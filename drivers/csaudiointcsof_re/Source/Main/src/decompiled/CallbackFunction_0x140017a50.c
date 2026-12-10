// CallbackFunction @ 0x140017a50  size=117
void __fastcall CallbackFunction(ULONGLONG *CallbackContext, char *Argument1, ULONGLONG *Argument2)
{
  unsigned int v4; // eax
  ULONGLONG v5; // r8
  ULONGLONG v6[6]; // [rsp+20h] [rbp-68h] BYREF
  ULONGLONG v7[6]; // [rsp+50h] [rbp-38h] BYREF

  if ( CallbackContext != nullptr && Argument2 != CallbackContext )
  {
    v4 = *(ULONG *)Argument1;
    v5 = 48;
    memset(v6, 0, sizeof(v6));
    if ( v4 < 0x30 )
      v5 = v4;
    sub_140021C40((char *)v6, Argument1, v5);
    qmemcpy(v7, v6, sizeof(v7));
    sub_14001781C(CallbackContext, (LONGLONG)v7);
  }
}

