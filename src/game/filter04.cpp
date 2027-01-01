// game/filter04.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x00231EF0 .. 0x006FCC10

#include "bio4.h"

// ---- Globals used only by this file ----
u8 byte_8063E0 = 32u; // idb | EXE VA 0x00C053E0 (1.1.0: 0x00C063E0) VERIFIED
float flt_8063EC = 0.02; // weak | EXE VA 0x00C053EC (1.1.0: 0x00C063EC) VERIFIED
float flt_8063F0 = 0.025; // weak | EXE VA 0x00C053F0 (1.1.0: 0x00C063F0) VERIFIED
float flt_8063F4 = -1.0; // weak | EXE VA 0x00C053F4 (1.1.0: 0x00C063F4) VERIFIED
char byte_8063F8 = '\xFF'; // weak | EXE VA 0x00C053F8 (1.1.0: 0x00C063F8) VERIFIED
float flt_806400 = 1.5707964; // weak | EXE VA 0x00C05400 (1.1.0: 0x00C06400) VERIFIED
FIL04FREE flt04; // EXE VA 0x00C55B20 (1.1.0: 0x00C593A0) VERIFIED
void *filter04_buff; // EXE VA 0x00C55B34 (1.1.0: 0x00C593B4) LIKELY
int dword_8593B8; // idb | EXE VA 0x00C55B38 (1.1.0: 0x00C593B8) VERIFIED
float flt_8593BC; // weak | EXE VA 0x00C55B3C (1.1.0: 0x00C593BC) VERIFIED
float flt_8593C8; // weak | EXE VA 0x00C55B48 (1.1.0: 0x00C593C8) VERIFIED
int use_filter4_600; // weak | EXE VA 0x00C55B4C (1.1.0: 0x00C593CC) VERIFIED

//======================================================================
// Filter04Init
// FO: 0x00231EF0 | RVA: 0x00232AF0 | VA: 0x00632AF0 | address: VERIFIED
// 1.1.0 FO: 0x00232020 | RVA: 0x00232C20 | VA: 0x00632C20 | code: same
// called by: FilterInit
//======================================================================
void Filter04Init()
{
  filter04_buff = 0;
}

//======================================================================
// Filter04RoomInit
// FO: 0x00231F00 | RVA: 0x00232B00 | VA: 0x00632B00 | address: VERIFIED
// 1.1.0 FO: 0x00232030 | RVA: 0x00232C30 | VA: 0x00632C30 | code: same
// called by: FilterRoomInit
//======================================================================
void Filter04RoomInit()
{
  filter04_buff = 0;
  bzero(&flt04, 0x14u);
  flt04.focusLevel_mb_4 = 0;
  flt04.numPasses_8 = 0x14;
  *(uint32_t *)&flt04.r_C = 0x7B4080FF;
  flt04.amb_color_10 = 0xFF;
}

//======================================================================
// Filter04SetParam
// FO: 0x00231F50 | RVA: 0x00232B50 | VA: 0x00632B50 | address: VERIFIED
// 1.1.0 FO: 0x00232080 | RVA: 0x00232C80 | VA: 0x00632C80 | code: same
// called by: nobody found
//======================================================================
uint8_t Filter04SetParam(int a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
  uint32_t v4;

  v4 = a1;
  flt04.params_set_0 = 1;
  if ( a1 < (int)-2u )
    v4 = 0xFFFFFFFE;
  flt04.numPasses_8 = v4 + 2;
  flt04.r_C = a2;
  flt04.g_D = a3;
  flt04.b_E = a4;
  return a2;
}

//======================================================================
// Filter04GetEFB
// FO: 0x00231FA0 | RVA: 0x00232BA0 | VA: 0x00632BA0 | address: VERIFIED
// 1.1.0 FO: 0x002320D0 | RVA: 0x00232CD0 | VA: 0x00632CD0 | code: same
// called by: Filter04DrawBuffer
//======================================================================
void Filter04GetEFB(uint32_t a1, uint32_t a2, void *dest, bool mipmap)
{
  GXSetCopyFilter_nullsub(0, Rmode.sample_pattern, 0, &byte_8063E0);
  GXSetTexCopySrc(0, 0, (uint32_t)(int64_t)Screen.width / a1, (uint32_t)(int64_t)Screen.height / a1);
  GXSetTexCopyDst(
    ((uint32_t)(int64_t)Screen.width >> 1) / a2,
    ((uint32_t)(int64_t)Screen.height >> 1) / a2,
    (GXTexFmt)0x27,
    mipmap);
  j_j_GXCopyTex(dest, 0, 0);
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
}

