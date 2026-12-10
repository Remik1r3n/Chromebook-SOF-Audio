// sub_140032BDC @ 0x140032bdc  size=345
LONGLONG __fastcall sub_140032BDC(LONGLONG a1, LONGLONG a2, LONGLONG a3, LONGLONG a4)
{
  _OWORD *v8; // rax
  bool v9; // cf
  bool v10; // zf
  unsigned int v11; // ecx
  LONGLONG v12; // rcx
  int v13; // ecx

  sub_140001FB4(a1 + 8, 0);
  *(ULONG *)(a1 + 36) = 0;
  *(ULONGLONG *)a1 = off_140023C38;
  *(ULONGLONG *)(a1 + 8) = &off_140023C78;
  *(ULONGLONG *)(a1 + 152) = *(ULONGLONG *)(a3 + 112);
  *(ULONG *)(a1 + 172) = *(ULONG *)(a3 + 120);
  *(USHORT *)(a1 + 176) = *(USHORT *)(a3 + 104);
  *(ULONGLONG *)(a1 + 208) = a4;
  *(ULONG *)(a1 + 224) = *(ULONG *)(a3 + 140);
  *(ULONG *)(a1 + 228) = *(ULONG *)a3;
  *(ULONGLONG *)(a1 + 240) = a3;
  *(ULONGLONG *)(a1 + 216) = a2;
  if ( a2 != 0 )
    (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)a2 + 8LL))(a2);
  v8 = *(_OWORD **)(a3 + 80);
  if ( v8 != nullptr )
  {
    *(_OWORD *)(a1 + 72) = *v8;
    *(_OWORD *)(a1 + 88) = v8[1];
    *(_OWORD *)(a1 + 104) = v8[2];
    *(_OWORD *)(a1 + 120) = v8[3];
    v9 = *(ULONG *)(a1 + 228) == 0;
    v10 = *(ULONG *)(a1 + 228) == 1;
    *(_OWORD *)(a1 + 136) = v8[4];
    v11 = *(ULONG *)(a1 + 92);
    if ( v9 || v10 )
    {
      if ( v11 > 2 )
      {
        v12 = *(ULONGLONG *)(a1 + 96);
        *(ULONG *)(a1 + 36) = *(ULONG *)(v12 + 4);
        *(ULONG *)(a1 + 44) = *(ULONG *)(v12 + 116);
        goto LABEL_12;
      }
      if ( v11 <= 1 )
        goto LABEL_12;
      v13 = *(ULONG *)(*(ULONGLONG *)(a1 + 96) + 4LL);
    }
    else
    {
      if ( v11 <= 1 )
        goto LABEL_12;
      v13 = *(ULONG *)(*(ULONGLONG *)(a1 + 96) + 116LL);
    }
    *(ULONG *)(a1 + 36) = v13;
  }
LABEL_12:
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 160));
  *(UCHAR *)(a1 + 168) = 0;
  return a1;
}

