// sub_14003517C @ 0x14003517c  size=46
uintptr_t sub_14003517C()
{
  if ( _security_cookie == 0 || _security_cookie == 0x2B992DDFA232LL )
    __fastfail(6u);
  qword_14002D158 = ~_security_cookie;
  return ~_security_cookie;
}

