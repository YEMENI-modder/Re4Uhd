// game/esp0a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x001F0E30 .. 0x006FC430

#include "bio4.h"

// ---- Globals used only by this file ----
float RIMIT4_765 = 0.60000002; // weak | EXE VA 0x00C016A4 (1.1.0: 0x00C026A4) VERIFIED
float RIMIT3_764 = 0.89999998; // weak | EXE VA 0x00C016A8 (1.1.0: 0x00C026A8) VERIFIED
float RIMIT2_763 = 0.60000002; // weak | EXE VA 0x00C016AC (1.1.0: 0x00C026AC) VERIFIED
float RIMIT1_762 = 0.89999998; // weak | EXE VA 0x00C016B0 (1.1.0: 0x00C026B0) VERIFIED
float flt_8026B8 = 1.5707964; // weak | EXE VA 0x00C016B8 (1.1.0: 0x00C026B8) VERIFIED
float flt_857FA8; // weak | EXE VA 0x00C54728 (1.1.0: 0x00C57FA8) VERIFIED

//======================================================================
// cEsp0a::cEsp0a
// FO: 0x001F0E30 | RVA: 0x001F1A30 | VA: 0x005F1A30 | address: VERIFIED
// 1.1.0 FO: 0x001F0F60 | RVA: 0x001F1B60 | VA: 0x005F1B60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp0a *cEsp0a::cEsp0a(cEsp0a *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp0a::`vftable';
  return this;
}

//======================================================================
// cEsp0a::move
// FO: 0x001F0E60 | RVA: 0x001F1A60 | VA: 0x005F1A60 | address: VERIFIED
// 1.1.0 FO: 0x001F0F90 | RVA: 0x001F1B90 | VA: 0x005F1B90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEsp0a::move(cEsp0a *this)
{
  double v2;
  double z;
  double v4;
  bool flag;
  bool flag2;
  double v7;
  double v8;
  float pSVECDotProductRet;
  float v10;
  float v11;
  Vec a;
  Vec b;
  float m[3][4];

  if ( this->m_Free.Type )
  {
    if ( this->m_Free.Type == 1 )
    {
      PSMTXConcat(pG->Camera_74.v_mat_30, this->m_pParts_2C->mat_C, m);
      PSMTXMultVecSR(m, &this->m_Speed_40, &a);
      PSMTXMultVec(m, &this->m_Pos_34, &b);
      if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
        a.y = 1.0;
      if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
        b.y = 1.0;
      if ( 0.0 == a.x && 0.0 == a.y && (v2 = 0.0, 0.0 == a.z) )
      {
        a.z = 0.0;
        a.y = 0.0;
        a.x = 0.0;
      }
      else
      {
        PSVECNormalize(&a, &a);
        v2 = 0.0;
      }
      if ( v2 == b.x && v2 == b.y && v2 == b.z )
      {
        b.z = v2;
        b.y = v2;
        b.x = v2;
      }
      else
      {
        PSVECNormalize(&b, &b);
      }
      pSVECDotProductRet = PSVECDotProduct(&a, &b);
      z = b.z;
      v4 = -RIMIT1_762;
      flag = v4 < b.z;
      flag2 = v4 == b.z;
      v7 = pSVECDotProductRet;
      if ( flag || flag2 || -RIMIT2_763 <= v7 )
      {
        v8 = pSVECDotProductRet;
        if ( -RIMIT3_764 <= z || RIMIT4_765 >= v8 )
        {
          this->m_Col_a_98 = (float)this->m_Free.Base_alpha;
        }
        else
        {
          v11 = 1.0 - (v8 - RIMIT4_765) / (1.0 - RIMIT4_765) * (-z - RIMIT3_764) / (1.0 - RIMIT3_764);
          this->m_Col_a_98 = v11 * (double)this->m_Free.Base_alpha;
        }
      }
      else
      {
        v10 = 1.0 - (-v7 - RIMIT2_763) / (1.0 - RIMIT2_763) * (-z - RIMIT1_762) / (1.0 - RIMIT1_762);
        this->m_Col_a_98 = v10 * (double)this->m_Free.Base_alpha;
      }
    }
  }
  else
  {
    PushEsp(this);
  }
}

