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
// call: void __usercall num( int no@<ecx>, int digit_num@<edi>, uint32_t flag, uint8_t mark_bottom, ID_CLASS id_class@<edx>, uint32_t type)
//======================================================================
void num(
        int no,
        int digit_num,
        uint32_t flag,
        uint8_t mark_bottom,
        ID_CLASS id_class,
        uint32_t type)
{
  uint8_t v6;
  int v7;
  int v8;
  BOOL v9;
  uint8_t markNo;
  ID_UNIT *unit;
  uint8_t v12;
  ID_CLASS id_class2;
  ID_CLASS id_class3;
  uint8_t v15[9];

  v6 = mark_bottom;
  v7 = 0;
  v15[0] = mark_bottom;
  id_class3 = id_class;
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
      id_class2 = id_class;
      markNo = type ? v6 - v8 : v6 + v8;
      unit = IDSystem::unitPtr(&IdSys, markNo, id_class2);
      if ( v9 || v15[v8 + 1] || !v8 )
      {
        v12 = v15[v8 + 1];
        unit->be_flag_0 |= 8u;
        unit->tex_flag_8B |= 2u;
        v9 = 1;
        unit->texNo_7A = v12;
      }
      else
      {
        unit->be_flag_0 &= ~8u;
      }
      if ( --v8 < 0 )
        break;
      v6 = v15[0];
      id_class = id_class3;
    }
  }
}

//======================================================================
// setLangExt3
// FO: 0x0033E350 | RVA: 0x0033EF50 | VA: 0x0073EF50 | address: VERIFIED
// 1.1.0 FO: 0x0033F240 | RVA: 0x0033FE40 | VA: 0x0073FE40 | code: changed
// 1.0.6 code: src_106/game/option.cpp
// called by: AdaMissionStart::read, AdaResult::init, AdasReport::read, EyeOfAdaResult, MercID::init, MercResult::init, MercSysResultMove, MessageDisplay::move (+13 more)
//======================================================================
void setLangExt3(char *name)
{
  uint8_t language;

  language = pSys->language_8;
  switch ( language )
  {
    case 0:
      *(uint16_t *)name = 0x706A;
      name[2] = 0x6E;
      return;
    case 1:
    case 2:
      goto LABEL_19;
    case 3:
      *(uint16_t *)name = 0x6567;
      name[2] = 0x72;
      return;
    case 4:
      *(uint16_t *)name = 0x7266;
      name[2] = 0x61;
      return;
    case 5:
      *(uint16_t *)name = 0x7365;
      name[2] = 0x70;
      return;
    case 8:
      *(uint16_t *)name = 0x7469;
      name[2] = 0x61;
      return;
    case 9:
      goto LABEL_19;
    case 6:
      *(uint16_t *)name = 0x6863;
      name[2] = 0x74;
      return;
    case 7:
      *(uint16_t *)name = 0x6863;
      name[2] = 0x73;
      return;
  }
  if ( IsAsianLanguage() )
  {
LABEL_19:
    name[2] = 0x67;
    *(uint16_t *)name = 0x6E65;
  }
}

//======================================================================
// setEasyExt3
// FO: 0x0033E400 | RVA: 0x0033F000 | VA: 0x0073F000 | address: VERIFIED
// 1.1.0 FO: 0x0033F320 | RVA: 0x0033FF20 | VA: 0x0073FF20 | code: same
// called by: mapAreaFilename
//======================================================================
void setEasyExt3(char *name)
{
  *(uint16_t *)name = 0x7365;
  name[2] = 0x79;
}

//======================================================================
// OptionOpenCheck
// FO: 0x0033E420 | RVA: 0x0033F020 | VA: 0x0073F020 | address: VERIFIED
// 1.1.0 FO: 0x0033F340 | RVA: 0x0033FF40 | VA: 0x0073FF40 | code: same
// called by: gameMainLoop
//======================================================================
bool OptionOpenCheck()
{
  Flags_STATUS_0 flagsStatus;

  if ( SubScreenWk.wait_cnt_3C > 0.0 )
    return 0;
  flagsStatus = pG->Flags_STATUS_0_501C[0];
  if ( (flagsStatus & STA_CAM_SHOULDER) != 0
    || (flagsStatus & STA_SCOPE_CAMERA) != 0
    || (flagsStatus & STA_MOVIE_ON) != 0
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
int CompareFunction(uint32_t *a1, uint32_t *a2)
{
  uint32_t v3;
  uint32_t v4;
  uint32_t v5;
  uint32_t v6;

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

//======================================================================
// SetGlobalFlag
// FO: 0x0033E530 | RVA: 0x0033F130 | VA: 0x0073F130 | address: VERIFIED
// 1.1.0 FO: 0x0033F450 | RVA: 0x00340050 | VA: 0x00740050 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cQlocLeaderboards::a_9E66B0, cQlocLeaderboards::a_9E6F30
//======================================================================
int SetGlobalFlag(int a1)
{
  int result;

  result = a1;
  dword_879AB0 = a1;
  return result;
}

//======================================================================
// audio_menu
// FO: 0x0033E540 | RVA: 0x0033F140 | VA: 0x0073F140 | address: VERIFIED
// 1.1.0 FO: 0x0033F460 | RVA: 0x00340060 | VA: 0x00740060 | code: same
// called by: OptionScreen::move, retry_load_menu
//======================================================================
void audio_menu()
{
  Flags_CONFIG_0 flags_CONFIG;
  Flags_CONFIG_0 flags_CONFIG2;
  uint8_t pad_type;
  uint8_t brightness;

  if ( byte_879852 != pSys->SndMode_C || byte_879851 != pSys->pad_type_B )
    goto LABEL_13;
  flags_CONFIG = pSys->flags_CONFIG_0[0];
  if ( byte_879850 )
  {
    if ( (flags_CONFIG & 0x80000000) == 0 )
      goto LABEL_13;
  }
  else if ( (flags_CONFIG & 0x80000000) != 0 )
  {
    goto LABEL_13;
  }
  if ( byte_879A98 )
  {
    if ( (flags_CONFIG & 0x8000000) != 0 )
      goto LABEL_11;
LABEL_13:
    dword_879AB0 = 1;
    FadeSet(FADE_NO_SYSTEM, 0xF0000000, 0xF0000000, 0xAu, 0, 0);
    CardSysSave();
    flt_879894 = flt_CECB74;
    flags_CONFIG2 = pSys->flags_CONFIG_0[0];
    pad_type = pSys->pad_type_B;
    brightness = pSys->brightness_A;
    byte_879852 = pSys->SndMode_C;
    byte_879851 = pad_type;
    byte_879850 = (flags_CONFIG2 & 0x80000000) != 0;
    dword_879AB0 = 0;
    byte_879A98 = (flags_CONFIG2 & 0x8000000) != 0;
    byte_879853 = brightness;
    FadeSet(FADE_NO_SYSTEM, 0xF0000000, 0, 0xAu, 0, 0);
    return;
  }
  if ( (flags_CONFIG & 0x8000000) != 0 )
    goto LABEL_13;
LABEL_11:
  if ( byte_879853 != pSys->brightness_A || flt_CECB74 != flt_879894 )
    goto LABEL_13;
}

//======================================================================
// SetupOptionScreenUI
// FO: 0x0033E690 | RVA: 0x0033F290 | VA: 0x0073F290 | address: VERIFIED
// 1.1.0 FO: 0x0033F5B0 | RVA: 0x003401B0 | VA: 0x007401B0 | code: same
// called by: top_menu
//======================================================================
void SetupOptionScreenUI(OptionScreen *optionScreen)
{
  char *uiElement1;
  char *uiElement2;

  uiElement1 = GetUIElementByIndex(0);
  Audio_Function_580970((int)uiElement1);
  *((float *)uiElement1 + 1) = -5.0;
  if ( pSys->language_8 == 4 )
    *((float *)uiElement1 + 1) = -6.0;
  if ( optionScreen->_rno1_1 == 3 )
  {
    *((uint16_t *)uiElement1 + 0x12) = 0xFFFF;
    uiElement1[0x26] = 0;
  }
  else
  {
    *(uint16_t *)(uiElement1 + 0x25) = 0xFFFF;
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
// call: __thiscall
//======================================================================
void OptionScreen::quit(OptionScreen *this)
{
  uint32_t *dataHandler2a5810Ret;

  dataHandler2a5810Ret = Data_Handler_2A5810();
  ConfigUsrInputINIWrite(dataHandler2a5810Ret);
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

//======================================================================
// back_to_top_menu
// FO: 0x0033E800 | RVA: 0x0033F400 | VA: 0x0073F400 | address: VERIFIED
// 1.1.0 FO: 0x0033F720 | RVA: 0x00340320 | VA: 0x00740320 | code: same
// called by: brightness_menu, controller_menu, graphics_menu, retry_load_menu
//======================================================================
void back_to_top_menu(OptionScreen *pOpt)
{
  ID_UNIT *unit;
  char *UIElementByIndex;

  IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)pG->pOption_4C + pG->pOption_4C[0xA]),
    0xFFu,
    IDC_OPTION,
    0x13u,
    3u,
    0);
  unit = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION_BG);
  unit->rev_flag_8A &= 0xF0u;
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
int set_dword_81B6D0_33F500(int a1)
{
  dword_81B6D0 = a1;
  return a1;
}

//======================================================================
// call_SetFloatValues_33F510
// FO: 0x0033E8E0 | RVA: 0x0033F4E0 | VA: 0x0073F4E0 | address: VERIFIED
// 1.1.0 FO: 0x0033F800 | RVA: 0x00340400 | VA: 0x00740400 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: SetVolumeLevel, loadBrightnessSetting_33F650
//======================================================================
void call_SetFloatValues_33F510()
{
  float v0;

  if ( !dword_879B3C )
    dword_879B3C = 1;
  flt_879840 = 1.0;
  flt_879844 = 1.0;
  v0 = flt_879B38 + 1.0;
  SetFloatValues(v0, v0);
}

//======================================================================
// InitializeGameState
// FO: 0x0033E940 | RVA: 0x0033F540 | VA: 0x0073F540 | address: VERIFIED
// 1.1.0 FO: 0x0033F860 | RVA: 0x00340460 | VA: 0x00740460 | code: same
// called by: SetVolumeLevel, loadBrightnessSetting_33F650, systemStartInit, titleMenuSelect
//======================================================================
void InitializeGameState()
{
  float incrementedValue;

  dword_81B6CC = -5;
  if ( !dword_879B3C )
    dword_879B3C = 1;
  flt_879840 = 1.0;
  flt_879844 = 1.0;
  incrementedValue = flt_879B38 + 1.0;
  SetFloatValues(incrementedValue, incrementedValue);
}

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

//======================================================================
// SetVolumeLevel
// FO: 0x0033E9C0 | RVA: 0x0033F5C0 | VA: 0x0073F5C0 | address: VERIFIED
// 1.1.0 FO: 0x0033F8E0 | RVA: 0x003404E0 | VA: 0x007404E0 | code: same
// called by: systemWorkInit
//======================================================================
void SetVolumeLevel(uint8_t a1)
{
  if ( (uint8_t)(a1 - 0x32) > 0x64u )
  {
    InitializeGameState();
  }
  else
  {
    dword_81B6CC = a1 - 0x64;
    SetRenderValues();
  }
}

//======================================================================
// saveBrightnessSetting_33F630
// FO: 0x0033EA00 | RVA: 0x0033F600 | VA: 0x0073F600 | address: VERIFIED
// 1.1.0 FO: 0x0033F920 | RVA: 0x00340520 | VA: 0x00740520 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char saveBrightnessSetting_33F630()
{
  char result;

  result = dword_81B6CC + 0x64;
  pSys->field_E = dword_81B6CC + 0x64;
  return result;
}

//======================================================================
// loadBrightnessSetting_33F650
// FO: 0x0033EA20 | RVA: 0x0033F620 | VA: 0x0073F620 | address: VERIFIED
// 1.1.0 FO: 0x0033F940 | RVA: 0x00340540 | VA: 0x00740540 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cCard::firstCheck10
//======================================================================
void loadBrightnessSetting_33F650()
{
  BYTE v0;

  v0 = pSys->field_E;
  if ( (uint8_t)(v0 - 0x32) > 0x64u )
  {
    InitializeGameState();
  }
  else
  {
    dword_81B6CC = v0 - 0x64;
    SetRenderValues();
  }
}

//======================================================================
// noxref_340580
// FO: 0x0033EA60 | RVA: 0x0033F660 | VA: 0x0073F660 | address: VERIFIED
// 1.1.0 FO: 0x0033F980 | RVA: 0x00340580 | VA: 0x00740580 | code: same
// called by: nobody found
// call: char __usercall noxref_340580@<al>(ID_CLASS a1@<edx>, int a2@<ecx>, int a3@<edi>, int a4, char a5, int a6)
//======================================================================
char noxref_340580(ID_CLASS a1, int a2, int a3, int a4, char a5, int a6)
{
  ID_UNIT *unit;
  int v7;
  int v8;
  BOOL v9;
  uint8_t markNo;
  uint8_t v11;
  ID_CLASS classNo;
  ID_CLASS v14;
  uint8_t v15[9];

  LOBYTE(unit) = a5;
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
    LOBYTE(unit) = v15[0];
  }
  v8 = a3 - 1;
  v9 = a4 != 1;
  if ( a3 - 1 >= 0 )
  {
    while ( 1 )
    {
      classNo = a1;
      markNo = a6 ? (uint8_t)unit - v8 : (uint8_t)unit + v8;
      unit = IDSystem::unitPtr(&IdSys, markNo, classNo);
      if ( v9 || v15[v8 + 1] || !v8 )
      {
        v11 = v15[v8 + 1];
        unit->be_flag_0 |= 8u;
        unit->tex_flag_8B |= 2u;
        v9 = 1;
        unit->texNo_7A = v11;
      }
      else
      {
        unit->be_flag_0 &= ~8u;
      }
      if ( --v8 < 0 )
        break;
      LOBYTE(unit) = v15[0];
      a1 = v14;
    }
  }
  return (char)unit;
}

//======================================================================
// GameResult::init
// FO: 0x0033EB60 | RVA: 0x0033F760 | VA: 0x0073F760 | address: VERIFIED
// 1.1.0 FO: 0x0033FA80 | RVA: 0x00340680 | VA: 0x00740680 | code: same
// called by: r333_gameResult
// call: __thiscall
//======================================================================
void GameResult::init(GameResult *this, uint32_t *addr)
{
  this->_addr_0 = addr;
  IdTexRelease((TEX_OWNER)4);
  IDSystem::roomInit(&IdSys);
  IdTexDataLoad((uint32_t)this->_addr_0 + this->_addr_0[4], (TEX_OWNER)7);
  IDSystem::set(&IdSys, (ID_FILE_HEADER *)((char *)this->_addr_0 + this->_addr_0[5]), 0xFFu, IDC_TITLE, 0x13u, 6u, 0);
  *(uint32_t *)&this->_rno0_4 = 0;
  this->_counter_8 = 0;
}

//======================================================================
// GameResult::move
// FO: 0x0033EBE0 | RVA: 0x0033F7E0 | VA: 0x0073F7E0 | address: VERIFIED
// 1.1.0 FO: 0x0033FB00 | RVA: 0x00340700 | VA: 0x00740700 | code: same
// called by: r333_gameResult
// call: __thiscall
//======================================================================
int GameResult::move(GameResult *this)
{
  uint32_t g_shot_cnt;
  double v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int i;
  ID_UNIT *unit;
  uint8_t v10;
  int g_kill_cnt;
  int v12;
  int v13;
  int v14;
  int j;
  ID_UNIT *unit2;
  uint8_t v17;
  int g_continue_cnt;
  int v19;
  int v20;
  int v21;
  int k;
  ID_UNIT *unit3;
  uint8_t v24;
  int m;
  ID_UNIT *unit4;
  uint8_t v27;
  int n;
  ID_UNIT *unit5;
  uint8_t v30;
  int ii;
  ID_UNIT *unit6;
  uint8_t v33;
  ID_UNIT *unit7;
  ID_UNIT *unit8;
  uint32_t v36;
  ID_UNIT *unit9;
  ID_UNIT *unit10;
  ID_UNIT *unit11;
  ID_UNIT *unit12;
  uint32_t ret_time;
  uint32_t ret_min;
  uint32_t ret_sec;
  char v45;
  char v46;
  char v47;
  char v48;
  uint32_t g_shot_cnt2;

  g_shot_cnt = pG->g_shot_cnt_8478;
  if ( g_shot_cnt )
  {
    v3 = (double)pG->g_hit_cnt_8470 * 100.0;
    g_shot_cnt2 = pG->g_shot_cnt_8478;
    v4 = (int)(v3 / (double)g_shot_cnt + 0.5);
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
    unit = IDSystem::unitPtr(&IdSys, i + 1, IDC_TITLE);
    if ( v7 || *(&v45 + i) || !i )
    {
      v10 = *(&v45 + i);
      unit->be_flag_0 |= 8u;
      unit->tex_flag_8B |= 2u;
      v7 = 1;
      unit->texNo_7A = v10;
    }
    else
    {
      unit->be_flag_0 &= ~8u;
    }
  }
  g_kill_cnt = pG->g_kill_cnt_8468;
  v45 = g_kill_cnt % 0xA;
  g_kill_cnt /= 0xA;
  v12 = g_kill_cnt / 0xA;
  v46 = g_kill_cnt % 0xA;
  v13 = g_kill_cnt / 0xA / 0xA;
  v47 = v12 - 0xA * v13;
  v48 = v13 % 0xA;
  v14 = 0;
  for ( j = 3; j >= 0; --j )
  {
    unit2 = IDSystem::unitPtr(&IdSys, j + 0x11, IDC_TITLE);
    if ( v14 || *(&v45 + j) || !j )
    {
      v17 = *(&v45 + j);
      unit2->be_flag_0 |= 8u;
      unit2->tex_flag_8B |= 2u;
      v14 = 1;
      unit2->texNo_7A = v17;
    }
    else
    {
      unit2->be_flag_0 &= ~8u;
    }
  }
  g_continue_cnt = pG->g_continue_cnt_8462;
  if ( (uint32_t)g_continue_cnt >= 0x3E7 )
    g_continue_cnt = 0x3E7;
  v19 = g_continue_cnt / 0xA;
  v45 = g_continue_cnt % 0xA;
  v20 = g_continue_cnt / 0xA / 0xA;
  v47 = v20 % 0xA;
  v46 = v19 - 0xA * v20;
  v21 = 0;
  for ( k = 2; k >= 0; --k )
  {
    unit3 = IDSystem::unitPtr(&IdSys, k + 0x21, IDC_TITLE);
    if ( v21 || *(&v45 + k) || !k )
    {
      v24 = *(&v45 + k);
      unit3->be_flag_0 |= 8u;
      unit3->tex_flag_8B |= 2u;
      v21 = 1;
      unit3->texNo_7A = v24;
    }
    else
    {
      unit3->be_flag_0 &= ~8u;
    }
  }
  SecToTime(pG->playTime_4FA4, &ret_time, &ret_min, &ret_sec);
  v45 = (int)ret_time % 0xA;
  v46 = (int)ret_time / 0xA % 0xA;
  for ( m = 1; m >= 0; --m )
  {
    unit4 = IDSystem::unitPtr(&IdSys, m + 0x35, IDC_TITLE);
    v27 = *(&v45 + m);
    unit4->be_flag_0 |= 8u;
    unit4->tex_flag_8B |= 2u;
    unit4->texNo_7A = v27;
  }
  v45 = (int)ret_min % 0xA;
  v46 = (int)ret_min / 0xA % 0xA;
  for ( n = 1; n >= 0; --n )
  {
    unit5 = IDSystem::unitPtr(&IdSys, n + 0x33, IDC_TITLE);
    v30 = *(&v45 + n);
    unit5->be_flag_0 |= 8u;
    unit5->tex_flag_8B |= 2u;
    unit5->texNo_7A = v30;
  }
  v45 = (int)ret_sec % 0xA;
  v46 = (int)ret_sec / 0xA % 0xA;
  for ( ii = 1; ii >= 0; --ii )
  {
    unit6 = IDSystem::unitPtr(&IdSys, ii + 0x31, IDC_TITLE);
    v33 = *(&v45 + ii);
    unit6->be_flag_0 |= 8u;
    unit6->tex_flag_8B |= 2u;
    unit6->texNo_7A = v33;
  }
  unit7 = IDSystem::unitPtr(&IdSys, 0x30u, IDC_TITLE);
  unit7->be_flag_0 |= 8u;
  unit7->tex_flag_8B |= 2u;
  unit7->texNo_7A = 0xB;
  unit8 = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
  unit8->be_flag_0 &= ~8u;
  v36 = dword_81B894;
  if ( ++this->_counter_8 <= v36 )
  {
    if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x1000 )
    {
      this->_counter_8 = v36;
      unit9 = IDSystem::unitPtr(&IdSys, 4u, IDC_TITLE);
      IDSystem::setTime(&IdSys, unit9, dword_81B894);
      unit10 = IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE);
      IDSystem::setTime(&IdSys, unit10, dword_81B894);
      unit11 = IDSystem::unitPtr(&IdSys, 6u, IDC_TITLE);
      IDSystem::setTime(&IdSys, unit11, dword_81B894);
      unit12 = IDSystem::unitPtr(&IdSys, 7u, IDC_TITLE);
      IDSystem::setTime(&IdSys, unit12, dword_81B894);
    }
    return 0;
  }
  else
  {
    this->_counter_8 = v36;
    return 1;
  }
}

//======================================================================
// GameResult::quit
// FO: 0x0033F260 | RVA: 0x0033FE60 | VA: 0x0073FE60 | address: VERIFIED
// 1.1.0 FO: 0x00340180 | RVA: 0x00340D80 | VA: 0x00740D80 | code: same
// called by: r333_gameResult
// call: __thiscall
//======================================================================
void GameResult::quit(GameResult *this)
{
  Cockpit::roomInit(&Cckpt);
  Cockpit::move(&Cckpt);
}

//======================================================================
// GameResult::omake_init
// FO: 0x0033F280 | RVA: 0x0033FE80 | VA: 0x0073FE80 | address: VERIFIED
// 1.1.0 FO: 0x003401A0 | RVA: 0x00340DA0 | VA: 0x00740DA0 | code: same
// called by: r333_gameResult
// call: __thiscall
//======================================================================
void GameResult::omake_init(GameResult *this, uint32_t *addr, char a3)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;

  this->_addr_0 = addr;
  IdTexRelease((TEX_OWNER)4);
  IDSystem::roomInit(&IdSys);
  IdTexRelease((TEX_OWNER)7);
  IdTexDataLoad((uint32_t)this->_addr_0 + this->_addr_0[4], (TEX_OWNER)7);
  IDSystem::set(&IdSys, (ID_FILE_HEADER *)((char *)this->_addr_0 + this->_addr_0[6]), 0xFFu, IDC_TITLE, 0x13u, 6u, 0);
  if ( a3 == 1 )
  {
    unit = IDSystem::unitPtr(&IdSys, 0x20u, IDC_TITLE);
    unit->be_flag_0 &= ~8u;
    unit2 = IDSystem::unitPtr(&IdSys, 0x21u, IDC_TITLE);
    unit2->be_flag_0 &= ~8u;
  }
  this->_counter_8 = 0;
}

//======================================================================
// GameResult::omake_move
// FO: 0x0033F330 | RVA: 0x0033FF30 | VA: 0x0073FF30 | address: VERIFIED
// 1.1.0 FO: 0x00340250 | RVA: 0x00340E50 | VA: 0x00740E50 | code: same
// called by: r333_gameResult
// call: __thiscall
//======================================================================
int GameResult::omake_move(GameResult *this)
{
  return (Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0xC0001000) != 0;
}

//======================================================================
// ChapterEnd::init
// FO: 0x0033F360 | RVA: 0x0033FF60 | VA: 0x0073FF60 | address: VERIFIED
// 1.1.0 FO: 0x00340280 | RVA: 0x00340E80 | VA: 0x00740E80 | code: same
// called by: SceChapterEnd
// call: __thiscall
//======================================================================
void ChapterEnd::init(ChapterEnd *this, uint32_t *addr, CHAPTER_NO no)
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
// call: __thiscall
//======================================================================
int ChapterEnd::move(ChapterEnd *this)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  char v4;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  char v9;
  ID_UNIT *unit7;
  uint32_t c_shot_cnt;
  double v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int i;
  ID_UNIT *unit8;
  uint8_t v19;
  ID_UNIT *unit9;
  uint32_t g_shot_cnt;
  double v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int j;
  ID_UNIT *unit10;
  uint8_t v29;
  ID_UNIT *unit11;
  int c_kill_cnt;
  int v32;
  int v33;
  int v34;
  int k;
  uint8_t markNo;
  ID_UNIT *unit12;
  uint8_t v38;
  int g_kill_cnt;
  int v40;
  int v41;
  int v42;
  int m;
  uint8_t markNo2;
  ID_UNIT *unit13;
  uint8_t v46;
  int c_continue_cnt;
  int v48;
  int v49;
  int v50;
  int n;
  ID_UNIT *unit14;
  uint8_t v53;
  int g_continue_cnt;
  int v55;
  int v56;
  int v57;
  int ii;
  ID_UNIT *unit15;
  uint8_t v60;
  int chap;
  int v63;
  int v64;
  int sect;
  int v66;
  int v67;
  int v68;
  uint32_t g_hit_cnt;

  getChapterSection(this->_chapter_4, &chap, &sect);
  unit = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
  unit->tex_flag_8B |= 2u;
  unit->texNo_7A = chap;
  unit2 = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE);
  v4 = char_bar_1448;
  unit2->tex_flag_8B |= 2u;
  unit2->texNo_7A = v4;
  unit3 = IDSystem::unitPtr(&IdSys, 2u, IDC_TITLE);
  unit3->tex_flag_8B |= 2u;
  unit3->texNo_7A = sect;
  unit4 = IDSystem::unitPtr(&IdSys, 0x1Au, IDC_TITLE);
  unit4->tex_flag_8B |= 2u;
  unit4->texNo_7A = sect - 1;
  getChapterSection((CHAPTER_NO)(this->_chapter_4 + 1), &v64, &v63);
  unit5 = IDSystem::unitPtr(&IdSys, 3u, IDC_TITLE);
  unit5->tex_flag_8B |= 2u;
  unit5->texNo_7A = v64;
  unit6 = IDSystem::unitPtr(&IdSys, 4u, IDC_TITLE);
  v9 = char_bar_1448;
  unit6->tex_flag_8B |= 2u;
  unit6->texNo_7A = v9;
  unit7 = IDSystem::unitPtr(&IdSys, 5u, IDC_TITLE);
  unit7->tex_flag_8B |= 2u;
  unit7->texNo_7A = v63;
  c_shot_cnt = pG->c_shot_cnt_8474;
  if ( c_shot_cnt )
  {
    v12 = (double)pG->c_hit_cnt_846C * 100.0;
    g_hit_cnt = pG->c_shot_cnt_8474;
    v13 = (int)(v12 / (double)c_shot_cnt + 0.5);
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
    unit8 = IDSystem::unitPtr(&IdSys, 8 - i, IDC_TITLE);
    if ( v16 || *((uint8_t *)&v68 + i) || !i )
    {
      v19 = *((uint8_t *)&v68 + i);
      unit8->be_flag_0 |= 8u;
      unit8->tex_flag_8B |= 2u;
      v16 = 1;
      unit8->texNo_7A = v19;
    }
    else
    {
      unit8->be_flag_0 &= ~8u;
    }
  }
  unit9 = IDSystem::unitPtr(&IdSys, 9u, IDC_TITLE);
  unit9->tex_flag_8B |= 2u;
  unit9->texNo_7A = char_per_1447;
  g_shot_cnt = pG->g_shot_cnt_8478;
  if ( g_shot_cnt )
  {
    g_hit_cnt = pG->g_hit_cnt_8470;
    v22 = (double)g_hit_cnt * 100.0;
    g_hit_cnt = g_shot_cnt;
    v23 = (int)(v22 / (double)g_shot_cnt + 0.5);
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
    unit10 = IDSystem::unitPtr(&IdSys, 0xC - j, IDC_TITLE);
    if ( v26 || *((uint8_t *)&v68 + j) || !j )
    {
      v29 = *((uint8_t *)&v68 + j);
      unit10->be_flag_0 |= 8u;
      unit10->tex_flag_8B |= 2u;
      v26 = 1;
      unit10->texNo_7A = v29;
    }
    else
    {
      unit10->be_flag_0 &= ~8u;
    }
  }
  unit11 = IDSystem::unitPtr(&IdSys, 0xDu, IDC_TITLE);
  unit11->tex_flag_8B |= 2u;
  unit11->texNo_7A = char_per_1447;
  c_kill_cnt = pG->c_kill_cnt_8464;
  v66 = c_kill_cnt % 0xA;
  c_kill_cnt /= 0xA;
  v32 = c_kill_cnt / 0xA;
  v67 = c_kill_cnt % 0xA;
  v33 = c_kill_cnt / 0xA / 0xA;
  v68 = v32 - 0xA * v33;
  g_hit_cnt = v33 % 0xA;
  v34 = 0;
  for ( k = 3; k >= 0; --k )
  {
    switch ( k )
    {
      case 1:
        markNo = 0xF;
        break;
      case 2:
        markNo = 0xE;
        break;
      case 3:
        markNo = 0x1B;
        break;
      default:
        markNo = 0x10;
        break;
    }
    unit12 = IDSystem::unitPtr(&IdSys, markNo, IDC_TITLE);
    if ( v34 || *(&v66 + k) || !k )
    {
      v38 = *((uint8_t *)&v66 + 4 * k);
      unit12->be_flag_0 |= 8u;
      unit12->tex_flag_8B |= 2u;
      v34 = 1;
      unit12->texNo_7A = v38;
    }
    else
    {
      unit12->be_flag_0 &= ~8u;
    }
  }
  g_kill_cnt = pG->g_kill_cnt_8468;
  v66 = g_kill_cnt % 0xA;
  g_kill_cnt /= 0xA;
  v40 = g_kill_cnt / 0xA;
  v67 = g_kill_cnt % 0xA;
  v41 = g_kill_cnt / 0xA / 0xA;
  v68 = v40 - 0xA * v41;
  g_hit_cnt = v41 % 0xA;
  v42 = 0;
  for ( m = 3; m >= 0; --m )
  {
    switch ( m )
    {
      case 1:
        markNo2 = 0x12;
        break;
      case 2:
        markNo2 = 0x11;
        break;
      case 3:
        markNo2 = 0x1C;
        break;
      default:
        markNo2 = 0x13;
        break;
    }
    unit13 = IDSystem::unitPtr(&IdSys, markNo2, IDC_TITLE);
    if ( v42 || *(&v66 + m) || !m )
    {
      v46 = *((uint8_t *)&v66 + 4 * m);
      unit13->be_flag_0 |= 8u;
      unit13->tex_flag_8B |= 2u;
      v42 = 1;
      unit13->texNo_7A = v46;
    }
    else
    {
      unit13->be_flag_0 &= ~8u;
    }
  }
  c_continue_cnt = pG->c_continue_cnt_8460;
  if ( (uint32_t)c_continue_cnt >= 0x3E7 )
    c_continue_cnt = 0x3E7;
  v48 = c_continue_cnt / 0xA;
  LOBYTE(v68) = c_continue_cnt % 0xA;
  v49 = c_continue_cnt / 0xA / 0xA;
  BYTE1(v68) = v48 - 0xA * v49;
  BYTE2(v68) = v49 % 0xA;
  v50 = 0;
  for ( n = 2; n >= 0; --n )
  {
    unit14 = IDSystem::unitPtr(&IdSys, 0x16 - n, IDC_TITLE);
    if ( v50 || *((uint8_t *)&v68 + n) || !n )
    {
      v53 = *((uint8_t *)&v68 + n);
      unit14->be_flag_0 |= 8u;
      unit14->tex_flag_8B |= 2u;
      v50 = 1;
      unit14->texNo_7A = v53;
    }
    else
    {
      unit14->be_flag_0 &= ~8u;
    }
  }
  g_continue_cnt = pG->g_continue_cnt_8462;
  if ( (uint32_t)g_continue_cnt >= 0x3E7 )
    g_continue_cnt = 0x3E7;
  v55 = g_continue_cnt / 0xA;
  LOBYTE(v68) = g_continue_cnt % 0xA;
  v56 = g_continue_cnt / 0xA / 0xA;
  BYTE1(v68) = v55 - 0xA * v56;
  BYTE2(v68) = v56 % 0xA;
  v57 = 0;
  for ( ii = 2; ii >= 0; --ii )
  {
    unit15 = IDSystem::unitPtr(&IdSys, 0x19 - ii, IDC_TITLE);
    if ( v57 || *((uint8_t *)&v68 + ii) || !ii )
    {
      v60 = *((uint8_t *)&v68 + ii);
      unit15->be_flag_0 |= 8u;
      unit15->tex_flag_8B |= 2u;
      v57 = 1;
      unit15->texNo_7A = v60;
    }
    else
    {
      unit15->be_flag_0 &= ~8u;
    }
  }
  return 0;
}

