// cbsof: SOF firmware boot and IPC3 for Intel cAVS 1.5 (Gemini Lake) and
// cAVS 1.8 (Comet Lake).
//
// The sequence follows the Linux SOF host driver (sound/soc/sof/intel/
// hda-loader.c, hda-dsp.c, hda-ipc.c, cnl.c, apl.c, hda.h and
// sound/soc/sof/ipc3.c), used under its BSD-3-Clause license.
// Copyright(c) 2017-2022 Intel Corporation.
#include "driver.h"

// ---------------------------------------------------------------------------
// Hardware descriptions. Both are IPC3 / SOF 2.2 firmware; only the cAVS
// register generation, core count and topology differ. Linux uses
// cnl_chip_info for every Comet Lake PCI ID (pci-cnl.c) and apl_chip_info
// for Gemini Lake (apl.c).
// ---------------------------------------------------------------------------
static const CBSOF_PLATFORM_INFO s_Glk = {
    "Gemini Lake cAVS 1.5", 0x3198,
    L"\\SystemRoot\\System32\\drivers\\cbsof\\sof-glk.ri",
    L"\\SystemRoot\\System32\\drivers\\cbsof\\spk.cbtp",
    L"\\SystemRoot\\System32\\drivers\\cbsof\\mic.cbtp",
    L"\\SystemRoot\\System32\\drivers\\cbsof\\dmic.cbtp",
    GLK_CORE_MASK_ALL, GLK_CORE_MASK_INIT,
    GLK_SSP_BASE_OFFSET, GLK_SSP_COUNT, GLK_ROM_INIT_TIMEOUT_US, TRUE,
    DSP_REG_HIPCI, HIPCI_BUSY, HIPCI_MSG_MASK,
    DSP_REG_HIPCIE, HIPCIE_DONE,
    DSP_REG_HIPCCTL, HIPCCTL_DONE, HIPCCTL_BUSY,
    DSP_REG_HIPCT, HIPCT_BUSY, HIPCT_MSG_MASK,
    DSP_REG_HIPCTE, HIPCTE_MSG_MASK,
    0, 0,                       // no HIPCTDA on cAVS 1.5
    0, 1, 99, FALSE             // PCM ids and DMIC format in sof-glk-da7219.tplg
};

static const CBSOF_PLATFORM_INFO s_Cml = {
    "Comet Lake cAVS 1.8", 0x02C8,
    L"\\SystemRoot\\System32\\drivers\\cbsof\\sof-cml.ri",
    L"\\SystemRoot\\System32\\drivers\\cbsof\\cml-spk.cbtp",
    L"\\SystemRoot\\System32\\drivers\\cbsof\\cml-mic.cbtp",
    L"\\SystemRoot\\System32\\drivers\\cbsof\\cml-dmic.cbtp",
    CML_CORE_MASK_ALL, CML_CORE_MASK_INIT,
    CML_SSP_BASE_OFFSET, CML_SSP_COUNT, CML_ROM_INIT_TIMEOUT_US, FALSE,
    CNL_REG_HIPCIDR, CNL_HIPCIDR_BUSY, CNL_MSG_MASK,
    CNL_REG_HIPCIDA, CNL_HIPCIDA_DONE,
    CNL_REG_HIPCCTL, CNL_HIPCCTL_DONE, CNL_HIPCCTL_BUSY,
    CNL_REG_HIPCTDR, CNL_HIPCTDR_BUSY, CNL_MSG_MASK,
    CNL_REG_HIPCTDD, CNL_MSG_MASK,
    CNL_REG_HIPCTDA, CNL_HIPCTDA_DONE,
    5, 0, 1, TRUE               // PCM ids and DMIC format in sof-cml-rt5682-max98357a.tplg
};

const CBSOF_PLATFORM_INFO* CbsofPlatformFromDevId(UINT16 devId)
{
    if (devId == s_Cml.DevId) return &s_Cml;
    if (devId == s_Glk.DevId) return &s_Glk;
    return NULL;
}

// ---------------------------------------------------------------------------
// Register helpers
// ---------------------------------------------------------------------------
static __forceinline ULONG DspRead(PCBSOF_CONTEXT ctx, ULONG off)
{
    return READ_REGISTER_ULONG((volatile ULONG*)(ctx->DspBar + off));
}

static __forceinline void DspWrite(PCBSOF_CONTEXT ctx, ULONG off, ULONG val)
{
    WRITE_REGISTER_ULONG((volatile ULONG*)(ctx->DspBar + off), val);
}

static void DspUpdate(PCBSOF_CONTEXT ctx, ULONG off, ULONG mask, ULONG val)
{
    ULONG old = DspRead(ctx, off);
    ULONG nv = (old & ~mask) | (val & mask);
    if (nv != old) {
        DspWrite(ctx, off, nv);
    }
}

// Always writes, for write-1-to-clear bits.
static void DspUpdateForced(PCBSOF_CONTEXT ctx, ULONG off, ULONG mask, ULONG val)
{
    ULONG old = DspRead(ctx, off);
    DspWrite(ctx, off, (old & ~mask) | (val & mask));
}

static void PpUpdate(PCBSOF_CONTEXT ctx, ULONG off, ULONG mask, ULONG val)
{
    volatile ULONG* reg = (volatile ULONG*)(ctx->PpCap + off);
    ULONG old = READ_REGISTER_ULONG(reg);
    ULONG nv = (old & ~mask) | (val & mask);
    if (nv != old) {
        WRITE_REGISTER_ULONG(reg, nv);
    }
}

