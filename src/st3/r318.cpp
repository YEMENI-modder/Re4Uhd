// st3/r318.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 24 | FO 0x00402FA0 .. 0x006FF040

#include "bio4.h"

// ---- Globals used only by this file ----
ElevatorParam stru_81FBA8 = // EXE VA 0x00C1C340 (1.1.0: 0x00C1FBA8) VERIFIED
{
  Ele2FArrival,
  3,
  { 0.0, 0.0, 0.0 },
  { 27850.0, 826.0, 4380.0 },
  { 0.0, -1.48, 0.0 },
  2,
  2,
  1,
  { 3085.0, 0.0, -100.0 },
  { 0.0, 1.35, 0.0 },
  794u
};
ElevatorParam stru_81FC00 = // EXE VA 0x00C1C398 (1.1.0: 0x00C1FC00) VERIFIED
{
  Ele2FStarting,
  3,
  { 0.0, 0.0, 0.0 },
  { 27850.0, 826.0, 4380.0 },
  { 0.0, -1.48, 0.0 },
  2,
  0,
  1,
  { 3085.0, 0.0, -100.0 },
  { 0.0, 1.35, 0.0 },
  794u
};
float flt_81FC58 = 1.5707964; // weak | EXE VA 0x00C1C3F0 (1.1.0: 0x00C1FC58) VERIFIED
R318_WORK_mb *g_R318_work; // EXE VA 0x00C789EC (1.1.0: 0x00C7C26C) VERIFIED
float flt_87C270; // weak | EXE VA 0x00C789F0 (1.1.0: 0x00C7C270) VERIFIED

//======================================================================
// R318ExecSitEnd
// FO: 0x00402FA0 | RVA: 0x00403BA0 | VA: 0x00803BA0 | address: VERIFIED
// 1.1.0 FO: 0x004041C0 | RVA: 0x00404DC0 | VA: 0x00804DC0 | code: same
// called by: R318ExecSitMain
//======================================================================
void R318ExecSitEnd()
{
  cPlayer *player;

  player = pPL;
  pPL->pos_94.x = 19760.0;
  pPL->pos_94.y = 448.0;
  pPL->pos_94.z = 4375.0;
  pPL->ang_A0.x = 0.0;
  pPL->ang_A0.y = -1.5700001;
  pPL->ang_A0.z = 0.0;
  MotionClear(player, 0);
  pPL->setNoSuspend(pPL, 0);
  pPL->endEvent(pPL, 0);
  pPL->atari_2B4.m_flag_1A |= 0x300u;
  cPlWep::setTrans(player->Wep_7D8, 1, 0);
  SndStrReq_0(g_R318_work->SndId_F4, 8, 0, 0);
  SceEventEnd(0);
}

//======================================================================
// DrawLaserLine_r318
// FO: 0x004030B0 | RVA: 0x00403CB0 | VA: 0x00803CB0 | address: VERIFIED
// 1.1.0 FO: 0x004042D0 | RVA: 0x00404ED0 | VA: 0x00804ED0 | code: same
// GameCube name: DrawLaserLine
// called by: R318LaserCallBackFunc
//======================================================================
void DrawLaserLine_r318(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        uint8_t a7,
        uint8_t a8,
        uint8_t a9,
        uint8_t a10)
{
  uint32_t i;
  cEsp *ppEsp;
  Vec a;
  Vec a_b;
  Vec b;

  b.x = a1;
  b.y = a2;
  b.z = a3;
  a.x = a4;
  a.y = a5;
  a.z = a6;
  for ( i = 0; i < 3; ++i )
  {
    if ( EspEstSetSelect(1u, 0xAu, i, &ppEsp, 1) )
    {
      *(Vec *)&ppEsp[1].m_Eff_core_4.Call_no_4 = b;
      ppEsp->m_Pos_34 = b;
      PSVECSubtract(&a, &b, &a_b);
      ppEsp->m_Speed_40 = a_b;
      ppEsp->m_Col_r_8C = (double)a7 * ppEsp->m_Col_r_8C;
      ppEsp->m_Col_g_90 = (double)a8 * ppEsp->m_Col_g_90;
      ppEsp->m_Col_b_94 = (double)a9 * ppEsp->m_Col_b_94;
      ppEsp->m_Col_a_98 = (double)a10 * ppEsp->m_Col_a_98;
      ppEsp->m_Col_r_8C = ppEsp->m_Col_r_8C * 0.003921568859368563;
      ppEsp->m_Col_g_90 = ppEsp->m_Col_g_90 * 0.003921568859368563;
      ppEsp->m_Col_b_94 = ppEsp->m_Col_b_94 * 0.003921568859368563;
      ppEsp->m_Col_a_98 = 0.003921568859368563 * ppEsp->m_Col_a_98;
    }
  }
}

//======================================================================
// R318AutoDoorInit
// FO: 0x00403290 | RVA: 0x00403E90 | VA: 0x00803E90 | address: VERIFIED
// 1.1.0 FO: 0x004044B0 | RVA: 0x004050B0 | VA: 0x008050B0 | code: same
// called by: R318AutoDoor
// call: void __usercall R318AutoDoorInit(int a1@<ecx>, int a2@<edi>, int a3)
//======================================================================
void R318AutoDoorInit(int idx2, int idx3, int a3)
{
  R318_WORK_innerStruct *p_innerStruct;
  cObjScr *ObjPtr;
  cObj *SmdObjPtr;
  cObj *SmdObjPtr2;
  cObj *SmdObjPtr3;
  Vec pAng;
  Vec pPos;
  Vec vec2;
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;
  float v18;
  float v19;
  Vec pVec;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;

  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  p_innerStruct = &g_R318_work->innerStruct_0[a3];
  pAng.z = 0.0;
  p_innerStruct->SmdObjPtr_0[0] = SmdGetObjPtr(idx2);
  ObjPtr = SmdGetObjPtr(idx3);
  SmdObjPtr = p_innerStruct->SmdObjPtr_0[0];
  p_innerStruct->SmdObjPtr_0[1] = ObjPtr;
  if ( SmdObjPtr )
  {
    if ( ObjPtr )
    {
      SmdObjPtr->be_flag_4 |= 0x20u;
      p_innerStruct->SmdObjPtr_0[1]->be_flag_4 |= 0x20u;
      SmdObjPtr2 = p_innerStruct->SmdObjPtr_0[0];
      SmdObjPtr3 = p_innerStruct->SmdObjPtr_0[1];
      p_innerStruct->origPosZ_8[0] = p_innerStruct->SmdObjPtr_0[0]->pos_94.z;
      p_innerStruct->origPosZ_8[1] = SmdObjPtr3->pos_94.z;
      pVec.x = -100.0;
      pVec.y = 0.0;
      pVec.z = 0.0;
      v21 = 100.0;
      v24 = 100.0;
      v22 = 0.0;
      v23 = 0.0;
      v25 = 0.0;
      v26 = 1500.0;
      v29 = 1500.0;
      v27 = -100.0;
      vec2.x = -100.0;
      v28 = 0.0;
      vec2.y = 0.0;
      vec2.z = -1500.0;
      v13 = -1500.0;
      v11 = 100.0;
      v14 = 100.0;
      v12 = 0.0;
      v15 = 0.0;
      v16 = 0.0;
      v18 = 0.0;
      v19 = 0.0;
      v17 = -100.0;
      pPos.x = SmdObjPtr2->pos_94.x;
      pPos.y = SmdObjPtr2->pos_94.y;
      pPos.z = SmdObjPtr2->pos_94.z;
      p_innerStruct->satPtr_14[0] = cSatMgr::create_0(&SatMgr, &pPos, &pAng, &pVec, 3000.0, 0x40u, 0);
      p_innerStruct->satPtr_14[1] = cSatMgr::create_0(&SatMgr, &pPos, &pAng, &vec2, 3000.0, 0x40u, 0);
      p_innerStruct->satPtr_14[2] = cSatMgr::create_0(&EatMgr, &pPos, &pAng, &pVec, 3000.0, 0x40u, 0);
      p_innerStruct->satPtr_14[3] = cSatMgr::create_0(&EatMgr, &pPos, &pAng, &vec2, 3000.0, 0x40u, 0);
    }
  }
}

//======================================================================
// R318AutoDoorReset
// FO: 0x004034B0 | RVA: 0x004040B0 | VA: 0x008040B0 | address: VERIFIED
// 1.1.0 FO: 0x004046D0 | RVA: 0x004052D0 | VA: 0x008052D0 | code: same
// called by: R226EventLaserStEnd, R318AutoDoor, R318EventLaserStMain
//======================================================================
void R318AutoDoorReset(int a1)
{
  R318_WORK_innerStruct *p_innerStruct;
  cModel *SmdObjPtr;
  cModel *SmdObjPtr2;
  cSat *satPtr;
  cSat *satPtr2;
  cSat *satPtr3;
  cSat *satPtr4;
  Vec newPos;

  p_innerStruct = &g_R318_work->innerStruct_0[a1];
  SmdObjPtr = p_innerStruct->SmdObjPtr_0[0];
  if ( p_innerStruct->SmdObjPtr_0[0] && p_innerStruct->SmdObjPtr_0[1] )
  {
    *(uint16_t *)&p_innerStruct->field_10 = 0;
    newPos.x = SmdObjPtr->pos_94.x;
    newPos.y = SmdObjPtr->pos_94.y;
    newPos.z = p_innerStruct->origPosZ_8[0];
    cModel::setPos(SmdObjPtr, &newPos);
    SmdObjPtr2 = p_innerStruct->SmdObjPtr_0[1];
    newPos.x = SmdObjPtr2->pos_94.x;
    newPos.y = SmdObjPtr2->pos_94.y;
    newPos.z = p_innerStruct->origPosZ_8[1];
    cModel::setPos(SmdObjPtr2, &newPos);
    satPtr = p_innerStruct->satPtr_14[0];
    if ( satPtr )
      cSat::setCoord(satPtr, &p_innerStruct->SmdObjPtr_0[0]->pos_94, &p_innerStruct->SmdObjPtr_0[0]->ang_A0);
    satPtr2 = p_innerStruct->satPtr_14[1];
    if ( satPtr2 )
      cSat::setCoord(satPtr2, &p_innerStruct->SmdObjPtr_0[1]->pos_94, &p_innerStruct->SmdObjPtr_0[1]->ang_A0);
    satPtr3 = p_innerStruct->satPtr_14[2];
    if ( satPtr3 )
      cSat::setCoord(satPtr3, &p_innerStruct->SmdObjPtr_0[0]->pos_94, &p_innerStruct->SmdObjPtr_0[0]->ang_A0);
    satPtr4 = p_innerStruct->satPtr_14[3];
    if ( satPtr4 )
      cSat::setCoord(satPtr4, &p_innerStruct->SmdObjPtr_0[1]->pos_94, &p_innerStruct->SmdObjPtr_0[1]->ang_A0);
  }
}

