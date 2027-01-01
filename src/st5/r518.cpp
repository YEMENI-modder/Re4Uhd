// st5/r518.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 38 | FO 0x003C14A0 .. 0x006FEAE0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81EDA8 = 0.0080000004; // weak | EXE VA 0x00C1B540 (1.1.0: 0x00C1EDA8) VERIFIED
float flt_81EDB0 = 1.5707964; // weak | EXE VA 0x00C1B548 (1.1.0: 0x00C1EDB0) VERIFIED
float flt_81EDB4 = 0.017453292; // weak | EXE VA 0x00C1B54C (1.1.0: 0x00C1EDB4) VERIFIED
R518_WORK_mb *g_R518_work; // EXE VA 0x00C78620 (1.1.0: 0x00C7BEA0) VERIFIED
uint32_t dword_87BEA4; // idb | EXE VA 0x00C78624 (1.1.0: 0x00C7BEA4) VERIFIED
uint32_t dword_87BEA8; // idb | EXE VA 0x00C78628 (1.1.0: 0x00C7BEA8) VERIFIED
float flt_87BEAC; // weak | EXE VA 0x00C7862C (1.1.0: 0x00C7BEAC) VERIFIED

//======================================================================
// Flags_KEY_LOCK_UnsetBit
// FO: 0x003C14A0 | RVA: 0x003C20A0 | VA: 0x007C20A0 | address: VERIFIED
// 1.1.0 FO: 0x003C25C0 | RVA: 0x003C31C0 | VA: 0x007C31C0 | code: same
// called by: cR212Door::close, cR31CDoor::close
//======================================================================
Flags_KEY_LOCK_0 *Flags_KEY_LOCK_UnsetBit(uint32_t a1)
{
  Flags_KEY_LOCK_0 *result;

  result = &pG->Flags_KEY_LOCK_0_52EC[a1 >> 5];
  *result &= ~(0x80000000 >> (a1 & 0x1F));
  return result;
}

//======================================================================
// r518_setLadderMotion_mb
// FO: 0x003C14F0 | RVA: 0x003C20F0 | VA: 0x007C20F0 | address: VERIFIED
// 1.1.0 FO: 0x003C2610 | RVA: 0x003C3210 | VA: 0x007C3210 | code: same
// called by: R518Init
// call: __thiscall
//======================================================================
void r518_setLadderMotion_mb(uint32_t this)
{
  cEm *ppEm;
  uint32_t addr;
  uint16_t *pMot[20];

  if ( getRoomEtcLadder(this, (cObjLadder **)&ppEm, 1) && pG->curPlType_4FC8 == PlayerType_Ada )
  {
    if ( EtcGetDasAddr(6u, &addr) )
    {
      pMot[0] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]);
      pMot[1] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]);
      pMot[2] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]);
      pMot[3] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]);
      pMot[4] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]);
      pMot[5] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]);
      pMot[6] = (uint16_t *)GetEtcAddr(addr, "et06000.fcv");
      pMot[7] = (uint16_t *)GetEtcAddr(addr, "et06001.fcv");
      pMot[8] = (uint16_t *)GetEtcAddr(addr, "et06002.fcv");
      pMot[9] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]);
      pMot[0xA] = (uint16_t *)GetEtcAddr(addr, "et06003.fcv");
      pMot[0xB] = (uint16_t *)GetEtcAddr(addr, "et060000.seq");
      pMot[0xC] = (uint16_t *)GetEtcAddr(addr, "et060010.seq");
      pMot[0xD] = (uint16_t *)GetEtcAddr(addr, "et060020.seq");
      pMot[0xE] = (uint16_t *)GetEtcAddr(addr, "et060030.seq");
      pMot[0xF] = (uint16_t *)GetEtcAddr(addr, "et060031.seq");
      pMot[0x10] = (uint16_t *)GetEtcAddr(addr, "pl01106.fcv");
      pMot[0x11] = (uint16_t *)GetEtcAddr(addr, "pl01107.fcv");
      pMot[0x12] = (uint16_t *)GetEtcAddr(addr, "pl01108.fcv");
      pMot[0x13] = (uint16_t *)GetEtcAddr(addr, "pl01118.fcv");
      cObjLadder::setMotion((cObjLadder *)ppEm, pMot);
    }
  }
}

//======================================================================
// R517_CleanupRoomAndOpenDoor
// FO: 0x003C1720 | RVA: 0x003C2320 | VA: 0x007C2320 | address: VERIFIED
// 1.1.0 FO: 0x003C2840 | RVA: 0x003C3440 | VA: 0x007C3440 | code: same
// called by: R518Init
//======================================================================
void R517_CleanupRoomAndOpenDoor()
{
  cEm *doorPtr;
  cEm *barrelPtr;
  Vec doorPosition;

  SceAtSetEnable(0x18u, 0);
  SceAtSetEnable(0x19u, 0);
  SceAtSetEnable(0x1Au, 0);
  SceAtSetEnable(0x24u, 0);
  SceAtSetEnable(0x2Du, 0);
  SceAtSetEnable(0x36u, 0);
  SceAtSetEnable(0xDu, 0);
  SceAtSetEnable(0xEu, 0);
  SceAtSetEnable(0x13u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    SceAtSetEnable(0xAu, 0);
    SceAtSetEnable(0x27u, 0);
  }
  if ( getRoomEtcDram(0x23u, (cEmBarrel **)&barrelPtr, 1) )
  {
    barrelPtr->hp_324 = 0;
    barrelPtr->be_flag_4 &= ~2u;
    barrelPtr->atari_2B4.m_flag_1A &= 0xFCFFu;
    barrelPtr->pos_94.x = 73000.0;
    barrelPtr->be_flag_4 |= 0x10000000u;
  }
  SceAtSetEnable(0xFu, 0);
  SceAtSetEnable(0x10u, 0);
  doorPosition.x = 72593.0;
  doorPosition.y = 9390.0;
  doorPosition.z = 7073.0;
  getRoomEtcDoor(2u, (cEmDoor **)&doorPtr, 1);
  if ( doorPtr )
    cEmDoor::setOpen((cEmDoor *)doorPtr, &doorPosition, 0, 1u, 0);
}

//======================================================================
// r518_scr_delete
// FO: 0x003C18C0 | RVA: 0x003C24C0 | VA: 0x007C24C0 | address: VERIFIED
// 1.1.0 FO: 0x003C29E0 | RVA: 0x003C35E0 | VA: 0x007C35E0 | code: same
// GameCube name: scr_delete
// name: LIKELY (was noxref_3C35E0; GameCube code match)
// called by: nobody found
//======================================================================
void r518_scr_delete()
{
  SmdSetTrans(0x16, 0);
  SmdSetTrans(0x17, 0);
  SmdSetTrans(0x18, 0);
  SmdSetTrans(0x12, 0);
  SmdSetTrans(0x32, 0);
  SmdSetTrans(0x33, 0);
}

//======================================================================
// noxref_3C3630
// FO: 0x003C1910 | RVA: 0x003C2510 | VA: 0x007C2510 | address: VERIFIED
// 1.1.0 FO: 0x003C2A30 | RVA: 0x003C3630 | VA: 0x007C3630 | code: same
// called by: nobody found
//======================================================================
void noxref_3C3630()
{
  SmdSetTrans(0x12, 1);
  SmdSetTrans(0x32, 1);
  SmdSetTrans(0x33, 1);
}

