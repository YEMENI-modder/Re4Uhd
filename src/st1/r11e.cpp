// st1/r11e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 19 | FO 0x004B71D0 .. 0x006FFD10

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_8277C0 = { 13389.0, -56.0, 38152.0 }; // idb | EXE VA 0x00C23F58 (1.1.0: 0x00C277C0) VERIFIED
Vec stru_8277CC = { 20505.0, -56.0, 36293.0 }; // idb | EXE VA 0x00C23F64 (1.1.0: 0x00C277CC) VERIFIED
Vec stru_8277D8 = { 1579.0, 0.0, 35259.0 }; // idb | EXE VA 0x00C23F70 (1.1.0: 0x00C277D8) VERIFIED
Vec stru_8277E4 = { 44737.0, 0.0, 37383.0 }; // idb | EXE VA 0x00C23F7C (1.1.0: 0x00C277E4) VERIFIED
float flt_8277F4 = 1.5707964; // weak | EXE VA 0x00C23F8C (1.1.0: 0x00C277F4) VERIFIED
Vec stru_82780C = { 0.0, 0.77736968, 0.0 }; // idb | EXE VA 0x00C23FA4 (1.1.0: 0x00C2780C) VERIFIED
Vec stru_827818 = { 0.0, -2.9024827, 0.0 }; // idb | EXE VA 0x00C23FB0 (1.1.0: 0x00C27818) VERIFIED
Vec stru_827824 = { 0.0, -3.2183871, 0.0 }; // idb | EXE VA 0x00C23FBC (1.1.0: 0x00C27824) VERIFIED
Vec stru_827830 = { 0.0, 1.5707964, 0.0 }; // idb | EXE VA 0x00C23FC8 (1.1.0: 0x00C27830) VERIFIED
Vec stru_827854 = { -5734.0, 11312.0, 23207.0 }; // idb | EXE VA 0x00C23FEC (1.1.0: 0x00C27854) VERIFIED
Vec stru_827864 = { 32079.0, 10069.0, 32556.0 }; // idb | EXE VA 0x00C23FFC (1.1.0: 0x00C27864) VERIFIED
Vec stru_827874 = { -5776.0, 10062.0, 21841.0 }; // idb | EXE VA 0x00C2400C (1.1.0: 0x00C27874) VERIFIED
Vec stru_827884 = { -40.0, 1500.0, 33133.0 }; // idb | EXE VA 0x00C2401C (1.1.0: 0x00C27884) VERIFIED
Vec stru_827894 = { 42462.0, 1500.0, 37512.0 }; // idb | EXE VA 0x00C2402C (1.1.0: 0x00C27894) VERIFIED
R11E_WORK_mb *g_R11e_work; // EXE VA 0x00C797E8 (1.1.0: 0x00C7D068) LIKELY
float flt_87D06C; // weak | EXE VA 0x00C797EC (1.1.0: 0x00C7D06C) VERIFIED
Vec stru_87D074; // idb | EXE VA 0x00C797F4 (1.1.0: 0x00C7D074) VERIFIED
Vec stru_87D084; // EXE VA 0x00C79804 (1.1.0: 0x00C7D084) LIKELY
int dword_87D094; // weak | EXE VA 0x00C79814 (1.1.0: 0x00C7D094) VERIFIED

//======================================================================
// funcAshley
// FO: 0x004B71D0 | RVA: 0x004B7DD0 | VA: 0x008B7DD0 | address: VERIFIED
// 1.1.0 FO: 0x004B8440 | RVA: 0x004B9040 | VA: 0x008B9040 | code: same
// address taken by: r11e_EmSet_exit
//======================================================================
void funcAshley(cModel *model)
{
  switch ( model->r_no_2_FE )
  {
    case 0:
      SubCharSetHand(3u);
      cModel::motionSet(model, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
      model->r_no_2_FE = 1;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( cModel::motionMove(model) )
        model->r_no_2_FE = 2;
      goto LABEL_11;
    case 2:
      cModel::motionSet(model, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
      model->r_no_2_FE = 3;
      goto LABEL_6;
    case 3:
LABEL_6:
      if ( cModel::motionMove(model) )
        model->r_no_2_FE = 4;
      goto LABEL_11;
    case 4:
      cModel::motionSet(model, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2D]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
      model->r_no_2_FE = 5;
      goto LABEL_9;
    default:
LABEL_9:
      if ( cModel::motionMove(model) )
      {
        *(uint32_t *)&model->r_no_0_FC = 0;
        SubCharSetHand(0);
      }
LABEL_11:
      model->ang_A0.y = Muku(&model->pos_94, &stru_827854, model->ang_A0.y, 0.62831855) + model->ang_A0.y;
      return;
  }
}

//======================================================================
// R11eMain
// FO: 0x004B7360 | RVA: 0x004B7F60 | VA: 0x008B7F60 | address: VERIFIED
// 1.1.0 FO: 0x004B85D0 | RVA: 0x004B91D0 | VA: 0x008B91D0 | code: same
// address taken by: prologSt1
//======================================================================
void R11eMain()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0
    && !SceCountEmAlive(0x2B, 0xFFFFFFFF) )
  {
    CameraControl::AreaOnOff(&CamCtrl, 1, 0, 0);
  }
}

