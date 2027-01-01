// game/filter08.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x00234830 .. 0x006FCC70

#include "bio4.h"

// ---- Globals used only by this file ----
float g_cx = 0.5; // weak | EXE VA 0x00C054C0 (1.1.0: 0x00C064C0) VERIFIED
float g_cy = 0.5; // weak | EXE VA 0x00C054C4 (1.1.0: 0x00C064C4) VERIFIED
float g_cx2 = 0.5; // weak | EXE VA 0x00C054C8 (1.1.0: 0x00C064C8) VERIFIED
float g_cy2 = 0.5; // weak | EXE VA 0x00C054CC (1.1.0: 0x00C064CC) VERIFIED
char sr[8] = { '\xFF', '\xB9', '\0', '\0', '\0', '\0', '\0', '\0' }; // weak | EXE VA 0x00C054D4 (1.1.0: 0x00C064D4) VERIFIED
char sg[8] = { '\xEB', '\xE1', '\0', '\0', '\0', '\0', '\0', '\0' }; // weak | EXE VA 0x00C054DC (1.1.0: 0x00C064DC) VERIFIED
char sb[12] = // EXE VA 0x00C054E4 (1.1.0: 0x00C064E4) VERIFIED
{
  '\xD7',
  '\xFF',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\xDB',
  '\x0F',
  '\xC9',
  '@'
}; // weak
float flt_8064F0 = 1.5707964; // weak | EXE VA 0x00C054F0 (1.1.0: 0x00C064F0) VERIFIED
u8 byte_806520 = 32u; // idb | EXE VA 0x00C05520 (1.1.0: 0x00C06520) VERIFIED
char byte_806529 = '\x90'; // weak | EXE VA 0x00C05529 (1.1.0: 0x00C06529) VERIFIED
char byte_80652A = '0'; // weak | EXE VA 0x00C0552A (1.1.0: 0x00C0652A) VERIFIED
char byte_80652B = '\x18'; // weak | EXE VA 0x00C0552B (1.1.0: 0x00C0652B) VERIFIED
float flt_80652C = 0.029999999; // weak | EXE VA 0x00C0552C (1.1.0: 0x00C0652C) VERIFIED
float flt_806530 = 0.029999999; // weak | EXE VA 0x00C05530 (1.1.0: 0x00C06530) VERIFIED
float flt_806534 = 1.0; // weak | EXE VA 0x00C05534 (1.1.0: 0x00C06534) VERIFIED
char byte_806538 = '@'; // weak | EXE VA 0x00C05538 (1.1.0: 0x00C06538) VERIFIED
char byte_806539 = ' '; // weak | EXE VA 0x00C05539 (1.1.0: 0x00C06539) VERIFIED
char byte_80653A = '\x01'; // weak | EXE VA 0x00C0553A (1.1.0: 0x00C0653A) VERIFIED
int dword_80653C = 1; // weak | EXE VA 0x00C0553C (1.1.0: 0x00C0653C) VERIFIED
float flt_806540 = 0.0099999998; // weak | EXE VA 0x00C05540 (1.1.0: 0x00C06540) VERIFIED
int use_filter8_933 = 1; // weak | EXE VA 0x00C05544 (1.1.0: 0x00C06544) VERIFIED
void *filter08_buff; // idb | EXE VA 0x00C55BE4 (1.1.0: 0x00C59464) LIKELY
float filter08_ratio; // weak | EXE VA 0x00C55BE8 (1.1.0: 0x00C59468) VERIFIED
float flt_85946C; // weak | EXE VA 0x00C55BEC (1.1.0: 0x00C5946C) VERIFIED
char byte_859472; // weak | EXE VA 0x00C55BF2 (1.1.0: 0x00C59472) VERIFIED
int dword_859474; // weak | EXE VA 0x00C55BF4 (1.1.0: 0x00C59474) VERIFIED
char byte_859478; // weak | EXE VA 0x00C55BF8 (1.1.0: 0x00C59478) VERIFIED