//======================================================================
// R518_setPosAng_3C2540
// FO: 0x003C1940 | RVA: 0x003C2540 | VA: 0x007C2540 | address: VERIFIED
// 1.1.0 FO: 0x003C2A60 | RVA: 0x003C3660 | VA: 0x007C3660 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R518Init
//======================================================================
void R518_setPosAng_3C2540()
{
  cPlayer *player;
  void (__thiscall *setRightHand)(cPlayer *__hidden, uint32_t); // edx
  int MaxFrame; // edi
  double v3; // st7
  double v4; // st7
  GLOBAL_WK *v5; // ecx
  R518_WORK_mb *v6; // eax
  float v7; // [esp+14h] [ebp-1Ch]
  float v8; // [esp+18h] [ebp-18h]
  float v9; // [esp+1Ch] [ebp-14h]
  float v10; // [esp+1Ch] [ebp-14h]
  float v11; // [esp+1Ch] [ebp-14h]
  float v12; // [esp+1Ch] [ebp-14h]
  Vec newPos; // [esp+20h] [ebp-10h] BYREF

  player = pPL;
  cPlayer::beginAction(pPL);
  pPL->atari_2B4.m_flag_1A &= ~0x100u;
  pPL->atari_2B4.m_flag_1A &= ~0x200u;
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_LV1);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  setRightHand = player->setRightHand;
  player->be_flag_4 &= ~0x10u;
  setRightHand(player, 1);
  cPlWep::setTrans(player->Wep_7D8, 0, 0);
  PlSetHand(1u, 0);
  newPos.x = 58241.0;
  newPos.y = 16680.199;
  newPos.z = -11855.78;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = -0.18653207;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]), 0, 0, (MOTION_FLAGS_mb)0x201u, 0);
  g_R518_work->SmdObjPtr_15C->setNoSuspend(g_R518_work->SmdObjPtr_15C, 0);
  cModel::motionSet(
    g_R518_work->SmdObjPtr_15C,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
    0xAu,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  g_R518_work->SmdObjPtr_15C->Motion_1D8.Seq_speed_C0 = 1.0;
  dword_87BEA8 = SndCall(6u, 0x18u, 0, 0, 0, 0);
  MaxFrame = (int)MotionGetMaxFrame(&pPL->Motion_1D8);
  v8 = 0.0;
  while ( 1 )
  {
    v3 = v8;
    v7 = (float)MaxFrame;
    if ( v7 <= (double)v8 )
      break;
    if ( v3 > 60.0 && (double)(MaxFrame - 0x1E) > v3 )
      PlWepHitCheck2(0, &pPL->pos_94, &pPL->pos_94, WEP_HAND_GRENADE, 2u, 1500.0);
    SceSleep(1u);
    v4 = v8;
    v5 = pG;
    v9 = pG->deltaTime_70 + 80.0;
    if ( v9 > (double)v8 )
    {
      v10 = 80.0 - pG->deltaTime_70;
      if ( v10 < v4 )
      {
        SndStop(dword_87BEA8, 0);
        SndCall(6u, 0x19u, 0, 0, 0, 0);
        v4 = v8;
        v5 = pG;
      }
    }
    v11 = v5->deltaTime_70 + 102.0;
    if ( v11 <= v4 || (v12 = 102.0 - v5->deltaTime_70, v12 >= v4) )
    {
      v8 = v4 + v5->deltaTime_70;
    }
    else
    {
      SndCall(5u, 0x14u, 0, 0, 0, 0);
      v8 = v8 + pG->deltaTime_70;
    }
  }
  PlSetHand(0, 0);
  player->setRightHand(player, 1);
  cPlWep::setTrans(player->Wep_7D8, 1, 0);
  cPlayer::endAction(player, 5u);
  cDmgInfo::clear(&pPL->m_DmgInfo_328);
  pPL->atari_2B4.m_flag_1A |= 0x100u;
  pPL->atari_2B4.m_flag_1A |= 0x200u;
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_NORMAL);
  v6 = g_R518_work;
  player->be_flag_4 |= 0x10u;
  v6->SmdObjPtr_15C->setNoSuspend(v6->SmdObjPtr_15C, 1);
  SceExit();
}

//======================================================================
// r518_reva_common_move
// FO: 0x003C1D90 | RVA: 0x003C2990 | VA: 0x007C2990 | address: VERIFIED
// 1.1.0 FO: 0x003C2EB0 | RVA: 0x003C3AB0 | VA: 0x007C3AB0 | code: same
// name: LIKELY (was R518_moveObjWithSound_3C2990; identical copy in st3/r348.cpp)
// called by: R518_moveObject_3C2AA0, R518_moveObject_3C2AE0, R518_startEvent_3C49F0, R518_startEvent_3C4B00, R518_startEvent_3C4C40
// call: void __usercall r518_reva_common_move(int a1@<eax>, float a2, float a3)
//======================================================================
void r518_reva_common_move(int scrObj, float a2, float a3)
{
  int v4;
  double v5;
  double v6;
  double v7;
  double v8;
  int v9;
  double v10;
  float v11;
  float v12;

  v12 = 0.0;
  ((cObjScr *)scrObj)->be_flag_4 |= 0x20u;
  SndCall(6u, 0xFu, (Vec *)(scrObj + 0x94), 0, 0, 0);
  v4 = *(uint32_t *)(scrObj + 0xF4);
  v11 = flt_81EDA8;
  v5 = a3;
  v6 = 0.0f;
  while ( 1 )
  {
    v7 = *(float *)(v4 + 0xA8);
    if ( a2 >= v5 )
    {
      v8 = v7 - v6;
      v9 = 0;
    }
    else
    {
      v8 = v7 + v6;
      v9 = 1;
    }
    *(float *)(v4 + 0xA8) = v8;
    if ( v6 >= 0.0 )
      break;
LABEL_11:
    SceSleep(1u);
    v6 = v12;
    v5 = a3;
  }
  v10 = *(float *)(v4 + 0xA8);
  if ( v9 )
  {
    if ( v10 >= v5 )
      goto LABEL_8;
    goto LABEL_10;
  }
  if ( v10 > v5 )
  {
LABEL_10:
    v12 = v6 + pG->deltaTime_70 * (v11 * 1.850000023841858);
    goto LABEL_11;
  }
LABEL_8:
  *(float *)(v4 + 0xA8) = v5;
}

//======================================================================
// R518_moveObject_3C2AA0
// FO: 0x003C1EA0 | RVA: 0x003C2AA0 | VA: 0x007C2AA0 | address: VERIFIED
// 1.1.0 FO: 0x003C2FC0 | RVA: 0x003C3BC0 | VA: 0x007C3BC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R518_cameraCut_3C3030
//======================================================================
void R518_moveObject_3C2AA0()
{
  cObjScr *ObjPtr;

  ObjPtr = SmdGetObjPtr(0x2F);
  r518_reva_common_move((int)ObjPtr, -1.24, -0.58999997);
  SceExit();
}

