// st3/r327.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 28 | FO 0x003F0670 .. 0x006FEF00

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_81F6E8[] = { 0 }; // weak | EXE VA 0x00C1BE80 (1.1.0: 0x00C1F6E8) VERIFIED
int dword_81F6EC[] = { 121 }; // weak | EXE VA 0x00C1BE84 (1.1.0: 0x00C1F6EC) VERIFIED
_UNKNOWN unk_81F740; // weak | EXE VA 0x00C1BED8 (1.1.0: 0x00C1F740) VERIFIED
_UNKNOWN unk_81F750; // weak | EXE VA 0x00C1BEE8 (1.1.0: 0x00C1F750) VERIFIED
_UNKNOWN unk_81F768; // weak | EXE VA 0x00C1BF00 (1.1.0: 0x00C1F768) VERIFIED
_UNKNOWN unk_81F778; // weak | EXE VA 0x00C1BF10 (1.1.0: 0x00C1F778) VERIFIED
_UNKNOWN unk_81F788; // weak | EXE VA 0x00C1BF20 (1.1.0: 0x00C1F788) VERIFIED
_DWORD dword_81F7A8[8] = { 26, 151, 27, 152, 28, 153, 29, 154 }; // weak | EXE VA 0x00C1BF40 (1.1.0: 0x00C1F7A8) VERIFIED
_DWORD dword_81F7C8 = 1086918619; // weak | EXE VA 0x00C1BF60 (1.1.0: 0x00C1F7C8) VERIFIED
float flt_81F7CC = 1.5707964; // weak | EXE VA 0x00C1BF64 (1.1.0: 0x00C1F7CC) VERIFIED
R327_WORK_mb *g_R327_work; // EXE VA 0x00C78900 (1.1.0: 0x00C7C180) LIKELY
float flt_87C184; // weak | EXE VA 0x00C78904 (1.1.0: 0x00C7C184) VERIFIED

//======================================================================
// r327_EnemySetSub
// FO: 0x003F0670 | RVA: 0x003F1270 | VA: 0x007F1270 | address: VERIFIED
// 1.1.0 FO: 0x003F1810 | RVA: 0x003F2410 | VA: 0x007F2410 | code: same
// called by: r327_EnemySet
//======================================================================
char __usercall r327_EnemySetSub@<al>(int a1@<eax>, unsigned int a2, int a3, unsigned int a4)
{
  R327_WORK_mb *v4; // edx
  char result; // al
  int v7; // esi
  int v8; // esi
  R327_WORK_mb *v9; // eax
  uint32_t *v10; // [esp+8h] [ebp-4h]

  v4 = g_R327_work;
  result = 0;
  if ( g_R327_work->field_2690 )
  {
    v7 = 0;
    if ( a2 )
    {
      while ( g_R327_work->innerStruct_0[*(_DWORD *)(a1 + 8 * v7)].field_C )
      {
        if ( ++v7 >= a2 )
          goto LABEL_7;
      }
      v10 = (uint32_t *)(a1 + 8 * v7 + 4);
      cEmWrap::setEm(&g_R327_work->innerStruct_0[*(_DWORD *)(a1 + 8 * v7)].emWrap_0, *v10, 7, 0, 1, 1);
      v4 = g_R327_work;
      g_R327_work->innerStruct_0[*(_DWORD *)(a1 + 8 * v7)].field_C = 1;
      v4->innerStruct_0[*(_DWORD *)(a1 + 8 * v7)].field_130 = *v10;
      result = 1;
    }
LABEL_7:
    v8 = 0;
    if ( a4 )
    {
      while ( v4->innerStruct_0[*(_DWORD *)(a3 + 8 * v8)].field_C )
      {
        if ( ++v8 >= a4 )
          return result;
      }
      cEmWrap::setEm(&v4->innerStruct_0[*(_DWORD *)(a3 + 8 * v8)].emWrap_0, *(_DWORD *)(a3 + 8 * v8 + 4), 7, 0, 1, 1);
      v9 = g_R327_work;
      g_R327_work->innerStruct_0[*(_DWORD *)(a3 + 8 * v8)].field_C = 1;
      v9->innerStruct_0[*(_DWORD *)(a3 + 8 * v8)].field_130 = *(_DWORD *)(a3 + 8 * v8 + 4);
      return 1;
    }
  }
  return result;
}

