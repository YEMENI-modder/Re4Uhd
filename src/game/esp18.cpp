// game/esp18.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x001F7910 .. 0x006FC5F0

#include "bio4.h"

// ---- Globals used only by this file ----
float e18mx_816 = 1.0; // weak | EXE VA 0x00C01A88 (1.1.0: 0x00C02A88) VERIFIED
float e18my_817 = 1.0; // weak | EXE VA 0x00C01A8C (1.1.0: 0x00C02A8C) VERIFIED
float esp18_mul_rate_815 = 0.1; // weak | EXE VA 0x00C01A90 (1.1.0: 0x00C02A90) VERIFIED
float prm3_814_0 = 5.0; // weak | EXE VA 0x00C01A94 (1.1.0: 0x00C02A94) VERIFIED
float prm2_813_0 = 5.0; // weak | EXE VA 0x00C01A98 (1.1.0: 0x00C02A98) VERIFIED
int esp18_lp_810 = 8; // weak | EXE VA 0x00C01A9C (1.1.0: 0x00C02A9C) VERIFIED
float flt_802AA4 = 1.5707964; // weak | EXE VA 0x00C01AA4 (1.1.0: 0x00C02AA4) VERIFIED
float esp18_div_811; // weak | EXE VA 0x00C54760 (1.1.0: 0x00C57FE0) VERIFIED
int tmp_0_812; // weak | EXE VA 0x00C54764 (1.1.0: 0x00C57FE4) VERIFIED
float flt_857FE8; // weak | EXE VA 0x00C54768 (1.1.0: 0x00C57FE8) VERIFIED