//======================================================================
// cEsp::cEsp_mb
// FO: 0x001F11B0 | RVA: 0x001F1DB0 | VA: 0x005F1DB0 | address: VERIFIED
// 1.1.0 FO: 0x001F12E0 | RVA: 0x001F1EE0 | VA: 0x005F1EE0 | code: same
// called by: Esp0a_Trans, Esp0e_Trans, cEsp0a::SetFreeWork
// call: __thiscall
//======================================================================
cEsp *cEsp::cEsp_mb(cEsp *this, cEsp *src)
{
  cEsp *result;
  float *v3;
  int v4;
  float *Mat;
  double v6;

  result = this;
  this->m_Eff_core_4 = src->m_Eff_core_4;
  this->m_Be_flg_14 = src->m_Be_flg_14;
  this->m_Id_15 = src->m_Id_15;
  this->m_Tex_id_16 = src->m_Tex_id_16;
  this->m_Type_17 = src->m_Type_17;
  this->m_Rno0_18 = src->m_Rno0_18;
  this->m_Rno1_19 = src->m_Rno1_19;
  this->m_Rno2_1A = src->m_Rno2_1A;
  this->m_Rno3_1B = src->m_Rno3_1B;
  this->m_Del_near_1C = src->m_Del_near_1C;
  this->m_Del_far_1E = src->m_Del_far_1E;
  this->m_Tool_flg_20 = src->m_Tool_flg_20;
  this->m_pMod_24 = src->m_pMod_24;
  this->m_Guid_pMod_28 = src->m_Guid_pMod_28;
  this->m_pParts_2C = src->m_pParts_2C;
  this->m_Parts_no_30 = src->m_Parts_no_30;
  this->m_Release_time_31 = src->m_Release_time_31;
  this->m_Flg_32 = src->m_Flg_32;
  this->m_Pos_34 = src->m_Pos_34;
  this->m_Speed_40 = src->m_Speed_40;
  this->m_D_speed_4C = src->m_D_speed_4C;
  this->m_Speed_plus_50 = src->m_Speed_plus_50;
  this->m_Ang_5C = src->m_Ang_5C;
  this->m_Ang_plus_68 = src->m_Ang_plus_68;
  this->m_Size_base_x_74 = src->m_Size_base_x_74;
  this->m_Size_base_y_78 = src->m_Size_base_y_78;
  v3 = &src->m_Mat_C4[0][2];
  this->m_Size_mul_7C = src->m_Size_mul_7C;
  v4 = 2;
  this->m_Size_plus_80 = src->m_Size_plus_80;
  this->m_D_size_plus_84 = src->m_D_size_plus_84;
  this->m_Col_start_r_88 = src->m_Col_start_r_88;
  this->m_Col_start_g_89 = src->m_Col_start_g_89;
  this->m_Col_start_b_8A = src->m_Col_start_b_8A;
  this->m_Col_start_a_8B = src->m_Col_start_a_8B;
  this->m_Col_r_8C = src->m_Col_r_8C;
  this->m_Col_g_90 = src->m_Col_g_90;
  this->m_Col_b_94 = src->m_Col_b_94;
  this->m_Col_a_98 = src->m_Col_a_98;
  this->m_Col_d_r_9C = src->m_Col_d_r_9C;
  this->m_Col_d_g_A0 = src->m_Col_d_g_A0;
  this->m_Col_d_b_A4 = src->m_Col_d_b_A4;
  this->m_Col_d_a_A8 = src->m_Col_d_a_A8;
  *(uint32_t *)this->gxBlendMode_mb_AC = *(uint32_t *)src->gxBlendMode_mb_AC;
  this->m_Col_max_cnt_B0 = src->m_Col_max_cnt_B0;
  this->m_Col_start_cnt_B2 = src->m_Col_start_cnt_B2;
  this->m_Pos_start_cnt_B4 = src->m_Pos_start_cnt_B4;
  this->m_Size_start_cnt_B6 = src->m_Size_start_cnt_B6;
  this->m_Life_max_B8 = src->m_Life_max_B8;
  this->m_Life_time_BA = src->m_Life_time_BA;
  this->m_Ptn_no_BC = src->m_Ptn_no_BC;
  this->m_Anm_rate_BD = src->m_Anm_rate_BD;
  this->m_Anm_cnt_BE = src->m_Anm_cnt_BE;
  Mat = this->m_Mat_C4[0];
  this->m_Radius_C0 = src->m_Radius_C0;
  do
  {
    v6 = *(float *)((char *)Mat + (char *)src - (char *)this);
    Mat += 6;
    Mat[-6] = v6;
    v3 += 6;
    --v4;
    Mat[-5] = v3[-7];
    Mat[-4] = v3[-6];
    Mat[-3] = v3[-5];
    Mat[-2] = v3[-4];
    Mat[-1] = v3[-3];
  }
  while ( v4 );
  this->m_Shimmer_type_F4 = src->m_Shimmer_type_F4;
  this->m_Shimmer_pow_F5 = src->m_Shimmer_pow_F5;
  this->m_MaskAnm_cnt_F6 = src->m_MaskAnm_cnt_F6;
  this->m_MaskPtn_no_F8 = src->m_MaskPtn_no_F8;
  this->m_MaskTex_id_F9 = src->m_MaskTex_id_F9;
  this->m_Blend_type_FA = src->m_Blend_type_FA;
  this->cEsp_field_FB = src->cEsp_field_FB;
  this->cEsp_field_FC = src->cEsp_field_FC;
  this->cEsp_field_100 = src->cEsp_field_100;
  this->cEsp_field_104 = src->cEsp_field_104;
  this->cEsp_field_108 = src->cEsp_field_108;
  this->cEsp_field_10C = src->cEsp_field_10C;
  return result;
}

