// game/filter02.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x0022F6E0 .. 0x006FCBD0

#include "bio4.h"

// ---- Globals used only by this file ----
float level_tbl02[39] = // EXE VA 0x00B1A868 (1.1.0: 0x00B1C640) VERIFIED
{
  0.0020000001,
  0.0040000002,
  0.0020000001,
  0.0040000002,
  0.0080000004,
  0.016000001,
  0.0080000004,
  0.016000001,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0
}; // weak
int dword_8062FC = 1; // weak | EXE VA 0x00C052FC (1.1.0: 0x00C062FC) VERIFIED
float flt_806304 = 1.5707964; // weak | EXE VA 0x00C05304 (1.1.0: 0x00C06304) VERIFIED
u8 vfilter = 32u; // idb | EXE VA 0x00C05340 (1.1.0: 0x00C06340) LIKELY
int dword_80634C = 2; // weak | EXE VA 0x00C0534C (1.1.0: 0x00C0634C) VERIFIED
int dword_806350 = 7; // weak | EXE VA 0x00C05350 (1.1.0: 0x00C06350) VERIFIED
int dword_806354 = 2; // weak | EXE VA 0x00C05354 (1.1.0: 0x00C06354) VERIFIED
int dword_806358 = 1; // weak | EXE VA 0x00C05358 (1.1.0: 0x00C06358) VERIFIED
int dword_80635C = 16; // weak | EXE VA 0x00C0535C (1.1.0: 0x00C0635C) VERIFIED
int dword_806360 = 230; // weak | EXE VA 0x00C05360 (1.1.0: 0x00C06360) VERIFIED
u8 byte_806380 = 32u; // idb | EXE VA 0x00C05380 (1.1.0: 0x00C06380) VERIFIED
float g_filter02_clip_dist; // weak | EXE VA 0x00C55840 (1.1.0: 0x00C590C0) VERIFIED
__int16 CLUTdata[256]; // weak | EXE VA 0x00C55860 (1.1.0: 0x00C590E0) VERIFIED
int filter02_buff; // idb | EXE VA 0x00C55A60 (1.1.0: 0x00C592E0) LIKELY
void *filter02_buff2; // idb | EXE VA 0x00C55A64 (1.1.0: 0x00C592E4) LIKELY
int filter02_buff3; // idb | EXE VA 0x00C55A68 (1.1.0: 0x00C592E8) LIKELY
float flt_8592EC; // weak | EXE VA 0x00C55A6C (1.1.0: 0x00C592EC) VERIFIED
float flt_859360; // weak | EXE VA 0x00C55AE0 (1.1.0: 0x00C59360) VERIFIED
float flt_859364; // weak | EXE VA 0x00C55AE4 (1.1.0: 0x00C59364) VERIFIED
float flt_859368; // weak | EXE VA 0x00C55AE8 (1.1.0: 0x00C59368) VERIFIED
float flt_85936C; // weak | EXE VA 0x00C55AEC (1.1.0: 0x00C5936C) VERIFIED
float flt_859370; // weak | EXE VA 0x00C55AF0 (1.1.0: 0x00C59370) VERIFIED
float flt_859374; // weak | EXE VA 0x00C55AF4 (1.1.0: 0x00C59374) VERIFIED
int use_filter2; // weak | EXE VA 0x00C55AF8 (1.1.0: 0x00C59378) VERIFIED

//======================================================================
// Filter02Init
// FO: 0x0022F6E0 | RVA: 0x002302E0 | VA: 0x006302E0 | address: VERIFIED
// 1.1.0 FO: 0x0022F810 | RVA: 0x00230410 | VA: 0x00630410 | code: same
// called by: FilterInit
//======================================================================
void __cdecl Filter02Init()
{
  filter02_buff = 0;
  filter02_buff2 = 0;
  filter02_buff3 = 0;
}