//======================================================================
// r11e_koyaA_delete
// FO: 0x004B73B0 | RVA: 0x004B7FB0 | VA: 0x008B7FB0 | address: VERIFIED
// 1.1.0 FO: 0x004B8620 | RVA: 0x004B9220 | VA: 0x008B9220 | code: same
// GameCube name: koyaA_delete
// called by: R11eInit, r11e_koyaA_destroy
//======================================================================
void r11e_koyaA_delete()
{
  cSatMgr::destroy(&SatMgr, g_R11e_work->satPtr_8[0]);
  cSatMgr::destroy(&EatMgr, g_R11e_work->satPtr_8[4]);
  SmdSetTrans(4, 0);
  SmdSetTrans(5, 0);
  SceAtSetEnable(0x80u, 0);
  SceAtSetEnable(0x81u, 0);
  SceAtSetEnable(0x82u, 0);
  SceAtSetEnable(0x83u, 0);
  SceAtSetEnable(0x84u, 0);
  SceAtSetEnable(0xA0u, 1);
  SceAtSetEnable(0xA1u, 1);
  SceAtSetEnable(0xA2u, 1);
  SceAtSetEnable(0xA3u, 1);
  SceAtSetEnable(0xA4u, 1);
}

//======================================================================
// r11e_koyaB_delete
// FO: 0x004B74A0 | RVA: 0x004B80A0 | VA: 0x008B80A0 | address: VERIFIED
// 1.1.0 FO: 0x004B8710 | RVA: 0x004B9310 | VA: 0x008B9310 | code: same
// GameCube name: koyaB_delete
// called by: R11eInit, r11e_koyaB_destroy
//======================================================================
void r11e_koyaB_delete()
{
  cSatMgr::destroy(&SatMgr, g_R11e_work->satPtr_8[1]);
  cSatMgr::destroy(&EatMgr, g_R11e_work->satPtr_8[5]);
  SmdSetTrans(6, 0);
  SmdSetTrans(7, 0);
  SceAtSetEnable(0x85u, 0);
  SceAtSetEnable(0x86u, 0);
  SceAtSetEnable(0x87u, 0);
  SceAtSetEnable(0x88u, 0);
  SceAtSetEnable(0x89u, 0);
  SceAtSetEnable(0x8Au, 0);
  SceAtSetEnable(0x8Bu, 0);
  SceAtSetEnable(0xA5u, 1);
  SceAtSetEnable(0xA6u, 1);
  SceAtSetEnable(0xA7u, 1);
  SceAtSetEnable(0xA8u, 1);
  SceAtSetEnable(0xA9u, 1);
  SceAtSetEnable(0xAAu, 1);
  SceAtSetEnable(0xABu, 1);
}

//======================================================================
// r11e_sakuA_delete
// FO: 0x004B75D0 | RVA: 0x004B81D0 | VA: 0x008B81D0 | address: VERIFIED
// 1.1.0 FO: 0x004B8840 | RVA: 0x004B9440 | VA: 0x008B9440 | code: same
// GameCube name: sakuA_delete
// called by: nobody found
//======================================================================
void r11e_sakuA_delete()
{
  cSatMgr::destroy(&SatMgr, g_R11e_work->satPtr_8[2]);
  cSatMgr::destroy(&EatMgr, g_R11e_work->satPtr_8[6]);
  SmdSetTrans(0xE, 0);
  SmdSetTrans(0xF, 0);
  SmdSetTrans(0x10, 0);
}

