// sub_140017EA0 @ 0x140017ea0  size=97
LONGLONG __fastcall sub_140017EA0(LONGLONG a1)
{
  int v2; // ebx
  int v3; // eax

  v2 = 50;
  if ( (*(UCHAR *)(*(unsigned int *)(a1 + 2556) + *(ULONGLONG *)(a1 + 2296)) & 1) == 0 )
    return 0;
  while ( 1 )
  {
    v3 = v2--;
    if ( v3 == 0 )
      break;
    sub_140006400(a1, 0xAu);
    if ( (*(UCHAR *)(*(unsigned int *)(a1 + 2556) + *(ULONGLONG *)(a1 + 2296)) & 1) == 0 )
      return 0;
  }
  return 3221225653LL;
}

