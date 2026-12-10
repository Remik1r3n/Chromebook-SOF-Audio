// sub_140001FB4 @ 0x140001fb4  size=29
LONGLONG __fastcall sub_140001FB4(LONGLONG a1, LONGLONG a2)
{
  LONGLONG result; // rax

  *(ULONG *)(a1 + 8) = 0;
  *(ULONGLONG *)a1 = &off_140024040;
  result = a1;
  if ( a2 == 0 )
    a2 = a1;
  *(ULONGLONG *)(a1 + 16) = a2;
  return result;
}

