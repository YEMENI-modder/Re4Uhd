// game/emtree.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 35 | FO 0x001AF000 .. 0x006FC270

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *EmTree_R0_move_tbl[2])(cEmTree *pEm) = { &emTree_R0_Init, &emTree_R0_Move }; // EXE VA 0x00C0089C (1.1.0: 0x00C0189C) LIKELY
void (__cdecl *EmTree_R1_move_tbl[7])(cEmTree *pEm) = // EXE VA 0x00C008AC (1.1.0: 0x00C018AC) LIKELY
{
  &emTree_R1_Set,
  &emTree_R1_LostWait,
  &emTree_R1_Lost,
  &emTree_R1_Parent,
  &emTree_R1_Fall,
  &emTree_R1_Throw,
  &emTree_R1_Shot
};
ATK_INFO emTreeAtk[1] = { { 200.0, PL_DM_AUTO, 400u, 0u, 10u, 0u, 0u } }; // EXE VA 0x00C008C8 (1.1.0: 0x00C018C8) LIKELY
float flt_8018DC = 1.5707964; // weak | EXE VA 0x00C008DC (1.1.0: 0x00C018DC) VERIFIED
float flt_85722C; // weak | EXE VA 0x00C539AC (1.1.0: 0x00C5722C) VERIFIED

//======================================================================
// cEmTree::cEmTree_0
// FO: 0x001AF000 | RVA: 0x001AFC00 | VA: 0x005AFC00 | address: VERIFIED
// 1.1.0 FO: 0x001AF130 | RVA: 0x001AFD30 | VA: 0x005AFD30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEmTree *cEmTree::cEmTree_0(cEmTree *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmTree::`vftable';
  return this;
}

