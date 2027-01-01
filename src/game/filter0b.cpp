// game/filter0b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x00237940 .. 0x006FCCD0

#include "bio4.h"

// ---- Globals used only by this file ----
u8 vfilter_420 = 32u; // idb | EXE VA 0x00C055E0 (1.1.0: 0x00C065E0) LIKELY
float flt_8065F0 = 1.5707964; // weak | EXE VA 0x00C055F0 (1.1.0: 0x00C065F0) VERIFIED
void *filter0b_buff; // idb | EXE VA 0x00C55C38 (1.1.0: 0x00C594B8) LIKELY
char filter0b_alpha; // weak | EXE VA 0x00C55C3C (1.1.0: 0x00C594BC) VERIFIED
float flt_8594C0; // weak | EXE VA 0x00C55C40 (1.1.0: 0x00C594C0) VERIFIED

//======================================================================
// Filter0bRoomInit
// FO: 0x00237940 | RVA: 0x00238540 | VA: 0x00638540 | address: VERIFIED
// 1.1.0 FO: 0x00237A70 | RVA: 0x00238670 | VA: 0x00638670 | code: same
// called by: FilterRoomInit
//======================================================================
void Filter0bRoomInit()
{
  filter0b_buff = 0;
  filter0b_alpha = 0;
}

//======================================================================
// Filter0bAllocBuf
// FO: 0x00237950 | RVA: 0x00238550 | VA: 0x00638550 | address: VERIFIED
// 1.1.0 FO: 0x00237A80 | RVA: 0x00238680 | VA: 0x00638680 | code: same
// called by: Evt_R333S10_Func, Evt_R333S10_Func_R358, Evt_R333S10_Func_R359
//======================================================================
void Filter0bAllocBuf()
{
  uint32_t *memAllocRet;

  if ( !filter0b_buff )
  {
    memAllocRet = mem_alloc(8u, 0, 0, 1, 0xDu);
    *memAllocRet = 0;
    filter0b_buff = memAllocRet;
    memAllocRet[1] = 0;
  }
}

//======================================================================
// Filter0bFreeBuf
// FO: 0x00237990 | RVA: 0x00238590 | VA: 0x00638590 | address: VERIFIED
// 1.1.0 FO: 0x00237AC0 | RVA: 0x002386C0 | VA: 0x006386C0 | code: same
// called by: Evt_R333S10_Func, Evt_R333S10_Func_R358, Evt_R333S10_Func_R359
//======================================================================
void Filter0bFreeBuf()
{
  if ( filter0b_buff )
  {
    Mem_free(filter0b_buff);
    filter0b_buff = 0;
  }
}

//======================================================================
// Filter0bSetAlpha
// FO: 0x002379C0 | RVA: 0x002385C0 | VA: 0x006385C0 | address: VERIFIED
// 1.1.0 FO: 0x00237AF0 | RVA: 0x002386F0 | VA: 0x006386F0 | code: same
// called by: Evt_R333S10_Func, Evt_R333S10_Func_R358, Evt_R333S10_Func_R359
//======================================================================
void Filter0bSetAlpha(char alpha)
{
  filter0b_alpha = alpha;
}

//======================================================================
// Filter0bGetEFB
// FO: 0x002379D0 | RVA: 0x002385D0 | VA: 0x006385D0 | address: VERIFIED
// 1.1.0 FO: 0x00237B00 | RVA: 0x00238700 | VA: 0x00638700 | code: same
// called by: Filter0bCapture
// call: void __usercall Filter0bGetEFB(uint32_t a1@<edi>, uint32_t a2@<esi>)
//======================================================================
void Filter0bGetEFB(uint32_t a1, uint32_t a2)
{
  GXSetCopyFilter_nullsub(0, Rmode.sample_pattern, 0, &vfilter_420);
  GXSetTexCopySrc(0, 0, (uint32_t)(int64_t)Screen.width / a1, (uint32_t)(int64_t)Screen.height / a1);
  GXSetTexCopyDst(
    ((uint32_t)(int64_t)Screen.width >> 1) / a2,
    ((uint32_t)(int64_t)Screen.height >> 1) / a2,
    (GXTexFmt)6,
    1);
  j_j_GXCopyTex(filter0b_buff, 0, 4);
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
}

