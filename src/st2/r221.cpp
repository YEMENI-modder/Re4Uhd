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
void R221Main()
{
  if ( !byte_87C597 && (pG->Em_flg_502C[5][4] & 0x80000) != 0 )
  {
    AchievementUnlock(6);
    byte_87C597 = 1;
  }
}

//======================================================================
// r221_setShutterEff
// FO: 0x0044A630 | RVA: 0x0044B230 | VA: 0x0084B230 | address: VERIFIED
// 1.1.0 FO: 0x0044B8A0 | RVA: 0x0044C4A0 | VA: 0x0084C4A0 | code: same
// called by: r221_initShutter, r221_moveShutter
//======================================================================
void r221_setShutterEff(char a1)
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
void r221_checkShutterOpen_end()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t SndHandleId;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x100000u;
  SndHandleId = g_R221_work->SndHandleId_4F8;
  if ( SndHandleId )
    SndStop(SndHandleId, 0);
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
  uint32_t v0;
  int v1;
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t SndHandleId;
  cEmWrap v4;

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
  SndHandleId = g_R221_work->SndHandleId_4F8;
  if ( SndHandleId )
    SndStop(SndHandleId, 0);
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
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  Vec pos;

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
  scrObj = SmdGetObjPtr(0x45);
  if ( scrObj )
    scrObj->be_flag_4 |= 2u;
  SceSleep(1u);
  return ((int (__thiscall *)(cPlayer *, uint32_t))pPL->setNoSuspend)(pPL, 0);
}

//======================================================================
// r221_moveElevatoDoor
// FO: 0x0044AB10 | RVA: 0x0044B710 | VA: 0x0084B710 | address: VERIFIED
// 1.1.0 FO: 0x0044BD80 | RVA: 0x0044C980 | VA: 0x0084C980 | code: same
// called by: r221_moveElevator, r221_operateElevator
//======================================================================
void r221_moveElevatoDoor(char a1, char a2)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  uint32_t sndCallRet;
  R221_WORK_mb *r221Work;
  double v6;
  GLOBAL_WK *game;
  char v8;
  float v9;
  float deltaTime;
  float v11;

  ObjPtr = SmdGetObjPtr(9);
  scrObj = SmdGetObjPtr(0xA);
  if ( ObjPtr && scrObj )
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
      sndCallRet = SndCall(6u, 0xBu, 0, 0, 0, 0);
      r221Work = g_R221_work;
      g_R221_work->SndHandleId_504 = sndCallRet;
      if ( a1 == 1 )
      {
        cSceObj::setReverse(&r221Work->sceObj_20, 0);
        cSceObj::setReverse(&g_R221_work->sceObj_118, 0);
      }
      else
      {
        SceAtSetEnable(7u, 1);
        cSceObj::setReverse(&g_R221_work->sceObj_20, 1);
        cSceObj::setReverse(&g_R221_work->sceObj_118, 1);
      }
      v6 = 0.0;
      game = pG;
      v8 = 0;
      while ( 1 )
      {
        v11 = v6;
        if ( v11 >= 60.0 )
          break;
        v9 = game->deltaTime_70 + 25.0;
        if ( v9 > (double)v11 )
        {
          deltaTime = 25.0 - game->deltaTime_70;
          if ( deltaTime < (double)v11 )
            v8 = 1;
        }
        cSceObj::move(&g_R221_work->sceObj_20);
        if ( v8 == 1 )
          cSceObj::move(&g_R221_work->sceObj_118);
        SceSleep(1u);
        game = pG;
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
void r221_moveWire(void *a1)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  double i;
  double j;
  R221_WORK_mb *r221Work;
  float v7;
  float v8;

  ObjPtr = SmdGetObjPtr(0x42);
  scrObj = SmdGetObjPtr(0x43);
  scrObj2 = scrObj;
  if ( ObjPtr && scrObj )
  {
    ObjPtr->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
    scrObj->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
    if ( a1 )
    {
      if ( a1 == (void *)1 )
      {
        v7 = 0.03999999910593033 - pG->deltaTime_70 * 0.002000000094994903;
        ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v7;
        scrObj->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v7;
        for ( i = 0.0; v7 > 0.0; i = 0.0 )
        {
          SceSleep(1u);
          v7 = v7 - pG->deltaTime_70 * 0.002000000094994903;
          ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v7;
          scrObj2->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v7;
        }
        ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = i;
        scrObj2->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -0.0;
      }
    }
    else
    {
      SceSleep(3u);
      v8 = pG->deltaTime_70 * 0.001000000047497451 + 0.0;
      ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v8;
      scrObj2->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v8;
      for ( j = 0.039999999; v8 <= 0.039999999; j = 0.039999999 )
      {
        SceSleep(1u);
        v8 = pG->deltaTime_70 * 0.001000000047497451 + v8;
        ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v8;
        scrObj2->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v8;
      }
      ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = j;
      scrObj2->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -0.039999999;
    }
    r221Work = g_R221_work;
    g_R221_work->moveWire_Task_508 = 0;
    r221Work->moveWire_Task_50C = 0;
  }
}

