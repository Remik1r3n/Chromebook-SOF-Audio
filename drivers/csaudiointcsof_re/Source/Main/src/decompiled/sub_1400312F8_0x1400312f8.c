// sub_1400312F8 @ 0x1400312f8  size=126
LONGLONG __fastcall sub_1400312F8(LONGLONG a1, unsigned int a2, LONGLONG a3)
{
  int v5; // edi
  LONGLONG i; // rbx
  LONGLONG result; // rax

  if ( a3 == 0 )
    return 0;
  v5 = 0;
  if ( a2 == 0 )
    return 0;
  for ( i = a3 + 12; ; i += 24 )
  {
    result = IoSetDeviceInterfacePropertyData(
               a1,
               *(ULONGLONG *)(i - 12),
               0,
               1,
               *(ULONG *)(i - 4),
               *(ULONG *)i,
               *(ULONGLONG *)(i + 4));
    if ( (int)result < 0 )
      break;
    if ( ++v5 >= a2 )
      return 0;
  }
  _mm_lfence();
  return result;
}

