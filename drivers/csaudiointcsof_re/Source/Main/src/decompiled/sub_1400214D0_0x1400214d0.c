// sub_1400214D0 @ 0x1400214d0  size=784
LONGLONG __fastcall sub_1400214D0(ULONG_PTR a1, ULONGLONG *a2, char a3, int a4, ULONG *a5, ULONG *a6, int a7)
{
  DWORD v10; // ebp
  int v11; // ecx
  int v12; // eax
  int v13; // edx
  int v14; // ecx
  char v15; // al
  LONGLONG v16; // rax
  LONGLONG result; // rax
  struct _EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-D8h] BYREF

  *(ULONGLONG *)(a1 + 4) = 0;
  *(ULONG *)(a1 + 12) = 0;
  v10 = 0;
  if ( (a3 & 0x10) != 0 )
  {
    *(ULONG *)(a1 + 4) |= 1u;
    v10 = -1073741681;
  }
  if ( (a3 & 2) != 0 )
  {
    *(ULONG *)(a1 + 4) |= 2u;
    v10 = -1073741677;
  }
  if ( (a3 & 1) != 0 )
  {
    *(ULONG *)(a1 + 4) |= 4u;
    v10 = -1073741679;
  }
  if ( (a3 & 4) != 0 )
  {
    *(ULONG *)(a1 + 4) |= 8u;
    v10 = -1073741682;
  }
  if ( (a3 & 8) != 0 )
  {
    *(ULONG *)(a1 + 4) |= 0x10u;
    v10 = -1073741680;
  }
  v11 = ~(16 * (UCHAR)(*a2 >> 7)) & 0x10;
  *(ULONG *)(a1 + 8) = v11;
  v12 = v11 ^ ((UCHAR)v11 ^ (UCHAR)~(8 * (*a2 >> 9))) & 8;
  *(ULONG *)(a1 + 8) = v12;
  v13 = v12 ^ ((UCHAR)v12 ^ (UCHAR)~(4 * (*a2 >> 10))) & 4;
  *(ULONG *)(a1 + 8) = v13;
  v14 = v13 ^ ((UCHAR)v13 ^ (UCHAR)~(2 * (*a2 >> 11))) & 2;
  *(ULONG *)(a1 + 8) = v14;
  *(ULONG *)(a1 + 8) = v14
                      ^ ((UCHAR)v14
                       ^ (UCHAR)~(UCHAR)((ULONGLONG)*(unsigned int *)a2 >> 12))
                      & 1;
  v15 = statfp();
  if ( (v15 & 1) != 0 )
    *(ULONG *)(a1 + 12) |= 0x10u;
  if ( (v15 & 4) != 0 )
    *(ULONG *)(a1 + 12) |= 8u;
  if ( (v15 & 8) != 0 )
    *(ULONG *)(a1 + 12) |= 4u;
  if ( (v15 & 0x10) != 0 )
    *(ULONG *)(a1 + 12) |= 2u;
  if ( (v15 & 0x20) != 0 )
    *(ULONG *)(a1 + 12) |= 1u;
  v16 = *(ULONG *)a2 & 0x6000;
  if ( (*(ULONG *)a2 & 0x6000) != 0 )
  {
    switch ( v16 )
    {
      case 8192LL:
        *(ULONG *)a1 = *(ULONG *)a1 & 0xFFFFFFFC | 1;
        break;
      case 16384LL:
        *(ULONG *)a1 = *(ULONG *)a1 & 0xFFFFFFFC | 2;
        break;
      case 24576LL:
        *(ULONG *)a1 |= 3u;
        break;
      default:
        break;
    }
  }
  else
  {
    *(ULONG *)a1 &= 0xFFFFFFFC;
  }
  *(ULONG *)a1 ^= (*(ULONG *)a1 ^ (32 * a4)) & 0x1FFE0;
  if ( a7 != 0 )
  {
    *(ULONG *)(a1 + 32) = *(ULONG *)(a1 + 32) & 0xFFFFFFE0 | 1;
    *(ULONG *)(a1 + 16) = *a5;
    *(ULONG *)(a1 + 96) = *(ULONG *)(a1 + 96) & 0xFFFFFFE0 | 1;
    *(ULONG *)(a1 + 80) = *a6;
  }
  else
  {
    *(ULONG *)(a1 + 32) = *(ULONG *)(a1 + 32) & 0xFFFFFFE0 | 3;
    *(ULONGLONG *)(a1 + 16) = *(ULONGLONG *)a5;
    *(ULONG *)(a1 + 96) = *(ULONG *)(a1 + 96) & 0xFFFFFFE0 | 3;
    *(ULONGLONG *)(a1 + 80) = *(ULONGLONG *)a6;
  }
  clrfp();
  ExceptionRecord.NumberParameters = (1);
  ExceptionRecord.ExceptionCode = v10;
  ExceptionRecord.ExceptionAddress = sub_140021410;
  memset(&ExceptionRecord.ExceptionInformation[1], 0, 112);
  ExceptionRecord.ExceptionFlags = 0;
  ExceptionRecord.ExceptionRecord = nullptr;
  ExceptionRecord.ExceptionInformation[0] = a1;
  RtlRaiseException(&ExceptionRecord);
  if ( (*(ULONG *)(a1 + 8) & 0x10) != 0 )
    *a2 &= ~0x80uLL;
  if ( (*(ULONG *)(a1 + 8) & 8) != 0 )
    *a2 &= ~0x200uLL;
  if ( (*(ULONG *)(a1 + 8) & 4) != 0 )
    *a2 &= ~0x400uLL;
  if ( (*(ULONG *)(a1 + 8) & 2) != 0 )
    *a2 &= ~0x800uLL;
  if ( (*(ULONG *)(a1 + 8) & 1) != 0 )
    *a2 &= ~0x1000uLL;
  if ( (*(ULONG *)a1 & 3) != 0 )
  {
    switch ( *(ULONG *)a1 & 3 )
    {
      case 1:
        *a2 = *a2 & 0xFFFFFFFFFFFF9FFFuLL | 0x2000;
        break;
      case 2:
        *a2 = *a2 & 0xFFFFFFFFFFFF9FFFuLL | 0x4000;
        break;
      case 3:
        *a2 |= 0x6000u;
        break;
      default:
        break;
    }
  }
  else
  {
    *a2 &= 0xFFFFFFFFFFFF9FFFuLL;
  }
  if ( a7 != 0 )
  {
    result = *(unsigned int *)(a1 + 80);
    *a6 = result;
  }
  else
  {
    result = *(ULONGLONG *)(a1 + 80);
    *(ULONGLONG *)a6 = result;
  }
  return result;
}

