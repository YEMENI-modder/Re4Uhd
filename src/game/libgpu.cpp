// game/libgpu.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x0024B990 .. 0x0024C8E0

#include "bio4.h"

// ---- Globals used only by this file ----
int (__cdecl *tbl_321[11])(uint32_t addr) = // EXE VA 0x00C05A5C (1.1.0: 0x00C06A5C) VERIFIED
{
  &make_g3,
  &make_g4,
  &make_f3,
  &make_f4,
  &make_tile,
  &make_lg2,
  &make_lg3,
  &make_lg4,
  &make_lf2,
  &make_lf3,
  &make_lf4
}; // weak

//======================================================================
// AddPrim
// FO: 0x0024B990 | RVA: 0x0024C590 | VA: 0x0064C590 | address: VERIFIED
// 1.1.0 FO: 0x0024BAC0 | RVA: 0x0024C6C0 | VA: 0x0064C6C0 | code: same
// called by: SceAtCreateExecAt, SceAtCreateFieldAt, SceAtCreateItemAt, SceAtInit, SceExec, SceExecLinkCameraArea, SceExecLinkCondition, SceExecLinkEmDead (+7 more)
//======================================================================
void AddPrim(uint32_t *pOt, uint32_t *pWk)
{
  *pWk = *pOt;
  *pOt = (uint32_t)pWk;
}

//======================================================================
// DelPrim
// FO: 0x0024B9B0 | RVA: 0x0024C5B0 | VA: 0x0064C5B0 | address: VERIFIED
// 1.1.0 FO: 0x0024BAE0 | RVA: 0x0024C6E0 | VA: 0x0064C6E0 | code: same
// called by: SceAtCheck, SceAtDestroy, SceAtItemEmItemDelete, SceExecCheckCondition, SceSetPrio, SceTaskDelete, sceAtGetItem, sceAtGetItem_NoModel (+1 more)
//======================================================================
void DelPrim(uint32_t *pOt, uint32_t *pWk)
{
  uint32_t *v2;
  uint32_t v3;

  v2 = pOt;
  if ( *pOt != 0xFFFFFFFF )
  {
    while ( 1 )
    {
      v3 = *v2;
      if ( (*v2 & 1) == 0 && (uint32_t *)v3 == pWk )
        break;
      v2 = (uint32_t *)(v3 & 0xFFFFFFFE);
      if ( *(uint32_t *)(v3 & 0xFFFFFFFE) == 0xFFFFFFFF )
        return;
    }
    *v2 = *pWk;
  }
}

//======================================================================
// ClearOTagR
// FO: 0x0024B9F0 | RVA: 0x0024C5F0 | VA: 0x0064C5F0 | address: VERIFIED
// 1.1.0 FO: 0x0024BB20 | RVA: 0x0024C720 | VA: 0x0064C720 | code: same
// called by: SceAtInit, SceExecInitCondition, ScenarioRoomInit, ScenarioTaskAllOff, WinMain, cActionButton::init, cActionButton::move, cBlock::roomInit
//======================================================================
void ClearOTagR(uint32_t *pOt, int n)
{
  uint32_t *pOt2;
  int v3;

  pOt2 = pOt;
  v3 = n - 1;
  *pOt = 0xFFFFFFFF;
  if ( n - 1 > 0 )
  {
    do
    {
      pOt2[1] = (uint32_t)pOt2 | 1;
      ++pOt2;
      --v3;
    }
    while ( v3 );
  }
}

