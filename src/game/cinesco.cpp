// game/cinesco.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x0019F150 .. 0x0019F5F0

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *cine_tbl_444[3])(CINE_WORK *cp) = { &cine_polling, &cine_on_move, &cine_off_move }; // EXE VA 0x00BFAF6C (1.1.0: 0x00BFBF6C) LIKELY
CINE_WORK cine_work; // EXE VA 0x00C4D2D8 (1.1.0: 0x00C50B58) LIKELY

//======================================================================
// cine_polling
// FO: 0x0019F150 | RVA: 0x0019FD50 | VA: 0x0059FD50 | address: VERIFIED
// 1.1.0 FO: 0x0019F230 | RVA: 0x0019FE30 | VA: 0x0059FE30 | code: same
// called by: nobody found
//======================================================================
void __cdecl cine_polling(CINE_WORK *cp)
{
  int8_t v1; // al

  v1 = HIBYTE(pG->Flags_STATUS_0_501C[0]) & STA_SELF_SHADOW;
  if ( cp->old_flag_2 != v1 )
  {
    cp->old_flag_2 = v1;
    cp->timer0_4 = 15.0;
    if ( v1 )
      cp->rno0_0 = 1;
    else
      cp->rno0_0 = 2;
  }
}

//======================================================================
// cine_on_move
// FO: 0x0019F190 | RVA: 0x0019FD90 | VA: 0x0059FD90 | address: VERIFIED
// 1.1.0 FO: 0x0019F270 | RVA: 0x0019FE70 | VA: 0x0059FE70 | code: same
// called by: nobody found
//======================================================================
void __cdecl cine_on_move(CINE_WORK *cp)
{
  float cpa; // [esp+Ch] [ebp+8h]

  cpa = cp->timer0_4 - 1.0;
  cp->timer0_4 = cpa;
  cp->alpha_1 = (int)((15.0 - cpa) / 15.0 * 255.0);
  if ( cpa <= 0.0 )
    *(_WORD *)&cp->rno0_0 = 0xFF00;
}

//======================================================================
// cine_off_move
// FO: 0x0019F210 | RVA: 0x0019FE10 | VA: 0x0059FE10 | address: VERIFIED
// 1.1.0 FO: 0x0019F2F0 | RVA: 0x0019FEF0 | VA: 0x0059FEF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl cine_off_move(CINE_WORK *cp)
{
  float cpa; // [esp+Ch] [ebp+8h]

  cpa = cp->timer0_4 - 1.0;
  cp->timer0_4 = cpa;
  cp->alpha_1 = (int)(cpa / 15.0 * 255.0);
  if ( cpa <= 0.0 )
    *(_WORD *)&cp->rno0_0 = 0;
}

//======================================================================
// Draw_cinesco
// FO: 0x0019F280 | RVA: 0x0019FE80 | VA: 0x0059FE80 | address: VERIFIED
// 1.1.0 FO: 0x0019F360 | RVA: 0x0019FF60 | VA: 0x0059FF60 | code: same
// called by: WinMain
//======================================================================
void __cdecl Draw_cinesco()
{
  uint8_t a; // [esp+20h] [ebp-7Ch]
  float m[4][4]; // [esp+28h] [ebp-74h] BYREF
  float v2[3][4]; // [esp+68h] [ebp-34h] BYREF

  a = cine_work.alpha_1;
  if ( cine_work.alpha_1 )
  {
    GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(1);
    GXSetDstAlpha(1, 0);
    C_MTXOrtho(m, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
    GXSetProjection(m, (GXProjectionType)1);
    PSMTXIdentity(v2);
    GXLoadPosMtxImm(v2, 0);
    GXSetCurrentMtx(0);
    GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
    GXSetCullMode((GXCullMode)0);
    GXSetZMode(0, (GXCompare)7, 1);
    GXSetNumTexGens(0);
    GXSetNumTevStages(1u);
    GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
    GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
    GXSetNumChans(1u);
    GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)1, 1u, (GXDiffuseFn)0, (GXAttnFn)2);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
    GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
    GXBegin(GX_TRIANGLES, GX_VTXFMT0, 0xCu);
    GXPosition3s16(0, 0xFF9C, 0xA);
    GXColor4u8(0, 0, 0, a);
    GXPosition3s16(0x200, 0xFF9C, 0xA);
    GXColor4u8(0, 0, 0, a);
    GXPosition3s16(0, 0x38, 0xA);
    GXColor4u8(0, 0, 0, a);
    GXPosition3s16(0, 0x38, 0xA);
    GXColor4u8(0, 0, 0, a);
    GXPosition3s16(0x200, 0xFF9C, 0xA);
    GXColor4u8(0, 0, 0, a);
    GXPosition3s16(0x200, 0x38, 0xA);
    GXColor4u8(0, 0, 0, a);
    GXPosition3s16(0, 0x189, 0xA);
    GXColor4u8(0, 0, 0, a);
    GXPosition3s16(0x200, 0x189, 0xA);
    GXColor4u8(0, 0, 0, a);
    GXPosition3s16(0, 0x1C1, 0xA);
    GXColor4u8(0, 0, 0, a);
    GXPosition3s16(0, 0x1C1, 0xA);
    GXColor4u8(0, 0, 0, a);
    GXPosition3s16(0x200, 0x189, 0xA);
    GXColor4u8(0, 0, 0, a);
    GXPosition3s16(0x200, 0x1C1, 0xA);
    GXColor4u8(0, 0, 0, a);
    GXEnd(0);
    GXSetDstAlpha(0, 0);
  }
}

//======================================================================
// CinescoInit
// FO: 0x0019F5D0 | RVA: 0x001A01D0 | VA: 0x005A01D0 | address: VERIFIED
// 1.1.0 FO: 0x0019F6B0 | RVA: 0x001A02B0 | VA: 0x005A02B0 | code: same
// called by: systemRestartInit
//======================================================================
void __cdecl CinescoInit()
{
  bzero(&cine_work, 8u);
}

//======================================================================
// CinescoMove
// FO: 0x0019F5F0 | RVA: 0x001A01F0 | VA: 0x005A01F0 | address: VERIFIED
// 1.1.0 FO: 0x0019F6D0 | RVA: 0x001A02D0 | VA: 0x005A02D0 | code: same
// called by: WinMain
//======================================================================
void __cdecl CinescoMove()
{
  pG->Flags_STATUS_0_501C[0] |= STA_CINESCO;
  cine_tbl_444[cine_work.rno0_0](&cine_work);
}

