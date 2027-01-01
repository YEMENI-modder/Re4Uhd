// game/objBull.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 52 | FO 0x0032AFF0 .. 0x0032E5E0

#include "bio4.h"

// ---- Globals used only by this file ----
uint8_t Bull_parts = 2u; // EXE VA 0x00C17744 (1.1.0: 0x00C1AF5C) VERIFIED
void (__cdecl *ObjBull_R0_move_tbl[12])(cObjBull *pObj) = // EXE VA 0x00C17748 (1.1.0: 0x00C1AF60) LIKELY
{
  &objBull_R0_Set,
  &objBull_R0_Break1st,
  &objBull_R0_To2nd,
  &objBull_R0_Break2nd,
  &objBull_R0_ToLift,
  &objBull_R0_LiftWait,
  &objBull_R0_Lift,
  &objBull_R0_To3rd,
  &objBull_R0_Break3rd,
  &objBull_R0_To4th,
  &objBull_R0_Break4th,
  &objBull_R0_Collision
};
Mtx Bull_MatOld; // EXE VA 0x00C758D0 (1.1.0: 0x00C79150) VERIFIED
Vec Bull_vec; // EXE VA 0x00C75900 (1.1.0: 0x00C79180) LIKELY
float Bull_dir; // EXE VA 0x00C7590C (1.1.0: 0x00C7918C) LIKELY
uint32_t dword_879190; // idb | EXE VA 0x00C75910 (1.1.0: 0x00C79190) VERIFIED
uint32_t dword_879194; // idb | EXE VA 0x00C75914 (1.1.0: 0x00C79194) VERIFIED

