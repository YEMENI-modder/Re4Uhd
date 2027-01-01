// st2/r219.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x00471C30 .. 0x006FF840

#include "bio4.h"

// ---- Globals used only by this file ----
char byte_826914[12] = // EXE VA 0x00C230AC (1.1.0: 0x00C26914) VERIFIED
{
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'H',
  '\xC3',
  '\0',
  '\xD8',
  '\x18',
  '\xC6'
}; // weak
char byte_826920[12] = // EXE VA 0x00C230B8 (1.1.0: 0x00C26920) VERIFIED
{
  '1',
  '$',
  '\x9F',
  '\xC7',
  '\0',
  '\0',
  'H',
  '\xC3',
  '\xC0',
  '\x90',
  '\xAB',
  '\xC8'
}; // weak
char byte_826930[12] = // EXE VA 0x00C230C8 (1.1.0: 0x00C26930) VERIFIED
{
  '\xE6',
  'S',
  '\x9F',
  '\xC7',
  '\0',
  '\0',
  'H',
  '\xC3',
  '>',
  '!',
  '\xA2',
  '\xC8'
}; // weak
char byte_82693C[12] = // EXE VA 0x00C230D4 (1.1.0: 0x00C2693C) VERIFIED
{
  '\x91',
  '\xA3',
  '\x99',
  '\xC6',
  '\0',
  '\0',
  'H',
  '\xC3',
  '\0',
  '\xD8',
  '\x18',
  '\xC6'
}; // weak
float flt_826950 = 1.5707964; // weak | EXE VA 0x00C230E8 (1.1.0: 0x00C26950) VERIFIED
int g_R219_work; // weak | EXE VA 0x00C79534 (1.1.0: 0x00C7CDB4) VERIFIED
float flt_87CDB8; // weak | EXE VA 0x00C79538 (1.1.0: 0x00C7CDB8) VERIFIED

