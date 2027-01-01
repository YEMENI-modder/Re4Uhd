// game/filter01.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x0022DFD0 .. 0x006FCBB0

#include "bio4.h"

// ---- Globals used only by this file ----
u8 vfilter_606 = 32u; // idb | EXE VA 0x00C052A0 (1.1.0: 0x00C062A0) LIKELY
float fc_z_plus_605 = 100.0; // weak | EXE VA 0x00C052AC (1.1.0: 0x00C062AC) VERIFIED
float fc_z_plus_604 = 100.0; // weak | EXE VA 0x00C052B0 (1.1.0: 0x00C062B0) VERIFIED
u8 vfilter_603 = 32u; // idb | EXE VA 0x00C052C0 (1.1.0: 0x00C062C0) LIKELY
float Zoffset_616 = 1.0; // weak | EXE VA 0x00C052CC (1.1.0: 0x00C062CC) VERIFIED
float Zscale_615 = 1.0; // weak | EXE VA 0x00C052D0 (1.1.0: 0x00C062D0) VERIFIED
float flt_8062D8 = 1.5707964; // weak | EXE VA 0x00C052D8 (1.1.0: 0x00C062D8) VERIFIED
FIL01FREE g_LeFar; // EXE VA 0x00C557F4 (1.1.0: 0x00C59074) LIKELY
FIL01FREE g_LeNear; // EXE VA 0x00C55804 (1.1.0: 0x00C59084) LIKELY
FIL01FREE g_LeLit; // EXE VA 0x00C55814 (1.1.0: 0x00C59094) LIKELY
void *filter01_buff; // idb | EXE VA 0x00C55824 (1.1.0: 0x00C590A4) LIKELY
float flt_8590A8; // weak | EXE VA 0x00C55828 (1.1.0: 0x00C590A8) VERIFIED

//======================================================================
// Filter01Init
// FO: 0x0022DFD0 | RVA: 0x0022EBD0 | VA: 0x0062EBD0 | address: VERIFIED
// 1.1.0 FO: 0x0022E100 | RVA: 0x0022ED00 | VA: 0x0062ED00 | code: same
// called by: FilterInit
//======================================================================
void Filter01Init()
{
  filter01_buff = 0;
  cLightMgr::getEnvPtr(&LightMgr)->FocusLevel_2D = 0;
  g_LeNear.enabled_0 = 0;
  g_LeNear.focusMode_C = 0;
  g_LeFar.enabled_0 = 0;
  g_LeFar.focusMode_C = 1;
}

//======================================================================
// Filter01RoomInit
// FO: 0x0022E010 | RVA: 0x0022EC10 | VA: 0x0062EC10 | address: VERIFIED
// 1.1.0 FO: 0x0022E140 | RVA: 0x0022ED40 | VA: 0x0062ED40 | code: same
// called by: FilterRoomInit
//======================================================================
void Filter01RoomInit()
{
  filter01_buff = 0;
  cLightMgr::getEnvPtr(&LightMgr)->FocusLevel_2D = 0;
  g_LeNear.enabled_0 = 0;
  g_LeNear.focusMode_C = 0;
  g_LeFar.enabled_0 = 0;
  g_LeFar.focusMode_C = 1;
}