//======================================================================
// cEmTree::cEmTree_dtor_0
// FO: 0x001AF040 | RVA: 0x001AFC40 | VA: 0x005AFC40 | address: VERIFIED
// 1.1.0 FO: 0x001AF170 | RVA: 0x001AFD70 | VA: 0x005AFD70 | code: same
// GameCube name: cEmTree::~cEmTree
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmTree::cEmTree_dtor_0(cEmTree *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEmTree::cEmTree_dtor
// FO: 0x001AF060 | RVA: 0x001AFC60 | VA: 0x005AFC60 | address: VERIFIED
// 1.1.0 FO: 0x001AF190 | RVA: 0x001AFD90 | VA: 0x005AFD90 | code: same
// GameCube name: cEmTree::~cEmTree
// called by: nobody found
// call: __thiscall
//======================================================================
cEmTree *cEmTree::cEmTree_dtor(cEmTree *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// emTreeDmCk
// FO: 0x001DF560 | RVA: 0x001E0160 | VA: 0x005E0160 | address: VERIFIED
// 1.1.0 FO: 0x001DF690 | RVA: 0x001E0290 | VA: 0x005E0290 | code: same
// called by: nobody found
// call: void __usercall emTreeDmCk(cEmTree *pEm@<eax>)
//======================================================================
void emTreeDmCk(cEmTree *pEm)
{
  bool flag;

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    flag = pEm->m_DmgInfo_328.m_Wep_6 == 0x10;
    pEm->m_DmgInfo_328.m_Flag_4 = 0;
    if ( flag )
      pEm->m_DmgInfo_328.m_Timer_5 = 0x11;
    EmDmBloodSet2(pEm, 1u, 0xCu, 0, ESP_CORE_FLAG_NONE, 0);
  }
}

//======================================================================
// cEmTree::move
// FO: 0x001DF5B0 | RVA: 0x001E01B0 | VA: 0x005E01B0 | address: VERIFIED
// 1.1.0 FO: 0x001DF6E0 | RVA: 0x001E02E0 | VA: 0x005E02E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmTree::move(cEmTree *this)
{
  bool flag;
  cEm *pEm_oya;

  this->Motion_1D8.Mot_flag_44 &= ~0x40000000u;
  if ( this->m_DmgInfo_328.m_Flag_4 )
  {
    flag = this->m_DmgInfo_328.m_Wep_6 == 0x10;
    this->m_DmgInfo_328.m_Flag_4 = 0;
    if ( flag )
      this->m_DmgInfo_328.m_Timer_5 = 0x11;
    EmDmBloodSet2(this, 1u, 0xCu, 0, ESP_CORE_FLAG_NONE, 0);
  }
  EmTree_R0_move_tbl[this->r_no_0_FC](this);
  if ( (this->be_flag_4 & 0x201) == 1 )
  {
    cAtariInfo::move(&this->atari_2B4);
    pEm_oya = this->pEm_oya_424;
    if ( pEm_oya )
    {
      this->invisible_factor_154 = pEm_oya->invisible_factor_154;
      this->invisible_factor2_158 = this->pEm_oya_424->invisible_factor2_158;
      if ( (this->pEm_oya_424->be_flag_4 & 2) != 0 )
        this->be_flag_4 |= 2u;
      else
        this->be_flag_4 &= ~2u;
    }
    if ( (this->Be_flg_408 & 2) != 0 )
      this->be_flag_4 &= ~2u;
  }
}

//======================================================================
// emTree_R0_Init
// FO: 0x001DF6A0 | RVA: 0x001E02A0 | VA: 0x005E02A0 | address: VERIFIED
// 1.1.0 FO: 0x001DF7D0 | RVA: 0x001E03D0 | VA: 0x005E03D0 | code: same
// called by: nobody found
//======================================================================
void emTree_R0_Init(cEmTree *pEm)
{
  *(uint32_t *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// emTree_R0_Move
// FO: 0x001DF6C0 | RVA: 0x001E02C0 | VA: 0x005E02C0 | address: VERIFIED
// 1.1.0 FO: 0x001DF7F0 | RVA: 0x001E03F0 | VA: 0x005E03F0 | code: same
// called by: nobody found
//======================================================================
void emTree_R0_Move(cEmTree *pEm)
{
  EmTree_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// emTree_R1_Set
// FO: 0x001DF6F0 | RVA: 0x001E02F0 | VA: 0x005E02F0 | address: VERIFIED
// 1.1.0 FO: 0x001DF820 | RVA: 0x001E0420 | VA: 0x005E0420 | code: same
// called by: nobody found
//======================================================================
void emTree_R1_Set(cEmTree *pEm)
{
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
}

//======================================================================
// emTree_R1_LostWait
// FO: 0x001DF770 | RVA: 0x001E0370 | VA: 0x005E0370 | address: VERIFIED
// 1.1.0 FO: 0x001DF8A0 | RVA: 0x001E04A0 | VA: 0x005E04A0 | code: same
// called by: nobody found
//======================================================================
void emTree_R1_LostWait(cEmTree *pEm)
{
  float v1;
  Vec pos2d;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    pEm->Timer_40C = 90.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 90.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
  {
    v1 = pEm->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
    pEm->invisible_factor_154 = v1;
    if ( v1 <= 0.0 )
    {
      pEm->invisible_factor_154 = 0.0;
LABEL_10:
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      goto LABEL_11;
    }
  }
  else
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
  GetScreenPos(pEm->pos_94, &pos2d);
  if ( pos2d.z > 1.0 )
    goto LABEL_10;
LABEL_11:
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emTree_R1_Lost
// FO: 0x001DF900 | RVA: 0x001E0500 | VA: 0x005E0500 | address: VERIFIED
// 1.1.0 FO: 0x001DFA30 | RVA: 0x001E0630 | VA: 0x005E0630 | code: same
// called by: nobody found
//======================================================================
void emTree_R1_Lost(cEmTree *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pEm->be_flag_4 &= ~2u;
    pEm->atari_2B4.m_flag_1A &= ~0x200u;
    pEm->hp_324 = 0;
    pEm->Timer_40C = 30.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 30.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
    cEmMgr::destroy(&EmMgr, pEm);
  else
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
}

//======================================================================
// emTree_R1_Fall
// FO: 0x001DF9B0 | RVA: 0x001E05B0 | VA: 0x005E05B0 | address: VERIFIED
// 1.1.0 FO: 0x001DFAE0 | RVA: 0x001E06E0 | VA: 0x005E06E0 | code: same
// called by: nobody found
//======================================================================
void emTree_R1_Fall(cEmTree *pEm)
{
  Vec *src2;
  Vec *p_a;
  float v3;
  float v4;
  uint32_t i;
  Vec *vec2;
  float *p_y;
  int v8;
  int j2;
  Vec *a_b;
  Vec *ab;
  double v12;
  float *v13;
  uint8_t se_id_fall;
  Vec *vec3;
  double v16;
  double y2;
  double x2;
  double z2;
  float v20;
  double v21;
  float v22;
  double v23;
  double v24;
  double v25;
  double v26;
  float v27;
  float v28;
  int v29;
  float pSVECMagRet;
  float v31;
  float scale;
  int v33;
  int j;
  uint32_t v35;
  Vec b;
  Vec axb;
  Vec unit;
  Vec src;
  Vec vec4;
  float v41;
  float v42;
  float v43;
  float v44;
  float v45;
  float v46;
  Vec a;
  float x;
  float y;
  float z;
  uint32_t v51[2];
  Vec vec5;
  Vec vec6;
  Vec vec7[2];
  Vec vec8;

  vec4.x = 0.0;
  vec4.y = 7000.0;
  vec4.z = 0.0;
  v41 = 0.0;
  pEm->hp_324 = 0;
  v42 = 0.0;
  v43 = 0.0;
  v44 = 500.0;
  v45 = 3500.0;
  v46 = 0.0;
  src2 = &vec4;
  p_a = &a;
  v27 = cSatMgr::getFloor(&EatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0) + 300.0;
  v33 = 3;
  x = pEm->spd_434[0].x;
  y = pEm->spd_434[0].y;
  z = pEm->spd_434[0].z;
  vec6.x = pEm->spd_434[1].x;
  vec6.y = pEm->spd_434[1].y;
  vec6.z = pEm->spd_434[1].z;
  vec8.x = pEm->spd_434[2].x;
  vec8.y = pEm->spd_434[2].y;
  vec8.z = pEm->spd_434[2].z;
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
    --v33;
  }
  while ( v33 );
  for ( i = 0; i < 3; ++i )
  {
    if ( i == 2 )
      vec2 = &a;
    else
      vec2 = (Vec *)((char *)&vec5 + 0x2C * i);
    *(float *)&v51[0xB * i] = GetDistance3((Vec *)((char *)&a + 0x2C * i), vec2);
  }
  p_y = &y;
  v8 = 3;
  do
  {
    *p_y = *p_y - 20.0;
    PSVECAdd((const Vec *)(p_y + 0xFFFFFFF9), (const Vec *)(p_y + 0xFFFFFFFF), (Vec *)(p_y + 0xFFFFFFF9));
    p_y[3] = 0.0;
    p_y += 0xB;
    --v8;
  }
  while ( v8 );
  v29 = 0x1E;
  do
  {
    j2 = 0;
    for ( j = 0; ; j2 = j )
    {
      a_b = (Vec *)((char *)&a + 0x2C * j2);
      ab = &a;
      if ( j2 != 2 )
        ab = (Vec *)((char *)&vec5 + 0x2C * j2);
      PSVECSubtract(ab, (Vec *)((char *)&a + 0x2C * j2), &b);
      pSVECMagRet = PSVECMag(&b);
      v12 = pSVECMagRet;
      v31 = (a_b[3].x - pSVECMagRet) * 0.5;
      scale = 1.0 / v12 * v31;
      PSVECScale(&b, &b, scale);
      PSVECAdd(ab, &b, ab);
      PSVECSubtract(a_b, &b, a_b);
      if ( v27 > (double)a_b->y )
      {
        a_b->y = v27;
        LODWORD(a_b[3].y) = 1;
      }
      if ( ab->y < (double)v27 )
      {
        ab->y = v27;
        LODWORD(ab[3].y) = 1;
      }
      if ( (uint32_t)++j >= 3 )
        break;
    }
    --v29;
  }
  while ( v29 );
  v35 = 0;
  v13 = &y;
  do
  {
    if ( *((uint32_t *)v13 + 3) )
    {
      if ( !pEm->se_ck_fall_467 && *v13 < -50.0 )
      {
        se_id_fall = pEm->se_id_fall_464;
        pEm->se_ck_fall_467 = 1;
        if ( se_id_fall != 0xFF )
          SndCall(se_id_fall, pEm->se_no_fall_465, &pEm->pos_94, pEm->em_id_fall_466, 0, pEm);
        if ( pEm->eff_id_fall_476 != 0xFF && pEm->est_id_fall_477 != 0xFF )
        {
          EstSet_0(pEm, 0xFFFFFFFF, 0, 0, pEm->eff_id_fall_476, pEm->est_id_fall_477, ESP_CORE_FLAG_NONE, 0, pEm, 0);
          pEm->be_flag_4 &= ~2u;
          *(uint32_t *)&pEm->r_no_0_FC = 0x201;
          return;
        }
      }
      EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_47C, pEm, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_47C, pEm);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_47C, pEm);
      vec3 = (Vec *)(v13 + 0xFFFFFFFF);
      v13[-1] = (fRand0_1() * 0.2000000029802322 + 0.5) * v13[-1];
      *v13 = -((fRand0_1() * 0.2000000029802322 + 0.5) * *v13);
      v13[1] = (fRand0_1() * 0.2000000029802322 + 0.5) * v13[1];
      if ( *v13 <= 20.0 && *v13 > 0.0 )
        *v13 = 0.0;
    }
    else
    {
      vec3 = (Vec *)(v13 + 0xFFFFFFFF);
      PSVECSubtract((const Vec *)(v13 + 0xFFFFFFF9), (const Vec *)(v13 + 0xFFFFFFFC), (Vec *)(v13 + 0xFFFFFFFF));
    }
    PSVECScale(vec3, vec3, 0.99900001);
    v13 += 0xB;
    ++v35;
  }
  while ( v35 < 3 );
  pEm->spd_434[0].x = x;
  pEm->spd_434[0].y = y;
  pEm->spd_434[0].z = z;
  pEm->spd_434[1] = vec6;
  pEm->spd_434[2] = vec8;
  PSVECSubtract(&a, &vec5, &unit);
  PSVECSubtract(vec7, &vec5, &src);
  PSVECCrossProduct(&src, &unit, &axb);
  PSVECCrossProduct(&unit, &axb, &src);
  v16 = 0.0;
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
    v16 = 0.0;
  }
  if ( v16 == unit.x && v16 == unit.y && v16 == unit.z )
  {
    unit.z = v16;
    unit.y = v16;
    unit.x = v16;
  }
  else
  {
    PSVECNormalize(&unit, &unit);
    v16 = 0.0;
  }
  if ( v16 == axb.x && v16 == axb.y && v16 == axb.z )
  {
    axb.z = v16;
    axb.y = v16;
    axb.x = v16;
  }
  else
  {
    PSVECNormalize(&axb, &axb);
  }
  pEm->mat_C[0][0] = src.x;
  pEm->mat_C[1][0] = src.y;
  pEm->mat_C[2][0] = src.z;
  pEm->mat_C[0][1] = unit.x;
  pEm->mat_C[1][1] = unit.y;
  pEm->mat_C[2][1] = unit.z;
  pEm->mat_C[0][2] = axb.x;
  pEm->mat_C[1][2] = axb.y;
  pEm->mat_C[2][2] = axb.z;
  PSVECScale(&vec4, &b, -1.0);
  TransMatrix(pEm->mat_C, &a);
  PSMTXMultVec(pEm->mat_C, &b, &b);
  TransMatrix(pEm->mat_C, &b);
  y2 = y;
  x2 = x;
  z2 = z;
  v20 = b.y;
  v21 = vec6.x;
  v22 = b.z;
  v23 = vec6.y;
  pEm->pos_94.x = b.x;
  v24 = vec6.z;
  pEm->pos_94.y = v20;
  v25 = vec8.x;
  v26 = vec8.y;
  pEm->pos_94.z = v22;
  v28 = v24 * v24 + v23 * v23 + v21 * v21 + z2 * z2 + y2 * y2 + x2 * x2 + v25 * v25 + v26 * v26 + vec8.z * vec8.z;
  if ( v28 < 25.0 )
  {
    pEm->pos_94.x = pEm->mat_C[0][3];
    pEm->pos_94.y = pEm->mat_C[1][3];
    pEm->pos_94.z = pEm->mat_C[2][3];
    Matrix2AxisAngle(pEm->mat_C, &pEm->ang_A0);
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  }
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// cEmTree::setParent
// FO: 0x001E0360 | RVA: 0x001E0F60 | VA: 0x005E0F60 | address: VERIFIED
// 1.1.0 FO: 0x001E0490 | RVA: 0x001E1090 | VA: 0x005E1090 | code: same
// called by: em2b_R1_GetTree
// call: __thiscall
//======================================================================
void cEmTree::setParent(cEmTree *this, cEm *pEm, uint32_t oya_parts, uint32_t mode)
{
  this->oya_parts_42C = oya_parts;
  this->pEm_oya_424 = pEm;
  if ( mode )
    this->Be_flg_408 |= 1u;
  else
    this->Be_flg_408 &= ~1u;
  this->atari_2B4.m_flag_1A &= ~0x200u;
  *(uint32_t *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cEmTree::clearParent
// FO: 0x001E03C0 | RVA: 0x001E0FC0 | VA: 0x005E0FC0 | address: VERIFIED
// 1.1.0 FO: 0x001E04F0 | RVA: 0x001E10F0 | VA: 0x005E10F0 | code: same
// called by: em2b_R1_Dm_Bomb, em2b_R1_Dm_Flash, em2b_R1_Dm_Tree, em2b_R1_TreeAtk
// call: __thiscall
//======================================================================
void cEmTree::clearParent(cEmTree *this)
{
  this->pEm_oya_424 = 0;
  *(uint32_t *)&this->r_no_0_FC = 1;
}

//======================================================================
// cEmTree::setFall
// FO: 0x001E03E0 | RVA: 0x001E0FE0 | VA: 0x005E0FE0 | address: VERIFIED
// 1.1.0 FO: 0x001E0510 | RVA: 0x001E1110 | VA: 0x005E1110 | code: same
// called by: emTree_R1_Parent, emTree_R1_Shot, emTree_R1_Throw
// call: __thiscall
//======================================================================
void cEmTree::setFall(cEmTree *this)
{
  float *p_y;
  int v3;
  cParts *PartsPtr;

  this->Motion_1D8.fcvDataPtr_0 = 0;
  p_y = &this->spd_434[0].y;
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
  this->pEm_oya_424 = 0;
  this->pEm_old_428 = 0;
  this->pos_94.x = this->mat_C[0][3];
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
  this->hp_324 = 0;
  Matrix2AxisAngle(this->mat_C, &this->ang_A0);
  PartsPtr = cModel::getPartsPtr(this, 0);
  PartsPtr->ang_A0.x = 0.0;
  PartsPtr->ang_A0.y = 0.0;
  PartsPtr->ang_A0.z = 0.0;
  RotMatrix(PartsPtr->l_mat_3C, &PartsPtr->ang_A0);
  TransMatrix(PartsPtr->l_mat_3C, &PartsPtr->pos_94);
  *(uint32_t *)&this->r_no_0_FC = 0x401;
}

//======================================================================
// cEmTree::setThrow
// FO: 0x001E0500 | RVA: 0x001E1100 | VA: 0x005E1100 | address: VERIFIED
// 1.1.0 FO: 0x001E0630 | RVA: 0x001E1230 | VA: 0x005E1230 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmTree::setThrow(cEmTree *this, Vec *pSpd, ATK_INFO *pAtk)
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
    pEm_oya = this->pEm_oya_424;
    src.z = fRand1Ret * 10.0 + 350.0;
    if ( pEm_oya )
      PSMTXMultVecSR(pEm_oya->mat_C, &src, &src);
    else
      PSMTXMultVecSR(this->mat_C, &src, &src);
  }
  x = src.x;
  this->throw_v_458.x = src.x;
  this->throw_v_458.y = src.y;
  v9 = src.z;
  this->throw_v_458.z = src.z;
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
  pEm_oya2 = this->pEm_oya_424;
  if ( pEm_oya2 )
    this->pEm_old_428 = pEm_oya2;
  this->pEm_oya_424 = 0;
  if ( pAtk )
    this->pAtk_480 = pAtk;
  else
    this->pAtk_480 = emTreeAtk;
  *(uint32_t *)&this->r_no_0_FC = 0x501;
}

//======================================================================
// cEmTree::setShot
// FO: 0x001E0700 | RVA: 0x001E1300 | VA: 0x005E1300 | address: VERIFIED
// 1.1.0 FO: 0x001E0830 | RVA: 0x001E1430 | VA: 0x005E1430 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmTree::setShot(cEmTree *this, Vec *pSpd, ATK_INFO *pAtk)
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
  float src2;
  float sqrtfRet;
  float atan2fRet;
  float atan2fRet2;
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
    pEm_oya = this->pEm_oya_424;
    src.z = fRand1Ret * 10.0 + 350.0;
    if ( pEm_oya )
      PSMTXMultVecSR(pEm_oya->mat_C, &src, &src);
    else
      PSMTXMultVecSR(this->mat_C, &src, &src);
  }
  x = src.x;
  this->throw_v_458.x = src.x;
  this->throw_v_458.y = src.y;
  v9 = src.z;
  this->throw_v_458.z = src.z;
  src2 = x * x + v9 * v9;
  sqrtfRet = SQRTF(src2);
  atan2fRet = atan2f(sqrtfRet, src.y);
  this->ang_A0.x = -atan2fRet;
  atan2fRet2 = atan2f(src.z, src.x);
  this->ang_A0.y = atan2fRet2;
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
  pEm_oya2 = this->pEm_oya_424;
  if ( pEm_oya2 )
    this->pEm_old_428 = pEm_oya2;
  if ( pAtk )
    this->pAtk_480 = pAtk;
  else
    this->pAtk_480 = emTreeAtk;
  *(uint32_t *)&this->r_no_0_FC = 0x601;
}

