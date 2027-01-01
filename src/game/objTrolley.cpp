// game/objTrolley.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 28 | FO 0x00339D30 .. 0x0033BD30

#include "bio4.h"

// ---- Globals used only by this file ----
uint8_t Trolley_parts_tbl[3] = { 0u, 4u, 8u }; // EXE VA 0x00C17A3C (1.1.0: 0x00C1B254) VERIFIED
void (__cdecl *ObjTrolley_R0_move_tbl[3])(cObjTrolley *pObj) = { &objTrolley_R0_Set, &objTrolley_R0_Move, &objTrolley_R0_Break }; // EXE VA 0x00C17A40 (1.1.0: 0x00C1B258) LIKELY
float Trolley_MatOld[3][4][4]; // EXE VA 0x00C75BD0 (1.1.0: 0x00C79450) LIKELY
Vec Trolley_vec[3]; // EXE VA 0x00C75C60 (1.1.0: 0x00C794E0) LIKELY
float Trolley_dir[3]; // EXE VA 0x00C75C84 (1.1.0: 0x00C79504) LIKELY
uint32_t dword_879510; // idb | EXE VA 0x00C75C90 (1.1.0: 0x00C79510) VERIFIED
uint32_t dword_879514; // idb | EXE VA 0x00C75C94 (1.1.0: 0x00C79514) VERIFIED

