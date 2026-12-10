// sub_140032740 @ 0x140032740  size=74
LONGLONG __fastcall sub_140032740(LONGLONG a1, LONGLONG a2)
{
  LONGLONG v4; // rcx
  LONGLONG result; // rax

  v4 = *(ULONGLONG *)(a1 + 40);
  if ( v4 != 0 )
    result = (*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)v4 + 16LL))(v4);
  *(ULONGLONG *)(a1 + 40) = a2;
  if ( a2 != 0 )
    return (*(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)a2 + 8LL))(a2);
  return result;
}

