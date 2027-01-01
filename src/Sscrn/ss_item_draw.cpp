// Sscrn/ss_item_draw.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x002CD5E0 .. 0x002CDD70

#include "bio4.h"

//======================================================================
// ss_Draw_tpl_local
// FO: 0x002CD5E0 | RVA: 0x002CE1E0 | VA: 0x006CE1E0 | address: VERIFIED
// 1.1.0 FO: 0x002CDD40 | RVA: 0x002CE940 | VA: 0x006CE940 | code: same
// called by: ss_Draw_tpl_trans
// call: void __usercall ss_Draw_tpl_local(TEXPalette *a1@<ecx>, uint32_t a2@<edi>, int16_t x, int16_t y, int16_t w, int16_t h)
//======================================================================
void ss_Draw_tpl_local(TEXPalette *tEXPalette, uint32_t id2, int16_t x, int16_t y, int16_t w, int16_t h)
{
  TEXDescriptor *tEXGetRet;
  u16 **v8;
  TEXHeader *textureHeader;
  GXTexFmt format;
  int *v11;
  int v12;
  GXTexObj texobj;
  GXTlutObj tlut_obj;

  if ( tEXPalette )
  {
    calcTplAddr(tEXPalette);
    tEXGetRet = TEXGet(tEXPalette, id2);
    v8 = (u16 **)tEXGetRet;
    if ( tEXGetRet )
    {
      textureHeader = tEXGetRet->textureHeader;
      if ( *v8 )
      {
        format = textureHeader->format_4;
        if ( format == 8 || format == 9 )
        {
          GXInitTexObjCI(
            &texobj,
            textureHeader->imgdata_8,
            textureHeader->w_2,
            textureHeader->h_0,
            format,
            (GXTexWrapMode)0,
            (GXTexWrapMode)0,
            0,
            0);
          if ( !v8[1] )
            return;
          GXInitTlutObj_nullsub(&tlut_obj, *((void **)v8[1] + 2), *((GXTlutFmt *)v8[1] + 1), *v8[1]);
          GXLoadTlut_nullsub(&tlut_obj, 0);
        }
        else
        {
          GXInitTexObj_0(
            &texobj,
            textureHeader->imgdata_8,
            textureHeader->w_2,
            textureHeader->h_0,
            format,
            (GXTexWrapMode)0,
            (GXTexWrapMode)0,
            0);
        }
        v11 = (int *)*((uint32_t *)*v8 + 2);
        v12 = 0;
        if ( v11 )
          v12 = *v11;
        DrawTexture(&texobj, x, y, 1, w, h, v12);
      }
    }
  }
}

//======================================================================
// ss_Draw_line3d_local
// FO: 0x002CD720 | RVA: 0x002CE320 | VA: 0x006CE320 | address: VERIFIED
// 1.1.0 FO: 0x002CDE80 | RVA: 0x002CEA80 | VA: 0x006CEA80 | code: same
// called by: ss_Draw_line3d_trans
// call: void __usercall ss_Draw_line3d_local( Vec *p0, Vec *p1@<edi>, float (*mat)[4], uint32_t col@<esi>, uint32_t blend@<eax>, int z_mode)
//======================================================================
void ss_Draw_line3d_local(
        Vec *p0,
        Vec *p1,
        float (*mat)[4],
        uint32_t col,
        uint32_t blend,
        int z_mode)
{
  GXBlendFactor y;

  switch ( blend )
  {
    case 0:
      y = GX_BL_ZERO;
      goto LABEL_6;
    case 1:
      GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
      break;
    case 2:
      GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_ONE, GX_LO_CLEAR);
      break;
    case 3:
      y = GX_BL_ONE;
LABEL_6:
      GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, y, GX_LO_CLEAR);
      break;
    default:
      break;
  }
  CameraCurrentProjection();
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(z_mode != 0, (GXCompare)3, 0);
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)1, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  GXSetNumTexGens(0);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXLoadPosMtxImm(mat, 0);
  GXSetCurrentMtx(0);
  GXBegin(GX_LINESTRIP, GX_VTXFMT0, 2u);
  GXPosition3f32(p0->x, p0->y, p0->z);
  GXColor4u8(HIBYTE(col), BYTE2(col), BYTE1(col), col);
  GXPosition3f32(p1->x, p1->y, p1->z);
  GXColor4u8(HIBYTE(col), BYTE2(col), BYTE1(col), col);
  GXEnd(0x33);
}

