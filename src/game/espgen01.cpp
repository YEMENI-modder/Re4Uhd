// game/espgen01.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x00208310 .. 0x006FC930

#include "bio4.h"

// ---- Globals used only by this file ----
float hide_y_tbl_857[] = { 1.0 }; // weak | EXE VA 0x00C0263C (1.1.0: 0x00C0363C) VERIFIED
float hide_x_tbl_856[] = { 0.0 }; // weak | EXE VA 0x00C02678 (1.1.0: 0x00C03678) VERIFIED
float Zoffset_854 = 1.0; // weak | EXE VA 0x00C026B4 (1.1.0: 0x00C036B4) VERIFIED
float Zscale_853 = 1.0; // weak | EXE VA 0x00C026B8 (1.1.0: 0x00C036B8) VERIFIED
void (__cdecl *Espgen01MoveTbl_831[2])(cEspgen *pEspgen) = { &espgen01_Move00, &espgen01_Move01 }; // EXE VA 0x00C026BC (1.1.0: 0x00C036BC) LIKELY
float flt_8036CC = 1.5707964; // weak | EXE VA 0x00C026CC (1.1.0: 0x00C036CC) VERIFIED
float flt_858450; // weak | EXE VA 0x00C54BD0 (1.1.0: 0x00C58450) VERIFIED

//======================================================================
// SetEstTbl
// FO: 0x00208310 | RVA: 0x00208F10 | VA: 0x00608F10 | address: VERIFIED
// 1.1.0 FO: 0x00208440 | RVA: 0x00209040 | VA: 0x00609040 | code: same
// called by: SetEsp
// call: cEsp *__usercall SetEstTbl@<eax>(cEspgen *pGen@<esi>, uint32_t est, uint32_t set_num@<ecx>)
//======================================================================
cEsp *SetEstTbl(cEspgen *pGen, uint32_t est, uint32_t set_num)
{
  cEsp *ppEsp;
  float m[3][4];

  PSMTXIdentity(m);
  EspSeqSet(
    (cEspSeqTbl *)(0x12C * set_num + est + 0x30),
    &pGen->Eff_core_0,
    &pGen->Free_18.e01.Rand_seed_58,
    pGen->Free_18.e01.pMod_3C,
    m,
    0,
    0.0,
    &ppEsp,
    0,
    0);
  return ppEsp;
}

