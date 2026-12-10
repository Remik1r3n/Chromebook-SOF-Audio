// sub_1400183C8 @ 0x1400183c8  size=18
char __fastcall sub_1400183C8(LONGLONG a1)
{
  if ( *(ULONG *)(a1 + 2400) > 1u )
    return CheckFirmwarePanic(a1);
  else
    return ReportFirmwarePanic(a1);
}

