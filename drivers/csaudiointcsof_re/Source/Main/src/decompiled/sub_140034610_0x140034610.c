// sub_140034610 @ 0x140034610  size=162
LONGLONG __fastcall sub_140034610(LONGLONG *a1)
{
  LONGLONG v1; // r10
  unsigned int v2; // edx
  LONGLONG v3; // r11
  ULONGLONG *v4; // r9
  int v5; // eax
  int v7; // eax

  v1 = a1[3];
  v2 = -1073741808;
  v3 = **(ULONGLONG **)v1;
  v4 = (ULONGLONG *)(*(ULONGLONG *)v1 + 8LL);
  if ( v3 == 0x11D06E1B45FFAAA0LL && *v4 == 0x54534544F2BCLL )
  {
    v5 = *(ULONG *)(v1 + 8);
    if ( v5 == 51 )
      return (unsigned int)sub_1400348E4(*a1, (LONGLONG)a1);
    if ( v5 == 60 || v5 == 59 )
      return (unsigned int)sub_14003499C(*a1, (LONGLONG)a1);
  }
  else if ( v3 == 0x46372D464509F757LL && *v4 == 0x7BF544B97DCE628ELL )
  {
    v7 = *(ULONG *)(v1 + 8);
    if ( v7 == 1 )
      return (unsigned int)sub_140034850(*a1, (LONGLONG)a1);
    if ( v7 == 2 )
      return (unsigned int)sub_1400347CC(*a1, (LONGLONG)a1);
  }
  return v2;
}

