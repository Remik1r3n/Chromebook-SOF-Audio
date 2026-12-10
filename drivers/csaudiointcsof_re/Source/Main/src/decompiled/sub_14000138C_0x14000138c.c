// sub_14000138C @ 0x14000138c  size=52
ULONGLONG *__fastcall sub_14000138C(ULONGLONG *a1, char a2)
{
  sub_14003281C(a1);
  if ( (a2 & 1) != 0 )
    FreePoolTag_SASM(a1);
  return a1;
}

