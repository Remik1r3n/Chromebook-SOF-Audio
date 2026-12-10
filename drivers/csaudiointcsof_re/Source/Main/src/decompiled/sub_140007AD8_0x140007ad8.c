// sub_140007AD8 @ 0x140007ad8  size=301
LONGLONG __fastcall sub_140007AD8(ULONGLONG *a1, char a2)
{
  void (__fastcall *v2)(ULONGLONG, ULONGLONG, unsigned int *, LONGLONG, int); // rax
  void (__fastcall *v5)(ULONGLONG, ULONGLONG, unsigned int *, LONGLONG, int); // rax
  int v6; // eax
  void (__fastcall *v7)(LONGLONG, ULONGLONG, unsigned int *, LONGLONG, int); // rax
  LONGLONG v8; // rcx
  void (__fastcall *v9)(ULONGLONG, ULONGLONG, unsigned int *, LONGLONG, int); // rax
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = (void (__fastcall *)(ULONGLONG, ULONGLONG, unsigned int *, LONGLONG, int))a1[299];
  v11 = 0;
  v2(a1[293], 0, &v11, 72, 4);
  v5 = (void (__fastcall *)(ULONGLONG, ULONGLONG, unsigned int *, LONGLONG, int))a1[298];
  v11 = v11 & 0xFFFFFFFD | (a2 != 0 ? 2 : 0);
  v5(a1[293], 0, &v11, 72, 4);
  v6 = sub_14000233C((LONGLONG)a1, 0x1030u);
  sub_14000234C((LONGLONG)a1, 0x1030u, (a2 != 0 ? 0x2000 : 0) | v6 & 0xFFFFDFFF);
  v7 = (void (__fastcall *)(LONGLONG, ULONGLONG, unsigned int *, LONGLONG, int))a1[299];
  v8 = a1[293];
  v11 = 0;
  v7(v8, 0, &v11, 68, 4);
  v9 = (void (__fastcall *)(ULONGLONG, ULONGLONG, unsigned int *, LONGLONG, int))a1[298];
  v11 = v11 & 0xFFFFFFFB | (a2 == 0 ? 4 : 0);
  v9(a1[293], 0, &v11, 68, 4);
  return 0;
}

