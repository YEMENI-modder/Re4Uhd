// game/filter07.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x00233A20 .. 0x006FCC50

#include "bio4.h"

// ---- Globals used only by this file ----
float level_tbl3_0[39] = // EXE VA 0x00B1AA90 (1.1.0: 0x00B1C868) VERIFIED
{
  0.02,
  0.02,
  0.02,
  0.0099999998,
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
u8 vfilter_631 = 32u; // idb | EXE VA 0x00C05480 (1.1.0: 0x00C06480) LIKELY
int FocusLevel07_641 = 1; // weak | EXE VA 0x00C0548C (1.1.0: 0x00C0648C) VERIFIED
int nFeedLp07_646 = 1; // weak | EXE VA 0x00C05490 (1.1.0: 0x00C06490) VERIFIED
int use_filter7_627 = 1; // weak | EXE VA 0x00C05494 (1.1.0: 0x00C06494) VERIFIED
float flt_80649C = 1.5707964; // weak | EXE VA 0x00C0549C (1.1.0: 0x00C0649C) VERIFIED
void *filter07_buff; // idb | EXE VA 0x00C55BC0 (1.1.0: 0x00C59440) LIKELY
int filter07_noize; // weak | EXE VA 0x00C55BC4 (1.1.0: 0x00C59444) VERIFIED
int filter07_pLit; // weak | EXE VA 0x00C55BC8 (1.1.0: 0x00C59448) VERIFIED
float flt_85944C; // weak | EXE VA 0x00C55BCC (1.1.0: 0x00C5944C) VERIFIED
float ppy_645; // weak | EXE VA 0x00C55BD4 (1.1.0: 0x00C59454) VERIFIED
float ppx_644; // weak | EXE VA 0x00C55BD8 (1.1.0: 0x00C59458) VERIFIED
float y_old_643; // weak | EXE VA 0x00C55BDC (1.1.0: 0x00C5945C) VERIFIED
float x_old_642; // weak | EXE VA 0x00C55BE0 (1.1.0: 0x00C59460) VERIFIED

//======================================================================
// Filter07RoomInit
// FO: 0x00233A20 | RVA: 0x00234620 | VA: 0x00634620 | address: VERIFIED
// 1.1.0 FO: 0x00233B50 | RVA: 0x00234750 | VA: 0x00634750 | code: same
// called by: FilterRoomInit
//======================================================================
void __cdecl Filter07RoomInit()
{
  filter07_buff = 0;
  filter07_noize = 0;
  filter07_pLit = 0;
}
// 859444: using guessed type int filter07_noize;
// 859448: using guessed type int filter07_pLit;

//======================================================================
// Filter07GetEFB
// FO: 0x00233A40 | RVA: 0x00234640 | VA: 0x00634640 | address: VERIFIED
// 1.1.0 FO: 0x00233B70 | RVA: 0x00234770 | VA: 0x00634770 | code: same
// called by: Filter07DrawBuffer
//======================================================================
void __cdecl Filter07GetEFB(unsigned int a1, unsigned int a2)
{
  GXSetCopyFilter_nullsub(0, Rmode.sample_pattern, 0, &vfilter_631);
  GXSetTexCopySrc(0, 0, (unsigned int)(__int64)Screen.width / a1, (unsigned int)(__int64)Screen.height / a1);
  GXSetTexCopyDst(
    ((unsigned int)(__int64)Screen.width >> 1) / a2,
    ((unsigned int)(__int64)Screen.height >> 1) / a2,
    (GXTexFmt)0x29,
    1);
  j_j_GXCopyTex(filter07_buff, 0, 0);
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
}

//======================================================================
// Filter07GXDraw
// FO: 0x00233B90 | RVA: 0x00234790 | VA: 0x00634790 | address: VERIFIED
// 1.1.0 FO: 0x00233CC0 | RVA: 0x002348C0 | VA: 0x006348C0 | code: same
// called by: Filter07DrawBuffer
//======================================================================
void __cdecl Filter07GXDraw(float a1, float a2, float z, float a4, float a5, float a6, float a7, int a8, int a9)
{
  unsigned int v9; // ecx
  double height; // st7
  double v11; // st7
  u8 v12; // si
  float y; // [esp+Ch] [ebp-54h]
  float ya; // [esp+Ch] [ebp-54h]
  float x; // [esp+18h] [ebp-48h]
  float v16; // [esp+1Ch] [ebp-44h]
  f32 v17; // [esp+24h] [ebp-3Ch]
  float v18; // [esp+24h] [ebp-3Ch]
  float v19; // [esp+24h] [ebp-3Ch]
  f32 v20; // [esp+24h] [ebp-3Ch]
  float v21; // [esp+2Ch] [ebp-34h]
  float v22; // [esp+2Ch] [ebp-34h]
  float v23; // [esp+2Ch] [ebp-34h]
  f32 v24; // [esp+2Ch] [ebp-34h]
  float v25; // [esp+2Ch] [ebp-34h]
  float a_4a; // [esp+34h] [ebp-2Ch]
  float a_4; // [esp+34h] [ebp-2Ch]
  f32 a_4b; // [esp+34h] [ebp-2Ch]
  GXTexObj obj; // [esp+3Ch] [ebp-24h] BYREF

  height = Screen.height;
  if ( a9 )
  {
    j_j_GXInitTexObj(
      &obj,
      filter07_buff,
      ((unsigned int)(__int64)Screen.width >> 1) / v9,
      ((unsigned int)(__int64)height >> 1) / v9,
      (GXTexFmt)0,
      9,
      0,
      0,
      0,
      0);
    GXLoadTlut_nullsub(&ThermoTlut, 0);
  }
  else
  {
    j_j_GXInitTexObj(
      &obj,
      filter07_buff,
      ((unsigned int)(__int64)Screen.width >> 1) / v9,
      ((unsigned int)(__int64)height >> 1) / v9,
      (GXTexFmt)1,
      8,
      0,
      0,
      0,
      0x64);
  }
  GXInitTexObjLOD_nullsub(&obj, (GXTexFilter)1, (GXTexFilter)1, 0.0, 0.0, 0.0, 0, 0, GX_ANISO_1);
  GXLoadTexObj(&obj, (GXTexMapID)0);
  a_4a = g_rateHeight * 448.0;
  a_4 = 448.0 * (a_4a - (double)(unsigned int)dwBackBufferHeight) / (a_4a + a_4a);
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  v21 = 0.0;
  v16 = 0.0;
  v11 = a2;
  if ( a2 == 0.0 )
    v21 = a_4;
  if ( (double)(unsigned int)(__int64)Screen.height / a7 + v11 == Screen.height )
    v16 = a_4;
  v22 = v11 + 0.0 + v21;
  x = a1 + 0.0;
  GXPosition3f32(x, v22, z);
  v12 = (int)a6;
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v12);
  v17 = a5 + 0.0;
  a_4b = a4 + 0.0;
  GXTexCoord2f32(a_4b, v17);
  y = v22;
  v23 = (double)(unsigned int)(__int64)Screen.width / a7 + a1;
  GXPosition3f32(v23, y, z);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v12);
  v24 = a4 + 1.0;
  GXTexCoord2f32(v24, v17);
  v18 = (double)(unsigned int)(__int64)Screen.height / a7 + a2 - v16;
  ya = v18;
  v19 = (double)(unsigned int)(__int64)Screen.width / a7 + a1;
  GXPosition3f32(v19, ya, z);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v12);
  v20 = a5 + 1.0;
  GXTexCoord2f32(v24, v20);
  v25 = (double)(unsigned int)(__int64)Screen.height / a7 + a2 - v16;
  GXPosition3f32(x, v25, z);
  GXColor4u8(0xFFu, 0xFFu, 0xFFu, v12);
  GXTexCoord2f32(a_4b, v20);
  GXEnd(a8);
}
// 234926: variable 'v9' is possibly undefined
// CBDD3C: using guessed type float g_rateHeight;
// CEDA98: using guessed type int dwBackBufferHeight;

