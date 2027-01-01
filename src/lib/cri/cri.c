// lib/cri/cri.c
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 223 | FO 0x005F5B60 .. 0x00651980

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_7B4528[16] = // EXE VA 0x00BB3A68 (1.1.0: 0x00BB4528) VERIFIED
{
  96000,
  88200,
  64000,
  48000,
  44100,
  32000,
  24000,
  22050,
  16000,
  12000,
  11025,
  8000,
  -1,
  -1,
  -1,
  -1
}; // weak
int dword_7B4568[16] = { 0, 32, 48, 56, 64, 80, 96, 112, 128, 160, 192, 224, 256, 320, 384, -1 }; // weak | EXE VA 0x00BB3AA8 (1.1.0: 0x00BB4568) VERIFIED
int dword_7B45A8[4] = { 44100, 48000, 32000, -1 }; // weak | EXE VA 0x00BB3AE8 (1.1.0: 0x00BB45A8) VERIFIED
int dword_7B45B8[4] = { 2, 2, 2, 1 }; // weak | EXE VA 0x00BB3AF8 (1.1.0: 0x00BB45B8) VERIFIED
int (*SFD_tr_vd_mpv_0[2])() = { &clear1Fields_626700, &sub_625E90 }; // weak | EXE VA 0x00BB7430 (1.1.0: 0x00BB7EF0) VERIFIED
int dword_7B7F30[] = { 30000 }; // weak | EXE VA 0x00BB7470 (1.1.0: 0x00BB7F30) VERIFIED
int dword_7B7F34[31] = // EXE VA 0x00BB7474 (1.1.0: 0x00BB7F34) VERIFIED
{
  1001,
  24000,
  1001,
  24000,
  1000,
  25000,
  1000,
  30000,
  1001,
  30000,
  1000,
  50000,
  1000,
  60000,
  1001,
  60000,
  1000,
  30000,
  1001,
  30000,
  1001,
  30000,
  1001,
  30000,
  1001,
  30000,
  1001,
  30000,
  1001,
  30000,
  1001
}; // weak
int (*SFD_tr_ad_adxt[2])() = { &SFADXT_Init, &SFADXT_Finish }; // weak | EXE VA 0x00BB7648 (1.1.0: 0x00BB8108) VERIFIED
_BYTE dword_7B8D58[256] = // EXE VA 0x00BB8298 (1.1.0: 0x00BB8D58) VERIFIED
{
  4,
  3,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  0,
  0,
  32,
  64,
  0,
  16,
  0,
  128,
  8,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
int dword_82F4CC = 134217728; // weak | EXE VA 0x00C2BC5C (1.1.0: 0x00C2F4CC) VERIFIED
int dword_82F4D0 = 134217728; // weak | EXE VA 0x00C2BC60 (1.1.0: 0x00C2F4D0) VERIFIED
int dword_82F4D4 = 3; // weak | EXE VA 0x00C2BC64 (1.1.0: 0x00C2F4D4) VERIFIED
int mwsfd_packsize = 2048; // weak | EXE VA 0x00C2C110 (1.1.0: 0x00C2F980) VERIFIED
_UNKNOWN unk_82FCEC; // weak | EXE VA 0x00C2D048 (1.1.0: 0x00C308B8) WEAK
int dword_82FCF4 = 0; // weak | EXE VA 0x00C2C484 (1.1.0: 0x00C2FCF4) VERIFIED
int dword_82FD00 = 0; // weak | EXE VA 0x00C2C490 (1.1.0: 0x00C2FD00) VERIFIED
_UNKNOWN unk_82FD54; // weak | EXE VA 0x00C2D0B4 (1.1.0: 0x00C30924) WEAK
int (***off_830F78)() = &off_7B77D8; // weak | EXE VA 0x00C2D708 (1.1.0: 0x00C30F78) VERIFIED
int (***off_830FF0)() = &off_7B77FC; // weak | EXE VA 0x00C2D780 (1.1.0: 0x00C30FF0) VERIFIED
int (***off_831060)() = &off_7B7820; // weak | EXE VA 0x00C2D7F0 (1.1.0: 0x00C31060) VERIFIED
int (***off_8310B8)() = &off_7B7844; // weak | EXE VA 0x00C2D848 (1.1.0: 0x00C310B8) VERIFIED
int (***off_831110)() = &off_7B7868; // weak | EXE VA 0x00C2D8A0 (1.1.0: 0x00C31110) VERIFIED
int (***off_831168)() = &off_7B788C; // weak | EXE VA 0x00C2D8F8 (1.1.0: 0x00C31168) VERIFIED
int (***off_8311C0)() = &off_7B78B0; // weak | EXE VA 0x00C2D950 (1.1.0: 0x00C311C0) VERIFIED
int dword_E97CE8; // weak | EXE VA 0x01294468 (1.1.0: 0x01297CE8) VERIFIED
char byte_E97CF0[384]; // idb | EXE VA 0x01294470 (1.1.0: 0x01297CF0) VERIFIED
int dword_E9884C; // weak | EXE VA 0x01294FCC (1.1.0: 0x0129884C) VERIFIED
int sjb; // weak | EXE VA 0x01295008 (1.1.0: 0x01298888) VERIFIED
int mwsfd_sisjadr; // weak | EXE VA 0x0129A018 (1.1.0: 0x0129D898) VERIFIED
int mwg_main_fid; // weak | EXE VA 0x0129A358 (1.1.0: 0x0129DBD8) VERIFIED
int dword_E9DC0C; // weak | EXE VA 0x0129A38C (1.1.0: 0x0129DC0C) VERIFIED
int dword_E9DC10; // weak | EXE VA 0x0129A390 (1.1.0: 0x0129DC10) VERIFIED
int dword_E9DC14; // weak | EXE VA 0x0129A394 (1.1.0: 0x0129DC14) VERIFIED
int dword_E9DC18; // weak | EXE VA 0x0129A398 (1.1.0: 0x0129DC18) VERIFIED
int dword_E9DC1C; // weak | EXE VA 0x0129A39C (1.1.0: 0x0129DC1C) VERIFIED
char byte_E9DC20[64]; // idb | EXE VA 0x0129A3A0 (1.1.0: 0x0129DC20) VERIFIED
_UNKNOWN unk_E9DC60; // weak | EXE VA 0x0129A3E0 (1.1.0: 0x0129DC60) VERIFIED
int dword_E9DD70; // weak | EXE VA 0x0129A4F0 (1.1.0: 0x0129DD70) VERIFIED
char byte_E9DD78[256]; // idb | EXE VA 0x0129A4F8 (1.1.0: 0x0129DD78) VERIFIED
int dword_E9DE78; // weak | EXE VA 0x0129A5F8 (1.1.0: 0x0129DE78) VERIFIED
int dword_E9DE7C; // weak | EXE VA 0x0129A5FC (1.1.0: 0x0129DE7C) VERIFIED
int dword_E9DED8; // weak | EXE VA 0x0129A658 (1.1.0: 0x0129DED8) VERIFIED
int dword_E9DEDC; // weak | EXE VA 0x0129A65C (1.1.0: 0x0129DEDC) VERIFIED
int dword_E9DF4C; // weak | EXE VA 0x0129A6CC (1.1.0: 0x0129DF4C) VERIFIED
int dword_E9F680[]; // weak | EXE VA 0x0129BE00 (1.1.0: 0x0129F680) VERIFIED
int dword_E9F684[]; // weak | EXE VA 0x0129BE04 (1.1.0: 0x0129F684) VERIFIED
int dword_F3A940[]; // weak | EXE VA 0x013370C0 (1.1.0: 0x0133A940) VERIFIED
int dword_F3A944[]; // weak | EXE VA 0x013370C4 (1.1.0: 0x0133A944) VERIFIED
int mpvmulti_dlgresize; // weak | EXE VA 0x013370E8 (1.1.0: 0x0133A968) VERIFIED
int dword_F3A970; // weak | EXE VA 0x013370F0 (1.1.0: 0x0133A970) VERIFIED
int dword_F3A994; // weak | EXE VA 0x01337114 (1.1.0: 0x0133A994) VERIFIED
int (__cdecl *dword_105B34C)(_DWORD, _DWORD); // weak | EXE VA 0x01457ACC (1.1.0: 0x0145B34C) VERIFIED
int dword_105B350; // weak | EXE VA 0x01457AD0 (1.1.0: 0x0145B350) VERIFIED
int dword_105B354; // weak | EXE VA 0x01457AD4 (1.1.0: 0x0145B354) VERIFIED
int (*(*dword_11BFE0C)(void))(void); // weak | EXE VA 0x015BC56C (1.1.0: 0x015BFE0C) VERIFIED
int dword_11C2BF8; // weak | EXE VA 0x015BF358 (1.1.0: 0x015C2BF8) VERIFIED
int dword_11C5BF8; // weak | EXE VA 0x015C2358 (1.1.0: 0x015C5BF8) VERIFIED
int dword_11C5BFC; // weak | EXE VA 0x015C235C (1.1.0: 0x015C5BFC) VERIFIED
int dword_11C5C00; // weak | EXE VA 0x015C2360 (1.1.0: 0x015C5C00) VERIFIED
char Destination[448]; // idb
int sflib_log; // weak | EXE VA 0x015C25A4 (1.1.0: 0x015C5E44) VERIFIED
int dword_12FB964; // weak | EXE VA 0x016F80C4 (1.1.0: 0x016FB964) VERIFIED
int mwsfd_log; // weak | EXE VA 0x016F80EC (1.1.0: 0x016FB98C) VERIFIED

//======================================================================
// uses_strlen_strnicmp_5F6760
// FO: 0x005F5B60 | RVA: 0x005F6760 | VA: 0x009F6760 | address: VERIFIED
// 1.1.0 FO: 0x005F7010 | RVA: 0x005F7C10 | VA: 0x009F7C10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: StopWatch::GetSecondsFloat_mb
//======================================================================
int uses_strlen_strnicmp_5F6760(const char *a1)
{
  int v1;
  uint32_t strlenRet;
  int v4;
  const char *i;
  size_t strlenRet2;

  v1 = dword_E97CE8;
  if ( dword_E97CE8 <= 0 || !a1 )
    return dword_82F4D0;
  strlenRet = strlen(a1);
  if ( !strlenRet )
    return dword_82F4D0;
  v4 = 0;
  if ( dword_E97CE8 <= 0 )
    return dword_82F4D0;
  for ( i = byte_E97CF0; ; i += 0x10 )
  {
    strlenRet2 = strlen(i);
    if ( strlenRet >= strlenRet2 )
      break;
LABEL_11:
    if ( ++v4 >= v1 )
      return dword_82F4D0;
  }
  if ( _strnicmp(&a1[strlenRet - strlenRet2], i, strlenRet2) )
  {
    v1 = dword_E97CE8;
    goto LABEL_11;
  }
  return dword_82F4CC;
}

//======================================================================
// sub_5F67F0
// FO: 0x005F5BF0 | RVA: 0x005F67F0 | VA: 0x009F67F0 | address: VERIFIED
// 1.1.0 FO: 0x005F70A0 | RVA: 0x005F7CA0 | VA: 0x009F7CA0 | code: same
// name: UNKNOWN
// called by: cri_lpcm_strlen_5F6840
//======================================================================
int sub_5F67F0()
{
  int result;

  dword_E97CE8 = 0;
  memset(byte_E97CF0, 0, 0x80u);
  result = 0x8000000;
  dword_82F4CC = 0x8000000;
  dword_82F4D0 = 0x8000000;
  return result;
}

//======================================================================
// set_dword_82F4D4_5F6820
// FO: 0x005F5C20 | RVA: 0x005F6820 | VA: 0x009F6820 | address: VERIFIED
// 1.1.0 FO: 0x005F70D0 | RVA: 0x005F7CD0 | VA: 0x009F7CD0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: StopWatch::GetSecondsFloat_mb
//======================================================================
int set_dword_82F4D4_5F6820(int a1)
{
  dword_82F4D4 = a1;
  return a1;
}

//======================================================================
// get_dword_82F4D4_5F6830
// FO: 0x005F5C30 | RVA: 0x005F6830 | VA: 0x009F6830 | address: VERIFIED
// 1.1.0 FO: 0x005F70E0 | RVA: 0x005F7CE0 | VA: 0x009F7CE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: StopWatch::GetSecondsFloat_mb
//======================================================================
int get_dword_82F4D4_5F6830()
{
  return dword_82F4D4;
}

//======================================================================
// cri_lpcm_strlen_5F6840
// FO: 0x005F5C40 | RVA: 0x005F6840 | VA: 0x009F6840 | address: VERIFIED
// 1.1.0 FO: 0x005F70F0 | RVA: 0x005F7CF0 | VA: 0x009F7CF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: StopWatch::GetSecondsFloat_mb
//======================================================================
int cri_lpcm_strlen_5F6840(int a1, uint32_t a2, int a3)
{
  int result;
  int v4;
  char *v5;
  uint8_t *v6;
  uint32_t i;

  if ( a1 != 0x20000000 && a1 != 0x10000000 && a1 != 0x8000000 )
    return CRIERR_CallErr("E2010091701 : Unsupported file access mode.");
  if ( a2 > 8 )
    return CRIERR_CallErr("E2010091702 : The number of filters is invalid.");
  v4 = 0;
  dword_E97CE8 = 0;
  result = (int)memset(byte_E97CF0, 0, 0x80u);
  dword_82F4CC = 0x8000000;
  dword_82F4D0 = 0x8000000;
  if ( a2 && a1 != 0x8000000 )
  {
    if ( !a3 )
      return CRIERR_CallErr("E2010091703 : NULL pointer is passed.");
    v5 = byte_E97CF0;
    while ( 2 )
    {
      v6 = *(uint8_t **)(a3 + 4 * v4);
      if ( v6 )
      {
        result = strlen(*(const char **)(a3 + 4 * v4));
        if ( result && (uint32_t)result < 0xF )
        {
          if ( *v6 == 0x2A )
          {
            if ( result == 1 )
            {
              dword_82F4D0 = a1;
            }
            else
            {
              for ( i = 1; i < result; ++i )
              {
                if ( v6[i] == 0x2A )
                {
                  CRIERR_CallErr("E2010091707 : Specified filter string is invalid.");
                  return initSystemDefaults();
                }
              }
              result = CRICRW_Strcpy(v5, 0x10u, v6 + 1);
              ++v4;
              v5 += 0x10;
              if ( v4 < (int)a2 )
                continue;
              dword_E97CE8 = a2;
              dword_82F4CC = a1;
            }
            return result;
          }
          CRIERR_CallErr("E2010091706 : Specified filter string is invalid.");
        }
        else
        {
          CRIERR_CallErr("E2010091705 : The length of filter string is invalid.");
        }
      }
      else
      {
        CRIERR_CallErr("E2010091704 : NULL pointer is passed.");
      }
      break;
    }
    return initSystemDefaults();
  }
  return result;
}
// 5F7DB7: conditional instruction was optimized away because eax.4 is in (2..E)
// 5F7D77: conditional instruction was optimized away because %a2.4 is in (1..8)

//======================================================================
// uses_QueryPerformanceFrequency_GetTickCount_5F6A20
// FO: 0x005F5E20 | RVA: 0x005F6A20 | VA: 0x009F6A20 | address: VERIFIED
// 1.1.0 FO: 0x005F72D0 | RVA: 0x005F7ED0 | VA: 0x009F7ED0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int uses_QueryPerformanceFrequency_GetTickCount_5F6A20()
{
  DWORD TickCount;
  LONGLONG v1;
  int v2;
  LARGE_INTEGER PerformanceCount;
  LARGE_INTEGER v5;
  LARGE_INTEGER Frequency;
  LONGLONG v7;

  QueryPerformanceFrequency(&Frequency);
  TickCount = GetTickCount();
  srand(TickCount);
  QueryPerformanceCounter(&PerformanceCount);
  rand();
  rand();
  rand();
  rand();
  rand();
  rand();
  rand();
  rand();
  QueryPerformanceCounter(&v5);
  v1 = 1000000 * (v5.QuadPart - PerformanceCount.QuadPart) / Frequency.QuadPart;
  Sleep(0xAu);
  QueryPerformanceCounter(&PerformanceCount);
  v2 = 0;
  v7 = v1 / 0xA;
  do
  {
    rand();
    rand();
    rand();
    rand();
    rand();
    rand();
    rand();
    rand();
    QueryPerformanceCounter(&v5);
    if ( 0xF4240 * (v5.QuadPart - PerformanceCount.QuadPart) / Frequency.QuadPart < v7 )
      break;
    ++v2;
    PerformanceCount = v5;
  }
  while ( v2 < 0x80 );
  return 0;
}

//======================================================================
// noxref_5F95E0
// FO: 0x005F7530 | RVA: 0x005F8130 | VA: 0x009F8130 | address: VERIFIED
// 1.1.0 FO: 0x005F89E0 | RVA: 0x005F95E0 | VA: 0x009F95E0 | code: same
// called by: nobody found
// call: uint32_t __usercall noxref_5F95E0@<eax>(void (__stdcall ***a1)(uint32_t, char *)@<eax>)
//======================================================================
uint32_t noxref_5F95E0(void (***a1)(uint32_t, char *))
{
  char v2[4];
  uint32_t v3;

  (**a1)(a1, v2);
  if ( v3 <= 0x40 )
    return 0;
  CRIERR_CallErr("E2009112701 : Not supported voice format.");
  return 0xFFFFFFFF;
}

//======================================================================
// noxref_5FB990
// FO: 0x005F98E0 | RVA: 0x005FA4E0 | VA: 0x009FA4E0 | address: VERIFIED
// 1.1.0 FO: 0x005FAD90 | RVA: 0x005FB990 | VA: 0x009FB990 | code: same
// called by: nobody found
//======================================================================
FILE *noxref_5FB990(char *FileName, char *Mode)
{
  FILE *v2;
  errno_t fopenSRet;
  FILE *Stream;

  Stream = v2;
  fopenSRet = fopen_s(&Stream, FileName, Mode);
  return fopenSRet == 0 ? Stream : 0;
}
// 5FB990: variable 'v2' is possibly undefined

//======================================================================
// ADXSJD_TermSupply
// FO: 0x005FE2E0 | RVA: 0x005FEEE0 | VA: 0x009FEEE0 | address: VERIFIED
// 1.1.0 FO: 0x005FF790 | RVA: 0x00600390 | VA: 0x00A00390 | code: same
// called by: ADXSJD_EntryFltFunc, noxref_5FB990
//======================================================================
int ADXSJD_TermSupply(int a1)
{
  ADXB_AhxTermSupply(*(uint32_t *)(a1 + 4));
  ADXB_MpaTermSupply(*(uint32_t *)(a1 + 4));
  ADXB_M2aTermSupply(*(uint32_t *)(a1 + 4));
  return processAudioData_0xDC(*(uint32_t *)(a1 + 4));
}

//======================================================================
// j_ADXCRS_Init
// FO: 0x005FEA20 | RVA: 0x005FF620 | VA: 0x009FF620 | address: VERIFIED
// 1.1.0 FO: 0x005FFED0 | RVA: 0x00600AD0 | VA: 0x00A00AD0 | code: same
// called by: noxref_5FB990
//======================================================================
int j_ADXCRS_Init(int a1, int Type)
{
  return ADXCRS_Init(*(uint32_t *)(a1 + 4), Type);
}

//======================================================================
// ADXSJD_SetDefFmt
// FO: 0x005FEA30 | RVA: 0x005FF630 | VA: 0x009FF630 | address: VERIFIED
// 1.1.0 FO: 0x005FFEE0 | RVA: 0x00600AE0 | VA: 0x00A00AE0 | code: same
// called by: noxref_5FB990
//======================================================================
int ADXSJD_SetDefFmt(int a1, int a2)
{
  return ADXB_SetDefFmt(*(uint32_t *)(a1 + 4), a2);
}

//======================================================================
// ADXSJD_EntryFltFunc
// FO: 0x005FEA90 | RVA: 0x005FF690 | VA: 0x009FF690 | address: VERIFIED
// 1.1.0 FO: 0x005FFF40 | RVA: 0x00600B40 | VA: 0x00A00B40 | code: same
// called by: noxref_5FB990
//======================================================================
int ADXSJD_EntryFltFunc(uint32_t *a1, int a2, int a3)
{
  a1[0x16] = a2;
  a1[0x17] = a3;
  return processMultipleAudioHandlers((uint32_t *)a1[1], a2, a3);
}

//======================================================================
// ADXCRS_Init
// FO: 0x00608E30 | RVA: 0x00609A30 | VA: 0x00A09A30 | address: VERIFIED
// 1.1.0 FO: 0x0060A2E0 | RVA: 0x0060AEE0 | VA: 0x00A0AEE0 | code: same
// called by: j_ADXCRS_Init
//======================================================================
int ADXCRS_Init(int v, int Type)
{
  int result;

  result = Type - 3;
  switch ( Type )
  {
    case 3:
    case 4:
      *(uint16_t *)(v + 0x98) = 0xB;
      break;
    case 0xF:
      *(uint16_t *)(v + 0x98) = 0xC;
      result = 0xC;
      break;
    case 0x80:
      *(uint16_t *)(v + 0x98) = 0xD;
      result = v;
      break;
    default:
      *(uint16_t *)(v + 0x98) = 0;
      break;
  }
  return result;
}

//======================================================================
// ADXB_SetDefFmt
// FO: 0x00608F20 | RVA: 0x00609B20 | VA: 0x00A09B20 | address: VERIFIED
// 1.1.0 FO: 0x0060A3D0 | RVA: 0x0060AFD0 | VA: 0x00A0AFD0 | code: same
// called by: ADXSJD_SetDefFmt
//======================================================================
int ADXB_SetDefFmt(int a1, int a2)
{
  int result;

  switch ( a2 )
  {
    case 3:
    case 4:
      result = a1;
      if ( *(uint32_t *)(a1 + 0xC4) )
        *(uint16_t *)(a1 + 0x9A) = 0xB;
      else
        result = ADXERR_CallErrFunc1_("E20040217 : MPEG Audio decoding function is required.");
      break;
    case 0xF:
      result = a1;
      if ( *(uint32_t *)(a1 + 0xD0) )
        *(uint16_t *)(a1 + 0x9A) = 0xC;
      else
        result = ADXERR_CallErrFunc1_("E20040217 : MPEG2 AAC decoding function is required.");
      break;
    case 0x80:
      result = a1;
      if ( *(uint32_t *)(a1 + 0xDC) )
        *(uint16_t *)(a1 + 0x9A) = 0xD;
      else
        result = ADXERR_CallErrFunc1_("E20090727 : LPCM decoding function is required.");
      break;
    default:
      *(uint16_t *)(a1 + 0x9A) = 0;
      result = a1;
      break;
  }
  return result;
}

//======================================================================
// ADXSJD_EntryFltFunc_helper_60A0B0
// FO: 0x006094B0 | RVA: 0x0060A0B0 | VA: 0x00A0A0B0 | address: VERIFIED
// 1.1.0 FO: 0x0060A960 | RVA: 0x0060B560 | VA: 0x00A0B560 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: ADXSJD_EntryFltFunc
//======================================================================
char ADXSJD_EntryFltFunc_helper_60A0B0(int a1, uint8_t *a2, uint8_t *a3)
{
  char result;

  *a2 = *(uint8_t *)(a1 + 0x102);
  result = *(uint8_t *)(a1 + 0x103);
  *a3 = result;
  return result;
}

//======================================================================
// ADXSJD_EntryFltFunc_helper_60A7F0
// FO: 0x00609BF0 | RVA: 0x0060A7F0 | VA: 0x00A0A7F0 | address: VERIFIED
// 1.1.0 FO: 0x0060B0A0 | RVA: 0x0060BCA0 | VA: 0x00A0BCA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: ADXSJD_EntryFltFunc
//======================================================================
int ADXSJD_EntryFltFunc_helper_60A7F0(uint32_t *a1, int a2, int a3)
{
  int v3;
  int v4;
  int result;
  int v6;

  v3 = a1[0x2E];                                // 处理偏移0xB8(0x2E*4)的音频处理器
  if ( v3 )
    dword_E987F8(v3, a2, a3);
  v4 = a1[0x31];
  if ( v4 )
    dword_E987FC(v4, a2, a3);
  result = a1[0x34];
  if ( result )
    result = dword_E98800(result, a2, a3);
  v6 = a1[0x37];
  if ( v6 )
    return dword_E98804(v6, a2, a3);
  return result;
}

//======================================================================
// call_ADXB_SetDefPrm_60AC80
// FO: 0x0060A080 | RVA: 0x0060AC80 | VA: 0x00A0AC80 | address: VERIFIED
// 1.1.0 FO: 0x0060B530 | RVA: 0x0060C130 | VA: 0x00A0C130 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: ADXSJD_TermSupply
//======================================================================
int call_ADXB_SetDefPrm_60AC80(int a1)
{
  *(uint16_t *)(a1 + 0x98) = *(uint16_t *)(a1 + 0x9A);
  return ADXB_SetDefPrm(a1);
}

//======================================================================
// noxref_5FB990_helper_60AF10
// FO: 0x0060A310 | RVA: 0x0060AF10 | VA: 0x00A0AF10 | address: VERIFIED
// 1.1.0 FO: 0x0060B7C0 | RVA: 0x0060C3C0 | VA: 0x00A0C3C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: noxref_5FB990
//======================================================================
int noxref_5FB990_helper_60AF10(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 0xDC);
  if ( result )
    return dword_E98818(*(uint32_t *)(a1 + 0xDC));
  return result;
}

//======================================================================
// noxref_5FB990_helper_60AF30
// FO: 0x0060A330 | RVA: 0x0060AF30 | VA: 0x00A0AF30 | address: VERIFIED
// 1.1.0 FO: 0x0060B7E0 | RVA: 0x0060C3E0 | VA: 0x00A0C3E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: noxref_5FB990
//======================================================================
int noxref_5FB990_helper_60AF30(int a1, int a2)
{
  int result;

  *(uint32_t *)(a1 + 0xE0) = a2;
  result = a2 / 0x20;
  *(uint32_t *)(a1 + 0xE4) = a2 / 0x20;
  if ( a2 / 0x20 <= 0 )
    *(uint32_t *)(a1 + 0xE4) = 1;
  return result;
}

//======================================================================
// ADXSJD_TermSupply_helper_60AF60
// FO: 0x0060A360 | RVA: 0x0060AF60 | VA: 0x00A0AF60 | address: VERIFIED
// 1.1.0 FO: 0x0060B810 | RVA: 0x0060C410 | VA: 0x00A0C410 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: ADXSJD_TermSupply
//======================================================================
int ADXSJD_TermSupply_helper_60AF60(int a1)
{
  int result;

  result = *(uint32_t *)(a1 + 0xDC);              // 访问偏移0xDC的音频数据指针（与0x6B6AC0函数相同偏移）
  if ( result )
    return dword_E9881C(*(uint32_t *)(a1 + 0xDC));
  return result;
}

