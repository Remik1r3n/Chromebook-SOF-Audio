// sub_1400017D0 @ 0x1400017d0  size=184
LONGLONG __fastcall sub_1400017D0(LONGLONG a1, int a2)
{
  unsigned int v2; // ebp
  LONGLONG result; // rax
  KIRQL v6; // bl

  v2 = 0;
  if ( a2 != 0 )
  {
    if ( a2 != 1 )
    {
      if ( a2 == 2 )
      {
        sub_140001514(*(ULONGLONG *)(a1 + 64), a1 + 104, a1 + 112);
        sub_14000172C(*(ULONGLONG *)(a1 + 64));
      }
      else if ( a2 == 3 )
      {
        result = sub_1400014A4(*(ULONGLONG *)(a1 + 64), (ULONGLONG *)a1);
        v2 = result;
        _mm_lfence();
        if ( (int)result < 0 )
          return result;
        sub_140001700(*(ULONGLONG *)(a1 + 64));
      }
    }
  }
  else
  {
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    sub_14000172C(*(ULONGLONG *)(a1 + 64));
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v6);
  }
  *(ULONG *)(a1 + 80) = a2;
  return v2;
}

