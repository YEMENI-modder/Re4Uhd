// game/esp0e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x001F2760 .. 0x006FC4B0

#include "bio4.h"

// ---- Globals used only by this file ----
float hide_y_tbl_817[] = { 1.0 }; // weak | EXE VA 0x00B15D68 (1.1.0: 0x00B17D00) VERIFIED
float hide_x_tbl_816[] = { 0.0 }; // weak | EXE VA 0x00B15DA4 (1.1.0: 0x00B17D3C) VERIFIED
float Zoffset_814 = 1.0; // weak | EXE VA 0x00C017B4 (1.1.0: 0x00C027B4) VERIFIED
float Zscale_813 = 1.0; // weak | EXE VA 0x00C017B8 (1.1.0: 0x00C027B8) VERIFIED
float flt_8027C0 = 1.5707964; // weak | EXE VA 0x00C017C0 (1.1.0: 0x00C027C0) VERIFIED
float flt_857FB8; // weak | EXE VA 0x00C54738 (1.1.0: 0x00C57FB8) VERIFIED

//======================================================================
// cEsp0e::cEsp0e
// FO: 0x001F2760 | RVA: 0x001F3360 | VA: 0x005F3360 | address: VERIFIED
// 1.1.0 FO: 0x001F2890 | RVA: 0x001F3490 | VA: 0x005F3490 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp0e *cEsp0e::cEsp0e(cEsp0e *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp0e::`vftable';
  this->m_Free.hide_alpha = 2.0;
  return this;
}

//======================================================================
// GetDistAlpha_0
// FO: 0x001F27A0 | RVA: 0x001F33A0 | VA: 0x005F33A0 | address: VERIFIED
// 1.1.0 FO: 0x001F28D0 | RVA: 0x001F34D0 | VA: 0x005F34D0 | code: same
// GameCube name: GetDistAlpha
// called by: cEsp0e::move
// call: float __usercall GetDistAlpha_0@<st0>(cEsp0e *pEsp@<esi>)
//======================================================================
float GetDistAlpha_0(cEsp0e *pEsp)
{
  double v1;
  float pSVECMagRet;
  float v5;
  float v6;
  Vec v;

  if ( 0.0 == pEsp->m_Free.del_dist )
  {
    return 1.0;
  }
  else
  {
    v.x = pEsp->m_Free.wld_pos.x - pG->Camera_74.CamPoint_A4.Campos_0.x;
    v.y = pEsp->m_Free.wld_pos.y - pG->Camera_74.CamPoint_A4.Campos_0.y;
    v.z = pEsp->m_Free.wld_pos.z - pG->Camera_74.CamPoint_A4.Campos_0.z;
    pSVECMagRet = PSVECMag(&v);
    v5 = pSVECMagRet / pEsp->m_Free.del_dist;
    v1 = 1.0;
    if ( v5 > 1.0 || (v1 = 0.0, v5 < 0.0) )
    {
      v6 = v1;
      return 1.0 - v6;
    }
    else
    {
      return 1.0 - v5;
    }
  }
}

//======================================================================
// GetDirAlpha_0
// FO: 0x001F28C0 | RVA: 0x001F34C0 | VA: 0x005F34C0 | address: VERIFIED
// 1.1.0 FO: 0x001F29F0 | RVA: 0x001F35F0 | VA: 0x005F35F0 | code: same
// GameCube name: GetDirAlpha
// called by: cEsp0e::move
// call: float __usercall GetDirAlpha_0@<st0>(Vec *dir_vec@<edi>, cEsp0e *pEsp@<esi>)
//======================================================================
float GetDirAlpha_0(Vec *dir_vec, cEsp0e *pEsp)
{
  double v2;
  double v3;
  float limitAngleRet;
  float cosRet;
  float v8;
  Vec a;

  limitAngleRet = LIMIT_ANGLE(pEsp->m_Free.dir_ang);
  a.x = pEsp->m_Free.wld_pos.x - pG->Camera_74.CamPoint_A4.Campos_0.x;
  a.y = pEsp->m_Free.wld_pos.y - pG->Camera_74.CamPoint_A4.Campos_0.y;
  a.z = pEsp->m_Free.wld_pos.z - pG->Camera_74.CamPoint_A4.Campos_0.z;
  if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
  {
    a.z = 0.0;
    a.y = 0.0;
    a.x = 0.0;
  }
  else
  {
    PSVECNormalize(&a, &a);
  }
  cosRet = cos(limitAngleRet);
  v2 = -PSVECDotProduct(&a, dir_vec) - cosRet;
  v3 = cosRet;
  v8 = v2;
  if ( v8 > 0.0 )
    return v8 / (1.0 - v3);
  else
    return 0.0;
}

