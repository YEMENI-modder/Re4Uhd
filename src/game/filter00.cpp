// game/filter00.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x0022C1D0 .. 0x006FCB90

#include "bio4.h"

// ---- Globals used only by this file ----
char blur_rate = '@'; // weak | EXE VA 0x00C051E8 (1.1.0: 0x00C061E8) VERIFIED
char eff_blur_rate_mb = '\x80'; // weak | EXE VA 0x00C051E9 (1.1.0: 0x00C061E9) VERIFIED
float eff_blur_num_mb = 1.0; // weak | EXE VA 0x00C051EC (1.1.0: 0x00C061EC) VERIFIED
float flt_8061F4 = 1.5707964; // weak | EXE VA 0x00C051F4 (1.1.0: 0x00C061F4) VERIFIED
int dword_806218[] = { 1 }; // weak | EXE VA 0x00C05218 (1.1.0: 0x00C06218) VERIFIED
int dword_80621C[] = { 4 }; // weak | EXE VA 0x00C0521C (1.1.0: 0x00C0621C) VERIFIED
int dword_806220[] = { 5 }; // weak | EXE VA 0x00C05220 (1.1.0: 0x00C06220) VERIFIED
int dword_806224[31] = // EXE VA 0x00C05224 (1.1.0: 0x00C06224) VERIFIED
{
  0,
  1,
  4,
  1,
  0,
  1,
  1,
  1,
  0,
  1,
  2,
  1,
  0,
  1,
  2,
  0,
  0,
  1,
  4,
  3,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
int dword_85903C; // weak | EXE VA 0x00C557BC (1.1.0: 0x00C5903C) VERIFIED
int dword_859040; // weak | EXE VA 0x00C557C0 (1.1.0: 0x00C59040) VERIFIED
char blur_type; // weak | EXE VA 0x00C557C4 (1.1.0: 0x00C59044) VERIFIED
char blur_power; // weak | EXE VA 0x00C557C5 (1.1.0: 0x00C59045) VERIFIED
char eff_spread_pri; // weak | EXE VA 0x00C557C6 (1.1.0: 0x00C59046) VERIFIED
char eff_blur_r; // weak | EXE VA 0x00C557C7 (1.1.0: 0x00C59047) VERIFIED
int is_eff_spread_on; // weak | EXE VA 0x00C557C8 (1.1.0: 0x00C59048) VERIFIED
char eff_blur_g; // weak | EXE VA 0x00C557CC (1.1.0: 0x00C5904C) VERIFIED
char eff_blur_b; // weak | EXE VA 0x00C557CD (1.1.0: 0x00C5904D) VERIFIED
char eff_blur_type; // weak | EXE VA 0x00C557CE (1.1.0: 0x00C5904E) VERIFIED
char g_cont_level; // weak | EXE VA 0x00C557CF (1.1.0: 0x00C5904F) VERIFIED
float eff_spread_center_y; // weak | EXE VA 0x00C557D0 (1.1.0: 0x00C59050) VERIFIED
float eff_spread_center_x; // weak | EXE VA 0x00C557D4 (1.1.0: 0x00C59054) VERIFIED
float eff_spread_pow; // weak | EXE VA 0x00C557D8 (1.1.0: 0x00C59058) VERIFIED
char g_cont_pow; // weak | EXE VA 0x00C557E0 (1.1.0: 0x00C59060) VERIFIED
char g_cont_bias; // weak | EXE VA 0x00C557E1 (1.1.0: 0x00C59061) VERIFIED
float flt_859064; // weak | EXE VA 0x00C557E4 (1.1.0: 0x00C59064) VERIFIED
GXTevScale blur_scale_456; // idb | EXE VA 0x00C557F0 (1.1.0: 0x00C59070) LIKELY

//======================================================================
// Filter00CommonInit
// FO: 0x0022C1D0 | RVA: 0x0022CDD0 | VA: 0x0062CDD0 | address: VERIFIED
// 1.1.0 FO: 0x0022C300 | RVA: 0x0022CF00 | VA: 0x0062CF00 | code: same
// called by: nobody found
//======================================================================
void __cdecl Filter00CommonInit()
{
  eff_spread_center_y = 0.0;
  blur_rate = 0;
  eff_spread_center_x = 0.0;
  blur_type = 0;
  eff_spread_pow = 0.0;
  eff_spread_pri = 0;
  is_eff_spread_on = 0;
  eff_blur_num_mb = 1.0;
  g_cont_level = 0;
  g_cont_pow = 0;
  g_cont_bias = 0;
}
// 8061E8: using guessed type char blur_rate;
// 8061EC: using guessed type float eff_blur_num_mb;
// 859044: using guessed type char blur_type;
// 859046: using guessed type char eff_spread_pri;
// 859048: using guessed type int is_eff_spread_on;
// 85904F: using guessed type char g_cont_level;
// 859050: using guessed type float eff_spread_center_y;
// 859054: using guessed type float eff_spread_center_x;
// 859058: using guessed type float eff_spread_pow;
// 859060: using guessed type char g_cont_pow;
// 859061: using guessed type char g_cont_bias;

//======================================================================
// Filter00Init
// FO: 0x0022C230 | RVA: 0x0022CE30 | VA: 0x0062CE30 | address: VERIFIED
// 1.1.0 FO: 0x0022C360 | RVA: 0x0022CF60 | VA: 0x0062CF60 | code: same
// called by: FilterInit
//======================================================================
void __cdecl Filter00Init()
{
  eff_spread_center_y = 0.0;
  blur_rate = 0;
  eff_spread_center_x = 0.0;
  blur_type = 0;
  eff_spread_pow = 0.0;
  eff_spread_pri = 0;
  is_eff_spread_on = 0;
  eff_blur_num_mb = 1.0;
  g_cont_level = 0;
  g_cont_pow = 0;
  g_cont_bias = 0;
  if ( !filter00_buff )
  {
    filter00_buff = &dword_85903C;
    dword_85903C = 0;
    dword_859040 = 0;
    DCInvalidateRange_nullsub(&dword_85903C, 8);
  }
}
// 663B: using guessed type int __cdecl j_DCInvalidateRange_nullsub(_DWORD, _DWORD);
// 8061E8: using guessed type char blur_rate;
// 8061EC: using guessed type float eff_blur_num_mb;
// 85903C: using guessed type int dword_85903C;
// 859040: using guessed type int dword_859040;
// 859044: using guessed type char blur_type;
// 859046: using guessed type char eff_spread_pri;
// 859048: using guessed type int is_eff_spread_on;
// 85904F: using guessed type char g_cont_level;
// 859050: using guessed type float eff_spread_center_y;
// 859054: using guessed type float eff_spread_center_x;
// 859058: using guessed type float eff_spread_pow;
// 859060: using guessed type char g_cont_pow;
// 859061: using guessed type char g_cont_bias;

//======================================================================
// Filter00RoomInit
// FO: 0x0022C2C0 | RVA: 0x0022CEC0 | VA: 0x0062CEC0 | address: VERIFIED
// 1.1.0 FO: 0x0022C3F0 | RVA: 0x0022CFF0 | VA: 0x0062CFF0 | code: same
// called by: FilterRoomInit
//======================================================================
void __cdecl Filter00RoomInit()
{
  eff_spread_center_y = 0.0;
  blur_rate = 0;
  eff_spread_center_x = 0.0;
  blur_type = 0;
  eff_spread_pow = 0.0;
  eff_spread_pri = 0;
  is_eff_spread_on = 0;
  eff_blur_num_mb = 1.0;
  g_cont_level = 0;
  g_cont_pow = 0;
  g_cont_bias = 0;
}
// 8061E8: using guessed type char blur_rate;
// 8061EC: using guessed type float eff_blur_num_mb;
// 859044: using guessed type char blur_type;
// 859046: using guessed type char eff_spread_pri;
// 859048: using guessed type int is_eff_spread_on;
// 85904F: using guessed type char g_cont_level;
// 859050: using guessed type float eff_spread_center_y;
// 859054: using guessed type float eff_spread_center_x;
// 859058: using guessed type float eff_spread_pow;
// 859060: using guessed type char g_cont_pow;
// 859061: using guessed type char g_cont_bias;

//======================================================================
// Filter00SetContrast
// FO: 0x0022C320 | RVA: 0x0022CF20 | VA: 0x0062CF20 | address: VERIFIED
// 1.1.0 FO: 0x0022C450 | RVA: 0x0022D050 | VA: 0x0062D050 | code: same
// called by: cLightMgr::setBlur
//======================================================================
void __cdecl Filter00SetContrast(u8 level, u8 pow, u8 bias)
{
  g_cont_level = level;
  g_cont_pow = pow;
  g_cont_bias = bias;
}
// 85904F: using guessed type char g_cont_level;
// 859060: using guessed type char g_cont_pow;
// 859061: using guessed type char g_cont_bias;

//======================================================================
// Filter00SetAlpha
// FO: 0x0022C350 | RVA: 0x0022CF50 | VA: 0x0062CF50 | address: VERIFIED
// 1.1.0 FO: 0x0022C480 | RVA: 0x0022D080 | VA: 0x0062D080 | code: same
// called by: cLightMgr::setBlur
//======================================================================
void __cdecl Filter00SetAlpha(u8 alpha)
{
  blur_rate = alpha;
}
// 8061E8: using guessed type char blur_rate;

//======================================================================
// Filter00SetPower
// FO: 0x0022C360 | RVA: 0x0022CF60 | VA: 0x0062CF60 | address: VERIFIED
// 1.1.0 FO: 0x0022C490 | RVA: 0x0022D090 | VA: 0x0062D090 | code: same
// called by: cLightMgr::setBlur
//======================================================================
void __cdecl Filter00SetPower(s8 pow)
{
  blur_power = pow;
}
// 859045: using guessed type char blur_power;

//======================================================================
// Filter00SetType
// FO: 0x0022C370 | RVA: 0x0022CF70 | VA: 0x0062CF70 | address: VERIFIED
// 1.1.0 FO: 0x0022C4A0 | RVA: 0x0022D0A0 | VA: 0x0062D0A0 | code: same
// called by: cLightMgr::setBlur
//======================================================================
void __cdecl Filter00SetType(u8 type)
{
  if ( type < 3u )
    blur_type = type;
  else
    cLog::err_nullsubver(0, 0, "Filter00SetType() : BLUR_TYPE[%d] Invalid.", type);
}
// 859044: using guessed type char blur_type;

//======================================================================
// Filter00SetAddSpread
// FO: 0x0022C3B0 | RVA: 0x0022CFB0 | VA: 0x0062CFB0 | address: VERIFIED
// 1.1.0 FO: 0x0022C4E0 | RVA: 0x0022D0E0 | VA: 0x0062D0E0 | code: same
// called by: Esp45_Trans
//======================================================================
void __cdecl Filter00SetAddSpread(
        u8 pri,
        BOOL use,
        u8 r,
        u8 g,
        u8 b,
        u8 rate,
        u8 type,
        float cx,
        float cy,
        float pow,
        u32 num)
{
  if ( (unsigned __int8)eff_spread_pri >= pri )
  {
    eff_spread_center_y = cx;
    eff_spread_pri = pri;
    eff_spread_center_x = cy;
    is_eff_spread_on = use;
    eff_spread_pow = pow;
    eff_blur_b = b;
    eff_blur_r = r;
    eff_blur_g = g;
    eff_blur_rate_mb = rate;
    eff_blur_type = type;
    eff_blur_num_mb = (float)num;
  }
}
// 8061E9: using guessed type char eff_blur_rate_mb;
// 8061EC: using guessed type float eff_blur_num_mb;
// 859046: using guessed type char eff_spread_pri;
// 859047: using guessed type char eff_blur_r;
// 859048: using guessed type int is_eff_spread_on;
// 85904C: using guessed type char eff_blur_g;
// 85904D: using guessed type char eff_blur_b;
// 85904E: using guessed type char eff_blur_type;
// 859050: using guessed type float eff_spread_center_y;
// 859054: using guessed type float eff_spread_center_x;
// 859058: using guessed type float eff_spread_pow;

//======================================================================
// Filter00RenderContrast
// FO: 0x0022C450 | RVA: 0x0022D050 | VA: 0x0062D050 | address: VERIFIED
// 1.1.0 FO: 0x0022C580 | RVA: 0x0022D180 | VA: 0x0062D180 | code: same
// called by: Filter00Render
//======================================================================
void __cdecl Filter00RenderContrast()
{
  float b; // [esp+4h] [ebp-B8h]
  float r; // [esp+Ch] [ebp-B0h]
  float v2; // [esp+18h] [ebp-A4h]
  float v3; // [esp+18h] [ebp-A4h]
  GXColor color; // [esp+24h] [ebp-98h]
  GXTexObj v5; // [esp+28h] [ebp-94h] BYREF
  float m[4][4]; // [esp+48h] [ebp-74h] BYREF
  float v7[3][4]; // [esp+88h] [ebp-34h] BYREF

  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
  j_j_GXInitTexObj(
    &v5,
    filter00_buff,
    (unsigned int)(__int64)Screen.width >> 1,
    (unsigned int)(__int64)Screen.height >> 1,
    (GXTexFmt)6,
    8,
    0,
    0,
    0,
    0x64);
  GXLoadTexObj(&v5, (GXTexMapID)0);
  if ( g_cont_level )
  {
    color.b = g_cont_bias;
    color.g = g_cont_bias;
    color.r = g_cont_bias;
    color.a = g_cont_pow;
    GXSetTevColor((GXTevRegID)1, color);
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(0);
    GXSetCullMode((GXCullMode)0);
    GXSetZMode(0, (GXCompare)7, 0);
    b = (float)(unsigned int)(__int64)Screen.height;
    r = (float)(unsigned int)(__int64)Screen.width;
    C_MTXOrtho(m, 0.0, b, 0.0, r, 0.0, -1.0);
    GXSetProjection(m, (GXProjectionType)1);
    PSMTXIdentity(v7);
    GXLoadPosMtxImm(v7, 0);
    GXSetCurrentMtx(0);
    GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_ONE, GX_LO_CLEAR);
    GXSetNumTevStages(1u);
    GXSetNumChans(1u);
    GXSetNumTexGens(1u);
    GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
    GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)0xFF);
    GXSetTevColorIn_nullsub(
      (GXTevStageID)0,
      (GXTevColorArg)0xF,
      (GXTevColorArg)2,
      (GXTevColorArg)0xC,
      (GXTevColorArg)8);
    switch ( g_cont_level )
    {
      case 1:
        GXSetTevColorOp((GXTevStageID)0, (GXTevOp)1, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        break;
      case 2:
        GXSetTevColorOp((GXTevStageID)0, (GXTevOp)1, (GXTevBias)0, (GXTevScale)1, 1u, (GXTevRegID)0);
        break;
      case 3:
        GXSetTevColorOp((GXTevStageID)0, (GXTevOp)1, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
        break;
    }
    GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)1);
    GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
    GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)0, (GXCompType)2, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
    v2 = g_rateHeight * 448.0;
    v3 = 448.0 * (v2 - (double)(unsigned int)dwBackBufferHeight) / (v2 + v2);
    GXBegin(GX_TRIANGLEFAN, GX_VTXFMT0, 4u);
    GXPosition2u16(0, (int)(v3 + 0.0));
    GXTexCoord2f32(0.0, 0.0);
    GXPosition2u16((int)Screen.width, (int)(v3 + 0.0));
    GXTexCoord2f32(1.0, 0.0);
    GXPosition2u16((int)Screen.width, (int)((double)(unsigned int)(__int64)Screen.height - v3));
    GXTexCoord2f32(1.0, 1.0);
    GXPosition2u16(0, (int)((double)(unsigned int)(__int64)Screen.height - v3));
    GXTexCoord2f32(0.0, 1.0);
    GXEnd(0xC);
  }
}
// 85904F: using guessed type char g_cont_level;
// 859060: using guessed type char g_cont_pow;
// 859061: using guessed type char g_cont_bias;
// CBDD3C: using guessed type float g_rateHeight;
// CEDA98: using guessed type int dwBackBufferHeight;

