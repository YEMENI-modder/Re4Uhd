// game/t_prim.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 39 | FO 0x002D0C80 .. 0x002D2610

#include "bio4.h"

// ---- Globals used only by this file ----
float Vrect[6] = { 0.0, 0.0, 512.0, 448.0, 0.0, 1.0 }; // EXE VA 0x00C11D54 (1.1.0: 0x00C15534) VERIFIED
GXBlendFactor src_factor = GX_BL_ONE; // idb | EXE VA 0x00C11D9C (1.1.0: 0x00C1557C) LIKELY
GXBlendFactor dst_factor = GX_BL_ZERO; // idb | EXE VA 0x00C11DA0 (1.1.0: 0x00C15580) LIKELY
float Orect[4]; // EXE VA 0x00C698A0 (1.1.0: 0x00C6D120) LIKELY
Mtx *ProjMtx; // EXE VA 0x00C698B0 (1.1.0: 0x00C6D130) LIKELY
Mtx *ViewMtx; // EXE VA 0x00C698B8 (1.1.0: 0x00C6D138) LIKELY
uint32_t FlipMode; // EXE VA 0x00C698BC (1.1.0: 0x00C6D13C) LIKELY

//======================================================================
// TprimInitEnv2D3D
// FO: 0x002D0C80 | RVA: 0x002D1880 | VA: 0x006D1880 | address: VERIFIED
// 1.1.0 FO: 0x002D13E0 | RVA: 0x002D1FE0 | VA: 0x006D1FE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimInitEnv2D3D(float *rect, Mtx *pmtx, Mtx *vmtx)
{
  Orect[0] = *rect;
  Orect[1] = rect[1];
  Orect[2] = rect[2];
  Orect[3] = rect[3];
  Vrect[0] = *rect;
  Vrect[1] = rect[1];
  Vrect[2] = rect[2];
  Vrect[3] = rect[3];
  Vrect[4] = rect[4];
  Vrect[5] = rect[5];
  ProjMtx = pmtx;
  ViewMtx = vmtx;
  FlipMode = 0;
}

//======================================================================
// TprimInitEnv2D
// FO: 0x002D0D20 | RVA: 0x002D1920 | VA: 0x006D1920 | address: VERIFIED
// 1.1.0 FO: 0x002D1480 | RVA: 0x002D2080 | VA: 0x006D2080 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimInitEnv2D(float *rect)
{
  Orect[0] = *rect;
  Orect[1] = rect[1];
  Orect[2] = rect[2];
  Orect[3] = rect[3];
}

//======================================================================
// TprimInitEnv3D
// FO: 0x002D0D60 | RVA: 0x002D1960 | VA: 0x006D1960 | address: VERIFIED
// 1.1.0 FO: 0x002D14C0 | RVA: 0x002D20C0 | VA: 0x006D20C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimInitEnv3D(float *rect, Mtx *pmtx, Mtx *vmtx)
{
  Vrect[0] = *rect;
  Vrect[1] = rect[1];
  Vrect[2] = rect[2];
  Vrect[3] = rect[3];
  Vrect[4] = rect[4];
  Vrect[5] = rect[5];
  ProjMtx = pmtx;
  ViewMtx = vmtx;
}

//======================================================================
// TprimSetBlend
// FO: 0x002D0DD0 | RVA: 0x002D19D0 | VA: 0x006D19D0 | address: VERIFIED
// 1.1.0 FO: 0x002D1530 | RVA: 0x002D2130 | VA: 0x006D2130 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimSetBlend(int mode)
{
  if ( (unsigned int)mode <= 2 )
  {
    GXSetBlendMode(*(&type + 4 * mode), *(&src_factor + 4 * mode), *(&dst_factor + 4 * mode), op[4 * mode]);
    GXSetColorUpdate(1);
  }
}
// 815584: using guessed type GXLogicOp op[39];

//======================================================================
// TprimZon
// FO: 0x002D0E20 | RVA: 0x002D1A20 | VA: 0x006D1A20 | address: VERIFIED
// 1.1.0 FO: 0x002D1580 | RVA: 0x002D2180 | VA: 0x006D2180 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimZon()
{
  FlipMode |= 1u;
}

//======================================================================
// TprimZoff
// FO: 0x002D0E30 | RVA: 0x002D1A30 | VA: 0x006D1A30 | address: VERIFIED
// 1.1.0 FO: 0x002D1590 | RVA: 0x002D2190 | VA: 0x006D2190 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimZoff()
{
  FlipMode &= ~1u;
}

