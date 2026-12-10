// sub_14001806C @ 0x14001806c  size=325
LONGLONG __fastcall sub_14001806C(LONGLONG a1)
{
  int v2; // ebp
  int v3; // r14d
  int v4; // r15d
  unsigned int v5; // ebx
  unsigned int v6; // r12d
  LONGLONG v7; // rdx
  unsigned int v8; // edi
  unsigned int v9; // r13d
  unsigned int v10; // esi
  LONGLONG v11; // r11
  int v12; // r10d
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  LONGLONG result; // rax
  int v20; // [rsp+30h] [rbp+8h]

  v2 = 0;
  v3 = 0;
  v4 = 0;
  v20 = 0;
  v5 = 0;
  v6 = 0;
  v7 = *(ULONGLONG *)(a1 + 3112);
  v8 = 0;
  v9 = 0;
  if ( v7 == 0 )
    return result;
  v10 = *(ULONG *)(v7 + 12);
  v11 = 0;
  if ( v10 == 0 )
    return result;
  do
  {
    v12 = (*(ULONG *)(v7 + 24 * v11 + 24) + 4) << 17;
    if ( ((*(ULONG *)(v7 + 24 * v11 + 24) + 4) & 0x4000) == 0 )
    {
      v13 = *(ULONG *)(v7 + 24 * v11 + 20);
      if ( v13 != 0 )
      {
        v14 = v13 - 1;
        if ( v14 != 0 )
        {
          v15 = v14 - 1;
          if ( v15 != 0 )
          {
            v16 = v15 - 1;
            if ( v16 == 0 )
            {
              v9 = *(ULONG *)(v7 + 24 * v11 + 32);
              v18 = v12 + *(ULONG *)(v7 + 24 * v11 + 36);
              v20 = v18;
              goto LABEL_16;
            }
            v17 = v16 - 1;
            if ( v17 != 0 )
            {
              if ( (unsigned int)(v17 - 1) > 1 )
                return result;
            }
            else
            {
              v6 = *(ULONG *)(v7 + 24 * v11 + 32);
              v3 = v12 + *(ULONG *)(v7 + 24 * v11 + 36);
            }
          }
        }
        else
        {
          v8 = *(ULONG *)(v7 + 24 * v11 + 32);
          v4 = v12 + *(ULONG *)(v7 + 24 * v11 + 36);
        }
      }
      else
      {
        v5 = *(ULONG *)(v7 + 24 * v11 + 32);
        v2 = v12 + *(ULONG *)(v7 + 24 * v11 + 36);
      }
    }
    v18 = v20;
LABEL_16:
    v11 = (unsigned int)(v11 + 1);
  }
  while ( (unsigned int)v11 < v10 );
  if ( v5 != 0 && v8 != 0 )
  {
    *(ULONGLONG *)(a1 + 3056) = v8;
    *(ULONGLONG *)(a1 + 3072) = v5;
    *(ULONGLONG *)(a1 + 3088) = v6;
    *(ULONGLONG *)(a1 + 3104) = v9;
    *(ULONG *)(a1 + 3048) = v4;
    *(ULONG *)(a1 + 3064) = v2;
    *(ULONG *)(a1 + 3080) = v3;
    *(ULONG *)(a1 + 3096) = v18;
    return v9;
  }
  return result;
}