//======================================================================
// ss_Draw_tile3d_local
// FO: 0x002CD920 | RVA: 0x002CE520 | VA: 0x006CE520 | address: VERIFIED
// 1.1.0 FO: 0x002CE080 | RVA: 0x002CEC80 | VA: 0x006CEC80 | code: same
// called by: ss_Draw_tile3d_trans
// call: void __usercall ss_Draw_tile3d_local( int a1@<eax>, float *a2@<ecx>, int a3@<esi>, float *a4, float *a5, float *a6, float (*mtx)[4], int r)
//======================================================================
void ss_Draw_tile3d_local(
        int a1,
        float *a2,
        int a3,
        float *a4,
        float *a5,
        float *a6,
        float (*mtx)[4],
        int r)
{
  GXBlendFactor y;

  switch ( a1 )
  {
    case 0:
      y = GX_BL_ZERO;
      goto LABEL_6;
    case 1:
      GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
      break;
    case 2:
      GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_ONE, GX_LO_CLEAR);
      break;
    case 3:
      y = GX_BL_ONE;
LABEL_6:
      GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, y, GX_LO_CLEAR);
      break;
    default:
      break;
  }
  CameraCurrentProjection();
  GXSetCullMode((GXCullMode)0);
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)1, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  GXSetZMode(r != 0, (GXCompare)3, 0);
  GXSetNumTexGens(0);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXLoadPosMtxImm(mtx, 0);
  GXSetCurrentMtx(0);
  GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, 4u);
  GXPosition3f32(*a2, a2[1], a2[2]);
  GXColor4u8(HIBYTE(a3), BYTE2(a3), BYTE1(a3), a3);
  GXPosition3f32(*a4, a4[1], a4[2]);
  GXColor4u8(HIBYTE(a3), BYTE2(a3), BYTE1(a3), a3);
  GXPosition3f32(*a5, a5[1], a5[2]);
  GXColor4u8(HIBYTE(a3), BYTE2(a3), BYTE1(a3), a3);
  GXPosition3f32(*a6, a6[1], a6[2]);
  GXColor4u8(HIBYTE(a3), BYTE2(a3), BYTE1(a3), a3);
  GXEnd(0x33);
}

//======================================================================
// ss_Draw_tpl_trans
// FO: 0x002CDB80 | RVA: 0x002CE780 | VA: 0x006CE780 | address: VERIFIED
// 1.1.0 FO: 0x002CE2E0 | RVA: 0x002CEEE0 | VA: 0x006CEEE0 | code: same
// address taken by: ss_Draw_tpl
//======================================================================
void ss_Draw_tpl_trans(void *a1)
{
  ss_Draw_tpl_local(
    *(TEXPalette **)a1,
    *((uint32_t *)a1 + 1),
    *((uint32_t *)a1 + 2),
    *((uint32_t *)a1 + 3),
    *((uint32_t *)a1 + 4),
    *((uint32_t *)a1 + 5));
}

//======================================================================
// ss_Draw_line3d_trans
// FO: 0x002CDBB0 | RVA: 0x002CE7B0 | VA: 0x006CE7B0 | address: VERIFIED
// 1.1.0 FO: 0x002CE310 | RVA: 0x002CEF10 | VA: 0x006CEF10 | code: same
// address taken by: ss_Draw_line3d
//======================================================================
void ss_Draw_line3d_trans(LINE3D_DATA_mb *p1)
{
  GXSetLineWidth_nullimpl(p1->line_width_1C, (GXTexOffset)0);
  ss_Draw_line3d_local(&p1->p0, &p1->p1, pG->Camera_74.v_mat_30, p1->col_18, p1->blend_20, p1->z_mode_24);
  GXSetLineWidth_nullimpl(6u, (GXTexOffset)0);
}

//======================================================================
// ss_Draw_tile3d_trans
// FO: 0x002CDC10 | RVA: 0x002CE810 | VA: 0x006CE810 | address: VERIFIED
// 1.1.0 FO: 0x002CE370 | RVA: 0x002CEF70 | VA: 0x006CEF70 | code: same
// address taken by: ss_Draw_tile3d
//======================================================================
void ss_Draw_tile3d_trans(void *a1)
{
  ss_Draw_tile3d_local(
    *((uint32_t *)a1 + 0xE),
    (float *)a1,
    *((uint32_t *)a1 + 0xC),
    (float *)a1 + 3,
    (float *)a1 + 6,
    (float *)a1 + 9,
    pG->Camera_74.v_mat_30,
    0);
}

