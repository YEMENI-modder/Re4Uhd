// game/obj1b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 22 | FO 0x00323060 .. 0x00325170

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *Obj1b_R1_move_tbl[6])(cObjSpear *pObj) = // EXE VA 0x00C17554 (1.1.0: 0x00C1AD6C) LIKELY
{
  &obj1b_R1_Set,
  &obj1b_R1_LostWait,
  &obj1b_R1_Lost,
  &obj1b_R1_Parent,
  &obj1b_R1_Fall,
  &obj1b_R1_Throw
};

//======================================================================
// cObjSpear::beginEvent
// FO: 0x00323060 | RVA: 0x00323C60 | VA: 0x00723C60 | address: VERIFIED
// 1.1.0 FO: 0x00323F50 | RVA: 0x00324B50 | VA: 0x00724B50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjSpear::beginEvent(cObjSpear *this, uint32_t flag)
{
  if ( !this->pEm_oya_344 )
    cObjMgr::destroy(&ObjMgr, this);
}

//======================================================================
// cObjSpear::move
// FO: 0x00323080 | RVA: 0x00323C80 | VA: 0x00723C80 | address: VERIFIED
// 1.1.0 FO: 0x00323F70 | RVA: 0x00324B70 | VA: 0x00724B70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjSpear::move(cObjSpear *this)
{
  cEm *pEm_oya;
  UNIT_BE_FLAG be_flag;
  cEm *pEm_oya2;
  UNIT_BE_FLAG v5;
  cEm *pEm_oya3;

  pEm_oya = this->pEm_oya_344;
  if ( !pEm_oya || (pEm_oya->be_flag_4 & 0x201) == 1 )
  {
    Obj1b_R1_move_tbl[this->r_no_1_FD](this);
    be_flag = this->be_flag_4;
    if ( (be_flag & 0x201) == 1 )
    {
      pEm_oya2 = this->pEm_oya_344;
      if ( pEm_oya2 && (pEm_oya2->LightInfo_164.EnableMask_50 & 2) != 0 )
        this->LightInfo_164.EnableMask_50 = this->LightInfo_164.EnableMask_50 & 0xED | 2;
      if ( this->pEm_oya_344 )
      {
        this->invisible_factor_154 = this->pEm_oya_344->invisible_factor_154;
        this->invisible_factor2_158 = this->pEm_oya_344->invisible_factor2_158;
        if ( (this->pEm_oya_344->be_flag_4 & 2) != 0 )
          v5 = be_flag | 2;
        else
          v5 = be_flag & 0xFFFFFFFD;
        this->be_flag_4 = v5;
      }
      pEm_oya3 = this->pEm_oya_344;
      if ( pEm_oya3 && !pEm_oya3->id_100 && (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0 )
        this->be_flag_4 &= ~2u;
    }
  }
  else
  {
    cObjMgr::destroy(&ObjMgr, this);
  }
}

//======================================================================
// obj1b_R1_Set
// FO: 0x003231A0 | RVA: 0x00323DA0 | VA: 0x00723DA0 | address: VERIFIED
// 1.1.0 FO: 0x00324090 | RVA: 0x00324C90 | VA: 0x00724C90 | code: same
// called by: nobody found
//======================================================================
void obj1b_R1_Set(cObjSpear *pObj)
{
  if ( pObj->Motion_1D8.fcvDataPtr_0 )
  {
    MotionMove(pObj, 0);
  }
  else
  {
    RotMatrix(pObj->mat_C, &pObj->ang_A0);
    TransMatrix(pObj->mat_C, &pObj->pos_94);
    ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
    cModel::partsMatCalc(pObj);
  }
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// obj1b_R1_LostWait
// FO: 0x00323220 | RVA: 0x00323E20 | VA: 0x00723E20 | address: VERIFIED
// 1.1.0 FO: 0x00324110 | RVA: 0x00324D10 | VA: 0x00724D10 | code: same
// called by: nobody found
//======================================================================
void obj1b_R1_LostWait(cObjSpear *pObj)
{
  float v1;
  Vec pos2d;

  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_11;
  }
  else
  {
    pObj->Timer_330 = 120.0;
    pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 120.0;
    ++pObj->r_no_2_FE;
  }
  if ( pObj->Timer_330 <= 0.0 )
  {
    v1 = pObj->invisible_factor_154 - pG->deltaTime_70 * 0.1000000014901161;
    pObj->invisible_factor_154 = v1;
    if ( v1 <= 0.0 )
    {
      pObj->invisible_factor_154 = 0.0;
LABEL_10:
      *(uint32_t *)&pObj->r_no_0_FC = 0x201;
      goto LABEL_11;
    }
  }
  else
  {
    pObj->Timer_330 = pObj->Timer_330 - pG->deltaTime_70;
  }
  GetScreenPos(pObj->pos_94, &pos2d);
  if ( pos2d.z > 1.0 )
    goto LABEL_10;
LABEL_11:
  RotMatrix(pObj->mat_C, &pObj->ang_A0);
  TransMatrix(pObj->mat_C, &pObj->pos_94);
  ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
  cModel::partsMatCalc(pObj);
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// obj1b_R1_Lost
// FO: 0x003233B0 | RVA: 0x00323FB0 | VA: 0x00723FB0 | address: VERIFIED
// 1.1.0 FO: 0x003242A0 | RVA: 0x00324EA0 | VA: 0x00724EA0 | code: same
// called by: nobody found
//======================================================================
void obj1b_R1_Lost(cObjSpear *pObj)
{
  if ( !pObj->r_no_2_FE )
  {
    pObj->be_flag_4 &= 0xFFFFFFDD;
    cObjMgr::destroy(&ObjMgr, pObj);
    ++pObj->r_no_2_FE;
  }
}

//======================================================================
// obj1b_R1_Fall
// FO: 0x003233F0 | RVA: 0x00323FF0 | VA: 0x00723FF0 | address: VERIFIED
// 1.1.0 FO: 0x003242E0 | RVA: 0x00324EE0 | VA: 0x00724EE0 | code: same
// called by: nobody found
//======================================================================
void obj1b_R1_Fall(cObjSpear *pObj)
{
  uint32_t v1;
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
  uint8_t eff_id_fall;
  uint8_t est_id_fall;
  Vec *vec3;
  double v18;
  double v19;
  double y2;
  double x2;
  double z2;
  float v23;
  double v24;
  float v25;
  double v26;
  double v27;
  double v28;
  double v29;
  float v30;
  float v31;
  float pSVECMagRet;
  float v33;
  float scale;
  int j;
  int v36;
  int v37;
  Vec b;
  Vec axb;
  Vec unit;
  Vec src;
  Vec vec4;
  float v43;
  float v44;
  float v45;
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
  Vec a;
  float x;
  float y;
  float z;
  uint32_t v80[2];
  Vec vec5;
  Vec vec6;
  Vec vec7[2];
  Vec vec8;

  vec4.x = 0.0;
  vec4.y = 0.0;
  vec4.z = 600.0;
  v43 = 0.0;
  v44 = 0.0;
  v45 = -600.0;
  v46 = 300.0;
  v47 = 0.0;
  v48 = 0.0;
  v49 = 0.0;
  v50 = 0.0;
  v51 = 1500.0;
  v52 = 0.0;
  v53 = 0.0;
  v54 = 0.0;
  v56 = 0.0;
  v55 = 300.0;
  v57 = 1300.0;
  v58 = -140.0;
  v59 = 60.0;
  v60 = 140.0;
  v61 = -140.0;
  v63 = -140.0;
  v62 = 60.0;
  v64 = 200.0;
  v65 = 60.0;
  v66 = 0.0;
  v67 = -140.0;
  v68 = 30.0;
  v71 = 30.0;
  v74 = 30.0;
  v69 = 140.0;
  v70 = -140.0;
  v72 = -140.0;
  v73 = 200.0;
  v75 = 0.0;
  v30 = cSatMgr::getFloor(&EatMgr, &pObj->pos_94, 0, 600.0, 100000.0, 0) + 50.0;
  x = pObj->spd_34C[0].x;
  y = pObj->spd_34C[0].y;
  z = pObj->spd_34C[0].z;
  vec6.x = pObj->spd_34C[1].x;
  v1 = 0;
  p_a = &a;
  vec6.y = pObj->spd_34C[1].y;
  vec6.z = pObj->spd_34C[1].z;
  vec8.x = pObj->spd_34C[2].x;
  vec8.y = pObj->spd_34C[2].y;
  vec8.z = pObj->spd_34C[2].z;
  do
  {
    PSMTXMultVec(pObj->mat_C, &vec4 + 2 * pObj->fall_type_38C + pObj->fall_type_38C + v1, p_a);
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
    *(float *)&v80[0xB * i] = GetDistance3((Vec *)((char *)&a + 0x2C * i), vec2);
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
      PSVECSubtract(ab, (Vec *)((char *)&a + 0x2C * j2), &b);
      pSVECMagRet = PSVECMag(&b);
      v12 = pSVECMagRet;
      v33 = (a_b[3].x - pSVECMagRet) * 0.5;
      scale = 1.0 / v12 * v33;
      PSVECScale(&b, &b, scale);
      PSVECAdd(ab, &b, ab);
      PSVECSubtract(a_b, &b, a_b);
      if ( v30 > (double)a_b->y )
      {
        a_b->y = v30;
        LODWORD(a_b[3].y) = 1;
      }
      if ( ab->y < (double)v30 )
      {
        ab->y = v30;
        LODWORD(ab[3].y) = 1;
      }
      if ( (uint32_t)++j >= 3 )
        break;
    }
    --v36;
  }
  while ( v36 );
  v13 = &y;
  v37 = 3;
  do
  {
    if ( *((uint32_t *)v13 + 3) )
    {
      if ( !pObj->se_ck_fall_38B && *v13 < -50.0 )
      {
        se_id_fall = pObj->se_id_fall_388;
        pObj->se_ck_fall_38B = 1;
        if ( se_id_fall != 0xFF )
          SndCall(se_id_fall, pObj->se_no_fall_389, &pObj->pos_94, pObj->em_id_fall_38A, 0, 0);
        eff_id_fall = pObj->eff_id_fall_396;
        if ( eff_id_fall != 0xFF )
        {
          est_id_fall = pObj->est_id_fall_397;
          if ( est_id_fall != 0xFF )
            EstSet_0(pObj, 0xFFFFFFFF, 0, 0, eff_id_fall, est_id_fall, ESP_CORE_FLAG_NONE, 0, pObj, 0);
        }
        EffectEspDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId_39C, pObj, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId_39C, pObj);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, pObj->EffKindId_39C, pObj);
      }
      vec3 = (Vec *)(v13 + 0xFFFFFFFF);
      if ( (uint8_t)(pObj->fall_type_38C - 2) > 1u )
      {
        vec3->x = (fRand0_1() * 0.2000000029802322 + 0.5) * vec3->x;
        *v13 = -((fRand0_1() * 0.2000000029802322 + 0.5) * *v13);
        v18 = fRand0_1() * 0.2000000029802322 + 0.5;
      }
      else
      {
        vec3->x = (fRand0_1() * 0.2000000029802322 + 0.4000000059604645) * vec3->x;
        *v13 = -((fRand0_1() * 0.1000000014901161 + 0.300000011920929) * *v13);
        v18 = fRand0_1() * 0.2000000029802322 + 0.4000000059604645;
      }
      v13[1] = v18 * v13[1];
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
    --v37;
  }
  while ( v37 );
  pObj->spd_34C[0].x = x;
  pObj->spd_34C[0].y = y;
  pObj->spd_34C[0].z = z;
  pObj->spd_34C[1] = vec6;
  pObj->spd_34C[2] = vec8;
  PSVECSubtract(&a, &vec5, &unit);
  PSVECSubtract(vec7, &vec5, &src);
  PSVECCrossProduct(&unit, &src, &axb);
  PSVECCrossProduct(&axb, &unit, &src);
  v19 = 0.0;
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    src.z = 0.0;
    src.y = 0.0;
    src.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &src);
    v19 = 0.0;
  }
  if ( v19 == axb.x && v19 == axb.y && v19 == axb.z )
  {
    axb.z = v19;
    axb.y = v19;
    axb.x = v19;
  }
  else
  {
    PSVECNormalize(&axb, &axb);
    v19 = 0.0;
  }
  if ( v19 == unit.x && v19 == unit.y && v19 == unit.z )
  {
    unit.z = v19;
    unit.y = v19;
    unit.x = v19;
  }
  else
  {
    PSVECNormalize(&unit, &unit);
  }
  pObj->mat_C[0][0] = src.x;
  pObj->mat_C[1][0] = src.y;
  pObj->mat_C[2][0] = src.z;
  pObj->mat_C[0][1] = axb.x;
  pObj->mat_C[1][1] = axb.y;
  pObj->mat_C[2][1] = axb.z;
  pObj->mat_C[0][2] = unit.x;
  pObj->mat_C[1][2] = unit.y;
  pObj->mat_C[2][2] = unit.z;
  PSVECScale(&vec4 + 3 * pObj->fall_type_38C, &b, -1.0);
  TransMatrix(pObj->mat_C, &a);
  PSMTXMultVec(pObj->mat_C, &b, &b);
  TransMatrix(pObj->mat_C, &b);
  y2 = y;
  x2 = x;
  z2 = z;
  v23 = b.y;
  v24 = vec6.x;
  v25 = b.z;
  v26 = vec6.y;
  pObj->pos_94.x = b.x;
  v27 = vec6.z;
  pObj->pos_94.y = v23;
  v28 = vec8.x;
  v29 = vec8.y;
  pObj->pos_94.z = v25;
  v31 = v27 * v27 + v26 * v26 + v24 * v24 + z2 * z2 + y2 * y2 + x2 * x2 + v28 * v28 + v29 * v29 + vec8.z * vec8.z;
  if ( v31 < 25.0 )
  {
    pObj->pos_94.x = pObj->mat_C[0][3];
    pObj->pos_94.y = pObj->mat_C[1][3];
    pObj->pos_94.z = pObj->mat_C[2][3];
    Matrix2AxisAngle(pObj->mat_C, &pObj->ang_A0);
    *(uint32_t *)&pObj->r_no_0_FC = 0x101;
  }
  cModel::partsWorldCalc(pObj);
}

