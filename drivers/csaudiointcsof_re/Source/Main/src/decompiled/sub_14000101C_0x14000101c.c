// sub_14000101C @ 0x14000101c  size=52
ULONGLONG *__fastcall sub_14000101C(ULONGLONG *a1, char a2)
{
  sub_1400308F8(a1);
  if ( (a2 & 1) != 0 )
    FreePoolTag_SASM(a1);
  return a1;
}

