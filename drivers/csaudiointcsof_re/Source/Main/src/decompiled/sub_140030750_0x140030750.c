// sub_140030750 @ 0x140030750  size=74
void __fastcall sub_140030750(LONGLONG a1)
{
  sub_140030614();
  if ( a1 != 0 )
  {
    if ( qword_14002D978 != nullptr )
      ((void (__fastcall *)(LONGLONG, ...))qword_14002D978)(a1);
    if ( *(ULONGLONG *)qword_14002DBC0 != 0 )
      ((void (*)(void))qword_14002DB98)();
  }
}