//======================================================================
// cObjSpear::setParent
// FO: 0x00323EE0 | RVA: 0x00324AE0 | VA: 0x00724AE0 | address: VERIFIED
// 1.1.0 FO: 0x00324DD0 | RVA: 0x003259D0 | VA: 0x007259D0 | code: same
// called by: plboatSetSpear
// call: __thiscall
//======================================================================
void cObjSpear::setParent(cObjSpear *this, cEm *pEm, uint32_t oya_parts, uint32_t mode)
{
  this->oya_parts_348 = oya_parts;
  this->pEm_oya_344 = pEm;
  if ( mode )
    this->Be_flg_32C |= 1u;
  else
    this->Be_flg_32C &= ~1u;
  *(uint32_t *)&this->r_no_0_FC = 0x301;
}

//======================================================================
// cObjSpear::setFall
// FO: 0x00323F40 | RVA: 0x00324B40 | VA: 0x00724B40 | address: VERIFIED
// 1.1.0 FO: 0x00324E30 | RVA: 0x00325A30 | VA: 0x00725A30 | code: same
// called by: obj1b_R1_Parent
// call: __thiscall
//======================================================================
void cObjSpear::setFall(cObjSpear *this, uint8_t type, Vec *pSpd)
{
  double v3;
  int v5;
  float atan2fRet;
  float v7;
  float rad;
  float atan2fRet2;
  float v10;
  float rad2;
  float v12;
  Vec dst;
  float m[3][4];

  v3 = 0.0;
  v5 = 0;
  this->Motion_1D8.fcvDataPtr_0 = 0;
  while ( pSpd )
  {
    if ( v5 == 1 )
    {
      if ( v3 != pSpd->x || v3 != pSpd->z )
      {
        atan2fRet = atan2f(pSpd->z, pSpd->x);
        v3 = atan2fRet;
      }
      v7 = v3;
      rad = v7 + 1.570796370506287;
      PSMTXRotRad(m, 0x79, rad);
      PSMTXMultVec(m, pSpd, &dst);
      this->spd_34C[1] = dst;
      v3 = 0.0;
LABEL_10:
      if ( v3 != pSpd->x || v3 != pSpd->z )
      {
        atan2fRet2 = atan2f(pSpd->z, pSpd->x);
        v3 = atan2fRet2;
      }
      v10 = v3;
      rad2 = v10 - 1.570796370506287;
      PSMTXRotRad(m, 0x79, rad2);
      PSMTXMultVec(m, pSpd, &dst);
      this->spd_34C[v5].x = dst.x;
      this->mat_C[0x34][3 * v5 + 1] = dst.y;
      this->spd_34C[v5].z = dst.z;
      v3 = 0.0;
      goto LABEL_14;
    }
    if ( v5 == 2 )
      goto LABEL_10;
    this->spd_34C[v5].x = pSpd->x;
    this->mat_C[0x34][3 * v5 + 1] = pSpd->y;
    this->spd_34C[v5].z = pSpd->z;
LABEL_14:
    if ( (uint32_t)++v5 >= 3 )
      goto LABEL_17;
  }
  this->spd_34C[v5].x = fRand1_1() * 10.0;
  v12 = fRand1_1() * 10.0 + 50.0;
  this->mat_C[0x34][3 * v5 + 1] = v12;
  this->spd_34C[v5].z = fRand1_1() * 10.0;
LABEL_17:
  this->fall_type_38C = type;
  this->pEm_oya_344 = 0;
  this->pos_94.x = this->mat_C[0][3];
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
  Matrix2AxisAngle(this->mat_C, &this->ang_A0);
  *(uint32_t *)&this->r_no_0_FC = 0x401;
}