//======================================================================
// r221_moveElevator
// FO: 0x0044AF70 | RVA: 0x0044BB70 | VA: 0x0084BB70 | address: VERIFIED
// 1.1.0 FO: 0x0044C1E0 | RVA: 0x0044CDE0 | VA: 0x0084CDE0 | code: same
// called by: r221_checkElevatorArrive
// address taken by: r221_initInsectboss
//======================================================================
void r221_moveElevator(void *a1)
{
  cObjScr *ObjPtr;
  cPlayer *player;
  int v3;
  double v4;
  GLOBAL_WK *game;
  SE_AT_DATA *SeAtPtr;
  ROOM_SAVE_DATA *RoomSavePtr;
  SCE_TASK *sceTask;
  R221_WORK_mb *r221Work;
  uint32_t SndHandleId;
  float v11;
  float v12;
  float deltaTime;
  char v14;
  char v15;
  cSceObj v16;
  Vec vec2;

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
  vec2.x = 0.0;
  vec2.y = -3000.0;
  vec2.z = 0.0;
  cSceObj::cSceObj(&v16);
  cSceObj::initMove1_pos(&v16, ObjPtr, 0x5A, &vec2, 40.0, 0.0);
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
  player = pPL;
  if ( pPL )
  {
    v3 = 0;
    while ( v16.models_8[v3] )
    {
      if ( (uint32_t)++v3 >= 4 )
        goto LABEL_14;
    }
    v16.models_8[v3] = pPL;
  }
LABEL_14:
  player->setNoSuspend(player, 1);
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
  game = pG;
  while ( 1 )
  {
    v11 = v4;
    if ( v11 >= 90.0 )
      break;
    if ( v14 == 1 )
    {
      v12 = game->deltaTime_70 + 60.0;
      if ( v12 > (double)v11 )
      {
        deltaTime = 60.0 - game->deltaTime_70;
        if ( deltaTime < (double)v11 )
          FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0x1Eu, 0, 0);
      }
    }
    cSceObj::move(&v16);
    SceSleep(1u);
    game = pG;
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
    sceTask = SceExec(0x14u, r221_moveWire, (void *)1, 2u, SCE_PRIO_2, 0);
    SndHandleId = g_R221_work->SndHandleId_500;
    g_R221_work->moveWire_Task_508 = sceTask;
    SndStop(SndHandleId, 0);
    SndCall(6u, 1u, 0, 0, 0, 0);
    r221Work = g_R221_work;
    g_R221_work->SndHandleId_4FC = 0;
    r221Work->SndHandleId_500 = 0;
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
// call: void __usercall r221_setElevatorEff(int result@<eax>)
//======================================================================
void r221_setElevatorEff(int result)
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
void r221_checkElevatorArrive_end()
{
  DWORD flagsRoom;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  uint32_t SndHandleId;
  uint32_t SndHandleId2;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  uint32_t SndHandleId3;
  int i;

  flagsRoom = pG->Flags_ROOM_0_174[0];
  if ( (flagsRoom & 0x20000000) != 0 )
  {
    if ( (flagsRoom & 0x2000000) == 0 )
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    ObjPtr = SmdGetObjPtr(0x41);
    scrObj = ObjPtr;
    if ( ObjPtr )
    {
      ObjPtr->pos_94.y = g_R221_work->ObjSmd_0x41_posY_510;
      cModel::setPos(ObjPtr, &ObjPtr->pos_94);
      scrObj->be_flag_4 |= 2u;
    }
    SndHandleId = g_R221_work->SndHandleId_4FC;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
    SndHandleId2 = g_R221_work->SndHandleId_500;
    if ( SndHandleId2 )
      SndStop(SndHandleId2, 0);
    if ( g_R221_work->moveWire_Task_50C )
      SceKill(g_R221_work->moveWire_Task_50C);
    if ( g_R221_work->moveWire_Task_508 )
      SceKill(g_R221_work->moveWire_Task_508);
    scrObj2 = SmdGetObjPtr(0x42);
    scrObj3 = SmdGetObjPtr(0x43);
    if ( scrObj2 && scrObj3 )
    {
      scrObj2->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
      scrObj3->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
      scrObj2->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
      scrObj3->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
    }
    scrObj4 = SmdGetObjPtr(9);
    scrObj5 = SmdGetObjPtr(0xA);
    if ( scrObj4 && scrObj5 )
    {
      SceAtSetEnable(7u, 0);
      cSceObj::setReverse(&g_R221_work->sceObj_20, 1);
      cSceObj::setReverse(&g_R221_work->sceObj_118, 1);
    }
    SndHandleId3 = g_R221_work->SndHandleId_504;
    if ( SndHandleId3 )
      SndStop(SndHandleId3, 0);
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
// call: void __usercall r221_checkElevatorArrive(int a1@<edi>)
//======================================================================
void r221_checkElevatorArrive(int a1)
{
  int v1;
  int v2;
  uint32_t v3;
  double i;
  double j;
  double v6;
  ROOM_SAVE_DATA *RoomSavePtr;
  R221_WORK_mb *r221Work;
  cEmWrap v10;
  int64_t v11;
  int v12;
  GXColor e_col;
  GXColor s_col;

  *(float *)&e_col = 0.0;
  v1 = pG->languageId_4FA3 != 0 ? 0x1C20 : 0x1518;
  v2 = 1;
  *((float *)&v11 + 1) = (float)v1;
  v12 = 1;
  s_col = (GXColor)(v1 / 7u);
  v3 = v1;
  while ( *((float *)&v11 + 1) > (double)*(uint32_t *)&e_col )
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
        v11 = (int64_t)v6;
        r221_setElevatorEff((int64_t)v6);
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
  r221Work = g_R221_work;
  g_R221_work->moveWire_Task_508 = 0;
  r221Work->SndHandleId_504 = 0;
  r221Work->SndHandleId_500 = 0;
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
// call: void __usercall r221_operateElevator(int a1@<esi>)
//======================================================================
void r221_operateElevator(int a1)
{
  uint32_t BossBgmSndHandle;
  cObjScr *ObjPtr;
  cModel *model;
  cPlayer *player;
  int v5;
  double v6;
  GLOBAL_WK *game;
  SE_AT_DATA *SeAtPtr;
  ROOM_SAVE_DATA *RoomSavePtr;
  float v11;
  float deltaTime;
  float v13;
  cSceObj v14;
  Vec vec2;

  if ( (pG->Em_flg_502C[5][4] & 0x80000) == 0 && (pG->Flags_ROOM_0_174[0] & 0x200000) != 0 )
  {
    cEmWrap::cEmWrap((cEmWrap *)&vec2);
    cEmWrap::setPtr((cEmWrap *)&vec2, 0x8C, 0xFFFFFFFF, 1);
    pG->Em_list_5410[0x8C].set_3 = 2;
    pG->Em_list_5410[0x8C].hp_8 = cEmWrap::getHp((cEmWrap *)&vec2);
    pG->Em_list_5410[0x8C].s_pos_C.x = 0xFA4E;
    pG->Em_list_5410[0x8C].s_pos_C.y = 0x32;
    pG->Em_list_5410[0x8C].s_pos_C.z = 0xFDBF;
    pG->Em_list_5410[0x8C].s_ang_12.y = 0x17D2;
  }
  BossBgmSndHandle = g_R221_work->BossBgmSndHandle_1C;
  if ( BossBgmSndHandle )
    SndStrReq_0(BossBgmSndHandle, 4, 0x3C, 0);
  ObjPtr = SmdGetObjPtr(0x41);
  model = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x22u;
    vec2.x = 0.0;
    vec2.y = -3000.0;
    vec2.z = 0.0;
    cSceObj::cSceObj(&v14);
    cSceObj::initMove1_pos(&v14, model, 0x5A, &vec2, 40.0, 0.0);
    cSceObj::setVibration(&v14, 0xA, 0xA, 2.0, 0.5, 2.0);
    SceEventStart(0);
    player = pPL;
    if ( pPL )
    {
      v5 = 0;
      while ( v14.models_8[v5] )
      {
        if ( (uint32_t)++v5 >= 4 )
          goto LABEL_13;
      }
      v14.models_8[v5] = pPL;
    }
LABEL_13:
    ((void (__thiscall *)(cPlayer *, int, int))player->setNoSuspend)(player, 1, a1);
    CameraControl::CutCall(&CamCtrl, 7);
    r221_moveElevatoDoor(0, 0);
    SceSleep(0xFu);
    SceExec(0x14u, r221_moveWire, 0, 2u, SCE_PRIO_2, 0);
    v6 = 0.0;
    g_R221_work->SndHandleId_500 = SndCall(6u, 0, &model->pos_94, 0, 0, 0);
    game = pG;
    while ( 1 )
    {
      v13 = v6;
      if ( v13 >= 90.0 )
        break;
      v11 = game->deltaTime_70 + 60.0;
      if ( v11 > (double)v13 )
      {
        deltaTime = 60.0 - game->deltaTime_70;
        if ( deltaTime < (double)v13 )
          FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0x1Eu, 0, 0);
      }
      cSceObj::move(&v14);
      SceSleep(1u);
      game = pG;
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
void r221_playBossBgm()
{
  uint32_t BossBgmSndId;
  cEmWrap v1;

  cEmWrap::cEmWrap(&v1);
  BossBgmSndId = g_R221_work->BossBgmSndId_18;
  if ( BossBgmSndId )
    SndStrReq_0(BossBgmSndId, 4, 0x3C, 0);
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
// call: __stdcall
//======================================================================
void r221_checkBossAppear_end()
{
  GLOBAL_WK *game;
  char curEmListNumber;
  cEm *Ptr;
  cEm *em;
  cEm *em2;
  cEm *em3;
  SCE_AT_DATA *atData;
  SCE_AT_DATA *atData2;
  SCE_AT_DATA *atData3;
  SCE_AT_DATA *atData4;
  cEmWrap v10;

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
    game = pG;
    curEmListNumber = pG->curEmListNumber_4FB3;
    if ( curEmListNumber >= 0 )
    {
      pG->Em_flg_502C[curEmListNumber][4] &= ~0x80000u;
      game = pG;
    }
    game->Em_list_5410[0x8C].set_3 = 0;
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
    em = cEmWrap::getPtr(&v10);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, em, 0);
    em2 = cEmWrap::getPtr(&v10);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, em2);
    em3 = cEmWrap::getPtr(&v10);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, em3);
  }
  SceAtPtr(1u)->act_type_4A = ACT_THROW_DOWN;
  SceAtPtr(2u)->act_type_4A = ACT_THROW_DOWN;
  SceAtPtr(3u)->act_type_4A = ACT_THROW_DOWN;
  SceAtPtr(0x10u)->act_type_4A = ACT_THROW_DOWN;
  atData = SceAtPtr(1u);
  atData->trg_type_38 |= 0x80u;
  atData2 = SceAtPtr(2u);
  atData2->trg_type_38 |= 0x80u;
  atData3 = SceAtPtr(3u);
  atData3->trg_type_38 |= 0x80u;
  atData4 = SceAtPtr(0x10u);
  atData4->trg_type_38 |= 0x80u;
  cEmWrap::setNoSuspend(&v10, 0);
  pG->Flags_ROOM_0_174[0] |= 0x800000u;
  pG->Flags_ROOM_0_174[0] |= 0x200000u;
}

//======================================================================
// r221_checkBossAppear
// FO: 0x0044C4C0 | RVA: 0x0044D0C0 | VA: 0x0084D0C0 | address: VERIFIED
// 1.1.0 FO: 0x0044D730 | RVA: 0x0044E330 | VA: 0x0084E330 | code: same
// address taken by: r221_checkSwitchboard_end
// call: __stdcall
//======================================================================
void r221_checkBossAppear()
{
  GLOBAL_WK *game;
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm *em;
  cEm *Ptr;
  cEmWrap v4;
  cEmWrap v5;
  float v6;
  float v7;

  cEmWrap::cEmWrap(&v4);
  cEmWrap::cEmWrap(&v5);
  cEmWrap::setPtr(&v4, 0x8D, 0xFFFFFFFF, 1);
  cEmWrap::setFlag(&v4, 2);
  cEmWrap::setPtr(&v5, 0x8C, 0xFFFFFFFF, 1);
  cEmWrap::setFlag(&v5, 2);
  game = pG;
  v7 = 0.0;
  v6 = (float)(pG->languageId_4FA3 != 0 ? 0x384 : 0x258);
  while ( v6 > (double)v7 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
    {
      game = pG;
      break;
    }
    SceSleep(1u);
    game = pG;
    v7 = pG->deltaTime_70 + v7;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
    pG->Flags_ROOM_0_174[0] &= ~0x1000000u;
    SceSetEventCancel(1, r221_checkBossAppear_end, 0, 2, 1);
    SceEventStart(1);
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    Ptr = cEmWrap::getPtr(&v5);
    em = cEmWrap::getPtr(&v5);
    EstSet_0(em, 0xFFFFFFFF, 0, 0, 0x24u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 2u, Ptr, 0);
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
  cObjScr *ObjPtr;
  Vec vec2;

  ObjPtr = SmdGetObjPtr(0x3A);
  if ( ObjPtr )
  {
    vec2.x = 0.0;
    vec2.y = -407.00006;
    vec2.z = 0.0;
    cSceObj::initMove1_pos(&g_R221_work->sceObj_210, ObjPtr, 7, &vec2, 0.0, 0.0);
  }
}

//======================================================================
// r221_moveSwitchboardLever
// FO: 0x0044C7B0 | RVA: 0x0044D3B0 | VA: 0x0084D3B0 | address: VERIFIED
// 1.1.0 FO: 0x0044DA20 | RVA: 0x0044E620 | VA: 0x0084E620 | code: same
// called by: r221_checkSwitchboard
//======================================================================
void r221_moveSwitchboardLever(char a1)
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
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t result;
  cEmWrap v2;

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
void r221_callBonbeSe(void *a1)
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
void r221_callFootSe()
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
void r221_fadeoutBonbe(float *a1)
{
  double i;
  float i2;
  float v4;

  SceSleep(0x3Cu);
  for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
  {
    i2 = i;
    if ( i2 >= 90.0 )
      break;
    v4 = 90.0 - i2;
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
SCE_TASK *r201_throwBonbe(int a1)
{
  uint16_t *mot;
  uint16_t *mot2;
  cObj *obj;
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t *pRoom;
  uint32_t v6;
  uint32_t v7;
  ROOM_SAVE_DATA *roomSave;
  ROOM_SAVE_DATA *roomSave2;
  uint32_t *pRoom2;
  uint32_t v11;
  uint32_t v12;
  ROOM_SAVE_DATA *roomSave3;
  uint32_t *pRoom3;
  uint32_t v15;
  uint32_t v16;
  GLOBAL_WK *game;
  double v18;
  double v19;
  uint8_t Core_kind2;
  double v21;
  GLOBAL_WK *game2;
  uint32_t at_no2;
  uint8_t espPullCoreKindRet;
  EST_ID id;
  EST_ID id2;
  EST_ID id3;
  EST_ID id4;
  cPlayer *player;
  float deltaTime;
  uint32_t at_no;
  uint8_t Core_kind;
  float Core_kinda;
  int v35;
  int v36;
  float v37;
  float deltaTime2;
  float deltaTime3;
  float v40;
  float deltaTime4;
  float deltaTime5;
  Vec src;
  float m[3][4];

  mot = 0;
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
  mot2 = 0;
  obj = 0;
  at_no = 0;
  id4 = 0;
  id3 = 0;
  id2 = 0;
  id = 0;
  switch ( a1 )
  {
    case 0:
      obj = g_R221_work->bonbeObj_0[0];
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x80000000;
      pRoom = pG->pRoom_40;
      v6 = pRoom[0x24];
      v7 = pRoom[0x25];
      src.x = -17.889999;
      src.y = 0.0;
      src.z = -1793.51;
      at_no = 4;
      id4 = 0;
      id3 = 6;
      id2 = 1;
      id = 9;
      mot = (uint16_t *)((char *)pRoom + v6);
      mot2 = (uint16_t *)((char *)pRoom + v7);
      v36 = 0;
      v35 = 0;
      SceAtSetEnable(0x12u, 0);
      SceExec(0x14u, r221_callBonbeSe, 0, 2u, SCE_PRIO_2, 0);
      break;
    case 1:
      obj = g_R221_work->bonbeObj_0[1];
      roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave->save_flg_4[0] |= 0x40000000u;
      at_no = 5;
      id4 = 2;
      id3 = 7;
      id2 = 3;
      at_no2 = 0x13;
      goto LABEL_8;
    case 2:
      obj = g_R221_work->bonbeObj_0[2];
      roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave2->save_flg_4[0] |= 0x20000000u;
      pRoom2 = pG->pRoom_40;
      v11 = pRoom2[0x24];
      v12 = pRoom2[0x25];
      src.x = -17.889999;
      src.y = 0.0;
      src.z = -1793.51;
      at_no = 6;
      id4 = 4;
      id3 = 8;
      id2 = 5;
      id = 9;
      mot = (uint16_t *)((char *)pRoom2 + v11);
      mot2 = (uint16_t *)((char *)pRoom2 + v12);
      v36 = 0;
      v35 = 0;
      SceAtSetEnable(0x14u, 0);
      SceExec(0x14u, r221_callBonbeSe, 0, 2u, SCE_PRIO_2, 0);
      break;
    case 3:
      obj = g_R221_work->bonbeObj_0[3];
      roomSave3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave3->save_flg_4[0] |= 0x1000000u;
      at_no = 0x11;
      id4 = 0xB;
      id3 = 0xD;
      id2 = 0xC;
      at_no2 = 0x15;
LABEL_8:
      pRoom3 = pG->pRoom_40;
      v15 = pRoom3[0x22];
      v16 = pRoom3[0x23];
      src.x = -1410.2101;
      src.y = 0.0;
      id = 0xA;
      v35 = 0x5A;
      src.z = -1350.1799;
      v36 = 0x32;
      mot = (uint16_t *)((char *)pRoom3 + v15);
      mot2 = (uint16_t *)((char *)pRoom3 + v16);
      SceAtSetEnable(at_no2, 0);
      SceExec(0x14u, r221_callBonbeSe, (void *)1, 2u, SCE_PRIO_2, 0);
      SceExec(0x14u, r221_callFootSe, 0, 2u, SCE_PRIO_2, 0);
      break;
    default:
      break;
  }
  Core_kind = EspPullCoreKind();
  espPullCoreKindRet = EspPullCoreKind();
  SceEventStart(0);
  SceAtSetEnable(at_no, 1);
  pPL->setNoSuspend(pPL, 1);
  obj->setNoSuspend(obj, 1);
  PlSetHand(1u, 0);
  obj->ang_A0.y = LIMIT_ANGLE(obj->ang_A0.y);
  low_RotMatrix(m, &obj->ang_A0);
  TransMatrix(m, &obj->pos_94);
  PSMTXMultVec(m, &src, &pPL->pos_94);
  player = pPL;
  cModel::setPos(pPL, &pPL->pos_94);
  cModel::setAng(player, &obj->ang_A0);
  if ( mot )
  {
    cModel::motionSet(pPL, mot, 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    if ( mot2 )
      cModel::motionSet(obj, mot2, 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    deltaTime = 0.0;
    if ( MotionGetState(pPL) != 4 )
    {
      v37 = (float)v36;
      do
      {
        game = pG;
        deltaTime2 = v37 + pG->deltaTime_70;
        if ( deltaTime2 <= (double)deltaTime )
        {
          v18 = deltaTime;
        }
        else
        {
          v18 = deltaTime;
          deltaTime3 = v37 - pG->deltaTime_70;
          if ( deltaTime3 < (double)deltaTime )
          {
            EstSet_0(obj, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
            v18 = deltaTime;
            game = pG;
          }
        }
        if ( v35 > 0 )
        {
          v40 = (float)v35;
          v19 = v40;
          deltaTime4 = v40 + game->deltaTime_70;
          if ( deltaTime4 > v18 )
          {
            deltaTime5 = v19 - game->deltaTime_70;
            if ( deltaTime5 < v18 )
            {
              EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id4, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
              EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id3, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
              v18 = deltaTime;
              game = pG;
            }
          }
        }
        deltaTime = v18 + game->deltaTime_70;
        SceSleep(1u);
      }
      while ( MotionGetState(pPL) != 4 );
    }
  }
  Core_kind2 = Core_kind;
  if ( !v35 )
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id4, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id3, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
  }
  PlSetHand(0, 0);
  pPL->setNoSuspend(pPL, 0);
  obj->setNoSuspend(obj, 0);
  SceEventEnd(0);
  v21 = 0.0;
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  game2 = pG;
  while ( 1 )
  {
    Core_kinda = v21;
    if ( Core_kinda >= 300.0 )
      break;
    if ( (game2->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
    {
      SceAtSetEnable(at_no, 0);
      game2 = pG;
    }
    game2->Flags_ROOM_0_174[0] &= ~0x80000000;
    SceSleep(1u);
    game2 = pG;
    v21 = pG->deltaTime_70 + Core_kinda;
  }
  SceAtSetEnable(at_no, 0);
  EffectEspDelete(ESP_CORE_FLAG_NONE, Core_kind2, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, Core_kind2, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, Core_kind2, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, espPullCoreKindRet, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id2, ESP_CORE_FLAG_NONE, 0, 0, 0);
  return SceExec(0x14u, r221_fadeoutBonbe, obj, 0, SCE_PRIO_2, 0);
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
  R221_WORK_mb *r221Work;
  cObjScr *ObjPtr;

  if ( GetTexRenderMgr(&g_R221_work->texRenderMgr_10) )
  {
    r221Work = g_R221_work;
    *(uint16_t *)&stru_87C5A4.num_0 = 1;
    byte_87C5A8 = 0xF7;
    byte_87C5A9 = g_R221_work->texRenderMgr_10->m_Tex_no_28;
    g_R221_work->texRenderMgr_10->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Fu, (ESP_CORE_FLG)(r221Work->texRenderMgr_10->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0x28);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87C5A4);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  ObjPtr->pModelInfo_15C->color_8C.a = 0xF0;
  *(uint16_t *)&ObjPtr->Shader_type_136 = 0x1002;
  ObjPtr->Refract_ratio_138 = 0x30;
}

//======================================================================
// r221_appearBoss2nd
// FO: 0x0044D660 | RVA: 0x0044E260 | VA: 0x0084E260 | address: VERIFIED
// 1.1.0 FO: 0x0044E8D0 | RVA: 0x0044F4D0 | VA: 0x0084F4D0 | code: same
// address taken by: r221_initInsectboss
//======================================================================
SCE_TASK *r221_appearBoss2nd()
{
  cEmWrap v1;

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
void r221_checkShutter_end()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  int i;
  ROOM_SAVE_DATA *roomSave;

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
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave->save_flg_4[0] |= 0x800000u;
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
  int8_t Selection;
  cEmWrap v1;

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
void r221_moveShutter(char a1, char a2)
{
  uint32_t sndCallRet;
  R221_WORK_mb *r221Work;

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
      sndCallRet = SndCall(6u, 5u, 0, 0, 0, 0);
      r221Work = g_R221_work;
      g_R221_work->SndHandleId_4F8 = sndCallRet;
      if ( a1 == 1 )
      {
        cSceObj::setStart(&r221Work->sceObj_308);
        while ( cSceObj::move(&g_R221_work->sceObj_308) == 1 )
          SceSleep(1u);
      }
      else
      {
        cSceObj::setStart(&r221Work->sceObj_400);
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
  cObjScr *ObjPtr;
  R221_WORK_mb *r221Work;
  float pos_y;
  float a5;
  Vec vec2;
  Vec vec3;

  ObjPtr = SmdGetObjPtr(0x46);
  if ( ObjPtr )
  {
    pos_y = 4386.0 - ObjPtr->pos_94.y;
    vec3.x = 0.0;
    vec3.y = pos_y;
    vec3.z = 0.0;
    cSceObj::initMove1_pos(&g_R221_work->sceObj_308, ObjPtr, 0x5A, &vec3, 0.0, 0.0);
    cSceObj::setEndPos(&g_R221_work->sceObj_308);
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    a5 = pos_y * -1.0;
    cSceObj::initMove3_y(&g_R221_work->sceObj_400, ObjPtr, &vec2, -10.0, a5, 0.1);
    g_R221_work->espCoreKind_14 = EspPullCoreKind();
    if ( SmdGetObjPtr(0x46) )
    {
      SceAtSetEnable(0x17u, 0);
      SceAtSetEnable(0x18u, 0);
      r221Work = g_R221_work;
      pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_38;
      cSceObj::setEndPos(&r221Work->sceObj_308);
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
void r221_checkSwitchboard_end()
{
  R221_WORK_mb *r221Work;
  uint32_t SndHandleId;
  cObjScr *ObjPtr;
  int i;

  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
  {
    if ( SmdGetObjPtr(0x3A) )
      cSceObj::setEndPos(&g_R221_work->sceObj_210);
    if ( SmdGetObjPtr(0x46) )
    {
      SceAtSetEnable(0x17u, 1);
      SceAtSetEnable(0x18u, 1);
      SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r221_checkShutter, 0, 1u);
      r221Work = g_R221_work;
      pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_38;
      cSceObj::setEndPos(&r221Work->sceObj_400);
      pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_38;
    }
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R221_work->espCoreKind_14, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R221_work->espCoreKind_14, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R221_work->espCoreKind_14, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_NO_SUSPEND, g_R221_work->espCoreKind_14, 0, 0);
    SndHandleId = g_R221_work->SndHandleId_4F8;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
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
  int8_t Selection;
  R221_WORK_mb *r221Work;
  ROOM_SAVE_DATA *RoomSavePtr;
  int i;
  cObjScr *ObjPtr;
  int v5;

  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  Selection = SceMesGetSelection();
  if ( Selection < (int)0xFFFFFFFF || Selection > 0 && Selection != 2 )
  {
    r221Work = g_R221_work;
    g_R221_work->SndHandleId_4F8 = 0;
    r221Work->SndHandleId_4FC = 0;
    r221Work->moveWire_Task_50C = 0;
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
void R221Init()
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