//======================================================================
// Filter08RoomInit
// FO: 0x00234830 | RVA: 0x00235430 | VA: 0x00635430 | address: VERIFIED
// 1.1.0 FO: 0x00234960 | RVA: 0x00235560 | VA: 0x00635560 | code: same
// called by: FilterRoomInit
//======================================================================
void Filter08RoomInit()
{
  filter08_buff = 0;
  filter08_ratio = 0.0;
  g_cx = 0.5;
  g_cy = 0.5;
  g_cx2 = 0.5;
  g_cy2 = 0.5;
}

//======================================================================
// Filter08GetEFB
// FO: 0x00234870 | RVA: 0x00235470 | VA: 0x00635470 | address: VERIFIED
// 1.1.0 FO: 0x002349A0 | RVA: 0x002355A0 | VA: 0x006355A0 | code: same
// called by: Filter08DrawBuffer
//======================================================================
void Filter08GetEFB(uint32_t a1, uint32_t a2, bool mipmap, int a4)
{
  uint32_t v4;
  GXTexFmt fmt;
  bool mipmap2;

  GXSetCopyFilter_nullsub(0, Rmode.sample_pattern, 0, &byte_806520);
  GXSetTexCopySrc(0, 0, (uint32_t)(int64_t)Screen.width / a1, (uint32_t)(int64_t)Screen.height / a1);
  if ( a4 == 1 )
  {
    v4 = a2;
    mipmap2 = mipmap;
    fmt = 1;
  }
  else
  {
    mipmap2 = mipmap;
    v4 = a2;
    fmt = 6;
  }
  GXSetTexCopyDst(
    ((uint32_t)(int64_t)Screen.width >> 1) / v4,
    ((uint32_t)(int64_t)Screen.height >> 1) / a2,
    fmt,
    mipmap2);
  j_j_GXCopyTex(filter08_buff, 0, 0);
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
}

//======================================================================
// setCoord
// FO: 0x00234A30 | RVA: 0x00235630 | VA: 0x00635630 | address: VERIFIED
// 1.1.0 FO: 0x00234B60 | RVA: 0x00235760 | VA: 0x00635760 | code: same
// called by: nobody found
//======================================================================
void setCoord(float a1, float a2, float a3, float a4)
{
  float t;
  float v5;
  f32 s;

  v5 = (g_cy - a2) * a4 + a2;
  t = v5;
  s = (g_cx - a1) * a3 + a1;
  GXTexCoord2f32(s, t);
}