//======================================================================
// cObjSpear::setThrow
// FO: 0x003241F0 | RVA: 0x00324DF0 | VA: 0x00724DF0 | address: VERIFIED
// 1.1.0 FO: 0x003250E0 | RVA: 0x00325CE0 | VA: 0x00725CE0 | code: same
// called by: plboatSpearThrow
// call: __thiscall
//======================================================================
void cObjSpear::setThrow(cObjSpear *this, Vec *pSpd)
{
  Vec *p_throw_v;
  float y;
  float z;
  float src2;
  float sqrtfRet;
  float atan2fRet;
  float atan2fRet2;
  Vec src;

  p_throw_v = &this->throw_v_370;
  if ( pSpd )
  {
    p_throw_v->x = pSpd->x;
    this->throw_v_370.y = pSpd->y;
    this->throw_v_370.z = pSpd->z;
  }
  else
  {
    src.x = 0.0;
    src.y = 0.0;
    src.z = 1000.0;
    PSMTXMultVecSR(this->mat_C, &src, &this->throw_v_370);
  }
  src2 = src.z * src.z + src.x * src.x;
  sqrtfRet = SQRTF(src2);
  atan2fRet = atan2f(sqrtfRet, src.y);
  this->ang_A0.x = -atan2fRet;
  atan2fRet2 = atan2f(this->throw_v_370.z, p_throw_v->x);
  this->ang_A0.y = atan2fRet2;
  this->ang_A0.z = 0.0;
  this->pos_94.x = this->mat_C[0][3];
  this->pos_94.y = this->mat_C[1][3];
  this->pos_94.z = this->mat_C[2][3];
  y = this->pos_94.y;
  z = this->pos_94.z;
  this->pos_old_110.x = this->pos_94.x;
  this->pos_old_110.y = y;
  this->pos_old_110.z = z;
  RotMatrix(this->mat_C, &this->ang_A0);
  TransMatrix(this->mat_C, &this->pos_94);
  this->pEm_oya_344 = 0;
  *(uint32_t *)&this->r_no_0_FC = 0x501;
}

