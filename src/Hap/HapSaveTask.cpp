// Hap/HapSaveTask.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 116 | FO 0x005EB1D0 .. 0x007024F0

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_82F368; // weak | EXE VA 0x00C2BAF8 (1.1.0: 0x00C2F368) VERIFIED
float flt_82F3CC = 1.5707964; // weak | EXE VA 0x00C2BB5C (1.1.0: 0x00C2F3CC) VERIFIED
float flt_82F3EC = 1.5707964; // weak | EXE VA 0x00C2BB7C (1.1.0: 0x00C2F3EC) VERIFIED
float flt_82F3F0 = 0.78539819; // weak | EXE VA 0x00C2BB80 (1.1.0: 0x00C2F3F0) VERIFIED
float flt_82F3F8 = 6.2831855; // weak | EXE VA 0x00C2BB88 (1.1.0: 0x00C2F3F8) VERIFIED
float flt_82F424 = 3.1415927; // weak | EXE VA 0x00C2BBB4 (1.1.0: 0x00C2F424) VERIFIED
float flt_82F428 = 6.2831855; // weak | EXE VA 0x00C2BBB8 (1.1.0: 0x00C2F428) VERIFIED
int g_QlocPad_ActivePadNo; // weak | EXE VA 0x012852D0 (1.1.0: 0x01288B50) VERIFIED
float flt_E88B54; // weak | EXE VA 0x012852D4 (1.1.0: 0x01288B54) VERIFIED
int dword_E88B5C; // weak | EXE VA 0x012852DC (1.1.0: 0x01288B5C) VERIFIED
float flt_E88B60; // weak | EXE VA 0x012852E0 (1.1.0: 0x01288B60) VERIFIED
float flt_E88B64; // weak | EXE VA 0x012852E4 (1.1.0: 0x01288B64) VERIFIED
float flt_E88B68; // weak | EXE VA 0x012852E8 (1.1.0: 0x01288B68) VERIFIED

//======================================================================
// GExit::Clear
// FO: 0x005EB1D0 | RVA: 0x005EBDD0 | VA: 0x009EBDD0 | address: VERIFIED
// 1.1.0 FO: 0x005EC680 | RVA: 0x005ED280 | VA: 0x009ED280 | code: same
// called by: GExit::ClearIfNeed, GExit::Decreator, GExit_conditionalClear, uses_true_5ED1E0_CloseFileHandle_5ECFD0, uses_true_5ED1E0_GExit_Clear_5ED120
//======================================================================
HANDLE __thiscall GExit::Clear(GExit *this)
{
  HANDLE result; // eax

  result = this->hFile_10;
  if ( result )
  {
    if ( result != (HANDLE)0xFFFFFFFF )
    {
      CloseHandle(this->hFile_10);
      this->a_0 = 0;
      this->a_4 = 0;
      this->a_8 = 0;
      this->a_C = 0;
      this->hFile_10 = 0;
      this->a_14 = 0;
      return 0;
    }
  }
  return result;
}

//======================================================================
// clear6Fields_5EBE10
// FO: 0x005EB210 | RVA: 0x005EBE10 | VA: 0x009EBE10 | address: VERIFIED
// 1.1.0 FO: 0x005EC6C0 | RVA: 0x005ED2C0 | VA: 0x009ED2C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall clear6Fields_5EBE10(_DWORD *this)
{
  _DWORD *result; // eax

  result = this;
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  this[5] = 0;
  return result;
}

//======================================================================
// clear6Fields_5EBE30
// FO: 0x005EB230 | RVA: 0x005EBE30 | VA: 0x009EBE30 | address: VERIFIED
// 1.1.0 FO: 0x005EC6E0 | RVA: 0x005ED2E0 | VA: 0x009ED2E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall clear6Fields_5EBE30(_DWORD *this)
{
  *this = 0;
  *(this + 1) = 0;
  *(this + 2) = 0;
  *(this + 3) = 0;
  *(this + 4) = 0;
  *(this + 5) = 0;
  return this;
}

//======================================================================
// clear2Fields_5EBE50
// FO: 0x005EB250 | RVA: 0x005EBE50 | VA: 0x009EBE50 | address: VERIFIED
// 1.1.0 FO: 0x005EC700 | RVA: 0x005ED300 | VA: 0x009ED300 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear2Fields_5EBE50(_DWORD *this)
{
  *this = 0;
  *(this + 1) = 0;
  return 0;
}

//======================================================================
// sub_5EBE60
// FO: 0x005EB260 | RVA: 0x005EBE60 | VA: 0x009EBE60 | address: VERIFIED
// 1.1.0 FO: 0x005EC710 | RVA: 0x005ED310 | VA: 0x009ED310 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_5EBE60(int this)
{
  *(_DWORD *)(this + 0x18) = 0;
  *(_DWORD *)(this + 0x1C) = 4;
  *(_BYTE *)(this + 0x20) = 0;
  *(_DWORD *)(this + 0x24) = 1;
  *(_DWORD *)(this + 0x28) = 0;
  *(_DWORD *)(this + 0x2C) = 0;
  *(_DWORD *)(this + 0x34) = 0;
  *(_DWORD *)(this + 0x38) = 0xF;
  *(_DWORD *)(this + 0x3C) = 0;
  *(_DWORD *)(this + 0x30) = 0xFFFFFFFF;
  *(_DWORD *)(this + 0x40) = 0;
  *(_BYTE *)(this + 0x44) = 0;
  *(_DWORD *)(this + 0x48) = 0;
  *(_DWORD *)(this + 0x4C) = 0;
  return 0;
}

//======================================================================
// sub_5EBEB0
// FO: 0x005EB2B0 | RVA: 0x005EBEB0 | VA: 0x009EBEB0 | address: VERIFIED
// 1.1.0 FO: 0x005EC760 | RVA: 0x005ED360 | VA: 0x009ED360 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_DWORD *__thiscall sub_5EBEB0(_DWORD *this)
{
  *this = 0;
  *(this + 1) = 0;
  *(this + 2) = 0;
  *(this + 3) = 0;
  *(this + 4) = 0;
  *(this + 5) = 0;
  *(this + 6) = 0;
  *(this + 7) = 4;
  *((_BYTE *)this + 0x20) = 0;
  *(this + 9) = 1;
  *(this + 0xA) = 0;
  *(this + 0xB) = 0;
  *(this + 0xD) = 0;
  *(this + 0xE) = 0xF;
  *(this + 0xF) = 0;
  *(this + 0xC) = 0xFFFFFFFF;
  *(this + 0x10) = 0;
  *((_BYTE *)this + 0x44) = 0;
  *(this + 0x12) = 0;
  *(this + 0x13) = 0;
  return this;
}

//======================================================================
// GetGlobalPointer
// FO: 0x005EB330 | RVA: 0x005EBF30 | VA: 0x009EBF30 | address: VERIFIED
// 1.1.0 FO: 0x005EC7E0 | RVA: 0x005ED3E0 | VA: 0x009ED3E0 | code: same
// called by: memCard_beginOperation_5EC0B0
//======================================================================
_DWORD *GetGlobalPointer()
{
  return dword_E88A90;
}
// E88A90: using guessed type _DWORD dword_E88A90[8];

//======================================================================
// sub_5EBF40
// FO: 0x005EB340 | RVA: 0x005EBF40 | VA: 0x009EBF40 | address: VERIFIED
// 1.1.0 FO: 0x005EC7F0 | RVA: 0x005ED3F0 | VA: 0x009ED3F0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
GExit *sub_5EBF40()
{
  return &stru_E88AF8;
}

//======================================================================
// getGExit
// FO: 0x005EB350 | RVA: 0x005EBF50 | VA: 0x009EBF50 | address: VERIFIED
// 1.1.0 FO: 0x005EC800 | RVA: 0x005ED400 | VA: 0x009ED400 | code: same
// called by: nobody found
//======================================================================
DWORD *getGExit()
{
  return &stru_E88AF8.a_18;
}

//======================================================================
// sub_5EBF60
// FO: 0x005EB360 | RVA: 0x005EBF60 | VA: 0x009EBF60 | address: VERIFIED
// 1.1.0 FO: 0x005EC810 | RVA: 0x005ED410 | VA: 0x009ED410 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
GExit *sub_5EBF60()
{
  return &stru_E88AB0;
}

//======================================================================
// memoryCard_DataAddrGet_maybe
// FO: 0x005EB370 | RVA: 0x005EBF70 | VA: 0x009EBF70 | address: VERIFIED
// 1.1.0 FO: 0x005EC820 | RVA: 0x005ED420 | VA: 0x009ED420 | code: same
// called by: CheckMemoryCardStatus, SetMemoryCardRange, SsTermMain::move, cCard::firstCheck00, cCard::initialize, memCard_beginOperation_5EC0B0, memCard_getActivePad_5EC3F0, memCard_initInstance_5EC380 (+4 more)
//======================================================================
void *memoryCard_DataAddrGet_maybe()
{
  return &unk_82F368;
}

//======================================================================
// THIS_PTR_ADDR_5ED430
// FO: 0x005EB380 | RVA: 0x005EBF80 | VA: 0x009EBF80 | address: VERIFIED
// 1.1.0 FO: 0x005EC830 | RVA: 0x005ED430 | VA: 0x009ED430 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_5ED430(void *this)
{
  return this;
}

//======================================================================
// get_dword_this_14_5ED440
// FO: 0x005EB390 | RVA: 0x005EBF90 | VA: 0x009EBF90 | address: VERIFIED
// 1.1.0 FO: 0x005EC840 | RVA: 0x005ED440 | VA: 0x009ED440 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_14_5ED440(_DWORD *this)
{
  return *(this + 5);
}

