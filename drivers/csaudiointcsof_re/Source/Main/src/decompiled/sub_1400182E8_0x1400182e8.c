// IpcSendCommandCore @ 0x1400182e8  size=224
LONGLONG __fastcall IpcSendCommandCore(LONGLONG a1, LONGLONG a2, LONGLONG a3, char *a4, LONGLONG a5)
{
  LONGLONG v5; // rax
  LONGLONG v6; // rbx
  LONGLONG v9; // rdx
  int v10; // eax
  unsigned int v11; // edi
  LONGLONG v13; // [rsp+30h] [rbp+8h] BYREF

  v5 = a5;
  v6 = a1 + 3144;
  *(ULONGLONG *)(a1 + 3144) = a2;
  *(ULONGLONG *)(a1 + 3160) = a3;
  *(ULONGLONG *)(a1 + 3168) = v5;
  v9 = a1 + 3144;
  *(ULONG *)(a1 + 3176) = 0;
  *(ULONGLONG *)(a1 + 3200) = a1 + 3144;
  *(UCHAR *)(a1 + 3192) = 0;
  if ( *(ULONG *)(a1 + 2400) <= 1u )
    v10 = sub_14001854C(a1, v9);
  else
    v10 = sub_140017C58(a1, v9);
  v11 = v10;
  if ( v10 >= 0 )
  {
    _mm_lfence();
    KeQuerySystemTimePrecise(&v13);
    while ( *(UCHAR *)(*(ULONGLONG *)(a1 + 3200) + 48LL) == 0 )
    {
      KeQuerySystemTimePrecise(&a5);
      if ( a5 - v13 >= 5010000 )
      {
        v11 = -1073741643;
        goto LABEL_10;
      }
    }
    if ( *(ULONGLONG *)(v6 + 24) != 0 )
    {
      _mm_lfence();
      RtlCopyMemory(a4, *(char **)(v6 + 8), *(ULONGLONG *)(v6 + 24));
      v11 = 0;
    }
  }
LABEL_10:
  *(ULONGLONG *)(a1 + 3200) = 0;
  return v11;
}