//======================================================================
// make_g3
// FO: 0x0024BA20 | RVA: 0x0024C620 | VA: 0x0064C620 | address: VERIFIED
// 1.1.0 FO: 0x0024BB50 | RVA: 0x0024C750 | VA: 0x0064C750 | code: same
// called by: make_f3
//======================================================================
void make_g3(uint32_t addr)
{
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)1, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(0, (GXCompare)3, 0);
  GXSetNumTexGens(0);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXBegin(GX_TRIANGLES, GX_VTXFMT0, 3u);
  GXPosition3s16(*(uint16_t *)(addr + 0x14), *(uint16_t *)(addr + 0x16), *(uint16_t *)(addr + 0x20));
  GXColor4u8(*(uint8_t *)(addr + 8), *(uint8_t *)(addr + 9), *(uint8_t *)(addr + 0xA), 0xFFu);
  GXPosition3s16(*(uint16_t *)(addr + 0x18), *(uint16_t *)(addr + 0x1A), *(uint16_t *)(addr + 0x22));
  GXColor4u8(*(uint8_t *)(addr + 0xC), *(uint8_t *)(addr + 0xD), *(uint8_t *)(addr + 0xE), 0xFFu);
  GXPosition3s16(*(uint16_t *)(addr + 0x1C), *(uint16_t *)(addr + 0x1E), *(uint16_t *)(addr + 0x24));
  GXColor4u8(*(uint8_t *)(addr + 0x10), *(uint8_t *)(addr + 0x11), *(uint8_t *)(addr + 0x12), 0xFFu);
  GXEnd(0x2B);
}

//======================================================================
// make_g4
// FO: 0x0024BBC0 | RVA: 0x0024C7C0 | VA: 0x0064C7C0 | address: VERIFIED
// 1.1.0 FO: 0x0024BCF0 | RVA: 0x0024C8F0 | VA: 0x0064C8F0 | code: same
// called by: make_f4, make_tile
//======================================================================
void make_g4(uint32_t addr)
{
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)1, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(0, (GXCompare)3, 0);
  GXSetNumTexGens(0);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, 4u);
  GXPosition3s16(*(uint16_t *)(addr + 0x18), *(uint16_t *)(addr + 0x1A), *(uint16_t *)(addr + 0x28));
  GXColor4u8(*(uint8_t *)(addr + 8), *(uint8_t *)(addr + 9), *(uint8_t *)(addr + 0xA), 0xFFu);
  GXPosition3s16(*(uint16_t *)(addr + 0x1C), *(uint16_t *)(addr + 0x1E), *(uint16_t *)(addr + 0x2A));
  GXColor4u8(*(uint8_t *)(addr + 0xC), *(uint8_t *)(addr + 0xD), *(uint8_t *)(addr + 0xE), 0xFFu);
  GXPosition3s16(*(uint16_t *)(addr + 0x20), *(uint16_t *)(addr + 0x22), *(uint16_t *)(addr + 0x2C));
  GXColor4u8(*(uint8_t *)(addr + 0x10), *(uint8_t *)(addr + 0x11), *(uint8_t *)(addr + 0x12), 0xFFu);
  GXPosition3s16(*(uint16_t *)(addr + 0x24), *(uint16_t *)(addr + 0x26), *(uint16_t *)(addr + 0x2E));
  GXColor4u8(*(uint8_t *)(addr + 0x14), *(uint8_t *)(addr + 0x15), *(uint8_t *)(addr + 0x16), 0xFFu);
  GXEnd(0x2B);
}