//======================================================================
// Filter02RoomInit
// FO: 0x0022F700 | RVA: 0x00230300 | VA: 0x00630300 | address: VERIFIED
// 1.1.0 FO: 0x0022F830 | RVA: 0x00230430 | VA: 0x00630430 | code: same
// called by: FilterRoomInit
//======================================================================
void __cdecl Filter02RoomInit()
{
  g_filter02_clip_dist = 2000.0;
  filter02_buff = 0;
  filter02_buff2 = 0;
  filter02_buff3 = 0;
}
// 8590C0: using guessed type float g_filter02_clip_dist;

//======================================================================
// Filter02GetEFB
// FO: 0x0022F730 | RVA: 0x00230330 | VA: 0x00630330 | address: VERIFIED
// 1.1.0 FO: 0x0022F860 | RVA: 0x00230460 | VA: 0x00630460 | code: same
// called by: Filter02DrawBuffer, Filter02Render
//======================================================================
void __cdecl Filter02GetEFB(unsigned int a1, float a2, void *dest, bool mipmap, int a3)
{
  GXSetCopyFilter_nullsub(0, Rmode.sample_pattern, 0, &vfilter);
  GXSetTexCopySrc(0, 0, (unsigned int)(__int64)Screen.width / a1, (unsigned int)(__int64)Screen.height / a1);
  GXSetTexCopyDst(
    (int)((double)((unsigned int)(__int64)Screen.width >> 1) / a2),
    (int)((double)((unsigned int)(__int64)Screen.height >> 1) / a2),
    (GXTexFmt)6,
    mipmap);
  j_j_GXCopyTex(dest, 0, a3);
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
}

//======================================================================
// Filter02GXDraw
// FO: 0x0022F8F0 | RVA: 0x002304F0 | VA: 0x006304F0 | address: VERIFIED
// 1.1.0 FO: 0x0022FA20 | RVA: 0x00230620 | VA: 0x00630620 | code: same
// called by: Filter02DrawBuffer, Filter02Render
//======================================================================
void __cdecl Filter02GXDraw(float a1, float a2, float z, float a4, float a5, float a6, float a7, float a8)
{
  void *v8; // ecx
  u8 v9; // si
  float y; // [esp+10h] [ebp-50h]
  float ya; // [esp+10h] [ebp-50h]
  float x; // [esp+1Ch] [ebp-44h]
  float v13; // [esp+24h] [ebp-3Ch]
  float v14; // [esp+24h] [ebp-3Ch]
  f32 v15; // [esp+24h] [ebp-3Ch]
  float v16; // [esp+24h] [ebp-3Ch]
  f32 v17; // [esp+2Ch] [ebp-34h]
  float v18; // [esp+2Ch] [ebp-34h]
  float v19; // [esp+2Ch] [ebp-34h]
  f32 v20; // [esp+2Ch] [ebp-34h]
  f32 a_4; // [esp+34h] [ebp-2Ch]
  GXTexObj obj; // [esp+3Ch] [ebp-24h] BYREF

  j_j_GXInitTexObj(
    &obj,
    v8,
    (int)((double)((unsigned int)(__int64)Screen.width >> 1) / a7),
    (int)((double)((unsigned int)(__int64)Screen.height >> 1) / a7),
    (GXTexFmt)6,
    8,
    0,
    0,
    0,
    0x64);
  GXInitTexObjLOD_nullsub(&obj, (GXTexFilter)1, (GXTexFilter)1, 0.0, 0.0, 0.0, 0, 0, GX_ANISO_1);
  GXLoadTexObj(&obj, (GXTexMapID)0);
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  v13 = a2 + 0.0;
  x = a1 + 0.0;
  GXPosition3f32(x, v13, z);
  v9 = (int)a6;
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v9);
  v17 = a5 + 0.0;
  a_4 = a4 + 0.0;
  GXTexCoord2f32(a_4, v17);
  y = v13;
  v14 = (double)(unsigned int)(__int64)Screen.width / a8 + a1;
  GXPosition3f32(v14, y, z);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v9);
  v15 = a4 + 1.0;
  GXTexCoord2f32(v15, v17);
  v18 = (double)(unsigned int)(__int64)Screen.height / a8 + a2;
  ya = v18;
  v19 = (double)(unsigned int)(__int64)Screen.width / a8 + a1;
  GXPosition3f32(v19, ya, z);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v9);
  v20 = a5 + 1.0;
  GXTexCoord2f32(v15, v20);
  v16 = (double)(unsigned int)(__int64)Screen.height / a8 + a2;
  GXPosition3f32(x, v16, z);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v9);
  GXTexCoord2f32(a_4, v20);
  GXEnd(0x16);
}
// 2306EF: variable 'v8' is possibly undefined

