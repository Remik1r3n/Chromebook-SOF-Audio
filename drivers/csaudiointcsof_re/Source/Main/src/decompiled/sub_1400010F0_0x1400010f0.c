// sub_1400010F0 @ 0x1400010f0  size=132
LONGLONG __fastcall sub_1400010F0(LONGLONG a1, unsigned int a2)
{
  ULONGLONG *v2; // r14
  ULONGLONG *i; // rsi
  LONGLONG v6; // rcx
  LONGLONG result; // rax

  v2 = (ULONGLONG *)(a1 + 96);
  for ( i = *(ULONGLONG **)(a1 + 96); i != v2; i = (ULONGLONG *)*i )
  {
    v6 = i[69];
    if ( v6 != 0 )
      result = (*(LONGLONG (__fastcall **)(LONGLONG, ULONGLONG))(*(ULONGLONG *)v6 + 24LL))(v6, a2);
  }
  if ( a2 != *(ULONG *)(a1 + 64) )
  {
    if ( a2 == 1 )
    {
      result = LoadSofFirmware(*(char **)(a1 + 72));
    }
    else if ( a2 == 4 )
    {
      result = sub_140007CA8(*(ULONG **)(a1 + 72));
    }
    *(ULONG *)(a1 + 64) = a2;
  }
  return result;
}

