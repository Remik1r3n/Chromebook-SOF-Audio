// sub_14001863C @ 0x14001863c  size=166
LONGLONG __fastcall sub_14001863C(LONGLONG a1)
{
  LONGLONG v1; // rdi
  unsigned int v2; // ebx
  unsigned int *v4; // r14
  ULONGLONG v6; // rcx
  ULONGLONG v7; // rax

  v1 = *(ULONGLONG *)(a1 + 3200);
  v2 = 0;
  v4 = *(unsigned int **)(v1 + 8);
  sub_140017C90(a1, v4, *(ULONG *)(a1 + 3064), 0xCu);
  if ( (v4[2] & 0x80000000) != 0 )
    return 3221225862LL;
  v6 = *v4;
  if ( (ULONG)v6 == 0 )
    return 3221225488LL;
  v7 = *(ULONGLONG *)(v1 + 24);
  if ( v7 != 0 )
  {
    if ( v6 == v7 )
      goto LABEL_9;
    if ( v6 < v7 )
    {
      *(ULONGLONG *)(v1 + 24) = v6;
      v7 = v6;
LABEL_9:
      if ( v7 > 0xC )
        sub_140017C90(a1, *(UCHAR **)(v1 + 8), *(ULONG *)(a1 + 3064), *(ULONG *)(v1 + 24));
      return v2;
    }
    return (unsigned int)-2147483643;
  }
  return v2;
}

