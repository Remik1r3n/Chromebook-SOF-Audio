// sub_14001FC34 @ 0x14001fc34  size=48
void __fastcall sub_14001FC34(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0x24534F46u);
  ExFreePoolWithTag(a1, 0x24534F46u);
}

