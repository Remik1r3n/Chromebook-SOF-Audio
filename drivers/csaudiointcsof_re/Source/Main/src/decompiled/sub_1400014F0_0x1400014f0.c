// sub_1400014F0 @ 0x1400014f0  size=34
KIRQL __fastcall sub_1400014F0(LONGLONG a1)
{
  KIRQL result; // al

  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 160));
  *(UCHAR *)(a1 + 168) = result;
  return result;
}