//======================================================================
// cObjSpear::setLost
// FO: 0x00324370 | RVA: 0x00324F70 | VA: 0x00724F70 | address: VERIFIED
// 1.1.0 FO: 0x00325260 | RVA: 0x00325E60 | VA: 0x00725E60 | code: same
// called by: pl0f_R1_BossMove, pl0f_plboat_R2_BossDie, pl0f_plboat_R2_FallWater, pl0f_plboat_R2_Guard, pl0f_plboat_R2_Move, pl0f_plboat_R2_SpearSet, pl0f_plboat_R2_SpearSet2
// call: __thiscall
//======================================================================
void cObjSpear::setLost(cObjSpear *this)
{
  *(uint32_t *)&this->r_no_0_FC = 0x201;
}

//======================================================================
// cObjSpear::setSeFall
// FO: 0x00324380 | RVA: 0x00324F80 | VA: 0x00724F80 | address: VERIFIED
// 1.1.0 FO: 0x00325270 | RVA: 0x00325E70 | VA: 0x00725E70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjSpear::setSeFall(cObjSpear *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_fall_388 = se_id;
  this->se_no_fall_389 = se_no;
  this->em_id_fall_38A = em_id;
  this->se_ck_fall_38B = 0;
}

//======================================================================
// cObjSpear::setSeDamage
// FO: 0x003243C0 | RVA: 0x00324FC0 | VA: 0x00724FC0 | address: VERIFIED
// 1.1.0 FO: 0x003252B0 | RVA: 0x00325EB0 | VA: 0x00725EB0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjSpear::setSeDamage(cObjSpear *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_dm_390 = se_id;
  this->se_no_dm_391 = se_no;
  this->em_id_dm_392 = em_id;
}