static void SleepUs(ULONG us)
{
    LARGE_INTEGER t;
    t.QuadPart = -(LONGLONG)us * 10;
    KeDelayExecutionThread(KernelMode, FALSE, &t);
}

static ULONGLONG NowUs()
{
    return KeQueryInterruptTime() / 10;
}

// Poll until (reg & mask) == expected. Returns the last value read.
static NTSTATUS PollDsp(PCBSOF_CONTEXT ctx, ULONG off, ULONG mask, ULONG expected,
                        ULONG timeoutUs, ULONG* lastVal)
{
    ULONGLONG end = NowUs() + timeoutUs;
    ULONG v;
    for (;;) {
        v = DspRead(ctx, off);
        if ((v & mask) == expected) {
            break;
        }
        if (NowUs() > end) {
            if (lastVal) *lastVal = v;
            return STATUS_IO_TIMEOUT;
        }
        SleepUs(500);
    }
    if (lastVal) *lastVal = v;
    return STATUS_SUCCESS;
}

static NTSTATUS PollRomState(PCBSOF_CONTEXT ctx, ULONG state, ULONG timeoutUs, ULONG* lastVal)
{
    ULONGLONG end = NowUs() + timeoutUs;
    ULONG v;
    for (;;) {
        v = DspRead(ctx, DSP_SRAM_ROM_STATUS);
        if (FSR_TO_STATE(v) == state) {
            break;
        }
        if (NowUs() > end) {
            if (lastVal) *lastVal = v;
            return STATUS_IO_TIMEOUT;
        }
        SleepUs(500);
    }
    if (lastVal) *lastVal = v;
    return STATUS_SUCCESS;
}

// ---------------------------------------------------------------------------
// DSP core control (hda-dsp.c)
// ---------------------------------------------------------------------------
static BOOLEAN CoreIsEnabled(PCBSOF_CONTEXT ctx, ULONG cm)
{
    ULONG v = DspRead(ctx, DSP_REG_ADSPCS);
    return ((v & ADSPCS_SPA(cm)) == ADSPCS_SPA(cm)) &&
           ((v & ADSPCS_CPA(cm)) == ADSPCS_CPA(cm)) &&
           ((v & ADSPCS_CRST(cm)) == 0) &&
           ((v & ADSPCS_CSTALL(cm)) == 0);
}

static NTSTATUS CoreResetEnter(PCBSOF_CONTEXT ctx, ULONG cm)
{
    DspUpdate(ctx, DSP_REG_ADSPCS, ADSPCS_CRST(cm), ADSPCS_CRST(cm));
    return PollDsp(ctx, DSP_REG_ADSPCS, ADSPCS_CRST(cm), ADSPCS_CRST(cm), DSP_RESET_TIMEOUT_US, NULL);
}

static NTSTATUS CoreResetLeave(PCBSOF_CONTEXT ctx, ULONG cm)
{
    DspUpdate(ctx, DSP_REG_ADSPCS, ADSPCS_CRST(cm), 0);
    return PollDsp(ctx, DSP_REG_ADSPCS, ADSPCS_CRST(cm), 0, DSP_RESET_TIMEOUT_US, NULL);
}

static NTSTATUS CoreStallReset(PCBSOF_CONTEXT ctx, ULONG cm)
{
    DspUpdate(ctx, DSP_REG_ADSPCS, ADSPCS_CSTALL(cm), ADSPCS_CSTALL(cm));
    return CoreResetEnter(ctx, cm);
}

static NTSTATUS CorePowerUp(PCBSOF_CONTEXT ctx, ULONG cm)
{
    DspUpdate(ctx, DSP_REG_ADSPCS, ADSPCS_SPA(cm), ADSPCS_SPA(cm));
    return PollDsp(ctx, DSP_REG_ADSPCS, ADSPCS_CPA(cm), ADSPCS_CPA(cm), DSP_RESET_TIMEOUT_US, NULL);
}

static NTSTATUS CorePowerDown(PCBSOF_CONTEXT ctx, ULONG cm)
{
    DspUpdate(ctx, DSP_REG_ADSPCS, ADSPCS_SPA(cm), 0);
    return PollDsp(ctx, DSP_REG_ADSPCS, ADSPCS_CPA(cm), 0, DSP_PD_TIMEOUT_US, NULL);
}

static NTSTATUS CoreRun(PCBSOF_CONTEXT ctx, ULONG cm)
{
    NTSTATUS status = CoreResetLeave(ctx, cm);
    if (!NT_SUCCESS(status)) {
        return status;
    }
    DspUpdate(ctx, DSP_REG_ADSPCS, ADSPCS_CSTALL(cm), 0);
    if (!CoreIsEnabled(ctx, cm)) {
        CoreStallReset(ctx, cm);
        return STATUS_DEVICE_NOT_READY;
    }
    return STATUS_SUCCESS;
}

static NTSTATUS CoreResetPowerDown(PCBSOF_CONTEXT ctx, ULONG cm)
{
    NTSTATUS status = CoreStallReset(ctx, cm);
    if (!NT_SUCCESS(status)) {
        return status;
    }
    return CorePowerDown(ctx, cm);
}

