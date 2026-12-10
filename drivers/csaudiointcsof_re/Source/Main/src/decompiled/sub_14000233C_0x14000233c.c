// HdaRegRead32 @ 0x14000233c  size=13
LONGLONG __fastcall HdaRegRead32(LONGLONG a1, unsigned int a2)
{
  return *(unsigned int *)(a2 + *(ULONGLONG *)(a1 + 2312));
}

