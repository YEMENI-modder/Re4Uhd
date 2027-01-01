// game/filter03.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x002312C0 .. 0x006FCBF0

#include "bio4.h"

// ---- Globals used only by this file ----
u8 byte_8063A0 = 32u; // idb | EXE VA 0x00C053A0 (1.1.0: 0x00C063A0) VERIFIED
int use_filter3 = 1; // weak | EXE VA 0x00C053AC (1.1.0: 0x00C063AC) VERIFIED
float flt_8063B4 = 1.5707964; // weak | EXE VA 0x00C053B4 (1.1.0: 0x00C063B4) VERIFIED
FIL03FREE flt03; // EXE VA 0x00C55AFC (1.1.0: 0x00C5937C) VERIFIED
void *filter03_buff; // idb | EXE VA 0x00C55B10 (1.1.0: 0x00C59390) LIKELY
float flt_859394; // weak | EXE VA 0x00C55B14 (1.1.0: 0x00C59394) VERIFIED

//======================================================================
// Filter03Init
// FO: 0x002312C0 | RVA: 0x00231EC0 | VA: 0x00631EC0 | address: VERIFIED
// 1.1.0 FO: 0x002313F0 | RVA: 0x00231FF0 | VA: 0x00631FF0 | code: same
// called by: FilterInit
//======================================================================
void Filter03Init()
{
  filter03_buff = 0;
}

//======================================================================
// Filter03RoomInit
// FO: 0x002312D0 | RVA: 0x00231ED0 | VA: 0x00631ED0 | address: VERIFIED
// 1.1.0 FO: 0x00231400 | RVA: 0x00232000 | VA: 0x00632000 | code: same
// called by: FilterRoomInit
//======================================================================
void Filter03RoomInit()
{
  filter03_buff = 0;
  bzero(&flt03, 0x14u);
  flt03.focusLevel_4 = 1;
  flt03.numPasses_8 = 2;
  *(uint16_t *)&flt03.r_C = 0x80FF;
  flt03.b_E = 0x40;
}

//======================================================================
// Filter03SetParam
// FO: 0x00231320 | RVA: 0x00231F20 | VA: 0x00631F20 | address: VERIFIED
// 1.1.0 FO: 0x00231450 | RVA: 0x00232050 | VA: 0x00632050 | code: same
// called by: Esp46_Trans
//======================================================================
void Filter03SetParam(int level, uint8_t r, uint8_t g, uint8_t b, uint8_t pri, BOOL bUse_AlphaDraw2)
{
  int level2;

  if ( flt03.params_set_0 != 1 || flt03.last_paramset_pri_F != 0xFF && (pri == 0xFF || flt03.last_paramset_pri_F >= pri) )
  {
    flt03.last_paramset_pri_F = pri;
    level2 = level;
    flt03.params_set_0 = 1;
    if ( level < (int)-2u )
      level2 = -2u;
    flt03.numPasses_8 = level2 + 2;
    flt03.r_C = r;
    flt03.g_D = g;
    flt03.b_E = b;
    flt03.useAlphaDraw2_mb_10 = bUse_AlphaDraw2;
    if ( bUse_AlphaDraw2 )
      pG->Flags_STATUS_1_5020[0] |= STA_ALPHA_DRAW2;
  }
}

//======================================================================
// Filter03GetEFB
// FO: 0x002313C0 | RVA: 0x00231FC0 | VA: 0x00631FC0 | address: VERIFIED
// 1.1.0 FO: 0x002314F0 | RVA: 0x002320F0 | VA: 0x006320F0 | code: same
// called by: Filter03DrawBuffer
//======================================================================
void Filter03GetEFB(uint32_t a1, uint32_t a2)
{
  GXSetCopyFilter_nullsub(0, Rmode.sample_pattern, 0, &byte_8063A0);
  GXSetTexCopySrc(0, 0, (uint32_t)(int64_t)Screen.width / a1, (uint32_t)(int64_t)Screen.height / a1);
  GXSetTexCopyDst(
    ((uint32_t)(int64_t)Screen.width >> 1) / a2,
    ((uint32_t)(int64_t)Screen.height >> 1) / a2,
    (GXTexFmt)0x27,
    1);
  j_j_GXCopyTex(filter03_buff, 0, 0);
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
}

