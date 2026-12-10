// sub_140017D4C @ 0x140017d4c  size=118
LONGLONG __fastcall sub_140017D4C(LONGLONG a1, int a2)
{
  LONGLONG result; // rax
  LONGLONG v3; // [rsp+30h] [rbp-48h] BYREF
  int v4; // [rsp+38h] [rbp-40h]
  _OWORD v5; // [rsp+3Ch] [rbp-3Ch]
  int v6; // [rsp+4Ch] [rbp-2Ch]
  ULONG v7[4]; // [rsp+50h] [rbp-28h] BYREF

  v6 = 0;
  v5 = 0;
  v3 = 0x4008000000000020LL;
  v4 = a2;
  result = IpcSendCommand(a1, (LONGLONG)&v3, 0x20u, (int)v7, 12, 1);
  if ( v7[2] != 0 )
    return 3221225858LL;
  return result;
}