//======================================================================
// set_attr_f32
// FO: 0x002D0E40 | RVA: 0x002D1A40 | VA: 0x006D1A40 | address: VERIFIED
// 1.1.0 FO: 0x002D15A0 | RVA: 0x002D21A0 | VA: 0x006D21A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl set_attr_f32()
{
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
}

//======================================================================
// set_attr_s16
// FO: 0x002D0E90 | RVA: 0x002D1A90 | VA: 0x006D1A90 | address: VERIFIED
// 1.1.0 FO: 0x002D15F0 | RVA: 0x002D21F0 | VA: 0x006D21F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl set_attr_s16()
{
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
}

//======================================================================
// TprimDrawTile2D
// FO: 0x002D0EE0 | RVA: 0x002D1AE0 | VA: 0x006D1AE0 | address: VERIFIED
// 1.1.0 FO: 0x002D1640 | RVA: 0x002D2240 | VA: 0x006D2240 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimDrawTile2D(float *v, float z, uint8_t *c)
{
  float y; // [esp+4h] [ebp-10h]
  float va; // [esp+1Ch] [ebp+8h]
  float vb; // [esp+1Ch] [ebp+8h]
  float vc; // [esp+1Ch] [ebp+8h]
  float vd; // [esp+1Ch] [ebp+8h]

  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  GXPosition3f32(*v, v[1], z);
  GXColor4u8(*c, c[1], c[2], c[3]);
  va = *v + v[2];
  GXPosition3f32(va, v[1], z);
  GXColor4u8(*c, c[1], c[2], c[3]);
  vb = v[3] + v[1];
  y = vb;
  vc = *v + v[2];
  GXPosition3f32(vc, y, z);
  GXColor4u8(*c, c[1], c[2], c[3]);
  vd = v[3] + v[1];
  GXPosition3f32(*v, vd, z);
  GXColor4u8(*c, c[1], c[2], c[3]);
  GXEnd(0);
}

//======================================================================
// TprimDrawMtxDirection
// FO: 0x002D1040 | RVA: 0x002D1C40 | VA: 0x006D1C40 | address: VERIFIED
// 1.1.0 FO: 0x002D17A0 | RVA: 0x002D23A0 | VA: 0x006D23A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimDrawMtxDirection(Mtx mat, uint8_t *c0, uint8_t *c1)
{
  Vec src; // [esp+18h] [ebp-28h] BYREF
  Vec dst; // [esp+24h] [ebp-1Ch] BYREF
  Vec z; // [esp+30h] [ebp-10h] BYREF

  src.x = 0.0;
  src.y = 0.0;
  src.z = 900.0;
  dst.x = 300.0;
  dst.y = 0.0;
  dst.z = -300.0;
  z.x = -300.0;
  z.z = -300.0;
  z.y = 0.0;
  PSMTXMultVec(mat, &src, &src);
  PSMTXMultVec(mat, &dst, &dst);
  PSMTXMultVec(mat, &z, &z);
  GXBegin(GX_QUADS, GX_VTXFMT0, 3u);
  GXPosition3f32(src.x, src.y, src.z);
  GXColor4u8(*c0, c0[1], c0[2], c0[3]);
  GXPosition3f32(dst.x, dst.y, dst.z);
  GXColor4u8(*c0, c0[1], c0[2], c0[3]);
  GXPosition3f32(z.x, z.y, z.z);
  GXColor4u8(*c0, c0[1], c0[2], c0[3]);
  GXEnd(0);
  GXBegin(GX_LINESTRIP, GX_VTXFMT0, 4u);
  GXPosition3f32(src.x, src.y, src.z);
  GXColor4u8(*c1, c1[1], c1[2], c1[3]);
  GXPosition3f32(dst.x, dst.y, dst.z);
  GXColor4u8(*c1, c1[1], c1[2], c1[3]);
  GXPosition3f32(z.x, z.y, z.z);
  GXColor4u8(*c1, c1[1], c1[2], c1[3]);
  GXPosition3f32(src.x, src.y, src.z);
  GXColor4u8(*c1, c1[1], c1[2], c1[3]);
  GXEnd(0);
}