//======================================================================
// ChapterEnd::quit
// FO: 0x0033FC20 | RVA: 0x00340820 | VA: 0x00740820 | address: VERIFIED
// 1.1.0 FO: 0x00340B40 | RVA: 0x00341740 | VA: 0x00741740 | code: same
// called by: SceChapterEnd
// call: __thiscall
//======================================================================
void ChapterEnd::quit(ChapterEnd *this)
{
  Cockpit::roomInit(&Cckpt);
  Cockpit::move(&Cckpt);
}

//======================================================================
// ChapterEnd::skip
// FO: 0x0033FC40 | RVA: 0x00340840 | VA: 0x00740840 | address: VERIFIED
// 1.1.0 FO: 0x00340B60 | RVA: 0x00341760 | VA: 0x00741760 | code: same
// called by: SceChapterEnd
// call: __thiscall
//======================================================================
void ChapterEnd::skip(ChapterEnd *this, uint32_t frame)
{
  IDSystem::setTime(&IdSys, 0, frame);
}

//======================================================================
// omakeGet::init
// FO: 0x0033FC60 | RVA: 0x00340860 | VA: 0x00740860 | address: VERIFIED
// 1.1.0 FO: 0x00340B80 | RVA: 0x00341780 | VA: 0x00741780 | code: changed
// 1.0.6 code: src_106/game/option.cpp
// called by: r333_gameResult
// call: __thiscall
//======================================================================
void omakeGet::init(omakeGet *this)
{
  int dvdReadNRet;
  uint32_t omk_addr;
  uint32_t eff_addr;
  uint32_t addr;

  setLangExt3(aOmkS0Dat);
  dvdReadNRet = DvdReadN("SS/___/omk_s0.dat", 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, dvdReadNRet, 0, 0, &addr);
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
  omk_addr = this->omk_addr_2C;
  eff_addr = omk_addr + *(uint32_t *)(omk_addr + 0x10);
  this->_eff_0 = eff_addr;
  this->_uwf_4[0] = omk_addr + *(uint32_t *)(omk_addr + 0x14);
  IdTexDataLoad(eff_addr, (TEX_OWNER)7);
  IDSystem::set(&IdSys, (ID_FILE_HEADER *)this->_uwf_4[0], 0xFFu, IDC_TITLE, 0x13u, 6u, 0);
  *(uint32_t *)&this->_rno0_30 = 0;
  pSys->flags_EXTRA_4[0] |= EXT_GET_LASER;
}

//======================================================================
// omakeGet::move
// FO: 0x0033FDE0 | RVA: 0x003409E0 | VA: 0x007409E0 | address: VERIFIED
// 1.1.0 FO: 0x00340D20 | RVA: 0x00341920 | VA: 0x00741920 | code: same
// called by: r333_gameResult
// call: __thiscall
//======================================================================
bool omakeGet::move(omakeGet *this, uint32_t messNo)
{
  int8_t rno0_30;
  bool result;
  int i;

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
// call: __thiscall
//======================================================================
void omakeGet::quit(omakeGet *this)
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
  int configValue;

  SysPadType = pSys->pad_type_B;
  SysPadType1 = SysPadType;
  dword_879878 = dword_81B6D0 != 1;
  dword_879870 = 2 * (dword_81B6D0 != 1) + 7;
  configValue = 2 * (dword_81B6D0 != 1) + 2;
  dword_879874 = configValue;
  return configValue;
}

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

//======================================================================
// sub_341480
// FO: 0x00340830 | RVA: 0x00341430 | VA: 0x00741430 | address: VERIFIED
// 1.1.0 FO: 0x00341770 | RVA: 0x00342370 | VA: 0x00742370 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_341480(uint32_t *this)
{
  return (*(this + 1) - *this) / 0xC;
}

//======================================================================
// sub_3414A0
// FO: 0x00340850 | RVA: 0x00341450 | VA: 0x00741450 | address: VERIFIED
// 1.1.0 FO: 0x00341790 | RVA: 0x00342390 | VA: 0x00742390 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_3414A0(uint32_t *this, int a2)
{
  return *this + 0xC * a2;
}

//======================================================================
// field_get_0_3414C0
// FO: 0x00340870 | RVA: 0x00341470 | VA: 0x00741470 | address: VERIFIED
// 1.1.0 FO: 0x003417B0 | RVA: 0x003423B0 | VA: 0x007423B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_get_0_3414C0(void *this)
{
  return *(uint32_t *)this;
}

//======================================================================
// std::vector::size
// FO: 0x00340880 | RVA: 0x00341480 | VA: 0x00741480 | address: VERIFIED
// 1.1.0 FO: 0x003417C0 | RVA: 0x003423C0 | VA: 0x007423C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int std::vector<void *>::size(uint32_t *this)
{
  return (*(this + 1) - *this) >> 2;
}

//======================================================================
// sub_3414E0
// FO: 0x00340890 | RVA: 0x00341490 | VA: 0x00741490 | address: VERIFIED
// 1.1.0 FO: 0x003417D0 | RVA: 0x003423D0 | VA: 0x007423D0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_3414E0(uint32_t *this, int a2)
{
  return *this + 4 * a2;
}

//======================================================================
// sub_341500
// FO: 0x003408B0 | RVA: 0x003414B0 | VA: 0x007414B0 | address: VERIFIED
// 1.1.0 FO: 0x003417F0 | RVA: 0x003423F0 | VA: 0x007423F0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_341500(uint32_t *this, int a2)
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
// call: __thiscall
//======================================================================
int sub_341560(uint32_t *this)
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
void vector_Xlen_341580()
{
  std::_Xlength_error("vector<T> too long");
}

