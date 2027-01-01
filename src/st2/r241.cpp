// st2/r241.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 37 | FO 0x005BDB20 .. 0x00701F60

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EA6C = 1.5707964; // weak | EXE VA 0x00C2B1FC (1.1.0: 0x00C2EA6C) VERIFIED
R241_WORK_mb *g_R241_work; // EXE VA 0x0127A0BC (1.1.0: 0x0127D93C) VERIFIED
float flt_E7D940; // weak | EXE VA 0x0127A0C0 (1.1.0: 0x0127D940) VERIFIED
TEXBLEND_TBL stru_E7D948; // idb | EXE VA 0x0127A0C8 (1.1.0: 0x0127D948) VERIFIED
char byte_E7D94C; // weak | EXE VA 0x0127A0CC (1.1.0: 0x0127D94C) VERIFIED
char byte_E7D94D; // weak | EXE VA 0x0127A0CD (1.1.0: 0x0127D94D) VERIFIED

//======================================================================
// r241_setShutterEff_mb
// FO: 0x005BDB20 | RVA: 0x005BE720 | VA: 0x009BE720 | address: VERIFIED
// 1.1.0 FO: 0x005BEF40 | RVA: 0x005BFB40 | VA: 0x009BFB40 | code: same
// called by: r241_initShutter_mb, r241_moveShutter_mb
//======================================================================
void r241_setShutterEff_mb(char a1)
{
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0);
  if ( a1 == 1 )
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NO_SUSPEND, g_R241_work->espCoreKind_14, 0, 0);
  else
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_NO_SUSPEND, g_R241_work->espCoreKind_14, 0, 0);
}

//======================================================================
// r241_checkShutterOpen_end_mb
// FO: 0x005BDBE0 | RVA: 0x005BE7E0 | VA: 0x009BE7E0 | address: VERIFIED
// 1.1.0 FO: 0x005BF000 | RVA: 0x005BFC00 | VA: 0x009BFC00 | code: same
// address taken by: r241_checkShutterOpen
//======================================================================
void r241_checkShutterOpen_end_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t SndHandleId;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x100000u;
  SndHandleId = g_R241_work->SndHandleId_4F8;
  if ( SndHandleId )
    SndStop(SndHandleId, 0);
  r241_moveShutter_mb(1, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r241_checkShutterOpen
// FO: 0x005BDC50 | RVA: 0x005BE850 | VA: 0x009BE850 | address: VERIFIED
// 1.1.0 FO: 0x005BF070 | RVA: 0x005BFC70 | VA: 0x009BFC70 | code: same
// called by: r241_checkShutter_end_mb
//======================================================================
void r241_checkShutterOpen()
{
  uint32_t v0;
  int v1;
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t SndHandleId;
  cEmWrap v4;

  cEmWrap::cEmWrap(&v4);
  v0 = pG->languageId_4FA3 != 0 ? 0x708 : 0x384;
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
  SceSetEventCancel(1, r241_checkShutterOpen_end_mb, 0, 0xFFFFFFFF, 1);
  g_R241_work->SndHandleId_4F8 = 0;
  SceEventStart(1);
  r241_moveShutter_mb(1, 0);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x100000u;
  SndHandleId = g_R241_work->SndHandleId_4F8;
  if ( SndHandleId )
    SndStop(SndHandleId, 0);
  r241_moveShutter_mb(1, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}
// 5BFCD1: conditional instruction was optimized away because esi.4 is in (==384|==708)

//======================================================================
// r241_checkDoor229_mb
// FO: 0x005BDE30 | RVA: 0x005BEA30 | VA: 0x009BEA30 | address: VERIFIED
// 1.1.0 FO: 0x005BF250 | RVA: 0x005BFE50 | VA: 0x009BFE50 | code: same
// address taken by: r241_breakDoor229_mb, r241_initInsectboss_mb
//======================================================================
void r241_checkDoor229_mb()
{
  if ( !pSys->language_8 )
    SceMesSet(6u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r241_breakDoor229_mb
// FO: 0x005BDE80 | RVA: 0x005BEA80 | VA: 0x009BEA80 | address: VERIFIED
// 1.1.0 FO: 0x005BF2A0 | RVA: 0x005BFEA0 | VA: 0x009BFEA0 | code: same
// address taken by: r241_initInsectboss_mb
//======================================================================
int r241_breakDoor229_mb()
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
    SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r241_checkDoor229_mb, 0, 1u);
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
// r241_moveElevatoDoor_mb
// FO: 0x005BE000 | RVA: 0x005BEC00 | VA: 0x009BEC00 | address: VERIFIED
// 1.1.0 FO: 0x005BF420 | RVA: 0x005C0020 | VA: 0x009C0020 | code: same
// called by: r241_moveElevator_mb, r241_operateElevator_mb
//======================================================================
void r241_moveElevatoDoor_mb(char a1, char a2)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  uint32_t sndCallRet;
  R241_WORK_mb *r241Work;
  char v6;
  uint32_t i;

  ObjPtr = SmdGetObjPtr(9);
  scrObj = SmdGetObjPtr(0xA);
  if ( ObjPtr && scrObj )
  {
    if ( a2 == 1 )
    {
      if ( a1 == 1 )
      {
        SceAtSetEnable(7u, 0);
        cSceObj::setReverse(&g_R241_work->sceObj_20, 1);
        cSceObj::setReverse(&g_R241_work->sceObj_118, 1);
      }
      else
      {
        SceAtSetEnable(7u, 1);
      }
    }
    else
    {
      sndCallRet = SndCall(6u, 0xBu, 0, 0, 0, 0);
      r241Work = g_R241_work;
      g_R241_work->SndHandleId_504 = sndCallRet;
      if ( a1 == 1 )
      {
        cSceObj::setReverse(&r241Work->sceObj_20, 0);
        cSceObj::setReverse(&g_R241_work->sceObj_118, 0);
      }
      else
      {
        SceAtSetEnable(7u, 1);
        cSceObj::setReverse(&g_R241_work->sceObj_20, 1);
        cSceObj::setReverse(&g_R241_work->sceObj_118, 1);
      }
      v6 = 0;
      for ( i = 0; i < 0x3C; ++i )
      {
        if ( i == 0x19 )
          v6 = 1;
        cSceObj::move(&g_R241_work->sceObj_20);
        if ( v6 == 1 )
          cSceObj::move(&g_R241_work->sceObj_118);
        SceSleep(1u);
      }
      if ( a1 == 1 )
        SceAtSetEnable(7u, 0);
    }
  }
}

//======================================================================
// r241_moveWire_mb
// FO: 0x005BE180 | RVA: 0x005BED80 | VA: 0x009BED80 | address: VERIFIED
// 1.1.0 FO: 0x005BF5A0 | RVA: 0x005C01A0 | VA: 0x009C01A0 | code: same
// address taken by: r241_checkSwitchboard_end_mb, r241_checkSwitchboard_mb, r241_moveElevator_mb, r241_operateElevator_mb
//======================================================================
void r241_moveWire_mb(void *a1)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  double v4;
  double i;
  R241_WORK_mb *r241Work;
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
      if ( a1 != (void *)1 )
      {
LABEL_12:
        r241Work = g_R241_work;
        g_R241_work->moveWire_Task_508 = 0;
        r241Work->moveWire_Task_50C = 0;
        return;
      }
      v7 = 0.037999999;
      ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.037999999;
      scrObj->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -0.037999999;
      do
      {
        SceSleep(1u);
        v7 = v7 - 0.002000000094994903;
        ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v7;
        scrObj2->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v7;
      }
      while ( v7 > 0.0 );
      ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
      v4 = -0.0;
    }
    else
    {
      SceSleep(3u);
      v8 = 0.001000000047497451 + 0.0;
      ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v8;
      scrObj2->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v8;
      for ( i = 0.039999999; v8 <= 0.039999999; i = 0.039999999 )
      {
        SceSleep(1u);
        v8 = v8 + 0.001000000047497451;
        ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v8;
        scrObj2->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v8;
      }
      ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = i;
      v4 = -0.039999999;
    }
    scrObj2->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v4;
    goto LABEL_12;
  }
}