//======================================================================
// set_vtx_flat_f32
// FO: 0x002D12F0 | RVA: 0x002D1EF0 | VA: 0x006D1EF0 | address: VERIFIED
// 1.1.0 FO: 0x002D1A50 | RVA: 0x002D2650 | VA: 0x006D2650 | code: same
// called by: TprimDrawCursor, TprimDrawFrameFn, TprimDrawFrameFnEnv, TprimDrawHtr, TprimDrawHtr2D, TprimDrawHtrCone, TprimDrawLineFn, TprimDrawLineFnEnv (+2 more)
//======================================================================
void __usercall set_vtx_flat_f32(Vec *v, uint8_t *c@<esi>, uint16_t n)
{
  uint16_t v3; // di

  v3 = 0;
  do
  {
    GXPosition3f32(v[v3].x, v[v3].y, v[v3].z);
    GXColor4u8(*c, c[1], c[2], c[3]);
    ++v3;
  }
  while ( v3 < n );
}

//======================================================================
// set_vtx_flat_s16
// FO: 0x002D1370 | RVA: 0x002D1F70 | VA: 0x006D1F70 | address: VERIFIED
// 1.1.0 FO: 0x002D1AD0 | RVA: 0x002D26D0 | VA: 0x006D26D0 | code: same
// called by: TprimDrawFrameFn_s16, TprimDrawLineFn_s16, TprimDrawPolyFn_s16
//======================================================================
void __usercall set_vtx_flat_s16(SVEC *v, uint8_t *c@<esi>, uint16_t n)
{
  uint16_t v3; // di

  v3 = 0;
  do
  {
    GXPosition3s16(v[v3].x, v[v3].y, v[v3].z);
    GXColor4u8(*c, c[1], c[2], c[3]);
    ++v3;
  }
  while ( v3 < n );
}

//======================================================================
// set_attr_common
// FO: 0x002D13E0 | RVA: 0x002D1FE0 | VA: 0x006D1FE0 | address: VERIFIED
// 1.1.0 FO: 0x002D1B40 | RVA: 0x002D2740 | VA: 0x006D2740 | code: same
// called by: TprimDraw2D, TprimDraw3D, TprimDrawLine
//======================================================================
void __cdecl set_attr_common()
{
  GXSetCullMode((GXCullMode)0);
  if ( (FlipMode & 1) != 0 )
    GXSetZMode(1, (GXCompare)3, 1);
  else
    GXSetZMode(0, (GXCompare)3, 0);
  GXSetNumTexGens(0);
  GXSetNumTevStages(1u);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)0, 0, (GXColorSrc)0, (GXColorSrc)1, 1u, (GXDiffuseFn)0, (GXAttnFn)2);
  GXSetLineWidth_nullimpl(6u, (GXTexOffset)0);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
}

//======================================================================
// TprimDrawLineFn
// FO: 0x002D14C0 | RVA: 0x002D20C0 | VA: 0x006D20C0 | address: VERIFIED
// 1.1.0 FO: 0x002D1C20 | RVA: 0x002D2820 | VA: 0x006D2820 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimDrawLineFn(Vec *v, uint8_t *c, uint16_t n)
{
  GXBegin(GX_LINESTRIP, GX_VTXFMT0, n);
  set_vtx_flat_f32(v, c, n);
  GXEnd(0);
}

//======================================================================
// TprimDrawFrameFn
// FO: 0x002D1500 | RVA: 0x002D2100 | VA: 0x006D2100 | address: VERIFIED
// 1.1.0 FO: 0x002D1C60 | RVA: 0x002D2860 | VA: 0x006D2860 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimDrawFrameFn(Vec *v, uint8_t *c, uint16_t n)
{
  GXBegin(GX_LINESTRIP, GX_VTXFMT0, n + 1);
  set_vtx_flat_f32(v, c, n);
  GXPosition3f32(v->x, v->y, v->z);
  GXColor4u8(*c, c[1], c[2], c[3]);
  GXEnd(0);
}

//======================================================================
// TprimDrawPolyFn
// FO: 0x002D1580 | RVA: 0x002D2180 | VA: 0x006D2180 | address: VERIFIED
// 1.1.0 FO: 0x002D1CE0 | RVA: 0x002D28E0 | VA: 0x006D28E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimDrawPolyFn(Vec *v, uint8_t *c, uint16_t n)
{
  GXBegin(GX_QUADS, GX_VTXFMT0, n);
  set_vtx_flat_f32(v, c, n);
  GXEnd(0);
}