//======================================================================
// clear2Fields_5EBFA0
// FO: 0x005EB3A0 | RVA: 0x005EBFA0 | VA: 0x009EBFA0 | address: VERIFIED
// 1.1.0 FO: 0x005EC850 | RVA: 0x005ED450 | VA: 0x009ED450 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear2Fields_5EBFA0(_DWORD *this)
{
  *(this + 7) = 0;
  *(this + 8) = 0;
  return 0;
}

//======================================================================
// copy1Fields_5EBFB0
// FO: 0x005EB3B0 | RVA: 0x005EBFB0 | VA: 0x009EBFB0 | address: VERIFIED
// 1.1.0 FO: 0x005EC860 | RVA: 0x005ED460 | VA: 0x009ED460 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __thiscall copy1Fields_5EBFB0(unsigned int *this)
{
  unsigned int v1; // eax

  v1 = *(this + 0xD);
  return v1 >= *(this + 6) && v1 <= *(this + 7);
}

//======================================================================
// compare_5EBFD0
// FO: 0x005EB3D0 | RVA: 0x005EBFD0 | VA: 0x009EBFD0 | address: VERIFIED
// 1.1.0 FO: 0x005EC880 | RVA: 0x005ED480 | VA: 0x009ED480 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __thiscall compare_5EBFD0(_DWORD *this, char a2)
{
  return ((1 << a2) & *(this + 0xF)) != 0;
}

//======================================================================
// sub_5EC000
// FO: 0x005EB400 | RVA: 0x005EC000 | VA: 0x009EC000 | address: VERIFIED
// 1.1.0 FO: 0x005EC8B0 | RVA: 0x005ED4B0 | VA: 0x009ED4B0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
BOOL __thiscall sub_5EC000(_BYTE *this)
{
  return *(this + 0x40) || *(this + 0x41);
}

//======================================================================
// SetMemoryCardRange
// FO: 0x005EB420 | RVA: 0x005EC020 | VA: 0x009EC020 | address: VERIFIED
// 1.1.0 FO: 0x005EC8D0 | RVA: 0x005ED4D0 | VA: 0x009ED4D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: systemRestartInit
//======================================================================
char __cdecl SetMemoryCardRange(unsigned int a1, unsigned int a2, char a3)
{
  void *maybe; // eax

  maybe = memoryCard_DataAddrGet_maybe();
  SetSelectionRange((int)maybe, a1, a2, a3, 1);
  return 1;
}

//======================================================================
// r0_5ED510
// FO: 0x005EB460 | RVA: 0x005EC060 | VA: 0x009EC060 | address: VERIFIED
// 1.1.0 FO: 0x005EC910 | RVA: 0x005ED510 | VA: 0x009ED510 | code: same
// called by: nobody found
//======================================================================
int r0_5ED510()
{
  return 0;
}

//======================================================================
// memCard_setObjectFlag_5EC070
// FO: 0x005EB470 | RVA: 0x005EC070 | VA: 0x009EC070 | address: VERIFIED
// 1.1.0 FO: 0x005EC920 | RVA: 0x005ED520 | VA: 0x009ED520 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: titleStart
//======================================================================
_BYTE *__cdecl memCard_setObjectFlag_5EC070(int a1, int a2)
{
  _BYTE *maybe; // eax

  maybe = memoryCard_DataAddrGet_maybe();
  return SetObjectFlag(maybe, a1, a2);
}

//======================================================================
// CheckMemoryCardStatus
// FO: 0x005EB490 | RVA: 0x005EC090 | VA: 0x009EC090 | address: VERIFIED
// 1.1.0 FO: 0x005EC940 | RVA: 0x005ED540 | VA: 0x009ED540 | code: same
// called by: titleStart
//======================================================================
BOOL CheckMemoryCardStatus()
{
  _BYTE *memoryCardData; // eax

  memoryCardData = memoryCard_DataAddrGet_maybe();
  return memoryCardData[0x40] || memoryCardData[0x41];
}

//======================================================================
// memCard_beginOperation_5EC0B0
// FO: 0x005EB4B0 | RVA: 0x005EC0B0 | VA: 0x009EC0B0 | address: VERIFIED
// 1.1.0 FO: 0x005EC960 | RVA: 0x005ED560 | VA: 0x009ED560 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl memCard_beginOperation_5EC0B0(int a1, int a2)
{
  int v2; // ecx
  _DWORD *GlobalPointer; // eax
  _DWORD *v4; // eax
  char v6[4]; // [esp+0h] [ebp-4h] BYREF

  *(_DWORD *)v6 = v2;
  memoryCard_DataAddrGet_maybe();
  dword_E88B5C = a2;
  GlobalPointer = GetGlobalPointer();
  if ( !Close_File_With_Size_Check(GlobalPointer, v6) )
    return 1;
  v4 = GetGlobalPointer();
  return InitEventHandler(v4, a1, 1, (int)&dword_E88B5C);
}
// 5ED563: variable 'v2' is possibly undefined
// E88B5C: using guessed type int dword_E88B5C;

//======================================================================
// getGameModeCategory_5EC130
// FO: 0x005EB530 | RVA: 0x005EC130 | VA: 0x009EC130 | address: VERIFIED
// 1.1.0 FO: 0x005EC9E0 | RVA: 0x005ED5E0 | VA: 0x009ED5E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int getGameModeCategory_5EC130()
{
  Flags_SYSTEM_0 Flags_SYSTEM_0_54; // ecx
  int result; // eax

  Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54;
  result = 1;
  if ( (Flags_SYSTEM_0_54 & 0xC0001000) != 0 )
    return 3;
  if ( (Flags_SYSTEM_0_54 & 0x2100) != 0 )
    return 2;
  return result;
}

//======================================================================
// getSubChapterSection
// FO: 0x005EB5B0 | RVA: 0x005EC1B0 | VA: 0x009EC1B0 | address: VERIFIED
// 1.1.0 FO: 0x005ECA60 | RVA: 0x005ED660 | VA: 0x009ED660 | code: same
// called by: DiedemoExec, R100_LanguageSelect, R333EventS10, SceSetChapterEnd, gameOption, gameRoomInit, gameStageInit, titleAda (+7 more)
//======================================================================
void __cdecl getSubChapterSection(int a1, int a2, int no)
{
  int chap; // [esp+0h] [ebp-8h] BYREF
  int sect; // [esp+4h] [ebp-4h] BYREF

  chap = 0;
  sect = 0;
  if ( a2 == 0xA
    && (pG->Flags_SYSTEM_0_54 & (SYS_PS2_ADA_GAME|SYS_SCREEN_SHOT|SYS_INVISIBLE|SYS_OMAKE_ETC_GAME|SYS_OMAKE_ADA_GAME)) == 0
    && no >= 0 )
  {
    getChapterSection_0((CHAPTER_NO)no, &chap, &sect);
  }
}

//======================================================================
// call_InitAsyncObject_5EC230
// FO: 0x005EB630 | RVA: 0x005EC230 | VA: 0x009EC230 | address: VERIFIED
// 1.1.0 FO: 0x005ECAE0 | RVA: 0x005ED6E0 | VA: 0x009ED6E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __thiscall call_InitAsyncObject_5EC230(_DWORD *this, int a2, int a3, int a4, int a5)
{
  int v5; // eax

  v5 = *(this + 7);
  return !v5 || v5 == 0xFFFFFFFF || a5 && !InitAsyncObject(this + 1);
}

//======================================================================
// uses_true_5ED1E0_CloseFileHandle_5EC270
// FO: 0x005EB670 | RVA: 0x005EC270 | VA: 0x009EC270 | address: VERIFIED
// 1.1.0 FO: 0x005ECB20 | RVA: 0x005ED720 | VA: 0x009ED720 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall uses_true_5ED1E0_CloseFileHandle_5EC270(_DWORD *this, _DWORD *a2, _DWORD *a3)
{
  char result; // al

  result = true_5ED1E0();
  if ( result )
  {
    if ( a3 )
      *a3 = *(this + 6);
    if ( a2 )
      *a2 = *(this + 2);
    *(this + 7) = 0;
    *(this + 8) = 0;
    CloseFileHandle(this + 1);
    return 1;
  }
  return result;
}

//======================================================================
// copy1Fields_5EC2E0
// FO: 0x005EB6E0 | RVA: 0x005EC2E0 | VA: 0x009EC2E0 | address: VERIFIED
// 1.1.0 FO: 0x005ECB90 | RVA: 0x005ED790 | VA: 0x009ED790 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __thiscall copy1Fields_5EC2E0(_DWORD *this, int a2, int a3, int a4, int a5, int a6, int a7)
{
  BOOL result; // eax
  int v8; // eax

  result = 0;
  if ( a6 )
  {
    v8 = *(this + 7);
    if ( !v8 || v8 == 0xFFFFFFFF )
      return 1;
  }
  return result;
}

//======================================================================
// call_InitAsyncObject_5EC310
// FO: 0x005EB710 | RVA: 0x005EC310 | VA: 0x009EC310 | address: VERIFIED
// 1.1.0 FO: 0x005ECBC0 | RVA: 0x005ED7C0 | VA: 0x009ED7C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __thiscall call_InitAsyncObject_5EC310(_DWORD *this, int a2, int a3, int a4, int a5, int a6)
{
  BOOL result; // eax
  int v7; // eax
  _DWORD *v8; // ecx

  result = 0;
  if ( a6 )
  {
    v7 = *(this + 7);
    if ( !v7 )
      return 1;
    if ( v7 == 0xFFFFFFFF )
      return 1;
    v8 = this + 1;
    if ( v8 )
    {
      if ( !InitAsyncObject(v8) )
        return 1;
    }
  }
  return result;
}

