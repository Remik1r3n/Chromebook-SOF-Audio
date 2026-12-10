// sub_140001670 @ 0x140001670  size=72
_BOOL8 __fastcall sub_140001670(LONGLONG a1, unsigned int a2)
{
  LONGLONG v2; // rbx

  v2 = a2;
  sub_1400014F0(a1);
  v2 = (ULONG)(*(ULONG *)(*(ULONGLONG *)(a1 + 152) + 40 * v2));
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 160), *(UCHAR *)(a1 + 168));
  return (ULONG)v2 == 3;
}

