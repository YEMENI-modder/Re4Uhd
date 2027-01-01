// st3/r30d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x00415B00 .. 0x006FF170

#include "bio4.h"

// ---- Globals used only by this file ----
char byte_8203BC[] = { '\x04' }; // weak | EXE VA 0x00C1CB54 (1.1.0: 0x00C203BC) LIKELY
EST_ID byte_8203CC[4] = { 219u, 15u, 201u, 64u }; // weak | EXE VA 0x00C1CB64 (1.1.0: 0x00C203CC) VERIFIED
float flt_8203D0 = 1.5707964; // weak | EXE VA 0x00C1CB68 (1.1.0: 0x00C203D0) VERIFIED
R30D_WORK_mb *g_R30d_work; // EXE VA 0x00C78AA8 (1.1.0: 0x00C7C328) LIKELY
float flt_87C32C; // weak | EXE VA 0x00C78AAC (1.1.0: 0x00C7C32C) VERIFIED
float flt_87C330; // weak | EXE VA 0x00C78AB0 (1.1.0: 0x00C7C330) VERIFIED
float flt_87C334; // weak | EXE VA 0x00C78AB4 (1.1.0: 0x00C7C334) VERIFIED
float flt_87C338; // weak | EXE VA 0x00C78AB8 (1.1.0: 0x00C7C338) VERIFIED

//======================================================================
// R30dMain
// FO: 0x00415B00 | RVA: 0x00416700 | VA: 0x00816700 | address: VERIFIED
// 1.1.0 FO: 0x00416D20 | RVA: 0x00417920 | VA: 0x00817920 | code: same
// address taken by: prologSt3
//======================================================================
void R30dMain()
{
  R30D_WORK_mb *r30dWork;
  int i;
  cEmSwitch *emSwitch;
  int flagsRoom;
  R30D_WORK_mb *r30dWork2;
  cEm *ppEm;
  cEm *em;

  r30dWork = g_R30d_work;
  g_R30d_work->deltaTimeRelated_0[0] = g_R30d_work->deltaTimeRelated_0[0] - pG->deltaTime_70;
  if ( r30dWork->deltaTimeRelated_0[0] < 0.0 )
    r30dWork->deltaTimeRelated_0[0] = 0.0;
  r30dWork->deltaTimeRelated_0[1] = r30dWork->deltaTimeRelated_0[1] - pG->deltaTime_70;
  if ( r30dWork->deltaTimeRelated_0[1] < 0.0 )
    r30dWork->deltaTimeRelated_0[1] = 0.0;
  getRoomEtcSwitch(8u, (cEmSwitch **)&ppEm, 1);
  getRoomEtcSwitch(0xAu, (cEmSwitch **)&em, 1);
  for ( i = 0; i < 1; ++i )
  {
    emSwitch = (cEmSwitch *)*(&ppEm + i);
    if ( emSwitch )
    {
      if ( cEmSwitch::ckOpen(emSwitch) )
      {
        r30dWork2 = g_R30d_work;
        g_R30d_work->deltaTimeRelated_0[i] = 450.0;
        r30dWork2->deltaTimeRelated_0[i] = 1.0 - pG->deltaTime_70 + 450.0;
      }
      else if ( g_R30d_work->deltaTimeRelated_0[i] <= 0.0 && !i )
      {
        if ( (flagsRoom = pG->Flags_ROOM_0_174[2], flagsRoom >= 0) && (flagsRoom & 0x10000000) != 0
          || (flagsRoom & 0x40000000) == 0 && (flagsRoom & 0x8000000) != 0 )
        {
          cEmSwitch::setOpen((cEmSwitch *)ppEm);
        }
      }
    }
  }
}