//======================================================================
// Esp0e_HideCheck
// FO: 0x001F2A20 | RVA: 0x001F3620 | VA: 0x005F3620 | address: VERIFIED
// 1.1.0 FO: 0x001F2B50 | RVA: 0x001F3750 | VA: 0x005F3750 | code: same
// address taken by: cEsp0e::move
//======================================================================
void Esp0e_HideCheck(cEsp0e *pDat)
{
  bool flag;
  double v3;
  double v4;
  double v5;
  double v6;
  uint32_t v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  float v13;
  float v14;
  u32 z;
  float v16;
  int v17;
  float v18;
  float v19;
  float pData;
  float pDatb;
  float pDatc;

  if ( (pDat->m_Be_flg_14 & 1) != 0 && (pDat->m_Free.flg & 2) != 0 )
  {
    flag = (pG->Flags_SYSTEM_0_54 & SYS_SCISSOR_ON) == 0;
    pData = pDat->m_Free.pos_old_z + 150.0;
    v19 = ZNEAR;
    v18 = 1.0 / (ZFAR - ZNEAR);
    v3 = v18;
    v18 = -(ZFAR * ZNEAR * v18);
    v4 = v3 * -ZNEAR;
    v5 = v18;
    v18 = v4;
    v18 = v18 * pData + v5;
    v16 = v18 * Zscale_813 * (1.0 / -pData) + Zoffset_814;
    if ( flag )
    {
      v6 = 0.0;
    }
    else
    {
      v18 = g_rateHeight * 448.0;
      v6 = 448.0 * (v18 - (double)(uint32_t)dwBackBufferHeight) / (v18 + v18);
    }
    v19 = v6;
    GXPixModeSync_nullsub();
    GXDrawDone_nullsub();
    v7 = 0;
    v18 = 5000.0 / pData;
    v8 = v19;
    v9 = v18;
    do
    {
      pDatb = hide_x_tbl_816[v7] * pDat->m_Free.hide_r;
      *(float *)&v17 = hide_y_tbl_817[v7] * pDat->m_Free.hide_r;
      if ( v9 < 1.0 )
      {
        pDatc = v9 * pDatb;
        pDatb = pDatc * v9;
      }
      v13 = pDat->m_Free.pos_old_x + pDatb;
      v14 = pDat->m_Free.pos_old_y + *(float *)&v17;
      v10 = v13;
      if ( v13 >= 0.0 && Screen.width > v10 )
      {
        v11 = v14;
        if ( v8 + 0.0 <= v14 && Screen.height - v8 > v11 )
        {
          v17 = (int)v10;
          GXPeekZ_busted((int)v10, (int)v11, &z);
          v9 = v18;
          v8 = v19;
        }
      }
      ++v7;
    }
    while ( v7 < 0xC );
    v12 = v16;
    pDat->m_Free.hide_alpha = v16;
    if ( v12 < 0.0 )
      pDat->m_Free.hide_alpha = 2.0;
  }
}