//======================================================================
// R219_toroko_go
// FO: 0x00471C30 | RVA: 0x00472830 | VA: 0x00872830 | address: VERIFIED
// 1.1.0 FO: 0x00472EA0 | RVA: 0x00473AA0 | VA: 0x00873AA0 | code: changed
// GameCube name: toroko_go
// address taken by: R219Init
//======================================================================
void __usercall R219_toroko_go(int a1@<esi>, int a2)
{
  cPlayer *v2; // edi
  cObj *v3; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v5; // eax
  float v6; // ecx
  float v7; // edx
  cPlayer *v8; // edi
  cSubChar *v9; // edi
  double v10; // st7
  GLOBAL_WK *v11; // edx
  cSubChar *v12; // ecx
  double v13; // st6
  double v14; // st7
  cPlayer *v16; // [esp+3Ch] [ebp-2Ch]
  float v17; // [esp+40h] [ebp-28h]
  float e_col; // [esp+44h] [ebp-24h]
  float v19; // [esp+48h] [ebp-20h]
  float v20; // [esp+48h] [ebp-20h]
  float v21; // [esp+48h] [ebp-20h]
  float v22; // [esp+48h] [ebp-20h]
  float v23; // [esp+48h] [ebp-20h]
  float v24; // [esp+48h] [ebp-20h]
  float v25; // [esp+48h] [ebp-20h]
  float v26; // [esp+48h] [ebp-20h]
  Vec newAng; // [esp+4Ch] [ebp-1Ch] BYREF
  Vec newPos; // [esp+58h] [ebp-10h] BYREF

  v2 = pPL;
  v16 = pPL;
  if ( CheckDoorJumpWithAshley() )
  {
    v3 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
           &vecZero,
           &vecZero,
           0x10u,
           1);
    ObjPtr = SmdGetObjPtr(0x18);
    ObjPtr->be_flag_4 &= ~2u;
    v5 = SmdGetObjPtr(0x19);
    v5->be_flag_4 &= ~2u;
    if ( a2 )
    {
      newPos = *(Vec *)byte_826920;
      v6 = 0.0;
      v7 = 1.5707964;
    }
    else
    {
      newPos = *(Vec *)byte_826914;
      v6 = 0.0;
      v7 = 0.0;
    }
    newAng.z = 0.0;
    newAng.y = v7;
    newAng.x = v6;
    v3->be_flag_4 |= 0x20u;
    SceEventStart(0);
    SndStrReq(1, 0xE4, 0x80000003, 0, 0, 0.0);
    ((void (__thiscall *)(cPlayer *, int, int))v2->setRightHand)(v2, 1, a1);
    cPlWep::setTrans(v2->Wep_7D8, 0, 0);
    PlSetHand(1u, 0);
    SubCharCtrl(SCC_AUX_MOT, 0);
    if ( pSUB )
      pSUB->beginEvent(pSUB, 0);
    v8 = pPL;
    cModel::setPos(pPL, &newPos);
    cModel::setAng(v8, &newAng);
    if ( pSUB )
    {
      v9 = pSUB;
      cModel::setPos(pSUB, &newPos);
      cModel::setAng(v9, &newAng);
    }
    cModel::setPos(v3, &newPos);
    cModel::setAng(v3, &newAng);
    pPL->setNoSuspend(pPL, 1);
    if ( pSUB )
      pSUB->setNoSuspend(pSUB, 1);
    MotionSetCore(
      pPL,
      &pPL->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    if ( pSUB )
      MotionSetCore(
        pSUB,
        &pSUB->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    cModel::motionSet(v3, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    v10 = 0.0;
    v11 = pG;
    e_col = 0.0;
    while ( 1 )
    {
      v17 = v10;
      if ( v17 >= 115.0 )
        break;
      if ( v11->subCostume_4FCB == 2 )
      {
        v12 = pSUB;
        v13 = e_col;
        if ( pSUB )
        {
          v19 = v11->deltaTime_70 + 1.0;
          if ( v19 <= v13 )
          {
            v14 = e_col;
          }
          else
          {
            v14 = e_col;
            v20 = 1.0 - v11->deltaTime_70;
            if ( v20 < (double)e_col )
            {
              SndCall(8u, 0x43u, &pSUB->pos_94, pSUB->id_100, 0, 0);
              v11 = pG;
              v12 = pSUB;
              v14 = e_col;
            }
          }
          v21 = v11->deltaTime_70 + 15.0;
          if ( v21 > v14 )
          {
            v22 = 15.0 - v11->deltaTime_70;
            if ( v22 < v14 )
            {
              SndCall(8u, 0x43u, &v12->pos_94, v12->id_100, 0, 0);
              v11 = pG;
              v12 = pSUB;
              v14 = e_col;
            }
          }
          v23 = v11->deltaTime_70 + 30.0;
          if ( v23 > v14 )
          {
            v24 = 30.0 - v11->deltaTime_70;
            if ( v24 < v14 )
            {
              SndCall(8u, 0x43u, &v12->pos_94, v12->id_100, 0, 0);
              v11 = pG;
              v12 = pSUB;
              v14 = e_col;
            }
          }
          v25 = v11->deltaTime_70 + 60.0;
          if ( v25 <= v14 || (v26 = 60.0 - v11->deltaTime_70, v26 >= v14) )
          {
            e_col = v14 + v11->deltaTime_70;
          }
          else
          {
            SndCall(8u, 0x4Bu, &v12->pos_94, v12->id_100, 0, 0);
            e_col = e_col + pG->deltaTime_70;
          }
        }
        else
        {
          e_col = v13 + v11->deltaTime_70;
        }
      }
      SceSleep(1u);
      v11 = pG;
      v10 = pG->deltaTime_70 + v17;
    }
    SndCall(6u, 3u, &pPL->pos_94, 0, 0, 0);
    SndCall(6u, 4u, &pPL->pos_94, 0, 0, 0);
    SceSleep(0x32u);
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0xFu, 0, 0);
    SceSleep(0xFu);
    pPL->setNoSuspend(pPL, 0);
    if ( pSUB )
      pSUB->setNoSuspend(pSUB, 0);
    SceEventEnd(0);
    PlSetHand(0, 0);
    v16->setRightHand(v16, 1);
    cPlWep::setTrans(v16->Wep_7D8, 1, 0);
    if ( a2 )
    {
      SceAtDataReset(3u);
      SceAtExecute(3u);
    }
    else
    {
      SceAtDataReset(2u);
      SceAtExecute(2u);
    }
  }
  else
  {
    MessageControl::MesSet(
      &cMesCtrl,
      0x76u,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
      1u,
      0,
      0,
      5);
  }
}
// 473AA0: could not find valid save-restore pair for esi

//======================================================================
// R219_toroko_ret
// FO: 0x004722D0 | RVA: 0x00472ED0 | VA: 0x00872ED0 | address: VERIFIED
// 1.1.0 FO: 0x00473540 | RVA: 0x00474140 | VA: 0x00874140 | code: changed
// GameCube name: toroko_ret
// address taken by: R219Init
//======================================================================
void __usercall R219_toroko_ret(int a1@<edi>, int a2@<esi>, void *a3)
{
  cPlayer *v3; // ebx
  cObj *v4; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v6; // eax
  float x; // ecx
  float y; // edx
  float z; // eax
  cPlayer *v10; // edi
  cSubChar *v11; // edi
  GLOBAL_WK *v12; // edx
  double i; // st7
  cSubChar *v14; // ecx
  double v15; // st6
  double v16; // st7
  cObjScr *v17; // eax
  cObjScr *v18; // eax
  double v19; // st7
  double v20; // st6
  float v22; // [esp+30h] [ebp-34h]
  float v23; // [esp+34h] [ebp-30h]
  float v24; // [esp+38h] [ebp-2Ch]
  float v25; // [esp+38h] [ebp-2Ch]
  float v26; // [esp+38h] [ebp-2Ch]
  float v27; // [esp+38h] [ebp-2Ch]
  Vec newAng; // [esp+3Ch] [ebp-28h] BYREF
  Vec newPos; // [esp+48h] [ebp-1Ch] BYREF
  Vec v30; // [esp+54h] [ebp-10h] BYREF

  v3 = pPL;
  if ( !CheckDoorJumpWithAshley() )
  {
    MessageControl::MesSet(
      &cMesCtrl,
      0x76u,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
      1u,
      0,
      0,
      5);
    return;
  }
  v4 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
         &vecZero,
         &vecZero,
         0x10u,
         1);
  v30.x = 0.0;
  v30.y = -0.07;
  v30.z = 0.0;
  ObjPtr = SmdGetObjPtr(0x18);
  ObjPtr->be_flag_4 &= ~2u;
  v6 = SmdGetObjPtr(0x19);
  v6->be_flag_4 &= ~2u;
  if ( a3 )
  {
    newPos = *(Vec *)byte_82693C;
    x = v30.x;
    y = v30.y;
    z = v30.z;
  }
  else
  {
    newPos = *(Vec *)byte_826930;
    x = 0.0;
    y = 1.5007963;
    z = 0.0;
  }
  newAng.z = z;
  newAng.y = y;
  newAng.x = x;
  v4->be_flag_4 |= 0x20u;
  SceEventStart(0);
  SndStrReq(1, 0xE5, 0x80000003, 0, 0, 0.0);
  ((void (__thiscall *)(cPlayer *, int, int, int))v3->setRightHand)(v3, 1, a1, a2);
  cPlWep::setTrans(v3->Wep_7D8, 0, 0);
  PlSetHand(1u, 0);
  SceSleep(1u);
  SubCharCtrl(SCC_AUX_MOT, 0);
  if ( pSUB )
    pSUB->beginEvent(pSUB, 0);
  v10 = pPL;
  cModel::setPos(pPL, &newPos);
  cModel::setAng(v10, &newAng);
  if ( pSUB )
  {
    v11 = pSUB;
    cModel::setPos(pSUB, &newPos);
    cModel::setAng(v11, &newAng);
  }
  cModel::setPos(v4, &newPos);
  cModel::setAng(v4, &newAng);
  pPL->setNoSuspend(pPL, 1);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 1);
  MotionSetCore(
    pPL,
    &pPL->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  if ( pSUB )
    MotionSetCore(
      pSUB,
      &pSUB->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
  cModel::motionSet(v4, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  SceSleep(0x14u);
  SndCall(6u, 3u, &pPL->pos_94, 0, 0, 0);
  SndCall(6u, 4u, &pPL->pos_94, 0, 0, 0);
  v12 = pG;
  v23 = 20.0;
  for ( i = 0.0; ; i = pG->deltaTime_70 + v22 )
  {
    v22 = i;
    if ( v22 >= 140.0 )
      break;
    if ( v12->subCostume_4FCB == 2 )
    {
      v14 = pSUB;
      v15 = v23;
      if ( pSUB )
      {
        v24 = v12->deltaTime_70 + 108.0;
        if ( v24 <= v15 )
        {
          v16 = v23;
        }
        else
        {
          v16 = v23;
          v25 = 108.0 - v12->deltaTime_70;
          if ( v25 < (double)v23 )
          {
            SndCall(8u, 0x4Bu, &pSUB->pos_94, pSUB->id_100, 0, 0);
            v12 = pG;
            v14 = pSUB;
            v16 = v23;
          }
        }
        v26 = v12->deltaTime_70 + 145.0;
        if ( v26 <= v16 || (v27 = 145.0 - v12->deltaTime_70, v27 >= v16) )
        {
          v23 = v16 + v12->deltaTime_70;
        }
        else
        {
          SndCall(8u, 0x43u, &v14->pos_94, v14->id_100, 0, 0);
          v23 = v23 + pG->deltaTime_70;
        }
      }
      else
      {
        v23 = v15 + v12->deltaTime_70;
      }
    }
    SceSleep(1u);
    v12 = pG;
  }
  pPL->setNoSuspend(pPL, 0);
  if ( pSUB )
  {
    pSUB->setNoSuspend(pSUB, 0);
    pSUB->endEvent(pSUB, 0);
  }
  cObjMgr::destroy(&ObjMgr, v4);
  v17 = SmdGetObjPtr(0x18);
  v17->be_flag_4 |= 2u;
  v18 = SmdGetObjPtr(0x19);
  v18->be_flag_4 |= 2u;
  SceEventEnd(0);
  PlSetHand(0, 0);
  v3->setRightHand(v3, 1);
  cPlWep::setTrans(v3->Wep_7D8, 1, 0);
  if ( a3 )
  {
    v30.x = 0.0;
    v30.y = 0.0;
    v30.z = -6314.0;
    cModel::setPos(pPL, &v30);
    v30.x = 0.0;
    v30.y = 0.0;
    v30.z = 0.0;
    cModel::setAng(pPL, &v30);
    if ( pSUB )
    {
      v30.x = -593.0;
      v30.y = 0.0;
      v30.z = -7130.0;
      cModel::setPos(pSUB, &v30);
      v19 = 0.0;
      v30.x = 0.0;
      v20 = 0.30000001;
      goto LABEL_35;
    }
  }
  else
  {
    v30.x = -78700.0;
    v30.y = 0.0;
    v30.z = -351315.0;
    cModel::setPos(pPL, &v30);
    v30.x = 0.0;
    v30.y = 3.02;
    v30.z = 0.0;
    cModel::setAng(pPL, &v30);
    if ( pSUB )
    {
      v30.x = -79287.0;
      v30.y = 0.0;
      v30.z = -351366.0;
      cModel::setPos(pSUB, &v30);
      v19 = 0.0;
      v30.x = 0.0;
      v20 = -3.02;
LABEL_35:
      v30.y = v20;
      v30.z = v19;
      cModel::setAng(pSUB, &v30);
    }
  }
  SubCharCtrl(SCC_CHASE, 1u);
}
// 474140: could not find valid save-restore pair for edi
// 474140: could not find valid save-restore pair for esi

//======================================================================
// r219_openShelf
// FO: 0x00472B10 | RVA: 0x00473710 | VA: 0x00873710 | address: VERIFIED
// 1.1.0 FO: 0x00473D80 | RVA: 0x00474980 | VA: 0x00874980 | code: same
// address taken by: R219Init
//======================================================================
void r219_openShelf()
{
  cObjScr *ObjPtr; // eax
  cModel *v1; // esi
  cParts *childParts_F4; // ecx

  OpenBoxMain(OpenBoxFall, 0, 0x15, 0x17, 0xFFFFFFFF, 0xFFFFFFFF);
  ObjPtr = SmdGetObjPtr(0x17);
  v1 = ObjPtr;
  if ( ObjPtr )
  {
    childParts_F4 = ObjPtr->childParts_F4;
    ObjPtr->pos_94.x = -85522.0;
    ObjPtr->pos_94.y = 45.0;
    ObjPtr->pos_94.z = -353737.0;
    ObjPtr->ang_A0.x = 1.28598;
    ObjPtr->ang_A0.y = -0.071999997;
    ObjPtr->ang_A0.z = 1.57173;
    childParts_F4->ang_A0.x = 0.0;
    ObjPtr->childParts_F4->ang_A0.y = 0.0;
    ObjPtr->childParts_F4->ang_A0.z = 0.0;
    cModel::setPos(ObjPtr, &ObjPtr->pos_94);
    cModel::setAng(v1, &v1->ang_A0);
  }
  SmdSetTrans(0x2D, 0);
}

//======================================================================
// r219_openedShelf
// FO: 0x00472B20 | RVA: 0x00473720 | VA: 0x00873720 | address: VERIFIED
// 1.1.0 FO: 0x00473D90 | RVA: 0x00474990 | VA: 0x00874990 | code: same
// address taken by: R219Init
//======================================================================
void r219_openedShelf()
{
  cObjScr *ObjPtr; // eax
  cModel *v1; // esi
  cParts *childParts_F4; // ecx

  OpenBoxMain(OpenBoxFall, 1, 0x15, 0x17, 0xFFFFFFFF, 0xFFFFFFFF);
  ObjPtr = SmdGetObjPtr(0x17);
  v1 = ObjPtr;
  if ( ObjPtr )
  {
    childParts_F4 = ObjPtr->childParts_F4;
    ObjPtr->pos_94.x = -85522.0;
    ObjPtr->pos_94.y = 45.0;
    ObjPtr->pos_94.z = -353737.0;
    ObjPtr->ang_A0.x = 1.28598;
    ObjPtr->ang_A0.y = -0.071999997;
    ObjPtr->ang_A0.z = 1.57173;
    childParts_F4->ang_A0.x = 0.0;
    ObjPtr->childParts_F4->ang_A0.y = 0.0;
    ObjPtr->childParts_F4->ang_A0.z = 0.0;
    cModel::setPos(ObjPtr, &ObjPtr->pos_94);
    cModel::setAng(v1, &v1->ang_A0);
  }
  SmdSetTrans(0x2D, 0);
}

//======================================================================
// R219Init
// FO: 0x00472B30 | RVA: 0x00473730 | VA: 0x00873730 | address: VERIFIED
// 1.1.0 FO: 0x00473DA0 | RVA: 0x004749A0 | VA: 0x008749A0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R219Init()
{
  GLOBAL_WK *v0; // ecx
  WORD prevRoomId_4FB0; // ax

  pG->Flags_SYSTEM_0_54 &= ~SYS_SCISSOR_ON;
  g_R219_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  SmdGetObjPtr(0x27)->Shader_type_136 = 2;
  SmdGetObjPtr(0x27)->Refract_pow_137 = 0x10;
  SmdGetObjPtr(0x27)->Refract_ratio_138 = 0x40;
  pPL->ot_type_12F = 1;
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R219_toroko_go, 0, 1u);
  SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, R219_toroko_go, (void *)1, 1u);
  v0 = pG;
  if ( pG->prevRoomId_4FB0 != 0x219 )
    goto LABEL_7;
  if ( pG->Part_4FAE == 1 )
  {
    SceExec(0x14u, R219_toroko_ret, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    if ( pG->Part_4FAE != 2 )
      goto LABEL_7;
    SceExec(0x14u, R219_toroko_ret, (void *)1, 0, SCE_PRIO_2, 0);
  }
  v0 = pG;
LABEL_7:
  prevRoomId_4FB0 = v0->prevRoomId_4FB0;
  if ( prevRoomId_4FB0 == 0x219 && v0->Part_4FAE == 2 || prevRoomId_4FB0 == 0x201 )
    SndRoomBgmStart(0, 0);
  SceSetItemEvent(4, 0x84, 1u, 3, r219_openShelf, r219_openedShelf, 0, 0);
  SceAtPtr(4u)->act_type_4A = ACT_CHECK;
}
// 474A4E: conditional instruction was optimized away because ax.2==219
// 87CDB4: using guessed type int g_R219_work;

//======================================================================
// dynInit_flt_87CDB8_plusPi_700440
// FO: 0x006FF840 | RVA: 0x00700440 | VA: 0x00B00440 | address: VERIFIED
// 1.1.0 FO: 0x00700B90 | RVA: 0x00701790 | VA: 0x00B01790 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CDB8_plusPi_700440()
{
  flt_87CDB8 = flt_826950 + 3.141592741012573;
}
// 826950: using guessed type float flt_826950;
// 87CDB8: using guessed type float flt_87CDB8;