//======================================================================
// Esp0a_Trans2
// FO: 0x001F15F0 | RVA: 0x001F21F0 | VA: 0x005F21F0 | address: VERIFIED
// 1.1.0 FO: 0x001F1720 | RVA: 0x001F2320 | VA: 0x005F2320 | code: same
// address taken by: Esp0a_Trans
//======================================================================
void Esp0a_Trans2(cEsp0a *pEsp)
{
  EspCommonTrans(pEsp);
}

//======================================================================
// cEsp0a::SetFreeWork
// FO: 0x001F1600 | RVA: 0x001F2200 | VA: 0x005F2200 | address: VERIFIED
// 1.1.0 FO: 0x001F1730 | RVA: 0x001F2330 | VA: 0x005F2330 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEsp0a::SetFreeWork(cEsp0a *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  cEspSeqTbl *espSeqTbl;
  uint8_t v4;
  bool flag;
  BOOL result;
  uint32_t v8;
  cEsp *ppEsp;

  espSeqTbl = pSeq;
  v4 = pSeq->Work8[2];
  this->m_Free.Type = v4;
  this->m_Free.Base_alpha = this->m_Col_start_a_8B;
  if ( v4 )
  {
    flag = v4 == 1;
    result = 1;
    if ( flag )
    {
      this->m_Tool_flg_20 |= 0x400u;
      this->m_Flg_32 |= 2u;
    }
  }
  else
  {
    v8 = 0;
    if ( PullEsp(&ppEsp, 0) )
    {
      cEsp::cEsp_mb(ppEsp, this);
      ppEsp->m_Id_15 = 0;
      do
      {
        if ( PullEsp((cEsp **)&pSeq, 0) )
        {
          cEsp::cEsp_mb((cEsp *)pSeq, ppEsp);
          pSeq->Speed_plus_40.z = 0.0;
          pSeq->Speed_plus_40.y = 0.0;
          pSeq->Speed_plus_40.x = 0.0;
          pSeq->R_ang_plus_7C.y = 0.0;
          *(float *)&pSeq->Col_start_r_9C = 1.0;
          pSeq->Col_d_r_A0 = 1.0;
          pSeq->Col_d_g_A4 = 1.0;
          pSeq->Col_d_b_A8 = 1.0;
          pSeq->Col_max_cnt_B0 = 0;
          pSeq->Col_start_cnt_B2 = 0;
          pSeq->Pos_start_cnt_B4 = 0;
          pSeq->Size_start_cnt_B6 = 0;
          pSeq->Life_time_BA = 0;
          pSeq->Life_max_B8 = espSeqTbl->Work8[0];
        }
        if ( !cEsp::CommonMove(ppEsp) )
          break;
        ++v8;
      }
      while ( v8 < 0x32 );
      if ( (ppEsp->m_Be_flg_14 & 1) != 0 )
        PushEsp(ppEsp);
    }
    return 1;
  }
  return result;
}