//======================================================================
// cEsp0e::SetFreeWork
// FO: 0x001F2D00 | RVA: 0x001F3900 | VA: 0x005F3900 | address: VERIFIED
// 1.1.0 FO: 0x001F2E30 | RVA: 0x001F3A30 | VA: 0x005F3A30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEsp0e::SetFreeWork(cEsp0e *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  double v4;
  double v5;
  Vec *p_dir_vec;
  double v7;
  double v8;
  double x;
  BOOL result;
  float v11;
  float rad;
  float v13;
  float limitAngleRet;
  float v15;
  float v16[3][4];
  float m[3][4];

  this->m_Flg_32 |= 8u;
  this->m_Free.flg = 0;
  v4 = 0.0;
  v5 = 1.0;
  if ( 0.0 != pSeq->Vec2_F0.z )
  {
    p_dir_vec = &this->m_Free.dir_vec;
    this->m_Free.dir_ang = pSeq->Vec2_F0.z * 3.141592741012573 * 2.0 / 360.0 * 0.5;
    this->m_Free.dir_vec.x = 0.0;
    this->m_Free.dir_vec.y = 0.0;
    this->m_Free.dir_vec.z = 1.0;
    v13 = pSeq->Vec2_F0.x * 3.141592741012573 * 2.0 / 360.0;
    v11 = 2.0 * (3.141592741012573 * pSeq->Vec2_F0.y) / 360.0;
    limitAngleRet = LIMIT_ANGLE(v13);
    rad = LIMIT_ANGLE(v11);
    PSMTXRotRad(m, 0x59, rad);
    PSMTXRotRad(v16, 0x58, limitAngleRet);
    PSMTXConcat(m, v16, m);
    PSMTXMultVec_0(m, &this->m_Free.dir_vec, &this->m_Free.dir_vec);
    v4 = 0.0;
    if ( 0.0 == p_dir_vec->x && 0.0 == this->m_Free.dir_vec.y && 0.0 == this->m_Free.dir_vec.z )
    {
      this->m_Free.dir_vec.z = 0.0;
      this->m_Free.dir_vec.y = 0.0;
      p_dir_vec->x = 0.0;
    }
    else
    {
      PSVECNormalize(&this->m_Free.dir_vec, &this->m_Free.dir_vec);
      v4 = 0.0;
    }
    this->m_Free.flg |= 1u;
    v5 = 1.0;
  }
  v15 = 1.0 - pSeq->Vec0_D8.x * 0.009999999776482582;
  this->m_Free.center_dist_ratio = v15;
  if ( v15 <= v5 )
  {
    v8 = 0.009999999776482582;
  }
  else
  {
    v7 = v5;
    v8 = 0.009999999776482582;
    this->m_Free.center_dist_ratio = v7;
  }
  this->m_Free.size_ratio = v8 * pSeq->Vec0_D8.y;
  this->m_Free.del_dist = pSeq->Vec0_D8.z;
  if ( pSeq->Vec1_E4.x != v4 )
  {
    x = pSeq->Vec1_E4.x;
    this->m_Free.flg |= 2u;
    this->m_Free.hide_r = x;
  }
  this->m_Free.Rand_seed = 0x12345678;
  this->m_Free.pSeq = pSeq;
  result = 1;
  if ( this->m_Parts_no_30 != 0xFE && !this->m_Release_time_31 )
    this->m_Release_time_31 = 0xFF;
  return result;
}

