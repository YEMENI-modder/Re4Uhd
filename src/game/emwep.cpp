// game/emwep.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 65 | FO 0x001AED00 .. 0x003011E0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *EmWep_R0_move_tbl[2])(cEmWep *pEm) = { &emWep_R0_Init, &emWep_R0_Move }; // EXE VA 0x00C125D8 (1.1.0: 0x00C15DB8) LIKELY
void (__cdecl *EmWep_R1_move_tbl[13])(cEmWep *pEm) = // EXE VA 0x00C125E8 (1.1.0: 0x00C15DC8) LIKELY
{
  &emWep_R1_Set,
  &emWep_R1_LostWait,
  &emWep_R1_Lost,
  &emWep_R1_Parent,
  &emWep_R1_Fall,
  &emWep_R1_Throw,
  &emWep_R1_Shot,
  &emWep_R1_ShotArrow,
  &emWep_R1_Rocket,
  &emWep_R1_BombThrow,
  &emWep_R1_ThrowScythe,
  &emWep_R1_FlashThrow,
  &emWep_R1_GrenadeThrow
};
ATK_INFO emWepAtk[1] = { { 200.0, PL_DM_AUTO, 400u, 0u, 10u, 0u, 0u } }; // EXE VA 0x00C1261C (1.1.0: 0x00C15DFC) LIKELY
uint8_t emWepClothP[10] = { 1u, 2u, 3u, 4u, 5u, 6u, 7u, 8u, 9u, 10u }; // EXE VA 0x00C1262C (1.1.0: 0x00C15E0C) VERIFIED
uint8_t emWepClothUp[10] = { 255u, 1u, 2u, 3u, 4u, 5u, 6u, 7u, 8u, 9u }; // EXE VA 0x00C12638 (1.1.0: 0x00C15E18) VERIFIED
uint8_t emWepClothDp[10] = { 2u, 3u, 4u, 5u, 6u, 7u, 8u, 9u, 10u, 255u }; // EXE VA 0x00C12644 (1.1.0: 0x00C15E24) VERIFIED
float emWepClothMax[10] = { 1.5, 1.5, 1.5, 1.5, 1.5, 1.5, 1.5, 1.5, 1.5, 1.5 }; // EXE VA 0x00C12650 (1.1.0: 0x00C15E30) VERIFIED
CLOTH_AT_SET emWepAt[3] = // EXE VA 0x00C12678 (1.1.0: 0x00C15E58) LIKELY
{
  { 0u, 4u, 4u, 1.0, 200.0, { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } },
  { 0u, 3u, 3u, 0.5, 250.0, { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } },
  { 0u, 2u, 2u, 1.0, 250.0, { 0.0, 0.0, 0.0 }, { 0.0, 0.0, 0.0 } }
};

//======================================================================
// cEmWep::cEmWep_0
// FO: 0x001AED00 | RVA: 0x001AF900 | VA: 0x005AF900 | address: VERIFIED
// 1.1.0 FO: 0x001AEE30 | RVA: 0x001AFA30 | VA: 0x005AFA30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEmWep *cEmWep::cEmWep_0(cEmWep *this)
{
  cModel::cModel(this);
  this->m_DmgInfo_328.m_Dist_mb_0 = 0.0;
  *(uint16_t *)&this->m_DmgInfo_328.m_Flag_4 = 0;
  this->kindid_12E = 0;
  this->be_flag_4 = UNIT_BE_FLAG_ALIVE|UNIT_BE_FLAG_MOVE;
  this->__vftable = &cEmWep::`vftable';
  return this;
}

//======================================================================
// cEmWep::cEmWep_dtor_0
// FO: 0x001AED40 | RVA: 0x001AF940 | VA: 0x005AF940 | address: VERIFIED
// 1.1.0 FO: 0x001AEE70 | RVA: 0x001AFA70 | VA: 0x005AFA70 | code: same
// GameCube name: cEmWep::~cEmWep
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmWep::cEmWep_dtor_0(cEmWep *this)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
}

//======================================================================
// cEmWep::cEmWep_dtor
// FO: 0x001AED60 | RVA: 0x001AF960 | VA: 0x005AF960 | address: VERIFIED
// 1.1.0 FO: 0x001AEE90 | RVA: 0x001AFA90 | VA: 0x005AFA90 | code: same
// GameCube name: cEmWep::~cEmWep
// called by: nobody found
// call: __thiscall
//======================================================================
cEmWep *cEmWep::cEmWep_dtor(cEmWep *this, int a2)
{
  this->be_flag_4 &= 0xFFFFF9FE;
  this->__vftable = (cEm_vtbl *)&cUnit::`vftable';
  return this;
}

//======================================================================
// cEmWep::beginEvent
// FO: 0x002F86D0 | RVA: 0x002F92D0 | VA: 0x006F92D0 | address: VERIFIED
// 1.1.0 FO: 0x002F9030 | RVA: 0x002F9C30 | VA: 0x006F9C30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmWep::beginEvent(cEmWep *this, uint32_t flag)
{
  if ( !this->pEm_oya_48C && !this->type_101 )
    cEmMgr::destroy(&EmMgr, this);
}

//======================================================================
// emWep_R0_Init
// FO: 0x002F8700 | RVA: 0x002F9300 | VA: 0x006F9300 | address: VERIFIED
// 1.1.0 FO: 0x002F9060 | RVA: 0x002F9C60 | VA: 0x006F9C60 | code: same
// called by: nobody found
//======================================================================
void emWep_R0_Init(cEmWep *pEm)
{
  *(uint32_t *)&pEm->r_no_0_FC = 1;
}

//======================================================================
// emWep_R0_Move
// FO: 0x002F8720 | RVA: 0x002F9320 | VA: 0x006F9320 | address: VERIFIED
// 1.1.0 FO: 0x002F9080 | RVA: 0x002F9C80 | VA: 0x006F9C80 | code: same
// called by: nobody found
//======================================================================
void emWep_R0_Move(cEmWep *pEm)
{
  EmWep_R1_move_tbl[pEm->r_no_1_FD](pEm);
}

//======================================================================
// emWep_R1_Set
// FO: 0x002F8750 | RVA: 0x002F9350 | VA: 0x006F9350 | address: VERIFIED
// 1.1.0 FO: 0x002F90B0 | RVA: 0x002F9CB0 | VA: 0x006F9CB0 | code: same
// called by: nobody found
//======================================================================
void emWep_R1_Set(cEmWep *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    pEm->Timer_40C = 3.0;
    pEm->Timer_40C = 1.0 - pG->deltaTime_70 + 3.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C > 0.0 )
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  if ( pEm->Motion_1D8.fcvDataPtr_0 )
  {
    MotionMove(pEm, 0);
  }
  else
  {
    if ( pEm->type_101 != 1 || pEm->Timer_40C > 0.0 )
    {
      RotMatrix(pEm->mat_C, &pEm->ang_A0);
      TransMatrix(pEm->mat_C, &pEm->pos_94);
      ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
    }
    cModel::partsMatCalc(pEm);
  }
LABEL_13:
  cModel::partsWorldCalc(pEm);
  if ( pEm->type_101 == 1 && (pEm->be_flag_4 & 2) == 0 )
  {
    pEm->hp_324 = 0;
    pEm->r_no_0_FC = 1;
    pEm->r_no_1_FD = 2;
    *(uint16_t *)&pEm->r_no_2_FE = 0;
  }
}

//======================================================================
// emWep_R1_LostWait
// FO: 0x002F88A0 | RVA: 0x002F94A0 | VA: 0x006F94A0 | address: VERIFIED
// 1.1.0 FO: 0x002F9200 | RVA: 0x002F9E00 | VA: 0x006F9E00 | code: same
// called by: nobody found
//======================================================================
void emWep_R1_LostWait(cEmWep *pEm)
{
  WORD curRoomId;
  double v2;
  float v3;
  Vec pos2d;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_15;
  }
  else
  {
    cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
    curRoomId = pG->curRoomId_4FAC;
    if ( curRoomId == ROOM_R30F || curRoomId == ROOM_R334 )
    {
      v2 = 1.0;
    }
    else
    {
      pEm->Timer_40C = 90.0;
      v2 = 1.0 - pG->deltaTime_70 + 90.0;
    }
    pEm->Timer_40C = v2;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
  {
    v3 = pEm->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
    pEm->invisible_factor_154 = v3;
    if ( v3 <= 0.0 )
    {
      pEm->invisible_factor_154 = 0.0;
LABEL_14:
      *(uint32_t *)&pEm->r_no_0_FC = 0x201;
      goto LABEL_15;
    }
  }
  else
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
  GetScreenPos(pEm->pos_94, &pos2d);
  if ( pos2d.z > 1.0 )
    goto LABEL_14;
LABEL_15:
  RotMatrix(pEm->mat_C, &pEm->ang_A0);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  ScaleMatrix(pEm->mat_C, &pEm->scale_AC);
  cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emWep_R1_Lost
// FO: 0x002F8A70 | RVA: 0x002F9670 | VA: 0x006F9670 | address: VERIFIED
// 1.1.0 FO: 0x002F93D0 | RVA: 0x002F9FD0 | VA: 0x006F9FD0 | code: same
// called by: nobody found
//======================================================================
void emWep_R1_Lost(cEmWep *pEm)
{
  if ( !pEm->r_no_2_FE )
  {
    pEm->be_flag_4 &= 0xFFFFFFDD;
    pEm->hp_324 = 0;
    cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
    EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
    ++pEm->r_no_2_FE;
    cEmMgr::destroy(&EmMgr, pEm);
  }
}

//======================================================================
// emWep_R1_Fall
// FO: 0x002F8B00 | RVA: 0x002F9700 | VA: 0x006F9700 | address: VERIFIED
// 1.1.0 FO: 0x002F9460 | RVA: 0x002FA060 | VA: 0x006FA060 | code: same
// called by: nobody found
//======================================================================
void emWep_R1_Fall(cEmWep *pEm)
{
  uint32_t v1;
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
  uint8_t se_id_fall;
  uint8_t eff_id_fall;
  uint8_t est_id_fall;
  Vec *vec3;
  double fRand0Ret;
  double fRand0Ret2;
  double v21;
  double y2;
  double x2;
  double z2;
  float v25;
  double v26;
  float v27;
  double v28;
  double v29;
  double v30;
  double v31;
  uint8_t eff_id_water;
  uint8_t est_id_water;
  float Floor;
  float v35;
  int v36;
  float *p_deltaTime;
  int j;
  int v39;
  Vec v;
  Vec axb;
  Vec unit;
  Vec src;
  Vec b;
  Vec vec4;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;
  float v57;
  float v58;
  float v59;
  float v60;
  float v61;
  float v62;
  float v63;
  float v64;
  float v65;
  float v66;
  float v67;
  float v68;
  float v69;
  float v70;
  float v71;
  float v72;
  float v73;
  float v74;
  float v75;
  float v76;
  float v77;
  float v78;
  Vec a;
  float x;
  float y;
  float z;
  uint32_t v83[2];
  Vec vec5;
  Vec vec6;
  Vec vec7[2];
  Vec vec8;

  vec4.x = 0.0;
  vec4.y = 0.0;
  vec4.z = 600.0;
  v46 = 0.0;
  pEm->hp_324 = 0;
  v47 = 0.0;
  v48 = -600.0;
  v49 = 300.0;
  v50 = 0.0;
  v51 = 0.0;
  v52 = 0.0;
  v53 = 0.0;
  v54 = 1500.0;
  v55 = 0.0;
  v56 = 0.0;
  v57 = 0.0;
  v59 = 0.0;
  v58 = 300.0;
  v60 = 1300.0;
  v61 = -140.0;
  v62 = 60.0;
  v63 = 140.0;
  v64 = -140.0;
  v66 = -140.0;
  v65 = 60.0;
  v67 = 200.0;
  v68 = 60.0;
  v69 = 0.0;
  v70 = -140.0;
  v71 = 30.0;
  v74 = 30.0;
  v77 = 30.0;
  v72 = 140.0;
  v73 = -140.0;
  v75 = -140.0;
  v76 = 200.0;
  v78 = 0.0;
  cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
  Floor = cSatMgr::getFloor(&EatMgr, &pEm->pos_94, 0, 600.0, 100000.0, 0);
  v1 = 0;
  p_a = &a;
  v35 = pG->deltaTime_70 * 50.0 + Floor;
  x = pEm->spd_5CC[0].x;
  y = pEm->spd_5CC[0].y;
  z = pEm->spd_5CC[0].z;
  vec6.x = pEm->spd_5CC[1].x;
  vec6.y = pEm->spd_5CC[1].y;
  vec6.z = pEm->spd_5CC[1].z;
  vec8.x = pEm->spd_5CC[2].x;
  vec8.y = pEm->spd_5CC[2].y;
  vec8.z = pEm->spd_5CC[2].z;
  do
  {
    PSMTXMultVec(pEm->mat_C, &vec4 + 2 * pEm->fall_type_600 + pEm->fall_type_600 + v1, p_a);
    v3 = p_a->y;
    v4 = p_a->z;
    p_a[1].x = p_a->x;
    p_a[1].y = v3;
    p_a[1].z = v4;
    ++v1;
    p_a = (Vec *)((char *)p_a + 0x2C);
  }
  while ( v1 < 3 );
  for ( i = 0; i < 3; ++i )
  {
    if ( i == 2 )
      vec2 = &a;
    else
      vec2 = (Vec *)((char *)&vec5 + 0x2C * i);
    *(float *)&v83[0xB * i] = GetDistance3((Vec *)((char *)&a + 0x2C * i), vec2);
  }
  p_y = &y;
  v8 = 3;
  do
  {
    game = pG;
    *p_y = *p_y - pG->deltaTime_70 * pEm->Gravity_5C0;
    PSVECScale((const Vec *)(p_y + 0xFFFFFFFF), &b, game->deltaTime_70);
    PSVECAdd((const Vec *)(p_y + 0xFFFFFFF9), &b, (Vec *)(p_y + 0xFFFFFFF9));
    p_y[3] = 0.0;
    p_y += 0xB;
    --v8;
  }
  while ( v8 );
  v36 = 0x1E;
  do
  {
    j2 = 0;
    for ( j = 0; ; j2 = j )
    {
      a_b = (Vec *)((char *)&a + 0x2C * j2);
      ab = &a;
      if ( j2 != 2 )
        ab = (Vec *)((char *)&vec5 + 0x2C * j2);
      PSVECSubtract(ab, (Vec *)((char *)&a + 0x2C * j2), &v);
      b.z = PSVECMag(&v);
      v13 = b.z;
      b.z = (a_b[3].x - b.z) * 0.5;
      b.z = 1.0 / v13 * b.z;
      PSVECScale(&v, &v, b.z);
      PSVECAdd(ab, &v, ab);
      PSVECSubtract(a_b, &v, a_b);
      if ( v35 > (double)a_b->y )
      {
        a_b->y = v35;
        LODWORD(a_b[3].y) = 1;
      }
      if ( ab->y < (double)v35 )
      {
        ab->y = v35;
        LODWORD(ab[3].y) = 1;
      }
      if ( (uint32_t)++j >= 3 )
        break;
    }
    --v36;
  }
  while ( v36 );
  v14 = &y;
  v39 = 3;
  do
  {
    if ( *((uint32_t *)v14 + 3) )
    {
      if ( !pEm->se_ck_fall_5FF && pG->deltaTime_70 * -50.0 > *v14 )
      {
        se_id_fall = pEm->se_id_fall_5FC;
        pEm->se_ck_fall_5FF = 1;
        if ( se_id_fall != 0xFF && !pEm->Water_ck_61E )
          SndCall(se_id_fall, pEm->se_no_fall_5FD, &pEm->pos_94, pEm->em_id_fall_5FE, 0, pEm);
        eff_id_fall = pEm->eff_id_fall_613;
        if ( eff_id_fall != 0xFF )
        {
          est_id_fall = pEm->est_id_fall_614;
          if ( est_id_fall != 0xFF )
            EstSet_0(pEm, 0xFFFFFFFF, 0, 0, eff_id_fall, est_id_fall, ESP_CORE_FLAG_NONE, 0, pEm, 0);
        }
      }
      EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
      vec3 = (Vec *)(v14 + 0xFFFFFFFF);
      if ( (uint8_t)(pEm->fall_type_600 - 2) > 1u )
      {
        b.z = fRand0_1() * 0.2000000029802322 + 0.5;
        b.z = pow(b.z, pG->deltaTime_70);
        v14[-1] = b.z * v14[-1];
        b.z = fRand0_1() * 0.2000000029802322 + 0.5;
        b.z = pow(b.z, pG->deltaTime_70);
        *v14 = -b.z * *v14;
        fRand0Ret2 = fRand0_1();
        p_deltaTime = &pG->deltaTime_70;
        b.z = fRand0Ret2 * 0.2000000029802322 + 0.5;
      }
      else
      {
        b.z = fRand0_1() * 0.2000000029802322 + 0.4000000059604645;
        b.z = pow(b.z, pG->deltaTime_70);
        v14[-1] = b.z * v14[-1];
        b.z = fRand0_1() * 0.1000000014901161 + 0.300000011920929;
        b.z = pow(b.z, pG->deltaTime_70);
        *v14 = -b.z * *v14;
        fRand0Ret = fRand0_1();
        p_deltaTime = &pG->deltaTime_70;
        b.z = fRand0Ret * 0.2000000029802322 + 0.4000000059604645;
      }
      b.z = pow(b.z, pG->deltaTime_70);
      v14[1] = b.z * v14[1];
      if ( *p_deltaTime * pEm->Gravity_5C0 >= *v14 && *v14 > 0.0 )
        *v14 = 0.0;
    }
    else
    {
      vec3 = (Vec *)(v14 + 0xFFFFFFFF);
      PSVECSubtract((const Vec *)(v14 + 0xFFFFFFF9), (const Vec *)(v14 + 0xFFFFFFFC), (Vec *)(v14 + 0xFFFFFFFF));
      b.z = 1.0 / pG->deltaTime_70;
      PSVECScale((const Vec *)(v14 + 0xFFFFFFFF), (Vec *)(v14 + 0xFFFFFFFF), b.z);
    }
    PSVECScale(vec3, vec3, 0.99900001);
    v14 += 0xB;
    --v39;
  }
  while ( v39 );
  pEm->spd_5CC[0].x = x;
  pEm->spd_5CC[0].y = y;
  pEm->spd_5CC[0].z = z;
  pEm->spd_5CC[1] = vec6;
  pEm->spd_5CC[2] = vec8;
  PSVECSubtract(&a, &vec5, &unit);
  PSVECSubtract(vec7, &vec5, &src);
  PSVECCrossProduct(&unit, &src, &axb);
  PSVECCrossProduct(&axb, &unit, &src);
  v21 = 0.0;
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
    v21 = 0.0;
  }
  if ( v21 == axb.x && v21 == axb.y && v21 == axb.z )
  {
    axb.z = v21;
    axb.y = v21;
    axb.x = v21;
  }
  else
  {
    PSVECNormalize(&axb, &axb);
    v21 = 0.0;
  }
  if ( v21 == unit.x && v21 == unit.y && v21 == unit.z )
  {
    unit.z = v21;
    unit.y = v21;
    unit.x = v21;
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
  PSVECScale(&vec4 + 3 * pEm->fall_type_600, &v, -1.0);
  TransMatrix(pEm->mat_C, &a);
  PSMTXMultVec(pEm->mat_C, &v, &v);
  TransMatrix(pEm->mat_C, &v);
  y2 = y;
  x2 = x;
  z2 = z;
  v25 = v.y;
  v26 = vec6.x;
  v27 = v.z;
  v28 = vec6.y;
  v29 = vec6.z;
  pEm->pos_94.x = v.x;
  v30 = vec8.x;
  pEm->pos_94.y = v25;
  v31 = vec8.y;
  pEm->pos_94.z = v27;
  *(double *)&b.y = v31;
  b.z = v29 * v29
      + v28 * v28
      + v26 * v26
      + z2 * z2
      + y2 * y2
      + x2 * x2
      + v30 * v30
      + *(double *)&b.y * *(double *)&b.y
      + vec8.z * vec8.z;
  if ( pG->deltaTime_70 * 25.0 * pG->deltaTime_70 > b.z )
  {
    pEm->pos_94.x = pEm->mat_C[0][3];
    pEm->pos_94.y = pEm->mat_C[1][3];
    pEm->pos_94.z = pEm->mat_C[2][3];
    Matrix2AxisAngle(pEm->mat_C, &pEm->ang_A0);
    *(uint32_t *)&pEm->r_no_0_FC = 0x101;
  }
  if ( (pEm->Be_flg_408 & 4) != 0 )
    cModel::partsMatCalc(pEm);
  cModel::partsWorldCalc(pEm);
  if ( !pEm->Water_ck_61E && CheckInWater(pEm, 0) )
  {
    eff_id_water = pEm->eff_id_water_619;
    if ( eff_id_water != 0xFF )
    {
      est_id_water = pEm->est_id_water_61A;
      if ( est_id_water != 0xFF )
        EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, eff_id_water, est_id_water, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    SndCall(6u, 0x17u, &pEm->pos_94, 0, 0, pEm);
    pEm->Water_ck_61E = 1;
  }
}

//======================================================================
// emWep_plemBackjump
// FO: 0x002F9870 | RVA: 0x002FA470 | VA: 0x006FA470 | address: VERIFIED
// 1.1.0 FO: 0x002FA1D0 | RVA: 0x002FADD0 | VA: 0x006FADD0 | code: same
// GameCube name: plemBackjump
// address taken by: emWepEscapeAction
//======================================================================
void emWep_plemBackjump(cPlayer *pEm)
{
  cEm *pEmCatch;
  int r_no_2;
  cParts *PartsPtr;
  cParts *part;
  int32_t Work0;

  pEmCatch = pEm->pEmCatch_3C0;
  pEm->pFile_380 = pEmCatch->pFile_380;
  r_no_2 = pEm->r_no_2_FE;
  pEm->m_DmgInfo_328.m_Timer_5 = 0x1E;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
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
      (uint16_t *)LODWORD(pEmCatch[1].ang_A0.x),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      5.0,
      0);
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
    PartsPtr = cModel::getPartsPtr(pEm, 4);
    SndCall(1u, 0x43u, &PartsPtr->world_70, 0, 0, pEm);
    part = cModel::getPartsPtr(pEm, 4);
    SndCall(1u, 0x44u, &part->world_70, 0, 0, pEm);
    GameAddPoint(LVADD_ESCAPEATTACK);
    ++pEm->r_no_2_FE;
    pEm->m_Work0_428 = 0x23;
    pEm->m_Work1_42C = 0;
  }
  Work0 = pEm->m_Work0_428;
  if ( Work0 )
  {
    pEm->m_Work0_428 = Work0 - 1;
  }
  else if ( (Key.btn_on_18.lo & 0x1F) != 0 )
  {
    pEm->m_Work1_42C = 1;
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 > 10.7 && pEm->Motion_1D8.Seq_frame_B8 < 11.3 )
    SndCall(1u, 0x4Fu, &pEm->pos_94, 0, 0, pEm);
  if ( pEm->Motion_1D8.Seq_frame_B8 > 21.700001 && pEm->Motion_1D8.Seq_frame_B8 < 22.299999 )
    SndCall(5u, 0x14u, &pEm->pos_94, 0, 0, pEm);
  if ( pEm->Motion_1D8.Seq_frame_B8 > 36.700001 && pEm->Motion_1D8.Seq_frame_B8 < 37.299999
    || pEm->Motion_1D8.Seq_frame_B8 > 49.700001 && pEm->Motion_1D8.Seq_frame_B8 < 50.29999923706055 )
  {
    SndCall(5u, 2u, &pEm->pos_94, 0, 0, pEm);
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 > 37.700001 && pEm->Motion_1D8.Seq_frame_B8 < 38.299999
    || pEm->Motion_1D8.Seq_frame_B8 > 50.70000076293945 && pEm->Motion_1D8.Seq_frame_B8 < 51.29999923706055 )
  {
    SndCall(5u, 3u, &pEm->pos_94, 0, 0, pEm);
  }
  if ( MotionMove(pEm, 0) || pEm->m_Work1_42C )
  {
    EndPlDamage();
    pEm->pFile_380 = pEm->pFile2_384;
  }
  else
  {
    pEm->pFile_380 = pEm->pFile2_384;
  }
}

