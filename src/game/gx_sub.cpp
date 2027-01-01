// game/gx_sub.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x0023FDD0 .. 0x006FCD70

#include "bio4.h"

// ---- Globals used only by this file ----
float TEST_Z_546 = -0.99998999; // weak | EXE VA 0x00C05978 (1.1.0: 0x00C06978) VERIFIED
float flt_806980 = 1.5707964; // weak | EXE VA 0x00C05980 (1.1.0: 0x00C06980) VERIFIED
GXColor clr_black; // EXE VA 0x00C55EEC (1.1.0: 0x00C5976C) LIKELY
float flt_859770; // weak | EXE VA 0x00C55EF0 (1.1.0: 0x00C59770) VERIFIED

//======================================================================
// bio4_GXSetCopyClear
// FO: 0x0023FDD0 | RVA: 0x002409D0 | VA: 0x006409D0 | address: VERIFIED
// 1.1.0 FO: 0x0023FF00 | RVA: 0x00240B00 | VA: 0x00640B00 | code: same
// called by: em10_R1_TakeAway, systemRestartInit
//======================================================================
void __cdecl bio4_GXSetCopyClear(GXColor clear_clr, u32 clear_z)
{
  pG->Flags_STATUS_1_5020[0] |= STA_SET_BG_COLOR;
  g_sysBgColor = clear_clr;
  GXSetCopyClear(clr_black, clear_z);
}

//======================================================================
// bio4_AddBgColor
// FO: 0x0023FE10 | RVA: 0x00240A10 | VA: 0x00640A10 | address: VERIFIED
// 1.1.0 FO: 0x0023FF40 | RVA: 0x00240B40 | VA: 0x00640B40 | code: same
// called by: Render
//======================================================================
void __cdecl bio4_AddBgColor()
{
  cLightEnv *EnvPtr; // eax
  GXColor v1; // esi
  GXColor amb_color; // [esp+20h] [ebp-78h]
  float m[4][4]; // [esp+24h] [ebp-74h] BYREF
  float v4[3][4]; // [esp+64h] [ebp-34h] BYREF

  GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
  GXSetColorUpdate(1);
  GXSetAlphaUpdate(1);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(1, (GXCompare)7, 1);
  C_MTXOrtho(m, 0.0, 448.0, 0.0, 512.0, 0.0, 1.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(v4);
  GXLoadPosMtxImm(v4, 0);
  GXSetCurrentMtx(0);
  GXSetNumTevStages(1u);
  GXSetNumChans(1u);
  GXSetNumTexGens(0);
  if ( (pG->Flags_STATUS_1_5020[0] & STA_SET_BG_COLOR) != 0 )
  {
    v1 = g_sysBgColor;
    amb_color = g_sysBgColor;
  }
  else
  {
    EnvPtr = cLightMgr::getEnvPtr(&LightMgr);
    amb_color = EnvPtr->Fog_8.Color_C;
    if ( !EnvPtr->Fog_8.Type_0 )
    {
      *(_WORD *)&amb_color.g = 0;
      amb_color.r = 0;
    }
    amb_color.a = 0;
    v1 = amb_color;
  }
  GXSetChanMatColor((GXChannelID)4, v1);
  GXSetChanAmbColor((GXChannelID)4, v1);
  if ( amb_color.r || __PAIR16__(amb_color.g, 0) != amb_color.b || amb_color.a )
  {
    GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ONE, GX_LO_CLEAR);
    GXSetChanCtrl((GXChannelID)0, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
    GXSetChanCtrl((GXChannelID)2, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)2, (GXAttnFn)2);
    GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
    GXSetTevColorIn_nullsub(
      (GXTevStageID)0,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xA);
    GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
    GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
    GXBegin(GX_TRIANGLEFAN, GX_VTXFMT0, 4u);
    GXPosition3f32(0.0, 0.0, TEST_Z_546);
    GXPosition3f32(512.0, 0.0, TEST_Z_546);
    GXPosition3f32(512.0, 448.0, TEST_Z_546);
    GXPosition3f32(0.0, 448.0, TEST_Z_546);
    GXEnd(0x21);
  }
  GXSetColorUpdate(1);
  GXSetAlphaUpdate(0);
  cLightMgr::setFog(&LightMgr);
}
// 806978: using guessed type float TEST_Z_546;

//======================================================================
// dynInit_flt_859770_plusPi_6FD970
// FO: 0x006FCD70 | RVA: 0x006FD970 | VA: 0x00AFD970 | address: VERIFIED
// 1.1.0 FO: 0x006FE0C0 | RVA: 0x006FECC0 | VA: 0x00AFECC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_859770_plusPi_6FD970()
{
  flt_859770 = flt_806980 + 3.141592741012573;
}
// 806980: using guessed type float flt_806980;
// 859770: using guessed type float flt_859770;

