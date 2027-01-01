// Hap/Hap_main.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 26 | FO 0x00023900 .. 0x00024430

#include "bio4.h"

//======================================================================
// sub_24510
// FO: 0x00023900 | RVA: 0x00024500 | VA: 0x00424500 | address: VERIFIED
// 1.1.0 FO: 0x00023920 | RVA: 0x00024520 | VA: 0x00424520 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_24510(_DWORD *this)
{
  int result; // eax

  result = *(this + 1);
  *(float *)(result + 8) = 0.0;
  return result;
}

//======================================================================
// uses_GetModuleHandleA_GetModuleFileNameA_24520
// FO: 0x00023910 | RVA: 0x00024510 | VA: 0x00424510 | address: VERIFIED
// 1.1.0 FO: 0x00023930 | RVA: 0x00024530 | VA: 0x00424530 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL uses_GetModuleHandleA_GetModuleFileNameA_24520()
{
  HMODULE ModuleHandleA; // eax
  PSTR v1; // eax
  CHAR Filename[260]; // [esp+0h] [ebp-108h] BYREF

  ModuleHandleA = GetModuleHandleA(0);
  GetModuleFileNameA(ModuleHandleA, Filename, 0x104u);
  PathRemoveFileSpecA(Filename);
  v1 = StrStrIA(Filename, "\\Bin");
  if ( v1 )
    *v1 = 0;
  return SetCurrentDirectoryA(Filename);
}

//======================================================================
// wrap_MessageBoxA_245B0
// FO: 0x000239A0 | RVA: 0x000245A0 | VA: 0x004245A0 | address: VERIFIED
// 1.1.0 FO: 0x000239C0 | RVA: 0x000245C0 | VA: 0x004245C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl wrap_MessageBoxA_245B0(LPCSTR lpCaption, LPCSTR lpText)
{
  return MessageBoxA(0, lpText, lpCaption, 0);
}

//======================================================================
// mapSteamLanguageToGame_245D0
// FO: 0x000239C0 | RVA: 0x000245C0 | VA: 0x004245C0 | address: VERIFIED
// 1.1.0 FO: 0x000239E0 | RVA: 0x000245E0 | VA: 0x004245E0 | code: changed
// name: LIKELY (was unnamed in the original listing)
// called by: GameLangId, cCard::firstCheck10
//======================================================================
char mapSteamLanguageToGame_245D0()
{
  char result; // al

  if ( !gGameState || !gSteam )
    return 2;
  switch ( Steam_GameLanguage() )
  {
    case 3:
      result = 3;
      break;
    case 4:
      result = 4;
      break;
    case 5:
      result = 5;
      break;
    case 6:
      result = 8;
      break;
    case 7:
      result = 6;
      break;
    case 8:
      result = 7;
      break;
    default:
      return 2;
  }
  return result;
}

//======================================================================
// InitSteamService_Callback
// FO: 0x00023A30 | RVA: 0x00024630 | VA: 0x00424630 | address: VERIFIED
// 1.1.0 FO: 0x00023A60 | RVA: 0x00024660 | VA: 0x00424660 | code: same
// called by: WinMain
//======================================================================
Bio4Module *__thiscall InitSteamService_Callback(Bio4Module *this)
{
  LOBYTE(this->WndMoving_0) = 0;
  this->ScreenX_4 = 0;
  this->ScreenY_8 = 0;
  this->ExitState_C = 0;
  this->pWndModule_10 = 0;
  this->p_14 = 0;
  InitSteamService_CCallback((char *)&this->SteamLeaderboard_18);
  gGameState = this;
  return this;
}

//======================================================================
// ExitSteamFunction
// FO: 0x00023A70 | RVA: 0x00024670 | VA: 0x00424670 | address: VERIFIED
// 1.1.0 FO: 0x00023AA0 | RVA: 0x000246A0 | VA: 0x004246A0 | code: same
// called by: WinMain
//======================================================================
void *__thiscall ExitSteamFunction(SteamLeaderboard *this)
{
  Steam_Shutdown();
  gGameState = 0;
  return steam_clear_Leaderboard((SteamLeaderboard *)&this->callbackFunction_1C);
}

