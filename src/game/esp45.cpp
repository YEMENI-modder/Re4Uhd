// game/esp45.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x001FB130 .. 0x006FC730

#include "bio4.h"

// ---- Globals used only by this file ----
float hide_y_tbl_787[] = { 1.0 }; // EXE VA 0x00B16328 (1.1.0: 0x00B182C0) LIKELY
float hide_x_tbl_786[] = { 0.0 }; // EXE VA 0x00B163A0 (1.1.0: 0x00B18338) LIKELY
float Zoffset_784 = 1.0; // weak | EXE VA 0x00C01D78 (1.1.0: 0x00C02D78) VERIFIED
float Zscale_783 = 1.0; // weak | EXE VA 0x00C01D7C (1.1.0: 0x00C02D7C) VERIFIED
float flt_802D84 = 1.5707964; // weak | EXE VA 0x00C01D84 (1.1.0: 0x00C02D84) VERIFIED
int dword_858024; // weak | EXE VA 0x00C547A4 (1.1.0: 0x00C58024) VERIFIED
float flt_858028; // weak | EXE VA 0x00C547A8 (1.1.0: 0x00C58028) VERIFIED

//======================================================================
// cEsp45::cEsp45
// FO: 0x001FB130 | RVA: 0x001FBD30 | VA: 0x005FBD30 | address: VERIFIED
// 1.1.0 FO: 0x001FB260 | RVA: 0x001FBE60 | VA: 0x005FBE60 | code: same
// called by: nobody found
//======================================================================
cEsp45 *__thiscall cEsp45::cEsp45(cEsp45 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp45::`vftable';
  this->m_Free.hide_alpha = 1.0;
  return this;
}

//======================================================================
// GetDistAlpha_1
// FO: 0x001FB160 | RVA: 0x001FBD60 | VA: 0x005FBD60 | address: VERIFIED
// 1.1.0 FO: 0x001FB290 | RVA: 0x001FBE90 | VA: 0x005FBE90 | code: same
// GameCube name: GetDistAlpha
// called by: Esp45_Trans
//======================================================================
float __usercall GetDistAlpha_1@<st0>(cEsp45 *pEsp@<esi>)
{
  double v1; // st7
  float v4; // [esp+0h] [ebp-14h]
  float v5; // [esp+0h] [ebp-14h]
  float v6; // [esp+0h] [ebp-14h]
  Vec v; // [esp+4h] [ebp-10h] BYREF

  if ( 0.0 == pEsp->m_Free.del_dist )
  {
    return 1.0;
  }
  else
  {
    v.x = pEsp->m_Free.wld_pos.x - pG->Camera_74.CamPoint_A4.Campos_0.x;
    v.y = pEsp->m_Free.wld_pos.y - pG->Camera_74.CamPoint_A4.Campos_0.y;
    v.z = pEsp->m_Free.wld_pos.z - pG->Camera_74.CamPoint_A4.Campos_0.z;
    v4 = PSVECMag(&v);
    v5 = v4 / pEsp->m_Free.del_dist;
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
// Esp45_HideCheck
// FO: 0x001FB280 | RVA: 0x001FBE80 | VA: 0x005FBE80 | address: VERIFIED
// 1.1.0 FO: 0x001FB3B0 | RVA: 0x001FBFB0 | VA: 0x005FBFB0 | code: same
// address taken by: cEsp45::move
//======================================================================
void __cdecl Esp45_HideCheck(cEsp45 *pEsp)
{
  bool v2; // zf
  double v3; // st7
  double v4; // st5
  double v5; // st7
  double v6; // st7
  double v7; // st7
  float v8; // ecx
  double v9; // st7
  double v10; // st6
  double v11; // st5
  double v12; // st4
  double v13; // st7
  uint16_t delay_cnt; // ax
  double hide_r; // st7
  float v16; // [esp+4h] [ebp-34h]
  float v17; // [esp+8h] [ebp-30h]
  u16 x; // [esp+18h] [ebp-20h]
  u16 y; // [esp+1Ch] [ebp-1Ch]
  float v20; // [esp+20h] [ebp-18h]
  float v21; // [esp+24h] [ebp-14h]
  u32 z; // [esp+28h] [ebp-10h] BYREF
  float v23; // [esp+2Ch] [ebp-Ch]
  int v24; // [esp+30h] [ebp-8h]
  float v25; // [esp+34h] [ebp-4h]
  float pEspc; // [esp+40h] [ebp+8h]
  float pEspd; // [esp+40h] [ebp+8h]
  float pEspe; // [esp+40h] [ebp+8h]
  float pEspf; // [esp+40h] [ebp+8h]
  float pEspg; // [esp+40h] [ebp+8h]
  float pEspa; // [esp+40h] [ebp+8h]
  float pEsph; // [esp+40h] [ebp+8h]
  float pEspb; // [esp+40h] [ebp+8h]

  v2 = (pEsp->m_Free.flg & 2) == 0;
  z = 0;
  if ( !v2 )
  {
    v23 = pEsp->m_Free.pos_old_z + 150.0;
    pEspc = 1.0 / (ZFAR - ZNEAR);
    v3 = pEspc;
    pEspd = -(ZFAR * ZNEAR * pEspc);
    v4 = v3 * -ZNEAR;
    v5 = pEspd;
    pEspe = v4;
    pEspf = pEspe * v23 + v5;
    v2 = (pG->Flags_SYSTEM_0_54 & SYS_SCISSOR_ON) == 0;
    v24 = HIWORD(pEspf) | 0xC00;
    v21 = pEspf * Zscale_783 * (1.0 / -v23) + Zoffset_784;
    if ( v2 )
    {
      v6 = 0.0;
    }
    else
    {
      pEspg = g_rateHeight * 448.0;
      v6 = 448.0 * (pEspg - (double)(unsigned int)dwBackBufferHeight) / (pEspg + pEspg);
    }
    v25 = v6;
    GXPixModeSync_nullsub();
    GXDrawDone_nullsub();
    v7 = 5000.0 / v23;
    v8 = 0.0;
    v23 = 0.0;
    *(float *)&v24 = v7;
    v9 = v25;
    v10 = *(float *)&v24;
    while ( 1 )
    {
      pEspa = *(float *)((char *)hide_x_tbl_786 + LODWORD(v8)) * pEsp->m_Free.hide_r;
      if ( v10 < 1.0 )
      {
        pEsph = v10 * pEspa;
        pEspa = pEsph * v10;
      }
      v16 = pEsp->m_Free.pos_old_x + pEspa;
      v20 = *(float *)((char *)hide_y_tbl_787 + LODWORD(v8)) * pEsp->m_Free.hide_r;
      v17 = pEsp->m_Free.pos_old_y + v20;
      v11 = v16;
      if ( v16 < 0.0 || Screen.width <= v11 || (v12 = v17, v9 + 0.0 > v17) || v12 >= Screen.height - v9 )
      {
        v13 = v10;
      }
      else
      {
        y = (int)v12;
        x = (int)v11;
        GXPeekZ_busted(x, y, &z);
        v13 = *(float *)&v24;
        if ( !dword_858024 )
          z = (__int64)(v21 * 16777215.0) + x + y;
        v8 = v23;
      }
      LODWORD(v8) += 4;
      v23 = v8;
      if ( LODWORD(v8) >= 0x60 )
        break;
      v10 = v13;
      v9 = v25;
    }
    if ( CameraControl::IsChangeCamera(&CamCtrl) )
      pEsp->m_Free.delay_cnt = 2;
    delay_cnt = pEsp->m_Free.delay_cnt;
    if ( delay_cnt )
      pEsp->m_Free.delay_cnt = delay_cnt - 1;
    pEsp->m_Free.hide_alpha = v21;
    if ( v21 < 0.0 )
      pEsp->m_Free.hide_alpha = 1.0;
    pEsp->cEsp_field_100 = pEsp->m_Free.pos_x;
    pEsp->cEsp_field_104 = pEsp->m_Free.pos_y;
    pEspb = pEsp->m_Free.hide_alpha;
    pEsp->cEsp_field_108 = pEspb;
    if ( pEspb > -0.000001 && pEspb < 0.000001 )
      pEsp->cEsp_field_108 = 1.0;
    hide_r = pEsp->m_Free.hide_r;
    pEsp->cEsp_field_FB = 8;
    pEsp->cEsp_field_10C = hide_r;
  }
}
// 802D78: using guessed type float Zoffset_784;
// 802D7C: using guessed type float Zscale_783;
// 858024: using guessed type int dword_858024;
// CBDD3C: using guessed type float g_rateHeight;
// CEDA98: using guessed type int dwBackBufferHeight;

//======================================================================
// cEsp45::SetFreeWork
// FO: 0x001FB680 | RVA: 0x001FC280 | VA: 0x005FC280 | address: VERIFIED
// 1.1.0 FO: 0x001FB7B0 | RVA: 0x001FC3B0 | VA: 0x005FC3B0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp45::SetFreeWork(cEsp45 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  BOOL result; // eax
  double x; // st7

  this->m_Free.pri = pSeq->Work8[0];
  this->m_Free.type = pSeq->Blend_type_C2;
  this->m_Free.rate = (int)this->m_Col_a_98;
  this->m_Free.pow = this->m_Size_plus_80;
  this->m_Free.del_dist = pSeq->Vec0_D8.z;
  result = 1;
  if ( 0.0 != pSeq->Vec1_E4.x )
  {
    x = pSeq->Vec1_E4.x;
    this->m_Free.flg |= 2u;
    this->m_Free.hide_r = x;
  }
  return result;
}

//======================================================================
// Esp45_Create
// FO: 0x001FB740 | RVA: 0x001FC340 | VA: 0x005FC340 | address: VERIFIED
// 1.1.0 FO: 0x001FB870 | RVA: 0x001FC470 | VA: 0x005FC470 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp45_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp45::`vftable';
  *(float *)&v1[1].m_pParts_2C = 1.0;
  return v1;
}