//======================================================================
// emWep_plemFrontEscape
// FO: 0x002F9BA0 | RVA: 0x002FA7A0 | VA: 0x006FA7A0 | address: VERIFIED
// 1.1.0 FO: 0x002FA500 | RVA: 0x002FB100 | VA: 0x006FB100 | code: same
// GameCube name: plemFrontEscape
// address taken by: emWepEscapeAction
//======================================================================
void emWep_plemFrontEscape(cPlayer *pEm)
{
  cEm *pEmCatch;
  int r_no_2;
  cParts *PartsPtr;
  cParts *part;
  int32_t Work0;

  pEmCatch = pEm->pEmCatch_3C0;
  pEm->pFile_380 = pEmCatch->pFile_380;
  r_no_2 = pEm->r_no_2_FE;
  pEm->m_DmgInfo_328.m_Timer_5 = 0x1E;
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
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)LODWORD(pEmCatch[1].ang_A0.y),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      5.0,
      0);
    EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 3u, 0x14u, ESP_CORE_FLAG_NONE, 0, pEm, 0);
    PartsPtr = cModel::getPartsPtr(pEm, 4);
    SndCall(1u, 0x43u, &PartsPtr->world_70, 0, 0, pEm);
    part = cModel::getPartsPtr(pEm, 4);
    SndCall(1u, 0x44u, &part->world_70, 0, 0, pEm);
    GameAddPoint(LVADD_ESCAPEATTACK);
    ++pEm->r_no_2_FE;
    pEm->m_Work0_428 = 0x23;
    pEm->m_Work1_42C = 0;
  }
  Work0 = pEm->m_Work0_428;
  if ( Work0 )
  {
    pEm->m_Work0_428 = Work0 - 1;
  }
  else if ( (Key.btn_on_18.lo & 0x1F) != 0 )
  {
    pEm->m_Work1_42C = 1;
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 > 21.700001 && pEm->Motion_1D8.Seq_frame_B8 < 22.299999 )
    SndCall(5u, 2u, &pEm->pos_94, 0, 0, pEm);
  if ( pEm->Motion_1D8.Seq_frame_B8 > 34.700001 && pEm->Motion_1D8.Seq_frame_B8 < 35.299999 )
    SndCall(5u, 3u, &pEm->pos_94, 0, 0, pEm);
  if ( !MotionMove(pEm, 0) && !pEm->m_Work1_42C )
    goto LABEL_3;
  EndPlDamage();
  pEm->pFile_380 = pEm->pFile2_384;
}

//======================================================================
// emWepEscapeCamMove
// FO: 0x002F9DD0 | RVA: 0x002FA9D0 | VA: 0x006FA9D0 | address: VERIFIED
// 1.1.0 FO: 0x002FA730 | RVA: 0x002FB330 | VA: 0x006FB330 | code: same
// called by: emWep_plemEscape
// call: void __usercall emWepEscapeCamMove(cEmWep *pEm@<ecx>)
//======================================================================
void emWepEscapeCamMove(cEmWep *pEm)
{
  GLOBAL_WK *game;
  double Target_x;
  double v4;
  double Target_y;
  double v6;
  double Target_z;
  CAMERA *p_Cam;
  float src2;
  float scale;
  float src3;
  Vec a;
  Vec src;
  Vec dst;
  Vec b;

  game = pG;
  pEm->Cam_4B4.CamPoint_A4.Fovy_1C = pG->Camera_74.CamPoint_A4.Fovy_1C;
  src.x = -376.0;
  src.y = 575.0;
  src.z = -1831.0;
  dst.x = -244.0;
  dst.y = 809.0;
  dst.z = 52.599998;
  PSMTXMultVec(pPL->mat_C, &src, &src);
  PSMTXMultVec(pPL->mat_C, &dst, &dst);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &dst, &pEm->Cam_4B4.CamPoint_A4.Target_C, 1.0);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &src, &pEm->Cam_4B4.CamPoint_A4.Campos_0, 1.0);
  if ( cSatMgr::hitCheck(
         &EatMgr,
         &pEm->Cam_4B4.CamPoint_A4.Target_C,
         &pEm->Cam_4B4.CamPoint_A4.Campos_0,
         &a,
         0,
         SAT_TYPE_SEE,
         0) )
  {
    PSVECSubtract(&a, &pEm->Cam_4B4.CamPoint_A4.Target_C, &b);
    src2 = b.y * b.y + b.x * b.x + b.z * b.z;
    scale = SQRTF(src2) - 250.0;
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
    PSVECScale(&b, &b, scale);
    PSVECAdd(&pEm->Cam_4B4.CamPoint_A4.Target_C, &b, &pEm->Cam_4B4.CamPoint_A4.Campos_0);
  }
  pEm->Cam_4B4.Up_C4.x = 0.0;
  pEm->Cam_4B4.Up_C4.y = 1.0;
  pEm->Cam_4B4.Up_C4.z = 0.0;
  Target_x = pEm->Cam_4B4.CamPoint_A4.Campos_0.x - pEm->Cam_4B4.CamPoint_A4.Target_C.x;
  v4 = Target_x * Target_x;
  Target_y = pEm->Cam_4B4.CamPoint_A4.Campos_0.y - pEm->Cam_4B4.CamPoint_A4.Target_C.y;
  v6 = v4;
  Target_z = pEm->Cam_4B4.CamPoint_A4.Campos_0.z - pEm->Cam_4B4.CamPoint_A4.Target_C.z;
  src3 = Target_y * Target_y + v6 + Target_z * Target_z;
  pEm->Cam_4B4.cam_field_F4 = SQRTF(src3);
  p_Cam = &pEm->Cam_4B4;
  CameraSetOrientationUp(p_Cam);
  CamCtrl.m_pExtraCamera_250 = p_Cam;
}

//======================================================================
// cEmWep::setParent
// FO: 0x002FA080 | RVA: 0x002FAC80 | VA: 0x006FAC80 | address: VERIFIED
// 1.1.0 FO: 0x002FA9E0 | RVA: 0x002FB5E0 | VA: 0x006FB5E0 | code: same
// called by: em10WeaponSet, em10WeaponSet2, em39ArrowSet, em39_R0_Init, em39_R1_AppearGR, em39_R1_AppearGR2, em39_R1_Die_Flash, em39_R1_Flash (+1 more)
// call: __thiscall
//======================================================================
void cEmWep::setParent(cEmWep *this, cEm *pEm, uint32_t oya_parts, uint32_t mode)
{
  this->oya_parts_494 = oya_parts;
  this->pEm_oya_48C = pEm;
  if ( mode )
    this->Be_flg_408 |= 1u;
  else
    this->Be_flg_408 &= ~1u;
  *(uint32_t *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cEmWep::setFall
// FO: 0x002FA0E0 | RVA: 0x002FACE0 | VA: 0x006FACE0 | address: VERIFIED
// 1.1.0 FO: 0x002FAA40 | RVA: 0x002FB640 | VA: 0x006FB640 | code: same
// called by: cEm10::setWeaponFall, cEmWep::setWaitDrop, em39_R1_Goto, em39_R1_JumpDown, em39_R1_Run, em39_R1_Walk, emWepDmCk, emWep_R1_BombThrow (+4 more)
// call: __thiscall
//======================================================================
void cEmWep::setFall(cEmWep *this, uint8_t type, Vec *pSpd, float gravity)
{
  double v4;
  uint32_t v6;
  double x;
  float v8;
  float atan2fRet;
  float v10;
  float rad;
  float atan2fRet2;
  float v13;
  float rad2;
  uint32_t *v15;
  Vec dst;
  float m[3][4];

  v4 = 0.0;
  v6 = 0;
  this->Motion_1D8.fcvDataPtr_0 = 0;
  do
  {
    if ( pSpd )
    {
      x = pSpd->x;
      if ( v6 == 1 )
      {
        if ( v4 != x || v4 != pSpd->z )
        {
          atan2fRet2 = atan2f(pSpd->z, pSpd->x);
          v4 = atan2fRet2;
        }
        v13 = v4;
        rad2 = v13 + 1.570796370506287;
        PSMTXRotRad(m, 0x79, rad2);
        PSMTXMultVec(m, pSpd, &dst);
        this->spd_5CC[1] = dst;
      }
      else
      {
        if ( v6 != 2 )
        {
          this->spd_5CC[v6].x = pSpd->x;
          *((float *)&this->LightInfo_164 + 3 * v6 + 0x11B) = pSpd->y;
          this->spd_5CC[v6].z = pSpd->z;
          goto LABEL_16;
        }
        if ( v4 != x || v4 != pSpd->z )
        {
          atan2fRet = atan2f(pSpd->z, pSpd->x);
          v4 = atan2fRet;
        }
        v10 = v4;
        rad = v10 - 1.570796370506287;
        PSMTXRotRad(m, 0x79, rad);
        PSMTXMultVec(m, pSpd, &dst);
        this->spd_5CC[2] = dst;
      }
    }
    else
    {
      v15 = &this->Be_flg_408 + 3 * v6;
      *((float *)v15 + 0x71) = fRand1_1() * 10.0;
      v8 = fRand1_1() * 10.0 + 50.0;
      *((float *)&this->LightInfo_164 + 3 * v6 + 0x11B) = v8;
      *((float *)v15 + 0x73) = fRand1_1() * 10.0;
    }
    v4 = 0.0;
LABEL_16:
    ++v6;
  }
  while ( v6 < 3 );
  this->fall_type_600 = type;
  this->pEm_oya_48C = 0;
  this->pEm_old_490 = 0;
  this->hp_324 = 0;
  this->Gravity_5C0 = gravity;
  this->pos_94.x = this->mat_C[0][3];
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
  Matrix2AxisAngle(this->mat_C, &this->ang_A0);
  *(uint32_t *)&this->r_no_0_FC = 0x401;
}

//======================================================================
// cEmWep::setFlashThrow
// FO: 0x002FA3B0 | RVA: 0x002FAFB0 | VA: 0x006FAFB0 | address: VERIFIED
// 1.1.0 FO: 0x002FAD10 | RVA: 0x002FB910 | VA: 0x006FB910 | code: same
// called by: em39_R1_Die_Flash, em39_R1_Flash
// call: __thiscall
//======================================================================
void cEmWep::setFlashThrow(cEmWep *this, Vec *pSpd, uint32_t bomb_wait)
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
  float v14;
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
    pEm_oya = this->pEm_oya_48C;
    src.z = fRand1Ret * 10.0 + 350.0;
    if ( pEm_oya )
      PSMTXMultVecSR(pEm_oya->mat_C, &src, &src);
    else
      PSMTXMultVecSR(this->mat_C, &src, &src);
  }
  x = src.x;
  this->throw_v_5F0.x = src.x;
  this->throw_v_5F0.y = src.y;
  v9 = src.z;
  this->throw_v_5F0.z = src.z;
  this->Gravity_5C0 = 15.0;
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
  pEm_oya2 = this->pEm_oya_48C;
  if ( pEm_oya2 )
    this->pEm_old_490 = pEm_oya2;
  this->pEm_oya_48C = 0;
  v14 = (float)(int)bomb_wait;
  this->hp_324 = 0;
  this->Bomb_wait_4A0 = v14;
  if ( (int)bomb_wait > 1 )
    this->Bomb_wait_4A0 = v14 + 1.0 - pG->deltaTime_70;
  this->pAtk_620 = 0;
  *(uint32_t *)&this->r_no_0_FC = 0xB01;
}

//======================================================================
// cEmWep::setSeFall
// FO: 0x002FA5F0 | RVA: 0x002FB1F0 | VA: 0x006FB1F0 | address: VERIFIED
// 1.1.0 FO: 0x002FAF50 | RVA: 0x002FBB50 | VA: 0x006FBB50 | code: same
// called by: em10WepSeEffSet
// call: __thiscall
//======================================================================
void cEmWep::setSeFall(cEmWep *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_fall_5FC = se_id;
  this->se_no_fall_5FD = se_no;
  this->em_id_fall_5FE = em_id;
  this->se_ck_fall_5FF = 0;
}

//======================================================================
// cEmWep::setSeDamage
// FO: 0x002FA630 | RVA: 0x002FB230 | VA: 0x006FB230 | address: VERIFIED
// 1.1.0 FO: 0x002FAF90 | RVA: 0x002FBB90 | VA: 0x006FBB90 | code: same
// called by: em10WepSeEffSet, em10_R1_ShotBowgun, em10_R1_ShotRocket, em24_R0_Die, em28_R1_Wait
// call: __thiscall
//======================================================================
void cEmWep::setSeDamage(cEmWep *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_dm_604 = se_id;
  this->se_no_dm_605 = se_no;
  this->em_id_dm_606 = em_id;
}

//======================================================================
// cEmWep::setSeHit
// FO: 0x002FA660 | RVA: 0x002FB260 | VA: 0x006FB260 | address: VERIFIED
// 1.1.0 FO: 0x002FAFC0 | RVA: 0x002FBBC0 | VA: 0x006FBBC0 | code: same
// called by: em10WepSeEffSet, em10_R1_ShotBowgun, em10_R1_ShotRocket
// call: __thiscall
//======================================================================
void cEmWep::setSeHit(cEmWep *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_hit_601 = se_id;
  this->se_no_hit_602 = se_no;
  this->em_id_hit_603 = em_id;
}

