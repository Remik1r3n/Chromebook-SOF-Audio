// sub_140030B50 @ 0x140030b50  size=197
LONGLONG __fastcall sub_140030B50(PDEVICE_OBJECT *a1, IUnknown *a2, IUnknown *a3, LONGLONG a4, unsigned int a5)
{
  NTSTATUS v5; // edi
  unsigned int v6; // esi
  ULONG *v11; // rbx
  ULONG v12; // ecx
  ULONG ToPin; // eax
  IUnknown *v14; // r9
  ULONG v15; // r8d
  IUnknown *v16; // rdx

  v5 = 0;
  v6 = 0;
  if ( a5 != 0 )
  {
    v11 = (ULONG *)(a4 + 4);
    while ( 1 )
    {
      if ( v5 < 0 )
      {
LABEL_11:
        _mm_lfence();
        ((void (__fastcall *)(PDEVICE_OBJECT *, IUnknown *, IUnknown *, LONGLONG, unsigned int))(*a1)->Dpc.DeferredRoutine)(
          a1,
          a2,
          a3,
          a4,
          a5);
        return (unsigned int)v5;
      }
      v12 = v11[1];
      if ( v12 == 0 )
        break;
      if ( v12 == 1 )
      {
        ToPin = *(v11 - 1);
        v14 = a2;
        v15 = *v11;
        v16 = a3;
LABEL_8:
        v5 = PcRegisterPhysicalConnection(a1[6], v16, v15, v14, ToPin);
      }
      ++v6;
      v11 += 3;
      if ( v6 >= a5 )
      {
        if ( v5 >= 0 )
          return (unsigned int)v5;
        goto LABEL_11;
      }
    }
    ToPin = *v11;
    v14 = a3;
    v15 = *(v11 - 1);
    v16 = a2;
    goto LABEL_8;
  }
  return (unsigned int)v5;
}