//======================================================================
// Filter08GXDraw
// FO: 0x00234A90 | RVA: 0x00235690 | VA: 0x00635690 | address: VERIFIED
// 1.1.0 FO: 0x00234BC0 | RVA: 0x002357C0 | VA: 0x006357C0 | code: same
// called by: Filter08DrawBuffer
//======================================================================
void Filter08GXDraw(
        int a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        int a11)
{
  uint32_t v11;
  double height;
  u8 b2;
  u8 g2;
  u8 r2;
  float y;
  f32 z;
  f32 za;
  f32 zb;
  f32 zc;
  f32 zd;
  f32 ze;
  f32 zf;
  f32 zg;
  f32 zh;
  f32 zi;
  f32 zj;
  f32 zk;
  f32 zl;
  f32 zm;
  f32 zn;
  f32 zo;
  float v33;
  u8 g;
  float ga;
  float v36;
  u8 r;
  float ra;
  float v39;
  float v40;
  float v41;
  float x;
  float v43;
  float v44;
  float v45;
  GXColor a;
  u8 aa;
  f32 v48;
  f32 v49;
  f32 v50;
  f32 v51;
  f32 v52;
  f32 v53;
  f32 v54;
  f32 v55;
  f32 v56;
  f32 v57;
  f32 v58;
  f32 v59;
  f32 v60;
  f32 v61;
  f32 v62;
  f32 v63;
  f32 v64;
  f32 v65;
  u8 v66;
  u8 b;
  f32 ba;
  f32 bb;
  f32 bc;
  f32 bd;
  f32 be;
  f32 bf;
  f32 bg;
  f32 bh;
  f32 bi;
  f32 bj;
  f32 bk;
  f32 bl;
  f32 bm;
  f32 bn;
  float bo;
  GXTexObj obj;

  height = Screen.height;
  if ( a11 == 1 )
  {
    a.r = sr[(uint8_t)ptn];
    r = a.r;
    a.b = sb[(uint8_t)ptn];
    b = a.b;
    a.g = sg[(uint8_t)ptn];
    g = a.g;
    a.a = 0xFF;
    j_j_GXInitTexObj(
      &obj,
      filter08_buff,
      ((uint32_t)(int64_t)Screen.width >> 1) / v11,
      ((uint32_t)(int64_t)height >> 1) / v11,
      (GXTexFmt)1,
      8,
      0,
      0,
      0,
      0x64);
  }
  else
  {
    r = 0xFF;
    g = 0xFF;
    b = 0xFF;
    a = (GXColor)0xFFFFFFFF;
    j_j_GXInitTexObj(
      &obj,
      filter08_buff,
      ((uint32_t)(int64_t)Screen.width >> 1) / v11,
      ((uint32_t)(int64_t)height >> 1) / v11,
      (GXTexFmt)6,
      8,
      0,
      0,
      0,
      0x64);
  }
  GXSetChanMatColor((GXChannelID)4, a);
  GXSetChanAmbColor((GXChannelID)4, a);
  GXInitTexObjLOD_nullsub(&obj, (GXTexFilter)1, (GXTexFilter)1, 0.0, 0.0, 0.0, 0, 0, GX_ANISO_1);
  GXLoadTexObj(&obj, (GXTexMapID)0);
  v39 = (double)(uint32_t)(int64_t)Screen.width / a10;
  v44 = (double)(uint32_t)(int64_t)Screen.height / a10;
  GXBegin(GX_TRIANGLEFAN, GX_VTXFMT0, 6u);
  v41 = v44 * 0.5 + a3;
  y = v41;
  x = 0.5 * v39 + a2;
  GXPosition3f32(x, y, a4);
  b2 = b;
  g2 = g;
  r2 = r;
  GXColor4u8(r, g, b, (int)a9);
  ba = (g_cy - 0.5) * a6 + 0.5;
  z = ba;
  bb = (g_cx - 0.5) * a5 + 0.5;
  GXTexCoord2f32(bb, z);
  v36 = v44 * 0.25 + a3;
  v33 = 0.25 * v39 + a2;
  GXPosition3f32(v33, v36, a4);
  aa = (int)a8;
  GXColor4u8(r, g, b2, aa);
  bc = (g_cy - 0.25) * a6 + 0.25;
  za = bc;
  bd = (g_cx - 0.25) * a5 + 0.25;
  GXTexCoord2f32(bd, za);
  v43 = v39 * 0.75 + a2;
  GXPosition3f32(v43, v36, a4);
  GXColor4u8(r, g, b2, aa);
  be = (g_cy - 0.25) * a6 + 0.25;
  zb = be;
  bf = (g_cx - 0.75) * a5 + 0.75;
  GXTexCoord2f32(bf, zb);
  ra = v44 * 0.75 + a3;
  GXPosition3f32(v43, ra, a4);
  GXColor4u8(r2, g, b2, aa);
  bg = (g_cy - 0.75) * a6 + 0.75;
  zc = bg;
  bh = (g_cx - 0.75) * a5 + 0.75;
  GXTexCoord2f32(bh, zc);
  GXPosition3f32(v33, ra, a4);
  GXColor4u8(r2, g, b2, aa);
  bi = (g_cy - 0.75) * a6 + 0.75;
  zd = bi;
  bj = (g_cx - 0.25) * a5 + 0.25;
  GXTexCoord2f32(bj, zd);
  GXPosition3f32(v33, v36, a4);
  GXColor4u8(r2, g, b2, aa);
  bk = (g_cy - 0.25) * a6 + 0.25;
  ze = bk;
  bl = (g_cx - 0.25) * a5 + 0.25;
  GXTexCoord2f32(bl, ze);
  GXEnd(a1);
  GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, 0xAu);
  GXPosition3f32(v33, v36, a4);
  GXColor4u8(r2, g, b2, aa);
  bm = (g_cy - 0.25) * a6 + 0.25;
  zf = bm;
  bn = (g_cx - 0.25) * a5 + 0.25;
  GXTexCoord2f32(bn, zf);
  ga = a3 + 0.0;
  bo = a2 + 0.0;
  GXPosition3f32(bo, ga, a4);
  v66 = (int)a7;
  GXColor4u8(r2, g2, b2, v66);
  v48 = (g_cy - 0.0) * a6 + 0.0;
  zg = v48;
  v49 = (g_cx - 0.0) * a5 + 0.0;
  GXTexCoord2f32(v49, zg);
  GXPosition3f32(v43, v36, a4);
  GXColor4u8(r2, g2, b2, aa);
  v50 = (g_cy - 0.25) * a6 + 0.25;
  zh = v50;
  v51 = (g_cx - 0.75) * a5 + 0.75;
  GXTexCoord2f32(v51, zh);
  v40 = v39 + a2;
  GXPosition3f32(v40, ga, a4);
  GXColor4u8(r2, g2, b2, v66);
  v52 = (g_cy - 0.0) * a6 + 0.0;
  zi = v52;
  v53 = (g_cx - 1.0) * a5 + 1.0;
  GXTexCoord2f32(v53, zi);
  GXPosition3f32(v43, ra, a4);
  GXColor4u8(r2, g2, b2, aa);
  v54 = (g_cy - 0.75) * a6 + 0.75;
  zj = v54;
  v55 = (g_cx - 0.75) * a5 + 0.75;
  GXTexCoord2f32(v55, zj);
  v45 = v44 + a3;
  GXPosition3f32(v40, v45, a4);
  GXColor4u8(r2, g2, b2, v66);
  v56 = (g_cy - 1.0) * a6 + 1.0;
  zk = v56;
  v57 = (g_cx - 1.0) * a5 + 1.0;
  GXTexCoord2f32(v57, zk);
  GXPosition3f32(v33, ra, a4);
  GXColor4u8(r2, g2, b2, aa);
  v58 = (g_cy - 0.75) * a6 + 0.75;
  zl = v58;
  v59 = (g_cx - 0.25) * a5 + 0.25;
  GXTexCoord2f32(v59, zl);
  GXPosition3f32(bo, v45, a4);
  GXColor4u8(r2, g2, b2, v66);
  v60 = (g_cy - 1.0) * a6 + 1.0;
  zm = v60;
  v61 = (g_cx - 0.0) * a5 + 0.0;
  GXTexCoord2f32(v61, zm);
  GXPosition3f32(v33, v36, a4);
  GXColor4u8(r2, g2, b2, aa);
  v62 = (g_cy - 0.25) * a6 + 0.25;
  zn = v62;
  v63 = (g_cx - 0.25) * a5 + 0.25;
  GXTexCoord2f32(v63, zn);
  GXPosition3f32(bo, ga, a4);
  GXColor4u8(r2, g2, b2, v66);
  v64 = (g_cy - 0.0) * a6 + 0.0;
  zo = v64;
  v65 = (g_cx - 0.0) * a5 + 0.0;
  GXTexCoord2f32(v65, zo);
  GXEnd(a1);
}
// 235867: variable 'v11' is possibly undefined