//======================================================================
// cEsp18::cEsp18
// FO: 0x001F7910 | RVA: 0x001F8510 | VA: 0x005F8510 | address: VERIFIED
// 1.1.0 FO: 0x001F7A40 | RVA: 0x001F8640 | VA: 0x005F8640 | code: same
// called by: nobody found
//======================================================================
cEsp18 *__thiscall cEsp18::cEsp18(cEsp18 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp18::`vftable';
  return this;
}

//======================================================================
// cEsp18::move
// FO: 0x001F7940 | RVA: 0x001F8540 | VA: 0x005F8540 | address: VERIFIED
// 1.1.0 FO: 0x001F7A70 | RVA: 0x001F8670 | VA: 0x005F8670 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp18::move(cEsp18 *this)
{
  if ( cEsp::CommonMove(this) )
  {
    if ( !cEsp::AnmMove(this) )
      PushEsp(this);
  }
}

//======================================================================
// cEsp18::SetFreeWork
// FO: 0x001F7970 | RVA: 0x001F8570 | VA: 0x005F8570 | address: VERIFIED
// 1.1.0 FO: 0x001F7AA0 | RVA: 0x001F86A0 | VA: 0x005F86A0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp18::SetFreeWork(cEsp18 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  this->m_Free.base_pos = this->m_Pos_34;
  this->m_Free.blur_rate = -pSeq->Vec0_D8.x;
  return 1;
}

//======================================================================
// Esp18_Trans
// FO: 0x001F79C0 | RVA: 0x001F85C0 | VA: 0x005F85C0 | address: VERIFIED
// 1.1.0 FO: 0x001F7AF0 | RVA: 0x001F86F0 | VA: 0x005F86F0 | code: same
// address taken by: EffSetId
//======================================================================
void __cdecl Esp18_Trans(cEsp18 *pEsp)
{
  uint8_t m_Parts_no_30; // al
  int Cx_4; // edx
  double m_Size_base_y_78; // st7
  int Cy_6; // eax
  double v5; // st5
  uint32_t m_Tool_flg_20; // ecx
  uint8_t v7; // al
  double v8; // st6
  double v9; // st7
  double v10; // rt0
  double v11; // st6
  double v12; // st7
  BOOL v13; // edi
  int DrawTmpBufAddr; // eax
  void *v15; // esi
  double v16; // st6
  double z_low; // st7
  double v18; // st7
  float v19; // esi
  uint8_t v20; // al
  double v21; // st3
  double v22; // st7
  u8 v23; // di
  TEX_WK *TexWk; // esi
  TEXDescriptor *v25; // edi
  TEXHeader *textureHeader; // eax
  GXTexFmt format_4; // ecx
  f32 t; // [esp+4h] [ebp-278h]
  f32 b; // [esp+8h] [ebp-274h]
  float r; // [esp+10h] [ebp-26Ch]
  float n; // [esp+14h] [ebp-268h]
  float *rad; // [esp+18h] [ebp-264h]
  cAnm *ppAnm; // [esp+24h] [ebp-258h] BYREF
  float v34; // [esp+28h] [ebp-254h]
  float v35; // [esp+2Ch] [ebp-250h]
  float v36; // [esp+30h] [ebp-24Ch]
  ESP_ID id[4]; // [esp+34h] [ebp-248h]
  f32 v38; // [esp+38h] [ebp-244h]
  f32 v39; // [esp+3Ch] [ebp-240h]
  f32 v40; // [esp+40h] [ebp-23Ch]
  GXColor mat_color; // [esp+44h] [ebp-238h]
  GXColor color; // [esp+48h] [ebp-234h]
  f32 v43; // [esp+4Ch] [ebp-230h]
  f32 v44; // [esp+50h] [ebp-22Ch]
  f32 v45; // [esp+54h] [ebp-228h]
  f32 v46; // [esp+58h] [ebp-224h]
  f32 v47; // [esp+5Ch] [ebp-220h]
  float v48; // [esp+60h] [ebp-21Ch]
  float v49; // [esp+64h] [ebp-218h]
  float v50; // [esp+68h] [ebp-214h]
  int Height_2; // [esp+6Ch] [ebp-210h]
  float m_Col_a_98; // [esp+70h] [ebp-20Ch]
  u8 nTexGens[4]; // [esp+74h] [ebp-208h]
  int width; // [esp+78h] [ebp-204h]
  f32 v55; // [esp+7Ch] [ebp-200h]
  GXTexObj v56; // [esp+80h] [ebp-1FCh] BYREF
  GXTlutObj tlut_obj; // [esp+A0h] [ebp-1DCh] BYREF
  Vec dst; // [esp+ACh] [ebp-1D0h] BYREF
  float m[4][4]; // [esp+B8h] [ebp-1C4h] BYREF
  float v60[3][4]; // [esp+F8h] [ebp-184h] BYREF
  Mtx xPose; // [esp+128h] [ebp-154h] BYREF
  float v62[13]; // [esp+158h] [ebp-124h] BYREF
  float a_4; // [esp+18Ch] [ebp-F0h]
  float a_8; // [esp+190h] [ebp-ECh]
  float a_12; // [esp+194h] [ebp-E8h]
  float v66; // [esp+198h] [ebp-E4h]
  float v67; // [esp+19Ch] [ebp-E0h]
  float v68; // [esp+1A0h] [ebp-DCh]
  float v69; // [esp+1A4h] [ebp-D8h]
  float v70; // [esp+1A8h] [ebp-D4h]
  float v71; // [esp+1ACh] [ebp-D0h]
  float v72; // [esp+1B0h] [ebp-CCh]
  float v73; // [esp+1B4h] [ebp-C8h]
  float v74[24]; // [esp+1B8h] [ebp-C4h] BYREF
  float ab[4][4]; // [esp+218h] [ebp-64h] BYREF
  GXTexObj v76; // [esp+258h] [ebp-24h] BYREF

  if ( !cEsp::ChannelSet(pEsp) )
    return;
  if ( !EspGetAnmAddr(pEsp->m_Tex_id_16, &ppAnm) )
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", pEsp->m_Tex_id_16);
    return;
  }
  GXSetCullMode((GXCullMode)0);
  GXSetAlphaCompare((GXCompare)4, 1u, (GXAlphaOp)1, (GXCompare)4, 1u);
  GXSetZMode(1, (GXCompare)3, 0);
  CameraCurrentProjection();
  m_Parts_no_30 = pEsp->m_Parts_no_30;
  if ( m_Parts_no_30 > 0xFDu || m_Parts_no_30 < 0xF8u )
  {
    rad = pEsp->m_Mat_C4[0];
    if ( (pEsp->m_Tool_flg_20 & 1) != 0 )
    {
      PSMTXIdentity((float (*)[4])rad);
      low_RotMatrix(pEsp->m_Mat_C4, &pEsp->m_Ang_5C);
      TransMatrix(pEsp->m_Mat_C4, &pEsp->m_Pos_34);
      PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, ab);
      PSMTXConcat(ab, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
    }
    else
    {
      PSMTXIdentity((float (*)[4])rad);
      PSMTXRotRad(pEsp->m_Mat_C4, 0x7A, pEsp->m_Ang_5C.z);
      PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, ab);
      PSMTXMultVec(ab, &pEsp->m_Pos_34, &dst);
      pEsp->m_Mat_C4[0][3] = dst.x;
      pEsp->m_Mat_C4[1][3] = dst.y;
      pEsp->m_Mat_C4[2][3] = dst.z;
    }
  }
  else
  {
    PSMTXIdentity(pEsp->m_Mat_C4);
    low_RotMatrix(pEsp->m_Mat_C4, &pEsp->m_Ang_5C);
    TransMatrix(pEsp->m_Mat_C4, &pEsp->m_Pos_34);
    C_MTXOrtho(m, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
    GXSetProjection(m, (GXProjectionType)1);
  }
  PSMTXInverse(pEsp->m_Mat_C4, xPose);
  PSMTXTranspose(xPose, xPose);
  GXLoadNrmMtxImm(xPose, 0);
  GXLoadPosMtxImm(pEsp->m_Mat_C4, 0);
  GXSetCurrentMtx(0);
  EspTexSet(pEsp->m_Tex_id_16, pEsp->m_Ptn_no_BC);
  GXSetAlphaCompare((GXCompare)4, 1u, (GXAlphaOp)1, (GXCompare)4, 1u);
  GXSetBlendMode(
    (GXBlendMode)pEsp->gxBlendMode_mb_AC[0],
    (GXBlendFactor)pEsp->gxBlendMode_mb_AC[1],
    (GXBlendFactor)pEsp->gxBlendMode_mb_AC[2],
    (GXLogicOp)pEsp->gxBlendMode_mb_AC[3]);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_NRM, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  Cx_4 = ppAnm->Cx_4;
  v34 = pEsp->m_Size_base_x_74 * pEsp->m_Size_mul_7C;
  m_Size_base_y_78 = pEsp->m_Size_base_y_78;
  Height_2 = -Cx_4;
  v35 = m_Size_base_y_78 * pEsp->m_Size_mul_7C;
  Cy_6 = ppAnm->Cy_6;
  v50 = (float)-Cx_4;
  Height_2 = Cy_6;
  v49 = (float)Cy_6;
  if ( 0.0 == v50 )
  {
    Height_2 = -ppAnm->Width_0;
    v50 = (double)Height_2 * 0.5;
  }
  if ( 0.0 == v49 )
  {
    Height_2 = ppAnm->Height_2;
    v49 = 0.5 * (double)Height_2;
  }
  Height_2 = ppAnm->Width_0;
  v5 = (double)Height_2;
  Height_2 = ppAnm->Height_2;
  m_Tool_flg_20 = pEsp->m_Tool_flg_20;
  v7 = pEsp->m_Parts_no_30;
  v36 = v50 * v34 / v5;
  *(float *)&Height_2 = v49 * v35 / (double)Height_2;
  if ( (m_Tool_flg_20 & 2) == 0 )
  {
    if ( v7 > 0xFDu )
      goto LABEL_26;
    if ( v7 >= 0xF8u && (m_Tool_flg_20 & 4) == 0 )
      goto LABEL_27;
    if ( v7 < 0xF8u )
    {
LABEL_26:
      if ( (m_Tool_flg_20 & 4) != 0 )
      {
LABEL_27:
        v38 = 0.0;
        v55 = 1.0 + 0.0;
        v40 = v55;
        v47 = v55;
        v45 = v55;
        v39 = v55;
        v8 = 0.0;
        v9 = 1.0;
        v43 = 0.0;
        v44 = 0.0;
        v46 = 0.0;
        goto LABEL_29;
      }
    }
    v38 = 0.0;
    v40 = 0.0;
    v55 = 1.0 + 0.0;
    v47 = v55;
    v39 = v55;
    v43 = v55;
    v46 = v55;
    v8 = 0.0;
    v9 = 1.0;
    v45 = 0.0;
    v44 = 0.0;
    goto LABEL_29;
  }
  if ( v7 > 0xFDu )
    goto LABEL_19;
  if ( v7 >= 0xF8u && (m_Tool_flg_20 & 4) == 0 )
    goto LABEL_20;
  if ( v7 < 0xF8u )
  {
LABEL_19:
    if ( (m_Tool_flg_20 & 4) != 0 )
    {
LABEL_20:
      v55 = 1.0 + 0.0;
      v38 = v55;
      v40 = v55;
      v45 = v55;
      v44 = v55;
      v8 = 0.0;
      v9 = 1.0;
      v47 = 0.0;
      v39 = 0.0;
      v43 = 0.0;
      v46 = 0.0;
      goto LABEL_29;
    }
  }
  v55 = 1.0 + 0.0;
  v38 = v55;
  v43 = v55;
  v44 = v55;
  v46 = v55;
  v8 = 0.0;
  v9 = 1.0;
  v40 = 0.0;
  v47 = 0.0;
  v45 = 0.0;
  v39 = 0.0;
LABEL_29:
  v50 = v8;
  if ( (tmp_0_812 & 1) != 0 )
  {
    v12 = v8;
  }
  else
  {
    tmp_0_812 |= 1u;
    LODWORD(dst.z) = esp18_lp_810;
    v10 = v8;
    v11 = v9 / (double)(unsigned int)esp18_lp_810;
    v12 = v10;
    esp18_div_811 = v11;
  }
  v49 = 0.0;
  if ( esp18_lp_810 )
  {
    color = 0;
    while ( 1 )
    {
      b = v12;
      t = v12;
      GXSetFog((GXFogType)0, t, b, ZNEAR, ZFAR, color);
      v13 = 1;
      if ( (pEsp->m_Tool_flg_20 & 0x1000) != 0 )
      {
        v13 = GetDrawTmpBufType() != 2;
        DrawTmpBufAddr = GetDrawTmpBufAddr(2);
      }
      else
      {
        DrawTmpBufAddr = GetDrawTmpBufAddr(1);
      }
      v15 = (void *)DrawTmpBufAddr;
      *(float *)&width = g_rateHeight * 448.0;
      m_Col_a_98 = 448.0 * (*(float *)&width - (double)(unsigned int)dwBackBufferHeight) / (*(float *)&width * 2.0);
      v16 = m_Col_a_98;
      *(float *)nTexGens = m_Col_a_98;
      if ( v13 && v49 == 0.0 )
      {
        if ( !DrawTmpBufAddr )
          return;
        if ( v16 > 0.0 )
        {
          m_Col_a_98 = 0.0;
          v16 = (float)0.0;
        }
        width = (int)Screen.width;
        GXSetTexCopySrc(0, 0, width, (int)(2.0 * v16 + Screen.height));
        LODWORD(dst.z) = (unsigned int)(__int64)Screen.height >> 1;
        z_low = (double)SLODWORD(dst.z);
        width = HIWORD(v55) | 0xC00;
        *(_QWORD *)&dst.y = (__int64)Screen.width;
        GXSetTexCopyDst(LODWORD(dst.y) >> 1, (int)(z_low - *(float *)nTexGens), (GXTexFmt)6, 1);
        j_j_GXCopyTex(v15, 0, 0);
        GXPixModeSync_nullsub();
        GXInvalidateTexAll_nullsub();
      }
      LODWORD(dst.z) = (unsigned int)(__int64)Screen.height >> 1;
      v18 = (double)SLODWORD(dst.z);
      width = HIWORD(v55) | 0xC00;
      *(_QWORD *)&dst.y = (__int64)Screen.width;
      j_j_GXInitTexObj(&v56, v15, LODWORD(dst.y) >> 1, (int)(v18 - *(float *)nTexGens), (GXTexFmt)6, 8, 0, 0, 0, 0x64);
      GXLoadTexObj(&v56, (GXTexMapID)1);
      qmemcpy(&g_Get_tex_obj, &v56, sizeof(g_Get_tex_obj));
      *(float *)&width = sin(v50);
      v48 = *(float *)&width * prm2_813_0 * pEsp->m_Col_a_98 * 0.009999999776482582;
      *(float *)&width = cos(v50);
      v19 = v49;
      dst.z = v49;
      *(float *)&width = *(float *)&width * prm3_814_0 * pEsp->m_Col_a_98 * 0.009999999776482582;
      v20 = pEsp->m_Parts_no_30;
      m_Col_a_98 = esp18_mul_rate_815
                 * 0.5
                 * esp18_div_811
                 * (double)LODWORD(v49)
                 * pEsp->m_Free.blur_rate
                 * pEsp->m_Col_a_98
                 * 0.003921568859368563
                 + 1.0;
      v74[0xC] = 1.0;
      v74[0xD] = 0.0;
      v74[0xE] = -0.5;
      v74[0x12] = -0.5;
      v74[0xF] = 0.0;
      v74[0x10] = 0.0;
      v74[0x13] = 0.0;
      v74[0x14] = 0.0;
      v74[0x15] = 0.0;
      v74[0x17] = 0.0;
      v74[0x11] = 1.0;
      v74[0x16] = 1.0;
      v74[0] = m_Col_a_98;
      v74[5] = m_Col_a_98;
      v74[1] = 0.0;
      v74[2] = 0.0;
      v74[3] = 0.0;
      v74[4] = 0.0;
      v74[6] = 0.0;
      v74[7] = 0.0;
      v74[8] = 0.0;
      v74[9] = 0.0;
      v74[0xB] = 0.0;
      v62[1] = 0.0;
      v74[0xA] = 1.0;
      v62[0] = 1.0;
      v62[2] = 0.5;
      v62[6] = 0.5;
      v62[3] = 0.0;
      v62[4] = 0.0;
      v62[7] = 0.0;
      v62[8] = 0.0;
      v62[9] = 0.0;
      v62[0xB] = 0.0;
      v62[5] = 1.0;
      v62[0xA] = 1.0;
      v21 = *(float *)nTexGens;
      *(float *)nTexGens = 448.0 - (v21 + v21);
      if ( v20 > 0xFDu || v20 < 0xF8u )
      {
        *(float *)nTexGens = *(float *)&width / (448.0 - v21) * e18my_817;
        *(float *)nTexGens = *(float *)nTexGens + 0.5;
        n = *(float *)nTexGens;
        *(float *)nTexGens = v48 * 0.001953125 * e18mx_816;
        *(float *)nTexGens = *(float *)nTexGens + 0.5;
        r = *(float *)nTexGens;
        *(float *)nTexGens = (double)(unsigned int)dwBackBufferWidth / (double)(unsigned int)dwBackBufferHeight * -0.375;
        C_MTXLightPerspective(v60, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, 0.5, *(float *)nTexGens, r, n);
        PSMTXConcat(v60, pEsp->m_Mat_C4, ab);
        GXLoadTexMtxImm(ab[0], 0x1Eu, (GXTexMtxType)0);
        GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)0, (GXTexGenSrc)0, 0x1Eu);
      }
      else
      {
        ab[3][0] = 0.001953125;
        ab[3][1] = 0.0;
        ab[3][2] = 0.0;
        ab[3][3] = 0.0;
        *(float *)&v76.GXTexObj_texObjNum_0 = 0.0;
        *(float *)&v76.GXTexObj_field_4 = 0.002232143;
        v76.GXTexObj_field_8 = 0.0;
        v76.GXTexObj_field_C = 0.0;
        v76.GXTexObj_field_10 = 0.0;
        v76.GXTexObj_field_14 = 0.0;
        v76.GXTexObj_field_1C = 0.0;
        a_4 = 0.0;
        a_8 = 0.0;
        a_12 = 0.0;
        v66 = 0.0;
        v76.GXTexObj_field_18 = 1.0;
        v62[0xC] = 0.001953125;
        v67 = 1.0 / *(float *)nTexGens;
        v68 = -v21 / *(float *)nTexGens;
        v69 = 0.0;
        v70 = 0.0;
        v71 = 0.0;
        v73 = 0.0;
        v72 = 1.0;
        if ( (pG->Flags_STATUS_1_5020[0] & STA_TEX_RENDER) != 0 )
          PSMTXConcat((const float (*)[4])ab[3], pEsp->m_Mat_C4, ab);
        else
          PSMTXConcat((const float (*)[4])&v62[0xC], pEsp->m_Mat_C4, ab);
        if ( 0.0 != pEsp->m_Free.blur_rate )
        {
          PSMTXConcat((const float (*)[4])&v74[0xC], ab, ab);
          PSMTXConcat((const float (*)[4])v74, ab, ab);
          PSMTXConcat((const float (*)[4])v62, ab, ab);
        }
        GXLoadTexMtxImm(ab[0], 0x1Eu, (GXTexMtxType)1);
        GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)0, 0x1Eu);
      }
      GXSetNumIndStages(1u);
      GXSetTexCoordGen2((GXTexCoordID)1, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
      GXSetIndTexOrder((GXIndTexStageID)0, (GXTexCoordID)1, (GXTexMapID)0);
      GXSetIndTexCoordScale_nullsub((GXIndTexStageID)0, (GXIndTexScale)0, (GXIndTexScale)0);
      m_Col_a_98 = pEsp->m_Col_a_98;
      *(_DWORD *)nTexGens = 2;
      if ( m_Col_a_98 <= 16.0 )
      {
        m_Col_a_98 = m_Col_a_98 - 4.0;
        v22 = 0.0;
        if ( m_Col_a_98 >= 0.0 )
          v22 = m_Col_a_98 * 21.25;
      }
      else
      {
        v22 = 255.0;
      }
      m_Col_a_98 = v22;
      LODWORD(dst.z) = (int)pEsp->m_Col_r_8C;
      mat_color.r = LOBYTE(dst.z);
      LODWORD(dst.z) = (int)pEsp->m_Col_g_90;
      mat_color.g = LOBYTE(dst.z);
      LODWORD(dst.z) = (int)pEsp->m_Col_b_94;
      mat_color.b = LOBYTE(dst.z);
      dst.z = 1.0 / (double)(unsigned int)(LODWORD(v19) + 2);
      LODWORD(dst.z) = (int)(dst.z * m_Col_a_98);
      mat_color.a = LOBYTE(dst.z);
      GXSetChanMatColor((GXChannelID)4, mat_color);
      GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)1, (GXChannelID)4);
      GXSetTevColorIn_nullsub(
        (GXTevStageID)0,
        (GXTevColorArg)0xF,
        (GXTevColorArg)8,
        (GXTevColorArg)0xA,
        (GXTevColorArg)0xF);
      GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
      GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      id[0] = pEsp->m_Tex_id_16;
      v23 = 1;
      TexWk = EspGetTexWk(id[0], 1);
      if ( TexWk )
      {
        if ( TexWk->Owner_50 == 0xD6 )
        {
          cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", id[0]);
        }
        else
        {
          v25 = TEXGet((TEXPalette *)TexWk->Tpl_addr_48, pEsp->m_Ptn_no_BC);
          textureHeader = v25->textureHeader;
          format_4 = v25->textureHeader->format_4;
          if ( format_4 == 8 || format_4 == 9 )
          {
            GXInitTexObjCI(
              &v76,
              textureHeader->imgdata_8,
              textureHeader->w_2,
              textureHeader->h_0,
              format_4,
              (GXTexWrapMode)0,
              (GXTexWrapMode)0,
              0,
              1u);
            GXInitTlutObj_nullsub(
              &tlut_obj,
              v25->CLUTHeader->data,
              v25->CLUTHeader->format,
              v25->CLUTHeader->numEntries);
            GXLoadTlut_nullsub(&tlut_obj, 1u);
          }
          else
          {
            GXInitTexObj_0(
              &v76,
              textureHeader->imgdata_8,
              textureHeader->w_2,
              textureHeader->h_0,
              format_4,
              (GXTexWrapMode)0,
              (GXTexWrapMode)0,
              0);
          }
          GXLoadTexObj(&v76, (GXTexMapID)2);
          GXLoadTexMtxImm(TexWk->_Mtx_18[0], 0x21u, (GXTexMtxType)1);
          GXSetTexCoordGen2((GXTexCoordID)2, (GXTexGenType)1, (GXTexGenSrc)4, 0x21u);
          GXSetTevOrder((GXTevStageID)1, (GXTexCoordID)2, (GXTexMapID)2, (GXChannelID)4);
          GXSetTevColorIn_nullsub(
            (GXTevStageID)1,
            (GXTevColorArg)0xF,
            (GXTevColorArg)0xF,
            (GXTevColorArg)0xF,
            (GXTevColorArg)0);
          GXSetTevColorOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
          GXSetTevAlphaIn_nullsub(
            (GXTevStageID)1,
            (GXTevAlphaArg)7,
            (GXTevAlphaArg)4,
            (GXTevAlphaArg)5,
            (GXTevAlphaArg)7);
          if ( (pEsp->m_Tool_flg_20 & 0x20000) != 0 )
            GXSetTevAlphaOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
          else
            GXSetTevAlphaOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
          v23 = 2;
          *(_DWORD *)nTexGens = 3;
        }
      }
      GXSetNumTevStages(v23);
      GXSetNumTexGens(nTexGens[0]);
      GXBegin(GX_TRIANGLEFAN, GX_VTXFMT0, 4u);
      *(float *)nTexGens = *(float *)&width + *(float *)&Height_2;
      m_Col_a_98 = v48 + v36;
      GXPosition3f32(m_Col_a_98, *(float *)nTexGens, 1.0);
      GXNormal3s8(0, 1, 0);
      GXTexCoord2f32(v38, v40);
      v48 = v36 + v34 + v48;
      GXPosition3f32(v48, *(float *)nTexGens, 1.0);
      GXNormal3s8(0, 1, 0);
      GXTexCoord2f32(v47, v45);
      *(float *)&width = *(float *)&Height_2 - v35 + *(float *)&width;
      GXPosition3f32(v48, *(float *)&width, 1.0);
      GXNormal3s8(0, 1, 0);
      GXTexCoord2f32(v39, v43);
      GXPosition3f32(m_Col_a_98, *(float *)&width, 1.0);
      GXNormal3s8(0, 1, 0);
      GXTexCoord2f32(v44, v46);
      GXEnd((pEsp->m_Tool_flg_20 & 0x40 | 0x280) >> 6);
      GXSetNumTevStages(1u);
      GXSetNumTexGens(0);
      GXSetNumIndStages(0);
      GXSetTevDirect_nullsub((GXTevStageID)0);
      GXSetTevDirect_nullsub((GXTevStageID)1);
      cLightMgr::setFog(&LightMgr);
      LODWORD(dst.z) = esp18_lp_810;
      ++LODWORD(v49);
      v50 = 6.283185482025146 / (double)(unsigned int)esp18_lp_810 + v50;
      if ( LODWORD(v49) >= esp18_lp_810 )
        break;
      v12 = 0.0;
    }
  }
}
// 1F8A9C: conditional instruction was optimized away because al.1<FEu
// 1F8B50: conditional instruction was optimized away because al.1<FEu
// 802A88: using guessed type float e18mx_816;
// 802A8C: using guessed type float e18my_817;
// 802A90: using guessed type float esp18_mul_rate_815;
// 802A94: using guessed type float prm3_814_0;
// 802A98: using guessed type float prm2_813_0;
// 802A9C: using guessed type int esp18_lp_810;
// 857FE0: using guessed type float esp18_div_811;
// 857FE4: using guessed type int tmp_0_812;
// CBDD3C: using guessed type float g_rateHeight;
// CED9F0: using guessed type int dwBackBufferWidth;
// CEDA98: using guessed type int dwBackBufferHeight;

//======================================================================
// Esp18_Create
// FO: 0x001F9100 | RVA: 0x001F9D00 | VA: 0x005F9D00 | address: VERIFIED
// 1.1.0 FO: 0x001F9230 | RVA: 0x001F9E30 | VA: 0x005F9E30 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp18_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp18::`vftable';
  return v1;
}