//======================================================================
// sub_60AF80
// FO: 0x0060A380 | RVA: 0x0060AF80 | VA: 0x00A0AF80 | address: VERIFIED
// 1.1.0 FO: 0x0060B830 | RVA: 0x0060C430 | VA: 0x00A0C430 | code: same
// name: UNKNOWN
// called by: call_ADXB_SetDefPrm_60AC80
//======================================================================
int sub_60AF80(int a1)
{
  int result;

  result = a1;
  if ( *(uint32_t *)(a1 + 0xDC) )
    return dword_E98820();
  return result;
}

//======================================================================
// sub_60AFA0
// FO: 0x0060A3A0 | RVA: 0x0060AFA0 | VA: 0x00A0AFA0 | address: VERIFIED
// 1.1.0 FO: 0x0060B850 | RVA: 0x0060C450 | VA: 0x00A0C450 | code: same
// name: UNKNOWN
// called by: call_ADXB_SetDefPrm_60AC80
//======================================================================
int sub_60AFA0(int a1, int a2, int a3)
{
  if ( !*(uint32_t *)(a1 + 0xDC) )
    return 0xFFFFFFFF;
  if ( a3 < 4 )
    return 0;
  *(uint16_t *)(a1 + 2) = 1;
  *(uint32_t *)(a1 + 0x10) = 0x20;
  *(uint32_t *)(a1 + 0x58) = 0x20;
  *(uint32_t *)(a1 + 0x5C) = *(uint32_t *)(a1 + 0x3C);
  *(uint32_t *)(a1 + 0x60) = *(uint32_t *)(a1 + 0x40);
  *(uint32_t *)(a1 + 0x64) = *(uint32_t *)(a1 + 0x44);
  *(uint16_t *)(a1 + 0x98) = 0xD;
  *(uint32_t *)(a1 + 0x14) = 0xBB80;
  *(uint8_t *)(a1 + 0xE) = 2;
  *(uint8_t *)(a1 + 0xD) = 0x10;
  *(uint32_t *)(a1 + 0x18) = 0x7FFFFFFF;
  *(uint8_t *)(a1 + 0xF) = 0x7F;
  *(uint32_t *)(a1 + 0x50) = 2;
  *(uint32_t *)(a1 + 0x54) = 0x7F;
  *(uint32_t *)(a1 + 0x8C) = 0;
  *(uint16_t *)(a1 + 0x1C) = 0;
  *(uint16_t *)(a1 + 0x24) = 0;
  *(uint16_t *)(a1 + 0x26) = 0;
  *(uint32_t *)(a1 + 0x20) = 0;
  *(uint32_t *)(a1 + 0x28) = 0;
  *(uint32_t *)(a1 + 0x2C) = 0;
  *(uint32_t *)(a1 + 0x30) = 0;
  *(uint32_t *)(a1 + 0x34) = 0;
  *(uint32_t *)(a1 + 0x88) = 0;
  return 1;
}

//======================================================================
// FALSE_60C500
// FO: 0x0060A450 | RVA: 0x0060B050 | VA: 0x00A0B050 | address: VERIFIED
// 1.1.0 FO: 0x0060B900 | RVA: 0x0060C500 | VA: 0x00A0C500 | code: same
// called by: call_ADXB_SetDefPrm_60AC80
//======================================================================
int FALSE_60C500()
{
  return 0;
}

//======================================================================
// ADXSJD_TermSupply_helper_60B440
// FO: 0x0060A840 | RVA: 0x0060B440 | VA: 0x00A0B440 | address: VERIFIED
// 1.1.0 FO: 0x0060BCF0 | RVA: 0x0060C8F0 | VA: 0x00A0C8F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: ADXSJD_TermSupply
//======================================================================
int ADXSJD_TermSupply_helper_60B440(int a1, int a2, int *a3)
{
  int result;

  dword_E9884C = (int)"\nAFAnalyzer/PCx86 Ver.1.00 Build:Feb  9 2011 13:40:01\n";
  result = sub_60DF30(a1, a2, a3);
  if ( result < 0 )
  {
    result = sub_60DDE0(a1, a2, a3);
    if ( result < 0 )
    {
      result = sub_60DB90(a1, a2, a3);
      if ( result < 0 )
      {
        result = sub_60D8A0(a1, a2, a3);
        if ( result < 0 )
        {
          result = sub_60D5D0(a1, a2, a3);
          if ( result < 0 )
            return 0xFFFFFFFF;
        }
      }
    }
  }
  return result;
}

//======================================================================
// sub_60D3A0
// FO: 0x0060C7A0 | RVA: 0x0060D3A0 | VA: 0x00A0D3A0 | address: VERIFIED
// 1.1.0 FO: 0x0060DC50 | RVA: 0x0060E850 | VA: 0x00A0E850 | code: same
// name: UNKNOWN
// called by: sub_60D5D0
// call: int __usercall sub_60D3A0@<eax>(int result@<eax>, int a2@<edx>, int a3@<ecx>)
//======================================================================
int sub_60D3A0(int result, int a2, int a3)
{
  if ( result >= a2 - 0xC )
    return 0xFFFFFFFF;
  while ( *(uint8_t *)(a3 + result) != 0x46
       || *(uint8_t *)(a3 + result + 1) != 0x4F
       || *(uint8_t *)(a3 + result + 2) != 0x52
       || *(uint8_t *)(a3 + result + 3) != 0x4D
       || *(uint8_t *)(a3 + result + 8) != 0x41
       || *(uint8_t *)(a3 + result + 9) != 0x49
       || *(uint8_t *)(a3 + result + 0xA) != 0x46
       || *(uint8_t *)(a3 + result + 0xB) != 0x46 )
  {
    if ( ++result >= a2 - 0xC )
      return 0xFFFFFFFF;
  }
  return result;
}

//======================================================================
// sub_60D3F0
// FO: 0x0060C7F0 | RVA: 0x0060D3F0 | VA: 0x00A0D3F0 | address: VERIFIED
// 1.1.0 FO: 0x0060DCA0 | RVA: 0x0060E8A0 | VA: 0x00A0E8A0 | code: same
// name: UNKNOWN
// called by: sub_60D5D0
// call: int __usercall sub_60D3F0@<eax>(int result@<eax>, int a2@<ecx>, int a3)
//======================================================================
int sub_60D3F0(int result, int a2, int a3)
{
  int v3;
  int v4;

  v3 = result & 1;
  if ( result >= a3 - 8 )
    return 0xFFFFFFFF;
  while ( *(uint8_t *)(a2 + result) != 0x43
       || *(uint8_t *)(a2 + result + 1) != 0x4F
       || *(uint8_t *)(a2 + result + 2) != 0x4D
       || *(uint8_t *)(a2 + result + 3) != 0x4D )
  {
    v4 = result
       + v3
       + ((*(uint8_t *)(a2 + result + 7) + (*(uint8_t *)(a2 + result + 6) << 8))
        | ((*(uint8_t *)(a2 + result + 5) | (*(uint8_t *)(a2 + result + 4) << 8)) << 0x10))
       + 8;
    result = (v4 & 1) - v3 + v4;
    if ( result >= a3 - 8 )
      return 0xFFFFFFFF;
  }
  return result;
}

//======================================================================
// sub_60D460
// FO: 0x0060C860 | RVA: 0x0060D460 | VA: 0x00A0D460 | address: VERIFIED
// 1.1.0 FO: 0x0060DD10 | RVA: 0x0060E910 | VA: 0x00A0E910 | code: same
// name: UNKNOWN
// called by: sub_60D5D0
// call: int __usercall sub_60D460@<eax>(int result@<eax>, int a2@<ecx>, int a3)
//======================================================================
int sub_60D460(int result, int a2, int a3)
{
  int v3;
  int v4;

  v3 = result & 1;
  if ( result >= a3 - 8 )
    return 0xFFFFFFFF;
  while ( *(uint8_t *)(a2 + result) != 0x53
       || *(uint8_t *)(a2 + result + 1) != 0x53
       || *(uint8_t *)(a2 + result + 2) != 0x4E
       || *(uint8_t *)(a2 + result + 3) != 0x44 )
  {
    v4 = result
       + v3
       + ((*(uint8_t *)(a2 + result + 7) + (*(uint8_t *)(a2 + result + 6) << 8))
        | ((*(uint8_t *)(a2 + result + 5) | (*(uint8_t *)(a2 + result + 4) << 8)) << 0x10))
       + 8;
    result = (v4 & 1) - v3 + v4;
    if ( result >= a3 - 8 )
      return 0xFFFFFFFF;
  }
  return result;
}

//======================================================================
// uses_pow_60D4D0
// FO: 0x0060C8D0 | RVA: 0x0060D4D0 | VA: 0x00A0D4D0 | address: VERIFIED
// 1.1.0 FO: 0x0060DD80 | RVA: 0x0060E980 | VA: 0x00A0E980 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: sub_60D5D0
// call: int __usercall uses_pow_60D4D0@<eax>(int a1@<edi>, int a2@<esi>, int a3)
//======================================================================
int uses_pow_60D4D0(int a1, int a2, int a3)
{
  uint32_t v4;

  if ( a2 + 0xA > a3 )
    return 0xFFFFFFFF;
  v4 = *(uint8_t *)(a1 + a2);
  return (int)(pow(2.0, (double)(int)((*(uint8_t *)(a1 + a2 + 1) | ((v4 & 0x7F) << 8)) - 0x3FFF))
             * (double)(int)(1 - 2 * (v4 >> 7))
             * (pow(2.0, -31.0)
              * (double)(*(uint8_t *)(a1 + a2 + 5)
                       | ((*(uint8_t *)(a1 + a2 + 4)
                         | ((*(uint8_t *)(a1 + a2 + 3) | (*(uint8_t *)(a1 + a2 + 2) << 8)) << 8)) << 8))
              + pow(2.0, -63.0)
              * (double)((*(uint8_t *)(a1 + a2 + 9) + (*(uint8_t *)(a1 + a2 + 8) << 8))
                       | ((*(uint8_t *)(a1 + a2 + 7) | (*(uint8_t *)(a1 + a2 + 6) << 8)) << 0x10))));
}

//======================================================================
// sub_60D5D0
// FO: 0x0060C9D0 | RVA: 0x0060D5D0 | VA: 0x00A0D5D0 | address: VERIFIED
// 1.1.0 FO: 0x0060DE80 | RVA: 0x0060EA80 | VA: 0x00A0EA80 | code: same
// name: UNKNOWN
// called by: ADXSJD_TermSupply_helper_60B440
//======================================================================
uint32_t sub_60D5D0(int a1, int a2, uint32_t *a3)
{
  uint32_t result;
  int v5;
  int v6;
  int v7;
  int v8;
  int result2;
  int v10;
  int usesPow60d4d0Ret;
  int v12;
  uint8_t *v13;
  uint8_t *v14;
  uint8_t *v15;
  uint32_t v16;
  int v17;
  uint8_t *v18;

  result = 0xFFFFFFF4;
  if ( !a1 )
    return 0xFFFFFFFF;
  v5 = a2;
  if ( a2 <= 0 || !a3 )
    return 0xFFFFFFFF;
  if ( a2 - 0xC > (int)0xFFFFFFF4 )
  {
    while ( 1 )
    {
      v6 = sub_60D3A0(result + 0xC, v5, a1);
      v8 = v6;
      v16 = v6;
      if ( v6 < 0 )
        break;
      result2 = sub_60D3F0(v6 + 0xC, v7, v5);
      v17 = sub_60D460(result2, v10, a2);
      if ( v17 >= 0 || v8 >= a2 - 0xC )
      {
        *a3 = 6;
        v18 = (uint8_t *)(result2 + a1 + 8);
        v15 = (uint8_t *)(result2 + a1 + 9);
        a3[2] = *v15 | (*(uint8_t *)(result2 + a1 + 8) << 8);
        usesPow60d4d0Ret = uses_pow_60D4D0(a1, result2 + 0x10, a2);
        a3[1] = usesPow60d4d0Ret;
        v12 = usesPow60d4d0Ret * a3[2] * (*(uint8_t *)(result2 + a1 + 0xF) | (*(uint8_t *)(result2 + a1 + 0xE) << 8));
        v13 = (uint8_t *)(result2 + a1 + 0xE);
        v14 = (uint8_t *)(result2 + a1 + 0xF);
        a3[3] = v12;
        a3[4] = *v14 | (*v13 << 8);
        a3[6] = (*v14 | (*v13 << 8)) * (*v15 | (*v18 << 8)) / 8;
        a3[5] = 8
              * (((*(uint8_t *)(v17 + a1 + 7) + (*(uint8_t *)(v17 + a1 + 6) << 8))
                | ((*(uint8_t *)(v17 + a1 + 5) | (*(uint8_t *)(v17 + a1 + 4) << 8)) << 0x10))
               / (*v15 | (*v18 << 8))
               / (*v14 | (*v13 << 8)));
        return v16;
      }
      result = v16;
      v5 = a2;
    }
    return 0xFFFFFFFF;
  }
  return result;
}
// 60EAE6: variable 'v7' is possibly undefined
// 60EAF4: variable 'v10' is possibly undefined

//======================================================================
// sub_60D770
// FO: 0x0060CB70 | RVA: 0x0060D770 | VA: 0x00A0D770 | address: VERIFIED
// 1.1.0 FO: 0x0060E020 | RVA: 0x0060EC20 | VA: 0x00A0EC20 | code: same
// name: UNKNOWN
// called by: sub_60D8A0
// call: int __usercall sub_60D770@<eax>(int result@<eax>, int a2@<edx>, int a3@<ecx>)
//======================================================================
int sub_60D770(int result, int a2, int a3)
{
  int v3;

  v3 = a2 - 0xC;
  if ( result >= v3 )
    return 0xFFFFFFFF;
  while ( *(uint8_t *)(a3 + result) != 0x52
       || *(uint8_t *)(a3 + result + 1) != 0x49
       || *(uint8_t *)(a3 + result + 2) != 0x46
       || *(uint8_t *)(a3 + result + 3) != 0x46
       || *(uint8_t *)(a3 + result + 8) != 0x57
       || *(uint8_t *)(a3 + result + 9) != 0x41
       || *(uint8_t *)(a3 + result + 0xA) != 0x56
       || *(uint8_t *)(a3 + result + 0xB) != 0x45 )
  {
    if ( ++result >= v3 )
      return 0xFFFFFFFF;
  }
  return result;
}

//======================================================================
// sub_60D7C0
// FO: 0x0060CBC0 | RVA: 0x0060D7C0 | VA: 0x00A0D7C0 | address: VERIFIED
// 1.1.0 FO: 0x0060E070 | RVA: 0x0060EC70 | VA: 0x00A0EC70 | code: same
// name: UNKNOWN
// called by: sub_60D8A0
// call: int __usercall sub_60D7C0@<eax>(int result@<eax>, int a2@<ecx>, int a3)
//======================================================================
int sub_60D7C0(int result, int a2, int a3)
{
  int v3;
  int v4;

  v3 = result & 1;
  if ( result >= a3 - 8 )
    return 0xFFFFFFFF;
  while ( *(uint8_t *)(a2 + result) != 0x66
       || *(uint8_t *)(a2 + result + 1) != 0x6D
       || *(uint8_t *)(a2 + result + 2) != 0x74
       || *(uint8_t *)(a2 + result + 3) != 0x20 )
  {
    v4 = result
       + v3
       + (*(uint8_t *)(a2 + result + 4)
        | ((*(uint8_t *)(a2 + result + 5) | (*(uint16_t *)(a2 + result + 6) << 8)) << 8))
       + 8;
    result = (v4 & 1) - v3 + v4;
    if ( result >= a3 - 8 )
      return 0xFFFFFFFF;
  }
  return result;
}

//======================================================================
// sub_60D830
// FO: 0x0060CC30 | RVA: 0x0060D830 | VA: 0x00A0D830 | address: VERIFIED
// 1.1.0 FO: 0x0060E0E0 | RVA: 0x0060ECE0 | VA: 0x00A0ECE0 | code: same
// name: UNKNOWN
// called by: sub_60D8A0
// call: int __usercall sub_60D830@<eax>(int result@<eax>, int a2@<ecx>, int a3)
//======================================================================
int sub_60D830(int result, int a2, int a3)
{
  int v3;
  int v4;

  v3 = result & 1;
  if ( result >= a3 - 8 )
    return 0xFFFFFFFF;
  while ( *(uint8_t *)(a2 + result) != 0x64
       || *(uint8_t *)(a2 + result + 1) != 0x61
       || *(uint8_t *)(a2 + result + 2) != 0x74
       || *(uint8_t *)(a2 + result + 3) != 0x61 )
  {
    v4 = result
       + v3
       + (*(uint8_t *)(a2 + result + 4)
        | ((*(uint8_t *)(a2 + result + 5) | (*(uint16_t *)(a2 + result + 6) << 8)) << 8))
       + 8;
    result = (v4 & 1) - v3 + v4;
    if ( result >= a3 - 8 )
      return 0xFFFFFFFF;
  }
  return result;
}

//======================================================================
// sub_60D8A0
// FO: 0x0060CCA0 | RVA: 0x0060D8A0 | VA: 0x00A0D8A0 | address: VERIFIED
// 1.1.0 FO: 0x0060E150 | RVA: 0x0060ED50 | VA: 0x00A0ED50 | code: same
// name: UNKNOWN
// called by: ADXSJD_TermSupply_helper_60B440
//======================================================================
int sub_60D8A0(int a1, int a2, uint32_t *a3)
{
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int result;
  int v9;
  int v10;
  uint8_t *v11;
  uint8_t *v13;
  uint8_t *v14;
  uint8_t *v15;

  v3 = a1;
  v4 = 0xFFFFFFF4;
  if ( !a1 )
    return 0xFFFFFFFF;
  v5 = a2;
  if ( a2 <= 0 || !a3 )
    return 0xFFFFFFFF;
  if ( a2 - 0xC <= (int)0xFFFFFFF4 )
    return v4;
  while ( 1 )
  {
    v6 = sub_60D770(v4 + 0xC, v5, v3);
    v4 = v6;
    if ( v6 < 0 )
      break;
    result = sub_60D7C0(v6 + 0xC, v7, v5);
    v10 = sub_60D830(result, v9, v5);
    if ( v10 >= 0 || v4 >= a2 - 0xC )
    {
      *a3 = 5;
      v15 = (uint8_t *)(result + v3 + 0xB);
      v13 = (uint8_t *)(result + v3 + 0xA);
      a3[2] = *v13 | (*v15 << 8);
      a3[1] = *(uint8_t *)(result + v3 + 0xC)
            | ((*(uint8_t *)(result + v3 + 0xD) | (*(uint16_t *)(result + v3 + 0xE) << 8)) << 8);
      a3[3] = 8
            * (*(uint8_t *)(result + v3 + 0x10)
             | ((*(uint8_t *)(result + v3 + 0x11) | (*(uint16_t *)(result + v3 + 0x12) << 8)) << 8));
      v11 = (uint8_t *)(result + v3 + 0x17);
      v14 = (uint8_t *)(result + v3 + 0x16);
      a3[4] = *v14 | (*v11 << 8);
      a3[6] = (*v14 | (*v11 << 8)) * *(uint16_t *)v13 / 8;
      a3[5] = 8
            * ((*(uint8_t *)(v10 + v3 + 4)
              | ((*(uint8_t *)(v10 + v3 + 5) | (*(uint16_t *)(v10 + v3 + 6) << 8)) << 8))
             / (*v13 | (*v15 << 8))
             / (*v14 | (*v11 << 8)));
      return v4;
    }
    v5 = a2;
  }
  return 0xFFFFFFFF;
}
// 60ED99: variable 'v3' is possibly undefined
// 60EDAC: variable 'v7' is possibly undefined
// 60EDB4: variable 'v9' is possibly undefined

//======================================================================
// sub_60DA60
// FO: 0x0060CE60 | RVA: 0x0060DA60 | VA: 0x00A0DA60 | address: VERIFIED
// 1.1.0 FO: 0x0060E310 | RVA: 0x0060EF10 | VA: 0x00A0EF10 | code: same
// name: UNKNOWN
// called by: sub_60DB40
// call: int __usercall sub_60DA60@<eax>(int a1@<ecx>, int a2@<esi>, int a3)
//======================================================================
int sub_60DA60(int a1, int a2, int a3)
{
  char v3;
  int v4;
  uint8_t v6;
  uint8_t v7;
  int v8;
  char v9;
  char v10;
  char v11;
  int v12;

  v3 = *(uint8_t *)(a2 + a1 + 1);
  v4 = 0;
  v12 = 0;
  v9 = v3;
  if ( (v3 & 6) != 0 )
    return 0;
  v11 = *(uint8_t *)(a2 + a1 + 2);
  if ( (v11 & 0xC0) != 0x40 )
    return 0;
  if ( a1 < a3 - 8 )
  {
    v10 = *(uint8_t *)(a2 + a1);
    v6 = *(uint8_t *)(a2 + a1 + 3);
    while ( 1 )
    {
      if ( v10 == *(uint8_t *)(a1 + a2) )
        v4 = 1;
      if ( v3 == *(uint8_t *)(a2 + a1 + 1) )
        ++v4;
      if ( v11 == *(uint8_t *)(a2 + a1 + 2) )
        ++v4;
      v7 = *(uint8_t *)(a2 + a1 + 3);
      if ( v6 == v7 || ((v7 ^ v6) & 0xF0) == 0 )
        ++v4;
      if ( v4 < 4 )
        break;
      if ( ++v12 >= 3 )
        return 1;
      v8 = (*(uint8_t *)(a1 + a2 + 5) >> 5) | (8 * (*(uint8_t *)(a1 + a2 + 4) | ((v7 & 3) << 8)));
      if ( v8 <= 0 )
        return 0;
      a1 += v8;
      v4 = 0;
      if ( a1 >= a3 - 8 )
        return 0;
      v3 = v9;
    }
  }
  return 0;
}

//======================================================================
// sub_60DB40
// FO: 0x0060CF40 | RVA: 0x0060DB40 | VA: 0x00A0DB40 | address: VERIFIED
// 1.1.0 FO: 0x0060E3F0 | RVA: 0x0060EFF0 | VA: 0x00A0EFF0 | code: same
// name: UNKNOWN
// called by: sub_60DB90
// call: int __usercall sub_60DB40@<eax>(int a1@<eax>, int a2)
//======================================================================
int sub_60DB40(int a1, int a2)
{
  int v2;

  v2 = 0;
  if ( a2 - 8 <= 0 )
    return 0xFFFFFFFF;
  while ( *(uint8_t *)(v2 + a1) != 0xFF || (*(uint8_t *)(v2 + a1 + 1) & 0xF0) != 0xF0 || !sub_60DA60(v2, a1, a2) )
  {
    if ( ++v2 >= a2 - 8 )
      return 0xFFFFFFFF;
  }
  return v2;
}

//======================================================================
// sub_60DB90
// FO: 0x0060CF90 | RVA: 0x0060DB90 | VA: 0x00A0DB90 | address: VERIFIED
// 1.1.0 FO: 0x0060E440 | RVA: 0x0060F040 | VA: 0x00A0F040 | code: same
// name: UNKNOWN
// called by: ADXSJD_TermSupply_helper_60B440
//======================================================================
int sub_60DB90(int a1, int a2, uint32_t *a3)
{
  int result;
  uint8_t *v4;

  if ( !a1 || a2 <= 0 || !a3 )
    return 0xFFFFFFFF;
  result = sub_60DB40(a1, a2);
  if ( result >= 0 )
  {
    v4 = (uint8_t *)(result + a1 + 2);
    *a3 = ((*(uint8_t *)(result + a1 + 1) & 8) != 8) + 1;
    a3[2] = (4 * (*v4 & 1)) | (*(uint8_t *)(result + a1 + 3) >> 6);
    a3[1] = dword_7B4528[((uint8_t)*v4 >> 2) & 0xF];
  }
  return result;
}

//======================================================================
// noxref_60F0C0
// FO: 0x0060D010 | RVA: 0x0060DC10 | VA: 0x00A0DC10 | address: VERIFIED
// 1.1.0 FO: 0x0060E4C0 | RVA: 0x0060F0C0 | VA: 0x00A0F0C0 | code: same
// called by: nobody found
// call: int __usercall noxref_60F0C0@<eax>(int a1@<eax>, int a2@<edx>, int a3@<ecx>)
//======================================================================
int noxref_60F0C0(int a1, int a2, int a3)
{
  int v4;
  int v5;

  if ( a2 > a1 - 4 )
    return 0;
  v4 = dword_7B4568[*(uint8_t *)(a3 + a2 + 2) >> 4];
  v5 = dword_7B45A8[(*(uint8_t *)(a3 + a2 + 2) >> 2) & 3];
  if ( v4 < 0 || v5 < 0 )
    return 0;
  else
    return ((*(uint8_t *)(a3 + a2 + 2) >> 1) & 1) + 0x23280 * v4 / v5;
}

//======================================================================
// sub_60DC60
// FO: 0x0060D060 | RVA: 0x0060DC60 | VA: 0x00A0DC60 | address: VERIFIED
// 1.1.0 FO: 0x0060E510 | RVA: 0x0060F110 | VA: 0x00A0F110 | code: same
// name: UNKNOWN
// called by: sub_60DD90
// call: int __usercall sub_60DC60@<eax>(int a1@<eax>, int a2, int a3)
//======================================================================
int sub_60DC60(int a1, int a2, int a3)
{
  int v4;
  char v5;
  int v6;
  char v8;
  uint8_t v9;
  uint8_t v10;
  int v11;
  int v12;
  int v13;
  char v14;
  char v15;
  uint8_t v16;
  int v17;
  int v18;
  char v19;

  v4 = a1;
  v5 = *(uint8_t *)(a1 + a2 + 1);
  v6 = 0;
  v17 = 0;
  v15 = v5;
  if ( (v5 & 8) == 0 || (v5 & 6) != 4 )
    return 0;
  v18 = a3 - 4;
  if ( v4 < a3 - 4 )
  {
    v8 = *(uint8_t *)(v4 + a2 + 3);
    v19 = *(uint8_t *)(v4 + a2);
    v9 = *(uint8_t *)(v4 + a2 + 2);
    v16 = v9;
    v14 = v8;
    while ( 1 )
    {
      if ( v19 == *(uint8_t *)(v4 + a2) )
        v6 = 1;
      if ( v5 == *(uint8_t *)(v4 + a2 + 1) )
        ++v6;
      v10 = *(uint8_t *)(v4 + a2 + 2);
      if ( v9 == v10 || v9 + 2 == v10 || v9 - 2 == v10 )
        ++v6;
      if ( v14 == *(uint8_t *)(v4 + a2 + 3) )
        ++v6;
      if ( v6 < 4 )
        break;
      if ( ++v17 >= 3 )
        return 1;
      if ( v4 > v18 )
        return 0;
      v11 = dword_7B4568[*(uint8_t *)(v4 + a2 + 2) >> 4];
      v12 = dword_7B45A8[(*(uint8_t *)(v4 + a2 + 2) >> 2) & 3];
      if ( v11 < 0 )
        return 0;
      if ( v12 < 0 )
        return 0;
      v13 = 0x23280 * v11 / v12 + ((v10 >> 1) & 1);
      if ( v13 <= 0 )
        return 0;
      v4 += v13;
      v6 = 0;
      if ( v4 >= v18 )
        return 0;
      v5 = v15;
      v9 = v16;
    }
  }
  return 0;
}

