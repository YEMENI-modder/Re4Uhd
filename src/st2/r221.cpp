// st2/r221.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 38 | FO 0x0044A5F0 .. 0x006FF570

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_825FEC = 1.5707964; // weak | EXE VA 0x00C22784 (1.1.0: 0x00C25FEC) VERIFIED
char byte_87C597; // weak | EXE VA 0x00C78D17 (1.1.0: 0x00C7C597) VERIFIED
R221_WORK_mb *g_R221_work; // EXE VA 0x00C78D18 (1.1.0: 0x00C7C598) VERIFIED
float flt_87C59C; // weak | EXE VA 0x00C78D1C (1.1.0: 0x00C7C59C) VERIFIED
TEXBLEND_TBL stru_87C5A4; // idb | EXE VA 0x00C78D24 (1.1.0: 0x00C7C5A4) VERIFIED
char byte_87C5A8; // weak | EXE VA 0x00C78D28 (1.1.0: 0x00C7C5A8) VERIFIED
char byte_87C5A9; // weak | EXE VA 0x00C78D29 (1.1.0: 0x00C7C5A9) VERIFIED

//======================================================================
// R221Main
// FO: 0x0044A5F0 | RVA: 0x0044B1F0 | VA: 0x0084B1F0 | address: VERIFIED
// 1.1.0 FO: 0x0044B860 | RVA: 0x0044C460 | VA: 0x0084C460 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R221Main()
{
  if ( !byte_87C597 && (pG->Em_flg_502C[5][4] & 0x80000) != 0 )
  {
    AchievementUnlock(6);
    byte_87C597 = 1;
  }
}
// 87C597: using guessed type char byte_87C597;

//======================================================================
// r221_setShutterEff
// FO: 0x0044A630 | RVA: 0x0044B230 | VA: 0x0084B230 | address: VERIFIED
// 1.1.0 FO: 0x0044B8A0 | RVA: 0x0044C4A0 | VA: 0x0084C4A0 | code: same
// called by: r221_initShutter, r221_moveShutter
//======================================================================
void __cdecl r221_setShutterEff(char a1)
{
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R221_work->espCoreKind_14, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R221_work->espCoreKind_14, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R221_work->espCoreKind_14, 0);
  if ( a1 == 1 )
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NO_SUSPEND, g_R221_work->espCoreKind_14, 0, 0);
  else
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_NO_SUSPEND, g_R221_work->espCoreKind_14, 0, 0);
}