//======================================================================
// cEsp18::cEsp18_dtor
// FO: 0x001F9140 | RVA: 0x001F9D40 | VA: 0x005F9D40 | address: VERIFIED
// 1.1.0 FO: 0x001F9270 | RVA: 0x001F9E70 | VA: 0x005F9E70 | code: same
// GameCube name: cEsp18::~cEsp18
// called by: nobody found
//======================================================================
cEsp18 *__thiscall cEsp18::cEsp18_dtor(cEsp18 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp18::GetpFreeWork
// FO: 0x001F9170 | RVA: 0x001F9D70 | VA: 0x005F9D70 | address: VERIFIED
// 1.1.0 FO: 0x001F92A0 | RVA: 0x001F9EA0 | VA: 0x005F9EA0 | code: same
// called by: nobody found
//======================================================================
ESP18_WK *__thiscall cEsp18::GetpFreeWork(cEsp18 *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_857FE8_plusPi_6FD1F0
// FO: 0x006FC5F0 | RVA: 0x006FD1F0 | VA: 0x00AFD1F0 | address: VERIFIED
// 1.1.0 FO: 0x006FD940 | RVA: 0x006FE540 | VA: 0x00AFE540 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FE8_plusPi_6FD1F0()
{
  flt_857FE8 = flt_802AA4 + 3.141592741012573;
}
// 802AA4: using guessed type float flt_802AA4;
// 857FE8: using guessed type float flt_857FE8;

