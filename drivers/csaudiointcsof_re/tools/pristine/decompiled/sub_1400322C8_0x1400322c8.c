// sub_1400322C8 @ 0x1400322c8  size=183
LONGLONG __fastcall sub_1400322C8(unsigned LONGLONG **a1, LONGLONG a2, LONGLONG a3, int a4)
{
  unsigned int v6; // edi
  __m128 *v7; // rax
  unsigned LONGLONG *v8; // rsi

  if ( _InterlockedCompareExchange(&dword_14002D980, 1, 0) != 0 )
  {
    return (unsigned int)-2147483631;
  }
  else
  {
    v7 = sub_140001888(0x78u, a4, 0x75417953u);
    v6 = 0;
    v8 = (unsigned LONGLONG *)v7;
    if ( v7 != nullptr )
    {
      sub_140001FB4((LONGLONG)&v7[1], a3);
      *v8 = (unsigned LONGLONG)off_140023970;
      v8[1] = (unsigned LONGLONG)off_140023A80;
      v8[2] = (unsigned LONGLONG)&off_140023AB0;
      *a1 = v8;
      (*(void (__fastcall **)(unsigned LONGLONG *))(*v8 + 8))(v8);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v6;
}