//======================================================================
// make_f3
// FO: 0x0024BDA0 | RVA: 0x0024C9A0 | VA: 0x0064C9A0 | address: VERIFIED
// 1.1.0 FO: 0x0024BED0 | RVA: 0x0024CAD0 | VA: 0x0064CAD0 | code: same
// called by: nobody found
//======================================================================
void make_f3(uint32_t addr)
{
  int16_t v1;
  int16_t v2;
  int16_t v3;
  int16_t v4;
  int16_t v5;
  int16_t v6;
  char v7;
  uint32_t addra[2];
  char v9;
  char v10;
  char v11;
  char v12;
  char v13;
  char v14;
  char v15;
  char v16;
  char v17;
  char v18;
  char v19;
  char v20;
  int16_t v21;
  int16_t v22;
  int16_t v23;
  int16_t v24;
  int16_t v25;
  int16_t v26;
  int16_t v27;
  int16_t v28;
  int16_t v29;

  v1 = *(uint16_t *)(addr + 0xE);
  v21 = *(uint16_t *)(addr + 0xC);
  v27 = *(uint16_t *)(addr + 0x18);
  v24 = *(uint16_t *)(addr + 0x12);
  v2 = *(uint16_t *)(addr + 0x14);
  v22 = v1;
  v3 = *(uint16_t *)(addr + 0x10);
  v25 = v2;
  v4 = *(uint16_t *)(addr + 0x1C);
  v23 = v3;
  v5 = *(uint16_t *)(addr + 0x1A);
  v29 = v4;
  LOBYTE(v4) = *(uint8_t *)(addr + 8);
  v28 = v5;
  v6 = *(uint16_t *)(addr + 0x16);
  v17 = v4;
  v13 = v4;
  v9 = v4;
  LOBYTE(v4) = *(uint8_t *)(addr + 9);
  v26 = v6;
  v18 = v4;
  v14 = v4;
  v10 = v4;
  v7 = *(uint8_t *)(addr + 0xB);
  v19 = *(uint8_t *)(addr + 0xA);
  v15 = v19;
  v11 = v19;
  v20 = v7;
  v16 = v7;
  v12 = v7;
  make_g3((uint32_t)addra);
}

//======================================================================
// make_f4
// FO: 0x0024BE70 | RVA: 0x0024CA70 | VA: 0x0064CA70 | address: VERIFIED
// 1.1.0 FO: 0x0024BFA0 | RVA: 0x0024CBA0 | VA: 0x0064CBA0 | code: same
// called by: nobody found
//======================================================================
void make_f4(uint32_t addr)
{
  int16_t v1;
  int16_t v2;
  int16_t v3;
  int16_t v4;
  int16_t v5;
  int16_t v6;
  int16_t v7;
  int16_t v8;
  int16_t v9;
  uint32_t addra[2];
  char v11;
  char v12;
  char v13;
  char v14;
  char v15;
  char v16;
  char v17;
  char v18;
  char v19;
  char v20;
  char v21;
  char v22;
  char v23;
  char v24;
  char v25;
  char v26;
  int16_t v27;
  int16_t v28;
  int16_t v29;
  int16_t v30;
  int16_t v31;
  int16_t v32;
  int16_t v33;
  int16_t v34;
  int16_t v35;
  int16_t v36;
  int16_t v37;
  int16_t v38;

  v1 = *(uint16_t *)(addr + 0xE);
  v27 = *(uint16_t *)(addr + 0xC);
  v35 = *(uint16_t *)(addr + 0x1C);
  v30 = *(uint16_t *)(addr + 0x12);
  v2 = *(uint16_t *)(addr + 0x14);
  v28 = v1;
  v3 = *(uint16_t *)(addr + 0x10);
  v31 = v2;
  v4 = *(uint16_t *)(addr + 0x20);
  v29 = v3;
  v5 = *(uint16_t *)(addr + 0x1E);
  v37 = v4;
  v6 = *(uint16_t *)(addr + 0x1A);
  v36 = v5;
  v7 = *(uint16_t *)(addr + 0x16);
  v34 = v6;
  LOBYTE(v6) = *(uint8_t *)(addr + 8);
  v32 = v7;
  v8 = *(uint16_t *)(addr + 0x18);
  v23 = v6;
  v19 = v6;
  v15 = v6;
  v11 = v6;
  LOBYTE(v6) = *(uint8_t *)(addr + 9);
  v33 = v8;
  v9 = *(uint16_t *)(addr + 0x22);
  v24 = v6;
  v20 = v6;
  v16 = v6;
  v12 = v6;
  LOBYTE(v6) = *(uint8_t *)(addr + 0xA);
  v26 = *(uint8_t *)(addr + 0xB);
  v22 = v26;
  v18 = v26;
  v14 = v26;
  v38 = v9;
  v25 = v6;
  v21 = v6;
  v17 = v6;
  v13 = v6;
  make_g4((uint32_t)addra);
}