//======================================================================
// Filter01Render
// FO: 0x0022E050 | RVA: 0x0022EC50 | VA: 0x0062EC50 | address: VERIFIED
// 1.1.0 FO: 0x0022E180 | RVA: 0x0022ED80 | VA: 0x0062ED80 | code: same
// address taken by: Filter01Trans
//======================================================================
void Filter01Render(FIL01FREE *pFree)
{
  void *DrawTmpBufAddr;
  uint8_t focusType;
  int v3;
  int v4;
  int v5;
  double amb_colorc2;
  u8 v7;
  float b;
  float l;
  float la;
  float r;
  float ra;
  float rb;
  float n;
  float v15;
  float distance;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;
  float a_4;
  float a_4a;
  float a_4b;
  float a_4c;
  float amb_colorb;
  float amb_color;
  float amb_colora;
  float amb_colorc;
  float amb_colord;
  GXTexObj obj;
  float m[4][4];
  float mtx2[3][4];

  distance = 0.0;
  DrawTmpBufAddr = (void *)GetDrawTmpBufAddr(6);
  filter01_buff = DrawTmpBufAddr;
  if ( !DrawTmpBufAddr )
    return;
  DCInvalidateRange_nullsub(DrawTmpBufAddr, 8);
  GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, &vfilter_603);
  GXSetTexCopySrc(0, 0, (int)Screen.width, (int)Screen.height);
  GXSetTexCopyDst((uint32_t)(int64_t)Screen.width >> 1, (uint32_t)(int64_t)Screen.height >> 1, (GXTexFmt)6, 1);
  j_j_GXCopyTex(filter01_buff, 0, 0);
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
  GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
  j_j_GXInitTexObj(
    &obj,
    filter01_buff,
    (uint32_t)(int64_t)Screen.width >> 1,
    (uint32_t)(int64_t)Screen.height >> 1,
    (GXTexFmt)6,
    8,
    0,
    0,
    0,
    0x64);
  GXInitTexObjLOD_nullsub(&obj, (GXTexFilter)1, (GXTexFilter)1, 0.0, 0.0, 0.0, 0, 0, GX_ANISO_1);
  GXSetColorUpdate(1);
  GXSetAlphaUpdate(0);
  GXSetCullMode((GXCullMode)0);
  b = (float)(uint32_t)(int64_t)Screen.height;
  r = (float)(uint32_t)(int64_t)Screen.width;
  C_MTXOrtho(m, 0.0, b, 0.0, r, 0.0, -65536.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(mtx2);
  GXLoadPosMtxImm(mtx2, 0);
  GXSetCurrentMtx(0);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  GXSetNumTevStages(1u);
  GXSetNumChans(0);
  GXSetNumTexGens(1u);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
  GXSetChanCtrl((GXChannelID)0, 1, (GXColorSrc)1, (GXColorSrc)1, 0, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanCtrl((GXChannelID)2, 1, (GXColorSrc)1, (GXColorSrc)1, 0, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanAmbColor((GXChannelID)4, (GXColor)0xFFFFFFFF);
  GXSetNumChans(1u);
  GXLoadTexObj(&obj, (GXTexMapID)0);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)4);
  GXSetTevColorIn_nullsub(
    (GXTevStageID)0,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xF,
    (GXTevColorArg)8);
  GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
  GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  if ( !pFree->focusMode_C )
  {
    GXSetZMode(1, (GXCompare)6, 0);
    goto LABEL_7;
  }
  if ( pFree->focusMode_C == 1 )
  {
    GXSetZMode(1, (GXCompare)3, 0);
LABEL_7:
    distance = (float)pFree->distance_4;
    goto LABEL_8;
  }
  cLog::err_nullsubver(0, 0, "Filter01: [%d]invalid FocusMode.", pFree->focusMode_C);
LABEL_8:
  amb_colorb = g_rateHeight * 448.0;
  focusType = pFree->focusType_D;
  v15 = 448.0 * (amb_colorb - (double)(uint32_t)dwBackBufferHeight) / (amb_colorb + amb_colorb);
  if ( focusType )
  {
    if ( focusType == 1 )
    {
      v5 = 4;
      amb_colora = v15 + 0.0;
      do
      {
        distance = fc_z_plus_605 + distance;
        if ( distance > 65536.0 )
          distance = 65536.0;
        GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
        GXPosition3f32(0.0, amb_colora, distance);
        GXColor4u8(0xFFu, 0xFFu, 0xFFu, 0x80u);
        GXTexCoord2f32(0.0, 0.0);
        l = (float)(uint32_t)(int64_t)Screen.width;
        GXPosition3f32(l, amb_colora, distance);
        GXColor4u8(0xFFu, 0xFFu, 0xFFu, 0x80u);
        GXTexCoord2f32(1.0, 0.0);
        la = (float)(uint32_t)(int64_t)Screen.width;
        v19 = (double)(uint32_t)(int64_t)Screen.height - v15;
        GXPosition3f32(la, v19, distance);
        GXColor4u8(0xFFu, 0xFFu, 0xFFu, 0x80u);
        GXTexCoord2f32(1.0, 1.0);
        v20 = (double)(uint32_t)(int64_t)Screen.height - v15;
        GXPosition3f32(0.0, v20, distance);
        GXColor4u8(0xFFu, 0xFFu, 0xFFu, 0x80u);
        GXTexCoord2f32(0.0, 1.0);
        GXEnd(0xE);
        --v5;
      }
      while ( v5 );
      if ( pFree->alphaLevel_8 > 1.0 )
      {
        v21 = pFree->alphaLevel_8 - 1.0;
        amb_colorc = v21 * 25.0;
        amb_colorc2 = amb_colorc;
        if ( amb_colorc > 255.0 )
          amb_colorc2 = 255.0f;
        if ( amb_colorc2 > 0.0 )
        {
          GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, &vfilter_606);
          GXSetTexCopySrc(0, 0, (int)Screen.width, (int)Screen.height);
          GXSetTexCopyDst(
            (uint32_t)(int64_t)Screen.width >> 1,
            (uint32_t)(int64_t)Screen.height >> 1,
            (GXTexFmt)6,
            1);
          j_j_GXCopyTex(filter01_buff, 0, 0);
          GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
          GXPixModeSync_nullsub();
          GXInvalidateTexAll_nullsub();
          GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
          amb_colord = v15 + 0.25;
          GXPosition3f32(0.25, amb_colord, distance);
          v7 = (int)amb_colorc2;
          GXColor4u8(0xFFu, 0xFFu, 0xFFu, v7);
          GXTexCoord2f32(0.0, 0.0);
          a_4 = (double)(uint32_t)(int64_t)Screen.width + 0.25;
          GXPosition3f32(a_4, amb_colord, distance);
          GXColor4u8(0xFFu, 0xFFu, 0xFFu, v7);
          GXTexCoord2f32(1.0, 0.0);
          a_4a = (double)(uint32_t)(int64_t)Screen.height + 0.25 - v15;
          n = a_4a;
          a_4b = (double)(uint32_t)(int64_t)Screen.width + 0.25;
          GXPosition3f32(a_4b, n, distance);
          GXColor4u8(0xFFu, 0xFFu, 0xFFu, v7);
          GXTexCoord2f32(1.0, 1.0);
          a_4c = (double)(uint32_t)(int64_t)Screen.height + 0.25 - v15;
          GXPosition3f32(0.25, a_4c, distance);
          GXColor4u8(0xFFu, 0xFFu, 0xFFu, v7);
          GXTexCoord2f32(0.0, 1.0);
          GXEnd(0xE);
        }
      }
    }
  }
  else
  {
    v3 = 4;
    switch ( (uint8_t)(int)pFree->alphaLevel_8 )
    {
      case 0:
        v3 = 0;
        break;
      case 1:
      case 2:
      case 3:
        v3 = 1;
        break;
      case 4:
        v3 = 2;
        break;
      case 5:
        v3 = 3;
        break;
      default:
        break;
    }
    if ( v3 > 0 )
    {
      v4 = v3;
      amb_color = v15 + 0.0;
      do
      {
        distance = fc_z_plus_604 + distance;
        if ( distance > 65536.0 )
          distance = 65536.0;
        GXBegin(GX_TRIANGLEFAN, GX_VTXFMT0, 4u);
        GXPosition3f32(0.0, amb_color, distance);
        GXColor4u8(0xFFu, 0xFFu, 0xFFu, 0x80u);
        GXTexCoord2f32(0.0, 0.0);
        ra = (float)(uint32_t)(int64_t)Screen.width;
        GXPosition3f32(ra, amb_color, distance);
        GXColor4u8(0xFFu, 0xFFu, 0xFFu, 0x80u);
        GXTexCoord2f32(1.0, 0.0);
        rb = (float)(uint32_t)(int64_t)Screen.width;
        v17 = (double)(uint32_t)(int64_t)Screen.height - v15;
        GXPosition3f32(rb, v17, distance);
        GXColor4u8(0xFFu, 0xFFu, 0xFFu, 0x80u);
        GXTexCoord2f32(1.0, 1.0);
        v18 = (double)(uint32_t)(int64_t)Screen.height - v15;
        GXPosition3f32(0.0, v18, distance);
        GXColor4u8(0xFFu, 0xFFu, 0xFFu, 0x80u);
        GXTexCoord2f32(0.0, 1.0);
        GXEnd(0xE);
        --v4;
      }
      while ( v4 );
    }
  }
  GXSetZMode(1, (GXCompare)3, 1);
  GXSetAlphaUpdate(1);
  cLightMgr::setFog(&LightMgr);
}

