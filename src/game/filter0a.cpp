// game/filter0a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x00236AB0 .. 0x006FCCB0

#include "bio4.h"

// ---- Globals used only by this file ----
float level_tbl2[8] = // EXE VA 0x00B1AB78 (1.1.0: 0x00B1C950) VERIFIED
{
  0.0020000001,
  0.0040000002,
  0.0020000001,
  0.0040000002,
  0.0080000004,
  0.016000001,
  0.0080000004,
  0.016000001
};
u8 vfilter_738 = 32u; // idb | EXE VA 0x00C055A0 (1.1.0: 0x00C065A0) LIKELY
int FocusLevel_748 = 7; // weak | EXE VA 0x00C055AC (1.1.0: 0x00C065AC) VERIFIED
int nFeedLp_753 = 2; // weak | EXE VA 0x00C055B0 (1.1.0: 0x00C065B0) VERIFIED
float flt_8065B8 = 1.5707964; // weak | EXE VA 0x00C055B8 (1.1.0: 0x00C065B8) VERIFIED
int filter0a_shader_num; // idb | EXE VA 0x00C55C14 (1.1.0: 0x00C59494) LIKELY
void *filter0a_buff; // idb | EXE VA 0x00C55C1C (1.1.0: 0x00C5949C) LIKELY
float flt_8594A0; // weak | EXE VA 0x00C55C20 (1.1.0: 0x00C594A0) VERIFIED
float ppy_752; // weak | EXE VA 0x00C55C28 (1.1.0: 0x00C594A8) VERIFIED
float ppx_751; // weak | EXE VA 0x00C55C2C (1.1.0: 0x00C594AC) VERIFIED
float y_old_750; // weak | EXE VA 0x00C55C30 (1.1.0: 0x00C594B0) VERIFIED
float x_old_749; // weak | EXE VA 0x00C55C34 (1.1.0: 0x00C594B4) VERIFIED

