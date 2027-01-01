// game/emmine.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x001AF300 .. 0x006FC190

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *EmMine_R0_move_tbl[2])(cEmMine *pEm) = { &emMine_R0_Init, &emMine_R0_Move }; // EXE VA 0x00C00648 (1.1.0: 0x00C01648) LIKELY
void (__cdecl *EmMine_R1_move_tbl[11])(cEmMine *pEm) = // EXE VA 0x00C00658 (1.1.0: 0x00C01658) LIKELY
{
  &emMine_R1_Shot,
  &emMine_R1_ShotArrow,
  &emMine_R1_Set,
  &emMine_R1_SetWater,
  &emMine_R1_Parent,
  &emMine_R1_BombWait,
  &emMine_R1_BombWait2,
  &emMine_R1_Fall,
  &emMine_R1_Lost,
  &emMine_R1_BombNoWait,
  &emMine_R1_BombNoWait2
};
float flt_801688 = 1.5707964; // weak | EXE VA 0x00C00688 (1.1.0: 0x00C01688) VERIFIED
float flt_8570E4; // weak | EXE VA 0x00C53864 (1.1.0: 0x00C570E4) VERIFIED

//======================================================================
// cEmMine::cEmMine_0
// FO: 0x001AF300 | RVA: 0x001AFF00 | VA: 0x005AFF00 | address: VERIFIED
// 1.1.0 FO: 0x001AF430 | RVA: 0x001B0030 | VA: 0x005B0030 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEmMine *cEmMine::cEmMine_0(cEmMine *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmMine::`vftable';
  return this;
}

//======================================================================
// cEmMine::cEmMine_dtor_0
// FO: 0x001AF340 | RVA: 0x001AFF40 | VA: 0x005AFF40 | address: VERIFIED
// 1.1.0 FO: 0x001AF470 | RVA: 0x001B0070 | VA: 0x005B0070 | code: same
// GameCube name: cEmMine::~cEmMine
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmMine::cEmMine_dtor_0(cEmMine *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEmMine::cEmMine_dtor
// FO: 0x001AF360 | RVA: 0x001AFF60 | VA: 0x005AFF60 | address: VERIFIED
// 1.1.0 FO: 0x001AF490 | RVA: 0x001B0090 | VA: 0x005B0090 | code: same
// GameCube name: cEmMine::~cEmMine
// called by: nobody found
// call: __thiscall
//======================================================================
cEmMine *cEmMine::cEmMine_dtor(cEmMine *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEmMine::beginEvent
// FO: 0x001CE8D0 | RVA: 0x001CF4D0 | VA: 0x005CF4D0 | address: VERIFIED
// 1.1.0 FO: 0x001CEA00 | RVA: 0x001CF600 | VA: 0x005CF600 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmMine::beginEvent(cEmMine *this, uint32_t flag)
{
  cEmMgr::destroy(&EmMgr, this);
}

//======================================================================
// emMine_R0_Init
// FO: 0x001CE8F0 | RVA: 0x001CF4F0 | VA: 0x005CF4F0 | address: VERIFIED
// 1.1.0 FO: 0x001CEA20 | RVA: 0x001CF620 | VA: 0x005CF620 | code: same
// called by: nobody found
//======================================================================
void emMine_R0_Init(cEmMine *pEm)
{
  *(uint32_t *)&pEm->r_no_0_FC = 0x801;
}

//======================================================================
// emMine_R0_Move
// FO: 0x001CE910 | RVA: 0x001CF510 | VA: 0x005CF510 | address: VERIFIED
// 1.1.0 FO: 0x001CEA40 | RVA: 0x001CF640 | VA: 0x005CF640 | code: same
// called by: nobody found
//======================================================================
void emMine_R0_Move(cEmMine *pEm)
{
  EmMine_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// emMineAdaBowEspSet
// FO: 0x001CE940 | RVA: 0x001CF540 | VA: 0x005CF540 | address: VERIFIED
// 1.1.0 FO: 0x001CEA70 | RVA: 0x001CF670 | VA: 0x005CF670 | code: same
// called by: cEmMine::setBomb
// call: void __usercall emMineAdaBowEspSet(cEmMine *pEm@<esi>)
//======================================================================
void emMineAdaBowEspSet(cEmMine *pEm)
{
  cParts *PartsPtr;
  double world_x;
  double v3;
  double world_y;
  double v5;
  double world_z;
  float v7;
  Vec b;

  if ( (pEm->flags_474 & 1) == 0 && pEm->type_101 == 3 )
  {
    if ( pEm->Norm_ck_46C )
    {
      if ( pEm->Norm_460.y > 0.9800000190734863 )
      {
        PartsPtr = cModel::getPartsPtr(pEm, 0);
        world_x = pG->Camera_74.CamPoint_A4.Campos_0.x - PartsPtr->world_70.x;
        v3 = world_x * world_x;
        world_y = pG->Camera_74.CamPoint_A4.Campos_0.y - PartsPtr->world_70.y;
        v5 = v3;
        world_z = pG->Camera_74.CamPoint_A4.Campos_0.z - PartsPtr->world_70.z;
        v7 = world_y * world_y + v5 + world_z * world_z;
        if ( v7 >= 4000000.0 )
          *(uint16_t *)&pEm->Bomb_eff_46F = 0x7100;
        else
          *(uint16_t *)&pEm->Bomb_eff_46F = 0x7000;
        return;
      }
      PSVECScale(&pEm->Norm_460, &b, 500.0);
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      TransMatrix(pEm->mat_C, &pEm->pos_94);
    }
    *(uint16_t *)&pEm->Bomb_eff_46F = 0x7200;
  }
}

//======================================================================
// emMineHomingEm
// FO: 0x001CEAA0 | RVA: 0x001CF6A0 | VA: 0x005CF6A0 | address: VERIFIED
// 1.1.0 FO: 0x001CEBD0 | RVA: 0x001CF7D0 | VA: 0x005CF7D0 | code: same
// called by: emMine_R1_Shot
// call: void __usercall emMineHomingEm(cEmMine *pEm@<esi>)
//======================================================================
void emMineHomingEm(cEmMine *pEm)
{
  cEm *pEm_homing;
  cParts *PartsPtr;
  const Vec *p_world;
  double pos_x;
  double v5;
  double pos_y;
  double v7;
  double pos_z;
  double v9;
  double v10;
  double v11;
  float pSVECDotProductRet;
  float v13;
  float src2;
  float sqrtfRet;
  float atan2fRet;
  float atan2fRet2;
  float v18;
  float v19;
  float dst_dir;
  float rad;
  Vec vec2;
  Vec a;
  Vec b;
  Vec axb;
  float m[3][4];

  pEm_homing = pEm->pEm_homing_41C;
  if ( pEm_homing )
  {
    if ( (pEm_homing->be_flag_4 & 2) == 0 || pEm_homing->hp_324 <= 0 )
    {
      pEm->pEm_homing_41C = 0;
      return;
    }
    PartsPtr = cModel::getPartsPtr(pEm_homing, 0);
    p_world = &PartsPtr->world_70;
    if ( cSatMgr::hitCheck(&EatMgr, &pEm->pos_94, &PartsPtr->world_70, 0, 0, (SAT_TYPE)0, 0x404000u) )
      goto LABEL_16;
    pos_x = p_world->x - pEm->pos_94.x;
    v5 = pos_x * pos_x;
    pos_y = PartsPtr->world_70.y - pEm->pos_94.y;
    v7 = v5;
    pos_z = PartsPtr->world_70.z - pEm->pos_94.z;
    v13 = pos_y * pos_y + v7 + pos_z * pos_z;
    if ( v13 < 10000.0 )
      return;
    v9 = 0.0;
    if ( 0.0 == pEm->Spd_42C.x && 0.0 == pEm->Spd_42C.y && 0.0 == pEm->Spd_42C.z )
    {
      a.z = 0.0;
      a.y = 0.0;
      a.x = 0.0;
    }
    else
    {
      PSVECNormalize(&pEm->Spd_42C, &a);
      v9 = 0.0;
    }
    axb.z = v9;
    axb.y = v9;
    axb.x = v9;
    src2 = 0.0 * 0.0 + 0.0 * 0.0;
    sqrtfRet = SQRTF(src2);
    atan2fRet = atan2f(axb.y, sqrtfRet);
    vec2.x = -atan2fRet;
    atan2fRet2 = atan2f(axb.z, axb.x);
    vec2.y = atan2fRet2;
    vec2.z = 0.0;
    RotMatrix(m, &vec2);
    TransMatrix(m, &pEm->pos_94);
    PSMTXInverse(m, m);
    PSMTXMultVec(m, p_world, &axb);
    v10 = (axb.y - 0.0) * (axb.y - 0.0);
    v11 = (axb.z - 0.0) * (axb.z - 0.0);
    v18 = (axb.x - 3000.0) * (axb.x - 3000.0) + v10 + v11;
    if ( v18 < 8410000.0 )
    {
      pEm->pEm_homing_41C = 0;
      return;
    }
    v19 = v11 + v10 + (axb.x - -3000.0) * (axb.x - -3000.0);
    if ( v19 < 8410000.0 )
    {
LABEL_16:
      pEm->pEm_homing_41C = 0;
      return;
    }
    PSVECSubtract(p_world, &pEm->pos_94, &b);
    if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&b, &b);
    }
    pSVECDotProductRet = PSVECDotProduct(&a, &b);
    dst_dir = acosf(pSVECDotProductRet);
    if ( dst_dir >= 0.001745329326569974 && dst_dir <= 2.530727485815684 )
    {
      rad = Muku2(0.0, dst_dir, 0.39269909);
      PSVECCrossProduct(&a, &b, &axb);
      PSMTXRotAxisRad(m, &axb, rad);
      PSMTXMultVecSR(m, &pEm->Spd_42C, &pEm->Spd_42C);
    }
  }
}

//======================================================================
// emMine_R1_Lost
// FO: 0x001CEEB0 | RVA: 0x001CFAB0 | VA: 0x005CFAB0 | address: VERIFIED
// 1.1.0 FO: 0x001CEFE0 | RVA: 0x001CFBE0 | VA: 0x005CFBE0 | code: same
// called by: nobody found
//======================================================================
void emMine_R1_Lost(cEmMine *pEm)
{
  if ( !pEm->r_no_2_FE )
  {
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    ++pEm->r_no_2_FE;
    cEmMgr::destroy(&EmMgr, pEm);
  }
}

//======================================================================
// cEmMine::setParent
// FO: 0x001CEF30 | RVA: 0x001CFB30 | VA: 0x005CFB30 | address: VERIFIED
// 1.1.0 FO: 0x001CF060 | RVA: 0x001CFC60 | VA: 0x005CFC60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmMine::setParent(cEmMine *this, cEm *pEm, uint32_t oya_parts)
{
  this->pEm_oya_414 = pEm;
  this->oya_parts_420 = oya_parts;
  *(uint32_t *)&this->r_no_0_FC = 0x401;
}

//======================================================================
// cEmMine::setLost
// FO: 0x001CEF60 | RVA: 0x001CFB60 | VA: 0x005CFB60 | address: VERIFIED
// 1.1.0 FO: 0x001CF090 | RVA: 0x001CFC90 | VA: 0x005CFC90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmMine::setLost(cEmMine *this)
{
  this->be_flag_4 &= ~2u;
  this->hp_324 = 0;
  *(uint32_t *)&this->r_no_0_FC = 0x801;
}

//======================================================================
// cEmMine::setBomb
// FO: 0x001CEF80 | RVA: 0x001CFB80 | VA: 0x005CFB80 | address: VERIFIED
// 1.1.0 FO: 0x001CF0B0 | RVA: 0x001CFCB0 | VA: 0x005CFCB0 | code: same
// called by: cEmMine::move, emMineDmCk, emMine_R1_BombNoWait, emMine_R1_BombWait, emMine_R1_Parent, emMine_R1_Set, emMine_R1_SetWater, emMine_R1_Shot (+1 more)
// call: __thiscall
//======================================================================
void cEmMine::setBomb(cEmMine *this)
{
  bool flag;
  Vec src;

  flag = this->type_101 == 3;
  this->hp_324 = 0;
  if ( flag || !this->Norm_ck_46C )
  {
    emMineAdaBowEspSet(this);
    src.x = 0.0;
    src.y = 0.0;
    src.z = -250.0;
    PSMTXMultVec(this->mat_C, &src, &src);
    this->pos_94.x = this->mat_C[0][3];
    this->pos_94.y = this->mat_C[1][3];
    this->pos_94.z = this->mat_C[2][3];
    EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, this->Bomb_eff_46F, this->Bomb_est_470, ESP_CORE_FLAG_NONE, 0, 0, 0);
    if ( this->type_101 == 3 && !this->Bomb_eff_46F && this->Bomb_est_470 == 0x15 )
      EstSet_0(0, 0xFFFFFFFF, &this->pos_94, 0, 0, 0x28u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(this->Bomb_seid_471, this->Bomb_seno_472, &src, 0, 0, this);
    AddWaterPower(&this->pos_94, 1.0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, this->EffKindId_473, this, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, this->EffKindId_473, this);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, this->EffKindId_473, this);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    pG->SeInfo_4F3C.pos_0 = src;
    pG->SeInfo_4F3C.type_C = 1;
    this->be_flag_4 &= ~2u;
    flag = this->type_101 == 3;
    *(uint32_t *)&this->r_no_0_FC = 0x801;
    this->hp_324 = 0;
    this->r_no_0_FC = 1;
    this->r_no_3_FF = 0;
    if ( flag )
      *(uint16_t *)&this->r_no_1_FD = 0xA;
    else
      *(uint16_t *)&this->r_no_1_FD = 6;
  }
  else
  {
    *(uint32_t *)&this->r_no_0_FC = 0x501;
  }
}

