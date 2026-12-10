// HdaRegWrite32 @ 0x14000234c  size=14
LONGLONG __fastcall HdaRegWrite32(LONGLONG a1, unsigned int a2, int a3)
{
  LONGLONG result; // rax

  result = *(ULONGLONG *)(a1 + 2312);
  *(ULONG *)(a2 + result) = a3;
  return result;
}

