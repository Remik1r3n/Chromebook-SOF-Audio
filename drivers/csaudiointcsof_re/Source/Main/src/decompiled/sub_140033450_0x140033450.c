// sub_140033450 @ 0x140033450  size=454
LONGLONG __fastcall sub_140033450(LONGLONG a1, LONGLONG *a2, LONGLONG a3, unsigned int a4, char a5, ULONG *a6)
{
  _OWORD v8; // xmm6
  unsigned int *v11; // rcx
  int v12; // ebx
  LONGLONG v13; // r8
  __m128 *v14; // rax
  LONGLONG v15; // rdi
  LONGLONG (__fastcall *v16)(LONGLONG); // rax
  LONGLONG (__fastcall *v17)(LONGLONG); // rax
  _OWORD v19; // [rsp+40h] [rbp-48h] BYREF

  v8 = *(_OWORD *)&xmmword_140023D40;
  *a2 = 0;
  v19 = *(_OWORD *)&xmmword_140023D40;
  if ( (a6[1] & 2) != 0 )
  {
    v11 = (ULONG *)((char *)a6 + ((*a6 + 7) & 0xFFFFFFF8));
    v12 = sub_140033104((LONGLONG)v11, *v11, &v19);
    if ( v12 < 0 )
      return (unsigned int)v12;
    v8 = v19;
  }
  v12 = sub_140033C40(a1, a4, a5);
  if ( v12 >= 0 )
  {
    _mm_lfence();
    v13 = (UCHAR)(a5);
    v12 = sub_140033310(a1, a4, v13, (LONGLONG)a6);
    if ( v12 >= 0 )
    {
      v14 = AllocatePoolObject(0x78u, 0, 0x52574E4Du);
      v15 = (LONGLONG)v14;
      if ( v14 != nullptr )
      {
        sub_140001FB4((LONGLONG)&v14[1], 0);
        *(ULONGLONG *)v15 = off_140023C98;
        *(ULONGLONG *)(v15 + 8) = off_140023CF0;
        *(ULONGLONG *)(v15 + 16) = &off_140023D10;
        _mm_lfence();
        v16 = *(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)v15 + 8LL);
        if ( v16 == sub_140001050 )
          (*(void (__fastcall **)(ULONGLONG))(**(ULONGLONG **)(v15 + 32) + 8LL))(*(ULONGLONG *)(v15 + 32));
        else
          v16(v15);
        v19 = v8;
        v12 = sub_140033E10(v15, a1, a3, a4, a5, (LONGLONG)a6);
        if ( v12 >= 0 )
        {
          _mm_lfence();
          *a2 = v15;
          (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v15 + 8LL))(v15);
        }
        v17 = *(LONGLONG (__fastcall **)(LONGLONG))(*(ULONGLONG *)v15 + 16LL);
        if ( v17 == sub_140001240 )
          v17 = *(LONGLONG (__fastcall **)(LONGLONG))(**(ULONGLONG **)(v15 + 32) + 16LL);
        ((void (*)(void))v17)();
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return (unsigned int)v12;
}