//======================================================================
// QlocSetActivePad_mb
// FO: 0x005EB750 | RVA: 0x005EC350 | VA: 0x009EC350 | address: VERIFIED
// 1.1.0 FO: 0x005ECC00 | RVA: 0x005ED800 | VA: 0x009ED800 | code: same
// called by: titleStart
//======================================================================
void __cdecl QlocSetActivePad_mb(int padNo)
{
  g_QlocPad_ActivePadNo = padNo;
}
// E88B50: using guessed type int g_QlocPad_ActivePadNo;

//======================================================================
// QlocGetActivePad_mb
// FO: 0x005EB760 | RVA: 0x005EC360 | VA: 0x009EC360 | address: VERIFIED
// 1.1.0 FO: 0x005ECC10 | RVA: 0x005ED810 | VA: 0x009ED810 | code: same
// called by: Controller_SetVibration, DiedemoExec, Joy_copyActivePadToFirst_563BC0, PadRead, R100_LanguageSelect, R333EventS10, SceSetChapterEnd, VibControl (+15 more)
//======================================================================
int __cdecl QlocGetActivePad_mb()
{
  return g_QlocPad_ActivePadNo;
}
// E88B50: using guessed type int g_QlocPad_ActivePadNo;

//======================================================================
// FALSE_5ED820
// FO: 0x005EB770 | RVA: 0x005EC370 | VA: 0x009EC370 | address: VERIFIED
// 1.1.0 FO: 0x005ECC20 | RVA: 0x005ED820 | VA: 0x009ED820 | code: same
// called by: nobody found
//======================================================================
int FALSE_5ED820()
{
  return 0;
}

//======================================================================
// memCard_initInstance_5EC380
// FO: 0x005EB780 | RVA: 0x005EC380 | VA: 0x009EC380 | address: VERIFIED
// 1.1.0 FO: 0x005ECC30 | RVA: 0x005ED830 | VA: 0x009ED830 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char memCard_initInstance_5EC380()
{
  memoryCard_DataAddrGet_maybe();
  return 1;
}

//======================================================================
// memCard_isSlotBitSet_5EC390
// FO: 0x005EB790 | RVA: 0x005EC390 | VA: 0x009EC390 | address: VERIFIED
// 1.1.0 FO: 0x005ECC40 | RVA: 0x005ED840 | VA: 0x009ED840 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __cdecl memCard_isSlotBitSet_5EC390(char a1)
{
  return ((1 << a1) & *((_DWORD *)memoryCard_DataAddrGet_maybe() + 0xF)) != 0;
}

//======================================================================
// memCard_isCursorInRange_5EC3C0
// FO: 0x005EB7C0 | RVA: 0x005EC3C0 | VA: 0x009EC3C0 | address: VERIFIED
// 1.1.0 FO: 0x005ECC70 | RVA: 0x005ED870 | VA: 0x009ED870 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL memCard_isCursorInRange_5EC3C0()
{
  _DWORD *maybe; // eax
  unsigned int v1; // ecx

  maybe = memoryCard_DataAddrGet_maybe();
  v1 = maybe[0xD];
  return v1 >= maybe[6] && v1 <= maybe[7];
}

//======================================================================
// memCard_getActivePad_5EC3F0
// FO: 0x005EB7F0 | RVA: 0x005EC3F0 | VA: 0x009EC3F0 | address: VERIFIED
// 1.1.0 FO: 0x005ECCA0 | RVA: 0x005ED8A0 | VA: 0x009ED8A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: titleStart
//======================================================================
int memCard_getActivePad_5EC3F0()
{
  _DWORD *maybe; // eax

  maybe = memoryCard_DataAddrGet_maybe();
  return initQlocGetActivePad_mb(maybe);
}

//======================================================================
// wrap_strcat_s_5EC400
// FO: 0x005EB800 | RVA: 0x005EC400 | VA: 0x009EC400 | address: VERIFIED
// 1.1.0 FO: 0x005ECCB0 | RVA: 0x005ED8B0 | VA: 0x009ED8B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
errno_t __cdecl wrap_strcat_s_5EC400(char *Destination, char *Source)
{
  return strcat_s(Destination, 0x40u, Source);
}

//======================================================================
// AchievementUnlock
// FO: 0x005EB820 | RVA: 0x005EC420 | VA: 0x009EC420 | address: VERIFIED
// 1.1.0 FO: 0x005ECCD0 | RVA: 0x005ED8D0 | VA: 0x009ED8D0 | code: same
// called by: R221Main, R332EventS10, em2f_R1_Critical, r101_Event30, r101_execOperator, r117_EventAshleyFind, r119_EventGolemAppear, r11f_Eventxxx (+5 more)
//======================================================================
int __cdecl AchievementUnlock(int Value)
{
  char tmp[4]; // [esp+0h] [ebp-48h] BYREF
  char Buffer[64]; // [esp+4h] [ebp-44h] BYREF

  _itoa_s(Value, tmp, 3u, 0xA);
  sprintf(Buffer, "ACHIEVEMENT_");
  strcat_s(Buffer, 0x40u, tmp);
  if ( bSteam )
    Steam_UnlockAchievementById(Buffer);
  return 0;
}
// 866D10: using guessed type char bSteam;

//======================================================================
// clear2Fields_5EC4B0
// FO: 0x005EB8B0 | RVA: 0x005EC4B0 | VA: 0x009EC4B0 | address: VERIFIED
// 1.1.0 FO: 0x005ECD60 | RVA: 0x005ED960 | VA: 0x009ED960 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear2Fields_5EC4B0(_DWORD *this)
{
  *(this + 6) = 0;
  *(this + 7) = 0;
  return 0;
}

//======================================================================
// GExit::clear
// FO: 0x005EB8C0 | RVA: 0x005EC4C0 | VA: 0x009EC4C0 | address: VERIFIED
// 1.1.0 FO: 0x005ECD70 | RVA: 0x005ED970 | VA: 0x009ED970 | code: same
// called by: GExitClear
//======================================================================
GExit *__thiscall GExit::clear(GExit *this)
{
  this->a_0 = 0;
  this->a_4 = 0;
  this->a_8 = 0;
  this->a_C = 0;
  this->hFile_10 = 0;
  this->a_14 = 0;
  this->a_18 = 0;
  this->NeedClear_1C = 0;
  return this;
}

//======================================================================
// GExit::ClearIfNeed
// FO: 0x005EB8F0 | RVA: 0x005EC4F0 | VA: 0x009EC4F0 | address: VERIFIED
// 1.1.0 FO: 0x005ECDA0 | RVA: 0x005ED9A0 | VA: 0x009ED9A0 | code: same
// called by: atexit_fn
//======================================================================
void __thiscall GExit::ClearIfNeed(GExit *this)
{
  if ( this->NeedClear_1C )
    GExit::Clear(this);
}

//======================================================================
// ProcessObjectState
// FO: 0x005EB900 | RVA: 0x005EC500 | VA: 0x009EC500 | address: VERIFIED
// 1.1.0 FO: 0x005ECDB0 | RVA: 0x005ED9B0 | VA: 0x009ED9B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: uses_ProcessObjectState_ProcessObjectAction_5EC640
//======================================================================
char __thiscall ProcessObjectState(_DWORD *this, _DWORD *a2)
{
  if ( !true_5ED1E0() || this[7] != 0x101 )
    return 0;
  if ( a2 )
    *a2 = this[5];
  this[7] = 1;
  CloseFileHandle(this);
  return 1;
}

//======================================================================
// ProcessObjectAction
// FO: 0x005EB950 | RVA: 0x005EC550 | VA: 0x009EC550 | address: VERIFIED
// 1.1.0 FO: 0x005ECE00 | RVA: 0x005EDA00 | VA: 0x009EDA00 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: uses_ProcessObjectState_ProcessObjectAction_5EC640
//======================================================================
char __thiscall ProcessObjectAction(_DWORD *this, _DWORD *a2)
{
  char result; // al

  result = true_5ED1E0();
  if ( result )
  {
    if ( a2 )
      *a2 = this[5];
    this[7] = 2;
    CloseFileHandle(this);
    return 1;
  }
  return result;
}

//======================================================================
// process_and_set_state_3
// FO: 0x005EB9A0 | RVA: 0x005EC5A0 | VA: 0x009EC5A0 | address: VERIFIED
// 1.1.0 FO: 0x005ECE50 | RVA: 0x005EDA50 | VA: 0x009EDA50 | code: same
// called by: uses_ProcessObjectState_ProcessObjectAction_5EC640
//======================================================================
char __thiscall process_and_set_state_3(_DWORD *this, _DWORD *a2)
{
  char result; // al

  result = true_5ED1E0();
  if ( result )
  {
    if ( a2 )
      *a2 = *(this + 5);
    *(this + 7) = 3;
    CloseFileHandle(this);
    return 1;
  }
  return result;
}

//======================================================================
// Close_File_And_Return_Size
// FO: 0x005EB9F0 | RVA: 0x005EC5F0 | VA: 0x009EC5F0 | address: VERIFIED
// 1.1.0 FO: 0x005ECEA0 | RVA: 0x005EDAA0 | VA: 0x009EDAA0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: uses_ProcessObjectState_ProcessObjectAction_5EC640
//======================================================================
char __thiscall Close_File_And_Return_Size(_DWORD *this, _DWORD *a2)
{
  if ( !true_5ED1E0() || this[7] != 0x104 )
    return 0;
  if ( a2 )
    *a2 = this[5];
  this[7] = 4;
  CloseFileHandle(this);
  return 1;
}