//======================================================================
// cEmTree::setSeFall
// FO: 0x001E0930 | RVA: 0x001E1530 | VA: 0x005E1530 | address: VERIFIED
// 1.1.0 FO: 0x001E0A60 | RVA: 0x001E1660 | VA: 0x005E1660 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmTree::setSeFall(cEmTree *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_fall_464 = se_id;
  this->se_no_fall_465 = se_no;
  this->em_id_fall_466 = em_id;
  this->se_ck_fall_467 = 0;
}

//======================================================================
// cEmTree::setSeDamage
// FO: 0x001E0970 | RVA: 0x001E1570 | VA: 0x005E1570 | address: VERIFIED
// 1.1.0 FO: 0x001E0AA0 | RVA: 0x001E16A0 | VA: 0x005E16A0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmTree::setSeDamage(cEmTree *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_dm_46C = se_id;
  this->se_no_dm_46D = se_no;
  this->em_id_dm_46E = em_id;
}

//======================================================================
// cEmTree::setSeHit
// FO: 0x001E09A0 | RVA: 0x001E15A0 | VA: 0x005E15A0 | address: VERIFIED
// 1.1.0 FO: 0x001E0AD0 | RVA: 0x001E16D0 | VA: 0x005E16D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmTree::setSeHit(cEmTree *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_hit_469 = se_id;
  this->se_no_hit_46A = se_no;
  this->em_id_hit_46B = em_id;
}

