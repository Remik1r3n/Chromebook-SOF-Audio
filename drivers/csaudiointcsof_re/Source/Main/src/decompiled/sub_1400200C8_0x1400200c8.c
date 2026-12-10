// sub_1400200C8 @ 0x1400200c8  size=170
LONGLONG __fastcall sub_1400200C8(LONGLONG a1, LONGLONG a2, int a3, struct _MDL *a4, PVOID BaseAddress)
{
  LONGLONG v9; // rbx

  if ( BaseAddress != nullptr )
    MmUnmapLockedPages(BaseAddress, a4);
  if ( a4 != nullptr )
  {
    MmFreePagesFromMdlEx(a4, 1);
    ExFreePoolWithTag(a4, 0);
  }
  v9 = *(ULONGLONG *)(a1 + 2160);
  if ( a3 == 0 )
    (*(void (__fastcall **)(ULONGLONG, LONGLONG))(a1 + 2288))(*(ULONGLONG *)(a1 + 2160), a2);
  (*(void (__fastcall **)(LONGLONG, LONGLONG))(a1 + 2256))(v9, a2);
  return (*(LONGLONG (__fastcall **)(LONGLONG, LONGLONG))(a1 + 2240))(v9, a2);
}

