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
void __cdecl Efm04RotMatrix(cObj *pObj, Mtx pMat)
{
  Mtx b; // [esp+8h] [ebp-34h] BYREF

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
//======================================================================
void __thiscall cObj04::move(cObj04 *this)
{
  cModel *pMod_39C; // eax
  cParts *pParts_3A4; // eax
  uint8_t Release_time_3A8; // cl
  cModel *v5; // eax
  float y; // edx
  float z; // eax
  long double D_speed_33C; // st7
  long double v9; // st7
  double v10; // st7
  uint16_t Col_max_cnt_390; // dx
  float v12; // ecx
  double v13; // st7
  double v14; // st6
  double v15; // st5
  double v16; // st4
  double v17; // rtt
  double v18; // st4
  double v19; // st5
  int Col_start_a_36F; // eax
  double v21; // st7
  int Life_max_398; // eax
  double Col_r_370; // st7
  cModelInfo *pModelInfo_15C; // eax
  cModelInfo *v25; // edx
  cModelInfo *v26; // ecx
  double v27; // st7
  uint32_t Tool_flg_3AC; // eax
  float v29; // ecx
  float v30; // edx
  Vec *p_speed_104; // edi
  double v32; // st7
  double v33; // st6
  double v34; // st7
  bool v35; // c0
  bool v36; // c3
  double v37; // st7
  cParts *v38; // eax
  float scale; // [esp+8h] [ebp-5Ch]
  Vec *a3; // [esp+18h] [ebp-4Ch] BYREF
  int Col_g_374; // [esp+1Ch] [ebp-48h]
  int v42; // [esp+20h] [ebp-44h]
  Vec src; // [esp+24h] [ebp-40h] BYREF
  Vec v44; // [esp+30h] [ebp-34h] BYREF
  Vec pCross; // [esp+3Ch] [ebp-28h] BYREF
  Vec a; // [esp+48h] [ebp-1Ch] BYREF
  Vec b; // [esp+54h] [ebp-10h] BYREF

  pMod_39C = this->pMod_39C;
  if ( pMod_39C && ((pMod_39C->be_flag_4 & 0x201) != 1 || pMod_39C->guid_F8 != this->Guid_pMod_3A0) )
  {
    cObjMgr::destroy(&ObjMgr, this);
    return;
  }
  if ( (this->LightInfo_164.Flag_51 & 3) == 2 )
    cLightInfo::updateMatrix(&this->LightInfo_164, this);
  if ( (this->Tool_flg_3AC & 8) != 0 )
    MotionMove(this, 0);
  pParts_3A4 = this->pParts_3A4;
  if ( pParts_3A4 != pEffParentWorld )
  {
    Release_time_3A8 = this->Release_time_3A8;
    if ( Release_time_3A8 != 0xFF && this->Life_time_39A >= Release_time_3A8 << 6 )
    {
      Efm04RotMatrix(this, pParts_3A4->mat_C);
      this->pParts_3A4 = (cParts *)pEffParentWorld;
    }
  }
  if ( this->pParts_3A4 != pEffParentWorld )
  {
    v5 = this->pMod_39C;
    if ( v5 )
    {
      if ( (v5->be_flag_4 & 2) != 0 )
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
    D_speed_33C = this->D_speed_33C;
    if ( D_speed_33C <= 0.001 )
    {
      v9 = D_speed_33C / pG->deltaTime_70;
    }
    else
    {
      *(float *)&v42 = pow(D_speed_33C, pG->deltaTime_70);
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
  Col_max_cnt_390 = this->Col_max_cnt_390;
  LODWORD(v12) = this->Life_time_39A;
  Col_g_374 = Col_max_cnt_390;
  *(float *)&v42 = v12;
  if ( SLODWORD(v12) <= Col_max_cnt_390 << 6 )
  {
    if ( Col_max_cnt_390 )
    {
      Col_start_a_36F = this->Col_start_a_36F;
      *(float *)&v42 = (double)v42 * 0.015625;
      *(float *)&Col_g_374 = *(float *)&v42 / (double)Col_g_374;
      v21 = *(float *)&Col_g_374;
      Col_g_374 = Col_start_a_36F;
      this->Col_a_37C = v21 * (double)Col_start_a_36F;
    }
  }
  else if ( SLODWORD(v12) >= (Col_max_cnt_390 + this->Col_start_cnt_392) << 6 )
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
  Life_max_398 = this->Life_max_398;
  if ( (_WORD)Life_max_398 && this->Life_time_39A >= Life_max_398 << 6 )
  {
LABEL_39:
    cObjMgr::destroy(&ObjMgr, this);
    return;
  }
  Col_g_374 = (int)(pG->deltaTime_70 * 64.0);
  this->Life_time_39A += Col_g_374;
  Col_r_370 = this->Col_r_370;
  Col_g_374 = HIWORD(v42) | 0xC00;
  pModelInfo_15C = this->pModelInfo_15C;
  Col_g_374 = (int)Col_r_370;
  pModelInfo_15C->color_8C.r = (int)Col_r_370;
  v25 = this->pModelInfo_15C;
  Col_g_374 = (int)this->Col_g_374;
  v25->color_8C.g = Col_g_374;
  v26 = this->pModelInfo_15C;
  Col_g_374 = (int)this->Col_b_378;
  v26->color_8C.b = Col_g_374;
  this->pModelInfo_15C->color_8C.a = 0xFF;
  this->invisible_factor_154 = this->Col_a_37C * 0.003921568859368563;
  this->scale_AC.y = this->Size_base_y_35C * this->Size_mul_360;
  *(float *)&Col_g_374 = this->Size_base_x_358 * this->Size_mul_360;
  v27 = *(float *)&Col_g_374;
  this->scale_AC.x = *(float *)&Col_g_374;
  this->scale_AC.z = v27;
  if ( (this->Flg_3AA & 1) == 0 )
  {
    Tool_flg_3AC = this->Tool_flg_3AC;
    if ( (Tool_flg_3AC & 2) != 0 )
    {
      if ( cSatMgr::hitCheck(&SatMgr, &this->pos_old_110, &this->pos_94, &pCross, &a, (SAT_TYPE)0, 0) )
      {
        v29 = pCross.y;
        v30 = pCross.z;
        this->pos_94.x = pCross.x;
        this->pos_94.y = v29;
        this->pos_94.z = v30;
        PSVECAdd(&a, &this->pos_94, &this->pos_94);
        p_speed_104 = &this->speed_104;
        *(float *)&Col_g_374 = RootSumSquare3(&this->speed_104);
        v44.x = -a.x;
        v44.y = -a.y;
        v44.z = -a.z;
        C_VECReflect(&this->speed_104, &v44, &src);
        *(float *)&Col_g_374 = this->RefRate_3B4.y * *(float *)&Col_g_374;
        PSVECScale(&src, &this->speed_104, *(float *)&Col_g_374);
        v32 = -0.80000001;
        goto LABEL_55;
      }
    }
    else if ( (Tool_flg_3AC & 1) != 0 )
    {
      *(float *)&v42 = cSatMgr::getFloor(&EatMgr, &this->pos_94, &a3, 600.0, 100000.0, 0);
      Col_g_374 = this->Pt_hit_size_3B0;
      v33 = *(float *)&Col_g_374;
      v34 = this->pos_94.y - *(float *)&Col_g_374;
      v35 = *(float *)&v42 < v34;
      v36 = *(float *)&v42 == v34;
      v37 = *(float *)&v42;
      if ( !v35 && !v36 )
      {
        p_speed_104 = &this->speed_104;
        this->speed_104.x = this->speed_104.x * this->RefRate_3B4.x;
        this->speed_104.y = -this->RefRate_3B4.y * this->speed_104.y;
        this->speed_104.z = this->speed_104.z * this->RefRate_3B4.x;
        this->pos_94.y = v37 + v33;
        v32 = obj04_gnd_ratio_654;
LABEL_55:
        scale = v32;
        PSVECScale(&this->Ang_plus_34C, &this->Ang_plus_34C, scale);
        if ( PSVECMag(p_speed_104) < 15.0 )
        {
          PSVECScale(p_speed_104, p_speed_104, 0.0);
          PSVECScale(&this->Speed_plus_340, &this->Speed_plus_340, 0.0);
          this->Flg_3AA = 1;
        }
      }
    }
  }
  RotMatrix(this->mat_C, &this->ang_A0);
  TransMatrix(this->mat_C, &this->pos_94);
  ScaleMatrix(this->mat_C, &this->scale_AC);
  v38 = this->pParts_3A4;
  if ( v38 != pEffParentWorld )
    PSMTXConcat(v38->mat_C, this->mat_C, this->mat_C);
  cModel::partsWorldCalc(this);
}
// 865F5C: using guessed type float obj04_gnd_ratio_654;

