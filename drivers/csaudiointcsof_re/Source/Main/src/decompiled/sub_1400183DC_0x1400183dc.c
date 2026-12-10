// ReportFirmwarePanic @ 0x1400183dc  size=365
char __fastcall ReportFirmwarePanic(LONGLONG a1)
{
  int v2; // ebx
  int v3; // esi
  char v4; // bp
  int v5; // eax
  LONGLONG v6; // rax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax

  v2 = sub_14000233C(a1, 0x4Cu);
  v3 = sub_14000233C(a1, 0x40u);
  sub_14000233C(a1, 0x48u);
  sub_14000233C(a1, 0x44u);
  v4 = 0;
  if ( (v2 & 0x40000000) != 0 )
  {
    v5 = sub_14000233C(a1, 0x50u);
    sub_14000234C(a1, 0x50u, v5 & 0xFFFFFFFD);
    v4 = 1;
    if ( *(ULONG *)(a1 + 2920) != 0 )
    {
      sub_140017D00(a1);
      v6 = *(ULONGLONG *)(a1 + 3200);
      if ( v6 != 0 && *(UCHAR *)(v6 + 48) == 0 )
        *(UCHAR *)(v6 + 48) = 1;
      v7 = sub_14000233C(a1, 0x4Cu);
      sub_14000234C(a1, 0x4Cu, v7 | 0x40000000);
      v8 = sub_14000233C(a1, 0x50u);
      sub_14000234C(a1, 0x50u, v8 | 2);
    }
  }
  if ( v3 < 0 )
  {
    if ( (v3 & 0xFFFF000) == 0xDEAD000 )
      DbgPrint("SOF firmware Paniced!!!");
    else
      sub_1400181B4(a1);
    v9 = sub_14000233C(a1, 0x40u);
    sub_14000234C(a1, 0x40u, v9 | 0x80000000);
    v10 = sub_14000233C(a1, 0x50u);
    sub_14000234C(a1, 0x50u, v10 | 1);
    return 1;
  }
  return v4;
}