//======================================================================
// Filter00Render
// FO: 0x0022CB10 | RVA: 0x0022D710 | VA: 0x0062D710 | address: VERIFIED
// 1.1.0 FO: 0x0022CC40 | RVA: 0x0022D840 | VA: 0x0062D840 | code: same
// address taken by: Filter00Trans
//======================================================================
void __cdecl Filter00Render(void *param)
{
  char v1; // bl
  void *v2; // ecx
  double v3; // st7
  int v4; // edi
  u16 v5; // si
  double v6; // st6
  double v7; // st7
  float b; // [esp+4h] [ebp-DCh]
  float r; // [esp+Ch] [ebp-D4h]
  f32 ra; // [esp+Ch] [ebp-D4h]
  GXBlendFactor n; // [esp+10h] [ebp-D0h]
  float na; // [esp+10h] [ebp-D0h]
  f32 v13; // [esp+1Ch] [ebp-C4h]
  float v14; // [esp+24h] [ebp-BCh]
  f32 v15; // [esp+28h] [ebp-B8h]
  float v16; // [esp+28h] [ebp-B8h]
  f32 v17; // [esp+2Ch] [ebp-B4h]
  float v18; // [esp+2Ch] [ebp-B4h]
  float v19; // [esp+30h] [ebp-B0h]
  GXColor color; // [esp+34h] [ebp-ACh]
  float y; // [esp+38h] [ebp-A8h]
  f32 ya; // [esp+38h] [ebp-A8h]
  f32 yb; // [esp+38h] [ebp-A8h]
  float v24; // [esp+40h] [ebp-A0h]
  float v25; // [esp+44h] [ebp-9Ch]
  f32 v26; // [esp+44h] [ebp-9Ch]
  float v27; // [esp+48h] [ebp-98h]
  GXTexObj v28; // [esp+4Ch] [ebp-94h] BYREF
  float m[4][4]; // [esp+6Ch] [ebp-74h] BYREF
  float v30[3][4]; // [esp+ACh] [ebp-34h] BYREF

  if ( (pG->Flags_DISP_0_58 & DPF_FILTER) == 0 && (blur_rate || is_eff_spread_on || g_cont_level != blur_rate) )
  {
    if ( !filter00_buff )
      goto LABEL_53;
    if ( (pG->Flags_STATUS_0_501C[0] & STA_BLUR) == 0 )
    {
LABEL_52:
      if ( filter00_buff )
      {
LABEL_54:
        GXSetCopyFilter_nullsub(0, 0, 0, 0);
        GXSetTexCopySrc(0, 0, (int)Screen.width, (int)Screen.height);
        GXSetTexCopyDst(
          (unsigned int)(__int64)Screen.width >> 1,
          (unsigned int)(__int64)Screen.height >> 1,
          (GXTexFmt)6,
          1);
        j_j_GXCopyTex(filter00_buff, 0, 1);
        GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
        Filter00RenderContrast();
        pG->Flags_STATUS_0_501C[0] |= STA_BLUR;
        return;
      }
LABEL_53:
      filter00_buff = &dword_85903C;
      dword_85903C = 0;
      dword_859040 = 0;
      DCInvalidateRange_nullsub(&dword_85903C, 8);
      goto LABEL_54;
    }
    v1 = 0;
    color.a = blur_rate;
    *(_WORD *)&color.g = 0;
    color.r = 0;
    GXSetTevColor((GXTevRegID)1, color);
    v2 = filter00_buff;
    if ( filter00_buff && filter00_buff != (void *)0xFFFFFFFC && !*((_DWORD *)filter00_buff + 1) )
    {
      j_j_GXCopyTex(filter00_buff, 0, 1);
      v2 = filter00_buff;
    }
    j_j_GXInitTexObj(
      &v28,
      v2,
      (unsigned int)(__int64)Screen.width >> 1,
      (unsigned int)(__int64)Screen.height >> 1,
      (GXTexFmt)6,
      8,
      0,
      0,
      0,
      0x64);
    GXSetColorUpdate(1);
    GXSetCullMode((GXCullMode)0);
    GXSetZMode(0, (GXCompare)7, 0);
    b = (float)(unsigned int)(__int64)Screen.height;
    r = (float)(unsigned int)(__int64)Screen.width;
    C_MTXOrtho(m, 0.0, b, 0.0, r, 0.0, -1.0);
    GXSetProjection(m, (GXProjectionType)1);
    PSMTXIdentity(v30);
    GXLoadPosMtxImm(v30, 0);
    GXSetCurrentMtx(0);
    if ( blur_type == 2 )
    {
      n = GX_BL_ONE;
    }
    else
    {
      n = GX_BL_INVSRCALPHA;
      if ( blur_type == 3 )
      {
        GXSetBlendMode(GX_BM_SUBTRACT, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
LABEL_16:
        GXSetNumTevStages(1u);
        GXSetNumChans(0);
        GXSetNumTexGens(1u);
        GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
        GXLoadTexObj(&v28, (GXTexMapID)0);
        if ( blur_type == 2 )
        {
          v1 = blur_power;
          color.a = blur_rate;
          color.b = blur_power;
          color.g = blur_power;
          color.r = blur_power;
          GXSetTevColor((GXTevRegID)1, color);
          GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)0xFF);
          GXSetTevColorIn_nullsub(
            (GXTevStageID)0,
            (GXTevColorArg)2,
            (GXTevColorArg)0xF,
            (GXTevColorArg)0xF,
            (GXTevColorArg)8);
          GXSetTevColorOp((GXTevStageID)0, (GXTevOp)1, (GXTevBias)0, blur_scale_456, 1u, (GXTevRegID)0);
        }
        else
        {
          GXSetTevColor((GXTevRegID)1, 0);
          GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)0xFF);
          GXSetTevColorIn_nullsub(
            (GXTevStageID)0,
            (GXTevColorArg)0xF,
            (GXTevColorArg)0xF,
            (GXTevColorArg)0xF,
            (GXTevColorArg)8);
          GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        }
        GXSetTevAlphaIn_nullsub(
          (GXTevStageID)0,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)1);
        GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        GXClearVtxDesc();
        GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
        GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)0, (GXCompType)2, 0);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
        v25 = g_rateHeight * 448.0;
        v19 = 448.0 * (v25 - (double)(unsigned int)dwBackBufferHeight) / (v25 + v25);
        if ( blur_rate )
        {
          GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
          if ( blur_type == 1 )
          {
            v15 = (double)blur_power * 0.0009765625;
            GXPosition2u16(0, (int)(v19 + 0.0));
            GXTexCoord2f32(v15, v15);
            GXPosition2u16((int)Screen.width, (int)(v19 + 0.0));
            v17 = 1.0 - v15;
            GXTexCoord2f32(v17, v15);
            GXPosition2u16((int)Screen.width, (int)((double)(unsigned int)(__int64)Screen.height - v19));
            GXTexCoord2f32(v17, v17);
            GXPosition2u16(0, (int)((double)(unsigned int)(__int64)Screen.height - v19));
            na = v17;
            v3 = v15;
          }
          else
          {
            GXPosition2u16(0, (int)(v19 + 0.0));
            GXTexCoord2f32(0.0, 0.0);
            GXPosition2u16((int)Screen.width, (int)(v19 + 0.0));
            GXTexCoord2f32(1.0, 0.0);
            GXPosition2u16((int)Screen.width, (int)((double)(unsigned int)(__int64)Screen.height - v19));
            GXTexCoord2f32(1.0, 1.0);
            GXPosition2u16(0, (int)((double)(unsigned int)(__int64)Screen.height - v19));
            na = 1.0;
            v3 = 0.0;
          }
          ra = v3;
          GXTexCoord2f32(ra, na);
          GXEnd(0xC);
        }
        if ( is_eff_spread_on )
        {
          GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)0xFF);
          GXSetTevColorIn_nullsub(
            (GXTevStageID)0,
            (GXTevColorArg)0xF,
            (GXTevColorArg)8,
            (GXTevColorArg)2,
            (GXTevColorArg)0xF);
          GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
          GXSetTevAlphaIn_nullsub(
            (GXTevStageID)0,
            (GXTevAlphaArg)7,
            (GXTevAlphaArg)7,
            (GXTevAlphaArg)7,
            (GXTevAlphaArg)1);
          GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
          v4 = 0;
          if ( eff_blur_num_mb > 0.0 )
          {
            v5 = (int)(v19 + 0.0);
            v18 = 0.0;
            do
            {
              if ( HIBYTE(pG->curRoomId_4FAC) == 5 )
              {
                if ( !color.r && eff_blur_r != (char)0xB9 && eff_blur_r != (char)0xFF )
                  eff_blur_r = 0xFF;
                if ( !color.g && eff_blur_g != (char)0xB9 && eff_blur_g != (char)0xFF )
                  eff_blur_g = 0xFF;
                if ( !v1 && eff_blur_b != (char)0xB9 && eff_blur_b != (char)0xFF )
                  eff_blur_b = 0xFF;
              }
              v1 = eff_blur_b;
              color.r = eff_blur_r;
              *(_WORD *)&color.g = __PAIR16__(eff_blur_b, eff_blur_g);
              color.a = eff_blur_rate_mb;
              GXSetTevColor((GXTevRegID)1, color);
              v16 = eff_spread_pow;
              GXSetBlendMode(
                (GXBlendMode)dword_806218[4 * (unsigned __int8)eff_blur_type],
                (GXBlendFactor)dword_80621C[4 * (unsigned __int8)eff_blur_type],
                (GXBlendFactor)dword_806220[4 * (unsigned __int8)eff_blur_type],
                (GXLogicOp)dword_806224[4 * (unsigned __int8)eff_blur_type]);
              v27 = eff_spread_center_y + 0.5;
              y = eff_spread_center_x + 0.5;
              if ( v27 >= -1.0 )
              {
                v6 = 2.0;
                if ( v27 > 2.0 )
                  v27 = 2.0;
              }
              else
              {
                v27 = -1.0;
                v6 = 2.0;
              }
              if ( y >= -1.0 )
              {
                if ( v6 < y )
                  y = v6;
              }
              else
              {
                y = -1.0;
              }
              v14 = 1.0 - v27;
              v24 = 1.0 - y;
              GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
              GXPosition2u16(0, v5);
              ya = y * v16;
              v26 = v16 * v27;
              GXTexCoord2f32(v26, ya);
              GXPosition2u16((int)Screen.width, v5);
              v13 = 1.0 - v14 * v16;
              GXTexCoord2f32(v13, ya);
              GXPosition2u16((int)Screen.width, (int)((double)(unsigned int)(__int64)Screen.height - v19));
              yb = 1.0 - v24 * v16;
              GXTexCoord2f32(v13, yb);
              GXPosition2u16(0, (int)((double)(unsigned int)(__int64)Screen.height - v19));
              GXTexCoord2f32(v26, yb);
              GXEnd(0xD);
              v7 = eff_blur_num_mb;
              is_eff_spread_on = 0;
              eff_spread_pri = 0;
              if ( 1.0 != eff_blur_num_mb && v7 - 1.0 != v18 )
              {
                GXSetCopyFilter_nullsub(0, 0, 0, 0);
                GXSetTexCopySrc(0, 0, (int)Screen.width, (int)Screen.height);
                GXSetTexCopyDst(
                  (unsigned int)(__int64)Screen.width >> 1,
                  (unsigned int)(__int64)Screen.height >> 1,
                  (GXTexFmt)6,
                  1);
                j_j_GXCopyTex(filter00_buff, 0, 1);
                v7 = eff_blur_num_mb;
              }
              v18 = (float)(unsigned int)++v4;
            }
            while ( v18 < v7 );
          }
        }
        goto LABEL_52;
      }
    }
    GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, n, GX_LO_CLEAR);
    goto LABEL_16;
  }
  pG->Flags_STATUS_0_501C[0] &= ~STA_BLUR;
}
// 663B: using guessed type int __cdecl j_DCInvalidateRange_nullsub(_DWORD, _DWORD);
// 8061E8: using guessed type char blur_rate;
// 8061E9: using guessed type char eff_blur_rate_mb;
// 8061EC: using guessed type float eff_blur_num_mb;
// 806218: using guessed type int dword_806218[];
// 80621C: using guessed type int dword_80621C[];
// 806220: using guessed type int dword_806220[];
// 806224: using guessed type int dword_806224[31];
// 85903C: using guessed type int dword_85903C;
// 859040: using guessed type int dword_859040;
// 859044: using guessed type char blur_type;
// 859045: using guessed type char blur_power;
// 859046: using guessed type char eff_spread_pri;
// 859047: using guessed type char eff_blur_r;
// 859048: using guessed type int is_eff_spread_on;
// 85904C: using guessed type char eff_blur_g;
// 85904D: using guessed type char eff_blur_b;
// 85904E: using guessed type char eff_blur_type;
// 85904F: using guessed type char g_cont_level;
// 859050: using guessed type float eff_spread_center_y;
// 859054: using guessed type float eff_spread_center_x;
// 859058: using guessed type float eff_spread_pow;
// CBDD3C: using guessed type float g_rateHeight;
// CEDA98: using guessed type int dwBackBufferHeight;

//======================================================================
// Filter00Trans
// FO: 0x0022DF90 | RVA: 0x0022EB90 | VA: 0x0062EB90 | address: VERIFIED
// 1.1.0 FO: 0x0022E0C0 | RVA: 0x0022ECC0 | VA: 0x0062ECC0 | code: same
// called by: FilterTrans
//======================================================================
void __cdecl Filter00Trans()
{
  if ( Render_checkBlurPermission() )
    AddOtDirect(OT_TYPE_SCREEN, (void *)0xCDCDCDCD, Filter00Render, 0, 0x400u, 0.0, 0);
}

//======================================================================
// dynInit_flt_859064_plusPi_6FD790
// FO: 0x006FCB90 | RVA: 0x006FD790 | VA: 0x00AFD790 | address: VERIFIED
// 1.1.0 FO: 0x006FDEE0 | RVA: 0x006FEAE0 | VA: 0x00AFEAE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_859064_plusPi_6FD790()
{
  flt_859064 = flt_8061F4 + 3.141592741012573;
}
// 8061F4: using guessed type float flt_8061F4;
// 859064: using guessed type float flt_859064;