//======================================================================
// r241_moveElevator_mb
// FO: 0x005BE390 | RVA: 0x005BEF90 | VA: 0x009BEF90 | address: VERIFIED
// 1.1.0 FO: 0x005BF7B0 | RVA: 0x005C03B0 | VA: 0x009C03B0 | code: same
// called by: r241_checkElevatorArrive_mb
// address taken by: r241_initInsectboss_mb
//======================================================================
void r241_moveElevator_mb(void *a1)
{
  cObjScr *ObjPtr;
  cPlayer *player;
  int v3;
  uint32_t i;
  ROOM_SAVE_DATA *RoomSavePtr;
  R241_WORK_mb *r241Work;
  char v7;
  char v8;
  cSceObj v9;
  Vec vec2;

  ObjPtr = SmdGetObjPtr(0x41);
  if ( !ObjPtr )
    return;
  ObjPtr->be_flag_4 |= 0x22u;
  v8 = 0;
  v7 = 0;
  if ( a1 )
  {
    if ( a1 != (void *)1 )
      goto LABEL_7;
  }
  else
  {
    v7 = 1;
  }
  v8 = 1;
LABEL_7:
  vec2.x = 0.0;
  vec2.y = -3000.0;
  vec2.z = 0.0;
  cSceObj::cSceObj(&v9);
  cSceObj::initMove1_pos(&v9, ObjPtr, 0x5A, &vec2, 40.0, 0.0);
  cSceObj::setVibration(&v9, 0xA, 0xA, 2.0, 0.5, 2.0);
  if ( v8 != 1 )
  {
    if ( v7 == 1 )
      goto LABEL_17;
LABEL_18:
    cSceObj::setReverse(&v9, 1);
    goto LABEL_19;
  }
  SceEventStart(0);
  player = pPL;
  if ( pPL )
  {
    v3 = 0;
    while ( v9.models_8[v3] )
    {
      if ( (uint32_t)++v3 >= 4 )
        goto LABEL_14;
    }
    v9.models_8[v3] = pPL;
  }
LABEL_14:
  player->setNoSuspend(player, 1);
  if ( v7 != 1 )
    goto LABEL_18;
  CameraControl::CutCall(&CamCtrl, 7);
LABEL_17:
  r241_moveElevatoDoor_mb(0, 0);
  SceSleep(0xFu);
LABEL_19:
  if ( v8 == 1 )
    SceExec(0x14u, r241_moveWire_mb, 0, 2u, SCE_PRIO_2, 0);
  if ( v7 || v8 != 1 )
    g_R241_work->SndHandleId_500 = SndCall(6u, 0, &ObjPtr->pos_94, 0, 0, 0);
  else
    g_R241_work->SndHandleId_500 = SndCall(6u, 0xFu, &ObjPtr->pos_94, 0, 0, 0);
  for ( i = 0; i < 0x5A; ++i )
  {
    if ( v7 == 1 && i == 0x3C )
      FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0x1Eu, 0, 0);
    cSceObj::move(&v9);
    SceSleep(1u);
  }
  if ( v7 == 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
    {
      SceAtExecute(0xFu);
    }
    else
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x200000u;
      SceAtExecRoomJump(0x22Bu, &vecZero, &vecZero, 0, 0);
    }
  }
  else
  {
    g_R241_work->moveWire_Task_508 = SceExec(0x14u, r241_moveWire_mb, (void *)1, 2u, SCE_PRIO_2, 0);
    SndCall(6u, 1u, 0, 0, 0, 0);
    r241Work = g_R241_work;
    g_R241_work->SndHandleId_4FC = 0;
    r241Work->SndHandleId_500 = 0;
    r241_moveElevatoDoor_mb(1, 0);
  }
  if ( v8 == 1 )
  {
    pPL->setNoSuspend(pPL, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(2u);
  }
}