static void IpcIntEnable(PCBSOF_CONTEXT ctx, BOOLEAN enable)
{
    const CBSOF_PLATFORM_INFO* hw = ctx->Hw;
    ULONG bits = hw->IpcCtlDone | hw->IpcCtlBusy;
    DspUpdate(ctx, hw->IpcCtl, bits, enable ? bits : 0);
    DspUpdate(ctx, DSP_REG_ADSPIC, ADSPIC_IPC, enable ? ADSPIC_IPC : 0);
}

static void ParseExtManifest(PCBSOF_CONTEXT ctx, const UCHAR* fw, ULONG fwSize);

// ---------------------------------------------------------------------------
// Firmware file
// ---------------------------------------------------------------------------
static NTSTATUS LoadFirmwareFile(PCBSOF_CONTEXT ctx, PUCHAR* data, ULONG* size)
{
    return CbLoadFile(ctx, ctx->Hw->FirmwarePath, data, size);
}

// Reads a whole file into non-paged pool (passive level). Free with ExFreePoolWithTag.
NTSTATUS CbLoadFile(PCBSOF_CONTEXT ctx, PCWSTR filePath, PUCHAR* data, ULONG* size)
{
    UNICODE_STRING path;
    RtlInitUnicodeString(&path, filePath);
    OBJECT_ATTRIBUTES oa;
    InitializeObjectAttributes(&oa, &path, OBJ_CASE_INSENSITIVE | OBJ_KERNEL_HANDLE, NULL, NULL);

    HANDLE file;
    IO_STATUS_BLOCK iosb;
    NTSTATUS status = ZwCreateFile(&file, GENERIC_READ | SYNCHRONIZE, &oa, &iosb, NULL,
                                   FILE_ATTRIBUTE_NORMAL, FILE_SHARE_READ, FILE_OPEN,
                                   FILE_SYNCHRONOUS_IO_NONALERT | FILE_NON_DIRECTORY_FILE, NULL, 0);
    if (!NT_SUCCESS(status)) {
        CbLog(ctx, "cannot open %ws (0x%08X)", filePath, status);
        return status;
    }

    FILE_STANDARD_INFORMATION info;
    status = ZwQueryInformationFile(file, &iosb, &info, sizeof(info), FileStandardInformation);
    if (!NT_SUCCESS(status) || info.EndOfFile.QuadPart <= 0 || info.EndOfFile.QuadPart > 4 * 1024 * 1024) {
        ZwClose(file);
        CbLog(ctx, "bad file size for %ws", filePath);
        return NT_SUCCESS(status) ? STATUS_INVALID_IMAGE_FORMAT : status;
    }

    ULONG len = (ULONG)info.EndOfFile.QuadPart;
    PUCHAR buf = (PUCHAR)ExAllocatePool2(POOL_FLAG_NON_PAGED, len, CBSOF_POOL_TAG);
    if (!buf) {
        ZwClose(file);
        return STATUS_INSUFFICIENT_RESOURCES;
    }
    LARGE_INTEGER offset = {};
    status = ZwReadFile(file, NULL, NULL, NULL, &iosb, buf, len, &offset, NULL);
    ZwClose(file);
    if (!NT_SUCCESS(status) || iosb.Information != len) {
        ExFreePoolWithTag(buf, CBSOF_POOL_TAG);
        CbLog(ctx, "read of %ws failed 0x%08X", filePath, status);
        return NT_SUCCESS(status) ? STATUS_END_OF_FILE : status;
    }
    *data = buf;
    *size = len;
    return STATUS_SUCCESS;
}

// ---------------------------------------------------------------------------
// Code loader init (cl_dsp_init in hda-loader.c)
// ---------------------------------------------------------------------------
static NTSTATUS ClDspInit(PCBSOF_CONTEXT ctx, UINT8 streamTag)
{
    const CBSOF_PLATFORM_INFO* hw = ctx->Hw;
    ULONG v = 0;

    // step 1: power up every host-managed core (cl_dsp_init in hda-loader.c)
    NTSTATUS status = CorePowerUp(ctx, hw->CoreMaskAll);
    if (!NT_SUCCESS(status)) {
        CbLog(ctx, "  core power up failed, ADSPCS=0x%08X", DspRead(ctx, DSP_REG_ADSPCS));
        goto err;
    }

    // DSP is powered: put every SSP in clock-consumer mode (hda_ssp_set_cbp_cfp)
    for (ULONG i = 0; i < hw->SspCount; i++) {
        ULONG reg = hw->SspBaseOffset + i * SSP_DEV_MEM_SIZE + SSP_SSC1_OFFSET;
        DspUpdate(ctx, reg, SSP_SET_CBP_CFP, SSP_SET_CBP_CFP);
    }

    // step 2: ROM_CONTROL + purge, with the code loader stream tag.
    // cAVS 1.5 writes HIPCI (0x48), cAVS 1.8 writes HIPCIDR (0xD0).
    DspWrite(ctx, hw->IpcReq, hw->IpcReqBusy | ROM_IPC_CONTROL | ROM_IPC_PURGE_FW |
                              ((ULONG)(streamTag - 1) << 9));

    // step 3: take core 0 out of reset and run it
    status = CoreRun(ctx, hw->CoreMaskInit);
    if (!NT_SUCCESS(status)) {
        CbLog(ctx, "  core 0 run failed, ADSPCS=0x%08X", DspRead(ctx, DSP_REG_ADSPCS));
        goto err;
    }

    // step 4: wait for the ROM to acknowledge the IPC
    status = PollDsp(ctx, hw->IpcAck, hw->IpcAckDone, hw->IpcAckDone, DSP_INIT_TIMEOUT_US, &v);
    if (!NT_SUCCESS(status)) {
        CbLog(ctx, "  timeout waiting for ROM IPC done (0x%08X at 0x%X), ROM status 0x%08X",
              v, hw->IpcAck, DspRead(ctx, DSP_SRAM_ROM_STATUS));
        goto err;
    }
    DspUpdateForced(ctx, hw->IpcAck, hw->IpcAckDone, hw->IpcAckDone);

    // step 5: the other cores are not needed for boot
    status = CoreResetPowerDown(ctx, hw->CoreMaskAll & ~hw->CoreMaskInit);
    if (!NT_SUCCESS(status)) {
        CbLog(ctx, "  secondary core power down failed");
        goto err;
    }

    // step 6: enable IPC interrupts
    IpcIntEnable(ctx, TRUE);

    // step 7: wait for ROM init done (CNL/CML allow 300 ms, APL/GLK 150 ms)
    status = PollRomState(ctx, FSR_STATE_INIT_DONE, hw->RomInitTimeoutUs, &v);
    if (!NT_SUCCESS(status)) {
        CbLog(ctx, "  timeout waiting for ROM init, status 0x%08X error 0x%08X",
              v, DspRead(ctx, DSP_SRAM_ROM_ERROR));
        goto err;
    }
    return STATUS_SUCCESS;

err:
    IpcIntEnable(ctx, FALSE);
    CoreResetPowerDown(ctx, hw->CoreMaskAll);
    return status;
}