//======================================================================
// make_tile
// FO: 0x0024BF70 | RVA: 0x0024CB70 | VA: 0x0064CB70 | address: VERIFIED
// 1.1.0 FO: 0x0024C0A0 | RVA: 0x0024CCA0 | VA: 0x0064CCA0 | code: same
// called by: nobody found
//======================================================================
void make_tile(uint32_t addr)
{
  int16_t v1;
  char v2;
  uint32_t addra[2];
  char v4;
  char v5;
  char v6;
  char v7;
  char v8;
  char v9;
  char v10;
  char v11;
  char v12;
  char v13;
  char v14;
  char v15;
  char v16;
  char v17;
  char v18;
  char v19;
  int16_t v20;
  int16_t v21;
  int16_t v22;
  int16_t v23;
  int16_t v24;
  int16_t v25;
  int16_t v26;
  int16_t v27;
  int16_t v28;
  int16_t v29;
  int16_t v30;
  int16_t v31;

  v24 = *(uint16_t *)(addr + 0xC);
  v20 = v24;
  v1 = *(uint16_t *)(addr + 0xE);
  v26 = v24 + *(uint16_t *)(addr + 0x10);
  v22 = v26;
  v23 = v1;
  v21 = v1;
  v27 = v1 + *(uint16_t *)(addr + 0x12);
  v25 = v27;
  v31 = *(uint16_t *)(addr + 0x14);
  v30 = v31;
  v29 = v31;
  v28 = v31;
  v16 = *(uint8_t *)(addr + 8);
  v12 = v16;
  v8 = v16;
  v4 = v16;
  v17 = *(uint8_t *)(addr + 9);
  v13 = v17;
  v9 = v17;
  v5 = v17;
  v2 = *(uint8_t *)(addr + 0xA);
  v19 = *(uint8_t *)(addr + 0xB);
  v15 = v19;
  v11 = v19;
  v7 = v19;
  v18 = v2;
  v14 = v2;
  v10 = v2;
  v6 = v2;
  make_g4((uint32_t)addra);
}

//======================================================================
// make_lg2
// FO: 0x0024C060 | RVA: 0x0024CC60 | VA: 0x0064CC60 | address: VERIFIED
// 1.1.0 FO: 0x0024C190 | RVA: 0x0024CD90 | VA: 0x0064CD90 | code: same
// called by: make_lf2
//======================================================================
void make_lg2(uint32_t addr)
{
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)1, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(0, (GXCompare)3, 0);
  GXSetNumTexGens(0);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXBegin(GX_LINESTRIP, GX_VTXFMT0, 2u);
  GXPosition3s16(*(uint16_t *)(addr + 0x10), *(uint16_t *)(addr + 0x12), *(uint16_t *)(addr + 0x18));
  GXColor4u8(*(uint8_t *)(addr + 8), *(uint8_t *)(addr + 9), *(uint8_t *)(addr + 0xA), 0xFFu);
  GXPosition3s16(*(uint16_t *)(addr + 0x14), *(uint16_t *)(addr + 0x16), *(uint16_t *)(addr + 0x1A));
  GXColor4u8(*(uint8_t *)(addr + 0xC), *(uint8_t *)(addr + 0xD), *(uint8_t *)(addr + 0xE), 0xFFu);
  GXEnd(0x2B);
}