//======================================================================
// Filter02DrawBuffer
// FO: 0x0022FD50 | RVA: 0x00230950 | VA: 0x00630950 | address: VERIFIED
// 1.1.0 FO: 0x0022FE80 | RVA: 0x00230A80 | VA: 0x00630A80 | code: same
// called by: Filter02Render
//======================================================================
void __cdecl Filter02DrawBuffer()
{
  unsigned int v0; // ebx
  int v1; // eax
  int v2; // edi
  int j; // esi
  double v4; // st7
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // edi
  int i; // esi
  double v9; // st7
  float b; // [esp+Ch] [ebp-A4h]
  float r; // [esp+14h] [ebp-9Ch]
  float v12; // [esp+30h] [ebp-80h]
  float v13; // [esp+30h] [ebp-80h]
  float amb_color; // [esp+34h] [ebp-7Ch]
  float v15; // [esp+38h] [ebp-78h]
  float m[4][4]; // [esp+3Ch] [ebp-74h] BYREF
  float v17[3][4]; // [esp+7Ch] [ebp-34h] BYREF

  GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
  GXSetColorUpdate(1);
  GXSetAlphaUpdate(0);
  GXSetCullMode((GXCullMode)0);
  b = (float)(unsigned int)(__int64)Screen.height;
  r = (float)(unsigned int)(__int64)Screen.width;
  C_MTXOrtho(m, 0.0, b, 0.0, r, 0.0, -65536.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(v17);
  GXLoadPosMtxImm(v17, 0);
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
  amb_color = 0.0;
  v15 = 0.0;
  GXSetZMode(0, (GXCompare)6, 0);
  Filter02GetEFB(1u, 1.0, (void *)filter02_buff, 1, 0);
  Filter02GXDraw(0.0, 0.0, 65530.0, 0.0, 0.0, 255.0, 1.0, 2.0);
  if ( dword_8062FC )
  {
    v5 = 0;
    if ( dword_80634C )
    {
      v6 = dword_806350;
      do
      {
        v7 = 4;
        switch ( v6 )
        {
          case 0:
            v7 = 1;
            break;
          case 1:
            v7 = 2;
            break;
          case 2:
            v7 = 3;
            break;
          case 4:
            v7 = 5;
            break;
          case 5:
            v7 = 6;
            break;
          case 6:
            v7 = 7;
            break;
          case 7:
            v7 = 8;
            break;
          default:
            break;
        }
        for ( i = 0; i < v7; ++i )
        {
          Filter02GetEFB(2u, 2.0, (void *)filter02_buff, 1, 0);
          v13 = level_tbl02[i];
          switch ( i )
          {
            case 0:
            case 4:
              amb_color = flt_859374 - v13;
              v9 = flt_859370;
              goto LABEL_38;
            case 1:
            case 5:
              amb_color = flt_859374 + v13;
              v9 = flt_859370;
              goto LABEL_38;
            case 2:
            case 6:
              amb_color = flt_859374;
              v9 = flt_859370 - v13;
              goto LABEL_38;
            case 3:
            case 7:
              amb_color = flt_859374;
              v9 = flt_859370 + v13;
LABEL_38:
              v15 = v9;
              break;
            default:
              break;
          }
          amb_color = flt_859364 + amb_color;
          v15 = flt_859360 + v15;
          Filter02GXDraw(0.0, 0.0, 65530.0, amb_color, v15, 128.0, 2.0, 2.0);
        }
        v6 = dword_806350;
        ++v5;
      }
      while ( v5 < dword_80634C );
    }
    Filter02GetEFB(2u, 2.0, (void *)filter02_buff, 1, 0);
  }
  else
  {
    Filter02GetEFB(2u, 2.0, (void *)filter02_buff, 1, 0);
    Filter02GXDraw(0.0, 0.0, 65530.0, 0.0, 0.0, 255.0, 2.0, 4.0);
    v0 = 0;
    if ( dword_806354 )
    {
      v1 = dword_806350;
      do
      {
        v2 = 4;
        switch ( v1 )
        {
          case 0:
            v2 = 1;
            break;
          case 1:
            v2 = 2;
            break;
          case 2:
            v2 = 3;
            break;
          case 4:
            v2 = 5;
            break;
          case 5:
            v2 = 6;
            break;
          case 6:
            v2 = 7;
            break;
          case 7:
            v2 = 8;
            break;
          default:
            break;
        }
        for ( j = 0; j < v2; ++j )
        {
          Filter02GetEFB(4u, 4.0, (void *)filter02_buff, 1, 0);
          v12 = level_tbl02[j];
          switch ( j )
          {
            case 0:
            case 4:
              amb_color = flt_859374 - v12;
              v4 = flt_859370;
              goto LABEL_18;
            case 1:
            case 5:
              amb_color = flt_859374 + v12;
              v4 = flt_859370;
              goto LABEL_18;
            case 2:
            case 6:
              amb_color = flt_859374;
              v4 = flt_859370 - v12;
              goto LABEL_18;
            case 3:
            case 7:
              amb_color = flt_859374;
              v4 = flt_859370 + v12;
LABEL_18:
              v15 = v4;
              break;
            default:
              break;
          }
          amb_color = flt_85936C + amb_color;
          v15 = flt_859368 + v15;
          Filter02GXDraw(0.0, 0.0, 65530.0, amb_color, v15, 128.0, 4.0, 4.0);
        }
        v1 = dword_806350;
        ++v0;
      }
      while ( v0 < dword_806354 );
    }
    Filter02GetEFB(4u, 4.0, (void *)filter02_buff, 1, 0);
  }
}
// 230DD4: conditional instruction was optimized away because edi.4 is in (1..8)
// 230F55: conditional instruction was optimized away because edi.4 is in (1..8)
// 71C640: using guessed type float level_tbl02[39];
// 8062FC: using guessed type int dword_8062FC;
// 80634C: using guessed type int dword_80634C;
// 806350: using guessed type int dword_806350;
// 806354: using guessed type int dword_806354;
// 859360: using guessed type float flt_859360;
// 859364: using guessed type float flt_859364;
// 859368: using guessed type float flt_859368;
// 85936C: using guessed type float flt_85936C;
// 859370: using guessed type float flt_859370;
// 859374: using guessed type float flt_859374;

//======================================================================
// Filter02DrawBuffer2
// FO: 0x00230590 | RVA: 0x00231190 | VA: 0x00631190 | address: VERIFIED
// 1.1.0 FO: 0x002306C0 | RVA: 0x002312C0 | VA: 0x006312C0 | code: same
// called by: Filter02Render
//======================================================================
void __cdecl Filter02DrawBuffer2()
{
  unsigned int v0; // edx
  __int16 v1; // si
  unsigned int i; // eax
  __int16 v3; // cx
  __int16 v4; // cx
  float b; // [esp+4h] [ebp-F0h]
  float r; // [esp+Ch] [ebp-E8h]
  float n; // [esp+10h] [ebp-E4h]
  float amb_color; // [esp+20h] [ebp-D4h]
  float v9; // [esp+28h] [ebp-CCh]
  float v10; // [esp+28h] [ebp-CCh]
  float v11; // [esp+28h] [ebp-CCh]
  float v12; // [esp+2Ch] [ebp-C8h]
  f32 v13; // [esp+2Ch] [ebp-C8h]
  GXTexObj v14; // [esp+34h] [ebp-C0h] BYREF
  GXTexObj obj; // [esp+54h] [ebp-A0h] BYREF
  GXTlutObj tlut_obj; // [esp+74h] [ebp-80h] BYREF
  float m[4][4]; // [esp+80h] [ebp-74h] BYREF
  float v18[3][4]; // [esp+C0h] [ebp-34h] BYREF

  GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
  GXSetColorUpdate(1);
  GXSetAlphaUpdate(0);
  GXSetCullMode((GXCullMode)0);
  b = (float)(unsigned int)(__int64)Screen.height;
  r = (float)(unsigned int)(__int64)Screen.width;
  C_MTXOrtho(m, 0.0, b, 0.0, r, 0.0, -65536.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(v18);
  GXLoadPosMtxImm(v18, 0);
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
  GXSetCopyFilter_nullsub(0, Rmode.sample_pattern, 0, &byte_806380);
  GXSetTexCopySrc(0, 0, (int)Screen.width, (int)Screen.height);
  GXSetTexCopyDst(
    (unsigned int)(__int64)Screen.width >> 1,
    (unsigned int)(__int64)Screen.height >> 1,
    (GXTexFmt)0x11,
    1);
  j_j_GXCopyTex(filter02_buff2, 0, 2);
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
  j_j_GXInitTexObj(
    &obj,
    (void *)filter02_buff,
    ((unsigned int)(__int64)Screen.width >> 1) / (2 * (unsigned int)(dword_8062FC == 0) + 2),
    ((unsigned int)(__int64)Screen.height >> 1) / (2 * (unsigned int)(dword_8062FC == 0) + 2),
    (GXTexFmt)6,
    8,
    0,
    0,
    0,
    0x64);
  GXInitTexObjLOD_nullsub(&obj, (GXTexFilter)1, (GXTexFilter)1, 0.0, 0.0, 0.0, 0, 0, GX_ANISO_1);
  GXLoadTexObj(&obj, (GXTexMapID)0);
  v0 = dword_806360;
  v1 = dword_80635C;
  for ( i = 0; i < 0x100; ++i )
  {
    if ( i >= v0 )
    {
      v4 = v1 * (i - v0);
      if ( (unsigned __int16)v4 > 0xFFu )
        v4 = 0xFF;
      v3 = 0x101 * v4;
    }
    else
    {
      v3 = 0;
    }
    CLUTdata[i] = v3;
  }
  GXInitTlutObj_nullsub(&tlut_obj, CLUTdata, (GXTlutFmt)0, 0x100u);
  j_j_GXInitTexObj(
    &v14,
    filter02_buff2,
    (unsigned int)(__int64)Screen.width >> 1,
    (unsigned int)(__int64)Screen.height >> 1,
    (GXTexFmt)0,
    9,
    0,
    0,
    0,
    0);
  GXLoadTlut_nullsub(&tlut_obj, 0);
  GXLoadTexObj(&v14, (GXTexMapID)1);
  GXSetNumTexGens(2u);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
  GXSetTexCoordGen2((GXTexCoordID)1, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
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
  GXSetNumTevStages(1u);
  if ( dword_806358 == 1 )
  {
    GXSetTevOrder((GXTevStageID)1, (GXTexCoordID)1, (GXTexMapID)1, (GXChannelID)4);
    GXSetTevColorIn_nullsub(
      (GXTevStageID)1,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0);
    GXSetTevColorOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub((GXTevStageID)1, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)4);
    GXSetTevAlphaOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetNumTevStages(2u);
  }
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  amb_color = 0.0 + 0.0;
  GXPosition3f32(amb_color, amb_color, 65530.0);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, 0xFFu);
  GXTexCoord2f32(amb_color, amb_color);
  v12 = (double)(unsigned int)(__int64)Screen.width + 0.0;
  GXPosition3f32(v12, amb_color, 65530.0);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, 0xFFu);
  v13 = 0.0 + 1.0;
  GXTexCoord2f32(v13, amb_color);
  v9 = (double)(unsigned int)(__int64)Screen.height + 0.0;
  n = v9;
  v10 = (double)(unsigned int)(__int64)Screen.width + 0.0;
  GXPosition3f32(v10, n, 65530.0);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, 0xFFu);
  GXTexCoord2f32(v13, v13);
  v11 = (double)(unsigned int)(__int64)Screen.height + 0.0;
  GXPosition3f32(amb_color, v11, 65530.0);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, 0xFFu);
  GXTexCoord2f32(amb_color, v13);
  GXEnd(0x17);
  GXSetZMode(1, (GXCompare)3, 1);
  GXSetAlphaUpdate(1);
}
// 8062FC: using guessed type int dword_8062FC;
// 806358: using guessed type int dword_806358;
// 80635C: using guessed type int dword_80635C;
// 806360: using guessed type int dword_806360;
// 8590E0: using guessed type __int16 CLUTdata[256];