//======================================================================
// R318AutoDoor
// FO: 0x004035F0 | RVA: 0x004041F0 | VA: 0x008041F0 | address: VERIFIED
// 1.1.0 FO: 0x00404810 | RVA: 0x00405410 | VA: 0x00805410 | code: same
// called by: R318AutoDoorMgr
// call: void __usercall R318AutoDoor(int a1@<edx>, int a2, uint32_t a3, int a4)
//======================================================================
void R318AutoDoor(int a1, int a2, uint32_t a3, int a4)
{
  R318_WORK_innerStruct *p_innerStruct;
  GLOBAL_WK *game;
  double v6;
  cObj *SmdObjPtr;
  cObj *SmdObjPtr2;
  cSat *satPtr;
  cSat *satPtr2;
  cSat *satPtr3;
  cSat *satPtr4;
  Vec *p_pos;
  Vec *p_pos2;
  float v15;
  Vec vec2;
  Vec newPos;

  p_innerStruct = &g_R318_work->innerStruct_0[a2];
  R318AutoDoorInit(a4, a1, a2);
  R318AutoDoorReset(a2);
  if ( p_innerStruct->SmdObjPtr_0[0] && p_innerStruct->SmdObjPtr_0[1] )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          SceSleep(1u);
          game = pG;
        }
        while ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 );
        if ( ((0x80000000 >> (a3 & 0x1F)) & pG->Flags_ROOM_0_174[a3 >> 5]) == 0 )
          break;
        if ( !p_innerStruct->field_10 )
        {
          p_pos = &p_innerStruct->SmdObjPtr_0[0]->pos_94;
          *(uint16_t *)&p_innerStruct->field_10 = 1;
          SndCall(6u, 4u, p_pos, 0, 0, 0);
          game = pG;
        }
        if ( p_innerStruct->field_11 != 1 )
        {
          p_innerStruct->SmdObjPtr_0[0]->pos_94.z = game->deltaTime_70 * 100.0 + p_innerStruct->SmdObjPtr_0[0]->pos_94.z;
          p_innerStruct->SmdObjPtr_0[1]->pos_94.z = p_innerStruct->SmdObjPtr_0[1]->pos_94.z - 100.0 * pG->deltaTime_70;
          v6 = p_innerStruct->origPosZ_8[0] + 1700.0;
          if ( p_innerStruct->SmdObjPtr_0[0]->pos_94.z >= v6 )
          {
            p_innerStruct->SmdObjPtr_0[0]->pos_94.z = v6;
            v15 = p_innerStruct->origPosZ_8[1] - 1700.0;
            p_innerStruct->SmdObjPtr_0[1]->pos_94.z = v15;
            p_innerStruct->field_11 = 1;
          }
          goto LABEL_15;
        }
      }
      if ( p_innerStruct->field_10 == 1 )
      {
        p_pos2 = &p_innerStruct->SmdObjPtr_0[0]->pos_94;
        *(uint16_t *)&p_innerStruct->field_10 = 0x100;
        SndCall(6u, 4u, p_pos2, 0, 0, 0);
        game = pG;
      }
      if ( p_innerStruct->field_11 )
      {
        p_innerStruct->SmdObjPtr_0[0]->pos_94.z = p_innerStruct->SmdObjPtr_0[0]->pos_94.z - game->deltaTime_70 * 100.0;
        p_innerStruct->SmdObjPtr_0[1]->pos_94.z = 100.0 * pG->deltaTime_70 + p_innerStruct->SmdObjPtr_0[1]->pos_94.z;
        if ( p_innerStruct->origPosZ_8[0] >= (double)p_innerStruct->SmdObjPtr_0[0]->pos_94.z )
        {
          p_innerStruct->SmdObjPtr_0[0]->pos_94.z = p_innerStruct->origPosZ_8[0];
          p_innerStruct->SmdObjPtr_0[1]->pos_94.z = p_innerStruct->origPosZ_8[1];
          p_innerStruct->field_11 = 0;
        }
LABEL_15:
        SmdObjPtr = p_innerStruct->SmdObjPtr_0[0];
        newPos.x = p_innerStruct->SmdObjPtr_0[0]->pos_94.x;
        newPos.y = SmdObjPtr->pos_94.y;
        newPos.z = SmdObjPtr->pos_94.z;
        cModel::setPos(SmdObjPtr, &newPos);
        SmdObjPtr2 = p_innerStruct->SmdObjPtr_0[1];
        vec2.x = SmdObjPtr2->pos_94.x;
        vec2.y = SmdObjPtr2->pos_94.y;
        vec2.z = SmdObjPtr2->pos_94.z;
        cModel::setPos(SmdObjPtr2, &vec2);
        satPtr = p_innerStruct->satPtr_14[0];
        if ( satPtr )
          cSat::setCoord(satPtr, &p_innerStruct->SmdObjPtr_0[0]->pos_94, &p_innerStruct->SmdObjPtr_0[0]->ang_A0);
        satPtr2 = p_innerStruct->satPtr_14[1];
        if ( satPtr2 )
          cSat::setCoord(satPtr2, &p_innerStruct->SmdObjPtr_0[1]->pos_94, &p_innerStruct->SmdObjPtr_0[1]->ang_A0);
        satPtr3 = p_innerStruct->satPtr_14[2];
        if ( satPtr3 )
          cSat::setCoord(satPtr3, &p_innerStruct->SmdObjPtr_0[0]->pos_94, &p_innerStruct->SmdObjPtr_0[0]->ang_A0);
        satPtr4 = p_innerStruct->satPtr_14[3];
        if ( satPtr4 )
          cSat::setCoord(satPtr4, &p_innerStruct->SmdObjPtr_0[1]->pos_94, &p_innerStruct->SmdObjPtr_0[1]->ang_A0);
      }
    }
  }
}

//======================================================================
// R318ExecSwitchClear
// FO: 0x00403940 | RVA: 0x00404540 | VA: 0x00804540 | address: VERIFIED
// 1.1.0 FO: 0x00404B60 | RVA: 0x00405760 | VA: 0x00805760 | code: same
// address taken by: R318EventLaserEnd
//======================================================================
void R318ExecSwitchClear()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  double i;
  float i2;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SceEventStart(0);
    CameraControl::CutCall(&CamCtrl, 4);
    for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
    {
      i2 = i;
      if ( i2 >= 30.0 )
        break;
      SceSleep(1u);
    }
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
    SndCall(6u, 7u, &pPL->pos_94, 0, 0, 0);
    SndCall(6u, 8u, 0, 0, 0, 0);
    SceMesSet(
      1u,
      0x20u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_30;
    pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_31;
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
    SceAtSetEnable(0xFu, 0);
    SceAtSetEnable(9u, 0);
    SceAtSetEnable(0xAu, 0);
    SceAtSetEnable(0xBu, 0);
    SceEventEnd(0);
  }
}

