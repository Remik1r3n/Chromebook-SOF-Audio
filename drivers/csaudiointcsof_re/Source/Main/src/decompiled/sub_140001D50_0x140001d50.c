// WdfLdrQueryFunctions @ 0x140001d50  size=378
LONGLONG __fastcall WdfLdrQueryFunctions(LONGLONG a1)
{
  LONGLONG S;  // auto-injected

  unsigned int v1; // edi
  unsigned int *i; // rcx
  unsigned int *v5; // rbx
  LONGLONG (__fastcall *v6)(LONGLONG (__fastcall *)(LONGLONG, LONGLONG, LONGLONG), LONGLONG, LONGLONG, unsigned int *); // rax
  int v7; // eax

  v1 = 0;
  if ( &unk_14002D920 <= &unk_14002D930 )
  {
    for ( i = (unsigned int *)&unk_14002D930; ; i = (unsigned int *)((char *)v5 + *v5) )
    {
      while ( i + 2 <= (unsigned int *)&unk_14002D930 && *(ULONGLONG *)i == 0 )
        i += 2;
      if ( i >= (unsigned int *)&unk_14002D930 )
        return v1;
      if ( i + 20 > (unsigned int *)&unk_14002D930 )
        break;
      if ( *i != 80 )
        break;
      v5 = i;
      if ( i == nullptr )
        break;
      v6 = *((LONGLONG (__fastcall **)(LONGLONG (__fastcall *)(LONGLONG, LONGLONG, LONGLONG), LONGLONG, LONGLONG, unsigned int *))i
           + 7);
      off_14002D938 = i;
      if ( v6 != nullptr )
      {
        v7 = v6(WdfVersionBindClass, a1, qword_14002DBC0, i);
        v1 = v7;
        if ( v7 < 0 )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "FxStubBindClasses: ClientBindClass %p, WDF_CLASS_BIND_INFO 0x%p, class %S, returned status 0x%x\n",
            *((const void **)v5 + 7),
            v5,
            *((const wchar_t **)v5 + 1),
            v7);
          return v1;
        }
      }
      else
      {
        v1 = WdfVersionBindClass(a1, qword_14002DBC0, (LONGLONG)i);
        if ( (v1 & 0x80000000) != 0 )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "FxStubBindClasses: VersionBindClass WDF_CLASS_BIND_INFO 0x%p, class %S, returned status 0x%x\n",
            v5,
            *((const wchar_t **)v5 + 1),
            v1);
          return v1;
        }
      }
    }
    DbgPrintEx(0x4Du, 0, "FxGetNextClassBindInfo failed\n");
  }
  else
  {
    DbgPrintEx(
      0x4Du,
      0,
      "FxStubBindClasses: invalid driver image, the address of symbol __KMDF_CLASS_BIND_START 0x%p is greater than the ad"
      "dress of symbol __KMDF_CLASS_BIND_END 0x%p, status 0x%x\n",
      &unk_14002D920,
      &unk_14002D930,
      -1073741701);
  }
  return 3221225595LL;
}