//======================================================================
// Filter07DrawBuffer
// FO: 0x002340F0 | RVA: 0x00234CF0 | VA: 0x00634CF0 | address: VERIFIED
// 1.1.0 FO: 0x00234220 | RVA: 0x00234E20 | VA: 0x00634E20 | code: same
// called by: Filter07Render
//======================================================================
void __cdecl Filter07DrawBuffer()
{
  int v0; // eax
  int v1; // edi
  int i; // esi
  double v3; // st7
  float b; // [esp+18h] [ebp-A0h]
  float r; // [esp+20h] [ebp-98h]
  float v6; // [esp+30h] [ebp-88h]
  unsigned int v7; // [esp+38h] [ebp-80h]
  float amb_color; // [esp+3Ch] [ebp-7Ch]
  float v9; // [esp+40h] [ebp-78h]
  float m[4][4]; // [esp+44h] [ebp-74h] BYREF
  float v11[3][4]; // [esp+84h] [ebp-34h] BYREF

  GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
  GXSetColorUpdate(1);
  GXSetAlphaUpdate(0);
  GXSetCullMode((GXCullMode)0);
  b = (float)(unsigned int)(__int64)Screen.height;
  r = (float)(unsigned int)(__int64)Screen.width;
  C_MTXOrtho(m, 0.0, b, 0.0, r, 0.0, -65536.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(v11);
  GXLoadPosMtxImm(v11, 0);
  GXSetCurrentMtx(0);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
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
  amb_color = 0.0;
  v9 = 0.0;
  GXSetZMode(0, (GXCompare)7, 1);
  Filter07GetEFB(1u, 1u);
  Filter07GXDraw(0.0, 0.0, 65530.0, 0.0, 0.0, 255.0, 2.0, 0x1A, 0);
  v7 = 0;
  if ( nFeedLp07_646 )
  {
    v0 = FocusLevel07_641;
    do
    {
      v1 = 4;
      switch ( v0 )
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
      for ( i = 0; i < v1; ++i )
      {
        Filter07GetEFB(2u, 2u);
        v6 = level_tbl3_0[i] * 0.5;
        switch ( i )
        {
          case 0:
          case 4:
            amb_color = x_old_642 - v6;
            v3 = y_old_643;
            goto LABEL_17;
          case 1:
          case 5:
            amb_color = x_old_642 + v6;
            v3 = y_old_643;
            goto LABEL_17;
          case 2:
          case 6:
            amb_color = x_old_642;
            v3 = y_old_643 - v6;
            goto LABEL_17;
          case 3:
          case 7:
            amb_color = x_old_642;
            v3 = y_old_643 + v6;
LABEL_17:
            v9 = v3;
            break;
          default:
            break;
        }
        amb_color = ppx_644 + amb_color;
        v9 = ppy_645 + v9;
        Filter07GXDraw(0.0, 0.0, 65530.0, amb_color, v9, 96.0, 2.0, 0x1A, 0);
      }
      v0 = FocusLevel07_641;
      ++v7;
    }
    while ( v7 < nFeedLp07_646 );
  }
  Filter07GetEFB(2u, 2u);
  Filter07GXDraw(0.0, 0.0, 65530.0, amb_color, v9, 255.0, 1.0, 0x1B, 1);
  GXSetZMode(1, (GXCompare)3, 1);
  GXSetAlphaUpdate(1);
}
// 2350C7: conditional instruction was optimized away because edi.4 is in (1..8)
// 71C868: using guessed type float level_tbl3_0[39];
// 80648C: using guessed type int FocusLevel07_641;
// 806490: using guessed type int nFeedLp07_646;
// 859454: using guessed type float ppy_645;
// 859458: using guessed type float ppx_644;
// 85945C: using guessed type float y_old_643;
// 859460: using guessed type float x_old_642;

//======================================================================
// Filter07Init
// FO: 0x00234680 | RVA: 0x00235280 | VA: 0x00635280 | address: VERIFIED
// 1.1.0 FO: 0x002347B0 | RVA: 0x002353B0 | VA: 0x006353B0 | code: same
// called by: FilterInit
//======================================================================
void __cdecl Filter07Init()
{
  filter07_buff = 0;
  filter07_noize = 0;
  filter07_pLit = 0;
}
// 859444: using guessed type int filter07_noize;
// 859448: using guessed type int filter07_pLit;

//======================================================================
// Filter07Render
// FO: 0x002346A0 | RVA: 0x002352A0 | VA: 0x006352A0 | address: VERIFIED
// 1.1.0 FO: 0x002347D0 | RVA: 0x002353D0 | VA: 0x006353D0 | code: same
// address taken by: Filter07Trans
//======================================================================
void __cdecl Filter07Render(void *param)
{
  filter07_buff = (void *)GetDrawTmpBufAddr(0xA);
  if ( filter07_buff )
  {
    SetNoScissor();
    DCInvalidateRange_nullsub(filter07_buff, 8);
    GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
    Filter07DrawBuffer();
    SetScissorState();
    cLightMgr::setFog(&LightMgr);
  }
}
// 663B: using guessed type int __cdecl j_DCInvalidateRange_nullsub(_DWORD, _DWORD);

//======================================================================
// Filter07Trans
// FO: 0x00234740 | RVA: 0x00235340 | VA: 0x00635340 | address: VERIFIED
// 1.1.0 FO: 0x00234870 | RVA: 0x00235470 | VA: 0x00635470 | code: same
// called by: FilterTrans
//======================================================================
void __cdecl Filter07Trans()
{
  if ( use_filter7_627 )
  {
    if ( (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) != 0 )
    {
      if ( !filter07_noize )
      {
        filter07_noize = 1;
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 0, 0x1Eu, ESP_CORE_FLAG_NONE, 0xBu, 0, 0);
      }
      if ( Render_checkBlurPermission() )
        AddOtDirect(OT_TYPE_SCREEN, (void *)0xCDCDCDCD, Filter07Render, 7u, 0x400u, 0.0, 0);
    }
    else if ( filter07_noize == 1 )
    {
      filter07_noize = 0;
      EffectEspDelete(ESP_CORE_FLAG_NONE, 0xBu, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0xBu, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 0xBu, 0);
    }
  }
}
// 806494: using guessed type int use_filter7_627;
// 859444: using guessed type int filter07_noize;

//======================================================================
// dynInit_flt_85944C_plusPi_6FD850
// FO: 0x006FCC50 | RVA: 0x006FD850 | VA: 0x00AFD850 | address: VERIFIED
// 1.1.0 FO: 0x006FDFA0 | RVA: 0x006FEBA0 | VA: 0x00AFEBA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85944C_plusPi_6FD850()
{
  flt_85944C = flt_80649C + 3.141592741012573;
}
// 80649C: using guessed type float flt_80649C;
// 85944C: using guessed type float flt_85944C;

