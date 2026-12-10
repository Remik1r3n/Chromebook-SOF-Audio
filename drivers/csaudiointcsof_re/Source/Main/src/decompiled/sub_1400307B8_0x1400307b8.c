// sub_1400307B8 @ 0x1400307b8  size=73
LONGLONG __fastcall sub_1400307B8(LONGLONG *a1)
{
  LONGLONG v2; // rcx
  LONGLONG result; // rax
  LONGLONG v4; // rcx

  v2 = *a1;
  if ( v2 != 0 )
  {
    result = (*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)v2 + 16LL))(v2);
    *a1 = 0;
  }
  v4 = a1[2];
  if ( v4 != 0 )
  {
    result = (*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)v4 + 16LL))(v4);
    a1[2] = 0;
  }
  return result;
}