//======================================================================
// cEmWep::setSeHitWall
// FO: 0x002FA690 | RVA: 0x002FB290 | VA: 0x006FB290 | address: VERIFIED
// 1.1.0 FO: 0x002FAFF0 | RVA: 0x002FBBF0 | VA: 0x006FBBF0 | code: same
// called by: em10_R1_ShotBowgun, em10_R1_ShotRocket, em39ArrowFire
// call: __thiscall
//======================================================================
void cEmWep::setSeHitWall(cEmWep *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_hit_w_60B = se_id;
  this->se_no_hit_w_60C = se_no;
  this->em_id_hit_w_60D = em_id;
}

//======================================================================
// cEmWep::setSeThrow
// FO: 0x002FA6C0 | RVA: 0x002FB2C0 | VA: 0x006FB2C0 | address: VERIFIED
// 1.1.0 FO: 0x002FB020 | RVA: 0x002FBC20 | VA: 0x006FBC20 | code: same
// called by: em10WepSeEffSet, em10_R1_ShotBowgun, em10_R1_ShotRocket
// call: __thiscall
//======================================================================
void cEmWep::setSeThrow(cEmWep *this, uint8_t se_id, uint8_t se_no, uint8_t em_id, uint8_t wait)
{
  this->se_id_throw_607 = se_id;
  this->se_no_throw_608 = se_no;
  this->em_id_throw_609 = em_id;
  this->throw_se_wait_60A = wait;
}

//======================================================================
// cEmWep::setSeAlways
// FO: 0x002FA700 | RVA: 0x002FB300 | VA: 0x006FB300 | address: VERIFIED
// 1.1.0 FO: 0x002FB060 | RVA: 0x002FBC60 | VA: 0x006FBC60 | code: same
// called by: em10MakeWeapon
// call: __thiscall
//======================================================================
void cEmWep::setSeAlways(cEmWep *this, uint8_t se_id, uint8_t se_no, uint8_t em_id, uint8_t wait)
{
  this->se_id_610 = se_id;
  this->em_id_612 = em_id;
  this->se_no_611 = se_no;
  this->se_wait_60E = wait;
  this->se_wait2_60F = wait;
}

//======================================================================
// cEmWep::setEffFall
// FO: 0x002FA740 | RVA: 0x002FB340 | VA: 0x006FB340 | address: VERIFIED
// 1.1.0 FO: 0x002FB0A0 | RVA: 0x002FBCA0 | VA: 0x006FBCA0 | code: same
// called by: em10InitRtnSet, em10_R1_Hide, em10_R1_HideFall, em10_R1_HideJump, em10_R1_R21BTrolleyJump2
// call: __thiscall
//======================================================================
void cEmWep::setEffFall(cEmWep *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_fall_613 = eff_id;
  this->est_id_fall_614 = est_id;
}

//======================================================================
// cEmWep::setEffDamage
// FO: 0x002FA760 | RVA: 0x002FB360 | VA: 0x006FB360 | address: VERIFIED
// 1.1.0 FO: 0x002FB0C0 | RVA: 0x002FBCC0 | VA: 0x006FBCC0 | code: same
// called by: em10WepSeEffSet, em10_R1_ShotBowgun, em10_R1_ShotRocket, em24_R0_Die, em28_R1_Wait
// call: __thiscall
//======================================================================
void cEmWep::setEffDamage(cEmWep *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_dm_617 = eff_id;
  this->est_id_dm_618 = est_id;
}

//======================================================================
// cEmWep::setEffHit
// FO: 0x002FA780 | RVA: 0x002FB380 | VA: 0x006FB380 | address: VERIFIED
// 1.1.0 FO: 0x002FB0E0 | RVA: 0x002FBCE0 | VA: 0x006FBCE0 | code: same
// called by: em10WepSeEffSet, em10_R1_ShotBowgun, em10_R1_ShotRocket
// call: __thiscall
//======================================================================
void cEmWep::setEffHit(cEmWep *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_hit_615 = eff_id;
  this->est_id_hit_616 = est_id;
}

//======================================================================
// cEmWep::setEffWater
// FO: 0x002FA7A0 | RVA: 0x002FB3A0 | VA: 0x006FB3A0 | address: VERIFIED
// 1.1.0 FO: 0x002FB100 | RVA: 0x002FBD00 | VA: 0x006FBD00 | code: same
// called by: em10WepSeEffSet, em10_R1_ShotBowgun, em10_R1_ShotRocket
// call: __thiscall
//======================================================================
void cEmWep::setEffWater(cEmWep *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_water_619 = eff_id;
  this->est_id_water_61A = est_id;
}

//======================================================================
// cEmWep::setEffAlways
// FO: 0x002FA7C0 | RVA: 0x002FB3C0 | VA: 0x006FB3C0 | address: VERIFIED
// 1.1.0 FO: 0x002FB120 | RVA: 0x002FBD20 | VA: 0x006FBD20 | code: same
// called by: em10InitRtnSet, em10MakeWeapon, em10WeaponSet, em10_R1_BombIgnition, em10_R1_FixBomber, em10_R1_Hide, em10_R1_HideFall, em10_R1_HideJump (+5 more)
// call: __thiscall
//======================================================================
void cEmWep::setEffAlways(cEmWep *this, uint8_t eff_id, EST_ID est_id)
{
  EstSet_0(this, 0xFFFFFFFF, 0, 0, eff_id, est_id, ESP_CORE_FLAG_NO_DELETE, this->EffKindId_61D, this, 0);
}

//======================================================================
// cEmWep::setEffAlways2
// FO: 0x002FA800 | RVA: 0x002FB400 | VA: 0x006FB400 | address: VERIFIED
// 1.1.0 FO: 0x002FB160 | RVA: 0x002FBD60 | VA: 0x006FBD60 | code: same
// called by: em10_R1_BombIgnition, em10_R1_FixBomber, em10_R1_R305Bomber, em10_R1_R408Bomber
// call: __thiscall
//======================================================================
void cEmWep::setEffAlways2(
        cEmWep *this,
        uint8_t eff_id,
        EST_ID est_id,
        uint8_t parts_no,
        Vec *pOffset,
        int16_t wait)
{
  this->eff_id_always2_61B = eff_id;
  this->est_id_always2_61C = est_id;
  this->always2_parts_5B8 = parts_no;
  this->always2_wait_5BA = wait;
  this->always2_timer_5BC = 0x40;
  this->always2_offset_5AC = *pOffset;
}

//======================================================================
// cEmWep::setYarare
// FO: 0x002FA870 | RVA: 0x002FB470 | VA: 0x006FB470 | address: VERIFIED
// 1.1.0 FO: 0x002FB1D0 | RVA: 0x002FBDD0 | VA: 0x006FBDD0 | code: same
// called by: em24_R0_Die, em28_R1_Wait
// call: __thiscall
//======================================================================
void cEmWep::setYarare(cEmWep *this, float r, float h, Vec *pOfs)
{
  if ( pOfs )
    YarareInit(this, pOfs->x, pOfs->y, pOfs->z, r, h, 0, 1u);
  else
    YarareInit(this, 0.0, 0.0, 0.0, r, h, 0, 1u);
  this->hp_324 = 1;
}

//======================================================================
// cEmWep::setYarareCube
// FO: 0x002FA910 | RVA: 0x002FB510 | VA: 0x006FB510 | address: VERIFIED
// 1.1.0 FO: 0x002FB270 | RVA: 0x002FBE70 | VA: 0x006FBE70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmWep::setYarareCube(cEmWep *this, float w, float h, float d, Vec *pOfs)
{
  if ( pOfs )
    YarareInitCube(this, pOfs->x, pOfs->y, pOfs->z, w, h, d, 0, 1u);
  else
    YarareInitCube(this, 0.0, -400.0, 0.0, w, h, d, 0, 1u);
  this->hp_324 = 1;
}

//======================================================================
// cEmWep::setTransMode
// FO: 0x002FA9C0 | RVA: 0x002FB5C0 | VA: 0x006FB5C0 | address: VERIFIED
// 1.1.0 FO: 0x002FB320 | RVA: 0x002FBF20 | VA: 0x006FBF20 | code: same
// called by: em10WeaponSet2, em10_R1_FixBomber, em10_R1_Pickup, em10_R1_R305Bomber, em10_R1_R408Bomber, em39ArrowFire, em39BowSet, em39WepSet (+15 more)
// call: __thiscall
//======================================================================
void cEmWep::setTransMode(cEmWep *this, uint32_t mode)
{
  if ( mode )
  {
    this->Be_flg_408 &= ~2u;
    this->be_flag_4 |= 2u;
  }
  else
  {
    this->Be_flg_408 |= 2u;
  }
}

//======================================================================
// cEmWep::ckThrowParent
// FO: 0x002FA9F0 | RVA: 0x002FB5F0 | VA: 0x006FB5F0 | address: VERIFIED
// 1.1.0 FO: 0x002FB350 | RVA: 0x002FBF50 | VA: 0x006FBF50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEm *cEmWep::ckThrowParent(cEmWep *this)
{
  uint8_t r_no_1;

  r_no_1 = this->r_no_1_FD;
  if ( r_no_1 == 5 || r_no_1 == 6 )
    return this->pEm_old_490;
  else
    return 0;
}

//======================================================================
// cEmWep::setAtNo
// FO: 0x002FAA10 | RVA: 0x002FB610 | VA: 0x006FB610 | address: VERIFIED
// 1.1.0 FO: 0x002FB370 | RVA: 0x002FBF70 | VA: 0x006FBF70 | code: same
// called by: em24_R0_Die, em28_R1_Wait
// call: __thiscall
//======================================================================
void cEmWep::setAtNo(cEmWep *this, int at_no)
{
  this->At_no_49C = at_no;
}

//======================================================================
// cEmWep::setLost
// FO: 0x002FAA30 | RVA: 0x002FB630 | VA: 0x006FB630 | address: VERIFIED
// 1.1.0 FO: 0x002FB390 | RVA: 0x002FBF90 | VA: 0x006FBF90 | code: same
// called by: cEm10::move, cEm10::setLost, em10_R1_Bombhold, em10_R1_Die_Bomb, em10_R1_Die_Lost, em39_R1_Hide
// call: __thiscall
//======================================================================
void cEmWep::setLost(cEmWep *this)
{
  this->be_flag_4 &= ~2u;
  this->hp_324 = 0;
  *(uint32_t *)&this->r_no_0_FC = 0x201;
}

//======================================================================
// cEmWep::setWaitDrop
// FO: 0x002FAA50 | RVA: 0x002FB650 | VA: 0x006FB650 | address: VERIFIED
// 1.1.0 FO: 0x002FB3B0 | RVA: 0x002FBFB0 | VA: 0x006FBFB0 | code: same
// called by: emDoorDropWeapon
// call: __thiscall
//======================================================================
void cEmWep::setWaitDrop(cEmWep *this)
{
  if ( this->Fall_wait_428 > 0.0 )
    cEmWep::setFall(this, 0, 0, 20.0);
}

//======================================================================
// emWepPlHeadLost
// FO: 0x002FAA80 | RVA: 0x002FB680 | VA: 0x006FB680 | address: VERIFIED
// 1.1.0 FO: 0x002FB3E0 | RVA: 0x002FBFE0 | VA: 0x006FBFE0 | code: same
// called by: emWep_R1_ThrowScythe
//======================================================================
void emWepPlHeadLost()
{
  cParts *PartsPtr;
  PlayerType curPlType;
  uint32_t *pOption;
  uint32_t v3;
  cObj01 *obj01;
  cModel *model;
  Vec src;
  Vec dst;

  if ( pSys->eff_country_9 )
  {
    pPL->setHead_0(pPL, 0);
    PartsPtr = cModel::getPartsPtr(pPL, 3);
    src.x = 0.0;
    src.y = 68.0;
    src.z = 28.0;
    dst.x = 0.0;
    dst.y = 50.0;
    dst.z = -25.0;
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    PSMTXMultVecSR(pPL->mat_C, &dst, &dst);
    curPlType = pG->curPlType_4FC8;
    if ( curPlType == PlayerType_Ada )
    {
      pOption = pG->pOption_50;
      v3 = pOption[0xD];
    }
    else if ( pG->subCostume_4FCB != 2 || curPlType )
    {
      pOption = pG->pOption_50;
      v3 = pOption[7];
    }
    else
    {
      pOption = pG->pOption_50;
      v3 = pOption[0x89];
    }
    obj01 = SetObj01(
           (cModelData *)((char *)pOption + pOption[0xC]),
           (uint32_t *)((char *)pOption + v3),
           &src,
           &pPL->ang_A0,
           &dst,
           10.0,
           150.0,
           0x3E8,
           0x11u);
    model = obj01;
    if ( obj01 )
    {
      obj01->LightInfo_164.EnableMask_50 = 1;
      Obj01SetEst(
        obj01,
        0xFFFFFFFF,
        0xFFFFFFFF,
        4u,
        0xFFFFFFFF,
        0xFFFFFFFF,
        0xFFFFFFFF,
        0xFFFFFFFF,
        0xFFFFFFFF,
        0xFFFFFFFF);
    }
    EstSet_0(model, 0xFFFFFFFF, 0, 0, 0x10u, 0x46u, ESP_CORE_FLAG_NONE, 0, model, 0);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x10u, 0x45u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
    SndCall(1u, 0x3Eu, &pPL->pos_94, 0, 0, pPL);
  }
  else
  {
    PlSetDamageSe(0xD);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 0x10u, 0xA4u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
  }
}

//======================================================================
// cEmWep::setCloth
// FO: 0x002FACC0 | RVA: 0x002FB8C0 | VA: 0x006FB8C0 | address: VERIFIED
// 1.1.0 FO: 0x002FB620 | RVA: 0x002FC220 | VA: 0x006FC220 | code: same
// called by: em10MakeWeapon
// call: __thiscall
//======================================================================
void cEmWep::setCloth(cEmWep *this, cEm *pEm)
{
  CLOTH_INFO *p_Cloth;

  this->Cloth_42C.Gravity_3C = 25.0;
  p_Cloth = &this->Cloth_42C;
  this->Cloth_42C.Rate_40 = 0.60000002;
  p_Cloth->Num_0 = 0xA;
  this->Cloth_42C.WindSin_48 = 0.0;
  this->Cloth_42C.pCloth_4 = emWepClothP;
  this->Cloth_42C.pLeft_8 = 0;
  this->Cloth_42C.Stretchy_4C = 1.0;
  this->Cloth_42C.pRight_C = 0;
  this->Cloth_42C.pUpLeft_10 = 0;
  this->Cloth_42C.pUpRight_14 = 0;
  this->Cloth_42C.pParent_18 = emWepClothUp;
  this->Cloth_42C.Move_rate_50 = 0.0;
  this->Cloth_42C.pChild_1C = emWepClothDp;
  this->Cloth_42C.pMax_28 = emWepClothMax;
  this->Cloth_42C.pWindSin_2C = 0;
  this->Cloth_42C.pWindRate_30 = 0;
  this->Cloth_42C.pGravity_20 = 0;
  this->Cloth_42C.pRate_24 = 0;
  this->Cloth_42C.pAtset_34 = emWepAt;
  this->Cloth_42C.At_num_38 = 3;
  this->Cloth_42C.pEm_at_58 = pEm;
  this->Cloth_42C.Bundle_num_44 = 0;
  this->Cloth_42C.Flag_5C = 0;
  this->Cloth_42C.pPtbl_54 = 0;
  PenClothSet(this, p_Cloth, 100.0);
  this->Be_flg_408 |= 4u;
}

//======================================================================
// cEmWep::moveCloth
// FO: 0x002FADF0 | RVA: 0x002FB9F0 | VA: 0x006FB9F0 | address: VERIFIED
// 1.1.0 FO: 0x002FB750 | RVA: 0x002FC350 | VA: 0x006FC350 | code: same
// called by: cEmWep::move
// call: __thiscall
//======================================================================
void cEmWep::moveCloth(cEmWep *this)
{
  cEm *pEm_at;
  cParts *i;
  float inv[3][4];

  if ( (this->Be_flg_408 & 4) != 0 )
  {
    pEm_at = this->Cloth_42C.pEm_at_58;
    if ( pEm_at && (pEm_at->be_flag_4 & 0x201) != 1 )
      this->Cloth_42C.pEm_at_58 = 0;
    PenClothMove2(this, &this->Cloth_42C);
    for ( i = cModel::getPartsPtr(this, 1); i; i = i->nextParts_F4 )
    {
      PSMTXInverse(i->pParent_6C->mat_C, inv);
      PSMTXConcat(inv, i->mat_C, i->l_mat_3C);
    }
  }
}

//======================================================================
// cEmWep::setParentMatCalc
// FO: 0x002FAEC0 | RVA: 0x002FBAC0 | VA: 0x006FBAC0 | address: VERIFIED
// 1.1.0 FO: 0x002FB820 | RVA: 0x002FC420 | VA: 0x006FC420 | code: same
// called by: emWep_R1_Parent, objBullMoveAdjustEM, objTrolleyMoveAdjustEM
// call: __thiscall
//======================================================================
void cEmWep::setParentMatCalc(cEmWep *this, uint32_t mode)
{
  cEm *pEm_oya;
  cParts *PartsPtr;
  Vec src;
  Vec unit;
  Vec vec2;
  float ab[3][4];

  pEm_oya = this->pEm_oya_48C;
  if ( pEm_oya )
  {
    RotMatrix(this->mat_C, &this->ang_A0);
    TransMatrix(this->mat_C, &this->pos_94);
    ScaleMatrix(this->mat_C, &this->scale_AC);
    if ( pEm_oya->childParts_F4 )
    {
      PartsPtr = cModel::getPartsPtr(pEm_oya, this->oya_parts_494);
      PSMTXConcat(PartsPtr->mat_C, this->mat_C, ab);
      if ( (this->Be_flg_408 & 1) == 0 )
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
      PSMTXCopy(ab, this->mat_C);
    }
    if ( !mode )
    {
      if ( this->Motion_1D8.fcvDataPtr_0 )
      {
        this->Motion_1D8.Mot_flag_44 |= 0x40000000u;
        MotionMove(this, 0);
      }
      else
      {
        cModel::partsMatCalc(this);
      }
    }
    cModel::partsWorldCalc(this);
  }
}

//======================================================================
// emWep_R1_Parent
// FO: 0x002FB1C0 | RVA: 0x002FBDC0 | VA: 0x006FBDC0 | address: VERIFIED
// 1.1.0 FO: 0x002FBB20 | RVA: 0x002FC720 | VA: 0x006FC720 | code: same
// called by: emWep_R1_Shot
//======================================================================
void emWep_R1_Parent(cEmWep *pEm)
{
  float *p_Fall_wait;

  cEmWep::setParentMatCalc(pEm, 0);
  p_Fall_wait = &pEm->Fall_wait_428;
  if ( pEm->Fall_wait_428 > 0.0 )
  {
    *p_Fall_wait = *p_Fall_wait - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_Fall_wait, 0) )
      cEmWep::setFall(pEm, 0, 0, 20.0);
  }
}

