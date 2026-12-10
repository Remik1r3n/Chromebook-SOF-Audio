// sub_1400015BC @ 0x1400015bc  size=106
LONGLONG __fastcall sub_1400015BC(LONGLONG a1, unsigned int a2, ULONGLONG *a3)
{
  LONGLONG v4; // rbx
  LONGLONG v6; // rcx
  LONGLONG v7; // rax
  unsigned int v8; // ebx

  v4 = a2;
  sub_1400014F0(a1);
  v6 = *(ULONGLONG *)(a1 + 152);
  v7 = 5 * v4;
  v8 = *(ULONG *)(v6 + 40 * v4 + 32);
  if ( a3 != nullptr )
  {
    if ( v8 != 0 )
      *a3 = *(ULONGLONG *)(v6 + 8 * v7 + 24);
    else
      *a3 = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 160), *(UCHAR *)(a1 + 168));
  return v8;
}

