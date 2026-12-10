// sub_140034510 @ 0x140034510  size=120
LONGLONG __fastcall sub_140034510(LONGLONG *a1)
{
  LONGLONG v1; // r8
  unsigned int v2; // edx
  int v3; // eax

  v1 = a1[3];
  v2 = -1073741808;
  if ( *(_OWORD *)*(ULONGLONG *)v1 == __PAIR128__(0x7BF544B97DCE628ELL, 0x46372D464509F757LL) )
  {
    v3 = *(ULONG *)(v1 + 8);
    if ( v3 == 1 )
      return (unsigned int)sub_140032A60(*a1, (LONGLONG)a1, 2u, (LONGLONG)&unk_14002D560);
    if ( v3 == 2 )
      return (unsigned int)sub_1400329CC(*a1, (LONGLONG)a1, 2u, (LONGLONG)&unk_14002D560, 0);
  }
  return v2;
}