//======================================================================
// cEmTree::setSeHitWall
// FO: 0x001E09D0 | RVA: 0x001E15D0 | VA: 0x005E15D0 | address: VERIFIED
// 1.1.0 FO: 0x001E0B00 | RVA: 0x001E1700 | VA: 0x005E1700 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmTree::setSeHitWall(cEmTree *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_hit_w_473 = se_id;
  this->se_no_hit_w_474 = se_no;
  this->em_id_hit_w_475 = em_id;
}

//======================================================================
// cEmTree::setSeThrow
// FO: 0x001E0A00 | RVA: 0x001E1600 | VA: 0x005E1600 | address: VERIFIED
// 1.1.0 FO: 0x001E0B30 | RVA: 0x001E1730 | VA: 0x005E1730 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmTree::setSeThrow(cEmTree *this, uint8_t se_id, uint8_t se_no, uint8_t em_id, uint8_t wait)
{
  this->se_id_throw_46F = se_id;
  this->se_no_throw_470 = se_no;
  this->em_id_throw_471 = em_id;
  this->throw_se_wait_472 = wait;
}

//======================================================================
// cEmTree::setEffFall
// FO: 0x001E0A40 | RVA: 0x001E1640 | VA: 0x005E1640 | address: VERIFIED
// 1.1.0 FO: 0x001E0B70 | RVA: 0x001E1770 | VA: 0x005E1770 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmTree::setEffFall(cEmTree *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_fall_476 = eff_id;
  this->est_id_fall_477 = est_id;
}

