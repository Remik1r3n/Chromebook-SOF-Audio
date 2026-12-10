// sub_140017D00 @ 0x140017d00  size=74
LONGLONG __fastcall sub_140017D00(LONGLONG a1)
{
  ULONGLONG *v1; // rdx
  int v2; // r8d
  LONGLONG v3; // rax
  LONGLONG result; // rax

  v1 = *(ULONGLONG **)(a1 + 3200);
  if ( v1 != nullptr )
  {
    v2 = *(ULONG *)(*v1 + 4LL);
    if ( v2 == 1073807360 || v2 == 1074266112 )
    {
      v3 = v1[1];
      *(ULONG *)v3 = 12;
      *(ULONGLONG *)(v3 + 4) = 0x10000000;
      result = *(ULONGLONG *)(a1 + 3200);
      *(ULONG *)(result + 32) = 0;
    }
    else
    {
      return sub_14001863C(a1);
    }
  }
  return result;
}

