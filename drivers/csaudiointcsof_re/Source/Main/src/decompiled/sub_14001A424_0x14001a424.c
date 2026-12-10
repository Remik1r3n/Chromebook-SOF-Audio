// HdaSetStreamFormat @ 0x14001a424  size=149
LONGLONG __fastcall HdaSetStreamFormat(LONGLONG a1, int a2, int a3)
{
  int v3; // r8d
  LONGLONG result; // rax
  int v5; // [rsp+30h] [rbp-38h] BYREF
  LONGLONG v6; // [rsp+34h] [rbp-34h]
  UCHAR v7[8]; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h]

  v6 = 805306368;
  if ( a3 != 0 )
  {
    v3 = a3 - 1;
    if ( v3 != 0 )
    {
      if ( v3 == 1 )
        v6 = (ULONG)(807469056);
    }
    else
    {
      v6 = (ULONG)(806420480);
    }
  }
  else
  {
    v6 = (ULONG)(805437440);
  }
  v6 = ((ULONGLONG)(ULONG)v6) | ((ULONGLONG)(a2) << 32);
  v5 = 12;
  result = IpcSendCommand(a1, (LONGLONG)&v5, 0xCu, (LONGLONG)v7, 12, 0);
  if ( v8 != 0 )
    return 3221225858LL;
  return result;
}

