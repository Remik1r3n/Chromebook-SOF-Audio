// sub_1400309E8 @ 0x1400309e8  size=334
LONGLONG __fastcall sub_1400309E8(LONGLONG a1, LONGLONG a2, unsigned LONGLONG a3, unsigned LONGLONG a4)
{
  __m128 *v8; // rax
  unsigned LONGLONG *v9; // rbx
  unsigned int v10; // edi
  USHORT *v11; // rcx
  LONGLONG v12; // rdx
  LONGLONG v13; // rdi
  SHORT v14; // ax
  USHORT *v15; // rax
  unsigned LONGLONG **v16; // rcx

  v8 = sub_140001888(0x230u, 0, 0x75417953u);
  v9 = (unsigned LONGLONG *)v8;
  if ( v8 != nullptr )
  {
    sub_140021A40(v8, 0, 0x230u);
    v11 = v9 + 2;
    v12 = 260;
    v13 = a2 - (ULONGLONG)(v9 + 2);
    do
    {
      if ( v12 == -2147483386 )
        break;
      v14 = *(USHORT *)((char *)v11 + v13);
      if ( v14 == 0 )
        break;
      *v11++ = v14;
      --v12;
    }
    while ( v12 != 0 );
    v15 = v11 - 1;
    if ( v12 != 0 )
      v15 = v11;
    *v15 = 0;
    v10 = v12 == 0 ? 0x80000005 : 0;
    if ( v12 != 0 )
    {
      v9[67] = a3;
      (*(void (__fastcall **)(unsigned LONGLONG))(*(ULONGLONG *)a3 + 8LL))(a3);
      v9[68] = a4;
      (*(void (__fastcall **)(unsigned LONGLONG))(*(ULONGLONG *)a4 + 8LL))(a4);
      (**(void (__fastcall ***)(unsigned LONGLONG, LONGLONG *, LONGLONG))a4)(a4, &qword_1400234C0, (LONGLONG)(v9 + 69));
      v16 = *(unsigned LONGLONG ***)(a1 + 112);
      if ( *v16 != (unsigned LONGLONG *)(a1 + 104) )
        __fastfail(3u);
      *v9 = a1 + 104;
      v9[1] = (unsigned LONGLONG)v16;
      *v16 = v9;
      *(ULONGLONG *)(a1 + 112) = v9;
    }
    else
    {
      sub_1400018D4(v9);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v10;
}