//======================================================================
// r327_EnemySet
// FO: 0x003F07C0 | RVA: 0x003F13C0 | VA: 0x007F13C0 | address: VERIFIED
// 1.1.0 FO: 0x003F1960 | RVA: 0x003F2560 | VA: 0x007F2560 | code: same
// address taken by: r327_GanadoAppearCutEndProc
//======================================================================
void __cdecl __noreturn r327_EnemySet()
{
  uint32_t v0; // esi
  uint32_t v1; // edi
  int v2; // edx
  int v3; // edx
  void *v4; // eax
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  void *v10; // [esp-8h] [ebp-10h]
  unsigned int v11; // [esp-4h] [ebp-Ch]

  v0 = 0;
  while ( 1 )
  {
    v1 = SceCountEmAlive(0x1D, 0xFFFFFFFF);
    if ( v1 >= v0 )
      goto LABEL_17;
    if ( SceAtHitCheck(0xCu) )
      break;
    if ( SceAtHitCheck(0xBu) )
    {
      v5 = Rnd() % 3;
      if ( !v5 )
      {
        v11 = 2;
        v10 = &unk_81F768;
        v4 = &unk_81F740;
        goto LABEL_16;
      }
      v6 = v5 - 1;
      if ( v6 )
      {
LABEL_13:
        if ( v6 != 1 )
          goto LABEL_17;
LABEL_14:
        v11 = 2;
        v10 = &unk_81F740;
LABEL_15:
        v4 = &unk_81F778;
LABEL_16:
        r327_EnemySetSub((int)v4, 2u, (int)v10, v11);
        goto LABEL_17;
      }
LABEL_8:
      v11 = 2;
      v10 = &unk_81F778;
      v4 = &unk_81F768;
      goto LABEL_16;
    }
    if ( SceAtHitCheck(9u) )
    {
      v7 = Rnd() % 3;
      if ( !v7 )
        goto LABEL_29;
      v6 = v7 - 1;
      if ( v6 )
        goto LABEL_13;
      r327_EnemySetSub((int)&unk_81F750, 3u, (int)&unk_81F778, 2u);
    }
    else
    {
      if ( !SceAtHitCheck(0xAu) )
      {
        switch ( Rnd() & 3 )
        {
          case 0:
            goto LABEL_29;
          case 1:
            goto LABEL_9;
          case 2:
            goto LABEL_8;
          case 3:
            goto LABEL_14;
          default:
            goto LABEL_17;
        }
      }
      v8 = Rnd() % 3;
      if ( !v8 )
      {
LABEL_29:
        v11 = 3;
        v10 = &unk_81F750;
        v4 = &unk_81F740;
        goto LABEL_16;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
LABEL_9:
        r327_EnemySetSub((int)&unk_81F750, 3u, (int)&unk_81F768, 2u);
        goto LABEL_17;
      }
      if ( v9 == 1 )
      {
        v11 = 2;
        v10 = &unk_81F740;
        v4 = &unk_81F768;
        goto LABEL_16;
      }
    }
LABEL_17:
    v0 = v1;
    SceSleep(1u);
  }
  v2 = Rnd() % 3;
  if ( !v2 )
    goto LABEL_9;
  v3 = v2 - 1;
  if ( v3 )
  {
    if ( v3 != 1 )
      goto LABEL_17;
    v11 = 3;
    v10 = &unk_81F750;
    goto LABEL_15;
  }
  goto LABEL_8;
}

//======================================================================
// r327_GatlingGanadoSetEndProc
// FO: 0x003F09B0 | RVA: 0x003F15B0 | VA: 0x007F15B0 | address: VERIFIED
// 1.1.0 FO: 0x003F1B50 | RVA: 0x003F2750 | VA: 0x007F2750 | code: same
// address taken by: r327_GatlingGanadoSet
//======================================================================
void __cdecl r327_GatlingGanadoSetEndProc(int a1)
{
  CameraControl::Comeback(&CamCtrl, 0);
  cEmWrap::setNoSuspend(&g_R327_work->innerStruct_0[a1].emWrap_0, 0);
  SceEventEnd(0);
}

//======================================================================
// r327_GanadoAppearCutEndProc
// FO: 0x003F09F0 | RVA: 0x003F15F0 | VA: 0x007F15F0 | address: VERIFIED
// 1.1.0 FO: 0x003F1B90 | RVA: 0x003F2790 | VA: 0x007F2790 | code: same
// called by: r327_GanadoAppearCut
//======================================================================
void __cdecl r327_GanadoAppearCutEndProc(void *a1)
{
  _DWORD *v1; // esi
  R327_WORK_mb *v2; // eax
  R327_WORK_innerStruct *v3; // ecx
  _DWORD *v4; // esi
  R327_WORK_mb *v5; // eax
  R327_WORK_innerStruct *v6; // ecx

  v1 = &unk_81F788;
  do
  {
    v2 = g_R327_work;
    v3 = &g_R327_work->innerStruct_0[*v1];
    if ( !v3->field_C )
    {
      cEmWrap::setEm(&v3->emWrap_0, v1[1], 7, 0, 1, 1);
      v2 = g_R327_work;
      g_R327_work->innerStruct_0[*v1].field_C = 1;
      v2->innerStruct_0[*v1].field_130 = v1[1];
    }
    cEmWrap::setNoSuspend(&v2->innerStruct_0[*v1].emWrap_0, 0);
    cEmWrap::setFindPL(&g_R327_work->innerStruct_0[*v1].emWrap_0);
    v1 += 2;
  }
  while ( (int)v1 < (int)dword_81F7A8 );
  if ( (_BYTE)a1 == 1 )
  {
    v4 = dword_81F7A8;
    do
    {
      v5 = g_R327_work;
      v6 = &g_R327_work->innerStruct_0[*v4];
      if ( !v6->field_C )
      {
        cEmWrap::setEm(&v6->emWrap_0, v4[1], 7, 0, 1, 1);
        v5 = g_R327_work;
        g_R327_work->innerStruct_0[*v4].field_C = 1;
        v5->innerStruct_0[*v4].field_130 = v4[1];
      }
      cEmWrap::setNoSuspend(&v5->innerStruct_0[*v4].emWrap_0, 0);
      cEmWrap::setFindPL(&g_R327_work->innerStruct_0[*v4].emWrap_0);
      v4 += 2;
    }
    while ( (int)v4 < (int)&dword_81F7C8 );
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExec(0x14u, r327_EnemySet, 0, 0, SCE_PRIO_2, 0);
}
// 81F7A8: using guessed type _DWORD dword_81F7A8[8];
// 81F7C8: using guessed type _DWORD dword_81F7C8;

//======================================================================
// r327_DoorOpenEndProc
// FO: 0x003F0B80 | RVA: 0x003F1780 | VA: 0x007F1780 | address: VERIFIED
// 1.1.0 FO: 0x003F1D20 | RVA: 0x003F2920 | VA: 0x007F2920 | code: same
// called by: r327_DoorOpen
//======================================================================
void __cdecl r327_DoorOpenEndProc(uint32_t id)
{
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    SmdGetObjPtr(0x52)->pos_94.y = 9400.0;
    SndStop(id, 0);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceAtSetEnable(5u, 0);
  SceAtSetEnable(6u, 0);
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_17;
  SceEventEnd(0);
}

//======================================================================
// r327_CheckCardReader
// FO: 0x003F0C10 | RVA: 0x003F1810 | VA: 0x007F1810 | address: VERIFIED
// 1.1.0 FO: 0x003F1DB0 | RVA: 0x003F29B0 | VA: 0x007F29B0 | code: same
// address taken by: R327Init
//======================================================================
void r327_CheckCardReader()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) != 0 )
    SceUpCut(6, 9, 0xFFFFFFFF, UP_CUT_ATTR_CUT_FIX);
  else
    SceUpCut(5, 9, 0xFFFFFFFF, UP_CUT_ATTR_CUT_FIX);
  if ( cItemMgr::num_0(&ItemMgr, 0x74u) )
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  else
    CameraControl::Comeback(&CamCtrl, 0);
}