//======================================================================
// TprimDrawCursor
// FO: 0x002D15C0 | RVA: 0x002D21C0 | VA: 0x006D21C0 | address: VERIFIED
// 1.1.0 FO: 0x002D1D20 | RVA: 0x002D2920 | VA: 0x006D2920 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimDrawCursor(float *pos, float z, uint8_t *c)
{
  float v3; // [esp+8h] [ebp-2Ch]
  float v4; // [esp+8h] [ebp-2Ch]
  float v5; // [esp+8h] [ebp-2Ch]
  float v6; // [esp+8h] [ebp-2Ch]
  Vec a2; // [esp+Ch] [ebp-28h] BYREF
  float v8; // [esp+18h] [ebp-1Ch]
  float v9; // [esp+1Ch] [ebp-18h]
  float v10; // [esp+20h] [ebp-14h]
  float v11; // [esp+24h] [ebp-10h]
  float v12; // [esp+28h] [ebp-Ch]
  float v13; // [esp+2Ch] [ebp-8h]

  a2.x = *pos;
  a2.y = pos[1] - 2.0;
  a2.z = z;
  v8 = a2.x - 4.0;
  v3 = a2.y - 8.0;
  v9 = v3;
  v10 = z;
  v11 = a2.x + 4.0;
  v12 = v3;
  v13 = z;
  GXBegin(GX_QUADS, GX_VTXFMT0, 3u);
  set_vtx_flat_f32(&a2, c, 3u);
  GXEnd(0);
  a2.x = *pos;
  a2.y = pos[1] + 2.0;
  a2.z = z;
  v8 = a2.x + 4.0;
  v4 = a2.y + 8.0;
  v9 = v4;
  v10 = z;
  v11 = a2.x - 4.0;
  v12 = v4;
  v13 = z;
  GXBegin(GX_QUADS, GX_VTXFMT0, 3u);
  set_vtx_flat_f32(&a2, c, 3u);
  GXEnd(0);
  a2.x = *pos - 2.0;
  a2.y = pos[1];
  a2.z = z;
  v5 = a2.x - 8.0;
  v8 = v5;
  v9 = a2.y + 4.0;
  v10 = z;
  v11 = v5;
  v12 = a2.y - 4.0;
  v13 = z;
  GXBegin(GX_QUADS, GX_VTXFMT0, 3u);
  set_vtx_flat_f32(&a2, c, 3u);
  GXEnd(0);
  a2.x = *pos + 2.0;
  a2.y = pos[1];
  a2.z = 0.0;
  v6 = a2.x + 8.0;
  v8 = v6;
  v9 = a2.y - 4.0;
  v10 = z;
  v11 = v6;
  v12 = a2.y + 4.0;
  v13 = z;
  GXBegin(GX_QUADS, GX_VTXFMT0, 3u);
  set_vtx_flat_f32(&a2, c, 3u);
  GXEnd(0);
}

//======================================================================
// TprimDrawHtr2D
// FO: 0x002D1830 | RVA: 0x002D2430 | VA: 0x006D2430 | address: VERIFIED
// 1.1.0 FO: 0x002D1F90 | RVA: 0x002D2B90 | VA: 0x006D2B90 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimDrawHtr2D(float *v, float z, uint8_t *c)
{
  Vec a2; // [esp+8h] [ebp-34h] BYREF
  float v4; // [esp+14h] [ebp-28h]
  float v5; // [esp+18h] [ebp-24h]
  float v6; // [esp+1Ch] [ebp-20h]
  float v7; // [esp+20h] [ebp-1Ch]
  float v8; // [esp+24h] [ebp-18h]
  float v9; // [esp+28h] [ebp-14h]
  float v10; // [esp+2Ch] [ebp-10h]
  float v11; // [esp+30h] [ebp-Ch]
  float v12; // [esp+34h] [ebp-8h]

  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  a2.x = *v;
  a2.y = v[1] - 10.0;
  a2.z = z;
  v4 = *v - 10.0;
  v5 = v[1];
  v6 = z;
  v7 = *v;
  v8 = v[1] + 10.0;
  v9 = z;
  v10 = *v + 10.0;
  v11 = v[1];
  v12 = z;
  set_vtx_flat_f32(&a2, c, 4u);
  GXEnd(0);
}

//======================================================================
// TprimDrawHtr
// FO: 0x002D18F0 | RVA: 0x002D24F0 | VA: 0x006D24F0 | address: VERIFIED
// 1.1.0 FO: 0x002D2050 | RVA: 0x002D2C50 | VA: 0x006D2C50 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimDrawHtr(float *v, uint8_t *c)
{
  Vec a2; // [esp+8h] [ebp-34h] BYREF
  float v3; // [esp+14h] [ebp-28h]
  float v4; // [esp+18h] [ebp-24h]
  float v5; // [esp+1Ch] [ebp-20h]
  float v6; // [esp+20h] [ebp-1Ch]
  float v7; // [esp+24h] [ebp-18h]
  float v8; // [esp+28h] [ebp-14h]
  float v9; // [esp+2Ch] [ebp-10h]
  float v10; // [esp+30h] [ebp-Ch]
  float v11; // [esp+34h] [ebp-8h]

  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  a2.x = *v;
  a2.y = v[1];
  a2.z = v[2] - 300.0;
  v3 = *v - 300.0;
  v4 = v[1];
  v5 = v[2];
  v6 = *v;
  v7 = v[1];
  v8 = v[2] + 300.0;
  v9 = *v + 300.0;
  v10 = v[1];
  v11 = v[2];
  set_vtx_flat_f32(&a2, c, 4u);
  GXEnd(0);
}

