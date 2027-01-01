// game/obj05.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x00267E30 .. 0x00268BE0

#include "bio4.h"

//======================================================================
// cObj05::move
// FO: 0x00267E30 | RVA: 0x00268A30 | VA: 0x00668A30 | address: VERIFIED
// 1.1.0 FO: 0x002680A0 | RVA: 0x00268CA0 | VA: 0x00668CA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj05::move(cObj05 *this)
{
  uint16_t Col_max_cnt;
  int Life_time;
  double v4;
  double v5;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  int Col_start_a;
  double v12;
  int Life_max;
  double Col_r;
  cModelInfo *pModelInfo;
  cModelInfo *pModelInfo2;
  cModelInfo *pModelInfo3;
  double v18;
  int Kaboom_spd;
  int Kaboom_pow;
  int v21;
  int Kaboom_rnd;
  double v23;
  bool flag;
  int Kaboom_rot;
  cParts *childParts;
  double pSVECMagRet;
  double fRandSeed1Ret;
  double fRandSeed1Ret2;
  double fRandSeed1Ret3;
  double fRandSeed1Ret4;
  double fRandSeed1Ret5;
  double fRandSeed1Ret6;
  float *p_x;
  double limitAngleRet;
  float x;
  uint32_t Tool_flg;
  float y;
  float z;
  double Pt_hit_size;
  double v41;
  bool flag2;
  bool flag3;
  double v44;
  double v45;
  uint32_t nParts;
  Vec *vec2;
  float v48;
  float v49;
  float scale;
  double v51;
  float Pt_hit_size2;
  float v53;
  int Col_g;
  Vec vec3;
  Vec pos0;
  Vec pCross;
  Vec src;
  Vec b;
  Vec ab;
  Vec a;
  float inv[3][4];

  if ( this->Life_time_38A >= this->Size_start_cnt_386 << 6 )
  {
    this->Size_mul_350 = this->Size_plus_354 + this->Size_mul_350;
    this->Size_plus_354 = this->D_size_plus_358 * this->Size_plus_354;
    if ( this->Size_mul_350 <= 0.0 )
    {
      cObjMgr::destroy(&ObjMgr, this);
      return;
    }
  }
  PSVECAdd(&this->ang_A0, &this->Ang_plus_33C, &this->ang_A0);
  Col_max_cnt = this->Col_max_cnt_380;
  Life_time = this->Life_time_38A;
  LODWORD(Pt_hit_size2) = Col_max_cnt;
  Col_g = Life_time;
  if ( Life_time <= Col_max_cnt << 6 )
  {
    if ( Col_max_cnt )
    {
      Col_start_a = this->Col_start_a_35F;
      *(float *)&Col_g = (double)Col_g * 0.015625;
      *(float *)&Col_g = *(float *)&Col_g / (double)SLODWORD(Pt_hit_size2);
      v12 = *(float *)&Col_g;
      Col_g = Col_start_a;
      this->Col_a_36C = v12 * (double)Col_start_a;
    }
  }
  else if ( Life_time >= (Col_max_cnt + this->Col_start_cnt_382) << 6 )
  {
    *(float *)&Col_g = this->Col_d_r_370 * this->Col_r_360;
    v4 = *(float *)&Col_g;
    this->Col_r_360 = *(float *)&Col_g;
    *(float *)&Col_g = this->Col_d_g_374 * this->Col_g_364;
    v5 = *(float *)&Col_g;
    this->Col_g_364 = *(float *)&Col_g;
    *(float *)&Col_g = this->Col_d_b_378 * this->Col_b_368;
    v6 = *(float *)&Col_g;
    this->Col_b_368 = *(float *)&Col_g;
    *(float *)&Col_g = this->Col_d_a_37C * this->Col_a_36C;
    v7 = *(float *)&Col_g;
    this->Col_a_36C = *(float *)&Col_g;
    if ( v4 > 255.0 )
      this->Col_r_360 = 255.0;
    if ( v5 > 255.0 )
      this->Col_g_364 = 255.0;
    v8 = v7;
    v9 = v6;
    v10 = v8;
    if ( v9 > 255.0 )
      this->Col_b_368 = 255.0;
    if ( v10 > 255.0 )
      this->Col_a_36C = 255.0;
    if ( this->Col_a_36C < 4.0 )
      goto LABEL_15;
  }
  if ( this->ot_type_12F != 2 )
    this->ot_type_12F = this->Col_a_36C < 250.0;
  Life_max = this->Life_max_388;
  if ( (uint16_t)Life_max && this->Life_time_38A >= Life_max << 6 )
  {
LABEL_15:
    cObjMgr::destroy(&ObjMgr, this);
    return;
  }
  Col_g = (int)(pG->deltaTime_70 * 64.0);
  this->Life_time_38A += Col_g;
  Col_r = this->Col_r_360;
  Col_g = HIWORD(v53) | 0xC00;
  pModelInfo = this->pModelInfo_15C;
  Col_g = (int)Col_r;
  pModelInfo->color_8C.r = (int)Col_r;
  pModelInfo2 = this->pModelInfo_15C;
  Col_g = (int)this->Col_g_364;
  pModelInfo2->color_8C.g = Col_g;
  pModelInfo3 = this->pModelInfo_15C;
  Col_g = (int)this->Col_b_368;
  pModelInfo3->color_8C.b = Col_g;
  this->pModelInfo_15C->color_8C.a = 0xFF;
  this->invisible_factor_154 = this->Col_a_36C * 0.003921568859368563;
  this->scale_AC.y = this->Size_base_y_34C * this->Size_mul_350;
  *(float *)&Col_g = this->Size_base_x_348 * this->Size_mul_350;
  v18 = *(float *)&Col_g;
  this->scale_AC.x = *(float *)&Col_g;
  this->scale_AC.z = v18;
  Kaboom_spd = this->Kaboom_spd_39D;
  Col_g = this->Life_time_38A;
  Kaboom_pow = this->Kaboom_pow_39C;
  v21 = 2 * Kaboom_spd + 1;
  Kaboom_rnd = this->Kaboom_rnd_39E;
  *(float *)&Col_g = 0.015625 * (double)Col_g;
  v23 = *(float *)&Col_g;
  Col_g = Kaboom_pow;
  v49 = (v23 + 1.0) * (double)v21 + 1.0;
  scale = (double)Kaboom_pow * 4096.0 / v49;
  flag = this->nParts_102 == 0;
  Kaboom_rot = this->Kaboom_rot_39F;
  childParts = this->childParts_F4;
  v48 = (double)Kaboom_rnd * 0.03125;
  *(float *)&Col_g = 0.0;
  v53 = (double)Kaboom_rot * 0.004999999888241291;
  if ( !flag )
  {
    do
    {
      if ( !LODWORD(childParts->unionStart_128.x) )
      {
        PSVECAdd(&this->pos_94, &this->Kaboom_pos_390, &ab);
        PSVECSubtract(&childParts->world_70, &ab, &ab);
        pSVECMagRet = PSVECMag(&ab);
        if ( v49 > pSVECMagRet || this->Kaboom_spd_39D == 0xFF )
        {
          LODWORD(childParts->unionStart_128.x) = 1;
          if ( 0.0 == ab.x && 0.0 == ab.y && 0.0 == ab.z )
            ab.y = 1.0;
          PSVECNormalize(&ab, (Vec *)&childParts->unionStart_128.y);
          PSVECScale((const Vec *)&childParts->unionStart_128.y, (Vec *)&childParts->unionStart_128.y, scale);
          v51 = v48 * scale;
          fRandSeed1Ret = fRandSeed1_1(&this->Rand_seed_3B8);
          childParts->unionStart_128.y = fRandSeed1Ret * v51 + childParts->unionStart_128.y;
          fRandSeed1Ret2 = fRandSeed1_1(&this->Rand_seed_3B8);
          childParts->unionStart_128.z = fRandSeed1Ret2 * v51 + childParts->unionStart_128.z;
          fRandSeed1Ret3 = fRandSeed1_1(&this->Rand_seed_3B8);
          childParts->field_134.x = fRandSeed1Ret3 * v51 + childParts->field_134.x;
          fRandSeed1Ret4 = fRandSeed1_1(&this->Rand_seed_3B8);
          childParts->field_134.y = fRandSeed1Ret4 * v53;
          fRandSeed1Ret5 = fRandSeed1_1(&this->Rand_seed_3B8);
          childParts->field_134.z = fRandSeed1Ret5 * v53;
          fRandSeed1Ret6 = fRandSeed1_1(&this->Rand_seed_3B8);
          childParts->cloth_Lp_dist_140 = fRandSeed1Ret6 * v53;
        }
      }
      if ( LODWORD(childParts->unionStart_128.x) != 1 )
        goto LABEL_48;
      PSMTXInverse(childParts->pParent_6C->mat_C, inv);
      PSMTXMultVecSR(inv, (const Vec *)&childParts->unionStart_128.y, &src);
      b = src;
      PSVECScale(&src, &b, pG->deltaTime_70);
      PSVECAdd(&childParts->pos_94, &b, &childParts->pos_94);
      PSVECScale(
        (const Vec *)&childParts->unionStart_128.y,
        (Vec *)&childParts->unionStart_128.y,
        this->Kaboom_d_spd_3A4);
      childParts->unionStart_128.z = pG->deltaTime_70 * this->Kaboom_gravity_3A0 + childParts->unionStart_128.z;
      PSVECScale((const Vec *)&childParts->field_134.y, &b, pG->deltaTime_70);
      p_x = &childParts->ang_A0.x;
      PSVECAdd(&childParts->ang_A0, &b, &childParts->ang_A0);
      childParts->ang_A0.x = LIMIT_ANGLE(childParts->ang_A0.x);
      childParts->ang_A0.y = LIMIT_ANGLE(childParts->ang_A0.y);
      limitAngleRet = LIMIT_ANGLE(childParts->ang_A0.z);
      x = childParts->world_70.x;
      childParts->ang_A0.z = limitAngleRet;
      pos0.x = x;
      pos0.y = childParts->world_70.y;
      pos0.z = childParts->world_70.z;
      PSMTXMultVec(childParts->pParent_6C->mat_C, &childParts->pos_94, &childParts->world_70);
      Tool_flg = this->Tool_flg_38C;
      if ( (Tool_flg & 2) != 0 )
      {
        if ( cSatMgr::hitCheck(&SatMgr, &pos0, &childParts->world_70, &pCross, &a, (SAT_TYPE)0, 0) )
        {
          y = pCross.y;
          childParts->world_70.x = pCross.x;
          z = pCross.z;
          childParts->world_70.y = y;
          childParts->world_70.z = z;
          PSVECAdd(&a, &childParts->world_70, &childParts->world_70);
          Pt_hit_size2 = RootSumSquare3((Vec *)&childParts->unionStart_128.y);
          a.x = -a.x;
          a.y = -a.y;
          a.z = -a.z;
          C_VECReflect((Vec *)&childParts->unionStart_128.y, &a, &vec3);
          Pt_hit_size2 = this->RefRate_3AC.x * Pt_hit_size2;
          PSVECScale(&vec3, (Vec *)&childParts->unionStart_128.y, Pt_hit_size2);
          PSVECScale((const Vec *)&childParts->field_134.y, (Vec *)&childParts->field_134.y, -0.80000001);
LABEL_41:
          PSMTXMultVec(inv, &childParts->world_70, &childParts->pos_94);
          if ( PSVECMag((const Vec *)&childParts->unionStart_128.y) < 15.0 )
          {
            if ( (this->Tool_flg_38C & 8) == 0 )
              goto LABEL_47;
            *((float *)&v51 + 1) = *p_x + 1.570796370506287;
            v45 = *((float *)&v51 + 1);
            if ( *((float *)&v51 + 1) < 0.0 )
              v45 = -v45;
            Pt_hit_size2 = v45;
            if ( Pt_hit_size2 > 0.4000000059604645 )
            {
              *p_x = LIMIT_ANGLE(*p_x);
              childParts->ang_A0.y = LIMIT_ANGLE(childParts->ang_A0.y);
              childParts->ang_A0.z = LIMIT_ANGLE(childParts->ang_A0.z);
              *p_x = *p_x + 1.570796370506287;
              PSVECScale((const Vec *)&childParts->field_134.y, (Vec *)&childParts->field_134.y, -0.69999999);
              *((float *)&v51 + 1) = childParts->ang_A0.y;
              PSVECScale(&childParts->ang_A0, &childParts->ang_A0, 0.80000001);
              childParts->ang_A0.y = *((float *)&v51 + 1);
              *p_x = *p_x - 1.570796370506287;
            }
            else
            {
LABEL_47:
              LODWORD(childParts->unionStart_128.x) = 2;
            }
          }
        }
      }
      else if ( (Tool_flg & 1) != 0 )
      {
        *((float *)&v51 + 1) = cSatMgr::getFloor(&EatMgr, &childParts->world_70, &vec2, 600.0, 100000.0, 0);
        Pt_hit_size2 = (float)this->Pt_hit_size_3A8;
        Pt_hit_size = Pt_hit_size2;
        v41 = childParts->world_70.y - Pt_hit_size2;
        flag2 = *((float *)&v51 + 1) < v41;
        flag3 = *((float *)&v51 + 1) == v41;
        v44 = *((float *)&v51 + 1);
        if ( !flag2 && !flag3 )
        {
          childParts->unionStart_128.y = this->RefRate_3AC.x * childParts->unionStart_128.y;
          childParts->unionStart_128.z = -this->RefRate_3AC.y * childParts->unionStart_128.z;
          childParts->field_134.x = this->RefRate_3AC.x * childParts->field_134.x;
          childParts->world_70.y = v44 + Pt_hit_size;
          PSVECScale((const Vec *)&childParts->field_134.y, (Vec *)&childParts->field_134.y, 0.80000001);
          if ( (this->Tool_flg_38C & 8) != 0 )
          {
            *p_x = LIMIT_ANGLE(*p_x);
            childParts->ang_A0.y = LIMIT_ANGLE(childParts->ang_A0.y);
            childParts->ang_A0.z = LIMIT_ANGLE(childParts->ang_A0.z);
            *p_x = *p_x + 1.570796370506287;
            PSVECScale((const Vec *)&childParts->field_134.y, (Vec *)&childParts->field_134.y, -0.89999998);
            *((float *)&v51 + 1) = childParts->ang_A0.y;
            PSVECScale(&childParts->ang_A0, &childParts->ang_A0, 0.55000001);
            childParts->ang_A0.y = *((float *)&v51 + 1);
            *p_x = *p_x - 1.570796370506287;
          }
          goto LABEL_41;
        }
      }
LABEL_48:
      nParts = this->nParts_102;
      childParts = childParts->nextParts_F4;
      ++Col_g;
    }
    while ( Col_g < nParts );
  }
  this->matUpdate(this);
}

//======================================================================
// Efm05RotMatrix
// FO: 0x00268BE0 | RVA: 0x002697E0 | VA: 0x006697E0 | address: VERIFIED
// 1.1.0 FO: 0x00268E50 | RVA: 0x00269A50 | VA: 0x00669A50 | code: same
// called by: EfmSetObj05
//======================================================================
void Efm05RotMatrix(cObj *pObj, Mtx pMat)
{
  float b[12];

  PSMTXMultVec(pMat, &pObj->pos_94, &pObj->pos_94);
  RotMatrix((float (*)[4])b, &pObj->ang_A0);
  PSMTXConcat(pMat, (const float (*)[4])b, (float (*)[4])b);
  Matrix2AxisAngle((float (*)[4])b, &pObj->ang_A0);
  b[3] = 0.0;
  b[7] = 0.0;
  b[0xB] = 0.0;
  PSMTXMultVec((const float (*)[4])b, (const Vec *)&pObj[1].l_mat_3C[2][2], (Vec *)&pObj[1].l_mat_3C[2][2]);
}

