// game/emrock.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 69 | FO 0x001AF080 .. 0x006FC1F0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *EmRock_R0_move_tbl[4])(cEmRock *pEm) = { &emRock_R0_Init, &emRock_R0_Move, NULL, NULL }; // EXE VA 0x00C00724 (1.1.0: 0x00C01724) LIKELY
void (__cdecl *EmRock_R1_move_tbl[9])(cEmRock *pEm) = // EXE VA 0x00C00734 (1.1.0: 0x00C01734) LIKELY
{
  &emRock_R1_Set,
  &emRock_R1_Lost,
  &emRock_R1_Parent,
  &emRock_R1_Fall,
  &emRock_R1_Throw,
  &emRock_R1_Throw2,
  &emRock_R1_Roll,
  &emRock_R1_Drop,
  &emRock_R1_Drop2
};
ATK_INFO emRockAtk[1] = { { 1500.0, PL_DM_AUTO, 9999u, 0u, 10u, 0u, 0u } }; // EXE VA 0x00C00758 (1.1.0: 0x00C01758) LIKELY
float flt_80176C = 1.5707964; // weak | EXE VA 0x00C0076C (1.1.0: 0x00C0176C) VERIFIED
Vec emRock_target_1681 = { 250.0, 1500.0, 0.0 }; // idb | EXE VA 0x00C00798 (1.1.0: 0x00C01798) LIKELY
Vec emRock_campos_1680 = { 500.0, 200.0, 3000.0 }; // idb | EXE VA 0x00C007A8 (1.1.0: 0x00C017A8) LIKELY
Vec emRock_target_1686 = { 397.0, 1301.0, 1408.0 }; // idb | EXE VA 0x00C007B8 (1.1.0: 0x00C017B8) LIKELY
Vec emRock_campos_1685 = { -30.0, 490.0, -1424.0 }; // idb | EXE VA 0x00C007C8 (1.1.0: 0x00C017C8) LIKELY
CAMERA emRockCam; // EXE VA 0x00C53870 (1.1.0: 0x00C570F0) VERIFIED
float flt_8571E8; // weak | EXE VA 0x00C53968 (1.1.0: 0x00C571E8) VERIFIED

//======================================================================
// cEmRock::cEmRock_0
// FO: 0x001AF080 | RVA: 0x001AFC80 | VA: 0x005AFC80 | address: VERIFIED
// 1.1.0 FO: 0x001AF1B0 | RVA: 0x001AFDB0 | VA: 0x005AFDB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEmRock *cEmRock::cEmRock_0(cEmRock *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmRock::`vftable';
  return this;
}

//======================================================================
// cEmRock::cEmRock_dtor_0
// FO: 0x001AF0C0 | RVA: 0x001AFCC0 | VA: 0x005AFCC0 | address: VERIFIED
// 1.1.0 FO: 0x001AF1F0 | RVA: 0x001AFDF0 | VA: 0x005AFDF0 | code: same
// GameCube name: cEmRock::~cEmRock
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmRock::cEmRock_dtor_0(cEmRock *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEmRock::cEmRock_dtor
// FO: 0x001AF0E0 | RVA: 0x001AFCE0 | VA: 0x005AFCE0 | address: VERIFIED
// 1.1.0 FO: 0x001AF210 | RVA: 0x001AFE10 | VA: 0x005AFE10 | code: same
// GameCube name: cEmRock::~cEmRock
// called by: nobody found
// call: __thiscall
//======================================================================
cEmRock *cEmRock::cEmRock_dtor(cEmRock *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// emRockDmCk
// FO: 0x001D4B30 | RVA: 0x001D5730 | VA: 0x005D5730 | address: VERIFIED
// 1.1.0 FO: 0x001D4C60 | RVA: 0x001D5860 | VA: 0x005D5860 | code: same
// called by: nobody found
// call: void __usercall emRockDmCk(cEmRock *pEm@<eax>)
//======================================================================
void emRockDmCk(cEmRock *pEm)
{
  if ( pEm->m_DmgInfo_328.m_Flag_4 )
    pEm->m_DmgInfo_328.m_Flag_4 = 0;
}

//======================================================================
// emRock_R0_Init
// FO: 0x001D4B50 | RVA: 0x001D5750 | VA: 0x005D5750 | address: VERIFIED
// 1.1.0 FO: 0x001D4C80 | RVA: 0x001D5880 | VA: 0x005D5880 | code: same
// called by: nobody found
//======================================================================
void emRock_R0_Init(cEmRock *pEm)
{
  *(uint32_t *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// emRock_R0_Move
// FO: 0x001D4B70 | RVA: 0x001D5770 | VA: 0x005D5770 | address: VERIFIED
// 1.1.0 FO: 0x001D4CA0 | RVA: 0x001D58A0 | VA: 0x005D58A0 | code: same
// called by: nobody found
//======================================================================
void emRock_R0_Move(cEmRock *pEm)
{
  EmRock_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// emRock_R1_Lost
// FO: 0x001D4BA0 | RVA: 0x001D57A0 | VA: 0x005D57A0 | address: VERIFIED
// 1.1.0 FO: 0x001D4CD0 | RVA: 0x001D58D0 | VA: 0x005D58D0 | code: same
// called by: nobody found
//======================================================================
void emRock_R1_Lost(cEmRock *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    cEm::clearStatus(pEm, EM_STATUS_ACTIVE);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_4A8, pEm);
    ++pEm->r_no_2_FE;
    pEm->Timer_40C = 30.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
  }
  if ( pEm->Timer_40C <= 0.0 )
    cEmMgr::destroy(&EmMgr, pEm);
  else
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
}

//======================================================================
// emRock_R1_Parent
// FO: 0x001D4C70 | RVA: 0x001D5870 | VA: 0x005D5870 | address: VERIFIED
// 1.1.0 FO: 0x001D4DA0 | RVA: 0x001D59A0 | VA: 0x005D59A0 | code: same
// called by: nobody found
//======================================================================
void emRock_R1_Parent(cEmRock *pEm)
{
  cEm *pEm_oya;
  float *mat;
  cParts *PartsPtr;
  Vec src;
  Vec unit;
  Vec vec2;
  float ab[3][4];

  pEm_oya = pEm->pEm_oya_434;
  mat = pEm->mat_C[0];
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  if ( pEm_oya && pEm_oya->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya, pEm->oya_parts_43C);
    PSMTXConcat(PartsPtr->mat_C, (const float (*)[4])mat, ab);
    if ( (pEm->Be_flg_408 & 1) == 0 )
    {
      src.x = ab[0][0];
      src.y = ab[1][0];
      src.z = ab[2][0];
      unit.x = ab[0][1];
      unit.y = ab[1][1];
      unit.z = ab[2][1];
      vec2.x = ab[0][2];
      vec2.y = ab[1][2];
      vec2.z = ab[2][2];
      if ( 0.0 == ab[0][0] && 0.0 == ab[1][0] && 0.0 == ab[2][0] )
        src.x = 1.0;
      PSVECNormalize(&src, &src);
      if ( 0.0 == unit.x && 0.0 == unit.y && 0.0 == unit.z )
        unit.y = 1.0;
      PSVECNormalize(&unit, &unit);
      if ( 0.0 != vec2.x || 0.0 != vec2.y )
        goto LABEL_18;
      if ( 0.0 == vec2.z )
        vec2.z = 1.0;
      if ( 0.0 == vec2.z )
      {
        vec2.z = 0.0;
        vec2.y = 0.0;
        vec2.x = 0.0;
      }
      else
      {
LABEL_18:
        PSVECNormalize(&vec2, &vec2);
      }
      ab[0][0] = src.x;
      ab[1][0] = src.y;
      ab[2][0] = src.z;
      ab[0][1] = unit.x;
      ab[1][1] = unit.y;
      ab[2][1] = unit.z;
      ab[0][2] = vec2.x;
      ab[1][2] = vec2.y;
      ab[2][2] = vec2.z;
    }
    PSMTXCopy(ab, (float (*)[4])mat);
  }
  if ( pEm->Motion_1D8.fcvDataPtr_0 )
  {
    pEm->Motion_1D8.Mot_flag_44 |= 0x40000000u;
    MotionMove(pEm, 0);
  }
  else
  {
    cModel::partsMatCalc(pEm);
  }
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// plemDropEscape
// FO: 0x001D4F70 | RVA: 0x001D5B70 | VA: 0x005D5B70 | address: VERIFIED
// 1.1.0 FO: 0x001D50A0 | RVA: 0x001D5CA0 | VA: 0x005D5CA0 | code: same
// address taken by: plemDropEscAction
//======================================================================
void plemDropEscape(cPlayer *pEm)
{
  cEm *pEmCatch;
  cParts *PartsPtr;
  cParts *part;

  pEmCatch = pEm->pEmCatch_3C0;
  pEm->pFile_380 = pEmCatch->pFile_380;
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
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)LODWORD(pEmCatch[1].l_mat_3C[1][1]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
    PartsPtr = cModel::getPartsPtr(pEm, 4);
    SndCall(1u, 0x43u, &PartsPtr->world_70, 0, 0, pEm);
    part = cModel::getPartsPtr(pEm, 4);
    SndCall(1u, 0x44u, &part->world_70, 0, 0, pEm);
    pPL->m_DmgInfo_328.m_Timer_5 = 0x1E;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 > 20.700001 && pEm->Motion_1D8.Seq_frame_B8 < 21.299999 )
    SndCall(5u, 2u, &pEm->pos_94, 0, 0, pEm);
  if ( pEm->Motion_1D8.Seq_frame_B8 > 33.700001 && pEm->Motion_1D8.Seq_frame_B8 < 34.299999 )
    SndCall(5u, 3u, &pEm->pos_94, 0, 0, pEm);
  if ( MotionMove(pEm, 0) )
  {
    pG->Flags_STOP_0_170 &= ~SPF_KEY;
    EndPlDamage();
  }
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// emRockRollHitCk
// FO: 0x001D5160 | RVA: 0x001D5D60 | VA: 0x005D5D60 | address: VERIFIED
// 1.1.0 FO: 0x001D5290 | RVA: 0x001D5E90 | VA: 0x005D5E90 | code: same
// called by: emRock_R1_Roll
// call: BOOL __usercall emRockRollHitCk@<eax>(cEmRock *pEm@<edx>)
//======================================================================
BOOL emRockRollHitCk(cEmRock *pEm)
{
  double pos_x;
  double v3;
  double pos_z;
  float v5;

  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  pos_x = pEm->pos_94.x - pPL->pos_94.x;
  v3 = pos_x * pos_x;
  pos_z = pEm->pos_94.z - pPL->pos_94.z;
  v5 = pos_z * pos_z + v3;
  if ( v5 > pEm->Radius_418 * pEm->Radius_418 )
    return 0;
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0xBu, 1u);
  QuakeExec(0, 0, 5, 22.0, 2u);
  pG->playerHpCur_4FB4 = 0;
  PlSetDamage(8, 0, 0);
  SndCall(1u, 0x4Bu, &pPL->pos_94, 0, 0, 0);
  return 1;
}

//======================================================================
// cEmRock::setParent
// FO: 0x001D5280 | RVA: 0x001D5E80 | VA: 0x005D5E80 | address: VERIFIED
// 1.1.0 FO: 0x001D53B0 | RVA: 0x001D5FB0 | VA: 0x005D5FB0 | code: same
// called by: cCatapult214::setRock, cCatapult::setRock, em2b_R1_GetRock, r202_setRock, r214_setRock
// call: __thiscall
//======================================================================
void cEmRock::setParent(cEmRock *this, cEm *pEm, uint32_t oya_parts, uint32_t mode)
{
  this->oya_parts_43C = oya_parts;
  this->pEm_oya_434 = pEm;
  if ( mode )
    this->Be_flg_408 |= 1u;
  else
    this->Be_flg_408 &= ~1u;
  this->atari_2B4.m_flag_1A &= ~0x200u;
  *(uint32_t *)&this->r_no_0_FC = 0x201;
}

//======================================================================
// cEmRock::setSeFall
// FO: 0x001D52E0 | RVA: 0x001D5EE0 | VA: 0x005D5EE0 | address: VERIFIED
// 1.1.0 FO: 0x001D5410 | RVA: 0x001D6010 | VA: 0x005D6010 | code: same
// called by: em2b_R1_Dm_Face, em2b_R1_ThrowRock
// call: __thiscall
//======================================================================
void cEmRock::setSeFall(cEmRock *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_fall_490 = se_id;
  this->se_no_fall_491 = se_no;
  this->em_id_fall_492 = em_id;
  this->se_ck_fall_493 = 0;
}

//======================================================================
// cEmRock::setSeDamage
// FO: 0x001D5320 | RVA: 0x001D5F20 | VA: 0x005D5F20 | address: VERIFIED
// 1.1.0 FO: 0x001D5450 | RVA: 0x001D6050 | VA: 0x005D6050 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmRock::setSeDamage(cEmRock *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_dm_498 = se_id;
  this->se_no_dm_499 = se_no;
  this->em_id_dm_49A = em_id;
}

//======================================================================
// cEmRock::setSeHit
// FO: 0x001D5350 | RVA: 0x001D5F50 | VA: 0x005D5F50 | address: VERIFIED
// 1.1.0 FO: 0x001D5480 | RVA: 0x001D6080 | VA: 0x005D6080 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmRock::setSeHit(cEmRock *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_hit_495 = se_id;
  this->se_no_hit_496 = se_no;
  this->em_id_hit_497 = em_id;
}

//======================================================================
// cEmRock::setSeHitWall
// FO: 0x001D5380 | RVA: 0x001D5F80 | VA: 0x005D5F80 | address: VERIFIED
// 1.1.0 FO: 0x001D54B0 | RVA: 0x001D60B0 | VA: 0x005D60B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmRock::setSeHitWall(cEmRock *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_hit_w_49F = se_id;
  this->se_no_hit_w_4A0 = se_no;
  this->em_id_hit_w_4A1 = em_id;
}

//======================================================================
// cEmRock::setSeThrow
// FO: 0x001D53B0 | RVA: 0x001D5FB0 | VA: 0x005D5FB0 | address: VERIFIED
// 1.1.0 FO: 0x001D54E0 | RVA: 0x001D60E0 | VA: 0x005D60E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmRock::setSeThrow(cEmRock *this, uint8_t se_id, uint8_t se_no, uint8_t em_id, uint8_t wait)
{
  this->se_id_throw_49B = se_id;
  this->se_no_throw_49C = se_no;
  this->em_id_throw_49D = em_id;
  this->throw_se_wait_49E = wait;
}

//======================================================================
// cEmRock::setEffFall
// FO: 0x001D53F0 | RVA: 0x001D5FF0 | VA: 0x005D5FF0 | address: VERIFIED
// 1.1.0 FO: 0x001D5520 | RVA: 0x001D6120 | VA: 0x005D6120 | code: same
// called by: em2b_R1_Dm_Face, em2b_R1_ThrowRock
// call: __thiscall
//======================================================================
void cEmRock::setEffFall(cEmRock *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_fall_4A2 = eff_id;
  this->est_id_fall_4A3 = est_id;
}

//======================================================================
// cEmRock::setEffDamage
// FO: 0x001D5410 | RVA: 0x001D6010 | VA: 0x005D6010 | address: VERIFIED
// 1.1.0 FO: 0x001D5540 | RVA: 0x001D6140 | VA: 0x005D6140 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmRock::setEffDamage(cEmRock *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_dm_4A6 = eff_id;
  this->est_id_dm_4A7 = est_id;
}

//======================================================================
// cEmRock::setEffHit
// FO: 0x001D5430 | RVA: 0x001D6030 | VA: 0x005D6030 | address: VERIFIED
// 1.1.0 FO: 0x001D5560 | RVA: 0x001D6160 | VA: 0x005D6160 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmRock::setEffHit(cEmRock *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_hit_4A4 = eff_id;
  this->est_id_hit_4A5 = est_id;
}

