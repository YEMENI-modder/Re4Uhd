// game/esp08.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x001EAB50 .. 0x006FC3F0

#include "bio4.h"

// ---- Globals used only by this file ----
float prm1_812 = 0.5; // weak | EXE VA 0x00C0160C (1.1.0: 0x00C0260C) VERIFIED
float flt_802614 = 1.5707964; // weak | EXE VA 0x00C01614 (1.1.0: 0x00C02614) VERIFIED
float prm3_814; // weak | EXE VA 0x00C54710 (1.1.0: 0x00C57F90) VERIFIED
float prm2_813; // weak | EXE VA 0x00C54714 (1.1.0: 0x00C57F94) VERIFIED
float prm4_815; // weak | EXE VA 0x00C54718 (1.1.0: 0x00C57F98) VERIFIED
int tmp_0_816; // weak | EXE VA 0x00C5471C (1.1.0: 0x00C57F9C) VERIFIED
float flt_857FA0; // weak | EXE VA 0x00C54720 (1.1.0: 0x00C57FA0) VERIFIED

//======================================================================
// cEsp08::cEsp08
// FO: 0x001EAB50 | RVA: 0x001EB750 | VA: 0x005EB750 | address: VERIFIED
// 1.1.0 FO: 0x001EAC80 | RVA: 0x001EB880 | VA: 0x005EB880 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp08 *cEsp08::cEsp08(cEsp08 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp08::`vftable';
  return this;
}

//======================================================================
// cEsp08::move
// FO: 0x001EAB80 | RVA: 0x001EB780 | VA: 0x005EB780 | address: VERIFIED
// 1.1.0 FO: 0x001EACB0 | RVA: 0x001EB8B0 | VA: 0x005EB8B0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEsp08::move(cEsp08 *this)
{
  double v2;
  double Scr_x;
  double Scr_y;
  double v5;
  double v6;
  double v7;
  uint8_t Room_del_frame;
  uint8_t Room_del_cnt;
  uint8_t v10;
  float v11;
  float v12;
  float v13;

  if ( this->m_Free.Room_del_frame )
    this->m_Col_a_98 = this->m_Free.Base_alpha;
  if ( cEsp::CommonMove(this) )
  {
    if ( cEsp::AnmMove(this) )
    {
      v11 = this->m_Free.Spd_x + this->m_Free.Scr_x;
      v2 = v11;
      this->m_Free.Scr_x = v11;
      v12 = this->m_Free.Spd_y + this->m_Free.Scr_y;
      this->m_Free.Scr_y = v12;
      if ( v2 > 1.0 )
      {
        Scr_x = this->m_Free.Scr_x;
        do
          Scr_x = Scr_x - 1.0;
        while ( Scr_x > 1.0 );
        this->m_Free.Scr_x = Scr_x;
      }
      if ( v12 <= 1.0 )
      {
        v5 = 1.0;
      }
      else
      {
        Scr_y = this->m_Free.Scr_y;
        do
          Scr_y = Scr_y - 1.0;
        while ( Scr_y > 1.0 );
        v5 = 1.0;
        this->m_Free.Scr_y = Scr_y;
      }
      if ( this->m_Free.Scr_x < 0.0 )
      {
        v6 = this->m_Free.Scr_x;
        do
          v6 = v6 + v5;
        while ( v6 < 0.0 );
        this->m_Free.Scr_x = v6;
      }
      if ( this->m_Free.Scr_y < 0.0 )
      {
        v7 = this->m_Free.Scr_y;
        do
          v7 = v7 + v5;
        while ( v7 < 0.0 );
        this->m_Free.Scr_y = v7;
      }
      Room_del_frame = this->m_Free.Room_del_frame;
      if ( Room_del_frame )
      {
        if ( (pG->Flags_STATUS_1_5020[0] & STA_CAMERA_IN_ROOM) != 0 )
        {
          ++this->m_Free.Room_del_cnt;
        }
        else
        {
          Room_del_cnt = this->m_Free.Room_del_cnt;
          if ( Room_del_cnt )
            this->m_Free.Room_del_cnt = Room_del_cnt - 1;
        }
        v10 = this->m_Free.Room_del_cnt;
        if ( v10 )
        {
          if ( v10 >= Room_del_frame )
            this->m_Free.Room_del_cnt = Room_del_frame;
          v13 = v5 - (double)this->m_Free.Room_del_cnt / (double)Room_del_frame;
          this->m_Col_a_98 = v13 * this->m_Free.Base_alpha;
        }
      }
    }
    else
    {
      PushEsp(this);
    }
  }
}