//======================================================================
// Filter04GXDraw
// FO: 0x002320F0 | RVA: 0x00232CF0 | VA: 0x00632CF0 | address: VERIFIED
// 1.1.0 FO: 0x00232220 | RVA: 0x00232E20 | VA: 0x00632E20 | code: same
// called by: Filter04DrawBuffer
// call: __fastcall
//======================================================================
void Filter04GXDraw(
        uint32_t a1,
        GXTexFmt format,
        float a3,
        float a4,
        float a5,
        u8 r,
        u8 g,
        u8 b,
        u8 a,
        float a10,
        void *image_ptr)
{
  double v11;
  double v12;
  float y;
  f32 z;
  f32 za;
  f32 zb;
  f32 zc;
  float v18;
  float x;
  float v20;
  float v21;
  float v22;
  float v23;
  f32 v24;
  f32 v25;
  float v26;
  f32 v27;
  f32 v28;
  float v29;
  float v30;
  f32 v31;
  f32 v32;
  float v33;
  f32 v34;
  f32 v35;
  GXTexObj obj;

  j_j_GXInitTexObj(
    &obj,
    image_ptr,
    ((uint32_t)(int64_t)Screen.width >> 1) / a1,
    ((uint32_t)(int64_t)Screen.height >> 1) / a1,
    format,
    8,
    0,
    0,
    0,
    0x64);
  GXInitTexObjLOD_nullsub(&obj, (GXTexFilter)1, (GXTexFilter)1, 0.0, 0.0, 0.0, 0, 0, GX_ANISO_1);
  GXLoadTexObj(&obj, (GXTexMapID)0);
  v21 = flt_8593C8 + 0.5;
  v22 = flt_8063F4 + 0.5;
  if ( v21 >= -1.0 )
  {
    if ( v21 > 2.0 )
      v21 = 2.0;
    v11 = -1.0;
    v12 = 2.0;
  }
  else
  {
    v11 = -1.0;
    v12 = 2.0;
    v21 = -1.0;
  }
  if ( v22 >= v11 )
  {
    if ( v22 > v12 )
      v22 = v12;
  }
  else
  {
    v22 = v11;
  }
  v18 = 1.0 - v21;
  v20 = 1.0 - v22;
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  v23 = a4 + 0.0;
  x = a3 + 0.0;
  GXPosition3f32(x, v23, a5);
  GXColor4u8(r, g, b, a);
  v24 = flt_8063F0 * v22;
  z = v24;
  v25 = flt_8063EC * v21;
  GXTexCoord2f32(v25, z);
  v26 = (double)(uint32_t)(int64_t)Screen.width / a10 + a3;
  GXPosition3f32(v26, v23, a5);
  GXColor4u8(r, g, b, a);
  v27 = flt_8063F0 * v22;
  za = v27;
  v28 = 1.0 - flt_8063EC * v18;
  GXTexCoord2f32(v28, za);
  v29 = (double)(uint32_t)(int64_t)Screen.height / a10 + a4;
  y = v29;
  v30 = (double)(uint32_t)(int64_t)Screen.width / a10 + a3;
  GXPosition3f32(v30, y, a5);
  GXColor4u8(r, g, b, a);
  v31 = 1.0 - flt_8063F0 * v20;
  zb = v31;
  v32 = 1.0 - flt_8063EC * v18;
  GXTexCoord2f32(v32, zb);
  v33 = (double)(uint32_t)(int64_t)Screen.height / a10 + a4;
  GXPosition3f32(x, v33, a5);
  GXColor4u8(r, g, b, a);
  v34 = 1.0 - flt_8063F0 * v20;
  zc = v34;
  v35 = flt_8063EC * v21;
  GXTexCoord2f32(v35, zc);
  GXEnd(0x18);
}