//======================================================================
// sub_60DD90
// FO: 0x0060D190 | RVA: 0x0060DD90 | VA: 0x00A0DD90 | address: VERIFIED
// 1.1.0 FO: 0x0060E640 | RVA: 0x0060F240 | VA: 0x00A0F240 | code: same
// name: UNKNOWN
// called by: sub_60DDE0
// call: int __usercall sub_60DD90@<eax>(int a1@<edi>, int a2)
//======================================================================
int sub_60DD90(int a1, int a2)
{
  int v2;

  v2 = 0;
  if ( a2 - 4 <= 0 )
    return 0xFFFFFFFF;
  while ( *(uint8_t *)(v2 + a1) != 0xFF || (*(uint8_t *)(v2 + a1 + 1) & 0xF0) != 0xF0 || !sub_60DC60(v2, a1, a2) )
  {
    if ( ++v2 >= a2 - 4 )
      return 0xFFFFFFFF;
  }
  return v2;
}

//======================================================================
// sub_60DDE0
// FO: 0x0060D1E0 | RVA: 0x0060DDE0 | VA: 0x00A0DDE0 | address: VERIFIED
// 1.1.0 FO: 0x0060E690 | RVA: 0x0060F290 | VA: 0x00A0F290 | code: same
// name: UNKNOWN
// called by: ADXSJD_TermSupply_helper_60B440
//======================================================================
int sub_60DDE0(int a1, int a2, uint32_t *a3)
{
  int result;

  if ( !a1 || a2 <= 0 || !a3 )
    return 0xFFFFFFFF;
  result = sub_60DD90(a1, a2);
  if ( result >= 0 )
  {
    *a3 = 0;
    a3[2] = dword_7B45B8[*(uint8_t *)(result + a1 + 3) >> 6];
    a3[1] = dword_7B45A8[(*(uint8_t *)(result + a1 + 2) >> 2) & 3];
    a3[3] = 0x3E8 * dword_7B4568[*(uint8_t *)(result + a1 + 2) >> 4];
  }
  return result;
}

//======================================================================
// noxref_60F310
// FO: 0x0060D260 | RVA: 0x0060DE60 | VA: 0x00A0DE60 | address: VERIFIED
// 1.1.0 FO: 0x0060E710 | RVA: 0x0060F310 | VA: 0x00A0F310 | code: same
// called by: nobody found
// call: BOOL __usercall noxref_60F310@<eax>(int a1@<eax>, int a2@<ecx>)
//======================================================================
BOOL noxref_60F310(int a1, int a2)
{
  return *(uint8_t *)(a2 + a1 - 6) == 0x28
      && *(uint8_t *)(a2 + a1 - 5) == 0x63
      && *(uint8_t *)(a2 + a1 - 4) == 0x29
      && *(uint8_t *)(a2 + a1 - 3) == 0x43
      && *(uint8_t *)(a2 + a1 - 2) == 0x52
      && *(uint8_t *)(a2 + a1 - 1) == 0x49;
}

//======================================================================
// noxref_60F350
// FO: 0x0060D2A0 | RVA: 0x0060DEA0 | VA: 0x00A0DEA0 | address: VERIFIED
// 1.1.0 FO: 0x0060E750 | RVA: 0x0060F350 | VA: 0x00A0F350 | code: same
// called by: nobody found
// call: int __usercall noxref_60F350@<eax>(int a1@<eax>, int a2@<ecx>, int a3)
//======================================================================
int noxref_60F350(int a1, int a2, int a3)
{
  if ( a1 <= a2 - 0x12 )
    return (*(uint8_t *)(a3 + a1 + 0x12) == 6) + 3;
  else
    return 0xFFFFFFFF;
}

//======================================================================
// sub_60DEC0
// FO: 0x0060D2C0 | RVA: 0x0060DEC0 | VA: 0x00A0DEC0 | address: VERIFIED
// 1.1.0 FO: 0x0060E770 | RVA: 0x0060F370 | VA: 0x00A0F370 | code: same
// name: UNKNOWN
// called by: sub_60DF30
// call: uint32_t __usercall sub_60DEC0@<eax>(int a1@<ecx>, int a2@<edi>)
//======================================================================
uint32_t sub_60DEC0(int a1, int a2)
{
  uint32_t result;
  int v3;
  int v4;

  result = 0;
  if ( a2 - 4 <= 0 )
    return 0xFFFFFFFF;
  while ( 1 )
  {
    if ( *(uint8_t *)(result + a1) == 0x80 && !*(uint8_t *)(result + a1 + 1) )
    {
      v3 = *(uint8_t *)(result + a1 + 3);
      v4 = (v3 | (*(uint8_t *)(result + a1 + 2) << 8)) + result + 4;
      if ( a2 < v4 )
        return 0xFFFFFFFF;
      if ( *(uint8_t *)(v4 + a1 - 6) == 0x28
        && *(uint8_t *)(v4 + a1 - 5) == 0x63
        && *(uint8_t *)((v3 | (*(uint8_t *)(result + a1 + 2) << 8)) + result + a1) == 0x29
        && *(uint8_t *)(v4 + a1 - 3) == 0x43
        && *(uint8_t *)(v4 + a1 - 2) == 0x52
        && *(uint8_t *)(v4 + a1 - 1) == 0x49 )
      {
        break;
      }
    }
    if ( (int)++result >= a2 - 4 )
      return 0xFFFFFFFF;
  }
  return result;
}

//======================================================================
// sub_60DF30
// FO: 0x0060D330 | RVA: 0x0060DF30 | VA: 0x00A0DF30 | address: VERIFIED
// 1.1.0 FO: 0x0060E7E0 | RVA: 0x0060F3E0 | VA: 0x00A0F3E0 | code: same
// name: UNKNOWN
// called by: ADXSJD_TermSupply_helper_60B440
//======================================================================
int sub_60DF30(int a1, int a2, int *a3)
{
  int v3;
  int v4;
  int v5;
  int v6;

  if ( !a1 || a2 <= 0 || !a3 )
    return 0xFFFFFFFF;
  v3 = sub_60DEC0(a1, a2);
  v5 = v3;
  if ( v3 >= 0 )
  {
    if ( v3 <= a2 - 0x12 )
      v6 = (*(uint8_t *)(v3 + v4 + 0x12) == 6) + 3;
    else
      v6 = 0xFFFFFFFF;
    *a3 = v6;
    a3[2] = *(uint8_t *)(v5 + v4 + 7);
    a3[1] = *(uint8_t *)(v5 + v4 + 0xB)
          | ((*(uint8_t *)(v5 + v4 + 0xA)
            | ((*(uint8_t *)(v5 + v4 + 9) | (*(uint8_t *)(v5 + v4 + 8) << 8)) << 8)) << 8);
    if ( v6 == 3 )
    {
      a3[3] = *(uint8_t *)(v5 + v4 + 7)
            * (0xA * *(uint8_t *)(v5 + v4 + 6) + 5)
            * (*(uint8_t *)(v5 + v4 + 0xB)
             | ((*(uint8_t *)(v5 + v4 + 0xA)
               | ((*(uint8_t *)(v5 + v4 + 9) | (*(uint8_t *)(v5 + v4 + 8) << 8)) << 8)) << 8))
            / 0xA;
      a3[4] = *(uint8_t *)(v5 + v4 + 6);
      a3[6] = *(uint8_t *)(v5 + v4 + 5);
    }
    a3[5] = *(uint8_t *)(v5 + v4 + 0xF)
          | ((*(uint8_t *)(v5 + v4 + 0xE)
            | ((*(uint8_t *)(v5 + v4 + 0xD) | (*(uint8_t *)(v5 + v4 + 0xC) << 8)) << 8)) << 8);
    a3[7] = (*(uint8_t *)(v5 + v4 + 3) | (*(uint8_t *)(v5 + v4 + 2) << 8)) + 4;
  }
  return v5;
}
// 60F424: variable 'v4' is possibly undefined

//======================================================================
// compare_60F4A0
// FO: 0x0060E8A0 | RVA: 0x0060F4A0 | VA: 0x00A0F4A0 | address: VERIFIED
// 1.1.0 FO: 0x0060FD50 | RVA: 0x00610950 | VA: 0x00A10950 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: FALSE_6117E0
// call: BOOL __usercall compare_60F4A0@<eax>(int a1@<eax>, int a2@<ecx>)
//======================================================================
BOOL compare_60F4A0(int a1, int a2)
{
  return a1 != 1 && (a1 || a2 <= 0 || a2 > 3 && a2 != 5);
}

//======================================================================
// sub_60F960
// FO: 0x0060ED60 | RVA: 0x0060F960 | VA: 0x00A0F960 | address: VERIFIED
// 1.1.0 FO: 0x00610210 | RVA: 0x00610E10 | VA: 0x00A10E10 | code: same
// name: UNKNOWN
// called by: sub_60F9A0
// call: const char **__usercall sub_60F960@<eax>(const char **result@<eax>)
//======================================================================
const char **sub_60F960(const char **result)
{
  if ( result == (const char **)7 )
    return sub_61B4C0("H264DXVA");
  if ( result == (const char **)5 )
    return sub_61B4C0("H264EVA");
  if ( result == (const char **)6 )
    return sub_61B4C0("H264MC");
  return result;
}

//======================================================================
// sub_60F9A0
// FO: 0x0060EDA0 | RVA: 0x0060F9A0 | VA: 0x00A0F9A0 | address: VERIFIED
// 1.1.0 FO: 0x00610250 | RVA: 0x00610E50 | VA: 0x00A10E50 | code: same
// name: UNKNOWN
// called by: FALSE_6117E0
// call: const char **__usercall sub_60F9A0@<eax>(const char **result@<eax>, int a2@<ecx>, uint32_t *a3@<ebx>, int (****a4)())
//======================================================================
const char **sub_60F9A0(const char **result, int a2, uint32_t *a3, int (****a4)())
{
  int (****v4)(); // esi
  int (****v5)(); // esi
  int v6; // edx
  int v7; // eax

  switch ( a2 )
  {
    case 1:
      v4 = &off_830F78;
      goto LABEL_10;
    case 2:
      v5 = &off_830FF0;
      goto LABEL_7;
    case 3:
      result = (const char **)mwsfd_packsize;
      qmemcpy(a4, &off_831060, 0x54u);
      a3[0x144] = mwsfd_sisjadr;
      a3[0x145] = sjb - (uint32_t)result;
      a3[0x146] = result;
      return result;
    case 5:
      v4 = &off_8310B8;
      goto LABEL_10;
    case 8:
    case 0xC:
      sub_60F960(result);
      v5 = &off_831110;
LABEL_7:
      v6 = mwsfd_sisjadr;
      qmemcpy(a4, v5, 0x54u);
      a3[0x144] = v6;
      result = (const char **)(sjb - 0x800);
      a3[0x145] = sjb - 0x800;
      a3[0x146] = 0x800;
      break;
    case 9:
      sub_60F960(result);
      result = (const char **)mwsfd_packsize;
      qmemcpy(a4, &off_831168, 0x54u);
      a3[0x144] = mwsfd_sisjadr;
      a3[0x145] = sjb - (uint32_t)result;
      a3[0x146] = result;
      break;
    case 0xB:
      sub_60F960(result);
      v4 = &off_8311C0;
LABEL_10:
      v7 = mwsfd_sisjadr;
      qmemcpy(a4, v4, 0x54u);
      a3[0x144] = v7;
      result = (const char **)mwsfd_packsize;
      a3[0x145] = sjb - mwsfd_packsize;
      a3[0x146] = result;
      break;
    default:
      return result;
  }
  return result;
}

//======================================================================
// FALSE_6117E0
// FO: 0x0060F730 | RVA: 0x00610330 | VA: 0x00A10330 | address: VERIFIED
// 1.1.0 FO: 0x00610BE0 | RVA: 0x006117E0 | VA: 0x00A117E0 | code: same
// called by: nobody found
//======================================================================
int FALSE_6117E0()
{
  return 0;
}

//======================================================================
// noxref_613760
// FO: 0x006116B0 | RVA: 0x006122B0 | VA: 0x00A122B0 | address: VERIFIED
// 1.1.0 FO: 0x00612B60 | RVA: 0x00613760 | VA: 0x00A13760 | code: same
// called by: nobody found
//======================================================================
int noxref_613760(int a1, int a2)
{
  return SFD_SetCond(*(uint32_t *)(a1 + 0x60), 0x57, a2);
}

//======================================================================
// noxref_613780
// FO: 0x006116D0 | RVA: 0x006122D0 | VA: 0x00A122D0 | address: VERIFIED
// 1.1.0 FO: 0x00612B80 | RVA: 0x00613780 | VA: 0x00A13780 | code: same
// called by: nobody found
//======================================================================
int noxref_613780(int a1, int a2)
{
  return SFD_SetCond(*(uint32_t *)(a1 + 0x60), 0x4E, a2);
}

//======================================================================
// MWSFD_SetIpicturePara
// FO: 0x00611890 | RVA: 0x00612490 | VA: 0x00A12490 | address: VERIFIED
// 1.1.0 FO: 0x00612D40 | RVA: 0x00613940 | VA: 0x00A13940 | code: same
// called by: uses_MWSFCRS_Enter_MWSFCRS_Leave_613360
//======================================================================
uint32_t *MWSFD_SetIpicturePara(int a1, uint32_t *a2, int a3, int a4, int a5, uint32_t a6)
{
  return SFD_SetIpicturePara(*(uint32_t **)(a1 + 0x60), a2, a3, a4, a5, a6);
}

//======================================================================
// noxref_613A00
// FO: 0x00611950 | RVA: 0x00612550 | VA: 0x00A12550 | address: VERIFIED
// 1.1.0 FO: 0x00612E00 | RVA: 0x00613A00 | VA: 0x00A13A00 | code: same
// called by: nobody found
//======================================================================
int noxref_613A00(int a1)
{
  int v1;
  uint32_t *v3;

  if ( MWSFD_IsEnableHndl(a1) != 1 )
  {
    MWSFSVM_Error("E1122640 mwPlyGetSfdHn: handle is invalid.");
    return 0;
  }
  v3 = *(uint32_t **)(v1 + 0x60);
  if ( *(int (***)())(*v3 + 8) != SFD_tr_vd_mpv_0 )
    return 0;
  return *(uint32_t *)(v3[0x740] + 8);
}
// 613A22: variable 'v1' is possibly undefined

//======================================================================
// noxref_613DD0
// FO: 0x00611D20 | RVA: 0x00612920 | VA: 0x00A12920 | address: VERIFIED
// 1.1.0 FO: 0x006131D0 | RVA: 0x00613DD0 | VA: 0x00A13DD0 | code: same
// called by: nobody found
//======================================================================
int noxref_613DD0(int a1)
{
  int SfdHn;
  char v3[152];
  int v4;

  SfdHn = mwPlyGetSfdHn(a1);
  SFD_GetPlyInf(SfdHn, v3);
  return v4;
}

//======================================================================
// noxref_613F90
// FO: 0x00611EE0 | RVA: 0x00612AE0 | VA: 0x00A12AE0 | address: VERIFIED
// 1.1.0 FO: 0x00613390 | RVA: 0x00613F90 | VA: 0x00A13F90 | code: same
// called by: nobody found
//======================================================================
int noxref_613F90(int a1, int a2, uint32_t a3)
{
  int *SfdHn;

  SfdHn = (int *)mwPlyGetSfdHn(a1);
  return call_ADXT_StartSj_627E40(SfdHn, a2, a3);
}

//======================================================================
// noxref_613FC0
// FO: 0x00611F10 | RVA: 0x00612B10 | VA: 0x00A12B10 | address: VERIFIED
// 1.1.0 FO: 0x006133C0 | RVA: 0x00613FC0 | VA: 0x00A13FC0 | code: same
// called by: nobody found
//======================================================================
int (*noxref_613FC0(int a1))(void)
{
  uint32_t *SfdHn;

  mwPlyStop(a1);
  SfdHn = (uint32_t *)mwPlyGetSfdHn(a1);
  return Audio_processADXT(SfdHn);
}

//======================================================================
// noxref_6142A0
// FO: 0x006121F0 | RVA: 0x00612DF0 | VA: 0x00A12DF0 | address: VERIFIED
// 1.1.0 FO: 0x006136A0 | RVA: 0x006142A0 | VA: 0x00A142A0 | code: same
// called by: nobody found
//======================================================================
BOOL noxref_6142A0(int a1)
{
  return _SFPLY_IsTermSupply(*(uint32_t *)(a1 + 0x60));
}

//======================================================================
// uses_MWSFCRS_Enter_MWSFCRS_Leave_613360
// FO: 0x00612760 | RVA: 0x00613360 | VA: 0x00A13360 | address: VERIFIED
// 1.1.0 FO: 0x00613C10 | RVA: 0x00614810 | VA: 0x00A14810 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int uses_MWSFCRS_Enter_MWSFCRS_Leave_613360(int a1, int a2, int a3, int a4)
{
  MWSFCRS_Enter();
  if ( mwsfd_log )
  {
    dword_82FCF4 = a1;
    dword_82FD00 = a2;
    (*(void (__cdecl **)(int, void *))(*(uint32_t *)mwsfd_log + 0x24))(mwsfd_log, &unk_82FCEC);
  }
  (*(void (__cdecl **)(int, int, int, int))(a1 + 0x624))(a1, a2, a3, a4);
  if ( mwsfd_log )
    (*(void (__cdecl **)(int, void *))(*(uint32_t *)mwsfd_log + 0x24))(mwsfd_log, &unk_82FD54);
  return MWSFCRS_Leave();
}

//======================================================================
// call_ADXM_GetFramework_614A30
// FO: 0x00613E30 | RVA: 0x00614A30 | VA: 0x00A14A30 | address: VERIFIED
// 1.1.0 FO: 0x006152E0 | RVA: 0x00615EE0 | VA: 0x00A15EE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: noxref_616290
//======================================================================
int call_ADXM_GetFramework_614A30(int a1)
{
  int result;
  int v2;
  char v3[8];
  int v4;

  ADXM_GetFramework(&v2, v3);
  result = 1;
  if ( v2 != 1 && *(uint32_t *)(a1 + 0xC) != 1 )
    return set_dword_11C5C00_620CA0(v4);
  return result;
}

//======================================================================
// noxref_616290
// FO: 0x006141E0 | RVA: 0x00614DE0 | VA: 0x00A14DE0 | address: VERIFIED
// 1.1.0 FO: 0x00615690 | RVA: 0x00616290 | VA: 0x00A16290 | code: same
// called by: nobody found
//======================================================================
int noxref_616290()
{
  return *((uint32_t *)MWSFLIB_GetLibWorkPtr() + 0x3C5D);
}

//======================================================================
// uses_mwsfsfx_SetYcc420plnInfToSfx_mwsfsfx_SetSfxBufIn_615FC0
// FO: 0x006153C0 | RVA: 0x00615FC0 | VA: 0x00A15FC0 | address: VERIFIED
// 1.1.0 FO: 0x00616870 | RVA: 0x00617470 | VA: 0x00A17470 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: int __usercall uses_mwsfsfx_SetYcc420plnInfToSfx_mwsfsfx_SetSfxBufIn_615FC0@<eax>(uint32_t *a1@<eax>, uint32_t *a2@<ecx>)
//======================================================================
int uses_mwsfsfx_SetYcc420plnInfToSfx_mwsfsfx_SetSfxBufIn_615FC0(uint32_t *a1, uint32_t *a2)
{
  a1[0x11] = a2[3];
  a1[0x12] = a2[4];
  a1[0x13] = a2[5];
  a1[0x14] = a2[6];
  if ( a2[2] == 3 )
    return mwsfsfx_SetYcc420plnInfToSfx(a2, (int)a1);
  else
    return mwsfsfx_SetSfxBufInf(a1[0x12]);
}

//======================================================================
// noxref_617910
// FO: 0x00615860 | RVA: 0x00616460 | VA: 0x00A16460 | address: VERIFIED
// 1.1.0 FO: 0x00616D10 | RVA: 0x00617910 | VA: 0x00A17910 | code: same
// called by: nobody found
//======================================================================
int noxref_617910(int a1)
{
  return (*(int (**)(void))(a1 + 0x628))();
}

//======================================================================
// noxref_617C90
// FO: 0x00615BE0 | RVA: 0x006167E0 | VA: 0x00A167E0 | address: VERIFIED
// 1.1.0 FO: 0x00617090 | RVA: 0x00617C90 | VA: 0x00A17C90 | code: same
// called by: nobody found
//======================================================================
int noxref_617C90(int a1)
{
  return (*(int (**)(void))(a1 + 0x62C))();
}

//======================================================================
// uses_SFH_IsExistStmId_SFH_AnlyElemMaxBitRate_616A30
// FO: 0x00615E30 | RVA: 0x00616A30 | VA: 0x00A16A30 | address: VERIFIED
// 1.1.0 FO: 0x006172E0 | RVA: 0x00617EE0 | VA: 0x00A17EE0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: noxref_618780
//======================================================================
int uses_SFH_IsExistStmId_SFH_AnlyElemMaxBitRate_616A30(int a1)
{
  int v1;
  char v2;
  char v3;
  int v5;
  int v6;
  int v7;

  v1 = 0;
  v2 = 0xE0;
  v5 = 0;
  LOBYTE(v6) = 0xE0;
  do
  {
    v3 = v6;
    if ( SFH_IsExistStmId(a1, v6, (int)&v7) == 1 && v7 == 1 )
    {
      if ( SFH_AnlyElemMaxBitRate(a1, v3, (int)&v5) == 1 )
      {
        if ( v1 <= v5 )
          v1 = v5;
      }
      else
      {
        v1 = 0;
      }
    }
    LOBYTE(v6) = ++v2;
  }
  while ( (uint8_t)v2 <= 0xEFu );
  return v1;
}

//======================================================================
// noxref_618780
// FO: 0x006166D0 | RVA: 0x006172D0 | VA: 0x00A172D0 | address: VERIFIED
// 1.1.0 FO: 0x00617B80 | RVA: 0x00618780 | VA: 0x00A18780 | code: same
// called by: nobody found
//======================================================================
int noxref_618780(int a1, int a2, int a3)
{
  *(uint32_t *)(a1 + 0x77C) = a2;
  *(uint32_t *)(a1 + 0x780) = a3;
  return a1;
}

//======================================================================
// noxref_619300
// FO: 0x00617250 | RVA: 0x00617E50 | VA: 0x00A17E50 | address: VERIFIED
// 1.1.0 FO: 0x00618700 | RVA: 0x00619300 | VA: 0x00A19300 | code: same
// called by: nobody found
//======================================================================
int noxref_619300(int a1)
{
  int result;

  if ( !a1 )
    return MWSFSVM_DeleteMainFunc();
  if ( mwg_main_fid == 0xFFFFFFFF )
    return MWSFSVM_EntryMainFunc((int)MWSFSVR_MainThrdProc, 0, (int)"MWSFSVR_MainThrdProc");
  return result;
}

//======================================================================
// noxref_619330
// FO: 0x00617280 | RVA: 0x00617E80 | VA: 0x00A17E80 | address: VERIFIED
// 1.1.0 FO: 0x00618730 | RVA: 0x00619330 | VA: 0x00A19330 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int noxref_619330(void *this)
{
  return MWSFSVR_MainThrdProc(this);
}

//======================================================================
// noxref_619640
// FO: 0x00617590 | RVA: 0x00618190 | VA: 0x00A18190 | address: VERIFIED
// 1.1.0 FO: 0x00618A40 | RVA: 0x00619640 | VA: 0x00A19640 | code: same
// called by: nobody found
//======================================================================
int noxref_619640()
{
  return 0;
}

//======================================================================
// compare_618330
// FO: 0x00617730 | RVA: 0x00618330 | VA: 0x00A18330 | address: VERIFIED
// 1.1.0 FO: 0x00618BE0 | RVA: 0x006197E0 | VA: 0x00A197E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: noxref_61B510
//======================================================================
BOOL compare_618330(int a1)
{
  return *(uint32_t *)(a1 + 0x4C) != 0;
}

//======================================================================
// wrap_SFTRN_CallTrtTrif_618B50
// FO: 0x00617F50 | RVA: 0x00618B50 | VA: 0x00A18B50 | address: VERIFIED
// 1.1.0 FO: 0x00619400 | RVA: 0x0061A000 | VA: 0x00A1A000 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: noxref_62ADA0
//======================================================================
int wrap_SFTRN_CallTrtTrif_618B50(int a1)
{
  return SFTRN_CallTrtTrif(a1, 2, 6, 0, 0);
}

//======================================================================
// noxref_61B510
// FO: 0x00619460 | RVA: 0x0061A060 | VA: 0x00A1A060 | address: VERIFIED
// 1.1.0 FO: 0x0061A910 | RVA: 0x0061B510 | VA: 0x00A1B510 | code: same
// called by: nobody found
//======================================================================
int noxref_61B510(uint32_t *a1)
{
  int result;

  if ( a1[0x16] == 2 )
  {
    uses_SFBUF_GetPrepFlg_sfmpv_IsPrepEnd_0_626B60((int)a1);
    result = SFTRN_CallTrtTrif((int)a1, 6, 2, 0, 0);
    if ( result )
      return result;
    SFPLY_IsTermSupply((int)a1);
    a1[0x16] = sfply_StatPrep(a1);
  }
  return 0;
}

//======================================================================
// set_dword_12FB964_61ACA0
// FO: 0x0061A0A0 | RVA: 0x0061ACA0 | VA: 0x00A1ACA0 | address: VERIFIED
// 1.1.0 FO: 0x0061B550 | RVA: 0x0061C150 | VA: 0x00A1C150 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: clear1Fields_626700
//======================================================================
int set_dword_12FB964_61ACA0(int a1)
{
  dword_12FB964 = a1;
  return a1;
}

//======================================================================
// set_dword_12FB964_0_61ACB0
// FO: 0x0061A0B0 | RVA: 0x0061ACB0 | VA: 0x00A1ACB0 | address: VERIFIED
// 1.1.0 FO: 0x0061B560 | RVA: 0x0061C160 | VA: 0x00A1C160 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: sub_625E90
//======================================================================
void set_dword_12FB964_0_61ACB0()
{
  dword_12FB964 = 0;
}

//======================================================================
// noxref_61C170
// FO: 0x0061A0C0 | RVA: 0x0061ACC0 | VA: 0x00A1ACC0 | address: VERIFIED
// 1.1.0 FO: 0x0061B570 | RVA: 0x0061C170 | VA: 0x00A1C170 | code: same
// called by: nobody found
//======================================================================
const char *noxref_61C170()
{
  return "\nCRI ASVD/PCx86 Ver.0.23 Build:Feb  9 2011 17:09:28\n";
}

//======================================================================
// return_0x110_61ACD0
// FO: 0x0061A0D0 | RVA: 0x0061ACD0 | VA: 0x00A1ACD0 | address: VERIFIED
// 1.1.0 FO: 0x0061B580 | RVA: 0x0061C180 | VA: 0x00A1C180 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: uses_CRICRW_Strcpy_61B070
//======================================================================
int return_0x110_61ACD0()
{
  return 0x110;
}

