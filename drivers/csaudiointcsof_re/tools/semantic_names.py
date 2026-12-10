#!/usr/bin/env python3
"""Auto-name functions from distinctive string literals they reference.
Appends evidence-based entries to tools/rename_map.txt (idempotent: skips addrs
already present)."""
import re, os, json

os.chdir(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
TU = 'Source/Main/src/decompiled_all.c'

# (substring in any referenced string (case-insensitive), proposed name)
RULES = [
    (r'hda_dsp_core_power_up', 'HdaDspCorePowerUp'),
    (r'hda_dsp_core_power_down', 'HdaDspCorePowerDown'),
    (r'timeout on HDA_DSP_REG_ADSPCS', 'HdaDspWaitAdspcs'),
    (r'power up core failed', 'DspCorePowerUp'),
    (r'reset enter failed', 'DspCoreResetEnter'),
    (r'reset leave failed', 'DspCoreResetLeave'),
    (r'dsp core reset failed', 'DspCoreReset'),
    (r'DSP start core failed', 'DspCoreStart'),
    (r'dsp core disable fail', 'DspCoreDisable'),
    (r'dsp core power down fail', 'DspCorePowerDown'),
    (r'sof-.*\.ri|sof_enable4ch', 'LoadSofFirmware'),
    (r'waves_params_%ls', 'LoadWavesParams'),
    (r'Waves parameters not found', 'WarnWavesParamsMissing'),
    (r'intcsof3_vollim\.bin', 'LoadVolumeLimitTable'),
    (r'\\\\CallBack\\\\CsAudioCallbackAPI', 'CreateCallbackDeviceInterface'),
    (r'SystemSKU', 'ReadSystemSKU'),
    (r'SystemProductName', 'ReadSystemProductName'),
    (r'TopologyOverride', 'ReadTopologyOverrideRegistry'),
    (r'SOF firmware Paniced', 'CheckFirmwarePanic'),
    (r'Invalid valid bits', 'ValidateValidBits'),
    (r'cs35l41|da7219|speaker-tplg', 'DetectCodec'),
    (r'HIPCIE done', 'WaitHipcieDone'),
    (r'KSCATEGORY_AUDIO|KSDATAFORMAT', 'KsInitGuids'),
    (r'cl_dsp_init', 'ClDspInit'),
    (r'hda_dsp_cl_boot_firmware', 'HdaDspClBootFirmware'),
    (r'Failed to load DSM for smart amp', 'LoadSmartAmpDsm'),
    (r'FxGetNextClassBindInfo', 'WdfGetClassBindInfo'),
    (r'FxGetNextObjectContextTypeInfo', 'WdfGetObjectContextTypeInfo'),
    (r'dsp core power down fail|dsp core reset failed|dsp core disable fail', 'DspCoreManage'),
    (r'rom_status_reg', 'WaitRomStatusReg'),
    (r'Unknown DSP', 'SelectFirmwareForDsp'),
    (r'WdfVersionBind', 'WdfBindStub'),
    (r'WdfVersionUnbind', 'WdfUnbindStub'),
    (r'WdfLdrQueryInterface', 'WdfLdrQueryInterface'),
    (r'DriverEntry failed', 'DriverEntryError'),
    (r'FxGetNextClassBindInfo|__KMDF_CLASS_BIND', 'WdfClassBind'),
    (r'Snappy|Bigdaddy|Collis|Copano|Kano|Volmar|Zavala|ADL', 'MatchBoardCodename'),
]

def main():
    s = open(TU, encoding='utf-8', errors='replace').read()
    parts = re.split(r'(?m)^(// ===== (\w+) @ (0x[0-9A-Fa-f]+) =====)\n', s)
    existing = set()
    for line in open('tools/rename_map.txt', encoding='utf-8'):
        line = line.strip()
        if line and not line.startswith('#'):
            existing.add(line.split('\t')[0].lower())
    out = []
    for i in range(1, len(parts), 4):
        name, addr = parts[i + 1], parts[i + 2]
        body = parts[i + 3]
        strs = re.findall(r'(?:L)?"((?:[^"\\]|\\.){3,90})"', body)
        if name in existing or not name.startswith('sub_'):
            continue
        for pat, proposed in RULES:
            if any(re.search(pat, st, re.I) for st in strs):
                out.append((addr, proposed))
                break
    # 去重：同一地址只保留第一个；同名冲突时加地址后缀
    seen_addr, seen_name = {}, {}
    added = []
    for addr, nm in out:
        if addr.lower() in existing or addr in seen_addr:
            continue
        if nm in seen_name.values():
            nm = f'{nm}_{addr[2:].upper()}'
        seen_addr[addr] = nm
        seen_name[addr] = nm
        added.append(f'{addr}\t{nm}\t(auto: string heuristic)')
    if added:
        with open('tools/rename_map.txt', 'a', encoding='utf-8') as f:
            f.write('\n# --- auto semantic names (tools/semantic_names.py) ---\n')
            f.write('\n'.join(added) + '\n')
    print('added', len(added), 'auto names')

if __name__ == '__main__':
    main()