//======================================================================
// cEsp45::cEsp45_dtor
// FO: 0x001FB780 | RVA: 0x001FC380 | VA: 0x005FC380 | address: VERIFIED
// 1.1.0 FO: 0x001FB8B0 | RVA: 0x001FC4B0 | VA: 0x005FC4B0 | code: same
// GameCube name: cEsp45::~cEsp45
// called by: nobody found
//======================================================================
cEsp45 *__thiscall cEsp45::cEsp45_dtor(cEsp45 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp45::move
// FO: 0x001FB7B0 | RVA: 0x001FC3B0 | VA: 0x005FC3B0 | address: VERIFIED
// 1.1.0 FO: 0x001FB8E0 | RVA: 0x001FC4E0 | VA: 0x005FC4E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp45::move(cEsp45 *this)
{
  ESP45_WK *p_m_Free; // edi
  Vec dst; // [esp+10h] [ebp-10h] BYREF

  this->m_Size_mul_7C = 9.9999998e21;
  p_m_Free = &this->m_Free;
  if ( cEsp::CommonMove(this) )
  {
    p_m_Free->rate = (int)this->m_Col_a_98;
    p_m_Free->pow = this->m_Size_plus_80;
    if ( (this->m_Be_flg_14 & 1) != 0 )
    {
      PSMTXMultVec(pG->Camera_74.v_mat_30, &p_m_Free->wld_pos, &dst);
      p_m_Free->pos_z = dst.z;
      EspAddOtAfterRender(this, (void (__cdecl *)(cEsp *))Esp45_HideCheck);
    }
  }
}

//======================================================================
// Esp45_Trans
// FO: 0x001FB870 | RVA: 0x001FC470 | VA: 0x005FC470 | address: VERIFIED
// 1.1.0 FO: 0x001FB9A0 | RVA: 0x001FC5A0 | VA: 0x005FC5A0 | code: same
// address taken by: EffSetId
//======================================================================
void __cdecl Esp45_Trans(cEsp45 *pEsp)
{
  uint8_t m_Parts_no_30; // al
  ESP45_WK *p_m_Free; // edi
  cModel *m_pMod_24; // ecx
  uint8_t nParts_102; // dl
  cParts *PartsPtr; // eax
  uint8_t rate; // bl
  double DistAlpha_1; // st7
  float cy; // [esp+8h] [ebp-40h]
  float v9; // [esp+1Ch] [ebp-2Ch]
  float v10; // [esp+20h] [ebp-28h]
  float v11; // [esp+28h] [ebp-20h]
  float v12; // [esp+28h] [ebp-20h]
  Vec dst; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec v14; // [esp+38h] [ebp-10h] BYREF

  m_Parts_no_30 = pEsp->m_Parts_no_30;
  p_m_Free = &pEsp->m_Free;
  if ( m_Parts_no_30 <= 0xFDu && m_Parts_no_30 >= 0xF8u )
  {
    v11 = pEsp->m_Pos_34.y * 0.001953125 - 0.5;
    cy = v11;
    v12 = 0.001953125 * pEsp->m_Pos_34.x - 0.5;
    Filter00SetAddSpread(
      pEsp->m_Free.pri,
      1,
      (int)pEsp->m_Col_r_8C,
      (int)pEsp->m_Col_g_90,
      (int)pEsp->m_Col_b_94,
      pEsp->m_Free.rate,
      pEsp->m_Free.type,
      v12,
      cy,
      pEsp->m_Free.pow,
      1u);
    return;
  }
  if ( pEsp->m_pParts_2C == pEffParentWorld )
  {
    p_m_Free->wld_pos.x = pEsp->m_Pos_34.x;
    pEsp->m_Free.wld_pos.y = pEsp->m_Pos_34.y;
    pEsp->m_Free.wld_pos.z = pEsp->m_Pos_34.z;
LABEL_8:
    PSMTXMultVec(pG->Camera_74.v_mat_30, &p_m_Free->wld_pos, &dst);
    PSMTX44MultVec(pG->Camera_74.ProjMat_64, &dst, &v14);
    rate = pEsp->m_Free.rate;
    v14.z = 0.0;
    v10 = v14.x * 0.5;
    v9 = v14.y * -0.5;
    DistAlpha_1 = GetDistAlpha_1(pEsp);
    Filter00SetAddSpread(
      pEsp->m_Free.pri,
      1,
      (int)pEsp->m_Col_r_8C,
      (int)pEsp->m_Col_g_90,
      (int)pEsp->m_Col_b_94,
      (int)(DistAlpha_1 * (double)rate),
      pEsp->m_Free.type,
      v10,
      v9,
      pEsp->m_Free.pow,
      1u);
    PSMTX44MultVec(pG->Camera_74.ProjMat_64, &dst, &v14);
    v14.x = (v14.x * 0.5 + 0.5) * Screen.width;
    v14.y = (0.5 - v14.y * 0.5) * Screen.height;
    pEsp->m_Free.pos_old_x = pEsp->m_Free.pos_x;
    pEsp->m_Free.pos_old_y = pEsp->m_Free.pos_y;
    pEsp->m_Free.pos_old_z = pEsp->m_Free.pos_z;
    pEsp->m_Free.pos_x = v14.x;
    pEsp->m_Free.pos_y = v14.y;
    return;
  }
  m_pMod_24 = pEsp->m_pMod_24;
  nParts_102 = m_pMod_24->nParts_102;
  if ( m_Parts_no_30 < nParts_102 )
  {
    PartsPtr = cModel::getPartsPtr(m_pMod_24, m_Parts_no_30);
    PSMTXMultVec(PartsPtr->mat_C, &pEsp->m_Pos_34, &p_m_Free->wld_pos);
    goto LABEL_8;
  }
  cLog::err_nullsubver(0, 0, "ESP45 :PARTS_NO[%d] is invalid(MAX:%d).", m_Parts_no_30, nParts_102);
  PushEsp(pEsp);
}

//======================================================================
// cEsp45::GetpFreeWork
// FO: 0x001FBC40 | RVA: 0x001FC840 | VA: 0x005FC840 | address: VERIFIED
// 1.1.0 FO: 0x001FBD70 | RVA: 0x001FC970 | VA: 0x005FC970 | code: same
// called by: nobody found
//======================================================================
ESP45_WK *__thiscall cEsp45::GetpFreeWork(cEsp45 *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_858028_plusPi_6FD330
// FO: 0x006FC730 | RVA: 0x006FD330 | VA: 0x00AFD330 | address: VERIFIED
// 1.1.0 FO: 0x006FDA80 | RVA: 0x006FE680 | VA: 0x00AFE680 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858028_plusPi_6FD330()
{
  flt_858028 = flt_802D84 + 3.141592741012573;
}
// 802D84: using guessed type float flt_802D84;
// 858028: using guessed type float flt_858028;