//======================================================================
// cObjSpear::setSeHit
// FO: 0x003243F0 | RVA: 0x00324FF0 | VA: 0x00724FF0 | address: VERIFIED
// 1.1.0 FO: 0x003252E0 | RVA: 0x00325EE0 | VA: 0x00725EE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjSpear::setSeHit(cObjSpear *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_hit_38D = se_id;
  this->se_no_hit_38E = se_no;
  this->em_id_hit_38F = em_id;
}

//======================================================================
// cObjSpear::setSeThrow
// FO: 0x00324420 | RVA: 0x00325020 | VA: 0x00725020 | address: VERIFIED
// 1.1.0 FO: 0x00325310 | RVA: 0x00325F10 | VA: 0x00725F10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjSpear::setSeThrow(cObjSpear *this, uint8_t se_id, uint8_t se_no, uint8_t em_id)
{
  this->se_id_throw_393 = se_id;
  this->se_no_throw_394 = se_no;
  this->em_id_throw_395 = em_id;
}

//======================================================================
// cObjSpear::setEffFall
// FO: 0x00324450 | RVA: 0x00325050 | VA: 0x00725050 | address: VERIFIED
// 1.1.0 FO: 0x00325340 | RVA: 0x00325F40 | VA: 0x00725F40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjSpear::setEffFall(cObjSpear *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_fall_396 = eff_id;
  this->est_id_fall_397 = est_id;
}

//======================================================================
// cObjSpear::setEffDamage
// FO: 0x00324470 | RVA: 0x00325070 | VA: 0x00725070 | address: VERIFIED
// 1.1.0 FO: 0x00325360 | RVA: 0x00325F60 | VA: 0x00725F60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjSpear::setEffDamage(cObjSpear *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_dm_39A = eff_id;
  this->est_id_dm_39B = est_id;
}

//======================================================================
// cObjSpear::setEffHit
// FO: 0x00324490 | RVA: 0x00325090 | VA: 0x00725090 | address: VERIFIED
// 1.1.0 FO: 0x00325380 | RVA: 0x00325F80 | VA: 0x00725F80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjSpear::setEffHit(cObjSpear *this, uint8_t eff_id, uint8_t est_id)
{
  this->eff_id_hit_398 = eff_id;
  this->est_id_hit_399 = est_id;
}