//======================================================================
// Steam_Update_maybe
// FO: 0x00023AA0 | RVA: 0x000246A0 | VA: 0x004246A0 | address: VERIFIED
// 1.1.0 FO: 0x00023AD0 | RVA: 0x000246D0 | VA: 0x004246D0 | code: same
// called by: WinMain
//======================================================================
int Steam_Update_maybe()
{
  return steam_init_PersonaState(gSteam);
}

//======================================================================
// wrap_WndProc_24C30
// FO: 0x00024010 | RVA: 0x00024C10 | VA: 0x00424C10 | address: VERIFIED
// 1.1.0 FO: 0x00024040 | RVA: 0x00024C40 | VA: 0x00424C40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: RegisterRE4Wnd
//======================================================================
LRESULT __stdcall wrap_WndProc_24C30(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  return WndProc((GSteam *)gGameState, hWnd, Msg, wParam, lParam);
}

//======================================================================
// RegisterRE4Wnd
// FO: 0x00024040 | RVA: 0x00024C40 | VA: 0x00424C40 | address: VERIFIED
// 1.1.0 FO: 0x00024070 | RVA: 0x00024C70 | VA: 0x00424C70 | code: same
// called by: InitCurrentDirAndSteam
//======================================================================
char __thiscall RegisterRE4Wnd(Bio4Module *this)
{
  HINSTANCE pWndModule_10; // [esp-8h] [ebp-34h]
  WNDCLASSA WndClass; // [esp+4h] [ebp-28h] BYREF

  pWndModule_10 = this->pWndModule_10;
  WndClass.style = 3;
  WndClass.lpfnWndProc = Window_Proc_Wrapper;
  WndClass.cbClsExtra = 0;
  WndClass.cbWndExtra = 0;
  WndClass.hInstance = pWndModule_10;
  WndClass.hIcon = LoadIconA(pWndModule_10, (LPCSTR)0x65);
  WndClass.hCursor = 0;
  WndClass.hbrBackground = (HBRUSH)GetStockObject(5);
  WndClass.lpszMenuName = 0;
  WndClass.lpszClassName = "RE4HDWnd";
  if ( RegisterClassA(&WndClass) )
    return 1;
  MessageBoxA(0, "RegisterClass Failed.", 0, 0);
  return 0;
}

//======================================================================
// InitCurrentDirAndSteam
// FO: 0x000240D0 | RVA: 0x00024CD0 | VA: 0x00424CD0 | address: VERIFIED
// 1.1.0 FO: 0x00024100 | RVA: 0x00024D00 | VA: 0x00424D00 | code: same
// called by: WinMain
//======================================================================
bool __thiscall InitCurrentDirAndSteam(Bio4Module *this, int a2, int a3, int _x, int _y, HINSTANCE dll)
{
  HMODULE ModuleHandleA; // eax
  PSTR v8; // eax
  int v9; // eax
  int v10; // eax
  CHAR Filename[260]; // [esp+4h] [ebp-108h] BYREF

  ModuleHandleA = GetModuleHandleA(0);
  GetModuleFileNameA(ModuleHandleA, Filename, 0x104u);
  PathRemoveFileSpecA(Filename);
  v8 = StrStrIA(Filename, "\\Bin");
  if ( v8 )
    *v8 = 0;
  SetCurrentDirectoryA(Filename);
  v9 = Steam_Init(gSteam) - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        this->ScreenX_4 = _x;
        this->ScreenY_8 = _y;
        this->pWndModule_10 = dll;
        return RegisterRE4Wnd(this) != 0;
      }
    }
    else
    {
      MessageBoxA(0, "You don't have a valid Steam license to run this game.", "Fatal Error", 0);
    }
  }
  else
  {
    MessageBoxA(0, "Steam must be running to play this game.", "Fatal Error", 0);
  }
  return 0;
}

//======================================================================
// CalculateCRC32
// FO: 0x000241F0 | RVA: 0x00024DF0 | VA: 0x00424DF0 | address: VERIFIED
// 1.1.0 FO: 0x00024220 | RVA: 0x00024E20 | VA: 0x00424E20 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cQlocLocalisedText::a_4254F0, wrap_CalculateCRC32_250C0
//======================================================================
unsigned int __cdecl CalculateCRC32(_BYTE *a1, unsigned int a2)
{
  _BYTE *v2; // edx
  unsigned int result; // eax
  char i; // cl

  v2 = a1;
  result = a2;
  if ( a1 )
  {
    for ( i = *a1; i; ++v2 )
    {
      result = dword_7F3380[(unsigned __int8)(result ^ i)] ^ (result >> 8);
      i = v2[1];
    }
  }
  return result;
}
// 7F3380: using guessed type int dword_7F3380[308];

