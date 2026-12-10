// sub_140007C58 @ 0x140007c58  size=77
LONGLONG __fastcall sub_140007C58(LONGLONG a1)
{
  int v2; // eax
  int v3; // eax

  v2 = HdaRegRead32(a1, *(ULONG *)(a1 + 2536));
  HdaRegWrite32(a1, *(ULONG *)(a1 + 2536), v2 | 3);
  v3 = HdaRegRead32(a1, 8u);
  return HdaRegWrite32(a1, 8u, v3 | 1u);
}

