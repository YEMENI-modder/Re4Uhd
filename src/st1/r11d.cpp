// st1/r11d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x004B5810 .. 0x006FFCF0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8277A0 = 1.5707964; // weak | EXE VA 0x00C23F38 (1.1.0: 0x00C277A0) VERIFIED
R11D_WORK_mb *g_R11d_work; // EXE VA 0x00C797DC (1.1.0: 0x00C7D05C) LIKELY
float flt_87D060; // weak | EXE VA 0x00C797E0 (1.1.0: 0x00C7D060) VERIFIED
char byte_87D065; // weak | EXE VA 0x00C797E5 (1.1.0: 0x00C7D065) VERIFIED

//======================================================================
// r11d_checkIronDoorKeyUse
// FO: 0x004B5810 | RVA: 0x004B6410 | VA: 0x008B6410 | address: VERIFIED
// 1.1.0 FO: 0x004B6A80 | RVA: 0x004B7680 | VA: 0x008B7680 | code: same
// address taken by: R11dInit
//======================================================================
void r11d_checkIronDoorKeyUse()
{
  EMINFO_DATA *pEmi;

  while ( !cItemMgr::check(&ItemMgr, ITEM_KEY_TO_BARRIER) )
    SceSleep(1u);
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R11D_IRON_DOOR;
  SceUpCut(2, 0xFFFFFFFF, 2, UP_CUT_ATTR_NONE);
  SceAtSetEnable(8u, 0);
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
  if ( pG->pEmi_4F30 )
  {
    pEmi = pG->pEmi_4F30;
    if ( pEmi->Data_8[0x34].WorkType_0 == 5 )
      pEmi->Data_8[0x34].WorkType_0 = 0;
  }
}

//======================================================================
// r11d_checkIronDoor
// FO: 0x004B58D0 | RVA: 0x004B64D0 | VA: 0x008B64D0 | address: VERIFIED
// 1.1.0 FO: 0x004B6B40 | RVA: 0x004B7740 | VA: 0x008B7740 | code: same
// address taken by: R11dInit
//======================================================================
void r11d_checkIronDoor()
{
  if ( cItemMgr::num_0(&ItemMgr, ITEM_KEY_TO_BARRIER) )
  {
    SndCall(6u, 3u, 0, 0, 0, 0);
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  }
  else
  {
    SceUpCut(1, 0xFFFFFFFF, 3, UP_CUT_ATTR_CUT_FIX);
    CameraControl::Comeback(&CamCtrl, 0);
  }
}

//======================================================================
// r11d_checkEmDead
// FO: 0x004B5940 | RVA: 0x004B6540 | VA: 0x008B6540 | address: VERIFIED
// 1.1.0 FO: 0x004B6BB0 | RVA: 0x004B77B0 | VA: 0x008B77B0 | code: same
// address taken by: r11d_appearBigSister
//======================================================================
void r11d_checkEmDead()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R11D_WORK_mb *r11dWork;

  while ( !SceAtItemFlgCk_0(0x80u) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  r11dWork = g_R11d_work;
  g_R11d_work->modInfo_24->be_flag_4 &= ~8u;
  EffectEspDelete(ESP_CORE_FLAG_NONE, r11dWork->espCoreKind_0, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R11d_work->espCoreKind_0, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R11d_work->espCoreKind_0, 0);
}

