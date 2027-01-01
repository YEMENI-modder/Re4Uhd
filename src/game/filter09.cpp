// game/filter09.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x00235FA0 .. 0x006FCC90

#include "bio4.h"

// ---- Globals used only by this file ----
u8 byte_806560 = 32u; // idb | EXE VA 0x00C05560 (1.1.0: 0x00C06560) VERIFIED
float flt_80656C = 64.0; // weak | EXE VA 0x00C0556C (1.1.0: 0x00C0656C) VERIFIED
float flt_806570 = 20.0; // weak | EXE VA 0x00C05570 (1.1.0: 0x00C06570) VERIFIED
float flt_806578 = 1.5707964; // weak | EXE VA 0x00C05578 (1.1.0: 0x00C06578) VERIFIED
int g_bGet; // weak | EXE VA 0x00C55BFC (1.1.0: 0x00C5947C) VERIFIED
int g_bSpred; // weak | EXE VA 0x00C55C00 (1.1.0: 0x00C59480) VERIFIED
int g_bUse; // weak | EXE VA 0x00C55C04 (1.1.0: 0x00C59484) VERIFIED
void *filter09_buff; // idb | EXE VA 0x00C55C08 (1.1.0: 0x00C59488) LIKELY
float flt_85948C; // weak | EXE VA 0x00C55C0C (1.1.0: 0x00C5948C) VERIFIED

//======================================================================
// Filter09RoomInit
// FO: 0x00235FA0 | RVA: 0x00236BA0 | VA: 0x00636BA0 | address: VERIFIED
// 1.1.0 FO: 0x002360D0 | RVA: 0x00236CD0 | VA: 0x00636CD0 | code: same
// called by: FilterRoomInit
//======================================================================
void __cdecl Filter09RoomInit()
{
  filter09_buff = 0;
  g_bUse = 0;
  g_bGet = 0;
}
// 85947C: using guessed type int g_bGet;
// 859484: using guessed type int g_bUse;

//======================================================================
// Filter09GetEFB
// FO: 0x00235FC0 | RVA: 0x00236BC0 | VA: 0x00636BC0 | address: VERIFIED
// 1.1.0 FO: 0x002360F0 | RVA: 0x00236CF0 | VA: 0x00636CF0 | code: same
// called by: Filter09DrawBuffer
//======================================================================
void __cdecl Filter09GetEFB(unsigned int a1, unsigned int a2)
{
  GXSetCopyFilter_nullsub(0, Rmode.sample_pattern, 0, &byte_806560);
  GXSetTexCopySrc(0, 0, (unsigned int)(__int64)Screen.width / a1, (unsigned int)(__int64)Screen.height / a1);
  GXSetTexCopyDst(
    ((unsigned int)(__int64)Screen.width >> 1) / a2,
    ((unsigned int)(__int64)Screen.height >> 1) / a2,
    (GXTexFmt)6,
    1);
  j_j_GXCopyTex(filter09_buff, 0, 0);
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
}