//======================================================================
// r11e_sakuB_delete
// FO: 0x004B7630 | RVA: 0x004B8230 | VA: 0x008B8230 | address: VERIFIED
// 1.1.0 FO: 0x004B88A0 | RVA: 0x004B94A0 | VA: 0x008B94A0 | code: same
// GameCube name: sakuB_delete
// called by: nobody found
//======================================================================
void r11e_sakuB_delete()
{
  cSatMgr::destroy(&SatMgr, g_R11e_work->satPtr_8[3]);
  cSatMgr::destroy(&EatMgr, g_R11e_work->satPtr_8[7]);
  SmdSetTrans(0x12, 0);
  SmdSetTrans(0x11, 0);
  SmdSetTrans(0x13, 0);
}

//======================================================================
// r11e_move_sasaeki1
// FO: 0x004B7690 | RVA: 0x004B8290 | VA: 0x008B8290 | address: VERIFIED
// 1.1.0 FO: 0x004B8900 | RVA: 0x004B9500 | VA: 0x008B9500 | code: same
// address taken by: R11eInit
//======================================================================
void r11e_move_sasaeki1()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cEmHit *emHit;
  cEmRock *emRock;
  cEmHit *emHit2;
  cEmRock *emRock2;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  uint32_t ppTpl;
  cEmHit *emHit3;
  cEmHit *emHit4;
  Vec pAng;
  Vec pPos;

  if ( (dword_87D094 & 1) == 0 )
  {
    dword_87D094 |= 1u;
    stru_87D084.y = -1.5707964;
    stru_87D084.z = 0.0;
  }
  ObjPtr = SmdGetObjPtr(0x23);
  scrObj = SmdGetObjPtr(0x24);
  emHit3 = 0;
  emHit4 = 0;
  EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22], 0xCCu, ESP_DATALOAD_MULTI_OK);
  if ( EspGetEfmTplAddr(0x20u, &ppTpl) )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
    {
      ObjPtr->be_flag_4 &= ~2u;
    }
    else
    {
      emHit = SetEmHit(
             (uint32_t)pG->pCore_48 + pG->pCore_48[8],
             (uint32_t)pG->pCore_48 + pG->pCore_48[9],
             &ObjPtr->pos_94,
             &ObjPtr->ang_A0,
             0);
      ObjPtr->be_flag_4 |= 0x20u;
      emHit3 = emHit;
      YarareInitCube(emHit, 0.0, 0.0, 0.0, 2000.0, 800.0, 2000.0, 0, 1u);
      pPos.x = -8182.04;
      pPos.y = 0.0;
      pPos.z = 21888.119;
      pAng.x = 0.0;
      pAng.y = 1.5707964;
      pAng.z = 0.0;
      emRock = SetRock((cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]), ppTpl, &pPos, &pAng, 3u);
      g_R11e_work->emRockPtr_0[0] = emRock;
      if ( emRock )
      {
        cEmRock::setDropMot(
          emRock,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]),
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]));
        g_R11e_work->emRockPtr_0[0]->setNoSuspend(g_R11e_work->emRockPtr_0[0], 1);
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    {
      scrObj->be_flag_4 &= ~2u;
    }
    else
    {
      emHit2 = SetEmHit(
             (uint32_t)pG->pCore_48 + pG->pCore_48[8],
             (uint32_t)pG->pCore_48 + pG->pCore_48[9],
             &scrObj->pos_94,
             &scrObj->ang_A0,
             0);
      scrObj->be_flag_4 |= 0x20u;
      emHit4 = emHit2;
      YarareInitCube(emHit2, 0.0, 0.0, 0.0, 2000.0, 800.0, 2000.0, 0, 1u);
      pPos.x = 31737.52;
      pPos.y = 0.0;
      pPos.z = 28681.43;
      pAng.x = 0.0;
      pAng.y = 0.01745329300562541 * 0.0;
      pAng.z = 0.0;
      emRock2 = SetRock((cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]), ppTpl, &pPos, &pAng, 3u);
      g_R11e_work->emRockPtr_0[1] = emRock2;
      if ( emRock2 )
      {
        cEmRock::setDropMot(
          emRock2,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]),
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]));
        g_R11e_work->emRockPtr_0[1]->setNoSuspend(g_R11e_work->emRockPtr_0[1], 1);
      }
    }
    while ( 1 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0
        && cEmHit::ckStatus(emHit3) == 1 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x8000000u;
        EstSet_0(0, 0xFFFFFFFF, &stru_827874, &stru_87D074, 1u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
        ObjPtr->be_flag_4 &= ~2u;
        g_R11e_work->emRockPtr_0[0]->flag_3D0 |= 1u;
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0
        && cEmHit::ckStatus(emHit4) == 1 )
      {
        roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        roomSave->save_flg_4[0] |= 0x4000000u;
        EstSet_0(0, 0xFFFFFFFF, &stru_827864, &stru_87D084, 1u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
        scrObj->be_flag_4 &= ~2u;
        g_R11e_work->emRockPtr_0[1]->flag_3D0 |= 1u;
      }
      SceSleep(1u);
    }
  }
  cLog::err_nullsubver(0, 0, "IWA init: EFM[%02x] TPL not regist.", 0x20);
}