//======================================================================
// R518_moveObject_3C2AE0
// FO: 0x003C1EE0 | RVA: 0x003C2AE0 | VA: 0x007C2AE0 | address: VERIFIED
// 1.1.0 FO: 0x003C3000 | RVA: 0x003C3C00 | VA: 0x007C3C00 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R518_cameraCut_3C3030
//======================================================================
void R518_moveObject_3C2AE0()
{
  cObjScr *ObjPtr;

  ObjPtr = SmdGetObjPtr(0x30);
  r518_reva_common_move((int)ObjPtr, -1.24, -0.58999997);
  SceExit();
}

//======================================================================
// R518_startEvent_3C2B20
// FO: 0x003C1F20 | RVA: 0x003C2B20 | VA: 0x007C2B20 | address: VERIFIED
// 1.1.0 FO: 0x003C3040 | RVA: 0x003C3C40 | VA: 0x007C3C40 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R518Init, R518_startEvent_3C49F0
//======================================================================
void R518_startEvent_3C2B20(char a1)
{
  cObjScr *ObjPtr;
  uint32_t sndCallRet;
  bool flag;
  bool flag2;

  pG->Flags_KEY_LOCK_4_52FC[0] |= 0x200u;
  SmdSetTrans(0x12, 1);
  SmdSetTrans(0x32, 1);
  SmdSetTrans(0x33, 1);
  ObjPtr = SmdGetObjPtr(0x2A);
  ObjPtr->be_flag_4 |= 0x20u;
  if ( !a1 )
  {
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 0x15);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    sndCallRet = SndCall(6u, 0x10u, &ObjPtr->pos_94, 0, 0, 0);
    flag = ObjPtr->pos_94.y > 10961.0;
    flag2 = 10961.0 == ObjPtr->pos_94.y;
    dword_87BEA4 = sndCallRet;
    if ( !flag && !flag2 )
    {
      do
      {
        ObjPtr->pos_94.y = (100.0 - fRand0_1() * 100.0) * pG->deltaTime_70 + ObjPtr->pos_94.y;
        SceSleep(1u);
      }
      while ( ObjPtr->pos_94.y < 10961.0 );
    }
    SndStop(dword_87BEA4, 0);
    SndCall(6u, 0x11u, &ObjPtr->pos_94, 0, 0, 0);
    SceSleep(0xFu);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
  ObjPtr->pos_94.y = 10961.0;
  SceAtSetEnable(0x1Fu, 0);
  SceAtSetEnable(0x27u, 0);
}

