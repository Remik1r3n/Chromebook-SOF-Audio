// WdfUnbindCleanup @ 0x140001aa0  size=48
LONGLONG WdfUnbindCleanup()
{
  WdfGetClassBindInfo((LONGLONG)&unk_14002D1C0);
  return WdfVersionUnbind((LONGLONG)&DestinationString, (LONGLONG)&unk_14002D1C0, qword_14002DBC0);
}

