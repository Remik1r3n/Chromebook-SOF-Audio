// WdfLdrQueryInterfaceCall @ 0x140001a48  size=88
char WdfLdrQueryInterfaceCall()
{
  int Interface; // eax
  void *v2; // [rsp+20h] [rbp-28h] BYREF
  int v3; // [rsp+28h] [rbp-20h]
  ULONGLONG v4[3]; // [rsp+2Ch] [rbp-1Ch] BYREF

  Interface = (UCHAR)(sub_140001ECC());
  if ( (UCHAR)Interface != 0 )
  {
    memset(v4, 0, 12);
    v2 = &unk_140023DC0;
    v3 = 24;
    Interface = WdfLdrQueryInterface((LONGLONG)&v2);
    if ( Interface >= 0 )
      Interface = (UCHAR)((*(LONGLONG (__fastcall **)(void *, LONGLONG))((char *)v4 + 4))(&unk_14002D1C0, qword_14002DBC0));
  }
  return Interface;
}