//======================================================================
// cEmTree::setEffDamage
// FO: 0x001E0A60 | RVA: 0x001E1660 | VA: 0x005E1660 | address: VERIFIED
// 1.1.0 FO: 0x001E0B90 | RVA: 0x001E1790 | VA: 0x005E1790 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmTree::setEffDamage(cEmTree *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_dm_47A = eff_id;
  this->est_id_dm_47B = est_id;
}

//======================================================================
// cEmTree::setEffHit
// FO: 0x001E0A80 | RVA: 0x001E1680 | VA: 0x005E1680 | address: VERIFIED
// 1.1.0 FO: 0x001E0BB0 | RVA: 0x001E17B0 | VA: 0x005E17B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmTree::setEffHit(cEmTree *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_hit_478 = eff_id;
  this->est_id_hit_479 = est_id;
}

//======================================================================
// cEmTree::setEffAlways
// FO: 0x001E0AA0 | RVA: 0x001E16A0 | VA: 0x005E16A0 | address: VERIFIED
// 1.1.0 FO: 0x001E0BD0 | RVA: 0x001E17D0 | VA: 0x005E17D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmTree::setEffAlways(cEmTree *this, uint8_t eff_id, EST_ID est_id)
{
  EstSet_0(this, 0xFFFFFFFF, 0, 0, eff_id, est_id, ESP_CORE_FLAG_NONE, this->EffKindId_47C, this, 0);
}

//======================================================================
// cEmTree::setTransMode
// FO: 0x001E0AE0 | RVA: 0x001E16E0 | VA: 0x005E16E0 | address: VERIFIED
// 1.1.0 FO: 0x001E0C10 | RVA: 0x001E1810 | VA: 0x005E1810 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmTree::setTransMode(cEmTree *this, uint32_t mode)
{
  if ( mode )
    this->Be_flg_408 &= ~2u;
  else
    this->Be_flg_408 |= 2u;
}

//======================================================================
// cEmTree::ckThrowParent
// FO: 0x001E0B10 | RVA: 0x001E1710 | VA: 0x005E1710 | address: VERIFIED
// 1.1.0 FO: 0x001E0C40 | RVA: 0x001E1840 | VA: 0x005E1840 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm *cEmTree::ckThrowParent(cEmTree *this)
{
  uint8_t r_no_1;

  r_no_1 = this->r_no_1_FD;
  if ( r_no_1 == 5 || r_no_1 == 6 )
    return this->pEm_old_428;
  else
    return 0;
}

//======================================================================
// cEmTree::ckCatch
// FO: 0x001E0B30 | RVA: 0x001E1730 | VA: 0x005E1730 | address: VERIFIED
// 1.1.0 FO: 0x001E0C60 | RVA: 0x001E1860 | VA: 0x005E1860 | code: same
// called by: em2bSearchTree
// call: __thiscall
//======================================================================
BOOL cEmTree::ckCatch(cEmTree *this)
{
  return this->Catch_ck_47D == 0;
}

