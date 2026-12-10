// sub_140001470 @ 0x140001470  size=52
void *__fastcall sub_140001470(void *a1, char a2)
{
  sub_140033C84((LONGLONG)a1);
  if ( (a2 & 1) != 0 )
    FreePoolTag_SASM(a1);
  return a1;
}