//======================================================================
// r30d_OpenedBoxTreasure
// FO: 0x00415C30 | RVA: 0x00416830 | VA: 0x00816830 | address: VERIFIED
// 1.1.0 FO: 0x00416E50 | RVA: 0x00417A50 | VA: 0x00817A50 | code: same
// address taken by: R30dInit
//======================================================================
void r30d_OpenedBoxTreasure(int no)
{
  switch ( no )
  {
    case 0x80:
      OpenBoxMain(OpenBoxLR, 1, 0x1C, 0x1A, 0x1B, 0xFFFFFFFF);
      break;
    case 0x81:
      OpenBoxMain(OpenBoxL, 1, 0, 0x1C, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x87:
      OpenBoxMain(OpenBoxL, 1, 0x1C, 0x3E, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
  }
}

//======================================================================
// r30d_OpenBoxTreasure
// FO: 0x00415CB0 | RVA: 0x004168B0 | VA: 0x008168B0 | address: VERIFIED
// 1.1.0 FO: 0x00416ED0 | RVA: 0x00417AD0 | VA: 0x00817AD0 | code: same
// address taken by: R30dInit
//======================================================================
void r30d_OpenBoxTreasure(int no)
{
  switch ( no )
  {
    case 0x80:
      OpenBoxMain(OpenBoxLR, 0, 0x1C, 0x1A, 0x1B, 0xFFFFFFFF);
      break;
    case 0x81:
      OpenBoxMain(OpenBoxL, 0, 0, 0x1C, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x87:
      OpenBoxMain(OpenBoxL, 0, 0x1C, 0x3E, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
  }
}

//======================================================================
// R30dShutterPowerEnd
// FO: 0x00415D30 | RVA: 0x00416930 | VA: 0x00816930 | address: VERIFIED
// 1.1.0 FO: 0x00416F50 | RVA: 0x00417B50 | VA: 0x00817B50 | code: same
// address taken by: R30dShutterPowerMain
//======================================================================
void R30dShutterPowerEnd()
{
  cModel *model;
  Vec newPos;

  getRoomEtcBarred(0xDu, (cEmBarred **)&model, 1);
  if ( model )
  {
    newPos.x = model->pos_94.x;
    newPos.y = flt_87C334;
    newPos.z = model->pos_94.z;
    cModel::setPos(model, &newPos);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R30dDoorCheck
// FO: 0x00415DD0 | RVA: 0x004169D0 | VA: 0x008169D0 | address: VERIFIED
// 1.1.0 FO: 0x00416FF0 | RVA: 0x00417BF0 | VA: 0x00817BF0 | code: same
// address taken by: R30dInit
//======================================================================
void R30dDoorCheck()
{
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R30D_TO_R30F_DOOR) != 0 )
    SceAtExecute(1u);
  else
    SceUpCut(0, 0xFFFFFFFF, 2, UP_CUT_ATTR_NONE);
}

//======================================================================
// R30dTimerDisp
// FO: 0x00415E10 | RVA: 0x00416A10 | VA: 0x00816A10 | address: VERIFIED
// 1.1.0 FO: 0x00417030 | RVA: 0x00417C30 | VA: 0x00817C30 | code: same
// address taken by: R30dCoopSwitch
//======================================================================
void R30dTimerDisp()
{
  R30D_WORK_mb *r30dWork;
  double v1;
  uint32_t *v2;
  float *v3;

  r30dWork = g_R30d_work;
  v1 = 0.0;
  v2 = &g_R30d_work->field_14;
  g_R30d_work->field_14 = 4;
  *(float *)&r30dWork->field_18 = 0.0;
  v3 = (float *)&r30dWork->field_18;
  pG->Flags_ROOM_0_174[0] &= ~0x10000000u;
  while ( 1 )
  {
    *v3 = *v3 - pG->deltaTime_70;
    if ( v1 < *v3 )
      goto LABEL_6;
    if ( (--*v2 & 0x80000000) != 0 )
      break;
    *v3 = 30.0;
    *v3 = 1.0 - pG->deltaTime_70 + 30.0;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, byte_8203BC[4 * *v2], ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    if ( *v2 )
    {
      SndCall(6u, 7u, 0, 0, 0, 0);
    }
    else
    {
      pG->Flags_ROOM_0_174[0] |= 0x10000000u;
      SndCall(6u, 8u, 0, 0, 0, 0);
    }
LABEL_6:
    SceSleep(1u);
    v1 = 0.0;
  }
  *v3 = v1;
  *v2 = 0;
}

//======================================================================
// funcAshleySwitch
// FO: 0x00415F50 | RVA: 0x00416B50 | VA: 0x00816B50 | address: VERIFIED
// 1.1.0 FO: 0x00417170 | RVA: 0x00417D70 | VA: 0x00817D70 | code: same
// address taken by: R30dCoopSwitch
//======================================================================
void funcAshleySwitch(cSubChar *partner)
{
  if ( pSUB )
    cModel::motionMove(partner);
}

//======================================================================
// funcAshleyShutter
// FO: 0x00415F70 | RVA: 0x00416B70 | VA: 0x00816B70 | address: VERIFIED
// 1.1.0 FO: 0x00417190 | RVA: 0x00417D90 | VA: 0x00817D90 | code: same
// address taken by: R30dShutterFrontEvent
//======================================================================
void funcAshleyShutter(cSubChar *partner)
{
  uint32_t *pRoom;
  Vec newAng;

  if ( pSUB )
  {
    switch ( partner->r_no_2_FE )
    {
      case 0:
        newAng.x = 0.0;
        newAng.y = 0.0;
        newAng.z = 0.0;
        cModel::setAng(partner, &newAng);
        partner->atari_2B4.m_flag_1A &= 0xFCFFu;
        cModel::motionSet(
          partner,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2D]),
          1u,
          0,
          (MOTION_FLAGS_mb)0x101u,
          0);
        cModel::motionMove(partner);
        SndCall(6u, 6u, &partner->pos_94, 0, 0, 0);
        break;
      case 1:
        if ( !cModel::motionMove(partner) )
          goto LABEL_13;
        cModel::motionSet(
          partner,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2E]),
          3u,
          0,
          (MOTION_FLAGS_mb)0x101u,
          0);
        break;
      case 2:
        if ( !cModel::motionMove(partner) )
          goto LABEL_13;
        pRoom = pG->pRoom_40;
        if ( pG->plCostume_4FC9 == 2 )
          cModel::motionSet(partner, (uint16_t *)((char *)pRoom + pRoom[0x30]), 3u, 0, (MOTION_FLAGS_mb)0x101u, 0);
        else
          cModel::motionSet(partner, (uint16_t *)((char *)pRoom + pRoom[0x2F]), 3u, 0, (MOTION_FLAGS_mb)0x101u, 0);
        break;
      case 3:
        if ( !cModel::motionMove(partner) )
          goto LABEL_13;
        Flags_ROOM_SetBit(1u);
        partner->atari_2B4.m_flag_1A |= 0x300u;
        break;
      default:
        goto LABEL_13;
    }
    ++partner->r_no_2_FE;
LABEL_13:
    cAtariInfo::setPriority(&pSUB->atari_2B4, PRI_LV3);
  }
}

