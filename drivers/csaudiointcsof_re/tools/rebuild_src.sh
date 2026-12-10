#!/bin/sh
# Full source regeneration + cleanup pipeline (run from csaudiointcsof/)
set -e
cd "$(dirname "$0")/.."
PY="/c/Program Files/Python314/python.exe"
# restore pristine decompiled output (clean.py is not idempotent on re-run)
CLANG=$(command -v clang 2>/dev/null || true)
if [ -z "$CLANG" ]; then
  CL=$(ls "C:/Program Files/Microsoft Visual Studio/"*/Community/VC/Tools/MSVC/*/bin/Hostx64/x64/cl.exe 2>/dev/null | sort | tail -1)
  if [ -n "$CL" ]; then
    MSVCINC=$(ls -d "C:/Program Files/Microsoft Visual Studio/"*/Community/VC/Tools/MSVC/*/include | sort | tail -1)
    UCRTINC=$(ls -d "C:/Program Files (x86)/Windows Kits/10/Include/10.0.26100.0/ucrt" | sort | tail -1)
    GATE() { "$CL" /nologo /Zs /W0 /wd4576 -Itools/mock_wdk -I$MSVCINC -I$UCRTINC "$@" 2>&1 | grep -cE "error C(2065|2106|2109|2084|3861|1003)" || true; }
  else
    GATE() { echo "NO-COMPILER"; }
  fi
else
  GATE() { "$CLANG" -fsyntax-only -x c -std=gnu89 -w -Wno-error=int-conversion -Wno-error=incompatible-pointer-types -Wno-error=implicit-function-declaration -ferror-limit=0 "$@" 2>&1 | grep -c "error:" || true; }
fi
if [ -d tools/pristine/decompiled ]; then
  rm -rf Source/Main/src/decompiled Source/Main/src/decompiled_all.c
  cp -r tools/pristine/decompiled Source/Main/src/decompiled
  cp tools/pristine/decompiled_all.c Source/Main/src/decompiled_all.c
fi
"$PY" tools/clean.py
"$PY" tools/semantic_names.py
"$PY" tools/apply_renames.py
printf '#pragma once\n' > Source/Main/src/globals.h
"$PY" tools/gen_project.py
"$PY" tools/split_clusters.py
"$PY" tools/gen_mock.py >/dev/null
"$PY" tools/fix_cluster01.py
"$PY" tools/fix_thunks.py
"$PY" tools/fix_crt_thunks.py
"$PY" tools/fix_undeclared.py
"$PY" tools/fix_context.py
"$PY" tools/annotate.py
"$PY" tools/sync_header.py
if ! grep -q 'semantic aliases' Source/Main/src/globals.h; then
cat >> Source/Main/src/globals.h << 'GH'
// ---- semantic aliases (from RE; names kept as-is to preserve xrefs) ----
// qword_14002DBC8 = g_DriverObject
// qword_14002DBC0 = g_WdfFunctions (WDF_FUNCTIONS*, filled by WdfVersionBind)
// unk_14002D1C0   = g_WdfDriverGlobals (WDF_DRIVER_GLOBALS, passed to WdfVersionBind)
// qword_14002DBB8 = g_WdfDriverGlobalsPtr (qword_14002DB98 = *(g+0x648))
// qword_14002DBD0 = g_OrigUnload
// qword_14002DB98 = g_WdfDriver
extern UNICODE_STRING DestinationString;  // saved registry path (Buffer -> unk_14002D990)
GH
fi
"$PY" tools/gen_globals.py > /dev/null
"$PY" tools/gen_xmmword_macros.py > /dev/null
"$PY" tools/gen_layout.py > /dev/null
echo "=== layout + globals gate ==="
for f in Source/Main/*.cpp Source/Main/src/by_cluster/*.cpp; do
  n=$(GATE -ISource/Main -ISource/Main/src "$f")
  if [ "$n" != "0" ]; then echo "$n  $f"; fi
done
echo "layout gate done"
echo "=== per-cluster syntax gate ==="
for f in Source/Main/src/by_cluster/*.cpp; do  # globals.cpp/guids.cpp 用 initguid，只在 Windows 侧验证
  n=$(GATE -ISource/Main/src "$f")
  echo "$n  $(basename "$f")"
done | sort -rn
echo "=== single TU ==="
GATE -ISource/Main/src Source/Main/src/csaudiointcsof.c
echo "PIPELINE DONE"
