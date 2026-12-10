// sub_140034590 @ 0x140034590  size=125
LONGLONG __fastcall sub_140034590(LONGLONG *a1)
{
  LONGLONG v1; // rdx
  unsigned int v2; // r8d
  int v3; // edx

  v1 = a1[3];
  v2 = -1073741808;
  if ( *(_OWORD *)*(ULONGLONG *)v1 == __PAIR128__(0x7BF544B97DCE628ELL, 0x46372D464509F757LL) )
  {
    v3 = *(ULONG *)(v1 + 8) - 1;
    if ( v3 == 0 )
      return (unsigned int)sub_140032A60(*a1, (LONGLONG)a1, 2u, (LONGLONG)&off_14002D720);
    if ( v3 == 1 )
      return (unsigned int)sub_1400329CC(*a1, (LONGLONG)a1, 2u, (LONGLONG)&off_14002D720, 0);
  }
  return v2;
}