//======================================================================
// filter0a_mask_tex
// FO: 0x00236AB0 | RVA: 0x002376B0 | VA: 0x006376B0 | address: VERIFIED
// 1.1.0 FO: 0x00236BE0 | RVA: 0x002377E0 | VA: 0x006377E0 | code: same
// called by: Filter0aGXDraw
//======================================================================
void __cdecl filter0a_mask_tex()
{
  TEX_WK *TexWk; // eax
  TEXPalette *Tpl_addr_48; // eax
  TEXDescriptor *v2; // esi
  TEXHeader *textureHeader; // eax
  GXTexFmt format_4; // ecx
  GXTexObj v5; // [esp+0h] [ebp-60h] BYREF
  GXTlutObj tlut_obj; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  if ( filter0a_mask_flag )
  {
    TexWk = IdGetTexWk(filter0a_mask_id, 1);
    if ( TexWk )
    {
      Tpl_addr_48 = (TEXPalette *)TexWk->Tpl_addr_48;
      filter0a_shader_num = 0x1F;
      v2 = TEXGet(Tpl_addr_48, 0);
      textureHeader = v2->textureHeader;
      format_4 = v2->textureHeader->format_4;
      if ( format_4 == 8 || format_4 == 9 )
      {
        GXInitTexObjCI(
          &v5,
          textureHeader->imgdata_8,
          textureHeader->w_2,
          textureHeader->h_0,
          format_4,
          (GXTexWrapMode)0,
          (GXTexWrapMode)0,
          0,
          1u);
        GXInitTlutObj_nullsub(&tlut_obj, v2->CLUTHeader->data, v2->CLUTHeader->format, v2->CLUTHeader->numEntries);
        GXLoadTlut_nullsub(&tlut_obj, 1u);
      }
      else
      {
        GXInitTexObj_0(
          &v5,
          textureHeader->imgdata_8,
          textureHeader->w_2,
          textureHeader->h_0,
          format_4,
          (GXTexWrapMode)0,
          (GXTexWrapMode)0,
          0);
      }
      GXLoadTexObj(&v5, (GXTexMapID)1);
      PSMTXIdentity(m);
      GXLoadTexMtxImm(m[0], 0x21u, (GXTexMtxType)1);
      GXSetTexCoordGen2((GXTexCoordID)1, (GXTexGenType)1, (GXTexGenSrc)4, 0x21u);
      GXSetNumTevStages(2u);
      GXSetNumTexGens(2u);
      GXSetTevOrder((GXTevStageID)1, (GXTexCoordID)1, (GXTexMapID)1, (GXChannelID)4);
      GXSetTevColorIn_nullsub(
        (GXTevStageID)1,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0);
      GXSetTevColorOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub((GXTevStageID)1, (GXTevAlphaArg)4, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
      GXSetTevAlphaOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    }
  }
}

//======================================================================
// Filter0aInit
// FO: 0x00236C80 | RVA: 0x00237880 | VA: 0x00637880 | address: VERIFIED
// 1.1.0 FO: 0x00236DB0 | RVA: 0x002379B0 | VA: 0x006379B0 | code: same
// called by: FilterInit
//======================================================================
void __cdecl Filter0aInit()
{
  filter0a_buff = 0;
  use_filter0a = 0;
  filter0a_mask_flag = 0;
  filter0a_mask_id = 0;
}

//======================================================================
// Filter0aRoomInit
// FO: 0x00236CA0 | RVA: 0x002378A0 | VA: 0x006378A0 | address: VERIFIED
// 1.1.0 FO: 0x00236DD0 | RVA: 0x002379D0 | VA: 0x006379D0 | code: same
// called by: FilterRoomInit
//======================================================================
void __cdecl Filter0aRoomInit()
{
  filter0a_buff = 0;
  use_filter0a = 0;
  filter0a_mask_flag = 0;
  filter0a_mask_id = 0;
}

//======================================================================
// Filter0aGetEFB
// FO: 0x00236CC0 | RVA: 0x002378C0 | VA: 0x006378C0 | address: VERIFIED
// 1.1.0 FO: 0x00236DF0 | RVA: 0x002379F0 | VA: 0x006379F0 | code: same
// called by: Filter0aDrawBuffer
//======================================================================
void __cdecl Filter0aGetEFB(unsigned int a1, unsigned int a2)
{
  GXSetCopyFilter_nullsub(0, Rmode.sample_pattern, 0, &vfilter_738);
  GXSetTexCopySrc(0, 0, (unsigned int)(__int64)Screen.width / a1, (unsigned int)(__int64)Screen.height / a1);
  GXSetTexCopyDst(
    ((unsigned int)(__int64)Screen.width >> 1) / a2,
    ((unsigned int)(__int64)Screen.height >> 1) / a2,
    (GXTexFmt)6,
    1);
  j_j_GXCopyTex(filter0a_buff, 0, 0);
  GXSetCopyFilter_nullsub(Rmode.aa, Rmode.sample_pattern, 1u, Rmode.vfilter);
  GXPixModeSync_nullsub();
  GXInvalidateTexAll_nullsub();
}

//======================================================================
// Filter0aGXDraw
// FO: 0x00236E10 | RVA: 0x00237A10 | VA: 0x00637A10 | address: VERIFIED
// 1.1.0 FO: 0x00236F40 | RVA: 0x00237B40 | VA: 0x00637B40 | code: same
// called by: Filter0aDrawBuffer
//======================================================================
void __cdecl Filter0aGXDraw(float a1, float a2, float z, float a4, float a5, float a6, float a7, int a8)
{
  unsigned int v8; // ecx
  u8 v9; // si
  float v10; // [esp+Ch] [ebp-88h]
  float ya; // [esp+Ch] [ebp-88h]
  float x; // [esp+1Ch] [ebp-78h]
  float v13; // [esp+20h] [ebp-74h]
  float y; // [esp+28h] [ebp-6Ch]
  float v15; // [esp+28h] [ebp-6Ch]
  f32 v16; // [esp+28h] [ebp-6Ch]
  float v17; // [esp+28h] [ebp-6Ch]
  f32 v18; // [esp+30h] [ebp-64h]
  float v19; // [esp+30h] [ebp-64h]
  float v20; // [esp+30h] [ebp-64h]
  f32 v21; // [esp+30h] [ebp-64h]
  float a_4a; // [esp+38h] [ebp-5Ch]
  float a_4; // [esp+38h] [ebp-5Ch]
  f32 a_4b; // [esp+38h] [ebp-5Ch]
  GXTexObj obj; // [esp+40h] [ebp-54h] BYREF
  float m[3][4]; // [esp+60h] [ebp-34h] BYREF

  j_j_GXInitTexObj(
    &obj,
    filter0a_buff,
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
  PSMTXIdentity(m);
  GXLoadPosMtxImm(m, 0);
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
  filter0a_shader_num = 0x1E;
  if ( a8 )
    filter0a_mask_tex();
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  a_4a = g_rateHeight * 448.0;
  v13 = 448.0 * (a_4a - (double)(unsigned int)dwBackBufferHeight) / (a_4a + a_4a);
  a_4 = (double)(unsigned int)(__int64)Screen.height / a7 + a2 - 56.0;
  if ( a_4 <= 55.99 || a_4 >= 56.01 )
  {
    GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
    y = a2 + 0.0 + v13;
    x = a1 + 0.0;
    GXPosition3f32(x, y, z);
    v9 = (int)a6;
    GXColor4u8(0xFFu, 0xFFu, 0xFFu, v9);
    v18 = a5 + 0.0;
    a_4b = a4 + 0.0;
    GXTexCoord2f32(a_4b, v18);
    v10 = y;
    v15 = (double)(unsigned int)(__int64)Screen.width / a7 + a1;
    GXPosition3f32(v15, v10, z);
    GXColor4u8(0xFFu, 0xFFu, 0xFFu, v9);
    v16 = a4 + 1.0;
    GXTexCoord2f32(v16, v18);
    v19 = (double)(unsigned int)(__int64)Screen.height / a7 + a2 - v13;
    ya = v19;
    v20 = (double)(unsigned int)(__int64)Screen.width / a7 + a1;
    GXPosition3f32(v20, ya, z);
    GXColor4u8(0xFFu, 0xFFu, 0xFFu, v9);
    v21 = a5 + 1.0;
    GXTexCoord2f32(v16, v21);
    v17 = (double)(unsigned int)(__int64)Screen.height / a7 + a2 - v13;
    GXPosition3f32(x, v17, z);
    GXColor4u8(0xFFu, 0xFFu, 0xFFu, v9);
    GXTexCoord2f32(a_4b, v21);
    GXEnd(filter0a_shader_num);
  }
}
// 237BA7: variable 'v8' is possibly undefined
// CBDD3C: using guessed type float g_rateHeight;
// CEDA98: using guessed type int dwBackBufferHeight;

//======================================================================
// Filter0aDrawBuffer
// FO: 0x00237440 | RVA: 0x00238040 | VA: 0x00638040 | address: VERIFIED
// 1.1.0 FO: 0x00237570 | RVA: 0x00238170 | VA: 0x00638170 | code: same
// called by: Filter0aRender
//======================================================================
void __cdecl Filter0aDrawBuffer()
{
  unsigned int v0; // ebx
  int v1; // eax
  int v2; // edi
  int i; // esi
  double v4; // st7
  float b; // [esp+14h] [ebp-6Ch]
  float r; // [esp+1Ch] [ebp-64h]
  float ra; // [esp+1Ch] [ebp-64h]
  float v8; // [esp+30h] [ebp-50h]
  float v9; // [esp+34h] [ebp-4Ch]
  float v10; // [esp+38h] [ebp-48h]
  float m[4][4]; // [esp+3Ch] [ebp-44h] BYREF

  SetNoScissor();
  GXSetAlphaCompare((GXCompare)7, 0, (GXAlphaOp)1, (GXCompare)7, 0);
  GXSetColorUpdate(1);
  GXSetAlphaUpdate(0);
  GXSetCullMode((GXCullMode)0);
  b = (float)(unsigned int)(__int64)Screen.height;
  r = (float)(unsigned int)(__int64)Screen.width;
  C_MTXOrtho(m, 0.0, b, 0.0, r, 0.0, -65536.0);
  GXSetProjection(m, (GXProjectionType)1);
  v9 = 0.0;
  v10 = 0.0;
  GXSetZMode(0, (GXCompare)6, 0);
  Filter0aGetEFB(1u, 1u);
  Filter0aGXDraw(0.0, 0.0, 65530.0, 0.0, 0.0, 255.0, 4.0, 0);
  v0 = 0;
  if ( nFeedLp_753 )
  {
    v1 = FocusLevel_748;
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
      for ( i = 0; i < v2; ++i )
      {
        Filter0aGetEFB(4u, 4u);
        v8 = level_tbl2[i];
        switch ( i )
        {
          case 0:
          case 4:
            v9 = x_old_749 - v8;
            v4 = y_old_750;
            goto LABEL_17;
          case 1:
          case 5:
            v9 = x_old_749 + v8;
            v4 = y_old_750;
            goto LABEL_17;
          case 2:
          case 6:
            v9 = x_old_749;
            v4 = y_old_750 - v8;
            goto LABEL_17;
          case 3:
          case 7:
            v9 = x_old_749;
            v4 = y_old_750 + v8;
LABEL_17:
            v10 = v4;
            break;
          default:
            break;
        }
        v9 = ppx_751 + v9;
        v10 = ppy_752 + v10;
        Filter0aGXDraw(0.0, 0.0, 65530.0, v9, v10, 128.0, 4.0, 0);
      }
      v1 = FocusLevel_748;
      ++v0;
    }
    while ( v0 < nFeedLp_753 );
  }
  Filter0aGetEFB(1u, 1u);
  SetScissorState();
  ra = (float)filter0a_mask_alpha;
  Filter0aGXDraw(0.0, 0.0, 65530.0, v9, v10, ra, 1.0, 1);
  GXSetZMode(1, (GXCompare)3, 1);
  GXSetAlphaUpdate(1);
}
// 2382F5: conditional instruction was optimized away because edi.4 is in (1..8)
// 8065AC: using guessed type int FocusLevel_748;
// 8065B0: using guessed type int nFeedLp_753;
// 8594A8: using guessed type float ppy_752;
// 8594AC: using guessed type float ppx_751;
// 8594B0: using guessed type float y_old_750;
// 8594B4: using guessed type float x_old_749;

//======================================================================
// Filter0aRender
// FO: 0x00237850 | RVA: 0x00238450 | VA: 0x00638450 | address: VERIFIED
// 1.1.0 FO: 0x00237980 | RVA: 0x00238580 | VA: 0x00638580 | code: same
// address taken by: Filter0aTrans
//======================================================================
void __cdecl Filter0aRender(void *param)
{
  void *DrawTmpBufAddr; // eax

  DrawTmpBufAddr = (void *)GetDrawTmpBufAddr(0xD);
  filter0a_buff = DrawTmpBufAddr;
  if ( DrawTmpBufAddr )
  {
    DCInvalidateRange_nullsub(DrawTmpBufAddr, 8);
    GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
    Filter0aDrawBuffer();
    cLightMgr::setFog(&LightMgr);
  }
}
// 663B: using guessed type int __cdecl j_DCInvalidateRange_nullsub(_DWORD, _DWORD);

//======================================================================
// Filter0aTrans
// FO: 0x002378E0 | RVA: 0x002384E0 | VA: 0x006384E0 | address: VERIFIED
// 1.1.0 FO: 0x00237A10 | RVA: 0x00238610 | VA: 0x00638610 | code: same
// called by: FilterTrans
//======================================================================
void __cdecl Filter0aTrans()
{
  if ( use_filter0a && (pG->Flags_STATUS_1_5020[0] & STA_THERMO_GRAPH) == 0 )
  {
    if ( Render_checkBlurPermission() )
      AddOtDirect(OT_TYPE_SCREEN, (void *)0xCDCDCDCD, Filter0aRender, 7u, 0x400u, 0.0, 0);
  }
}

//======================================================================
// dynInit_flt_8594A0_plusPi_6FD8B0
// FO: 0x006FCCB0 | RVA: 0x006FD8B0 | VA: 0x00AFD8B0 | address: VERIFIED
// 1.1.0 FO: 0x006FE000 | RVA: 0x006FEC00 | VA: 0x00AFEC00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8594A0_plusPi_6FD8B0()
{
  flt_8594A0 = flt_8065B8 + 3.141592741012573;
}
// 8065B8: using guessed type float flt_8065B8;
// 8594A0: using guessed type float flt_8594A0;