//======================================================================
// Filter03GXDraw
// FO: 0x00231510 | RVA: 0x00232110 | VA: 0x00632110 | address: VERIFIED
// 1.1.0 FO: 0x00231640 | RVA: 0x00232240 | VA: 0x00632240 | code: same
// called by: Filter03DrawBuffer
// call: void __usercall Filter03GXDraw( int a1@<ecx>, float x, float y, float z, char r, char g, char b, char a, float screenSizeDivisor, GXTexFmt texFmt)
//======================================================================
void Filter03GXDraw(
        int a1,
        float x,
        float y,
        float z,
        char r,
        char g,
        char b,
        char a,
        float screenSizeDivisor,
        GXTexFmt texFmt)
{
  float ya;
  float v11;
  float v12;
  f32 v13;
  float v14;
  float v15;
  float v16;
  float v17;
  f32 v18;
  float v19;
  float v20;
  float v21;
  GXTexObj obj;

  j_j_GXInitTexObj(
    &obj,
    filter03_buff,
    ((uint32_t)(int64_t)Screen.width >> 1) / a1,
    ((uint32_t)(int64_t)Screen.height >> 1) / a1,
    texFmt,
    8,
    0,
    0,
    0,
    0x64);
  GXInitTexObjLOD_nullsub(&obj, (GXTexFilter)1, (GXTexFilter)1, 0.0, 0.0, 0.0, 0, 0, GX_ANISO_1);
  GXLoadTexObj(&obj, (GXTexMapID)0);
  v14 = g_rateHeight * 448.0;
  v12 = 448.0 * (v14 - (double)(uint32_t)dwBackBufferHeight) / (v14 + v14);
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  v16 = y + 0.0 + v12;
  v15 = x + 0.0;
  GXPosition3f32(v15, v16, z);
  GXColor4u8(r, g, b, a);
  v13 = 0.0 + 0.0;
  GXTexCoord2f32(v13, v13);
  ya = v16;
  v17 = (double)(uint32_t)(int64_t)Screen.width / screenSizeDivisor + x;
  GXPosition3f32(v17, ya, z);
  GXColor4u8(r, g, b, a);
  v18 = 0.0 + 1.0;
  GXTexCoord2f32(v18, v13);
  v19 = (double)(uint32_t)(int64_t)Screen.height / screenSizeDivisor + y - v12;
  v11 = v19;
  v20 = (double)(uint32_t)(int64_t)Screen.width / screenSizeDivisor + x;
  GXPosition3f32(v20, v11, z);
  GXColor4u8(r, g, b, a);
  GXTexCoord2f32(v18, v18);
  v21 = (double)(uint32_t)(int64_t)Screen.height / screenSizeDivisor + y - v12;
  GXPosition3f32(v15, v21, z);
  GXColor4u8(r, g, b, a);
  GXTexCoord2f32(v13, v18);
  GXEnd(0xF);
}

//======================================================================
// Filter03DrawBuffer
// FO: 0x002318F0 | RVA: 0x002324F0 | VA: 0x006324F0 | address: VERIFIED
// 1.1.0 FO: 0x00231A20 | RVA: 0x00232620 | VA: 0x00632620 | code: same
// called by: Filter03Render
//======================================================================
void Filter03DrawBuffer()
{
  uint32_t i;
  int v1;
  int v2;
  float b;
  float r;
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
  GXSetChanAmbColor((GXChannelID)4, (GXColor)0xFFFFFFFF);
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
  Filter03GetEFB(1u, 1u);
  Filter03GXDraw(1, 0.0, 0.0, 65530.0, 0xFF, 0xFF, 0xFF, 0xFF, 2.0, (GXTexFmt)1);
  Filter03GetEFB(2u, 2u);
  Filter03GXDraw(2, 0.0, 0.0, 65530.0, 0xFF, 0xFF, 0xFF, 0xFF, 4.0, (GXTexFmt)1);
  Filter03GetEFB(4u, 4u);
  for ( i = 0; i < flt03.numPasses_8; ++i )
  {
    v1 = 4;
    switch ( flt03.focusLevel_4 )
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
      Filter03GXDraw(4, 0.0, 0.0, 65530.0, 0xFF, 0xFF, 0xFF, 0x80, 4.0, (GXTexFmt)1);
      --v2;
    }
    while ( v2 );
  }
  GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ONE, GX_LO_CLEAR);
  Filter03GetEFB(1u, 1u);
  GXSetColorUpdate(1);
  GXSetAlphaUpdate(0);
  SetScissorState();
  Filter03GXDraw(1, 0.0, 0.0, 65530.0, flt03.r_C, flt03.g_D, flt03.b_E, 0xFF, 1.0, (GXTexFmt)1);
  GXSetZMode(1, (GXCompare)3, 1);
  GXSetAlphaUpdate(1);
}

//======================================================================
// Filter03Render
// FO: 0x00231DE0 | RVA: 0x002329E0 | VA: 0x006329E0 | address: VERIFIED
// 1.1.0 FO: 0x00231F10 | RVA: 0x00232B10 | VA: 0x00632B10 | code: same
// address taken by: Filter03Trans
// call: __stdcall
//======================================================================
void Filter03Render()
{
  void *DrawTmpBufAddr;

  SetNoScissor();
  DrawTmpBufAddr = (void *)GetDrawTmpBufAddr(8);
  filter03_buff = DrawTmpBufAddr;
  if ( DrawTmpBufAddr )
  {
    DCInvalidateRange_nullsub(DrawTmpBufAddr, 8);
    GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
    Filter03DrawBuffer();
    cLightMgr::setFog(&LightMgr);
    SetScissorState();
    if ( !flt03.useAlphaDraw2_mb_10 )
      pG->Flags_STATUS_1_5020[0] &= ~STA_ALPHA_DRAW2;
  }
}

//======================================================================
// Filter03Trans
// FO: 0x00231E90 | RVA: 0x00232A90 | VA: 0x00632A90 | address: VERIFIED
// 1.1.0 FO: 0x00231FC0 | RVA: 0x00232BC0 | VA: 0x00632BC0 | code: same
// called by: FilterTrans
//======================================================================
void Filter03Trans()
{
  if ( use_filter3 && flt03.params_set_0 )
  {
    flt03.params_set_0 = 0;
    if ( Render_checkBlurPermission() )
      AddOtDirect(OT_TYPE_SCREEN, (void *)0xCDCDCDCD, (OT_FUNC *)Filter03Render, 7u, 0x400u, 0.0, 0);
  }
}

//======================================================================
// dynInit_flt_859394_plusPi_6FD7F0
// FO: 0x006FCBF0 | RVA: 0x006FD7F0 | VA: 0x00AFD7F0 | address: VERIFIED
// 1.1.0 FO: 0x006FDF40 | RVA: 0x006FEB40 | VA: 0x00AFEB40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_859394_plusPi_6FD7F0()
{
  flt_859394 = flt_8063B4 + 3.141592741012573;
}