//======================================================================
// r327_SetSwitchEnableEndProc
// FO: 0x003F0C90 | RVA: 0x003F1890 | VA: 0x007F1890 | address: VERIFIED
// 1.1.0 FO: 0x003F1E30 | RVA: 0x003F2A30 | VA: 0x007F2A30 | code: same
// called by: r327_SetSwitchEnable
//======================================================================
void __cdecl r327_SetSwitchEnableEndProc()
{
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r327_EnemySet2nd
// FO: 0x003F0D60 | RVA: 0x003F1960 | VA: 0x007F1960 | address: VERIFIED
// 1.1.0 FO: 0x003F1F00 | RVA: 0x003F2B00 | VA: 0x007F2B00 | code: same
// address taken by: R327Init
//======================================================================
void __thiscall r327_EnemySet2nd(cEm *this)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = this;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000) == 0 )
  {
    getRoomEtcDoor(1u, (cEmDoor **)&ppEm, 1);
    if ( ppEm )
    {
      while ( (ppEm->flag_3D0 & 0x10000000) == 0 )
        SceSleep(1u);
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x8000u;
      setEm(0x83u, 7, 0, 1, 1);
      setEm(0x84u, 7, 0, 1, 1);
    }
  }
}

//======================================================================
// r327_ContinuePointSet
// FO: 0x003F0E40 | RVA: 0x003F1A40 | VA: 0x007F1A40 | address: VERIFIED
// 1.1.0 FO: 0x003F1FE0 | RVA: 0x003F2BE0 | VA: 0x007F2BE0 | code: same
// address taken by: R327Init
//======================================================================
char r327_ContinuePointSet()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v1; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (RoomSavePtr->save_flg_4[0] & 0x10000) == 0 )
  {
    v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v1->save_flg_4[0] |= 0x10000u;
    LOBYTE(RoomSavePtr) = cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
  }
  return (char)RoomSavePtr;
}

//======================================================================
// r327_StrCheck
// FO: 0x003F0EB0 | RVA: 0x003F1AB0 | VA: 0x007F1AB0 | address: VERIFIED
// 1.1.0 FO: 0x003F2050 | RVA: 0x003F2C50 | VA: 0x007F2C50 | code: same
// address taken by: R327Init
//======================================================================
void __cdecl __noreturn r327_StrCheck()
{
  while ( 1 )
  {
    while ( !SceCkFindPL(0) )
      SceSleep(1u);
    SndRoomStrStart(1u, 0, 1);
    while ( SceCountEmAlive(0x1D, 0xFFFFFFFF) )
      SceSleep(1u);
    SndRoomStrStop(3);
  }
}