//======================================================================
// Filter08DrawBuffer
// FO: 0x00235630 | RVA: 0x00236230 | VA: 0x00636230 | address: VERIFIED
// 1.1.0 FO: 0x00235760 | RVA: 0x00236360 | VA: 0x00636360 | code: same
// called by: Filter08Render
//======================================================================
void Filter08DrawBuffer()
{
  int v0;
  uint32_t i;
  float v2;
  float v3;
  float v4;
  float t;
  float ta;
  float b;
  float ba;
  float bb;
  float l;
  float la;
  float r;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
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
  GXSetNumTevStages(1u);
  GXSetNumChans(1u);
  GXSetNumTexGens(1u);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
  GXSetChanCtrl((GXChannelID)0, 1, (GXColorSrc)0, (GXColorSrc)1, 0, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanCtrl((GXChannelID)2, 1, (GXColorSrc)0, (GXColorSrc)1, 0, (GXDiffuseFn)2, (GXAttnFn)1);
  GXSetChanAmbColor((GXChannelID)4, (GXColor)0xFF000000);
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
  GXSetZMode(0, (GXCompare)7, 1);
  Filter08GetEFB(1u, 1u, 1, 0);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  Filter08GXDraw(0x1C, 0.0, 0.0, 65530.0, 0.0, 0.0, 255.0, 255.0, 255.0, 2.0, 0);
  GXSetDither_nullsub(0);
  if ( byte_859478 )
    GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_ONE, GX_LO_CLEAR);
  else
    GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  v0 = dword_80653C;
  for ( i = 0; i < dword_80653C; ++i )
  {
    if ( i >= dword_859474 )
    {
      GXSetDither_nullsub(1);
      v0 = dword_80653C;
    }
    if ( byte_80653A && i >= v0 - (uint32_t)(uint8_t)byte_80653A )
      GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_ONE, GX_LO_CLEAR);
    Filter08GetEFB(2u, 1u, 0, 0);
    v13 = filter08_ratio * (double)(uint8_t)byte_859472;
    l = v13;
    v14 = (double)(uint8_t)byte_806539 * filter08_ratio;
    ba = v14;
    v15 = filter08_ratio * (double)(uint8_t)byte_806538;
    t = v15;
    v16 = flt_806534 * flt_806530;
    v2 = v16;
    v17 = flt_806534 * flt_80652C;
    Filter08GXDraw(0x1C, 0.0, 0.0, 65530.0, v17, v2, t, ba, l, 2.0, 0);
    v0 = dword_80653C;
  }
  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  Filter08GetEFB(2u, 1u, 0, 0);
  v18 = flt_806530 * filter08_ratio;
  v3 = v18;
  v19 = filter08_ratio * flt_80652C;
  Filter08GXDraw(0x1C, 0.0, 0.0, 65530.0, v19, v3, 255.0, 255.0, 255.0, 1.0, 0);
  GXSetTevColorIn_nullsub(
    (GXTevStageID)0,
    (GXTevColorArg)0xF,
    (GXTevColorArg)0xA,
    (GXTevColorArg)8,
    (GXTevColorArg)0xF);
  GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)1, 1u, (GXTevRegID)0);
  Filter08GetEFB(1u, 1u, 1, 1);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_ONE, GX_LO_CLEAR);
  v20 = (double)(uint8_t)byte_80652B * filter08_ratio;
  la = v20;
  v21 = (double)(uint8_t)byte_80652A * filter08_ratio;
  bb = v21;
  v22 = filter08_ratio * (double)(uint8_t)byte_806529;
  ta = v22;
  v23 = flt_806534 * flt_806530;
  v4 = v23;
  v24 = flt_806534 * flt_80652C;
  Filter08GXDraw(0x1D, 0.0, 0.0, 65530.0, v24, v4, ta, bb, la, 1.0, 1);
  GXSetZMode(1, (GXCompare)3, 1);
  GXSetAlphaUpdate(1);
}

