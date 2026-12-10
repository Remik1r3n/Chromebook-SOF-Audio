// sub_140034058 @ 0x140034058  size=107
ULONGLONG *__fastcall sub_140034058(ULONGLONG *a1)
{
  ULONGLONG *v1; // rdx
  LONGLONG v2; // r8

  v1 = nullptr;
  if ( a1 != nullptr
    && a1[2] == 0x10000073647561LL
    && a1[3] == 0x719B3800AA000080LL
    && ((v2 = a1[6]) == 0x11CEC35605589F81LL && a1[7] == 0x5A595500AA0001BFLL
     || v2 == 0x11D0A184518590A2LL && a1[7] == 0xF3BAD94FC0002285uLL) )
  {
    v1 = a1 + 8;
    if ( v2 == 0x11D0A184518590A2LL && a1[7] == 0xF3BAD94FC0002285uLL )
      return a1 + 9;
  }
  return v1;
}