//======================================================================
// cEmMine::setFall
// FO: 0x001CF1F0 | RVA: 0x001CFDF0 | VA: 0x005CFDF0 | address: VERIFIED
// 1.1.0 FO: 0x001CF320 | RVA: 0x001CFF20 | VA: 0x005CFF20 | code: same
// called by: emMine_R1_Parent, emMine_R1_Set, emMine_R1_ShotArrow
// call: __thiscall
//======================================================================
void cEmMine::setFall(cEmMine *this)
{
  float *p_y;
  int v3;

  this->Motion_1D8.fcvDataPtr_0 = 0;
  p_y = &this->Fall_spd_428[0].y;
  v3 = 3;
  do
  {
    p_y[-1] = fRand1_1() * 10.0;
    *p_y = fRand1_1() * 10.0 + 50.0;
    p_y += 3;
    --v3;
    p_y[-2] = fRand1_1() * 10.0;
  }
  while ( v3 );
  this->pEm_oya_414 = 0;
  this->pEm_old_418 = 0;
  this->hp_324 = 0;
  this->Gravity_45C = 15.0;
  this->Water_ck_46E = 0;
  this->pos_94.x = this->mat_C[0][3];
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
  Matrix2AxisAngle(this->mat_C, &this->ang_A0);
  *(uint32_t *)&this->r_no_0_FC = 0x701;
}

//======================================================================
// cEmMine_Snd
// FO: 0x001CF2E0 | RVA: 0x001CFEE0 | VA: 0x005CFEE0 | address: VERIFIED
// 1.1.0 FO: 0x001CF410 | RVA: 0x001D0010 | VA: 0x005D0010 | code: same
// called by: emMine_R1_ShotArrow
// call: cEmMine *__usercall cEmMine_Snd@<eax>(cEmMine *result@<eax>)
//======================================================================
cEmMine *cEmMine_Snd(cEmMine *result)
{
  if ( result->type_101 != 3 )
    return (cEmMine *)SndCall(1u, 0x50u, &result->pos_94, 0, 0, result);
  return result;
}

//======================================================================
// emMineDmCk
// FO: 0x001CF310 | RVA: 0x001CFF10 | VA: 0x005CFF10 | address: VERIFIED
// 1.1.0 FO: 0x001CF440 | RVA: 0x001D0040 | VA: 0x005D0040 | code: same
// called by: nobody found
// call: void __usercall emMineDmCk(cEmMine *pEm@<esi>)
//======================================================================
void emMineDmCk(cEmMine *pEm)
{
  uint8_t Wep;

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    Wep = pEm->m_DmgInfo_328.m_Wep_6;
    pEm->m_DmgInfo_328.m_Flag_4 = 0;
    if ( Wep != 0x14
      && Wep != 0x16
      && Wep != 0x17
      && Wep != 0x2A
      && Wep != 0x19
      && Wep != 0x1F
      && Wep != 0x20 )
    {
      cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
      pEm->hp_324 = 0;
      cEmMine::setBomb(pEm);
    }
  }
}

