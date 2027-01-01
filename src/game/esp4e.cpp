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
//======================================================================
cEsp4e *__thiscall cEsp4e::cEsp4e(cEsp4e *this)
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
//======================================================================
void __thiscall cEsp4e::move(cEsp4e *this)
{
  float y; // eax
  Vec *p_m_Pos_34; // ebx
  float x; // edi
  float v5; // edx
  float z; // eax
  _Cloth *pCl; // edi
  cParts *m_pParts_2C; // eax
  uint32_t v9; // ebx
  Vec *v10; // [esp+0h] [ebp-98h]
  double v11; // [esp+10h] [ebp-88h]
  float v12; // [esp+14h] [ebp-84h]
  float v13; // [esp+18h] [ebp-80h]
  float v14; // [esp+1Ch] [ebp-7Ch]
  float v15; // [esp+20h] [ebp-78h]
  float rand_ratio; // [esp+24h] [ebp-74h]
  float time; // [esp+28h] [ebp-70h]
  float v18; // [esp+2Ch] [ebp-6Ch]
  float v19; // [esp+2Ch] [ebp-6Ch]
  int pow; // [esp+30h] [ebp-68h]
  float time2; // [esp+30h] [ebp-68h]
  int time_plus2; // [esp+34h] [ebp-64h]
  float v23; // [esp+34h] [ebp-64h]
  unsigned int h; // [esp+38h] [ebp-60h]
  float v25; // [esp+3Ch] [ebp-5Ch]
  float v26; // [esp+3Ch] [ebp-5Ch]
  float v27; // [esp+3Ch] [ebp-5Ch]
  float scale; // [esp+3Ch] [ebp-5Ch]
  Vec ang; // [esp+40h] [ebp-58h] BYREF
  Vec dst; // [esp+4Ch] [ebp-4Ch] BYREF
  Vec b; // [esp+58h] [ebp-40h] BYREF
  float src[3][4]; // [esp+64h] [ebp-34h] BYREF

  y = this->m_Pos_34.y;
  p_m_Pos_34 = &this->m_Pos_34;
  b.z = this->m_Pos_34.z;
  x = this->m_Pos_34.x;
  b.y = y;
  if ( cEsp::CommonMove(this) )
  {
    v5 = b.y;
    z = b.z;
    p_m_Pos_34->x = x;
    p_m_Pos_34->y = v5;
    p_m_Pos_34->z = z;
    pCl = this->m_Free.pCl;
    if ( pCl )
    {
      m_pParts_2C = this->m_pParts_2C;
      if ( m_pParts_2C != pEffParentWorld )
      {
        PSMTXMultVec(m_pParts_2C->mat_C, p_m_Pos_34, &dst);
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
      v26 = LIMIT_ANGLE(v25);
      this->m_Free.wind_time = v26;
      v11 = SINF(v26) * this->m_Free.wind_range_pow;
      v27 = this->m_Free.wind_time * 0.300000011920929;
      scale = SINF(v27) * v11 + 1.0;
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
              v19 = (v18 + v12) * scale + scale * this->m_Free.offset;
              Cloth::disturbance(pCl, v9, h, v19);
              v10 = &pCl->pSpd_18[v9 + h * pCl->divH_2];
              PSVECAdd(v10, &b, v10);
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
//======================================================================
void __thiscall cEsp4e::Destruct(cEsp4e *this)
{
  _Cloth *pCl; // ecx

  pCl = this->m_Free.pCl;
  if ( pCl )
    Cloth::Destroy(pCl);
}

//======================================================================
// cEsp4e::SetFreeWork
// FO: 0x001FDAB0 | RVA: 0x001FE6B0 | VA: 0x005FE6B0 | address: VERIFIED
// 1.1.0 FO: 0x001FDBE0 | RVA: 0x001FE7E0 | VA: 0x005FE7E0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp4e::SetFreeWork(cEsp4e *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  ESP4E_WK *p_m_Free; // esi
  int v6; // ebx
  int v7; // ecx
  double v8; // st7
  double v9; // st6
  float w_gap; // [esp+0h] [ebp-38h]
  GXTlutObj *p_TlobjC; // [esp+14h] [ebp-24h]
  BOOL v12; // [esp+28h] [ebp-10h]
  float h_gap; // [esp+28h] [ebp-10h]
  _DWORD *pTexData; // [esp+2Ch] [ebp-Ch] BYREF
  float v15; // [esp+30h] [ebp-8h]
  float v16; // [esp+34h] [ebp-4h]

  p_m_Free = &this->m_Free;
  if ( EspGetTplAddr(this->m_Tex_id_16, (uint32_t *)&pTexData) )
  {
    if ( PullCloth(&this->m_Free.pCl) )
    {
      v12 = ClothTexSetUp((uint8_t *)pTexData, &this->m_Free.TobjC, 0, &this->m_Free.TlobjC);
      v6 = (int)(this->m_Size_base_x_74 / 200.0 * 36.0);
      v7 = (int)(this->m_Size_base_y_78 / 200.0 * 24.0);
      v16 = pSeq->Vec0_D8.x * 0.1000000014901161 + 1.0;
      v15 = 0.1000000014901161 * pSeq->Vec0_D8.y + 1.0;
      v8 = v16;
      if ( 0.0 == v16 )
      {
        v16 = 0.001;
        v8 = (float)0.001;
      }
      v9 = v15;
      if ( v15 == 0.0 )
      {
        v15 = 0.001;
        v9 = (float)0.001;
      }
      if ( v6 < 2 )
        v6 = 2;
      if ( v7 < 2 )
        v7 = 2;
      if ( v6 > 0x64 )
        LOBYTE(v6) = 0x64;
      if ( v7 > 0x32 )
        LOBYTE(v7) = 0x32;
      if ( v12 )
        p_TlobjC = &this->m_Free.TlobjC;
      else
        p_TlobjC = 0;
      h_gap = v9 * 2.14329453071561;
      w_gap = v8;
      Cloth::Set(
        p_m_Free->pCl,
        this->m_Ang_5C,
        this->m_Pos_34,
        v6,
        v7,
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
cEsp *__cdecl Esp4e_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp4e::`vftable';
  return v1;
}

//======================================================================
// cEsp4e::cEsp4e_dtor
// FO: 0x001FDE30 | RVA: 0x001FEA30 | VA: 0x005FEA30 | address: VERIFIED
// 1.1.0 FO: 0x001FDF60 | RVA: 0x001FEB60 | VA: 0x005FEB60 | code: same
// GameCube name: cEsp4e::~cEsp4e
// called by: nobody found
//======================================================================
cEsp4e *__thiscall cEsp4e::cEsp4e_dtor(cEsp4e *this, char a2)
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
//======================================================================
ESP4E_WK *__thiscall cEsp4e::GetpFreeWork(cEsp4e *this)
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
// 802FCC: using guessed type float flt_802FCC;
// 85804C: using guessed type float flt_85804C;

