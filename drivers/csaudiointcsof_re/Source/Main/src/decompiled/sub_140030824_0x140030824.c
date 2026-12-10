// sub_140030824 @ 0x140030824  size=211
LONGLONG __fastcall sub_140030824(
        ULONGLONG *a1,
        LONGLONG (__fastcall ***a2)(ULONGLONG, LONGLONG *, ULONGLONG *),
        LONGLONG (__fastcall ***a3)(ULONGLONG, void *, LONGLONG))
{
  ULONGLONG *v5; // rbx
  int v6; // esi

  v5 = a1 + 2;
  v6 = (**a2)(a2, &qword_140023530, a1);
  if ( v6 < 0 || (_mm_lfence(), (v6 = (**a3)(a3, &unk_1400234D0, (LONGLONG)(a1 + 2))) < 0) )
  {
    if ( *a1 != 0 )
    {
      _mm_lfence();
      (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)*a1 + 16LL))(*a1);
      *a1 = 0;
    }
    if ( *v5 != 0 )
    {
      _mm_lfence();
      (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)*v5 + 16LL))(*v5);
      *v5 = 0;
    }
  }
  else
  {
    _mm_lfence();
    (*(void (__fastcall **)(ULONGLONG))(*(ULONGLONG *)*a1 + 176LL))(*a1);
  }
  return (unsigned int)v6;
}