//======================================================================
// cObjBull::setMotion
// FO: 0x0032AFF0 | RVA: 0x0032BBF0 | VA: 0x0072BBF0 | address: VERIFIED
// 1.1.0 FO: 0x0032BEE0 | RVA: 0x0032CAE0 | VA: 0x0072CAE0 | code: same
// called by: R30fInit, R334Init_unused
//======================================================================
void __thiscall cObjBull::setMotion(cObjBull *this, uint16_t **mot_tbl)
{
  this->Mot_tbl_338[0] = *mot_tbl;
  this->Mot_tbl_338[1] = mot_tbl[1];
  this->Mot_tbl_338[2] = mot_tbl[2];
  this->Mot_tbl_338[3] = mot_tbl[3];
  this->Mot_tbl_338[4] = mot_tbl[4];
  this->Mot_tbl_338[5] = mot_tbl[5];
  this->Mot_tbl_338[6] = mot_tbl[6];
  this->Mot_tbl_338[7] = mot_tbl[7];
  this->Mot_tbl_338[8] = mot_tbl[8];
  this->Mot_tbl_338[9] = mot_tbl[9];
  this->Mot_tbl_338[0xA] = mot_tbl[0xA];
  this->Mot_tbl_338[0xB] = mot_tbl[0xB];
  MotionSetCore(this, &this->Motion_1D8, *mot_tbl, 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
}

//======================================================================
// cObjBull::ckRide
// FO: 0x0032B0B0 | RVA: 0x0032BCB0 | VA: 0x0072BCB0 | address: VERIFIED
// 1.1.0 FO: 0x0032BFA0 | RVA: 0x0032CBA0 | VA: 0x0072CBA0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cObjBull::ckRide(cObjBull *this)
{
  return this->Ride_pl_38D != 0;
}

//======================================================================
// objBullPushMtx
// FO: 0x0032B0C0 | RVA: 0x0032BCC0 | VA: 0x0072BCC0 | address: VERIFIED
// 1.1.0 FO: 0x0032BFB0 | RVA: 0x0032CBB0 | VA: 0x0072CBB0 | code: same
// called by: nobody found
//======================================================================
void __usercall objBullPushMtx(cObjBull *pObj@<ecx>)
{
  cParts *PartsPtr; // eax

  PartsPtr = cModel::getPartsPtr(pObj, Bull_parts);
  PSMTXCopy(PartsPtr->mat_C, Bull_MatOld);
}

//======================================================================
// objBullGetBullNo
// FO: 0x0032B0F0 | RVA: 0x0032BCF0 | VA: 0x0072BCF0 | address: VERIFIED
// 1.1.0 FO: 0x0032BFE0 | RVA: 0x0032CBE0 | VA: 0x0072CBE0 | code: same
// called by: cObjBull::ckBullRideAdjust, objBullSetAdjust
//======================================================================
BOOL __usercall objBullGetBullNo@<eax>(Vec *pPos@<esi>)
{
  Vec dst; // [esp+0h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+Ch] [ebp-34h] BYREF

  PSMTXInverse(Bull_MatOld, inv);
  PSMTXMultVec(inv, pPos, &dst);
  return dst.x > -2300.0 && dst.x < 2300.0 && dst.y > -500.0 && dst.y < 1000.0 && dst.z > -4400.0 && dst.z < 4400.0;
}

//======================================================================
// objBullGetBullNo2
// FO: 0x0032B1D0 | RVA: 0x0032BDD0 | VA: 0x0072BDD0 | address: VERIFIED
// 1.1.0 FO: 0x0032C0C0 | RVA: 0x0032CCC0 | VA: 0x0072CCC0 | code: same
// called by: cObjBull::ckBullRide
//======================================================================
BOOL __usercall objBullGetBullNo2@<eax>(cObjBull *pObj@<ecx>, Vec *pPos@<esi>)
{
  cParts *PartsPtr; // eax
  Vec dst; // [esp+0h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+Ch] [ebp-34h] BYREF

  PartsPtr = cModel::getPartsPtr(pObj, Bull_parts);
  PSMTXInverse(PartsPtr->mat_C, inv);
  PSMTXMultVec(inv, pPos, &dst);
  return dst.x > -2300.0 && dst.x < 2300.0 && dst.y > 0.0 && dst.y < 1000.0 && dst.z > -4400.0 && dst.z < 4400.0;
}

//======================================================================
// objBullGetAdjust
// FO: 0x0032B2C0 | RVA: 0x0032BEC0 | VA: 0x0072BEC0 | address: VERIFIED
// 1.1.0 FO: 0x0032C1B0 | RVA: 0x0032CDB0 | VA: 0x0072CDB0 | code: same
// called by: objBull_R0_Break1st, objBull_R0_Break2nd, objBull_R0_Break3rd, objBull_R0_Break4th, objBull_R0_Collision, objBull_R0_Lift, objBull_R0_LiftWait, objBull_R0_To2nd (+3 more)
//======================================================================
void __usercall objBullGetAdjust(cObjBull *pObj@<ecx>)
{
  float *v2; // esi
  float v3; // [esp+10h] [ebp-38h]
  float x; // [esp+14h] [ebp-34h]
  float v5; // [esp+18h] [ebp-30h]
  float dst_dir; // [esp+18h] [ebp-30h]
  float z; // [esp+1Ch] [ebp-2Ch]
  float src_dir; // [esp+1Ch] [ebp-2Ch]
  Vec b; // [esp+20h] [ebp-28h] BYREF
  Vec a; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec src; // [esp+38h] [ebp-10h] BYREF

  b.x = 0.0;
  b.y = 500.0;
  b.z = 0.0;
  PSMTXMultVec(Bull_MatOld, &b, &b);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 1.0;
  PSMTXMultVecSR(Bull_MatOld, &src, &src);
  x = src.x;
  z = src.z;
  v2 = cModel::getPartsPtr(pObj, Bull_parts)->mat_C[0];
  a.x = 0.0;
  a.y = 500.0;
  a.z = 0.0;
  PSMTXMultVec((const float (*)[4])v2, &a, &a);
  src.x = 0.0;
  src.y = 0.0;
  src.z = 1.0;
  PSMTXMultVecSR((const float (*)[4])v2, &src, &src);
  v3 = src.x;
  v5 = src.z;
  PSVECSubtract(&a, &b, &Bull_vec);
  dst_dir = atan2f(v5, v3);
  src_dir = atan2f(z, x);
  Bull_dir = Muku2(src_dir, dst_dir, 3.1415927);
}

//======================================================================
// objBullSetAdjust
// FO: 0x0032B430 | RVA: 0x0032C030 | VA: 0x0072C030 | address: VERIFIED
// 1.1.0 FO: 0x0032C320 | RVA: 0x0032CF20 | VA: 0x0072CF20 | code: same
// called by: objBullMoveAdjustEM, objBullMoveAdjustPL, objBull_R0_Break1st, objBull_R0_Break2nd, objBull_R0_Break3rd, objBull_R0_Break4th, objBull_R0_Collision, objBull_R0_Lift (+5 more)
//======================================================================
void __usercall objBullSetAdjust(cObjBull *pObj, cEm *pEm@<edi>)
{
  cParts *PartsPtr; // ebx
  float v3; // [esp+Ch] [ebp-50h]
  Vec a; // [esp+10h] [ebp-4Ch] BYREF
  Vec b; // [esp+1Ch] [ebp-40h] BYREF
  float inv[3][4]; // [esp+28h] [ebp-34h] BYREF

  if ( objBullGetBullNo(&pEm->pos_94) )
  {
    pEm->be_flag_4 |= 0x20000000u;
    if ( pObj->Ride_mode_38C )
    {
      PartsPtr = cModel::getPartsPtr(pObj, Bull_parts);
      PSMTXInverse(Bull_MatOld, inv);
      PSMTXMultVec(inv, &pEm->pos_94, &a);
      PSMTXMultVec(PartsPtr->mat_C, &a, &a);
      PSVECSubtract(&a, &pEm->pos_94, &b);
      PSVECAdd(&pEm->Catch_at_adj_3B0, &b, &pEm->Catch_at_adj_3B0);
      v3 = pEm->ang_A0.y + Bull_dir;
      pEm->ang_A0.y = v3;
      pEm->ang_A0.y = LIMIT_ANGLE(v3);
      cModel::setPos(pEm, &a);
      if ( !pEm->id_100 )
      {
        if ( CamCtrl.m_pExtraCamera_250 )
        {
          PSVECAdd(
            &CamCtrl.m_pExtraCamera_250->CamPoint_A4.Target_C,
            &b,
            &CamCtrl.m_pExtraCamera_250->CamPoint_A4.Target_C);
          PSVECAdd(
            &CamCtrl.m_pExtraCamera_250->CamPoint_A4.Campos_0,
            &b,
            &CamCtrl.m_pExtraCamera_250->CamPoint_A4.Campos_0);
        }
        pG->Pl_adjust_4F74 = b;
      }
    }
  }
}

//======================================================================
// objBullMoveAdjustPL
// FO: 0x0032B5C0 | RVA: 0x0032C1C0 | VA: 0x0072C1C0 | address: VERIFIED
// 1.1.0 FO: 0x0032C4B0 | RVA: 0x0032D0B0 | VA: 0x0072D0B0 | code: same
// called by: nobody found
//======================================================================
void __usercall objBullMoveAdjustPL(cObjBull *pObj@<esi>)
{
  void (*adjust_func_388)(void); // eax

  adjust_func_388 = pObj->adjust_func_388;
  if ( adjust_func_388 )
    adjust_func_388();
  objBullSetAdjust(pObj, pPL);
}

//======================================================================
// cObjBull::ckBullRide
// FO: 0x0032B5F0 | RVA: 0x0032C1F0 | VA: 0x0072C1F0 | address: VERIFIED
// 1.1.0 FO: 0x0032C4E0 | RVA: 0x0032D0E0 | VA: 0x0072D0E0 | code: same
// called by: BullItemSetCk, em10BullJumpCk
//======================================================================
BOOL __thiscall cObjBull::ckBullRide(cObjBull *this, Vec *pPos, uint8_t *pParts_no, Vec *pOffset)
{
  BOOL result; // eax
  float inv[3][4]; // [esp+10h] [ebp-34h] BYREF

  result = objBullGetBullNo2(this, pPos);
  if ( result )
  {
    cModel::getPartsPtr(this, Bull_parts);
    PSMTXInverse(Bull_MatOld, inv);
    if ( pOffset )
      PSMTXMultVec(inv, pPos, pOffset);
    if ( pParts_no )
      *pParts_no = Bull_parts;
    return 1;
  }
  return result;
}

//======================================================================
// cObjBull::ckBullRideAdjust
// FO: 0x0032B6B0 | RVA: 0x0032C2B0 | VA: 0x0072C2B0 | address: VERIFIED
// 1.1.0 FO: 0x0032C5A0 | RVA: 0x0032D1A0 | VA: 0x0072D1A0 | code: same
// called by: VehicleAdjust
//======================================================================
BOOL __thiscall cObjBull::ckBullRideAdjust(cObjBull *this, Vec *pPos, Vec *pPos2)
{
  BOOL result; // eax
  cParts *PartsPtr; // edi
  Vec dst; // [esp+Ch] [ebp-40h] BYREF
  float inv[3][4]; // [esp+18h] [ebp-34h] BYREF

  result = objBullGetBullNo(pPos);
  if ( result )
  {
    PartsPtr = cModel::getPartsPtr(this, Bull_parts);
    PSMTXInverse(Bull_MatOld, inv);
    PSMTXMultVec(inv, pPos, &dst);
    PSMTXMultVec(PartsPtr->mat_C, &dst, pPos2);
    return 1;
  }
  return result;
}

//======================================================================
// objBullHitCk
// FO: 0x0032B760 | RVA: 0x0032C360 | VA: 0x0072C360 | address: VERIFIED
// 1.1.0 FO: 0x0032C650 | RVA: 0x0032D250 | VA: 0x0072D250 | code: same
// called by: objBull_R0_Break1st, objBull_R0_Break2nd, objBull_R0_Break3rd, objBull_R0_Break4th, objBull_R0_Collision, objBull_R0_To2nd, objBull_R0_To3rd, objBull_R0_To4th (+1 more)
//======================================================================
void __usercall objBullHitCk(cObjBull *pObj@<ecx>)
{
  cParts *PartsPtr; // ecx
  double v2; // st4
  double v3; // st7
  double v4; // st4
  double v5; // st5
  const float *v6; // esi
  float v7; // [esp+8h] [ebp-14h]
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  PartsPtr = cModel::getPartsPtr(pObj, 4);
  v2 = PartsPtr->world_70.y - PartsPtr->world_old2_88.y;
  v3 = v2 * v2;
  v4 = PartsPtr->world_70.x - PartsPtr->world_old2_88.x;
  v5 = PartsPtr->world_70.z - PartsPtr->world_old2_88.z;
  v7 = v5 * v5 + v4 * v4 + v3;
  if ( v7 >= 2500.0 )
  {
    src.x = 0.0;
    v6 = PartsPtr->mat_C[0];
    src.y = 500.0;
    src.z = 2500.0;
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    PlWepHitCheck2(0, &src, &src, 0x12u, 3u, 1000.0);
    src.x = 1000.0;
    src.y = 500.0;
    src.z = 2500.0;
    PSMTXMultVec((const float (*)[4])v6, &src, &src);
    PlWepHitCheck2(0, &src, &src, 0x12u, 3u, 1000.0);
    src.x = 2000.0;
    src.y = 500.0;
    src.z = 2500.0;
    PSMTXMultVec((const float (*)[4])v6, &src, &src);
    PlWepHitCheck2(0, &src, &src, 0x12u, 3u, 1000.0);
    src.x = -1000.0;
    src.y = 500.0;
    src.z = 2500.0;
    PSMTXMultVec((const float (*)[4])v6, &src, &src);
    PlWepHitCheck2(0, &src, &src, 0x12u, 3u, 1000.0);
    src.x = -2000.0;
    src.y = 500.0;
    src.z = 2500.0;
    PSMTXMultVec((const float (*)[4])v6, &src, &src);
    PlWepHitCheck2(0, &src, &src, 0x12u, 3u, 1000.0);
  }
}

//======================================================================
// cObjBull::ckGoal
// FO: 0x0032B9C0 | RVA: 0x0032C5C0 | VA: 0x0072C5C0 | address: VERIFIED
// 1.1.0 FO: 0x0032C8B0 | RVA: 0x0032D4B0 | VA: 0x0072D4B0 | code: same
// called by: R30fMain, R334Main_unused
//======================================================================
BOOL __thiscall cObjBull::ckGoal(cObjBull *this)
{
  return this->Be_flg_32C & 1;
}

//======================================================================
// cObjBull::setRide
// FO: 0x0032B9D0 | RVA: 0x0032C5D0 | VA: 0x0072C5D0 | address: VERIFIED
// 1.1.0 FO: 0x0032C8C0 | RVA: 0x0032D4C0 | VA: 0x0072D4C0 | code: same
// called by: R30f_ride, R334_ride_mb
//======================================================================
void __thiscall cObjBull::setRide(cObjBull *this, uint32_t mode)
{
  cParts *PartsPtr; // eax
  cParts *v4; // edi
  float z; // eax
  Vec newPos; // [esp+Ch] [ebp-10h] BYREF

  PartsPtr = cModel::getPartsPtr(this, Bull_parts);
  v4 = PartsPtr;
  if ( !mode )
  {
    newPos.x = PartsPtr->world_70.x;
    newPos.y = PartsPtr->world_70.y;
    z = PartsPtr->world_70.z;
    newPos.y = newPos.y + 1000.0;
    newPos.z = z;
    cModel::setPos(pPL, &newPos);
  }
  pG->Flags_STATUS_0_501C[0] |= STA_RIDE_GONDOLA;
  this->Ride_pl_38D = 1;
  if ( pSUB )
  {
    newPos = v4->world_70;
    newPos.y = newPos.y + 1000.0;
    newPos.z = newPos.z - 500.0;
    cModel::setPos(pSUB, &newPos);
  }
  this->Move_frame2_378 = 0.0;
  switch ( this->Start_point_380 )
  {
    case 1u:
      *(_DWORD *)&this->r_no_0_FC = 4;
      break;
    case 2u:
      *(_DWORD *)&this->r_no_0_FC = 5;
      break;
    case 3u:
      *(_DWORD *)&this->r_no_0_FC = 7;
      break;
    case 4u:
      *(_DWORD *)&this->r_no_0_FC = 9;
      break;
    default:
      *(_DWORD *)&this->r_no_0_FC = 1;
      break;
  }
}

//======================================================================
// cObjBull::ckBreak1st
// FO: 0x0032BB90 | RVA: 0x0032C790 | VA: 0x0072C790 | address: VERIFIED
// 1.1.0 FO: 0x0032CA80 | RVA: 0x0032D680 | VA: 0x0072D680 | code: same
// called by: R30f_ride, R334_ride_mb
//======================================================================
BOOL __thiscall cObjBull::ckBreak1st(cObjBull *this)
{
  return (LOBYTE(this->Be_flg_32C) >> 1) & 1;
}

//======================================================================
// cObjBull::ckBreak2nd
// FO: 0x0032BBA0 | RVA: 0x0032C7A0 | VA: 0x0072C7A0 | address: VERIFIED
// 1.1.0 FO: 0x0032CA90 | RVA: 0x0032D690 | VA: 0x0072D690 | code: same
// called by: R30f_ride, R334_ride_mb
//======================================================================
BOOL __thiscall cObjBull::ckBreak2nd(cObjBull *this)
{
  return (LOBYTE(this->Be_flg_32C) >> 2) & 1;
}

//======================================================================
// cObjBull::ckBreak3rd
// FO: 0x0032BBC0 | RVA: 0x0032C7C0 | VA: 0x0072C7C0 | address: VERIFIED
// 1.1.0 FO: 0x0032CAB0 | RVA: 0x0032D6B0 | VA: 0x0072D6B0 | code: same
// called by: R30f_ride, R334_ride_mb
//======================================================================
BOOL __thiscall cObjBull::ckBreak3rd(cObjBull *this)
{
  return (LOBYTE(this->Be_flg_32C) >> 3) & 1;
}

//======================================================================
// cObjBull::ckBreak4th
// FO: 0x0032BBE0 | RVA: 0x0032C7E0 | VA: 0x0072C7E0 | address: VERIFIED
// 1.1.0 FO: 0x0032CAD0 | RVA: 0x0032D6D0 | VA: 0x0072D6D0 | code: same
// called by: R30f_ride, R334_ride_mb
//======================================================================
BOOL __thiscall cObjBull::ckBreak4th(cObjBull *this)
{
  return (LOBYTE(this->Be_flg_32C) >> 4) & 1;
}

//======================================================================
// cObjBull::ckLift
// FO: 0x0032BC00 | RVA: 0x0032C800 | VA: 0x0072C800 | address: VERIFIED
// 1.1.0 FO: 0x0032CAF0 | RVA: 0x0032D6F0 | VA: 0x0072D6F0 | code: same
// called by: R30f_ride, R334_ride_mb
//======================================================================
BOOL __thiscall cObjBull::ckLift(cObjBull *this)
{
  return (LOBYTE(this->Be_flg_32C) >> 5) & 1;
}

//======================================================================
// cObjBull::ckTruckGo
// FO: 0x0032BC20 | RVA: 0x0032C820 | VA: 0x0072C820 | address: VERIFIED
// 1.1.0 FO: 0x0032CB10 | RVA: 0x0032D710 | VA: 0x0072D710 | code: same
// called by: R30f_ride, R334_ride_mb
//======================================================================
BOOL __thiscall cObjBull::ckTruckGo(cObjBull *this)
{
  return (LOBYTE(this->Be_flg_32C) >> 6) & 1;
}

//======================================================================
// cObjBull::ckCollision
// FO: 0x0032BC40 | RVA: 0x0032C840 | VA: 0x0072C840 | address: VERIFIED
// 1.1.0 FO: 0x0032CB30 | RVA: 0x0032D730 | VA: 0x0072D730 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cObjBull::ckCollision(cObjBull *this)
{
  return LOBYTE(this->Be_flg_32C) >> 7;
}

//======================================================================
// cObjBull::ckLiftWait
// FO: 0x0032BC50 | RVA: 0x0032C850 | VA: 0x0072C850 | address: VERIFIED
// 1.1.0 FO: 0x0032CB40 | RVA: 0x0032D740 | VA: 0x0072D740 | code: same
// called by: R30fMain, R334Main_unused
//======================================================================
BOOL __thiscall cObjBull::ckLiftWait(cObjBull *this)
{
  return (this->Be_flg_32C >> 8) & 1;
}

//======================================================================
// Sub_dm_bull
// FO: 0x0032BC60 | RVA: 0x0032C860 | VA: 0x0072C860 | address: VERIFIED
// 1.1.0 FO: 0x0032CB50 | RVA: 0x0032D750 | VA: 0x0072D750 | code: same
// address taken by: Obj_bull_drive, Obj_bull_look, Obj_bull_lookback, Obj_bull_operation, cObjBull::setSubBullDrive, cObjBull::setSubBullFinger, cObjBull::setSubBullLookBack, objBull_R0_Break1st (+4 more)
//======================================================================
void callcnv_33 Sub_dm_bull(cSubChar *pEm)
{
  int r_no_2_FE; // eax
  int v2; // eax
  uint32_t *pRoom_40; // edx
  cEm *pEmCatch_3C0; // ecx
  float *v5; // edi
  uint32_t m_StopSe_60C; // [esp-20h] [ebp-40h]
  float start_seq_frame; // [esp+0h] [ebp-20h]
  float v8; // [esp+Ch] [ebp-14h]
  Vec src; // [esp+10h] [ebp-10h] BYREF

  pG->Flags_STATUS_2_5024[0] |= STA_SUB_BULLDOZER;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  r_no_2_FE = pEm->r_no_2_FE;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2_FE )
  {
    if ( r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    v2 = 0;
    switch ( pEm->m_DmgInfo_328.m_Wep_6 )
    {
      case 0xDu:
      case 0x12u:
      case 0x13u:
        if ( pEm->m_DmgInfo_328.m_Dist_mb_14 < 9000000.0 )
          goto LABEL_7;
        goto LABEL_6;
      case 0xEu:
      case 0x17u:
      case 0x19u:
      case 0x1Fu:
      case 0x20u:
      case 0x2Au:
        break;
      case 0x18u:
LABEL_6:
        v2 = 0x1F4;
        break;
      default:
LABEL_7:
        v2 = 0x270F;
        break;
    }
    LifeDownSet(pEm, v2, 0);
    pRoom_40 = pG->pRoom_40;
    start_seq_frame = 0.0;
    if ( pG->subHpCur_4FB8 > 0 )
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pRoom_40 + pRoom_40[0x34]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      m_StopSe_60C = pEm->m_StopSe_60C;
      pEm->m_DmgInfo_328.m_Timer_5 = 1;
      SndStop(m_StopSe_60C, 0);
      pEm->m_StopSe_60C = SndCall(8u, 9u, &pEm->childParts_F4->cEm::cModel::world_70, pEm->id_100, 0, 0);
    }
    else
    {
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pRoom_40 + pRoom_40[0x35]),
        0,
        3u,
        (MOTION_FLAGS_mb)1u,
        start_seq_frame,
        0);
      SndStop(pEm->m_StopSe_60C, 0);
      pEm->m_StopSe_60C = SndCall(8u, 0xDu, &pEm->childParts_F4->cEm::cModel::world_70, pEm->id_100, 0, 0);
      SndStop(dword_879190, 0);
      SndStop(dword_879194, 0);
    }
    ++pEm->r_no_2_FE;
  }
  pEmCatch_3C0 = pEm->pEmCatch_3C0;
  if ( pEmCatch_3C0 )
  {
    src.x = 0.0;
    v5 = cModel::getPartsPtr(pEmCatch_3C0, 2)->mat_C[0];
    src.y = 452.29001;
    src.z = 3173.6399;
    PSMTXMultVec((const float (*)[4])v5, &src, &pEm->pos_94);
    src.x = 0.0;
    src.y = 0.0;
    src.z = 1.0;
    PSMTXMultVecSR((const float (*)[4])v5, &src, &src);
    v8 = atan2f(src.z, src.x);
    pEm->ang_A0.y = v8;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pG->subHpCur_4FB8 > 0 )
      SetSubBulldozer(Obj_bull_drive, Obj_dm_bull);
  }
}

