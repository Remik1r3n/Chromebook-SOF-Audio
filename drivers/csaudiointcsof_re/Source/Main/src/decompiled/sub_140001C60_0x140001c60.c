// sub_140001C60 @ 0x140001c60  size=44
LONGLONG sub_140001C60()
{
  if ( qword_14002DBD0 != nullptr && qword_14002DBD0 != sub_140001C60 )
    ((void (__fastcall *)(void))qword_14002DBD0)();
  return WdfUnbindCleanup();
}