//======================================================================
// ss_Draw_tpl
// FO: 0x002CDC50 | RVA: 0x002CE850 | VA: 0x006CE850 | address: VERIFIED
// 1.1.0 FO: 0x002CE3B0 | RVA: 0x002CEFB0 | VA: 0x006CEFB0 | code: same
// called by: MessageDisplay::move
//======================================================================
void ss_Draw_tpl(int a1, int a2, int a3, int argC, int a5, int a6, OT_TYPE type, uint16_t no2)
{
  uint8_t *PrimBuff;

  PrimBuff = GetPrimBuff(0x1C);
  *(uint32_t *)PrimBuff = a1;
  *((uint32_t *)PrimBuff + 2) = a3;
  *((uint32_t *)PrimBuff + 1) = a2;
  *((uint32_t *)PrimBuff + 4) = a5;
  *((uint32_t *)PrimBuff + 3) = argC;
  *((uint32_t *)PrimBuff + 5) = a6;
  *((uint16_t *)PrimBuff + 0xC) = type;
  *((uint16_t *)PrimBuff + 0xD) = no2;
  AddOtDirect(type, PrimBuff, ss_Draw_tpl_trans, no2, 0x1000u, 0.0, 0);
}

//======================================================================
// ss_Draw_line3d
// FO: 0x002CDCD0 | RVA: 0x002CE8D0 | VA: 0x006CE8D0 | address: VERIFIED
// 1.1.0 FO: 0x002CE430 | RVA: 0x002CF030 | VA: 0x006CF030 | code: same
// called by: Draw3DGridLines, drawCursor, drawGridLine, pieceFrameDisp
//======================================================================
void ss_Draw_line3d(
        Vec *p0,
        Vec *p1,
        uint32_t col,
        uint32_t line_width,
        uint32_t blend_mode,
        uint32_t z_mode,
        OT_TYPE ot_type,
        uint16_t ot_num)
{
  LINE3D_DATA_mb *PrimBuff;

  PrimBuff = (LINE3D_DATA_mb *)GetPrimBuff(0x2C);
  PrimBuff->p0 = *p0;
  PrimBuff->p1 = *p1;
  PrimBuff->line_width_1C = line_width;
  PrimBuff->z_mode_24 = z_mode;
  PrimBuff->col_18 = col;
  PrimBuff->blend_20 = blend_mode;
  PrimBuff->ot_type_28 = ot_type;
  PrimBuff->ot_num_2A = ot_num;
  AddOtDirect(ot_type, PrimBuff, (OT_FUNC *)ss_Draw_line3d_trans, ot_num, 0x1000u, 0.0, 0);
}

//======================================================================
// ss_Draw_tile3d
// FO: 0x002CDD70 | RVA: 0x002CE970 | VA: 0x006CE970 | address: VERIFIED
// 1.1.0 FO: 0x002CE4D0 | RVA: 0x002CF0D0 | VA: 0x006CF0D0 | code: same
// called by: pieceFrameDisp
//======================================================================
void ss_Draw_tile3d(
        uint32_t *a1,
        uint32_t *a2,
        uint32_t *a3,
        uint32_t *argC,
        int a5,
        int a6,
        int a7,
        OT_TYPE type,
        uint16_t no2)
{
  uint8_t *PrimBuff;

  PrimBuff = GetPrimBuff(0x40);
  *(uint32_t *)PrimBuff = *a1;
  *((uint32_t *)PrimBuff + 1) = a1[1];
  *((uint32_t *)PrimBuff + 2) = a1[2];
  *((uint32_t *)PrimBuff + 3) = *a2;
  *((uint32_t *)PrimBuff + 4) = a2[1];
  *((uint32_t *)PrimBuff + 5) = a2[2];
  *((uint32_t *)PrimBuff + 6) = *a3;
  *((uint32_t *)PrimBuff + 7) = a3[1];
  *((uint32_t *)PrimBuff + 8) = a3[2];
  *((uint32_t *)PrimBuff + 9) = *argC;
  *((uint32_t *)PrimBuff + 0xA) = argC[1];
  *((uint32_t *)PrimBuff + 0xB) = argC[2];
  *((uint32_t *)PrimBuff + 0xD) = a6;
  *((uint32_t *)PrimBuff + 0xC) = a5;
  *((uint32_t *)PrimBuff + 0xE) = a7;
  *((uint16_t *)PrimBuff + 0x1E) = type;
  *((uint16_t *)PrimBuff + 0x1F) = no2;
  AddOtDirect(type, PrimBuff, ss_Draw_tile3d_trans, no2, 0x1000u, 0.0, 0);
}