//======================================================================
// r241_setElevatorEff_mb
// FO: 0x005BE750 | RVA: 0x005BF350 | VA: 0x009BF350 | address: VERIFIED
// 1.1.0 FO: 0x005BFB70 | RVA: 0x005C0770 | VA: 0x009C0770 | code: same
// called by: r241_checkElevatorArrive_mb
// call: void __usercall r241_setElevatorEff_mb(int result@<eax>)
//======================================================================
void r241_setElevatorEff_mb(int result)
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
// r241_checkElevatorArrive_end_mb
// FO: 0x005BE8E0 | RVA: 0x005BF4E0 | VA: 0x009BF4E0 | address: VERIFIED
// 1.1.0 FO: 0x005BFD00 | RVA: 0x005C0900 | VA: 0x009C0900 | code: same
// called by: r241_checkElevatorArrive_mb
//======================================================================
void r241_checkElevatorArrive_end_mb()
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
      ObjPtr->pos_94.y = g_R241_work->ObjSmd_0x41_posY_510;
      cModel::setPos(ObjPtr, &ObjPtr->pos_94);
      scrObj->be_flag_4 |= 2u;
    }
    SndHandleId = g_R241_work->SndHandleId_4FC;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
    SndHandleId2 = g_R241_work->SndHandleId_500;
    if ( SndHandleId2 )
      SndStop(SndHandleId2, 0);
    if ( g_R241_work->moveWire_Task_50C )
      SceKill(g_R241_work->moveWire_Task_50C);
    if ( g_R241_work->moveWire_Task_508 )
      SceKill(g_R241_work->moveWire_Task_508);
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
      cSceObj::setReverse(&g_R241_work->sceObj_20, 1);
      cSceObj::setReverse(&g_R241_work->sceObj_118, 1);
    }
    SndHandleId3 = g_R241_work->SndHandleId_504;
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
// r241_checkElevatorArrive_mb
// FO: 0x005BEB20 | RVA: 0x005BF720 | VA: 0x009BF720 | address: VERIFIED
// 1.1.0 FO: 0x005BFF40 | RVA: 0x005C0B40 | VA: 0x009C0B40 | code: same
// address taken by: r241_checkSwitchboard_end_mb, r241_initInsectboss_mb
// call: void __usercall r241_checkElevatorArrive_mb(int a1@<ebx>)
//======================================================================
void r241_checkElevatorArrive_mb(int a1)
{
  uint32_t v1;
  uint32_t v2;
  uint32_t v3;
  int v4;
  uint32_t i;
  ROOM_SAVE_DATA *RoomSavePtr;
  R241_WORK_mb *r241Work;
  cEmWrap v9;
  int result;
  GXColor s_col;
  GXColor e_col;

  v1 = pG->languageId_4FA3 != 0 ? 0x1C20 : 0x1518;
  v2 = v1 / 7;
  result = 1;
  s_col = 0;
  v3 = v1;
  while ( 1 )
  {
    if ( *(uint32_t *)&s_col >= v2 )
    {
      v3 += v1;
      ++result;
      v2 = v3 / 7;
      r241_setElevatorEff_mb(result);
    }
    cEmWrap::cEmWrap(&v9);
    cEmWrap::setPtr(&v9, 0x8C, 0xFFFFFFFF, 1);
    if ( (pG->Flags_ROOM_0_174[0] & 0x800000) != 0 && !cEmWrap::checkStatus(&v9, EM_STATUS_ACTIVE) )
      break;
    SceSleep(1u);
    if ( ++*(uint32_t *)&s_col >= v1 )
      goto LABEL_16;
  }
  v4 = 0xB4;
  do
  {
    SceSleep(1u);
    --v4;
  }
  while ( v4 );
  while ( !SceCheckEventStart()
       || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
    SceSleep(1u);
  SceEventStart(0);
  ((void (__thiscall *)(cPlayer *, int, int))pPL->setNoSuspend)(pPL, 1, a1);
  cEmWrap::setNoSuspend(&v9, 1u);
  SceSleep(0xFu);
  e_col = (GXColor)0xFF000000;
  s_col = 0;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0xFu, 0, 0);
  SceSleep(0x1Eu);
  for ( i = result + 1; i < 8; ++i )
    r241_setElevatorEff_mb(i);
  s_col = 0;
  *(uint16_t *)&e_col.r = 0;
  e_col.b = 0;
  e_col.a = 0xFF;
  FadeSet(FADE_NO_SCENARIO, *(uint32_t *)&e_col, 0, 0xFu, 0, 0x80000000);
  pPL->setNoSuspend(pPL, 0);
  cEmWrap::setNoSuspend(&v9, 0);
  SceEventEnd(0);
LABEL_16:
  while ( !SceCheckEventStart()
       || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_24;
  r241Work = g_R241_work;
  g_R241_work->moveWire_Task_508 = 0;
  r241Work->SndHandleId_504 = 0;
  r241Work->SndHandleId_500 = 0;
  pG->Flags_ROOM_0_174[0] &= ~0x2000000u;
  SceSetEventCancel(1, r241_checkElevatorArrive_end_mb, 0, 2, 1);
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
  r241_moveElevator_mb((void *)2);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r241_checkElevatorArrive_end_mb();
}
// 5C0B40: could not find valid save-restore pair for ebx
// 5C0B86: conditional instruction was optimized away because edi.4 is in (==1518|==1C20)

//======================================================================
// r241_operateElevator_mb
// FO: 0x005BEF50 | RVA: 0x005BFB50 | VA: 0x009BFB50 | address: VERIFIED
// 1.1.0 FO: 0x005C0370 | RVA: 0x005C0F70 | VA: 0x009C0F70 | code: same
// address taken by: r241_initInsectboss_mb
// call: void __usercall r241_operateElevator_mb(int a1@<esi>)
//======================================================================
void r241_operateElevator_mb(int a1)
{
  uint32_t BossBgmSndHandle;
  cObjScr *ObjPtr;
  cModel *model;
  cPlayer *player;
  int v5;
  uint32_t i;
  ROOM_SAVE_DATA *RoomSavePtr;
  cSceObj v9;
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
  BossBgmSndHandle = g_R241_work->BossBgmSndHandle_1C;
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
    cSceObj::cSceObj(&v9);
    cSceObj::initMove1_pos(&v9, model, 0x5A, &vec2, 40.0, 0.0);
    cSceObj::setVibration(&v9, 0xA, 0xA, 2.0, 0.5, 2.0);
    SceEventStart(0);
    player = pPL;
    if ( pPL )
    {
      v5 = 0;
      while ( v9.models_8[v5] )
      {
        if ( (uint32_t)++v5 >= 4 )
          goto LABEL_13;
      }
      v9.models_8[v5] = pPL;
    }
LABEL_13:
    ((void (__thiscall *)(cPlayer *, int, int))player->setNoSuspend)(player, 1, a1);
    CameraControl::CutCall(&CamCtrl, 7);
    r241_moveElevatoDoor_mb(0, 0);
    SceSleep(0xFu);
    SceExec(0x14u, r241_moveWire_mb, 0, 2u, SCE_PRIO_2, 0);
    g_R241_work->SndHandleId_500 = SndCall(6u, 0, &model->pos_94, 0, 0, 0);
    for ( i = 0; i < 0x5A; ++i )
    {
      if ( i == 0x3C )
        FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0x1Eu, 0, 0);
      cSceObj::move(&v9);
      SceSleep(1u);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
    {
      SceAtExecute(0xFu);
    }
    else
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x200000u;
      SceAtExecRoomJump(0x22Bu, &vecZero, &vecZero, 0, 0);
    }
    pPL->setNoSuspend(pPL, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(2u);
  }
}
// 5C0F70: could not find valid save-restore pair for esi

