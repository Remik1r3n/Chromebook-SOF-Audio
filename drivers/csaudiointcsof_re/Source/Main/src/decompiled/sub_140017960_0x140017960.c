// CreateCallbackDeviceInterface @ 0x140017960  size=228
NTSTATUS __fastcall CreateCallbackDeviceInterface(PCALLBACK_OBJECT *Argument2)
{
  LONGLONG L;  // auto-injected

  PCALLBACK_OBJECT *v2; // rsi
  NTSTATUS result; // eax
  NTSTATUS v4; // edi
  struct _CALLBACK_OBJECT *v5; // rax
  PCALLBACK_OBJECT v6; // rcx
  struct _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-19h] BYREF
  ULONGLONG Argument1[6]; // [rsp+38h] [rbp-9h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+27h] BYREF

  RtlInitUnicodeString(&DestinationString, L"\\CallBack\\CsAudioCallbackAPI");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 720;
  v2 = Argument2 + 1;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
  result = ExCreateCallback(Argument2 + 1, &ObjectAttributes, 1u, 1u);
  v4 = result;
  _mm_lfence();
  if ( result >= 0 )
  {
    v5 = (struct _CALLBACK_OBJECT *)ExRegisterCallback(*v2, (PCALLBACK_FUNCTION)CallbackFunction, Argument2);
    Argument2[2] = v5;
    if ( v5 != nullptr )
    {
      _mm_lfence();
      v6 = *v2;
      *(_OWORD *)Argument1 = 0x30u;
      memset(&Argument1[2], 0, 32);
      ExNotifyCallback(v6, Argument1, Argument2);
      return v4;
    }
    else
    {
      return -1073741224;
    }
  }
  return result;
}