//======================================================================
// Filter04DrawBuffer
// FO: 0x002325A0 | RVA: 0x002331A0 | VA: 0x006331A0 | address: VERIFIED
// 1.1.0 FO: 0x002326D0 | RVA: 0x002332D0 | VA: 0x006332D0 | code: same
// called by: Filter04Render
//======================================================================
void Filter04DrawBuffer()
{
  uint32_t v0;
  int v1;
  int v2;
  float b;
  float r;
  GXColor amb_colora;
  uint8_t amb_color;
  float m[4][4];
  float mtx2[3][4];

  GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
  GXSetColorUpdate(0);
  GXSetAlphaUpdate(1);
  GXSetCullMode((GXCullMode)0);
  b = (float)(uint32_t)(int64_t)Screen.height;
  r = (float)(uint32_t)(int64_t)Screen.width;
  C_MTXOrtho(m, 0.0, b, 0.0, r, 0.0, -65536.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(mtx2);
  GXLoadPosMtxImm(mtx2, 0);
  GXSetCurrentMtx(0);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
  GXSetNumTevStages(1u);
  GXSetNumChans(0);
  GXSetNumTexGens(1u);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
  GXSetChanCtrl((GXChannelID)0, 1, (GXColorSrc)0, (GXColorSrc)1, 0, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanCtrl((GXChannelID)2, 1, (GXColorSrc)0, (GXColorSrc)1, 0, (GXDiffuseFn)2, (GXAttnFn)1);
  amb_colora.a = flt04.amb_color_10;
  amb_colora.b = flt04.amb_color_10;
  amb_colora.g = flt04.amb_color_10;
  amb_colora.r = flt04.amb_color_10;
  GXSetChanAmbColor((GXChannelID)4, amb_colora);
  GXSetNumChans(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)4);
  GXSetTevColorIn_nullsub(
    (GXTevStageID)0,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xA,
    (GXTevColorArg)8,
    (GXTevColorArg)0xF);
  GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)1, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)5, (GXTevAlphaArg)4, (GXTevAlphaArg)7);
  GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)1, 1u, (GXTevRegID)0);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetZMode(0, (GXCompare)6, 0);
  Filter04GetEFB(1u, 1u, filter04_buff, 1);
  Filter04GXDraw(1u, (GXTexFmt)1, 0.0, 0.0, 65530.0, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 2.0, filter04_buff);
  Filter04GetEFB(2u, 2u, filter04_buff, 1);
  Filter04GXDraw(2u, (GXTexFmt)1, 0.0, 0.0, 65530.0, 0xFFu, 0xFFu, 0xFFu, 0xFFu, 4.0, filter04_buff);
  Filter04GetEFB(4u, 2u, filter04_buff, 0);
  Filter04GetEFB(4u, 2u, (void *)dword_8593B8, 0);
  v0 = 0;
  for ( amb_color = flt04.a_F; v0 < flt04.numPasses_8; ++v0 )
  {
    v1 = 4;
    switch ( flt04.focusLevel_mb_4 )
    {
      case 0:
        v1 = 1;
        break;
      case 1:
        v1 = 2;
        break;
      case 2:
        v1 = 3;
        break;
      case 4:
        v1 = 5;
        break;
      case 5:
        v1 = 6;
        break;
      case 6:
        v1 = 7;
        break;
      case 7:
        v1 = 8;
        break;
      default:
        break;
    }
    v2 = v1;
    do
    {
      if ( JoyButtonStates0Check_mb(1, JOY_B) )
      {
        GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
        Filter04GXDraw(2u, (GXTexFmt)1, 0.0, 0.0, 65530.0, 0xFFu, 0xFFu, 0xFFu, byte_8063F8, 4.0, (void *)dword_8593B8);
      }
      GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
      Filter04GXDraw(2u, (GXTexFmt)1, 0.0, 0.0, 65530.0, 0xFFu, 0xFFu, 0xFFu, amb_color, 4.0, filter04_buff);
      Filter04GetEFB(4u, 2u, filter04_buff, 0);
      --v2;
      amb_color = flt04.a_F;
    }
    while ( v2 );
  }
  GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ONE, GX_LO_CLEAR);
  Filter04GetEFB(4u, 4u, filter04_buff, 1);
  GXSetColorUpdate(1);
  GXSetAlphaUpdate(0);
  Filter04GXDraw(4u, (GXTexFmt)1, 0.0, 0.0, 65530.0, flt04.r_C, flt04.g_D, flt04.b_E, 0xFFu, 1.0, filter04_buff);
  GXSetZMode(1, (GXCompare)3, 1);
  GXSetAlphaUpdate(1);
}

//======================================================================
// Filter04Render
// FO: 0x00232C10 | RVA: 0x00233810 | VA: 0x00633810 | address: VERIFIED
// 1.1.0 FO: 0x00232D40 | RVA: 0x00233940 | VA: 0x00633940 | code: same
// address taken by: Filter04Trans
//======================================================================
void Filter04Render()
{
  filter04_buff = (void *)GetDrawTmpBufAddr(9);
  if ( filter04_buff )
  {
    dword_8593B8 = GetDrawTmpBufAddr(9);
    DCInvalidateRange_nullsub(filter04_buff, 8);
    DCInvalidateRange_nullsub(dword_8593B8, 8);
    GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
    Filter04DrawBuffer();
    cLightMgr::setFog(&LightMgr);
  }
}

//======================================================================
// Filter04Trans
// FO: 0x00232CC0 | RVA: 0x002338C0 | VA: 0x006338C0 | address: VERIFIED
// 1.1.0 FO: 0x00232DF0 | RVA: 0x002339F0 | VA: 0x006339F0 | code: same
// called by: FilterTrans
//======================================================================
void Filter04Trans()
{
  if ( use_filter4_600 )
  {
    if ( Render_checkBlurPermission() )
      AddOtDirect(OT_TYPE_SCREEN, (void *)0xCDCDCDCD, (OT_FUNC *)Filter04Render, 7u, 0x400u, 0.0, 0);
  }
}

//======================================================================
// dynInit_flt_8593BC_plusPi_6FD810
// FO: 0x006FCC10 | RVA: 0x006FD810 | VA: 0x00AFD810 | address: VERIFIED
// 1.1.0 FO: 0x006FDF60 | RVA: 0x006FEB60 | VA: 0x00AFEB60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8593BC_plusPi_6FD810()
{
  flt_8593BC = flt_806400 + 3.141592741012573;
}