//======================================================================
// r241_playBossBgm_mb
// FO: 0x005BF2C0 | RVA: 0x005BFEC0 | VA: 0x009BFEC0 | address: VERIFIED
// 1.1.0 FO: 0x005C06E0 | RVA: 0x005C12E0 | VA: 0x009C12E0 | code: same
// address taken by: r241_appearBoss2nd_mb, r241_checkBossAppear_mb
//======================================================================
void r241_playBossBgm_mb()
{
  uint32_t BossBgmSndId;
  cEmWrap v1;

  cEmWrap::cEmWrap(&v1);
  BossBgmSndId = g_R241_work->BossBgmSndId_18;
  if ( BossBgmSndId )
    SndStrReq_0(BossBgmSndId, 4, 0x3C, 0);
  g_R241_work->BossBgmSndHandle_1C = SndStrReq(0, 0x24, 0x80000003, 0, 0, 0.0);
  cEmWrap::setPtr(&v1, 0x8C, 0xFFFFFFFF, 0);
  while ( cEmWrap::isActive(&v1) )
  {
    SceSleep(1u);
    cEmWrap::setPtr(&v1, 0x8C, 0xFFFFFFFF, 0);
  }
  SndStrReq_0(g_R241_work->BossBgmSndHandle_1C, 4, 0x3C, 0);
}

//======================================================================
// r241_checkBossAppear_end_mb
// FO: 0x005BF3A0 | RVA: 0x005BFFA0 | VA: 0x009BFFA0 | address: VERIFIED
// 1.1.0 FO: 0x005C07C0 | RVA: 0x005C13C0 | VA: 0x009C13C0 | code: same
// address taken by: r241_checkBossAppear_mb
//======================================================================
void r241_checkBossAppear_end_mb()
{
  Vec pos;
  Vec ang;

  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  MovDemoSet(0);
  SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
}

//======================================================================
// r241_checkBossAppear_mb
// FO: 0x005BF410 | RVA: 0x005C0010 | VA: 0x009C0010 | address: VERIFIED
// 1.1.0 FO: 0x005C0830 | RVA: 0x005C1430 | VA: 0x009C1430 | code: same
// address taken by: r241_checkSwitchboard_end_mb, r241_initInsectboss_mb
//======================================================================
void r241_checkBossAppear_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm *em;
  cEm *Ptr;
  cEmWrap v3;
  cEmWrap v4;
  GXColor e_col;
  GXColor v6;
  Vec pos;
  Vec ang;

  e_col = (GXColor)0xFF000000;
  v6 = 0;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  cEmWrap::cEmWrap(&v3);
  cEmWrap::cEmWrap(&v4);
  cEmWrap::setPtr(&v3, 0x8D, 0xFFFFFFFF, 1);
  cEmWrap::setFlag(&v3, 2);
  cEmWrap::setPtr(&v4, 0x8C, 0xFFFFFFFF, 1);
  cEmWrap::setFlag(&v4, 2);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  pG->Flags_ROOM_0_174[0] &= ~0x1000000u;
  SceSetEventCancel(1, r241_checkBossAppear_end_mb, 0, 2, 1);
  SceEventStart(1);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  Ptr = cEmWrap::getPtr(&v4);
  em = cEmWrap::getPtr(&v4);
  EstSet_0(em, 0xFFFFFFFF, 0, 0, 0x24u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 2u, Ptr, 0);
  pG->Flags_ROOM_0_174[0] |= 0x1000000u;
  CameraControl::clearAttachCamera(&CamCtrl);
  cEmWrap::setFlag(&v4, 1);
  cEmWrap::setNoSuspend(&v4, 1u);
  SceExec(0x14u, r241_playBossBgm_mb, 0, 0, SCE_PRIO_2, 0);
  e_col = (GXColor)0xFF000000;
  v6 = 0;
  FadeSet(FADE_NO_SCENARIO, 0xFF000000, 0, 4u, 0, 0x80000000);
  while ( !cEmWrap::ckFlag(&v4, 8) )
    SceSleep(1u);
  v6 = (GXColor)0xFF000000;
  e_col = 0;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  cEmWrap::setNoSuspend(&v4, 0);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  MovDemoSet(0);
  SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
}

//======================================================================
// r241_initSwitchboardLever_mb
// FO: 0x005BF690 | RVA: 0x005C0290 | VA: 0x009C0290 | address: VERIFIED
// 1.1.0 FO: 0x005C0AB0 | RVA: 0x005C16B0 | VA: 0x009C16B0 | code: same
// called by: nobody found
//======================================================================
void r241_initSwitchboardLever_mb()
{
  cObjScr *ObjPtr;
  Vec vec2;

  ObjPtr = SmdGetObjPtr(0x3A);
  if ( ObjPtr )
  {
    vec2.x = 0.0;
    vec2.y = -407.00006;
    vec2.z = 0.0;
    cSceObj::initMove1_pos(&g_R241_work->sceObj_210, ObjPtr, 7, &vec2, 0.0, 0.0);
  }
}

//======================================================================
// r241_moveSwitchboardLever_mb
// FO: 0x005BF710 | RVA: 0x005C0310 | VA: 0x009C0310 | address: VERIFIED
// 1.1.0 FO: 0x005C0B30 | RVA: 0x005C1730 | VA: 0x009C1730 | code: same
// called by: r241_checkSwitchboard_mb
//======================================================================
void r241_moveSwitchboardLever_mb(char a1)
{
  if ( SmdGetObjPtr(0x3A) )
  {
    if ( a1 == 1 )
    {
      cSceObj::setEndPos(&g_R241_work->sceObj_210);
    }
    else
    {
      SndCall(6u, 2u, 0, 0, 0, 0);
      while ( cSceObj::move(&g_R241_work->sceObj_210) == 1 )
        SceSleep(1u);
    }
  }
}

//======================================================================
// r241_appearBosstail_mb
// FO: 0x005BF7A0 | RVA: 0x005C03A0 | VA: 0x009C03A0 | address: VERIFIED
// 1.1.0 FO: 0x005C0BC0 | RVA: 0x005C17C0 | VA: 0x009C17C0 | code: same
// address taken by: r241_appearBosstail1_mb_sub, r241_checkElevator_mb, r241_initInsectboss_mb
//======================================================================
uint32_t r241_appearBosstail_mb()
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
  g_R241_work->BossBgmSndId_18 = result;
  return result;
}

//======================================================================
// r241_checkElevator_mb
// FO: 0x005BF8D0 | RVA: 0x005C04D0 | VA: 0x009C04D0 | address: VERIFIED
// 1.1.0 FO: 0x005C0CF0 | RVA: 0x005C18F0 | VA: 0x009C18F0 | code: same
// address taken by: r241_initInsectboss_mb
//======================================================================
void r241_checkElevator_mb()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
      SceMesSet(5u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
  else
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
      SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r241_appearBosstail_mb, 0, 1u);
    SceEventStart(0);
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    if ( SceMesGetSelection() == 1 )
      SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceEventEnd(0);
  }
}