//======================================================================
// make_lg3
// FO: 0x0024C1D0 | RVA: 0x0024CDD0 | VA: 0x0064CDD0 | address: VERIFIED
// 1.1.0 FO: 0x0024C300 | RVA: 0x0024CF00 | VA: 0x0064CF00 | code: same
// called by: make_lf3
//======================================================================
void make_lg3(uint32_t addr)
{
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)1, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(0, (GXCompare)3, 0);
  GXSetNumTexGens(0);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXBegin(GX_LINESTRIP, GX_VTXFMT0, 3u);
  GXPosition3s16(*(uint16_t *)(addr + 0x14), *(uint16_t *)(addr + 0x16), *(uint16_t *)(addr + 0x20));
  GXColor4u8(*(uint8_t *)(addr + 8), *(uint8_t *)(addr + 9), *(uint8_t *)(addr + 0xA), 0xFFu);
  GXPosition3s16(*(uint16_t *)(addr + 0x18), *(uint16_t *)(addr + 0x1A), *(uint16_t *)(addr + 0x22));
  GXColor4u8(*(uint8_t *)(addr + 0xC), *(uint8_t *)(addr + 0xD), *(uint8_t *)(addr + 0xE), 0xFFu);
  GXPosition3s16(*(uint16_t *)(addr + 0x1C), *(uint16_t *)(addr + 0x1E), *(uint16_t *)(addr + 0x24));
  GXColor4u8(*(uint8_t *)(addr + 0x10), *(uint8_t *)(addr + 0x11), *(uint8_t *)(addr + 0x12), 0xFFu);
  GXEnd(0x2B);
}

//======================================================================
// make_lg4
// FO: 0x0024C370 | RVA: 0x0024CF70 | VA: 0x0064CF70 | address: VERIFIED
// 1.1.0 FO: 0x0024C4A0 | RVA: 0x0024D0A0 | VA: 0x0064D0A0 | code: same
// called by: make_lf4
//======================================================================
void make_lg4(uint32_t addr)
{
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)1, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(0, (GXCompare)3, 0);
  GXSetNumTexGens(0);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXBegin(GX_LINESTRIP, GX_VTXFMT0, 4u);
  GXPosition3s16(*(uint16_t *)(addr + 0x18), *(uint16_t *)(addr + 0x1A), *(uint16_t *)(addr + 0x28));
  GXColor4u8(*(uint8_t *)(addr + 8), *(uint8_t *)(addr + 9), *(uint8_t *)(addr + 0xA), 0xFFu);
  GXPosition3s16(*(uint16_t *)(addr + 0x1C), *(uint16_t *)(addr + 0x1E), *(uint16_t *)(addr + 0x2A));
  GXColor4u8(*(uint8_t *)(addr + 0xC), *(uint8_t *)(addr + 0xD), *(uint8_t *)(addr + 0xE), 0xFFu);
  GXPosition3s16(*(uint16_t *)(addr + 0x20), *(uint16_t *)(addr + 0x22), *(uint16_t *)(addr + 0x2C));
  GXColor4u8(*(uint8_t *)(addr + 0x10), *(uint8_t *)(addr + 0x11), *(uint8_t *)(addr + 0x12), 0xFFu);
  GXPosition3s16(*(uint16_t *)(addr + 0x24), *(uint16_t *)(addr + 0x26), *(uint16_t *)(addr + 0x2E));
  GXColor4u8(*(uint8_t *)(addr + 0x14), *(uint8_t *)(addr + 0x15), *(uint8_t *)(addr + 0x16), 0xFFu);
  GXEnd(0x2B);
}

