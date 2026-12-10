// sub_140033D20 @ 0x140033d20  size=185
LONGLONG __fastcall sub_140033D20(LONGLONG a1, unsigned int a2, LONGLONG *a3, unsigned int *a4, ULONG *a5, ULONG *a6)
{
  unsigned int v9; // edi
  unsigned int v10; // edi
  LONGLONG v11; // rax

  if ( a2 == 0 || a2 < *(USHORT *)(*(ULONGLONG *)(a1 + 56) + 12LL) )
    return 3221225473LL;
  _mm_lfence();
  v9 = 1044480;
  if ( a2 <= 0xFF000 )
    v9 = a2;
  v10 = v9 - v9 % *(USHORT *)(*(ULONGLONG *)(a1 + 56) + 12LL);
  v11 = (*(LONGLONG (__fastcall **)(ULONGLONG, LONGLONG, ULONGLONG))(**(ULONGLONG **)(a1 + 40) + 24LL))(
          *(ULONGLONG *)(a1 + 40),
          0xFFFFFFFFLL,
          v10);
  if ( v11 == 0 )
    return 3221225473LL;
  *(ULONGLONG *)(a1 + 48) = v11;
  *a3 = v11;
  *a4 = v10;
  *a5 = 0;
  *a6 = 0;
  return 0;
}

