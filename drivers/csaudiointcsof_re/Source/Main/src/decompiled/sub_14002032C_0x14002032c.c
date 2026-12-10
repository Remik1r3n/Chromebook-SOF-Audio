// sub_14002032C @ 0x14002032c  size=254
LONGLONG __fastcall sub_14002032C(LONGLONG a1)
{
  LONGLONG v1; // rax
  char v3; // bp
  PVOID ContiguousMemory; // rdi
  int v5; // ebx
  ULONGLONG v7[7]; // [rsp+40h] [rbp-38h] BYREF
  char v8; // [rsp+80h] [rbp+8h] BYREF
  PVOID v9; // [rsp+88h] [rbp+10h] BYREF
  struct _MDL *v10; // [rsp+90h] [rbp+18h] BYREF
  LONGLONG v11; // [rsp+98h] [rbp+20h] BYREF

  v1 = *(ULONGLONG *)(a1 + 2296);
  v7[0] = 0;
  v3 = *(UCHAR *)(v1 + 4168);
  v7[1] = 4096;
  ContiguousMemory = MmAllocateContiguousMemory(0x1000u, _PA(-1LL));
  v7[0] = ContiguousMemory;
  v5 = sub_140020468(a1, 1, (LONGLONG)v7, (LONGLONG)&v8, &v11, &v10, &v9);
  _mm_lfence();
  if ( v5 >= 0 )
  {
    v5 = HdaDspClBootFirmware(a1);
    sub_1400200C8(a1, v11, 1, v10, v9);
    MmFreeContiguousMemory(ContiguousMemory);
    *(UCHAR *)(*(ULONGLONG *)(a1 + 2296) + 4168LL) ^= (v3 ^ *(UCHAR *)(*(ULONGLONG *)(a1 + 2296) + 4168LL)) & 0x3F;
  }
  else
  {
    MmFreeContiguousMemory(ContiguousMemory);
  }
  return (unsigned int)v5;
}