//======================================================================
// Filter09GXDraw
// FO: 0x00236110 | RVA: 0x00236D10 | VA: 0x00636D10 | address: VERIFIED
// 1.1.0 FO: 0x00236240 | RVA: 0x00236E40 | VA: 0x00636E40 | code: same
// called by: Filter09DrawBuffer
//======================================================================
void __cdecl Filter09GXDraw(float a1, float a2, float z, float a4, float a5, float a6, float a7, float a8)
{
  unsigned int v8; // ecx
  u8 v9; // si
  float y; // [esp+10h] [ebp-54h]
  float ya; // [esp+10h] [ebp-54h]
  float x; // [esp+1Ch] [ebp-48h]
  float v13; // [esp+20h] [ebp-44h]
  float v14; // [esp+28h] [ebp-3Ch]
  float v15; // [esp+28h] [ebp-3Ch]
  f32 v16; // [esp+28h] [ebp-3Ch]
  float v17; // [esp+28h] [ebp-3Ch]
  float a_4; // [esp+30h] [ebp-34h]
  f32 a_4a; // [esp+30h] [ebp-34h]
  f32 v20; // [esp+38h] [ebp-2Ch]
  float v21; // [esp+38h] [ebp-2Ch]
  float v22; // [esp+38h] [ebp-2Ch]
  f32 v23; // [esp+38h] [ebp-2Ch]
  GXTexObj obj; // [esp+40h] [ebp-24h] BYREF

  j_j_GXInitTexObj(
    &obj,
    filter09_buff,
    ((unsigned int)(__int64)Screen.width >> 1) / v8,
    ((unsigned int)(__int64)Screen.height >> 1) / v8,
    (GXTexFmt)6,
    8,
    0,
    0,
    0,
    0x64);
  GXInitTexObjLOD_nullsub(&obj, (GXTexFilter)1, (GXTexFilter)1, 0.0, 0.0, 0.0, 0, 0, GX_ANISO_1);
  GXLoadTexObj(&obj, (GXTexMapID)0);
  a_4 = g_rateHeight * 448.0;
  v13 = 448.0 * (a_4 - (double)(unsigned int)dwBackBufferHeight) / (a_4 + a_4);
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  v14 = a2 - a8 + v13;
  x = a1 - a8;
  GXPosition3f32(x, v14, z);
  v9 = (int)a6;
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v9);
  v20 = a5 + 0.0;
  a_4a = a4 + 0.0;
  GXTexCoord2f32(a_4a, v20);
  y = v14;
  v15 = (double)(unsigned int)(__int64)Screen.width / a7 + a1 + a8;
  GXPosition3f32(v15, y, z);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v9);
  v16 = a4 + 1.0;
  GXTexCoord2f32(v16, v20);
  v21 = (double)(unsigned int)(__int64)Screen.height / a7 + a2 + a8 - v13;
  ya = v21;
  v22 = a8 + (double)(unsigned int)(__int64)Screen.width / a7 + a1;
  GXPosition3f32(v22, ya, z);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v9);
  v23 = a5 + 1.0;
  GXTexCoord2f32(v16, v23);
  v17 = (double)(unsigned int)(__int64)Screen.height / a7 + a2 + a8 - v13;
  GXPosition3f32(x, v17, z);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v9);
  GXTexCoord2f32(a_4a, v23);
  GXEnd(0x10);
}
// 236EA7: variable 'v8' is possibly undefined
// CBDD3C: using guessed type float g_rateHeight;
// CEDA98: using guessed type int dwBackBufferHeight;

