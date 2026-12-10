// sub_140007C08 @ 0x140007c08  size=77
LONGLONG __fastcall sub_140007C08(LONGLONG a1)
{
  int v2; // eax
  int v3; // eax

  v2 = HdaRegRead32(a1, 8u);
  HdaRegWrite32(a1, 8u, v2 & 0xFFFFFFFE);
  v3 = HdaRegRead32(a1, *(ULONG *)(a1 + 2536));
  return HdaRegWrite32(a1, *(ULONG *)(a1 + 2536), v3 & 0xFFFFFFFC);
}