//======================================================================
// r30d_SceBgmCheck
// FO: 0x00416150 | RVA: 0x00416D50 | VA: 0x00816D50 | address: VERIFIED
// 1.1.0 FO: 0x00417370 | RVA: 0x00417F70 | VA: 0x00817F70 | code: same
// GameCube name: SceBgmCheck
// address taken by: R30dInit
//======================================================================
void r30d_SceBgmCheck()
{
  char i;

  for ( i = 0; ; i = 1 )
  {
    while ( SceCkFindPL(0) != 1 )
    {
      if ( i == 1 )
      {
        SndRoomStrStop(3);
        i = 0;
      }
LABEL_7:
      SceSleep(1u);
    }
    if ( i )
      goto LABEL_7;
    SndRoomStrStart(1u, 0, 1);
    SceSleep(1u);
  }
}

//======================================================================
// R30dShutterPowerMain
// FO: 0x004161C0 | RVA: 0x00416DC0 | VA: 0x00816DC0 | address: VERIFIED
// 1.1.0 FO: 0x004173E0 | RVA: 0x00417FE0 | VA: 0x00817FE0 | code: same
// address taken by: R30dInit
//======================================================================
void R30dShutterPowerMain()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  int v1;
  int v2;
  cModel *model;
  cModel *model2;
  cModel *model3;
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
    SceAtSetEnable(0x14u, 0);
    SceEventStart(1);
    SceSetEventCancel(1, R30dShutterPowerEnd, 0, 0xFFFFFFFF, 1);
    SceMesCamSndSet(5, 0xFFFFFFFF, 1, UP_CUT_ATTR_NONE);
    CameraControl::CutCall(&CamCtrl, 8);
    getRoomEtcBarred(0xDu, (cEmBarred **)&model3, 1);
    if ( model3 )
    {
      SndCall(6u, 5u, &model3->pos_94, 0, 0, 0);
      v1 = 0;
      model2 = 0;
      do
      {
        newPos.x = model3->pos_94.x;
        newPos.y = (flt_87C334 - 0.0) * (double)(int)model2 / 30.0 + 0.0;
        newPos.z = model3->pos_94.z;
        cModel::setPos(model3, &newPos);
        SceSleep(1u);
        model2 = (cModel *)++v1;
      }
      while ( v1 < 0x1E );
      newPos.x = model3->pos_94.x;
      newPos.y = flt_87C334;
      newPos.z = model3->pos_94.z;
      cModel::setPos(model3, &newPos);
      v2 = 0xA;
      do
      {
        model = model3;
        newPos.x = model3->pos_94.x;
        newPos.y = fRand1_1() * 20.0 + flt_87C334;
        newPos.z = model3->pos_94.z;
        cModel::setPos(model, &newPos);
        SceSleep(1u);
        --v2;
      }
      while ( v2 );
      newPos.x = model3->pos_94.x;
      newPos.y = flt_87C334;
      newPos.z = model3->pos_94.z;
      cModel::setPos(model3, &newPos);
    }
    SceMesCamSndSet(6, 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    getRoomEtcBarred(0xDu, (cEmBarred **)&model2, 1);
    if ( model2 )
    {
      newPos.x = model2->pos_94.x;
      newPos.y = flt_87C334;
      newPos.z = model2->pos_94.z;
      cModel::setPos(model2, &newPos);
    }
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    SceExit();
  }
}