//======================================================================
// vector_allocate_341590
// FO: 0x00340940 | RVA: 0x00341540 | VA: 0x00741540 | address: VERIFIED
// 1.1.0 FO: 0x00341880 | RVA: 0x00342480 | VA: 0x00742480 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
void *vector_allocate_341590(void *a1, int a2)
{
  void *result;
  uint32_t pExceptionObject[2];

  result = a1;
  if ( a1 )
  {
    result = malloc(0x14 * (uint32_t)a1);
    if ( !result )
    {
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &stdext::bad_alloc::`vftable';
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
    }
  }
  return result;
}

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
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_341600(uint32_t *this, int a2, int a3)
{
  uint32_t *result;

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
// call: __thiscall
//======================================================================
uint32_t *field_set_0_341620(uint32_t *this, int a2, int a3)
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
int wrap_vsprintf_s_341660(char *Buffer, char *Format, va_list ArgList)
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
  va_list ArgList;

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
  va_list ArgList;

  va_start(ArgList, Format);
  return vsprintf_s(Buffer, 0x80u, Format, ArgList);
}

//======================================================================
// copy5Fields_341710
// FO: 0x00340AC0 | RVA: 0x003416C0 | VA: 0x007416C0 | address: VERIFIED
// 1.1.0 FO: 0x00341A00 | RVA: 0x00342600 | VA: 0x00742600 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
uint32_t *copy5Fields_341710(uint32_t *a1, uint32_t *a2)
{
  uint32_t *result;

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
char *call_memmove_341770(void *Src, int a2, char *a3)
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
  int vsprintfSRet;
  va_list ArgList;

  va_start(ArgList, Format);
  EnterCriticalSection(&CriticalSection);
  vsprintfSRet = vsprintf_s(&byte_879B40, 0x400u, Format, ArgList);
  if ( vsprintfSRet < 0x3FF )
  {
    *(&byte_879B40 + vsprintfSRet) = 0xA;
    byte_879B41[vsprintfSRet] = 0;
  }
  if ( vsprintfSRet == 0xFFFFFFFF || vsprintfSRet >= 0x400 )
    byte_879F3F = 0;
  OutputDebugStringA("[LOG] ");
  OutputDebugStringA(&byte_879B40);
  LeaveCriticalSection(&CriticalSection);
}

//======================================================================
// PrintBitflagName
// FO: 0x00340C20 | RVA: 0x00341820 | VA: 0x00741820 | address: VERIFIED
// 1.1.0 FO: 0x00341B60 | RVA: 0x00342760 | VA: 0x00742760 | code: same
// called by: KeyboardRemapHandler
//======================================================================
void PrintBitflagName(int64_t bitValue)
{
  int bitIndex;

  bitIndex = 0;
  while ( bitValue != 1LL << bitIndex )
  {
    if ( (uint32_t)++bitIndex >= 0x34 )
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
void call_Debug_Log_Output_3418D0(int64_t a1)
{
  int v1;

  v1 = 0;
  while ( a1 != 1LL << v1 )
  {
    if ( (uint32_t)++v1 >= 0x38 )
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
// call: __thiscall
//======================================================================
float *copy2Fields_341930(float *this, float *a2)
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
// call: __thiscall
//======================================================================
uint32_t sub_341960(uint32_t *this, uint32_t a2)
{
  uint32_t v2;
  uint32_t result;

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
// call: __thiscall
//======================================================================
uint32_t *field_set_0_3419B0(uint32_t *this, int a2, int a3)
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
// call: __thiscall
//======================================================================
uint32_t *field_set_0_3419D0(uint32_t *this, int a2, int a3)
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
// call: __thiscall
//======================================================================
bool iterator_eq_3419F0(uint32_t *this, uint32_t *a2)
{
  return *this == *a2;
}

//======================================================================
// iterator_eq_341A10
// FO: 0x00340DC0 | RVA: 0x003419C0 | VA: 0x007419C0 | address: VERIFIED
// 1.1.0 FO: 0x00341D00 | RVA: 0x00342900 | VA: 0x00742900 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool iterator_eq_341A10(uint32_t *this, uint32_t *a2)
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
uint32_t *copy5Fields_341A30(int a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *result;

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
uint32_t *copy5Fields_341A70(int a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *result;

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
char *call_memmove_341AB0(void *Src, int a2, char *a3)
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
uint32_t *sub_341AF0(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *v3;
  uint32_t *result;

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
uint32_t *copy5Fields_341B30(int a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *result;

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
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_341B70(uint32_t *this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_341B90(uint32_t *this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_341BB0(uint32_t *this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_341BD0(uint32_t *this, uint32_t *a2)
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
// call: __thiscall
//======================================================================
bool iterator_ne_341C50(uint32_t *this, uint32_t *a2)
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
uint32_t *sub_341C70(uint32_t *a1, uint32_t *a2, uint32_t *a3)
{
  uint32_t *v3;
  uint32_t *result;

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
// 1.0.6 code: src_106/game/option.cpp
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *call_memmove_341D20(uint32_t *this, uint32_t *a2, char *a3, char *Src)
{
  uint32_t *result;
  size_t v6;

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
uint32_t *KeyboardRemapHandler_helper_341D80(char *a1, char *a2, uint32_t *a3)
{
  uint32_t *result;
  int v4;

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 - (char *)a3;
    do
    {
      if ( result )
      {
        *result = *(uint32_t *)((char *)result + v4);
        result[1] = *(uint32_t *)((char *)result + v4 + 4);
        result[2] = *(uint32_t *)((char *)result + v4 + 8);
        result[3] = *(uint32_t *)((char *)result + v4 + 0xC);
        result[4] = *(uint32_t *)((char *)result + v4 + 0x10);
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
// call: __thiscall
//======================================================================
int **STLMap_LowerBound(uint32_t *pMapContainer, int **pResult, uint64_t *pKey)
{
  int *treeNodeGreaterEqual;
  int *v6;
  int **result;
  int *v8;

  treeNodeGreaterEqual = FindTreeNodeGreaterEqual(pMapContainer, pKey);
  v6 = (int *)pMapContainer[1];
  v8 = treeNodeGreaterEqual;
  if ( treeNodeGreaterEqual == v6 || *pKey < *((uint64_t *)treeNodeGreaterEqual + 2) )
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
// call: __thiscall
//======================================================================
void *call_memmove_341E50(void **this)
{
  const void *v2;
  void *v3;
  void *result;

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
// call: __stdcall
//======================================================================
uint32_t *wrap_Copy_Five_DWORD_Structs_341E90(char *a1, char *a2, uint32_t *a3)
{
  return Copy_Five_DWORD_Structs(a1, a2, a3);
}

//======================================================================
// ResizeVectorContainer
// FO: 0x00341280 | RVA: 0x00341E80 | VA: 0x00741E80 | address: VERIFIED
// 1.1.0 FO: 0x003421B0 | RVA: 0x00342DB0 | VA: 0x00742DB0 | code: same
// called by: ResizeVectorCapacity
// call: __thiscall
//======================================================================
uint32_t ResizeVectorContainer(int this, uint32_t a2)
{
  char *pOldData;
  uint32_t result;
  char *pNewData;
  int v6;
  void **pExceptionObject;
  char *v8;

  if ( a2 > 0x6666666 )
    std::_Xlength_error("vector<T> too long");
  pOldData = *(char **)this;
  result = (*(uint32_t *)(this + 8) - *(uint32_t *)this) / 0x14;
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
    v6 = (*(uint32_t *)(this + 4) - *(uint32_t *)this) / 0x14;
    if ( *(uint32_t *)this )
      free(*(void **)this);
    result = (uint32_t)v8;
    *(uint32_t *)(this + 8) = &v8[0x14 * a2];
    *(uint32_t *)(this + 4) = result + 0x14 * v6;
    *(uint32_t *)this = result;
  }
  return result;
}

//======================================================================
// ResizeVectorCapacity
// FO: 0x00341390 | RVA: 0x00341F90 | VA: 0x00741F90 | address: VERIFIED
// 1.1.0 FO: 0x003422C0 | RVA: 0x00342EC0 | VA: 0x00742EC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: std::vector::push_back
// call: __thiscall
//======================================================================
uint32_t ResizeVectorCapacity(uint32_t *this, int a2)
{
  uint32_t v2;
  uint32_t v3;
  uint32_t result;
  uint32_t v5;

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
// 1.0.6 code: src_106/game/option.cpp
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *sub_342070(uint32_t *this, uint32_t *a2, uint32_t *a3, uint32_t *a4)
{
  uint32_t *v4;
  uint32_t *result;
  uint32_t *v6;
  uint32_t *v7;

  v4 = a4;
  result = a2;
  v6 = a3;
  *a2 = a3;
  if ( a3 != a4 )
  {
    v7 = (uint32_t *)*(this + 1);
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
// call: __thiscall
//======================================================================
uint32_t *std::vector<Mapping::Exit>::push_back(uint32_t *this, uint32_t *a2)
{
  uint32_t v3;
  int v4;
  uint32_t *v5;
  uint32_t *result;

  v3 = *(this + 1);
  if ( (uint32_t)a2 >= v3 || *this > (uint32_t)a2 )
  {
    if ( v3 == *(this + 2) )
      ResizeVectorCapacity(this, 1);
    result = (uint32_t *)*(this + 1);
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
    v5 = (uint32_t *)(*this + 0x14 * v4);
    result = (uint32_t *)*(this + 1);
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
// call: __thiscall
//======================================================================
void sub_3421B0(uint32_t *this)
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
// call: __thiscall
//======================================================================
float *uses_Calculate_Text_Width_Multilang_cQlocMessageText__3421F0(int *this, char *a3)
{
  float a2[2];
  float a3a;

  a3a = (512.0 - Calculate_Text_Width_Multilang(this, (int)a3, 0.22499999)) * 0.5;
  return cQlocMessageText::renderTextWithBounds(this, a2, a3, a3a, 290.0, this[0x23], 0.22499999);
}

//======================================================================
// RenderCenteredText
// FO: 0x00341630 | RVA: 0x00342230 | VA: 0x00742230 | address: VERIFIED
// 1.1.0 FO: 0x00342560 | RVA: 0x00343160 | VA: 0x00743160 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: KeyboardRemapHandler, graphics_menu
// call: __thiscall
//======================================================================
float *RenderCenteredText(int *this, char *a3)
{
  float a2[2];
  float a3a;

  a3a = (512.0 - Calculate_Text_Width_Multilang(this, (int)a3, 0.22499999)) * 0.5;
  return cQlocMessageText::renderTextWithBounds(this, a2, a3, a3a, 302.0, this[0x23], 0.22499999);
}

//======================================================================
// RenderCenteredMessageText
// FO: 0x003416B0 | RVA: 0x003422B0 | VA: 0x007422B0 | address: VERIFIED
// 1.1.0 FO: 0x003425E0 | RVA: 0x003431E0 | VA: 0x007431E0 | code: same
// called by: KeyboardRemapHandler, graphics_menu
// call: __thiscall
//======================================================================
float *RenderCenteredMessageText(int this, char *a3)
{
  float renderParams[2];
  float centeredX;

  *(uint8_t *)(this + 0x174) = 1;
  centeredX = (512.0 - Calculate_Text_Width_Multilang((uint32_t *)this, (int)a3, 0.22499999)) * 0.5;
  return cQlocMessageText::renderTextWithBounds(
           (uint32_t *)this,
           renderParams,
           a3,
           centeredX,
           315.0,
           *(uint32_t *)(this + 0x8C),
           0.22499999);
}

//======================================================================
// RenderMessageText
// FO: 0x00341740 | RVA: 0x00342340 | VA: 0x00742340 | address: VERIFIED
// 1.1.0 FO: 0x00342670 | RVA: 0x00343270 | VA: 0x00743270 | code: same
// called by: graphics_menu, keyboard_remap_menu
// call: __thiscall
//======================================================================
uint32_t *RenderMessageText(int this)
{
  uint32_t *result;
  double v3;
  uint32_t v4;
  uint32_t v5;
  float L2;
  float v7;
  float v8;
  float v9;
  char v10;
  float a2;
  float v12;
  float L;

  result = (uint32_t *)(*(uint32_t *)(this + 0x16C) - *(uint32_t *)(this + 0x168));
  if ( (int)result > *(uint32_t *)(this + 0x164) )
  {
    v3 = *(float *)(this + 0x17C);
    v4 = *(uint32_t *)(this + 0x8C);
    L = v3;
    L = (512.0 - L) * 0.5;
    cQlocMessageText::renderTextWithBounds((uint32_t *)this, &a2, "^917541^", L, 255.0, v4, 0.30000001);
    L2 = L;
    v7 = 255.0;
    v10 = 0;
    v8 = a2;
    v9 = v12;
    result = std::vector<Mapping::Exit>::push_back((uint32_t *)(this + 0x40), &L2);
  }
  if ( *(int *)(this + 0x168) > 0 )
  {
    v5 = *(uint32_t *)(this + 0x8C);
    L = *(float *)(this + 0x17C);
    L = (512.0 - L) * 0.5;
    cQlocMessageText::renderTextWithBounds((uint32_t *)this, &a2, "^917540^", L, 105.0, v5, 0.30000001);
    L2 = L;
    v7 = 105.0;
    v10 = 0;
    v8 = a2;
    v9 = v12;
    return std::vector<Mapping::Exit>::push_back((uint32_t *)(this + 0x30), &L2);
  }
  return result;
}

//======================================================================
// call_Calculate_Text_Width_Multilang_3424F0
// FO: 0x003418B0 | RVA: 0x003424B0 | VA: 0x007424B0 | address: VERIFIED
// 1.1.0 FO: 0x003427E0 | RVA: 0x003433E0 | VA: 0x007433E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: Render_Text_With_Position_Calc
// call: __thiscall
//======================================================================
double call_Calculate_Text_Width_Multilang_3424F0(int this, int a2)
{
  if ( !*(uint8_t *)(this + 0x84) )
    return *(float *)(this + 0xA0);
  return (float)((512.0 - Calculate_Text_Width_Multilang((uint32_t *)this, a2, 0.30000001)) * 0.5);
}

//======================================================================
// Render_Text_With_Position_Calc
// FO: 0x00341900 | RVA: 0x00342500 | VA: 0x00742500 | address: VERIFIED
// 1.1.0 FO: 0x00342830 | RVA: 0x00343430 | VA: 0x00743430 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: controllerMenu_createTexts_34E280, controller_menu, gamepad_menu, graphics_menu, keyboard_remap_menu, mouse_menu, retry_load_menu, top_menu
// call: __thiscall
//======================================================================
uint32_t *Render_Text_With_Position_Calc(int this, char *a3, char arg4)
{
  int v5;
  int v6;
  int v7;
  uint32_t *result;
  int v9;
  double v10;
  uint32_t *v11;
  double v12;
  float Size;
  float entityAngleOrCalculate;
  float v15;
  float v16;
  float v17;
  char v18;
  float a2[2];
  float L;

  if ( arg4 )
  {
    v6 = *(uint32_t *)(this + 0x16C);
    if ( v6 == *(uint32_t *)(this + 0x160) )
    {
      if ( arg4 == 3 )
        v7 = *(uint32_t *)(this + 0x98);
      else
        v7 = *(uint32_t *)(this + 0x90);
    }
    else if ( arg4 == 3 )
    {
      v7 = *(uint32_t *)(this + 0x98);
    }
    else
    {
      v7 = *(uint32_t *)(this + 0x8C);
    }
    *(uint32_t *)(this + 4 * v6 + 0x120) = v7;
  }
  else
  {
    *(uint32_t *)(this + 4 * *(uint32_t *)(this + 0x16C) + 0x120) = *(uint32_t *)(this + 0x94);
    v5 = *(uint32_t *)(this + 0x160);
    if ( *(uint32_t *)(this + 0x16C) == v5 )
      *(uint32_t *)(this + 0x160) = v5 + 1;
  }
  result = *(uint32_t **)(this + 0x16C);
  v9 = *(uint32_t *)(this + 0x168);
  if ( (int)result - v9 < *(uint32_t *)(this + 0x164) && (int)result >= v9 )
  {
    if ( *(uint8_t *)(this + 0x84) )
      v10 = (512.0 - Calculate_Text_Width_Multilang((uint32_t *)this, a3, 0.30000001)) * 0.5;
    else
      v10 = *(float *)(this + 0xA0);
    L = v10;
    Size = (float)*(uint32_t *)(this + 0x80);
    cQlocMessageText::renderTextWithBounds(
      (uint32_t *)this,
      a2,
      a3,
      L,
      Size,
      *(uint32_t *)(this + 4 * *(uint32_t *)(this + 0x16C) + 0x120),
      0.30000001);
    v11 = (uint32_t *)this;
    if ( arg4 <= 0 )
    {
      v12 = -6666.0;
      entityAngleOrCalculate = -6666.0;
      v15 = -6666.0;
      v16 = -6666.0;
    }
    else
    {
      entityAngleOrCalculate = Get_Entity_Angle_Or_Calculate(this, (int)a3);
      v15 = (float)*(uint32_t *)(this + 0x80);
      v16 = a2[0];
      v11 = (uint32_t *)this;
      v12 = a2[1];
    }
    v17 = v12;
    v18 = 0;
    result = std::vector<Mapping::Exit>::push_back(v11, &entityAngleOrCalculate);
    *(uint32_t *)(this + 0x80) += *(uint32_t *)(this + 0x9C);
  }
  ++*(uint32_t *)(this + 0x16C);
  return result;
}

//======================================================================
// RenderQlocText
// FO: 0x00341AF0 | RVA: 0x003426F0 | VA: 0x007426F0 | address: VERIFIED
// 1.1.0 FO: 0x00342A20 | RVA: 0x00343620 | VA: 0x00743620 | code: same
// called by: controller_menu, gamepad_menu, graphics_menu, keyboard_remap_menu, mouse_menu
// call: __thiscall
//======================================================================
uint32_t *RenderQlocText(int this, char *a3, char *arg4, int a4, char a5, char a6)
{
  int v7;
  int v8;
  int v9;
  uint32_t *result;
  int v11;
  double v12;
  int v13;
  double v14;
  double calculateTextWidthMultilangRet;
  int v17;
  int v18;
  double v19;
  float *renderTextWithBoundsRet;
  double calculateTextWidthMultilangRet2;
  int v22;
  int v23;
  double v24;
  float *renderTextWithBoundsRet2;
  int v26;
  double v27;
  double v28;
  int v29;
  double v30;
  double calculateTextWidthMultilangRet3;
  int v32;
  int v33;
  double v34;
  float *renderTextWithBoundsRet3;
  int v36;
  double v37;
  float Size;
  float Sizea;
  float Sizeb;
  float a7;
  float v42[4];
  char v43;
  float v44;
  float v45;
  float v46;
  float v47;
  char v48;
  float v49[2];
  float a2;
  float v51;
  double L;
  float v53;

  if ( a5 )
  {
    v8 = *(uint32_t *)(this + 0x16C);
    if ( v8 == *(uint32_t *)(this + 0x160) )
    {
      if ( a5 == 3 )
        v9 = *(uint32_t *)(this + 0x98);
      else
        v9 = *(uint32_t *)(this + 0x90);
    }
    else if ( a5 == 3 )
    {
      v9 = *(uint32_t *)(this + 0x98);
    }
    else
    {
      v9 = *(uint32_t *)(this + 0x8C);
    }
    *(uint32_t *)(this + 4 * v8 + 0x120) = v9;
  }
  else
  {
    *(uint32_t *)(this + 4 * *(uint32_t *)(this + 0x16C) + 0x120) = *(uint32_t *)(this + 0x94);
    v7 = *(uint32_t *)(this + 0x160);
    if ( *(uint32_t *)(this + 0x16C) == v7 )
      *(uint32_t *)(this + 0x160) = v7 + 1;
  }
  result = *(uint32_t **)(this + 0x16C);
  v11 = *(uint32_t *)(this + 0x168);
  if ( (int)result - v11 < *(uint32_t *)(this + 0x164) && (int)result >= v11 )
  {
    if ( *(uint8_t *)(this + 0x84) )
      v12 = (512.0 - Calculate_Text_Width_Multilang((uint32_t *)this, a3, 0.30000001)) * 0.5;
    else
      v12 = *(float *)(this + 0xA0);
    v13 = *(uint32_t *)(this + 0x80);
    *((float *)&L + 1) = v12;
    v14 = (double)*(int *)(this + 0x80);
    if ( v13 < 0 )
      v14 = v14 + 4294967300.0;
    Size = v14;
    cQlocMessageText::renderTextWithBounds(
      (uint32_t *)this,
      &a2,
      a3,
      *((float *)&L + 1),
      Size,
      *(uint32_t *)(this + 4 * *(uint32_t *)(this + 0x16C) + 0x120),
      0.30000001);
    a2 = 0.0;
    v51 = 0.0;
    if ( arg4 )
    {
      calculateTextWidthMultilangRet = Calculate_Text_Width_Multilang((uint32_t *)this, arg4, 0.30000001);
      v17 = *(uint32_t *)(this + 0x16C);
      v18 = *(uint32_t *)(this + 0x80);
      *((float *)&L + 1) = 442.0 - calculateTextWidthMultilangRet;
      v19 = (double)*(int *)(this + 0x80);
      if ( v18 < 0 )
        v19 = v19 + 4294967300.0;
      Sizea = v19;
      renderTextWithBoundsRet = cQlocMessageText::renderTextWithBounds(
              (uint32_t *)this,
              v49,
              arg4,
              *((float *)&L + 1),
              Sizea,
              *(uint32_t *)(this + 4 * v17 + 0x120),
              0.30000001);
      a2 = *renderTextWithBoundsRet;
      v51 = renderTextWithBoundsRet[1];
      if ( a6 )
      {
        L = *((float *)&L + 1);
        calculateTextWidthMultilangRet2 = Calculate_Text_Width_Multilang((uint32_t *)this, "^917539^", 0.30000001);
        v22 = *(uint32_t *)(this + 0x80);
        v23 = *(uint32_t *)(this + 0x16C);
        *((float *)&L + 1) = L - calculateTextWidthMultilangRet2;
        v24 = (double)*(int *)(this + 0x80);
        if ( v22 < 0 )
          v24 = v24 + 4294967300.0;
        Sizeb = v24;
        renderTextWithBoundsRet2 = cQlocMessageText::renderTextWithBounds(
                (uint32_t *)this,
                v49,
                "^917539^",
                *((float *)&L + 1),
                Sizeb,
                *(uint32_t *)(this + 4 * v23 + 0x120),
                0.30000001);
        a2 = *renderTextWithBoundsRet2;
        v51 = renderTextWithBoundsRet2[1];
        if ( a5 > 0 )
        {
          v26 = *(uint32_t *)(this + 0x80);
          v44 = *((float *)&L + 1);
          v27 = (double)*(int *)(this + 0x80);
          if ( v26 < 0 )
            v27 = v27 + 4294967300.0;
          v45 = v27;
          v46 = a2;
          v48 = 1;
          v47 = v51;
          std::vector<Mapping::Exit>::push_back((uint32_t *)(this + 0x10), &v44);
        }
      }
    }
    if ( *(uint8_t *)(this + 0x84) )
      v28 = (512.0 - Calculate_Text_Width_Multilang((uint32_t *)this, a3, 0.30000001)) * 0.5;
    else
      v28 = *(float *)(this + 0xA0);
    v29 = *(uint32_t *)(this + 0x80);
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
      calculateTextWidthMultilangRet3 = Calculate_Text_Width_Multilang((uint32_t *)this, "^917538^", 0.30000001);
      v32 = *(uint32_t *)(this + 0x16C);
      v33 = *(uint32_t *)(this + 0x80);
      *((float *)&L + 1) = 462.0 - calculateTextWidthMultilangRet3;
      v34 = (double)*(int *)(this + 0x80);
      if ( v33 < 0 )
        v34 = v34 + 4294967300.0;
      a7 = v34;
      renderTextWithBoundsRet3 = cQlocMessageText::renderTextWithBounds(
              (uint32_t *)this,
              v49,
              "^917538^",
              *((float *)&L + 1),
              a7,
              *(uint32_t *)(this + 4 * v32 + 0x120),
              0.30000001);
      a2 = *renderTextWithBoundsRet3;
      v51 = renderTextWithBoundsRet3[1];
      if ( a5 <= 0 )
        goto LABEL_43;
      v36 = *(uint32_t *)(this + 0x80);
      v42[0] = *((float *)&L + 1);
      v37 = (double)*(int *)(this + 0x80);
      if ( v36 < 0 )
        v37 = v37 + 4294967300.0;
      v42[1] = v37;
      v42[2] = a2;
      v43 = 1;
      v42[3] = v51;
      std::vector<Mapping::Exit>::push_back((uint32_t *)(this + 0x20), v42);
    }
    if ( a5 > 0 )
    {
      v46 = a2;
LABEL_44:
      result = std::vector<Mapping::Exit>::push_back((uint32_t *)this, &v44);
      *(uint32_t *)(this + 0x80) += *(uint32_t *)(this + 0x9C);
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
  ++*(uint32_t *)(this + 0x16C);
  return result;
}

//======================================================================
// OptionScreen::init
// FO: 0x00341FA0 | RVA: 0x00342BA0 | VA: 0x00742BA0 | address: VERIFIED
// 1.1.0 FO: 0x00342ED0 | RVA: 0x00343AD0 | VA: 0x00743AD0 | code: changed
// 1.0.6 code: src_106/game/option.cpp
// called by: R100_LanguageSelect, gameOption
// call: __thiscall
//======================================================================
void OptionScreen::init(OptionScreen *this, uint32_t type)
{
  uint8_t pad_type;
  Flags_CONFIG_0 flags_CONFIG;
  uint8_t brightness;
  ID_UNIT *unit;
  int v7;
  char *UIElementByIndex;
  int v9;
  cQlocMessageText *qlocMessageText;
  int v11;
  cQlocMessageText *qlocMessageText2;
  int v13;
  cQlocMessageText *qlocMessageText3;
  cQlocMessageText *qlocMessageText4;
  cQlocMessageText *qlocMessageText5;
  cQlocMessageText *qlocMessageText6;
  cQlocMessageText *qlocMessageText7;
  size_t v19;
  cQlocMessageText *qlocMessageText8;
  cQlocMessageText *qlocMessageText9;
  cQlocMessageText *qlocMessageText10;
  size_t v23;
  cQlocMessageText *qlocMessageText11;
  cQlocMessageText *qlocMessageText12;
  int i;
  cQlocMessageText *qlocMessageText13;
  cQlocMessageText *qlocMessageText14;
  uint32_t v29;
  cQlocMessageText *qlocMessageText15;
  void *v31;
  const void *v32;
  uint32_t *v33;
  cQlocMessageText *qlocMessageText16;
  UINT RefreshRate;
  cQlocMessageText *qlocMessageText17;
  int j;
  cQlocMessageText *qlocMessageText18;
  cQlocMessageText *qlocMessageText19;

  pad_type = pSys->pad_type_B;
  flt_879894 = flt_CECB74;
  byte_879852 = pSys->SndMode_C;
  flags_CONFIG = pSys->flags_CONFIG_0[0];
  brightness = pSys->brightness_A;
  byte_879851 = pad_type;
  byte_879853 = brightness;
  byte_879850 = (flags_CONFIG & 0x80000000) != 0;
  byte_879A98 = (flags_CONFIG & 0x8000000) != 0;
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
    unit = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION_BG);
    IDSystem::setTime(&IdSys, unit, (int)*((float *)unit->pAlphaCurve_13C + 4 * unit->pAlphaCurve_13C->nPoint_0 - 3));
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
  *(uint32_t *)&this->_rno0_0 = 0;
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
    qlocMessageText = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText )
      v9 = (int)cQlocMessageText::cQlocMessageText(qlocMessageText);
    else
      v9 = 0;
    gQlocText = (cQlocMessageText *)v9;
  }
  v11 = *(uint32_t *)(v9 + 0x50);
  if ( v11 != *(uint32_t *)(v9 + 0x54) )
  {
    *(uint32_t *)(v9 + 0x54) = v11;
    v9 = (int)gQlocText;
  }
  if ( !v9 )
  {
    qlocMessageText2 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText2 )
      v9 = (int)cQlocMessageText::cQlocMessageText(qlocMessageText2);
    else
      v9 = 0;
    gQlocText = (cQlocMessageText *)v9;
  }
  v13 = *(uint32_t *)(v9 + 0x60);
  if ( v13 != *(uint32_t *)(v9 + 0x64) )
  {
    *(uint32_t *)(v9 + 0x64) = v13;
    v9 = (int)gQlocText;
  }
  if ( !v9 )
  {
    qlocMessageText3 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText3 )
      v9 = (int)cQlocMessageText::cQlocMessageText(qlocMessageText3);
    else
      v9 = 0;
    gQlocText = (cQlocMessageText *)v9;
  }
  D3D_FillDisplayModeVector((std::vector::GX_DisplayMode *)(v9 + 0x50), 0);
  qlocMessageText4 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText5 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText5 )
      qlocMessageText4 = cQlocMessageText::cQlocMessageText(qlocMessageText5);
    else
      qlocMessageText4 = 0;
    gQlocText = qlocMessageText4;
  }
  D3D_FillDisplayModeVector((std::vector::GX_DisplayMode *)&qlocMessageText4->field_60, 0);
  qlocMessageText6 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText7 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText7 )
      qlocMessageText6 = cQlocMessageText::cQlocMessageText(qlocMessageText7);
    else
      qlocMessageText6 = 0;
    gQlocText = qlocMessageText6;
  }
  v19 = (int)(qlocMessageText6->field_54 - qlocMessageText6->field_50) / 0xC;
  if ( !qlocMessageText6 )
  {
    qlocMessageText8 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText8 )
      qlocMessageText6 = cQlocMessageText::cQlocMessageText(qlocMessageText8);
    else
      qlocMessageText6 = 0;
    gQlocText = qlocMessageText6;
  }
  qsort((void *)qlocMessageText6->field_50, v19, 0xCu, (_CoreCrtNonSecureSearchSortCompareFunction)CompareFunction);
  qlocMessageText9 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText10 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText10 )
      qlocMessageText9 = cQlocMessageText::cQlocMessageText(qlocMessageText10);
    else
      qlocMessageText9 = 0;
    gQlocText = qlocMessageText9;
  }
  v23 = (int)(qlocMessageText9->field_64 - qlocMessageText9->field_60) / 0xC;
  if ( !qlocMessageText9 )
  {
    qlocMessageText11 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText11 )
      qlocMessageText9 = cQlocMessageText::cQlocMessageText(qlocMessageText11);
    else
      qlocMessageText9 = 0;
    gQlocText = qlocMessageText9;
  }
  qsort((void *)qlocMessageText9->field_60, v23, 0xCu, (_CoreCrtNonSecureSearchSortCompareFunction)CompareFunction);
  qlocMessageText12 = gQlocText;
  dword_879AA4 = 0;
  for ( i = 0; ; ++i )
  {
    if ( !qlocMessageText12 )
    {
      qlocMessageText13 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText13 )
        qlocMessageText12 = cQlocMessageText::cQlocMessageText(qlocMessageText13);
      else
        qlocMessageText12 = 0;
      gQlocText = qlocMessageText12;
    }
    if ( i >= (int)(qlocMessageText12->field_54 - qlocMessageText12->field_50) / 0xC )
      break;
    if ( !qlocMessageText12 )
    {
      qlocMessageText14 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText14 )
        qlocMessageText12 = cQlocMessageText::cQlocMessageText(qlocMessageText14);
      else
        qlocMessageText12 = 0;
      gQlocText = qlocMessageText12;
    }
    v29 = qlocMessageText12->field_50;
    if ( g_D3D_Width_1 == *(uint32_t *)(v29 + v7) && g_D3D_Height_1 == *(uint32_t *)(v29 + v7 + 4) )
    {
      dword_879AA4 = i;
      break;
    }
    v7 += 0xC;
  }
  g_GfxSettings_ResolutionIdx = dword_879AA4;
  if ( !qlocMessageText12 )
  {
    qlocMessageText15 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText15 )
      qlocMessageText12 = cQlocMessageText::cQlocMessageText(qlocMessageText15);
    else
      qlocMessageText12 = 0;
    gQlocText = qlocMessageText12;
  }
  v31 = (void *)qlocMessageText12->field_70;
  v32 = (const void *)qlocMessageText12->field_74;
  v33 = &qlocMessageText12->field_74;
  if ( v31 != v32 )
  {
    memmove(v31, v32, 0);
    *v33 = (uint32_t)v31;
    qlocMessageText12 = gQlocText;
  }
  dword_879AAC = 0;
  if ( !qlocMessageText12 )
  {
    qlocMessageText16 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText16 )
      qlocMessageText12 = cQlocMessageText::cQlocMessageText(qlocMessageText16);
    else
      qlocMessageText12 = 0;
    gQlocText = qlocMessageText12;
  }
  Search_And_Copy_Vector_Elements(
    *(uint32_t *)(qlocMessageText12->field_50 + 0xC * g_GfxSettings_ResolutionIdx),
    *(uint32_t *)(qlocMessageText12->field_50 + 0xC * g_GfxSettings_ResolutionIdx + 4),
    (int *)&qlocMessageText12->field_60,
    (void **)&qlocMessageText12->field_70);
  dword_879AA8 = dword_879AAC;
  RefreshRate = GetRefreshRate();
  qlocMessageText17 = gQlocText;
  for ( j = 0; ; ++j )
  {
    if ( !qlocMessageText17 )
    {
      qlocMessageText18 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText18 )
        qlocMessageText17 = cQlocMessageText::cQlocMessageText(qlocMessageText18);
      else
        qlocMessageText17 = 0;
      gQlocText = qlocMessageText17;
    }
    if ( j >= (int)(qlocMessageText17->field_74 - qlocMessageText17->field_70) >> 2 )
      break;
    if ( !qlocMessageText17 )
    {
      qlocMessageText19 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText19 )
        qlocMessageText17 = cQlocMessageText::cQlocMessageText(qlocMessageText19);
      else
        qlocMessageText17 = 0;
      gQlocText = qlocMessageText17;
    }
    if ( *(uint32_t *)(qlocMessageText17->field_70 + 4 * j) == RefreshRate )
    {
      dword_879AA8 = j;
      dword_879AAC = j;
      return;
    }
  }
}

//======================================================================
// top_menu
// FO: 0x00342740 | RVA: 0x00343340 | VA: 0x00743340 | address: VERIFIED
// 1.1.0 FO: 0x00343670 | RVA: 0x00344270 | VA: 0x00744270 | code: same
// called by: OptionScreen::move
//======================================================================
int top_menu(OptionScreen *pOpt)
{
  int i;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  bool flag;
  Flags_CONFIG_0 flags_CONFIG;
  cQlocMessageText *qlocMessageText;
  cQlocMessageText *qlocMessageText2;
  float *RenderParam1;
  cQlocMessageText *qlocMessageText3;
  cQlocMessageText *qlocMessageText4;
  cQlocMessageText *qlocMessageText5;
  cQlocMessageText *qlocMessageText6;
  cQlocLocalisedText *qlocLocalisedText;
  cQlocLocalisedText *qlocLocalisedText2;
  cQlocMessageText *qlocMessageText7;
  cQlocLocalisedText *qlocLocalisedText3;
  cQlocMessageText *qlocMessageText8;
  cQlocLocalisedText *qlocLocalisedText4;
  cQlocLocalisedText *qlocLocalisedText5;
  cQlocMessageText *qlocMessageText9;
  int qlocMessageText10;
  char *sub4242d0Ret;
  cQlocLocalisedText *qlocLocalisedText6;
  cQlocLocalisedText *qlocLocalisedText7;
  cQlocMessageText *qlocMessageText11;
  cQlocLocalisedText *qlocLocalisedText8;
  cQlocMessageText *qlocMessageText12;
  int qlocMessageText13;
  char *sub4242d0Ret2;
  cQlocLocalisedText *qlocLocalisedText9;
  cQlocLocalisedText *qlocLocalisedText10;
  cQlocMessageText *qlocMessageText14;
  cQlocLocalisedText *qlocLocalisedText11;
  cQlocMessageText *qlocMessageText15;
  int qlocMessageText16;
  char *sub4242d0Ret3;
  cQlocLocalisedText *qlocLocalisedText12;
  cQlocLocalisedText *qlocLocalisedText13;
  cQlocMessageText *qlocMessageText17;
  cQlocLocalisedText *qlocLocalisedText14;
  cQlocMessageText *qlocMessageText18;
  int qlocMessageText19;
  char *sub4242d0Ret4;
  cQlocMessageText *qlocMessageText20;
  cQlocMessageText *qlocMessageText21;
  cQlocLocalisedText *qlocLocalisedText15;
  cQlocLocalisedText *qlocLocalisedText16;
  cQlocLocalisedText *qlocLocalisedText17;
  cQlocMessageText *qlocMessageText22;
  uint32_t *v50;
  char *sub4242d0Ret5;
  double calculateTextWidthMultilangRet;
  uint32_t v53;
  cQlocMessageText *qlocMessageText23;
  cQlocMessageText *qlocMessageText24;
  uint32_t menuProcessInputRet;
  LO_KEY_BTN lo;
  cQlocMessageText *pEmObject;
  cQlocMessageText *qlocMessageText25;
  cQlocMessageText *qlocMessageText26;
  cQlocMessageText *qlocMessageText27;
  cQlocMessageText *qlocMessageText28;
  cQlocMessageText *qlocMessageText29;
  cQlocMessageText *qlocMessageText30;
  cQlocMessageText *qlocMessageText31;
  cQlocMessageText *QlocMessage_Text_Instance;
  ID_UNIT *unit3;
  char arg4;
  float a2;
  float markNo;
  uint8_t v72;
  int savedregs;

  IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
  for ( i = 0; i < 5; ++i )
  {
    LOBYTE(markNo) = i + 2;
    IDSystem::unitPtr(&IdSys, i + 2, IDC_OPTION);
    unit = IDSystem::unitPtr(&IdSys, i + 2, IDC_OPTION);
    unit->be_flag_0 = 0;
  }
  IDSystem::unitPtr(&IdSys, 7u, IDC_OPTION);
  unit2 = IDSystem::unitPtr(&IdSys, 7u, IDC_OPTION);
  flag = (dword_87A014 & 1) == 0;
  unit2->be_flag_0 = 0;
  if ( flag )
  {
    flags_CONFIG = pSys->flags_CONFIG_0[0];
    dword_87A014 |= 1u;
    byte_87A010 = (flags_CONFIG & 0x80000000) != 0;
  }
  memset(&byte_879898, 0, 0x200u);
  qlocMessageText = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText2 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText2 )
      qlocMessageText = cQlocMessageText::cQlocMessageText(qlocMessageText2);
    else
      qlocMessageText = 0;
    gQlocText = qlocMessageText;
  }
  InitializeUIRenderState((int)qlocMessageText, 0x89, 1, 0x280, 5u, 0x17, 5);
  RenderParam1 = UI_getRenderParam1(1);
  RenderParam1[3] = 0.0;
  RenderParam1[4] = 0.75;
  RenderParam1[5] = 1.0;
  RenderParam1[6] = 1.0;
  RenderParam1[0xA] = 0.64999998;
  RenderParam1[0xB] = 0.16249999;
  qlocMessageText3 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText4 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText4 )
      qlocMessageText3 = cQlocMessageText::cQlocMessageText(qlocMessageText4);
    else
      qlocMessageText3 = 0;
    gQlocText = qlocMessageText3;
  }
  qlocMessageText3->field_160 = (uint8_t)dword_87A00C;
  qlocMessageText5 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText6 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText6 )
      qlocMessageText5 = cQlocMessageText::cQlocMessageText(qlocMessageText6);
    else
      qlocMessageText5 = 0;
    gQlocText = qlocMessageText5;
  }
  qlocMessageText5->unk_7C[8] = 1;
  if ( (pG->Flags_STATUS_2_5024[0] & STA_TITLE) != 0 )
  {
    if ( !pBlock )
    {
      qlocLocalisedText = (cQlocLocalisedText *)malloc(8u);
      if ( qlocLocalisedText )
        qlocLocalisedText2 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText);
      else
        qlocLocalisedText2 = 0;
      pBlock = qlocLocalisedText2;
      cQlocLocalisedText::sub_4251D0(qlocLocalisedText2, &NullStr);
    }
    qlocMessageText7 = gQlocText;
    qlocLocalisedText3 = pBlock;
    if ( !gQlocText )
    {
      qlocMessageText8 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText8 )
      {
        qlocMessageText7 = cQlocMessageText::cQlocMessageText(qlocMessageText8);
        gQlocText = qlocMessageText7;
        arg4 = 0;
        goto LABEL_42;
      }
      qlocMessageText7 = 0;
      gQlocText = 0;
    }
    arg4 = 0;
  }
  else
  {
    if ( !pBlock )
    {
      qlocLocalisedText4 = (cQlocLocalisedText *)malloc(8u);
      if ( qlocLocalisedText4 )
        qlocLocalisedText5 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText4);
      else
        qlocLocalisedText5 = 0;
      pBlock = qlocLocalisedText5;
      cQlocLocalisedText::sub_4251D0(qlocLocalisedText5, &NullStr);
    }
    qlocMessageText7 = gQlocText;
    qlocLocalisedText3 = pBlock;
    if ( !gQlocText )
    {
      qlocMessageText9 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText9 )
        qlocMessageText7 = cQlocMessageText::cQlocMessageText(qlocMessageText9);
      else
        qlocMessageText7 = 0;
      gQlocText = qlocMessageText7;
    }
    arg4 = 1;
  }
LABEL_42:
  qlocMessageText10 = (int)qlocMessageText7;
  sub4242d0Ret = cQlocLocalisedText::sub_4242D0(qlocLocalisedText3, "text_retry");
  Render_Text_With_Position_Calc(qlocMessageText10, sub4242d0Ret, arg4);
  if ( !pBlock )
  {
    qlocLocalisedText6 = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText6 )
      qlocLocalisedText7 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText6);
    else
      qlocLocalisedText7 = 0;
    pBlock = qlocLocalisedText7;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText7, &NullStr);
  }
  qlocMessageText11 = gQlocText;
  qlocLocalisedText8 = pBlock;
  if ( !gQlocText )
  {
    qlocMessageText12 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText12 )
      qlocMessageText11 = cQlocMessageText::cQlocMessageText(qlocMessageText12);
    else
      qlocMessageText11 = 0;
    gQlocText = qlocMessageText11;
  }
  qlocMessageText13 = (int)qlocMessageText11;
  sub4242d0Ret2 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText8, "text_controller_setup");
  Render_Text_With_Position_Calc(qlocMessageText13, sub4242d0Ret2, 1);
  if ( !pBlock )
  {
    qlocLocalisedText9 = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText9 )
      qlocLocalisedText10 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText9);
    else
      qlocLocalisedText10 = 0;
    pBlock = qlocLocalisedText10;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText10, &NullStr);
  }
  qlocMessageText14 = gQlocText;
  qlocLocalisedText11 = pBlock;
  if ( !gQlocText )
  {
    qlocMessageText15 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText15 )
      qlocMessageText14 = cQlocMessageText::cQlocMessageText(qlocMessageText15);
    else
      qlocMessageText14 = 0;
    gQlocText = qlocMessageText14;
  }
  qlocMessageText16 = (int)qlocMessageText14;
  sub4242d0Ret3 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText11, "text_brightness_adjust");
  Render_Text_With_Position_Calc(qlocMessageText16, sub4242d0Ret3, 1);
  if ( !pBlock )
  {
    qlocLocalisedText12 = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText12 )
      qlocLocalisedText13 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText12);
    else
      qlocLocalisedText13 = 0;
    pBlock = qlocLocalisedText13;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText13, &NullStr);
  }
  qlocMessageText17 = gQlocText;
  qlocLocalisedText14 = pBlock;
  if ( !gQlocText )
  {
    qlocMessageText18 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText18 )
      qlocMessageText17 = cQlocMessageText::cQlocMessageText(qlocMessageText18);
    else
      qlocMessageText17 = 0;
    gQlocText = qlocMessageText17;
  }
  qlocMessageText19 = (int)qlocMessageText17;
  sub4242d0Ret4 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText14, "text_video");
  Render_Text_With_Position_Calc(qlocMessageText19, sub4242d0Ret4, 1);
  qlocMessageText20 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText21 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText21 )
      qlocMessageText20 = cQlocMessageText::cQlocMessageText(qlocMessageText21);
    else
      qlocMessageText20 = 0;
    gQlocText = qlocMessageText20;
  }
  v72 = qlocMessageText20->field_160;
  if ( !pBlock )
  {
    qlocLocalisedText15 = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText15 )
      qlocLocalisedText16 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText15);
    else
      qlocLocalisedText16 = 0;
    pBlock = qlocLocalisedText16;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText16, &NullStr);
    qlocMessageText20 = gQlocText;
  }
  qlocLocalisedText17 = pBlock;
  if ( !qlocMessageText20 )
  {
    qlocMessageText22 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText22 )
      qlocMessageText20 = cQlocMessageText::cQlocMessageText(qlocMessageText22);
    else
      qlocMessageText20 = 0;
    gQlocText = qlocMessageText20;
  }
  v50 = (uint32_t *)&qlocMessageText20->field_0;
  sub4242d0Ret5 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText17, (&off_81B6D8)[v72]);
  calculateTextWidthMultilangRet = Calculate_Text_Width_Multilang(v50, sub4242d0Ret5, 0.22499999);
  v53 = v50[0x23];
  markNo = (512.0 - calculateTextWidthMultilangRet) * 0.5;
  cQlocMessageText::renderTextWithBounds(v50, &a2, sub4242d0Ret5, markNo, 290.0, v53, 0.22499999);
  qlocMessageText23 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText24 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText24 )
      qlocMessageText23 = cQlocMessageText::cQlocMessageText(qlocMessageText24);
    else
      qlocMessageText23 = 0;
    gQlocText = qlocMessageText23;
  }
  menuProcessInputRet = Menu_ProcessInput(&qlocMessageText23->field_0, COERCE_FLOAT(&savedregs), 1, 0);
  if ( menuProcessInputRet != 0xFFFFFFFF )
    dword_87A00C = menuProcessInputRet;
  lo = Key.btn_trg_20.lo;
  pEmObject = gQlocText;
  if ( (Key.btn_trg_20.lo & LO_KEY_U) != 0 )
  {
    if ( !gQlocText )
    {
      qlocMessageText25 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText25 )
        pEmObject = cQlocMessageText::cQlocMessageText(qlocMessageText25);
      else
        pEmObject = 0;
      gQlocText = pEmObject;
    }
    cEm_ProcessNextFrame(pEmObject);
    pEmObject = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText26 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText26 )
        pEmObject = cQlocMessageText::cQlocMessageText(qlocMessageText26);
      else
        pEmObject = 0;
      gQlocText = pEmObject;
    }
    lo = Key.btn_trg_20.lo;
    dword_87A00C = LOBYTE(pEmObject->field_160);
  }
  if ( (lo & LO_KEY_D) != 0 )
  {
    if ( !pEmObject )
    {
      qlocMessageText27 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText27 )
        pEmObject = cQlocMessageText::cQlocMessageText(qlocMessageText27);
      else
        pEmObject = 0;
      gQlocText = pEmObject;
    }
    UpdateSoundSequencer(pEmObject);
    qlocMessageText28 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText29 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText29 )
        qlocMessageText28 = cQlocMessageText::cQlocMessageText(qlocMessageText29);
      else
        qlocMessageText28 = 0;
      gQlocText = qlocMessageText28;
    }
    LOWORD(lo) = Key.btn_trg_20.lo;
    dword_87A00C = LOBYTE(qlocMessageText28->field_160);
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
      qlocMessageText30 = gQlocText;
      if ( !gQlocText )
      {
        qlocMessageText31 = (cQlocMessageText *)malloc(0x1B0u);
        if ( qlocMessageText31 )
          qlocMessageText30 = cQlocMessageText::cQlocMessageText(qlocMessageText31);
        else
          qlocMessageText30 = 0;
        gQlocText = qlocMessageText30;
      }
      switch ( LOBYTE(qlocMessageText30->field_160) )
      {
        case 0:
          *(uint16_t *)&OptScrn._rno0_0 = 1;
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
          *(uint16_t *)&OptScrn._rno0_0 = 0x101;
          break;
        case 2:
          unit3 = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION_BG);
          unit3->rev_flag_8A |= 0xFu;
          IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
          IDSystem::set(
            &IdSys,
            (ID_FILE_HEADER *)((char *)pG->pOption_4C + pG->pOption_4C[0xD]),
            0xFFu,
            IDC_OPTION,
            0x13u,
            3u,
            0);
          *(uint16_t *)&OptScrn._rno0_0 = 0x201;
          break;
        case 3:
          IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
          *(uint16_t *)&OptScrn._rno0_0 = 0x301;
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

//======================================================================
// graphics_menu
// FO: 0x00343100 | RVA: 0x00343D00 | VA: 0x00743D00 | address: VERIFIED
// 1.1.0 FO: 0x00344030 | RVA: 0x00344C30 | VA: 0x00744C30 | code: same
// called by: OptionScreen::move
// call: int __usercall graphics_menu@<eax>(OptionScreen *pOpt@<ecx>)
//======================================================================
int graphics_menu(OptionScreen *pOpt)
{
  int v1;
  cQlocMessageText *qlocMessageText;
  cQlocMessageText *qlocMessageText2;
  uint32_t v5;
  bool flag;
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
  uint32_t *v134; // esi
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
  int j; // esi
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
  uint8_t *a7d; // [esp+Ch] [ebp-220h]
  char *a7; // [esp+Ch] [ebp-220h]
  uint8_t *a7e; // [esp+Ch] [ebp-220h]
  uint8_t *a7a; // [esp+Ch] [ebp-220h]
  uint8_t *a7b; // [esp+Ch] [ebp-220h]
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
  uint8_t v251; // [esp+12Fh] [ebp-FDh]
  char FullscreenState; // [esp+130h] [ebp-FCh]
  OptionScreen *i; // [esp+134h] [ebp-F8h]
  char IsSubtitleOn; // [esp+13Bh] [ebp-F1h]
  float v255; // [esp+13Ch] [ebp-F0h]
  cQlocMouseState v256; // [esp+140h] [ebp-ECh] BYREF
  char v257[132]; // [esp+170h] [ebp-BCh] BYREF
  char v258[44]; // [esp+1F4h] [ebp-38h] BYREF
  uint32_t v259[3]; // [esp+220h] [ebp-Ch] BYREF
  _UNKNOWN *retaddr; // [esp+22Ch] [ebp+0h]

  v259[0] = v1;
  v259[1] = retaddr;
  qlocMessageText = gQlocText;
  i = pOpt;
  if ( !gQlocText )
  {
    qlocMessageText2 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText2 )
      qlocMessageText = cQlocMessageText::cQlocMessageText(qlocMessageText2);
    else
      qlocMessageText = 0;
    gQlocText = qlocMessageText;
  }
  v5 = qlocMessageText->field_170;
  flag = qlocMessageText->field_B0[v5] == 0;
  v7 = (void (__cdecl **)(OptionScreen *))&qlocMessageText->field_B0[v5];
  if ( !flag )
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
    *(uint32_t *)(v12->field_50 + 0xC * g_GfxSettings_ResolutionIdx),
    *(uint32_t *)(v12->field_50 + 0xC * g_GfxSettings_ResolutionIdx + 4));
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
  v134 = (uint32_t *)&v128->field_0;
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
          if ( v174 >= (int)(v173->field_54 - v173->field_50) / 0xC )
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
          if ( *v172 == *(uint32_t *)v179 && v172[1] == *((uint32_t *)v179 + 1) )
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
          *(uint32_t *)dword_87A018,
          *(uint32_t *)(dword_87A018 + 4),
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
      *(uint32_t *)dword_87A018 = *D3D_Width;
      *(uint32_t *)(v202 + 4) = D3D_Width[1];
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
      v191 = *(uint32_t *)(Get_QlocMessage_Text_Instance()->field_70 + 4 * v189);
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
      if ( (int)(v194->field_54 - v194->field_50) / 0xC > 0 )
      {
        v195 = 0;
        while ( 1 )
        {
          v196 = Get_QlocMessage_Text_Instance()->field_50;
          if ( *(uint32_t *)(v196 + v195) == 0x500 && *(uint32_t *)(v196 + v195 + 4) == 0x2D0 )
            break;
          ++v193;
          v195 += 0xC;
          v197 = Get_QlocMessage_Text_Instance();
          if ( v193 >= (int)(v197->field_54 - v197->field_50) / 0xC )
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
        if ( g_GfxSettings_ResolutionIdx >= (int)(v211->field_54 - v211->field_50) / 0xC )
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
          v212 = ((uint8_t)v212 - 1) & 1;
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
  v221 = *(uint32_t *)(Get_QlocMessage_Text_Instance()->field_70 + 4 * v219);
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

//======================================================================
// KeyboardRemapHandler
// FO: 0x00345790 | RVA: 0x00346390 | VA: 0x00746390 | address: VERIFIED
// 1.1.0 FO: 0x003466C0 | RVA: 0x003472C0 | VA: 0x007472C0 | code: same
// called by: keyboard_remap_menu
// call: uint32_t __usercall KeyboardRemapHandler@<eax>(int a1@<ebp>)
//======================================================================
uint32_t KeyboardRemapHandler(int a1)
{
  int v1;
  cQloc *Qloc;
  cQloc *qloc;
  int v4;
  cQlocLocalisedText *qlocLocalisedText;
  cQlocLocalisedText *qlocLocalisedText2;
  const char *sub4242d0Ret;
  cQlocLocalisedText *qlocLocalisedText3;
  cQlocLocalisedText *qlocLocalisedText4;
  const char *sub4242d0Ret2;
  cQlocLocalisedText *qlocLocalisedText5;
  int *QlocMessage_Text_Instance;
  cQlocMessageText *qlocMessageText;
  uint32_t *dataHandler2a5810Ret;
  uint32_t *ResourceByName;
  int *v16;
  int v17;
  uint32_t v18;
  uint32_t v19;
  KEY_BTNS *keys;
  KEY_BTNS *keys2;
  KEY_BTNS *keys3;
  KEY_BTNS *keys4;
  KEY_BTNS *keys5;
  KEY_BTNS *keys6;
  KEY_BTNS *keys7;
  KEY_BTNS *keys8;
  KEY_BTNS *keys9;
  KEY_BTNS *inserted;
  int *v30;
  int *TreeNodeGreaterEqual;
  int **v32;
  int *v33;
  int v34;
  uint32_t v35;
  KEY_BTNS *keys10;
  int64_t v37;
  KEY_BTNS *keys11;
  int64_t v39;
  KEY_BTNS *keys12;
  int64_t v41;
  KEY_BTNS *keys13;
  int64_t v43;
  KEY_BTNS *keys14;
  uint64_t v45;
  KEY_BTNS *keys15;
  uint64_t v47;
  KEY_BTNS *keys16;
  uint64_t v49;
  KEY_BTNS *keys17;
  uint64_t v51;
  KEY_BTNS *keys18;
  KEY_BTNS *keys19;
  int64_t v54;
  KEY_BTNS *keys20;
  uint64_t v56;
  KEY_BTNS *keys21;
  int64_t v58;
  KEY_BTNS *keys22;
  uint64_t v60;
  KEY_BTNS *keys23;
  int v62;
  uint32_t *dataHandler2a5810Ret2;
  cQloc *qloc2;
  cQlocKeyboard *keyboard;
  cQloc *qloc3;
  cQlocKeyboard *keyboard2;
  uint32_t *dataHandler2a5810Ret3;
  uint32_t *ConditionalPointer;
  int *v70;
  int64_t v71;
  int *treeNodeGreaterEqual;
  float *p_L;
  int *v74;
  int v75;
  int v76;
  int **sTLMapLowerBoundRet;
  uint32_t *dataHandler2a5810Ret4;
  cQloc *qloc4;
  cQlocKeyboard *keyboard3;
  cQloc *qloc5;
  cQlocKeyboard *keyboard4;
  cQlocLocalisedText *qlocLocalisedText6;
  cQlocLocalisedText *qlocLocalisedText7;
  cQlocMessageText *qlocMessageText2;
  cQlocLocalisedText *qlocLocalisedText8;
  cQlocMessageText *qlocMessageText3;
  uint32_t *v89;
  char *sub4242d0Ret3;
  double calculateTextWidthMultilangRet;
  uint32_t v92;
  float *RenderParam1;
  cQloc *qloc6;
  uint32_t v95;
  uint32_t v96;
  uint32_t v97;
  cQloc *qloc7;
  cQlocKeyboard *keyboard5;
  uint32_t *dataHandler2a5810Ret5;
  uint32_t *resourceByName;
  int *v102;
  uint32_t v103;
  uint32_t v104;
  int v105;
  int v106;
  int *v107;
  uint32_t v108;
  int *v109;
  int v110;
  cQloc *qloc8;
  int *v112;
  int *k;
  uint32_t v114;
  int *v115;
  int *treeNodeGreaterEqual2;
  int **v117;
  int *v118;
  int v119;
  uint32_t v120;
  KEY_BTNS *keys24;
  KEY_BTNS *keys25;
  int v123;
  KEY_BTNS *keys26;
  KEY_BTNS *keys27;
  int v126;
  KEY_BTNS *keys28;
  KEY_BTNS *keys29;
  int v129;
  KEY_BTNS *keys30;
  KEY_BTNS *keys31;
  int v132;
  KEY_BTNS *keys32;
  KEY_BTNS *keys33;
  int v135;
  KEY_BTNS *keys34;
  KEY_BTNS *keys35;
  int v138;
  KEY_BTNS *keys36;
  KEY_BTNS *keys37;
  int v141;
  KEY_BTNS *keys38;
  KEY_BTNS *keys39;
  int v144;
  KEY_BTNS *keys40;
  KEY_BTNS *keys41;
  KEY_BTNS *keys42;
  KEY_BTNS *keys43;
  KEY_BTNS *keys44;
  uint32_t *dataHandler2a5810Ret6;
  cQloc *qloc9;
  cQlocKeyboard *keyboard6;
  cQloc *qloc10;
  uint32_t sub966210Ret;
  int v155;
  int v156;
  cQloc *qloc11;
  cQlocKeyboard *keyboard7;
  uint32_t *dataHandler2a5810Ret7;
  uint32_t *conditionalPointer;
  int *v161;
  int v162;
  int v163;
  int *v164;
  int v165;
  int v166;
  int **sTLMapLowerBoundRet2;
  int v168;
  int v169;
  int v170;
  cQloc *qloc12;
  int v172;
  cQloc *qloc13;
  uint32_t *dataHandler2a5810Ret8;
  cQloc *qloc14;
  cQlocKeyboard *keyboard8;
  const char *sub4242d0Ret4;
  const char *a7a;
  char *a7b;
  float v180;
  __m128 v181;
  int v182;
  int v183;
  int *v184;
  int *v185;
  int *v186;
  int *v187;
  int *v188;
  int v189;
  KEY_BTNS v190;
  int64_t v191;
  int64_t v192;
  KEY_BTNS v193;
  int64_t v194;
  KEY_BTNS v195;
  int64_t v196;
  KEY_BTNS v197;
  int64_t v198;
  KEY_BTNS v199;
  KEY_BTNS v200;
  KEY_BTNS v201;
  KEY_BTNS v202;
  KEY_BTNS v203;
  KEY_BTNS v204;
  KEY_BTNS v205;
  KEY_BTNS v206;
  uint32_t v207[2];
  KEY_BTNS v208;
  KEY_BTNS v209;
  KEY_BTNS v210;
  KEY_BTNS v211;
  KEY_BTNS v212;
  KEY_BTNS v213;
  KEY_BTNS v214;
  KEY_BTNS v215;
  KEY_BTNS v216;
  uint32_t v217[2];
  KEY_BTNS v218;
  KEY_BTNS v219;
  KEY_BTNS v220;
  KEY_BTNS v221;
  KEY_BTNS v222;
  int64_t v223;
  KEY_BTNS v224;
  uint32_t v225[2];
  KEY_BTNS v226;
  KEY_BTNS v227;
  KEY_BTNS v228;
  KEY_BTNS v229;
  KEY_BTNS v230;
  KEY_BTNS v231;
  KEY_BTNS v232;
  KEY_BTNS v233;
  KEY_BTNS v234;
  KEY_BTNS v235;
  KEY_BTNS v236;
  KEY_BTNS v237;
  KEY_BTNS v238;
  KEY_BTNS v239;
  KEY_BTNS v240;
  KEY_BTNS v241;
  KEY_BTNS v242;
  KEY_BTNS v243;
  KEY_BTNS v244;
  KEY_BTNS v245;
  KEY_BTNS v246;
  KEY_BTNS v247;
  KEY_BTNS v248;
  KEY_BTNS v249;
  KEY_BTNS v250;
  uint32_t v251[2];
  KEY_BTNS v252;
  KEY_BTNS v253;
  KEY_BTNS v254;
  KEY_BTNS v255;
  KEY_BTNS v256;
  KEY_BTNS v257;
  KEY_BTNS v258;
  KEY_BTNS v259;
  KEY_BTNS v260;
  KEY_BTNS v261;
  KEY_BTNS v262;
  KEY_BTNS v263;
  int64_t v264;
  KEY_BTNS v265;
  int *v266;
  int *v267;
  int *v268;
  int *v269;
  int *TreeNodeGreaterEqual2;
  float v271;
  int *i;
  int v273;
  int *Block2;
  int64_t v275;
  float L;
  float v277;
  int v278;
  int *Block3;
  int *v280;
  int v281;
  int v282;
  int v283;
  int *v284;
  uint64_t v285;
  int *v286;
  int *j;
  int v288;
  int *v289;
  int v290;
  int *Block4;
  int v292;
  int *Block5;
  bool flag;
  uint64_t v295;
  cQlocMouseState v296;
  const char *Src2[5];
  uint32_t v298;
  const char *Src3[5];
  uint32_t v300;
  char Buffer2[44];
  int v302;
  void *retaddr2;
  void *retaddr;

  v302 = a1;
  retaddr2 = retaddr;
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
    qloc = cQloc::GetQloc();
    cQloc::CopyStateMouse(qloc, &v296);
    if ( GetAsyncKeyState(VK_RETURN) >= 0 && (v296.buttonsPressed_hi_20 & 0x200) == 0 )
    {
      v4 = dword_87A6DC;
      if ( dword_87A6DC == 3 )
      {
        qlocLocalisedText = cQlocLocalisedText::create();
        sub4242d0Ret4 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText, "text_no");
        qlocLocalisedText2 = cQlocLocalisedText::create();
        sub4242d0Ret = cQlocLocalisedText::sub_4242D0(qlocLocalisedText2, "text_yes");
        sprintf(Buffer2, "^917536^%s  /^917535^%s", sub4242d0Ret, sub4242d0Ret4);
        v4 = dword_87A6DC;
      }
      if ( v4 == 2 || v4 == 1 )
      {
        qlocLocalisedText3 = cQlocLocalisedText::create();
        a7a = cQlocLocalisedText::sub_4242D0(qlocLocalisedText3, "text_no");
        qlocLocalisedText4 = cQlocLocalisedText::create();
        sub4242d0Ret2 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText4, "text_yes");
        sprintf(Buffer2, "^917535^%s  /^917536^%s", sub4242d0Ret2, a7a);
      }
      qlocLocalisedText5 = cQlocLocalisedText::create();
      a7b = cQlocLocalisedText::sub_4242D0(qlocLocalisedText5, "text_confirm_remap_key");
      QlocMessage_Text_Instance = (int *)Get_QlocMessage_Text_Instance();
      RenderCenteredText(QlocMessage_Text_Instance, a7b);
      qlocMessageText = Get_QlocMessage_Text_Instance();
      RenderCenteredMessageText((int)qlocMessageText, Buffer2);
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
      dataHandler2a5810Ret = Data_Handler_2A5810();
      ResourceByName = FindResourceByName(dataHandler2a5810Ret, (const char *)&byte_879898);
      InitTreeAndClone(&v292, (int)ResourceByName);
      v16 = (int *)*Block5;
      v17 = HIDWORD(qword_87A6D0);
      for ( i = v16; i != Block5; v16 = i )
      {
        if ( v16[6] != (uint32_t)qword_87A6D0 || v16[7] != v17 )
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
              *(uint32_t *)inserted = 0;
              *((uint32_t *)inserted + 1) = 0;
              v251[0] = 0;
              v251[1] = 0x10;
              keys9 = (KEY_BTNS *)v251;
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
              keys4 = FindOrInsertKeyEntry(&v292, &v253);
              goto LABEL_56;
            }
            if ( v19 == 0x100000 && !v18 )
            {
              v16[6] = 0;
              v16[7] = 0;
              v217[1] = 0;
              v217[0] = 0x1000;
              keys9 = (KEY_BTNS *)v217;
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
              keys9 = &v257;
LABEL_55:
              keys4 = FindOrInsertKeyEntry(&v292, keys9);
              goto LABEL_56;
            }
            if ( v19 == 0x4000 )
            {
LABEL_39:
              v197 = KEY_C_U;
              keys8 = FindOrInsertKeyEntry(&v292, &v197);
              *(uint32_t *)keys8 = 0;
              *((uint32_t *)keys8 + 1) = 0;
              v255 = KEY_C_D;
              keys4 = FindOrInsertKeyEntry(&v292, &v255);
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
                keys5 = FindOrInsertKeyEntry(&v292, &v190);
                *(uint32_t *)keys5 = 0;
                *((uint32_t *)keys5 + 1) = 0;
                v201 = KEY_BACK;
                keys6 = FindOrInsertKeyEntry(&v292, &v201);
                *(uint32_t *)keys6 = 0;
                *((uint32_t *)keys6 + 1) = 0;
                v263 = KEY_U;
                keys7 = FindOrInsertKeyEntry(&v292, &v263);
                *(uint32_t *)keys7 = 0;
                *((uint32_t *)keys7 + 1) = 0;
                v221 = KEY_D;
                keys4 = FindOrInsertKeyEntry(&v292, &v221);
                goto LABEL_56;
              }
              if ( v19 == 4 )
              {
LABEL_35:
                v261 = KEY_LEFT;
                keys = FindOrInsertKeyEntry(&v292, &v261);
                *(uint32_t *)keys = 0;
                *((uint32_t *)keys + 1) = 0;
                v205 = KEY_RIGHT;
                keys2 = FindOrInsertKeyEntry(&v292, &v205);
                *(uint32_t *)keys2 = 0;
                *((uint32_t *)keys2 + 1) = 0;
                v259 = KEY_L;
                keys3 = FindOrInsertKeyEntry(&v292, &v259);
                *(uint32_t *)keys3 = 0;
                *((uint32_t *)keys3 + 1) = 0;
                v219 = KEY_R;
                keys4 = FindOrInsertKeyEntry(&v292, &v219);
LABEL_56:
                v17 = HIDWORD(qword_87A6D0);
                *(uint32_t *)keys4 = 0;
                *((uint32_t *)keys4 + 1) = 0;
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
      TreeNodeGreaterEqual2 = TreeNodeGreaterEqual;
      if ( TreeNodeGreaterEqual == Block5 || *(uint64_t *)v30 < *((uint64_t *)TreeNodeGreaterEqual + 2) )
      {
        v269 = Block5;
        v32 = &v269;
      }
      else
      {
        v32 = &TreeNodeGreaterEqual2;
      }
      v33 = *v32;
      if ( v33 == Block5 )
        goto LABEL_106;
      v34 = v33[5];
      v35 = v33[4];
      if ( __PAIR64__(v34, v35) > 0x4000 )
      {
        if ( v35 == 0x80000 && !v34 )
        {
          v207[0] = 0x400;
          v207[1] = 0;
          keys18 = (KEY_BTNS *)v207;
          goto LABEL_105;
        }
        if ( v35 == 0x100000 && !v34 )
        {
          v225[0] = 0x1000;
          v225[1] = 0;
          keys18 = (KEY_BTNS *)v225;
          goto LABEL_105;
        }
        if ( !v35 && v34 == 0x20 )
        {
          if ( (uint32_t)(v17 - 1) > 0x1FF || (uint32_t)(v17 - 1) >= 0x1FF && (uint32_t)qword_87A6D0 )
          {
            if ( __PAIR64__(v17, qword_87A6D0) - 0x40000000000LL <= 0x7FC0000000000LL )
            {
              v227 = 0x2000000000LL;
              keys22 = FindOrInsertKeyEntry(&v292, &v227);
              v60 = qword_87A6D0;
              *keys22 = qword_87A6D0;
              v199 = 0x1000000000LL;
              *FindOrInsertKeyEntry(&v292, &v199) = v60 >> 0xA;
            }
          }
          else
          {
            v229 = 0x2000000000LL;
            keys21 = FindOrInsertKeyEntry(&v292, &v229);
            v58 = qword_87A6D0;
            *keys21 = qword_87A6D0;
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
          if ( (uint32_t)(v17 - 1) > 0x1FF || (uint32_t)(v17 - 1) >= 0x1FF && (uint32_t)qword_87A6D0 )
          {
            if ( __PAIR64__(v17, qword_87A6D0) - 0x40000000000LL <= 0x7FC0000000000LL )
            {
              v231 = KEY_C_U;
              keys20 = FindOrInsertKeyEntry(&v292, &v231);
              v56 = qword_87A6D0;
              *keys20 = qword_87A6D0;
              v195 = KEY_C_D;
              *FindOrInsertKeyEntry(&v292, &v195) = v56 >> 0xA;
            }
          }
          else
          {
            v233 = KEY_C_U;
            keys19 = FindOrInsertKeyEntry(&v292, &v233);
            v54 = qword_87A6D0;
            *keys19 = qword_87A6D0;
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
              if ( (uint32_t)(v17 - 1) > 0x1FF || (uint32_t)(v17 - 1) >= 0x1FF && (uint32_t)qword_87A6D0 )
              {
                if ( __PAIR64__(v17, qword_87A6D0) - 0x40000000000LL <= 0x7FC0000000000LL )
                {
                  v213 = KEY_FORWARD;
                  keys14 = FindOrInsertKeyEntry(&v292, &v213);
                  v45 = qword_87A6D0;
                  *keys14 = qword_87A6D0;
                  v245 = KEY_BACK;
                  *FindOrInsertKeyEntry(&v292, &v245) = v45 >> 0xA;
                  v235 = KEY_U;
                  keys15 = FindOrInsertKeyEntry(&v292, &v235);
                  v47 = qword_87A6D0;
                  *keys15 = qword_87A6D0;
                  v243 = KEY_D;
                  *FindOrInsertKeyEntry(&v292, &v243) = v47 >> 0xA;
                }
              }
              else
              {
                v215 = KEY_FORWARD;
                keys12 = FindOrInsertKeyEntry(&v292, &v215);
                v41 = qword_87A6D0;
                *keys12 = qword_87A6D0;
                v249 = KEY_BACK;
                *FindOrInsertKeyEntry(&v292, &v249) = v41 << 0xA;
                v193 = KEY_U;
                keys13 = FindOrInsertKeyEntry(&v292, &v193);
                v43 = qword_87A6D0;
                *keys13 = qword_87A6D0;
                v247 = KEY_D;
                *FindOrInsertKeyEntry(&v292, &v247) = v43 << 0xA;
              }
              goto LABEL_106;
            }
            if ( v35 == 4 )
            {
LABEL_72:
              if ( (uint32_t)(v17 - 1) > 0x1FF || (uint32_t)(v17 - 1) >= 0x1FF && (uint32_t)qword_87A6D0 )
              {
                if ( __PAIR64__(v17, qword_87A6D0) - 0x40000000000LL <= 0x7FC0000000000LL )
                {
                  v230 = KEY_LEFT;
                  keys16 = FindOrInsertKeyEntry(&v292, &v230);
                  v49 = qword_87A6D0;
                  *keys16 = qword_87A6D0;
                  v237 = KEY_RIGHT;
                  *FindOrInsertKeyEntry(&v292, &v237) = v49 >> 0xA;
                  v228 = KEY_L;
                  keys17 = FindOrInsertKeyEntry(&v292, &v228);
                  v51 = qword_87A6D0;
                  *keys17 = qword_87A6D0;
                  v265 = KEY_R;
                  *FindOrInsertKeyEntry(&v292, &v265) = v51 >> 0xA;
                }
              }
              else
              {
                v234 = KEY_LEFT;
                keys10 = FindOrInsertKeyEntry(&v292, &v234);
                v37 = qword_87A6D0;
                *keys10 = qword_87A6D0;
                v241 = KEY_RIGHT;
                *FindOrInsertKeyEntry(&v292, &v241) = v37 << 0xA;
                v232 = KEY_L;
                keys11 = FindOrInsertKeyEntry(&v292, &v232);
                v39 = qword_87A6D0;
                *keys11 = qword_87A6D0;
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
          keys18 = &v226;
LABEL_105:
          v33[6] = qword_87A6D0;
          v33[7] = v17;
          keys23 = FindOrInsertKeyEntry(&v292, keys18);
          v62 = HIDWORD(qword_87A6D0);
          *(uint32_t *)keys23 = qword_87A6D0;
          *((uint32_t *)keys23 + 1) = v62;
          goto LABEL_106;
        }
      }
LABEL_96:
      v33[6] = qword_87A6D0;
      v33[7] = v17;
LABEL_106:
      v300 = 0xF;
      Src3[4] = 0;
      LOBYTE(Src3[0]) = 0;
      std::wstring::assign(Src3, &byte_879898, strlen((const char *)&byte_879898));
      dataHandler2a5810Ret2 = Data_Handler_2A5810();
      ProcessStringKeyData(dataHandler2a5810Ret2, (int)&v292, Src3);
      if ( v300 >= 0x10 )
        free((void *)Src3[0]);
      qloc2 = cQloc::GetQloc();
      if ( qloc2->mouse_0 )
        qloc2->mouse_0->field_7A = 0;
      keyboard = qloc2->keyboard_4;
      if ( keyboard )
        keyboard->field_911 = 0;
      BalancedTree_EraseRange(&v292, &v183, (uint32_t *)*Block5, Block5);
      free(Block5);
      goto LABEL_142;
    }
    qloc3 = cQloc::GetQloc();
    if ( qloc3->mouse_0 )
      qloc3->mouse_0->field_7A = 1;
    keyboard2 = qloc3->keyboard_4;
    if ( keyboard2 )
      keyboard2->field_911 = 1;
    dataHandler2a5810Ret3 = Data_Handler_2A5810();
    ConditionalPointer = GetConditionalPointer(dataHandler2a5810Ret3);
    InitTreeAndClone(&v273, (int)ConditionalPointer);
    v70 = (int *)*Block2;
    v71 = qword_87A6D0;
    for ( j = v70; j != Block2; v70 = j )
    {
      if ( *((uint64_t *)v70 + 3) == v71 )
      {
        v70[6] = 0;
        v70[7] = 0;
      }
      FindTreeNextIterator(&j);
    }
    j = &dword_81B5E8[2 * qword_879848];
    treeNodeGreaterEqual = FindTreeNodeGreaterEqual(&v273, j);
    v267 = treeNodeGreaterEqual;
    if ( treeNodeGreaterEqual == Block2 || *(uint64_t *)j < *((uint64_t *)treeNodeGreaterEqual + 2) )
    {
      L = *(float *)&Block2;
      p_L = &L;
    }
    else
    {
      p_L = (float *)&v267;
    }
    v74 = *(int **)p_L;
    if ( v74 == Block2 )
    {
LABEL_137:
      qloc4 = cQloc::GetQloc();
      if ( qloc4->mouse_0 )
        qloc4->mouse_0->field_7A = 0;
      keyboard3 = qloc4->keyboard_4;
      if ( keyboard3 )
        keyboard3->field_911 = 0;
      BalancedTree_EraseRange(&v273, &v182, (uint32_t *)*Block2, Block2);
      free(Block2);
      goto LABEL_142;
    }
    v75 = v74[4];
    v76 = v74[5];
    if ( v75 == 0x40 && !v76 )
    {
      *((uint64_t *)v74 + 3) = v71;
      v264 = 0x40000;
      sTLMapLowerBoundRet = STLMap_LowerBound(&v273, &v184, &v264);
    }
    else if ( v75 == 0x80000 && !v76 )
    {
      *((uint64_t *)v74 + 3) = v71;
      v191 = 0x400;
      sTLMapLowerBoundRet = STLMap_LowerBound(&v273, &v188, &v191);
    }
    else
    {
      if ( v75 != 0x100000 || v76 )
        goto LABEL_136;
      *((uint64_t *)v74 + 3) = v71;
      v223 = 0x1000;
      sTLMapLowerBoundRet = STLMap_LowerBound(&v273, &v185, &v223);
    }
    v74 = *sTLMapLowerBoundRet;
LABEL_136:
    *((uint64_t *)v74 + 3) = v71;
    dataHandler2a5810Ret4 = Data_Handler_2A5810();
    ProcessStringKeyData(dataHandler2a5810Ret4, (int)&v273, 0);
    goto LABEL_137;
  }
  qloc5 = cQloc::GetQloc();
  if ( qloc5->mouse_0 )
    qloc5->mouse_0->field_7A = 1;
  keyboard4 = qloc5->keyboard_4;
  if ( keyboard4 )
    keyboard4->field_911 = 1;
  flag = (dword_81B65C[2 * (uint32_t)qword_879848] & 0x30 | dword_81B658[2 * (uint32_t)qword_879848] & 0xC00F) != 0;
  if ( !pBlock )
  {
    qlocLocalisedText6 = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText6 )
      qlocLocalisedText7 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText6);
    else
      qlocLocalisedText7 = 0;
    pBlock = qlocLocalisedText7;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText7, &NullStr);
  }
  qlocMessageText2 = gQlocText;
  qlocLocalisedText8 = pBlock;
  if ( !gQlocText )
  {
    qlocMessageText3 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText3 )
      qlocMessageText2 = cQlocMessageText::cQlocMessageText(qlocMessageText3);
    else
      qlocMessageText2 = 0;
    gQlocText = qlocMessageText2;
  }
  v89 = (uint32_t *)&qlocMessageText2->field_0;
  sub4242d0Ret3 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText8, "text_press_to_remap");
  calculateTextWidthMultilangRet = Calculate_Text_Width_Multilang(v89, sub4242d0Ret3, 0.22499999);
  v92 = v89[0x23];
  L = (512.0 - calculateTextWidthMultilangRet) * 0.5;
  cQlocMessageText::renderTextWithBounds(v89, &v180, sub4242d0Ret3, L, 290.0, v92, 0.22499999);
  RenderParam1 = UI_getRenderParam1(1);
  RenderParam1[3] = 0.0;
  RenderParam1[4] = 0.0;
  RenderParam1[5] = 1.0;
  RenderParam1[6] = 0.25;
  RenderParam1[0xA] = 0.64999998;
  RenderParam1[0xB] = 0.16249999;
  if ( strcmp((const char *)&byte_879898, &NullStr) )
  {
    qloc6 = cQloc::GetQloc();
    v95 = cQloc::sub_966210(qloc6, 2, (char *)&byte_879898);
    v97 = v96;
    if ( GetAsyncKeyState(VK_ESCAPE) < 0 )
    {
      qword_87A6D0 = 0;
      dword_87A6DC = 0;
      qloc7 = cQloc::GetQloc();
      if ( qloc7->mouse_0 )
        qloc7->mouse_0->field_7A = 0;
      keyboard5 = qloc7->keyboard_4;
      if ( keyboard5 )
        keyboard5->field_911 = 0;
      return 0xFFFFFFFF;
    }
    LODWORD(v285) = v95;
    HIDWORD(v285) = v97 - 1;
    if ( (v97 - 1 > 0x7FFFF || v97 - 1 >= 0x7FFFF && v95 || flag)
      && ((v95 != 0) + v97 != 1 || v95 - 1 > 0x7FFFFFFF || !flag)
      && (v97 & v95) != 0xFFFFFFFF )
    {
      PrintBitflagName(__SPAIR64__(v97, v95));
      dataHandler2a5810Ret5 = Data_Handler_2A5810();
      resourceByName = FindResourceByName(dataHandler2a5810Ret5, (const char *)&byte_879898);
      InitTreeAndClone(&v290, (int)resourceByName);
      v102 = (int *)*Block4;
      v103 = dword_81B658[2 * (uint32_t)qword_879848];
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
                if ( v285 <= 0x1FF00000000LL && flag )
                {
                  v107 = v286;
                  if ( v286 != Block4 )
                  {
                    while ( 1 )
                    {
                      v108 = v107[4];
                      v109 = (int *)v107[5];
                      if ( __PAIR64__((uint32_t)v109, v108) != v295
                        && (v108 != v288 || v109 != v289)
                        && (v108 != v281 || v109 != (int *)v282)
                        && (v108 != v283 || v109 != v284) )
                      {
                        v110 = v107[6];
                        HIDWORD(v275) = v107[7];
                        if ( v97 & HIDWORD(v275) | v95 & v110
                          || HIDWORD(v275) & (uint32_t)(__PAIR64__(v97, v95) >> 0x16) | v110 & (v95 << 0xA) )
                        {
                          break;
                        }
                      }
                      FindTreeNextIterator(&v286);
                      v107 = v286;
                      if ( v286 == Block4 )
                        goto LABEL_240;
                    }
LABEL_216:
                    LODWORD(qword_87A6D0) = v95;
                    HIDWORD(qword_87A6D0) = v97;
                    dword_87A6DC = 1;
                    qloc8 = cQloc::GetQloc();
                    cQloc::sub_73F980(qloc8, 0);
                    v112 = &v290;
LABEL_217:
                    std::_Tree<std::_Tmap_traits<uint32_t,TriggerSystem::CTrigger *,std::less<uint32_t>,std::allocator<std::pair<uint32_t const,TriggerSystem::CTrigger *>>,0>>::~_Tree<std::_Tmap_traits<uint32_t,TriggerSystem::CTrigger *,std::less<uint32_t>,std::allocator<std::pair<uint32_t const,TriggerSystem::CTrigger *>>,0>>((int)v112);
                    return 0;
                  }
                }
                else
                {
                  for ( k = v286; v286 != Block4; k = v286 )
                  {
                    v114 = k[4];
                    v115 = (int *)k[5];
                    if ( __PAIR64__((uint32_t)v115, v114) != v295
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
                treeNodeGreaterEqual2 = FindTreeNodeGreaterEqual(&v290, j);
                v268 = treeNodeGreaterEqual2;
                if ( treeNodeGreaterEqual2 == Block4 || *(uint64_t *)j < *((uint64_t *)treeNodeGreaterEqual2 + 2) )
                {
                  v266 = Block4;
                  v117 = &v266;
                }
                else
                {
                  v117 = &v268;
                }
                v118 = *v117;
                if ( v118 == Block4 )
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
                    keys40 = FindOrInsertKeyEntry(&v290, &v200);
                    goto LABEL_285;
                  }
                  if ( v120 == 0x100000 && !v119 )
                  {
                    v118[6] = v95;
                    v118[7] = v97;
                    v202 = KEY_ST;
                    keys40 = FindOrInsertKeyEntry(&v290, &v202);
                    goto LABEL_285;
                  }
                  if ( !v120 && v119 == 0x20 )
                  {
                    if ( v285 > 0x1FF00000000LL )
                    {
                      if ( v97 - 0x400 > 0x7FC00 || v97 - 0x400 >= 0x7FC00 && v95 )
                        goto LABEL_286;
                      v206 = 0x2000000000LL;
                      keys44 = FindOrInsertKeyEntry(&v290, &v206);
                      *(uint32_t *)keys44 = v95;
                      *((uint32_t *)keys44 + 1) = v97;
                      v204 = 0x1000000000LL;
                      keys40 = FindOrInsertKeyEntry(&v290, &v204);
                      v95 = __PAIR64__(v97, v95) >> 0xA;
                      v97 >>= 0xA;
                    }
                    else
                    {
                      v210 = 0x2000000000LL;
                      keys43 = FindOrInsertKeyEntry(&v290, &v210);
                      *(uint32_t *)keys43 = v95;
                      *((uint32_t *)keys43 + 1) = v97;
                      v208 = 0x1000000000LL;
                      keys40 = FindOrInsertKeyEntry(&v290, &v208);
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
                      keys42 = FindOrInsertKeyEntry(&v290, &v214);
                      *(uint32_t *)keys42 = v95;
                      *((uint32_t *)keys42 + 1) = v97;
                      v212 = KEY_C_D;
                      keys40 = FindOrInsertKeyEntry(&v290, &v212);
                      v95 = __PAIR64__(v97, v95) >> 0xA;
                      v97 >>= 0xA;
                    }
                    else
                    {
                      v218 = KEY_C_U;
                      keys41 = FindOrInsertKeyEntry(&v290, &v218);
                      *(uint32_t *)keys41 = v95;
                      *((uint32_t *)keys41 + 1) = v97;
                      v216 = KEY_C_D;
                      keys40 = FindOrInsertKeyEntry(&v290, &v216);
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
                          if ( (uint64_t)(qword_87A6D0 - 0x40000000000LL) <= 0x7FC0000000000LL )
                          {
                            v254 = KEY_FORWARD;
                            keys32 = FindOrInsertKeyEntry(&v290, &v254);
                            *(uint32_t *)keys32 = v95;
                            *((uint32_t *)keys32 + 1) = v97;
                            v252 = KEY_BACK;
                            v295 = __PAIR64__(v97, v95) >> 0xA;
                            keys33 = FindOrInsertKeyEntry(&v290, &v252);
                            v135 = HIDWORD(v295);
                            *(uint32_t *)keys33 = v295;
                            *((uint32_t *)keys33 + 1) = v135;
                            v250 = KEY_U;
                            keys34 = FindOrInsertKeyEntry(&v290, &v250);
                            *(uint32_t *)keys34 = v95;
                            *((uint32_t *)keys34 + 1) = v97;
                            v248 = KEY_D;
                            keys35 = FindOrInsertKeyEntry(&v290, &v248);
                            v138 = HIDWORD(v295);
                            *(uint32_t *)keys35 = v295;
                            *((uint32_t *)keys35 + 1) = v138;
                          }
                        }
                        else
                        {
                          v262 = KEY_FORWARD;
                          keys28 = FindOrInsertKeyEntry(&v290, &v262);
                          *(uint32_t *)keys28 = v95;
                          *((uint32_t *)keys28 + 1) = v97;
                          v260 = KEY_BACK;
                          v295 = __PAIR64__(v97, v95) << 0xA;
                          keys29 = FindOrInsertKeyEntry(&v290, &v260);
                          v129 = HIDWORD(v295);
                          *(uint32_t *)keys29 = v295;
                          *((uint32_t *)keys29 + 1) = v129;
                          v258 = KEY_U;
                          keys30 = FindOrInsertKeyEntry(&v290, &v258);
                          *(uint32_t *)keys30 = v95;
                          *((uint32_t *)keys30 + 1) = v97;
                          v256 = KEY_D;
                          keys31 = FindOrInsertKeyEntry(&v290, &v256);
                          v132 = HIDWORD(v295);
                          *(uint32_t *)keys31 = v295;
                          *((uint32_t *)keys31 + 1) = v132;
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
                            keys36 = FindOrInsertKeyEntry(&v290, &v238);
                            *(uint32_t *)keys36 = v95;
                            *((uint32_t *)keys36 + 1) = v97;
                            v236 = KEY_RIGHT;
                            v295 = __PAIR64__(v97, v95) >> 0xA;
                            keys37 = FindOrInsertKeyEntry(&v290, &v236);
                            v141 = HIDWORD(v295);
                            *(uint32_t *)keys37 = v295;
                            *((uint32_t *)keys37 + 1) = v141;
                            v224 = KEY_L;
                            keys38 = FindOrInsertKeyEntry(&v290, &v224);
                            *(uint32_t *)keys38 = v95;
                            *((uint32_t *)keys38 + 1) = v97;
                            v222 = KEY_R;
                            keys39 = FindOrInsertKeyEntry(&v290, &v222);
                            v144 = HIDWORD(v295);
                            *(uint32_t *)keys39 = v295;
                            *((uint32_t *)keys39 + 1) = v144;
                          }
                        }
                        else
                        {
                          v246 = KEY_LEFT;
                          keys24 = FindOrInsertKeyEntry(&v290, &v246);
                          *(uint32_t *)keys24 = v95;
                          *((uint32_t *)keys24 + 1) = v97;
                          v244 = KEY_RIGHT;
                          v295 = __PAIR64__(v97, v95) << 0xA;
                          keys25 = FindOrInsertKeyEntry(&v290, &v244);
                          v123 = HIDWORD(v295);
                          *(uint32_t *)keys25 = v295;
                          *((uint32_t *)keys25 + 1) = v123;
                          v242 = KEY_L;
                          keys26 = FindOrInsertKeyEntry(&v290, &v242);
                          *(uint32_t *)keys26 = v95;
                          *((uint32_t *)keys26 + 1) = v97;
                          v240 = KEY_R;
                          keys27 = FindOrInsertKeyEntry(&v290, &v240);
                          v126 = HIDWORD(v295);
                          *(uint32_t *)keys27 = v295;
                          *((uint32_t *)keys27 + 1) = v126;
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
                    keys40 = FindOrInsertKeyEntry(&v290, &v220);
LABEL_285:
                    *(uint32_t *)keys40 = v95;
                    *((uint32_t *)keys40 + 1) = v97;
                    goto LABEL_286;
                  }
                }
LABEL_276:
                v118[6] = v95;
                v118[7] = v97;
LABEL_286:
                v298 = 0xF;
                Src2[4] = 0;
                LOBYTE(Src2[0]) = 0;
                std::wstring::assign(Src2, &byte_879898, strlen((const char *)&byte_879898));
                dataHandler2a5810Ret6 = Data_Handler_2A5810();
                ProcessStringKeyData(dataHandler2a5810Ret6, (int)&v290, Src2);
                if ( v298 >= 0x10 )
                  free((void *)Src2[0]);
                qloc9 = cQloc::GetQloc();
                if ( qloc9->mouse_0 )
                  qloc9->mouse_0->field_7A = 0;
                keyboard6 = qloc9->keyboard_4;
                if ( keyboard6 )
                  keyboard6->field_911 = 0;
                BalancedTree_EraseRange(&v290, &v189, (uint32_t *)*Block4, Block4);
                free(Block4);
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
  qloc10 = cQloc::GetQloc();
  sub966210Ret = cQloc::sub_966210(qloc10, 0, 0);
  v156 = v155;
  if ( GetAsyncKeyState(VK_ESCAPE) < 0 )
  {
    qword_87A6D0 = 0;
    dword_87A6DC = 0;
    qloc11 = cQloc::GetQloc();
    if ( qloc11->mouse_0 )
      qloc11->mouse_0->field_7A = 0;
    keyboard7 = qloc11->keyboard_4;
    if ( keyboard7 )
      keyboard7->field_911 = 0;
    return 0;
  }
  if ( (v156 & sub966210Ret) == 0xFFFFFFFF || dword_87A6DC || ((uint32_t)&unk_7E0000 & sub966210Ret) != 0 )
    return 0;
  dataHandler2a5810Ret7 = Data_Handler_2A5810();
  conditionalPointer = GetConditionalPointer(dataHandler2a5810Ret7);
  InitTreeAndClone(&v278, (int)conditionalPointer);
  v161 = (int *)*Block3;
  v280 = v161;
  if ( v161 != Block3 )
  {
    while ( 1 )
    {
      if ( v161[6] == sub966210Ret && v161[7] == v156 )
      {
        v162 = v161[4];
        v163 = v161[5];
        if ( (v162 != dword_81B5E8[2 * (uint32_t)qword_879848] || v163 != dword_81B5EC[2 * (uint32_t)qword_879848])
          && (v162 != 0x80000000 || v163) )
        {
          break;
        }
      }
      FindTreeNextIterator(&v280);
      v161 = v280;
      if ( v280 == Block3 )
        goto LABEL_309;
    }
    v168 = dword_81B5E8[2 * (uint32_t)qword_879848];
    v169 = dword_81B5EC[2 * (uint32_t)qword_879848];
    if ( v168 == 0x80000 && !v169 )
    {
      v196 = 0x400;
      v172 = (int)*STLMap_LowerBound(&v278, &v186, &v196);
      if ( *(uint32_t *)(v172 + 0x18) == sub966210Ret && *(uint32_t *)(v172 + 0x1C) == v156 )
        goto LABEL_323;
    }
    else if ( v168 == 0x100000 && !v169 )
    {
      v198 = 0x1000;
      v170 = (int)*STLMap_LowerBound(&v278, &v187, &v198);
      if ( *(uint32_t *)(v170 + 0x18) == sub966210Ret && *(uint32_t *)(v170 + 0x1C) == v156 )
      {
LABEL_323:
        qloc12 = cQloc::GetQloc();
        cQloc::sub_73F980(qloc12, 0);
        std::_Tree<std::_Tmap_traits<uint32_t,TriggerSystem::CTrigger *,std::less<uint32_t>,std::allocator<std::pair<uint32_t const,TriggerSystem::CTrigger *>>,0>>::~_Tree<std::_Tmap_traits<uint32_t,TriggerSystem::CTrigger *,std::less<uint32_t>,std::allocator<std::pair<uint32_t const,TriggerSystem::CTrigger *>>,0>>((int)&v278);
        return 1;
      }
    }
    Key.btn_rep2_38.lo = 0;
    Key.btn_rep2_38.hi = 0;
    LODWORD(qword_87A6D0) = sub966210Ret;
    HIDWORD(qword_87A6D0) = v156;
    dword_87A6DC = 1;
    qloc13 = cQloc::GetQloc();
    cQloc::sub_73F980(qloc13, 0);
    v112 = &v278;
    goto LABEL_217;
  }
LABEL_309:
  v164 = *STLMap_LowerBound(&v278, &v284, &dword_81B5E8[2 * qword_879848]);
  if ( v164 != Block3 )
  {
    v165 = v164[4];
    v166 = v164[5];
    if ( v165 == 0x40 && !v166 )
    {
      v164[6] = sub966210Ret;
      v164[7] = v156;
      v275 = 0x40000;
      sTLMapLowerBoundRet2 = STLMap_LowerBound(&v278, &v289, &v275);
    }
    else if ( v165 == 0x80000 && !v166 )
    {
      v164[6] = sub966210Ret;
      v164[7] = v156;
      v192 = 0x400;
      sTLMapLowerBoundRet2 = STLMap_LowerBound(&v278, (int **)&v285 + 1, &v192);
    }
    else
    {
      if ( v165 != 0x100000 || v166 )
        goto LABEL_330;
      v164[6] = sub966210Ret;
      v164[7] = v156;
      v194 = 0x1000;
      sTLMapLowerBoundRet2 = STLMap_LowerBound(&v278, (int **)&v282, &v194);
    }
    v164 = *sTLMapLowerBoundRet2;
LABEL_330:
    v164[6] = sub966210Ret;
    v164[7] = v156;
    dataHandler2a5810Ret8 = Data_Handler_2A5810();
    ProcessStringKeyData(dataHandler2a5810Ret8, (int)&v278, 0);
  }
  qloc14 = cQloc::GetQloc();
  if ( qloc14->mouse_0 )
    qloc14->mouse_0->field_7A = 0;
  keyboard8 = qloc14->keyboard_4;
  if ( keyboard8 )
    keyboard8->field_911 = 0;
  BalancedTree_EraseRange(&v278, (int *)&v295 + 1, (uint32_t *)*Block3, Block3);
  free(Block3);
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

//======================================================================
// gamepad_menu
// FO: 0x00348330 | RVA: 0x00348F30 | VA: 0x00748F30 | address: VERIFIED
// 1.1.0 FO: 0x00349260 | RVA: 0x00349E60 | VA: 0x00749E60 | code: same
// address taken by: controller_menu
//======================================================================
uint16_t *gamepad_menu(uint16_t *a1)
{
  Flags_CONFIG_0 flags_CONFIG;
  cQlocMessageText *qlocMessageText;
  cQlocMessageText *qlocMessageText2;
  cQlocLocalisedText *qlocLocalisedText;
  cQlocLocalisedText *qlocLocalisedText2;
  cQlocMessageText *qlocMessageText3;
  cQlocLocalisedText *qlocLocalisedText3;
  cQlocMessageText *qlocMessageText4;
  int qlocMessageText5;
  char *sub4242d0Ret;
  cQlocLocalisedText *qlocLocalisedText4;
  cQlocLocalisedText *qlocLocalisedText5;
  char *arg4;
  cQlocLocalisedText *qlocLocalisedText6;
  cQlocLocalisedText *qlocLocalisedText7;
  cQlocLocalisedText *qlocLocalisedText8;
  cQlocLocalisedText *qlocLocalisedText9;
  cQlocMessageText *qlocMessageText6;
  cQlocLocalisedText *qlocLocalisedText10;
  cQlocMessageText *qlocMessageText7;
  int qlocMessageText8;
  char *sub4242d0Ret2;
  cQlocMessageText *qlocMessageText9;
  cQlocMessageText *qlocMessageText10;
  uint8_t v25;
  cQlocLocalisedText *qlocLocalisedText11;
  cQlocLocalisedText *qlocLocalisedText12;
  cQlocLocalisedText *qlocLocalisedText13;
  cQlocMessageText *qlocMessageText11;
  uint32_t *v30;
  char *sub4242d0Ret3;
  double calculateTextWidthMultilangRet;
  uint32_t v33;
  cQlocMessageText *qlocMessageText12;
  cQlocMessageText *qlocMessageText13;
  float *RenderParam1;
  LO_KEY_BTN lo;
  cQlocMessageText *pEmObject;
  cQlocMessageText *qlocMessageText14;
  cQlocMessageText *qlocMessageText15;
  cQlocMessageText *qlocMessageText16;
  cQlocMessageText *qlocMessageText17;
  cQlocMessageText *qlocMessageText18;
  cQlocMessageText *qlocMessageText19;
  cQlocMessageText *qlocMessageText20;
  uint32_t *v46;
  cQlocMessageText *qlocMessageText21;
  int v48;
  float *uiGetRenderParam1Ret;
  cQlocMessageText *qlocMessageText22;
  cQlocMessageText *qlocMessageText23;
  int v52;
  uint16_t *result;
  char v54;
  uint32_t level2;
  uint32_t time2;
  float a2;
  float L;
  int savedregs;

  if ( (dword_87A6E4 & 1) == 0 )
  {
    flags_CONFIG = pSys->flags_CONFIG_0[0];
    dword_87A6E4 |= 1u;
    byte_87A6E0 = (flags_CONFIG & 0x8000000) != 0;
  }
  qlocMessageText = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText2 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText2 )
      qlocMessageText = cQlocMessageText::cQlocMessageText(qlocMessageText2);
    else
      qlocMessageText = 0;
    gQlocText = qlocMessageText;
  }
  InitializeUIRenderState((int)qlocMessageText, 0x78, 1, 0x280, 0, 0x14, 5);
  if ( !pBlock )
  {
    qlocLocalisedText = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText )
      qlocLocalisedText2 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText);
    else
      qlocLocalisedText2 = 0;
    pBlock = qlocLocalisedText2;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText2, &NullStr);
  }
  qlocMessageText3 = gQlocText;
  qlocLocalisedText3 = pBlock;
  if ( !gQlocText )
  {
    qlocMessageText4 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText4 )
      qlocMessageText3 = cQlocMessageText::cQlocMessageText(qlocMessageText4);
    else
      qlocMessageText3 = 0;
    gQlocText = qlocMessageText3;
  }
  qlocMessageText5 = (int)qlocMessageText3;
  sub4242d0Ret = cQlocLocalisedText::sub_4242D0(qlocLocalisedText3, "text_button_config");
  Render_Text_With_Position_Calc(qlocMessageText5, sub4242d0Ret, 1);
  if ( byte_87A6E0 )
  {
    if ( !pBlock )
    {
      qlocLocalisedText4 = (cQlocLocalisedText *)malloc(8u);
      if ( qlocLocalisedText4 )
        qlocLocalisedText5 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText4);
      else
        qlocLocalisedText5 = 0;
      pBlock = qlocLocalisedText5;
      cQlocLocalisedText::sub_4251D0(qlocLocalisedText5, &NullStr);
    }
    arg4 = cQlocLocalisedText::sub_4242D0(pBlock, "text_on");
  }
  else
  {
    if ( !pBlock )
    {
      qlocLocalisedText6 = (cQlocLocalisedText *)malloc(8u);
      if ( qlocLocalisedText6 )
        qlocLocalisedText7 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText6);
      else
        qlocLocalisedText7 = 0;
      pBlock = qlocLocalisedText7;
      cQlocLocalisedText::sub_4251D0(qlocLocalisedText7, &NullStr);
    }
    L = COERCE_FLOAT(cQlocLocalisedText::sub_4242D0(pBlock, "text_off"));
    arg4 = (char *)LODWORD(L);
  }
  if ( !pBlock )
  {
    qlocLocalisedText8 = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText8 )
      qlocLocalisedText9 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText8);
    else
      qlocLocalisedText9 = 0;
    pBlock = qlocLocalisedText9;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText9, &NullStr);
  }
  qlocMessageText6 = gQlocText;
  qlocLocalisedText10 = pBlock;
  if ( !gQlocText )
  {
    qlocMessageText7 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText7 )
      qlocMessageText6 = cQlocMessageText::cQlocMessageText(qlocMessageText7);
    else
      qlocMessageText6 = 0;
    gQlocText = qlocMessageText6;
  }
  qlocMessageText8 = (int)qlocMessageText6;
  sub4242d0Ret2 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText10, "text_vibrations");
  RenderQlocText(qlocMessageText8, sub4242d0Ret2, arg4, COERCE_INT(0.0), 1, 1);
  qlocMessageText9 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText10 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText10 )
      qlocMessageText9 = cQlocMessageText::cQlocMessageText(qlocMessageText10);
    else
      qlocMessageText9 = 0;
    gQlocText = qlocMessageText9;
  }
  v25 = qlocMessageText9->field_160;
  if ( !pBlock )
  {
    qlocLocalisedText11 = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText11 )
      qlocLocalisedText12 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText11);
    else
      qlocLocalisedText12 = 0;
    pBlock = qlocLocalisedText12;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText12, &NullStr);
    qlocMessageText9 = gQlocText;
  }
  qlocLocalisedText13 = pBlock;
  if ( !qlocMessageText9 )
  {
    qlocMessageText11 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText11 )
      qlocMessageText9 = cQlocMessageText::cQlocMessageText(qlocMessageText11);
    else
      qlocMessageText9 = 0;
    gQlocText = qlocMessageText9;
  }
  v30 = (uint32_t *)&qlocMessageText9->field_0;
  sub4242d0Ret3 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText13, (&off_81B744)[v25]);
  calculateTextWidthMultilangRet = Calculate_Text_Width_Multilang(v30, sub4242d0Ret3, 0.22499999);
  v33 = v30[0x23];
  L = (512.0 - calculateTextWidthMultilangRet) * 0.5;
  cQlocMessageText::renderTextWithBounds(v30, &a2, sub4242d0Ret3, L, 290.0, v33, 0.22499999);
  qlocMessageText12 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText13 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText13 )
      qlocMessageText12 = cQlocMessageText::cQlocMessageText(qlocMessageText13);
    else
      qlocMessageText12 = 0;
    gQlocText = qlocMessageText12;
  }
  Menu_ProcessInput(&qlocMessageText12->field_0, COERCE_FLOAT(&savedregs), 1, 0);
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
    pEmObject = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText14 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText14 )
        pEmObject = cQlocMessageText::cQlocMessageText(qlocMessageText14);
      else
        pEmObject = 0;
      gQlocText = pEmObject;
    }
    cEm_ProcessNextFrame(pEmObject);
    lo = Key.btn_trg_20.lo;
  }
  if ( (lo & LO_KEY_D) != 0 )
  {
    qlocMessageText15 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText16 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText16 )
        qlocMessageText15 = cQlocMessageText::cQlocMessageText(qlocMessageText16);
      else
        qlocMessageText15 = 0;
      gQlocText = qlocMessageText15;
    }
    UpdateSoundSequencer(qlocMessageText15);
  }
  if ( KeyTrgCheck(KEY_CANCEL) )
  {
    SndCall(0, 0x39u, 0, 0, 0, 0);
    qlocMessageText17 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText18 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText18 )
        qlocMessageText17 = cQlocMessageText::cQlocMessageText(qlocMessageText18);
      else
        qlocMessageText17 = 0;
      gQlocText = qlocMessageText17;
    }
    qlocMessageText17->field_160 = 0;
    qlocMessageText17->field_168 = 0;
    qlocMessageText19 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText20 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText20 )
        qlocMessageText19 = cQlocMessageText::cQlocMessageText(qlocMessageText20);
      else
        qlocMessageText19 = 0;
      gQlocText = qlocMessageText19;
    }
    v46 = &qlocMessageText19->field_A4;
    qlocMessageText21 = qlocMessageText19;
    v48 = qlocMessageText19->field_A4;
    if ( v48 != 0xFFFFFFFF )
    {
      uiGetRenderParam1Ret = UI_getRenderParam1(v48);
      SetupFadeTransition((int)uiGetRenderParam1Ret, 2, 1, 0, 0);
      Audio_Function_580970((int)uiGetRenderParam1Ret);
      *v46 = 0xFFFFFFFF;
    }
    qlocMessageText21->field_F0[qlocMessageText21->field_170--] = 0;
  }
  qlocMessageText22 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText23 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText23 )
      qlocMessageText22 = cQlocMessageText::cQlocMessageText(qlocMessageText23);
    else
      qlocMessageText22 = 0;
    gQlocText = qlocMessageText22;
  }
  v52 = LOBYTE(qlocMessageText22->field_160);
  if ( v52 )
  {
    result = (uint16_t *)(v52 - 1);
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
          level2 = vib_level_1407;
          time2 = vib_time_1406;
          pSys->flags_CONFIG_0[0] |= CFG_VIBRATION;
          VibSet(time2, level2, 0, 4u);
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
    result = (uint16_t *)(Key.btn_trg_20.lo & LO_KEY_OK);
    if ( (Key.btn_trg_20.lo & LO_KEY_OK) != 0 )
    {
      configurePadType();
      *(uint8_t *)a1 = 2;
      a1[1] = 0;
      return a1;
    }
  }
  return result;
}

//======================================================================
// brightness_menu
// FO: 0x00348A90 | RVA: 0x00349690 | VA: 0x00749690 | address: VERIFIED
// 1.1.0 FO: 0x003499C0 | RVA: 0x0034A5C0 | VA: 0x0074A5C0 | code: same
// called by: OptionScreen::move
// call: int __usercall brightness_menu@<eax>(OptionScreen *pOpt@<ecx>)
//======================================================================
int brightness_menu(OptionScreen *pOpt)
{
  int v1;
  OptionScreen *pOpt2;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  SYSTEM_SAVE_WORK *sys;
  LO_KEY_BTN lo;
  int brightness;
  uint8_t v8;
  int8_t rno2_2;
  int8_t v10;
  int rno2;
  float v12;
  ID_UNIT *pParent;
  int _rno2;
  double v15;
  int v16;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  ID_UNIT *unit8;
  ID_UNIT *unit9;
  ID_UNIT *unit10;
  uint8_t scale2;
  ID_UNIT *unit11;
  OptionScreen *optionScreen;
  ID_UNIT *unit12;
  ID_UNIT *unit13;
  cQloc *Qloc;
  cQloc *qloc;
  cQlocMessageText *qlocMessageText;
  cQlocMessageText *qlocMessageText2;
  cQlocLocalisedText *qlocLocalisedText;
  cQlocLocalisedText *qlocLocalisedText2;
  cQlocMessageText *qlocMessageText3;
  cQlocLocalisedText *qlocLocalisedText3;
  cQlocMessageText *qlocMessageText4;
  uint32_t *v39;
  char *sub4242d0Ret;
  double calculateTextWidthMultilangRet;
  uint32_t v42;
  cQlocMessageText *qlocMessageText5;
  cQlocMessageText *qlocMessageText6;
  float v46;
  __m128 v47;
  OptionScreen *optionScreen2;
  ID_UNIT *brightness2;
  float v50;
  int scale;
  cQlocMouseState v52;
  Vec vec2;
  Vec vec3;
  Vec pos02;
  uint32_t v56[3];
  _UNKNOWN *retaddr;

  v56[0] = v1;
  v56[1] = retaddr;
  pOpt2 = pOpt;
  optionScreen2 = pOpt;
  unit = IDSystem::unitPtr(&IdSys, 7u, IDC_OPTION);
  unit->pos0_94.y = -150.0;
  unit->size0_W_DC = 1024.0;
  unit->size0_H_E0 = 80.0;
  if ( KeyTrgCheck(KEY_CANCEL) )
  {
    SndCall(0, 0x39u, 0, 0, 0, 0);
    unit2 = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION_BG);
    unit2->rev_flag_8A &= 0xF0u;
    back_to_top_menu(pOpt2);
    return 0;
  }
  if ( !pOpt2->_rno2_2 )
  {
    sys = pSys;
    lo = Key.btn_trg_20.lo;
    brightness2 = (ID_UNIT *)pSys->brightness_A;
    if ( (Key.btn_trg_20.lo & LO_KEY_L) != 0 )
    {
      --pSys->brightness_A;
      sys = pSys;
      lo = Key.btn_trg_20.lo;
    }
    if ( (lo & LO_KEY_R) != 0 )
    {
      ++sys->brightness_A;
      sys = pSys;
    }
    brightness = sys->brightness_A;
    if ( brightness >= MIN_OFS_1414 + DEFAULT_1413 )
    {
      v8 = MAX_OFS_1415 + DEFAULT_1413;
      if ( brightness <= MAX_OFS_1415 + DEFAULT_1413 )
        v8 = sys->brightness_A;
    }
    else
    {
      v8 = MIN_OFS_1414 + DEFAULT_1413;
    }
    sys->brightness_A = v8;
    if ( brightness2 != (ID_UNIT *)pSys->brightness_A )
      SndCall(0, 0x3Bu, 0, 0, 0, 0);
    pOpt2 = optionScreen2;
  }
  rno2_2 = pOpt2->_rno2_2;
  v10 = 0;
  rno2 = rno2_2;
  if ( rno2_2 >= 0 )
    v10 = rno2_2 > 0 ? 0 : rno2_2;
  pOpt2->_rno2_2 = v10;
  if ( rno2_2 != v10 )
    SndCall(0, 0x34u, 0, 0, 0, 0);
  LODWORD(v12) = pSys->brightness_A - DEFAULT_1413;
  v50 = v12;
  *(float *)&pParent = COERCE_FLOAT(IDSystem::unitPtr(&IdSys, 8u, IDC_OPTION));
  _rno2 = optionScreen2->_rno2_2;
  brightness2 = pParent;
  if ( rno2 != _rno2 )
    IDSystem::setTime(&IdSys, pParent, 0);
  v50 = (float)SLODWORD(v50);
  v15 = v50;
  if ( v50 < 0.0 )
    v15 = -v15;
  v50 = v15;
  v16 = (int)v50;
  if ( v12 == 0.0 )
  {
    unit3 = IDSystem::unitPtr(&IdSys, 4u, IDC_OPTION);
    unit3->be_flag_0 &= ~8u;
  }
  else
  {
    if ( SLODWORD(v12) > 0 )
    {
      unit4 = IDSystem::unitPtr(&IdSys, 4u, IDC_OPTION);
      unit4->be_flag_0 &= ~8u;
      unit5 = IDSystem::unitPtr(&IdSys, 5u, IDC_OPTION);
      unit5->be_flag_0 |= 8u;
      goto LABEL_29;
    }
    unit6 = IDSystem::unitPtr(&IdSys, 4u, IDC_OPTION);
    unit6->be_flag_0 |= 8u;
  }
  unit7 = IDSystem::unitPtr(&IdSys, 5u, IDC_OPTION);
  unit7->be_flag_0 &= ~8u;
LABEL_29:
  v50 = 0.0;
  do
  {
    unit8 = IDSystem::unitPtr(&IdSys, LOBYTE(v50) + 4, IDC_OPTION);
    if ( optionScreen2->_rno2_2 )
    {
      *(uint32_t *)&unit8->col0_R_EC = 0xFFFFFFFF;
    }
    else
    {
      unit9 = brightness2;
      scale = (int)brightness2->col_R_F4;
      unit8->col0_R_EC = scale;
      scale = (int)unit9->col_G_F8;
      unit8->col0_G_ED = scale;
      scale = (int)unit9->col_B_FC;
      unit8->col0_B_EE = scale;
      scale = (int)unit9->col_A_100;
      unit8->col0_A_EF = scale;
    }
    ++LODWORD(v50);
  }
  while ( SLODWORD(v50) < 2 );
  v50 = 0.0;
  do
  {
    scale = v16 % 0xA;
    v16 /= 0xA;
    unit10 = IDSystem::unitPtr(&IdSys, 3 - LOBYTE(v50), IDC_OPTION);
    scale2 = scale;
    unit11 = unit10;
    optionScreen = optionScreen2;
    unit11->tex_flag_8B |= 2u;
    unit11->texNo_7A = scale2;
    if ( optionScreen->_rno2_2 )
    {
      *(uint32_t *)&unit11->col0_R_EC = 0xFFFFFFFF;
    }
    else
    {
      unit12 = brightness2;
      scale = (int)brightness2->col_R_F4;
      unit11->col0_R_EC = scale;
      scale = (int)unit12->col_G_F8;
      unit11->col0_G_ED = scale;
      scale = (int)unit12->col_B_FC;
      unit11->col0_B_EE = scale;
      scale = (int)unit12->col_A_100;
      unit11->col0_A_EF = scale;
    }
    ++LODWORD(v50);
  }
  while ( SLODWORD(v50) < 2 );
  pos02 = IDSystem::unitPtr(&IdSys, 9u, IDC_OPTION)->pos0_94;
  vec3 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_OPTION)->pos0_94;
  *(float *)&scale = (double)(pSys->brightness_A - MIN_OFS_1414 - DEFAULT_1413) / (double)(MAX_OFS_1415 - MIN_OFS_1414);
  PSVECSubtract(&vec3, &pos02, &vec2);
  PSVECScale(&vec2, &vec2, *(float *)&scale);
  unit13 = IDSystem::unitPtr(&IdSys, 1u, IDC_OPTION);
  PSVECAdd(&pos02, &vec2, &unit13->pos0_94);
  v50 = pos02.x - 2.0;
  *(float *)&optionScreen2 = vec3.x + 4.0;
  Qloc = cQloc::GetQloc();
  cQloc::transformMouse(Qloc, &v47);
  brightness2 = (ID_UNIT *)v47.m128_i32[0];
  scale = _mm_shuffle_ps(v47, v47, 0x55).m128_u32[0];
  if ( v50 < (double)v47.m128_f32[0]
    && *(float *)&optionScreen2 > (double)v47.m128_f32[0]
    && *(float *)&scale < 78.0
    && *(float *)&scale > 26.0 )
  {
    qloc = cQloc::GetQloc();
    cQloc::CopyStateMouse(qloc, &v52);
    if ( (v52.buttonsRaw_hi_18 & 0x200) != 0 )
    {
      scale = (int)(fabs(pos02.x - *(float *)&brightness2)
                  / fabs(vec3.x - pos02.x)
                  * (double)(MAX_OFS_1415 - MIN_OFS_1414)
                  + (double)MIN_OFS_1414
                  + (double)DEFAULT_1413);
      pSys->brightness_A = scale;
    }
  }
  IDSystem::unitPtr(&IdSys, 6u, IDC_OPTION)->be_flag_0 = 0;
  qlocMessageText = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText2 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText2 )
      qlocMessageText = cQlocMessageText::cQlocMessageText(qlocMessageText2);
    else
      qlocMessageText = 0;
    gQlocText = qlocMessageText;
  }
  InitializeUIRenderState((int)qlocMessageText, 0x78, 0xFFFFFFFF, 0, 0, 0x14, 5);
  if ( !pBlock )
  {
    qlocLocalisedText = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText )
      qlocLocalisedText2 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText);
    else
      qlocLocalisedText2 = 0;
    pBlock = qlocLocalisedText2;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText2, &NullStr);
  }
  qlocMessageText3 = gQlocText;
  qlocLocalisedText3 = pBlock;
  if ( !gQlocText )
  {
    qlocMessageText4 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText4 )
      qlocMessageText3 = cQlocMessageText::cQlocMessageText(qlocMessageText4);
    else
      qlocMessageText3 = 0;
    gQlocText = qlocMessageText3;
  }
  v39 = (uint32_t *)&qlocMessageText3->field_0;
  sub4242d0Ret = cQlocLocalisedText::sub_4242D0(qlocLocalisedText3, "text_brightness_tooltip");
  calculateTextWidthMultilangRet = Calculate_Text_Width_Multilang(v39, sub4242d0Ret, 0.22499999);
  v42 = v39[0x23];
  *(float *)&scale = (512.0 - calculateTextWidthMultilangRet) * 0.5;
  cQlocMessageText::renderTextWithBounds(v39, &v46, sub4242d0Ret, *(float *)&scale, 290.0, v42, 0.22499999);
  qlocMessageText5 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText6 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText6 )
      qlocMessageText5 = cQlocMessageText::cQlocMessageText(qlocMessageText6);
    else
      qlocMessageText5 = 0;
    gQlocText = qlocMessageText5;
  }
  Menu_ProcessInput(&qlocMessageText5->field_0, COERCE_FLOAT(v56), 1, 1);
  return 0;
}
// 34A5C0: could not find valid save-restore pair for ebp
// 34A7E5: conditional instruction was optimized away because edi.4<0
// 34A5CC: variable 'v1' is possibly undefined

//======================================================================
// retry_load_menu
// FO: 0x003493F0 | RVA: 0x00349FF0 | VA: 0x00749FF0 | address: VERIFIED
// 1.1.0 FO: 0x0034A320 | RVA: 0x0034AF20 | VA: 0x0074AF20 | code: same
// called by: OptionScreen::move
//======================================================================
int retry_load_menu(OptionScreen *pOpt)
{
  int v1;
  cQlocMessageText *qlocMessageText;
  cQlocMessageText *qlocMessageText2;
  cQlocMessageText *qlocMessageText3;
  cQlocMessageText *qlocMessageText4;
  cQlocLocalisedText *qlocLocalisedText;
  cQlocLocalisedText *qlocLocalisedText2;
  cQlocMessageText *qlocMessageText5;
  cQlocLocalisedText *qlocLocalisedText3;
  cQlocMessageText *qlocMessageText6;
  int qlocMessageText7;
  char *sub4242d0Ret;
  cQlocLocalisedText *qlocLocalisedText4;
  cQlocLocalisedText *qlocLocalisedText5;
  cQlocMessageText *qlocMessageText8;
  cQlocLocalisedText *qlocLocalisedText6;
  cQlocMessageText *qlocMessageText9;
  cQlocLocalisedText *qlocLocalisedText7;
  cQlocLocalisedText *qlocLocalisedText8;
  cQlocMessageText *qlocMessageText10;
  int qlocMessageText11;
  char *sub4242d0Ret2;
  cQlocLocalisedText *qlocLocalisedText9;
  cQlocLocalisedText *qlocLocalisedText10;
  cQlocMessageText *qlocMessageText12;
  cQlocLocalisedText *qlocLocalisedText11;
  cQlocMessageText *qlocMessageText13;
  int qlocMessageText14;
  char *sub4242d0Ret3;
  cQlocMessageText *qlocMessageText15;
  cQlocMessageText *qlocMessageText16;
  cQlocLocalisedText *qlocLocalisedText12;
  cQlocLocalisedText *qlocLocalisedText13;
  cQlocLocalisedText *qlocLocalisedText14;
  cQlocMessageText *qlocMessageText17;
  uint32_t *v36;
  char *sub4242d0Ret4;
  double calculateTextWidthMultilangRet;
  uint32_t v39;
  float *RenderParam1;
  int8_t rno3_3;
  LO_KEY_BTN lo;
  cQlocMessageText *pEmObject;
  cQlocMessageText *qlocMessageText18;
  cQlocMessageText *qlocMessageText19;
  cQlocMessageText *qlocMessageText20;
  cQlocMessageText *qlocMessageText21;
  cQlocMessageText *qlocMessageText22;
  cQlocMessageText *qlocMessageText23;
  cQlocMessageText *qlocMessageText24;
  cQlocMessageText *qlocMessageText25;
  cQlocMessageText *qlocMessageText26;
  int v53;
  int v54;
  OptionScreen *pOpt2;
  cQloc *Qloc;
  cQloc *qloc;
  cQlocMessageText *qlocMessageText27;
  cQlocMessageText *qlocMessageText28;
  cQlocLocalisedText *qlocLocalisedText15;
  cQlocLocalisedText *qlocLocalisedText16;
  cQlocLocalisedText *qlocLocalisedText17;
  cQlocMessageText *qlocMessageText29;
  uint32_t *v65;
  char *sub4242d0Ret5;
  double calculateTextWidthMultilangRet2;
  uint32_t v68;
  cQlocMessageText *qlocMessageText30;
  cQlocLocalisedText *qlocLocalisedText18;
  cQlocLocalisedText *qlocLocalisedText19;
  cQlocLocalisedText *qlocLocalisedText20;
  cQlocMessageText *qlocMessageText31;
  uint32_t *v74;
  char *sub4242d0Ret6;
  double calculateTextWidthMultilangRet3;
  uint32_t v77;
  int v78;
  cQlocLocalisedText *qlocLocalisedText21;
  cQlocLocalisedText *qlocLocalisedText22;
  cQlocLocalisedText *qlocLocalisedText23;
  cQlocLocalisedText *qlocLocalisedText24;
  cQlocLocalisedText *qlocLocalisedText25;
  cQlocLocalisedText *qlocLocalisedText26;
  cQlocLocalisedText *qlocLocalisedText27;
  const char *sub4242d0Ret7;
  cQlocLocalisedText *qlocLocalisedText28;
  cQlocLocalisedText *qlocLocalisedText29;
  cQlocLocalisedText *qlocLocalisedText30;
  cQlocLocalisedText *qlocLocalisedText31;
  cQlocLocalisedText *qlocLocalisedText32;
  cQlocLocalisedText *qlocLocalisedText33;
  cQlocLocalisedText *qlocLocalisedText34;
  const char *sub4242d0Ret8;
  cQlocMessageText *qlocMessageText32;
  uint32_t *v96;
  double calculateTextWidthMultilangRet4;
  uint32_t v98;
  cQlocMessageText *qlocMessageText33;
  cQlocMessageText *qlocMessageText34;
  cQloc *qloc2;
  cQlocMessageText *qlocMessageText35;
  cQlocMessageText *qlocMessageText36;
  OptionScreen *optionScreen;
  ID_UNIT *unit;
  cQlocMessageText *qlocMessageText37;
  cQlocMessageText *qlocMessageText38;
  OptionScreen *optionScreen2;
  uint8_t v109;
  uint32_t returnInvalidValueRet;
  int i;
  int j;
  uint8_t *v113;
  char arg4;
  const char *a7a;
  const char *a7b;
  float v117;
  float v118;
  float v119;
  float v120;
  __m128 v121;
  uint8_t v122;
  float v123;
  float L;
  OptionScreen *optionScreen3;
  cQlocMouseState v126;
  char Buffer2[44];
  uint32_t v128[3];
  _UNKNOWN *retaddr;

  v128[0] = v1;
  v128[1] = retaddr;
  optionScreen3 = pOpt;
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
  qlocMessageText = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText2 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText2 )
      qlocMessageText = cQlocMessageText::cQlocMessageText(qlocMessageText2);
    else
      qlocMessageText = 0;
    gQlocText = qlocMessageText;
  }
  InitializeUIRenderState((int)qlocMessageText, 0x78, 1, 0x280, 5u, 0x14, 5);
  qlocMessageText3 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText4 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText4 )
      qlocMessageText3 = cQlocMessageText::cQlocMessageText(qlocMessageText4);
    else
      qlocMessageText3 = 0;
    gQlocText = qlocMessageText3;
  }
  qlocMessageText3->unk_7C[8] = 1;
  if ( !pBlock )
  {
    qlocLocalisedText = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText )
      qlocLocalisedText2 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText);
    else
      qlocLocalisedText2 = 0;
    pBlock = qlocLocalisedText2;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText2, &NullStr);
  }
  qlocMessageText5 = gQlocText;
  qlocLocalisedText3 = pBlock;
  if ( !gQlocText )
  {
    qlocMessageText6 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText6 )
      qlocMessageText5 = cQlocMessageText::cQlocMessageText(qlocMessageText6);
    else
      qlocMessageText5 = 0;
    gQlocText = qlocMessageText5;
  }
  qlocMessageText7 = (int)qlocMessageText5;
  sub4242d0Ret = cQlocLocalisedText::sub_4242D0(qlocLocalisedText3, off_81B768);
  Render_Text_With_Position_Calc(qlocMessageText7, sub4242d0Ret, 1);
  if ( (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ADA_GAME|SYS_OMAKE_ETC_GAME)) != 0 )
  {
    if ( !pBlock )
    {
      qlocLocalisedText7 = (cQlocLocalisedText *)malloc(8u);
      if ( qlocLocalisedText7 )
        qlocLocalisedText8 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText7);
      else
        qlocLocalisedText8 = 0;
      pBlock = qlocLocalisedText8;
      cQlocLocalisedText::sub_4251D0(qlocLocalisedText8, &NullStr);
    }
    qlocMessageText8 = gQlocText;
    qlocLocalisedText6 = pBlock;
    if ( !gQlocText )
    {
      qlocMessageText10 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText10 )
        qlocMessageText8 = cQlocMessageText::cQlocMessageText(qlocMessageText10);
      else
        qlocMessageText8 = 0;
      gQlocText = qlocMessageText8;
    }
    arg4 = 0;
    v113 = off_81B76C;
  }
  else
  {
    if ( !pBlock )
    {
      qlocLocalisedText4 = (cQlocLocalisedText *)malloc(8u);
      if ( qlocLocalisedText4 )
        qlocLocalisedText5 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText4);
      else
        qlocLocalisedText5 = 0;
      pBlock = qlocLocalisedText5;
      cQlocLocalisedText::sub_4251D0(qlocLocalisedText5, &NullStr);
    }
    qlocMessageText8 = gQlocText;
    qlocLocalisedText6 = pBlock;
    if ( !gQlocText )
    {
      qlocMessageText9 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText9 )
      {
        qlocMessageText8 = cQlocMessageText::cQlocMessageText(qlocMessageText9);
        arg4 = 1;
        gQlocText = qlocMessageText8;
        v113 = off_81B76C;
        goto LABEL_47;
      }
      qlocMessageText8 = 0;
      gQlocText = 0;
    }
    arg4 = 1;
    v113 = off_81B76C;
  }
LABEL_47:
  qlocMessageText11 = (int)qlocMessageText8;
  sub4242d0Ret2 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText6, v113);
  Render_Text_With_Position_Calc(qlocMessageText11, sub4242d0Ret2, arg4);
  if ( !pBlock )
  {
    qlocLocalisedText9 = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText9 )
      qlocLocalisedText10 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText9);
    else
      qlocLocalisedText10 = 0;
    pBlock = qlocLocalisedText10;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText10, &NullStr);
  }
  qlocMessageText12 = gQlocText;
  qlocLocalisedText11 = pBlock;
  if ( !gQlocText )
  {
    qlocMessageText13 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText13 )
      qlocMessageText12 = cQlocMessageText::cQlocMessageText(qlocMessageText13);
    else
      qlocMessageText12 = 0;
    gQlocText = qlocMessageText12;
  }
  qlocMessageText14 = (int)qlocMessageText12;
  sub4242d0Ret3 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText11, off_81B770);
  Render_Text_With_Position_Calc(qlocMessageText14, sub4242d0Ret3, 1);
  qlocMessageText15 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText16 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText16 )
      qlocMessageText15 = cQlocMessageText::cQlocMessageText(qlocMessageText16);
    else
      qlocMessageText15 = 0;
    gQlocText = qlocMessageText15;
  }
  v122 = qlocMessageText15->field_160;
  if ( !pBlock )
  {
    qlocLocalisedText12 = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText12 )
      qlocLocalisedText13 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText12);
    else
      qlocLocalisedText13 = 0;
    pBlock = qlocLocalisedText13;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText13, &NullStr);
    qlocMessageText15 = gQlocText;
  }
  qlocLocalisedText14 = pBlock;
  if ( !qlocMessageText15 )
  {
    qlocMessageText17 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText17 )
      qlocMessageText15 = cQlocMessageText::cQlocMessageText(qlocMessageText17);
    else
      qlocMessageText15 = 0;
    gQlocText = qlocMessageText15;
  }
  v36 = (uint32_t *)&qlocMessageText15->field_0;
  sub4242d0Ret4 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText14, (&off_81B774)[v122]);
  calculateTextWidthMultilangRet = Calculate_Text_Width_Multilang(v36, sub4242d0Ret4, 0.22499999);
  v39 = v36[0x23];
  L = (512.0 - calculateTextWidthMultilangRet) * 0.5;
  cQlocMessageText::renderTextWithBounds(v36, &v118, sub4242d0Ret4, L, 290.0, v39, 0.22499999);
  IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
  RenderParam1 = UI_getRenderParam1(1);
  RenderParam1[3] = 0.0;
  RenderParam1[4] = 0.5;
  RenderParam1[5] = 1.0;
  RenderParam1[6] = 0.75;
  RenderParam1[0xA] = 0.64999998;
  RenderParam1[0xB] = 0.16249999;
  rno3_3 = optionScreen3->_rno3_3;
  if ( !rno3_3 )
  {
    lo = Key.btn_trg_20.lo;
    if ( (Key.btn_trg_20.lo & 0x1000000) != 0 )
    {
      pEmObject = gQlocText;
      if ( !gQlocText )
      {
        qlocMessageText18 = (cQlocMessageText *)malloc(0x1B0u);
        if ( qlocMessageText18 )
          pEmObject = cQlocMessageText::cQlocMessageText(qlocMessageText18);
        else
          pEmObject = 0;
        gQlocText = pEmObject;
      }
      cEm_ProcessNextFrame(pEmObject);
      lo = Key.btn_trg_20.lo;
    }
    if ( (lo & 0x2000000) != 0 )
    {
      qlocMessageText19 = gQlocText;
      if ( !gQlocText )
      {
        qlocMessageText20 = (cQlocMessageText *)malloc(0x1B0u);
        if ( qlocMessageText20 )
          qlocMessageText19 = cQlocMessageText::cQlocMessageText(qlocMessageText20);
        else
          qlocMessageText19 = 0;
        gQlocText = qlocMessageText19;
      }
      UpdateSoundSequencer(qlocMessageText19);
      lo = Key.btn_trg_20.lo;
    }
    qlocMessageText21 = gQlocText;
    if ( (pG->Flags_SYSTEM_0_54 & (SYS_OMAKE_ADA_GAME|SYS_OMAKE_ETC_GAME)) != 0 )
    {
      if ( !gQlocText )
      {
        qlocMessageText22 = (cQlocMessageText *)malloc(0x1B0u);
        if ( qlocMessageText22 )
        {
          qlocMessageText21 = cQlocMessageText::cQlocMessageText(qlocMessageText22);
          lo = Key.btn_trg_20.lo;
        }
        else
        {
          qlocMessageText21 = 0;
        }
        gQlocText = qlocMessageText21;
      }
      if ( LOBYTE(qlocMessageText21->field_160) == 1 )
      {
        if ( (lo & 0x1000000) != 0 )
        {
          qlocMessageText21->field_160 = 0;
          qlocMessageText21 = gQlocText;
          lo = Key.btn_trg_20.lo;
        }
        if ( (lo & 0x2000000) != 0 )
        {
          if ( !qlocMessageText21 )
          {
            qlocMessageText23 = (cQlocMessageText *)malloc(0x1B0u);
            if ( qlocMessageText23 )
              qlocMessageText21 = cQlocMessageText::cQlocMessageText(qlocMessageText23);
            else
              qlocMessageText21 = 0;
            gQlocText = qlocMessageText21;
          }
          qlocMessageText21->field_160 = 2;
          qlocMessageText21 = gQlocText;
        }
      }
    }
    if ( !qlocMessageText21 )
    {
      qlocMessageText24 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText24 )
        qlocMessageText21 = cQlocMessageText::cQlocMessageText(qlocMessageText24);
      else
        qlocMessageText21 = 0;
      gQlocText = qlocMessageText21;
    }
    Menu_ProcessInput(&qlocMessageText21->field_0, COERCE_FLOAT(v128), 1, 0);
    if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
    {
      qlocMessageText25 = gQlocText;
      if ( !gQlocText )
      {
        qlocMessageText26 = (cQlocMessageText *)malloc(0x1B0u);
        if ( qlocMessageText26 )
          qlocMessageText25 = cQlocMessageText::cQlocMessageText(qlocMessageText26);
        else
          qlocMessageText25 = 0;
        gQlocText = qlocMessageText25;
      }
      v53 = LOBYTE(qlocMessageText25->field_160);
      if ( !v53 )
        goto LABEL_117;
      v54 = v53 - 1;
      if ( !v54 )
      {
        pOpt2 = optionScreen3;
        *(uint16_t *)&optionScreen3->_rno3_3 = 5;
        SndCall(0, 0x36u, 0, 0, 0, 0);
        goto LABEL_121;
      }
      if ( v54 == 1 )
      {
LABEL_117:
        pOpt2 = optionScreen3;
        optionScreen3->_rno3_3 = 1;
        yes_1397 = 1;
        SndCall(0, 0x37u, 0, 0, 0, 0);
        goto LABEL_121;
      }
    }
    pOpt2 = optionScreen3;
LABEL_121:
    if ( KeyTrgCheck(KEY_CANCEL) )
    {
      SndCall(0, 0x39u, 0, 0, 0, 0);
      back_to_top_menu(pOpt2);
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
      qloc = cQloc::GetQloc();
      cQloc::transformMouse(qloc, &v121);
      v123 = v121.m128_f32[0];
      L = _mm_shuffle_ps(v121, v121, 0x55).m128_f32[0];
      if ( L < -120.0 )
        yes_1397 = v123 > 0.0;
    }
    qlocMessageText27 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText28 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText28 )
        qlocMessageText27 = cQlocMessageText::cQlocMessageText(qlocMessageText28);
      else
        qlocMessageText27 = 0;
      gQlocText = qlocMessageText27;
    }
    if ( !LOBYTE(qlocMessageText27->field_160) )
    {
      if ( !pBlock )
      {
        qlocLocalisedText15 = (cQlocLocalisedText *)malloc(8u);
        if ( qlocLocalisedText15 )
          qlocLocalisedText16 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText15);
        else
          qlocLocalisedText16 = 0;
        pBlock = qlocLocalisedText16;
        cQlocLocalisedText::sub_4251D0(qlocLocalisedText16, &NullStr);
        qlocMessageText27 = gQlocText;
      }
      qlocLocalisedText17 = pBlock;
      if ( !qlocMessageText27 )
      {
        qlocMessageText29 = (cQlocMessageText *)malloc(0x1B0u);
        if ( qlocMessageText29 )
          qlocMessageText27 = cQlocMessageText::cQlocMessageText(qlocMessageText29);
        else
          qlocMessageText27 = 0;
        gQlocText = qlocMessageText27;
      }
      v65 = (uint32_t *)&qlocMessageText27->field_0;
      sub4242d0Ret5 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText17, "text_restart_game");
      calculateTextWidthMultilangRet2 = Calculate_Text_Width_Multilang(v65, sub4242d0Ret5, 0.22499999);
      v68 = v65[0x23];
      L = (512.0 - calculateTextWidthMultilangRet2) * 0.5;
      cQlocMessageText::renderTextWithBounds(v65, &v120, sub4242d0Ret5, L, 302.0, v68, 0.22499999);
      qlocMessageText27 = gQlocText;
    }
    if ( !qlocMessageText27 )
    {
      qlocMessageText30 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText30 )
        qlocMessageText27 = cQlocMessageText::cQlocMessageText(qlocMessageText30);
      else
        qlocMessageText27 = 0;
      gQlocText = qlocMessageText27;
    }
    if ( LOBYTE(qlocMessageText27->field_160) == 2 )
    {
      if ( !pBlock )
      {
        qlocLocalisedText18 = (cQlocLocalisedText *)malloc(8u);
        if ( qlocLocalisedText18 )
          qlocLocalisedText19 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText18);
        else
          qlocLocalisedText19 = 0;
        pBlock = qlocLocalisedText19;
        cQlocLocalisedText::sub_4251D0(qlocLocalisedText19, &NullStr);
        qlocMessageText27 = gQlocText;
      }
      qlocLocalisedText20 = pBlock;
      if ( !qlocMessageText27 )
      {
        qlocMessageText31 = (cQlocMessageText *)malloc(0x1B0u);
        if ( qlocMessageText31 )
          qlocMessageText27 = cQlocMessageText::cQlocMessageText(qlocMessageText31);
        else
          qlocMessageText27 = 0;
        gQlocText = qlocMessageText27;
      }
      v74 = (uint32_t *)&qlocMessageText27->field_0;
      sub4242d0Ret6 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText20, "text_return_menu");
      calculateTextWidthMultilangRet3 = Calculate_Text_Width_Multilang(v74, sub4242d0Ret6, 0.22499999);
      v77 = v74[0x23];
      L = (512.0 - calculateTextWidthMultilangRet3) * 0.5;
      cQlocMessageText::renderTextWithBounds(v74, &v119, sub4242d0Ret6, L, 302.0, v77, 0.22499999);
      qlocMessageText27 = gQlocText;
    }
    if ( (Key.btn_trg_20.lo & 0xC000000) != 0 )
    {
      SndCall(0, 0x34u, 0, 0, 0, 0);
      v78 = (yes_1397 + 1) % 2;
      qlocMessageText27 = gQlocText;
      yes_1397 = v78;
    }
    else
    {
      v78 = yes_1397;
    }
    if ( !v78 )
    {
      qlocLocalisedText21 = pBlock;
      if ( !pBlock )
      {
        qlocLocalisedText22 = (cQlocLocalisedText *)malloc(8u);
        if ( qlocLocalisedText22 )
          qlocLocalisedText23 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText22);
        else
          qlocLocalisedText23 = 0;
        pBlock = qlocLocalisedText23;
        cQlocLocalisedText::sub_4251D0(qlocLocalisedText23, &NullStr);
        qlocLocalisedText21 = pBlock;
      }
      qlocLocalisedText24 = qlocLocalisedText21;
      if ( !qlocLocalisedText21 )
      {
        qlocLocalisedText25 = (cQlocLocalisedText *)malloc(8u);
        if ( qlocLocalisedText25 )
          qlocLocalisedText26 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText25);
        else
          qlocLocalisedText26 = 0;
        pBlock = qlocLocalisedText26;
        cQlocLocalisedText::sub_4251D0(qlocLocalisedText26, &NullStr);
        qlocLocalisedText21 = pBlock;
      }
      qlocLocalisedText27 = qlocLocalisedText21;
      a7a = cQlocLocalisedText::sub_4242D0(qlocLocalisedText24, "text_no");
      sub4242d0Ret7 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText27, "text_yes");
      sprintf(Buffer2, "^917536^%s  /^917535^%s", sub4242d0Ret7, a7a);
      qlocMessageText27 = gQlocText;
    }
    if ( yes_1397 == 1 )
    {
      qlocLocalisedText28 = pBlock;
      if ( !pBlock )
      {
        qlocLocalisedText29 = (cQlocLocalisedText *)malloc(8u);
        if ( qlocLocalisedText29 )
          qlocLocalisedText30 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText29);
        else
          qlocLocalisedText30 = 0;
        pBlock = qlocLocalisedText30;
        cQlocLocalisedText::sub_4251D0(qlocLocalisedText30, &NullStr);
        qlocLocalisedText28 = pBlock;
      }
      qlocLocalisedText31 = qlocLocalisedText28;
      if ( !qlocLocalisedText28 )
      {
        qlocLocalisedText32 = (cQlocLocalisedText *)malloc(8u);
        if ( qlocLocalisedText32 )
          qlocLocalisedText33 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText32);
        else
          qlocLocalisedText33 = 0;
        pBlock = qlocLocalisedText33;
        cQlocLocalisedText::sub_4251D0(qlocLocalisedText33, &NullStr);
        qlocLocalisedText28 = pBlock;
      }
      qlocLocalisedText34 = qlocLocalisedText28;
      a7b = cQlocLocalisedText::sub_4242D0(qlocLocalisedText31, "text_no");
      sub4242d0Ret8 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText34, "text_yes");
      sprintf(Buffer2, "^917535^%s  /^917536^%s", sub4242d0Ret8, a7b);
      qlocMessageText27 = gQlocText;
    }
    if ( !qlocMessageText27 )
    {
      qlocMessageText32 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText32 )
        qlocMessageText27 = cQlocMessageText::cQlocMessageText(qlocMessageText32);
      else
        qlocMessageText27 = 0;
      gQlocText = qlocMessageText27;
    }
    v96 = (uint32_t *)&qlocMessageText27->field_0;
    qlocMessageText27->unk_174[0] = 1;
    calculateTextWidthMultilangRet4 = Calculate_Text_Width_Multilang(qlocMessageText27, Buffer2, 0.22499999);
    v98 = v96[0x23];
    L = (512.0 - calculateTextWidthMultilangRet4) * 0.5;
    cQlocMessageText::renderTextWithBounds(v96, &v117, Buffer2, L, 315.0, v98, 0.22499999);
    qlocMessageText33 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText34 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText34 )
        qlocMessageText33 = cQlocMessageText::cQlocMessageText(qlocMessageText34);
      else
        qlocMessageText33 = 0;
      gQlocText = qlocMessageText33;
    }
    Menu_ProcessInput(&qlocMessageText33->field_0, COERCE_FLOAT(v128), 1, 0);
    if ( !KeyTrgCheck(KEY_CANCEL) )
    {
      qloc2 = cQloc::GetQloc();
      cQloc::CopyStateMouse(qloc2, &v126);
      if ( (Key.btn_trg_20.lo & 0x80000000) == 0 && (v126.buttonsPressed_hi_20 & 0x200) == 0 )
        return 1;
      if ( yes_1397 != 1 )
      {
        qlocMessageText35 = gQlocText;
        uiActive = 0;
        if ( !gQlocText )
        {
          qlocMessageText36 = (cQlocMessageText *)malloc(0x1B0u);
          if ( qlocMessageText36 )
            qlocMessageText35 = cQlocMessageText::cQlocMessageText(qlocMessageText36);
          else
            qlocMessageText35 = 0;
          gQlocText = qlocMessageText35;
        }
        if ( LOBYTE(qlocMessageText35->field_160) )
        {
          if ( LOBYTE(Get_QlocMessage_Text_Instance()->field_160) != 1
            && LOBYTE(Get_QlocMessage_Text_Instance()->field_160) == 2 )
          {
            optionScreen3->_rno3_3 = 4;
            dword_87A6EC = 1;
            snd_id_1398 = SndCall(0, 0x38u, 0, 0, 0, 0);
          }
        }
        else
        {
          optionScreen3->_rno3_3 = 4;
          dword_87A6EC = 3;
          SndCall(0, 0x38u, 0, 0, 0, 0);
        }
        return 1;
      }
    }
    SndCall(0, 0x39u, 0, 0, 0, 0);
    optionScreen3->_rno3_3 = 0;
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
        if ( pG->curRoomId_4FAC != ROOM_R120 )
          NowLoadingOn(0, 0);
        GameLoad();
        OptionOpenFlag = 0;
      }
      else
      {
        ScreenReSize(0x200, 0x1C0);
        optionScreen = optionScreen3;
        if ( optionScreen3->_type_8 != 1 )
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
        unit = IDSystem::unitPtr(&IdSys, 0, IDC_OPTION_BG);
        IDSystem::setTime(
          &IdSys,
          unit,
          (int)*((float *)unit->pAlphaCurve_13C + 4 * unit->pAlphaCurve_13C->nPoint_0 - 3));
        IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
        IDSystem::set(
          &IdSys,
          (ID_FILE_HEADER *)((char *)pG->pOption_4C + pG->pOption_4C[0xB]),
          0xFFu,
          IDC_OPTION,
          0x13u,
          3u,
          0);
        optionScreen->_rno3_3 = 0;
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
          optionScreen2 = optionScreen3;
          v109 = optionScreen3->unk_4[0];
          if ( v109 )
          {
            if ( v109 == 1 )
            {
              optionScreen3 = 0;
              v123 = -8589934600.0;
              if ( cMesCtrl.m_Msg_8[0].m_sel_F9 == 1 )
              {
                optionScreen2->unk_4[0] = 2;
                for ( i = 0; i < 0x10; ++i )
                  MessageControl::Delete(&cMesCtrl, i);
                FadeSet(FADE_NO_SYSTEM, LODWORD(v123), (uint32_t)optionScreen3, 0, 0, 0);
                SndCall(0, 4u, 0, 0, 0, 0);
              }
              else if ( cMesCtrl.m_Msg_8[0].m_sel_F9 == 2 )
              {
                *(uint16_t *)&optionScreen2->_rno3_3 = 0x200;
                for ( j = 0; j < 0x10; ++j )
                  MessageControl::Delete(&cMesCtrl, j);
                FadeSet(FADE_NO_SYSTEM, LODWORD(v123), (uint32_t)optionScreen3, 0, 0, 0);
                SndCall(0, 5u, 0, 0, 0, 0);
              }
            }
            else if ( v109 == 2 )
            {
              *(uint16_t *)&optionScreen3->_rno3_3 = 4;
              dword_87A6EC = 2;
            }
          }
          else
          {
            returnInvalidValueRet = ReturnInvalidValue();
            if ( returnInvalidValueRet == 0xFFFFFFFF )
            {
              optionScreen2->unk_4[0] = 2;
            }
            else
            {
              Text_Processing_2D87C0(returnInvalidValueRet);
              optionScreen2->unk_4[0] = 1;
            }
          }
        }
        return 1;
      }
      switch ( dword_87A6EC )
      {
        case 1:
          audio_menu();
          optionScreen3->_rno3_3 = 3;
          break;
        case 2:
          audio_menu();
          optionScreen3->_rno3_3 = 2;
          if ( pG->curRoomId_4FAC == ROOM_R22C && IDSystem::setCk(&IdSys, IDC_EVENT) )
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
    qlocMessageText37 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText38 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText38 )
        qlocMessageText37 = cQlocMessageText::cQlocMessageText(qlocMessageText38);
      else
        qlocMessageText37 = 0;
      gQlocText = qlocMessageText37;
    }
    Menu_ProcessInput(&qlocMessageText37->field_0, COERCE_FLOAT(v128), 1, 0);
  }
  return 1;
}
// 34AF20: could not find valid save-restore pair for ebp
// 34AF2C: variable 'v1' is possibly undefined

//======================================================================
// keyboard_remap_menu
// FO: 0x0034A8E0 | RVA: 0x0034B4E0 | VA: 0x0074B4E0 | address: VERIFIED
// 1.1.0 FO: 0x0034B810 | RVA: 0x0034C410 | VA: 0x0074C410 | code: same
// address taken by: controllerMenu_createTexts_34E280, mouse_menu
// call: void __usercall keyboard_remap_menu(int a1@<ebp>)
//======================================================================
void keyboard_remap_menu(int a1)
{
  uint32_t *dataHandler2a5810Ret;
  cQlocMessageText *qlocMessageText;
  cQlocMessageText *qlocMessageText2;
  int *v4;
  cQlocLocalisedText *qlocLocalisedText;
  cQlocLocalisedText *qlocLocalisedText2;
  int v7;
  int v8;
  int v9;
  int v10;
  cQlocLocalisedText *qlocLocalisedText3;
  int *v12;
  cQlocLocalisedText *qlocLocalisedText4;
  char *ptr;
  char *ptr2;
  uint32_t v16;
  int v17;
  uint32_t *dataHandler2a5810Ret2;
  cQlocLocalisedText *qlocLocalisedText5;
  cQlocLocalisedText *qlocLocalisedText6;
  uint32_t *mallocRet;
  cQlocLocalisedText *qlocLocalisedText7;
  cQlocLocalisedText *qlocLocalisedText8;
  cQlocLocalisedText *qlocLocalisedText9;
  cQlocLocalisedText *qlocLocalisedText10;
  cQlocLocalisedText *qlocLocalisedText11;
  cQlocLocalisedText *qlocLocalisedText12;
  cQlocMessageText *qlocMessageText3;
  cQlocMessageText *qlocMessageText4;
  cQlocLocalisedText *qlocLocalisedText13;
  cQlocLocalisedText *qlocLocalisedText14;
  cQlocLocalisedText *qlocLocalisedText15;
  cQlocLocalisedText *qlocLocalisedText16;
  cQlocMessageText *qlocMessageText5;
  int qlocMessageText6;
  char *sub4242d0Ret;
  cQlocLocalisedText *qlocLocalisedText17;
  cQlocLocalisedText *qlocLocalisedText18;
  cQlocMessageText *qlocMessageText7;
  cQlocLocalisedText *qlocLocalisedText19;
  cQlocMessageText *qlocMessageText8;
  int qlocMessageText9;
  char *sub4242d0Ret2;
  cQlocMessageText *qlocMessageText10;
  cQlocMessageText *qlocMessageText11;
  cQlocLocalisedText *qlocLocalisedText20;
  cQlocLocalisedText *qlocLocalisedText21;
  cQlocLocalisedText *qlocLocalisedText22;
  cQlocMessageText *qlocMessageText12;
  uint32_t *v50;
  char *sub4242d0Ret3;
  double calculateTextWidthMultilangRet;
  uint32_t v53;
  cQlocLocalisedText *qlocLocalisedText23;
  cQlocLocalisedText *qlocLocalisedText24;
  cQlocLocalisedText *qlocLocalisedText25;
  cQlocMessageText *qlocMessageText13;
  uint32_t *v58;
  char *sub4242d0Ret4;
  double calculateTextWidthMultilangRet2;
  uint32_t v61;
  int v62;
  cQlocLocalisedText *qlocLocalisedText26;
  cQlocLocalisedText *qlocLocalisedText27;
  cQlocLocalisedText *qlocLocalisedText28;
  cQlocLocalisedText *qlocLocalisedText29;
  cQlocLocalisedText *qlocLocalisedText30;
  cQlocLocalisedText *qlocLocalisedText31;
  cQlocLocalisedText *qlocLocalisedText32;
  const char *sub4242d0Ret5;
  cQlocLocalisedText *qlocLocalisedText33;
  cQlocLocalisedText *qlocLocalisedText34;
  cQlocLocalisedText *qlocLocalisedText35;
  cQlocLocalisedText *qlocLocalisedText36;
  cQlocLocalisedText *qlocLocalisedText37;
  cQlocLocalisedText *qlocLocalisedText38;
  cQlocLocalisedText *qlocLocalisedText39;
  const char *sub4242d0Ret6;
  cQlocLocalisedText *qlocLocalisedText40;
  cQlocLocalisedText *qlocLocalisedText41;
  cQlocLocalisedText *qlocLocalisedText42;
  cQlocMessageText *qlocMessageText14;
  uint32_t *v83;
  char *sub4242d0Ret7;
  double calculateTextWidthMultilangRet3;
  uint32_t v86;
  cQlocMessageText *qlocMessageText15;
  cQlocMessageText *qlocMessageText16;
  uint32_t *v89;
  double calculateTextWidthMultilangRet4;
  uint32_t v91;
  char *v92;
  float *v93;
  double v94;
  cQlocMessageText *qlocMessageText17;
  cQlocMessageText *qlocMessageText18;
  cQlocMessageText *qlocMessageText19;
  uint32_t *dataHandler2a5810Ret3;
  cQlocMessageText *qlocMessageText20;
  cQlocMessageText *qlocMessageText21;
  cQlocLocalisedText *qlocLocalisedText43;
  cQlocLocalisedText *qlocLocalisedText44;
  __int128 *sub4242d0Ret8;
  int v104;
  __int128 *v105;
  int v106;
  int v107;
  cQlocLocalisedText *qlocLocalisedText45;
  cQlocLocalisedText **v109;
  cQlocLocalisedText *qlocLocalisedText46;
  UINT v111;
  char *ptr3;
  int wideCharToMultiByteRet;
  uint32_t *dataHandler2a5810Ret4;
  bool flag;
  UINT v116;
  UINT mapVirtualKeyARet;
  int wideCharToMultiByteRet2;
  uint32_t *dataHandler2a5810Ret5;
  uint32_t v120;
  int v121;
  int v122;
  uint32_t *dataHandler2a5810Ret6;
  int v124;
  int v125;
  uint32_t *mallocRet2;
  cQlocLocalisedText *qlocLocalisedText47;
  cQlocLocalisedText *qlocLocalisedText48;
  cQlocLocalisedText *qlocLocalisedText49;
  cQlocLocalisedText *qlocLocalisedText50;
  cQlocLocalisedText *qlocLocalisedText51;
  cQlocMessageText *qlocMessageText22;
  cQlocMessageText *qlocMessageText23;
  int qlocMessageText24;
  char *sub4242d0Ret9;
  cQlocLocalisedText *qlocLocalisedText52;
  cQlocLocalisedText *qlocLocalisedText53;
  cQlocLocalisedText *qlocLocalisedText54;
  cQlocLocalisedText *qlocLocalisedText55;
  cQlocMessageText *qlocMessageText25;
  cQlocMessageText *qlocMessageText26;
  cQlocLocalisedText *qlocLocalisedText56;
  cQlocLocalisedText *qlocLocalisedText57;
  cQlocMessageText *qlocMessageText27;
  cQlocLocalisedText *qlocLocalisedText58;
  cQlocMessageText *qlocMessageText28;
  int qlocMessageText29;
  char *sub4242d0Ret10;
  cQlocMessageText *qlocMessageText30;
  cQlocLocalisedText *qlocLocalisedText59;
  cQlocLocalisedText *v151;
  cQlocLocalisedText *v152;
  cQlocMessageText *qlocMessageText31;
  uint32_t *v154;
  char *sub4242d0Ret11;
  double calculateTextWidthMultilangRet5;
  uint32_t v157;
  cQlocLocalisedText *v158;
  cQlocLocalisedText *v159;
  cQlocLocalisedText *v160;
  cQlocMessageText *qlocMessageText32;
  uint32_t *v162;
  char *sub4242d0Ret12;
  double calculateTextWidthMultilangRet6;
  uint32_t v165;
  int v166;
  cQlocLocalisedText *v167;
  cQlocLocalisedText *v168;
  cQlocLocalisedText *v169;
  cQlocLocalisedText *v170;
  cQlocLocalisedText *v171;
  cQlocLocalisedText *v172;
  cQlocLocalisedText *v173;
  const char *sub4242d0Ret13;
  cQlocLocalisedText *v175;
  cQlocLocalisedText *v176;
  cQlocLocalisedText *v177;
  cQlocLocalisedText *v178;
  cQlocLocalisedText *v179;
  cQlocLocalisedText *v180;
  cQlocLocalisedText *v181;
  const char *sub4242d0Ret14;
  cQlocLocalisedText *v183;
  cQlocLocalisedText *v184;
  cQlocLocalisedText *v185;
  cQlocMessageText *qlocMessageText33;
  uint32_t *v187;
  char *sub4242d0Ret15;
  double calculateTextWidthMultilangRet7;
  uint32_t v190;
  cQlocMessageText *qlocMessageText34;
  cQlocMessageText *qlocMessageText35;
  double calculateTextWidthMultilangRet8;
  uint32_t v194;
  float *RenderParam1;
  LO_KEY_BTN lo;
  cQlocMessageText *pEmObject;
  cQlocMessageText *qlocMessageText36;
  cQlocMessageText *qlocMessageText37;
  cQlocMessageText *qlocMessageText38;
  cQlocMessageText *qlocMessageText39;
  cQlocMessageText *qlocMessageText40;
  cQlocMessageText *qlocMessageText41;
  cQlocMessageText *qlocMessageText42;
  cQlocMessageText *qlocMessageText43;
  uint32_t *v206;
  cQlocMessageText *qlocMessageText44;
  int v208;
  float *uiGetRenderParam1Ret;
  cQloc *Qloc;
  cQlocMessageText *qlocMessageText45;
  cQlocMessageText *qlocMessageText46;
  int v213;
  cQloc *qloc;
  uint32_t *dataHandler2a5810Ret7;
  cQlocMessageText *qlocMessageText47;
  uint32_t *dataHandler2a5810Ret8;
  int keyboardRemapHandlerRet;
  cQloc *qloc2;
  cQlocKeyboard *keyboard;
  char v221;
  cQlocMouse *mouse;
  cQloc *qloc3;
  char *La;
  float Lb;
  char *L;
  float Size;
  int Sizea;
  char v229;
  uint32_t v230;
  char v231;
  const char *a7a;
  const char *a7b;
  float a7;
  const char *a7c;
  const char *a7d;
  uint32_t *a7e;
  float v238;
  int v239;
  float v240;
  float v241;
  __m128 v242;
  int64_t v243;
  UINT v244[2];
  uint32_t v245[2];
  int64_t v246;
  cQlocLocalisedText *v247;
  uint64_t v248;
  uint64_t v249;
  int v250;
  const char *v251;
  cQlocLocalisedText *v252;
  int v253;
  int i;
  float v255;
  int j;
  float v257;
  uint64_t v258;
  int v259;
  float v260;
  cQlocMouseState v261;
  uint32_t v262[7];
  char Buffer2[40];
  char Buffer3[40];
  wchar_t v265[16];
  __int128 v266;
  uint32_t v267[3];
  _UNKNOWN *retaddr;

  v267[0] = a1;
  v267[1] = retaddr;
  if ( strcmp((const char *)&byte_879898, &NullStr) )
  {
    dataHandler2a5810Ret = Data_Handler_2A5810();
    v255 = COERCE_FLOAT(FindResourceByName(dataHandler2a5810Ret, (const char *)&byte_879898));
    qlocMessageText = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText2 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText2 )
        qlocMessageText = cQlocMessageText::cQlocMessageText(qlocMessageText2);
      else
        qlocMessageText = 0;
      gQlocText = qlocMessageText;
    }
    InitializeUIRenderState((int)qlocMessageText, 0x78, 1, 0x280, 5u, 0x14, 7);
    j = (int)dword_81B658;
    v4 = dword_81B658;
    i = 0;
    while ( 1 )
    {
      if ( !pBlock )
      {
        qlocLocalisedText = (cQlocLocalisedText *)malloc(8u);
        if ( qlocLocalisedText )
          qlocLocalisedText2 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText);
        else
          qlocLocalisedText2 = 0;
        pBlock = qlocLocalisedText2;
        cQlocLocalisedText::sub_4251D0(qlocLocalisedText2, &NullStr);
      }
      v257 = COERCE_FLOAT(cQlocLocalisedText::sub_4242D0(pBlock, "text_anykey"));
      v7 = *(uint32_t *)(LODWORD(v255) + 4);
      v8 = *(uint32_t *)(v7 + 4);
      if ( !*(uint8_t *)(v8 + 0x21) )
      {
        v9 = *v4;
        v10 = v4[1];
        do
        {
          if ( *(uint64_t *)(v8 + 0x10) >= __PAIR64__(v10, v9) )
          {
            v7 = v8;
            v8 = *(uint32_t *)v8;
          }
          else
          {
            v8 = *(uint32_t *)(v8 + 8);
          }
        }
        while ( !*(uint8_t *)(v8 + 0x21) );
        v4 = (int *)j;
      }
      qlocLocalisedText3 = *(cQlocLocalisedText **)(LODWORD(v255) + 4);
      v259 = v7;
      if ( (cQlocLocalisedText *)v7 == qlocLocalisedText3 || *(uint64_t *)v4 < *(uint64_t *)(v7 + 0x10) )
      {
        v252 = qlocLocalisedText3;
        v12 = (int *)&v252;
      }
      else
      {
        v12 = &v259;
      }
      qlocLocalisedText4 = (cQlocLocalisedText *)*v12;
      if ( qlocLocalisedText4 != qlocLocalisedText3 )
      {
        ptr = qlocLocalisedText4[3].ptr_0;
        ptr2 = qlocLocalisedText4[3].ptr_4;
        v16 = 0;
        v17 = 1;
        v259 = 0;
        HIDWORD(v248) = ptr2;
        while ( !(v16 & HIDWORD(v248) | v17 & (uint32_t)ptr) )
        {
          v16 = __PAIR64__(v16, v17) >> 0x1F;
          v17 *= 2;
          if ( ++v259 >= 0x40 )
            goto LABEL_41;
        }
        LODWORD(v258) = v17 & (uint32_t)ptr;
        HIDWORD(v258) = v16 & HIDWORD(v248);
        dataHandler2a5810Ret2 = Data_Handler_2A5810();
        qlocLocalisedText5 = *(cQlocLocalisedText **)(dataHandler2a5810Ret2[0x49] + 4);
        qlocLocalisedText6 = (cQlocLocalisedText *)dataHandler2a5810Ret2[0x49];
        while ( !BYTE1(qlocLocalisedText5[4].ptr_0) )
        {
          if ( *(uint64_t *)&qlocLocalisedText5[2] >= v258 )
          {
            qlocLocalisedText6 = qlocLocalisedText5;
            qlocLocalisedText5 = (cQlocLocalisedText *)qlocLocalisedText5->ptr_0;
          }
          else
          {
            qlocLocalisedText5 = (cQlocLocalisedText *)qlocLocalisedText5[1].ptr_0;
          }
        }
        if ( qlocLocalisedText6 == (cQlocLocalisedText *)dataHandler2a5810Ret2[0x49] || v258 < *(uint64_t *)&qlocLocalisedText6[2] )
        {
          mallocRet = malloc(0x28u);
          if ( !mallocRet )
          {
            v251 = "bad allocation";
            v250 = (int)&stdext::bad_alloc::`vftable';
            _CxxThrowException(&v250, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
          }
          *mallocRet = dataHandler2a5810Ret2[0x49];
          mallocRet[1] = dataHandler2a5810Ret2[0x49];
          mallocRet[2] = dataHandler2a5810Ret2[0x49];
          *((uint16_t *)mallocRet + 0x10) = 0;
          if ( mallocRet != (uint32_t *)0xFFFFFFF0 )
          {
            *((uint64_t *)mallocRet + 2) = v258;
            mallocRet[6] = 0;
          }
          R_FindRoomTreePosition(dataHandler2a5810Ret2 + 0x48, &v260, (int)qlocLocalisedText6, mallocRet);
          qlocLocalisedText6 = (cQlocLocalisedText *)LODWORD(v260);
        }
        v257 = *(float *)&qlocLocalisedText6[3].ptr_0;
      }
LABEL_41:
      qlocLocalisedText7 = pBlock;
      if ( i != dword_81B8F0 )
      {
        if ( !pBlock )
        {
          qlocLocalisedText13 = (cQlocLocalisedText *)malloc(8u);
          if ( qlocLocalisedText13 )
            qlocLocalisedText14 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText13);
          else
            qlocLocalisedText14 = 0;
          pBlock = qlocLocalisedText14;
          cQlocLocalisedText::sub_4251D0(qlocLocalisedText14, &NullStr);
          qlocLocalisedText7 = pBlock;
        }
        v259 = (int)qlocLocalisedText7;
        if ( !qlocLocalisedText7 )
        {
          qlocLocalisedText15 = (cQlocLocalisedText *)malloc(8u);
          if ( qlocLocalisedText15 )
            qlocLocalisedText16 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText15);
          else
            qlocLocalisedText16 = 0;
          pBlock = qlocLocalisedText16;
          cQlocLocalisedText::sub_4251D0(qlocLocalisedText16, &NullStr);
          qlocLocalisedText7 = pBlock;
        }
        qlocLocalisedText12 = qlocLocalisedText7;
        qlocMessageText3 = gQlocText;
        if ( !gQlocText )
        {
          qlocMessageText5 = (cQlocMessageText *)malloc(0x1B0u);
          if ( qlocMessageText5 )
            qlocMessageText3 = cQlocMessageText::cQlocMessageText(qlocMessageText5);
          else
            qlocMessageText3 = 0;
          gQlocText = qlocMessageText3;
        }
        v229 = 1;
        goto LABEL_73;
      }
      if ( !pBlock )
      {
        qlocLocalisedText8 = (cQlocLocalisedText *)malloc(8u);
        if ( qlocLocalisedText8 )
          qlocLocalisedText9 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText8);
        else
          qlocLocalisedText9 = 0;
        pBlock = qlocLocalisedText9;
        cQlocLocalisedText::sub_4251D0(qlocLocalisedText9, &NullStr);
        qlocLocalisedText7 = pBlock;
      }
      v259 = (int)qlocLocalisedText7;
      if ( !qlocLocalisedText7 )
      {
        qlocLocalisedText10 = (cQlocLocalisedText *)malloc(8u);
        if ( qlocLocalisedText10 )
          qlocLocalisedText11 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText10);
        else
          qlocLocalisedText11 = 0;
        pBlock = qlocLocalisedText11;
        cQlocLocalisedText::sub_4251D0(qlocLocalisedText11, &NullStr);
        qlocLocalisedText7 = pBlock;
      }
      qlocLocalisedText12 = qlocLocalisedText7;
      qlocMessageText3 = gQlocText;
      if ( gQlocText )
        goto LABEL_56;
      qlocMessageText4 = (cQlocMessageText *)malloc(0x1B0u);
      if ( !qlocMessageText4 )
        break;
      qlocMessageText3 = cQlocMessageText::cQlocMessageText(qlocMessageText4);
      gQlocText = qlocMessageText3;
      v229 = 3;