//======================================================================
// Esp0e_Create
// FO: 0x001F2F90 | RVA: 0x001F3B90 | VA: 0x005F3B90 | address: VERIFIED
// 1.1.0 FO: 0x001F30C0 | RVA: 0x001F3CC0 | VA: 0x005F3CC0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *Esp0e_Create()
{
  cEsp *esp;
  cEsp *esp2;

  esp = cEsp::operator_new();
  esp2 = esp;
  if ( !esp )
    return 0;
  cEsp::cEsp(esp);
  esp2->__vftable = &cEsp0e::`vftable';
  esp2[1].m_Speed_40.x = 2.0;
  return esp2;
}

//======================================================================
// cEsp0e::cEsp0e_dtor
// FO: 0x001F2FE0 | RVA: 0x001F3BE0 | VA: 0x005F3BE0 | address: VERIFIED
// 1.1.0 FO: 0x001F3110 | RVA: 0x001F3D10 | VA: 0x005F3D10 | code: same
// GameCube name: cEsp0e::~cEsp0e
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp0e *cEsp0e::cEsp0e_dtor(cEsp0e *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp0e::move
// FO: 0x001F3010 | RVA: 0x001F3C10 | VA: 0x005F3C10 | address: VERIFIED
// 1.1.0 FO: 0x001F3140 | RVA: 0x001F3D40 | VA: 0x005F3D40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEsp0e::move(cEsp0e *this)
{
  ESP0E_WK *p_m_Free;
  uint16_t delay_cnt;
  float x;
  float y;
  float z;
  cModel *pMod;
  uint8_t nParts;
  uint8_t Parts_no;
  float *v10;
  double v11;
  float pSVECMagRet;
  float v13;
  float v14;
  float v15;
  Vec v;
  Vec vec2;
  Vec dir_vec;
  Vec a;
  Vec b;
  float dst[3][4];

  p_m_Free = &this->m_Free;
  if ( cEsp::CommonMove(this) )
  {
    if ( !cEsp::AnmMove(this) )
    {
      PushEsp(this);
      return;
    }
    if ( (p_m_Free->flg & 2) != 0 )
    {
      if ( (pG->Flags_STATUS_2_5024[0] & STA_CUT_CHANGE) != 0 )
        p_m_Free->delay_cnt = 2;
      delay_cnt = p_m_Free->delay_cnt;
      if ( delay_cnt )
      {
        p_m_Free->hide_alpha = 2.0;
        p_m_Free->delay_cnt = delay_cnt - 1;
      }
    }
    if ( this->m_pParts_2C == pEffParentWorld )
    {
      p_m_Free->wld_pos.x = this->m_Pos_34.x;
      x = p_m_Free->dir_vec.x;
      p_m_Free->wld_pos.y = this->m_Pos_34.y;
      y = p_m_Free->dir_vec.y;
      p_m_Free->wld_pos.z = this->m_Pos_34.z;
      z = p_m_Free->dir_vec.z;
      dir_vec.x = x;
      dir_vec.y = y;
      dir_vec.z = z;
    }
    else
    {
      pMod = this->m_pMod_24;
      nParts = pMod->nParts_102;
      Parts_no = this->m_Parts_no_30;
      if ( Parts_no >= nParts )
      {
        cLog::err_nullsubver(0, 0, "ESP0E :PARTS_NO[%d] is invalid(MAX:%d).", Parts_no, nParts);
        PushEsp(this);
        return;
      }
      v10 = cModel::getPartsPtr(pMod, Parts_no)->mat_C[0];
      PSMTXMultVec((const float (*)[4])v10, &this->m_Pos_34, &p_m_Free->wld_pos);
      PSMTXCopy((const float (*)[4])v10, dst);
      dst[0][3] = 0.0;
      dst[1][3] = 0.0;
      dst[2][3] = 0.0;
      PSMTXMultVec(dst, &p_m_Free->dir_vec, &dir_vec);
    }
    PSMTXMultVec(pG->Camera_74.v_mat_30, &p_m_Free->wld_pos, &a);
    PSMTX44MultVec(pG->Camera_74.ProjMat_64, &a, &b);
    b.x = (b.x * 0.5 + 0.5) * Screen.width;
    b.y = (0.5 - b.y * 0.5) * Screen.height;
    b.z = 0.0;
    p_m_Free->pos_old_x = p_m_Free->pos_x;
    p_m_Free->pos_old_y = p_m_Free->pos_y;
    p_m_Free->pos_old_z = p_m_Free->pos_z;
    p_m_Free->pos_x = b.x;
    p_m_Free->pos_y = b.y;
    if ( a.z >= 0.0 )
    {
      v11 = 0.0;
    }
    else
    {
      a.x = Screen.width * 0.5;
      a.y = 0.5 * Screen.height;
      a.z = 0.0;
      PSVECSubtract(&a, &b, &v);
      pSVECMagRet = PSVECMag(&v);
      v13 = pSVECMagRet / (p_m_Free->center_dist_ratio * 0.699999988079071 * Screen.height);
      v14 = v13 * v13;
      v15 = 1.0 - v14;
      if ( (p_m_Free->flg & 1) != 0 )
        v15 = GetDirAlpha_0(&dir_vec, this) * v15;
      v11 = GetDistAlpha_0(this) * v15;
    }
    p_m_Free->alpha = v11;
    if ( (this->m_Be_flg_14 & 1) != 0 )
    {
      PSMTXMultVec(pG->Camera_74.v_mat_30, &p_m_Free->wld_pos, &vec2);
      p_m_Free->pos_z = vec2.z;
      EspAddOtAfterRender(this, (void (__cdecl *)(cEsp *))Esp0e_HideCheck);
    }
  }
}

//======================================================================
// Esp0e_Trans
// FO: 0x001F3350 | RVA: 0x001F3F50 | VA: 0x005F3F50 | address: VERIFIED
// 1.1.0 FO: 0x001F3480 | RVA: 0x001F4080 | VA: 0x005F4080 | code: same
// address taken by: EffSetId
//======================================================================
void Esp0e_Trans(cEsp0e *pEsp)
{
  cEspSeqTbl *pSeq;
  double hide_r;
  double Size_base_y;
  float fRandSeed1Ret;
  float fRandSeed1Ret2;
  float v6;
  cEsp pEspa;
  float m[3][4];

  if ( pEsp->m_Free.alpha > 0.0099999998 )
  {
    cEsp::cEsp(&pEspa);
    PSMTXIdentity(m);
    cEsp::cEsp_mb(&pEspa, pEsp);
    pEspa.m_Id_15 = 0;
    pEspa.m_pMod_24 = 0;
    pEspa.m_Parts_no_30 = 0xF8;
    pEspa.m_Life_max_B8 = 1;
    fRandSeed1Ret2 = fRandSeed1_1(&pEsp->m_Free.Rand_seed);
    fRandSeed1Ret = fRandSeed1_1(&pEsp->m_Free.Rand_seed);
    if ( (pG->Flags_STOP_0_170 & SPF_ESP) != 0 )
    {
      fRandSeed1Ret2 = 0.0;
      fRandSeed1Ret = 0.0;
    }
    pSeq = pEsp->m_Free.pSeq;
    pEspa.m_Pos_34.x = pSeq->R_pos_18.x * fRandSeed1Ret2 + pEsp->m_Free.pos_x;
    pEspa.m_Pos_34.y = pSeq->R_pos_18.y * fRandSeed1Ret + pEsp->m_Free.pos_y;
    pEspa.m_Pos_34.z = 1.0;
    pEspa.m_Col_a_98 = pEsp->m_Free.alpha * pEspa.m_Col_a_98;
    pEspa.cEsp_field_100 = pEsp->m_Free.pos_x;
    pEspa.cEsp_field_104 = pEsp->m_Free.pos_y;
    pEspa.cEsp_field_108 = pEsp->m_Free.hide_alpha;
    if ( pEspa.cEsp_field_108 > -0.000001 && pEspa.cEsp_field_108 < 0.000001 )
      pEspa.cEsp_field_108 = 1.0;
    hide_r = pEsp->m_Free.hide_r;
    pEspa.cEsp_field_FB = 8;
    pEspa.cEsp_field_10C = hide_r;
    if ( 0.0 != pEsp->m_Free.size_ratio )
    {
      v6 = pEsp->m_Free.size_ratio * pEsp->m_Free.alpha + 1.0 - pEsp->m_Free.size_ratio;
      if ( v6 >= 0.0 )
      {
        pEspa.m_Size_base_x_74 = pEspa.m_Size_base_x_74 * v6;
        Size_base_y = v6 * pEspa.m_Size_base_y_78;
      }
      else
      {
        pEspa.m_Size_base_x_74 = pEspa.m_Size_base_x_74 * 0.0f;
        Size_base_y = 0.0f * pEspa.m_Size_base_y_78;
      }
      pEspa.m_Size_base_y_78 = Size_base_y;
    }
    EspCommonTrans(&pEspa);
    cEsp::cEsp_dtor_0(&pEspa);
  }
}

//======================================================================
// cEsp0e::GetpFreeWork
// FO: 0x001F35E0 | RVA: 0x001F41E0 | VA: 0x005F41E0 | address: VERIFIED
// 1.1.0 FO: 0x001F3710 | RVA: 0x001F4310 | VA: 0x005F4310 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
ESP0E_WK *cEsp0e::GetpFreeWork(cEsp0e *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_857FB8_plusPi_6FD0B0
// FO: 0x006FC4B0 | RVA: 0x006FD0B0 | VA: 0x00AFD0B0 | address: VERIFIED
// 1.1.0 FO: 0x006FD800 | RVA: 0x006FE400 | VA: 0x00AFE400 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FB8_plusPi_6FD0B0()
{
  flt_857FB8 = flt_8027C0 + 3.141592741012573;
}