//======================================================================
// R30dShutterFrontEvent
// FO: 0x00416490 | RVA: 0x00417090 | VA: 0x00817090 | address: VERIFIED
// 1.1.0 FO: 0x004176B0 | RVA: 0x004182B0 | VA: 0x008182B0 | code: same
// address taken by: R30dInit
//======================================================================
void R30dShutterFrontEvent()
{
  SCE_AT_DATA *atData;
  ROOM_SAVE_DATA *RoomSavePtr;
  cSubChar *partner;
  int v3;
  int v4;
  cSubChar *partner2;
  int v6;
  cModel *model;
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
    {
      if ( (pG->Flags_ROOM_0_174[2] & 0x100000) != 0 )
      {
        SceAtSetEnable(0x18u, 0);
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x8000000u;
        pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_09;
        pSUB->m_DmgInfo_328.m_Timer_5 = 0x80;
        SubCharMoveTo(2670.0, 0.0, 15200.0, 0.0, 0);
        while ( (SubCharGetStatus() & 0x800000) == 0 )
          SceSleep(1u);
        SetSubAux(funcAshleyShutter, 0);
        while ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
          SceSleep(1u);
        SubCharMoveTo(3944.0, 0.0, 17837.0, 193.0, 0);
        while ( (SubCharGetStatus() & 0x800000) == 0 )
          SceSleep(1u);
        partner = pSUB;
        pSUB->r_no_0_FC = 0;
        *(uint16_t *)&partner->r_no_1_FD = 0;
        partner->r_no_3_FF = 0;
        SubCharCtrl(SCC_STAY, 0);
        v3 = 0x28;
        do
        {
          SceSleep(1u);
          --v3;
        }
        while ( v3 );
        SndCall(6u, 0x23u, &pSUB->pos_94, 0, 0, 0);
        v4 = 0x14;
        do
        {
          SceSleep(1u);
          --v4;
        }
        while ( v4 );
        getRoomEtcBarred(0xDu, (cEmBarred **)&model, 1);
        if ( model )
        {
          SndCall(6u, 0x24u, &model->pos_94, 0, 0, 0);
          v6 = 0;
          do
          {
            newPos.x = model->pos_94.x;
            newPos.y = flt_87C330 + (flt_87C32C - flt_87C330) * (double)v6 / 30.0;
            newPos.z = model->pos_94.z;
            cModel::setPos(model, &newPos);
            SceSleep(1u);
            v6 = ++v4;
          }
          while ( v4 < 0x1E );
          newPos.x = model->pos_94.x;
          newPos.y = flt_87C32C;
          newPos.z = model->pos_94.z;
          cModel::setPos(model, &newPos);
          SndCall(6u, 0x25u, &model->pos_94, 0, 0, 0);
        }
        cDmgInfo::clear(&pSUB->m_DmgInfo_328);
        partner2 = pSUB;
        pSUB->r_no_0_FC = 0;
        *(uint16_t *)&partner2->r_no_1_FD = 0;
        partner2->r_no_3_FF = 0;
        SubCharCtrl(SCC_CHASE, 0);
      }
      else
      {
        SceUpCut(0xB, 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
      }
    }
    else
    {
      SceUpCut(0xA, 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
      pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      atData = SceAtPtr(0x18u);
      if ( atData )
        atData->act_type_4A = ACT_THROUGH_OTHER;
    }
  }
  else
  {
    SceUpCut(9, 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
  }
}

//======================================================================
// R30dCoopSwitch
// FO: 0x004168D0 | RVA: 0x004174D0 | VA: 0x008174D0 | address: VERIFIED
// 1.1.0 FO: 0x00417AF0 | RVA: 0x004186F0 | VA: 0x008186F0 | code: same
// address taken by: R30dInit
//======================================================================
void R30dCoopSwitch()
{
  R30D_WORK_mb *r30dWork;
  DWORD flagsRoom;
  cObj *SmdObjPtr;
  cObj *SmdObjPtr2;
  Vec *newAng2;
  cObj *SmdObjPtr3;
  cObj *SmdObjPtr4;
  R30D_WORK_mb *r30dWork2;
  GLOBAL_WK *game;
  uint32_t v9;
  uint32_t v10;
  int i;
  cModel *pEm;
  EST_ID *v13;
  uint32_t v14;
  uint32_t v15;
  int k;
  cModel *pEm2;
  uint32_t v18;
  int j;
  cModel *pEm3;
  cSubChar *partner;
  float v22[3];
  Vec newAng;
  Vec vec2;
  Vec newPos;

  r30dWork = g_R30d_work;
  g_R30d_work->field_8 = 0;
  r30dWork->field_C = 0;
  r30dWork->field_10 = 0;
  r30dWork->field_14 = 0;
  r30dWork->field_18 = 0;
  if ( !pSUB )
    return;
  flagsRoom = pG->Flags_ROOM_0_174[2];
  if ( ((flagsRoom & 0x1000000) == 0 || (flagsRoom & 0x200000) == 0) && ((flagsRoom & 0x800000) == 0 || (flagsRoom & 0x400000) == 0) )
  {
    SceUpCut(1, 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
    return;
  }
  CameraControl::CutCall(&CamCtrl, 7);
  pPL->beginEvent(pPL, 0);
  SetSubAux(funcAshleySwitch, 0);
  if ( (pG->Flags_ROOM_0_174[2] & 0x1000000) != 0 )
  {
    SmdObjPtr = g_R30d_work->SmdObjPtr_1C[1];
    if ( SmdObjPtr )
    {
      newPos.x = SmdObjPtr->pos_94.x - 828.7899780273438;
      newPos.y = 0.0;
      newPos.z = SmdObjPtr->pos_94.z - 55.0;
      cModel::setPos(pPL, &newPos);
      newPos.x = 0.0;
      newPos.y = 1.5707964;
      newPos.z = 0.0;
      cModel::setAng(pPL, &newPos);
    }
    SmdObjPtr2 = g_R30d_work->SmdObjPtr_1C[0];
    if ( !SmdObjPtr2 )
      goto LABEL_16;
    newPos.x = SmdObjPtr2->pos_94.x - 619.9199829101562;
    newPos.y = 0.0;
    newPos.z = SmdObjPtr2->pos_94.z + 12.80000019073486;
    cModel::setPos(pSUB, &newPos);
    newAng2 = &vec2;
    vec2.x = 0.0;
    vec2.y = 1.5707964;
    vec2.z = 0.0;
  }
  else
  {
    SmdObjPtr3 = g_R30d_work->SmdObjPtr_1C[0];
    if ( SmdObjPtr3 )
    {
      vec2.x = SmdObjPtr3->pos_94.x - 828.7899780273438;
      vec2.y = 0.0;
      vec2.z = SmdObjPtr3->pos_94.z - 55.0;
      cModel::setPos(pPL, &vec2);
      newAng.x = 0.0;
      newAng.y = 1.5707964;
      newAng.z = 0.0;
      cModel::setAng(pPL, &newAng);
    }
    SmdObjPtr4 = g_R30d_work->SmdObjPtr_1C[1];
    if ( !SmdObjPtr4 )
      goto LABEL_16;
    newAng.x = SmdObjPtr4->pos_94.x - 619.9199829101562;
    newAng.y = 0.0;
    newAng.z = SmdObjPtr4->pos_94.z + 12.80000019073486;
    cModel::setPos(pSUB, &newAng);
    newAng2 = (Vec *)v22;
    v22[0] = 0.0;
    v22[1] = 1.5707964;
    v22[2] = 0.0;
  }
  cModel::setAng(pSUB, newAng2);
LABEL_16:
  r30dWork2 = g_R30d_work;
  r30dWork->field_8 = 0;
  r30dWork->field_C = 0;
  r30dWork2->R30dTimerDisp_Task_3C = 0;
  SceUpCut(2, 6, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
  CameraControl::CutCall(&CamCtrl, 7);
  r30dWork->field_10 = 1;
  while ( (PlGetStatus() & 0x20000) != 0 )
  {
    if ( (SubCharGetStatus() & 0x1000000) == 0 )
      break;
    game = pG;
    if ( (pG->Flags_STATUS_0_501C[0] & STA_DIEDEMO) != 0 || KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL) )
      break;
    v9 = r30dWork->field_8;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 && !r30dWork->field_C && MotionGetState(pPL) )
        {
          if ( g_R30d_work->R30dTimerDisp_Task_3C )
            SceKill(g_R30d_work->R30dTimerDisp_Task_3C);
          g_R30d_work->R30dTimerDisp_Task_3C = 0;
          SceUpCut(4, 6, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
          r30dWork->field_10 = 0;
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
          for ( i = 7; i < 9; ++i )
          {
            pEm = (cModel *)LODWORD(g_R30d_work->deltaTimeRelated_0[i]);
            if ( pEm )
              MotionSetCore(
                pEm,
                &pEm->Motion_1D8,
                (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
                0,
                0,
                (MOTION_FLAGS_mb)1u,
                0.0,
                0);
          }
        }
      }
      else if ( !r30dWork->field_C && MotionGetState(pPL) )
      {
        SceAtSetEnable(0x10u, 0);
        SceAtSetEnable(0x11u, 0);
        if ( g_R30d_work->R30dTimerDisp_Task_3C )
          SceKill(g_R30d_work->R30dTimerDisp_Task_3C);
        g_R30d_work->R30dTimerDisp_Task_3C = 0;
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
        EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
        v13 = (EST_ID *)byte_8203BC;
        do
        {
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, *v13, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
          v13 += 4;
        }
        while ( (int)v13 < (int)byte_8203CC );
        if ( !Flags_ROOM_CheckBit(3u) )
          SndCall(6u, 9u, 0, 0, 0, 0);
        Flags_KEY_LOCK_SetBit(0x15 /* KYF_R30D_TO_R30F_DOOR */);
        Flags_KEY_LOCK_SetBit(0x64 /* KYF_ST3_10 */);
        SceUpCut(3, 6, 4, UP_CUT_ATTR_NONE);
        r30dWork->field_10 = 0;
      }
      goto LABEL_65;
    }
    v14 = r30dWork->field_C;
    if ( !v14 )
    {
      cModel::motionSet(pPL, (uint16_t *)((char *)game->pRoom_40 + game->pRoom_40[0x21]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
      cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
      for ( j = 7; j < 9; ++j )
      {
        pEm3 = (cModel *)LODWORD(g_R30d_work->deltaTimeRelated_0[j]);
        if ( pEm3 )
          MotionSetCore(
            pEm3,
            &pEm3->Motion_1D8,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]),
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
      }
      goto LABEL_64;
    }
    v15 = v14 - 1;
    if ( v15 )
    {
      if ( v15 == 1 )
      {
        if ( !FixedFrame::operator==((float *)&r30dWork->field_18, 0) || r30dWork->field_14 )
        {
          cActionButton::setWii(
            &ActBtn,
            ACT_OPERATION,
            SCE_PRIO_5,
            0,
            0,
            ACTCTR_ENFORCE_EXEC,
            DISP_A_NORMAL,
            DISP_A_NORMAL,
            ACT_FUNC_NORMAL,
            0);
          if ( !KeyTrgCheck(KEY_A) )
            goto LABEL_65;
          cModel::motionSet(
            pPL,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
            5u,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
          cModel::motionSet(
            pSUB,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]),
            5u,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
          for ( k = 7; k < 9; ++k )
          {
            pEm2 = (cModel *)LODWORD(g_R30d_work->deltaTimeRelated_0[k]);
            if ( pEm2 )
              MotionSetCore(
                pEm2,
                &pEm2->Motion_1D8,
                (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
                0,
                0,
                (MOTION_FLAGS_mb)1u,
                0.0,
                0);
          }
          SndCall(6u, 3u, &pPL->pos_94, 0, 0, 0);
          v18 = r30dWork->field_14;
          if ( v18 == 1 && FixedFrame::operator<=((float *)&r30dWork->field_18, 0xA)
            || !v18 && FixedFrame::operator>=((float *)&r30dWork->field_18, 0x14) )
          {
            r30dWork->field_8 = 1;
            r30dWork->field_C = 0;
            goto LABEL_65;
          }
        }
        r30dWork->field_8 = 2;
        r30dWork->field_C = 0;
      }
    }
    else if ( MotionGetState(pPL) )
    {
      cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]), 5u, 0, (MOTION_FLAGS_mb)5u, 0);
      cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]), 5u, 0, (MOTION_FLAGS_mb)5u, 0);
      g_R30d_work->R30dTimerDisp_Task_3C = SceExec(0x14u, R30dTimerDisp, 0, 0, SCE_PRIO_2, 0);
LABEL_64:
      ++r30dWork->field_C;
    }