//======================================================================
// cObjBull::getMoveFrame
// FO: 0x0032BF70 | RVA: 0x0032CB70 | VA: 0x0072CB70 | address: VERIFIED
// 1.1.0 FO: 0x0032CE60 | RVA: 0x0032DA60 | VA: 0x0072DA60 | code: same
// called by: nobody found
//======================================================================
float *__thiscall cObjBull::getMoveFrame(cObjBull *this)
{
  return &this->Move_frame_374;
}

//======================================================================
// cObjBull::getMoveFrameToLift
// FO: 0x0032BF80 | RVA: 0x0032CB80 | VA: 0x0072CB80 | address: VERIFIED
// 1.1.0 FO: 0x0032CE70 | RVA: 0x0032DA70 | VA: 0x0072DA70 | code: same
// called by: R30fMain, R30f_ride, R334Main_unused, R334_liftStopTask_427350, R334_ride_mb, lift_stop_task
//======================================================================
float *__thiscall cObjBull::getMoveFrameToLift(cObjBull *this)
{
  return &this->Move_frame2_378;
}

//======================================================================
// cObjBull::getMoveFrameRtn
// FO: 0x0032BF90 | RVA: 0x0032CB90 | VA: 0x0072CB90 | address: VERIFIED
// 1.1.0 FO: 0x0032CE80 | RVA: 0x0032DA80 | VA: 0x0072DA80 | code: same
// called by: R30fMain, R334Main_unused
//======================================================================
float *__thiscall cObjBull::getMoveFrameRtn(cObjBull *this)
{
  return &this->Move_frame2_378;
}

//======================================================================
// cObjBull::setAdjustMode
// FO: 0x0032BFA0 | RVA: 0x0032CBA0 | VA: 0x0072CBA0 | address: VERIFIED
// 1.1.0 FO: 0x0032CE90 | RVA: 0x0032DA90 | VA: 0x0072DA90 | code: same
// called by: R30f_ride, R334_ride_mb
//======================================================================
void __thiscall cObjBull::setAdjustMode(cObjBull *this, uint32_t mode, void (*pFunc)(void))
{
  this->Ride_mode_38C = mode;
  this->adjust_func_388 = pFunc;
}

//======================================================================
// cObjBull::setBreakTruck
// FO: 0x0032BFC0 | RVA: 0x0032CBC0 | VA: 0x0072CBC0 | address: VERIFIED
// 1.1.0 FO: 0x0032CEB0 | RVA: 0x0032DAB0 | VA: 0x0072DAB0 | code: same
// called by: R30f_ride, R334_ride_mb
//======================================================================
void __thiscall cObjBull::setBreakTruck(cObjBull *this)
{
  this->Truck_down_38F = 1;
}

//======================================================================
// objBullMoveAdjustEM
// FO: 0x0032BFD0 | RVA: 0x0032CBD0 | VA: 0x0072CBD0 | address: VERIFIED
// 1.1.0 FO: 0x0032CEC0 | RVA: 0x0032DAC0 | VA: 0x0072DAC0 | code: same
// called by: objBull_R0_Break1st, objBull_R0_Break2nd, objBull_R0_Break3rd, objBull_R0_Break4th, objBull_R0_Collision, objBull_R0_Lift, objBull_R0_LiftWait, objBull_R0_To2nd (+3 more)
//======================================================================
void __cdecl objBullMoveAdjustEM(cObjBull *pObj)
{
  uint32_t i; // esi
  cEm *v2; // edi
  char id_100; // al

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v2 = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (v2->be_flag_4 & 0x201) == 1 )
    {
      id_100 = v2->id_100;
      if ( id_100 == 0x52 )
      {
        cEmWep::setParentMatCalc((cEmWep *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C), 1u);
      }
      else if ( id_100 == 3 || (unsigned __int8)id_100 >= 0x10u && (unsigned __int8)id_100 <= 0x50u )
      {
        objBullSetAdjust(pObj, v2);
      }
    }
  }
}

