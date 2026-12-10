// FreePoolTag_SASM @ 0x1400018d4  size=25
void __fastcall FreePoolTag_SASM(void *a1)
{
  if ( a1 != nullptr )
    ExFreePoolWithTag(a1, 0x5341534Du);
}

