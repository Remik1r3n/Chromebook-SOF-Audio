// ?GetConnected@CBasePin@@QEAAPEAUIPin@@XZ @ 0x140031610  size=5
struct IPin *__fastcall CBasePin::GetConnected(CBasePin *this)
{
  return *((struct IPin **)this + 6);
}

