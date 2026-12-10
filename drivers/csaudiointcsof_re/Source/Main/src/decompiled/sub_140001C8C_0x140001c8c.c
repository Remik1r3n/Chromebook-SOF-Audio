// RegisterAdapterDriver @ 0x140001c8c  size=193
LONGLONG RegisterAdapterDriver()
{
  ULONGLONG *i; // rcx
  unsigned int *v2; // rbx
  LONGLONG (*v3)(void); // rax

  if ( &unk_14002D940 <= (void *)qword_14002D950 )
  {
    for ( i = qword_14002D950; ; i = (ULONGLONG *)((char *)v2 + *v2) )
    {
      while ( i + 1 <= qword_14002D950 && *i == 0 )
        ++i;
      if ( i >= qword_14002D950 )
        break;
      if ( i + 5 > qword_14002D950 || *(ULONG *)i != 40 || (v2 = (unsigned int *)i, i == nullptr) )
      {
        DbgPrintEx(0x4Du, 0, "FxGetNextObjectContextTypeInfo failed\n");
        return 3221225595LL;
      }
      v3 = (LONGLONG (*)(void))i[4];
      if ( v3 != nullptr )
        i[3] = v3();
    }
    return 0;
  }
  else
  {
    DbgPrintEx(
      0x4Du,
      0,
      "FxStubInitTypes: invalid driver image, the address of symbol __KMDF_TYPE_INIT_START 0x%p is greater than the addre"
      "ss of symbol __KMDF_TYPE_INIT_END 0x%p, status 0x%x\n",
      &unk_14002D940,
      qword_14002D950,
      -1073741701);
    return 3221225595LL;
  }
}