//======================================================================
// Filter02Render
// FO: 0x002310B0 | RVA: 0x00231CB0 | VA: 0x00631CB0 | address: VERIFIED
// 1.1.0 FO: 0x002311E0 | RVA: 0x00231DE0 | VA: 0x00631DE0 | code: same
// address taken by: Filter02Trans
//======================================================================
void __cdecl Filter02Render(void *param)
{
  _DWORD *v1; // eax
  _DWORD *v2; // eax

  SetNoScissor();
  filter02_buff = GetDrawTmpBufAddr(7);
  if ( filter02_buff )
  {
    if ( !filter02_buff2 )
    {
      v1 = mem_alloc(8u, 0, 0, 1, 0xDu);
      filter02_buff2 = v1;
      if ( !v1 )
        return;
      *v1 = 0;
      v1[1] = 0;
      DCInvalidateRange_nullsub(v1, 8);
    }
    if ( !filter02_buff3 )
    {
      v2 = mem_alloc(8u, 0, 0, 1, 0xDu);
      filter02_buff3 = (int)v2;
      if ( !v2 )
        return;
      *v2 = 0;
      v2[1] = 0;
      DCInvalidateRange_nullsub(v2, 8);
    }
    DCInvalidateRange_nullsub(filter02_buff, 8);
    GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
    SetNearClipDist(g_filter02_clip_dist);
    Filter02GetEFB(1u, 0.5, (void *)filter02_buff3, 0, 3);
    Filter02DrawBuffer();
    Filter02GXDraw(0.0, 0.0, 65530.0, 0.0, 0.0, 255.0, 0.5, 1.0);
    SetScissorState();
    Filter02DrawBuffer2();
    cLightMgr::setFog(&LightMgr);
    SetScissorState();
  }
}
// 663B: using guessed type int __cdecl j_DCInvalidateRange_nullsub(_DWORD, _DWORD);
// 8590C0: using guessed type float g_filter02_clip_dist;

//======================================================================
// Filter02Trans
// FO: 0x00231270 | RVA: 0x00231E70 | VA: 0x00631E70 | address: VERIFIED
// 1.1.0 FO: 0x002313A0 | RVA: 0x00231FA0 | VA: 0x00631FA0 | code: same
// called by: FilterTrans
//======================================================================
void __cdecl Filter02Trans()
{
  if ( use_filter2 )
  {
    if ( Render_checkBlurPermission() )
      AddOtDirect(OT_TYPE_SCREEN, (void *)0xCDCDCDCD, Filter02Render, 7u, 0x400u, 0.0, 0);
  }
}
// 859378: using guessed type int use_filter2;

//======================================================================
// dynInit_flt_8592EC_plusPi_6FD7D0
// FO: 0x006FCBD0 | RVA: 0x006FD7D0 | VA: 0x00AFD7D0 | address: VERIFIED
// 1.1.0 FO: 0x006FDF20 | RVA: 0x006FEB20 | VA: 0x00AFEB20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8592EC_plusPi_6FD7D0()
{
  flt_8592EC = flt_806304 + 3.141592741012573;
}
// 806304: using guessed type float flt_806304;
// 8592EC: using guessed type float flt_8592EC;