//======================================================================
// emWep_R1_Throw
// FO: 0x002FB230 | RVA: 0x002FBE30 | VA: 0x006FBE30 | address: VERIFIED
// 1.1.0 FO: 0x002FBB90 | RVA: 0x002FC790 | VA: 0x006FC790 | code: same
// called by: nobody found
//======================================================================
void emWep_R1_Throw(cEmWep *pEm)
{
  int throw_se_wait;
  uint8_t se_id_throw;
  uint8_t se_no_throw;
  uint8_t se_id_hit_w;
  uint8_t se_no_hit_w;
  ATK_INFO *pAtk2;
  int emAtkHitCkRet;
  uint8_t se_id_hit;
  uint8_t se_no_hit;
  uint8_t eff_id_hit;
  cCtrl12 *CtrlCtrl12;
  uint8_t eff_id_water;
  uint8_t est_id_water;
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
      goto LABEL_13;
  }
  else
  {
    pEm->Timer_40C = 0.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
  {
    throw_se_wait = pEm->throw_se_wait_60A;
    throw_se_wait2 = (float)throw_se_wait;
    pEm->Timer_40C = throw_se_wait2;
    if ( throw_se_wait > 1 )
      pEm->Timer_40C = throw_se_wait2 + 1.0 - pG->deltaTime_70;
    se_id_throw = pEm->se_id_throw_607;
    if ( se_id_throw != 0xFF )
    {
      se_no_throw = pEm->se_no_throw_608;
      if ( se_no_throw != 0xFF && !pEm->Water_ck_61E )
        pEm->seid_throw_498 = SndCall(se_id_throw, se_no_throw, &pEm->pos_94, pEm->em_id_throw_609, 0, pEm);
    }
  }
  else
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
LABEL_13:
  pEm->throw_v_5F0.y = pEm->throw_v_5F0.y - pG->deltaTime_70 * pEm->Gravity_5C0;
  PSVECScale(&pEm->throw_v_5F0, &b, pG->deltaTime_70);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  if ( cSatMgr::hitCheck(&EatMgr, &pEm->pos_old_110, &pEm->pos_94, 0, 0, (SAT_TYPE)0, 0) )
  {
    cEmWep::setFall(pEm, 0, 0, 20.0);
    se_id_hit_w = pEm->se_id_hit_w_60B;
    if ( se_id_hit_w != 0xFF )
    {
      se_no_hit_w = pEm->se_no_hit_w_60C;
      if ( se_no_hit_w != 0xFF && !pEm->Water_ck_61E )
        SndCall(se_id_hit_w, se_no_hit_w, &pEm->pos_94, pEm->em_id_hit_w_60D, 0, pEm);
    }
    SndStop(pEm->seid_throw_498, 0);
  }
  else
  {
    pAtk2 = pEm->pAtk_620;
    if ( pAtk2 )
    {
      emAtkHitCkRet = EmAtkHitCk(pAtk2, &pEm->pos_94, &pEm->pos_old_110, 0);
      if ( emAtkHitCkRet )
      {
        if ( (emAtkHitCkRet & 1) != 0 )
        {
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          QuakeExec(0, 0, 5, 22.0, 2u);
        }
        se_id_hit = pEm->se_id_hit_601;
        if ( se_id_hit != 0xFF )
        {
          se_no_hit = pEm->se_no_hit_602;
          if ( se_no_hit != 0xFF )
            SndCall(se_id_hit, se_no_hit, &pEm->pos_94, pEm->em_id_hit_603, 0, pEm);
        }
        SndStop(pEm->seid_throw_498, 0);
        eff_id_hit = pEm->eff_id_hit_615;
        if ( eff_id_hit == 0xFF || pEm->est_id_hit_616 == 0xFF )
          EmPlBloodSet2(pEm, &pEm->pos_94, 1u, 0xFFu, 0xFFu);
        else
          EmPlBloodSet2(pEm, &pEm->pos_94, 1u, eff_id_hit, pEm->est_id_hit_616);
        cEmWep::setFall(pEm, 0, 0, 20.0);
        CtrlCtrl12 = GetCtrlCtrl12();
        Ctrl12Set(CtrlCtrl12, CTRL12_ID_EM10_ATK, 0x1E);
        Ctrl12Set(CtrlCtrl12, CTRL12_ID_EM10_THROW, 0x78);
      }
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
  if ( !pEm->Water_ck_61E && CheckInWater(pEm, 0) )
  {
    eff_id_water = pEm->eff_id_water_619;
    if ( eff_id_water != 0xFF )
    {
      est_id_water = pEm->est_id_water_61A;
      if ( est_id_water != 0xFF )
        EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, eff_id_water, est_id_water, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    SndCall(6u, 0x17u, &pEm->pos_94, 0, 0, pEm);
    pEm->Water_ck_61E = 1;
  }
}

//======================================================================
// emWep_R1_ThrowScythe
// FO: 0x002FB7E0 | RVA: 0x002FC3E0 | VA: 0x006FC3E0 | address: VERIFIED
// 1.1.0 FO: 0x002FC140 | RVA: 0x002FCD40 | VA: 0x006FCD40 | code: same
// called by: nobody found
//======================================================================
void emWep_R1_ThrowScythe(cEmWep *pEm)
{
  int throw_se_wait;
  uint8_t se_id_throw;
  uint8_t se_no_throw;
  uint8_t se_id_hit_w;
  uint8_t se_no_hit_w;
  ATK_INFO *pAtk2;
  int emAtkHitCkRet;
  uint8_t se_id_hit;
  uint8_t se_no_hit;
  cCtrl12 *CtrlCtrl12;
  uint8_t eff_id_water;
  uint8_t est_id_water;
  float throw_se_wait2;
  float atan2fRet;
  Vec b;
  Vec a_b;
  float m[3][4];

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_13;
  }
  else
  {
    pEm->Timer_40C = 0.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
  {
    throw_se_wait = pEm->throw_se_wait_60A;
    throw_se_wait2 = (float)throw_se_wait;
    pEm->Timer_40C = throw_se_wait2;
    if ( throw_se_wait > 1 )
      pEm->Timer_40C = throw_se_wait2 + 1.0 - pG->deltaTime_70;
    se_id_throw = pEm->se_id_throw_607;
    if ( se_id_throw != 0xFF )
    {
      se_no_throw = pEm->se_no_throw_608;
      if ( se_no_throw != 0xFF && !pEm->Water_ck_61E )
        pEm->seid_throw_498 = SndCall(se_id_throw, se_no_throw, &pEm->pos_94, pEm->em_id_throw_609, 0, pEm);
    }
  }
  else
  {
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
LABEL_13:
  PSVECScale(&pEm->throw_v_5F0, &b, pG->deltaTime_70);
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  if ( cSatMgr::hitCheck(&EatMgr, &pEm->pos_old_110, &pEm->pos_94, 0, 0, (SAT_TYPE)0, 0) )
  {
    cEmWep::setFall(pEm, 0, 0, 20.0);
    se_id_hit_w = pEm->se_id_hit_w_60B;
    if ( se_id_hit_w != 0xFF )
    {
      se_no_hit_w = pEm->se_no_hit_w_60C;
      if ( se_no_hit_w != 0xFF && !pEm->Water_ck_61E )
        SndCall(se_id_hit_w, se_no_hit_w, &pEm->pos_94, pEm->em_id_hit_w_60D, 0, pEm);
    }
    SndStop(pEm->seid_throw_498, 0);
  }
  else
  {
    pAtk2 = pEm->pAtk_620;
    if ( pAtk2 )
    {
      emAtkHitCkRet = EmAtkHitCk(pAtk2, &pEm->pos_94, &pEm->pos_old_110, 0);
      if ( emAtkHitCkRet )
      {
        if ( (emAtkHitCkRet & 1) != 0 )
        {
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
          QuakeExec(0, 0, 5, 22.0, 2u);
        }
        se_id_hit = pEm->se_id_hit_601;
        if ( se_id_hit != 0xFF )
        {
          se_no_hit = pEm->se_no_hit_602;
          if ( se_no_hit != 0xFF )
            SndCall(se_id_hit, se_no_hit, &pEm->pos_94, pEm->em_id_hit_603, 0, pEm);
        }
        SndStop(pEm->seid_throw_498, 0);
        EmPlBloodSet2(pEm, &pEm->pos_94, 1u, 0x10u, 7u);
        if ( pG->playerHpCur_4FB4 <= 0 )
          emWepPlHeadLost();
        CtrlCtrl12 = GetCtrlCtrl12();
        Ctrl12Set(CtrlCtrl12, CTRL12_ID_EM10_ATK, 0x1E);
        Ctrl12Set(CtrlCtrl12, CTRL12_ID_EM10_THROW, 0x78);
      }
    }
  }
  PSVECSubtract(&pEm->pos_94, &pEm->pos_old_110, &a_b);
  atan2fRet = atan2f(a_b.z, a_b.x);
  PSMTXRotRad(m, 0x79, atan2fRet);
  PSMTXRotRad(m, 0x79, -0.62831855);
  PSMTXConcat(pEm->mat_C, m, pEm->mat_C);
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  cModel::partsWorldCalc(pEm);
  if ( !pEm->Water_ck_61E && CheckInWater(pEm, 0) )
  {
    eff_id_water = pEm->eff_id_water_619;
    if ( eff_id_water != 0xFF )
    {
      est_id_water = pEm->est_id_water_61A;
      if ( est_id_water != 0xFF )
        EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, eff_id_water, est_id_water, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
    SndCall(6u, 0x17u, &pEm->pos_94, 0, 0, pEm);
    pEm->Water_ck_61E = 1;
  }
}

//======================================================================
// emWepRocketBobm
// FO: 0x002FBC00 | RVA: 0x002FC800 | VA: 0x006FC800 | address: VERIFIED
// 1.1.0 FO: 0x002FC560 | RVA: 0x002FD160 | VA: 0x006FD160 | code: same
// called by: emWepDmCk, emWep_R1_Rocket
// call: void __usercall emWepRocketBobm(cEmWep *pEm@<esi>)
//======================================================================
void emWepRocketBobm(cEmWep *pEm)
{
  GLOBAL_WK *game;
  cParts *PartsPtr;
  double world_x;
  double world_y;
  double v5;
  double world_z;
  cEm *pEm_old;
  float z;
  float x;
  float v10;
  Vec pAng;
  Vec pPos;

  game = pG;
  SndStop(pEm->seid_throw_498, 0);
  EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
  PartsPtr = cModel::getPartsPtr(pEm, 0);
  world_x = game->Camera_74.CamPoint_A4.Campos_0.x - PartsPtr->world_70.x;
  world_y = game->Camera_74.CamPoint_A4.Campos_0.y - PartsPtr->world_70.y;
  v5 = world_x * world_x;
  world_z = game->Camera_74.CamPoint_A4.Campos_0.z - PartsPtr->world_70.z;
  v10 = world_y * world_y + v5 + world_z * world_z;
  pAng.x = 0.0;
  pAng.y = GetXZAngle(&PartsPtr->world_70, &game->Camera_74.CamPoint_A4.Campos_0);
  pAng.z = 0.0;
  if ( v10 >= 16000000.0 )
    EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pAng, 0x10u, 0x41u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  else
    EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pAng, 0x10u, 0x48u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  pEm->hp_324 = 0;
  pEm_old = pEm->pEm_old_490;
  if ( pEm_old )
    SndCall(8u, 0x96u, &pEm->pos_94, pEm_old->id_100, 0, pEm);
  pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
  z = pEm->pos_old_110.z;
  x = pEm->pos_old_110.x;
  pPos.y = pEm->pos_old_110.y;
  pPos.x = x;
  pPos.y = pPos.y + 1200.0;
  pPos.z = z;
  PlWepHitCheck2(0, &pPos, &pPos, WEP_HAND_GRENADE, 3u, 5000.0);
  pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
  pG->SeInfo_4F3C.pos_0 = pEm->pos_old_110;
  pG->SeInfo_4F3C.type_C = 1;
  pEm->be_flag_4 &= ~2u;
  pEm->hp_324 = 0;
  *(uint32_t *)&pEm->r_no_0_FC = 0x201;
}

//======================================================================
// emWepArrowBomb
// FO: 0x002FBE50 | RVA: 0x002FCA50 | VA: 0x006FCA50 | address: VERIFIED
// 1.1.0 FO: 0x002FC7B0 | RVA: 0x002FD3B0 | VA: 0x006FD3B0 | code: same
// called by: emWepDmCk, emWep_R1_ShotArrow
// call: void __usercall emWepArrowBomb(cEmWep *pEm@<esi>)
//======================================================================
void emWepArrowBomb(cEmWep *pEm)
{
  float z;
  float x;
  Vec pPos;

  SndStop(pEm->seid_throw_498, 0);
  EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
  EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 0, 0xDu, ESP_CORE_FLAG_NONE, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 0, 0x1Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
  pEm->hp_324 = 0;
  SndCall(8u, 0x15u, &pEm->pos_94, 0x39u, 0, pEm);
  pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
  z = pEm->pos_94.z;
  x = pEm->pos_94.x;
  pPos.y = pEm->pos_94.y;
  pPos.x = x;
  pPos.y = pPos.y + 1200.0;
  pPos.z = z;
  PlWepHitCheck2(0, &pPos, &pPos, WEP_HAND_GRENADE, 3u, 5000.0);
  pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
  pG->SeInfo_4F3C.pos_0 = pEm->pos_94;
  pG->SeInfo_4F3C.type_C = 1;
  pEm->be_flag_4 &= ~2u;
  pEm->hp_324 = 0;
  *(uint32_t *)&pEm->r_no_0_FC = 0x201;
}

//======================================================================
// emWep_R1_BombThrow
// FO: 0x002FC000 | RVA: 0x002FCC00 | VA: 0x006FCC00 | address: VERIFIED
// 1.1.0 FO: 0x002FC960 | RVA: 0x002FD560 | VA: 0x006FD560 | code: same
// called by: nobody found
//======================================================================
void emWep_R1_BombThrow(cEmWep *pEm)
{
  double v1;
  cEm *pEm_old;
  CAMERA *p_Camera;
  cParts *PartsPtr;
  double world_y;
  double world_x;
  double world_z;
  Vec *p_pos;
  cEm *pEm_old2;
  float z;
  float x;
  GLOBAL_WK *game;
  uint8_t se_id_hit_w;
  uint8_t se_no_hit_w;
  uint8_t eff_id_water;
  uint8_t est_id_water;
  float v17;
  float deltaTime;
  float v19;
  float rootSumSquare3Ret;
  float scale;
  float atan2fRet;
  float pSVECDotProductRet;
  float acosRet;
  float src2;
  float sqrtfRet;
  float rad;
  Vec b;
  Vec pAng;
  Vec a_b;
  Vec pPos;
  Vec a;
  Vec pNorm;
  Vec src;
  float m[3][4];

  v1 = 0.0;
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_9;
  }
  else
  {
    pEm->Timer_40C = 0.0;
    pEm->Timer2_410 = 0.0;
    pEm->TmpU32_418 = 1;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer2_410 >= 6.0 )
  {
    pEm->Timer2_410 = 0.0;
    pEm_old = pEm->pEm_old_490;
    if ( pEm_old )
    {
      SndCall(8u, 0x95u, &pEm->pos_94, pEm_old->id_100, 0, pEm);
      v1 = 0.0;
    }
  }
  pEm->Timer2_410 = pG->deltaTime_70 + pEm->Timer2_410;
LABEL_9:
  if ( v1 < pEm->Bomb_wait_4A0 )
    pEm->Bomb_wait_4A0 = pEm->Bomb_wait_4A0 - pG->deltaTime_70;
  v17 = pG->deltaTime_70 + 0.0;
  if ( v17 <= (double)pEm->Bomb_wait_4A0 || (deltaTime = 0.0 - pG->deltaTime_70, deltaTime >= (double)pEm->Bomb_wait_4A0) )
  {
    pEm->throw_v_5F0.y = pEm->throw_v_5F0.y - pG->deltaTime_70 * 15.0;
    PSVECScale(&pEm->throw_v_5F0, &b, pG->deltaTime_70);
    PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
    pNorm.x = 0.0;
    pNorm.y = 0.0;
    pNorm.z = 0.0;
    cSatMgr::adjust(&EatMgr, &pNorm, &pEm->pos_old_110, &pEm->pos_94, 100.0, 0x2001u, 0x4000u);
    if ( 0.0 != pNorm.x || 0.0 != pNorm.y || pNorm.z != 0.0 )
    {
      rootSumSquare3Ret = RootSumSquare3(&pEm->throw_v_5F0);
      C_VECReflect(&pEm->throw_v_5F0, &pNorm, &a_b);
      scale = rootSumSquare3Ret * 0.5;
      PSVECScale(&a_b, &pEm->throw_v_5F0, scale);
      if ( pEm->TmpU32_418 )
      {
        pEm->TmpU32_418 = 0;
        SndCall(5u, 6u, &pEm->pos_94, 0, 0, pEm);
      }
      se_id_hit_w = pEm->se_id_hit_w_60B;
      if ( se_id_hit_w != 0xFF )
      {
        se_no_hit_w = pEm->se_no_hit_w_60C;
        if ( se_no_hit_w != 0xFF && !pEm->Water_ck_61E )
          SndCall(se_id_hit_w, se_no_hit_w, &pEm->pos_94, pEm->em_id_hit_w_60D, 0, pEm);
      }
      SndStop(pEm->seid_throw_498, 0);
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
      src2 = pEm->throw_v_5F0.z * pEm->throw_v_5F0.z
          + pEm->throw_v_5F0.x * pEm->throw_v_5F0.x
          + pEm->throw_v_5F0.y * pEm->throw_v_5F0.y;
      sqrtfRet = SQRTF(src2);
      if ( sqrtfRet > 200.0 )
        sqrtfRet = 200.0;
      PSVECCrossProduct(&a, &src, &a);
      rad = sqrtfRet * 0.004999999888241291 * 0.6283185482025146;
      PSMTXRotAxisRad(m, &a, rad);
      PSMTXConcat(m, pEm->mat_C, pEm->mat_C);
    }
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    cModel::partsWorldCalc(pEm);
    if ( !pEm->Water_ck_61E && CheckInWater(pEm, 0) )
    {
      eff_id_water = pEm->eff_id_water_619;
      if ( eff_id_water != 0xFF )
      {
        est_id_water = pEm->est_id_water_61A;
        if ( est_id_water != 0xFF )
          EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, eff_id_water, est_id_water, ESP_CORE_FLAG_NONE, 0, 0, 0);
      }
      SndCall(6u, 0x17u, &pEm->pos_94, 0, 0, pEm);
      pEm->Water_ck_61E = 1;
      cEmWep::setFall(pEm, 0, 0, 20.0);
    }
  }
  else
  {
    p_Camera = &pG->Camera_74;
    PartsPtr = cModel::getPartsPtr(pEm, 0);
    world_y = p_Camera->CamPoint_A4.Campos_0.y - PartsPtr->world_70.y;
    world_x = p_Camera->CamPoint_A4.Campos_0.x - PartsPtr->world_70.x;
    world_z = p_Camera->CamPoint_A4.Campos_0.z - PartsPtr->world_70.z;
    v19 = world_y * world_y + world_x * world_x + world_z * world_z;
    pAng.x = 0.0;
    pAng.y = GetXZAngle(&PartsPtr->world_70, &p_Camera->CamPoint_A4.Campos_0);
    pAng.z = 0.0;
    p_pos = &pEm->pos_94;
    if ( v19 >= 16000000.0 )
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pAng, 0x10u, 0x41u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    else
      EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pAng, 0x10u, 0x48u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    pEm->hp_324 = 0;
    pEm_old2 = pEm->pEm_old_490;
    if ( pEm_old2 )
      SndCall(8u, 0x96u, &pEm->pos_94, pEm_old2->id_100, 0, pEm);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    z = pEm->pos_94.z;
    x = p_pos->x;
    pPos.y = pEm->pos_94.y;
    pPos.x = x;
    pPos.y = pPos.y + 1200.0;
    pPos.z = z;
    PlWepHitCheck2(0, &pPos, &pPos, WEP_HAND_GRENADE, 3u, 5000.0);
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    game = pG;
    pG->SeInfo_4F3C.pos_0.x = p_pos->x;
    game->SeInfo_4F3C.pos_0.y = pEm->pos_94.y;
    game->SeInfo_4F3C.pos_0.z = pEm->pos_94.z;
    pG->SeInfo_4F3C.type_C = 1;
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x201;
  }
}

//======================================================================
// emWep_R1_FlashThrow
// FO: 0x002FC830 | RVA: 0x002FD430 | VA: 0x006FD430 | address: VERIFIED
// 1.1.0 FO: 0x002FD190 | RVA: 0x002FDD90 | VA: 0x006FDD90 | code: same
// called by: nobody found
//======================================================================
void emWep_R1_FlashThrow(cEmWep *pEm)
{
  uint8_t se_id_hit_w;
  uint8_t se_no_hit_w;
  float v3;
  float deltaTime;
  float rootSumSquare3Ret;
  float scale;
  float atan2fRet;
  float pSVECDotProductRet;
  float acosRet;
  float src2;
  float sqrtfRet;
  float rad;
  Vec b;
  Vec a_b;
  Vec a;
  Vec pNorm;
  Vec src;
  float m[3][4];

  if ( !pEm->r_no_2_FE )
  {
    pEm->hp_324 = 0;
    pEm->Timer_40C = 0.0;
    pEm->Timer2_410 = 0.0;
    pEm->TmpU32_418 = 1;
    ++pEm->r_no_2_FE;
    goto LABEL_5;
  }
  if ( pEm->r_no_2_FE == 1 )
LABEL_5:
    pEm->Timer2_410 = pG->deltaTime_70 + pEm->Timer2_410;
  if ( pEm->Bomb_wait_4A0 > 0.0 )
    pEm->Bomb_wait_4A0 = pEm->Bomb_wait_4A0 - pG->deltaTime_70;
  v3 = pG->deltaTime_70 + 0.0;
  if ( v3 <= (double)pEm->Bomb_wait_4A0 || (deltaTime = 0.0 - pG->deltaTime_70, deltaTime >= (double)pEm->Bomb_wait_4A0) )
  {
    pEm->throw_v_5F0.y = pEm->throw_v_5F0.y - pG->deltaTime_70 * 15.0;
    PSVECScale(&pEm->throw_v_5F0, &b, pG->deltaTime_70);
    PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
    pNorm.x = 0.0;
    pNorm.y = 0.0;
    pNorm.z = 0.0;
    cSatMgr::adjust(&EatMgr, &pNorm, &pEm->pos_old_110, &pEm->pos_94, 100.0, 0x2001u, 0x4000u);
    if ( 0.0 != pNorm.x || 0.0 != pNorm.y || pNorm.z != 0.0 )
    {
      rootSumSquare3Ret = RootSumSquare3(&pEm->throw_v_5F0);
      C_VECReflect(&pEm->throw_v_5F0, &pNorm, &a_b);
      scale = rootSumSquare3Ret * 0.5;
      PSVECScale(&a_b, &pEm->throw_v_5F0, scale);
      if ( pEm->TmpU32_418 )
      {
        pEm->TmpU32_418 = 0;
        SndCall(5u, 6u, &pEm->pos_94, 0, 0, pEm);
      }
      se_id_hit_w = pEm->se_id_hit_w_60B;
      if ( se_id_hit_w != 0xFF )
      {
        se_no_hit_w = pEm->se_no_hit_w_60C;
        if ( se_no_hit_w != 0xFF && !pEm->Water_ck_61E )
          SndCall(se_id_hit_w, se_no_hit_w, &pEm->pos_94, pEm->em_id_hit_w_60D, 0, pEm);
      }
      SndStop(pEm->seid_throw_498, 0);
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
      src2 = pEm->throw_v_5F0.y * pEm->throw_v_5F0.y
          + pEm->throw_v_5F0.x * pEm->throw_v_5F0.x
          + pEm->throw_v_5F0.z * pEm->throw_v_5F0.z;
      sqrtfRet = SQRTF(src2);
      if ( sqrtfRet > 200.0 )
        sqrtfRet = 200.0;
      PSVECCrossProduct(&a, &src, &a);
      rad = sqrtfRet * 0.004999999888241291 * 0.6283185482025146;
      PSMTXRotAxisRad(m, &a, rad);
      PSMTXConcat(m, pEm->mat_C, pEm->mat_C);
    }
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    cModel::partsWorldCalc(pEm);
  }
  else
  {
    EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 0x2Fu, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Fu, 6u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(1u, 0x13u, &pEm->pos_94, 0, 0, 0);
    if ( pG->playerHpCur_4FB4 > 0 && !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5 )
      PlSetDamage(9, 0, 0);
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x201;
  }
}

//======================================================================
// emWep_plemEscape
// FO: 0x002FCE10 | RVA: 0x002FDA10 | VA: 0x006FDA10 | address: VERIFIED
// 1.1.0 FO: 0x002FD770 | RVA: 0x002FE370 | VA: 0x006FE370 | code: same
// address taken by: emWepEscapeAction
//======================================================================
void emWep_plemEscape(cPlayer *pEm)
{
  cEm *pEmCatch;
  int r_no_2;
  uint16_t *z_low;
  uint16_t *pMot;
  cParts *PartsPtr;
  float x;
  int32_t Work0;
  void *pFile2;
  float start_seq_frame;
  float pEma;

  pEmCatch = pEm->pEmCatch_3C0;
  pEm->pFile_380 = pEmCatch->pFile_380;
  r_no_2 = pEm->r_no_2_FE;
  pEm->m_DmgInfo_328.m_Timer_5 = 2;
  if ( r_no_2 )
  {
    if ( r_no_2 != 1 )
    {
      pEm->pFile_380 = pEm->pFile2_384;
      return;
    }
  }
  else
  {
    z_low = (uint16_t *)LODWORD(pEmCatch[1].ang_A0.z);
    pMot = (uint16_t *)LODWORD(pEmCatch[1].pos_94.z);
    start_seq_frame = 0.0;
    if ( pEm->r_no_3_FF )
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, z_low, 3u, (MOTION_FLAGS_mb)0x41u, start_seq_frame, 0);
    else
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, z_low, 3u, (MOTION_FLAGS_mb)1u, start_seq_frame, 0);
    SndCall(1u, 0x48u, &pEm->pos_94, 0, 0, pEm);
    PartsPtr = cModel::getPartsPtr(pEm, 4);
    SndCall(1u, 0x11u, &PartsPtr->world_70, 0, 0, pEm);
    ++pEm->r_no_2_FE;
    pEm->m_Work0_428 = 0x32;
    pEm->m_Work1_42C = 0xF;
  }
  emWepEscapeCamMove((cEmWep *)pEm->pEmCatch_3C0);
  if ( pEm->m_Work1_42C )
  {
    x = pEmCatch[1].world_old2_88.x;
    if ( x != 0.0 )
    {
      pEma = Muku(&pEm->pos_94, (Vec *)(LODWORD(x) + 0x94), pEm->ang_A0.y, 0.19634955) + pEm->ang_A0.y;
      pEm->ang_A0.y = pEma;
      pEm->ang_A0.y = LIMIT_ANGLE(pEma);
    }
  }
  MotionMove(pEm, 0);
  if ( pEm->Motion_1D8.Seq_frame_B8 > 11.7 && pEm->Motion_1D8.Seq_frame_B8 < 12.3 )
  {
    EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    SndCall(5u, 5u, &pEm->pos_94, 0, 0, pEm);
  }
  Work0 = pEm->m_Work0_428;
  if ( Work0 )
  {
    pFile2 = pEm->pFile2_384;
    pEm->m_Work0_428 = Work0 - 1;
    pEm->pFile_380 = pFile2;
  }
  else
  {
    EndPlDamage();
    pEm->pFile_380 = pEm->pFile2_384;
  }
}

//======================================================================
// cEmWep::setThrow
// FO: 0x002FD060 | RVA: 0x002FDC60 | VA: 0x006FDC60 | address: VERIFIED
// 1.1.0 FO: 0x002FD9C0 | RVA: 0x002FE5C0 | VA: 0x006FE5C0 | code: same
// called by: em10_R1_R10FGondola, em10_R1_ThrowAxe
// call: __thiscall
//======================================================================
void cEmWep::setThrow(cEmWep *this, Vec *pSpd, ATK_INFO *pAtk, float gravity)
{
  float y;
  float z;
  double fRand1Ret;
  cEm *pEm_oya;
  double x;
  double v10;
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
    pEm_oya = this->pEm_oya_48C;
    src.z = fRand1Ret * 10.0 + 350.0;
    if ( pEm_oya )
      PSMTXMultVecSR(pEm_oya->mat_C, &src, &src);
    else
      PSMTXMultVecSR(this->mat_C, &src, &src);
  }
  x = src.x;
  this->throw_v_5F0.x = src.x;
  this->throw_v_5F0.y = src.y;
  v10 = src.z;
  this->throw_v_5F0.z = src.z;
  this->Gravity_5C0 = gravity;
  this->ang_A0.x = 0.0;
  atan2fRet = atan2f(v10, x);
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
  pEm_oya2 = this->pEm_oya_48C;
  if ( pEm_oya2 )
    this->pEm_old_490 = pEm_oya2;
  this->pEm_oya_48C = 0;
  this->hp_324 = 1;
  YarareInitCube(this, 0.0, -400.0, 0.0, 400.0, 800.0, 400.0, 0, 1u);
  this->hp_324 = 1;
  if ( pAtk )
    this->pAtk_620 = pAtk;
  else
    this->pAtk_620 = emWepAtk;
  *(uint32_t *)&this->r_no_0_FC = 0x501;
}