//======================================================================
// r11d_appearBigSister
// FO: 0x004B59F0 | RVA: 0x004B65F0 | VA: 0x008B65F0 | address: VERIFIED
// 1.1.0 FO: 0x004B6C60 | RVA: 0x004B7860 | VA: 0x008B7860 | code: same
// called by: r11d_execEmAppear, r11d_execEmAppear_end, r11d_setEmSister
//======================================================================
uint8_t r11d_appearBigSister()
{
  R11D_WORK_mb *r11dWork;
  uint8_t result;
  cObj00 *obj00;
  cEm *Ptr;
  cModelInfo *modelInfo;
  R11D_WORK_mb *r11dWork2;
  uint8_t espPullCoreKindRet;
  Vec pos;
  Vec ang;

  cEmWrap::setEm(&g_R11d_work->emWrap_bigSister_4, 0xE6u, 0xFFFFFFFF, 0, 1, 1);
  r11dWork = g_R11d_work;
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  result = cEmWrap::isAlive(&r11dWork->emWrap_bigSister_4);
  if ( result )
  {
    pos.x = 0.0;
    pos.y = -2.0;
    pos.z = 180.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    obj00 = SetObj00(
           (cModelData *)((char *)pG->pCore_48 + pG->pCore_48[8]),
           (uint32_t)pG->pCore_48 + pG->pCore_48[9],
           &pos,
           &ang);
    Ptr = cEmWrap::getPtr(&g_R11d_work->emWrap_bigSister_4);
    OyaSetObj00(obj00, Ptr, 2u);
    obj00->setNoSuspend(obj00, 1);
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22]);
    r11dWork2 = g_R11d_work;
    g_R11d_work->modInfo_24 = modelInfo;
    if ( modelInfo )
      cEmWrap::addModel(&r11dWork2->emWrap_bigSister_4, modelInfo);
    espPullCoreKindRet = EspPullCoreKind();
    g_R11d_work->espCoreKind_0 = espPullCoreKindRet;
    EstSet_0(obj00, 0xFFFFFFFF, 0, 0, 0, 0x2Du, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
    return (uint8_t)SceExec(0x14u, r11d_checkEmDead, 0, 0, SCE_PRIO_2, 0);
  }
  return result;
}

//======================================================================
// r11d_appearLittleSister
// FO: 0x004B5B90 | RVA: 0x004B6790 | VA: 0x008B6790 | address: VERIFIED
// 1.1.0 FO: 0x004B6E00 | RVA: 0x004B7A00 | VA: 0x008B7A00 | code: same
// called by: r11d_execEmAppear, r11d_execEmAppear_end, r11d_setEmSister
//======================================================================
void r11d_appearLittleSister()
{
  cEm *Ptr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  ROOM_SAVE_DATA *RoomSavePtr;

  if ( cEmWrap::setEm(&g_R11d_work->emWrap_littleSister_10, 0xECu, 0xFFFFFFFF, 0, 1, 1) == 1 )
  {
    Ptr = cEmWrap::getPtr(&g_R11d_work->emWrap_littleSister_10);
    if ( Ptr )
      Ptr->__vftable[2].setNoSuspend(Ptr, (BOOL)pG->pRoom_40 + pG->pRoom_40[0x23]);
  }
  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  ObjPtr = SmdGetObjPtr(0x32);
  ObjPtr->be_flag_4 &= ~2u;
  scrObj = SmdGetObjPtr(0x1A);
  scrObj->be_flag_4 |= 2u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x4000000u;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  }
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
}

//======================================================================
// r11d_setEmSister
// FO: 0x004B5CC0 | RVA: 0x004B68C0 | VA: 0x008B68C0 | address: VERIFIED
// 1.1.0 FO: 0x004B6F30 | RVA: 0x004B7B30 | VA: 0x008B7B30 | code: same
// called by: R11dInit
//======================================================================
void r11d_setEmSister()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0
    && (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    r11d_appearBigSister();
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
    r11d_appearLittleSister();
}

