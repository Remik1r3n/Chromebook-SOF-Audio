// IpcSendCommand @ 0x140018204  size=227
LONGLONG IpcSendCommand(LONGLONG a1, LONGLONG a2, ULONGLONG a3, LONGLONG a4, LONGLONG a5, char a6, ...)
{
  LONGLONG result; // rax
  unsigned int v11; // ebx

  if ( *(ULONGLONG *)(a1 + 3112) == 0 )
    return 3221225858LL;
  if ( a2 == 0 || a3 < 8 )
    return 3221225524LL;
  if ( a6 != 0 || (int)(result = sub_140017DC4(a1, 0)) >= 0 )
  {
    _mm_lfence();
    (*(void (__fastcall **)(LONGLONG, ULONGLONG, ULONGLONG))(qword_14002DBB8 + 2504))(
      qword_14002DBC0,
      *(ULONGLONG *)(a1 + 3208),
      0);
    v11 = IpcSendCommandCore(a1, a2, a3, a4, a5);
    (*(void (__fastcall **)(LONGLONG, ULONGLONG))(qword_14002DBB8 + 2512))(qword_14002DBC0, *(ULONGLONG *)(a1 + 3208));
    return v11;
  }
  else
  {
    _mm_lfence();
  }
  return result;
}

