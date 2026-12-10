// IpcWriteAndWait @ 0x1400188c8  size=149
LONGLONG __fastcall IpcWriteAndWait(LONGLONG a1, int a2, int a3, int a4)
{
  int v4; // eax
  LONGLONG result; // rax
  ULONG v6[5]; // [rsp+30h] [rbp-50h] BYREF
  LONGLONG v7; // [rsp+44h] [rbp-3Ch]
  int v8; // [rsp+4Ch] [rbp-34h]
  int v9; // [rsp+50h] [rbp-30h]
  LONGLONG v10; // [rsp+54h] [rbp-2Ch]
  UCHAR v11[8]; // [rsp+60h] [rbp-20h] BYREF
  int v12; // [rsp+68h] [rbp-18h]

  v4 = *(ULONG *)(a1 + 2580);
  v6[2] = a2;
  v6[4] = a3;
  v8 = a4;
  v7 = 0;
  v10 = 0;
  v6[1] = 807403520;
  v6[0] = 44;
  v6[3] = 12;
  v9 = v4;
  result = IpcSendCommand(a1, (LONGLONG)v6, 0x2Cu, (LONGLONG)v11, 20, 0);
  if ( v12 != 0 )
    return 3221225858LL;
  return result;
}

