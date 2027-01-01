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
//======================================================================
cEsp *__usercall SetEstTbl@<eax>(cEspgen *pGen@<esi>, uint32_t est, uint32_t set_num@<ecx>)
{
  cEsp *ppEsp; // [esp+18h] [ebp-38h] BYREF
  float m[3][4]; // [esp+1Ch] [ebp-34h] BYREF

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
//======================================================================
float __usercall GetDistAlpha@<st0>(cEspgen *pGen@<esi>)
{
  double v1; // st7
  float v4; // [esp+0h] [ebp-14h]
  float v5; // [esp+0h] [ebp-14h]
  float v6; // [esp+0h] [ebp-14h]
  Vec v; // [esp+4h] [ebp-10h] BYREF

  if ( 0.0 == pGen->Free_18.e01.del_dist_30 )
  {
    return 1.0;
  }
  else
  {
    v.x = pGen->Free_18.e01.pos_C.x - pG->Camera_74.CamPoint_A4.Campos_0.x;
    v.y = pGen->Free_18.e01.pos_C.y - pG->Camera_74.CamPoint_A4.Campos_0.y;
    v.z = pGen->Free_18.e01.pos_C.z - pG->Camera_74.CamPoint_A4.Campos_0.z;
    v4 = PSVECMag(&v);
    v5 = v4 / pGen->Free_18.e00.Mat_1C[1][1];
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
//======================================================================
float __usercall GetDirAlpha@<st0>(const Vec *dir_vec@<edi>, cEspgen *pGen@<esi>)
{
  double v2; // st6
  double v3; // st7
  float v6; // [esp+4h] [ebp-14h]
  float v7; // [esp+4h] [ebp-14h]
  float v8; // [esp+4h] [ebp-14h]
  Vec a; // [esp+8h] [ebp-10h] BYREF

  v6 = LIMIT_ANGLE(pGen->Free_18.e01.dir_ang_24);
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
  v7 = cos(v6);
  v2 = -PSVECDotProduct(&a, dir_vec) - v7;
  v3 = v7;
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
void __cdecl HideCheck(cEspgen *pDat)
{
  bool v1; // zf
  double v2; // st7
  double v3; // st5
  double v4; // st7
  double v5; // st7
  double v6; // st7
  unsigned int i; // edi
  double v8; // st5
  uint16_t delay_cnt_56; // ax
  double v10; // st7
  u32 z; // [esp+4h] [ebp-30h] BYREF
  float v12; // [esp+8h] [ebp-2Ch]
  float v13; // [esp+Ch] [ebp-28h]
  float v14; // [esp+14h] [ebp-20h]
  float v15; // [esp+18h] [ebp-1Ch]
  int v16; // [esp+1Ch] [ebp-18h]
  float v17; // [esp+20h] [ebp-14h]
  Vec dst; // [esp+24h] [ebp-10h] BYREF

  if ( (pDat->Free_18.e01.flg_42 & 2) != 0 )
  {
    PSMTXMultVec(pG->Camera_74.v_mat_30, &pDat->Free_18.e01.pos_C, &dst);
    dst.z = dst.z + 150.0;
    v1 = (pG->Flags_SYSTEM_0_54 & SYS_SCISSOR_ON) == 0;
    v15 = ZNEAR;
    v17 = 1.0 / (ZFAR - ZNEAR);
    v2 = v17;
    v17 = -(ZFAR * ZNEAR * v17);
    v3 = v2 * -ZNEAR;
    v4 = v17;
    v17 = v3;
    v17 = v17 * dst.z + v4;
    v14 = v17 * Zscale_853 * (1.0 / -dst.z) + Zoffset_854;
    if ( v1 )
    {
      v5 = 0.0;
    }
    else
    {
      v17 = g_rateHeight * 448.0;
      v5 = 448.0 * (v17 - (double)(unsigned int)dwBackBufferHeight) / (v17 + v17);
    }
    v17 = v5;
    GXPixModeSync_nullsub();
    GXDrawDone_nullsub();
    v6 = v17;
    for ( i = 0; i < 0xC; ++i )
    {
      v12 = hide_x_tbl_856[i] * pDat->Free_18.e01.hide_r_50 + pDat->Free_18.e01.pos_x_44;
      v13 = hide_y_tbl_857[i] * pDat->Free_18.e01.hide_r_50 + pDat->Free_18.e01.pos_y_48;
      if ( v12 >= 0.0 && Screen.width > (double)v12 )
      {
        v8 = v13;
        if ( v6 + 0.0 <= v13 && Screen.height - v6 > v8 )
        {
          v16 = (int)v12;
          GXPeekZ_busted(v16, (int)v8, &z);
          v6 = v17;
        }
      }
    }
    if ( CameraControl::IsChangeCamera(&CamCtrl) )
      pDat->Free_18.e01.delay_cnt_56 = 2;
    delay_cnt_56 = pDat->Free_18.e01.delay_cnt_56;
    if ( delay_cnt_56 )
      pDat->Free_18.e01.delay_cnt_56 = delay_cnt_56 - 1;
    v10 = v14;
    pDat->Free_18.e01.hide_alpha_4C = v14;
    if ( v10 < 0.0 )
      pDat->Free_18.e01.hide_alpha_4C = 1.0;
  }
}
// 80363C: using guessed type float hide_y_tbl_857[];
// 803678: using guessed type float hide_x_tbl_856[];
// 8036B4: using guessed type float Zoffset_854;
// 8036B8: using guessed type float Zscale_853;
// CBDD3C: using guessed type float g_rateHeight;
// CEDA98: using guessed type int dwBackBufferHeight;

//======================================================================
// Espgen01_SetFreeWork
// FO: 0x002088B0 | RVA: 0x002094B0 | VA: 0x006094B0 | address: VERIFIED
// 1.1.0 FO: 0x002089E0 | RVA: 0x002095E0 | VA: 0x006095E0 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl Espgen01_SetFreeWork(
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
  double v10; // st7
  double v11; // st6
  double v12; // st5
  double v13; // st6
  BOOL result; // eax
  double x; // st7
  float v16; // [esp+10h] [ebp-6Ch]
  float rad; // [esp+10h] [ebp-6Ch]
  float v18; // [esp+14h] [ebp-68h]
  float v19; // [esp+14h] [ebp-68h]
  float v20; // [esp+14h] [ebp-68h]
  float v21[3][4]; // [esp+18h] [ebp-64h] BYREF
  float m[3][4]; // [esp+48h] [ebp-34h] BYREF

  pEspgen->Free_18.e01.offset_0 = pSeq->Pos_C;
  *(_WORD *)&pEspgen->Free_18.e01.owner_54 = *(_WORD *)pSeq->Work8;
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
    v19 = LIMIT_ANGLE(v18);
    rad = LIMIT_ANGLE(v16);
    PSMTXRotRad(m, 0x59, rad);
    PSMTXRotRad(v21, 0x58, v19);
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
void __cdecl Espgen01_Trans(cEspgen *pEspgen)
{
  uint8_t Be_flg_10; // al

  Be_flg_10 = pEspgen->Be_flg_10;
  if ( (Be_flg_10 & 1) != 0 && (Be_flg_10 & 2) == 0 )
    EspAddOtAfterRender(pEspgen, (void (__cdecl *)(cEsp *))HideCheck);
}

//======================================================================
// SetEsp
// FO: 0x00208B40 | RVA: 0x00209740 | VA: 0x00609740 | address: VERIFIED
// 1.1.0 FO: 0x00208C70 | RVA: 0x00209870 | VA: 0x00609870 | code: same
// called by: espgen01_Move00, espgen01_Move01
//======================================================================
void __usercall SetEsp(cEspgen *pGen@<ecx>)
{
  cEspgen *v1; // esi
  uint8_t est_id_55; // al
  uint32_t owner_54; // ecx
  ESPGEN_FREE *p_Free_18; // ebx
  cEspSeqTbl *EstAddr; // eax
  cModel *pMod_3C; // edi
  uint8_t parts_no_40; // al
  uint8_t nParts_102; // cl
  cParts *PartsPtr; // eax
  const Vec *p_pos_C; // edi
  const float *v11; // esi
  float y; // ecx
  float z; // edx
  float x; // eax
  float v15; // ecx
  float v16; // edx
  bool v17; // zf
  double DirAlpha; // st7
  cEsp *v19; // edi
  double v20; // st7
  double v21; // st7
  double v22; // st6
  double hide_r_50; // st6
  double v24; // st7
  cEsp *v25; // esi
  cEsp *v26; // edi
  double v27; // st7
  Vec *p_m_Pos_34; // esi
  double v29; // st7
  double v30; // st6
  double v31; // st6
  double v32; // st7
  double v33; // st6
  Vec *scale; // [esp+Ch] [ebp-94h]
  float v35; // [esp+1Ch] [ebp-84h]
  cEsp *ppEsp; // [esp+20h] [ebp-80h] BYREF
  unsigned int v37; // [esp+24h] [ebp-7Ch]
  cEffectCore *pCore; // [esp+28h] [ebp-78h]
  cEspSeqTbl *pSeq; // [esp+2Ch] [ebp-74h]
  int v40; // [esp+30h] [ebp-70h]
  float v41; // [esp+34h] [ebp-6Ch]
  float hide_alpha_4C; // [esp+38h] [ebp-68h]
  Vec v; // [esp+3Ch] [ebp-64h] BYREF
  Vec dir_vec; // [esp+48h] [ebp-58h] BYREF
  Vec a; // [esp+54h] [ebp-4Ch] BYREF
  Vec b; // [esp+60h] [ebp-40h] BYREF
  float dst[3][4]; // [esp+6Ch] [ebp-34h] BYREF

  v1 = pGen;
  est_id_55 = pGen->Free_18.e01.est_id_55;
  owner_54 = pGen->Free_18.e01.owner_54;
  p_Free_18 = &v1->Free_18;
  pCore = &v1->Eff_core_0;
  EstAddr = (cEspSeqTbl *)EspGetEstAddr(owner_54, est_id_55, 0);
  pSeq = EstAddr;
  if ( !EstAddr )
  {
    cLog::err_nullsubver(
      0,
      0,
      "ESP_FLARE : OWNER[%d] EST_ID[%d] invalid",
      v1->Free_18.e01.owner_54,
      v1->Free_18.e01.est_id_55);
    PushEspgen(v1);
    return;
  }
  pMod_3C = v1->Free_18.e01.pMod_3C;
  v37 = *(unsigned __int16 *)&EstAddr->Be_flg_0;
  if ( !pMod_3C || (parts_no_40 = v1->Free_18.e01.parts_no_40, parts_no_40 == 0xFE) )
  {
    y = v1->Free_18.e01.offset_0.y;
    z = v1->Free_18.e01.offset_0.z;
    p_pos_C = &v1->Free_18.e01.pos_C;
    v1->Free_18.e01.pos_C.x = v1->Free_18.e01.offset_0.x;
    x = v1->Free_18.e01.dir_vec_18.x;
    v1->Free_18.e01.pos_C.y = y;
    v15 = v1->Free_18.e01.dir_vec_18.y;
    v1->Free_18.e01.pos_C.z = z;
    v16 = v1->Free_18.e01.dir_vec_18.z;
    dir_vec.x = x;
    dir_vec.y = v15;
    dir_vec.z = v16;
  }
  else
  {
    nParts_102 = pMod_3C->nParts_102;
    if ( parts_no_40 >= nParts_102 )
    {
      cLog::err_nullsubver(0, 0, "ESP_FLARE :PARTS_NO[%d] is invalid(MAX:%d).", parts_no_40, nParts_102);
      PushEspgen(v1);
      return;
    }
    PartsPtr = cModel::getPartsPtr(pMod_3C, parts_no_40);
    p_pos_C = &v1->Free_18.e01.pos_C;
    scale = &v1->Free_18.e01.pos_C;
    v11 = PartsPtr->mat_C[0];
    PSMTXMultVec(PartsPtr->mat_C, (const Vec *)p_Free_18, scale);
    PSMTXCopy((const float (*)[4])v11, dst);
    dst[0][3] = 0.0;
    dst[1][3] = 0.0;
    dst[2][3] = 0.0;
    PSMTXMultVec(dst, &p_Free_18->e01.dir_vec_18, &dir_vec);
    v1 = (cEspgen *)pCore;
  }
  PSMTXMultVec(pG->Camera_74.v_mat_30, p_pos_C, &a);
  PSMTX44MultVec(pG->Camera_74.ProjMat_64, &a, &b);
  b.x = (b.x * 0.5 + 0.5) * Screen.width;
  b.y = (0.5 - b.y * 0.5) * Screen.height;
  b.z = 0.0;
  p_Free_18->e01.pos_x_44 = b.x;
  p_Free_18->e01.pos_y_48 = b.y;
  if ( a.z < 0.0 )
  {
    a.x = Screen.width * 0.5;
    a.y = 0.5 * Screen.height;
    a.z = 0.0;
    PSVECSubtract(&a, &b, &v);
    *(float *)&v40 = PSVECMag(&v);
    v17 = (p_Free_18->e01.flg_42 & 1) == 0;
    v41 = *(float *)&v40 / (p_Free_18->e01.center_dist_ratio_28 * 0.699999988079071 * Screen.height);
    *(float *)&v40 = v41 * v41;
    v41 = 1.0 - *(float *)&v40;
    if ( !v17 )
    {
      DirAlpha = GetDirAlpha(&dir_vec, v1);
      v1 = (cEspgen *)pCore;
      v41 = DirAlpha * v41;
    }
    v41 = GetDistAlpha(v1) * v41;
    if ( v41 > 0.0099999998 )
    {
      v19 = SetEstTbl((cEspgen *)pCore, (uint32_t)pSeq, 0);
      if ( v19 != EspGetDmyPtr() )
      {
        v20 = v19->m_Pos_34.x;
        v19->m_Parts_no_30 = 0xF8;
        v35 = v20;
        v19->m_Life_max_B8 = 1;
        v19->m_Pos_34.x = p_Free_18->e01.pos_x_44;
        v19->m_Pos_34.y = p_Free_18->e01.pos_y_48;
        v21 = v41;
        v19->m_Col_a_98 = v19->m_Col_a_98 * v41;
        v19->cEsp_field_100 = p_Free_18->e01.pos_x_44;
        v19->cEsp_field_104 = p_Free_18->e01.pos_y_48;
        hide_alpha_4C = p_Free_18->e01.hide_alpha_4C;
        v22 = hide_alpha_4C;
        v19->cEsp_field_108 = hide_alpha_4C;
        if ( v22 > -0.000001 && v22 < 0.000001 )
          v19->cEsp_field_108 = 1.0;
        hide_r_50 = p_Free_18->e01.hide_r_50;
        v19->cEsp_field_FB = 8;
        v19->cEsp_field_10C = hide_r_50;
        if ( 0.0 != p_Free_18->e01.size_ratio_2C )
        {
          hide_alpha_4C = v21 * p_Free_18->e01.size_ratio_2C + 1.0 - p_Free_18->e01.size_ratio_2C;
          if ( hide_alpha_4C < 0.0 )
            hide_alpha_4C = 0.0;
          v24 = hide_alpha_4C;
          v19->m_Size_base_x_74 = v19->m_Size_base_x_74 * hide_alpha_4C;
          v19->m_Size_base_y_78 = v24 * v19->m_Size_base_y_78;
        }
        v40 = 1;
        if ( v37 > 1 )
        {
          pSeq = (cEspSeqTbl *)((char *)pSeq + 0x15C);
          do
          {
            PSMTXIdentity(dst);
            EspSeqSet(pSeq, pCore, &p_Free_18->e01.Rand_seed_58, p_Free_18->e01.pMod_3C, dst, 0, 0.0, &ppEsp, 0, 0);
            v25 = ppEsp;
            v26 = ppEsp;
            if ( v25 == EspGetDmyPtr() )
              break;
            v27 = v25->m_Pos_34.x;
            p_m_Pos_34 = &v25->m_Pos_34;
            hide_alpha_4C = (v27 - v35) / (Screen.width * 0.5 - v35);
            PSVECScale(&v, &a, hide_alpha_4C);
            v26->m_Parts_no_30 = 0xF8;
            v26->m_Life_max_B8 = 1;
            p_m_Pos_34->x = p_Free_18->e01.pos_x_44;
            v26->m_Pos_34.y = p_Free_18->e01.pos_y_48;
            v29 = v41;
            v26->m_Col_a_98 = v26->m_Col_a_98 * v41;
            v26->cEsp_field_100 = p_Free_18->e01.pos_x_44;
            v26->cEsp_field_104 = p_Free_18->e01.pos_y_48;
            hide_alpha_4C = p_Free_18->e01.hide_alpha_4C;
            v30 = hide_alpha_4C;
            v26->cEsp_field_108 = hide_alpha_4C;
            if ( v30 > -0.000001 && v30 < 0.000001 )
              v26->cEsp_field_108 = 1.0;
            v31 = p_Free_18->e01.hide_r_50;
            v26->cEsp_field_FB = 8;
            v26->cEsp_field_10C = v31;
            if ( 0.0 != p_Free_18->e01.size_ratio_2C )
            {
              hide_alpha_4C = v29 * p_Free_18->e01.size_ratio_2C + 1.0 - p_Free_18->e01.size_ratio_2C;
              if ( hide_alpha_4C >= 0.0 )
              {
                v32 = hide_alpha_4C;
                v33 = v26->m_Size_base_x_74 * hide_alpha_4C;
              }
              else
              {
                hide_alpha_4C = 0.0;
                v32 = (float)0.0;
                v33 = v26->m_Size_base_x_74 * v32;
              }
              v26->m_Size_base_x_74 = v33;
              v26->m_Size_base_y_78 = v32 * v26->m_Size_base_y_78;
            }
            PSVECAdd(&a, p_m_Pos_34, p_m_Pos_34);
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
void __cdecl espgen01_Move00(cEspgen *pEspgen)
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
void __cdecl espgen01_Move01(cEspgen *pEspgen)
{
  SetEsp(pEspgen);
}

//======================================================================
// Espgen01_Move
// FO: 0x002091E0 | RVA: 0x00209DE0 | VA: 0x00609DE0 | address: VERIFIED
// 1.1.0 FO: 0x00209310 | RVA: 0x00209F10 | VA: 0x00609F10 | code: same
// called by: nobody found
//======================================================================
void __cdecl Espgen01_Move(cEspgen *pEspgen)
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
// 8036CC: using guessed type float flt_8036CC;
// 858450: using guessed type float flt_858450;