//======================================================================
// cEmMine::move
// FO: 0x001CF370 | RVA: 0x001CFF70 | VA: 0x005CFF70 | address: VERIFIED
// 1.1.0 FO: 0x001CF4A0 | RVA: 0x001D00A0 | VA: 0x005D00A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmMine::move(cEmMine *this)
{
  uint8_t Wep;

  if ( this->m_DmgInfo_328.m_Flag_4 )
  {
    Wep = this->m_DmgInfo_328.m_Wep_6;
    this->m_DmgInfo_328.m_Flag_4 = 0;
    if ( Wep != 0x14
      && Wep != 0x16
      && Wep != 0x17
      && Wep != 0x2A
      && Wep != 0x19
      && Wep != 0x1F
      && Wep != 0x20 )
    {
      cEm::setStatus(this, EM_STATUS_LOCKOFF);
      this->hp_324 = 0;
      cEmMine::setBomb(this);
    }
  }
  EmMine_R0_move_tbl[this->r_no_0_FC](this);
}

//======================================================================
// emMineSearchEm
// FO: 0x001CF3F0 | RVA: 0x001CFFF0 | VA: 0x005CFFF0 | address: VERIFIED
// 1.1.0 FO: 0x001CF520 | RVA: 0x001D0120 | VA: 0x005D0120 | code: same
// called by: SetMine, emMine_R1_Shot
// call: void __usercall emMineSearchEm(cEmMine *pEm@<ecx>, uint32_t mode)
//======================================================================
void emMineSearchEm(cEmMine *pEm, uint32_t mode)
{
  cEmMine *emMine;
  cEm *pEm_homing;
  double v4;
  uint32_t v5;
  cEm *em;
  UNIT_BE_FLAG be_flag;
  uint8_t id2;
  double pos_x;
  double v10;
  double pos_y;
  double v12;
  double pos_z;
  Vec *p_world;
  Vec *p_pos;
  uint32_t i;
  float v17;
  float v19;
  float pSVECDotProductRet;
  Vec a;
  Vec b;

  emMine = pEm;
  pEm_homing = pEm->pEm_homing_41C;
  if ( pEm_homing )
  {
    if ( pEm_homing->hp_324 > 0 )
      return;
    pEm->pEm_homing_41C = 0;
  }
  v4 = 0.0;
  if ( 0.0 == pEm->Spd_42C.x && 0.0 == pEm->Spd_42C.y && 0.0 == pEm->Spd_42C.z )
  {
    a.z = 0.0;
    a.y = 0.0;
    a.x = 0.0;
  }
  else
  {
    PSVECNormalize(&pEm->Spd_42C, &a);
    v4 = 0.0;
  }
  if ( mode )
    v4 = -0.69999999;
  v5 = 0;
  v17 = v4;
  for ( i = 0; v5 < EmMgr.m_nArray_8; i = v5 )
  {
    em = (cEm *)((char *)EmMgr.m_Array_4 + v5 * EmMgr.m_blockSize_C);
    be_flag = em->be_flag_4;
    if ( (be_flag & 0x201) == 1 && em->hp_324 > 0 )
    {
      id2 = em->id_100;
      if ( id2 >= 0x10u && id2 < 0x50u && (be_flag & 2) != 0 )
      {
        switch ( id2 )
        {
          case 0x18:
          case 0x21:
          case 0x24:
          case 0x26:
          case 0x27:
          case 0x28:
          case 0x29:
          case 0x2A:
          case 0x2E:
          case 0x3B:
          case 0x3D:
          case 0x3E:
            break;
          default:
            if ( IsGanado(id2) && em->type_101 == 6 )
              break;
            if ( !mode )
            {
              pos_x = emMine->pos_94.x - em->pos_94.x;
              v10 = pos_x * pos_x;
              pos_y = emMine->pos_94.y - em->pos_94.y;
              v12 = v10;
              pos_z = emMine->pos_94.z - em->pos_94.z;
              v19 = pos_y * pos_y + v12 + pos_z * pos_z;
              if ( v19 > 225000000.0 )
                break;
            }
            p_world = &cModel::getPartsPtr(em, 0)->world_70;
            p_pos = &emMine->pos_94;
            PSVECSubtract(p_world, p_pos, &b);
            if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
            {
              pEm->pEm_homing_41C = em;
              return;
            }
            PSVECNormalize(&b, &b);
            pSVECDotProductRet = PSVECDotProduct(&a, &b);
            if ( pSVECDotProductRet < 0.0
              || v17 > (double)pSVECDotProductRet
              || cSatMgr::hitCheck(&EatMgr, p_pos, p_world, 0, 0, (SAT_TYPE)0, 0x404000u) )
            {
              emMine = pEm;
            }
            else
            {
              v17 = pSVECDotProductRet;
              pEm->pEm_homing_41C = em;
              emMine = pEm;
            }
            break;
        }
      }
    }
    v5 = i + 1;
  }
}

//======================================================================
// emMine_R1_Set
// FO: 0x001CF790 | RVA: 0x001D0390 | VA: 0x005D0390 | address: VERIFIED
// 1.1.0 FO: 0x001CF8C0 | RVA: 0x001D04C0 | VA: 0x005D04C0 | code: same
// called by: nobody found
//======================================================================
void emMine_R1_Set(cEmMine *pEm)
{
  int type2;
  uint8_t type3;
  uint8_t type4;
  Vec src;

  if ( !pEm->r_no_2_FE )
  {
    type4 = pEm->type_101;
    pEm->hp_324 = type4 != 2 && type4 != 3;
    pEm->Bomb_wait_424 = 90.0;
    pEm->Bomb_wait_424 = 1.0 - pG->deltaTime_70 + 90.0;
    pEm->Timer_40C = 1.0;
    pEm->Timer2_410 = 0x11;
    ++pEm->r_no_2_FE;
    goto LABEL_21;
  }
  if ( pEm->r_no_2_FE != 1 )
  {
LABEL_21:
    RotMatrix(pEm->mat_C, &pEm->ang_A0);
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
    cModel::partsMatCalc(pEm);
    cModel::partsWorldCalc(pEm);
    return;
  }
  type2 = pEm->type_101;
  if ( (uint8_t)type2 != 2 && (uint8_t)type2 != 3 && pEm->Timer_40C > 0.0 )
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
    if ( FixedFrame::operator==(&pEm->Timer_40C, 0) )
    {
      FixedFrame::operator=(&pEm->Timer_40C, pEm->Timer2_410);
      if ( --pEm->Timer2_410 < 5 )
        pEm->Timer2_410 = 5;
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0, 0x37u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
      src.x = 0.0;
      src.y = 0.0;
      src.z = -250.0;
      PSMTXMultVec(pEm->mat_C, &src, &src);
      SndCall(1u, 5u, &src, 0, 0, pEm);
    }
  }
  if ( pEm->Bomb_wait_424 > 0.0 )
  {
    pEm->Bomb_wait_424 = pEm->Bomb_wait_424 - pG->deltaTime_70;
    goto LABEL_21;
  }
  type3 = pEm->type_101;
  if ( type3 == 2 || type3 == 3 )
    cEmMine::setFall(pEm);
  else
    cEmMine::setBomb(pEm);
}

