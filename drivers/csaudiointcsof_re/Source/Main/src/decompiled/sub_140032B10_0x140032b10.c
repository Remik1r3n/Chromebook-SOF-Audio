// sub_140032B10 @ 0x140032b10  size=203
LONGLONG __fastcall sub_140032B10(LONGLONG *a1)
{
  LONGLONG v1; // rbx
  unsigned int v3; // esi
  LONGLONG v5; // rdx
  LONGLONG v6; // r8
  ULONGLONG *v7; // rcx
  unsigned int v8; // eax

  v1 = *a1;
  v3 = -1073741808;
  if ( *a1 == 0 )
    return 3221225485LL;
  (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v1 + 8LL))(*a1);
  v5 = a1[3];
  v6 = **(ULONGLONG **)v5;
  v7 = (ULONGLONG *)(*(ULONGLONG *)v5 + 8LL);
  if ( v6 == 0x4329D7ACBEC8976ELL && *v7 == 0xF436A890F7E3D090uLL )
  {
    if ( *(ULONG *)(v5 + 8) == 0 )
    {
      v8 = sub_14003369C(v1, (LONGLONG)a1);
LABEL_13:
      v3 = v8;
    }
  }
  else
  {
    if ( v6 != 0x11CF51AD8C134960LL || *v7 != 0xC101F8948A87LL )
      goto LABEL_14;
    if ( *(ULONG *)(v5 + 8) == 14 )
    {
      v8 = sub_1400338E0(v1, (LONGLONG)a1);
      goto LABEL_13;
    }
    if ( *(ULONG *)(v5 + 8) == 15 )
    {
      v8 = sub_140033724(v1, (LONGLONG)a1);
      goto LABEL_13;
    }
  }
LABEL_14:
  (*(void (__fastcall **)(LONGLONG))(*(ULONGLONG *)v1 + 16LL))(v1);
  return v3;
}

