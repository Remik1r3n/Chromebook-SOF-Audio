// sub_140032380 @ 0x140032380  size=138
LONGLONG __fastcall sub_140032380(LONGLONG a1, LONGLONG *a2, LONGLONG *a3)
{
  LONGLONG v3; // r9
  LONGLONG v4; // rcx

  v3 = *a2;
  if ( *a2 == 0 && a2[1] == 0x4600000000C00000LL || v3 == 0x11D0BF9F7EDA2950LL && a2[1] == 0x44B511C9A0001F87LL )
  {
    v4 = a1 - 16;
  }
  else
  {
    if ( v3 != 0x11D135FE793417D0LL || a2[1] != 0xB0B10AC9A00008ADuLL )
    {
      *a3 = 0;
      return 3221225485LL;
    }
    v4 = (a1 - 8) & -(LONGLONG)(a1 != 16);
  }
  *a3 = v4;
  if ( v4 != 0 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v4 + 8LL))(v4);
    return 0;
  }
  return 3221225485LL;
}