//======================================================================
// r11d_execHide_main
// FO: 0x004B5D30 | RVA: 0x004B6930 | VA: 0x008B6930 | address: VERIFIED
// 1.1.0 FO: 0x004B6FA0 | RVA: 0x004B7BA0 | VA: 0x008B7BA0 | code: same
// called by: r11d_execHide0, r11d_execHide1, r11d_execHide2
// call: void __usercall r11d_execHide_main(int a1@<eax>, int a2)
//======================================================================
void r11d_execHide_main(int idx2, int a2)
{
  cObjScr *ObjPtr;
  double i;
  float j;

  ObjPtr = SmdGetObjPtr(idx2);
  ObjPtr->be_flag_4 |= 0x20u;
  if ( a2 )
  {
    SndCall(6u, 0x13u, &pSUB->pos_94, 0, 0, 0);
    ObjPtr->childParts_F4->ang_A0.x = ObjPtr->childParts_F4->ang_A0.x + 0.2000000029802322;
    for ( i = 0.0; ObjPtr->childParts_F4->ang_A0.x <= 0.0; i = 0.0 )
    {
      SceSleep(1u);
      ObjPtr->childParts_F4->ang_A0.x = ObjPtr->childParts_F4->ang_A0.x + 0.2000000029802322;
    }
    ObjPtr->childParts_F4->ang_A0.x = i;
  }
  else
  {
    SndCall(6u, 0x14u, &pSUB->pos_94, 0, 0, 0);
    ObjPtr->childParts_F4->ang_A0.x = ObjPtr->childParts_F4->ang_A0.x - 0.0;
    for ( j = 0.0 + 0.1000000014901161; ObjPtr->childParts_F4->ang_A0.x >= -1.692000031471252; j = j
                                                                                                 + 0.1000000014901161 )
    {
      SceSleep(1u);
      ObjPtr->childParts_F4->ang_A0.x = ObjPtr->childParts_F4->ang_A0.x - j;
    }
    ObjPtr->childParts_F4->ang_A0.x = -1.692;
  }
}

//======================================================================
// r11d_execHide0
// FO: 0x004B5EF0 | RVA: 0x004B6AF0 | VA: 0x008B6AF0 | address: VERIFIED
// 1.1.0 FO: 0x004B7160 | RVA: 0x004B7D60 | VA: 0x008B7D60 | code: same
// address taken by: R11dInit
//======================================================================
void r11d_execHide0(int a1)
{
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;

  if ( !a1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x40000000u;
      SceAtPtr(3u)->EventParameters_5C.buffer[0x34] = 8;
      r11d_execHide_main(0x23, 0);
      return;
    }
    if ( (uint8_t)++byte_87D065 >= 8u )
    {
      roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave->save_flg_4[0] &= ~0x40000000u;
      byte_87D065 = 0;
    }
    SceAtPtr(3u)->EventParameters_5C.buffer[0x34] = 0xC;
  }
  r11d_execHide_main(0x23, a1);
}

//======================================================================
// r11d_execHide1
// FO: 0x004B5FF0 | RVA: 0x004B6BF0 | VA: 0x008B6BF0 | address: VERIFIED
// 1.1.0 FO: 0x004B7260 | RVA: 0x004B7E60 | VA: 0x008B7E60 | code: same
// address taken by: R11dInit
//======================================================================
void r11d_execHide1(int a1)
{
  r11d_execHide_main(0x27, a1);
}

//======================================================================
// r11d_execHide2
// FO: 0x004B6010 | RVA: 0x004B6C10 | VA: 0x008B6C10 | address: VERIFIED
// 1.1.0 FO: 0x004B7280 | RVA: 0x004B7E80 | VA: 0x008B7E80 | code: same
// address taken by: R11dInit
//======================================================================
void r11d_execHide2(int a1)
{
  r11d_execHide_main(0x25, a1);
}

//======================================================================
// r11d_checkDoor
// FO: 0x004B6030 | RVA: 0x004B6C30 | VA: 0x008B6C30 | address: VERIFIED
// 1.1.0 FO: 0x004B72A0 | RVA: 0x004B7EA0 | VA: 0x008B7EA0 | code: same
// address taken by: R11dInit
//======================================================================
void r11d_checkDoor()
{
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 0xA);
  SceSleep(0xFu);
  SmdSetTrans(0x20, 0);
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R11D_TO_R10F_DOOR;
  SndCall(6u, 0xBu, 0, 0, 0, 0);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceAtDataReset(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r11d_checkEmReset
// FO: 0x004B60E0 | RVA: 0x004B6CE0 | VA: 0x008B6CE0 | address: VERIFIED
// 1.1.0 FO: 0x004B7350 | RVA: 0x004B7F50 | VA: 0x008B7F50 | code: same
// address taken by: R11dInit
//======================================================================
void r11d_checkEmReset()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  int v1;
  uint32_t v2[2];
  int16_t v3;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  v2[0] = 0xD8D3D7D2;
  v2[1] = 0xDAD5D9D4;
  v3 = 0xDBD6;
  v1 = 0;
  while ( 1 )
  {
    do
      SceSleep(1u);
    while ( SceCountEmAlive(0x10, 0x20) >= 0xB );
    setEm(*((uint8_t *)v2 + v1++), 0xFFFFFFFF, 0, 1, 1);
    if ( v1 == 0xA )
      break;
    SceSleep(0x3Cu);
  }
}