//======================================================================
// cEmTree::setCatch
// FO: 0x001E0B40 | RVA: 0x001E1740 | VA: 0x005E1740 | address: VERIFIED
// 1.1.0 FO: 0x001E0C70 | RVA: 0x001E1870 | VA: 0x005E1870 | code: same
// called by: em2b_R1_GetTree
// call: __thiscall
//======================================================================
void cEmTree::setCatch(cEmTree *this)
{
  this->Catch_ck_47D = 1;
}

//======================================================================
// cEmTree::setLost
// FO: 0x001E0B50 | RVA: 0x001E1750 | VA: 0x005E1750 | address: VERIFIED
// 1.1.0 FO: 0x001E0C80 | RVA: 0x001E1880 | VA: 0x005E1880 | code: same
// called by: cEm2b::move, cEm2b::setEventDie, em2b_R1_Die_Event, em2b_R1_TreeAtk
// call: __thiscall
//======================================================================
void cEmTree::setLost(cEmTree *this)
{
  this->be_flag_4 &= ~2u;
  this->atari_2B4.m_flag_1A &= ~0x200u;
  this->hp_324 = 0;
  *(uint32_t *)&this->r_no_0_FC = 0x201;
}

//======================================================================
// emTree_R1_Parent
// FO: 0x001E0B80 | RVA: 0x001E1780 | VA: 0x005E1780 | address: VERIFIED
// 1.1.0 FO: 0x001E0CB0 | RVA: 0x001E18B0 | VA: 0x005E18B0 | code: same
// called by: emTree_R1_Shot
//======================================================================
void emTree_R1_Parent(cEmTree *pEm)
{
  cEm *pEm_oya;
  float *mat;
  cParts *PartsPtr;
  float *p_Fall_wait;
  Vec src;
  Vec unit;
  Vec vec2;
  float ab[3][4];

  pEm_oya = pEm->pEm_oya_424;
  mat = pEm->mat_C[0];
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  if ( pEm_oya && pEm_oya->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya, pEm->oya_parts_42C);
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
  p_Fall_wait = &pEm->Fall_wait_420;
  if ( pEm->Fall_wait_420 > 0.0 )
  {
    *p_Fall_wait = *p_Fall_wait - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_Fall_wait, 0) )
      cEmTree::setFall(pEm);
  }
}

