// sub_140007C08 @ 0x140007c08  size=77
LONGLONG __fastcall sub_140007C08(LONGLONG a1)
{
  int v2; // eax
  int v3; // eax

  v2 = sub_14000233C(a1, 8u);
  sub_14000234C(a1, 8u, v2 & 0xFFFFFFFE);
  v3 = sub_14000233C(a1, *(ULONG *)(a1 + 2536));
  return sub_14000234C(a1, *(ULONG *)(a1 + 2536), v3 & 0xFFFFFFFC);
}

