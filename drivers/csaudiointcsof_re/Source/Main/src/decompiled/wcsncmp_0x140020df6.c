// wcsncmp @ 0x140020df6  size=6
// attributes: thunk
int __cdecl wcsncmp_thunk(const wchar_t *Str1, const wchar_t *Str2, size_t MaxCount)
{
  return __imp_wcsncmp(Str1, Str2, MaxCount);
}

