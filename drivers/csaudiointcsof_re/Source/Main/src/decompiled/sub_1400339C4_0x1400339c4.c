// sub_1400339C4 @ 0x1400339c4  size=129
LONGLONG __fastcall sub_1400339C4(LONGLONG a1, unsigned int a2, LONGLONG a3)
{
  LONGLONG v6; // rdx
  unsigned int v7; // r8d
  LONGLONG v8; // rax
  ULONGLONG *v9; // rcx

  if ( sub_140001670(a1, a2) )
  {
    --*(ULONG *)(a1 + 32);
  }
  else if ( sub_1400016B8(a1, a2) )
  {
    --*(ULONG *)(a1 + 32);
    v6 = *(ULONGLONG *)(a1 + 48);
    v7 = *(ULONG *)(a1 + 36);
    if ( v6 != 0 )
    {
      v8 = 0;
      if ( v7 != 0 )
      {
        v9 = *(ULONGLONG **)(a1 + 48);
        while ( *v9 != a3 )
        {
          v8 = (unsigned int)(v8 + 1);
          ++v9;
          if ( (unsigned int)v8 >= v7 )
            goto LABEL_11;
        }
        *(ULONGLONG *)(v6 + 8 * v8) = 0;
      }
    }
LABEL_11:
    sub_140033ABC(a1);
  }
  return 0;
}