//======================================================================
// R518_cameraCut_3C2CD0
// FO: 0x003C20D0 | RVA: 0x003C2CD0 | VA: 0x007C2CD0 | address: VERIFIED
// 1.1.0 FO: 0x003C31F0 | RVA: 0x003C3DF0 | VA: 0x007C3DF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R518_eventWithEnemySpawn_3C4240
// call: __stdcall
//======================================================================
void R518_cameraCut_3C2CD0()
{
  cObjScr *ObjPtr;
  double y;

  pG->Flags_KEY_LOCK_4_52FC[0] &= ~0x200u;
  pPL->setNoSuspend(pPL, 1);
  CameraControl::CutCall(&CamCtrl, 0x17);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x19u, ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
  ObjPtr = SmdGetObjPtr(0x2A);
  ObjPtr->be_flag_4 |= 0x20u;
  g_R518_work->SndHandleId_16C = SndCall(6u, 0x12u, &ObjPtr->pos_94, 0, 0, 0);
  while ( ObjPtr->pos_94.y > 8124.0 )
  {
    y = ObjPtr->pos_94.y;
    ObjPtr->pos_94.y = y - (100.0 - fRand0_1() * 100.0) * pG->deltaTime_70;
    SceSleep(1u);
  }
  SndStop(g_R518_work->SndHandleId_16C, 0);
  g_R518_work->SndHandleId_170 = SndCall(6u, 0x13u, &ObjPtr->pos_94, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
  SceSleep(0xFu);
  SceAtSetEnable(0x1Fu, 1);
  pPL->setNoSuspend(pPL, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
}

//======================================================================
// R518_startEvent_3C2E90
// FO: 0x003C2290 | RVA: 0x003C2E90 | VA: 0x007C2E90 | address: VERIFIED
// 1.1.0 FO: 0x003C33B0 | RVA: 0x003C3FB0 | VA: 0x007C3FB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R518Init, R518_startEvent_3C4B00, R518_startEvent_3C4C40
//======================================================================
void R518_startEvent_3C2E90(char a1)
{
  cObjScr *ObjPtr;
  uint32_t sndCallRet;
  bool flag;
  bool flag2;

  pG->Flags_ROOM_0_174[1] |= 0x8000000u;
  pG->Flags_KEY_LOCK_4_52FC[0] |= 0x80u;
  ObjPtr = SmdGetObjPtr(0x2B);
  ObjPtr->be_flag_4 |= 0x20u;
  if ( !a1 )
  {
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 0x16);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Bu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    sndCallRet = SndCall(6u, 0x10u, &ObjPtr->pos_94, 0, 0, 0);
    flag = ObjPtr->pos_94.y > 10961.0;
    flag2 = 10961.0 == ObjPtr->pos_94.y;
    dword_87BEA4 = sndCallRet;
    if ( !flag && !flag2 )
    {
      do
      {
        ObjPtr->pos_94.y = (100.0 - fRand0_1() * 100.0) * pG->deltaTime_70 + ObjPtr->pos_94.y;
        SceSleep(1u);
      }
      while ( ObjPtr->pos_94.y < 10961.0 );
    }
    SndStop(dword_87BEA4, 0);
    SndCall(6u, 0x11u, &ObjPtr->pos_94, 0, 0, 0);
    SceSleep(0xFu);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
  ObjPtr->pos_94.y = 10961.0;
  SceAtSetEnable(0x20u, 0);
  SceAtSetEnable(0x31u, 0);
}

//======================================================================
// R518_cameraCut_3C3030
// FO: 0x003C2430 | RVA: 0x003C3030 | VA: 0x007C3030 | address: VERIFIED
// 1.1.0 FO: 0x003C3550 | RVA: 0x003C4150 | VA: 0x007C4150 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R518_eventWithEnemySpawn_3C4240
// call: __stdcall
//======================================================================
void R518_cameraCut_3C3030()
{
  cObjScr *ObjPtr;
  R518_WORK_mb *r518Work;
  double y;

  pG->Flags_ROOM_0_174[1] |= 0x10000000u;
  pG->Flags_KEY_LOCK_4_52FC[0] &= ~0x80u;
  CameraControl::CutCall(&CamCtrl, 0x1F);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Au, ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
  SceExec(0x14u, R518_moveObject_3C2AA0, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, R518_moveObject_3C2AE0, 0, 0, SCE_PRIO_2, 0);
  SceSleep(0xFu);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  SndCall(6u, 0x14u, 0, 0, 0, 0);
  ObjPtr = SmdGetObjPtr(0x2B);
  ObjPtr->be_flag_4 |= 0x20u;
  g_R518_work->SndHandleId_174 = SndCall(6u, 0x10u, &ObjPtr->pos_94, 0, 0, 0);
  while ( ObjPtr->pos_94.y > 8184.0 )
  {
    y = ObjPtr->pos_94.y;
    ObjPtr->pos_94.y = y - (100.0 - fRand0_1() * 100.0) * pG->deltaTime_70;
    SceSleep(1u);
  }
  r518Work = g_R518_work;
  ObjPtr->pos_94.y = 8184.0;
  SndStop(r518Work->SndHandleId_174, 0);
  g_R518_work->SndHandleId_178 = SndCall(6u, 0x11u, &ObjPtr->pos_94, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
  SceSleep(0xFu);
  SceAtSetEnable(0x20u, 1);
  SceAtSetEnable(0x31u, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
}

//======================================================================
// R518_startEvent_3C3300
// FO: 0x003C2700 | RVA: 0x003C3300 | VA: 0x007C3300 | address: VERIFIED
// 1.1.0 FO: 0x003C3820 | RVA: 0x003C4420 | VA: 0x007C4420 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R518_spawnEnemies_3C4D80
//======================================================================
cPlayer *R518_startEvent_3C3300()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cParts *childParts;
  double x;
  float pos_x;
  float y;
  float z;
  ROOM_SAVE_DATA *roomSave;
  cPlayer *player;
  cPlayer *result;
  double pos_x2;
  float ang_y;
  float v14;

  pG->Flags_KEY_LOCK_4_52FC[0] |= KYF_MAX;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000u;
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x14u, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  SndCall(6u, 0x14u, 0, 0, 0, 0);
  SceAtSetEnable(0x2Cu, 0);
  SceAtSetEnable(0x11u, 0);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x25);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x17u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SceSleep(0xFu);
  ObjPtr = SmdGetObjPtr(0x36);
  SndCall(6u, 0x1Au, &ObjPtr->pos_94, 0, 0, 0);
  scrObj = SmdGetObjPtr(0x36);
  SndCall(6u, 0x1Bu, &scrObj->pos_94, 0, 0, 0);
  scrObj2 = SmdGetObjPtr(0x36);
  childParts = scrObj2->childParts_F4;
  x = childParts->pos_94.x;
  scrObj2->be_flag_4 |= 0x20u;
  v14 = x - 1140.0;
  if ( childParts->pos_94.x > (double)v14 )
  {
    do
    {
      pos_x2 = scrObj2->childParts_F4->pos_94.x;
      *((float *)&pos_x2 + 1) = pos_x2 - (38.0 - fRand0_1() * 38.0) * pG->deltaTime_70;
      scrObj2->childParts_F4->pos_94.x = *((float *)&pos_x2 + 1);
      SceSleep(1u);
    }
    while ( scrObj2->childParts_F4->pos_94.x > (double)v14 );
  }
  scrObj2->childParts_F4->pos_94.x = v14;
  SceSleep(0xFu);
  CameraControl::Comeback(&CamCtrl, 0);
  SmdSetTrans(0x12, 1);
  SmdSetTrans(0x32, 1);
  SmdSetTrans(0x33, 1);
  SceEventEnd(0);
  pos_x = pPL->pos_94.x;
  y = pPL->pos_94.y;
  ang_y = pPL->ang_A0.y;
  z = pPL->pos_94.z;
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave->save_flg_4[0] |= 0x20000u;
  pPL->pos_94.x = 79237.0;
  pPL->pos_94.y = 10468.0;
  pPL->pos_94.z = 3873.0;
  pPL->ang_A0.y = -2.7488937;
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
  player = pPL;
  pPL->pos_94.x = pos_x;
  player->pos_94.y = y;
  player->pos_94.z = z;
  result = pPL;
  pPL->ang_A0.y = ang_y;
  return result;
}

//======================================================================
// R518_moveObject_3C3670
// FO: 0x003C2A70 | RVA: 0x003C3670 | VA: 0x007C3670 | address: VERIFIED
// 1.1.0 FO: 0x003C3B90 | RVA: 0x003C4790 | VA: 0x007C4790 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R518Init
//======================================================================
void R518_moveObject_3C3670()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;

  SceAtSetEnable(0x2Cu, 0);
  SceAtSetEnable(0x11u, 0);
  ObjPtr = SmdGetObjPtr(0x36);
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj = SmdGetObjPtr(0x36);
  scrObj->childParts_F4->pos_94.x = scrObj->childParts_F4->pos_94.x - 1140.0;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x14u, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
}

//======================================================================
// R518EventS00_mb
// FO: 0x003C2AE0 | RVA: 0x003C36E0 | VA: 0x007C36E0 | address: VERIFIED
// 1.1.0 FO: 0x003C3C00 | RVA: 0x003C4800 | VA: 0x007C4800 | code: same
// address taken by: R518Init
//======================================================================
void R518EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  SeAtSetOnOff(0, 0);
  SeAtSetOnOff(1u, 0);
  SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceEventStart(0);
  AdaMissionStart::init(g_R518_work->AdaMissionStart_17C, 0x18);
  while ( AdaMissionStart::move(g_R518_work->AdaMissionStart_17C) )
    SceSleep(1u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(2u);
  AdaMissionStart::quit(g_R518_work->AdaMissionStart_17C);
  AdaMissionStart::dump(g_R518_work->AdaMissionStart_17C);
  operator delete(&g_R518_work->AdaMissionStart_17C->IdTexDataPtr_0);
  FadeKill(FADE_NO_SCENARIO);
  SceEventEnd(0);
  SceEventStart(0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r518s00.evd", 0, 0);
  SceEventEnd(0);
  SceAtExecute(0xBCu);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SndBgmTblSet(0x518u, 1u);
  SndRoomBgmStart(0, 0);
  SubScreenOpen(SS_OPEN_MAP, SS_ATTR_EVENT);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  while ( (pG->Flags_STATUS_0_501C[0] & STA_SSCRN_ENABLE) == 0 )
    SceSleep(1u);
  SndRoomStrStart(1u, 0, 1);
  SeAtSetOnOff(0, 1u);
  SeAtSetOnOff(1u, 1u);
  SceExit();
}

//======================================================================
// R518_spawnEnemies_3C3960
// FO: 0x003C2D60 | RVA: 0x003C3960 | VA: 0x007C3960 | address: VERIFIED
// 1.1.0 FO: 0x003C3E80 | RVA: 0x003C4A80 | VA: 0x007C4A80 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R518_eventWithEnemySpawn_3C39D0
//======================================================================
void R518_spawnEnemies_3C3960()
{
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  EmSetSub(2, 0x58u, 0, g_R518_work->EmWrap_30);
  SceSleep(1u);
  EmSetSub(3, 0x54u, 0, g_R518_work->EmWrap_30);
  SceExit();
}

//======================================================================
// R518_eventWithEnemySpawn_3C39D0
// FO: 0x003C2DD0 | RVA: 0x003C39D0 | VA: 0x007C39D0 | address: VERIFIED
// 1.1.0 FO: 0x003C3EF0 | RVA: 0x003C4AF0 | VA: 0x007C4AF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R518Init
// call: void __usercall R518_eventWithEnemySpawn_3C39D0(int a1@<edi>)
//======================================================================
void R518_eventWithEnemySpawn_3C39D0(int a1)
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R518_WORK_mb *r518Work;
  cEm *Ptr;
  cEm *em;
  cEm_vtbl *v5;
  void (__thiscall *matUpdate)(cCoord *__hidden); // edx
  float v7[3]; // [esp+4h] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  r518Work = g_R518_work;
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  EmSetSub(1, 0x29u, 0, r518Work->EmWrap_30);
  Ptr = cEmWrap::getPtr(&g_R518_work->EmWrap_30[1]);
  em = Ptr;
  if ( Ptr )
  {
    v5 = Ptr->__vftable;
    v7[0] = 40530.0;
    matUpdate = v5[2].matUpdate;
    v7[1] = 8667.0;
    v7[2] = 31000.0;
    ((void (__thiscall *)(cEm *, char *, char *, uint32_t, uint32_t, int))matUpdate)(
      Ptr,
      (char *)pG->pRoom_40 + pG->pRoom_40[0x30],
      (char *)pG->pRoom_40 + pG->pRoom_40[0x31],
      0,
      0,
      a1);
    em->setNoSuspend(em, 1);
    em->__vftable[1].matUpdate(em);
    ((void (__thiscall *)(cEm *, float *, int))em->__vftable[1].setNoItem)(em, v7, 0xB);
  }
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  SceEventStart(1);
  SceSetEventCancel(1, R518_spawnEnemies_3C3960, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 0x27);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R518_spawnEnemies_3C3960();
}

//======================================================================
// R518_spawnEnemies_3C3B70
// FO: 0x003C2F70 | RVA: 0x003C3B70 | VA: 0x007C3B70 | address: VERIFIED
// 1.1.0 FO: 0x003C4090 | RVA: 0x003C4C90 | VA: 0x007C4C90 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R518Init
//======================================================================
void R518_spawnEnemies_3C3B70()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R518_WORK_mb *r518Work;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  r518Work = g_R518_work;
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  EmFarDelete(3, 0xA, 1, r518Work->EmWrap_30);
  switch ( SceCountEmAlive(0x10, 0x20) )
  {
    case 0:
    case 1:
    case 2:
    case 3:
      EmSetSub(4, 0x2Bu, 0, g_R518_work->EmWrap_30);
      SceSleep(1u);
      goto LABEL_3;
    case 4:
LABEL_3:
      EmSetSub(5, 0x4Eu, 0, g_R518_work->EmWrap_30);
      SceSleep(1u);
      goto LABEL_4;
    case 5:
LABEL_4:
      EmSetSub(6, 0x50u, 0, g_R518_work->EmWrap_30);
      SceSleep(1u);
      goto LABEL_5;
    case 6:
LABEL_5:
      EmSetSub(7, 0x46u, 0, g_R518_work->EmWrap_30);
      SceSleep(1u);
      goto LABEL_6;
    case 7:
LABEL_6:
      EmSetSub(8, 0x47u, 0, g_R518_work->EmWrap_30);
      SceSleep(1u);
      goto LABEL_7;
    case 8:
LABEL_7:
      EmSetSub(9, 0x48u, 0, g_R518_work->EmWrap_30);
      break;
    default:
      break;
  }
  SceExit();
}

