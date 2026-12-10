// sub_140034134 @ 0x140034134  size=99
LONGLONG __fastcall sub_140034134(LONGLONG a1, unsigned int a2, unsigned int a3)
{
  LONGLONG result; // rax
  unsigned int *v5; // r9
  unsigned int v6; // r8d

  result = 3221225473LL;
  if ( a1 != 0 && a2 != 0 )
  {
    v5 = (unsigned int *)(a1 + 48);
    v6 = *(ULONG *)(a1 + 48);
    if ( v6 != 0 )
    {
      if ( v6 >= a2 && *(ULONG *)(a1 + 36) >= a3 )
      {
        if ( *(ULONGLONG *)(a1 + 56) != 0 )
          result = 0;
      }
      else
      {
        result = 3221225507LL;
      }
    }
    else
    {
      *v5 = a2;
      result = 2147483653LL;
    }
  }
  else
  {
    v5 = (unsigned int *)(a1 + 48);
    result = 3221225485LL;
    if ( a1 == 0 )
      return result;
  }
  if ( (ULONG)result != 0 && (ULONG)result != -2147483643 )
    *v5 = 0;
  return result;
}