//======================================================================
// plobjTrolleyEscape
// FO: 0x00339D30 | RVA: 0x0033A930 | VA: 0x0073A930 | address: VERIFIED
// 1.1.0 FO: 0x0033AC20 | RVA: 0x0033B820 | VA: 0x0073B820 | code: same
// address taken by: objTrolleyEscapeAction
//======================================================================
void __cdecl plobjTrolleyEscape(cPlayer *pEm)
{
  uint16_t **pEmCatch_3C0; // edi
  cParts *PartsPtr; // ebx
  void *pFile2_384; // eax
  GLOBAL_WK *v4; // eax
  GLOBAL_WK *v5; // ecx
  void *v6; // eax
  cParts *v7; // eax

  pEmCatch_3C0 = (uint16_t **)pEm->pEmCatch_3C0;
  PartsPtr = cModel::getPartsPtr(pEm, 4);
  pEm->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  SubScreenWait(0xF);
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xFu);
  switch ( pEm->r_no_2_FE )
  {
    case 0u:
      pEm->pos_94.x = -201027.56;
      pEm->pos_94.y = -51832.781;
      pEm->pos_94.z = 73851.43;
      pEm->ang_A0.y = 0.01745329300562541 * 0.0;
      MotionSetCore(pEm, &pEm->Motion_1D8, pEmCatch_3C0[0xD1], 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
      pEm->be_flag_4 &= ~0x10u;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( MotionMove(pEm, 0) )
      {
        pFile2_384 = pEm->pFile2_384;
        ++pEm->r_no_2_FE;
        pEm->pFile_380 = pFile2_384;
        return;
      }
      if ( pEm->Motion_1D8.Seq_frame_B8 > 15.69999980926514 && pEm->Motion_1D8.Seq_frame_B8 < 16.299999 )
        SndCall(1u, 0x10u, &PartsPtr->world_70, 0, 0, pEm);
      if ( pEm->Motion_1D8.Seq_frame_B8 > 23.700001 && pEm->Motion_1D8.Seq_frame_B8 < 24.299999 )
        SndCall(1u, 0x34u, &PartsPtr->world_70, 0, 0, pEm);
      if ( pEm->Motion_1D8.Seq_frame_B8 <= 29.70000076293945 || pEm->Motion_1D8.Seq_frame_B8 >= 30.29999923706055 )
        goto LABEL_37;
      SndCall(1u, 0x4Fu, &PartsPtr->world_70, 0, 0, pEm);
      pEm->pFile_380 = pEm->pFile2_384;
      break;
    case 2u:
      pEm->pos_94.x = -201073.98;
      pEm->pos_94.y = -52360.738;
      pEm->pos_94.z = 95662.797;
      pEm->ang_A0.y = 0.01745329300562541 * 0.0;
      MotionSetCore(pEm, &pEm->Motion_1D8, pEmCatch_3C0[0xD3], 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      PlGachaInit();
      pEm->m_Work0_408 = 90.0;
      v4 = pG;
      pEm->m_Work0_408 = 1.0 - pG->deltaTime_70 + 90.0;
      pEm->m_Work1_40C = 10.0;
      pEm->m_Work1_40C = 1.0 - v4->deltaTime_70 + 10.0;
      v5 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 3u )
      {
        pEm->m_Work1_40C = 9.0;
        pEm->m_Work1_40C = 1.0 - v4->deltaTime_70 + 9.0;
      }
      if ( v5->dynamicDifficultyLevel_4F98 > 7u )
      {
        pEm->m_Work1_40C = 9.0;
        pEm->m_Work1_40C = 1.0 - v4->deltaTime_70 + 9.0;
      }
      ++pEm->r_no_2_FE;
      goto LABEL_19;
    case 3u:
LABEL_19:
      cActionButton::setWii(
        &ActBtn,
        ACT_CLIMB,
        SCE_PRIO_5,
        0,
        0,
        ACTCTR_ENFORCE_EXEC,
        DISP_A_RAPID,
        DISP_A_RAPID,
        ACT_FUNC_NORMAL,
        0);
      if ( KeyTrgCheck(KEY_OK) && pEm->m_Work1_40C > 0.0 )
        pEm->m_Work1_40C = pEm->m_Work1_40C - pG->deltaTime_70;
      MotionMove(pEm, 0);
      if ( pEm->m_Work0_408 <= 0.0 )
      {
        v6 = pEm->pFile2_384;
        if ( pEm->m_Work1_40C <= 0.0 )
          pEm->r_no_2_FE = 4;
        else
          pEm->r_no_2_FE = 6;
        pEm->pFile_380 = v6;
      }
      else
      {
        pEm->m_Work0_408 = pEm->m_Work0_408 - pG->deltaTime_70;
        pEm->pFile_380 = pEm->pFile2_384;
      }
      return;
    case 4u:
      pEm->pos_94.x = -201078.39;
      pEm->pos_94.y = -52361.699;
      pEm->pos_94.z = 95633.43;
      pEm->ang_A0.y = 0.01745329300562541 * 0.0;
      pG->Flags_STATUS_2_5024[0] &= ~STA_NO_FENCE;
      MotionSetCore(pEm, &pEm->Motion_1D8, pEmCatch_3C0[0xD4], 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      ++pEm->r_no_2_FE;
      SndRoomStrStop(2);
      SndStrReq(1, 0x2F, 0x80000003, 0, 0, 0.0);
      goto LABEL_29;
    case 5u:
LABEL_29:
      if ( MotionMove(pEm, 0) )
      {
        pEm->be_flag_4 |= 0x10u;
        pEm->atari_2B4.m_flag_1A |= 0x300u;
        EndPlDamage();
        pEm->pFile_380 = pEm->pFile2_384;
      }
      else
      {
        if ( 140.0 == pEm->Motion_1D8.Seq_frame_B8 )
          FootSeCall(1u, &pEm->pos_94, 0, 0);
        if ( 173.0 == pEm->Motion_1D8.Seq_frame_B8 )
        {
          FootSeCall(0, &pEm->pos_94, 0, 0);
          pEm->pFile_380 = pEm->pFile2_384;
        }
        else
        {
LABEL_37:
          pEm->pFile_380 = pEm->pFile2_384;
        }
      }
      break;
    case 6u:
      pEm->pos_94.x = -201078.39;
      pEm->pos_94.y = -52361.699;
      pEm->pos_94.z = 95633.43;
      pEm->ang_A0.y = 0.01745329300562541 * 0.0;
      MotionSetCore(pEm, &pEm->Motion_1D8, pEmCatch_3C0[0xD5], 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      v7 = cModel::getPartsPtr(pPL, 4);
      SndCall(1u, 0x4Au, &v7->world_70, 0, 0, pEm);
      DiedemoExec(2, 0);
      pG->playerHpCur_4FB4 = 0;
      ++pEm->r_no_2_FE;
      goto LABEL_36;
    case 7u:
LABEL_36:
      MotionMove(pEm, 0);
      goto LABEL_37;
    default:
      goto LABEL_37;
  }
}

//======================================================================
// plobjTrolleyDie
// FO: 0x0033A450 | RVA: 0x0033B050 | VA: 0x0073B050 | address: VERIFIED
// 1.1.0 FO: 0x0033B340 | RVA: 0x0033BF40 | VA: 0x0073BF40 | code: same
// address taken by: objTrolley_R0_Move
//======================================================================
void __cdecl plobjTrolleyDie(cPlayer *pEm)
{
  cEm *pEmCatch_3C0; // edi
  cParts *PartsPtr; // eax

  pEmCatch_3C0 = pEm->pEmCatch_3C0;
  pEm->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xFu);
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
    {
      pEm->pFile_380 = pEm->pFile2_384;
      return;
    }
  }
  else
  {
    pEm->pos_94.x = -201000.0;
    pEm->pos_94.y = -52400.0;
    pEm->pos_94.z = 87300.0;
    pEm->ang_A0.y = 0.01745329300562541 * 0.0;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)LODWORD(pEmCatch_3C0->yarare_344.offset_0.y),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    pG->playerHpCur_4FB4 = 0;
    PartsPtr = cModel::getPartsPtr(pPL, 4);
    SndCall(1u, 0x4Au, &PartsPtr->world_70, 0, 0, pEm);
    pEm->be_flag_4 &= ~0x10u;
    ++pEm->r_no_2_FE;
  }
  MotionMove(pEm, 0);
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// cObjTrolley::setMotion
// FO: 0x0033A5B0 | RVA: 0x0033B1B0 | VA: 0x0073B1B0 | address: VERIFIED
// 1.1.0 FO: 0x0033B4A0 | RVA: 0x0033C0A0 | VA: 0x0073C0A0 | code: same
// called by: R21bInit
//======================================================================
void __thiscall cObjTrolley::setMotion(cObjTrolley *this, uint16_t **mot_tbl)
{
  uint16_t *v2; // eax

  this->Mot_tbl_334[0] = *mot_tbl;
  this->Mot_tbl_334[1] = mot_tbl[1];
  this->Mot_tbl_334[2] = mot_tbl[2];
  this->Mot_tbl_334[3] = mot_tbl[3];
  this->Mot_tbl_334[4] = mot_tbl[4];
  this->Mot_tbl_334[5] = mot_tbl[5];
  this->Mot_tbl_334[6] = mot_tbl[6];
  this->Mot_tbl_334[7] = mot_tbl[7];
  this->Mot_tbl_334[8] = mot_tbl[8];
  v2 = this->Mot_tbl_334[0];
  if ( v2 )
    MotionSetCore(this, &this->Motion_1D8, v2, 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
}

//======================================================================
// cObjTrolley::ckRide
// FO: 0x0033A660 | RVA: 0x0033B260 | VA: 0x0073B260 | address: VERIFIED
// 1.1.0 FO: 0x0033B550 | RVA: 0x0033C150 | VA: 0x0073C150 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cObjTrolley::ckRide(cObjTrolley *this)
{
  return this->Ride_pl_378 != 0;
}

//======================================================================
// objTrolleyPushMtx
// FO: 0x0033A670 | RVA: 0x0033B270 | VA: 0x0073B270 | address: VERIFIED
// 1.1.0 FO: 0x0033B560 | RVA: 0x0033C160 | VA: 0x0073C160 | code: same
// called by: objTrolley_R0_Break, objTrolley_R0_Move, objTrolley_R0_Set
//======================================================================
void __cdecl objTrolleyPushMtx(cObjTrolley *pObj)
{
  int v1; // esi
  float *v2; // edi
  int v3; // ebx
  cParts *PartsPtr; // eax

  v1 = 0;
  v2 = Trolley_MatOld[0][0];
  v3 = 3;
  do
  {
    PartsPtr = cModel::getPartsPtr(pObj, Trolley_parts_tbl[v1]);
    PSMTXCopy(PartsPtr->mat_C, (float (*)[4])v2);
    ++v1;
    v2 += 0xC;
    --v3;
  }
  while ( v3 );
}

//======================================================================
// objTrolleyGetTrolleyNo
// FO: 0x0033A6C0 | RVA: 0x0033B2C0 | VA: 0x0073B2C0 | address: VERIFIED
// 1.1.0 FO: 0x0033B5B0 | RVA: 0x0033C1B0 | VA: 0x0073C1B0 | code: same
// called by: cObjTrolley::ckTrolleyRideAdjust, objTrolleySetAdjust
//======================================================================
int __cdecl objTrolleyGetTrolleyNo(Vec *pPos)
{
  int v1; // edi
  float *v2; // esi
  Vec dst; // [esp+Ch] [ebp-40h] BYREF
  float inv[3][4]; // [esp+18h] [ebp-34h] BYREF

  v1 = 0;
  v2 = Trolley_MatOld[0][0];
  do
  {
    PSMTXInverse((const float (*)[4])v2, inv);
    PSMTXMultVec(inv, pPos, &dst);
    if ( dst.x > -900.0 && dst.x < 900.0 && dst.y > 0.0 && dst.y < 1000.0 && dst.z > -1950.0 && dst.z < 1950.0 )
      return v1;
    v2 += 0xC;
    ++v1;
  }
  while ( (int)v2 < (int)Trolley_vec );
  return 0xFFFFFFFF;
}

//======================================================================
// objTrolleyGetTrolleyNo2
// FO: 0x0033A7C0 | RVA: 0x0033B3C0 | VA: 0x0073B3C0 | address: VERIFIED
// 1.1.0 FO: 0x0033B6B0 | RVA: 0x0033C2B0 | VA: 0x0073C2B0 | code: same
// called by: cObjTrolley::ckTrolleyRide
//======================================================================
int __usercall objTrolleyGetTrolleyNo2@<eax>(cObjTrolley *pObj@<edi>, Vec *pPos)
{
  int i; // esi
  cParts *PartsPtr; // eax
  Vec dst; // [esp+8h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+14h] [ebp-34h] BYREF

  for ( i = 0; i < 3; ++i )
  {
    PartsPtr = cModel::getPartsPtr(pObj, Trolley_parts_tbl[i]);
    PSMTXInverse(PartsPtr->mat_C, inv);
    PSMTXMultVec(inv, pPos, &dst);
    if ( dst.x > -900.0 && dst.x < 900.0 && dst.y > 0.0 && dst.y < 1000.0 && dst.z > -1950.0 && dst.z < 1950.0 )
      return i;
  }
  return 0xFFFFFFFF;
}

//======================================================================
// objTrolleyGetAdjust
// FO: 0x0033A8D0 | RVA: 0x0033B4D0 | VA: 0x0073B4D0 | address: VERIFIED
// 1.1.0 FO: 0x0033B7C0 | RVA: 0x0033C3C0 | VA: 0x0073C3C0 | code: same
// called by: objTrolley_R0_Move
//======================================================================
void __cdecl objTrolleyGetAdjust(cObjTrolley *pObj)
{
  int v1; // esi
  float *v2; // edi
  float *v3; // ebx
  bool v4; // zf
  float v5; // [esp+18h] [ebp-44h]
  float x; // [esp+20h] [ebp-3Ch]
  Vec *a_b; // [esp+24h] [ebp-38h]
  int v8; // [esp+28h] [ebp-34h]
  float z; // [esp+2Ch] [ebp-30h]
  float src_dir; // [esp+2Ch] [ebp-30h]
  float v11; // [esp+30h] [ebp-2Ch]
  float dst_dir; // [esp+30h] [ebp-2Ch]
  Vec b; // [esp+34h] [ebp-28h] BYREF
  Vec a; // [esp+40h] [ebp-1Ch] BYREF
  Vec src; // [esp+4Ch] [ebp-10h] BYREF

  v1 = 0;
  a_b = Trolley_vec;
  v2 = Trolley_MatOld[0][0];
  v8 = 3;
  do
  {
    b.x = 0.0;
    b.y = 500.0;
    b.z = 0.0;
    PSMTXMultVec((const float (*)[4])v2, &b, &b);
    src.x = 0.0;
    src.y = 0.0;
    src.z = 1.0;
    PSMTXMultVecSR((const float (*)[4])v2, &src, &src);
    x = src.x;
    z = src.z;
    v3 = cModel::getPartsPtr(pObj, Trolley_parts_tbl[v1])->mat_C[0];
    a.x = 0.0;
    a.y = 500.0;
    a.z = 0.0;
    PSMTXMultVec((const float (*)[4])v3, &a, &a);
    src.x = 0.0;
    src.y = 0.0;
    src.z = 1.0;
    PSMTXMultVecSR((const float (*)[4])v3, &src, &src);
    v5 = src.x;
    v11 = src.z;
    PSVECSubtract(&a, &b, a_b);
    dst_dir = atan2f(v11, v5);
    src_dir = atan2f(z, x);
    Trolley_dir[v1++] = Muku2(src_dir, dst_dir, 3.1415927);
    v2 += 0xC;
    v4 = v8-- == 1;
    ++a_b;
  }
  while ( !v4 );
}

//======================================================================
// objTrolleySetAdjust
// FO: 0x0033AA70 | RVA: 0x0033B670 | VA: 0x0073B670 | address: VERIFIED
// 1.1.0 FO: 0x0033B960 | RVA: 0x0033C560 | VA: 0x0073C560 | code: same
// called by: objTrolleyMoveAdjustEM, objTrolleyMoveAdjustPL, objTrolley_R0_Move
//======================================================================
void __usercall objTrolleySetAdjust(cObjTrolley *pObj, cEm *pEm@<esi>)
{
  int TrolleyNo; // eax
  int v3; // edi
  cModel *PartsPtr; // [esp+Ch] [ebp-50h]
  float v5; // [esp+Ch] [ebp-50h]
  Vec a; // [esp+10h] [ebp-4Ch] BYREF
  Vec b; // [esp+1Ch] [ebp-40h] BYREF
  float inv[3][4]; // [esp+28h] [ebp-34h] BYREF

  TrolleyNo = objTrolleyGetTrolleyNo(&pEm->pos_94);
  v3 = TrolleyNo;
  if ( TrolleyNo != 0xFFFFFFFF )
  {
    pEm->be_flag_4 |= 0x20000000u;
    PartsPtr = (cModel *)cModel::getPartsPtr(pObj, Trolley_parts_tbl[TrolleyNo]);
    PSMTXInverse((const float (*)[4])Trolley_MatOld[0][3 * v3], inv);
    PSMTXMultVec(inv, &pEm->pos_94, &a);
    PSMTXMultVec(PartsPtr->mat_C, &a, &a);
    PSVECSubtract(&a, &pEm->pos_94, &b);
    PSVECAdd(&pEm->Catch_at_adj_3B0, &b, &pEm->Catch_at_adj_3B0);
    v5 = Trolley_dir[v3] + pEm->ang_A0.y;
    pEm->ang_A0.y = v5;
    pEm->ang_A0.y = LIMIT_ANGLE(v5);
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

//======================================================================
// objTrolleyMoveAdjustPL
// FO: 0x0033AC10 | RVA: 0x0033B810 | VA: 0x0073B810 | address: VERIFIED
// 1.1.0 FO: 0x0033BB00 | RVA: 0x0033C700 | VA: 0x0073C700 | code: same
// called by: nobody found
//======================================================================
void __usercall objTrolleyMoveAdjustPL(cObjTrolley *pObj@<eax>)
{
  objTrolleySetAdjust(pObj, pPL);
}

//======================================================================
// cObjTrolley::ckTrolleyRide
// FO: 0x0033AC30 | RVA: 0x0033B830 | VA: 0x0073B830 | address: VERIFIED
// 1.1.0 FO: 0x0033BB20 | RVA: 0x0033C720 | VA: 0x0073C720 | code: same
// called by: TrolleyItemSetCk
//======================================================================
BOOL __thiscall cObjTrolley::ckTrolleyRide(cObjTrolley *this, Vec *pPos, uint8_t *pParts_no, Vec *pOffset)
{
  int TrolleyNo2; // eax
  int v6; // esi
  float inv[3][4]; // [esp+14h] [ebp-34h] BYREF

  TrolleyNo2 = objTrolleyGetTrolleyNo2(this, pPos);
  v6 = TrolleyNo2;
  if ( TrolleyNo2 == 0xFFFFFFFF )
    return 0;
  cModel::getPartsPtr(this, Trolley_parts_tbl[TrolleyNo2]);
  PSMTXInverse((const float (*)[4])Trolley_MatOld[0][3 * v6], inv);
  PSMTXMultVec(inv, pPos, pOffset);
  *pParts_no = Trolley_parts_tbl[v6];
  return 1;
}

//======================================================================
// cObjTrolley::ckTrolleyRideAdjust
// FO: 0x0033AD00 | RVA: 0x0033B900 | VA: 0x0073B900 | address: VERIFIED
// 1.1.0 FO: 0x0033BBF0 | RVA: 0x0033C7F0 | VA: 0x0073C7F0 | code: same
// called by: VehicleAdjust
//======================================================================
BOOL __thiscall cObjTrolley::ckTrolleyRideAdjust(cObjTrolley *this, Vec *pPos, Vec *pPos2)
{
  int TrolleyNo; // ebx
  cModel *PartsPtr; // [esp+Ch] [ebp-44h]
  Vec dst; // [esp+10h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+1Ch] [ebp-34h] BYREF

  *pPos2 = *pPos;
  TrolleyNo = objTrolleyGetTrolleyNo(pPos);
  if ( TrolleyNo == 0xFFFFFFFF )
    return 0;
  PartsPtr = (cModel *)cModel::getPartsPtr(this, Trolley_parts_tbl[TrolleyNo]);
  PSMTXInverse((const float (*)[4])Trolley_MatOld[0][3 * TrolleyNo], inv);
  PSMTXMultVec(inv, pPos, &dst);
  PSMTXMultVec(PartsPtr->mat_C, &dst, pPos2);
  return 1;
}

//======================================================================
// cObjTrolley::setStart
// FO: 0x0033ADF0 | RVA: 0x0033B9F0 | VA: 0x0073B9F0 | address: VERIFIED
// 1.1.0 FO: 0x0033BCE0 | RVA: 0x0033C8E0 | VA: 0x0073C8E0 | code: same
// called by: r21b_SwitchMove
//======================================================================
void __thiscall cObjTrolley::setStart(cObjTrolley *this)
{
  this->Be_flg_32C |= 1u;
}

//======================================================================
// cObjTrolley::set2ndStart
// FO: 0x0033AE00 | RVA: 0x0033BA00 | VA: 0x0073BA00 | address: VERIFIED
// 1.1.0 FO: 0x0033BCF0 | RVA: 0x0033C8F0 | VA: 0x0073C8F0 | code: same
// called by: r21b_SwitchMove
//======================================================================
void __thiscall cObjTrolley::set2ndStart(cObjTrolley *this)
{
  this->Be_flg_32C = this->Be_flg_32C & 0xFFFFFFF9 | 2;
}

//======================================================================
// cObjTrolley::ckStop
// FO: 0x0033AE20 | RVA: 0x0033BA20 | VA: 0x0073BA20 | address: VERIFIED
// 1.1.0 FO: 0x0033BD10 | RVA: 0x0033C910 | VA: 0x0073C910 | code: same
// called by: R21bMain, r21b_HalfWayGanadoSet
//======================================================================
BOOL __thiscall cObjTrolley::ckStop(cObjTrolley *this)
{
  return (LOBYTE(this->Be_flg_32C) >> 2) & 1;
}

//======================================================================
// objTrolleyHitCk
// FO: 0x0033AE40 | RVA: 0x0033BA40 | VA: 0x0073BA40 | address: VERIFIED
// 1.1.0 FO: 0x0033BD30 | RVA: 0x0033C930 | VA: 0x0073C930 | code: same
// called by: objTrolley_R0_Move
//======================================================================
void __cdecl objTrolleyHitCk(cObjTrolley *pObj)
{
  cModel *v1; // ecx
  cParts *PartsPtr; // ecx
  double v3; // st4
  double v4; // st6
  double v5; // st4
  double v6; // st5
  double v7; // st6
  const float *v8; // esi
  float v9; // [esp+8h] [ebp-14h]
  Vec src; // [esp+Ch] [ebp-10h] BYREF

  PartsPtr = cModel::getPartsPtr(v1, 0);
  v3 = PartsPtr->world_70.x - PartsPtr->world_old2_88.x;
  v4 = v3 * v3;
  v5 = PartsPtr->world_70.y - PartsPtr->world_old2_88.y;
  v6 = v4;
  v7 = PartsPtr->world_70.z - PartsPtr->world_old2_88.z;
  v9 = v5 * v5 + v6 + v7 * v7;
  if ( v9 >= 2500.0 )
  {
    src.x = 0.0;
    v8 = PartsPtr->mat_C[0];
    src.y = 500.0;
    src.z = 2700.0;
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    PlWepHitCheck2(0, &src, &src, 0x12u, 3u, 400.0);
    src.x = 800.0;
    src.y = 500.0;
    src.z = 2700.0;
    PSMTXMultVec((const float (*)[4])v8, &src, &src);
    PlWepHitCheck2(0, &src, &src, 0x12u, 3u, 400.0);
    src.x = -800.0;
    src.y = 500.0;
    src.z = 2700.0;
    PSMTXMultVec((const float (*)[4])v8, &src, &src);
    PlWepHitCheck2(0, &src, &src, 0x12u, 3u, 400.0);
  }
}
// 33C942: variable 'v1' is possibly undefined

//======================================================================
// objTrolleyEscapeAction
// FO: 0x0033AFD0 | RVA: 0x0033BBD0 | VA: 0x0073BBD0 | address: VERIFIED
// 1.1.0 FO: 0x0033BEC0 | RVA: 0x0033CAC0 | VA: 0x0073CAC0 | code: same
// address taken by: objTrolley_R0_Move
//======================================================================
void __cdecl objTrolleyEscapeAction(cObjTrolley *ptr)
{
  ptr->Ride_pl_378 = 0;
  SetPlDamage((cEm *)ptr, plobjTrolleyEscape);
  *(_DWORD *)&ptr->r_no_0_FC = 0x1000002;
}

//======================================================================
// objTrolleyMoveAdjustEM
// FO: 0x0033B010 | RVA: 0x0033BC10 | VA: 0x0073BC10 | address: VERIFIED
// 1.1.0 FO: 0x0033BF00 | RVA: 0x0033CB00 | VA: 0x0073CB00 | code: same
// called by: objTrolley_R0_Move
//======================================================================
void __cdecl objTrolleyMoveAdjustEM(cObjTrolley *pObj)
{
  uint32_t i; // edi
  cEmWep *v2; // ecx
  char id_100; // al

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v2 = (cEmWep *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (v2->be_flag_4 & 0x201) == 1 )
    {
      id_100 = v2->id_100;
      if ( id_100 == 0x52 )
      {
        cEmWep::setParentMatCalc(v2, 1u);
      }
      else if ( (unsigned __int8)id_100 >= 0x10u && (unsigned __int8)id_100 <= 0x50u )
      {
        objTrolleySetAdjust(pObj, (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C));
      }
    }
  }
}

//======================================================================
// objTrolleyFallEM
// FO: 0x0033B0A0 | RVA: 0x0033BCA0 | VA: 0x0073BCA0 | address: VERIFIED
// 1.1.0 FO: 0x0033BF90 | RVA: 0x0033CB90 | VA: 0x0073CB90 | code: same
// called by: objTrolley_R0_Break
//======================================================================
void __cdecl objTrolleyFallEM()
{
  uint32_t i; // edi
  float *v1; // esi

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v1 = (float *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( ((_DWORD)v1[1] & 0x201) == 1 && IsGanado(*((unsigned __int8 *)v1 + 0x100)) && *((__int16 *)v1 + 0x192) > 0 )
    {
      v1[0x1C3] = v1[0x29];
      *((_DWORD *)v1 + 1) |= 0x10000u;
      *((_WORD *)v1 + 0x192) = 0;
      v1[0x3F] = 2.3514915e-38;
    }
  }
}

//======================================================================
// objTrolleyLostEM
// FO: 0x0033B140 | RVA: 0x0033BD40 | VA: 0x0073BD40 | address: VERIFIED
// 1.1.0 FO: 0x0033C030 | RVA: 0x0033CC30 | VA: 0x0073CC30 | code: same
// called by: objTrolley_R0_Break
//======================================================================
void __cdecl objTrolleyLostEM()
{
  uint32_t i; // edi
  cEm10 *v1; // esi

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v1 = (cEm10 *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (v1->be_flag_4 & 0x201) == 1 && IsGanado(v1->id_100) && (v1->be_flag_4 & 2) != 0 )
      v1->setLost(v1);
  }
}

//======================================================================
// objTrolley_R0_Break
// FO: 0x0033B1C0 | RVA: 0x0033BDC0 | VA: 0x0073BDC0 | address: VERIFIED
// 1.1.0 FO: 0x0033C0B0 | RVA: 0x0033CCB0 | VA: 0x0073CCB0 | code: same
// called by: nobody found
//======================================================================
void __cdecl objTrolley_R0_Break(cObjTrolley *pObj)
{
  bool v1; // zf
  float start_seq_frame; // [esp+0h] [ebp-Ch]

  objTrolleyPushMtx(pObj);
  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    v1 = pObj->r_no_3_FF == 0;
    pObj->pos_94.x = -201000.0;
    pObj->pos_94.y = -52400.0;
    pObj->pos_94.z = 78000.0;
    pObj->ang_A0.y = 0.01745329300562541 * 0.0;
    start_seq_frame = 0.0;
    if ( v1 )
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_334[3], 0, 0, (MOTION_FLAGS_mb)0x8001u, start_seq_frame, 0);
    else
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_334[2], 0, 0, (MOTION_FLAGS_mb)0x8001u, start_seq_frame, 0);
    SndStop(dword_879510, 0);
    SndStop(dword_879514, 0);
    SndCall(6u, 2u, 0, 0, 0, 0);
    SndCall(6u, 3u, 0, 0, 0, 0);
    SndCall(6u, 9u, 0, 0, 0, 0);
    objTrolleyFallEM();
    ++pObj->r_no_2_FE;
  }
  if ( MotionMove(pObj, 0) )
  {
    objTrolleyLostEM();
    pObj->be_flag_4 &= ~2u;
  }
