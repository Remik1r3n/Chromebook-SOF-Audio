// sub_140017E40 @ 0x140017e40  size=95
LONGLONG __fastcall sub_140017E40(LONGLONG a1, char a2)
{
  LONGLONG result; // rax

  result = sub_140017EA0(a1);
  _mm_lfence();
  if ( (int)result >= 0 )
  {
    *(UCHAR *)(*(unsigned int *)(a1 + 2556) + *(ULONGLONG *)(a1 + 2296)) = a2
                                                                      | *(UCHAR *)(*(unsigned int *)(a1 + 2556)
                                                                                 + *(ULONGLONG *)(a1 + 2296))
                                                                      & 0xFB;
    sub_140006400(a1, 0x1Eu);
    result = sub_140017EA0(a1);
    if ( (int)result >= 0 )
      return 0;
    else
      _mm_lfence();
  }
  return result;
}