//======================================================================
// uses_ProcessObjectState_ProcessObjectAction_5EC640
// FO: 0x005EBA40 | RVA: 0x005EC640 | VA: 0x009EC640 | address: VERIFIED
// 1.1.0 FO: 0x005ECEF0 | RVA: 0x005EDAF0 | VA: 0x009EDAF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall uses_ProcessObjectState_ProcessObjectAction_5EC640(_DWORD *this, _DWORD *a2)
{
  char result; // al

  result = 1;
  switch ( *(this + 7) )
  {
    case 0x101:
      result = ProcessObjectState(this, a2);
      break;
    case 0x102:
      result = ProcessObjectAction(this, a2);
      break;
    case 0x103:
      result = process_and_set_state_3_xref(this, a2);
      break;
    case 0x104:
      result = Close_File_And_Return_Size(this, a2);
      break;
    default:
      return result;
  }
  return result;
}

//======================================================================
// FALSE_5EDB50
// FO: 0x005EBAA0 | RVA: 0x005EC6A0 | VA: 0x009EC6A0 | address: VERIFIED
// 1.1.0 FO: 0x005ECF50 | RVA: 0x005EDB50 | VA: 0x009EDB50 | code: same
// called by: nobody found
//======================================================================
int __stdcall FALSE_5EDB50(int a1, int a2)
{
  return 0;
}

//======================================================================
// FALSE_5EDB60
// FO: 0x005EBAB0 | RVA: 0x005EC6B0 | VA: 0x009EC6B0 | address: VERIFIED
// 1.1.0 FO: 0x005ECF60 | RVA: 0x005EDB60 | VA: 0x009EDB60 | code: same
// called by: nobody found
//======================================================================
int __stdcall FALSE_5EDB60(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return 0;
}

//======================================================================
// returnThis_5EC6C0
// FO: 0x005EBAC0 | RVA: 0x005EC6C0 | VA: 0x009EC6C0 | address: VERIFIED
// 1.1.0 FO: 0x005ECF70 | RVA: 0x005EDB70 | VA: 0x009EDB70 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *__thiscall returnThis_5EC6C0(void *this, int a2, int a3, int a4, int a5, int a6)
{
  return this;
}

//======================================================================
// FALSE_5EDB80
// FO: 0x005EBAD0 | RVA: 0x005EC6D0 | VA: 0x009EC6D0 | address: VERIFIED
// 1.1.0 FO: 0x005ECF80 | RVA: 0x005EDB80 | VA: 0x009EDB80 | code: same
// called by: nobody found
//======================================================================
int __stdcall FALSE_5EDB80(int a1, int a2)
{
  return 0;
}

//======================================================================
// FALSE_5EDB90
// FO: 0x005EBAE0 | RVA: 0x005EC6E0 | VA: 0x009EC6E0 | address: VERIFIED
// 1.1.0 FO: 0x005ECF90 | RVA: 0x005EDB90 | VA: 0x009EDB90 | code: same
// called by: nobody found
//======================================================================
int FALSE_5EDB90()
{
  return 0;
}

//======================================================================
// call_CloseFileHandle_5EC6F0
// FO: 0x005EBAF0 | RVA: 0x005EC6F0 | VA: 0x009EC6F0 | address: VERIFIED
// 1.1.0 FO: 0x005ECFA0 | RVA: 0x005EDBA0 | VA: 0x009EDBA0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall call_CloseFileHandle_5EC6F0(_DWORD *this)
{
  *(this + 7) = 0;
  CloseFileHandle(this);
  return 0;
}

//======================================================================
// FALSE_5EDBC0
// FO: 0x005EBB10 | RVA: 0x005EC710 | VA: 0x009EC710 | address: VERIFIED
// 1.1.0 FO: 0x005ECFC0 | RVA: 0x005EDBC0 | VA: 0x009EDBC0 | code: same
// called by: nobody found
//======================================================================
int __stdcall FALSE_5EDBC0(int a1, int a2, int a3)
{
  return 0;
}

//======================================================================
// call_CloseFileHandle_5EC720
// FO: 0x005EBB20 | RVA: 0x005EC720 | VA: 0x009EC720 | address: VERIFIED
// 1.1.0 FO: 0x005ECFD0 | RVA: 0x005EDBD0 | VA: 0x009EDBD0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall call_CloseFileHandle_5EC720(_DWORD *this, int a2, int a3, int a4)
{
  *(this + 7) = 0;
  CloseFileHandle(this);
  return 0;
}

//======================================================================
// FALSE_5EDBF0
// FO: 0x005EBB40 | RVA: 0x005EC740 | VA: 0x009EC740 | address: VERIFIED
// 1.1.0 FO: 0x005ECFF0 | RVA: 0x005EDBF0 | VA: 0x009EDBF0 | code: same
// called by: nobody found
//======================================================================
int __stdcall FALSE_5EDBF0(int a1, int a2, int a3)
{
  return 0;
}

//======================================================================
// call_CloseFileHandle_5EC750
// FO: 0x005EBB50 | RVA: 0x005EC750 | VA: 0x009EC750 | address: VERIFIED
// 1.1.0 FO: 0x005ED000 | RVA: 0x005EDC00 | VA: 0x009EDC00 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall call_CloseFileHandle_5EC750(_DWORD *this, int a2, int a3, int a4)
{
  *(this + 7) = 0;
  CloseFileHandle(this);
  return 0;
}

//======================================================================
// returnThis_5EC770
// FO: 0x005EBB70 | RVA: 0x005EC770 | VA: 0x009EC770 | address: VERIFIED
// 1.1.0 FO: 0x005ED020 | RVA: 0x005EDC20 | VA: 0x009EDC20 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *__thiscall returnThis_5EC770(void *this, int a2, int a3)
{
  return this;
}

//======================================================================
// call_CloseFileHandle_5EC780
// FO: 0x005EBB80 | RVA: 0x005EC780 | VA: 0x009EC780 | address: VERIFIED
// 1.1.0 FO: 0x005ED030 | RVA: 0x005EDC30 | VA: 0x009EDC30 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall call_CloseFileHandle_5EC780(_DWORD *this, int a2, int a3)
{
  int v4; // [esp+4h] [ebp-4h]

  if ( v4 == 0x3E5 )
  {
    *(this + 7) = 0x103;
    return 0x3E5;
  }
  else
  {
    *(this + 7) = 0;
    CloseFileHandle(this);
    return v4;
  }
}
// 5EDC3E: variable 'v4' is possibly undefined

//======================================================================
// returnThis_5EC7D0
// FO: 0x005EBBD0 | RVA: 0x005EC7D0 | VA: 0x009EC7D0 | address: VERIFIED
// 1.1.0 FO: 0x005ED080 | RVA: 0x005EDC80 | VA: 0x009EDC80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *__thiscall returnThis_5EC7D0(void *this, int a2, int a3)
{
  return this;
}

//======================================================================
// call_CloseFileHandle_5EC7E0
// FO: 0x005EBBE0 | RVA: 0x005EC7E0 | VA: 0x009EC7E0 | address: VERIFIED
// 1.1.0 FO: 0x005ED090 | RVA: 0x005EDC90 | VA: 0x009EDC90 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall call_CloseFileHandle_5EC7E0(_DWORD *this, int a2, int a3)
{
  int v4; // [esp+4h] [ebp-4h]

  if ( v4 == 0x3E5 )
  {
    *(this + 7) = 0x103;
    return 0x3E5;
  }
  else
  {
    *(this + 7) = 0;
    CloseFileHandle(this);
    return v4;
  }
}
// 5EDC9E: variable 'v4' is possibly undefined

//======================================================================
// FALSE_5EDCE0
// FO: 0x005EBC30 | RVA: 0x005EC830 | VA: 0x009EC830 | address: VERIFIED
// 1.1.0 FO: 0x005ED0E0 | RVA: 0x005EDCE0 | VA: 0x009EDCE0 | code: same
// called by: nobody found
//======================================================================
int FALSE_5EDCE0()
{
  return 0;
}

//======================================================================
// call_CloseFileHandle_5EC840
// FO: 0x005EBC40 | RVA: 0x005EC840 | VA: 0x009EC840 | address: VERIFIED
// 1.1.0 FO: 0x005ED0F0 | RVA: 0x005EDCF0 | VA: 0x009EDCF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall call_CloseFileHandle_5EC840(_DWORD *this)
{
  *(this + 7) = 0;
  CloseFileHandle(this);
  return 0;
}

//======================================================================
// GExit_conditionalClear
// FO: 0x005EBC60 | RVA: 0x005EC860 | VA: 0x009EC860 | address: VERIFIED
// 1.1.0 FO: 0x005ED110 | RVA: 0x005EDD10 | VA: 0x009EDD10 | code: same
// called by: GExit::Decreator, clear6Fields_5EC910
//======================================================================
DWORD __thiscall GExit_conditionalClear(GExit *this)
{
  DWORD clearState; // eax

  if ( (this->NeedClear_1C & 0x100) != 0 )
  {
    GExit::Clear(this);
    clearState = this->NeedClear_1C != 0x101 ? 4 : 1;
    this->NeedClear_1C = clearState;
  }
  return clearState;
}

//======================================================================
// clear6Fields_5EC8A0
// FO: 0x005EBCA0 | RVA: 0x005EC8A0 | VA: 0x009EC8A0 | address: VERIFIED
// 1.1.0 FO: 0x005ED150 | RVA: 0x005EDD50 | VA: 0x009EDD50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall clear6Fields_5EC8A0(_DWORD *this)
{
  *this = 0;
  *(this + 1) = 0;
  *(this + 2) = 0;
  *(this + 3) = 0;
  *(this + 4) = 0;
  *(this + 5) = 0;
  return this;
}

