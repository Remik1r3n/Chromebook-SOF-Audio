// sub_14003079C @ 0x14003079c  size=28
LONGLONG __fastcall sub_14003079C(LONGLONG a1, LONGLONG a2, SHORT a3)
{
  *(ULONGLONG *)a1 = 0;
  *(ULONGLONG *)(a1 + 8) = a2;
  *(ULONGLONG *)(a1 + 16) = 0;
  *(USHORT *)(a1 + 24) = a3;
  return a1;
}