// ---------------------------------------------------------------------------
// Boot
// ---------------------------------------------------------------------------
NTSTATUS DspBoot(PCBSOF_CONTEXT ctx)
{
    NTSTATUS status;
    PUCHAR fw = NULL;
    ULONG fwSize = 0;
    PUCHAR dmaBuf = NULL;
    HANDLE stream = NULL;
    UINT8 tag = 0;
    ULONG v = 0;
    ULONG payloadOff = 0;
    ULONG payloadSize = 0;
    const sof_ext_man_header* xman = NULL;
    HDAUDIO_STREAM_FORMAT fmt = {};
    PHYSICAL_ADDRESS low = {}, high = {}, boundary = {}, phys = {};
    PVOID bdlVa = NULL;

    ctx->FwReady = FALSE;
    ctx->PanicCode = 0;
    KeClearEvent(&ctx->FwReadyEvent);
    KeClearEvent(&ctx->ReplyEvent);

    CbLogV(ctx, "boot: %s, ADSPCS=0x%08X ROM status=0x%08X PPCTL=0x%08X",
          ctx->Hw->Name, DspRead(ctx, DSP_REG_ADSPCS), DspRead(ctx, DSP_SRAM_ROM_STATUS),
          READ_REGISTER_ULONG((volatile ULONG*)(ctx->PpCap + PP_PPCTL)));

    // Enable the DSP and its interrupt in the processing pipe capability.
    PpUpdate(ctx, PP_PPCTL, PPCTL_GPROCEN, PPCTL_GPROCEN);
    PpUpdate(ctx, PP_PPCTL, PPCTL_PIE, PPCTL_PIE);

    // Start from a known state.
    IpcIntEnable(ctx, FALSE);
    CoreResetPowerDown(ctx, ctx->Hw->CoreMaskAll);

    status = LoadFirmwareFile(ctx, &fw, &fwSize);
    if (!NT_SUCCESS(status)) {
        return status;
    }

    // Skip the SOF extended manifest; the ROM wants the image after it.
    xman = (const sof_ext_man_header*)fw;
    if (fwSize > sizeof(*xman) && xman->magic == SOF_EXT_MAN_MAGIC_NUMBER) {
        payloadOff = xman->full_size;
    }
    if (payloadOff >= fwSize) {
        CbLog(ctx, "bad extended manifest size 0x%X", payloadOff);
        status = STATUS_INVALID_IMAGE_FORMAT;
        goto out;
    }
    payloadSize = fwSize - payloadOff;

    ctx->HostBoxOffset = ctx->HostBoxSize = 0;
    ctx->DspBoxOffset = ctx->DspBoxSize = 0;
    ctx->StreamBoxOffset = ctx->StreamBoxSize = 0;
    ParseExtManifest(ctx, fw, fwSize);
    CbLogV(ctx, "manifest windows: host->dsp 0x%X/%u, dsp->host 0x%X/%u, stream 0x%X/%u",
          ctx->HostBoxOffset, ctx->HostBoxSize, ctx->DspBoxOffset, ctx->DspBoxSize,
          ctx->StreamBoxOffset, ctx->StreamBoxSize);
    CbLogV(ctx, "firmware %u bytes, ext manifest 0x%X, payload %u bytes", fwSize, payloadOff, payloadSize);

    // Code loader stream: 48 kHz, 32-bit, mono (HDA_CL_STREAM_FORMAT 0x40).
    fmt.SampleRate = 48000;
    fmt.ValidBitsPerSample = 32;
    fmt.ContainerSize = 32;
    fmt.NumberOfChannels = 1;
    status = ctx->Bus.GetRenderStream(ctx->Bus.Context, fmt, &stream, &tag);
    if (!NT_SUCCESS(status)) {
        CbLog(ctx, "GetRenderStream failed 0x%08X", status);
        goto out;
    }
    CbLogV(ctx, "code loader stream tag %u", tag);

    high.QuadPart = 0xFFFFFFFF;
    dmaBuf = (PUCHAR)MmAllocateContiguousMemorySpecifyCache(payloadSize, low, high, boundary, MmNonCached);
    if (!dmaBuf) {
        CbLog(ctx, "cannot allocate %u bytes of DMA memory", payloadSize);
        status = STATUS_INSUFFICIENT_RESOURCES;
        goto out;
    }
    RtlCopyMemory(dmaBuf, fw + payloadOff, payloadSize);
    phys = MmGetPhysicalAddress(dmaBuf);

    status = ctx->Bus.PrepareDSP(ctx->Bus.Context, stream, payloadSize, 2, &bdlVa);
    if (!NT_SUCCESS(status) || !bdlVa) {
        CbLog(ctx, "PrepareDSP failed 0x%08X", status);
        if (NT_SUCCESS(status)) status = STATUS_UNSUCCESSFUL;
        goto out;
    }

    // The HDA spec needs at least two BDL entries. Split the buffer in two,
    // keeping the second half 128-byte aligned.
    {
        PHDA_BDLE bdl = (PHDA_BDLE)bdlVa;
        ULONG first = (payloadSize / 2) & ~127u;
        bdl[0].AddrLo = phys.LowPart;
        bdl[0].AddrHi = (ULONG)phys.HighPart;
        bdl[0].Size = first;
        bdl[0].Ioc = 0;
        ULONGLONG p2 = (ULONGLONG)phys.QuadPart + first;
        bdl[1].AddrLo = (ULONG)p2;
        bdl[1].AddrHi = (ULONG)(p2 >> 32);
        bdl[1].Size = payloadSize - first;
        bdl[1].Ioc = 1;
        KeMemoryBarrier();
    }
    ctx->Bus.DSPEnableSPIB(ctx->Bus.Context, stream, payloadSize);

    for (int i = 1; i <= DSP_FW_BOOT_ATTEMPTS; i++) {
        status = ClDspInit(ctx, tag);
        CbLogV(ctx, "ROM init attempt %d: 0x%08X", i, status);
        if (NT_SUCCESS(status)) {
            break;
        }
    }

    if (NT_SUCCESS(status)) {
        // Run the code loader DMA and wait for the firmware to start.
        ctx->Bus.TriggerDSP(ctx->Bus.Context, stream, TRUE);
        status = PollRomState(ctx, FSR_STATE_FW_ENTERED, DSP_BASEFW_TIMEOUT_US, &v);
        ctx->Bus.TriggerDSP(ctx->Bus.Context, stream, FALSE);
        if (NT_SUCCESS(status)) {
            CbLogV(ctx, "firmware entered (status 0x%08X)", v);
        } else {
            CbLog(ctx, "timeout waiting for FW_ENTERED: status 0x%08X error 0x%08X DMA pos %u",
                  v, DspRead(ctx, DSP_SRAM_ROM_ERROR),
                  ctx->Bus.StreamPosition(ctx->Bus.Context, stream));
        }
    }

    ctx->Bus.DSPDisableSPIB(ctx->Bus.Context, stream);
    ctx->Bus.CleanupDSP(ctx->Bus.Context, stream);

    if (NT_SUCCESS(status)) {
        // Wait for SOF_IPC_FW_READY on the DSP->host doorbell.
        LARGE_INTEGER timeout;
        timeout.QuadPart = -20000000LL; // 2 s
        NTSTATUS wait = KeWaitForSingleObject(&ctx->FwReadyEvent, Executive, KernelMode, FALSE, &timeout);
        if (wait == STATUS_TIMEOUT) {
            CbLog(ctx, "no FW_READY after 2 s: DSPREQ=0x%08X DSPEXT=0x%08X IPCACK=0x%08X ADSPIS=0x%08X HIPCCTL=0x%08X irqs=%d ROM status 0x%08X",
                  DspRead(ctx, ctx->Hw->DspReq), DspRead(ctx, ctx->Hw->DspExt),
                  DspRead(ctx, ctx->Hw->IpcAck), DspRead(ctx, DSP_REG_ADSPIS),
                  DspRead(ctx, ctx->Hw->IpcCtl), ctx->IrqCount, DspRead(ctx, DSP_SRAM_ROM_STATUS));
            status = STATUS_IO_TIMEOUT;
        } else if (ctx->PanicCode) {
            CbLog(ctx, "firmware PANIC 0x%08X", ctx->PanicCode);
            status = STATUS_DEVICE_HARDWARE_ERROR;
        } else {
            const sof_ipc_fw_version* ver = &ctx->FwReadyMsg.version;
            CbLogV(ctx, "FW_READY: SOF %u.%u.%u build %u tag %.6s ABI 0x%08X date %.12s %.10s",
                  ver->major, ver->minor, ver->micro, ver->build, (const char*)ver->tag,
                  ver->abi_version, (const char*)ver->date, (const char*)ver->time);
            CbLogV(ctx, "mailboxes: host->dsp 0x%X/%u, dsp->host 0x%X/%u, stream 0x%X/%u, irqs=%d",
                  ctx->HostBoxOffset, ctx->HostBoxSize, ctx->DspBoxOffset, ctx->DspBoxSize,
                  ctx->StreamBoxOffset, ctx->StreamBoxSize, ctx->IrqCount);
        }
    }

out:
    if (stream) {
        ctx->Bus.FreeStream(ctx->Bus.Context, stream);
    }
    if (dmaBuf) {
        MmFreeContiguousMemorySpecifyCache(dmaBuf, payloadSize, MmNonCached);
    }
    if (fw) {
        ExFreePoolWithTag(fw, CBSOF_POOL_TAG);
    }
    if (!NT_SUCCESS(status)) {
        DspShutdown(ctx);
    }
    return status;
}

