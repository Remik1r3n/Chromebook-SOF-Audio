// sub_140033F50 @ 0x140033f50  size=138
LONGLONG __fastcall sub_140033F50(LONGLONG a1, LONGLONG *a2, LONGLONG *a3)
{
  LONGLONG v3; // r9
  LONGLONG v4; // rcx

  v3 = *a2;
  if ( *a2 == 0 && a2[1] == 0x4600000000C00000LL || v3 == 0x4F3DFAAB000AC9ABLL && a2[1] == 0xA0746A30F86F5594uLL )
  {
    v4 = a1 - 16;
  }
  else
  {
    if ( v3 != 0x48CB32991915C967LL || a2[1] != 0x6E301B1DFD69E4A3LL )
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