//======================================================================
// emMine_R1_SetWater
// FO: 0x001CFA20 | RVA: 0x001D0620 | VA: 0x005D0620 | address: VERIFIED
// 1.1.0 FO: 0x001CFB50 | RVA: 0x001D0750 | VA: 0x005D0750 | code: same
// called by: nobody found
//======================================================================
void emMine_R1_SetWater(cEmMine *pEm)
{
  uint8_t type2;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      if ( pEm->Bomb_wait_424 <= 0.0 )
      {
        cEmMine::setBomb(pEm);
        return;
      }
      pEm->Bomb_wait_424 = pEm->Bomb_wait_424 - pG->deltaTime_70;
    }
  }
  else
  {
    type2 = pEm->type_101;
    pEm->hp_324 = type2 != 2 && type2 != 3;
    pEm->Bomb_wait_424 = 90.0;
    pEm->Bomb_wait_424 = 1.0 - pG->deltaTime_70 + 90.0;
    pEm->be_flag_4 &= ~2u;
    ++pEm->r_no_2_FE;
  }
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emMine_R1_Parent
// FO: 0x001CFB30 | RVA: 0x001D0730 | VA: 0x005D0730 | address: VERIFIED
// 1.1.0 FO: 0x001CFC60 | RVA: 0x001D0860 | VA: 0x005D0860 | code: same
// called by: emMineHitCk
//======================================================================
void emMine_R1_Parent(cEmMine *pEm)
{
  cEm *pEm_oya;
  uint8_t type2;
  uint8_t type3;
  uint8_t type4;
  cParts *PartsPtr;
  uint8_t type5;
  Vec unit;
  Vec vec2;
  Vec src;
  float ab[3][4];

  pEm_oya = pEm->pEm_oya_414;
  if ( (pEm_oya->be_flag_4 & 0x201) != 1 )
  {
    pEm_oya = 0;
    pEm->pEm_oya_414 = 0;
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x801;
  }
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE == 1 )
    {
      if ( pEm->Timer_40C > 0.0 )
      {
        type2 = pEm->type_101;
        if ( type2 != 2 && type2 != 3 )
        {
          pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
          if ( FixedFrame::operator==(&pEm->Timer_40C, 0) )
          {
            FixedFrame::operator=(&pEm->Timer_40C, pEm->Timer2_410);
            if ( --pEm->Timer2_410 < 5 )
              pEm->Timer2_410 = 5;
            EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0, 0x37u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
            src.x = 0.0;
            src.y = 0.0;
            src.z = -250.0;
            PSMTXMultVec(pEm->mat_C, &src, &src);
            SndCall(1u, 5u, &src, 0, 0, pEm);
          }
        }
      }
      if ( (pEm_oya->be_flag_4 & 2) == 0 )
        pEm->Bomb_wait_424 = 0.0;
      if ( pEm->Bomb_wait_424 <= 0.0 )
      {
        type3 = pEm->type_101;
        if ( type3 == 2 || type3 == 3 )
        {
          cEmMine::setFall(pEm);
          return;
        }
        goto LABEL_46;
      }
      pEm->Bomb_wait_424 = pEm->Bomb_wait_424 - pG->deltaTime_70;
    }
  }
  else
  {
    type4 = pEm->type_101;
    pEm->hp_324 = type4 != 2 && type4 != 3;
    pEm->Bomb_wait_424 = 90.0;
    pEm->Bomb_wait_424 = 1.0 - pG->deltaTime_70 + 90.0;
    pEm->Timer_40C = 1.0;
    pEm->Timer2_410 = 0x11;
    ++pEm->r_no_2_FE;
  }
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  if ( pEm_oya && pEm_oya->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya, pEm->oya_parts_420);
    PSMTXConcat(PartsPtr->mat_C, pEm->mat_C, ab);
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
      goto LABEL_40;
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
LABEL_40:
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
    PSMTXCopy(ab, pEm->mat_C);
  }
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
  if ( pEm_oya && pEm_oya->hp_324 <= 0 )
  {
    type5 = pEm->type_101;
    if ( type5 != 2 && type5 != 3 )
    {
LABEL_46:
      cEmMine::setBomb(pEm);
      return;
    }
    if ( pEm->Bomb_wait_424 > 30.0 )
    {
      pEm->Bomb_wait_424 = 30.0;
      pEm->Bomb_wait_424 = 1.0 - pG->deltaTime_70 + 30.0;
    }
  }
}

//======================================================================
// emMine_R1_BombWait
// FO: 0x001D00D0 | RVA: 0x001D0CD0 | VA: 0x005D0CD0 | address: VERIFIED
// 1.1.0 FO: 0x001D0200 | RVA: 0x001D0E00 | VA: 0x005D0E00 | code: same
// called by: nobody found
//======================================================================
void emMine_R1_BombWait(cEmMine *pEm)
{
  Vec b;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->Timer_40C = 4.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 4.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
  {
    pEm->pos_94.x = pEm->mat_C[0][3];
    pEm->pos_94.y = pEm->mat_C[1][3];
    pEm->hp_324 = 0;
    pEm->pos_94.z = pEm->mat_C[2][3];
    if ( pEm->Norm_ck_46C )
    {
      PSVECScale(&pEm->Norm_460, &b, 1000.0);
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      TransMatrix(pEm->mat_C, &pEm->pos_94);
    }
    pEm->Norm_ck_46C = 0;
    cEmMine::setBomb(pEm);
  }
  else
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
}

//======================================================================
// emMine_R1_BombWait2
// FO: 0x001D0230 | RVA: 0x001D0E30 | VA: 0x005D0E30 | address: VERIFIED
// 1.1.0 FO: 0x001D0360 | RVA: 0x001D0F60 | VA: 0x005D0F60 | code: same
// called by: nobody found
//======================================================================
void emMine_R1_BombWait2(cEmMine *pEm)
{
  double v1;
  float radius;
  Vec src;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    pEm->Timer_40C = 2.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 2.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
  {
    src.x = 0.0;
    src.y = 0.0;
    src.z = -250.0;
    pEm->hp_324 = 0;
    PSMTXMultVec(pEm->mat_C, &src, &src);
    if ( pEm->Lv_46D )
    {
      if ( pEm->Lv_46D == 1 )
        v1 = 4000.0;
      else
        v1 = 6000.0;
    }
    else
    {
      v1 = 2000.0;
    }
    radius = v1;
    PlWepHitCheck2(0, &src, &src, WEP_HAND_GRENADE, 0, radius);
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x801;
  }
  else
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
}

//======================================================================
// emMine_R1_BombNoWait
// FO: 0x001D03C0 | RVA: 0x001D0FC0 | VA: 0x005D0FC0 | address: VERIFIED
// 1.1.0 FO: 0x001D04F0 | RVA: 0x001D10F0 | VA: 0x005D10F0 | code: same
// called by: nobody found
//======================================================================
void emMine_R1_BombNoWait(cEmMine *pEm)
{
  Vec b;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->Timer_40C = 4.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 4.0;
    ++pEm->r_no_2_FE;
  }
  pEm->pos_94.x = pEm->l_mat_3C[0][0];
  pEm->pos_94.y = pEm->l_mat_3C[0][1];
  pEm->hp_324 = 0;
  pEm->pos_94.z = pEm->l_mat_3C[0][2];
  if ( pEm->Norm_ck_46C )
  {
    PSVECScale(&pEm->Norm_460, &b, 1000.0);
    PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
    TransMatrix(pEm->mat_C, &pEm->pos_94);
  }
  pEm->Norm_ck_46C = 0;
  cEmMine::setBomb(pEm);
}

//======================================================================
// emMine_R1_BombNoWait2
// FO: 0x001D04E0 | RVA: 0x001D10E0 | VA: 0x005D10E0 | address: VERIFIED
// 1.1.0 FO: 0x001D0610 | RVA: 0x001D1210 | VA: 0x005D1210 | code: same
// called by: nobody found
//======================================================================
void emMine_R1_BombNoWait2(cEmMine *pEm)
{
  double v1;
  float radius;
  Vec src;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    pEm->Timer_40C = 2.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 2.0;
    ++pEm->r_no_2_FE;
  }
  src.x = 0.0;
  src.y = 0.0;
  pEm->hp_324 = 0;
  src.z = -250.0;
  PSMTXMultVec(pEm->mat_C, &src, &src);
  if ( !pEm->Lv_46D )
  {
    v1 = 2000.0;
    goto LABEL_10;
  }
  if ( pEm->Lv_46D != 1 )
  {
    v1 = 6000.0;
LABEL_10:
    radius = v1;
    goto LABEL_11;
  }
  radius = 4000.0;
LABEL_11:
  if ( pEm->type_101 == 3 )
    radius = 4000.0;
  PlWepHitCheck2(0, &src, &src, WEP_HAND_GRENADE, 0, radius);
  pEm->be_flag_4 &= ~2u;
  pEm->hp_324 = 0;
  *(uint32_t *)&pEm->r_no_0_FC = 0x801;
}

