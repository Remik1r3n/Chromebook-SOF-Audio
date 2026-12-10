// RtlCompareMemory @ 0x140021f00  size=199
LONGLONG __fastcall RtlCompareMemory(ULONGLONG *a1, LONGLONG a2, ULONGLONG a3)
{
  LONGLONG v3; // rdx
  bool v4; // cf
  ULONGLONG v6; // r9
  ULONGLONG v7; // rax
  ULONGLONG v8; // r9

  v3 = a2 - (ULONGLONG)a1;
  if ( a3 < 8 )
    goto LABEL_6;
  for ( ; ((UCHAR)a1 & 7) != 0; --a3 )
  {
    v4 = *(UCHAR *)a1 < *((UCHAR *)a1 + v3);
    if ( *(UCHAR *)a1 != *((UCHAR *)a1 + v3) )
      return -v4 - ((unsigned int)v4 - 1);
    a1 = (ULONGLONG *)((char *)a1 + 1);
  }
  if ( a3 >> 3 == 0 )
  {
LABEL_6:
    if ( a3 == 0 )
      return 0;
    while ( 1 )
    {
      v4 = *(UCHAR *)a1 < *((UCHAR *)a1 + v3);
      if ( *(UCHAR *)a1 != *((UCHAR *)a1 + v3) )
        break;
      a1 = (ULONGLONG *)((char *)a1 + 1);
      if ( --a3 == 0 )
        return 0;
    }
    return -v4 - ((unsigned int)v4 - 1);
  }
  v6 = a3 >> 5;
  if ( a3 >> 5 != 0 )
  {
    while ( 1 )
    {
      v7 = *a1;
      if ( *a1 != *(ULONGLONG *)((char *)a1 + (long)v3) )
        break;
      v7 = a1[1];
      if ( v7 != *(ULONGLONG *)((char *)a1 + (long)v3 + 8) )
        goto LABEL_24;
      v7 = a1[2];
      if ( v7 != *(ULONGLONG *)((char *)a1 + (long)v3 + 16) )
        goto LABEL_23;
      v7 = a1[3];
      if ( v7 != *(ULONGLONG *)((char *)a1 + (long)v3 + 24) )
      {
        ++a1;
LABEL_23:
        ++a1;
LABEL_24:
        ++a1;
        break;
      }
      a1 += 4;
      if ( --v6 == 0 )
      {
        a3 &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = a3 >> 3;
    if ( a3 >> 3 == 0 )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *a1;
      if ( *a1 != *(ULONGLONG *)((char *)a1 + (long)v3) )
        break;
      ++a1;
      if ( --v8 == 0 )
      {
        a3 &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(ULONGLONG *)((char *)a1 + (long)v3));
  return -v4 - ((unsigned int)v4 - 1);
}

