// sub_1400012B0 @ 0x1400012b0  size=56
LONGLONG __fastcall sub_1400012B0(LONGLONG a1)
{
  LONGLONG v1; // rcx
  LONGLONG result; // rax

  v1 = *(ULONGLONG *)(a1 + 88);
  result = 0;
  if ( v1 != 0 )
    return (*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)v1 + 24LL))(v1);
  return result;
}