//======================================================================
// SubCkNearEm
// FO: 0x0032C070 | RVA: 0x0032CC70 | VA: 0x0072CC70 | address: VERIFIED
// 1.1.0 FO: 0x0032CF60 | RVA: 0x0032DB60 | VA: 0x0072DB60 | code: same
// called by: Obj_bull_drive
//======================================================================
BOOL __cdecl SubCkNearEm()
{
  BOOL result; // eax
  int v1; // edi
  char *v2; // esi
  float v3; // [esp+0h] [ebp-44h]
  Vec dst; // [esp+4h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+10h] [ebp-34h] BYREF

  result = (BOOL)pSUB;
  if ( pSUB )
  {
    PSMTXInverse(pSUB->mat_C, inv);
    v3 = -1000.0;
    PSMTXMultVec(inv, &pPL->pos_94, &dst);
    if ( dst.x < -2000.0 )
      v3 = -6000.0;
    if ( dst.z < -6000.0 )
      v3 = -6000.0;
    if ( dst.z > 0.0 )
      v3 = -6000.0;
    if ( dst.y < -1000.0 )
      v3 = -6000.0;
    if ( dst.y > 2000.0 )
      v3 = -6000.0;
    v1 = 0;
    if ( EmMgr.m_nArray_8 )
    {
      while ( 1 )
      {
        v2 = (char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C;
        if ( (*((_DWORD *)v2 + 1) & 0x201) == 1
          && IsGanado((unsigned __int8)v2[0x100])
          && *((__int16 *)v2 + 0x192) > 0
          && (v2[4] & 2) != 0 )
        {
          PSMTXMultVec(inv, (const Vec *)(v2 + 0x94), &dst);
          if ( dst.x >= -2000.0
            && dst.x <= 2000.0
            && v3 <= (double)dst.z
            && dst.z <= 0.0
            && dst.y >= -1000.0
            && dst.y <= 2000.0 )
          {
            break;
          }
        }
        if ( ++v1 >= EmMgr.m_nArray_8 )
          return 0;
      }
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

//======================================================================
// objBullSatClear
// FO: 0x0032C2C0 | RVA: 0x0032CEC0 | VA: 0x0072CEC0 | address: VERIFIED
// 1.1.0 FO: 0x0032D1B0 | RVA: 0x0032DDB0 | VA: 0x0072DDB0 | code: same
// called by: nobody found
//======================================================================
void __usercall objBullSatClear(cObjBull *pObj@<ecx>)
{
  cSat *pSat_368; // eax
  cSat *pSat2_36C; // eax
  cSat *pEat_370; // eax

  pSat_368 = pObj->pSat_368;
  if ( pSat_368 )
    pSat_368->m_Flag_2A &= ~4u;
  pSat2_36C = pObj->pSat2_36C;
  if ( pSat2_36C )
    pSat2_36C->m_Flag_2A &= ~4u;
  pEat_370 = pObj->pEat_370;
  if ( pEat_370 )
    pEat_370->m_Flag_2A &= ~4u;
}

//======================================================================
// objBullSatSet
// FO: 0x0032C300 | RVA: 0x0032CF00 | VA: 0x0072CF00 | address: VERIFIED
// 1.1.0 FO: 0x0032D1F0 | RVA: 0x0032DDF0 | VA: 0x0072DDF0 | code: same
// called by: SetBull, objBull_R0_Break1st, objBull_R0_Break2nd, objBull_R0_Break3rd, objBull_R0_Break4th, objBull_R0_Collision, objBull_R0_Lift, objBull_R0_LiftWait (+5 more)
//======================================================================
void __usercall objBullSatSet(cObjBull *pObj@<esi>, uint32_t mode)
{
  cParts *PartsPtr; // edi
  cSat *pSat_368; // eax
  cSat *pEat_370; // eax
  cSat *pSat2_36C; // eax
  float v6; // [esp+4h] [ebp-2Ch]
  Vec src; // [esp+8h] [ebp-28h] BYREF
  Vec pAng; // [esp+14h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+20h] [ebp-10h] BYREF

  src.x = 0.0;
  PartsPtr = cModel::getPartsPtr(pObj, Bull_parts);
  src.y = 0.0;
  src.z = 1.0;
  PSMTXMultVecSR(PartsPtr->mat_C, &src, &src);
  pAng.x = 0.0;
  v6 = atan2f(src.z, src.x);
  pAng.y = v6;
  pAng.z = 0.0;
  pPos = PartsPtr->world_70;
  pSat_368 = pObj->pSat_368;
  pPos.y = pPos.y + 500.0;
  if ( pSat_368 )
  {
    pSat_368->m_Flag_2A |= 4u;
    cSat::setCoord(pObj->pSat_368, &pPos, &pAng);
  }
  else
  {
    pObj->pSat_368 = cSatMgr::create(
                       &SatMgr,
                       (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                       0,
                       &pPos,
                       &pAng,
                       1u);
  }
  pEat_370 = pObj->pEat_370;
  if ( pEat_370 )
  {
    pEat_370->m_Flag_2A |= 4u;
    cSat::setCoord(pObj->pEat_370, &pPos, &pAng);
  }
  else
  {
    pObj->pEat_370 = cSatMgr::create(
                       &EatMgr,
                       (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                       0,
                       &pPos,
                       &pAng,
                       7u);
  }
  if ( mode )
  {
    pSat2_36C = pObj->pSat2_36C;
    if ( pSat2_36C )
    {
      pSat2_36C->m_Flag_2A |= 4u;
      cSat::setCoord(pObj->pSat2_36C, &pPos, &pAng);
    }
    else
    {
      pObj->pSat2_36C = cSatMgr::create(
                          &SatMgr,
                          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                          0,
                          &pPos,
                          &pAng,
                          8u);
    }
  }
}

//======================================================================
// Obj_bull_drive
// FO: 0x0032C4E0 | RVA: 0x0032D0E0 | VA: 0x0072D0E0 | address: VERIFIED
// 1.1.0 FO: 0x0032D3D0 | RVA: 0x0032DFD0 | VA: 0x0072DFD0 | code: same
// address taken by: Obj_bull_look, Obj_bull_lookback, Obj_bull_operation, Sub_dm_bull, cObjBull::setSubBullDrive
//======================================================================
void __cdecl Obj_bull_drive(cSubChar *pEm)
{
  uint16_t *v1; // edx
  uint8_t v2; // al
  cEm *pEmCatch_3C0; // ecx
  float *v4; // edi
  int m_Work0_574; // eax
  float start_seq_frame; // [esp+0h] [ebp-20h]
  float v7; // [esp+Ch] [ebp-14h]
  Vec src; // [esp+10h] [ebp-10h] BYREF

  pG->Flags_STATUS_2_5024[0] |= STA_SUB_BULLDOZER;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    start_seq_frame = 0.0;
    v1 = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x32]);
    if ( pEm->r_no_3_FF )
      MotionSetCore(pEm, &pEm->Motion_1D8, v1, 0, 0, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
    else
      MotionSetCore(pEm, &pEm->Motion_1D8, v1, 0, 3u, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
    v2 = Rnd();
    ++pEm->r_no_2_FE;
    pEm->m_Work0_574 = v2 % 0x64;
  }
  pEmCatch_3C0 = pEm->pEmCatch_3C0;
  if ( pEmCatch_3C0 )
  {
    src.x = 0.0;
    v4 = cModel::getPartsPtr(pEmCatch_3C0, 2)->mat_C[0];
    src.y = 452.29001;
    src.z = 3173.6399;
    PSMTXMultVec((const float (*)[4])v4, &src, &pEm->pos_94);
    src.x = 0.0;
    src.y = 0.0;
    src.z = 1.0;
    PSMTXMultVecSR((const float (*)[4])v4, &src, &src);
    v7 = atan2f(src.z, src.x);
    pEm->ang_A0.y = v7;
  }
  MotionMove(pEm, 0);
  m_Work0_574 = pEm->m_Work0_574;
  if ( m_Work0_574 )
  {
    pEm->m_Work0_574 = m_Work0_574 - 1;
  }
  else if ( SubCkNearEm() )
  {
    if ( pG->subHpCur_4FB8 > 0 )
      SetSubBulldozer(Obj_bull_lookback, Obj_dm_bull);
  }
}

//======================================================================
// Obj_bull_operation
// FO: 0x0032C6D0 | RVA: 0x0032D2D0 | VA: 0x0072D2D0 | address: VERIFIED
// 1.1.0 FO: 0x0032D5C0 | RVA: 0x0032E1C0 | VA: 0x0072E1C0 | code: same
// address taken by: objBull_R0_Break1st, objBull_R0_Break2nd, objBull_R0_Break3rd, objBull_R0_Break4th, objBull_R0_Collision
//======================================================================
void __cdecl Obj_bull_operation(cSubChar *pEm)
{
  GLOBAL_WK *v1; // eax
  cEm *pEmCatch_3C0; // ecx
  float *v3; // edi
  float v4; // [esp+Ch] [ebp-14h]
  Vec src; // [esp+10h] [ebp-10h] BYREF

  pG->Flags_STATUS_2_5024[0] |= STA_SUB_BULLDOZER;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    v1 = pG;
    if ( pG->subCostume_4FCB == 2 )
    {
      MotionClear(pEm, 1u);
      v1 = pG;
    }
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)v1->pRoom_40 + v1->pRoom_40[0x33]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  pEmCatch_3C0 = pEm->pEmCatch_3C0;
  if ( pEmCatch_3C0 )
  {
    src.x = 0.0;
    src.y = 452.29001;
    v3 = cModel::getPartsPtr(pEmCatch_3C0, 2)->mat_C[0];
    src.z = 3173.6399;
    PSMTXMultVec((const float (*)[4])v3, &src, &pEm->pos_94);
    src.x = 0.0;
    src.y = 0.0;
    src.z = 1.0;
    PSMTXMultVecSR((const float (*)[4])v3, &src, &src);
    v4 = atan2f(src.z, src.x);
    pEm->ang_A0.y = v4;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pG->subHpCur_4FB8 > 0 )
      SetSubBulldozer(Obj_bull_drive, Obj_dm_bull);
  }
}

//======================================================================
// Obj_bull_lookback
// FO: 0x0032C880 | RVA: 0x0032D480 | VA: 0x0072D480 | address: VERIFIED
// 1.1.0 FO: 0x0032D770 | RVA: 0x0032E370 | VA: 0x0072E370 | code: same
// address taken by: Obj_bull_drive, cObjBull::setSubBullLookBack
//======================================================================
void __cdecl Obj_bull_lookback(cSubChar *pEm)
{
  cParts *PartsPtr; // edi
  uint32_t v2; // eax
  cEm *pEmCatch_3C0; // ecx
  float *v4; // edi
  float v5; // [esp+10h] [ebp-14h]
  Vec src; // [esp+14h] [ebp-10h] BYREF

  pG->Flags_STATUS_2_5024[0] |= STA_SUB_BULLDOZER;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x42]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    PartsPtr = cModel::getPartsPtr(pEm, 3);
    if ( pEm->r_no_3_FF )
    {
      SndStop(pEm->m_StopSe_60C, 0);
      v2 = SndCall(6u, 3u, &PartsPtr->world_70, 0, 0, pEm);
    }
    else
    {
      SndStop(pEm->m_StopSe_60C, 0);
      v2 = SndCall(6u, 0x19u, &PartsPtr->world_70, 0, 0, pEm);
    }
    ++pEm->r_no_2_FE;
    pEm->m_StopSe_60C = v2;
  }
  pEmCatch_3C0 = pEm->pEmCatch_3C0;
  if ( pEmCatch_3C0 )
  {
    src.x = 0.0;
    v4 = cModel::getPartsPtr(pEmCatch_3C0, 2)->mat_C[0];
    src.y = 452.29001;
    src.z = 3173.6399;
    PSMTXMultVec((const float (*)[4])v4, &src, &pEm->pos_94);
    src.x = 0.0;
    src.y = 0.0;
    src.z = 1.0;
    PSMTXMultVecSR((const float (*)[4])v4, &src, &src);
    v5 = atan2f(src.z, src.x);
    pEm->ang_A0.y = v5;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pG->subHpCur_4FB8 > 0 )
      SetSubBulldozer(Obj_bull_drive, Obj_dm_bull);
  }
}

