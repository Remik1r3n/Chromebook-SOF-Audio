// WaitForPowerCondition @ 0x140002370  size=198
LONGLONG __fastcall WaitForPowerCondition(LONGLONG a1, int *a2, int a3, int a4, unsigned int a5, unsigned int a6)
{
  int v9; // ebx
  LONGLONG v10; // r15
  LONGLONG v12; // [rsp+20h] [rbp-28h] BYREF
  union _LARGE_INTEGER Interval; // [rsp+28h] [rbp-20h] BYREF
  LONGLONG v14; // [rsp+58h] [rbp+10h] BYREF

  KeQuerySystemTimePrecise(&v12);
  v9 = *a2;
  KeQuerySystemTimePrecise(&v14);
  if ( (a4 & v9) != a3 )
  {
    v10 = a6;
    do
    {
      if ( (v14 - v12) / 10 > v10 )
        break;
      if ( a5 != 0 )
      {
        Interval.QuadPart = -10LL * a5;
        KeDelayExecutionThread(0, 0, &Interval);
      }
      v9 = *a2;
      KeQuerySystemTimePrecise(&v14);
    }
    while ( (a4 & v9) != a3 );
  }
  return a3 != (a4 & v9) ? 0xC00000B5 : 0;
}