LABEL_73:
      qlocMessageText6 = (int)qlocMessageText3;
      La = cQlocLocalisedText::sub_4242D0((cQlocLocalisedText *)v259, (uint8_t *)LODWORD(v257));
      sub4242d0Ret = cQlocLocalisedText::sub_4242D0(qlocLocalisedText12, (&off_81B5B0)[i]);
      RenderQlocText(qlocMessageText6, sub4242d0Ret, La, COERCE_INT(0.0), v229, 0);
      ++i;
      v4 = (int *)(j + 8);
      j = (int)v4;
      if ( (int)v4 >= (int)&dword_81B6C8 )
      {
        if ( !pBlock )
        {
          qlocLocalisedText17 = (cQlocLocalisedText *)malloc(8u);
          if ( qlocLocalisedText17 )
            qlocLocalisedText18 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText17);
          else
            qlocLocalisedText18 = 0;
          pBlock = qlocLocalisedText18;
          cQlocLocalisedText::sub_4251D0(qlocLocalisedText18, &NullStr);
        }
        qlocMessageText7 = gQlocText;
        qlocLocalisedText19 = pBlock;
        if ( !gQlocText )
        {
          qlocMessageText8 = (cQlocMessageText *)malloc(0x1B0u);
          if ( qlocMessageText8 )
            qlocMessageText7 = cQlocMessageText::cQlocMessageText(qlocMessageText8);
          else
            qlocMessageText7 = 0;
          gQlocText = qlocMessageText7;
        }
        qlocMessageText9 = (int)qlocMessageText7;
        sub4242d0Ret2 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText19, "text_reset_default");
        Render_Text_With_Position_Calc(qlocMessageText9, sub4242d0Ret2, 1);
        qlocMessageText10 = gQlocText;
        if ( !gQlocText )
        {
          qlocMessageText11 = (cQlocMessageText *)malloc(0x1B0u);
          if ( qlocMessageText11 )
            qlocMessageText10 = cQlocMessageText::cQlocMessageText(qlocMessageText11);
          else
            qlocMessageText10 = 0;
          gQlocText = qlocMessageText10;
        }
        if ( LOBYTE(qlocMessageText10->field_160) == 0xE )
        {
          if ( !pBlock )
          {
            qlocLocalisedText23 = (cQlocLocalisedText *)malloc(8u);
            if ( qlocLocalisedText23 )
              qlocLocalisedText24 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText23);
            else
              qlocLocalisedText24 = 0;
            pBlock = qlocLocalisedText24;
            cQlocLocalisedText::sub_4251D0(qlocLocalisedText24, &NullStr);
            qlocMessageText10 = gQlocText;
          }
          qlocLocalisedText25 = pBlock;
          if ( !qlocMessageText10 )
          {
            qlocMessageText13 = (cQlocMessageText *)malloc(0x1B0u);
            if ( qlocMessageText13 )
              qlocMessageText10 = cQlocMessageText::cQlocMessageText(qlocMessageText13);
            else
              qlocMessageText10 = 0;
            gQlocText = qlocMessageText10;
          }
          v58 = (uint32_t *)&qlocMessageText10->field_0;
          sub4242d0Ret4 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText25, "text_reset_default_tooltip");
          calculateTextWidthMultilangRet2 = Calculate_Text_Width_Multilang(v58, sub4242d0Ret4, 0.22499999);
          v61 = v58[0x23];
          v260 = (512.0 - calculateTextWidthMultilangRet2) * 0.5;
          cQlocMessageText::renderTextWithBounds(v58, (float *)&v248, sub4242d0Ret4, v260, 290.0, v61, 0.22499999);