//======================================================================
// Obj_bull_look
// FO: 0x0032CA80 | RVA: 0x0032D680 | VA: 0x0072D680 | address: VERIFIED
// 1.1.0 FO: 0x0032D970 | RVA: 0x0032E570 | VA: 0x0072E570 | code: same
// address taken by: cObjBull::setSubBullFinger
//======================================================================
void __cdecl Obj_bull_look(cSubChar *pEm)
{
  cEm *pEmCatch_3C0; // ecx
  float *v2; // edi
  float v3; // [esp+Ch] [ebp-14h]
  Vec src; // [esp+10h] [ebp-10h] BYREF

  pG->Flags_STATUS_2_5024[0] |= STA_SUB_BULLDOZER;
  cEm::setStatus(pEm, EM_STATUS_IK_OFF);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x43]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
  }
  pEmCatch_3C0 = pEm->pEmCatch_3C0;
  if ( pEmCatch_3C0 )
  {
    src.x = 0.0;
    src.y = 452.29001;
    v2 = cModel::getPartsPtr(pEmCatch_3C0, 2)->mat_C[0];
    src.z = 3173.6399;
    PSMTXMultVec((const float (*)[4])v2, &src, &pEm->pos_94);
    src.x = 0.0;
    src.y = 0.0;
    src.z = 1.0;
    PSMTXMultVecSR((const float (*)[4])v2, &src, &src);
    v3 = atan2f(src.z, src.x);
    pEm->ang_A0.y = v3;
  }
  if ( MotionMove(pEm, 0) )
  {
    if ( pG->subHpCur_4FB8 > 0 )
      SetSubBulldozer(Obj_bull_drive, Obj_dm_bull);
  }
}

//======================================================================
// cObjBull::setSubBullDrive
// FO: 0x0032CC10 | RVA: 0x0032D810 | VA: 0x0072D810 | address: VERIFIED
// 1.1.0 FO: 0x0032DB00 | RVA: 0x0032E700 | VA: 0x0072E700 | code: same
// called by: R30f_ride, R334_ride_mb
//======================================================================
void __thiscall cObjBull::setSubBullDrive(cObjBull *this)
{
  if ( pSUB )
  {
    if ( pG->subHpCur_4FB8 > 0 )
    {
      SetSubBulldozer(Obj_bull_drive, Obj_dm_bull);
      pSUB->r_no_3_FF = 1;
      pSUB->pEmCatch_3C0 = (cEm *)this;
    }
  }
}

//======================================================================
// cObjBull::setSubBullFinger
// FO: 0x0032CC70 | RVA: 0x0032D870 | VA: 0x0072D870 | address: VERIFIED
// 1.1.0 FO: 0x0032DB60 | RVA: 0x0032E760 | VA: 0x0072E760 | code: same
// called by: R334_bullDoorBreak_426B50, R334_startEvent_4271A0, door4_break, lift_stop_event
//======================================================================
void __thiscall cObjBull::setSubBullFinger(cObjBull *this)
{
  if ( pSUB )
  {
    if ( pG->subHpCur_4FB8 > 0 )
    {
      SetSubBulldozer(Obj_bull_look, Obj_dm_bull);
      pSUB->pEmCatch_3C0 = (cEm *)this;
    }
  }
}

//======================================================================
// cObjBull::setSubBullLookBack
// FO: 0x0032CCC0 | RVA: 0x0032D8C0 | VA: 0x0072D8C0 | address: VERIFIED
// 1.1.0 FO: 0x0032DBB0 | RVA: 0x0032E7B0 | VA: 0x0072E7B0 | code: same
// called by: R334_SpawnEnemiesAndCutscene, em_set
//======================================================================
void __thiscall cObjBull::setSubBullLookBack(cObjBull *this)
{
  if ( pSUB )
  {
    if ( pG->subHpCur_4FB8 > 0 )
    {
      SetSubBulldozer(Obj_bull_lookback, Obj_dm_bull);
      pSUB->r_no_3_FF = 1;
      pSUB->pEmCatch_3C0 = (cEm *)this;
    }
  }
}