//======================================================================
// r241_appearBosstail1_mb_sub
// FO: 0x005BFA30 | RVA: 0x005C0630 | VA: 0x009C0630 | address: VERIFIED
// 1.1.0 FO: 0x005C0E50 | RVA: 0x005C1A50 | VA: 0x009C1A50 | code: same
// address taken by: r241_initInsectboss_mb
//======================================================================
void r241_appearBosstail1_mb_sub()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r241_appearBosstail_mb, 0, 1u);
}

//======================================================================
// r241_setBonbe_mb
// FO: 0x005BFA80 | RVA: 0x005C0680 | VA: 0x009C0680 | address: VERIFIED
// 1.1.0 FO: 0x005C0EA0 | RVA: 0x005C1AA0 | VA: 0x009C1AA0 | code: same
// called by: r241_initBonbe_mb
//======================================================================
cObj *r241_setBonbe_mb(int idx, float a2)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObj *result;
  Vec ang;

  ObjPtr = SmdGetObjPtr(idx);
  scrObj = ObjPtr;
  if ( !ObjPtr )
    return 0;
  ObjPtr->be_flag_4 &= ~2u;
  ang.x = 0.0;
  ang.z = 0.0;
  ang.y = LIMIT_ANGLE(a2);
  result = SetObjSmd(
             (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
             (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
             &scrObj->pos_94,
             &ang,
             0x10u,
             1);
  result->be_flag_4 |= 0x1000u;
  return result;
}

//======================================================================
// r241_callBonbeSe_mb
// FO: 0x005BFB50 | RVA: 0x005C0750 | VA: 0x009C0750 | address: VERIFIED
// 1.1.0 FO: 0x005C0F70 | RVA: 0x005C1B70 | VA: 0x009C1B70 | code: same
// address taken by: r241_throwBonbe_mb
//======================================================================
void r241_callBonbeSe_mb(void *a1)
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
// r241_callFootSe_mb
// FO: 0x005BFBC0 | RVA: 0x005C07C0 | VA: 0x009C07C0 | address: VERIFIED
// 1.1.0 FO: 0x005C0FE0 | RVA: 0x005C1BE0 | VA: 0x009C1BE0 | code: same
// address taken by: r241_throwBonbe_mb
//======================================================================
void r241_callFootSe_mb()
{
  SceSleep(0xA2u);
  SndCall(5u, 0xDu, 0, 0, 0, 0);
  SceSleep(2u);
  SndCall(5u, 0xEu, 0, 0, 0, 0);
}

//======================================================================
// r241_fadeoutBonbe_mb
// FO: 0x005BFC10 | RVA: 0x005C0810 | VA: 0x009C0810 | address: VERIFIED
// 1.1.0 FO: 0x005C1030 | RVA: 0x005C1C30 | VA: 0x009C1C30 | code: same
// address taken by: r241_throwBonbe_mb
//======================================================================
void r241_fadeoutBonbe_mb(float *a1)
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
// r241_throwBonbe_mb
// FO: 0x005BFC90 | RVA: 0x005C0890 | VA: 0x009C0890 | address: VERIFIED
// 1.1.0 FO: 0x005C10B0 | RVA: 0x005C1CB0 | VA: 0x009C1CB0 | code: same
// address taken by: r241_initBonbe_mb
//======================================================================
SCE_TASK *r241_throwBonbe_mb(int a1)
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
  int v17;
  int v18;
  GLOBAL_WK *game;
  uint32_t at_no2;
  cPlayer *player;
  uint8_t Core_kind;
  uint8_t espPullCoreKindRet;
  EST_ID id2;
  int v26;
  EST_ID id;
  EST_ID id3;
  int v29;
  EST_ID id4;
  uint32_t at_no;
  Vec src;
  float m[3][4];

  mot = 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    SceMesSet(7u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceExit();
  }
  v26 = 0;
  src.x = 0.0;
  v29 = 0;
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
      obj = g_R241_work->bonbeObj_0[0];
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
      v26 = 0;
      v29 = 0;
      SceAtSetEnable(0x12u, 0);
      SceExec(0x14u, r241_callBonbeSe_mb, 0, 2u, SCE_PRIO_2, 0);
      break;
    case 1:
      obj = g_R241_work->bonbeObj_0[1];
      roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave->save_flg_4[0] |= 0x40000000u;
      at_no = 5;
      id4 = 2;
      id3 = 7;
      id2 = 3;
      at_no2 = 0x13;
      goto LABEL_8;
    case 2:
      obj = g_R241_work->bonbeObj_0[2];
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
      v26 = 0;
      v29 = 0;
      SceAtSetEnable(0x14u, 0);
      SceExec(0x14u, r241_callBonbeSe_mb, 0, 2u, SCE_PRIO_2, 0);
      break;
    case 3:
      obj = g_R241_work->bonbeObj_0[3];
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
      v29 = 0x5A;
      src.z = -1350.1799;
      v26 = 0x32;
      mot = (uint16_t *)((char *)pRoom3 + v15);
      mot2 = (uint16_t *)((char *)pRoom3 + v16);
      SceAtSetEnable(at_no2, 0);
      SceExec(0x14u, r241_callBonbeSe_mb, (void *)1, 2u, SCE_PRIO_2, 0);
      SceExec(0x14u, r241_callFootSe_mb, 0, 2u, SCE_PRIO_2, 0);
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
    v17 = 0;
    while ( MotionGetState(pPL) != 4 )
    {
      if ( v17 == v26 )
        EstSet_0(obj, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      if ( v29 && v29 == v17 )
      {
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id4, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id3, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
      }
      ++v17;
      SceSleep(1u);
    }
  }
  if ( !v29 )
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id4, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id3, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
  }
  PlSetHand(0, 0);
  pPL->setNoSuspend(pPL, 0);
  obj->setNoSuspend(obj, 0);
  SceEventEnd(0);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  v18 = 0x12C;
  do
  {
    game = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
    {
      SceAtSetEnable(at_no, 0);
      game = pG;
    }
    game->Flags_ROOM_0_174[0] &= ~0x80000000;
    SceSleep(1u);
    --v18;
  }
  while ( v18 );
  SceAtSetEnable(at_no, 0);
  EffectEspDelete(ESP_CORE_FLAG_NONE, Core_kind, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, Core_kind, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, Core_kind, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, espPullCoreKindRet, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id2, ESP_CORE_FLAG_NONE, 0, 0, 0);
  return SceExec(0x14u, r241_fadeoutBonbe_mb, obj, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r241_setTexRender
// FO: 0x005C03D0 | RVA: 0x005C0FD0 | VA: 0x009C0FD0 | address: VERIFIED
// 1.1.0 FO: 0x005C17F0 | RVA: 0x005C23F0 | VA: 0x009C23F0 | code: same
// called by: R241Init
//======================================================================
void r241_setTexRender()
{
  R241_WORK_mb *r241Work;
  cObjScr *ObjPtr;

  if ( GetTexRenderMgr(&g_R241_work->texRenderMgr_10) )
  {
    r241Work = g_R241_work;
    *(uint16_t *)&stru_E7D948.num_0 = 1;
    byte_E7D94C = 0xF7;
    byte_E7D94D = g_R241_work->texRenderMgr_10->m_Tex_no_28;
    g_R241_work->texRenderMgr_10->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Fu, (ESP_CORE_FLG)(r241Work->texRenderMgr_10->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0x28);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_E7D948);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  ObjPtr->pModelInfo_15C->color_8C.a = 0xF0;
  *(uint16_t *)&ObjPtr->Shader_type_136 = 0x1002;
  ObjPtr->Refract_ratio_138 = 0x30;
}

//======================================================================
// r241_appearBoss2nd_mb
// FO: 0x005C04D0 | RVA: 0x005C10D0 | VA: 0x009C10D0 | address: VERIFIED
// 1.1.0 FO: 0x005C18F0 | RVA: 0x005C24F0 | VA: 0x009C24F0 | code: same
// address taken by: r241_initInsectboss_mb
//======================================================================
SCE_TASK *r241_appearBoss2nd_mb()
{
  cEmWrap v1;

  cEmWrap::cEmWrap(&v1);
  cEmWrap::setPtr(&v1, 0x8C, 0xFFFFFFFF, 0);
  cEmWrap::setFlag(&v1, 1);
  pG->Flags_ROOM_0_174[0] |= 0x200000u;
  return SceExec(0x14u, r241_playBossBgm_mb, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r241_checkShutter_end_mb
// FO: 0x005C0540 | RVA: 0x005C1140 | VA: 0x009C1140 | address: VERIFIED
// 1.1.0 FO: 0x005C1960 | RVA: 0x005C2560 | VA: 0x009C2560 | code: same
// called by: r241_checkShutter_mb
//======================================================================
void r241_checkShutter_end_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  int i;
  ROOM_SAVE_DATA *roomSave;
  Vec pos;
  Vec ang;

  if ( (pG->Flags_ROOM_0_174[0] & 0x400000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
    pG->Flags_ROOM_0_174[0] |= 0x20000000u;
    SceEventStart(0);
    pos.x = 0.0;
    pos.y = 0.0;
    pos.z = 0.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    MovDemoSet(0);
    SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
  }
  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NO_SUSPEND, g_R241_work->espCoreKind_14, 0, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave->save_flg_4[0] |= 0x800000u;
  r241_checkShutterOpen();
}

//======================================================================
// r241_checkShutter_mb
// FO: 0x005C0710 | RVA: 0x005C1310 | VA: 0x009C1310 | address: VERIFIED
// 1.1.0 FO: 0x005C1B30 | RVA: 0x005C2730 | VA: 0x009C2730 | code: same
// address taken by: r241_checkSwitchboard_end_mb, r241_moveShutter_mb
//======================================================================
void r241_checkShutter_mb()
{
  int8_t Selection;
  cEmWrap v1;

  SceMesSet(8u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  Selection = SceMesGetSelection();
  if ( Selection < (int)0xFFFFFFFF || Selection > 0 && Selection != 2 )
  {
    SceAtSetEnable(0x18u, 0);
    cEmWrap::cEmWrap(&v1);
    SceSetEventCancel(1, r241_checkShutter_end_mb, 0, 9, 1);
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 8);
    SceSleep(0xAu);
    SndCall(6u, 7u, 0, 0, 0, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NO_SUSPEND, g_R241_work->espCoreKind_14, 0, 0);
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
    r241_checkShutter_end_mb();
  }
}

//======================================================================
// r241_moveShutter_mb
// FO: 0x005C08E0 | RVA: 0x005C14E0 | VA: 0x009C14E0 | address: VERIFIED
// 1.1.0 FO: 0x005C1D00 | RVA: 0x005C2900 | VA: 0x009C2900 | code: same
// called by: r241_checkShutterOpen, r241_checkShutterOpen_end_mb, r241_checkSwitchboard_mb
//======================================================================
void r241_moveShutter_mb(char a1, char a2)
{
  uint32_t sndCallRet;
  R241_WORK_mb *r241Work;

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
      SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r241_checkShutter_mb, 0, 1u);
      pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_38;
    }
    if ( a2 == 1 )
    {
      if ( a1 == 1 )
      {
        cSceObj::setEndPos(&g_R241_work->sceObj_308);
        pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_38;
      }
      else
      {
        cSceObj::setEndPos(&g_R241_work->sceObj_400);
        pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_38;
      }
    }
    else
    {
      CameraControl::CutCall(&CamCtrl, 8);
      SceSleep(0xFu);
      SndCall(6u, 0x11u, 0, 0, 0, 0);
      r241_setShutterEff_mb(a1);
      SceSleep(0xFu);
      sndCallRet = SndCall(6u, 5u, 0, 0, 0, 0);
      r241Work = g_R241_work;
      g_R241_work->SndHandleId_4F8 = sndCallRet;
      if ( a1 == 1 )
      {
        cSceObj::setStart(&r241Work->sceObj_308);
        while ( cSceObj::move(&g_R241_work->sceObj_308) == 1 )
          SceSleep(1u);
      }
      else
      {
        cSceObj::setStart(&r241Work->sceObj_400);
        while ( cSceObj::move(&g_R241_work->sceObj_400) == 1 )
          SceSleep(1u);
      }
      SndCall(6u, 6u, 0, 0, 0, 0);
      g_R241_work->SndHandleId_4F8 = 0;
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      CameraControl::Comeback(&CamCtrl, 0);
    }
  }
}

