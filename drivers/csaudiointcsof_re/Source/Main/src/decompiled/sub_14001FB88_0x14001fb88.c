// sub_14001FB88 @ 0x14001fb88  size=169
LONGLONG __fastcall sub_14001FB88(LONGLONG a1)
{
  LONGLONG v1; // rdx
  LONGLONG v3; // rax
  LONGLONG v4; // rcx
  LONGLONG v5; // rax
  LONGLONG result; // rax

  v1 = *(UCHAR *)(a1 + 33);
  *(ULONG *)(a1 + 36) = 24576000;
  *(ULONG *)(a1 + 4) = 1;
  *(ULONG *)(a1 + 8) = 1;
  v3 = 32LL * (unsigned int)v1;
  *(ULONG *)(v3 + a1 + 40) = 3072000;
  *(ULONG *)(v3 + a1 + 44) = 2;
  *(USHORT *)(v3 + a1 + 48) = 32;
  *(ULONG *)(v3 + a1 + 56) = 3;
  *(ULONG *)(v3 + a1 + 52) = 3;
  *(USHORT *)(v3 + a1 + 60) = 1;
  *(ULONG *)(32 * (v1 + 2) + a1) = 32;
  v4 = *(UCHAR *)(a1 + 32);
  *(ULONG *)a1 = 1;
  v5 = 32LL * (unsigned int)v4;
  *(ULONG *)(v5 + a1 + 40) = 12288000;
  *(ULONG *)(v5 + a1 + 44) = 8;
  *(USHORT *)(v5 + a1 + 48) = 32;
  *(ULONG *)(v5 + a1 + 56) = 15;
  *(ULONG *)(v5 + a1 + 52) = 255;
  *(USHORT *)(v5 + a1 + 60) = 5;
  result = 32 * (v4 + 2);
  *(ULONG *)(result + a1) = 32;
  return result;
}