void DspShutdown(PCBSOF_CONTEXT ctx)
{
    if (!ctx->DspBar || !ctx->PpCap) {
        return;
    }
    IpcIntEnable(ctx, FALSE);
    CoreResetPowerDown(ctx, ctx->Hw->CoreMaskAll);
    PpUpdate(ctx, PP_PPCTL, PPCTL_PIE, 0);
    PpUpdate(ctx, PP_PPCTL, PPCTL_GPROCEN, 0);
    KeFlushQueuedDpcs();
    ctx->FwReady = FALSE;
}

// ---------------------------------------------------------------------------
// IPC
// ---------------------------------------------------------------------------
static BOOLEAN InBar(PCBSOF_CONTEXT ctx, ULONG off, ULONG len)
{
    return off < ctx->DspBarLen && len <= ctx->DspBarLen - off;
}

static void MboxRead(PCBSOF_CONTEXT ctx, ULONG off, void* dst, ULONG len)
{
    if (!InBar(ctx, off, len)) {
        RtlZeroMemory(dst, len);
        return;
    }
    if ((len & 3) == 0 && (off & 3) == 0) {
        READ_REGISTER_BUFFER_ULONG((volatile ULONG*)(ctx->DspBar + off), (PULONG)dst, len / 4);
    } else {
        READ_REGISTER_BUFFER_UCHAR(ctx->DspBar + off, (PUCHAR)dst, len);
    }
}