//======================================================================
// clear4Fields_5EC8C0
// FO: 0x005EBCC0 | RVA: 0x005EC8C0 | VA: 0x009EC8C0 | address: VERIFIED
// 1.1.0 FO: 0x005ED170 | RVA: 0x005EDD70 | VA: 0x009EDD70 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear4Fields_5EC8C0(int this)
{
  *(_DWORD *)(this + 0x3C) = 0;
  *(_DWORD *)(this + 0x40) = 0;
  *(_DWORD *)(this + 0x44) = 0;
  *(_BYTE *)(this + 0x38) = 0;
  return 0;
}

//======================================================================
// sub_5EC8E0
// FO: 0x005EBCE0 | RVA: 0x005EC8E0 | VA: 0x009EC8E0 | address: VERIFIED
// 1.1.0 FO: 0x005ED190 | RVA: 0x005EDD90 | VA: 0x009EDD90 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_5EC8E0(_DWORD *this)
{
  return this[0x10];
}

//======================================================================
// field_set_0x10_5EC8F0
// FO: 0x005EBCF0 | RVA: 0x005EC8F0 | VA: 0x009EC8F0 | address: VERIFIED
// 1.1.0 FO: 0x005ED1A0 | RVA: 0x005EDDA0 | VA: 0x009EDDA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_set_0x10_5EC8F0(_DWORD *this, int a2)
{
  *(this + 0x10) = a2;
  return a2;
}

//======================================================================
// false_5EDDB0
// FO: 0x005EBD00 | RVA: 0x005EC900 | VA: 0x009EC900 | address: VERIFIED
// 1.1.0 FO: 0x005ED1B0 | RVA: 0x005EDDB0 | VA: 0x009EDDB0 | code: same
// called by: GExit::Decreator, uses_true_5ED1E0_false_5EDDB0_5ECD30, uses_true_5ED1E0_false_5EDDB0_5ECD90
//======================================================================
int false_5EDDB0()
{
  return 0;
}

//======================================================================
// clear6Fields_5EC910
// FO: 0x005EBD10 | RVA: 0x005EC910 | VA: 0x009EC910 | address: VERIFIED
// 1.1.0 FO: 0x005ED1C0 | RVA: 0x005EDDC0 | VA: 0x009EDDC0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall clear6Fields_5EC910(_DWORD *this)
{
  *this = 0;
  *(this + 1) = 0;
  *(this + 2) = 0;
  *(this + 3) = 0;
  *(this + 4) = 0;
  *(this + 5) = 0;
  return this;
}

//======================================================================
// sub_5EC940
// FO: 0x005EBD40 | RVA: 0x005EC940 | VA: 0x009EC940 | address: VERIFIED
// 1.1.0 FO: 0x005ED1F0 | RVA: 0x005EDDF0 | VA: 0x009EDDF0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_BYTE *__thiscall sub_5EC940(_BYTE *this, int a2)
{
  if ( *(this + 0x24 * a2 + 0x38) )
    return this + 0x24 * a2 + 0x18;
  else
    return 0;
}

//======================================================================
// State_Process
// FO: 0x005EBD70 | RVA: 0x005EC970 | VA: 0x009EC970 | address: VERIFIED
// 1.1.0 FO: 0x005ED220 | RVA: 0x005EDE20 | VA: 0x009EDE20 | code: same
// called by: nobody found
//======================================================================
// 状态处理：处理对象状态变化和相关操作
char __thiscall State_Process(_DWORD *state_obj, _DWORD *output_param)
{
  char process_result; // al
  int target_object_ptr; // eax

  process_result = true_5ED1E0();
  if ( process_result )
  {
    target_object_ptr = *(state_obj + 0x10);
    if ( target_object_ptr )
    {
      *(state_obj + 0x11) = 0;
      if ( output_param )
        *output_param = *(state_obj + 5);
      *(_BYTE *)(target_object_ptr + 0x20) = 1;
      ++*(state_obj + 0xF);
      *(state_obj + 0x10) = 0;
      CloseFileHandle(state_obj);
    }
    return 1;
  }
  return process_result;
}

//======================================================================
// call_true_5ED1E0_5EC9D0
// FO: 0x005EBDD0 | RVA: 0x005EC9D0 | VA: 0x009EC9D0 | address: VERIFIED
// 1.1.0 FO: 0x005ED280 | RVA: 0x005EDE80 | VA: 0x009EDE80 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Cleanup object at offset 0x40 and decrement counter
char __thiscall call_true_5ED1E0_5EC9D0(_DWORD *this, _DWORD *a2)
{
  char result; // al
  int v4; // eax

  result = true_5ED1E0();
  if ( result )
  {
    v4 = this[0x10];
    this[0x11] = 0;
    if ( v4 )
    {
      if ( a2 )
        *a2 = this[5];
      *(_BYTE *)(v4 + 0x20) = 0;
      --this[0xF];
      this[0x10] = 0;
    }
    return 1;
  }
  return result;
}

//======================================================================
// uses_true_5ED1E0_CloseFileHandle_5ECA20
// FO: 0x005EBE20 | RVA: 0x005ECA20 | VA: 0x009ECA20 | address: VERIFIED
// 1.1.0 FO: 0x005ED2D0 | RVA: 0x005EDED0 | VA: 0x009EDED0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall uses_true_5ED1E0_CloseFileHandle_5ECA20(_DWORD *this, _DWORD *a2)
{
  int v3; // ecx
  char result; // al
  int v5; // eax
  int v6; // eax

  v3 = *(this + 0x11) - 0x101;
  result = 1;
  if ( !v3 )
  {
    if ( true_5ED1E0() )
    {
      v6 = *(this + 0x10);
      if ( v6 )
      {
        *(this + 0x11) = 0;
        if ( a2 )
          *a2 = *(this + 5);
        *(_BYTE *)(v6 + 0x20) = 1;
        ++*(this + 0xF);
        *(this + 0x10) = 0;
        CloseFileHandle(this);
      }
      return 1;
    }
    return 0;
  }
  if ( v3 != 1 )
    return result;
  if ( !true_5ED1E0() )
    return 0;
  v5 = *(this + 0x10);
  *(this + 0x11) = 0;
  if ( !v5 )
    return 1;
  if ( a2 )
    *a2 = *(this + 5);
  *(_BYTE *)(v5 + 0x20) = 0;
  --*(this + 0xF);
  *(this + 0x10) = 0;
  return 1;
}

//======================================================================
// call_true_5ED1E0_5ECAE0
// FO: 0x005EBEE0 | RVA: 0x005ECAE0 | VA: 0x009ECAE0 | address: VERIFIED
// 1.1.0 FO: 0x005ED390 | RVA: 0x005EDF90 | VA: 0x009EDF90 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall call_true_5ED1E0_5ECAE0(_DWORD *this, unsigned int a2)
{
  return a2 < 4 && true_5ED1E0() && *(this + 0xF) == 0;
}

//======================================================================
// call_true_5ED1E0_5ECB20
// FO: 0x005EBF20 | RVA: 0x005ECB20 | VA: 0x009ECB20 | address: VERIFIED
// 1.1.0 FO: 0x005ED3D0 | RVA: 0x005EDFD0 | VA: 0x009EDFD0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall call_true_5ED1E0_5ECB20(_BYTE *this, int a2)
{
  int v3; // eax

  if ( a2 || !true_5ED1E0() )
    LOBYTE(v3) = 0;
  else
    return *(this + 0x38) != 0;
  return v3;
}

//======================================================================
// sub_5ECB60
// FO: 0x005EBF60 | RVA: 0x005ECB60 | VA: 0x009ECB60 | address: VERIFIED
// 1.1.0 FO: 0x005ED410 | RVA: 0x005EE010 | VA: 0x009EE010 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
unsigned int __thiscall sub_5ECB60(char *this)
{
  unsigned int result; // eax
  char *i; // ecx

  result = 0;
  for ( i = this + 0x38; *i; i += 0x24 )
  {
    if ( ++result )
      return 0xFFFFFFFF;
  }
  return result;
}

//======================================================================
// sub_5ECB80
// FO: 0x005EBF80 | RVA: 0x005ECB80 | VA: 0x009ECB80 | address: VERIFIED
// 1.1.0 FO: 0x005ED430 | RVA: 0x005EE030 | VA: 0x009EE030 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
char *__thiscall sub_5ECB80(char *this, unsigned int *a2)
{
  unsigned int v2; // eax
  char *v3; // edx

  v2 = 0;
  v3 = this + 0x38;
  while ( *v3 )
  {
    ++v2;
    v3 += 0x24;
    if ( v2 )
    {
      v2 = 0xFFFFFFFF;
      break;
    }
  }
  *a2 = v2;
  if ( v2 )
    return 0;
  else
    return this + 0x18;
}

//======================================================================
// InitializeStructure
// FO: 0x005EBFD0 | RVA: 0x005ECBD0 | VA: 0x009ECBD0 | address: VERIFIED
// 1.1.0 FO: 0x005ED480 | RVA: 0x005EE080 | VA: 0x009EE080 | code: same
// called by: uses_InitializeStructure_atexit_703080
//======================================================================
_DWORD *__thiscall InitializeStructure(_DWORD *this)
{
  *this = 0;
  *(this + 1) = 0;
  *(this + 2) = 0;
  *(this + 3) = 0;
  *(this + 4) = 0;
  *(this + 5) = 0;
  *(this + 6) = 0;
  *(this + 7) = 0;
  *(this + 8) = 0;
  *(this + 9) = 0;
  *(this + 0xA) = 0;
  *(this + 0xB) = 0;
  *(this + 0xF) = 0;
  *(this + 0x10) = 0;
  *(this + 0x11) = 0;
  *((_BYTE *)this + 0x38) = 0;
  return this;
}