//======================================================================
// r327_BoxOpen
// FO: 0x003F0F30 | RVA: 0x003F1B30 | VA: 0x007F1B30 | address: VERIFIED
// 1.1.0 FO: 0x003F20D0 | RVA: 0x003F2CD0 | VA: 0x007F2CD0 | code: same
// address taken by: R327Init
//======================================================================
void __cdecl r327_BoxOpen(int smdId0)
{
  switch ( smdId0 )
  {
    case 'H':
    case 'J':
    case 'L':
    case 'N':
    case 'x':
    case 'y':
    case 'z':
      OpenBoxMain(OpenBoxL, 0, 0x1C, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 'h':
      OpenBoxMain(OpenBoxPartsUpXM, 0, 0x18, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 'j':
      OpenBoxMain(OpenBoxLR, 0, 0x1C, smdId0, 0x6B, 0xFFFFFFFF);
      break;
    default:
      return;
  }
}

//======================================================================
// r327_BoxOpened
// FO: 0x003F1000 | RVA: 0x003F1C00 | VA: 0x007F1C00 | address: VERIFIED
// 1.1.0 FO: 0x003F21A0 | RVA: 0x003F2DA0 | VA: 0x007F2DA0 | code: same
// address taken by: R327Init
//======================================================================
void __cdecl r327_BoxOpened(int smdId0)
{
  switch ( smdId0 )
  {
    case 'H':
    case 'J':
    case 'L':
    case 'N':
    case 'x':
    case 'y':
    case 'z':
      OpenBoxMain(OpenBoxL, 1, 0x1C, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 'h':
      OpenBoxMain(OpenBoxPartsUpXM, 1, 0x18, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 'j':
      OpenBoxMain(OpenBoxLR, 0, 0x1C, smdId0, 0x6B, 0xFFFFFFFF);
      break;
    default:
      return;
  }
}

//======================================================================
// cEmRun::SetRoute
// FO: 0x003F10D0 | RVA: 0x003F1CD0 | VA: 0x007F1CD0 | address: VERIFIED
// 1.1.0 FO: 0x003F2270 | RVA: 0x003F2E70 | VA: 0x007F2E70 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cEmRun::SetRoute(cEmRun *this, int no, Vec *patrolEntries, int patrolEntryCount)
{
  bool result; // al

  result = cEmControl::SetControl(this, no, patrolEntries, patrolEntryCount, 0);
  if ( result )
  {
    this->field_11C = 1;
    return 1;
  }
  return result;
}

//======================================================================
// cEmRun::Move
// FO: 0x003F1110 | RVA: 0x003F1D10 | VA: 0x007F1D10 | address: VERIFIED
// 1.1.0 FO: 0x003F22B0 | RVA: 0x003F2EB0 | VA: 0x007F2EB0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cEmRun::Move(cEmRun *this)
{
  signed int curEntry_4; // eax
  uint32_t v4; // eax

  if ( !this->isActive_118 || !cEmWrap::isActive(&this->emWrap_10C) )
    goto LABEL_2;
  if ( cEmWrap::ckGoto(&this->emWrap_10C) != 0xD )
  {
    curEntry_4 = this->curEntry_4;
    if ( curEntry_4 < this->targetCount_0 )
    {
      cEmWrap::setGoto(&this->emWrap_10C, &this->targets_C[curEntry_4].position_0, 0xD);
      v4 = this->curEntry_4;
      this->field_8 = v4;
      this->curEntry_4 = v4 + 1;
      return 1;
    }
LABEL_2:
    this->field_11C = 0;
    return 0;
  }
  return 1;
}

//======================================================================
// R327Main
// FO: 0x003F1190 | RVA: 0x003F1D90 | VA: 0x007F1D90 | address: VERIFIED
// 1.1.0 FO: 0x003F2330 | RVA: 0x003F2F30 | VA: 0x007F2F30 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R327Main()
{
  int i; // ebx
  R327_WORK_innerStruct *v1; // esi
  signed int curEntry_4; // eax
  uint32_t v3; // eax
  int v4; // eax

  for ( i = 0; i < 0x20; ++i )
  {
    v1 = &g_R327_work->innerStruct_0[i];
    if ( cEmWrap::isActive((cEmWrap *)((char *)g_R327_work + i * 0x134)) )
    {
      if ( v1->field_12C )
      {
        cEmWrap::setFindPL(&v1->emWrap_0);
        if ( v1->emControl_10.isActive_118 )
        {
          if ( cEmWrap::isActive(&v1->emControl_10.emWrap_10C) )
          {
            if ( cEmWrap::ckGoto(&v1->emControl_10.emWrap_10C) != 0xD )
            {
              curEntry_4 = v1->emControl_10.curEntry_4;
              if ( curEntry_4 < v1->emControl_10.targetCount_0 )
              {
                cEmWrap::setGoto(
                  &v1->emControl_10.emWrap_10C,
                  &v1->emControl_10.targets_C[curEntry_4].position_0,
                  0xD);
                v3 = v1->emControl_10.curEntry_4;
                v1->emControl_10.field_8 = v3;
                v1->emControl_10.curEntry_4 = v3 + 1;
              }
              else
              {
                v1->field_12C = 0;
              }
            }
          }
          else
          {
            v1->field_12C = 0;
          }
        }
        else
        {
          v1->field_12C = 0;
        }
      }
    }
    else
    {
      LOBYTE(v4) = cEmWrap::ckResetEnable(&v1->emWrap_0);
      if ( v4 == 1 )
        cEmWrap::destroy(&v1->emWrap_0);
    }
  }
}
// 3F2FD0: variable 'v4' is possibly undefined

//======================================================================
// r327_GatlingGanadoSet
// FO: 0x003F1280 | RVA: 0x003F1E80 | VA: 0x007F1E80 | address: VERIFIED
// 1.1.0 FO: 0x003F2420 | RVA: 0x003F3020 | VA: 0x007F3020 | code: same
// address taken by: R327Init
//======================================================================
void __cdecl r327_GatlingGanadoSet()
{
  unsigned int v0; // edi
  int i; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int v3; // edi

  if ( !g_R327_work->field_2690 )
    SceExit();
  while ( 1 )
  {
    v0 = 0;
    for ( i = 0; i < 0x20; ++i )
    {
      if ( g_R327_work->innerStruct_0[i].field_C && !cEmWrap::isActive((cEmWrap *)((char *)g_R327_work + i * 0x134)) )
        ++v0;
    }
    if ( v0 >= 5 )
      break;
    SceSleep(1u);
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  SceEventStart(1);
  if ( SceAtHitCheck(0xBu) )
  {
    v3 = 0x1F;
    cEmWrap::setEm(&g_R327_work->innerStruct_0[0x1F].emWrap_0, 0x9Du, 7, 0, 1, 1);
    g_R327_work->innerStruct_0[0x1F].field_130 = 0x9D;
    CameraControl::CutCall(&CamCtrl, 7);
  }
  else
  {
    v3 = 3;
    cEmWrap::setEm(&g_R327_work->innerStruct_0[3].emWrap_0, 0x7Cu, 7, 0, 1, 1);
    g_R327_work->innerStruct_0[3].field_130 = 0x7C;
    CameraControl::CutCall(&CamCtrl, 5);
  }
  cEmWrap::setNoSuspend(&g_R327_work->innerStruct_0[v3].emWrap_0, 1u);
  cEmWrap::setFindPL(&g_R327_work->innerStruct_0[v3].emWrap_0);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSetEventCancel(1, r327_GatlingGanadoSetEndProc, (void *)v3, 0, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  cEmWrap::setNoSuspend(&g_R327_work->innerStruct_0[v3].emWrap_0, 0);
  SceEventEnd(0);
}

//======================================================================
// r327_GanadoAppearCut
// FO: 0x003F1480 | RVA: 0x003F2080 | VA: 0x007F2080 | address: VERIFIED
// 1.1.0 FO: 0x003F2620 | RVA: 0x003F3220 | VA: 0x007F3220 | code: same
// address taken by: r327_SetSwitchDisableEndProc
//======================================================================
void __cdecl r327_GanadoAppearCut()
{
  int v0; // ebx
  _DWORD *v1; // esi
  int v2; // edi
  R327_WORK_mb *v3; // eax
  _DWORD *v4; // esi
  int v5; // edi
  R327_WORK_mb *v6; // eax
  char v7; // [esp+Fh] [ebp-1h]

  v7 = 0;
  v0 = Rnd() & 1;
  if ( !g_R327_work->field_2690 )
    SceExit();
  if ( SceCountEmAlive(0x1D, 0xFFFFFFFF) < 6 )
    v7 = 1;
  SceEventStart(1);
  if ( !v7 )
    v0 = 0;
  v1 = (_DWORD *)((char *)&unk_81F788 + 0x20 * v0);
  v2 = 4;
  do
  {
    cEmWrap::setEm(&g_R327_work->innerStruct_0[*v1].emWrap_0, v1[1], 7, 0, 1, 1);
    v3 = g_R327_work;
    g_R327_work->innerStruct_0[*v1].field_C = 1;
    v3->innerStruct_0[*v1].field_130 = v1[1];
    cEmWrap::setNoSuspend(&v3->innerStruct_0[*v1].emWrap_0, 1u);
    v1 += 2;
    --v2;
  }
  while ( v2 );
  CameraControl::CutCall(&CamCtrl, 8 * (v0 == 0) + 8);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSetEventCancel(1, r327_GanadoAppearCutEndProc, (void *)v0, 0, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  if ( v7 == 1 )
  {
    v0 ^= 1u;
    v4 = (_DWORD *)((char *)&unk_81F788 + 0x20 * v0);
    v5 = 4;
    do
    {
      cEmWrap::setEm(&g_R327_work->innerStruct_0[*v4].emWrap_0, v4[1], 7, 0, 1, 1);
      v6 = g_R327_work;
      g_R327_work->innerStruct_0[*v4].field_C = 1;
      v6->innerStruct_0[*v4].field_130 = v4[1];
      cEmWrap::setNoSuspend(&v6->innerStruct_0[*v4].emWrap_0, 1u);
      v4 += 2;
      --v5;
    }
    while ( v5 );
    CameraControl::CutCall(&CamCtrl, 8 * (v0 == 0) + 8);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
  }
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r327_GanadoAppearCutEndProc((void *)(v0 != 0));
}

//======================================================================
// r327_DoorOpen
// FO: 0x003F1700 | RVA: 0x003F2300 | VA: 0x007F2300 | address: VERIFIED
// 1.1.0 FO: 0x003F28A0 | RVA: 0x003F34A0 | VA: 0x007F34A0 | code: same
// address taken by: r327_SetSwitchDisableEndProc
//======================================================================
void __cdecl r327_DoorOpen()
{
  cObjScr *ObjPtr; // esi
  void *v1; // edi
  double v2; // st7
  bool v3; // c0
  bool v4; // c3

  ObjPtr = SmdGetObjPtr(0x52);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 3);
  v1 = (void *)RoomSeCall(1u, &ObjPtr->pos_94, 0, 0, 0);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSetEventCancel(1, r327_DoorOpenEndProc, v1, 0, 1);
  v2 = 9400.0;
  v3 = ObjPtr->pos_94.y > 9400.0;
  v4 = 9400.0 == ObjPtr->pos_94.y;
  ObjPtr->be_flag_4 |= 0x20u;
  if ( !v3 && !v4 )
  {
    do
    {
      ObjPtr->pos_94.y = ObjPtr->pos_94.y + 40.0;
      SceSleep(1u);
      v2 = 9400.0;
    }
    while ( ObjPtr->pos_94.y < 9400.0 );
  }
  ObjPtr->pos_94.y = v2;
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r327_DoorOpenEndProc((uint32_t)v1);
}

//======================================================================
// r327_GanadoGotoCheck
// FO: 0x003F1830 | RVA: 0x003F2430 | VA: 0x007F2430 | address: VERIFIED
// 1.1.0 FO: 0x003F29D0 | RVA: 0x003F35D0 | VA: 0x007F35D0 | code: same
// address taken by: R327Init
//======================================================================
void __cdecl __noreturn r327_GanadoGotoCheck()
{
  int v0; // edi
  R327_WORK_innerStruct *v1; // esi
  cEm *Ptr; // eax
  cEm *v3; // eax
  cEm *v4; // eax
  int v5; // edx
  int v6; // edx
  Vec *p_patrolEntries; // edx
  bool v8; // al
  int v9; // [esp-10h] [ebp-6Ch]
  float v10[9]; // [esp+4h] [ebp-58h] BYREF
  Vec v11; // [esp+28h] [ebp-34h] BYREF
  float v12; // [esp+34h] [ebp-28h]
  float v13; // [esp+38h] [ebp-24h]
  float v14; // [esp+3Ch] [ebp-20h]
  float v15; // [esp+40h] [ebp-1Ch]
  float v16; // [esp+44h] [ebp-18h]
  float v17; // [esp+48h] [ebp-14h]
  Vec patrolEntries; // [esp+4Ch] [ebp-10h] BYREF

  v10[0] = -19170.0;
  v10[1] = 6079.0;
  v10[2] = 43324.0;
  v10[3] = -23135.0;
  v10[4] = 6078.0;
  v10[5] = 43810.0;
  v10[6] = -27515.0;
  v10[7] = 6078.0;
  v10[8] = 41375.0;
  v11.x = -22857.0;
  v11.y = 6078.0;
  v11.z = 30100.0;
  v12 = -24502.0;
  v13 = 6078.0;
  v14 = 24525.0;
  v15 = -27820.0;
  v16 = 6078.0;
  v17 = 26791.0;
  patrolEntries.x = -23076.0;
  patrolEntries.y = 6078.0;
  patrolEntries.z = 34282.0;
  while ( !SceAtCheckHitModel(0xDu, pPL) )
LABEL_19:
    SceSleep(1u);
  v0 = 0;
  while ( 1 )
  {
    v1 = &g_R327_work->innerStruct_0[v0];
    if ( !cEmWrap::isActive((cEmWrap *)((char *)g_R327_work + v0 * 0x134)) )
      goto LABEL_18;
    if ( v1->field_12C )
      goto LABEL_18;
    Ptr = cEmWrap::getPtr(&v1->emWrap_0);
    if ( SceAtCheckHitModel(0xDu, Ptr) )
      goto LABEL_18;
    v3 = cEmWrap::getPtr(&v1->emWrap_0);
    if ( SceAtCheckHitModel(0xEu, v3) )
      goto LABEL_18;
    v4 = cEmWrap::getPtr(&v1->emWrap_0);
    if ( SceAtCheckHitModel(0xFu, v4) )
      goto LABEL_18;
    v5 = Rnd() % 3;
    if ( !v5 )
      break;
    v6 = v5 - 1;
    if ( !v6 )
    {
      v8 = cEmControl::SetControl(&v1->emControl_10, v1->field_130, &v11, 3, 0);
      goto LABEL_16;
    }
    if ( v6 == 1 )
    {
      v9 = 1;
      p_patrolEntries = &patrolEntries;
      goto LABEL_15;
    }
LABEL_18:
    if ( ++v0 >= 0x20 )
      goto LABEL_19;
  }
  v9 = 3;
  p_patrolEntries = (Vec *)v10;
LABEL_15:
  v8 = cEmControl::SetControl(&v1->emControl_10, v1->field_130, p_patrolEntries, v9, 0);
LABEL_16:
  if ( v8 )
    v1->field_12C = 1;
  goto LABEL_18;
}

//======================================================================
// r327_SetSwitchEnable
// FO: 0x003F1A40 | RVA: 0x003F2640 | VA: 0x007F2640 | address: VERIFIED
// 1.1.0 FO: 0x003F2BE0 | RVA: 0x003F37E0 | VA: 0x007F37E0 | code: same
// address taken by: r327_CheckUseCardKey
//======================================================================
void __cdecl r327_SetSwitchEnable()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] &= ~0x80000u;
  SceEventStart(1);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSetEventCancel(1, r327_SetSwitchEnableEndProc, 0, 0, 1);
  CameraControl::CutCall(&CamCtrl, 0xD);
  SceSleep(0xAu);
  RoomSeCall(0x1Eu, 0, 0, 0, 0);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 0xE);
  SceSleep(0xAu);
  RoomSeCall(0x1Eu, 0, 0, 0, 0);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r327_SetSwitchEnableEndProc();
}

//======================================================================
// r327_SetSwitchDisableEndProc
// FO: 0x003F1C20 | RVA: 0x003F2820 | VA: 0x007F2820 | address: VERIFIED
// 1.1.0 FO: 0x003F2DC0 | RVA: 0x003F39C0 | VA: 0x007F39C0 | code: same
// called by: r327_SetSwitchDisable
//======================================================================
void __cdecl r327_SetSwitchDisableEndProc()
{
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  }
  cEmWrap::destroy(&g_R327_work->emWrap_2680);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cObjMgr::destroy(&ObjMgr, g_R327_work->SmdObjPtr_268C);
  g_R327_work->SmdObjPtr_268C = 0;
  SceExec(0x14u, r327_GanadoAppearCut, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r327_CheckUseCardKey
// FO: 0x003F1E40 | RVA: 0x003F2A40 | VA: 0x007F2A40 | address: VERIFIED
// 1.1.0 FO: 0x003F2FE0 | RVA: 0x003F3BE0 | VA: 0x007F3BE0 | code: same
// address taken by: R327Init
//======================================================================
void __cdecl r327_CheckUseCardKey()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  while ( !cItemMgr::check(&ItemMgr, 0x74u) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x100000u;
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  SceUpCut(3, 9, 0x1D, UP_CUT_ATTR_NONE);
  SceAtSetEnable(0x18u, 0);
  SceExec(0x14u, r327_SetSwitchEnable, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r327_SetSwitchDisable
// FO: 0x003F1F30 | RVA: 0x003F2B30 | VA: 0x007F2B30 | address: VERIFIED
// 1.1.0 FO: 0x003F30D0 | RVA: 0x003F3CD0 | VA: 0x007F3CD0 | code: same
// address taken by: r327_CheckDoor, r327_SwitchOperate
//======================================================================
void __cdecl r327_SetSwitchDisable()
{
  cObj *v0; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v2; // eax
  R327_WORK_mb *v3; // ecx
  uint32_t pBin_addr; // [esp+10h] [ebp-140h] BYREF
  uint32_t pTpl_addr; // [esp+14h] [ebp-13Ch] BYREF
  cSceObj v6; // [esp+18h] [ebp-138h] BYREF
  Vec a_b; // [esp+110h] [ebp-40h] BYREF
  Vec v8; // [esp+11Ch] [ebp-34h] BYREF
  Vec a; // [esp+128h] [ebp-28h] BYREF
  Vec b; // [esp+134h] [ebp-1Ch] BYREF
  Vec a4; // [esp+140h] [ebp-10h] BYREF

  v8.x = -23793.0;
  v8.y = 12126.0;
  v8.z = 28944.0;
  b.x = -26300.0;
  b.y = 13480.0;
  b.z = 21560.0;
  a.x = -26200.0;
  a.y = 13580.0;
  a.z = 21560.0;
  a4.x = 0.0;
  a4.y = flt_81F7CC;
  a4.z = -0.80000001;
  cSceObj::cSceObj(&v6);
  if ( ItemGetBinTplAddr(0x74u, &pBin_addr, &pTpl_addr) )
  {
    v0 = SetObjSmd(pBin_addr, pTpl_addr, &b, &a4, 0x10u, 1);
    g_R327_work->SmdObjPtr_268C = v0;
    v0->setNoSuspend(v0, 1);
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000u;
  v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v2->save_flg_4[0] |= 0x40000u;
  SceEventStart(1);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSetEventCancel(1, r327_SetSwitchDisableEndProc, 0, 0, 1);
  cEmWrap::setEm(&g_R327_work->emWrap_2680, 0x9Eu, 0xFFFFFFFF, 0, 0, 0);
  cEmWrap::setNoSuspend(&g_R327_work->emWrap_2680, 1u);
  CameraControl::CutCall(&CamCtrl, 0x11);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 9);
  SceSleep(0xAu);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  PSVECSubtract(&a, &b, &a_b);
  cSceObj::initMove1_all(&v6, g_R327_work->SmdObjPtr_268C, 0xA, &a_b, &a4, 0.0, 0.0, 1u);
  RoomSeCall(0x20u, &g_R327_work->SmdObjPtr_268C->pos_94, 0, 0, 0);
  while ( cSceObj::move(&v6) == 1 )
    SceSleep(1u);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  v3 = g_R327_work;
  g_R327_work->SmdObjPtr_268C->be_flag_4 &= ~2u;
  cEmWrap::setGoto(&v3->emWrap_2680, &v8, 1);
  CameraControl::CutCall(&CamCtrl, 0xF);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 0xD);
  SceSleep(0xFu);
  RoomSeCall(0x1Eu, 0, 0, 0, 0);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 0xE);
  SceSleep(0xFu);
  RoomSeCall(0x1Eu, 0, 0, 0, 0);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 3);
  SceSleep(0xFu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r327_SetSwitchDisableEndProc();
}
// 81F7CC: using guessed type float flt_81F7CC;

//======================================================================
// r327_LampSet
// FO: 0x003F24E0 | RVA: 0x003F30E0 | VA: 0x007F30E0 | address: VERIFIED
// 1.1.0 FO: 0x003F3680 | RVA: 0x003F4280 | VA: 0x007F4280 | code: same
// address taken by: r327_SwitchOperate
//======================================================================
void __cdecl r327_LampSet(void *a1)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  EST_ID v2; // si

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( a1 )
  {
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    SceAtSetEnable(3u, 0);
    v2 = 1;
  }
  else
  {
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SceAtSetEnable(4u, 0);
    v2 = 0;
  }
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 4);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSleep(0xAu);
  RoomSeCall(0x1Fu, 0, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v2, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    SceExec(0x14u, r327_DoorOpen, 0, 0, SCE_PRIO_2, 0);
  }
}
// 3F4280: could not find valid save-restore pair for esi

//======================================================================
// r327_CheckDoor
// FO: 0x003F2620 | RVA: 0x003F3220 | VA: 0x007F3220 | address: VERIFIED
// 1.1.0 FO: 0x003F37C0 | RVA: 0x003F43C0 | VA: 0x007F43C0 | code: same
// address taken by: R327Init
//======================================================================
void r327_CheckDoor()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) != 0 )
    SceUpCut(0, 0xFFFFFFFF, 2, UP_CUT_ATTR_NONE);
  else
    SceExec(0x14u, r327_SetSwitchDisable, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r327_SwitchOperate
// FO: 0x003F2680 | RVA: 0x003F3280 | VA: 0x007F3280 | address: VERIFIED
// 1.1.0 FO: 0x003F3820 | RVA: 0x003F4420 | VA: 0x007F4420 | code: same
// address taken by: R327Init
//======================================================================
void __cdecl r327_SwitchOperate(void *param)
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) != 0 )
  {
    SceUpCut(4, 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
  }
  else if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) != 0 )
  {
    SceEventStart(1);
    SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    if ( SceMesGetSelection() == 1 )
    {
      RoomSeCall(0, 0, 0, 0, 0);
      SceSleep(5u);
      SceExec(0x14u, r327_LampSet, param, 0, SCE_PRIO_2, 0);
    }
    SceEventEnd(0);
  }
  else
  {
    SceExec(0x14u, r327_SetSwitchDisable, 0, 0, SCE_PRIO_2, 0);
  }
}

