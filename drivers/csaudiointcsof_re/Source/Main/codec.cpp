// csaudiointcsof - rebuilt from csaudiointcsof.sys v1.0.5.0 (PDB 6CFFA426-A2A9-4BC4-945A-03AD96CDE0921)
// codec.cpp: Codec identification strings (cs35l41, da7219, 2ch-pdm1)
// NOTE: machine-generated from IDA decompilation; semantics preserved, names normalized.

// cluster 13: 0x14001e11c-0x14001e2d0  (3 functions)
// Heuristic source-file split: functions within 0x400 bytes of each other
// likely came from the same original .cpp (linker groups TUs contiguously).
#include "csaudiointcsof.h"

// ===== ReadTopologyOverrideRegistry @ 0x14001e11c =====

NTSTATUS __fastcall ReadTopologyOverrideRegistry(ULONGLONG *a1, const WCHAR *a2)
{
  LONGLONG L;  // auto-injected

  ULONG v4; // edi
  NTSTATUS result; // eax
  __m128 *PoolWithTag; // rax
  __m128 *v7; // rbx
  NTSTATUS v8; // esi
  LONGLONG v9; // rcx
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+B0h] [rbp+30h] BYREF
  void *KeyHandle; // [rsp+B8h] [rbp+38h] BYREF

  v4 = 0;
  KeyHandle = nullptr;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Software\\CoolStar\\SOF\\TopologyOverride");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor  = (_OWORD){0};
  result = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result < 0 )
  {
    _mm_lfence();
    return result;
  }
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)1024, 0x110u, 0x5341534Du);
  v7 = PoolWithTag;
  if ( byte_14002D960[0] != 0 )
  {
    if ( PoolWithTag != nullptr )
      goto LABEL_6;
  }
  else if ( PoolWithTag != nullptr )
  {
    sub_140021A40(PoolWithTag, 0, 0x110u);
LABEL_6:
    RtlInitUnicodeString(&ValueName, a2);
    v8 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, v7, 0x110u, &ResultLength);
    if ( v8 >= 0 )
    {
      if ( v7->m128_i32[2] <= 0x100u )
      {
        *a1 = 0;
        if ( (v7->m128_i32[2] & 0xFFFFFFFE) != 0 )
        {
          do
          {
            v9 = v4++;
            *((UCHAR *)a1 + v9) = v7->m128_i8[2 * v9 + 12];
          }
          while ( v4 < (ULONG)v7->m128_i32[2] >> 1 );
        }
      }
      else
      {
        v8 = -2147483643;
      }
    }
    ExFreePoolWithTag(v7, 0x5341534Du);
    return v8;
  }
  return -1073741801;
}



// ===== sub_14001E26C @ 0x14001e26c =====

LONGLONG __fastcall sub_14001E26C(__m128 *a1)
{
  LONGLONG result; // rax
  char *v3; // rbx

  sub_140021A40(a1, 0, 0xF0u);
  a1[14].m128_i8[8] = 1;
  result = (ULONG)(0);
  a1[14].m128_i16[5] = 2;
  a1[1].m128_i32[0] = 113;
  a1[1].m128_i32[1] = 50000;
  a1[1].m128_i32[2] = 100000;
  a1[1].m128_i32[3] = 5000;
  a1[2].m128_i16[0] = 1;
  v3 = &a1[4].m128_i8[4];
  do
  {
    result = (unsigned int)(result + 1);
    *v3 = 2;
    v3 += 32;
  }
  while ( (unsigned int)result < 6 );
  return result;
}



// ===== DetectCodec @ 0x14001e2d0 =====