//======================================================================
// SetBull
// FO: 0x0032CD20 | RVA: 0x0032D920 | VA: 0x0072D920 | address: VERIFIED
// 1.1.0 FO: 0x0032DC10 | RVA: 0x0032E810 | VA: 0x0072E810 | code: same
// called by: R30fInit, R334Init_unused
//======================================================================
cObjBull *__cdecl SetBull(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint32_t no)
{
  cObjBull *v5; // esi
  float y; // edx
  float z; // eax
  Vec a4; // [esp+38h] [ebp-1Ch] BYREF
  Vec a5; // [esp+44h] [ebp-10h] BYREF

  v5 = (cObjBull *)cManager_cObj_::create(&ObjMgr, 0x3E);
  if ( !v5 )
    return 0;
  if ( pPos )
  {
    v5->pos_94 = *pPos;
  }
  else
  {
    v5->pos_94.x = 0.0;
    v5->pos_94.y = 0.0;
    v5->pos_94.z = 0.0;
  }
  y = v5->pos_94.y;
  z = v5->pos_94.z;
  v5->pos_old_110.x = v5->pos_94.x;
  v5->pos_old_110.y = y;
  v5->pos_old_110.z = z;
  if ( pAng )
  {
    v5->ang_A0 = *pAng;
  }
  else
  {
    v5->ang_A0.x = 0.0;
    v5->ang_A0.y = 0.0;
    v5->ang_A0.z = 0.0;
  }
  if ( !cModel::modelInit(v5, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetLadder() failed.");
    cObjMgr::destroy(&ObjMgr, v5);
    return 0;
  }
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 5000.0;
  a5.y = 5000.0;
  a5.z = 5000.0;
  cLightInfo::init2(&v5->LightInfo_164, 0, 1, &a4, &a5, 0x10u);
  cAtariInfo::init0(&v5->atari_2B4, 0.0, 1000.0, -700.0, 350.0, 700.0, 700.0, 1000.0, 0, 2u, 0);
  v5->atari_2B4.m_flag_1A &= ~0x100u;
  v5->atari_2B4.m_flag_1A &= ~0x200u;
  v5->pSat_368 = 0;
  v5->pSat2_36C = 0;
  v5->pEat_370 = 0;
  v5->Ride_pl_38D = 0;
  v5->Mot_tbl_338[0] = 0;
  v5->Mot_tbl_338[1] = 0;
  v5->Mot_tbl_338[2] = 0;
  v5->Mot_tbl_338[3] = 0;
  v5->Mot_tbl_338[4] = 0;
  v5->Mot_tbl_338[5] = 0;
  v5->Mot_tbl_338[6] = 0;
  v5->Mot_tbl_338[7] = 0;
  v5->Mot_tbl_338[8] = 0;
  v5->Mot_tbl_338[9] = 0;
  v5->Mot_tbl_338[0xA] = 0;
  v5->Mot_tbl_338[0xB] = 0;
  *(_DWORD *)v5->Barrier_hp = 0x3010301;
  v5->Start_point_380 = no;
  v5->Move_point_37C = no;
  v5->Ride_mode_38C = 1;
  *(_DWORD *)&v5->r_no_0_FC = 0;
  objBullSatSet(v5, 0);
  return v5;
}

//======================================================================
// cObjBull::move
// FO: 0x0032CFF0 | RVA: 0x0032DBF0 | VA: 0x0072DBF0 | address: VERIFIED
// 1.1.0 FO: 0x0032DEE0 | RVA: 0x0032EAE0 | VA: 0x0072EAE0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjBull::move(cObjBull *this)
{
  cSat *pSat_368; // eax
  cSat *pSat2_36C; // eax
  cSat *pEat_370; // eax

  pSat_368 = this->pSat_368;
  if ( pSat_368 )
    pSat_368->m_Flag_2A &= ~4u;
  pSat2_36C = this->pSat2_36C;
  if ( pSat2_36C )
    pSat2_36C->m_Flag_2A &= ~4u;
  pEat_370 = this->pEat_370;
  if ( pEat_370 )
    pEat_370->m_Flag_2A &= ~4u;
  ObjBull_R0_move_tbl[this->r_no_0_FC](this);
}

//======================================================================
// objBull_R0_Set
// FO: 0x0032D040 | RVA: 0x0032DC40 | VA: 0x0072DC40 | address: VERIFIED
// 1.1.0 FO: 0x0032DF30 | RVA: 0x0032EB30 | VA: 0x0072EB30 | code: same
// called by: nobody found
//======================================================================
void __cdecl objBull_R0_Set(cObjBull *pObj)
{
  cParts *PartsPtr; // eax
  uint16_t *v2; // eax

  PartsPtr = cModel::getPartsPtr(pObj, Bull_parts);
  PSMTXCopy(PartsPtr->mat_C, Bull_MatOld);
  pObj->Move_frame_374 = 0.0;
  dword_879190 = 0;
  pObj->Move_frame2_378 = 0.0;
  dword_879194 = 0;
  v2 = pObj->Mot_tbl_338[0];
  if ( v2 )
  {
    MotionSetCore(pObj, &pObj->Motion_1D8, v2, 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
    MotionMove(pObj, 0);
  }
  else
  {
    pObj->matUpdate(pObj);
  }
  cModel::partsWorldCalc(pObj);
  objBullSatSet(pObj, 0);
}

//======================================================================
// objBull_R0_Break1st
// FO: 0x0032D120 | RVA: 0x0032DD20 | VA: 0x0072DD20 | address: VERIFIED
// 1.1.0 FO: 0x0032E010 | RVA: 0x0032EC10 | VA: 0x0072EC10 | code: same
// called by: nobody found
//======================================================================
void __cdecl objBull_R0_Break1st(cObjBull *pObj)
{
  cParts *PartsPtr; // eax
  uint32_t v2; // eax
  uint32_t v3; // eax
  uint8_t v4; // al
  void (*adjust_func_388)(void); // eax
  Vec *p_world_70; // [esp-20h] [ebp-30h]

  PartsPtr = cModel::getPartsPtr(pObj, Bull_parts);
  PSMTXCopy(PartsPtr->mat_C, Bull_MatOld);
  switch ( pObj->r_no_2_FE )
  {
    case 0u:
      if ( dword_879190 )
        SndStop(dword_879190, 0);
      if ( dword_879194 )
        SndStop(dword_879194, 0);
      v2 = SndCall(6u, 6u, &pObj->childParts_F4[2].world_70, 0, 0, pObj);
      p_world_70 = &pObj->childParts_F4[2].world_70;
      dword_879190 = v2;
      v3 = SndCall(6u, 7u, p_world_70, 0, 0, pObj);
      pObj->Act_ck_38E = 0;
      pObj->Move_frame2_378 = 0.0;
      ++pObj->r_no_2_FE;
      dword_879194 = v3;
      goto LABEL_7;
    case 1u:
LABEL_7:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_338[0], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
      MotionMove(pObj, 0);
      if ( pG->subHpCur_4FB8 > 0 )
        SetSubBulldozer(Obj_bull_operation, Obj_dm_bull);
      ++pObj->r_no_2_FE;
      break;
    case 2u:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_338[0], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
      v4 = pObj->Barrier_hp[0];
      if ( v4 )
        pObj->Barrier_hp[0] = v4 - 1;
      if ( !pObj->Barrier_hp[0] )
        pObj->Be_flg_32C |= 2u;
      ++pObj->r_no_2_FE;
      goto LABEL_15;
    case 3u:
LABEL_15:
      if ( MotionMove(pObj, 0) )
      {
        if ( pObj->Barrier_hp[0] )
          pObj->r_no_2_FE = 0;
        else
          *(_DWORD *)&pObj->r_no_0_FC = 2;
      }
      break;
    default:
      break;
  }
  cModel::partsWorldCalc(pObj);
  objBullGetAdjust(pObj);
  if ( pObj->Ride_pl_38D )
  {
    adjust_func_388 = pObj->adjust_func_388;
    if ( adjust_func_388 )
      adjust_func_388();
    objBullSetAdjust(pObj, pPL);
  }
  objBullMoveAdjustEM(pObj);
  objBullSatSet(pObj, 1u);
  objBullHitCk(pObj);
  pObj->Move_frame2_378 = pG->deltaTime_70 + pObj->Move_frame2_378;
}

//======================================================================
// objBull_R0_To2nd
// FO: 0x0032D3A0 | RVA: 0x0032DFA0 | VA: 0x0072DFA0 | address: VERIFIED
// 1.1.0 FO: 0x0032E290 | RVA: 0x0032EE90 | VA: 0x0072EE90 | code: same
// called by: nobody found
//======================================================================
void __cdecl objBull_R0_To2nd(cObjBull *pObj)
{
  cParts *PartsPtr; // eax
  uint32_t v2; // eax
  void (*adjust_func_388)(void); // eax

  PartsPtr = cModel::getPartsPtr(pObj, Bull_parts);
  PSMTXCopy(PartsPtr->mat_C, Bull_MatOld);
  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    pObj->Move_frame2_378 = 0.0;
    MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_338[1], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
    SndStop(dword_879190, 0);
    SndStop(dword_879194, 0);
    dword_879190 = SndCall(6u, 8u, &pObj->childParts_F4[2].world_70, 0, 0, pObj);
    v2 = SndCall(6u, 9u, &pObj->childParts_F4[2].world_70, 0, 0, pObj);
    ++pObj->r_no_2_FE;
    dword_879194 = v2;
  }
  pObj->Move_frame_374 = pG->deltaTime_70 + pObj->Move_frame_374;
  if ( MotionMove(pObj, 0) )
    *(_DWORD *)&pObj->r_no_0_FC = 3;
LABEL_7:
  cModel::partsWorldCalc(pObj);
  objBullGetAdjust(pObj);
  if ( pObj->Ride_pl_38D )
  {
    adjust_func_388 = pObj->adjust_func_388;
    if ( adjust_func_388 )
      adjust_func_388();
    objBullSetAdjust(pObj, pPL);
  }
  objBullMoveAdjustEM(pObj);
  objBullSatSet(pObj, 1u);
  objBullHitCk(pObj);
  pObj->Move_frame2_378 = pG->deltaTime_70 + pObj->Move_frame2_378;
}

//======================================================================
// objBull_R0_Break2nd
// FO: 0x0032D560 | RVA: 0x0032E160 | VA: 0x0072E160 | address: VERIFIED
// 1.1.0 FO: 0x0032E450 | RVA: 0x0032F050 | VA: 0x0072F050 | code: same
// called by: nobody found
//======================================================================
void __cdecl objBull_R0_Break2nd(cObjBull *pObj)
{
  cParts *PartsPtr; // eax
  uint32_t v2; // ecx
  uint32_t v3; // eax
  uint32_t v4; // eax
  uint8_t v5; // al
  void (*adjust_func_388)(void); // eax
  Vec *p_world_70; // [esp-30h] [ebp-40h]

  PartsPtr = cModel::getPartsPtr(pObj, Bull_parts);
  PSMTXCopy(PartsPtr->mat_C, Bull_MatOld);
  switch ( pObj->r_no_2_FE )
  {
    case 0u:
      v2 = dword_879190;
      pObj->Move_frame2_378 = 0.0;
      SndStop(v2, 0);
      SndStop(dword_879194, 0);
      v3 = SndCall(6u, 0xAu, &pObj->childParts_F4[2].world_70, 0, 0, pObj);
      p_world_70 = &pObj->childParts_F4[2].world_70;
      dword_879190 = v3;
      v4 = SndCall(6u, 0xBu, p_world_70, 0, 0, pObj);
      pObj->Act_ck_38E = 0;
      ++pObj->r_no_2_FE;
      dword_879194 = v4;
      goto LABEL_3;
    case 1u:
LABEL_3:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_338[2], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
      MotionMove(pObj, 0);
      if ( pG->subHpCur_4FB8 > 0 )
        SetSubBulldozer(Obj_bull_operation, Obj_dm_bull);
      ++pObj->r_no_2_FE;
      break;
    case 2u:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_338[2], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
      v5 = pObj->Barrier_hp[1];
      if ( v5 )
        pObj->Barrier_hp[1] = v5 - 1;
      if ( !pObj->Barrier_hp[1] )
        pObj->Be_flg_32C |= 4u;
      ++pObj->r_no_2_FE;
      goto LABEL_11;
    case 3u:
LABEL_11:
      if ( MotionMove(pObj, 0) )
      {
        if ( pObj->Barrier_hp[1] )
          pObj->r_no_2_FE = 0;
        else
          *(_DWORD *)&pObj->r_no_0_FC = 4;
      }
      break;
    default:
      break;
  }
  cModel::partsWorldCalc(pObj);
  objBullGetAdjust(pObj);
  if ( pObj->Ride_pl_38D )
  {
    adjust_func_388 = pObj->adjust_func_388;
    if ( adjust_func_388 )
      adjust_func_388();
    objBullSetAdjust(pObj, pPL);
  }
  objBullMoveAdjustEM(pObj);
  objBullSatSet(pObj, 1u);
  objBullHitCk(pObj);
  pObj->Move_frame2_378 = pG->deltaTime_70 + pObj->Move_frame2_378;
}

//======================================================================
// objBull_R0_ToLift
// FO: 0x0032D7D0 | RVA: 0x0032E3D0 | VA: 0x0072E3D0 | address: VERIFIED
// 1.1.0 FO: 0x0032E6C0 | RVA: 0x0032F2C0 | VA: 0x0072F2C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl objBull_R0_ToLift(cObjBull *pObj)
{
  cParts *PartsPtr; // eax
  uint32_t v2; // ecx
  uint32_t v3; // eax
  uint32_t v4; // eax
  uint16_t *v5; // edx
  void (*adjust_func_388)(void); // eax
  Vec *p_world_70; // [esp-30h] [ebp-3Ch]

  PartsPtr = cModel::getPartsPtr(pObj, Bull_parts);
  PSMTXCopy(PartsPtr->mat_C, Bull_MatOld);
  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    v2 = dword_879190;
    pObj->Move_frame2_378 = 0.0;
    SndStop(v2, 0);
    SndStop(dword_879194, 0);
    v3 = SndCall(6u, 8u, &pObj->childParts_F4[2].world_70, 0, 0, pObj);
    p_world_70 = &pObj->childParts_F4[2].world_70;
    dword_879190 = v3;
    v4 = SndCall(6u, 9u, p_world_70, 0, 0, pObj);
    v5 = pObj->Mot_tbl_338[3];
    dword_879194 = v4;
    MotionSetCore(pObj, &pObj->Motion_1D8, v5, 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
    ++pObj->r_no_2_FE;
  }
  pObj->Move_frame_374 = pG->deltaTime_70 + pObj->Move_frame_374;
  if ( MotionMove(pObj, 0) )
    *(_DWORD *)&pObj->r_no_0_FC = 5;
LABEL_7:
  cModel::partsWorldCalc(pObj);
  objBullGetAdjust(pObj);
  if ( pObj->Ride_pl_38D )
  {
    adjust_func_388 = pObj->adjust_func_388;
    if ( adjust_func_388 )
      adjust_func_388();
    objBullSetAdjust(pObj, pPL);
  }
  objBullMoveAdjustEM(pObj);
  objBullSatSet(pObj, 1u);
  objBullHitCk(pObj);
  pObj->Move_frame2_378 = pG->deltaTime_70 + pObj->Move_frame2_378;
}

//======================================================================
// objBull_R0_LiftWait
// FO: 0x0032D990 | RVA: 0x0032E590 | VA: 0x0072E590 | address: VERIFIED
// 1.1.0 FO: 0x0032E880 | RVA: 0x0032F480 | VA: 0x0072F480 | code: same
// called by: nobody found
//======================================================================
void __cdecl objBull_R0_LiftWait(cObjBull *pObj)
{
  cParts *PartsPtr; // eax
  uint32_t v2; // ecx
  uint32_t v3; // eax
  uint32_t v4; // eax
  uint16_t *v5; // eax
  void (*adjust_func_388)(void); // eax
  Vec *p_world_70; // [esp-30h] [ebp-3Ch]
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  PartsPtr = cModel::getPartsPtr(pObj, Bull_parts);
  PSMTXCopy(PartsPtr->mat_C, Bull_MatOld);
  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    v2 = dword_879190;
    pObj->Move_frame2_378 = 0.0;
    SndStop(v2, 0);
    SndStop(dword_879194, 0);
    v3 = SndCall(6u, 0xAu, &pObj->childParts_F4[2].world_70, 0, 0, pObj);
    p_world_70 = &pObj->childParts_F4[2].world_70;
    dword_879190 = v3;
    v4 = SndCall(6u, 0xBu, p_world_70, 0, 0, pObj);
    ++pObj->r_no_2_FE;
    dword_879194 = v4;
  }
  v5 = pObj->Mot_tbl_338[3];
  start_seq_frame = (float)((*v5 & 0x3FFFu) - 1);
  MotionSetCore(pObj, &pObj->Motion_1D8, v5, 0, 0, (MOTION_FLAGS_mb)0x8001u, start_seq_frame, 0);
  MotionMove(pObj, 0);
  if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) != 0 )
    *(_DWORD *)&pObj->r_no_0_FC = 6;
