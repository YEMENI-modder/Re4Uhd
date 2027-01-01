// game/esp4e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x001FD530 .. 0x006FC850

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802FCC = 1.5707964; // weak | EXE VA 0x00C01FCC (1.1.0: 0x00C02FCC) VERIFIED
float flt_85804C; // weak | EXE VA 0x00C547CC (1.1.0: 0x00C5804C) VERIFIED

//======================================================================
// cEsp4e::cEsp4e
// FO: 0x001FD530 | RVA: 0x001FE130 | VA: 0x005FE130 | address: VERIFIED
// 1.1.0 FO: 0x001FD660 | RVA: 0x001FE260 | VA: 0x005FE260 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp4e *cEsp4e::cEsp4e(cEsp4e *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp4e::`vftable';
  return this;
}

//======================================================================
// cEsp4e::move
// FO: 0x001FD560 | RVA: 0x001FE160 | VA: 0x005FE160 | address: VERIFIED
// 1.1.0 FO: 0x001FD690 | RVA: 0x001FE290 | VA: 0x005FE290 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEsp4e::move(cEsp4e *this)
{
  float y;
  Vec *p_m_Pos;
  float x;
  float v5;
  float z;
  _Cloth *pCl;
  cParts *pParts;
  uint32_t v9;
  Vec *p_pSpd;
  double v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float rand_ratio;
  float time;
  float v18;
  float pow2;
  int pow;
  float time2;
  int time_plus2;
  float v23;
  uint32_t h;
  float v25;
  float limitAngleRet;
  float rad;
  float scale;
  Vec ang;
  Vec dst;
  Vec b;
  float src[3][4];

  y = this->m_Pos_34.y;
  p_m_Pos = &this->m_Pos_34;
  b.z = this->m_Pos_34.z;
  x = this->m_Pos_34.x;
  b.y = y;
  if ( cEsp::CommonMove(this) )
  {
    v5 = b.y;
    z = b.z;
    p_m_Pos->x = x;
    p_m_Pos->y = v5;
    p_m_Pos->z = z;
    pCl = this->m_Free.pCl;
    if ( pCl )
    {
      pParts = this->m_pParts_2C;
      if ( pParts != pEffParentWorld )
      {
        PSMTXMultVec(pParts->mat_C, p_m_Pos, &dst);
        low_RotMatrix(src, &this->m_Ang_5C);
        PSMTXConcat(this->m_pParts_2C->mat_C, src, src);
        Matrix2AxisAngle(src, &ang);
        Cloth::SetPosAng(pCl, ang, dst);
      }
      PSVECScale(&this->m_Speed_40, &b, 0.1);
      RotMatrix(src, &this->m_Ang_5C);
      PSMTXInverse(src, src);
      PSMTXMultVec(src, &b, &b);
      pCl->color_68.r = (int)this->m_Col_r_8C;
      pCl->color_68.g = (int)this->m_Col_g_90;
      pCl->color_68.b = (int)this->m_Col_b_94;
      pCl->color_68.a = (int)this->m_Col_a_98;
      Cloth::calcSpeed(pCl, 0.98000002);
      Cloth::move(pCl);
      Cloth::calcNormal(pCl);
      rand_ratio = this->m_Free.rand_ratio;
      v25 = this->m_Free.wind_time_plus + this->m_Free.wind_time;
      this->m_Free.wind_time = v25;
      limitAngleRet = LIMIT_ANGLE(v25);
      this->m_Free.wind_time = limitAngleRet;
      v11 = SINF(limitAngleRet) * this->m_Free.wind_range_pow;
      rad = this->m_Free.wind_time * 0.300000011920929;
      scale = SINF(rad) * v11 + 1.0;
      time_plus2 = this->m_Free.time_plus2;
      pow = this->m_Free.pow;
      this->m_Free.time = (double)this->m_Free.time_plus * 0.009999999776482582 + this->m_Free.time;
      this->m_Free.time2 = 0.009999999776482582 * (double)time_plus2 + this->m_Free.time2;
      v15 = this->m_Free.range / (double)pCl->divV_3;
      v23 = this->m_Free.range2 / (double)pCl->divH_2;
      v14 = (double)pow * 0.02500000037252903;
      v13 = 0.02500000037252903 * (double)this->m_Free.pow2;
      PSVECScale(&b, &b, scale);
      time = this->m_Free.time;
      this->m_Free.time = LIMIT_ANGLE(time);
      this->m_Free.time2 = LIMIT_ANGLE(this->m_Free.time2);
      h = 0;
      if ( pCl->divV_3 )
      {
        *(double *)&ang.y = v15 * rand_ratio;
        do
        {
          v12 = SINF(time) * v14;
          v9 = 0;
          time = fRand0_1() * *(double *)&ang.y + v15 + time;
          time2 = this->m_Free.time2;
          if ( pCl->divH_2 )
          {
            *(double *)&dst.y = v23 * rand_ratio;
            do
            {
              v18 = SINF(time2) * v13;
              time2 = fRand0_1() * *(double *)&dst.y + v23 + time2;
              pow2 = (v18 + v12) * scale + scale * this->m_Free.offset;
              Cloth::disturbance(pCl, v9, h, pow2);
              p_pSpd = &pCl->pSpd_18[v9 + h * pCl->divH_2];
              PSVECAdd(p_pSpd, &b, p_pSpd);
              ++v9;
            }
            while ( v9 < pCl->divH_2 );
          }
          ++h;
        }
        while ( h < pCl->divV_3 );
      }
    }
  }
}

