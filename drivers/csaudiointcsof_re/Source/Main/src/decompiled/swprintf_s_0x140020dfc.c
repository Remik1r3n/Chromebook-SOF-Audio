// swprintf_s @ 0x140020dfc  size=6
// attributes: thunk
int swprintf_s_thunk(wchar_t *Dst, size_t SizeInWords, const wchar_t *Format, ...)
{
  return __imp_swprintf_s(Dst, SizeInWords, Format);
}