//======================================================================
// cEmWep::setThrowScythe
// FO: 0x002FD2D0 | RVA: 0x002FDED0 | VA: 0x006FDED0 | address: VERIFIED
// 1.1.0 FO: 0x002FDC30 | RVA: 0x002FE830 | VA: 0x006FE830 | code: same
// called by: em10_R1_R10FGondola, em10_R1_ThrowAxe
// call: __thiscall
//======================================================================
void cEmWep::setThrowScythe(cEmWep *this, Vec *pSpd, ATK_INFO *pAtk)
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
    pEm_oya = this->pEm_oya_48C;
    src.z = fRand1Ret * 10.0 + 350.0;
    if ( pEm_oya )
      PSMTXMultVecSR(pEm_oya->mat_C, &src, &src);
    else
      PSMTXMultVecSR(this->mat_C, &src, &src);
  }
  x = src.x;
  this->throw_v_5F0.x = src.x;
  this->throw_v_5F0.y = src.y;
  v9 = src.z;
  this->throw_v_5F0.z = src.z;
  this->Gravity_5C0 = 15.0;
  this->ang_A0.x = 0.0;
  atan2fRet = atan2f(v9, x);
  this->ang_A0.y = atan2fRet;
  this->ang_A0.z = 0.0;
  this->pos_94.x = this->mat_C[0][3];
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
  pos_y = this->pos_94.y;
  pos_z = this->pos_94.z;
  this->pos_old_110.x = this->pos_94.x;
  this->pos_old_110.y = pos_y;
  this->pos_old_110.z = pos_z;
  pEm_oya2 = this->pEm_oya_48C;
  if ( pEm_oya2 )
    this->pEm_old_490 = pEm_oya2;
  this->pEm_oya_48C = 0;
  this->hp_324 = 1;
  YarareInitCube(this, 0.0, -400.0, 0.0, 1800.0, 1800.0, 1800.0, 0, 1u);
  this->hp_324 = 1;
  if ( pAtk )
    this->pAtk_620 = pAtk;
  else
    this->pAtk_620 = emWepAtk;
  *(uint32_t *)&this->r_no_0_FC = 0xA01;
}

//======================================================================
// cEmWep::setShot
// FO: 0x002FD4F0 | RVA: 0x002FE0F0 | VA: 0x006FE0F0 | address: VERIFIED
// 1.1.0 FO: 0x002FDE50 | RVA: 0x002FEA50 | VA: 0x006FEA50 | code: same
// called by: em10_R1_ShotBowgun
// call: __thiscall
//======================================================================
void cEmWep::setShot(cEmWep *this, Vec *pSpd, ATK_INFO *pAtk)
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
    pEm_oya = this->pEm_oya_48C;
    src.z = fRand1Ret * 10.0 + 350.0;
    if ( pEm_oya )
      PSMTXMultVecSR(pEm_oya->mat_C, &src, &src);
    else
      PSMTXMultVecSR(this->mat_C, &src, &src);
  }
  x = src.x;
  this->throw_v_5F0.x = src.x;
  this->throw_v_5F0.y = src.y;
  v9 = src.z;
  this->throw_v_5F0.z = src.z;
  src2 = x * x + v9 * v9;
  sqrtfRet = SQRTF(src2);
  atan2fRet = atan2f(sqrtfRet, src.y);
  this->ang_A0.x = -atan2fRet;
  atan2fRet2 = atan2f(src.z, src.x);
  this->ang_A0.y = atan2fRet2;
  this->ang_A0.z = 0.0;
  this->Gravity_5C0 = 0.0;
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
  pEm_oya2 = this->pEm_oya_48C;
  if ( pEm_oya2 )
    this->pEm_old_490 = pEm_oya2;
  this->hp_324 = 1;
  YarareInitCube(this, 0.0, -400.0, 0.0, 400.0, 800.0, 400.0, 0, 1u);
  this->hp_324 = 1;
  if ( pAtk )
    this->pAtk_620 = pAtk;
  else
    this->pAtk_620 = emWepAtk;
  *(uint32_t *)&this->r_no_0_FC = 0x601;
}

//======================================================================
// cEmWep::setShotArrow
// FO: 0x002FD790 | RVA: 0x002FE390 | VA: 0x006FE390 | address: VERIFIED
// 1.1.0 FO: 0x002FE0F0 | RVA: 0x002FECF0 | VA: 0x006FECF0 | code: same
// called by: em39ArrowFire
// call: __thiscall
//======================================================================
void cEmWep::setShotArrow(cEmWep *this, Vec *pSpd, ATK_INFO *pAtk)
{
  float y;
  float z;
  double fRand1Ret;
  cEm *pEm_oya;
  double x;
  double v9;
  float pos_y;
  float pos_z;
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
    pEm_oya = this->pEm_oya_48C;
    src.z = fRand1Ret * 10.0 + 350.0;
    if ( pEm_oya )
      PSMTXMultVecSR(pEm_oya->mat_C, &src, &src);
    else
      PSMTXMultVecSR(this->mat_C, &src, &src);
  }
  x = src.x;
  this->throw_v_5F0.x = src.x;
  this->throw_v_5F0.y = src.y;
  v9 = src.z;
  this->throw_v_5F0.z = src.z;
  src2 = x * x + v9 * v9;
  sqrtfRet = SQRTF(src2);
  atan2fRet = atan2f(sqrtfRet, src.y);
  this->ang_A0.x = -atan2fRet;
  atan2fRet2 = atan2f(src.z, src.x);
  this->ang_A0.y = atan2fRet2;
  this->ang_A0.z = 0.0;
  this->Gravity_5C0 = 0.0;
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
  this->pEm_old_490 = this->pEm_oya_48C;
  this->pEm_oya_48C = 0;
  this->hp_324 = 1;
  YarareInitCube(this, 0.0, -400.0, 0.0, 400.0, 800.0, 400.0, 0, 1u);
  this->hp_324 = 1;
  if ( pAtk )
    this->pAtk_620 = pAtk;
  else
    this->pAtk_620 = emWepAtk;
  *(uint32_t *)&this->r_no_0_FC = 0x701;
}

//======================================================================
// cEmWep::setRocket
// FO: 0x002FDA30 | RVA: 0x002FE630 | VA: 0x006FE630 | address: VERIFIED
// 1.1.0 FO: 0x002FE390 | RVA: 0x002FEF90 | VA: 0x006FEF90 | code: same
// called by: em10_R1_ShotRocket
// call: __thiscall
//======================================================================
void cEmWep::setRocket(cEmWep *this, cEm *pOya, Vec *pSpd, ATK_INFO *pAtk)
{
  float y;
  float z;
  double fRand1Ret;
  cEm *pEm_oya;
  double x;
  double v10;
  float pos_y;
  float pos_z;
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
    pEm_oya = this->pEm_oya_48C;
    src.z = fRand1Ret * 10.0 + 350.0;
    if ( pEm_oya )
      PSMTXMultVecSR(pEm_oya->mat_C, &src, &src);
    else
      PSMTXMultVecSR(this->mat_C, &src, &src);
  }
  x = src.x;
  this->throw_v_5F0.x = src.x;
  this->throw_v_5F0.y = src.y;
  v10 = src.z;
  this->throw_v_5F0.z = src.z;
  src2 = x * x + v10 * v10;
  sqrtfRet = SQRTF(src2);
  atan2fRet = atan2f(sqrtfRet, src.y);
  this->ang_A0.x = -atan2fRet;
  atan2fRet2 = atan2f(src.z, src.x);
  this->ang_A0.y = atan2fRet2;
  this->ang_A0.z = 0.0;
  this->Gravity_5C0 = 0.0;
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
  this->pEm_old_490 = pOya;
  this->hp_324 = 1;
  YarareInitCube(this, 0.0, -400.0, 0.0, 400.0, 800.0, 400.0, 0, 1u);
  this->hp_324 = 1;
  if ( pAtk )
    this->pAtk_620 = pAtk;
  else
    this->pAtk_620 = emWepAtk;
  *(uint32_t *)&this->r_no_0_FC = 0x801;
}