//======================================================================
// R318LaserEspInit
// FO: 0x00403B60 | RVA: 0x00404760 | VA: 0x00804760 | address: VERIFIED
// 1.1.0 FO: 0x00404D80 | RVA: 0x00405980 | VA: 0x00805980 | code: same
// called by: R226EventLaserStEnd, R318EventLaserMove, R318EventLaserStMain, R318ExecSwitchCheck, playerEscape03
// call: void __usercall R318LaserEspInit(int result@<eax>, int a2@<edi>, uint8_t Core_kind)
//======================================================================
void R318LaserEspInit(int result, int id2, uint8_t Core_kind)
{
  int v3;
  cObj *SmdObjPtr;
  int result2;

  if ( result > 0 )
  {
    v3 = 0x24;
    result2 = result;
    do
    {
      SmdObjPtr = g_R318_work->innerStruct_0[0].SmdObjPtr_0[v3];
      if ( SmdObjPtr )
      {
        if ( id2 )
        {
          if ( id2 == 2 )
            g_R318_work->SndHandleId_F8 = SndCall(6u, 0xCu, &SmdObjPtr->pos_94, 0, 0, 0);
        }
        else
        {
          pG->Flags_ROOM_0_174[0] |= 0x20000u;
        }
        EstSet_0(SmdObjPtr, 0xFFFFFFFF, 0, 0, 1u, id2, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
      }
      ++v3;
      --result2;
    }
    while ( result2 );
  }
}

//======================================================================
// R318EventLaserEnd
// FO: 0x00403C10 | RVA: 0x00404810 | VA: 0x00804810 | address: VERIFIED
// 1.1.0 FO: 0x00404E30 | RVA: 0x00405A30 | VA: 0x00805A30 | code: same
// called by: R318EventLaserMgr, R318EventLaserMove, playerEscape02, playerEscape03, playerEscape04
//======================================================================
void R318EventLaserEnd(int a1)
{
  int i;
  cObj *SmdObjPtr;
  cParts *PartsAddr;
  cParts *part;
  Vec ang;
  Vec pAng;

  for ( i = 0x24; i < 0x33; ++i )
  {
    SmdObjPtr = g_R318_work->innerStruct_0[0].SmdObjPtr_0[i];
    if ( SmdObjPtr )
    {
      SmdObjPtr->be_flag_4 &= ~2u;
      if ( a1 != 4 )
      {
        PartsAddr = GetPartsAddr(SmdObjPtr->childParts_F4, 2u);
        part = GetPartsAddr(SmdObjPtr->childParts_F4, 4u);
        Matrix2AxisAngle(PartsAddr->mat_C, &ang);
        Matrix2AxisAngle(part->mat_C, &pAng);
        if ( 0.0 != PartsAddr->world_70.x )
        {
          EstSet_0(
            0,
            0xFFFFFFFF,
            &PartsAddr->world_70,
            &ang,
            1u,
            6u,
            ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND,
            0,
            0,
            0);
          EstSet_0(
            0,
            0xFFFFFFFF,
            &part->world_70,
            &pAng,
            1u,
            7u,
            ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND,
            0,
            0,
            0);
        }
      }
    }
  }
  switch ( a1 )
  {
    case 0:
      pG->Flags_ROOM_0_174[0] |= 0x1000u;
      break;
    case 1:
      pG->Flags_ROOM_0_174[0] |= 0x800u;
      break;
    case 2:
      pG->Flags_ROOM_0_174[0] |= 0x400u;
      break;
    case 3:
      pG->Flags_ROOM_0_174[0] |= 0x200u;
      break;
    case 4:
      pG->Flags_ROOM_0_174[0] |= 0x100u;
      break;
    default:
      break;
  }
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  pG->Flags_ROOM_0_174[0] &= ~0x20000u;
  pG->Flags_ROOM_0_174[0] |= 0x80000u;
  if ( a1 == 4 )
    SceExec(0x14u, R318ExecSwitchClear, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// playerEscape02
// FO: 0x00403E50 | RVA: 0x00404A50 | VA: 0x00804A50 | address: VERIFIED
// 1.1.0 FO: 0x00405070 | RVA: 0x00405C70 | VA: 0x00805C70 | code: same
// address taken by: R318EventLaserMove
//======================================================================
void playerEscape02(cPlayer *pEm2)
{
  uint32_t *pRoom;
  uint32_t *pRoom2;
  uint32_t v3;
  uint32_t v4;
  int r_no_2;
  uint16_t *pMot;
  R318_WORK_mb *r318Work;
  int v8;
  cModel *pEm3;
  cModel *pEm[5];

  pRoom = pG->pRoom_40;
  pRoom2 = pRoom;
  pEm[0] = (cModel *)((char *)pRoom + pRoom[0x2D]);
  pEm[1] = (cModel *)((char *)pRoom + pRoom[0x2E]);
  v3 = pRoom[0x32];
  pEm[2] = (cModel *)((char *)pRoom + pRoom[0x2F]);
  v4 = pRoom[0x30];
  pEm[4] = (cModel *)((char *)pRoom + pRoom[0x31]);
  r_no_2 = pEm2->r_no_2_FE;
  pMot = (uint16_t *)((char *)pRoom2 + v3);
  pEm[3] = (cModel *)((char *)pRoom2 + v4);
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      return;
  }
  else
  {
    r318Work = g_R318_work;
    g_R318_work->playerPos_CC = pPL->pos_94;
    r318Work->playerAng_D8 = pPL->ang_A0;
    pPL->pos_94.x = 0.0;
    pPL->pos_94.y = 0.0;
    pPL->pos_94.z = 0.0;
    pPL->ang_A0.x = 0.0;
    pPL->ang_A0.y = 0.0;
    pPL->ang_A0.z = 0.0;
    pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
    KeyStop(0xF12000EFCF1000uLL);
    MotionSetCore(pEm2, &pEm2->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    v8 = 0;
    g_R318_work->SndId_F4 = SndStrPlayBlock(1, 0xC3, 0.0);
    do
    {
      pEm3 = *(cModel **)((char *)pEm + (uint32_t)g_R318_work + 4 * v8 + 0x90 - (uint32_t)pEm);
      if ( pEm3 )
        MotionSetCore(pEm3, &pEm3->Motion_1D8, (uint16_t *)pEm[v8], 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
      ++v8;
    }
    while ( v8 < 5 );
    ++pEm2->r_no_2_FE;
  }
  pEm2->m_DmgInfo_328.m_Timer_5 = 0x78;
  if ( MotionMove(pEm2, 0) )
  {
    pG->Flags_ROOM_0_174[0] |= 0x80000u;
    R318EventLaserEnd(2);
    pPL->atari_2B4.m_flag_1A |= 0x300u;
    pG->Flags_STOP_0_170 &= ~SPF_KEY;
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    EndPlDamage();
  }
}

//======================================================================
// playerEscape04
// FO: 0x00404190 | RVA: 0x00404D90 | VA: 0x00804D90 | address: VERIFIED
// 1.1.0 FO: 0x004053B0 | RVA: 0x00405FB0 | VA: 0x00805FB0 | code: same
// address taken by: R318EventLaserMove
//======================================================================
void playerEscape04(cModel *pEm)
{
  uint32_t *pRoom;
  uint32_t *pRoom2;
  uint32_t v3;
  uint32_t v4;
  int r_no_2;
  uint16_t *pMot;
  R318_WORK_mb *r318Work;
  int v8;
  cModel *pEm2;
  cModel *v10[15];

  pRoom = pG->pRoom_40;
  pRoom2 = pRoom;
  v10[0] = (cModel *)((char *)pRoom + pRoom[0x33]);
  v10[1] = (cModel *)((char *)pRoom + pRoom[0x34]);
  v10[2] = (cModel *)((char *)pRoom + pRoom[0x35]);
  v10[3] = (cModel *)((char *)pRoom + pRoom[0x36]);
  v10[4] = (cModel *)((char *)pRoom + pRoom[0x37]);
  v10[5] = (cModel *)((char *)pRoom + pRoom[0x38]);
  v10[6] = (cModel *)((char *)pRoom + pRoom[0x39]);
  v10[7] = (cModel *)((char *)pRoom + pRoom[0x3A]);
  v10[8] = (cModel *)((char *)pRoom + pRoom[0x3B]);
  v10[9] = (cModel *)((char *)pRoom + pRoom[0x3C]);
  v10[0xA] = (cModel *)((char *)pRoom + pRoom[0x3D]);
  v10[0xB] = (cModel *)((char *)pRoom + pRoom[0x3E]);
  v3 = pRoom[0x51];
  v10[0xC] = (cModel *)((char *)pRoom + pRoom[0x3F]);
  v4 = pRoom[0x40];
  v10[0xE] = (cModel *)((char *)pRoom + pRoom[0x41]);
  r_no_2 = pEm->r_no_2_FE;
  pMot = (uint16_t *)((char *)pRoom2 + v3);
  v10[0xD] = (cModel *)((char *)pRoom2 + v4);
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
      return;
  }
  else
  {
    r318Work = g_R318_work;
    g_R318_work->playerPos_CC = pPL->pos_94;
    r318Work->playerAng_D8 = pPL->ang_A0;
    pPL->pos_94.x = 0.0;
    pPL->pos_94.y = 0.0;
    pPL->pos_94.z = 0.0;
    pPL->ang_A0.x = 0.0;
    pPL->ang_A0.y = 0.0;
    pPL->ang_A0.z = 0.0;
    pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
    KeyStop(0xF12000EFCF1000uLL);
    MotionSetCore(pEm, &pEm->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    v8 = 0;
    g_R318_work->SndId_F4 = SndStrPlayBlock(1, 0xC6, 0.0);
    do
    {
      pEm2 = *(cModel **)((char *)v10 + (uint32_t)g_R318_work + 4 * v8 + 0x90 - (uint32_t)v10);
      if ( pEm2 )
        MotionSetCore(pEm2, &pEm2->Motion_1D8, (uint16_t *)v10[v8], 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
      ++v8;
    }
    while ( v8 < 0xF );
    ++pEm->r_no_2_FE;
  }
  BYTE1(pEm[1].pNext_8) = 0x78;
  if ( MotionMove(pEm, 0) )
  {
    pG->Flags_ROOM_0_174[0] |= 0x80000u;
    R318EventLaserEnd(4);
    pPL->atari_2B4.m_flag_1A |= 0x300u;
    pG->Flags_STOP_0_170 &= ~SPF_KEY;
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    EndPlDamage();
  }
}

//======================================================================
// playerDie
// FO: 0x00404540 | RVA: 0x00405140 | VA: 0x00805140 | address: VERIFIED
// 1.1.0 FO: 0x00405760 | RVA: 0x00406360 | VA: 0x00806360 | code: same
// address taken by: R318EventLaserMove, playerEscape03
//======================================================================
void playerDie(cPlayer *player)
{
  if ( player->r_no_2_FE )
  {
    if ( player->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      player,
      &player->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
      0,
      3u,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    EstSet_0(player, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    SndCall(6u, 5u, 0, 0, 0, 0);
    pG->playerHpCur_4FB4 = 0;
    PlSetDamageSe(0xA);
    ++player->r_no_2_FE;
  }
  if ( player->Motion_1D8.Seq_frame_B8 > 19.700001 && player->Motion_1D8.Seq_frame_B8 < 20.299999 )
    SndCall(5u, 5u, 0, 0, 0, 0);
  if ( player->Motion_1D8.Seq_frame_B8 > 22.700001 && player->Motion_1D8.Seq_frame_B8 < 23.299999 )
    PlSetDamageSe(0xD);
  MotionMove(player, 0);
}

//======================================================================
// playerEscape_checkInput_405290
// FO: 0x00404690 | RVA: 0x00405290 | VA: 0x00805290 | address: VERIFIED
// 1.1.0 FO: 0x004058B0 | RVA: 0x004064B0 | VA: 0x008064B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: playerEscape03
//======================================================================
int playerEscape_checkInput_405290()
{
  if ( WPadMode == 1 )
  {
    if ( (Key.btn_trg_20.hi & JOY_LS_LEFT) != 0 )
      return 1;
  }
  else if ( Key.triggerRight_B && Key.triggerLeft_A )
  {
    Key.triggerLeft_A = 0;
    Key.triggerRight_B = 0;
    return 0xFFFFFFFF;
  }
  return 0;
}

//======================================================================
// R318ExecSitMain
// FO: 0x004046F0 | RVA: 0x004052F0 | VA: 0x008052F0 | address: VERIFIED
// 1.1.0 FO: 0x00405910 | RVA: 0x00406510 | VA: 0x00806510 | code: same
// address taken by: R318Init
//======================================================================
void R318ExecSitMain()
{
  cPlayer *player;
  uint32_t sndStrReqRet;
  R318_WORK_mb *r318Work;

  player = pPL;
  SceEventStart(0);
  sndStrReqRet = SndStrReq(1, 0xEB, 0x80000003, 0, 0, 0.0);
  r318Work = g_R318_work;
  g_R318_work->SndId_F4 = sndStrReqRet;
  r318Work->playerPos_CC = pPL->pos_94;
  r318Work->playerAng_D8 = pPL->ang_A0;
  SceSetEventCancel(1, R318ExecSitEnd, 0, 0xFFFFFFFF, 1);
  pPL->pos_94.x = 0.0;
  pPL->pos_94.y = 0.0;
  pPL->pos_94.z = 0.0;
  pPL->ang_A0.x = 0.0;
  pPL->ang_A0.y = 0.0;
  pPL->ang_A0.z = 0.0;
  pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
  pPL->beginEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 1);
  cPlWep::setTrans(player->Wep_7D8, 0, 1u);
  MotionSetCore(
    pPL,
    &pPL->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x87]),
    0,
    0,
    (MOTION_FLAGS_mb)0x201u,
    0.0,
    0);
  MotionMove(pPL, 0);
  while ( !MotionGetState(pPL) )
    SceSleep(1u);
  SceMesCamSndSet(3, 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_CUT_FIX);
  g_R318_work->SndId_F4 = SndStrPlayBlock(1, 0xEC, 0.0);
  MotionSetCore(
    pPL,
    &pPL->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x88]),
    0,
    0,
    (MOTION_FLAGS_mb)0x201u,
    0.0,
    0);
  MotionMove(pPL, 0);
  while ( !MotionGetState(pPL) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R318ExecSitEnd();
}

//======================================================================
// R318LaserCallBackFunc
// FO: 0x004049D0 | RVA: 0x004055D0 | VA: 0x008055D0 | address: VERIFIED
// 1.1.0 FO: 0x00405BF0 | RVA: 0x004067F0 | VA: 0x008067F0 | code: same
// address taken by: R318Init
//======================================================================
void R318LaserCallBackFunc(int a1)
{
  int v1;
  cParts *PartsAddr;
  cParts *part;

  if ( (pG->Flags_ROOM_0_174[0] & 0x20000) != 0 )
  {
    v1 = *(uint32_t *)(a1 + 4);
    if ( (v1 & 2) != 0 )
    {
      if ( v1 )
      {
        PartsAddr = GetPartsAddr(*(cParts **)(a1 + 0xF4), 2u);
        part = GetPartsAddr(*(cParts **)(a1 + 0xF4), 4u);
        DrawLaserLine_r318(
          PartsAddr->world_70.x,
          PartsAddr->world_70.y,
          PartsAddr->world_70.z,
          part->world_70.x,
          part->world_70.y,
          part->world_70.z,
          0xFFu,
          0xFFu,
          0xFFu,
          0xFFu);
      }
    }
  }
}

//======================================================================
// R318AutoDoorMgr
// FO: 0x00404A90 | RVA: 0x00405690 | VA: 0x00805690 | address: VERIFIED
// 1.1.0 FO: 0x00405CB0 | RVA: 0x004068B0 | VA: 0x008068B0 | code: same
// address taken by: R318Init
//======================================================================
void R318AutoDoorMgr(void *a1)
{
  if ( a1 )
  {
    if ( a1 == (void *)1 )
    {
      R318AutoDoor(0xE, 1, 0x41u, 0xF);
    }
    else if ( a1 == (void *)2 )
    {
      R318AutoDoor(0x11, 2, 0x42u, 0x10);
    }
  }
  else
  {
    R318AutoDoor(0xC, 0, 0x40u, 0xD);
  }
}

//======================================================================
// playerEscape03
// FO: 0x00404AF0 | RVA: 0x004056F0 | VA: 0x008056F0 | address: VERIFIED
// 1.1.0 FO: 0x00405D10 | RVA: 0x00406910 | VA: 0x00806910 | code: same
// address taken by: R318EventLaserMove
//======================================================================
void playerEscape03(cPlayer *pEm2)
{
  uint32_t *pRoom;
  uint32_t *pRoom2;
  uint32_t v3;
  uint32_t v4;
  cModel *model;
  uint32_t v6;
  cModel *model2;
  uint32_t v8;
  cModel *model3;
  uint32_t v10;
  cModel *model4;
  uint32_t v12;
  cModel *model5;
  uint32_t v14;
  uint32_t v15;
  uint32_t v16;
  int r_no_2;
  uint16_t *pMot;
  uint16_t *pMot2;
  R318_WORK_mb *r318Work;
  uint32_t sndStrPlayBlockRet;
  R318_WORK_mb *r318Work2;
  int v23;
  cModel *pEm3;
  GLOBAL_WK *game;
  uint32_t SndHandleId;
  uint32_t sndStrPlayBlockRet2;
  R318_WORK_mb *r318Work3;
  int v29;
  cModel *pEm4;
  float v31;
  float deltaTime;
  cModel *v33[8];
  cModel *pEm[8];

  pRoom = pG->pRoom_40;
  pRoom2 = pRoom;
  pEm[0] = (cModel *)((char *)pRoom + pRoom[0x6D]);
  v3 = pRoom[0x76];
  pEm[1] = (cModel *)((char *)pRoom + pRoom[0x6E]);
  pEm[2] = (cModel *)((char *)pRoom + pRoom[0x6F]);
  v4 = pRoom[0x70];
  v33[0] = (cModel *)((char *)pRoom + v3);
  model = (cModel *)((char *)pRoom + pRoom[0x77]);
  pEm[3] = (cModel *)((char *)pRoom + v4);
  v6 = pRoom[0x71];
  v33[1] = model;
  model2 = (cModel *)((char *)pRoom + pRoom[0x78]);
  pEm[4] = (cModel *)((char *)pRoom + v6);
  v8 = pRoom[0x72];
  v33[2] = model2;
  model3 = (cModel *)((char *)pRoom + pRoom[0x79]);
  pEm[5] = (cModel *)((char *)pRoom + v8);
  v10 = pRoom[0x73];
  v33[3] = model3;
  model4 = (cModel *)((char *)pRoom + pRoom[0x7A]);
  pEm[6] = (cModel *)((char *)pRoom + v10);
  v12 = pRoom[0x74];
  v33[4] = model4;
  model5 = (cModel *)((char *)pRoom + pRoom[0x7B]);
  v14 = pRoom[0x75];
  pEm[7] = (cModel *)((char *)pRoom + v12);
  v15 = pRoom[0x7E];
  v33[5] = model5;
  v16 = pRoom[0x7C];
  v33[7] = (cModel *)((char *)pRoom + pRoom[0x7D]);
  r_no_2 = pEm2->r_no_2_FE;
  pMot = (uint16_t *)((char *)pRoom2 + v14);
  pMot2 = (uint16_t *)((char *)pRoom2 + v15);
  v33[6] = (cModel *)((char *)pRoom2 + v16);
  switch ( r_no_2 )
  {
    case 0:
      r318Work = g_R318_work;
      g_R318_work->playerPos_CC = pPL->pos_94;
      r318Work->playerAng_D8 = pPL->ang_A0;
      pPL->pos_94.x = 0.0;
      pPL->pos_94.y = 0.0;
      pPL->pos_94.z = 0.0;
      pPL->ang_A0.x = 0.0;
      pPL->ang_A0.y = 0.0;
      pPL->ang_A0.z = 0.0;
      pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
      KeyStop(0xF12000EFCF1000uLL);
      MotionSetCore(pEm2, &pEm2->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
      sndStrPlayBlockRet = SndStrPlayBlock(1, 0xC4, 0.0);
      r318Work2 = g_R318_work;
      v23 = 0;
      g_R318_work->SndId_F4 = sndStrPlayBlockRet;
      do
      {
        pEm3 = *(cModel **)((char *)pEm + (uint32_t)r318Work2 + 4 * v23 + 0x90 - (uint32_t)pEm);
        if ( pEm3 )
        {
          MotionSetCore(pEm3, &pEm3->Motion_1D8, (uint16_t *)pEm[v23], 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
          r318Work2 = g_R318_work;
        }
        ++v23;
      }
      while ( v23 < 8 );
      r318Work2->field_E8 = 0.0;
      r318Work2->deltaTimeRelated_F0 = 0.0;
      ++pEm2->r_no_2_FE;
      pG->Flags_STOP_0_170 &= ~SPF_KEY;
      goto LABEL_8;
    case 1:
      r318Work2 = g_R318_work;
LABEL_8:
      game = pG;
      if ( r318Work2->field_E8 < 10.0 )
      {
        r318Work2->field_E8 = pG->deltaTime_70 + r318Work2->field_E8;
        game = pG;
      }
      v31 = game->deltaTime_70 + 10.0;
      if ( v31 > (double)r318Work2->field_E8 )
      {
        deltaTime = 10.0 - game->deltaTime_70;
        if ( deltaTime < (double)r318Work2->field_E8 )
        {
          r318Work2->field_E8 = r318Work2->field_E8 + game->deltaTime_70;
          SndHandleId = r318Work2->SndHandleId_F8;
          if ( SndHandleId )
          {
            SndStop(SndHandleId, 0);
            g_R318_work->SndHandleId_F8 = 0;
          }
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
          R318LaserEspInit(8, 0, 2u);
          SndCall(6u, 3u, 0, 0, 0, 0);
          r318Work2 = g_R318_work;
        }
      }
      pEm2->m_DmgInfo_328.m_Timer_5 = 0x78;
      r318Work2->deltaTimeRelated_F0 = pG->deltaTime_70 + r318Work2->deltaTimeRelated_F0;
      if ( r318Work2->deltaTimeRelated_F0 >= 33.0
        && (cActionButton::setWii(
              &ActBtn,
              ACT_GUARD,
              SCE_PRIO_5,
              0,
              0,
              ACTCTR_ENFORCE_EXEC,
              DISP_L_R,
              DISP_0x12,
              ACT_FUNC_SCE,
              0),
            CheckControllerInput()) )
      {
        ++pEm2->r_no_2_FE;
      }
      else if ( MotionMove(pEm2, 0) || g_R318_work->deltaTimeRelated_F0 >= 63.0 )
      {
        pG->Flags_ROOM_0_174[0] |= 0x40000u;
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        QuakeExec(0, 0, 5, 22.0, 2u);
        SetPlDamage(0, playerDie);
      }
      return;
    case 2:
      pPL->pos_94.x = 0.0;
      pPL->pos_94.y = 0.0;
      pPL->pos_94.z = 0.0;
      pPL->ang_A0.x = 0.0;
      pPL->ang_A0.y = 0.0;
      pPL->ang_A0.z = 0.0;
      MotionSetCore(pEm2, &pEm2->Motion_1D8, pMot2, 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
      sndStrPlayBlockRet2 = SndStrPlayBlock(1, 0xC5, 0.0);
      r318Work3 = g_R318_work;
      v29 = 0;
      g_R318_work->SndId_F4 = sndStrPlayBlockRet2;
      do
      {
        pEm4 = *(cModel **)((char *)v33 + (uint32_t)r318Work3 + 4 * v29 + 0x90 - (uint32_t)v33);
        if ( pEm4 )
        {
          MotionSetCore(pEm4, &pEm4->Motion_1D8, (uint16_t *)v33[v29], 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
          r318Work3 = g_R318_work;
        }
        ++v29;
      }
      while ( v29 < 8 );
      r318Work3->deltaTimeRelated_F0 = 0.0;
      ++pEm2->r_no_2_FE;
      goto LABEL_26;
    case 3:
LABEL_26:
      pEm2->m_DmgInfo_328.m_Timer_5 = 0x78;
      if ( MotionMove(pEm2, 0) )
      {
        pG->Flags_ROOM_0_174[0] |= 0x80000u;
        R318EventLaserEnd(3);
        pPL->atari_2B4.m_flag_1A |= 0x300u;
        pG->Flags_STOP_0_170 &= ~SPF_KEY;
        EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
        EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
        EndPlDamage();
      }
      break;
    default:
      return;
  }
}

//======================================================================
// R318EventLaserMove
// FO: 0x004052A0 | RVA: 0x00405EA0 | VA: 0x00805EA0 | address: VERIFIED
// 1.1.0 FO: 0x004064C0 | RVA: 0x004070C0 | VA: 0x008070C0 | code: same
// address taken by: R318EventLaserMgr, R318ExecSwitchCheckEnd
//======================================================================
void R318EventLaserMove(int a1)
{
  char *pRoom;
  char *pRoom2;
  uint32_t *pRoom3;
  uint32_t v4;
  char *v5;
  uint32_t *pRoom4;
  char *v7;
  uint32_t *pRoom5;
  uint32_t v9;
  char *v10;
  float v11;
  uint32_t *pRoom6;
  char *v13;
  int v14;
  char *pRoom7;
  R318_WORK_mb *r318Work;
  char v17;
  double deltaTime;
  int v19;
  uint16_t **v20;
  int v21;
  int pEm;
  cObj *SmdObjPtr;
  uint16_t **v24;
  int v25;
  int pEm2;
  DWORD flagsRoom;
  int v28;
  cObj *SmdObjPtr2;
  cParts *PartsPtr;
  cParts *part;
  cObj *SmdObjPtr3;
  cParts *part2;
  cParts *part3;
  GLOBAL_WK *game;
  R318_WORK_mb *r318Work2;
  GLOBAL_WK *game2;
  GLOBAL_WK *game3;
  uint8_t dynamicDifficultyLevel;
  uint8_t dynamicDifficultyLevel2;
  R318_WORK_mb *r318Work3;
  uint32_t SndHandleId;
  cObj *SmdObjPtr4;
  cParts *part4;
  int v45;
  cParts *part5;
  uint8_t dynamicDifficultyLevel3;
  uint32_t v48[5];
  int v49;
  int v50;
  int result;
  int v52;
  int Core_kind;
  MOTION_FLAGS_mb attr[2];
  float v55;
  uint32_t v56[2];
  Vec pCross;
  uint32_t v58[15];
  uint32_t v59[8];
  float v60[5];
  uint32_t v61[5];
  uint32_t v62[5];
  uint32_t v63[5];
  uint32_t v64[5];
  uint32_t v65[3];
  uint32_t v66[2];
  Vec pNorm;
  float v68[5];

  v64[0] = (char *)pG->pRoom_40 + pG->pRoom_40[0x7F];
  v64[1] = (char *)pG->pRoom_40 + pG->pRoom_40[0x80];
  v64[2] = (char *)pG->pRoom_40 + pG->pRoom_40[0x81];
  v64[3] = (char *)pG->pRoom_40 + pG->pRoom_40[0x82];
  pRoom = (char *)pG->pRoom_40 + pG->pRoom_40[0x83];
  v56[0] = 0;
  v64[4] = pRoom;
  memset(&pCross, 0, sizeof(pCross));
  v66[0] = 0;
  memset(&pNorm, 0, sizeof(pNorm));
  v56[1] = v64;
  v66[1] = 5;
  v65[0] = (char *)pG->pRoom_40 + pG->pRoom_40[0x62];
  pRoom2 = (char *)pG->pRoom_40 + pG->pRoom_40[0x63];
  v50 = a1;
  v65[1] = pRoom2;
  v65[2] = (char *)pG->pRoom_40 + pG->pRoom_40[0x64];
  v61[0] = (char *)pG->pRoom_40 + pG->pRoom_40[0x23];
  v61[1] = (char *)pG->pRoom_40 + pG->pRoom_40[0x24];
  v61[2] = (char *)pG->pRoom_40 + pG->pRoom_40[0x25];
  v61[3] = (char *)pG->pRoom_40 + pG->pRoom_40[0x26];
  v61[4] = (char *)pG->pRoom_40 + pG->pRoom_40[0x27];
  v63[0] = (char *)pG->pRoom_40 + pG->pRoom_40[0x28];
  v63[1] = (char *)pG->pRoom_40 + pG->pRoom_40[0x29];
  v63[2] = (char *)pG->pRoom_40 + pG->pRoom_40[0x2A];
  v63[3] = (char *)pG->pRoom_40 + pG->pRoom_40[0x2B];
  v63[4] = (char *)pG->pRoom_40 + pG->pRoom_40[0x2C];
  v59[0] = (char *)pG->pRoom_40 + pG->pRoom_40[0x65];
  v59[1] = (char *)pG->pRoom_40 + pG->pRoom_40[0x66];
  v59[2] = (char *)pG->pRoom_40 + pG->pRoom_40[0x67];
  v59[3] = (char *)pG->pRoom_40 + pG->pRoom_40[0x68];
  v59[4] = (char *)pG->pRoom_40 + pG->pRoom_40[0x69];
  v59[5] = (char *)pG->pRoom_40 + pG->pRoom_40[0x6A];
  v59[6] = (char *)pG->pRoom_40 + pG->pRoom_40[0x6B];
  v59[7] = (char *)pG->pRoom_40 + pG->pRoom_40[0x6C];
  v58[0] = (char *)pG->pRoom_40 + pG->pRoom_40[0x42];
  v58[1] = (char *)pG->pRoom_40 + pG->pRoom_40[0x43];
  v58[2] = (char *)pG->pRoom_40 + pG->pRoom_40[0x44];
  v58[3] = (char *)pG->pRoom_40 + pG->pRoom_40[0x45];
  v58[4] = (char *)pG->pRoom_40 + pG->pRoom_40[0x46];
  v58[5] = (char *)pG->pRoom_40 + pG->pRoom_40[0x47];
  v58[6] = (char *)pG->pRoom_40 + pG->pRoom_40[0x48];
  v58[7] = (char *)pG->pRoom_40 + pG->pRoom_40[0x49];
  v58[8] = (char *)pG->pRoom_40 + pG->pRoom_40[0x4A];
  v58[9] = (char *)pG->pRoom_40 + pG->pRoom_40[0x4B];
  pRoom3 = pG->pRoom_40;
  v68[0] = 2000.0;
  v4 = pRoom3[0x4C];
  v68[1] = 2000.0;
  v5 = (char *)pG->pRoom_40 + v4;
  v68[2] = 4000.0;
  v62[1] = 5;
  v58[0xA] = v5;
  pRoom4 = pG->pRoom_40;
  v68[3] = 1700.0;
  v7 = (char *)pG->pRoom_40 + pRoom4[0x4D];
  v68[4] = 8000.0;
  v62[2] = 5;
  v58[0xB] = v7;
  v60[0] = 100.0;
  pRoom5 = pG->pRoom_40;
  v60[1] = 100.0;
  v9 = pRoom5[0x4E];
  v60[2] = 100.0;
  v10 = (char *)pG->pRoom_40 + v9;
  v11 = *(float *)&v56[a1];
  v60[3] = 2500.0;
  v58[0xC] = v10;
  pRoom6 = pG->pRoom_40;
  v60[4] = 1000.0;
  v13 = (char *)pG->pRoom_40 + pRoom6[0x4F];
  v55 = v11;
  v14 = v66[a1];
  v58[0xD] = v13;
  pRoom7 = (char *)pG->pRoom_40 + pG->pRoom_40[0x50];
  v49 = v14;
  v58[0xE] = pRoom7;
  pG->Flags_ROOM_0_174[0] &= ~0x80000u;
  pG->Flags_ROOM_0_174[0] &= ~0x40000u;
  pG->Flags_ROOM_0_174[0] &= ~0x10000u;
  r318Work = g_R318_work;
  g_R318_work->field_E8 = 0.0;
  v48[0] = v65;
  r318Work->deltaTimeRelated_E4 = 0.0;
  r318Work->deltaTimeRelated_EC = 0.0;
  v48[1] = v61;
  v48[2] = v63;
  v48[3] = v59;
  v48[4] = v58;
  v62[0] = 3;
  v62[3] = 8;
  v62[4] = 0xF;
  result = v62[a1];
  switch ( a1 )
  {
    case 0:
      v52 = 2;
      *(uint32_t *)attr = 4;
      goto LABEL_20;
    case 1:
      v17 = 1;
      v52 = 2;
      *(uint32_t *)attr = 4;
      goto LABEL_8;
    case 3:
      v52 = 1;
      goto LABEL_7;
    case 4:
      v52 = 0;
      r318Work->deltaTimeRelated_E4 = 256.0;
      deltaTime = pG->deltaTime_70;
      *(float *)attr = 0.0;
      r318Work->deltaTimeRelated_E4 = 1.0 - deltaTime + 256.0;
      goto LABEL_20;
    default:
      v52 = 0;
LABEL_7:
      v17 = 0;
      *(float *)attr = 0.0;
LABEL_8:
      v19 = 0;
      Core_kind = 2;
      if ( a1 == 3 )
      {
        v19 = 2;
        Core_kind = 4;
      }
      else
      {
        SndCall(6u, 3u, 0, 0, 0, 0);
      }
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
      R318LaserEspInit(result, v19, Core_kind);
      if ( v17 == 1 )
      {
        if ( v49 > 0 )
        {
          v20 = (uint16_t **)LODWORD(v55);
          v21 = 0x90 - LODWORD(v55);
          Core_kind = v49;
          do
          {
            pEm = *(int *)((char *)g_R318_work->innerStruct_0[0].SmdObjPtr_0 + (uint32_t)v20 + v21);
            if ( pEm )
            {
              MotionSetCore((cModel *)pEm, (MOTION_INFO *)(pEm + 0x1D8), *v20, 0, 0, attr[0], 0.0, 0);
              *(uint32_t *)(pEm + 4) |= 2u;
            }
            ++v20;
            --Core_kind;
          }
          while ( Core_kind );
        }
        SmdObjPtr = g_R318_work->SmdObjPtr_90[0];
        while ( !MotionGetState(SmdObjPtr) )
          SceSleep(1u);
      }
      r318Work = g_R318_work;
LABEL_20:
      if ( result > 0 )
      {
        v24 = (uint16_t **)v48[v50];
        v25 = 0x90 - (uint32_t)v24;
        Core_kind = result;
        do
        {
          pEm2 = *(int *)((char *)r318Work->innerStruct_0[0].SmdObjPtr_0 + (uint32_t)v24 + v25);
          if ( pEm2 )
          {
            MotionSetCore((cModel *)pEm2, (MOTION_INFO *)(pEm2 + 0x1D8), *v24, 0, 0, attr[0], 0.0, 0);
            r318Work = g_R318_work;
            *(uint32_t *)(pEm2 + 4) |= 2u;
          }
          ++v24;
          --Core_kind;
        }
        while ( Core_kind );
      }
      SceSleep(1u);
      flagsRoom = pG->Flags_ROOM_0_174[0];
      if ( (flagsRoom & 0x80000) == 0 )
      {
        while ( 1 )
        {
          if ( (flagsRoom & 0x40000) == 0 )
          {
            switch ( v52 )
            {
              case 2:
                if ( result > 0 )
                {
                  v28 = 0x24;
                  Core_kind = result;
                  do
                  {
                    SmdObjPtr2 = g_R318_work->innerStruct_0[0].SmdObjPtr_0[v28];
                    if ( SmdObjPtr2 )
                    {
                      PartsPtr = cModel::getPartsPtr(SmdObjPtr2, 2);
                      part = cModel::getPartsPtr(SmdObjPtr2, 4);
                      if ( PartsPtr )
                      {
                        if ( part )
                        {
                          if ( EmAtkLineHitCk(&PartsPtr->world_70, &part->world_70, &pCross, &pNorm, 0) )
                          {
                            pG->Flags_ROOM_0_174[0] |= 0x40000u;
                            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                            QuakeExec(0, 0, 5, 22.0, 2u);
                            SetPlDamage(0, playerDie);
                          }
                        }
                      }
                    }
                    ++v28;
                    --Core_kind;
                  }
                  while ( Core_kind );
                }
                break;
              case 1:
                SmdObjPtr3 = g_R318_work->SmdObjPtr_90[0];
                if ( SmdObjPtr3 )
                {
                  part2 = cModel::getPartsPtr(SmdObjPtr3, 2);
                  part3 = part2;
                  if ( part2 )
                  {
                    v55 = part2->world_70.x - pPL->pos_94.x;
                    v55 = fabs(v55);
                    if ( v68[v50] >= (double)v55 )
                    {
                      game = pG;
                      if ( (pG->Flags_ROOM_0_174[0] & 0x10000) == 0 )
                      {
                        r318Work2 = g_R318_work;
                        g_R318_work->deltaTimeRelated_EC = 60.0;
                        game2 = pG;
                        r318Work2->deltaTimeRelated_EC = 1.0 - pG->deltaTime_70 + 60.0;
                        game3 = pG;
                        if ( pG->dynamicDifficultyLevel_4F98 <= 3u )
                        {
                          r318Work2->deltaTimeRelated_EC = 90.0;
                          r318Work2->deltaTimeRelated_EC = 1.0 - game2->deltaTime_70 + 90.0;
                        }
                        dynamicDifficultyLevel = game3->dynamicDifficultyLevel_4F98;
                        if ( dynamicDifficultyLevel >= 4u && dynamicDifficultyLevel <= 6u )
                        {
                          r318Work2->deltaTimeRelated_EC = 80.0;
                          r318Work2->deltaTimeRelated_EC = 1.0 - game2->deltaTime_70 + 80.0;
                        }
                        dynamicDifficultyLevel2 = game3->dynamicDifficultyLevel_4F98;
                        if ( dynamicDifficultyLevel2 >= 7u && dynamicDifficultyLevel2 <= 9u )
                        {
                          r318Work2->deltaTimeRelated_EC = 70.0;
                          r318Work2->deltaTimeRelated_EC = 1.0 - game2->deltaTime_70 + 70.0;
                        }
                        if ( game3->dynamicDifficultyLevel_4F98 >= 0xAu )
                        {
                          r318Work2->deltaTimeRelated_EC = 60.0;
                          r318Work2->deltaTimeRelated_EC = 1.0 - game2->deltaTime_70 + 60.0;
                        }
                        game->Flags_ROOM_0_174[0] |= 0x10000u;
                      }
                      cActionButton::setWii(
                        &ActBtn,
                        ACT_GUARD,
                        SCE_PRIO_5,
                        0,
                        0,
                        ACTCTR_ENFORCE_EXEC,
                        DISP_L_R,
                        DISP_0x12,
                        ACT_FUNC_SCE,
                        0);
                      if ( WPadMode == 1 )
                      {
                        if ( (Key.btn_trg_20.hi & 0x10000) == 0 )
                          goto LABEL_60;
LABEL_59:
                        pG->Flags_ROOM_0_174[0] |= 0x40000u;
                        SetPlDamage(0, playerEscape03);
                      }
                      else if ( Key.triggerRight_B && Key.triggerLeft_A )
                      {
                        *(uint16_t *)&Key.triggerLeft_A = 0;
                        goto LABEL_59;
                      }
                    }
LABEL_60:
                    if ( (pG->Flags_ROOM_0_174[0] & 0x10000) != 0 )
                    {
                      r318Work3 = g_R318_work;
                      g_R318_work->deltaTimeRelated_EC = g_R318_work->deltaTimeRelated_EC - pG->deltaTime_70;
                      if ( r318Work3->deltaTimeRelated_EC <= 0.0
                        || (v55 = part3->world_70.x - pPL->pos_94.x, v55 = fabs(v55), v68[v50] <= (double)v55) )
                      {
                        SndHandleId = r318Work3->SndHandleId_F8;
                        if ( SndHandleId )
                        {
                          SndStop(SndHandleId, 0);
                          g_R318_work->SndHandleId_F8 = 0;
                        }
                        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
                        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
                        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
                        R318LaserEspInit(result, 0, 2u);
                        SndCall(6u, 3u, 0, 0, 0, 0);
                        pG->Flags_ROOM_0_174[0] |= 0x40000u;
                        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                        QuakeExec(0, 0, 5, 22.0, 2u);
                        SetPlDamage(0, playerDie);
                      }
                    }
                  }
                }
                break;
              case 0:
                SmdObjPtr4 = g_R318_work->SmdObjPtr_90[0];
                if ( SmdObjPtr4 )
                {
                  part4 = cModel::getPartsPtr(SmdObjPtr4, 2);
                  v45 = v50;
                  part5 = part4;
                  if ( part4 )
                  {
                    dynamicDifficultyLevel3 = pG->dynamicDifficultyLevel_4F98;
                    *(float *)attr = v68[v50];
                    if ( dynamicDifficultyLevel3 <= 3u )
                      *(float *)attr = *(float *)attr * 1.600000023841858;
                    if ( dynamicDifficultyLevel3 >= 4u && dynamicDifficultyLevel3 <= 6u )
                      *(float *)attr = *(float *)attr * 1.399999976158142;
                    if ( dynamicDifficultyLevel3 >= 7u && dynamicDifficultyLevel3 <= 9u )
                      *(float *)attr = *(float *)attr * 1.200000047683716;
                    v55 = part5->world_70.x - pPL->pos_94.x;
                    v55 = fabs(v55);
                    if ( *(float *)attr >= (double)v55 )
                    {
                      cActionButton::setWii(
                        &ActBtn,
                        ACT_GUARD,
                        SCE_PRIO_5,
                        0,
                        0,
                        ACTCTR_ENFORCE_EXEC,
                        DISP_L_R,
                        DISP_0x12,
                        ACT_FUNC_SCE,
                        0);
                      if ( WPadMode == 1 )
                      {
                        if ( (Key.btn_trg_20.hi & 0x10000) == 0 )
                          goto LABEL_88;
                      }
                      else
                      {
                        if ( !Key.triggerRight_B || !Key.triggerLeft_A )
                          goto LABEL_88;
                        *(uint16_t *)&Key.triggerLeft_A = 0;
                      }
                      pG->Flags_ROOM_0_174[0] |= 0x40000u;
                      if ( v45 == 2 )
                      {
                        SetPlDamage(0, playerEscape02);
                      }
                      else if ( v45 == 4 )
                      {
                        SetPlDamage(0, (void (__cdecl *)(cPlayer *))playerEscape04);
                      }
                    }
LABEL_88:
                    v55 = part5->world_70.x - pPL->pos_94.x;
                    v55 = fabs(v55);
                    if ( v60[v45] >= (double)v55 )
                    {
                      pG->Flags_ROOM_0_174[0] |= 0x40000u;
                      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                      QuakeExec(0, 0, 5, 22.0, 2u);
                      SetPlDamage(0, playerDie);
                    }
                  }
                  if ( v45 != 4 && MotionGetState(SmdObjPtr4) )
                  {
                    pG->Flags_ROOM_0_174[0] |= 0x80000u;
                    R318EventLaserEnd(v45);
                  }
                }
                break;
            }
          }
          SceSleep(1u);
          flagsRoom = pG->Flags_ROOM_0_174[0];
          if ( (flagsRoom & 0x80000) != 0 )
          {
            g_R318_work->EventLaserMove_TaskPtr_FC = 0;
            return;
          }
        }
      }
      g_R318_work->EventLaserMove_TaskPtr_FC = 0;
      return;
  }
}

//======================================================================
// R318ExecSwitchCheckEnd
// FO: 0x00406270 | RVA: 0x00406E70 | VA: 0x00806E70 | address: VERIFIED
// 1.1.0 FO: 0x00407490 | RVA: 0x00408090 | VA: 0x00808090 | code: same
// called by: R318ExecSwitchCheck
//======================================================================
void R318ExecSwitchCheckEnd()
{
  R318_WORK_mb *r318Work;
  Vec newAng;

  pPL->atari_2B4.m_flag_1A |= 0x300u;
  pPL->setNoSuspend(pPL, 0);
  pPL->endEvent(pPL, 0);
  r318Work = g_R318_work;
  pPL->pos_94.x = g_R318_work->playerPos_CC.x;
  pPL->pos_94.y = r318Work->playerPos_CC.y;
  pPL->pos_94.z = r318Work->playerPos_CC.z;
  pPL->ang_A0.x = r318Work->playerAng_D8.x;
  pPL->ang_A0.y = r318Work->playerAng_D8.y;
  pPL->ang_A0.z = r318Work->playerAng_D8.z;
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  newAng.x = 0.0;
  newAng.y = -1.5707964;
  newAng.z = 0.0;
  cModel::setAng(pPL, &newAng);
  if ( g_R318_work->EventLaserMove_TaskPtr_FC )
  {
    SceKill(g_R318_work->EventLaserMove_TaskPtr_FC);
    g_R318_work->EventLaserMove_TaskPtr_FC = 0;
  }
  g_R318_work->EventLaserMove_TaskPtr_FC = SceExec(0x14u, R318EventLaserMove, (void *)4, 0, SCE_PRIO_2, 0);
  SceExit();
}

//======================================================================
// R318EventLaserMgr
// FO: 0x00406430 | RVA: 0x00407030 | VA: 0x00807030 | address: VERIFIED
// 1.1.0 FO: 0x00407650 | RVA: 0x00408250 | VA: 0x00808250 | code: same
// address taken by: R226EventLaserStEnd
//======================================================================
void R318EventLaserMgr()
{
  GLOBAL_WK *game;
  DWORD flagsRoom;

  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    game = pG;
    if ( (pG->Flags_ROOM_0_174[2] & 0x10000000) != 0 && (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      if ( g_R318_work->EventLaserMove_TaskPtr_FC )
      {
        SceKill(g_R318_work->EventLaserMove_TaskPtr_FC);
        g_R318_work->EventLaserMove_TaskPtr_FC = 0;
      }
      g_R318_work->EventLaserMove_TaskPtr_FC = SceExec(0x14u, R318EventLaserMove, 0, 0, SCE_PRIO_2, 0);
      game = pG;
    }
    if ( (game->Flags_ROOM_0_174[2] & 0x8000000) != 0 && (game->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
    {
      game->Flags_ROOM_0_174[0] |= 0x10000000u;
      R318EventLaserEnd(0);
      if ( g_R318_work->EventLaserMove_TaskPtr_FC )
      {
        SceKill(g_R318_work->EventLaserMove_TaskPtr_FC);
        g_R318_work->EventLaserMove_TaskPtr_FC = 0;
      }
      g_R318_work->EventLaserMove_TaskPtr_FC = SceExec(0x14u, R318EventLaserMove, (void *)1, 0, SCE_PRIO_2, 0);
      game = pG;
    }
    if ( (game->Flags_ROOM_0_174[2] & 0x4000000) != 0 && (game->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
    {
      game->Flags_ROOM_0_174[0] |= 0x8000000u;
      R318EventLaserEnd(1);
      if ( g_R318_work->EventLaserMove_TaskPtr_FC )
      {
        SceKill(g_R318_work->EventLaserMove_TaskPtr_FC);
        g_R318_work->EventLaserMove_TaskPtr_FC = 0;
      }
      g_R318_work->EventLaserMove_TaskPtr_FC = SceExec(0x14u, R318EventLaserMove, (void *)2, 0, SCE_PRIO_2, 0);
      game = pG;
    }
    if ( (game->Flags_ROOM_0_174[2] & 0x2000000) != 0 )
    {
      flagsRoom = game->Flags_ROOM_0_174[0];
      if ( (flagsRoom & 0x400) != 0 && (flagsRoom & 0x4000000) == 0 )
      {
        game->Flags_ROOM_0_174[0] |= 0x4000000u;
        if ( g_R318_work->EventLaserMove_TaskPtr_FC )
        {
          SceKill(g_R318_work->EventLaserMove_TaskPtr_FC);
          g_R318_work->EventLaserMove_TaskPtr_FC = 0;
        }
        g_R318_work->EventLaserMove_TaskPtr_FC = SceExec(0x14u, R318EventLaserMove, (void *)3, 0, SCE_PRIO_2, 0);
      }
    }
    SceSleep(1u);
  }
}

//======================================================================
// R318ExecSwitchCheck
// FO: 0x004066B0 | RVA: 0x004072B0 | VA: 0x008072B0 | address: VERIFIED
// 1.1.0 FO: 0x004078D0 | RVA: 0x004084D0 | VA: 0x008084D0 | code: same
// address taken by: R318Init
// call: __stdcall
//======================================================================
void R318ExecSwitchCheck()
{
  DWORD flagsRoom;
  uint32_t *pRoom;
  char *v2;
  int v3;
  int v4;
  cModel *pEm2;
  void *v6;
  uint32_t *pRoom2;
  uint32_t v8;
  char *v9;
  uint16_t *pMot;
  R318_WORK_mb *r318Work;
  int i;
  int pEm3;
  float start_seq_frame;
  cModel *pEm;
  char *v16;
  char *v17;
  char *v18;
  char *v19;
  char *v20;
  char *v21;
  char *v22;
  char *v23;
  char *v24;
  char *v25;
  char *v26;
  char *v27;
  char *v28;
  char *v29;

  SndCall(6u, 6u, &pPL->pos_94, 0, 0, 0);
  flagsRoom = pG->Flags_ROOM_0_174[0];
  if ( (flagsRoom & 0x1000000) != 0 )
  {
    if ( (flagsRoom & 0x40) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x40u;
      pRoom = pG->pRoom_40;
      pEm = (cModel *)((char *)pRoom + pRoom[0x42]);
      v16 = (char *)pRoom + pRoom[0x43];
      v17 = (char *)pRoom + pRoom[0x44];
      v18 = (char *)pRoom + pRoom[0x45];
      v19 = (char *)pRoom + pRoom[0x46];
      v20 = (char *)pRoom + pRoom[0x47];
      v21 = (char *)pRoom + pRoom[0x48];
      v22 = (char *)pRoom + pRoom[0x49];
      v23 = (char *)pRoom + pRoom[0x4A];
      v24 = (char *)pRoom + pRoom[0x4B];
      v25 = (char *)pRoom + pRoom[0x4C];
      v26 = (char *)pRoom + pRoom[0x4D];
      v27 = (char *)pRoom + pRoom[0x4E];
      v2 = (char *)pRoom + pRoom[0x4F];
      v29 = (char *)pRoom + pRoom[0x50];
      v3 = 0;
      v4 = 0x90 - (uint32_t)&pEm;
      v28 = v2;
      do
      {
        pEm2 = *(cModel **)((char *)&pEm + (uint32_t)g_R318_work + 4 * v3 + v4);
        if ( pEm2 )
        {
          v6 = *(&pEm + v3);
          start_seq_frame = (float)(FcvGetMaxFrame(v6) - 0x14);
          MotionSetCore(pEm2, &pEm2->Motion_1D8, (uint16_t *)v6, 0, 0, (MOTION_FLAGS_mb)0, start_seq_frame, 0);
          v4 = 0x90 - (uint32_t)&pEm;
        }
        ++v3;
      }
      while ( v3 < 0xF );
    }
  }
  else
  {
    pG->Flags_ROOM_0_174[0] |= 0x1000000u;
    SceUpCut(2, 4, 0xFFFFFFFF, UP_CUT_ATTR_CUT_FIX);
    CameraControl::Comeback(&CamCtrl, 0);
    pRoom2 = pG->pRoom_40;
    pEm = (cModel *)((char *)pRoom2 + pRoom2[0x52]);
    v16 = (char *)pRoom2 + pRoom2[0x53];
    v17 = (char *)pRoom2 + pRoom2[0x54];
    v18 = (char *)pRoom2 + pRoom2[0x55];
    v19 = (char *)pRoom2 + pRoom2[0x56];
    v20 = (char *)pRoom2 + pRoom2[0x57];
    v21 = (char *)pRoom2 + pRoom2[0x58];
    v8 = pRoom2[0x61];
    v22 = (char *)pRoom2 + pRoom2[0x59];
    v23 = (char *)pRoom2 + pRoom2[0x5A];
    v24 = (char *)pRoom2 + pRoom2[0x5B];
    v25 = (char *)pRoom2 + pRoom2[0x5C];
    v26 = (char *)pRoom2 + pRoom2[0x5D];
    v27 = (char *)pRoom2 + pRoom2[0x5E];
    v9 = (char *)pRoom2 + pRoom2[0x5F];
    pMot = (uint16_t *)((char *)pRoom2 + v8);
    r318Work = g_R318_work;
    v29 = (char *)pRoom2 + pRoom2[0x60];
    v28 = v9;
    g_R318_work->playerPos_CC = pPL->pos_94;
    r318Work->playerAng_D8 = pPL->ang_A0;
    pPL->pos_94.x = 0.0;
    pPL->pos_94.y = 0.0;
    pPL->pos_94.z = 0.0;
    pPL->ang_A0.x = 0.0;
    pPL->ang_A0.y = 0.0;
    pPL->ang_A0.z = 0.0;
    pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
    pPL->beginEvent(pPL, 0);
    pPL->setNoSuspend(pPL, 1);
    MotionSetCore(pPL, &pPL->Motion_1D8, pMot, 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    MotionMove(pPL, 0);
    for ( i = 0; i < 0xF; ++i )
    {
      pEm3 = *(int *)((char *)&pEm + (uint32_t)g_R318_work + 4 * i + 0x90 - (uint32_t)&pEm);
      if ( pEm3 )
      {
        MotionSetCore(
          (cModel *)pEm3,
          (MOTION_INFO *)(pEm3 + 0x1D8),
          (uint16_t *)*(&pEm + i),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          0.0,
          0);
        *(uint32_t *)(pEm3 + 4) |= 2u;
      }
    }
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
    R318LaserEspInit(0xF, 0, 2u);
    SndCall(6u, 3u, 0, 0, 0, 0);
    g_R318_work->deltaTimeRelated_E4 = 0.0;
    while ( !MotionGetState(pPL) )
    {
      pPL->m_DmgInfo_328.m_Timer_5 = 5;
      SceSleep(1u);
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R318ExecSwitchCheckEnd();
  }
}

//======================================================================
// R226EventLaserStEnd
// FO: 0x00406C50 | RVA: 0x00407850 | VA: 0x00807850 | address: VERIFIED
// 1.1.0 FO: 0x00407E70 | RVA: 0x00408A70 | VA: 0x00808A70 | code: same
// called by: R318EventLaserStMain
//======================================================================
void R226EventLaserStEnd()
{
  SceExec(0x14u, R318EventLaserMgr, 0, 0, SCE_PRIO_2, 0);
  R318AutoDoorReset(0);
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  if ( (pG->Flags_ROOM_0_174[0] & RMF_BRIDGE_DIE_02_VAL) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= RMF_BRIDGE_DIE_02_VAL;
    R318LaserEspInit(3, 0, 2u);
    SndCall(6u, 3u, 0, 0, 0, 0);
  }
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  SceAtSetEnable(0xAu, 1);
  SceAtSetEnable(0xBu, 1);
  pPL->setNoSuspend(pPL, 0);
  pPL->endEvent(pPL, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R318EventLaserStMain
// FO: 0x00406DA0 | RVA: 0x004079A0 | VA: 0x008079A0 | address: VERIFIED
// 1.1.0 FO: 0x00407FC0 | RVA: 0x00408BC0 | VA: 0x00808BC0 | code: same
// address taken by: R318Init
// call: __stdcall
//======================================================================
void R318EventLaserStMain()
{
  R318_WORK_mb *r318Work;
  uint32_t *pRoom;
  float v2;
  float v3;
  int v4;
  int pEm2;
  cObj *SmdObjPtr;
  Vec pEm;

  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
    pG->Flags_ROOM_0_174[0] |= 0x40000000u;
    pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_30;
    SceAtSetEnable(8u, 0);
    pG->Flags_ROOM_0_174[0] &= ~0x20u;
    SceEventStart(0);
    SceSetEventCancel(1, R226EventLaserStEnd, 0, 0xFFFFFFFF, 1);
    pPL->beginEvent(pPL, 0);
    pPL->setNoSuspend(pPL, 1);
    pEm.x = -17700.0;
    pEm.y = -1.0;
    pEm.z = 4428.0;
    cModel::setPos(pPL, &pEm);
    pEm.x = 0.0;
    pEm.y = 1.5700001;
    pEm.z = 0.0;
    cModel::setAng(pPL, &pEm);
    CameraControl::CutCall(&CamCtrl, 3);
    r318Work = g_R318_work;
    if ( g_R318_work->innerStruct_0[0].SmdObjPtr_0[0] )
    {
      if ( g_R318_work->innerStruct_0[0].SmdObjPtr_0[1] )
      {
        g_R318_work->innerStruct_0[0].SmdObjPtr_0[0]->pos_94.z = g_R318_work->innerStruct_0[0].SmdObjPtr_0[0]->pos_94.z
                                                               - pG->deltaTime_70 * 100.0;
        for ( r318Work->innerStruct_0[0].SmdObjPtr_0[1]->pos_94.z = 100.0 * pG->deltaTime_70
                                                            + r318Work->innerStruct_0[0].SmdObjPtr_0[1]->pos_94.z;
              r318Work->innerStruct_0[0].origPosZ_8[0] < (double)r318Work->innerStruct_0[0].SmdObjPtr_0[0]->pos_94.z;
              r318Work->innerStruct_0[0].SmdObjPtr_0[1]->pos_94.z = 100.0 * pG->deltaTime_70
                                                            + r318Work->innerStruct_0[0].SmdObjPtr_0[1]->pos_94.z )
        {
          SceSleep(1u);
          r318Work->innerStruct_0[0].SmdObjPtr_0[0]->pos_94.z = r318Work->innerStruct_0[0].SmdObjPtr_0[0]->pos_94.z
                                                        - pG->deltaTime_70 * 100.0;
        }
        r318Work->innerStruct_0[0].SmdObjPtr_0[0]->pos_94.z = r318Work->innerStruct_0[0].origPosZ_8[0];
        r318Work->innerStruct_0[0].SmdObjPtr_0[1]->pos_94.z = r318Work->innerStruct_0[0].origPosZ_8[1];
        R318AutoDoorReset(0);
        EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
        EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
        pRoom = pG->pRoom_40;
        LODWORD(pEm.x) = (char *)pRoom + pRoom[0x84];
        LODWORD(v2) = (char *)pRoom + pRoom[0x85];
        LODWORD(v3) = (char *)pRoom + pRoom[0x86];
        v4 = 0;
        pEm.y = v2;
        pEm.z = v3;
        do
        {
          pEm2 = *(uint32_t *)((char *)&pEm.x + (uint32_t)g_R318_work + 4 * v4 + 0x90 - (uint32_t)&pEm);
          if ( pEm2 )
          {
            MotionSetCore(
              (cModel *)pEm2,
              (MOTION_INFO *)(pEm2 + 0x1D8),
              *((uint16_t **)&pEm.x + v4),
              0,
              0,
              (MOTION_FLAGS_mb)0,
              0.0,
              0);
            *(uint32_t *)(pEm2 + 4) |= 2u;
          }
          ++v4;
        }
        while ( v4 < 3 );
        pG->Flags_ROOM_0_174[0] |= 0x20u;
        R318LaserEspInit(3, 0, 2u);
        SndCall(6u, 3u, 0, 0, 0, 0);
        SmdObjPtr = g_R318_work->SmdObjPtr_90[0];
        if ( SmdObjPtr && !MotionGetState(g_R318_work->SmdObjPtr_90[0]) )
        {
          do
            SceSleep(1u);
          while ( !MotionGetState(SmdObjPtr) );
        }
        SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
        R226EventLaserStEnd();
      }
    }
  }
}

//======================================================================
// R318Init
// FO: 0x00407180 | RVA: 0x00407D80 | VA: 0x00807D80 | address: VERIFIED
// 1.1.0 FO: 0x004083A0 | RVA: 0x00408FA0 | VA: 0x00808FA0 | code: same
// address taken by: prologSt3
//======================================================================
void R318Init()
{
  int v0;
  cObj *obj;
  R318_WORK_mb *r318Work;
  Vec pos;
  Vec ang;

  g_R318_work = (R318_WORK_mb *)mem_calloc(0x100u, 0, 0, 1, 0xDu);
  SceAtSetEnable(0xAu, 0);
  SceAtSetEnable(0xBu, 0);
  SceAtSetEnable(0xFu, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, R318EventLaserStMain, 0, 1u);
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, R318ExecSwitchCheck, 0, 1u);
  }
  SceExec(0x14u, R318AutoDoorMgr, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, R318AutoDoorMgr, (void *)1, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, R318AutoDoorMgr, (void *)2, 0, SCE_PRIO_2, 0);
  SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, SceElevator, &stru_81FC00, 1u);
  SceAtSetActColor(1u, ACTCOL_DOOR);
  if ( pG->prevRoomId_4FB0 == ROOM_R31A )
    SceExec(0x14u, SceElevator, &stru_81FBA8, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, R318ExecSitMain, 0, 1u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  pos.x = 0.0;
  pos.y = 0.0;
  v0 = 0x24;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  do
  {
    obj = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
           &pos,
           &ang,
           0x10u,
           1);
    r318Work = g_R318_work;
    g_R318_work->innerStruct_0[0].SmdObjPtr_0[v0] = obj;
    if ( obj )
    {
      cObjScr::SetCallBack((cObjScr *)obj, R318LaserCallBackFunc);
      r318Work = g_R318_work;
      obj->be_flag_4 = obj->be_flag_4 & 0xFFFFEFFD | 0x1000;
      obj->LightInfo_164.EnableMask_50 = 4;
    }
    ++v0;
  }
  while ( v0 < 0x33 );
  r318Work->SndId_F4 = 0;
  r318Work->SndHandleId_F8 = 0;
  r318Work->EventLaserMove_TaskPtr_FC = 0;
}

//======================================================================
// dynInit_flt_87C270_plusPi_6FFC40
// FO: 0x006FF040 | RVA: 0x006FFC40 | VA: 0x00AFFC40 | address: VERIFIED
// 1.1.0 FO: 0x00700390 | RVA: 0x00700F90 | VA: 0x00B00F90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C270_plusPi_6FFC40()
{
  flt_87C270 = flt_81FC58 + 3.141592741012573;
}