//======================================================================
// cObjSpear::setEffAlways
// FO: 0x003244B0 | RVA: 0x003250B0 | VA: 0x007250B0 | address: VERIFIED
// 1.1.0 FO: 0x003253A0 | RVA: 0x00325FA0 | VA: 0x00725FA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObjSpear::setEffAlways(cObjSpear *this, uint8_t eff_id, uint8_t est_id)
{
  EstSet_0(this, 0xFFFFFFFF, 0, 0, eff_id, est_id, ESP_CORE_FLAG_NONE, this->EffKindId_39C, this, 0);
}

//======================================================================
// obj1b_R1_Parent
// FO: 0x003244F0 | RVA: 0x003250F0 | VA: 0x007250F0 | address: VERIFIED
// 1.1.0 FO: 0x003253E0 | RVA: 0x00325FE0 | VA: 0x00725FE0 | code: same
// called by: obj1bHitCk
//======================================================================
void obj1b_R1_Parent(cObjSpear *pObj)
{
  cEm *pEm_oya;
  float *mat;
  cParts *PartsPtr;
  double v4;
  float *p_Lost_wait;
  Vec unit;
  Vec vec2;
  Vec src;
  float ab[3][4];

  pEm_oya = pObj->pEm_oya_344;
  mat = pObj->mat_C[0];
  RotMatrix(pObj->mat_C, &pObj->ang_A0);
  TransMatrix(pObj->mat_C, &pObj->pos_94);
  ScaleMatrix(pObj->mat_C, &pObj->scale_AC);
  if ( pEm_oya && pEm_oya->childParts_F4 )
  {
    PartsPtr = cModel::getPartsPtr(pEm_oya, pObj->oya_parts_348);
    PSMTXConcat(PartsPtr->mat_C, (const float (*)[4])mat, ab);
    if ( (pObj->Be_flg_32C & 1) == 0 )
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
    ScaleMatrix((float (*)[4])mat, &pObj->scale_AC);
  }
  if ( pObj->Motion_1D8.fcvDataPtr_0 )
  {
    pObj->Motion_1D8.Mot_flag_44 |= 0x40000000u;
    MotionMove(pObj, 0);
  }
  else
  {
    cModel::partsMatCalc(pObj);
  }
  cModel::partsWorldCalc(pObj);
  v4 = 0.0;
  p_Lost_wait = &pObj->Lost_wait_380;
  if ( pObj->Lost_wait_380 > 0.0 )
  {
    *p_Lost_wait = *p_Lost_wait - pG->deltaTime_70;
    if ( FixedFrame::operator==(p_Lost_wait, 0) )
    {
      cObjSpear::setFall(pObj, 0, 0);
      return;
    }
    v4 = 0.0;
  }
  if ( pEm_oya && pEm_oya->id_100 == EM_DEL_LAGO && v4 < pObj->Eff_timer_384 )
  {
    pObj->Eff_timer_384 = pObj->Eff_timer_384 - pG->deltaTime_70;
    if ( !((int)pObj->Eff_timer_384 % 2) )
    {
      src.x = v4;
      src.y = v4;
      src.z = v4;
      PSMTXMultVec((const float (*)[4])mat, &src, &src);
      EstSet_0(0, 0xFFFFFFFF, &src, 0, 0x27u, 0xBu, ESP_CORE_FLAG_NONE, 0, 0, 0);
    }
  }
}