//======================================================================
// cEmWep::setBombThrow
// FO: 0x002FDCC0 | RVA: 0x002FE8C0 | VA: 0x006FE8C0 | address: VERIFIED
// 1.1.0 FO: 0x002FE620 | RVA: 0x002FF220 | VA: 0x006FF220 | code: same
// called by: em10BombThrow
// call: __thiscall
//======================================================================
void cEmWep::setBombThrow(cEmWep *this, Vec *pSpd, uint32_t bomb_wait)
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
  float v14;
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
    pEm_oya = this->pEm_oya_48C;
    src.z = fRand1Ret * 10.0 + 350.0;
    if ( pEm_oya )
      PSMTXMultVecSR(pEm_oya->mat_C, &src, &src);
    else
      PSMTXMultVecSR(this->mat_C, &src, &src);
  }
  x = src.x;
  this->throw_v_5F0.x = src.x;
  this->throw_v_5F0.y = src.y;
  v9 = src.z;
  this->throw_v_5F0.z = src.z;
  this->Gravity_5C0 = 15.0;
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
  pEm_oya2 = this->pEm_oya_48C;
  if ( pEm_oya2 )
    this->pEm_old_490 = pEm_oya2;
  this->pEm_oya_48C = 0;
  this->hp_324 = 1;
  YarareInitCube(this, 0.0, -400.0, 0.0, 400.0, 800.0, 400.0, 0, 1u);
  v14 = (float)(int)bomb_wait;
  this->hp_324 = 1;
  this->Bomb_wait_4A0 = v14;
  if ( (int)bomb_wait > 1 )
    this->Bomb_wait_4A0 = v14 + 1.0 - pG->deltaTime_70;
  this->pAtk_620 = 0;
  *(uint32_t *)&this->r_no_0_FC = 0x901;
}

//======================================================================
// cEmWep::setGrenadeThrow
// FO: 0x002FDF50 | RVA: 0x002FEB50 | VA: 0x006FEB50 | address: VERIFIED
// 1.1.0 FO: 0x002FE8B0 | RVA: 0x002FF4B0 | VA: 0x006FF4B0 | code: same
// called by: em39_R1_AppearGR, em39_R1_AppearGR2, em39_R1_Dm_Blow, em39_R1_Dm_Head, em39_R1_Dm_Normal, em39_R1_ThrowGR
// call: __thiscall
//======================================================================
void cEmWep::setGrenadeThrow(
        cEmWep *this,
        Vec *pSpd,
        uint32_t bomb_wait,
        uint32_t mot,
        uint32_t seq,
        uint32_t mot2,
        uint32_t mot3)
{
  float y;
  float z;
  double fRand1Ret;
  cEm *pEm_oya;
  double x;
  double v13;
  float pos_y;
  float pos_z;
  cEm *pEm_oya2;
  float atan2fRet;
  float v18;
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
    pEm_oya = this->pEm_oya_48C;
    src.z = fRand1Ret * 10.0 + 350.0;
    if ( pEm_oya )
      PSMTXMultVecSR(pEm_oya->mat_C, &src, &src);
    else
      PSMTXMultVecSR(this->mat_C, &src, &src);
  }
  x = src.x;
  this->throw_v_5F0.x = src.x;
  this->throw_v_5F0.y = src.y;
  v13 = src.z;
  this->throw_v_5F0.z = src.z;
  this->Gravity_5C0 = 15.0;
  this->ang_A0.x = 0.0;
  atan2fRet = atan2f(v13, x);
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
  pEm_oya2 = this->pEm_oya_48C;
  if ( pEm_oya2 )
    this->pEm_old_490 = pEm_oya2;
  this->pEm_oya_48C = 0;
  this->hp_324 = 1;
  YarareInitCube(this, 0.0, -400.0, 0.0, 400.0, 800.0, 400.0, 0, 1u);
  v18 = (float)(int)bomb_wait;
  this->hp_324 = 1;
  this->Bomb_wait_4A0 = v18;
  if ( (int)bomb_wait > 1 )
    this->Bomb_wait_4A0 = v18 + 1.0 - pG->deltaTime_70;
  this->Mot_escape_4A4 = mot;
  this->pAtk_620 = 0;
  this->Mot_escape2_4A8 = mot2;
  this->Seq_escape_4B0 = seq;
  this->Mot_escape3_4AC = mot3;
  *(uint32_t *)&this->r_no_0_FC = 0xC01;
}

//======================================================================
// emWepShotHitVaseCk
// FO: 0x002FE210 | RVA: 0x002FEE10 | VA: 0x006FEE10 | address: VERIFIED
// 1.1.0 FO: 0x002FEB70 | RVA: 0x002FF770 | VA: 0x006FF770 | code: same
// called by: emWep_R1_Shot
//======================================================================
BOOL emWepShotHitVaseCk(Vec *pPos, Vec *pPos2)
{
  uint32_t v2;
  float y;
  float z;
  double v5;
  double v6;
  cEm *em;
  cParts *PartsPtr;
  YARARE_INFO *yarareInfo;
  float rad;
  float hit_len;
  YARARE_INFO *pYarare;
  cEm *em2;
  Vec a_b;
  Vec pCross;
  float m[3][4];

  v2 = 0;
  em2 = 0;
  pYarare = 0;
  if ( !cSatMgr::hitCheck(&EatMgr, pPos, pPos2, &pCross, 0, (SAT_TYPE)0, 0x404000u) )
  {
    y = pPos2->y;
    z = pPos2->z;
    pCross.x = pPos2->x;
    pCross.y = y;
    pCross.z = z;
  }
  v5 = pPos->y - pCross.y;
  v6 = pPos->z - pCross.z;
  hit_len = v5 * v5 + (pPos->x - pCross.x) * (pPos->x - pCross.x) + v6 * v6;
  PSVECSubtract(pPos2, pPos, &a_b);
  if ( a_b.z == a_b.x )
  {
    PSMTXIdentity(m);
  }
  else
  {
    rad = atan2f(a_b.z, a_b.x);
    PSMTXRotRad(m, 0x79, rad);
  }
  TransMatrix(m, pPos);
  PSMTXInverse(m, m);
  if ( !EmMgr.m_nArray_8 )
    return 0;
  do
  {
    em = (cEm *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C);
    if ( (em->be_flag_4 & 0x201) == 1
      && em->hp_324 > 0
      && em->id_100 == EM_BOX
      && (uint8_t)(em->type_101 - 6) <= 1u )
    {
      PartsPtr = cModel::getPartsPtr((cModel *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C), 0);
      PSMTXMultVec(m, &PartsPtr->world_70, &a_b);
      if ( a_b.z >= -10000.0 && a_b.x <= 10000.0 && a_b.x >= -10000.0 && Front_check(pPL, em, 1.5707964) )
      {
        yarareInfo = emLineAtCk(em, pPos, pPos2, hit_len, 0);
        if ( yarareInfo )
        {
          yarareInfo->flag_24 |= 0x4000u;
          em2 = em;
          pYarare = yarareInfo;
        }
      }
    }
    ++v2;
  }
  while ( v2 < EmMgr.m_nArray_8 );
  if ( !em2 )
    return 0;
  cDmgInfo::set_0(&em2->m_DmgInfo_328, 0, 0xAu, 0x18u, pPos, pYarare->len_28, pYarare);
  return 1;
}

//======================================================================
// emWepShotHitWindowCk
// FO: 0x002FE4D0 | RVA: 0x002FF0D0 | VA: 0x006FF0D0 | address: VERIFIED
// 1.1.0 FO: 0x002FEE30 | RVA: 0x002FFA30 | VA: 0x006FFA30 | code: same
// called by: emWep_R1_Shot
//======================================================================
BOOL emWepShotHitWindowCk(Vec *pPos, Vec *pPos2)
{
  uint32_t v2;
  float y;
  float z;
  double v5;
  double v6;
  cEm *em;
  cParts *PartsPtr;
  YARARE_INFO *yarareInfo;
  float rad;
  float hit_len;
  YARARE_INFO *pYarare;
  cEm *em2;
  Vec a_b;
  Vec pCross;
  float m[3][4];

  v2 = 0;
  em2 = 0;
  pYarare = 0;
  if ( !cSatMgr::hitCheck(&EatMgr, pPos, pPos2, &pCross, 0, (SAT_TYPE)0, 0x404000u) )
  {
    y = pPos2->y;
    z = pPos2->z;
    pCross.x = pPos2->x;
    pCross.y = y;
    pCross.z = z;
  }
  v5 = pPos->y - pCross.y;
  v6 = pPos->z - pCross.z;
  hit_len = v5 * v5 + (pPos->x - pCross.x) * (pPos->x - pCross.x) + v6 * v6;
  PSVECSubtract(pPos2, pPos, &a_b);
  if ( a_b.z == a_b.x )
  {
    PSMTXIdentity(m);
  }
  else
  {
    rad = atan2f(a_b.z, a_b.x);
    PSMTXRotRad(m, 0x79, rad);
  }
  TransMatrix(m, pPos);
  PSMTXInverse(m, m);
  if ( !EmMgr.m_nArray_8 )
    return 0;
  do
  {
    em = (cEm *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C);
    if ( (em->be_flag_4 & 0x201) == 1 && em->hp_324 > 0 && em->id_100 == EM_WINDOW )
    {
      PartsPtr = cModel::getPartsPtr((cModel *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C), 0);
      PSMTXMultVec(m, &PartsPtr->world_70, &a_b);
      if ( a_b.z >= -10000.0 && a_b.x <= 10000.0 && a_b.x >= -10000.0 && Front_check(pPL, em, 1.5707964) )
      {
        yarareInfo = emLineAtCk(em, pPos, pPos2, hit_len, 0);
        if ( yarareInfo )
        {
          yarareInfo->flag_24 |= 0x4000u;
          em2 = em;
          pYarare = yarareInfo;
        }
      }
    }
    ++v2;
  }
  while ( v2 < EmMgr.m_nArray_8 );
  if ( !em2 )
    return 0;
  cDmgInfo::set_0(&em2->m_DmgInfo_328, 0, 0xAu, 0x18u, pPos, pYarare->len_28, pYarare);
  return 1;
}

//======================================================================
// emWepDmCk
// FO: 0x002FE780 | RVA: 0x002FF380 | VA: 0x006FF380 | address: VERIFIED
// 1.1.0 FO: 0x002FF0E0 | RVA: 0x002FFCE0 | VA: 0x006FFCE0 | code: same
// called by: cEmWep::move
// call: void __usercall emWepDmCk(cEmWep *pEm@<ecx>)
//======================================================================
void emWepDmCk(cEmWep *pEm)
{
  uint8_t Wep;
  Vec *p_pos;
  cEm *pEm_old;
  float x;
  float z;
  float pos_x;
  float pos_z;
  uint8_t eff_id_dm;
  uint8_t est_id_dm;
  uint8_t se_id_dm;
  uint8_t se_id_dm2;
  uint8_t eff_id_dm2;
  uint8_t est_id_dm2;
  float XZAngle;
  Vec pAng;
  Vec src;
  Vec pPos;
  float v19[3][4];

  if ( pEm->m_DmgInfo_328.m_Flag_4 )
  {
    Wep = pEm->m_DmgInfo_328.m_Wep_6;
    pEm->m_DmgInfo_328.m_Flag_4 = 0;
    if ( Wep != 0x14
      && Wep != 0x16
      && Wep != 0x17
      && Wep != 0x2A
      && Wep != 0xE
      && Wep != 0x19
      && Wep != 0x1F
      && Wep != 0x20 )
    {
      cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
      pEm->hp_324 = 0;
      switch ( pEm->r_no_1_FD )
      {
        case 0:
        case 2:
          eff_id_dm = pEm->eff_id_dm_617;
          if ( eff_id_dm != 0xFF )
          {
            est_id_dm = pEm->est_id_dm_618;
            if ( est_id_dm != 0xFF )
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pEm->pos_94,
                &pEm->ang_A0,
                eff_id_dm,
                est_id_dm,
                ESP_CORE_FLAG_NONE,
                0,
                0,
                0);
          }
          *(uint32_t *)&pEm->r_no_0_FC = 0x201;
          se_id_dm = pEm->se_id_dm_604;
          if ( se_id_dm != 0xFF )
            SndCall(se_id_dm, pEm->se_no_dm_605, &pEm->pos_94, pEm->em_id_dm_606, 0, pEm);
          if ( pEm->At_no_49C != 0xFFFFFFFF )
          {
            SceAtDestroy(pEm->At_no_49C);
            pEm->At_no_49C = 0xFFFFFFFF;
          }
          break;
        case 7:
          Flags_STATUS_SetBit(STA_CRITICAL_IDX);
          GameAddPoint(LVADD_CRITICALHIT);
          emWepArrowBomb(pEm);
          break;
        case 8:
          Flags_STATUS_SetBit(STA_CRITICAL_IDX);
          GameAddPoint(LVADD_CRITICALHIT);
          emWepRocketBobm(pEm);
          break;
        case 9:
          Flags_STATUS_SetBit(STA_CRITICAL_IDX);
          GameAddPoint(LVADD_CRITICALHIT);
          pAng.x = 0.0;
          p_pos = &pEm->pos_94;
          pAng.y = GetXZAngle(&pEm->pos_94, &pG->Camera_74.CamPoint_A4.Campos_0);
          pAng.z = 0.0;
          EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pAng, 0x10u, 0x42u, ESP_CORE_FLAG_NONE, 0, 0, 0);
          pEm_old = pEm->pEm_old_490;
          if ( pEm_old )
            SndCall(8u, 0x96u, &pEm->pos_94, pEm_old->id_100, 0, pEm);
          Flags_STATUS_SetBit(STA_PL_FIRE_IDX);
          x = p_pos->x;
          z = pEm->pos_94.z;
          pPos.y = pEm->pos_94.y;
          pPos.x = x;
          pPos.y = pPos.y + 800.0;
          pPos.z = z;
          PlWepHitCheck2(0, &pPos, &pPos, WEP_HAND_GRENADE, 3u, 5000.0);
          goto LABEL_17;
        case 0xC:
          Flags_STATUS_SetBit(STA_CRITICAL_IDX);
          GameAddPoint(LVADD_CRITICALHIT);
          p_pos = &pEm->pos_94;
          EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 0, 0xDu, ESP_CORE_FLAG_NONE, 0, 0, 0);
          EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 0, 0x1Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
          SndCall(1u, 0x14u, &pEm->pos_94, 0, 0, pEm);
          Flags_STATUS_SetBit(STA_PL_FIRE_IDX);
          pos_x = pEm->pos_94.x;
          pos_z = pEm->pos_94.z;
          pPos.y = pEm->pos_94.y;
          pPos.x = pos_x;
          pPos.y = pPos.y + 800.0;
          pPos.z = pos_z;
          PlWepHitCheck2(0, &pPos, &pPos, WEP_HAND_GRENADE, 3u, 5000.0);
LABEL_17:
          Flags_STATUS_SetBit(STA_SE_BURST_IDX);
          pG->SeInfo_4F3C.pos_0 = *p_pos;
          pG->SeInfo_4F3C.type_C = 1;
          pEm->be_flag_4 &= ~2u;
          pEm->hp_324 = 0;
          *(uint32_t *)&pEm->r_no_0_FC = 0x201;
          break;
        default:
          XZAngle = GetXZAngle(&pEm->pos_94, &pEm->m_DmgInfo_328.m_PosFrom_8);
          PSMTXRotRad(v19, 0x79, XZAngle);
          src.x = fRand1_1() * 200.0;
          src.y = fRand0_1() * 50.0 + 50.0;
          src.z = fRand0_1() * 100.0 - 250.0;
          PSMTXMultVecSR(v19, &src, &src);
          cEmWep::setFall(pEm, 0, &src, 20.0);
          se_id_dm2 = pEm->se_id_dm_604;
          if ( se_id_dm2 != 0xFF )
            SndCall(se_id_dm2, pEm->se_no_dm_605, &pEm->pos_94, pEm->em_id_dm_606, 0, pEm);
          eff_id_dm2 = pEm->eff_id_dm_617;
          if ( eff_id_dm2 != 0xFF )
          {
            est_id_dm2 = pEm->est_id_dm_618;
            if ( est_id_dm2 != 0xFF )
              EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, &pEm->ang_A0, eff_id_dm2, est_id_dm2, ESP_CORE_FLAG_NONE, 0, 0, 0);
          }
          Flags_STATUS_SetBit(STA_CRITICAL_IDX);
          GameAddPoint(LVADD_CRITICALHIT);
          break;
      }
    }
  }
}

//======================================================================
// cEmWep::move
// FO: 0x002FECE0 | RVA: 0x002FF8E0 | VA: 0x006FF8E0 | address: VERIFIED
// 1.1.0 FO: 0x002FF640 | RVA: 0x00300240 | VA: 0x00700240 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEmWep::move(cEmWep *this)
{
  cEm *pEm_oya;
  cParts *PartsPtr;
  uint8_t se_wait;
  uint8_t v5;
  cParts *part;
  cEm *pEm_oya2;
  uint8_t em_id;
  uint16_t v9;
  Vec dst;

  emWepDmCk(this);
  EmWep_R0_move_tbl[this->r_no_0_FC](this);
  if ( (this->be_flag_4 & 0x201) == 1 )
  {
    cEmWep::moveCloth(this);
    pEm_oya = this->pEm_oya_48C;
    if ( pEm_oya )
    {
      this->invisible_factor_154 = pEm_oya->invisible_factor_154;
      this->invisible_factor2_158 = this->pEm_oya_48C->invisible_factor2_158;
      if ( (this->pEm_oya_48C->be_flag_4 & 2) != 0 )
        this->be_flag_4 |= 2u;
      else
        this->be_flag_4 &= ~2u;
    }
    if ( (this->Be_flg_408 & 2) != 0 )
      this->be_flag_4 &= ~2u;
    if ( (this->be_flag_4 & 2) != 0 )
    {
      if ( this->eff_id_always2_61B != 0xFF && this->est_id_always2_61C != 0xFF )
      {
        if ( this->always2_timer_5BC )
        {
          FixedFrame::operator--((uint16_t *)&this->always2_timer_5BC, &v9, 0);
          if ( FixedFrame::operator==((uint16_t *)&this->always2_timer_5BC, 0) )
          {
            PartsPtr = cModel::getPartsPtr(this, this->always2_parts_5B8);
            PSMTXMultVec(PartsPtr->mat_C, &this->always2_offset_5AC, &dst);
            EstSet_0(
              0,
              0xFFFFFFFF,
              &dst,
              0,
              this->eff_id_always2_61B,
              this->est_id_always2_61C,
              ESP_CORE_FLAG_NONE,
              0,
              0,
              0);
            this->always2_timer_5BC = this->always2_wait_5BA << 6;
          }
        }
      }
      se_wait = this->se_wait_60E;
      if ( se_wait )
      {
        v5 = se_wait - 1;
        this->se_wait_60E = v5;
        if ( !v5 )
        {
          part = cModel::getPartsPtr(this, 0);
          em_id = this->em_id_612;
          this->se_wait_60E = this->se_wait2_60F;
          SndCall(this->se_id_610, this->se_no_611, &part->world_70, em_id, 0, this);
        }
      }
    }
    pEm_oya2 = this->pEm_oya_48C;
    if ( pEm_oya2 )
    {
      if ( (pEm_oya2->be_flag_4 & 0x201) != 1 )
        cEmMgr::destroy(&EmMgr, this);
    }
  }
}

