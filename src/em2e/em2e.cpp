// em2e/em2e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 22 | FO 0x000E55F0 .. 0x006FB710

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *em2e_R0_move_tbl[5])(cEm2e *) = // EXE VA 0x00BF53AC (1.1.0: 0x00BF63AC) LIKELY
{
  &em2e_R0_Init,
  &em2e_R0_Move,
  &em2e_R0_Damage,
  &em2e_R0_Die,
  &Em_R0_Scenario
};
void (__cdecl *em2e_R1_move_tbl[6])(cEm2e *) = // EXE VA 0x00BF53C0 (1.1.0: 0x00BF63C0) LIKELY
{
  &em2e_R1_Wait,
  &em2e_R1_Walk,
  &em2e_R1_Turn,
  &em2e_R1_W_Wait,
  &em2e_R1_W_Walk,
  &em2e_R1_W_Turn
};
void (__cdecl *em2e_R1_die_tbl[1])(cEm2e *) = { &em2e_R1_Die_Normal }; // EXE VA 0x00BF53D8 (1.1.0: 0x00BF63D8) LIKELY
float flt_7F63E0 = 1.5707964; // weak | EXE VA 0x00BF53E0 (1.1.0: 0x00BF63E0) VERIFIED
float flt_850208; // weak | EXE VA 0x00C4C988 (1.1.0: 0x00C50208) VERIFIED