//======================================================================
// GetDistAlpha
// FO: 0x00208390 | RVA: 0x00208F90 | VA: 0x00608F90 | address: VERIFIED
// 1.1.0 FO: 0x002084C0 | RVA: 0x002090C0 | VA: 0x006090C0 | code: same
// called by: SetEsp
// call: float __usercall GetDistAlpha@<st0>(cEspgen *pGen@<esi>)
//======================================================================
float GetDistAlpha(cEspgen *pGen)
{
  double v1;
  float pSVECMagRet;
  float v5;
  float v6;
  Vec v;

  if ( 0.0 == pGen->Free_18.e01.del_dist_30 )
  {
    return 1.0;
  }
  else
  {
    v.x = pGen->Free_18.e01.pos_C.x - pG->Camera_74.CamPoint_A4.Campos_0.x;
    v.y = pGen->Free_18.e01.pos_C.y - pG->Camera_74.CamPoint_A4.Campos_0.y;
    v.z = pGen->Free_18.e01.pos_C.z - pG->Camera_74.CamPoint_A4.Campos_0.z;
    pSVECMagRet = PSVECMag(&v);
    v5 = pSVECMagRet / pGen->Free_18.e00.Mat_1C[1][1];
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
// GetDirAlpha
// FO: 0x002084A0 | RVA: 0x002090A0 | VA: 0x006090A0 | address: VERIFIED
// 1.1.0 FO: 0x002085D0 | RVA: 0x002091D0 | VA: 0x006091D0 | code: same
// called by: SetEsp
// call: float __usercall GetDirAlpha@<st0>(const Vec *dir_vec@<edi>, cEspgen *pGen@<esi>)
//======================================================================
float GetDirAlpha(const Vec *dir_vec, cEspgen *pGen)
{
  double v2;
  double v3;
  float limitAngleRet;
  float cosRet;
  float v8;
  Vec a;

  limitAngleRet = LIMIT_ANGLE(pGen->Free_18.e01.dir_ang_24);
  a.x = pGen->Free_18.e01.pos_C.x - pG->Camera_74.CamPoint_A4.Campos_0.x;
  a.y = pGen->Free_18.e01.pos_C.y - pG->Camera_74.CamPoint_A4.Campos_0.y;
  a.z = pGen->Free_18.e01.pos_C.z - pG->Camera_74.CamPoint_A4.Campos_0.z;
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
// HideCheck
// FO: 0x002085F0 | RVA: 0x002091F0 | VA: 0x006091F0 | address: VERIFIED
// 1.1.0 FO: 0x00208720 | RVA: 0x00209320 | VA: 0x00609320 | code: same
// address taken by: Espgen01_Trans
//======================================================================
void HideCheck(cEspgen *pDat)
{
  bool flag;
  double v2;
  double v3;
  double v4;
  double v5;
  double v6;
  uint32_t i;
  double v8;
  uint16_t delay_cnt;
  double v10;
  u32 z;
  float pos_x;
  float pos_y;
  float v14;
  float v15;
  int v16;
  float v17;
  Vec dst;

  if ( (pDat->Free_18.e01.flg_42 & 2) != 0 )
  {
    PSMTXMultVec(pG->Camera_74.v_mat_30, &pDat->Free_18.e01.pos_C, &dst);
    dst.z = dst.z + 150.0;
    flag = (pG->Flags_SYSTEM_0_54 & SYS_SCISSOR_ON) == 0;
    v15 = ZNEAR;
    v17 = 1.0 / (ZFAR - ZNEAR);
    v2 = v17;
    v17 = -(ZFAR * ZNEAR * v17);
    v3 = v2 * -ZNEAR;
    v4 = v17;
    v17 = v3;
    v17 = v17 * dst.z + v4;
    v14 = v17 * Zscale_853 * (1.0 / -dst.z) + Zoffset_854;
    if ( flag )
    {
      v5 = 0.0;
    }
    else
    {
      v17 = g_rateHeight * 448.0;
      v5 = 448.0 * (v17 - (double)(uint32_t)dwBackBufferHeight) / (v17 + v17);
    }
    v17 = v5;
    GXPixModeSync_nullsub();
    GXDrawDone_nullsub();
    v6 = v17;
    for ( i = 0; i < 0xC; ++i )
    {
      pos_x = hide_x_tbl_856[i] * pDat->Free_18.e01.hide_r_50 + pDat->Free_18.e01.pos_x_44;
      pos_y = hide_y_tbl_857[i] * pDat->Free_18.e01.hide_r_50 + pDat->Free_18.e01.pos_y_48;
      if ( pos_x >= 0.0 && Screen.width > (double)pos_x )
      {
        v8 = pos_y;
        if ( v6 + 0.0 <= pos_y && Screen.height - v6 > v8 )
        {
          v16 = (int)pos_x;
          GXPeekZ_busted(v16, (int)v8, &z);
          v6 = v17;
        }
      }
    }
    if ( CameraControl::IsChangeCamera(&CamCtrl) )
      pDat->Free_18.e01.delay_cnt_56 = 2;
    delay_cnt = pDat->Free_18.e01.delay_cnt_56;
    if ( delay_cnt )
      pDat->Free_18.e01.delay_cnt_56 = delay_cnt - 1;
    v10 = v14;
    pDat->Free_18.e01.hide_alpha_4C = v14;
    if ( v10 < 0.0 )
      pDat->Free_18.e01.hide_alpha_4C = 1.0;
  }
}

//======================================================================
// Espgen01_SetFreeWork
// FO: 0x002088B0 | RVA: 0x002094B0 | VA: 0x006094B0 | address: VERIFIED
// 1.1.0 FO: 0x002089E0 | RVA: 0x002095E0 | VA: 0x006095E0 | code: same
// called by: nobody found
//======================================================================
BOOL Espgen01_SetFreeWork(
        cEspgen *pEspgen,
        cEspSeqTbl *pSeq,
        cEspSeqHead *pSeqHed,
        cModel *pMod,
        uint32_t Null_parts_no,
        Mtx pMat,
        Vec *pOffset,
        Vec *pAng,
        ESPSEQ_CONTROL *pSct,
        BOOL bUseOffset)
{
  double v10;
  double v11;
  double v12;
  double v13;
  BOOL result;
  double x;
  float v16;
  float rad;
  float v18;
  float limitAngleRet;
  float v20;
  float v21[3][4];
  float m[3][4];

  pEspgen->Free_18.e01.offset_0 = pSeq->Pos_C;
  *(uint16_t *)&pEspgen->Free_18.e01.owner_54 = *(uint16_t *)pSeq->Work8;
  pEspgen->Free_18.e01.Null_parts_no_38 = Null_parts_no;
  pEspgen->Free_18.e01.flg_42 = 0;
  pEspgen->Free_18.e01.pMod_3C = pMod;
  pEspgen->Free_18.e01.parts_no_40 = pSeq->Parts_no_7;
  v10 = 0.0;
  v11 = 1.0;
  if ( 0.0 != pSeq->Vec2_F0.z )
  {
    pEspgen->Free_18.e01.dir_ang_24 = pSeq->Vec2_F0.z * 6.283185482025146 / 360.0 * 0.5;
    pEspgen->Free_18.e01.dir_vec_18.x = 0.0;
    pEspgen->Free_18.e01.dir_vec_18.y = 0.0;
    pEspgen->Free_18.e01.dir_vec_18.z = 1.0;
    v18 = pSeq->Vec2_F0.x * 6.283185482025146 / 360.0;
    v16 = 6.283185482025146 * pSeq->Vec2_F0.y / 360.0;
    limitAngleRet = LIMIT_ANGLE(v18);
    rad = LIMIT_ANGLE(v16);
    PSMTXRotRad(m, 0x59, rad);
    PSMTXRotRad(v21, 0x58, limitAngleRet);
    PSMTXConcat(m, v21, m);
    PSMTXMultVec_0(m, &pEspgen->Free_18.e01.dir_vec_18, &pEspgen->Free_18.e01.dir_vec_18);
    v10 = 0.0;
    if ( 0.0 == pEspgen->Free_18.e01.dir_vec_18.x
      && 0.0 == pEspgen->Free_18.e01.dir_vec_18.y
      && 0.0 == pEspgen->Free_18.e01.dir_vec_18.z )
    {
      pEspgen->Free_18.e01.dir_vec_18.z = 0.0;
      pEspgen->Free_18.e01.dir_vec_18.y = 0.0;
      pEspgen->Free_18.e01.dir_vec_18.x = 0.0;
    }
    else
    {
      PSVECNormalize(&pEspgen->Free_18.e01.dir_vec_18, &pEspgen->Free_18.e01.dir_vec_18);
      v10 = 0.0;
    }
    pEspgen->Free_18.e01.flg_42 |= 1u;
    v11 = 1.0;
  }
  v20 = 1.0 - pSeq->Vec0_D8.x * 0.009999999776482582;
  pEspgen->Free_18.e01.center_dist_ratio_28 = v20;
  if ( v20 <= v11 )
  {
    v13 = 0.009999999776482582;
  }
  else
  {
    v12 = v11;
    v13 = 0.009999999776482582;
    pEspgen->Free_18.e01.center_dist_ratio_28 = v12;
  }
  pEspgen->Free_18.e01.size_ratio_2C = v13 * pSeq->Vec0_D8.y;
  pEspgen->Free_18.e01.del_dist_30 = pSeq->Vec0_D8.z;
  result = 1;
  if ( pSeq->Vec1_E4.x != v10 )
  {
    x = pSeq->Vec1_E4.x;
    pEspgen->Free_18.e01.flg_42 |= 2u;
    pEspgen->Free_18.e01.hide_r_50 = x;
  }
  return result;
}

//======================================================================
// Espgen01_Trans
// FO: 0x00208B10 | RVA: 0x00209710 | VA: 0x00609710 | address: VERIFIED
// 1.1.0 FO: 0x00208C40 | RVA: 0x00209840 | VA: 0x00609840 | code: same
// called by: nobody found
//======================================================================
void Espgen01_Trans(cEspgen *pEspgen)
{
  uint8_t Be_flg;

  Be_flg = pEspgen->Be_flg_10;
  if ( (Be_flg & 1) != 0 && (Be_flg & 2) == 0 )
    EspAddOtAfterRender(pEspgen, (void (__cdecl *)(cEsp *))HideCheck);
}

//======================================================================
// SetEsp
// FO: 0x00208B40 | RVA: 0x00209740 | VA: 0x00609740 | address: VERIFIED
// 1.1.0 FO: 0x00208C70 | RVA: 0x00209870 | VA: 0x00609870 | code: same
// called by: espgen01_Move00, espgen01_Move01
// call: void __usercall SetEsp(cEspgen *pGen@<ecx>)
//======================================================================
void SetEsp(cEspgen *pGen)
{
  cEspgen *espgen;
  uint8_t est_id;
  uint32_t owner;
  ESPGEN_FREE *p_Free;
  cEspSeqTbl *EstAddr;
  cModel *pMod;
  uint8_t parts_no;
  uint8_t nParts;
  cParts *PartsPtr;
  const Vec *p_pos;
  const float *mat;
  float y;
  float z;
  float x;
  float dir_vec_y;
  float dir_vec_z;
  bool flag;
  double DirAlpha;
  cEsp *esp2;
  double Pos_x;
  double v21;
  double hide_alpha;
  double hide_r;
  double hide_alpha2;
  cEsp *esp3;
  cEsp *esp4;
  double Pos_x2;
  Vec *p_m_Pos;
  double v29;
  double hide_alpha3;
  double hide_r2;
  double hide_alpha4;
  double v33;
  Vec *scale;
  float v35;
  cEsp *ppEsp;
  uint32_t v37;
  cEffectCore *pCore;
  cEspSeqTbl *pSeq;
  int v40;
  float v41;
  float hide_alpha5;
  Vec v;
  Vec dir_vec;
  Vec a;
  Vec b;
  float dst[3][4];

  espgen = pGen;
  est_id = pGen->Free_18.e01.est_id_55;
  owner = pGen->Free_18.e01.owner_54;
  p_Free = &espgen->Free_18;
  pCore = &espgen->Eff_core_0;
  EstAddr = (cEspSeqTbl *)EspGetEstAddr(owner, est_id, 0);
  pSeq = EstAddr;
  if ( !EstAddr )
  {
    cLog::err_nullsubver(
      0,
      0,
      "ESP_FLARE : OWNER[%d] EST_ID[%d] invalid",
      espgen->Free_18.e01.owner_54,
      espgen->Free_18.e01.est_id_55);
    PushEspgen(espgen);
    return;
  }
  pMod = espgen->Free_18.e01.pMod_3C;
  v37 = *(uint16_t *)&EstAddr->Be_flg_0;
  if ( !pMod || (parts_no = espgen->Free_18.e01.parts_no_40, parts_no == 0xFE) )
  {
    y = espgen->Free_18.e01.offset_0.y;
    z = espgen->Free_18.e01.offset_0.z;
    p_pos = &espgen->Free_18.e01.pos_C;
    espgen->Free_18.e01.pos_C.x = espgen->Free_18.e01.offset_0.x;
    x = espgen->Free_18.e01.dir_vec_18.x;
    espgen->Free_18.e01.pos_C.y = y;
    dir_vec_y = espgen->Free_18.e01.dir_vec_18.y;
    espgen->Free_18.e01.pos_C.z = z;
    dir_vec_z = espgen->Free_18.e01.dir_vec_18.z;
    dir_vec.x = x;
    dir_vec.y = dir_vec_y;
    dir_vec.z = dir_vec_z;
  }
  else
  {
    nParts = pMod->nParts_102;
    if ( parts_no >= nParts )
    {
      cLog::err_nullsubver(0, 0, "ESP_FLARE :PARTS_NO[%d] is invalid(MAX:%d).", parts_no, nParts);
      PushEspgen(espgen);
      return;
    }
    PartsPtr = cModel::getPartsPtr(pMod, parts_no);
    p_pos = &espgen->Free_18.e01.pos_C;
    scale = &espgen->Free_18.e01.pos_C;
    mat = PartsPtr->mat_C[0];
    PSMTXMultVec(PartsPtr->mat_C, (const Vec *)p_Free, scale);
    PSMTXCopy((const float (*)[4])mat, dst);
    dst[0][3] = 0.0;
    dst[1][3] = 0.0;
    dst[2][3] = 0.0;
    PSMTXMultVec(dst, &p_Free->e01.dir_vec_18, &dir_vec);
    espgen = (cEspgen *)pCore;
  }
  PSMTXMultVec(pG->Camera_74.v_mat_30, p_pos, &a);
  PSMTX44MultVec(pG->Camera_74.ProjMat_64, &a, &b);
  b.x = (b.x * 0.5 + 0.5) * Screen.width;
  b.y = (0.5 - b.y * 0.5) * Screen.height;
  b.z = 0.0;
  p_Free->e01.pos_x_44 = b.x;
  p_Free->e01.pos_y_48 = b.y;
  if ( a.z < 0.0 )
  {
    a.x = Screen.width * 0.5;
    a.y = 0.5 * Screen.height;
    a.z = 0.0;
    PSVECSubtract(&a, &b, &v);
    *(float *)&v40 = PSVECMag(&v);
    flag = (p_Free->e01.flg_42 & 1) == 0;
    v41 = *(float *)&v40 / (p_Free->e01.center_dist_ratio_28 * 0.699999988079071 * Screen.height);
    *(float *)&v40 = v41 * v41;
    v41 = 1.0 - *(float *)&v40;
    if ( !flag )
    {
      DirAlpha = GetDirAlpha(&dir_vec, espgen);
      espgen = (cEspgen *)pCore;
      v41 = DirAlpha * v41;
    }
    v41 = GetDistAlpha(espgen) * v41;
    if ( v41 > 0.0099999998 )
    {
      esp2 = SetEstTbl((cEspgen *)pCore, (uint32_t)pSeq, 0);
      if ( esp2 != EspGetDmyPtr() )
      {
        Pos_x = esp2->m_Pos_34.x;
        esp2->m_Parts_no_30 = 0xF8;
        v35 = Pos_x;
        esp2->m_Life_max_B8 = 1;
        esp2->m_Pos_34.x = p_Free->e01.pos_x_44;
        esp2->m_Pos_34.y = p_Free->e01.pos_y_48;
        v21 = v41;
        esp2->m_Col_a_98 = esp2->m_Col_a_98 * v41;
        esp2->cEsp_field_100 = p_Free->e01.pos_x_44;
        esp2->cEsp_field_104 = p_Free->e01.pos_y_48;
        hide_alpha5 = p_Free->e01.hide_alpha_4C;
        hide_alpha = hide_alpha5;
        esp2->cEsp_field_108 = hide_alpha5;
        if ( hide_alpha > -0.000001 && hide_alpha < 0.000001 )
          esp2->cEsp_field_108 = 1.0;
        hide_r = p_Free->e01.hide_r_50;
        esp2->cEsp_field_FB = 8;
        esp2->cEsp_field_10C = hide_r;
        if ( 0.0 != p_Free->e01.size_ratio_2C )
        {
          hide_alpha5 = v21 * p_Free->e01.size_ratio_2C + 1.0 - p_Free->e01.size_ratio_2C;
          if ( hide_alpha5 < 0.0 )
            hide_alpha5 = 0.0;
          hide_alpha2 = hide_alpha5;
          esp2->m_Size_base_x_74 = esp2->m_Size_base_x_74 * hide_alpha5;
          esp2->m_Size_base_y_78 = hide_alpha2 * esp2->m_Size_base_y_78;
        }
        v40 = 1;
        if ( v37 > 1 )
        {
          pSeq = (cEspSeqTbl *)((char *)pSeq + 0x15C);
          do
          {
            PSMTXIdentity(dst);
            EspSeqSet(pSeq, pCore, &p_Free->e01.Rand_seed_58, p_Free->e01.pMod_3C, dst, 0, 0.0, &ppEsp, 0, 0);
            esp3 = ppEsp;
            esp4 = ppEsp;
            if ( esp3 == EspGetDmyPtr() )
              break;
            Pos_x2 = esp3->m_Pos_34.x;
            p_m_Pos = &esp3->m_Pos_34;
            hide_alpha5 = (Pos_x2 - v35) / (Screen.width * 0.5 - v35);
            PSVECScale(&v, &a, hide_alpha5);
            esp4->m_Parts_no_30 = 0xF8;
            esp4->m_Life_max_B8 = 1;
            p_m_Pos->x = p_Free->e01.pos_x_44;
            esp4->m_Pos_34.y = p_Free->e01.pos_y_48;
            v29 = v41;
            esp4->m_Col_a_98 = esp4->m_Col_a_98 * v41;
            esp4->cEsp_field_100 = p_Free->e01.pos_x_44;
            esp4->cEsp_field_104 = p_Free->e01.pos_y_48;
            hide_alpha5 = p_Free->e01.hide_alpha_4C;
            hide_alpha3 = hide_alpha5;
            esp4->cEsp_field_108 = hide_alpha5;
            if ( hide_alpha3 > -0.000001 && hide_alpha3 < 0.000001 )
              esp4->cEsp_field_108 = 1.0;
            hide_r2 = p_Free->e01.hide_r_50;
            esp4->cEsp_field_FB = 8;
            esp4->cEsp_field_10C = hide_r2;
            if ( 0.0 != p_Free->e01.size_ratio_2C )
            {
              hide_alpha5 = v29 * p_Free->e01.size_ratio_2C + 1.0 - p_Free->e01.size_ratio_2C;
              if ( hide_alpha5 >= 0.0 )
              {
                hide_alpha4 = hide_alpha5;
                v33 = esp4->m_Size_base_x_74 * hide_alpha5;
              }
              else
              {
                hide_alpha5 = 0.0;
                hide_alpha4 = 0.0f;
                v33 = esp4->m_Size_base_x_74 * hide_alpha4;
              }
              esp4->m_Size_base_x_74 = v33;
              esp4->m_Size_base_y_78 = hide_alpha4 * esp4->m_Size_base_y_78;
            }
            PSVECAdd(&a, p_m_Pos, p_m_Pos);
            ++pSeq;
            ++v40;
          }
          while ( v40 < v37 );
        }
      }
    }
  }
}

//======================================================================
// espgen01_Move00
// FO: 0x002091B0 | RVA: 0x00209DB0 | VA: 0x00609DB0 | address: VERIFIED
// 1.1.0 FO: 0x002092E0 | RVA: 0x00209EE0 | VA: 0x00609EE0 | code: same
// called by: nobody found
//======================================================================
void espgen01_Move00(cEspgen *pEspgen)
{
  SetEsp(pEspgen);
  pEspgen->Rno0_14 = 1;
}

//======================================================================
// espgen01_Move01
// FO: 0x002091D0 | RVA: 0x00209DD0 | VA: 0x00609DD0 | address: VERIFIED
// 1.1.0 FO: 0x00209300 | RVA: 0x00209F00 | VA: 0x00609F00 | code: same
// called by: nobody found
//======================================================================
void espgen01_Move01(cEspgen *pEspgen)
{
  SetEsp(pEspgen);
}

//======================================================================
// Espgen01_Move
// FO: 0x002091E0 | RVA: 0x00209DE0 | VA: 0x00609DE0 | address: VERIFIED
// 1.1.0 FO: 0x00209310 | RVA: 0x00209F10 | VA: 0x00609F10 | code: same
// called by: nobody found
//======================================================================
void Espgen01_Move(cEspgen *pEspgen)
{
  Espgen01MoveTbl_831[pEspgen->Rno0_14](pEspgen);
}

//======================================================================
// dynInit_flt_858450_plusPi_6FD530
// FO: 0x006FC930 | RVA: 0x006FD530 | VA: 0x00AFD530 | address: VERIFIED
// 1.1.0 FO: 0x006FDC80 | RVA: 0x006FE880 | VA: 0x00AFE880 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858450_plusPi_6FD530()
{
  flt_858450 = flt_8036CC + 3.141592741012573;
}