//======================================================================
// Filter09DrawBuffer
// FO: 0x00236570 | RVA: 0x00237170 | VA: 0x00637170 | address: VERIFIED
// 1.1.0 FO: 0x002366A0 | RVA: 0x002372A0 | VA: 0x006372A0 | code: same
// called by: Filter09Render
//======================================================================
void __cdecl Filter09DrawBuffer()
{
  float b; // [esp+Ch] [ebp-98h]
  float r; // [esp+14h] [ebp-90h]
  float m[4][4]; // [esp+30h] [ebp-74h] BYREF
  float v3[3][4]; // [esp+70h] [ebp-34h] BYREF

  GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
  GXSetColorUpdate(1);
  GXSetAlphaUpdate(0);
  GXSetCullMode((GXCullMode)0);
  b = (float)(unsigned int)(__int64)Screen.height;
  r = (float)(unsigned int)(__int64)Screen.width;
  C_MTXOrtho(m, 0.0, b, 0.0, r, 0.0, -65536.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(v3);
  GXLoadPosMtxImm(v3, 0);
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
  if ( g_bGet == 1 )
  {
    g_bGet = 0;
    Filter09GetEFB(1u, 1u);
  }
  Filter09GXDraw(0.0, 0.0, 65530.0, 0.0, 0.0, 255.0, 1.0, 1.0);
  if ( g_bSpred == 1 )
  {
    Filter09GXDraw(0.0, 0.0, 65530.0, 0.0, 0.0, flt_80656C, 1.0, flt_806570);
    Filter09GetEFB(1u, 1u);
  }
  GXSetZMode(1, (GXCompare)3, 1);
  GXSetAlphaUpdate(1);
}
// 80656C: using guessed type float flt_80656C;
// 806570: using guessed type float flt_806570;
// 85947C: using guessed type int g_bGet;
// 859480: using guessed type int g_bSpred;

//======================================================================
// Filter09GetEFB_0
// FO: 0x002368E0 | RVA: 0x002374E0 | VA: 0x006374E0 | address: VERIFIED
// 1.1.0 FO: 0x00236A10 | RVA: 0x00237610 | VA: 0x00637610 | code: same
// GameCube name: Filter09GetEFB
// called by: gameDoordemo
//======================================================================
void Filter09GetEFB_0()
{
  g_bGet = 1;
}
// 85947C: using guessed type int g_bGet;

//======================================================================
// Filter09SetbUse
// FO: 0x002368F0 | RVA: 0x002374F0 | VA: 0x006374F0 | address: VERIFIED
// 1.1.0 FO: 0x00236A20 | RVA: 0x00237620 | VA: 0x00637620 | code: same
// called by: Filter09Render, gameDoordemo, gameRoomInit
//======================================================================
void __cdecl Filter09SetbUse(BOOL use, BOOL bSpred)
{
  g_bUse = use;
  g_bSpred = bSpred;
}
// 859480: using guessed type int g_bSpred;
// 859484: using guessed type int g_bUse;

//======================================================================
// Filter09GetbUse
// FO: 0x00236910 | RVA: 0x00237510 | VA: 0x00637510 | address: VERIFIED
// 1.1.0 FO: 0x00236A40 | RVA: 0x00237640 | VA: 0x00637640 | code: same
// called by: FilterTrans, Render
//======================================================================
BOOL __cdecl Filter09GetbUse()
{
  return g_bUse;
}
// 859484: using guessed type int g_bUse;

//======================================================================
// Filter09Init
// FO: 0x00236920 | RVA: 0x00237520 | VA: 0x00637520 | address: VERIFIED
// 1.1.0 FO: 0x00236A50 | RVA: 0x00237650 | VA: 0x00637650 | code: same
// called by: FilterInit
//======================================================================
void __cdecl Filter09Init()
{
  filter09_buff = 0;
  g_bUse = 0;
  g_bGet = 0;
}
// 85947C: using guessed type int g_bGet;
// 859484: using guessed type int g_bUse;

//======================================================================
// Filter09Render
// FO: 0x00236940 | RVA: 0x00237540 | VA: 0x00637540 | address: VERIFIED
// 1.1.0 FO: 0x00236A70 | RVA: 0x00237670 | VA: 0x00637670 | code: same
// called by: Render
// address taken by: Filter09Trans
//======================================================================
void __cdecl Filter09Render(void *param)
{
  void *DrawTmpBufAddr; // eax

  if ( g_bUse )
  {
    if ( g_bGet || !GetDrawTmpBufType() )
    {
      DrawTmpBufAddr = (void *)GetDrawTmpBufAddr(0xC);
      filter09_buff = DrawTmpBufAddr;
      if ( DrawTmpBufAddr )
      {
        DCInvalidateRange_nullsub(DrawTmpBufAddr, 8);
        GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
        GXSetScissor(0, 0x38u, (__int64)Screen.width, (__int64)Screen.height - 0x6F);
        Filter09DrawBuffer();
        SetScissorState();
        cLightMgr::setFog(&LightMgr);
      }
    }
    else
    {
      cLog::err_nullsubver(0, 0, "Filter09SetbUse() : someone use TmpBuffer!!");
    }
  }
}
// 663B: using guessed type int __cdecl j_DCInvalidateRange_nullsub(_DWORD, _DWORD);
// 85947C: using guessed type int g_bGet;
// 859484: using guessed type int g_bUse;

//======================================================================
// Filter09Trans
// FO: 0x00236A70 | RVA: 0x00237670 | VA: 0x00637670 | address: VERIFIED
// 1.1.0 FO: 0x00236BA0 | RVA: 0x002377A0 | VA: 0x006377A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Filter09Trans()
{
  if ( Render_checkBlurPermission() )
    AddOtDirect(OT_TYPE_SCREEN, (void *)0xCDCDCDCD, Filter09Render, 7u, 0x400u, 0.0, 0);
}

//======================================================================
// dynInit_flt_85948C_plusPi_6FD890
// FO: 0x006FCC90 | RVA: 0x006FD890 | VA: 0x00AFD890 | address: VERIFIED
// 1.1.0 FO: 0x006FDFE0 | RVA: 0x006FEBE0 | VA: 0x00AFEBE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85948C_plusPi_6FD890()
{
  flt_85948C = flt_806578 + 3.141592741012573;
}
// 806578: using guessed type float flt_806578;
// 85948C: using guessed type float flt_85948C;

