// sub_140033620 @ 0x140033620  size=122
LONGLONG __fastcall sub_140033620(LONGLONG a1, LONGLONG *a2, ULONGLONG *a3)
{
  LONGLONG v3; // r9
  bool v4; // zf
  LONGLONG v5; // rcx

  v3 = *a2;
  if ( *a2 == 0 && a2[1] == 0x4600000000C00000LL
    || v3 == 0x11D05791B4C90A24LL && a2[1] == 0x44B511C9A000F986LL
    || v3 == 0x4F3C60610F9FC4D6LL && a2[1] == 0xA96F7355E07FCB1LL )
  {
    v4 = a1 == 8;
    v5 = a1 - 8;
    *a3 = v5;
    if ( !v4 )
    {
      (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v5 + 8LL))(v5);
      return 0;
    }
  }
  else
  {
    *a3 = 0;
  }
  return 3221225485LL;
}