//======================================================================
// sub_24E30
// FO: 0x00024230 | RVA: 0x00024E30 | VA: 0x00424E30 | address: VERIFIED
// 1.1.0 FO: 0x00024260 | RVA: 0x00024E60 | VA: 0x00424E60 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
char __thiscall sub_24E30(_DWORD *this)
{
  int v2; // esi
  int v3; // eax
  int v4; // edx
  int v5; // eax

  if ( *this != 0x54434944 || *(this + 1) != 0x1000 )
    return 0;
  v2 = 0;
  if ( (int)*(this + 4) > 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(this + 3);
      if ( *(_DWORD *)(v3 + v4 + 4) )
        *(_DWORD *)(v3 + v4 + 4) += 0xFFFFFFFB - v3 - v4;
      ++v2;
      v3 += 8;
    }
    while ( v2 < *(this + 4) );
  }
  v5 = *(this + 3);
  if ( v5 )
    *(this + 3) = v5 - (_DWORD)this - 0xD;
  return 1;
}

//======================================================================
// sub_24EB0
// FO: 0x000242B0 | RVA: 0x00024EB0 | VA: 0x00424EB0 | address: LIKELY
// 1.1.0 FO: 0x000242E0 | RVA: 0x00024EE0 | VA: 0x00424EE0 | code: changed
// name: UNKNOWN
// called by: cQlocLocalisedText::a_4254F0, sub_25070
//======================================================================
int __thiscall sub_24EB0(int *this, int a2)
{
  int result; // eax
  int v3; // edx
  _DWORD *v4; // esi
  _DWORD *i; // ecx

  result = 0;
  if ( a2 != 0x55D57D9F )
  {
    v3 = *(this + 4);
    if ( v3 <= 0 )
    {
      return 0;
    }
    else
    {
      v4 = (_DWORD *)*(this + 3);
      for ( i = v4; *i != a2; i += 2 )
      {
        if ( ++result >= v3 )
          return 0;
      }
      return v4[2 * result + 1];
    }
  }
  return result;
}

//======================================================================
// sub_24F00
// FO: 0x00024310 | RVA: 0x00024F10 | VA: 0x00424F10 | address: VERIFIED
// 1.1.0 FO: 0x00024330 | RVA: 0x00024F30 | VA: 0x00424F30 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_BYTE *__cdecl sub_24F00(_BYTE *a1, int a2)
{
  _BYTE *result; // eax
  char v3; // cl
  char v4; // dl
  char v5; // cl
  char v6; // cl

  if ( a2 == 2 )
  {
    v6 = *a1;
    *a1 = a1[1];
    a1[1] = v6;
    return a1;
  }
  else
  {
    result = (_BYTE *)(a2 - 4);
    if ( a2 == 4 )
    {
      v3 = *a1;
      *a1 = a1[3];
      v4 = a1[2];
      a1[3] = v3;
      v5 = a1[1];
      a1[1] = v4;
      a1[2] = v5;
      return a1;
    }
  }
  return result;
}

//======================================================================
// isLanguage_0_24F50
// FO: 0x00024360 | RVA: 0x00024F60 | VA: 0x00424F60 | address: VERIFIED
// 1.1.0 FO: 0x00024380 | RVA: 0x00024F80 | VA: 0x00424F80 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool isLanguage_0_24F50()
{
  return pSys->language_8 == 0;
}

//======================================================================
// isLanguage_2_24F60
// FO: 0x00024370 | RVA: 0x00024F70 | VA: 0x00424F70 | address: VERIFIED
// 1.1.0 FO: 0x00024390 | RVA: 0x00024F90 | VA: 0x00424F90 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool isLanguage_2_24F60()
{
  return pSys->language_8 == 2;
}