LABEL_114:
          qlocMessageText10 = gQlocText;
        }
        else if ( !dword_87A6F4 )
        {
          if ( !pBlock )
          {
            qlocLocalisedText20 = (cQlocLocalisedText *)malloc(8u);
            if ( qlocLocalisedText20 )
              qlocLocalisedText21 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText20);
            else
              qlocLocalisedText21 = 0;
            pBlock = qlocLocalisedText21;
            cQlocLocalisedText::sub_4251D0(qlocLocalisedText21, &NullStr);
            qlocMessageText10 = gQlocText;
          }
          qlocLocalisedText22 = pBlock;
          if ( !qlocMessageText10 )
          {
            qlocMessageText12 = (cQlocMessageText *)malloc(0x1B0u);
            if ( qlocMessageText12 )
              qlocMessageText10 = cQlocMessageText::cQlocMessageText(qlocMessageText12);
            else
              qlocMessageText10 = 0;
            gQlocText = qlocMessageText10;
          }
          v50 = (uint32_t *)&qlocMessageText10->field_0;
          sub4242d0Ret3 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText22, "text_key_remap_tooltip");
          calculateTextWidthMultilangRet = Calculate_Text_Width_Multilang(v50, sub4242d0Ret3, 0.22499999);
          v53 = v50[0x23];
          v260 = (512.0 - calculateTextWidthMultilangRet) * 0.5;
          cQlocMessageText::renderTextWithBounds(v50, (float *)v244, sub4242d0Ret3, v260, 290.0, v53, 0.22499999);
          goto LABEL_114;
        }
        v62 = dword_87A6F0;
        if ( dword_87A6F0 )
        {
          if ( dword_87A6F0 == 2 )
          {
            qlocLocalisedText26 = pBlock;
            if ( !pBlock )
            {
              qlocLocalisedText27 = (cQlocLocalisedText *)malloc(8u);
              if ( qlocLocalisedText27 )
                qlocLocalisedText28 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText27);
              else
                qlocLocalisedText28 = 0;
              pBlock = qlocLocalisedText28;
              cQlocLocalisedText::sub_4251D0(qlocLocalisedText28, &NullStr);
              qlocLocalisedText26 = pBlock;
            }
            qlocLocalisedText29 = qlocLocalisedText26;
            if ( !qlocLocalisedText26 )
            {
              qlocLocalisedText30 = (cQlocLocalisedText *)malloc(8u);
              if ( qlocLocalisedText30 )
                qlocLocalisedText31 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText30);
              else
                qlocLocalisedText31 = 0;
              pBlock = qlocLocalisedText31;
              cQlocLocalisedText::sub_4251D0(qlocLocalisedText31, &NullStr);
              qlocLocalisedText26 = pBlock;
            }
            qlocLocalisedText32 = qlocLocalisedText26;
            a7a = cQlocLocalisedText::sub_4242D0(qlocLocalisedText29, "text_no");
            sub4242d0Ret5 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText32, "text_yes");
            sprintf(Buffer3, "^917536^%s  /^917535^%s", sub4242d0Ret5, a7a);
            v62 = dword_87A6F0;
            qlocMessageText10 = gQlocText;
          }
          if ( v62 == 1 )
          {
            qlocLocalisedText33 = pBlock;
            if ( !pBlock )
            {
              qlocLocalisedText34 = (cQlocLocalisedText *)malloc(8u);
              if ( qlocLocalisedText34 )
                qlocLocalisedText35 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText34);
              else
                qlocLocalisedText35 = 0;
              pBlock = qlocLocalisedText35;
              cQlocLocalisedText::sub_4251D0(qlocLocalisedText35, &NullStr);
              qlocLocalisedText33 = pBlock;
            }
            qlocLocalisedText36 = qlocLocalisedText33;
            if ( !qlocLocalisedText33 )
            {
              qlocLocalisedText37 = (cQlocLocalisedText *)malloc(8u);
              if ( qlocLocalisedText37 )
                qlocLocalisedText38 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText37);
              else
                qlocLocalisedText38 = 0;
              pBlock = qlocLocalisedText38;
              cQlocLocalisedText::sub_4251D0(qlocLocalisedText38, &NullStr);
              qlocLocalisedText33 = pBlock;
            }
            qlocLocalisedText39 = qlocLocalisedText33;
            a7b = cQlocLocalisedText::sub_4242D0(qlocLocalisedText36, "text_no");
            sub4242d0Ret6 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText39, "text_yes");
            sprintf(Buffer3, "^917535^%s  /^917536^%s", sub4242d0Ret6, a7b);
            qlocMessageText10 = gQlocText;
          }
          if ( !pBlock )
          {
            qlocLocalisedText40 = (cQlocLocalisedText *)malloc(8u);
            if ( qlocLocalisedText40 )
              qlocLocalisedText41 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText40);
            else
              qlocLocalisedText41 = 0;
            pBlock = qlocLocalisedText41;
            cQlocLocalisedText::sub_4251D0(qlocLocalisedText41, &NullStr);
            qlocMessageText10 = gQlocText;
          }
          qlocLocalisedText42 = pBlock;
          if ( !qlocMessageText10 )
          {
            qlocMessageText14 = (cQlocMessageText *)malloc(0x1B0u);
            if ( qlocMessageText14 )
              qlocMessageText10 = cQlocMessageText::cQlocMessageText(qlocMessageText14);
            else
              qlocMessageText10 = 0;
            gQlocText = qlocMessageText10;
          }
          v83 = (uint32_t *)&qlocMessageText10->field_0;
          sub4242d0Ret7 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText42, "text_confirm_reset_default");
          calculateTextWidthMultilangRet3 = Calculate_Text_Width_Multilang(v83, sub4242d0Ret7, 0.22499999);
          v86 = v83[0x23];
          v260 = (512.0 - calculateTextWidthMultilangRet3) * 0.5;
          cQlocMessageText::renderTextWithBounds(v83, (float *)&v249, sub4242d0Ret7, v260, 302.0, v86, 0.22499999);
          qlocMessageText15 = gQlocText;
          if ( !gQlocText )
          {
            qlocMessageText16 = (cQlocMessageText *)malloc(0x1B0u);
            if ( qlocMessageText16 )
              qlocMessageText15 = cQlocMessageText::cQlocMessageText(qlocMessageText16);
            else
              qlocMessageText15 = 0;
            gQlocText = qlocMessageText15;
          }
          v89 = (uint32_t *)&qlocMessageText15->field_0;
          qlocMessageText15->unk_174[0] = 1;
          calculateTextWidthMultilangRet4 = Calculate_Text_Width_Multilang(qlocMessageText15, Buffer3, 0.22499999);
          v91 = v89[0x23];
          v92 = Buffer3;
          v93 = (float *)&v253;
          v260 = (512.0 - calculateTextWidthMultilangRet4) * 0.5;
          a7 = 0.22499999;
          v230 = v91;
          Size = 315.0;
          v94 = v260;
          goto LABEL_156;
        }
        goto LABEL_157;
      }
    }
    qlocMessageText3 = 0;
    gQlocText = 0;