//======================================================================
// r221_checkShutterOpen_end
// FO: 0x0044A6F0 | RVA: 0x0044B2F0 | VA: 0x0084B2F0 | address: VERIFIED
// 1.1.0 FO: 0x0044B960 | RVA: 0x0044C560 | VA: 0x0084C560 | code: same
// address taken by: r221_checkShutterOpen
//======================================================================
void __cdecl r221_checkShutterOpen_end()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t SndHandleId_4F8; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x100000u;
  SndHandleId_4F8 = g_R221_work->SndHandleId_4F8;
  if ( SndHandleId_4F8 )
    SndStop(SndHandleId_4F8, 0);
  r221_moveShutter(1, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r221_checkShutterOpen
// FO: 0x0044A760 | RVA: 0x0044B360 | VA: 0x0084B360 | address: VERIFIED
// 1.1.0 FO: 0x0044B9D0 | RVA: 0x0044C5D0 | VA: 0x0084C5D0 | code: same
// called by: r221_checkShutter_end
//======================================================================
void r221_checkShutterOpen()
{
  unsigned int v0; // esi
  int v1; // edi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t SndHandleId_4F8; // eax
  cEmWrap v4; // [esp+4h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap(&v4);
  v0 = pG->languageId_4FA3 != 0 ? 1800 : 900;
  cEmWrap::setPtr(&v4, 0x8C, 0xFFFFFFFF, 1);
  if ( (pG->Flags_ROOM_0_174[0] & 0x800000) == 0 || cEmWrap::checkStatus(&v4, EM_STATUS_ACTIVE) )
  {
    v1 = 0;
    while ( 1 )
    {
      cEmWrap::setPtr(&v4, 0x8C, 0xFFFFFFFF, 1);
      if ( (pG->Flags_ROOM_0_174[0] & 0x800000) != 0 && !cEmWrap::checkStatus(&v4, EM_STATUS_ACTIVE) )
        break;
      SceSleep(1u);
      if ( ++v1 >= v0 )
        goto LABEL_9;
    }
    SceSleep(0x1Eu);
LABEL_9:
    while ( !SceCheckEventStart() )
      SceSleep(1u);
  }
  SceSetEventCancel(1, r221_checkShutterOpen_end, 0, 0xFFFFFFFF, 1);
  g_R221_work->SndHandleId_4F8 = 0;
  SceEventStart(1);
  r221_moveShutter(1, 0);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x100000u;
  SndHandleId_4F8 = g_R221_work->SndHandleId_4F8;
  if ( SndHandleId_4F8 )
    SndStop(SndHandleId_4F8, 0);
  r221_moveShutter(1, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}
// 44C631: conditional instruction was optimized away because esi.4 is in (==384|==708)

//======================================================================
// r221_checkDoor229
// FO: 0x0044A940 | RVA: 0x0044B540 | VA: 0x0084B540 | address: VERIFIED
// 1.1.0 FO: 0x0044BBB0 | RVA: 0x0044C7B0 | VA: 0x0084C7B0 | code: same
// address taken by: r221_breakDoor229, r221_initInsectboss
//======================================================================
void r221_checkDoor229()
{
  if ( !pSys->language_8 )
    SceMesSet(6u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r221_breakDoor229
// FO: 0x0044A990 | RVA: 0x0044B590 | VA: 0x0084B590 | address: VERIFIED
// 1.1.0 FO: 0x0044BC00 | RVA: 0x0044C800 | VA: 0x0084C800 | code: same
// address taken by: r221_initInsectboss
//======================================================================
int r221_breakDoor229()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  Vec pos; // [esp+0h] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x400000u;
  pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_32;
  SceEventStart(1);
  pPL->setNoSuspend(pPL, 1);
  systemVISetBlack(1);
  cSofdec::Initialize(&Sofdec, "movie/r229_ev.sfd", 0);
  SceSleep(1u);
  SeAtSndCall(0);
  SceEventEnd(0);
  pos.x = -23572.0;
  pos.y = 3000.0;
  pos.z = -5848.0;
  SndCall(6u, 0x10u, &pos, 0, 0, 0);
  if ( pSys->language_8 )
    SceAtSetEnable(0, 0);
  else
    SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r221_checkDoor229, 0, 1u);
  ObjPtr = SmdGetObjPtr(0x44);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  v2 = SmdGetObjPtr(0x45);
  if ( v2 )
    v2->be_flag_4 |= 2u;
  SceSleep(1u);
  return ((int (__thiscall *)(cPlayer *, _DWORD))pPL->setNoSuspend)(pPL, 0);
}

//======================================================================
// r221_moveElevatoDoor
// FO: 0x0044AB10 | RVA: 0x0044B710 | VA: 0x0084B710 | address: VERIFIED
// 1.1.0 FO: 0x0044BD80 | RVA: 0x0044C980 | VA: 0x0084C980 | code: same
// called by: r221_moveElevator, r221_operateElevator
//======================================================================
void __cdecl r221_moveElevatoDoor(char a1, char a2)
{
  cObjScr *ObjPtr; // esi
  cObjScr *v3; // eax
  uint32_t v4; // eax
  R221_WORK_mb *v5; // ecx
  double v6; // st7
  GLOBAL_WK *v7; // ecx
  char v8; // bl
  float v9; // [esp+4h] [ebp-8h]
  float v10; // [esp+4h] [ebp-8h]
  float v11; // [esp+8h] [ebp-4h]

  ObjPtr = SmdGetObjPtr(9);
  v3 = SmdGetObjPtr(0xA);
  if ( ObjPtr && v3 )
  {
    if ( a2 == 1 )
    {
      if ( a1 == 1 )
      {
        SceAtSetEnable(7u, 0);
        cSceObj::setReverse(&g_R221_work->sceObj_20, 1);
        cSceObj::setReverse(&g_R221_work->sceObj_118, 1);
      }
      else
      {
        SceAtSetEnable(7u, 1);
      }
    }
    else
    {
      v4 = SndCall(6u, 0xBu, 0, 0, 0, 0);
      v5 = g_R221_work;
      g_R221_work->SndHandleId_504 = v4;
      if ( a1 == 1 )
      {
        cSceObj::setReverse(&v5->sceObj_20, 0);
        cSceObj::setReverse(&g_R221_work->sceObj_118, 0);
      }
      else
      {
        SceAtSetEnable(7u, 1);
        cSceObj::setReverse(&g_R221_work->sceObj_20, 1);
        cSceObj::setReverse(&g_R221_work->sceObj_118, 1);
      }
      v6 = 0.0;
      v7 = pG;
      v8 = 0;
      while ( 1 )
      {
        v11 = v6;
        if ( v11 >= 60.0 )
          break;
        v9 = v7->deltaTime_70 + 25.0;
        if ( v9 > (double)v11 )
        {
          v10 = 25.0 - v7->deltaTime_70;
          if ( v10 < (double)v11 )
            v8 = 1;
        }
        cSceObj::move(&g_R221_work->sceObj_20);
        if ( v8 == 1 )
          cSceObj::move(&g_R221_work->sceObj_118);
        SceSleep(1u);
        v7 = pG;
        v6 = pG->deltaTime_70 + v11;
      }
      if ( a1 == 1 )
        SceAtSetEnable(7u, 0);
    }
  }
}

//======================================================================
// r221_moveWire
// FO: 0x0044AD00 | RVA: 0x0044B900 | VA: 0x0084B900 | address: VERIFIED
// 1.1.0 FO: 0x0044BF70 | RVA: 0x0044CB70 | VA: 0x0084CB70 | code: same
// address taken by: r221_checkSwitchboard, r221_checkSwitchboard_end, r221_moveElevator, r221_operateElevator
//======================================================================
void __cdecl r221_moveWire(void *a1)
{
  cObjScr *ObjPtr; // esi
  cObjScr *v2; // eax
  cObjScr *v3; // edi
  double i; // st7
  double j; // st7
  R221_WORK_mb *v6; // eax
  float v7; // [esp+8h] [ebp-4h]
  float v8; // [esp+8h] [ebp-4h]

  ObjPtr = SmdGetObjPtr(0x42);
  v2 = SmdGetObjPtr(0x43);
  v3 = v2;
  if ( ObjPtr && v2 )
  {
    ObjPtr->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
    v2->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
    if ( a1 )
    {
      if ( a1 == (void *)1 )
      {
        v7 = 0.03999999910593033 - pG->deltaTime_70 * 0.002000000094994903;
        ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v7;
        v2->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v7;
        for ( i = 0.0; v7 > 0.0; i = 0.0 )
        {
          SceSleep(1u);
          v7 = v7 - pG->deltaTime_70 * 0.002000000094994903;
          ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v7;
          v3->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v7;
        }
        ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = i;
        v3->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -0.0;
      }
    }
    else
    {
      SceSleep(3u);
      v8 = pG->deltaTime_70 * 0.001000000047497451 + 0.0;
      ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v8;
      v3->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v8;
      for ( j = 0.039999999; v8 <= 0.039999999; j = 0.039999999 )
      {
        SceSleep(1u);
        v8 = pG->deltaTime_70 * 0.001000000047497451 + v8;
        ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v8;
        v3->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v8;
      }
      ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = j;
      v3->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -0.039999999;
    }
    v6 = g_R221_work;
    g_R221_work->moveWire_Task_508 = 0;
    v6->moveWire_Task_50C = 0;
  }
}

//======================================================================
// r221_moveElevator
// FO: 0x0044AF70 | RVA: 0x0044BB70 | VA: 0x0084BB70 | address: VERIFIED
// 1.1.0 FO: 0x0044C1E0 | RVA: 0x0044CDE0 | VA: 0x0084CDE0 | code: same
// called by: r221_checkElevatorArrive
// address taken by: r221_initInsectboss
//======================================================================
void __cdecl r221_moveElevator(void *a1)
{
  cObjScr *ObjPtr; // esi
  cPlayer *v2; // ecx
  int v3; // eax
  double v4; // st7
  GLOBAL_WK *v5; // ecx
  SE_AT_DATA *SeAtPtr; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  SCE_TASK *v8; // eax
  R221_WORK_mb *v9; // eax
  uint32_t SndHandleId_500; // [esp-14h] [ebp-144h]
  float v11; // [esp+14h] [ebp-11Ch]
  float v12; // [esp+18h] [ebp-118h]
  float v13; // [esp+18h] [ebp-118h]
  char v14; // [esp+26h] [ebp-10Ah]
  char v15; // [esp+27h] [ebp-109h]
  cSceObj v16; // [esp+28h] [ebp-108h] BYREF
  Vec a3; // [esp+120h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0x41);
  if ( !ObjPtr )
    return;
  ObjPtr->be_flag_4 |= 0x22u;
  v15 = 0;
  v14 = 0;
  if ( a1 )
  {
    if ( a1 != (void *)1 )
      goto LABEL_7;
  }
  else
  {
    v14 = 1;
  }
  v15 = 1;
LABEL_7:
  a3.x = 0.0;
  a3.y = -3000.0;
  a3.z = 0.0;
  cSceObj::cSceObj(&v16);
  cSceObj::initMove1_pos(&v16, ObjPtr, 0x5A, &a3, 40.0, 0.0);
  cSceObj::setVibration(&v16, 0xA, 0xA, 2.0, 0.5, 2.0);
  if ( v15 != 1 )
  {
    if ( v14 == 1 )
      goto LABEL_17;
LABEL_18:
    cSceObj::setReverse(&v16, 1);
    goto LABEL_19;
  }
  SceEventStart(0);
  v2 = pPL;
  if ( pPL )
  {
    v3 = 0;
    while ( v16.models_8[v3] )
    {
      if ( (unsigned int)++v3 >= 4 )
        goto LABEL_14;
    }
    v16.models_8[v3] = pPL;
  }
LABEL_14:
  v2->setNoSuspend(v2, 1);
  if ( v14 != 1 )
    goto LABEL_18;
  CameraControl::CutCall(&CamCtrl, 7);
LABEL_17:
  r221_moveElevatoDoor(0, 0);
  SceSleep(0xFu);
LABEL_19:
  if ( v15 == 1 )
    SceExec(0x14u, r221_moveWire, 0, 2u, SCE_PRIO_2, 0);
  if ( v14 || v15 != 1 )
    g_R221_work->SndHandleId_500 = SndCall(6u, 0, &ObjPtr->pos_94, 0, 0, 0);
  else
    g_R221_work->SndHandleId_500 = SndCall(6u, 0xFu, &ObjPtr->pos_94, 0, 0, 0);
  v4 = 0.0;
  v5 = pG;
  while ( 1 )
  {
    v11 = v4;
    if ( v11 >= 90.0 )
      break;
    if ( v14 == 1 )
    {
      v12 = v5->deltaTime_70 + 60.0;
      if ( v12 > (double)v11 )
      {
        v13 = 60.0 - v5->deltaTime_70;
        if ( v13 < (double)v11 )
          FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0x1Eu, 0, 0);
      }
    }
    cSceObj::move(&v16);
    SceSleep(1u);
    v5 = pG;
    v4 = pG->deltaTime_70 + v11;
  }
  if ( v14 == 1 )
  {
    SeAtPtr = GetSeAtPtr(0);
    Snd_stop_voice_work_mb(SeAtPtr->blk_10, SeAtPtr->call_no_14);
    Snd_stop_voice_work_mb(SeAtPtr->blk_10, SeAtPtr->call_no_14 + 1);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
    {
      SceAtExecute(0xFu);
    }
    else
    {
      SndStop(g_R221_work->SndHandleId_500, 0);
      g_R221_work->SndHandleId_500 = 0;
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x200000u;
      SceAtExecRoomJump(0x22Bu, &vecZero, &vecZero, 0, 0);
    }
  }
  else
  {
    v8 = SceExec(0x14u, r221_moveWire, (void *)1, 2u, SCE_PRIO_2, 0);
    SndHandleId_500 = g_R221_work->SndHandleId_500;
    g_R221_work->moveWire_Task_508 = v8;
    SndStop(SndHandleId_500, 0);
    SndCall(6u, 1u, 0, 0, 0, 0);
    v9 = g_R221_work;
    g_R221_work->SndHandleId_4FC = 0;
    v9->SndHandleId_500 = 0;
    r221_moveElevatoDoor(1, 0);
  }
  if ( v15 == 1 )
  {
    pPL->setNoSuspend(pPL, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(2u);
  }
}

//======================================================================
// r221_setElevatorEff
// FO: 0x0044B430 | RVA: 0x0044C030 | VA: 0x0084C030 | address: VERIFIED
// 1.1.0 FO: 0x0044C6A0 | RVA: 0x0044D2A0 | VA: 0x0084D2A0 | code: same
// called by: r221_checkElevatorArrive
//======================================================================
void __usercall r221_setElevatorEff(int result@<eax>)
{
  switch ( result )
  {
    case 0:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    case 1:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x17u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    case 2:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    case 3:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x15u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    case 4:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x14u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    case 5:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x13u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    case 6:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x12u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    case 7:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    case 8:
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// r221_checkElevatorArrive_end
// FO: 0x0044B5C0 | RVA: 0x0044C1C0 | VA: 0x0084C1C0 | address: VERIFIED
// 1.1.0 FO: 0x0044C830 | RVA: 0x0044D430 | VA: 0x0084D430 | code: same
// called by: r221_checkElevatorArrive
//======================================================================
void __cdecl r221_checkElevatorArrive_end()
{
  DWORD v0; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // esi
  uint32_t SndHandleId_4FC; // eax
  uint32_t SndHandleId_500; // eax
  cObjScr *v5; // esi
  cObjScr *v6; // eax
  cObjScr *v7; // esi
  cObjScr *v8; // eax
  uint32_t SndHandleId_504; // eax
  int i; // esi

  v0 = pG->Flags_ROOM_0_174[0];
  if ( (v0 & 0x20000000) != 0 )
  {
    if ( (v0 & 0x2000000) == 0 )
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    ObjPtr = SmdGetObjPtr(0x41);
    v2 = ObjPtr;
    if ( ObjPtr )
    {
      ObjPtr->pos_94.y = g_R221_work->ObjSmd_0x41_posY_510;
      cModel::setPos(ObjPtr, &ObjPtr->pos_94);
      v2->be_flag_4 |= 2u;
    }
    SndHandleId_4FC = g_R221_work->SndHandleId_4FC;
    if ( SndHandleId_4FC )
      SndStop(SndHandleId_4FC, 0);
    SndHandleId_500 = g_R221_work->SndHandleId_500;
    if ( SndHandleId_500 )
      SndStop(SndHandleId_500, 0);
    if ( g_R221_work->moveWire_Task_50C )
      SceKill(g_R221_work->moveWire_Task_50C);
    if ( g_R221_work->moveWire_Task_508 )
      SceKill(g_R221_work->moveWire_Task_508);
    v5 = SmdGetObjPtr(0x42);
    v6 = SmdGetObjPtr(0x43);
    if ( v5 && v6 )
    {
      v5->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
      v6->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
      v5->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
      v6->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
    }
    v7 = SmdGetObjPtr(9);
    v8 = SmdGetObjPtr(0xA);
    if ( v7 && v8 )
    {
      SceAtSetEnable(7u, 0);
      cSceObj::setReverse(&g_R221_work->sceObj_20, 1);
      cSceObj::setReverse(&g_R221_work->sceObj_118, 1);
    }
    SndHandleId_504 = g_R221_work->SndHandleId_504;
    if ( SndHandleId_504 )
      SndStop(SndHandleId_504, 0);
  }
  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtSetEnable(8u, 0);
}

//======================================================================
// r221_checkElevatorArrive
// FO: 0x0044B800 | RVA: 0x0044C400 | VA: 0x0084C400 | address: VERIFIED
// 1.1.0 FO: 0x0044CA70 | RVA: 0x0044D670 | VA: 0x0084D670 | code: same
// address taken by: r221_checkSwitchboard_end, r221_initInsectboss
//======================================================================
void __usercall r221_checkElevatorArrive(int a1@<edi>)
{
  int v1; // esi
  int v2; // ecx
  unsigned int v3; // edi
  double i; // st7
  double j; // st7
  double v6; // st7
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R221_WORK_mb *v8; // eax
  cEmWrap v10; // [esp+4h] [ebp-20h] BYREF
  __int64 v11; // [esp+10h] [ebp-14h]
  int v12; // [esp+18h] [ebp-Ch]
  GXColor e_col; // [esp+1Ch] [ebp-8h]
  GXColor s_col; // [esp+20h] [ebp-4h]

  *(float *)&e_col = 0.0;
  v1 = pG->languageId_4FA3 != 0 ? 0x1C20 : 0x1518;
  v2 = 1;
  *((float *)&v11 + 1) = (float)v1;
  v12 = 1;
  s_col = (GXColor)(v1 / 7u);
  v3 = v1;
  while ( *((float *)&v11 + 1) > (double)*(_DWORD *)&e_col )
  {
    if ( (double)*(int *)&s_col <= *(float *)&e_col )
    {
      v3 += v1;
      s_col = (GXColor)(v3 / 7);
      v12 = v2 + 1;
      r221_setElevatorEff(v2 + 1);
    }
    cEmWrap::cEmWrap(&v10);
    cEmWrap::setPtr(&v10, 0x8C, 0xFFFFFFFF, 1);
    if ( (pG->Flags_ROOM_0_174[0] & 0x800000) != 0 && !cEmWrap::checkStatus(&v10, EM_STATUS_ACTIVE) )
    {
      for ( i = 0.0; ; i = pG->deltaTime_70 + *(float *)&e_col )
      {
        *(float *)&e_col = i;
        if ( *(float *)&e_col >= 180.0 )
          break;
        SceSleep(1u);
      }
      while ( !SceCheckEventStart()
           || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
        SceSleep(1u);
      SceEventStart(0);
      ((void (__thiscall *)(cPlayer *, int, int))pPL->setNoSuspend)(pPL, 1, a1);
      cEmWrap::setNoSuspend(&v10, 1u);
      SceSleep(0xFu);
      *(float *)&e_col = -1.7014118e38;
      s_col = 0;
      FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0xFu, 0, 0);
      SceSleep(0x1Eu);
      s_col = (GXColor)(v12 + 1);
      *(float *)&e_col = (float)(v12 + 1);
      if ( v12 + 1 <= 1 )
        goto LABEL_17;
      for ( j = 1.0 - pG->deltaTime_70; ; j = pG->deltaTime_70 )
      {
        *(float *)&e_col = j + *(float *)&e_col;
LABEL_17:
        v6 = *(float *)&e_col;
        if ( *(float *)&e_col >= 8.0 )
          break;
        v11 = (__int64)v6;
        r221_setElevatorEff((__int64)v6);
      }
      s_col = (GXColor)0xFF000000;
      *(float *)&e_col = 0.0;
      FadeSet(FADE_NO_SCENARIO, 0xFF000000, 0, 0xFu, 0, 0x80000000);
      pPL->setNoSuspend(pPL, 0);
      cEmWrap::setNoSuspend(&v10, 0);
      SceEventEnd(0);
      break;
    }
    SceSleep(1u);
    v2 = v12;
    *(float *)&e_col = pG->deltaTime_70 + *(float *)&e_col;
  }
  while ( !SceCheckEventStart()
       || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_24;
  v8 = g_R221_work;
  g_R221_work->moveWire_Task_508 = 0;
  v8->SndHandleId_504 = 0;
  v8->SndHandleId_500 = 0;
  pG->Flags_ROOM_0_174[0] &= ~0x2000000u;
  SceSetEventCancel(1, r221_checkElevatorArrive_end, 0, 2, 1);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 4);
  SceSleep(0xFu);
  SndCall(6u, 0xCu, 0, 0, 0, 0);
  pG->Flags_ROOM_0_174[0] |= 0x2000000u;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SceSleep(0xFu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 5);
  r221_moveElevator((void *)2);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r221_checkElevatorArrive_end();
}
// 44D670: could not find valid save-restore pair for edi

//======================================================================
// r221_operateElevator
// FO: 0x0044BCD0 | RVA: 0x0044C8D0 | VA: 0x0084C8D0 | address: VERIFIED
// 1.1.0 FO: 0x0044CF40 | RVA: 0x0044DB40 | VA: 0x0084DB40 | code: same
// address taken by: r221_initInsectboss
//======================================================================
void __usercall r221_operateElevator(int a1@<esi>)
{
  uint32_t BossBgmSndHandle_1C; // eax
  cObjScr *ObjPtr; // eax
  cModel *v3; // esi
  cPlayer *v4; // ecx
  int v5; // eax
  double v6; // st7
  GLOBAL_WK *v7; // ecx
  SE_AT_DATA *SeAtPtr; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  float v11; // [esp+14h] [ebp-118h]
  float v12; // [esp+14h] [ebp-118h]
  float v13; // [esp+18h] [ebp-114h]
  cSceObj v14; // [esp+24h] [ebp-108h] BYREF
  Vec a3; // [esp+11Ch] [ebp-10h] BYREF

  if ( (pG->Em_flg_502C[5][4] & 0x80000) == 0 && (pG->Flags_ROOM_0_174[0] & 0x200000) != 0 )
  {
    cEmWrap::cEmWrap((cEmWrap *)&a3);
    cEmWrap::setPtr((cEmWrap *)&a3, 0x8C, 0xFFFFFFFF, 1);
    pG->Em_list_5410[0x8C].set_3 = 2;
    pG->Em_list_5410[0x8C].hp_8 = cEmWrap::getHp((cEmWrap *)&a3);
    pG->Em_list_5410[0x8C].s_pos_C.x = 0xFA4E;
    pG->Em_list_5410[0x8C].s_pos_C.y = 0x32;
    pG->Em_list_5410[0x8C].s_pos_C.z = 0xFDBF;
    pG->Em_list_5410[0x8C].s_ang_12.y = 0x17D2;
  }
  BossBgmSndHandle_1C = g_R221_work->BossBgmSndHandle_1C;
  if ( BossBgmSndHandle_1C )
    SndStrReq_0(BossBgmSndHandle_1C, 4, 0x3C, 0);
  ObjPtr = SmdGetObjPtr(0x41);
  v3 = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x22u;
    a3.x = 0.0;
    a3.y = -3000.0;
    a3.z = 0.0;
    cSceObj::cSceObj(&v14);
    cSceObj::initMove1_pos(&v14, v3, 0x5A, &a3, 40.0, 0.0);
    cSceObj::setVibration(&v14, 0xA, 0xA, 2.0, 0.5, 2.0);
    SceEventStart(0);
    v4 = pPL;
    if ( pPL )
    {
      v5 = 0;
      while ( v14.models_8[v5] )
      {
        if ( (unsigned int)++v5 >= 4 )
          goto LABEL_13;
      }
      v14.models_8[v5] = pPL;
    }
LABEL_13:
    ((void (__thiscall *)(cPlayer *, int, int))v4->setNoSuspend)(v4, 1, a1);
    CameraControl::CutCall(&CamCtrl, 7);
    r221_moveElevatoDoor(0, 0);
    SceSleep(0xFu);
    SceExec(0x14u, r221_moveWire, 0, 2u, SCE_PRIO_2, 0);
    v6 = 0.0;
    g_R221_work->SndHandleId_500 = SndCall(6u, 0, &v3->pos_94, 0, 0, 0);
    v7 = pG;
    while ( 1 )
    {
      v13 = v6;
      if ( v13 >= 90.0 )
        break;
      v11 = v7->deltaTime_70 + 60.0;
      if ( v11 > (double)v13 )
      {
        v12 = 60.0 - v7->deltaTime_70;
        if ( v12 < (double)v13 )
          FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0x1Eu, 0, 0);
      }
      cSceObj::move(&v14);
      SceSleep(1u);
      v7 = pG;
      v6 = pG->deltaTime_70 + v13;
    }
    SeAtPtr = GetSeAtPtr(0);
    Snd_stop_voice_work_mb(SeAtPtr->blk_10, SeAtPtr->call_no_14);
    Snd_stop_voice_work_mb(SeAtPtr->blk_10, SeAtPtr->call_no_14 + 1);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
    {
      SceAtExecute(0xFu);
    }
    else
    {
      SndStop(g_R221_work->SndHandleId_500, 0);
      g_R221_work->SndHandleId_500 = 0;
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x200000u;
      SceAtExecRoomJump(0x22Bu, &vecZero, &vecZero, 0, 0);
    }
    pPL->setNoSuspend(pPL, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(2u);
  }
}
// 44DB40: could not find valid save-restore pair for esi

//======================================================================
// r221_playBossBgm
// FO: 0x0044C130 | RVA: 0x0044CD30 | VA: 0x0084CD30 | address: VERIFIED
// 1.1.0 FO: 0x0044D3A0 | RVA: 0x0044DFA0 | VA: 0x0084DFA0 | code: same
// address taken by: r221_appearBoss2nd, r221_checkBossAppear, r221_checkBossAppear_end
//======================================================================
void __cdecl r221_playBossBgm()
{
  uint32_t BossBgmSndId_18; // eax
  cEmWrap v1; // [esp+4h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap(&v1);
  BossBgmSndId_18 = g_R221_work->BossBgmSndId_18;
  if ( BossBgmSndId_18 )
    SndStrReq_0(BossBgmSndId_18, 4, 0x3C, 0);
  g_R221_work->BossBgmSndHandle_1C = SndStrReq(0, 0x24, 0x80000003, 0, 0, 0.0);
  cEmWrap::setPtr(&v1, 0x8C, 0xFFFFFFFF, 0);
  while ( cEmWrap::isActive(&v1) )
  {
    SceSleep(1u);
    cEmWrap::setPtr(&v1, 0x8C, 0xFFFFFFFF, 0);
  }
  SndStrReq_0(g_R221_work->BossBgmSndHandle_1C, 4, 0x3C, 0);
}

//======================================================================
// r221_checkBossAppear_end
// FO: 0x0044C210 | RVA: 0x0044CE10 | VA: 0x0084CE10 | address: VERIFIED
// 1.1.0 FO: 0x0044D480 | RVA: 0x0044E080 | VA: 0x0084E080 | code: same
// called by: r221_checkBossAppear, r221_checkShutter_end
//======================================================================
void __stdcall r221_checkBossAppear_end()
{
  GLOBAL_WK *v0; // eax
  char curEmListNumber_4FB3; // cl
  cEm *Ptr; // eax
  cEm *v3; // eax
  cEm *v4; // eax
  cEm *v5; // eax
  SCE_AT_DATA *v6; // eax
  SCE_AT_DATA *v7; // eax
  SCE_AT_DATA *v8; // eax
  SCE_AT_DATA *v9; // eax
  cEmWrap v10; // [esp+0h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap(&v10);
  cEmWrap::setPtr(&v10, 0x8C, 0xFFFFFFFF, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  GamePointBossReset();
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
  {
    CameraControl::clearAttachCamera(&CamCtrl);
    cEmWrap::destroy(&v10);
    v0 = pG;
    curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
    if ( curEmListNumber_4FB3 >= 0 )
    {
      pG->Em_flg_502C[curEmListNumber_4FB3][4] &= ~0x80000u;
      v0 = pG;
    }
    v0->Em_list_5410[0x8C].set_3 = 0;
    pG->Em_list_5410[0x8C].be_flag_0 = 0;
    pG->Em_list_5410[0x8C].s_pos_C.x = 0xFB08;
    pG->Em_list_5410[0x8C].s_pos_C.y = 0x58;
    pG->Em_list_5410[0x8C].s_pos_C.z = 0xE05F;
    pG->Em_list_5410[0x8C].s_ang_12.y = 0xF445;
    cEmWrap::setEm(&v10, 0x8Cu, 0xFFFFFFFF, 1, 1, 1);
    Ptr = cEmWrap::getPtr(&v10);
    SceAtSetEmItem_1(Ptr, 0x85u);
    if ( (pG->Flags_ROOM_0_174[0] & 0x1000000) == 0 )
      SceExec(0x14u, r221_playBossBgm, 0, 0, SCE_PRIO_2, 0);
  }
  if ( cEmWrap::getPtr(&v10) )
  {
    v3 = cEmWrap::getPtr(&v10);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, v3, 0);
    v4 = cEmWrap::getPtr(&v10);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, v4);
    v5 = cEmWrap::getPtr(&v10);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, v5);
  }
  SceAtPtr(1u)->act_type_4A = ACT_THROW_DOWN;
  SceAtPtr(2u)->act_type_4A = ACT_THROW_DOWN;
  SceAtPtr(3u)->act_type_4A = ACT_THROW_DOWN;
  SceAtPtr(0x10u)->act_type_4A = ACT_THROW_DOWN;
  v6 = SceAtPtr(1u);
  v6->trg_type_38 |= 0x80u;
  v7 = SceAtPtr(2u);
  v7->trg_type_38 |= 0x80u;
  v8 = SceAtPtr(3u);
  v8->trg_type_38 |= 0x80u;
  v9 = SceAtPtr(0x10u);
  v9->trg_type_38 |= 0x80u;
  cEmWrap::setNoSuspend(&v10, 0);
  pG->Flags_ROOM_0_174[0] |= 0x800000u;
  pG->Flags_ROOM_0_174[0] |= 0x200000u;
}

//======================================================================
// r221_checkBossAppear
// FO: 0x0044C4C0 | RVA: 0x0044D0C0 | VA: 0x0084D0C0 | address: VERIFIED
// 1.1.0 FO: 0x0044D730 | RVA: 0x0044E330 | VA: 0x0084E330 | code: same
// address taken by: r221_checkSwitchboard_end
//======================================================================
void __stdcall r221_checkBossAppear()
{
  GLOBAL_WK *v0; // ecx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *v2; // eax
  cEm *Ptr; // [esp-8h] [ebp-28h]
  cEmWrap v4; // [esp+0h] [ebp-20h] BYREF
  cEmWrap v5; // [esp+Ch] [ebp-14h] BYREF
  float v6; // [esp+18h] [ebp-8h]
  float v7; // [esp+1Ch] [ebp-4h]

  cEmWrap::cEmWrap(&v4);
  cEmWrap::cEmWrap(&v5);
  cEmWrap::setPtr(&v4, 0x8D, 0xFFFFFFFF, 1);
  cEmWrap::setFlag(&v4, 2);
  cEmWrap::setPtr(&v5, 0x8C, 0xFFFFFFFF, 1);
  cEmWrap::setFlag(&v5, 2);
  v0 = pG;
  v7 = 0.0;
  v6 = (float)(pG->languageId_4FA3 != 0 ? 0x384 : 0x258);
  while ( v6 > (double)v7 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, v0->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
    {
      v0 = pG;
      break;
    }
    SceSleep(1u);
    v0 = pG;
    v7 = pG->deltaTime_70 + v7;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, v0->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
    pG->Flags_ROOM_0_174[0] &= ~0x1000000u;
    SceSetEventCancel(1, r221_checkBossAppear_end, 0, 2, 1);
    SceEventStart(1);
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    Ptr = cEmWrap::getPtr(&v5);
    v2 = cEmWrap::getPtr(&v5);
    EstSet_0(v2, 0xFFFFFFFF, 0, 0, 0x24u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 2u, Ptr, 0);
    pG->Flags_ROOM_0_174[0] |= 0x1000000u;
    CameraControl::clearAttachCamera(&CamCtrl);
    cEmWrap::setFlag(&v5, 1);
    cEmWrap::setNoSuspend(&v5, 1u);
    SceExec(0x14u, r221_playBossBgm, 0, 0, SCE_PRIO_2, 0);
    while ( !cEmWrap::ckFlag(&v5, 8) )
      SceSleep(1u);
    cEmWrap::setNoSuspend(&v5, 0);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r221_checkBossAppear_end();
  }
}

//======================================================================
// r221_initSwitchboardLever
// FO: 0x0044C730 | RVA: 0x0044D330 | VA: 0x0084D330 | address: VERIFIED
// 1.1.0 FO: 0x0044D9A0 | RVA: 0x0044E5A0 | VA: 0x0084E5A0 | code: same
// called by: nobody found
//======================================================================
void r221_initSwitchboardLever()
{
  cObjScr *ObjPtr; // eax
  Vec v1; // [esp+8h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0x3A);
  if ( ObjPtr )
  {
    v1.x = 0.0;
    v1.y = -407.00006;
    v1.z = 0.0;
    cSceObj::initMove1_pos(&g_R221_work->sceObj_210, ObjPtr, 7, &v1, 0.0, 0.0);
  }
}

//======================================================================
// r221_moveSwitchboardLever
// FO: 0x0044C7B0 | RVA: 0x0044D3B0 | VA: 0x0084D3B0 | address: VERIFIED
// 1.1.0 FO: 0x0044DA20 | RVA: 0x0044E620 | VA: 0x0084E620 | code: same
// called by: r221_checkSwitchboard
//======================================================================
void __cdecl r221_moveSwitchboardLever(char a1)
{
  if ( SmdGetObjPtr(0x3A) )
  {
    if ( a1 == 1 )
    {
      cSceObj::setEndPos(&g_R221_work->sceObj_210);
    }
    else
    {
      SndCall(6u, 2u, 0, 0, 0, 0);
      while ( cSceObj::move(&g_R221_work->sceObj_210) == 1 )
        SceSleep(1u);
    }
  }
}

//======================================================================
// r221_appearBosstail
// FO: 0x0044C840 | RVA: 0x0044D440 | VA: 0x0084D440 | address: VERIFIED
// 1.1.0 FO: 0x0044DAB0 | RVA: 0x0044E6B0 | VA: 0x0084E6B0 | code: same
// address taken by: r221_appearBosstail1_sub, r221_checkElevator, r221_initInsectboss
//======================================================================
uint32_t r221_appearBosstail()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t result; // eax
  cEmWrap v2; // [esp+4h] [ebp-Ch] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  cEmWrap::cEmWrap(&v2);
  cEmWrap::setPtr(&v2, 0x8D, 0xFFFFFFFF, 1);
  cEmWrap::setFlag(&v2, 1);
  setEm(0x8Cu, 0xFFFFFFFF, 1, 1, 1);
  SceAtSetEnable(9u, 0);
  SceAtSetEnable(0xAu, 0);
  SceAtSetEnable(0xBu, 0);
  SceAtSetEnable(0xCu, 0);
  while ( 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
      SceExit();
    if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
      break;
    SceSleep(1u);
  }
  result = SndStrReq(0, 0x23, 0x80000003, 0, 0, 0.0);
  g_R221_work->BossBgmSndId_18 = result;
  return result;
}

