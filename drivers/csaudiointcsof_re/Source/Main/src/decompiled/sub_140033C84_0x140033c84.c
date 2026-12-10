// sub_140033C84 @ 0x140033c84  size=153
LONGLONG  __fastcall sub_140033C84(LONGLONG a1)
{
  LONGLONG v2; // rcx
  void *v3; // rcx

  *(ULONGLONG *)a1 = off_140023C98;
  *(ULONGLONG *)(a1 + 8) = off_140023CF0;
  *(ULONGLONG *)(a1 + 16) = &off_140023D10;
  v2 = *(ULONGLONG *)(a1 + 64);
  if ( v2 != 0 )
  {
    if ( *(UCHAR *)(a1 + 77) != 0 )
    {
      sub_1400339C4(v2, *(ULONG *)(a1 + 72), a1);
      *(UCHAR *)(a1 + 77) = 0;
    }
    (*(void (__fastcall **)(ULONGLONG))(**(ULONGLONG **)(a1 + 64) + 16LL))(*(ULONGLONG *)(a1 + 64));
    *(ULONGLONG *)(a1 + 64) = 0;
  }
  v3 = *(void **)(a1 + 56);
  if ( v3 != nullptr )
  {
    ExFreePoolWithTag(v3, 0x5352574Du);
    *(ULONGLONG *)(a1 + 56) = 0;
  }
  KeFlushQueuedDpcs();
  return sub_140001FD4((ULONGLONG *)(a1 + 16));
}