LABEL_56:
    v229 = 3;
    goto LABEL_73;
  }
  dataHandler2a5810Ret3 = Data_Handler_2A5810();
  v255 = COERCE_FLOAT(GetConditionalPointer(dataHandler2a5810Ret3));
  v266 = 0u;
  qlocMessageText20 = gQlocText;
  memset(v265, 0, sizeof(v265));
  if ( !gQlocText )
  {
    qlocMessageText21 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText21 )
      qlocMessageText20 = cQlocMessageText::cQlocMessageText(qlocMessageText21);
    else
      qlocMessageText20 = 0;
    gQlocText = qlocMessageText20;
  }
  InitializeUIRenderState((int)qlocMessageText20, 0x78, 1, 0x280, 5u, 0x14, 7);
  for ( i = 0; i < 0xE; ++i )
  {
    memset(v265, 0, sizeof(v265));
    v266 = 0u;
    if ( !pBlock )
    {
      qlocLocalisedText43 = (cQlocLocalisedText *)malloc(8u);
      if ( qlocLocalisedText43 )
        qlocLocalisedText44 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText43);
      else
        qlocLocalisedText44 = 0;
      pBlock = qlocLocalisedText44;
      cQlocLocalisedText::sub_4251D0(qlocLocalisedText44, &NullStr);
    }
    sub4242d0Ret8 = (__int128 *)cQlocLocalisedText::sub_4242D0(pBlock, "text_anykey");
    v104 = *(uint32_t *)(LODWORD(v255) + 4);
    v105 = sub4242d0Ret8;
    v106 = *(uint32_t *)(v104 + 4);
    flag = *(uint8_t *)(v106 + 0x21) == 0;
    v257 = *(float *)&v105;
    if ( flag )
    {
      v107 = dword_81B5EC[2 * i];
      LODWORD(v248) = dword_81B5E8[2 * i];
      HIDWORD(v248) = v107;
      do
      {
        if ( *(uint64_t *)(v106 + 0x10) >= v248 )
        {
          v104 = v106;
          v106 = *(uint32_t *)v106;
        }
        else
        {
          v106 = *(uint32_t *)(v106 + 8);
        }
      }
      while ( !*(uint8_t *)(v106 + 0x21) );
    }
    qlocLocalisedText45 = *(cQlocLocalisedText **)(LODWORD(v255) + 4);
    j = v104;
    if ( (cQlocLocalisedText *)v104 == qlocLocalisedText45
      || __PAIR64__(dword_81B5EC[2 * i], dword_81B5E8[2 * i]) < *(uint64_t *)(v104 + 0x10) )
    {
      v247 = qlocLocalisedText45;
      v109 = &v247;
    }
    else
    {
      v109 = (cQlocLocalisedText **)&j;
    }
    qlocLocalisedText46 = *v109;
    v259 = (int)qlocLocalisedText46;
    if ( qlocLocalisedText46 != qlocLocalisedText45 )
    {
      v111 = (UINT)qlocLocalisedText46[3].ptr_0;
      ptr3 = qlocLocalisedText46[3].ptr_4;
      v244[0] = v111 & 0x1FF;
      if ( (v111 & 0x1FF) != 0 )
      {
        if ( !pSys->language_8 )
        {
          switch ( v111 )
          {
            case 0xC:
              v111 = MapVirtualKeyA(0xBDu, 0);
              break;
            case 0x1A:
              v111 = MapVirtualKeyA(0xDBu, 0);
              break;
            case 0x1B:
              v111 = MapVirtualKeyA(0xDDu, 0);
              break;
            case 0x27:
              v111 = MapVirtualKeyA(0xBBu, 0);
              break;
            case 0x2B:
              v111 = MapVirtualKeyA(0xE2u, 0);
              break;
            case 0x33:
              v111 = MapVirtualKeyA(0xBCu, 0);
              break;
            case 0x34:
              v111 = MapVirtualKeyA(0xBEu, 0);
              break;
            case 0x35:
              v111 = MapVirtualKeyA(0xBFu, 0);
              break;
            case 0x7D:
              v111 = MapVirtualKeyA(0xDCu, 0);
              break;
            case 0x90:
              v111 = MapVirtualKeyA(0xDEu, 0);
              break;
            case 0x91:
              v111 = MapVirtualKeyA(0xC0u, 0);
              break;
            case 0x92:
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
            wideCharToMultiByteRet = WideCharToMultiByte(0xFDE9u, 0, v265, wcslen(v265), 0, 0, 0, 0);
            WideCharToMultiByte(0xFDE9u, 0, v265, wcslen(v265), (LPSTR)&v266, wideCharToMultiByteRet, 0, 0);
            v105 = &v266;
          }
          else if ( v111 == 0x7D )
          {
            v105 = (__int128 *)"?";
          }
          else
          {
            v243 = v111 & 0x1FF;
            dataHandler2a5810Ret4 = Data_Handler_2A5810();
            v105 = *(__int128 **)FindOrInsertTreeEntry(dataHandler2a5810Ret4 + 0x40, &v243);
          }
          goto LABEL_247;
        }
        flag = ptr3 == 0;
        if ( !ptr3 )
        {
          if ( v111 >= 0x10 && v111 <= 0x1B
            || v111 >= 0x1E && v111 <= 0x29
            || v111 >= 0x2B && v111 <= 0x35
            || v111 >= 2 && v111 <= 0xD )
          {
LABEL_229:
            v116 = *(uint32_t *)(v259 + 0x18);
            mapVirtualKeyARet = MapVirtualKeyA(v116, 1u);
            MapVirtualKeyA(mapVirtualKeyARet, 2u);
            GetKeyNameTextW((v116 << 0x10) + 1, v265, 0x10);
            wideCharToMultiByteRet2 = WideCharToMultiByte(0xFDE9u, 0, v265, wcslen(v265), 0, 0, 0, 0);
            WideCharToMultiByte(0xFDE9u, 0, v265, wcslen(v265), (LPSTR)&v266, wideCharToMultiByteRet2, 0, 0);
            v105 = &v266;
            goto LABEL_247;
          }
          if ( v111 < 0x56 )
            goto LABEL_230;
          flag = 1;
        }
        if ( flag && v111 <= 0x56 )
          goto LABEL_229;
LABEL_230:
        v246 = v244[0];
        dataHandler2a5810Ret5 = Data_Handler_2A5810();
        v105 = (__int128 *)*R_FindOrInsertRoomData(dataHandler2a5810Ret5 + 0x40, &v246);
        goto LABEL_247;
      }
      v120 = 0;
      v121 = 0x200;
      v250 = 0x200;
      v251 = 0;
      for ( j = 0; j < 0x40; ++j )
      {
        v122 = *(uint32_t *)(v259 + 0x1C) & v120;
        if ( v122 | *(uint32_t *)(v259 + 0x18) & v121 )
        {
          v249 = (*(uint32_t *)(v259 + 0x18) | 0xFFFFFFFF00000000uLL) & __PAIR64__(v122, v121);
          dataHandler2a5810Ret6 = Data_Handler_2A5810();
          v124 = *(uint32_t *)(dataHandler2a5810Ret6[0x45] + 4);
          v125 = dataHandler2a5810Ret6[0x45];
          while ( !*(uint8_t *)(v124 + 0x21) )
          {
            if ( *(uint64_t *)(v124 + 0x10) >= v249 )
            {
              v125 = v124;
              v124 = *(uint32_t *)v124;
            }
            else
            {
              v124 = *(uint32_t *)(v124 + 8);
            }
          }
          if ( v125 == dataHandler2a5810Ret6[0x45] || v249 < *(uint64_t *)(v125 + 0x10) )
          {
            mallocRet2 = malloc(0x28u);
            if ( !mallocRet2 )
            {
              v245[1] = "bad allocation";
              v245[0] = &stdext::bad_alloc::`vftable';
              _CxxThrowException(v245, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
            }
            *mallocRet2 = dataHandler2a5810Ret6[0x45];
            mallocRet2[1] = dataHandler2a5810Ret6[0x45];
            mallocRet2[2] = dataHandler2a5810Ret6[0x45];
            *((uint16_t *)mallocRet2 + 0x10) = 0;
            if ( mallocRet2 != (uint32_t *)0xFFFFFFF0 )
            {
              *((uint64_t *)mallocRet2 + 2) = v249;
              mallocRet2[6] = 0;
            }
            R_FindRoomTreePosition(dataHandler2a5810Ret6 + 0x44, (uint32_t *)&v258 + 1, v125, mallocRet2);
            v125 = HIDWORD(v258);
          }
          v105 = *(__int128 **)(v125 + 0x18);
          v120 = (uint32_t)v251;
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
    qlocLocalisedText47 = pBlock;
    if ( i == dword_81B8F0 )
    {
      if ( !pBlock )
      {
        qlocLocalisedText48 = (cQlocLocalisedText *)malloc(8u);
        if ( qlocLocalisedText48 )
          qlocLocalisedText49 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText48);
        else
          qlocLocalisedText49 = 0;
        pBlock = qlocLocalisedText49;
        cQlocLocalisedText::sub_4251D0(qlocLocalisedText49, &NullStr);
        qlocLocalisedText47 = pBlock;
      }
      v260 = *(float *)&qlocLocalisedText47;
      if ( !qlocLocalisedText47 )
      {
        qlocLocalisedText50 = (cQlocLocalisedText *)malloc(8u);
        if ( qlocLocalisedText50 )
          qlocLocalisedText51 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText50);
        else
          qlocLocalisedText51 = 0;
        pBlock = qlocLocalisedText51;
        cQlocLocalisedText::sub_4251D0(qlocLocalisedText51, &NullStr);
        qlocLocalisedText47 = pBlock;
      }
      v252 = qlocLocalisedText47;
      qlocMessageText22 = gQlocText;
      if ( !gQlocText )
      {
        qlocMessageText23 = (cQlocMessageText *)malloc(0x1B0u);
        if ( qlocMessageText23 )
          qlocMessageText22 = cQlocMessageText::cQlocMessageText(qlocMessageText23);
        else
          qlocMessageText22 = 0;
        gQlocText = qlocMessageText22;
      }
      v231 = 3;
      *(float *)&Sizea = 0.0;
      qlocMessageText24 = (int)qlocMessageText22;
      L = cQlocLocalisedText::sub_4242D0((cQlocLocalisedText *)LODWORD(v260), v105);
      sub4242d0Ret9 = cQlocLocalisedText::sub_4242D0(v252, (&off_81B578)[i]);
    }
    else
    {
      if ( !pBlock )
      {
        qlocLocalisedText52 = (cQlocLocalisedText *)malloc(8u);
        if ( qlocLocalisedText52 )
          qlocLocalisedText53 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText52);
        else
          qlocLocalisedText53 = 0;
        pBlock = qlocLocalisedText53;
        cQlocLocalisedText::sub_4251D0(qlocLocalisedText53, &NullStr);
        qlocLocalisedText47 = pBlock;
      }
      v260 = *(float *)&qlocLocalisedText47;
      if ( !qlocLocalisedText47 )
      {
        qlocLocalisedText54 = (cQlocLocalisedText *)malloc(8u);
        if ( qlocLocalisedText54 )
          qlocLocalisedText55 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText54);
        else
          qlocLocalisedText55 = 0;
        pBlock = qlocLocalisedText55;
        cQlocLocalisedText::sub_4251D0(qlocLocalisedText55, &NullStr);
        qlocLocalisedText47 = pBlock;
      }
      v252 = qlocLocalisedText47;
      qlocMessageText25 = gQlocText;
      if ( !gQlocText )
      {
        qlocMessageText26 = (cQlocMessageText *)malloc(0x1B0u);
        if ( qlocMessageText26 )
          qlocMessageText25 = cQlocMessageText::cQlocMessageText(qlocMessageText26);
        else
          qlocMessageText25 = 0;
        gQlocText = qlocMessageText25;
      }
      v231 = 1;
      *(float *)&Sizea = 0.0;
      qlocMessageText24 = (int)qlocMessageText25;
      L = cQlocLocalisedText::sub_4242D0((cQlocLocalisedText *)LODWORD(v260), v105);
      sub4242d0Ret9 = cQlocLocalisedText::sub_4242D0(v252, (&off_81B578)[i]);
    }
    RenderQlocText(qlocMessageText24, sub4242d0Ret9, L, Sizea, v231, 0);
  }
  if ( !pBlock )
  {
    qlocLocalisedText56 = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText56 )
      qlocLocalisedText57 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText56);
    else
      qlocLocalisedText57 = 0;
    pBlock = qlocLocalisedText57;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText57, &NullStr);
  }
  qlocMessageText27 = gQlocText;
  qlocLocalisedText58 = pBlock;
  if ( !gQlocText )
  {
    qlocMessageText28 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText28 )
      qlocMessageText27 = cQlocMessageText::cQlocMessageText(qlocMessageText28);
    else
      qlocMessageText27 = 0;
    gQlocText = qlocMessageText27;
  }
  qlocMessageText29 = (int)qlocMessageText27;
  sub4242d0Ret10 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText58, "text_reset_default");
  Render_Text_With_Position_Calc(qlocMessageText29, sub4242d0Ret10, 1);
  qlocMessageText10 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText30 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText30 )
      qlocMessageText10 = cQlocMessageText::cQlocMessageText(qlocMessageText30);
    else
      qlocMessageText10 = 0;
    gQlocText = qlocMessageText10;
  }
  if ( LOBYTE(qlocMessageText10->field_160) == 0xE )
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
      qlocMessageText10 = gQlocText;
    }
    v160 = pBlock;
    if ( !qlocMessageText10 )
    {
      qlocMessageText32 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText32 )
        qlocMessageText10 = cQlocMessageText::cQlocMessageText(qlocMessageText32);
      else
        qlocMessageText10 = 0;
      gQlocText = qlocMessageText10;
    }
    v162 = (uint32_t *)&qlocMessageText10->field_0;
    sub4242d0Ret12 = cQlocLocalisedText::sub_4242D0(v160, "text_reset_default_tooltip");
    calculateTextWidthMultilangRet6 = Calculate_Text_Width_Multilang(v162, sub4242d0Ret12, 0.22499999);
    v165 = v162[0x23];
    *((float *)&v258 + 1) = (512.0 - calculateTextWidthMultilangRet6) * 0.5;
    cQlocMessageText::renderTextWithBounds(v162, &v240, sub4242d0Ret12, *((float *)&v258 + 1), 290.0, v165, 0.22499999);
LABEL_321:
    qlocMessageText10 = gQlocText;
  }
  else if ( !dword_87A6F4 )
  {
    if ( !pBlock )
    {
      qlocLocalisedText59 = (cQlocLocalisedText *)malloc(8u);
      if ( qlocLocalisedText59 )
        v151 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText59);
      else
        v151 = 0;
      pBlock = v151;
      cQlocLocalisedText::sub_4251D0(v151, &NullStr);
      qlocMessageText10 = gQlocText;
    }
    v152 = pBlock;
    if ( !qlocMessageText10 )
    {
      qlocMessageText31 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText31 )
        qlocMessageText10 = cQlocMessageText::cQlocMessageText(qlocMessageText31);
      else
        qlocMessageText10 = 0;
      gQlocText = qlocMessageText10;
    }
    v154 = (uint32_t *)&qlocMessageText10->field_0;
    sub4242d0Ret11 = cQlocLocalisedText::sub_4242D0(v152, "text_key_remap_tooltip");
    calculateTextWidthMultilangRet5 = Calculate_Text_Width_Multilang(v154, sub4242d0Ret11, 0.22499999);
    v157 = v154[0x23];
    *((float *)&v258 + 1) = (512.0 - calculateTextWidthMultilangRet5) * 0.5;
    cQlocMessageText::renderTextWithBounds(v154, &v241, sub4242d0Ret11, *((float *)&v258 + 1), 290.0, v157, 0.22499999);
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
      sub4242d0Ret13 = cQlocLocalisedText::sub_4242D0(v173, "text_yes");
      sprintf(Buffer2, "^917536^%s  /^917535^%s", sub4242d0Ret13, a7c);
      v166 = dword_87A6F0;
      qlocMessageText10 = gQlocText;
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
      sub4242d0Ret14 = cQlocLocalisedText::sub_4242D0(v181, "text_yes");
      sprintf(Buffer2, "^917535^%s  /^917536^%s", sub4242d0Ret14, a7d);
      qlocMessageText10 = gQlocText;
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
      qlocMessageText10 = gQlocText;
    }
    v185 = pBlock;
    if ( !qlocMessageText10 )
    {
      qlocMessageText33 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText33 )
        qlocMessageText10 = cQlocMessageText::cQlocMessageText(qlocMessageText33);
      else
        qlocMessageText10 = 0;
      gQlocText = qlocMessageText10;
    }
    v187 = (uint32_t *)&qlocMessageText10->field_0;
    sub4242d0Ret15 = cQlocLocalisedText::sub_4242D0(v185, "text_confirm_reset_default");
    calculateTextWidthMultilangRet7 = Calculate_Text_Width_Multilang(v187, sub4242d0Ret15, 0.22499999);
    v190 = v187[0x23];
    *((float *)&v258 + 1) = (512.0 - calculateTextWidthMultilangRet7) * 0.5;
    cQlocMessageText::renderTextWithBounds(v187, &v238, sub4242d0Ret15, *((float *)&v258 + 1), 302.0, v190, 0.22499999);
    qlocMessageText34 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText35 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText35 )
        qlocMessageText34 = cQlocMessageText::cQlocMessageText(qlocMessageText35);
      else
        qlocMessageText34 = 0;
      gQlocText = qlocMessageText34;
    }
    v89 = (uint32_t *)&qlocMessageText34->field_0;
    qlocMessageText34->unk_174[0] = 1;
    calculateTextWidthMultilangRet8 = Calculate_Text_Width_Multilang(qlocMessageText34, Buffer2, 0.22499999);
    v194 = v89[0x23];
    v92 = Buffer2;
    v93 = (float *)&v239;
    *((float *)&v258 + 1) = (512.0 - calculateTextWidthMultilangRet8) * 0.5;
    a7 = 0.22499999;
    v230 = v194;
    Size = 315.0;
    v94 = *((float *)&v258 + 1);
LABEL_156:
    Lb = v94;
    cQlocMessageText::renderTextWithBounds(v89, v93, v92, Lb, Size, v230, a7);
    qlocMessageText10 = gQlocText;
  }
LABEL_157:
  if ( !qlocMessageText10 )
  {
    qlocMessageText17 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText17 )
      qlocMessageText10 = cQlocMessageText::cQlocMessageText(qlocMessageText17);
    else
      qlocMessageText10 = 0;
    gQlocText = qlocMessageText10;
  }
  RenderMessageText((int)qlocMessageText10);
  qlocMessageText18 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText19 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText19 )
      qlocMessageText18 = cQlocMessageText::cQlocMessageText(qlocMessageText19);
    else
      qlocMessageText18 = 0;
    gQlocText = qlocMessageText18;
  }
  Menu_ProcessInput(&qlocMessageText18->field_0, COERCE_FLOAT(v267), 1, 0);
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
    pEmObject = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText36 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText36 )
        pEmObject = cQlocMessageText::cQlocMessageText(qlocMessageText36);
      else
        pEmObject = 0;
      gQlocText = pEmObject;
    }
    cEm_ProcessNextFrame(pEmObject);
    lo = Key.btn_trg_20.lo;
  }
  if ( (lo & 0x2000000) != 0 && !dword_87A6F4 && !dword_87A6F0 )
  {
    SndCall(0, 0x34u, 0, 0, 0, 0);
    qlocMessageText37 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText38 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText38 )
        qlocMessageText37 = cQlocMessageText::cQlocMessageText(qlocMessageText38);
      else
        qlocMessageText37 = 0;
      gQlocText = qlocMessageText37;
    }
    UpdateSoundSequencer(qlocMessageText37);
    if ( !gQlocText )
    {
      qlocMessageText39 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText39 )
        gQlocText = cQlocMessageText::cQlocMessageText(qlocMessageText39);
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
    qlocMessageText40 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText41 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText41 )
        qlocMessageText40 = cQlocMessageText::cQlocMessageText(qlocMessageText41);
      else
        qlocMessageText40 = 0;
      gQlocText = qlocMessageText40;
    }
    qlocMessageText40->field_160 = 0;
    qlocMessageText40->field_168 = 0;
    qlocMessageText42 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText43 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText43 )
        qlocMessageText42 = cQlocMessageText::cQlocMessageText(qlocMessageText43);
      else
        qlocMessageText42 = 0;
      gQlocText = qlocMessageText42;
    }
    v206 = &qlocMessageText42->field_A4;
    qlocMessageText44 = qlocMessageText42;
    v208 = qlocMessageText42->field_A4;
    HIDWORD(v258) = qlocMessageText44;
    if ( v208 != 0xFFFFFFFF )
    {
      uiGetRenderParam1Ret = UI_getRenderParam1(v208);
      SetupFadeTransition((int)uiGetRenderParam1Ret, 2, 1, 0, 0);
      Audio_Function_580970((int)uiGetRenderParam1Ret);
      qlocMessageText44 = (cQlocMessageText *)HIDWORD(v258);
      *v206 = 0xFFFFFFFF;
    }
    qlocMessageText44->field_F0[qlocMessageText44->field_170--] = 0;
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
  qlocMessageText45 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText46 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText46 )
      qlocMessageText45 = cQlocMessageText::cQlocMessageText(qlocMessageText46);
    else
      qlocMessageText45 = 0;
    gQlocText = qlocMessageText45;
  }
  v213 = LOBYTE(qlocMessageText45->field_160);
  if ( v213 != 0xE )
  {
    if ( LOBYTE(qlocMessageText45->field_160) < 0xEu && (Key.btn_trg_20.hi & 0x40000) != 0 && !dword_87A6F4 )
    {
      qword_879848 = LOBYTE(qlocMessageText45->field_160);
      dword_87A6F4 = 1;
      dword_81B8F0 = v213;
LABEL_431:
      if ( !qlocMessageText45 )
      {
        qlocMessageText47 = (cQlocMessageText *)malloc(0x1B0u);
        if ( qlocMessageText47 )
          gQlocText = cQlocMessageText::cQlocMessageText(qlocMessageText47);
        else
          gQlocText = 0;
      }
      keyboardRemapHandlerRet = KeyboardRemapHandler((int)v267);
      qloc2 = cQloc::GetQloc();
      keyboard = qloc2->keyboard_4;
      v221 = 0;
      if ( keyboard )
        v221 = keyboard->field_911;
      mouse = qloc2->mouse_0;
      if ( mouse )
        v221 |= mouse->field_7A;
      if ( !v221 && iLastUsedController == ControllerType_Mouse )
      {
        qloc3 = cQloc::GetQloc();
        cQloc::renderMouse(qloc3);
      }
      if ( keyboardRemapHandlerRet == 1 || keyboardRemapHandlerRet < 0 )
      {
        dword_81B8F0 = 0xFFFFFFFF;
        dword_87A6F4 = 0;
      }
      return;
    }
    goto LABEL_429;
  }
  qloc = cQloc::GetQloc();
  cQloc::CopyStateMouse(qloc, &v261);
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
        dataHandler2a5810Ret8 = Data_Handler_2A5810();
        Erase_Tree_Node_By_String_Key(dataHandler2a5810Ret8, 0);
      }
      goto LABEL_428;
    }
LABEL_424:
    dword_87A6F0 = 1;
    SndCall(0, 0x36u, 0, 0, 0, 0);
LABEL_429:
    if ( dword_87A6F4 != 1 )
      return;
    qlocMessageText45 = gQlocText;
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
      dataHandler2a5810Ret7 = Data_Handler_2A5810();
      Erase_Tree_Node_By_String_Key(dataHandler2a5810Ret7, (int)a7e);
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

//======================================================================
// mouse_menu
// FO: 0x0034CDF0 | RVA: 0x0034D9F0 | VA: 0x0074D9F0 | address: VERIFIED
// 1.1.0 FO: 0x0034DD20 | RVA: 0x0034E920 | VA: 0x0074E920 | code: same
// address taken by: controller_menu
//======================================================================
uint32_t mouse_menu()
{
  cQlocMessageText *qlocMessageText;
  cQlocMessageText *qlocMessageText2;
  cQlocLocalisedText *qlocLocalisedText;
  cQlocLocalisedText *qlocLocalisedText2;
  cQlocMessageText *qlocMessageText3;
  cQlocLocalisedText *qlocLocalisedText3;
  cQlocMessageText *qlocMessageText4;
  int qlocMessageText5;
  char *sub4242d0Ret;
  cQlocLocalisedText *qlocLocalisedText4;
  cQlocLocalisedText *qlocLocalisedText5;
  cQlocMessageText *qlocMessageText6;
  cQlocLocalisedText *qlocLocalisedText6;
  cQlocMessageText *qlocMessageText7;
  int qlocMessageText8;
  char *sub4242d0Ret2;
  cQlocLocalisedText *qlocLocalisedText7;
  cQlocLocalisedText *qlocLocalisedText8;
  char *sub4242d0Ret3;
  cQlocLocalisedText *qlocLocalisedText9;
  cQlocLocalisedText *qlocLocalisedText10;
  char *arg4;
  cQlocLocalisedText *qlocLocalisedText11;
  cQlocLocalisedText *qlocLocalisedText12;
  cQlocMessageText *qlocMessageText9;
  cQlocLocalisedText *qlocLocalisedText13;
  cQlocMessageText *qlocMessageText10;
  int qlocMessageText11;
  char *sub4242d0Ret4;
  cQlocMessageText *qlocMessageText12;
  cQlocMessageText *qlocMessageText13;
  uint8_t v31;
  cQlocLocalisedText *qlocLocalisedText14;
  cQlocLocalisedText *qlocLocalisedText15;
  cQlocLocalisedText *qlocLocalisedText16;
  cQlocMessageText *qlocMessageText14;
  uint32_t *v36;
  char *sub4242d0Ret5;
  double calculateTextWidthMultilangRet;
  uint32_t v39;
  cQlocMessageText *qlocMessageText15;
  cQlocMessageText *qlocMessageText16;
  float *RenderParam1;
  LO_KEY_BTN lo;
  cQlocMessageText *pEmObject;
  cQlocMessageText *qlocMessageText17;
  cQlocMessageText *qlocMessageText18;
  cQlocMessageText *qlocMessageText19;
  cQlocMessageText *qlocMessageText20;
  cQlocMessageText *qlocMessageText21;
  cQlocMessageText *qlocMessageText22;
  cQlocMessageText *qlocMessageText23;
  uint32_t *v52;
  cQlocMessageText *qlocMessageText24;
  int v54;
  float *uiGetRenderParam1Ret;
  cQlocMessageText *qlocMessageText25;
  cQlocMessageText *qlocMessageText26;
  int v58;
  int v59;
  uint32_t result;
  char v61;
  LO_KEY_BTN v62;
  char v63;
  cQlocMessageText *QlocMessage_Text_Instance;
  float a2;
  float L;
  int v67;
  char Buffer[40];
  int savedregs;

  if ( (dword_87A6FC & 1) == 0 )
  {
    dword_87A6FC |= 1u;
    byte_87A6F8 = byte_E2286B;
  }
  v67 = (uint8_t)g_MOUSE_SENS;
  sprintf(Buffer, "%i", (uint8_t)g_MOUSE_SENS);
  qlocMessageText = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText2 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText2 )
      qlocMessageText = cQlocMessageText::cQlocMessageText(qlocMessageText2);
    else
      qlocMessageText = 0;
    gQlocText = qlocMessageText;
  }
  InitializeUIRenderState((int)qlocMessageText, 0x78, 1, 0x280, 0, 0x14, 5);
  if ( !pBlock )
  {
    qlocLocalisedText = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText )
      qlocLocalisedText2 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText);
    else
      qlocLocalisedText2 = 0;
    pBlock = qlocLocalisedText2;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText2, &NullStr);
  }
  qlocMessageText3 = gQlocText;
  qlocLocalisedText3 = pBlock;
  if ( !gQlocText )
  {
    qlocMessageText4 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText4 )
      qlocMessageText3 = cQlocMessageText::cQlocMessageText(qlocMessageText4);
    else
      qlocMessageText3 = 0;
    gQlocText = qlocMessageText3;
  }
  qlocMessageText5 = (int)qlocMessageText3;
  sub4242d0Ret = cQlocLocalisedText::sub_4242D0(qlocLocalisedText3, "text_key_bindings");
  Render_Text_With_Position_Calc(qlocMessageText5, sub4242d0Ret, 1);
  if ( !pBlock )
  {
    qlocLocalisedText4 = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText4 )
      qlocLocalisedText5 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText4);
    else
      qlocLocalisedText5 = 0;
    pBlock = qlocLocalisedText5;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText5, &NullStr);
  }
  qlocMessageText6 = gQlocText;
  qlocLocalisedText6 = pBlock;
  if ( !gQlocText )
  {
    qlocMessageText7 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText7 )
      qlocMessageText6 = cQlocMessageText::cQlocMessageText(qlocMessageText7);
    else
      qlocMessageText6 = 0;
    gQlocText = qlocMessageText6;
  }
  qlocMessageText8 = (int)qlocMessageText6;
  sub4242d0Ret2 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText6, "text_mouse_sensitivity");
  RenderQlocText(qlocMessageText8, sub4242d0Ret2, Buffer, COERCE_INT(0.0), 1, 1);
  if ( g_QlocMosueAiming )
  {
    if ( !pBlock )
    {
      qlocLocalisedText7 = (cQlocLocalisedText *)malloc(8u);
      if ( qlocLocalisedText7 )
        qlocLocalisedText8 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText7);
      else
        qlocLocalisedText8 = 0;
      pBlock = qlocLocalisedText8;
      cQlocLocalisedText::sub_4251D0(qlocLocalisedText8, &NullStr);
    }
    sub4242d0Ret3 = cQlocLocalisedText::sub_4242D0(pBlock, "text_modern");
  }
  else
  {
    if ( !pBlock )
    {
      qlocLocalisedText9 = (cQlocLocalisedText *)malloc(8u);
      if ( qlocLocalisedText9 )
        qlocLocalisedText10 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText9);
      else
        qlocLocalisedText10 = 0;
      pBlock = qlocLocalisedText10;
      cQlocLocalisedText::sub_4251D0(qlocLocalisedText10, &NullStr);
    }
    sub4242d0Ret3 = cQlocLocalisedText::sub_4242D0(pBlock, "text_classic");
  }
  arg4 = sub4242d0Ret3;
  if ( !pBlock )
  {
    qlocLocalisedText11 = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText11 )
      qlocLocalisedText12 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText11);
    else
      qlocLocalisedText12 = 0;
    pBlock = qlocLocalisedText12;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText12, &NullStr);
  }
  qlocMessageText9 = gQlocText;
  qlocLocalisedText13 = pBlock;
  if ( !gQlocText )
  {
    qlocMessageText10 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText10 )
      qlocMessageText9 = cQlocMessageText::cQlocMessageText(qlocMessageText10);
    else
      qlocMessageText9 = 0;
    gQlocText = qlocMessageText9;
  }
  qlocMessageText11 = (int)qlocMessageText9;
  sub4242d0Ret4 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText13, "text_aiming_mode");
  RenderQlocText(qlocMessageText11, sub4242d0Ret4, arg4, COERCE_INT(0.0), 1, 1);
  qlocMessageText12 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText13 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText13 )
      qlocMessageText12 = cQlocMessageText::cQlocMessageText(qlocMessageText13);
    else
      qlocMessageText12 = 0;
    gQlocText = qlocMessageText12;
  }
  v31 = qlocMessageText12->field_160;
  if ( !pBlock )
  {
    qlocLocalisedText14 = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText14 )
      qlocLocalisedText15 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText14);
    else
      qlocLocalisedText15 = 0;
    pBlock = qlocLocalisedText15;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText15, &NullStr);
    qlocMessageText12 = gQlocText;
  }
  qlocLocalisedText16 = pBlock;
  if ( !qlocMessageText12 )
  {
    qlocMessageText14 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText14 )
      qlocMessageText12 = cQlocMessageText::cQlocMessageText(qlocMessageText14);
    else
      qlocMessageText12 = 0;
    gQlocText = qlocMessageText12;
  }
  v36 = (uint32_t *)&qlocMessageText12->field_0;
  sub4242d0Ret5 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText16, (&off_81B75C)[v31]);
  calculateTextWidthMultilangRet = Calculate_Text_Width_Multilang(v36, sub4242d0Ret5, 0.22499999);
  v39 = v36[0x23];
  L = (512.0 - calculateTextWidthMultilangRet) * 0.5;
  cQlocMessageText::renderTextWithBounds(v36, &a2, sub4242d0Ret5, L, 290.0, v39, 0.22499999);
  qlocMessageText15 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText16 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText16 )
      qlocMessageText15 = cQlocMessageText::cQlocMessageText(qlocMessageText16);
    else
      qlocMessageText15 = 0;
    gQlocText = qlocMessageText15;
  }
  Menu_ProcessInput(&qlocMessageText15->field_0, COERCE_FLOAT(&savedregs), 1, 0);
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
    pEmObject = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText17 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText17 )
        pEmObject = cQlocMessageText::cQlocMessageText(qlocMessageText17);
      else
        pEmObject = 0;
      gQlocText = pEmObject;
    }
    cEm_ProcessNextFrame(pEmObject);
    lo = Key.btn_trg_20.lo;
  }
  if ( (lo & 0x2000000) != 0 )
  {
    qlocMessageText18 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText19 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText19 )
        qlocMessageText18 = cQlocMessageText::cQlocMessageText(qlocMessageText19);
      else
        qlocMessageText18 = 0;
      gQlocText = qlocMessageText18;
    }
    UpdateSoundSequencer(qlocMessageText18);
  }
  if ( KeyTrgCheck(KEY_CANCEL) )
  {
    SndCall(0, 0x39u, 0, 0, 0, 0);
    qlocMessageText20 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText21 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText21 )
        qlocMessageText20 = cQlocMessageText::cQlocMessageText(qlocMessageText21);
      else
        qlocMessageText20 = 0;
      gQlocText = qlocMessageText20;
    }
    qlocMessageText20->field_160 = 0;
    qlocMessageText20->field_168 = 0;
    qlocMessageText22 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText23 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText23 )
        qlocMessageText22 = cQlocMessageText::cQlocMessageText(qlocMessageText23);
      else
        qlocMessageText22 = 0;
      gQlocText = qlocMessageText22;
    }
    v52 = &qlocMessageText22->field_A4;
    qlocMessageText24 = qlocMessageText22;
    v54 = qlocMessageText22->field_A4;
    if ( v54 != 0xFFFFFFFF )
    {
      uiGetRenderParam1Ret = UI_getRenderParam1(v54);
      SetupFadeTransition((int)uiGetRenderParam1Ret, 2, 1, 0, 0);
      Audio_Function_580970((int)uiGetRenderParam1Ret);
      *v52 = 0xFFFFFFFF;
    }
    qlocMessageText24->field_F0[qlocMessageText24->field_170--] = 0;
  }
  qlocMessageText25 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText26 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText26 )
      qlocMessageText25 = cQlocMessageText::cQlocMessageText(qlocMessageText26);
    else
      qlocMessageText25 = 0;
    gQlocText = qlocMessageText25;
  }
  v58 = LOBYTE(qlocMessageText25->field_160);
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

//======================================================================
// controllerMenu_createTexts_34E280
// FO: 0x0034D680 | RVA: 0x0034E280 | VA: 0x0074E280 | address: VERIFIED
// 1.1.0 FO: 0x0034E5B0 | RVA: 0x0034F1B0 | VA: 0x0074F1B0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: controller_menu
//======================================================================
cQlocMessageText *controllerMenu_createTexts_34E280()
{
  cQlocMessageText *qlocMessageText;
  cQlocMessageText *qlocMessageText2;
  cQlocMessageText *qlocMessageText3;
  cQlocMessageText *qlocMessageText4;
  cQlocLocalisedText *qlocLocalisedText;
  cQlocLocalisedText *qlocLocalisedText2;
  cQlocMessageText *qlocMessageText5;
  cQlocLocalisedText *qlocLocalisedText3;
  cQlocMessageText *qlocMessageText6;
  int qlocMessageText7;
  char *sub4242d0Ret;
  cQlocLocalisedText *qlocLocalisedText4;
  cQlocLocalisedText *qlocLocalisedText5;
  cQlocMessageText *qlocMessageText8;
  cQlocLocalisedText *qlocLocalisedText6;
  cQlocMessageText *qlocMessageText9;
  uint32_t *v16;
  char *sub4242d0Ret2;
  double calculateTextWidthMultilangRet;
  uint32_t v19;
  cQlocMessageText *qlocMessageText10;
  cQlocMessageText *qlocMessageText11;
  float *RenderParam1;
  LO_KEY_BTN lo;
  cQlocMessageText *pEmObject;
  cQlocMessageText *qlocMessageText12;
  cQlocMessageText *qlocMessageText13;
  cQlocMessageText *qlocMessageText14;
  cQlocMessageText *qlocMessageText15;
  cQlocMessageText *qlocMessageText16;
  cQlocMessageText *qlocMessageText17;
  cQlocMessageText *qlocMessageText18;
  uint32_t *v32;
  cQlocMessageText *qlocMessageText19;
  int v34;
  float *uiGetRenderParam1Ret;
  cQlocMessageText *result;
  cQlocMessageText *qlocMessageText20;
  float a2;
  float L;
  int savedregs;

  qlocMessageText = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText2 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText2 )
      qlocMessageText = cQlocMessageText::cQlocMessageText(qlocMessageText2);
    else
      qlocMessageText = 0;
    gQlocText = qlocMessageText;
  }
  InitializeUIRenderState((int)qlocMessageText, 0x78, 1, 0x280, 0, 0x14, 5);
  qlocMessageText3 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText4 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText4 )
      qlocMessageText3 = cQlocMessageText::cQlocMessageText(qlocMessageText4);
    else
      qlocMessageText3 = 0;
    gQlocText = qlocMessageText3;
  }
  qlocMessageText3->unk_7C[8] = 1;
  if ( !pBlock )
  {
    qlocLocalisedText = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText )
      qlocLocalisedText2 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText);
    else
      qlocLocalisedText2 = 0;
    pBlock = qlocLocalisedText2;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText2, &NullStr);
  }
  qlocMessageText5 = gQlocText;
  qlocLocalisedText3 = pBlock;
  if ( !gQlocText )
  {
    qlocMessageText6 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText6 )
      qlocMessageText5 = cQlocMessageText::cQlocMessageText(qlocMessageText6);
    else
      qlocMessageText5 = 0;
    gQlocText = qlocMessageText5;
  }
  qlocMessageText7 = (int)qlocMessageText5;
  sub4242d0Ret = cQlocLocalisedText::sub_4242D0(qlocLocalisedText3, "text_button_config");
  Render_Text_With_Position_Calc(qlocMessageText7, sub4242d0Ret, 1);
  if ( !pBlock )
  {
    qlocLocalisedText4 = (cQlocLocalisedText *)malloc(8u);
    if ( qlocLocalisedText4 )
      qlocLocalisedText5 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText4);
    else
      qlocLocalisedText5 = 0;
    pBlock = qlocLocalisedText5;
    cQlocLocalisedText::sub_4251D0(qlocLocalisedText5, &NullStr);
  }
  qlocMessageText8 = gQlocText;
  qlocLocalisedText6 = pBlock;
  if ( !gQlocText )
  {
    qlocMessageText9 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText9 )
      qlocMessageText8 = cQlocMessageText::cQlocMessageText(qlocMessageText9);
    else
      qlocMessageText8 = 0;
    gQlocText = qlocMessageText8;
  }
  v16 = (uint32_t *)&qlocMessageText8->field_0;
  sub4242d0Ret2 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText6, "text_button_config_tooltip");
  calculateTextWidthMultilangRet = Calculate_Text_Width_Multilang(v16, (int)sub4242d0Ret2, 0.22499999);
  v19 = v16[0x23];
  L = (512.0 - calculateTextWidthMultilangRet) * 0.5;
  cQlocMessageText::renderTextWithBounds(v16, &a2, sub4242d0Ret2, L, 290.0, v19, 0.22499999);
  qlocMessageText10 = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText11 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText11 )
      qlocMessageText10 = cQlocMessageText::cQlocMessageText(qlocMessageText11);
    else
      qlocMessageText10 = 0;
    gQlocText = qlocMessageText10;
  }
  Menu_ProcessInput(&qlocMessageText10->field_0, COERCE_FLOAT(&savedregs), 1, 0);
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
    pEmObject = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText12 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText12 )
        pEmObject = cQlocMessageText::cQlocMessageText(qlocMessageText12);
      else
        pEmObject = 0;
      gQlocText = pEmObject;
    }
    cEm_ProcessNextFrame(pEmObject);
    lo = Key.btn_trg_20.lo;
  }
  if ( (lo & 0x2000000) != 0 )
  {
    qlocMessageText13 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText14 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText14 )
        qlocMessageText13 = cQlocMessageText::cQlocMessageText(qlocMessageText14);
      else
        qlocMessageText13 = 0;
      gQlocText = qlocMessageText13;
    }
    UpdateSoundSequencer(qlocMessageText13);
  }
  if ( KeyTrgCheck(KEY_CANCEL) )
  {
    SndCall(0, 0x39u, 0, 0, 0, 0);
    qlocMessageText15 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText16 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText16 )
        qlocMessageText15 = cQlocMessageText::cQlocMessageText(qlocMessageText16);
      else
        qlocMessageText15 = 0;
      gQlocText = qlocMessageText15;
    }
    qlocMessageText15->field_160 = 0;
    qlocMessageText15->field_168 = 0;
    qlocMessageText17 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText18 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText18 )
        qlocMessageText17 = cQlocMessageText::cQlocMessageText(qlocMessageText18);
      else
        qlocMessageText17 = 0;
      gQlocText = qlocMessageText17;
    }
    v32 = &qlocMessageText17->field_A4;
    qlocMessageText19 = qlocMessageText17;
    v34 = qlocMessageText17->field_A4;
    if ( v34 != 0xFFFFFFFF )
    {
      uiGetRenderParam1Ret = UI_getRenderParam1(v34);
      SetupFadeTransition((int)uiGetRenderParam1Ret, 2, 1, 0, 0);
      Audio_Function_580970((int)uiGetRenderParam1Ret);
      *v32 = 0xFFFFFFFF;
    }
    qlocMessageText19->field_F0[qlocMessageText19->field_170--] = 0;
  }
  result = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText20 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText20 )
      result = cQlocMessageText::cQlocMessageText(qlocMessageText20);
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
// call: int __usercall controller_menu@<eax>(OptionScreen *pOpt@<ecx>)
//======================================================================
int controller_menu(OptionScreen *pOpt)
{
  cQlocMessageText *qlocMessageText;
  cQlocMessageText *qlocMessageText2;
  uint32_t v4;
  bool flag;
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
  uint32_t *v46; // eax
  int *DeviceName; // eax
  char *v48; // esi
  cQlocMessageText *v49; // eax
  cQlocMessageText *v50; // eax
  cQlocMessageText *v51; // eax
  cQlocMessageText *v52; // eax
  uint8_t v53; // bl
  cQlocLocalisedText *v54; // eax
  cQlocLocalisedText *v55; // eax
  cQlocLocalisedText *v56; // edi
  cQlocMessageText *v57; // eax
  uint32_t *v58; // esi
  char *v59; // ecx
  cQlocLocalisedText *v60; // eax
  cQlocLocalisedText *v61; // eax
  cQlocMessageText *v62; // eax
  char *v63; // edi
  double v64; // st7
  uint32_t v65; // edx
  cQlocMessageText *v66; // eax
  cQlocMessageText *v67; // eax
  uint32_t v68; // eax
  LO_KEY_BTN lo; // ecx
  cQlocMessageText *v70; // eax
  cQlocMessageText *v71; // eax
  cQlocMessageText *v72; // eax
  cQlocMessageText *v73; // eax
  cQlocMessageText *v74; // eax
  cQlocMessageText *v75; // eax
  cQlocMessageText *v76; // eax
  cQlocMessageText *v77; // eax
  uint8_t v78; // dl
  char v79; // dl
  int v80; // ecx
  int v81; // edx
  int v82; // edx
  uint32_t *v83; // ecx
  char *v84; // esi
  char v85; // dl
  cQlocMessageText *v86; // eax
  cQlocMessageText *v87; // eax
  uint32_t *v88; // esi
  cQlocMessageText *v89; // eax
  cQlocMessageText *v90; // eax
  cQlocMessageText *v91; // eax
  cQlocMessageText *v92; // eax
  void **v93; // esi
  int v94; // edi
  const char *v95; // [esp+8h] [ebp-6Ch]
  float a2; // [esp+20h] [ebp-54h] BYREF
  float L; // [esp+24h] [ebp-50h]
  uint32_t *v99; // [esp+28h] [ebp-4Ch] BYREF
  int v100; // [esp+2Ch] [ebp-48h]
  int v101; // [esp+30h] [ebp-44h]
  void *Block[4]; // [esp+38h] [ebp-3Ch] BYREF
  int v103; // [esp+48h] [ebp-2Ch]
  uint32_t v104; // [esp+4Ch] [ebp-28h]
  void *pBlock[4]; // [esp+54h] [ebp-20h] BYREF
  int v106; // [esp+64h] [ebp-10h]
  uint32_t v107; // [esp+68h] [ebp-Ch]
  int savedregs; // [esp+74h] [ebp+0h] BYREF

  qlocMessageText = gQlocText;
  if ( !gQlocText )
  {
    qlocMessageText2 = (cQlocMessageText *)malloc(0x1B0u);
    if ( qlocMessageText2 )
      qlocMessageText = cQlocMessageText::cQlocMessageText(qlocMessageText2);
    else
      qlocMessageText = 0;
    gQlocText = qlocMessageText;
  }
  v4 = qlocMessageText->field_170;
  flag = qlocMessageText->field_B0[v4] == 0;
  v6 = (void (__cdecl **)(OptionScreen *))&qlocMessageText->field_B0[v4];
  if ( !flag )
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
  qlocMessageText->field_160 = (uint8_t)dword_87A700;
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
  if ( v99 != (uint32_t *)v100 )
  {
    do
    {
      if ( (uint32_t)v43[5] < 0x10 )
        v44 = (const char *)v43;
      else
        v44 = *v43;
      v95 = v44;
      v45 = cQloc::GetQloc();
      v46 = (uint32_t *)cQloc::sub_9647D0(v45, v95);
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
    v58 = (uint32_t *)&v51->field_0;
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
    v58 = (uint32_t *)&v51->field_0;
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
      if ( v99 != (uint32_t *)v100 )
      {
        do
        {
          if ( (uint32_t)v93[5] >= 0x10 )
            free(*v93);
          v93[5] = (void *)0xF;
          v93[4] = 0;
          *(uint8_t *)v93 = 0;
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
  if ( (char)v76->field_F0[v76->unk_A8[4]] != *(uint32_t *)v76->unk_A8 - 1 )
  {
    v82 = 7 * (v80 - 3);
    v83 = &v99[7 * v80 - 0x15];
    if ( v99[v82 + 5] >= 0x10u )
      v83 = (uint32_t *)*v83;
    v84 = (char *)((char *)&byte_879898 - (char *)v83);
    do
    {
      v85 = *(uint8_t *)v83;
      *((uint8_t *)v83 + (uint32_t)v84) = *(uint8_t *)v83;
      v83 = (uint32_t *)((char *)v83 + 1);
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

//======================================================================
// OptionScreen::move
// FO: 0x0034E860 | RVA: 0x0034F460 | VA: 0x0074F460 | address: VERIFIED
// 1.1.0 FO: 0x0034F790 | RVA: 0x00350390 | VA: 0x00750390 | code: same
// called by: gameOption, titleMain, titleOptionScreenState_2DDC90
// call: __thiscall
//======================================================================
int OptionScreen::move(OptionScreen *this)
{
  int topMenuRet;
  int result;

  topMenuRet = 0;
  SetSubMenuActive(1);
  uiActive = 1;
  if ( !this->_rno0_0 )
  {
    topMenuRet = top_menu(this);
    if ( topMenuRet == 1 )
      audio_menu();
    return topMenuRet;
  }
  if ( this->_rno0_0 != 1 )
  {
    if ( this->_rno0_0 == 2 )
    {
      OptionScreen_HandleInput(this);
      return 0;
    }
    return topMenuRet;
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
      return topMenuRet;
  }
  return result;
}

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