static void MboxWrite(PCBSOF_CONTEXT ctx, ULONG off, const void* src, ULONG len)
{
    if (!InBar(ctx, off, len)) {
        return;
    }
    if ((len & 3) == 0 && (off & 3) == 0) {
        WRITE_REGISTER_BUFFER_ULONG((volatile ULONG*)(ctx->DspBar + off), (PULONG)src, len / 4);
    } else {
        WRITE_REGISTER_BUFFER_UCHAR(ctx->DspBar + off, (PUCHAR)src, len);
    }
}

// Called by sklhdaudbus from its ISR, at DIRQL. Latch and mask only.
BOOL DspInterruptCallback(PVOID callbackContext)
{
    PCBSOF_CONTEXT ctx = (PCBSOF_CONTEXT)callbackContext;
    if (!ctx || !ctx->DspBar) {
        return FALSE;
    }
    ULONG is = DspRead(ctx, DSP_REG_ADSPIS);
    if (is == 0xFFFFFFFF || !(is & ADSPIS_IPC)) {
        return FALSE;
    }

    const CBSOF_PLATFORM_INFO* hw = ctx->Hw;
    BOOLEAN queued = FALSE;
    // cAVS 1.5: HIPCIE / HIPCT ; cAVS 1.8: HIPCIDA / HIPCTDR
    ULONG ack = DspRead(ctx, hw->IpcAck);
    ULONG req = DspRead(ctx, hw->DspReq);

    if (ack & hw->IpcAckDone) {
        ULONG msg = DspRead(ctx, hw->IpcReq);
        DspUpdate(ctx, hw->IpcCtl, hw->IpcCtlDone, 0);
        InterlockedExchange(&ctx->ReplyMsg, (LONG)(msg & hw->IpcReqMsgMask));
        InterlockedExchange(&ctx->ReplyLatched, 1);
        queued = TRUE;
    }
    if (req & hw->DspReqBusy) {
        ULONG ext = DspRead(ctx, hw->DspExt);
        DspUpdate(ctx, hw->IpcCtl, hw->IpcCtlBusy, 0);
        InterlockedExchange(&ctx->HipctMsg, (LONG)(req & hw->DspReqMsgMask));
        InterlockedExchange(&ctx->HipcteMsg, (LONG)(ext & hw->DspExtMsgMask));
        InterlockedExchange(&ctx->HipctLatched, 1);
        queued = TRUE;
    }
    InterlockedIncrement(&ctx->IrqCount);
    if (queued) {
        KeInsertQueueDpc(&ctx->IpcDpc, NULL, NULL);
    }
    return TRUE;
}

static void ApplyWindows(PCBSOF_CONTEXT ctx, const sof_ipc_window* win)
{
    ULONG count = min(win->num_windows, (UINT32)SOF_IPC_MAX_ELEMS);
    for (ULONG i = 0; i < count; i++) {
        const sof_ipc_window_elem* e = &win->window[i];
        ULONG woff = SRAM_WINDOW_OFFSET(e->id) + e->offset;
        switch (e->type) {
        case SOF_IPC_REGION_UPBOX:
            ctx->DspBoxOffset = woff;
            ctx->DspBoxSize = e->size;
            break;
        case SOF_IPC_REGION_DOWNBOX:
            ctx->HostBoxOffset = woff;
            ctx->HostBoxSize = e->size;
            break;
        case SOF_IPC_REGION_STREAM:
            ctx->StreamBoxOffset = woff;
            ctx->StreamBoxSize = e->size;
            break;
        default:
            break;
        }
    }
}

