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
void plobjTrolleyEscape(cPlayer *pEm)
{
  uint16_t **pEmCatch;
  cParts *PartsPtr;
  void *pFile2;
  GLOBAL_WK *game;
  GLOBAL_WK *game2;
  void *pFile22;
  cParts *part;

  pEmCatch = (uint16_t **)pEm->pEmCatch_3C0;
  PartsPtr = cModel::getPartsPtr(pEm, 4);
  pEm->pFile_380 = pPL->pEmCatch_3C0->pFile_380;
  SubScreenWait(0xF);
  cDmgInfo::set(&pEm->m_DmgInfo_328, 0, 0xFu);
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      pEm->pos_94.x = -201027.56;
      pEm->pos_94.y = -51832.781;
      pEm->pos_94.z = 73851.43;
      pEm->ang_A0.y = 0.01745329300562541 * 0.0;
      MotionSetCore(pEm, &pEm->Motion_1D8, pEmCatch[0xD1], 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
      pEm->be_flag_4 &= ~0x10u;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( MotionMove(pEm, 0) )
      {
        pFile2 = pEm->pFile2_384;
        ++pEm->r_no_2_FE;
        pEm->pFile_380 = pFile2;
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
    case 2:
      pEm->pos_94.x = -201073.98;
      pEm->pos_94.y = -52360.738;
      pEm->pos_94.z = 95662.797;
      pEm->ang_A0.y = 0.01745329300562541 * 0.0;
      MotionSetCore(pEm, &pEm->Motion_1D8, pEmCatch[0xD3], 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      PlGachaInit();
      pEm->m_Work0_408 = 90.0;
      game = pG;
      pEm->m_Work0_408 = 1.0 - pG->deltaTime_70 + 90.0;
      pEm->m_Work1_40C = 10.0;
      pEm->m_Work1_40C = 1.0 - game->deltaTime_70 + 10.0;
      game2 = pG;
      if ( pG->dynamicDifficultyLevel_4F98 < 3u )
      {
        pEm->m_Work1_40C = 9.0;
        pEm->m_Work1_40C = 1.0 - game->deltaTime_70 + 9.0;
      }
      if ( game2->dynamicDifficultyLevel_4F98 > 7u )
      {
        pEm->m_Work1_40C = 9.0;
        pEm->m_Work1_40C = 1.0 - game->deltaTime_70 + 9.0;
      }
      ++pEm->r_no_2_FE;
      goto LABEL_19;
    case 3:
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
        pFile22 = pEm->pFile2_384;
        if ( pEm->m_Work1_40C <= 0.0 )
          pEm->r_no_2_FE = 4;
        else
          pEm->r_no_2_FE = 6;
        pEm->pFile_380 = pFile22;
      }
      else
      {
        pEm->m_Work0_408 = pEm->m_Work0_408 - pG->deltaTime_70;
        pEm->pFile_380 = pEm->pFile2_384;
      }
      return;
    case 4:
      pEm->pos_94.x = -201078.39;
      pEm->pos_94.y = -52361.699;
      pEm->pos_94.z = 95633.43;
      pEm->ang_A0.y = 0.01745329300562541 * 0.0;
      pG->Flags_STATUS_2_5024[0] &= ~STA_NO_FENCE;
      MotionSetCore(pEm, &pEm->Motion_1D8, pEmCatch[0xD4], 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      ++pEm->r_no_2_FE;
      SndRoomStrStop(2);
      SndStrReq(1, 0x2F, 0x80000003, 0, 0, 0.0);
      goto LABEL_29;
    case 5:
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
    case 6:
      pEm->pos_94.x = -201078.39;
      pEm->pos_94.y = -52361.699;
      pEm->pos_94.z = 95633.43;
      pEm->ang_A0.y = 0.01745329300562541 * 0.0;
      MotionSetCore(pEm, &pEm->Motion_1D8, pEmCatch[0xD5], 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
      part = cModel::getPartsPtr(pPL, 4);
      SndCall(1u, 0x4Au, &part->world_70, 0, 0, pEm);
      DiedemoExec(2, 0);
      pG->playerHpCur_4FB4 = 0;
      ++pEm->r_no_2_FE;
      goto LABEL_36;
    case 7:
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
void plobjTrolleyDie(cPlayer *pEm)
{
  cEm *pEmCatch;
  cParts *PartsPtr;

  pEmCatch = pEm->pEmCatch_3C0;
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
      (uint16_t *)LODWORD(pEmCatch->yarare_344.offset_0.y),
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
// call: __thiscall
//======================================================================
void cObjTrolley::setMotion(cObjTrolley *this, uint16_t **mot_tbl)
{
  uint16_t *Mot_tbl;

  this->Mot_tbl_334[0] = *mot_tbl;
  this->Mot_tbl_334[1] = mot_tbl[1];
  this->Mot_tbl_334[2] = mot_tbl[2];
  this->Mot_tbl_334[3] = mot_tbl[3];
  this->Mot_tbl_334[4] = mot_tbl[4];
  this->Mot_tbl_334[5] = mot_tbl[5];
  this->Mot_tbl_334[6] = mot_tbl[6];
  this->Mot_tbl_334[7] = mot_tbl[7];
  this->Mot_tbl_334[8] = mot_tbl[8];
  Mot_tbl = this->Mot_tbl_334[0];
  if ( Mot_tbl )
    MotionSetCore(this, &this->Motion_1D8, Mot_tbl, 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
}

//======================================================================
// cObjTrolley::ckRide
// FO: 0x0033A660 | RVA: 0x0033B260 | VA: 0x0073B260 | address: VERIFIED
// 1.1.0 FO: 0x0033B550 | RVA: 0x0033C150 | VA: 0x0073C150 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cObjTrolley::ckRide(cObjTrolley *this)
{
  return this->Ride_pl_378 != 0;
}

//======================================================================
// objTrolleyPushMtx
// FO: 0x0033A670 | RVA: 0x0033B270 | VA: 0x0073B270 | address: VERIFIED
// 1.1.0 FO: 0x0033B560 | RVA: 0x0033C160 | VA: 0x0073C160 | code: same
// called by: objTrolley_R0_Break, objTrolley_R0_Move, objTrolley_R0_Set
//======================================================================
void objTrolleyPushMtx(cObjTrolley *pObj)
{
  int v1;
  float *v2;
  int v3;
  cParts *PartsPtr;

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
int objTrolleyGetTrolleyNo(Vec *pPos)
{
  int v1;
  float *v2;
  Vec dst;
  float inv[3][4];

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
// call: int __usercall objTrolleyGetTrolleyNo2@<eax>(cObjTrolley *pObj@<edi>, Vec *pPos)
//======================================================================
int objTrolleyGetTrolleyNo2(cObjTrolley *pObj, Vec *pPos)
{
  int i;
  cParts *PartsPtr;
  Vec dst;
  float inv[3][4];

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
void objTrolleyGetAdjust(cObjTrolley *pObj)
{
  int v1;
  float *v2;
  float *v3;
  bool flag;
  float v5;
  float x;
  Vec *a_b;
  int v8;
  float z;
  float src_dir;
  float v11;
  float dst_dir;
  Vec b;
  Vec a;
  Vec src;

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
    flag = v8-- == 1;
    ++a_b;
  }
  while ( !flag );
}

//======================================================================
// objTrolleySetAdjust
// FO: 0x0033AA70 | RVA: 0x0033B670 | VA: 0x0073B670 | address: VERIFIED
// 1.1.0 FO: 0x0033B960 | RVA: 0x0033C560 | VA: 0x0073C560 | code: same
// called by: objTrolleyMoveAdjustEM, objTrolleyMoveAdjustPL, objTrolley_R0_Move
// call: void __usercall objTrolleySetAdjust(cObjTrolley *pObj, cEm *pEm@<esi>)
//======================================================================
void objTrolleySetAdjust(cObjTrolley *pObj, cEm *pEm)
{
  int TrolleyNo;
  int TrolleyNo2;
  cModel *PartsPtr;
  float ang_y;
  Vec a;
  Vec b;
  float inv[3][4];

  TrolleyNo = objTrolleyGetTrolleyNo(&pEm->pos_94);
  TrolleyNo2 = TrolleyNo;
  if ( TrolleyNo != 0xFFFFFFFF )
  {
    pEm->be_flag_4 |= 0x20000000u;
    PartsPtr = (cModel *)cModel::getPartsPtr(pObj, Trolley_parts_tbl[TrolleyNo]);
    PSMTXInverse((const float (*)[4])Trolley_MatOld[0][3 * TrolleyNo2], inv);
    PSMTXMultVec(inv, &pEm->pos_94, &a);
    PSMTXMultVec(PartsPtr->mat_C, &a, &a);
    PSVECSubtract(&a, &pEm->pos_94, &b);
    PSVECAdd(&pEm->Catch_at_adj_3B0, &b, &pEm->Catch_at_adj_3B0);
    ang_y = Trolley_dir[TrolleyNo2] + pEm->ang_A0.y;
    pEm->ang_A0.y = ang_y;
    pEm->ang_A0.y = LIMIT_ANGLE(ang_y);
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
// call: void __usercall objTrolleyMoveAdjustPL(cObjTrolley *pObj@<eax>)
//======================================================================
void objTrolleyMoveAdjustPL(cObjTrolley *pObj)
{
  objTrolleySetAdjust(pObj, pPL);
}

//======================================================================
// cObjTrolley::ckTrolleyRide
// FO: 0x0033AC30 | RVA: 0x0033B830 | VA: 0x0073B830 | address: VERIFIED
// 1.1.0 FO: 0x0033BB20 | RVA: 0x0033C720 | VA: 0x0073C720 | code: same
// called by: TrolleyItemSetCk
// call: __thiscall
//======================================================================
BOOL cObjTrolley::ckTrolleyRide(cObjTrolley *this, Vec *pPos, uint8_t *pParts_no, Vec *pOffset)
{
  int TrolleyNo2;
  int TrolleyNo22;
  float inv[3][4];

  TrolleyNo2 = objTrolleyGetTrolleyNo2(this, pPos);
  TrolleyNo22 = TrolleyNo2;
  if ( TrolleyNo2 == 0xFFFFFFFF )
    return 0;
  cModel::getPartsPtr(this, Trolley_parts_tbl[TrolleyNo2]);
  PSMTXInverse((const float (*)[4])Trolley_MatOld[0][3 * TrolleyNo22], inv);
  PSMTXMultVec(inv, pPos, pOffset);
  *pParts_no = Trolley_parts_tbl[TrolleyNo22];
  return 1;
}

//======================================================================
// cObjTrolley::ckTrolleyRideAdjust
// FO: 0x0033AD00 | RVA: 0x0033B900 | VA: 0x0073B900 | address: VERIFIED
// 1.1.0 FO: 0x0033BBF0 | RVA: 0x0033C7F0 | VA: 0x0073C7F0 | code: same
// called by: VehicleAdjust
// call: __thiscall
//======================================================================
BOOL cObjTrolley::ckTrolleyRideAdjust(cObjTrolley *this, Vec *pPos, Vec *pPos2)
{
  int TrolleyNo;
  cModel *PartsPtr;
  Vec dst;
  float inv[3][4];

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
// call: __thiscall
//======================================================================
void cObjTrolley::setStart(cObjTrolley *this)
{
  this->Be_flg_32C |= 1u;
}

//======================================================================
// cObjTrolley::set2ndStart
// FO: 0x0033AE00 | RVA: 0x0033BA00 | VA: 0x0073BA00 | address: VERIFIED
// 1.1.0 FO: 0x0033BCF0 | RVA: 0x0033C8F0 | VA: 0x0073C8F0 | code: same
// called by: r21b_SwitchMove
// call: __thiscall
//======================================================================
void cObjTrolley::set2ndStart(cObjTrolley *this)
{
  this->Be_flg_32C = this->Be_flg_32C & 0xFFFFFFF9 | 2;
}

//======================================================================
// cObjTrolley::ckStop
// FO: 0x0033AE20 | RVA: 0x0033BA20 | VA: 0x0073BA20 | address: VERIFIED
// 1.1.0 FO: 0x0033BD10 | RVA: 0x0033C910 | VA: 0x0073C910 | code: same
// called by: R21bMain, r21b_HalfWayGanadoSet
// call: __thiscall
//======================================================================
BOOL cObjTrolley::ckStop(cObjTrolley *this)
{
  return (LOBYTE(this->Be_flg_32C) >> 2) & 1;
}

//======================================================================
// objTrolleyHitCk
// FO: 0x0033AE40 | RVA: 0x0033BA40 | VA: 0x0073BA40 | address: VERIFIED
// 1.1.0 FO: 0x0033BD30 | RVA: 0x0033C930 | VA: 0x0073C930 | code: same
// called by: objTrolley_R0_Move
//======================================================================
void objTrolleyHitCk(cObjTrolley *pObj)
{
  cModel *model;
  cParts *PartsPtr;
  double world_old2_x;
  double v4;
  double world_old2_y;
  double v6;
  double world_old2_z;
  const float *mat;
  float v9;
  Vec src;

  PartsPtr = cModel::getPartsPtr(model, 0);
  world_old2_x = PartsPtr->world_70.x - PartsPtr->world_old2_88.x;
  v4 = world_old2_x * world_old2_x;
  world_old2_y = PartsPtr->world_70.y - PartsPtr->world_old2_88.y;
  v6 = v4;
  world_old2_z = PartsPtr->world_70.z - PartsPtr->world_old2_88.z;
  v9 = world_old2_y * world_old2_y + v6 + world_old2_z * world_old2_z;
  if ( v9 >= 2500.0 )
  {
    src.x = 0.0;
    mat = PartsPtr->mat_C[0];
    src.y = 500.0;
    src.z = 2700.0;
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    PlWepHitCheck2(0, &src, &src, 0x12u, 3u, 400.0);
    src.x = 800.0;
    src.y = 500.0;
    src.z = 2700.0;
    PSMTXMultVec((const float (*)[4])mat, &src, &src);
    PlWepHitCheck2(0, &src, &src, 0x12u, 3u, 400.0);
    src.x = -800.0;
    src.y = 500.0;
    src.z = 2700.0;
    PSMTXMultVec((const float (*)[4])mat, &src, &src);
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
void objTrolleyEscapeAction(cObjTrolley *ptr)
{
  ptr->Ride_pl_378 = 0;
  SetPlDamage((cEm *)ptr, plobjTrolleyEscape);
  *(uint32_t *)&ptr->r_no_0_FC = 0x1000002;
}

//======================================================================
// objTrolleyMoveAdjustEM
// FO: 0x0033B010 | RVA: 0x0033BC10 | VA: 0x0073BC10 | address: VERIFIED
// 1.1.0 FO: 0x0033BF00 | RVA: 0x0033CB00 | VA: 0x0073CB00 | code: same
// called by: objTrolley_R0_Move
//======================================================================
void objTrolleyMoveAdjustEM(cObjTrolley *pObj)
{
  uint32_t i;
  cEmWep *emWep;
  char id2;

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    emWep = (cEmWep *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (emWep->be_flag_4 & 0x201) == 1 )
    {
      id2 = emWep->id_100;
      if ( id2 == 0x52 )
      {
        cEmWep::setParentMatCalc(emWep, 1u);
      }
      else if ( (uint8_t)id2 >= 0x10u && (uint8_t)id2 <= 0x50u )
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
void objTrolleyFallEM()
{
  uint32_t i;
  float *v1;

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v1 = (float *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( ((uint32_t)v1[1] & 0x201) == 1 && IsGanado(*((uint8_t *)v1 + 0x100)) && *((int16_t *)v1 + 0x192) > 0 )
    {
      v1[0x1C3] = v1[0x29];
      *((uint32_t *)v1 + 1) |= 0x10000u;
      *((uint16_t *)v1 + 0x192) = 0;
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
void objTrolleyLostEM()
{
  uint32_t i;
  cEm10 *em10;

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    em10 = (cEm10 *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( (em10->be_flag_4 & 0x201) == 1 && IsGanado(em10->id_100) && (em10->be_flag_4 & 2) != 0 )
      em10->setLost(em10);
  }
}

//======================================================================
// objTrolley_R0_Break
// FO: 0x0033B1C0 | RVA: 0x0033BDC0 | VA: 0x0073BDC0 | address: VERIFIED
// 1.1.0 FO: 0x0033C0B0 | RVA: 0x0033CCB0 | VA: 0x0073CCB0 | code: same
// called by: nobody found
//======================================================================
void objTrolley_R0_Break(cObjTrolley *pObj)
{
  bool flag;
  float start_seq_frame;

  objTrolleyPushMtx(pObj);
  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    flag = pObj->r_no_3_FF == 0;
    pObj->pos_94.x = -201000.0;
    pObj->pos_94.y = -52400.0;
    pObj->pos_94.z = 78000.0;
    pObj->ang_A0.y = 0.01745329300562541 * 0.0;
    start_seq_frame = 0.0;
    if ( flag )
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
// call: void __usercall objTrolleySatClear(cObjTrolley *pObj@<eax>)
//======================================================================
void objTrolleySatClear(cObjTrolley *pObj)
{
  cSat *pSat;
  cSat *pEat;
  cSat *pSat2;
  cSat *pEat2;
  cSat *pSat3;
  cSat *pEat3;
  cSat *pEat4;
  cSat *pEat5;
  cSat *pEat6;
  cSat *pEat7;

  pSat = pObj->pSat_358[0];
  if ( pSat )
    pSat->m_Flag_2A &= ~4u;
  pEat = pObj->pEat_364[0];
  if ( pEat )
    pEat->m_Flag_2A &= ~4u;
  pSat2 = pObj->pSat_358[1];
  if ( pSat2 )
    pSat2->m_Flag_2A &= ~4u;
  pEat2 = pObj->pEat_364[1];
  if ( pEat2 )
    pEat2->m_Flag_2A &= ~4u;
  pSat3 = pObj->pSat_358[2];
  if ( pSat3 )
    pSat3->m_Flag_2A &= ~4u;
  pEat3 = pObj->pEat_364[2];
  if ( pEat3 )
    pEat3->m_Flag_2A &= ~4u;
  pEat4 = pObj->pEat_364[0];
  if ( pEat4 )
    pEat4->m_Flag_2A &= ~4u;
  pEat5 = pObj->pEat_364[3];
  if ( pEat5 )
    pEat5->m_Flag_2A &= ~4u;
  pEat6 = pObj->pEat_364[1];
  if ( pEat6 )
    pEat6->m_Flag_2A &= ~4u;
  pEat7 = pObj->pEat_364[4];
  if ( pEat7 )
    pEat7->m_Flag_2A &= ~4u;
}

//======================================================================
// objTrolleySatSet
// FO: 0x0033B3E0 | RVA: 0x0033BFE0 | VA: 0x0073BFE0 | address: VERIFIED
// 1.1.0 FO: 0x0033C2D0 | RVA: 0x0033CED0 | VA: 0x0073CED0 | code: same
// called by: SetTrolley, objTrolley_R0_Move, objTrolley_R0_Set
// call: void __usercall objTrolleySatSet(cObjTrolley *pObj@<esi>)
//======================================================================
void objTrolleySatSet(cObjTrolley *pObj)
{
  uint32_t i;
  cParts *PartsPtr;
  cParts *part;
  cSat *pSat;
  cSat *pEat;
  float atan2fRet;
  Vec src;
  Vec pAng;
  Vec pPos;

  for ( i = 0; i < 3; ++i )
  {
    PartsPtr = cModel::getPartsPtr(pObj, Trolley_parts_tbl[i]);
    src.x = 0.0;
    part = PartsPtr;
    src.y = 0.0;
    src.z = 1.0;
    PSMTXMultVecSR(PartsPtr->mat_C, &src, &src);
    pAng.x = 0.0;
    atan2fRet = atan2f(src.z, src.x);
    pAng.y = atan2fRet;
    pAng.z = 0.0;
    pPos = part->world_70;
    pSat = pObj->pSat_358[i];
    pPos.y = pPos.y + 500.0;
    if ( pSat )
    {
      pSat->m_Flag_2A |= 4u;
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
    pEat = pObj->pEat_364[i];
    if ( pEat )
    {
      pEat->m_Flag_2A |= 4u;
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
cObjTrolley *SetTrolley(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng)
{
  cObj *obj;
  cObj *pObj2;
  float y;
  float z;
  Vec vec2;
  Vec vec3;

  obj = cManager_cObj_::create(&ObjMgr, 0x3B);
  pObj2 = obj;
  if ( !obj )
    return 0;
  if ( !cModel::modelInit(obj, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetLadder() failed.");
    cObjMgr::destroy(&ObjMgr, pObj2);
    return 0;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 5000.0;
  vec3.y = 5000.0;
  vec3.z = 5000.0;
  cLightInfo::init2(&pObj2->LightInfo_164, 0, 1, &vec2, &vec3, 0x10u);
  cAtariInfo::init0(&pObj2->atari_2B4, 0.0, 1000.0, -700.0, 350.0, 700.0, 700.0, 1000.0, 0, 2u, 0);
  pObj2->atari_2B4.m_flag_1A &= ~0x100u;
  pObj2->atari_2B4.m_flag_1A &= ~0x200u;
  if ( pPos )
  {
    pObj2->pos_94 = *pPos;
  }
  else
  {
    pObj2->pos_94.x = 0.0;
    pObj2->pos_94.y = 0.0;
    pObj2->pos_94.z = 0.0;
  }
  y = pObj2->pos_94.y;
  z = pObj2->pos_94.z;
  pObj2->pos_old_110.x = pObj2->pos_94.x;
  pObj2->pos_old_110.y = y;
  pObj2->pos_old_110.z = z;
  if ( pAng )
  {
    pObj2->ang_A0 = *pAng;
  }
  else
  {
    pObj2->ang_A0.x = 0.0;
    pObj2->ang_A0.y = 0.0;
    pObj2->ang_A0.z = 0.0;
  }
  pObj2[1].mat_C[2][0] = 0.0;
  pObj2[1].mat_C[2][1] = 0.0;
  pObj2[1].mat_C[2][2] = 0.0;
  pObj2[1].l_mat_3C[0][1] = 0.0;
  pObj2[1].mat_C[2][3] = 0.0;
  pObj2[1].l_mat_3C[0][2] = 0.0;
  pObj2[1].l_mat_3C[0][0] = 0.0;
  pObj2[1].l_mat_3C[0][3] = 0.0;
  LOBYTE(pObj2[1].l_mat_3C[1][0]) = 0;
  pObj2[1].pNext_8 = 0;
  pObj2[1].mat_C[0][0] = 0.0;
  pObj2[1].mat_C[0][1] = 0.0;
  pObj2[1].mat_C[0][2] = 0.0;
  pObj2[1].mat_C[0][3] = 0.0;
  pObj2[1].mat_C[1][0] = 0.0;
  pObj2[1].mat_C[1][1] = 0.0;
  pObj2[1].mat_C[1][2] = 0.0;
  pObj2[1].mat_C[1][3] = 0.0;
  *(uint32_t *)&pObj2->r_no_0_FC = 0;
  objTrolleySatSet((cObjTrolley *)pObj2);
  return (cObjTrolley *)pObj2;
}

//======================================================================
// cObjTrolley::move
// FO: 0x0033B8D0 | RVA: 0x0033C4D0 | VA: 0x0073C4D0 | address: VERIFIED
// 1.1.0 FO: 0x0033C7C0 | RVA: 0x0033D3C0 | VA: 0x0073D3C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjTrolley::move(cObjTrolley *this)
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
void objTrolley_R0_Set(cObjTrolley *pObj)
{
  uint16_t *Mot_tbl;

  Mot_tbl = pObj->Mot_tbl_334[0];
  if ( Mot_tbl )
  {
    MotionSetCore(pObj, &pObj->Motion_1D8, Mot_tbl, 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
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
    *(uint16_t *)&pObj->r_no_1_FD = 0;
    pObj->r_no_3_FF = 0;
  }
}

//======================================================================
// objTrolley_R0_Move
// FO: 0x0033B9C0 | RVA: 0x0033C5C0 | VA: 0x0073C5C0 | address: VERIFIED
// 1.1.0 FO: 0x0033C8B0 | RVA: 0x0033D4B0 | VA: 0x0073D4B0 | code: same
// called by: nobody found
//======================================================================
void objTrolley_R0_Move(cObjTrolley *pObj)
{
  uint8_t r_no_2;
  uint32_t sndCallRet;
  uint8_t rndRet;
  ActionButton::DISP_FLAG dispFlag2;
  ActionButton::DISP_FLAG dispFlagWii;

  objTrolleyPushMtx(pObj);
  r_no_2 = pObj->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_334[0], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
      dword_879510 = SndCall(6u, 0, 0, 0, 0, 0);
      sndCallRet = SndCall(6u, 1u, 0, 0, 0, 0);
      ++pObj->r_no_2_FE;
      dword_879514 = sndCallRet;
      goto LABEL_3;
    case 1:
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
    case 2:
      pObj->r_no_2_FE = r_no_2 + 1;
      goto LABEL_6;
    case 3:
LABEL_6:
      MotionMove(pObj, 0);
      if ( (pObj->Be_flg_32C & 2) != 0 )
        ++pObj->r_no_2_FE;
      break;
    case 4:
      MotionSetCore(pObj, &pObj->Motion_1D8, pObj->Mot_tbl_334[1], 0, 0, (MOTION_FLAGS_mb)0x8001u, 0.0, 0);
      dword_879510 = SndCall(6u, 0, 0, 0, 0, 0);
      dword_879514 = SndCall(6u, 1u, 0, 0, 0, 0);
      pObj->Timer_330 = 0x14;
      rndRet = Rnd();
      ++pObj->r_no_2_FE;
      pObj->r_no_3_FF = rndRet & 1;
      goto LABEL_9;
    case 5:
LABEL_9:
      if ( MotionMove(pObj, 0) && pObj->Ride_pl_378 )
      {
        pObj->Ride_pl_378 = 0;
        SetPlDamage((cEm *)pObj, plobjTrolleyDie);
        *(uint32_t *)&pObj->r_no_0_FC = 2;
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
            dispFlag2 = DISP_L_R;
            dispFlagWii = DISP_0x12;
          }
          else
          {
            dispFlag2 = DISP_A_B;
            dispFlagWii = DISP_A_B;
          }
          cActionButton::setWii(
            &ActBtn,
            ACT_JUMP,
            SCE_PRIO_11,
            objTrolleyEscapeAction,
            (int)pObj,
            ACTCTR_WEP_SET_IGNORE,
            dispFlag2,
            dispFlagWii,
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
// call: __thiscall
//======================================================================
int field_get_0x352_33C930(uint8_t *this)
{
  return *(this + 0x352);
}