//======================================================================
// cEmRock::setEffAlways
// FO: 0x001D5450 | RVA: 0x001D6050 | VA: 0x005D6050 | address: VERIFIED
// 1.1.0 FO: 0x001D5580 | RVA: 0x001D6180 | VA: 0x005D6180 | code: same
// called by: cCatapult214::move, cCatapult::move
// call: __thiscall
//======================================================================
void cEmRock::setEffAlways(cEmRock *this, uint8_t eff_id, uint8_t est_id)
{
  EstSet_0(this, 0xFFFFFFFF, 0, 0, eff_id, est_id, ESP_CORE_FLAG_NONE, this->EffKindId_4A8, this, 0);
}

//======================================================================
// cEmRock::setYarare
// FO: 0x001D5490 | RVA: 0x001D6090 | VA: 0x005D6090 | address: VERIFIED
// 1.1.0 FO: 0x001D55C0 | RVA: 0x001D61C0 | VA: 0x005D61C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmRock::setYarare(cEmRock *this, float r, float h, Vec *pOfs)
{
  if ( pOfs )
    YarareInit(this, pOfs->x, pOfs->y, pOfs->z, r, h, 0, 1u);
  else
    YarareInit(this, 0.0, 0.0, 0.0, r, h, 0, 1u);
  this->hp_324 = 1;
}

//======================================================================
// cEmRock::setYarareCube
// FO: 0x001D5530 | RVA: 0x001D6130 | VA: 0x005D6130 | address: VERIFIED
// 1.1.0 FO: 0x001D5660 | RVA: 0x001D6260 | VA: 0x005D6260 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmRock::setYarareCube(cEmRock *this, float w, float h, float d, Vec *pOfs)
{
  if ( pOfs )
    YarareInitCube(this, pOfs->x, pOfs->y, pOfs->z, w, h, d, 0, 1u);
  else
    YarareInitCube(this, 0.0, -400.0, 0.0, w, h, d, 0, 1u);
  this->hp_324 = 1;
}

//======================================================================
// cEmRock::setTransMode
// FO: 0x001D55E0 | RVA: 0x001D61E0 | VA: 0x005D61E0 | address: VERIFIED
// 1.1.0 FO: 0x001D5710 | RVA: 0x001D6310 | VA: 0x005D6310 | code: same
// called by: r202_setRock, r214_setRock
// call: __thiscall
//======================================================================
void cEmRock::setTransMode(cEmRock *this, uint32_t mode)
{
  if ( mode )
    this->Be_flg_408 &= ~2u;
  else
    this->Be_flg_408 |= 2u;
}

//======================================================================
// cEmRock::ckThrowParent
// FO: 0x001D5610 | RVA: 0x001D6210 | VA: 0x005D6210 | address: VERIFIED
// 1.1.0 FO: 0x001D5740 | RVA: 0x001D6340 | VA: 0x005D6340 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm *cEmRock::ckThrowParent(cEmRock *this)
{
  if ( this->r_no_1_FD == 4 )
    return this->pEm_old_428;
  else
    return 0;
}

//======================================================================
// emRockAtkScrCk
// FO: 0x001D5630 | RVA: 0x001D6230 | VA: 0x005D6230 | address: VERIFIED
// 1.1.0 FO: 0x001D5760 | RVA: 0x001D6360 | VA: 0x005D6360 | code: same
// called by: emRock_R1_Fall, emRock_R1_Roll, emRock_R1_Throw, emRock_R1_Throw2
//======================================================================
void emRockAtkScrCk(cEmRock *pEm)
{
  GLOBAL_WK *game;
  int v2;
  EMINFO_DATA *pEmi;
  uint8_t Work1;
  uint8_t *p_Work1;
  double pos_x;
  double pos_z;
  int Work0;
  int v9;
  int v10;
  float v11;
  int i;

  game = pG;
  v2 = 0;
  if ( pG->pEmi_4F30 )
  {
    pEmi = pG->pEmi_4F30;
    for ( i = 0; i < (int)pEmi->Num_0; ++i )
    {
      if ( pEmi->Data_8[v2].WorkType_0 == 3 )
      {
        Work1 = pEmi->Data_8[v2].Work1_2;
        p_Work1 = &pEmi->Data_8[v2].Work1_2;
        if ( Work1 != 3 )
        {
          pos_x = pEmi->Data_8[v2].Pos_4.x - pEm->pos_94.x;
          pos_z = pEmi->Data_8[v2].Pos_4.z - pEm->pos_94.z;
          v11 = pos_z * pos_z + pos_x * pos_x;
          if ( v11 <= 9000000.0 )
          {
            if ( HIBYTE(game->curRoomId_4FAC) == 1 && LOBYTE(game->curRoomId_4FAC) == 0x19 )
            {
              Work0 = pEmi->Data_8[v2].Work0_1;
              if ( Work1 )
              {
                if ( pEmi->Data_8[v2].Work0_1 )
                {
                  v10 = Work0 - 1;
                  if ( v10 )
                  {
                    if ( v10 == 1 )
                      Flags_ROOM_SetBit(2u);
                  }
                  else
                  {
                    Flags_ROOM_SetBit(1u);
                  }
                }
                else
                {
                  Flags_ROOM_SetBit(0);
                }
              }
              else if ( pEmi->Data_8[v2].Work0_1 )
              {
                v9 = Work0 - 1;
                if ( v9 )
                {
                  if ( v9 == 1 )
                  {
                    Flags_ROOM_SetBit(2u);
                    Flags_ROOM_SetBit(5u);
                  }
                }
                else
                {
                  Flags_ROOM_SetBit(1u);
                  Flags_ROOM_SetBit(4u);
                }
              }
              else
              {
                Flags_ROOM_SetBit(0);
                Flags_ROOM_SetBit(3u);
              }
            }
            *p_Work1 = 3;
            game = pG;
          }
        }
      }
      pEmi = game->pEmi_4F30;
      ++v2;
    }
  }
}

//======================================================================
// emRockSetRollRoute
// FO: 0x001D57A0 | RVA: 0x001D63A0 | VA: 0x005D63A0 | address: VERIFIED
// 1.1.0 FO: 0x001D58D0 | RVA: 0x001D64D0 | VA: 0x005D64D0 | code: same
// called by: emRock_R1_Roll
// call: BOOL __usercall emRockSetRollRoute@<eax>(cEmRock *pEm@<esi>)
//======================================================================
BOOL emRockSetRollRoute(cEmRock *pEm)
{
  BOOL result;
  EMINFO_DATA *pEmi;
  int Num;
  EMINFO_WK *i;

  result = 0;
  if ( pG->pEmi_4F30 )
  {
    pEmi = pG->pEmi_4F30;
    Num = pEmi->Num_0;
    if ( (int)pEmi->Num_0 <= 0 )
      return 0;
    for ( i = pEmi->Data_8; i->WorkType_0 != 6; ++i )
    {
      if ( ++result >= Num )
        return 0;
    }
    if ( result == 0xFFFFFFFF )
    {
      return 0;
    }
    else
    {
      pEm->Rock_route_4AC = result;
      pEm->pRoute_4B0 = &pG->pEmi_4F30->Data_8[result];
      return 1;
    }
  }
  return result;
}

//======================================================================
// emRockSetRollSpd
// FO: 0x001D5820 | RVA: 0x001D6420 | VA: 0x005D6420 | address: VERIFIED
// 1.1.0 FO: 0x001D5950 | RVA: 0x001D6550 | VA: 0x005D6550 | code: same
// called by: emRock_R1_Roll
// call: BOOL __usercall emRockSetRollSpd@<eax>(cEmRock *pEm@<esi>)
//======================================================================
BOOL emRockSetRollSpd(cEmRock *pEm)
{
  EMINFO_WK *pRoute;
  double pos_z;
  double v4;
  double pos_x;
  double v6;
  double v7;
  EMINFO_DATA *pEmi;
  int Num;
  int v10;
  EMINFO_WK *i;
  double v12;
  float v13;
  float throw_v_x;
  float v15;
  float sqrtfRet;
  float scale;
  Vec src;

  if ( !pG->pEmi_4F30 )
    return 1;
  pRoute = pEm->pRoute_4B0;
  pos_z = pRoute->Pos_4.z - pEm->pos_94.z;
  v4 = pos_z * pos_z;
  pos_x = pRoute->Pos_4.x - pEm->pos_94.x;
  v6 = v4;
  v7 = pG->deltaTime_70 * 500.0;
  v13 = pos_x * pos_x + v6;
  if ( v13 < v7 * v7 )
  {
    pEmi = pG->pEmi_4F30;
    Num = pEmi->Num_0;
    v10 = pEm->Rock_route_4AC + 1;
    if ( v10 >= (int)pEmi->Num_0 )
      return 1;
    for ( i = &pEmi->Data_8[v10]; i->WorkType_0 != 6; ++i )
    {
      if ( ++v10 >= Num )
        return 1;
    }
    if ( v10 == 0xFFFFFFFF )
      return 1;
    pEm->Rock_route_4AC = v10;
    pRoute = &pG->pEmi_4F30->Data_8[v10];
    pEm->pRoute_4B0 = pRoute;
  }
  PSVECSubtract(&pRoute->Pos_4, &pEm->pos_94, &src);
  src.y = 0.0;
  if ( 0.0 == src.x && 0.0 == src.z )
  {
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
  }
  throw_v_x = pEm->throw_v_484.z * pEm->throw_v_484.z + pEm->throw_v_484.x * pEm->throw_v_484.x;
  sqrtfRet = SQRTF(throw_v_x);
  if ( pEm->First_bound_4B5 )
  {
    v15 = 1.3;
    if ( pG->dynamicDifficultyLevel_4F98 < 4u )
      v15 = 1.27;
    v12 = pG->deltaTime_70 * v15;
  }
  else
  {
    v12 = pG->deltaTime_70 * 3.0;
  }
  scale = v12 + sqrtfRet;
  if ( scale < 50.0 )
    scale = 50.0;
  if ( scale > 500.0 )
    scale = 500.0;
  PSVECScale(&src, &src, scale);
  pEm->throw_v_484.x = src.x;
  pEm->throw_v_484.z = src.z;
  return 0;
}

//======================================================================
// emRockRollStartCk
// FO: 0x001D5AC0 | RVA: 0x001D66C0 | VA: 0x005D66C0 | address: VERIFIED
// 1.1.0 FO: 0x001D5BF0 | RVA: 0x001D67F0 | VA: 0x005D67F0 | code: same
// called by: emRock_R1_Set
//======================================================================
BOOL emRockRollStartCk()
{
  EMINFO_DATA *pEmi;
  int Num;
  int v3;
  EMINFO_WK *i;
  double pos_x;
  double v6;
  double pos_y;
  double v8;
  double pos_z;
  float v10;

  if ( !pG->pEmi_4F30 || pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  pEmi = pG->pEmi_4F30;
  Num = pEmi->Num_0;
  v3 = 0;
  if ( (int)pEmi->Num_0 <= 0 )
    return 0;
  for ( i = pEmi->Data_8; i->WorkType_0 != 8; ++i )
  {
    if ( ++v3 >= Num )
      return 0;
  }
  pos_x = i->Pos_4.x - pPL->pos_94.x;
  v6 = pos_x * pos_x;
  pos_y = i->Pos_4.y - pPL->pos_94.y;
  v8 = v6;
  pos_z = i->Pos_4.z - pPL->pos_94.z;
  v10 = pos_y * pos_y + v8 + pos_z * pos_z;
  return v10 <= 9000000.0;
}

//======================================================================
// cEmRock::setPlMotion
// FO: 0x001D5BA0 | RVA: 0x001D67A0 | VA: 0x005D67A0 | address: VERIFIED
// 1.1.0 FO: 0x001D5CD0 | RVA: 0x001D68D0 | VA: 0x005D68D0 | code: same
// called by: R10aInit, r106_setRollingStone, r128_setRollingStone
// call: __thiscall
//======================================================================
void cEmRock::setPlMotion(cEmRock *this, uint16_t **pTbl)
{
  this->Mot_tbl_4BC[0] = *pTbl;
  this->Mot_tbl_4BC[1] = pTbl[1];
  this->Mot_tbl_4BC[2] = pTbl[2];
  this->Mot_tbl_4BC[3] = pTbl[3];
  this->Mot_tbl_4BC[4] = pTbl[4];
  this->Mot_tbl_4BC[5] = pTbl[5];
  this->Mot_tbl_4BC[6] = pTbl[6];
  this->Mot_tbl_4BC[7] = pTbl[7];
  this->Mot_tbl_4BC[8] = pTbl[8];
  this->Mot_tbl_4BC[9] = pTbl[9];
  this->Mot_tbl_4BC[0xA] = pTbl[0xA];
  this->Mot_tbl_4BC[0xB] = pTbl[0xB];
  this->Mot_tbl_4BC[0xC] = pTbl[0xC];
  this->Mot_tbl_4BC[0xD] = pTbl[0xD];
  this->Mot_tbl_4BC[0xE] = pTbl[0xE];
  this->Mot_tbl_4BC[0xF] = pTbl[0xF];
}

//======================================================================
// cEmRock::setScale
// FO: 0x001D5C60 | RVA: 0x001D6860 | VA: 0x005D6860 | address: VERIFIED
// 1.1.0 FO: 0x001D5D90 | RVA: 0x001D6990 | VA: 0x005D6990 | code: same
// called by: R10aInit, r106_setRollingStone, r128_setRollingStone
// call: __thiscall
//======================================================================
void cEmRock::setScale(cEmRock *this, float mag)
{
  this->scale_AC.z = mag;
  this->scale_AC.y = mag;
  this->scale_AC.x = mag;
  this->Radius_418 = mag * 600.0;
}

//======================================================================
// cEmRock::setGravity
// FO: 0x001D5CA0 | RVA: 0x001D68A0 | VA: 0x005D68A0 | address: VERIFIED
// 1.1.0 FO: 0x001D5DD0 | RVA: 0x001D69D0 | VA: 0x005D69D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmRock::setGravity(cEmRock *this, float g)
{
  this->Gravity_41C = g;
}

//======================================================================
// plemRockSetEscapeRoute
// FO: 0x001D5CC0 | RVA: 0x001D68C0 | VA: 0x005D68C0 | address: VERIFIED
// 1.1.0 FO: 0x001D5DF0 | RVA: 0x001D69F0 | VA: 0x005D69F0 | code: same
// called by: plemRockEscape
//======================================================================
int plemRockSetEscapeRoute()
{
  EMINFO_DATA *pEmi;
  int result;
  EMINFO_WK *i;

  if ( !pG->pEmi_4F30 )
    return 0xFFFFFFFF;
  pEmi = pG->pEmi_4F30;
  result = pEmi->Num_0 - 1;
  if ( result < 0 )
    return 0xFFFFFFFF;
  for ( i = &pEmi->Data_8[result]; i->WorkType_0 != 6; i += 0xFFFFFFFF )
  {
    if ( --result < 0 )
      return 0xFFFFFFFF;
  }
  return result;
}

//======================================================================
// plemRockEscapeCk
// FO: 0x001D5D00 | RVA: 0x001D6900 | VA: 0x005D6900 | address: VERIFIED
// 1.1.0 FO: 0x001D5E30 | RVA: 0x001D6A30 | VA: 0x005D6A30 | code: same
// called by: plemRockEscape
// call: BOOL __usercall plemRockEscapeCk@<eax>(cPlayer *pEm@<edi>)
//======================================================================
BOOL plemRockEscapeCk(cPlayer *pEm)
{
  BOOL result;
  EMINFO_DATA *pEmi;
  EMINFO_WK *i;
  BOOL v4;
  double v5;
  double v6;
  float v7;

  result = 0;
  if ( pG->pEmi_4F30 )
  {
    pEmi = pG->pEmi_4F30;
    if ( (int)pEmi->Num_0 <= 0 )
      return 0;
    for ( i = pEmi->Data_8; i->WorkType_0 != 7; ++i )
    {
      if ( ++result >= (int)pEmi->Num_0 )
        return 0;
    }
    if ( result == 0xFFFFFFFF )
      return 0;
    v4 = result << 6;
    v5 = pEm->pos_94.x - *(float *)((char *)&pEmi->Data_8[0].Pos_4.x + v4);
    v6 = pEm->pos_94.z - *(float *)((char *)&pEmi->Data_8[0].Pos_4.z + v4);
    v7 = v6 * v6 + v5 * v5;
    if ( v7 > 9000000.0 )
    {
      return 0;
    }
    else
    {
      LODWORD(pEm->m_Work5_43C) = *(&pEmi->Data_8[0].Work0_1 + v4);
      return 1;
    }
  }
  return result;
}

//======================================================================
// plemRockEscAction
// FO: 0x001D5DB0 | RVA: 0x001D69B0 | VA: 0x005D69B0 | address: VERIFIED
// 1.1.0 FO: 0x001D5EE0 | RVA: 0x001D6AE0 | VA: 0x005D6AE0 | code: same
// address taken by: plemRockEscape
//======================================================================
void plemRockEscAction(cEmRock *ptr)
{
  ptr->Act_ck_4B6 = 1;
  ++ptr->r_no_2_FE;
}

//======================================================================
// plemRockEscapeCamMove
// FO: 0x001D5DD0 | RVA: 0x001D69D0 | VA: 0x005D69D0 | address: VERIFIED
// 1.1.0 FO: 0x001D5F00 | RVA: 0x001D6B00 | VA: 0x005D6B00 | code: same
// called by: plemRockEscape
//======================================================================
void plemRockEscapeCamMove(cEm *pEm, float rate)
{
  GLOBAL_WK *game;
  float src2;
  float scale;
  float src3;
  Vec a;
  Vec dst;
  Vec pos2;
  Vec b;
  Vec src;

  game = pG;
  emRockCam.CamPoint_A4.Fovy_1C = 27.0;
  PSMTXMultVec(pEm->mat_C, &emRock_campos_1680, &dst);
  PSMTXMultVec(pEm->mat_C, &emRock_target_1681, &pos2);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &pos2, &emRockCam.CamPoint_A4.Target_C, rate);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &dst, &emRockCam.CamPoint_A4.Campos_0, rate);
  b.x = fRand1_1() * 10.0;
  b.y = fRand1_1() * 10.0;
  b.z = fRand1_1() * 10.0;
  PSVECAdd(&emRockCam.CamPoint_A4.Campos_0, &b, &emRockCam.CamPoint_A4.Campos_0);
  PSVECAdd(&emRockCam.CamPoint_A4.Target_C, &b, &emRockCam.CamPoint_A4.Target_C);
  if ( cSatMgr::hitCheck(
         &EatMgr,
         &emRockCam.CamPoint_A4.Target_C,
         &emRockCam.CamPoint_A4.Campos_0,
         &a,
         0,
         SAT_TYPE_SEE,
         0) )
  {
    PSVECSubtract(&a, &emRockCam.CamPoint_A4.Target_C, &src);
    src2 = src.y * src.y + src.x * src.x + src.z * src.z;
    scale = SQRTF(src2) - 250.0;
    if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
    {
      src.z = 0.0;
      src.y = 0.0;
      src.x = 0.0;
    }
    else
    {
      PSVECNormalize(&src, &src);
    }
    PSVECScale(&src, &src, scale);
    PSVECAdd(&emRockCam.CamPoint_A4.Target_C, &src, &emRockCam.CamPoint_A4.Campos_0);
  }
  emRockCam.Up_C4.x = 0.0;
  emRockCam.Up_C4.y = 1.0;
  emRockCam.Up_C4.z = 0.0;
  src3 = (emRockCam.CamPoint_A4.Campos_0.y - emRockCam.CamPoint_A4.Target_C.y)
     * (emRockCam.CamPoint_A4.Campos_0.y - emRockCam.CamPoint_A4.Target_C.y)
     + (emRockCam.CamPoint_A4.Campos_0.x - emRockCam.CamPoint_A4.Target_C.x)
     * (emRockCam.CamPoint_A4.Campos_0.x - emRockCam.CamPoint_A4.Target_C.x)
     + (emRockCam.CamPoint_A4.Campos_0.z - emRockCam.CamPoint_A4.Target_C.z)
     * (emRockCam.CamPoint_A4.Campos_0.z - emRockCam.CamPoint_A4.Target_C.z);
  emRockCam.cam_field_F4 = SQRTF(src3);
  CameraSetOrientationUp(&emRockCam);
  CamCtrl.m_pExtraCamera_250 = &emRockCam;
}

