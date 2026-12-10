// sub_140020764 @ 0x140020764  size=77
LONGLONG __fastcall sub_140020764(LONGLONG a1, const WCHAR *a2)
{
  ULONGLONG *v3; // rcx
  LONGLONG result; // rax
  unsigned int v5; // ebx
  LONGLONG v6; // rax

  v3 = (ULONGLONG *)(a1 + 2912);
  if ( *v3 != 0 )
    return 0;
  result = AllocSofObject(v3, a2);
  v5 = result;
  _mm_lfence();
  if ( (int)result >= 0 )
  {
    v6 = sub_1400207B4(a1);
    if ( v6 != 0 )
      *(ULONGLONG *)(a1 + 3032) = v6;
    return v5;
  }
  return result;
}

