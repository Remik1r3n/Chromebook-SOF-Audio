// sub_140017920 @ 0x140017920  size=63
LONGLONG __fastcall sub_140017920(LONGLONG a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)(a1 + 16);
  if ( v2 != nullptr )
  {
    ExUnregisterCallback(v2);
    *(ULONGLONG *)(a1 + 16) = 0;
  }
  v3 = *(void **)(a1 + 8);
  if ( v3 != nullptr )
  {
    ObfDereferenceObject(v3);
    *(ULONGLONG *)(a1 + 8) = 0;
  }
  return 0;
}