//======================================================================
// Filter0bGXDraw
// FO: 0x00237B10 | RVA: 0x00238710 | VA: 0x00638710 | address: VERIFIED
// 1.1.0 FO: 0x00237C40 | RVA: 0x00238840 | VA: 0x00638840 | code: same
// called by: Filter0bDrawBuffer
//======================================================================
void Filter0bGXDraw(float a1, float a2, float z, float a4, float a5, float a6, float a7, float a8)
{
  uint32_t v8;
  uint32_t v9;
  void *image_ptr;
  u8 v11;
  float y;
  float ya;
  float x;
  float v15;
  float v16;
  float v17;
  f32 v18;
  float v19;
  float a_4;
  f32 a_4a;
  f32 v22;
  float v23;
  float v24;
  f32 v25;
  GXTexObj obj;

  v9 = v8;
  image_ptr = filter0b_buff;
  if ( filter0b_buff != (void *)0xFFFFFFFF )
  {
    j_j_GXCopyTex(filter0b_buff, 0, 4);
    image_ptr = filter0b_buff;
  }
  j_j_GXInitTexObj(
    &obj,
    image_ptr,
    ((uint32_t)(int64_t)Screen.width >> 1) / v9,
    ((uint32_t)(int64_t)Screen.height >> 1) / v9,
    (GXTexFmt)6,
    8,
    0,
    0,
    0,
    0x64);
  GXInitTexObjLOD_nullsub(&obj, (GXTexFilter)1, (GXTexFilter)1, 0.0, 0.0, 0.0, 0, 0, GX_ANISO_1);
  GXLoadTexObj(&obj, (GXTexMapID)0);
  a_4 = g_rateHeight * 448.0;
  v15 = 448.0 * (a_4 - (double)(uint32_t)dwBackBufferHeight) / (a_4 + a_4);
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  v16 = a2 - a8 + v15;
  x = a1 - a8;
  GXPosition3f32(x, v16, z);
  v11 = (int)a6;
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v11);
  v22 = a5 + 0.0;
  a_4a = a4 + 0.0;
  GXTexCoord2f32(a_4a, v22);
  y = v16;
  v17 = (double)(uint32_t)(int64_t)Screen.width / a7 + a1 + a8;
  GXPosition3f32(v17, y, z);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v11);
  v18 = a4 + 1.0;
  GXTexCoord2f32(v18, v22);
  v23 = (double)(uint32_t)(int64_t)Screen.height / a7 + a2 + a8 - v15;
  ya = v23;
  v24 = a8 + (double)(uint32_t)(int64_t)Screen.width / a7 + a1;
  GXPosition3f32(v24, ya, z);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v11);
  v25 = a5 + 1.0;
  GXTexCoord2f32(v18, v25);
  v19 = (double)(uint32_t)(int64_t)Screen.height / a7 + a2 + a8 - v15;
  GXPosition3f32(x, v19, z);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v11);
  GXTexCoord2f32(a_4a, v25);
  GXEnd(0x20);
}
// 238851: variable 'v8' is possibly undefined

//======================================================================
// Filter0bDrawBuffer
// FO: 0x00237F90 | RVA: 0x00238B90 | VA: 0x00638B90 | address: VERIFIED
// 1.1.0 FO: 0x002380C0 | RVA: 0x00238CC0 | VA: 0x00638CC0 | code: same
// called by: Filter0bRender
//======================================================================
void Filter0bDrawBuffer()
{
  float b;
  float r;
  float ra;
  int v3;
  float m[4][4];
  float mtx2[3][4];

  GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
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
  GXSetChanCtrl((GXChannelID)0, 0, (GXColorSrc)1, (GXColorSrc)1, 0, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanCtrl((GXChannelID)2, 0, (GXColorSrc)1, (GXColorSrc)1, 0, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanAmbColor((GXChannelID)4, 0);
  GXSetNumChans(1u);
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
  GXSetZMode(0, (GXCompare)6, 0);
  v3 = (uint8_t)filter0b_alpha;
  filter0b_alpha = 0;
  ra = (float)v3;
  Filter0bGXDraw(0.0, 0.0, 65530.0, 0.0, 0.0, ra, 1.0, 1.0);
  GXSetZMode(1, (GXCompare)3, 1);
  GXSetAlphaUpdate(1);
}

//======================================================================
// Filter0bInit
// FO: 0x00238270 | RVA: 0x00238E70 | VA: 0x00638E70 | address: VERIFIED
// 1.1.0 FO: 0x002383A0 | RVA: 0x00238FA0 | VA: 0x00638FA0 | code: same
// called by: FilterInit
//======================================================================
void Filter0bInit()
{
  filter0b_buff = 0;
  filter0b_alpha = 0;
}

//======================================================================
// Filter0bCapture
// FO: 0x00238280 | RVA: 0x00238E80 | VA: 0x00638E80 | address: VERIFIED
// 1.1.0 FO: 0x002383B0 | RVA: 0x00238FB0 | VA: 0x00638FB0 | code: same
// called by: Evt_R333S10_Func, Evt_R333S10_Func_R358, Evt_R333S10_Func_R359
//======================================================================
void Filter0bCapture()
{
  Filter0bGetEFB(1u, 1u);
}

//======================================================================
// Filter0bRender
// FO: 0x002382A0 | RVA: 0x00238EA0 | VA: 0x00638EA0 | address: VERIFIED
// 1.1.0 FO: 0x002383D0 | RVA: 0x00238FD0 | VA: 0x00638FD0 | code: same
// address taken by: Filter0bTrans
//======================================================================
void Filter0bRender(void *param)
{
  DCInvalidateRange_nullsub(filter0b_buff, 8);
  GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
  GXSetScissor(0, 0x38u, (int64_t)Screen.width, (int64_t)Screen.height - 0x6F);
  Filter0bDrawBuffer();
  SetScissorState();
  cLightMgr::setFog(&LightMgr);
}

//======================================================================
// Filter0bTrans
// FO: 0x00238380 | RVA: 0x00238F80 | VA: 0x00638F80 | address: VERIFIED
// 1.1.0 FO: 0x002384B0 | RVA: 0x002390B0 | VA: 0x006390B0 | code: same
// called by: FilterTrans
//======================================================================
void Filter0bTrans()
{
  if ( filter0b_alpha )
  {
    if ( Render_checkBlurPermission() )
      AddOtDirect(OT_TYPE_SCREEN, (void *)0xCDCDCDCD, Filter0bRender, 7u, 0x400u, 0.0, 0);
  }
}

//======================================================================
// dynInit_flt_8594C0_plusPi_6FD8D0
// FO: 0x006FCCD0 | RVA: 0x006FD8D0 | VA: 0x00AFD8D0 | address: VERIFIED
// 1.1.0 FO: 0x006FE020 | RVA: 0x006FEC20 | VA: 0x00AFEC20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8594C0_plusPi_6FD8D0()
{
  flt_8594C0 = flt_8065F0 + 3.141592741012573;
}