//======================================================================
// Filter08Init
// FO: 0x00235CB0 | RVA: 0x002368B0 | VA: 0x006368B0 | address: VERIFIED
// 1.1.0 FO: 0x00235DE0 | RVA: 0x002369E0 | VA: 0x006369E0 | code: same
// called by: FilterInit
//======================================================================
void Filter08Init()
{
  filter08_buff = 0;
  filter08_ratio = 0.0;
  g_cx = 0.5;
  g_cy = 0.5;
  g_cx2 = 0.5;
  g_cy2 = 0.5;
}

//======================================================================
// Filter08Render
// FO: 0x00235CF0 | RVA: 0x002368F0 | VA: 0x006368F0 | address: VERIFIED
// 1.1.0 FO: 0x00235E20 | RVA: 0x00236A20 | VA: 0x00636A20 | code: same
// address taken by: Filter08Trans
//======================================================================
void Filter08Render(void *param)
{
  void *DrawTmpBufAddr;

  SetNoScissor();
  DrawTmpBufAddr = (void *)GetDrawTmpBufAddr(0xB);
  filter08_buff = DrawTmpBufAddr;
  if ( DrawTmpBufAddr )
  {
    DCInvalidateRange_nullsub(DrawTmpBufAddr, 8);
    GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
    Filter08DrawBuffer();
    cLightMgr::setFog(&LightMgr);
    SetScissorState();
  }
}