//======================================================================
// noxref_61C1B0
// FO: 0x0061A100 | RVA: 0x0061AD00 | VA: 0x00A1AD00 | address: VERIFIED
// 1.1.0 FO: 0x0061B5B0 | RVA: 0x0061C1B0 | VA: 0x00A1C1B0 | code: same
// called by: nobody found
//======================================================================
int noxref_61C1B0(int a1)
{
  return *(uint32_t *)a1;
}

//======================================================================
// sub_61AD10
// FO: 0x0061A110 | RVA: 0x0061AD10 | VA: 0x00A1AD10 | address: VERIFIED
// 1.1.0 FO: 0x0061B5C0 | RVA: 0x0061C1C0 | VA: 0x00A1C1C0 | code: same
// name: UNKNOWN
// called by: call_strcmp_61AD70, uses_va_start_CRICRW_Vsprintf_61B1D0, noxref_61C390, noxref_61C470, noxref_61C7D0, noxref_61C7D0_helper_61ADD0, noxref_61C900, noxref_61CF10 (+5 more)
//======================================================================
int sub_61AD10()
{
  if ( dword_E9DE7C > 0 )
    return dword_E9DD70;
  else
    return 0;
}

//======================================================================
// call_strcmp_61AD70
// FO: 0x0061A170 | RVA: 0x0061AD70 | VA: 0x00A1AD70 | address: VERIFIED
// 1.1.0 FO: 0x0061B620 | RVA: 0x0061C220 | VA: 0x00A1C220 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: noxref_61C310, noxref_61C7D0, noxref_61C900, sub_61ADF0, sub_61B1A0, sub_61B210, sub_61B4C0
//======================================================================
const char **call_strcmp_61AD70(const char *a1)
{
  int *v1;
  int v2;
  int v3;
  const char **result;

  v1 = (int *)sub_61AD10();
  v2 = *v1;
  v3 = 0;
  if ( *v1 <= 0 )
    return 0;
  for ( result = (const char **)v1[1]; !*result || strcmp(*result, a1); result += 4 )
  {
    if ( ++v3 >= v2 )
      return 0;
  }
  return result;
}

//======================================================================
// noxref_61C7D0_helper_61ADD0
// FO: 0x0061A1D0 | RVA: 0x0061ADD0 | VA: 0x00A1ADD0 | address: VERIFIED
// 1.1.0 FO: 0x0061B680 | RVA: 0x0061C280 | VA: 0x00A1C280 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: noxref_61C7D0
//======================================================================
uint32_t *noxref_61C7D0_helper_61ADD0()
{
  int *v0;
  int v1;
  int v2;
  uint32_t *result;

  v0 = (int *)sub_61AD10();
  v1 = *v0;
  v2 = 0;
  if ( *v0 <= 0 )
    return 0;
  for ( result = (uint32_t *)v0[1]; *result; result += 4 )
  {
    if ( ++v2 >= v1 )
      return 0;
  }
  return result;
}

//======================================================================
// sub_61ADF0
// FO: 0x0061A1F0 | RVA: 0x0061ADF0 | VA: 0x00A1ADF0 | address: VERIFIED
// 1.1.0 FO: 0x0061B6A0 | RVA: 0x0061C2A0 | VA: 0x00A1C2A0 | code: same
// name: UNKNOWN
// called by: sub_61B5F0
// call: const char **__usercall sub_61ADF0@<eax>(const char *a1@<eax>)
//======================================================================
const char **sub_61ADF0(const char *a1)
{
  const char **result;

  result = call_strcmp_61AD70(a1);
  if ( result )
    return (const char **)*result;
  return result;
}

//======================================================================
// sub_61AE10
// FO: 0x0061A210 | RVA: 0x0061AE10 | VA: 0x00A1AE10 | address: VERIFIED
// 1.1.0 FO: 0x0061B6C0 | RVA: 0x0061C2C0 | VA: 0x00A1C2C0 | code: same
// name: UNKNOWN
// called by: sub_61B5F0
//======================================================================
int sub_61AE10()
{
  int v0;
  int v1;
  int result;

  v1 = sub_61AD10();
  result = *(uint32_t *)(v1 + 0xC);
  if ( result )
  {
    for ( ; *(uint32_t *)(result + 0xC); result = *(uint32_t *)(result + 0xC) )
      ;
    *(uint32_t *)(result + 0xC) = v0;
  }
  else
  {
    *(uint32_t *)(v1 + 0xC) = v0;
  }
  return result;
}
// 61C2CE: variable 'v0' is possibly undefined

//======================================================================
// uses_va_start_CRICRW_Vsprintf_61AE40
// FO: 0x0061A240 | RVA: 0x0061AE40 | VA: 0x00A1AE40 | address: VERIFIED
// 1.1.0 FO: 0x0061B6F0 | RVA: 0x0061C2F0 | VA: 0x00A1C2F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: noxref_61C310, noxref_61C390, noxref_61C410, noxref_61C470
//======================================================================
int uses_va_start_CRICRW_Vsprintf_61AE40(char *Format, ...)
{
  va_list ArgList;

  va_start(ArgList, Format);
  return CRICRW_Vsprintf(byte_E9DD78, 0x100u, Format, ArgList);
}

//======================================================================
// noxref_61C310
// FO: 0x0061A260 | RVA: 0x0061AE60 | VA: 0x00A1AE60 | address: VERIFIED
// 1.1.0 FO: 0x0061B710 | RVA: 0x0061C310 | VA: 0x00A1C310 | code: same
// called by: nobody found
//======================================================================
int noxref_61C310(const char *a1)
{
  const void **callStrcmp61ad70Ret;

  callStrcmp61ad70Ret = (const void **)call_strcmp_61AD70(a1);
  if ( !callStrcmp61ad70Ret )
    return uses_va_start_CRICRW_Vsprintf_61AE40("No moudle registered.");
  uses_va_start_CRICRW_Vsprintf_61AE40("ASVD_DebugPrintModule(\"%s\")\n", a1);
  uses_va_start_CRICRW_Vsprintf_61AE40("module: 0x%p\n", callStrcmp61ad70Ret);
  uses_va_start_CRICRW_Vsprintf_61AE40("module->modname: %s\n", (const char *)*callStrcmp61ad70Ret);
  uses_va_start_CRICRW_Vsprintf_61AE40("module->vtblfn: 0x%p\n", callStrcmp61ad70Ret[1]);
  uses_va_start_CRICRW_Vsprintf_61AE40("module->param: 0x%p\n", callStrcmp61ad70Ret[2]);
  return uses_va_start_CRICRW_Vsprintf_61AE40((char *)asc_7283AC);
}

//======================================================================
// noxref_61C390
// FO: 0x0061A2E0 | RVA: 0x0061AEE0 | VA: 0x00A1AEE0 | address: VERIFIED
// 1.1.0 FO: 0x0061B790 | RVA: 0x0061C390 | VA: 0x00A1C390 | code: same
// called by: nobody found
//======================================================================
int noxref_61C390()
{
  int *v0;
  int v1;
  int v2;
  const void **v3;

  v0 = (int *)sub_61AD10();
  uses_va_start_CRICRW_Vsprintf_61AE40("ASVD_DebugPrintModuleAll()\n");
  v1 = 0;
  if ( *v0 > 0 )
  {
    v2 = 0;
    do
    {
      v3 = (const void **)(v2 + v0[1]);
      uses_va_start_CRICRW_Vsprintf_61AE40("module: 0x%p\n", v3);
      uses_va_start_CRICRW_Vsprintf_61AE40("module->modname: %s\n", (const char *)*v3);
      uses_va_start_CRICRW_Vsprintf_61AE40("module->vtblfn: 0x%p\n", v3[1]);
      uses_va_start_CRICRW_Vsprintf_61AE40("module->param: 0x%p\n", v3[2]);
      ++v1;
      v2 += 0x10;
    }
    while ( v1 < *v0 );
  }
  return uses_va_start_CRICRW_Vsprintf_61AE40((char *)asc_7283AC);
}

//======================================================================
// noxref_61C410
// FO: 0x0061A360 | RVA: 0x0061AF60 | VA: 0x00A1AF60 | address: VERIFIED
// 1.1.0 FO: 0x0061B810 | RVA: 0x0061C410 | VA: 0x00A1C410 | code: same
// called by: nobody found
//======================================================================
int noxref_61C410(const char **a1)
{
  uses_va_start_CRICRW_Vsprintf_61AE40("ASVD_DebugPrintHandle(0x%p)\n", a1);
  if ( a1 )
  {
    uses_va_start_CRICRW_Vsprintf_61AE40("asvd->modname: %s\n", *a1);
    uses_va_start_CRICRW_Vsprintf_61AE40("asvd->vtbl: 0x%p\n", a1[1]);
    uses_va_start_CRICRW_Vsprintf_61AE40("asvd->next: 0x%p\n", a1[3]);
  }
  return uses_va_start_CRICRW_Vsprintf_61AE40((char *)asc_7283AC);
}

//======================================================================
// noxref_61C470
// FO: 0x0061A3C0 | RVA: 0x0061AFC0 | VA: 0x00A1AFC0 | address: VERIFIED
// 1.1.0 FO: 0x0061B870 | RVA: 0x0061C470 | VA: 0x00A1C470 | code: same
// called by: nobody found
//======================================================================
int noxref_61C470()
{
  int v0;
  int v1;
  const void **i;

  v0 = 0;
  v1 = sub_61AD10();
  uses_va_start_CRICRW_Vsprintf_61AE40("ASVD_DebugPrintHandleAll()\n");
  for ( i = *(const void ***)(v1 + 0xC); i; ++v0 )
  {
    uses_va_start_CRICRW_Vsprintf_61AE40("-----[%d]\n", v0);
    uses_va_start_CRICRW_Vsprintf_61AE40("asvd: 0x%p\n", i);
    uses_va_start_CRICRW_Vsprintf_61AE40("asvd->modname: %s\n", (const char *)*i);
    uses_va_start_CRICRW_Vsprintf_61AE40("asvd->vtbl: 0x%p\n", i[1]);
    uses_va_start_CRICRW_Vsprintf_61AE40("asvd->next: 0x%p\n", i[3]);
    i = (const void **)i[3];
  }
  return uses_va_start_CRICRW_Vsprintf_61AE40((char *)asc_7283AC);
}

//======================================================================
// noxref_61C4F0
// FO: 0x0061A440 | RVA: 0x0061B040 | VA: 0x00A1B040 | address: VERIFIED
// 1.1.0 FO: 0x0061B8F0 | RVA: 0x0061C4F0 | VA: 0x00A1C4F0 | code: same
// called by: nobody found
//======================================================================
int noxref_61C4F0(int a1)
{
  *(uint32_t *)(a1 + 0x14) = 0;
  *(uint32_t *)(a1 + 0x18) = 0;
  return a1;
}

//======================================================================
// noxref_61C500
// FO: 0x0061A450 | RVA: 0x0061B050 | VA: 0x00A1B050 | address: VERIFIED
// 1.1.0 FO: 0x0061B900 | RVA: 0x0061C500 | VA: 0x00A1C500 | code: same
// called by: nobody found
//======================================================================
int noxref_61C500(int a1, int a2)
{
  int result;

  result = (a2 + *(uint32_t *)(a1 + 0x14)) / *(uint32_t *)(a1 + 0x10);
  *(uint32_t *)(a1 + 0x14) = (a2 + *(uint32_t *)(a1 + 0x14)) % *(uint32_t *)(a1 + 0x10);
  return result;
}

//======================================================================
// uses_CRICRW_Strcpy_61B070
// FO: 0x0061A470 | RVA: 0x0061B070 | VA: 0x00A1B070 | address: VERIFIED
// 1.1.0 FO: 0x0061B920 | RVA: 0x0061C520 | VA: 0x00A1C520 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: clear1Fields_626700
//======================================================================
uint32_t uses_CRICRW_Strcpy_61B070(int a1, char *a2, int a3)
{
  char *v3;
  int v4;
  int return0x11061acd0Ret;
  int v6;
  int v7;

  v3 = a2;
  if ( a1 || a2 )
  {
    v4 = a3;
  }
  else
  {
    v3 = (char *)&unk_E9DC60;
    v4 = 0x110;
  }
  dword_E9DC1C = (int)"\nCRI ASVD/PCx86 Ver.0.23 Build:Feb  9 2011 17:09:28\n";
  if ( dword_E9DE78 )
    goto LABEL_12;
  if ( v3 )
  {
    if ( v4 > 0 )
    {
      return0x11061acd0Ret = return_0x110_61ACD0();
      if ( v7 == return0x11061acd0Ret && v6 == 1 )
      {
        dword_E9DC0C = 0;
        dword_E9DC10 = 0;
        dword_E9DC14 = 0;
        dword_E9DC18 = 0;
        *(uint32_t *)v3 = 1;
        *((uint32_t *)v3 + 1) = &dword_E9DC0C;
        *((uint32_t *)v3 + 2) = 0;
        *((uint32_t *)v3 + 3) = 0;
        memset(v3 + 0x10, 0, 0x100u);
        CRICRW_Strcpy(v3 + 0x10, 0x100u, "ASVD: ");
        dword_E9DD70 = (int)v3;
LABEL_12:
        ++dword_E9DE78;
        return 0;
      }
    }
  }
  sub_61AD30();
  return 0xFFFFFFFF;
}
// 61C578: variable 'v7' is possibly undefined
// 61C58B: variable 'v6' is possibly undefined

//======================================================================
// sub_61B170
// FO: 0x0061A570 | RVA: 0x0061B170 | VA: 0x00A1B170 | address: VERIFIED
// 1.1.0 FO: 0x0061BA20 | RVA: 0x0061C620 | VA: 0x00A1C620 | code: same
// name: UNKNOWN
// called by: sub_625E90
//======================================================================
void sub_61B170()
{
  int v0;
  int *v1;

  if ( !--dword_E9DE78 )
  {
    v0 = sub_61AD10();
    if ( v0 )
    {
      v1 = *(int **)(v0 + 4);
      if ( v1 )
      {
        if ( v1 != &dword_E9DC0C )
          *(uint32_t *)(v0 + 4) = 0;
      }
      dword_E9DD70 = 0;
    }
  }
}

//======================================================================
// sub_61B1A0
// FO: 0x0061A5A0 | RVA: 0x0061B1A0 | VA: 0x00A1B1A0 | address: VERIFIED
// 1.1.0 FO: 0x0061BA50 | RVA: 0x0061C650 | VA: 0x00A1C650 | code: same
// name: UNKNOWN
// called by: call_strlen_61B260, uses_SFSET_GetCond_SFPLY_GetResetFlg_626A60, sub_627A40, sub_627AC0
//======================================================================
int sub_61B1A0()
{
  int result;

  result = sub_61AD10();
  if ( result )
    return **(uint32_t **)(result + 8);
  return result;
}

//======================================================================
// uses_va_start_CRICRW_Vsprintf_61B1D0
// FO: 0x0061A5D0 | RVA: 0x0061B1D0 | VA: 0x00A1B1D0 | address: VERIFIED
// 1.1.0 FO: 0x0061BA80 | RVA: 0x0061C680 | VA: 0x00A1C680 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: call_strlen_61B260, noxref_61C7D0, sub_61B210, sub_61B240, sub_61B2B0, sub_61B4C0
//======================================================================
char *uses_va_start_CRICRW_Vsprintf_61B1D0(char *Format, ...)
{
  char *result;
  va_list ArgList;

  va_start(ArgList, Format);
  result = (char *)sub_61AD10();
  if ( result )
  {
    CRICRW_Vsprintf(result + 0x16, 0xFAu, Format, ArgList);
    return (char *)sub_61AD30();
  }
  return result;
}

//======================================================================
// sub_61B210
// FO: 0x0061A610 | RVA: 0x0061B210 | VA: 0x00A1B210 | address: VERIFIED
// 1.1.0 FO: 0x0061BAC0 | RVA: 0x0061C6C0 | VA: 0x00A1C6C0 | code: same
// name: UNKNOWN
// called by: noxref_61C7D0, noxref_61C900, noxref_61C9B0, noxref_61C9D0, noxref_61CA30, noxref_61CC40, noxref_61CC80, noxref_61CCB0 (+3 more)
// call: int __usercall sub_61B210@<eax>(const char *a1@<eax>)
//======================================================================
int sub_61B210(const char *a1)
{
  int v1;
  const char **callStrcmp61ad70Ret;
  int (*v4)(void);

  v1 = 0;
  callStrcmp61ad70Ret = call_strcmp_61AD70(a1);
  if ( callStrcmp61ad70Ret )
  {
    v4 = (int (*)(void))callStrcmp61ad70Ret[1];
    if ( v4 )
      return v4();
    return v1;
  }
  else
  {
    uses_va_start_CRICRW_Vsprintf_61B1D0("No setup for the module.");
    return 0;
  }
}

//======================================================================
// sub_61B240
// FO: 0x0061A640 | RVA: 0x0061B240 | VA: 0x00A1B240 | address: VERIFIED
// 1.1.0 FO: 0x0061BAF0 | RVA: 0x0061C6F0 | VA: 0x00A1C6F0 | code: same
// name: UNKNOWN
// called by: noxref_61CCE0, noxref_61CD10, noxref_61CD40, noxref_61CDE0, noxref_627B80_helper_61BA30, sub_61B300, sub_61B690, sub_61B6E0 (+7 more)
// call: int __usercall sub_61B240@<eax>(int a1@<esi>)
//======================================================================
int sub_61B240(int a1)
{
  if ( !*(uint32_t *)(a1 + 4) )
    uses_va_start_CRICRW_Vsprintf_61B1D0("Function table is broken.");
  return *(uint32_t *)(a1 + 4);
}

//======================================================================
// call_strlen_61B260
// FO: 0x0061A660 | RVA: 0x0061B260 | VA: 0x00A1B260 | address: VERIFIED
// 1.1.0 FO: 0x0061BB10 | RVA: 0x0061C710 | VA: 0x00A1C710 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: noxref_61CC40, noxref_61CC80, noxref_61CCB0, sub_61B5B0, sub_61B5F0
// call: const char *__usercall call_strlen_61B260@<eax>(const char *result@<eax>)
//======================================================================
const char *call_strlen_61B260(const char *result)
{
  if ( !result )
  {
    result = (const char *)sub_61B1A0();
    if ( result )
    {
      if ( !strlen(result) )
      {
        uses_va_start_CRICRW_Vsprintf_61B1D0("Zero length module name set.");
        return 0;
      }
    }
    else
    {
      uses_va_start_CRICRW_Vsprintf_61B1D0("Default module name unset.");
      return 0;
    }
  }
  return result;
}

//======================================================================
// sub_61B2B0
// FO: 0x0061A6B0 | RVA: 0x0061B2B0 | VA: 0x00A1B2B0 | address: VERIFIED
// 1.1.0 FO: 0x0061BB60 | RVA: 0x0061C760 | VA: 0x00A1C760 | code: same
// name: UNKNOWN
// called by: sub_61B690
//======================================================================
char *sub_61B2B0()
{
  int v0;
  char *v1;
  char *result;

  v0 = sub_61AD10();
  result = *(char **)(v0 + 0xC);
  if ( !result )
    return uses_va_start_CRICRW_Vsprintf_61B1D0("No handle created.");
  if ( result == v1 )
  {
    result = (char *)*((uint32_t *)result + 3);
    *(uint32_t *)(v0 + 0xC) = result;
  }
  else
  {
    for ( ; *((char **)result + 3) != v1; result = (char *)*((uint32_t *)result + 3) )
      ;
    *((uint32_t *)result + 3) = *(uint32_t *)(*((uint32_t *)result + 3) + 0xC);
  }
  return result;
}
// 61C77E: variable 'v1' is possibly undefined

//======================================================================
// sub_61B300
// FO: 0x0061A700 | RVA: 0x0061B300 | VA: 0x00A1B300 | address: VERIFIED
// 1.1.0 FO: 0x0061BBB0 | RVA: 0x0061C7B0 | VA: 0x00A1C7B0 | code: same
// name: UNKNOWN
// called by: uses_SFLIB_SetErr_SFSET_GetCond_626EF0, noxref_61CF10
//======================================================================
int sub_61B300(int a1)
{
  int result;

  result = sub_61B240(a1);
  if ( result )
    return (*(int (__cdecl **)(uint32_t))(result + 8))(*(uint32_t *)(a1 + 8));
  return result;
}

//======================================================================
// noxref_61C7D0
// FO: 0x0061A720 | RVA: 0x0061B320 | VA: 0x00A1B320 | address: VERIFIED
// 1.1.0 FO: 0x0061BBD0 | RVA: 0x0061C7D0 | VA: 0x00A1C7D0 | code: same
// called by: nobody found
//======================================================================
char *noxref_61C7D0(char *Source, int a2, int a3)
{
  int strlenRet;
  char *result;
  uint32_t *v5;
  uint32_t *v6;

  ++dword_E9DE7C;
  v6 = (uint32_t *)sub_61AD10();
  if ( Source && a2 )
  {
    strlenRet = strlen(Source);
    if ( strlenRet > 0 )
    {
      if ( call_strcmp_61AD70(Source) )
      {
        --dword_E9DE7C;
        return uses_va_start_CRICRW_Vsprintf_61B1D0("Module name \"%s\" already registered.", Source);
      }
      else
      {
        v5 = noxref_61C7D0_helper_61ADD0();
        if ( v5 )
        {
          if ( *v6 == 1 )
          {
            *v5 = byte_E9DC20;
            CRICRW_Strcpy(byte_E9DC20, strlenRet + 1, Source);
            v5[1] = a2;
            v5[2] = a3;
            result = (char *)sub_61B210(Source);
            if ( result )
              return (char *)(*((int (__cdecl **)(int (__cdecl *(*)())(uint32_t), uint32_t))result + 3))(sub_61AD50, 0);
          }
          else
          {
            --dword_E9DE7C;
            return uses_va_start_CRICRW_Vsprintf_61B1D0("Failed to allocate module name buffer.");
          }
        }
        else
        {
          --dword_E9DE7C;
          return uses_va_start_CRICRW_Vsprintf_61B1D0("Modules are filled to capacity.");
        }
      }
    }
    else
    {
      --dword_E9DE7C;
      return uses_va_start_CRICRW_Vsprintf_61B1D0("Zero length module name given.", Source);
    }
  }
  else
  {
    --dword_E9DE7C;
    return uses_va_start_CRICRW_Vsprintf_61B1D0("Null module given.", Source);
  }
  return result;
}

//======================================================================
// noxref_61C900
// FO: 0x0061A850 | RVA: 0x0061B450 | VA: 0x00A1B450 | address: VERIFIED
// 1.1.0 FO: 0x0061BD00 | RVA: 0x0061C900 | VA: 0x00A1C900 | code: same
// called by: nobody found
//======================================================================
void noxref_61C900(const char *a1)
{
  int *v1;
  int v2;
  const char **callStrcmp61ad70Ret;

  if ( dword_E9DE7C > 0 )
  {
    v1 = (int *)sub_61AD10();
    v2 = sub_61B210(a1);
    if ( v2 )
      (*(void (__cdecl **)(uint32_t, uint32_t))(v2 + 0xC))(0, 0);
    callStrcmp61ad70Ret = call_strcmp_61AD70(a1);
    if ( callStrcmp61ad70Ret )
    {
      if ( *v1 >= 2 )
        sub_61AD30();
      *callStrcmp61ad70Ret = 0;
      callStrcmp61ad70Ret[1] = 0;
      callStrcmp61ad70Ret[2] = 0;
    }
    --dword_E9DE7C;
  }
}

//======================================================================
// sub_61B4C0
// FO: 0x0061A8C0 | RVA: 0x0061B4C0 | VA: 0x00A1B4C0 | address: VERIFIED
// 1.1.0 FO: 0x0061BD70 | RVA: 0x0061C970 | VA: 0x00A1C970 | code: same
// name: UNKNOWN
// called by: sub_60F960
//======================================================================
const char **sub_61B4C0(const char *ArgList)
{
  int v1;
  const char **result;

  v1 = sub_61AD10();
  result = call_strcmp_61AD70(ArgList);
  if ( !result )
    return (const char **)uses_va_start_CRICRW_Vsprintf_61B1D0("Module \"%s\" is not registered.", ArgList);
  *(uint32_t *)(v1 + 8) = result;
  return result;
}

//======================================================================
// noxref_61C9B0
// FO: 0x0061A900 | RVA: 0x0061B500 | VA: 0x00A1B500 | address: VERIFIED
// 1.1.0 FO: 0x0061BDB0 | RVA: 0x0061C9B0 | VA: 0x00A1C9B0 | code: same
// called by: nobody found
//======================================================================
int noxref_61C9B0(const char *a1)
{
  int v1;

  v1 = sub_61B210(a1);
  if ( v1 )
    return (*(int (__cdecl **)(const char *))(v1 + 0x10))(a1);
  else
    return 0;
}

//======================================================================
// noxref_61C9D0
// FO: 0x0061A920 | RVA: 0x0061B520 | VA: 0x00A1B520 | address: VERIFIED
// 1.1.0 FO: 0x0061BDD0 | RVA: 0x0061C9D0 | VA: 0x00A1C9D0 | code: same
// called by: nobody found
//======================================================================
int noxref_61C9D0(const char *a1)
{
  int result;

  result = sub_61B210(a1);
  if ( result )
    return (*(int (__cdecl **)(const char *))(result + 0x14))(a1);
  return result;
}

//======================================================================
// sub_61B540
// FO: 0x0061A940 | RVA: 0x0061B540 | VA: 0x00A1B540 | address: VERIFIED
// 1.1.0 FO: 0x0061BDF0 | RVA: 0x0061C9F0 | VA: 0x00A1C9F0 | code: same
// name: UNKNOWN
// called by: sub_627A40
//======================================================================
int sub_61B540(const char *a1, uint32_t *a2, uint32_t *a3)
{
  int result;

  *a3 = 0;
  *a2 = 0;
  result = sub_61B210(a1);
  if ( result )
    return (*(int (__cdecl **)(const char *, uint32_t *, uint32_t *))(result + 4))(a1, a2, a3);
  return result;
}

//======================================================================
// noxref_61CA30
// FO: 0x0061A980 | RVA: 0x0061B580 | VA: 0x00A1B580 | address: VERIFIED
// 1.1.0 FO: 0x0061BE30 | RVA: 0x0061CA30 | VA: 0x00A1CA30 | code: same
// called by: nobody found
//======================================================================
int noxref_61CA30(const char *a1)
{
  int (__cdecl **v1)(const char *); // eax

  v1 = (int (__cdecl **)(const char *))sub_61B210(a1);
  if ( v1 )
    return (*v1)(a1);
  else
    return 0;
}