int __fastcall DetectCodec(LONGLONG a1)
{
  LONGLONG L;  // auto-injected

  _OWORD v2; // xmm1
  _OWORD v3; // xmm1
  _OWORD v4; // xmm1
  unsigned int v5; // ecx
  LONGLONG v6; // rax
  UCHAR v7; // al
  LONGLONG v8; // rdx
  LONGLONG v9; // rax
  LONGLONG v10; // rcx
  LONGLONG v11; // rcx
  bool v12; // zf
  LONGLONG v13; // rax
  LONGLONG v14; // rcx
  LONGLONG v15; // rax
  int v16; // edx
  LONGLONG v17; // rcx
  LONGLONG v18; // rax
  LONGLONG v19; // rcx
  LONGLONG v20; // rax
  LONGLONG v21; // rax
  const char *v22; // rdi
  int v23; // esi
  int v24; // ebp
  int v25; // edx
  LONGLONG v26; // rcx
  LONGLONG v27; // rax
  LONGLONG v28; // rax
  LONGLONG v29; // rcx
  LONGLONG v30; // rax
  _OWORD v32; // [rsp+20h] [rbp-138h] BYREF
  _OWORD v33; // [rsp+30h] [rbp-128h]

  sub_14001E26C((__m128 *)(a1 + 2564));
  if ( ReadTopologyOverrideRegistry(&v32, L"speaker-tplg") >= 0 )
  {
    v2 = v33;
    *(_OWORD *)(a1 + 2412) = v32;
    *(_OWORD *)(a1 + 2428) = v2;
  }
  if ( ReadTopologyOverrideRegistry(&v32, L"hp-tplg") >= 0 )
  {
    v3 = v33;
    *(_OWORD *)(a1 + 2444) = v32;
    *(_OWORD *)(a1 + 2460) = v3;
  }
  if ( ReadTopologyOverrideRegistry(&v32, L"dmic-tplg") >= 0 )
  {
    v4 = v33;
    *(_OWORD *)(a1 + 2476) = v32;
    *(_OWORD *)(a1 + 2492) = v4;
  }
  if ( strcmp((const char *)(a1 + 2476), "4ch") == 0 )
  {
    ((struct CSAUDIO_CONTEXT *)a1)->f_AEE = 4;
  }
  else if ( strcmp((const char *)(a1 + 2476), "2ch") == 0 || strcmp((const char *)(a1 + 2476), "2ch-pdm0") == 0 )
  {
    ((struct CSAUDIO_CONTEXT *)a1)->f_AEE = 2;
  }
  else
  {
    if ( strcmp((const char *)(a1 + 2476), "2ch-pdm1") != 0 )
      goto LABEL_15;
    ((struct CSAUDIO_CONTEXT *)a1)->f_AEE = 65538;
  }
  ((struct CSAUDIO_CONTEXT *)a1)->f_A10 = 1;
LABEL_15:
  v5 = ((struct CSAUDIO_CONTEXT *)a1)->u32PanicCount;
  if ( v5 - 4 <= 2 )
  {
    v22 = (const char *)(a1 + 2444);
    v23 = 0;
    v24 = 0;
    if ( strcmp((const char *)(a1 + 2444), "nau8825") == 0 )
    {
      v23 = 1;
    }
    else if ( strcmp(v22, "da7219") == 0 || strcmp(v22, "rt5650") == 0 )
    {
      v24 = 1;
    }
    if ( strcmp((const char *)(a1 + 2412), "max98373") == 0 || strcmp((const char *)(a1 + 2412), "max98373-ssp1") == 0 )
      goto LABEL_47;
    if ( strcmp((const char *)(a1 + 2412), "max98373-ssp2") == 0 )
    {
      ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig = 2;
LABEL_47:
      v6 = (ULONG)(sub_14001FB88(a1 + 2564));
      goto LABEL_48;
    }
    if ( strcmp((const char *)(a1 + 2412), "cs35l41") != 0 )
      sub_14001FAE8(a1 + 2564, v23, v24);
    if ( strcmp((const char *)(a1 + 2412), "max98357a") == 0 )
    {
      if ( (unsigned int)(((struct CSAUDIO_CONTEXT *)a1)->u32PanicCount - 5) > 1 )
      {
LABEL_54:
        ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
        v25 = 16;
        v26 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
        v27 = 32 * v26;
        *(ULONG *)(32 * v26 + a1 + 2604) = 1536000;
LABEL_62:
        *(ULONG *)(v27 + a1 + 2608) = 2;
        *(USHORT *)(v27 + a1 + 2612) = v25;
        *(ULONG *)(v27 + a1 + 2620) = 3;
        *(ULONG *)(v27 + a1 + 2616) = 3;
        *(USHORT *)(v27 + a1 + 2624) = 1;
        v6 = 32 * (v26 + 2);
        *(ULONG *)(v6 + a1 + 2564) = v25;
        goto LABEL_48;
      }
LABEL_53:
      ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig = 2;
      goto LABEL_54;
    }
    if ( strcmp((const char *)(a1 + 2412), "max98357a-ssp1") == 0 )
      goto LABEL_54;
    if ( strcmp((const char *)(a1 + 2412), "max98357a-ssp2") == 0 )
      goto LABEL_53;
    if ( strcmp((const char *)(a1 + 2412), "max98360a") == 0 || strcmp((const char *)(a1 + 2412), "max98360a-ssp1") == 0 )
    {
LABEL_61:
      ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
      v25 = 32;
      v26 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
      v27 = 32 * v26;
      *(ULONG *)(32 * v26 + a1 + 2604) = 3072000;
      goto LABEL_62;
    }
    if ( strcmp((const char *)(a1 + 2412), "max98360a-ssp2") == 0 )
    {
      ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig = 2;
      goto LABEL_61;
    }
    if ( strcmp((const char *)(a1 + 2412), "max98357a-tdm") == 0 )
    {
      ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig = 2;
    }
    else if ( strcmp((const char *)(a1 + 2412), "max98360a-tdm") != 0 )
    {
      if ( strcmp((const char *)(a1 + 2412), "rt1011") == 0 )
      {
LABEL_32:
        v19 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
        ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
        v20 = 32LL * (unsigned int)v19;
        *(ULONG *)(v20 + a1 + 2604) = 4800000;
        *(ULONG *)(v20 + a1 + 2608) = 4;
        *(USHORT *)(v20 + a1 + 2612) = 25;
        *(ULONG *)(v20 + a1 + 2616) = 15;
        *(USHORT *)(v20 + a1 + 2624) = 4;
LABEL_77:
        *(ULONG *)(v20 + a1 + 2620) = 3;
        v6 = 32 * (v19 + 2);
        *(ULONG *)(v6 + a1 + 2564) = 24;
        goto LABEL_48;
      }
      if ( strcmp((const char *)(a1 + 2412), "rt1019") == 0 || strcmp((const char *)(a1 + 2412), "rt5650") == 0 )
      {
        v19 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
        ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
        v20 = 32LL * (unsigned int)v19;
        *(ULONG *)(v20 + a1 + 2604) = 3072000;
        *(ULONG *)(v20 + a1 + 2608) = 2;
        *(USHORT *)(v20 + a1 + 2612) = 32;
        *(ULONG *)(v20 + a1 + 2616) = 3;
        *(USHORT *)(v20 + a1 + 2624) = 1;
        goto LABEL_77;
      }
      if ( strcmp((const char *)(a1 + 2412), "max98390") != 0 )
      {
        v6 = (ULONG)(strcmp((const char *)(a1 + 2412), "cs35l41"));
        if ( (ULONG)v6 != 0 )
          goto LABEL_48;
        v30 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
        ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
        v29 = 32LL * (unsigned int)v30;
        v6 = 32 * (v30 + 2);
        *(ULONG *)(v29 + a1 + 2604) = 6144000;
        *(ULONG *)(v6 + a1 + 2564) = 24;
        *(ULONG *)(v29 + a1 + 2608) = 4;
        *(USHORT *)(v29 + a1 + 2612) = 32;
        *(ULONG *)(v29 + a1 + 2620) = 3;
        *(ULONG *)(v29 + a1 + 2616) = 15;
        *(USHORT *)(v29 + a1 + 2624) = 4;
        goto LABEL_73;
      }
      v28 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
      ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
      v29 = 32LL * (unsigned int)v28;
      *(ULONG *)(v29 + a1 + 2604) = 6144000;
      *(ULONG *)(v29 + a1 + 2608) = 4;
      *(ULONG *)(v29 + a1 + 2620) = 3;
      *(USHORT *)(v29 + a1 + 2624) = 5;
LABEL_72:
      *(ULONG *)(v29 + a1 + 2616) = 15;
      *(USHORT *)(v29 + a1 + 2612) = 32;
      v6 = 32 * (v28 + 2);
      *(ULONG *)(v6 + a1 + 2564) = 32;
LABEL_73:
      *(UCHAR *)(v29 + a1 + 2632) = 4;
      goto LABEL_48;
    }
    ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
    v28 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
    v29 = 32 * v28;
    *(ULONG *)(v29 + a1 + 2604) = 12288000;
    *(ULONG *)(v29 + a1 + 2608) = 8;
    *(ULONG *)(v29 + a1 + 2620) = 15;
    *(USHORT *)(v29 + a1 + 2624) = 4;
    goto LABEL_72;
  }
  v6 = (ULONG)(v5 - 2);
  if ( v5 - 2 <= 1 )
  {
    v12 = strcmp((const char *)(a1 + 2444), "rt5650") == 0;
    ((struct CSAUDIO_CONTEXT *)a1)->f_A0C = 1;
    v13 = ((struct CSAUDIO_CONTEXT *)a1)->f_A25;
    v14 = 32 * v13;
    if ( v12 )
    {
      ((struct CSAUDIO_CONTEXT *)a1)->u32SampleRate = 24576000;
      *(ULONG *)(v14 + a1 + 2604) = 3072000;
      *(USHORT *)(v14 + a1 + 2612) = 32;
    }
    else
    {
      ((struct CSAUDIO_CONTEXT *)a1)->u32SampleRate = 24000000;
      *(ULONG *)(v14 + a1 + 2604) = 2400000;
      *(USHORT *)(v14 + a1 + 2612) = 25;
    }
    *(USHORT *)(v14 + a1 + 2624) = 1;
    *(ULONG *)(32 * (v13 + 2) + a1 + 2564) = 24;
    *(ULONG *)(v14 + a1 + 2616) = 3;
    *(ULONG *)(v14 + a1 + 2620) = 3;
    *(ULONG *)(v14 + a1 + 2608) = 2;
    if ( strcmp((const char *)(a1 + 2412), "max98357a") == 0 )
    {
      v15 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
      v16 = 16;
      ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
      v17 = 32 * v15;
      *(USHORT *)(32 * v15 + a1 + 2612) = 24;
LABEL_26:
      *(ULONG *)(v17 + a1 + 2604) = 2304000;
      v6 = 32 * (v15 + 2);
      *(ULONG *)(v6 + a1 + 2564) = v16;
LABEL_37:
      *(ULONG *)(v17 + a1 + 2616) = 3;
      *(ULONG *)(v17 + a1 + 2620) = 3;
      *(ULONG *)(v17 + a1 + 2608) = 2;
      *(USHORT *)(v17 + a1 + 2624) = 1;
      goto LABEL_48;
    }
    if ( strcmp((const char *)(a1 + 2412), "max98360a") == 0 )
    {
      v15 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
      v16 = 24;
      ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
      v17 = 32 * v15;
      *(USHORT *)(32 * v15 + a1 + 2612) = 24;
      goto LABEL_26;
    }
    if ( strcmp((const char *)(a1 + 2412), "max98390") == 0 )
    {
      v18 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
      ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
      v17 = 32 * v18;
      v6 = 32 * (v18 + 2);
      *(ULONG *)(v6 + a1 + 2564) = 32;
LABEL_36:
      *(USHORT *)(v17 + a1 + 2612) = 32;
      *(ULONG *)(v17 + a1 + 2604) = 3072000;
      goto LABEL_37;
    }
    if ( strcmp((const char *)(a1 + 2412), "rt1011") != 0 )
    {
      if ( strcmp((const char *)(a1 + 2412), "rt1015") != 0 )
      {
        v6 = (ULONG)(strcmp((const char *)(a1 + 2412), "rt5650"));
        if ( (ULONG)v6 != 0 )
          goto LABEL_48;
      }
      v21 = ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig;
      ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
      v17 = 32 * v21;
      v6 = 32 * (v21 + 2);
      *(ULONG *)(v6 + a1 + 2564) = 24;
      goto LABEL_36;
    }
    goto LABEL_32;
  }
  if ( v5 <= 1 )
  {
    v7 = 1;
    if ( v5 != 1 )
      v7 = 5;
    v8 = v7;
    ((struct CSAUDIO_CONTEXT *)a1)->u8CodecConfig = v7;
    v9 = (UCHAR)((v5 == 1) + 1);
    ((struct CSAUDIO_CONTEXT *)a1)->f_A25 = v9;
    ((struct CSAUDIO_CONTEXT *)a1)->u32SmartAmpPresent = 1;
    ((struct CSAUDIO_CONTEXT *)a1)->f_A0C = 1;
    ((struct CSAUDIO_CONTEXT *)a1)->f_A10 = 1;
    ((struct CSAUDIO_CONTEXT *)a1)->u16CodecId = 1;
    ((struct CSAUDIO_CONTEXT *)a1)->u32SampleRate = 19200000;
    v10 = 32 * v9;
    *(ULONG *)(v10 + a1 + 2604) = 2400000;
    *(ULONG *)(v10 + a1 + 2608) = 2;
    *(USHORT *)(v10 + a1 + 2612) = 25;
    *(ULONG *)(v10 + a1 + 2620) = 3;
    *(ULONG *)(v10 + a1 + 2616) = 3;
    *(ULONG *)(v10 + a1 + 2628) = 24;
    *(USHORT *)(32 * (v9 + 82) + a1) = 1;
    v11 = 32LL * (unsigned int)v8;
    v6 = 32 * (v8 + 82);
    *(ULONG *)(v11 + a1 + 2604) = 1536000;
    *(USHORT *)(v6 + a1) = 1;
    *(ULONG *)(v11 + a1 + 2608) = 2;
    *(USHORT *)(v11 + a1 + 2612) = 16;
    *(ULONG *)(v11 + a1 + 2620) = 3;
    *(ULONG *)(v11 + a1 + 2616) = 3;
    *(ULONG *)(v11 + a1 + 2628) = 16;
  }
LABEL_48:
  *(UCHAR *)(a1 + 2143) = 0;
  *(ULONG *)(a1 + 24) = -1666251081;
  *(ULONG *)(a1 + 28) = -1665226825;
  *(ULONG *)(a1 + 32) = -1746484435;
  *(ULONG *)(a1 + 36) = 1388250215;
  *(ULONG *)(a1 + 40) = 1518675874;
  *(ULONG *)(a1 + 44) = 1835528516;
  *(ULONG *)(a1 + 48) = 1680453828;
  *(ULONG *)(a1 + 52) = -1004591771;
  *(ULONG *)(a1 + 56) = -783260602;
  *(ULONG *)(a1 + 60) = 1385926406;
  *(ULONG *)(a1 + 64) = 1862483266;
  *(ULONG *)(a1 + 68) = -680386282;
  *(ULONG *)(a1 + 72) = 480329159;
  *(ULONG *)(a1 + 76) = 1925158681;
  *(ULONG *)(a1 + 80) = -297855683;
  *(ULONG *)(a1 + 84) = 1407534980;
  *(ULONG *)(a1 + 88) = -1647494692;
  *(ULONG *)(a1 + 92) = 801323120;
  *(ULONG *)(a1 + 96) = 1820933977;
  *(ULONG *)(a1 + 100) = 1326138642;
  *(ULONG *)(a1 + 104) = -84857869;
  *(ULONG *)(a1 + 108) = -1559247921;
  *(ULONG *)(a1 + 112) = 2013547639;
  *(ULONG *)(a1 + 116) = -1251825174;
  *(ULONG *)(a1 + 120) = -471529994;
  *(ULONG *)(a1 + 124) = -1529811561;
  *(ULONG *)(a1 + 128) = -925234498;
  *(ULONG *)(a1 + 132) = 1231291605;
  *(ULONG *)(a1 + 136) = 612312732;
  *(ULONG *)(a1 + 140) = -988667304;
  *(ULONG *)(a1 + 144) = -1558274900;
  *(ULONG *)(a1 + 148) = -1051517674;
  *(ULONG *)(a1 + 152) = -2037811307;
  *(ULONG *)(a1 + 156) = -2051107476;
  *(ULONG *)(a1 + 160) = -2085981581;
  *(ULONG *)(a1 + 164) = 197714753;
  *(ULONG *)(a1 + 168) = -529346259;
  *(ULONG *)(a1 + 172) = 711866921;
  *(ULONG *)(a1 + 176) = -847140263;
  *(ULONG *)(a1 + 180) = -348630446;
  *(ULONG *)(a1 + 184) = -1035054661;
  *(ULONG *)(a1 + 188) = -224440940;
  *(ULONG *)(a1 + 192) = -1256475080;
  *(ULONG *)(a1 + 196) = 456662145;
  *(ULONG *)(a1 + 200) = -1615687850;
  *(ULONG *)(a1 + 204) = 343439784;
  *(ULONG *)(a1 + 208) = 492364337;
  *(ULONG *)(a1 + 212) = -1218986188;
  *(ULONG *)(a1 + 216) = 1127837824;
  *(ULONG *)(a1 + 220) = 183477412;
  *(ULONG *)(a1 + 224) = 1915691519;
  *(ULONG *)(a1 + 228) = -1451111138;
  *(ULONG *)(a1 + 232) = 1669546754;
  *(ULONG *)(a1 + 236) = 924061852;
  *(ULONG *)(a1 + 240) = 1725731966;
  *(ULONG *)(a1 + 244) = 421268640;
  *(ULONG *)(a1 + 248) = -174420289;
  *(ULONG *)(a1 + 252) = -1894177936;
  *(ULONG *)(a1 + 256) = -984362309;
  *(ULONG *)(a1 + 260) = 642433927;
  *(ULONG *)(a1 + 264) = -1811487684;
  *(ULONG *)(a1 + 268) = -984088293;
  *(ULONG *)(a1 + 272) = -476949686;
  *(ULONG *)(a1 + 276) = -853002476;
  *(ULONG *)(a1 + 280) = 2032498725;
  *(ULONG *)(a1 + 284) = -723120721;
  *(ULONG *)(a1 + 288) = -142270969;
  *(ULONG *)(a1 + 292) = -301390242;
  *(ULONG *)(a1 + 296) = -1956392293;
  *(ULONG *)(a1 + 300) = -1302183786;
  *(ULONG *)(a1 + 304) = -1519575557;
  *(ULONG *)(a1 + 308) = 1556696229;
  *(ULONG *)(a1 + 312) = 352392139;
  *(ULONG *)(a1 + 316) = -1128153482;
  *(ULONG *)(a1 + 320) = 1224511952;
  *(ULONG *)(a1 + 324) = 1526418139;
  *(ULONG *)(a1 + 328) = -982657207;
  *(USHORT *)(a1 + 332) = -31485;
  *(UCHAR *)(a1 + 334) = 0;
  *(ULONG *)(a1 + 924) = -2111981785;
  *(ULONG *)(a1 + 928) = 497177066;
  *(ULONG *)(a1 + 932) = 2130736136;
  *(ULONG *)(a1 + 936) = 932406829;
  *(ULONG *)(a1 + 940) = -1592845417;
  ((struct CSAUDIO_CONTEXT *)a1)->u32TplgOffset = 425828458;
  *(ULONG *)(a1 + 948) = -1721352156;
  *(ULONG *)(a1 + 952) = -230668734;
  *(ULONG *)(a1 + 956) = -518665205;
  *(ULONG *)(a1 + 960) = 1674762771;
  *(ULONG *)(a1 + 964) = 376527647;
  *(ULONG *)(a1 + 968) = 1804656689;
  *(ULONG *)(a1 + 972) = -1769744968;
  *(ULONG *)(a1 + 976) = 1157436000;
  *(ULONG *)(a1 + 980) = -1295073810;
  *(ULONG *)(a1 + 984) = 2131014366;
  *(ULONG *)(a1 + 988) = -1710498820;
  *(ULONG *)(a1 + 992) = 468489361;
  *(ULONG *)(a1 + 996) = 88835767;
  *(ULONG *)(a1 + 1000) = -575648342;
  *(ULONG *)(a1 + 1004) = -732298607;
  *(ULONG *)(a1 + 1008) = -36886280;
  *(ULONG *)(a1 + 1012) = 2100402382;
  *(ULONG *)(a1 + 1016) = 823016431;
  *(ULONG *)(a1 + 1020) = 1863908695;
  *(ULONG *)(a1 + 1024) = 2068632701;
  *(ULONG *)(a1 + 1028) = 12477166;
  *(ULONG *)(a1 + 1032) = -1835399272;
  *(ULONG *)(a1 + 1036) = 1303226543;
  *(ULONG *)(a1 + 1040) = 340453463;
  *(ULONG *)(a1 + 1044) = 1545004181;
  *(ULONG *)(a1 + 1048) = -717272499;
  *(ULONG *)(a1 + 1052) = -711637193;
  *(ULONG *)(a1 + 1056) = 1206511316;
  *(ULONG *)(a1 + 1060) = 484763105;
  *(ULONG *)(a1 + 1064) = -582174097;
  *(ULONG *)(a1 + 1068) = 584985776;
  *(ULONG *)(a1 + 1072) = -449172356;
  *(ULONG *)(a1 + 1076) = -2067359778;
  *(ULONG *)(a1 + 1080) = -1791294547;
  *(ULONG *)(a1 + 1084) = -165872009;
  *(ULONG *)(a1 + 1088) = -469971781;
  *(ULONG *)(a1 + 1092) = -812650217;
  *(ULONG *)(a1 + 1096) = 37156087;
  *(ULONG *)(a1 + 1100) = 910769520;
  *(ULONG *)(a1 + 1104) = -1857041725;
  *(ULONG *)(a1 + 1108) = -497899628;
  *(ULONG *)(a1 + 1112) = -1392800047;
  *(ULONG *)(a1 + 1116) = 565475525;
  *(ULONG *)(a1 + 1120) = -579895491;
  *(ULONG *)(a1 + 1124) = -1132440227;
  *(ULONG *)(a1 + 1128) = -2023810841;
  *(ULONG *)(a1 + 1132) = 750248031;
  *(ULONG *)(a1 + 1136) = -1356743559;
  *(ULONG *)(a1 + 1140) = 603153918;
  *(ULONG *)(a1 + 1144) = 562919182;
  *(ULONG *)(a1 + 1148) = 1128723351;
  *(ULONG *)(a1 + 1152) = -1982361292;
  *(ULONG *)(a1 + 1156) = -464312458;
  *(ULONG *)(a1 + 1160) = -608544883;
  *(ULONG *)(a1 + 1164) = 859972500;
  *(ULONG *)(a1 + 1168) = 564172360;
  *(ULONG *)(a1 + 1172) = -1341095007;
  *(ULONG *)(a1 + 1176) = 831231191;
  *(ULONG *)(a1 + 1180) = 1945410736;
  *(ULONG *)(a1 + 1184) = -1988522630;
  *(ULONG *)(a1 + 1188) = -1767958880;
  *(ULONG *)(a1 + 1192) = 1069043063;
  *(ULONG *)(a1 + 1196) = -1855020472;
  *(ULONG *)(a1 + 1200) = -758043140;
  *(ULONG *)(a1 + 1204) = -273364608;
  *(ULONG *)(a1 + 1208) = -738331437;
  *(ULONG *)(a1 + 1212) = 1819573728;
  *(ULONG *)(a1 + 1216) = -1797291494;
  *(ULONG *)(a1 + 1220) = -2088149880;
  *(ULONG *)(a1 + 1224) = -598964700;
  *(ULONG *)(a1 + 1228) = 1588340330;
  *(ULONG *)(a1 + 1232) = -1639108088;
  *(ULONG *)(a1 + 1236) = 1768148056;
  *(ULONG *)(a1 + 1240) = 229626929;
  *(ULONG *)(a1 + 1244) = -631174274;
  *(ULONG *)(a1 + 1248) = 507316103;
  *(ULONG *)(a1 + 1252) = 1510521094;
  *(ULONG *)(a1 + 1256) = 1702739594;
  *(ULONG *)(a1 + 1260) = 1550291146;
  *(ULONG *)(a1 + 1264) = -1498875952;
  *(ULONG *)(a1 + 1268) = 476748442;
  *(ULONG *)(a1 + 1272) = -844014108;
  *(ULONG *)(a1 + 1276) = 1164994740;
  *(ULONG *)(a1 + 1280) = 956254985;
  *(ULONG *)(a1 + 1284) = -718697161;
  *(ULONG *)(a1 + 1288) = 1253736265;
  *(ULONG *)(a1 + 1292) = 1255723587;
  *(ULONG *)(a1 + 1296) = -732700772;
  *(ULONG *)(a1 + 1300) = 547294296;
  *(ULONG *)(a1 + 1304) = -318829036;
  *(ULONG *)(a1 + 1308) = -1423789304;
  *(ULONG *)(a1 + 1312) = 1293779256;
  *(ULONG *)(a1 + 1316) = 1218978022;
  *(ULONG *)(a1 + 1320) = 1462678239;
  *(ULONG *)(a1 + 1324) = 1383234407;
  *(ULONG *)(a1 + 1328) = 1287078096;
  *(ULONG *)(a1 + 1332) = -1095024347;
  *(ULONG *)(a1 + 1336) = 1048988020;
  *(ULONG *)(a1 + 1340) = 1972538974;
  *(ULONG *)(a1 + 1344) = -809377229;
  *(ULONG *)(a1 + 1348) = -407340297;
  *(ULONG *)(a1 + 1352) = -1479278719;
  *(ULONG *)(a1 + 1356) = 1866731610;
  *(ULONG *)(a1 + 1360) = -321640460;
  *(ULONG *)(a1 + 1364) = -1500792508;
  *(ULONG *)(a1 + 1368) = 812932956;
  *(ULONG *)(a1 + 1372) = -174602316;
  *(ULONG *)(a1 + 1376) = -1600247297;
  *(ULONG *)(a1 + 1380) = 1093916398;
  *(ULONG *)(a1 + 1384) = 1556428170;
  *(ULONG *)(a1 + 1388) = -1982408159;
  *(ULONG *)(a1 + 1392) = 1520024957;
  *(ULONG *)(a1 + 1396) = -736741505;
  *(ULONG *)(a1 + 1400) = -74766164;
  *(ULONG *)(a1 + 1404) = -1686834233;
  *(ULONG *)(a1 + 1408) = 1788587469;
  *(ULONG *)(a1 + 1412) = -1913536803;
  *(ULONG *)(a1 + 1416) = 1021912560;
  *(ULONG *)(a1 + 1420) = -1518151962;
  *(ULONG *)(a1 + 1424) = -719192652;
  *(ULONG *)(a1 + 1428) = 566113548;
  *(ULONG *)(a1 + 1432) = -2095372038;
  *(ULONG *)(a1 + 1436) = -1493087705;
  *(ULONG *)(a1 + 1440) = -1326878088;
  *(ULONG *)(a1 + 1444) = 667958676;
  *(ULONG *)(a1 + 1448) = 1452857856;
  *(ULONG *)(a1 + 1452) = 190502257;
  *(ULONG *)(a1 + 1456) = -396560997;
  *(ULONG *)(a1 + 1460) = -1667433318;
  *(ULONG *)(a1 + 1464) = -1248014762;
  *(ULONG *)(a1 + 1468) = 158213126;
  *(ULONG *)(a1 + 1472) = -1056496626;
  *(ULONG *)(a1 + 1476) = -1832665729;
  *(ULONG *)(a1 + 1480) = -240526615;
  *(ULONG *)(a1 + 1484) = -1810361641;
  *(ULONG *)(a1 + 1488) = -809024577;
  *(ULONG *)(a1 + 1492) = 1392565681;
  *(ULONG *)(a1 + 1496) = 1151918858;
  *(UCHAR *)(a1 + 1500) = 106;
  *(ULONG *)(a1 + 1502) = 537234598;
  *(ULONG *)(a1 + 1506) = 970919072;
  *(ULONG *)(a1 + 1510) = -334865152;
  *(ULONG *)(a1 + 1514) = 1147380197;
  *(ULONG *)(a1 + 1518) = 450549647;
  *(ULONG *)(a1 + 1522) = -1146499304;
  *(ULONG *)(a1 + 1526) = -833958620;
  *(ULONG *)(a1 + 1530) = -1803872931;
  *(ULONG *)(a1 + 1534) = 180726753;
  *(ULONG *)(a1 + 1538) = -114282078;
  *(ULONG *)(a1 + 1542) = -190948358;
  *(ULONG *)(a1 + 1546) = 1293217853;
  *(ULONG *)(a1 + 1550) = 2112362240;
  *(ULONG *)(a1 + 1554) = -1729723721;
  *(ULONG *)(a1 + 1558) = 135448965;
  *(ULONG *)(a1 + 1562) = 799449776;
  *(ULONG *)(a1 + 1566) = 2076667632;
  *(ULONG *)(a1 + 1570) = -18074949;
  *(ULONG *)(a1 + 1574) = 1602028533;
  *(ULONG *)(a1 + 1578) = 607875575;
  *(ULONG *)(a1 + 1582) = 53923850;
  *(ULONG *)(a1 + 1586) = -564300395;
  *(ULONG *)(a1 + 1590) = 1145672291;
  *(ULONG *)(a1 + 1594) = 74917600;
  *(ULONG *)(a1 + 1598) = 439759245;
  *(ULONG *)(a1 + 1602) = 1661256229;
  *(ULONG *)(a1 + 1606) = -860828264;
  *(ULONG *)(a1 + 1610) = 1101242778;
  *(ULONG *)(a1 + 1614) = 1894856320;
  *(ULONG *)(a1 + 1618) = 752342537;
  *(ULONG *)(a1 + 1622) = -1377650875;
  *(ULONG *)(a1 + 1626) = 875115632;
  *(ULONG *)(a1 + 1630) = 915718164;
  *(ULONG *)(a1 + 1634) = -1579811880;
  *(ULONG *)(a1 + 1638) = 1103204407;
  *(ULONG *)(a1 + 1642) = -1682212992;
  *(ULONG *)(a1 + 1646) = 1340302792;
  *(ULONG *)(a1 + 1650) = 1212057637;
  *(ULONG *)(a1 + 1654) = -286685809;
  *(ULONG *)(a1 + 1658) = 1409296936;
  *(ULONG *)(a1 + 1662) = -1840395040;
  *(ULONG *)(a1 + 1666) = 265534647;
  *(ULONG *)(a1 + 1670) = -888973350;
  *(ULONG *)(a1 + 1674) = 1166934029;
  *(ULONG *)(a1 + 1678) = 943073114;
  *(ULONG *)(a1 + 1682) = 333984424;
  *(ULONG *)(a1 + 1686) = -1228057034;
  *(ULONG *)(a1 + 1690) = 887826894;
  *(ULONG *)(a1 + 1694) = 192968649;
  *(ULONG *)(a1 + 1698) = -1441742893;
  *(ULONG *)(a1 + 1702) = 1989094883;
  *(ULONG *)(a1 + 1706) = 1793724335;
  *(ULONG *)(a1 + 1710) = 463761988;
  *(ULONG *)(a1 + 1714) = 1363114058;
  *(ULONG *)(a1 + 1718) = 1440771224;
  *(ULONG *)(a1 + 1722) = -554706738;
  *(ULONG *)(a1 + 1726) = -1321602610;
  *(ULONG *)(a1 + 1730) = 2041643464;
  *(ULONG *)(a1 + 1734) = 899083704;
  *(ULONG *)(a1 + 1738) = 716768040;
  *(ULONG *)(a1 + 1742) = 1756210016;
  *(ULONG *)(a1 + 1746) = 1452313767;
  *(ULONG *)(a1 + 1750) = 607615829;
  *(ULONG *)(a1 + 1754) = 281792268;
  *(ULONG *)(a1 + 1758) = -935185028;
  *(ULONG *)(a1 + 1762) = 14418058;
  *(ULONG *)(a1 + 1766) = 14320818;
  *(ULONG *)(a1 + 1770) = -2146752264;
  *(ULONG *)(a1 + 1774) = -432436500;
  *(ULONG *)(a1 + 1778) = 1498588483;
  *(ULONG *)(a1 + 1782) = 243272726;
  *(ULONG *)(a1 + 1786) = -764153840;
  *(ULONG *)(a1 + 1790) = 66842729;
  *(ULONG *)(a1 + 1794) = 486720000;
  *(ULONG *)(a1 + 1798) = 1674039296;
  *(ULONG *)(a1 + 1802) = 623275520;
  *(ULONG *)(a1 + 1806) = -803978588;
  *(ULONG *)(a1 + 1810) = 457355673;
  *(ULONG *)(a1 + 1814) = -980953165;
  *(ULONG *)(a1 + 1818) = 1115262638;
  *(ULONG *)(a1 + 1822) = 1760890016;
  *(ULONG *)(a1 + 1826) = 671249443;
  *(ULONG *)(a1 + 1830) = -1007543588;
  *(ULONG *)(a1 + 1834) = -2009538352;
  *(ULONG *)(a1 + 1838) = -2044819123;
  *(ULONG *)(a1 + 1842) = 2128858156;
  *(ULONG *)(a1 + 1846) = 51938955;
  *(ULONG *)(a1 + 1850) = 145640364;
  *(ULONG *)(a1 + 1854) = -1847656167;
  *(ULONG *)(a1 + 1858) = -1411962015;
  *(ULONG *)(a1 + 1862) = 352198541;
  *(ULONG *)(a1 + 1866) = -1642092764;
  *(ULONG *)(a1 + 1870) = -756317606;
  *(ULONG *)(a1 + 1874) = 733650693;
  *(ULONG *)(a1 + 1878) = 1163988907;
  *(ULONG *)(a1 + 1882) = -174863558;
  *(ULONG *)(a1 + 1886) = -580066662;
  *(ULONG *)(a1 + 1890) = -1816335456;
  *(ULONG *)(a1 + 1894) = 456293860;
  *(ULONG *)(a1 + 1898) = -729249653;
  *(ULONG *)(a1 + 1902) = 1083507030;
  *(ULONG *)(a1 + 1906) = -505210421;
  *(ULONG *)(a1 + 1910) = -622705375;
  *(ULONG *)(a1 + 1914) = 440021814;
  *(ULONG *)(a1 + 1918) = -2000641274;
  *(ULONG *)(a1 + 1922) = 246431599;
  *(ULONG *)(a1 + 1926) = -1897314892;
  *(ULONG *)(a1 + 1930) = 486591744;
  *(ULONG *)(a1 + 1934) = 1912215721;
  *(ULONG *)(a1 + 1938) = -1820353873;
  *(ULONG *)(a1 + 1942) = -1907437172;
  *(ULONG *)(a1 + 1946) = 246896428;
  *(ULONG *)(a1 + 1950) = 633318064;
  *(ULONG *)(a1 + 1954) = 244973682;
  *(ULONG *)(a1 + 1958) = 685800300;
  *(ULONG *)(a1 + 1962) = 1868200722;
  *(ULONG *)(a1 + 1966) = 503564156;
  *(ULONG *)(a1 + 1970) = 281750211;
  *(ULONG *)(a1 + 1974) = -658195554;
  *(ULONG *)(a1 + 1978) = 109093292;
  *(ULONG *)(a1 + 1982) = 516998440;
  *(ULONG *)(a1 + 1986) = 1091186269;
  *(ULONG *)(a1 + 1990) = -2140797666;
  *(ULONG *)(a1 + 1994) = -1816794930;
  *(ULONG *)(a1 + 1998) = -637160447;
  *(ULONG *)(a1 + 2002) = -1579992215;
  *(ULONG *)(a1 + 2006) = -2093287750;
  *(ULONG *)(a1 + 2010) = -57958682;
  *(ULONG *)(a1 + 2014) = 1184856684;
  *(ULONG *)(a1 + 2018) = 1091746323;
  *(ULONG *)(a1 + 2022) = 1894053180;
  *(ULONG *)(a1 + 2026) = 1327581045;
  *(ULONG *)(a1 + 2030) = 1695072949;
  *(ULONG *)(a1 + 2034) = -897993242;
  *(ULONG *)(a1 + 2038) = 608734012;
  *(ULONG *)(a1 + 2042) = -1004951241;
  *(ULONG *)(a1 + 2046) = 1185010535;
  *(ULONG *)(a1 + 2050) = 899559079;
  *(ULONG *)(a1 + 2054) = 1135174685;
  *(ULONG *)(a1 + 2058) = -1929829048;
  *(ULONG *)(a1 + 2062) = -1857871276;
  *(ULONG *)(a1 + 2066) = 274011286;
  *(ULONG *)(a1 + 2070) = 1342622136;
  *(ULONG *)(a1 + 2074) = -429571833;
  *(ULONG *)(a1 + 2078) = -865817014;
  *(ULONG *)(a1 + 2082) = 230807848;
  *(ULONG *)(a1 + 2086) = 90196467;
  *(ULONG *)(a1 + 2090) = 1432478483;
  *(ULONG *)(a1 + 2094) = 253371961;
  *(ULONG *)(a1 + 2098) = -799313439;
  *(ULONG *)(a1 + 2102) = 998541822;
  *(ULONG *)(a1 + 2106) = -962321071;
  *(ULONG *)(a1 + 2110) = 1987339859;
  *(ULONG *)(a1 + 2114) = -1569816078;
  *(ULONG *)(a1 + 2118) = 1278280544;
  *(ULONG *)(a1 + 2122) = -2001641076;
  *(ULONG *)(a1 + 2126) = -758616832;
  *(ULONG *)(a1 + 2130) = 385448633;
  *(ULONG *)(a1 + 2134) = -264765048;
  *(ULONG *)(a1 + 2138) = -1966638718;
  *(UCHAR *)(a1 + 2142) = 1;
  return v6;
}



