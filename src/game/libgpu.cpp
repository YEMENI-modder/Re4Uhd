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
void __cdecl AddPrim(uint32_t *pOt, uint32_t *pWk)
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
void __cdecl DelPrim(uint32_t *pOt, uint32_t *pWk)
{
  uint32_t *v2; // ecx
  uint32_t v3; // eax

  v2 = pOt;
  if ( *pOt != 0xFFFFFFFF )
  {
    while ( 1 )
    {
      v3 = *v2;
      if ( (*v2 & 1) == 0 && (uint32_t *)v3 == pWk )
        break;
      v2 = (uint32_t *)(v3 & 0xFFFFFFFE);
      if ( *(_DWORD *)(v3 & 0xFFFFFFFE) == 0xFFFFFFFF )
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
void __cdecl ClearOTagR(uint32_t *pOt, int n)
{
  uint32_t *v2; // eax
  int v3; // ecx

  v2 = pOt;
  v3 = n - 1;
  *pOt = 0xFFFFFFFF;
  if ( n - 1 > 0 )
  {
    do
    {
      v2[1] = (unsigned int)v2 | 1;
      ++v2;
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
void __cdecl make_g3(uint32_t addr)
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
  GXPosition3s16(*(_WORD *)(addr + 0x14), *(_WORD *)(addr + 0x16), *(_WORD *)(addr + 0x20));
  GXColor4u8(*(_BYTE *)(addr + 8), *(_BYTE *)(addr + 9), *(_BYTE *)(addr + 0xA), 0xFFu);
  GXPosition3s16(*(_WORD *)(addr + 0x18), *(_WORD *)(addr + 0x1A), *(_WORD *)(addr + 0x22));
  GXColor4u8(*(_BYTE *)(addr + 0xC), *(_BYTE *)(addr + 0xD), *(_BYTE *)(addr + 0xE), 0xFFu);
  GXPosition3s16(*(_WORD *)(addr + 0x1C), *(_WORD *)(addr + 0x1E), *(_WORD *)(addr + 0x24));
  GXColor4u8(*(_BYTE *)(addr + 0x10), *(_BYTE *)(addr + 0x11), *(_BYTE *)(addr + 0x12), 0xFFu);
  GXEnd(0x2B);
}

//======================================================================
// make_g4
// FO: 0x0024BBC0 | RVA: 0x0024C7C0 | VA: 0x0064C7C0 | address: VERIFIED
// 1.1.0 FO: 0x0024BCF0 | RVA: 0x0024C8F0 | VA: 0x0064C8F0 | code: same
// called by: make_f4, make_tile
//======================================================================
void __cdecl make_g4(uint32_t addr)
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
  GXPosition3s16(*(_WORD *)(addr + 0x18), *(_WORD *)(addr + 0x1A), *(_WORD *)(addr + 0x28));
  GXColor4u8(*(_BYTE *)(addr + 8), *(_BYTE *)(addr + 9), *(_BYTE *)(addr + 0xA), 0xFFu);
  GXPosition3s16(*(_WORD *)(addr + 0x1C), *(_WORD *)(addr + 0x1E), *(_WORD *)(addr + 0x2A));
  GXColor4u8(*(_BYTE *)(addr + 0xC), *(_BYTE *)(addr + 0xD), *(_BYTE *)(addr + 0xE), 0xFFu);
  GXPosition3s16(*(_WORD *)(addr + 0x20), *(_WORD *)(addr + 0x22), *(_WORD *)(addr + 0x2C));
  GXColor4u8(*(_BYTE *)(addr + 0x10), *(_BYTE *)(addr + 0x11), *(_BYTE *)(addr + 0x12), 0xFFu);
  GXPosition3s16(*(_WORD *)(addr + 0x24), *(_WORD *)(addr + 0x26), *(_WORD *)(addr + 0x2E));
  GXColor4u8(*(_BYTE *)(addr + 0x14), *(_BYTE *)(addr + 0x15), *(_BYTE *)(addr + 0x16), 0xFFu);
  GXEnd(0x2B);
}

//======================================================================
// make_f3
// FO: 0x0024BDA0 | RVA: 0x0024C9A0 | VA: 0x0064C9A0 | address: VERIFIED
// 1.1.0 FO: 0x0024BED0 | RVA: 0x0024CAD0 | VA: 0x0064CAD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl make_f3(uint32_t addr)
{
  __int16 v1; // dx
  __int16 v2; // cx
  __int16 v3; // dx
  __int16 v4; // cx
  __int16 v5; // dx
  __int16 v6; // dx
  char v7; // al
  uint32_t addra[2]; // [esp+0h] [ebp-44h] BYREF
  char v9; // [esp+8h] [ebp-3Ch]
  char v10; // [esp+9h] [ebp-3Bh]
  char v11; // [esp+Ah] [ebp-3Ah]
  char v12; // [esp+Bh] [ebp-39h]
  char v13; // [esp+Ch] [ebp-38h]
  char v14; // [esp+Dh] [ebp-37h]
  char v15; // [esp+Eh] [ebp-36h]
  char v16; // [esp+Fh] [ebp-35h]
  char v17; // [esp+10h] [ebp-34h]
  char v18; // [esp+11h] [ebp-33h]
  char v19; // [esp+12h] [ebp-32h]
  char v20; // [esp+13h] [ebp-31h]
  __int16 v21; // [esp+14h] [ebp-30h]
  __int16 v22; // [esp+16h] [ebp-2Eh]
  __int16 v23; // [esp+18h] [ebp-2Ch]
  __int16 v24; // [esp+1Ah] [ebp-2Ah]
  __int16 v25; // [esp+1Ch] [ebp-28h]
  __int16 v26; // [esp+1Eh] [ebp-26h]
  __int16 v27; // [esp+20h] [ebp-24h]
  __int16 v28; // [esp+22h] [ebp-22h]
  __int16 v29; // [esp+24h] [ebp-20h]

  v1 = *(_WORD *)(addr + 0xE);
  v21 = *(_WORD *)(addr + 0xC);
  v27 = *(_WORD *)(addr + 0x18);
  v24 = *(_WORD *)(addr + 0x12);
  v2 = *(_WORD *)(addr + 0x14);
  v22 = v1;
  v3 = *(_WORD *)(addr + 0x10);
  v25 = v2;
  v4 = *(_WORD *)(addr + 0x1C);
  v23 = v3;
  v5 = *(_WORD *)(addr + 0x1A);
  v29 = v4;
  LOBYTE(v4) = *(_BYTE *)(addr + 8);
  v28 = v5;
  v6 = *(_WORD *)(addr + 0x16);
  v17 = v4;
  v13 = v4;
  v9 = v4;
  LOBYTE(v4) = *(_BYTE *)(addr + 9);
  v26 = v6;
  v18 = v4;
  v14 = v4;
  v10 = v4;
  v7 = *(_BYTE *)(addr + 0xB);
  v19 = *(_BYTE *)(addr + 0xA);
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
void __cdecl make_f4(uint32_t addr)
{
  __int16 v1; // dx
  __int16 v2; // cx
  __int16 v3; // dx
  __int16 v4; // cx
  __int16 v5; // dx
  __int16 v6; // cx
  __int16 v7; // dx
  __int16 v8; // dx
  __int16 v9; // dx
  uint32_t addra[2]; // [esp+0h] [ebp-44h] BYREF
  char v11; // [esp+8h] [ebp-3Ch]
  char v12; // [esp+9h] [ebp-3Bh]
  char v13; // [esp+Ah] [ebp-3Ah]
  char v14; // [esp+Bh] [ebp-39h]
  char v15; // [esp+Ch] [ebp-38h]
  char v16; // [esp+Dh] [ebp-37h]
  char v17; // [esp+Eh] [ebp-36h]
  char v18; // [esp+Fh] [ebp-35h]
  char v19; // [esp+10h] [ebp-34h]
  char v20; // [esp+11h] [ebp-33h]
  char v21; // [esp+12h] [ebp-32h]
  char v22; // [esp+13h] [ebp-31h]
  char v23; // [esp+14h] [ebp-30h]
  char v24; // [esp+15h] [ebp-2Fh]
  char v25; // [esp+16h] [ebp-2Eh]
  char v26; // [esp+17h] [ebp-2Dh]
  __int16 v27; // [esp+18h] [ebp-2Ch]
  __int16 v28; // [esp+1Ah] [ebp-2Ah]
  __int16 v29; // [esp+1Ch] [ebp-28h]
  __int16 v30; // [esp+1Eh] [ebp-26h]
  __int16 v31; // [esp+20h] [ebp-24h]
  __int16 v32; // [esp+22h] [ebp-22h]
  __int16 v33; // [esp+24h] [ebp-20h]
  __int16 v34; // [esp+26h] [ebp-1Eh]
  __int16 v35; // [esp+28h] [ebp-1Ch]
  __int16 v36; // [esp+2Ah] [ebp-1Ah]
  __int16 v37; // [esp+2Ch] [ebp-18h]
  __int16 v38; // [esp+2Eh] [ebp-16h]

  v1 = *(_WORD *)(addr + 0xE);
  v27 = *(_WORD *)(addr + 0xC);
  v35 = *(_WORD *)(addr + 0x1C);
  v30 = *(_WORD *)(addr + 0x12);
  v2 = *(_WORD *)(addr + 0x14);
  v28 = v1;
  v3 = *(_WORD *)(addr + 0x10);
  v31 = v2;
  v4 = *(_WORD *)(addr + 0x20);
  v29 = v3;
  v5 = *(_WORD *)(addr + 0x1E);
  v37 = v4;
  v6 = *(_WORD *)(addr + 0x1A);
  v36 = v5;
  v7 = *(_WORD *)(addr + 0x16);
  v34 = v6;
  LOBYTE(v6) = *(_BYTE *)(addr + 8);
  v32 = v7;
  v8 = *(_WORD *)(addr + 0x18);
  v23 = v6;
  v19 = v6;
  v15 = v6;
  v11 = v6;
  LOBYTE(v6) = *(_BYTE *)(addr + 9);
  v33 = v8;
  v9 = *(_WORD *)(addr + 0x22);
  v24 = v6;
  v20 = v6;
  v16 = v6;
  v12 = v6;
  LOBYTE(v6) = *(_BYTE *)(addr + 0xA);
  v26 = *(_BYTE *)(addr + 0xB);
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
void __cdecl make_tile(uint32_t addr)
{
  __int16 v1; // dx
  char v2; // cl
  uint32_t addra[2]; // [esp+0h] [ebp-44h] BYREF
  char v4; // [esp+8h] [ebp-3Ch]
  char v5; // [esp+9h] [ebp-3Bh]
  char v6; // [esp+Ah] [ebp-3Ah]
  char v7; // [esp+Bh] [ebp-39h]
  char v8; // [esp+Ch] [ebp-38h]
  char v9; // [esp+Dh] [ebp-37h]
  char v10; // [esp+Eh] [ebp-36h]
  char v11; // [esp+Fh] [ebp-35h]
  char v12; // [esp+10h] [ebp-34h]
  char v13; // [esp+11h] [ebp-33h]
  char v14; // [esp+12h] [ebp-32h]
  char v15; // [esp+13h] [ebp-31h]
  char v16; // [esp+14h] [ebp-30h]
  char v17; // [esp+15h] [ebp-2Fh]
  char v18; // [esp+16h] [ebp-2Eh]
  char v19; // [esp+17h] [ebp-2Dh]
  __int16 v20; // [esp+18h] [ebp-2Ch]
  __int16 v21; // [esp+1Ah] [ebp-2Ah]
  __int16 v22; // [esp+1Ch] [ebp-28h]
  __int16 v23; // [esp+1Eh] [ebp-26h]
  __int16 v24; // [esp+20h] [ebp-24h]
  __int16 v25; // [esp+22h] [ebp-22h]
  __int16 v26; // [esp+24h] [ebp-20h]
  __int16 v27; // [esp+26h] [ebp-1Eh]
  __int16 v28; // [esp+28h] [ebp-1Ch]
  __int16 v29; // [esp+2Ah] [ebp-1Ah]
  __int16 v30; // [esp+2Ch] [ebp-18h]
  __int16 v31; // [esp+2Eh] [ebp-16h]

  v24 = *(_WORD *)(addr + 0xC);
  v20 = v24;
  v1 = *(_WORD *)(addr + 0xE);
  v26 = v24 + *(_WORD *)(addr + 0x10);
  v22 = v26;
  v23 = v1;
  v21 = v1;
  v27 = v1 + *(_WORD *)(addr + 0x12);
  v25 = v27;
  v31 = *(_WORD *)(addr + 0x14);
  v30 = v31;
  v29 = v31;
  v28 = v31;
  v16 = *(_BYTE *)(addr + 8);
  v12 = v16;
  v8 = v16;
  v4 = v16;
  v17 = *(_BYTE *)(addr + 9);
  v13 = v17;
  v9 = v17;
  v5 = v17;
  v2 = *(_BYTE *)(addr + 0xA);
  v19 = *(_BYTE *)(addr + 0xB);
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
void __cdecl make_lg2(uint32_t addr)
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
  GXPosition3s16(*(_WORD *)(addr + 0x10), *(_WORD *)(addr + 0x12), *(_WORD *)(addr + 0x18));
  GXColor4u8(*(_BYTE *)(addr + 8), *(_BYTE *)(addr + 9), *(_BYTE *)(addr + 0xA), 0xFFu);
  GXPosition3s16(*(_WORD *)(addr + 0x14), *(_WORD *)(addr + 0x16), *(_WORD *)(addr + 0x1A));
  GXColor4u8(*(_BYTE *)(addr + 0xC), *(_BYTE *)(addr + 0xD), *(_BYTE *)(addr + 0xE), 0xFFu);
  GXEnd(0x2B);
}

//======================================================================
// make_lg3
// FO: 0x0024C1D0 | RVA: 0x0024CDD0 | VA: 0x0064CDD0 | address: VERIFIED
// 1.1.0 FO: 0x0024C300 | RVA: 0x0024CF00 | VA: 0x0064CF00 | code: same
// called by: make_lf3
//======================================================================
void __cdecl make_lg3(uint32_t addr)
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
  GXPosition3s16(*(_WORD *)(addr + 0x14), *(_WORD *)(addr + 0x16), *(_WORD *)(addr + 0x20));
  GXColor4u8(*(_BYTE *)(addr + 8), *(_BYTE *)(addr + 9), *(_BYTE *)(addr + 0xA), 0xFFu);
  GXPosition3s16(*(_WORD *)(addr + 0x18), *(_WORD *)(addr + 0x1A), *(_WORD *)(addr + 0x22));
  GXColor4u8(*(_BYTE *)(addr + 0xC), *(_BYTE *)(addr + 0xD), *(_BYTE *)(addr + 0xE), 0xFFu);
  GXPosition3s16(*(_WORD *)(addr + 0x1C), *(_WORD *)(addr + 0x1E), *(_WORD *)(addr + 0x24));
  GXColor4u8(*(_BYTE *)(addr + 0x10), *(_BYTE *)(addr + 0x11), *(_BYTE *)(addr + 0x12), 0xFFu);
  GXEnd(0x2B);
}

//======================================================================
// make_lg4
// FO: 0x0024C370 | RVA: 0x0024CF70 | VA: 0x0064CF70 | address: VERIFIED
// 1.1.0 FO: 0x0024C4A0 | RVA: 0x0024D0A0 | VA: 0x0064D0A0 | code: same
// called by: make_lf4
//======================================================================
void __cdecl make_lg4(uint32_t addr)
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
  GXPosition3s16(*(_WORD *)(addr + 0x18), *(_WORD *)(addr + 0x1A), *(_WORD *)(addr + 0x28));
  GXColor4u8(*(_BYTE *)(addr + 8), *(_BYTE *)(addr + 9), *(_BYTE *)(addr + 0xA), 0xFFu);
  GXPosition3s16(*(_WORD *)(addr + 0x1C), *(_WORD *)(addr + 0x1E), *(_WORD *)(addr + 0x2A));
  GXColor4u8(*(_BYTE *)(addr + 0xC), *(_BYTE *)(addr + 0xD), *(_BYTE *)(addr + 0xE), 0xFFu);
  GXPosition3s16(*(_WORD *)(addr + 0x20), *(_WORD *)(addr + 0x22), *(_WORD *)(addr + 0x2C));
  GXColor4u8(*(_BYTE *)(addr + 0x10), *(_BYTE *)(addr + 0x11), *(_BYTE *)(addr + 0x12), 0xFFu);
  GXPosition3s16(*(_WORD *)(addr + 0x24), *(_WORD *)(addr + 0x26), *(_WORD *)(addr + 0x2E));
  GXColor4u8(*(_BYTE *)(addr + 0x14), *(_BYTE *)(addr + 0x15), *(_BYTE *)(addr + 0x16), 0xFFu);
  GXEnd(0x2B);
}

//======================================================================
// make_lf2
// FO: 0x0024C550 | RVA: 0x0024D150 | VA: 0x0064D150 | address: VERIFIED
// 1.1.0 FO: 0x0024C680 | RVA: 0x0024D280 | VA: 0x0064D280 | code: same
// called by: nobody found
//======================================================================
void __cdecl make_lf2(uint32_t addr)
{
  __int16 v1; // dx
  char v2; // cl
  __int16 v3; // dx
  char v4; // cl
  __int16 v5; // dx
  char v6; // cl
  uint32_t addra[2]; // [esp+0h] [ebp-24h] BYREF
  char v8; // [esp+8h] [ebp-1Ch]
  char v9; // [esp+9h] [ebp-1Bh]
  char v10; // [esp+Ah] [ebp-1Ah]
  char v11; // [esp+Bh] [ebp-19h]
  char v12; // [esp+Ch] [ebp-18h]
  char v13; // [esp+Dh] [ebp-17h]
  char v14; // [esp+Eh] [ebp-16h]
  char v15; // [esp+Fh] [ebp-15h]
  __int16 v16; // [esp+10h] [ebp-14h]
  __int16 v17; // [esp+12h] [ebp-12h]
  __int16 v18; // [esp+14h] [ebp-10h]
  __int16 v19; // [esp+16h] [ebp-Eh]
  __int16 v20; // [esp+18h] [ebp-Ch]
  __int16 v21; // [esp+1Ah] [ebp-Ah]

  v1 = *(_WORD *)(addr + 0xE);
  v16 = *(_WORD *)(addr + 0xC);
  v20 = *(_WORD *)(addr + 0x14);
  v19 = *(_WORD *)(addr + 0x12);
  v2 = *(_BYTE *)(addr + 8);
  v17 = v1;
  v3 = *(_WORD *)(addr + 0x10);
  v12 = v2;
  v8 = v2;
  v4 = *(_BYTE *)(addr + 9);
  v18 = v3;
  v5 = *(_WORD *)(addr + 0x16);
  v13 = v4;
  v9 = v4;
  v6 = *(_BYTE *)(addr + 0xA);
  v15 = *(_BYTE *)(addr + 0xB);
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
void __cdecl make_lf3(uint32_t addr)
{
  __int16 v1; // dx
  __int16 v2; // cx
  __int16 v3; // dx
  __int16 v4; // cx
  __int16 v5; // dx
  __int16 v6; // dx
  char v7; // al
  uint32_t addra[2]; // [esp+0h] [ebp-44h] BYREF
  char v9; // [esp+8h] [ebp-3Ch]
  char v10; // [esp+9h] [ebp-3Bh]
  char v11; // [esp+Ah] [ebp-3Ah]
  char v12; // [esp+Bh] [ebp-39h]
  char v13; // [esp+Ch] [ebp-38h]
  char v14; // [esp+Dh] [ebp-37h]
  char v15; // [esp+Eh] [ebp-36h]
  char v16; // [esp+Fh] [ebp-35h]
  char v17; // [esp+10h] [ebp-34h]
  char v18; // [esp+11h] [ebp-33h]
  char v19; // [esp+12h] [ebp-32h]
  char v20; // [esp+13h] [ebp-31h]
  __int16 v21; // [esp+14h] [ebp-30h]
  __int16 v22; // [esp+16h] [ebp-2Eh]
  __int16 v23; // [esp+18h] [ebp-2Ch]
  __int16 v24; // [esp+1Ah] [ebp-2Ah]
  __int16 v25; // [esp+1Ch] [ebp-28h]
  __int16 v26; // [esp+1Eh] [ebp-26h]
  __int16 v27; // [esp+20h] [ebp-24h]
  __int16 v28; // [esp+22h] [ebp-22h]
  __int16 v29; // [esp+24h] [ebp-20h]

  v1 = *(_WORD *)(addr + 0xE);
  v21 = *(_WORD *)(addr + 0xC);
  v27 = *(_WORD *)(addr + 0x18);
  v24 = *(_WORD *)(addr + 0x12);
  v2 = *(_WORD *)(addr + 0x14);
  v22 = v1;
  v3 = *(_WORD *)(addr + 0x10);
  v25 = v2;
  v4 = *(_WORD *)(addr + 0x1C);
  v23 = v3;
  v5 = *(_WORD *)(addr + 0x1A);
  v29 = v4;
  LOBYTE(v4) = *(_BYTE *)(addr + 8);
  v28 = v5;
  v6 = *(_WORD *)(addr + 0x16);
  v17 = v4;
  v13 = v4;
  v9 = v4;
  LOBYTE(v4) = *(_BYTE *)(addr + 9);
  v26 = v6;
  v18 = v4;
  v14 = v4;
  v10 = v4;
  v7 = *(_BYTE *)(addr + 0xB);
  v19 = *(_BYTE *)(addr + 0xA);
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
void __cdecl make_lf4(uint32_t addr)
{
  __int16 v1; // dx
  __int16 v2; // cx
  __int16 v3; // dx
  __int16 v4; // cx
  __int16 v5; // dx
  __int16 v6; // cx
  __int16 v7; // dx
  __int16 v8; // dx
  __int16 v9; // dx
  uint32_t addra[2]; // [esp+0h] [ebp-44h] BYREF
  char v11; // [esp+8h] [ebp-3Ch]
  char v12; // [esp+9h] [ebp-3Bh]
  char v13; // [esp+Ah] [ebp-3Ah]
  char v14; // [esp+Bh] [ebp-39h]
  char v15; // [esp+Ch] [ebp-38h]
  char v16; // [esp+Dh] [ebp-37h]
  char v17; // [esp+Eh] [ebp-36h]
  char v18; // [esp+Fh] [ebp-35h]
  char v19; // [esp+10h] [ebp-34h]
  char v20; // [esp+11h] [ebp-33h]
  char v21; // [esp+12h] [ebp-32h]
  char v22; // [esp+13h] [ebp-31h]
  char v23; // [esp+14h] [ebp-30h]
  char v24; // [esp+15h] [ebp-2Fh]
  char v25; // [esp+16h] [ebp-2Eh]
  char v26; // [esp+17h] [ebp-2Dh]
  __int16 v27; // [esp+18h] [ebp-2Ch]
  __int16 v28; // [esp+1Ah] [ebp-2Ah]
  __int16 v29; // [esp+1Ch] [ebp-28h]
  __int16 v30; // [esp+1Eh] [ebp-26h]
  __int16 v31; // [esp+20h] [ebp-24h]
  __int16 v32; // [esp+22h] [ebp-22h]
  __int16 v33; // [esp+24h] [ebp-20h]
  __int16 v34; // [esp+26h] [ebp-1Eh]
  __int16 v35; // [esp+28h] [ebp-1Ch]
  __int16 v36; // [esp+2Ah] [ebp-1Ah]
  __int16 v37; // [esp+2Ch] [ebp-18h]
  __int16 v38; // [esp+2Eh] [ebp-16h]

  v1 = *(_WORD *)(addr + 0xE);
  v27 = *(_WORD *)(addr + 0xC);
  v35 = *(_WORD *)(addr + 0x1C);
  v30 = *(_WORD *)(addr + 0x12);
  v2 = *(_WORD *)(addr + 0x14);
  v28 = v1;
  v3 = *(_WORD *)(addr + 0x10);
  v31 = v2;
  v4 = *(_WORD *)(addr + 0x20);
  v29 = v3;
  v5 = *(_WORD *)(addr + 0x1E);
  v37 = v4;
  v6 = *(_WORD *)(addr + 0x1A);
  v36 = v5;
  v7 = *(_WORD *)(addr + 0x16);
  v34 = v6;
  LOBYTE(v6) = *(_BYTE *)(addr + 8);
  v32 = v7;
  v8 = *(_WORD *)(addr + 0x18);
  v23 = v6;
  v19 = v6;
  v15 = v6;
  v11 = v6;
  LOBYTE(v6) = *(_BYTE *)(addr + 9);
  v33 = v8;
  v9 = *(_WORD *)(addr + 0x22);
  v24 = v6;
  v20 = v6;
  v16 = v6;
  v12 = v6;
  LOBYTE(v6) = *(_BYTE *)(addr + 0xA);
  v26 = *(_BYTE *)(addr + 0xB);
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
void __cdecl DrawOTag(uint32_t *pOt)
{
  uint32_t *v1; // esi
  uint32_t v2; // eax
  float m[4][4]; // [esp+1Ch] [ebp-74h] BYREF
  float v4[3][4]; // [esp+5Ch] [ebp-34h] BYREF

  v1 = pOt;
  C_MTXOrtho(m, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(v4);
  GXLoadPosMtxImm(v4, 0);
  GXSetCurrentMtx(0);
  GXSetBlendMode(GX_BM_NONE, GX_BL_ONE, GX_BL_ZERO, GX_LO_CLEAR);
  GXSetCullMode((GXCullMode)0);
  v2 = *pOt;
  if ( *pOt != 0xFFFFFFFF )
  {
    do
    {
      if ( (v2 & 1) == 0 )
        tbl_321[*(_DWORD *)(v2 + 4) & 0x1F](v2);
      v1 = (uint32_t *)(*v1 & 0xFFFFFFFE);
      v2 = *v1;
    }
    while ( *v1 != 0xFFFFFFFF );
  }
}
// 806A5C: using guessed type int (__cdecl *tbl_321[11])(uint32_t addr);

//======================================================================
// sub_24D4D0
// FO: 0x0024C8D0 | RVA: 0x0024D4D0 | VA: 0x0064D4D0 | address: VERIFIED
// 1.1.0 FO: 0x0024CA00 | RVA: 0x0024D600 | VA: 0x0064D600 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_24D4D0(_BYTE *this)
{
  return this[0x51] & 3;                        // 获取偏移0x51的低2位标志
}

//======================================================================
// get_dword_this_150_24D610
// FO: 0x0024C8E0 | RVA: 0x0024D4E0 | VA: 0x0064D4E0 | address: VERIFIED
// 1.1.0 FO: 0x0024CA10 | RVA: 0x0024D610 | VA: 0x0064D610 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_150_24D610(_DWORD *this)
{
  return *(this + 0x54);
}

