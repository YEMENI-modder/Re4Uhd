// game/obj04.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x00267460 .. 0x00267500

#include "bio4.h"

// ---- Globals used only by this file ----
float obj04_gnd_ratio_654; // weak | EXE VA 0x00C626DC (1.1.0: 0x00C65F5C) VERIFIED

//======================================================================
// Efm04RotMatrix
// FO: 0x00267460 | RVA: 0x00268060 | VA: 0x00668060 | address: VERIFIED
// 1.1.0 FO: 0x002676D0 | RVA: 0x002682D0 | VA: 0x006682D0 | code: same
// called by: EfmSetObj04, cObj04::move
//======================================================================
void Efm04RotMatrix(cObj *pObj, Mtx pMat)
{
  Mtx b;

  PSMTXMultVec(pMat, &pObj->pos_94, &pObj->pos_94);
  PSMTXMultVecSR(pMat, &pObj->speed_104, &pObj->speed_104);
  PSMTXMultVecSR(pMat, (const Vec *)&pObj[1].mat_C[0][2], (Vec *)&pObj[1].mat_C[0][2]);
  RotMatrix(b, &pObj->ang_A0);
  PSMTXConcat(pMat, b, b);
  Matrix2AxisAngle(b, &pObj->ang_A0);
}

//======================================================================
// cObj04::move
// FO: 0x00267500 | RVA: 0x00268100 | VA: 0x00668100 | address: VERIFIED
// 1.1.0 FO: 0x00267770 | RVA: 0x00268370 | VA: 0x00668370 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj04::move(cObj04 *this)
{
  cModel *pMod;
  cParts *pParts;
  uint8_t Release_time;
  cModel *pMod2;
  float y;
  float z;
  long double D_speed;
  long double v9;
  double v10;
  uint16_t Col_max_cnt;
  float v12;
  double v13;
  double v14;
  double v15;
  double v16;
  double v17;
  double v18;
  double v19;
  int Col_start_a;
  double v21;
  int Life_max;
  double Col_r;
  cModelInfo *pModelInfo;
  cModelInfo *pModelInfo2;
  cModelInfo *pModelInfo3;
  double v27;
  uint32_t Tool_flg;
  float v29;
  float v30;
  Vec *p_speed;
  double v32;
  double v33;
  double v34;
  bool flag;
  bool flag2;
  double v37;
  cParts *pParts2;
  float scale;
  Vec *vec2;
  int Col_g;
  int v42;
  Vec src;
  Vec vec3;
  Vec pCross;
  Vec a;
  Vec b;

  pMod = this->pMod_39C;
  if ( pMod && ((pMod->be_flag_4 & 0x201) != 1 || pMod->guid_F8 != this->Guid_pMod_3A0) )
  {
    cObjMgr::destroy(&ObjMgr, this);
    return;
  }
  if ( (this->LightInfo_164.Flag_51 & 3) == 2 )
    cLightInfo::updateMatrix(&this->LightInfo_164, this);
  if ( (this->Tool_flg_3AC & 8) != 0 )
    MotionMove(this, 0);
  pParts = this->pParts_3A4;
  if ( pParts != pEffParentWorld )
  {
    Release_time = this->Release_time_3A8;
    if ( Release_time != 0xFF && this->Life_time_39A >= Release_time << 6 )
    {
      Efm04RotMatrix(this, pParts->mat_C);
      this->pParts_3A4 = (cParts *)pEffParentWorld;
    }
  }
  if ( this->pParts_3A4 != pEffParentWorld )
  {
    pMod2 = this->pMod_39C;
    if ( pMod2 )
    {
      if ( (pMod2->be_flag_4 & 2) != 0 )
        this->be_flag_4 |= 2u;
      else
        this->be_flag_4 &= ~2u;
    }
  }
  if ( this->Life_time_39A >= this->Pos_start_cnt_394 << 6 )
  {
    y = this->pos_94.y;
    z = this->pos_94.z;
    this->pos_old_110.x = this->pos_94.x;
    this->pos_old_110.y = y;
    this->pos_old_110.z = z;
    PSVECScale(&this->speed_104, &b, pG->deltaTime_70);
    PSVECAdd(&this->pos_94, &b, &this->pos_94);
    PSVECScale(&this->Speed_plus_340, &b, pG->deltaTime_70);
    PSVECAdd(&this->speed_104, &b, &this->speed_104);
    D_speed = this->D_speed_33C;
    if ( D_speed <= 0.001 )
    {
      v9 = D_speed / pG->deltaTime_70;
    }
    else
    {
      *(float *)&v42 = pow(D_speed, pG->deltaTime_70);
      v9 = *(float *)&v42;
    }
    *(float *)&v42 = v9;
    PSVECScale(&this->speed_104, &this->speed_104, *(float *)&v42);
  }
  if ( this->Life_time_39A >= this->Size_start_cnt_396 << 6 )
  {
    this->Size_mul_360 = pG->deltaTime_70 * this->Size_plus_364 + this->Size_mul_360;
    if ( this->D_size_plus_368 <= 0.001 )
    {
      v10 = this->D_speed_33C / pG->deltaTime_70;
    }
    else
    {
      *(float *)&v42 = pow(this->D_size_plus_368, pG->deltaTime_70);
      v10 = *(float *)&v42;
    }
    this->Size_plus_364 = v10 * this->Size_plus_364;
    if ( this->Size_mul_360 <= 0.0 )
      goto LABEL_39;
  }
  PSVECScale(&this->Ang_plus_34C, &b, pG->deltaTime_70);
  PSVECAdd(&this->ang_A0, &b, &this->ang_A0);
  Col_max_cnt = this->Col_max_cnt_390;
  LODWORD(v12) = this->Life_time_39A;
  Col_g = Col_max_cnt;
  *(float *)&v42 = v12;
  if ( SLODWORD(v12) <= Col_max_cnt << 6 )
  {
    if ( Col_max_cnt )
    {
      Col_start_a = this->Col_start_a_36F;
      *(float *)&v42 = (double)v42 * 0.015625;
      *(float *)&Col_g = *(float *)&v42 / (double)Col_g;
      v21 = *(float *)&Col_g;
      Col_g = Col_start_a;
      this->Col_a_37C = v21 * (double)Col_start_a;
    }
  }
  else if ( SLODWORD(v12) >= (Col_max_cnt + this->Col_start_cnt_392) << 6 )
  {
    *(float *)&v42 = this->Col_d_r_380 * this->Col_r_370;
    v13 = *(float *)&v42;
    this->Col_r_370 = *(float *)&v42;
    *(float *)&v42 = this->Col_d_g_384 * this->Col_g_374;
    v14 = *(float *)&v42;
    this->Col_g_374 = *(float *)&v42;
    *(float *)&v42 = this->Col_d_b_388 * this->Col_b_378;
    v15 = *(float *)&v42;
    this->Col_b_378 = *(float *)&v42;
    *(float *)&v42 = this->Col_d_a_38C * this->Col_a_37C;
    v16 = *(float *)&v42;
    this->Col_a_37C = *(float *)&v42;
    if ( v13 > 255.0 )
      this->Col_r_370 = 255.0;
    if ( v14 > 255.0 )
      this->Col_g_374 = 255.0;
    v17 = v16;
    v18 = v15;
    v19 = v17;
    if ( v18 > 255.0 )
      this->Col_b_378 = 255.0;
    if ( v19 > 255.0 )
      this->Col_a_37C = 255.0;
    if ( this->Col_a_37C < 4.0 )
      goto LABEL_39;
  }
  if ( this->ot_type_12F != 2 )
    this->ot_type_12F = this->Col_a_37C < 250.0;
  Life_max = this->Life_max_398;
  if ( (uint16_t)Life_max && this->Life_time_39A >= Life_max << 6 )
  {
LABEL_39:
    cObjMgr::destroy(&ObjMgr, this);
    return;
  }
  Col_g = (int)(pG->deltaTime_70 * 64.0);
  this->Life_time_39A += Col_g;
  Col_r = this->Col_r_370;
  Col_g = HIWORD(v42) | 0xC00;
  pModelInfo = this->pModelInfo_15C;
  Col_g = (int)Col_r;
  pModelInfo->color_8C.r = (int)Col_r;
  pModelInfo2 = this->pModelInfo_15C;
  Col_g = (int)this->Col_g_374;
  pModelInfo2->color_8C.g = Col_g;
  pModelInfo3 = this->pModelInfo_15C;
  Col_g = (int)this->Col_b_378;
  pModelInfo3->color_8C.b = Col_g;
  this->pModelInfo_15C->color_8C.a = 0xFF;
  this->invisible_factor_154 = this->Col_a_37C * 0.003921568859368563;
  this->scale_AC.y = this->Size_base_y_35C * this->Size_mul_360;
  *(float *)&Col_g = this->Size_base_x_358 * this->Size_mul_360;
  v27 = *(float *)&Col_g;
  this->scale_AC.x = *(float *)&Col_g;
  this->scale_AC.z = v27;
  if ( (this->Flg_3AA & 1) == 0 )
  {
    Tool_flg = this->Tool_flg_3AC;
    if ( (Tool_flg & 2) != 0 )
    {
      if ( cSatMgr::hitCheck(&SatMgr, &this->pos_old_110, &this->pos_94, &pCross, &a, (SAT_TYPE)0, 0) )
      {
        v29 = pCross.y;
        v30 = pCross.z;
        this->pos_94.x = pCross.x;
        this->pos_94.y = v29;
        this->pos_94.z = v30;
        PSVECAdd(&a, &this->pos_94, &this->pos_94);
        p_speed = &this->speed_104;
        *(float *)&Col_g = RootSumSquare3(&this->speed_104);
        vec3.x = -a.x;
        vec3.y = -a.y;
        vec3.z = -a.z;
        C_VECReflect(&this->speed_104, &vec3, &src);
        *(float *)&Col_g = this->RefRate_3B4.y * *(float *)&Col_g;
        PSVECScale(&src, &this->speed_104, *(float *)&Col_g);
        v32 = -0.80000001;
        goto LABEL_55;
      }
    }
    else if ( (Tool_flg & 1) != 0 )
    {
      *(float *)&v42 = cSatMgr::getFloor(&EatMgr, &this->pos_94, &vec2, 600.0, 100000.0, 0);
      Col_g = this->Pt_hit_size_3B0;
      v33 = *(float *)&Col_g;
      v34 = this->pos_94.y - *(float *)&Col_g;
      flag = *(float *)&v42 < v34;
      flag2 = *(float *)&v42 == v34;
      v37 = *(float *)&v42;
      if ( !flag && !flag2 )
      {
        p_speed = &this->speed_104;
        this->speed_104.x = this->speed_104.x * this->RefRate_3B4.x;
        this->speed_104.y = -this->RefRate_3B4.y * this->speed_104.y;
        this->speed_104.z = this->speed_104.z * this->RefRate_3B4.x;
        this->pos_94.y = v37 + v33;
        v32 = obj04_gnd_ratio_654;
LABEL_55:
        scale = v32;
        PSVECScale(&this->Ang_plus_34C, &this->Ang_plus_34C, scale);
        if ( PSVECMag(p_speed) < 15.0 )
        {
          PSVECScale(p_speed, p_speed, 0.0);
          PSVECScale(&this->Speed_plus_340, &this->Speed_plus_340, 0.0);
          this->Flg_3AA = 1;
        }
      }
    }
  }
  RotMatrix(this->mat_C, &this->ang_A0);
  TransMatrix(this->mat_C, &this->pos_94);
  ScaleMatrix(this->mat_C, &this->scale_AC);
  pParts2 = this->pParts_3A4;
  if ( pParts2 != pEffParentWorld )
    PSMTXConcat(pParts2->mat_C, this->mat_C, this->mat_C);
  cModel::partsWorldCalc(this);
}

