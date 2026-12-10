// sub_14002042C @ 0x14002042c  size=59
LONGLONG __fastcall sub_14002042C(LONGLONG a1, LONGLONG a2)
{
  ULONGLONG v2; // rax
  LONGLONG v4; // r8
  UCHAR *v5; // rdx

  v2 = ((ULONGLONG)*(unsigned int *)(a2 + 4) - 8) >> 3;
  if ( (int)v2 <= 0 )
    return 4294967274LL;
  v4 = (int)v2;
  v5 = (UCHAR *)(a2 + 12);
  do
  {
    if ( *((ULONG *)v5 - 1) == 1 )
      *(UCHAR *)(a1 + 3040) = *v5;
    v5 += 8;
    --v4;
  }
  while ( v4 != 0 );
  return 0;
}

