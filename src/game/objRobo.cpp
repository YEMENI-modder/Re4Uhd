// game/objRobo.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 22 | FO 0x00333970 .. 0x00336000

#include "bio4.h"

// ---- Globals used only by this file ----
float RoboFallSpdX = -50.0; // EXE VA 0x00C1789C (1.1.0: 0x00C1B0B4) VERIFIED
float RoboFallSpdY = -100.0; // EXE VA 0x00C178A0 (1.1.0: 0x00C1B0B8) VERIFIED
float BridgeStartX = -63000.0; // EXE VA 0x00C178A4 (1.1.0: 0x00C1B0BC) VERIFIED
float RoboHitRadius = 6000.0; // EXE VA 0x00C178A8 (1.1.0: 0x00C1B0C0) VERIFIED
float posysub = 500.0; // EXE VA 0x00C178AC (1.1.0: 0x00C1B0C4) VERIFIED
void (__cdecl *R0Tbl_1449[8])(cObjRobo *pObj) = // EXE VA 0x00C178D8 (1.1.0: 0x00C1B0F0) LIKELY
{
  &cObjRobo::R0Init,
  &cObjRobo::R0WaitGondola,
  &cObjRobo::R0WalkPassage,
  &cObjRobo::R0WaitDoor,
  &cObjRobo::R0WalkBridge,
  &cObjRobo::R0WaitBreak,
  &cObjRobo::R0WaitDie,
  &cObjRobo::R0Event
};

//======================================================================
// cObjRobo::SetBeginEvent
// FO: 0x00333970 | RVA: 0x00334570 | VA: 0x00734570 | address: VERIFIED
// 1.1.0 FO: 0x00334860 | RVA: 0x00335460 | VA: 0x00735460 | code: same
// called by: R226EventRoboStartMain, R226EventRoboWalkBridgeStart, R226EventRoboWalkDoorDie, R226EventRoboWalkPassageGoal, R226EventRoboWalkPassageStart, R226EventRoboWatchMain
//======================================================================
void __thiscall cObjRobo::SetBeginEvent(cObjRobo *this, uint32_t flag)
{
  this->setNoSuspend(this, 1);
  *(_WORD *)&this->r_no_0_32C = 7;
}

//======================================================================
// cObjRobo::SetEndEvent
// FO: 0x00333990 | RVA: 0x00334590 | VA: 0x00734590 | address: VERIFIED
// 1.1.0 FO: 0x00334880 | RVA: 0x00335480 | VA: 0x00735480 | code: same
// called by: R226EventRoboStartEnd, R226EventRoboWalkBridgeStart, R226EventRoboWalkPassageGoal, R226EventRoboWalkPassageStart, R226EventRoboWatchCancel, R226EventRoboWatchEnd, R226EventRoboWatchMain
//======================================================================
void __thiscall cObjRobo::SetEndEvent(cObjRobo *this, uint32_t flag)
{
  this->setNoSuspend(this, 0);
}

//======================================================================
// cObjRobo::R0WaitBreak
// FO: 0x003339A0 | RVA: 0x003345A0 | VA: 0x007345A0 | address: VERIFIED
// 1.1.0 FO: 0x00334890 | RVA: 0x00335490 | VA: 0x00735490 | code: same
// called by: nobody found
//======================================================================
void __cdecl cObjRobo::R0WaitBreak(cObjRobo *pObj)
{
  if ( !pObj->r_no_1_32D )
  {
    MotionSetCore(
      pObj,
      &pObj->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3C]),
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    ++pObj->r_no_1_32D;
  }
  MotionMove(pObj, 0);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// cObjRobo::R0WaitDie
// FO: 0x00333A10 | RVA: 0x00334610 | VA: 0x00734610 | address: VERIFIED
// 1.1.0 FO: 0x00334900 | RVA: 0x00335500 | VA: 0x00735500 | code: same
// called by: nobody found
//======================================================================
void __cdecl cObjRobo::R0WaitDie(cObjRobo *pObj)
{
  if ( !pObj->r_no_1_32D )
  {
    MotionSetCore(
      pObj,
      &pObj->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3C]),
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    ++pObj->r_no_1_32D;
  }
  MotionMove(pObj, 0);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// cObjRobo::R0Event
