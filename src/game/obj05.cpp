// game/obj05.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x00267E30 .. 0x00268BE0

#include "bio4.h"

//======================================================================
// cObj05::move
// FO: 0x00267E30 | RVA: 0x00268A30 | VA: 0x00668A30 | address: VERIFIED
// 1.1.0 FO: 0x002680A0 | RVA: 0x00268CA0 | VA: 0x00668CA0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObj05::move(cObj05 *this)
{
  uint16_t Col_max_cnt_380; // dx
  int Life_time_38A; // ecx
  double v4; // st6
  double v5; // st5
  double v6; // st4
  double v7; // st3
  double v8; // rtt
  double v9; // st3
  double v10; // st4
  int Col_start_a_35F; // eax
  double v12; // st6
  int Life_max_388; // eax
  double Col_r_360; // st6
  cModelInfo *pModelInfo_15C; // eax
  cModelInfo *v16; // edx
  cModelInfo *v17; // ecx
  double v18; // st6
  int Kaboom_spd_39D; // ecx
  int Kaboom_pow_39C; // eax
  int v21; // edx
  int Kaboom_rnd_39E; // ecx
  double v23; // st7
  bool v24; // zf
  int Kaboom_rot_39F; // edx
  cParts *childParts_F4; // esi
  double v27; // st7
  double v28; // st7
  double v29; // st7
  double v30; // st7
  double v31; // st7
  double v32; // st7
  double v33; // st7
  float *p_x; // ebx
  double v35; // st7
  float x; // ecx
  uint32_t Tool_flg_38C; // eax
  float y; // edx
  float z; // ecx
  double v40; // st6
  double v41; // st7
  bool v42; // c0
  bool v43; // c3
  double v44; // st7
  double v45; // st7
  unsigned int nParts_102; // ecx
  Vec *a3; // [esp+18h] [ebp-ACh] BYREF
  float v48; // [esp+1Ch] [ebp-A8h]
  float v49; // [esp+20h] [ebp-A4h]
  float scale; // [esp+24h] [ebp-A0h]
  double v51; // [esp+28h] [ebp-9Ch]
  float Pt_hit_size_3A8; // [esp+30h] [ebp-94h]
  float v53; // [esp+34h] [ebp-90h]
  int Col_g_364; // [esp+38h] [ebp-8Ch]
  Vec v55; // [esp+3Ch] [ebp-88h] BYREF
  Vec pos0; // [esp+48h] [ebp-7Ch] BYREF
  Vec pCross; // [esp+54h] [ebp-70h] BYREF
  Vec src; // [esp+60h] [ebp-64h] BYREF
  Vec b; // [esp+6Ch] [ebp-58h] BYREF
  Vec ab; // [esp+78h] [ebp-4Ch] BYREF
  Vec a; // [esp+84h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+90h] [ebp-34h] BYREF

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
  Col_max_cnt_380 = this->Col_max_cnt_380;
  Life_time_38A = this->Life_time_38A;
  LODWORD(Pt_hit_size_3A8) = Col_max_cnt_380;
  Col_g_364 = Life_time_38A;
  if ( Life_time_38A <= Col_max_cnt_380 << 6 )
  {
    if ( Col_max_cnt_380 )
    {
      Col_start_a_35F = this->Col_start_a_35F;
      *(float *)&Col_g_364 = (double)Col_g_364 * 0.015625;
      *(float *)&Col_g_364 = *(float *)&Col_g_364 / (double)SLODWORD(Pt_hit_size_3A8);
      v12 = *(float *)&Col_g_364;
      Col_g_364 = Col_start_a_35F;
      this->Col_a_36C = v12 * (double)Col_start_a_35F;
    }
  }
  else if ( Life_time_38A >= (Col_max_cnt_380 + this->Col_start_cnt_382) << 6 )
  {
    *(float *)&Col_g_364 = this->Col_d_r_370 * this->Col_r_360;
    v4 = *(float *)&Col_g_364;
    this->Col_r_360 = *(float *)&Col_g_364;
    *(float *)&Col_g_364 = this->Col_d_g_374 * this->Col_g_364;
    v5 = *(float *)&Col_g_364;
    this->Col_g_364 = *(float *)&Col_g_364;
    *(float *)&Col_g_364 = this->Col_d_b_378 * this->Col_b_368;
    v6 = *(float *)&Col_g_364;
    this->Col_b_368 = *(float *)&Col_g_364;
    *(float *)&Col_g_364 = this->Col_d_a_37C * this->Col_a_36C;
    v7 = *(float *)&Col_g_364;
    this->Col_a_36C = *(float *)&Col_g_364;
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
  Life_max_388 = this->Life_max_388;
  if ( (_WORD)Life_max_388 && this->Life_time_38A >= Life_max_388 << 6 )
  {
LABEL_15:
    cObjMgr::destroy(&ObjMgr, this);
    return;
  }
  Col_g_364 = (int)(pG->deltaTime_70 * 64.0);
  this->Life_time_38A += Col_g_364;
  Col_r_360 = this->Col_r_360;
  Col_g_364 = HIWORD(v53) | 0xC00;
  pModelInfo_15C = this->pModelInfo_15C;
  Col_g_364 = (int)Col_r_360;
  pModelInfo_15C->color_8C.r = (int)Col_r_360;
  v16 = this->pModelInfo_15C;
  Col_g_364 = (int)this->Col_g_364;
  v16->color_8C.g = Col_g_364;
  v17 = this->pModelInfo_15C;
  Col_g_364 = (int)this->Col_b_368;
  v17->color_8C.b = Col_g_364;
  this->pModelInfo_15C->color_8C.a = 0xFF;
  this->invisible_factor_154 = this->Col_a_36C * 0.003921568859368563;
  this->scale_AC.y = this->Size_base_y_34C * this->Size_mul_350;
  *(float *)&Col_g_364 = this->Size_base_x_348 * this->Size_mul_350;
  v18 = *(float *)&Col_g_364;
  this->scale_AC.x = *(float *)&Col_g_364;
  this->scale_AC.z = v18;
  Kaboom_spd_39D = this->Kaboom_spd_39D;
  Col_g_364 = this->Life_time_38A;
  Kaboom_pow_39C = this->Kaboom_pow_39C;
  v21 = 2 * Kaboom_spd_39D + 1;
  Kaboom_rnd_39E = this->Kaboom_rnd_39E;
  *(float *)&Col_g_364 = 0.015625 * (double)Col_g_364;
  v23 = *(float *)&Col_g_364;
  Col_g_364 = Kaboom_pow_39C;
  v49 = (v23 + 1.0) * (double)v21 + 1.0;
  scale = (double)Kaboom_pow_39C * 4096.0 / v49;
  v24 = this->nParts_102 == 0;
  Kaboom_rot_39F = this->Kaboom_rot_39F;
  childParts_F4 = this->childParts_F4;
  v48 = (double)Kaboom_rnd_39E * 0.03125;
  *(float *)&Col_g_364 = 0.0;
  v53 = (double)Kaboom_rot_39F * 0.004999999888241291;
  if ( !v24 )
  {
    do
    {
      if ( !LODWORD(childParts_F4->unionStart_128.x) )
      {
        PSVECAdd(&this->pos_94, &this->Kaboom_pos_390, &ab);
        PSVECSubtract(&childParts_F4->world_70, &ab, &ab);
        v27 = PSVECMag(&ab);
        if ( v49 > v27 || this->Kaboom_spd_39D == 0xFF )
        {
          LODWORD(childParts_F4->unionStart_128.x) = 1;
          if ( 0.0 == ab.x && 0.0 == ab.y && 0.0 == ab.z )
            ab.y = 1.0;
          PSVECNormalize(&ab, (Vec *)&childParts_F4->unionStart_128.y);
          PSVECScale((const Vec *)&childParts_F4->unionStart_128.y, (Vec *)&childParts_F4->unionStart_128.y, scale);
          v51 = v48 * scale;
          v28 = fRandSeed1_1(&this->Rand_seed_3B8);
          childParts_F4->unionStart_128.y = v28 * v51 + childParts_F4->unionStart_128.y;
          v29 = fRandSeed1_1(&this->Rand_seed_3B8);
          childParts_F4->unionStart_128.z = v29 * v51 + childParts_F4->unionStart_128.z;
          v30 = fRandSeed1_1(&this->Rand_seed_3B8);
          childParts_F4->field_134.x = v30 * v51 + childParts_F4->field_134.x;
          v31 = fRandSeed1_1(&this->Rand_seed_3B8);
          childParts_F4->field_134.y = v31 * v53;
          v32 = fRandSeed1_1(&this->Rand_seed_3B8);
          childParts_F4->field_134.z = v32 * v53;
          v33 = fRandSeed1_1(&this->Rand_seed_3B8);
          childParts_F4->cloth_Lp_dist_140 = v33 * v53;
        }
      }
      if ( LODWORD(childParts_F4->unionStart_128.x) != 1 )
        goto LABEL_48;
      PSMTXInverse(childParts_F4->pParent_6C->mat_C, inv);
      PSMTXMultVecSR(inv, (const Vec *)&childParts_F4->unionStart_128.y, &src);
      b = src;
      PSVECScale(&src, &b, pG->deltaTime_70);
      PSVECAdd(&childParts_F4->pos_94, &b, &childParts_F4->pos_94);
      PSVECScale(
        (const Vec *)&childParts_F4->unionStart_128.y,
        (Vec *)&childParts_F4->unionStart_128.y,
        this->Kaboom_d_spd_3A4);
      childParts_F4->unionStart_128.z = pG->deltaTime_70 * this->Kaboom_gravity_3A0 + childParts_F4->unionStart_128.z;
      PSVECScale((const Vec *)&childParts_F4->field_134.y, &b, pG->deltaTime_70);
      p_x = &childParts_F4->ang_A0.x;
      PSVECAdd(&childParts_F4->ang_A0, &b, &childParts_F4->ang_A0);
      childParts_F4->ang_A0.x = LIMIT_ANGLE(childParts_F4->ang_A0.x);
      childParts_F4->ang_A0.y = LIMIT_ANGLE(childParts_F4->ang_A0.y);
      v35 = LIMIT_ANGLE(childParts_F4->ang_A0.z);
      x = childParts_F4->world_70.x;
      childParts_F4->ang_A0.z = v35;
      pos0.x = x;
      pos0.y = childParts_F4->world_70.y;
      pos0.z = childParts_F4->world_70.z;
      PSMTXMultVec(childParts_F4->pParent_6C->mat_C, &childParts_F4->pos_94, &childParts_F4->world_70);
      Tool_flg_38C = this->Tool_flg_38C;
      if ( (Tool_flg_38C & 2) != 0 )
      {
        if ( cSatMgr::hitCheck(&SatMgr, &pos0, &childParts_F4->world_70, &pCross, &a, (SAT_TYPE)0, 0) )
        {
          y = pCross.y;
          childParts_F4->world_70.x = pCross.x;
          z = pCross.z;
          childParts_F4->world_70.y = y;
          childParts_F4->world_70.z = z;
          PSVECAdd(&a, &childParts_F4->world_70, &childParts_F4->world_70);
          Pt_hit_size_3A8 = RootSumSquare3((Vec *)&childParts_F4->unionStart_128.y);
          a.x = -a.x;
          a.y = -a.y;
          a.z = -a.z;
          C_VECReflect((Vec *)&childParts_F4->unionStart_128.y, &a, &v55);
          Pt_hit_size_3A8 = this->RefRate_3AC.x * Pt_hit_size_3A8;
          PSVECScale(&v55, (Vec *)&childParts_F4->unionStart_128.y, Pt_hit_size_3A8);
          PSVECScale((const Vec *)&childParts_F4->field_134.y, (Vec *)&childParts_F4->field_134.y, -0.80000001);
LABEL_41:
          PSMTXMultVec(inv, &childParts_F4->world_70, &childParts_F4->pos_94);
          if ( PSVECMag((const Vec *)&childParts_F4->unionStart_128.y) < 15.0 )
          {
            if ( (this->Tool_flg_38C & 8) == 0 )
              goto LABEL_47;
            *((float *)&v51 + 1) = *p_x + 1.570796370506287;
            v45 = *((float *)&v51 + 1);
            if ( *((float *)&v51 + 1) < 0.0 )
              v45 = -v45;
            Pt_hit_size_3A8 = v45;
            if ( Pt_hit_size_3A8 > 0.4000000059604645 )
            {
              *p_x = LIMIT_ANGLE(*p_x);
              childParts_F4->ang_A0.y = LIMIT_ANGLE(childParts_F4->ang_A0.y);
              childParts_F4->ang_A0.z = LIMIT_ANGLE(childParts_F4->ang_A0.z);
              *p_x = *p_x + 1.570796370506287;
              PSVECScale((const Vec *)&childParts_F4->field_134.y, (Vec *)&childParts_F4->field_134.y, -0.69999999);
              *((float *)&v51 + 1) = childParts_F4->ang_A0.y;
              PSVECScale(&childParts_F4->ang_A0, &childParts_F4->ang_A0, 0.80000001);
              childParts_F4->ang_A0.y = *((float *)&v51 + 1);
              *p_x = *p_x - 1.570796370506287;
            }
            else
            {
LABEL_47:
              LODWORD(childParts_F4->unionStart_128.x) = 2;
            }
          }
        }
      }
      else if ( (Tool_flg_38C & 1) != 0 )
      {
        *((float *)&v51 + 1) = cSatMgr::getFloor(&EatMgr, &childParts_F4->world_70, &a3, 600.0, 100000.0, 0);
        Pt_hit_size_3A8 = (float)this->Pt_hit_size_3A8;
        v40 = Pt_hit_size_3A8;
        v41 = childParts_F4->world_70.y - Pt_hit_size_3A8;
        v42 = *((float *)&v51 + 1) < v41;
        v43 = *((float *)&v51 + 1) == v41;
        v44 = *((float *)&v51 + 1);
        if ( !v42 && !v43 )
        {
          childParts_F4->unionStart_128.y = this->RefRate_3AC.x * childParts_F4->unionStart_128.y;
          childParts_F4->unionStart_128.z = -this->RefRate_3AC.y * childParts_F4->unionStart_128.z;
          childParts_F4->field_134.x = this->RefRate_3AC.x * childParts_F4->field_134.x;
          childParts_F4->world_70.y = v44 + v40;
          PSVECScale((const Vec *)&childParts_F4->field_134.y, (Vec *)&childParts_F4->field_134.y, 0.80000001);
          if ( (this->Tool_flg_38C & 8) != 0 )
          {
            *p_x = LIMIT_ANGLE(*p_x);
            childParts_F4->ang_A0.y = LIMIT_ANGLE(childParts_F4->ang_A0.y);
            childParts_F4->ang_A0.z = LIMIT_ANGLE(childParts_F4->ang_A0.z);
            *p_x = *p_x + 1.570796370506287;
            PSVECScale((const Vec *)&childParts_F4->field_134.y, (Vec *)&childParts_F4->field_134.y, -0.89999998);
            *((float *)&v51 + 1) = childParts_F4->ang_A0.y;
            PSVECScale(&childParts_F4->ang_A0, &childParts_F4->ang_A0, 0.55000001);
            childParts_F4->ang_A0.y = *((float *)&v51 + 1);
            *p_x = *p_x - 1.570796370506287;
          }
          goto LABEL_41;
        }
      }
LABEL_48:
      nParts_102 = this->nParts_102;
      childParts_F4 = childParts_F4->nextParts_F4;
      ++Col_g_364;
    }
    while ( Col_g_364 < nParts_102 );
  }
  this->matUpdate(this);
}

//======================================================================
// Efm05RotMatrix
// FO: 0x00268BE0 | RVA: 0x002697E0 | VA: 0x006697E0 | address: VERIFIED
// 1.1.0 FO: 0x00268E50 | RVA: 0x00269A50 | VA: 0x00669A50 | code: same
// called by: EfmSetObj05
//======================================================================
void __cdecl Efm05RotMatrix(cObj *pObj, Mtx pMat)
{
  float b[12]; // [esp+Ch] [ebp-34h] BYREF

  PSMTXMultVec(pMat, &pObj->pos_94, &pObj->pos_94);
  RotMatrix((float (*)[4])b, &pObj->ang_A0);
  PSMTXConcat(pMat, (const float (*)[4])b, (float (*)[4])b);
  Matrix2AxisAngle((float (*)[4])b, &pObj->ang_A0);
  b[3] = 0.0;
  b[7] = 0.0;
  b[0xB] = 0.0;
  PSMTXMultVec((const float (*)[4])b, (const Vec *)&pObj[1].l_mat_3C[2][2], (Vec *)&pObj[1].l_mat_3C[2][2]);
}

