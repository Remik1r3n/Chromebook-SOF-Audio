#!/usr/bin/env python3
"""Insert semantic documentation comments at known anchors in generated sources.
Idempotent: skips if the marker comment already present."""
import re, glob, os

os.chdir(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))

FILES = (['Source/Main/src/csaudiointcsof.c', 'Source/Main/src/decompiled_all.c']
         + glob.glob('Source/Main/src/by_cluster/*.cpp')
         + glob.glob('Source/Main/src/decompiled/*.c')
         + glob.glob('Source/Main/*.cpp'))

# (anchor regex, comment to insert BEFORE the anchor line, marker)
NOTES = [
    (r'(?m)^(// ===== sub_140001AFC @ 0x140001afc =====)$',
     '// sub_140001AFC = WDM DriverEntry body: WDF loader bind stub.\n'
     '//   WdfVersionBind(DriverObject, RegistryPath, &g_WdfDriverGlobals(unk_14002D1C0), &g_WdfFunctions(qword_14002DBC0))\n'
     '//   -> WdfLdrQueryInterface (sub_140001D50) -> PcInitializeAdapterDriver (sub_140001C8C)\n'
     '//   -> real init sub_140035000; failure path rolls back via sub_140001AA0 (WdfVersionUnbind).\n'
     '//   Hooks DriverUnload (sub_140001C60 chains g_OrigUnload = qword_14002DBD0).',
     'WDF loader bind stub'),
    (r'(?m)^(// ===== DriverEntry @ 0x140001ad0 =====)$',
     '// DriverEntry: CRT init (sub_14003517C) then sub_140001AFC (INIT section).',
     'DriverEntry'),
    (r'(?m)^(// ===== sub_1400322B0 @ 0x1400322b0 =====)$',
     '// cluster 16 = supported PCI CTLR_DEV table. Compare chain @0x1400342A6:\n'
     '//   51CA, 51C8, 54CC, 54C8, A0C8, 02C8, 4DC8, 3198, 5A98 (mov ecx,imm; cmp ax,cx)\n'
     '//   NOTE: code checks 0x54CC; INF declares CTLR_DEV_51CC — kept as-is (see bindata/hwid_check.txt).',
     'dev table'),
    (r'(?m)^(// ===== AddDevice @ 0x140030000 =====)$',
     '// AddDevice: thin wrapper -> PcAddAdapterDevice(DriverObject, PDO, StartDevice, 8, 0).\n'
     '//   Matches reference/csaudiosstcatpt adapter.cpp AddDevice (PcAddAdapterDevice + PCPFNSTARTDEVICE).',
     'AddDevice'),
    (r'(?m)^(// ===== StartDevice @ 0x140030650 =====)$',
     '// StartDevice (PCPFNSTARTDEVICE): create miniport via class bind (sub_1400322C8),\n'
     '//   QueryInterface -> PcRegisterAdapterPowerManagement -> init (sub_14003011C) ->\n'
     '//   register Wave/Topology minIPorts (sub_140030024); stores IUnknown in DeviceExtension[5].',
     'StartDevice'),
    (r'(?m)^(// ===== sub_140017a50 @ 0x140017a50 =====|// ===== CallbackFunction @ 0x140017a50 =====)$',
     '// CallbackFunction: ExRegisterCallback callback for \\CallBack\\CsAudioCallbackAPI notifications.',
     'CallbackFunction'),
]

def process(path):
    s = open(path, encoding='utf-8', errors='replace').read()
    orig = s
    for pat, comment, marker in NOTES:
        if f'// [{marker}]' in s:
            continue
        s = re.sub(pat, lambda m: comment + f'\n// [{marker}]\n' + m.group(1), s, count=1)
    if s != orig:
        open(path, 'w', encoding='utf-8').write(s)
        return True
    return False

n = sum(1 for f in FILES if process(f))
print('annotated', n, 'files')