//======================================================================
// call_true_5ED1E0_5ECC20
// FO: 0x005EC020 | RVA: 0x005ECC20 | VA: 0x009ECC20 | address: VERIFIED
// 1.1.0 FO: 0x005ED4D0 | RVA: 0x005EE0D0 | VA: 0x009EE0D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Process object array with validation and iteration
unsigned int __thiscall call_true_5ED1E0_5ECC20(_DWORD *this, unsigned int a2, int a3, int a4)
{
  unsigned int result; // eax
  int v6; // eax
  _BYTE *i; // ecx

  if ( a2 >= 4 || !true_5ED1E0() || this[0xF] )
    return 0xFFFFFFFF;
  v6 = 0;
  for ( i = this + 0xE; *i; i += 0x24 )
  {
    if ( ++v6 )
    {
      result = 0;
      this[0x10] = 0;
      return result;
    }
  }
  this[0x10] = this + 6;
  return 0;
}
// 5EE113: conditional instruction was optimized away because eax.4==0

//======================================================================
// call_true_5ED1E0_5ECCA0
// FO: 0x005EC0A0 | RVA: 0x005ECCA0 | VA: 0x009ECCA0 | address: VERIFIED
// 1.1.0 FO: 0x005ED550 | RVA: 0x005EE150 | VA: 0x009EE150 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
unsigned int __thiscall call_true_5ED1E0_5ECCA0(_DWORD *this, unsigned int a2, int a3, int a4)
{
  int v6; // eax
  _BYTE *i; // ecx

  if ( a2 >= 4 || !true_5ED1E0() || *(this + 0xF) )
    return 0xFFFFFFFF;
  *(this + 0x11) = 0x101;
  v6 = 0;
  for ( i = this + 0xE; *i; i += 0x24 )
  {
    if ( ++v6 )
    {
      *(this + 0x10) = 0;
      return 0;
    }
  }
  *(this + 0x10) = this + 6;
  return 0;
}
// 5EE19B: conditional instruction was optimized away because eax.4==0

//======================================================================
// uses_true_5ED1E0_false_5EDDB0_5ECD30
// FO: 0x005EC130 | RVA: 0x005ECD30 | VA: 0x009ECD30 | address: VERIFIED
// 1.1.0 FO: 0x005ED5E0 | RVA: 0x005EE1E0 | VA: 0x009EE1E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Initialize object pointer at offset 0x18 and 0x40
int __thiscall uses_true_5ED1E0_false_5EDDB0_5ECD30(int this, int a2)
{
  if ( a2 || !true_5ED1E0() || !*(_BYTE *)(this + 0x38) )
    return 1;
  *(_DWORD *)(this + 0x40) = this + 0x18;
  return false_5EDDB0();
}

//======================================================================
// uses_true_5ED1E0_false_5EDDB0_5ECD90
// FO: 0x005EC190 | RVA: 0x005ECD90 | VA: 0x009ECD90 | address: VERIFIED
// 1.1.0 FO: 0x005ED640 | RVA: 0x005EE240 | VA: 0x009EE240 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall uses_true_5ED1E0_false_5EDDB0_5ECD90(int this, int a2)
{
  if ( a2 || !true_5ED1E0() || !*(_BYTE *)(this + 0x38) )
    return 1;
  *(_DWORD *)(this + 0x44) = 0x102;
  *(_DWORD *)(this + 0x40) = this + 0x18;
  return false_5EDDB0();
}

//======================================================================
// GExit::Decreator
// FO: 0x005EC200 | RVA: 0x005ECE00 | VA: 0x009ECE00 | address: VERIFIED
// 1.1.0 FO: 0x005ED6B0 | RVA: 0x005EE2B0 | VA: 0x009EE2B0 | code: same
// called by: wrap_GExit_Decreator_704D30
//======================================================================
DWORD __thiscall GExit::Decreator(GExit *this)
{
  if ( !true_5ED1E0() )
    GExit::Clear(this);
  if ( *((_BYTE *)this + 0x38) && true_5ED1E0() && *((_BYTE *)this + 0x38) )
  {
    *((_DWORD *)this + 0x10) = &this->a_18;
    false_5EDDB0();
  }
  return GExit_conditionalClear((GExit *)&this->a_18);
}

//======================================================================
// SetSelectionRange
// FO: 0x005EC260 | RVA: 0x005ECE60 | VA: 0x009ECE60 | address: VERIFIED
// 1.1.0 FO: 0x005ED710 | RVA: 0x005EE310 | VA: 0x009EE310 | code: same
// called by: SetMemoryCardRange
//======================================================================
char __thiscall SetSelectionRange(int object, unsigned int startIndex, unsigned int endIndex, char flags, int userData)
{
  unsigned int adjustedEnd; // edx
  unsigned int adjustedStart; // esi

  adjustedEnd = endIndex;
  adjustedStart = startIndex;
  if ( endIndex > 4 && startIndex > endIndex )
  {
    adjustedStart = 0;
    adjustedEnd = 4;
  }
  *(_DWORD *)(object + 0x24) = userData;
  *(_DWORD *)(object + 0x18) = adjustedStart;
  *(_BYTE *)(object + 0x20) = flags;
  *(_DWORD *)(object + 0x1C) = adjustedEnd;
  return 1;
}
// 5EE333: conditional instruction was optimized away because %arg_C.4>=5u

//======================================================================
// sub_5ECEB0
// FO: 0x005EC2B0 | RVA: 0x005ECEB0 | VA: 0x009ECEB0 | address: VERIFIED
// 1.1.0 FO: 0x005ED760 | RVA: 0x005EE360 | VA: 0x009EE360 | code: same
// name: UNKNOWN
// called by: memCard_setObjectFlag_5EC070
//======================================================================
_BYTE *__thiscall sub_5ECEB0(_BYTE *this, int a2, int a3)
{
  this[0x40] = 1;
  return this;
}

//======================================================================
// initQlocGetActivePad_mb
// FO: 0x005EC2D0 | RVA: 0x005ECED0 | VA: 0x009ECED0 | address: VERIFIED
// 1.1.0 FO: 0x005ED780 | RVA: 0x005EE380 | VA: 0x009EE380 | code: same
// called by: memCard_getActivePad_5EC3F0
//======================================================================
int __thiscall initQlocGetActivePad_mb(_DWORD *this)
{
  *(this + 0x12) = 0;
  *(this + 0x13) = 0;
  if ( !*(this + 0xA) )
    return 1;
  QlocGetActivePad_mb();
  return 0;
}

//======================================================================
// FALSE_5EE3C0
// FO: 0x005EC310 | RVA: 0x005ECF10 | VA: 0x009ECF10 | address: VERIFIED
// 1.1.0 FO: 0x005ED7C0 | RVA: 0x005EE3C0 | VA: 0x009EE3C0 | code: same
// called by: nobody found
//======================================================================
int __stdcall FALSE_5EE3C0(int a1, int a2)
{
  return 0;
}

//======================================================================
// FALSE_5EE3D0
// FO: 0x005EC320 | RVA: 0x005ECF20 | VA: 0x009ECF20 | address: VERIFIED
// 1.1.0 FO: 0x005ED7D0 | RVA: 0x005EE3D0 | VA: 0x009EE3D0 | code: same
// called by: nobody found
//======================================================================
int __stdcall FALSE_5EE3D0(int a1)
{
  return 0;
}

//======================================================================
// ReturnZero
// FO: 0x005EC330 | RVA: 0x005ECF30 | VA: 0x009ECF30 | address: VERIFIED
// 1.1.0 FO: 0x005ED7E0 | RVA: 0x005EE3E0 | VA: 0x009EE3E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cCard::firstCheck00, titleStart
//======================================================================
char __stdcall ReturnZero(int a1)
{
  return 0;
}

//======================================================================
// Concurrency::details::ExternalStatistics::MarkInactive
// FO: 0x005EC340 | RVA: 0x005ECF40 | VA: 0x009ECF40 | address: VERIFIED
// 1.1.0 FO: 0x005ED7F0 | RVA: 0x005EE3F0 | VA: 0x009EE3F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall Concurrency::details::ExternalStatistics::MarkInactive(Concurrency::details::ExternalStatistics *this)
{
  *((_DWORD *)this + 6) = 0;
}

//======================================================================
// ZeroStructure
// FO: 0x005EC350 | RVA: 0x005ECF50 | VA: 0x009ECF50 | address: VERIFIED
// 1.1.0 FO: 0x005ED800 | RVA: 0x005EE400 | VA: 0x009EE400 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: uses_ZeroStructure_atexit_703030
//======================================================================
_DWORD *__thiscall ZeroStructure(_DWORD *this)
{
  _DWORD *result; // eax

  result = this;
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  this[3] = 0;
  this[4] = 0;
  this[5] = 0;
  this[6] = 0;
  return result;
}

//======================================================================
// Close_File_With_Size_Check
// FO: 0x005EC380 | RVA: 0x005ECF80 | VA: 0x009ECF80 | address: VERIFIED
// 1.1.0 FO: 0x005ED830 | RVA: 0x005EE430 | VA: 0x009EE430 | code: same
// called by: memCard_beginOperation_5EC0B0
//======================================================================
char __thiscall Close_File_With_Size_Check(_DWORD *this, _DWORD *a2)
{
  char result; // al

  result = true_5ED1E0();
  if ( result )
  {
    if ( a2 )
      *a2 = *(this + 5);
    *(this + 6) = 0;
    CloseFileHandle(this);
    return 1;
  }
  return result;
}