// SOF 1.7+ publishes the mailbox windows in the firmware file's extended
// manifest rather than in FW_READY (ipc3_fw_ext_man_get_windows in Linux).
static void ParseExtManifest(PCBSOF_CONTEXT ctx, const UCHAR* fw, ULONG fwSize)
{
    const sof_ext_man_header* xman = (const sof_ext_man_header*)fw;
    if (fwSize < sizeof(*xman) || xman->magic != SOF_EXT_MAN_MAGIC_NUMBER ||
        xman->full_size > fwSize || xman->header_size < sizeof(*xman)) {
        return;
    }
    ULONG off = xman->header_size;
    while (off + sizeof(sof_ext_man_elem_header) <= xman->full_size) {
        const sof_ext_man_elem_header* elem = (const sof_ext_man_elem_header*)(fw + off);
        if (elem->size < sizeof(*elem) || elem->size > xman->full_size - off) {
            break;
        }
        if (elem->type == SOF_EXT_MAN_ELEM_WINDOW &&
            elem->size >= sizeof(*elem) + FIELD_OFFSET(sof_ipc_window, window)) {
            sof_ipc_window win;
            RtlZeroMemory(&win, sizeof(win));
            RtlCopyMemory(&win, fw + off + sizeof(*elem),
                          min(elem->size - (ULONG)sizeof(*elem), (ULONG)sizeof(win)));
            ApplyWindows(ctx, &win);
        }
        off += elem->size;
    }
}

static void ParseFwReady(PCBSOF_CONTEXT ctx)
{
    MboxRead(ctx, DSP_MBOX_UPLINK_OFFSET, &ctx->FwReadyMsg, sizeof(ctx->FwReadyMsg));

    // Extended data follows fw_ready: a chain of sof_ipc_ext_data_hdr, each
    // with hdr.cmd == SOF_IPC_FW_READY.
    ULONG off = DSP_MBOX_UPLINK_OFFSET + sizeof(sof_ipc_fw_ready);
    for (int n = 0; n < 16; n++) {
        sof_ipc_ext_data_hdr ext;
        MboxRead(ctx, off, &ext, sizeof(ext));
        if (ext.hdr.cmd != SOF_IPC_FW_READY || ext.hdr.size < sizeof(ext) || ext.hdr.size > 4096) {
            break;
        }
        if (ext.type == SOF_IPC_EXT_WINDOW) {
            sof_ipc_window win;
            RtlZeroMemory(&win, sizeof(win));
            MboxRead(ctx, off, &win, min(ext.hdr.size, (UINT32)sizeof(win)));
            ApplyWindows(ctx, &win);
        }
        off += ext.hdr.size;
    }
}

void DspIpcDpc(PKDPC Dpc, PVOID DeferredContext, PVOID Arg1, PVOID Arg2)
{
    UNREFERENCED_PARAMETER(Dpc);
    UNREFERENCED_PARAMETER(Arg1);
    UNREFERENCED_PARAMETER(Arg2);
    PCBSOF_CONTEXT ctx = (PCBSOF_CONTEXT)DeferredContext;

    // Reply to a host-initiated message.
    if (InterlockedExchange(&ctx->ReplyLatched, 0)) {
        if (ctx->FwReady && ctx->HostBoxSize) {
            sof_ipc_cmd_hdr hdr;
            MboxRead(ctx, ctx->HostBoxOffset, &hdr, sizeof(hdr));
            ULONG len = min(hdr.size, (UINT32)SOF_IPC_MSG_MAX_SIZE);
            if (len < sizeof(hdr)) len = sizeof(hdr);
            MboxRead(ctx, ctx->HostBoxOffset, ctx->ReplyBuf, len);
        }
        // Tell the DSP we consumed the reply, then unmask DONE
        // (cnl_ipc_dsp_done / hda_dsp_ipc_dsp_done in Linux).
        DspUpdateForced(ctx, ctx->Hw->IpcAck, ctx->Hw->IpcAckDone, ctx->Hw->IpcAckDone);
        DspUpdate(ctx, ctx->Hw->IpcCtl, ctx->Hw->IpcCtlDone, ctx->Hw->IpcCtlDone);
        KeSetEvent(&ctx->ReplyEvent, IO_NO_INCREMENT, FALSE);
    }

    // DSP-initiated message.
    if (InterlockedExchange(&ctx->HipctLatched, 0)) {
        BOOLEAN bootMessage = FALSE;
        ULONG msg = (ULONG)ctx->HipctMsg;
        if ((msg & SOF_IPC_PANIC_MAGIC_MASK) == SOF_IPC_PANIC_MAGIC) {
            InterlockedExchange(&ctx->PanicCode, (LONG)msg);
            bootMessage = TRUE;
        } else {
            ULONG box = ctx->FwReady ? ctx->DspBoxOffset : DSP_MBOX_UPLINK_OFFSET;
            sof_ipc_cmd_hdr hdr;
            MboxRead(ctx, box, &hdr, sizeof(hdr));
            if ((hdr.cmd & SOF_GLB_TYPE_MASK) == SOF_IPC_FW_READY && !ctx->FwReady) {
                ParseFwReady(ctx);
                ctx->FwReady = (ctx->HostBoxSize != 0 && ctx->DspBoxSize != 0);
                bootMessage = TRUE;
            } else {
                DbgPrintEx(DPFLTR_IHVAUDIO_ID, DPFLTR_ERROR_LEVEL,
                           "cbsof: DSP message cmd 0x%08X size %u\n", hdr.cmd, hdr.size);
            }
        }
        // Clear BUSY (write 1), then unmask. cAVS 1.8 additionally sets the
        // HIPCTDA DONE bit to ack the DSP (cnl_ipc_host_done in cnl.c).
        DspUpdateForced(ctx, ctx->Hw->DspReq, ctx->Hw->DspReqBusy, ctx->Hw->DspReqBusy);
        if (ctx->Hw->DspAck) {
            DspUpdateForced(ctx, ctx->Hw->DspAck, ctx->Hw->DspAckDone, ctx->Hw->DspAckDone);
        }
        DspUpdate(ctx, ctx->Hw->IpcCtl, ctx->Hw->IpcCtlBusy, ctx->Hw->IpcCtlBusy);
        if (bootMessage) {
            KeSetEvent(&ctx->FwReadyEvent, IO_NO_INCREMENT, FALSE);
        }
    }
}