//======================================================================
// Filter01SetParam
// FO: 0x0022F400 | RVA: 0x00230000 | VA: 0x00630000 | address: VERIFIED
// 1.1.0 FO: 0x0022F530 | RVA: 0x00230130 | VA: 0x00630130 | code: same
// called by: Filter01SetParam_CamZ, FocusAnimation::move
//======================================================================
void Filter01SetParam(uint8_t FocusMode, float FocusLevel, int FocusZ, uint8_t FocusType)
{
  if ( FocusMode )
  {
    g_LeFar.alphaLevel_8 = FocusLevel;
    g_LeFar.enabled_0 = 1;
    g_LeFar.focusMode_C = 1;
    g_LeFar.distance_4 = FocusZ;
    g_LeFar.focusType_D = FocusType;
  }
  else
  {
    g_LeNear.alphaLevel_8 = FocusLevel;
    g_LeNear.enabled_0 = 1;
    g_LeNear.focusMode_C = 0;
    g_LeNear.distance_4 = FocusZ;
    g_LeNear.focusType_D = FocusType;
  }
}

//======================================================================
// Filter01Trans
// FO: 0x0022F480 | RVA: 0x00230080 | VA: 0x00630080 | address: VERIFIED
// 1.1.0 FO: 0x0022F5B0 | RVA: 0x002301B0 | VA: 0x006301B0 | code: same
// called by: FilterTrans
//======================================================================
void Filter01Trans()
{
  cLightEnv *EnvPtr;

  if ( Render_checkBlurPermission() )
  {
    EnvPtr = cLightMgr::getEnvPtr(&LightMgr);
    if ( g_LeNear.enabled_0 )
      goto LABEL_6;
    if ( g_LeFar.enabled_0 )
    {
LABEL_8:
      AddOtDirect(OT_TYPE_SCREEN, &g_LeFar, (OT_FUNC *)Filter01Render, 7u, 0x400u, 0.0, 0);
      goto LABEL_9;
    }
    if ( !EnvPtr->FocusLevel_2D )
    {
LABEL_9:
      g_LeNear.enabled_0 = 0;
      g_LeFar.enabled_0 = 0;
      return;
    }
    g_LeLit.enabled_0 = 1;
    g_LeLit.distance_4 = EnvPtr->FocusZ_28;
    g_LeLit.alphaLevel_8 = (float)EnvPtr->FocusLevel_2D;
    g_LeLit.focusMode_C = EnvPtr->FocusMode_2E;
    AddOtDirect(OT_TYPE_SCREEN, &g_LeLit, (OT_FUNC *)Filter01Render, 7u, 0x400u, 0.0, 0);
    if ( g_LeNear.enabled_0 )
LABEL_6:
      AddOtDirect(OT_TYPE_SCREEN, &g_LeNear, (OT_FUNC *)Filter01Render, 7u, 0x400u, 0.0, 0);
    if ( g_LeFar.enabled_0 )
      goto LABEL_8;
    goto LABEL_9;
  }
}