//======================================================================
// emMine_R1_Fall
// FO: 0x001D0640 | RVA: 0x001D1240 | VA: 0x005D1240 | address: VERIFIED
// 1.1.0 FO: 0x001D0770 | RVA: 0x001D1370 | VA: 0x005D1370 | code: same
// called by: nobody found
//======================================================================
void emMine_R1_Fall(cEmMine *pEm)
{
  Vec *src2;
  Vec *p_a;
  float v3;
  float v4;
  uint32_t i;
  Vec *vec2;
  float *p_y;
  int v8;
  GLOBAL_WK *game;
  int j2;
  Vec *a_b;
  Vec *ab;
  double v13;
  float *v14;
  double v15;
  double y2;
  double x2;
  double z2;
  float v19;
  double v20;
  float v21;
  double v22;
  double v23;
  double v24;
  double v25;
  float v26;
  int v27;
  int v28;
  int v29;
  int j;
  Vec b;
  Vec v;
  Vec axb;
  Vec unit;
  Vec src;
  Vec vec3;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;
  int v43;
  int v44;
  int v45;
  Vec a;
  float x;
  float y;
  float z;
  uint32_t v50[2];
  Vec vec4;
  Vec vec5;
  Vec vec6[2];
  Vec vec7;

  vec3.x = 0.0;
  vec3.y = 0.0;
  vec3.z = 600.0;
  v37 = 0.0;
  v43 = 0;
  v38 = 0.0;
  v44 = 0;
  v45 = 0;
  v39 = -600.0;
  pEm->hp_324 = 0;
  v40 = 300.0;
  v41 = 0.0;
  v42 = 0.0;
  cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
  src2 = &vec3;
  p_a = &a;
  v26 = cSatMgr::getFloor(&EatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0) + 50.0;
  v29 = 3;
  x = pEm->Fall_spd_428[0].x;
  y = pEm->Fall_spd_428[0].y;
  z = pEm->Fall_spd_428[0].z;
  vec5.x = pEm->Fall_spd_428[1].x;
  vec5.y = pEm->Fall_spd_428[1].y;
  vec5.z = pEm->Fall_spd_428[1].z;
  vec7.x = pEm->Fall_spd_428[2].x;
  vec7.y = pEm->Fall_spd_428[2].y;
  vec7.z = pEm->Fall_spd_428[2].z;
  do
  {
    PSMTXMultVec(pEm->mat_C, src2, p_a);
    v3 = p_a->y;
    v4 = p_a->z;
    p_a[1].x = p_a->x;
    p_a[1].y = v3;
    p_a[1].z = v4;
    p_a = (Vec *)((char *)p_a + 0x2C);
    ++src2;
    --v29;
  }
  while ( v29 );
  for ( i = 0; i < 3; ++i )
  {
    if ( i == 2 )
      vec2 = &a;
    else
      vec2 = (Vec *)((char *)&vec4 + 0x2C * i);
    *(float *)&v50[0xB * i] = GetDistance3((Vec *)((char *)&a + 0x2C * i), vec2);
  }
  p_y = &y;
  v8 = 3;
  do
  {
    game = pG;
    *p_y = *p_y - pG->deltaTime_70 * pEm->Gravity_45C;
    PSVECScale((const Vec *)(p_y + 0xFFFFFFFF), &b, game->deltaTime_70);
    PSVECAdd((const Vec *)(p_y + 0xFFFFFFF9), &b, (Vec *)(p_y + 0xFFFFFFF9));
    p_y[3] = 0.0;
    p_y += 0xB;
    --v8;
  }
  while ( v8 );
  v27 = 0x1E;
  do
  {
    j2 = 0;
    for ( j = 0; ; j2 = j )
    {
      a_b = (Vec *)((char *)&a + 0x2C * j2);
      ab = &a;
      if ( j2 != 2 )
        ab = (Vec *)((char *)&vec4 + 0x2C * j2);
      PSVECSubtract(ab, (Vec *)((char *)&a + 0x2C * j2), &v);
      b.z = PSVECMag(&v);
      v13 = b.z;
      b.z = (a_b[3].x - b.z) * 0.5;
      b.z = 1.0 / v13 * b.z;
      PSVECScale(&v, &v, b.z);
      PSVECAdd(ab, &v, ab);
      PSVECSubtract(a_b, &v, a_b);
      if ( v26 > (double)a_b->y )
      {
        a_b->y = v26;
        LODWORD(a_b[3].y) = 1;
      }
      if ( ab->y < (double)v26 )
      {
        ab->y = v26;
        LODWORD(ab[3].y) = 1;
      }
      if ( (uint32_t)++j >= 3 )
        break;
    }
    --v27;
  }
  while ( v27 );
  v14 = &y;
  v28 = 3;
  do
  {
    if ( *((uint32_t *)v14 + 3) )
    {
      v14[-1] = (fRand0_1() * 0.2000000029802322 + 0.5) * v14[-1];
      *v14 = -((fRand0_1() * 0.2000000029802322 + 0.5) * *v14);
      v14[1] = (fRand0_1() * 0.2000000029802322 + 0.5) * v14[1];
      if ( pEm->Gravity_45C >= (double)*v14 && *v14 > 0.0 )
        *v14 = 0.0;
    }
    else
    {
      PSVECSubtract((const Vec *)(v14 + 0xFFFFFFF9), (const Vec *)(v14 + 0xFFFFFFFC), (Vec *)(v14 + 0xFFFFFFFF));
    }
    PSVECScale((const Vec *)(v14 + 0xFFFFFFFF), (Vec *)(v14 + 0xFFFFFFFF), 0.99900001);
    v14 += 0xB;
    --v28;
  }
  while ( v28 );
  pEm->Fall_spd_428[0].x = x;
  pEm->Fall_spd_428[0].y = y;
  pEm->Fall_spd_428[0].z = z;
  pEm->Fall_spd_428[1] = vec5;
  pEm->Fall_spd_428[2] = vec7;
  PSVECSubtract(&a, &vec4, &unit);
  PSVECSubtract(vec6, &vec4, &src);
  PSVECCrossProduct(&unit, &src, &axb);
  PSVECCrossProduct(&axb, &unit, &src);
  v15 = 0.0;
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
    v15 = 0.0;
  }
  if ( v15 == axb.x && v15 == axb.y && v15 == axb.z )
  {
    axb.z = v15;
    axb.y = v15;
    axb.x = v15;
  }
  else
  {
    PSVECNormalize(&axb, &axb);
    v15 = 0.0;
  }
  if ( v15 == unit.x && v15 == unit.y && v15 == unit.z )
  {
    unit.z = v15;
    unit.y = v15;
    unit.x = v15;
  }
  else
  {
    PSVECNormalize(&unit, &unit);
  }
  pEm->mat_C[0][0] = src.x;
  pEm->mat_C[1][0] = src.y;
  pEm->mat_C[2][0] = src.z;
  pEm->mat_C[0][1] = axb.x;
  pEm->mat_C[1][1] = axb.y;
  pEm->mat_C[2][1] = axb.z;
  pEm->mat_C[0][2] = unit.x;
  pEm->mat_C[1][2] = unit.y;
  pEm->mat_C[2][2] = unit.z;
  PSVECScale(&vec3, &v, -1.0);
  TransMatrix(pEm->mat_C, &a);
  PSMTXMultVec(pEm->mat_C, &v, &v);
  TransMatrix(pEm->mat_C, &v);
  y2 = y;
  x2 = x;
  z2 = z;
  v19 = v.y;
  v20 = vec5.x;
  v21 = v.z;
  v22 = vec5.y;
  v23 = vec5.z;
  pEm->pos_94.x = v.x;
  v24 = vec7.x;
  pEm->pos_94.y = v19;
  v25 = vec7.y;
  pEm->pos_94.z = v21;
  *(double *)&b.y = vec7.z;
  *((float *)&v25 + 1) = v23 * v23
                       + v22 * v22
                       + v20 * v20
                       + z2 * z2
                       + y2 * y2
                       + x2 * x2
                       + v24 * v24
                       + v25 * v25
                       + vec7.z * vec7.z;
  if ( *((float *)&v25 + 1) < 25.0 )
  {
    pEm->pos_94.x = pEm->mat_C[0][3];
    pEm->pos_94.y = pEm->mat_C[1][3];
    pEm->pos_94.z = pEm->mat_C[2][3];
    Matrix2AxisAngle(pEm->mat_C, &pEm->ang_A0);
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x801;
  }
  cModel::partsWorldCalc(pEm);
  if ( !pEm->Water_ck_46E )
  {
    if ( CheckInWater(pEm, 0) )
    {
      SndCall(6u, 0x17u, &pEm->pos_94, 0, 0, pEm);
      pEm->Water_ck_46E = 1;
    }
  }
}