// Send one IPC3 message and wait for the reply (passive level).
NTSTATUS IpcTx(PCBSOF_CONTEXT ctx, const void* msg, ULONG len, ULONG timeoutMs)
{
    if (!ctx->FwReady || len > ctx->HostBoxSize || len > SOF_IPC_MSG_MAX_SIZE) {
        return STATUS_DEVICE_NOT_READY;
    }
    if (DspRead(ctx, ctx->Hw->IpcReq) & ctx->Hw->IpcReqBusy) {
        return STATUS_DEVICE_BUSY;
    }
    KeClearEvent(&ctx->ReplyEvent);
    RtlZeroMemory(ctx->ReplyBuf, sizeof(ctx->ReplyBuf));
    MboxWrite(ctx, ctx->HostBoxOffset, msg, len);
    // cnl_ipc_send_msg writes HIPCIDR with BUSY only; the message stays in
    // the mailbox. cAVS 1.5 uses HIPCI the same way.
    DspWrite(ctx, ctx->Hw->IpcReq, ctx->Hw->IpcReqBusy);

    LARGE_INTEGER timeout;
    timeout.QuadPart = -(LONGLONG)timeoutMs * 10000;
    NTSTATUS wait = KeWaitForSingleObject(&ctx->ReplyEvent, Executive, KernelMode, FALSE, &timeout);
    if (wait == STATUS_TIMEOUT) {
        CbLog(ctx, "IPC 0x%08X: no reply (IPCREQ=0x%08X IPCACK=0x%08X)",
              ((const sof_ipc_cmd_hdr*)msg)->cmd, DspRead(ctx, ctx->Hw->IpcReq),
              DspRead(ctx, ctx->Hw->IpcAck));
        return STATUS_IO_TIMEOUT;
    }
    return STATUS_SUCCESS;
}

// Send a message and check the reply's error field. Logs failures.
NTSTATUS IpcTxCheck(PCBSOF_CONTEXT ctx, const void* msg, ULONG len, const char* what)
{
    KeWaitForSingleObject(&ctx->IpcMutex, Executive, KernelMode, FALSE, NULL);
    NTSTATUS status = IpcTx(ctx, msg, len, 500);
    INT32 error = ((const sof_ipc_reply*)ctx->ReplyBuf)->error;
    KeReleaseMutex(&ctx->IpcMutex, FALSE);
    if (!NT_SUCCESS(status)) {
        CbLog(ctx, "IPC %s (cmd 0x%08X): send failed 0x%08X", what, ((const sof_ipc_cmd_hdr*)msg)->cmd, status);
        return status;
    }
    if (error != 0) {
        CbLog(ctx, "IPC %s (cmd 0x%08X): firmware error %d", what, ((const sof_ipc_cmd_hdr*)msg)->cmd, error);
        return STATUS_UNSUCCESSFUL;
    }
    if (ctx->PanicCode) {
        CbLog(ctx, "IPC %s: firmware PANIC 0x%08X", what, ctx->PanicCode);
        return STATUS_DEVICE_HARDWARE_ERROR;
    }
    return STATUS_SUCCESS;
}

ULONG DspReadReg(PCBSOF_CONTEXT ctx, ULONG off)
{
    return DspRead(ctx, off);
}

NTSTATUS DspIpcTest(PCBSOF_CONTEXT ctx)
{
    sof_ipc_pm_ctx pm;
    RtlZeroMemory(&pm, sizeof(pm));
    pm.hdr.size = sizeof(pm);
    pm.hdr.cmd = SOF_IPC_GLB_PM_MSG | SOF_IPC_PM_CTX_SIZE;

    NTSTATUS status = IpcTx(ctx, &pm, sizeof(pm), 500);
    if (!NT_SUCCESS(status)) {
        return status;
    }
    const sof_ipc_reply* reply = (const sof_ipc_reply*)ctx->ReplyBuf;
    CbLogV(ctx, "PM_CTX_SIZE reply: cmd 0x%08X size %u error %d",
          reply->hdr.cmd, reply->hdr.size, reply->error);
    // Any well-formed reply proves the round trip, even an error code.
    return (reply->hdr.cmd & SOF_GLB_TYPE_MASK) == SOF_IPC_GLB_REPLY ? STATUS_SUCCESS : STATUS_UNSUCCESSFUL;
}
