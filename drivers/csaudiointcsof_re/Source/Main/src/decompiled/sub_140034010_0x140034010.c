// sub_140034010 @ 0x140034010  size=71
LONGLONG __fastcall sub_140034010(LONGLONG a1, ULONGLONG *a2)
{
  char *v4; // rax

  if ( *(ULONG *)(a1 + 80) == 3 )
    return 3221225485LL;
  v4 = (char *)sub_140034058(a2);
  if ( v4 == nullptr )
    return 3221225473LL;
  RtlCopyMemory(*(char **)(a1 + 56), v4, *((USHORT *)v4 + 8) + 18LL);
  return 0;
}

