// strcmp @ 0x140020e1c  size=6
// attributes: thunk
int __cdecl strcmp_thunk(const char *Str1, const char *Str2)
{
  return __imp_strcmp(Str1, Str2);
}