//======================================================================
// r241_initShutter_mb
// FO: 0x005C0B60 | RVA: 0x005C1760 | VA: 0x009C1760 | address: VERIFIED
// 1.1.0 FO: 0x005C1F80 | RVA: 0x005C2B80 | VA: 0x009C2B80 | code: same
// called by: r241_initInsectboss_mb
//======================================================================
void r241_initShutter_mb()
{
  cObjScr *ObjPtr;
  R241_WORK_mb *r241Work;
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
    cSceObj::initMove1_pos(&g_R241_work->sceObj_308, ObjPtr, 0x5A, &vec3, 0.0, 0.0);
    cSceObj::setEndPos(&g_R241_work->sceObj_308);
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    a5 = pos_y * -1.0;
    cSceObj::initMove3_y(&g_R241_work->sceObj_400, ObjPtr, &vec2, -10.0, a5, 0.1);
    g_R241_work->espCoreKind_14 = EspPullCoreKind();
    if ( SmdGetObjPtr(0x46) )
    {
      SceAtSetEnable(0x17u, 0);
      SceAtSetEnable(0x18u, 0);
      r241Work = g_R241_work;
      pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_38;
      cSceObj::setEndPos(&r241Work->sceObj_308);
      pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_38;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
      r241_setShutterEff_mb(1);
  }
}