//======================================================================
// cEsp4e::Destruct
// FO: 0x001FDA80 | RVA: 0x001FE680 | VA: 0x005FE680 | address: VERIFIED
// 1.1.0 FO: 0x001FDBB0 | RVA: 0x001FE7B0 | VA: 0x005FE7B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEsp4e::Destruct(cEsp4e *this)
{
  _Cloth *pCl;

  pCl = this->m_Free.pCl;
  if ( pCl )
    Cloth::Destroy(pCl);
}

//======================================================================
// cEsp4e::SetFreeWork
// FO: 0x001FDAB0 | RVA: 0x001FE6B0 | VA: 0x005FE6B0 | address: VERIFIED
// 1.1.0 FO: 0x001FDBE0 | RVA: 0x001FE7E0 | VA: 0x005FE7E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEsp4e::SetFreeWork(cEsp4e *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  ESP4E_WK *p_m_Free;
  int w_num;
  int h_num;
  double v8;
  double v9;
  float w_gap;
  GXTlutObj *p_TlobjC;
  BOOL clothTexSetUpRet;
  float h_gap;
  uint32_t *pTexData;
  float v15;
  float v16;

  p_m_Free = &this->m_Free;
  if ( EspGetTplAddr(this->m_Tex_id_16, (uint32_t *)&pTexData) )
  {
    if ( PullCloth(&this->m_Free.pCl) )
    {
      clothTexSetUpRet = ClothTexSetUp((uint8_t *)pTexData, &this->m_Free.TobjC, 0, &this->m_Free.TlobjC);
      w_num = (int)(this->m_Size_base_x_74 / 200.0 * 36.0);
      h_num = (int)(this->m_Size_base_y_78 / 200.0 * 24.0);
      v16 = pSeq->Vec0_D8.x * 0.1000000014901161 + 1.0;
      v15 = 0.1000000014901161 * pSeq->Vec0_D8.y + 1.0;
      v8 = v16;
      if ( 0.0 == v16 )
      {
        v16 = 0.001;
        v8 = 0.001f;
      }
      v9 = v15;
      if ( v15 == 0.0 )
      {
        v15 = 0.001;
        v9 = 0.001f;
      }
      if ( w_num < 2 )
        w_num = 2;
      if ( h_num < 2 )
        h_num = 2;
      if ( w_num > 0x64 )
        LOBYTE(w_num) = 0x64;
      if ( h_num > 0x32 )
        LOBYTE(h_num) = 0x32;
      if ( clothTexSetUpRet )
        p_TlobjC = &this->m_Free.TlobjC;
      else
        p_TlobjC = 0;
      h_gap = v9 * 2.14329453071561;
      w_gap = v8;
      Cloth::Set(
        p_m_Free->pCl,
        this->m_Ang_5C,
        this->m_Pos_34,
        w_num,
        h_num,
        w_gap,
        h_gap,
        60.857143,
        &this->m_Free.TobjC,
        0,
        p_TlobjC,
        (pSeq->Tool_flg_8 & 1) == 0);
      if ( pSeq->Blend_type_C2 )
        p_m_Free->pCl->blendMode_74 = 1;
      this->m_Free.time_plus = pSeq->Work8[0];
      this->m_Free.pow = pSeq->Work8[1];
      this->m_Free.time_plus2 = pSeq->Work8[2];
      this->m_Free.pow2 = pSeq->Work8[3];
      p_m_Free->range = (double)(pSeq->Work32[0] + 1) * 0.5;
      p_m_Free->range2 = 0.5 * (double)(pSeq->Work32[1] + 1);
      p_m_Free->offset = (double)pSeq->Work32[2] * 0.02500000037252903;
      p_m_Free->wind_time_plus = (double)(pSeq->hitType_FC + 1) * 0.002499999944120646;
      p_m_Free->wind_range_pow = (double)(pSeq->estCall_FD + 1) * 0.07000000029802322;
      p_m_Free->rand_ratio = (double)(pSeq->seType_FD + 1) * 0.2000000029802322;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ESP4e : init invalid.");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP4e : tex init invalid.");
    return 0;
  }
}

//======================================================================
// Esp4e_Create
// FO: 0x001FDDF0 | RVA: 0x001FE9F0 | VA: 0x005FE9F0 | address: VERIFIED
// 1.1.0 FO: 0x001FDF20 | RVA: 0x001FEB20 | VA: 0x005FEB20 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *Esp4e_Create()
{
  cEsp *esp;
  cEsp *esp2;

  esp = cEsp::operator_new();
  esp2 = esp;
  if ( !esp )
    return 0;
  cEsp::cEsp(esp);
  esp2->__vftable = &cEsp4e::`vftable';
  return esp2;
}

//======================================================================
// cEsp4e::cEsp4e_dtor
// FO: 0x001FDE30 | RVA: 0x001FEA30 | VA: 0x005FEA30 | address: VERIFIED
// 1.1.0 FO: 0x001FDF60 | RVA: 0x001FEB60 | VA: 0x005FEB60 | code: same
// GameCube name: cEsp4e::~cEsp4e
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp4e *cEsp4e::cEsp4e_dtor(cEsp4e *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp4e::GetpFreeWork
// FO: 0x001FDE60 | RVA: 0x001FEA60 | VA: 0x005FEA60 | address: VERIFIED
// 1.1.0 FO: 0x001FDF90 | RVA: 0x001FEB90 | VA: 0x005FEB90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
ESP4E_WK *cEsp4e::GetpFreeWork(cEsp4e *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_85804C_plusPi_6FD450
// FO: 0x006FC850 | RVA: 0x006FD450 | VA: 0x00AFD450 | address: VERIFIED
// 1.1.0 FO: 0x006FDBA0 | RVA: 0x006FE7A0 | VA: 0x00AFE7A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85804C_plusPi_6FD450()
{
  flt_85804C = flt_802FCC + 3.141592741012573;
}