//======================================================================
// emTree_R1_Throw
// FO: 0x001E0EC0 | RVA: 0x001E1AC0 | VA: 0x005E1AC0 | address: VERIFIED
// 1.1.0 FO: 0x001E0FF0 | RVA: 0x001E1BF0 | VA: 0x005E1BF0 | code: same
// called by: nobody found
//======================================================================
void emTree_R1_Throw(cEmTree *pEm)
{
  int throw_se_wait;
  uint8_t se_id_throw;
  uint8_t se_no_throw;
  uint8_t se_id_hit_w;
  uint8_t se_no_hit_w;
  ATK_INFO *pAtk2;
  uint8_t se_id_hit;
  uint8_t se_no_hit;
  uint8_t eff_id_hit;
  float throw_se_wait2;
  float atan2fRet;
  float pSVECDotProductRet;
  float acosRet;
  Vec b;
  Vec a_b;
  Vec a;
  Vec src;
  float m[3][4];

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_12;
  }
  else
  {
    pEm->Timer_40C = 0.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
  {
    throw_se_wait = pEm->throw_se_wait_472;
    throw_se_wait2 = (float)throw_se_wait;
    pEm->Timer_40C = throw_se_wait2;
    if ( throw_se_wait > 1 )
      pEm->Timer_40C = throw_se_wait2 + 1.0 - pG->deltaTime_70;
    se_id_throw = pEm->se_id_throw_46F;
    if ( se_id_throw != 0xFF )
    {
      se_no_throw = pEm->se_no_throw_470;
      if ( se_no_throw != 0xFF )
        pEm->seid_throw_430 = SndCall(se_id_throw, se_no_throw, &pEm->pos_94, pEm->em_id_throw_471, 0, pEm);
    }
  }
  else
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
LABEL_12:
  pEm->throw_v_458.y = pEm->throw_v_458.y - pG->deltaTime_70 * 15.0;
  PSVECScale(&pEm->throw_v_458, &b, pG->deltaTime_70);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  if ( cSatMgr::hitCheck(&EatMgr, &pEm->pos_old_110, &pEm->pos_94, 0, 0, (SAT_TYPE)0, 0) )
  {
    cEmTree::setFall(pEm);
    se_id_hit_w = pEm->se_id_hit_w_473;
    if ( se_id_hit_w != 0xFF )
    {
      se_no_hit_w = pEm->se_no_hit_w_474;
      if ( se_no_hit_w != 0xFF )
        SndCall(se_id_hit_w, se_no_hit_w, &pEm->pos_94, pEm->em_id_hit_w_475, 0, pEm);
    }
    SndStop(pEm->seid_throw_430, 0);
  }
  else
  {
    pAtk2 = pEm->pAtk_480;
    if ( pAtk2 && EmAtkHitCk(pAtk2, &pEm->pos_94, &pEm->pos_old_110, 1u) )
    {
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      se_id_hit = pEm->se_id_hit_469;
      if ( se_id_hit != 0xFF )
      {
        se_no_hit = pEm->se_no_hit_46A;
        if ( se_no_hit != 0xFF )
          SndCall(se_id_hit, se_no_hit, &pEm->pos_94, pEm->em_id_hit_46B, 0, pEm);
      }
      SndStop(pEm->seid_throw_430, 0);
      QuakeExec(0, 0, 5, 22.0, 2u);
      eff_id_hit = pEm->eff_id_hit_478;
      if ( eff_id_hit == 0xFF || pEm->est_id_hit_479 == 0xFF )
        EmPlBloodSet2(pEm, &pEm->pos_94, 1u, 0xFFu, 0xFFu);
      else
        EmPlBloodSet2(pEm, &pEm->pos_94, 1u, eff_id_hit, pEm->est_id_hit_479);
      cEmTree::setFall(pEm);
    }
  }
  PSVECSubtract(&pEm->pos_94, &pEm->pos_old_110, &a_b);
  atan2fRet = atan2f(a_b.z, a_b.x);
  PSMTXRotRad(m, 0x79, atan2fRet);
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
    PSMTXRotAxisRad(m, &a, 0.62831855);
    PSMTXConcat(m, pEm->mat_C, pEm->mat_C);
  }
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emTree_R1_Shot
// FO: 0x001E1380 | RVA: 0x001E1F80 | VA: 0x005E1F80 | address: VERIFIED
// 1.1.0 FO: 0x001E14B0 | RVA: 0x001E20B0 | VA: 0x005E20B0 | code: same
// called by: nobody found
//======================================================================
void emTree_R1_Shot(cEmTree *pEm)
{
  double v1;
  int throw_se_wait;
  uint8_t se_id_throw;
  uint8_t se_no_throw;
  Vec *p_pos;
  uint8_t se_id_hit_w;
  uint8_t se_no_hit_w;
  float y;
  float z;
  YARARE_INFO *yarareInfo;
  uint8_t se_id_hit;
  uint8_t se_no_hit;
  uint8_t eff_id_hit;
  int16_t parts_no;
  int idx2;
  cParts *PartsPtr;
  double v17;
  cPlayer *player;
  float throw_se_wait2;
  const Vec *p_offset;
  float src2;
  float sqrtfRet;
  float atan2fRet;
  float atan2fRet2;
  Vec pNorm;
  Vec vec2;
  Vec b;
  Vec pCross;
  float inv[3][4];

  switch ( pEm->r_no_2_FE )
  {
    case 0:
      pEm->Timer_40C = 0.0;
      pEm->Timer2_410 = 90.0;
      pEm->Timer2_410 = 1.0 - pG->deltaTime_70 + 90.0;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( pEm->Timer_40C <= 0.0 )
      {
        throw_se_wait = pEm->throw_se_wait_472;
        throw_se_wait2 = (float)throw_se_wait;
        pEm->Timer_40C = throw_se_wait2;
        v1 = 0.0;
        if ( throw_se_wait > 1 )
          pEm->Timer_40C = 1.0 - pG->deltaTime_70 + throw_se_wait2;
        se_id_throw = pEm->se_id_throw_46F;
        if ( se_id_throw != 0xFF )
        {
          se_no_throw = pEm->se_no_throw_470;
          if ( se_no_throw != 0xFF )
          {
            v1 = 0.0;
            pEm->seid_throw_430 = SndCall(
                                    se_id_throw,
                                    se_no_throw,
                                    &pEm->pos_94,
                                    pEm->em_id_throw_471,
                                    0,
                                    pEm);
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
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      }
      else
      {
        pEm->Timer2_410 = pEm->Timer2_410 - pG->deltaTime_70;
LABEL_17:
        pEm->throw_v_458.y = pEm->throw_v_458.y - pG->deltaTime_70 * 0.0;
        PSVECScale(&pEm->throw_v_458, &b, pG->deltaTime_70);
        p_pos = &pEm->pos_94;
        PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
        if ( cSatMgr::hitCheck(&EatMgr, &pEm->pos_old_110, &pEm->pos_94, &pCross, 0, (SAT_TYPE)0, 0) )
        {
          se_id_hit_w = pEm->se_id_hit_w_473;
          if ( se_id_hit_w != 0xFF )
          {
            se_no_hit_w = pEm->se_no_hit_w_474;
            if ( se_no_hit_w != 0xFF )
              SndCall(se_id_hit_w, se_no_hit_w, &pEm->pos_94, pEm->em_id_hit_w_475, 0, pEm);
          }
          SndStop(pEm->seid_throw_430, 0);
          y = pCross.y;
          z = pCross.z;
          p_pos->x = pCross.x;
          pEm->pos_94.y = y;
          pEm->pos_94.z = z;
          TransMatrix(pEm->mat_C, &pEm->pos_94);
          cModel::partsWorldCalc(pEm);
          pEm->r_no_2_FE = 2;
        }
        else if ( pEm->pAtk_480
               && (yarareInfo = EmAtkLineHitCk(&pEm->pos_old_110, &pEm->pos_94, &vec2, &pNorm, 0),
                   (p_offset = &yarareInfo->offset_0) != 0) )
        {
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          se_id_hit = pEm->se_id_hit_469;
          if ( se_id_hit != 0xFF )
          {
            se_no_hit = pEm->se_no_hit_46A;
            if ( se_no_hit != 0xFF )
              SndCall(se_id_hit, se_no_hit, &pEm->pos_94, pEm->em_id_hit_46B, 0, pEm);
          }
          SndStop(pEm->seid_throw_430, 0);
          QuakeExec(0, 0, 5, 22.0, 2u);
          eff_id_hit = pEm->eff_id_hit_478;
          if ( eff_id_hit == 0xFF || pEm->est_id_hit_479 == 0xFF )
            EmPlBloodSet2(pEm, &pEm->pos_94, 1u, 0xFFu, 0xFFu);
          else
            EmPlBloodSet2(pEm, &pEm->pos_94, 1u, eff_id_hit, pEm->est_id_hit_479);
          EmAtkSetDamagePL(yarareInfo, pEm->pAtk_480, &pEm->pos_old_110, &pEm->pos_94);
          if ( (yarareInfo->flag_24 & 0x4000) != 0 )
          {
            parts_no = yarareInfo->parts_no_26;
            if ( parts_no )
              idx2 = parts_no - 1;
            else
              idx2 = 0;
            PartsPtr = cModel::getPartsPtr(pPL, idx2);
            PSMTXInverse(PartsPtr->mat_C, inv);
            PSMTXMultVec(inv, p_offset + 1, &pEm->pos_94);
            src2 = pEm->pos_94.z * pEm->pos_94.z + p_pos->x * p_pos->x;
            sqrtfRet = SQRTF(src2);
            atan2fRet = atan2f(sqrtfRet, -pEm->pos_94.y);
            pEm->ang_A0.x = -atan2fRet;
            atan2fRet2 = atan2f(-pEm->pos_94.z, -p_pos->x);
            pEm->ang_A0.y = atan2fRet2;
            v17 = 0.0;
            pEm->ang_A0.z = 0.0;
            if ( pG->playerHpCur_4FB4 > 0 )
            {
              pEm->Fall_wait_420 = 30.0;
              v17 = 1.0 - pG->deltaTime_70 + 30.0;
            }
            pEm->Fall_wait_420 = v17;
            player = pPL;
            pEm->Be_flg_408 &= ~1u;
            pEm->pEm_oya_424 = player;
            pEm->oya_parts_42C = idx2;
            pEm->atari_2B4.m_flag_1A &= ~0x200u;
            *(uint32_t *)&pEm->r_no_0_FC = 0x301;
            emTree_R1_Parent(pEm);
          }
          else
          {
            cEmTree::setFall(pEm);
          }
        }
        else
        {
          TransMatrix(pEm->mat_C, &pEm->pos_94);
          cModel::partsWorldCalc(pEm);
        }
      }
      return;
    case 2:
      pEm->Timer_40C = 60.0;
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 60.0;
      pEm->pEm_old_428 = 0;
      ++pEm->r_no_2_FE;
      pEm->hp_324 = 0;
      goto LABEL_14;
    case 3:
LABEL_14:
      cModel::partsWorldCalc(pEm);
      if ( pEm->Timer_40C <= 0.0 )
      {
        cEmTree::setFall(pEm);
        SndStop(pEm->seid_throw_430, 0);
      }
      else
      {
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
      }
      return;
    default:
      goto LABEL_17;
  }
}

//======================================================================
// SetTree
// FO: 0x001E1A20 | RVA: 0x001E2620 | VA: 0x005E2620 | address: VERIFIED
// 1.1.0 FO: 0x001E1B50 | RVA: 0x001E2750 | VA: 0x005E2750 | code: same
// called by: R119Init, R131Init, R132Init
//======================================================================
cEmTree *SetTree(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng)
{
  cEmTree *Back;
  Vec vec2;
  Vec vec3;

  Back = (cEmTree *)cManager_cEm_::createBack(&EmMgr, 0x59u);
  if ( !Back )
    return 0;
  if ( pPos )
    Back->pos_94 = *pPos;
  if ( pAng )
    Back->ang_A0 = *pAng;
  if ( !cModel::modelInit(Back, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetTree() ModelInit failed.");
    cEmMgr::destroy(&EmMgr, Back);
    return 0;
  }
  YarareInit(Back, 0.0, 0.0, 0.0, 250.0, 10000.0, 1, 1u);
  cAtariInfo::init0(&Back->atari_2B4, 0.0, 5000.0, 0.0, 200.0, 200.0, 200.0, 5000.0, 0, 2u, 0);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 20000.0;
  vec3.y = 20000.0;
  vec3.z = 20000.0;
  *(uint32_t *)&Back->hp_324 = 0x3E803E8;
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
  Back->Fall_wait_420 = 0.0;
  Back->pEm_oya_424 = 0;
  Back->pEm_old_428 = 0;
  Back->pAtk_480 = 0;
  Back->Catch_ck_47D = 0;
  *(uint32_t *)&Back->se_id_fall_464 = 0xFFFF;
  *(uint32_t *)&Back->se_id_hit_469 = 0xFF00FFFF;
  *(uint32_t *)&Back->se_no_dm_46D = 0xFFFF00FF;
  *(uint32_t *)&Back->em_id_throw_471 = 0xFFFF0400;
  Back->seid_throw_430 = 0;
  *(uint16_t *)&Back->eff_id_dm_47A = 0xFFFF;
  *(uint32_t *)&Back->em_id_hit_w_475 = 0xFFFFFF00;
  Back->est_id_hit_479 = 0xFF;
  Back->Motion_1D8.fcvDataPtr_0 = 0;
  Back->EffKindId_47C = 0x32;
  *(uint32_t *)&Back->r_no_0_FC = 1;
  EmTree_R1_move_tbl[0](Back);
  return Back;
}
// 8018AC: invalid function type 'void (__cdecl *EmTree_R1_move_tbl[7])(cEmTree *pEm)' has been ignored

//======================================================================
// dynInit_flt_85722C_plusPi_6FCE70
// FO: 0x006FC270 | RVA: 0x006FCE70 | VA: 0x00AFCE70 | address: VERIFIED
// 1.1.0 FO: 0x006FD5C0 | RVA: 0x006FE1C0 | VA: 0x00AFE1C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85722C_plusPi_6FCE70()
{
  flt_85722C = flt_8018DC + 3.141592741012573;
}