LABEL_7:
  cModel::partsWorldCalc(pObj);
  objBullGetAdjust(pObj);
  if ( pObj->Ride_pl_38D )
  {
    adjust_func_388 = pObj->adjust_func_388;
    if ( adjust_func_388 )
      adjust_func_388();
    objBullSetAdjust(pObj, pPL);
  }
  objBullMoveAdjustEM(pObj);
  objBullSatSet(pObj, 0);
  pObj->Move_frame2_378 = pG->deltaTime_70 + pObj->Move_frame2_378;
}

//======================================================================
// objBull_R0_Lift
// FO: 0x0032DB50 | RVA: 0x0032E750 | VA: 0x0072E750 | address: VERIFIED
// 1.1.0 FO: 0x0032EA40 | RVA: 0x0032F640 | VA: 0x0072F640 | code: same
// called by: nobody found
//======================================================================
void __cdecl objBull_R0_Lift(cObjBull *pObj)
{
  cParts *PartsPtr; // eax
  uint8_t r_no_2_FE; // al
  uint32_t v3; // eax
  void (*adjust_func_388)(void); // eax

  PartsPtr = cModel::getPartsPtr(pObj, Bull_parts);
  PSMTXCopy(PartsPtr->mat_C, Bull_MatOld);
  r_no_2_FE = pObj->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      pObj->Move_frame2_378 = 0.0;
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_338[4], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
      SndStop(dword_879190, 0);
      SndStop(dword_879194, 0);
      dword_879190 = SndCall(6u, 0xAu, &pObj->childParts_F4[2].world_70, 0, 0, pObj);
      v3 = SndCall(6u, 0xBu, &pObj->childParts_F4[2].world_70, 0, 0, pObj);
      pObj->Be_flg_32C |= 0x20u;
      ++pObj->r_no_2_FE;
      dword_879194 = v3;
      goto LABEL_3;
    case 1u:
LABEL_3:
      pObj->Move_frame_374 = pG->deltaTime_70 + pObj->Move_frame_374;
      if ( MotionMove(pObj, 0) )
      {
        pObj->Be_flg_32C |= 0x100u;
        ++pObj->r_no_2_FE;
      }
      break;
    case 2u:
      pObj->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_6;
    case 3u:
LABEL_6:
      MotionMove(pObj, 0);
      if ( (pG->Flags_ROOM_0_174[0] & 0x400000) != 0 )
        *(_DWORD *)&pObj->r_no_0_FC = 7;
      break;
    default:
      break;
  }
  cModel::partsWorldCalc(pObj);
  objBullGetAdjust(pObj);
  if ( pObj->Ride_pl_38D )
  {
    adjust_func_388 = pObj->adjust_func_388;
    if ( adjust_func_388 )
      adjust_func_388();
    objBullSetAdjust(pObj, pPL);
  }
  objBullMoveAdjustEM(pObj);
  objBullSatSet(pObj, 0);
  pObj->Move_frame2_378 = pG->deltaTime_70 + pObj->Move_frame2_378;
}

//======================================================================
// objBull_R0_To3rd
// FO: 0x0032DD70 | RVA: 0x0032E970 | VA: 0x0072E970 | address: VERIFIED
// 1.1.0 FO: 0x0032EC60 | RVA: 0x0032F860 | VA: 0x0072F860 | code: same
// called by: nobody found
//======================================================================
void __cdecl objBull_R0_To3rd(cObjBull *pObj)
{
  cParts *PartsPtr; // eax
  uint32_t v2; // eax
  void (*adjust_func_388)(void); // eax

  PartsPtr = cModel::getPartsPtr(pObj, Bull_parts);
  PSMTXCopy(PartsPtr->mat_C, Bull_MatOld);
  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    pObj->Move_frame2_378 = 0.0;
    MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_338[5], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
    SndStop(dword_879190, 0);
    SndStop(dword_879194, 0);
    dword_879190 = SndCall(6u, 8u, &pObj->childParts_F4[2].world_70, 0, 0, pObj);
    v2 = SndCall(6u, 9u, &pObj->childParts_F4[2].world_70, 0, 0, pObj);
    pObj->Be_flg_32C &= ~0x20u;
    ++pObj->r_no_2_FE;
    dword_879194 = v2;
  }
  pObj->Move_frame_374 = pG->deltaTime_70 + pObj->Move_frame_374;
  if ( MotionMove(pObj, 0) )
    *(_DWORD *)&pObj->r_no_0_FC = 8;
LABEL_7:
  cModel::partsWorldCalc(pObj);
  objBullGetAdjust(pObj);
  if ( pObj->Ride_pl_38D )
  {
    adjust_func_388 = pObj->adjust_func_388;
    if ( adjust_func_388 )
      adjust_func_388();
    objBullSetAdjust(pObj, pPL);
  }
  objBullMoveAdjustEM(pObj);
  objBullSatSet(pObj, 1u);
  objBullHitCk(pObj);
  pObj->Move_frame2_378 = pG->deltaTime_70 + pObj->Move_frame2_378;
}

