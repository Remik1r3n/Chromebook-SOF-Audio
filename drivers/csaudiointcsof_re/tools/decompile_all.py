#!/usr/bin/env python3
"""Batch-decompile every function of an IDA .i64 into C files + string/import dumps."""
import sys, os, re, json
import idapro

def sanitize(name):
    return re.sub(r'[^A-Za-z0-9_.-]', '_', name)[:100]

def clean_pseudo(text):
    # light cleanup so output looks like real C
    text = re.sub(r'\b_DWORD\b', 'ULONG', text)
    text = re.sub(r'\b_QWORD\b', 'ULONGLONG', text)
    text = re.sub(r'\b_WORD\b', 'USHORT', text)
    text = re.sub(r'\b_BYTE\b', 'UCHAR', text)
    text = re.sub(r'\b__int64\b', 'LONGLONG', text)
    text = re.sub(r'\b__int32\b', 'LONG', text)
    text = re.sub(r'\b__int16\b', 'SHORT', text)
    text = re.sub(r'\bunsigned __int64\b', 'ULONGLONG', text)
    text = re.sub(r'^\s*__security_check_cookie\([^)]*\);\s*\n', '', text, flags=re.M)
    return text

def main(i64, outdir):
    os.makedirs(outdir, exist_ok=True)
    pcdir = os.path.join(outdir, 'decompiled')
    os.makedirs(pcdir, exist_ok=True)
    db = idapro.open_database(i64, run_auto_analysis=False)
    import ida_hexrays, idautils, ida_funcs, ida_name, ida_nalt, idaapi
    ida_hexrays.init_hexrays_plugin()
    funcs = list(idautils.Functions())
    index = []
    allc = []
    for fn in funcs:
        name = ida_name.get_name(fn)
        fc = ida_funcs.get_func(fn)
        try:
            cfunc = ida_hexrays.decompile(fn)
            text = str(cfunc) if cfunc else '// decompile failed'
        except Exception as e:
            text = f'// decompile error: {e}'
        text = clean_pseudo(text)
        fname = f'{sanitize(name)}_{hex(fn)}.c'
        with open(os.path.join(pcdir, fname), 'w') as f:
            f.write(f'// {name} @ {hex(fn)}  size={fc.size()}\n{text}\n')
        index.append({'addr': hex(fn), 'name': name, 'size': fc.size(), 'file': fname})
        allc.append(f'// ===== {name} @ {hex(fn)} =====\n{text}\n')
    with open(os.path.join(outdir, 'decompiled_all.c'), 'w') as f:
        f.write('\n'.join(allc))
    with open(os.path.join(outdir, 'functions.json'), 'w') as f:
        json.dump(index, f, indent=1)
    # strings
    strs = []
    for s in idautils.Strings():
        try:
            strs.append({'addr': hex(s.ea), 'type': str(s.strtype), 'val': str(s)})
        except Exception:
            pass
    with open(os.path.join(outdir, 'strings.json'), 'w') as f:
        json.dump(strs, f, ensure_ascii=False, indent=1)
    # imports
    imps = []
    def cb(ea, name, ordinal):
        imps.append({'addr': hex(ea), 'name': name or f'ord{ordinal}'})
        return True
    ida_nalt.enum_import_names(db, cb)
    with open(os.path.join(outdir, 'imports.json'), 'w') as f:
        json.dump(imps, f, indent=1)
    # names
    names = [{'addr': hex(ea), 'name': n} for ea, n in idautils.Names()]
    with open(os.path.join(outdir, 'names.json'), 'w') as f:
        json.dump(names, f, ensure_ascii=False, indent=1)
    idapro.close_database(save=False)
    print(f'decompiled {len(funcs)} functions -> {outdir}')

if __name__ == '__main__':
    main(sys.argv[1], sys.argv[2])