//======================================================================
// emWep_R1_Shot
// FO: 0x002FEF20 | RVA: 0x002FFB20 | VA: 0x006FFB20 | address: VERIFIED
// 1.1.0 FO: 0x002FF880 | RVA: 0x00300480 | VA: 0x00700480 | code: same
// called by: nobody found
//======================================================================
void emWep_R1_Shot(cEmWep *pEm)
{
  int throw_se_wait;
  uint8_t se_id_throw;
  uint8_t se_no_throw;
  Vec *p_pos;
  uint8_t se_id_hit_w;
  uint8_t se_no_hit_w;
  float y;
  float z;
  uint8_t se_id_hit;
  uint8_t se_no_hit;
  uint8_t eff_id_hit;
  int16_t parts_no;
  int idx2;
  cParts *PartsPtr;
  double v15;
  cPlayer *player;
  cCtrl12 *CtrlCtrl12;
  YARARE_INFO *yarareInfo;
  uint8_t se_id_hit2;
  uint8_t se_no_hit2;
  uint8_t eff_id_hit2;
  int16_t parts_no2;
  int idx3;
  cParts *part;
  double v25;
  cSubChar *partner;
  uint8_t eff_id_water;
  uint8_t est_id_water;
  float pAt;
  YARARE_INFO *pAta;
  float pAtc;
  float pAtd;
  float pAte;
  float pAtf;
  YARARE_INFO *pAtb;
  float pAtg;
  float pAth;
  float pAti;
  float pAtj;
  Vec pNorm;
  Vec vec2;
  Vec b;
  Vec pCross;
  float inv[3][4];

  switch ( pEm->r_no_2_FE )
  {
    case 0:
      PSVECSubtract(&pEm->pos_94, &pEm->throw_v_5F0, &pEm->pos_old_110);
      pEm->Timer_40C = 0.0;
      pEm->Timer2_410 = 90.0;
      pEm->Timer2_410 = 1.0 - pG->deltaTime_70 + 90.0;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( pEm->Timer_40C <= 0.0 )
      {
        throw_se_wait = pEm->throw_se_wait_60A;
        pAt = (float)throw_se_wait;
        pEm->Timer_40C = pAt;
        if ( throw_se_wait > 1 )
          pEm->Timer_40C = pAt + 1.0 - pG->deltaTime_70;
        se_id_throw = pEm->se_id_throw_607;
        if ( se_id_throw != 0xFF )
        {
          se_no_throw = pEm->se_no_throw_608;
          if ( se_no_throw != 0xFF && !pEm->Water_ck_61E )
            pEm->seid_throw_498 = SndCall(
                                    se_id_throw,
                                    se_no_throw,
                                    &pEm->pos_94,
                                    pEm->em_id_throw_609,
                                    0,
                                    pEm);
        }
      }
      else
      {
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
      }
      if ( pEm->Timer2_410 <= 0.0 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
        return;
      }
      pEm->Timer2_410 = pEm->Timer2_410 - pG->deltaTime_70;
LABEL_13:
      pEm->throw_v_5F0.y = pEm->throw_v_5F0.y - 0.0;
      PSVECScale(&pEm->throw_v_5F0, &b, pG->deltaTime_70);
      p_pos = &pEm->pos_94;
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      if ( emWepShotHitVaseCk(&pEm->pos_old_110, &pEm->pos_94)
        || emWepShotHitWindowCk(&pEm->pos_old_110, &pEm->pos_94) )
      {
        goto LABEL_51;
      }
      if ( cSatMgr::hitCheck(&EatMgr, &pEm->pos_old_110, &pEm->pos_94, &pCross, 0, (SAT_TYPE)0, 0x404000u) )
      {
        se_id_hit_w = pEm->se_id_hit_w_60B;
        if ( se_id_hit_w != 0xFF )
        {
          se_no_hit_w = pEm->se_no_hit_w_60C;
          if ( se_no_hit_w != 0xFF && !pEm->Water_ck_61E )
            SndCall(se_id_hit_w, se_no_hit_w, &pEm->pos_94, pEm->em_id_hit_w_60D, 0, pEm);
        }
        pEm->hp_324 = 0;
        SndStop(pEm->seid_throw_498, 0);
        y = pCross.y;
        z = pCross.z;
        p_pos->x = pCross.x;
        pEm->pos_94.y = y;
        pEm->pos_94.z = z;
        TransMatrix(pEm->mat_C, &pEm->pos_94);
        cModel::partsWorldCalc(pEm);
        EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
        pEm->r_no_2_FE = 2;
        return;
      }
      if ( !pEm->pAtk_620 )
        goto LABEL_58;
      pAta = EmAtkLineHitCk(&pEm->pos_old_110, &pEm->pos_94, &vec2, &pNorm, 0);
      if ( pAta )
      {
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        se_id_hit = pEm->se_id_hit_601;
        if ( se_id_hit != 0xFF )
        {
          se_no_hit = pEm->se_no_hit_602;
          if ( se_no_hit != 0xFF )
            SndCall(se_id_hit, se_no_hit, &pEm->pos_94, pEm->em_id_hit_603, 0, pEm);
        }
        SndStop(pEm->seid_throw_498, 0);
        QuakeExec(0, 0, 5, 22.0, 2u);
        eff_id_hit = pEm->eff_id_hit_615;
        if ( eff_id_hit == 0xFF || pEm->est_id_hit_616 == 0xFF )
          EmPlBloodSet2(pEm, &pEm->pos_94, 1u, 0xFFu, 0xFFu);
        else
          EmPlBloodSet2(pEm, &pEm->pos_94, 1u, eff_id_hit, pEm->est_id_hit_616);
        EmAtkSetDamagePL(pAta, pEm->pAtk_620, &pEm->pos_old_110, &pEm->pos_94);
        if ( (pAta->flag_24 & 0x4000) != 0 )
        {
          parts_no = pAta->parts_no_26;
          if ( parts_no )
            idx2 = parts_no - 1;
          else
            idx2 = 0;
          PartsPtr = cModel::getPartsPtr(pPL, idx2);
          PSMTXInverse(PartsPtr->mat_C, inv);
          PSMTXMultVec(inv, &pAta->cross_C, &pEm->pos_94);
          pAtc = pEm->pos_94.z * pEm->pos_94.z + p_pos->x * p_pos->x;
          pAtd = SQRTF(pAtc);
          pAte = atan2f(pAtd, -pEm->pos_94.y);
          pEm->ang_A0.x = -pAte;
          pAtf = atan2f(-pEm->pos_94.z, -p_pos->x);
          pEm->ang_A0.y = pAtf;
          v15 = 0.0;
          pEm->ang_A0.z = 0.0;
          if ( pG->playerHpCur_4FB4 > 0 )
          {
            pEm->Fall_wait_428 = 30.0;
            v15 = 1.0 - pG->deltaTime_70 + 30.0;
          }
          pEm->Fall_wait_428 = v15;
          player = pPL;
          pEm->Be_flg_408 &= ~1u;
          pEm->pEm_oya_48C = player;
          pEm->oya_parts_494 = idx2;
          *(uint32_t *)&pEm->r_no_0_FC = 0x301;
          pEm->hp_324 = 0;
          emWep_R1_Parent(pEm);
          EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
          CtrlCtrl12 = GetCtrlCtrl12();
          Ctrl12Set(CtrlCtrl12, CTRL12_ID_EM10_ATK, 0x1E);
          Ctrl12Set(CtrlCtrl12, CTRL12_ID_EM10_THROW, 0x78);
          return;
        }
LABEL_51:
        cEmWep::setFall(pEm, 0, 0, 20.0);
        return;
      }
      yarareInfo = EmAtkLineHitCkSub(&pEm->pos_old_110, &pEm->pos_94, &vec2, &pNorm);
      pAtb = yarareInfo;
      if ( yarareInfo )
      {
        se_id_hit2 = pEm->se_id_hit_601;
        if ( se_id_hit2 != 0xFF )
        {
          se_no_hit2 = pEm->se_no_hit_602;
          if ( se_no_hit2 != 0xFF )
            SndCall(se_id_hit2, se_no_hit2, &pEm->pos_94, pEm->em_id_hit_603, 0, pEm);
        }
        SndStop(pEm->seid_throw_498, 0);
        eff_id_hit2 = pEm->eff_id_hit_615;
        if ( eff_id_hit2 == 0xFF || pEm->est_id_hit_616 == 0xFF )
          EmSubBloodSet(pEm, &pEm->pos_94, 1u, 0xFFu, 0xFFu);
        else
          EmSubBloodSet(pEm, &pEm->pos_94, 1u, eff_id_hit2, pEm->est_id_hit_616);
        EmAtkSetDamageSub(yarareInfo, pEm->pAtk_620, &pEm->pos_old_110, &pEm->pos_94);
        if ( (yarareInfo->flag_24 & 0x4000) == 0 )
          goto LABEL_51;
        parts_no2 = yarareInfo->parts_no_26;
        if ( parts_no2 )
          idx3 = parts_no2 - 1;
        else
          idx3 = 0;
        part = cModel::getPartsPtr(pSUB, idx3);
        PSMTXInverse(part->mat_C, inv);
        PSMTXMultVec(inv, &pAtb->cross_C, &pEm->pos_94);
        pAtg = pEm->pos_94.z * pEm->pos_94.z + p_pos->x * p_pos->x;
        pAth = SQRTF(pAtg);
        pAti = atan2f(pAth, -pEm->pos_94.y);
        pEm->ang_A0.x = -pAti;
        pAtj = atan2f(-pEm->pos_94.z, -p_pos->x);
        pEm->ang_A0.y = pAtj;
        v25 = 0.0;
        pEm->ang_A0.z = 0.0;
        if ( pG->subHpCur_4FB8 > 0 )
        {
          pEm->Fall_wait_428 = 30.0;
          v25 = 1.0 - pG->deltaTime_70 + 30.0;
        }
        pEm->Fall_wait_428 = v25;
        partner = pSUB;
        pEm->Be_flg_408 &= ~1u;
        pEm->pEm_oya_48C = partner;
        pEm->oya_parts_494 = idx3;
        *(uint32_t *)&pEm->r_no_0_FC = 0x301;
        pEm->hp_324 = 0;
        emWep_R1_Parent(pEm);
        EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
      }
      else
      {
LABEL_58:
        TransMatrix(pEm->mat_C, &pEm->pos_94);
        cModel::partsWorldCalc(pEm);
        if ( !pEm->Water_ck_61E && CheckInWater(pEm, 0) )
        {
          eff_id_water = pEm->eff_id_water_619;
          if ( eff_id_water != 0xFF )
          {
            est_id_water = pEm->est_id_water_61A;
            if ( est_id_water != 0xFF )
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pEm->pos_94,
                0,
                eff_id_water,
                est_id_water,
                ESP_CORE_FLAG_NONE,
                0,
                0,
                0);
          }
          SndCall(6u, 0x17u, &pEm->pos_94, 0, 0, pEm);
          pEm->Water_ck_61E = 1;
        }
      }
      return;
    case 2:
      pEm->Fall_wait_428 = 60.0;
      pEm->Fall_wait_428 = 1.0 - pG->deltaTime_70 + 60.0;
      pEm->pEm_old_490 = 0;
      pEm->hp_324 = 0;
      cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
      ++pEm->r_no_2_FE;
      goto LABEL_23;
    case 3:
LABEL_23:
      cModel::partsWorldCalc(pEm);
      if ( pEm->Fall_wait_428 <= 0.0 )
      {
        cEmWep::setFall(pEm, 0, 0, 20.0);
        SndStop(pEm->seid_throw_498, 0);
      }
      else
      {
        pEm->Fall_wait_428 = pEm->Fall_wait_428 - pG->deltaTime_70;
      }
      return;
    default:
      goto LABEL_13;
  }
}

//======================================================================
// emWep_R1_ShotArrow
// FO: 0x002FF9D0 | RVA: 0x003005D0 | VA: 0x007005D0 | address: VERIFIED
// 1.1.0 FO: 0x00300330 | RVA: 0x00300F30 | VA: 0x00700F30 | code: same
// called by: nobody found
//======================================================================
void emWep_R1_ShotArrow(cEmWep *pEm)
{
  double v1;
  GLOBAL_WK *game;
  int throw_se_wait;
  uint8_t se_id_throw;
  uint8_t se_no_throw;
  GLOBAL_WK *game2;
  float Timer2;
  YARARE_INFO *yarareInfo;
  uint8_t se_id_hit;
  uint8_t se_no_hit;
  uint8_t eff_id_hit;
  uint8_t se_id_hit_w;
  uint8_t se_no_hit_w;
  float y;
  float z;
  uint8_t se_id_hit2;
  uint8_t se_no_hit2;
  uint8_t eff_id_hit2;
  uint8_t eff_id_water;
  uint8_t est_id_water;
  float pAt;
  YARARE_INFO *pAta;
  Vec vec2;
  Vec b;
  Vec pCross;

  v1 = 1.0;
  switch ( pEm->r_no_2_FE )
  {
    case 0:
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Fu, 7u, ESP_CORE_FLAG_NO_DELETE, pEm->EffKindId_61D, pEm, 0);
      pEm->Timer_40C = 0.0;
      pEm->Timer2_410 = 90.0;
      game = pG;
      v1 = 1.0;
      pEm->Timer2_410 = 1.0 - pG->deltaTime_70 + 90.0;
      pEm->Timer3_414 = 3.0;
      pEm->Timer3_414 = 1.0 - game->deltaTime_70 + 3.0;
      ++pEm->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( pEm->Timer_40C <= 0.0 )
      {
        throw_se_wait = pEm->throw_se_wait_60A;
        pAt = (float)throw_se_wait;
        pEm->Timer_40C = pAt;
        if ( throw_se_wait > 1 )
          pEm->Timer_40C = v1 - pG->deltaTime_70 + pAt;
        se_id_throw = pEm->se_id_throw_607;
        if ( se_id_throw != 0xFF )
        {
          se_no_throw = pEm->se_no_throw_608;
          if ( se_no_throw != 0xFF && !pEm->Water_ck_61E )
            pEm->seid_throw_498 = SndCall(
                                    se_id_throw,
                                    se_no_throw,
                                    &pEm->pos_94,
                                    pEm->em_id_throw_609,
                                    0,
                                    pEm);
        }
      }
      else
      {
        pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
      }
      if ( pEm->Timer2_410 <= 0.0 )
      {
        *(uint32_t *)&pEm->r_no_0_FC = 0x201;
        return;
      }
      pEm->Timer2_410 = pEm->Timer2_410 - pG->deltaTime_70;
LABEL_22:
      pEm->throw_v_5F0.y = pEm->throw_v_5F0.y - 0.0;
      PSVECScale(&pEm->throw_v_5F0, &b, pG->deltaTime_70);
      PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
      if ( pEm->Timer3_414 <= 0.0 )
      {
        if ( cSatMgr::hitCheck(&EatMgr, &pEm->pos_old_110, &pEm->pos_94, &pCross, 0, (SAT_TYPE)0, 0x404000u) )
        {
          se_id_hit_w = pEm->se_id_hit_w_60B;
          if ( se_id_hit_w != 0xFF )
          {
            se_no_hit_w = pEm->se_no_hit_w_60C;
            if ( se_no_hit_w != 0xFF && !pEm->Water_ck_61E )
              SndCall(se_id_hit_w, se_no_hit_w, &pEm->pos_94, pEm->em_id_hit_w_60D, 0, pEm);
          }
          SndStop(pEm->seid_throw_498, 0);
          y = pCross.y;
          z = pCross.z;
          pEm->pos_94.x = pCross.x;
          pEm->pos_94.y = y;
          pEm->pos_94.z = z;
          TransMatrix(pEm->mat_C, &pEm->pos_94);
          cModel::partsWorldCalc(pEm);
          pEm->r_no_2_FE = 2;
          EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
          return;
        }
      }
      else
      {
        pEm->Timer3_414 = pEm->Timer3_414 - pG->deltaTime_70;
      }
      if ( !pEm->pAtk_620 )
        goto LABEL_49;
      yarareInfo = EmAtkLineHitCk(&pEm->pos_old_110, &pEm->pos_94, &vec2, &pCross, 0);
      if ( yarareInfo )
      {
        VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
        se_id_hit = pEm->se_id_hit_601;
        if ( se_id_hit != 0xFF )
        {
          se_no_hit = pEm->se_no_hit_602;
          if ( se_no_hit != 0xFF )
            SndCall(se_id_hit, se_no_hit, &pEm->pos_94, pEm->em_id_hit_603, 0, pEm);
        }
        SndStop(pEm->seid_throw_498, 0);
        QuakeExec(0, 0, 5, 22.0, 2u);
        eff_id_hit = pEm->eff_id_hit_615;
        if ( eff_id_hit == 0xFF || pEm->est_id_hit_616 == 0xFF )
          EmPlBloodSet2(pEm, &pEm->pos_94, 1u, 0xFFu, 0xFFu);
        else
          EmPlBloodSet2(pEm, &pEm->pos_94, 1u, eff_id_hit, pEm->est_id_hit_616);
        EmAtkSetDamagePL(yarareInfo, pEm->pAtk_620, &pEm->pos_old_110, &pEm->pos_94);
        emWepArrowBomb(pEm);
        EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
        return;
      }
      pAta = EmAtkLineHitCkSub(&pEm->pos_old_110, &pEm->pos_94, &vec2, &pCross);
      if ( pAta )
      {
        se_id_hit2 = pEm->se_id_hit_601;
        if ( se_id_hit2 != 0xFF )
        {
          se_no_hit2 = pEm->se_no_hit_602;
          if ( se_no_hit2 != 0xFF )
            SndCall(se_id_hit2, se_no_hit2, &pEm->pos_94, pEm->em_id_hit_603, 0, pEm);
        }
        SndStop(pEm->seid_throw_498, 0);
        eff_id_hit2 = pEm->eff_id_hit_615;
        if ( eff_id_hit2 == 0xFF || pEm->est_id_hit_616 == 0xFF )
          EmPlBloodSet2(pEm, &pEm->pos_94, 1u, 0xFFu, 0xFFu);
        else
          EmPlBloodSet2(pEm, &pEm->pos_94, 1u, eff_id_hit2, pEm->est_id_hit_616);
        EmAtkSetDamageSub(pAta, pEm->pAtk_620, &pEm->pos_old_110, &pEm->pos_94);
        emWepArrowBomb(pEm);
        EffectEspDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, pEm->EffKindId_61D, pEm);
      }
      else
      {
LABEL_49:
        TransMatrix(pEm->mat_C, &pEm->pos_94);
        cModel::partsWorldCalc(pEm);
        if ( !pEm->Water_ck_61E && CheckInWater(pEm, 0) )
        {
          eff_id_water = pEm->eff_id_water_619;
          if ( eff_id_water != 0xFF )
          {
            est_id_water = pEm->est_id_water_61A;
            if ( est_id_water != 0xFF )
              EstSet_0(
                0,
                0xFFFFFFFF,
                &pEm->pos_94,
                0,
                eff_id_water,
                est_id_water,
                ESP_CORE_FLAG_NONE,
                0,
                0,
                0);
          }
          SndCall(6u, 0x17u, &pEm->pos_94, 0, 0, pEm);
          pEm->Water_ck_61E = 1;
        }
      }
      return;
    case 2:
      pEm->pEm_old_490 = 0;
      cEm::setStatus(pEm, EM_STATUS_LOCKOFF);
      pEm->Bomb_wait_4A0 = 63.0;
      game2 = pG;
      pEm->Bomb_wait_4A0 = 1.0 - pG->deltaTime_70 + 63.0;
      pEm->Timer2_410 = 15.0;
      pEm->Timer2_410 = 1.0 - game2->deltaTime_70 + 15.0;
      pEm->Timer_40C = 0.0;
      EstSet_0(pEm, 0xFFFFFFFF, 0, 0, 0x2Fu, 8u, ESP_CORE_FLAG_NO_DELETE, pEm->EffKindId_61D, pEm, 0);
      ++pEm->r_no_2_FE;
      goto LABEL_15;
    case 3:
LABEL_15:
      cModel::partsWorldCalc(pEm);
      if ( pEm->Bomb_wait_4A0 <= 0.0 )
      {
        emWepArrowBomb(pEm);
      }
      else
      {
        pEm->Bomb_wait_4A0 = pEm->Bomb_wait_4A0 - pG->deltaTime_70;
        if ( pEm->Timer_40C <= 0.0 )
        {
          Timer2 = pEm->Timer2_410;
          pEm->Timer_40C = Timer2;
          if ( Timer2 > 3.0 )
            pEm->Timer2_410 = Timer2 - 2.0;
          SndCall(8u, 0x14u, &pEm->pos_94, 0x39u, 0, pEm);
        }
        else
        {
          pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
        }
      }
      return;
    default:
      goto LABEL_22;
  }
}

//======================================================================
// emWep_R1_Rocket
// FO: 0x003002A0 | RVA: 0x00300EA0 | VA: 0x00700EA0 | address: VERIFIED
// 1.1.0 FO: 0x00300C00 | RVA: 0x00301800 | VA: 0x00701800 | code: same
// called by: nobody found
//======================================================================
void emWep_R1_Rocket(cEmWep *pEm)
{
  GLOBAL_WK *game;
  double v2;
  int throw_se_wait;
  uint8_t se_id_throw;
  uint8_t se_no_throw;
  Vec *p_pos;
  cParts *PartsPtr;
  double world_x;
  double v9;
  double world_y;
  double v11;
  double world_z;
  cParts *part;
  double world_x2;
  double v15;
  double world_y2;
  double v17;
  double world_z2;
  float throw_se_wait2;
  float v20;
  float v21;
  float v22;
  Vec pCross;
  Vec b;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      goto LABEL_17;
  }
  else
  {
    pEm->Timer_40C = 0.0;
    pEm->Timer2_410 = 500.0;
    game = pG;
    pEm->Timer2_410 = 1.0 - pG->deltaTime_70 + 500.0;
    pEm->Timer3_414 = 2.0;
    pEm->Timer3_414 = 1.0 - game->deltaTime_70 + 2.0;
    pEm->Roll_5C4 = 0.0;
    pEm->Move_rate_5C8 = 0.0;
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Timer_40C <= 0.0 )
  {
    throw_se_wait = pEm->throw_se_wait_60A;
    throw_se_wait2 = (float)throw_se_wait;
    pEm->Timer_40C = throw_se_wait2;
    v2 = 0.0;
    if ( throw_se_wait > 1 )
      pEm->Timer_40C = 1.0 - pG->deltaTime_70 + throw_se_wait2;
    se_id_throw = pEm->se_id_throw_607;
    if ( se_id_throw != 0xFF )
    {
      se_no_throw = pEm->se_no_throw_608;
      if ( se_no_throw != 0xFF && !pEm->Water_ck_61E )
      {
        v2 = 0.0;
        pEm->seid_throw_498 = SndCall(se_id_throw, se_no_throw, &pEm->pos_94, pEm->em_id_throw_609, 0, pEm);
      }
    }
  }
  else
  {
    v2 = 0.0;
    pEm->Timer_40C = pEm->Timer_40C - pG->deltaTime_70;
  }
  v20 = pEm->Move_rate_5C8 + 3.0;
  pEm->Move_rate_5C8 = v20;
  if ( v20 > 30.0 )
    pEm->Move_rate_5C8 = 30.0;
  if ( v2 >= pEm->Timer2_410 )
  {
    *(uint32_t *)&pEm->r_no_0_FC = 0x201;
    return;
  }
  pEm->Timer2_410 = pEm->Timer2_410 - pG->deltaTime_70;
LABEL_17:
  pEm->throw_v_5F0.y = pEm->throw_v_5F0.y - 0.0;
  PSVECScale(&pEm->throw_v_5F0, &b, pG->deltaTime_70);
  p_pos = &pEm->pos_94;
  PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
  if ( pEm->Timer3_414 <= 0.0 )
  {
    if ( cSatMgr::hitCheck(&EatMgr, &pEm->pos_old_110, &pEm->pos_94, &pCross, 0, (SAT_TYPE)0, 0x4000u) )
    {
LABEL_23:
      emWepRocketBobm(pEm);
      return;
    }
  }
  else
  {
    pEm->Timer3_414 = pEm->Timer3_414 - pG->deltaTime_70;
  }
  PartsPtr = cModel::getPartsPtr(pPL, 2);
  world_x = p_pos->x - PartsPtr->world_70.x;
  v9 = world_x * world_x;
  world_y = pEm->pos_94.y - PartsPtr->world_70.y;
  v11 = v9;
  world_z = pEm->pos_94.z - PartsPtr->world_70.z;
  v21 = world_y * world_y + v11 + world_z * world_z;
  if ( v21 < 250000.0 )
    goto LABEL_23;
  if ( pSUB )
  {
    part = cModel::getPartsPtr(pSUB, 2);
    world_x2 = p_pos->x - part->world_70.x;
    v15 = world_x2 * world_x2;
    world_y2 = pEm->pos_94.y - part->world_70.y;
    v17 = v15;
    world_z2 = pEm->pos_94.z - part->world_70.z;
    v22 = world_y2 * world_y2 + v17 + world_z2 * world_z2;
    if ( v22 < 250000.0 )
      goto LABEL_23;
  }
  TransMatrix(pEm->mat_C, &pEm->pos_94);
  cModel::partsWorldCalc(pEm);
}

//======================================================================
// emWepEscapeAction
// FO: 0x00300670 | RVA: 0x00301270 | VA: 0x00701270 | address: VERIFIED
// 1.1.0 FO: 0x00300FD0 | RVA: 0x00301BD0 | VA: 0x00701BD0 | code: same
// address taken by: emWep_R1_GrenadeThrow
//======================================================================
void emWepEscapeAction(cEmWep *ptr)
{
  double v2;
  cEmWep *emWep;
  void (__cdecl *a4)(cPlayer *); // [esp+4h] [ebp-8h]
  float ptra; // [esp+14h] [ebp+8h]

  ptr->Act_ck_61F = 1;
  ptra = Muku(&pPL->pos_94, &ptr->pos_94, pPL->ang_A0.y, 3.1415927);
  v2 = ptra;
  if ( ptra < 0.0 )
    ptra = -v2;
  if ( ptra < 0.7853981852531433 )
  {
    a4 = emWep_plemBackjump;
    emWep = ptr;
LABEL_5:
    SetPlDamage(emWep, a4);
    return;
  }
  if ( ptra >= 2.35619455575943 )
  {
    a4 = emWep_plemEscape;
    emWep = ptr;
    if ( v2 > 0.0 )
      goto LABEL_5;
    SetPlDamage(ptr, emWep_plemEscape);
    pPL->r_no_3_FF = 1;
    GameAddPoint(LVADD_CRITICALHIT);
  }
  else
  {
    SetPlDamage(ptr, emWep_plemFrontEscape);
  }
}

//======================================================================
// SetWeapon
// FO: 0x00300780 | RVA: 0x00301380 | VA: 0x00701380 | address: VERIFIED
// 1.1.0 FO: 0x003010E0 | RVA: 0x00301CE0 | VA: 0x00701CE0 | code: same
// called by: SetMine, SetShield, cEm10::setWeapon, em10MakeWeapon, em10_R1_ShotBowgun, em10_R1_ShotRocket, em24_R0_Die, em28_R1_Wait (+7 more)
//======================================================================
cEmWep *SetWeapon(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng, uint8_t type)
{
  cEmWep *Back;
  bool flag;
  Vec vec2;
  Vec vec3;

  Back = (cEmWep *)cManager_cEm_::createBack(&EmMgr, 0x52u);
  if ( !Back )
    return 0;
  if ( pPos )
    Back->pos_94 = *pPos;
  if ( pAng )
    Back->ang_A0 = *pAng;
  if ( !cModel::modelInit(Back, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetWeapon() ModelInit failed.");
    cEmMgr::destroy(&EmMgr, Back);
    return 0;
  }
  Back->type_101 = type;
  cAtariInfo::init0(&Back->atari_2B4, 0.0, 0.0, 0.0, 150.0, 150.0, 150.0, 300.0, 1, 0x2000u, 0xAu);
  flag = Back->type_101 == 1;
  vec2.x = 0.0;
  vec2.y = 0.0;
  *(uint32_t *)&Back->hp_324 = 0x3E80000;
  vec2.z = 0.0;
  vec3.x = 2000.0;
  vec3.y = 2000.0;
  vec3.z = 2000.0;
  if ( flag )
    cLightInfo::init2(&Back->LightInfo_164, 0, 1, &vec2, &vec3, 0x20u);
  else
    cLightInfo::init2(&Back->LightInfo_164, 0, 1, &vec2, &vec3, 2u);
  Back->target_offset0_388.x = 0.0;
  Back->target_offset0_388.y = 0.0;
  Back->target_offset0_388.z = 0.0;
  Back->target_parts0_394 = 0;
  Back->target_offset1_3F8.x = 0.0;
  Back->target_parts1_404 = 0;
  Back->target_offset1_3F8.y = 0.0;
  Back->target_offset1_3F8.z = 0.0;
  cEm::setStatus(Back, EM_STATUS_ASHLEY_NO_HELP);
  Back->be_flag_4 &= ~0x1000000u;
  cAtariInfo::setPriority(&Back->atari_2B4, PRI_LV3);
  Back->atari_2B4.m_flag_1A &= 0xFCFFu;
  Back->be_flag_4 &= ~0x10u;
  Back->Be_flg_408 = 0;
  Back->Fall_wait_428 = 0.0;
  Back->Gravity_5C0 = 20.0;
  Back->always2_parts_5B8 = 0xFF;
  Back->always2_offset_5AC.x = 0.0;
  Back->always2_offset_5AC.y = 0.0;
  Back->always2_offset_5AC.z = 0.0;
  Back->At_no_49C = 0xFFFFFFFF;
  Back->pEm_oya_48C = 0;
  Back->pEm_old_490 = 0;
  Back->pAtk_620 = 0;
  *(uint32_t *)&Back->se_id_fall_5FC = 0xFFFF;
  *(uint32_t *)&Back->fall_type_600 = 0xFFFF00;
  *(uint32_t *)&Back->se_id_dm_604 = 0xFF00FFFF;
  *(uint16_t *)&Back->se_no_throw_608 = 0xFF;
  Back->throw_se_wait_60A = 4;
  *(uint32_t *)&Back->se_id_hit_w_60B = 0xFFFF;
  Back->seid_throw_498 = 0;
  *(uint16_t *)&Back->eff_id_fall_613 = 0xFFFF;
  *(uint32_t *)&Back->eff_id_hit_615 = 0xFFFFFFFF;
  *(uint32_t *)&Back->eff_id_water_619 = 0xFFFFFFFF;
  *(uint32_t *)&Back->always2_wait_5BA = 0;
  Back->Mot_escape_4A4 = 0;
  Back->Mot_escape2_4A8 = 0;
  Back->Mot_escape3_4AC = 0;
  Back->Seq_escape_4B0 = 0;
  *(uint16_t *)&Back->EffKindId_61D = 0x32;
  *(uint32_t *)&Back->r_no_0_FC = 1;
  RotMatrix(Back->mat_C, &Back->ang_A0);
  TransMatrix(Back->mat_C, &Back->pos_94);
  ScaleMatrix(Back->mat_C, &Back->scale_AC);
  cModel::partsMatCalc(Back);
  cModel::partsWorldCalc(Back);
  EmWep_R1_move_tbl[Back->r_no_1_FD](Back);
  return Back;
}

//======================================================================
// emWep_R1_GrenadeThrow
// FO: 0x00300B30 | RVA: 0x00301730 | VA: 0x00701730 | address: VERIFIED
// 1.1.0 FO: 0x00301490 | RVA: 0x00302090 | VA: 0x00702090 | code: same
// called by: nobody found
//======================================================================
void emWep_R1_GrenadeThrow(cEmWep *pEm)
{
  GLOBAL_WK *game;
  float x;
  float z;
  uint8_t se_id_hit_w;
  uint8_t se_no_hit_w;
  float v6;
  float deltaTime;
  float rootSumSquare3Ret;
  float scale;
  float atan2fRet;
  float pSVECDotProductRet;
  float acosRet;
  float src2;
  float sqrtfRet;
  float rad;
  Vec b;
  Vec a_b;
  Vec a;
  Vec pPos;
  Vec pNorm;
  Vec src;
  float m[3][4];

  if ( !pEm->r_no_2_FE )
  {
    pEm->Timer_40C = 0.0;
    pEm->Timer2_410 = 0.0;
    pEm->TmpU32_418 = 1;
    pEm->Act_ck_61F = 0;
    ++pEm->r_no_2_FE;
    goto LABEL_5;
  }
  if ( pEm->r_no_2_FE == 1 )
LABEL_5:
    pEm->Timer2_410 = pG->deltaTime_70 + pEm->Timer2_410;
  if ( pEm->Bomb_wait_4A0 > 0.0 )
    pEm->Bomb_wait_4A0 = pEm->Bomb_wait_4A0 - pG->deltaTime_70;
  game = pG;
  v6 = pG->deltaTime_70 + 0.0;
  if ( v6 <= (double)pEm->Bomb_wait_4A0 || (deltaTime = 0.0 - pG->deltaTime_70, deltaTime >= (double)pEm->Bomb_wait_4A0) )
  {
    if ( pEm->Bomb_wait_4A0 < 25.0 && pEm->l_pl_378 < 36000000.0 && !pEm->Act_ck_61F )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_GUARD,
        SCE_PRIO_11,
        emWepEscapeAction,
        (int)pEm,
        ACTCTR_WEP_SET_IGNORE,
        DISP_L_R,
        DISP_0x12,
        ACT_FUNC_NORMAL,
        0);
      game = pG;
    }
    pEm->throw_v_5F0.y = pEm->throw_v_5F0.y - game->deltaTime_70 * 15.0;
    PSVECScale(&pEm->throw_v_5F0, &b, pG->deltaTime_70);
    PSVECAdd(&pEm->pos_94, &b, &pEm->pos_94);
    pNorm.x = 0.0;
    pNorm.y = 0.0;
    pNorm.z = 0.0;
    cSatMgr::adjust(&EatMgr, &pNorm, &pEm->pos_old_110, &pEm->pos_94, 100.0, 0x2001u, 0x4000u);
    if ( 0.0 != pNorm.x || 0.0 != pNorm.y || pNorm.z != 0.0 )
    {
      rootSumSquare3Ret = RootSumSquare3(&pEm->throw_v_5F0);
      C_VECReflect(&pEm->throw_v_5F0, &pNorm, &a_b);
      scale = rootSumSquare3Ret * 0.5;
      PSVECScale(&a_b, &pEm->throw_v_5F0, scale);
      if ( pEm->TmpU32_418 )
      {
        pEm->TmpU32_418 = 0;
        SndCall(5u, 6u, &pEm->pos_94, 0, 0, pEm);
      }
      se_id_hit_w = pEm->se_id_hit_w_60B;
      if ( se_id_hit_w != 0xFF )
      {
        se_no_hit_w = pEm->se_no_hit_w_60C;
        if ( se_no_hit_w != 0xFF && !pEm->Water_ck_61E )
          SndCall(se_id_hit_w, se_no_hit_w, &pEm->pos_94, pEm->em_id_hit_w_60D, 0, pEm);
      }
      SndStop(pEm->seid_throw_498, 0);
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
      src2 = pEm->throw_v_5F0.y * pEm->throw_v_5F0.y
          + pEm->throw_v_5F0.x * pEm->throw_v_5F0.x
          + pEm->throw_v_5F0.z * pEm->throw_v_5F0.z;
      sqrtfRet = SQRTF(src2);
      if ( sqrtfRet > 200.0 )
        sqrtfRet = 200.0;
      PSVECCrossProduct(&a, &src, &a);
      rad = sqrtfRet * 0.004999999888241291 * 0.6283185482025146;
      PSMTXRotAxisRad(m, &a, rad);
      PSMTXConcat(m, pEm->mat_C, pEm->mat_C);
    }
    TransMatrix(pEm->mat_C, &pEm->pos_94);
    cModel::partsWorldCalc(pEm);
  }
  else
  {
    EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 0, 0xDu, ESP_CORE_FLAG_NONE, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, &pEm->pos_94, 0, 0, 0x1Au, ESP_CORE_FLAG_NONE, 0, 0, 0);
    pEm->hp_324 = 0;
    SndCall(1u, 0x14u, &pEm->pos_94, 0, 0, pEm);
    pG->Flags_STATUS_0_501C[0] |= STA_PL_FIRE;
    x = pEm->pos_94.x;
    z = pEm->pos_94.z;
    pPos.y = pEm->pos_94.y;
    pPos.x = x;
    pPos.y = pPos.y + 1200.0;
    pPos.z = z;
    PlWepHitCheck2(0, &pPos, &pPos, WEP_HAND_GRENADE, 3u, 5000.0);
    pG->Flags_STATUS_1_5020[0] |= STA_SE_BURST;
    pG->SeInfo_4F3C.pos_0 = pEm->pos_94;
    pG->SeInfo_4F3C.type_C = 1;
    pEm->be_flag_4 &= ~2u;
    pEm->hp_324 = 0;
    *(uint32_t *)&pEm->r_no_0_FC = 0x201;
  }
}

//======================================================================
// wrap_SndStrReq_301DE0
// FO: 0x003011E0 | RVA: 0x00301DE0 | VA: 0x00701DE0 | address: VERIFIED
// 1.1.0 FO: 0x00301B40 | RVA: 0x00302740 | VA: 0x00702740 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int wrap_SndStrReq_301DE0(int blk, int no, int a3)
{
  return SndStrReq(blk, no, 4u, 0x3C * a3, 0, 0.0);
}