//======================================================================
// r241_checkSwitchboard_end_mb
// FO: 0x005C0D10 | RVA: 0x005C1910 | VA: 0x009C1910 | address: VERIFIED
// 1.1.0 FO: 0x005C2130 | RVA: 0x005C2D30 | VA: 0x009C2D30 | code: same
// called by: r241_checkSwitchboard_mb
//======================================================================
void r241_checkSwitchboard_end_mb()
{
  R241_WORK_mb *r241Work;
  uint32_t SndHandleId;
  cObjScr *ObjPtr;
  int i;

  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
  {
    if ( SmdGetObjPtr(0x3A) )
      cSceObj::setEndPos(&g_R241_work->sceObj_210);
    if ( SmdGetObjPtr(0x46) )
    {
      SceAtSetEnable(0x17u, 1);
      SceAtSetEnable(0x18u, 1);
      SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r241_checkShutter_mb, 0, 1u);
      r241Work = g_R241_work;
      pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_38;
      cSceObj::setEndPos(&r241Work->sceObj_400);
      pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_38;
    }
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R241_work->espCoreKind_14, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_NO_SUSPEND, g_R241_work->espCoreKind_14, 0, 0);
    SndHandleId = g_R241_work->SndHandleId_4F8;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
    if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
      g_R241_work->moveWire_Task_50C = SceExec(0x14u, r241_moveWire_mb, 0, 2u, SCE_PRIO_2, 0);
    if ( !g_R241_work->SndHandleId_4FC )
    {
      ObjPtr = SmdGetObjPtr(0x41);
      if ( ObjPtr )
        g_R241_work->SndHandleId_4FC = SndCall(6u, 0, &ObjPtr->pos_94, 0, 0, 0);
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
  SceExec(0x14u, r241_checkBossAppear_mb, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r241_checkElevatorArrive_mb, 0, 0, SCE_PRIO_2, 0);
  SceAtSetEnable(0xDu, 0);
}

