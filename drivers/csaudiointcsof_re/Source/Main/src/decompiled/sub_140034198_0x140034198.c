// sub_140034198 @ 0x140034198  size=703
LONGLONG __fastcall sub_140034198(LONGLONG a1, LONGLONG a2, LONGLONG a3)
{
  void (__fastcall *v6)(LONGLONG, LONGLONG, LONGLONG, LONGLONG, _OWORD *, LONGLONG); // rax
  LONGLONG v7; // rcx
  _OWORD v8; // xmm1
  SHORT v9; // ax
  ULONGLONG v10; // r8
  ULONGLONG v11; // rax
  ULONG *v12; // rdi
  LONGLONG i; // rcx
  _OWORD v15; // [rsp+48h] [rbp+7h] BYREF
  _OWORD v16; // [rsp+58h] [rbp+17h] BYREF
  LONGLONG v17; // [rsp+68h] [rbp+27h]
  LONGLONG v18; // [rsp+70h] [rbp+2Fh]
  _OWORD v19; // [rsp+78h] [rbp+37h]
  LONGLONG v20; // [rsp+88h] [rbp+47h]

  *(ULONGLONG *)(a1 + 2884) = 0;
  *(ULONGLONG *)(a1 + 2892) = 0;
  *(ULONGLONG *)(a1 + 2912) = 0;
  *(ULONG *)(a1 + 2920) = 0;
  RtlFillMemory((__m128 *)(a1 + 2924), 0, 0x68u);
  *(ULONG *)(a1 + 3028) = 0;
  *(ULONGLONG *)(a1 + 3032) = 0;
  v6 = *(void (__fastcall **)(LONGLONG, LONGLONG, LONGLONG, LONGLONG, _OWORD *, LONGLONG))(a2 + 40);
  v7 = *(ULONGLONG *)(a2 + 8);
  v15 = 0;
  v6(v7, a1 + 2296, a1 + 2312, a1 + 2328, &v15, a1 + 2336);
  *(_OWORD *)(a1 + 2152) = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 2168) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 2184) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 2200) = *(_OWORD *)(a2 + 48);
  *(_OWORD *)(a1 + 2216) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(a1 + 2232) = *(_OWORD *)(a2 + 80);
  *(_OWORD *)(a1 + 2248) = *(_OWORD *)(a2 + 96);
  *(_OWORD *)(a1 + 2264) = *(_OWORD *)(a2 + 112);
  v8 = *(_OWORD *)(a2 + 128);
  *(ULONGLONG *)(a1 + 2144) = a3;
  *(ULONGLONG *)(a1 + 2912) = 0;
  *(_OWORD *)(a1 + 2280) = v8;
  *(ULONGLONG *)(a1 + 3032) = 0;
  *(ULONGLONG *)(a1 + 336) = 0;
  v9 = *(USHORT *)(a2 + 32);
  switch ( v9 )
  {
    case 20938:
      *(ULONG *)(a1 + 2400) = 6;
      break;
    case 20936:
    case 21708:
    case 21704:
      *(ULONG *)(a1 + 2400) = 5;
      break;
    case -24376:
      *(ULONG *)(a1 + 2400) = 4;
      break;
    case 712:
      *(ULONG *)(a1 + 2400) = 2;
      break;
    case 19912:
      *(ULONG *)(a1 + 2400) = 3;
      break;
    case 12696:
      *(ULONG *)(a1 + 2400) = 1;
      break;
    case 23192:
      *(ULONG *)(a1 + 2400) = 0;
      break;
    default:
      break;
  }
  (*(void (__fastcall **)(ULONGLONG, LONGLONG (__fastcall *)(LONGLONG), LONGLONG))(a1 + 2208))(
    *(ULONGLONG *)(a1 + 2160),
    CUnknown_CheckFirmwarePanic,
    a1);
  if ( (ULONGLONG)v15 != 0 && *((ULONGLONG *)&v15 + 1) > 4u )
  {
    if ( *(ULONG *)v15 == 609439558 )
    {
      v10 = 104;
      if ( *((ULONGLONG *)&v15 + 1) < 0x68u )
        v10 = *((ULONGLONG *)&v15 + 1);
      RtlCopyMemory((char *)(a1 + 2404), (char *)v15, v10);
    }
    *(ULONG *)(a1 + 2404) = 609439558;
    *(ULONG *)(a1 + 2408) = 104;
  }
  v20 = 0;
  v11 = *(ULONGLONG *)(a1 + 2144);
  v17 = 0;
  v18 = 0x100000001LL;
  v19 = v11;
  v16 = 0;
  v16 = (ULONG)(56);
  (*(void (__fastcall **)(LONGLONG, _OWORD *, LONGLONG))(qword_14002DBB8 + 2496))(qword_14002DBC0, &v16, a1 + 3208);
  v12 = (ULONG *)(a1 + 2804);
  for ( i = 20; i != 0; --i )
    *v12++ = 0x3FFFFFFF;
  *(ULONG *)(a1 + 2884) = 2;
  return a1;
}

