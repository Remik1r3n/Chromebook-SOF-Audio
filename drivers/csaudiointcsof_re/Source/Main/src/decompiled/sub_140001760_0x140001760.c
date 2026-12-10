// sub_140001760 @ 0x140001760  size=108
LONGLONG __fastcall sub_140001760(LONGLONG a1, ULONGLONG *a2)
{
  KIRQL v4; // di
  LONGLONG v5; // r8
  LONGLONG v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  sub_140001514(*(ULONGLONG *)(a1 + 64), 0, (LONGLONG)&v7);
  v5 = v7;
  *a2 = v7;
  a2[1] = v5 + 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v4);
  return 0;
}

