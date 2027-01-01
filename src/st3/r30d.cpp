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
void __cdecl R30dMain()
{
  R30D_WORK_mb *v0; // ecx
  int i; // esi
  cEmSwitch *v2; // ecx
  int v3; // eax
  R30D_WORK_mb *v4; // eax
  cEm *ppEm; // [esp+0h] [ebp-8h] BYREF
  cEm *v6; // [esp+4h] [ebp-4h] BYREF

  v0 = g_R30d_work;
  g_R30d_work->deltaTimeRelated_0[0] = g_R30d_work->deltaTimeRelated_0[0] - pG->deltaTime_70;
  if ( v0->deltaTimeRelated_0[0] < 0.0 )
    v0->deltaTimeRelated_0[0] = 0.0;
  v0->deltaTimeRelated_0[1] = v0->deltaTimeRelated_0[1] - pG->deltaTime_70;
  if ( v0->deltaTimeRelated_0[1] < 0.0 )
    v0->deltaTimeRelated_0[1] = 0.0;
  getRoomEtcSwitch(8u, (cEmSwitch **)&ppEm, 1);
  getRoomEtcSwitch(0xAu, (cEmSwitch **)&v6, 1);
  for ( i = 0; i < 1; ++i )
  {
    v2 = (cEmSwitch *)*(&ppEm + i);
    if ( v2 )
    {
      if ( cEmSwitch::ckOpen(v2) )
      {
        v4 = g_R30d_work;
        g_R30d_work->deltaTimeRelated_0[i] = 450.0;
        v4->deltaTimeRelated_0[i] = 1.0 - pG->deltaTime_70 + 450.0;
      }
      else if ( g_R30d_work->deltaTimeRelated_0[i] <= 0.0 && !i )
      {
        if ( (v3 = pG->Flags_ROOM_0_174[2], v3 >= 0) && (v3 & 0x10000000) != 0
          || (v3 & 0x40000000) == 0 && (v3 & 0x8000000) != 0 )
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
void __cdecl r30d_OpenedBoxTreasure(int no)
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
void __cdecl r30d_OpenBoxTreasure(int no)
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
void __cdecl R30dShutterPowerEnd()
{
  cModel *v0; // [esp+0h] [ebp-14h] BYREF
  Vec newPos; // [esp+4h] [ebp-10h] BYREF

  getRoomEtcBarred(0xDu, (cEmBarred **)&v0, 1);
  if ( v0 )
  {
    newPos.x = v0->pos_94.x;
    newPos.y = flt_87C334;
    newPos.z = v0->pos_94.z;
    cModel::setPos(v0, &newPos);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}
// 87C334: using guessed type float flt_87C334;

//======================================================================
// R30dDoorCheck
// FO: 0x00415DD0 | RVA: 0x004169D0 | VA: 0x008169D0 | address: VERIFIED
// 1.1.0 FO: 0x00416FF0 | RVA: 0x00417BF0 | VA: 0x00817BF0 | code: same
// address taken by: R30dInit
//======================================================================
void __cdecl R30dDoorCheck()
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
void __cdecl R30dTimerDisp()
{
  R30D_WORK_mb *v0; // eax
  double v1; // st7
  uint32_t *v2; // esi
  float *v3; // edi

  v0 = g_R30d_work;
  v1 = 0.0;
  v2 = &g_R30d_work->field_14;
  g_R30d_work->field_14 = 4;
  *(float *)&v0->field_18 = 0.0;
  v3 = (float *)&v0->field_18;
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
void __cdecl funcAshleySwitch(cSubChar *a1)
{
  if ( pSUB )
    cModel::motionMove(a1);
}

//======================================================================
// funcAshleyShutter
// FO: 0x00415F70 | RVA: 0x00416B70 | VA: 0x00816B70 | address: VERIFIED
// 1.1.0 FO: 0x00417190 | RVA: 0x00417D90 | VA: 0x00817D90 | code: same
// address taken by: R30dShutterFrontEvent
//======================================================================
void __cdecl funcAshleyShutter(cSubChar *a1)
{
  uint32_t *pRoom_40; // ecx
  Vec newAng; // [esp+4h] [ebp-10h] BYREF

  if ( pSUB )
  {
    switch ( a1->r_no_2_FE )
    {
      case 0u:
        newAng.x = 0.0;
        newAng.y = 0.0;
        newAng.z = 0.0;
        cModel::setAng(a1, &newAng);
        a1->atari_2B4.m_flag_1A &= 0xFCFFu;
        cModel::motionSet(
          a1,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2D]),
          1u,
          0,
          (MOTION_FLAGS_mb)0x101u,
          0);
        cModel::motionMove(a1);
        SndCall(6u, 6u, &a1->pos_94, 0, 0, 0);
        break;
      case 1u:
        if ( !cModel::motionMove(a1) )
          goto LABEL_13;
        cModel::motionSet(
          a1,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2E]),
          3u,
          0,
          (MOTION_FLAGS_mb)0x101u,
          0);
        break;
      case 2u:
        if ( !cModel::motionMove(a1) )
          goto LABEL_13;
        pRoom_40 = pG->pRoom_40;
        if ( pG->plCostume_4FC9 == 2 )
          cModel::motionSet(a1, (uint16_t *)((char *)pRoom_40 + pRoom_40[0x30]), 3u, 0, (MOTION_FLAGS_mb)0x101u, 0);
        else
          cModel::motionSet(a1, (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2F]), 3u, 0, (MOTION_FLAGS_mb)0x101u, 0);
        break;
      case 3u:
        if ( !cModel::motionMove(a1) )
          goto LABEL_13;
        Flags_ROOM_SetBit(1u);
        a1->atari_2B4.m_flag_1A |= 0x300u;
        break;
      default:
        goto LABEL_13;
    }
    ++a1->r_no_2_FE;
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
void __cdecl __noreturn r30d_SceBgmCheck()
{
  char i; // bl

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
void __cdecl R30dShutterPowerMain()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int v1; // esi
  int v2; // edi
  cModel *v3; // esi
  cModel *v4; // [esp+0h] [ebp-18h] BYREF
  cModel *v5; // [esp+4h] [ebp-14h] BYREF
  Vec newPos; // [esp+8h] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
    SceAtSetEnable(0x14u, 0);
    SceEventStart(1);
    SceSetEventCancel(1, R30dShutterPowerEnd, 0, 0xFFFFFFFF, 1);
    SceMesCamSndSet(5, 0xFFFFFFFF, 1, UP_CUT_ATTR_NONE);
    CameraControl::CutCall(&CamCtrl, 8);
    getRoomEtcBarred(0xDu, (cEmBarred **)&v5, 1);
    if ( v5 )
    {
      SndCall(6u, 5u, &v5->pos_94, 0, 0, 0);
      v1 = 0;
      v4 = 0;
      do
      {
        newPos.x = v5->pos_94.x;
        newPos.y = (flt_87C334 - 0.0) * (double)(int)v4 / 30.0 + 0.0;
        newPos.z = v5->pos_94.z;
        cModel::setPos(v5, &newPos);
        SceSleep(1u);
        v4 = (cModel *)++v1;
      }
      while ( v1 < 0x1E );
      newPos.x = v5->pos_94.x;
      newPos.y = flt_87C334;
      newPos.z = v5->pos_94.z;
      cModel::setPos(v5, &newPos);
      v2 = 0xA;
      do
      {
        v3 = v5;
        newPos.x = v5->pos_94.x;
        newPos.y = fRand1_1() * 20.0 + flt_87C334;
        newPos.z = v5->pos_94.z;
        cModel::setPos(v3, &newPos);
        SceSleep(1u);
        --v2;
      }
      while ( v2 );
      newPos.x = v5->pos_94.x;
      newPos.y = flt_87C334;
      newPos.z = v5->pos_94.z;
      cModel::setPos(v5, &newPos);
    }
    SceMesCamSndSet(6, 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    getRoomEtcBarred(0xDu, (cEmBarred **)&v4, 1);
    if ( v4 )
    {
      newPos.x = v4->pos_94.x;
      newPos.y = flt_87C334;
      newPos.z = v4->pos_94.z;
      cModel::setPos(v4, &newPos);
    }
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    SceExit();
  }
}
// 87C334: using guessed type float flt_87C334;

//======================================================================
// R30dShutterFrontEvent
// FO: 0x00416490 | RVA: 0x00417090 | VA: 0x00817090 | address: VERIFIED
// 1.1.0 FO: 0x004176B0 | RVA: 0x004182B0 | VA: 0x008182B0 | code: same
// address taken by: R30dInit
//======================================================================
void __cdecl R30dShutterFrontEvent()
{
  SCE_AT_DATA *v0; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cSubChar *v2; // eax
  int v3; // esi
  int v4; // esi
  cSubChar *v5; // eax
  int v6; // [esp+1Ch] [ebp-18h]
  cModel *v7; // [esp+20h] [ebp-14h] BYREF
  Vec newPos; // [esp+24h] [ebp-10h] BYREF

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
        v2 = pSUB;
        pSUB->r_no_0_FC = 0;
        *(_WORD *)&v2->r_no_1_FD = 0;
        v2->r_no_3_FF = 0;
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
        getRoomEtcBarred(0xDu, (cEmBarred **)&v7, 1);
        if ( v7 )
        {
          SndCall(6u, 0x24u, &v7->pos_94, 0, 0, 0);
          v6 = 0;
          do
          {
            newPos.x = v7->pos_94.x;
            newPos.y = flt_87C330 + (flt_87C32C - flt_87C330) * (double)v6 / 30.0;
            newPos.z = v7->pos_94.z;
            cModel::setPos(v7, &newPos);
            SceSleep(1u);
            v6 = ++v4;
          }
          while ( v4 < 0x1E );
          newPos.x = v7->pos_94.x;
          newPos.y = flt_87C32C;
          newPos.z = v7->pos_94.z;
          cModel::setPos(v7, &newPos);
          SndCall(6u, 0x25u, &v7->pos_94, 0, 0, 0);
        }
        cDmgInfo::clear(&pSUB->m_DmgInfo_328);
        v5 = pSUB;
        pSUB->r_no_0_FC = 0;
        *(_WORD *)&v5->r_no_1_FD = 0;
        v5->r_no_3_FF = 0;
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
      v0 = SceAtPtr(0x18u);
      if ( v0 )
        v0->act_type_4A = ACT_THROUGH_OTHER;
    }
  }
  else
  {
    SceUpCut(9, 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
  }
}
// 87C32C: using guessed type float flt_87C32C;
// 87C330: using guessed type float flt_87C330;

//======================================================================
// R30dCoopSwitch
// FO: 0x004168D0 | RVA: 0x004174D0 | VA: 0x008174D0 | address: VERIFIED
// 1.1.0 FO: 0x00417AF0 | RVA: 0x004186F0 | VA: 0x008186F0 | code: same
// address taken by: R30dInit
//======================================================================
void __cdecl R30dCoopSwitch()
{
  R30D_WORK_mb *v0; // edi
  DWORD v1; // eax
  cObj *v2; // eax
  cObj *v3; // eax
  Vec *v4; // ecx
  cObj *v5; // eax
  cObj *v6; // eax
  R30D_WORK_mb *v7; // edx
  GLOBAL_WK *v8; // esi
  uint32_t v9; // eax
  uint32_t v10; // eax
  int i; // esi
  cModel *v12; // eax
  EST_ID *v13; // esi
  uint32_t v14; // eax
  uint32_t v15; // eax
  int k; // esi
  cModel *v17; // eax
  uint32_t v18; // esi
  int j; // esi
  cModel *v20; // eax
  cSubChar *v21; // eax
  float v22[3]; // [esp+18h] [ebp-34h] BYREF
  Vec newAng; // [esp+24h] [ebp-28h] BYREF
  Vec v24; // [esp+30h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+3Ch] [ebp-10h] BYREF

  v0 = g_R30d_work;
  g_R30d_work->field_8 = 0;
  v0->field_C = 0;
  v0->field_10 = 0;
  v0->field_14 = 0;
  v0->field_18 = 0;
  if ( !pSUB )
    return;
  v1 = pG->Flags_ROOM_0_174[2];
  if ( ((v1 & 0x1000000) == 0 || (v1 & 0x200000) == 0) && ((v1 & 0x800000) == 0 || (v1 & 0x400000) == 0) )
  {
    SceUpCut(1, 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
    return;
  }
  CameraControl::CutCall(&CamCtrl, 7);
  pPL->beginEvent(pPL, 0);
  SetSubAux(funcAshleySwitch, 0);
  if ( (pG->Flags_ROOM_0_174[2] & 0x1000000) != 0 )
  {
    v2 = g_R30d_work->SmdObjPtr_1C[1];
    if ( v2 )
    {
      newPos.x = v2->pos_94.x - 828.7899780273438;
      newPos.y = 0.0;
      newPos.z = v2->pos_94.z - 55.0;
      cModel::setPos(pPL, &newPos);
      newPos.x = 0.0;
      newPos.y = 1.5707964;
      newPos.z = 0.0;
      cModel::setAng(pPL, &newPos);
    }
    v3 = g_R30d_work->SmdObjPtr_1C[0];
    if ( !v3 )
      goto LABEL_16;
    newPos.x = v3->pos_94.x - 619.9199829101562;
    newPos.y = 0.0;
    newPos.z = v3->pos_94.z + 12.80000019073486;
    cModel::setPos(pSUB, &newPos);
    v4 = &v24;
    v24.x = 0.0;
    v24.y = 1.5707964;
    v24.z = 0.0;
  }
  else
  {
    v5 = g_R30d_work->SmdObjPtr_1C[0];
    if ( v5 )
    {
      v24.x = v5->pos_94.x - 828.7899780273438;
      v24.y = 0.0;
      v24.z = v5->pos_94.z - 55.0;
      cModel::setPos(pPL, &v24);
      newAng.x = 0.0;
      newAng.y = 1.5707964;
      newAng.z = 0.0;
      cModel::setAng(pPL, &newAng);
    }
    v6 = g_R30d_work->SmdObjPtr_1C[1];
    if ( !v6 )
      goto LABEL_16;
    newAng.x = v6->pos_94.x - 619.9199829101562;
    newAng.y = 0.0;
    newAng.z = v6->pos_94.z + 12.80000019073486;
    cModel::setPos(pSUB, &newAng);
    v4 = (Vec *)v22;
    v22[0] = 0.0;
    v22[1] = 1.5707964;
    v22[2] = 0.0;
  }
  cModel::setAng(pSUB, v4);
LABEL_16:
  v7 = g_R30d_work;
  v0->field_8 = 0;
  v0->field_C = 0;
  v7->R30dTimerDisp_Task_3C = 0;
  SceUpCut(2, 6, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
  CameraControl::CutCall(&CamCtrl, 7);
  v0->field_10 = 1;
  while ( (PlGetStatus() & 0x20000) != 0 )
  {
    if ( (SubCharGetStatus() & 0x1000000) == 0 )
      break;
    v8 = pG;
    if ( (pG->Flags_STATUS_0_501C[0] & STA_DIEDEMO) != 0 || KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL) )
      break;
    v9 = v0->field_8;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 == 1 && !v0->field_C && MotionGetState(pPL) )
        {
          if ( g_R30d_work->R30dTimerDisp_Task_3C )
            SceKill(g_R30d_work->R30dTimerDisp_Task_3C);
          g_R30d_work->R30dTimerDisp_Task_3C = 0;
          SceUpCut(4, 6, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
          v0->field_10 = 0;
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
          for ( i = 7; i < 9; ++i )
          {
            v12 = (cModel *)LODWORD(g_R30d_work->deltaTimeRelated_0[i]);
            if ( v12 )
              MotionSetCore(
                v12,
                &v12->Motion_1D8,
                (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
                0,
                0,
                (MOTION_FLAGS_mb)1u,
                0.0,
                0);
          }
        }
      }
      else if ( !v0->field_C && MotionGetState(pPL) )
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
        v0->field_10 = 0;
      }
      goto LABEL_65;
    }
    v14 = v0->field_C;
    if ( !v14 )
    {
      cModel::motionSet(pPL, (uint16_t *)((char *)v8->pRoom_40 + v8->pRoom_40[0x21]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
      cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
      for ( j = 7; j < 9; ++j )
      {
        v20 = (cModel *)LODWORD(g_R30d_work->deltaTimeRelated_0[j]);
        if ( v20 )
          MotionSetCore(
            v20,
            &v20->Motion_1D8,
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
        if ( !FixedFrame::operator==((float *)&v0->field_18, 0) || v0->field_14 )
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
            v17 = (cModel *)LODWORD(g_R30d_work->deltaTimeRelated_0[k]);
            if ( v17 )
              MotionSetCore(
                v17,
                &v17->Motion_1D8,
                (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
                0,
                0,
                (MOTION_FLAGS_mb)1u,
                0.0,
                0);
          }
          SndCall(6u, 3u, &pPL->pos_94, 0, 0, 0);
          v18 = v0->field_14;
          if ( v18 == 1 && FixedFrame::operator<=((float *)&v0->field_18, 0xA)
            || !v18 && FixedFrame::operator>=((float *)&v0->field_18, 0x14) )
          {
            v0->field_8 = 1;
            v0->field_C = 0;
            goto LABEL_65;
          }
        }
        v0->field_8 = 2;
        v0->field_C = 0;
      }
    }
    else if ( MotionGetState(pPL) )
    {
      cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]), 5u, 0, (MOTION_FLAGS_mb)5u, 0);
      cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]), 5u, 0, (MOTION_FLAGS_mb)5u, 0);
      g_R30d_work->R30dTimerDisp_Task_3C = SceExec(0x14u, R30dTimerDisp, 0, 0, SCE_PRIO_2, 0);