//======================================================================
// make_lf2
// FO: 0x0024C550 | RVA: 0x0024D150 | VA: 0x0064D150 | address: VERIFIED
// 1.1.0 FO: 0x0024C680 | RVA: 0x0024D280 | VA: 0x0064D280 | code: same
// called by: nobody found
//======================================================================
void make_lf2(uint32_t addr)
{
  int16_t v1;
  char v2;
  int16_t v3;
  char v4;
  int16_t v5;
  char v6;
  uint32_t addra[2];
  char v8;
  char v9;
  char v10;
  char v11;
  char v12;
  char v13;
  char v14;
  char v15;
  int16_t v16;
  int16_t v17;
  int16_t v18;
  int16_t v19;
  int16_t v20;
  int16_t v21;

  v1 = *(uint16_t *)(addr + 0xE);
  v16 = *(uint16_t *)(addr + 0xC);
  v20 = *(uint16_t *)(addr + 0x14);
  v19 = *(uint16_t *)(addr + 0x12);
  v2 = *(uint8_t *)(addr + 8);
  v17 = v1;
  v3 = *(uint16_t *)(addr + 0x10);
  v12 = v2;
  v8 = v2;
  v4 = *(uint8_t *)(addr + 9);
  v18 = v3;
  v5 = *(uint16_t *)(addr + 0x16);
  v13 = v4;
  v9 = v4;
  v6 = *(uint8_t *)(addr + 0xA);
  v15 = *(uint8_t *)(addr + 0xB);
  v11 = v15;
  v21 = v5;
  v14 = v6;
  v10 = v6;
  make_lg2((uint32_t)addra);
}

//======================================================================
// make_lf3
// FO: 0x0024C600 | RVA: 0x0024D200 | VA: 0x0064D200 | address: VERIFIED
// 1.1.0 FO: 0x0024C730 | RVA: 0x0024D330 | VA: 0x0064D330 | code: same
// called by: nobody found
//======================================================================
void make_lf3(uint32_t addr)
{
  int16_t v1;
  int16_t v2;
  int16_t v3;
  int16_t v4;
  int16_t v5;
  int16_t v6;
  char v7;
  uint32_t addra[2];
  char v9;
  char v10;
  char v11;
  char v12;
  char v13;
  char v14;
  char v15;
  char v16;
  char v17;
  char v18;
  char v19;
  char v20;
  int16_t v21;
  int16_t v22;
  int16_t v23;
  int16_t v24;
  int16_t v25;
  int16_t v26;
  int16_t v27;
  int16_t v28;
  int16_t v29;

  v1 = *(uint16_t *)(addr + 0xE);
  v21 = *(uint16_t *)(addr + 0xC);
  v27 = *(uint16_t *)(addr + 0x18);
  v24 = *(uint16_t *)(addr + 0x12);
  v2 = *(uint16_t *)(addr + 0x14);
  v22 = v1;
  v3 = *(uint16_t *)(addr + 0x10);
  v25 = v2;
  v4 = *(uint16_t *)(addr + 0x1C);
  v23 = v3;
  v5 = *(uint16_t *)(addr + 0x1A);
  v29 = v4;
  LOBYTE(v4) = *(uint8_t *)(addr + 8);
  v28 = v5;
  v6 = *(uint16_t *)(addr + 0x16);
  v17 = v4;
  v13 = v4;
  v9 = v4;
  LOBYTE(v4) = *(uint8_t *)(addr + 9);
  v26 = v6;
  v18 = v4;
  v14 = v4;
  v10 = v4;
  v7 = *(uint8_t *)(addr + 0xB);
  v19 = *(uint8_t *)(addr + 0xA);
  v15 = v19;
  v11 = v19;
  v20 = v7;
  v16 = v7;
  v12 = v7;
  make_lg3((uint32_t)addra);
}