//======================================================================
// r221_checkElevator
// FO: 0x0044C970 | RVA: 0x0044D570 | VA: 0x0084D570 | address: VERIFIED
// 1.1.0 FO: 0x0044DBE0 | RVA: 0x0044E7E0 | VA: 0x0084E7E0 | code: same
// address taken by: r221_initInsectboss
//======================================================================
void r221_checkElevator()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
      SceMesSet(5u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
  else
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
      SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r221_appearBosstail, 0, 1u);
    SceEventStart(0);
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    if ( SceMesGetSelection() == 1 )
      SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceEventEnd(0);
  }
}

//======================================================================
// r221_appearBosstail1_sub
// FO: 0x0044CAD0 | RVA: 0x0044D6D0 | VA: 0x0084D6D0 | address: VERIFIED
// 1.1.0 FO: 0x0044DD40 | RVA: 0x0044E940 | VA: 0x0084E940 | code: same
// address taken by: r221_initInsectboss
//======================================================================
void r221_appearBosstail1_sub()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r221_appearBosstail, 0, 1u);
}

//======================================================================
// r201_setBonbe
// FO: 0x0044CB20 | RVA: 0x0044D720 | VA: 0x0084D720 | address: VERIFIED
// 1.1.0 FO: 0x0044DD90 | RVA: 0x0044E990 | VA: 0x0084E990 | code: same
// called by: r201_initBonbe
//======================================================================
// name from GC symbols, misspelled r221?
cObj *__cdecl r201_setBonbe(int idx, float a2)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // esi
  cObj *result; // eax
  Vec ang; // [esp+8h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(idx);
  v3 = ObjPtr;
  if ( !ObjPtr )
    return 0;
  ObjPtr->be_flag_4 &= ~2u;
  ang.x = 0.0;
  ang.z = 0.0;
  ang.y = LIMIT_ANGLE(a2);
  result = SetObjSmd(
             (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
             (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
             &v3->pos_94,
             &ang,
             0x10u,
             1);
  result->be_flag_4 |= 0x1000u;
  return result;
}

//======================================================================
// r221_callBonbeSe
// FO: 0x0044CBF0 | RVA: 0x0044D7F0 | VA: 0x0084D7F0 | address: VERIFIED
// 1.1.0 FO: 0x0044DE60 | RVA: 0x0044EA60 | VA: 0x0084EA60 | code: same
// address taken by: r201_throwBonbe
//======================================================================
void __cdecl r221_callBonbeSe(void *a1)
{
  if ( a1 )
  {
    if ( a1 == (void *)1 )
    {
      SndCall(6u, 9u, 0, 0, 0, 0);
      SceSleep(0x5Fu);
    }
  }
  else
  {
    SndCall(6u, 8u, 0, 0, 0, 0);
    SceSleep(0x3Cu);
  }
  SndCall(6u, 0xAu, 0, 0, 0, 0);
}

//======================================================================
// r221_callFootSe
// FO: 0x0044CC60 | RVA: 0x0044D860 | VA: 0x0084D860 | address: VERIFIED
// 1.1.0 FO: 0x0044DED0 | RVA: 0x0044EAD0 | VA: 0x0084EAD0 | code: same
// address taken by: r201_throwBonbe
//======================================================================
void __cdecl r221_callFootSe()
{
  SceSleep(0xA2u);
  SndCall(5u, 0xDu, 0, 0, 0, 0);
  SceSleep(2u);
  SndCall(5u, 0xEu, 0, 0, 0, 0);
}

//======================================================================
// r221_fadeoutBonbe
// FO: 0x0044CCB0 | RVA: 0x0044D8B0 | VA: 0x0084D8B0 | address: VERIFIED
// 1.1.0 FO: 0x0044DF20 | RVA: 0x0044EB20 | VA: 0x0084EB20 | code: same
// address taken by: r201_throwBonbe
//======================================================================
void __cdecl r221_fadeoutBonbe(float *a1)
{
  double i; // st7
  float v3; // [esp+4h] [ebp-4h]
  float v4; // [esp+10h] [ebp+8h]

  SceSleep(0x3Cu);
  for ( i = 0.0; ; i = pG->deltaTime_70 + v3 )
  {
    v3 = i;
    if ( v3 >= 90.0 )
      break;
    v4 = 90.0 - v3;
    a1[0x55] = v4 / 90.0;
    SceSleep(1u);
  }
  a1[0x55] = 0.0;
}

//======================================================================
// r201_throwBonbe
// FO: 0x0044CD30 | RVA: 0x0044D930 | VA: 0x0084D930 | address: VERIFIED
// 1.1.0 FO: 0x0044DFA0 | RVA: 0x0044EBA0 | VA: 0x0084EBA0 | code: same
// address taken by: r201_initBonbe
//======================================================================
SCE_TASK *__cdecl r201_throwBonbe(int a1)
{
  uint16_t *v1; // esi
  uint16_t *v2; // edi
  cObj *v3; // ebx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t *pRoom_40; // eax
  uint32_t v6; // esi
  uint32_t v7; // edi
  ROOM_SAVE_DATA *v8; // eax
  ROOM_SAVE_DATA *v9; // eax
  uint32_t *v10; // eax
  uint32_t v11; // esi
  uint32_t v12; // edi
  ROOM_SAVE_DATA *v13; // eax
  uint32_t *v14; // eax
  uint32_t v15; // esi
  uint32_t v16; // edi
  GLOBAL_WK *v17; // ecx
  double v18; // st7
  double v19; // st6
  uint8_t v20; // si
  double v21; // st7
  GLOBAL_WK *v22; // ecx
  uint32_t v24; // [esp+4h] [ebp-80h]
  uint8_t v25; // [esp+18h] [ebp-6Ch]
  EST_ID id; // [esp+1Ch] [ebp-68h]
  EST_ID v27; // [esp+20h] [ebp-64h]
  EST_ID v28; // [esp+24h] [ebp-60h]
  EST_ID v29; // [esp+28h] [ebp-5Ch]
  cPlayer *v30; // [esp+2Ch] [ebp-58h]
  float v31; // [esp+2Ch] [ebp-58h]
  uint32_t at_no; // [esp+30h] [ebp-54h]
  uint8_t Core_kind; // [esp+34h] [ebp-50h]
  float Core_kinda; // [esp+34h] [ebp-50h]
  int v35; // [esp+38h] [ebp-4Ch]
  int v36; // [esp+3Ch] [ebp-48h]
  float v37; // [esp+3Ch] [ebp-48h]
  float v38; // [esp+40h] [ebp-44h]
  float v39; // [esp+40h] [ebp-44h]
  float v40; // [esp+40h] [ebp-44h]
  float v41; // [esp+40h] [ebp-44h]
  float v42; // [esp+40h] [ebp-44h]
  Vec src; // [esp+44h] [ebp-40h] BYREF
  float m[3][4]; // [esp+50h] [ebp-34h] BYREF

  v1 = 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    SceMesSet(7u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceExit();
  }
  v36 = 0;
  src.x = 0.0;
  v35 = 0;
  src.y = 0.0;
  src.z = 0.0;
  v2 = 0;
  v3 = 0;
  at_no = 0;
  v29 = 0;
  v28 = 0;
  v27 = 0;
  id = 0;
  switch ( a1 )
  {
    case 0:
      v3 = g_R221_work->bonbeObj_0[0];
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x80000000;
      pRoom_40 = pG->pRoom_40;
      v6 = pRoom_40[0x24];
      v7 = pRoom_40[0x25];
      src.x = -17.889999;
      src.y = 0.0;
      src.z = -1793.51;
      at_no = 4;
      v29 = 0;
      v28 = 6;
      v27 = 1;
      id = 9;
      v1 = (uint16_t *)((char *)pRoom_40 + v6);
      v2 = (uint16_t *)((char *)pRoom_40 + v7);
      v36 = 0;
      v35 = 0;
      SceAtSetEnable(0x12u, 0);
      SceExec(0x14u, r221_callBonbeSe, 0, 2u, SCE_PRIO_2, 0);
      break;
    case 1:
      v3 = g_R221_work->bonbeObj_0[1];
      v8 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v8->save_flg_4[0] |= 0x40000000u;
      at_no = 5;
      v29 = 2;
      v28 = 7;
      v27 = 3;
      v24 = 0x13;
      goto LABEL_8;
    case 2:
      v3 = g_R221_work->bonbeObj_0[2];
      v9 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v9->save_flg_4[0] |= 0x20000000u;
      v10 = pG->pRoom_40;
      v11 = v10[0x24];
      v12 = v10[0x25];
      src.x = -17.889999;
      src.y = 0.0;
      src.z = -1793.51;
      at_no = 6;
      v29 = 4;
      v28 = 8;
      v27 = 5;
      id = 9;
      v1 = (uint16_t *)((char *)v10 + v11);
      v2 = (uint16_t *)((char *)v10 + v12);
      v36 = 0;
      v35 = 0;
      SceAtSetEnable(0x14u, 0);
      SceExec(0x14u, r221_callBonbeSe, 0, 2u, SCE_PRIO_2, 0);
      break;
    case 3:
      v3 = g_R221_work->bonbeObj_0[3];
      v13 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v13->save_flg_4[0] |= 0x1000000u;
      at_no = 0x11;
      v29 = 0xB;
      v28 = 0xD;
      v27 = 0xC;
      v24 = 0x15;
LABEL_8:
      v14 = pG->pRoom_40;
      v15 = v14[0x22];
      v16 = v14[0x23];
      src.x = -1410.2101;
      src.y = 0.0;
      id = 0xA;
      v35 = 0x5A;
      src.z = -1350.1799;
      v36 = 0x32;
      v1 = (uint16_t *)((char *)v14 + v15);
      v2 = (uint16_t *)((char *)v14 + v16);
      SceAtSetEnable(v24, 0);
      SceExec(0x14u, r221_callBonbeSe, (void *)1, 2u, SCE_PRIO_2, 0);
      SceExec(0x14u, r221_callFootSe, 0, 2u, SCE_PRIO_2, 0);
      break;
    default:
      break;
  }
  Core_kind = EspPullCoreKind();
  v25 = EspPullCoreKind();
  SceEventStart(0);
  SceAtSetEnable(at_no, 1);
  pPL->setNoSuspend(pPL, 1);
  v3->setNoSuspend(v3, 1);
  PlSetHand(1u, 0);
  v3->ang_A0.y = LIMIT_ANGLE(v3->ang_A0.y);
  low_RotMatrix(m, &v3->ang_A0);
  TransMatrix(m, &v3->pos_94);
  PSMTXMultVec(m, &src, &pPL->pos_94);
  v30 = pPL;
  cModel::setPos(pPL, &pPL->pos_94);
  cModel::setAng(v30, &v3->ang_A0);
  if ( v1 )
  {
    cModel::motionSet(pPL, v1, 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    if ( v2 )
      cModel::motionSet(v3, v2, 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    v31 = 0.0;
    if ( MotionGetState(pPL) != 4 )
    {
      v37 = (float)v36;
      do
      {
        v17 = pG;
        v38 = v37 + pG->deltaTime_70;
        if ( v38 <= (double)v31 )
        {
          v18 = v31;
        }
        else
        {
          v18 = v31;
          v39 = v37 - pG->deltaTime_70;
          if ( v39 < (double)v31 )
          {
            EstSet_0(v3, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
            v18 = v31;
            v17 = pG;
          }
        }
        if ( v35 > 0 )
        {
          v40 = (float)v35;
          v19 = v40;
          v41 = v40 + v17->deltaTime_70;
          if ( v41 > v18 )
          {
            v42 = v19 - v17->deltaTime_70;
            if ( v42 < v18 )
            {
              EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v29, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
              EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v28, ESP_CORE_FLAG_NO_SUSPEND, v25, 0, 0);
              v18 = v31;
              v17 = pG;
            }
          }
        }
        v31 = v18 + v17->deltaTime_70;
        SceSleep(1u);
      }
      while ( MotionGetState(pPL) != 4 );
    }
  }
  v20 = Core_kind;
  if ( !v35 )
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v29, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v28, ESP_CORE_FLAG_NO_SUSPEND, v25, 0, 0);
  }
  PlSetHand(0, 0);
  pPL->setNoSuspend(pPL, 0);
  v3->setNoSuspend(v3, 0);
  SceEventEnd(0);
  v21 = 0.0;
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  v22 = pG;
  while ( 1 )
  {
    Core_kinda = v21;
    if ( Core_kinda >= 300.0 )
      break;
    if ( (v22->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
    {
      SceAtSetEnable(at_no, 0);
      v22 = pG;
    }
    v22->Flags_ROOM_0_174[0] &= ~0x80000000;
    SceSleep(1u);
    v22 = pG;
    v21 = pG->deltaTime_70 + Core_kinda;
  }
  SceAtSetEnable(at_no, 0);
  EffectEspDelete(ESP_CORE_FLAG_NONE, v20, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, v20, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, v20, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, v25, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v27, ESP_CORE_FLAG_NONE, 0, 0, 0);
  return SceExec(0x14u, r221_fadeoutBonbe, v3, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r221_setTexRender
// FO: 0x0044D560 | RVA: 0x0044E160 | VA: 0x0084E160 | address: VERIFIED
// 1.1.0 FO: 0x0044E7D0 | RVA: 0x0044F3D0 | VA: 0x0084F3D0 | code: same
// GameCube name: setTexRender
// called by: R221Init
//======================================================================
void r221_setTexRender()
{
  R221_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // esi

  if ( GetTexRenderMgr(&g_R221_work->texRenderMgr_10) )
  {
    v0 = g_R221_work;
    *(_WORD *)&stru_87C5A4.num_0 = 1;
    byte_87C5A8 = 0xF7;
    byte_87C5A9 = g_R221_work->texRenderMgr_10->m_Tex_no_28;
    g_R221_work->texRenderMgr_10->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Fu, (ESP_CORE_FLG)(v0->texRenderMgr_10->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0x28);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87C5A4);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  ObjPtr->pModelInfo_15C->color_8C.a = 0xF0;
  *(_WORD *)&ObjPtr->Shader_type_136 = 0x1002;
  ObjPtr->Refract_ratio_138 = 0x30;
}
// 87C5A8: using guessed type char byte_87C5A8;
// 87C5A9: using guessed type char byte_87C5A9;

//======================================================================
// r221_appearBoss2nd
// FO: 0x0044D660 | RVA: 0x0044E260 | VA: 0x0084E260 | address: VERIFIED
// 1.1.0 FO: 0x0044E8D0 | RVA: 0x0044F4D0 | VA: 0x0084F4D0 | code: same
// address taken by: r221_initInsectboss
//======================================================================
SCE_TASK *r221_appearBoss2nd()
{
  cEmWrap v1; // [esp+0h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap(&v1);
  cEmWrap::setPtr(&v1, 0x8C, 0xFFFFFFFF, 0);
  cEmWrap::setFlag(&v1, 1);
  pG->Flags_ROOM_0_174[0] |= 0x200000u;
  return SceExec(0x14u, r221_playBossBgm, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r221_checkShutter_end
// FO: 0x0044D6D0 | RVA: 0x0044E2D0 | VA: 0x0084E2D0 | address: VERIFIED
// 1.1.0 FO: 0x0044E940 | RVA: 0x0044F540 | VA: 0x0084F540 | code: same
// called by: r221_checkShutter
//======================================================================
void __cdecl r221_checkShutter_end()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int i; // esi
  ROOM_SAVE_DATA *v2; // eax

  if ( (pG->Flags_ROOM_0_174[0] & 0x400000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
    pG->Flags_ROOM_0_174[0] |= 0x20000000u;
    SceEventStart(0);
    r221_checkBossAppear_end();
  }
  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R221_work->espCoreKind_14, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R221_work->espCoreKind_14, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R221_work->espCoreKind_14, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NO_SUSPEND, g_R221_work->espCoreKind_14, 0, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v2->save_flg_4[0] |= 0x800000u;
  r221_checkShutterOpen();
}

//======================================================================
// r221_checkShutter
// FO: 0x0044D840 | RVA: 0x0044E440 | VA: 0x0084E440 | address: VERIFIED
// 1.1.0 FO: 0x0044EAB0 | RVA: 0x0044F6B0 | VA: 0x0084F6B0 | code: same
// address taken by: r221_checkSwitchboard_end, r221_moveShutter
//======================================================================
void r221_checkShutter()
{
  int8_t Selection; // al
  cEmWrap v1; // [esp+0h] [ebp-Ch] BYREF

  SceMesSet(8u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  Selection = SceMesGetSelection();
  if ( Selection < (int)0xFFFFFFFF || Selection > 0 && Selection != 2 )
  {
    SceAtSetEnable(0x18u, 0);
    cEmWrap::cEmWrap(&v1);
    SceSetEventCancel(1, r221_checkShutter_end, 0, 9, 1);
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 8);
    SceSleep(0xAu);
    SndCall(6u, 7u, 0, 0, 0, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R221_work->espCoreKind_14, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R221_work->espCoreKind_14, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R221_work->espCoreKind_14, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NO_SUSPEND, g_R221_work->espCoreKind_14, 0, 0);
    SceSleep(0xAu);
    cEmWrap::setPtr(&v1, 0x8C, 0xFFFFFFFF, 1);
    if ( cEmWrap::checkStatus(&v1, EM_STATUS_ACTIVE) )
    {
      SceMesSet(
        9u,
        0x30u,
        1,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      SceMesWait();
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r221_checkShutter_end();
  }
}

//======================================================================
// r221_moveShutter
// FO: 0x0044DA10 | RVA: 0x0044E610 | VA: 0x0084E610 | address: VERIFIED
// 1.1.0 FO: 0x0044EC80 | RVA: 0x0044F880 | VA: 0x0084F880 | code: same
// called by: r221_checkShutterOpen, r221_checkShutterOpen_end, r221_checkSwitchboard
//======================================================================
void __cdecl r221_moveShutter(char a1, char a2)
{
  uint32_t v2; // eax
  R221_WORK_mb *v3; // ecx

  if ( SmdGetObjPtr(0x46) )
  {
    if ( a1 == 1 )
    {
      SceAtSetEnable(0x17u, 0);
      SceAtSetEnable(0x18u, 0);
      pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_38;
    }
    else
    {
      SceAtSetEnable(0x17u, 1);
      SceAtSetEnable(0x18u, 1);
      SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r221_checkShutter, 0, 1u);
      pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_38;
    }
    if ( a2 == 1 )
    {
      if ( a1 == 1 )
      {
        cSceObj::setEndPos(&g_R221_work->sceObj_308);
        pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_38;
      }
      else
      {
        cSceObj::setEndPos(&g_R221_work->sceObj_400);
        pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_38;
      }
    }
    else
    {
      CameraControl::CutCall(&CamCtrl, 8);
      SceSleep(0xFu);
      SndCall(6u, 0x11u, 0, 0, 0, 0);
      r221_setShutterEff(a1);
      SceSleep(0xFu);
      v2 = SndCall(6u, 5u, 0, 0, 0, 0);
      v3 = g_R221_work;
      g_R221_work->SndHandleId_4F8 = v2;
      if ( a1 == 1 )
      {
        cSceObj::setStart(&v3->sceObj_308);
        while ( cSceObj::move(&g_R221_work->sceObj_308) == 1 )
          SceSleep(1u);
      }
      else
      {
        cSceObj::setStart(&v3->sceObj_400);
        while ( cSceObj::move(&g_R221_work->sceObj_400) == 1 )
          SceSleep(1u);
      }
      SndCall(6u, 6u, 0, 0, 0, 0);
      g_R221_work->SndHandleId_4F8 = 0;
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      CameraControl::Comeback(&CamCtrl, 0);
    }
  }
}

//======================================================================
// r221_initShutter
// FO: 0x0044DC90 | RVA: 0x0044E890 | VA: 0x0084E890 | address: VERIFIED
// 1.1.0 FO: 0x0044EF00 | RVA: 0x0044FB00 | VA: 0x0084FB00 | code: same
// called by: r221_initInsectboss
//======================================================================
void r221_initShutter()
{
  cObjScr *ObjPtr; // esi
  R221_WORK_mb *v1; // ecx
  float v2; // [esp+10h] [ebp-20h]
  float a5; // [esp+10h] [ebp-20h]
  Vec v4; // [esp+14h] [ebp-1Ch] BYREF
  Vec a3; // [esp+20h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0x46);
  if ( ObjPtr )
  {
    v2 = 4386.0 - ObjPtr->pos_94.y;
    a3.x = 0.0;
    a3.y = v2;
    a3.z = 0.0;
    cSceObj::initMove1_pos(&g_R221_work->sceObj_308, ObjPtr, 0x5A, &a3, 0.0, 0.0);
    cSceObj::setEndPos(&g_R221_work->sceObj_308);
    v4.x = 0.0;
    v4.y = 0.0;
    v4.z = 0.0;
    a5 = v2 * -1.0;
    cSceObj::initMove3_y(&g_R221_work->sceObj_400, ObjPtr, &v4, -10.0, a5, 0.1);
    g_R221_work->espCoreKind_14 = EspPullCoreKind();
    if ( SmdGetObjPtr(0x46) )
    {
      SceAtSetEnable(0x17u, 0);
      SceAtSetEnable(0x18u, 0);
      v1 = g_R221_work;
      pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_38;
      cSceObj::setEndPos(&v1->sceObj_308);
      pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_38;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
      r221_setShutterEff(1);
  }
}

//======================================================================
// r221_checkSwitchboard_end
// FO: 0x0044DE40 | RVA: 0x0044EA40 | VA: 0x0084EA40 | address: VERIFIED
// 1.1.0 FO: 0x0044F0B0 | RVA: 0x0044FCB0 | VA: 0x0084FCB0 | code: same
// called by: r221_checkSwitchboard
//======================================================================
void __cdecl r221_checkSwitchboard_end()
{
  R221_WORK_mb *v0; // ecx
  uint32_t SndHandleId_4F8; // eax
  cObjScr *ObjPtr; // eax
  int i; // esi

  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
  {
    if ( SmdGetObjPtr(0x3A) )
      cSceObj::setEndPos(&g_R221_work->sceObj_210);
    if ( SmdGetObjPtr(0x46) )
    {
      SceAtSetEnable(0x17u, 1);
      SceAtSetEnable(0x18u, 1);
      SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r221_checkShutter, 0, 1u);
      v0 = g_R221_work;
      pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_38;
      cSceObj::setEndPos(&v0->sceObj_400);
      pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_38;
    }
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R221_work->espCoreKind_14, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R221_work->espCoreKind_14, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R221_work->espCoreKind_14, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_NO_SUSPEND, g_R221_work->espCoreKind_14, 0, 0);
    SndHandleId_4F8 = g_R221_work->SndHandleId_4F8;
    if ( SndHandleId_4F8 )
      SndStop(SndHandleId_4F8, 0);
    if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
      g_R221_work->moveWire_Task_50C = SceExec(0x14u, r221_moveWire, 0, 2u, SCE_PRIO_2, 0);
    if ( !g_R221_work->SndHandleId_4FC )
    {
      ObjPtr = SmdGetObjPtr(0x41);
      if ( ObjPtr )
        g_R221_work->SndHandleId_4FC = SndCall(6u, 0, &ObjPtr->pos_94, 0, 0, 0);
    }
    if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) == 0 )
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x17u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  }
  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExec(0x14u, r221_checkBossAppear, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r221_checkElevatorArrive, 0, 0, SCE_PRIO_2, 0);
  SceAtSetEnable(0xDu, 0);
}

//======================================================================
// r221_checkSwitchboard
// FO: 0x0044E120 | RVA: 0x0044ED20 | VA: 0x0084ED20 | address: VERIFIED
// 1.1.0 FO: 0x0044F390 | RVA: 0x0044FF90 | VA: 0x0084FF90 | code: same
// address taken by: r221_initInsectboss
//======================================================================
void r221_checkSwitchboard()
{
  int8_t Selection; // al
  R221_WORK_mb *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int i; // esi
  cObjScr *ObjPtr; // eax
  int v5; // edx

  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  Selection = SceMesGetSelection();
  if ( Selection < (int)0xFFFFFFFF || Selection > 0 && Selection != 2 )
  {
    v1 = g_R221_work;
    g_R221_work->SndHandleId_4F8 = 0;
    v1->SndHandleId_4FC = 0;
    v1->moveWire_Task_50C = 0;
    SceSetEventCancel(1, r221_checkSwitchboard_end, 0, 2, 1);
    SceEventStart(0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x4000000u;
    CameraControl::CutCall(&CamCtrl, 3);
    r221_moveSwitchboardLever(0);
    SceMesSet(
      3u,
      0x30u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceMesWait();
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    for ( i = 0; i < 0x10; ++i )
      MessageControl::Delete(&cMesCtrl, i);
    r221_moveShutter(0, 0);
    CameraControl::CutCall(&CamCtrl, 6);
    ObjPtr = SmdGetObjPtr(0x41);
    if ( ObjPtr )
      g_R221_work->SndHandleId_4FC = SndCall(6u, 0, &ObjPtr->pos_94, 0, 0, 0);
    g_R221_work->moveWire_Task_50C = SceExec(0x14u, r221_moveWire, 0, 2u, SCE_PRIO_2, 0);
    pG->Flags_ROOM_0_174[0] |= 0x10000000u;
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 4);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    pG->Flags_ROOM_0_174[0] |= 0x8000000u;
    SceSleep(0xFu);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x17u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    pG->Flags_ROOM_0_174[0] |= 0x4000000u;
    v5 = 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A);
    if ( pG->languageId_4FA3 )
      SceMesSet(4u, 0x30u, 1, 0x64, v5 - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    else
      SceMesSet(0xAu, 0x30u, 1, 0x64, v5 - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceMesWait();
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r221_checkSwitchboard_end();
  }
}

//======================================================================
// r221_initInsectboss
// FO: 0x0044E490 | RVA: 0x0044F090 | VA: 0x0084F090 | address: VERIFIED
// 1.1.0 FO: 0x0044F700 | RVA: 0x00450300 | VA: 0x00850300 | code: same
// called by: R221Init
//======================================================================
// R221房间昆虫Boss初始化 - 设置升降机、门、特效和Boss出现条件
uint32_t *r221_initInsectboss()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // esi
  cObjScr *v3; // eax
  cModel *v4; // edi
  cObjScr *v5; // eax
  double y; // st7
  R221_WORK_mb *v7; // edx
  cObjScr *v8; // esi
  cObjScr *v9; // eax
  cObjScr *v10; // esi
  cObjScr *v11; // eax
  cObjScr *v12; // esi
  cObjScr *v13; // eax
  Vec a_b; // [esp+14h] [ebp-34h] BYREF
  Vec a3; // [esp+20h] [ebp-28h] BYREF
  Vec v17; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec a; // [esp+38h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0x3A);
  if ( ObjPtr )
  {
    a.x = 0.0;
    a.y = -407.00006;
    a.z = 0.0;
    cSceObj::initMove1_pos(&g_R221_work->sceObj_210, ObjPtr, 7, &a, 0.0, 0.0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    if ( SmdGetObjPtr(0x3A) )
      cSceObj::setEndPos(&g_R221_work->sceObj_210);
  }
  else
  {
    SceAtDataSet_exec(0xDu, SCE_LEVEL_ANY, 0, r221_checkSwitchboard, 0, 1u);
  }
  r221_initShutter();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
  {
    if ( pSys->language_8 )
      SceAtSetEnable(0, 0);
    else
      SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r221_checkDoor229, 0, 1u);
    v1 = SmdGetObjPtr(0x44);
  }
  else
  {
    SceAtDataSet_exec(0x1Au, SCE_LEVEL_ANY, 0, r221_breakDoor229, 0, 1u);
    v1 = SmdGetObjPtr(0x45);
  }
  if ( v1 )
    v1->be_flag_4 &= ~2u;
  v2 = SmdGetObjPtr(9);
  v3 = SmdGetObjPtr(0xA);
  v4 = v3;
  if ( v2 && v3 )
  {
    a.x = 3277.0;
    a.y = v2->pos_94.y;
    a.z = 4196.0;
    v17.x = 3305.0;
    v17.y = v3->pos_94.y;
    v17.z = 4212.0;
    PSVECSubtract(&a, &v2->pos_94, &a_b);
    PSVECSubtract(&v17, &v4->pos_94, &a3);
    cSceObj::initMove1_pos(&g_R221_work->sceObj_20, v2, 0x3C, &a_b, 30.0, 20.0);
    cSceObj::initMove1_pos(&g_R221_work->sceObj_118, v4, 0x1E, &a3, 30.0, 20.0);
    cSceObj::setVibration(&g_R221_work->sceObj_20, 0xA, 0xA, 1.0, 0.30000001, 1.0);
    cSceObj::setVibration(&g_R221_work->sceObj_118, 0xA, 0xA, 1.0, 0.30000001, 1.0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    if ( pG->prevRoomId_4FB0 != 0x220 || (pG->Flags_SYSTEM_0_54 & (SYS_CONTINUE|SYS_LOAD_GAME)) != 0 )
    {
      v12 = SmdGetObjPtr(9);
      v13 = SmdGetObjPtr(0xA);
      if ( v12 && v13 )
      {
        SceAtSetEnable(7u, 0);
        cSceObj::setReverse(&g_R221_work->sceObj_20, 1);
        cSceObj::setReverse(&g_R221_work->sceObj_118, 1);
      }
    }
    else
    {
      v10 = SmdGetObjPtr(9);
      v11 = SmdGetObjPtr(0xA);
      if ( v10 && v11 )
        SceAtSetEnable(7u, 1);
      SceExec(0x14u, r221_moveElevator, (void *)1, 0, SCE_PRIO_2, 0);
    }
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x17u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x15u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x14u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x13u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x12u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  }
  else
  {
    v5 = SmdGetObjPtr(0x41);
    if ( v5 )
    {
      y = v5->pos_94.y;
      v7 = g_R221_work;
      v5->be_flag_4 &= ~2u;
      v7->ObjSmd_0x41_posY_510 = y;
    }
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r221_checkElevator, 0, 1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
      SceExec(0x14u, r221_checkElevatorArrive, 0, 0, SCE_PRIO_2, 0);
    v8 = SmdGetObjPtr(9);
    v9 = SmdGetObjPtr(0xA);
    if ( v8 && v9 )
      SceAtSetEnable(7u, 1);
  }
  SceAtDataSet_exec(0x16u, SCE_LEVEL_ANY, 0, r221_operateElevator, 0, 1u);
  SceAtSetActColor(0x16u, ACTCOL_DOOR);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    {
      cEmWrap::cEmWrap((cEmWrap *)&a3);
      cEmWrap::setEm((cEmWrap *)&a3, 0x8Cu, 0xFFFFFFFF, 0, 1, 1);
    }
    else
    {
      setEm(0x8Du, 0xFFFFFFFF, 1, 1, 1);
    }
    if ( (pG->Em_flg_502C[5][4] & 0x80000) == 0 )
      SceAtDataSet_exec(0x19u, SCE_LEVEL_ANY, 0, r221_appearBoss2nd, 0, 1u);
  }
  else
  {
    SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r221_appearBosstail, 0, 1u);
    SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r221_appearBosstail1_sub, 0, 1u);
  }
  return EmReadSearch(0x2Cu, 0, 0);
}

//======================================================================
// r201_initBonbe
// FO: 0x0044EBE0 | RVA: 0x0044F7E0 | VA: 0x0084F7E0 | address: VERIFIED
// 1.1.0 FO: 0x0044FE50 | RVA: 0x00450A50 | VA: 0x00850A50 | code: same
// called by: R221Init
//======================================================================
// name from GC symbols, misspelled r221?
void r201_initBonbe()
{
  SCE_AT_DATA *v0; // eax
  SCE_AT_DATA *v1; // eax
  SCE_AT_DATA *v2; // eax
  SCE_AT_DATA *v3; // eax

  g_R221_work->bonbeObj_0[0] = r201_setBonbe(0x1E, 0.15280247);
  g_R221_work->bonbeObj_0[1] = r201_setBonbe(0x20, 3.8499999);
  g_R221_work->bonbeObj_0[2] = r201_setBonbe(0x1F, 5.4715929);
  g_R221_work->bonbeObj_0[3] = r201_setBonbe(0x21, 3.1518681);
  SceAtSetEnable(4u, 0);
  SceAtSetEnable(5u, 0);
  SceAtSetEnable(6u, 0);
  SceAtSetEnable(0x11u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    SceAtPtr(1u)->act_type_4A = ACT_THROW_DOWN;
    SceAtPtr(2u)->act_type_4A = ACT_THROW_DOWN;
    SceAtPtr(3u)->act_type_4A = ACT_THROW_DOWN;
    SceAtPtr(0x10u)->act_type_4A = ACT_THROW_DOWN;
    v0 = SceAtPtr(1u);
    v0->trg_type_38 |= 0x80u;
    v1 = SceAtPtr(2u);
    v1->trg_type_38 |= 0x80u;
    v2 = SceAtPtr(3u);
    v2->trg_type_38 |= 0x80u;
    v3 = SceAtPtr(0x10u);
    v3->trg_type_38 |= 0x80u;
  }
  else
  {
    SceAtPtr(1u)->act_type_4A = ACT_CHECK;
    SceAtPtr(2u)->act_type_4A = ACT_CHECK;
    SceAtPtr(3u)->act_type_4A = ACT_CHECK;
    SceAtPtr(0x10u)->act_type_4A = ACT_CHECK;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SceAtSetEnable(0x12u, 0);
    g_R221_work->bonbeObj_0[0]->be_flag_4 &= ~2u;
  }
  else
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r201_throwBonbe, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    SceAtSetEnable(0x13u, 0);
    g_R221_work->bonbeObj_0[1]->be_flag_4 &= ~2u;
  }
  else
  {
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r201_throwBonbe, (void *)1, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    SceAtSetEnable(0x14u, 0);
    g_R221_work->bonbeObj_0[2]->be_flag_4 &= ~2u;
  }
  else
  {
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r201_throwBonbe, (void *)2, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
  {
    SceAtSetEnable(0x15u, 0);
    g_R221_work->bonbeObj_0[3]->be_flag_4 &= ~2u;
  }
  else
  {
    SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, r201_throwBonbe, (void *)3, 1u);
  }
}

//======================================================================
// R221Init
// FO: 0x0044EF20 | RVA: 0x0044FB20 | VA: 0x0084FB20 | address: VERIFIED
// 1.1.0 FO: 0x00450190 | RVA: 0x00450D90 | VA: 0x00850D90 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R221Init()
{
  g_R221_work = (R221_WORK_mb *)mem_calloc(0x514u, 0, 0, 1, 0xDu);
  r221_initInsectboss();
  r201_initBonbe();
  r221_setTexRender();
}

//======================================================================
// dynInit_flt_87C59C_plusPi_700170
// FO: 0x006FF570 | RVA: 0x00700170 | VA: 0x00B00170 | address: VERIFIED
// 1.1.0 FO: 0x007008C0 | RVA: 0x007014C0 | VA: 0x00B014C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C59C_plusPi_700170()
{
  flt_87C59C = flt_825FEC + 3.141592741012573;
}
// 825FEC: using guessed type float flt_825FEC;
// 87C59C: using guessed type float flt_87C59C;

