// CUnknown_Destructor @ 0x1400020b0  size=128
LONGLONG __fastcall CUnknown_Destructor(LONGLONG a1)
{
  void **v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = *(void ***)(a1 + 336);
  if ( v2 != nullptr )
  {
    FreeSofObject(v2);
    *(ULONGLONG *)(a1 + 336) = 0;
  }
  (*(void (__fastcall **)(ULONGLONG))(a1 + 2216))(*(ULONGLONG *)(a1 + 2160));
  v3 = *(void **)(a1 + 3112);
  if ( v3 != nullptr )
  {
    ExFreePool(v3);
    *(ULONGLONG *)(a1 + 3112) = 0;
  }
  v4 = *(void **)(a1 + 3152);
  if ( v4 != nullptr )
  {
    ExFreePool(v4);
    *(ULONGLONG *)(a1 + 3152) = 0;
  }
  return sub_140017920(a1);
}

