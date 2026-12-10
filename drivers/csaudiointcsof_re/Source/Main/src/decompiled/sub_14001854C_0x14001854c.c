// sub_14001854C @ 0x14001854c  size=54
LONGLONG __fastcall sub_14001854C(LONGLONG a1, LONGLONG a2)
{
  sub_140017CC8(a1, *(ULONG *)(a1 + 3064), *(ULONG *)(a2 + 16), *(char **)a2);
  HdaRegWrite32(a1, 0x48u, 0x80000000);
  return 0;
}

