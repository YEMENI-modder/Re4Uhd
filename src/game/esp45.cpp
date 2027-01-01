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
// call: __thiscall
//======================================================================
cEsp45 *cEsp45::cEsp45(cEsp45 *this)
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
// call: float __usercall GetDistAlpha_1@<st0>(cEsp45 *pEsp@<esi>)
//======================================================================
float GetDistAlpha_1(cEsp45 *pEsp)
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
// Esp45_HideCheck
// FO: 0x001FB280 | RVA: 0x001FBE80 | VA: 0x005FBE80 | address: VERIFIED
// 1.1.0 FO: 0x001FB3B0 | RVA: 0x001FBFB0 | VA: 0x005FBFB0 | code: same
// address taken by: cEsp45::move
//======================================================================
void Esp45_HideCheck(cEsp45 *pEsp)
{
  bool flag;
  double pEspc2;
  double v4;
  double pEspd2;
  double v6;
  double v7;
  float v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  uint16_t delay_cnt;
  double hide_r;
  float v16;
  float v17;
  u16 x;
  u16 y;
  float v20;
  float v21;
  u32 z;
  float v23;
  int v24;
  float v25;
  float pEspc;
  float pEspd;
  float pEspe;
  float pEspf;
  float pEspg;
  float pEspa;
  float pEsph;
  float pEspb;

  flag = (pEsp->m_Free.flg & 2) == 0;
  z = 0;
  if ( !flag )
  {
    v23 = pEsp->m_Free.pos_old_z + 150.0;
    pEspc = 1.0 / (ZFAR - ZNEAR);
    pEspc2 = pEspc;
    pEspd = -(ZFAR * ZNEAR * pEspc);
    v4 = pEspc2 * -ZNEAR;
    pEspd2 = pEspd;
    pEspe = v4;
    pEspf = pEspe * v23 + pEspd2;
    flag = (pG->Flags_SYSTEM_0_54 & SYS_SCISSOR_ON) == 0;
    v24 = HIWORD(pEspf) | 0xC00;
    v21 = pEspf * Zscale_783 * (1.0 / -v23) + Zoffset_784;
    if ( flag )
    {
      v6 = 0.0;
    }
    else
    {
      pEspg = g_rateHeight * 448.0;
      v6 = 448.0 * (pEspg - (double)(uint32_t)dwBackBufferHeight) / (pEspg + pEspg);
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
          z = (int64_t)(v21 * 16777215.0) + x + y;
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

//======================================================================
// cEsp45::SetFreeWork
// FO: 0x001FB680 | RVA: 0x001FC280 | VA: 0x005FC280 | address: VERIFIED
// 1.1.0 FO: 0x001FB7B0 | RVA: 0x001FC3B0 | VA: 0x005FC3B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEsp45::SetFreeWork(cEsp45 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  BOOL result;
  double x;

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
cEsp *Esp45_Create()
{
  cEsp *esp;
  cEsp *esp2;

  esp = cEsp::operator_new();
  esp2 = esp;
  if ( !esp )
    return 0;
  cEsp::cEsp(esp);
  esp2->__vftable = &cEsp45::`vftable';
  *(float *)&esp2[1].m_pParts_2C = 1.0;
  return esp2;
}

//======================================================================
// cEsp45::cEsp45_dtor
// FO: 0x001FB780 | RVA: 0x001FC380 | VA: 0x005FC380 | address: VERIFIED
// 1.1.0 FO: 0x001FB8B0 | RVA: 0x001FC4B0 | VA: 0x005FC4B0 | code: same
// GameCube name: cEsp45::~cEsp45
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp45 *cEsp45::cEsp45_dtor(cEsp45 *this, char a2)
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
// call: __thiscall
//======================================================================
void cEsp45::move(cEsp45 *this)
{
  ESP45_WK *p_m_Free;
  Vec dst;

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
void Esp45_Trans(cEsp45 *pEsp)
{
  uint8_t Parts_no;
  ESP45_WK *p_m_Free;
  cModel *pMod;
  uint8_t nParts;
  cParts *PartsPtr;
  uint8_t rate;
  double DistAlpha_1;
  float cy;
  float cy2;
  float cx;
  float v11;
  float cx2;
  Vec dst;
  Vec vec2;

  Parts_no = pEsp->m_Parts_no_30;
  p_m_Free = &pEsp->m_Free;
  if ( Parts_no <= 0xFDu && Parts_no >= 0xF8u )
  {
    v11 = pEsp->m_Pos_34.y * 0.001953125 - 0.5;
    cy = v11;
    cx2 = 0.001953125 * pEsp->m_Pos_34.x - 0.5;
    Filter00SetAddSpread(
      pEsp->m_Free.pri,
      1,
      (int)pEsp->m_Col_r_8C,
      (int)pEsp->m_Col_g_90,
      (int)pEsp->m_Col_b_94,
      pEsp->m_Free.rate,
      pEsp->m_Free.type,
      cx2,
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
    PSMTX44MultVec(pG->Camera_74.ProjMat_64, &dst, &vec2);
    rate = pEsp->m_Free.rate;
    vec2.z = 0.0;
    cx = vec2.x * 0.5;
    cy2 = vec2.y * -0.5;
    DistAlpha_1 = GetDistAlpha_1(pEsp);
    Filter00SetAddSpread(
      pEsp->m_Free.pri,
      1,
      (int)pEsp->m_Col_r_8C,
      (int)pEsp->m_Col_g_90,
      (int)pEsp->m_Col_b_94,
      (int)(DistAlpha_1 * (double)rate),
      pEsp->m_Free.type,
      cx,
      cy2,
      pEsp->m_Free.pow,
      1u);
    PSMTX44MultVec(pG->Camera_74.ProjMat_64, &dst, &vec2);
    vec2.x = (vec2.x * 0.5 + 0.5) * Screen.width;
    vec2.y = (0.5 - vec2.y * 0.5) * Screen.height;
    pEsp->m_Free.pos_old_x = pEsp->m_Free.pos_x;
    pEsp->m_Free.pos_old_y = pEsp->m_Free.pos_y;
    pEsp->m_Free.pos_old_z = pEsp->m_Free.pos_z;
    pEsp->m_Free.pos_x = vec2.x;
    pEsp->m_Free.pos_y = vec2.y;
    return;
  }
  pMod = pEsp->m_pMod_24;
  nParts = pMod->nParts_102;
  if ( Parts_no < nParts )
  {
    PartsPtr = cModel::getPartsPtr(pMod, Parts_no);
    PSMTXMultVec(PartsPtr->mat_C, &pEsp->m_Pos_34, &p_m_Free->wld_pos);
    goto LABEL_8;
  }
  cLog::err_nullsubver(0, 0, "ESP45 :PARTS_NO[%d] is invalid(MAX:%d).", Parts_no, nParts);
  PushEsp(pEsp);
}

//======================================================================
// cEsp45::GetpFreeWork
// FO: 0x001FBC40 | RVA: 0x001FC840 | VA: 0x005FC840 | address: VERIFIED
// 1.1.0 FO: 0x001FBD70 | RVA: 0x001FC970 | VA: 0x005FC970 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
ESP45_WK *cEsp45::GetpFreeWork(cEsp45 *this)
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