//======================================================================
// Filter08Trans
// FO: 0x00235D80 | RVA: 0x00236980 | VA: 0x00636980 | address: VERIFIED
// 1.1.0 FO: 0x00235EB0 | RVA: 0x00236AB0 | VA: 0x00636AB0 | code: same
// called by: FilterTrans
//======================================================================
void Filter08Trans()
{
  double v0;
  Vec src;

  if ( use_filter8_933 )
  {
    if ( (pG->Flags_STATUS_3_5028[0] & STA_SLOW) != 0 )
    {
      filter08_ratio = filter08_ratio + (1.0 - filter08_ratio) * 0.25;
    }
    else
    {
      filter08_ratio = filter08_ratio - 0.6000000238418579 * filter08_ratio;
      if ( filter08_ratio < 0.0099999998 )
        return;
    }
    if ( cPlWep::getMarkerPos(pPL->Wep_7D8, &src) )
    {
      PSMTXMultVec(pG->Camera_74.v_mat_30, &src, &src);
      PSMTX44MultVec(pG->Camera_74.ProjMat_64, &src, &src);
      g_cx2 = src.x * 0.5 * 1.200000047683716 + 0.5;
      v0 = -src.y * 0.5 * 0.8999999761581421 + 0.5;
    }
    else
    {
      v0 = 0.5;
      g_cx2 = 0.5;
    }
    g_cy2 = v0;
    g_cx2 = fRand1_1() * flt_806540 + g_cx2;
    g_cy2 = fRand1_1() * flt_806540 + g_cy2;
    g_cx = g_cx + (g_cx2 - g_cx) * 0.300000011920929;
    g_cy = 0.300000011920929 * (g_cy2 - g_cy) + g_cy;
    if ( Render_checkBlurPermission() )
      AddOtDirect(OT_TYPE_SCREEN, (void *)0xCDCDCDCD, Filter08Render, 7u, 0x400u, 0.0, 0);
  }
}

//======================================================================
// dynInit_flt_85946C_plusPi_6FD870
// FO: 0x006FCC70 | RVA: 0x006FD870 | VA: 0x00AFD870 | address: VERIFIED
// 1.1.0 FO: 0x006FDFC0 | RVA: 0x006FEBC0 | VA: 0x00AFEBC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85946C_plusPi_6FD870()
{
  flt_85946C = flt_8064F0 + 3.141592741012573;
}

