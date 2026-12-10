// sub_140034458 @ 0x140034458  size=43
LONGLONG __fastcall sub_140034458(LONGLONG a1)
{
  ULONG *v2; // rdi
  LONGLONG v3; // rcx
  LONGLONG result; // rax

  v2 = (ULONG *)(a1 + 2804);
  v3 = 20;
  result = 0x3FFFFFFF;
  while ( v3 != 0 )
  {
    *v2++ = 0x3FFFFFFF;
    --v3;
  }
  *(ULONG *)(a1 + 2884) = 2;
  return result;
}

