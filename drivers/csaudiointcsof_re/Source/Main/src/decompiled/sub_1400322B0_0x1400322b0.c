// IsSupportedControllerDevice @ 0x1400322b0  size=23
LONGLONG __fastcall IsSupportedControllerDevice(LONGLONG a1)
{
  LONGLONG v1; // rcx
  LONGLONG result; // rax

  v1 = *(ULONGLONG *)(a1 + 80);
  if ( v1 != 0 )
    return sub_140034458(v1);
  return result;
}

