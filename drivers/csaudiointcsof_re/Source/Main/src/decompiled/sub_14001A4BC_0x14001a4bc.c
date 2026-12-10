// sub_14001A4BC @ 0x14001a4bc  size=104
LONGLONG __fastcall sub_14001A4BC(LONGLONG a1, int a2)
{
  LONGLONG result; // rax
  ULONG v3[4]; // [rsp+30h] [rbp-38h] BYREF
  ULONG v4[6]; // [rsp+40h] [rbp-28h] BYREF

  v3[1] = 1610809344;
  v3[0] = 12;
  v3[2] = a2;
  result = IpcSendCommand(a1, (LONGLONG)v3, 0xCu, (LONGLONG)v4, 20, 0);
  if ( v4[2] != 0 )
    return 3221225858LL;
  return result;
}

