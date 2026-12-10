// sub_140032520 @ 0x140032520  size=173
LONGLONG __fastcall sub_140032520(LONGLONG a1, LONGLONG a2, LONGLONG a3, LONGLONG a4)
{
  if ( a3 != 0 && a4 != 0 )
    (*(void (__fastcall **)(LONGLONG, LONGLONG, LONGLONG, ULONGLONG, ULONG))(*(ULONGLONG *)a1 + 224LL))(
      a1,
      a3,
      a4,
      *(ULONGLONG *)(a2 + 128),
      *(ULONG *)(a2 + 136));
  FreeIpcWindow(a1, *(char **)(a2 + 56));
  (*(void (__fastcall **)(LONGLONG, LONGLONG))(*(ULONGLONG *)a1 + 208LL))(a1, a4);
  FreeIpcWindow(a1, *(char **)(a2 + 8));
  (*(void (__fastcall **)(LONGLONG, LONGLONG))(*(ULONGLONG *)a1 + 208LL))(a1, a3);
  return 0;
}

