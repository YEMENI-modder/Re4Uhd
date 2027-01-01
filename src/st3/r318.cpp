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
void __cdecl R318ExecSitEnd()
{
  cPlayer *v0; // esi

  v0 = pPL;
  pPL->pos_94.x = 19760.0;
  pPL->pos_94.y = 448.0;
  pPL->pos_94.z = 4375.0;
  pPL->ang_A0.x = 0.0;
  pPL->ang_A0.y = -1.5700001;
  pPL->ang_A0.z = 0.0;
  MotionClear(v0, 0);
  pPL->setNoSuspend(pPL, 0);
  pPL->endEvent(pPL, 0);
  pPL->atari_2B4.m_flag_1A |= 0x300u;
  cPlWep::setTrans(v0->Wep_7D8, 1, 0);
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
void __cdecl DrawLaserLine_r318(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        unsigned __int8 a7,
        unsigned __int8 a8,
        unsigned __int8 a9,
        unsigned __int8 a10)
{
  uint32_t i; // esi
  cEsp *ppEsp; // [esp+Ch] [ebp-2Ch] BYREF
  Vec a; // [esp+10h] [ebp-28h] BYREF
  Vec a_b; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+28h] [ebp-10h] BYREF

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
//======================================================================
void __usercall R318AutoDoorInit(int a1@<ecx>, int a2@<edi>, int a3)
{
  R318_WORK_innerStruct *v3; // esi
  cObjScr *ObjPtr; // eax
  cObj *v5; // ecx
  cObj *v6; // eax
  cObj *v7; // ecx
  Vec pAng; // [esp+10h] [ebp-7Ch] BYREF
  Vec pPos; // [esp+1Ch] [ebp-70h] BYREF
  Vec v10; // [esp+28h] [ebp-64h] BYREF
  float v11; // [esp+34h] [ebp-58h]
  float v12; // [esp+38h] [ebp-54h]
  float v13; // [esp+3Ch] [ebp-50h]
  float v14; // [esp+40h] [ebp-4Ch]
  float v15; // [esp+44h] [ebp-48h]
  float v16; // [esp+48h] [ebp-44h]
  float v17; // [esp+4Ch] [ebp-40h]
  float v18; // [esp+50h] [ebp-3Ch]
  float v19; // [esp+54h] [ebp-38h]
  Vec pVec; // [esp+58h] [ebp-34h] BYREF
  float v21; // [esp+64h] [ebp-28h]
  float v22; // [esp+68h] [ebp-24h]
  float v23; // [esp+6Ch] [ebp-20h]
  float v24; // [esp+70h] [ebp-1Ch]
  float v25; // [esp+74h] [ebp-18h]
  float v26; // [esp+78h] [ebp-14h]
  float v27; // [esp+7Ch] [ebp-10h]
  float v28; // [esp+80h] [ebp-Ch]
  float v29; // [esp+84h] [ebp-8h]

  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  v3 = &g_R318_work->innerStruct_0[a3];
  pAng.z = 0.0;
  v3->SmdObjPtr_0[0] = SmdGetObjPtr(a1);
  ObjPtr = SmdGetObjPtr(a2);
  v5 = v3->SmdObjPtr_0[0];
  v3->SmdObjPtr_0[1] = ObjPtr;
  if ( v5 )
  {
    if ( ObjPtr )
    {
      v5->be_flag_4 |= 0x20u;
      v3->SmdObjPtr_0[1]->be_flag_4 |= 0x20u;
      v6 = v3->SmdObjPtr_0[0];
      v7 = v3->SmdObjPtr_0[1];
      v3->origPosZ_8[0] = v3->SmdObjPtr_0[0]->pos_94.z;
      v3->origPosZ_8[1] = v7->pos_94.z;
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
      v10.x = -100.0;
      v28 = 0.0;
      v10.y = 0.0;
      v10.z = -1500.0;
      v13 = -1500.0;
      v11 = 100.0;
      v14 = 100.0;
      v12 = 0.0;
      v15 = 0.0;
      v16 = 0.0;
      v18 = 0.0;
      v19 = 0.0;
      v17 = -100.0;
      pPos.x = v6->pos_94.x;
      pPos.y = v6->pos_94.y;
      pPos.z = v6->pos_94.z;
      v3->satPtr_14[0] = cSatMgr::create_0(&SatMgr, &pPos, &pAng, &pVec, 3000.0, 0x40u, 0);
      v3->satPtr_14[1] = cSatMgr::create_0(&SatMgr, &pPos, &pAng, &v10, 3000.0, 0x40u, 0);
      v3->satPtr_14[2] = cSatMgr::create_0(&EatMgr, &pPos, &pAng, &pVec, 3000.0, 0x40u, 0);
      v3->satPtr_14[3] = cSatMgr::create_0(&EatMgr, &pPos, &pAng, &v10, 3000.0, 0x40u, 0);
    }
  }
}

//======================================================================
// R318AutoDoorReset
// FO: 0x004034B0 | RVA: 0x004040B0 | VA: 0x008040B0 | address: VERIFIED
// 1.1.0 FO: 0x004046D0 | RVA: 0x004052D0 | VA: 0x008052D0 | code: same
// called by: R226EventLaserStEnd, R318AutoDoor, R318EventLaserStMain
//======================================================================
void __cdecl R318AutoDoorReset(int a1)
{
  R318_WORK_innerStruct *v1; // esi
  cModel *v2; // ecx
  cModel *v3; // ecx
  cSat *v4; // ecx
  cSat *v5; // ecx
  cSat *v6; // ecx
  cSat *v7; // ecx
  Vec newPos; // [esp+4h] [ebp-10h] BYREF

  v1 = &g_R318_work->innerStruct_0[a1];
  v2 = v1->SmdObjPtr_0[0];
  if ( v1->SmdObjPtr_0[0] && v1->SmdObjPtr_0[1] )
  {
    *(_WORD *)&v1->field_10 = 0;
    newPos.x = v2->pos_94.x;
    newPos.y = v2->pos_94.y;
    newPos.z = v1->origPosZ_8[0];
    cModel::setPos(v2, &newPos);
    v3 = v1->SmdObjPtr_0[1];
    newPos.x = v3->pos_94.x;
    newPos.y = v3->pos_94.y;
    newPos.z = v1->origPosZ_8[1];
    cModel::setPos(v3, &newPos);
    v4 = v1->satPtr_14[0];
    if ( v4 )
      cSat::setCoord(v4, &v1->SmdObjPtr_0[0]->pos_94, &v1->SmdObjPtr_0[0]->ang_A0);
    v5 = v1->satPtr_14[1];
    if ( v5 )
      cSat::setCoord(v5, &v1->SmdObjPtr_0[1]->pos_94, &v1->SmdObjPtr_0[1]->ang_A0);
    v6 = v1->satPtr_14[2];
    if ( v6 )
      cSat::setCoord(v6, &v1->SmdObjPtr_0[0]->pos_94, &v1->SmdObjPtr_0[0]->ang_A0);
    v7 = v1->satPtr_14[3];
    if ( v7 )
      cSat::setCoord(v7, &v1->SmdObjPtr_0[1]->pos_94, &v1->SmdObjPtr_0[1]->ang_A0);
  }
}

//======================================================================
// R318AutoDoor
// FO: 0x004035F0 | RVA: 0x004041F0 | VA: 0x008041F0 | address: VERIFIED
// 1.1.0 FO: 0x00404810 | RVA: 0x00405410 | VA: 0x00805410 | code: same
// called by: R318AutoDoorMgr
//======================================================================
void __usercall R318AutoDoor(int a1@<edx>, int a2, unsigned int a3, int a4)
{
  R318_WORK_innerStruct *v4; // esi
  GLOBAL_WK *v5; // edx
  double v6; // st7
  cObj *v7; // ecx
  cObj *v8; // ecx
  cSat *v9; // ecx
  cSat *v10; // ecx
  cSat *v11; // ecx
  cSat *v12; // ecx
  Vec *p_pos_94; // [esp-10h] [ebp-3Ch]
  Vec *v14; // [esp-10h] [ebp-3Ch]
  float v15; // [esp+Ch] [ebp-20h]
  Vec v16; // [esp+10h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+1Ch] [ebp-10h] BYREF

  v4 = &g_R318_work->innerStruct_0[a2];
  R318AutoDoorInit(a4, a1, a2);
  R318AutoDoorReset(a2);
  if ( v4->SmdObjPtr_0[0] && v4->SmdObjPtr_0[1] )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          SceSleep(1u);
          v5 = pG;
        }
        while ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 );
        if ( ((0x80000000 >> (a3 & 0x1F)) & pG->Flags_ROOM_0_174[a3 >> 5]) == 0 )
          break;
        if ( !v4->field_10 )
        {
          p_pos_94 = &v4->SmdObjPtr_0[0]->pos_94;
          *(_WORD *)&v4->field_10 = 1;
          SndCall(6u, 4u, p_pos_94, 0, 0, 0);
          v5 = pG;
        }
        if ( v4->field_11 != 1 )
        {
          v4->SmdObjPtr_0[0]->pos_94.z = v5->deltaTime_70 * 100.0 + v4->SmdObjPtr_0[0]->pos_94.z;
          v4->SmdObjPtr_0[1]->pos_94.z = v4->SmdObjPtr_0[1]->pos_94.z - 100.0 * pG->deltaTime_70;
          v6 = v4->origPosZ_8[0] + 1700.0;
          if ( v4->SmdObjPtr_0[0]->pos_94.z >= v6 )
          {
            v4->SmdObjPtr_0[0]->pos_94.z = v6;
            v15 = v4->origPosZ_8[1] - 1700.0;
            v4->SmdObjPtr_0[1]->pos_94.z = v15;
            v4->field_11 = 1;
          }
          goto LABEL_15;
        }
      }
      if ( v4->field_10 == 1 )
      {
        v14 = &v4->SmdObjPtr_0[0]->pos_94;
        *(_WORD *)&v4->field_10 = 0x100;
        SndCall(6u, 4u, v14, 0, 0, 0);
        v5 = pG;
      }
      if ( v4->field_11 )
      {
        v4->SmdObjPtr_0[0]->pos_94.z = v4->SmdObjPtr_0[0]->pos_94.z - v5->deltaTime_70 * 100.0;
        v4->SmdObjPtr_0[1]->pos_94.z = 100.0 * pG->deltaTime_70 + v4->SmdObjPtr_0[1]->pos_94.z;
        if ( v4->origPosZ_8[0] >= (double)v4->SmdObjPtr_0[0]->pos_94.z )
        {
          v4->SmdObjPtr_0[0]->pos_94.z = v4->origPosZ_8[0];
          v4->SmdObjPtr_0[1]->pos_94.z = v4->origPosZ_8[1];
          v4->field_11 = 0;
        }
LABEL_15:
        v7 = v4->SmdObjPtr_0[0];
        newPos.x = v4->SmdObjPtr_0[0]->pos_94.x;
        newPos.y = v7->pos_94.y;
        newPos.z = v7->pos_94.z;
        cModel::setPos(v7, &newPos);
        v8 = v4->SmdObjPtr_0[1];
        v16.x = v8->pos_94.x;
        v16.y = v8->pos_94.y;
        v16.z = v8->pos_94.z;
        cModel::setPos(v8, &v16);
        v9 = v4->satPtr_14[0];
        if ( v9 )
          cSat::setCoord(v9, &v4->SmdObjPtr_0[0]->pos_94, &v4->SmdObjPtr_0[0]->ang_A0);
        v10 = v4->satPtr_14[1];
        if ( v10 )
          cSat::setCoord(v10, &v4->SmdObjPtr_0[1]->pos_94, &v4->SmdObjPtr_0[1]->ang_A0);
        v11 = v4->satPtr_14[2];
        if ( v11 )
          cSat::setCoord(v11, &v4->SmdObjPtr_0[0]->pos_94, &v4->SmdObjPtr_0[0]->ang_A0);
        v12 = v4->satPtr_14[3];
        if ( v12 )
          cSat::setCoord(v12, &v4->SmdObjPtr_0[1]->pos_94, &v4->SmdObjPtr_0[1]->ang_A0);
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
void __cdecl R318ExecSwitchClear()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  double i; // st7
  float v2; // [esp+0h] [ebp-4h]

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SceEventStart(0);
    CameraControl::CutCall(&CamCtrl, 4);
    for ( i = 0.0; ; i = pG->deltaTime_70 + v2 )
    {
      v2 = i;
      if ( v2 >= 30.0 )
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
//======================================================================
void __usercall R318LaserEspInit(int result@<eax>, int a2@<edi>, uint8_t Core_kind)
{
  int v3; // ebx
  cObj *v4; // esi
  int v5; // [esp+0h] [ebp-4h]

  if ( result > 0 )
  {
    v3 = 0x24;
    v5 = result;
    do
    {
      v4 = g_R318_work->innerStruct_0[0].SmdObjPtr_0[v3];
      if ( v4 )
      {
        if ( a2 )
        {
          if ( a2 == 2 )
            g_R318_work->SndHandleId_F8 = SndCall(6u, 0xCu, &v4->pos_94, 0, 0, 0);
        }
        else
        {
          pG->Flags_ROOM_0_174[0] |= 0x20000u;
        }
        EstSet_0(v4, 0xFFFFFFFF, 0, 0, 1u, a2, ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
      }
      ++v3;
      --v5;
    }
    while ( v5 );
  }
}

//======================================================================
// R318EventLaserEnd
// FO: 0x00403C10 | RVA: 0x00404810 | VA: 0x00804810 | address: VERIFIED
// 1.1.0 FO: 0x00404E30 | RVA: 0x00405A30 | VA: 0x00805A30 | code: same
// called by: R318EventLaserMgr, R318EventLaserMove, playerEscape02, playerEscape03, playerEscape04
//======================================================================
void __cdecl R318EventLaserEnd(int a1)
{
  int i; // ebx
  cObj *v2; // esi
  cParts *PartsAddr; // edi
  cParts *v4; // esi
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pAng; // [esp+18h] [ebp-10h] BYREF

  for ( i = 0x24; i < 0x33; ++i )
  {
    v2 = g_R318_work->innerStruct_0[0].SmdObjPtr_0[i];
    if ( v2 )
    {
      v2->be_flag_4 &= ~2u;
      if ( a1 != 4 )
      {
        PartsAddr = GetPartsAddr(v2->childParts_F4, 2u);
        v4 = GetPartsAddr(v2->childParts_F4, 4u);
        Matrix2AxisAngle(PartsAddr->mat_C, &ang);
        Matrix2AxisAngle(v4->mat_C, &pAng);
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
            &v4->world_70,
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
void __cdecl playerEscape02(cPlayer *a1)
{
  uint32_t *pRoom_40; // eax
  uint32_t *v2; // ecx
  uint32_t v3; // edi
  uint32_t v4; // edx
  int r_no_2_FE; // eax
  uint16_t *v6; // edi
  R318_WORK_mb *v7; // ecx
  int v8; // edi
  cModel *v9; // eax
  cModel *pEm[5]; // [esp+14h] [ebp-18h] BYREF

  pRoom_40 = pG->pRoom_40;
  v2 = pRoom_40;
  pEm[0] = (cModel *)((char *)pRoom_40 + pRoom_40[0x2D]);
  pEm[1] = (cModel *)((char *)pRoom_40 + pRoom_40[0x2E]);
  v3 = pRoom_40[0x32];
  pEm[2] = (cModel *)((char *)pRoom_40 + pRoom_40[0x2F]);
  v4 = pRoom_40[0x30];
  pEm[4] = (cModel *)((char *)pRoom_40 + pRoom_40[0x31]);
  r_no_2_FE = a1->r_no_2_FE;
  v6 = (uint16_t *)((char *)v2 + v3);
  pEm[3] = (cModel *)((char *)v2 + v4);
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      return;
  }
  else
  {
    v7 = g_R318_work;
    g_R318_work->playerPos_CC = pPL->pos_94;
    v7->playerAng_D8 = pPL->ang_A0;
    pPL->pos_94.x = 0.0;
    pPL->pos_94.y = 0.0;
    pPL->pos_94.z = 0.0;
    pPL->ang_A0.x = 0.0;
    pPL->ang_A0.y = 0.0;
    pPL->ang_A0.z = 0.0;
    pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
    KeyStop(0xF12000EFCF1000uLL);
    MotionSetCore(a1, &a1->Motion_1D8, v6, 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    v8 = 0;
    g_R318_work->SndId_F4 = SndStrPlayBlock(1, 0xC3, 0.0);
    do
    {
      v9 = *(cModel **)((char *)pEm + (_DWORD)g_R318_work + 4 * v8 + 0x90 - (_DWORD)pEm);
      if ( v9 )
        MotionSetCore(v9, &v9->Motion_1D8, (uint16_t *)pEm[v8], 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
      ++v8;
    }
    while ( v8 < 5 );
    ++a1->r_no_2_FE;
  }
  a1->m_DmgInfo_328.m_Timer_5 = 0x78;
  if ( MotionMove(a1, 0) )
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
void __cdecl playerEscape04(cModel *pEm)
{
  uint32_t *pRoom_40; // eax
  uint32_t *v2; // ecx
  uint32_t v3; // edi
  uint32_t v4; // edx
  int r_no_2_FE; // eax
  uint16_t *v6; // edi
  R318_WORK_mb *v7; // ecx
  int v8; // edi
  cModel *v9; // eax
  cModel *v10[15]; // [esp+14h] [ebp-40h] BYREF

  pRoom_40 = pG->pRoom_40;
  v2 = pRoom_40;
  v10[0] = (cModel *)((char *)pRoom_40 + pRoom_40[0x33]);
  v10[1] = (cModel *)((char *)pRoom_40 + pRoom_40[0x34]);
  v10[2] = (cModel *)((char *)pRoom_40 + pRoom_40[0x35]);
  v10[3] = (cModel *)((char *)pRoom_40 + pRoom_40[0x36]);
  v10[4] = (cModel *)((char *)pRoom_40 + pRoom_40[0x37]);
  v10[5] = (cModel *)((char *)pRoom_40 + pRoom_40[0x38]);
  v10[6] = (cModel *)((char *)pRoom_40 + pRoom_40[0x39]);
  v10[7] = (cModel *)((char *)pRoom_40 + pRoom_40[0x3A]);
  v10[8] = (cModel *)((char *)pRoom_40 + pRoom_40[0x3B]);
  v10[9] = (cModel *)((char *)pRoom_40 + pRoom_40[0x3C]);
  v10[0xA] = (cModel *)((char *)pRoom_40 + pRoom_40[0x3D]);
  v10[0xB] = (cModel *)((char *)pRoom_40 + pRoom_40[0x3E]);
  v3 = pRoom_40[0x51];
  v10[0xC] = (cModel *)((char *)pRoom_40 + pRoom_40[0x3F]);
  v4 = pRoom_40[0x40];
  v10[0xE] = (cModel *)((char *)pRoom_40 + pRoom_40[0x41]);
  r_no_2_FE = pEm->r_no_2_FE;
  v6 = (uint16_t *)((char *)v2 + v3);
  v10[0xD] = (cModel *)((char *)v2 + v4);
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      return;
  }
  else
  {
    v7 = g_R318_work;
    g_R318_work->playerPos_CC = pPL->pos_94;
    v7->playerAng_D8 = pPL->ang_A0;
    pPL->pos_94.x = 0.0;
    pPL->pos_94.y = 0.0;
    pPL->pos_94.z = 0.0;
    pPL->ang_A0.x = 0.0;
    pPL->ang_A0.y = 0.0;
    pPL->ang_A0.z = 0.0;
    pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
    KeyStop(0xF12000EFCF1000uLL);
    MotionSetCore(pEm, &pEm->Motion_1D8, v6, 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    v8 = 0;
    g_R318_work->SndId_F4 = SndStrPlayBlock(1, 0xC6, 0.0);
    do
    {
      v9 = *(cModel **)((char *)v10 + (_DWORD)g_R318_work + 4 * v8 + 0x90 - (_DWORD)v10);
      if ( v9 )
        MotionSetCore(v9, &v9->Motion_1D8, (uint16_t *)v10[v8], 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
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
void __cdecl playerDie(cPlayer *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
      0,
      3u,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    EstSet_0(a1, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    SndCall(6u, 5u, 0, 0, 0, 0);
    pG->playerHpCur_4FB4 = 0;
    PlSetDamageSe(0xA);
    ++a1->r_no_2_FE;
  }
  if ( a1->Motion_1D8.Seq_frame_B8 > 19.700001 && a1->Motion_1D8.Seq_frame_B8 < 20.299999 )
    SndCall(5u, 5u, 0, 0, 0, 0);
  if ( a1->Motion_1D8.Seq_frame_B8 > 22.700001 && a1->Motion_1D8.Seq_frame_B8 < 23.299999 )
    PlSetDamageSe(0xD);
  MotionMove(a1, 0);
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
// E224B0: using guessed type int WPadMode;

//======================================================================
// R318ExecSitMain
// FO: 0x004046F0 | RVA: 0x004052F0 | VA: 0x008052F0 | address: VERIFIED
// 1.1.0 FO: 0x00405910 | RVA: 0x00406510 | VA: 0x00806510 | code: same
// address taken by: R318Init
//======================================================================
void R318ExecSitMain()
{
  cPlayer *v0; // esi
  uint32_t v1; // eax
  R318_WORK_mb *v2; // ecx

  v0 = pPL;
  SceEventStart(0);
  v1 = SndStrReq(1, 0xEB, 0x80000003, 0, 0, 0.0);
  v2 = g_R318_work;
  g_R318_work->SndId_F4 = v1;
  v2->playerPos_CC = pPL->pos_94;
  v2->playerAng_D8 = pPL->ang_A0;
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
  cPlWep::setTrans(v0->Wep_7D8, 0, 1u);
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
void __cdecl R318LaserCallBackFunc(int a1)
{
  int v1; // eax
  cParts *PartsAddr; // edi
  cParts *v3; // eax

  if ( (pG->Flags_ROOM_0_174[0] & 0x20000) != 0 )
  {
    v1 = *(_DWORD *)(a1 + 4);
    if ( (v1 & 2) != 0 )
    {
      if ( v1 )
      {
        PartsAddr = GetPartsAddr(*(cParts **)(a1 + 0xF4), 2u);
        v3 = GetPartsAddr(*(cParts **)(a1 + 0xF4), 4u);
        DrawLaserLine_r318(
          PartsAddr->world_70.x,
          PartsAddr->world_70.y,
          PartsAddr->world_70.z,
          v3->world_70.x,
          v3->world_70.y,
          v3->world_70.z,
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
void __cdecl R318AutoDoorMgr(void *a1)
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
void __cdecl playerEscape03(cPlayer *a1)
{
  uint32_t *pRoom_40; // eax
  uint32_t *v2; // ecx
  uint32_t v3; // ebx
  uint32_t v4; // edx
  cModel *v5; // ebx
  uint32_t v6; // edx
  cModel *v7; // ebx
  uint32_t v8; // edx
  cModel *v9; // ebx
  uint32_t v10; // edx
  cModel *v11; // ebx
  uint32_t v12; // edx
  cModel *v13; // ebx
  uint32_t v14; // edi
  uint32_t v15; // edx
  uint32_t v16; // ebx
  int r_no_2_FE; // eax
  uint16_t *v18; // edi
  uint16_t *v19; // edx
  R318_WORK_mb *v20; // ecx
  uint32_t v21; // eax
  R318_WORK_mb *v22; // ecx
  int v23; // edi
  cModel *v24; // eax
  GLOBAL_WK *v25; // edx
  uint32_t SndHandleId_F8; // ecx
  uint32_t v27; // eax
  R318_WORK_mb *v28; // ecx
  int v29; // edi
  cModel *v30; // eax
  float v31; // [esp+14h] [ebp-48h]
  float v32; // [esp+14h] [ebp-48h]
  cModel *v33[8]; // [esp+18h] [ebp-44h] BYREF
  cModel *pEm[8]; // [esp+38h] [ebp-24h] BYREF

  pRoom_40 = pG->pRoom_40;
  v2 = pRoom_40;
  pEm[0] = (cModel *)((char *)pRoom_40 + pRoom_40[0x6D]);
  v3 = pRoom_40[0x76];
  pEm[1] = (cModel *)((char *)pRoom_40 + pRoom_40[0x6E]);
  pEm[2] = (cModel *)((char *)pRoom_40 + pRoom_40[0x6F]);
  v4 = pRoom_40[0x70];
  v33[0] = (cModel *)((char *)pRoom_40 + v3);
  v5 = (cModel *)((char *)pRoom_40 + pRoom_40[0x77]);
  pEm[3] = (cModel *)((char *)pRoom_40 + v4);
  v6 = pRoom_40[0x71];
  v33[1] = v5;
  v7 = (cModel *)((char *)pRoom_40 + pRoom_40[0x78]);
  pEm[4] = (cModel *)((char *)pRoom_40 + v6);
  v8 = pRoom_40[0x72];
  v33[2] = v7;
  v9 = (cModel *)((char *)pRoom_40 + pRoom_40[0x79]);
  pEm[5] = (cModel *)((char *)pRoom_40 + v8);
  v10 = pRoom_40[0x73];
  v33[3] = v9;
  v11 = (cModel *)((char *)pRoom_40 + pRoom_40[0x7A]);
  pEm[6] = (cModel *)((char *)pRoom_40 + v10);
  v12 = pRoom_40[0x74];
  v33[4] = v11;
  v13 = (cModel *)((char *)pRoom_40 + pRoom_40[0x7B]);
  v14 = pRoom_40[0x75];
  pEm[7] = (cModel *)((char *)pRoom_40 + v12);
  v15 = pRoom_40[0x7E];
  v33[5] = v13;
  v16 = pRoom_40[0x7C];
  v33[7] = (cModel *)((char *)pRoom_40 + pRoom_40[0x7D]);
  r_no_2_FE = a1->r_no_2_FE;
  v18 = (uint16_t *)((char *)v2 + v14);
  v19 = (uint16_t *)((char *)v2 + v15);
  v33[6] = (cModel *)((char *)v2 + v16);
  switch ( r_no_2_FE )
  {
    case 0:
      v20 = g_R318_work;
      g_R318_work->playerPos_CC = pPL->pos_94;
      v20->playerAng_D8 = pPL->ang_A0;
      pPL->pos_94.x = 0.0;
      pPL->pos_94.y = 0.0;
      pPL->pos_94.z = 0.0;
      pPL->ang_A0.x = 0.0;
      pPL->ang_A0.y = 0.0;
      pPL->ang_A0.z = 0.0;
      pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
      KeyStop(0xF12000EFCF1000uLL);
      MotionSetCore(a1, &a1->Motion_1D8, v18, 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
      v21 = SndStrPlayBlock(1, 0xC4, 0.0);
      v22 = g_R318_work;
      v23 = 0;
      g_R318_work->SndId_F4 = v21;
      do
      {
        v24 = *(cModel **)((char *)pEm + (_DWORD)v22 + 4 * v23 + 0x90 - (_DWORD)pEm);
        if ( v24 )
        {
          MotionSetCore(v24, &v24->Motion_1D8, (uint16_t *)pEm[v23], 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
          v22 = g_R318_work;
        }
        ++v23;
      }
      while ( v23 < 8 );
      v22->field_E8 = 0.0;
      v22->deltaTimeRelated_F0 = 0.0;
      ++a1->r_no_2_FE;
      pG->Flags_STOP_0_170 &= ~SPF_KEY;
      goto LABEL_8;
    case 1:
      v22 = g_R318_work;
LABEL_8:
      v25 = pG;
      if ( v22->field_E8 < 10.0 )
      {
        v22->field_E8 = pG->deltaTime_70 + v22->field_E8;
        v25 = pG;
      }
      v31 = v25->deltaTime_70 + 10.0;
      if ( v31 > (double)v22->field_E8 )
      {
        v32 = 10.0 - v25->deltaTime_70;
        if ( v32 < (double)v22->field_E8 )
        {
          v22->field_E8 = v22->field_E8 + v25->deltaTime_70;
          SndHandleId_F8 = v22->SndHandleId_F8;
          if ( SndHandleId_F8 )
          {
            SndStop(SndHandleId_F8, 0);
            g_R318_work->SndHandleId_F8 = 0;
          }
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
          R318LaserEspInit(8, 0, 2u);
          SndCall(6u, 3u, 0, 0, 0, 0);
          v22 = g_R318_work;
        }
      }
      a1->m_DmgInfo_328.m_Timer_5 = 0x78;
      v22->deltaTimeRelated_F0 = pG->deltaTime_70 + v22->deltaTimeRelated_F0;
      if ( v22->deltaTimeRelated_F0 >= 33.0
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
        ++a1->r_no_2_FE;
      }
      else if ( MotionMove(a1, 0) || g_R318_work->deltaTimeRelated_F0 >= 63.0 )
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
      MotionSetCore(a1, &a1->Motion_1D8, v19, 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
      v27 = SndStrPlayBlock(1, 0xC5, 0.0);
      v28 = g_R318_work;
      v29 = 0;
      g_R318_work->SndId_F4 = v27;
      do
      {
        v30 = *(cModel **)((char *)v33 + (_DWORD)v28 + 4 * v29 + 0x90 - (_DWORD)v33);
        if ( v30 )
        {
          MotionSetCore(v30, &v30->Motion_1D8, (uint16_t *)v33[v29], 0, 0, (MOTION_FLAGS_mb)0, 0.0, 0);
          v28 = g_R318_work;
        }
        ++v29;
      }
      while ( v29 < 8 );
      v28->deltaTimeRelated_F0 = 0.0;
      ++a1->r_no_2_FE;
      goto LABEL_26;
    case 3:
LABEL_26:
      a1->m_DmgInfo_328.m_Timer_5 = 0x78;
      if ( MotionMove(a1, 0) )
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
void __cdecl R318EventLaserMove(int a1)
{
  char *v1; // edx
  char *v2; // edi
  uint32_t *pRoom_40; // edi
  uint32_t v4; // edi
  char *v5; // edi
  uint32_t *v6; // edi
  char *v7; // edi
  uint32_t *v8; // edi
  uint32_t v9; // edi
  char *v10; // edi
  float v11; // edx
  uint32_t *v12; // edi
  char *v13; // edi
  int v14; // edx
  char *v15; // edi
  R318_WORK_mb *v16; // eax
  char v17; // bl
  double deltaTime_70; // st7
  int v19; // edi
  uint16_t **v20; // edi
  int v21; // ebx
  int v22; // esi
  cObj *v23; // edi
  uint16_t **v24; // edi
  int v25; // ebx
  int v26; // esi
  DWORD v27; // eax
  int v28; // ebx
  cObj *v29; // esi
  cParts *PartsPtr; // edi
  cParts *v31; // eax
  cObj *v32; // ecx
  cParts *v33; // eax
  cParts *v34; // ebx
  GLOBAL_WK *v35; // edi
  R318_WORK_mb *v36; // eax
  GLOBAL_WK *v37; // esi
  GLOBAL_WK *v38; // ecx
  uint8_t dynamicDifficultyLevel_4F98; // dl
  uint8_t v40; // dl
  R318_WORK_mb *v41; // ecx
  uint32_t SndHandleId_F8; // eax
  cObj *v43; // ebx
  cParts *v44; // eax
  int v45; // edi
  cParts *v46; // esi
  uint8_t v47; // al
  _DWORD v48[5]; // [esp+14h] [ebp-13Ch]
  int v49; // [esp+28h] [ebp-128h]
  int v50; // [esp+2Ch] [ebp-124h]
  int v51; // [esp+30h] [ebp-120h]
  int v52; // [esp+34h] [ebp-11Ch]
  int v53; // [esp+38h] [ebp-118h]
  MOTION_FLAGS_mb attr[2]; // [esp+3Ch] [ebp-114h]
  float v55; // [esp+40h] [ebp-110h]
  _DWORD v56[2]; // [esp+44h] [ebp-10Ch]
  Vec pCross; // [esp+4Ch] [ebp-104h] BYREF
  _DWORD v58[15]; // [esp+58h] [ebp-F8h] BYREF
  _DWORD v59[8]; // [esp+94h] [ebp-BCh] BYREF
  float v60[5]; // [esp+B4h] [ebp-9Ch]
  _DWORD v61[5]; // [esp+C8h] [ebp-88h] BYREF
  _DWORD v62[5]; // [esp+DCh] [ebp-74h]
  _DWORD v63[5]; // [esp+F0h] [ebp-60h] BYREF
  _DWORD v64[5]; // [esp+104h] [ebp-4Ch] BYREF
  _DWORD v65[3]; // [esp+118h] [ebp-38h] BYREF
  _DWORD v66[2]; // [esp+124h] [ebp-2Ch]
  Vec pNorm; // [esp+12Ch] [ebp-24h] BYREF
  float v68[5]; // [esp+138h] [ebp-18h]

  v64[0] = (char *)pG->pRoom_40 + pG->pRoom_40[0x7F];
  v64[1] = (char *)pG->pRoom_40 + pG->pRoom_40[0x80];
  v64[2] = (char *)pG->pRoom_40 + pG->pRoom_40[0x81];
  v64[3] = (char *)pG->pRoom_40 + pG->pRoom_40[0x82];
  v1 = (char *)pG->pRoom_40 + pG->pRoom_40[0x83];
  v56[0] = 0;
  v64[4] = v1;
  memset(&pCross, 0, sizeof(pCross));
  v66[0] = 0;
  memset(&pNorm, 0, sizeof(pNorm));
  v56[1] = v64;
  v66[1] = 5;
  v65[0] = (char *)pG->pRoom_40 + pG->pRoom_40[0x62];
  v2 = (char *)pG->pRoom_40 + pG->pRoom_40[0x63];
  v50 = a1;
  v65[1] = v2;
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
  pRoom_40 = pG->pRoom_40;
  v68[0] = 2000.0;
  v4 = pRoom_40[0x4C];
  v68[1] = 2000.0;
  v5 = (char *)pG->pRoom_40 + v4;
  v68[2] = 4000.0;
  v62[1] = 5;
  v58[0xA] = v5;
  v6 = pG->pRoom_40;
  v68[3] = 1700.0;
  v7 = (char *)pG->pRoom_40 + v6[0x4D];
  v68[4] = 8000.0;
  v62[2] = 5;
  v58[0xB] = v7;
  v60[0] = 100.0;
  v8 = pG->pRoom_40;
  v60[1] = 100.0;
  v9 = v8[0x4E];
  v60[2] = 100.0;
  v10 = (char *)pG->pRoom_40 + v9;
  v11 = *(float *)&v56[a1];
  v60[3] = 2500.0;
  v58[0xC] = v10;
  v12 = pG->pRoom_40;
  v60[4] = 1000.0;
  v13 = (char *)pG->pRoom_40 + v12[0x4F];
  v55 = v11;
  v14 = v66[a1];
  v58[0xD] = v13;
  v15 = (char *)pG->pRoom_40 + pG->pRoom_40[0x50];
  v49 = v14;
  v58[0xE] = v15;
  pG->Flags_ROOM_0_174[0] &= ~0x80000u;
  pG->Flags_ROOM_0_174[0] &= ~0x40000u;
  pG->Flags_ROOM_0_174[0] &= ~0x10000u;
  v16 = g_R318_work;
  g_R318_work->field_E8 = 0.0;
  v48[0] = v65;
  v16->deltaTimeRelated_E4 = 0.0;
  v16->deltaTimeRelated_EC = 0.0;
  v48[1] = v61;
  v48[2] = v63;
  v48[3] = v59;
  v48[4] = v58;
  v62[0] = 3;
  v62[3] = 8;
  v62[4] = 0xF;
  v51 = v62[a1];
  switch ( a1 )
  {
    case 0:
      v52 = 2;
      *(_DWORD *)attr = 4;
      goto LABEL_20;
    case 1:
      v17 = 1;
      v52 = 2;
      *(_DWORD *)attr = 4;
      goto LABEL_8;
    case 3:
      v52 = 1;
      goto LABEL_7;
    case 4:
      v52 = 0;
      v16->deltaTimeRelated_E4 = 256.0;
      deltaTime_70 = pG->deltaTime_70;
      *(float *)attr = 0.0;
      v16->deltaTimeRelated_E4 = 1.0 - deltaTime_70 + 256.0;
      goto LABEL_20;
    default:
      v52 = 0;
LABEL_7:
      v17 = 0;
      *(float *)attr = 0.0;
LABEL_8:
      v19 = 0;
      v53 = 2;
      if ( a1 == 3 )
      {
        v19 = 2;
        v53 = 4;
      }
      else
      {
        SndCall(6u, 3u, 0, 0, 0, 0);
      }
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
      R318LaserEspInit(v51, v19, v53);
      if ( v17 == 1 )
      {
        if ( v49 > 0 )
        {
          v20 = (uint16_t **)LODWORD(v55);
          v21 = 0x90 - LODWORD(v55);
          v53 = v49;
          do
          {
            v22 = *(int *)((char *)g_R318_work->innerStruct_0[0].SmdObjPtr_0 + (_DWORD)v20 + v21);
            if ( v22 )
            {
              MotionSetCore((cModel *)v22, (MOTION_INFO *)(v22 + 0x1D8), *v20, 0, 0, attr[0], 0.0, 0);
              *(_DWORD *)(v22 + 4) |= 2u;
            }
            ++v20;
            --v53;
          }
          while ( v53 );
        }
        v23 = g_R318_work->SmdObjPtr_90[0];
        while ( !MotionGetState(v23) )
          SceSleep(1u);
      }
      v16 = g_R318_work;
LABEL_20:
      if ( v51 > 0 )
      {
        v24 = (uint16_t **)v48[v50];
        v25 = 0x90 - (_DWORD)v24;
        v53 = v51;
        do
        {
          v26 = *(int *)((char *)v16->innerStruct_0[0].SmdObjPtr_0 + (_DWORD)v24 + v25);
          if ( v26 )
          {
            MotionSetCore((cModel *)v26, (MOTION_INFO *)(v26 + 0x1D8), *v24, 0, 0, attr[0], 0.0, 0);
            v16 = g_R318_work;
            *(_DWORD *)(v26 + 4) |= 2u;
          }
          ++v24;
          --v53;
        }
        while ( v53 );
      }
      SceSleep(1u);
      v27 = pG->Flags_ROOM_0_174[0];
      if ( (v27 & 0x80000) == 0 )
      {
        while ( 1 )
        {
          if ( (v27 & 0x40000) == 0 )
          {
            switch ( v52 )
            {
              case 2:
                if ( v51 > 0 )
                {
                  v28 = 0x24;
                  v53 = v51;
                  do
                  {
                    v29 = g_R318_work->innerStruct_0[0].SmdObjPtr_0[v28];
                    if ( v29 )
                    {
                      PartsPtr = cModel::getPartsPtr(v29, 2);
                      v31 = cModel::getPartsPtr(v29, 4);
                      if ( PartsPtr )
                      {
                        if ( v31 )
                        {
                          if ( EmAtkLineHitCk(&PartsPtr->world_70, &v31->world_70, &pCross, &pNorm, 0) )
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
                    --v53;
                  }
                  while ( v53 );
                }
                break;
              case 1:
                v32 = g_R318_work->SmdObjPtr_90[0];
                if ( v32 )
                {
                  v33 = cModel::getPartsPtr(v32, 2);
                  v34 = v33;
                  if ( v33 )
                  {
                    v55 = v33->world_70.x - pPL->pos_94.x;
                    v55 = fabs(v55);
                    if ( v68[v50] >= (double)v55 )
                    {
                      v35 = pG;
                      if ( (pG->Flags_ROOM_0_174[0] & 0x10000) == 0 )
                      {
                        v36 = g_R318_work;
                        g_R318_work->deltaTimeRelated_EC = 60.0;
                        v37 = pG;
                        v36->deltaTimeRelated_EC = 1.0 - pG->deltaTime_70 + 60.0;
                        v38 = pG;
                        if ( pG->dynamicDifficultyLevel_4F98 <= 3u )
                        {
                          v36->deltaTimeRelated_EC = 90.0;
                          v36->deltaTimeRelated_EC = 1.0 - v37->deltaTime_70 + 90.0;
                        }
                        dynamicDifficultyLevel_4F98 = v38->dynamicDifficultyLevel_4F98;
                        if ( dynamicDifficultyLevel_4F98 >= 4u && dynamicDifficultyLevel_4F98 <= 6u )
                        {
                          v36->deltaTimeRelated_EC = 80.0;
                          v36->deltaTimeRelated_EC = 1.0 - v37->deltaTime_70 + 80.0;
                        }
                        v40 = v38->dynamicDifficultyLevel_4F98;
                        if ( v40 >= 7u && v40 <= 9u )
                        {
                          v36->deltaTimeRelated_EC = 70.0;
                          v36->deltaTimeRelated_EC = 1.0 - v37->deltaTime_70 + 70.0;
                        }
                        if ( v38->dynamicDifficultyLevel_4F98 >= 0xAu )
                        {
                          v36->deltaTimeRelated_EC = 60.0;
                          v36->deltaTimeRelated_EC = 1.0 - v37->deltaTime_70 + 60.0;
                        }
                        v35->Flags_ROOM_0_174[0] |= 0x10000u;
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
                        *(_WORD *)&Key.triggerLeft_A = 0;
                        goto LABEL_59;
                      }
                    }
LABEL_60:
                    if ( (pG->Flags_ROOM_0_174[0] & 0x10000) != 0 )
                    {
                      v41 = g_R318_work;
                      g_R318_work->deltaTimeRelated_EC = g_R318_work->deltaTimeRelated_EC - pG->deltaTime_70;
                      if ( v41->deltaTimeRelated_EC <= 0.0
                        || (v55 = v34->world_70.x - pPL->pos_94.x, v55 = fabs(v55), v68[v50] <= (double)v55) )
                      {
                        SndHandleId_F8 = v41->SndHandleId_F8;
                        if ( SndHandleId_F8 )
                        {
                          SndStop(SndHandleId_F8, 0);
                          g_R318_work->SndHandleId_F8 = 0;
                        }
                        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
                        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
                        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
                        R318LaserEspInit(v51, 0, 2u);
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
                v43 = g_R318_work->SmdObjPtr_90[0];
                if ( v43 )
                {
                  v44 = cModel::getPartsPtr(v43, 2);
                  v45 = v50;
                  v46 = v44;
                  if ( v44 )
                  {
                    v47 = pG->dynamicDifficultyLevel_4F98;
                    *(float *)attr = v68[v50];
                    if ( v47 <= 3u )
                      *(float *)attr = *(float *)attr * 1.600000023841858;
                    if ( v47 >= 4u && v47 <= 6u )
                      *(float *)attr = *(float *)attr * 1.399999976158142;
                    if ( v47 >= 7u && v47 <= 9u )
                      *(float *)attr = *(float *)attr * 1.200000047683716;
                    v55 = v46->world_70.x - pPL->pos_94.x;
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
                        *(_WORD *)&Key.triggerLeft_A = 0;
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
                    v55 = v46->world_70.x - pPL->pos_94.x;
                    v55 = fabs(v55);
                    if ( v60[v45] >= (double)v55 )
                    {
                      pG->Flags_ROOM_0_174[0] |= 0x40000u;
                      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
                      QuakeExec(0, 0, 5, 22.0, 2u);
                      SetPlDamage(0, playerDie);
                    }
                  }
                  if ( v45 != 4 && MotionGetState(v43) )
                  {
                    pG->Flags_ROOM_0_174[0] |= 0x80000u;
                    R318EventLaserEnd(v45);
                  }
                }
                break;
            }
          }
          SceSleep(1u);
          v27 = pG->Flags_ROOM_0_174[0];
          if ( (v27 & 0x80000) != 0 )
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
// E224B0: using guessed type int WPadMode;

//======================================================================
// R318ExecSwitchCheckEnd
// FO: 0x00406270 | RVA: 0x00406E70 | VA: 0x00806E70 | address: VERIFIED
// 1.1.0 FO: 0x00407490 | RVA: 0x00408090 | VA: 0x00808090 | code: same
// called by: R318ExecSwitchCheck
//======================================================================
void R318ExecSwitchCheckEnd()
{
  R318_WORK_mb *v0; // eax
  Vec newAng; // [esp+0h] [ebp-10h] BYREF

  pPL->atari_2B4.m_flag_1A |= 0x300u;
  pPL->setNoSuspend(pPL, 0);
  pPL->endEvent(pPL, 0);
  v0 = g_R318_work;
  pPL->pos_94.x = g_R318_work->playerPos_CC.x;
  pPL->pos_94.y = v0->playerPos_CC.y;
  pPL->pos_94.z = v0->playerPos_CC.z;
  pPL->ang_A0.x = v0->playerAng_D8.x;
  pPL->ang_A0.y = v0->playerAng_D8.y;
  pPL->ang_A0.z = v0->playerAng_D8.z;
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
void __cdecl R318EventLaserMgr()
{
  GLOBAL_WK *v0; // eax
  DWORD v1; // ecx

  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    v0 = pG;
    if ( (pG->Flags_ROOM_0_174[2] & 0x10000000) != 0 && (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      if ( g_R318_work->EventLaserMove_TaskPtr_FC )
      {
        SceKill(g_R318_work->EventLaserMove_TaskPtr_FC);
        g_R318_work->EventLaserMove_TaskPtr_FC = 0;
      }
      g_R318_work->EventLaserMove_TaskPtr_FC = SceExec(0x14u, R318EventLaserMove, 0, 0, SCE_PRIO_2, 0);
      v0 = pG;
    }
    if ( (v0->Flags_ROOM_0_174[2] & 0x8000000) != 0 && (v0->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
    {
      v0->Flags_ROOM_0_174[0] |= 0x10000000u;
      R318EventLaserEnd(0);
      if ( g_R318_work->EventLaserMove_TaskPtr_FC )
      {
        SceKill(g_R318_work->EventLaserMove_TaskPtr_FC);
        g_R318_work->EventLaserMove_TaskPtr_FC = 0;
      }
      g_R318_work->EventLaserMove_TaskPtr_FC = SceExec(0x14u, R318EventLaserMove, (void *)1, 0, SCE_PRIO_2, 0);
      v0 = pG;
    }
    if ( (v0->Flags_ROOM_0_174[2] & 0x4000000) != 0 && (v0->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
    {
      v0->Flags_ROOM_0_174[0] |= 0x8000000u;
      R318EventLaserEnd(1);
      if ( g_R318_work->EventLaserMove_TaskPtr_FC )
      {
        SceKill(g_R318_work->EventLaserMove_TaskPtr_FC);
        g_R318_work->EventLaserMove_TaskPtr_FC = 0;
      }
      g_R318_work->EventLaserMove_TaskPtr_FC = SceExec(0x14u, R318EventLaserMove, (void *)2, 0, SCE_PRIO_2, 0);
      v0 = pG;
    }
    if ( (v0->Flags_ROOM_0_174[2] & 0x2000000) != 0 )
    {
      v1 = v0->Flags_ROOM_0_174[0];
      if ( (v1 & 0x400) != 0 && (v1 & 0x4000000) == 0 )
      {
        v0->Flags_ROOM_0_174[0] |= 0x4000000u;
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
//======================================================================
void __stdcall R318ExecSwitchCheck()
{
  DWORD v0; // ecx
  uint32_t *pRoom_40; // eax
  char *v2; // edx
  int v3; // edi
  int v4; // eax
  cModel *v5; // esi
  void *v6; // ebx
  uint32_t *v7; // eax
  uint32_t v8; // esi
  char *v9; // edx
  uint16_t *v10; // esi
  R318_WORK_mb *v11; // ecx
  int i; // edi
  int v13; // esi
  float start_seq_frame; // [esp+8h] [ebp-5Ch]
  cModel *pEm; // [esp+24h] [ebp-40h] BYREF
  char *v16; // [esp+28h] [ebp-3Ch]
  char *v17; // [esp+2Ch] [ebp-38h]
  char *v18; // [esp+30h] [ebp-34h]
  char *v19; // [esp+34h] [ebp-30h]
  char *v20; // [esp+38h] [ebp-2Ch]
  char *v21; // [esp+3Ch] [ebp-28h]
  char *v22; // [esp+40h] [ebp-24h]
  char *v23; // [esp+44h] [ebp-20h]
  char *v24; // [esp+48h] [ebp-1Ch]
  char *v25; // [esp+4Ch] [ebp-18h]
  char *v26; // [esp+50h] [ebp-14h]
  char *v27; // [esp+54h] [ebp-10h]
  char *v28; // [esp+58h] [ebp-Ch]
  char *v29; // [esp+5Ch] [ebp-8h]

  SndCall(6u, 6u, &pPL->pos_94, 0, 0, 0);
  v0 = pG->Flags_ROOM_0_174[0];
  if ( (v0 & 0x1000000) != 0 )
  {
    if ( (v0 & 0x40) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x40u;
      pRoom_40 = pG->pRoom_40;
      pEm = (cModel *)((char *)pRoom_40 + pRoom_40[0x42]);
      v16 = (char *)pRoom_40 + pRoom_40[0x43];
      v17 = (char *)pRoom_40 + pRoom_40[0x44];
      v18 = (char *)pRoom_40 + pRoom_40[0x45];
      v19 = (char *)pRoom_40 + pRoom_40[0x46];
      v20 = (char *)pRoom_40 + pRoom_40[0x47];
      v21 = (char *)pRoom_40 + pRoom_40[0x48];
      v22 = (char *)pRoom_40 + pRoom_40[0x49];
      v23 = (char *)pRoom_40 + pRoom_40[0x4A];
      v24 = (char *)pRoom_40 + pRoom_40[0x4B];
      v25 = (char *)pRoom_40 + pRoom_40[0x4C];
      v26 = (char *)pRoom_40 + pRoom_40[0x4D];
      v27 = (char *)pRoom_40 + pRoom_40[0x4E];
      v2 = (char *)pRoom_40 + pRoom_40[0x4F];
      v29 = (char *)pRoom_40 + pRoom_40[0x50];
      v3 = 0;
      v4 = 0x90 - (_DWORD)&pEm;
      v28 = v2;
      do
      {
        v5 = *(cModel **)((char *)&pEm + (_DWORD)g_R318_work + 4 * v3 + v4);
        if ( v5 )
        {
          v6 = *(&pEm + v3);
          start_seq_frame = (float)(FcvGetMaxFrame(v6) - 0x14);
          MotionSetCore(v5, &v5->Motion_1D8, (uint16_t *)v6, 0, 0, (MOTION_FLAGS_mb)0, start_seq_frame, 0);
          v4 = 0x90 - (_DWORD)&pEm;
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
    v7 = pG->pRoom_40;
    pEm = (cModel *)((char *)v7 + v7[0x52]);
    v16 = (char *)v7 + v7[0x53];
    v17 = (char *)v7 + v7[0x54];
    v18 = (char *)v7 + v7[0x55];
    v19 = (char *)v7 + v7[0x56];
    v20 = (char *)v7 + v7[0x57];
    v21 = (char *)v7 + v7[0x58];
    v8 = v7[0x61];
    v22 = (char *)v7 + v7[0x59];
    v23 = (char *)v7 + v7[0x5A];
    v24 = (char *)v7 + v7[0x5B];
    v25 = (char *)v7 + v7[0x5C];
    v26 = (char *)v7 + v7[0x5D];
    v27 = (char *)v7 + v7[0x5E];
    v9 = (char *)v7 + v7[0x5F];
    v10 = (uint16_t *)((char *)v7 + v8);
    v11 = g_R318_work;
    v29 = (char *)v7 + v7[0x60];
    v28 = v9;
    g_R318_work->playerPos_CC = pPL->pos_94;
    v11->playerAng_D8 = pPL->ang_A0;
    pPL->pos_94.x = 0.0;
    pPL->pos_94.y = 0.0;
    pPL->pos_94.z = 0.0;
    pPL->ang_A0.x = 0.0;
    pPL->ang_A0.y = 0.0;
    pPL->ang_A0.z = 0.0;
    pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
    pPL->beginEvent(pPL, 0);
    pPL->setNoSuspend(pPL, 1);
    MotionSetCore(pPL, &pPL->Motion_1D8, v10, 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    MotionMove(pPL, 0);
    for ( i = 0; i < 0xF; ++i )
    {
      v13 = *(int *)((char *)&pEm + (_DWORD)g_R318_work + 4 * i + 0x90 - (_DWORD)&pEm);
      if ( v13 )
      {
        MotionSetCore(
          (cModel *)v13,
          (MOTION_INFO *)(v13 + 0x1D8),
          (uint16_t *)*(&pEm + i),
          0,
          0,
          (MOTION_FLAGS_mb)0,
          0.0,
          0);
        *(_DWORD *)(v13 + 4) |= 2u;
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
void __cdecl R226EventLaserStEnd()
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
//======================================================================
void __stdcall R318EventLaserStMain()
{
  R318_WORK_mb *v0; // esi
  uint32_t *pRoom_40; // eax
  float v2; // edx
  float v3; // eax
  int v4; // edi
  int v5; // esi
  cObj *v6; // esi
  Vec pEm; // [esp+1Ch] [ebp-10h] BYREF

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
    v0 = g_R318_work;
    if ( g_R318_work->innerStruct_0[0].SmdObjPtr_0[0] )
    {
      if ( g_R318_work->innerStruct_0[0].SmdObjPtr_0[1] )
      {
        g_R318_work->innerStruct_0[0].SmdObjPtr_0[0]->pos_94.z = g_R318_work->innerStruct_0[0].SmdObjPtr_0[0]->pos_94.z
                                                               - pG->deltaTime_70 * 100.0;
        for ( v0->innerStruct_0[0].SmdObjPtr_0[1]->pos_94.z = 100.0 * pG->deltaTime_70
                                                            + v0->innerStruct_0[0].SmdObjPtr_0[1]->pos_94.z;
              v0->innerStruct_0[0].origPosZ_8[0] < (double)v0->innerStruct_0[0].SmdObjPtr_0[0]->pos_94.z;
              v0->innerStruct_0[0].SmdObjPtr_0[1]->pos_94.z = 100.0 * pG->deltaTime_70
                                                            + v0->innerStruct_0[0].SmdObjPtr_0[1]->pos_94.z )
        {
          SceSleep(1u);
          v0->innerStruct_0[0].SmdObjPtr_0[0]->pos_94.z = v0->innerStruct_0[0].SmdObjPtr_0[0]->pos_94.z
                                                        - pG->deltaTime_70 * 100.0;
        }
        v0->innerStruct_0[0].SmdObjPtr_0[0]->pos_94.z = v0->innerStruct_0[0].origPosZ_8[0];
        v0->innerStruct_0[0].SmdObjPtr_0[1]->pos_94.z = v0->innerStruct_0[0].origPosZ_8[1];
        R318AutoDoorReset(0);
        EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
        EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
        pRoom_40 = pG->pRoom_40;
        LODWORD(pEm.x) = (char *)pRoom_40 + pRoom_40[0x84];
        LODWORD(v2) = (char *)pRoom_40 + pRoom_40[0x85];
        LODWORD(v3) = (char *)pRoom_40 + pRoom_40[0x86];
        v4 = 0;
        pEm.y = v2;
        pEm.z = v3;
        do
        {
          v5 = *(_DWORD *)((char *)&pEm.x + (_DWORD)g_R318_work + 4 * v4 + 0x90 - (_DWORD)&pEm);
          if ( v5 )
          {
            MotionSetCore(
              (cModel *)v5,
              (MOTION_INFO *)(v5 + 0x1D8),
              *((uint16_t **)&pEm.x + v4),
              0,
              0,
              (MOTION_FLAGS_mb)0,
              0.0,
              0);
            *(_DWORD *)(v5 + 4) |= 2u;
          }
          ++v4;
        }
        while ( v4 < 3 );
        pG->Flags_ROOM_0_174[0] |= 0x20u;
        R318LaserEspInit(3, 0, 2u);
        SndCall(6u, 3u, 0, 0, 0, 0);
        v6 = g_R318_work->SmdObjPtr_90[0];
        if ( v6 && !MotionGetState(g_R318_work->SmdObjPtr_90[0]) )
        {
          do
            SceSleep(1u);
          while ( !MotionGetState(v6) );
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
void __cdecl R318Init()
{
  int v0; // edi
  cObj *v1; // esi
  R318_WORK_mb *v2; // eax
  Vec pos; // [esp+0h] [ebp-1Ch] BYREF
  Vec ang; // [esp+Ch] [ebp-10h] BYREF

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
  if ( pG->prevRoomId_4FB0 == 0x31A )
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
    v1 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
           &pos,
           &ang,
           0x10u,
           1);
    v2 = g_R318_work;
    g_R318_work->innerStruct_0[0].SmdObjPtr_0[v0] = v1;
    if ( v1 )
    {
      cObjScr::SetCallBack((cObjScr *)v1, R318LaserCallBackFunc);
      v2 = g_R318_work;
      v1->be_flag_4 = v1->be_flag_4 & 0xFFFFEFFD | 0x1000;
      v1->LightInfo_164.EnableMask_50 = 4;
    }
    ++v0;
  }
  while ( v0 < 0x33 );
  v2->SndId_F4 = 0;
  v2->SndHandleId_F8 = 0;
  v2->EventLaserMove_TaskPtr_FC = 0;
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
// 81FC58: using guessed type float flt_81FC58;
// 87C270: using guessed type float flt_87C270;