//======================================================================
// obj1bHitCk
// FO: 0x00324930 | RVA: 0x00325530 | VA: 0x00725530 | address: VERIFIED
// 1.1.0 FO: 0x00325820 | RVA: 0x00326420 | VA: 0x00726420 | code: same
// called by: obj1b_R1_Throw
// call: BOOL __usercall obj1bHitCk@<eax>(cObjSpear *pObj@<esi>)
//======================================================================
BOOL obj1bHitCk(cObjSpear *pObj)
{
  Vec *p_pos;
  cEm *em;
  int16_t v3;
  int idx2;
  cParts *PartsPtr;
  uint32_t v6;
  double v7;
  float dist;
  uint32_t attr;
  Vec *p_pos_old;
  uint32_t v12;
  float src2;
  Vec pCross;
  Vec pNorm;
  Vec b;
  TARGET_WK pTbl;
  float inv[3][4];

  p_pos = &pObj->pos_94;
  if ( !GetWepTargetList2(&pObj->pos_old_110, &pObj->pos_94, &pTbl, 1u, &pCross, &pNorm, &attr, 0x15u, 0) )
    return 0;
  em = pTbl.em_0;
  dist = pTbl.yarare_4->len_28;
  p_pos_old = &pTbl.em_0->pos_old_110;
  src2 = *(float *)&pTbl.yarare_4;
  cDmgInfo::set_0(&pTbl.em_0->m_DmgInfo_328, 0, 0xAu, 0x15u, &pTbl.em_0->pos_old_110, dist, pTbl.yarare_4);
  if ( (*(uint16_t *)(LODWORD(src2) + 0x24) & 0x4000) != 0 )
  {
    v3 = *(uint16_t *)(LODWORD(src2) + 0x26);
    if ( v3 )
    {
      idx2 = v3 - 1;
      v12 = idx2;
    }
    else
    {
      v12 = 0;
      idx2 = 0;
    }
    PartsPtr = cModel::getPartsPtr(em, idx2);
    PSMTXInverse(PartsPtr->mat_C, inv);
    PSMTXMultVec(inv, (const Vec *)(LODWORD(src2) + 0xC), &pObj->pos_94);
    if ( 0.0 == p_pos->x && 0.0 == pObj->pos_94.y && 0.0 == pObj->pos_94.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&pObj->pos_94, &b);
    }
    PSVECScale(&b, &b, -50.0);
    PSVECAdd(&pObj->pos_94, &b, &pObj->pos_94);
    src2 = pObj->pos_94.z * pObj->pos_94.z + p_pos->x * p_pos->x;
    src2 = SQRTF(src2);
    src2 = atan2f(src2, -pObj->pos_94.y);
    pObj->ang_A0.x = -src2;
    src2 = atan2f(-pObj->pos_94.z, -p_pos->x);
    v6 = v12;
    pObj->ang_A0.y = src2;
    v7 = 0.0;
  }
  else
  {
    v7 = 0.0;
    v6 = 0;
    p_pos->x = 0.0;
    pObj->pos_94.y = 0.0;
    pObj->pos_94.z = 0.0;
    pObj->ang_A0.x = 0.0;
    pObj->ang_A0.y = 0.0;
  }
  pObj->ang_A0.z = v7;
  pObj->scale_AC.x = 1.5;
  pObj->scale_AC.y = 1.5;
  pObj->scale_AC.z = 1.5;
  pObj->Be_flg_32C &= ~1u;
  pObj->pEm_oya_344 = em;
  pObj->oya_parts_348 = v6;
  *(uint32_t *)&pObj->r_no_0_FC = 0x301;
  obj1b_R1_Parent(pObj);
  if ( em->id_100 == EM_DEL_LAGO )
  {
    PSVECSubtract(&em->pos_94, p_pos_old, &b);
    bzero(&inv[1][1], 0x1Cu);
    *(Vec *)&inv[1][2] = b;
    BYTE2(inv[1][1]) = 1;
    EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x27u, 0, ESP_CORE_FLAG_NONE, 0, pObj, (const ESPSEQ_CONTROL *)&inv[1][1]);
    EstSet_0(pObj, 0xFFFFFFFF, 0, 0, 0x27u, 5u, ESP_CORE_FLAG_NONE, 0, pObj, 0);
    SndCall(8u, 4u, &pObj->pos_old_110, em->id_100, 0, 0);
    pObj->Eff_timer_384 = 600.0;
    pObj->Eff_timer_384 = 1.0 - pG->deltaTime_70 + 600.0;
  }
  pObj->Lost_wait_380 = 1800.0;
  pObj->Lost_wait_380 = 1.0 - pG->deltaTime_70 + 1800.0;
  return 1;
}

