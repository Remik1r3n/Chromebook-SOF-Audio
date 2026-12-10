// HdaSetConverterFormat @ 0x1400186e4  size=113
LONGLONG __fastcall HdaSetConverterFormat(LONGLONG a1, int a2, int a3)
{
  LONGLONG result; // rax
  ULONG v4[4]; // [rsp+30h] [rbp-38h] BYREF
  ULONG v5[4]; // [rsp+40h] [rbp-28h] BYREF

  v4[2] = a2;
  v4[0] = 16;
  v4[1] = 805502976;
  v4[3] = a3;
  result = IpcSendCommand(a1, (LONGLONG)v4, 0x10u, (LONGLONG)v5, 12, 0);
  if ( v5[2] != 0 )
    return 3221225858LL;
  return result;
}

