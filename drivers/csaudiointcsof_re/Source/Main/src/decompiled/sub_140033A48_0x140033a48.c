// sub_140033A48 @ 0x140033a48  size=113
LONGLONG __fastcall sub_140033A48(LONGLONG a1, unsigned int a2, LONGLONG a3)
{
  LONGLONG v6; // rcx
  unsigned int v7; // r8d
  LONGLONG v8; // rax
  ULONGLONG *i; // rdx

  ++*(ULONG *)(a1 + 32);
  if ( !sub_140001670(a1, a2) && sub_1400016B8(a1, a2) )
  {
    v6 = *(ULONGLONG *)(a1 + 48);
    v7 = *(ULONG *)(a1 + 36);
    if ( v6 != 0 )
    {
      v8 = 0;
      if ( v7 != 0 )
      {
        for ( i = *(ULONGLONG **)(a1 + 48); *i != 0; ++i )
        {
          v8 = (unsigned int)(v8 + 1);
          if ( (unsigned int)v8 >= v7 )
            return 0;
        }
        *(ULONGLONG *)(v6 + 8 * v8) = a3;
      }
    }
  }
  return 0;
}