//======================================================================
// r11e_EmSet_exit
// FO: 0x004B7BD0 | RVA: 0x004B87D0 | VA: 0x008B87D0 | address: VERIFIED
// 1.1.0 FO: 0x004B8E40 | RVA: 0x004B9A40 | VA: 0x008B9A40 | code: same
// called by: r11e_EmSet
//======================================================================
void r11e_EmSet_exit()
{
  cEm *Ptr;
  cEm *em;
  cEm *em2;
  char v3[12];
  Vec newPos;

  Ptr = cEmWrap::getPtr(&g_R11e_work->emWrap_0xF1_28);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 0, Ptr, 0);
  em = cEmWrap::getPtr(&g_R11e_work->emWrap_0xF1_28);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 0, em);
  em2 = cEmWrap::getPtr(&g_R11e_work->emWrap_0xF1_28);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 0, em2);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cEmWrap::setNoSuspend(&g_R11e_work->emWrap_0xF1_28, 0);
  newPos.x = 219.0;
  newPos.y = 0.0;
  newPos.z = 25932.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 3.0999999;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  GamePointBossReset();
  cEmWrap::destroy(&g_R11e_work->emWrap_0xF1_28);
  cEmWrap::cEmWrap((cEmWrap *)v3);
  cEmWrap::setEm((cEmWrap *)v3, 0xF0u, 0xFFFFFFFF, 1, 1, 1);
  newPos.x = 529.26001;
  newPos.y = -25.639999;
  newPos.z = 5624.71;
  cEmWrap::setPos((cEmWrap *)v3, &newPos);
  newPos.x = 0.0;
  newPos.y = -0.30000001;
  newPos.z = 0.0;
  cEmWrap::setAng((cEmWrap *)v3, &newPos);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0
    && pSUB
    && (SubCharGetStatus() & 0x20000000) != 0 )
  {
    newPos.x = 219.0;
    newPos.y = 0.0;
    newPos.z = 23932.0;
    cModel::setPos(pSUB, &newPos);
    newPos.x = 0.0;
    newPos.y = 3.0999999;
    newPos.z = 0.0;
    cModel::setAng(pSUB, &newPos);
    SetSubAux(funcAshley, 0);
    SndCall(6u, 2u, &pSUB->pos_94, 0, 0, 0);
  }
}

//======================================================================
// r11e_EmSet
// FO: 0x004B7E50 | RVA: 0x004B8A50 | VA: 0x008B8A50 | address: VERIFIED
// 1.1.0 FO: 0x004B90C0 | RVA: 0x004B9CC0 | VA: 0x008B9CC0 | code: same
// address taken by: R11eInit
//======================================================================
void r11e_EmSet()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R11E_WORK_mb *r11eWork;
  GLOBAL_WK *game;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  r11eWork = g_R11e_work;
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  cEmWrap::setEm(&r11eWork->emWrap_0xF1_28, 0xF1u, 0xFFFFFFFF, 1, 1, 1);
  game = pG;
  pG->Em_list_5410[0xF0].be_flag_0 |= 1u;
  *(uint32_t *)&game->Em_list_5410[0xF0].s_pos_C.x = 0x8FF5B;
  game->Em_list_5410[0xF0].s_pos_C.z = 0xC06;
  game->Em_list_5410[0xF0].s_ang_12.y = 0x3FA4;
  game->Em_list_5410[0xF0].set_3 = 1;
  SceEventStart(0);
  SndStrReq_0(g_R11e_work->SndHandleId_34, 2, 0, 0);
  cEmWrap::setNoSuspend(&g_R11e_work->emWrap_0xF1_28, 1u);
  SceSetEventCancel(1, r11e_EmSet_exit, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 2);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    CameraControl::CutCall(&CamCtrl, 3);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
  }
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r11e_EmSet_exit();
}