//======================================================================
// plemRockEscapeCamMove2
// FO: 0x001D60B0 | RVA: 0x001D6CB0 | VA: 0x005D6CB0 | address: VERIFIED
// 1.1.0 FO: 0x001D61E0 | RVA: 0x001D6DE0 | VA: 0x005D6DE0 | code: same
// called by: plemRockEscape
//======================================================================
void plemRockEscapeCamMove2(cEm *pEm, uint32_t mode)
{
  CAMERA *p_Camera;
  double v3;
  double v4;
  float src;
  Vec dst;
  Vec pos2;
  Vec b;

  emRockCam.CamPoint_A4.Fovy_1C = 50.0;
  p_Camera = &pG->Camera_74;
  if ( mode )
  {
    emRock_campos_1685.x = 30.0;
    v3 = -397.0;
  }
  else
  {
    emRock_campos_1685.x = -30.0;
    v3 = 397.0;
  }
  emRock_target_1686.x = v3;
  if ( HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 6 )
    v4 = 690.0;
  else
    v4 = 490.0;
  emRock_campos_1685.y = v4;
  PSMTXMultVec(pEm->mat_C, &emRock_campos_1685, &dst);
  PSMTXMultVec(pEm->mat_C, &emRock_target_1686, &pos2);
  PosToPos(&p_Camera->CamPoint_A4.Target_C, &pos2, &emRockCam.CamPoint_A4.Target_C, 1.0);
  PosToPos(&p_Camera->CamPoint_A4.Campos_0, &dst, &emRockCam.CamPoint_A4.Campos_0, 1.0);
  b.x = fRand1_1() * 10.0;
  b.y = fRand1_1() * 10.0;
  b.z = fRand1_1() * 10.0;
  PSVECAdd(&emRockCam.CamPoint_A4.Campos_0, &b, &emRockCam.CamPoint_A4.Campos_0);
  PSVECAdd(&emRockCam.CamPoint_A4.Target_C, &b, &emRockCam.CamPoint_A4.Target_C);
  emRockCam.Up_C4.x = 0.0;
  emRockCam.Up_C4.y = 1.0;
  emRockCam.Up_C4.z = 0.0;
  src = (emRockCam.CamPoint_A4.Campos_0.y - emRockCam.CamPoint_A4.Target_C.y)
      * (emRockCam.CamPoint_A4.Campos_0.y - emRockCam.CamPoint_A4.Target_C.y)
      + (emRockCam.CamPoint_A4.Campos_0.x - emRockCam.CamPoint_A4.Target_C.x)
      * (emRockCam.CamPoint_A4.Campos_0.x - emRockCam.CamPoint_A4.Target_C.x)
      + (emRockCam.CamPoint_A4.Campos_0.z - emRockCam.CamPoint_A4.Target_C.z)
      * (emRockCam.CamPoint_A4.Campos_0.z - emRockCam.CamPoint_A4.Target_C.z);
  emRockCam.cam_field_F4 = SQRTF(src);
  CameraSetOrientationUp(&emRockCam);
  CamCtrl.m_pExtraCamera_250 = &emRockCam;
}

//======================================================================
// plemRockDropDieCamMove
// FO: 0x001D62E0 | RVA: 0x001D6EE0 | VA: 0x005D6EE0 | address: VERIFIED
// 1.1.0 FO: 0x001D6410 | RVA: 0x001D7010 | VA: 0x005D7010 | code: same
// called by: plemDropDie
// call: void __usercall plemRockDropDieCamMove(cEmRock *pEm@<ecx>)
//======================================================================
void plemRockDropDieCamMove(cEmRock *pEm)
{
  GLOBAL_WK *game;
  double v3;
  cParts *PartsPtr;
  float src2;
  Vec src;

  emRockCam.CamPoint_A4.Fovy_1C = 50.0;
  game = pG;
  if ( Muku(&pEm->pos_94, &pPL->pos_94, pEm->ang_A0.y, 3.1415927) >= 0.0 )
    v3 = 10000.0;
  else
    v3 = -10000.0;
  src.x = v3;
  src.y = 5000.0;
  src.z = 0.0;
  PSMTXMultVec(pEm->mat_C, &src, &src);
  PartsPtr = cModel::getPartsPtr(pPL, 0);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &PartsPtr->world_70, &emRockCam.CamPoint_A4.Target_C, 0.1);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &src, &emRockCam.CamPoint_A4.Campos_0, 0.1);
  emRockCam.Up_C4.x = 0.0;
  emRockCam.Up_C4.y = 1.0;
  emRockCam.Up_C4.z = 0.0;
  src2 = (emRockCam.CamPoint_A4.Campos_0.y - emRockCam.CamPoint_A4.Target_C.y)
     * (emRockCam.CamPoint_A4.Campos_0.y - emRockCam.CamPoint_A4.Target_C.y)
     + (emRockCam.CamPoint_A4.Campos_0.x - emRockCam.CamPoint_A4.Target_C.x)
     * (emRockCam.CamPoint_A4.Campos_0.x - emRockCam.CamPoint_A4.Target_C.x)
     + (emRockCam.CamPoint_A4.Campos_0.z - emRockCam.CamPoint_A4.Target_C.z)
     * (emRockCam.CamPoint_A4.Campos_0.z - emRockCam.CamPoint_A4.Target_C.z);
  emRockCam.cam_field_F4 = SQRTF(src2);
  CameraSetOrientationUp(&emRockCam);
  CamCtrl.m_pExtraCamera_250 = &emRockCam;
}

//======================================================================
// emRockPushCamMove
// FO: 0x001D64B0 | RVA: 0x001D70B0 | VA: 0x005D70B0 | address: VERIFIED
// 1.1.0 FO: 0x001D65E0 | RVA: 0x001D71E0 | VA: 0x005D71E0 | code: same
// called by: plemDropFind, plemRockEscape
// call: void __usercall emRockPushCamMove(cEmRock *pEm@<ecx>)
//======================================================================
void emRockPushCamMove(cEmRock *pEm)
{
  Vec *p_Target;
  char curRoomId;
  double v3;
  cParts *PartsPtr;
  uint8_t v5[12];
  float src;

  emRockCam.CamPoint_A4.Fovy_1C = 50.0;
  p_Target = &pG->Camera_74.CamPoint_A4.Target_C;
  curRoomId = pG->curRoomId_4FAC;
  if ( curRoomId )
  {
    if ( curRoomId == 6 )
    {
      *(float *)v5 = 15434.0;
      *(float *)&v5[4] = 4482.0;
      v3 = -7368.0;
    }
    else if ( curRoomId == 0xA )
    {
      *(float *)v5 = -51287.0;
      *(float *)&v5[4] = 15308.0;
      v3 = 65768.0;
    }
    else
    {
      *(float *)v5 = 83070.0;
      *(float *)&v5[4] = 11064.0;
      v3 = -29906.0;
    }
  }
  else
  {
    *(float *)v5 = -6801.0;
    *(float *)&v5[4] = -1833.0;
    v3 = -9193.0;
  }
  *(float *)&v5[8] = v3;
  PartsPtr = cModel::getPartsPtr(pEm, 0);
  PosToPos(p_Target, &PartsPtr->world_70, &emRockCam.CamPoint_A4.Target_C, 1.0);
  emRockCam.Up_C4.x = 0.0;
  emRockCam.Up_C4.y = 1.0;
  emRockCam.CamPoint_A4.Campos_0 = *(Vec *)v5;
  emRockCam.Up_C4.z = 0.0;
  src = (*(float *)&v5[4] - emRockCam.CamPoint_A4.Target_C.y) * (*(float *)&v5[4] - emRockCam.CamPoint_A4.Target_C.y)
      + (*(float *)v5 - emRockCam.CamPoint_A4.Target_C.x) * (*(float *)v5 - emRockCam.CamPoint_A4.Target_C.x)
      + (*(float *)&v5[8] - emRockCam.CamPoint_A4.Target_C.z) * (*(float *)&v5[8] - emRockCam.CamPoint_A4.Target_C.z);
  emRockCam.cam_field_F4 = SQRTF(src);
  CameraSetOrientationUp(&emRockCam);
  CamCtrl.m_pExtraCamera_250 = &emRockCam;
}

//======================================================================
// emRockPushCamMove2
// FO: 0x001D6650 | RVA: 0x001D7250 | VA: 0x005D7250 | address: VERIFIED
// 1.1.0 FO: 0x001D6780 | RVA: 0x001D7380 | VA: 0x005D7380 | code: same
// called by: plemRockEscape
//======================================================================
void emRockPushCamMove2()
{
  char curRoomId;
  double v1;
  uint8_t v2[12];
  uint8_t v3[12];
  float src;

  emRockCam.CamPoint_A4.Fovy_1C = 27.0;
  curRoomId = pG->curRoomId_4FAC;
  if ( curRoomId == 6 )
  {
    *(float *)v3 = 32002.0;
    *(float *)&v3[4] = -6025.0;
    *(float *)&v3[8] = 4672.0;
    *(float *)v2 = 27490.0;
    *(float *)&v2[4] = -3769.0;
    v1 = 2875.0;
  }
  else if ( curRoomId == 0xA )
  {
    *(float *)v3 = -34645.0;
    *(float *)&v3[4] = 4086.0;
    *(float *)&v3[8] = 67755.0;
    *(float *)v2 = -39140.0;
    *(float *)&v2[4] = 6867.0;
    v1 = 69202.0;
  }
  else
  {
    *(float *)v3 = 53244.0;
    *(float *)&v3[4] = 3116.0;
    *(float *)&v3[8] = -28110.0;
    *(float *)v2 = 58819.0;
    *(float *)&v2[4] = 4385.0;
    v1 = -28363.0;
  }
  *(float *)&v2[8] = v1;
  emRockCam.Up_C4.x = 0.0;
  emRockCam.CamPoint_A4.Campos_0 = *(Vec *)v3;
  emRockCam.Up_C4.y = 1.0;
  emRockCam.Up_C4.z = 0.0;
  emRockCam.CamPoint_A4.Target_C = *(Vec *)v2;
  src = (*(float *)&v3[4] - *(float *)&v2[4]) * (*(float *)&v3[4] - *(float *)&v2[4])
      + (*(float *)v3 - *(float *)v2) * (*(float *)v3 - *(float *)v2)
      + (*(float *)&v3[8] - *(float *)&v2[8]) * (*(float *)&v3[8] - *(float *)&v2[8]);
  emRockCam.cam_field_F4 = SQRTF(src);
  CameraSetOrientationUp(&emRockCam);
  CamCtrl.m_pExtraCamera_250 = &emRockCam;
}

//======================================================================
// emRockDropCamMove
// FO: 0x001D6810 | RVA: 0x001D7410 | VA: 0x005D7410 | address: VERIFIED
// 1.1.0 FO: 0x001D6940 | RVA: 0x001D7540 | VA: 0x005D7540 | code: same
// called by: plemDropDie, plemDropFind
//======================================================================
void emRockDropCamMove()
{
  emRockCam.CamPoint_A4.Fovy_1C = 50.0;
  emRockCam.CamPoint_A4.Campos_0.x = -5217.8101;
  emRockCam.CamPoint_A4.Campos_0.y = -12316.48;
  emRockCam.CamPoint_A4.Campos_0.z = -16037.2;
  emRockCam.CamPoint_A4.Target_C.x = -5256.3599;
  emRockCam.CamPoint_A4.Target_C.y = -10495.61;
  emRockCam.Up_C4.x = 0.0;
  emRockCam.CamPoint_A4.Target_C.z = -15051.18;
  emRockCam.Up_C4.y = 1.0;
  emRockCam.Up_C4.z = 0.0;
  emRockCam.cam_field_F4 = SQRTF(4289290.5);
  CameraSetOrientationUp(&emRockCam);
  CamCtrl.m_pExtraCamera_250 = &emRockCam;
}