//======================================================================
// make_lf4
// FO: 0x0024C6D0 | RVA: 0x0024D2D0 | VA: 0x0064D2D0 | address: VERIFIED
// 1.1.0 FO: 0x0024C800 | RVA: 0x0024D400 | VA: 0x0064D400 | code: same
// called by: nobody found
//======================================================================
void make_lf4(uint32_t addr)
{
  int16_t v1;
  int16_t v2;
  int16_t v3;
  int16_t v4;
  int16_t v5;
  int16_t v6;
  int16_t v7;
  int16_t v8;
  int16_t v9;
  uint32_t addra[2];
  char v11;
  char v12;
  char v13;
  char v14;
  char v15;
  char v16;
  char v17;
  char v18;
  char v19;
  char v20;
  char v21;
  char v22;
  char v23;
  char v24;
  char v25;
  char v26;
  int16_t v27;
  int16_t v28;
  int16_t v29;
  int16_t v30;
  int16_t v31;
  int16_t v32;
  int16_t v33;
  int16_t v34;
  int16_t v35;
  int16_t v36;
  int16_t v37;
  int16_t v38;

  v1 = *(uint16_t *)(addr + 0xE);
  v27 = *(uint16_t *)(addr + 0xC);
  v35 = *(uint16_t *)(addr + 0x1C);
  v30 = *(uint16_t *)(addr + 0x12);
  v2 = *(uint16_t *)(addr + 0x14);
  v28 = v1;
  v3 = *(uint16_t *)(addr + 0x10);
  v31 = v2;
  v4 = *(uint16_t *)(addr + 0x20);
  v29 = v3;
  v5 = *(uint16_t *)(addr + 0x1E);
  v37 = v4;
  v6 = *(uint16_t *)(addr + 0x1A);
  v36 = v5;
  v7 = *(uint16_t *)(addr + 0x16);
  v34 = v6;
  LOBYTE(v6) = *(uint8_t *)(addr + 8);
  v32 = v7;
  v8 = *(uint16_t *)(addr + 0x18);
  v23 = v6;
  v19 = v6;
  v15 = v6;
  v11 = v6;
  LOBYTE(v6) = *(uint8_t *)(addr + 9);
  v33 = v8;
  v9 = *(uint16_t *)(addr + 0x22);
  v24 = v6;
  v20 = v6;
  v16 = v6;
  v12 = v6;
  LOBYTE(v6) = *(uint8_t *)(addr + 0xA);
  v26 = *(uint8_t *)(addr + 0xB);
  v22 = v26;
  v18 = v26;
  v14 = v26;
  v38 = v9;
  v25 = v6;
  v21 = v6;
  v17 = v6;
  v13 = v6;
  make_lg4((uint32_t)addra);
}

//======================================================================
// DrawOTag
// FO: 0x0024C7D0 | RVA: 0x0024D3D0 | VA: 0x0064D3D0 | address: VERIFIED
// 1.1.0 FO: 0x0024C900 | RVA: 0x0024D500 | VA: 0x0064D500 | code: same
// called by: WinMain
//======================================================================
void DrawOTag(uint32_t *pOt)
{
  uint32_t *v1;
  uint32_t v2;
  float m[4][4];
  float mtx2[3][4];

  v1 = pOt;
  C_MTXOrtho(m, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(mtx2);
  GXLoadPosMtxImm(mtx2, 0);
  GXSetCurrentMtx(0);
  GXSetBlendMode(GX_BM_NONE, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
  GXSetCullMode((GXCullMode)0);
  v2 = *pOt;
  if ( *pOt != 0xFFFFFFFF )
  {
    do
    {
      if ( (v2 & 1) == 0 )
        tbl_321[*(uint32_t *)(v2 + 4) & 0x1F](v2);
      v1 = (uint32_t *)(*v1 & 0xFFFFFFFE);
      v2 = *v1;
    }
    while ( *v1 != 0xFFFFFFFF );
  }
}

//======================================================================
// sub_24D4D0
// FO: 0x0024C8D0 | RVA: 0x0024D4D0 | VA: 0x0064D4D0 | address: VERIFIED
// 1.1.0 FO: 0x0024CA00 | RVA: 0x0024D600 | VA: 0x0064D600 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_24D4D0(uint8_t *this)
{
  return this[0x51] & 3;
}

//======================================================================
// get_dword_this_150_24D610
// FO: 0x0024C8E0 | RVA: 0x0024D4E0 | VA: 0x0064D4E0 | address: VERIFIED
// 1.1.0 FO: 0x0024CA10 | RVA: 0x0024D610 | VA: 0x0064D610 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_150_24D610(uint32_t *this)
{
  return *(this + 0x54);
}