//======================================================================
// sub_61B5B0
// FO: 0x0061A9B0 | RVA: 0x0061B5B0 | VA: 0x00A1B5B0 | address: VERIFIED
// 1.1.0 FO: 0x0061BE60 | RVA: 0x0061CA60 | VA: 0x00A1CA60 | code: same
// name: UNKNOWN
// called by: uses_SFSET_GetCond_SFPLY_GetResetFlg_626A60, sub_627AC0
//======================================================================
const char *sub_61B5B0(int a1)
{
  int v1;
  const char *result;
  int v3;
  int v4;

  v1 = 0;
  result = call_strlen_61B260(*(const char **)(a1 + 4));
  if ( result )
  {
    v3 = sub_61B210(result);
    if ( v3 )
    {
      v4 = (*(int (__cdecl **)(int))(v3 + 0x18))(a1);
      v1 = v4;
      if ( v4 >= 0 )
        return (const char *)(v4 + 0x40);
    }
    return (const char *)v1;
  }
  return result;
}

//======================================================================
// sub_61B5F0
// FO: 0x0061A9F0 | RVA: 0x0061B5F0 | VA: 0x00A1B5F0 | address: VERIFIED
// 1.1.0 FO: 0x0061BEA0 | RVA: 0x0061CAA0 | VA: 0x00A1CAA0 | code: same
// name: UNKNOWN
// called by: uses_SFSET_GetCond_SFPLY_GetResetFlg_626A60
//======================================================================
const char *sub_61B5F0(int a1, const char ***a2, int a3)
{
  const char *result;
  int v5;
  const char **v6;
  const char *result2;

  result = call_strlen_61B260(*(const char **)(a1 + 4));
  result2 = result;
  if ( result )
  {
    v5 = sub_61B210(result);
    if ( v5
      && (memset(a2, 0, 0x40u),
          (v6 = (const char **)(*(int (__cdecl **)(int, const char ***, int))(v5 + 0x1C))(a1, a2 + 0x10, a3 - 0x40)) != 0) )
    {
      *a2 = sub_61ADF0(result2);
      a2[1] = (const char **)v5;
      a2[2] = v6;
      a2[3] = 0;
      a2[4] = *(const char ***)(a1 + 0xC);
      a2[9] = *(const char ***)(a1 + 0x24);
      if ( !*(uint32_t *)(a1 + 0xC) )
        a2[0xA] = (const char **)1;
      a2[0xB] = 0;
      sub_61AE10();
      return (const char *)a2;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

//======================================================================
// sub_61B690
// FO: 0x0061AA90 | RVA: 0x0061B690 | VA: 0x00A1B690 | address: VERIFIED
// 1.1.0 FO: 0x0061BF40 | RVA: 0x0061CB40 | VA: 0x00A1CB40 | code: same
// name: UNKNOWN
// called by: uses_SFMPVF_WriteGlobalMpvPara_nullfunc_219_6262D0
//======================================================================
char *sub_61B690(uint32_t *a1)
{
  char *result;

  result = (char *)sub_61B240((int)a1);
  if ( result )
  {
    (*((void (__cdecl **)(uint32_t))result + 8))(a1[2]);
    result = sub_61B2B0();
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
    a1[3] = 0;
    a1[4] = 0;
    a1[5] = 0;
    a1[6] = 0;
    a1[7] = 0;
    a1[8] = 0;
    a1[9] = 0;
  }
  return result;
}

//======================================================================
// sub_61B6E0
// FO: 0x0061AAE0 | RVA: 0x0061B6E0 | VA: 0x00A1B6E0 | address: VERIFIED
// 1.1.0 FO: 0x0061BF90 | RVA: 0x0061CB90 | VA: 0x00A1CB90 | code: same
// name: UNKNOWN
// called by: call_SFSET_GetCond_6263F0
//======================================================================
int sub_61B6E0(uint32_t *a1, int a2)
{
  int v2;
  int v3;

  v2 = sub_61B240((int)a1);
  if ( !v2 )
    return 0xFFFFFFFF;
  v3 = a1[2];
  a1[7] = 0;
  a1[8] = 0;
  return (*(int (__cdecl **)(int, int))(v2 + 0x24))(v3, a2);
}

//======================================================================
// sub_61B720
// FO: 0x0061AB20 | RVA: 0x0061B720 | VA: 0x00A1B720 | address: VERIFIED
// 1.1.0 FO: 0x0061BFD0 | RVA: 0x0061CBD0 | VA: 0x00A1CBD0 | code: same
// name: UNKNOWN
// called by: call_Sleep_626470, uses_SFMPVF_WriteGlobalMpvPara_nullfunc_219_6262D0, sub_6263D0, sub_6266B0
//======================================================================
int sub_61B720(int a1, int a2)
{
  int v2;
  int result;

  v2 = sub_61B240(a1);
  if ( !v2 )
    return 0xFFFFFFFF;
  result = (*(int (__cdecl **)(uint32_t, int))(v2 + 0x28))(*(uint32_t *)(a1 + 8), a2);
  if ( !result )
    *(uint32_t *)(a1 + 0x2C) = 0;
  return result;
}

//======================================================================
// sub_61B760
// FO: 0x0061AB60 | RVA: 0x0061B760 | VA: 0x00A1B760 | address: VERIFIED
// 1.1.0 FO: 0x0061C010 | RVA: 0x0061CC10 | VA: 0x00A1CC10 | code: same
// name: UNKNOWN
// called by: call_SFMPVF_TermDec_625EA0, call_Sleep_626470, uses_SFLIB_SetErr_SFSET_GetCond_626EF0, uses_SFMPVF_WriteGlobalMpvPara_nullfunc_219_6262D0
//======================================================================
int sub_61B760(int a1)
{
  int v1;

  v1 = sub_61B240(a1);
  if ( v1 )
    return (*(int (__cdecl **)(uint32_t))(v1 + 0x2C))(*(uint32_t *)(a1 + 8));
  else
    return 4;
}

//======================================================================
// noxref_61CC40
// FO: 0x0061AB90 | RVA: 0x0061B790 | VA: 0x00A1B790 | address: VERIFIED
// 1.1.0 FO: 0x0061C040 | RVA: 0x0061CC40 | VA: 0x00A1CC40 | code: same
// called by: nobody found
//======================================================================
int noxref_61CC40(const char **a1, int a2, int a3)
{
  uint32_t v3;
  const char *callStrlen61b260Ret;
  int v6;

  v3 = 0xFFFFFFFF;
  callStrlen61b260Ret = call_strlen_61B260(*a1);
  if ( !callStrlen61b260Ret )
    return 0xFFFFFFFF;
  v6 = sub_61B210(callStrlen61b260Ret);
  if ( v6 )
    return (*(int (__cdecl **)(const char **, int, int))(v6 + 0x34))(a1, a2, a3);
  return v3;
}

//======================================================================
// noxref_61CC80
// FO: 0x0061ABD0 | RVA: 0x0061B7D0 | VA: 0x00A1B7D0 | address: VERIFIED
// 1.1.0 FO: 0x0061C080 | RVA: 0x0061CC80 | VA: 0x00A1CC80 | code: same
// called by: nobody found
//======================================================================
const char *noxref_61CC80(const char *result2, int a2)
{
  const char *result;

  result = call_strlen_61B260(result2);
  if ( result )
  {
    result = (const char *)sub_61B210(result);
    if ( result )
      return (const char *)(*((int (__cdecl **)(int))result + 0xE))(a2);
  }
  return result;
}

//======================================================================
// noxref_61CCB0
// FO: 0x0061AC00 | RVA: 0x0061B800 | VA: 0x00A1B800 | address: VERIFIED
// 1.1.0 FO: 0x0061C0B0 | RVA: 0x0061CCB0 | VA: 0x00A1CCB0 | code: same
// called by: nobody found
//======================================================================
const char *noxref_61CCB0(const char **a1)
{
  int v1;
  const char *result;
  int v3;

  v1 = 0;
  result = call_strlen_61B260(*a1);
  if ( result )
  {
    v3 = sub_61B210(result);
    if ( v3 )
      return (const char *)(*(int (__cdecl **)(const char **))(v3 + 0x30))(a1);
    return (const char *)v1;
  }
  return result;
}

//======================================================================
// noxref_61CCE0
// FO: 0x0061AC30 | RVA: 0x0061B830 | VA: 0x00A1B830 | address: VERIFIED
// 1.1.0 FO: 0x0061C0E0 | RVA: 0x0061CCE0 | VA: 0x00A1CCE0 | code: same
// called by: nobody found
//======================================================================
int noxref_61CCE0(int a1)
{
  int v1;

  v1 = sub_61B240(a1);
  if ( v1 )
    return (*(int (__cdecl **)(uint32_t))(v1 + 0x3C))(*(uint32_t *)(a1 + 8));
  else
    return 0;
}

//======================================================================
// noxref_61CD10
// FO: 0x0061AC60 | RVA: 0x0061B860 | VA: 0x00A1B860 | address: VERIFIED
// 1.1.0 FO: 0x0061C110 | RVA: 0x0061CD10 | VA: 0x00A1CD10 | code: same
// called by: nobody found
//======================================================================
int noxref_61CD10(int a1)
{
  int v1;

  v1 = sub_61B240(a1);
  if ( v1 )
    return (*(int (__cdecl **)(uint32_t))(v1 + 0x40))(*(uint32_t *)(a1 + 8));
  else
    return 0;
}

//======================================================================
// noxref_61CD40
// FO: 0x0061AC90 | RVA: 0x0061B890 | VA: 0x00A1B890 | address: VERIFIED
// 1.1.0 FO: 0x0061C140 | RVA: 0x0061CD40 | VA: 0x00A1CD40 | code: same
// called by: nobody found
//======================================================================
int noxref_61CD40(int a1, int a2, int a3)
{
  int v3;

  v3 = sub_61B240(a1);
  if ( v3 )
    return (*(int (__cdecl **)(uint32_t, int, int))(v3 + 0x44))(*(uint32_t *)(a1 + 8), a2, a3);
  else
    return 0xFFFFFFFF;
}

//======================================================================
// sub_61B8C0
// FO: 0x0061ACC0 | RVA: 0x0061B8C0 | VA: 0x00A1B8C0 | address: VERIFIED
// 1.1.0 FO: 0x0061C170 | RVA: 0x0061CD70 | VA: 0x00A1CD70 | code: same
// name: UNKNOWN
// called by: uses_SFBUF_RingGetSj_SJ_SplitChunk_6267B0
//======================================================================
int sub_61B8C0(int a1, int a2, int a3)
{
  int v3;

  v3 = sub_61B240(a1);
  if ( v3 )
    return (*(int (__cdecl **)(uint32_t, int, int))(v3 + 0x48))(*(uint32_t *)(a1 + 8), a2, a3);
  else
    return 0;
}

//======================================================================
// sub_61B8F0
// FO: 0x0061ACF0 | RVA: 0x0061B8F0 | VA: 0x00A1B8F0 | address: VERIFIED
// 1.1.0 FO: 0x0061C1A0 | RVA: 0x0061CDA0 | VA: 0x00A1CDA0 | code: same
// name: UNKNOWN
// called by: uses_SFBUF_RingGetSj_SJ_SplitChunk_6267B0
//======================================================================
int sub_61B8F0(int a1)
{
  int v1;
  int result;

  v1 = sub_61B240(a1);
  if ( !v1 )
    return 0xFFFFFFFF;
  result = (*(int (__cdecl **)(uint32_t))(v1 + 0x4C))(*(uint32_t *)(a1 + 8));
  if ( !result )
    *(uint32_t *)(a1 + 0x2C) = 1;
  return result;
}

//======================================================================
// noxref_61CDE0
// FO: 0x0061AD30 | RVA: 0x0061B930 | VA: 0x00A1B930 | address: VERIFIED
// 1.1.0 FO: 0x0061C1E0 | RVA: 0x0061CDE0 | VA: 0x00A1CDE0 | code: same
// called by: nobody found
//======================================================================
int noxref_61CDE0(uint32_t *a1, int a2)
{
  int v2;
  int result;
  int v4;

  v2 = sub_61B240((int)a1);
  if ( !v2 )
    return 0xFFFFFFFF;
  result = (*(int (__cdecl **)(uint32_t, int))(v2 + 0x50))(a1[2], a2);
  v4 = a1[4];
  if ( v4 )
    a1[6] = (a1[6] + *(uint32_t *)(a2 + 4)) % v4;
  return result;
}

//======================================================================
// sub_61B980
// FO: 0x0061AD80 | RVA: 0x0061B980 | VA: 0x00A1B980 | address: VERIFIED
// 1.1.0 FO: 0x0061C230 | RVA: 0x0061CE30 | VA: 0x00A1CE30 | code: same
// name: UNKNOWN
// called by: sub_625F70
//======================================================================
int sub_61B980(int a1, int a2)
{
  int v2;
  int result;

  v2 = sub_61B240(a1);
  if ( !v2 )
    return 0;
  result = (*(int (__cdecl **)(uint32_t, int))(v2 + 0x54))(*(uint32_t *)(a1 + 8), a2);
  if ( result )
    *(uint32_t *)(a2 + 0x74) = (*(uint32_t *)(a1 + 0x1C))++;
  return result;
}

//======================================================================
// sub_61B9C0
// FO: 0x0061ADC0 | RVA: 0x0061B9C0 | VA: 0x00A1B9C0 | address: VERIFIED
// 1.1.0 FO: 0x0061C270 | RVA: 0x0061CE70 | VA: 0x00A1CE70 | code: same
// name: UNKNOWN
// called by: sub_625FC0
//======================================================================
int sub_61B9C0(int a1, int a2)
{
  int v2;
  int result;

  v2 = sub_61B240(a1);
  if ( !v2 )
    return 0xFFFFFFFF;
  result = (*(int (__cdecl **)(uint32_t, int))(v2 + 0x58))(*(uint32_t *)(a1 + 8), a2);
  if ( result != 0xFFFFFFFF )
    ++*(uint32_t *)(a1 + 0x20);
  return result;
}

//======================================================================
// sub_61BA00
// FO: 0x0061AE00 | RVA: 0x0061BA00 | VA: 0x00A1BA00 | address: VERIFIED
// 1.1.0 FO: 0x0061C2B0 | RVA: 0x0061CEB0 | VA: 0x00A1CEB0 | code: same
// name: UNKNOWN
// called by: call_SFMPVF_TermDec_625EA0
//======================================================================
int sub_61BA00(int a1)
{
  int v1;

  v1 = sub_61B240(a1);
  if ( v1 )
    return (*(int (__cdecl **)(uint32_t))(v1 + 0x5C))(*(uint32_t *)(a1 + 8));
  else
    return 0;
}

//======================================================================
// noxref_627B80_helper_61BA30
// FO: 0x0061AE30 | RVA: 0x0061BA30 | VA: 0x00A1BA30 | address: VERIFIED
// 1.1.0 FO: 0x0061C2E0 | RVA: 0x0061CEE0 | VA: 0x00A1CEE0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: noxref_627B80
//======================================================================
int noxref_627B80_helper_61BA30(int a1, int a2)
{
  int result;

  result = sub_61B240(a1);
  if ( result )
    return (*(int (__cdecl **)(uint32_t, int))(result + 0x60))(*(uint32_t *)(a1 + 8), a2);
  return result;
}

//======================================================================
// noxref_61CF10
// FO: 0x0061AE60 | RVA: 0x0061BA60 | VA: 0x00A1BA60 | address: VERIFIED
// 1.1.0 FO: 0x0061C310 | RVA: 0x0061CF10 | VA: 0x00A1CF10 | code: same
// called by: nobody found
//======================================================================
int noxref_61CF10()
{
  int result;
  int i;

  result = sub_61AD10();
  for ( i = *(uint32_t *)(result + 0xC); i; i = *(uint32_t *)(i + 0xC) )
    result = sub_61B300(i);
  return result;
}

//======================================================================
// return_1_61BA90
// FO: 0x0061AE90 | RVA: 0x0061BA90 | VA: 0x00A1BA90 | address: VERIFIED
// 1.1.0 FO: 0x0061C340 | RVA: 0x0061CF40 | VA: 0x00A1CF40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: FALSE_6117E0
//======================================================================
int return_1_61BA90()
{
  return 1;
}

//======================================================================
// sub_61D260
// FO: 0x0061C660 | RVA: 0x0061D260 | VA: 0x00A1D260 | address: VERIFIED
// 1.1.0 FO: 0x0061DB10 | RVA: 0x0061E710 | VA: 0x00A1E710 | code: same
// name: UNKNOWN
// called by: sub_61E360
//======================================================================
void sub_61D260(int a1, int a2, int a3)
{
  int v3;
  int v4;
  int *i;
  int v6;
  int v7;

  v3 = *(uint32_t *)(a1 + 0x2058);
  v4 = 0;
  if ( v3 > 0 )
  {
    for ( i = *(int **)(a1 + 0x2014); ; i += 0x52 )
    {
      v6 = *i;
      if ( (*i == 2 || v6 == 3 || v6 == 4) && i[0x18] == 0xFFFFFFFF )
        break;
      if ( ++v4 >= v3 )
        return;
    }
    v7 = 0x148 * v4;
    *(uint32_t *)(v7 + *(uint32_t *)(a1 + 0x2014) + 0x60) = a2;
    *(uint32_t *)(v7 + *(uint32_t *)(a1 + 0x2014) + 0x64) = a3;
  }
}

//======================================================================
// sub_61DAA0
// FO: 0x0061CEA0 | RVA: 0x0061DAA0 | VA: 0x00A1DAA0 | address: VERIFIED
// 1.1.0 FO: 0x0061E350 | RVA: 0x0061EF50 | VA: 0x00A1EF50 | code: same
// name: UNKNOWN
// called by: sub_61E360
// call: __fastcall
//======================================================================
int sub_61DAA0(uint32_t *a1, int a2)
{
  int result;

  result = 1;
  if ( *(uint8_t *)(a2 + 0x5F) != 1 && (!a1[0x23] || !a1[0x3F] || a1[0x46] != 1) )
    return 0;
  return result;
}

//======================================================================
// sub_61DBF0
// FO: 0x0061CFF0 | RVA: 0x0061DBF0 | VA: 0x00A1DBF0 | address: VERIFIED
// 1.1.0 FO: 0x0061E4A0 | RVA: 0x0061F0A0 | VA: 0x00A1F0A0 | code: same
// name: UNKNOWN
// called by: sub_61E360
//======================================================================
int *sub_61DBF0()
{
  int *result;
  int result2[9];

  result = (int *)dword_11C5C00;
  if ( dword_11C5C00 != 0x5A5A5A5A )
  {
    result2[1] = dword_11C5C00;
    result2[4] = dword_11C5C00;
    result2[7] = dword_11C5C00;
    result2[0] = 0x5A5A5A5A;
    memset(&result2[2], 0x5A, 8);
    memset(&result2[5], 0x5A, 8);
    result2[8] = 0x5A5A5A5A;
    return sub_635A90(result2, 3u, (int)result2);
  }
  return result;
}

//======================================================================
// FALSE_61F4A0
// FO: 0x0061D3F0 | RVA: 0x0061DFF0 | VA: 0x00A1DFF0 | address: VERIFIED
// 1.1.0 FO: 0x0061E8A0 | RVA: 0x0061F4A0 | VA: 0x00A1F4A0 | code: same
// called by: nobody found
//======================================================================
int FALSE_61F4A0()
{
  return 0;
}

//======================================================================
// sub_61E360
// FO: 0x0061D760 | RVA: 0x0061E360 | VA: 0x00A1E360 | address: VERIFIED
// 1.1.0 FO: 0x0061EC10 | RVA: 0x0061F810 | VA: 0x00A1F810 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void sub_61E360(int a1)
{
  int v1;
  int v2;
  int v3;

  v1 = a1;
  v2 = *(uint32_t *)(a1 + 0x17F8);
  if ( compare_636890(*(uint32_t **)(v2 + 0x108)) )
  {
    clear1Fields_6368F0(*(uint32_t **)(v2 + 0x108), &v3, &a1);
    sub_61D260(v1, v3, a1);
  }
}

//======================================================================
// get_Destination_620C80
// FO: 0x00620080 | RVA: 0x00620C80 | VA: 0x00A20C80 | address: VERIFIED
// 1.1.0 FO: 0x00621530 | RVA: 0x00622130 | VA: 0x00A22130 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: call_ADXM_GetFramework_614A30
//======================================================================
char *get_Destination_620C80()
{
  return Destination;
}

//======================================================================
// set_dword_11C5C00_620CA0
// FO: 0x006200A0 | RVA: 0x00620CA0 | VA: 0x00A20CA0 | address: VERIFIED
// 1.1.0 FO: 0x00621550 | RVA: 0x00622150 | VA: 0x00A22150 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: call_ADXM_GetFramework_614A30
//======================================================================
int set_dword_11C5C00_620CA0(int a1)
{
  dword_11C5C00 = a1;
  return a1;
}

//======================================================================
// noxref_623430
// FO: 0x00621380 | RVA: 0x00621F80 | VA: 0x00A21F80 | address: VERIFIED
// 1.1.0 FO: 0x00622830 | RVA: 0x00623430 | VA: 0x00A23430 | code: same
// called by: nobody found
//======================================================================
int noxref_623430(int a1)
{
  dword_E9DED8 = 1;
  dword_E9DEDC = a1;
  return a1;
}

//======================================================================
// noxref_623450
// FO: 0x006213A0 | RVA: 0x00621FA0 | VA: 0x00A21FA0 | address: VERIFIED
// 1.1.0 FO: 0x00622850 | RVA: 0x00623450 | VA: 0x00A23450 | code: same
// called by: nobody found
//======================================================================
void noxref_623450()
{
  dword_E9DED8 = 0;
}

//======================================================================
// uses_strncpy_SFLIB_SetErr_625E50
// FO: 0x00625250 | RVA: 0x00625E50 | VA: 0x00A25E50 | address: VERIFIED
// 1.1.0 FO: 0x00626700 | RVA: 0x00627300 | VA: 0x00A27300 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: clear1Fields_626700
//======================================================================
int uses_strncpy_SFLIB_SetErr_625E50(int a1, char *Source)
{
  strncpy(Destination, Source, 0x100u);
  return SFLIB_SetErr(a1, 0xFF000F56);
}

//======================================================================
// FALSE_627330
// FO: 0x00625280 | RVA: 0x00625E80 | VA: 0x00A25E80 | address: VERIFIED
// 1.1.0 FO: 0x00626730 | RVA: 0x00627330 | VA: 0x00A27330 | code: same
// called by: clear1Fields_626700
//======================================================================
int FALSE_627330()
{
  return 0;
}

//======================================================================
// sub_625E90
// FO: 0x00625290 | RVA: 0x00625E90 | VA: 0x00A25E90 | address: VERIFIED
// 1.1.0 FO: 0x00626740 | RVA: 0x00627340 | VA: 0x00A27340 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int sub_625E90()
{
  sub_61B170();
  set_dword_12FB964_0_61ACB0();
  return 0;
}

//======================================================================
// call_SFMPVF_TermDec_625EA0
// FO: 0x006252A0 | RVA: 0x00625EA0 | VA: 0x00A25EA0 | address: VERIFIED
// 1.1.0 FO: 0x00626750 | RVA: 0x00627350 | VA: 0x00A27350 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: uses_SFLIB_SetErr_SFSET_GetCond_626EF0
// call: int __usercall call_SFMPVF_TermDec_625EA0@<eax>(int a1@<edi>)
//======================================================================
int call_SFMPVF_TermDec_625EA0(int a1)
{
  int v1;
  int result;

  v1 = **(uint32_t **)(a1 + 0x17F8);
  result = sub_61B760(v1);
  if ( result == 3 || !result )
  {
    result = sub_61BA00(v1);
    if ( !result )
      return SFMPVF_TermDec(a1);
  }
  return result;
}

//======================================================================
// wrap_SFBUF_GetTermFlg_625EE0
// FO: 0x006252E0 | RVA: 0x00625EE0 | VA: 0x00A25EE0 | address: VERIFIED
// 1.1.0 FO: 0x00626790 | RVA: 0x00627390 | VA: 0x00A27390 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: uses_SFLIB_SetErr_SFSET_GetCond_626EF0
//======================================================================
int wrap_SFBUF_GetTermFlg_625EE0(int a1)
{
  return SFBUF_GetTermFlg(a1, *(uint32_t *)(a1 + 0x1804));
}

//======================================================================
// return_1_625F00
// FO: 0x00625300 | RVA: 0x00625F00 | VA: 0x00A25F00 | address: VERIFIED
// 1.1.0 FO: 0x006267B0 | RVA: 0x006273B0 | VA: 0x00A273B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: clear1Fields_626700
//======================================================================
int return_1_625F00()
{
  return 1;
}

//======================================================================
// uses_SFSET_GetCond_625F10
// FO: 0x00625310 | RVA: 0x00625F10 | VA: 0x00A25F10 | address: VERIFIED
// 1.1.0 FO: 0x006267C0 | RVA: 0x006273C0 | VA: 0x00A273C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: uses_SFBUF_RingGetSj_SJ_SplitChunk_6267B0
// call: int __usercall uses_SFSET_GetCond_625F10@<eax>(int a1@<eax>, int a2@<edi>, int a3@<esi>)
//======================================================================
int uses_SFSET_GetCond_625F10(int a1, int a2, int a3)
{
  int v3;
  int Cond;
  int v5;
  int v6;
  char v8[4];
  int v9;

  v3 = 0;
  Cond = SFSET_GetCond(a1, 0x58);
  v5 = *(uint32_t *)(a2 + 0xB0);
  if ( v5 < Cond )
  {
    (*(void (__cdecl **)(int, int, int, char *))(*(uint32_t *)a3 + 0x18))(a3, 1, Cond - v5, v8);
    v6 = v9;
    if ( v9 > 0 )
    {
      *(uint32_t *)(a2 + 0xB0) += v9;
      v3 = v6;
      (*(void (__cdecl **)(int, uint32_t, char *))(*(uint32_t *)a3 + 0x20))(a3, 0, v8);
    }
  }
  return v3;
}

//======================================================================
// sub_625F70
// FO: 0x00625370 | RVA: 0x00625F70 | VA: 0x00A25F70 | address: VERIFIED
// 1.1.0 FO: 0x00626820 | RVA: 0x00627420 | VA: 0x00A27420 | code: same
// name: UNKNOWN
// called by: sfmpv_DecodeFrm
// call: int __usercall sub_625F70@<eax>(int *a1@<eax>, int *a2@<ebx>)
//======================================================================
int sub_625F70(int *a1, int *a2)
{
  int *v3;

  v3 = a2 + 2;
  if ( a2[0x21] )
  {
    qmemcpy(a1, v3, 0x78u);
    return 1;
  }
  else if ( sub_61B980(*a2, (int)(a2 + 2)) )
  {
    qmemcpy(a1, v3, 0x78u);
    a2[0x21] = 1;
    return 1;
  }
  else
  {
    return 0;
  }
}

//======================================================================
// sub_625FC0
// FO: 0x006253C0 | RVA: 0x00625FC0 | VA: 0x00A25FC0 | address: VERIFIED
// 1.1.0 FO: 0x00626870 | RVA: 0x00627470 | VA: 0x00A27470 | code: same
// name: UNKNOWN
// called by: uses_SFLIB_SetErr_SFMPVF_SearchFrmObjFromId_626620, uses_SFMPVF_WriteGlobalMpvPara_nullfunc_219_6262D0
// call: int __usercall sub_625FC0@<eax>(int a1@<eax>, int *a2@<ecx>)
//======================================================================
int sub_625FC0(int a1, int *a2)
{
  return sub_61B9C0(*a2, a1);
}

//======================================================================
// wrap_SFBUF_GetTermFlg_625FD0
// FO: 0x006253D0 | RVA: 0x00625FD0 | VA: 0x00A25FD0 | address: VERIFIED
// 1.1.0 FO: 0x00626880 | RVA: 0x00627480 | VA: 0x00A27480 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: uses_SFBUF_RingGetSj_SJ_SplitChunk_6267B0
//======================================================================
int wrap_SFBUF_GetTermFlg_625FD0(int a1)
{
  return SFBUF_GetTermFlg(a1, *(uint32_t *)(a1 + 0x1800));
}

//======================================================================
// sub_625FF0
// FO: 0x006253F0 | RVA: 0x00625FF0 | VA: 0x00A25FF0 | address: VERIFIED
// 1.1.0 FO: 0x006268A0 | RVA: 0x006274A0 | VA: 0x00A274A0 | code: same
// name: UNKNOWN
// called by: sfmpv_Concat
// call: int __usercall sub_625FF0@<eax>(int a1@<eax>, uint32_t *a2@<esi>)
//======================================================================
int sub_625FF0(int a1, uint32_t *a2)
{
  if ( a2[0x380] )
    return sub_635030(a2[0x38A], *(uint32_t *)(a1 + 0xD0), *(uint32_t *)(a1 + 0xCC)) + a2[0x389];
  else
    return 0;
}

//======================================================================
// sub_626030
// FO: 0x00625430 | RVA: 0x00626030 | VA: 0x00A26030 | address: VERIFIED
// 1.1.0 FO: 0x006268E0 | RVA: 0x006274E0 | VA: 0x00A274E0 | code: same
// name: UNKNOWN
// called by: sfmpv_DecodeFrm
// call: int __usercall sub_626030@<eax>(int result@<eax>, uint32_t *a2@<edx>, uint32_t *a3@<ecx>)
//======================================================================
int sub_626030(int result, uint32_t *a2, uint32_t *a3)
{
  if ( *(int *)(result + 0x2C) > 0 )
  {
    *a2 = 0x3E8 * *(uint32_t *)(result + 0x74);
    *a3 = *(uint32_t *)(result + 0x2C);
  }
  else
  {
    result = *(uint32_t *)(result + 0x74);
    *a2 = result;
    *a3 = 0x1E;
  }
  return result;
}

//======================================================================
// sub_626060
// FO: 0x00625460 | RVA: 0x00626060 | VA: 0x00A26060 | address: VERIFIED
// 1.1.0 FO: 0x00626910 | RVA: 0x00627510 | VA: 0x00A27510 | code: same
// name: UNKNOWN
// called by: sfmpv_DecodeFrm
// call: uint32_t *__usercall sub_626060@<eax>(uint32_t *result@<eax>, int a2@<edx>, int a3@<ecx>)
//======================================================================
uint32_t *sub_626060(uint32_t *result, int a2, int a3)
{
  if ( !result[0x375] )
  {
    result[0x37E] = a3;
    result[0x37F] = a2;
    result[0x375] = 1;
  }
  return result;
}

//======================================================================
// sub_626080
// FO: 0x00625480 | RVA: 0x00626080 | VA: 0x00A26080 | address: VERIFIED
// 1.1.0 FO: 0x00626930 | RVA: 0x00627530 | VA: 0x00A27530 | code: same
// name: UNKNOWN
// called by: sfmpv_DecodeFrm
// call: uint32_t *__usercall sub_626080@<eax>(uint32_t *result@<eax>, int a2@<edx>, int a3@<ecx>)
//======================================================================
uint32_t *sub_626080(uint32_t *result, int a2, int a3)
{
  int v3;
  bool flag;

  v3 = a3 - result[0x37E];
  flag = result[0x389] <= v3;
  result[0x39F] = v3;
  result[0x3A0] = a2;
  result[0x396] = 1;
  if ( flag )
    qmemcpy(result + 0x380, result + 0x396, 0x2Cu);
  return result;
}

//======================================================================
// sub_6260C0
// FO: 0x006254C0 | RVA: 0x006260C0 | VA: 0x00A260C0 | address: VERIFIED
// 1.1.0 FO: 0x00626970 | RVA: 0x00627570 | VA: 0x00A27570 | code: same
// name: UNKNOWN
// called by: sfmpv_DecodeFrm
// call: uint32_t *__usercall sub_6260C0@<eax>(uint32_t *result@<eax>)
//======================================================================
uint32_t *sub_6260C0(uint32_t *result)
{
  if ( !result[0x3AC] )
  {
    result[0x3B5] = result[0x39F];
    result[0x3B6] = result[0x3A0];
    result[0x3AC] = 1;
  }
  return result;
}

//======================================================================
// sub_6260F0
// FO: 0x006254F0 | RVA: 0x006260F0 | VA: 0x00A260F0 | address: VERIFIED
// 1.1.0 FO: 0x006269A0 | RVA: 0x006275A0 | VA: 0x00A275A0 | code: same
// name: UNKNOWN
// called by: sub_626A00
// call: __thiscall
//======================================================================
int sub_6260F0(uint32_t *this)
{
  int v1;
  int v2;
  int result;

  v1 = 0x3E8 * *this / *(this + 1);
  if ( v1 % 0x3E7 )
  {
    v2 = 0x3E8;
  }
  else
  {
    v1 = 0x3E8 * (v1 / 0x3E7);
    v2 = 0x3E9;
  }
  result = 1;
  while ( dword_7B7F30[2 * result] != v1 || dword_7B7F34[2 * result] != v2 )
  {
    if ( ++result > 8 )
      return 5;
  }
  return result;
}
// 627611: conditional instruction was optimized away because eax.4<9

//======================================================================
// call_sfmpv_InitFrmObj_626170
// FO: 0x00625570 | RVA: 0x00626170 | VA: 0x00A26170 | address: VERIFIED
// 1.1.0 FO: 0x00626A20 | RVA: 0x00627620 | VA: 0x00A27620 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: sub_626BC0
//======================================================================
int call_sfmpv_InitFrmObj_626170(uint32_t *a1)
{
  int v1;
  int v2;

  v1 = a1[0x7FD];
  v2 = a1[0x805];
  if ( v1 >= a1[0x816] )
    v1 = a1[0x816];
  a1[0x802] = v1;
  sfmpv_InitFrmObj(v2, a1[0x801], v1);
  return 0;
}

//======================================================================
// sub_6261B0
// FO: 0x006255B0 | RVA: 0x006261B0 | VA: 0x00A261B0 | address: VERIFIED
// 1.1.0 FO: 0x00626A60 | RVA: 0x00627660 | VA: 0x00A27660 | code: same
// name: UNKNOWN
// called by: sfmpv_DecodeFrm
// call: __thiscall
//======================================================================
int sub_6261B0(uint32_t *this)
{
  int v1;

  ++*(this + 0x25);
  v1 = ++*(this + 0x26);
  *(this + 0x27) = 0;
  return v1 << 0x10;
}

//======================================================================
// uses_SFMPVF_ReadGlobalMpvPara_sfmpv_InitFrmObj_6261E0
// FO: 0x006255E0 | RVA: 0x006261E0 | VA: 0x00A261E0 | address: VERIFIED
// 1.1.0 FO: 0x00626A90 | RVA: 0x00627690 | VA: 0x00A27690 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: uses_SFSET_GetCond_SFPLY_GetResetFlg_626A60
//======================================================================
int uses_SFMPVF_ReadGlobalMpvPara_sfmpv_InitFrmObj_6261E0(uint32_t *a1, uint32_t *a2)
{
  int result;
  int v3;
  int i;
  int v5;
  int v6;
  int v7;

  result = SFMPVF_ReadGlobalMpvPara(a1, 1);
  v3 = 0;
  if ( !result )
  {
    *a2 = 0;
    a2[0x21] = 0;
    a2[0x24] = 0;
    a2[0x25] = 0;
    a2[0x26] = 0;
    a2[0x27] = 0;
    a2[0x28] = 0;
    a2[0x29] = 0;
    a2[0x2A] = 0;
    a2[0x2B] = 0;
    a2[0x2C] = 0;
    a2[0x33] = 0;
    a2[0x34] = 0;
    a2[0x22] = 0xFFFFFFFF;
    a2[0x23] = 0xFFFFFFFF;
    v7 = a1[0x816];
    v6 = a1[0x801];
    v5 = a1[0x81A];
    a1[0x804] = 0;
    a1[0x803] = 0;
    a1[0x805] = v5;
    sfmpv_InitFrmObj(v5, v6, v7);
    SFMPVF_InitPicUsr((int)a1, a1 + 0x806);
    for ( i = 0; i < a1[0x816]; v3 += 0x148 )
      *(uint32_t *)(a1[0x805] + v3 + 0x68) = a1[0x80B] + 8 * i++;
    return 0;
  }
  return result;
}

//======================================================================
// uses_SFMPVF_WriteGlobalMpvPara_nullfunc_219_6262D0
// FO: 0x006256D0 | RVA: 0x006262D0 | VA: 0x00A262D0 | address: VERIFIED
// 1.1.0 FO: 0x00626B80 | RVA: 0x00627780 | VA: 0x00A27780 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int uses_SFMPVF_WriteGlobalMpvPara_nullfunc_219_6262D0(uint32_t *a1)
{
  int *v1;
  uint32_t *v2;
  uint32_t *v3;
  int v4;

  v1 = (int *)a1[0x5FE];
  v2 = (uint32_t *)*v1;
  if ( *v1 )
  {
    SFMPVF_WriteGlobalMpvPara(a1);
    nullfunc_219();
    sub_61B720((int)v2, 0);
    while ( sub_61B760((int)v2) )
      Sleep(1u);
    v3 = (uint32_t *)a1[0x805];
    v4 = a1[0x802];
    if ( v4 > 0 )
    {
      do
      {
        if ( *v3 == 2 || *v3 == 4 )
          sub_625FC0(v3[0x43], v1);
        v3 += 0x52;
        --v4;
      }
      while ( v4 );
    }
    if ( v1[0x21] )
    {
      sub_625FC0(v1[0x18], v1);
      v1[0x21] = 0;
    }
    if ( SFPLY_GetResetFlg() != 1 )
    {
      sub_61B690(v2);
      v1[0x20] = 0;
      *v1 = 0;
      return 0;
    }
    dword_11C5BF8 = *v1;
    dword_11C5BFC = v1[0x20];
    *v1 = 0;
  }
  return 0;
}

//======================================================================
// sub_6263D0
// FO: 0x006257D0 | RVA: 0x006263D0 | VA: 0x00A263D0 | address: VERIFIED
// 1.1.0 FO: 0x00626C80 | RVA: 0x00627880 | VA: 0x00A27880 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int sub_6263D0(int a1)
{
  int v1;

  v1 = **(uint32_t **)(a1 + 0x17F8);
  if ( v1 )
    sub_61B720(v1, 0);
  return 0;
}

//======================================================================
// call_SFSET_GetCond_6263F0
// FO: 0x006257F0 | RVA: 0x006263F0 | VA: 0x00A263F0 | address: VERIFIED
// 1.1.0 FO: 0x00626CA0 | RVA: 0x006278A0 | VA: 0x00A278A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint32_t call_SFSET_GetCond_6263F0(int a1)
{
  uint32_t *v1;
  int Cond;
  int v3;
  uint32_t v5[3];

  v1 = **(uint32_t ***)(a1 + 0x17F8);
  v5[0] = 0;
  Cond = SFSET_GetCond(a1, 0x4E);
  v3 = *(uint32_t *)(a1 + 0x1384);
  v5[1] = (Cond != 0) + 1;
  v5[2] = v3;
  if ( v1[0xA] )
  {
    if ( sub_61B6E0(v1, (int)v5) )
      return 0xFFFFFFFF;
  }
  else if ( sub_61B6E0(v1, (int)v5) )
  {
    return 0xFFFFFFFF;
  }
  return 0;
}

//======================================================================
// call_Sleep_626470
// FO: 0x00625870 | RVA: 0x00626470 | VA: 0x00A26470 | address: VERIFIED
// 1.1.0 FO: 0x00626D20 | RVA: 0x00627920 | VA: 0x00A27920 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int call_Sleep_626470(int a1)
{
  int v1;

  v1 = **(uint32_t **)(a1 + 0x17F8);
  if ( v1 )
  {
    sub_61B720(v1, 0);
    while ( sub_61B760(v1) )
      Sleep(1u);
  }
  return 0;
}

//======================================================================
// FALSE_627970
// FO: 0x006258C0 | RVA: 0x006264C0 | VA: 0x00A264C0 | address: VERIFIED
// 1.1.0 FO: 0x00626D70 | RVA: 0x00627970 | VA: 0x00A27970 | code: same
// called by: nobody found
//======================================================================
int FALSE_627970()
{
  return 0;
}

//======================================================================
// wrap_SFLIB_SetErr_6264D0
// FO: 0x006258D0 | RVA: 0x006264D0 | VA: 0x00A264D0 | address: VERIFIED
// 1.1.0 FO: 0x00626D80 | RVA: 0x00627980 | VA: 0x00A27980 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int wrap_SFLIB_SetErr_6264D0(int a1)
{
  return SFLIB_SetErr(a1, 0xFF000F54);
}

//======================================================================
// wrap_SFLIB_SetErr_6264F0
// FO: 0x006258F0 | RVA: 0x006264F0 | VA: 0x00A264F0 | address: VERIFIED
// 1.1.0 FO: 0x00626DA0 | RVA: 0x006279A0 | VA: 0x00A279A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int wrap_SFLIB_SetErr_6264F0(int a1)
{
  return SFLIB_SetErr(a1, 0xFF000F54);
}

//======================================================================
// sub_626510
// FO: 0x00625910 | RVA: 0x00626510 | VA: 0x00A26510 | address: VERIFIED
// 1.1.0 FO: 0x00626DC0 | RVA: 0x006279C0 | VA: 0x00A279C0 | code: same
// name: UNKNOWN
// address taken by: sfmpv_DecodeFrm
//======================================================================
int sub_626510(int a1, int a2, int a3)
{
  *(uint32_t *)a3 = *(int16_t *)(a2 + 0xC);
  *(uint32_t *)(a3 + 4) = *(int16_t *)(a2 + 0xE);
  *(uint32_t *)(a3 + 8) = *(int16_t *)(a2 + 0x10);
  *(uint32_t *)(a3 + 0xC) = *(int16_t *)(a2 + 0x12);
  *(uint32_t *)(a3 + 0x10) = *(uint32_t *)(a2 + 0x14);
  *(uint32_t *)(a3 + 0x14) = *(uint32_t *)(a2 + 0x44);
  *(uint32_t *)(a3 + 0x18) = *(uint32_t *)(a2 + 0x48);
  *(uint32_t *)(a3 + 0x1C) = *(uint32_t *)(a1 + 0x40);
  *(uint32_t *)(a3 + 0x20) = *(uint32_t *)(a2 + 8);
  *(uint32_t *)(a3 + 0x24) = *(uint32_t *)(a2 + 0x4C);
  *(uint32_t *)(a3 + 0x28) = *(uint32_t *)(a2 + 0x50);
  *(uint32_t *)(a3 + 0x2C) = *(uint32_t *)(a2 + 0x54);
  *(uint32_t *)(a3 + 0x30) = *(uint32_t *)(a2 + 0x58);
  *(uint32_t *)(a3 + 0x34) = *(uint32_t *)(a2 + 0x5C);
  *(uint32_t *)(a3 + 0x38) = *(uint32_t *)(a2 + 0x60);
  *(uint32_t *)(a3 + 0x3C) = *(uint32_t *)(a2 + 0x64);
  *(uint32_t *)(a3 + 0x40) = *(uint32_t *)(a2 + 0x68);
  *(uint32_t *)(a3 + 0x48) = 1;
  *(uint32_t *)(a3 + 0x50) = 1;
  *(uint32_t *)(a3 + 0x44) = 0;
  *(uint32_t *)(a3 + 0x58) = *(uint32_t *)(a2 + 0xF0);
  *(uint32_t *)(a3 + 0x5C) = *(uint32_t *)(a2 + 0xF4);
  *(uint32_t *)(a3 + 0x64) = 1;
  *(uint16_t *)(a3 + 0x70) = 0;
  *(uint16_t *)(a3 + 0x72) = 0;
  *(uint8_t *)(a3 + 0x74) = 1;
  *(uint8_t *)(a3 + 0x7C) = 1;
  *(uint32_t *)(a3 + 0x60) = 3;
  *(uint32_t *)(a3 + 0x68) = 0;
  *(uint32_t *)(a3 + 0x6C) = 0;
  *(uint8_t *)(a3 + 0x75) = 0;
  *(uint8_t *)(a3 + 0x76) = 0;
  *(uint8_t *)(a3 + 0x77) = 0;
  *(uint8_t *)(a3 + 0x78) = 0;
  *(uint8_t *)(a3 + 0x79) = 0;
  *(uint8_t *)(a3 + 0x7A) = 0;
  *(uint8_t *)(a3 + 0x7B) = 0;
  *(uint8_t *)(a3 + 0x7D) = 0;
  *(uint8_t *)(a3 + 0x7E) = 0;
  *(uint8_t *)(a3 + 0x7F) = 0;
  *(uint8_t *)(a3 + 0x80) = 0;
  *(uint8_t *)(a3 + 0x81) = 0;
  *(uint8_t *)(a3 + 0x82) = 0;
  *(uint16_t *)(a3 + 0x84) = *(uint16_t *)(a2 + 0x108);
  *(uint32_t *)(a3 + 0x88) = a2 + 0x118;
  return a3;
}

//======================================================================
// uses_SFLIB_SetErr_SFMPVF_SearchFrmObjFromId_626620
// FO: 0x00625A20 | RVA: 0x00626620 | VA: 0x00A26620 | address: VERIFIED
// 1.1.0 FO: 0x00626ED0 | RVA: 0x00627AD0 | VA: 0x00A27AD0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int uses_SFLIB_SetErr_SFMPVF_SearchFrmObjFromId_626620(int a1, int a2, int *a3)
{
  int sfmpvfSearchFrmObjFromIdRet;
  int v5;
  int sfmpvfSearchVfrmDataRet;

  if ( *(uint32_t *)(a1 + 0x6C) != 2 )
    return SFLIB_SetErr(a1, 0xFF000F1E);
  sfmpvfSearchFrmObjFromIdRet = SFMPVF_SearchFrmObjFromId(a1, *a3);
  v5 = sfmpvfSearchFrmObjFromIdRet;
  if ( !sfmpvfSearchFrmObjFromIdRet )
    return SFLIB_SetErr(a1, 0xFF000F1F);
  sfmpvfSearchVfrmDataRet = SFMPVF_SearchVfrmData((uint32_t *)a1, sfmpvfSearchFrmObjFromIdRet);
  sub_625FC0(*(uint32_t *)(v5 + 0x10C), *(int **)(a1 + 0x17F8));
  return SFMPVF_AddRead((uint32_t *)a1, sfmpvfSearchVfrmDataRet + 8, a3);
}

//======================================================================
// FALSE_627B50
// FO: 0x00625AA0 | RVA: 0x006266A0 | VA: 0x00A266A0 | address: VERIFIED
// 1.1.0 FO: 0x00626F50 | RVA: 0x00627B50 | VA: 0x00A27B50 | code: same
// called by: nobody found
//======================================================================
int FALSE_627B50()
{
  return 0;
}

//======================================================================
// sub_6266B0
// FO: 0x00625AB0 | RVA: 0x006266B0 | VA: 0x00A266B0 | address: VERIFIED
// 1.1.0 FO: 0x00626F60 | RVA: 0x00627B60 | VA: 0x00A27B60 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int sub_6266B0(int a1)
{
  sub_61B720(**(uint32_t **)(a1 + 0x17F8), 1);
  return 0;
}

//======================================================================
// noxref_627B80
// FO: 0x00625AD0 | RVA: 0x006266D0 | VA: 0x00A266D0 | address: VERIFIED
// 1.1.0 FO: 0x00626F80 | RVA: 0x00627B80 | VA: 0x00A27B80 | code: same
// called by: nobody found
//======================================================================
int noxref_627B80(int a1, int a2)
{
  noxref_627B80_helper_61BA30(**(uint32_t **)(a1 + 0x17F8), a2);
  return 0;
}

//======================================================================
// get_dword_11C2BF8_6266F0
// FO: 0x00625AF0 | RVA: 0x006266F0 | VA: 0x00A266F0 | address: VERIFIED
// 1.1.0 FO: 0x00626FA0 | RVA: 0x00627BA0 | VA: 0x00A27BA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: uses_SFSET_GetCond_SFPLY_GetResetFlg_626A60
//======================================================================
int get_dword_11C2BF8_6266F0()
{
  return dword_11C2BF8;
}

//======================================================================
// clear1Fields_626700
// FO: 0x00625B00 | RVA: 0x00626700 | VA: 0x00A26700 | address: VERIFIED
// 1.1.0 FO: 0x00626FB0 | RVA: 0x00627BB0 | VA: 0x00A27BB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int clear1Fields_626700()
{
  dword_11C2BF8 = 0;
  if ( FALSE_627330() )
    return _SFLIB_SetErr(0, 0xFF000F50);
  set_dword_12FB964_61ACA0(sflib_log);
  sub_61ACE0((int (__cdecl *)(uint32_t))uses_strncpy_SFLIB_SetErr_625E50, 0);
  if ( uses_CRICRW_Strcpy_61B070(0, 0, 0) )
    return SFLIB_SetErr(0, 0xFF000F51);
  SFMPVF_InitPool();
  return 0;
}

//======================================================================
// uses_SFBUF_RingGetSj_SJ_SplitChunk_6267B0
// FO: 0x00625BB0 | RVA: 0x006267B0 | VA: 0x00A267B0 | address: VERIFIED
// 1.1.0 FO: 0x00627060 | RVA: 0x00627C60 | VA: 0x00A27C60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: uses_SFLIB_SetErr_SFSET_GetCond_626EF0
//======================================================================
int uses_SFBUF_RingGetSj_SJ_SplitChunk_6267B0(int a1)
{
  int *v1;
  int v2;
  size_t Size2;
  int v4;
  int v5;
  int v7;
  int v8;
  int v9;
  int v10;
  int usesSfsetGetCond625f10Ret;
  int v12;
  char v13[4];
  void *Src;
  size_t Size;
  uint8_t v16[8];

  v1 = *(int **)(a1 + 0x17F8);
  v8 = *v1;
  if ( !SFBUF_RingGetSj(a1, *(uint32_t *)(a1 + 0x1800), &v7) )
  {
    v2 = 0;
    usesSfsetGetCond625f10Ret = uses_SFSET_GetCond_625F10(a1, (int)v1, v7);
    v9 = 0;
    v10 = 0;
    while ( 1 )
    {
      (*(void (__cdecl **)(int, int, int, void **))(*(uint32_t *)v7 + 0x18))(v7, 1, 0x7FFFFFFF, &Src);
      Size2 = Size;
      if ( (int)Size >= 4 )
      {
        v2 = sub_61B8C0(v8, (int)Src, Size);
      }
      else if ( wrap_SFBUF_GetTermFlg_625FD0(a1) == 1 )
      {
        if ( !Size2 )
          break;
        dword_E9DF4C = 0;
        memcpy(&dword_E9DF4C, Src, Size);
        v2 = sub_61B8C0(v8, (int)&dword_E9DF4C, 4);
        if ( v2 )
          v2 = Size2;
      }
      v9 += v2;
      SJ_SplitChunk(&Src, v2, &Src, v16);
      (*(void (__cdecl **)(int, uint32_t, void **))(*(uint32_t *)v7 + 0x20))(v7, 0, &Src);
      (*(void (__cdecl **)(int, int, uint8_t *))(*(uint32_t *)v7 + 0x1C))(v7, 1, v16);
      if ( !v2 )
        break;
      if ( ++v10 >= 3 )
        break;
      v2 = 0;
    }
    if ( !(*(int (__cdecl **)(int, int))(*(uint32_t *)v7 + 0x24))(v7, 1) && wrap_SFBUF_GetTermFlg_625FD0(a1) == 1 )
      sub_61B8F0(v8);
    v4 = usesSfsetGetCond625f10Ret;
    sfmpv_AddRtotSj(a1, usesSfsetGetCond625f10Ret + v9);
    SFBUF_GetFlowCnt(v7, &v12, v13);
    *(uint32_t *)(a1 + 0x9B0) = SFBUF_UpdateFlowCnt(*(uint32_t *)(a1 + 0x9B0), *(uint32_t *)(a1 + 0x9B4), v12);
    *(uint32_t *)(a1 + 0x9B4) = v5;
    *(uint64_t *)(a1 + 0x9C0) += v4;
  }
  return 0;
}
// 627E09: variable 'v5' is possibly undefined

//======================================================================
// sfmpv_Concat
// FO: 0x00625D80 | RVA: 0x00626980 | VA: 0x00A26980 | address: VERIFIED
// 1.1.0 FO: 0x00627230 | RVA: 0x00627E30 | VA: 0x00A27E30 | code: same
// name: GUESS (was uses_SFCON_UpdateConcatTime_SFTIM_InitTtu_626980; only GameCube function with the same key call)
// called by: sfmpv_DecodeFrm
// call: int __usercall sfmpv_Concat@<eax>(int a1@<eax>, uint32_t *a2@<ecx>)
//======================================================================
int sfmpv_Concat(int a1, uint32_t *a2)
{
  int result;
  uint32_t *v4;
  int v5;
  int v6;

  result = *(uint32_t *)(a1 + 0x6C);
  v4 = (uint32_t *)a2[0x5FE];
  if ( v4[0x28] != result )
  {
    v6 = v4[0x2D];
    v4[0x28] = result;
    sub_636870(v6);
    v5 = sub_625FF0((int)v4, a2);
    if ( v5 > 0 )
      SFCON_UpdateConcatTime((int)a2, v5);
    SFTIM_InitTtu(a2 + 0x375, 0x7FFFFFFF);
    result = SFTIM_InitTtu(a2 + 0x380, 0xFFFFFFFF);
    v4[0x2A] = 0;
    v4[0x2B] = 0;
  }
  return result;
}

//======================================================================
// sub_626A00
// FO: 0x00625E00 | RVA: 0x00626A00 | VA: 0x00A26A00 | address: VERIFIED
// 1.1.0 FO: 0x006272B0 | RVA: 0x00627EB0 | VA: 0x00A27EB0 | code: same
// name: UNKNOWN
// called by: sub_626BC0
//======================================================================
int sub_626A00(uint32_t *a1, int a2, int a3, uint32_t *a4)
{
  int result;

  *a1 = *(uint32_t *)(a2 + 0x5C);
  a1[1] = *(uint32_t *)(a2 + 0x60);
  a1[2] = (*(uint32_t *)(a2 + 0x5C) + 0xF) / 0x10;
  a1[3] = (*(uint32_t *)(a2 + 0x60) + 0xF) / 0x10;
  result = sub_6260F0(a4);
  a1[5] = result;
  a1[4] = 0x3FFFF;
  a1[8] = 0;
  return result;
}

//======================================================================
// uses_SFSET_GetCond_SFPLY_GetResetFlg_626A60
// FO: 0x00625E60 | RVA: 0x00626A60 | VA: 0x00A26A60 | address: VERIFIED
// 1.1.0 FO: 0x00627310 | RVA: 0x00627F10 | VA: 0x00A27F10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int uses_SFSET_GetCond_SFPLY_GetResetFlg_626A60(uint32_t *a1)
{
  int result;
  int v2;
  int v3;
  int getDword11c2bf86266f0Ret;
  int v5;
  int v6;
  const char *v7;
  const char *v8;
  const char ***v9;
  int v10[10];

  result = SFSET_GetCond((int)a1, 5);
  if ( result )
  {
    a1[0x5FE] = a1 + 0x740;
    result = uses_SFMPVF_ReadGlobalMpvPara_sfmpv_InitFrmObj_6261E0(a1, a1 + 0x740);
    if ( !result )
    {
      a1[0x76D] = sub_6368C0((int)(a1 + 0x76E), 0xCu);
      if ( SFPLY_GetResetFlg() == 1 )
      {
        v8 = (const char *)dword_11C5BF8;
        a1[0x760] = dword_11C5BFC;
      }
      else
      {
        v2 = a1[0xF];
        v3 = a1[0xE];
        v10[3] = a1[0xA];
        v10[4] = v3;
        v10[5] = v2;
        getDword11c2bf86266f0Ret = get_dword_11C2BF8_6266F0();
        v5 = a1[0xD];
        v6 = a1[0x14];
        v10[6] = a1[0xC] + getDword11c2bf86266f0Ret;
        v10[9] = v5;
        v10[8] = v6;
        v10[1] = sub_61B1A0();
        v7 = sub_61B5B0((int)v10);
        v9 = (const char ***)a1[0x13];
        a1[0x760] = v9;
        v8 = sub_61B5F0((int)v10, v9, (int)v7);
        if ( !v8 )
          return SFLIB_SetErr(0, 0xFF000F53);
      }
      a1[0x740] = v8;
      if ( SFPLY_GetResetFlg() )
        SFMPVF_ResetPicUsrBuf(a1);
      return 0;
    }
  }
  return result;
}

//======================================================================
// uses_SFBUF_GetPrepFlg_sfmpv_IsPrepEnd_0_626B60
// FO: 0x00625F60 | RVA: 0x00626B60 | VA: 0x00A26B60 | address: VERIFIED
// 1.1.0 FO: 0x00627410 | RVA: 0x00628010 | VA: 0x00A28010 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: uses_SFLIB_SetErr_SFSET_GetCond_626EF0, noxref_61B510
//======================================================================
int uses_SFBUF_GetPrepFlg_sfmpv_IsPrepEnd_0_626B60(int a1)
{
  int v1;
  int v2;
  int result;

  v1 = *(uint32_t *)(a1 + 0x1800);
  v2 = *(uint32_t *)(a1 + 0x1804);
  result = SFBUF_GetPrepFlg(a1, v2);
  if ( result != 1 )
  {
    result = SFBUF_GetPrepFlg(a1, v1);
    if ( result == 1 )
    {
      result = sfmpv_IsPrepEnd_0(a1);
      if ( result )
      {
        SFBUF_SetPrepFlg(a1, v2, 1);
        return sfmpv_FixedStartTtu(a1);
      }
    }
  }
  return result;
}

//======================================================================
// sub_626BC0
// FO: 0x00625FC0 | RVA: 0x00626BC0 | VA: 0x00A26BC0 | address: VERIFIED
// 1.1.0 FO: 0x00627470 | RVA: 0x00628070 | VA: 0x00A28070 | code: same
// name: UNKNOWN
// called by: sfmpv_DecodeFrm
//======================================================================
int sub_626BC0(uint32_t *a1, int a2, int a3)
{
  int v4;

  if ( a1[0x24C] )
    return 0;
  v4 = *(uint32_t *)(a3 + 0x2C);
  if ( v4 > 0 )
    *(uint32_t *)(a2 + 0xCC) = v4;
  else
    *(uint32_t *)(a2 + 0xCC) = 0x7530;
  *(uint32_t *)(a2 + 0xD0) = 0x3E8;
  sub_626A00(a1 + 0x248, a3, (int)(a1 + 0x23), (uint32_t *)(a2 + 0xCC));
  return call_sfmpv_InitFrmObj_626170(a1);
}

//======================================================================
// sfmpv_DecodeFrm
// FO: 0x00626040 | RVA: 0x00626C40 | VA: 0x00A26C40 | address: VERIFIED
// 1.1.0 FO: 0x006274F0 | RVA: 0x006280F0 | VA: 0x00A280F0 | code: same
// name: GUESS (was uses_SFMPVF_AllocFrm_sfmpv_SetFrmTime_626C40; only GameCube function with the same key call)
// called by: sub_626EC0
//======================================================================
int sfmpv_DecodeFrm(uint32_t *result, uint32_t *a2)
{
  int *v2;
  uint32_t *sfmpvfAllocFrmRet;
  int v5;
  int v6;
  int v7;
  uint32_t *result2;
  int v9;
  int v10;
  uint32_t *result3;
  int16_t v12;
  int v13;
  int16_t v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int result4[20];
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;

  *a2 = 0;
  v2 = (int *)result[0x5FE];
  if ( sub_625F70(result4, v2) )
  {
    if ( v28 != 1 && v28 != 2 && v28 != 3 )
      v28 = 1;
    sub_626BC0(result, (int)v2, (int)result4);
    sfmpvfAllocFrmRet = SFMPVF_AllocFrm((int)result);
    if ( !sfmpvfAllocFrmRet )
    {
      result[0x263] = 1;
      return 0;
    }
    result[0x263] = 0;
    v5 = v2[0x23] & v2[0x22];
    v2[0x21] = 0;
    if ( v5 == 0xFFFFFFFF )
    {
      v6 = v24;
      v2[0x22] = v23;
      v2[0x23] = v6;
    }
    sfmpv_Concat((int)result4, result);
    sub_6368A0(v2[0x2D], v2 + 0x31, v2 + 0x32);
    sfmpvfAllocFrmRet[0x18] = v2[0x31];
    sfmpvfAllocFrmRet[0x19] = v2[0x32];
    sub_626030((int)result4, &v21, &v20);
    if ( (v2[0x23] & v2[0x22]) == 0xFFFFFFFF || (v24 & v23) == 0xFFFFFFFF )
    {
      v7 = v21;
    }
    else
    {
      v7 = v23 - v2[0x22];
      v20 = 0x15F90;
    }
    result2 = sub_626060(result, v20, v7);
    result3 = sub_626080(result2, v9, v10);
    sub_6260C0(result3);
    sfmpvfAllocFrmRet[0x40] = sub_6261B0(v2);
    v12 = v26;
    sfmpvfAllocFrmRet[0x3E] = v2[0x24];
    v13 = v2[0x25];
    v14 = v27;
    *((uint16_t *)sfmpvfAllocFrmRet + 6) = v12;
    sfmpvfAllocFrmRet[0x3F] = v13;
    *((uint16_t *)sfmpvfAllocFrmRet + 8) = (int16_t)(v12 + 0xF) / 0x10;
    *((uint16_t *)sfmpvfAllocFrmRet + 7) = v14;
    v15 = (int16_t)(v14 + 0xF);
    v16 = v23;
    v17 = v24;
    *((uint16_t *)sfmpvfAllocFrmRet + 9) = v15 / 0x10;
    v18 = v28;
    sfmpvfAllocFrmRet[0x41] = 1;
    sfmpvfAllocFrmRet[5] = v18;
    sfmpvfAllocFrmRet[0x3C] = v16;
    sfmpvfAllocFrmRet[0x3D] = v17;
    sfmpv_SetFrmTime(result, sfmpvfAllocFrmRet);
    sfmpvfAllocFrmRet[0x15] = v29;
    v19 = v30;
    sfmpvfAllocFrmRet[0x14] = v30;
    sfmpvfAllocFrmRet[0x13] = v19;
    *((uint16_t *)sfmpvfAllocFrmRet + 0x84) = 1;
    result[0x285] += v19;
    result[0x286] += sfmpvfAllocFrmRet[0x14];
    sfmpvfAllocFrmRet[0x43] = v25;
    qmemcpy(sfmpvfAllocFrmRet + 0x46, result4, 0x2Cu);
    SFMPVF_StbyFrm(sfmpvfAllocFrmRet);
    SFPLY_AddDecPic(result, 1, v28);
    result[0x262] = 0;
    *a2 = 1;
  }
  return 0;
}
// 62822C: variable 'v9' is possibly undefined
// 62822C: variable 'v10' is possibly undefined

//======================================================================
// sub_626EC0
// FO: 0x006262C0 | RVA: 0x00626EC0 | VA: 0x00A26EC0 | address: VERIFIED
// 1.1.0 FO: 0x00627770 | RVA: 0x00628370 | VA: 0x00A28370 | code: same
// name: UNKNOWN
// called by: uses_SFLIB_SetErr_SFSET_GetCond_626EF0
//======================================================================
int sub_626EC0(uint32_t *a1)
{
  int result;
  int v2;

  do
    result = sfmpv_DecodeFrm(a1, &v2);
  while ( !result && v2 );
  return result;
}

//======================================================================
// uses_SFLIB_SetErr_SFSET_GetCond_626EF0
// FO: 0x006262F0 | RVA: 0x00626EF0 | VA: 0x00A26EF0 | address: VERIFIED
// 1.1.0 FO: 0x006277A0 | RVA: 0x006283A0 | VA: 0x00A283A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int uses_SFLIB_SetErr_SFSET_GetCond_626EF0(uint32_t *a1)
{
  int *v1;
  int v3;

  v1 = (int *)a1[0x5FE];
  sub_61B300(*v1);
  if ( sub_61B760(*v1) == 4 )
    return SFLIB_SetErr((int)a1, 0xFF000F55);
  if ( !SFSET_GetCond((int)a1, 5) || wrap_SFBUF_GetTermFlg_625EE0((int)a1) == 1 )
    return 0;
  uses_SFBUF_RingGetSj_SJ_SplitChunk_6267B0((int)a1);
  v3 = sub_626EC0(a1);
  call_SFMPVF_TermDec_625EA0((int)a1);
  uses_SFBUF_GetPrepFlg_sfmpv_IsPrepEnd_0_626B60((int)a1);
  sfmpv_ChkTermFlg(a1);
  return v3;
}

//======================================================================
// call_MPS_CheckDelim_626FB0
// FO: 0x006263B0 | RVA: 0x00626FB0 | VA: 0x00A26FB0 | address: VERIFIED
// 1.1.0 FO: 0x00627860 | RVA: 0x00628460 | VA: 0x00A28460 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: BOOL __usercall call_MPS_CheckDelim_626FB0@<eax>(int a1@<esi>, int a2)
//======================================================================
BOOL call_MPS_CheckDelim_626FB0(int a1, int a2)
{
  return a2 >= 2 * a1 + 4 && MPS_CheckDelim() == 0x10000 && MPS_CheckDelim() == 0x10000 && MPS_CheckDelim() == 0x10000;
}

//======================================================================
// sub_627A40
// FO: 0x00626E40 | RVA: 0x00627A40 | VA: 0x00A27A40 | address: VERIFIED
// 1.1.0 FO: 0x006282F0 | RVA: 0x00628EF0 | VA: 0x00A28EF0 | code: same
// name: UNKNOWN
// called by: sub_627AC0
// call: int __usercall sub_627A40@<eax>(int *a1@<edi>)
//======================================================================
int sub_627A40(int *a1)
{
  int result;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;

  result = sub_61B1A0();
  if ( result )
  {
    sub_61B540((const char *)result, &v6, &v5);
    v2 = 0;
    if ( v5 <= 0 )
    {
      return 0;
    }
    else
    {
      while ( 1 )
      {
        v3 = *(uint32_t *)(v6 + 4 * v2);
        if ( v3 == 5 )
        {
          v4 = *a1;
          if ( *a1 == 8 || v4 == 9 || v4 == 0xC || v4 == 0xB )
            break;
        }
        if ( v3 == 4 && (*a1 == 6 || *a1 == 0xA) )
          break;
        if ( ++v2 >= v5 )
          return 0;
      }
      return 1;
    }
  }
  return result;
}

//======================================================================
// sub_627AC0
// FO: 0x00626EC0 | RVA: 0x00627AC0 | VA: 0x00A27AC0 | address: VERIFIED
// 1.1.0 FO: 0x00628370 | RVA: 0x00628F70 | VA: 0x00A28F70 | code: same
// name: UNKNOWN
// called by: FALSE_6117E0, call_MWSFD_Malloc_627B30
//======================================================================
const char *sub_627AC0(int *a1, int a2)
{
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  char v8[4];
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;

  if ( sub_627A40(a1) != 1 )
    return 0;
  v2 = a1[2];
  v3 = a1[3];
  v10 = a2;
  v4 = dword_11C2BF8 + a1[4];
  v11 = v2;
  v5 = a1[0xD];
  v12 = v3;
  v6 = a1[0x12];
  v13 = v4;
  v15 = v5;
  v14 = v6;
  v9 = sub_61B1A0();
  return sub_61B5B0((int)v8);
}

//======================================================================
// call_MWSFD_Malloc_627B30
// FO: 0x00626F30 | RVA: 0x00627B30 | VA: 0x00A27B30 | address: VERIFIED
// 1.1.0 FO: 0x006283E0 | RVA: 0x00628FE0 | VA: 0x00A28FE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: FALSE_6117E0
//======================================================================
int call_MWSFD_Malloc_627B30(uint32_t *a1, int *a2, int a3)
{
  const char *v3;

  v3 = sub_627AC0(a2, a3);
  return MWSFD_Malloc(a1, (int)v3);
}

//======================================================================
// call_ADXT_StartSj_627E40
// FO: 0x00627240 | RVA: 0x00627E40 | VA: 0x00A27E40 | address: VERIFIED
// 1.1.0 FO: 0x006286F0 | RVA: 0x006292F0 | VA: 0x00A292F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: noxref_613F90
//======================================================================
int call_ADXT_StartSj_627E40(int *a1, int a2, uint32_t a3)
{
  int result;
  int *v4;
  int v5;

  if ( a1 )
  {
    result = *a1;
    if ( *(int (***)())(*a1 + 0xC) == SFD_tr_ad_adxt )
    {
      v4 = (int *)a1[0x60F];
      v5 = *v4;
      if ( *v4 )
      {
        cri_lpcm_ADXT_Stop_6B5940(v5, a2, a3);
        result = ADXT_StartSj(v5, v4[1]);
        a1[0x80E] = 1;
      }
    }
  }
  return result;
}

//======================================================================
// sub_627E90
// FO: 0x00627290 | RVA: 0x00627E90 | VA: 0x00A27E90 | address: VERIFIED
// 1.1.0 FO: 0x00628740 | RVA: 0x00629340 | VA: 0x00A29340 | code: same
// name: UNKNOWN
// called by: noxref_613FC0
//======================================================================
int (*sub_627E90(uint32_t *a1))(void)
{
  int (*result)(void);
  int *v2;

  if ( a1 )
  {
    result = (int (*)(void))*a1;
    if ( *(int (***)())(*a1 + 0xC) == SFD_tr_ad_adxt )
    {
      v2 = (int *)a1[0x60F];                    // 访问偏移0x183C(0x60F*4)的音频数据
      result = (int (*)(void))*v2;
      if ( *v2 )
      {
        result = sub_6B5700(*v2);
        a1[0x80E] = 0;                          // 清零偏移0x2038(0x80E*4)的标志
      }
    }
  }
  return result;
}

//======================================================================
// ADX_SetupAudioStream
// FO: 0x00627320 | RVA: 0x00627F20 | VA: 0x00A27F20 | address: VERIFIED
// 1.1.0 FO: 0x006287D0 | RVA: 0x006293D0 | VA: 0x00A293D0 | code: same
// called by: noxref_623450
//======================================================================
// ADX音频流设置 - 初始化ADX压缩音频流并配置播放参数
_DWORD **__cdecl ADX_SetupAudioStream(_DWORD **sfdHandle, int a2, int a3, int a4, int a5, int a6)
{
  _DWORD **result; // eax
  int v7; // esi

  result = sfdHandle;
  if ( (int (**)())(*sfdHandle)[3] == SFD_tr_ad_adxt )
  {
    v7 = *sfdHandle[0x60F];
    if ( v7 )
    {
      ADXCRS_construct(v7, 0x80);
      CRICRS_Set30(v7, a5);
      CRICRS_Set2C(v7, a6);
      return (_DWORD **)CRICRS_Set34(v7, a4);
    }
  }
  return result;
}

//======================================================================
// uses_ADXT_GetStat_ADXT_GetSfreq_6286D0
// FO: 0x00627AD0 | RVA: 0x006286D0 | VA: 0x00A286D0 | address: VERIFIED
// 1.1.0 FO: 0x00628F80 | RVA: 0x00629B80 | VA: 0x00A29B80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int uses_ADXT_GetStat_ADXT_GetSfreq_6286D0(int a1)
{
  int *v1;
  int v2;

  v1 = *(int **)(a1 + 0x183C);
  v2 = *v1;
  if ( ADXT_GetStat(*v1) <= 2 )
    return 0;
  if ( !v1[0x14] )
    v1[0x14] = ADXT_GetSfreq(v2);
  return v1[0x14];
}

//======================================================================
// cri_lpcm_MWSFSVM_Error_629330
// FO: 0x00628730 | RVA: 0x00629330 | VA: 0x00A29330 | address: VERIFIED
// 1.1.0 FO: 0x00629BE0 | RVA: 0x0062A7E0 | VA: 0x00A2A7E0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: cri_lpcm__ADXM_Lock_629620
//======================================================================
int cri_lpcm_MWSFSVM_Error_629330(int a1, int a2, char *Src, int a4)
{
  int result;
  bool flag;
  int v8;
  void *v9;
  size_t Size;

  if ( a2 < 0 )
    return MWSFSVM_Error("E2009090402: Fatal error PcmDuplicator callback ch.");
  if ( a2 < 2 )
  {
    _ADXM_Lock();
    v8 = 0;
    while ( 1 )
    {
      (*(void (__cdecl **)(uint32_t, uint32_t, int, void **))(**(uint32_t **)(a1 + 4 * a2 + 4) + 0x18))(
        *(uint32_t *)(a1 + 4 * a2 + 4),
        0,
        a4,
        &v9);
      memcpy(v9, Src, Size);
      (*(void (__cdecl **)(uint32_t, int, void **))(**(uint32_t **)(a1 + 4 * a2 + 4) + 0x20))(
        *(uint32_t *)(a1 + 4 * a2 + 4),
        1,
        &v9);
      a4 -= Size;
      Src += Size;
      flag = a4 == 0;
      if ( a4 <= 0 )
        break;
      if ( ++v8 >= 2 )
      {
        flag = a4 == 0;
        break;
      }
    }
    if ( !flag )
      MWSFSVM_Error("E2009090403: Fatal error PcmDuplicator full.");
    return _ADXM_Unlock();
  }
  return result;
}

//======================================================================
// uses_ADXM_Lock_ADXM_Unlock_6293F0
// FO: 0x006287F0 | RVA: 0x006293F0 | VA: 0x00A293F0 | address: VERIFIED
// 1.1.0 FO: 0x00629CA0 | RVA: 0x0062A8A0 | VA: 0x00A2A8A0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: noxref_62ADA0
//======================================================================
int uses_ADXM_Lock_ADXM_Unlock_6293F0(int a1)
{
  int v1;
  int result;

  if ( a1 )
  {
    _ADXM_Lock();
    v1 = *(uint32_t *)(a1 + 4);
    *(uint32_t *)(a1 + 0xC) = 0;
    *(uint32_t *)(a1 + 0x10) = 0;
    *(uint32_t *)(a1 + 0x14) = 0;
    *(uint32_t *)(a1 + 0x18) = 0;
    *(uint32_t *)(a1 + 0x20) = 0;
    *(uint32_t *)(a1 + 0x24) = 0;
    *(uint32_t *)(a1 + 0x28) = 0;
    *(uint32_t *)(a1 + 0x2C) = 0;
    *(uint32_t *)(a1 + 0x1C) = 0;
    (*(void (__cdecl **)(int))(*(uint32_t *)v1 + 0x14))(v1);
    (*(void (__cdecl **)(uint32_t))(**(uint32_t **)(a1 + 8) + 0x14))(*(uint32_t *)(a1 + 8));
    return _ADXM_Unlock();
  }
  return result;
}

//======================================================================
// uses_ADXM_Lock_mwPlyGetAdxtHn_629440
// FO: 0x00628840 | RVA: 0x00629440 | VA: 0x00A29440 | address: VERIFIED
// 1.1.0 FO: 0x00629CF0 | RVA: 0x0062A8F0 | VA: 0x00A2A8F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: noxref_62AB70
// call: int __usercall uses_ADXM_Lock_mwPlyGetAdxtHn_629440@<eax>(int a1@<esi>, int a2)
//======================================================================
int uses_ADXM_Lock_mwPlyGetAdxtHn_629440(int a1, int a2)
{
  int AdxtHn;

  _ADXM_Lock();
  AdxtHn = mwPlyGetAdxtHn(a2);
  if ( AdxtHn )
    ADXT_EntryFltFunc(AdxtHn, 0, 0);
  (*(void (__cdecl **)(uint32_t))(**(uint32_t **)(a1 + 8) + 0xC))(*(uint32_t *)(a1 + 8));
  (*(void (__cdecl **)(uint32_t))(**(uint32_t **)(a1 + 4) + 0xC))(*(uint32_t *)(a1 + 4));
  return _ADXM_Unlock();
}

//======================================================================
// noxref_62A940
// FO: 0x00628890 | RVA: 0x00629490 | VA: 0x00A29490 | address: VERIFIED
// 1.1.0 FO: 0x00629D40 | RVA: 0x0062A940 | VA: 0x00A2A940 | code: same
// called by: nobody found
//======================================================================
int noxref_62A940(int a1, int a2)
{
  **(uint32_t **)(a1 + 0x60C) = a2;
  return a1;
}

//======================================================================
// noxref_62A960
// FO: 0x006288B0 | RVA: 0x006294B0 | VA: 0x00A294B0 | address: VERIFIED
// 1.1.0 FO: 0x00629D60 | RVA: 0x0062A960 | VA: 0x00A2A960 | code: same
// called by: nobody found
//======================================================================
int noxref_62A960(int a1, int a2, int a3, int a4)
{
  int v4;

  _ADXM_Lock();
  v4 = (*(int (__cdecl **)(int, int, int, int))(a1 + 0x630))(a1, a2, a3, a4);
  _ADXM_Unlock();
  return v4;
}

//======================================================================
// uses_mwPlyGetSfdHn_SFD_GetFps_6294E0
// FO: 0x006288E0 | RVA: 0x006294E0 | VA: 0x00A294E0 | address: VERIFIED
// 1.1.0 FO: 0x00629D90 | RVA: 0x0062A990 | VA: 0x00A2A990 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: mwPlyGetPcmDuplicatorData_mb
// call: int __usercall uses_mwPlyGetSfdHn_SFD_GetFps_6294E0@<eax>(int a1@<eax>)
//======================================================================
int uses_mwPlyGetSfdHn_SFD_GetFps_6294E0(int a1)
{
  int v1;
  uint32_t *SfdHn;
  int v4;

  v1 = *(uint32_t *)(a1 + 0x60C);
  if ( !*(uint32_t *)(v1 + 0xC) || !*(uint32_t *)(v1 + 0x10) )
  {
    SfdHn = (uint32_t *)mwPlyGetSfdHn(a1);
    SFD_GetFps(SfdHn, &v4);
    if ( v4 <= 0 )
      return 0;
    *(uint32_t *)(v1 + 0xC) = v4;
    *(uint32_t *)(v1 + 0x10) = 0x3E8;
  }
  return 1;
}

//======================================================================
// uses_mwPlyGetAdxtHn_ADXT_GetStat_629530
// FO: 0x00628930 | RVA: 0x00629530 | VA: 0x00A29530 | address: VERIFIED
// 1.1.0 FO: 0x00629DE0 | RVA: 0x0062A9E0 | VA: 0x00A2A9E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: mwPlyGetPcmDuplicatorData_mb
// call: int __usercall uses_mwPlyGetAdxtHn_ADXT_GetStat_629530@<eax>(int a1@<eax>)
//======================================================================
int uses_mwPlyGetAdxtHn_ADXT_GetStat_629530(int a1)
{
  int v1;
  int result;
  int AdxtHn;
  int AdxtHn2;
  int Sfreq;
  int NumChan;

  v1 = *(uint32_t *)(a1 + 0x60C);
  if ( *(uint32_t *)(v1 + 0x14) )
    return 1;
  AdxtHn = mwPlyGetAdxtHn(a1);
  AdxtHn2 = AdxtHn;
  if ( !AdxtHn )
    return 0;
  switch ( ADXT_GetStat(AdxtHn) )
  {
    case 2:
    case 3:
    case 4:
    case 5:
      Sfreq = ADXT_GetSfreq(AdxtHn2);
      if ( Sfreq && (NumChan = ADXT_GetNumChan(AdxtHn2)) != 0 )
      {
        if ( NumChan >= 2 )
          NumChan = 2;
        *(uint32_t *)(v1 + 0x14) = Sfreq;
        *(uint32_t *)(v1 + 0x18) = NumChan;
        result = 1;
      }
      else
      {
        result = 0;
      }
      break;
    default:
      return 0;
  }
  return result;
}

//======================================================================
// uses_mwPlyGetAdxtHn_ADXT_GetStat_6295D0
// FO: 0x006289D0 | RVA: 0x006295D0 | VA: 0x00A295D0 | address: VERIFIED
// 1.1.0 FO: 0x00629E80 | RVA: 0x0062AA80 | VA: 0x00A2AA80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: mwPlyGetPcmDuplicatorData_mb
// call: int __usercall uses_mwPlyGetAdxtHn_ADXT_GetStat_6295D0@<eax>(int a1@<eax>)
//======================================================================
int uses_mwPlyGetAdxtHn_ADXT_GetStat_6295D0(int a1)
{
  int AdxtHn;
  int result;

  AdxtHn = mwPlyGetAdxtHn(a1);
  if ( !AdxtHn )
    return 0;
  switch ( ADXT_GetStat(AdxtHn) )
  {
    case 4:
    case 5:
      result = 1;
      break;
    default:
      return 0;
  }
  return result;
}

//======================================================================
// cri_lpcm__ADXM_Lock_629620
// FO: 0x00628A20 | RVA: 0x00629620 | VA: 0x00A29620 | address: VERIFIED
// 1.1.0 FO: 0x00629ED0 | RVA: 0x0062AAD0 | VA: 0x00A2AAD0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: noxref_62ADA0
// call: uint32_t *__usercall cri_lpcm__ADXM_Lock_629620@<eax>(uint32_t *a1@<edi>, int a2, int a3)
//======================================================================
uint32_t *cri_lpcm__ADXM_Lock_629620(uint32_t *a1, int a2, int a3)
{
  uint32_t *sjrbfCreateRet;
  bool flag;
  int AdxtHn;

  _ADXM_Lock();
  *a1 = 0;
  a1[1] = SJRBF_Create((int)(a1 + 0x10), ((uint32_t)(a3 - 0x40) >> 1) & 0xFFFFFFFE, 0);
  sjrbfCreateRet = SJRBF_Create(
         (int)a1 + (((uint32_t)(a3 - 0x40) >> 1) & 0xFFFFFFFE) + 0x40,
         ((uint32_t)(a3 - 0x40) >> 1) & 0xFFFFFFFE,
         0);
  flag = a1[1] == 0;
  a1[2] = sjrbfCreateRet;
  if ( flag || !sjrbfCreateRet )
    MWSFSVM_Error("E2009090401: Fatal error PcmDuplicator SJRBF_Create.");
  AdxtHn = mwPlyGetAdxtHn(a2);
  if ( !AdxtHn )
    MWSFSVM_Error("E2009090401: Fatal error PcmDuplicator GetAdxtHn.");
  ADXT_EntryFltFunc(AdxtHn, (int)cri_lpcm_MWSFSVM_Error_629330, (int)a1);
  ADXT_SetSvrFreq(AdxtHn, 1);
  _ADXM_Unlock();
  return a1;
}

//======================================================================
// noxref_62AB70
// FO: 0x00628AC0 | RVA: 0x006296C0 | VA: 0x00A296C0 | address: VERIFIED
// 1.1.0 FO: 0x00629F70 | RVA: 0x0062AB70 | VA: 0x00A2AB70 | code: same
// called by: nobody found
//======================================================================
int noxref_62AB70(int a1)
{
  int v1;
  int result;

  mwPlyStop(a1);
  v1 = *(uint32_t *)(a1 + 0x60C);
  *(uint32_t *)(a1 + 0x610) = 0;
  result = uses_ADXM_Lock_mwPlyGetAdxtHn_629440(v1, a1);
  *(uint32_t *)(a1 + 0x60C) = 0;
  return result;
}

//======================================================================
// mwPlyGetPcmDuplicatorData_mb
// FO: 0x00628B00 | RVA: 0x00629700 | VA: 0x00A29700 | address: VERIFIED
// 1.1.0 FO: 0x00629FB0 | RVA: 0x0062ABB0 | VA: 0x00A2ABB0 | code: same
// address taken by: FALSE_6117E0
//======================================================================
int mwPlyGetPcmDuplicatorData_mb(int a1, int a2, int a3, int a4)
{
  int v4;
  int v6;
  uint32_t *v7;
  int v8;
  char *v9;
  int v10;
  bool __cfadd__Ret;
  int v12;
  int v13;
  int v14;
  uint32_t *v15;
  int v16;
  int i;
  void *Src;
  size_t Size;

  v4 = *(uint32_t *)(a1 + 0x60C);
  if ( a2 != 2 )
  {
    MWSFSVM_Error("E2009090404: Fatal error mwPlyGetPcmDuplicatorData nbuf.");
    return 0;
  }
  if ( !uses_mwPlyGetSfdHn_SFD_GetFps_6294E0(a1)
    || !uses_mwPlyGetAdxtHn_ADXT_GetStat_629530(a1)
    || *(uint32_t *)(v4 + 0x1C) == 1
    || *(uint32_t *)v4 == 1 && *(int *)(a1 + 0x61C) < *(uint64_t *)(v4 + 0x28) )
  {
    return 0;
  }
  v6 = *(int *)(v4 + 0x10) * (int64_t)*(int *)(v4 + 0x14) * (*(uint64_t *)(v4 + 0x28) + 1LL) / *(int *)(v4 + 0xC)
     - *(uint32_t *)(v4 + 0x20);
  v16 = v6;
  v14 = 0x7FFFFFFF;
  v12 = 0;
  if ( *(int *)(v4 + 0x18) > 0 )
  {
    v7 = (uint32_t *)(v4 + 4);
    do
    {
      v8 = (*(int (__cdecl **)(uint32_t, int))(*(uint32_t *)*v7 + 0x24))(*v7, 1);
      if ( v14 >= v8 )
        v14 = v8;
      ++v7;
      ++v12;
    }
    while ( v12 < *(uint32_t *)(v4 + 0x18) );
  }
  if ( v14 / 2 < v6 )
  {
    if ( !uses_mwPlyGetAdxtHn_ADXT_GetStat_6295D0(a1) )
      return 0;
    v16 = v14 / 2;
    *(uint32_t *)(v4 + 0x1C) = 1;
    v6 = v14 / 2;
  }
  if ( a4 >= v6 )
  {
    v13 = 0;
    if ( *(int *)(v4 + 0x18) > 0 )
    {
      v15 = (uint32_t *)(v4 + 4);
      do
      {
        v9 = *(char **)(a3 + 4 * v13);
        v10 = 2 * v6;
        for ( i = 0; i < 2; ++i )
        {
          (*(void (__cdecl **)(uint32_t, int, int, void **))(*(uint32_t *)*v15 + 0x18))(*v15, 1, v10, &Src);
          memcpy(v9, Src, Size);
          (*(void (__cdecl **)(uint32_t, uint32_t, void **))(*(uint32_t *)*v15 + 0x20))(*v15, 0, &Src);
          v10 -= Size;
          v9 += Size;
          if ( v10 <= 0 )
            break;
        }
        ++v15;
        v6 = v16;
        ++v13;
      }
      while ( v13 < *(uint32_t *)(v4 + 0x18) );
    }
    __cfadd__Ret = __CFADD__(v6, *(uint32_t *)(v4 + 0x20));
    *(uint32_t *)(v4 + 0x20) += v6;
    *(uint32_t *)(v4 + 0x24) += (v6 >> 0x1F) + __cfadd__Ret;
    ++*(uint64_t *)(v4 + 0x28);
    return v6;
  }
  else
  {
    MWSFSVM_Error("E2009090405: Fatal error mwPlyGetPcmDuplicatorData buf_nsmpl.");
    return 0;
  }
}

//======================================================================
// noxref_62ADA0
// FO: 0x00628CF0 | RVA: 0x006298F0 | VA: 0x00A298F0 | address: VERIFIED
// 1.1.0 FO: 0x0062A1A0 | RVA: 0x0062ADA0 | VA: 0x00A2ADA0 | code: same
// called by: nobody found
//======================================================================
uint32_t *noxref_62ADA0(int a1, uint32_t *a2, int a3)
{
  uint32_t *result;

  mwPlyStop(a1);
  result = cri_lpcm__ADXM_Lock_629620(a2, a1, a3);
  *(uint32_t *)(a1 + 0x60C) = result;
  *(uint32_t *)(a1 + 0x610) = uses_ADXM_Lock_ADXM_Unlock_6293F0;
  return result;
}

//======================================================================
// call_SFTRN_CallTrtTrif_62C170
// FO: 0x0062B570 | RVA: 0x0062C170 | VA: 0x00A2C170 | address: VERIFIED
// 1.1.0 FO: 0x0062CA20 | RVA: 0x0062D620 | VA: 0x00A2D620 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: uses_MWSFCRS_Enter_MWSFCRS_Leave_613360
//======================================================================
int call_SFTRN_CallTrtTrif_62C170(int a1)
{
  *(uint32_t *)(a1 + 0x78) = 1;
  return SFTRN_CallTrtTrif(a1, 2, 0xE, 0, 0);
}

//======================================================================
// SFSEE_FixAvPlay
// FO: 0x0062F050 | RVA: 0x0062FC50 | VA: 0x00A2FC50 | address: VERIFIED
// 1.1.0 FO: 0x00630500 | RVA: 0x00631100 | VA: 0x00A31100 | code: same
// called by: noxref_619640
//======================================================================
int SFSEE_FixAvPlay(int a1, int a2, int a3)
{
  int result;

  result = *(uint32_t *)(a1 + 0x1EC8);
  if ( result )
  {
    if ( *(int *)(result + 0xDB8) < 0 )
      *(uint32_t *)(result + 0xDB8) = a2;
    if ( *(int *)(result + 0xDBC) < 0 )
      *(uint32_t *)(result + 0xDBC) = a3;
  }
  return result;
}

//======================================================================
// call_SFTRN_IsSetup_630700
// FO: 0x0062FB00 | RVA: 0x00630700 | VA: 0x00A30700 | address: VERIFIED
// 1.1.0 FO: 0x00630FB0 | RVA: 0x00631BB0 | VA: 0x00A31BB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: noxref_61B510
//======================================================================
BOOL call_SFTRN_IsSetup_630700(int a1)
{
  int v1;
  int v2;

  if ( SFTRN_IsSetup(a1, 1) )
  {
    v1 = 0;
  }
  else if ( SFTRN_IsSetup(a1, 2) )
  {
    v1 = 1;
  }
  else
  {
    v1 = SFTRN_IsSetup(a1, 3) ? 2 : 0;
  }
  v2 = a1 + 0x74 * v1;
  return *(uint32_t *)(v2 + 0x13CC) && *(uint32_t *)(v2 + 0x13DC);
}

//======================================================================
// MPV_Finish
// FO: 0x00632230 | RVA: 0x00632E30 | VA: 0x00A32E30 | address: VERIFIED
// 1.1.0 FO: 0x006336E0 | RVA: 0x006342E0 | VA: 0x00A342E0 | code: same
// called by: return_1_61BA90
//======================================================================
int (*MPV_Finish())(void)
{
  MPVUMC_Finish();
  MPVSL_Finish();
  return MPVM2V_Finish();
}

//======================================================================
// sub_6330F0
// FO: 0x006324F0 | RVA: 0x006330F0 | VA: 0x00A330F0 | address: VERIFIED
// 1.1.0 FO: 0x006339A0 | RVA: 0x006345A0 | VA: 0x00A345A0 | code: same
// name: UNKNOWN
// address taken by: sub_633100
//======================================================================
void sub_6330F0()
{
  ++dword_E9F560;
}

//======================================================================
// sub_633100
// FO: 0x00632500 | RVA: 0x00633100 | VA: 0x00A33100 | address: VERIFIED
// 1.1.0 FO: 0x006339B0 | RVA: 0x006345B0 | VA: 0x00A345B0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: void (*__usercall sub_633100@<eax>(uint32_t a1@<eax>, void *a2@<edx>))()
//======================================================================
void (*sub_633100(uint32_t a1, void *a2))()
{
  void (*result)();
  void (*result2)();

  result = (void (*)())(a1 >> 2);
  if ( result )
  {
    result2 = result;
    memset32(a2, (int)incrementCounter, (uint32_t)result2);
    return incrementCounter;
  }
  return result;
}

//======================================================================
// uses_debugbreak_MPV_DecodePicAtr_634D20
// FO: 0x00634120 | RVA: 0x00634D20 | VA: 0x00A34D20 | address: VERIFIED
// 1.1.0 FO: 0x006355D0 | RVA: 0x006361D0 | VA: 0x00A361D0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: sub_633100
// call: int __usercall uses_debugbreak_MPV_DecodePicAtr_634D20@<eax>(char a1@<al>, int a2, int a3, int a4)
//======================================================================
int uses_debugbreak_MPV_DecodePicAtr_634D20(char a1, int a2, int a3, int a4)
{
  MEMORY[0x5010505] += a1;
  __debugbreak();
  __debugbreak();
  __debugbreak();
  return MPV_DecodePicAtr(a2, a3, a4);
}

//======================================================================
// MPV_CheckDelim
// FO: 0x006341C0 | RVA: 0x00634DC0 | VA: 0x00A34DC0 | address: VERIFIED
// 1.1.0 FO: 0x00635670 | RVA: 0x00636270 | VA: 0x00A36270 | code: same
// name: LIKELY (was sub_634DC0; GameCube code match)
// called by: sub_634E60
// call: int __usercall MPV_CheckDelim@<eax>(int a1@<esi>)
//======================================================================
int MPV_CheckDelim(int a1)
{
  uint32_t i;
  int v2;
  int result;

  for ( i = 0; i < 0x100; ++i )
  {
    v2 = i | 0x100;
    if ( (i | 0x100) == 0x100 )
    {
      result = 4;
    }
    else if ( v2 == 0x101 )
    {
      result = 3;
    }
    else if ( (uint32_t)(v2 - 0x102) > 0xAD )
    {
      switch ( v2 )
      {
        case 0x1B2:
          result = 0x20;
          break;
        case 0x1B3:
          result = 0x40;
          break;
        case 0x1B5:
          result = 0x10;
          break;
        case 0x1B7:
          result = 0x80;
          break;
        default:
          result = v2 != 0x1B8 ? 0 : 8;
          break;
      }
    }
    else
    {
      result = 1;
    }
    *(uint8_t *)(i + a1) = result;
  }
  return result;
}

//======================================================================
// sub_634E60
// FO: 0x00634260 | RVA: 0x00634E60 | VA: 0x00A34E60 | address: VERIFIED
// 1.1.0 FO: 0x00635710 | RVA: 0x00636310 | VA: 0x00A36310 | code: same
// name: UNKNOWN
// called by: call_SFTRN_IsSetup_630700
//======================================================================
uint32_t sub_634E60()
{
  uint32_t v0;
  int i;
  uint32_t v3[64];

  MPV_CheckDelim((int)v3);
  v0 = 0x100;
  for ( i = 0; v3[i] == *(uint32_t *)&dword_7B8D58[i * 4]; ++i )
  {
    v0 -= 4;
    if ( v0 < 4 )
      return 0;
  }
  return 0xFFFFFFFF;
}

//======================================================================
// noxref_636470
// FO: 0x006343C0 | RVA: 0x00634FC0 | VA: 0x00A34FC0 | address: VERIFIED
// 1.1.0 FO: 0x00635870 | RVA: 0x00636470 | VA: 0x00A36470 | code: same
// called by: nobody found
//======================================================================
int noxref_636470(uint8_t *a1, int a2, int a3, uint8_t a4)
{
  int v4;
  int v5;
  uint8_t *i;
  uint8_t v7;

  v4 = 0;
  v5 = 0xFFFFFF00;
  if ( a3 <= 0 )
    return v4 + a2;
  for ( i = a1; ; ++i )
  {
    v7 = i[a2 - (uint32_t)a1];
    *i = v7;
    if ( v5 == 0x100 && (a4 & dword_7B8D58[v7]) != 0 )
      break;
    ++v4;
    v5 = (v5 | v7) << 8;
    if ( v4 >= a3 )
      return v4 + a2;
  }
  return v4 + a2 + 1;
}

//======================================================================
// sub_635030
// FO: 0x00634430 | RVA: 0x00635030 | VA: 0x00A35030 | address: VERIFIED
// 1.1.0 FO: 0x006358E0 | RVA: 0x006364E0 | VA: 0x00A364E0 | code: same
// name: UNKNOWN
// called by: sub_625FF0
//======================================================================
int sub_635030(int a1, int a2, int a3)
{
  int64_t v3;
  int64_t v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v11;

  if ( a3 )
  {
    v4 = a1;
    v5 = a2;
    v6 = a3 >> 0x1F;
    v7 = a3;
    v11 = v6;
    v8 = 1;
    if ( a1 >> 0x1F < 0 )
    {
      v8 = 0xFFFFFFFF;
      v4 = -(int64_t)a1;
    }
    v9 = a2 >> 0x1F;
    if ( v9 < 0 )
    {
      v5 = -a2;
      v9 = (uint64_t)-(int64_t)a2 >> 0x20;
      v8 = -v8;
    }
    if ( v6 < 0 )
    {
      v7 = -a3;
      v6 = (uint64_t)-(int64_t)a3 >> 0x20;
      v11 = v6;
      v8 = -v8;
    }
    v3 = (int64_t)(__SPAIR64__(v6, v7) / 2 + __PAIR64__(v9, v5) * v4) / __SPAIR64__(v11, v7);
    if ( v8 < 0 )
      return -v3;
  }
  else
  {
    LODWORD(v3) = ((a2 ^ a1) < 0) + 0x7FFFFFFF;
  }
  return v3;
}

//======================================================================
// sub_635A90
// FO: 0x00634E90 | RVA: 0x00635A90 | VA: 0x00A35A90 | address: VERIFIED
// 1.1.0 FO: 0x00636340 | RVA: 0x00636F40 | VA: 0x00A36F40 | code: same
// name: UNKNOWN
// called by: sub_61DBF0
// call: int *__usercall sub_635A90@<eax>(int *result@<eax>, uint32_t a2, int a3)
//======================================================================
int *sub_635A90(int *result, uint32_t a2, int a3)
{
  int v3;
  int v4;

  v3 = a2;
  if ( a2 >= 3 )
    v3 = 3;
  dword_F3A970 = v3;
  if ( v3 > 0 )
  {
    result = dword_E9F680;
    v4 = a3 - (uint32_t)dword_E9F680;
    do
    {
      *result = *(int *)((char *)result + v4);
      result[1] = *(int *)((char *)result + v4 + 4);
      result[2] = *(int *)((char *)result + v4 + 8);
      result += 3;
      --v3;
    }
    while ( v3 );
  }
  return result;
}

//======================================================================
// uses_CRIDLG_SetAffinityMask_CRIDLG_SetPriority_635AE0
// FO: 0x00634EE0 | RVA: 0x00635AE0 | VA: 0x00A35AE0 | address: VERIFIED
// 1.1.0 FO: 0x00636390 | RVA: 0x00636F90 | VA: 0x00A36F90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void uses_CRIDLG_SetAffinityMask_CRIDLG_SetPriority_635AE0()
{
  int v0;
  int v1;
  int v2;
  int v3;
  DWORD_PTR v4;
  int v5;

  v0 = 0;
  if ( dword_F3A970 > 0 )
  {
    v1 = 0;
    v2 = 0;
    do
    {
      v3 = *(uint32_t *)(mpvmulti_dlgresize + v1);
      if ( v3 )
      {
        v4 = dword_E9F680[v2];
        if ( v4 == 0x5A5A5A5A )
          v4 = dword_F3A940[v2];
        CRIDLG_SetAffinityMask(v3, v4);
        v5 = dword_E9F684[v2];
        if ( v5 == 0x5A5A5A5A )
          v5 = dword_F3A944[v2];
        CRIDLG_SetPriority(v3, v5);
      }
      ++v0;
      v1 += 0x80;
      v2 += 3;
    }
    while ( v0 < dword_F3A970 );
  }
}

//======================================================================
// sub_636870
// FO: 0x00635C70 | RVA: 0x00636870 | VA: 0x00A36870 | address: VERIFIED
// 1.1.0 FO: 0x00637120 | RVA: 0x00637D20 | VA: 0x00A37D20 | code: same
// name: UNKNOWN
// called by: sfmpv_Concat, sub_61E360
//======================================================================
int sub_636870(int a1)
{
  *(uint32_t *)(a1 + 8) = *(uint32_t *)(a1 + 4);
  return a1;
}

//======================================================================
// sub_636880
// FO: 0x00635C80 | RVA: 0x00636880 | VA: 0x00A36880 | address: VERIFIED
// 1.1.0 FO: 0x00637130 | RVA: 0x00637D30 | VA: 0x00A37D30 | code: same
// name: UNKNOWN
// called by: sub_61E360
//======================================================================
uint32_t *sub_636880(uint32_t *a1)
{
  *a1 = 1;
  return a1;
}

//======================================================================
// compare_636890
// FO: 0x00635C90 | RVA: 0x00636890 | VA: 0x00A36890 | address: VERIFIED
// 1.1.0 FO: 0x00637140 | RVA: 0x00637D40 | VA: 0x00A37D40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: sub_61E360
//======================================================================
BOOL compare_636890(uint32_t *a1)
{
  return *a1 != 0;
}

//======================================================================
// sub_6368A0
// FO: 0x00635CA0 | RVA: 0x006368A0 | VA: 0x00A368A0 | address: VERIFIED
// 1.1.0 FO: 0x00637150 | RVA: 0x00637D50 | VA: 0x00A37D50 | code: same
// name: UNKNOWN
// called by: clear1Fields_6368F0, sfmpv_DecodeFrm, sub_61E360
//======================================================================
int sub_6368A0(int a1, uint32_t *a2, uint32_t *a3)
{
  *a2 = (*(uint32_t *)(a1 + 4))++;
  *a3 = *a2 - *(uint32_t *)(a1 + 8);
  return a1;
}

//======================================================================
// sub_6368C0
// FO: 0x00635CC0 | RVA: 0x006368C0 | VA: 0x00A368C0 | address: VERIFIED
// 1.1.0 FO: 0x00637170 | RVA: 0x00637D70 | VA: 0x00A37D70 | code: same
// name: UNKNOWN
// called by: uses_SFSET_GetCond_SFPLY_GetResetFlg_626A60, sub_61E360
//======================================================================
int sub_6368C0(int a1, uint32_t a2)
{
  int v3;

  dword_F3A994 = (int)"\nCRI FNO/PCx86 Ver.1.001 Build:Feb  9 2011 17:09:31\n";
  if ( a2 < 0xC )
    return 0;
  sub_636860(a1);
  return v3;
}
// 637D91: variable 'v3' is possibly undefined

//======================================================================
// clear1Fields_6368F0
// FO: 0x00635CF0 | RVA: 0x006368F0 | VA: 0x00A368F0 | address: VERIFIED
// 1.1.0 FO: 0x006371A0 | RVA: 0x00637DA0 | VA: 0x00A37DA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: sub_61E360
//======================================================================
int clear1Fields_6368F0(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  *a1 = 0;
  return sub_6368A0((int)a1, a2, a3);
}

//======================================================================
// copy1Fields_63A9D0
// FO: 0x00639DD0 | RVA: 0x0063A9D0 | VA: 0x00A3A9D0 | address: VERIFIED
// 1.1.0 FO: 0x0063B280 | RVA: 0x0063BE80 | VA: 0x00A3BE80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: noxref_623450
//======================================================================
int copy1Fields_63A9D0(int a1, int a2)
{
  *(uint32_t *)(a1 + 0xFC) = a2;
  return a2;
}

//======================================================================
// call_MPSLIB_CheckHn_63A9E0
// FO: 0x00639DE0 | RVA: 0x0063A9E0 | VA: 0x00A3A9E0 | address: VERIFIED
// 1.1.0 FO: 0x0063B290 | RVA: 0x0063BE90 | VA: 0x00A3BE90 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: noxref_623450
//======================================================================
uint32_t call_MPSLIB_CheckHn_63A9E0(uint32_t *a1, void *a2)
{
  uint32_t result;

  result = MPSLIB_CheckHn(a1);
  if ( !result )
    qmemcpy(a2, a1 + 0x40, 0x2Cu);
  return result;
}

//======================================================================
// noxref_63D230
// FO: 0x0063B180 | RVA: 0x0063BD80 | VA: 0x00A3BD80 | address: VERIFIED
// 1.1.0 FO: 0x0063C630 | RVA: 0x0063D230 | VA: 0x00A3D230 | code: same
// called by: nobody found
//======================================================================
int noxref_63D230(int a1, int a2)
{
  *(uint32_t *)(a1 + 0x158) = a2;
  return a2;
}

//======================================================================
// sub_63BDA0
// FO: 0x0063B1A0 | RVA: 0x0063BDA0 | VA: 0x00A3BDA0 | address: VERIFIED
// 1.1.0 FO: 0x0063C650 | RVA: 0x0063D250 | VA: 0x00A3D250 | code: same
// name: UNKNOWN
// called by: nobody found
// call: int __usercall sub_63BDA0@<eax>(int a1@<eax>)
//======================================================================
int sub_63BDA0(int a1)
{
  if ( (uint32_t)(a1 - 0x20) <= 0x1F )
    return 1;
  if ( (uint32_t)(a1 - 0x80) <= 7 )
    return 2;
  if ( (uint32_t)(a1 - 0x88) <= 7 )
    return 3;
  if ( (uint32_t)(a1 - 0x90) <= 7 )
    return 4;
  if ( (uint32_t)(a1 - 0xA0) > 7 )
    return a1 != 0xFF ? 0 : 6;
  return 5;
}

//======================================================================
// MPEG_initMacroblockTables
// FO: 0x00643820 | RVA: 0x00644420 | VA: 0x00A44420 | address: VERIFIED
// 1.1.0 FO: 0x00644CD0 | RVA: 0x006458D0 | VA: 0x00A458D0 | code: same
// called by: nobody found
// call: uint32_t *__usercall MPEG_initMacroblockTables@<eax>(int a1@<eax>)
//======================================================================
uint32_t *MPEG_initMacroblockTables(int a1)
{
  uint32_t *pTableBase;

  pTableBase = (uint32_t *)(a1 - 0x40);           // 设置MPEG宏块类型表基址，向前偏移0x40
  mpvvlc_p_mbtype = a1 - 0x40;
  UTY_MemcpyDword((uint32_t *)(a1 - 0x40), (int *)&mpvvlt_p_mbtype, 0x10u);
  pTableBase += 0xFFFFFFE0;
  mpvvlc_b_mbtype = (int)pTableBase;
  UTY_MemcpyDword(pTableBase, (int *)&mpvvlt_b_mbtype, 0x20u);
  return pTableBase;
}

//======================================================================
// wrap_MPVERR_SetCode_645F30
// FO: 0x00645330 | RVA: 0x00645F30 | VA: 0x00A45F30 | address: VERIFIED
// 1.1.0 FO: 0x006467E0 | RVA: 0x006473E0 | VA: 0x00A473E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int wrap_MPVERR_SetCode_645F30(int a1, int a2)
{
  return MPVERR_SetCode(0, a2);
}

//======================================================================
// noxref_648500
// FO: 0x00646450 | RVA: 0x00647050 | VA: 0x00A47050 | address: VERIFIED
// 1.1.0 FO: 0x00647900 | RVA: 0x00648500 | VA: 0x00A48500 | code: same
// called by: nobody found
//======================================================================
int (*noxref_648500())(void)
{
  int (*result)(void);

  result = (int (*)(void))dword_11BFE0C;
  if ( dword_11BFE0C )
    return dword_11BFE0C();
  return result;
}

//======================================================================
// sub_652560
// FO: 0x00651960 | RVA: 0x00652560 | VA: 0x00A52560 | address: VERIFIED
// 1.1.0 FO: 0x00652E10 | RVA: 0x00653A10 | VA: 0x00A53A10 | code: same
// name: UNKNOWN
// called by: wrap_MPVERR_SetCode_645F30
//======================================================================
int (*sub_652560(int (*a1)(uint32_t, uint32_t), int a2))(uint32_t, uint32_t)
{
  dword_105B34C = a1;
  dword_105B350 = a2;
  return a1;
}

//======================================================================
// MPEG_initMacroblockTables_helper_652580
// FO: 0x00651980 | RVA: 0x00652580 | VA: 0x00A52580 | address: VERIFIED
// 1.1.0 FO: 0x00652E30 | RVA: 0x00653A30 | VA: 0x00A53A30 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: MPEG_initMacroblockTables
//======================================================================
int MPEG_initMacroblockTables_helper_652580(int a1)
{
  int result;

  result = a1;
  dword_105B354 = a1;
  if ( dword_105B34C )
    return dword_105B34C(dword_105B350, a1);
  return result;
}