//======================================================================
// em2eDmCk
// FO: 0x000E55F0 | RVA: 0x000E61F0 | VA: 0x004E61F0 | address: VERIFIED
// 1.1.0 FO: 0x000E56B0 | RVA: 0x000E62B0 | VA: 0x004E62B0 | code: same
// called by: cEm2e::move
// call: void __usercall em2eDmCk(cEm2e *a1@<esi>)
//======================================================================
void em2eDmCk(cEm2e *em2e)
{
  double pos_x;
  double v2;
  double pos_y;
  double v4;
  double pos_z;
  float v6;
  float atan2fRet;
  Vec vec2;

  if ( em2e->hp_324 > 0 && (pG->Flags_STATUS_1_5020[0] & STA_PL_SE_FOOT) != 0 && (em2e->field_408 & 2) == 0 )
  {
    pos_x = pPL->pos_94.x - em2e->pos_94.x;
    v2 = pos_x * pos_x;
    pos_y = pPL->pos_94.y - em2e->pos_94.y;
    v4 = v2;
    pos_z = pPL->pos_94.z - em2e->pos_94.z;
    v6 = pos_y * pos_y + v4 + pos_z * pos_z;
    if ( v6 < 160000.0 )
    {
      em2e->hp_324 = 0;
      EstSet_0(em2e, 0xFFFFFFFF, 0, 0, 0x26u, 0, ESP_CORE_FLAG_NONE, 0, em2e, 0);
      SndCall(8u, 4u, &em2e->pos_94, em2e->id_100, 0, em2e);
      EmSetDie(em2e);
      *(uint32_t *)&em2e->r_no_0_FC = 3;
    }
  }
  if ( em2e->m_DmgInfo_328.m_Flag_4 )
  {
    em2e->m_DmgInfo_328.m_Flag_4 = 0;
    em2e->hp_324 = 0;
    cEm::clearStatus(em2e, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
    if ( (em2e->field_408 & 2) != 0 )
    {
      vec2.x = 0.0;
      atan2fRet = atan2f(em2e->field_414.z, em2e->field_414.x);
      vec2.y = atan2fRet;
      vec2.z = 0.0;
      EstSet_0(0, 0xFFFFFFFF, &em2e->pos_94, &vec2, 0x26u, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    else
    {
      EstSet_0(em2e, 0xFFFFFFFF, 0, 0, 0x26u, 0, ESP_CORE_FLAG_NONE, 0, em2e, 0);
    }
    SndCall(8u, 4u, &em2e->pos_94, em2e->id_100, 0, em2e);
    EmSetDie(em2e);
    *(uint32_t *)&em2e->r_no_0_FC = 3;
  }
}

//======================================================================
// cEm2e::move
// FO: 0x000E57F0 | RVA: 0x000E63F0 | VA: 0x004E63F0 | address: VERIFIED
// 1.1.0 FO: 0x000E58B0 | RVA: 0x000E64B0 | VA: 0x004E64B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm2e::move(cEm2e *this)
{
  em2eDmCk(this);
  em2e_R0_move_tbl[this->r_no_0_FC](this);
  if ( this->r_no_0_FC == 0xFF )
  {
    cEmMgr::destroy(&EmMgr, this);
  }
  else if ( this->hp_324 > 0 )
  {
    EmAtCheck(this);
    cAtariInfo::move(&this->atari_2B4);
    if ( (this->field_408 & 2) == 0 )
      cSatMgr::check(&SatMgr, this, 0);
  }
}

//======================================================================
// em2e_R0_Move
// FO: 0x000E5880 | RVA: 0x000E6480 | VA: 0x004E6480 | address: VERIFIED
// 1.1.0 FO: 0x000E5940 | RVA: 0x000E6540 | VA: 0x004E6540 | code: same
// called by: nobody found
//======================================================================
void em2e_R0_Move(cEm2e *em2e)
{
  em2e_R1_move_tbl[em2e->r_no_1_FD](em2e);
}

//======================================================================
// em2e_R1_Wait
// FO: 0x000E58B0 | RVA: 0x000E64B0 | VA: 0x004E64B0 | address: VERIFIED
// 1.1.0 FO: 0x000E5970 | RVA: 0x000E6570 | VA: 0x004E6570 | code: same
// called by: nobody found
//======================================================================
void em2e_R1_Wait(cEm2e *em2e)
{
  uint32_t v1;

  if ( em2e->r_no_2_FE )
  {
    if ( em2e->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    em2e->field_40C = Rnd() % 0x5A + 0x3C;
    ++em2e->r_no_2_FE;
  }
  v1 = em2e->field_40C;
  if ( v1 )
  {
    em2e->field_40C = v1 - 1;
  }
  else if ( (Rnd() & 1) != 0 )
  {
    *(uint32_t *)&em2e->r_no_0_FC = 1;
  }
  else
  {
    *(uint32_t *)&em2e->r_no_0_FC = 0x201;
  }
LABEL_10:
  RotMatrix(em2e->mat_C, &em2e->ang_A0);
  TransMatrix(em2e->mat_C, &em2e->pos_94);
  ScaleMatrix(em2e->mat_C, &em2e->scale_AC);
  cModel::partsMatCalc(em2e);
  cModel::partsWorldCalc(em2e);
}

//======================================================================
// em2e_R0_Damage
// FO: 0x000E5990 | RVA: 0x000E6590 | VA: 0x004E6590 | address: VERIFIED
// 1.1.0 FO: 0x000E5A50 | RVA: 0x000E6650 | VA: 0x004E6650 | code: same
// called by: nobody found
//======================================================================
void em2e_R0_Damage(cEm2e *em2e)
{
  em2e_R1_die_tbl[em2e->r_no_1_FD](em2e);
}

//======================================================================
// em2e_R0_Die
// FO: 0x000E59C0 | RVA: 0x000E65C0 | VA: 0x004E65C0 | address: VERIFIED
// 1.1.0 FO: 0x000E5A80 | RVA: 0x000E6680 | VA: 0x004E6680 | code: same
// called by: nobody found
//======================================================================
void em2e_R0_Die(cEm2e *em2e)
{
  em2e_R1_die_tbl[em2e->r_no_1_FD](em2e);
}

//======================================================================
// em2e_R1_Die_Normal
// FO: 0x000E59F0 | RVA: 0x000E65F0 | VA: 0x004E65F0 | address: VERIFIED
// 1.1.0 FO: 0x000E5AB0 | RVA: 0x000E66B0 | VA: 0x004E66B0 | code: same
// called by: nobody found
//======================================================================
cEm2e *em2e_R1_Die_Normal(cEm2e *em2e)
{
  cEm2e *result;

  result = em2e;
  if ( !em2e->r_no_2_FE )
  {
    em2e->atari_2B4.m_flag_1A &= ~0x200u;
    em2e->atari_2B4.m_flag_1A &= ~0x100u;
    em2e->be_flag_4 &= ~2u;
    ++em2e->r_no_2_FE;
  }
  return result;
}

//======================================================================
// em2eFootMove
// FO: 0x000E5A30 | RVA: 0x000E6630 | VA: 0x004E6630 | address: VERIFIED
// 1.1.0 FO: 0x000E5AF0 | RVA: 0x000E66F0 | VA: 0x004E66F0 | code: same
// called by: em2e_R1_Turn, em2e_R1_W_Turn, em2e_R1_W_Walk, em2e_R1_Walk
// call: void __usercall em2eFootMove(cEm2e *a1@<esi>)
//======================================================================
void em2eFootMove(cEm2e *em2e)
{
  cParts *PartsPtr;
  cParts *part;
  uint32_t v3;
  double v4;
  float v5;
  float v6;

  PartsPtr = cModel::getPartsPtr(em2e, 2);
  part = cModel::getPartsPtr(em2e, 3);
  PartsPtr->ang_A0.y = em2e->field_420;
  part->ang_A0.y = -em2e->field_420;
  v3 = em2e->field_408;
  v4 = em2e->field_420;
  if ( (v3 & 1) != 0 )
  {
    v5 = v4 + 0.04908738657832146;
    em2e->field_420 = v5;
    if ( v5 >= 0.1963495463132858 )
    {
      em2e->field_420 = 0.19634955;
      em2e->field_408 = v3 & 0xFFFFFFFE;
    }
  }
  else
  {
    v6 = v4 - 0.04908738657832146;
    em2e->field_420 = v6;
    if ( v6 <= -0.1963495463132858 )
    {
      em2e->field_420 = -0.19634955;
      em2e->field_408 = v3 | 1;
    }
  }
}

//======================================================================
// em2eSetWallMatrix
// FO: 0x000E5B20 | RVA: 0x000E6720 | VA: 0x004E6720 | address: VERIFIED
// 1.1.0 FO: 0x000E5BE0 | RVA: 0x000E67E0 | VA: 0x004E67E0 | code: same
// called by: em2e_R1_W_Turn, em2e_R1_W_Wait, em2e_R1_W_Walk
//======================================================================
void em2eSetWallMatrix(cEm2e *em2e)
{
  Vec *vec2;
  Vec *p_pos;
  float y;
  float z;
  float x;
  float v6;
  float v7;
  float *mat;
  float pSVECDotProductRet;
  float acosRet;
  Vec axb;
  Vec ab;
  Vec pCross;
  Vec pNorm;
  Vec b;
  Vec a;
  float m[3][4];

  vec2 = &em2e->field_414;
  PSVECScale(&em2e->field_414, &b, 500.0);
  PSVECScale(&em2e->field_414, &ab, -2000.0);
  p_pos = &em2e->pos_94;
  PSVECAdd(&em2e->pos_94, &b, &b);
  PSVECAdd(&em2e->pos_94, &ab, &ab);
  if ( cSatMgr::hitCheck(&SatMgr, &b, &ab, &pCross, &pNorm, (SAT_TYPE)0, 0) )
  {
    y = pCross.y;
    z = pCross.z;
    p_pos->x = pCross.x;
    x = pNorm.x;
    em2e->pos_94.y = y;
    v6 = pNorm.y;
    em2e->pos_94.z = z;
    v7 = pNorm.z;
    vec2->x = x;
    em2e->field_414.y = v6;
    em2e->field_414.z = v7;
  }
  a.x = 0.0;
  a.y = 1.0;
  mat = em2e->mat_C[0];
  a.z = 0.0;
  PSMTXMultVecSR(em2e->mat_C, &a, &a);
  if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
  {
    a.z = 0.0;
    a.y = 0.0;
    a.x = 0.0;
  }
  else
  {
    PSVECNormalize(&a, &a);
  }
  PSVECCrossProduct(&a, vec2, &axb);
  pSVECDotProductRet = PSVECDotProduct(&a, vec2);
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
  if ( acosRet > 0.001 )
  {
    PSMTXRotAxisRad(m, &axb, acosRet);
    PSMTXConcat(m, (const float (*)[4])mat, (float (*)[4])mat);
  }
  TransMatrix((float (*)[4])mat, p_pos);
}

//======================================================================
// em2e_R0_Init
// FO: 0x000E5D60 | RVA: 0x000E6960 | VA: 0x004E6960 | address: VERIFIED
// 1.1.0 FO: 0x000E5E20 | RVA: 0x000E6A20 | VA: 0x004E6A20 | code: same
// called by: nobody found
//======================================================================
void em2e_R0_Init(cEm2e *pEm)
{
  uint32_t *pFile;
  int v2;
  float y;
  float z;
  float x;
  float v6;
  float v7;
  char *v8;
  Vec pNorm;
  Vec pCross;
  Vec dst;
  Vec src;
  float m[3][4];

  pFile = pEm->pFile_380;
  v2 = pFile[4];
  if ( pEm->type_101 == 1 )
  {
    if ( !cModel::modelInit(pEm, (cModelData *)((char *)pFile + v2), (uint32_t)pFile + pFile[6]) )
    {
      v8 = "em2e 01() ModelInit failed.";
      goto LABEL_4;
    }
  }
  else if ( !cModel::modelInit(pEm, (cModelData *)((char *)pFile + v2), (uint32_t)pFile + pFile[5]) )
  {
    v8 = "em2e 00() ModelInit failed.";
LABEL_4:
    cLog::err_nullsubver(0, 0, v8);
    pEm->r_no_0_FC = 0xFF;
    return;
  }
  cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
  pEm->be_flag_4 &= ~0x1000000u;
  cEm::setStatus(pEm, EM_STATUS_ASHLEY_NO_HELP);
  cEm::setStatus(pEm, EM_STATUS_ITEMSET|EM_STATUS_ALERT);
  EspDataLoad((uint32_t)pEm->pFile_380 + *((uint32_t *)pEm->pFile_380 + 7), 0x26u, ESP_DATALOAD_MULTI_OK);
  dst.x = 0.0;
  dst.y = 0.0;
  dst.z = 0.0;
  src.x = 500.0;
  src.y = 500.0;
  src.z = 500.0;
  pEm->hp_324 = 1;
  cLightInfo::init2(&pEm->LightInfo_164, 0, 1, &dst, &src, 2u);
  pEm->target_offset0_388.x = 0.0;
  pEm->target_offset0_388.y = 0.0;
  pEm->target_offset0_388.z = 0.0;
  pEm->target_offset1_3F8.x = 0.0;
  pEm->target_offset1_3F8.y = 0.0;
  pEm->target_offset1_3F8.z = 0.0;
  pEm->target_parts0_394 = 0;
  pEm->target_parts1_404 = 0;
  cAtariInfo::init0(&pEm->atari_2B4, 0.0, 0.0, 0.0, 150.0, 150.0, 150.0, 300.0, 1, 0x2000u, 0xAu);
  pEm->atari_2B4.m_flag_1A &= ~0x200u;
  pEm->be_flag_4 &= ~0x10u;
  YarareInit(pEm, 0.0, 0.0, 0.0, 100.0, 50.0, 1, 1u);
  pEm->field_408 = 0;
  pEm->field_420 = 0.0;
  pEm->field_414.x = 0.0;
  pEm->field_414.y = 1.0;
  pEm->field_414.z = 0.0;
  if ( pEm->set_395 == 1 )
  {
    PSMTXRotRad(m, 0x79, pEm->ang_A0.y);
    TransMatrix(m, &pEm->pos_94);
    src.x = 0.0;
    src.y = 0.0;
    src.z = 0.0;
    dst.x = 0.0;
    dst.y = 0.0;
    dst.z = 2000.0;
    PSMTXMultVec(m, &src, &src);
    PSMTXMultVec(m, &dst, &dst);
    if ( cSatMgr::hitCheck(&SatMgr, &src, &dst, &pCross, &pNorm, (SAT_TYPE)0, 0) )
    {
      y = pCross.y;
      z = pCross.z;
      pEm->pos_94.x = pCross.x;
      x = pNorm.x;
      pEm->pos_94.y = y;
      v6 = pNorm.y;
      pEm->pos_94.z = z;
      v7 = pNorm.z;
      pEm->field_414.x = x;
      pEm->field_414.y = v6;
      pEm->field_414.z = v7;
    }
    pEm->atari_2B4.m_flag_1A &= ~0x100u;
    *(uint32_t *)&pEm->r_no_0_FC = 0x301;
  }
  else
  {
    *(uint32_t *)&pEm->r_no_0_FC = 1;
  }
  em2e_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// em2e_R1_Walk
// FO: 0x000E60F0 | RVA: 0x000E6CF0 | VA: 0x004E6CF0 | address: VERIFIED
// 1.1.0 FO: 0x000E61B0 | RVA: 0x000E6DB0 | VA: 0x004E6DB0 | code: same
// called by: nobody found
//======================================================================
void em2e_R1_Walk(cEm2e *em2e)
{
  uint32_t v1;
  Vec b;

  if ( em2e->r_no_2_FE )
  {
    if ( em2e->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    em2e->field_40C = Rnd() % 0x3C + 0x1E;
    ++em2e->r_no_2_FE;
  }
  b.x = 0.0;
  b.y = 0.0;
  b.z = 10.0;
  PSMTXMultVecSR(em2e->mat_C, &b, &b);
  PSVECAdd(&em2e->pos_94, &b, &em2e->pos_94);
  em2eFootMove(em2e);
  v1 = em2e->field_40C;
  if ( v1 )
  {
    em2e->field_40C = v1 - 1;
  }
  else if ( (Rnd() & 3) != 0 )
  {
    *(uint32_t *)&em2e->r_no_0_FC = 1;
  }
  else
  {
    *(uint32_t *)&em2e->r_no_0_FC = 0x201;
  }
LABEL_10:
  RotMatrix(em2e->mat_C, &em2e->ang_A0);
  TransMatrix(em2e->mat_C, &em2e->pos_94);
  ScaleMatrix(em2e->mat_C, &em2e->scale_AC);
  cModel::partsMatCalc(em2e);
  cModel::partsWorldCalc(em2e);
}

//======================================================================
// em2e_R1_Turn
// FO: 0x000E6240 | RVA: 0x000E6E40 | VA: 0x004E6E40 | address: VERIFIED
// 1.1.0 FO: 0x000E6300 | RVA: 0x000E6F00 | VA: 0x004E6F00 | code: same
// called by: nobody found
//======================================================================
void em2e_R1_Turn(cEm2e *em2e)
{
  double y;
  double v2;
  uint32_t v3;

  if ( em2e->r_no_2_FE )
  {
    if ( em2e->r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    em2e->field_40C = Rnd() % 0x2D + 0xF;
    em2e->field_410 = Rnd() & 1;
    ++em2e->r_no_2_FE;
  }
  y = em2e->ang_A0.y;
  if ( em2e->field_410 )
    v2 = y + 0.04908738657832146;
  else
    v2 = y - 0.04908738657832146;
  em2e->ang_A0.y = v2;
  em2eFootMove(em2e);
  v3 = em2e->field_40C;
  if ( v3 )
  {
    em2e->field_40C = v3 - 1;
  }
  else if ( (Rnd() & 3) != 0 )
  {
    *(uint32_t *)&em2e->r_no_0_FC = 1;
  }
  else
  {
    *(uint32_t *)&em2e->r_no_0_FC = 0x101;
  }
LABEL_13:
  RotMatrix(em2e->mat_C, &em2e->ang_A0);
  TransMatrix(em2e->mat_C, &em2e->pos_94);
  ScaleMatrix(em2e->mat_C, &em2e->scale_AC);
  cModel::partsMatCalc(em2e);
  cModel::partsWorldCalc(em2e);
}

//======================================================================
// em2e_R1_W_Wait
// FO: 0x000E6360 | RVA: 0x000E6F60 | VA: 0x004E6F60 | address: VERIFIED
// 1.1.0 FO: 0x000E6420 | RVA: 0x000E7020 | VA: 0x004E7020 | code: same
// called by: nobody found
//======================================================================
void em2e_R1_W_Wait(cEm2e *em2e)
{
  uint32_t v1;

  em2e->field_408 |= 2u;
  if ( em2e->r_no_2_FE )
  {
    if ( em2e->r_no_2_FE != 1 )
      goto LABEL_8;
  }
  else
  {
    em2e->field_40C = Rnd() % 0x5A + 0x3C;
    ++em2e->r_no_2_FE;
  }
  v1 = em2e->field_40C;
  if ( v1 )
    em2e->field_40C = v1 - 1;
  else
    *(uint32_t *)&em2e->r_no_0_FC = 0x501;
LABEL_8:
  em2eSetWallMatrix(em2e);
  cModel::partsMatCalc(em2e);
  cModel::partsWorldCalc(em2e);
}

//======================================================================
// em2e_R1_W_Walk
// FO: 0x000E6400 | RVA: 0x000E7000 | VA: 0x004E7000 | address: VERIFIED
// 1.1.0 FO: 0x000E64C0 | RVA: 0x000E70C0 | VA: 0x004E70C0 | code: same
// called by: nobody found
//======================================================================
void em2e_R1_W_Walk(cEm2e *em2e)
{
  uint32_t v1;
  Vec b;

  em2e->field_408 |= 2u;
  if ( em2e->r_no_2_FE )
  {
    if ( em2e->r_no_2_FE != 1 )
      goto LABEL_10;
  }
  else
  {
    em2e->field_40C = 0xF;
    ++em2e->r_no_2_FE;
  }
  b.x = 0.0;
  b.y = 0.0;
  b.z = 10.0;
  PSMTXMultVecSR(em2e->mat_C, &b, &b);
  PSVECAdd(&em2e->pos_94, &b, &em2e->pos_94);
  em2eFootMove(em2e);
  v1 = em2e->field_40C;
  if ( v1 )
  {
    em2e->field_40C = v1 - 1;
  }
  else if ( (Rnd() & 3) != 0 )
  {
    *(uint32_t *)&em2e->r_no_0_FC = 0x301;
  }
  else
  {
    *(uint32_t *)&em2e->r_no_0_FC = 0x501;
  }
LABEL_10:
  em2eSetWallMatrix(em2e);
  cModel::partsMatCalc(em2e);
  cModel::partsWorldCalc(em2e);
}

//======================================================================
// em2e_R1_W_Turn
// FO: 0x000E6510 | RVA: 0x000E7110 | VA: 0x004E7110 | address: VERIFIED
// 1.1.0 FO: 0x000E65D0 | RVA: 0x000E71D0 | VA: 0x004E71D0 | code: same
// called by: nobody found
//======================================================================
void em2e_R1_W_Turn(cEm2e *em2e)
{
  double v1;
  uint32_t v2;
  float rad;
  float m[3][4];

  em2e->field_408 |= 2u;
  if ( em2e->r_no_2_FE )
  {
    if ( em2e->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    em2e->field_40C = 0xF;
    em2e->field_410 = em2e->emListIndex_3A0 & 1;
    ++em2e->r_no_2_FE;
  }
  if ( em2e->field_410 )
    v1 = 0.049087387;
  else
    v1 = -0.049087387;
  rad = v1;
  PSMTXRotRad(m, 0x79, rad);
  PSMTXConcat(em2e->mat_C, m, em2e->mat_C);
  TransMatrix(em2e->mat_C, &em2e->pos_94);
  em2eFootMove(em2e);
  v2 = em2e->field_40C;
  if ( v2 )
    em2e->field_40C = v2 - 1;
  else
    *(uint32_t *)&em2e->r_no_0_FC = 0x401;
LABEL_11:
  em2eSetWallMatrix(em2e);
  cModel::partsMatCalc(em2e);
  cModel::partsWorldCalc(em2e);
}

//======================================================================
// cEm2e::cEm2e
// FO: 0x000E6630 | RVA: 0x000E7230 | VA: 0x004E7230 | address: VERIFIED
// 1.1.0 FO: 0x000E66F0 | RVA: 0x000E72F0 | VA: 0x004E72F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm2e *cEm2e::cEm2e(cEm2e *this)
{
  cEm::cEm(this);
  this->__vftable = &cEm2e::`vftable';
  return this;
}

//======================================================================
// cEm2e::cEm2e_dtor_0
// FO: 0x000E6650 | RVA: 0x000E7250 | VA: 0x004E7250 | address: VERIFIED
// 1.1.0 FO: 0x000E6710 | RVA: 0x000E7310 | VA: 0x004E7310 | code: same
// GameCube name: cEm2e::~cEm2e
// called by: nobody found
// call: __thiscall
//======================================================================
void cEm2e::cEm2e_dtor_0(cEm2e *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEm2e::cEm2e_dtor
// FO: 0x000E6670 | RVA: 0x000E7270 | VA: 0x004E7270 | address: VERIFIED
// 1.1.0 FO: 0x000E6730 | RVA: 0x000E7330 | VA: 0x004E7330 | code: same
// GameCube name: cEm2e::~cEm2e
// called by: nobody found
// call: __thiscall
//======================================================================
cEm2e *cEm2e::cEm2e_dtor(cEm2e *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEm2e::cEm2e_0
// FO: 0x000E6690 | RVA: 0x000E7290 | VA: 0x004E7290 | address: VERIFIED
// 1.1.0 FO: 0x000E6750 | RVA: 0x000E7350 | VA: 0x004E7350 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
cEm2e *cEm2e::cEm2e_0(cEm2e *em2e)
{
  if ( !em2e )
    return 0;
  cEm::cEm(em2e);
  em2e->__vftable = &cEm2e::`vftable';
  return em2e;
}

//======================================================================
// Em2eInit
// FO: 0x000E66C0 | RVA: 0x000E72C0 | VA: 0x004E72C0 | address: VERIFIED
// 1.1.0 FO: 0x000E6780 | RVA: 0x000E7380 | VA: 0x004E7380 | code: same
// address taken by: prologEm2e
//======================================================================
cEm *Em2eInit(cEm2e *em2e)
{
  cEm *result;

  if ( em2e )
  {
    result = cEm::cEm(em2e);
    em2e->__vftable = &cEm2e::`vftable';
  }
  return result;
}

//======================================================================
// prologEm2e
// FO: 0x000E66F0 | RVA: 0x000E72F0 | VA: 0x004E72F0 | address: VERIFIED
// 1.1.0 FO: 0x000E67B0 | RVA: 0x000E73B0 | VA: 0x004E73B0 | code: same
// called by: nobody found
//======================================================================
void prologEm2e()
{
  EmInitFunc = (void (__cdecl *)(cEm *))Em2eInit;
}

//======================================================================
// dynInit_flt_850208_plusPi_6FC2B0
// FO: 0x006FB710 | RVA: 0x006FC310 | VA: 0x00AFC310 | address: VERIFIED
// 1.1.0 FO: 0x006FCA60 | RVA: 0x006FD660 | VA: 0x00AFD660 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_850208_plusPi_6FC2B0()
{
  flt_850208 = flt_7F63E0 + 3.141592741012573;
}