//======================================================================
// r11d_ThunderMove
// FO: 0x004B61A0 | RVA: 0x004B6DA0 | VA: 0x008B6DA0 | address: VERIFIED
// 1.1.0 FO: 0x004B7410 | RVA: 0x004B8010 | VA: 0x008B8010 | code: same
// address taken by: R11dInit, r11d_execShowView_end
//======================================================================
void r11d_ThunderMove()
{
  uint8_t rndRet;
  GLOBAL_WK *game;
  int v2;
  double v3;
  float v4;
  float deltaTime;
  int v6;
  float v7;
  float v8;

  SceSleep(1u);
  rndRet = Rnd();
  game = pG;
  v2 = 5 * (rndRet % 0x1E) + 0x5A;
  v7 = (float)v2;
  if ( v2 > 1 )
    v7 = 1.0 - pG->deltaTime_70 + v7;
  while ( 1 )
  {
    if ( (game->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
    {
      do
      {
        SceSleep(1u);
        game = pG;
      }
      while ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 );
    }
    v3 = v7;
    v4 = game->deltaTime_70 + 0.0;
    if ( v4 > (double)v7 )
    {
      deltaTime = 0.0 - game->deltaTime_70;
      if ( deltaTime < v3 )
      {
        if ( (game->Flags_STATUS_1_5020[0] & STA_CAMERA_IN_ROOM) == 0 )
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        v6 = 5 * (Rnd() % 0x1E) + 0x5A;
        v8 = (float)v6;
        if ( v6 > 1 )
          v8 = 1.0 - pG->deltaTime_70 + v8;
        SceSndCallThunder();
        v3 = v8;
        game = pG;
      }
    }
    v7 = v3 - game->deltaTime_70;
    SceSleep(1u);
    game = pG;
  }
}

//======================================================================
// r11d_str_check
// FO: 0x004B6320 | RVA: 0x004B6F20 | VA: 0x008B6F20 | address: VERIFIED
// 1.1.0 FO: 0x004B7590 | RVA: 0x004B8190 | VA: 0x008B8190 | code: same
// address taken by: R11dInit, r11d_execShowView_end
//======================================================================
void r11d_str_check()
{
  char i;
  float v1;

  for ( i = 0; ; i = 1 )
  {
    while ( SceCkFindPL(&v1) != 1 || v1 >= 30000.0 )
    {
      if ( i == 1 )
      {
        SndRoomStrStop(3);
        i = 0;
      }
LABEL_8:
      SceSleep(1u);
    }
    if ( i )
      goto LABEL_8;
    SndRoomStrStart(1u, 0, 1);
    SceSleep(1u);
  }
}

//======================================================================
// r11d_execEmAppear_end
// FO: 0x004B63A0 | RVA: 0x004B6FA0 | VA: 0x008B6FA0 | address: VERIFIED
// 1.1.0 FO: 0x004B7610 | RVA: 0x004B8210 | VA: 0x008B8210 | code: same
// called by: r11d_execEmAppear
//======================================================================
void r11d_execEmAppear_end()
{
  uint8_t espCoreKind;
  uint32_t i;
  cEm *Ptr;
  uint32_t j;
  cEmWrap v4;
  cEm *ppEm;
  int no[11];
  uint32_t v7[9];

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0
    && (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    r11d_appearBigSister();
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
    r11d_appearLittleSister();
  espCoreKind = g_R11d_work->espCoreKind_1;
  if ( espCoreKind )
  {
    EffectEspDelete(ESP_CORE_FLAG_NONE, espCoreKind, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R11d_work->espCoreKind_1, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R11d_work->espCoreKind_1, 0);
  }
  cEmWrap::setNoSuspend(&g_R11d_work->emWrap_bigSister_4, 0);
  cEmWrap::setNoSuspend(&g_R11d_work->emWrap_littleSister_10, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
  no[0] = 0xDD;
  no[1] = 0xDF;
  no[2] = 0xE0;
  no[3] = 0xE1;
  no[4] = 0xE2;
  no[5] = 0xE3;
  no[6] = 0xE4;
  no[7] = 0xE5;
  no[8] = 0xE7;
  no[9] = 0xE8;
  no[0xA] = 0xF5;
  v7[0] = 0xED;
  v7[1] = 0xEE;
  v7[2] = 0xEF;
  v7[3] = 0xF2;
  v7[4] = 0xF3;
  v7[5] = 0xF4;
  v7[6] = 0xE9;
  v7[7] = 0xEA;
  v7[8] = 0xEB;
  for ( i = 0; i < 0xB; ++i )
  {
    cEmWrap::cEmWrap(&v4);
    cEmWrap::setPtr(&v4, no[i], 0xFFFFFFFF, 0);
    if ( cEmWrap::isAlive(&v4) )
    {
      Ptr = cEmWrap::getPtr(&v4);
      if ( ((int (__thiscall *)(cEm *))Ptr->__vftable[3].setNoItem)(Ptr) == 1 )
        continue;
    }
    cEmWrap::destroy(&v4);
  }
  for ( j = 0; j < 9; ++j )
    setEm(v7[j], 0xFFFFFFFF, 0, 1, 1);
  if ( getRoomEtcLadder(0, (cObjLadder **)&ppEm, 1) && cObjLadder::getStatus((cObjLadder *)ppEm) == 4 )
    cObjLadder::setStand((cObjLadder *)ppEm);
  if ( getRoomEtcLadder(0x27u, (cObjLadder **)&ppEm, 1) )
  {
    if ( cObjLadder::getStatus((cObjLadder *)ppEm) == 4 )
      cObjLadder::setStand((cObjLadder *)ppEm);
  }
}

//======================================================================
// r11d_execEmAppear
// FO: 0x004B6690 | RVA: 0x004B7290 | VA: 0x008B7290 | address: VERIFIED
// 1.1.0 FO: 0x004B7900 | RVA: 0x004B8500 | VA: 0x008B8500 | code: same
// address taken by: R11dInit
//======================================================================
void r11d_execEmAppear()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint8_t espPullCoreKindRet;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
  g_R11d_work->SndHandleId_EmAppear_20 = SndStrReq(1, 8, 0x80000001, 0, 0, 0.0);
  while ( (PlGetStatus() & 0x80000) != 0 )
    SceSleep(1u);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  KeyStop(0xF12000EFCF1000uLL);
  SceSleep(0xFu);
  SceEventStart(0);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  pPL->setNoSuspend(pPL, 1);
  g_R11d_work->espCoreKind_1 = 0;
  SceSetEventCancel(1, r11d_execEmAppear_end, 0, 0xFFFFFFFF, 1);
  pPL->setNoSuspend(pPL, 1);
  SndRoomStrStart(1u, 0, 1);
  SndStrReq_0(g_R11d_work->SndHandleId_EmAppear_20, 2, 0, 0);
  r11d_appearBigSister();
  cEmWrap::setNoSuspend(&g_R11d_work->emWrap_bigSister_4, 1u);
  espPullCoreKindRet = EspPullCoreKind();
  g_R11d_work->espCoreKind_1 = espPullCoreKindRet;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
  CameraControl::CutCall(&CamCtrl, 4);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R11d_work->espCoreKind_1, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R11d_work->espCoreKind_1, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R11d_work->espCoreKind_1, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, g_R11d_work->espCoreKind_1, 0, 0);
  CameraControl::CutCall(&CamCtrl, 5);
  if ( cEmWrap::isAlive(&g_R11d_work->emWrap_bigSister_4)
    && cEmWrap::getPosY(&g_R11d_work->emWrap_bigSister_4) > 300.0 )
  {
    do
      SceSleep(1u);
    while ( cEmWrap::getPosY(&g_R11d_work->emWrap_bigSister_4) > 300.0 );
  }
  SceSleep(0x1Eu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  cEmWrap::setNoSuspend(&g_R11d_work->emWrap_bigSister_4, 0);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R11d_work->espCoreKind_1, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R11d_work->espCoreKind_1, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R11d_work->espCoreKind_1, 0);
  r11d_appearLittleSister();
  cEmWrap::setNoSuspend(&g_R11d_work->emWrap_littleSister_10, 1u);
  CameraControl::CutCall(&CamCtrl, 6);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  r11d_execEmAppear_end();
}

//======================================================================
// r11d_execShowView_end
// FO: 0x004B6A80 | RVA: 0x004B7680 | VA: 0x008B7680 | address: VERIFIED
// 1.1.0 FO: 0x004B7CF0 | RVA: 0x004B88F0 | VA: 0x008B88F0 | code: same
// called by: r11d_execShowView
//======================================================================
void r11d_execShowView_end()
{
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R11d_work->espCoreKind_execShowView_2, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R11d_work->espCoreKind_execShowView_2, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R11d_work->espCoreKind_execShowView_2, 0);
  SndStrReq_0(g_R11d_work->SndHandleId_EmAppear_20, 4, 0x32, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExec(0x14u, r11d_str_check, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r11d_ThunderMove, 0, 0, SCE_PRIO_2, 0);
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r11d_execShowView
// FO: 0x004B6B50 | RVA: 0x004B7750 | VA: 0x008B7750 | address: VERIFIED
// 1.1.0 FO: 0x004B7DC0 | RVA: 0x004B89C0 | VA: 0x008B89C0 | code: same
// address taken by: R11dInit
//======================================================================
void r11d_execShowView()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint8_t espPullCoreKindRet;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  g_R11d_work->SndHandleId_EmAppear_20 = SndStrReq(0, 0x16, 0x80000003, 0, 0, 0.0);
  SceSetEventCancel(1, r11d_execShowView_end, 0, 0xFFFFFFFF, 1);
  SceEventStart(1);
  pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
  espPullCoreKindRet = EspPullCoreKind();
  g_R11d_work->espCoreKind_execShowView_2 = espPullCoreKindRet;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
  CameraControl::CutCall(&CamCtrl, 2);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 3);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  r11d_execShowView_end();
}