//======================================================================
// emMineHitCk
// FO: 0x001D0F50 | RVA: 0x001D1B50 | VA: 0x005D1B50 | address: VERIFIED
// 1.1.0 FO: 0x001D1080 | RVA: 0x001D1C80 | VA: 0x005D1C80 | code: same
// called by: emMine_R1_Shot, emMine_R1_ShotArrow
// call: BOOL __usercall emMineHitCk@<eax>(cEmMine *pEm@<esi>)
//======================================================================
BOOL emMineHitCk(cEmMine *pEm)
{
  uint8_t type2;
  Vec *p_pos;
  bool flag;
  YARARE_INFO *yarare;
  int16_t parts_no;
  int idx2;
  cParts *PartsPtr;
  double v8;
  cModel *model;
  uint32_t attr;
  cModel *em;
  uint16_t wep_no[2];
  float src2;
  Vec pCross;
  Vec pNorm;
  Vec a;
  Vec src;
  Vec b;
  TARGET_WK pTbl;
  float inv[3][4];

  type2 = pEm->type_101;
  if ( type2 == 2 || (*(uint32_t *)wep_no = 0xE, type2 == 3) )
    *(uint32_t *)wep_no = 0x1C;
  p_pos = &pEm->pos_94;
  if ( !GetWepTargetList2(&pEm->pos_old_110, &pEm->pos_94, &pTbl, 1u, &pCross, &pNorm, &attr, wep_no[0], 0) )
    return 0;
  flag = pEm->type_101 == 3;
  yarare = pTbl.yarare_4;
  em = pTbl.em_0;
  src2 = *(float *)&pTbl.yarare_4;
  if ( !flag )
  {
    cDmgInfo::set_0(
      &pTbl.em_0->m_DmgInfo_328,
      0,
      2u,
      wep_no[0],
      &pEm->pos_old_110,
      pTbl.yarare_4->len_28,
      pTbl.yarare_4);
    yarare = (YARARE_INFO *)LODWORD(src2);
  }
  if ( (yarare->flag_24 & 0x4000) != 0 )
  {
    parts_no = yarare->parts_no_26;
    if ( parts_no )
      idx2 = parts_no - 1;
    else
      idx2 = 0;
    PartsPtr = cModel::getPartsPtr(em, idx2);
    PSMTXInverse(PartsPtr->mat_C, inv);
    PSMTXMultVec(inv, (const Vec *)(LODWORD(src2) + 0xC), &pEm->pos_94);
    if ( 0.0 == p_pos->x && 0.0 == pEm->pos_94.y && 0.0 == pEm->pos_94.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&pEm->pos_94, &b);
    }
    PSVECScale(&b, &b, -50.0);
    PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
    switch ( em->id_100 )
    {
      case '>':
      case 'P':
      case 'Q':
      case 'S':
      case 'T':
      case 'U':
      case 'V':
      case 'W':
      case 'X':
      case 'Y':
      case 'Z':
      case '[':
      case '\\':
      case ']':
      case '^':
      case '`':
      case 'a':
        src.x = 0.0;
        src.y = 0.0;
        src.z = 0.0;
        a.x = 0.0;
        a.y = 0.0;
        a.z = 1.0;
        PSMTXMultVec(pEm->mat_C, &src, &src);
        PSMTXMultVec(pEm->mat_C, &a, &a);
        PSMTXMultVec(inv, &src, &src);
        PSMTXMultVec(inv, &a, &a);
        PSVECSubtract(&a, &src, &b);
        src2 = b.x * b.x + b.z * b.z;
        *(float *)wep_no = SQRTF(src2);
        src2 = atan2f(*(float *)wep_no, b.y);
        pEm->ang_A0.x = -src2;
        src2 = atan2f(b.z, b.x);
        pEm->ang_A0.y = src2;
        v8 = 0.0;
        break;
      default:
        src2 = pEm->pos_94.z * pEm->pos_94.z + p_pos->x * p_pos->x;
        *(float *)wep_no = SQRTF(src2);
        src2 = atan2f(*(float *)wep_no, -pEm->pos_94.y);
        pEm->ang_A0.x = -src2;
        src2 = atan2f(-pEm->pos_94.z, -p_pos->x);
        pEm->ang_A0.y = src2;
        v8 = 0.0;
        break;
    }
  }
  else
  {
    v8 = 0.0;
    idx2 = 0;
    p_pos->x = 0.0;
    pEm->pos_94.y = 0.0;
    pEm->pos_94.z = 0.0;
    pEm->ang_A0.x = 0.0;
    pEm->ang_A0.y = 0.0;
  }
  model = em;
  pEm->ang_A0.z = v8;
  pEm->scale_AC.x = 2.0;
  pEm->scale_AC.y = 2.0;
  pEm->scale_AC.z = 2.0;
  switch ( model->id_100 )
  {
    case '*':
    case '>':
    case 'P':
    case 'Q':
    case 'R':
    case 'S':
    case 'T':
    case 'U':
    case 'V':
    case 'W':
    case 'X':
    case 'Y':
    case 'Z':
    case '[':
    case '\\':
    case ']':
    case '^':
    case '_':
    case '`':
    case 'a':
      if ( pEm->type_101 != 3 )
        SndCall(1u, 0x50u, &pEm->pos_94, 0, 0, pEm);
      break;
    default:
      if ( pEm->type_101 == 2 )
        SndCall(1u, 0x54u, &pEm->pos_94, 0, 0, pEm);
      break;
  }
  pEm->pEm_oya_414 = (cEm *)em;
  pEm->oya_parts_420 = idx2;
  *(uint32_t *)&pEm->r_no_0_FC = 0x401;
  emMine_R1_Parent(pEm);
  return 1;
}

//======================================================================
// emMine_R1_Shot
// FO: 0x001D1510 | RVA: 0x001D2110 | VA: 0x005D2110 | address: VERIFIED
// 1.1.0 FO: 0x001D1640 | RVA: 0x001D2240 | VA: 0x005D2240 | code: same
// called by: nobody found
//======================================================================
void emMine_R1_Shot(cEmMine *pEm)
{
  uint32_t hitCheckRet;
  float x;
  float y;
  float z;
  EAT_EFFECT_TYPE EffectType;
  AtEffInfo *effInfo;
  AtEffInfo *v7;
  uint32_t owner;
  AtEffInfo *effInfo2;
  EST_ID *v10;
  uint32_t owner2;
  uint8_t EffKindId;
  AtEffInfo *EffInfo;
  EST_ID *EffInfo2;
  uint32_t h_type;
  uint8_t EffKindId2;
  Vec *p_pos;
  float v18;
  float Ret;
  Vec b;
  Vec pCross;
  Vec a_b;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0, 0x38u, ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
    pEm->Bomb_wait_424 = 210.0;
    pEm->Bomb_wait_424 = 1.0 - pG->deltaTime_70 + 210.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Bomb_wait_424 <= 0.0 )
  {
    cEmMine::setBomb(pEm);
    return;
  }
  pEm->Bomb_wait_424 = pEm->Bomb_wait_424 - pG->deltaTime_70;
LABEL_7:
  if ( pEm->type_101 == 1 )
  {
    if ( pEm->Homing_wait_428 <= 0.0 )
    {
      emMineSearchEm(pEm, 0);
      emMineHomingEm(pEm);
    }
    else
    {
      pEm->Homing_wait_428 = pEm->Homing_wait_428 - pG->deltaTime_70;
    }
  }
  PSVECScale(&pEm->Spd_42C, &b, pG->deltaTime_70);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  if ( emMineHitCk(pEm) )
  {
    EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    return;
  }
  pEm->Norm_ck_46C = 0;
  hitCheckRet = cSatMgr::hitCheck(&EatMgr, &pEm->pos_old_110, &pEm->pos_94, &pCross, &pEm->Norm_460, (SAT_TYPE)0, 0x404000u);
  if ( !hitCheckRet )
  {
    if ( !GetWaterHeight(&pEm->pos_94, &v18) || v18 < (double)pEm->pos_94.y )
    {
      PSVECSubtract(&pEm->pos_94, &pEm->pos_old_110, &a_b);
      Ret = a_b.z * a_b.z + a_b.x * a_b.x;
      Ret = SQRTF(Ret);
      Ret = atan2f(Ret, a_b.y);
      pEm->ang_A0.x = -Ret;
      Ret = atan2f(a_b.z, a_b.x);
      pEm->ang_A0.y = Ret;
      pEm->ang_A0.z = 0.0;
      RotMatrix(pEm->mat_C, &pEm->ang_A0);
      TransMatrix(pEm->mat_C, &pEm->pos_94);
      cModel::partsWorldCalc(pEm);
      return;
    }
    pEm->pos_94.y = v18;
    EffInfo = cEatMgr::getEffInfo(&EatMgr, EAT_ET_WATER);
    EffInfo2 = (EST_ID *)EffInfo;
    if ( EffInfo )
    {
      h_type = EffInfo->h_type;
      if ( h_type != 0xD6 || *((uint32_t *)EffInfo2 + 2) != 1 )
        EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, h_type, EffInfo2[8], ESP_CORE_FLAG_NONE, 0, 0, 0);
      pEm->Bomb_eff_46F = EffInfo2[0x34];
      pEm->Bomb_est_470 = EffInfo2[0x38];
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      AddWaterPower(&pEm->pos_94, 0.5);
    }
    else
    {
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 0, 0x3Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
      *(uint16_t *)&pEm->Bomb_eff_46F = 0x3900;
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      AddWaterPower(&pEm->pos_94, 0.5);
      *(uint16_t *)&pEm->Bomb_eff_46F = 0x3900;
    }
    EffKindId2 = pEm->EffKindId_473;
    *(uint16_t *)&pEm->Bomb_seid_471 = 0x1701;
    EffectEspDelete(ESP_CORE_FLAG_NONE, EffKindId2, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
LABEL_34:
    *(uint32_t *)&pEm->r_no_0_FC = 0x301;
    return;
  }
  if ( (hitCheckRet & 0x40) != 0 )
  {
    cEmMine::setBomb(pEm);
    return;
  }
  x = pCross.x;
  y = pCross.y;
  pEm->Norm_ck_46C = 1;
  pEm->pos_94.x = x;
  z = pCross.z;
  pEm->pos_94.y = y;
  pEm->pos_94.z = z;
  EffectType = EatGetEffectType(hitCheckRet);
  effInfo = cEatMgr::getEffInfo(&EatMgr, EffectType);
  v7 = effInfo;
  if ( !effInfo )
  {
    if ( !GetWaterHeight(&pEm->pos_94, &Ret) || Ret < (double)pEm->pos_94.y )
    {
      *(uint32_t *)&pEm->Bomb_eff_46F = 0x14013600;
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      SndCall(2u, 0x14u, &pEm->pos_94, 0, 0, pEm);
      EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
      return;
    }
    pEm->pos_94.y = Ret;
    pEm->Norm_ck_46C = 0;
    effInfo2 = cEatMgr::getEffInfo(&EatMgr, EAT_ET_WATER);
    v10 = (EST_ID *)effInfo2;
    if ( effInfo2 )
    {
      owner2 = effInfo2->h_type;
      if ( owner2 != 0xD6 || *((uint32_t *)v10 + 2) != 1 )
        EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, owner2, v10[8], ESP_CORE_FLAG_NONE, 0, 0, 0);
      pEm->Bomb_eff_46F = v10[0x34];
      pEm->Bomb_est_470 = v10[0x38];
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      AddWaterPower(&pEm->pos_94, 0.5);
    }
    else
    {
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 0, 0x3Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
      *(uint16_t *)&pEm->Bomb_eff_46F = 0x3900;
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      AddWaterPower(&pEm->pos_94, 0.5);
      *(uint16_t *)&pEm->Bomb_eff_46F = 0x3900;
    }
    EffKindId = pEm->EffKindId_473;
    *(uint16_t *)&pEm->Bomb_seid_471 = 0x1701;
    EffectEspDelete(ESP_CORE_FLAG_NONE, EffKindId, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    goto LABEL_34;
  }
  if ( (effInfo->flag & 1) != 0 )
  {
    owner = effInfo->h_type;
    if ( owner != 0xD6 || v7->h_id != 1 )
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, owner, v7->h_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  pEm->Bomb_eff_46F = v7->m_type;
  pEm->Bomb_est_470 = v7->m_id;
  p_pos = &pEm->pos_94;
  if ( (v7->flag & 1) != 0 )
  {
    *(uint16_t *)&pEm->Bomb_seid_471 = 0x1701;
    pEm->Norm_ck_46C = 0;
    SndCall(5u, 0x24u, p_pos, 0, 0, pEm);
    *(uint32_t *)&pEm->r_no_0_FC = 0x301;
  }
  else
  {
    *(uint16_t *)&pEm->Bomb_seid_471 = 0x1401;
    SndCall(2u, 0x14u, p_pos, 0, 0, pEm);
    *(uint32_t *)&pEm->r_no_0_FC = 0x201;
  }
  EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
}