//======================================================================
// r241_checkSwitchboard_mb
// FO: 0x005C0FF0 | RVA: 0x005C1BF0 | VA: 0x009C1BF0 | address: VERIFIED
// 1.1.0 FO: 0x005C2410 | RVA: 0x005C3010 | VA: 0x009C3010 | code: same
// address taken by: r241_initInsectboss_mb
//======================================================================
void r241_checkSwitchboard_mb()
{
  int8_t Selection;
  R241_WORK_mb *r241Work;
  ROOM_SAVE_DATA *RoomSavePtr;
  int i;
  cObjScr *ObjPtr;
  int v5;

  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  Selection = SceMesGetSelection();
  if ( Selection < (int)0xFFFFFFFF || Selection > 0 && Selection != 2 )
  {
    r241Work = g_R241_work;
    g_R241_work->SndHandleId_4F8 = 0;
    r241Work->SndHandleId_4FC = 0;
    r241Work->moveWire_Task_50C = 0;
    SceSetEventCancel(1, r241_checkSwitchboard_end_mb, 0, 2, 1);
    SceEventStart(0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x4000000u;
    CameraControl::CutCall(&CamCtrl, 3);
    r241_moveSwitchboardLever_mb(0);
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
    r241_moveShutter_mb(0, 0);
    CameraControl::CutCall(&CamCtrl, 6);
    ObjPtr = SmdGetObjPtr(0x41);
    if ( ObjPtr )
      g_R241_work->SndHandleId_4FC = SndCall(6u, 0, &ObjPtr->pos_94, 0, 0, 0);
    g_R241_work->moveWire_Task_50C = SceExec(0x14u, r241_moveWire_mb, 0, 2u, SCE_PRIO_2, 0);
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
    r241_checkSwitchboard_end_mb();
  }
}

//======================================================================
// r241_initInsectboss_mb
// FO: 0x005C1360 | RVA: 0x005C1F60 | VA: 0x009C1F60 | address: VERIFIED
// 1.1.0 FO: 0x005C2780 | RVA: 0x005C3380 | VA: 0x009C3380 | code: same
// called by: R241Init
//======================================================================
SCE_TASK *r241_initInsectboss_mb()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cModel *arg0;
  cObjScr *scrObj4;
  double y;
  R241_WORK_mb *r241Work;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  cObjScr *scrObj7;
  cObjScr *scrObj8;
  cObjScr *scrObj9;
  cObjScr *scrObj10;
  Vec a_b;
  Vec vec2;
  Vec vec3;
  Vec a;

  ObjPtr = SmdGetObjPtr(0x3A);
  if ( ObjPtr )
  {
    a.x = 0.0;
    a.y = -407.00006;
    a.z = 0.0;
    cSceObj::initMove1_pos(&g_R241_work->sceObj_210, ObjPtr, 7, &a, 0.0, 0.0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    if ( SmdGetObjPtr(0x3A) )
      cSceObj::setEndPos(&g_R241_work->sceObj_210);
  }
  else
  {
    SceAtDataSet_exec(0xDu, SCE_LEVEL_ANY, 0, r241_checkSwitchboard_mb, 0, 1u);
  }
  r241_initShutter_mb();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
  {
    if ( pSys->language_8 )
      SceAtSetEnable(0, 0);
    else
      SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r241_checkDoor229_mb, 0, 1u);
    scrObj = SmdGetObjPtr(0x44);
  }
  else
  {
    SceAtDataSet_exec(0x1Au, SCE_LEVEL_ANY, 0, r241_breakDoor229_mb, 0, 1u);
    scrObj = SmdGetObjPtr(0x45);
  }
  if ( scrObj )
    scrObj->be_flag_4 &= ~2u;
  scrObj2 = SmdGetObjPtr(9);
  scrObj3 = SmdGetObjPtr(0xA);
  arg0 = scrObj3;
  if ( scrObj2 && scrObj3 )
  {
    a.x = 3277.0;
    a.y = scrObj2->pos_94.y;
    a.z = 4196.0;
    vec3.x = 3305.0;
    vec3.y = scrObj3->pos_94.y;
    vec3.z = 4212.0;
    PSVECSubtract(&a, &scrObj2->pos_94, &a_b);
    PSVECSubtract(&vec3, &arg0->pos_94, &vec2);
    cSceObj::initMove1_pos(&g_R241_work->sceObj_20, scrObj2, 0x3C, &a_b, 30.0, 20.0);
    cSceObj::initMove1_pos(&g_R241_work->sceObj_118, arg0, 0x1E, &vec2, 30.0, 20.0);
    cSceObj::setVibration(&g_R241_work->sceObj_20, 0xA, 0xA, 1.0, 0.30000001, 1.0);
    cSceObj::setVibration(&g_R241_work->sceObj_118, 0xA, 0xA, 1.0, 0.30000001, 1.0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    if ( pG->prevRoomId_4FB0 != ROOM_R220 || (pG->Flags_SYSTEM_0_54 & (SYS_CONTINUE|SYS_LOAD_GAME)) != 0 )
    {
      scrObj9 = SmdGetObjPtr(9);
      scrObj10 = SmdGetObjPtr(0xA);
      if ( scrObj9 && scrObj10 )
      {
        SceAtSetEnable(7u, 0);
        cSceObj::setReverse(&g_R241_work->sceObj_20, 1);
        cSceObj::setReverse(&g_R241_work->sceObj_118, 1);
      }
    }
    else
    {
      scrObj7 = SmdGetObjPtr(9);
      scrObj8 = SmdGetObjPtr(0xA);
      if ( scrObj7 && scrObj8 )
        SceAtSetEnable(7u, 1);
      SceExec(0x14u, r241_moveElevator_mb, (void *)1, 0, SCE_PRIO_2, 0);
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
    scrObj4 = SmdGetObjPtr(0x41);
    if ( scrObj4 )
    {
      y = scrObj4->pos_94.y;
      r241Work = g_R241_work;
      scrObj4->be_flag_4 &= ~2u;
      r241Work->ObjSmd_0x41_posY_510 = y;
    }
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r241_checkElevator_mb, 0, 1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
      SceExec(0x14u, r241_checkElevatorArrive_mb, 0, 0, SCE_PRIO_2, 0);
    scrObj5 = SmdGetObjPtr(9);
    scrObj6 = SmdGetObjPtr(0xA);
    if ( scrObj5 && scrObj6 )
      SceAtSetEnable(7u, 1);
  }
  SceAtDataSet_exec(0x16u, SCE_LEVEL_ANY, 0, r241_operateElevator_mb, 0, 1u);
  SceAtSetActColor(0x16u, ACTCOL_DOOR);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    {
      cEmWrap::cEmWrap((cEmWrap *)&vec2);
      cEmWrap::setEm((cEmWrap *)&vec2, 0x8Cu, 0xFFFFFFFF, 0, 1, 1);
    }
    else
    {
      setEm(0x8Du, 0xFFFFFFFF, 1, 1, 1);
    }
    if ( (pG->Em_flg_502C[5][4] & 0x80000) == 0 )
      SceAtDataSet_exec(0x19u, SCE_LEVEL_ANY, 0, r241_appearBoss2nd_mb, 0, 1u);
  }
  else
  {
    SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r241_appearBosstail_mb, 0, 1u);
    SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r241_appearBosstail1_mb_sub, 0, 1u);
  }
  EmReadSearch(0x2Cu, 0, 0);
  return SceExec(0x14u, r241_checkBossAppear_mb, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r241_initBonbe_mb
// FO: 0x005C1AD0 | RVA: 0x005C26D0 | VA: 0x009C26D0 | address: VERIFIED
// 1.1.0 FO: 0x005C2EF0 | RVA: 0x005C3AF0 | VA: 0x009C3AF0 | code: same
// called by: R241Init
//======================================================================
void r241_initBonbe_mb()
{
  SCE_AT_DATA *atData;
  SCE_AT_DATA *atData2;
  SCE_AT_DATA *atData3;
  SCE_AT_DATA *atData4;

  g_R241_work->bonbeObj_0[0] = r241_setBonbe_mb(0x1E, 0.15280247);
  g_R241_work->bonbeObj_0[1] = r241_setBonbe_mb(0x20, 3.8499999);
  g_R241_work->bonbeObj_0[2] = r241_setBonbe_mb(0x1F, 5.4715929);
  g_R241_work->bonbeObj_0[3] = r241_setBonbe_mb(0x21, 3.1518681);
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
    atData = SceAtPtr(1u);
    atData->trg_type_38 |= 0x80u;
    atData2 = SceAtPtr(2u);
    atData2->trg_type_38 |= 0x80u;
    atData3 = SceAtPtr(3u);
    atData3->trg_type_38 |= 0x80u;
    atData4 = SceAtPtr(0x10u);
    atData4->trg_type_38 |= 0x80u;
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
    g_R241_work->bonbeObj_0[0]->be_flag_4 &= ~2u;
  }
  else
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r241_throwBonbe_mb, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    SceAtSetEnable(0x13u, 0);
    g_R241_work->bonbeObj_0[1]->be_flag_4 &= ~2u;
  }
  else
  {
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r241_throwBonbe_mb, (void *)1, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    SceAtSetEnable(0x14u, 0);
    g_R241_work->bonbeObj_0[2]->be_flag_4 &= ~2u;
  }
  else
  {
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r241_throwBonbe_mb, (void *)2, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
  {
    SceAtSetEnable(0x15u, 0);
    g_R241_work->bonbeObj_0[3]->be_flag_4 &= ~2u;
  }
  else
  {
    SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, r241_throwBonbe_mb, (void *)3, 1u);
  }
}

//======================================================================
// R241Init
// FO: 0x005C1E10 | RVA: 0x005C2A10 | VA: 0x009C2A10 | address: VERIFIED
// 1.1.0 FO: 0x005C3230 | RVA: 0x005C3E30 | VA: 0x009C3E30 | code: same
// address taken by: prologSt2
//======================================================================
void R241Init()
{
  g_R241_work = (R241_WORK_mb *)mem_calloc(0x514u, 0, 0, 1, 0xDu);// r221 clone?
  r241_initInsectboss_mb();
  r241_initBonbe_mb();
  r241_setTexRender();
}

//======================================================================
// dynInit_flt_E7D940_plusPi_702B60
// FO: 0x00701F60 | RVA: 0x00702B60 | VA: 0x00B02B60 | address: VERIFIED
// 1.1.0 FO: 0x007032B0 | RVA: 0x00703EB0 | VA: 0x00B03EB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D940_plusPi_702B60()
{
  flt_E7D940 = flt_82EA6C + 3.141592741012573;
}