LABEL_10:
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// objTrolleySatClear
// FO: 0x0033B330 | RVA: 0x0033BF30 | VA: 0x0073BF30 | address: VERIFIED
// 1.1.0 FO: 0x0033C220 | RVA: 0x0033CE20 | VA: 0x0073CE20 | code: same
// called by: cObjTrolley::move
//======================================================================
void __usercall objTrolleySatClear(cObjTrolley *pObj@<eax>)
{
  cSat *v1; // ecx
  cSat *v2; // ecx
  cSat *v3; // ecx
  cSat *v4; // ecx
  cSat *v5; // ecx
  cSat *v6; // ecx
  cSat *v7; // ecx
  cSat *v8; // ecx
  cSat *v9; // ecx
  cSat *v10; // eax

  v1 = pObj->pSat_358[0];
  if ( v1 )
    v1->m_Flag_2A &= ~4u;
  v2 = pObj->pEat_364[0];
  if ( v2 )
    v2->m_Flag_2A &= ~4u;
  v3 = pObj->pSat_358[1];
  if ( v3 )
    v3->m_Flag_2A &= ~4u;
  v4 = pObj->pEat_364[1];
  if ( v4 )
    v4->m_Flag_2A &= ~4u;
  v5 = pObj->pSat_358[2];
  if ( v5 )
    v5->m_Flag_2A &= ~4u;
  v6 = pObj->pEat_364[2];
  if ( v6 )
    v6->m_Flag_2A &= ~4u;
  v7 = pObj->pEat_364[0];
  if ( v7 )
    v7->m_Flag_2A &= ~4u;
  v8 = pObj->pEat_364[3];
  if ( v8 )
    v8->m_Flag_2A &= ~4u;
  v9 = pObj->pEat_364[1];
  if ( v9 )
    v9->m_Flag_2A &= ~4u;
  v10 = pObj->pEat_364[4];
  if ( v10 )
    v10->m_Flag_2A &= ~4u;
}