LABEL_64:
      ++v0->field_C;
    }
LABEL_65:
    SceSleep(1u);
    if ( !v0->field_10 )
      goto LABEL_70;
  }
  if ( g_R30d_work->R30dTimerDisp_Task_3C )
    SceKill(g_R30d_work->R30dTimerDisp_Task_3C);
  g_R30d_work->R30dTimerDisp_Task_3C = 0;
  v0->field_10 = 0;
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
LABEL_70:
  CameraControl::Comeback(&CamCtrl, 0);
  pPL->endEvent(pPL, 2);
  v21 = pSUB;
  pSUB->r_no_0_FC = 0;
  *(_WORD *)&v21->r_no_1_FD = 0;
  v21->r_no_3_FF = 0;
  SubCharCtrl(SCC_CHASE, 0);
}
// 8203CC: using guessed type EST_ID byte_8203CC[4];

//======================================================================
// R30dInit
// FO: 0x00417270 | RVA: 0x00417E70 | VA: 0x00817E70 | address: VERIFIED
// 1.1.0 FO: 0x00418490 | RVA: 0x00419090 | VA: 0x00819090 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R30dInit()
{
  R30D_WORK_mb *v0; // eax
  EST_ID *v1; // esi
  int v2; // edi
  int v3; // esi
  cObj *v4; // eax
  R30D_WORK_mb *v5; // esi
  R30D_WORK_mb *v6; // esi
  cEm *ppEm; // [esp+10h] [ebp-4Ch] BYREF
  cEm *v8; // [esp+14h] [ebp-48h] BYREF
  cModel *v9; // [esp+18h] [ebp-44h] BYREF
  Vec newPos; // [esp+1Ch] [ebp-40h] BYREF
  Vec pos; // [esp+28h] [ebp-34h] BYREF
  float v12; // [esp+34h] [ebp-28h]
  float v13; // [esp+38h] [ebp-24h]
  float v14; // [esp+3Ch] [ebp-20h]
  Vec ang; // [esp+40h] [ebp-1Ch] BYREF
  float v16; // [esp+4Ch] [ebp-10h]
  float v17; // [esp+50h] [ebp-Ch]
  float v18; // [esp+54h] [ebp-8h]

  g_R30d_work = (R30D_WORK_mb *)mem_calloc(0x40u, 0, 0, 1, 0xDu);
  pG->Flags_SCENARIO_1_52D0[0] |= SCF_R30D_ENTER;
  getRoomEtcSwitch(8u, (cEmSwitch **)&ppEm, 1);
  getRoomEtcSwitch(9u, (cEmSwitch **)&v8, 1);
  getRoomEtcBarred(0xCu, (cEmBarred **)&v9, 1);
  if ( ppEm && v8 && v9 )
  {
    cEmSwitch::setBarred((cEmSwitch *)ppEm, (cEmBarred *)v9);
    cEmSwitch::setConnectSwitch((cEmSwitch *)ppEm, (cEmSwitch *)v8);
    cEmSwitch::setBarred((cEmSwitch *)v8, (cEmBarred *)v9);
    cEmSwitch::setConnectSwitch((cEmSwitch *)v8, (cEmSwitch *)ppEm);
    cEmSwitch::setClosed((cEmSwitch *)ppEm);
    cEmSwitch::setClosed((cEmSwitch *)v8);
    cEmBarred::setClosed((cEmBarred *)v9);
    cEmBarred::setUnderCk((cEmBarred *)v9);
  }
  getRoomEtcSwitch(0xAu, (cEmSwitch **)&ppEm, 1);
  getRoomEtcSwitch(0xBu, (cEmSwitch **)&v8, 1);
  getRoomEtcBarred(0xDu, (cEmBarred **)&v9, 1);
  if ( ppEm && v8 && v9 )
  {
    cEmSwitch::setActButton((cEmSwitch *)ppEm, 0);
    cEmSwitch::setActButton((cEmSwitch *)v8, 0);
  }
  v0 = g_R30d_work;
  g_R30d_work->deltaTimeRelated_0[0] = 0.0;
  v0->deltaTimeRelated_0[1] = 0.0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    getRoomEtcBarred(0xDu, (cEmBarred **)&v9, 1);
    if ( v9 )
    {
      newPos.x = v9->pos_94.x;
      newPos.y = flt_87C334;
      newPos.z = v9->pos_94.z;
      cModel::setPos(v9, &newPos);
    }
  }
  else
  {
    SceAtDataSet_exec(0x14u, SCE_LEVEL_ANY, 0, R30dShutterPowerMain, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
  {
    getRoomEtcBarred(0xDu, (cEmBarred **)&v9, 1);
    if ( v9 )
    {
      newPos.x = v9->pos_94.x;
      newPos.y = flt_87C32C;
      newPos.z = v9->pos_94.z;
      cModel::setPos(v9, &newPos);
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
    v4 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x27],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x28],
           (Vec *)((char *)&pos + v3),
           (Vec *)((char *)&ang + v3),
           0x10u,
           1);
    LODWORD(g_R30d_work->deltaTimeRelated_0[v2]) = v4;
    if ( v4 )
      MotionSetCore(
        v4,
        &v4->Motion_1D8,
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
  if ( pG->prevRoomId_4FB0 == 0x30F )
  {
    cEmWrap::setEm(&g_R30d_work->emWrap_24, 0x5Eu, 0xFFFFFFFF, 0, 1, 1);
    v5 = g_R30d_work;
    newPos.x = 0.0;
    newPos.y = cEmWrap::getAngY(&g_R30d_work->emWrap_24) + 3.141592741012573;
    newPos.z = 0.0;
    cEmWrap::setAng(&v5->emWrap_24, &newPos);
    cEmWrap::setEm(&g_R30d_work->emWrap_30, 0x5Cu, 0xFFFFFFFF, 0, 1, 1);
    v6 = g_R30d_work;
    newPos.x = 0.0;
    newPos.y = cEmWrap::getAngY(&g_R30d_work->emWrap_30) + 3.141592741012573;
    newPos.z = 0.0;
    cEmWrap::setAng(&v6->emWrap_30, &newPos);
  }
  SceExec(0x14u, r30d_SceBgmCheck, 0, 0, SCE_PRIO_2, 0);
}
// 8203CC: using guessed type EST_ID byte_8203CC[4];
// 87C32C: using guessed type float flt_87C32C;
// 87C334: using guessed type float flt_87C334;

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
// 8203D0: using guessed type float flt_8203D0;
// 87C338: using guessed type float flt_87C338;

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
// 87C334: using guessed type float flt_87C334;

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
// 87C330: using guessed type float flt_87C330;
// 87C334: using guessed type float flt_87C334;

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
// 87C32C: using guessed type float flt_87C32C;
// 87C330: using guessed type float flt_87C330;