//======================================================================
// emMine_R1_ShotArrow
// FO: 0x001D1D00 | RVA: 0x001D2900 | VA: 0x005D2900 | address: VERIFIED
// 1.1.0 FO: 0x001D1E30 | RVA: 0x001D2A30 | VA: 0x005D2A30 | code: same
// called by: nobody found
//======================================================================
void emMine_R1_ShotArrow(cEmMine *pEm)
{
  uint32_t hitCheckRet;
  cEmMine *emMine;
  float x;
  float y;
  float z;
  EAT_EFFECT_TYPE EffectType;
  AtEffInfo *effInfo;
  AtEffInfo *v8;
  AtEffInfo *effInfo2;
  uint8_t *v10;
  uint8_t EffKindId;
  AtEffInfo *EffInfo;
  uint8_t *EffInfo2;
  uint8_t EffKindId2;
  float v15;
  float Ret;
  Vec b;
  Vec pCross;
  Vec a_b;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_7;
  }
  else
  {
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0, 0x4Cu, ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
    pEm->Bomb_wait_424 = 210.0;
    pEm->Bomb_wait_424 = 1.0 - pG->deltaTime_70 + 210.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Bomb_wait_424 <= 0.0 )
  {
    pEm->be_flag_4 &= ~2u;
    *(uint32_t *)&pEm->r_no_0_FC = 0x801;
    pEm->hp_324 = 0;
    return;
  }
  pEm->Bomb_wait_424 = pEm->Bomb_wait_424 - pG->deltaTime_70;
LABEL_7:
  PSVECScale(&pEm->Spd_42C, &b, pG->deltaTime_70);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  if ( emMineHitCk(pEm) )
  {
    if ( pEm->type_101 == 3 )
      cEmMine::setBomb(pEm);
    EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    return;
  }
  pEm->Norm_ck_46C = 0;
  hitCheckRet = cSatMgr::hitCheck(&EatMgr, &pEm->pos_old_110, &pEm->pos_94, &pCross, &pEm->Norm_460, (SAT_TYPE)0, 0x404000u);
  if ( !hitCheckRet )
  {
    if ( !GetWaterHeight(&pEm->pos_94, &v15) || v15 < (double)pEm->pos_94.y )
    {
      PSVECSubtract(&pEm->pos_94, &pEm->pos_old_110, &a_b);
      Ret = a_b.z * a_b.z + a_b.x * a_b.x;
      Ret = SQRTF(Ret);
      Ret = atan2f(Ret, a_b.y);
      pEm->ang_A0.x = -Ret;
      Ret = atan2f(a_b.z, a_b.x);
      pEm->ang_A0.y = Ret;
      pEm->ang_A0.z = 0.0;
      RotMatrix(pEm->mat_C, &pEm->ang_A0);
      TransMatrix(pEm->mat_C, &pEm->pos_94);
      cModel::partsWorldCalc(pEm);
      return;
    }
    pEm->pos_94.y = v15;
    EffInfo = cEatMgr::getEffInfo(&EatMgr, EAT_ET_WATER);
    EffInfo2 = (uint8_t *)EffInfo;
    if ( EffInfo )
    {
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, EffInfo->h_type, EffInfo->h_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
      pEm->Bomb_eff_46F = EffInfo2[0x34];
      pEm->Bomb_est_470 = EffInfo2[0x38];
      if ( pEm->type_101 == 3 )
      {
        pEm->flags_474 |= 1u;
        pEm->Bomb_eff_46F = EffInfo2[0x3C];
        pEm->Bomb_est_470 = EffInfo2[0x40];
      }
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      AddWaterPower(&pEm->pos_94, 0.5);
    }
    else
    {
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 0, 0x3Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
      *(uint16_t *)&pEm->Bomb_eff_46F = 0x3900;
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      AddWaterPower(&pEm->pos_94, 0.5);
      *(uint16_t *)&pEm->Bomb_eff_46F = 0x3900;
    }
    EffKindId2 = pEm->EffKindId_473;
    *(uint16_t *)&pEm->Bomb_seid_471 = 0x1701;
    EffectEspDelete(ESP_CORE_FLAG_NONE, EffKindId2, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    if ( pEm->type_101 != 3 )
    {
      pEm->be_flag_4 &= ~2u;
      pEm->hp_324 = 0;
      goto LABEL_23;
    }
    goto LABEL_47;
  }
  if ( (hitCheckRet & 0x40) != 0 )
  {
    emMine = pEm;
    if ( pEm->type_101 != 3 )
    {
      cEmMine::setFall(pEm);
      return;
    }
    goto LABEL_48;
  }
  x = pCross.x;
  y = pCross.y;
  pEm->Norm_ck_46C = 1;
  pEm->pos_94.x = x;
  z = pCross.z;
  pEm->pos_94.y = y;
  pEm->pos_94.z = z;
  EffectType = EatGetEffectType(hitCheckRet);
  effInfo = cEatMgr::getEffInfo(&EatMgr, EffectType);
  v8 = effInfo;
  if ( effInfo )
  {
    if ( (effInfo->flag & 1) != 0 )
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, effInfo->h_type, effInfo->h_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
    pEm->Bomb_eff_46F = v8->m_type;
    pEm->Bomb_est_470 = v8->m_id;
    if ( pEm->type_101 == 3 )
    {
      pEm->flags_474 |= 1u;
      pEm->Bomb_eff_46F = v8->r_type;
      pEm->Bomb_est_470 = v8->r_id;
    }
    if ( (v8->flag & 1) != 0 )
    {
      *(uint16_t *)&pEm->Bomb_seid_471 = 0x1701;
      pEm->Norm_ck_46C = 0;
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
      if ( pEm->type_101 != 3 )
      {
        pEm->be_flag_4 &= ~2u;
        pEm->hp_324 = 0;
LABEL_23:
        *(uint32_t *)&pEm->r_no_0_FC = 0x801;
        return;
      }
    }
    else
    {
      *(uint16_t *)&pEm->Bomb_seid_471 = 0x1401;
      cEmMine_Snd(pEm);
      if ( pEm->type_101 != 3 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
        return;
      }
    }
    goto LABEL_47;
  }
  if ( GetWaterHeight(&pEm->pos_94, &Ret) && Ret >= (double)pEm->pos_94.y )
  {
    pEm->pos_94.y = Ret;
    effInfo2 = cEatMgr::getEffInfo(&EatMgr, EAT_ET_WATER);
    v10 = (uint8_t *)effInfo2;
    if ( effInfo2 )
    {
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, effInfo2->h_type, effInfo2->h_id, ESP_CORE_FLAG_NONE, 0, 0, 0);
      pEm->Bomb_eff_46F = v10[0x34];
      pEm->Bomb_est_470 = v10[0x38];
      if ( pEm->type_101 == 3 )
      {
        pEm->flags_474 |= 1u;
        pEm->Bomb_eff_46F = v10[0x3C];
        pEm->Bomb_est_470 = v10[0x40];
      }
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      AddWaterPower(&pEm->pos_94, 0.5);
    }
    else
    {
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 0, 0x3Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
      *(uint16_t *)&pEm->Bomb_eff_46F = 0x3900;
      SndCall(5u, 0x24u, &pEm->pos_94, 0, 0, pEm);
      AddWaterPower(&pEm->pos_94, 0.5);
      *(uint16_t *)&pEm->Bomb_eff_46F = 0x3900;
    }
    EffKindId = pEm->EffKindId_473;
    *(uint16_t *)&pEm->Bomb_seid_471 = 0x1701;
    EffectEspDelete(ESP_CORE_FLAG_NONE, EffKindId, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
    if ( pEm->type_101 != 3 )
    {
      pEm->be_flag_4 &= ~2u;
      pEm->hp_324 = 0;
      goto LABEL_23;
    }
LABEL_47:
    emMine = pEm;
LABEL_48:
    cEmMine::setBomb(emMine);
    return;
  }
  *(uint32_t *)&pEm->Bomb_eff_46F = 0x14013600;
  if ( pEm->type_101 == 3 )
    cEmMine::setBomb(pEm);
  else
    *(uint32_t *)&pEm->r_no_0_FC = 0x201;
  cEmMine_Snd(pEm);
  EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_473, pEm);
}

