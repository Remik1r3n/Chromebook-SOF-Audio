// sub_140001930 @ 0x140001930  size=96
LONGLONG __fastcall sub_140001930(LONGLONG a1, LONGLONG a2)
{
  LONGLONG result; // rax
  int v3; // edx

  result = *(ULONGLONG *)(a2 + 8);
  v3 = *(UCHAR *)(*(unsigned int *)(*(ULONGLONG *)(a2 + 16) + 8LL) + result + 3);
  if ( (v3 & 0xF) != 0 )
    return v3 & 0xFFFFFFF0;
  return result;
}