//======================================================================
// Esp08_TransShimmer
// FO: 0x001EAD80 | RVA: 0x001EB980 | VA: 0x005EB980 | address: VERIFIED
// 1.1.0 FO: 0x001EAEB0 | RVA: 0x001EBAB0 | VA: 0x005EBAB0 | code: same
// called by: Esp08_Trans
// call: void __usercall Esp08_TransShimmer(cEsp08 *pEsp@<edx>, uint8_t u_pow@<cl>)
//======================================================================
void Esp08_TransShimmer(cEsp08 *pEsp, uint8_t u_pow)
{
  uint8_t v3;
  int v4;
  uint8_t Tex_id;
  int v6;
  uint8_t Parts_no;
  float *Mat;
  int Cx;
  int Cy;
  double v11;
  double v12;
  uint32_t Tool_flg;
  uint8_t Parts_no2;
  double v15;
  double v16;
  double v17;
  uint8_t Parts_no3;
  bool flag;
  TEX_WK *TexWk;
  TEX_WK *tex;
  TEXDescriptor *tEXGetRet;
  TEXHeader *textureHeader;
  GXTexFmt format;
  double v25;
  double v26;
  double v27;
  float v28;
  double v29;
  double v30;
  double v31;
  double v32;
  double v33;
  double v34;
  float v35;
  float *v36;
  double v37;
  double v38;
  double v39;
  double v40;
  double v41;
  float v42;
  double v43;
  float v44;
  f32 v45;
  int v46;
  double v47;
  double Scr_x;
  double v49;
  int v50;
  double v51;
  double v52;
  double v53;
  double Div_x;
  double v55;
  double v56;
  double v57;
  double v58;
  double v59;
  int v60;
  double v61;
  double v62;
  double v63;
  double v64;
  double v65;
  float n;
  f32 na;
  f32 nb;
  f32 nc;
  f32 nd;
  float *rad;
  float rada;
  float radb;
  float radc;
  float radd;
  float rade;
  cAnm *ppAnm;
  float Size_mul;
  float Size_mul2;
  int64_t Div_y;
  int v81;
  uint32_t v82;
  void *dest[2];
  cEsp08 *esp08;
  f32 v85;
  f32 v86;
  float v87;
  float v88;
  float v89;
  float v90;
  float v91;
  f32 v92;
  f32 v93;
  GXColor color;
  f32 v95;
  bool signed_offset[4];
  f32 v97;
  int64_t width;
  f32 v99;
  f32 v100;
  float v101;
  f32 v102;
  f32 v103;
  int id2;
  float _A0;
  GXTexObj v106;
  GXTexObj v107;
  GXTlutObj tlut_obj;
  Vec dst;
  float mtx2[4][4];
  float m[3][4];
  float ab[3][4];
  float v113[3][4];
  float src[3][4];
  float ab2[4][4];
  float v116;
  float v117;
  float v118;
  float v119;
  float v120;
  float v121;
  float v122;
  float v123;
  float a[15];
  float v125;
  int v126;
  float v127;

  v3 = pEsp->m_Tool_flg_20 & 0x40;
  id2 = u_pow;
  v4 = v3;
  Tex_id = pEsp->m_Tex_id_16;
  *((float *)&Div_y + 1) = (double)u_pow * 0.03125 + 1.0;
  esp08 = pEsp;
  v6 = v4 != 0 ? 0x38 : 0x26;
  v81 = 0;
  if ( !EspGetAnmAddr(Tex_id, &ppAnm) )
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", pEsp->m_Tex_id_16);
    return;
  }
  CameraCurrentProjection();
  Parts_no = pEsp->m_Parts_no_30;
  if ( Parts_no > 0xFDu || Parts_no < 0xF8u )
  {
    Mat = pEsp->m_Mat_C4[0];
    rad = pEsp->m_Mat_C4[0];
    if ( (pEsp->m_Tool_flg_20 & 1) != 0 )
    {
      PSMTXIdentity((float (*)[4])rad);
      RotMatrix(pEsp->m_Mat_C4, &pEsp->m_Ang_5C);
      TransMatrix(pEsp->m_Mat_C4, &pEsp->m_Pos_34);
      PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, ab);
      PSMTXConcat(ab, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
    }
    else
    {
      PSMTXIdentity((float (*)[4])rad);
      PSMTXRotRad(pEsp->m_Mat_C4, 0x7A, pEsp->m_Ang_5C.z);
      PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, m);
      PSMTXMultVec(m, &pEsp->m_Pos_34, &dst);
      pEsp->m_Mat_C4[0][3] = dst.x;
      pEsp->m_Mat_C4[1][3] = dst.y;
      pEsp->m_Mat_C4[2][3] = dst.z;
    }
  }
  else
  {
    Mat = pEsp->m_Mat_C4[0];
    PSMTXIdentity(pEsp->m_Mat_C4);
    RotMatrix(pEsp->m_Mat_C4, &pEsp->m_Ang_5C);
    TransMatrix(pEsp->m_Mat_C4, &pEsp->m_Pos_34);
    C_MTXOrtho(mtx2, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
    GXSetProjection(mtx2, (GXProjectionType)1);
  }
  PSMTXInverse((const float (*)[4])Mat, src);
  PSMTXTranspose(src, src);
  GXLoadNrmMtxImm(src, 0);
  GXLoadPosMtxImm((const float (*)[4])Mat, 0);
  GXSetCurrentMtx(0);
  EspTexSet(pEsp->m_Tex_id_16, pEsp->m_Ptn_no_BC);
  cEsp::ChannelSet(pEsp);
  GXSetBlendMode(
    (GXBlendMode)pEsp->gxBlendMode_mb_AC[0],
    (GXBlendFactor)pEsp->gxBlendMode_mb_AC[1],
    (GXBlendFactor)pEsp->gxBlendMode_mb_AC[2],
    (GXLogicOp)pEsp->gxBlendMode_mb_AC[3]);
  cEsp::CommonStateSet(pEsp);
  Cx = ppAnm->Cx_4;
  Cy = ppAnm->Cy_6;
  Size_mul = pEsp->m_Size_base_x_74 * pEsp->m_Size_mul_7C;
  Size_mul2 = pEsp->m_Size_base_y_78 * pEsp->m_Size_mul_7C;
  *(float *)&id2 = (float)-Cx;
  *(float *)&dest[1] = (float)Cy;
  if ( 0.0 == *(float *)&id2 )
  {
    id2 = -ppAnm->Width_0;
    *(float *)&id2 = (double)id2 * 0.5;
  }
  if ( 0.0 == *(float *)&dest[1] )
  {
    dest[1] = (void *)ppAnm->Height_2;
    *(float *)&dest[1] = 0.5 * (double)(int)dest[1];
  }
  v11 = *(float *)&id2 * Size_mul;
  id2 = ppAnm->Width_0;
  v12 = (double)id2;
  id2 = ppAnm->Height_2;
  Tool_flg = pEsp->m_Tool_flg_20;
  Parts_no2 = pEsp->m_Parts_no_30;
  v87 = v11 / v12;
  v88 = *(float *)&dest[1] * Size_mul2 / (double)id2;
  if ( (Tool_flg & 2) == 0 )
  {
    if ( Parts_no2 > 0xFDu )
      goto LABEL_25;
    if ( Parts_no2 >= 0xF8u && (Tool_flg & 4) == 0 )
      goto LABEL_26;
    if ( Parts_no2 < 0xF8u )
    {
LABEL_25:
      if ( (Tool_flg & 4) != 0 )
      {
LABEL_26:
        v85 = 0.0;
        v92 = 1.0 + 0.0;
        v86 = v92;
        v95 = v92;
        v93 = 0.0;
        goto LABEL_28;
      }
    }
    v85 = 0.0;
    v86 = 0.0;
    v92 = 1.0 + 0.0;
    v95 = v92;
    v93 = v92;
    goto LABEL_28;
  }
  if ( Parts_no2 > 0xFDu )
    goto LABEL_18;
  if ( Parts_no2 >= 0xF8u && (Tool_flg & 4) == 0 )
    goto LABEL_19;
  if ( Parts_no2 < 0xF8u )
  {
LABEL_18:
    if ( (Tool_flg & 4) != 0 )
    {
LABEL_19:
      v92 = 1.0 + 0.0;
      v85 = v92;
      v86 = v92;
      v95 = 0.0;
      v93 = 0.0;
      goto LABEL_28;
    }
  }
  v92 = 1.0 + 0.0;
  v85 = v92;
  v93 = v92;
  v86 = 0.0;
  v95 = 0.0;
LABEL_28:
  *(float *)&id2 = g_rateHeight * 448.0;
  *(float *)&color = 0.0;
  *(float *)signed_offset = 448.0
                          * (*(float *)&id2 - (double)(uint32_t)dwBackBufferHeight)
                          / (*(float *)&id2 + *(float *)&id2);
  id2 = *(int *)signed_offset;
  GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
  dest[1] = (void *)GetDrawTmpBufAddr(1);
  if ( !dest[1] )
    return;
  if ( *(float *)signed_offset > 0.0 )
    *(float *)signed_offset = 0.0;
  HIDWORD(width) = (int)Screen.width;
  GXSetTexCopySrc(0, 0, WORD2(width), (int)(*(float *)signed_offset + *(float *)signed_offset + Screen.height));
  HIDWORD(width) = (uint32_t)(int64_t)Screen.height >> 1;
  v15 = (double)SHIDWORD(width);
  width = (int64_t)Screen.width;
  GXSetTexCopyDst((uint32_t)width >> 1, (int)(v15 - *(float *)&id2), (GXTexFmt)6, 1);
  j_j_GXCopyTex(dest[1], 0, 0);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
  HIDWORD(width) = (uint32_t)(int64_t)Screen.height >> 1;
  v16 = (double)SHIDWORD(width);
  width = (int64_t)Screen.width;
  j_j_GXInitTexObj(
    &v106,
    dest[1],
    (uint32_t)width >> 1,
    (int)(v16 - *(float *)&id2),
    (GXTexFmt)6,
    8,
    0,
    0,
    0,
    0x64);
  GXLoadTexObj(&v106, (GXTexMapID)1);
  v17 = *(float *)&id2;
  Parts_no3 = pEsp->m_Parts_no_30;
  *(float *)&id2 = 448.0 - (v17 + v17);
  if ( Parts_no3 > 0xFDu || Parts_no3 < 0xF8u )
  {
    flag = (pG->Flags_SYSTEM_0_54 & SYS_SCISSOR_ON) == 0;
    id2 = SLODWORD(pG->Camera_74.CamPoint_A4.Fovy_1C);
    rada = 0.5;
    n = 0.5;
    if ( flag )
      C_MTXLightPerspective(v113, *(float *)&id2, 1.3333334, 0.5, -0.5, n, rada);
    else
      C_MTXLightPerspective(v113, *(float *)&id2, 1.3333334, 0.5, -0.66666669, n, rada);
    PSMTXConcat(v113, (const float (*)[4])Mat, ab2);
    GXLoadTexMtxImm(ab2[0], 0x1Eu, (GXTexMtxType)0);
    GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)0, (GXTexGenSrc)0, 0x1Eu);
  }
  else
  {
    ab2[3][0] = 0.001953125;
    ab2[3][1] = 0.0;
    ab2[3][2] = 0.0;
    ab2[3][3] = 0.0;
    v116 = 0.0;
    v117 = 0.002232143;
    v118 = 0.0;
    v119 = 0.0;
    v120 = 0.0;
    v121 = 0.0;
    v123 = 0.0;
    a[1] = 0.0;
    a[2] = 0.0;
    a[3] = 0.0;
    a[4] = 0.0;
    v122 = 1.0;
    a[0] = 0.001953125;
    a[5] = 1.0 / *(float *)&id2;
    a[6] = -v17 / *(float *)&id2;
    a[7] = 0.0;
    a[8] = 0.0;
    a[9] = 0.0;
    a[0xB] = 0.0;
    a[0xA] = 1.0;
    if ( (pG->Flags_STATUS_1_5020[0] & STA_TEX_RENDER) != 0 )
      PSMTXConcat((const float (*)[4])ab2[3], (const float (*)[4])Mat, ab2);
    else
      PSMTXConcat((const float (*)[4])a, (const float (*)[4])Mat, ab2);
    GXLoadTexMtxImm(ab2[0], 0x1Eu, (GXTexMtxType)1);
    GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)0, 0x1Eu);
  }
  GXSetNumTevStages(1u);
  GXSetNumIndStages(1u);
  GXSetNumTexGens(2u);
  GXSetTexCoordGen2((GXTexCoordID)1, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
  GXSetIndTexOrder((GXIndTexStageID)0, (GXTexCoordID)1, (GXTexMapID)0);
  GXSetIndTexCoordScale_nullsub((GXIndTexStageID)0, (GXIndTexScale)0, (GXIndTexScale)0);
  if ( pEsp->m_Shimmer_type_F4 == 3 )
  {
    if ( (tmp_0_816 & 1) == 0 )
    {
      tmp_0_816 |= 1u;
      prm4_815 = 0.5 * Screen.width / Screen.width;
    }
    a[0xC] = prm1_812;
    a[0xD] = prm2_813;
    a[0xE] = 0.0;
    v125 = prm3_814;
    *(float *)&v126 = prm4_815;
    v127 = 0.0;
  }
  else
  {
    *(float *)&id2 = pEsp->m_Col_a_98
                    * 0.003921568859368563
                    * 0.03999999910593033
                    * 1000.0
                    / 2500.0
                    * *((float *)&Div_y + 1);
    a[0xC] = *(float *)&id2;
    a[0xD] = 0.0;
    a[0xE] = 0.0;
    v125 = 0.0;
    v127 = 0.0;
    v126 = id2;
  }
  GXSetIndTexMtx((GXIndTexMtxID)1, (const f32 (*)[3])&a[0xC], 1);
  if ( pEsp->m_Shimmer_type_F4 == 1 )
  {
    color.r = 0;
LABEL_53:
    signed_offset[0] = 0;
    goto LABEL_54;
  }
  if ( pEsp->m_Shimmer_type_F4 != 2 )
  {
    if ( pEsp->m_Shimmer_type_F4 != 3 )
      cLog::err_nullsubver(0, 0, "ESP_SHIMMER : BLUR_TYPE[%x] invalid", pEsp->m_Shimmer_type_F4);
    color.r = 1;
    goto LABEL_53;
  }
  signed_offset[0] = 1;
  color.r = 0;
LABEL_54:
  GXSetTevIndWarp((GXTevStageID)0, (GXIndTexStageID)0, signed_offset[0], color.r, (GXIndTexMtxID)1);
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
  if ( (pEsp->m_Tool_flg_20 & 0x4000) != 0 )
  {
    if ( pEsp->m_Free.Mask_type == 1 )
      v81 = 1;
    LOBYTE(id2) = pEsp->m_MaskTex_id_F9;
    TexWk = EspGetTexWk(id2, 0);
    tex = TexWk;
    if ( TexWk )
    {
      tEXGetRet = TEXGet((TEXPalette *)TexWk->Tpl_addr_48, pEsp->m_MaskPtn_no_F8);
      textureHeader = tEXGetRet->textureHeader;
      format = tEXGetRet->textureHeader->format_4;
      if ( format == 8 || format == 9 )
      {
        GXInitTexObjCI(
          &v107,
          textureHeader->imgdata_8,
          textureHeader->w_2,
          textureHeader->h_0,
          format,
          (GXTexWrapMode)0,
          (GXTexWrapMode)0,
          0,
          1u);
        GXInitTlutObj_nullsub(&tlut_obj, tEXGetRet->CLUTHeader->data, tEXGetRet->CLUTHeader->format, tEXGetRet->CLUTHeader->numEntries);
        GXLoadTlut_nullsub(&tlut_obj, 1u);
      }
      else
      {
        GXInitTexObj_0(
          &v107,
          textureHeader->imgdata_8,
          textureHeader->w_2,
          textureHeader->h_0,
          format,
          (GXTexWrapMode)0,
          (GXTexWrapMode)0,
          0);
      }
      GXLoadTexObj(&v107, (GXTexMapID)2);
      GXLoadTexMtxImm(tex->_Mtx_18[0], 0x21u, (GXTexMtxType)1);
      if ( v81 )
      {
        GXSetTexCoordGen2((GXTexCoordID)2, (GXTexGenType)1, (GXTexGenSrc)5, 0x21u);
        v6 = (LOBYTE(pEsp->m_Tool_flg_20) >> 6) | 0x3A;
      }
      else
      {
        GXSetTexCoordGen2((GXTexCoordID)2, (GXTexGenType)1, (GXTexGenSrc)4, 0x21u);
        v6 = (pEsp->m_Tool_flg_20 & 0x40) != 0 ? 0x39 : 0x27;
      }
      GXSetNumTevStages(2u);
      GXSetNumTexGens(3u);
      GXSetTevOrder((GXTevStageID)1, (GXTexCoordID)2, (GXTexMapID)2, (GXChannelID)4);
      GXSetTevColorIn_nullsub(
        (GXTevStageID)1,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0);
      GXSetTevColorOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub((GXTevStageID)1, (GXTevAlphaArg)7, (GXTevAlphaArg)4, (GXTevAlphaArg)5, (GXTevAlphaArg)7);
      GXSetTevAlphaOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    }
  }
  if ( (pG->Flags_STATUS_1_5020[0] & STA_ALPHA_DRAW2) == 0 && (pEsp->m_Tool_flg_20 & 0x8000) != 0
    || (pG->Flags_STATUS_1_5020[0] & STA_ALPHA_DRAW2) != 0 && (pEsp->m_Tool_flg_20 & 0x800000) != 0 )
  {
    GXSetAlphaUpdate(1);
  }
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_NRM, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  if ( v81 )
  {
    GXSetVtxDesc(GX_VA_TEX1, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX1, (GXCompCnt)1, (GXCompType)4, 0);
  }
  *(float *)&id2 = v95 - v85;
  dest[1] = (void *)(HIWORD(_A0) | 0xC00);
  *((float *)&width + 1) = v93 - v86;
  *(uint64_t *)dest = (int64_t)pEsp->m_Free.Div_x;
  dest[1] = dest[0];
  *(float *)&dest[1] = 1.0 - (pEsp->m_Free.Div_x - (double)(uint32_t)dest[0]);
  Div_y = (int64_t)pEsp->m_Free.Div_y;
  HIDWORD(Div_y) = Div_y;
  v25 = pEsp->m_Free.Div_y;
  v82 = Div_y + 1;
  LODWORD(v92) = (char *)dest[0] + 1;
  *((float *)&Div_y + 1) = 1.0 - (v25 - (double)(uint32_t)Div_y);
  if ( 1.0 == *(float *)&dest[1] )
  {
    --LODWORD(v92);
    *(float *)&dest[1] = 0.0;
  }
  if ( *((float *)&Div_y + 1) == 1.0 )
  {
    --v82;
    *((float *)&Div_y + 1) = 0.0;
  }
  *(float *)&color = Size_mul / pEsp->m_Free.Div_x;
  *(float *)signed_offset = -Size_mul2 / pEsp->m_Free.Div_y;
  if ( 0.0 == pEsp->m_Free.Scr_x )
  {
    v27 = 1.0;
  }
  else
  {
    if ( pEsp->m_Free.Scr_y == 0.0 )
    {
      v27 = 1.0;
    }
    else
    {
      v101 = pEsp->m_Free.Scr_y * *(float *)signed_offset + v88;
      v100 = v86 + (1.0 - pEsp->m_Free.Scr_y) * *((float *)&width + 1);
      _A0 = pEsp->m_Free.Scr_x * *(float *)&color + v87;
      v102 = v85 + (1.0 - pEsp->m_Free.Scr_x) * *(float *)&id2;
      if ( v81 )
      {
        v99 = pEsp->m_Free.Scr_x / pEsp->m_Free.Div_x;
        v90 = pEsp->m_Free.Scr_y / pEsp->m_Free.Div_y;
        GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
        GXPosition3f32(v87, v88, 1.0);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v102, v100);
        GXTexCoord2f32(0.0, 0.0);
        GXPosition3f32(_A0, v88, 1.0);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v95, v100);
        v97 = v99 + 0.0;
        GXTexCoord2f32(v97, 0.0);
        GXPosition3f32(_A0, v101, 1.0);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v95, v93);
        v103 = v90 + 0.0;
        GXTexCoord2f32(v97, v103);
        GXPosition3f32(v87, v101, 1.0);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v102, v93);
        radb = v103;
        v26 = 0.0;
      }
      else
      {
        GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
        GXPosition3f32(v87, v88, 1.0);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v102, v100);
        GXPosition3f32(_A0, v88, 1.0);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v95, v100);
        GXPosition3f32(_A0, v101, 1.0);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v95, v93);
        GXPosition3f32(v87, v101, 1.0);
        GXNormal3s8(0, 1, 0);
        radb = v93;
        v26 = v102;
      }
      na = v26;
      GXTexCoord2f32(na, radb);
      GXEnd(v6);
      v27 = 1.0;
    }
    v28 = 0.0;
    v89 = pEsp->m_Free.Scr_y * *(float *)signed_offset + v88;
    if ( v82 )
    {
      LODWORD(v91) = v82 - 1;
      do
      {
        if ( LODWORD(v28) == LODWORD(v91) )
        {
          v101 = v88 - Size_mul2;
          v29 = v93 - (pEsp->m_Free.Scr_y + *((float *)&Div_y + 1)) * *((float *)&width + 1);
        }
        else
        {
          v101 = v89 + *(float *)signed_offset;
          v29 = v93;
        }
        v100 = v29;
        _A0 = pEsp->m_Free.Scr_x * *(float *)&color + v87;
        v102 = (v27 - pEsp->m_Free.Scr_x) * *(float *)&id2 + v85;
        if ( v81 )
        {
          v99 = pEsp->m_Free.Scr_x / pEsp->m_Free.Div_x;
          if ( LODWORD(v28) == LODWORD(v91) )
          {
            v30 = v27 - pEsp->m_Free.Scr_y;
            v103 = v28;
            v90 = v30 / pEsp->m_Free.Div_y;
            v31 = v27 / pEsp->m_Free.Div_y * (double)LODWORD(v28);
            v32 = pEsp->m_Free.Scr_y / pEsp->m_Free.Div_y;
          }
          else
          {
            v34 = v27 / pEsp->m_Free.Div_y;
            v103 = v28;
            v90 = v34;
            v31 = pEsp->m_Free.Scr_y / pEsp->m_Free.Div_y;
            v32 = (double)LODWORD(v28) * v90;
          }
          v103 = v31 + v32;
          GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
          GXPosition3f32(v87, v89, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v102, v86);
          GXTexCoord2f32(0.0, v103);
          GXPosition3f32(_A0, v89, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v95, v86);
          v97 = v99 + 0.0;
          GXTexCoord2f32(v97, v103);
          GXPosition3f32(_A0, v101, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v95, v100);
          v103 = v90 + v103;
          GXTexCoord2f32(v97, v103);
          GXPosition3f32(v87, v101, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v102, v100);
          radc = v103;
          v33 = 0.0;
        }
        else
        {
          GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
          GXPosition3f32(v87, v89, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v102, v86);
          GXPosition3f32(_A0, v89, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v95, v86);
          GXPosition3f32(_A0, v101, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v95, v100);
          GXPosition3f32(v87, v101, 1.0);
          GXNormal3s8(0, 1, 0);
          radc = v100;
          v33 = v102;
        }
        nb = v33;
        GXTexCoord2f32(nb, radc);
        GXEnd(v6);
        ++LODWORD(v28);
        v89 = v101;
        v27 = 1.0;
      }
      while ( LODWORD(v28) < v82 );
    }
  }
  if ( 0.0 != esp08->m_Free.Scr_y )
  {
    v35 = 0.0;
    v101 = esp08->m_Free.Scr_y * *(float *)signed_offset + v88;
    v100 = (v27 - esp08->m_Free.Scr_y) * *((float *)&width + 1) + v86;
    v91 = esp08->m_Free.Scr_x * *(float *)&color + v87;
    if ( v92 != 0.0 )
    {
      LODWORD(v89) = LODWORD(v92) - 1;
      v36 = (float *)esp08;
      do
      {
        if ( LODWORD(v35) == LODWORD(v89) )
        {
          _A0 = v87 + Size_mul;
          v37 = v95 - (v36[0x48] + *(float *)&dest[1]) * *(float *)&id2;
        }
        else
        {
          _A0 = v91 + *(float *)&color;
          v37 = v95;
        }
        v97 = v37;
        if ( v81 )
        {
          if ( LODWORD(v35) == LODWORD(v89) )
          {
            v38 = v27 - v36[0x48];
            v102 = v35;
            v99 = v38 / v36[0x44];
            v90 = v36[0x49] / v36[0x45];
            v39 = v27 / v36[0x44] * (double)LODWORD(v35);
          }
          else
          {
            v40 = v27 / v36[0x44];
            v102 = v35;
            v99 = v40;
            v90 = v36[0x49] / v36[0x45];
            v39 = (double)LODWORD(v35) * v99;
          }
          v102 = v39 + v36[0x48] / v36[0x44];
          GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
          GXPosition3f32(v91, v88, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v85, v100);
          GXTexCoord2f32(v102, 0.0);
          GXPosition3f32(_A0, v88, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v97, v100);
          v99 = v99 + v102;
          GXTexCoord2f32(v99, 0.0);
          GXPosition3f32(_A0, v101, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v97, v93);
          v103 = v90 + 0.0;
          GXTexCoord2f32(v99, v103);
          GXPosition3f32(v91, v101, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v85, v93);
          radd = v103;
          v41 = v102;
        }
        else
        {
          GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
          GXPosition3f32(v91, v88, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v85, v100);
          GXPosition3f32(_A0, v88, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v97, v100);
          GXPosition3f32(_A0, v101, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v97, v93);
          GXPosition3f32(v91, v101, 1.0);
          GXNormal3s8(0, 1, 0);
          radd = v93;
          v41 = v85;
        }
        nc = v41;
        GXTexCoord2f32(nc, radd);
        GXEnd(v6);
        ++LODWORD(v35);
        v91 = _A0;
        v27 = 1.0;
      }
      while ( LODWORD(v35) < LODWORD(v92) );
    }
  }
  v42 = 0.0;
  v89 = esp08->m_Free.Scr_y * *(float *)signed_offset + v88;
  if ( v82 )
  {
    do
    {
      if ( LODWORD(v42) == v82 - 1 )
      {
        v101 = v88 - Size_mul2;
        v43 = v93 - (esp08->m_Free.Scr_y + *((float *)&Div_y + 1)) * *((float *)&width + 1);
      }
      else
      {
        v101 = v89 + *(float *)signed_offset;
        v43 = v93;
      }
      v100 = v43;
      v44 = 0.0;
      v91 = esp08->m_Free.Scr_x * *(float *)&color + v87;
      if ( v92 != 0.0 )
      {
        v45 = v92;
        do
        {
          v46 = LODWORD(v45) - 1;
          if ( LODWORD(v44) == LODWORD(v45) - 1 )
          {
            _A0 = v87 + Size_mul;
            v47 = v95 - (esp08->m_Free.Scr_x + *(float *)&dest[1]) * *(float *)&id2;
          }
          else
          {
            _A0 = v91 + *(float *)&color;
            v47 = v95;
          }
          v97 = v47;
          if ( v81 )
          {
            if ( LODWORD(v42) == v82 - 1 )
            {
              if ( LODWORD(v44) == v46 )
              {
                Scr_x = esp08->m_Free.Scr_x;
                v102 = v44;
                v99 = (v27 - Scr_x) / esp08->m_Free.Div_x;
                v90 = (v27 - esp08->m_Free.Scr_y) / esp08->m_Free.Div_y;
                v49 = v27 / esp08->m_Free.Div_x * (double)LODWORD(v44);
                v50 = LODWORD(v42);
                v51 = esp08->m_Free.Scr_x;
                v103 = v42;
                v102 = v49 + v51 / esp08->m_Free.Div_x;
              }
              else
              {
                Div_x = esp08->m_Free.Div_x;
                v102 = v44;
                v99 = v27 / Div_x;
                v90 = (v27 - esp08->m_Free.Scr_y) / esp08->m_Free.Div_y;
                v50 = LODWORD(v42);
                v55 = esp08->m_Free.Scr_x;
                v103 = v42;
                v102 = (double)LODWORD(v44) * v99 + v55 / esp08->m_Free.Div_x;
              }
              v52 = v27 / esp08->m_Free.Div_y;
              v53 = (double)SLODWORD(v42);
              if ( v50 < 0 )
                v53 = v53 + 4294967300.0;
              v56 = v52 * v53;
              v57 = esp08->m_Free.Scr_y / esp08->m_Free.Div_y;
            }
            else
            {
              if ( LODWORD(v44) == v46 )
              {
                v58 = esp08->m_Free.Scr_x;
                v102 = v44;
                v99 = (v27 - v58) / esp08->m_Free.Div_x;
                v90 = v27 / esp08->m_Free.Div_y;
                v59 = v27 / esp08->m_Free.Div_x;
                v60 = LODWORD(v42);
                v61 = esp08->m_Free.Scr_x;
                v103 = v42;
                v102 = v59 * (double)LODWORD(v44) + v61 / esp08->m_Free.Div_x;
              }
              else
              {
                v63 = esp08->m_Free.Div_x;
                v102 = v44;
                v99 = v27 / v63;
                v90 = v27 / esp08->m_Free.Div_y;
                v60 = LODWORD(v42);
                v64 = esp08->m_Free.Scr_x;
                v103 = v42;
                v102 = (double)LODWORD(v44) * v99 + v64 / esp08->m_Free.Div_x;
              }
              v56 = esp08->m_Free.Scr_y / esp08->m_Free.Div_y;
              v62 = (double)SLODWORD(v42);
              if ( v60 < 0 )
                v62 = v62 + 4294967300.0;
              v57 = v62 * v90;
            }
            v103 = v56 + v57;
            GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
            GXPosition3f32(v91, v89, 1.0);
            GXNormal3s8(0, 1, 0);
            GXTexCoord2f32(v85, v86);
            GXTexCoord2f32(v102, v103);
            GXPosition3f32(_A0, v89, 1.0);
            GXNormal3s8(0, 1, 0);
            GXTexCoord2f32(v97, v86);
            v99 = v99 + v102;
            GXTexCoord2f32(v99, v103);
            GXPosition3f32(_A0, v101, 1.0);
            GXNormal3s8(0, 1, 0);
            GXTexCoord2f32(v97, v100);
            v103 = v90 + v103;
            GXTexCoord2f32(v99, v103);
            GXPosition3f32(v91, v101, 1.0);
            GXNormal3s8(0, 1, 0);
            GXTexCoord2f32(v85, v100);
            rade = v103;
            v65 = v102;
          }
          else
          {
            GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
            GXPosition3f32(v91, v89, 1.0);
            GXNormal3s8(0, 1, 0);
            GXTexCoord2f32(v85, v86);
            GXPosition3f32(_A0, v89, 1.0);
            GXNormal3s8(0, 1, 0);
            GXTexCoord2f32(v97, v86);
            GXPosition3f32(_A0, v101, 1.0);
            GXNormal3s8(0, 1, 0);
            GXTexCoord2f32(v97, v100);
            GXPosition3f32(v91, v101, 1.0);
            GXNormal3s8(0, 1, 0);
            rade = v100;
            v65 = v85;
          }
          nd = v65;
          GXTexCoord2f32(nd, rade);
          GXEnd(v6);
          v45 = v92;
          v91 = _A0;
          v27 = 1.0;
          ++LODWORD(v44);
        }
        while ( LODWORD(v44) < LODWORD(v92) );
      }
      ++LODWORD(v42);
      v89 = v101;
    }
    while ( LODWORD(v42) < v82 );
  }
  if ( (esp08->m_Tool_flg_20 & 0x4000) != 0 )
  {
    GXSetNumTevStages(1u);
    GXSetNumTexGens(1u);
  }
  if ( (esp08->m_Tool_flg_20 & 0x808000) != 0 )
    GXSetAlphaUpdate(0);
  GXSetNumTevStages(1u);
  GXSetNumTexGens(0);
  GXSetNumIndStages(0);
  GXSetTevDirect_nullsub((GXTevStageID)0);
  GXSetTevDirect_nullsub((GXTevStageID)1);
  cLightMgr::setFog(&LightMgr);
}
// 1EBE20: conditional instruction was optimized away because al.1<FEu
// 1EBE99: conditional instruction was optimized away because al.1<FEu