//======================================================================
// uses_true_5ED1E0_CloseFileHandle_5ECFD0
// FO: 0x005EC3D0 | RVA: 0x005ECFD0 | VA: 0x009ECFD0 | address: VERIFIED
// 1.1.0 FO: 0x005ED880 | RVA: 0x005EE480 | VA: 0x009EE480 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
DWORD __thiscall uses_true_5ED1E0_CloseFileHandle_5ECFD0(GExit *this)
{
  DWORD a_14; // edi
  DWORD result; // eax

  if ( true_5ED1E0() )
  {
    a_14 = this->a_14;
    this->a_18 = 0;
    CloseFileHandle(this);
    return a_14;
  }
  else
  {
    GExit::Clear(this);
    result = this->a_14;
    this->a_18 = 0;
  }
  return result;
}

//======================================================================
// call_CreateEventA_5ED020
// FO: 0x005EC420 | RVA: 0x005ED020 | VA: 0x009ED020 | address: VERIFIED
// 1.1.0 FO: 0x005ED8D0 | RVA: 0x005EE4D0 | VA: 0x009EE4D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __stdcall call_CreateEventA_5ED020(int a1, int a2, int a3, _DWORD *a4)
{
  HANDLE EventA; // eax

  if ( a4
    && ((*a4 = 0, a4[1] = 0, a4[2] = 0, a4[3] = 0, a4[4] = 0, EventA = CreateEventA(0, 0, 0, 0), (a4[4] = EventA) == 0)
     || EventA == (HANDLE)0xFFFFFFFF) )
  {
    return 0x65B;
  }
  else
  {
    return (int)a4;
  }
}

//======================================================================
// returnThis_5ED090
// FO: 0x005EC490 | RVA: 0x005ED090 | VA: 0x009ED090 | address: VERIFIED
// 1.1.0 FO: 0x005ED940 | RVA: 0x005EE540 | VA: 0x009EE540 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *__thiscall returnThis_5ED090(void *this, int a2, int a3, int a4)
{
  return this;
}

//======================================================================
// InitEventHandler
// FO: 0x005EC4A0 | RVA: 0x005ED0A0 | VA: 0x009ED0A0 | address: VERIFIED
// 1.1.0 FO: 0x005ED950 | RVA: 0x005EE550 | VA: 0x009EE550 | code: same
// called by: memCard_beginOperation_5EC0B0
//======================================================================
int __thiscall InitEventHandler(_DWORD *this, int a2, int a3, int a4)
{
  HANDLE hEvent; // eax
  int errorCode; // edi
  int statusCode; // [esp+8h] [ebp-4h]

  if ( this )
  {
    *this = 0;
    *(this + 1) = 0;
    *(this + 2) = 0;
    *(this + 3) = 0;
    *(this + 4) = 0;
    hEvent = CreateEventA(0, 0, 0, 0);
    *(this + 4) = hEvent;
    if ( !hEvent || hEvent == (HANDLE)0xFFFFFFFF )
    {
      errorCode = 0x65B;
LABEL_5:
      CloseFileHandle(this);
      return errorCode;
    }
  }
  errorCode = statusCode;
  if ( statusCode != 0x3E5 )
    goto LABEL_5;
  *(this + 6) = 0x101;
  return 0x3E5;
}
// 5EE598: variable 'statusCode' is possibly undefined

//======================================================================
// uses_true_5ED1E0_GExit_Clear_5ED120
// FO: 0x005EC520 | RVA: 0x005ED120 | VA: 0x009ED120 | address: VERIFIED
// 1.1.0 FO: 0x005ED9D0 | RVA: 0x005EE5D0 | VA: 0x009EE5D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: wrap_GExit_conditional_clear_xref_704D10
//======================================================================
char __thiscall uses_true_5ED1E0_GExit_Clear_5ED120(GExit *this)
{
  char result; // al

  result = true_5ED1E0();
  if ( !result )
    return (unsigned __int8)GExit::Clear(this);
  return result;
}

//======================================================================
// call_fmod_5ED140
// FO: 0x005EC540 | RVA: 0x005ED140 | VA: 0x009ED140 | address: VERIFIED
// 1.1.0 FO: 0x005ED9F0 | RVA: 0x005EE5F0 | VA: 0x009EE5F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Float modulo operation wrapper
double __cdecl call_fmod_5ED140(float a1, float a2)
{
  return (float)fmod(a1, a2);
}

//======================================================================
// sub_5ED160
// FO: 0x005EC560 | RVA: 0x005ED160 | VA: 0x009ED160 | address: VERIFIED
// 1.1.0 FO: 0x005EDA10 | RVA: 0x005EE610 | VA: 0x009EE610 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
double __cdecl sub_5ED160(float a1)
{
  double v1; // st7

  v1 = a1;
  if ( a1 < 0.0 )
    return (float)-v1;
  return (float)v1;
}

//======================================================================
// wrapAnglePositive_5ED190
// FO: 0x005EC590 | RVA: 0x005ED190 | VA: 0x009ED190 | address: VERIFIED
// 1.1.0 FO: 0x005EDA40 | RVA: 0x005EE640 | VA: 0x009EE640 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
long double __cdecl wrapAnglePositive_5ED190(float a1)
{
  long double result; // st7
  float v2; // [esp+8h] [ebp+8h]

  result = a1;
  if ( a1 >= 0.0 )
  {
    if ( flt_82F428 < result )
      return (float)fmod(result, flt_82F428);
  }
  else
  {
    v2 = fmod(result, flt_82F428);
    return (float)(v2 + flt_82F428);
  }
  return result;
}
// 82F428: using guessed type float flt_82F428;

//======================================================================
// Normalize_Angle
// FO: 0x005EC600 | RVA: 0x005ED200 | VA: 0x009ED200 | address: VERIFIED
// 1.1.0 FO: 0x005EDAB0 | RVA: 0x005EE6B0 | VA: 0x009EE6B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: angleDiffRad_5ED490
//======================================================================
double __cdecl Normalize_Angle(float a1)
{
  long double v1; // st7
  long double v2; // st6
  double result; // st7
  float v4; // [esp+0h] [ebp-4h]
  float v6; // [esp+Ch] [ebp+8h]
  float v8; // [esp+Ch] [ebp+8h]

  v1 = flt_82F424;
  v4 = -flt_82F424;
  v2 = a1;
  if ( v4 <= (double)a1 )
  {
    if ( v2 <= v1 )
    {
      return a1;
    }
    else if ( flt_82F428 >= v2 )
    {
      return (float)(v2 - v1 - v1);
    }
    else
    {
      v8 = fmod(v2, flt_82F428);
      result = v8;
      if ( flt_82F424 < (double)v8 )
        return (float)(result - flt_82F424 - flt_82F424);
    }
  }
  else if ( -flt_82F428 >= v2 )
  {
    v6 = fmod(v2, flt_82F428);
    result = v6;
    if ( v4 > (double)v6 )
      return (float)(v4 - (result + flt_82F424));
  }
  else
  {
    return (float)(v1 + v2 + v1);
  }
  return result;
}
// 82F424: using guessed type float flt_82F424;
// 82F428: using guessed type float flt_82F428;

//======================================================================
// normalize_angle_360
// FO: 0x005EC720 | RVA: 0x005ED320 | VA: 0x009ED320 | address: VERIFIED
// 1.1.0 FO: 0x005EDBD0 | RVA: 0x005EE7D0 | VA: 0x009EE7D0 | code: same
// called by: nobody found
//======================================================================
// Normalize angle to 0-360 degree range
long double __cdecl normalize_angle_360(float angle_deg)
{
  long double result; // st7
  float mod_result; // [esp+8h] [ebp+8h]

  result = angle_deg;
  if ( angle_deg >= 0.0 )
  {
    if ( result > 360.0 )
      return (float)fmod(result, 360.0);
  }
  else
  {
    mod_result = fmod(result, 360.0);
    return (float)(mod_result + 360.0);
  }
  return result;
}

//======================================================================
// NormalizeAngle
// FO: 0x005EC790 | RVA: 0x005ED390 | VA: 0x009ED390 | address: VERIFIED
// 1.1.0 FO: 0x005EDC40 | RVA: 0x005EE840 | VA: 0x009EE840 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: angleDiffDeg_5ED510
//======================================================================
long double __cdecl NormalizeAngle(float a1)
{
  long double result; // st7
  float v3; // [esp+8h] [ebp+8h]
  float v5; // [esp+8h] [ebp+8h]

  result = a1;
  if ( a1 >= -180.0 )
  {
    if ( result > 180.0 )
    {
      if ( result <= 360.0 )
        return (float)(result - 180.0 - 180.0);
      v5 = fmod(result, 360.0);
      result = v5;
      if ( v5 > 180.0 )
        return (float)(result - 180.0 - 180.0);
    }
  }
  else if ( result <= -360.0 )
  {
    v3 = fmod(result, 360.0);
    result = v3;
    if ( v3 < -180.0 )
      return (float)(-180.0 - (result + 180.0));
  }
  else
  {
    return (float)(result + 180.0 + 180.0);
  }
  return result;
}

//======================================================================
// angleDiffRad_5ED490
// FO: 0x005EC890 | RVA: 0x005ED490 | VA: 0x009ED490 | address: VERIFIED
// 1.1.0 FO: 0x005EDD40 | RVA: 0x005EE940 | VA: 0x009EE940 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __cdecl angleDiffRad_5ED490(float a1, float a2)
{
  double result; // st7
  float v3; // [esp+10h] [ebp+Ch]
  float v4; // [esp+10h] [ebp+Ch]

  v3 = Normalize_Angle(a2);
  v4 = v3 - Normalize_Angle(a1);
  result = v4;
  if ( -flt_82F424 <= v4 )
  {
    if ( flt_82F424 < result )
      return (float)-(flt_82F428 - result);
  }
  else
  {
    return (float)(result + flt_82F428);
  }
  return result;
}
// 82F424: using guessed type float flt_82F424;
// 82F428: using guessed type float flt_82F428;

