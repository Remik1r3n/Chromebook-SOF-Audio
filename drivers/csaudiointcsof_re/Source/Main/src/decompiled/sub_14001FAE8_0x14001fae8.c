// sub_14001FAE8 @ 0x14001fae8  size=157
LONGLONG __fastcall sub_14001FAE8(LONGLONG a1, int a2, int a3)
{
  LONGLONG result; // rax
  ULONG *v5; // r8
  LONGLONG v6; // r9

  result = *(UCHAR *)(a1 + 33);
  *(ULONG *)(a1 + 8) = 1;
  *(ULONG *)(a1 + 36) = a3 != 0 ? 24576000 : 19200000;
  v5 = (ULONG *)(a1 + 32 * (result + 2));
  v6 = a1 + 32LL * (unsigned int)result;
  *(ULONG *)(v6 + 44) = 2;
  *(ULONG *)(v6 + 56) = 3;
  *(ULONG *)(v6 + 52) = 3;
  *(USHORT *)(v6 + 60) = 1;
  if ( a2 != 0 )
  {
    *(ULONG *)(v6 + 40) = 3072000;
    *(USHORT *)(v6 + 48) = 32;
    *v5 = 32;
    return 32;
  }
  else
  {
    *v5 = 24;
    if ( a3 != 0 )
    {
      *(ULONG *)(v6 + 40) = 3072000;
      *(USHORT *)(v6 + 48) = 32;
    }
    else
    {
      *(ULONG *)(v6 + 40) = 2400000;
      *(USHORT *)(v6 + 48) = 25;
    }
  }
  return result;
}