//======================================================================
// TprimDrawHtrCone
// FO: 0x002D19C0 | RVA: 0x002D25C0 | VA: 0x006D25C0 | address: VERIFIED
// 1.1.0 FO: 0x002D2120 | RVA: 0x002D2D20 | VA: 0x006D2D20 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimDrawHtrCone(float *v, uint8_t *c)
{
  uint8_t v2; // cl
  uint8_t v3; // dl
  uint8_t v4; // al
  double v5; // st7
  uint8_t v6; // cl
  double v7; // st6
  uint8_t v8; // al
  uint8_t v9; // cl
  uint8_t v10; // dl
  double v11; // st7
  uint8_t v12; // al
  double v13; // st7
  uint8_t v14; // dl
  uint8_t v15; // al
  uint8_t v16; // cl
  double v17; // st7
  uint8_t v18; // dl
  double v19; // st6
  double v20; // st6
  u8 ca; // [esp+Ch] [ebp-2Ch] BYREF
  char v22; // [esp+Dh] [ebp-2Bh]
  char v23; // [esp+Eh] [ebp-2Ah]
  uint8_t v24; // [esp+Fh] [ebp-29h]
  Vec a2; // [esp+10h] [ebp-28h] BYREF
  float v26; // [esp+1Ch] [ebp-1Ch]
  float v27; // [esp+20h] [ebp-18h]
  float v28; // [esp+24h] [ebp-14h]
  float v29; // [esp+28h] [ebp-10h]
  float v30; // [esp+2Ch] [ebp-Ch]
  float v31; // [esp+30h] [ebp-8h]

  a2.x = *v;
  a2.y = v[1] + 1200.0;
  a2.z = v[2];
  v26 = *v;
  v27 = v[1];
  v28 = v[2] - 300.0;
  v29 = *v + 300.0;
  v30 = v[1];
  v31 = v[2];
  GXBegin(GX_QUADS, GX_VTXFMT0, 3u);
  set_vtx_flat_f32(&a2, c, 3u);
  GXEnd(0);
  a2.x = *v;
  v2 = *c;
  v3 = c[1];
  v4 = c[2];
  a2.y = v[1] + 1200.0;
  a2.z = v[2];
  v5 = *v;
  ca = v2 >> 1;
  v6 = c[3];
  v26 = v5 + 300.0;
  v27 = v[1];
  v28 = v[2];
  v22 = v3 >> 1;
  v7 = *v;
  v23 = v4 >> 1;
  v29 = v7;
  v24 = v6;
  v30 = v[1];
  v31 = v[2] + 300.0;
  GXBegin(GX_QUADS, GX_VTXFMT0, 3u);
  set_vtx_flat_f32(&a2, &ca, 3u);
  GXEnd(0);
  a2.x = *v;
  v8 = *c;
  v9 = c[1];
  v10 = c[2];
  a2.y = v[1] + 1200.0;
  a2.z = v[2];
  v11 = *v;
  ca = v8 >> 1;
  v12 = c[3];
  v26 = v11;
  v27 = v[1];
  v28 = v[2] + 300.0;
  v22 = v9 >> 1;
  v23 = v10 >> 1;
  v13 = *v - 300.0;
  v24 = v12;
  v29 = v13;
  v30 = v[1];
  v31 = v[2];
  GXBegin(GX_QUADS, GX_VTXFMT0, 3u);
  set_vtx_flat_f32(&a2, &ca, 3u);
  GXEnd(0);
  a2.x = *v;
  v14 = *c;
  v15 = c[1];
  v16 = c[2];
  a2.y = v[1] + 1200.0;
  a2.z = v[2];
  v17 = *v;
  ca = v14 >> 1;
  v18 = c[3];
  v26 = v17 - 300.0;
  v27 = v[1];
  v19 = v[2];
  v22 = v15 >> 1;
  v28 = v19;
  v23 = v16 >> 1;
  v20 = *v;
  v24 = v18;
  v29 = v20;
  v30 = v[1];
  v31 = v[2] - 300.0;
  GXBegin(GX_QUADS, GX_VTXFMT0, 3u);
  set_vtx_flat_f32(&a2, &ca, 3u);
  GXEnd(0);
}

