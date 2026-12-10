// WdfGetClassBindInfo @ 0x140001ee0  size=209
int __fastcall WdfGetClassBindInfo(LONGLONG a1)
{
  void *v1; // rax
  char *v2; // rbx
  char *v4; // rdi
  void (__fastcall *v5)(LONGLONG (__fastcall *)(LONGLONG, LONGLONG, LONGLONG), LONGLONG, LONGLONG, char *); // rax

  v1 = &unk_14002D920;
  v2 = (char *)&unk_14002D930;
  if ( off_14002D938 != &unk_14002D920 )
  {
    v4 = (char *)off_14002D938 + 80;
    while ( 1 )
    {
      while ( 1 )
      {
        v1 = (ULONG)((ULONG)v2 + 8);
        if ( v2 + 8 > v4 || *(ULONGLONG *)v2 != 0 )
          break;
        v2 += 8;
      }
      if ( v2 < v4 )
      {
        v1 = (ULONG)((ULONG)v2 + 80);
        if ( v2 + 80 > v4 || *(ULONG *)v2 != 80 )
        {
LABEL_16:
          v1 = (ULONG)(DbgPrintEx(0x4Du, 0, "FxGetNextClassBindInfo failed\n"));
          return (int)v1;
        }
      }
      else
      {
        v2 = v4;
      }
      if ( v2 == nullptr )
        goto LABEL_16;
      if ( v2 >= v4 )
        return (int)v1;
      v5 = *((void (__fastcall **)(LONGLONG (__fastcall *)(LONGLONG, LONGLONG, LONGLONG), LONGLONG, LONGLONG, char *))v2 + 8);
      if ( v5 != nullptr )
        v5(WdfVersionUnbindClass, a1, qword_14002DBC0, v2);
      else
        WdfVersionUnbindClass(a1, qword_14002DBC0, (LONGLONG)v2);
      v2 += *(unsigned int *)v2;
    }
  }
  return (int)v1;
}