//======================================================================
// angleDiffDeg_5ED510
// FO: 0x005EC910 | RVA: 0x005ED510 | VA: 0x009ED510 | address: VERIFIED
// 1.1.0 FO: 0x005EDDC0 | RVA: 0x005EE9C0 | VA: 0x009EE9C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __cdecl angleDiffDeg_5ED510(float a1, float a2)
{
  double result; // st7
  float v3; // [esp+10h] [ebp+Ch]
  float v4; // [esp+10h] [ebp+Ch]

  v3 = NormalizeAngle(a2);
  v4 = v3 - NormalizeAngle(a1);
  result = v4;
  if ( v4 >= -180.0 )
  {
    if ( result > 180.0 )
      return (float)-(360.0 - result);
  }
  else
  {
    return (float)(result + 360.0);
  }
  return result;
}

//======================================================================
// remapRangeSplit_5ED590
// FO: 0x005EC990 | RVA: 0x005ED590 | VA: 0x009ED590 | address: VERIFIED
// 1.1.0 FO: 0x005EDE40 | RVA: 0x005EEA40 | VA: 0x009EEA40 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __cdecl remapRangeSplit_5ED590(float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8, float a9)
{
  double v9; // st7
  float v11; // [esp+Ch] [ebp-10h]
  float v13; // [esp+14h] [ebp-8h]

  v9 = a2;
  if ( a2 <= 0.0 )
  {
    a5 = a3;
    a6 = a4;
    v11 = a7;
    a9 = a8;
    v9 = a1;
  }
  else
  {
    v11 = a8;
  }
  v13 = v9;
  return (float)(v11 + (a9 - v11) * NormalizeValueInRange(v13, a5, a6));
}

//======================================================================
// Check_Float_Within_Tolerance
// FO: 0x005ECA40 | RVA: 0x005ED640 | VA: 0x009ED640 | address: VERIFIED
// 1.1.0 FO: 0x005EDEF0 | RVA: 0x005EEAF0 | VA: 0x009EEAF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: uses_Check_Float_Within_Tolerance_5ED690
//======================================================================
bool __cdecl Check_Float_Within_Tolerance(float a1, float a2, float a3)
{
  double v3; // st7
  float v5; // [esp+Ch] [ebp+Ch]
  float v6; // [esp+Ch] [ebp+Ch]

  v5 = a2 - a1;
  v3 = v5;
  if ( v5 < 0.0 )
    v3 = -v3;
  v6 = v3;
  return a3 >= (double)v6;
}

//======================================================================
// uses_Check_Float_Within_Tolerance_5ED690
// FO: 0x005ECA90 | RVA: 0x005ED690 | VA: 0x009ED690 | address: VERIFIED
// 1.1.0 FO: 0x005EDF40 | RVA: 0x005EEB40 | VA: 0x009EEB40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __cdecl uses_Check_Float_Within_Tolerance_5ED690(float a1, float *a2, int a3)
{
  double v3; // st7
  int v5; // esi
  int v6; // ecx
  int v7; // edi
  float *v8; // ebx
  float *v9; // edi
  double v10; // st6
  double v11; // st4
  double v12; // st3
  double v13; // st5
  float v14; // [esp+18h] [ebp-4h]
  int v15; // [esp+2Ch] [ebp+10h]
  float v16; // [esp+2Ch] [ebp+10h]
  float v17; // [esp+2Ch] [ebp+10h]
  float v18; // [esp+2Ch] [ebp+10h]
  float v19; // [esp+2Ch] [ebp+10h]
  float v20; // [esp+2Ch] [ebp+10h]

  if ( a3 == 1 )
    return a2[1];
  v3 = a1;
  if ( *a2 >= (double)a1 )
    return a2[1];
  if ( a2[3 * a3 - 3] <= v3 )
    return a2[3 * a3 - 2];
  v5 = a3 - 1;
  v6 = a3 - 2;
  v7 = 0;
  v15 = a3 - 1;
  if ( v6 )
  {
    do
    {
      if ( v7 == v5 )
        break;
      if ( a2[3 * ((v5 + v7) / 2)] < v3 )
        v7 = (v5 + v7) / 2;
      else
        v5 = (v5 + v7) / 2;
    }
    while ( v7 != v5 - 1 );
  }
  v8 = &a2[3 * v7];
  v9 = &a2[3 * v5];
  if ( Check_Float_Within_Tolerance(a1, *v9, 0.001) )
  {
    if ( v5 < v15 && v9[3] == *v9 )
      return v9[4];
    else
      return v9[1];
  }
  else
  {
    v16 = a1 - *v8;
    v14 = 1.0 / (*v9 - *v8);
    v10 = v16;
    v17 = v16 * v16 * v14;
    v11 = v17;
    v18 = v17 * v14;
    v12 = v18;
    v19 = v18 * v10;
    v13 = v19;
    v20 = v14 * v19;
    return (float)((v13 - v11) * v9[2]
                 + (v10 + v13 - 2.0 * v11) * v8[2]
                 + (v20 * 2.0 - v12 * 3.0 + 1.0) * v8[1]
                 + (v12 * 3.0 - v20 * 2.0) * v9[1]);
  }
}

//======================================================================
// uses_ZeroStructure_atexit_703030
// FO: 0x00702430 | RVA: 0x00703030 | VA: 0x00B03030 | address: VERIFIED
// 1.1.0 FO: 0x00703780 | RVA: 0x00704380 | VA: 0x00B04380 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int uses_ZeroStructure_atexit_703030()
{
  ZeroStructure(dword_E88A90);
  return atexit(wrap_nullfunc_236_704D00);
}
// E88A90: using guessed type _DWORD dword_E88A90[8];

//======================================================================
// registerAtexit_sub_704D10_703050
// FO: 0x00702450 | RVA: 0x00703050 | VA: 0x00B03050 | address: VERIFIED
// 1.1.0 FO: 0x007037A0 | RVA: 0x007043A0 | VA: 0x00B043A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int registerAtexit_sub_704D10_703050()
{
  return atexit(wrap_GExit_conditional_clear_xref_704D10);
}

//======================================================================
// GExitClear
// FO: 0x00702460 | RVA: 0x00703060 | VA: 0x00B03060 | address: VERIFIED
// 1.1.0 FO: 0x007037B0 | RVA: 0x007043B0 | VA: 0x00B043B0 | code: same
// called by: nobody found
//======================================================================
int GExitClear()
{
  GExit::clear((GExit *)&stru_E88AF8.a_18);
  return atexit(atexit_fn);
}

//======================================================================
// uses_InitializeStructure_atexit_703080
// FO: 0x00702480 | RVA: 0x00703080 | VA: 0x00B03080 | address: VERIFIED
// 1.1.0 FO: 0x007037D0 | RVA: 0x007043D0 | VA: 0x00B043D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int uses_InitializeStructure_atexit_703080()
{
  InitializeStructure(&stru_E88AB0);
  return atexit(wrap_GExit_Decreator_704D30);
}

//======================================================================
// registerAtexit_nullfunc_237_7030A0
// FO: 0x007024A0 | RVA: 0x007030A0 | VA: 0x00B030A0 | address: VERIFIED
// 1.1.0 FO: 0x007037F0 | RVA: 0x007043F0 | VA: 0x00B043F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int registerAtexit_nullfunc_237_7030A0()
{
  return atexit(nullfunc_237);
}

//======================================================================
// dynInit_flt_E88B54_plusPi_7030B0
// FO: 0x007024B0 | RVA: 0x007030B0 | VA: 0x00B030B0 | address: VERIFIED
// 1.1.0 FO: 0x00703800 | RVA: 0x00704400 | VA: 0x00B04400 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E88B54_plusPi_7030B0()
{
  flt_E88B54 = flt_82F3CC + 3.141592741012573;
}
// 82F3CC: using guessed type float flt_82F3CC;
// E88B54: using guessed type float flt_E88B54;

//======================================================================
// set_flt_E88B68_flt_82F3F0_7030D0
// FO: 0x007024D0 | RVA: 0x007030D0 | VA: 0x00B030D0 | address: VERIFIED
// 1.1.0 FO: 0x00703820 | RVA: 0x00704420 | VA: 0x00B04420 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void set_flt_E88B68_flt_82F3F0_7030D0()
{
  flt_E88B68 = flt_82F3F0;
}
// 82F3F0: using guessed type float flt_82F3F0;
// E88B68: using guessed type float flt_E88B68;

//======================================================================
// set_flt_E88B64_flt_82F3EC_7030E0
// FO: 0x007024E0 | RVA: 0x007030E0 | VA: 0x00B030E0 | address: VERIFIED
// 1.1.0 FO: 0x00703830 | RVA: 0x00704430 | VA: 0x00B04430 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void set_flt_E88B64_flt_82F3EC_7030E0()
{
  flt_E88B64 = flt_82F3EC;
}
// 82F3EC: using guessed type float flt_82F3EC;
// E88B64: using guessed type float flt_E88B64;

//======================================================================
// set_flt_E88B60_flt_82F3F8_7030F0
// FO: 0x007024F0 | RVA: 0x007030F0 | VA: 0x00B030F0 | address: VERIFIED
// 1.1.0 FO: 0x00703840 | RVA: 0x00704440 | VA: 0x00B04440 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void set_flt_E88B60_flt_82F3F8_7030F0()
{
  flt_E88B60 = flt_82F3F8;
}
// 82F3F8: using guessed type float flt_82F3F8;
// E88B60: using guessed type float flt_E88B60;