// FO: 0x00333A80 | RVA: 0x00334680 | VA: 0x00734680 | address: VERIFIED
// 1.1.0 FO: 0x00334970 | RVA: 0x00335570 | VA: 0x00735570 | code: same
// called by: nobody found
//======================================================================
void __cdecl cObjRobo::R0Event(cObjRobo *pObj)
{
  MotionMove(pObj, 0);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// cObjRobo::TaskSwitchFront
// FO: 0x00333AB0 | RVA: 0x003346B0 | VA: 0x007346B0 | address: VERIFIED
// 1.1.0 FO: 0x003349A0 | RVA: 0x003355A0 | VA: 0x007355A0 | code: same
// address taken by: cObjRobo::R0Init, cObjRobo::R0WaitGondola
//======================================================================
void __cdecl cObjRobo::TaskSwitchFront(cObjRobo *pObj)
{
  cParts *PartsPtr; // esi
  GLOBAL_WK *v2; // eax
  double v3; // st7
  double v4; // st6
  uint32_t *v5; // eax
  uint32_t v6; // edx
  uint32_t *v7; // ecx
  uint32_t v8; // eax
  uint32_t *pRoom_40; // eax
  float v10; // [esp+10h] [ebp-Ch]
  float v11; // [esp+14h] [ebp-8h]

  v10 = 3.141592741012573 * 0.0 / 180.0;
  PartsPtr = cModel::getPartsPtr(pObj, 0x16);
  v2 = pG;
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    SceExit();
    v2 = pG;
  }
  v2->Flags_ROOM_0_174[0] |= 0x80000000;
  SceAtSetEnable(4u, 0);
  if ( PartsPtr )
    SndCall(6u, 5u, &PartsPtr->pos_94, 0, 0, 0);
  v11 = 0.0;
  if ( (pG->Flags_ROOM_0_174[0] & 0x8000) != 0 )
  {
    pG->Flags_ROOM_0_174[0] &= ~0x8000u;
    while ( v11 < 15.0 )
    {
      PartsPtr->ang_A0.y = v11 * (v10 - -1.483529925346375) / 15.0 - 1.483529925346375;
      SceSleep(1u);
      v11 = pG->deltaTime_70 + v11;
    }
    PartsPtr->ang_A0.y = v10;
    pRoom_40 = pG->pRoom_40;
    v6 = pRoom_40[0x67];
    v7 = pRoom_40;
    v8 = pRoom_40[0x62];
  }
  else
  {
    v3 = v10;
    pG->Flags_ROOM_0_174[0] |= 0x8000u;
    v4 = 15.0;
    while ( v11 < v4 )
    {
      PartsPtr->ang_A0.y = v3 + v11 * (-1.483529925346375 - v3) / v4;
      SceSleep(1u);
      v11 = pG->deltaTime_70 + v11;
      v4 = 15.0;
      v3 = v10;
    }
    PartsPtr->ang_A0.y = -1.4835299;
    v5 = pG->pRoom_40;
    v6 = v5[0x66];
    v7 = v5;
    v8 = v5[0x61];
  }
  MotionSetCore(
    pObj,
    &pObj->Motion_1D8,
    (uint16_t *)((char *)v7 + v8),
    (uint16_t *)((char *)v7 + v6),
    0xF0u,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  pG->Flags_ROOM_0_174[0] &= ~0x4000u;
  cModel::getPartsPtr(pObj, 0x15)->ang_A0.x = v10;
  SceSleep(1u);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceAtSetEnable(4u, 1);
  SceExit();
}

//======================================================================
// cObjRobo::TaskSwitchBack
// FO: 0x00333D40 | RVA: 0x00334940 | VA: 0x00734940 | address: VERIFIED
// 1.1.0 FO: 0x00334C30 | RVA: 0x00335830 | VA: 0x00735830 | code: same
// address taken by: cObjRobo::R0Init, cObjRobo::R0WaitGondola
//======================================================================
void __cdecl cObjRobo::TaskSwitchBack(cObjRobo *pObj)
{
  cParts *PartsPtr; // esi
  GLOBAL_WK *v2; // eax
  double v3; // st7
  double v4; // st6
  uint32_t *v5; // eax
  uint32_t v6; // edx
  uint32_t *v7; // ecx
  uint32_t v8; // eax
  uint32_t *pRoom_40; // eax
  float v10; // [esp+10h] [ebp-Ch]
  float v11; // [esp+14h] [ebp-8h]

  v10 = 3.141592741012573 * 0.0 / 180.0;
  PartsPtr = cModel::getPartsPtr(pObj, 0x15);
  v2 = pG;
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
  {
    SceExit();
    v2 = pG;
  }
  v2->Flags_ROOM_0_174[0] |= 0x40000000u;
  SceAtSetEnable(3u, 0);
  if ( PartsPtr )
    SndCall(6u, 5u, &PartsPtr->pos_94, 0, 0, 0);
  v11 = 0.0;
  if ( (pG->Flags_ROOM_0_174[0] & 0x4000) != 0 )
  {
    pG->Flags_ROOM_0_174[0] &= ~0x4000u;
    while ( v11 < 15.0 )
    {
      PartsPtr->ang_A0.x = v11 * (v10 - -1.483529925346375) / 15.0 - 1.483529925346375;
      SceSleep(1u);
      v11 = pG->deltaTime_70 + v11;
    }
    PartsPtr->ang_A0.x = v10;
    pRoom_40 = pG->pRoom_40;
    v6 = pRoom_40[0x67];
    v7 = pRoom_40;
    v8 = pRoom_40[0x62];
  }
  else
  {
    v3 = v10;
    pG->Flags_ROOM_0_174[0] |= 0x4000u;
    v4 = 15.0;
    while ( v11 < v4 )
    {
      PartsPtr->ang_A0.x = v3 + v11 * (-1.483529925346375 - v3) / v4;
      SceSleep(1u);
      v11 = pG->deltaTime_70 + v11;
      v4 = 15.0;
      v3 = v10;
    }
    PartsPtr->ang_A0.x = -1.4835299;
    v5 = pG->pRoom_40;
    v6 = v5[0x45];
    v7 = v5;
    v8 = v5[0x22];
  }
  MotionSetCore(
    pObj,
    &pObj->Motion_1D8,
    (uint16_t *)((char *)v7 + v8),
    (uint16_t *)((char *)v7 + v6),
    0xF0u,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  pG->Flags_ROOM_0_174[0] &= ~0x8000u;
  cModel::getPartsPtr(pObj, 0x16)->ang_A0.y = v10;
  SceSleep(1u);
  pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
  SceAtSetEnable(3u, 1);
  SceExit();
}

//======================================================================
// cObjRobo::TaskBridgeFall
// FO: 0x00333FD0 | RVA: 0x00334BD0 | VA: 0x00734BD0 | address: VERIFIED
// 1.1.0 FO: 0x00334EC0 | RVA: 0x00335AC0 | VA: 0x00735AC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl cObjRobo::TaskBridgeFall(unsigned int smdIdx)
{
  cObjScr *ObjPtr; // esi
  double v2; // st7
  GLOBAL_WK *v3; // ecx
  float v4; // [esp+8h] [ebp-24h]
  float v5; // [esp+Ch] [ebp-20h]
  Vec newPos; // [esp+10h] [ebp-1Ch] BYREF
  Vec newAng; // [esp+1Ch] [ebp-10h] BYREF

  v4 = 100.0;
  ObjPtr = SmdGetObjPtr(smdIdx);
  if ( ObjPtr )
  {
    v2 = 0.0;
    v3 = pG;
    while ( 1 )
    {
      v5 = v2;
      if ( v5 >= 60.0 )
        break;
      v4 = v3->deltaTime_70 * 10.0 + v4;
      newPos.x = ObjPtr->pos_94.x;
      newPos.y = ObjPtr->pos_94.y - v4 * v3->deltaTime_70;
      newPos.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &newPos);
      newAng.x = ObjPtr->ang_A0.x;
      newAng.y = ObjPtr->ang_A0.y;
      newAng.z = ObjPtr->ang_A0.z - pG->deltaTime_70 * 0.01745329300562541;
      cModel::setAng(ObjPtr, &newAng);
      SceSleep(1u);
      v3 = pG;
      v2 = pG->deltaTime_70 + v5;
    }
  }
  SmdSetTrans(smdIdx, 0);
  SceExit();
}

//======================================================================
// cObjRobo::WalkHitCk
// FO: 0x00334110 | RVA: 0x00334D10 | VA: 0x00734D10 | address: VERIFIED
// 1.1.0 FO: 0x00335000 | RVA: 0x00335C00 | VA: 0x00735C00 | code: same
// called by: cObjRobo::WalkSequence
//======================================================================
bool __thiscall cObjRobo::WalkHitCk(cObjRobo *this, cObjRobo *pObj)
{
  double v3; // st6
  double v4; // st5
  float pObja; // [esp+Ch] [ebp+8h]
  float pObjb; // [esp+Ch] [ebp+8h]

  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  v3 = pObj->pos_94.x - pPL->pos_94.x;
  v4 = pObj->pos_94.z - pPL->pos_94.z;
  pObja = v4 * v4 + v3 * v3;
  pObjb = sqrt(pObja);
  if ( RoboHitRadius < (double)pObjb )
    return 0;
  pG->Flags_ROOM_0_174[1] |= 0x80000000;
  return 1;
}

//======================================================================
// cObjRobo::SatSetSub
// FO: 0x003341C0 | RVA: 0x00334DC0 | VA: 0x00734DC0 | address: VERIFIED
// 1.1.0 FO: 0x003350B0 | RVA: 0x00335CB0 | VA: 0x00735CB0 | code: same
// called by: cObjRobo::SatSet
//======================================================================
void __thiscall cObjRobo::SatSetSub(cObjRobo *this, cObjRobo *pObj, uint32_t partsNo, Vec *pRect)
{
  cModel *PartsPtr; // eax
  uint32_t FieldAt; // eax
  SCE_AT_DATA *v6; // eax

  PartsPtr = (cModel *)cModel::getPartsPtr(pObj, partsNo);
  FieldAt = SceAtCreateFieldAt(
              PartsPtr,
              pRect,
              1000.0,
              1,
              0,
              0,
              SCE_PRIO_5,
              0.0,
              0.0,
              ACT_TALK,
              FIELD_ROBO,
              (SCE_AT_DATA_FIELD_INFO **)&partsNo);
  if ( FieldAt == 0xFFFFFFFF )
  {
    cLog::err_nullsubver(0, 0, "move : SceAt no create");
  }
  else
  {
    v6 = SceAtPtr(FieldAt);
    v6->be_flg_34 |= 8u;
  }
}

//======================================================================
// cObjRobo::SatSet
// FO: 0x00334250 | RVA: 0x00334E50 | VA: 0x00734E50 | address: VERIFIED
// 1.1.0 FO: 0x00335140 | RVA: 0x00335D40 | VA: 0x00735D40 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjRobo::SatSet(cObjRobo *this, cObjRobo *pObj)
{
  Vec pRect; // [esp+4h] [ebp-34h] BYREF
  float v3; // [esp+10h] [ebp-28h]
  float v4; // [esp+14h] [ebp-24h]
  float v5; // [esp+18h] [ebp-20h]
  float v6; // [esp+1Ch] [ebp-1Ch]
  float v7; // [esp+20h] [ebp-18h]
  float v8; // [esp+24h] [ebp-14h]
  float v9; // [esp+28h] [ebp-10h]
  float v10; // [esp+2Ch] [ebp-Ch]
  float v11; // [esp+30h] [ebp-8h]

  pRect.x = -3000.0;
  pRect.y = 0.0;
  pRect.z = -1000.0;
  v3 = -1000.0;
  v5 = -1000.0;
  v6 = -1000.0;
  v4 = 0.0;
  v7 = 0.0;
  v8 = 1000.0;
  v11 = 1000.0;
  v9 = -3000.0;
  v10 = 0.0;
  cObjRobo::SatSetSub(pObj, pObj, 0xAu, &pRect);
  cObjRobo::SatSetSub(pObj, pObj, 5u, &pRect);
}

//======================================================================
// cObjRobo::SatMoveSub
// FO: 0x003342F0 | RVA: 0x00334EF0 | VA: 0x00734EF0 | address: VERIFIED
// 1.1.0 FO: 0x003351E0 | RVA: 0x00335DE0 | VA: 0x00735DE0 | code: same
// called by: cObjRobo::SatMove
//======================================================================
bool __thiscall cObjRobo::SatMoveSub(cObjRobo *this, cModel *pMod, Vec *pPosCenter, Vec *pVecMov)
{
  Vec *p_pos_94; // edi
  float z; // edi
  float v6; // esi
  float v8; // [esp+10h] [ebp-2Ch]
  float v9; // [esp+10h] [ebp-2Ch]
  Vec ab; // [esp+14h] [ebp-28h] BYREF
  Vec b; // [esp+20h] [ebp-1Ch] BYREF
  Vec a; // [esp+2Ch] [ebp-10h] BYREF

  p_pos_94 = &pMod->pos_94;
  if ( pMod->pos_94.x < pPosCenter->x - 1000.0 )
    return 0;
  if ( p_pos_94->x > pPosCenter->x + 1000.0 )
    return 0;
  if ( pMod->pos_94.z < pPosCenter->z - 1000.0 )
    return 0;
  if ( pMod->pos_94.z > pPosCenter->z + 1000.0 )
    return 0;
  v8 = pPosCenter->y - pMod->pos_94.y;
  v9 = fabs(v8);
  if ( posysub < (double)v9 )
    return 0;
  PSVECScale(pVecMov, &b, pG->deltaTime_70);
  PSVECAdd(p_pos_94, &b, &ab);
  cModel::setPos(pMod, &ab);
  if ( !pMod->kindid_12E && IsGanado(pMod->id_100) && pMod->id_100 != 0x18 )
  {
    z = pMod[1].atari_2B4.m_Pos_30.z;
    if ( z != 0.0 )
    {
      v6 = pMod[1].atari_2B4.m_Pos_30.z;
      do
      {
        a.x = *(float *)(LODWORD(v6) + 0x3C);
        a.y = *(float *)(LODWORD(v6) + 0x40);
        a.z = *(float *)(LODWORD(v6) + 0x44);
        PSVECAdd(&a, &b, &a);
        *(Vec *)(LODWORD(v6) + 0x3C) = a;
        *(float *)(LODWORD(v6) + 0x48) = 1.0;
        v6 = *(float *)(LODWORD(v6) + 0xF4);
      }
      while ( v6 != 0.0 );
      *(_DWORD *)(LODWORD(z) + 4) |= 0x100000u;
      *(_DWORD *)(LODWORD(z) + 0x3E8) |= 1u;
      *(Vec *)(LODWORD(z) + 0x3EC) = *pVecMov;
    }
  }
  return 1;
}

//======================================================================
// ChkRoboJump
// FO: 0x00334520 | RVA: 0x00335120 | VA: 0x00735120 | address: VERIFIED
// 1.1.0 FO: 0x00335410 | RVA: 0x00336010 | VA: 0x00736010 | code: same
// called by: nobody found
//======================================================================
char ChkRoboJump()
{
  return 0;
}

//======================================================================
// cObjRobo::R0Init
// FO: 0x00334530 | RVA: 0x00335130 | VA: 0x00735130 | address: VERIFIED
// 1.1.0 FO: 0x00335420 | RVA: 0x00336020 | VA: 0x00736020 | code: same
// called by: nobody found
//======================================================================
void __cdecl cObjRobo::R0Init(cObjRobo *pObj)
{
  int v1; // ebx
  cObjScr *v2; // eax
  cObjScr *v3; // edi
  HitDataStr *v4; // edi
  cEmHit *v5; // ebx
  int v6; // [esp+28h] [ebp-18Ch]
  cEmHit **pEmHitTbl_348; // [esp+2Ch] [ebp-188h]
  Vec pos; // [esp+30h] [ebp-184h] BYREF
  Vec ang; // [esp+3Ch] [ebp-178h] BYREF
  Vec pPos; // [esp+48h] [ebp-16Ch] BYREF
  Vec pAng; // [esp+54h] [ebp-160h] BYREF
  HitDataStr HitDataTbl[14]; // [esp+60h] [ebp-154h] BYREF

  v1 = 0;
  MotionSetCore(
    pObj,
    &pObj->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x42]),
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  pObj->pSat_338[0] = 0;
  pAng.x = 0.0;
  pObj->pEat_340[0] = 0;
  pObj->pSat_338[1] = 0;
  pAng.y = 0.0;
  pObj->pEat_340[1] = 0;
  pAng.z = 0.0;
  pObj->pSat_338[0] = cSatMgr::create(
                        &SatMgr,
                        (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                        0,
                        &pPos,
                        &pAng,
                        2u);
  pObj->pSat_338[1] = cSatMgr::create(
                        &SatMgr,
                        (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                        0,
                        &pPos,
                        &pAng,
                        3u);
  pObj->pEat_340[0] = cSatMgr::create(
                        &EatMgr,
                        (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                        0,
                        &pPos,
                        &pAng,
                        6u);
  pObj->pEat_340[1] = cSatMgr::create(
                        &EatMgr,
                        (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                        0,
                        &pPos,
                        &pAng,
                        7u);
  pObj->pEatBody_380 = cSatMgr::create(
                         &EatMgr,
                         (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                         0,
                         &pObj->pos_94,
                         &pAng,
                         2u);
  do
  {
    pos.x = 0.0;
    pos.y = 0.0;
    pos.z = 0.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    v2 = (cObjScr *)SetObjSmd(
                      (uint32_t)pG->pCore_48 + pG->pCore_48[8],
                      (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                      &pos,
                      &ang,
                      0x10u,
                      1);
    v3 = v2;
    pObj->pObjScr_384[v1] = v2;
    if ( v2 )
    {
      if ( v1 )
        SceAtSetParent_0(0x27u, v2, 0);
      else
        SceAtSetParent_0(0x26u, v2, 0);
      v3->be_flag_4 &= ~2u;
    }
    ++v1;
  }
  while ( v1 < 2 );
  SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, cObjRobo::TaskSwitchBack, pObj, 1u);
  SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, cObjRobo::TaskSwitchFront, pObj, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
    *(_WORD *)&pObj->r_no_0_32C = 1;
  else
    *(_WORD *)&pObj->r_no_0_32C = 7;
  HitDataTbl[0].pno = RoboPartsNoBody;
  HitDataTbl[0].x = 0.0;
  HitDataTbl[1].pno = RoboPartsNoRShoulder;
  HitDataTbl[0].y = 0.0;
  HitDataTbl[2].pno = RoboPartsNoRUArm;
  HitDataTbl[0].z = 0.0;
  HitDataTbl[3].pno = RoboPartsNoRDArm;
  HitDataTbl[4].pno = RoboPartsNoLShoulder;
  HitDataTbl[0].r = 2900.0;
  HitDataTbl[5].pno = RoboPartsNoLUArm;
  HitDataTbl[6].pno = RoboPartsNoLDArm;
  HitDataTbl[0].h = 3500.0;
  HitDataTbl[7].pno = RoboPartsNoRULeg;
  HitDataTbl[8].pno = RoboPartsNoRDLeg;
  HitDataTbl[1].x = 0.0;
  HitDataTbl[1].y = 0.0;
  HitDataTbl[1].z = 0.0;
  HitDataTbl[1].r = 1300.0;
  HitDataTbl[1].h = 0.0;
  HitDataTbl[2].x = 0.0;
  HitDataTbl[2].y = 1000.0;
  HitDataTbl[2].z = 0.0;
  HitDataTbl[2].r = 1200.0;
  HitDataTbl[2].h = -2500.0;
  HitDataTbl[3].x = 0.0;
  HitDataTbl[3].y = 0.0;
  HitDataTbl[3].z = 0.0;
  HitDataTbl[3].r = 1200.0;
  HitDataTbl[3].h = -3000.0;
  HitDataTbl[4].x = 0.0;
  HitDataTbl[4].y = 0.0;
  HitDataTbl[4].z = 0.0;
  HitDataTbl[4].h = 0.0;
  HitDataTbl[4].r = 1300.0;
  HitDataTbl[5].x = 0.0;
  HitDataTbl[5].z = 0.0;
  HitDataTbl[5].y = 1000.0;
  HitDataTbl[5].r = 1200.0;
  HitDataTbl[5].h = -2500.0;
  HitDataTbl[6].x = 0.0;
  HitDataTbl[6].y = 0.0;
  HitDataTbl[6].z = 0.0;
  HitDataTbl[6].r = 1200.0;
  HitDataTbl[6].h = -3000.0;
  HitDataTbl[7].x = 0.0;
  HitDataTbl[7].y = 0.0;
  HitDataTbl[7].z = 0.0;
  HitDataTbl[7].r = 1800.0;
  HitDataTbl[7].h = 0.0;
  HitDataTbl[8].x = 0.0;
  HitDataTbl[8].y = 0.0;
  HitDataTbl[8].z = -500.0;
  HitDataTbl[8].r = 1300.0;
  HitDataTbl[8].h = 3500.0;
  HitDataTbl[9].x = 0.0;
  HitDataTbl[9].pno = RoboPartsNoLULeg;
  HitDataTbl[9].y = 0.0;
  HitDataTbl[0xA].pno = RoboPartsNoLDLeg;
  HitDataTbl[9].z = 0.0;
  HitDataTbl[0xB].pno = RoboPartsNoMouth;
  HitDataTbl[9].h = 0.0;
  HitDataTbl[0xC].pno = RoboPartsNoSwitchBL;
  HitDataTbl[0xD].pno = RoboPartsNoSwitchF;
  HitDataTbl[9].r = 1800.0;
  v4 = HitDataTbl;
  pEmHitTbl_348 = pObj->pEmHitTbl_348;
  HitDataTbl[0xA].x = 0.0;
  v6 = 0xE;
  HitDataTbl[0xA].y = 0.0;
  HitDataTbl[0xA].z = -500.0;
  HitDataTbl[0xA].r = 1300.0;
  HitDataTbl[0xA].h = 3500.0;
  HitDataTbl[0xB].x = 0.0;
  HitDataTbl[0xB].y = 2000.0;
  HitDataTbl[0xB].z = -1500.0;
  HitDataTbl[0xB].r = 2000.0;
  HitDataTbl[0xB].h = 0.0;
  HitDataTbl[0xC].x = 0.0;
  HitDataTbl[0xC].y = 100.0;
  HitDataTbl[0xC].z = -300.0;
  HitDataTbl[0xC].r = 1000.0;
  HitDataTbl[0xC].h = 0.0;
  HitDataTbl[0xD].x = 0.0;
  HitDataTbl[0xD].y = 0.0;
  HitDataTbl[0xD].z = 200.0;
  HitDataTbl[0xD].r = 1000.0;
  HitDataTbl[0xD].h = 0.0;
  do
  {
    *pEmHitTbl_348 = 0;
    v5 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], 0, 0, 1u);
    if ( v5 )
    {
      cEmHit::setParent(v5, (cEm *)pObj, v4->pno, 0);
      if ( v4->pno == RoboPartsNoSwitchBL || v4->pno == RoboPartsNoSwitchF )
        YarareInit(v5, v4->x, v4->y, v4->z, v4->r, v4->h, 0, 1u);
      else
        YarareInit(v5, v4->x, v4->y, v4->z, v4->r, v4->h, 0, 0x41u);
      *pEmHitTbl_348 = v5;
    }
    ++pEmHitTbl_348;
    ++v4;
    --v6;
  }
  while ( v6 );
}

//======================================================================
// cObjRobo::WalkSequence
// FO: 0x00334C20 | RVA: 0x00335820 | VA: 0x00735820 | address: VERIFIED
// 1.1.0 FO: 0x00335B10 | RVA: 0x00336710 | VA: 0x00736710 | code: same
// called by: R226EventRoboWalkBridgeStart, cObjRobo::R0WaitDoor, cObjRobo::R0WalkBridge, cObjRobo::R0WalkPassage
//======================================================================
void __thiscall cObjRobo::WalkSequence(cObjRobo *this, cObjRobo *pObj, bool hitCheckFlag)
{
  cParts *PartsPtr; // eax
  cParts *v4; // eax
  cParts *v5; // eax
  cParts *v6; // eax
  Vec newPos; // [esp+8h] [ebp-10h] BYREF

  newPos.x = pObj->pos_94.x;
  newPos.y = pObj->pos_94.y;
  newPos.z = -16560.0;
  cModel::setPos(pObj, &newPos);
  newPos.x = 0.0;
  newPos.y = -1.5707964;
  newPos.z = 0.0;
  cModel::setAng(pObj, &newPos);
  if ( (pObj->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(pObj, 0xD);
    if ( PartsPtr )
      SndCall(6u, 7u, &PartsPtr->world_70, 0, 0, 0);
  }
  if ( (pObj->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    v4 = cModel::getPartsPtr(pObj, 0x10);
    if ( v4 )
      SndCall(6u, 7u, &v4->world_70, 0, 0, 0);
  }
  if ( (pObj->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    if ( hitCheckFlag )
      cObjRobo::WalkHitCk(pObj, pObj);
    EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    v5 = cModel::getPartsPtr(pObj, 0xD);
    if ( v5 )
      SndCall(6u, 8u, &v5->world_70, 0, 0, 0);
  }
  if ( (pObj->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    if ( hitCheckFlag )
      cObjRobo::WalkHitCk(pObj, pObj);
    EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    v6 = cModel::getPartsPtr(pObj, 0x10);
    if ( v6 )
      SndCall(6u, 8u, &v6->world_70, 0, 0, 0);
  }
}

//======================================================================
// cObjRobo::SatMove
// FO: 0x00334DF0 | RVA: 0x003359F0 | VA: 0x007359F0 | address: VERIFIED
// 1.1.0 FO: 0x00335CE0 | RVA: 0x003368E0 | VA: 0x007368E0 | code: same
// called by: cObjRobo::R0WaitGondola
//======================================================================
void __thiscall cObjRobo::SatMove(cObjRobo *this, cObjRobo *pObj, Vec *pPosOld, Vec *pPosNew_mb, int armNo)
{
  cPlayer *v5; // edi
  cParts *PartsPtr; // eax
  uint32_t i; // edi
  cModel *v8; // esi
  cSat *v9; // ecx
  cSat *v10; // ecx
  cObjScr *v11; // ecx
  Vec ang; // [esp+Ch] [ebp-34h] BYREF
  Vec a_b; // [esp+18h] [ebp-28h] BYREF
  Vec a; // [esp+24h] [ebp-1Ch] BYREF
  Vec pos; // [esp+30h] [ebp-10h] BYREF

  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v5 = pPL;
  PartsPtr = cModel::getPartsPtr(pObj, armNo != 0 ? 5 : 0xA);
  pos.x = pPosOld->x - 2000.0;
  pos.y = pPosOld->y;
  pos.z = pPosOld->z;
  a.x = 0.0;
  a.y = 100.0;
  a.z = 0.0;
  PSMTXMultVec(PartsPtr->mat_C, &a, &a);
  PSVECSubtract(&a, pPosOld, &a_b);
  if ( !v5->JumpFallInProgress_mb_808 && cObjRobo::SatMoveSub(this, v5, &pos, &a_b) )
  {
    pG->Pl_adjust_4F74 = a_b;
    pG->Flags_STATUS_0_501C[0] |= STA_RIDE_GONDOLA;
  }
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v8 = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (v8->be_flag_4 & 0x201) == 1 && IsGanado(v8->id_100) && v8->id_100 != 0x18 )
      cObjRobo::SatMoveSub(this, v8, &pos, &a_b);
  }
  v9 = pObj->pSat_338[armNo];
  pos.x = pPosNew_mb->x - 2000.0;
  pos.y = pPosNew_mb->y;
  pos.z = pPosNew_mb->z;
  if ( v9 )
    cSat::setCoord(v9, &pos, &ang);
  v10 = pObj->pEat_340[armNo];
  if ( v10 )
    cSat::setCoord(v10, &pos, &ang);
  v11 = pObj->pObjScr_384[armNo];
  if ( v11 )
    cModel::setPos(v11, &pos);
}

//======================================================================
// cObjRobo::R0WaitGondola
// FO: 0x00335020 | RVA: 0x00335C20 | VA: 0x00735C20 | address: VERIFIED
// 1.1.0 FO: 0x00335F10 | RVA: 0x00336B10 | VA: 0x00736B10 | code: same
// called by: nobody found
//======================================================================
void __cdecl cObjRobo::R0WaitGondola(cObjRobo *pObj)
{
  cPlayer *v1; // ebx
  cParts *PartsPtr; // eax
  cParts *v3; // eax
  cParts *v4; // eax
  cParts *v5; // eax
  int i; // esi
  cParts *v7; // eax
  int v8; // ecx
  int j; // esi
  cParts *v10; // eax
  int v11; // ecx
  uint32_t v12; // ebx
  double v13; // st7
  cEm10 *v14; // esi
  UNIT_BE_FLAG be_flag_4; // eax
  int id_100; // edx
  float z; // ecx
  cEmWep *pWeapon_610; // esi
  int v19; // ebx
  int k; // esi
  cEmHit *v21; // ecx
  cEmHit *v22; // ecx
  cEmHit **pEmHitTbl_348; // edi
  int v24; // ebx
  cEmHit *v25; // esi
  Vec pPos; // [esp+10h] [ebp-4Ch] BYREF
  Vec pAng; // [esp+1Ch] [ebp-40h] BYREF
  Vec dst[2]; // [esp+28h] [ebp-34h] BYREF
  Vec src[2]; // [esp+40h] [ebp-1Ch] BYREF

  v1 = pPL;
  if ( pObj->r_no_1_32D )
  {
    if ( pObj->r_no_1_32D != 1 )
      return;
  }
  else
  {
    MotionSetCore(
      pObj,
      &pObj->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x62]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x67]),
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    ++pObj->r_no_1_32D;
  }
  if ( (pObj->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
  {
    PartsPtr = cModel::getPartsPtr(pObj, 0xA);
    SndCall(6u, 2u, &PartsPtr->world_70, 0, 0, 0);
  }
  if ( (pObj->Motion_1D8.Seq_old_B0.data & 0x2000000) != 0 )
  {
    v3 = cModel::getPartsPtr(pObj, 5);
    SndCall(6u, 1u, &v3->world_70, 0, 0, 0);
  }
  if ( (pObj->Motion_1D8.Seq_old_B0.data & 0x4000000) != 0 )
  {
    v4 = cModel::getPartsPtr(pObj, 0xA);
    SndCall(6u, 4u, &v4->world_70, 0, 0, 0);
  }
  if ( (pObj->Motion_1D8.Seq_old_B0.data & 0x8000000) != 0 )
  {
    v5 = cModel::getPartsPtr(pObj, 5);
    SndCall(6u, 3u, &v5->world_70, 0, 0, 0);
  }
  for ( i = 0; i < 2; ++i )
  {
    v7 = cModel::getPartsPtr(pObj, i != 0 ? 5 : 0xA);
    v8 = i;
    src[i].x = 0.0;
    src[v8].y = 100.0;
    src[v8].z = 0.0;
    PSMTXMultVec(v7->mat_C, &src[i], &src[i]);
  }
  MotionMove(pObj, 0);
  cModel::partsWorldCalc(pObj);
  for ( j = 0; j < 2; ++j )
  {
    v10 = cModel::getPartsPtr(pObj, j != 0 ? 5 : 0xA);
    v11 = j;
    dst[j].x = 0.0;
    dst[v11].y = 100.0;
    dst[v11].z = 0.0;
    PSMTXMultVec(v10->mat_C, &dst[j], &dst[j]);
  }
  if ( SLOBYTE(v1->stat_468) < 0 )
    cModel::setPos(v1, &v1->m_VecWork1_458);
  v12 = 0;
  if ( EmMgr.m_nArray_8 )
  {
    v13 = 0.0;
    do
    {
      v14 = (cEm10 *)((char *)EmMgr.m_Array_4 + v12 * EmMgr.m_blockSize_C);
      be_flag_4 = v14->be_flag_4;
      if ( (be_flag_4 & 0x201) == 1 && !v14->kindid_12E )
      {
        v14->flags_3E8 &= ~1u;
        pPos.x = v13;
        pPos.y = v13;
        v14->emunk_field_3EC.x = pPos.x;
        pPos.z = v13;
        id_100 = v14->id_100;
        z = pPos.z;
        v14->be_flag_4 = be_flag_4 & 0xFFEFFFFF;
        v14->emunk_field_3EC.y = pPos.y;
        v14->emunk_field_3EC.z = z;
        if ( IsGanado(id_100) && v14->id_100 != 0x18 && (pWeapon_610 = v14->pWeapon_610) != 0 )
        {
          v13 = 0.0;
          pWeapon_610->be_flag_4 &= ~0x100000u;
          pWeapon_610->flags_3E8 &= ~1u;
          pAng.x = 0.0;
          pAng.y = 0.0;
          pAng.z = 0.0;
          pWeapon_610->emunk_field_3EC.x = 0.0;
          pWeapon_610->emunk_field_3EC.y = 0.0;
          pWeapon_610->emunk_field_3EC.z = 0.0;
        }
        else
        {
          v13 = 0.0;
        }
      }
      ++v12;
    }
    while ( v12 < EmMgr.m_nArray_8 );
  }
  v19 = 0;
  for ( k = 0; k < 2; ++k )
    cObjRobo::SatMove(pObj, pObj, &src[k], &dst[k], v19++);
  v21 = pObj->pEmHitTbl_348[0xD];
  if ( v21 && cEmHit::ckStatus(v21) == 1 && (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    SceExec(0x14u, cObjRobo::TaskSwitchFront, pObj, 0, SCE_PRIO_2, 0);
  v22 = pObj->pEmHitTbl_348[0xC];
  if ( v22 && cEmHit::ckStatus(v22) == 1 && (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
    SceExec(0x14u, cObjRobo::TaskSwitchBack, pObj, 0, SCE_PRIO_2, 0);
  pEmHitTbl_348 = pObj->pEmHitTbl_348;
  v24 = 0xE;
  do
  {
    v25 = *pEmHitTbl_348;
    if ( *pEmHitTbl_348 )
    {
      if ( cEmHit::ckStatus(*pEmHitTbl_348) == 1 )
      {
        EmDmBloodSet2(v25, 1u, 0xFu, 0, ESP_CORE_FLAG_NONE, 2u);
        EmGetDmPos(v25, &pPos, &pAng);
      }
    }
    ++pEmHitTbl_348;
    --v24;
  }
  while ( v24 );
}

//======================================================================
// cObjRobo::R0WalkPassage
// FO: 0x003354C0 | RVA: 0x003360C0 | VA: 0x007360C0 | address: VERIFIED
// 1.1.0 FO: 0x003363B0 | RVA: 0x00336FB0 | VA: 0x00736FB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl cObjRobo::R0WalkPassage(cObjRobo *pObj)
{
  Vec newPos; // [esp+Ch] [ebp-10h] BYREF

  if ( !pObj->r_no_1_32D )
  {
    EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    MotionSetCore(
      pObj,
      &pObj->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]),
      0x3Cu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++pObj->r_no_1_32D;
    goto LABEL_5;
  }
  if ( pObj->r_no_1_32D == 1 )
LABEL_5:
    cObjRobo::WalkSequence(pObj, pObj, 1);
  if ( pObj->pos_94.x <= -60000.0 )
  {
    newPos.x = -60000.0;
    newPos.y = pObj->pos_94.y;
    newPos.z = pObj->pos_94.z;
    cModel::setPos(pObj, &newPos);
  }
  MotionMove(pObj, 0);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// cObjRobo::R0WaitDoor
// FO: 0x003355E0 | RVA: 0x003361E0 | VA: 0x007361E0 | address: VERIFIED
// 1.1.0 FO: 0x003364D0 | RVA: 0x003370D0 | VA: 0x007370D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl cObjRobo::R0WaitDoor(cObjRobo *pObj)
{
  Vec newPos; // [esp+Ch] [ebp-10h] BYREF

  if ( pObj->r_no_1_32D )
  {
    if ( pObj->r_no_1_32D != 1 )
    {
      if ( pObj->r_no_1_32D == 2 )
      {
        if ( (pObj->Motion_1D8.Seq_old_B0.data & 0x1000000) != 0 )
        {
          EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
          pObj->SndTimer_3B0 = 0.0;
        }
        pObj->SndTimer_3B0 = pG->deltaTime_70 + pObj->SndTimer_3B0;
        if ( FixedFrame::operator==(&pObj->SndTimer_3B0, 0xA) )
          SndCall(6u, 0x10u, &pObj->pos_94, 0, 0, 0);
        if ( FixedFrame::operator==(&pObj->SndTimer_3B0, 0x1E) )
          SndCall(6u, 7u, &pObj->pos_94, 0, 0, 0);
      }
      goto LABEL_13;
    }
  }
  else
  {
    MotionSetCore(
      pObj,
      &pObj->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]),
      0x3Cu,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    ++pObj->r_no_1_32D;
  }
  cObjRobo::WalkSequence(pObj, pObj, 0);
  if ( pObj->pos_94.x <= -55597.8984375 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    pG->Flags_ROOM_0_174[0] |= 0x10000u;
    MotionSetCore(
      pObj,
      &pObj->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x5C]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x65]),
      0x3Cu,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    newPos.x = -55597.898;
    newPos.y = pObj->pos_94.y;
    newPos.z = pObj->pos_94.z;
    cModel::setPos(pObj, &newPos);
    pObj->SndTimer_3B0 = 0.0;
    ++pObj->r_no_1_32D;
  }
LABEL_13:
  MotionMove(pObj, 0);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// cObjRobo::R0WalkBridge
// FO: 0x00335850 | RVA: 0x00336450 | VA: 0x00736450 | address: VERIFIED
// 1.1.0 FO: 0x00336740 | RVA: 0x00337340 | VA: 0x00737340 | code: same
// called by: nobody found
//======================================================================
void __cdecl cObjRobo::R0WalkBridge(cObjRobo *pObj)
{
  int r_no_1_32D; // eax
  int v2; // eax
  int v3; // edi
  cObjScr *v4; // eax
  GLOBAL_WK *v5; // edx
  uint8_t v6; // bl
  double deltaTime_70; // st7
  float *v8; // edx
  DWORD *v9; // eax
  cObjScr *ObjPtr; // eax
  float v11; // [esp+14h] [ebp-84h]
  float *BridgeTimer_394; // [esp+18h] [ebp-80h]
  _DWORD v13[6]; // [esp+1Ch] [ebp-7Ch]
  _DWORD v14[6]; // [esp+34h] [ebp-64h]
  _DWORD v15[6]; // [esp+4Ch] [ebp-4Ch]
  int idx[6]; // [esp+64h] [ebp-34h]
  _DWORD v17[3]; // [esp+7Ch] [ebp-1Ch]
  Vec newPos; // [esp+88h] [ebp-10h] BYREF

  v13[0] = 0x18;
  v14[1] = 0x18;
  r_no_1_32D = pObj->r_no_1_32D;
  idx[0] = 0x43;
  idx[1] = 0x44;
  idx[2] = 0x4F;
  idx[3] = 0x50;
  idx[4] = 0x51;
  idx[5] = 0x52;
  v17[0] = 0x12;
  v17[1] = 0x13;
  v17[2] = 0x14;
  LODWORD(newPos.x) = 0x15;
  LODWORD(newPos.y) = 0x16;
  LODWORD(newPos.z) = 0x17;
  v13[1] = 0x19;
  v13[2] = 0x1A;
  v13[3] = 0x1B;
  v13[4] = 0x1C;
  v13[5] = 0x1D;
  v15[0] = 3;
  v15[1] = 4;
  v15[2] = 5;
  v15[3] = 6;
  v15[4] = 7;
  v15[5] = 8;
  v14[0] = 0x17;
  v14[2] = 0x19;
  v14[3] = 0x1A;
  v14[4] = 0x1B;
  v14[5] = 0x1C;
  if ( !r_no_1_32D )
  {
    newPos.x = BridgeStartX;
    newPos.y = pObj->pos_94.y;
    newPos.z = -16560.0;
    cModel::setPos(pObj, &newPos);
    EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    MotionSetCore(
      pObj,
      &pObj->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]),
      0,
      (MOTION_FLAGS_mb)5u,
      0.0,
      0);
    pObj->BridgeTimer_394[0] = 0.0;
    pObj->BridgeTimer_394[1] = 0.0;
    pObj->BridgeTimer_394[2] = 0.0;
    pObj->BridgeTimer_394[3] = 0.0;
    pObj->BridgeTimer_394[4] = 0.0;
    pObj->BridgeTimer_394[5] = 0.0;
    ++pObj->r_no_1_32D;
    goto LABEL_23;
  }
  v2 = r_no_1_32D - 1;
  if ( !v2 )
  {
LABEL_23:
    cObjRobo::WalkSequence(pObj, pObj, 1);
    ObjPtr = SmdGetObjPtr(0x43);
    if ( ObjPtr && ObjPtr->pos_94.x > (double)pObj->pos_94.x )
    {
      pObj->FallTimer_390 = 0.0;
      ++pObj->r_no_1_32D;
    }
    goto LABEL_26;
  }
  if ( v2 == 1 )
  {
    pObj->FallTimer_390 = pG->deltaTime_70 + pObj->FallTimer_390;
    if ( pObj->FallTimer_390 < 10.0 )
      cObjRobo::WalkSequence(pObj, pObj, 1);
    if ( FixedFrame::operator==(&pObj->FallTimer_390, 0xA) )
    {
      SndCall(6u, 0xAu, &pObj->pos_94, 0, 0, 0);
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      MotionSetCore(
        pObj,
        &pObj->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x63]),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 1u, 0x20u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      pObj->BridgeFallPos_3AC = pObj->pos_94.x;
      pObj->FallSpdY_38C = RoboFallSpdY;
    }
    if ( FixedFrame::operator==(&pObj->FallTimer_390, 0x5A) )
      SndCall(6u, 9u, &pObj->pos_94, 0, 0, 0);
    BridgeTimer_394 = pObj->BridgeTimer_394;
    v3 = 0;
    while ( 1 )
    {
      v4 = SmdGetObjPtr(idx[v3]);
      if ( !v4 )
        goto LABEL_15;
      v11 = pG->deltaTime_70 * RoboFallSpdX + pObj->BridgeFallPos_3AC;
      pObj->BridgeFallPos_3AC = v11;
      if ( v4->pos_94.x <= (double)v11 )
        goto LABEL_15;
      v5 = pG;
      if ( ((0x80000000 >> (v17[v3] & 0x1F)) & pG->Flags_ROOM_0_174[v17[v3] >> 5]) == 0 )
        break;
LABEL_16:
      if ( ((0x80000000 >> (v17[v3] & 0x1F)) & v5->Flags_ROOM_0_174[v17[v3] >> 5]) != 0 )
      {
        deltaTime_70 = v5->deltaTime_70;
        v8 = BridgeTimer_394;
        *BridgeTimer_394 = deltaTime_70 + *BridgeTimer_394;
        if ( *BridgeTimer_394 >= 15.0 )
        {
          v9 = &pG->Flags_ROOM_0_174[v13[v3] >> 5];
          *v9 |= 0x80000000 >> (v13[v3] & 0x1F);
        }
      }
      else
      {
        v8 = BridgeTimer_394;
      }
      ++v3;
      BridgeTimer_394 = v8 + 1;
      if ( v3 >= 6 )
        goto LABEL_26;
    }
    v6 = v15[v3];
    pG->Flags_ROOM_0_174[v17[v3] >> 5] |= 0x80000000 >> (v17[v3] & 0x1F);
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, v6, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, v6, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, v6, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v14[v3], ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
LABEL_15:
    v5 = pG;
    goto LABEL_16;
  }
LABEL_26:
  MotionMove(pObj, 0);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// SetObjRobo
// FO: 0x00335DE0 | RVA: 0x003369E0 | VA: 0x007369E0 | address: VERIFIED
// 1.1.0 FO: 0x00336CD0 | RVA: 0x003378D0 | VA: 0x007378D0 | code: same
// called by: R226Init
//======================================================================
cObjRobo *__cdecl SetObjRobo(cModelData *bin, _DWORD *tpl, Vec *pPos, Vec *pAng)
{
  cObjRobo *v4; // esi
  Vec *p_pos_94; // edi
  float y; // edx
  float z; // eax
  Vec *p_ang_A0; // eax
  Vec a4; // [esp+Ch] [ebp-1Ch] BYREF
  Vec a5; // [esp+18h] [ebp-10h] BYREF

  v4 = (cObjRobo *)cManager_cObj_::create(&ObjMgr, 0x37);
  if ( !v4 )
    return 0;
  memset(&v4->r_no_0_32C, 0, 0x88u);
  if ( !cModel::modelInit(v4, bin, (uint32_t)tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetLadder() failed.");
    cObjMgr::destroy(&ObjMgr, v4);
    return 0;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  v4->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
  a5.x = 5000.0;
  a5.y = 10000.0;
  a5.z = 5000.0;
  cLightInfo::init2(&v4->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
  v4->atari_2B4.m_flag_1A &= 0xFCFFu;
  p_pos_94 = &v4->pos_94;
  if ( pPos )
  {
    p_pos_94->x = pPos->x;
    v4->pos_94.y = pPos->y;
    v4->pos_94.z = pPos->z;
  }
  else
  {
    p_pos_94->x = 0.0;
    v4->pos_94.y = 0.0;
    v4->pos_94.z = 0.0;
  }
  y = v4->pos_94.y;
  z = v4->pos_94.z;
  v4->pos_old_110.x = p_pos_94->x;
  v4->pos_old_110.y = y;
  v4->pos_old_110.z = z;
  p_ang_A0 = &v4->ang_A0;
  if ( pAng )
  {
    p_ang_A0->x = pAng->x;
    v4->ang_A0.y = pAng->y;
    v4->ang_A0.z = pAng->z;
  }
  else
  {
    p_ang_A0->x = 0.0;
    v4->ang_A0.y = 0.0;
    v4->ang_A0.z = 0.0;
  }
  RotMatrix(v4->l_mat_3C, &v4->ang_A0);
  TransMatrix(v4->l_mat_3C, &v4->pos_94);
  ScaleMatrix(v4->l_mat_3C, &v4->scale_AC);
  PSMTXCopy(v4->l_mat_3C, v4->mat_C);
  cModel::partsMatCalc(v4);
  cModel::partsWorldCalc(v4);
  *(_WORD *)&v4->r_no_0_32C = 0;
  return v4;
}

//======================================================================
// cObjRobo::move
// FO: 0x00336000 | RVA: 0x00336C00 | VA: 0x00736C00 | address: VERIFIED
// 1.1.0 FO: 0x00336EF0 | RVA: 0x00337AF0 | VA: 0x00737AF0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjRobo::move(cObjRobo *this)
{
  pG->Flags_STATUS_0_501C[0] &= ~STA_RIDE_GONDOLA;
  R0Tbl_1449[this->r_no_0_32C](this);
}

