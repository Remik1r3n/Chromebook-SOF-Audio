// sub_140001550 @ 0x140001550  size=107
LONGLONG __fastcall sub_140001550(LONGLONG a1, unsigned int a2, ULONGLONG *a3)
{
  LONGLONG v4; // rbx
  LONGLONG v6; // rsi

  v4 = a2;
  sub_1400014F0(a1);
  v6 = *(ULONGLONG *)(a1 + 152);
  if ( a3 != nullptr )
    *a3 = *(ULONGLONG *)(v6 + 40 * v4 + 8);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 160), *(UCHAR *)(a1 + 168));
  return *(unsigned int *)(v6 + 40 * v4 + 16);
}