//======================================================================
// r11e_checkDoor102KeyUse
// FO: 0x004B8000 | RVA: 0x004B8C00 | VA: 0x008B8C00 | address: VERIFIED
// 1.1.0 FO: 0x004B9270 | RVA: 0x004B9E70 | VA: 0x008B9E70 | code: same
// address taken by: R11eInit
//======================================================================
void r11e_checkDoor102KeyUse()
{
  while ( !cItemMgr::check(&ItemMgr, ITEM_KEY_TO_SHRINE) )
    SceSleep(1u);
  cItemMgr::dump(&ItemMgr, ITEM_KEY_TO_SHRINE);
  SndCall(6u, 5u, 0, 0, 0, 0);
  SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R11E_TO_R10F_DOOR;
  SceAtDataReset(1u);
}

//======================================================================
// r11e_checkDoor
// FO: 0x004B80C0 | RVA: 0x004B8CC0 | VA: 0x008B8CC0 | address: VERIFIED
// 1.1.0 FO: 0x004B9330 | RVA: 0x004B9F30 | VA: 0x008B9F30 | code: same
// address taken by: R11eInit
//======================================================================
void r11e_checkDoor()
{
  if ( cItemMgr::num_0(&ItemMgr, ITEM_KEY_TO_SHRINE) )
  {
    SndCall(6u, 4u, 0, 0, 0, 0);
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  }
  else
  {
    SceUpCut(0, 0xFFFFFFFF, 4, UP_CUT_ATTR_NONE);
  }
}

