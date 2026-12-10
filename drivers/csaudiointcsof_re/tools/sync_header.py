#!/usr/bin/env python3
"""Regenerate the prototype section of csaudiointcsof.h from TU definitions,
plus forward struct tags (C prototype-scope rule)."""
import re, os, json

os.chdir(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
tu = open('Source/Main/src/csaudiointcsof.c', encoding='utf-8', errors='replace').read()
hp = 'Source/Main/src/csaudiointcsof.h'
h = open(hp, encoding='utf-8', errors='replace').read()

try:
    imports = {i['name'] for i in json.load(open('Source/Main/src/bindata/facts.json'))['imports']}
except Exception:
    imports = set()
CRT = {'towupper', 'wcsncmp', '_chkstk',
       '_C_specific_handler', 'memcpy', 'memset', 'memmove', 'strlen', 'wcslen', 'strcpy',
       'wcscpy', 'strcat', 'wcscat', 'strcmp', 'wcscmp', 'strncmp', 'strncpy', 'wcsncpy',
       'sprintf_s', 'vswprintf_s', '_snwprintf_s', 'RtlInitUnicodeString', 'RtlFreeUnicodeString'}
defs = []
seen = set()
for m in re.finditer(r'(?m)^([A-Za-z_][\w\s\*]*?\s*(?:__fastcall|__stdcall|__cdecl)\s*|([A-Za-z_][\w\s\*]*?)\s+)([A-Za-z_]\w*)\(([^;{}]*)\)\s*\n\{', tu):
    ret = ' '.join((m.group(1) or m.group(2)).split())
    name = m.group(3)
    params = ' '.join(m.group(4).split())
    DRIVER_DEFINED = {'swprintf_s', 'DbgPrint', 'RtlRaiseException',
        'WdfVersionBind', 'WdfVersionUnbind', 'WdfVersionBindClass', 'WdfVersionUnbindClass', 'WdfLdrQueryInterface',
        'strcmp', 'wcscmp', 'wcsncmp', 'towlower', 'towupper'}
    if name in seen or name in CRT or name in DRIVER_DEFINED or (name in imports and name not in DRIVER_DEFINED):
        continue
    seen.add(name)
    defs.append(f'{ret} {name}({params});')

all_src = '\n'.join(defs)
struct_tags = set(re.findall(r'\bstruct ([A-Za-z_]\w*)', all_src))
SCALARS = {'LONGLONG','ULONGLONG','ULONG','LONG','DWORD','WORD','USHORT','SHORT','UCHAR','CHAR','BYTE','INT','UINT','VOID','WCHAR','BOOL','BOOLEAN','NTSTATUS','HRESULT','SIZE_T','ULONG_PTR','LONG_PTR','DWORD_PTR','__int64','UINT64','INT64','DWORD64','UINT32','INT32','UINT16','INT16','UINT8','INT8','wint_t','va_list','ULONG64','LARGE_INTEGER','ULARGE_INTEGER','PHYSICAL_ADDRESS'}
WDK_TYPEDEFS = {'PDEVICE_OBJECT','DEVICE_OBJECT','PDRIVER_OBJECT','DRIVER_OBJECT','PIRP','IRP','PUNICODE_STRING','UNICODE_STRING','IUnknown','PUnknown','IPin','PPin','CBasePin','CUnknown','PMDL','MDL','PKEVENT','KEVENT','PKS','KS','PKSDATAFORMAT','KSDATAFORMAT','REFERENCE_TIME','PDEVICE_INTERFACE_CHANGE_NOTIFY','PCWSTR','PWSTR','PSTR','PCHAR','PCSTR','PVOID','HANDLE','PULONG','PLONG','PUSHORT','PUCHAR','PWCH','PBOOLEAN','ACCESS_MASK','KPROCESSOR_MODE','PKTHREAD','PETHREAD','PEPROCESS','PIO_STACK_LOCATION','PIO_STATUS_BLOCK','WAIT_CONTEXT_BLOCK','PLIST_ENTRY','PSINGLE_LIST_ENTRY','ERESOURCE','KEVENT','KTIMER','KDPC','KINTERRUPT','PSPIN_LOCK','KSPIN_LOCK','PGENERIC_MAPPING','PACCESS_STATE','PSECURITY_DESCRIPTOR','PSE_SID','PTOKEN','PACL','PSID_AND_ATTRIBUTES','IID','PIID','PMINIPORT','MINIPORT','PUNKNOWN','REFGUID','REFIID','LPWSTR','LPCWSTR','LPCSTR','LPSTR'}
bare_tags = {t for t in re.findall(r'(?<![\w*])\b([A-Z][A-Za-z_]\w*)\s+\*', all_src) if t not in SCALARS and t not in WDK_TYPEDEFS} - struct_tags
tags = sorted(struct_tags | bare_tags)
fwd = '// forward struct tags (C prototype-scope rule)\n' + ''.join(f'struct {t};\n' for t in tags)
# In C, a bare 'Tag *' param (without 'struct') is only valid for typedefs; rewrite to 'struct Tag *'
for t in tags:
    defs = [re.sub(rf'(?<!\bstruct )(?<![\w*]){t}(?=\s+\*)', f'struct {t}', d) for d in defs]

marker = '// ---- function prototypes'
idx = h.find(marker)
if idx == -1:
    # append at end
    h = h.rstrip() + '\n\n' + fwd + '\n' + marker + ' (synced from TU definitions) ----\n' + '\n'.join(defs) + '\n'
else:
    h = h[:idx] + fwd + '\n' + marker + ' (synced from TU definitions) ----\n' + '\n'.join(defs) + '\n'
open(hp, 'w').write(h)
print(f'sync_header: {len(defs)} prototypes, struct tags: {tags}')