//======================================================================
// isLanguage_3_24F70
// FO: 0x00024380 | RVA: 0x00024F80 | VA: 0x00424F80 | address: VERIFIED
// 1.1.0 FO: 0x000243A0 | RVA: 0x00024FA0 | VA: 0x00424FA0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool isLanguage_3_24F70()
{
  return pSys->language_8 == 3;
}

//======================================================================
// isLanguage_4_24F80
// FO: 0x00024390 | RVA: 0x00024F90 | VA: 0x00424F90 | address: VERIFIED
// 1.1.0 FO: 0x000243B0 | RVA: 0x00024FB0 | VA: 0x00424FB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool isLanguage_4_24F80()
{
  return pSys->language_8 == 4;
}

//======================================================================
// isLanguage_5_24F90
// FO: 0x000243A0 | RVA: 0x00024FA0 | VA: 0x00424FA0 | address: VERIFIED
// 1.1.0 FO: 0x000243C0 | RVA: 0x00024FC0 | VA: 0x00424FC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool isLanguage_5_24F90()
{
  return pSys->language_8 == 5;
}

//======================================================================
// isLanguage_8_24FA0
// FO: none | not in version 1.0.6
// 1.1.0 FO: 0x000243D0 | RVA: 0x00024FD0 | VA: 0x00424FD0 | code: only in 1.1.0
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool isLanguage_8_24FA0()
{
  return pSys->language_8 == 8;
}

//======================================================================
// isLanguage_6_24FB0
// FO: 0x000243B0 | RVA: 0x00024FB0 | VA: 0x00424FB0 | address: VERIFIED
// 1.1.0 FO: 0x000243E0 | RVA: 0x00024FE0 | VA: 0x00424FE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool isLanguage_6_24FB0()
{
  return pSys->language_8 == 6;
}

//======================================================================
// isLanguage_7_24FC0
// FO: none | not in version 1.0.6
// 1.1.0 FO: 0x000243F0 | RVA: 0x00024FF0 | VA: 0x00424FF0 | code: only in 1.1.0
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool isLanguage_7_24FC0()
{
  return pSys->language_8 == 7;
}

//======================================================================
// stdext_bad_alloc_ctor_24FD0
// FO: 0x000243C0 | RVA: 0x00024FC0 | VA: 0x00424FC0 | address: VERIFIED
// 1.1.0 FO: 0x00024400 | RVA: 0x00025000 | VA: 0x00425000 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall stdext_bad_alloc_ctor_24FD0(_DWORD *this)
{
  *(this + 1) = "bad allocation";
  *this = &stdext::bad_alloc::`vftable';
  return this;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// wrap_strlen_24FF0
// FO: 0x000243E0 | RVA: 0x00024FE0 | VA: 0x00424FE0 | address: VERIFIED
// 1.1.0 FO: 0x00024420 | RVA: 0x00025020 | VA: 0x00425020 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
unsigned int __cdecl wrap_strlen_24FF0(const char *a1)
{
  return strlen(a1);
}

//======================================================================
// cQlocLocalisedText::cQlocLocalisedText
// FO: 0x00024410 | RVA: 0x00025010 | VA: 0x00425010 | address: VERIFIED
// 1.1.0 FO: 0x00024450 | RVA: 0x00025050 | VA: 0x00425050 | code: same
// called by: KeyboardRemapHandler, Menu_ProcessInput, brightness_menu, cCard::cardMesSet, cCard::cardMesSet_0, cQlocLeaderboards::a_9E8ED0, cQlocLocalisedText::create, controllerMenu_createTexts_34E280 (+7 more)
//======================================================================
cQlocLocalisedText *__thiscall cQlocLocalisedText::cQlocLocalisedText(cQlocLocalisedText *this)
{
  this->ptr_0 = 0;
  this->ptr_4 = 0;
  pBlock = 0;
  return this;
}

//======================================================================
// sub_25040
// FO: 0x00024430 | RVA: 0x00025030 | VA: 0x00425030 | address: VERIFIED
// 1.1.0 FO: 0x00024470 | RVA: 0x00025070 | VA: 0x00425070 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_25040(void **this)
{
  if ( *this )
    *this = 0;
  if ( *(this + 1) )
  {
    free(*(this + 1));
    *(this + 1) = 0;
  }
}