//======================================================================
// R518_spawnEnemies_3C3CF0
// FO: 0x003C30F0 | RVA: 0x003C3CF0 | VA: 0x007C3CF0 | address: VERIFIED
// 1.1.0 FO: 0x003C4210 | RVA: 0x003C4E10 | VA: 0x007C4E10 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R518Init
//======================================================================
void R518_spawnEnemies_3C3CF0()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R518_WORK_mb *r518Work;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  r518Work = g_R518_work;
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  EmFarDelete(5, 0xA, 1, r518Work->EmWrap_30);
  switch ( SceCountEmAlive(0x10, 0x20) )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
      setEm(0x3Fu, 0xFFFFFFFF, 1, 1, 1);
      SceSleep(1u);
      goto LABEL_3;
    case 6:
LABEL_3:
      setEm(0x51u, 0xFFFFFFFF, 1, 1, 1);
      SceSleep(1u);
      goto LABEL_4;
    case 7:
LABEL_4:
      setEm(0x55u, 0xFFFFFFFF, 1, 1, 1);
      SceSleep(1u);
      goto LABEL_5;
    case 8:
LABEL_5:
      setEm(0x60u, 0xFFFFFFFF, 1, 1, 1);
      break;
    default:
      break;
  }
  SceExit();
}

//======================================================================
// noxref_3C4F20
// FO: 0x003C3200 | RVA: 0x003C3E00 | VA: 0x007C3E00 | address: VERIFIED
// 1.1.0 FO: 0x003C4320 | RVA: 0x003C4F20 | VA: 0x007C4F20 | code: same
// called by: nobody found
//======================================================================
cEm *noxref_3C4F20()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  setEm(0x40u, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  setEm(0x41u, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  setEm(0x42u, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  return setEm(0x61u, 0xFFFFFFFF, 1, 1, 1);
}

//======================================================================
// R518_spawnEnemies_3C3EA0
// FO: 0x003C32A0 | RVA: 0x003C3EA0 | VA: 0x007C3EA0 | address: VERIFIED
// 1.1.0 FO: 0x003C43C0 | RVA: 0x003C4FC0 | VA: 0x007C4FC0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R518_eventWithEnemySpawn_3C4240
//======================================================================
void R518_spawnEnemies_3C3EA0()
{
  uint32_t SndHandleId;
  uint32_t SndHandleId2;
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t SndHandleId3;
  uint32_t SndHandleId4;

  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
  {
    SmdGetObjPtr(0x2A)->pos_94.y = 8124.0;
    SceAtSetEnable(0x1Fu, 1);
    SndHandleId = g_R518_work->SndHandleId_16C;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
    SndHandleId2 = g_R518_work->SndHandleId_170;
    if ( SndHandleId2 )
      SndStop(SndHandleId2, 0);
    pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    setEm(0x2Du, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x2Eu, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x2Fu, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x33u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x36u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x3Au, 0xFFFFFFFF, 1, 1, 1);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
  {
    SmdGetObjPtr(0x2B)->pos_94.y = 8184.0;
    SceAtSetEnable(0x20u, 1);
    SceAtSetEnable(0x31u, 1);
    SmdGetObjPtr(0x2F)->childParts_F4->ang_A0.z = -0.58999997;
    SmdGetObjPtr(0x30)->childParts_F4->ang_A0.z = -0.58999997;
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
    SndHandleId3 = g_R518_work->SndHandleId_174;
    if ( SndHandleId3 )
      SndStop(SndHandleId3, 0);
    SndHandleId4 = g_R518_work->SndHandleId_178;
    if ( SndHandleId4 )
      SndStop(SndHandleId4, 0);
    pG->Flags_ROOM_0_174[0] |= 0x20000000u;
  }
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 7u, 0);
  pPL->setNoSuspend(pPL, 0);
  pG->Flags_KEY_LOCK_4_52FC[0] &= ~0x200u;
  pG->Flags_KEY_LOCK_4_52FC[0] &= ~0x80u;
  SceExit();
}

//======================================================================
// R518_eventWithEnemySpawn_3C4240
// FO: 0x003C3640 | RVA: 0x003C4240 | VA: 0x007C4240 | address: VERIFIED
// 1.1.0 FO: 0x003C4760 | RVA: 0x003C5360 | VA: 0x007C5360 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R518Init
//======================================================================
void R518_eventWithEnemySpawn_3C4240()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  SceEventStart(0);
  SceDestroyEm(0x10, 0x20);
  SceSetEventCancel(1, R518_spawnEnemies_3C3EA0, 0, 0xFFFFFFFF, 1);
  R518_cameraCut_3C2CD0();
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  setEm(0x2Du, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x2Eu, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x2Fu, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x33u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x36u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x3Au, 0xFFFFFFFF, 1, 1, 1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  R518_cameraCut_3C3030();
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R518_endEvent_3C4370
// FO: 0x003C3770 | RVA: 0x003C4370 | VA: 0x007C4370 | address: VERIFIED
// 1.1.0 FO: 0x003C4890 | RVA: 0x003C5490 | VA: 0x007C5490 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R518_eventWithEnemySpawn_3C43E0
//======================================================================
void R518_endEvent_3C4370()
{
  R518_WORK_mb *r518Work;

  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  r518Work = g_R518_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setRno(&r518Work->EmWrap_24, 1u, 0, 0, 0);
  cEmWrap::setNoSuspend(&g_R518_work->EmWrap_24, 0);
  SceExit();
}

//======================================================================
// R518_eventWithEnemySpawn_3C43E0
// FO: 0x003C37E0 | RVA: 0x003C43E0 | VA: 0x007C43E0 | address: VERIFIED
// 1.1.0 FO: 0x003C4900 | RVA: 0x003C5500 | VA: 0x007C5500 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R518Init
//======================================================================
void R518_eventWithEnemySpawn_3C43E0()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R518_WORK_mb *r518Work;
  R518_WORK_mb *r518Work2;

  while ( !SceCheckEventStart() )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  r518Work = g_R518_work;
  RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  cEmWrap::setEm(&r518Work->EmWrap_24, 0x85u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(&g_R518_work->EmWrap_24, 1u);
  cEmWrap::setFindPL(&g_R518_work->EmWrap_24);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  SceEventStart(1);
  SceSetEventCancel(1, R518_endEvent_3C4370, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 0x29);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  r518Work2 = g_R518_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setRno(&r518Work2->EmWrap_24, 1u, 0, 0, 0);
  cEmWrap::setNoSuspend(&g_R518_work->EmWrap_24, 0);
  SceExit();
}

//======================================================================
// R518_endEvent_3C4570
// FO: 0x003C3970 | RVA: 0x003C4570 | VA: 0x007C4570 | address: VERIFIED
// 1.1.0 FO: 0x003C4A90 | RVA: 0x003C5690 | VA: 0x007C5690 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R518_eventWithEnemySpawn_3C45C0
//======================================================================
void R518_endEvent_3C4570()
{
  R518_WORK_mb *r518Work;

  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  r518Work = g_R518_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setNoSuspend(&r518Work->EmWrap_18, 0);
  SceExit();
}

//======================================================================
// R518_eventWithEnemySpawn_3C45C0
// FO: 0x003C39C0 | RVA: 0x003C45C0 | VA: 0x007C45C0 | address: VERIFIED
// 1.1.0 FO: 0x003C4AE0 | RVA: 0x003C56E0 | VA: 0x007C56E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R518Init
//======================================================================
void R518_eventWithEnemySpawn_3C45C0()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R518_WORK_mb *r518Work;
  cEm *Ptr;
  R518_WORK_mb *r518Work2;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  r518Work = g_R518_work;
  RoomSavePtr->save_flg_4[0] |= 0x800000u;
  cEmWrap::setEm(&r518Work->EmWrap_18, 0x84u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(&g_R518_work->EmWrap_18, 1u);
  cEmWrap::setFindPL(&g_R518_work->EmWrap_18);
  Ptr = cEmWrap::getPtr(&g_R518_work->EmWrap_18);
  if ( Ptr )
    ((void (__thiscall *)(cEm *, char *, char *, uint32_t, uint32_t))Ptr->__vftable[2].matUpdate)(
      Ptr,
      (char *)pG->pRoom_40 + pG->pRoom_40[0x30],
      (char *)pG->pRoom_40 + pG->pRoom_40[0x31],
      0,
      0);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  SceEventStart(1);
  SceSetEventCancel(1, R518_endEvent_3C4570, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 0x2A);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  r518Work2 = g_R518_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setNoSuspend(&r518Work2->EmWrap_18, 0);
  SceExit();
}

//======================================================================
// noxref_3C5880
// FO: 0x003C3B60 | RVA: 0x003C4760 | VA: 0x007C4760 | address: VERIFIED
// 1.1.0 FO: 0x003C4C80 | RVA: 0x003C5880 | VA: 0x007C5880 | code: same
// called by: nobody found
// call: void __usercall noxref_3C5880(uint32_t a1@<eax>)
//======================================================================
void noxref_3C5880(uint32_t no2)
{
  R518_WORK_mb *r518Work;
  int16_t v2;

  cEmWrap::setEm(&g_R518_work->EmWrap_A8[g_R518_work->field_164 + 4], no2, 0xFFFFFFFF, 1, 1, 1);
  r518Work = g_R518_work;
  v2 = g_R518_work->field_164;
  g_R518_work->field_164 = v2 + 1;
  r518Work->field_166 |= 1 << (v2 + 4);
}

//======================================================================
// R518_playSound_3C47C0
// FO: 0x003C3BC0 | RVA: 0x003C47C0 | VA: 0x007C47C0 | address: VERIFIED
// 1.1.0 FO: 0x003C4CE0 | RVA: 0x003C58E0 | VA: 0x007C58E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R518_eventWithEnemySpawn_3C5190
// call: __thiscall
//======================================================================
void R518_playSound_3C47C0(cModel *this)
{
  R518_WORK_mb *r518Work;
  cModel *model;
  GLOBAL_WK *game;
  cModel *model2;
  cModel *model3;

  model3 = this;
  if ( !getRoomEtcDram(0x23u, (cEmBarrel **)&model3, 1) )
    SceExit();
  model3->be_flag_4 |= 2u;
  r518Work = g_R518_work;
  g_R518_work->deltaTimeRelated_168 = 0.0;
  model = model3;
  if ( model3->pos_94.y > 10470.0 )
  {
    while ( 1 )
    {
      game = pG;
      model->pos_94.y = model->pos_94.y - r518Work->deltaTimeRelated_168 * pG->deltaTime_70;
      r518Work->deltaTimeRelated_168 = game->deltaTime_70 * 5.0 + r518Work->deltaTimeRelated_168;
      model2 = model3;
      if ( 120.0 * flt_81EDB4 > model3->ang_A0.z )
      {
        model3->ang_A0.z = flt_81EDB4 * 4.0 * game->deltaTime_70 + model3->ang_A0.z;
        model2 = model3;
      }
      RotMatrix(model2->mat_C, &model2->ang_A0);
      TransMatrix(model3->mat_C, &model3->pos_94);
      ScaleMatrix(model3->mat_C, &model3->scale_AC);
      cModel::partsMatCalc(model3);
      cModel::partsWorldCalc(model3);
      if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
        break;
      SceSleep(1u);
      model = model3;
      if ( model3->pos_94.y <= 10470.0 )
        goto LABEL_12;
      r518Work = g_R518_work;
    }
    model = model3;
  }
LABEL_12:
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    SndCall(6u, 0, &model->pos_94, 0, 0, 0);
    model = model3;
  }
  model->be_flag_4 &= ~2u;
  SceExit();
}

//======================================================================
// R518_showMessage_3C49B0
// FO: 0x003C3DB0 | RVA: 0x003C49B0 | VA: 0x007C49B0 | address: VERIFIED
// 1.1.0 FO: 0x003C4ED0 | RVA: 0x003C5AD0 | VA: 0x007C5AD0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R518Init
//======================================================================
void R518_showMessage_3C49B0()
{
  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceExit();
}

//======================================================================
// R518_startEvent_3C49F0
// FO: 0x003C3DF0 | RVA: 0x003C49F0 | VA: 0x007C49F0 | address: VERIFIED
// 1.1.0 FO: 0x003C4F10 | RVA: 0x003C5B10 | VA: 0x007C5B10 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R518Init
//======================================================================
void R518_startEvent_3C49F0()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x100000u;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x12);
  ObjPtr = SmdGetObjPtr(0x2E);
  r518_reva_common_move((int)ObjPtr, -0.58999997, -1.24);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  SndCall(6u, 0x14u, 0, 0, 0, 0);
  SceSleep(0xFu);
  R518_startEvent_3C2B20(0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R518_startEvent_3C4B00
// FO: 0x003C3F00 | RVA: 0x003C4B00 | VA: 0x007C4B00 | address: VERIFIED
// 1.1.0 FO: 0x003C5020 | RVA: 0x003C5C20 | VA: 0x007C5C20 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R518Init
//======================================================================
void R518_startEvent_3C4B00()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000u;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x13);
  ObjPtr = SmdGetObjPtr(0x2F);
  r518_reva_common_move((int)ObjPtr, -0.58999997, -1.24);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  SndCall(6u, 0x14u, 0, 0, 0, 0);
  SceSleep(0xFu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) != 0 )
    R518_startEvent_3C2E90(0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R518_startEvent_3C4C40
// FO: 0x003C4040 | RVA: 0x003C4C40 | VA: 0x007C4C40 | address: VERIFIED
// 1.1.0 FO: 0x003C5160 | RVA: 0x003C5D60 | VA: 0x007C5D60 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R518Init
//======================================================================
void R518_startEvent_3C4C40()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000u;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x14);
  ObjPtr = SmdGetObjPtr(0x30);
  r518_reva_common_move((int)ObjPtr, -0.58999997, -1.24);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  SndCall(6u, 0x14u, 0, 0, 0, 0);
  SceSleep(0xFu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) != 0 )
    R518_startEvent_3C2E90(0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R518_spawnEnemies_3C4D80
// FO: 0x003C4180 | RVA: 0x003C4D80 | VA: 0x007C4D80 | address: VERIFIED
// 1.1.0 FO: 0x003C52A0 | RVA: 0x003C5EA0 | VA: 0x007C5EA0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R518_spawnEnemies_3C4FF0
//======================================================================
void R518_spawnEnemies_3C4D80()
{
  R518_WORK_mb *r518Work;
  int v1;
  int __rol4__Ret;
  int i;
  bool isActive;
  R518_WORK_mb *r518Work2;
  int16_t v6;
  int v7;
  int j;
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t v10[11];

  r518Work = g_R518_work;
  v10[0] = 0x3B;
  v10[1] = 0x43;
  v10[2] = 0x4A;
  v10[3] = 0x57;
  v10[4] = 0x5C;
  v10[5] = 0x7C;
  v10[6] = 0x7D;
  v10[7] = 0x7F;
  v10[8] = 0x80;
  v10[9] = 0x81;
  v10[0xA] = 0x82;
  do
  {
    v1 = 0;
    __rol4__Ret = 1;
    for ( i = 0xA8; i < 0x15C; i += 0xC )
    {
      if ( (r518Work->field_166 & (uint16_t)__rol4__Ret) != 0 )
      {
        isActive = cEmWrap::isActive((cEmWrap *)((char *)&r518Work->EmWrap_0 + i));
        r518Work = g_R518_work;
        if ( isActive )
          ++v1;
      }
      __rol4__Ret = __ROL4__(__rol4__Ret, 1);
    }
    if ( v1 < 3 )
    {
      cEmWrap::setEm(&r518Work->EmWrap_A8[r518Work->field_164 + 4], v10[r518Work->field_164], 0xFFFFFFFF, 1, 1, 1);
      r518Work2 = g_R518_work;
      v6 = g_R518_work->field_164;
      g_R518_work->field_166 |= 1 << (v6 + 4);
      r518Work2->field_164 = v6 + 1;
    }
    SceSleep(1u);
    r518Work = g_R518_work;
  }
  while ( g_R518_work->field_164 < 0xB );
  v7 = 0;
  for ( j = 0xA8; ; j = 0xA8 )
  {
    while ( 1 )
    {
      if ( cEmWrap::isActive((cEmWrap *)((char *)&r518Work->EmWrap_0 + j)) )
        ++v7;
      j += 0xC;
      if ( j >= 0x15C )
        break;
      r518Work = g_R518_work;
    }
    SceSleep(1u);
    if ( !v7 )
      break;
    r518Work = g_R518_work;
    v7 = 0;
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  setEm(0x40u, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  setEm(0x41u, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  setEm(0x42u, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  setEm(0x61u, 0xFFFFFFFF, 1, 1, 1);
  R518_startEvent_3C3300();
  SceExit();
}

//======================================================================
// R518_spawnEnemies_3C4FF0
// FO: 0x003C43F0 | RVA: 0x003C4FF0 | VA: 0x007C4FF0 | address: VERIFIED
// 1.1.0 FO: 0x003C5510 | RVA: 0x003C6110 | VA: 0x007C6110 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R518_eventWithEnemySpawn_3C5190
//======================================================================
void R518_spawnEnemies_3C4FF0()
{
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cEmWrap::destroy(&g_R518_work->EmWrap_0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  SeAtSetOnOff(3u, 1u);
  SceAtSetEnable(0xDu, 1);
  SceAtSetEnable(0xEu, 1);
  SceAtSetEnable(0x13u, 1);
  cEmWrap::setEm(g_R518_work->EmWrap_A8, 0x56u, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  cEmWrap::setEm(&g_R518_work->EmWrap_A8[1], 0x5Du, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  cEmWrap::setEm(&g_R518_work->EmWrap_A8[2], 0x5Eu, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  cEmWrap::setEm(&g_R518_work->EmWrap_A8[3], 0x7Eu, 0xFFFFFFFF, 1, 1, 1);
  g_R518_work->field_166 = 0xF;
  SceExec(0x14u, R518_spawnEnemies_3C4D80, 0, 0, SCE_PRIO_2, 0);
  SceExit();
}

//======================================================================
// R518_eventWithEnemySpawn_3C5190
// FO: 0x003C4590 | RVA: 0x003C5190 | VA: 0x007C5190 | address: VERIFIED
// 1.1.0 FO: 0x003C56B0 | RVA: 0x003C62B0 | VA: 0x007C62B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R518Init
//======================================================================
void R518_eventWithEnemySpawn_3C5190()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm *Ptr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  SceDestroyEm(0x10, 0x20);
  cEmWrap::setEm(&g_R518_work->EmWrap_0, 0x83u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(&g_R518_work->EmWrap_0, 1u);
  Ptr = cEmWrap::getPtr(&g_R518_work->EmWrap_0);
  if ( Ptr )
    *(uint16_t *)&Ptr->Motion_1D8.Hokan_frame_C4 = 0;
  SceEventStart(0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x15u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  SceSetEventCancel(1, R518_spawnEnemies_3C4FF0, 0, 0, 1);
  SceExec(0x14u, R518_playSound_3C47C0, 0, 0, SCE_PRIO_2, 0);
  CameraControl::CutCall(&CamCtrl, 0x28);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R518_spawnEnemies_3C4FF0();
}

//======================================================================
// R518Init
// FO: 0x003C46D0 | RVA: 0x003C52D0 | VA: 0x007C52D0 | address: VERIFIED
// 1.1.0 FO: 0x003C57F0 | RVA: 0x003C63F0 | VA: 0x007C63F0 | code: same
// address taken by: prologSt5
//======================================================================
void R518Init()
{
  AdaMissionStart *adaMissionStart;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObj *obj;
  R518_WORK_mb *r518Work;
  R518_WORK_mb *r518Work2;
  uint32_t i;
  cEm *ppEm;
  cEmWindow *emWindow;
  Vec pos;
  Vec ang;

  g_R518_work = (R518_WORK_mb *)mem_calloc(0x180u, 0, 0, 1, 0xDu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    adaMissionStart = (AdaMissionStart *)operator new(0x10u);
    g_R518_work->AdaMissionStart_17C = adaMissionStart;
    AdaMissionStart::read(adaMissionStart);
  }
  pG->Flags_DEBUG_1_64 |= DBG_WARN_LEVEL_LOW;
  R517_CleanupRoomAndOpenDoor();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SndBgmTblSet(0x518u, 1u);
    SndRoomBgmStart(0, 0);
  }
  else
  {
    SceExec(0x14u, R518EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    EmSetSub(0, 0x28u, 0, g_R518_work->EmWrap_30);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, R518_eventWithEnemySpawn_3C39D0, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, R518_spawnEnemies_3C3B70, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, R518_spawnEnemies_3C3CF0, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, R518_eventWithEnemySpawn_3C5190, 0, 1u);
    SeAtSetOnOff(3u, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, R518_eventWithEnemySpawn_3C4240, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, R518_eventWithEnemySpawn_3C43E0, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
    SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, R518_eventWithEnemySpawn_3C45C0, 0, 1u);
  if ( getRoomEtcWindow(0x1Eu, &emWindow, 1) )
  {
    cEmWindow::SetBreakModel(emWindow);
    emWindow->be_flag_4 &= ~2u;
  }
  SmdSetTrans(0x25, 0);
  SmdSetTrans(0x27, 0);
  SmdSetTrans(0x16, 0);
  SmdSetTrans(0x17, 0);
  SmdSetTrans(0x18, 0);
  SmdSetTrans(0x12, 0);
  SmdSetTrans(0x32, 0);
  SmdSetTrans(0x33, 0);
  SmdSetTrans(0x1F, 0);
  SmdSetTrans(0x15, 0);
  SceAtSetEnable(0x12u, 0);
  SceAtSetEnable(0x26u, 1);
  SmdSetTrans(0x21, 0);
  SmdSetTrans(9, 0);
  SmdSetTrans(0x10, 0);
  SmdSetTrans(0x16, 0);
  SceAtSetEnable(0x28u, 1);
  SmdSetTrans(0x17, 0);
  SceAtSetEnable(0x29u, 1);
  ObjPtr = SmdGetObjPtr(0x2E);
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj = SmdGetObjPtr(0x2F);
  scrObj->be_flag_4 |= 0x20u;
  scrObj2 = SmdGetObjPtr(0x30);
  scrObj2->be_flag_4 |= 0x20u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    {
      SmdGetObjPtr(0x2E)->childParts_F4->ang_A0.z = -1.24;
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      R518_startEvent_3C2B20(1);
    }
  }
  else
  {
    SceAtDataSet_exec(0x1Bu, SCE_LEVEL_ANY, 0, R518_startEvent_3C49F0, 0, 1u);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0 )
    SceAtDataSet_exec(0x1Cu, SCE_LEVEL_ANY, 0, R518_startEvent_3C4B00, 0, 1u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) == 0 )
    SceAtDataSet_exec(0x1Du, SCE_LEVEL_ANY, 0, R518_startEvent_3C4C40, 0, 1u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  SmdGetObjPtr(0x2F)->childParts_F4->ang_A0.z = -1.24;
  SmdGetObjPtr(0x30)->childParts_F4->ang_A0.z = -1.24;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  R518_startEvent_3C2E90(1);
  SceAtDataSet_exec(0x1Eu, SCE_LEVEL_ANY, 0, R518_setPosAng_3C2540, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) != 0 )
    R518_moveObject_3C3670();
  else
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x13u, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  SmdSetTrans(0x16, 0);
  SmdSetTrans(0x17, 0);
  SmdSetTrans(0x18, 0);
  SmdSetTrans(0x12, 0);
  SmdSetTrans(0x32, 0);
  SmdSetTrans(0x33, 0);
  if ( pG->curPlType_4FC8 == PlayerType_Ada )
  {
    pos.x = 0.0;
    pos.y = 0.0;
    pos.z = 0.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    obj = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
           &pos,
           &ang,
           0x10u,
           1);
    r518Work = g_R518_work;
    g_R518_work->SmdObjPtr_15C = obj;
    obj->LightInfo_164.EnableMask_50 = 4;
    cModel::motionSet(
      r518Work->SmdObjPtr_15C,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
      0xAu,
      0,
      (MOTION_FLAGS_mb)1u,
      0);
    r518Work2 = g_R518_work;
    g_R518_work->SmdObjPtr_15C->Motion_1D8.Seq_speed_C0 = 0.0;
    r518Work2->SmdObjPtr_15C->be_flag_4 |= 0x1000u;
  }
  SmdSetTrans(0x22, 0);
  for ( i = 0; i < 0x40; ++i )
  {
    if ( getRoomEtcDram(i, (cEmBarrel **)&ppEm, 0) )
      ppEm->atari_2B4.m_flag_1A &= ~0x200u;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
  {
    SmdSetTrans(0x12, 1);
    SmdSetTrans(0x32, 1);
    SmdSetTrans(0x33, 1);
    SceAtSetEnable(0x31u, 0);
  }
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, R518_showMessage_3C49B0, 0, 1u);
  if ( pG->prevRoomId_4FB0 != ROOM_R519
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) != 0
    && (pG->Flags_SYSTEM_0_54 & SYS_CONTINUE) != 0 )
  {
    SmdSetTrans(0x12, 1);
    SmdSetTrans(0x32, 1);
    SmdSetTrans(0x33, 1);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    SeAtSetOnOff(3u, 1u);
    SceAtSetEnable(0xDu, 1);
    SceAtSetEnable(0xEu, 1);
    SceAtSetEnable(0x13u, 1);
    setEm(0x40u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x41u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x42u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x61u, 0xFFFFFFFF, 1, 1, 1);
  }
  r518_setLadderMotion_mb(5u);
  r518_setLadderMotion_mb(0x1Du);
}

//======================================================================
// dynInit_flt_87BEAC_plusPi_6FF6E0
// FO: 0x006FEAE0 | RVA: 0x006FF6E0 | VA: 0x00AFF6E0 | address: VERIFIED
// 1.1.0 FO: 0x006FFE30 | RVA: 0x00700A30 | VA: 0x00B00A30 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BEAC_plusPi_6FF6E0()
{
  flt_87BEAC = flt_81EDB0 + 3.141592741012573;
}