//======================================================================
// Filter01SetParam_CamZ
// FO: 0x0022F5C0 | RVA: 0x002301C0 | VA: 0x006301C0 | address: VERIFIED
// 1.1.0 FO: 0x0022F6F0 | RVA: 0x002302F0 | VA: 0x006302F0 | code: same
// called by: Event::FocusMove
//======================================================================
void Filter01SetParam_CamZ(uint8_t FocusMode, float FocusLevel, float Ze, uint8_t FocusType)
{
  double FocusZ;
  double v5;
  double FocusZ_4a2;
  double v7;
  double Zea2;
  float FocusZ_4;
  float FocusZ_4a;
  float FocusZ_4b;
  float Zea;
  float Zeb;
  float Zec;

  if ( 0.0 == Ze )
    Ze = 0.0099999998;
  Zea = Ze * -1.0;
  FocusZ_4 = 1.0 / (ZFAR - ZNEAR);
  FocusZ = FocusZ_4;
  FocusZ_4a = -(ZFAR * ZNEAR * FocusZ_4);
  v5 = FocusZ * -ZNEAR;
  FocusZ_4a2 = FocusZ_4a;
  FocusZ_4b = v5;
  v7 = FocusZ_4a2;
  Zea2 = Zea;
  Zeb = FocusZ_4b * Zea + v7;
  Zec = Zeb * Zscale_615 * (1.0 / -Zea2) + Zoffset_616;
  Filter01SetParam(FocusMode, FocusLevel, (int64_t)(Zec * 65535.0), FocusType);
}

//======================================================================
// dynInit_flt_8590A8_plusPi_6FD7B0
// FO: 0x006FCBB0 | RVA: 0x006FD7B0 | VA: 0x00AFD7B0 | address: VERIFIED
// 1.1.0 FO: 0x006FDF00 | RVA: 0x006FEB00 | VA: 0x00AFEB00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8590A8_plusPi_6FD7B0()
{
  flt_8590A8 = flt_8062D8 + 3.141592741012573;
}