//======================================================================
// SetMine
// FO: 0x001D25D0 | RVA: 0x001D31D0 | VA: 0x005D31D0 | address: VERIFIED
// 1.1.0 FO: 0x001D2700 | RVA: 0x001D3300 | VA: 0x005D3300 | code: same
// called by: cObjAdaBow::setAllow, cObjBow::setAllow, cObjMine::setBullet
//======================================================================
cEmMine *SetMine(uint32_t bin, uint32_t tpl, Vec *pPos, Vec *pSpd, uint8_t type)
{
  cEmMine *Back;
  float y;
  float z;
  float v9;
  float v10;
  cEm *SightEm;
  int id2;
  float tex_addr;
  float tex_addra;
  float tex_addrb;
  float tex_addrc;
  Vec vec2;
  Vec vec3;
  Vec src;

  Back = (cEmMine *)cManager_cEm_::createBack(&EmMgr, 0x5Fu);
  if ( !Back )
    return 0;
  if ( pPos )
    Back->pos_94 = *pPos;
  y = Back->pos_94.y;
  z = Back->pos_94.z;
  Back->pos_old_110.x = Back->pos_94.x;
  Back->pos_old_110.y = y;
  Back->pos_old_110.z = z;
  if ( !cModel::modelInit(Back, (cModelData *)bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetWeapon() ModelInit failed.");
    cEmMgr::destroy(&EmMgr, Back);
    return 0;
  }
  Back->Lv_46D = pG->weapon_lv_power_4FC3;
  Back->type_101 = type;
  if ( !type && Back->Lv_46D >= 3u )
    Back->type_101 = 1;
  YarareInit(Back, 0.0, 0.0, -100.0, 300.0, 10.0, 1, 1u);
  cAtariInfo::init0(&Back->atari_2B4, 0.0, 0.0, 0.0, 150.0, 150.0, 150.0, 300.0, 1, 0x2000u, 0xAu);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 2000.0;
  vec3.y = 2000.0;
  vec3.z = 2000.0;
  *(uint32_t *)&Back->hp_324 = 0x3E80001;
  cLightInfo::init2(&Back->LightInfo_164, 0, 1, &vec2, &vec3, 4u);
  Back->be_flag_4 &= ~0x1000000u;
  Back->target_offset0_388.x = 0.0;
  Back->target_offset0_388.y = 0.0;
  Back->target_offset0_388.z = 0.0;
  Back->target_offset1_3F8.x = 0.0;
  Back->target_parts0_394 = 0;
  Back->target_offset1_3F8.y = 0.0;
  Back->target_parts1_404 = 0;
  Back->target_offset1_3F8.z = 0.0;
  cAtariInfo::setPriority(&Back->atari_2B4, PRI_LV3);
  Back->atari_2B4.m_flag_1A &= 0xFCFFu;
  Back->be_flag_4 &= ~0x10u;
  cEm::setStatus(Back, EM_STATUS_LOCKOFF);
  cEm::setStatus(Back, EM_STATUS_ASHLEY_NO_HELP);
  Back->Norm_460.x = 0.0;
  Back->Be_flg_408 = 0;
  Back->Norm_460.y = 1.0;
  Back->Norm_ck_46C = 0;
  Back->pEm_oya_414 = 0;
  Back->pEm_homing_41C = 0;
  Back->Norm_460.z = 0.0;
  Back->Homing_wait_428 = 3.0;
  Back->Homing_wait_428 = 1.0 - pG->deltaTime_70 + 3.0;
  Back->EffKindId_473 = 0x46;
  *(uint32_t *)&Back->Bomb_eff_46F = 0x14013600;
  if ( pSpd )
  {
    v9 = pSpd->y;
    v10 = pSpd->z;
    src.x = pSpd->x;
    src.y = v9;
    src.z = v10;
    if ( Back->type_101 == 1 )
      PSVECScale(&src, &src, 0.5);
  }
  else
  {
    src.x = fRand1_1() * 10.0 + 20.0;
    src.y = fRand1_1() * 10.0 + 75.0;
    src.z = fRand1_1() * 10.0 + 350.0;
  }
  Back->Spd_42C = src;
  tex_addr = src.z * src.z + src.x * src.x;
  tex_addra = SQRTF(tex_addr);
  tex_addrb = atan2f(tex_addra, src.y);
  Back->ang_A0.x = -tex_addrb;
  tex_addrc = atan2f(src.z, src.x);
  Back->ang_A0.y = tex_addrc;
  Back->ang_A0.z = 0.0;
  RotMatrix(Back->mat_C, &Back->ang_A0);
  TransMatrix(Back->mat_C, &Back->pos_94);
  cModel::partsWorldCalc(Back);
  if ( Back->type_101 == 1 )
  {
    SightEm = pPL->Wep_7D8->m_pWep_34->m_SightEm_368;
    if ( SightEm )
    {
      Back->pEm_homing_41C = SightEm;
      id2 = SightEm->id_100;
      switch ( id2 )
      {
        case 0x18:
        case 0x21:
        case 0x24:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2A:
        case 0x2E:
        case 0x3B:
        case 0x3D:
          goto LABEL_19;
        default:
          if ( IsGanado(id2) && Back->pEm_homing_41C->type_101 == 6 )
LABEL_19:
            Back->pEm_homing_41C = 0;
          break;
      }
    }
    else
    {
      emMineSearchEm(Back, 1u);
    }
  }
  if ( type == 2 || type == 3 )
  {
    Back->hp_324 = 0;
    *(uint32_t *)&Back->r_no_0_FC = 0x101;
  }
  else
  {
    *(uint32_t *)&Back->r_no_0_FC = 1;
  }
  EmMine_R1_move_tbl[Back->r_no_1_FD](Back);
  return Back;
}

//======================================================================
// dynInit_flt_8570E4_plusPi_6FCD90
// FO: 0x006FC190 | RVA: 0x006FCD90 | VA: 0x00AFCD90 | address: VERIFIED
// 1.1.0 FO: 0x006FD4E0 | RVA: 0x006FE0E0 | VA: 0x00AFE0E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8570E4_plusPi_6FCD90()
{
  flt_8570E4 = flt_801688 + 3.141592741012573;
}

