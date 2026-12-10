// sub_140033FE0 @ 0x140033fe0  size=45
LONGLONG __fastcall sub_140033FE0(LONGLONG a1, int a2)
{
  LONGLONG result; // rax

  *(ULONG *)(a1 + 80) = a2;
  result = sub_140033ABC(*(ULONGLONG *)(a1 + 56));
  if ( (int)result < 0 )
    *(ULONG *)(a1 + 80) = a2;
  return result;
}