//======================================================================
// TprimDrawLineFn_s16
// FO: 0x002D1C70 | RVA: 0x002D2870 | VA: 0x006D2870 | address: VERIFIED
// 1.1.0 FO: 0x002D23D0 | RVA: 0x002D2FD0 | VA: 0x006D2FD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimDrawLineFn_s16(SVEC *v, uint8_t *c, uint16_t n)
{
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXBegin(GX_LINESTRIP, GX_VTXFMT0, n);
  set_vtx_flat_s16(v, c, n);
  GXEnd(0);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
}

//======================================================================
// TprimDrawFrameFn_s16
// FO: 0x002D1D40 | RVA: 0x002D2940 | VA: 0x006D2940 | address: VERIFIED
// 1.1.0 FO: 0x002D24A0 | RVA: 0x002D30A0 | VA: 0x006D30A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimDrawFrameFn_s16(SVEC *v, uint8_t *c, uint16_t n)
{
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXBegin(GX_LINESTRIP, GX_VTXFMT0, n + 1);
  set_vtx_flat_s16(v, c, n);
  GXPosition3s16(v->x, v->y, v->z);
  GXColor4u8(*c, c[1], c[2], c[3]);
  GXEnd(0);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
}

//======================================================================
// TprimDrawPolyFn_s16
// FO: 0x002D1E50 | RVA: 0x002D2A50 | VA: 0x006D2A50 | address: VERIFIED
// 1.1.0 FO: 0x002D25B0 | RVA: 0x002D31B0 | VA: 0x006D31B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimDrawPolyFn_s16(SVEC *v, uint8_t *c, uint16_t n)
{
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  GXBegin(GX_QUADS, GX_VTXFMT0, n);
  set_vtx_flat_s16(v, c, n);
  GXEnd(0);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
}

//======================================================================
// TprimDraw2D
// FO: 0x002D1F20 | RVA: 0x002D2B20 | VA: 0x006D2B20 | address: VERIFIED
// 1.1.0 FO: 0x002D2680 | RVA: 0x002D3280 | VA: 0x006D3280 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimDraw2D(int mode)
{
  float m[4][4]; // [esp+18h] [ebp-74h] BYREF
  float v2[3][4]; // [esp+58h] [ebp-34h] BYREF

  C_MTXOrtho(m, Orect[1], Orect[3], Orect[0], Orect[2], 0.0, -100.0);
  GXSetProjection(m, (GXProjectionType)1);
  PSMTXIdentity(v2);
  GXSetCurrentMtx(0);
  GXLoadPosMtxImm(v2, 0);
  if ( (unsigned int)mode <= 2 )
  {
    GXSetBlendMode(*(&type + 4 * mode), *(&src_factor + 4 * mode), *(&dst_factor + 4 * mode), op[4 * mode]);
    GXSetColorUpdate(1);
  }
  set_attr_common();
}
// 815584: using guessed type GXLogicOp op[39];

//======================================================================
// TprimDraw3D
// FO: 0x002D2020 | RVA: 0x002D2C20 | VA: 0x006D2C20 | address: VERIFIED
// 1.1.0 FO: 0x002D2780 | RVA: 0x002D3380 | VA: 0x006D3380 | code: same
// called by: TprimDrawFrameFnEnv, TprimDrawLineFnEnv, TprimDrawPolyFnEnv
//======================================================================
void __cdecl TprimDraw3D(int mode)
{
  CameraCurrentProjection();
  GXSetCurrentMtx(0);
  GXLoadPosMtxImm((const float (*)[4])ViewMtx, 0);
  if ( (unsigned int)mode <= 2 )
  {
    GXSetBlendMode(*(&type + 4 * mode), *(&src_factor + 4 * mode), *(&dst_factor + 4 * mode), op[4 * mode]);
    GXSetColorUpdate(1);
  }
  set_attr_common();
}
// 815584: using guessed type GXLogicOp op[39];

