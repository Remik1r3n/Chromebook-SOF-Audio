// SetFloatingPointStatus @ 0x1400218b0  size=33
void __fastcall SetFloatingPointStatus(char a1)
{
  int fpsr; // eax

  fpsr = get_fpsr();
  sub_140021930(a1 & 0x3F | fpsr);
}

