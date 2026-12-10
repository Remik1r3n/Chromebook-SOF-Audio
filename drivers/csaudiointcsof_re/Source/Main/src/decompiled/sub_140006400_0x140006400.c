// sub_140006400 @ 0x140006400  size=35
NTSTATUS __fastcall sub_140006400(LONGLONG a1, unsigned int a2)
{
  union _LARGE_INTEGER Interval; // [rsp+40h] [rbp+18h] BYREF

  Interval.QuadPart = -10LL * a2;
  return KeDelayExecutionThread(0, 0, &Interval);
}

