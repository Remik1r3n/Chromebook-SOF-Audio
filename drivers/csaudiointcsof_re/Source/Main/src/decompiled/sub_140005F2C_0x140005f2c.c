// sub_140005F2C @ 0x140005f2c  size=88
LONGLONG __fastcall sub_140005F2C(ULONGLONG *Argument2, int a2)
{
  LONGLONG v4; // rax
  LONGLONG result; // rax

  v4 = sub_140002568((LONGLONG)Argument2, a2);
  if ( *(UCHAR *)(v4 + 76) == 0 )
    return 0;
  result = sub_140002768((LONGLONG)Argument2, a2, *(ULONGLONG *)(v4 + 56), *(ULONGLONG *)(v4 + 64), *(USHORT *)(v4 + 72));
  _mm_lfence();
  if ( (int)result >= 0 )
    return sub_1400026B4(Argument2, a2);
  return result;
}

