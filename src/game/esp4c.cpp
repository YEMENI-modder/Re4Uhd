// game/esp4c.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x001FCDE0 .. 0x006FC810

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802F4C = 1.5707964; // weak | EXE VA 0x00C01F4C (1.1.0: 0x00C02F4C) VERIFIED
float flt_858044; // weak | EXE VA 0x00C547C4 (1.1.0: 0x00C58044) VERIFIED

//======================================================================
// cEsp4c::cEsp4c
// FO: 0x001FCDE0 | RVA: 0x001FD9E0 | VA: 0x005FD9E0 | address: VERIFIED
// 1.1.0 FO: 0x001FCF10 | RVA: 0x001FDB10 | VA: 0x005FDB10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp4c *cEsp4c::cEsp4c(cEsp4c *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp4c::`vftable';
  return this;
}

//======================================================================
// cEsp4c::move
// FO: 0x001FCE10 | RVA: 0x001FDA10 | VA: 0x005FDA10 | address: VERIFIED
// 1.1.0 FO: 0x001FCF40 | RVA: 0x001FDB40 | VA: 0x005FDB40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEsp4c::move(cEsp4c *this)
{
  ESP4C_WK *p_m_Free;
  float Col_a;
  float Size_base_x;
  float Col_b;
  float Col_g;
  float Col_r;

  Col_r = this->m_Col_r_8C;
  p_m_Free = &this->m_Free;
  Col_g = this->m_Col_g_90;
  Col_b = this->m_Col_b_94;
  Col_a = this->m_Col_a_98;
  if ( cEsp::CommonMove(this) )
  {
    this->m_Col_r_8C = Col_r;
    this->m_Col_g_90 = Col_g;
    this->m_Col_b_94 = Col_b;
    this->m_Col_a_98 = Col_a;
    Estgen45SetTargetCamera(0);
    Estgen45SetTargetPos(this->m_Pos_34.x, this->m_Pos_34.z);
    if ( (this->m_Tool_flg_20 & 2) != 0 )
    {
      Estgen45SetTargetHeight(1);
      Estgen45SetHeight(this->m_Pos_34.y);
    }
    else
    {
      Estgen45SetTargetHeight(0);
    }
    Estgen45SetSizeOverWrite(1);
    Size_base_x = this->m_Size_mul_7C * this->m_Size_base_x_74;
    Estgen45SetSize(Size_base_x);
    Estgen45SetColorMul(1);
    Estgen45SetColor(
      (int)this->m_Col_r_8C,
      (int)this->m_Col_g_90,
      (int)this->m_Col_b_94,
      (int)this->m_Col_a_98,
      this->m_Col_d_r_9C,
      this->m_Col_d_g_A0,
      this->m_Col_d_b_A4,
      this->m_Col_d_a_A8);
    if ( (this->m_Tool_flg_20 & 1) != 0 )
    {
      Estgen45SetColorOverWrite(1);
      Estgen45SetParamOverWrite(1);
      Estgen45SetParam(p_m_Free);
    }
    else
    {
      Estgen45SetColorOverWrite(0);
      Estgen45SetParamOverWrite(0);
    }
  }
}

//======================================================================
// cEsp4c::SetFreeWork
// FO: 0x001FD070 | RVA: 0x001FDC70 | VA: 0x005FDC70 | address: VERIFIED
// 1.1.0 FO: 0x001FD1A0 | RVA: 0x001FDDA0 | VA: 0x005FDDA0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEsp4c::SetFreeWork(cEsp4c *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  uint8_t v5;
  uint8_t v6;
  float pSeqa;

  this->m_Free.wave_ratio_base = pSeq->seType_FD;
  v5 = pSeq->Work8[0];
  this->m_Free.Type = v5;
  if ( v5 == 2 )
  {
    pSeqa = 0.5 - (double)pSeq->Work8[1] * 0.004999999888241291;
    this->m_Free.Prm_a = pSeqa;
    if ( pSeqa > 0.5 )
      this->m_Free.Prm_a = 0.5;
    if ( this->m_Free.Prm_a < 0.0 )
      this->m_Free.Prm_a = 0.0;
    this->m_Free.Prm_dmp = 0.9900000095367432 - (double)(uint8_t)pSeq->Work8[2] * 0.001000000047497451;
  }
  this->m_Free.Spec_Tex = pSeq->Tex_id_2;
  this->m_Free.Shimmer_pow1 = pSeq->Work32[0];
  this->m_Free.Shimmer_pow2 = pSeq->Work32[1];
  this->m_Free.Refrect_type = pSeq->Work8[3];
  this->m_Free.ang = pSeq->Ang_58;
  PSVECScale(&this->m_Free.ang, &this->m_Free.ang, 0.017444445);
  if ( (pSeq->Tool_flg_8 & 0x4000) != 0 )
  {
    this->m_Free.flag |= 2u;
    v6 = this->m_Free.flag | 1;
    this->m_Free.Mask_Tex = pSeq->MaskTex_id_C5;
    this->m_Free.flag = v6;
  }
  this->move(this);
  return 1;
}

//======================================================================
// Esp4c_Create
// FO: 0x001FD210 | RVA: 0x001FDE10 | VA: 0x005FDE10 | address: VERIFIED
// 1.1.0 FO: 0x001FD340 | RVA: 0x001FDF40 | VA: 0x005FDF40 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *Esp4c_Create()
{
  cEsp *esp;
  cEsp *esp2;

  esp = cEsp::operator_new();
  esp2 = esp;
  if ( !esp )
    return 0;
  cEsp::cEsp(esp);
  esp2->__vftable = &cEsp4c::`vftable';
  return esp2;
}

//======================================================================
// cEsp4c::cEsp4c_dtor
// FO: 0x001FD250 | RVA: 0x001FDE50 | VA: 0x005FDE50 | address: VERIFIED
// 1.1.0 FO: 0x001FD380 | RVA: 0x001FDF80 | VA: 0x005FDF80 | code: same
// GameCube name: cEsp4c::~cEsp4c
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp4c *cEsp4c::cEsp4c_dtor(cEsp4c *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_858044_plusPi_6FD410
// FO: 0x006FC810 | RVA: 0x006FD410 | VA: 0x00AFD410 | address: VERIFIED
// 1.1.0 FO: 0x006FDB60 | RVA: 0x006FE760 | VA: 0x00AFE760 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858044_plusPi_6FD410()
{
  flt_858044 = flt_802F4C + 3.141592741012573;
}