//======================================================================
// R327Init
// FO: 0x003F27A0 | RVA: 0x003F33A0 | VA: 0x007F33A0 | address: VERIFIED
// 1.1.0 FO: 0x003F3940 | RVA: 0x003F4540 | VA: 0x007F4540 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R327Init()
{
  R327_WORK_mb *v0; // eax
  GLOBAL_WK *v1; // edx
  bool v2; // zf
  int i; // ecx
  unsigned int j; // esi
  int v5; // edx
  int v6; // ecx
  cObjScr *ObjPtr; // eax
  uint8_t v8; // [esp-8h] [ebp-Ch]

  v0 = (R327_WORK_mb *)mem_calloc(0x2694u, 0, 0, 1, 0xDu);
  v0->field_2690 = 1;
  v1 = pG;
  v2 = (pG->Flags_SCENARIO_2_52D4[0] & SCF_R329_ASHLEY_HELP) == 0;
  g_R327_work = v0;
  if ( !v2 )
  {
    for ( i = 0; i < 0x100; i += 4 )
    {
      if ( v1->Em_list_5410[i].room_18 == 0x327 && v1->Em_list_5410[i].id_1 == 0x1D )
      {
        v1->Em_list_5410[i].be_flag_0 &= ~1u;
        v1 = pG;
      }
      if ( v1->Em_list_5410[i + 1].room_18 == 0x327 && v1->Em_list_5410[i + 1].id_1 == 0x1D )
      {
        v1->Em_list_5410[i + 1].be_flag_0 &= ~1u;
        v1 = pG;
      }
      if ( v1->Em_list_5410[i + 2].room_18 == 0x327 && v1->Em_list_5410[i + 2].id_1 == 0x1D )
      {
        v1->Em_list_5410[i + 2].be_flag_0 &= ~1u;
        v1 = pG;
      }
      if ( v1->Em_list_5410[i + 3].room_18 == 0x327 && v1->Em_list_5410[i + 3].id_1 == 0x1D )
      {
        v1->Em_list_5410[i + 3].be_flag_0 &= ~1u;
        v1 = pG;
      }
    }
    v0->field_2690 = 0;
    v1 = pG;
  }
  if ( v0->field_2690 )
  {
    for ( j = 0; j < 0x16; j += 2 )
    {
      cEmWrap::setEm(&v0->innerStruct_0[dword_81F6E8[j]].emWrap_0, dword_81F6EC[j], 7, 0, 1, 1);
      v0 = g_R327_work;
      g_R327_work->innerStruct_0[dword_81F6E8[j]].field_C = 1;
      v5 = dword_81F6EC[j];
      v6 = dword_81F6E8[j];
      v0->innerStruct_0[v6].field_130 = v5;
    }
    v1 = pG;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, v1->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    SceAtSetEnable(5u, 0);
    SceAtSetEnable(6u, 0);
    SmdGetObjPtr(0x52)->pos_94.y = 9400.0;
    ObjPtr = SmdGetObjPtr(0x52);
    ObjPtr->matUpdate(ObjPtr);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  }
  else
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
    else
      SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r327_SwitchOperate, 0, 1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
    else
      SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r327_SwitchOperate, (void *)1, 1u);
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r327_CheckDoor, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) != 0 )
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  }
  else
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    SceExec(0x14u, r327_GatlingGanadoSet, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r327_GanadoGotoCheck, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
  {
    v8 = 0;
    goto LABEL_40;
  }
  SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r327_CheckCardReader, 0, 1u);
  SceExec(0x14u, r327_CheckUseCardKey, 0, 0, SCE_PRIO_2, 0);
  v8 = 4;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) == 0 )
  {
LABEL_40:
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, v8, 0, 0);
    goto LABEL_41;
  }
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
LABEL_41:
  SceSetItemEvent(0x10, 0x83, 3u, 0x15, r327_BoxOpen, r327_BoxOpened, (void *)0x68, 0);
  SceSetItemEvent(0x11, 0x82, 4u, 0x18, r327_BoxOpen, r327_BoxOpened, (void *)0x4A, 0);
  SceSetItemEvent(0x13, 0xFFFFFFFF, 6u, 0x17, r327_BoxOpen, r327_BoxOpened, (void *)0x48, 0);
  SceSetItemEvent(0x12, 0x8C, 5u, 0x13, r327_BoxOpen, r327_BoxOpened, (void *)0x4C, 0);
  SceSetItemEvent(0x14, 0xFFFFFFFF, 7u, 0x12, r327_BoxOpen, r327_BoxOpened, (void *)0x4E, 0);
  SceSetItemEvent(0x16, 0x87, 9u, 0x14, r327_BoxOpen, r327_BoxOpened, (void *)0x79, 0);
  SceSetItemEvent(0x1A, 0x89, 0xEu, 0x16, r327_BoxOpen, r327_BoxOpened, (void *)0x6A, 0);
  SceAtDataSet_exec(0x1Bu, SCE_LEVEL_ANY, 0, r327_ContinuePointSet, 0, 1u);
  SceExec(0x14u, r327_StrCheck, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r327_EnemySet2nd, 0, 0, SCE_PRIO_2, 0);
}
// 81F6E8: using guessed type int dword_81F6E8[];
// 81F6EC: using guessed type int dword_81F6EC[];

//======================================================================
// dynInit_flt_87C184_plusPi_6FFB00
// FO: 0x006FEF00 | RVA: 0x006FFB00 | VA: 0x00AFFB00 | address: VERIFIED
// 1.1.0 FO: 0x00700250 | RVA: 0x00700E50 | VA: 0x00B00E50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C184_plusPi_6FFB00()
{
  flt_87C184 = flt_81F7CC + 3.141592741012573;
}
// 81F7CC: using guessed type float flt_81F7CC;
// 87C184: using guessed type float flt_87C184;