//======================================================================
// Esp0a_Create
// FO: 0x001F17C0 | RVA: 0x001F23C0 | VA: 0x005F23C0 | address: VERIFIED
// 1.1.0 FO: 0x001F18F0 | RVA: 0x001F24F0 | VA: 0x005F24F0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *Esp0a_Create()
{
  cEsp *esp;
  cEsp *esp2;

  esp = cEsp::operator_new();
  esp2 = esp;
  if ( !esp )
    return 0;
  cEsp::cEsp(esp);
  esp2->__vftable = &cEsp0a::`vftable';
  return esp2;
}

//======================================================================
// cEsp0a::cEsp0a_dtor
// FO: 0x001F1800 | RVA: 0x001F2400 | VA: 0x005F2400 | address: VERIFIED
// 1.1.0 FO: 0x001F1930 | RVA: 0x001F2530 | VA: 0x005F2530 | code: same
// GameCube name: cEsp0a::~cEsp0a
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp0a *cEsp0a::cEsp0a_dtor(cEsp0a *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// Esp0a_Trans
// FO: 0x001F1830 | RVA: 0x001F2430 | VA: 0x005F2430 | address: VERIFIED
// 1.1.0 FO: 0x001F1960 | RVA: 0x001F2560 | VA: 0x005F2560 | code: same
// address taken by: EffSetId
//======================================================================
void Esp0a_Trans(cEsp0a *pEsp)
{
  uint32_t v1;
  double v2;
  cEsp *data2;
  float renderRadius;
  cEsp *ppEsp;
  cEsp *esp2;
  Vec dst;

  if ( pEsp->m_Free.Type == 1 )
  {
    v1 = 0;
    if ( PullEsp(&ppEsp, 0) )
    {
      cEsp::cEsp_mb(ppEsp, pEsp);
      ppEsp->m_Id_15 = 0;
      do
      {
        if ( PullEsp(&esp2, 0) )
        {
          cEsp::cEsp_mb(esp2, ppEsp);
          v2 = 0.0;
          esp2->m_Speed_40.z = 0.0;
          esp2->m_Speed_40.y = 0.0;
          esp2->m_Speed_40.x = 0.0;
          esp2->m_Size_plus_80 = 0.0;
          esp2->m_Col_d_r_9C = 1.0;
          esp2->m_Col_d_g_A0 = 1.0;
          esp2->m_Col_d_b_A4 = 1.0;
          esp2->m_Col_d_a_A8 = 1.0;
          esp2->m_Col_max_cnt_B0 = 0;
          esp2->m_Col_start_cnt_B2 = 0;
          esp2->m_Pos_start_cnt_B4 = 0;
          esp2->m_Size_start_cnt_B6 = 0;
          esp2->m_Life_max_B8 = 1;
          esp2->m_Life_time_BA = 0;
          data2 = esp2;
          if ( esp2->m_pParts_2C == pEffParentWorld )
          {
            dst = esp2->m_Pos_34;
          }
          else
          {
            PSMTXMultVec(esp2->m_pParts_2C->mat_C, &esp2->m_Pos_34, &dst);
            v2 = 0.0;
            data2 = esp2;
          }
          renderRadius = v2;
          AddOtWorldPos(data2, (OT_FUNC *)Esp0a_Trans2, &dst, 8u, renderRadius);
        }
        if ( !cEsp::CommonMove(ppEsp) )
          break;
        ++v1;
      }
      while ( v1 < 0x32 );
      if ( (ppEsp->m_Be_flg_14 & 1) != 0 )
        PushEsp(ppEsp);
    }
  }
}

//======================================================================
// cEsp0a::GetpFreeWork
// FO: 0x001F1A30 | RVA: 0x001F2630 | VA: 0x005F2630 | address: VERIFIED
// 1.1.0 FO: 0x001F1B60 | RVA: 0x001F2760 | VA: 0x005F2760 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
ESP0A_WK *cEsp0a::GetpFreeWork(cEsp0a *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_857FA8_plusPi_6FD030
// FO: 0x006FC430 | RVA: 0x006FD030 | VA: 0x00AFD030 | address: VERIFIED
// 1.1.0 FO: 0x006FD780 | RVA: 0x006FE380 | VA: 0x00AFE380 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FA8_plusPi_6FD030()
{
  flt_857FA8 = flt_8026B8 + 3.141592741012573;
}

