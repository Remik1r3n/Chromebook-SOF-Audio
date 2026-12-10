// DbgPrint @ 0x140020e10  size=6
// attributes: thunk
ULONG DbgPrint_thunk(PCSTR Format, ...)
{
  return __imp_DbgPrint(Format);
}