//======================================================================
// cEsp08::SetFreeWork
// FO: 0x001ED6F0 | RVA: 0x001EE2F0 | VA: 0x005EE2F0 | address: VERIFIED
// 1.1.0 FO: 0x001ED820 | RVA: 0x001EE420 | VA: 0x005EE420 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEsp08::SetFreeWork(cEsp08 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  uint8_t v3;

  this->m_Free.Div_x = (double)(uint8_t)pSeq->Work8[0] * 0.1000000014901161 + 1.0;
  this->m_Free.Div_y = 0.1000000014901161 * (double)(uint8_t)pSeq->Work8[1] + 1.0;
  if ( this->m_Free.Div_x < 1.0 )
    this->m_Free.Div_x = 1.0;
  if ( this->m_Free.Div_y < 1.0 )
    this->m_Free.Div_y = 1.0;
  this->m_Free.Spd_x = (double)pSeq->Work32[0] * 0.001000000047497451;
  this->m_Free.Spd_y = 0.001000000047497451 * (double)pSeq->Work32[1];
  this->m_Free.Scr_x = 0.0;
  this->m_Free.Scr_y = 0.0;
  this->m_Free.Room_del_frame = pSeq->Work8[3];
  this->m_Free.Base_alpha = this->m_Col_a_98;
  v3 = pSeq->Work8[2];
  this->m_Free.Mask_type = v3;
  if ( v3 < 2u )
    return 1;
  cLog::err_nullsubver(0, 0, "ESP08 : MaskType[%x] invalid", v3);
  return 0;
}