//======================================================================
// r11e_koyaA_destroy
// FO: 0x004B8120 | RVA: 0x004B8D20 | VA: 0x008B8D20 | address: VERIFIED
// 1.1.0 FO: 0x004B9390 | RVA: 0x004B9F90 | VA: 0x008B9F90 | code: same
// called by: r11e_koya_destroy_check
//======================================================================
void r11e_koyaA_destroy()
{
  Vec pAng;
  Vec pOfs;

  pOfs.x = 13370.0;
  pOfs.y = -70.0;
  pOfs.z = 38135.0;
  pAng.x = 0.0;
  pAng.y = 3.0543263;
  pAng.z = 0.0;
  SndCall(8u, 0x1Bu, &pOfs, 0x2Bu, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  r11e_koyaA_delete();
}

//======================================================================
// r11e_koyaB_destroy
// FO: 0x004B81D0 | RVA: 0x004B8DD0 | VA: 0x008B8DD0 | address: VERIFIED
// 1.1.0 FO: 0x004B9440 | RVA: 0x004BA040 | VA: 0x008BA040 | code: same
// called by: r11e_koya_destroy_check
//======================================================================
void r11e_koyaB_destroy()
{
  Vec pAng;
  Vec pOfs;

  pOfs.x = 20500.0;
  pOfs.y = -60.0;
  pOfs.z = 36273.0;
  pAng.x = 0.0;
  pAng.y = 3.3684855;
  pAng.z = 0.0;
  SndCall(8u, 0x1Bu, &pOfs, 0x2Bu, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  r11e_koyaB_delete();
}

//======================================================================
// r11e_sakuA_destroy
// FO: 0x004B8280 | RVA: 0x004B8E80 | VA: 0x008B8E80 | address: VERIFIED
// 1.1.0 FO: 0x004B94F0 | RVA: 0x004BA0F0 | VA: 0x008BA0F0 | code: same
// called by: r11e_koya_destroy_check
//======================================================================
void r11e_sakuA_destroy()
{
  cEm *ppEm;
  Vec pAng;
  Vec pOfs;

  pOfs.x = 1329.0;
  pOfs.y = 0.0;
  pOfs.z = 35360.0;
  pAng.x = 0.0;
  pAng.y = -2.3561945;
  pAng.z = 0.0;
  SndCall(8u, 0x1Bu, &pOfs, 0x2Bu, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  if ( getRoomEtcDoor(0xEu, (cEmDoor **)&ppEm, 1) )
    cEmDoor::setBreak((cEmDoor *)ppEm, &stru_827884);
  cSatMgr::destroy(&SatMgr, g_R11e_work->satPtr_8[2]);// next lines from sakuA_delete
  cSatMgr::destroy(&EatMgr, g_R11e_work->satPtr_8[6]);
  SmdSetTrans(0xE, 0);
  SmdSetTrans(0xF, 0);
  SmdSetTrans(0x10, 0);
}

//======================================================================
// r11e_sakuB_destroy
// FO: 0x004B83A0 | RVA: 0x004B8FA0 | VA: 0x008B8FA0 | address: VERIFIED
// 1.1.0 FO: 0x004B9610 | RVA: 0x004BA210 | VA: 0x008BA210 | code: same
// called by: r11e_koya_destroy_check
//======================================================================
void r11e_sakuB_destroy()
{
  cEm *ppEm;
  Vec pAng;
  Vec pOfs;

  pOfs.x = 44629.0;
  pOfs.y = 0.0;
  pOfs.z = 37658.0;
  pAng.x = 0.0;
  pAng.y = -1.5707964;
  pAng.z = 0.0;
  SndCall(8u, 0x1Bu, &pOfs, 0x2Bu, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  if ( getRoomEtcDoor(0xFu, (cEmDoor **)&ppEm, 1) )
    cEmDoor::setBreak((cEmDoor *)ppEm, &stru_827894);
  cSatMgr::destroy(&SatMgr, g_R11e_work->satPtr_8[3]);// next lines from sakuB_delete
  cSatMgr::destroy(&EatMgr, g_R11e_work->satPtr_8[7]);
  SmdSetTrans(0x12, 0);
  SmdSetTrans(0x11, 0);
  SmdSetTrans(0x13, 0);
}

//======================================================================
// r11e_str_check
// FO: 0x004B84C0 | RVA: 0x004B90C0 | VA: 0x008B90C0 | address: VERIFIED
// 1.1.0 FO: 0x004B9730 | RVA: 0x004BA330 | VA: 0x008BA330 | code: same
// address taken by: R11eInit
//======================================================================
void r11e_str_check()
{
  uint32_t v0;
  char v1;
  int16_t *v2;
  char i;

  for ( i = 0; ; i = 1 )
  {
    while ( 1 )
    {
      v0 = 0;
      v1 = 0;
      if ( EmMgr.m_nArray_8 )
      {
        do
        {
          v2 = (int16_t *)((char *)EmMgr.m_Array_4 + v0 * EmMgr.m_blockSize_C);
          if ( *((uint8_t *)v2 + 0x100) == 0x2B
            && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + v0 * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE)
            && v2[0x192] > 0
            && (*((uint32_t *)v2 + 1) & 0x201) == 1 )
          {
            v1 = 1;
          }
          ++v0;
        }
        while ( v0 < EmMgr.m_nArray_8 );
        if ( v1 == 1 )
          break;
      }
      if ( i == 1 )
      {
        SndRoomStrStop(3);
        i = 0;
      }
LABEL_14:
      SceSleep(1u);
    }
    if ( i )
      goto LABEL_14;
    SndRoomStrStart(1u, 0, 1);
    SceSleep(1u);
  }
}

//======================================================================
// r11e_koya_destroy_check
// FO: 0x004B85A0 | RVA: 0x004B91A0 | VA: 0x008B91A0 | address: VERIFIED
// 1.1.0 FO: 0x004B9810 | RVA: 0x004BA410 | VA: 0x008BA410 | code: same
// address taken by: R11eInit
//======================================================================
void r11e_koya_destroy_check()
{
  GLOBAL_WK *game;
  bool flag;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  ROOM_SAVE_DATA *roomSave2;
  ROOM_SAVE_DATA *roomSave3;

  while ( 1 )
  {
    game = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
    {
      flag = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0;
      game = pG;
      if ( flag )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x80000000;
        r11e_koyaA_destroy();
        game = pG;
      }
    }
    if ( (game->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
      {
        roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        roomSave->save_flg_4[0] |= 0x40000000u;
        r11e_koyaB_destroy();
      }
      game = pG;
    }
    if ( (game->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
      {
        roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        roomSave2->save_flg_4[0] |= 0x20000000u;
        r11e_sakuA_destroy();
      }
      game = pG;
    }
    if ( (game->Flags_ROOM_0_174[0] & 0x10000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    {
      roomSave3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave3->save_flg_4[0] |= 0x10000000u;
      r11e_sakuB_destroy();
    }
    SceSleep(1u);
  }
}

//======================================================================
// R11eInit
// FO: 0x004B8740 | RVA: 0x004B9340 | VA: 0x008B9340 | address: VERIFIED
// 1.1.0 FO: 0x004B99B0 | RVA: 0x004BA5B0 | VA: 0x008BA5B0 | code: same
// address taken by: prologSt1
//======================================================================
void R11eInit()
{
  cEm *em;
  cEm *ppEm;

  ppEm = em;
  g_R11e_work = (R11E_WORK_mb *)mem_calloc(0x38u, 0, 0, 1, 0xDu);
  EmReadSearch(0x2Bu, 0, 0);
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R11E_TO_R10F_DOOR) == 0 )
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r11e_checkDoor, 0, 1u);
    SceExec(0x14u, r11e_checkDoor102KeyUse, 0, 0, SCE_PRIO_2, 0);
  }
  SceExec(0x14u, r11e_koya_destroy_check, 0, 0, SCE_PRIO_2, 0);
  g_R11e_work->satPtr_8[0] = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]),
                               0,
                               &stru_8277C0,
                               &stru_827824,
                               0);
  g_R11e_work->satPtr_8[1] = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]),
                               0,
                               &stru_8277CC,
                               &stru_827818,
                               0);
  g_R11e_work->satPtr_8[2] = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
                               0,
                               &stru_8277D8,
                               &stru_82780C,
                               0);
  g_R11e_work->satPtr_8[3] = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
                               0,
                               &stru_8277E4,
                               &stru_827830,
                               0);
  g_R11e_work->satPtr_8[4] = cSatMgr::create(
                               &EatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]),
                               0,
                               &stru_8277C0,
                               &stru_827824,
                               0);
  g_R11e_work->satPtr_8[5] = cSatMgr::create(
                               &EatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]),
                               0,
                               &stru_8277CC,
                               &stru_827818,
                               0);
  g_R11e_work->satPtr_8[6] = cSatMgr::create(
                               &EatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
                               0,
                               &stru_8277D8,
                               &stru_82780C,
                               0);
  g_R11e_work->satPtr_8[7] = cSatMgr::create(
                               &EatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
                               0,
                               &stru_8277E4,
                               &stru_827830,
                               0);
  getRoomEtcDoor(0xEu, (cEmDoor **)&ppEm, 1);
  getRoomEtcDoor(0xFu, (cEmDoor **)&ppEm, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtSetEnable(0xA0u, 0);
    SceAtSetEnable(0xA1u, 0);
    SceAtSetEnable(0xA2u, 0);
    SceAtSetEnable(0xA3u, 0);
    SceAtSetEnable(0xA4u, 0);
  }
  else
  {
    r11e_koyaA_delete();
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    r11e_koyaB_delete();
  }
  else
  {
    SceAtSetEnable(0xA5u, 0);
    SceAtSetEnable(0xA6u, 0);
    SceAtSetEnable(0xA7u, 0);
    SceAtSetEnable(0xA8u, 0);
    SceAtSetEnable(0xA9u, 0);
    SceAtSetEnable(0xAAu, 0);
    SceAtSetEnable(0xABu, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    cSatMgr::destroy(&SatMgr, g_R11e_work->satPtr_8[2]);
    cSatMgr::destroy(&EatMgr, g_R11e_work->satPtr_8[6]);
    SmdSetTrans(0xE, 0);
    SmdSetTrans(0xF, 0);
    SmdSetTrans(0x10, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    cSatMgr::destroy(&SatMgr, g_R11e_work->satPtr_8[3]);
    cSatMgr::destroy(&EatMgr, g_R11e_work->satPtr_8[7]);
    SmdSetTrans(0x12, 0);
    SmdSetTrans(0x11, 0);
    SmdSetTrans(0x13, 0);
  }
  SceExec(0x14u, r11e_move_sasaeki1, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
  {
    g_R11e_work->SndHandleId_34 = SndStrReq(1, 0x4C, 0x80000001, 0, 0, 0.0);
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r11e_EmSet, 0, 1u);
  }
  SceExec(0x14u, r11e_str_check, 0, 2u, SCE_PRIO_2, 0);
}
// 4BA5B3: variable 'v0' is possibly undefined

//======================================================================
// dynInit_flt_87D06C_plusPi_700910
// FO: 0x006FFD10 | RVA: 0x00700910 | VA: 0x00B00910 | address: VERIFIED
// 1.1.0 FO: 0x00701060 | RVA: 0x00701C60 | VA: 0x00B01C60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D06C_plusPi_700910()
{
  flt_87D06C = flt_8277F4 + 3.141592741012573;
}