//======================================================================
// TprimDrawLine
// FO: 0x002D20A0 | RVA: 0x002D2CA0 | VA: 0x006D2CA0 | address: VERIFIED
// 1.1.0 FO: 0x002D2800 | RVA: 0x002D3400 | VA: 0x006D3400 | code: same
// called by: TprimDrawDirRect
//======================================================================
void __cdecl TprimDrawLine(Vec *pos0, Vec *pos1, uint32_t col)
{
  CameraCurrentProjection();
  GXSetCurrentMtx(0);
  GXLoadPosMtxImm((const float (*)[4])ViewMtx, 0);
  GXSetBlendMode(type, src_factor, dst_factor, op[0]);
  GXSetColorUpdate(1);
  set_attr_common();
  GXBegin(GX_LINES, GX_VTXFMT0, 2u);
  GXPosition3f32(pos0->x, pos0->y, pos0->z);
  GXColor1u32(col);
  GXPosition3f32(pos1->x, pos1->y, pos1->z);
  GXColor1u32(col);
  GXEnd(0);
}
// 815584: using guessed type GXLogicOp op[39];

//======================================================================
// TprimDrawLineFnEnv
// FO: 0x002D2180 | RVA: 0x002D2D80 | VA: 0x006D2D80 | address: VERIFIED
// 1.1.0 FO: 0x002D28E0 | RVA: 0x002D34E0 | VA: 0x006D34E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimDrawLineFnEnv(Vec *v, uint8_t *c, uint16_t n, int b_mode)
{
  TprimDraw3D(b_mode);
  GXBegin(GX_LINESTRIP, GX_VTXFMT0, n);
  set_vtx_flat_f32(v, c, n);
  GXEnd(0);
}

//======================================================================
// TprimDrawFrameFnEnv
// FO: 0x002D21D0 | RVA: 0x002D2DD0 | VA: 0x006D2DD0 | address: VERIFIED
// 1.1.0 FO: 0x002D2930 | RVA: 0x002D3530 | VA: 0x006D3530 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimDrawFrameFnEnv(Vec *v, uint8_t *c, uint16_t n, int b_mode)
{
  TprimDraw3D(b_mode);
  GXBegin(GX_LINESTRIP, GX_VTXFMT0, n + 1);
  set_vtx_flat_f32(v, c, n);
  GXPosition3f32(v->x, v->y, v->z);
  GXColor4u8(*c, c[1], c[2], c[3]);
  GXEnd(0);
}

//======================================================================
// TprimDrawPolyFnEnv
// FO: 0x002D2260 | RVA: 0x002D2E60 | VA: 0x006D2E60 | address: VERIFIED
// 1.1.0 FO: 0x002D29C0 | RVA: 0x002D35C0 | VA: 0x006D35C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimDrawPolyFnEnv(Vec *v, uint8_t *c, uint16_t n, int b_mode)
{
  TprimDraw3D(b_mode);
  GXBegin(GX_QUADS, GX_VTXFMT0, n);
  set_vtx_flat_f32(v, c, n);
  GXEnd(0);
}

//======================================================================
// TprimDrawDirRect
// FO: 0x002D22B0 | RVA: 0x002D2EB0 | VA: 0x006D2EB0 | address: VERIFIED
// 1.1.0 FO: 0x002D2A10 | RVA: 0x002D3610 | VA: 0x006D3610 | code: same
// called by: nobody found
//======================================================================
void __cdecl TprimDrawDirRect(Vec *pPos, float dir, float w, float h, uint32_t rgba)
{
  double v5; // st6
  unsigned int v6; // edi
  float *p_y; // esi
  float v8; // [esp+34h] [ebp-78h]
  float v9; // [esp+34h] [ebp-78h]
  float m[3][4]; // [esp+38h] [ebp-74h] BYREF
  float v11[4]; // [esp+68h] [ebp-44h]
  Vec src; // [esp+78h] [ebp-34h] BYREF
  Vec dst; // [esp+84h] [ebp-28h] BYREF
  Vec pos1; // [esp+90h] [ebp-1Ch] BYREF
  Vec pos0; // [esp+9Ch] [ebp-10h] BYREF

  v11[0] = 1.0;
  v11[1] = 0.0;
  v11[3] = 0.0;
  v11[2] = 1.0;
  PSMTXRotRad(m, 0x79, dir);
  TransMatrix(m, pPos);
  src.x = w;
  src.y = 0.0;
  src.z = h;
  dst.x = w;
  dst.y = 0.0;
  v8 = -h;
  dst.z = v8;
  v5 = v8;
  v9 = -w;
  pos1.x = v9;
  pos0.x = v9;
  pos1.y = 0.0;
  pos0.y = 0.0;
  pos1.z = v5;
  pos0.z = h;
  PSMTXMultVec(m, &src, &src);
  PSMTXMultVec(m, &dst, &dst);
  PSMTXMultVec(m, &pos1, &pos1);
  PSMTXMultVec(m, &pos0, &pos0);
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  v6 = 0;
  p_y = &src.y;
  do
  {
    GXPosition3f32(p_y[0xFFFFFFFF], *p_y, p_y[1]);
    GXColor4u8(
      (int)(v11[v6] * (double)HIBYTE(rgba)),
      (int)(v11[v6] * (double)BYTE2(rgba)),
      (int)(v11[v6] * (double)BYTE1(rgba)),
      rgba);
    ++v6;
    p_y += 3;
  }
  while ( v6 < 4 );
  GXEnd(0);
  TprimDrawLine(&src, &dst, 0xFFFFFFFF);
  TprimDrawLine(&dst, &pos1, 0xFFFFFFFF);
  TprimDrawLine(&pos1, &pos0, 0xFFFFFFFF);
  TprimDrawLine(&pos0, &src, 0xFFFFFFFF);
}