//======================================================================
// Esp08_Create
// FO: 0x001ED810 | RVA: 0x001EE410 | VA: 0x005EE410 | address: VERIFIED
// 1.1.0 FO: 0x001ED940 | RVA: 0x001EE540 | VA: 0x005EE540 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *Esp08_Create()
{
  cEsp *esp;
  cEsp *esp2;

  esp = cEsp::operator_new();
  esp2 = esp;
  if ( !esp )
    return 0;
  cEsp::cEsp(esp);
  esp2->__vftable = &cEsp08::`vftable';
  return esp2;
}

//======================================================================
// cEsp08::cEsp08_dtor
// FO: 0x001ED850 | RVA: 0x001EE450 | VA: 0x005EE450 | address: VERIFIED
// 1.1.0 FO: 0x001ED980 | RVA: 0x001EE580 | VA: 0x005EE580 | code: same
// GameCube name: cEsp08::~cEsp08
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp08 *cEsp08::cEsp08_dtor(cEsp08 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// Esp08_Trans
// FO: 0x001ED880 | RVA: 0x001EE480 | VA: 0x005EE480 | address: VERIFIED
// 1.1.0 FO: 0x001ED9B0 | RVA: 0x001EE5B0 | VA: 0x005EE5B0 | code: same
// address taken by: EffSetId
//======================================================================
void Esp08_Trans(cEsp08 *pEsp)
{
  bool flag;
  uint8_t Parts_no;
  float *Mat;
  TEX_WK *TexWk;
  TEX_WK *tex;
  TEXDescriptor *tEXGetRet;
  TEXHeader *textureHeader;
  GXTexFmt format;
  int Cx;
  int Cy;
  double v11;
  double v12;
  uint32_t Tool_flg;
  uint8_t Parts_no2;
  double v15;
  double v16;
  double v17;
  double v18;
  double v19;
  double v20;
  double v21;
  double v22;
  double v23;
  double v24;
  int v25;
  double v26;
  double v27;
  cEsp08 *esp08;
  double v29;
  double v30;
  double Scr_y;
  float v32;
  float *v33;
  double v34;
  double v35;
  double v36;
  double v37;
  double v38;
  float v39;
  float *v40;
  double v41;
  double v42;
  double v43;
  double v44;
  double v45;
  float v46;
  double v47;
  float v48;
  uint32_t v49;
  uint32_t v50;
  double v51;
  double Scr_x;
  double v53;
  int v54;
  double v55;
  double v56;
  double v57;
  double v58;
  double v59;
  double v60;
  double v61;
  double v62;
  int v63;
  double v64;
  double v65;
  double v66;
  double v67;
  double v68;
  f32 n;
  f32 na;
  f32 nb;
  f32 nc;
  float *rad;
  float rada;
  float radb;
  float radc;
  float radd;
  cAnm *ppAnm;
  float Size_mul;
  int64_t Div_y;
  float v81;
  float v82;
  float v83;
  ESP_ID id[4];
  uint32_t v85;
  int64_t Div_x;
  int v87;
  cEsp08 *esp082;
  f32 v89;
  f32 v90;
  float v91;
  float v92;
  float v93;
  float v94;
  float v95;
  f32 v96;
  f32 v97;
  float v98;
  f32 v99;
  f32 v100;
  f32 v101;
  f32 v102;
  float v103;
  f32 v104;
  f32 v105;
  float v106;
  GXTexObj v107;
  GXTlutObj tlut_obj;
  Vec dst;
  float mtx2[4][4];
  float m[3][4];
  float ab2[3][4];
  float ab[3][4];
  float src[3][4];

  flag = pEsp->m_Shimmer_type_F4 == 0;
  esp082 = pEsp;
  v87 = 0;
  if ( !flag )
  {
    Esp08_TransShimmer(pEsp, pEsp->m_Shimmer_pow_F5);
    return;
  }
  if ( !EspGetAnmAddr(pEsp->m_Tex_id_16, &ppAnm) )
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", pEsp->m_Tex_id_16);
    return;
  }
  CameraCurrentProjection();
  Parts_no = pEsp->m_Parts_no_30;
  if ( Parts_no > 0xFDu || Parts_no < 0xF8u )
  {
    Mat = pEsp->m_Mat_C4[0];
    rad = pEsp->m_Mat_C4[0];
    if ( (pEsp->m_Tool_flg_20 & 1) != 0 )
    {
      PSMTXIdentity((float (*)[4])rad);
      RotMatrix(pEsp->m_Mat_C4, &pEsp->m_Ang_5C);
      TransMatrix(pEsp->m_Mat_C4, &pEsp->m_Pos_34);
      PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, ab2);
      PSMTXConcat(ab2, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
    }
    else
    {
      PSMTXIdentity((float (*)[4])rad);
      PSMTXRotRad(pEsp->m_Mat_C4, 0x7A, pEsp->m_Ang_5C.z);
      if ( (pEsp->m_Tool_flg_20 & 0x80000) != 0 )
      {
        *(float *)id = EspGetCameraPan2() * 0.01745329238474369;
        PSMTXRotRad(m, 0x78, *(float *)id);
        PSMTXConcat(m, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
      }
      PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, ab);
      PSMTXMultVec(ab, &pEsp->m_Pos_34, &dst);
      pEsp->m_Mat_C4[0][3] = dst.x;
      pEsp->m_Mat_C4[1][3] = dst.y;
      pEsp->m_Mat_C4[2][3] = dst.z;
    }
  }
  else
  {
    Mat = pEsp->m_Mat_C4[0];
    PSMTXIdentity(pEsp->m_Mat_C4);
    RotMatrix(pEsp->m_Mat_C4, &pEsp->m_Ang_5C);
    TransMatrix(pEsp->m_Mat_C4, &pEsp->m_Pos_34);
    C_MTXOrtho(mtx2, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
    GXSetProjection(mtx2, (GXProjectionType)1);
  }
  PSMTXInverse((const float (*)[4])Mat, src);
  PSMTXTranspose(src, src);
  GXLoadNrmMtxImm(src, 0);
  GXLoadPosMtxImm((const float (*)[4])Mat, 0);
  GXSetCurrentMtx(0);
  EspTexSet(pEsp->m_Tex_id_16, pEsp->m_Ptn_no_BC);
  cEsp::ChannelSet(pEsp);
  GXSetBlendMode(
    (GXBlendMode)pEsp->gxBlendMode_mb_AC[0],
    (GXBlendFactor)pEsp->gxBlendMode_mb_AC[1],
    (GXBlendFactor)pEsp->gxBlendMode_mb_AC[2],
    (GXLogicOp)pEsp->gxBlendMode_mb_AC[3]);
  cEsp::CommonStateSet(pEsp);
  if ( (pEsp->m_Tool_flg_20 & 0x4000) != 0 )
  {
    if ( pEsp->m_Free.Mask_type == 1 )
      v87 = 1;
    id[0] = pEsp->m_MaskTex_id_F9;
    TexWk = EspGetTexWk(id[0], 0);
    tex = TexWk;
    if ( TexWk )
    {
      tEXGetRet = TEXGet((TEXPalette *)TexWk->Tpl_addr_48, pEsp->m_MaskPtn_no_F8);
      textureHeader = tEXGetRet->textureHeader;
      format = tEXGetRet->textureHeader->format_4;
      if ( format == 8 || format == 9 )
      {
        GXInitTexObjCI(
          &v107,
          textureHeader->imgdata_8,
          textureHeader->w_2,
          textureHeader->h_0,
          format,
          (GXTexWrapMode)0,
          (GXTexWrapMode)0,
          0,
          1u);
        GXInitTlutObj_nullsub(&tlut_obj, tEXGetRet->CLUTHeader->data, tEXGetRet->CLUTHeader->format, tEXGetRet->CLUTHeader->numEntries);
        GXLoadTlut_nullsub(&tlut_obj, 1u);
      }
      else
      {
        GXInitTexObj_0(
          &v107,
          textureHeader->imgdata_8,
          textureHeader->w_2,
          textureHeader->h_0,
          format,
          (GXTexWrapMode)0,
          (GXTexWrapMode)0,
          0);
      }
      GXLoadTexObj(&v107, (GXTexMapID)1);
      GXLoadTexMtxImm(tex->_Mtx_18[0], 0x21u, (GXTexMtxType)1);
      if ( v87 )
        GXSetTexCoordGen2((GXTexCoordID)1, (GXTexGenType)1, (GXTexGenSrc)5, 0x21u);
      else
        GXSetTexCoordGen2((GXTexCoordID)1, (GXTexGenType)1, (GXTexGenSrc)4, 0x21u);
      GXSetNumTevStages(2u);
      GXSetNumTexGens(2u);
      GXSetTevOrder((GXTevStageID)1, (GXTexCoordID)1, (GXTexMapID)1, (GXChannelID)4);
      GXSetTevColorIn_nullsub(
        (GXTevStageID)1,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0);
      GXSetTevColorOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub((GXTevStageID)1, (GXTevAlphaArg)7, (GXTevAlphaArg)4, (GXTevAlphaArg)5, (GXTevAlphaArg)7);
      GXSetTevAlphaOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    }
  }
  if ( (pG->Flags_STATUS_1_5020[0] & STA_ALPHA_DRAW2) == 0 && (pEsp->m_Tool_flg_20 & 0x8000) != 0
    || (pG->Flags_STATUS_1_5020[0] & STA_ALPHA_DRAW2) != 0 && (pEsp->m_Tool_flg_20 & 0x800000) != 0 )
  {
    GXSetAlphaUpdate(1);
  }
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_NRM, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  if ( v87 )
  {
    GXSetVtxDesc(GX_VA_TEX1, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX1, (GXCompCnt)1, (GXCompType)4, 0);
  }
  Cx = ppAnm->Cx_4;
  Cy = ppAnm->Cy_6;
  *(float *)id = pEsp->m_Size_base_x_74 * pEsp->m_Size_mul_7C;
  Size_mul = pEsp->m_Size_base_y_78 * pEsp->m_Size_mul_7C;
  v98 = (float)-Cx;
  *((float *)&Div_x + 1) = (float)Cy;
  if ( 0.0 == v98 )
  {
    LODWORD(v98) = -ppAnm->Width_0;
    v98 = (double)SLODWORD(v98) * 0.5;
  }
  if ( 0.0 == *((float *)&Div_x + 1) )
  {
    HIDWORD(Div_x) = ppAnm->Height_2;
    *((float *)&Div_x + 1) = 0.5 * (double)SHIDWORD(Div_x);
  }
  v11 = v98;
  LODWORD(v98) = ppAnm->Width_0;
  v12 = (double)SLODWORD(v98);
  LODWORD(v98) = ppAnm->Height_2;
  Tool_flg = pEsp->m_Tool_flg_20;
  Parts_no2 = pEsp->m_Parts_no_30;
  v15 = v11 * *(float *)id / v12;
  v16 = *(float *)id;
  v92 = v15;
  v91 = *((float *)&Div_x + 1) * Size_mul / (double)SLODWORD(v98);
  if ( (Tool_flg & 2) == 0 )
  {
    if ( Parts_no2 > 0xFDu )
      goto LABEL_48;
    if ( Parts_no2 >= 0xF8u && (Tool_flg & 4) == 0 )
      goto LABEL_49;
    if ( Parts_no2 < 0xF8u )
    {
LABEL_48:
      if ( (Tool_flg & 4) != 0 )
      {
LABEL_49:
        v19 = 0.0;
        v20 = *(float *)id;
        v90 = 0.0;
        v100 = 1.0 + 0.0;
        v89 = v100;
        v97 = v100;
        v96 = 0.0;
        v21 = 1.0;
LABEL_50:
        v22 = v21;
        v23 = v20;
        v18 = v22;
        v24 = v23;
        v17 = v19;
        v16 = v24;
        goto LABEL_51;
      }
    }
    v19 = 0.0;
    v20 = *(float *)id;
    v90 = 0.0;
    v89 = 0.0;
    v21 = 1.0;
    v100 = 1.0 + 0.0;
    v97 = v100;
    v96 = v100;
    goto LABEL_50;
  }
  if ( Parts_no2 <= 0xFDu )
  {
    if ( Parts_no2 >= 0xF8u && (Tool_flg & 4) == 0 )
      goto LABEL_42;
    if ( Parts_no2 >= 0xF8u )
      goto LABEL_43;
  }
  if ( (Tool_flg & 4) == 0 )
  {
LABEL_43:
    v100 = 1.0 + 0.0;
    v90 = v100;
    v96 = v100;
    v17 = 0.0;
    v18 = 1.0;
    v89 = 0.0;
    v97 = 0.0;
    goto LABEL_51;
  }
LABEL_42:
  v100 = 1.0 + 0.0;
  v90 = v100;
  v89 = v100;
  v17 = 0.0;
  v18 = 1.0;
  v97 = 0.0;
  v96 = 0.0;
LABEL_51:
  if ( (Tool_flg & 0x40) != 0 )
  {
    if ( (Tool_flg & 0x4000) != 0 )
      v25 = 2 * (v87 != 0) + 7;
    else
      v25 = 6;
  }
  else if ( (Tool_flg & 0x4000) != 0 )
  {
    v25 = v87 != 0 ? 8 : 5;
  }
  else
  {
    v25 = 4;
  }
  v98 = v97 - v90;
  HIDWORD(Div_x) = HIWORD(v106) | 0xC00;
  v81 = v96 - v89;
  Div_x = (int64_t)esp082->m_Free.Div_x;
  HIDWORD(Div_x) = Div_x;
  v26 = esp082->m_Free.Div_x;
  HIDWORD(Div_y) = HIWORD(v106) | 0xC00;
  *((float *)&Div_x + 1) = v18 - (v26 - (double)(uint32_t)Div_x);
  Div_y = (int64_t)esp082->m_Free.Div_y;
  HIDWORD(Div_y) = Div_y;
  v27 = esp082->m_Free.Div_y;
  LODWORD(v100) = Div_y + 1;
  v85 = Div_x + 1;
  *((float *)&Div_y + 1) = v18 - (v27 - (double)(uint32_t)Div_y);
  if ( 1.0 == *((float *)&Div_x + 1) )
  {
    --v85;
    *((float *)&Div_x + 1) = v17;
  }
  if ( *((float *)&Div_y + 1) == 1.0 )
  {
    --LODWORD(v100);
    *((float *)&Div_y + 1) = v17;
  }
  v83 = v16 / esp082->m_Free.Div_x;
  v82 = -Size_mul / esp082->m_Free.Div_y;
  if ( v17 == esp082->m_Free.Scr_x )
  {
    v30 = v17;
  }
  else
  {
    esp08 = esp082;
    if ( v17 == esp082->m_Free.Scr_y )
    {
      v30 = v17;
    }
    else
    {
      v103 = esp082->m_Free.Scr_y * v82 + v91;
      v101 = v89 + (v18 - esp082->m_Free.Scr_y) * v81;
      v106 = esp082->m_Free.Scr_x * v83 + v92;
      v104 = (v18 - esp082->m_Free.Scr_x) * v98 + v90;
      if ( v87 )
      {
        v102 = esp082->m_Free.Scr_x / esp082->m_Free.Div_x;
        v94 = esp082->m_Free.Scr_y / esp082->m_Free.Div_y;
        GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
        GXPosition3f32(v92, v91, 1.0);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v104, v101);
        GXTexCoord2f32(0.0, 0.0);
        GXPosition3f32(v106, v91, 1.0);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v97, v101);
        v99 = v102 + 0.0;
        GXTexCoord2f32(v99, 0.0);
        GXPosition3f32(v106, v103, 1.0);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v97, v96);
        v105 = v94 + 0.0;
        GXTexCoord2f32(v99, v105);
        GXPosition3f32(v92, v103, 1.0);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v104, v96);
        rada = v105;
        v29 = 0.0;
      }
      else
      {
        GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
        GXPosition3f32(v92, v91, 1.0);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v104, v101);
        GXPosition3f32(v106, v91, 1.0);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v97, v101);
        GXPosition3f32(v106, v103, 1.0);
        GXNormal3s8(0, 1, 0);
        GXTexCoord2f32(v97, v96);
        GXPosition3f32(v92, v103, 1.0);
        GXNormal3s8(0, 1, 0);
        rada = v96;
        v29 = v104;
      }
      n = v29;
      GXTexCoord2f32(n, rada);
      GXEnd(v25);
      v18 = 1.0;
      v30 = 0.0;
    }
    Scr_y = esp08->m_Free.Scr_y;
    v32 = 0.0;
    v93 = Scr_y * v82 + v91;
    if ( v100 != 0.0 )
    {
      v33 = (float *)esp082;
      LODWORD(v95) = LODWORD(v100) - 1;
      do
      {
        if ( LODWORD(v32) == LODWORD(v95) )
        {
          v103 = v91 - Size_mul;
          v34 = v96 - (v33[0x49] + *((float *)&Div_y + 1)) * v81;
        }
        else
        {
          v103 = v93 + v82;
          v34 = v96;
        }
        v101 = v34;
        v106 = v33[0x48] * v83 + v92;
        v104 = (v18 - v33[0x48]) * v98 + v90;
        if ( v87 )
        {
          v102 = v33[0x48] / v33[0x44];
          if ( LODWORD(v32) == LODWORD(v95) )
          {
            v35 = v18 - v33[0x49];
            v105 = v32;
            v94 = v35 / v33[0x45];
            v36 = v18 / v33[0x45] * (double)LODWORD(v32);
          }
          else
          {
            v37 = v18 / v33[0x45];
            v105 = v32;
            v94 = v37;
            v36 = (double)LODWORD(v32) * v94;
          }
          v105 = v36 + v33[0x49] / v33[0x45];
          GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
          GXPosition3f32(v92, v93, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v104, v89);
          GXTexCoord2f32(0.0, v105);
          GXPosition3f32(v106, v93, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v97, v89);
          v99 = v102 + 0.0;
          GXTexCoord2f32(v99, v105);
          GXPosition3f32(v106, v103, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v97, v101);
          v105 = v94 + v105;
          GXTexCoord2f32(v99, v105);
          GXPosition3f32(v92, v103, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v104, v101);
          radb = v105;
          v38 = 0.0;
        }
        else
        {
          GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
          GXPosition3f32(v92, v93, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v104, v89);
          GXPosition3f32(v106, v93, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v97, v89);
          GXPosition3f32(v106, v103, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v97, v101);
          GXPosition3f32(v92, v103, 1.0);
          GXNormal3s8(0, 1, 0);
          radb = v101;
          v38 = v104;
        }
        na = v38;
        GXTexCoord2f32(na, radb);
        GXEnd(v25);
        ++LODWORD(v32);
        v93 = v103;
        v18 = 1.0;
      }
      while ( LODWORD(v32) < LODWORD(v100) );
      v30 = 0.0;
    }
  }
  if ( esp082->m_Free.Scr_y != v30 )
  {
    v39 = 0.0;
    v103 = esp082->m_Free.Scr_y * v82 + v91;
    v101 = (v18 - esp082->m_Free.Scr_y) * v81 + v89;
    v95 = esp082->m_Free.Scr_x * v83 + v92;
    if ( v85 )
    {
      LODWORD(v93) = v85 - 1;
      v40 = (float *)esp082;
      do
      {
        if ( LODWORD(v39) == LODWORD(v93) )
        {
          v106 = v92 + *(float *)id;
          v41 = v97 - (v40[0x48] + *((float *)&Div_x + 1)) * v98;
        }
        else
        {
          v106 = v95 + v83;
          v41 = v97;
        }
        v99 = v41;
        if ( v87 )
        {
          if ( LODWORD(v39) == LODWORD(v93) )
          {
            v42 = v18 - v40[0x48];
            v104 = v39;
            v102 = v42 / v40[0x44];
            v94 = v40[0x49] / v40[0x45];
            v43 = v18 / v40[0x44] * (double)LODWORD(v39);
          }
          else
          {
            v44 = v18 / v40[0x44];
            v104 = v39;
            v102 = v44;
            v94 = v40[0x49] / v40[0x45];
            v43 = (double)LODWORD(v39) * v102;
          }
          v104 = v43 + v40[0x48] / v40[0x44];
          GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
          GXPosition3f32(v95, v91, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v90, v101);
          GXTexCoord2f32(v104, 0.0);
          GXPosition3f32(v106, v91, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v99, v101);
          v102 = v102 + v104;
          GXTexCoord2f32(v102, 0.0);
          GXPosition3f32(v106, v103, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v99, v96);
          v105 = v94 + 0.0;
          GXTexCoord2f32(v102, v105);
          GXPosition3f32(v95, v103, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v90, v96);
          radc = v105;
          v45 = v104;
        }
        else
        {
          GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
          GXPosition3f32(v95, v91, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v90, v101);
          GXPosition3f32(v106, v91, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v99, v101);
          GXPosition3f32(v106, v103, 1.0);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v99, v96);
          GXPosition3f32(v95, v103, 1.0);
          GXNormal3s8(0, 1, 0);
          radc = v96;
          v45 = v90;
        }
        nb = v45;
        GXTexCoord2f32(nb, radc);
        GXEnd(v25);
        ++LODWORD(v39);
        v95 = v106;
        v18 = 1.0;
      }
      while ( LODWORD(v39) < v85 );
    }
  }
  v46 = 0.0;
  v93 = esp082->m_Free.Scr_y * v82 + v91;
  if ( v100 != 0.0 )
  {
    do
    {
      if ( LODWORD(v46) == LODWORD(v100) - 1 )
      {
        v103 = v91 - Size_mul;
        v47 = v96 - (esp082->m_Free.Scr_y + *((float *)&Div_y + 1)) * v81;
      }
      else
      {
        v103 = v93 + v82;
        v47 = v96;
      }
      v101 = v47;
      v48 = 0.0;
      v95 = esp082->m_Free.Scr_x * v83 + v92;
      if ( v85 )
      {
        v49 = v85;
        do
        {
          v50 = v49 - 1;
          if ( LODWORD(v48) == v49 - 1 )
          {
            v106 = v92 + *(float *)id;
            v51 = v97 - (esp082->m_Free.Scr_x + *((float *)&Div_x + 1)) * v98;
          }
          else
          {
            v106 = v95 + v83;
            v51 = v97;
          }
          v99 = v51;
          if ( v87 )
          {
            if ( LODWORD(v46) == LODWORD(v100) - 1 )
            {
              if ( LODWORD(v48) == v50 )
              {
                Scr_x = esp082->m_Free.Scr_x;
                v104 = v48;
                v102 = (v18 - Scr_x) / esp082->m_Free.Div_x;
                v94 = (v18 - esp082->m_Free.Scr_y) / esp082->m_Free.Div_y;
                v53 = v18 / esp082->m_Free.Div_x * (double)LODWORD(v48);
                v54 = LODWORD(v46);
                v55 = esp082->m_Free.Scr_x;
                v105 = v46;
                v104 = v53 + v55 / esp082->m_Free.Div_x;
              }
              else
              {
                v58 = esp082->m_Free.Div_x;
                v104 = v48;
                v102 = v18 / v58;
                v94 = (v18 - esp082->m_Free.Scr_y) / esp082->m_Free.Div_y;
                v54 = LODWORD(v46);
                v59 = esp082->m_Free.Scr_x;
                v105 = v46;
                v104 = (double)LODWORD(v48) * v102 + v59 / esp082->m_Free.Div_x;
              }
              v56 = v18 / esp082->m_Free.Div_y;
              v57 = (double)SLODWORD(v46);
              if ( v54 < 0 )
                v57 = v57 + 4294967300.0;
              v60 = v56 * v57;
            }
            else
            {
              if ( LODWORD(v48) == v50 )
              {
                v61 = esp082->m_Free.Scr_x;
                v104 = v48;
                v102 = (v18 - v61) / esp082->m_Free.Div_x;
                v94 = v18 / esp082->m_Free.Div_y;
                v62 = v18 / esp082->m_Free.Div_x;
                v63 = LODWORD(v46);
                v64 = esp082->m_Free.Scr_x;
                v105 = v46;
                v104 = v62 * (double)LODWORD(v48) + v64 / esp082->m_Free.Div_x;
              }
              else
              {
                v66 = esp082->m_Free.Div_x;
                v104 = v48;
                v102 = v18 / v66;
                v94 = v18 / esp082->m_Free.Div_y;
                v63 = LODWORD(v46);
                v67 = esp082->m_Free.Scr_x;
                v105 = v46;
                v104 = (double)LODWORD(v48) * v102 + v67 / esp082->m_Free.Div_x;
              }
              v65 = (double)SLODWORD(v46);
              if ( v63 < 0 )
                v65 = v65 + 4294967300.0;
              v60 = v65 * v94;
            }
            v105 = v60 + esp082->m_Free.Scr_y / esp082->m_Free.Div_y;
            GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
            GXPosition3f32(v95, v93, 1.0);
            GXNormal3s8(0, 1, 0);
            GXTexCoord2f32(v90, v89);
            GXTexCoord2f32(v104, v105);
            GXPosition3f32(v106, v93, 1.0);
            GXNormal3s8(0, 1, 0);
            GXTexCoord2f32(v99, v89);
            v102 = v102 + v104;
            GXTexCoord2f32(v102, v105);
            GXPosition3f32(v106, v103, 1.0);
            GXNormal3s8(0, 1, 0);
            GXTexCoord2f32(v99, v101);
            v105 = v94 + v105;
            GXTexCoord2f32(v102, v105);
            GXPosition3f32(v95, v103, 1.0);
            GXNormal3s8(0, 1, 0);
            GXTexCoord2f32(v90, v101);
            radd = v105;
            v68 = v104;
          }
          else
          {
            GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
            GXPosition3f32(v95, v93, 1.0);
            GXNormal3s8(0, 1, 0);
            GXTexCoord2f32(v90, v89);
            GXPosition3f32(v106, v93, 1.0);
            GXNormal3s8(0, 1, 0);
            GXTexCoord2f32(v99, v89);
            GXPosition3f32(v106, v103, 1.0);
            GXNormal3s8(0, 1, 0);
            GXTexCoord2f32(v99, v101);
            GXPosition3f32(v95, v103, 1.0);
            GXNormal3s8(0, 1, 0);
            radd = v101;
            v68 = v90;
          }
          nc = v68;
          GXTexCoord2f32(nc, radd);
          GXEnd(v25);
          v49 = v85;
          v95 = v106;
          v18 = 1.0;
          ++LODWORD(v48);
        }
        while ( LODWORD(v48) < v85 );
      }
      ++LODWORD(v46);
      v93 = v103;
    }
    while ( LODWORD(v46) < LODWORD(v100) );
  }
  if ( (esp082->m_Tool_flg_20 & 0x4000) != 0 )
  {
    GXSetNumTevStages(1u);
    GXSetNumTexGens(1u);
  }
  if ( (esp082->m_Tool_flg_20 & 0x808000) != 0 )
    GXSetAlphaUpdate(0);
}
// 1EEB7C: conditional instruction was optimized away because cl.1<FEu
// 1EEBFF: conditional instruction was optimized away because cl.1<FEu

//======================================================================
// cEsp08::GetpFreeWork
// FO: 0x001EFA10 | RVA: 0x001F0610 | VA: 0x005F0610 | address: VERIFIED
// 1.1.0 FO: 0x001EFB40 | RVA: 0x001F0740 | VA: 0x005F0740 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
ESP08_WK *cEsp08::GetpFreeWork(cEsp08 *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_857FA0_plusPi_6FCFF0
// FO: 0x006FC3F0 | RVA: 0x006FCFF0 | VA: 0x00AFCFF0 | address: VERIFIED
// 1.1.0 FO: 0x006FD740 | RVA: 0x006FE340 | VA: 0x00AFE340 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FA0_plusPi_6FCFF0()
{
  flt_857FA0 = flt_802614 + 3.141592741012573;
}

