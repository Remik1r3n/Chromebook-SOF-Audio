// sub_1400207B4 @ 0x1400207b4  size=330
LONGLONG __fastcall sub_1400207B4(LONGLONG a1)
{
  ULONGLONG *v1; // rdx
  ULONG *v3; // r8
  LONGLONG v4; // r9
  ULONGLONG v5; // rsi
  LONGLONG v6; // rbx
  LONGLONG v7; // rdi
  LONGLONG v8; // rax
  LONGLONG result; // rax
  LONGLONG v10; // rax

  v1 = *(ULONGLONG **)(a1 + 2912);
  v3 = (ULONG *)*v1;
  v4 = *(unsigned int *)(*v1 + 8LL);
  v5 = (unsigned int)(*(ULONG *)(*v1 + 4LL) - v4);
  if ( v1[1] < 0x10u )
  {
    v6 = -22;
    goto LABEL_22;
  }
  if ( *v3 != 1851870552 )
  {
    v6 = 0;
    goto LABEL_22;
  }
  v6 = *(unsigned int *)(*v1 + 4LL);
  if ( *(ULONG *)(*v1 + 4LL) == 0 )
    goto LABEL_22;
  if ( (v3[3] & 0xFF000000) != 0x1000000 )
    return -22;
  v7 = (LONGLONG)v3 + v4;
  while ( v5 > 8 )
  {
    v8 = *(unsigned int *)(v7 + 4);
    if ( (unsigned int)v8 < 8 || v8 > (LONGLONG)v5 )
      return -22;
    if ( *(ULONG *)v7 != 0 )
    {
      if ( *(ULONG *)v7 == 1 )
      {
        result = (ULONG)(sub_140018584(a1, (char *)(v7 + 8)));
      }
      else
      {
        if ( *(ULONG *)v7 != 6 )
          goto LABEL_17;
        result = (ULONG)(sub_14002042C(a1, v7));
      }
      if ( (int)result < 0 )
      {
        result = (int)result;
        goto LABEL_23;
      }
    }
    else
    {
      *(_OWORD *)(a1 + 2944) = *(_OWORD *)(v7 + 8);
      *(_OWORD *)(a1 + 2960) = *(_OWORD *)(v7 + 24);
      *(_OWORD *)(a1 + 2976) = *(_OWORD *)(v7 + 40);
      *(ULONGLONG *)(a1 + 2992) = *(ULONGLONG *)(v7 + 56);
      *(ULONG *)(a1 + 3000) = *(ULONG *)(v7 + 64);
      *(ULONGLONG *)(a1 + 3004) = *(unsigned int *)(v7 + 68);
    }
LABEL_17:
    v10 = *(unsigned int *)(v7 + 4);
    v5 -= v10;
    v7 += v10;
  }
  if ( v5 != 0 )
    return -22;
LABEL_22:
  result = v6;
LABEL_23:
  _mm_lfence();
  return result;
}

