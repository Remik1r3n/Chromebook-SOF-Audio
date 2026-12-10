// wcscmp @ 0x140020e16  size=6
// attributes: thunk
int __cdecl wcscmp_thunk(const wchar_t *Str1, const wchar_t *Str2)
{
  return __imp_wcscmp(Str1, Str2);
}