//======================================================================
// objTrolleySatSet
// FO: 0x0033B3E0 | RVA: 0x0033BFE0 | VA: 0x0073BFE0 | address: VERIFIED
// 1.1.0 FO: 0x0033C2D0 | RVA: 0x0033CED0 | VA: 0x0073CED0 | code: same
// called by: SetTrolley, objTrolley_R0_Move, objTrolley_R0_Set
//======================================================================
void __usercall objTrolleySatSet(cObjTrolley *pObj@<esi>)
{
  unsigned int i; // edi
  cParts *PartsPtr; // eax
  cParts *v3; // ebx
  cSat *v4; // eax
  cSat *v5; // eax
  float v6; // [esp+8h] [ebp-2Ch]
  Vec src; // [esp+Ch] [ebp-28h] BYREF
  Vec pAng; // [esp+18h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+24h] [ebp-10h] BYREF

  for ( i = 0; i < 3; ++i )
  {
    PartsPtr = cModel::getPartsPtr(pObj, Trolley_parts_tbl[i]);
    src.x = 0.0;
    v3 = PartsPtr;
    src.y = 0.0;
    src.z = 1.0;
    PSMTXMultVecSR(PartsPtr->mat_C, &src, &src);
    pAng.x = 0.0;
    v6 = atan2f(src.z, src.x);
    pAng.y = v6;
    pAng.z = 0.0;
    pPos = v3->world_70;
    v4 = pObj->pSat_358[i];
    pPos.y = pPos.y + 500.0;
    if ( v4 )
    {
      v4->m_Flag_2A |= 4u;
      cSat::setCoord(pObj->pSat_358[i], &pPos, &pAng);
    }
    else if ( i == 1 )
    {
      pObj->pSat_358[1] = cSatMgr::create(
                            &SatMgr,
                            (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                            0,
                            &pPos,
                            &pAng,
                            2u);
    }
    else if ( i == 2 )
    {
      pObj->pSat_358[2] = cSatMgr::create(
                            &SatMgr,
                            (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                            0,
                            &pPos,
                            &pAng,
                            1u);
    }
    else
    {
      pObj->pSat_358[i] = cSatMgr::create(
                            &SatMgr,
                            (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                            0,
                            &pPos,
                            &pAng,
                            3u);
    }
    v5 = pObj->pEat_364[i];
    if ( v5 )
    {
      v5->m_Flag_2A |= 4u;
      cSat::setCoord(pObj->pEat_364[i], &pPos, &pAng);
    }
    else if ( i == 1 )
    {
      pObj->pEat_364[1] = cSatMgr::create(
                            &EatMgr,
                            (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                            0,
                            &pPos,
                            &pAng,
                            5u);
    }
    else if ( i == 2 )
    {
      pObj->pEat_364[2] = cSatMgr::create(
                            &EatMgr,
                            (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                            0,
                            &pPos,
                            &pAng,
                            4u);
    }
    else
    {
      pObj->pEat_364[i] = cSatMgr::create(
                            &EatMgr,
                            (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                            0,
                            &pPos,
                            &pAng,
                            6u);
    }
  }
}

//======================================================================
// SetTrolley
// FO: 0x0033B630 | RVA: 0x0033C230 | VA: 0x0073C230 | address: VERIFIED
// 1.1.0 FO: 0x0033C520 | RVA: 0x0033D120 | VA: 0x0073D120 | code: same
// called by: R21bInit
//======================================================================
cObjTrolley *__cdecl SetTrolley(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng)
{
  cObj *v4; // eax
  cObj *v5; // esi
  float y; // edx
  float z; // eax
  Vec a4; // [esp+38h] [ebp-1Ch] BYREF
  Vec a5; // [esp+44h] [ebp-10h] BYREF

  v4 = cManager_cObj_::create(&ObjMgr, 0x3B);
  v5 = v4;
  if ( !v4 )
    return 0;
  if ( !cModel::modelInit(v4, bin, tpl) )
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
  v5[1].mat_C[2][0] = 0.0;
  v5[1].mat_C[2][1] = 0.0;
  v5[1].mat_C[2][2] = 0.0;
  v5[1].l_mat_3C[0][1] = 0.0;
  v5[1].mat_C[2][3] = 0.0;
  v5[1].l_mat_3C[0][2] = 0.0;
  v5[1].l_mat_3C[0][0] = 0.0;
  v5[1].l_mat_3C[0][3] = 0.0;
  LOBYTE(v5[1].l_mat_3C[1][0]) = 0;
  v5[1].pNext_8 = 0;
  v5[1].mat_C[0][0] = 0.0;
  v5[1].mat_C[0][1] = 0.0;
  v5[1].mat_C[0][2] = 0.0;
  v5[1].mat_C[0][3] = 0.0;
  v5[1].mat_C[1][0] = 0.0;
  v5[1].mat_C[1][1] = 0.0;
  v5[1].mat_C[1][2] = 0.0;
  v5[1].mat_C[1][3] = 0.0;
  *(_DWORD *)&v5->r_no_0_FC = 0;
  objTrolleySatSet((cObjTrolley *)v5);
  return (cObjTrolley *)v5;
}

//======================================================================
// cObjTrolley::move
// FO: 0x0033B8D0 | RVA: 0x0033C4D0 | VA: 0x0073C4D0 | address: VERIFIED
// 1.1.0 FO: 0x0033C7C0 | RVA: 0x0033D3C0 | VA: 0x0073D3C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObjTrolley::move(cObjTrolley *this)
{
  objTrolleySatClear(this);
  ObjTrolley_R0_move_tbl[this->r_no_0_FC](this);
}

//======================================================================
// objTrolley_R0_Set
// FO: 0x0033B900 | RVA: 0x0033C500 | VA: 0x0073C500 | address: VERIFIED
// 1.1.0 FO: 0x0033C7F0 | RVA: 0x0033D3F0 | VA: 0x0073D3F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl objTrolley_R0_Set(cObjTrolley *pObj)
{
  uint16_t *v1; // eax

  v1 = pObj->Mot_tbl_334[0];
  if ( v1 )
  {
    MotionSetCore(pObj, &pObj->Motion_1D8, v1, 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
    MotionMove(pObj, 0);
  }
  else
  {
    pObj->matUpdate(pObj);
  }
  cModel::partsWorldCalc(pObj);
  objTrolleyPushMtx(pObj);
  objTrolleySatSet(pObj);
  if ( (pObj->Be_flg_32C & 1) != 0 )
  {
    pG->Flags_STATUS_0_501C[0] |= STA_RIDE_GONDOLA;
    pObj->Ride_pl_378 = 1;
    pObj->r_no_0_FC = 1;
    *(_WORD *)&pObj->r_no_1_FD = 0;
    pObj->r_no_3_FF = 0;
  }
}

//======================================================================
// objTrolley_R0_Move
// FO: 0x0033B9C0 | RVA: 0x0033C5C0 | VA: 0x0073C5C0 | address: VERIFIED
// 1.1.0 FO: 0x0033C8B0 | RVA: 0x0033D4B0 | VA: 0x0073D4B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl objTrolley_R0_Move(cObjTrolley *pObj)
{
  uint8_t r_no_2_FE; // al
  uint32_t v2; // eax
  uint8_t v3; // al
  ActionButton::DISP_FLAG v4; // al
  ActionButton::DISP_FLAG v5; // cl

  objTrolleyPushMtx(pObj);
  r_no_2_FE = pObj->r_no_2_FE;
  switch ( r_no_2_FE )
  {
    case 0u:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_334[0], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
      dword_879510 = SndCall(6u, 0, 0, 0, 0, 0);
      v2 = SndCall(6u, 1u, 0, 0, 0, 0);
      ++pObj->r_no_2_FE;
      dword_879514 = v2;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( MotionMove(pObj, 0) )
      {
        SndStop(dword_879510, 0);
        SndStop(dword_879514, 0);
        SndCall(6u, 2u, 0, 0, 0, 0);
        SndCall(6u, 3u, 0, 0, 0, 0);
        pObj->Be_flg_32C |= 4u;
        ++pObj->r_no_2_FE;
      }
      break;
    case 2u:
      pObj->r_no_2_FE = r_no_2_FE + 1;
      goto LABEL_6;
    case 3u:
LABEL_6:
      MotionMove(pObj, 0);
      if ( (pObj->Be_flg_32C & 2) != 0 )
        ++pObj->r_no_2_FE;
      break;
    case 4u:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_334[1], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
      dword_879510 = SndCall(6u, 0, 0, 0, 0, 0);
      dword_879514 = SndCall(6u, 1u, 0, 0, 0, 0);
      pObj->Timer_330 = 0x14;
      v3 = Rnd();
      ++pObj->r_no_2_FE;
      pObj->r_no_3_FF = v3 & 1;
      goto LABEL_9;
    case 5u:
LABEL_9:
      if ( MotionMove(pObj, 0) && pObj->Ride_pl_378 )
      {
        pObj->Ride_pl_378 = 0;
        SetPlDamage((cEm *)pObj, plobjTrolleyDie);
        *(_DWORD *)&pObj->r_no_0_FC = 2;
      }
      else
      {
        if ( pObj->Motion_1D8.Seq_frame_B8 > 2250.0 )
          pG->Flags_STATUS_2_5024[0] |= STA_NO_FENCE;
        if ( pObj->Motion_1D8.Seq_frame_B8 > 2300.0 )
          EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 1u, 0x13u, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        if ( pObj->Motion_1D8.Seq_frame_B8 > 2865.0 )
        {
          if ( pObj->r_no_3_FF )
          {
            v4 = DISP_L_R;
            v5 = DISP_0x12;
          }
          else
          {
            v4 = DISP_A_B;
            v5 = DISP_A_B;
          }
          cActionButton::setWii(
            &ActBtn,
            ACT_JUMP,
            SCE_PRIO_11,
            objTrolleyEscapeAction,
            (int)pObj,
            ACTCTR_WEP_SET_IGNORE,
            v4,
            v5,
            ACT_FUNC_NORMAL,
            0);
        }
      }
      break;
    default:
      break;
  }
  cModel::partsWorldCalc(pObj);
  objTrolleyGetAdjust(pObj);
  if ( pObj->Ride_pl_378 )
    objTrolleySetAdjust(pObj, pPL);
  objTrolleyMoveAdjustEM(pObj);
  objTrolleySatSet(pObj);
  objTrolleyHitCk(pObj);
}

//======================================================================
// field_get_0x352_33C930
// FO: 0x0033BD30 | RVA: 0x0033C930 | VA: 0x0073C930 | address: VERIFIED
// 1.1.0 FO: 0x0033CC20 | RVA: 0x0033D820 | VA: 0x0073D820 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_0x352_33C930(unsigned __int8 *this)
{
  return *(this + 0x352);
}

