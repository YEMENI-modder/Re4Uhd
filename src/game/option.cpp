// game/option.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 108 | FO 0x00301220 .. 0x006FE0D0

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_7E0000; // weak
char off_81B428[] = { '\\', 'u', 'r', '\0' }; // idb | EXE VA 0x00C17C10 (1.1.0: 0x00C1B428) VERIFIED
_BYTE *off_81B578 = &aTextForward; // idb | EXE VA 0x00C17D60 (1.1.0: 0x00C1B578) VERIFIED
_BYTE *off_81B5B0 = &aTextForward; // idb | EXE VA 0x00C17D98 (1.1.0: 0x00C1B5B0) VERIFIED
int dword_81B5E8[] = { 1 }; // weak | EXE VA 0x00C17DD0 (1.1.0: 0x00C1B5E8) VERIFIED
int dword_81B5EC[27] = // EXE VA 0x00C17DD4 (1.1.0: 0x00C1B5EC) VERIFIED
{
  0,
  2,
  0,
  8,
  0,
  4,
  0,
  524288,
  0,
  64,
  0,
  256,
  0,
  32,
  0,
  16,
  0,
  2048,
  0,
  128,
  0,
  512,
  0,
  2097152,
  0,
  1048576,
  0
}; // weak
int dword_81B658[] = { 1 }; // weak | EXE VA 0x00C17E40 (1.1.0: 0x00C1B658) VERIFIED
int dword_81B65C[27] = // EXE VA 0x00C17E44 (1.1.0: 0x00C1B65C) VERIFIED
{
  0,
  2,
  0,
  8,
  0,
  4,
  0,
  16384,
  0,
  0,
  32,
  524288,
  0,
  64,
  0,
  16,
  0,
  2048,
  0,
  128,
  0,
  512,
  0,
  2097152,
  0,
  1048576,
  0
}; // weak
int dword_81B6C8 = 1008005641; // weak | EXE VA 0x00C17EB0 (1.1.0: 0x00C1B6C8) VERIFIED
int dword_81B6CC = -5; // weak | EXE VA 0x00C17EB4 (1.1.0: 0x00C1B6CC) VERIFIED
int dword_81B6D0 = 1; // weak | EXE VA 0x00C17EB8 (1.1.0: 0x00C1B6D0) VERIFIED
char byte_81B6D4 = '\xFF'; // weak | EXE VA 0x00C17EBC (1.1.0: 0x00C1B6D4) VERIFIED
_BYTE *off_81B6D8 = &aTextRetryToolt; // idb | EXE VA 0x00C17EC0 (1.1.0: 0x00C1B6D8) VERIFIED
_BYTE *off_81B718 = &aTextResolution_0; // idb | EXE VA 0x00C17F00 (1.1.0: 0x00C1B718) LIKELY
_BYTE *off_81B744 = &aTextButtonConf_0; // idb | EXE VA 0x00C17F2C (1.1.0: 0x00C1B744) VERIFIED
_BYTE *off_81B75C = &aTextKeyBinding_0; // idb | EXE VA 0x00C17F44 (1.1.0: 0x00C1B75C) VERIFIED
float flt_81B784 = 1.5707964; // weak | EXE VA 0x00C17F6C (1.1.0: 0x00C1B784) VERIFIED
int dword_81B894 = 255; // weak | EXE VA 0x00C1807C (1.1.0: 0x00C1B894) VERIFIED
char char_per_1447 = '\n'; // weak | EXE VA 0x00C18080 (1.1.0: 0x00C1B898) VERIFIED
char char_bar_1448 = '\v'; // weak | EXE VA 0x00C18081 (1.1.0: 0x00C1B899) VERIFIED
char aOmkS0Dat[] = "___/omk_s0.dat"; // idb | EXE VA 0x00C18084 (1.1.0: 0x00C1B89C) LIKELY
DWORD dword_81B8B4[6] = { 0u, 1u, 2u, 3u, 4u, 0u }; // weak | EXE VA 0x00C1809C (1.1.0: 0x00C1B8B4) VERIFIED
int g_supportedFrameRates[3] = { 30, 60, 0 }; // weak | EXE VA 0x00C180B4 (1.1.0: 0x00C1B8CC) VERIFIED
uint32_t vib_time_1406 = 10u; // idb | EXE VA 0x00C180C0 (1.1.0: 0x00C1B8D8) VERIFIED
uint32_t vib_level_1407 = 255u; // idb | EXE VA 0x00C180C4 (1.1.0: 0x00C1B8DC) VERIFIED
int MAX_OFS_1415 = 50; // weak | EXE VA 0x00C180C8 (1.1.0: 0x00C1B8E0) VERIFIED
int DEFAULT_1413 = 64; // weak | EXE VA 0x00C180CC (1.1.0: 0x00C1B8E4) VERIFIED
int MIN_OFS_1414 = -30; // weak | EXE VA 0x00C180D0 (1.1.0: 0x00C1B8E8) VERIFIED
int dword_81B8F0 = -1; // weak | EXE VA 0x00C180D8 (1.1.0: 0x00C1B8F0) VERIFIED
int dword_81B8F4 = 30; // weak | EXE VA 0x00C180DC (1.1.0: 0x00C1B8F4) VERIFIED
__int64 qword_879848; // weak | EXE VA 0x00C75FC8 (1.1.0: 0x00C79848) VERIFIED
char byte_879850; // weak | EXE VA 0x00C75FD0 (1.1.0: 0x00C79850) VERIFIED
char byte_879851; // weak | EXE VA 0x00C75FD1 (1.1.0: 0x00C79851) VERIFIED
char byte_879852; // weak | EXE VA 0x00C75FD2 (1.1.0: 0x00C79852) VERIFIED
char byte_879853; // weak | EXE VA 0x00C75FD3 (1.1.0: 0x00C79853) VERIFIED
int SysPadType; // weak | EXE VA 0x00C75FEC (1.1.0: 0x00C7986C) VERIFIED
int dword_879870; // idb | EXE VA 0x00C75FF0 (1.1.0: 0x00C79870) VERIFIED
int dword_879874; // idb | EXE VA 0x00C75FF4 (1.1.0: 0x00C79874) VERIFIED
int dword_879878; // weak | EXE VA 0x00C75FF8 (1.1.0: 0x00C79878) VERIFIED
float flt_879894; // weak | EXE VA 0x00C76014 (1.1.0: 0x00C79894) VERIFIED
wchar_t byte_879898; // idb | EXE VA 0x00C76018 (1.1.0: 0x00C79898) VERIFIED
char byte_879A98; // weak | EXE VA 0x00C76218 (1.1.0: 0x00C79A98) VERIFIED
int g_GfxSettings_ResolutionIdx; // weak | EXE VA 0x00C76220 (1.1.0: 0x00C79AA0) VERIFIED
int dword_879AA4; // weak | EXE VA 0x00C76224 (1.1.0: 0x00C79AA4) VERIFIED
int dword_879AA8; // weak | EXE VA 0x00C76228 (1.1.0: 0x00C79AA8) VERIFIED
int dword_879AAC; // weak | EXE VA 0x00C7622C (1.1.0: 0x00C79AAC) VERIFIED
int dword_879AB0; // weak | EXE VA 0x00C76230 (1.1.0: 0x00C79AB0) VERIFIED
float flt_879AB4; // weak | EXE VA 0x00C76234 (1.1.0: 0x00C79AB4) VERIFIED
int dword_87A00C; // weak | EXE VA 0x00C7678C (1.1.0: 0x00C7A00C) VERIFIED
char byte_87A010; // weak | EXE VA 0x00C76790 (1.1.0: 0x00C7A010) VERIFIED
int dword_87A014; // weak | EXE VA 0x00C76794 (1.1.0: 0x00C7A014) VERIFIED
int dword_87A018; // weak | EXE VA 0x00C76798 (1.1.0: 0x00C7A018) VERIFIED
int dword_87A01C; // weak | EXE VA 0x00C7679C (1.1.0: 0x00C7A01C) VERIFIED
int dword_87A020; // weak | EXE VA 0x00C767A0 (1.1.0: 0x00C7A020) VERIFIED
int dword_87A028; // weak | EXE VA 0x00C767A8 (1.1.0: 0x00C7A028) VERIFIED
int dword_87A02C; // weak | EXE VA 0x00C767AC (1.1.0: 0x00C7A02C) VERIFIED
char byte_87A030[256]; // idb | EXE VA 0x00C767B0 (1.1.0: 0x00C7A030) VERIFIED
char byte_87A130[128]; // idb | EXE VA 0x00C768B0 (1.1.0: 0x00C7A130) VERIFIED
char byte_87A1B0[256]; // idb | EXE VA 0x00C76930 (1.1.0: 0x00C7A1B0) VERIFIED
char byte_87A2B0[128]; // idb | EXE VA 0x00C76A30 (1.1.0: 0x00C7A2B0) VERIFIED
char byte_87A330[128]; // idb | EXE VA 0x00C76AB0 (1.1.0: 0x00C7A330) VERIFIED
char byte_87A3B0[800]; // idb | EXE VA 0x00C76B30 (1.1.0: 0x00C7A3B0) VERIFIED
__int64 qword_87A6D0; // weak | EXE VA 0x00C76E50 (1.1.0: 0x00C7A6D0) VERIFIED
int dword_87A6DC; // weak | EXE VA 0x00C76E5C (1.1.0: 0x00C7A6DC) VERIFIED
char byte_87A6E0; // weak | EXE VA 0x00C76E60 (1.1.0: 0x00C7A6E0) VERIFIED
int dword_87A6E4; // weak | EXE VA 0x00C76E64 (1.1.0: 0x00C7A6E4) VERIFIED
int dword_87A6F0; // weak | EXE VA 0x00C76E70 (1.1.0: 0x00C7A6F0) VERIFIED
int dword_87A6F4; // weak | EXE VA 0x00C76E74 (1.1.0: 0x00C7A6F4) VERIFIED
char byte_87A6F8; // weak | EXE VA 0x00C76E78 (1.1.0: 0x00C7A6F8) VERIFIED
int dword_87A6FC; // weak | EXE VA 0x00C76E7C (1.1.0: 0x00C7A6FC) VERIFIED
_UNKNOWN dword_87A700; // weak | EXE VA 0x00C76E80 (1.1.0: 0x00C7A700) VERIFIED

//======================================================================
// num
// FO: 0x00301220 | RVA: 0x00301E20 | VA: 0x00701E20 | address: VERIFIED
// 1.1.0 FO: 0x00301B80 | RVA: 0x00302780 | VA: 0x00702780 | code: same
// called by: nobody found
//======================================================================
void __usercall num(
        int no@<ecx>,
        int digit_num@<edi>,
        uint32_t flag,
        uint8_t mark_bottom,
        ID_CLASS id_class@<edx>,
        uint32_t type)
{
  uint8_t v6; // al
  int v7; // esi
  int v8; // ebx
  BOOL v9; // esi
  uint8_t v10; // dl
  ID_UNIT *v11; // eax
  uint8_t v12; // cl
  ID_CLASS v13; // [esp-4h] [ebp-20h]
  ID_CLASS v14; // [esp+8h] [ebp-14h]
  _BYTE v15[9]; // [esp+Fh] [ebp-Dh]

  v6 = mark_bottom;
  v7 = 0;
  v15[0] = mark_bottom;
  v14 = id_class;
  if ( digit_num > 0 )
  {
    do
    {
      v15[++v7] = no % 0xA;
      no /= 0xA;
    }
    while ( v7 < digit_num );
    v6 = v15[0];
  }
  v8 = digit_num - 1;
  v9 = flag != 1;
  if ( digit_num - 1 >= 0 )
  {
    while ( 1 )
    {
      v13 = id_class;
      v10 = type ? v6 - v8 : v6 + v8;
      v11 = IDSystem::unitPtr(&IdSys, v10, v13);
      if ( v9 || v15[v8 + 1] || !v8 )
      {
        v12 = v15[v8 + 1];
        v11->be_flag_0 |= 8u;
        v11->tex_flag_8B |= 2u;
        v9 = 1;
        v11->texNo_7A = v12;
      }
      else
      {
        v11->be_flag_0 &= ~8u;
      }
      if ( --v8 < 0 )
        break;
      v6 = v15[0];
      id_class = v14;
    }
  }
}

//======================================================================
// setLangExt3
// FO: 0x0033E350 | RVA: 0x0033EF50 | VA: 0x0073EF50 | address: VERIFIED
// 1.1.0 FO: 0x0033F240 | RVA: 0x0033FE40 | VA: 0x0073FE40 | code: changed
// called by: AdaMissionStart::read, AdaResult::init, AdasReport::read, EyeOfAdaResult, MercID::init, MercResult::init, MercSysResultMove, MessageDisplay::move (+13 more)
//======================================================================
void __cdecl setLangExt3(char *name)
{
  uint8_t language_8; // al

  language_8 = pSys->language_8;
  switch ( language_8 )
  {
    case 0u:
      *(_WORD *)name = 0x706A;
      name[2] = 0x6E;
      return;
    case 1u:
    case 2u:
      goto LABEL_19;
    case 3u:
      *(_WORD *)name = 0x6567;
      name[2] = 0x72;
      return;
    case 4u:
      *(_WORD *)name = 0x7266;
      name[2] = 0x61;
      return;
    case 5u:
      *(_WORD *)name = 0x7365;
      name[2] = 0x70;
      return;
    case 8u:
      *(_WORD *)name = 0x7469;
      name[2] = 0x61;
      return;
    case 9u:
      goto LABEL_19;
    case 6u:
      *(_WORD *)name = 0x6863;
      name[2] = 0x74;
      return;
    case 7u:
      *(_WORD *)name = 0x6863;
      name[2] = 0x73;
      return;
  }
  if ( IsAsianLanguage() )
  {
LABEL_19:
    name[2] = 0x67;
    *(_WORD *)name = 0x6E65;
  }
}

//======================================================================
// setEasyExt3
// FO: 0x0033E400 | RVA: 0x0033F000 | VA: 0x0073F000 | address: VERIFIED
// 1.1.0 FO: 0x0033F320 | RVA: 0x0033FF20 | VA: 0x0073FF20 | code: same
// called by: mapAreaFilename
//======================================================================
void __cdecl setEasyExt3(char *name)
{
  *(_WORD *)name = 0x7365;
  name[2] = 0x79;
}

//======================================================================
// OptionOpenCheck
// FO: 0x0033E420 | RVA: 0x0033F020 | VA: 0x0073F020 | address: VERIFIED
// 1.1.0 FO: 0x0033F340 | RVA: 0x0033FF40 | VA: 0x0073FF40 | code: same
// called by: gameMainLoop
//======================================================================
bool __cdecl OptionOpenCheck()
{
  Flags_STATUS_0 v0; // eax

  if ( SubScreenWk.wait_cnt_3C > 0.0 )
    return 0;
  v0 = pG->Flags_STATUS_0_501C[0];
  if ( (v0 & STA_CAM_SHOULDER) != 0
    || (v0 & STA_SCOPE_CAMERA) != 0
    || (v0 & STA_MOVIE_ON) != 0
    || MovDemoGet()
    || STA_CK(STA_SUSPEND_IDX)
    || STA_CK(STA_SSCRN_REQUEST_IDX)
    || STA_CK(STA_EVENT_IDX)
    || STA_CK(STA_DIEDEMO_IDX) )
  {
    return 0;
  }
  if ( triggeredChecked )
  {
    triggeredChecked = 0;
    return 0;
  }
  return 1;
}
// 863A5B: using guessed type char triggeredChecked;

//======================================================================
// InitializeLanguageTextures
// FO: 0x0033E4C0 | RVA: 0x0033F0C0 | VA: 0x0073F0C0 | address: VERIFIED
// 1.1.0 FO: 0x0033F3E0 | RVA: 0x0033FFE0 | VA: 0x0073FFE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: OptionDataRead
//======================================================================
int InitializeLanguageTextures()
{
  LoadLanguageOptions();
  return LoadLanguageAdjustTextures();
}

//======================================================================
// CompareFunction
// FO: 0x0033E4D0 | RVA: 0x0033F0D0 | VA: 0x0073F0D0 | address: VERIFIED
// 1.1.0 FO: 0x0033F3F0 | RVA: 0x0033FFF0 | VA: 0x0073FFF0 | code: same
// address taken by: OptionScreen::init
//======================================================================
int __cdecl CompareFunction(_DWORD *a1, _DWORD *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // ecx
  unsigned int v5; // eax
  unsigned int v6; // ecx

  if ( *a1 < *a2 )
    return 0xFFFFFFFF;
  if ( *a1 > *a2 )
    return 1;
  v3 = a1[1];
  v4 = a2[1];
  if ( v3 < v4 )
    return 0xFFFFFFFF;
  if ( v3 > v4 )
    return 1;
  v5 = a1[2];
  v6 = a2[2];
  if ( v6 > v5 )
    return 0xFFFFFFFF;
  return v6 < v5;
}

//======================================================================
// get_dword_879AB0_33F150
// FO: 0x0033E520 | RVA: 0x0033F120 | VA: 0x0073F120 | address: VERIFIED
// 1.1.0 FO: 0x0033F440 | RVA: 0x00340040 | VA: 0x00740040 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: cCard::MainLoop
//======================================================================
int get_dword_879AB0_33F150()
{
  return dword_879AB0;
}
// 879AB0: using guessed type int dword_879AB0;

//======================================================================
// SetGlobalFlag
// FO: 0x0033E530 | RVA: 0x0033F130 | VA: 0x0073F130 | address: VERIFIED
// 1.1.0 FO: 0x0033F450 | RVA: 0x00340050 | VA: 0x00740050 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cQlocLeaderboards::a_9E66B0, cQlocLeaderboards::a_9E6F30
//======================================================================
int __cdecl SetGlobalFlag(int a1)
{
  int result; // eax

  result = a1;
  dword_879AB0 = a1;
  return result;
}
// 879AB0: using guessed type int dword_879AB0;

//======================================================================
// audio_menu
// FO: 0x0033E540 | RVA: 0x0033F140 | VA: 0x0073F140 | address: VERIFIED
// 1.1.0 FO: 0x0033F460 | RVA: 0x00340060 | VA: 0x00740060 | code: same
// called by: OptionScreen::move, retry_load_menu
//======================================================================
void audio_menu()
{
  Flags_CONFIG_0 v0; // eax
  Flags_CONFIG_0 v1; // edi
  uint8_t pad_type_B; // dl
  uint8_t brightness_A; // al

  if ( byte_879852 != pSys->SndMode_C || byte_879851 != pSys->pad_type_B )
    goto LABEL_13;
  v0 = pSys->flags_CONFIG_0[0];
  if ( byte_879850 )
  {
    if ( (v0 & 0x80000000) == 0 )
      goto LABEL_13;
  }
  else if ( (v0 & 0x80000000) != 0 )
  {
    goto LABEL_13;
  }
  if ( byte_879A98 )
  {
    if ( (v0 & 0x8000000) != 0 )
      goto LABEL_11;
LABEL_13:
    dword_879AB0 = 1;
    FadeSet(FADE_NO_SYSTEM, 0xF0000000, 0xF0000000, 0xAu, 0, 0);
    CardSysSave();
    flt_879894 = flt_CECB74;
    v1 = pSys->flags_CONFIG_0[0];
    pad_type_B = pSys->pad_type_B;
    brightness_A = pSys->brightness_A;
    byte_879852 = pSys->SndMode_C;
    byte_879851 = pad_type_B;
    byte_879850 = (v1 & 0x80000000) != 0;
    dword_879AB0 = 0;
    byte_879A98 = (v1 & 0x8000000) != 0;
    byte_879853 = brightness_A;
    FadeSet(FADE_NO_SYSTEM, 0xF0000000, 0, 0xAu, 0, 0);
    return;
  }
  if ( (v0 & 0x8000000) != 0 )
    goto LABEL_13;
LABEL_11:
  if ( byte_879853 != pSys->brightness_A || flt_CECB74 != flt_879894 )
    goto LABEL_13;
}
// 879850: using guessed type char byte_879850;
// 879851: using guessed type char byte_879851;
// 879852: using guessed type char byte_879852;
// 879853: using guessed type char byte_879853;
// 879894: using guessed type float flt_879894;
// 879A98: using guessed type char byte_879A98;
// 879AB0: using guessed type int dword_879AB0;
// CECB74: using guessed type float flt_CECB74;

//======================================================================
// SetupOptionScreenUI
// FO: 0x0033E690 | RVA: 0x0033F290 | VA: 0x0073F290 | address: VERIFIED
// 1.1.0 FO: 0x0033F5B0 | RVA: 0x003401B0 | VA: 0x007401B0 | code: same
// called by: top_menu
//======================================================================
void __cdecl SetupOptionScreenUI(OptionScreen *optionScreen)
{
  char *uiElement1; // esi
  char *uiElement2; // eax

  uiElement1 = GetUIElementByIndex(0);
  Audio_Function_580970((int)uiElement1);
  *((float *)uiElement1 + 1) = -5.0;
  if ( pSys->language_8 == 4 )
    *((float *)uiElement1 + 1) = -6.0;
  if ( optionScreen->_rno1_1 == 3 )
  {
    *((_WORD *)uiElement1 + 0x12) = 0xFFFF;
    uiElement1[0x26] = 0;
  }
  else
  {
    *(_WORD *)(uiElement1 + 0x25) = 0xFFFF;
    uiElement1[0x24] = 0xFF;
  }
  uiElement2 = GetUIElementByIndex(0);
  *((float *)uiElement2 + 0xB) = 2.0;
  *((float *)uiElement2 + 0xA) = 2.0;
  AddOrderTableEntry(0, 3u);
}

//======================================================================
// uses_CleanupObjectArray_cleanupObjectArray36_xref_33F360
// FO: 0x0033E730 | RVA: 0x0033F330 | VA: 0x0073F330 | address: VERIFIED
// 1.1.0 FO: 0x0033F650 | RVA: 0x00340250 | VA: 0x00740250 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: GX_shutdownResources_550550
//======================================================================
void uses_CleanupObjectArray_cleanupObjectArray36_xref_33F360()
{
  CleanupObjectArray();
  cleanupObjectArray36_xref();
}

//======================================================================
// OptionScreen::quit
// FO: 0x0033E740 | RVA: 0x0033F340 | VA: 0x0073F340 | address: VERIFIED
// 1.1.0 FO: 0x0033F660 | RVA: 0x00340260 | VA: 0x00740260 | code: same
// called by: gameOption, titleMain, titleOptionScreenState_2DDC90
//======================================================================
void __thiscall OptionScreen::quit(OptionScreen *this)
{
  _DWORD *v1; // eax

  v1 = Data_Handler_2A5810();
  ConfigUsrInputINIWrite(v1);
  uiActive = 0;
  OptionOpenFlag = 0;
  IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 1);
  IDSystem::dispSw(&IdSys, IDC_ACT_BUTTON, 1);
  IDSystem::dispSw(&IdSys, IDC_COUNT_DOWN, 1);
  IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 1);
  IDSystem::dispSw(&IdSys, IDC_LASER_GAUGE, 1);
  IdTexRelease((TEX_OWNER)0xA);
  IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION_BG);
  IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
  CountDown::load(&Cckpt.m_CountDown_98, &Cckpt.m_Save_AC);
}
// 806F39: using guessed type char uiActive;
// 879A99: using guessed type char OptionOpenFlag;

//======================================================================
// back_to_top_menu
// FO: 0x0033E800 | RVA: 0x0033F400 | VA: 0x0073F400 | address: VERIFIED
// 1.1.0 FO: 0x0033F720 | RVA: 0x00340320 | VA: 0x00740320 | code: same
// called by: brightness_menu, controller_menu, graphics_menu, retry_load_menu
//======================================================================
void __cdecl back_to_top_menu(OptionScreen *pOpt)
{
  ID_UNIT *v1; // eax
  char *UIElementByIndex; // eax

  IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pG->pOption_4C + pG->pOption_4C[0xA]),
    0xFFu,
    IDC_OPTION,
    0x13u,
    3u,
    0);
  v1 = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION_BG);
  v1->rev_flag_8A &= 0xF0u;
  pOpt->_rno0_0 = 0;
  UIElementByIndex = GetUIElementByIndex(0);
  SetupFadeTransition((int)UIElementByIndex, 1, 0xA, 0, 0);
  IDSystem::unitPtr(&IdSys, 8u, IDC_OPTION)->pos0_94.y = -350.0;
  SndCall(0, 0x39u, 0, 0, 0, 0);
}

//======================================================================
// set_dword_81B6D0_33F500
// FO: 0x0033E8D0 | RVA: 0x0033F4D0 | VA: 0x0073F4D0 | address: VERIFIED
// 1.1.0 FO: 0x0033F7F0 | RVA: 0x003403F0 | VA: 0x007403F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl set_dword_81B6D0_33F500(int a1)
{
  dword_81B6D0 = a1;
  return a1;
}
// 81B6D0: using guessed type int dword_81B6D0;

//======================================================================
// call_SetFloatValues_33F510
// FO: 0x0033E8E0 | RVA: 0x0033F4E0 | VA: 0x0073F4E0 | address: VERIFIED
// 1.1.0 FO: 0x0033F800 | RVA: 0x00340400 | VA: 0x00740400 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: SetVolumeLevel, loadBrightnessSetting_33F650
//======================================================================
void call_SetFloatValues_33F510()
{
  float v0; // [esp+8h] [ebp-4h]

  if ( !dword_879B3C )
    dword_879B3C = 1;
  flt_879840 = 1.0;
  flt_879844 = 1.0;
  v0 = flt_879B38 + 1.0;
  SetFloatValues(v0, v0);
}
// 879840: using guessed type float flt_879840;
// 879844: using guessed type float flt_879844;
// 879B38: using guessed type float flt_879B38;
// 879B3C: using guessed type int dword_879B3C;

//======================================================================
// InitializeGameState
// FO: 0x0033E940 | RVA: 0x0033F540 | VA: 0x0073F540 | address: VERIFIED
// 1.1.0 FO: 0x0033F860 | RVA: 0x00340460 | VA: 0x00740460 | code: same
// called by: SetVolumeLevel, loadBrightnessSetting_33F650, systemStartInit, titleMenuSelect
//======================================================================
void InitializeGameState()
{
  float incrementedValue; // [esp+8h] [ebp-4h]

  dword_81B6CC = -5;
  if ( !dword_879B3C )
    dword_879B3C = 1;
  flt_879840 = 1.0;
  flt_879844 = 1.0;
  incrementedValue = flt_879B38 + 1.0;
  SetFloatValues(incrementedValue, incrementedValue);
}
// 81B6CC: using guessed type int dword_81B6CC;
// 879840: using guessed type float flt_879840;
// 879844: using guessed type float flt_879844;
// 879B38: using guessed type float flt_879B38;
// 879B3C: using guessed type int dword_879B3C;

//======================================================================
// Get_Global_Value_Plus_100
// FO: 0x0033E9B0 | RVA: 0x0033F5B0 | VA: 0x0073F5B0 | address: VERIFIED
// 1.1.0 FO: 0x0033F8D0 | RVA: 0x003404D0 | VA: 0x007404D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: systemWorkInit
//======================================================================
char Get_Global_Value_Plus_100()
{
  return dword_81B6CC + 100;
}
// 81B6CC: using guessed type int dword_81B6CC;

//======================================================================
// SetVolumeLevel
// FO: 0x0033E9C0 | RVA: 0x0033F5C0 | VA: 0x0073F5C0 | address: VERIFIED
// 1.1.0 FO: 0x0033F8E0 | RVA: 0x003404E0 | VA: 0x007404E0 | code: same
// called by: systemWorkInit
//======================================================================
void __cdecl SetVolumeLevel(unsigned __int8 a1)
{
  if ( (unsigned __int8)(a1 - 0x32) > 0x64u )
  {
    InitializeGameState();
  }
  else
  {
    dword_81B6CC = a1 - 0x64;
    SetRenderValues();
  }
}
// 81B6CC: using guessed type int dword_81B6CC;

//======================================================================
// saveBrightnessSetting_33F630
// FO: 0x0033EA00 | RVA: 0x0033F600 | VA: 0x0073F600 | address: VERIFIED
// 1.1.0 FO: 0x0033F920 | RVA: 0x00340520 | VA: 0x00740520 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char saveBrightnessSetting_33F630()
{
  char result; // al

  result = dword_81B6CC + 0x64;
  pSys->field_E = dword_81B6CC + 0x64;
  return result;
}
// 81B6CC: using guessed type int dword_81B6CC;

//======================================================================
// loadBrightnessSetting_33F650
// FO: 0x0033EA20 | RVA: 0x0033F620 | VA: 0x0073F620 | address: VERIFIED
// 1.1.0 FO: 0x0033F940 | RVA: 0x00340540 | VA: 0x00740540 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cCard::firstCheck10
//======================================================================
void loadBrightnessSetting_33F650()
{
  BYTE v0; // al

  v0 = pSys->field_E;
  if ( (unsigned __int8)(v0 - 0x32) > 0x64u )
  {
    InitializeGameState();
  }
  else
  {
    dword_81B6CC = v0 - 0x64;
    SetRenderValues();
  }
}
// 81B6CC: using guessed type int dword_81B6CC;

//======================================================================
// noxref_340580
// FO: 0x0033EA60 | RVA: 0x0033F660 | VA: 0x0073F660 | address: VERIFIED
// 1.1.0 FO: 0x0033F980 | RVA: 0x00340580 | VA: 0x00740580 | code: same
// called by: nobody found
//======================================================================
char __usercall noxref_340580@<al>(ID_CLASS a1@<edx>, int a2@<ecx>, int a3@<edi>, int a4, char a5, int a6)
{
  ID_UNIT *v6; // eax
  int v7; // esi
  int v8; // ebx
  BOOL v9; // esi
  uint8_t v10; // dl
  uint8_t v11; // cl
  ID_CLASS v13; // [esp-4h] [ebp-20h]
  ID_CLASS v14; // [esp+8h] [ebp-14h]
  _BYTE v15[9]; // [esp+Fh] [ebp-Dh]

  LOBYTE(v6) = a5;
  v7 = 0;
  v15[0] = a5;
  v14 = a1;
  if ( a3 > 0 )
  {
    do
    {
      v15[++v7] = a2 % 0xA;
      a2 /= 0xA;
    }
    while ( v7 < a3 );
    LOBYTE(v6) = v15[0];
  }
  v8 = a3 - 1;
  v9 = a4 != 1;
  if ( a3 - 1 >= 0 )
  {
    while ( 1 )
    {
      v13 = a1;
      v10 = a6 ? (_BYTE)v6 - v8 : (_BYTE)v6 + v8;
      v6 = IDSystem::unitPtr(&IdSys, v10, v13);
      if ( v9 || v15[v8 + 1] || !v8 )
      {
        v11 = v15[v8 + 1];
        v6->be_flag_0 |= 8u;
        v6->tex_flag_8B |= 2u;
        v9 = 1;
        v6->texNo_7A = v11;
      }
      else
      {
        v6->be_flag_0 &= ~8u;
      }
      if ( --v8 < 0 )
        break;
      LOBYTE(v6) = v15[0];
      a1 = v14;
    }
  }
  return (char)v6;
}

//======================================================================
// GameResult::init
// FO: 0x0033EB60 | RVA: 0x0033F760 | VA: 0x0073F760 | address: VERIFIED
// 1.1.0 FO: 0x0033FA80 | RVA: 0x00340680 | VA: 0x00740680 | code: same
// called by: r333_gameResult
//======================================================================
void __thiscall GameResult::init(GameResult *this, uint32_t *addr)
{
  this->_addr_0 = addr;
  IdTexRelease((TEX_OWNER)4);
  IDSystem::roomInit(&IdSys);
  IdTexDataLoad((uint32_t)this->_addr_0 + this->_addr_0[4], (TEX_OWNER)7);
  IDSystem::set(&IdSys, (ID_FILE_HEADER *)((char *)this->_addr_0 + this->_addr_0[5]), 0xFFu, IDC_TITLE, 0x13u, 6u, 0);
  *(_DWORD *)&this->_rno0_4 = 0;
  this->_counter_8 = 0;
}

//======================================================================
// GameResult::move
// FO: 0x0033EBE0 | RVA: 0x0033F7E0 | VA: 0x0073F7E0 | address: VERIFIED
// 1.1.0 FO: 0x0033FB00 | RVA: 0x00340700 | VA: 0x00740700 | code: same
// called by: r333_gameResult
//======================================================================
int __thiscall GameResult::move(GameResult *this)
{
  uint32_t g_shot_cnt_8478; // eax
  double v3; // st7
  int v4; // ebx
  int v5; // ecx
  int v6; // ebx
  int v7; // esi
  int i; // ebx
  ID_UNIT *v9; // eax
  uint8_t v10; // dl
  signed int g_kill_cnt_8468; // ecx
  int v12; // eax
  int v13; // ecx
  int v14; // esi
  int j; // ebx
  ID_UNIT *v16; // eax
  uint8_t v17; // dl
  signed int g_continue_cnt_8462; // ebx
  int v19; // ecx
  int v20; // ebx
  int v21; // esi
  int k; // ebx
  ID_UNIT *v23; // eax
  uint8_t v24; // dl
  int m; // ebx
  ID_UNIT *v26; // eax
  uint8_t v27; // dl
  int n; // ebx
  ID_UNIT *v29; // eax
  uint8_t v30; // dl
  int ii; // ebx
  ID_UNIT *v32; // eax
  uint8_t v33; // dl
  ID_UNIT *v34; // eax
  ID_UNIT *v35; // eax
  uint32_t v36; // ecx
  ID_UNIT *v38; // eax
  ID_UNIT *v39; // eax
  ID_UNIT *v40; // eax
  ID_UNIT *v41; // eax
  uint32_t ret_time; // [esp+8h] [ebp-18h] BYREF
  uint32_t ret_min; // [esp+Ch] [ebp-14h] BYREF
  uint32_t ret_sec; // [esp+10h] [ebp-10h] BYREF
  char v45; // [esp+14h] [ebp-Ch]
  char v46; // [esp+15h] [ebp-Bh]
  char v47; // [esp+16h] [ebp-Ah]
  char v48; // [esp+17h] [ebp-9h]
  uint32_t v49; // [esp+18h] [ebp-8h]

  g_shot_cnt_8478 = pG->g_shot_cnt_8478;
  if ( g_shot_cnt_8478 )
  {
    v3 = (double)pG->g_hit_cnt_8470 * 100.0;
    v49 = pG->g_shot_cnt_8478;
    v4 = (int)(v3 / (double)g_shot_cnt_8478 + 0.5);
  }
  else
  {
    v4 = 0;
  }
  v5 = v4 / 0xA;
  v45 = v4 % 0xA;
  v6 = v4 / 0xA / 0xA;
  v47 = v6 % 0xA;
  v46 = v5 - 0xA * v6;
  v7 = 0;
  for ( i = 2; i >= 0; --i )
  {
    v9 = IDSystem::unitPtr(&IdSys, i + 1, IDC_TITLE);
    if ( v7 || *(&v45 + i) || !i )
    {
      v10 = *(&v45 + i);
      v9->be_flag_0 |= 8u;
      v9->tex_flag_8B |= 2u;
      v7 = 1;
      v9->texNo_7A = v10;
    }
    else
    {
      v9->be_flag_0 &= ~8u;
    }
  }
  g_kill_cnt_8468 = pG->g_kill_cnt_8468;
  v45 = g_kill_cnt_8468 % 0xA;
  g_kill_cnt_8468 /= 0xA;
  v12 = g_kill_cnt_8468 / 0xA;
  v46 = g_kill_cnt_8468 % 0xA;
  v13 = g_kill_cnt_8468 / 0xA / 0xA;
  v47 = v12 - 0xA * v13;
  v48 = v13 % 0xA;
  v14 = 0;
  for ( j = 3; j >= 0; --j )
  {
    v16 = IDSystem::unitPtr(&IdSys, j + 0x11, IDC_TITLE);
    if ( v14 || *(&v45 + j) || !j )
    {
      v17 = *(&v45 + j);
      v16->be_flag_0 |= 8u;
      v16->tex_flag_8B |= 2u;
      v14 = 1;
      v16->texNo_7A = v17;
    }
    else
    {
      v16->be_flag_0 &= ~8u;
    }
  }
  g_continue_cnt_8462 = pG->g_continue_cnt_8462;
  if ( (unsigned int)g_continue_cnt_8462 >= 0x3E7 )
    g_continue_cnt_8462 = 0x3E7;
  v19 = g_continue_cnt_8462 / 0xA;
  v45 = g_continue_cnt_8462 % 0xA;
  v20 = g_continue_cnt_8462 / 0xA / 0xA;
  v47 = v20 % 0xA;
  v46 = v19 - 0xA * v20;
  v21 = 0;
  for ( k = 2; k >= 0; --k )
  {
    v23 = IDSystem::unitPtr(&IdSys, k + 0x21, IDC_TITLE);
    if ( v21 || *(&v45 + k) || !k )
    {
      v24 = *(&v45 + k);
      v23->be_flag_0 |= 8u;
      v23->tex_flag_8B |= 2u;
      v21 = 1;
      v23->texNo_7A = v24;
    }
    else
    {
      v23->be_flag_0 &= ~8u;
    }
  }
  SecToTime(pG->playTime_4FA4, &ret_time, &ret_min, &ret_sec);
  v45 = (int)ret_time % 0xA;
  v46 = (int)ret_time / 0xA % 0xA;
  for ( m = 1; m >= 0; --m )
  {
    v26 = IDSystem::unitPtr(&IdSys, m + 0x35, IDC_TITLE);
    v27 = *(&v45 + m);
    v26->be_flag_0 |= 8u;
    v26->tex_flag_8B |= 2u;
    v26->texNo_7A = v27;
  }
  v45 = (int)ret_min % 0xA;
  v46 = (int)ret_min / 0xA % 0xA;
  for ( n = 1; n >= 0; --n )
  {
    v29 = IDSystem::unitPtr(&IdSys, n + 0x33, IDC_TITLE);
    v30 = *(&v45 + n);
    v29->be_flag_0 |= 8u;
    v29->tex_flag_8B |= 2u;
    v29->texNo_7A = v30;
  }
  v45 = (int)ret_sec % 0xA;
  v46 = (int)ret_sec / 0xA % 0xA;
  for ( ii = 1; ii >= 0; --ii )
  {
    v32 = IDSystem::unitPtr(&IdSys, ii + 0x31, IDC_TITLE);
    v33 = *(&v45 + ii);
    v32->be_flag_0 |= 8u;
    v32->tex_flag_8B |= 2u;
    v32->texNo_7A = v33;
  }
  v34 = IDSystem::unitPtr(&IdSys, 0x30u, IDC_TITLE);
  v34->be_flag_0 |= 8u;
  v34->tex_flag_8B |= 2u;
  v34->texNo_7A = 0xB;
  v35 = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
  v35->be_flag_0 &= ~8u;
  v36 = dword_81B894;
  if ( ++this->_counter_8 <= v36 )
  {
    if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x1000 )
    {
      this->_counter_8 = v36;
      v38 = IDSystem::unitPtr(&IdSys, 4u, IDC_TITLE);
      IDSystem::setTime(&IdSys, v38, dword_81B894);
      v39 = IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE);
      IDSystem::setTime(&IdSys, v39, dword_81B894);
      v40 = IDSystem::unitPtr(&IdSys, 6u, IDC_TITLE);
      IDSystem::setTime(&IdSys, v40, dword_81B894);
      v41 = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE);
      IDSystem::setTime(&IdSys, v41, dword_81B894);
    }
    return 0;
  }
  else
  {
    this->_counter_8 = v36;
    return 1;
  }
}
// 81B894: using guessed type int dword_81B894;

//======================================================================
// GameResult::quit
// FO: 0x0033F260 | RVA: 0x0033FE60 | VA: 0x0073FE60 | address: VERIFIED
// 1.1.0 FO: 0x00340180 | RVA: 0x00340D80 | VA: 0x00740D80 | code: same
// called by: r333_gameResult
//======================================================================
void __thiscall GameResult::quit(GameResult *this)
{
  Cockpit::roomInit(&Cckpt);
  Cockpit::move(&Cckpt);
}

//======================================================================
// GameResult::omake_init
// FO: 0x0033F280 | RVA: 0x0033FE80 | VA: 0x0073FE80 | address: VERIFIED
// 1.1.0 FO: 0x003401A0 | RVA: 0x00340DA0 | VA: 0x00740DA0 | code: same
// called by: r333_gameResult
//======================================================================
void __thiscall GameResult::omake_init(GameResult *this, uint32_t *addr, char a3)
{
  ID_UNIT *v4; // eax
  ID_UNIT *v5; // eax

  this->_addr_0 = addr;
  IdTexRelease((TEX_OWNER)4);
  IDSystem::roomInit(&IdSys);
  IdTexRelease((TEX_OWNER)7);
  IdTexDataLoad((uint32_t)this->_addr_0 + this->_addr_0[4], (TEX_OWNER)7);
  IDSystem::set(&IdSys, (ID_FILE_HEADER *)((char *)this->_addr_0 + this->_addr_0[6]), 0xFFu, IDC_TITLE, 0x13u, 6u, 0);
  if ( a3 == 1 )
  {
    v4 = IDSystem::unitPtr(&IdSys, 0x20u, IDC_TITLE);
    v4->be_flag_0 &= ~8u;
    v5 = IDSystem::unitPtr(&IdSys, 0x21u, IDC_TITLE);
    v5->be_flag_0 &= ~8u;
  }
  this->_counter_8 = 0;
}

//======================================================================
// GameResult::omake_move
// FO: 0x0033F330 | RVA: 0x0033FF30 | VA: 0x0073FF30 | address: VERIFIED
// 1.1.0 FO: 0x00340250 | RVA: 0x00340E50 | VA: 0x00740E50 | code: same
// called by: r333_gameResult
//======================================================================
int __thiscall GameResult::omake_move(GameResult *this)
{
  return (Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0xC0001000) != 0;
}

//======================================================================
// ChapterEnd::init
// FO: 0x0033F360 | RVA: 0x0033FF60 | VA: 0x0073FF60 | address: VERIFIED
// 1.1.0 FO: 0x00340280 | RVA: 0x00340E80 | VA: 0x00740E80 | code: same
// called by: SceChapterEnd
//======================================================================
void __thiscall ChapterEnd::init(ChapterEnd *this, uint32_t *addr, CHAPTER_NO no)
{
  this->_addr_0 = addr;
  IdTexRelease((TEX_OWNER)4);
  IDSystem::roomInit(&IdSys);
  IdTexDataLoad((uint32_t)this->_addr_0 + this->_addr_0[4], (TEX_OWNER)7);
  IDSystem::set(&IdSys, (ID_FILE_HEADER *)((char *)this->_addr_0 + this->_addr_0[5]), 0xFFu, IDC_TITLE, 0x13u, 6u, 0);
  this->_chapter_4 = no;
}

//======================================================================
// ChapterEnd::move
// FO: 0x0033F3E0 | RVA: 0x0033FFE0 | VA: 0x0073FFE0 | address: VERIFIED
// 1.1.0 FO: 0x00340300 | RVA: 0x00340F00 | VA: 0x00740F00 | code: same
// called by: SceChapterEnd
//======================================================================
int __thiscall ChapterEnd::move(ChapterEnd *this)
{
  ID_UNIT *v2; // eax
  ID_UNIT *v3; // eax
  char v4; // dl
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // eax
  ID_UNIT *v7; // eax
  ID_UNIT *v8; // eax
  char v9; // dl
  ID_UNIT *v10; // eax
  uint32_t c_shot_cnt_8474; // eax
  double v12; // st7
  int v13; // ebx
  int v14; // ecx
  int v15; // ebx
  int v16; // esi
  int i; // ebx
  ID_UNIT *v18; // eax
  uint8_t v19; // cl
  ID_UNIT *v20; // eax
  uint32_t g_shot_cnt_8478; // eax
  double v22; // st7
  int v23; // ebx
  int v24; // ecx
  int v25; // ebx
  int v26; // esi
  int j; // ebx
  ID_UNIT *v28; // eax
  uint8_t v29; // dl
  ID_UNIT *v30; // eax
  signed int c_kill_cnt_8464; // ecx
  int v32; // esi
  int v33; // ecx
  int v34; // edi
  int k; // esi
  uint8_t v36; // al
  ID_UNIT *v37; // eax
  uint8_t v38; // cl
  signed int g_kill_cnt_8468; // ecx
  int v40; // esi
  int v41; // ecx
  int v42; // edi
  int m; // esi
  uint8_t v44; // al
  ID_UNIT *v45; // eax
  uint8_t v46; // cl
  signed int c_continue_cnt_8460; // ebx
  int v48; // ecx
  int v49; // ebx
  int v50; // esi
  int n; // ebx
  ID_UNIT *v52; // eax
  uint8_t v53; // cl
  signed int g_continue_cnt_8462; // ebx
  int v55; // ecx
  int v56; // ebx
  int v57; // esi
  int ii; // ebx
  ID_UNIT *v59; // eax
  uint8_t v60; // cl
  int chap; // [esp+8h] [ebp-24h] BYREF
  int v63; // [esp+Ch] [ebp-20h] BYREF
  int v64; // [esp+10h] [ebp-1Ch] BYREF
  int sect; // [esp+14h] [ebp-18h] BYREF
  int v66; // [esp+18h] [ebp-14h]
  int v67; // [esp+1Ch] [ebp-10h]
  int v68; // [esp+20h] [ebp-Ch]
  unsigned int g_hit_cnt_8470; // [esp+24h] [ebp-8h]

  getChapterSection(this->_chapter_4, &chap, &sect);
  v2 = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
  v2->tex_flag_8B |= 2u;
  v2->texNo_7A = chap;
  v3 = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE);
  v4 = char_bar_1448;
  v3->tex_flag_8B |= 2u;
  v3->texNo_7A = v4;
  v5 = IDSystem::unitPtr(&IdSys, 2u, IDC_TITLE);
  v5->tex_flag_8B |= 2u;
  v5->texNo_7A = sect;
  v6 = IDSystem::unitPtr(&IdSys, 0x1Au, IDC_TITLE);
  v6->tex_flag_8B |= 2u;
  v6->texNo_7A = sect - 1;
  getChapterSection((CHAPTER_NO)(this->_chapter_4 + 1), &v64, &v63);
  v7 = IDSystem::unitPtr(&IdSys, 3u, IDC_TITLE);
  v7->tex_flag_8B |= 2u;
  v7->texNo_7A = v64;
  v8 = IDSystem::unitPtr(&IdSys, 4u, IDC_TITLE);
  v9 = char_bar_1448;
  v8->tex_flag_8B |= 2u;
  v8->texNo_7A = v9;
  v10 = IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE);
  v10->tex_flag_8B |= 2u;
  v10->texNo_7A = v63;
  c_shot_cnt_8474 = pG->c_shot_cnt_8474;
  if ( c_shot_cnt_8474 )
  {
    v12 = (double)pG->c_hit_cnt_846C * 100.0;
    g_hit_cnt_8470 = pG->c_shot_cnt_8474;
    v13 = (int)(v12 / (double)c_shot_cnt_8474 + 0.5);
  }
  else
  {
    v13 = 0;
  }
  v14 = v13 / 0xA;
  LOBYTE(v68) = v13 % 0xA;
  v15 = v13 / 0xA / 0xA;
  BYTE1(v68) = v14 - 0xA * v15;
  BYTE2(v68) = v15 % 0xA;
  v16 = 0;
  for ( i = 2; i >= 0; --i )
  {
    v18 = IDSystem::unitPtr(&IdSys, 8 - i, IDC_TITLE);
    if ( v16 || *((_BYTE *)&v68 + i) || !i )
    {
      v19 = *((_BYTE *)&v68 + i);
      v18->be_flag_0 |= 8u;
      v18->tex_flag_8B |= 2u;
      v16 = 1;
      v18->texNo_7A = v19;
    }
    else
    {
      v18->be_flag_0 &= ~8u;
    }
  }
  v20 = IDSystem::unitPtr(&IdSys, 9u, IDC_TITLE);
  v20->tex_flag_8B |= 2u;
  v20->texNo_7A = char_per_1447;
  g_shot_cnt_8478 = pG->g_shot_cnt_8478;
  if ( g_shot_cnt_8478 )
  {
    g_hit_cnt_8470 = pG->g_hit_cnt_8470;
    v22 = (double)g_hit_cnt_8470 * 100.0;
    g_hit_cnt_8470 = g_shot_cnt_8478;
    v23 = (int)(v22 / (double)g_shot_cnt_8478 + 0.5);
  }
  else
  {
    v23 = 0;
  }
  v24 = v23 / 0xA;
  LOBYTE(v68) = v23 % 0xA;
  v25 = v23 / 0xA / 0xA;
  BYTE2(v68) = v25 % 0xA;
  BYTE1(v68) = v24 - 0xA * v25;
  v26 = 0;
  for ( j = 2; j >= 0; --j )
  {
    v28 = IDSystem::unitPtr(&IdSys, 0xC - j, IDC_TITLE);
    if ( v26 || *((_BYTE *)&v68 + j) || !j )
    {
      v29 = *((_BYTE *)&v68 + j);
      v28->be_flag_0 |= 8u;
      v28->tex_flag_8B |= 2u;
      v26 = 1;
      v28->texNo_7A = v29;
    }
    else
    {
      v28->be_flag_0 &= ~8u;
    }
  }
  v30 = IDSystem::unitPtr(&IdSys, 0xDu, IDC_TITLE);
  v30->tex_flag_8B |= 2u;
  v30->texNo_7A = char_per_1447;
  c_kill_cnt_8464 = pG->c_kill_cnt_8464;
  v66 = c_kill_cnt_8464 % 0xA;
  c_kill_cnt_8464 /= 0xA;
  v32 = c_kill_cnt_8464 / 0xA;
  v67 = c_kill_cnt_8464 % 0xA;
  v33 = c_kill_cnt_8464 / 0xA / 0xA;
  v68 = v32 - 0xA * v33;
  g_hit_cnt_8470 = v33 % 0xA;
  v34 = 0;
  for ( k = 3; k >= 0; --k )
  {
    switch ( k )
    {
      case 1:
        v36 = 0xF;
        break;
      case 2:
        v36 = 0xE;
        break;
      case 3:
        v36 = 0x1B;
        break;
      default:
        v36 = 0x10;
        break;
    }
    v37 = IDSystem::unitPtr(&IdSys, v36, IDC_TITLE);
    if ( v34 || *(&v66 + k) || !k )
    {
      v38 = *((_BYTE *)&v66 + 4 * k);
      v37->be_flag_0 |= 8u;
      v37->tex_flag_8B |= 2u;
      v34 = 1;
      v37->texNo_7A = v38;
    }
    else
    {
      v37->be_flag_0 &= ~8u;
    }
  }
  g_kill_cnt_8468 = pG->g_kill_cnt_8468;
  v66 = g_kill_cnt_8468 % 0xA;
  g_kill_cnt_8468 /= 0xA;
  v40 = g_kill_cnt_8468 / 0xA;
  v67 = g_kill_cnt_8468 % 0xA;
  v41 = g_kill_cnt_8468 / 0xA / 0xA;
  v68 = v40 - 0xA * v41;
  g_hit_cnt_8470 = v41 % 0xA;
  v42 = 0;
  for ( m = 3; m >= 0; --m )
  {
    switch ( m )
    {
      case 1:
        v44 = 0x12;
        break;
      case 2:
        v44 = 0x11;
        break;
      case 3:
        v44 = 0x1C;
        break;
      default:
        v44 = 0x13;
        break;
    }
    v45 = IDSystem::unitPtr(&IdSys, v44, IDC_TITLE);
    if ( v42 || *(&v66 + m) || !m )
    {
      v46 = *((_BYTE *)&v66 + 4 * m);
      v45->be_flag_0 |= 8u;
      v45->tex_flag_8B |= 2u;
      v42 = 1;
      v45->texNo_7A = v46;
    }
    else
    {
      v45->be_flag_0 &= ~8u;
    }
  }
  c_continue_cnt_8460 = pG->c_continue_cnt_8460;
  if ( (unsigned int)c_continue_cnt_8460 >= 0x3E7 )
    c_continue_cnt_8460 = 0x3E7;
  v48 = c_continue_cnt_8460 / 0xA;
  LOBYTE(v68) = c_continue_cnt_8460 % 0xA;
  v49 = c_continue_cnt_8460 / 0xA / 0xA;
  BYTE1(v68) = v48 - 0xA * v49;
  BYTE2(v68) = v49 % 0xA;
  v50 = 0;
  for ( n = 2; n >= 0; --n )
  {
    v52 = IDSystem::unitPtr(&IdSys, 0x16 - n, IDC_TITLE);
    if ( v50 || *((_BYTE *)&v68 + n) || !n )
    {
      v53 = *((_BYTE *)&v68 + n);
      v52->be_flag_0 |= 8u;
      v52->tex_flag_8B |= 2u;
      v50 = 1;
      v52->texNo_7A = v53;
    }
    else
    {
      v52->be_flag_0 &= ~8u;
    }
  }
  g_continue_cnt_8462 = pG->g_continue_cnt_8462;
  if ( (unsigned int)g_continue_cnt_8462 >= 0x3E7 )
    g_continue_cnt_8462 = 0x3E7;
  v55 = g_continue_cnt_8462 / 0xA;
  LOBYTE(v68) = g_continue_cnt_8462 % 0xA;
  v56 = g_continue_cnt_8462 / 0xA / 0xA;
  BYTE1(v68) = v55 - 0xA * v56;
  BYTE2(v68) = v56 % 0xA;
  v57 = 0;
  for ( ii = 2; ii >= 0; --ii )
  {
    v59 = IDSystem::unitPtr(&IdSys, 0x19 - ii, IDC_TITLE);
    if ( v57 || *((_BYTE *)&v68 + ii) || !ii )
    {
      v60 = *((_BYTE *)&v68 + ii);
      v59->be_flag_0 |= 8u;
      v59->tex_flag_8B |= 2u;
      v57 = 1;
      v59->texNo_7A = v60;
    }
    else
    {
      v59->be_flag_0 &= ~8u;
    }
  }
  return 0;
}
// 81B898: using guessed type char char_per_1447;
// 81B899: using guessed type char char_bar_1448;

//======================================================================
// ChapterEnd::quit
// FO: 0x0033FC20 | RVA: 0x00340820 | VA: 0x00740820 | address: VERIFIED
// 1.1.0 FO: 0x00340B40 | RVA: 0x00341740 | VA: 0x00741740 | code: same
// called by: SceChapterEnd
//======================================================================
void __thiscall ChapterEnd::quit(ChapterEnd *this)
{
  Cockpit::roomInit(&Cckpt);
  Cockpit::move(&Cckpt);
}

//======================================================================
// ChapterEnd::skip
// FO: 0x0033FC40 | RVA: 0x00340840 | VA: 0x00740840 | address: VERIFIED
// 1.1.0 FO: 0x00340B60 | RVA: 0x00341760 | VA: 0x00741760 | code: same
// called by: SceChapterEnd
//======================================================================
void __thiscall ChapterEnd::skip(ChapterEnd *this, uint32_t frame)
{
  IDSystem::setTime(&IdSys, 0, frame);
}

//======================================================================
// omakeGet::init
// FO: 0x0033FC60 | RVA: 0x00340860 | VA: 0x00740860 | address: VERIFIED
// 1.1.0 FO: 0x00340B80 | RVA: 0x00341780 | VA: 0x00741780 | code: changed
// called by: r333_gameResult
//======================================================================
void __thiscall omakeGet::init(omakeGet *this)
{
  int v2; // eax
  uint32_t omk_addr_2C; // eax
  uint32_t v4; // ecx
  uint32_t addr; // [esp+8h] [ebp-4h] BYREF

  setLangExt3(aOmkS0Dat);
  v2 = DvdReadN("SS/___/omk_s0.dat", 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, v2, 0, 0, &addr);
  this->omk_addr_2C = addr;
  switch ( aOmkS0Dat[1] )
  {
    case 'e':
      __GXLoadImagePack(0x31000003, 0);
      break;
    case 'h':
      if ( aOmkS0Dat[2] == 0x74 )
      {
        __GXLoadImagePack(0x31000006, 0);
      }
      else if ( aOmkS0Dat[2] == 0x73 )
      {
        __GXLoadImagePack(0x31000009, 0);
      }
      break;
    case 'n':
      __GXLoadImagePack(0x31000001, 0);
      break;
    case 'p':
      __GXLoadImagePack(0x31000000, 0);
      break;
    case 'r':
      __GXLoadImagePack(0x31000002, 0);
      break;
    case 's':
      __GXLoadImagePack(0x31000005, 0);
      break;
    case 't':
      __GXLoadImagePack(0x31000004, 0);
      break;
    default:
      break;
  }
  IdTexRelease((TEX_OWNER)4);
  IDSystem::roomInit(&IdSys);
  omk_addr_2C = this->omk_addr_2C;
  v4 = omk_addr_2C + *(_DWORD *)(omk_addr_2C + 0x10);
  this->_eff_0 = v4;
  this->_uwf_4[0] = omk_addr_2C + *(_DWORD *)(omk_addr_2C + 0x14);
  IdTexDataLoad(v4, (TEX_OWNER)7);
  IDSystem::set(&IdSys, (ID_FILE_HEADER *)this->_uwf_4[0], 0xFFu, IDC_TITLE, 0x13u, 6u, 0);
  *(_DWORD *)&this->_rno0_30 = 0;
  pSys->flags_EXTRA_4[0] |= EXT_GET_LASER;
}

//======================================================================
// omakeGet::move
// FO: 0x0033FDE0 | RVA: 0x003409E0 | VA: 0x007409E0 | address: VERIFIED
// 1.1.0 FO: 0x00340D20 | RVA: 0x00341920 | VA: 0x00741920 | code: same
// called by: r333_gameResult
//======================================================================
bool __thiscall omakeGet::move(omakeGet *this, uint32_t messNo)
{
  int8_t rno0_30; // al
  bool result; // al
  int i; // edi

  rno0_30 = this->_rno0_30;
  switch ( rno0_30 )
  {
    case 0:
      FadeKillAll();
      FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)this->_uwf_4[0], 0xFFu, IDC_TITLE, 0x13u, 4u, 0);
      ++this->_rno0_30;
      this->_rno1_31 = 0;
      SceMesSet(
        messNo,
        0xF1u,
        1,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      goto LABEL_3;
    case 1:
      if ( (Fade[2].be_flg_18 & 1) != 0 )
        goto LABEL_3;
      if ( ++this->_rno1_31 < 0x1E )
        goto LABEL_3;
      this->_rno0_30 = rno0_30 + 1;
      result = 1;
      break;
    case 2:
      if ( !(Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0xC0001000) )
        goto LABEL_3;
      for ( i = 0; i < 0x10; ++i )
        MessageControl::Delete(&cMesCtrl, i);
      j_j_FadeSet(2, 0xAu, 0);
      ++this->_rno0_30;
      result = 1;
      break;
    case 3:
      if ( (Fade[2].be_flg_18 & 1) != 0 )
        goto LABEL_3;
      result = 0;
      break;
    default:
LABEL_3:
      result = 1;
      break;
  }
  return result;
}

//======================================================================
// omakeGet::quit
// FO: 0x0033FF70 | RVA: 0x00340B70 | VA: 0x00740B70 | address: VERIFIED
// 1.1.0 FO: 0x00340EB0 | RVA: 0x00341AB0 | VA: 0x00741AB0 | code: same
// called by: r333_gameResult
//======================================================================
void __thiscall omakeGet::quit(omakeGet *this)
{
  Cockpit::roomInit(&Cckpt);
  Cockpit::move(&Cckpt);
}

//======================================================================
// configurePadType
// FO: 0x0033FF90 | RVA: 0x00340B90 | VA: 0x00740B90 | address: VERIFIED
// 1.1.0 FO: 0x00340ED0 | RVA: 0x00341AD0 | VA: 0x00741AD0 | code: same
// called by: gamepad_menu
//======================================================================
int configurePadType()
{
  int configValue; // eax

  SysPadType = pSys->pad_type_B;
  SysPadType1 = SysPadType;
  dword_879878 = dword_81B6D0 != 1;
  dword_879870 = 2 * (dword_81B6D0 != 1) + 7;
  configValue = 2 * (dword_81B6D0 != 1) + 2;
  dword_879874 = configValue;
  return configValue;
}
// 81B6D0: using guessed type int dword_81B6D0;
// 879868: using guessed type int SysPadType1;
// 87986C: using guessed type int SysPadType;
// 879878: using guessed type int dword_879878;

//======================================================================
// OptionScreen_HandleInput
// FO: 0x0033FFE0 | RVA: 0x00340BE0 | VA: 0x00740BE0 | address: VERIFIED
// 1.1.0 FO: 0x00340F20 | RVA: 0x00341B20 | VA: 0x00741B20 | code: same
// called by: OptionScreen::move
//======================================================================
// 选项屏幕输入处理主函数
int __usercall OptionScreen_HandleInput@<eax>(OptionScreen *a1@<esi>)
{
  int v1; // ebp
  cQloc *Qloc; // eax
  cQloc *v3; // eax
  cQloc *v4; // eax
  __int16 mouseButtons; // di
  double v6; // st7
  LO_KEY_BTN keyInput; // edi
  uint8_t language; // al
  uint8_t language_8; // al
  uint8_t v10; // al
  float *RenderParam1; // eax
  int8_t currentSelection; // al
  uint8_t v14; // al
  uint8_t v15; // al
  float *v16; // eax
  uint8_t v17; // al
  uint8_t v18; // al
  uint8_t v19; // cl
  float *v20; // eax
  int v21; // ecx
  bool v22; // zf
  int8_t rno2_2; // cl
  char v24; // al
  __m128 v25; // [esp+18h] [ebp-5Ch] BYREF
  float mouseX; // [esp+28h] [ebp-4Ch]
  float mouseY; // [esp+2Ch] [ebp-48h]
  cQlocMouseState mouseState; // [esp+30h] [ebp-44h] BYREF
  int v29; // [esp+68h] [ebp-Ch]
  void *v30; // [esp+6Ch] [ebp-8h]
  void *retaddr; // [esp+74h] [ebp+0h]

  v29 = v1;
  v30 = retaddr;
  if ( byte_81B6D4 == (char)0xFF )
    byte_81B6D4 = pSys->pad_type_B;
  if ( iLastUsedController == ControllerType_Mouse )// 如果使用鼠标控制器
  {
    Qloc = cQloc::GetQloc();
    cQloc::renderMouse(Qloc);
    v3 = cQloc::GetQloc();
    cQloc::transformMouse(v3, &v25);
    mouseX = v25.m128_f32[0];
    mouseY = _mm_shuffle_ps(v25, v25, 0x55).m128_f32[0];
    v4 = cQloc::GetQloc();
    cQloc::CopyStateMouse(v4, &mouseState);
    mouseButtons = mouseState.buttonsPressed_hi_20;
    v6 = mouseY;
    if ( mouseY < -143.0 && v6 > -167.0 )       // 检查鼠标Y坐标范围 (-167 到 -143) - 返回选项区域
    {
      a1->_rno2_2 = 1;
      if ( (mouseButtons & 0x200) != 0 )
      {
        SetKeyButtonFlags_xref(0x80000000LL);
        v6 = mouseY;
      }
    }
    if ( v6 < 134.0 && v6 > 114.0 )             // 检查鼠标Y坐标范围 (114 到 134) - 手柄类型选项区域
    {
      a1->_rno2_2 = 0;
      if ( (mouseButtons & 0x200) != 0 )
      {
        if ( mouseX >= -25.0 )
        {
          if ( mouseX > 25.0 )
            SetKeyButtonFlags_xref(0x4000000);
        }
        else
        {
          SetKeyButtonFlags_xref(0x8000000);
        }
      }
    }
  }
  keyInput = Key.btn_trg_20.lo;
  if ( (Key.btn_trg_20.lo & 0x40000000) != 0 )  // 检查确认键 (按钮 0x40000000)
  {
    if ( a1->_rno2_2 == 1 )
    {
      IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
      if ( a1->_rno1_1 == 1 )
      {
        language = pSys->language_8;
        if ( language == 1 || language == 2 )
          SetupEngControllerSetup(1);
        if ( a1->_rno1_1 == 1 )
        {
          language_8 = pSys->language_8;
          if ( language_8 == 1 || language_8 == 2 )
            SetupEngControllerSetup(0);
        }
      }
      v10 = byte_81B6D4;
      a1->_rno0_0 = 1;
      a1->_rno2_2 = 3;
      if ( v10 != 0xFF )
      {
        pSys->pad_type_B = v10;
        byte_81B6D4 = 0xFF;
      }
      IDSystem::unitPtr(&IdSys, 8u, IDC_OPTION)->pos0_94.y = -350.0;
      IDSystem::unitPtr(&IdSys, 0xEu, IDC_OPTION)->pos0_94.y = -350.0;
      RenderParam1 = UI_getRenderParam1(0);
      SetupFadeTransition((int)RenderParam1, 1, 0xA, 0, 0);
      SndCall(0, 0x39u, 0, 0, 0, 0);
      return 0;
    }
    a1->_rno2_2 = 1;
    SndCall(0, 0x39u, 0, 0, 0, 0);
    goto LABEL_80;
  }
  if ( (Key.btn_trg_20.lo & 0x80000000) == 0 )
    goto LABEL_90;                              // 检查取消键 (按钮 0x80000000)
  currentSelection = a1->_rno2_2;
  if ( currentSelection == 1 )
  {
    IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
    if ( a1->_rno1_1 == 1 )
    {
      v14 = pSys->language_8;
      if ( v14 == 1 || v14 == 2 )
        SetupEngControllerSetup(1);
      if ( a1->_rno1_1 == 1 )
      {
        v15 = pSys->language_8;
        if ( v15 == 1 || v15 == 2 )
          SetupEngControllerSetup(0);
      }
    }
    a1->_rno0_0 = 1;
    a1->_rno2_2 = 3;
    if ( byte_81B6D4 != (char)0xFF )
      byte_81B6D4 = 0xFF;
    v16 = UI_getRenderParam1(0);
    SetupFadeTransition((int)v16, 1, 0xA, 0, 0);
    IDSystem::unitPtr(&IdSys, 8u, IDC_OPTION)->pos0_94.y = -350.0;
    IDSystem::unitPtr(&IdSys, 0xEu, IDC_OPTION)->pos0_94.y = -350.0;
    SndCall(0, 0x39u, 0, 0, 0, 0);
    return 0;
  }
  if ( currentSelection )
  {
LABEL_90:
    if ( !a1->_rno2_2 )
    {
      v21 = SysPadType;
      mouseY = *(float *)&SysPadType;
      if ( (Key.btn_trg_20.lo & 0x8000000) != 0 )
      {
        v22 = SysPadType == 0;
        if ( SysPadType > 0 )
        {
          v21 = SysPadType - 1;
          pSys->pad_type_B = SysPadType - 1;
          keyInput = Key.btn_trg_20.lo;
          SysPadType = v21;
          v22 = v21 == 0;
        }
        if ( v22 || v21 == 1 || v21 == 2 )
          dword_879870 = 2 * (dword_879878 != 0) + 7;
      }
      if ( (keyInput & 0x4000000) != 0 )        // 右方向键 - 增加手柄类型设置
      {
        if ( v21 < 2 )
        {
          pSys->pad_type_B = ++v21;
          keyInput = Key.btn_trg_20.lo;
          SysPadType = v21;
        }
        if ( (unsigned int)v21 <= 2 )
          dword_879870 = 2 * (dword_879878 != 0) + 7;
      }
      if ( LODWORD(mouseY) != v21 )
      {
        SndCall(0, 0x35u, 0, 0, 0, 0);
LABEL_80:
        if ( !a1->_rno2_2 )
        {
          Sound_Manager_580E40(dword_879874, 0xFF, 0xFF, 0, 0xFF);// 渲染UI元素和颜色设置
          Sound_Manager_580E40(6, 0xFF, 0xFF, 0xFF, 0xFF);
        }
        if ( a1->_rno2_2 == 1 )
        {
          Sound_Manager_580E40(dword_879874, 0xFF, 0xFF, 0xFF, 0xFF);
          Sound_Manager_580E40(6, 0xFF, 0xFF, 0, 0xFF);
        }
        UI_SetRenderParams(1, 0, 0x94, 4u, 0.5, 0.125);
        UI_SetRenderParams(6, 2, 0xFFFFFF65, 4u, 1.0, 1.0);
        if ( dword_879878 == 1 )
        {
          UI_SetRenderParams(dword_879874, 0, 0x3A, 4u, 2.0, 2.0);
          UI_SetRenderParams(dword_879870, 0, 0, 4u, 2.0, 2.0);
        }
        else
        {
          UI_SetRenderParams(dword_879874, 0, 0x7C, 4u, 1.0, 0.33333334);
          UI_SetRenderParams(dword_879870, 0, 0, 4u, 1.0, 0.33333334);
        }
        return 0;
      }
      dword_879874 = dword_879870 - 5;
    }
    rno2_2 = a1->_rno2_2;
    LODWORD(mouseY) = rno2_2;
    if ( (keyInput & 0x1000000) != 0 )
    {
      a1->_rno2_2 = rno2_2 - 1;                 // 上方向键 - 向上移动选择
      keyInput = Key.btn_trg_20.lo;
    }
    if ( (keyInput & 0x2000000) != 0 )          // 下方向键 - 向下移动选择
      ++a1->_rno2_2;
    v24 = a1->_rno2_2;
    if ( v24 >= 0 )
    {
      if ( v24 > 1 )
        v24 = 1;
    }
    else
    {
      v24 = 0;
    }
    a1->_rno2_2 = v24;
    if ( LODWORD(mouseY) != v24 )
      SndCall(0, 0x34u, 0, 0, 0, 0);
    goto LABEL_80;
  }
  IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
  if ( a1->_rno1_1 == 1 )
  {
    v17 = pSys->language_8;
    if ( v17 == 1 || v17 == 2 )
      SetupEngControllerSetup(1);
    if ( a1->_rno1_1 == 1 )
    {
      v18 = pSys->language_8;
      if ( v18 == 1 || v18 == 2 )
        SetupEngControllerSetup(0);
    }
  }
  v19 = SysPadType;
  a1->_rno0_0 = 1;
  a1->_rno2_2 = 3;
  pSys->pad_type_B = v19;
  if ( byte_81B6D4 != (char)0xFF )
    byte_81B6D4 = 0xFF;
  v20 = UI_getRenderParam1(0);
  SetupFadeTransition((int)v20, 1, 0xA, 0, 0);
  SndCall(0, 0x36u, 0, 0, 0, 0);
  return 0;
}
// 341B20: could not find valid save-restore pair for ebp
// 341B2C: variable 'v1' is possibly undefined
// 81B6D4: using guessed type char byte_81B6D4;
// 87986C: using guessed type int SysPadType;
// 879878: using guessed type int dword_879878;

//======================================================================
// sub_341480
// FO: 0x00340830 | RVA: 0x00341430 | VA: 0x00741430 | address: VERIFIED
// 1.1.0 FO: 0x00341770 | RVA: 0x00342370 | VA: 0x00742370 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_341480(_DWORD *this)
{
  return (*(this + 1) - *this) / 0xC;
}

//======================================================================
// sub_3414A0
// FO: 0x00340850 | RVA: 0x00341450 | VA: 0x00741450 | address: VERIFIED
// 1.1.0 FO: 0x00341790 | RVA: 0x00342390 | VA: 0x00742390 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_3414A0(_DWORD *this, int a2)
{
  return *this + 0xC * a2;
}

//======================================================================
// field_get_0_3414C0
// FO: 0x00340870 | RVA: 0x00341470 | VA: 0x00741470 | address: VERIFIED
// 1.1.0 FO: 0x003417B0 | RVA: 0x003423B0 | VA: 0x007423B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_0_3414C0(void *this)
{
  return *(_DWORD *)this;
}

//======================================================================
// std::vector::size
// FO: 0x00340880 | RVA: 0x00341480 | VA: 0x00741480 | address: VERIFIED
// 1.1.0 FO: 0x003417C0 | RVA: 0x003423C0 | VA: 0x007423C0 | code: same
// called by: nobody found
//======================================================================
int __thiscall std::vector<void *>::size(_DWORD *this)
{
  return (*(this + 1) - *this) >> 2;
}

//======================================================================
// sub_3414E0
// FO: 0x00340890 | RVA: 0x00341490 | VA: 0x00741490 | address: VERIFIED
// 1.1.0 FO: 0x003417D0 | RVA: 0x003423D0 | VA: 0x007423D0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_3414E0(_DWORD *this, int a2)
{
  return *this + 4 * a2;
}

//======================================================================
// sub_341500
// FO: 0x003408B0 | RVA: 0x003414B0 | VA: 0x007414B0 | address: VERIFIED
// 1.1.0 FO: 0x003417F0 | RVA: 0x003423F0 | VA: 0x007423F0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_341500(_DWORD *this, int a2)
{
  return *this + 0x1C * a2;
}

//======================================================================
// range_check
// FO: 0x003408D0 | RVA: 0x003414D0 | VA: 0x007414D0 | address: VERIFIED
// 1.1.0 FO: 0x00341810 | RVA: 0x00342410 | VA: 0x00742410 | code: same
// called by: nobody found
//======================================================================
// Range check: verify value is within bounds [start, end)
BOOL __thiscall range_check(unsigned int *range_obj, unsigned int test_value)
{
  return test_value < range_obj[1] && *range_obj <= test_value;
}

//======================================================================
// sub_341560
// FO: 0x00340910 | RVA: 0x00341510 | VA: 0x00741510 | address: VERIFIED
// 1.1.0 FO: 0x00341850 | RVA: 0x00342450 | VA: 0x00742450 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_341560(_DWORD *this)
{
  return (*(this + 2) - *this) / 0x14;
}

//======================================================================
// vector_Xlen_341580
// FO: 0x00340930 | RVA: 0x00341530 | VA: 0x00741530 | address: VERIFIED
// 1.1.0 FO: 0x00341870 | RVA: 0x00342470 | VA: 0x00742470 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __noreturn vector_Xlen_341580()
{
  std::_Xlength_error("vector<T> too long");
}
// 342470: using guessed type void __noreturn vector_Xlen_341580();

//======================================================================
// vector_allocate_341590
// FO: 0x00340940 | RVA: 0x00341540 | VA: 0x00741540 | address: VERIFIED
// 1.1.0 FO: 0x00341880 | RVA: 0x00342480 | VA: 0x00742480 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *__stdcall vector_allocate_341590(void *a1, int a2)
{
  void *result; // eax
  _DWORD pExceptionObject[2]; // [esp+0h] [ebp-8h] BYREF

  result = a1;
  if ( a1 )
  {
    result = malloc(0x14 * (_DWORD)a1);
    if ( !result )
    {
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &stdext::bad_alloc::`vftable';
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
    }
  }
  return result;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// return_0x6666666_3415F0
// FO: 0x003409A0 | RVA: 0x003415A0 | VA: 0x007415A0 | address: VERIFIED
// 1.1.0 FO: 0x003418E0 | RVA: 0x003424E0 | VA: 0x007424E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0x6666666_3415F0()
{
  return 0x6666666;
}

//======================================================================
// copy1Fields_341600
// FO: 0x003409B0 | RVA: 0x003415B0 | VA: 0x007415B0 | address: VERIFIED
// 1.1.0 FO: 0x003418F0 | RVA: 0x003424F0 | VA: 0x007424F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy1Fields_341600(_DWORD *this, int a2, int a3)
{
  _DWORD *result; // eax

  result = this;
  *this = a2;
  return result;
}

//======================================================================
// field_set_0_341620
// FO: 0x003409D0 | RVA: 0x003415D0 | VA: 0x007415D0 | address: VERIFIED
// 1.1.0 FO: 0x00341910 | RVA: 0x00342510 | VA: 0x00742510 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_341620(_DWORD *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// wrap_vsprintf_s_341660
// FO: 0x00340A10 | RVA: 0x00341610 | VA: 0x00741610 | address: VERIFIED
// 1.1.0 FO: 0x00341950 | RVA: 0x00342550 | VA: 0x00742550 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl wrap_vsprintf_s_341660(char *Buffer, char *Format, va_list ArgList)
{
  return vsprintf_s(Buffer, 0x400u, Format, ArgList);
}

//======================================================================
// sprintf
// FO: 0x00340A40 | RVA: 0x00341640 | VA: 0x00741640 | address: VERIFIED
// 1.1.0 FO: 0x00341980 | RVA: 0x00342580 | VA: 0x00742580 | code: same
// called by: AchievementUnlock, ConfigGetSaveDir, D3DTextureLoad, DVDConvertPathToEntrynum, DvdReadN, EventMessageData::WriteData, Hap_eprintfN, Hap_eprintfS (+34 more)
//======================================================================
int sprintf(char *Buffer, char *Format, ...)
{
  va_list ArgList; // [esp+10h] [ebp+10h] BYREF

  va_start(ArgList, Format);
  return vsprintf_s(Buffer, 0x28u, Format, ArgList);
}

//======================================================================
// sprintf_1
// FO: 0x00340A70 | RVA: 0x00341670 | VA: 0x00741670 | address: VERIFIED
// 1.1.0 FO: 0x003419B0 | RVA: 0x003425B0 | VA: 0x007425B0 | code: same
// called by: HapReadGameData, HapWriteSysData_maybe, graphics_menu, steamCloud_writeSave_55DED0
//======================================================================
int sprintf_1(char *Buffer, char *Format, ...)
{
  va_list ArgList; // [esp+10h] [ebp+10h] BYREF

  va_start(ArgList, Format);
  return vsprintf_s(Buffer, 0x80u, Format, ArgList);
}

//======================================================================
// copy5Fields_341710
// FO: 0x00340AC0 | RVA: 0x003416C0 | VA: 0x007416C0 | address: VERIFIED
// 1.1.0 FO: 0x00341A00 | RVA: 0x00342600 | VA: 0x00742600 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__stdcall copy5Fields_341710(_DWORD *a1, _DWORD *a2)
{
  _DWORD *result; // eax

  result = a1;
  if ( a1 )
  {
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
    a1[3] = a2[3];
    a1[4] = a2[4];
  }
  return result;
}

//======================================================================
// call_memmove_341770
// FO: 0x00340B20 | RVA: 0x00341720 | VA: 0x00741720 | address: VERIFIED
// 1.1.0 FO: 0x00341A60 | RVA: 0x00342660 | VA: 0x00742660 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *__cdecl call_memmove_341770(void *Src, int a2, char *a3)
{
  memmove(a3, Src, 4 * ((a2 - (int)Src) >> 2));
  return &a3[4 * ((a2 - (int)Src) >> 2)];
}

//======================================================================
// FALSE_3426B0
// FO: 0x00340B70 | RVA: 0x00341770 | VA: 0x00741770 | address: VERIFIED
// 1.1.0 FO: 0x00341AB0 | RVA: 0x003426B0 | VA: 0x007426B0 | code: same
// called by: nobody found
//======================================================================
int FALSE_3426B0()
{
  return 0;
}

//======================================================================
// debugLogPrintf_3417E0
// FO: 0x00340B90 | RVA: 0x00341790 | VA: 0x00741790 | address: VERIFIED
// 1.1.0 FO: 0x00341AD0 | RVA: 0x003426D0 | VA: 0x007426D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: PrintBitflagName, call_Debug_Log_Output_3418D0
//======================================================================
void debugLogPrintf_3417E0(char *Format, ...)
{
  int v1; // eax
  va_list ArgList; // [esp+Ch] [ebp+Ch] BYREF

  va_start(ArgList, Format);
  EnterCriticalSection(&CriticalSection);
  v1 = vsprintf_s(&byte_879B40, 0x400u, Format, ArgList);
  if ( v1 < 0x3FF )
  {
    *(&byte_879B40 + v1) = 0xA;
    byte_879B41[v1] = 0;
  }
  if ( v1 == 0xFFFFFFFF || v1 >= 0x400 )
    byte_879F3F = 0;
  OutputDebugStringA("[LOG] ");
  OutputDebugStringA(&byte_879B40);
  LeaveCriticalSection(&CriticalSection);
}
// 879F3F: using guessed type char byte_879F3F;

//======================================================================
// PrintBitflagName
// FO: 0x00340C20 | RVA: 0x00341820 | VA: 0x00741820 | address: VERIFIED
// 1.1.0 FO: 0x00341B60 | RVA: 0x00342760 | VA: 0x00742760 | code: same
// called by: KeyboardRemapHandler
//======================================================================
void __cdecl PrintBitflagName(__int64 bitValue)
{
  int bitIndex; // esi

  bitIndex = 0;
  while ( bitValue != 1LL << bitIndex )
  {
    if ( (unsigned int)++bitIndex >= 0x34 )
      return;
  }
  Debug_Log_Output("%s", *(const char **)&ArgList[4 * bitIndex]);
}

//======================================================================
// call_Debug_Log_Output_3418D0
// FO: 0x00340C80 | RVA: 0x00341880 | VA: 0x00741880 | address: VERIFIED
// 1.1.0 FO: 0x00341BC0 | RVA: 0x003427C0 | VA: 0x007427C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl call_Debug_Log_Output_3418D0(__int64 a1)
{
  int v1; // esi

  v1 = 0;
  while ( a1 != 1LL << v1 )
  {
    if ( (unsigned int)++v1 >= 0x38 )
      return;
  }
  Debug_Log_Output("%s", *(const char **)&off_81B428[4 * v1]);
}

//======================================================================
// copy2Fields_341930
// FO: 0x00340CE0 | RVA: 0x003418E0 | VA: 0x007418E0 | address: VERIFIED
// 1.1.0 FO: 0x00341C20 | RVA: 0x00342820 | VA: 0x00742820 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
float *__thiscall copy2Fields_341930(float *this, float *a2)
{
  *this = *a2;
  *(this + 1) = a2[1];
  return this;
}

//======================================================================
// return_0x6666666_341950
// FO: 0x00340D00 | RVA: 0x00341900 | VA: 0x00741900 | address: VERIFIED
// 1.1.0 FO: 0x00341C40 | RVA: 0x00342840 | VA: 0x00742840 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0x6666666_341950()
{
  return 0x6666666;
}

//======================================================================
// sub_341960
// FO: 0x00340D10 | RVA: 0x00341910 | VA: 0x00741910 | address: VERIFIED
// 1.1.0 FO: 0x00341C50 | RVA: 0x00342850 | VA: 0x00742850 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
unsigned int __thiscall sub_341960(_DWORD *this, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int result; // eax

  v2 = (*(this + 2) - *this) / 0x14;
  if ( 0x6666666 - (v2 >> 1) >= v2 )
    result = (v2 >> 1) + v2;
  else
    result = 0;
  if ( result < a2 )
    return a2;
  return result;
}

//======================================================================
// field_set_0_3419B0
// FO: 0x00340D60 | RVA: 0x00341960 | VA: 0x00741960 | address: VERIFIED
// 1.1.0 FO: 0x00341CA0 | RVA: 0x003428A0 | VA: 0x007428A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_3419B0(_DWORD *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// field_set_0_3419D0
// FO: 0x00340D80 | RVA: 0x00341980 | VA: 0x00741980 | address: VERIFIED
// 1.1.0 FO: 0x00341CC0 | RVA: 0x003428C0 | VA: 0x007428C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_3419D0(_DWORD *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// iterator_eq_3419F0
// FO: 0x00340DA0 | RVA: 0x003419A0 | VA: 0x007419A0 | address: VERIFIED
// 1.1.0 FO: 0x00341CE0 | RVA: 0x003428E0 | VA: 0x007428E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall iterator_eq_3419F0(_DWORD *this, _DWORD *a2)
{
  return *this == *a2;
}

//======================================================================
// iterator_eq_341A10
// FO: 0x00340DC0 | RVA: 0x003419C0 | VA: 0x007419C0 | address: VERIFIED
// 1.1.0 FO: 0x00341D00 | RVA: 0x00342900 | VA: 0x00742900 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall iterator_eq_341A10(_DWORD *this, _DWORD *a2)
{
  return *this == *a2;
}

//======================================================================
// copy5Fields_341A30
// FO: 0x00340DE0 | RVA: 0x003419E0 | VA: 0x007419E0 | address: VERIFIED
// 1.1.0 FO: 0x00341D20 | RVA: 0x00342920 | VA: 0x00742920 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__cdecl copy5Fields_341A30(int a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *result; // eax

  result = a2;
  if ( a2 )
  {
    *a2 = *a3;
    a2[1] = a3[1];
    a2[2] = a3[2];
    a2[3] = a3[3];
    a2[4] = a3[4];
  }
  return result;
}

//======================================================================
// copy5Fields_341A70
// FO: 0x00340E20 | RVA: 0x00341A20 | VA: 0x00741A20 | address: VERIFIED
// 1.1.0 FO: 0x00341D60 | RVA: 0x00342960 | VA: 0x00742960 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__cdecl copy5Fields_341A70(int a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *result; // eax

  result = a2;
  if ( a2 )
  {
    *a2 = *a3;
    a2[1] = a3[1];
    a2[2] = a3[2];
    a2[3] = a3[3];
    a2[4] = a3[4];
  }
  return result;
}

//======================================================================
// call_memmove_341AB0
// FO: 0x00340E60 | RVA: 0x00341A60 | VA: 0x00741A60 | address: VERIFIED
// 1.1.0 FO: 0x00341DA0 | RVA: 0x003429A0 | VA: 0x007429A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *__cdecl call_memmove_341AB0(void *Src, int a2, char *a3)
{
  memmove(a3, Src, 4 * ((a2 - (int)Src) >> 2));
  return &a3[4 * ((a2 - (int)Src) >> 2)];
}

//======================================================================
// sub_341AF0
// FO: 0x00340EA0 | RVA: 0x00341AA0 | VA: 0x00741AA0 | address: VERIFIED
// 1.1.0 FO: 0x00341DE0 | RVA: 0x003429E0 | VA: 0x007429E0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__cdecl sub_341AF0(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // ecx
  _DWORD *result; // eax

  v3 = a1;
  for ( result = a3; v3 != a2; result += 3 )
  {
    *result = *v3;
    result[1] = v3[1];
    result[2] = v3[2];
    v3 += 3;
  }
  return result;
}

//======================================================================
// copy5Fields_341B30
// FO: 0x00340EE0 | RVA: 0x00341AE0 | VA: 0x00741AE0 | address: VERIFIED
// 1.1.0 FO: 0x00341E20 | RVA: 0x00342A20 | VA: 0x00742A20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__cdecl copy5Fields_341B30(int a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *result; // eax

  result = a2;
  if ( a2 )
  {
    *a2 = *a3;
    a2[1] = a3[1];
    a2[2] = a3[2];
    a2[3] = a3[3];
    a2[4] = a3[4];
  }
  return result;
}

//======================================================================
// copy1Fields_341B70
// FO: 0x00340F20 | RVA: 0x00341B20 | VA: 0x00741B20 | address: VERIFIED
// 1.1.0 FO: 0x00341E60 | RVA: 0x00342A60 | VA: 0x00742A60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy1Fields_341B70(_DWORD *this, _DWORD *a2)
{
  *a2 = *this;
  return a2;
}

//======================================================================
// copy1Fields_341B90
// FO: 0x00340F40 | RVA: 0x00341B40 | VA: 0x00741B40 | address: VERIFIED
// 1.1.0 FO: 0x00341E80 | RVA: 0x00342A80 | VA: 0x00742A80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy1Fields_341B90(_DWORD *this, _DWORD *a2)
{
  *a2 = *(this + 1);
  return a2;
}

//======================================================================
// copy1Fields_341BB0
// FO: 0x00340F60 | RVA: 0x00341B60 | VA: 0x00741B60 | address: VERIFIED
// 1.1.0 FO: 0x00341EA0 | RVA: 0x00342AA0 | VA: 0x00742AA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy1Fields_341BB0(_DWORD *this, _DWORD *a2)
{
  *a2 = *this;
  return a2;
}

//======================================================================
// copy1Fields_341BD0
// FO: 0x00340F80 | RVA: 0x00341B80 | VA: 0x00741B80 | address: VERIFIED
// 1.1.0 FO: 0x00341EC0 | RVA: 0x00342AC0 | VA: 0x00742AC0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy1Fields_341BD0(_DWORD *this, _DWORD *a2)
{
  *a2 = *(this + 1);
  return a2;
}

//======================================================================
// compare_not_equal
// FO: 0x00340FE0 | RVA: 0x00341BE0 | VA: 0x00741BE0 | address: VERIFIED
// 1.1.0 FO: 0x00341F20 | RVA: 0x00342B20 | VA: 0x00742B20 | code: same
// called by: nobody found
//======================================================================
// Compare two DWORD values for inequality
bool __thiscall compare_not_equal(_DWORD *first_ptr, _DWORD *second_ptr)
{
  return *first_ptr != *second_ptr;
}

//======================================================================
// iterator_ne_341C50
// FO: 0x00341000 | RVA: 0x00341C00 | VA: 0x00741C00 | address: VERIFIED
// 1.1.0 FO: 0x00341F40 | RVA: 0x00342B40 | VA: 0x00742B40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall iterator_ne_341C50(_DWORD *this, _DWORD *a2)
{
  return *this != *a2;
}

//======================================================================
// sub_341C70
// FO: 0x00341020 | RVA: 0x00341C20 | VA: 0x00741C20 | address: VERIFIED
// 1.1.0 FO: 0x00341F60 | RVA: 0x00342B60 | VA: 0x00742B60 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__cdecl sub_341C70(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // ecx
  _DWORD *result; // eax

  v3 = a1;
  for ( result = a3; v3 != a2; result += 3 )
  {
    *result = *v3;
    result[1] = v3[1];
    result[2] = v3[2];
    v3 += 3;
  }
  return result;
}

//======================================================================
// sub_341CB0
// FO: 0x00341060 | RVA: 0x00341C60 | VA: 0x00741C60 | address: VERIFIED
// 1.1.0 FO: 0x00341FA0 | RVA: 0x00342BA0 | VA: 0x00742BA0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Copy array elements (5 DWORDs per element)
_DWORD *__cdecl sub_341CB0(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // ecx
  _DWORD *result; // eax

  v3 = a1;
  for ( result = a3; v3 != a2; result += 5 )
  {
    if ( result )
    {
      *result = *v3;
      result[1] = v3[1];
      result[2] = v3[2];
      result[3] = v3[3];
      result[4] = v3[4];
    }
    v3 += 5;
  }
  return result;
}

//======================================================================
// sub_341D00
// FO: 0x003410B0 | RVA: 0x00341CB0 | VA: 0x00741CB0 | address: VERIFIED
// 1.1.0 FO: 0x00341FF0 | RVA: 0x00342BF0 | VA: 0x00742BF0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Initialize string object with default values
_DWORD *__thiscall sub_341D00(_DWORD *this)
{
  _DWORD *result; // eax

  result = this;
  this[5] = 0xF;
  this[4] = 0;
  *(_BYTE *)this = 0;
  return result;
}

//======================================================================
// call_memmove_341D20
// FO: 0x003410D0 | RVA: 0x00341CD0 | VA: 0x00741CD0 | address: VERIFIED
// 1.1.0 FO: 0x00342010 | RVA: 0x00342C10 | VA: 0x00742C10 | code: changed
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall call_memmove_341D20(_DWORD *this, _DWORD *a2, char *a3, char *Src)
{
  _DWORD *result; // eax
  size_t v6; // esi

  result = a2;
  *a2 = a3;
  if ( a3 != Src )
  {
    v6 = 4 * ((*(this + 1) - (int)Src) >> 2);
    memmove(a3, Src, v6);
    *(this + 1) = &a3[v6];
    return a2;
  }
  return result;
}

//======================================================================
// KeyboardRemapHandler_helper_341D80
// FO: 0x00341140 | RVA: 0x00341D40 | VA: 0x00741D40 | address: VERIFIED
// 1.1.0 FO: 0x00342070 | RVA: 0x00342C70 | VA: 0x00742C70 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: ResizeVectorContainer, wrap_Copy_Five_DWORD_Structs_341E90
//======================================================================
_DWORD *__cdecl KeyboardRemapHandler_helper_341D80(char *a1, char *a2, _DWORD *a3)
{
  _DWORD *result; // eax
  int v4; // ecx

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 - (char *)a3;
    do
    {
      if ( result )
      {
        *result = *(_DWORD *)((char *)result + v4);
        result[1] = *(_DWORD *)((char *)result + v4 + 4);
        result[2] = *(_DWORD *)((char *)result + v4 + 8);
        result[3] = *(_DWORD *)((char *)result + v4 + 0xC);
        result[4] = *(_DWORD *)((char *)result + v4 + 0x10);
      }
      result += 5;
    }
    while ( (char *)result + v4 != a2 );
  }
  return result;
}

//======================================================================
// STLMap_LowerBound
// FO: 0x003411A0 | RVA: 0x00341DA0 | VA: 0x00741DA0 | address: VERIFIED
// 1.1.0 FO: 0x003420D0 | RVA: 0x00342CD0 | VA: 0x00742CD0 | code: same
// called by: KeyboardRemapHandler
//======================================================================
int **__thiscall STLMap_LowerBound(_DWORD *pMapContainer, int **pResult, _QWORD *pKey)
{
  int *v5; // eax
  int *v6; // esi
  int **result; // eax
  int *v8; // [esp+18h] [ebp+Ch]

  v5 = FindTreeNodeGreaterEqual(pMapContainer, pKey);
  v6 = (int *)pMapContainer[1];
  v8 = v5;
  if ( v5 == v6 || *pKey < *((_QWORD *)v5 + 2) )
  {
    result = pResult;
    *pResult = v6;
  }
  else
  {
    result = pResult;
    *pResult = v8;
  }
  return result;
}

//======================================================================
// call_memmove_341E50
// FO: 0x00341210 | RVA: 0x00341E10 | VA: 0x00741E10 | address: VERIFIED
// 1.1.0 FO: 0x00342140 | RVA: 0x00342D40 | VA: 0x00742D40 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *__thiscall call_memmove_341E50(void **this)
{
  const void *v2; // ecx
  void *v3; // esi
  void *result; // eax

  v2 = *(this + 1);
  v3 = *this;
  if ( *this != v2 )
  {
    result = memmove(v3, v2, 0);
    *(this + 1) = v3;
  }
  return result;
}

//======================================================================
// wrap_Copy_Five_DWORD_Structs_341E90
// FO: 0x00341250 | RVA: 0x00341E50 | VA: 0x00741E50 | address: VERIFIED
// 1.1.0 FO: 0x00342180 | RVA: 0x00342D80 | VA: 0x00742D80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__stdcall wrap_Copy_Five_DWORD_Structs_341E90(char *a1, char *a2, _DWORD *a3)
{
  return Copy_Five_DWORD_Structs(a1, a2, a3);
}

//======================================================================
// ResizeVectorContainer
// FO: 0x00341280 | RVA: 0x00341E80 | VA: 0x00741E80 | address: VERIFIED
// 1.1.0 FO: 0x003421B0 | RVA: 0x00342DB0 | VA: 0x00742DB0 | code: same
// called by: ResizeVectorCapacity
//======================================================================
unsigned int __thiscall ResizeVectorContainer(int this, unsigned int a2)
{
  char *pOldData; // edi
  unsigned int result; // eax
  char *pNewData; // eax
  int v6; // edi
  void **pExceptionObject; // [esp+Ch] [ebp-8h] BYREF
  char *v8; // [esp+10h] [ebp-4h]

  if ( a2 > 0x6666666 )
    std::_Xlength_error("vector<T> too long");
  pOldData = *(char **)this;
  result = (*(_DWORD *)(this + 8) - *(_DWORD *)this) / 0x14;
  if ( result < a2 )
  {
    if ( a2 )
    {
      pNewData = (char *)malloc(0x14 * a2);
      if ( !pNewData )
      {
        v8 = "bad allocation";
        pExceptionObject = &stdext::bad_alloc::`vftable';
        _CxxThrowException(&pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
      }
      v8 = pNewData;
    }
    else
    {
      v8 = 0;
    }
    Copy_Five_DWORD_Structs(pOldData, *(char **)(this + 4), v8);
    v6 = (*(_DWORD *)(this + 4) - *(_DWORD *)this) / 0x14;
    if ( *(_DWORD *)this )
      free(*(void **)this);
    result = (unsigned int)v8;
    *(_DWORD *)(this + 8) = &v8[0x14 * a2];
    *(_DWORD *)(this + 4) = result + 0x14 * v6;
    *(_DWORD *)this = result;
  }
  return result;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// ResizeVectorCapacity
// FO: 0x00341390 | RVA: 0x00341F90 | VA: 0x00741F90 | address: VERIFIED
// 1.1.0 FO: 0x003422C0 | RVA: 0x00342EC0 | VA: 0x00742EC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: std::vector::push_back
//======================================================================
unsigned int __thiscall ResizeVectorCapacity(_DWORD *this, int a2)
{
  unsigned int v2; // esi
  unsigned int v3; // esi
  unsigned int result; // eax
  unsigned int v5; // eax

  v2 = (this[1] - *this) / 0x14;
  if ( 0x6666666 - a2 < v2 )
    std::_Xlength_error("vector<T> too long");
  v3 = a2 + v2;
  result = (this[2] - *this) / 0x14;
  if ( v3 > result )
  {
    if ( 0x6666666 - (result >> 1) >= result )
      v5 = (result >> 1) + result;
    else
      v5 = 0;
    if ( v5 < v3 )
      v5 = v3;
    return ResizeVectorContainer((int)this, v5);
  }
  return result;
}

//======================================================================
// sub_342070
// FO: 0x00341430 | RVA: 0x00342030 | VA: 0x00742030 | address: LIKELY
// 1.1.0 FO: 0x00342360 | RVA: 0x00342F60 | VA: 0x00742F60 | code: changed
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_342070(_DWORD *this, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  _DWORD *v4; // edx
  _DWORD *result; // eax
  _DWORD *v6; // esi
  _DWORD *v7; // edi

  v4 = a4;
  result = a2;
  v6 = a3;
  *a2 = a3;
  if ( a3 != a4 )
  {
    v7 = (_DWORD *)*(this + 1);
    if ( a4 != v7 )
    {
      do
      {
        *v6 = *v4;
        v6[1] = v4[1];
        v6[2] = v4[2];
        v4 += 3;
        v6 += 3;
      }
      while ( v4 != v7 );
    }
    *(this + 1) = v6;
  }
  return result;
}

//======================================================================
// std::vector::push_back
// FO: 0x00341490 | RVA: 0x00342090 | VA: 0x00742090 | address: VERIFIED
// 1.1.0 FO: 0x003423C0 | RVA: 0x00342FC0 | VA: 0x00742FC0 | code: same
//======================================================================
_DWORD *__thiscall std::vector<Mapping::Exit>::push_back(unsigned int *this, _DWORD *a2)
{
  unsigned int v3; // ecx
  int v4; // esi
  _DWORD *v5; // ecx
  _DWORD *result; // eax

  v3 = *(this + 1);
  if ( (unsigned int)a2 >= v3 || *this > (unsigned int)a2 )
  {
    if ( v3 == *(this + 2) )
      ResizeVectorCapacity(this, 1);
    result = (_DWORD *)*(this + 1);
    if ( result )
    {
      *result = *a2;
      result[1] = a2[1];
      result[2] = a2[2];
      result[3] = a2[3];
      result[4] = a2[4];
    }
  }
  else
  {
    v4 = (int)((int)a2 - *this) / 0x14;
    if ( v3 == *(this + 2) )
      ResizeVectorCapacity(this, 1);
    v5 = (_DWORD *)(*this + 0x14 * v4);
    result = (_DWORD *)*(this + 1);
    if ( result )
    {
      *result = *v5;
      result[1] = v5[1];
      result[2] = v5[2];
      result[3] = v5[3];
      result[4] = v5[4];
      *(this + 1) += 0x14;
      return result;
    }
  }
  *(this + 1) += 0x14;
  return result;
}

//======================================================================
// sub_3421B0
// FO: 0x00341570 | RVA: 0x00342170 | VA: 0x00742170 | address: VERIFIED
// 1.1.0 FO: 0x003424A0 | RVA: 0x003430A0 | VA: 0x007430A0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_3421B0(_DWORD *this)
{
  if ( *this != this[1] )
    this[1] = *this;
}
// 3430A0: could not find valid save-restore pair for edi

//======================================================================
// uses_Calculate_Text_Width_Multilang_cQlocMessageText__3421F0
// FO: 0x003415B0 | RVA: 0x003421B0 | VA: 0x007421B0 | address: VERIFIED
// 1.1.0 FO: 0x003424E0 | RVA: 0x003430E0 | VA: 0x007430E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
float *__thiscall uses_Calculate_Text_Width_Multilang_cQlocMessageText__3421F0(int *this, char *a3)
{
  float a2[2]; // [esp+18h] [ebp-8h] BYREF
  float a3a; // [esp+28h] [ebp+8h]

  a3a = (512.0 - Calculate_Text_Width_Multilang(this, (int)a3, 0.22499999)) * 0.5;
  return cQlocMessageText::renderTextWithBounds(this, a2, a3, a3a, 290.0, this[0x23], 0.22499999);
}

//======================================================================
// RenderCenteredText
// FO: 0x00341630 | RVA: 0x00342230 | VA: 0x00742230 | address: VERIFIED
// 1.1.0 FO: 0x00342560 | RVA: 0x00343160 | VA: 0x00743160 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: KeyboardRemapHandler, graphics_menu
//======================================================================
float *__thiscall RenderCenteredText(int *this, char *a3)
{
  float a2[2]; // [esp+18h] [ebp-8h] BYREF
  float a3a; // [esp+28h] [ebp+8h]

  a3a = (512.0 - Calculate_Text_Width_Multilang(this, (int)a3, 0.22499999)) * 0.5;
  return cQlocMessageText::renderTextWithBounds(this, a2, a3, a3a, 302.0, this[0x23], 0.22499999);
}

//======================================================================
// RenderCenteredMessageText
// FO: 0x003416B0 | RVA: 0x003422B0 | VA: 0x007422B0 | address: VERIFIED
// 1.1.0 FO: 0x003425E0 | RVA: 0x003431E0 | VA: 0x007431E0 | code: same
// called by: KeyboardRemapHandler, graphics_menu
//======================================================================
float *__thiscall RenderCenteredMessageText(int this, char *a3)
{
  float renderParams[2]; // [esp+18h] [ebp-8h] BYREF
  float centeredX; // [esp+28h] [ebp+8h]

  *(_BYTE *)(this + 0x174) = 1;
  centeredX = (512.0 - Calculate_Text_Width_Multilang((_DWORD *)this, (int)a3, 0.22499999)) * 0.5;
  return cQlocMessageText::renderTextWithBounds(
           (_DWORD *)this,
           renderParams,
           a3,
           centeredX,
           315.0,
           *(_DWORD *)(this + 0x8C),
           0.22499999);
}

//======================================================================
// RenderMessageText
// FO: 0x00341740 | RVA: 0x00342340 | VA: 0x00742340 | address: VERIFIED
// 1.1.0 FO: 0x00342670 | RVA: 0x00343270 | VA: 0x00743270 | code: same
// called by: graphics_menu, keyboard_remap_menu
//======================================================================
_DWORD *__thiscall RenderMessageText(int this)
{
  _DWORD *result; // eax
  double v3; // st7
  uint32_t v4; // ecx
  uint32_t v5; // ecx
  float v6; // [esp+14h] [ebp-20h] BYREF
  float v7; // [esp+18h] [ebp-1Ch]
  float v8; // [esp+1Ch] [ebp-18h]
  float v9; // [esp+20h] [ebp-14h]
  char v10; // [esp+24h] [ebp-10h]
  float a2; // [esp+28h] [ebp-Ch] BYREF
  float v12; // [esp+2Ch] [ebp-8h]
  float L; // [esp+30h] [ebp-4h]

  result = (_DWORD *)(*(_DWORD *)(this + 0x16C) - *(_DWORD *)(this + 0x168));
  if ( (int)result > *(_DWORD *)(this + 0x164) )
  {
    v3 = *(float *)(this + 0x17C);
    v4 = *(_DWORD *)(this + 0x8C);
    L = v3;
    L = (512.0 - L) * 0.5;
    cQlocMessageText::renderTextWithBounds((_DWORD *)this, &a2, "^917541^", L, 255.0, v4, 0.30000001);
    v6 = L;
    v7 = 255.0;
    v10 = 0;
    v8 = a2;
    v9 = v12;
    result = std::vector<Mapping::Exit>::push_back((unsigned int *)(this + 0x40), &v6);
  }
  if ( *(int *)(this + 0x168) > 0 )
  {
    v5 = *(_DWORD *)(this + 0x8C);
    L = *(float *)(this + 0x17C);
    L = (512.0 - L) * 0.5;
    cQlocMessageText::renderTextWithBounds((_DWORD *)this, &a2, "^917540^", L, 105.0, v5, 0.30000001);
    v6 = L;
    v7 = 105.0;
    v10 = 0;
    v8 = a2;
    v9 = v12;
    return std::vector<Mapping::Exit>::push_back((unsigned int *)(this + 0x30), &v6);
  }
  return result;
}

//======================================================================
// call_Calculate_Text_Width_Multilang_3424F0
// FO: 0x003418B0 | RVA: 0x003424B0 | VA: 0x007424B0 | address: VERIFIED
// 1.1.0 FO: 0x003427E0 | RVA: 0x003433E0 | VA: 0x007433E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: Render_Text_With_Position_Calc
//======================================================================
double __thiscall call_Calculate_Text_Width_Multilang_3424F0(int this, int a2)
{
  if ( !*(_BYTE *)(this + 0x84) )
    return *(float *)(this + 0xA0);
  return (float)((512.0 - Calculate_Text_Width_Multilang((_DWORD *)this, a2, 0.30000001)) * 0.5);
}

//======================================================================
// Render_Text_With_Position_Calc
// FO: 0x00341900 | RVA: 0x00342500 | VA: 0x00742500 | address: VERIFIED
// 1.1.0 FO: 0x00342830 | RVA: 0x00343430 | VA: 0x00743430 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: controllerMenu_createTexts_34E280, controller_menu, gamepad_menu, graphics_menu, keyboard_remap_menu, mouse_menu, retry_load_menu, top_menu
//======================================================================
_DWORD *__thiscall Render_Text_With_Position_Calc(int this, char *a3, char arg4)
{
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  _DWORD *result; // eax
  int v9; // ecx
  double v10; // st7
  _DWORD *v11; // ecx
  double v12; // st7
  float Size; // [esp+4h] [ebp-34h]
  float v14; // [esp+1Ch] [ebp-1Ch] BYREF
  float v15; // [esp+20h] [ebp-18h]
  float v16; // [esp+24h] [ebp-14h]
  float v17; // [esp+28h] [ebp-10h]
  char v18; // [esp+2Ch] [ebp-Ch]
  float a2[2]; // [esp+30h] [ebp-8h] BYREF
  float L; // [esp+44h] [ebp+Ch]

  if ( arg4 )
  {
    v6 = *(_DWORD *)(this + 0x16C);
    if ( v6 == *(_DWORD *)(this + 0x160) )
    {
      if ( arg4 == 3 )
        v7 = *(_DWORD *)(this + 0x98);
      else
        v7 = *(_DWORD *)(this + 0x90);
    }
    else if ( arg4 == 3 )
    {
      v7 = *(_DWORD *)(this + 0x98);
    }
    else
    {
      v7 = *(_DWORD *)(this + 0x8C);
    }
    *(_DWORD *)(this + 4 * v6 + 0x120) = v7;
  }
  else
  {
    *(_DWORD *)(this + 4 * *(_DWORD *)(this + 0x16C) + 0x120) = *(_DWORD *)(this + 0x94);
    v5 = *(_DWORD *)(this + 0x160);
    if ( *(_DWORD *)(this + 0x16C) == v5 )
      *(_DWORD *)(this + 0x160) = v5 + 1;
  }
  result = *(_DWORD **)(this + 0x16C);
  v9 = *(_DWORD *)(this + 0x168);
  if ( (int)result - v9 < *(_DWORD *)(this + 0x164) && (int)result >= v9 )
  {
    if ( *(_BYTE *)(this + 0x84) )
      v10 = (512.0 - Calculate_Text_Width_Multilang((_DWORD *)this, a3, 0.30000001)) * 0.5;
    else
      v10 = *(float *)(this + 0xA0);
    L = v10;
    Size = (float)*(unsigned int *)(this + 0x80);
    cQlocMessageText::renderTextWithBounds(
      (_DWORD *)this,
      a2,
      a3,
      L,
      Size,
      *(_DWORD *)(this + 4 * *(_DWORD *)(this + 0x16C) + 0x120),
      0.30000001);
    v11 = (_DWORD *)this;
    if ( arg4 <= 0 )
    {
      v12 = -6666.0;
      v14 = -6666.0;
      v15 = -6666.0;
      v16 = -6666.0;
    }
    else
    {
      v14 = Get_Entity_Angle_Or_Calculate(this, (int)a3);
      v15 = (float)*(unsigned int *)(this + 0x80);
      v16 = a2[0];
      v11 = (_DWORD *)this;
      v12 = a2[1];
    }
    v17 = v12;
    v18 = 0;
    result = std::vector<Mapping::Exit>::push_back(v11, &v14);
    *(_DWORD *)(this + 0x80) += *(_DWORD *)(this + 0x9C);
  }
  ++*(_DWORD *)(this + 0x16C);
  return result;
}

//======================================================================
// RenderQlocText
// FO: 0x00341AF0 | RVA: 0x003426F0 | VA: 0x007426F0 | address: VERIFIED
// 1.1.0 FO: 0x00342A20 | RVA: 0x00343620 | VA: 0x00743620 | code: same
// called by: controller_menu, gamepad_menu, graphics_menu, keyboard_remap_menu, mouse_menu
//======================================================================
_DWORD *__thiscall RenderQlocText(int this, char *a3, char *arg4, int a4, char a5, char a6)
{
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  _DWORD *result; // eax
  int v11; // ecx
  double v12; // st7
  int v13; // eax
  double v14; // st7
  double v16; // st7
  int v17; // eax
  int v18; // edx
  double v19; // st7
  float *v20; // eax
  double v21; // st7
  int v22; // eax
  int v23; // ecx
  double v24; // st7
  float *v25; // eax
  int v26; // edx
  double v27; // st7
  double v28; // st7
  int v29; // edx
  double v30; // st7
  double v31; // st7
  int v32; // eax
  int v33; // edx
  double v34; // st7
  float *v35; // eax
  int v36; // ecx
  double v37; // st7
  float Size; // [esp+4h] [ebp-58h]
  float Sizea; // [esp+4h] [ebp-58h]
  float Sizeb; // [esp+4h] [ebp-58h]
  float a7; // [esp+Ch] [ebp-50h]
  float v42[4]; // [esp+1Ch] [ebp-40h] BYREF
  char v43; // [esp+2Ch] [ebp-30h]
  float v44; // [esp+30h] [ebp-2Ch] BYREF
  float v45; // [esp+34h] [ebp-28h]
  float v46; // [esp+38h] [ebp-24h]
  float v47; // [esp+3Ch] [ebp-20h]
  char v48; // [esp+40h] [ebp-1Ch]
  float v49[2]; // [esp+44h] [ebp-18h] BYREF
  float a2; // [esp+4Ch] [ebp-10h] BYREF
  float v51; // [esp+50h] [ebp-Ch]
  double L; // [esp+54h] [ebp-8h]
  float v53; // [esp+74h] [ebp+18h]

  if ( a5 )
  {
    v8 = *(_DWORD *)(this + 0x16C);
    if ( v8 == *(_DWORD *)(this + 0x160) )
    {
      if ( a5 == 3 )
        v9 = *(_DWORD *)(this + 0x98);
      else
        v9 = *(_DWORD *)(this + 0x90);
    }
    else if ( a5 == 3 )
    {
      v9 = *(_DWORD *)(this + 0x98);
    }
    else
    {
      v9 = *(_DWORD *)(this + 0x8C);
    }
    *(_DWORD *)(this + 4 * v8 + 0x120) = v9;
  }
  else
  {
    *(_DWORD *)(this + 4 * *(_DWORD *)(this + 0x16C) + 0x120) = *(_DWORD *)(this + 0x94);
    v7 = *(_DWORD *)(this + 0x160);
    if ( *(_DWORD *)(this + 0x16C) == v7 )
      *(_DWORD *)(this + 0x160) = v7 + 1;
  }
  result = *(_DWORD **)(this + 0x16C);
  v11 = *(_DWORD *)(this + 0x168);
  if ( (int)result - v11 < *(_DWORD *)(this + 0x164) && (int)result >= v11 )
  {
    if ( *(_BYTE *)(this + 0x84) )
      v12 = (512.0 - Calculate_Text_Width_Multilang((_DWORD *)this, a3, 0.30000001)) * 0.5;
    else
      v12 = *(float *)(this + 0xA0);
    v13 = *(_DWORD *)(this + 0x80);
    *((float *)&L + 1) = v12;
    v14 = (double)*(int *)(this + 0x80);
    if ( v13 < 0 )
      v14 = v14 + 4294967300.0;
    Size = v14;
    cQlocMessageText::renderTextWithBounds(
      (_DWORD *)this,
      &a2,
      a3,
      *((float *)&L + 1),
      Size,
      *(_DWORD *)(this + 4 * *(_DWORD *)(this + 0x16C) + 0x120),
      0.30000001);
    a2 = 0.0;
    v51 = 0.0;
    if ( arg4 )
    {
      v16 = Calculate_Text_Width_Multilang((_DWORD *)this, arg4, 0.30000001);
      v17 = *(_DWORD *)(this + 0x16C);
      v18 = *(_DWORD *)(this + 0x80);
      *((float *)&L + 1) = 442.0 - v16;
      v19 = (double)*(int *)(this + 0x80);
      if ( v18 < 0 )
        v19 = v19 + 4294967300.0;
      Sizea = v19;
      v20 = cQlocMessageText::renderTextWithBounds(
              (_DWORD *)this,
              v49,
              arg4,
              *((float *)&L + 1),
              Sizea,
              *(_DWORD *)(this + 4 * v17 + 0x120),
              0.30000001);
      a2 = *v20;
      v51 = v20[1];
      if ( a6 )
      {
        L = *((float *)&L + 1);
        v21 = Calculate_Text_Width_Multilang((_DWORD *)this, "^917539^", 0.30000001);
        v22 = *(_DWORD *)(this + 0x80);
        v23 = *(_DWORD *)(this + 0x16C);
        *((float *)&L + 1) = L - v21;
        v24 = (double)*(int *)(this + 0x80);
        if ( v22 < 0 )
          v24 = v24 + 4294967300.0;
        Sizeb = v24;
        v25 = cQlocMessageText::renderTextWithBounds(
                (_DWORD *)this,
                v49,
                "^917539^",
                *((float *)&L + 1),
                Sizeb,
                *(_DWORD *)(this + 4 * v23 + 0x120),
                0.30000001);
        a2 = *v25;
        v51 = v25[1];
        if ( a5 > 0 )
        {
          v26 = *(_DWORD *)(this + 0x80);
          v44 = *((float *)&L + 1);
          v27 = (double)*(int *)(this + 0x80);
          if ( v26 < 0 )
            v27 = v27 + 4294967300.0;
          v45 = v27;
          v46 = a2;
          v48 = 1;
          v47 = v51;
          std::vector<Mapping::Exit>::push_back((unsigned int *)(this + 0x10), &v44);
        }
      }
    }
    if ( *(_BYTE *)(this + 0x84) )
      v28 = (512.0 - Calculate_Text_Width_Multilang((_DWORD *)this, a3, 0.30000001)) * 0.5;
    else
      v28 = *(float *)(this + 0xA0);
    v29 = *(_DWORD *)(this + 0x80);
    v53 = v28;
    v44 = v53;
    v30 = (double)*(int *)(this + 0x80);
    if ( v29 < 0 )
      v30 = v30 + 4294967300.0;
    v45 = v30;
    v48 = a6;
    v47 = v51;
    if ( a6 )
    {
      v31 = Calculate_Text_Width_Multilang((_DWORD *)this, "^917538^", 0.30000001);
      v32 = *(_DWORD *)(this + 0x16C);
      v33 = *(_DWORD *)(this + 0x80);
      *((float *)&L + 1) = 462.0 - v31;
      v34 = (double)*(int *)(this + 0x80);
      if ( v33 < 0 )
        v34 = v34 + 4294967300.0;
      a7 = v34;
      v35 = cQlocMessageText::renderTextWithBounds(
              (_DWORD *)this,
              v49,
              "^917538^",
              *((float *)&L + 1),
              a7,
              *(_DWORD *)(this + 4 * v32 + 0x120),
              0.30000001);
      a2 = *v35;
      v51 = v35[1];
      if ( a5 <= 0 )
        goto LABEL_43;
      v36 = *(_DWORD *)(this + 0x80);
      v42[0] = *((float *)&L + 1);
      v37 = (double)*(int *)(this + 0x80);
      if ( v36 < 0 )
        v37 = v37 + 4294967300.0;
      v42[1] = v37;
      v42[2] = a2;
      v43 = 1;
      v42[3] = v51;
      std::vector<Mapping::Exit>::push_back((unsigned int *)(this + 0x20), v42);
    }
    if ( a5 > 0 )
    {
      v46 = a2;
LABEL_44:
      result = std::vector<Mapping::Exit>::push_back((unsigned int *)this, &v44);
      *(_DWORD *)(this + 0x80) += *(_DWORD *)(this + 0x9C);
      goto LABEL_45;
    }
LABEL_43:
    v44 = -6666.0;
    v45 = -6666.0;
    v46 = -6666.0;
    v47 = -6666.0;
    goto LABEL_44;
  }
LABEL_45:
  ++*(_DWORD *)(this + 0x16C);
  return result;
}

//======================================================================
// OptionScreen::init
// FO: 0x00341FA0 | RVA: 0x00342BA0 | VA: 0x00742BA0 | address: VERIFIED
// 1.1.0 FO: 0x00342ED0 | RVA: 0x00343AD0 | VA: 0x00743AD0 | code: changed
// called by: R100_LanguageSelect, gameOption
//======================================================================
void __thiscall OptionScreen::init(OptionScreen *this, uint32_t type)
{
  uint8_t pad_type_B; // dl
  Flags_CONFIG_0 v4; // ecx
  uint8_t brightness_A; // al
  ID_UNIT *v6; // edi
  int v7; // edi
  char *UIElementByIndex; // eax
  int v9; // eax
  cQlocMessageText *v10; // eax
  int v11; // ecx
  cQlocMessageText *v12; // eax
  int v13; // ecx
  cQlocMessageText *v14; // eax
  cQlocMessageText *v15; // eax
  cQlocMessageText *v16; // eax
  cQlocMessageText *v17; // ecx
  cQlocMessageText *v18; // eax
  size_t v19; // esi
  cQlocMessageText *v20; // eax
  cQlocMessageText *v21; // ecx
  cQlocMessageText *v22; // eax
  size_t v23; // esi
  cQlocMessageText *v24; // eax
  cQlocMessageText *v25; // ecx
  int i; // esi
  cQlocMessageText *v27; // eax
  cQlocMessageText *v28; // eax
  uint32_t v29; // eax
  cQlocMessageText *v30; // eax
  void *v31; // esi
  const void *v32; // edx
  uint32_t *v33; // ebx
  cQlocMessageText *v34; // eax
  UINT RefreshRate; // edi
  cQlocMessageText *v36; // eax
  int j; // esi
  cQlocMessageText *v38; // eax
  cQlocMessageText *v39; // eax

  pad_type_B = pSys->pad_type_B;
  flt_879894 = flt_CECB74;
  byte_879852 = pSys->SndMode_C;
  v4 = pSys->flags_CONFIG_0[0];
  brightness_A = pSys->brightness_A;
  byte_879851 = pad_type_B;
  byte_879853 = brightness_A;
  byte_879850 = (v4 & 0x80000000) != 0;
  byte_879A98 = (v4 & 0x8000000) != 0;
  this->_type_8 = type;
  if ( type )
  {
    this->_msg_attr_C = 0x94;
    this->_font_type_15 = 0;
  }
  else
  {
    this->_msg_attr_C = 0x91;
    this->_font_type_15 = 5;
  }
  MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_CAPTION);
  IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 0);
  IDSystem::dispSw(&IdSys, IDC_ACT_BUTTON, 0);
  IDSystem::dispSw(&IdSys, IDC_COUNT_DOWN, 0);
  IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 0);
  IDSystem::dispSw(&IdSys, IDC_LASER_GAUGE, 0);
  IdTexRelease((TEX_OWNER)7);
  IdTexDataLoad((uint32_t)pG->pOption_4C + pG->pOption_4C[8], (TEX_OWNER)0xA);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pG->pOption_4C + pG->pOption_4C[9]),
    0xFFu,
    IDC_OPTION_BG,
    0x13u,
    4u,
    0);
  if ( this->_type_8 )
  {
    v6 = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION_BG);
    IDSystem::setTime(&IdSys, v6, (int)*((float *)v6->pAlphaCurve_13C + 4 * v6->pAlphaCurve_13C->nPoint_0 - 3));
  }
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pG->pOption_4C + pG->pOption_4C[0xA]),
    0xFFu,
    IDC_OPTION,
    0x13u,
    3u,
    0);
  IDSystem::unitPtr(&IdSys, 8u, IDC_OPTION)->pos0_94.y = -350.0;
  *(_DWORD *)&this->_rno0_0 = 0;
  if ( (pG->Flags_STATUS_2_5024[0] & STA_TITLE) != 0 )
    this->_rno1_1 = 1;
  v7 = 0;
  SndCall(0, 0x33u, 0, 0, 0, 0);
  CountDown::save(&Cckpt.m_CountDown_98, &Cckpt.m_Save_AC);
  UIElementByIndex = GetUIElementByIndex(0);
  SetupFadeTransition((int)UIElementByIndex, 1, 0xA, 0, 0);
  OptionOpenFlag = 1;
  if ( (Fade[1].be_flg_18 & 3) != 0 )
    FadeKill(FADE_NO_SCENARIO);
  if ( (Fade[2].be_flg_18 & 3) != 0 )
    FadeKill(FADE_NO_ROOM);
  v9 = (int)gQlocText;
  if ( !gQlocText )
  {
    v10 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v10 )
      v9 = (int)cQlocMessageText::cQlocMessageText(v10);
    else
      v9 = 0;
    gQlocText = (cQlocMessageText *)v9;
  }
  v11 = *(_DWORD *)(v9 + 0x50);
  if ( v11 != *(_DWORD *)(v9 + 0x54) )
  {
    *(_DWORD *)(v9 + 0x54) = v11;
    v9 = (int)gQlocText;
  }
  if ( !v9 )
  {
    v12 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v12 )
      v9 = (int)cQlocMessageText::cQlocMessageText(v12);
    else
      v9 = 0;
    gQlocText = (cQlocMessageText *)v9;
  }
  v13 = *(_DWORD *)(v9 + 0x60);
  if ( v13 != *(_DWORD *)(v9 + 0x64) )
  {
    *(_DWORD *)(v9 + 0x64) = v13;
    v9 = (int)gQlocText;
  }
  if ( !v9 )
  {
    v14 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v14 )
      v9 = (int)cQlocMessageText::cQlocMessageText(v14);
    else
      v9 = 0;
    gQlocText = (cQlocMessageText *)v9;
  }
  D3D_FillDisplayModeVector((std::vector::GX_DisplayMode *)(v9 + 0x50), 0);
  v15 = gQlocText;
  if ( !gQlocText )
  {
    v16 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v16 )
      v15 = cQlocMessageText::cQlocMessageText(v16);
    else
      v15 = 0;
    gQlocText = v15;
  }
  D3D_FillDisplayModeVector((std::vector::GX_DisplayMode *)&v15->field_60, 0);
  v17 = gQlocText;
  if ( !gQlocText )
  {
    v18 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v18 )
      v17 = cQlocMessageText::cQlocMessageText(v18);
    else
      v17 = 0;
    gQlocText = v17;
  }
  v19 = (signed int)(v17->field_54 - v17->field_50) / 0xC;
  if ( !v17 )
  {
    v20 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v20 )
      v17 = cQlocMessageText::cQlocMessageText(v20);
    else
      v17 = 0;
    gQlocText = v17;
  }
  qsort((void *)v17->field_50, v19, 0xCu, (_CoreCrtNonSecureSearchSortCompareFunction)CompareFunction);
  v21 = gQlocText;
  if ( !gQlocText )
  {
    v22 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v22 )
      v21 = cQlocMessageText::cQlocMessageText(v22);
    else
      v21 = 0;
    gQlocText = v21;
  }
  v23 = (signed int)(v21->field_64 - v21->field_60) / 0xC;
  if ( !v21 )
  {
    v24 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v24 )
      v21 = cQlocMessageText::cQlocMessageText(v24);
    else
      v21 = 0;
    gQlocText = v21;
  }
  qsort((void *)v21->field_60, v23, 0xCu, (_CoreCrtNonSecureSearchSortCompareFunction)CompareFunction);
  v25 = gQlocText;
  dword_879AA4 = 0;
  for ( i = 0; ; ++i )
  {
    if ( !v25 )
    {
      v27 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v27 )
        v25 = cQlocMessageText::cQlocMessageText(v27);
      else
        v25 = 0;
      gQlocText = v25;
    }
    if ( i >= (signed int)(v25->field_54 - v25->field_50) / 0xC )
      break;
    if ( !v25 )
    {
      v28 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v28 )
        v25 = cQlocMessageText::cQlocMessageText(v28);
      else
        v25 = 0;
      gQlocText = v25;
    }
    v29 = v25->field_50;
    if ( g_D3D_Width_1 == *(_DWORD *)(v29 + v7) && g_D3D_Height_1 == *(_DWORD *)(v29 + v7 + 4) )
    {
      dword_879AA4 = i;
      break;
    }
    v7 += 0xC;
  }
  g_GfxSettings_ResolutionIdx = dword_879AA4;
  if ( !v25 )
  {
    v30 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v30 )
      v25 = cQlocMessageText::cQlocMessageText(v30);
    else
      v25 = 0;
    gQlocText = v25;
  }
  v31 = (void *)v25->field_70;
  v32 = (const void *)v25->field_74;
  v33 = &v25->field_74;
  if ( v31 != v32 )
  {
    memmove(v31, v32, 0);
    *v33 = (uint32_t)v31;
    v25 = gQlocText;
  }
  dword_879AAC = 0;
  if ( !v25 )
  {
    v34 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v34 )
      v25 = cQlocMessageText::cQlocMessageText(v34);
    else
      v25 = 0;
    gQlocText = v25;
  }
  Search_And_Copy_Vector_Elements(
    *(_DWORD *)(v25->field_50 + 0xC * g_GfxSettings_ResolutionIdx),
    *(_DWORD *)(v25->field_50 + 0xC * g_GfxSettings_ResolutionIdx + 4),
    (int *)&v25->field_60,
    (void **)&v25->field_70);
  dword_879AA8 = dword_879AAC;
  RefreshRate = GetRefreshRate();
  v36 = gQlocText;
  for ( j = 0; ; ++j )
  {
    if ( !v36 )
    {
      v38 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v38 )
        v36 = cQlocMessageText::cQlocMessageText(v38);
      else
        v36 = 0;
      gQlocText = v36;
    }
    if ( j >= (signed int)(v36->field_74 - v36->field_70) >> 2 )
      break;
    if ( !v36 )
    {
      v39 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v39 )
        v36 = cQlocMessageText::cQlocMessageText(v39);
      else
        v36 = 0;
      gQlocText = v36;
    }
    if ( *(_DWORD *)(v36->field_70 + 4 * j) == RefreshRate )
    {
      dword_879AA8 = j;
      dword_879AAC = j;
      return;
    }
  }
}
// 879850: using guessed type char byte_879850;
// 879851: using guessed type char byte_879851;
// 879852: using guessed type char byte_879852;
// 879853: using guessed type char byte_879853;
// 879894: using guessed type float flt_879894;
// 879A98: using guessed type char byte_879A98;
// 879A99: using guessed type char OptionOpenFlag;
// 879AA0: using guessed type int g_GfxSettings_ResolutionIdx;
// 879AA4: using guessed type int dword_879AA4;
// 879AA8: using guessed type int dword_879AA8;
// 879AAC: using guessed type int dword_879AAC;
// CECB74: using guessed type float flt_CECB74;
// CED9F4: using guessed type int g_D3D_Width_1;
// CED9F8: using guessed type int g_D3D_Height_1;

//======================================================================
// top_menu
// FO: 0x00342740 | RVA: 0x00343340 | VA: 0x00743340 | address: VERIFIED
// 1.1.0 FO: 0x00343670 | RVA: 0x00344270 | VA: 0x00744270 | code: same
// called by: OptionScreen::move
//======================================================================
int __cdecl top_menu(OptionScreen *pOpt)
{
  int i; // ebx
  ID_UNIT *v2; // eax
  ID_UNIT *v3; // eax
  bool v4; // zf
  Flags_CONFIG_0 v5; // edx
  cQlocMessageText *v6; // eax
  cQlocMessageText *v7; // eax
  float *RenderParam1; // eax
  cQlocMessageText *v9; // eax
  cQlocMessageText *v10; // eax
  cQlocMessageText *v11; // eax
  cQlocMessageText *v12; // eax
  cQlocLocalisedText *v13; // eax
  cQlocLocalisedText *v14; // eax
  cQlocMessageText *v15; // eax
  cQlocLocalisedText *v16; // ebx
  cQlocMessageText *v17; // eax
  cQlocLocalisedText *v18; // eax
  cQlocLocalisedText *v19; // eax
  cQlocMessageText *v20; // eax
  int v21; // esi
  char *v22; // eax
  cQlocLocalisedText *v23; // eax
  cQlocLocalisedText *v24; // eax
  cQlocMessageText *v25; // eax
  cQlocLocalisedText *v26; // ebx
  cQlocMessageText *v27; // eax
  int v28; // esi
  char *v29; // eax
  cQlocLocalisedText *v30; // eax
  cQlocLocalisedText *v31; // eax
  cQlocMessageText *v32; // eax
  cQlocLocalisedText *v33; // ebx
  cQlocMessageText *v34; // eax
  int v35; // esi
  char *v36; // eax
  cQlocLocalisedText *v37; // eax
  cQlocLocalisedText *v38; // eax
  cQlocMessageText *v39; // eax
  cQlocLocalisedText *v40; // ebx
  cQlocMessageText *v41; // eax
  int v42; // esi
  char *v43; // eax
  cQlocMessageText *v44; // eax
  cQlocMessageText *v45; // eax
  cQlocLocalisedText *v46; // eax
  cQlocLocalisedText *v47; // eax
  cQlocLocalisedText *v48; // ebx
  cQlocMessageText *v49; // eax
  _DWORD *v50; // esi
  char *v51; // ebx
  double v52; // st7
  uint32_t v53; // ecx
  cQlocMessageText *v54; // eax
  cQlocMessageText *v55; // eax
  unsigned int v56; // eax
  LO_KEY_BTN lo; // esi
  cQlocMessageText *v58; // eax
  cQlocMessageText *v59; // eax
  cQlocMessageText *v60; // eax
  cQlocMessageText *v61; // eax
  cQlocMessageText *v62; // eax
  cQlocMessageText *v63; // eax
  cQlocMessageText *v65; // eax
  cQlocMessageText *v66; // eax
  cQlocMessageText *QlocMessage_Text_Instance; // eax
  ID_UNIT *v68; // eax
  char a7; // [esp+Ch] [ebp-1Ch]
  float a2; // [esp+1Ch] [ebp-Ch] BYREF
  float markNo; // [esp+20h] [ebp-8h]
  unsigned __int8 v72; // [esp+27h] [ebp-1h]
  int savedregs; // [esp+28h] [ebp+0h] BYREF

  IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
  for ( i = 0; i < 5; ++i )
  {
    LOBYTE(markNo) = i + 2;
    IDSystem::unitPtr(&IdSys, i + 2, IDC_OPTION);
    v2 = IDSystem::unitPtr(&IdSys, i + 2, IDC_OPTION);
    v2->be_flag_0 = 0;
  }
  IDSystem::unitPtr(&IdSys, 7u, IDC_OPTION);
  v3 = IDSystem::unitPtr(&IdSys, 7u, IDC_OPTION);
  v4 = (dword_87A014 & 1) == 0;
  v3->be_flag_0 = 0;
  if ( v4 )
  {
    v5 = pSys->flags_CONFIG_0[0];
    dword_87A014 |= 1u;
    byte_87A010 = (v5 & 0x80000000) != 0;
  }
  memset(&byte_879898, 0, 0x200u);
  v6 = gQlocText;
  if ( !gQlocText )
  {
    v7 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v7 )
      v6 = cQlocMessageText::cQlocMessageText(v7);
    else
      v6 = 0;
    gQlocText = v6;
  }
  InitializeUIRenderState((int)v6, 0x89, 1, 0x280, 5u, 0x17, 5);
  RenderParam1 = UI_getRenderParam1(1);
  RenderParam1[3] = 0.0;
  RenderParam1[4] = 0.75;
  RenderParam1[5] = 1.0;
  RenderParam1[6] = 1.0;
  RenderParam1[0xA] = 0.64999998;
  RenderParam1[0xB] = 0.16249999;
  v9 = gQlocText;
  if ( !gQlocText )
  {
    v10 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v10 )
      v9 = cQlocMessageText::cQlocMessageText(v10);
    else
      v9 = 0;
    gQlocText = v9;
  }
  v9->field_160 = (unsigned __int8)dword_87A00C;
  v11 = gQlocText;
  if ( !gQlocText )
  {
    v12 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v12 )
      v11 = cQlocMessageText::cQlocMessageText(v12);
    else
      v11 = 0;
    gQlocText = v11;
  }
  v11->unk_7C[8] = 1;
  if ( (pG->Flags_STATUS_2_5024[0] & STA_TITLE) != 0 )
  {
    if ( !pBlock )
    {
      v13 = (cQlocLocalisedText *)malloc(8u);
      if ( v13 )
        v14 = cQlocLocalisedText::cQlocLocalisedText(v13);
      else
        v14 = 0;
      pBlock = v14;
      cQlocLocalisedText::sub_4251D0(v14, &NullStr);
    }
    v15 = gQlocText;
    v16 = pBlock;
    if ( !gQlocText )
    {
      v17 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v17 )
      {
        v15 = cQlocMessageText::cQlocMessageText(v17);
        gQlocText = v15;
        a7 = 0;
        goto LABEL_42;
      }
      v15 = 0;
      gQlocText = 0;
    }
    a7 = 0;
  }
  else
  {
    if ( !pBlock )
    {
      v18 = (cQlocLocalisedText *)malloc(8u);
      if ( v18 )
        v19 = cQlocLocalisedText::cQlocLocalisedText(v18);
      else
        v19 = 0;
      pBlock = v19;
      cQlocLocalisedText::sub_4251D0(v19, &NullStr);
    }
    v15 = gQlocText;
    v16 = pBlock;
    if ( !gQlocText )
    {
      v20 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v20 )
        v15 = cQlocMessageText::cQlocMessageText(v20);
      else
        v15 = 0;
      gQlocText = v15;
    }
    a7 = 1;
  }
LABEL_42:
  v21 = (int)v15;
  v22 = cQlocLocalisedText::sub_4242D0(v16, "text_retry");
  Render_Text_With_Position_Calc(v21, v22, a7);
  if ( !pBlock )
  {
    v23 = (cQlocLocalisedText *)malloc(8u);
    if ( v23 )
      v24 = cQlocLocalisedText::cQlocLocalisedText(v23);
    else
      v24 = 0;
    pBlock = v24;
    cQlocLocalisedText::sub_4251D0(v24, &NullStr);
  }
  v25 = gQlocText;
  v26 = pBlock;
  if ( !gQlocText )
  {
    v27 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v27 )
      v25 = cQlocMessageText::cQlocMessageText(v27);
    else
      v25 = 0;
    gQlocText = v25;
  }
  v28 = (int)v25;
  v29 = cQlocLocalisedText::sub_4242D0(v26, "text_controller_setup");
  Render_Text_With_Position_Calc(v28, v29, 1);
  if ( !pBlock )
  {
    v30 = (cQlocLocalisedText *)malloc(8u);
    if ( v30 )
      v31 = cQlocLocalisedText::cQlocLocalisedText(v30);
    else
      v31 = 0;
    pBlock = v31;
    cQlocLocalisedText::sub_4251D0(v31, &NullStr);
  }
  v32 = gQlocText;
  v33 = pBlock;
  if ( !gQlocText )
  {
    v34 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v34 )
      v32 = cQlocMessageText::cQlocMessageText(v34);
    else
      v32 = 0;
    gQlocText = v32;
  }
  v35 = (int)v32;
  v36 = cQlocLocalisedText::sub_4242D0(v33, "text_brightness_adjust");
  Render_Text_With_Position_Calc(v35, v36, 1);
  if ( !pBlock )
  {
    v37 = (cQlocLocalisedText *)malloc(8u);
    if ( v37 )
      v38 = cQlocLocalisedText::cQlocLocalisedText(v37);
    else
      v38 = 0;
    pBlock = v38;
    cQlocLocalisedText::sub_4251D0(v38, &NullStr);
  }
  v39 = gQlocText;
  v40 = pBlock;
  if ( !gQlocText )
  {
    v41 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v41 )
      v39 = cQlocMessageText::cQlocMessageText(v41);
    else
      v39 = 0;
    gQlocText = v39;
  }
  v42 = (int)v39;
  v43 = cQlocLocalisedText::sub_4242D0(v40, "text_video");
  Render_Text_With_Position_Calc(v42, v43, 1);
  v44 = gQlocText;
  if ( !gQlocText )
  {
    v45 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v45 )
      v44 = cQlocMessageText::cQlocMessageText(v45);
    else
      v44 = 0;
    gQlocText = v44;
  }
  v72 = v44->field_160;
  if ( !pBlock )
  {
    v46 = (cQlocLocalisedText *)malloc(8u);
    if ( v46 )
      v47 = cQlocLocalisedText::cQlocLocalisedText(v46);
    else
      v47 = 0;
    pBlock = v47;
    cQlocLocalisedText::sub_4251D0(v47, &NullStr);
    v44 = gQlocText;
  }
  v48 = pBlock;
  if ( !v44 )
  {
    v49 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v49 )
      v44 = cQlocMessageText::cQlocMessageText(v49);
    else
      v44 = 0;
    gQlocText = v44;
  }
  v50 = (_DWORD *)&v44->field_0;
  v51 = cQlocLocalisedText::sub_4242D0(v48, (&off_81B6D8)[v72]);
  v52 = Calculate_Text_Width_Multilang(v50, v51, 0.22499999);
  v53 = v50[0x23];
  markNo = (512.0 - v52) * 0.5;
  cQlocMessageText::renderTextWithBounds(v50, &a2, v51, markNo, 290.0, v53, 0.22499999);
  v54 = gQlocText;
  if ( !gQlocText )
  {
    v55 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v55 )
      v54 = cQlocMessageText::cQlocMessageText(v55);
    else
      v54 = 0;
    gQlocText = v54;
  }
  v56 = Menu_ProcessInput(&v54->field_0, COERCE_FLOAT(&savedregs), 1, 0);
  if ( v56 != 0xFFFFFFFF )
    dword_87A00C = v56;
  lo = Key.btn_trg_20.lo;
  v58 = gQlocText;
  if ( (Key.btn_trg_20.lo & LO_KEY_U) != 0 )
  {
    if ( !gQlocText )
    {
      v59 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v59 )
        v58 = cQlocMessageText::cQlocMessageText(v59);
      else
        v58 = 0;
      gQlocText = v58;
    }
    cEm_ProcessNextFrame(v58);
    v58 = gQlocText;
    if ( !gQlocText )
    {
      v60 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v60 )
        v58 = cQlocMessageText::cQlocMessageText(v60);
      else
        v58 = 0;
      gQlocText = v58;
    }
    lo = Key.btn_trg_20.lo;
    dword_87A00C = LOBYTE(v58->field_160);
  }
  if ( (lo & LO_KEY_D) != 0 )
  {
    if ( !v58 )
    {
      v61 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v61 )
        v58 = cQlocMessageText::cQlocMessageText(v61);
      else
        v58 = 0;
      gQlocText = v58;
    }
    UpdateSoundSequencer(v58);
    v62 = gQlocText;
    if ( !gQlocText )
    {
      v63 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v63 )
        v62 = cQlocMessageText::cQlocMessageText(v63);
      else
        v62 = 0;
      gQlocText = v62;
    }
    LOWORD(lo) = Key.btn_trg_20.lo;
    dword_87A00C = LOBYTE(v62->field_160);
  }
  if ( (lo & LO_KEY_OPTION) != 0 )
  {
    SetupOptionScreenUI(pOpt);
    return 1;
  }
  else if ( KeyTrgCheck(KEY_CANCEL) )
  {
    SndCall(0, 0x39u, 0, 0, 0, 0);
    uiActive = 0;
    return 1;
  }
  else
  {
    if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
    {
      v65 = gQlocText;
      if ( !gQlocText )
      {
        v66 = (cQlocMessageText *)malloc(0x1B0u);
        if ( v66 )
          v65 = cQlocMessageText::cQlocMessageText(v66);
        else
          v65 = 0;
        gQlocText = v65;
      }
      switch ( LOBYTE(v65->field_160) )
      {
        case 0:
          *(_WORD *)&OptScrn._rno0_0 = 1;
          IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
          IDSystem::set(
            &IdSys,
            (ID_FILE_HEADER *)((char *)pG->pOption_4C + pG->pOption_4C[0xB]),
            0xFFu,
            IDC_OPTION,
            0x13u,
            3u,
            0);
          break;
        case 1:
          IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
          *(_WORD *)&OptScrn._rno0_0 = 0x101;
          break;
        case 2:
          v68 = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION_BG);
          v68->rev_flag_8A |= 0xFu;
          IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
          IDSystem::set(
            &IdSys,
            (ID_FILE_HEADER *)((char *)pG->pOption_4C + pG->pOption_4C[0xD]),
            0xFFu,
            IDC_OPTION,
            0x13u,
            3u,
            0);
          *(_WORD *)&OptScrn._rno0_0 = 0x201;
          break;
        case 3:
          IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
          *(_WORD *)&OptScrn._rno0_0 = 0x301;
          break;
        default:
          return 1;
      }
      QlocMessage_Text_Instance = Get_QlocMessage_Text_Instance();
      QlocMessage_Text_Instance->field_160 = 0;
      QlocMessage_Text_Instance->field_168 = 0;
    }
    return 0;
  }
}
// 806F39: using guessed type char uiActive;
// 87A00C: using guessed type int dword_87A00C;
// 87A010: using guessed type char byte_87A010;
// 87A014: using guessed type int dword_87A014;

//======================================================================
// graphics_menu
// FO: 0x00343100 | RVA: 0x00343D00 | VA: 0x00743D00 | address: VERIFIED
// 1.1.0 FO: 0x00344030 | RVA: 0x00344C30 | VA: 0x00744C30 | code: same
// called by: OptionScreen::move
//======================================================================
int __usercall graphics_menu@<eax>(OptionScreen *pOpt@<ecx>)
{
  int v1; // ebp
  cQlocMessageText *v2; // eax
  cQlocMessageText *v4; // eax
  uint32_t v5; // ecx
  bool v6; // zf
  void (__cdecl **v7)(OptionScreen *); // eax
  cQlocMessageText *v9; // eax
  cQlocMessageText *v10; // eax
  float *RenderParam1; // eax
  cQlocMessageText *v12; // eax
  cQlocMessageText *v13; // eax
  cQlocMessageText *v14; // esi
  cQlocMessageText *v15; // eax
  cQlocLocalisedText *v16; // eax
  cQlocLocalisedText *v17; // eax
  cQlocLocalisedText *v18; // edi
  cQlocMessageText *v19; // eax
  cQlocLocalisedText *v20; // eax
  cQlocLocalisedText *v21; // eax
  cQlocMessageText *v22; // eax
  char *v23; // eax
  cQlocLocalisedText *v24; // eax
  cQlocLocalisedText *v25; // eax
  char *v26; // eax
  cQlocLocalisedText *v27; // eax
  cQlocLocalisedText *v28; // eax
  cQlocLocalisedText *v29; // eax
  cQlocLocalisedText *v30; // eax
  cQlocMessageText *v31; // eax
  cQlocLocalisedText *v32; // edi
  cQlocMessageText *v33; // eax
  int v34; // esi
  char *v35; // eax
  cQlocLocalisedText *v36; // eax
  cQlocLocalisedText *v37; // eax
  cQlocLocalisedText *v38; // eax
  cQlocLocalisedText *v39; // edi
  cQlocLocalisedText *v40; // eax
  cQlocLocalisedText *v41; // eax
  cQlocLocalisedText *v42; // esi
  const char *v43; // eax
  cQlocLocalisedText *v44; // eax
  cQlocLocalisedText *v45; // eax
  cQlocMessageText *v46; // eax
  cQlocLocalisedText *v47; // edi
  cQlocMessageText *v48; // eax
  cQlocLocalisedText *v49; // eax
  cQlocLocalisedText *v50; // eax
  cQlocMessageText *v51; // eax
  int v52; // esi
  char *v53; // eax
  cQlocLocalisedText *v54; // eax
  cQlocLocalisedText *v55; // eax
  cQlocLocalisedText *v56; // eax
  cQlocLocalisedText *v57; // eax
  cQlocMessageText *v58; // eax
  cQlocLocalisedText *v59; // edi
  cQlocMessageText *v60; // eax
  int v61; // esi
  char *v62; // eax
  cQlocLocalisedText *v63; // eax
  cQlocLocalisedText *v64; // eax
  char *v65; // eax
  cQlocLocalisedText *v66; // eax
  cQlocLocalisedText *v67; // eax
  cQlocLocalisedText *v68; // eax
  cQlocLocalisedText *v69; // eax
  cQlocMessageText *v70; // eax
  cQlocLocalisedText *v71; // edi
  cQlocMessageText *v72; // eax
  int v73; // esi
  char *v74; // eax
  cQlocLocalisedText *v75; // eax
  const char *v76; // eax
  cQlocLocalisedText *v77; // eax
  cQlocLocalisedText *v78; // eax
  cQlocMessageText *v79; // eax
  cQlocLocalisedText *v80; // edi
  cQlocMessageText *v81; // eax
  int v82; // esi
  char *v83; // eax
  cQlocLocalisedText *v84; // eax
  cQlocLocalisedText *v85; // eax
  const char *v86; // eax
  cQlocLocalisedText *v87; // eax
  cQlocLocalisedText *v88; // eax
  cQlocLocalisedText *v89; // eax
  cQlocLocalisedText *v90; // eax
  cQlocMessageText *v91; // eax
  cQlocLocalisedText *v92; // edi
  cQlocMessageText *v93; // eax
  cQlocLocalisedText *v94; // eax
  cQlocLocalisedText *v95; // eax
  cQlocMessageText *v96; // eax
  int v97; // esi
  char *v98; // eax
  cQlocLocalisedText *v99; // eax
  cQlocLocalisedText *v100; // eax
  cQlocLocalisedText *v101; // eax
  cQlocLocalisedText *v102; // eax
  cQlocMessageText *v103; // eax
  cQlocLocalisedText *v104; // edi
  cQlocMessageText *v105; // eax
  int v106; // esi
  char *v107; // eax
  cQlocLocalisedText *v108; // eax
  cQlocLocalisedText *v109; // eax
  cQlocLocalisedText *v110; // eax
  cQlocMessageText *v111; // eax
  cQlocLocalisedText *v112; // edi
  cQlocMessageText *v113; // eax
  int v114; // esi
  cQlocLocalisedText *v115; // eax
  cQlocLocalisedText *v116; // eax
  cQlocLocalisedText *v117; // eax
  cQlocMessageText *v118; // eax
  cQlocMessageText *v119; // eax
  char *v120; // eax
  cQlocLocalisedText *v121; // eax
  cQlocLocalisedText *v122; // eax
  cQlocMessageText *v123; // eax
  cQlocLocalisedText *v124; // edi
  cQlocMessageText *v125; // eax
  int v126; // esi
  char *v127; // eax
  cQlocMessageText *v128; // eax
  cQlocMessageText *v129; // eax
  cQlocLocalisedText *v130; // eax
  cQlocLocalisedText *v131; // eax
  cQlocLocalisedText *v132; // edi
  cQlocMessageText *v133; // eax
  _DWORD *v134; // esi
  char *v135; // edi
  double v136; // st7
  uint32_t v137; // ecx
  int v138; // eax
  cQlocLocalisedText *v139; // eax
  cQlocLocalisedText *v140; // eax
  const char *v141; // eax
  cQlocLocalisedText *v142; // eax
  cQlocLocalisedText *v143; // eax
  const char *v144; // eax
  cQlocLocalisedText *v145; // eax
  cQlocLocalisedText *v146; // eax
  cQlocMessageText *v147; // eax
  cQlocLocalisedText *v148; // edi
  cQlocMessageText *v149; // eax
  int *v150; // esi
  char *v151; // eax
  cQlocMessageText *v152; // eax
  cQlocMessageText *v153; // eax
  cQlocMessageText *v154; // eax
  cQlocMessageText *v155; // eax
  cQlocMessageText *v156; // eax
  cQlocMessageText *v157; // eax
  LO_KEY_BTN lo; // edi
  cQlocMessageText *v159; // esi
  cQlocMessageText *v160; // eax
  cQlocMessageText *v161; // eax
  cQlocMessageText *QlocMessage_Text_Instance; // eax
  cQlocMessageText *v163; // eax
  cQlocMessageText *v164; // eax
  cQlocMessageText *v165; // eax
  int v166; // esi
  cQlocLocalisedText *v167; // eax
  cQlocLocalisedText *v168; // eax
  const char *v169; // eax
  cQlocMessageText *v170; // eax
  cQlocMessageText *v171; // eax
  UINT *v172; // esi
  cQlocMessageText *v173; // ecx
  int v174; // edi
  cQlocMessageText *v175; // eax
  cQlocMessageText *v176; // eax
  cQlocMessageText *v177; // eax
  cQlocMessageText *v178; // eax
  int8_t *v179; // eax
  cQlocMessageText *v180; // eax
  cQlocMessageText *v181; // eax
  cQlocMessageText *v182; // esi
  cQlocMessageText *v183; // eax
  OptionScreen *v184; // edi
  cQloc *Qloc; // eax
  ID_UNIT *v186; // eax
  int v187; // esi
  cQlocMessageText *v188; // eax
  int v189; // edi
  int *v190; // esi
  int v191; // edi
  int v192; // eax
  int v193; // esi
  cQlocMessageText *v194; // eax
  int v195; // edi
  uint32_t v196; // eax
  cQlocMessageText *v197; // eax
  cQlocMessageText *v198; // eax
  int v199; // esi
  UINT *v200; // esi
  int *D3D_Width; // eax
  int v202; // ecx
  cQlocMessageText *v203; // eax
  cQlocMessageText *v204; // eax
  LO_KEY_BTN v205; // ecx
  int v206; // esi
  int v207; // eax
  cQlocMessageText *v208; // eax
  int v209; // kr00_4
  int v210; // esi
  cQlocMessageText *v211; // eax
  int v212; // esi
  LO_KEY_BTN v213; // ecx
  signed int j; // esi
  cQloc *v215; // eax
  ID_UNIT *v216; // eax
  int v217; // esi
  cQlocMessageText *v218; // eax
  int v219; // edi
  int *v220; // esi
  int v221; // edi
  cQlocMessageText *v222; // eax
  char *L; // [esp+0h] [ebp-22Ch]
  int Size; // [esp+4h] [ebp-228h]
  char v225; // [esp+8h] [ebp-224h]
  char v226; // [esp+8h] [ebp-224h]
  char v227; // [esp+8h] [ebp-224h]
  char v228; // [esp+8h] [ebp-224h]
  const char *a7c; // [esp+Ch] [ebp-220h]
  _BYTE *a7d; // [esp+Ch] [ebp-220h]
  char *a7; // [esp+Ch] [ebp-220h]
  _BYTE *a7e; // [esp+Ch] [ebp-220h]
  _BYTE *a7a; // [esp+Ch] [ebp-220h]
  _BYTE *a7b; // [esp+Ch] [ebp-220h]
  const char *a7f; // [esp+Ch] [ebp-220h]
  const char *a7g; // [esp+Ch] [ebp-220h]
  void **a7h; // [esp+Ch] [ebp-220h]
  void **a7i; // [esp+Ch] [ebp-220h]
  float v239; // [esp+18h] [ebp-214h] BYREF
  __m128 v240; // [esp+20h] [ebp-20Ch] BYREF
  int v241[18]; // [esp+38h] [ebp-1F4h] BYREF
  int v242[18]; // [esp+80h] [ebp-1ACh] BYREF
  int v243[18]; // [esp+C8h] [ebp-164h] BYREF
  float v244; // [esp+110h] [ebp-11Ch]
  int VariableFramerate; // [esp+114h] [ebp-118h]
  D3DMULTISAMPLE_TYPE AntiAliasing; // [esp+118h] [ebp-114h]
  DWORD PostProcState; // [esp+11Ch] [ebp-110h]
  int ShadowQuality; // [esp+120h] [ebp-10Ch]
  int HDTextureState; // [esp+124h] [ebp-108h]
  char MotionBlur; // [esp+12Bh] [ebp-101h]
  unsigned __int8 v251; // [esp+12Fh] [ebp-FDh]
  char FullscreenState; // [esp+130h] [ebp-FCh]
  OptionScreen *i; // [esp+134h] [ebp-F8h]
  char IsSubtitleOn; // [esp+13Bh] [ebp-F1h]
  float v255; // [esp+13Ch] [ebp-F0h]
  cQlocMouseState v256; // [esp+140h] [ebp-ECh] BYREF
  char v257[132]; // [esp+170h] [ebp-BCh] BYREF
  char v258[44]; // [esp+1F4h] [ebp-38h] BYREF
  _DWORD v259[3]; // [esp+220h] [ebp-Ch] BYREF
  _UNKNOWN *retaddr; // [esp+22Ch] [ebp+0h]

  v259[0] = v1;
  v259[1] = retaddr;
  v2 = gQlocText;
  i = pOpt;
  if ( !gQlocText )
  {
    v4 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v4 )
      v2 = cQlocMessageText::cQlocMessageText(v4);
    else
      v2 = 0;
    gQlocText = v2;
  }
  v5 = v2->field_170;
  v6 = v2->field_B0[v5] == 0;
  v7 = (void (__cdecl **)(OptionScreen *))&v2->field_B0[v5];
  if ( !v6 )
  {
    (*v7)(pOpt);
    return 1;
  }
  FullscreenState = ConfigGetFullscreenState();
  VariableFramerate = ConfigGetVariableFramerate();
  AntiAliasing = ConfigGetAntiAliasing();
  MotionBlur = ConfigGetMotionBlur();
  ShadowQuality = ConfigGetShadowQuality();
  HDTextureState = ConfigGetHDTextureState();
  PostProcState = ConfigGetPostProcState();
  IsSubtitleOn = IsSubtitleOn();
  v9 = gQlocText;
  if ( !gQlocText )
  {
    v10 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v10 )
      v9 = cQlocMessageText::cQlocMessageText(v10);
    else
      v9 = 0;
    gQlocText = v9;
  }
  InitializeUIRenderState((int)v9, 0x78, 1, 0x280, 5u, 0x14, 7);
  RenderParam1 = UI_getRenderParam1(1);
  RenderParam1[3] = 0.0;
  RenderParam1[4] = 0.25;
  RenderParam1[5] = 1.0;
  RenderParam1[6] = 0.5;
  RenderParam1[0xA] = 0.64999998;
  RenderParam1[0xB] = 0.16249999;
  v12 = gQlocText;
  if ( !gQlocText )
  {
    v13 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v13 )
      v12 = cQlocMessageText::cQlocMessageText(v13);
    else
      v12 = 0;
    gQlocText = v12;
  }
  sprintf_1(
    byte_87A030,
    "%dx%d",
    *(_DWORD *)(v12->field_50 + 0xC * g_GfxSettings_ResolutionIdx),
    *(_DWORD *)(v12->field_50 + 0xC * g_GfxSettings_ResolutionIdx + 4));
  v14 = gQlocText;
  if ( !gQlocText )
  {
    v15 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v15 )
      v14 = cQlocMessageText::cQlocMessageText(v15);
    else
      v14 = 0;
    gQlocText = v14;
  }
  if ( (int)v14->field_178 )
  {
    if ( !pBlock )
    {
      v16 = (cQlocLocalisedText *)malloc(8u);
      if ( v16 )
        v17 = cQlocLocalisedText::cQlocLocalisedText(v16);
      else
        v17 = 0;
      pBlock = v17;
      cQlocLocalisedText::sub_4251D0(v17, &NullStr);
      v14 = gQlocText;
    }
    v18 = pBlock;
    if ( !v14 )
    {
      v19 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v19 )
      {
        v14 = cQlocMessageText::cQlocMessageText(v19);
        gQlocText = v14;
        v225 = 3;
        goto LABEL_45;
      }
      v14 = 0;
      gQlocText = 0;
    }
    v225 = 3;
  }
  else
  {
    if ( !pBlock )
    {
      v20 = (cQlocLocalisedText *)malloc(8u);
      if ( v20 )
        v21 = cQlocLocalisedText::cQlocLocalisedText(v20);
      else
        v21 = 0;
      pBlock = v21;
      cQlocLocalisedText::sub_4251D0(v21, &NullStr);
      v14 = gQlocText;
    }
    v18 = pBlock;
    if ( !v14 )
    {
      v22 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v22 )
        v14 = cQlocMessageText::cQlocMessageText(v22);
      else
        v14 = 0;
      gQlocText = v14;
    }
    v225 = 1;
  }
LABEL_45:
  v23 = cQlocLocalisedText::sub_4242D0(v18, "text_resolution");
  RenderQlocText((int)v14, v23, byte_87A030, COERCE_INT(0.0), v225, 1);
  if ( FullscreenState == 1 )
  {
    if ( !pBlock )
    {
      v24 = (cQlocLocalisedText *)malloc(8u);
      if ( v24 )
        v25 = cQlocLocalisedText::cQlocLocalisedText(v24);
      else
        v25 = 0;
      pBlock = v25;
      cQlocLocalisedText::sub_4251D0(v25, &NullStr);
    }
    v26 = cQlocLocalisedText::sub_4242D0(pBlock, "text_enable");
  }
  else
  {
    if ( !pBlock )
    {
      v27 = (cQlocLocalisedText *)malloc(8u);
      if ( v27 )
        v28 = cQlocLocalisedText::cQlocLocalisedText(v27);
      else
        v28 = 0;
      pBlock = v28;
      cQlocLocalisedText::sub_4251D0(v28, &NullStr);
    }
    v26 = cQlocLocalisedText::sub_4242D0(pBlock, "text_disable");
  }
  v255 = *(float *)&v26;
  if ( !pBlock )
  {
    v29 = (cQlocLocalisedText *)malloc(8u);
    if ( v29 )
      v30 = cQlocLocalisedText::cQlocLocalisedText(v29);
    else
      v30 = 0;
    pBlock = v30;
    cQlocLocalisedText::sub_4251D0(v30, &NullStr);
  }
  v31 = gQlocText;
  v32 = pBlock;
  if ( !gQlocText )
  {
    v33 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v33 )
      v31 = cQlocMessageText::cQlocMessageText(v33);
    else
      v31 = 0;
    gQlocText = v31;
  }
  v34 = (int)v31;
  v35 = cQlocLocalisedText::sub_4242D0(v32, "text_fullscrean");
  RenderQlocText(v34, v35, (char *)LODWORD(v255), COERCE_INT(0.0), 1, 1);
  v36 = pBlock;
  if ( !pBlock )
  {
    v37 = (cQlocLocalisedText *)malloc(8u);
    if ( v37 )
      v38 = cQlocLocalisedText::cQlocLocalisedText(v37);
    else
      v38 = 0;
    pBlock = v38;
    cQlocLocalisedText::sub_4251D0(v38, &NullStr);
    v36 = pBlock;
  }
  v39 = v36;
  if ( !v36 )
  {
    v40 = (cQlocLocalisedText *)malloc(8u);
    if ( v40 )
      v41 = cQlocLocalisedText::cQlocLocalisedText(v40);
    else
      v41 = 0;
    pBlock = v41;
    cQlocLocalisedText::sub_4251D0(v41, &NullStr);
    v36 = pBlock;
  }
  v42 = v36;
  a7c = cQlocLocalisedText::sub_4242D0(v39, "text_fps");
  v43 = cQlocLocalisedText::sub_4242D0(v42, "text_fixed");
  sprintf_1(byte_87A130, "%s %d %s", v43, VariableFramerate, a7c);
  if ( (pG->Flags_STATUS_2_5024[0] & STA_TITLE) != 0 )
  {
    if ( !pBlock )
    {
      v44 = (cQlocLocalisedText *)malloc(8u);
      if ( v44 )
        v45 = cQlocLocalisedText::cQlocLocalisedText(v44);
      else
        v45 = 0;
      pBlock = v45;
      cQlocLocalisedText::sub_4251D0(v45, &NullStr);
    }
    v46 = gQlocText;
    v47 = pBlock;
    if ( !gQlocText )
    {
      v48 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v48 )
      {
        v46 = cQlocMessageText::cQlocMessageText(v48);
        gQlocText = v46;
        v226 = 1;
        goto LABEL_100;
      }
      v46 = 0;
      gQlocText = 0;
    }
    v226 = 1;
  }
  else
  {
    if ( !pBlock )
    {
      v49 = (cQlocLocalisedText *)malloc(8u);
      if ( v49 )
        v50 = cQlocLocalisedText::cQlocLocalisedText(v49);
      else
        v50 = 0;
      pBlock = v50;
      cQlocLocalisedText::sub_4251D0(v50, &NullStr);
    }
    v46 = gQlocText;
    v47 = pBlock;
    if ( !gQlocText )
    {
      v51 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v51 )
        v46 = cQlocMessageText::cQlocMessageText(v51);
      else
        v46 = 0;
      gQlocText = v46;
    }
    v226 = 0;
  }
LABEL_100:
  v52 = (int)v46;
  v53 = cQlocLocalisedText::sub_4242D0(v47, "text_frame_rate");
  RenderQlocText(v52, v53, byte_87A130, COERCE_INT(0.0), v226, 1);
  if ( AntiAliasing )
  {
    sprintf_1(byte_87A1B0, "x%x", AntiAliasing);
  }
  else
  {
    if ( !pBlock )
    {
      v54 = (cQlocLocalisedText *)malloc(8u);
      if ( v54 )
        v55 = cQlocLocalisedText::cQlocLocalisedText(v54);
      else
        v55 = 0;
      pBlock = v55;
      cQlocLocalisedText::sub_4251D0(v55, &NullStr);
    }
    a7d = cQlocLocalisedText::sub_4242D0(pBlock, "text_off");
    sprintf_1(byte_87A1B0, "%s", a7d);
  }
  if ( !pBlock )
  {
    v56 = (cQlocLocalisedText *)malloc(8u);
    if ( v56 )
      v57 = cQlocLocalisedText::cQlocLocalisedText(v56);
    else
      v57 = 0;
    pBlock = v57;
    cQlocLocalisedText::sub_4251D0(v57, &NullStr);
  }
  v58 = gQlocText;
  v59 = pBlock;
  if ( !gQlocText )
  {
    v60 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v60 )
      v58 = cQlocMessageText::cQlocMessageText(v60);
    else
      v58 = 0;
    gQlocText = v58;
  }
  v61 = (int)v58;
  v62 = cQlocLocalisedText::sub_4242D0(v59, "text_antyaliasing");
  RenderQlocText(v61, v62, byte_87A1B0, COERCE_INT(0.0), 1, 1);
  if ( MotionBlur == 1 )
  {
    if ( !pBlock )
    {
      v63 = (cQlocLocalisedText *)malloc(8u);
      if ( v63 )
        v64 = cQlocLocalisedText::cQlocLocalisedText(v63);
      else
        v64 = 0;
      pBlock = v64;
      cQlocLocalisedText::sub_4251D0(v64, &NullStr);
    }
    v65 = cQlocLocalisedText::sub_4242D0(pBlock, "text_on");
  }
  else
  {
    if ( !pBlock )
    {
      v66 = (cQlocLocalisedText *)malloc(8u);
      if ( v66 )
        v67 = cQlocLocalisedText::cQlocLocalisedText(v66);
      else
        v67 = 0;
      pBlock = v67;
      cQlocLocalisedText::sub_4251D0(v67, &NullStr);
    }
    v65 = cQlocLocalisedText::sub_4242D0(pBlock, "text_off");
  }
  v255 = *(float *)&v65;
  if ( !pBlock )
  {
    v68 = (cQlocLocalisedText *)malloc(8u);
    if ( v68 )
      v69 = cQlocLocalisedText::cQlocLocalisedText(v68);
    else
      v69 = 0;
    pBlock = v69;
    cQlocLocalisedText::sub_4251D0(v69, &NullStr);
  }
  v70 = gQlocText;
  v71 = pBlock;
  if ( !gQlocText )
  {
    v72 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v72 )
      v70 = cQlocMessageText::cQlocMessageText(v72);
    else
      v70 = 0;
    gQlocText = v70;
  }
  v73 = (int)v70;
  v74 = cQlocLocalisedText::sub_4242D0(v71, "text_motion_blur");
  RenderQlocText(v73, v74, (char *)LODWORD(v255), COERCE_INT(0.0), 1, 1);
  if ( ShadowQuality )
  {
    if ( ShadowQuality == 1 )
    {
      a7 = "text_medium";
    }
    else
    {
      if ( ShadowQuality != 2 )
        goto LABEL_148;
      a7 = "text_high";
    }
  }
  else
  {
    a7 = "text_low";
  }
  v75 = cQlocLocalisedText::create();
  v76 = cQlocLocalisedText::sub_4242D0(v75, a7);
  sprintf_1(byte_87A2B0, "%s", v76);
LABEL_148:
  if ( !pBlock )
  {
    v77 = (cQlocLocalisedText *)malloc(8u);
    if ( v77 )
      v78 = cQlocLocalisedText::cQlocLocalisedText(v77);
    else
      v78 = 0;
    pBlock = v78;
    cQlocLocalisedText::sub_4251D0(v78, &NullStr);
  }
  v79 = gQlocText;
  v80 = pBlock;
  if ( !gQlocText )
  {
    v81 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v81 )
      v79 = cQlocMessageText::cQlocMessageText(v81);
    else
      v79 = 0;
    gQlocText = v79;
  }
  v82 = (int)v79;
  v83 = cQlocLocalisedText::sub_4242D0(v80, "text_shadow");
  RenderQlocText(v82, v83, byte_87A2B0, COERCE_INT(0.0), 1, 1);
  if ( HDTextureState == 1 )
  {
    if ( !pBlock )
    {
      v84 = (cQlocLocalisedText *)malloc(8u);
      if ( v84 )
        v85 = cQlocLocalisedText::cQlocLocalisedText(v84);
      else
        v85 = 0;
      pBlock = v85;
      cQlocLocalisedText::sub_4251D0(v85, &NullStr);
    }
    v86 = cQlocLocalisedText::sub_4242D0(pBlock, "text_hd");
  }
  else
  {
    if ( !pBlock )
    {
      v87 = (cQlocLocalisedText *)malloc(8u);
      if ( v87 )
        v88 = cQlocLocalisedText::cQlocLocalisedText(v87);
      else
        v88 = 0;
      pBlock = v88;
      cQlocLocalisedText::sub_4251D0(v88, &NullStr);
    }
    v86 = cQlocLocalisedText::sub_4242D0(pBlock, "text_original");
  }
  sprintf_1(byte_87A330, "%s", v86);
  if ( (pG->Flags_STATUS_2_5024[0] & STA_TITLE) != 0 )
  {
    if ( !pBlock )
    {
      v89 = (cQlocLocalisedText *)malloc(8u);
      if ( v89 )
        v90 = cQlocLocalisedText::cQlocLocalisedText(v89);
      else
        v90 = 0;
      pBlock = v90;
      cQlocLocalisedText::sub_4251D0(v90, &NullStr);
    }
    v91 = gQlocText;
    v92 = pBlock;
    if ( !gQlocText )
    {
      v93 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v93 )
      {
        v91 = cQlocMessageText::cQlocMessageText(v93);
        gQlocText = v91;
        v227 = 1;
        goto LABEL_193;
      }
      v91 = 0;
      gQlocText = 0;
    }
    v227 = 1;
  }
  else
  {
    if ( !pBlock )
    {
      v94 = (cQlocLocalisedText *)malloc(8u);
      if ( v94 )
        v95 = cQlocLocalisedText::cQlocLocalisedText(v94);
      else
        v95 = 0;
      pBlock = v95;
      cQlocLocalisedText::sub_4251D0(v95, &NullStr);
    }
    v91 = gQlocText;
    v92 = pBlock;
    if ( !gQlocText )
    {
      v96 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v96 )
        v91 = cQlocMessageText::cQlocMessageText(v96);
      else
        v91 = 0;
      gQlocText = v91;
    }
    v227 = 0;
  }
LABEL_193:
  v97 = (int)v91;
  v98 = cQlocLocalisedText::sub_4242D0(v92, "text_texture");
  RenderQlocText(v97, v98, byte_87A330, COERCE_INT(0.0), v227, 1);
  if ( PostProcState )
  {
    sprintf_1(byte_87A3B0, "%d", PostProcState);
  }
  else
  {
    if ( !pBlock )
    {
      v99 = (cQlocLocalisedText *)malloc(8u);
      if ( v99 )
        v100 = cQlocLocalisedText::cQlocLocalisedText(v99);
      else
        v100 = 0;
      pBlock = v100;
      cQlocLocalisedText::sub_4251D0(v100, &NullStr);
    }
    a7e = cQlocLocalisedText::sub_4242D0(pBlock, "text_off");
    sprintf_1(byte_87A3B0, "%s", a7e);
  }
  if ( !pBlock )
  {
    v101 = (cQlocLocalisedText *)malloc(8u);
    if ( v101 )
      v102 = cQlocLocalisedText::cQlocLocalisedText(v101);
    else
      v102 = 0;
    pBlock = v102;
    cQlocLocalisedText::sub_4251D0(v102, &NullStr);
  }
  v103 = gQlocText;
  v104 = pBlock;
  if ( !gQlocText )
  {
    v105 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v105 )
      v103 = cQlocMessageText::cQlocMessageText(v105);
    else
      v103 = 0;
    gQlocText = v103;
  }
  v106 = (int)v103;
  v107 = cQlocLocalisedText::sub_4242D0(v104, "tex_color_filter");
  RenderQlocText(v106, v107, byte_87A3B0, COERCE_INT(0.0), 1, 1);
  if ( Steam_GameLanguage() == 1 )
  {
    if ( IsSubtitleOn == 1 )
      a7a = "text_on";
    else
      a7a = "text_off";
    v108 = cQlocLocalisedText::create();
    v255 = COERCE_FLOAT(cQlocLocalisedText::sub_4242D0(v108, a7a));
    if ( !pBlock )
    {
      v109 = (cQlocLocalisedText *)malloc(8u);
      if ( v109 )
        v110 = cQlocLocalisedText::cQlocLocalisedText(v109);
      else
        v110 = 0;
      pBlock = v110;
      cQlocLocalisedText::sub_4251D0(v110, &NullStr);
    }
    v111 = gQlocText;
    v112 = pBlock;
    if ( !gQlocText )
    {
      v113 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v113 )
        v111 = cQlocMessageText::cQlocMessageText(v113);
      else
        v111 = 0;
      gQlocText = v111;
    }
    v228 = 0;
    *(float *)&Size = 0.0;
    v114 = (int)v111;
    L = (char *)LODWORD(v255);
  }
  else
  {
    if ( IsSubtitleOn == 1 )
      a7b = "text_on";
    else
      a7b = "text_off";
    v115 = cQlocLocalisedText::create();
    v255 = COERCE_FLOAT(cQlocLocalisedText::sub_4242D0(v115, a7b));
    if ( !pBlock )
    {
      v116 = (cQlocLocalisedText *)malloc(8u);
      if ( v116 )
        v117 = cQlocLocalisedText::cQlocLocalisedText(v116);
      else
        v117 = 0;
      pBlock = v117;
      cQlocLocalisedText::sub_4251D0(v117, &NullStr);
    }
    v118 = gQlocText;
    v112 = pBlock;
    if ( !gQlocText )
    {
      v119 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v119 )
        v118 = cQlocMessageText::cQlocMessageText(v119);
      else
        v118 = 0;
      gQlocText = v118;
    }
    v228 = 1;
    v114 = (int)v118;
    *(float *)&Size = 0.0;
    L = (char *)LODWORD(v255);
  }
  v120 = cQlocLocalisedText::sub_4242D0(v112, "text_subtitles");
  RenderQlocText(v114, v120, L, Size, v228, 1);
  if ( !pBlock )
  {
    v121 = (cQlocLocalisedText *)malloc(8u);
    if ( v121 )
      v122 = cQlocLocalisedText::cQlocLocalisedText(v121);
    else
      v122 = 0;
    pBlock = v122;
    cQlocLocalisedText::sub_4251D0(v122, &NullStr);
  }
  v123 = gQlocText;
  v124 = pBlock;
  if ( !gQlocText )
  {
    v125 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v125 )
      v123 = cQlocMessageText::cQlocMessageText(v125);
    else
      v123 = 0;
    gQlocText = v123;
  }
  v126 = (int)v123;
  v127 = cQlocLocalisedText::sub_4242D0(v124, "text_reset_default");
  Render_Text_With_Position_Calc(v126, v127, 1);
  v128 = gQlocText;
  if ( !gQlocText )
  {
    v129 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v129 )
      v128 = cQlocMessageText::cQlocMessageText(v129);
    else
      v128 = 0;
    gQlocText = v128;
  }
  v251 = v128->field_160;
  if ( !pBlock )
  {
    v130 = (cQlocLocalisedText *)malloc(8u);
    if ( v130 )
      v131 = cQlocLocalisedText::cQlocLocalisedText(v130);
    else
      v131 = 0;
    pBlock = v131;
    cQlocLocalisedText::sub_4251D0(v131, &NullStr);
    v128 = gQlocText;
  }
  v132 = pBlock;
  if ( !v128 )
  {
    v133 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v133 )
      v128 = cQlocMessageText::cQlocMessageText(v133);
    else
      v128 = 0;
    gQlocText = v128;
  }
  v134 = (_DWORD *)&v128->field_0;
  v135 = cQlocLocalisedText::sub_4242D0(v132, (&off_81B718)[v251]);
  v136 = Calculate_Text_Width_Multilang(v134, v135, 0.22499999);
  v137 = v134[0x23];
  v255 = (512.0 - v136) * 0.5;
  cQlocMessageText::renderTextWithBounds(v134, &v239, v135, v255, 290.0, v137, 0.22499999);
  v138 = dword_87A02C;
  if ( dword_87A02C )
  {
    if ( dword_87A02C == 2 )
    {
      v139 = cQlocLocalisedText::create();
      a7f = cQlocLocalisedText::sub_4242D0(v139, "text_no");
      v140 = cQlocLocalisedText::create();
      v141 = cQlocLocalisedText::sub_4242D0(v140, "text_yes");
      sprintf(v258, "^917536^%s  /^917535^%s", v141, a7f);
      v138 = dword_87A02C;
    }
    if ( v138 == 1 )
    {
      v142 = cQlocLocalisedText::create();
      a7g = cQlocLocalisedText::sub_4242D0(v142, "text_no");
      v143 = cQlocLocalisedText::create();
      v144 = cQlocLocalisedText::sub_4242D0(v143, "text_yes");
      sprintf(v258, "^917535^%s  /^917536^%s", v144, a7g);
    }
    if ( !pBlock )
    {
      v145 = (cQlocLocalisedText *)malloc(8u);
      if ( v145 )
        v146 = cQlocLocalisedText::cQlocLocalisedText(v145);
      else
        v146 = 0;
      pBlock = v146;
      cQlocLocalisedText::sub_4251D0(v146, &NullStr);
    }
    v147 = gQlocText;
    v148 = pBlock;
    if ( !gQlocText )
    {
      v149 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v149 )
        v147 = cQlocMessageText::cQlocMessageText(v149);
      else
        v147 = 0;
      gQlocText = v147;
    }
    v150 = (int *)v147;
    v151 = cQlocLocalisedText::sub_4242D0(v148, "text_confirm_reset_default");
    RenderCenteredText(v150, v151);
    v152 = gQlocText;
    if ( !gQlocText )
    {
      v153 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v153 )
        v152 = cQlocMessageText::cQlocMessageText(v153);
      else
        v152 = 0;
      gQlocText = v152;
    }
    RenderCenteredMessageText((int)v152, v258);
  }
  v154 = gQlocText;
  if ( !gQlocText )
  {
    v155 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v155 )
      v154 = cQlocMessageText::cQlocMessageText(v155);
    else
      v154 = 0;
    gQlocText = v154;
  }
  RenderMessageText((int)v154);
  v156 = gQlocText;
  if ( !gQlocText )
  {
    v157 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v157 )
      v156 = cQlocMessageText::cQlocMessageText(v157);
    else
      v156 = 0;
    gQlocText = v156;
  }
  Menu_ProcessInput(&v156->field_0, COERCE_FLOAT(v259), 1, 0);
  lo = Key.btn_trg_20.lo;
  v159 = gQlocText;
  if ( (Key.btn_trg_20.lo & 0x1000000) != 0 )
  {
    if ( !gQlocText )
    {
      v160 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v160 )
      {
        v161 = cQlocMessageText::cQlocMessageText(v160);
        lo = Key.btn_trg_20.lo;
        v159 = v161;
      }
      else
      {
        v159 = 0;
      }
      gQlocText = v159;
    }
    if ( !(int)v159->field_178 && !dword_87A02C )
    {
      QlocMessage_Text_Instance = Get_QlocMessage_Text_Instance();
      cEm_ProcessNextFrame(QlocMessage_Text_Instance);
      lo = Key.btn_trg_20.lo;
      v159 = gQlocText;
    }
  }
  if ( (lo & 0x2000000) != 0 )
  {
    if ( !v159 )
    {
      v163 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v163 )
        v159 = cQlocMessageText::cQlocMessageText(v163);
      else
        v159 = 0;
      gQlocText = v159;
    }
    if ( !(int)v159->field_178 && !dword_87A02C )
    {
      v164 = Get_QlocMessage_Text_Instance();
      UpdateSoundSequencer(v164);
      v159 = gQlocText;
    }
  }
  if ( (dword_87A028 & 1) == 0 )
  {
    dword_87A028 |= 1u;
    atexit(nullfunc_49);
    v159 = gQlocText;
    dword_87A01C = 0;
    dword_87A020 = 0;
    dword_87A018 = (int)&dword_87A01C;
  }
  if ( !v159 )
  {
    v165 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v165 )
      v159 = cQlocMessageText::cQlocMessageText(v165);
    else
      v159 = 0;
    gQlocText = v159;
  }
  if ( (int)v159->field_178 )
  {
    if ( v159->field_178 > 0.0 )
      v159->field_178 = v159->field_178 - pG->deltaTime_70;
    v166 = (int)v159->field_178;
    if ( !pBlock )
    {
      v167 = (cQlocLocalisedText *)malloc(8u);
      if ( v167 )
        v168 = cQlocLocalisedText::cQlocLocalisedText(v167);
      else
        v168 = 0;
      pBlock = v168;
      cQlocLocalisedText::sub_4251D0(v168, &NullStr);
    }
    v169 = cQlocLocalisedText::sub_4242D0(pBlock, "text_confirm_change_res_tooltip");
    sprintf_1(v257, "%s %d s", v169, v166 / 0x1E);
    v170 = gQlocText;
    if ( !gQlocText )
    {
      v171 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v171 )
        v170 = cQlocMessageText::cQlocMessageText(v171);
      else
        v170 = 0;
      gQlocText = v170;
    }
    RenderCenteredText((int *)v170, v257);
    if ( (Key.btn_trg_20.lo & 0x80000000) == 0 )
    {
      if ( v166 < 1 )
      {
        v172 = (UINT *)dword_87A018;
        v173 = gQlocText;
        v174 = 0;
        for ( i = 0; ; i = (OptionScreen *)((char *)i + 0xC) )
        {
          if ( !v173 )
          {
            v175 = (cQlocMessageText *)malloc(0x1B0u);
            if ( v175 )
            {
              v176 = cQlocMessageText::cQlocMessageText(v175);
              v172 = (UINT *)dword_87A018;
              v173 = v176;
            }
            else
            {
              v173 = 0;
            }
            gQlocText = v173;
          }
          if ( v174 >= (signed int)(v173->field_54 - v173->field_50) / 0xC )
            break;
          if ( !v173 )
          {
            v177 = (cQlocMessageText *)malloc(0x1B0u);
            if ( v177 )
            {
              v178 = cQlocMessageText::cQlocMessageText(v177);
              v172 = (UINT *)dword_87A018;
              v173 = v178;
            }
            else
            {
              v173 = 0;
            }
            gQlocText = v173;
          }
          v179 = &i->_rno0_0 + v173->field_50;
          if ( *v172 == *(_DWORD *)v179 && v172[1] == *((_DWORD *)v179 + 1) )
          {
            dword_879AA4 = v174;
            break;
          }
          ++v174;
        }
        g_GfxSettings_ResolutionIdx = dword_879AA4;
        dword_879AA8 = 0;
        D3D_SetupResolution(*v172, v172[1]);
        ScreenReSize(0x200, 0x1C0);
        v180 = gQlocText;
        if ( !gQlocText )
        {
          v181 = (cQlocMessageText *)malloc(0x1B0u);
          if ( v181 )
            v180 = cQlocMessageText::cQlocMessageText(v181);
          else
            v180 = 0;
          gQlocText = v180;
        }
        v182 = v180;
        if ( !v180 )
        {
          v183 = (cQlocMessageText *)malloc(0x1B0u);
          if ( v183 )
            v180 = cQlocMessageText::cQlocMessageText(v183);
          else
            v180 = 0;
          gQlocText = v180;
        }
        Search_And_Copy_Vector_Elements(
          *(_DWORD *)dword_87A018,
          *(_DWORD *)(dword_87A018 + 4),
          (int *)&v180->field_60,
          (void **)&v182->field_70);
      }
    }
    else
    {
      Get_QlocMessage_Text_Instance()->field_178 = 0.0;
    }
    return 0;
  }
  v184 = i;
  i->_rno2_2 = v159->field_160;
  Qloc = cQloc::GetQloc();
  cQloc::CopyStateMouse(Qloc, &v256);
  if ( (Key.btn_trg_20.lo & 0x80000000) == 0 && (v256.buttonsPressed_hi_20 & 0x200) == 0 )
    goto LABEL_386;
  if ( !v184->_rno2_2 )
  {
    if ( (v256.buttonsPressed_hi_20 & 0x200) == 0 )
    {
      v199 = g_GfxSettings_ResolutionIdx;
      dword_879AA4 = g_GfxSettings_ResolutionIdx;
      dword_879AA8 = 0;
      v200 = (UINT *)(Get_QlocMessage_Text_Instance()->field_50 + 0xC * v199);
      D3D_Width = get_D3D_Width();
      v202 = dword_87A018;
      *(_DWORD *)dword_87A018 = *D3D_Width;
      *(_DWORD *)(v202 + 4) = D3D_Width[1];
      D3D_SetupResolution(*v200, v200[1]);
      ScreenReSize(0x200, 0x1C0);
      a7i = (void **)&Get_QlocMessage_Text_Instance()->field_70;
      v203 = Get_QlocMessage_Text_Instance();
      Search_And_Copy_Vector_Elements(*v200, v200[1], (int *)&v203->field_60, a7i);
      v204 = Get_QlocMessage_Text_Instance();
      v204->field_178 = 300.0;
      v204->field_178 = 1.0 - pG->deltaTime_70 + 300.0;
    }
LABEL_386:
    v192 = dword_87A02C;
    goto LABEL_387;
  }
  if ( v184->_rno2_2 != 9 )
  {
    if ( v184->_rno2_2 == 0xA )
    {
      back_to_top_menu(v184);
      v186 = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION_BG);
      v186->be_flag_0 |= 8u;
      pSys->field_E = dword_81B6CC + 0x64;
      v187 = g_GfxSettings_ResolutionIdx;
      v188 = Get_QlocMessage_Text_Instance();
      v189 = dword_879AA8;
      v190 = (int *)(v188->field_50 + 0xC * v187);
      v191 = *(_DWORD *)(Get_QlocMessage_Text_Instance()->field_70 + 4 * v189);
      R500_InitializeParams(v242);
      v242[4] = FullscreenState != 0;
      v242[0] = *v190;
      v242[1] = v190[1];
      v242[0xA] = AntiAliasing;
      v242[9] = HDTextureState;
      v242[2] = v191;
      v242[7] = MotionBlur != 0;
      v242[6] = ShadowQuality;
      v242[8] = PostProcState != 0;
      v242[0xC] = ConfigGetVariableFramerate();
      v242[0xD] = IsSubtitleOn() != 0;
      v242[0xE] = (int)g_D3D_LaserR;
      v242[0xF] = (int)g_D3D_LaserG;
      v242[0x10] = (int)g_D3D_LaserB;
      v242[0x11] = g_D3D_LaserAlpha;
      ConfigWriteINI(v242);
      return 0;
    }
    goto LABEL_386;
  }
  v192 = dword_87A02C;
  if ( dword_87A02C )
  {
    if ( dword_87A02C == 1 )
    {
      SndCall(0, 0x34u, 0, 0, 0, 0);
      v192 = 0;
      dword_87A02C = 0;
    }
    else if ( dword_87A02C == 2 )
    {
      R500_InitializeParams(v241);
      v241[0] = 0x500;
      v241[1] = 0x2D0;
      v241[0xA] = 0;
      v241[2] = 0x3C;
      v241[8] = 0;
      v241[0xC] = 0x3C;
      v241[4] = FullscreenState != 0;
      v241[9] = 1;
      v241[7] = 1;
      v241[6] = 1;
      v241[0xE] = 0xFF;
      v241[0xF] = 0;
      v241[0x10] = 0;
      v241[0x11] = 0xFFFFFFFF;
      v241[0xD] = Steam_GameLanguage() != 1;
      ConfigWriteINI(v241);
      v193 = 0;
      v194 = Get_QlocMessage_Text_Instance();
      if ( (signed int)(v194->field_54 - v194->field_50) / 0xC > 0 )
      {
        v195 = 0;
        while ( 1 )
        {
          v196 = Get_QlocMessage_Text_Instance()->field_50;
          if ( *(_DWORD *)(v196 + v195) == 0x500 && *(_DWORD *)(v196 + v195 + 4) == 0x2D0 )
            break;
          ++v193;
          v195 += 0xC;
          v197 = Get_QlocMessage_Text_Instance();
          if ( v193 >= (signed int)(v197->field_54 - v197->field_50) / 0xC )
            goto LABEL_383;
        }
        dword_879AA4 = v193;
      }
LABEL_383:
      g_GfxSettings_ResolutionIdx = dword_879AA4;
      dword_879AA8 = 0;
      D3D_SetupResolution(0x500u, 0x2D0u);
      ScreenReSize(0x200, 0x1C0);
      a7h = (void **)&Get_QlocMessage_Text_Instance()->field_70;
      v198 = Get_QlocMessage_Text_Instance();
      Search_And_Copy_Vector_Elements(0x500, 0x2D0, (int *)&v198->field_60, a7h);
      SndCall(0, 0x34u, 0, 0, 0, 0);
      v184 = i;
      v192 = 0;
      dword_87A02C = 0;
    }
  }
  else
  {
    SndCall(0, 0x36u, 0, 0, 0, 0);
    v192 = 1;
    dword_87A02C = 1;
  }
LABEL_387:
  switch ( v184->_rno2_2 )
  {
    case 0:
      v205 = Key.btn_rep2_38.lo;
      if ( (Key.btn_rep2_38.lo & 0x8000000) != 0 )
      {
        SndCall(0, 0x35u, 0, 0, 0, 0);
        v206 = dword_81B6CC;
        v207 = dword_81B6CC - 1;
        dword_81B6CC = v207;
        if ( v207 < (int)0xFFFFFFE7 )
        {
          v207 = 0xFFFFFFE7;
          dword_81B6CC = 0xFFFFFFE7;
        }
        if ( --g_GfxSettings_ResolutionIdx < 0 )
        {
          v208 = Get_QlocMessage_Text_Instance();
          v209 = v208->field_54 - v208->field_50;
          v207 = dword_81B6CC;
          g_GfxSettings_ResolutionIdx = v209 / 0xC - 1;
        }
        if ( v207 < v206 )
          SndCall(0, 0x3Bu, 0, 0, 0, 0);
        v205 = Key.btn_rep2_38.lo;
      }
      if ( (v205 & 0x4000000) != 0 )
      {
        SndCall(0, 0x35u, 0, 0, 0, 0);
        v210 = dword_81B6CC++;
        if ( dword_81B6CC > 0x19 )
          dword_81B6CC = 0x19;
        ++g_GfxSettings_ResolutionIdx;
        v211 = Get_QlocMessage_Text_Instance();
        if ( g_GfxSettings_ResolutionIdx >= (signed int)(v211->field_54 - v211->field_50) / 0xC )
          g_GfxSettings_ResolutionIdx = 0;
        if ( dword_81B6CC > v210 )
          SndCall(0, 0x3Bu, 0, 0, 0, 0);
      }
      break;
    case 1:
      if ( (Key.btn_rep2_38.lo & 0x8000000) != 0 || (Key.btn_rep2_38.lo & 0x4000000) != 0 )
      {
        SndCall(0, 0x35u, 0, 0, 0, 0);
        FullscreenState = FullscreenState == 0;
        SetFullscreenMode(FullscreenState);
      }
      break;
    case 2:
      LOBYTE(v212) = 0;
      if ( g_supportedFrameRates[0] != ConfigGetVariableFramerate() )
      {
        do
          v212 = ((_BYTE)v212 - 1) & 1;
        while ( g_supportedFrameRates[v212] != ConfigGetVariableFramerate() );
      }
      v213 = Key.btn_rep2_38.lo;
      if ( (Key.btn_rep2_38.lo & 0x8000000) != 0 )
      {
        SndCall(0, 0x35u, 0, 0, 0, 0);
        v213 = Key.btn_rep2_38.lo;
        LOBYTE(v212) = v212 - 1;
      }
      if ( (v213 & 0x4000000) != 0 )
      {
        SndCall(0, 0x35u, 0, 0, 0, 0);
        LOBYTE(v212) = v212 + 1;
      }
      ConfigSetVariableFramerate(g_supportedFrameRates[v212 & 1]);
      break;
    case 3:
      if ( (Key.btn_rep2_38.lo & 0x8000000) != 0 )
      {
        SndCall(0, 0x35u, 0, 0, 0, 0);
        D3D_UpdateDisplaySettings();
      }
      else if ( (Key.btn_rep2_38.lo & 0x4000000) != 0 )
      {
        SndCall(0, 0x35u, 0, 0, 0, 0);
        Setup_D3D_AntiAliasing_And_BackBuffer();
      }
      break;
    case 4:
      if ( (Key.btn_rep2_38.lo & 0x8000000) != 0 || (Key.btn_rep2_38.lo & 0x4000000) != 0 )
      {
        SndCall(0, 0x35u, 0, 0, 0, 0);
        MotionBlur = MotionBlur == 0;
        D3D_SetMotionBlur(MotionBlur);
      }
      break;
    case 5:
      if ( (Key.btn_rep2_38.lo & 0x8000000) != 0 )
      {
        SndCall(0, 0x35u, 0, 0, 0, 0);
        ConfigShadowQualityDecrement();
      }
      else if ( (Key.btn_rep2_38.lo & 0x4000000) != 0 )
      {
        SndCall(0, 0x35u, 0, 0, 0, 0);
        ConfigShadowQualityIncrement();
      }
      break;
    case 6:
      if ( (Key.btn_rep2_38.lo & 0x8000000) != 0 || (Key.btn_rep2_38.lo & 0x4000000) != 0 )
      {
        SndCall(0, 0x35u, 0, 0, 0, 0);
        HDTextureState = HDTextureState == 0;
        SetHDTextureMode(HDTextureState);
      }
      break;
    case 7:
      if ( (Key.btn_rep2_38.lo & 0x8000000) != 0 || (Key.btn_rep2_38.lo & 0x4000000) != 0 )
      {
        SndCall(0, 0x35u, 0, 0, 0, 0);
        for ( j = 0; dword_81B8B4[j] != ConfigGetPostProcState(); j = (j + 1) % 5u )
          ;
        if ( (Key.btn_rep2_38.lo & 0x8000000) != 0 )
          --j;
        if ( (Key.btn_rep2_38.lo & 0x4000000) != 0 )
          ++j;
        if ( j < 0 )
          j = 4;
        SetPostProcessingEnabled(dword_81B8B4[j % 5u]);
      }
      break;
    case 8:
      if ( (Key.btn_rep2_38.lo & 0x8000000) != 0 || (Key.btn_rep2_38.lo & 0x4000000) != 0 )
      {
        SndCall(0, 0x35u, 0, 0, 0, 0);
        ConfigSetSubtitleEnable(IsSubtitleOn == 0);
      }
      break;
    case 9:
      if ( v192 )
      {
        if ( iLastUsedController == ControllerType_Mouse )
        {
          v215 = cQloc::GetQloc();
          cQloc::transformMouse(v215, &v240);
          v244 = v240.m128_f32[0];
          v255 = _mm_shuffle_ps(v240, v240, 0x55).m128_f32[0];
          if ( v255 < -120.0 )
          {
            dword_87A02C = 1;
            if ( v244 <= 0.0 )
              dword_87A02C = 2;
          }
        }
        if ( (Key.btn_rep2_38.lo & 0x8000000) != 0 || (Key.btn_rep2_38.lo & 0x4000000) != 0 )
        {
          SndCall(0, 0x34u, 0, 0, 0, 0);
          dword_87A02C = 2 - (dword_87A02C != 1);
        }
      }
      break;
    default:
      break;
  }
  if ( !KeyTrgCheck(KEY_CANCEL) )
    return 0;
  if ( dword_87A02C )
  {
    dword_87A02C = 0;
    SndCall(0, 0x39u, 0, 0, 0, 0);
    return 0;
  }
  v216 = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION_BG);
  v216->be_flag_0 |= 8u;
  pSys->field_E = dword_81B6CC + 0x64;
  v217 = g_GfxSettings_ResolutionIdx;
  v218 = Get_QlocMessage_Text_Instance();
  v219 = dword_879AA8;
  v220 = (int *)(v218->field_50 + 0xC * v217);
  v221 = *(_DWORD *)(Get_QlocMessage_Text_Instance()->field_70 + 4 * v219);
  R500_InitializeParams(v243);
  v243[4] = FullscreenState != 0;
  v243[0xB] = GetAnisotropyLevel();
  v243[0] = *v220;
  v243[1] = v220[1];
  v243[0xA] = AntiAliasing;
  v243[9] = HDTextureState;
  v243[2] = v221;
  v243[8] = PostProcState;
  v243[6] = ShadowQuality;
  v243[7] = MotionBlur != 0;
  v243[0xC] = VariableFramerate;
  v243[0xD] = IsSubtitleOn() != 0;
  v243[0xE] = (int)g_D3D_LaserR;
  v243[0xF] = (int)g_D3D_LaserG;
  v243[0x10] = (int)g_D3D_LaserB;
  v243[0x11] = g_D3D_LaserAlpha;
  ConfigWriteINI(v243);
  SndCall(0, 0x39u, 0, 0, 0, 0);
  v222 = Get_QlocMessage_Text_Instance();
  v222->field_160 = 0;
  v222->field_168 = 0;
  back_to_top_menu(i);
  return 1;
}
// 344C30: could not find valid save-restore pair for ebp
// 344C3C: variable 'v1' is possibly undefined
// 806F48: using guessed type int g_D3D_LaserAlpha;
// 81B6CC: using guessed type int dword_81B6CC;
// 81B8B4: using guessed type DWORD dword_81B8B4[6];
// 81B8CC: using guessed type int g_supportedFrameRates[3];
// 863A6C: using guessed type float g_D3D_LaserR;
// 863A70: using guessed type float g_D3D_LaserG;
// 863A74: using guessed type float g_D3D_LaserB;
// 879AA0: using guessed type int g_GfxSettings_ResolutionIdx;
// 879AA4: using guessed type int dword_879AA4;
// 879AA8: using guessed type int dword_879AA8;
// 87A018: using guessed type int dword_87A018;
// 87A01C: using guessed type int dword_87A01C;
// 87A020: using guessed type int dword_87A020;
// 87A028: using guessed type int dword_87A028;
// 87A02C: using guessed type int dword_87A02C;

//======================================================================
// KeyboardRemapHandler
// FO: 0x00345790 | RVA: 0x00346390 | VA: 0x00746390 | address: VERIFIED
// 1.1.0 FO: 0x003466C0 | RVA: 0x003472C0 | VA: 0x007472C0 | code: same
// called by: keyboard_remap_menu
//======================================================================
unsigned int __usercall KeyboardRemapHandler@<eax>(int a1@<ebp>)
{
  int v1; // esi
  cQloc *Qloc; // eax
  cQloc *v3; // eax
  int v4; // eax
  cQlocLocalisedText *v5; // eax
  cQlocLocalisedText *v6; // eax
  const char *v7; // eax
  cQlocLocalisedText *v8; // eax
  cQlocLocalisedText *v9; // eax
  const char *v10; // eax
  cQlocLocalisedText *v11; // eax
  int *QlocMessage_Text_Instance; // eax
  cQlocMessageText *v13; // eax
  _DWORD *v14; // eax
  _DWORD *ResourceByName; // eax
  int *v16; // eax
  int v17; // edi
  unsigned int v18; // esi
  unsigned int v19; // edx
  KEY_BTNS *v20; // eax
  KEY_BTNS *v21; // eax
  KEY_BTNS *v22; // eax
  KEY_BTNS *v23; // eax
  KEY_BTNS *v24; // eax
  KEY_BTNS *v25; // eax
  KEY_BTNS *v26; // eax
  KEY_BTNS *v27; // eax
  KEY_BTNS *v28; // ecx
  KEY_BTNS *inserted; // eax
  int *v30; // esi
  int *TreeNodeGreaterEqual; // eax
  int **v32; // eax
  int *v33; // eax
  int v34; // edx
  unsigned int v35; // ecx
  KEY_BTNS *v36; // eax
  __int64 v37; // kr00_8
  KEY_BTNS *v38; // eax
  __int64 v39; // kr08_8
  KEY_BTNS *v40; // eax
  __int64 v41; // kr10_8
  KEY_BTNS *v42; // eax
  __int64 v43; // kr18_8
  KEY_BTNS *v44; // eax
  unsigned __int64 v45; // kr20_8
  KEY_BTNS *v46; // eax
  unsigned __int64 v47; // kr28_8
  KEY_BTNS *v48; // eax
  unsigned __int64 v49; // kr30_8
  KEY_BTNS *v50; // eax
  unsigned __int64 v51; // kr38_8
  KEY_BTNS *v52; // edx
  KEY_BTNS *v53; // eax
  __int64 v54; // kr40_8
  KEY_BTNS *v55; // eax
  unsigned __int64 v56; // kr48_8
  KEY_BTNS *v57; // eax
  __int64 v58; // kr50_8
  KEY_BTNS *v59; // eax
  unsigned __int64 v60; // kr58_8
  KEY_BTNS *v61; // eax
  int v62; // edx
  _DWORD *v63; // eax
  cQloc *v64; // eax
  cQlocKeyboard *keyboard_4; // eax
  cQloc *v66; // eax
  cQlocKeyboard *v67; // eax
  _DWORD *v68; // eax
  _DWORD *ConditionalPointer; // eax
  int *v70; // eax
  __int64 v71; // rdi
  int *v72; // eax
  float *p_L; // eax
  int *v74; // eax
  int v75; // edx
  int v76; // ecx
  int **v77; // eax
  _DWORD *v78; // eax
  cQloc *v79; // eax
  cQlocKeyboard *v80; // eax
  cQloc *v82; // eax
  cQlocKeyboard *v83; // eax
  cQlocLocalisedText *v84; // eax
  cQlocLocalisedText *v85; // eax
  cQlocMessageText *v86; // eax
  cQlocLocalisedText *v87; // edi
  cQlocMessageText *v88; // eax
  _DWORD *v89; // esi
  char *v90; // edi
  double v91; // st7
  uint32_t v92; // eax
  float *RenderParam1; // eax
  cQloc *v94; // eax
  unsigned int v95; // esi
  unsigned int v96; // edx
  unsigned int v97; // edi
  cQloc *v98; // eax
  cQlocKeyboard *v99; // eax
  _DWORD *v100; // eax
  _DWORD *v101; // eax
  int *v102; // edx
  unsigned int v103; // ecx
  unsigned int v104; // eax
  int v105; // edx
  int v106; // eax
  int *v107; // eax
  unsigned int v108; // ecx
  int *v109; // edx
  int v110; // edx
  cQloc *v111; // eax
  int *v112; // ecx
  int *k; // edx
  unsigned int v114; // eax
  int *v115; // ecx
  int *v116; // eax
  int **v117; // eax
  int *v118; // eax
  int v119; // edx
  unsigned int v120; // ecx
  KEY_BTNS *v121; // eax
  KEY_BTNS *v122; // eax
  int v123; // ecx
  KEY_BTNS *v124; // eax
  KEY_BTNS *v125; // eax
  int v126; // edx
  KEY_BTNS *v127; // eax
  KEY_BTNS *v128; // eax
  int v129; // ecx
  KEY_BTNS *v130; // eax
  KEY_BTNS *v131; // eax
  int v132; // edx
  KEY_BTNS *v133; // eax
  KEY_BTNS *v134; // eax
  int v135; // ecx
  KEY_BTNS *v136; // eax
  KEY_BTNS *v137; // eax
  int v138; // edx
  KEY_BTNS *v139; // eax
  KEY_BTNS *v140; // eax
  int v141; // ecx
  KEY_BTNS *v142; // eax
  KEY_BTNS *v143; // eax
  int v144; // edx
  KEY_BTNS *v145; // eax
  KEY_BTNS *v146; // eax
  KEY_BTNS *v147; // eax
  KEY_BTNS *v148; // eax
  KEY_BTNS *v149; // eax
  _DWORD *v150; // eax
  cQloc *v151; // eax
  cQlocKeyboard *v152; // eax
  cQloc *v153; // eax
  unsigned int v154; // esi
  int v155; // edx
  int v156; // edi
  cQloc *v157; // eax
  cQlocKeyboard *v158; // eax
  _DWORD *v159; // eax
  _DWORD *v160; // eax
  int *v161; // eax
  int v162; // ecx
  int v163; // eax
  int *v164; // eax
  int v165; // edx
  int v166; // ecx
  int **v167; // eax
  int v168; // eax
  int v169; // edx
  int v170; // eax
  cQloc *v171; // eax
  int v172; // eax
  cQloc *v173; // eax
  _DWORD *v174; // eax
  cQloc *v175; // eax
  cQlocKeyboard *v176; // eax
  const char *a7; // [esp+Ch] [ebp-400h]
  const char *a7a; // [esp+Ch] [ebp-400h]
  char *a7b; // [esp+Ch] [ebp-400h]
  float v180; // [esp+18h] [ebp-3F4h] BYREF
  __m128 v181; // [esp+20h] [ebp-3ECh] BYREF
  int v182; // [esp+38h] [ebp-3D4h] BYREF
  int v183; // [esp+3Ch] [ebp-3D0h] BYREF
  int *v184; // [esp+40h] [ebp-3CCh] BYREF
  int *v185; // [esp+44h] [ebp-3C8h] BYREF
  int *v186; // [esp+48h] [ebp-3C4h] BYREF
  int *v187; // [esp+4Ch] [ebp-3C0h] BYREF
  int *v188; // [esp+50h] [ebp-3BCh] BYREF
  int v189; // [esp+54h] [ebp-3B8h] BYREF
  KEY_BTNS v190; // [esp+58h] [ebp-3B4h] BYREF
  __int64 v191; // [esp+60h] [ebp-3ACh] BYREF
  __int64 v192; // [esp+68h] [ebp-3A4h] BYREF
  KEY_BTNS v193; // [esp+70h] [ebp-39Ch] BYREF
  __int64 v194; // [esp+78h] [ebp-394h] BYREF
  KEY_BTNS v195; // [esp+80h] [ebp-38Ch] BYREF
  __int64 v196; // [esp+88h] [ebp-384h] BYREF
  KEY_BTNS v197; // [esp+90h] [ebp-37Ch] BYREF
  __int64 v198; // [esp+98h] [ebp-374h] BYREF
  KEY_BTNS v199; // [esp+A0h] [ebp-36Ch] BYREF
  KEY_BTNS v200; // [esp+A8h] [ebp-364h] BYREF
  KEY_BTNS v201; // [esp+B0h] [ebp-35Ch] BYREF
  KEY_BTNS v202; // [esp+B8h] [ebp-354h] BYREF
  KEY_BTNS v203; // [esp+C0h] [ebp-34Ch] BYREF
  KEY_BTNS v204; // [esp+C8h] [ebp-344h] BYREF
  KEY_BTNS v205; // [esp+D0h] [ebp-33Ch] BYREF
  KEY_BTNS v206; // [esp+D8h] [ebp-334h] BYREF
  _DWORD v207[2]; // [esp+E0h] [ebp-32Ch] BYREF
  KEY_BTNS v208; // [esp+E8h] [ebp-324h] BYREF
  KEY_BTNS v209; // [esp+F0h] [ebp-31Ch] BYREF
  KEY_BTNS v210; // [esp+F8h] [ebp-314h] BYREF
  KEY_BTNS v211; // [esp+100h] [ebp-30Ch] BYREF
  KEY_BTNS v212; // [esp+108h] [ebp-304h] BYREF
  KEY_BTNS v213; // [esp+110h] [ebp-2FCh] BYREF
  KEY_BTNS v214; // [esp+118h] [ebp-2F4h] BYREF
  KEY_BTNS v215; // [esp+120h] [ebp-2ECh] BYREF
  KEY_BTNS v216; // [esp+128h] [ebp-2E4h] BYREF
  _DWORD v217[2]; // [esp+130h] [ebp-2DCh] BYREF
  KEY_BTNS v218; // [esp+138h] [ebp-2D4h] BYREF
  KEY_BTNS v219; // [esp+140h] [ebp-2CCh] BYREF
  KEY_BTNS v220; // [esp+148h] [ebp-2C4h] BYREF
  KEY_BTNS v221; // [esp+150h] [ebp-2BCh] BYREF
  KEY_BTNS v222; // [esp+158h] [ebp-2B4h] BYREF
  __int64 v223; // [esp+160h] [ebp-2ACh] BYREF
  KEY_BTNS v224; // [esp+168h] [ebp-2A4h] BYREF
  _DWORD v225[2]; // [esp+170h] [ebp-29Ch] BYREF
  KEY_BTNS v226; // [esp+178h] [ebp-294h] BYREF
  KEY_BTNS v227; // [esp+180h] [ebp-28Ch] BYREF
  KEY_BTNS v228; // [esp+188h] [ebp-284h] BYREF
  KEY_BTNS v229; // [esp+190h] [ebp-27Ch] BYREF
  KEY_BTNS v230; // [esp+198h] [ebp-274h] BYREF
  KEY_BTNS v231; // [esp+1A0h] [ebp-26Ch] BYREF
  KEY_BTNS v232; // [esp+1A8h] [ebp-264h] BYREF
  KEY_BTNS v233; // [esp+1B0h] [ebp-25Ch] BYREF
  KEY_BTNS v234; // [esp+1B8h] [ebp-254h] BYREF
  KEY_BTNS v235; // [esp+1C0h] [ebp-24Ch] BYREF
  KEY_BTNS v236; // [esp+1C8h] [ebp-244h] BYREF
  KEY_BTNS v237; // [esp+1D0h] [ebp-23Ch] BYREF
  KEY_BTNS v238; // [esp+1D8h] [ebp-234h] BYREF
  KEY_BTNS v239; // [esp+1E0h] [ebp-22Ch] BYREF
  KEY_BTNS v240; // [esp+1E8h] [ebp-224h] BYREF
  KEY_BTNS v241; // [esp+1F0h] [ebp-21Ch] BYREF
  KEY_BTNS v242; // [esp+1F8h] [ebp-214h] BYREF
  KEY_BTNS v243; // [esp+200h] [ebp-20Ch] BYREF
  KEY_BTNS v244; // [esp+208h] [ebp-204h] BYREF
  KEY_BTNS v245; // [esp+210h] [ebp-1FCh] BYREF
  KEY_BTNS v246; // [esp+218h] [ebp-1F4h] BYREF
  KEY_BTNS v247; // [esp+220h] [ebp-1ECh] BYREF
  KEY_BTNS v248; // [esp+228h] [ebp-1E4h] BYREF
  KEY_BTNS v249; // [esp+230h] [ebp-1DCh] BYREF
  KEY_BTNS v250; // [esp+238h] [ebp-1D4h] BYREF
  _DWORD v251[2]; // [esp+240h] [ebp-1CCh] BYREF
  KEY_BTNS v252; // [esp+248h] [ebp-1C4h] BYREF
  KEY_BTNS v253; // [esp+250h] [ebp-1BCh] BYREF
  KEY_BTNS v254; // [esp+258h] [ebp-1B4h] BYREF
  KEY_BTNS v255; // [esp+260h] [ebp-1ACh] BYREF
  KEY_BTNS v256; // [esp+268h] [ebp-1A4h] BYREF
  KEY_BTNS v257; // [esp+270h] [ebp-19Ch] BYREF
  KEY_BTNS v258; // [esp+278h] [ebp-194h] BYREF
  KEY_BTNS v259; // [esp+280h] [ebp-18Ch] BYREF
  KEY_BTNS v260; // [esp+288h] [ebp-184h] BYREF
  KEY_BTNS v261; // [esp+290h] [ebp-17Ch] BYREF
  KEY_BTNS v262; // [esp+298h] [ebp-174h] BYREF
  KEY_BTNS v263; // [esp+2A0h] [ebp-16Ch] BYREF
  __int64 v264; // [esp+2A8h] [ebp-164h] BYREF
  KEY_BTNS v265; // [esp+2B0h] [ebp-15Ch] BYREF
  int *v266; // [esp+2BCh] [ebp-150h] BYREF
  int *v267; // [esp+2C0h] [ebp-14Ch] BYREF
  int *v268; // [esp+2C4h] [ebp-148h] BYREF
  int *v269; // [esp+2C8h] [ebp-144h] BYREF
  int *v270; // [esp+2CCh] [ebp-140h] BYREF
  float v271; // [esp+2D0h] [ebp-13Ch]
  int *i; // [esp+2D4h] [ebp-138h] BYREF
  int v273; // [esp+2D8h] [ebp-134h] BYREF
  int *v274; // [esp+2DCh] [ebp-130h]
  __int64 v275; // [esp+2E8h] [ebp-124h] BYREF
  float L; // [esp+2F4h] [ebp-118h] BYREF
  float v277; // [esp+2F8h] [ebp-114h]
  int v278; // [esp+2FCh] [ebp-110h] BYREF
  int *v279; // [esp+300h] [ebp-10Ch]
  int *v280; // [esp+30Ch] [ebp-100h] BYREF
  int v281; // [esp+310h] [ebp-FCh]
  int v282; // [esp+314h] [ebp-F8h] BYREF
  int v283; // [esp+318h] [ebp-F4h]
  int *v284; // [esp+31Ch] [ebp-F0h] BYREF
  unsigned __int64 v285; // [esp+320h] [ebp-ECh] BYREF
  int *v286; // [esp+328h] [ebp-E4h] BYREF
  int *j; // [esp+32Ch] [ebp-E0h] BYREF
  int v288; // [esp+330h] [ebp-DCh]
  int *v289; // [esp+334h] [ebp-D8h] BYREF
  int v290; // [esp+33Ch] [ebp-D0h] BYREF
  int *v291; // [esp+340h] [ebp-CCh]
  int v292; // [esp+34Ch] [ebp-C0h] BYREF
  int *v293; // [esp+350h] [ebp-BCh]
  bool v294; // [esp+35Fh] [ebp-ADh]
  unsigned __int64 v295; // [esp+360h] [ebp-ACh] BYREF
  cQlocMouseState v296; // [esp+368h] [ebp-A4h] BYREF
  const char *v297[5]; // [esp+39Ch] [ebp-70h] BYREF
  unsigned int v298; // [esp+3B0h] [ebp-5Ch]
  const char *v299[5]; // [esp+3B8h] [ebp-54h] BYREF
  unsigned int v300; // [esp+3CCh] [ebp-40h]
  char v301[44]; // [esp+3D4h] [ebp-38h] BYREF
  int v302; // [esp+400h] [ebp-Ch]
  void *v303; // [esp+404h] [ebp-8h]
  void *retaddr; // [esp+40Ch] [ebp+0h]

  v302 = a1;
  v303 = retaddr;
  v1 = dword_87A6DC;
  if ( dword_87A6DC )
  {
    if ( dword_87A6DC >= 2 && iLastUsedController == ControllerType_Mouse )
    {
      Qloc = cQloc::GetQloc();
      cQloc::transformMouse(Qloc, &v181);
      v280 = (int *)v181.m128_i32[0];
      v271 = v181.m128_f32[0];
      v277 = _mm_shuffle_ps(v181, v181, 0x55).m128_f32[0];
      if ( v277 >= -120.0 )
      {
        v1 = dword_87A6DC;
      }
      else if ( v271 <= 0.0 )
      {
        v1 = 3;
        dword_87A6DC = 3;
      }
      else
      {
        v1 = 2;
        dword_87A6DC = 2;
      }
    }
    if ( ((Key.btn_rep2_38.lo & 0x8000000) != 0 || (Key.btn_rep2_38.lo & 0x4000000) != 0) && v1 >= 2 )
    {
      SndCall(0, 0x34u, 0, 0, 0, 0);
      dword_87A6DC = (dword_87A6DC == 2) + 2;
    }
    else if ( v1 == 1 )
    {
      dword_87A6DC = 2;
    }
    v3 = cQloc::GetQloc();
    cQloc::CopyStateMouse(v3, &v296);
    if ( GetAsyncKeyState(VK_RETURN) >= 0 && (v296.buttonsPressed_hi_20 & 0x200) == 0 )
    {
      v4 = dword_87A6DC;
      if ( dword_87A6DC == 3 )
      {
        v5 = cQlocLocalisedText::create();
        a7 = cQlocLocalisedText::sub_4242D0(v5, "text_no");
        v6 = cQlocLocalisedText::create();
        v7 = cQlocLocalisedText::sub_4242D0(v6, "text_yes");
        sprintf(v301, "^917536^%s  /^917535^%s", v7, a7);
        v4 = dword_87A6DC;
      }
      if ( v4 == 2 || v4 == 1 )
      {
        v8 = cQlocLocalisedText::create();
        a7a = cQlocLocalisedText::sub_4242D0(v8, "text_no");
        v9 = cQlocLocalisedText::create();
        v10 = cQlocLocalisedText::sub_4242D0(v9, "text_yes");
        sprintf(v301, "^917535^%s  /^917536^%s", v10, a7a);
      }
      v11 = cQlocLocalisedText::create();
      a7b = cQlocLocalisedText::sub_4242D0(v11, "text_confirm_remap_key");
      QlocMessage_Text_Instance = (int *)Get_QlocMessage_Text_Instance();
      RenderCenteredText(QlocMessage_Text_Instance, a7b);
      v13 = Get_QlocMessage_Text_Instance();
      RenderCenteredMessageText((int)v13, v301);
      return 0;
    }
    if ( dword_87A6DC != 3 )
    {
LABEL_142:
      qword_87A6D0 = 0;
      dword_87A6DC = 0;
      return 1;
    }
    if ( strcmp((const char *)&byte_879898, &NullStr) )
    {
      v14 = Data_Handler_2A5810();
      ResourceByName = FindResourceByName(v14, (const char *)&byte_879898);
      InitTreeAndClone(&v292, (int)ResourceByName);
      v16 = (int *)*v293;
      v17 = HIDWORD(qword_87A6D0);
      for ( i = v16; i != v293; v16 = i )
      {
        if ( v16[6] != (_DWORD)qword_87A6D0 || v16[7] != v17 )
          goto LABEL_57;
        v18 = v16[5];
        v19 = v16[4];
        if ( __PAIR64__(v18, v19) > 0x8000 )
        {
          if ( v18 > 0x10 )
          {
            if ( !v19 && v18 == 0x20 )
            {
LABEL_54:
              v203 = 0x2000000000LL;
              inserted = FindOrInsertKeyEntry(&v292, &v203);
              *(_DWORD *)inserted = 0;
              *((_DWORD *)inserted + 1) = 0;
              v251[0] = 0;
              v251[1] = 0x10;
              v28 = (KEY_BTNS *)v251;
              goto LABEL_55;
            }
          }
          else if ( __PAIR64__(v18, v19) <= 0x1000000000LL )
          {
            if ( !v19 && v18 == 0x10 )
              goto LABEL_54;
            if ( v19 == 0x80000 && !v18 )
            {
              v16[6] = 0;
              v16[7] = 0;
              v253 = KEY_CK;
              v23 = FindOrInsertKeyEntry(&v292, &v253);
              goto LABEL_56;
            }
            if ( v19 == 0x100000 && !v18 )
            {
              v16[6] = 0;
              v16[7] = 0;
              v217[1] = 0;
              v217[0] = 0x1000;
              v28 = (KEY_BTNS *)v217;
              goto LABEL_55;
            }
          }
        }
        else
        {
          if ( v19 == 0x8000 )
            goto LABEL_39;
          if ( v19 > 8 )
          {
            if ( v19 == 0x40 )
            {
              v16[6] = 0;
              v16[7] = 0;
              v257 = KEY_B;
              v28 = &v257;
LABEL_55:
              v23 = FindOrInsertKeyEntry(&v292, v28);
              goto LABEL_56;
            }
            if ( v19 == 0x4000 )
            {
LABEL_39:
              v197 = KEY_C_U;
              v27 = FindOrInsertKeyEntry(&v292, &v197);
              *(_DWORD *)v27 = 0;
              *((_DWORD *)v27 + 1) = 0;
              v255 = KEY_C_D;
              v23 = FindOrInsertKeyEntry(&v292, &v255);
              goto LABEL_56;
            }
          }
          else
          {
            if ( v19 == 8 )
              goto LABEL_35;
            if ( v19 )
            {
              if ( v19 <= 2 )
              {
                v190 = KEY_FORWARD;
                v24 = FindOrInsertKeyEntry(&v292, &v190);
                *(_DWORD *)v24 = 0;
                *((_DWORD *)v24 + 1) = 0;
                v201 = KEY_BACK;
                v25 = FindOrInsertKeyEntry(&v292, &v201);
                *(_DWORD *)v25 = 0;
                *((_DWORD *)v25 + 1) = 0;
                v263 = KEY_U;
                v26 = FindOrInsertKeyEntry(&v292, &v263);
                *(_DWORD *)v26 = 0;
                *((_DWORD *)v26 + 1) = 0;
                v221 = KEY_D;
                v23 = FindOrInsertKeyEntry(&v292, &v221);
                goto LABEL_56;
              }
              if ( v19 == 4 )
              {
LABEL_35:
                v261 = KEY_LEFT;
                v20 = FindOrInsertKeyEntry(&v292, &v261);
                *(_DWORD *)v20 = 0;
                *((_DWORD *)v20 + 1) = 0;
                v205 = KEY_RIGHT;
                v21 = FindOrInsertKeyEntry(&v292, &v205);
                *(_DWORD *)v21 = 0;
                *((_DWORD *)v21 + 1) = 0;
                v259 = KEY_L;
                v22 = FindOrInsertKeyEntry(&v292, &v259);
                *(_DWORD *)v22 = 0;
                *((_DWORD *)v22 + 1) = 0;
                v219 = KEY_R;
                v23 = FindOrInsertKeyEntry(&v292, &v219);
LABEL_56:
                v17 = HIDWORD(qword_87A6D0);
                *(_DWORD *)v23 = 0;
                *((_DWORD *)v23 + 1) = 0;
                goto LABEL_57;
              }
            }
          }
        }
        v16[6] = 0;
        v16[7] = 0;
LABEL_57:
        FindTreeNextIterator(&i);
      }
      v30 = &dword_81B658[2 * qword_879848];
      TreeNodeGreaterEqual = FindTreeNodeGreaterEqual(&v292, v30);
      v270 = TreeNodeGreaterEqual;
      if ( TreeNodeGreaterEqual == v293 || *(_QWORD *)v30 < *((_QWORD *)TreeNodeGreaterEqual + 2) )
      {
        v269 = v293;
        v32 = &v269;
      }
      else
      {
        v32 = &v270;
      }
      v33 = *v32;
      if ( v33 == v293 )
        goto LABEL_106;
      v34 = v33[5];
      v35 = v33[4];
      if ( __PAIR64__(v34, v35) > 0x4000 )
      {
        if ( v35 == 0x80000 && !v34 )
        {
          v207[0] = 0x400;
          v207[1] = 0;
          v52 = (KEY_BTNS *)v207;
          goto LABEL_105;
        }
        if ( v35 == 0x100000 && !v34 )
        {
          v225[0] = 0x1000;
          v225[1] = 0;
          v52 = (KEY_BTNS *)v225;
          goto LABEL_105;
        }
        if ( !v35 && v34 == 0x20 )
        {
          if ( (unsigned int)(v17 - 1) > 0x1FF || (unsigned int)(v17 - 1) >= 0x1FF && (_DWORD)qword_87A6D0 )
          {
            if ( __PAIR64__(v17, qword_87A6D0) - 0x40000000000LL <= 0x7FC0000000000LL )
            {
              v227 = 0x2000000000LL;
              v59 = FindOrInsertKeyEntry(&v292, &v227);
              v60 = qword_87A6D0;
              *v59 = qword_87A6D0;
              v199 = 0x1000000000LL;
              *FindOrInsertKeyEntry(&v292, &v199) = v60 >> 0xA;
            }
          }
          else
          {
            v229 = 0x2000000000LL;
            v57 = FindOrInsertKeyEntry(&v292, &v229);
            v58 = qword_87A6D0;
            *v57 = qword_87A6D0;
            v209 = 0x1000000000LL;
            *FindOrInsertKeyEntry(&v292, &v209) = v58 << 0xA;
          }
          goto LABEL_106;
        }
      }
      else
      {
        if ( v35 == 0x4000 )
        {
          if ( (unsigned int)(v17 - 1) > 0x1FF || (unsigned int)(v17 - 1) >= 0x1FF && (_DWORD)qword_87A6D0 )
          {
            if ( __PAIR64__(v17, qword_87A6D0) - 0x40000000000LL <= 0x7FC0000000000LL )
            {
              v231 = KEY_C_U;
              v55 = FindOrInsertKeyEntry(&v292, &v231);
              v56 = qword_87A6D0;
              *v55 = qword_87A6D0;
              v195 = KEY_C_D;
              *FindOrInsertKeyEntry(&v292, &v195) = v56 >> 0xA;
            }
          }
          else
          {
            v233 = KEY_C_U;
            v53 = FindOrInsertKeyEntry(&v292, &v233);
            v54 = qword_87A6D0;
            *v53 = qword_87A6D0;
            v211 = KEY_C_D;
            *FindOrInsertKeyEntry(&v292, &v211) = v54 << 0xA;
          }
          goto LABEL_106;
        }
        if ( v35 <= 8 )
        {
          if ( v35 == 8 )
            goto LABEL_72;
          if ( v35 )
          {
            if ( v35 <= 2 )
            {
              if ( (unsigned int)(v17 - 1) > 0x1FF || (unsigned int)(v17 - 1) >= 0x1FF && (_DWORD)qword_87A6D0 )
              {
                if ( __PAIR64__(v17, qword_87A6D0) - 0x40000000000LL <= 0x7FC0000000000LL )
                {
                  v213 = KEY_FORWARD;
                  v44 = FindOrInsertKeyEntry(&v292, &v213);
                  v45 = qword_87A6D0;
                  *v44 = qword_87A6D0;
                  v245 = KEY_BACK;
                  *FindOrInsertKeyEntry(&v292, &v245) = v45 >> 0xA;
                  v235 = KEY_U;
                  v46 = FindOrInsertKeyEntry(&v292, &v235);
                  v47 = qword_87A6D0;
                  *v46 = qword_87A6D0;
                  v243 = KEY_D;
                  *FindOrInsertKeyEntry(&v292, &v243) = v47 >> 0xA;
                }
              }
              else
              {
                v215 = KEY_FORWARD;
                v40 = FindOrInsertKeyEntry(&v292, &v215);
                v41 = qword_87A6D0;
                *v40 = qword_87A6D0;
                v249 = KEY_BACK;
                *FindOrInsertKeyEntry(&v292, &v249) = v41 << 0xA;
                v193 = KEY_U;
                v42 = FindOrInsertKeyEntry(&v292, &v193);
                v43 = qword_87A6D0;
                *v42 = qword_87A6D0;
                v247 = KEY_D;
                *FindOrInsertKeyEntry(&v292, &v247) = v43 << 0xA;
              }
              goto LABEL_106;
            }
            if ( v35 == 4 )
            {
LABEL_72:
              if ( (unsigned int)(v17 - 1) > 0x1FF || (unsigned int)(v17 - 1) >= 0x1FF && (_DWORD)qword_87A6D0 )
              {
                if ( __PAIR64__(v17, qword_87A6D0) - 0x40000000000LL <= 0x7FC0000000000LL )
                {
                  v230 = KEY_LEFT;
                  v48 = FindOrInsertKeyEntry(&v292, &v230);
                  v49 = qword_87A6D0;
                  *v48 = qword_87A6D0;
                  v237 = KEY_RIGHT;
                  *FindOrInsertKeyEntry(&v292, &v237) = v49 >> 0xA;
                  v228 = KEY_L;
                  v50 = FindOrInsertKeyEntry(&v292, &v228);
                  v51 = qword_87A6D0;
                  *v50 = qword_87A6D0;
                  v265 = KEY_R;
                  *FindOrInsertKeyEntry(&v292, &v265) = v51 >> 0xA;
                }
              }
              else
              {
                v234 = KEY_LEFT;
                v36 = FindOrInsertKeyEntry(&v292, &v234);
                v37 = qword_87A6D0;
                *v36 = qword_87A6D0;
                v241 = KEY_RIGHT;
                *FindOrInsertKeyEntry(&v292, &v241) = v37 << 0xA;
                v232 = KEY_L;
                v38 = FindOrInsertKeyEntry(&v292, &v232);
                v39 = qword_87A6D0;
                *v38 = qword_87A6D0;
                v239 = KEY_R;
                *FindOrInsertKeyEntry(&v292, &v239) = v39 << 0xA;
              }
              goto LABEL_106;
            }
          }
          goto LABEL_96;
        }
        if ( v35 == 0x40 )
        {
          v226 = KEY_B;
          v52 = &v226;
LABEL_105:
          v33[6] = qword_87A6D0;
          v33[7] = v17;
          v61 = FindOrInsertKeyEntry(&v292, v52);
          v62 = HIDWORD(qword_87A6D0);
          *(_DWORD *)v61 = qword_87A6D0;
          *((_DWORD *)v61 + 1) = v62;
          goto LABEL_106;
        }
      }
LABEL_96:
      v33[6] = qword_87A6D0;
      v33[7] = v17;
LABEL_106:
      v300 = 0xF;
      v299[4] = 0;
      LOBYTE(v299[0]) = 0;
      std::wstring::assign(v299, &byte_879898, strlen((const char *)&byte_879898));
      v63 = Data_Handler_2A5810();
      ProcessStringKeyData(v63, (int)&v292, v299);
      if ( v300 >= 0x10 )
        free((void *)v299[0]);
      v64 = cQloc::GetQloc();
      if ( v64->mouse_0 )
        v64->mouse_0->field_7A = 0;
      keyboard_4 = v64->keyboard_4;
      if ( keyboard_4 )
        keyboard_4->field_911 = 0;
      BalancedTree_EraseRange(&v292, &v183, (_DWORD *)*v293, v293);
      free(v293);
      goto LABEL_142;
    }
    v66 = cQloc::GetQloc();
    if ( v66->mouse_0 )
      v66->mouse_0->field_7A = 1;
    v67 = v66->keyboard_4;
    if ( v67 )
      v67->field_911 = 1;
    v68 = Data_Handler_2A5810();
    ConditionalPointer = GetConditionalPointer(v68);
    InitTreeAndClone(&v273, (int)ConditionalPointer);
    v70 = (int *)*v274;
    v71 = qword_87A6D0;
    for ( j = v70; j != v274; v70 = j )
    {
      if ( *((_QWORD *)v70 + 3) == v71 )
      {
        v70[6] = 0;
        v70[7] = 0;
      }
      FindTreeNextIterator(&j);
    }
    j = &dword_81B5E8[2 * qword_879848];
    v72 = FindTreeNodeGreaterEqual(&v273, j);
    v267 = v72;
    if ( v72 == v274 || *(_QWORD *)j < *((_QWORD *)v72 + 2) )
    {
      L = *(float *)&v274;
      p_L = &L;
    }
    else
    {
      p_L = (float *)&v267;
    }
    v74 = *(int **)p_L;
    if ( v74 == v274 )
    {
LABEL_137:
      v79 = cQloc::GetQloc();
      if ( v79->mouse_0 )
        v79->mouse_0->field_7A = 0;
      v80 = v79->keyboard_4;
      if ( v80 )
        v80->field_911 = 0;
      BalancedTree_EraseRange(&v273, &v182, (_DWORD *)*v274, v274);
      free(v274);
      goto LABEL_142;
    }
    v75 = v74[4];
    v76 = v74[5];
    if ( v75 == 0x40 && !v76 )
    {
      *((_QWORD *)v74 + 3) = v71;
      v264 = 0x40000;
      v77 = STLMap_LowerBound(&v273, &v184, &v264);
    }
    else if ( v75 == 0x80000 && !v76 )
    {
      *((_QWORD *)v74 + 3) = v71;
      v191 = 0x400;
      v77 = STLMap_LowerBound(&v273, &v188, &v191);
    }
    else
    {
      if ( v75 != 0x100000 || v76 )
        goto LABEL_136;
      *((_QWORD *)v74 + 3) = v71;
      v223 = 0x1000;
      v77 = STLMap_LowerBound(&v273, &v185, &v223);
    }
    v74 = *v77;
LABEL_136:
    *((_QWORD *)v74 + 3) = v71;
    v78 = Data_Handler_2A5810();
    ProcessStringKeyData(v78, (int)&v273, 0);
    goto LABEL_137;
  }
  v82 = cQloc::GetQloc();
  if ( v82->mouse_0 )
    v82->mouse_0->field_7A = 1;
  v83 = v82->keyboard_4;
  if ( v83 )
    v83->field_911 = 1;
  v294 = (dword_81B65C[2 * (_DWORD)qword_879848] & 0x30 | dword_81B658[2 * (_DWORD)qword_879848] & 0xC00F) != 0;
  if ( !pBlock )
  {
    v84 = (cQlocLocalisedText *)malloc(8u);
    if ( v84 )
      v85 = cQlocLocalisedText::cQlocLocalisedText(v84);
    else
      v85 = 0;
    pBlock = v85;
    cQlocLocalisedText::sub_4251D0(v85, &NullStr);
  }
  v86 = gQlocText;
  v87 = pBlock;
  if ( !gQlocText )
  {
    v88 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v88 )
      v86 = cQlocMessageText::cQlocMessageText(v88);
    else
      v86 = 0;
    gQlocText = v86;
  }
  v89 = (_DWORD *)&v86->field_0;
  v90 = cQlocLocalisedText::sub_4242D0(v87, "text_press_to_remap");
  v91 = Calculate_Text_Width_Multilang(v89, v90, 0.22499999);
  v92 = v89[0x23];
  L = (512.0 - v91) * 0.5;
  cQlocMessageText::renderTextWithBounds(v89, &v180, v90, L, 290.0, v92, 0.22499999);
  RenderParam1 = UI_getRenderParam1(1);
  RenderParam1[3] = 0.0;
  RenderParam1[4] = 0.0;
  RenderParam1[5] = 1.0;
  RenderParam1[6] = 0.25;
  RenderParam1[0xA] = 0.64999998;
  RenderParam1[0xB] = 0.16249999;
  if ( strcmp((const char *)&byte_879898, &NullStr) )
  {
    v94 = cQloc::GetQloc();
    v95 = cQloc::sub_966210(v94, 2, (char *)&byte_879898);
    v97 = v96;
    if ( GetAsyncKeyState(VK_ESCAPE) < 0 )
    {
      qword_87A6D0 = 0;
      dword_87A6DC = 0;
      v98 = cQloc::GetQloc();
      if ( v98->mouse_0 )
        v98->mouse_0->field_7A = 0;
      v99 = v98->keyboard_4;
      if ( v99 )
        v99->field_911 = 0;
      return 0xFFFFFFFF;
    }
    LODWORD(v285) = v95;
    HIDWORD(v285) = v97 - 1;
    if ( (v97 - 1 > 0x7FFFF || v97 - 1 >= 0x7FFFF && v95 || v294)
      && ((v95 != 0) + v97 != 1 || v95 - 1 > 0x7FFFFFFF || !v294)
      && (v97 & v95) != 0xFFFFFFFF )
    {
      PrintBitflagName(__SPAIR64__(v97, v95));
      v100 = Data_Handler_2A5810();
      v101 = FindResourceByName(v100, (const char *)&byte_879898);
      InitTreeAndClone(&v290, (int)v101);
      v102 = (int *)*v291;
      v103 = dword_81B658[2 * (_DWORD)qword_879848];
      j = &dword_81B658[2 * qword_879848];
      v104 = j[1];
      v286 = v102;
      HIDWORD(v275) = v104;
      if ( __PAIR64__(v104, v103) > 0x8000 )
      {
        if ( v104 > 0x10 )
        {
          if ( v103 || v104 != 0x20 )
            goto LABEL_199;
        }
        else
        {
          if ( __PAIR64__(v104, v103) > 0x1000000000LL )
            goto LABEL_199;
          if ( v103 || v104 != 0x10 )
          {
            if ( v103 == 0x80000 && !v104 )
            {
              v295 = 0x80000;
              v288 = 0x400;
              v289 = 0;
              goto LABEL_202;
            }
            if ( v103 == 0x100000 && !v104 )
            {
              v295 = 0x100000;
              v288 = 0x1000;
              v289 = 0;
              goto LABEL_202;
            }
            goto LABEL_199;
          }
        }
        v106 = 0;
        v295 = 0x2000000000LL;
        v105 = 0x10;
        v281 = 0;
        v282 = 0x20;
      }
      else
      {
        if ( v103 == 0x8000 )
        {
          v105 = 0;
        }
        else
        {
          if ( v103 <= 8 )
          {
            if ( v103 == 8 )
              goto LABEL_179;
            if ( v103 )
            {
              if ( v103 <= 2 )
              {
                v295 = 1;
                v288 = 2;
                v289 = 0;
                v281 = 0x1000000;
                v282 = 0;
                v283 = 0x2000000;
                v284 = 0;
                goto LABEL_202;
              }
              if ( v103 == 4 )
              {
LABEL_179:
                v295 = 8;
                v288 = 4;
                v289 = 0;
                v281 = 0x4000000;
                v282 = 0;
                v283 = 0x2000000;
                v284 = 0;
LABEL_202:
                if ( v285 <= 0x1FF00000000LL && v294 )
                {
                  v107 = v286;
                  if ( v286 != v291 )
                  {
                    while ( 1 )
                    {
                      v108 = v107[4];
                      v109 = (int *)v107[5];
                      if ( __PAIR64__((unsigned int)v109, v108) != v295
                        && (v108 != v288 || v109 != v289)
                        && (v108 != v281 || v109 != (int *)v282)
                        && (v108 != v283 || v109 != v284) )
                      {
                        v110 = v107[6];
                        HIDWORD(v275) = v107[7];
                        if ( v97 & HIDWORD(v275) | v95 & v110
                          || HIDWORD(v275) & (unsigned int)(__PAIR64__(v97, v95) >> 0x16) | v110 & (v95 << 0xA) )
                        {
                          break;
                        }
                      }
                      FindTreeNextIterator(&v286);
                      v107 = v286;
                      if ( v286 == v291 )
                        goto LABEL_240;
                    }
LABEL_216:
                    LODWORD(qword_87A6D0) = v95;
                    HIDWORD(qword_87A6D0) = v97;
                    dword_87A6DC = 1;
                    v111 = cQloc::GetQloc();
                    cQloc::sub_73F980(v111, 0);
                    v112 = &v290;
LABEL_217:
                    std::_Tree<std::_Tmap_traits<unsigned int,TriggerSystem::CTrigger *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,TriggerSystem::CTrigger *>>,0>>::~_Tree<std::_Tmap_traits<unsigned int,TriggerSystem::CTrigger *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,TriggerSystem::CTrigger *>>,0>>((int)v112);
                    return 0;
                  }
                }
                else
                {
                  for ( k = v286; v286 != v291; k = v286 )
                  {
                    v114 = k[4];
                    v115 = (int *)k[5];
                    if ( __PAIR64__((unsigned int)v115, v114) != v295
                      && (v114 != v288 || v115 != v289)
                      && (v114 != 0x20000 || v115)
                      && (v114 != 0x2000 || v115)
                      && (v114 != 0x20000000 || v115)
                      && (v114 != 0x40000000 || v115)
                      && (v114 != 0x80000000 || v115)
                      && (v114 || v115 != (int *)1 && v115 != (int *)2 && v115 != (int *)4 && v115 != (int *)8)
                      && v97 & k[7] | v95 & k[6] )
                    {
                      goto LABEL_216;
                    }
                    FindTreeNextIterator(&v286);
                  }
                }
LABEL_240:
                v116 = FindTreeNodeGreaterEqual(&v290, j);
                v268 = v116;
                if ( v116 == v291 || *(_QWORD *)j < *((_QWORD *)v116 + 2) )
                {
                  v266 = v291;
                  v117 = &v266;
                }
                else
                {
                  v117 = &v268;
                }
                v118 = *v117;
                if ( v118 == v291 )
                  goto LABEL_286;
                v119 = v118[5];
                v120 = v118[4];
                if ( __PAIR64__(v119, v120) > 0x4000 )
                {
                  if ( v120 == 0x80000 && !v119 )
                  {
                    v118[6] = v95;
                    v118[7] = v97;
                    v200 = KEY_CK;
                    v145 = FindOrInsertKeyEntry(&v290, &v200);
                    goto LABEL_285;
                  }
                  if ( v120 == 0x100000 && !v119 )
                  {
                    v118[6] = v95;
                    v118[7] = v97;
                    v202 = KEY_ST;
                    v145 = FindOrInsertKeyEntry(&v290, &v202);
                    goto LABEL_285;
                  }
                  if ( !v120 && v119 == 0x20 )
                  {
                    if ( v285 > 0x1FF00000000LL )
                    {
                      if ( v97 - 0x400 > 0x7FC00 || v97 - 0x400 >= 0x7FC00 && v95 )
                        goto LABEL_286;
                      v206 = 0x2000000000LL;
                      v149 = FindOrInsertKeyEntry(&v290, &v206);
                      *(_DWORD *)v149 = v95;
                      *((_DWORD *)v149 + 1) = v97;
                      v204 = 0x1000000000LL;
                      v145 = FindOrInsertKeyEntry(&v290, &v204);
                      v95 = __PAIR64__(v97, v95) >> 0xA;
                      v97 >>= 0xA;
                    }
                    else
                    {
                      v210 = 0x2000000000LL;
                      v148 = FindOrInsertKeyEntry(&v290, &v210);
                      *(_DWORD *)v148 = v95;
                      *((_DWORD *)v148 + 1) = v97;
                      v208 = 0x1000000000LL;
                      v145 = FindOrInsertKeyEntry(&v290, &v208);
                      v97 = __PAIR64__(v97, v95) >> 0x16;
                      v95 <<= 0xA;
                    }
                    goto LABEL_285;
                  }
                }
                else
                {
                  if ( v120 == 0x4000 )
                  {
                    if ( v285 > 0x1FF00000000LL )
                    {
                      if ( v97 - 0x400 > 0x7FC00 || v97 - 0x400 >= 0x7FC00 && v95 )
                        goto LABEL_286;
                      v214 = KEY_C_U;
                      v147 = FindOrInsertKeyEntry(&v290, &v214);
                      *(_DWORD *)v147 = v95;
                      *((_DWORD *)v147 + 1) = v97;
                      v212 = KEY_C_D;
                      v145 = FindOrInsertKeyEntry(&v290, &v212);
                      v95 = __PAIR64__(v97, v95) >> 0xA;
                      v97 >>= 0xA;
                    }
                    else
                    {
                      v218 = KEY_C_U;
                      v146 = FindOrInsertKeyEntry(&v290, &v218);
                      *(_DWORD *)v146 = v95;
                      *((_DWORD *)v146 + 1) = v97;
                      v216 = KEY_C_D;
                      v145 = FindOrInsertKeyEntry(&v290, &v216);
                      v97 = __PAIR64__(v97, v95) >> 0x16;
                      v95 <<= 0xA;
                    }
                    goto LABEL_285;
                  }
                  if ( v120 <= 8 )
                  {
                    if ( v120 == 8 )
                      goto LABEL_252;
                    if ( v120 )
                    {
                      if ( v120 <= 2 )
                      {
                        if ( v285 > 0x1FF00000000LL )
                        {
                          if ( (unsigned __int64)(qword_87A6D0 - 0x40000000000LL) <= 0x7FC0000000000LL )
                          {
                            v254 = KEY_FORWARD;
                            v133 = FindOrInsertKeyEntry(&v290, &v254);
                            *(_DWORD *)v133 = v95;
                            *((_DWORD *)v133 + 1) = v97;
                            v252 = KEY_BACK;
                            v295 = __PAIR64__(v97, v95) >> 0xA;
                            v134 = FindOrInsertKeyEntry(&v290, &v252);
                            v135 = HIDWORD(v295);
                            *(_DWORD *)v134 = v295;
                            *((_DWORD *)v134 + 1) = v135;
                            v250 = KEY_U;
                            v136 = FindOrInsertKeyEntry(&v290, &v250);
                            *(_DWORD *)v136 = v95;
                            *((_DWORD *)v136 + 1) = v97;
                            v248 = KEY_D;
                            v137 = FindOrInsertKeyEntry(&v290, &v248);
                            v138 = HIDWORD(v295);
                            *(_DWORD *)v137 = v295;
                            *((_DWORD *)v137 + 1) = v138;
                          }
                        }
                        else
                        {
                          v262 = KEY_FORWARD;
                          v127 = FindOrInsertKeyEntry(&v290, &v262);
                          *(_DWORD *)v127 = v95;
                          *((_DWORD *)v127 + 1) = v97;
                          v260 = KEY_BACK;
                          v295 = __PAIR64__(v97, v95) << 0xA;
                          v128 = FindOrInsertKeyEntry(&v290, &v260);
                          v129 = HIDWORD(v295);
                          *(_DWORD *)v128 = v295;
                          *((_DWORD *)v128 + 1) = v129;
                          v258 = KEY_U;
                          v130 = FindOrInsertKeyEntry(&v290, &v258);
                          *(_DWORD *)v130 = v95;
                          *((_DWORD *)v130 + 1) = v97;
                          v256 = KEY_D;
                          v131 = FindOrInsertKeyEntry(&v290, &v256);
                          v132 = HIDWORD(v295);
                          *(_DWORD *)v131 = v295;
                          *((_DWORD *)v131 + 1) = v132;
                        }
                        goto LABEL_286;
                      }
                      if ( v120 == 4 )
                      {
LABEL_252:
                        if ( v285 > 0x1FF00000000LL )
                        {
                          if ( v97 - 0x400 <= 0x7FC00 && (v97 - 0x400 < 0x7FC00 || !v95) )
                          {
                            v238 = KEY_LEFT;
                            v139 = FindOrInsertKeyEntry(&v290, &v238);
                            *(_DWORD *)v139 = v95;
                            *((_DWORD *)v139 + 1) = v97;
                            v236 = KEY_RIGHT;
                            v295 = __PAIR64__(v97, v95) >> 0xA;
                            v140 = FindOrInsertKeyEntry(&v290, &v236);
                            v141 = HIDWORD(v295);
                            *(_DWORD *)v140 = v295;
                            *((_DWORD *)v140 + 1) = v141;
                            v224 = KEY_L;
                            v142 = FindOrInsertKeyEntry(&v290, &v224);
                            *(_DWORD *)v142 = v95;
                            *((_DWORD *)v142 + 1) = v97;
                            v222 = KEY_R;
                            v143 = FindOrInsertKeyEntry(&v290, &v222);
                            v144 = HIDWORD(v295);
                            *(_DWORD *)v143 = v295;
                            *((_DWORD *)v143 + 1) = v144;
                          }
                        }
                        else
                        {
                          v246 = KEY_LEFT;
                          v121 = FindOrInsertKeyEntry(&v290, &v246);
                          *(_DWORD *)v121 = v95;
                          *((_DWORD *)v121 + 1) = v97;
                          v244 = KEY_RIGHT;
                          v295 = __PAIR64__(v97, v95) << 0xA;
                          v122 = FindOrInsertKeyEntry(&v290, &v244);
                          v123 = HIDWORD(v295);
                          *(_DWORD *)v122 = v295;
                          *((_DWORD *)v122 + 1) = v123;
                          v242 = KEY_L;
                          v124 = FindOrInsertKeyEntry(&v290, &v242);
                          *(_DWORD *)v124 = v95;
                          *((_DWORD *)v124 + 1) = v97;
                          v240 = KEY_R;
                          v125 = FindOrInsertKeyEntry(&v290, &v240);
                          v126 = HIDWORD(v295);
                          *(_DWORD *)v125 = v295;
                          *((_DWORD *)v125 + 1) = v126;
                        }
                        goto LABEL_286;
                      }
                    }
                    goto LABEL_276;
                  }
                  if ( v120 == 0x40 )
                  {
                    v118[6] = v95;
                    v118[7] = v97;
                    v220 = KEY_B;
                    v145 = FindOrInsertKeyEntry(&v290, &v220);
LABEL_285:
                    *(_DWORD *)v145 = v95;
                    *((_DWORD *)v145 + 1) = v97;
                    goto LABEL_286;
                  }
                }
LABEL_276:
                v118[6] = v95;
                v118[7] = v97;
LABEL_286:
                v298 = 0xF;
                v297[4] = 0;
                LOBYTE(v297[0]) = 0;
                std::wstring::assign(v297, &byte_879898, strlen((const char *)&byte_879898));
                v150 = Data_Handler_2A5810();
                ProcessStringKeyData(v150, (int)&v290, v297);
                if ( v298 >= 0x10 )
                  free((void *)v297[0]);
                v151 = cQloc::GetQloc();
                if ( v151->mouse_0 )
                  v151->mouse_0->field_7A = 0;
                v152 = v151->keyboard_4;
                if ( v152 )
                  v152->field_911 = 0;
                BalancedTree_EraseRange(&v290, &v189, (_DWORD *)*v291, v291);
                free(v291);
                return 1;
              }
            }
LABEL_199:
            v295 = __PAIR64__(HIDWORD(v275), v103);
            v288 = v103;
            v289 = (int *)HIDWORD(v275);
            goto LABEL_202;
          }
          if ( v103 == 0x40 )
          {
            v295 = 0x40000;
            v288 = 0x40;
            v289 = 0;
            goto LABEL_202;
          }
          if ( v103 != 0x4000 )
            goto LABEL_199;
          v105 = 0;
        }
        v295 = 0x4000;
        v106 = 0x8000;
        v281 = 0x4000;
        v282 = 0;
      }
      v284 = (int *)v105;
      v283 = v106;
      v289 = (int *)v105;
      v288 = v106;
      goto LABEL_202;
    }
    return 0;
  }
  v153 = cQloc::GetQloc();
  v154 = cQloc::sub_966210(v153, 0, 0);
  v156 = v155;
  if ( GetAsyncKeyState(VK_ESCAPE) < 0 )
  {
    qword_87A6D0 = 0;
    dword_87A6DC = 0;
    v157 = cQloc::GetQloc();
    if ( v157->mouse_0 )
      v157->mouse_0->field_7A = 0;
    v158 = v157->keyboard_4;
    if ( v158 )
      v158->field_911 = 0;
    return 0;
  }
  if ( (v156 & v154) == 0xFFFFFFFF || dword_87A6DC || ((unsigned int)&unk_7E0000 & v154) != 0 )
    return 0;
  v159 = Data_Handler_2A5810();
  v160 = GetConditionalPointer(v159);
  InitTreeAndClone(&v278, (int)v160);
  v161 = (int *)*v279;
  v280 = v161;
  if ( v161 != v279 )
  {
    while ( 1 )
    {
      if ( v161[6] == v154 && v161[7] == v156 )
      {
        v162 = v161[4];
        v163 = v161[5];
        if ( (v162 != dword_81B5E8[2 * (_DWORD)qword_879848] || v163 != dword_81B5EC[2 * (_DWORD)qword_879848])
          && (v162 != 0x80000000 || v163) )
        {
          break;
        }
      }
      FindTreeNextIterator(&v280);
      v161 = v280;
      if ( v280 == v279 )
        goto LABEL_309;
    }
    v168 = dword_81B5E8[2 * (_DWORD)qword_879848];
    v169 = dword_81B5EC[2 * (_DWORD)qword_879848];
    if ( v168 == 0x80000 && !v169 )
    {
      v196 = 0x400;
      v172 = (int)*STLMap_LowerBound(&v278, &v186, &v196);
      if ( *(_DWORD *)(v172 + 0x18) == v154 && *(_DWORD *)(v172 + 0x1C) == v156 )
        goto LABEL_323;
    }
    else if ( v168 == 0x100000 && !v169 )
    {
      v198 = 0x1000;
      v170 = (int)*STLMap_LowerBound(&v278, &v187, &v198);
      if ( *(_DWORD *)(v170 + 0x18) == v154 && *(_DWORD *)(v170 + 0x1C) == v156 )
      {
LABEL_323:
        v171 = cQloc::GetQloc();
        cQloc::sub_73F980(v171, 0);
        std::_Tree<std::_Tmap_traits<unsigned int,TriggerSystem::CTrigger *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,TriggerSystem::CTrigger *>>,0>>::~_Tree<std::_Tmap_traits<unsigned int,TriggerSystem::CTrigger *,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,TriggerSystem::CTrigger *>>,0>>((int)&v278);
        return 1;
      }
    }
    Key.btn_rep2_38.lo = 0;
    Key.btn_rep2_38.hi = 0;
    LODWORD(qword_87A6D0) = v154;
    HIDWORD(qword_87A6D0) = v156;
    dword_87A6DC = 1;
    v173 = cQloc::GetQloc();
    cQloc::sub_73F980(v173, 0);
    v112 = &v278;
    goto LABEL_217;
  }
LABEL_309:
  v164 = *STLMap_LowerBound(&v278, &v284, &dword_81B5E8[2 * qword_879848]);
  if ( v164 != v279 )
  {
    v165 = v164[4];
    v166 = v164[5];
    if ( v165 == 0x40 && !v166 )
    {
      v164[6] = v154;
      v164[7] = v156;
      v275 = 0x40000;
      v167 = STLMap_LowerBound(&v278, &v289, &v275);
    }
    else if ( v165 == 0x80000 && !v166 )
    {
      v164[6] = v154;
      v164[7] = v156;
      v192 = 0x400;
      v167 = STLMap_LowerBound(&v278, (int **)&v285 + 1, &v192);
    }
    else
    {
      if ( v165 != 0x100000 || v166 )
        goto LABEL_330;
      v164[6] = v154;
      v164[7] = v156;
      v194 = 0x1000;
      v167 = STLMap_LowerBound(&v278, (int **)&v282, &v194);
    }
    v164 = *v167;
LABEL_330:
    v164[6] = v154;
    v164[7] = v156;
    v174 = Data_Handler_2A5810();
    ProcessStringKeyData(v174, (int)&v278, 0);
  }
  v175 = cQloc::GetQloc();
  if ( v175->mouse_0 )
    v175->mouse_0->field_7A = 0;
  v176 = v175->keyboard_4;
  if ( v176 )
    v176->field_911 = 0;
  BalancedTree_EraseRange(&v278, (int *)&v295 + 1, (_DWORD *)*v279, v279);
  free(v279);
  return 1;
}
// 3472C0: could not find valid save-restore pair for ebp
// 3475A0: conditional instruction was optimized away because esi.4==0
// 3475A8: conditional instruction was optimized away because esi.4==0
// 3475C0: conditional instruction was optimized away because esi.4==0
// 3475C4: conditional instruction was optimized away because esi.4==0
// 3475D0: conditional instruction was optimized away because esi.4==0
// 3475E6: conditional instruction was optimized away because esi.4==0
// 347721: conditional instruction was optimized away because esi.4==0
// 347731: conditional instruction was optimized away because esi.4==0
// 34791A: conditional instruction was optimized away because edx.4==0
// 347922: conditional instruction was optimized away because edx.4==0
// 34793A: conditional instruction was optimized away because edx.4==0
// 34793E: conditional instruction was optimized away because edx.4==0
// 34794A: conditional instruction was optimized away because edx.4==0
// 347960: conditional instruction was optimized away because edx.4==0
// 347D51: conditional instruction was optimized away because edx.4==0
// 3485AA: conditional instruction was optimized away because eax.4==0
// 3485B2: conditional instruction was optimized away because eax.4==0
// 3485CA: conditional instruction was optimized away because eax.4==0
// 3485CE: conditional instruction was optimized away because eax.4==0
// 3485DA: conditional instruction was optimized away because eax.4==0
// 3485EC: conditional instruction was optimized away because eax.4==0
// 348687: conditional instruction was optimized away because eax.4==0
// 348699: conditional instruction was optimized away because eax.4==0
// 348979: conditional instruction was optimized away because eax.4==0
// 348982: conditional instruction was optimized away because eax.4==0
// 34898B: conditional instruction was optimized away because eax.4==0
// 348A46: conditional instruction was optimized away because edx.4==0
// 348A4E: conditional instruction was optimized away because edx.4==0
// 348A66: conditional instruction was optimized away because edx.4==0
// 348A6A: conditional instruction was optimized away because edx.4==0
// 348A76: conditional instruction was optimized away because edx.4==0
// 348A8C: conditional instruction was optimized away because edx.4==0
// 348EA4: conditional instruction was optimized away because edx.4==0
// 34847B: variable 'v96' is possibly undefined
// 349204: variable 'v155' is possibly undefined
// 81B5E8: using guessed type int dword_81B5E8[];
// 81B5EC: using guessed type int dword_81B5EC[27];
// 81B658: using guessed type int dword_81B658[];
// 81B65C: using guessed type int dword_81B65C[27];
// 879848: using guessed type __int64 qword_879848;
// 87A6D0: using guessed type __int64 qword_87A6D0;
// 87A6DC: using guessed type int dword_87A6DC;

//======================================================================
// gamepad_menu
// FO: 0x00348330 | RVA: 0x00348F30 | VA: 0x00748F30 | address: VERIFIED
// 1.1.0 FO: 0x00349260 | RVA: 0x00349E60 | VA: 0x00749E60 | code: same
// address taken by: controller_menu
//======================================================================
_WORD *__cdecl gamepad_menu(_WORD *a1)
{
  Flags_CONFIG_0 v1; // ecx
  cQlocMessageText *v2; // eax
  cQlocMessageText *v3; // eax
  cQlocLocalisedText *v4; // eax
  cQlocLocalisedText *v5; // eax
  cQlocMessageText *v6; // eax
  cQlocLocalisedText *v7; // edi
  cQlocMessageText *v8; // eax
  int v9; // esi
  char *v10; // eax
  cQlocLocalisedText *v11; // eax
  cQlocLocalisedText *v12; // eax
  char *v13; // ebx
  cQlocLocalisedText *v14; // eax
  cQlocLocalisedText *v15; // eax
  cQlocLocalisedText *v16; // eax
  cQlocLocalisedText *v17; // eax
  cQlocMessageText *v18; // eax
  cQlocLocalisedText *v19; // edi
  cQlocMessageText *v20; // eax
  int v21; // esi
  char *v22; // eax
  cQlocMessageText *v23; // eax
  cQlocMessageText *v24; // eax
  unsigned __int8 v25; // bl
  cQlocLocalisedText *v26; // eax
  cQlocLocalisedText *v27; // eax
  cQlocLocalisedText *v28; // edi
  cQlocMessageText *v29; // eax
  _DWORD *v30; // esi
  char *v31; // edi
  double v32; // st7
  uint32_t v33; // ecx
  cQlocMessageText *v34; // eax
  cQlocMessageText *v35; // eax
  float *RenderParam1; // eax
  LO_KEY_BTN lo; // ecx
  cQlocMessageText *v38; // eax
  cQlocMessageText *v39; // eax
  cQlocMessageText *v40; // eax
  cQlocMessageText *v41; // eax
  cQlocMessageText *v42; // eax
  cQlocMessageText *v43; // eax
  cQlocMessageText *v44; // eax
  cQlocMessageText *v45; // eax
  uint32_t *v46; // edi
  cQlocMessageText *v47; // ebx
  int v48; // eax
  float *v49; // esi
  cQlocMessageText *v50; // eax
  cQlocMessageText *v51; // eax
  int v52; // eax
  _WORD *result; // eax
  char v54; // dl
  uint32_t v55; // ecx
  uint32_t v56; // edx
  float a2; // [esp+1Ch] [ebp-8h] BYREF
  float L; // [esp+20h] [ebp-4h]
  int savedregs; // [esp+24h] [ebp+0h] BYREF

  if ( (dword_87A6E4 & 1) == 0 )
  {
    v1 = pSys->flags_CONFIG_0[0];
    dword_87A6E4 |= 1u;
    byte_87A6E0 = (v1 & 0x8000000) != 0;
  }
  v2 = gQlocText;
  if ( !gQlocText )
  {
    v3 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v3 )
      v2 = cQlocMessageText::cQlocMessageText(v3);
    else
      v2 = 0;
    gQlocText = v2;
  }
  InitializeUIRenderState((int)v2, 0x78, 1, 0x280, 0, 0x14, 5);
  if ( !pBlock )
  {
    v4 = (cQlocLocalisedText *)malloc(8u);
    if ( v4 )
      v5 = cQlocLocalisedText::cQlocLocalisedText(v4);
    else
      v5 = 0;
    pBlock = v5;
    cQlocLocalisedText::sub_4251D0(v5, &NullStr);
  }
  v6 = gQlocText;
  v7 = pBlock;
  if ( !gQlocText )
  {
    v8 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v8 )
      v6 = cQlocMessageText::cQlocMessageText(v8);
    else
      v6 = 0;
    gQlocText = v6;
  }
  v9 = (int)v6;
  v10 = cQlocLocalisedText::sub_4242D0(v7, "text_button_config");
  Render_Text_With_Position_Calc(v9, v10, 1);
  if ( byte_87A6E0 )
  {
    if ( !pBlock )
    {
      v11 = (cQlocLocalisedText *)malloc(8u);
      if ( v11 )
        v12 = cQlocLocalisedText::cQlocLocalisedText(v11);
      else
        v12 = 0;
      pBlock = v12;
      cQlocLocalisedText::sub_4251D0(v12, &NullStr);
    }
    v13 = cQlocLocalisedText::sub_4242D0(pBlock, "text_on");
  }
  else
  {
    if ( !pBlock )
    {
      v14 = (cQlocLocalisedText *)malloc(8u);
      if ( v14 )
        v15 = cQlocLocalisedText::cQlocLocalisedText(v14);
      else
        v15 = 0;
      pBlock = v15;
      cQlocLocalisedText::sub_4251D0(v15, &NullStr);
    }
    L = COERCE_FLOAT(cQlocLocalisedText::sub_4242D0(pBlock, "text_off"));
    v13 = (char *)LODWORD(L);
  }
  if ( !pBlock )
  {
    v16 = (cQlocLocalisedText *)malloc(8u);
    if ( v16 )
      v17 = cQlocLocalisedText::cQlocLocalisedText(v16);
    else
      v17 = 0;
    pBlock = v17;
    cQlocLocalisedText::sub_4251D0(v17, &NullStr);
  }
  v18 = gQlocText;
  v19 = pBlock;
  if ( !gQlocText )
  {
    v20 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v20 )
      v18 = cQlocMessageText::cQlocMessageText(v20);
    else
      v18 = 0;
    gQlocText = v18;
  }
  v21 = (int)v18;
  v22 = cQlocLocalisedText::sub_4242D0(v19, "text_vibrations");
  RenderQlocText(v21, v22, v13, COERCE_INT(0.0), 1, 1);
  v23 = gQlocText;
  if ( !gQlocText )
  {
    v24 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v24 )
      v23 = cQlocMessageText::cQlocMessageText(v24);
    else
      v23 = 0;
    gQlocText = v23;
  }
  v25 = v23->field_160;
  if ( !pBlock )
  {
    v26 = (cQlocLocalisedText *)malloc(8u);
    if ( v26 )
      v27 = cQlocLocalisedText::cQlocLocalisedText(v26);
    else
      v27 = 0;
    pBlock = v27;
    cQlocLocalisedText::sub_4251D0(v27, &NullStr);
    v23 = gQlocText;
  }
  v28 = pBlock;
  if ( !v23 )
  {
    v29 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v29 )
      v23 = cQlocMessageText::cQlocMessageText(v29);
    else
      v23 = 0;
    gQlocText = v23;
  }
  v30 = (_DWORD *)&v23->field_0;
  v31 = cQlocLocalisedText::sub_4242D0(v28, (&off_81B744)[v25]);
  v32 = Calculate_Text_Width_Multilang(v30, v31, 0.22499999);
  v33 = v30[0x23];
  L = (512.0 - v32) * 0.5;
  cQlocMessageText::renderTextWithBounds(v30, &a2, v31, L, 290.0, v33, 0.22499999);
  v34 = gQlocText;
  if ( !gQlocText )
  {
    v35 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v35 )
      v34 = cQlocMessageText::cQlocMessageText(v35);
    else
      v34 = 0;
    gQlocText = v34;
  }
  Menu_ProcessInput(&v34->field_0, COERCE_FLOAT(&savedregs), 1, 0);
  RenderParam1 = UI_getRenderParam1(1);
  RenderParam1[3] = 0.0;
  RenderParam1[4] = 0.0;
  RenderParam1[5] = 1.0;
  RenderParam1[6] = 0.25;
  RenderParam1[0xA] = 0.64999998;
  RenderParam1[0xB] = 0.16249999;
  lo = Key.btn_trg_20.lo;
  if ( (Key.btn_trg_20.lo & LO_KEY_U) != 0 )
  {
    v38 = gQlocText;
    if ( !gQlocText )
    {
      v39 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v39 )
        v38 = cQlocMessageText::cQlocMessageText(v39);
      else
        v38 = 0;
      gQlocText = v38;
    }
    cEm_ProcessNextFrame(v38);
    lo = Key.btn_trg_20.lo;
  }
  if ( (lo & LO_KEY_D) != 0 )
  {
    v40 = gQlocText;
    if ( !gQlocText )
    {
      v41 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v41 )
        v40 = cQlocMessageText::cQlocMessageText(v41);
      else
        v40 = 0;
      gQlocText = v40;
    }
    UpdateSoundSequencer(v40);
  }
  if ( KeyTrgCheck(KEY_CANCEL) )
  {
    SndCall(0, 0x39u, 0, 0, 0, 0);
    v42 = gQlocText;
    if ( !gQlocText )
    {
      v43 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v43 )
        v42 = cQlocMessageText::cQlocMessageText(v43);
      else
        v42 = 0;
      gQlocText = v42;
    }
    v42->field_160 = 0;
    v42->field_168 = 0;
    v44 = gQlocText;
    if ( !gQlocText )
    {
      v45 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v45 )
        v44 = cQlocMessageText::cQlocMessageText(v45);
      else
        v44 = 0;
      gQlocText = v44;
    }
    v46 = &v44->field_A4;
    v47 = v44;
    v48 = v44->field_A4;
    if ( v48 != 0xFFFFFFFF )
    {
      v49 = UI_getRenderParam1(v48);
      SetupFadeTransition((int)v49, 2, 1, 0, 0);
      Audio_Function_580970((int)v49);
      *v46 = 0xFFFFFFFF;
    }
    v47->field_F0[v47->field_170--] = 0;
  }
  v50 = gQlocText;
  if ( !gQlocText )
  {
    v51 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v51 )
      v50 = cQlocMessageText::cQlocMessageText(v51);
    else
      v50 = 0;
    gQlocText = v50;
  }
  v52 = LOBYTE(v50->field_160);
  if ( v52 )
  {
    result = (_WORD *)(v52 - 1);
    if ( !result )
    {
      v54 = byte_87A6E0;
      if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
        v54 = byte_87A6E0 == 0;
      if ( (Key.btn_trg_20.lo & LO_KEY_L) != 0 )
        v54 = v54 == 0;
      result = 0;
      if ( (Key.btn_trg_20.lo & LO_KEY_R) != 0 )
        v54 = v54 == 0;
      if ( byte_87A6E0 != v54 )
      {
        byte_87A6E0 = v54;
        SndCall(0, 0x35u, 0, 0, 0, 0);
        result = pSys;
        if ( byte_87A6E0 )
        {
          v55 = vib_level_1407;
          v56 = vib_time_1406;
          pSys->flags_CONFIG_0[0] |= CFG_VIBRATION;
          VibSet(v56, v55, 0, 4u);
          result = &pG->IsDevConsole_0;
          pG->Flags_STOP_0_170 &= ~SPF_VIBRATION;
        }
        else
        {
          pSys->flags_CONFIG_0[0] &= ~CFG_VIBRATION;
        }
      }
    }
  }
  else
  {
    result = (_WORD *)(Key.btn_trg_20.lo & LO_KEY_OK);
    if ( (Key.btn_trg_20.lo & LO_KEY_OK) != 0 )
    {
      configurePadType();
      *(_BYTE *)a1 = 2;
      a1[1] = 0;
      return a1;
    }
  }
  return result;
}
// 87A6E0: using guessed type char byte_87A6E0;
// 87A6E4: using guessed type int dword_87A6E4;

//======================================================================
// brightness_menu
// FO: 0x00348A90 | RVA: 0x00349690 | VA: 0x00749690 | address: VERIFIED
// 1.1.0 FO: 0x003499C0 | RVA: 0x0034A5C0 | VA: 0x0074A5C0 | code: same
// called by: OptionScreen::move
//======================================================================
int __usercall brightness_menu@<eax>(OptionScreen *pOpt@<ecx>)
{
  int v1; // ebp
  OptionScreen *v2; // edi
  ID_UNIT *v3; // eax
  ID_UNIT *v4; // eax
  SYSTEM_SAVE_WORK *v5; // edx
  LO_KEY_BTN lo; // ecx
  int v7; // esi
  uint8_t v8; // al
  int8_t rno2_2; // cl
  int8_t v10; // al
  int v11; // esi
  float v12; // edi
  ID_UNIT *v13; // eax
  int v14; // edx
  double v15; // st7
  int v16; // esi
  ID_UNIT *v17; // eax
  ID_UNIT *v18; // eax
  ID_UNIT *v19; // eax
  ID_UNIT *v20; // eax
  ID_UNIT *v21; // eax
  ID_UNIT *v22; // eax
  ID_UNIT *v23; // edi
  ID_UNIT *v24; // eax
  uint8_t v25; // dl
  ID_UNIT *v26; // ecx
  OptionScreen *v27; // eax
  ID_UNIT *v28; // edi
  ID_UNIT *v29; // eax
  cQloc *Qloc; // eax
  cQloc *v31; // eax
  cQlocMessageText *v32; // eax
  cQlocMessageText *v33; // eax
  cQlocLocalisedText *v34; // eax
  cQlocLocalisedText *v35; // eax
  cQlocMessageText *v36; // eax
  cQlocLocalisedText *v37; // edi
  cQlocMessageText *v38; // eax
  _DWORD *v39; // esi
  char *v40; // edi
  double v41; // st7
  uint32_t v42; // edx
  cQlocMessageText *v43; // eax
  cQlocMessageText *v44; // eax
  float v46; // [esp+18h] [ebp-94h] BYREF
  __m128 v47; // [esp+20h] [ebp-8Ch] BYREF
  OptionScreen *v48; // [esp+34h] [ebp-78h]
  ID_UNIT *brightness_A; // [esp+38h] [ebp-74h]
  float v50; // [esp+3Ch] [ebp-70h]
  int scale; // [esp+44h] [ebp-68h]
  cQlocMouseState v52; // [esp+48h] [ebp-64h] BYREF
  Vec v53; // [esp+78h] [ebp-34h] BYREF
  Vec v54; // [esp+84h] [ebp-28h] BYREF
  Vec pos0_94; // [esp+90h] [ebp-1Ch] BYREF
  _DWORD v56[3]; // [esp+A0h] [ebp-Ch] BYREF
  _UNKNOWN *retaddr; // [esp+ACh] [ebp+0h]

  v56[0] = v1;
  v56[1] = retaddr;
  v2 = pOpt;
  v48 = pOpt;
  v3 = IDSystem::unitPtr(&IdSys, 7u, IDC_OPTION);
  v3->pos0_94.y = -150.0;
  v3->size0_W_DC = 1024.0;
  v3->size0_H_E0 = 80.0;
  if ( KeyTrgCheck(KEY_CANCEL) )
  {
    SndCall(0, 0x39u, 0, 0, 0, 0);
    v4 = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION_BG);
    v4->rev_flag_8A &= 0xF0u;
    back_to_top_menu(v2);
    return 0;
  }
  if ( !v2->_rno2_2 )
  {
    v5 = pSys;
    lo = Key.btn_trg_20.lo;
    brightness_A = (ID_UNIT *)pSys->brightness_A;
    if ( (Key.btn_trg_20.lo & LO_KEY_L) != 0 )
    {
      --pSys->brightness_A;
      v5 = pSys;
      lo = Key.btn_trg_20.lo;
    }
    if ( (lo & LO_KEY_R) != 0 )
    {
      ++v5->brightness_A;
      v5 = pSys;
    }
    v7 = v5->brightness_A;
    if ( v7 >= MIN_OFS_1414 + DEFAULT_1413 )
    {
      v8 = MAX_OFS_1415 + DEFAULT_1413;
      if ( v7 <= MAX_OFS_1415 + DEFAULT_1413 )
        v8 = v5->brightness_A;
    }
    else
    {
      v8 = MIN_OFS_1414 + DEFAULT_1413;
    }
    v5->brightness_A = v8;
    if ( brightness_A != (ID_UNIT *)pSys->brightness_A )
      SndCall(0, 0x3Bu, 0, 0, 0, 0);
    v2 = v48;
  }
  rno2_2 = v2->_rno2_2;
  v10 = 0;
  v11 = rno2_2;
  if ( rno2_2 >= 0 )
    v10 = rno2_2 > 0 ? 0 : rno2_2;
  v2->_rno2_2 = v10;
  if ( rno2_2 != v10 )
    SndCall(0, 0x34u, 0, 0, 0, 0);
  LODWORD(v12) = pSys->brightness_A - DEFAULT_1413;
  v50 = v12;
  *(float *)&v13 = COERCE_FLOAT(IDSystem::unitPtr(&IdSys, 8u, IDC_OPTION));
  v14 = v48->_rno2_2;
  brightness_A = v13;
  if ( v11 != v14 )
    IDSystem::setTime(&IdSys, v13, 0);
  v50 = (float)SLODWORD(v50);
  v15 = v50;
  if ( v50 < 0.0 )
    v15 = -v15;
  v50 = v15;
  v16 = (int)v50;
  if ( v12 == 0.0 )
  {
    v17 = IDSystem::unitPtr(&IdSys, 4u, IDC_OPTION);
    v17->be_flag_0 &= ~8u;
  }
  else
  {
    if ( SLODWORD(v12) > 0 )
    {
      v18 = IDSystem::unitPtr(&IdSys, 4u, IDC_OPTION);
      v18->be_flag_0 &= ~8u;
      v19 = IDSystem::unitPtr(&IdSys, 5u, IDC_OPTION);
      v19->be_flag_0 |= 8u;
      goto LABEL_29;
    }
    v20 = IDSystem::unitPtr(&IdSys, 4u, IDC_OPTION);
    v20->be_flag_0 |= 8u;
  }
  v21 = IDSystem::unitPtr(&IdSys, 5u, IDC_OPTION);
  v21->be_flag_0 &= ~8u;
LABEL_29:
  v50 = 0.0;
  do
  {
    v22 = IDSystem::unitPtr(&IdSys, LOBYTE(v50) + 4, IDC_OPTION);
    if ( v48->_rno2_2 )
    {
      *(_DWORD *)&v22->col0_R_EC = 0xFFFFFFFF;
    }
    else
    {
      v23 = brightness_A;
      scale = (int)brightness_A->col_R_F4;
      v22->col0_R_EC = scale;
      scale = (int)v23->col_G_F8;
      v22->col0_G_ED = scale;
      scale = (int)v23->col_B_FC;
      v22->col0_B_EE = scale;
      scale = (int)v23->col_A_100;
      v22->col0_A_EF = scale;
    }
    ++LODWORD(v50);
  }
  while ( SLODWORD(v50) < 2 );
  v50 = 0.0;
  do
  {
    scale = v16 % 0xA;
    v16 /= 0xA;
    v24 = IDSystem::unitPtr(&IdSys, 3 - LOBYTE(v50), IDC_OPTION);
    v25 = scale;
    v26 = v24;
    v27 = v48;
    v26->tex_flag_8B |= 2u;
    v26->texNo_7A = v25;
    if ( v27->_rno2_2 )
    {
      *(_DWORD *)&v26->col0_R_EC = 0xFFFFFFFF;
    }
    else
    {
      v28 = brightness_A;
      scale = (int)brightness_A->col_R_F4;
      v26->col0_R_EC = scale;
      scale = (int)v28->col_G_F8;
      v26->col0_G_ED = scale;
      scale = (int)v28->col_B_FC;
      v26->col0_B_EE = scale;
      scale = (int)v28->col_A_100;
      v26->col0_A_EF = scale;
    }
    ++LODWORD(v50);
  }
  while ( SLODWORD(v50) < 2 );
  pos0_94 = IDSystem::unitPtr(&IdSys, 9u, IDC_OPTION)->pos0_94;
  v54 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_OPTION)->pos0_94;
  *(float *)&scale = (double)(pSys->brightness_A - MIN_OFS_1414 - DEFAULT_1413) / (double)(MAX_OFS_1415 - MIN_OFS_1414);
  PSVECSubtract(&v54, &pos0_94, &v53);
  PSVECScale(&v53, &v53, *(float *)&scale);
  v29 = IDSystem::unitPtr(&IdSys, 1u, IDC_OPTION);
  PSVECAdd(&pos0_94, &v53, &v29->pos0_94);
  v50 = pos0_94.x - 2.0;
  *(float *)&v48 = v54.x + 4.0;
  Qloc = cQloc::GetQloc();
  cQloc::transformMouse(Qloc, &v47);
  brightness_A = (ID_UNIT *)v47.m128_i32[0];
  scale = _mm_shuffle_ps(v47, v47, 0x55).m128_u32[0];
  if ( v50 < (double)v47.m128_f32[0]
    && *(float *)&v48 > (double)v47.m128_f32[0]
    && *(float *)&scale < 78.0
    && *(float *)&scale > 26.0 )
  {
    v31 = cQloc::GetQloc();
    cQloc::CopyStateMouse(v31, &v52);
    if ( (v52.buttonsRaw_hi_18 & 0x200) != 0 )
    {
      scale = (int)(fabs(pos0_94.x - *(float *)&brightness_A)
                  / fabs(v54.x - pos0_94.x)
                  * (double)(MAX_OFS_1415 - MIN_OFS_1414)
                  + (double)MIN_OFS_1414
                  + (double)DEFAULT_1413);
      pSys->brightness_A = scale;
    }
  }
  IDSystem::unitPtr(&IdSys, 6u, IDC_OPTION)->be_flag_0 = 0;
  v32 = gQlocText;
  if ( !gQlocText )
  {
    v33 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v33 )
      v32 = cQlocMessageText::cQlocMessageText(v33);
    else
      v32 = 0;
    gQlocText = v32;
  }
  InitializeUIRenderState((int)v32, 0x78, 0xFFFFFFFF, 0, 0, 0x14, 5);
  if ( !pBlock )
  {
    v34 = (cQlocLocalisedText *)malloc(8u);
    if ( v34 )
      v35 = cQlocLocalisedText::cQlocLocalisedText(v34);
    else
      v35 = 0;
    pBlock = v35;
    cQlocLocalisedText::sub_4251D0(v35, &NullStr);
  }
  v36 = gQlocText;
  v37 = pBlock;
  if ( !gQlocText )
  {
    v38 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v38 )
      v36 = cQlocMessageText::cQlocMessageText(v38);
    else
      v36 = 0;
    gQlocText = v36;
  }
  v39 = (_DWORD *)&v36->field_0;
  v40 = cQlocLocalisedText::sub_4242D0(v37, "text_brightness_tooltip");
  v41 = Calculate_Text_Width_Multilang(v39, v40, 0.22499999);
  v42 = v39[0x23];
  *(float *)&scale = (512.0 - v41) * 0.5;
  cQlocMessageText::renderTextWithBounds(v39, &v46, v40, *(float *)&scale, 290.0, v42, 0.22499999);
  v43 = gQlocText;
  if ( !gQlocText )
  {
    v44 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v44 )
      v43 = cQlocMessageText::cQlocMessageText(v44);
    else
      v43 = 0;
    gQlocText = v43;
  }
  Menu_ProcessInput(&v43->field_0, COERCE_FLOAT(v56), 1, 1);
  return 0;
}
// 34A5C0: could not find valid save-restore pair for ebp
// 34A7E5: conditional instruction was optimized away because edi.4<0
// 34A5CC: variable 'v1' is possibly undefined
// 81B8E0: using guessed type int MAX_OFS_1415;
// 81B8E4: using guessed type int DEFAULT_1413;
// 81B8E8: using guessed type int MIN_OFS_1414;

//======================================================================
// retry_load_menu
// FO: 0x003493F0 | RVA: 0x00349FF0 | VA: 0x00749FF0 | address: VERIFIED
// 1.1.0 FO: 0x0034A320 | RVA: 0x0034AF20 | VA: 0x0074AF20 | code: same
// called by: OptionScreen::move
//======================================================================
int __cdecl retry_load_menu(OptionScreen *pOpt)
{
  int v1; // ebp
  cQlocMessageText *v2; // eax
  cQlocMessageText *v3; // eax
  cQlocMessageText *v4; // eax
  cQlocMessageText *v5; // eax
  cQlocLocalisedText *v6; // eax
  cQlocLocalisedText *v7; // eax
  cQlocMessageText *v8; // eax
  cQlocLocalisedText *v9; // edi
  cQlocMessageText *v10; // eax
  int v11; // esi
  char *v12; // eax
  cQlocLocalisedText *v13; // eax
  cQlocLocalisedText *v14; // eax
  cQlocMessageText *v15; // eax
  cQlocLocalisedText *v16; // edi
  cQlocMessageText *v17; // eax
  cQlocLocalisedText *v18; // eax
  cQlocLocalisedText *v19; // eax
  cQlocMessageText *v20; // eax
  int v21; // esi
  char *v22; // eax
  cQlocLocalisedText *v23; // eax
  cQlocLocalisedText *v24; // eax
  cQlocMessageText *v25; // eax
  cQlocLocalisedText *v26; // edi
  cQlocMessageText *v27; // eax
  int v28; // esi
  char *v29; // eax
  cQlocMessageText *v30; // eax
  cQlocMessageText *v31; // eax
  cQlocLocalisedText *v32; // eax
  cQlocLocalisedText *v33; // eax
  cQlocLocalisedText *v34; // edi
  cQlocMessageText *v35; // eax
  _DWORD *v36; // esi
  char *v37; // edi
  double v38; // st7
  uint32_t v39; // ecx
  float *RenderParam1; // eax
  int8_t rno3_3; // al
  LO_KEY_BTN lo; // esi
  cQlocMessageText *v43; // eax
  cQlocMessageText *v44; // eax
  cQlocMessageText *v45; // eax
  cQlocMessageText *v46; // eax
  cQlocMessageText *v47; // eax
  cQlocMessageText *v48; // eax
  cQlocMessageText *v49; // eax
  cQlocMessageText *v50; // eax
  cQlocMessageText *v51; // eax
  cQlocMessageText *v52; // eax
  int v53; // eax
  int v54; // eax
  OptionScreen *v55; // esi
  cQloc *Qloc; // eax
  cQloc *v58; // eax
  cQlocMessageText *v59; // eax
  cQlocMessageText *v60; // eax
  cQlocLocalisedText *v61; // eax
  cQlocLocalisedText *v62; // eax
  cQlocLocalisedText *v63; // edi
  cQlocMessageText *v64; // eax
  _DWORD *v65; // esi
  char *v66; // edi
  double v67; // st7
  uint32_t v68; // eax
  cQlocMessageText *v69; // eax
  cQlocLocalisedText *v70; // eax
  cQlocLocalisedText *v71; // eax
  cQlocLocalisedText *v72; // edi
  cQlocMessageText *v73; // eax
  _DWORD *v74; // esi
  char *v75; // edi
  double v76; // st7
  uint32_t v77; // edx
  int v78; // ecx
  cQlocLocalisedText *v79; // eax
  cQlocLocalisedText *v80; // eax
  cQlocLocalisedText *v81; // eax
  cQlocLocalisedText *v82; // edi
  cQlocLocalisedText *v83; // eax
  cQlocLocalisedText *v84; // eax
  cQlocLocalisedText *v85; // esi
  const char *v86; // eax
  cQlocLocalisedText *v87; // eax
  cQlocLocalisedText *v88; // eax
  cQlocLocalisedText *v89; // eax
  cQlocLocalisedText *v90; // edi
  cQlocLocalisedText *v91; // eax
  cQlocLocalisedText *v92; // eax
  cQlocLocalisedText *v93; // esi
  const char *v94; // eax
  cQlocMessageText *v95; // eax
  _DWORD *v96; // esi
  double v97; // st7
  uint32_t v98; // edx
  cQlocMessageText *v99; // eax
  cQlocMessageText *v100; // eax
  cQloc *v101; // eax
  cQlocMessageText *v102; // eax
  cQlocMessageText *v103; // eax
  OptionScreen *v104; // edi
  ID_UNIT *v105; // esi
  cQlocMessageText *v106; // eax
  cQlocMessageText *v107; // eax
  OptionScreen *v108; // esi
  uint8_t v109; // al
  uint32_t v110; // eax
  int i; // esi
  int j; // esi
  _BYTE *v113; // [esp+8h] [ebp-C4h]
  char a7; // [esp+Ch] [ebp-C0h]
  const char *a7a; // [esp+Ch] [ebp-C0h]
  const char *a7b; // [esp+Ch] [ebp-C0h]
  float v117; // [esp+20h] [ebp-ACh] BYREF
  float v118; // [esp+28h] [ebp-A4h] BYREF
  float v119; // [esp+30h] [ebp-9Ch] BYREF
  float v120; // [esp+38h] [ebp-94h] BYREF
  __m128 v121; // [esp+40h] [ebp-8Ch] BYREF
  unsigned __int8 v122; // [esp+53h] [ebp-79h]
  float v123; // [esp+54h] [ebp-78h]
  float L; // [esp+58h] [ebp-74h]
  OptionScreen *v125; // [esp+5Ch] [ebp-70h]
  cQlocMouseState v126; // [esp+60h] [ebp-6Ch] BYREF
  char v127[44]; // [esp+94h] [ebp-38h] BYREF
  _DWORD v128[3]; // [esp+C0h] [ebp-Ch] BYREF
  _UNKNOWN *retaddr; // [esp+CCh] [ebp+0h]

  v128[0] = v1;
  v128[1] = retaddr;
  v125 = pOpt;
  v123 = 0.0;
  do
  {
    LOBYTE(L) = LOBYTE(v123) + 2;
    IDSystem::unitPtr(&IdSys, LOBYTE(v123) + 2, IDC_OPTION);
    IDSystem::unitPtr(&IdSys, LOBYTE(v123) + 2, IDC_OPTION)->be_flag_0 = 0;
    ++LODWORD(v123);
  }
  while ( SLODWORD(v123) < 5 );
  if ( !uiActive )
    uiActive = 1;
  v2 = gQlocText;
  if ( !gQlocText )
  {
    v3 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v3 )
      v2 = cQlocMessageText::cQlocMessageText(v3);
    else
      v2 = 0;
    gQlocText = v2;
  }
  InitializeUIRenderState((int)v2, 0x78, 1, 0x280, 5u, 0x14, 5);
  v4 = gQlocText;
  if ( !gQlocText )
  {
    v5 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v5 )
      v4 = cQlocMessageText::cQlocMessageText(v5);
    else
      v4 = 0;
    gQlocText = v4;
  }
  v4->unk_7C[8] = 1;
  if ( !pBlock )
  {
    v6 = (cQlocLocalisedText *)malloc(8u);
    if ( v6 )
      v7 = cQlocLocalisedText::cQlocLocalisedText(v6);
    else
      v7 = 0;
    pBlock = v7;
    cQlocLocalisedText::sub_4251D0(v7, &NullStr);
  }
  v8 = gQlocText;
  v9 = pBlock;
  if ( !gQlocText )
  {
    v10 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v10 )
      v8 = cQlocMessageText::cQlocMessageText(v10);
    else
      v8 = 0;
    gQlocText = v8;
  }
  v11 = (int)v8;
  v12 = cQlocLocalisedText::sub_4242D0(v9, off_81B768);
  Render_Text_With_Position_Calc(v11, v12, 1);
  if ( (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ADA_GAME|SYS_OMAKE_ETC_GAME)) != 0 )
  {
    if ( !pBlock )
    {
      v18 = (cQlocLocalisedText *)malloc(8u);
      if ( v18 )
        v19 = cQlocLocalisedText::cQlocLocalisedText(v18);
      else
        v19 = 0;
      pBlock = v19;
      cQlocLocalisedText::sub_4251D0(v19, &NullStr);
    }
    v15 = gQlocText;
    v16 = pBlock;
    if ( !gQlocText )
    {
      v20 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v20 )
        v15 = cQlocMessageText::cQlocMessageText(v20);
      else
        v15 = 0;
      gQlocText = v15;
    }
    a7 = 0;
    v113 = off_81B76C;
  }
  else
  {
    if ( !pBlock )
    {
      v13 = (cQlocLocalisedText *)malloc(8u);
      if ( v13 )
        v14 = cQlocLocalisedText::cQlocLocalisedText(v13);
      else
        v14 = 0;
      pBlock = v14;
      cQlocLocalisedText::sub_4251D0(v14, &NullStr);
    }
    v15 = gQlocText;
    v16 = pBlock;
    if ( !gQlocText )
    {
      v17 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v17 )
      {
        v15 = cQlocMessageText::cQlocMessageText(v17);
        a7 = 1;
        gQlocText = v15;
        v113 = off_81B76C;
        goto LABEL_47;
      }
      v15 = 0;
      gQlocText = 0;
    }
    a7 = 1;
    v113 = off_81B76C;
  }
LABEL_47:
  v21 = (int)v15;
  v22 = cQlocLocalisedText::sub_4242D0(v16, v113);
  Render_Text_With_Position_Calc(v21, v22, a7);
  if ( !pBlock )
  {
    v23 = (cQlocLocalisedText *)malloc(8u);
    if ( v23 )
      v24 = cQlocLocalisedText::cQlocLocalisedText(v23);
    else
      v24 = 0;
    pBlock = v24;
    cQlocLocalisedText::sub_4251D0(v24, &NullStr);
  }
  v25 = gQlocText;
  v26 = pBlock;
  if ( !gQlocText )
  {
    v27 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v27 )
      v25 = cQlocMessageText::cQlocMessageText(v27);
    else
      v25 = 0;
    gQlocText = v25;
  }
  v28 = (int)v25;
  v29 = cQlocLocalisedText::sub_4242D0(v26, off_81B770);
  Render_Text_With_Position_Calc(v28, v29, 1);
  v30 = gQlocText;
  if ( !gQlocText )
  {
    v31 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v31 )
      v30 = cQlocMessageText::cQlocMessageText(v31);
    else
      v30 = 0;
    gQlocText = v30;
  }
  v122 = v30->field_160;
  if ( !pBlock )
  {
    v32 = (cQlocLocalisedText *)malloc(8u);
    if ( v32 )
      v33 = cQlocLocalisedText::cQlocLocalisedText(v32);
    else
      v33 = 0;
    pBlock = v33;
    cQlocLocalisedText::sub_4251D0(v33, &NullStr);
    v30 = gQlocText;
  }
  v34 = pBlock;
  if ( !v30 )
  {
    v35 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v35 )
      v30 = cQlocMessageText::cQlocMessageText(v35);
    else
      v30 = 0;
    gQlocText = v30;
  }
  v36 = (_DWORD *)&v30->field_0;
  v37 = cQlocLocalisedText::sub_4242D0(v34, (&off_81B774)[v122]);
  v38 = Calculate_Text_Width_Multilang(v36, v37, 0.22499999);
  v39 = v36[0x23];
  L = (512.0 - v38) * 0.5;
  cQlocMessageText::renderTextWithBounds(v36, &v118, v37, L, 290.0, v39, 0.22499999);
  IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
  RenderParam1 = UI_getRenderParam1(1);
  RenderParam1[3] = 0.0;
  RenderParam1[4] = 0.5;
  RenderParam1[5] = 1.0;
  RenderParam1[6] = 0.75;
  RenderParam1[0xA] = 0.64999998;
  RenderParam1[0xB] = 0.16249999;
  rno3_3 = v125->_rno3_3;
  if ( !rno3_3 )
  {
    lo = Key.btn_trg_20.lo;
    if ( (Key.btn_trg_20.lo & 0x1000000) != 0 )
    {
      v43 = gQlocText;
      if ( !gQlocText )
      {
        v44 = (cQlocMessageText *)malloc(0x1B0u);
        if ( v44 )
          v43 = cQlocMessageText::cQlocMessageText(v44);
        else
          v43 = 0;
        gQlocText = v43;
      }
      cEm_ProcessNextFrame(v43);
      lo = Key.btn_trg_20.lo;
    }
    if ( (lo & 0x2000000) != 0 )
    {
      v45 = gQlocText;
      if ( !gQlocText )
      {
        v46 = (cQlocMessageText *)malloc(0x1B0u);
        if ( v46 )
          v45 = cQlocMessageText::cQlocMessageText(v46);
        else
          v45 = 0;
        gQlocText = v45;
      }
      UpdateSoundSequencer(v45);
      lo = Key.btn_trg_20.lo;
    }
    v47 = gQlocText;
    if ( (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ADA_GAME|SYS_OMAKE_ETC_GAME)) != 0 )
    {
      if ( !gQlocText )
      {
        v48 = (cQlocMessageText *)malloc(0x1B0u);
        if ( v48 )
        {
          v47 = cQlocMessageText::cQlocMessageText(v48);
          lo = Key.btn_trg_20.lo;
        }
        else
        {
          v47 = 0;
        }
        gQlocText = v47;
      }
      if ( LOBYTE(v47->field_160) == 1 )
      {
        if ( (lo & 0x1000000) != 0 )
        {
          v47->field_160 = 0;
          v47 = gQlocText;
          lo = Key.btn_trg_20.lo;
        }
        if ( (lo & 0x2000000) != 0 )
        {
          if ( !v47 )
          {
            v49 = (cQlocMessageText *)malloc(0x1B0u);
            if ( v49 )
              v47 = cQlocMessageText::cQlocMessageText(v49);
            else
              v47 = 0;
            gQlocText = v47;
          }
          v47->field_160 = 2;
          v47 = gQlocText;
        }
      }
    }
    if ( !v47 )
    {
      v50 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v50 )
        v47 = cQlocMessageText::cQlocMessageText(v50);
      else
        v47 = 0;
      gQlocText = v47;
    }
    Menu_ProcessInput(&v47->field_0, COERCE_FLOAT(v128), 1, 0);
    if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
    {
      v51 = gQlocText;
      if ( !gQlocText )
      {
        v52 = (cQlocMessageText *)malloc(0x1B0u);
        if ( v52 )
          v51 = cQlocMessageText::cQlocMessageText(v52);
        else
          v51 = 0;
        gQlocText = v51;
      }
      v53 = LOBYTE(v51->field_160);
      if ( !v53 )
        goto LABEL_117;
      v54 = v53 - 1;
      if ( !v54 )
      {
        v55 = v125;
        *(_WORD *)&v125->_rno3_3 = 5;
        SndCall(0, 0x36u, 0, 0, 0, 0);
        goto LABEL_121;
      }
      if ( v54 == 1 )
      {
LABEL_117:
        v55 = v125;
        v125->_rno3_3 = 1;
        yes_1397 = 1;
        SndCall(0, 0x37u, 0, 0, 0, 0);
        goto LABEL_121;
      }
    }
    v55 = v125;
LABEL_121:
    if ( KeyTrgCheck(KEY_CANCEL) )
    {
      SndCall(0, 0x39u, 0, 0, 0, 0);
      back_to_top_menu(v55);
      return 0;
    }
    return 1;
  }
  if ( rno3_3 == 1 )
  {
    if ( iLastUsedController == ControllerType_Mouse )
    {
      Qloc = cQloc::GetQloc();
      cQloc::renderMouse(Qloc);
      v58 = cQloc::GetQloc();
      cQloc::transformMouse(v58, &v121);
      v123 = v121.m128_f32[0];
      L = _mm_shuffle_ps(v121, v121, 0x55).m128_f32[0];
      if ( L < -120.0 )
        yes_1397 = v123 > 0.0;
    }
    v59 = gQlocText;
    if ( !gQlocText )
    {
      v60 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v60 )
        v59 = cQlocMessageText::cQlocMessageText(v60);
      else
        v59 = 0;
      gQlocText = v59;
    }
    if ( !LOBYTE(v59->field_160) )
    {
      if ( !pBlock )
      {
        v61 = (cQlocLocalisedText *)malloc(8u);
        if ( v61 )
          v62 = cQlocLocalisedText::cQlocLocalisedText(v61);
        else
          v62 = 0;
        pBlock = v62;
        cQlocLocalisedText::sub_4251D0(v62, &NullStr);
        v59 = gQlocText;
      }
      v63 = pBlock;
      if ( !v59 )
      {
        v64 = (cQlocMessageText *)malloc(0x1B0u);
        if ( v64 )
          v59 = cQlocMessageText::cQlocMessageText(v64);
        else
          v59 = 0;
        gQlocText = v59;
      }
      v65 = (_DWORD *)&v59->field_0;
      v66 = cQlocLocalisedText::sub_4242D0(v63, "text_restart_game");
      v67 = Calculate_Text_Width_Multilang(v65, v66, 0.22499999);
      v68 = v65[0x23];
      L = (512.0 - v67) * 0.5;
      cQlocMessageText::renderTextWithBounds(v65, &v120, v66, L, 302.0, v68, 0.22499999);
      v59 = gQlocText;
    }
    if ( !v59 )
    {
      v69 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v69 )
        v59 = cQlocMessageText::cQlocMessageText(v69);
      else
        v59 = 0;
      gQlocText = v59;
    }
    if ( LOBYTE(v59->field_160) == 2 )
    {
      if ( !pBlock )
      {
        v70 = (cQlocLocalisedText *)malloc(8u);
        if ( v70 )
          v71 = cQlocLocalisedText::cQlocLocalisedText(v70);
        else
          v71 = 0;
        pBlock = v71;
        cQlocLocalisedText::sub_4251D0(v71, &NullStr);
        v59 = gQlocText;
      }
      v72 = pBlock;
      if ( !v59 )
      {
        v73 = (cQlocMessageText *)malloc(0x1B0u);
        if ( v73 )
          v59 = cQlocMessageText::cQlocMessageText(v73);
        else
          v59 = 0;
        gQlocText = v59;
      }
      v74 = (_DWORD *)&v59->field_0;
      v75 = cQlocLocalisedText::sub_4242D0(v72, "text_return_menu");
      v76 = Calculate_Text_Width_Multilang(v74, v75, 0.22499999);
      v77 = v74[0x23];
      L = (512.0 - v76) * 0.5;
      cQlocMessageText::renderTextWithBounds(v74, &v119, v75, L, 302.0, v77, 0.22499999);
      v59 = gQlocText;
    }
    if ( (Key.btn_trg_20.lo & 0xC000000) != 0 )
    {
      SndCall(0, 0x34u, 0, 0, 0, 0);
      v78 = (yes_1397 + 1) % 2;
      v59 = gQlocText;
      yes_1397 = v78;
    }
    else
    {
      v78 = yes_1397;
    }
    if ( !v78 )
    {
      v79 = pBlock;
      if ( !pBlock )
      {
        v80 = (cQlocLocalisedText *)malloc(8u);
        if ( v80 )
          v81 = cQlocLocalisedText::cQlocLocalisedText(v80);
        else
          v81 = 0;
        pBlock = v81;
        cQlocLocalisedText::sub_4251D0(v81, &NullStr);
        v79 = pBlock;
      }
      v82 = v79;
      if ( !v79 )
      {
        v83 = (cQlocLocalisedText *)malloc(8u);
        if ( v83 )
          v84 = cQlocLocalisedText::cQlocLocalisedText(v83);
        else
          v84 = 0;
        pBlock = v84;
        cQlocLocalisedText::sub_4251D0(v84, &NullStr);
        v79 = pBlock;
      }
      v85 = v79;
      a7a = cQlocLocalisedText::sub_4242D0(v82, "text_no");
      v86 = cQlocLocalisedText::sub_4242D0(v85, "text_yes");
      sprintf(v127, "^917536^%s  /^917535^%s", v86, a7a);
      v59 = gQlocText;
    }
    if ( yes_1397 == 1 )
    {
      v87 = pBlock;
      if ( !pBlock )
      {
        v88 = (cQlocLocalisedText *)malloc(8u);
        if ( v88 )
          v89 = cQlocLocalisedText::cQlocLocalisedText(v88);
        else
          v89 = 0;
        pBlock = v89;
        cQlocLocalisedText::sub_4251D0(v89, &NullStr);
        v87 = pBlock;
      }
      v90 = v87;
      if ( !v87 )
      {
        v91 = (cQlocLocalisedText *)malloc(8u);
        if ( v91 )
          v92 = cQlocLocalisedText::cQlocLocalisedText(v91);
        else
          v92 = 0;
        pBlock = v92;
        cQlocLocalisedText::sub_4251D0(v92, &NullStr);
        v87 = pBlock;
      }
      v93 = v87;
      a7b = cQlocLocalisedText::sub_4242D0(v90, "text_no");
      v94 = cQlocLocalisedText::sub_4242D0(v93, "text_yes");
      sprintf(v127, "^917535^%s  /^917536^%s", v94, a7b);
      v59 = gQlocText;
    }
    if ( !v59 )
    {
      v95 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v95 )
        v59 = cQlocMessageText::cQlocMessageText(v95);
      else
        v59 = 0;
      gQlocText = v59;
    }
    v96 = (_DWORD *)&v59->field_0;
    v59->unk_174[0] = 1;
    v97 = Calculate_Text_Width_Multilang(v59, v127, 0.22499999);
    v98 = v96[0x23];
    L = (512.0 - v97) * 0.5;
    cQlocMessageText::renderTextWithBounds(v96, &v117, v127, L, 315.0, v98, 0.22499999);
    v99 = gQlocText;
    if ( !gQlocText )
    {
      v100 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v100 )
        v99 = cQlocMessageText::cQlocMessageText(v100);
      else
        v99 = 0;
      gQlocText = v99;
    }
    Menu_ProcessInput(&v99->field_0, COERCE_FLOAT(v128), 1, 0);
    if ( !KeyTrgCheck(KEY_CANCEL) )
    {
      v101 = cQloc::GetQloc();
      cQloc::CopyStateMouse(v101, &v126);
      if ( (Key.btn_trg_20.lo & 0x80000000) == 0 && (v126.buttonsPressed_hi_20 & 0x200) == 0 )
        return 1;
      if ( yes_1397 != 1 )
      {
        v102 = gQlocText;
        uiActive = 0;
        if ( !gQlocText )
        {
          v103 = (cQlocMessageText *)malloc(0x1B0u);
          if ( v103 )
            v102 = cQlocMessageText::cQlocMessageText(v103);
          else
            v102 = 0;
          gQlocText = v102;
        }
        if ( LOBYTE(v102->field_160) )
        {
          if ( LOBYTE(Get_QlocMessage_Text_Instance()->field_160) != 1
            && LOBYTE(Get_QlocMessage_Text_Instance()->field_160) == 2 )
          {
            v125->_rno3_3 = 4;
            dword_87A6EC = 1;
            snd_id_1398 = SndCall(0, 0x38u, 0, 0, 0, 0);
          }
        }
        else
        {
          v125->_rno3_3 = 4;
          dword_87A6EC = 3;
          SndCall(0, 0x38u, 0, 0, 0, 0);
        }
        return 1;
      }
    }
    SndCall(0, 0x39u, 0, 0, 0, 0);
    v125->_rno3_3 = 0;
  }
  else
  {
    if ( rno3_3 == 2 )
    {
      if ( CardLoad(1) )
      {
        ScreenReSize(0x200, 0x1C0);
        InitGameTime();
        GameContinue(1);
        if ( pG->curRoomId_4FAC != 0x120 )
          NowLoadingOn(0, 0);
        GameLoad();
        OptionOpenFlag = 0;
      }
      else
      {
        ScreenReSize(0x200, 0x1C0);
        v104 = v125;
        if ( v125->_type_8 != 1 )
        {
          Cockpit::roomInit(&Cckpt);
          Cockpit::move(&Cckpt);
          IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 0);
          IDSystem::dispSw(&IdSys, IDC_ACT_BUTTON, 0);
          IDSystem::dispSw(&IdSys, IDC_COUNT_DOWN, 0);
          IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 0);
          IDSystem::dispSw(&IdSys, IDC_LASER_GAUGE, 0);
        }
        IdTexDataLoad((uint32_t)pG->pOption_4C + pG->pOption_4C[8], (TEX_OWNER)0xA);
        IDSystem::set(
          &IdSys,
          (ID_FILE_HEADER *)((char *)pG->pOption_4C + pG->pOption_4C[9]),
          0xFFu,
          IDC_OPTION_BG,
          0x13u,
          4u,
          0);
        v105 = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION_BG);
        IDSystem::setTime(
          &IdSys,
          v105,
          (int)*((float *)v105->pAlphaCurve_13C + 4 * v105->pAlphaCurve_13C->nPoint_0 - 3));
        IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
        IDSystem::set(
          &IdSys,
          (ID_FILE_HEADER *)((char *)pG->pOption_4C + pG->pOption_4C[0xB]),
          0xFFu,
          IDC_OPTION,
          0x13u,
          3u,
          0);
        v104->_rno3_3 = 0;
      }
    }
    else if ( rno3_3 == 3 )
    {
      SceSleep(2u);
      if ( SndEndCheck(snd_id_1398, 0) )
      {
        OptionOpenFlag = 0;
        g_SubMenuActive = 0;
        pG->Flags_SYSTEM_0_54 |= SYS_SOFT_RESET;
      }
    }
    else
    {
      if ( rno3_3 != 4 )
      {
        if ( rno3_3 == 5 )
        {
          v108 = v125;
          v109 = v125->unk_4[0];
          if ( v109 )
          {
            if ( v109 == 1 )
            {
              v125 = 0;
              v123 = -8589934600.0;
              if ( cMesCtrl.m_Msg_8[0].m_sel_F9 == 1 )
              {
                v108->unk_4[0] = 2;
                for ( i = 0; i < 0x10; ++i )
                  MessageControl::Delete(&cMesCtrl, i);
                FadeSet(FADE_NO_SYSTEM, LODWORD(v123), (uint32_t)v125, 0, 0, 0);
                SndCall(0, 4u, 0, 0, 0, 0);
              }
              else if ( cMesCtrl.m_Msg_8[0].m_sel_F9 == 2 )
              {
                *(_WORD *)&v108->_rno3_3 = 0x200;
                for ( j = 0; j < 0x10; ++j )
                  MessageControl::Delete(&cMesCtrl, j);
                FadeSet(FADE_NO_SYSTEM, LODWORD(v123), (uint32_t)v125, 0, 0, 0);
                SndCall(0, 5u, 0, 0, 0, 0);
              }
            }
            else if ( v109 == 2 )
            {
              *(_WORD *)&v125->_rno3_3 = 4;
              dword_87A6EC = 2;
            }
          }
          else
          {
            v110 = ReturnInvalidValue();
            if ( v110 == 0xFFFFFFFF )
            {
              v108->unk_4[0] = 2;
            }
            else
            {
              Text_Processing_2D87C0(v110);
              v108->unk_4[0] = 1;
            }
          }
        }
        return 1;
      }
      switch ( dword_87A6EC )
      {
        case 1:
          audio_menu();
          v125->_rno3_3 = 3;
          break;
        case 2:
          audio_menu();
          v125->_rno3_3 = 2;
          if ( pG->curRoomId_4FAC == 0x22C && IDSystem::setCk(&IdSys, IDC_EVENT) )
          {
            IDSystem::unitPtr(&IdSys, 0, IDC_EVENT);
            IdTexRelease((TEX_OWNER)6);
            IDSystem::kill(&IdSys, 0xFFu, IDC_EVENT);
          }
          break;
        case 3:
          audio_menu();
          GameContinue(1);
          NowLoadingOn(2, 0);
          uiActive = 0;
          OptionOpenFlag = 0;
          break;
        default:
          OSReport(asc_727C7C, dword_87A6EC);
          break;
      }
      dword_87A6EC = 0;
    }
    v106 = gQlocText;
    if ( !gQlocText )
    {
      v107 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v107 )
        v106 = cQlocMessageText::cQlocMessageText(v107);
      else
        v106 = 0;
      gQlocText = v106;
    }
    Menu_ProcessInput(&v106->field_0, COERCE_FLOAT(v128), 1, 0);
  }
  return 1;
}
// 34AF20: could not find valid save-restore pair for ebp
// 34AF2C: variable 'v1' is possibly undefined
// 806F39: using guessed type char uiActive;
// 81B8EC: using guessed type int yes_1397;
// 879A99: using guessed type char OptionOpenFlag;
// 87A6EC: using guessed type int dword_87A6EC;
// CECB40: using guessed type char g_SubMenuActive;

//======================================================================
// keyboard_remap_menu
// FO: 0x0034A8E0 | RVA: 0x0034B4E0 | VA: 0x0074B4E0 | address: VERIFIED
// 1.1.0 FO: 0x0034B810 | RVA: 0x0034C410 | VA: 0x0074C410 | code: same
// address taken by: controllerMenu_createTexts_34E280, mouse_menu
//======================================================================
void __usercall keyboard_remap_menu(int a1@<ebp>)
{
  _DWORD *v1; // eax
  cQlocMessageText *v2; // eax
  cQlocMessageText *v3; // eax
  int *v4; // esi
  cQlocLocalisedText *v5; // eax
  cQlocLocalisedText *v6; // eax
  int v7; // ecx
  int v8; // eax
  int v9; // edx
  int v10; // esi
  cQlocLocalisedText *v11; // edx
  int *v12; // eax
  cQlocLocalisedText *v13; // eax
  char *ptr_0; // esi
  char *ptr_4; // eax
  unsigned int v16; // edx
  int v17; // ecx
  _DWORD *v18; // esi
  cQlocLocalisedText *v19; // eax
  cQlocLocalisedText *v20; // edi
  _DWORD *v21; // eax
  cQlocLocalisedText *v22; // eax
  cQlocLocalisedText *v23; // eax
  cQlocLocalisedText *v24; // eax
  cQlocLocalisedText *v25; // eax
  cQlocLocalisedText *v26; // eax
  cQlocLocalisedText *v27; // edi
  cQlocMessageText *v28; // eax
  cQlocMessageText *v29; // eax
  cQlocLocalisedText *v30; // eax
  cQlocLocalisedText *v31; // eax
  cQlocLocalisedText *v32; // eax
  cQlocLocalisedText *v33; // eax
  cQlocMessageText *v34; // eax
  int v35; // esi
  char *v36; // eax
  cQlocLocalisedText *v37; // eax
  cQlocLocalisedText *v38; // eax
  cQlocMessageText *v39; // eax
  cQlocLocalisedText *v40; // edi
  cQlocMessageText *v41; // eax
  int v42; // esi
  char *v43; // eax
  cQlocMessageText *v44; // eax
  cQlocMessageText *v45; // eax
  cQlocLocalisedText *v46; // eax
  cQlocLocalisedText *v47; // eax
  cQlocLocalisedText *v48; // edi
  cQlocMessageText *v49; // eax
  _DWORD *v50; // esi
  char *v51; // edi
  double v52; // st7
  uint32_t v53; // ecx
  cQlocLocalisedText *v54; // eax
  cQlocLocalisedText *v55; // eax
  cQlocLocalisedText *v56; // edi
  cQlocMessageText *v57; // eax
  _DWORD *v58; // esi
  char *v59; // edi
  double v60; // st7
  uint32_t v61; // eax
  int v62; // ecx
  cQlocLocalisedText *v63; // eax
  cQlocLocalisedText *v64; // eax
  cQlocLocalisedText *v65; // eax
  cQlocLocalisedText *v66; // edi
  cQlocLocalisedText *v67; // eax
  cQlocLocalisedText *v68; // eax
  cQlocLocalisedText *v69; // esi
  const char *v70; // eax
  cQlocLocalisedText *v71; // eax
  cQlocLocalisedText *v72; // eax
  cQlocLocalisedText *v73; // eax
  cQlocLocalisedText *v74; // edi
  cQlocLocalisedText *v75; // eax
  cQlocLocalisedText *v76; // eax
  cQlocLocalisedText *v77; // esi
  const char *v78; // eax
  cQlocLocalisedText *v79; // eax
  cQlocLocalisedText *v80; // eax
  cQlocLocalisedText *v81; // edi
  cQlocMessageText *v82; // eax
  _DWORD *v83; // esi
  char *v84; // edi
  double v85; // st7
  uint32_t v86; // ecx
  cQlocMessageText *v87; // eax
  cQlocMessageText *v88; // eax
  _DWORD *v89; // esi
  double v90; // st7
  uint32_t v91; // ecx
  char *v92; // edx
  float *v93; // eax
  double v94; // st7
  cQlocMessageText *v95; // eax
  cQlocMessageText *v96; // eax
  cQlocMessageText *v97; // eax
  _DWORD *v98; // eax
  cQlocMessageText *v99; // eax
  cQlocMessageText *v100; // eax
  cQlocLocalisedText *v101; // eax
  cQlocLocalisedText *v102; // eax
  __int128 *v103; // eax
  int v104; // ecx
  __int128 *v105; // edi
  int v106; // eax
  int v107; // edx
  cQlocLocalisedText *v108; // eax
  cQlocLocalisedText **v109; // ecx
  cQlocLocalisedText *v110; // ecx
  UINT v111; // eax
  char *v112; // edx
  int v113; // eax
  _DWORD *v114; // eax
  bool v115; // zf
  UINT v116; // esi
  UINT v117; // eax
  int v118; // eax
  _DWORD *v119; // eax
  unsigned int v120; // esi
  int v121; // edx
  int v122; // ecx
  _DWORD *v123; // esi
  int v124; // eax
  int v125; // edi
  _DWORD *v126; // eax
  cQlocLocalisedText *v127; // eax
  cQlocLocalisedText *v128; // eax
  cQlocLocalisedText *v129; // eax
  cQlocLocalisedText *v130; // eax
  cQlocLocalisedText *v131; // eax
  cQlocMessageText *v132; // eax
  cQlocMessageText *v133; // eax
  int v134; // esi
  char *v135; // eax
  cQlocLocalisedText *v136; // eax
  cQlocLocalisedText *v137; // eax
  cQlocLocalisedText *v138; // eax
  cQlocLocalisedText *v139; // eax
  cQlocMessageText *v140; // eax
  cQlocMessageText *v141; // eax
  cQlocLocalisedText *v142; // eax
  cQlocLocalisedText *v143; // eax
  cQlocMessageText *v144; // eax
  cQlocLocalisedText *v145; // edi
  cQlocMessageText *v146; // eax
  int v147; // esi
  char *v148; // eax
  cQlocMessageText *v149; // eax
  cQlocLocalisedText *v150; // eax
  cQlocLocalisedText *v151; // eax
  cQlocLocalisedText *v152; // edi
  cQlocMessageText *v153; // eax
  _DWORD *v154; // esi
  char *v155; // edi
  double v156; // st7
  uint32_t v157; // ecx
  cQlocLocalisedText *v158; // eax
  cQlocLocalisedText *v159; // eax
  cQlocLocalisedText *v160; // edi
  cQlocMessageText *v161; // eax
  _DWORD *v162; // esi
  char *v163; // edi
  double v164; // st7
  uint32_t v165; // eax
  int v166; // ecx
  cQlocLocalisedText *v167; // eax
  cQlocLocalisedText *v168; // eax
  cQlocLocalisedText *v169; // eax
  cQlocLocalisedText *v170; // edi
  cQlocLocalisedText *v171; // eax
  cQlocLocalisedText *v172; // eax
  cQlocLocalisedText *v173; // esi
  const char *v174; // eax
  cQlocLocalisedText *v175; // eax
  cQlocLocalisedText *v176; // eax
  cQlocLocalisedText *v177; // eax
  cQlocLocalisedText *v178; // edi
  cQlocLocalisedText *v179; // eax
  cQlocLocalisedText *v180; // eax
  cQlocLocalisedText *v181; // esi
  const char *v182; // eax
  cQlocLocalisedText *v183; // eax
  cQlocLocalisedText *v184; // eax
  cQlocLocalisedText *v185; // edi
  cQlocMessageText *v186; // eax
  _DWORD *v187; // esi
  char *v188; // edi
  double v189; // st7
  uint32_t v190; // ecx
  cQlocMessageText *v191; // eax
  cQlocMessageText *v192; // eax
  double v193; // st7
  uint32_t v194; // ecx
  float *RenderParam1; // eax
  LO_KEY_BTN lo; // ecx
  cQlocMessageText *v197; // eax
  cQlocMessageText *v198; // eax
  cQlocMessageText *v199; // eax
  cQlocMessageText *v200; // eax
  cQlocMessageText *v201; // eax
  cQlocMessageText *v202; // eax
  cQlocMessageText *v203; // eax
  cQlocMessageText *v204; // eax
  cQlocMessageText *v205; // eax
  uint32_t *v206; // edi
  cQlocMessageText *v207; // ecx
  int v208; // eax
  float *v209; // esi
  cQloc *Qloc; // eax
  cQlocMessageText *v211; // edi
  cQlocMessageText *v212; // eax
  int v213; // esi
  cQloc *v214; // eax
  _DWORD *v215; // eax
  cQlocMessageText *v216; // eax
  _DWORD *v217; // eax
  signed int v218; // edi
  cQloc *v219; // eax
  cQlocKeyboard *keyboard_4; // esi
  char v221; // cl
  cQlocMouse *mouse_0; // eax
  cQloc *v223; // eax
  char *La; // [esp+0h] [ebp-19Ch]
  float Lb; // [esp+0h] [ebp-19Ch]
  char *L; // [esp+0h] [ebp-19Ch]
  float Size; // [esp+4h] [ebp-198h]
  int Sizea; // [esp+4h] [ebp-198h]
  char v229; // [esp+8h] [ebp-194h]
  uint32_t v230; // [esp+8h] [ebp-194h]
  char v231; // [esp+8h] [ebp-194h]
  const char *a7a; // [esp+Ch] [ebp-190h]
  const char *a7b; // [esp+Ch] [ebp-190h]
  float a7; // [esp+Ch] [ebp-190h]
  const char *a7c; // [esp+Ch] [ebp-190h]
  const char *a7d; // [esp+Ch] [ebp-190h]
  _DWORD *a7e; // [esp+Ch] [ebp-190h]
  float v238; // [esp+20h] [ebp-17Ch] BYREF
  int v239; // [esp+28h] [ebp-174h] BYREF
  float v240; // [esp+30h] [ebp-16Ch] BYREF
  float v241; // [esp+38h] [ebp-164h] BYREF
  __m128 v242; // [esp+40h] [ebp-15Ch] BYREF
  __int64 v243; // [esp+58h] [ebp-144h] BYREF
  UINT v244[2]; // [esp+60h] [ebp-13Ch] BYREF
  _DWORD v245[2]; // [esp+68h] [ebp-134h] BYREF
  __int64 v246; // [esp+70h] [ebp-12Ch] BYREF
  cQlocLocalisedText *v247; // [esp+7Ch] [ebp-120h] BYREF
  unsigned __int64 v248; // [esp+80h] [ebp-11Ch] BYREF
  unsigned __int64 v249; // [esp+88h] [ebp-114h] BYREF
  int v250; // [esp+90h] [ebp-10Ch] BYREF
  const char *v251; // [esp+94h] [ebp-108h]
  cQlocLocalisedText *v252; // [esp+98h] [ebp-104h] BYREF
  int v253; // [esp+9Ch] [ebp-100h] BYREF
  int i; // [esp+A0h] [ebp-FCh]
  float v255; // [esp+A4h] [ebp-F8h]
  int j; // [esp+A8h] [ebp-F4h] BYREF
  float v257; // [esp+ACh] [ebp-F0h]
  unsigned __int64 v258; // [esp+B0h] [ebp-ECh] BYREF
  int v259; // [esp+B8h] [ebp-E4h] BYREF
  float v260; // [esp+BCh] [ebp-E0h] BYREF
  cQlocMouseState v261; // [esp+C0h] [ebp-DCh] BYREF
  _DWORD v262[7]; // [esp+F0h] [ebp-ACh] BYREF
  char v263[40]; // [esp+10Ch] [ebp-90h] BYREF
  char v264[40]; // [esp+134h] [ebp-68h] BYREF
  wchar_t v265[16]; // [esp+15Ch] [ebp-40h] BYREF
  __int128 v266; // [esp+17Ch] [ebp-20h] BYREF
  _DWORD v267[3]; // [esp+190h] [ebp-Ch] BYREF
  _UNKNOWN *retaddr; // [esp+19Ch] [ebp+0h]

  v267[0] = a1;
  v267[1] = retaddr;
  if ( strcmp((const char *)&byte_879898, &NullStr) )
  {
    v1 = Data_Handler_2A5810();
    v255 = COERCE_FLOAT(FindResourceByName(v1, (const char *)&byte_879898));
    v2 = gQlocText;
    if ( !gQlocText )
    {
      v3 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v3 )
        v2 = cQlocMessageText::cQlocMessageText(v3);
      else
        v2 = 0;
      gQlocText = v2;
    }
    InitializeUIRenderState((int)v2, 0x78, 1, 0x280, 5u, 0x14, 7);
    j = (int)dword_81B658;
    v4 = dword_81B658;
    i = 0;
    while ( 1 )
    {
      if ( !pBlock )
      {
        v5 = (cQlocLocalisedText *)malloc(8u);
        if ( v5 )
          v6 = cQlocLocalisedText::cQlocLocalisedText(v5);
        else
          v6 = 0;
        pBlock = v6;
        cQlocLocalisedText::sub_4251D0(v6, &NullStr);
      }
      v257 = COERCE_FLOAT(cQlocLocalisedText::sub_4242D0(pBlock, "text_anykey"));
      v7 = *(_DWORD *)(LODWORD(v255) + 4);
      v8 = *(_DWORD *)(v7 + 4);
      if ( !*(_BYTE *)(v8 + 0x21) )
      {
        v9 = *v4;
        v10 = v4[1];
        do
        {
          if ( *(_QWORD *)(v8 + 0x10) >= __PAIR64__(v10, v9) )
          {
            v7 = v8;
            v8 = *(_DWORD *)v8;
          }
          else
          {
            v8 = *(_DWORD *)(v8 + 8);
          }
        }
        while ( !*(_BYTE *)(v8 + 0x21) );
        v4 = (int *)j;
      }
      v11 = *(cQlocLocalisedText **)(LODWORD(v255) + 4);
      v259 = v7;
      if ( (cQlocLocalisedText *)v7 == v11 || *(_QWORD *)v4 < *(_QWORD *)(v7 + 0x10) )
      {
        v252 = v11;
        v12 = (int *)&v252;
      }
      else
      {
        v12 = &v259;
      }
      v13 = (cQlocLocalisedText *)*v12;
      if ( v13 != v11 )
      {
        ptr_0 = v13[3].ptr_0;
        ptr_4 = v13[3].ptr_4;
        v16 = 0;
        v17 = 1;
        v259 = 0;
        HIDWORD(v248) = ptr_4;
        while ( !(v16 & HIDWORD(v248) | v17 & (unsigned int)ptr_0) )
        {
          v16 = __PAIR64__(v16, v17) >> 0x1F;
          v17 *= 2;
          if ( ++v259 >= 0x40 )
            goto LABEL_41;
        }
        LODWORD(v258) = v17 & (unsigned int)ptr_0;
        HIDWORD(v258) = v16 & HIDWORD(v248);
        v18 = Data_Handler_2A5810();
        v19 = *(cQlocLocalisedText **)(v18[0x49] + 4);
        v20 = (cQlocLocalisedText *)v18[0x49];
        while ( !BYTE1(v19[4].ptr_0) )
        {
          if ( *(_QWORD *)&v19[2] >= v258 )
          {
            v20 = v19;
            v19 = (cQlocLocalisedText *)v19->ptr_0;
          }
          else
          {
            v19 = (cQlocLocalisedText *)v19[1].ptr_0;
          }
        }
        if ( v20 == (cQlocLocalisedText *)v18[0x49] || v258 < *(_QWORD *)&v20[2] )
        {
          v21 = malloc(0x28u);
          if ( !v21 )
          {
            v251 = "bad allocation";
            v250 = (int)&stdext::bad_alloc::`vftable';
            _CxxThrowException(&v250, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
          }
          *v21 = v18[0x49];
          v21[1] = v18[0x49];
          v21[2] = v18[0x49];
          *((_WORD *)v21 + 0x10) = 0;
          if ( v21 != (_DWORD *)0xFFFFFFF0 )
          {
            *((_QWORD *)v21 + 2) = v258;
            v21[6] = 0;
          }
          R_FindRoomTreePosition(v18 + 0x48, &v260, (int)v20, v21);
          v20 = (cQlocLocalisedText *)LODWORD(v260);
        }
        v257 = *(float *)&v20[3].ptr_0;
      }
LABEL_41:
      v22 = pBlock;
      if ( i != dword_81B8F0 )
      {
        if ( !pBlock )
        {
          v30 = (cQlocLocalisedText *)malloc(8u);
          if ( v30 )
            v31 = cQlocLocalisedText::cQlocLocalisedText(v30);
          else
            v31 = 0;
          pBlock = v31;
          cQlocLocalisedText::sub_4251D0(v31, &NullStr);
          v22 = pBlock;
        }
        v259 = (int)v22;
        if ( !v22 )
        {
          v32 = (cQlocLocalisedText *)malloc(8u);
          if ( v32 )
            v33 = cQlocLocalisedText::cQlocLocalisedText(v32);
          else
            v33 = 0;
          pBlock = v33;
          cQlocLocalisedText::sub_4251D0(v33, &NullStr);
          v22 = pBlock;
        }
        v27 = v22;
        v28 = gQlocText;
        if ( !gQlocText )
        {
          v34 = (cQlocMessageText *)malloc(0x1B0u);
          if ( v34 )
            v28 = cQlocMessageText::cQlocMessageText(v34);
          else
            v28 = 0;
          gQlocText = v28;
        }
        v229 = 1;
        goto LABEL_73;
      }
      if ( !pBlock )
      {
        v23 = (cQlocLocalisedText *)malloc(8u);
        if ( v23 )
          v24 = cQlocLocalisedText::cQlocLocalisedText(v23);
        else
          v24 = 0;
        pBlock = v24;
        cQlocLocalisedText::sub_4251D0(v24, &NullStr);
        v22 = pBlock;
      }
      v259 = (int)v22;
      if ( !v22 )
      {
        v25 = (cQlocLocalisedText *)malloc(8u);
        if ( v25 )
          v26 = cQlocLocalisedText::cQlocLocalisedText(v25);
        else
          v26 = 0;
        pBlock = v26;
        cQlocLocalisedText::sub_4251D0(v26, &NullStr);
        v22 = pBlock;
      }
      v27 = v22;
      v28 = gQlocText;
      if ( gQlocText )
        goto LABEL_56;
      v29 = (cQlocMessageText *)malloc(0x1B0u);
      if ( !v29 )
        break;
      v28 = cQlocMessageText::cQlocMessageText(v29);
      gQlocText = v28;
      v229 = 3;
LABEL_73:
      v35 = (int)v28;
      La = cQlocLocalisedText::sub_4242D0((cQlocLocalisedText *)v259, (_BYTE *)LODWORD(v257));
      v36 = cQlocLocalisedText::sub_4242D0(v27, (&off_81B5B0)[i]);
      RenderQlocText(v35, v36, La, COERCE_INT(0.0), v229, 0);
      ++i;
      v4 = (int *)(j + 8);
      j = (int)v4;
      if ( (int)v4 >= (int)&dword_81B6C8 )
      {
        if ( !pBlock )
        {
          v37 = (cQlocLocalisedText *)malloc(8u);
          if ( v37 )
            v38 = cQlocLocalisedText::cQlocLocalisedText(v37);
          else
            v38 = 0;
          pBlock = v38;
          cQlocLocalisedText::sub_4251D0(v38, &NullStr);
        }
        v39 = gQlocText;
        v40 = pBlock;
        if ( !gQlocText )
        {
          v41 = (cQlocMessageText *)malloc(0x1B0u);
          if ( v41 )
            v39 = cQlocMessageText::cQlocMessageText(v41);
          else
            v39 = 0;
          gQlocText = v39;
        }
        v42 = (int)v39;
        v43 = cQlocLocalisedText::sub_4242D0(v40, "text_reset_default");
        Render_Text_With_Position_Calc(v42, v43, 1);
        v44 = gQlocText;
        if ( !gQlocText )
        {
          v45 = (cQlocMessageText *)malloc(0x1B0u);
          if ( v45 )
            v44 = cQlocMessageText::cQlocMessageText(v45);
          else
            v44 = 0;
          gQlocText = v44;
        }
        if ( LOBYTE(v44->field_160) == 0xE )
        {
          if ( !pBlock )
          {
            v54 = (cQlocLocalisedText *)malloc(8u);
            if ( v54 )
              v55 = cQlocLocalisedText::cQlocLocalisedText(v54);
            else
              v55 = 0;
            pBlock = v55;
            cQlocLocalisedText::sub_4251D0(v55, &NullStr);
            v44 = gQlocText;
          }
          v56 = pBlock;
          if ( !v44 )
          {
            v57 = (cQlocMessageText *)malloc(0x1B0u);
            if ( v57 )
              v44 = cQlocMessageText::cQlocMessageText(v57);
            else
              v44 = 0;
            gQlocText = v44;
          }
          v58 = (_DWORD *)&v44->field_0;
          v59 = cQlocLocalisedText::sub_4242D0(v56, "text_reset_default_tooltip");
          v60 = Calculate_Text_Width_Multilang(v58, v59, 0.22499999);
          v61 = v58[0x23];
          v260 = (512.0 - v60) * 0.5;
          cQlocMessageText::renderTextWithBounds(v58, (float *)&v248, v59, v260, 290.0, v61, 0.22499999);
LABEL_114:
          v44 = gQlocText;
        }
        else if ( !dword_87A6F4 )
        {
          if ( !pBlock )
          {
            v46 = (cQlocLocalisedText *)malloc(8u);
            if ( v46 )
              v47 = cQlocLocalisedText::cQlocLocalisedText(v46);
            else
              v47 = 0;
            pBlock = v47;
            cQlocLocalisedText::sub_4251D0(v47, &NullStr);
            v44 = gQlocText;
          }
          v48 = pBlock;
          if ( !v44 )
          {
            v49 = (cQlocMessageText *)malloc(0x1B0u);
            if ( v49 )
              v44 = cQlocMessageText::cQlocMessageText(v49);
            else
              v44 = 0;
            gQlocText = v44;
          }
          v50 = (_DWORD *)&v44->field_0;
          v51 = cQlocLocalisedText::sub_4242D0(v48, "text_key_remap_tooltip");
          v52 = Calculate_Text_Width_Multilang(v50, v51, 0.22499999);
          v53 = v50[0x23];
          v260 = (512.0 - v52) * 0.5;
          cQlocMessageText::renderTextWithBounds(v50, (float *)v244, v51, v260, 290.0, v53, 0.22499999);
          goto LABEL_114;
        }
        v62 = dword_87A6F0;
        if ( dword_87A6F0 )
        {
          if ( dword_87A6F0 == 2 )
          {
            v63 = pBlock;
            if ( !pBlock )
            {
              v64 = (cQlocLocalisedText *)malloc(8u);
              if ( v64 )
                v65 = cQlocLocalisedText::cQlocLocalisedText(v64);
              else
                v65 = 0;
              pBlock = v65;
              cQlocLocalisedText::sub_4251D0(v65, &NullStr);
              v63 = pBlock;
            }
            v66 = v63;
            if ( !v63 )
            {
              v67 = (cQlocLocalisedText *)malloc(8u);
              if ( v67 )
                v68 = cQlocLocalisedText::cQlocLocalisedText(v67);
              else
                v68 = 0;
              pBlock = v68;
              cQlocLocalisedText::sub_4251D0(v68, &NullStr);
              v63 = pBlock;
            }
            v69 = v63;
            a7a = cQlocLocalisedText::sub_4242D0(v66, "text_no");
            v70 = cQlocLocalisedText::sub_4242D0(v69, "text_yes");
            sprintf(v264, "^917536^%s  /^917535^%s", v70, a7a);
            v62 = dword_87A6F0;
            v44 = gQlocText;
          }
          if ( v62 == 1 )
          {
            v71 = pBlock;
            if ( !pBlock )
            {
              v72 = (cQlocLocalisedText *)malloc(8u);
              if ( v72 )
                v73 = cQlocLocalisedText::cQlocLocalisedText(v72);
              else
                v73 = 0;
              pBlock = v73;
              cQlocLocalisedText::sub_4251D0(v73, &NullStr);
              v71 = pBlock;
            }
            v74 = v71;
            if ( !v71 )
            {
              v75 = (cQlocLocalisedText *)malloc(8u);
              if ( v75 )
                v76 = cQlocLocalisedText::cQlocLocalisedText(v75);
              else
                v76 = 0;
              pBlock = v76;
              cQlocLocalisedText::sub_4251D0(v76, &NullStr);
              v71 = pBlock;
            }
            v77 = v71;
            a7b = cQlocLocalisedText::sub_4242D0(v74, "text_no");
            v78 = cQlocLocalisedText::sub_4242D0(v77, "text_yes");
            sprintf(v264, "^917535^%s  /^917536^%s", v78, a7b);
            v44 = gQlocText;
          }
          if ( !pBlock )
          {
            v79 = (cQlocLocalisedText *)malloc(8u);
            if ( v79 )
              v80 = cQlocLocalisedText::cQlocLocalisedText(v79);
            else
              v80 = 0;
            pBlock = v80;
            cQlocLocalisedText::sub_4251D0(v80, &NullStr);
            v44 = gQlocText;
          }
          v81 = pBlock;
          if ( !v44 )
          {
            v82 = (cQlocMessageText *)malloc(0x1B0u);
            if ( v82 )
              v44 = cQlocMessageText::cQlocMessageText(v82);
            else
              v44 = 0;
            gQlocText = v44;
          }
          v83 = (_DWORD *)&v44->field_0;
          v84 = cQlocLocalisedText::sub_4242D0(v81, "text_confirm_reset_default");
          v85 = Calculate_Text_Width_Multilang(v83, v84, 0.22499999);
          v86 = v83[0x23];
          v260 = (512.0 - v85) * 0.5;
          cQlocMessageText::renderTextWithBounds(v83, (float *)&v249, v84, v260, 302.0, v86, 0.22499999);
          v87 = gQlocText;
          if ( !gQlocText )
          {
            v88 = (cQlocMessageText *)malloc(0x1B0u);
            if ( v88 )
              v87 = cQlocMessageText::cQlocMessageText(v88);
            else
              v87 = 0;
            gQlocText = v87;
          }
          v89 = (_DWORD *)&v87->field_0;
          v87->unk_174[0] = 1;
          v90 = Calculate_Text_Width_Multilang(v87, v264, 0.22499999);
          v91 = v89[0x23];
          v92 = v264;
          v93 = (float *)&v253;
          v260 = (512.0 - v90) * 0.5;
          a7 = 0.22499999;
          v230 = v91;
          Size = 315.0;
          v94 = v260;
          goto LABEL_156;
        }
        goto LABEL_157;
      }
    }
    v28 = 0;
    gQlocText = 0;
LABEL_56:
    v229 = 3;
    goto LABEL_73;
  }
  v98 = Data_Handler_2A5810();
  v255 = COERCE_FLOAT(GetConditionalPointer(v98));
  v266 = 0u;
  v99 = gQlocText;
  memset(v265, 0, sizeof(v265));
  if ( !gQlocText )
  {
    v100 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v100 )
      v99 = cQlocMessageText::cQlocMessageText(v100);
    else
      v99 = 0;
    gQlocText = v99;
  }
  InitializeUIRenderState((int)v99, 0x78, 1, 0x280, 5u, 0x14, 7);
  for ( i = 0; i < 0xE; ++i )
  {
    memset(v265, 0, sizeof(v265));
    v266 = 0u;
    if ( !pBlock )
    {
      v101 = (cQlocLocalisedText *)malloc(8u);
      if ( v101 )
        v102 = cQlocLocalisedText::cQlocLocalisedText(v101);
      else
        v102 = 0;
      pBlock = v102;
      cQlocLocalisedText::sub_4251D0(v102, &NullStr);
    }
    v103 = (__int128 *)cQlocLocalisedText::sub_4242D0(pBlock, "text_anykey");
    v104 = *(_DWORD *)(LODWORD(v255) + 4);
    v105 = v103;
    v106 = *(_DWORD *)(v104 + 4);
    v115 = *(_BYTE *)(v106 + 0x21) == 0;
    v257 = *(float *)&v105;
    if ( v115 )
    {
      v107 = dword_81B5EC[2 * i];
      LODWORD(v248) = dword_81B5E8[2 * i];
      HIDWORD(v248) = v107;
      do
      {
        if ( *(_QWORD *)(v106 + 0x10) >= v248 )
        {
          v104 = v106;
          v106 = *(_DWORD *)v106;
        }
        else
        {
          v106 = *(_DWORD *)(v106 + 8);
        }
      }
      while ( !*(_BYTE *)(v106 + 0x21) );
    }
    v108 = *(cQlocLocalisedText **)(LODWORD(v255) + 4);
    j = v104;
    if ( (cQlocLocalisedText *)v104 == v108
      || __PAIR64__(dword_81B5EC[2 * i], dword_81B5E8[2 * i]) < *(_QWORD *)(v104 + 0x10) )
    {
      v247 = v108;
      v109 = &v247;
    }
    else
    {
      v109 = (cQlocLocalisedText **)&j;
    }
    v110 = *v109;
    v259 = (int)v110;
    if ( v110 != v108 )
    {
      v111 = (UINT)v110[3].ptr_0;
      v112 = v110[3].ptr_4;
      v244[0] = v111 & 0x1FF;
      if ( (v111 & 0x1FF) != 0 )
      {
        if ( !pSys->language_8 )
        {
          switch ( v111 )
          {
            case 0xCu:
              v111 = MapVirtualKeyA(0xBDu, 0);
              break;
            case 0x1Au:
              v111 = MapVirtualKeyA(0xDBu, 0);
              break;
            case 0x1Bu:
              v111 = MapVirtualKeyA(0xDDu, 0);
              break;
            case 0x27u:
              v111 = MapVirtualKeyA(0xBBu, 0);
              break;
            case 0x2Bu:
              v111 = MapVirtualKeyA(0xE2u, 0);
              break;
            case 0x33u:
              v111 = MapVirtualKeyA(0xBCu, 0);
              break;
            case 0x34u:
              v111 = MapVirtualKeyA(0xBEu, 0);
              break;
            case 0x35u:
              v111 = MapVirtualKeyA(0xBFu, 0);
              break;
            case 0x7Du:
              v111 = MapVirtualKeyA(0xDCu, 0);
              break;
            case 0x90u:
              v111 = MapVirtualKeyA(0xDEu, 0);
              break;
            case 0x91u:
              v111 = MapVirtualKeyA(0xC0u, 0);
              break;
            case 0x92u:
              v111 = MapVirtualKeyA(0xBAu, 0);
              break;
            default:
              break;
          }
          if ( v111 >= 0x10 && v111 <= 0x1B
            || v111 >= 0x1E && v111 <= 0x29
            || v111 >= 0x2B && v111 <= 0x35
            || v111 >= 2 && v111 <= 0xD
            || v111 == 0x56
            || v111 == 0x73 )
          {
            GetKeyNameTextW((v111 << 0x10) + 1, v265, 0x10);
            v113 = WideCharToMultiByte(0xFDE9u, 0, v265, wcslen(v265), 0, 0, 0, 0);
            WideCharToMultiByte(0xFDE9u, 0, v265, wcslen(v265), (LPSTR)&v266, v113, 0, 0);
            v105 = &v266;
          }
          else if ( v111 == 0x7D )
          {
            v105 = (__int128 *)"?";
          }
          else
          {
            v243 = v111 & 0x1FF;
            v114 = Data_Handler_2A5810();
            v105 = *(__int128 **)FindOrInsertTreeEntry(v114 + 0x40, &v243);
          }
          goto LABEL_247;
        }
        v115 = v112 == 0;
        if ( !v112 )
        {
          if ( v111 >= 0x10 && v111 <= 0x1B
            || v111 >= 0x1E && v111 <= 0x29
            || v111 >= 0x2B && v111 <= 0x35
            || v111 >= 2 && v111 <= 0xD )
          {
LABEL_229:
            v116 = *(_DWORD *)(v259 + 0x18);
            v117 = MapVirtualKeyA(v116, 1u);
            MapVirtualKeyA(v117, 2u);
            GetKeyNameTextW((v116 << 0x10) + 1, v265, 0x10);
            v118 = WideCharToMultiByte(0xFDE9u, 0, v265, wcslen(v265), 0, 0, 0, 0);
            WideCharToMultiByte(0xFDE9u, 0, v265, wcslen(v265), (LPSTR)&v266, v118, 0, 0);
            v105 = &v266;
            goto LABEL_247;
          }
          if ( v111 < 0x56 )
            goto LABEL_230;
          v115 = 1;
        }
        if ( v115 && v111 <= 0x56 )
          goto LABEL_229;
LABEL_230:
        v246 = v244[0];
        v119 = Data_Handler_2A5810();
        v105 = (__int128 *)*R_FindOrInsertRoomData(v119 + 0x40, &v246);
        goto LABEL_247;
      }
      v120 = 0;
      v121 = 0x200;
      v250 = 0x200;
      v251 = 0;
      for ( j = 0; j < 0x40; ++j )
      {
        v122 = *(_DWORD *)(v259 + 0x1C) & v120;
        if ( v122 | *(_DWORD *)(v259 + 0x18) & v121 )
        {
          v249 = (*(unsigned int *)(v259 + 0x18) | 0xFFFFFFFF00000000uLL) & __PAIR64__(v122, v121);
          v123 = Data_Handler_2A5810();
          v124 = *(_DWORD *)(v123[0x45] + 4);
          v125 = v123[0x45];
          while ( !*(_BYTE *)(v124 + 0x21) )
          {
            if ( *(_QWORD *)(v124 + 0x10) >= v249 )
            {
              v125 = v124;
              v124 = *(_DWORD *)v124;
            }
            else
            {
              v124 = *(_DWORD *)(v124 + 8);
            }
          }
          if ( v125 == v123[0x45] || v249 < *(_QWORD *)(v125 + 0x10) )
          {
            v126 = malloc(0x28u);
            if ( !v126 )
            {
              v245[1] = "bad allocation";
              v245[0] = &stdext::bad_alloc::`vftable';
              _CxxThrowException(v245, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
            }
            *v126 = v123[0x45];
            v126[1] = v123[0x45];
            v126[2] = v123[0x45];
            *((_WORD *)v126 + 0x10) = 0;
            if ( v126 != (_DWORD *)0xFFFFFFF0 )
            {
              *((_QWORD *)v126 + 2) = v249;
              v126[6] = 0;
            }
            R_FindRoomTreePosition(v123 + 0x44, (_DWORD *)&v258 + 1, v125, v126);
            v125 = HIDWORD(v258);
          }
          v105 = *(__int128 **)(v125 + 0x18);
          v120 = (unsigned int)v251;
          v121 = v250;
          v257 = *(float *)&v105;
        }
        else
        {
          v105 = (__int128 *)LODWORD(v257);
        }
        v120 = __PAIR64__(v120, v121) >> 0x1F;
        v121 *= 2;
        v250 = v121;
        v251 = (const char *)v120;
      }
    }
LABEL_247:
    v127 = pBlock;
    if ( i == dword_81B8F0 )
    {
      if ( !pBlock )
      {
        v128 = (cQlocLocalisedText *)malloc(8u);
        if ( v128 )
          v129 = cQlocLocalisedText::cQlocLocalisedText(v128);
        else
          v129 = 0;
        pBlock = v129;
        cQlocLocalisedText::sub_4251D0(v129, &NullStr);
        v127 = pBlock;
      }
      v260 = *(float *)&v127;
      if ( !v127 )
      {
        v130 = (cQlocLocalisedText *)malloc(8u);
        if ( v130 )
          v131 = cQlocLocalisedText::cQlocLocalisedText(v130);
        else
          v131 = 0;
        pBlock = v131;
        cQlocLocalisedText::sub_4251D0(v131, &NullStr);
        v127 = pBlock;
      }
      v252 = v127;
      v132 = gQlocText;
      if ( !gQlocText )
      {
        v133 = (cQlocMessageText *)malloc(0x1B0u);
        if ( v133 )
          v132 = cQlocMessageText::cQlocMessageText(v133);
        else
          v132 = 0;
        gQlocText = v132;
      }
      v231 = 3;
      *(float *)&Sizea = 0.0;
      v134 = (int)v132;
      L = cQlocLocalisedText::sub_4242D0((cQlocLocalisedText *)LODWORD(v260), v105);
      v135 = cQlocLocalisedText::sub_4242D0(v252, (&off_81B578)[i]);
    }
    else
    {
      if ( !pBlock )
      {
        v136 = (cQlocLocalisedText *)malloc(8u);
        if ( v136 )
          v137 = cQlocLocalisedText::cQlocLocalisedText(v136);
        else
          v137 = 0;
        pBlock = v137;
        cQlocLocalisedText::sub_4251D0(v137, &NullStr);
        v127 = pBlock;
      }
      v260 = *(float *)&v127;
      if ( !v127 )
      {
        v138 = (cQlocLocalisedText *)malloc(8u);
        if ( v138 )
          v139 = cQlocLocalisedText::cQlocLocalisedText(v138);
        else
          v139 = 0;
        pBlock = v139;
        cQlocLocalisedText::sub_4251D0(v139, &NullStr);
        v127 = pBlock;
      }
      v252 = v127;
      v140 = gQlocText;
      if ( !gQlocText )
      {
        v141 = (cQlocMessageText *)malloc(0x1B0u);
        if ( v141 )
          v140 = cQlocMessageText::cQlocMessageText(v141);
        else
          v140 = 0;
        gQlocText = v140;
      }
      v231 = 1;
      *(float *)&Sizea = 0.0;
      v134 = (int)v140;
      L = cQlocLocalisedText::sub_4242D0((cQlocLocalisedText *)LODWORD(v260), v105);
      v135 = cQlocLocalisedText::sub_4242D0(v252, (&off_81B578)[i]);
    }
    RenderQlocText(v134, v135, L, Sizea, v231, 0);
  }
  if ( !pBlock )
  {
    v142 = (cQlocLocalisedText *)malloc(8u);
    if ( v142 )
      v143 = cQlocLocalisedText::cQlocLocalisedText(v142);
    else
      v143 = 0;
    pBlock = v143;
    cQlocLocalisedText::sub_4251D0(v143, &NullStr);
  }
  v144 = gQlocText;
  v145 = pBlock;
  if ( !gQlocText )
  {
    v146 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v146 )
      v144 = cQlocMessageText::cQlocMessageText(v146);
    else
      v144 = 0;
    gQlocText = v144;
  }
  v147 = (int)v144;
  v148 = cQlocLocalisedText::sub_4242D0(v145, "text_reset_default");
  Render_Text_With_Position_Calc(v147, v148, 1);
  v44 = gQlocText;
  if ( !gQlocText )
  {
    v149 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v149 )
      v44 = cQlocMessageText::cQlocMessageText(v149);
    else
      v44 = 0;
    gQlocText = v44;
  }
  if ( LOBYTE(v44->field_160) == 0xE )
  {
    if ( !pBlock )
    {
      v158 = (cQlocLocalisedText *)malloc(8u);
      if ( v158 )
        v159 = cQlocLocalisedText::cQlocLocalisedText(v158);
      else
        v159 = 0;
      pBlock = v159;
      cQlocLocalisedText::sub_4251D0(v159, &NullStr);
      v44 = gQlocText;
    }
    v160 = pBlock;
    if ( !v44 )
    {
      v161 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v161 )
        v44 = cQlocMessageText::cQlocMessageText(v161);
      else
        v44 = 0;
      gQlocText = v44;
    }
    v162 = (_DWORD *)&v44->field_0;
    v163 = cQlocLocalisedText::sub_4242D0(v160, "text_reset_default_tooltip");
    v164 = Calculate_Text_Width_Multilang(v162, v163, 0.22499999);
    v165 = v162[0x23];
    *((float *)&v258 + 1) = (512.0 - v164) * 0.5;
    cQlocMessageText::renderTextWithBounds(v162, &v240, v163, *((float *)&v258 + 1), 290.0, v165, 0.22499999);
LABEL_321:
    v44 = gQlocText;
  }
  else if ( !dword_87A6F4 )
  {
    if ( !pBlock )
    {
      v150 = (cQlocLocalisedText *)malloc(8u);
      if ( v150 )
        v151 = cQlocLocalisedText::cQlocLocalisedText(v150);
      else
        v151 = 0;
      pBlock = v151;
      cQlocLocalisedText::sub_4251D0(v151, &NullStr);
      v44 = gQlocText;
    }
    v152 = pBlock;
    if ( !v44 )
    {
      v153 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v153 )
        v44 = cQlocMessageText::cQlocMessageText(v153);
      else
        v44 = 0;
      gQlocText = v44;
    }
    v154 = (_DWORD *)&v44->field_0;
    v155 = cQlocLocalisedText::sub_4242D0(v152, "text_key_remap_tooltip");
    v156 = Calculate_Text_Width_Multilang(v154, v155, 0.22499999);
    v157 = v154[0x23];
    *((float *)&v258 + 1) = (512.0 - v156) * 0.5;
    cQlocMessageText::renderTextWithBounds(v154, &v241, v155, *((float *)&v258 + 1), 290.0, v157, 0.22499999);
    goto LABEL_321;
  }
  v166 = dword_87A6F0;
  if ( dword_87A6F0 )
  {
    if ( dword_87A6F0 == 2 )
    {
      v167 = pBlock;
      if ( !pBlock )
      {
        v168 = (cQlocLocalisedText *)malloc(8u);
        if ( v168 )
          v169 = cQlocLocalisedText::cQlocLocalisedText(v168);
        else
          v169 = 0;
        pBlock = v169;
        cQlocLocalisedText::sub_4251D0(v169, &NullStr);
        v167 = pBlock;
      }
      v170 = v167;
      if ( !v167 )
      {
        v171 = (cQlocLocalisedText *)malloc(8u);
        if ( v171 )
          v172 = cQlocLocalisedText::cQlocLocalisedText(v171);
        else
          v172 = 0;
        pBlock = v172;
        cQlocLocalisedText::sub_4251D0(v172, &NullStr);
        v167 = pBlock;
      }
      v173 = v167;
      a7c = cQlocLocalisedText::sub_4242D0(v170, "text_no");
      v174 = cQlocLocalisedText::sub_4242D0(v173, "text_yes");
      sprintf(v263, "^917536^%s  /^917535^%s", v174, a7c);
      v166 = dword_87A6F0;
      v44 = gQlocText;
    }
    if ( v166 == 1 )
    {
      v175 = pBlock;
      if ( !pBlock )
      {
        v176 = (cQlocLocalisedText *)malloc(8u);
        if ( v176 )
          v177 = cQlocLocalisedText::cQlocLocalisedText(v176);
        else
          v177 = 0;
        pBlock = v177;
        cQlocLocalisedText::sub_4251D0(v177, &NullStr);
        v175 = pBlock;
      }
      v178 = v175;
      if ( !v175 )
      {
        v179 = (cQlocLocalisedText *)malloc(8u);
        if ( v179 )
          v180 = cQlocLocalisedText::cQlocLocalisedText(v179);
        else
          v180 = 0;
        pBlock = v180;
        cQlocLocalisedText::sub_4251D0(v180, &NullStr);
        v175 = pBlock;
      }
      v181 = v175;
      a7d = cQlocLocalisedText::sub_4242D0(v178, "text_no");
      v182 = cQlocLocalisedText::sub_4242D0(v181, "text_yes");
      sprintf(v263, "^917535^%s  /^917536^%s", v182, a7d);
      v44 = gQlocText;
    }
    if ( !pBlock )
    {
      v183 = (cQlocLocalisedText *)malloc(8u);
      if ( v183 )
        v184 = cQlocLocalisedText::cQlocLocalisedText(v183);
      else
        v184 = 0;
      pBlock = v184;
      cQlocLocalisedText::sub_4251D0(v184, &NullStr);
      v44 = gQlocText;
    }
    v185 = pBlock;
    if ( !v44 )
    {
      v186 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v186 )
        v44 = cQlocMessageText::cQlocMessageText(v186);
      else
        v44 = 0;
      gQlocText = v44;
    }
    v187 = (_DWORD *)&v44->field_0;
    v188 = cQlocLocalisedText::sub_4242D0(v185, "text_confirm_reset_default");
    v189 = Calculate_Text_Width_Multilang(v187, v188, 0.22499999);
    v190 = v187[0x23];
    *((float *)&v258 + 1) = (512.0 - v189) * 0.5;
    cQlocMessageText::renderTextWithBounds(v187, &v238, v188, *((float *)&v258 + 1), 302.0, v190, 0.22499999);
    v191 = gQlocText;
    if ( !gQlocText )
    {
      v192 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v192 )
        v191 = cQlocMessageText::cQlocMessageText(v192);
      else
        v191 = 0;
      gQlocText = v191;
    }
    v89 = (_DWORD *)&v191->field_0;
    v191->unk_174[0] = 1;
    v193 = Calculate_Text_Width_Multilang(v191, v263, 0.22499999);
    v194 = v89[0x23];
    v92 = v263;
    v93 = (float *)&v239;
    *((float *)&v258 + 1) = (512.0 - v193) * 0.5;
    a7 = 0.22499999;
    v230 = v194;
    Size = 315.0;
    v94 = *((float *)&v258 + 1);
LABEL_156:
    Lb = v94;
    cQlocMessageText::renderTextWithBounds(v89, v93, v92, Lb, Size, v230, a7);
    v44 = gQlocText;
  }
LABEL_157:
  if ( !v44 )
  {
    v95 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v95 )
      v44 = cQlocMessageText::cQlocMessageText(v95);
    else
      v44 = 0;
    gQlocText = v44;
  }
  RenderMessageText((int)v44);
  v96 = gQlocText;
  if ( !gQlocText )
  {
    v97 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v97 )
      v96 = cQlocMessageText::cQlocMessageText(v97);
    else
      v96 = 0;
    gQlocText = v96;
  }
  Menu_ProcessInput(&v96->field_0, COERCE_FLOAT(v267), 1, 0);
  RenderParam1 = UI_getRenderParam1(1);
  RenderParam1[3] = 0.0;
  RenderParam1[4] = 0.0;
  RenderParam1[5] = 1.0;
  RenderParam1[6] = 0.25;
  RenderParam1[0xA] = 0.64999998;
  RenderParam1[0xB] = 0.16249999;
  lo = Key.btn_trg_20.lo;
  if ( (Key.btn_trg_20.lo & 0x1000000) != 0 && !dword_87A6F4 && !dword_87A6F0 )
  {
    SndCall(0, 0x34u, 0, 0, 0, 0);
    v197 = gQlocText;
    if ( !gQlocText )
    {
      v198 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v198 )
        v197 = cQlocMessageText::cQlocMessageText(v198);
      else
        v197 = 0;
      gQlocText = v197;
    }
    cEm_ProcessNextFrame(v197);
    lo = Key.btn_trg_20.lo;
  }
  if ( (lo & 0x2000000) != 0 && !dword_87A6F4 && !dword_87A6F0 )
  {
    SndCall(0, 0x34u, 0, 0, 0, 0);
    v199 = gQlocText;
    if ( !gQlocText )
    {
      v200 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v200 )
        v199 = cQlocMessageText::cQlocMessageText(v200);
      else
        v199 = 0;
      gQlocText = v199;
    }
    UpdateSoundSequencer(v199);
    if ( !gQlocText )
    {
      v201 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v201 )
        gQlocText = cQlocMessageText::cQlocMessageText(v201);
      else
        gQlocText = 0;
    }
  }
  if ( KeyTrgCheck((KEY_BTNS)0x2000000000000uLL) || (Joy[0].trg_18 & 0x200) != 0 )
  {
    if ( dword_87A6F0 )
    {
      SndCall(0, 0x39u, 0, 0, 0, 0);
      dword_87A6F0 = 0;
      goto LABEL_413;
    }
    if ( dword_87A6F4 )
    {
      dword_81B8F0 = 0xFFFFFFFF;
      dword_87A6F4 = 0;
      goto LABEL_413;
    }
    SndCall(0, 0x39u, 0, 0, 0, 0);
    v202 = gQlocText;
    if ( !gQlocText )
    {
      v203 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v203 )
        v202 = cQlocMessageText::cQlocMessageText(v203);
      else
        v202 = 0;
      gQlocText = v202;
    }
    v202->field_160 = 0;
    v202->field_168 = 0;
    v204 = gQlocText;
    if ( !gQlocText )
    {
      v205 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v205 )
        v204 = cQlocMessageText::cQlocMessageText(v205);
      else
        v204 = 0;
      gQlocText = v204;
    }
    v206 = &v204->field_A4;
    v207 = v204;
    v208 = v204->field_A4;
    HIDWORD(v258) = v207;
    if ( v208 != 0xFFFFFFFF )
    {
      v209 = UI_getRenderParam1(v208);
      SetupFadeTransition((int)v209, 2, 1, 0, 0);
      Audio_Function_580970((int)v209);
      v207 = (cQlocMessageText *)HIDWORD(v258);
      *v206 = 0xFFFFFFFF;
    }
    v207->field_F0[v207->field_170--] = 0;
  }
  if ( dword_87A6F0 )
  {
    if ( iLastUsedController == ControllerType_Mouse )
    {
      Qloc = cQloc::GetQloc();
      cQloc::transformMouse(Qloc, &v242);
      v255 = v242.m128_f32[0];
      v257 = _mm_shuffle_ps(v242, v242, 0x55).m128_f32[0];
      *((float *)&v258 + 1) = v257;
      if ( v257 < -120.0 )
      {
        dword_87A6F0 = 1;
        if ( v255 <= 0.0 )
          dword_87A6F0 = 2;
      }
    }
    if ( (Key.btn_rep2_38.lo & 0x8000000) != 0 || (Key.btn_rep2_38.lo & 0x4000000) != 0 )
    {
      SndCall(0, 0x34u, 0, 0, 0, 0);
      dword_87A6F0 = 2 - (dword_87A6F0 != 1);
    }
  }
LABEL_413:
  v211 = gQlocText;
  if ( !gQlocText )
  {
    v212 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v212 )
      v211 = cQlocMessageText::cQlocMessageText(v212);
    else
      v211 = 0;
    gQlocText = v211;
  }
  v213 = LOBYTE(v211->field_160);
  if ( v213 != 0xE )
  {
    if ( LOBYTE(v211->field_160) < 0xEu && (Key.btn_trg_20.hi & 0x40000) != 0 && !dword_87A6F4 )
    {
      qword_879848 = LOBYTE(v211->field_160);
      dword_87A6F4 = 1;
      dword_81B8F0 = v213;
LABEL_431:
      if ( !v211 )
      {
        v216 = (cQlocMessageText *)malloc(0x1B0u);
        if ( v216 )
          gQlocText = cQlocMessageText::cQlocMessageText(v216);
        else
          gQlocText = 0;
      }
      v218 = KeyboardRemapHandler((int)v267);
      v219 = cQloc::GetQloc();
      keyboard_4 = v219->keyboard_4;
      v221 = 0;
      if ( keyboard_4 )
        v221 = keyboard_4->field_911;
      mouse_0 = v219->mouse_0;
      if ( mouse_0 )
        v221 |= mouse_0->field_7A;
      if ( !v221 && iLastUsedController == ControllerType_Mouse )
      {
        v223 = cQloc::GetQloc();
        cQloc::renderMouse(v223);
      }
      if ( v218 == 1 || v218 < 0 )
      {
        dword_81B8F0 = 0xFFFFFFFF;
        dword_87A6F4 = 0;
      }
      return;
    }
    goto LABEL_429;
  }
  v214 = cQloc::GetQloc();
  cQloc::CopyStateMouse(v214, &v261);
  if ( (Key.btn_trg_20.lo & 0x80000000) == 0 && (v261.buttonsPressed_hi_20 & 0x200) == 0 || dword_87A6F4 )
    goto LABEL_429;
  if ( !strcmp((const char *)&byte_879898, &NullStr) )
  {
    if ( dword_87A6F0 )
    {
      if ( dword_87A6F0 != 1 )
      {
        if ( dword_87A6F0 != 2 )
          return;
        v217 = Data_Handler_2A5810();
        Erase_Tree_Node_By_String_Key(v217, 0);
      }
      goto LABEL_428;
    }
LABEL_424:
    dword_87A6F0 = 1;
    SndCall(0, 0x36u, 0, 0, 0, 0);
LABEL_429:
    if ( dword_87A6F4 != 1 )
      return;
    v211 = gQlocText;
    goto LABEL_431;
  }
  switch ( dword_87A6F0 )
  {
    case 0:
      goto LABEL_424;
    case 1:
LABEL_428:
      dword_87A6F0 = 0;
      SndCall(0, 0x34u, 0, 0, 0, 0);
      goto LABEL_429;
    case 2:
      a7e = InitWString_xref(v262, &byte_879898);
      v215 = Data_Handler_2A5810();
      Erase_Tree_Node_By_String_Key(v215, (int)a7e);
      StringBuffer_Clear((int)v262);
      goto LABEL_428;
  }
}
// 34C410: could not find valid save-restore pair for ebp
// 34D198: conditional instruction was optimized away because edx.4==0
// 34D1A1: conditional instruction was optimized away because edx.4==0
// 34D1AA: conditional instruction was optimized away because edx.4==0
// 34D1B3: conditional instruction was optimized away because edx.4==0
// 34D1BC: conditional instruction was optimized away because edx.4==0
// 34D1C5: conditional instruction was optimized away because edx.4==0
// 34D1CE: conditional instruction was optimized away because edx.4==0
// 34D1D7: conditional instruction was optimized away because edx.4==0
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';
// 81B5E8: using guessed type int dword_81B5E8[];
// 81B5EC: using guessed type int dword_81B5EC[27];
// 81B658: using guessed type int dword_81B658[];
// 81B6C8: using guessed type int dword_81B6C8;
// 81B8F0: using guessed type int dword_81B8F0;
// 879848: using guessed type __int64 qword_879848;
// 87A6F0: using guessed type int dword_87A6F0;
// 87A6F4: using guessed type int dword_87A6F4;

//======================================================================
// mouse_menu
// FO: 0x0034CDF0 | RVA: 0x0034D9F0 | VA: 0x0074D9F0 | address: VERIFIED
// 1.1.0 FO: 0x0034DD20 | RVA: 0x0034E920 | VA: 0x0074E920 | code: same
// address taken by: controller_menu
//======================================================================
unsigned int mouse_menu()
{
  cQlocMessageText *v0; // eax
  cQlocMessageText *v1; // eax
  cQlocLocalisedText *v2; // eax
  cQlocLocalisedText *v3; // eax
  cQlocMessageText *v4; // eax
  cQlocLocalisedText *v5; // edi
  cQlocMessageText *v6; // eax
  int v7; // esi
  char *v8; // eax
  cQlocLocalisedText *v9; // eax
  cQlocLocalisedText *v10; // eax
  cQlocMessageText *v11; // eax
  cQlocLocalisedText *v12; // edi
  cQlocMessageText *v13; // eax
  int v14; // esi
  char *v15; // eax
  cQlocLocalisedText *v16; // eax
  cQlocLocalisedText *v17; // eax
  char *v18; // eax
  cQlocLocalisedText *v19; // eax
  cQlocLocalisedText *v20; // eax
  char *v21; // ebx
  cQlocLocalisedText *v22; // eax
  cQlocLocalisedText *v23; // eax
  cQlocMessageText *v24; // eax
  cQlocLocalisedText *v25; // edi
  cQlocMessageText *v26; // eax
  int v27; // esi
  char *v28; // eax
  cQlocMessageText *v29; // eax
  cQlocMessageText *v30; // eax
  unsigned __int8 v31; // bl
  cQlocLocalisedText *v32; // eax
  cQlocLocalisedText *v33; // eax
  cQlocLocalisedText *v34; // edi
  cQlocMessageText *v35; // eax
  _DWORD *v36; // esi
  char *v37; // edi
  double v38; // st7
  uint32_t v39; // edx
  cQlocMessageText *v40; // eax
  cQlocMessageText *v41; // eax
  float *RenderParam1; // eax
  LO_KEY_BTN lo; // ecx
  cQlocMessageText *v44; // eax
  cQlocMessageText *v45; // eax
  cQlocMessageText *v46; // eax
  cQlocMessageText *v47; // eax
  cQlocMessageText *v48; // eax
  cQlocMessageText *v49; // eax
  cQlocMessageText *v50; // eax
  cQlocMessageText *v51; // eax
  uint32_t *v52; // edi
  cQlocMessageText *v53; // ebx
  int v54; // eax
  float *v55; // esi
  cQlocMessageText *v56; // eax
  cQlocMessageText *v57; // eax
  int v58; // eax
  int v59; // eax
  unsigned int result; // eax
  char v61; // cl
  LO_KEY_BTN v62; // ecx
  char v63; // al
  cQlocMessageText *QlocMessage_Text_Instance; // eax
  float a2; // [esp+1Ch] [ebp-38h] BYREF
  float L; // [esp+20h] [ebp-34h]
  int v67; // [esp+24h] [ebp-30h]
  char Buffer[40]; // [esp+28h] [ebp-2Ch] BYREF
  int savedregs; // [esp+54h] [ebp+0h] BYREF

  if ( (dword_87A6FC & 1) == 0 )
  {
    dword_87A6FC |= 1u;
    byte_87A6F8 = byte_E2286B;
  }
  v67 = (unsigned __int8)g_MOUSE_SENS;
  sprintf(Buffer, "%i", (unsigned __int8)g_MOUSE_SENS);
  v0 = gQlocText;
  if ( !gQlocText )
  {
    v1 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v1 )
      v0 = cQlocMessageText::cQlocMessageText(v1);
    else
      v0 = 0;
    gQlocText = v0;
  }
  InitializeUIRenderState((int)v0, 0x78, 1, 0x280, 0, 0x14, 5);
  if ( !pBlock )
  {
    v2 = (cQlocLocalisedText *)malloc(8u);
    if ( v2 )
      v3 = cQlocLocalisedText::cQlocLocalisedText(v2);
    else
      v3 = 0;
    pBlock = v3;
    cQlocLocalisedText::sub_4251D0(v3, &NullStr);
  }
  v4 = gQlocText;
  v5 = pBlock;
  if ( !gQlocText )
  {
    v6 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v6 )
      v4 = cQlocMessageText::cQlocMessageText(v6);
    else
      v4 = 0;
    gQlocText = v4;
  }
  v7 = (int)v4;
  v8 = cQlocLocalisedText::sub_4242D0(v5, "text_key_bindings");
  Render_Text_With_Position_Calc(v7, v8, 1);
  if ( !pBlock )
  {
    v9 = (cQlocLocalisedText *)malloc(8u);
    if ( v9 )
      v10 = cQlocLocalisedText::cQlocLocalisedText(v9);
    else
      v10 = 0;
    pBlock = v10;
    cQlocLocalisedText::sub_4251D0(v10, &NullStr);
  }
  v11 = gQlocText;
  v12 = pBlock;
  if ( !gQlocText )
  {
    v13 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v13 )
      v11 = cQlocMessageText::cQlocMessageText(v13);
    else
      v11 = 0;
    gQlocText = v11;
  }
  v14 = (int)v11;
  v15 = cQlocLocalisedText::sub_4242D0(v12, "text_mouse_sensitivity");
  RenderQlocText(v14, v15, Buffer, COERCE_INT(0.0), 1, 1);
  if ( g_QlocMosueAiming )
  {
    if ( !pBlock )
    {
      v16 = (cQlocLocalisedText *)malloc(8u);
      if ( v16 )
        v17 = cQlocLocalisedText::cQlocLocalisedText(v16);
      else
        v17 = 0;
      pBlock = v17;
      cQlocLocalisedText::sub_4251D0(v17, &NullStr);
    }
    v18 = cQlocLocalisedText::sub_4242D0(pBlock, "text_modern");
  }
  else
  {
    if ( !pBlock )
    {
      v19 = (cQlocLocalisedText *)malloc(8u);
      if ( v19 )
        v20 = cQlocLocalisedText::cQlocLocalisedText(v19);
      else
        v20 = 0;
      pBlock = v20;
      cQlocLocalisedText::sub_4251D0(v20, &NullStr);
    }
    v18 = cQlocLocalisedText::sub_4242D0(pBlock, "text_classic");
  }
  v21 = v18;
  if ( !pBlock )
  {
    v22 = (cQlocLocalisedText *)malloc(8u);
    if ( v22 )
      v23 = cQlocLocalisedText::cQlocLocalisedText(v22);
    else
      v23 = 0;
    pBlock = v23;
    cQlocLocalisedText::sub_4251D0(v23, &NullStr);
  }
  v24 = gQlocText;
  v25 = pBlock;
  if ( !gQlocText )
  {
    v26 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v26 )
      v24 = cQlocMessageText::cQlocMessageText(v26);
    else
      v24 = 0;
    gQlocText = v24;
  }
  v27 = (int)v24;
  v28 = cQlocLocalisedText::sub_4242D0(v25, "text_aiming_mode");
  RenderQlocText(v27, v28, v21, COERCE_INT(0.0), 1, 1);
  v29 = gQlocText;
  if ( !gQlocText )
  {
    v30 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v30 )
      v29 = cQlocMessageText::cQlocMessageText(v30);
    else
      v29 = 0;
    gQlocText = v29;
  }
  v31 = v29->field_160;
  if ( !pBlock )
  {
    v32 = (cQlocLocalisedText *)malloc(8u);
    if ( v32 )
      v33 = cQlocLocalisedText::cQlocLocalisedText(v32);
    else
      v33 = 0;
    pBlock = v33;
    cQlocLocalisedText::sub_4251D0(v33, &NullStr);
    v29 = gQlocText;
  }
  v34 = pBlock;
  if ( !v29 )
  {
    v35 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v35 )
      v29 = cQlocMessageText::cQlocMessageText(v35);
    else
      v29 = 0;
    gQlocText = v29;
  }
  v36 = (_DWORD *)&v29->field_0;
  v37 = cQlocLocalisedText::sub_4242D0(v34, (&off_81B75C)[v31]);
  v38 = Calculate_Text_Width_Multilang(v36, v37, 0.22499999);
  v39 = v36[0x23];
  L = (512.0 - v38) * 0.5;
  cQlocMessageText::renderTextWithBounds(v36, &a2, v37, L, 290.0, v39, 0.22499999);
  v40 = gQlocText;
  if ( !gQlocText )
  {
    v41 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v41 )
      v40 = cQlocMessageText::cQlocMessageText(v41);
    else
      v40 = 0;
    gQlocText = v40;
  }
  Menu_ProcessInput(&v40->field_0, COERCE_FLOAT(&savedregs), 1, 0);
  RenderParam1 = UI_getRenderParam1(1);
  RenderParam1[3] = 0.0;
  RenderParam1[4] = 0.0;
  RenderParam1[5] = 1.0;
  RenderParam1[6] = 0.25;
  RenderParam1[0xA] = 0.64999998;
  RenderParam1[0xB] = 0.16249999;
  lo = Key.btn_trg_20.lo;
  if ( (Key.btn_trg_20.lo & 0x1000000) != 0 )
  {
    v44 = gQlocText;
    if ( !gQlocText )
    {
      v45 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v45 )
        v44 = cQlocMessageText::cQlocMessageText(v45);
      else
        v44 = 0;
      gQlocText = v44;
    }
    cEm_ProcessNextFrame(v44);
    lo = Key.btn_trg_20.lo;
  }
  if ( (lo & 0x2000000) != 0 )
  {
    v46 = gQlocText;
    if ( !gQlocText )
    {
      v47 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v47 )
        v46 = cQlocMessageText::cQlocMessageText(v47);
      else
        v46 = 0;
      gQlocText = v46;
    }
    UpdateSoundSequencer(v46);
  }
  if ( KeyTrgCheck(KEY_CANCEL) )
  {
    SndCall(0, 0x39u, 0, 0, 0, 0);
    v48 = gQlocText;
    if ( !gQlocText )
    {
      v49 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v49 )
        v48 = cQlocMessageText::cQlocMessageText(v49);
      else
        v48 = 0;
      gQlocText = v48;
    }
    v48->field_160 = 0;
    v48->field_168 = 0;
    v50 = gQlocText;
    if ( !gQlocText )
    {
      v51 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v51 )
        v50 = cQlocMessageText::cQlocMessageText(v51);
      else
        v50 = 0;
      gQlocText = v50;
    }
    v52 = &v50->field_A4;
    v53 = v50;
    v54 = v50->field_A4;
    if ( v54 != 0xFFFFFFFF )
    {
      v55 = UI_getRenderParam1(v54);
      SetupFadeTransition((int)v55, 2, 1, 0, 0);
      Audio_Function_580970((int)v55);
      *v52 = 0xFFFFFFFF;
    }
    v53->field_F0[v53->field_170--] = 0;
  }
  v56 = gQlocText;
  if ( !gQlocText )
  {
    v57 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v57 )
      v56 = cQlocMessageText::cQlocMessageText(v57);
    else
      v56 = 0;
    gQlocText = v56;
  }
  v58 = LOBYTE(v56->field_160);
  if ( v58 )
  {
    v59 = v58 - 1;
    if ( v59 )
    {
      result = v59 - 1;
      if ( !result )
      {
        v61 = g_QlocMosueAiming;
        if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
          v61 = g_QlocMosueAiming == 0;
        if ( (Key.btn_trg_20.lo & 0x8000000) != 0 )
          v61 = v61 == 0;
        result = 0;
        if ( (Key.btn_trg_20.lo & 0x4000000) != 0 )
          v61 = v61 == 0;
        if ( g_QlocMosueAiming != v61 )
        {
          g_QlocMosueAiming = v61;
          byte_E2286B = v61;
          return SndCall(0, 0x35u, 0, 0, 0, 0);
        }
      }
    }
    else
    {
      v62 = Key.btn_trg_20.lo;
      if ( (Key.btn_trg_20.lo & 0x8000000) != 0 )
      {
        SndCall(0, 0x35u, 0, 0, 0, 0);
        v63 = v67 - 1;
        if ( v67 - 1 < 1 )
          v63 = dword_81B8F4;
        v62 = Key.btn_trg_20.lo;
        g_MOUSE_SENS = v63;
      }
      result = 0;
      if ( (v62 & 0x4000000) != 0 )
      {
        SndCall(0, 0x35u, 0, 0, 0, 0);
        result = v67 + 1;
        if ( v67 + 1 > dword_81B8F4 )
          result = 1;
        g_MOUSE_SENS = result;
      }
    }
  }
  else
  {
    result = Key.btn_trg_20.lo & 0x80000000;
    if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
    {
      QlocMessage_Text_Instance = Get_QlocMessage_Text_Instance();
      QlocMessage_Text_Instance->field_B0[++QlocMessage_Text_Instance->field_170] = (uint32_t)keyboard_remap_menu;
      return SndCall(0, 0x36u, 0, 0, 0, 0);
    }
  }
  return result;
}
// 81B8F4: using guessed type int dword_81B8F4;
// 82CA29: using guessed type char g_MOUSE_SENS;
// 87A6F8: using guessed type char byte_87A6F8;
// 87A6FC: using guessed type int dword_87A6FC;
// E22868: using guessed type char g_QlocMosueAiming;
// E2286B: using guessed type char byte_E2286B;

//======================================================================
// controllerMenu_createTexts_34E280
// FO: 0x0034D680 | RVA: 0x0034E280 | VA: 0x0074E280 | address: VERIFIED
// 1.1.0 FO: 0x0034E5B0 | RVA: 0x0034F1B0 | VA: 0x0074F1B0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: controller_menu
//======================================================================
cQlocMessageText *controllerMenu_createTexts_34E280()
{
  cQlocMessageText *v0; // eax
  cQlocMessageText *v1; // eax
  cQlocMessageText *v2; // eax
  cQlocMessageText *v3; // eax
  cQlocLocalisedText *v4; // eax
  cQlocLocalisedText *v5; // eax
  cQlocMessageText *v6; // eax
  cQlocLocalisedText *v7; // edi
  cQlocMessageText *v8; // eax
  int v9; // esi
  char *v10; // eax
  cQlocLocalisedText *v11; // eax
  cQlocLocalisedText *v12; // eax
  cQlocMessageText *v13; // eax
  cQlocLocalisedText *v14; // edi
  cQlocMessageText *v15; // eax
  _DWORD *v16; // esi
  char *v17; // edi
  double v18; // st7
  uint32_t v19; // eax
  cQlocMessageText *v20; // eax
  cQlocMessageText *v21; // eax
  float *RenderParam1; // eax
  LO_KEY_BTN lo; // ecx
  cQlocMessageText *v24; // eax
  cQlocMessageText *v25; // eax
  cQlocMessageText *v26; // eax
  cQlocMessageText *v27; // eax
  cQlocMessageText *v28; // eax
  cQlocMessageText *v29; // eax
  cQlocMessageText *v30; // eax
  cQlocMessageText *v31; // eax
  uint32_t *v32; // edi
  cQlocMessageText *v33; // ebx
  int v34; // eax
  float *v35; // esi
  cQlocMessageText *result; // eax
  cQlocMessageText *v37; // eax
  float a2; // [esp+1Ch] [ebp-8h] BYREF
  float L; // [esp+20h] [ebp-4h]
  int savedregs; // [esp+24h] [ebp+0h] BYREF

  v0 = gQlocText;
  if ( !gQlocText )
  {
    v1 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v1 )
      v0 = cQlocMessageText::cQlocMessageText(v1);
    else
      v0 = 0;
    gQlocText = v0;
  }
  InitializeUIRenderState((int)v0, 0x78, 1, 0x280, 0, 0x14, 5);
  v2 = gQlocText;
  if ( !gQlocText )
  {
    v3 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v3 )
      v2 = cQlocMessageText::cQlocMessageText(v3);
    else
      v2 = 0;
    gQlocText = v2;
  }
  v2->unk_7C[8] = 1;
  if ( !pBlock )
  {
    v4 = (cQlocLocalisedText *)malloc(8u);
    if ( v4 )
      v5 = cQlocLocalisedText::cQlocLocalisedText(v4);
    else
      v5 = 0;
    pBlock = v5;
    cQlocLocalisedText::sub_4251D0(v5, &NullStr);
  }
  v6 = gQlocText;
  v7 = pBlock;
  if ( !gQlocText )
  {
    v8 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v8 )
      v6 = cQlocMessageText::cQlocMessageText(v8);
    else
      v6 = 0;
    gQlocText = v6;
  }
  v9 = (int)v6;
  v10 = cQlocLocalisedText::sub_4242D0(v7, "text_button_config");
  Render_Text_With_Position_Calc(v9, v10, 1);
  if ( !pBlock )
  {
    v11 = (cQlocLocalisedText *)malloc(8u);
    if ( v11 )
      v12 = cQlocLocalisedText::cQlocLocalisedText(v11);
    else
      v12 = 0;
    pBlock = v12;
    cQlocLocalisedText::sub_4251D0(v12, &NullStr);
  }
  v13 = gQlocText;
  v14 = pBlock;
  if ( !gQlocText )
  {
    v15 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v15 )
      v13 = cQlocMessageText::cQlocMessageText(v15);
    else
      v13 = 0;
    gQlocText = v13;
  }
  v16 = (_DWORD *)&v13->field_0;
  v17 = cQlocLocalisedText::sub_4242D0(v14, "text_button_config_tooltip");
  v18 = Calculate_Text_Width_Multilang(v16, (int)v17, 0.22499999);
  v19 = v16[0x23];
  L = (512.0 - v18) * 0.5;
  cQlocMessageText::renderTextWithBounds(v16, &a2, v17, L, 290.0, v19, 0.22499999);
  v20 = gQlocText;
  if ( !gQlocText )
  {
    v21 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v21 )
      v20 = cQlocMessageText::cQlocMessageText(v21);
    else
      v20 = 0;
    gQlocText = v20;
  }
  Menu_ProcessInput(&v20->field_0, COERCE_FLOAT(&savedregs), 1, 0);
  RenderParam1 = UI_getRenderParam1(1);
  RenderParam1[3] = 0.0;
  RenderParam1[4] = 0.0;
  RenderParam1[5] = 1.0;
  RenderParam1[6] = 0.25;
  RenderParam1[0xA] = 0.64999998;
  RenderParam1[0xB] = 0.16249999;
  lo = Key.btn_trg_20.lo;
  if ( (Key.btn_trg_20.lo & 0x1000000) != 0 )
  {
    v24 = gQlocText;
    if ( !gQlocText )
    {
      v25 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v25 )
        v24 = cQlocMessageText::cQlocMessageText(v25);
      else
        v24 = 0;
      gQlocText = v24;
    }
    cEm_ProcessNextFrame(v24);
    lo = Key.btn_trg_20.lo;
  }
  if ( (lo & 0x2000000) != 0 )
  {
    v26 = gQlocText;
    if ( !gQlocText )
    {
      v27 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v27 )
        v26 = cQlocMessageText::cQlocMessageText(v27);
      else
        v26 = 0;
      gQlocText = v26;
    }
    UpdateSoundSequencer(v26);
  }
  if ( KeyTrgCheck(KEY_CANCEL) )
  {
    SndCall(0, 0x39u, 0, 0, 0, 0);
    v28 = gQlocText;
    if ( !gQlocText )
    {
      v29 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v29 )
        v28 = cQlocMessageText::cQlocMessageText(v29);
      else
        v28 = 0;
      gQlocText = v28;
    }
    v28->field_160 = 0;
    v28->field_168 = 0;
    v30 = gQlocText;
    if ( !gQlocText )
    {
      v31 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v31 )
        v30 = cQlocMessageText::cQlocMessageText(v31);
      else
        v30 = 0;
      gQlocText = v30;
    }
    v32 = &v30->field_A4;
    v33 = v30;
    v34 = v30->field_A4;
    if ( v34 != 0xFFFFFFFF )
    {
      v35 = UI_getRenderParam1(v34);
      SetupFadeTransition((int)v35, 2, 1, 0, 0);
      Audio_Function_580970((int)v35);
      *v32 = 0xFFFFFFFF;
    }
    v33->field_F0[v33->field_170--] = 0;
  }
  result = gQlocText;
  if ( !gQlocText )
  {
    v37 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v37 )
      result = cQlocMessageText::cQlocMessageText(v37);
    else
      result = 0;
    gQlocText = result;
  }
  if ( !LOBYTE(result->field_160) && (Key.btn_trg_20.lo & 0x80000000) != 0 )
  {
    result->field_B0[++result->field_170] = (uint32_t)keyboard_remap_menu;
    return (cQlocMessageText *)SndCall(0, 0x36u, 0, 0, 0, 0);
  }
  return result;
}

//======================================================================
// controller_menu
// FO: 0x0034DB70 | RVA: 0x0034E770 | VA: 0x0074E770 | address: VERIFIED
// 1.1.0 FO: 0x0034EAA0 | RVA: 0x0034F6A0 | VA: 0x0074F6A0 | code: same
// called by: OptionScreen::move
//======================================================================
int __usercall controller_menu@<eax>(OptionScreen *pOpt@<ecx>)
{
  cQlocMessageText *v1; // esi
  cQlocMessageText *v3; // eax
  uint32_t v4; // eax
  bool v5; // zf
  void (__cdecl **v6)(OptionScreen *); // eax
  Flags_CONFIG_0 v8; // eax
  cQlocMessageText *v9; // eax
  cQlocMessageText *v10; // eax
  cQlocLocalisedText *v11; // eax
  cQlocLocalisedText *v12; // eax
  char *v13; // eax
  cQlocLocalisedText *v14; // eax
  cQlocLocalisedText *v15; // eax
  char *v16; // ebx
  cQlocLocalisedText *v17; // eax
  cQlocLocalisedText *v18; // eax
  cQlocMessageText *v19; // eax
  cQlocLocalisedText *v20; // edi
  cQlocMessageText *v21; // eax
  int v22; // esi
  char *v23; // eax
  cQlocLocalisedText *v24; // eax
  cQlocLocalisedText *v25; // eax
  cQlocMessageText *v26; // eax
  cQlocLocalisedText *v27; // edi
  cQlocMessageText *v28; // eax
  int v29; // esi
  char *v30; // eax
  cQlocLocalisedText *v31; // eax
  cQlocLocalisedText *v32; // eax
  cQlocMessageText *v33; // eax
  cQlocLocalisedText *v34; // edi
  cQlocMessageText *v35; // eax
  int v36; // esi
  char *v37; // eax
  float *RenderParam1; // eax
  cQloc *Qloc; // eax
  int v40; // ebx
  cQloc *v41; // esi
  cQlocInner *p_inner_8; // edi
  const char **v43; // edi
  const char *v44; // eax
  cQloc *v45; // eax
  _DWORD *v46; // eax
  int *DeviceName; // eax
  char *v48; // esi
  cQlocMessageText *v49; // eax
  cQlocMessageText *v50; // eax
  cQlocMessageText *v51; // eax
  cQlocMessageText *v52; // eax
  unsigned __int8 v53; // bl
  cQlocLocalisedText *v54; // eax
  cQlocLocalisedText *v55; // eax
  cQlocLocalisedText *v56; // edi
  cQlocMessageText *v57; // eax
  _DWORD *v58; // esi
  char *v59; // ecx
  cQlocLocalisedText *v60; // eax
  cQlocLocalisedText *v61; // eax
  cQlocMessageText *v62; // eax
  char *v63; // edi
  double v64; // st7
  uint32_t v65; // edx
  cQlocMessageText *v66; // eax
  cQlocMessageText *v67; // eax
  unsigned int v68; // eax
  LO_KEY_BTN lo; // ecx
  cQlocMessageText *v70; // eax
  cQlocMessageText *v71; // eax
  cQlocMessageText *v72; // eax
  cQlocMessageText *v73; // eax
  cQlocMessageText *v74; // eax
  cQlocMessageText *v75; // eax
  cQlocMessageText *v76; // eax
  cQlocMessageText *v77; // eax
  unsigned __int8 v78; // dl
  char v79; // dl
  int v80; // ecx
  int v81; // edx
  int v82; // edx
  _DWORD *v83; // ecx
  char *v84; // esi
  char v85; // dl
  cQlocMessageText *v86; // eax
  cQlocMessageText *v87; // eax
  _DWORD *v88; // esi
  cQlocMessageText *v89; // eax
  cQlocMessageText *v90; // eax
  cQlocMessageText *v91; // eax
  cQlocMessageText *v92; // eax
  void **v93; // esi
  int v94; // edi
  const char *v95; // [esp+8h] [ebp-6Ch]
  float a2; // [esp+20h] [ebp-54h] BYREF
  float L; // [esp+24h] [ebp-50h]
  _DWORD *v99; // [esp+28h] [ebp-4Ch] BYREF
  int v100; // [esp+2Ch] [ebp-48h]
  int v101; // [esp+30h] [ebp-44h]
  void *Block[4]; // [esp+38h] [ebp-3Ch] BYREF
  int v103; // [esp+48h] [ebp-2Ch]
  unsigned int v104; // [esp+4Ch] [ebp-28h]
  void *pBlock[4]; // [esp+54h] [ebp-20h] BYREF
  int v106; // [esp+64h] [ebp-10h]
  unsigned int v107; // [esp+68h] [ebp-Ch]
  int savedregs; // [esp+74h] [ebp+0h] BYREF

  v1 = gQlocText;
  if ( !gQlocText )
  {
    v3 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v3 )
      v1 = cQlocMessageText::cQlocMessageText(v3);
    else
      v1 = 0;
    gQlocText = v1;
  }
  v4 = v1->field_170;
  v5 = v1->field_B0[v4] == 0;
  v6 = (void (__cdecl **)(OptionScreen *))&v1->field_B0[v4];
  if ( !v5 )
  {
    (*v6)(pOpt);
    return 1;
  }
  if ( (dword_87A708 & 1) == 0 )
  {
    v8 = pSys->flags_CONFIG_0[0];
    dword_87A708 |= 1u;
    byte_87A704 = (v8 & 0x80000000) != 0;
  }
  memset(&byte_879898, 0, 0x200u);
  v1->field_160 = (unsigned __int8)dword_87A700;
  v9 = gQlocText;
  if ( !gQlocText )
  {
    v10 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v10 )
      v9 = cQlocMessageText::cQlocMessageText(v10);
    else
      v9 = 0;
    gQlocText = v9;
  }
  InitializeUIRenderState((int)v9, 0x78, 1, 0x280, 5u, 0x14, 5);
  if ( byte_87A704 )
  {
    if ( !::pBlock )
    {
      v11 = (cQlocLocalisedText *)malloc(8u);
      if ( v11 )
        v12 = cQlocLocalisedText::cQlocLocalisedText(v11);
      else
        v12 = 0;
      ::pBlock = v12;
      cQlocLocalisedText::sub_4251D0(v12, &NullStr);
    }
    v13 = cQlocLocalisedText::sub_4242D0(::pBlock, "text_on");
  }
  else
  {
    if ( !::pBlock )
    {
      v14 = (cQlocLocalisedText *)malloc(8u);
      if ( v14 )
        v15 = cQlocLocalisedText::cQlocLocalisedText(v14);
      else
        v15 = 0;
      ::pBlock = v15;
      cQlocLocalisedText::sub_4251D0(v15, &NullStr);
    }
    v13 = cQlocLocalisedText::sub_4242D0(::pBlock, "text_off");
  }
  v16 = v13;
  if ( !::pBlock )
  {
    v17 = (cQlocLocalisedText *)malloc(8u);
    if ( v17 )
      v18 = cQlocLocalisedText::cQlocLocalisedText(v17);
    else
      v18 = 0;
    ::pBlock = v18;
    cQlocLocalisedText::sub_4251D0(v18, &NullStr);
  }
  v19 = gQlocText;
  v20 = ::pBlock;
  if ( !gQlocText )
  {
    v21 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v21 )
      v19 = cQlocMessageText::cQlocMessageText(v21);
    else
      v19 = 0;
    gQlocText = v19;
  }
  v22 = (int)v19;
  v23 = cQlocLocalisedText::sub_4242D0(v20, "text_inverted_aim");
  RenderQlocText(v22, v23, v16, COERCE_INT(0.0), 1, 1);
  if ( !::pBlock )
  {
    v24 = (cQlocLocalisedText *)malloc(8u);
    if ( v24 )
      v25 = cQlocLocalisedText::cQlocLocalisedText(v24);
    else
      v25 = 0;
    ::pBlock = v25;
    cQlocLocalisedText::sub_4251D0(v25, &NullStr);
  }
  v26 = gQlocText;
  v27 = ::pBlock;
  if ( !gQlocText )
  {
    v28 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v28 )
      v26 = cQlocMessageText::cQlocMessageText(v28);
    else
      v26 = 0;
    gQlocText = v26;
  }
  v29 = (int)v26;
  v30 = cQlocLocalisedText::sub_4242D0(v27, "text_keyboard");
  Render_Text_With_Position_Calc(v29, v30, 1);
  if ( !::pBlock )
  {
    v31 = (cQlocLocalisedText *)malloc(8u);
    if ( v31 )
      v32 = cQlocLocalisedText::cQlocLocalisedText(v31);
    else
      v32 = 0;
    ::pBlock = v32;
    cQlocLocalisedText::sub_4251D0(v32, &NullStr);
  }
  v33 = gQlocText;
  v34 = ::pBlock;
  if ( !gQlocText )
  {
    v35 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v35 )
      v33 = cQlocMessageText::cQlocMessageText(v35);
    else
      v33 = 0;
    gQlocText = v33;
  }
  v36 = (int)v33;
  v37 = cQlocLocalisedText::sub_4242D0(v34, "text_x360_controller");
  Render_Text_With_Position_Calc(v36, v37, 1);
  RenderParam1 = UI_getRenderParam1(1);
  RenderParam1[3] = 0.0;
  RenderParam1[4] = 0.0;
  RenderParam1[5] = 1.0;
  RenderParam1[6] = 0.25;
  RenderParam1[0xA] = 0.64999998;
  RenderParam1[0xB] = 0.16249999;
  Qloc = cQloc::GetQloc();
  v40 = 0;
  v41 = Qloc;
  v99 = 0;
  v100 = 0;
  v101 = 0;
  if ( Qloc->inner_8.field_2100 > 0 )
  {
    p_inner_8 = &Qloc->inner_8;
    do
    {
      if ( p_inner_8->field_0[0].field_80 )
      {
        v104 = 0xF;
        v103 = 0;
        LOBYTE(Block[0]) = 0;
        std::wstring::assign(Block, p_inner_8, strlen((const char *)p_inner_8));
        std::vector<std::wstring>::push_back((int *)&v99, Block);
        if ( v104 >= 0x10 )
          free(Block[0]);
      }
      ++v40;
      p_inner_8 = (cQlocInner *)((char *)p_inner_8 + 0x84);
    }
    while ( v40 < v41->inner_8.field_2100 );
  }
  v43 = (const char **)v99;
  v107 = 0xF;
  v106 = 0;
  LOBYTE(pBlock[0]) = 0;
  if ( v99 != (_DWORD *)v100 )
  {
    do
    {
      if ( (unsigned int)v43[5] < 0x10 )
        v44 = (const char *)v43;
      else
        v44 = *v43;
      v95 = v44;
      v45 = cQloc::GetQloc();
      v46 = (_DWORD *)cQloc::sub_9647D0(v45, v95);
      DeviceName = CEmGetDeviceName(v46, pBlock);
      v104 = 0xF;
      v103 = 0;
      LOBYTE(Block[0]) = 0;
      std::wstring::assign(Block, DeviceName, strlen((const char *)DeviceName));
      if ( v104 >= 0x10 )
        free(Block[0]);
      v48 = (char *)pBlock[0];
      if ( v107 < 0x10 )
        v48 = (char *)pBlock;
      v49 = gQlocText;
      if ( !gQlocText )
      {
        v50 = (cQlocMessageText *)malloc(0x1B0u);
        if ( v50 )
          v49 = cQlocMessageText::cQlocMessageText(v50);
        else
          v49 = 0;
        gQlocText = v49;
      }
      Render_Text_With_Position_Calc((int)v49, v48, 1);
      v43 += 7;
    }
    while ( v43 != (const char **)v100 );
  }
  v51 = gQlocText;
  if ( !gQlocText )
  {
    v52 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v52 )
      v51 = cQlocMessageText::cQlocMessageText(v52);
    else
      v51 = 0;
    gQlocText = v51;
  }
  v53 = v51->field_160;
  if ( v53 > 2u )
  {
    if ( !::pBlock )
    {
      v60 = (cQlocLocalisedText *)malloc(8u);
      if ( v60 )
        v61 = cQlocLocalisedText::cQlocLocalisedText(v60);
      else
        v61 = 0;
      ::pBlock = v61;
      cQlocLocalisedText::sub_4251D0(v61, &NullStr);
      v51 = gQlocText;
    }
    v56 = ::pBlock;
    if ( !v51 )
    {
      v62 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v62 )
        v51 = cQlocMessageText::cQlocMessageText(v62);
      else
        v51 = 0;
      gQlocText = v51;
    }
    v59 = off_81B758[0];
    v58 = (_DWORD *)&v51->field_0;
  }
  else
  {
    if ( !::pBlock )
    {
      v54 = (cQlocLocalisedText *)malloc(8u);
      if ( v54 )
        v55 = cQlocLocalisedText::cQlocLocalisedText(v54);
      else
        v55 = 0;
      ::pBlock = v55;
      cQlocLocalisedText::sub_4251D0(v55, &NullStr);
      v51 = gQlocText;
    }
    v56 = ::pBlock;
    if ( !v51 )
    {
      v57 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v57 )
        v51 = cQlocMessageText::cQlocMessageText(v57);
      else
        v51 = 0;
      gQlocText = v51;
    }
    v58 = (_DWORD *)&v51->field_0;
    v59 = (&off_81B74C)[v53];
  }
  v63 = cQlocLocalisedText::sub_4242D0(v56, v59);
  v64 = Calculate_Text_Width_Multilang(v58, v63, 0.22499999);
  v65 = v58[0x23];
  L = (512.0 - v64) * 0.5;
  cQlocMessageText::renderTextWithBounds(v58, &a2, v63, L, 290.0, v65, 0.22499999);
  v66 = gQlocText;
  if ( !gQlocText )
  {
    v67 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v67 )
      v66 = cQlocMessageText::cQlocMessageText(v67);
    else
      v66 = 0;
    gQlocText = v66;
  }
  v68 = Menu_ProcessInput(&v66->field_0, COERCE_FLOAT(&savedregs), 1, 0);
  if ( v68 != 0xFFFFFFFF )
    dword_87A700 = v68;
  lo = Key.btn_trg_20.lo;
  v70 = gQlocText;
  if ( (Key.btn_trg_20.lo & 0x1000000) != 0 )
  {
    if ( !gQlocText )
    {
      v71 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v71 )
        v70 = cQlocMessageText::cQlocMessageText(v71);
      else
        v70 = 0;
      gQlocText = v70;
    }
    cEm_ProcessNextFrame(v70);
    v70 = gQlocText;
    if ( !gQlocText )
    {
      v72 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v72 )
        v70 = cQlocMessageText::cQlocMessageText(v72);
      else
        v70 = 0;
      gQlocText = v70;
    }
    dword_87A700 = LOBYTE(v70->field_160);
    lo = Key.btn_trg_20.lo;
  }
  if ( (lo & 0x2000000) != 0 )
  {
    if ( !v70 )
    {
      v73 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v73 )
        v70 = cQlocMessageText::cQlocMessageText(v73);
      else
        v70 = 0;
      gQlocText = v70;
    }
    UpdateSoundSequencer(v70);
    v74 = gQlocText;
    if ( !gQlocText )
    {
      v75 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v75 )
        v74 = cQlocMessageText::cQlocMessageText(v75);
      else
        v74 = 0;
      gQlocText = v74;
    }
    dword_87A700 = LOBYTE(v74->field_160);
  }
  if ( KeyTrgCheck(KEY_CANCEL) )
  {
    SndCall(0, 0x39u, 0, 0, 0, 0);
    back_to_top_menu(pOpt);
  }
  v76 = gQlocText;
  if ( !gQlocText )
  {
    v77 = (cQlocMessageText *)malloc(0x1B0u);
    if ( v77 )
      v76 = cQlocMessageText::cQlocMessageText(v77);
    else
      v76 = 0;
    gQlocText = v76;
  }
  v78 = v76->field_160;
  if ( !v78 )
  {
    v79 = byte_87A704;
    if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
      v79 = byte_87A704 == 0;
    if ( (Key.btn_trg_20.lo & 0x8000000) != 0 )
      v79 = v79 == 0;
    if ( (Key.btn_trg_20.lo & 0x4000000) != 0 )
      v79 = v79 == 0;
    if ( byte_87A704 != v79 )
    {
      byte_87A704 = v79;
      if ( v79 )
        pSys->flags_CONFIG_0[0] |= CFG_AIM_REVERSE;
      else
        pSys->flags_CONFIG_0[0] &= ~CFG_AIM_REVERSE;
      SndCall(0, 0x35u, 0, 0, 0, 0);
    }
    goto LABEL_188;
  }
  if ( (Key.btn_trg_20.lo & 0x80000000) == 0 )
  {
LABEL_188:
    if ( v107 >= 0x10 )
      free(pBlock[0]);
    v93 = (void **)v99;
    v107 = 0xF;
    v106 = 0;
    LOBYTE(pBlock[0]) = 0;
    if ( v99 )
    {
      v94 = v100;
      if ( v99 != (_DWORD *)v100 )
      {
        do
        {
          if ( (unsigned int)v93[5] >= 0x10 )
            free(*v93);
          v93[5] = (void *)0xF;
          v93[4] = 0;
          *(_BYTE *)v93 = 0;
          v93 += 7;
        }
        while ( v93 != (void **)v94 );
      }
      operator delete(v99);
    }
    return 1;
  }
  v80 = v78;
  v81 = v78 - 1;
  if ( !v81 )
  {
    v76->field_160 = 0;
    v76->field_168 = 0;
    v91 = gQlocText;
    if ( !gQlocText )
    {
      v92 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v92 )
        v91 = cQlocMessageText::cQlocMessageText(v92);
      else
        v91 = 0;
      gQlocText = v91;
    }
    v91->field_B0[++v91->field_170] = (uint32_t)mouse_menu;
    goto LABEL_187;
  }
  if ( v81 == 1 )
  {
    v76->field_160 = 0;
    v76->field_168 = 0;
    v89 = gQlocText;
    if ( !gQlocText )
    {
      v90 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v90 )
        v89 = cQlocMessageText::cQlocMessageText(v90);
      else
        v89 = 0;
      gQlocText = v89;
    }
    v89->field_B0[++v89->field_170] = (uint32_t)gamepad_menu;
    goto LABEL_187;
  }
  if ( (char)v76->field_F0[v76->unk_A8[4]] != *(_DWORD *)v76->unk_A8 - 1 )
  {
    v82 = 7 * (v80 - 3);
    v83 = &v99[7 * v80 - 0x15];
    if ( v99[v82 + 5] >= 0x10u )
      v83 = (_DWORD *)*v83;
    v84 = (char *)((char *)&byte_879898 - (char *)v83);
    do
    {
      v85 = *(_BYTE *)v83;
      *((_BYTE *)v83 + (_DWORD)v84) = *(_BYTE *)v83;
      v83 = (_DWORD *)((char *)v83 + 1);
    }
    while ( v85 );
    v76->field_160 = 0;
    v76->field_168 = 0;
    v86 = gQlocText;
    if ( !gQlocText )
    {
      v87 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v87 )
        v86 = cQlocMessageText::cQlocMessageText(v87);
      else
        v86 = 0;
      gQlocText = v86;
    }
    v86->field_B0[++v86->field_170] = (uint32_t)ButtonConfigMenuHandler;
LABEL_187:
    SndCall(0, 0x36u, 0, 0, 0, 0);
    goto LABEL_188;
  }
  back_to_top_menu(pOpt);
  if ( v107 >= 0x10 )
    free(pBlock[0]);
  v88 = v99;
  v107 = 0xF;
  v106 = 0;
  LOBYTE(pBlock[0]) = 0;
  if ( v99 )
  {
    std::vector<std::wstring>::_Destroy((int)v99, v100);
    operator delete(v88);
  }
  return 0;
}
// 81B758: using guessed type char *off_81B758[3];
// 87A700: using guessed type int dword_87A700;
// 87A704: using guessed type char byte_87A704;
// 87A708: using guessed type int dword_87A708;

//======================================================================
// OptionScreen::move
// FO: 0x0034E860 | RVA: 0x0034F460 | VA: 0x0074F460 | address: VERIFIED
// 1.1.0 FO: 0x0034F790 | RVA: 0x00350390 | VA: 0x00750390 | code: same
// called by: gameOption, titleMain, titleOptionScreenState_2DDC90
//======================================================================
int __thiscall OptionScreen::move(OptionScreen *this)
{
  int v2; // edi
  int result; // eax

  v2 = 0;
  SetSubMenuActive(1);
  uiActive = 1;
  if ( !this->_rno0_0 )
  {
    v2 = top_menu(this);
    if ( v2 == 1 )
      audio_menu();
    return v2;
  }
  if ( this->_rno0_0 != 1 )
  {
    if ( this->_rno0_0 == 2 )
    {
      OptionScreen_HandleInput(this);
      return 0;
    }
    return v2;
  }
  switch ( this->_rno1_1 )
  {
    case 0:
      retry_load_menu(this);
      result = 0;
      break;
    case 1:
      controller_menu(this);
      result = 0;
      break;
    case 2:
      brightness_menu(this);
      result = 0;
      break;
    case 3:
      graphics_menu(this);
      result = 0;
      break;
    case 4:
      audio_menu();
      result = 1;
      break;
    default:
      return v2;
  }
  return result;
}
// 806F39: using guessed type char uiActive;

//======================================================================
// dynInit_flt_879AB4_plusPi_6FECD0
// FO: 0x006FE0D0 | RVA: 0x006FECD0 | VA: 0x00AFECD0 | address: VERIFIED
// 1.1.0 FO: 0x006FF420 | RVA: 0x00700020 | VA: 0x00B00020 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_879AB4_plusPi_6FECD0()
{
  flt_879AB4 = flt_81B784 + 3.141592741012573;
}
// 81B784: using guessed type float flt_81B784;
// 879AB4: using guessed type float flt_879AB4;

