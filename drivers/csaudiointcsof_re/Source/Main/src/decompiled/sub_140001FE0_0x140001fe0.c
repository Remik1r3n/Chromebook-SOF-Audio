// sub_140001FE0 @ 0x140001fe0  size=46
ULONGLONG *__fastcall sub_140001FE0(ULONGLONG *a1, char a2)
{
  *a1 = &off_140024040;
  if ( (a2 & 1) != 0 )
    ExFreePool(a1);
  return a1;
}

