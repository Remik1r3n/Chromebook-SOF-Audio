// sub_14001A740 @ 0x14001a740  size=115
LONGLONG __fastcall sub_14001A740(LONGLONG a1, int a2, int a3)
{
  LONGLONG result; // rax
  ULONG v4[4]; // [rsp+30h] [rbp-38h] BYREF
  ULONG v5[4]; // [rsp+40h] [rbp-28h] BYREF

  v4[0] = 12;
  v4[2] = a2;
  v4[1] = a3 != 0 ? 1610874880 : 1610940416;
  result = IpcSendCommand(a1, (LONGLONG)v4, 0xCu, (LONGLONG)v5, 12, 0);
  if ( v5[2] != 0 )
    return 3221225858LL;
  return result;
}

