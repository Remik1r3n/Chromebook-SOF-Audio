// sub_140033C40 @ 0x140033c40  size=68
LONGLONG __fastcall sub_140033C40(LONGLONG a1, unsigned int a2, char a3)
{
  unsigned int v4; // ebx
  BOOL v5; // eax

  v4 = -1073741637;
  if ( a3 != 0 )
    v5 = sub_140001670(a1, a2);
  else
    v5 = sub_1400016B8(a1, a2);
  if ( v5 )
    return *(ULONG *)(a1 + 32) >= *(ULONG *)(a1 + 36) ? 0xC000009A : 0;
  return v4;
}