//======================================================================
// obj1b_R1_Throw
// FO: 0x00324D80 | RVA: 0x00325980 | VA: 0x00725980 | address: VERIFIED
// 1.1.0 FO: 0x00325C70 | RVA: 0x00326870 | VA: 0x00726870 | code: same
// called by: nobody found
//======================================================================
void obj1b_R1_Throw(cObjSpear *pObj)
{
  double v1;
  uint8_t se_id_throw;
  uint8_t se_no_throw;
  Vec *p_pos;
  float y;
  float z;
  double Ret2;
  float pos_z;
  float Ret;
  float src;
  Vec pCross;
  Vec pOfs;
  Vec a_b;

  if ( pObj->r_no_2_FE )
  {
    if ( pObj->r_no_2_FE != 1 )
      goto LABEL_12;
  }
  else
  {
    pObj->Timer_330 = 0.0;
    pObj->Timer2_334 = 60.0;
    pObj->Timer2_334 = 1.0 - pG->deltaTime_70 + 60.0;
    ++pObj->r_no_2_FE;
  }
  if ( pObj->Timer_330 <= 0.0 )
  {
    pObj->Timer_330 = 4.0;
    v1 = 0.0;
    pObj->Timer_330 = 1.0 - pG->deltaTime_70 + 4.0;
    se_id_throw = pObj->se_id_throw_393;
    if ( se_id_throw != 0xFF )
    {
      se_no_throw = pObj->se_no_throw_394;
      if ( se_no_throw != 0xFF )
      {
        SndCall(se_id_throw, se_no_throw, &pObj->pos_94, pObj->em_id_throw_395, 0, 0);
        v1 = 0.0;
      }
    }
  }
  else
  {
    v1 = 0.0;
    pObj->Timer_330 = pObj->Timer_330 - pG->deltaTime_70;
  }
  if ( v1 >= pObj->Timer2_334 )
  {
    *(uint32_t *)&pObj->r_no_0_FC = 0x201;
    return;
  }
  pObj->Timer2_334 = pObj->Timer2_334 - pG->deltaTime_70;
LABEL_12:
  p_pos = &pObj->pos_94;
  pObj->throw_v_370.y = pObj->throw_v_370.y - 15.0;
  PSVECAdd(&pObj->pos_94, &pObj->throw_v_370, &pObj->pos_94);
  if ( cSatMgr::hitCheck(&EatMgr, &pObj->pos_old_110, &pObj->pos_94, &pCross, 0, (SAT_TYPE)0, 0) )
  {
    y = pCross.y;
    z = pCross.z;
    p_pos->x = pCross.x;
    pObj->pos_94.y = y;
    pObj->pos_94.z = z;
    SndCall(6u, 1u, &pObj->pos_94, 0, 0, 0);
    *(uint32_t *)&pObj->r_no_0_FC = 0x101;
    return;
  }
  PSVECSubtract(&pObj->pos_94, &pObj->pos_old_110, &a_b);
  src = a_b.z * a_b.z + a_b.x * a_b.x;
  src = SQRTF(src);
  src = atan2f(src, a_b.y);
  pObj->ang_A0.x = -src;
  src = atan2f(a_b.z, a_b.x);
  pObj->ang_A0.y = src;
  pObj->ang_A0.z = 0.0;
  RotMatrix(pObj->mat_C, &pObj->ang_A0);
  TransMatrix(pObj->mat_C, &pObj->pos_94);
  cModel::partsWorldCalc(pObj);
  if ( GetWaterHeight(&pObj->pos_94, &Ret) )
  {
    Ret2 = Ret;
    if ( Ret - 3000.0 < pObj->pos_94.y )
    {
      if ( obj1bHitCk(pObj) )
        return;
      Ret2 = Ret;
    }
    if ( pObj->pos_old_110.y > Ret2 && pObj->pos_94.y < Ret2 )
    {
      pos_z = pObj->pos_94.z;
      pOfs.x = p_pos->x;
      pOfs.y = Ret2;
      pOfs.z = pos_z;
      EstSet_0(0, 0xFFFFFFFF, &pOfs, 0, 0xFu, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      SndCall(6u, 0, &pOfs, 0, 0, 0);
    }
  }
  else
  {
    obj1bHitCk(pObj);
  }
}

//======================================================================
// SetSpear
// FO: 0x00325170 | RVA: 0x00325D70 | VA: 0x00725D70 | address: VERIFIED
// 1.1.0 FO: 0x00326060 | RVA: 0x00326C60 | VA: 0x00726C60 | code: same
// called by: plboatSetSpear
//======================================================================
cObjSpear *SetSpear(cModelData *bin, uint32_t tpl, Vec *pPos, Vec *pAng)
{
  cObjSpear *objSpear;
  Vec vec2;
  Vec vec3;

  objSpear = (cObjSpear *)cManager_cObj_::create(&ObjMgr, 0x1B);
  if ( !objSpear )
    return 0;
  if ( pPos )
    objSpear->pos_94 = *pPos;
  if ( pAng )
    objSpear->ang_A0 = *pAng;
  if ( !cModel::modelInit(objSpear, bin, tpl) )
  {
    cLog::err_nullsubver(0, 0, "SetObj1b() modelInit() failed.");
    cObjMgr::destroy(&ObjMgr, objSpear);
    return 0;
  }
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 3000.0;
  vec3.y = 3000.0;
  objSpear->atari_2B4.m_flag_1A &= 0xFCFFu;
  vec3.z = 0.0;
  cLightInfo::init2(&objSpear->LightInfo_164, 0, 1, &vec2, &vec3, 4u);
  objSpear->Be_flg_32C = 0;
  objSpear->Lost_wait_380 = 0.0;
  objSpear->Eff_timer_384 = 0.0;
  objSpear->pAtk_37C = 0;
  *(uint32_t *)&objSpear->se_id_fall_388 = 0xFFFF;
  *(uint32_t *)&objSpear->fall_type_38C = 0xFFFF00;
  *(uint32_t *)&objSpear->se_id_dm_390 = 0xFF00FFFF;
  *(uint32_t *)&objSpear->se_no_throw_394 = 0xFFFF00FF;
  *(uint32_t *)&objSpear->eff_id_hit_398 = 0xFFFFFFFF;
  objSpear->EffKindId_39C = 0x32;
  *(uint32_t *)&objSpear->r_no_0_FC = 1;
  RotMatrix(objSpear->mat_C, &objSpear->ang_A0);
  TransMatrix(objSpear->mat_C, &objSpear->pos_94);
  ScaleMatrix(objSpear->mat_C, &objSpear->scale_AC);
  cModel::partsMatCalc(objSpear);
  cModel::partsWorldCalc(objSpear);
  return objSpear;
}