//======================================================================
// objBull_R0_Break3rd
// FO: 0x0032DF40 | RVA: 0x0032EB40 | VA: 0x0072EB40 | address: VERIFIED
// 1.1.0 FO: 0x0032EE30 | RVA: 0x0032FA30 | VA: 0x0072FA30 | code: same
// called by: nobody found
//======================================================================
void __cdecl objBull_R0_Break3rd(cObjBull *pObj)
{
  cParts *PartsPtr; // eax
  uint32_t v2; // ecx
  uint32_t v3; // eax
  uint32_t v4; // eax
  uint8_t v5; // al
  void (*adjust_func_388)(void); // eax
  Vec *p_world_70; // [esp-30h] [ebp-40h]

  PartsPtr = cModel::getPartsPtr(pObj, Bull_parts);
  PSMTXCopy(PartsPtr->mat_C, Bull_MatOld);
  switch ( pObj->r_no_2_FE )
  {
    case 0u:
      v2 = dword_879190;
      pObj->Move_frame2_378 = 0.0;
      SndStop(v2, 0);
      SndStop(dword_879194, 0);
      v3 = SndCall(6u, 0xAu, &pObj->childParts_F4[2].world_70, 0, 0, pObj);
      p_world_70 = &pObj->childParts_F4[2].world_70;
      dword_879190 = v3;
      v4 = SndCall(6u, 0xBu, p_world_70, 0, 0, pObj);
      pObj->Act_ck_38E = 0;
      ++pObj->r_no_2_FE;
      dword_879194 = v4;
      goto LABEL_3;
    case 1u:
LABEL_3:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_338[6], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
      MotionMove(pObj, 0);
      if ( pG->subHpCur_4FB8 > 0 )
        SetSubBulldozer(Obj_bull_operation, Obj_dm_bull);
      ++pObj->r_no_2_FE;
      break;
    case 2u:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_338[6], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
      v5 = pObj->Barrier_hp[2];
      if ( v5 )
        pObj->Barrier_hp[2] = v5 - 1;
      if ( !pObj->Barrier_hp[2] )
        pObj->Be_flg_32C |= 8u;
      ++pObj->r_no_2_FE;
      goto LABEL_11;
    case 3u:
LABEL_11:
      if ( MotionMove(pObj, 0) )
      {
        if ( pObj->Barrier_hp[2] )
          pObj->r_no_2_FE = 0;
        else
          *(_DWORD *)&pObj->r_no_0_FC = 9;
      }
      break;
    default:
      break;
  }
  cModel::partsWorldCalc(pObj);
  objBullGetAdjust(pObj);
  if ( pObj->Ride_pl_38D )
  {
    adjust_func_388 = pObj->adjust_func_388;
    if ( adjust_func_388 )
      adjust_func_388();
    objBullSetAdjust(pObj, pPL);
  }
  objBullMoveAdjustEM(pObj);
  objBullSatSet(pObj, 1u);
  objBullHitCk(pObj);
  pObj->Move_frame2_378 = pG->deltaTime_70 + pObj->Move_frame2_378;
}

//======================================================================
// objBull_R0_To4th
// FO: 0x0032E1B0 | RVA: 0x0032EDB0 | VA: 0x0072EDB0 | address: VERIFIED
// 1.1.0 FO: 0x0032F0A0 | RVA: 0x0032FCA0 | VA: 0x0072FCA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl objBull_R0_To4th(cObjBull *pObj)
{
  cParts *PartsPtr; // eax
  uint32_t v2; // eax
  void (*adjust_func_388)(void); // eax

  PartsPtr = cModel::getPartsPtr(pObj, Bull_parts);
  PSMTXCopy(PartsPtr->mat_C, Bull_MatOld);
  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    pObj->Move_frame2_378 = 0.0;
    MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_338[7], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
    SndStop(dword_879190, 0);
    SndStop(dword_879194, 0);
    dword_879190 = SndCall(6u, 8u, &pObj->childParts_F4[2].world_70, 0, 0, pObj);
    v2 = SndCall(6u, 9u, &pObj->childParts_F4[2].world_70, 0, 0, pObj);
    ++pObj->r_no_2_FE;
    dword_879194 = v2;
  }
  pObj->Move_frame_374 = pG->deltaTime_70 + pObj->Move_frame_374;
  if ( MotionMove(pObj, 0) )
    *(_DWORD *)&pObj->r_no_0_FC = 0xA;
LABEL_7:
  cModel::partsWorldCalc(pObj);
  objBullGetAdjust(pObj);
  if ( pObj->Ride_pl_38D )
  {
    adjust_func_388 = pObj->adjust_func_388;
    if ( adjust_func_388 )
      adjust_func_388();
    objBullSetAdjust(pObj, pPL);
  }
  objBullMoveAdjustEM(pObj);
  objBullSatSet(pObj, 1u);
  objBullHitCk(pObj);
  pObj->Move_frame2_378 = pG->deltaTime_70 + pObj->Move_frame2_378;
}

//======================================================================
// objBull_R0_Break4th
// FO: 0x0032E370 | RVA: 0x0032EF70 | VA: 0x0072EF70 | address: VERIFIED
// 1.1.0 FO: 0x0032F260 | RVA: 0x0032FE60 | VA: 0x0072FE60 | code: same
// called by: nobody found
//======================================================================
void __cdecl objBull_R0_Break4th(cObjBull *pObj)
{
  cParts *PartsPtr; // eax
  uint32_t v2; // ecx
  uint32_t v3; // eax
  uint32_t v4; // eax
  uint8_t v5; // al
  void (*adjust_func_388)(void); // eax
  Vec *p_world_70; // [esp-30h] [ebp-40h]

  PartsPtr = cModel::getPartsPtr(pObj, Bull_parts);
  PSMTXCopy(PartsPtr->mat_C, Bull_MatOld);
  switch ( pObj->r_no_2_FE )
  {
    case 0u:
      v2 = dword_879190;
      pObj->Move_frame2_378 = 0.0;
      pObj->Act_ck_38E = 0;
      SndStop(v2, 0);
      SndStop(dword_879194, 0);
      v3 = SndCall(6u, 0xAu, &pObj->childParts_F4[2].world_70, 0, 0, pObj);
      p_world_70 = &pObj->childParts_F4[2].world_70;
      dword_879190 = v3;
      v4 = SndCall(6u, 0xBu, p_world_70, 0, 0, pObj);
      ++pObj->r_no_2_FE;
      dword_879194 = v4;
      goto LABEL_3;
    case 1u:
LABEL_3:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_338[8], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
      MotionMove(pObj, 0);
      if ( pG->subHpCur_4FB8 > 0 )
        SetSubBulldozer(Obj_bull_operation, Obj_dm_bull);
      ++pObj->r_no_2_FE;
      break;
    case 2u:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_338[8], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
      v5 = pObj->Barrier_hp[3];
      if ( v5 )
        pObj->Barrier_hp[3] = v5 - 1;
      if ( !pObj->Barrier_hp[3] )
        pObj->Be_flg_32C |= 0x10u;
      ++pObj->r_no_2_FE;
      goto LABEL_11;
    case 3u:
LABEL_11:
      if ( MotionMove(pObj, 0) )
      {
        if ( pObj->Barrier_hp[3] )
          pObj->r_no_2_FE = 0;
        else
          *(_DWORD *)&pObj->r_no_0_FC = 0xB;
      }
      break;
    default:
      break;
  }
  cModel::partsWorldCalc(pObj);
  objBullGetAdjust(pObj);
  if ( pObj->Ride_pl_38D )
  {
    adjust_func_388 = pObj->adjust_func_388;
    if ( adjust_func_388 )
      adjust_func_388();
    objBullSetAdjust(pObj, pPL);
  }
  objBullMoveAdjustEM(pObj);
  objBullSatSet(pObj, 1u);
  objBullHitCk(pObj);
  pObj->Move_frame2_378 = pG->deltaTime_70 + pObj->Move_frame2_378;
}

//======================================================================
// objBull_R0_Collision
// FO: 0x0032E5E0 | RVA: 0x0032F1E0 | VA: 0x0072F1E0 | address: VERIFIED
// 1.1.0 FO: 0x0032F4D0 | RVA: 0x003300D0 | VA: 0x007300D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl objBull_R0_Collision(cObjBull *pObj)
{
  cParts *PartsPtr; // eax
  uint32_t v2; // eax
  uint32_t v3; // eax
  uint32_t v4; // ecx
  void (*adjust_func_388)(void); // eax
  int v6; // [esp+4h] [ebp-8h]

  PartsPtr = cModel::getPartsPtr(pObj, Bull_parts);
  PSMTXCopy(PartsPtr->mat_C, Bull_MatOld);
  switch ( pObj->r_no_2_FE )
  {
    case 0u:
      pObj->Move_frame2_378 = 0.0;
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_338[9], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
      SndStop(dword_879190, 0);
      SndStop(dword_879194, 0);
      dword_879190 = SndCall(6u, 8u, &pObj->childParts_F4[2].world_70, 0, 0, pObj);
      v2 = SndCall(6u, 9u, &pObj->childParts_F4[2].world_70, 0, 0, pObj);
      v6 = (*pObj->Mot_tbl_338[9] & 0x3FFF) - 0x1E;
      dword_879194 = v2;
      FixedFrame::operator=(&pObj->Timer_330, v6);
      pObj->Be_flg_32C |= 0x40u;
      *(_WORD *)&pObj->Act_ck_38E = 0;
      ++pObj->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      pObj->Move_frame_374 = pG->deltaTime_70 + pObj->Move_frame_374;
      if ( MotionMove(pObj, 0) )
        pObj->r_no_2_FE = 2 * (pObj->Truck_down_38F == 0) + 2;
      break;
    case 2u:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_338[0xA], 0, 0, (MOTION_FLAGS_mb)0x8201u, 0.0, 0);
      if ( pG->subHpCur_4FB8 > 0 )
        SetSubBulldozer(Obj_bull_operation, Obj_dm_bull);
      ++pObj->r_no_2_FE;
      goto LABEL_8;
    case 3u:
LABEL_8:
      pObj->Move_frame_374 = pG->deltaTime_70 + pObj->Move_frame_374;
      if ( MotionMove(pObj, 0) )
      {
        v3 = dword_879190;
        pObj->Be_flg_32C |= 1u;
        SndStop(v3, 0);
        SndStop(dword_879194, 0);
      }
      break;
    case 4u:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_338[0xB], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
      v4 = dword_879190;
      pObj->Be_flg_32C |= 0x80u;
      SndStop(v4, 0);
      SndStop(dword_879194, 0);
      ++pObj->r_no_2_FE;
      goto LABEL_11;
    case 5u:
LABEL_11:
      pObj->Move_frame_374 = pG->deltaTime_70 + pObj->Move_frame_374;
      MotionMove(pObj, 0);
      break;
    default:
      break;
  }
  cModel::partsWorldCalc(pObj);
  objBullGetAdjust(pObj);
  if ( pObj->Ride_pl_38D )
  {
    adjust_func_388 = pObj->adjust_func_388;
    if ( adjust_func_388 )
      adjust_func_388();
    objBullSetAdjust(pObj, pPL);
  }
  objBullMoveAdjustEM(pObj);
  objBullSatSet(pObj, 1u);
  objBullHitCk(pObj);
  pObj->Move_frame2_378 = pG->deltaTime_70 + pObj->Move_frame2_378;
}