//======================================================================
// R11dInit
// FO: 0x004B6C90 | RVA: 0x004B7890 | VA: 0x008B7890 | address: VERIFIED
// 1.1.0 FO: 0x004B7F00 | RVA: 0x004B8B00 | VA: 0x008B8B00 | code: same
// address taken by: prologSt1
//======================================================================
void R11dInit()
{
  uint8_t EmIdFromList;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  EMINFO_DATA *pEmi;
  SCE_AT_DATA *atData;
  SCE_AT_DATA *atData2;
  SCE_AT_DATA *atData3;
  SCE_AT_DATA *atData4;
  SCE_AT_DATA *atData5;
  SCE_AT_DATA *atData6;
  SCE_AT_DATA *atData7;
  SCE_AT_DATA *atData8;
  SCE_AT_DATA *atData9;
  SCE_AT_DATA *atData10;
  cEm *ppEm;
  Vec pos;
  Vec vec2;

  g_R11d_work = (R11D_WORK_mb *)mem_calloc(0x5B4u, 0, 0, 1, 0xDu);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 3u, 1u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  pG->Flags_STATUS_1_5020[0] |= STA_ROOM_RAIN;
  EmIdFromList = GetEmIdFromList(0xE6u);
  EmReadSearch(EmIdFromList, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    SceExec(0x14u, r11d_checkEmReset, 0, 0, SCE_PRIO_2, 0);
  else
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r11d_checkEmReset, 0, 1u);
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R11D_TO_R10F_DOOR) != 0 )
  {
    ObjPtr = SmdGetObjPtr(0x20);
    ObjPtr->be_flag_4 &= ~2u;
  }
  else
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r11d_checkDoor, 0, 1u);
  }
  EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F], 0xCEu, ESP_DATALOAD_MULTI_OK);
  SceAtDataSet_hide(3u, r11d_execHide0);
  SceAtDataSet_hide(4u, r11d_execHide1);
  SceAtDataSet_hide(5u, r11d_execHide2);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    SceExec(0x14u, r11d_ThunderMove, 0, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, r11d_str_check, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    SceExec(0x14u, r11d_execShowView, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    r11d_setEmSister();
  }
  else
  {
    scrObj = SmdGetObjPtr(0x1A);
    scrObj->be_flag_4 &= ~2u;
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r11d_execEmAppear, 0, 1u);
  }
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R11D_IRON_DOOR) != 0 )
  {
    if ( pG->pEmi_4F30 )
    {
      pEmi = pG->pEmi_4F30;
      if ( pEmi->Data_8[0x34].WorkType_0 == 5 )
        pEmi->Data_8[0x34].WorkType_0 = 0;
    }
  }
  else
  {
    if ( getRoomEtcDoor(0x26u, &g_R11d_work->emDoorPtr_1C, 1) )
      cEmDoor::setKey(g_R11d_work->emDoorPtr_1C, 0xBu);
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r11d_checkIronDoor, 0, 1u);
    SceExec(0x14u, r11d_checkIronDoorKeyUse, 0, 0, SCE_PRIO_2, 0);
  }
  atData = SceAtPtr(0xAu);
  AreaGetCenterPos(&pos, &atData->HitData_4);
  atData2 = SceAtPtr(0xBu);
  AreaGetCenterPos(&vec2, &atData2->HitData_4);
  cEmPatrol::SetPatrol(g_R11d_work->patrol_28, 0xE2, &pos, 2, 0, 0);
  atData3 = SceAtPtr(0xCu);
  AreaGetCenterPos(&pos, &atData3->HitData_4);
  atData4 = SceAtPtr(0xDu);
  AreaGetCenterPos(&vec2, &atData4->HitData_4);
  cEmPatrol::SetPatrol(&g_R11d_work->patrol_28[1], 0xDD, &pos, 2, 0, 0);
  atData5 = SceAtPtr(0xEu);
  AreaGetCenterPos(&pos, &atData5->HitData_4);
  atData6 = SceAtPtr(0xFu);
  AreaGetCenterPos(&vec2, &atData6->HitData_4);
  cEmPatrol::SetPatrol(&g_R11d_work->patrol_28[2], 0xE8, &pos, 2, 0, 0);
  atData7 = SceAtPtr(0x10u);
  AreaGetCenterPos(&pos, &atData7->HitData_4);
  atData8 = SceAtPtr(0x11u);
  AreaGetCenterPos(&vec2, &atData8->HitData_4);
  cEmPatrol::SetPatrol(&g_R11d_work->patrol_28[3], 0xF5, &pos, 2, 0, 0);
  atData9 = SceAtPtr(0x12u);
  AreaGetCenterPos(&pos, &atData9->HitData_4);
  atData10 = SceAtPtr(0x13u);
  AreaGetCenterPos(&vec2, &atData10->HitData_4);
  cEmPatrol::SetPatrol(&g_R11d_work->patrol_28[4], 0xE7, &pos, 2, 0, 0);
  FlrAtSetDefVal(0, 0, 3u);
  if ( getRoomEtcLadder(1u, (cObjLadder **)&ppEm, 1) )
    cObjLadder::setCamera((cObjLadder *)ppEm, 0xC);
}

//======================================================================
// dynInit_flt_87D060_plusPi_7008F0
// FO: 0x006FFCF0 | RVA: 0x007008F0 | VA: 0x00B008F0 | address: VERIFIED
// 1.1.0 FO: 0x00701040 | RVA: 0x00701C40 | VA: 0x00B01C40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D060_plusPi_7008F0()
{
  flt_87D060 = flt_8277A0 + 3.141592741012573;
}