LABEL_65:
    SceSleep(1u);
    if ( !r30dWork->field_10 )
      goto LABEL_70;
  }
  if ( g_R30d_work->R30dTimerDisp_Task_3C )
    SceKill(g_R30d_work->R30dTimerDisp_Task_3C);
  g_R30d_work->R30dTimerDisp_Task_3C = 0;
  r30dWork->field_10 = 0;
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
LABEL_70:
  CameraControl::Comeback(&CamCtrl, 0);
  pPL->endEvent(pPL, 2);
  partner = pSUB;
  pSUB->r_no_0_FC = 0;
  *(uint16_t *)&partner->r_no_1_FD = 0;
  partner->r_no_3_FF = 0;
  SubCharCtrl(SCC_CHASE, 0);
}

//======================================================================
// R30dInit
// FO: 0x00417270 | RVA: 0x00417E70 | VA: 0x00817E70 | address: VERIFIED
// 1.1.0 FO: 0x00418490 | RVA: 0x00419090 | VA: 0x00819090 | code: same
// address taken by: prologSt3
//======================================================================
void R30dInit()
{
  R30D_WORK_mb *r30dWork;
  EST_ID *v1;
  int v2;
  int v3;
  cObj *obj;
  R30D_WORK_mb *r30dWork2;
  R30D_WORK_mb *r30dWork3;
  cEm *ppEm;
  cEm *pSwitch;
  cModel *pBarred;
  Vec newPos;
  Vec pos;
  float v12;
  float v13;
  float v14;
  Vec ang;
  float v16;
  float v17;
  float v18;

  g_R30d_work = (R30D_WORK_mb *)mem_calloc(0x40u, 0, 0, 1, 0xDu);
  pG->Flags_SCENARIO_1_52D0[0] |= SCF_R30D_ENTER;
  getRoomEtcSwitch(8u, (cEmSwitch **)&ppEm, 1);
  getRoomEtcSwitch(9u, (cEmSwitch **)&pSwitch, 1);
  getRoomEtcBarred(0xCu, (cEmBarred **)&pBarred, 1);
  if ( ppEm && pSwitch && pBarred )
  {
    cEmSwitch::setBarred((cEmSwitch *)ppEm, (cEmBarred *)pBarred);
    cEmSwitch::setConnectSwitch((cEmSwitch *)ppEm, (cEmSwitch *)pSwitch);
    cEmSwitch::setBarred((cEmSwitch *)pSwitch, (cEmBarred *)pBarred);
    cEmSwitch::setConnectSwitch((cEmSwitch *)pSwitch, (cEmSwitch *)ppEm);
    cEmSwitch::setClosed((cEmSwitch *)ppEm);
    cEmSwitch::setClosed((cEmSwitch *)pSwitch);
    cEmBarred::setClosed((cEmBarred *)pBarred);
    cEmBarred::setUnderCk((cEmBarred *)pBarred);
  }
  getRoomEtcSwitch(0xAu, (cEmSwitch **)&ppEm, 1);
  getRoomEtcSwitch(0xBu, (cEmSwitch **)&pSwitch, 1);
  getRoomEtcBarred(0xDu, (cEmBarred **)&pBarred, 1);
  if ( ppEm && pSwitch && pBarred )
  {
    cEmSwitch::setActButton((cEmSwitch *)ppEm, 0);
    cEmSwitch::setActButton((cEmSwitch *)pSwitch, 0);
  }
  r30dWork = g_R30d_work;
  g_R30d_work->deltaTimeRelated_0[0] = 0.0;
  r30dWork->deltaTimeRelated_0[1] = 0.0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    getRoomEtcBarred(0xDu, (cEmBarred **)&pBarred, 1);
    if ( pBarred )
    {
      newPos.x = pBarred->pos_94.x;
      newPos.y = flt_87C334;
      newPos.z = pBarred->pos_94.z;
      cModel::setPos(pBarred, &newPos);
    }
  }
  else
  {
    SceAtDataSet_exec(0x14u, SCE_LEVEL_ANY, 0, R30dShutterPowerMain, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
  {
    getRoomEtcBarred(0xDu, (cEmBarred **)&pBarred, 1);
    if ( pBarred )
    {
      newPos.x = pBarred->pos_94.x;
      newPos.y = flt_87C32C;
      newPos.z = pBarred->pos_94.z;
      cModel::setPos(pBarred, &newPos);
    }
  }
  else
  {
    SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, R30dShutterFrontEvent, 0, 1u);
  }
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R30D_TO_R30F_DOOR) != 0 )
  {
    v1 = (EST_ID *)byte_8203BC;
    do
    {
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, *v1, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      v1 += 4;
    }
    while ( (int)v1 < (int)byte_8203CC );
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  }
  else
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, R30dDoorCheck, 0, 1u);
    SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, R30dCoopSwitch, 0, 1u);
    SceAtDataSet_exec(0x11u, SCE_LEVEL_ANY, 0, R30dCoopSwitch, 0, 4u);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  }
  pos.x = 10587.31;
  pos.y = 1500.0;
  v2 = 7;
  v3 = 0;
  pos.z = 26627.83;
  v12 = 10587.31;
  v13 = 1500.0;
  v14 = 22807.6;
  ang.x = 0.0;
  ang.y = -1.5707964;
  v17 = -1.5707964;
  ang.z = 0.0;
  v16 = 0.0;
  v18 = 0.0;
  do
  {
    obj = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x27],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x28],
           (Vec *)((char *)&pos + v3),
           (Vec *)((char *)&ang + v3),
           0x10u,
           1);
    LODWORD(g_R30d_work->deltaTimeRelated_0[v2]) = obj;
    if ( obj )
      MotionSetCore(
        obj,
        &obj->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    ++v2;
    v3 += 0xC;
  }
  while ( v2 < 9 );
  SceSetItemEvent(4, 0x80, 0, 3, r30d_OpenBoxTreasure, r30d_OpenedBoxTreasure, (void *)0x80, 0);
  SceSetItemEvent(5, 0x81, 1u, 4, r30d_OpenBoxTreasure, r30d_OpenedBoxTreasure, (void *)0x81, 0);
  SceSetItemEvent(0x1B, 0x87, 5u, 9, r30d_OpenBoxTreasure, r30d_OpenedBoxTreasure, (void *)0x87, 0);
  if ( pG->prevRoomId_4FB0 == ROOM_R30F )
  {
    cEmWrap::setEm(&g_R30d_work->emWrap_24, 0x5Eu, 0xFFFFFFFF, 0, 1, 1);
    r30dWork2 = g_R30d_work;
    newPos.x = 0.0;
    newPos.y = cEmWrap::getAngY(&g_R30d_work->emWrap_24) + 3.141592741012573;
    newPos.z = 0.0;
    cEmWrap::setAng(&r30dWork2->emWrap_24, &newPos);
    cEmWrap::setEm(&g_R30d_work->emWrap_30, 0x5Cu, 0xFFFFFFFF, 0, 1, 1);
    r30dWork3 = g_R30d_work;
    newPos.x = 0.0;
    newPos.y = cEmWrap::getAngY(&g_R30d_work->emWrap_30) + 3.141592741012573;
    newPos.z = 0.0;
    cEmWrap::setAng(&r30dWork3->emWrap_30, &newPos);
  }
  SceExec(0x14u, r30d_SceBgmCheck, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// dynInit_flt_87C338_plusPi_6FFD20
// FO: 0x006FF120 | RVA: 0x006FFD20 | VA: 0x00AFFD20 | address: VERIFIED
// 1.1.0 FO: 0x00700470 | RVA: 0x00701070 | VA: 0x00B01070 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C338_plusPi_6FFD20()
{
  flt_87C338 = flt_8203D0 + 3.141592741012573;
}

//======================================================================
// dynInit_flt_87C334_6FFD40
// FO: 0x006FF140 | RVA: 0x006FFD40 | VA: 0x00AFFD40 | address: VERIFIED
// 1.1.0 FO: 0x00700490 | RVA: 0x00701090 | VA: 0x00B01090 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C334_6FFD40()
{
  flt_87C334 = 0.0 + 800.0;
}

//======================================================================
// dynInit_flt_87C330_6FFD60
// FO: 0x006FF160 | RVA: 0x006FFD60 | VA: 0x00AFFD60 | address: VERIFIED
// 1.1.0 FO: 0x007004B0 | RVA: 0x007010B0 | VA: 0x00B010B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C330_6FFD60()
{
  flt_87C330 = flt_87C334;
}

//======================================================================
// dynInit_flt_87C32C_6FFD70
// FO: 0x006FF170 | RVA: 0x006FFD70 | VA: 0x00AFFD70 | address: VERIFIED
// 1.1.0 FO: 0x007004C0 | RVA: 0x007010C0 | VA: 0x00B010C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C32C_6FFD70()
{
  flt_87C32C = flt_87C330 + 2500.0;
}