//======================================================================
// emRockAtkCk
// FO: 0x001D6910 | RVA: 0x001D7510 | VA: 0x005D7510 | address: VERIFIED
// 1.1.0 FO: 0x001D6A40 | RVA: 0x001D7640 | VA: 0x005D7640 | code: same
// called by: emRock_R1_Fall, emRock_R1_Throw
// call: BOOL __usercall emRockAtkCk@<eax>(cEmRock *pEm@<esi>, ATK_INFO *pAtk, uint32_t type)
//======================================================================
BOOL emRockAtkCk(cEmRock *pEm, ATK_INFO *pAtk, uint32_t type)
{
  BOOL result;
  PL_DM_TYPE dm_type;
  int v5;
  int v6;
  uint8_t se_id_hit;
  uint8_t se_no_hit;
  uint8_t eff_id_hit;
  ATK_INFO pAtka;

  result = (BOOL)pAtk;
  if ( pAtk )
  {
    dm_type = pAtk->dm_type_4;
    pAtka.radius_0 = pEm->Radius_418;
    v5 = *(uint32_t *)&pAtk->power_8;
    pAtka.dm_type_4 = dm_type;
    v6 = *(uint32_t *)&pAtk->dm_cnt_C;
    *(uint32_t *)&pAtka.power_8 = v5;
    *(uint32_t *)&pAtka.dm_cnt_C = v6;
    if ( EmAtkHitCk(&pAtka, &pEm->pos_94, &pEm->pos_old_110, 1u) )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      se_id_hit = pEm->se_id_hit_495;
      if ( se_id_hit != 0xFF )
      {
        se_no_hit = pEm->se_no_hit_496;
        if ( se_no_hit != 0xFF )
          SndCall(se_id_hit, se_no_hit, &pEm->pos_94, pEm->em_id_hit_497, 0, pEm);
      }
      SndStop(pEm->seid_throw_440, 0);
      QuakeExec(0, 0, 5, 22.0, 2u);
      if ( type )
        PlSetDamage(8, 0, 0);
      eff_id_hit = pEm->eff_id_hit_4A4;
      if ( eff_id_hit == 0xFF || pEm->est_id_hit_4A5 == 0xFF )
        EmPlBloodSet2(pEm, &pEm->pos_94, 1u, 0xFFu, 0xFFu);
      else
        EmPlBloodSet2(pEm, &pEm->pos_94, 1u, eff_id_hit, pEm->est_id_hit_4A5);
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
// cEmRock::setDropMot
// FO: 0x001D6AB0 | RVA: 0x001D76B0 | VA: 0x005D76B0 | address: VERIFIED
// 1.1.0 FO: 0x001D6BE0 | RVA: 0x001D77E0 | VA: 0x005D77E0 | code: same
// called by: r11e_move_sasaeki1
// call: __thiscall
//======================================================================
void cEmRock::setDropMot(
        cEmRock *this,
        uint16_t *mot_wait,
        uint16_t *mot_drop,
        uint16_t *mot_pldie,
        uint16_t *mot_subdie)
{
  this->Mot_wait_448 = mot_wait;
  this->Mot_drop_44C = mot_drop;
  this->Mot_pldie_450 = mot_pldie;
  this->Mot_subdie_454 = mot_subdie;
  *(uint32_t *)&this->r_no_0_FC = 0x701;
}

//======================================================================
// cEmRock::setDropMot2
// FO: 0x001D6B00 | RVA: 0x001D7700 | VA: 0x005D7700 | address: VERIFIED
// 1.1.0 FO: 0x001D6C30 | RVA: 0x001D7830 | VA: 0x005D7830 | code: same
// called by: R300Init, R335Init
// call: __thiscall
//======================================================================
void cEmRock::setDropMot2(
        cEmRock *this,
        uint16_t *mot_drop,
        uint16_t *mot_pldie,
        uint16_t *mot_plesc,
        uint16_t *mot_plfind,
        uint16_t *mot_push1,
        uint16_t *mot_push2,
        uint16_t *mot_push3)
{
  this->Mot_drop_44C = mot_drop;
  this->Mot_pldie_450 = mot_pldie;
  this->Mot_plesc_458 = mot_plesc;
  this->Mot_plfind_45C = mot_plfind;
  this->Mot_tbl_4BC[0xD] = mot_push1;
  this->Mot_tbl_4BC[0xE] = mot_push2;
  this->Mot_tbl_4BC[0xF] = mot_push3;
  *(uint32_t *)&this->r_no_0_FC = 0x801;
}

//======================================================================
// plemDropDie
// FO: 0x001D6B70 | RVA: 0x001D7770 | VA: 0x005D7770 | address: VERIFIED
// 1.1.0 FO: 0x001D6CA0 | RVA: 0x001D78A0 | VA: 0x005D78A0 | code: same
// address taken by: emRockDropHitCk, emRock_R1_Drop2
//======================================================================
void plemDropDie(cPlayer *pEm)
{
  cEm *pEmCatch;

  pEmCatch = pEm->pEmCatch_3C0;
  pEm->pFile_380 = pEmCatch->pFile_380;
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
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)LODWORD(pEmCatch[1].l_mat_3C[0][3]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pG->playerHpCur_4FB4 = 0;
    PlSetDamageSe(0xD);
    SndCall(1u, 0x4Bu, &pPL->pos_94, 0, 0, 0);
    ++pEm->r_no_2_FE;
  }
  if ( pEm->r_no_3_FF )
    emRockDropCamMove();
  else
    plemRockDropDieCamMove((cEmRock *)pEm->pEmCatch_3C0);
  MotionMove(pEm, 0);
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// subemDropDie
// FO: 0x001D6C70 | RVA: 0x001D7870 | VA: 0x005D7870 | address: VERIFIED
// 1.1.0 FO: 0x001D6DA0 | RVA: 0x001D79A0 | VA: 0x005D79A0 | code: same
// address taken by: emRockDropHitCkSub
//======================================================================
void subemDropDie()
{
  cSubChar *partner;
  cEm *pEmCatch;

  partner = pSUB;
  pEmCatch = pSUB->pEmCatch_3C0;
  pSUB->pFile_380 = pEmCatch->pFile_380;
  if ( partner->r_no_2_FE )
  {
    if ( partner->r_no_2_FE != 1 )
    {
      partner->pFile_380 = partner->pFile2_384;
      return;
    }
  }
  else
  {
    MotionSetCore(
      partner,
      &partner->Motion_1D8,
      (uint16_t *)LODWORD(pEmCatch[1].l_mat_3C[1][0]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pG->subHpCur_4FB8 = 0;
    SndCall(8u, 9u, &partner->pos_94, 0, 0, 0);
    ++partner->r_no_2_FE;
  }
  MotionMove(partner, 0);
  partner->pFile_380 = partner->pFile2_384;
}

//======================================================================
// cEmRock::setBreakR11E
// FO: 0x001D6D40 | RVA: 0x001D7940 | VA: 0x005D7940 | address: VERIFIED
// 1.1.0 FO: 0x001D6E70 | RVA: 0x001D7A70 | VA: 0x005D7A70 | code: same
// called by: em2bDashScrCk
// call: __thiscall
//======================================================================
void cEmRock::setBreakR11E(cEmRock *this)
{
  cParts *PartsPtr;

  PartsPtr = cModel::getPartsPtr(this, 0);
  EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, 0, 1u, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  SndCall(6u, 7u, &this->pos_94, 0, 0, this);
  this->be_flag_4 &= ~2u;
  this->atari_2B4.m_flag_1A &= ~0x200u;
  this->hp_324 = 0;
  *(uint32_t *)&this->r_no_0_FC = 0x101;
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->EffKindId_4A8, this);
}

//======================================================================
// emRock_R1_Set
// FO: 0x001D6DE0 | RVA: 0x001D79E0 | VA: 0x005D79E0 | address: VERIFIED
// 1.1.0 FO: 0x001D6F10 | RVA: 0x001D7B10 | VA: 0x005D7B10 | code: same
// called by: nobody found
//======================================================================
void emRock_R1_Set(cEmRock *pEm)
{
  uint8_t r_no_2;

  if ( pEm->Motion_1D8.fcvDataPtr_0 )
  {
    MotionMove(pEm, 0);
  }
  else
  {
    RotMatrix(pEm->mat_C, &pEm->ang_A0);
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
    cModel::partsMatCalc(pEm);
  }
  cModel::partsWorldCalc(pEm);
  r_no_2 = pEm->r_no_2_FE;
  if ( r_no_2 )
  {
    if ( r_no_2 == 1 && !pEm->Roll_flag_4B4 && pEm->type_101 == 1 )
    {
      if ( emRockRollStartCk() )
      {
        pEm->Roll_flag_4B4 = 1;
        pEm->flag_3D0 |= 1u;
        *(uint32_t *)&pEm->r_no_0_FC = 0x601;
      }
    }
  }
  else
  {
    pEm->r_no_2_FE = 1;
  }
}

//======================================================================
// emRock_R1_Fall
// FO: 0x001D6EC0 | RVA: 0x001D7AC0 | VA: 0x005D7AC0 | address: VERIFIED
// 1.1.0 FO: 0x001D6FF0 | RVA: 0x001D7BF0 | VA: 0x005D7BF0 | code: same
// called by: nobody found
//======================================================================
void emRock_R1_Fall(cEmRock *pEm)
{
  Vec *p_pos;
  ATK_INFO *pAtk2;
  double pos_old_x;
  double v4;
  double pos_old_y;
  double v6;
  double pos_old_z;
  double v8;
  float scale;
  float rad;
  float atan2fRet;
  float src2;
  float sqrtfRet;
  float acosfRet;
  Vec b;
  Vec a_b;
  Vec a;
  Vec pNorm;
  Vec src;
  float m[3][4];

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_8;
  }
  else
  {
    pEm->Timer2_410 = 60.0;
    pEm->Timer2_410 = 1.0 - pG->deltaTime_70 + 60.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer2_410 <= 0.0 )
  {
    pEm->pos_94.x = pEm->mat_C[0][3];
    pEm->pos_94.y = pEm->mat_C[1][3];
    pEm->pos_94.z = pEm->mat_C[2][3];
    Matrix2AxisAngle(pEm->mat_C, &pEm->ang_A0);
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 1u, 8u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  else
  {
    pEm->Timer2_410 = pEm->Timer2_410 - pG->deltaTime_70;
  }
LABEL_8:
  pEm->throw_v_484.y = pEm->throw_v_484.y - pG->deltaTime_70 * pEm->Gravity_41C;
  PSVECScale(&pEm->throw_v_484, &b, pG->deltaTime_70);
  p_pos = &pEm->pos_94;
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  pNorm.x = 0.0;
  pNorm.y = 0.0;
  pNorm.z = 0.0;
  cSatMgr::adjust(&EatMgr, &pNorm, &pEm->pos_old_110, &pEm->pos_94, pEm->Radius_418, 0x2001u, 0);
  if ( 0.0 == pNorm.x && 0.0 == pNorm.y && pNorm.z == 0.0 )
  {
    pAtk2 = pEm->pAtk_4FC;
    if ( pAtk2 )
      emRockAtkCk(pEm, pAtk2, 0);
    PSVECSubtract(&pEm->pos_94, &pEm->pos_old_110, &a_b);
    atan2fRet = atan2f(a_b.z, a_b.x);
    PSMTXRotRad(m, 0x79, atan2fRet);
    pos_old_x = p_pos->x - pEm->pos_old_110.x;
    v4 = pos_old_x * pos_old_x;
    pos_old_y = pEm->pos_94.y - pEm->pos_old_110.y;
    v6 = v4;
    pos_old_z = pEm->pos_94.z - pEm->pos_old_110.z;
    src2 = pos_old_y * pos_old_y + v6 + pos_old_z * pos_old_z;
    sqrtfRet = SQRTF(src2);
    if ( sqrtfRet > 500.0 )
      sqrtfRet = 500.0;
    rad = sqrtfRet * 0.002000000094994903 * 0.6283185482025146;
    a.x = 0.0;
    a.y = 1.0;
    src.z = 1.0;
    a.z = 0.0;
    src.x = 0.0;
    src.y = 0.0;
    PSMTXMultVecSR(m, &src, &src);
    if ( 0.0 == src.x && (src.y = 0.0, 0.0 == src.z) )
    {
      src.z = 0.0;
      src.y = 0.0;
      src.x = 0.0;
    }
    else
    {
      PSVECNormalize(&src, &src);
    }
    scale = PSVECDotProduct(&a, &src);
    acosfRet = acosf(scale);
    if ( acosfRet > 0.0099999998 && acosfRet < 3.131592750549316 )
    {
      PSVECCrossProduct(&a, &src, &a);
      PSMTXRotAxisRad(m, &a, rad);
      PSMTXConcat(m, pEm->mat_C, pEm->mat_C);
    }
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    cModel::partsWorldCalc(pEm);
    emRockAtkScrCk(pEm);
  }
  else
  {
    v8 = pEm->mat_C[0][3];
    pEm->be_flag_4 &= ~2u;
    p_pos->x = v8;
    pEm->pos_94.y = pEm->mat_C[1][3];
    pEm->pos_94.z = pEm->mat_C[2][3];
    Matrix2AxisAngle(pEm->mat_C, &pEm->ang_A0);
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 1u, 8u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
}

//======================================================================
// emRock_R1_Throw
// FO: 0x001D7360 | RVA: 0x001D7F60 | VA: 0x005D7F60 | address: VERIFIED
// 1.1.0 FO: 0x001D7490 | RVA: 0x001D8090 | VA: 0x005D8090 | code: same
// called by: nobody found
//======================================================================
void emRock_R1_Throw(cEmRock *pEm)
{
  double v1;
  int throw_se_wait;
  uint8_t se_id_throw;
  uint8_t se_no_throw;
  Vec *p_pos;
  double v6;
  uint8_t se_id_fall;
  uint8_t se_no_fall;
  float z;
  float y;
  ATK_INFO *pAtk2;
  double pos_old_x;
  double v13;
  double pos_old_y;
  double v15;
  double pos_old_z;
  float rad;
  float throw_se_wait2;
  float rootSumSquare3Ret;
  float scale;
  float atan2fRet;
  float src2;
  float sqrtfRet;
  float pSVECDotProductRet;
  float acosRet;
  Vec b;
  Vec a_b;
  Vec vec2;
  Vec a;
  Vec pNorm;
  Vec src;
  float m[3][4];

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_15;
  }
  else
  {
    pEm->Timer_40C = 0.0;
    pEm->Timer2_410 = 60.0;
    pEm->Timer2_410 = 1.0 - pG->deltaTime_70 + 60.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
  {
    throw_se_wait = pEm->throw_se_wait_49E;
    throw_se_wait2 = (float)throw_se_wait;
    pEm->Timer_40C = throw_se_wait2;
    v1 = 0.0;
    if ( throw_se_wait > 1 )
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + throw_se_wait2;
    se_id_throw = pEm->se_id_throw_49B;
    if ( se_id_throw != 0xFF )
    {
      se_no_throw = pEm->se_no_throw_49C;
      if ( se_no_throw != 0xFF )
      {
        v1 = 0.0;
        pEm->seid_throw_440 = SndCall(se_id_throw, se_no_throw, &pEm->pos_94, pEm->em_id_throw_49D, 0, pEm);
      }
    }
  }
  else
  {
    v1 = 0.0;
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
  if ( v1 >= pEm->Timer2_410 )
  {
    pEm->pos_94.x = pEm->mat_C[0][3];
    pEm->pos_94.y = pEm->mat_C[1][3];
    pEm->pos_94.z = pEm->mat_C[2][3];
    Matrix2AxisAngle(pEm->mat_C, &pEm->ang_A0);
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
    EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 1u, 8u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  else
  {
    pEm->Timer2_410 = pEm->Timer2_410 - pG->deltaTime_70;
  }
LABEL_15:
  pEm->throw_v_484.y = pEm->throw_v_484.y - pG->deltaTime_70 * pEm->Gravity_41C;
  PSVECScale(&pEm->throw_v_484, &b, pG->deltaTime_70);
  p_pos = &pEm->pos_94;
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  pNorm.x = 0.0;
  pNorm.y = 0.0;
  pNorm.z = 0.0;
  cSatMgr::adjust(&EatMgr, &pNorm, &pEm->pos_old_110, &pEm->pos_94, pEm->Radius_418, 0x2001u, 0);
  if ( 0.0 != pNorm.x || 0.0 != pNorm.y || pNorm.z != 0.0 )
  {
    rootSumSquare3Ret = RootSumSquare3(&pEm->throw_v_484);
    C_VECReflect(&pEm->throw_v_484, &pNorm, &a_b);
    scale = rootSumSquare3Ret * 0.9900000095367432;
    PSVECScale(&a_b, &pEm->throw_v_484, scale);
    if ( pNorm.y < 0.5 )
    {
      v6 = pEm->mat_C[0][3];
      pEm->be_flag_4 &= ~2u;
      p_pos->x = v6;
      pEm->pos_94.y = pEm->mat_C[1][3];
      pEm->pos_94.z = pEm->mat_C[2][3];
      Matrix2AxisAngle(pEm->mat_C, &pEm->ang_A0);
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 1u, 8u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      return;
    }
    if ( pEm->throw_v_484.y > 50.0 )
    {
      se_id_fall = pEm->se_id_fall_490;
      if ( se_id_fall != 0xFF )
      {
        se_no_fall = pEm->se_no_fall_491;
        if ( se_no_fall != 0xFF )
          SndCall(se_id_fall, se_no_fall, &pEm->pos_94, pEm->em_id_fall_492, 0, pEm);
      }
      if ( pEm->eff_id_fall_4A2 != 0xFF && pEm->est_id_fall_4A3 != 0xFF )
      {
        z = pEm->pos_94.z;
        y = pEm->pos_94.y;
        vec2.x = p_pos->x;
        vec2.z = z;
        vec2.y = y;
        vec2.y = cSatMgr::getFloor(&EatMgr, &vec2, 0, 600.0, 100000.0, 0);
        EstSet_0(0, 0xFFFFFFFF, &vec2, 0, pEm->eff_id_fall_4A2, pEm->est_id_fall_4A3, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      QuakeExec(0, 0, 5, 22.0, 2u);
    }
  }
  pAtk2 = pEm->pAtk_4FC;
  if ( pAtk2 )
    emRockAtkCk(pEm, pAtk2, 1u);
  PSVECSubtract(&pEm->pos_94, &pEm->pos_old_110, &a_b);
  atan2fRet = atan2f(a_b.z, a_b.x);
  PSMTXRotRad(m, 0x79, atan2fRet);
  pos_old_x = p_pos->x - pEm->pos_old_110.x;
  v13 = pos_old_x * pos_old_x;
  pos_old_y = pEm->pos_94.y - pEm->pos_old_110.y;
  v15 = v13;
  pos_old_z = pEm->pos_94.z - pEm->pos_old_110.z;
  src2 = pos_old_y * pos_old_y + v15 + pos_old_z * pos_old_z;
  sqrtfRet = SQRTF(src2);
  if ( sqrtfRet > 500.0 )
    sqrtfRet = 500.0;
  rad = sqrtfRet * 0.002000000094994903 * 0.6283185482025146;
  a.x = 0.0;
  a.y = 1.0;
  src.z = 1.0;
  a.z = 0.0;
  src.x = 0.0;
  src.y = 0.0;
  PSMTXMultVecSR(m, &src, &src);
  if ( 0.0 == src.x && (src.y = 0.0, 0.0 == src.z) )
  {
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
  }
  pSVECDotProductRet = PSVECDotProduct(&a, &src);
  if ( pSVECDotProductRet >= -1.0 )
  {
    if ( pSVECDotProductRet > 1.0 )
      pSVECDotProductRet = 1.0;
  }
  else
  {
    pSVECDotProductRet = -1.0;
  }
  acosRet = acos(pSVECDotProductRet);
  if ( acosRet > 0.0099999998 && acosRet < 3.131592750549316 )
  {
    PSVECCrossProduct(&a, &src, &a);
    PSMTXRotAxisRad(m, &a, rad);
    PSMTXConcat(m, pEm->mat_C, pEm->mat_C);
  }
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  cModel::partsWorldCalc(pEm);
  emRockAtkScrCk(pEm);
}

//======================================================================
// emRock_R1_Throw2
// FO: 0x001D7A90 | RVA: 0x001D8690 | VA: 0x005D8690 | address: VERIFIED
// 1.1.0 FO: 0x001D7BC0 | RVA: 0x001D87C0 | VA: 0x005D87C0 | code: same
// called by: nobody found
//======================================================================
void emRock_R1_Throw2(cEmRock *pEm)
{
  int throw_se_wait;
  uint8_t se_id_throw;
  uint8_t se_no_throw;
  Vec *p_pos;
  double pos_old_x;
  double v6;
  double pos_old_y;
  double v8;
  double pos_old_z;
  ATK_INFO *pAtk2;
  float z;
  float x;
  float scale;
  float rad;
  float throw_se_wait2;
  float atan2fRet;
  float src2;
  float sqrtfRet;
  float acosfRet;
  Vec b;
  Vec a_b;
  Vec pPos;
  Vec a;
  Vec pNorm;
  Vec src;
  float m[3][4];

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_15;
  }
  else
  {
    pEm->Timer_40C = 0.0;
    pEm->Timer2_410 = 180.0;
    pEm->Timer2_410 = 1.0 - pG->deltaTime_70 + 180.0;
    pEm->atari_2B4.m_flag_1A &= ~0x200u;
    pEm->atari_2B4.m_flag_1A &= ~0x100u;
    SndCall(6u, 0x49u, &pEm->pos_94, 0, 0, pEm);
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
  {
    throw_se_wait = pEm->throw_se_wait_49E;
    throw_se_wait2 = (float)throw_se_wait;
    pEm->Timer_40C = throw_se_wait2;
    if ( throw_se_wait > 1 )
      pEm->Timer_40C = throw_se_wait2 + 1.0 - pG->deltaTime_70;
    se_id_throw = pEm->se_id_throw_49B;
    if ( se_id_throw != 0xFF )
    {
      se_no_throw = pEm->se_no_throw_49C;
      if ( se_no_throw != 0xFF )
        pEm->seid_throw_440 = SndCall(se_id_throw, se_no_throw, &pEm->pos_94, pEm->em_id_throw_49D, 0, pEm);
    }
  }
  else
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
  if ( pEm->Timer2_410 <= 0.0 )
  {
    pEm->pos_94.x = pEm->mat_C[0][3];
    pEm->pos_94.y = pEm->mat_C[1][3];
    pEm->pos_94.z = pEm->mat_C[2][3];
    Matrix2AxisAngle(pEm->mat_C, &pEm->ang_A0);
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  }
  else
  {
    pEm->Timer2_410 = pEm->Timer2_410 - pG->deltaTime_70;
  }
LABEL_15:
  pEm->throw_v_484.y = pEm->throw_v_484.y - pG->deltaTime_70 * pEm->Gravity_41C;
  PSVECScale(&pEm->throw_v_484, &b, pG->deltaTime_70);
  p_pos = &pEm->pos_94;
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  pNorm.x = 0.0;
  pNorm.y = 0.0;
  pNorm.z = 0.0;
  cSatMgr::adjust(&EatMgr, &pNorm, &pEm->pos_old_110, &pEm->pos_94, pEm->Radius_418, 0x2001u, 0);
  if ( 0.0 == pNorm.x && 0.0 == pNorm.y && pNorm.z == 0.0 )
  {
    PSVECSubtract(&pEm->pos_94, &pEm->pos_old_110, &a_b);
    atan2fRet = atan2f(a_b.z, a_b.x);
    PSMTXRotRad(m, 0x79, atan2fRet);
    pos_old_x = p_pos->x - pEm->pos_old_110.x;
    v6 = pos_old_x * pos_old_x;
    pos_old_y = pEm->pos_94.y - pEm->pos_old_110.y;
    v8 = v6;
    pos_old_z = pEm->pos_94.z - pEm->pos_old_110.z;
    src2 = pos_old_y * pos_old_y + v8 + pos_old_z * pos_old_z;
    sqrtfRet = SQRTF(src2);
    if ( sqrtfRet > 500.0 )
      sqrtfRet = 500.0;
    rad = sqrtfRet * 0.002000000094994903 * 0.6283185482025146;
    a.x = 0.0;
    a.y = 1.0;
    src.z = 1.0;
    a.z = 0.0;
    src.x = 0.0;
    src.y = 0.0;
    PSMTXMultVecSR(m, &src, &src);
    if ( 0.0 == src.x && (src.y = 0.0, 0.0 == src.z) )
    {
      src.z = 0.0;
      src.y = 0.0;
      src.x = 0.0;
    }
    else
    {
      PSVECNormalize(&src, &src);
    }
    scale = PSVECDotProduct(&a, &src);
    acosfRet = acosf(scale);
    if ( acosfRet > 0.0099999998 && acosfRet < 3.131592750549316 )
    {
      PSVECCrossProduct(&a, &src, &a);
      PSMTXRotAxisRad(m, &a, rad);
      PSMTXConcat(m, pEm->mat_C, pEm->mat_C);
    }
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    cModel::partsWorldCalc(pEm);
    emRockAtkScrCk(pEm);
  }
  else
  {
    RootSumSquare3(&pEm->throw_v_484);
    C_VECReflect(&pEm->throw_v_484, &pNorm, &a_b);
    pAtk2 = pEm->pAtk_4FC;
    if ( pG->playerHpCur_4FB4 <= 0x1F4 )
      pAtk2->flag_A &= ~4u;
    else
      pAtk2->flag_A |= 4u;
    z = pEm->pos_94.z;
    x = p_pos->x;
    pPos.y = pEm->pos_94.y;
    pPos.x = x;
    pPos.y = pPos.y + 1000.0;
    pPos.z = z;
    PlWepHitCheck2(0, &pPos, &pPos, 0x12u, 3u, 5000.0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_4A8, pEm);
    if ( pNorm.y <= 0.69999999 )
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 1u, 2u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    else
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 1u, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(6u, 0x4Au, &pEm->pos_94, 0, 0, pEm);
    pEm->be_flag_4 &= ~2u;
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  }
}

//======================================================================
// plemDropEscAction
// FO: 0x001D80C0 | RVA: 0x001D8CC0 | VA: 0x005D8CC0 | address: VERIFIED
// 1.1.0 FO: 0x001D81F0 | RVA: 0x001D8DF0 | VA: 0x005D8DF0 | code: same
// address taken by: emRock_R1_Drop2
//======================================================================
void plemDropEscAction(cEmRock *pEm)
{
  pEm->Act_ck_4B6 = 1;
  pPL->m_DmgInfo_328.m_Timer_5 = 2;
  SetPlDamage(pEm, plemDropEscape);
}

//======================================================================
// plemDropFind
// FO: 0x001D8100 | RVA: 0x001D8D00 | VA: 0x005D8D00 | address: VERIFIED
// 1.1.0 FO: 0x001D8230 | RVA: 0x001D8E30 | VA: 0x005D8E30 | code: same
// address taken by: emRock_R1_Drop2
//======================================================================
void plemDropFind(cPlayer *pEm)
{
  cEm *pEmCatch;
  int r_no_2;

  pEmCatch = pEm->pEmCatch_3C0;
  pEm->pFile_380 = pEmCatch->pFile_380;
  r_no_2 = pEm->r_no_2_FE;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
    {
LABEL_3:
      pEm->pFile_380 = pEm->pFile2_384;
      return;
    }
  }
  else
  {
    pEm->m_Work0_408 = 25.0;
    pEm->m_Work0_408 = 1.0 - pG->deltaTime_70 + 25.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->m_Work0_408 <= 0.0 )
  {
    emRockDropCamMove();
  }
  else
  {
    pEm->m_Work0_408 = pEm->m_Work0_408 - pG->deltaTime_70;
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)LODWORD(pEmCatch[1].l_mat_3C[1][2]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    emRockPushCamMove((cEmRock *)pEm->pEmCatch_3C0);
  }
  if ( !MotionMove(pEm, 0) )
    goto LABEL_3;
  pG->Flags_STOP_0_170 &= ~SPF_KEY;
  EndPlDamage();
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// cEmRock::setFall
// FO: 0x001D8240 | RVA: 0x001D8E40 | VA: 0x005D8E40 | address: VERIFIED
// 1.1.0 FO: 0x001D8370 | RVA: 0x001D8F70 | VA: 0x005D8F70 | code: same
// called by: em2b_R1_Dm_Face
// call: __thiscall
//======================================================================
void cEmRock::setFall(cEmRock *this, ATK_INFO *pAtk)
{
  Vec *p_pos;
  float *mat;
  float y;
  float z;
  cEm *pEm_oya;
  double Radius;
  float m[3][4];

  this->throw_v_484.x = 0.0;
  this->throw_v_484.y = 0.0;
  p_pos = &this->pos_94;
  this->throw_v_484.z = 0.0;
  this->pos_94.x = this->mat_C[0][3];
  mat = this->mat_C[0];
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
  RotMatrix(this->mat_C, &this->ang_A0);
  PSMTXRotRad(m, 0x7A, 1.5707964);
  PSMTXConcat((const float (*)[4])mat, m, (float (*)[4])mat);
  TransMatrix((float (*)[4])mat, p_pos);
  y = p_pos->y;
  z = p_pos->z;
  this->pos_old_110.x = p_pos->x;
  this->pos_old_110.y = y;
  this->pos_old_110.z = z;
  pEm_oya = this->pEm_oya_434;
  if ( pEm_oya )
    this->pEm_old_428 = pEm_oya;
  this->pEm_oya_434 = 0;
  this->hp_324 = 1;
  YarareInitCube(this, 0.0, -400.0, 0.0, 400.0, 800.0, 400.0, 0, 1u);
  this->hp_324 = 1;
  if ( pAtk )
  {
    this->pAtk_4FC = pAtk;
  }
  else
  {
    Radius = this->Radius_418;
    this->pAtk_4FC = emRockAtk;
    emRockAtk[0].radius_0 = Radius;
  }
  *(uint32_t *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cEmRock::setThrow
// FO: 0x001D83E0 | RVA: 0x001D8FE0 | VA: 0x005D8FE0 | address: VERIFIED
// 1.1.0 FO: 0x001D8510 | RVA: 0x001D9110 | VA: 0x005D9110 | code: same
// called by: em2b_R1_ThrowRock
// call: __thiscall
//======================================================================
void cEmRock::setThrow(cEmRock *this, Vec *pSpd, ATK_INFO *pAtk)
{
  float y;
  float z;
  double fRand1Ret;
  cEm *pEm_oya;
  double x;
  double v9;
  float pos_y;
  float pos_z;
  cEm *pEm_oya2;
  double Radius;
  float atan2fRet;
  Vec src;
  float m[3][4];

  if ( pSpd )
  {
    y = pSpd->y;
    z = pSpd->z;
    src.x = pSpd->x;
    src.y = y;
    src.z = z;
  }
  else
  {
    src.x = fRand1_1() * 10.0 + 20.0;
    src.y = fRand1_1() * 10.0 + 75.0;
    fRand1Ret = fRand1_1();
    pEm_oya = this->pEm_oya_434;
    src.z = fRand1Ret * 10.0 + 350.0;
    if ( pEm_oya )
      PSMTXMultVecSR(pEm_oya->mat_C, &src, &src);
    else
      PSMTXMultVecSR(this->mat_C, &src, &src);
  }
  x = src.x;
  this->throw_v_484.x = src.x;
  this->throw_v_484.y = src.y;
  v9 = src.z;
  this->throw_v_484.z = src.z;
  this->ang_A0.x = 0.0;
  atan2fRet = atan2f(v9, x);
  this->ang_A0.y = atan2fRet;
  this->ang_A0.z = 0.0;
  this->pos_94.x = this->mat_C[0][3];
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
  RotMatrix(this->mat_C, &this->ang_A0);
  PSMTXRotRad(m, 0x7A, 1.5707964);
  PSMTXConcat(this->mat_C, m, this->mat_C);
  TransMatrix(this->mat_C, &this->pos_94);
  pos_y = this->pos_94.y;
  pos_z = this->pos_94.z;
  this->pos_old_110.x = this->pos_94.x;
  this->pos_old_110.y = pos_y;
  this->pos_old_110.z = pos_z;
  pEm_oya2 = this->pEm_oya_434;
  if ( pEm_oya2 )
    this->pEm_old_428 = pEm_oya2;
  this->pEm_oya_434 = 0;
  this->hp_324 = 1;
  YarareInitCube(this, 0.0, -400.0, 0.0, 400.0, 800.0, 400.0, 0, 1u);
  this->hp_324 = 1;
  if ( pAtk )
  {
    this->pAtk_4FC = pAtk;
  }
  else
  {
    Radius = this->Radius_418;
    this->pAtk_4FC = emRockAtk;
    emRockAtk[0].radius_0 = Radius;
  }
  *(uint32_t *)&this->r_no_0_FC = 0x401;
}

//======================================================================
// cEmRock::setThrow2
// FO: 0x001D8650 | RVA: 0x001D9250 | VA: 0x005D9250 | address: VERIFIED
// 1.1.0 FO: 0x001D8780 | RVA: 0x001D9380 | VA: 0x005D9380 | code: same
// called by: cCatapult214::throwRock, cCatapult::throwRock
// call: __thiscall
//======================================================================
void cEmRock::setThrow2(cEmRock *this, Vec *pSpd, ATK_INFO *pAtk)
{
  float y;
  float z;
  double fRand1Ret;
  cEm *pEm_oya;
  double x;
  double v9;
  float pos_y;
  float pos_z;
  cEm *pEm_oya2;
  double Radius;
  float atan2fRet;
  Vec src;
  float m[3][4];

  if ( pSpd )
  {
    y = pSpd->y;
    z = pSpd->z;
    src.x = pSpd->x;
    src.y = y;
    src.z = z;
  }
  else
  {
    src.x = fRand1_1() * 10.0 + 20.0;
    src.y = fRand1_1() * 10.0 + 75.0;
    fRand1Ret = fRand1_1();
    pEm_oya = this->pEm_oya_434;
    src.z = fRand1Ret * 10.0 + 350.0;
    if ( pEm_oya )
      PSMTXMultVecSR(pEm_oya->mat_C, &src, &src);
    else
      PSMTXMultVecSR(this->mat_C, &src, &src);
  }
  x = src.x;
  this->throw_v_484.x = src.x;
  this->throw_v_484.y = src.y;
  v9 = src.z;
  this->throw_v_484.z = src.z;
  this->ang_A0.x = 0.0;
  atan2fRet = atan2f(v9, x);
  this->ang_A0.y = atan2fRet;
  this->ang_A0.z = 0.0;
  this->pos_94.x = this->mat_C[0][3];
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
  RotMatrix(this->mat_C, &this->ang_A0);
  PSMTXRotRad(m, 0x7A, 1.5707964);
  PSMTXConcat(this->mat_C, m, this->mat_C);
  TransMatrix(this->mat_C, &this->pos_94);
  pos_y = this->pos_94.y;
  pos_z = this->pos_94.z;
  this->pos_old_110.x = this->pos_94.x;
  this->pos_old_110.y = pos_y;
  this->pos_old_110.z = pos_z;
  pEm_oya2 = this->pEm_oya_434;
  if ( pEm_oya2 )
    this->pEm_old_428 = pEm_oya2;
  this->pEm_oya_434 = 0;
  this->hp_324 = 1;
  YarareInitCube(this, 0.0, -400.0, 0.0, 400.0, 800.0, 400.0, 0, 1u);
  this->hp_324 = 1;
  if ( pAtk )
  {
    this->pAtk_4FC = pAtk;
  }
  else
  {
    Radius = this->Radius_418;
    this->pAtk_4FC = emRockAtk;
    emRockAtk[0].radius_0 = Radius;
  }
  *(uint32_t *)&this->r_no_0_FC = 0x501;
}

//======================================================================
// plemRockEscape
// FO: 0x001D88C0 | RVA: 0x001D94C0 | VA: 0x005D94C0 | address: VERIFIED
// 1.1.0 FO: 0x001D89F0 | RVA: 0x001D95F0 | VA: 0x005D95F0 | code: same
// address taken by: emRock_R1_Roll
//======================================================================
void plemRockEscape(cPlayer *pEm)
{
  cEm *pEmCatch;
  char curRoomId;
  double v3;
  uint8_t rndRet;
  uint8_t dynamicDifficultyLevel;
  int v6;
  double v7;
  int32_t v8;
  uint16_t *z_low;
  double v10;
  int32_t Work3;
  cParts *PartsPtr;
  cParts *part;
  bool flag;
  float v15;
  float v16;
  uint16_t *pMot;
  float pMota;
  float pMotb;
  float v20;
  float Fwork0;
  int v22;
  float v23;
  float v24;
  float start_seq_frame;
  Vec vec2;

  pEmCatch = pEm->pEmCatch_3C0;
  pEm->pFile_380 = pEmCatch->pFile_380;
  pMot = (uint16_t *)LODWORD(pEmCatch[1].r_scale_B8.y);
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      pEm->m_Work0_408 = 85.0;
      pEm->m_Work0_408 = 1.0 - pG->deltaTime_70 + 85.0;
      Cockpit::lifeMeterDisp(&Cckpt, 0);
      cPlWep::setTrans(pEm->Wep_7D8, 0, 0);
      curRoomId = pG->curRoomId_4FAC;
      if ( curRoomId == 6 )
      {
        pPL->pos_94.x = 28428.0;
        pPL->pos_94.y = -5465.0;
        pPL->pos_94.z = 2765.0;
        v3 = -1.99;
      }
      else if ( curRoomId == 0xA )
      {
        pPL->pos_94.x = -38340.0;
        pPL->pos_94.y = 5111.0;
        pPL->pos_94.z = 68313.0;
        v3 = -1.86;
      }
      else
      {
        pPL->pos_94.x = 57947.0;
        pPL->pos_94.y = 3273.0;
        pPL->pos_94.z = -27900.0;
        v3 = 1.67;
      }
      ++pEm->r_no_2_FE;
      pEm->ang_A0.y = v3;
      goto LABEL_8;
    case 1:
LABEL_8:
      pEm->m_DmgInfo_328.m_Timer_5 = 0x1E;
      if ( pEm->m_Work0_408 <= 0.0 )
      {
        emRockPushCamMove2();
        cActionButton::setWii(
          &ActBtn,
          ACT_SPRINT,
          SCE_PRIO_5,
          0,
          0,
          ACTCTR_ENFORCE_EXEC,
          DISP_A_RAPID,
          DISP_A_RAPID,
          ACT_FUNC_NORMAL,
          0);
        if ( MotionMove(pEm, 0) )
          ++pEm->r_no_2_FE;
      }
      else
      {
        pEm->m_Work0_408 = pEm->m_Work0_408 - pG->deltaTime_70;
        emRockPushCamMove((cEmRock *)pEm->pEmCatch_3C0);
        MotionSetCore(
          pEm,
          &pEm->Motion_1D8,
          (uint16_t *)LODWORD(pEmCatch[1].scale_AC.z),
          (uint16_t *)LODWORD(pEmCatch[1].r_scale_B8.x),
          0,
          (MOTION_FLAGS_mb)1u,
          0.0,
          0);
        v20 = Muku(&pEm->pos_94, &pEm->pEmCatch_3C0->pos_94, pEm->ang_A0.y, 3.1415927) + pEm->ang_A0.y;
        pEm->ang_A0.y = v20;
        pEm->ang_A0.y = LIMIT_ANGLE(v20);
        MotionMove(pEm, 0);
      }
      break;
    case 2:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)LODWORD(pEmCatch[1].r_scale_B8.y),
        (uint16_t *)LODWORD(pEmCatch[1].r_scale_B8.z),
        0xAu,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      pEm->m_Work0_408 = 0.0;
      pEm->m_Work1_42C = 0;
      pEm->m_Work2_430 = 0;
      pEm->m_Work3_434 = plemRockSetEscapeRoute();
      pEm->m_Work4_418 = 0.0;
      pEm->m_Work5_43C = 0.0;
      pEm->m_Work6_440 = 0;
      rndRet = Rnd();
      pEm->m_Fwork0_448 = 0.1;
      pEm->m_Work7_444 = rndRet & 1;
      BYTE2(pEmCatch[1].scale_AC.x) = 0;
      ++pEm->r_no_2_FE;
      goto LABEL_13;
    case 3:
LABEL_13:
      plemRockEscapeCamMove(pEm, pEm->m_Fwork0_448);
      Fwork0 = pG->deltaTime_70 * 0.05000000074505806 + pEm->m_Fwork0_448;
      pEm->m_Fwork0_448 = Fwork0;
      if ( Fwork0 > 1.0 )
        pEm->m_Fwork0_448 = 1.0;
      dynamicDifficultyLevel = pG->dynamicDifficultyLevel_4F98;
      v6 = 8;
      v22 = 8;
      if ( dynamicDifficultyLevel < 2u )
      {
        v6 = 0xC;
        v22 = 0xC;
      }
      if ( dynamicDifficultyLevel < 4u )
      {
        v6 = 0xA;
        v22 = 0xA;
      }
      if ( dynamicDifficultyLevel > 6u )
      {
        v6 = 7;
        v22 = 7;
      }
      if ( dynamicDifficultyLevel >= 0xAu )
      {
        v6 = 5;
        v22 = 5;
      }
      pEm->m_Work4_418 = pG->deltaTime_70 + pEm->m_Work4_418;
      if ( (double)v22 >= pEm->m_Work4_418 )
      {
        v7 = 0.0;
      }
      else
      {
        FixedFrame::operator=(&pEm->m_Work4_418, v6);
        v23 = pEm->m_Work0_408 - pG->deltaTime_70 * 5.0;
        pEm->m_Work0_408 = v23;
        v7 = 0.0;
        if ( v23 < 0.0 )
          pEm->m_Work0_408 = 0.0;
      }
      v8 = (int)(pEm->m_Work0_408 / 20.0);
      if ( v8 > 7 )
        v8 = 7;
      if ( v8 != pEm->m_Work1_42C )
      {
        pEm->m_Work1_42C = v8;
        switch ( v8 )
        {
          case 1:
            z_low = (uint16_t *)LODWORD(pEmCatch[1].mtx_C4[0][0]);
            break;
          case 2:
            z_low = (uint16_t *)LODWORD(pEmCatch[1].mtx_C4[0][1]);
            break;
          case 3:
            z_low = (uint16_t *)LODWORD(pEmCatch[1].mtx_C4[0][2]);
            break;
          case 4:
            z_low = (uint16_t *)LODWORD(pEmCatch[1].mtx_C4[0][3]);
            break;
          case 5:
            z_low = (uint16_t *)LODWORD(pEmCatch[1].mtx_C4[1][0]);
            break;
          case 6:
            z_low = (uint16_t *)LODWORD(pEmCatch[1].mtx_C4[1][1]);
            break;
          case 7:
            z_low = (uint16_t *)LODWORD(pEmCatch[1].mtx_C4[1][2]);
            break;
          default:
            z_low = (uint16_t *)LODWORD(pEmCatch[1].r_scale_B8.z);
            break;
        }
        v15 = (float)*z_low;
        v24 = pEm->Motion_1D8.Seq_frame_B8 / (double)pEm->Motion_1D8.Seq_frame_num_BC;
        v10 = v15;
        v16 = v24 * v15;
        start_seq_frame = v16 + pG->deltaTime_70;
        if ( start_seq_frame >= v10 )
          start_seq_frame = v7;
        MotionSetCore(pEm, &pEm->Motion_1D8, pMot, z_low, pEm->Motion_1D8.Hokan_cnt_C5, (MOTION_FLAGS_mb)5u, start_seq_frame, 0);
      }
      if ( KeyTrgCheck(KEY_A) )
      {
        pEm->m_Work0_408 = pEm->m_Work4_418 + pEm->m_Work0_408;
        pEm->m_Work4_418 = 0.0;
        if ( pEm->m_Work0_408 > 159.0 )
        {
          pEm->m_Work0_408 = 159.0;
          pEm->m_Work0_408 = 1.0 - pG->deltaTime_70 + 159.0;
        }
      }
      Work3 = pEm->m_Work3_434;
      if ( Work3 != 0xFFFFFFFF )
      {
        RouteCkToPos(pEm, &pG->pEmi_4F30->Data_8[Work3].Pos_4, &vec2, 0, 0);
        pMota = pG->deltaTime_70 * 0.02454369328916073;
        pMotb = Muku(&pEm->pos_94, &vec2, pEm->ang_A0.y, pMota) + pEm->ang_A0.y;
        pEm->ang_A0.y = pMotb;
        pEm->ang_A0.y = LIMIT_ANGLE(pMotb);
      }
      MotionMove(pEm, 0);
      if ( !pEm->m_Work6_440 )
      {
        if ( plemRockEscapeCk(pEm) )
          pEm->m_Work6_440 = 1;
        if ( !pEm->m_Work6_440 )
          goto LABEL_53;
      }
      if ( !BYTE2(pEmCatch[1].scale_AC.x) )
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_5,
          plemRockEscAction,
          (int)pEm,
          ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
          (ActionButton::DISP_FLAG)(4 - (pEm->m_Work7_444 != 0)),
          DISP_A_B,
          ACT_FUNC_NORMAL,
          0);
      else
LABEL_53:
        cActionButton::setWii(
          &ActBtn,
          ACT_SPRINT,
          SCE_PRIO_5,
          0,
          0,
          ACTCTR_ENFORCE_EXEC,
          DISP_A_RAPID,
          DISP_A_RAPID,
          ACT_FUNC_NORMAL,
          0);
      break;
    case 4:
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)LODWORD(pEmCatch[1].mtx_C4[1][3]),
        0,
        3u,
        (MOTION_FLAGS_mb)(LODWORD(pEm->m_Work5_43C) != 0 ? 0x41 : 1),
        0.0,
        0);
      pEm->m_Work0_408 = 20.0;
      pEm->m_Work0_408 = 1.0 - pG->deltaTime_70 + 20.0;
      PartsPtr = cModel::getPartsPtr(pEm, 4);
      SndCall(1u, 0x48u, &PartsPtr->world_70, 0, 0, pEm);
      part = cModel::getPartsPtr(pEm, 4);
      SndCall(1u, 0x11u, &part->world_70, 0, 0, pEm);
      ++pEm->r_no_2_FE;
      goto LABEL_55;
    case 5:
LABEL_55:
      if ( pEm->m_Work0_408 <= 0.0 )
      {
        plemRockEscapeCamMove2(pEm, LODWORD(pEm->m_Work5_43C));
      }
      else
      {
        pEm->m_Work0_408 = pEm->m_Work0_408 - pG->deltaTime_70;
        plemRockEscapeCamMove(pEm, 1.0);
      }
      flag = pEm->Motion_1D8.Seq_frame_B8 > 11.7;
      pEm->m_DmgInfo_328.m_Timer_5 = 0x78;
      if ( flag && pEm->Motion_1D8.Seq_frame_B8 < 12.3 )
      {
        EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SndCall(5u, 5u, &pEm->pos_94, 0, 0, pEm);
      }
      if ( MotionMove(pEm, 0) )
      {
        pG->Flags_STOP_0_170 &= ~SPF_KEY;
        Cockpit::lifeMeterDisp(&Cckpt, 1);
        cPlWep::setTrans(pEm->Wep_7D8, 1, 0);
        cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
        EndPlDamage();
      }
      break;
    default:
      break;
  }
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// emRockRunDownCk
// FO: 0x001D92F0 | RVA: 0x001D9EF0 | VA: 0x005D9EF0 | address: VERIFIED
// 1.1.0 FO: 0x001D9420 | RVA: 0x001DA020 | VA: 0x005DA020 | code: same
// called by: emRock_R1_Roll
//======================================================================
void emRockRunDownCk(cEmRock *pEm)
{
  uint32_t v1;
  cParts *i;
  float *v3;
  double v4;
  double v5;
  double v6;
  double v7;
  double v8;
  float v9;
  float v10;

  v1 = 0;
  for ( i = cModel::getPartsPtr(pEm, 0); v1 < EmMgr.m_nArray_8; ++v1 )
  {
    v3 = (float *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
    if ( ((uint32_t)v3[1] & 0x201) == 1
      && IsGanado(*((uint8_t *)v3 + 0x100))
      && *((int16_t *)v3 + 0x192) > 0
      && v3 != (float *)pEm )
    {
      v9 = v3[0x26] + 1000.0;
      v4 = i->world_70.z - v3[0x27];
      v5 = i->world_70.y - v9;
      v6 = v5 * v5;
      v7 = i->world_70.x - v3[0x25];
      v10 = v7 * v7 + v6 + v4 * v4;
      v8 = pEm->Radius_418 * 1.5;
      if ( v10 < v8 * v8 )
      {
        *((uint16_t *)v3 + 0x192) = 0;
        *((uint32_t *)v3 + 0x3F) = 0x403;
      }
    }
  }
}

//======================================================================
// emRockPushCk
// FO: 0x001D9450 | RVA: 0x001DA050 | VA: 0x005DA050 | address: VERIFIED
// 1.1.0 FO: 0x001D9580 | RVA: 0x001DA180 | VA: 0x005DA180 | code: same
// called by: emRock_R1_Drop2, emRock_R1_Roll
// call: void __usercall emRockPushCk(cEmRock *pEm, uint32_t frame@<edi>)
//======================================================================
void emRockPushCk(cEmRock *pEm, uint32_t frame)
{
  uint32_t v2;
  cModel *pEm2;
  double frame2;
  uint16_t *Mot_tbl;
  float start_seq_frame;
  uint32_t i;
  cEmRock *pEma;

  v2 = 0;
  pEma = 0;
  for ( i = 0; v2 < EmMgr.m_nArray_8; i = v2 )
  {
    pEm2 = (cEm *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C);
    if ( (pEm2->be_flag_4 & 0x201) == 1 && IsGanado(pEm2->id_100) && BYTE1(pEm2[1].world_70.x) == 0x1C )
    {
      if ( pEma == (cEmRock *)1 )
      {
        frame2 = (double)frame;
        Mot_tbl = pEm->Mot_tbl_4BC[0xE];
      }
      else
      {
        frame2 = (double)frame;
        if ( pEma == (cEmRock *)2 )
          Mot_tbl = pEm->Mot_tbl_4BC[0xF];
        else
          Mot_tbl = pEm->Mot_tbl_4BC[0xD];
      }
      start_seq_frame = frame2;
      MotionSetCore(pEm2, &pEm2->Motion_1D8, Mot_tbl, 0, 3u, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
      pEma = (cEmRock *)((char *)pEma + 1);
      if ( (uint32_t)pEma > 2 )
        pEma = 0;
      LODWORD(pEm2[1].scale_AC.x) |= 1u;
      pEm2->be_flag_4 |= 2u;
    }
    v2 = i + 1;
  }
}

//======================================================================
// emRockDropHitCk
// FO: 0x001D95A0 | RVA: 0x001DA1A0 | VA: 0x005DA1A0 | address: VERIFIED
// 1.1.0 FO: 0x001D96D0 | RVA: 0x001DA2D0 | VA: 0x005DA2D0 | code: same
// called by: emRock_R1_Drop
// call: BOOL __usercall emRockDropHitCk@<eax>(cEmRock *pEm@<esi>)
//======================================================================
BOOL emRockDropHitCk(cEmRock *pEm)
{
  cParts *PartsPtr;
  double pos_z;
  double pos_x;
  double v5;
  double pos_y;
  double v7;
  float v8;

  if ( pG->playerHpCur_4FB4 <= 0 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pPL->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( !pEm->Mot_pldie_450 )
    return 0;
  PartsPtr = cModel::getPartsPtr(pEm, 0);
  pos_z = PartsPtr->world_70.z - pPL->pos_94.z;
  pos_x = PartsPtr->world_70.x - pPL->pos_94.x;
  v5 = pos_x * pos_x;
  pos_y = PartsPtr->world_70.y - pPL->pos_94.y;
  v7 = pEm->Radius_418 + 1000.0;
  v8 = pos_y * pos_y + v5 + pos_z * pos_z;
  if ( v8 > v7 * v7 )
    return 0;
  SetPlDamage(pEm, plemDropDie);
  return 1;
}

//======================================================================
// emRockDropHitCkSub
// FO: 0x001D9680 | RVA: 0x001DA280 | VA: 0x005DA280 | address: VERIFIED
// 1.1.0 FO: 0x001D97B0 | RVA: 0x001DA3B0 | VA: 0x005DA3B0 | code: same
// called by: emRock_R1_Drop
// call: BOOL __usercall emRockDropHitCkSub@<eax>(cEmRock *pEm@<esi>)
//======================================================================
BOOL emRockDropHitCkSub(cEmRock *pEm)
{
  cParts *PartsPtr;
  double pos_z;
  double pos_x;
  double v5;
  double pos_y;
  double v7;
  float v8;

  if ( !pSUB )
    return 0;
  if ( pG->subHpCur_4FB8 <= 0 )
    return 0;
  if ( pSUB->m_DmgInfo_328.m_Flag_4 )
    return 0;
  if ( pSUB->m_DmgInfo_328.m_Timer_5 )
    return 0;
  if ( !pEm->Mot_subdie_454 )
    return 0;
  if ( pG->subCostume_4FCB == 2 )
    return 0;
  PartsPtr = cModel::getPartsPtr(pEm, 0);
  pos_z = PartsPtr->world_70.z - pSUB->pos_94.z;
  pos_x = PartsPtr->world_70.x - pSUB->pos_94.x;
  v5 = pos_x * pos_x;
  pos_y = PartsPtr->world_70.y - pSUB->pos_94.y;
  v7 = pEm->Radius_418 + 1000.0;
  v8 = pos_y * pos_y + v5 + pos_z * pos_z;
  if ( v8 > v7 * v7 )
    return 0;
  SetSubDamage(pEm, subemDropDie);
  return 1;
}

//======================================================================
// emRockDropHitCkEm2b
// FO: 0x001D9770 | RVA: 0x001DA370 | VA: 0x005DA370 | address: VERIFIED
// 1.1.0 FO: 0x001D98A0 | RVA: 0x001DA4A0 | VA: 0x005DA4A0 | code: same
// called by: emRock_R1_Drop
//======================================================================
BOOL emRockDropHitCkEm2b(cEmRock *pEm)
{
  int v1;
  cParts *PartsPtr;
  cEmRock *emRock;
  cParts *part;
  double world_z;
  double world_x;
  double v7;
  double world_y;
  double v9;
  float v11;

  v1 = 0;
  PartsPtr = cModel::getPartsPtr(pEm, 0);
  if ( !EmMgr.m_nArray_8 )
    return 0;
  while ( 1 )
  {
    emRock = (cEmRock *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C);
    if ( (emRock->be_flag_4 & 0x201) == 1 && emRock->id_100 == EM_EL_GIGANTE && emRock->hp_324 > 0 && emRock != pEm )
    {
      part = cModel::getPartsPtr((cModel *)((char *)EmMgr.m_Array_4 + v1 * EmMgr.m_blockSize_C), 2);
      world_z = part->world_70.z - PartsPtr->world_70.z;
      world_x = part->world_70.x - PartsPtr->world_70.x;
      v7 = world_x * world_x;
      world_y = part->world_70.y - PartsPtr->world_70.y;
      v11 = world_y * world_y + v7 + world_z * world_z;
      v9 = pEm->Radius_418 + 2000.0;
      if ( v11 < v9 * v9 )
        break;
    }
    if ( ++v1 >= EmMgr.m_nArray_8 )
      return 0;
  }
  if ( (emRock->flag_3D0 & 8) == 0 )
    *(uint32_t *)&emRock->r_no_0_FC = 0x402;
  return 1;
}

//======================================================================
// emRock_R1_Roll
// FO: 0x001D9880 | RVA: 0x001DA480 | VA: 0x005DA480 | address: VERIFIED
// 1.1.0 FO: 0x001D99B0 | RVA: 0x001DA5B0 | VA: 0x005DA5B0 | code: same
// called by: nobody found
//======================================================================
void emRock_R1_Roll(cEmRock *pEm)
{
  double v1;
  Vec *p_pos;
  double ang_y;
  float *p_Roll_wait;
  float y;
  float z;
  double pos_old_x;
  double v8;
  double pos_old_y;
  double v10;
  double pos_old_z;
  float rad;
  float v13;
  float v14;
  float atan2fRet;
  float src2;
  float sqrtfRet;
  float pSVECDotProductRet;
  float acosRet;
  Vec b;
  Vec a_b;
  Vec pOfs;
  Vec a;
  Vec src;
  float m[3][4];

  v1 = 0.0;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
    {
LABEL_3:
      pEm->throw_v_484.y = pEm->throw_v_484.y - pG->deltaTime_70 * 10.0;
      PSVECScale(&pEm->throw_v_484, &b, pG->deltaTime_70);
      p_pos = &pEm->pos_94;
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      if ( pEm->Bound_wait_430 <= 0.0 )
      {
        v13 = cSatMgr::getFloor(&EatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0) + pEm->Radius_418;
        if ( v13 > (double)pEm->pos_94.y )
        {
          pEm->pos_94.y = v13;
          v14 = pEm->throw_v_484.y * -0.5;
          pEm->throw_v_484.y = v14;
          if ( v14 > 50.0 )
          {
            y = pEm->pos_94.y;
            z = pEm->pos_94.z;
            pOfs.x = p_pos->x;
            pOfs.y = y;
            pOfs.y = y - pEm->Radius_418;
            pOfs.z = z;
            EstSet_0(0, 0xFFFFFFFF, &pOfs, 0, 0xCCu, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
            SndCall(6u, 7u, &pEm->pos_94, 0, 0, pEm);
            if ( !pEm->First_bound_4B5 )
            {
              pEm->First_bound_4B5 = 1;
              pEm->throw_v_484.x = 0.0;
              pEm->throw_v_484.z = 0.0;
            }
          }
        }
      }
      else
      {
        pEm->Bound_wait_430 = pEm->Bound_wait_430 - pG->deltaTime_70;
      }
      emRockRollHitCk(pEm);
      emRockRunDownCk(pEm);
      PSVECSubtract(&pEm->pos_94, &pEm->pos_old_110, &a_b);
      atan2fRet = atan2f(a_b.z, a_b.x);
      PSMTXRotRad(m, 0x79, atan2fRet);
      pos_old_x = p_pos->x - pEm->pos_old_110.x;
      v8 = pos_old_x * pos_old_x;
      pos_old_y = pEm->pos_94.y - pEm->pos_old_110.y;
      v10 = v8;
      pos_old_z = pEm->pos_94.z - pEm->pos_old_110.z;
      src2 = pos_old_y * pos_old_y + v10 + pos_old_z * pos_old_z;
      sqrtfRet = SQRTF(src2);
      if ( sqrtfRet > 500.0 )
        sqrtfRet = 500.0;
      rad = sqrtfRet * 0.002000000094994903 * 0.3141592741012573;
      a.x = 0.0;
      a.y = 1.0;
      src.z = 1.0;
      a.z = 0.0;
      src.x = 0.0;
      src.y = 0.0;
      PSMTXMultVecSR(m, &src, &src);
      if ( 0.0 == src.x && (src.y = 0.0, 0.0 == src.z) )
      {
        src.z = 0.0;
        src.y = 0.0;
        src.x = 0.0;
      }
      else
      {
        PSVECNormalize(&src, &src);
      }
      pSVECDotProductRet = PSVECDotProduct(&a, &src);
      if ( pSVECDotProductRet >= -1.0 )
      {
        if ( pSVECDotProductRet > 1.0 )
          pSVECDotProductRet = 1.0;
      }
      else
      {
        pSVECDotProductRet = -1.0;
      }
      acosRet = acos(pSVECDotProductRet);
      if ( acosRet > 0.0099999998 && acosRet < 3.131592750549316 )
      {
        PSVECCrossProduct(&a, &src, &a);
        PSMTXRotAxisRad(m, &a, rad);
        PSMTXConcat(m, pEm->mat_C, pEm->mat_C);
      }
      TransMatrix(pEm->mat_C, &pEm->pos_94);
      cModel::partsWorldCalc(pEm);
      emRockAtkScrCk(pEm);
      return;
    }
  }
  else
  {
    KeyStop(0xF12000EFCF1000uLL);
    if ( !emRockSetRollRoute(pEm) )
    {
      pEm->pos_94.x = pEm->mat_C[0][3];
      pEm->pos_94.y = pEm->mat_C[1][3];
      pEm->pos_94.z = pEm->mat_C[2][3];
      Matrix2AxisAngle(pEm->mat_C, &pEm->ang_A0);
      *(uint32_t *)&pEm->r_no_0_FC = 1;
      return;
    }
    switch ( LOBYTE(pG->curRoomId_4FAC) )
    {
      case 4:
        SndStrReq(1, 0x3E, 0x80000003, 0, 0, 0.0);
        break;
      case 6:
        SndStrReq(1, 0x3C, 0x80000003, 0, 0, 0.0);
        break;
      case 0xA:
        SndStrReq(1, 0x3D, 0x80000003, 0, 0, 0.0);
        break;
    }
    emRockPushCk(pEm, 0);
    ang_y = pEm->ang_A0.y;
    pEm->atari_2B4.m_flag_1A &= ~0x200u;
    pPL->ang_A0.y = ang_y;
    SetPlDamage(pEm, plemRockEscape);
    v1 = 0.0;
    pEm->throw_v_484.x = 0.0;
    pEm->throw_v_484.y = 0.0;
    pEm->throw_v_484.z = 0.0;
    pEm->Roll_wait_444 = 75.0;
    pEm->Roll_wait_444 = 1.0 - pG->deltaTime_70 + 75.0;
    if ( HIBYTE(pG->curRoomId_4FAC) == 1 && LOBYTE(pG->curRoomId_4FAC) == 4 )
    {
      pEm->First_bound_4B5 = 1;
      pEm->Bound_wait_430 = 0.0;
    }
    else
    {
      pEm->First_bound_4B5 = 0;
      pEm->Bound_wait_430 = 25.0;
      pEm->Bound_wait_430 = 1.0 - pG->deltaTime_70 + 25.0;
    }
    ++pEm->r_no_2_FE;
  }
  p_Roll_wait = &pEm->Roll_wait_444;
  if ( v1 >= pEm->Roll_wait_444 )
  {
    if ( emRockSetRollSpd(pEm) )
    {
      SndStop(pEm->Seid_4B8, 0);
      SndCall(6u, 6u, &pEm->pos_94, 0, 0, pEm);
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 1u, 0x1Fu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      pEm->be_flag_4 &= ~2u;
      *(uint32_t *)&pEm->r_no_0_FC = 0x101;
      return;
    }
    goto LABEL_3;
  }
  *p_Roll_wait = *p_Roll_wait - pG->deltaTime_70;
  if ( FixedFrame::operator==(p_Roll_wait, 0) )
    pEm->Seid_4B8 = SndCall(6u, 5u, &pEm->pos_94, 0, 0, pEm);
}
// 1DA5B0: could not find valid save-restore pair for ebx

//======================================================================
// emRock_R1_Drop
// FO: 0x001D9FC0 | RVA: 0x001DABC0 | VA: 0x005DABC0 | address: VERIFIED
// 1.1.0 FO: 0x001DA0F0 | RVA: 0x001DACF0 | VA: 0x005DACF0 | code: same
// called by: nobody found
//======================================================================
void emRock_R1_Drop(cEmRock *pEm)
{
  cParts *PartsPtr;

  switch ( pEm->r_no_2_FE )
  {
    case 0:
      pEm->atari_2B4.m_flag_1A &= ~0x200u;
      MotionSetCore(pEm, &pEm->Motion_1D8, pEm->Mot_wait_448, 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionMove(pEm, 0);
      if ( (pEm->flag_3D0 & 1) == 0 )
        goto LABEL_13;
      ++pEm->r_no_2_FE;
LABEL_5:
      MotionSetCore(pEm, &pEm->Motion_1D8, pEm->Mot_drop_44C, 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NONE, pEm->EffKindId_4A8, pEm, 0);
      SndCall(6u, 8u, &pEm->pos_94, 0, 0, pEm);
      pEm->Timer_40C = 37.0;
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 37.0;
      ++pEm->r_no_2_FE;
LABEL_6:
      if ( pEm->Timer_40C <= 0.0 )
        goto LABEL_11;
      pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
      emRockDropHitCk(pEm);
      emRockDropHitCkSub(pEm);
      if ( emRockDropHitCkEm2b(pEm) )
      {
        pEm->be_flag_4 &= ~2u;
        pEm->atari_2B4.m_flag_1A &= ~0x200u;
        pEm->hp_324 = 0;
        *(uint32_t *)&pEm->r_no_0_FC = 0x101;
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_4A8, pEm);
        PartsPtr = cModel::getPartsPtr(pEm, 0);
        EstSet_0(0, 0xFFFFFFFF, &PartsPtr->world_70, 0, 1u, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SndCall(6u, 7u, &pEm->pos_94, 0, 0, pEm);
        cModel::partsWorldCalc(pEm);
      }
      else
      {
        if ( FixedFrame::operator==(&pEm->Timer_40C, 0) )
        {
          SndCall(6u, 7u, &pEm->pos_94, 0, 0, pEm);
          pEm->atari_2B4.m_flag_1A |= 0x200u;
        }
LABEL_11:
        if ( MotionMove(pEm, 0) )
          ++pEm->r_no_2_FE;
LABEL_13:
        cModel::partsWorldCalc(pEm);
      }
      return;
    case 2:
      goto LABEL_5;
    case 3:
      goto LABEL_6;
    default:
      goto LABEL_13;
  }
}

//======================================================================
// emRock_R1_Drop2
// FO: 0x001DA270 | RVA: 0x001DAE70 | VA: 0x005DAE70 | address: VERIFIED
// 1.1.0 FO: 0x001DA3A0 | RVA: 0x001DAFA0 | VA: 0x005DAFA0 | code: same
// called by: nobody found
//======================================================================
void emRock_R1_Drop2(cEmRock *pEm)
{
  uint8_t r_no_2;
  Vec *p_pos;
  float *p_Timer;
  ActionButton::DISP_FLAG dispFlag2;
  ActionButton::DISP_FLAG dispFlagWii;

  r_no_2 = pEm->r_no_2_FE;
  switch ( r_no_2 )
  {
    case 0:
      pEm->atari_2B4.m_flag_1A &= ~0x200u;
      pEm->r_no_2_FE = r_no_2 + 1;
      goto LABEL_3;
    case 1:
LABEL_3:
      MotionSetCore(pEm, &pEm->Motion_1D8, pEm->Mot_drop_44C, 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      MotionMove(pEm, 0);
      if ( (pEm->flag_3D0 & 1) == 0 || pG->playerHpCur_4FB4 <= 0 )
        goto LABEL_9;
      KeyStop(0xF12000EFCF1000uLL);
      ++pEm->r_no_2_FE;
LABEL_6:
      pEm->Timer_40C = 25.0;
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 25.0;
      emRockPushCk(pEm, 0x32u);
      pPL->ang_A0.y = -0.1;
      p_pos = &pPL->pos_94;
      pPL->pos_94.x = -4924.0;
      pPL->pos_94.y = -11950.0;
      pPL->pos_94.z = -14770.0;
      cModel::setPos(pPL, p_pos);
      pPL->m_DmgInfo_328.m_Timer_5 = 2;
      SetPlDamage(pEm, plemDropFind);
      ++pEm->r_no_2_FE;
LABEL_7:
      MotionSetCore(pEm, &pEm->Motion_1D8, pEm->Mot_drop_44C, 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      MotionMove(pEm, 0);
      if ( pEm->Timer_40C <= 0.0 )
        ++pEm->r_no_2_FE;
      else
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
      goto LABEL_9;
    case 2:
      goto LABEL_6;
    case 3:
      goto LABEL_7;
    case 4:
      MotionSetCore(pEm, &pEm->Motion_1D8, pEm->Mot_drop_44C, 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      SndCall(6u, 4u, &pEm->pos_94, 0, 0, pEm);
      pEm->Timer_40C = 31.0;
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 31.0;
      pEm->TmpU32_414 = Rnd() & 1;
      pEm->Act_ck_4B6 = 0;
      ++pEm->r_no_2_FE;
      goto LABEL_12;
    case 5:
LABEL_12:
      if ( MotionMove(pEm, 0) )
      {
        SndCall(6u, 5u, &pEm->pos_94, 0, 0, pEm);
        pEm->be_flag_4 &= ~2u;
        *(uint32_t *)&pEm->r_no_0_FC = 0x101;
        cModel::partsWorldCalc(pEm);
        return;
      }
      p_Timer = &pEm->Timer_40C;
      if ( pEm->Timer_40C <= 0.0 )
        goto LABEL_9;
      *p_Timer = *p_Timer - pG->deltaTime_70;
      if ( !FixedFrame::operator==(p_Timer, 0) )
        goto LABEL_19;
      if ( pEm->Act_ck_4B6 )
        goto LABEL_9;
      if ( pG->playerHpCur_4FB4 <= 0 )
      {
LABEL_19:
        if ( !pEm->Act_ck_4B6 )
        {
          if ( pEm->TmpU32_414 == 1 )
          {
            dispFlag2 = DISP_A_B;
            dispFlagWii = DISP_A_B;
          }
          else
          {
            dispFlag2 = DISP_L_R;
            dispFlagWii = DISP_0x12;
          }
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_5,
            plemDropEscAction,
            (int)pEm,
            ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
            dispFlag2,
            dispFlagWii,
            ACT_FUNC_NORMAL,
            0);
        }
LABEL_9:
        cModel::partsWorldCalc(pEm);
        return;
      }
      pEm->Act_ck_4B6 = 1;
      SetPlDamage(pEm, plemDropDie);
      pPL->r_no_3_FF = 1;
      cModel::partsWorldCalc(pEm);
      return;
    default:
      goto LABEL_9;
  }
}

//======================================================================
// emRockSatClear
// FO: 0x001DA6B0 | RVA: 0x001DB2B0 | VA: 0x005DB2B0 | address: VERIFIED
// 1.1.0 FO: 0x001DA7E0 | RVA: 0x001DB3E0 | VA: 0x005DB3E0 | code: same
// called by: nobody found
// call: void __usercall emRockSatClear(cEmRock *pEm@<ecx>)
//======================================================================
void emRockSatClear(cEmRock *pEm)
{
  cSat *pEat;
  cSat *pcsat;

  if ( pG->curRoomId_4FAC == ROOM_R11E && pEm->type_101 == 3 )
  {
    pEat = pEm->pEat_604;
    if ( pEat )
      pEat->m_Flag_2A &= ~4u;
    pcsat = pEm->pcsat_608;
    if ( pcsat )
      pcsat->m_Flag_2A &= ~4u;
  }
}

//======================================================================
// emRockSatSet
// FO: 0x001DA700 | RVA: 0x001DB300 | VA: 0x005DB300 | address: VERIFIED
// 1.1.0 FO: 0x001DA830 | RVA: 0x001DB430 | VA: 0x005DB430 | code: same
// called by: cEmRock::move
// call: void __usercall emRockSatSet(cEmRock *pEm@<esi>)
//======================================================================
void emRockSatSet(cEmRock *pEm)
{
  cSat *pEat;
  cSat *pcsat;
  cParts *PartsPtr;
  float z;
  cSat *pEat2;
  cSat *pcsat2;
  Vec pAng;
  Vec pPos;

  if ( pG->curRoomId_4FAC == ROOM_R11E && pEm->type_101 == 3 )
  {
    pEat = pEm->pEat_604;
    if ( pEat )
      pEat->m_Flag_2A &= ~4u;
    pcsat = pEm->pcsat_608;
    if ( pcsat )
      pcsat->m_Flag_2A &= ~4u;
    if ( (pEm->be_flag_4 & 2) != 0 )
    {
      PartsPtr = cModel::getPartsPtr(pEm, 0);
      pPos.x = PartsPtr->world_70.x;
      pPos.y = PartsPtr->world_70.y;
      z = PartsPtr->world_70.z;
      pEat2 = pEm->pEat_604;
      pPos.z = z;
      pPos.y = pPos.y - 2800.0;
      pAng.x = 0.0;
      pAng.y = 0.0;
      pAng.z = 0.0;
      if ( pEat2 )
      {
        pEat2->m_Flag_2A |= 4u;
        cSat::setCoord(pEm->pEat_604, &pPos, &pAng);
      }
      pcsat2 = pEm->pcsat_608;
      if ( pcsat2 )
      {
        pcsat2->m_Flag_2A |= 4u;
        cSat::setCoord(pEm->pcsat_608, &pPos, &pAng);
      }
      else
      {
        pEm->pcsat_608 = cSatMgr::create(
                           &EatMgr,
                           (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                           0,
                           &pPos,
                           &pAng,
                           1u);
      }
    }
  }
}

//======================================================================
// SetRock
// FO: 0x001DA860 | RVA: 0x001DB460 | VA: 0x005DB460 | address: VERIFIED
// 1.1.0 FO: 0x001DA990 | RVA: 0x001DB590 | VA: 0x005DB590 | code: same
// called by: R10aInit, R300Init, R335Init, em2b_R1_GetRock, r106_setRollingStone, r11e_move_sasaeki1, r128_setRollingStone, r202_setRock (+1 more)
//======================================================================
cEmRock *SetRock(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t type)
{
  cEmRock *Back;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  float ox;
  float oy;
  float oz;
  float rs;
  float ro;
  float ra;
  float h;
  float tex_addr;
  float v20;
  float v21;
  Vec vec2;
  Vec vec3;

  Back = (cEmRock *)cManager_cEm_::createBack(&EmMgr, 0x5Au);
  if ( !Back )
    return 0;
  if ( pPos )
    Back->pos_94 = *pPos;
  if ( pAng )
    Back->ang_A0 = *pAng;
  if ( !cModel::modelInit(Back, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetRock() ModelInit failed.");
    cEmMgr::destroy(&EmMgr, Back);
    return 0;
  }
  Back->type_101 = type;
  if ( type == 1 )
  {
    Back->scale_AC.x = 4.1999998;
    Back->scale_AC.y = 4.1999998;
    Back->scale_AC.z = 4.1999998;
  }
  if ( type == 3 )
  {
    h = 2000.0;
    ra = 2700.0;
    ro = 2700.0;
    rs = 2700.0;
    oz = 0.0;
    v10 = 2000.0;
    v9 = 0.0;
  }
  else
  {
    v7 = Back->scale_AC.y * 1200.0;
    v20 = 1200.0 * Back->scale_AC.x * 0.5;
    tex_addr = 0.5 * v7;
    h = tex_addr;
    ra = v20;
    ro = v20;
    rs = v20;
    oz = 0.0;
    v8 = v7;
    v9 = 0.0;
    v21 = v8 * -0.5;
    v10 = v21;
  }
  oy = v10;
  ox = v9;
  cAtariInfo::init0(&Back->atari_2B4, ox, oy, oz, rs, ro, ra, h, 0, 0x2000u, 0xAu);
  vec2.x = 0.0;
  vec2.y = 0.0;
  *(uint32_t *)&Back->hp_324 = 0x3E803E8;
  vec2.z = 0.0;
  vec3.x = 10000.0;
  vec3.y = 10000.0;
  vec3.z = 10000.0;
  if ( type == 1 || type == 3 )
    cLightInfo::init2(&Back->LightInfo_164, 0, 1, &vec2, &vec3, 8u);
  else
    cLightInfo::init2(&Back->LightInfo_164, 0, 1, &vec2, &vec3, 0x10u);
  Back->target_offset0_388.x = 0.0;
  Back->target_offset0_388.y = 0.0;
  Back->target_offset0_388.z = 0.0;
  Back->target_parts0_394 = 0;
  Back->target_offset1_3F8.x = 0.0;
  Back->target_parts1_404 = 0;
  Back->target_offset1_3F8.y = 0.0;
  Back->target_offset1_3F8.z = 0.0;
  cEm::setStatus(Back, EM_STATUS_LOCKOFF);
  cEm::setStatus(Back, EM_STATUS_ASHLEY_NO_HELP);
  Back->be_flag_4 &= ~0x1000000u;
  cAtariInfo::setPriority(&Back->atari_2B4, PRI_LV3);
  Back->atari_2B4.m_flag_1A &= ~0x100u;
  Back->be_flag_4 = Back->be_flag_4 & 0xBFFFFFEF | 0x40000000;
  Back->Be_flg_408 = 0;
  Back->Fall_wait_42C = 0;
  Back->pEm_oya_434 = 0;
  Back->pEm_old_428 = 0;
  Back->pAtk_4FC = 0;
  Back->Catch_ck_4A9 = 0;
  *(uint32_t *)&Back->se_id_fall_490 = 0xFFFF;
  *(uint32_t *)&Back->fall_type_494 = 0xFFFF00;
  *(uint32_t *)&Back->se_id_dm_498 = 0xFF00FFFF;
  *(uint16_t *)&Back->se_no_throw_49C = 0xFF;
  Back->throw_se_wait_49E = 4;
  Back->seid_throw_440 = 0;
  *(uint32_t *)&Back->se_id_hit_w_49F = 0xFF00FFFF;
  *(uint16_t *)&Back->eff_id_dm_4A6 = 0xFFFF;
  *(uint16_t *)&Back->est_id_fall_4A3 = 0xFFFF;
  Back->est_id_hit_4A5 = 0xFF;
  if ( Back->type_101 == 3 )
    v11 = 2000.0;
  else
    v11 = Back->scale_AC.x * 600.0;
  Back->Radius_418 = v11;
  Back->Roll_flag_4B4 = 0;
  Back->Gravity_41C = 20.0;
  Back->Bound_wait_430 = 0.0;
  Back->Motion_1D8.fcvDataPtr_0 = 0;
  Back->Mot_tbl_4BC[2] = 0;
  Back->Mot_tbl_4BC[3] = 0;
  Back->Mot_tbl_4BC[4] = 0;
  Back->Mot_tbl_4BC[5] = 0;
  Back->Mot_tbl_4BC[6] = 0;
  Back->Mot_tbl_4BC[7] = 0;
  Back->Mot_tbl_4BC[8] = 0;
  Back->Mot_tbl_4BC[9] = 0;
  Back->Mot_tbl_4BC[0xA] = 0;
  Back->Mot_tbl_4BC[0xB] = 0;
  Back->Mot_drop_44C = 0;
  Back->Mot_wait_448 = 0;
  Back->Mot_pldie_450 = 0;
  Back->Mot_subdie_454 = 0;
  Back->pEat_604 = 0;
  Back->pcsat_608 = 0;
  Back->EffKindId_4A8 = 0x4E;
  cEm::setStatus(Back, EM_STATUS_ACTIVE);
  Back->flag_3D0 &= ~1u;
  *(uint32_t *)&Back->r_no_0_FC = 1;
  EmRock_R1_move_tbl[0](Back);
  return Back;
}
// 801734: invalid function type 'void (__cdecl *EmRock_R1_move_tbl[9])(cEmRock *pEm)' has been ignored

//======================================================================
// cEmRock::move
// FO: 0x001DACE0 | RVA: 0x001DB8E0 | VA: 0x005DB8E0 | address: VERIFIED
// 1.1.0 FO: 0x001DAE10 | RVA: 0x001DBA10 | VA: 0x005DBA10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmRock::move(cEmRock *this)
{
  cEm *pEm_oya;

  if ( this->m_DmgInfo_328.m_Flag_4 )
    this->m_DmgInfo_328.m_Flag_4 = 0;
  EmRock_R0_move_tbl[this->r_no_0_FC](this);
  if ( (this->be_flag_4 & 0x201) == 1 )
  {
    cAtariInfo::move(&this->atari_2B4);
    pEm_oya = this->pEm_oya_434;
    if ( pEm_oya )
    {
      this->invisible_factor_154 = pEm_oya->invisible_factor_154;
      this->invisible_factor2_158 = this->pEm_oya_434->invisible_factor2_158;
      if ( (this->pEm_oya_434->be_flag_4 & 2) != 0 )
        this->be_flag_4 |= 2u;
      else
        this->be_flag_4 &= ~2u;
    }
    if ( (this->Be_flg_408 & 2) != 0 )
      this->be_flag_4 &= ~2u;
    emRockSatSet(this);
  }
}

//======================================================================
// dynInit_flt_8571E8_plusPi_6FCDF0
// FO: 0x006FC1F0 | RVA: 0x006FCDF0 | VA: 0x00AFCDF0 | address: VERIFIED
// 1.1.0 FO: 0x006FD540 | RVA: 0x006FE140 | VA: 0x00AFE140 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8571E8_plusPi_6FCDF0()
{
  flt_8571E8 = flt_80176C + 3.141592741012573;
}