//======================================================================
// new
// FO: 0x002D2580 | RVA: 0x002D3180 | VA: 0x006D3180 | address: VERIFIED
// 1.1.0 FO: 0x002D2CE0 | RVA: 0x002D38E0 | VA: 0x006D38E0 | code: same
//======================================================================
void *__cdecl operator new(unsigned int a1, void *a2)
{
  return a2;
}

//======================================================================
// sub_2D3190
// FO: 0x002D2590 | RVA: 0x002D3190 | VA: 0x006D3190 | address: VERIFIED
// 1.1.0 FO: 0x002D2CF0 | RVA: 0x002D38F0 | VA: 0x006D38F0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_2D3190(_DWORD *this)
{
  *this = 1;
}

//======================================================================
// get_dword_this_24_2D3900
// FO: 0x002D25A0 | RVA: 0x002D31A0 | VA: 0x006D31A0 | address: VERIFIED
// 1.1.0 FO: 0x002D2D00 | RVA: 0x002D3900 | VA: 0x006D3900 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_24_2D3900(_DWORD *this)
{
  return *(this + 9);
}

//======================================================================
// field_set_0x28_2D31B0
// FO: 0x002D25B0 | RVA: 0x002D31B0 | VA: 0x006D31B0 | address: VERIFIED
// 1.1.0 FO: 0x002D2D10 | RVA: 0x002D3910 | VA: 0x006D3910 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_set_0x28_2D31B0(_BYTE *this, char a2)
{
  *(this + 0x28) = a2;
  return a2;
}

//======================================================================
// field_set_0x15_2D31C0
// FO: 0x002D25C0 | RVA: 0x002D31C0 | VA: 0x006D31C0 | address: VERIFIED
// 1.1.0 FO: 0x002D2D20 | RVA: 0x002D3920 | VA: 0x006D3920 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
__int16 __thiscall field_set_0x15_2D31C0(_WORD *this, __int16 a2)
{
  *(this + 0x15) = a2;
  return a2;
}

//======================================================================
// get_dword_this_2C_2D3940
// FO: 0x002D25E0 | RVA: 0x002D31E0 | VA: 0x006D31E0 | address: VERIFIED
// 1.1.0 FO: 0x002D2D40 | RVA: 0x002D3940 | VA: 0x006D3940 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_2C_2D3940(_DWORD *this)
{
  return *(this + 0xB);
}

//======================================================================
// get_dword_this_30_2D3950
// FO: 0x002D25F0 | RVA: 0x002D31F0 | VA: 0x006D31F0 | address: VERIFIED
// 1.1.0 FO: 0x002D2D50 | RVA: 0x002D3950 | VA: 0x006D3950 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_30_2D3950(_DWORD *this)
{
  return *(this + 0xC);
}

//======================================================================
// get_dword_this_34_2D3960
// FO: 0x002D2600 | RVA: 0x002D3200 | VA: 0x006D3200 | address: VERIFIED
// 1.1.0 FO: 0x002D2D60 | RVA: 0x002D3960 | VA: 0x006D3960 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_34_2D3960(_DWORD *this)
{
  return *(this + 0xD);
}

//======================================================================
// get_dword_this_9C_2D3970
// FO: 0x002D2610 | RVA: 0x002D3210 | VA: 0x006D3210 | address: VERIFIED
// 1.1.0 FO: 0x002D2D70 | RVA: 0x002D3970 | VA: 0x006D3970 | code: same
// called by: nobody found
//======================================================================
void *__thiscall get_dword_this_9C_2D3970(void *this)
{
  return (void *)*((_DWORD *)this + 0x27);
}

