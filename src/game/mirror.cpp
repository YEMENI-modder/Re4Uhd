// game/mirror.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x0025A0F0 .. 0x0025A710

#include "bio4.h"

//======================================================================
// mirrorModelTrans2
// FO: 0x0025A0F0 | RVA: 0x0025ACF0 | VA: 0x0065ACF0 | address: VERIFIED
// 1.1.0 FO: 0x0025A360 | RVA: 0x0025AF60 | VA: 0x0065AF60 | code: same
// called by: MirrorDraw2
//======================================================================
void __cdecl mirrorModelTrans2(int a1, int a2)
{
  const float *v2; // ecx
  int v3; // ebx
  GLOBAL_WK *v4; // esi
  const float *v5; // edi
  int v6; // edi
  TexRenderMng *TexRenderMgrAddr; // eax
  u8 tev_stage_0; // dl
  int v9; // ebx
  char *v10; // edi
  void *base_ptra; // [esp+2Ch] [ebp-114h]
  char *base_ptr; // [esp+2Ch] [ebp-114h]
  int v13; // [esp+30h] [ebp-110h]
  const void *mat_color; // [esp+34h] [ebp-10Ch]
  GXColor mat_colora; // [esp+34h] [ebp-10Ch]
  float xPose[3][4]; // [esp+3Ch] [ebp-104h] BYREF
  float m[3][4]; // [esp+6Ch] [ebp-D4h] BYREF
  float src[3][4]; // [esp+9Ch] [ebp-A4h] BYREF
  float v19[3][4]; // [esp+CCh] [ebp-74h] BYREF
  float ab[3][4]; // [esp+FCh] [ebp-44h] BYREF
  int v21; // [esp+12Ch] [ebp-14h]
  int v22; // [esp+130h] [ebp-10h]
  int v23; // [esp+134h] [ebp-Ch]
  int v24; // [esp+138h] [ebp-8h]

  v3 = a2;
  v4 = pG;
  v13 = a2;
  v5 = v2;
  pG->Trans_184.tev_stage_0 = 0;
  v4->Trans_184.texmap_4 = 0;
  v4->Trans_184.tex_coord_8 = 0;
  GXSetAlphaCompare((GXCompare)4, 0, (GXAlphaOp)1, (GXCompare)4, 0xFFu);
  GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  GXSetZMode(0, (GXCompare)7, 1);
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)0, 0, (GXDiffuseFn)0, (GXAttnFn)2);
  GXSetChanAmbColor((GXChannelID)0, (GXColor)0xFFFFFFFF);
  GXSetChanMatColor((GXChannelID)0, (GXColor)0xFFFFFFFF);
  PSMTXConcat((const float (*)[4])v5, (const float (*)[4])(*(_DWORD *)(a1 + 0xF4) + 0xC), ab);
  PSMTXInverse(ab, src);
  PSMTXTranspose(src, xPose);
  GXLoadPosMtxImm(ab, 0);
  GXLoadNrmMtxImm(xPose, 0);
  GXSetCurrentMtx(0);
  if ( a2 )
  {
    while ( 1 )
    {
      v6 = *(_DWORD *)(v3 + 0xC);
      mat_color = *(const void **)(v6 + 0x10);
      GXClearVtxDesc();
      GXSetVtxDesc(GX_VA_POS, (GXAttrType)3);
      GXSetVtxDesc(GX_VA_NRM, (GXAttrType)3);
      GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)3);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)3, 0xEu);
      if ( *(int *)(v6 + 0x20) >= 0 )
      {
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)2, 0xFu);
      }
      else
      {
        base_ptra = *(void **)(v6 + 0xC);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)3, 8u);
        GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)3);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
        GXSetArray(GX_VA_CLR0, base_ptra, 4u);
      }
      GXSetArray(GX_VA_POS, *(const void **)(v3 + 4 * pG->DblBufIdx_24 + 0x94), 6u);
      GXSetArray(GX_VA_NRM, *(const void **)(v3 + 4 * pG->DblBufIdx_24 + 0xA0), 6u);
      GXSetArray(GX_VA_TEX0, mat_color, 4u);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, *(_BYTE *)(v6 + 0x28));
      if ( *(_BYTE *)(v6 + 0x18) == 1
        && *(_WORD *)(v6 + 0x2A) < 0x100u
        && (*(_BYTE *)(v3 + 4) & 2) == 0
        && *(_BYTE *)(v6 + 0x19) == 1 )
      {
        GXSetArray(GX_VA_POS, *(const void **)(v6 + 0x30), 8u);
        GXSetArray(GX_VA_NRM, *(const void **)(v6 + 0x34), 8u);
      }
      GXSetCullMode((GXCullMode)1);
      TexRenderMgrAddr = GetTexRenderMgrAddr(0);
      GXLoadTexObj(&TexRenderMgrAddr->m_Tex_obj_4, v4->Trans_184.texmap_4);
      C_MTXLightPerspective(m, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, 0.5, -0.5, 0.5, 0.5);
      PSMTXConcat(m, ab, v19);
      GXLoadTexMtxImm(v19[0], 0x1Eu, (GXTexMtxType)0);
      GXSetTexCoordGen2(v4->Trans_184.tex_coord_8, (GXTexGenType)0, (GXTexGenSrc)0, 0x1Eu);
      GXSetTevOrder(v4->Trans_184.tev_stage_0, v4->Trans_184.tex_coord_8, v4->Trans_184.texmap_4, (GXChannelID)4);
      GXSetTevColorIn_nullsub(
        v4->Trans_184.tev_stage_0,
        (GXTevColorArg)0xF,
        (GXTevColorArg)8,
        (GXTevColorArg)0xC,
        (GXTevColorArg)0xF);
      GXSetTevColorOp(v4->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)1, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(
        v4->Trans_184.tev_stage_0,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)5);
      GXSetTevAlphaOp(v4->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      ++v4->Trans_184.tev_stage_0;
      tev_stage_0 = v4->Trans_184.tev_stage_0;
      ++v4->Trans_184.texmap_4;
      ++v4->Trans_184.tex_coord_8;
      GXSetNumTevStages(tev_stage_0);
      GXSetNumTexGens(v4->Trans_184.tex_coord_8);
      v9 = *(_DWORD *)(v6 + 0x1C);
      v10 = (char *)*(unsigned __int16 *)(v6 + 0x1A);
      v21 = 0;
      v22 = 0;
      v23 = 0;
      v24 = 0;
      GXClearDisplayList_mb();
      if ( v10 )
      {
        base_ptr = v10;
        do
        {
          if ( *(float *)(a1 + 0x154) < 1.0 )
          {
            mat_colora = *(GXColor *)(v13 + 0x8C);
            mat_colora.a = (int)((double)HIBYTE(*(unsigned int *)&mat_colora) * *(float *)(a1 + 0x154));
            GXSetChanMatColor((GXChannelID)4, mat_colora);
          }
          GXCallDisplayList_0((const void *)(v9 + 0x20), *(_DWORD *)(v9 + 0x18));
          v9 += 0x20 + *(_DWORD *)(v9 + 0x18);
          --base_ptr;
        }
        while ( base_ptr );
      }
      v13 = *(_DWORD *)(v13 + 0x14);
      if ( !v13 )
        break;
      v3 = v13;
    }
  }
}
// 25AF9C: variable 'v2' is possibly undefined

//======================================================================
// MirrorDraw2
// FO: 0x0025A6B0 | RVA: 0x0025B2B0 | VA: 0x0065B2B0 | address: VERIFIED
// 1.1.0 FO: 0x0025A920 | RVA: 0x0025B520 | VA: 0x0065B520 | code: same
// address taken by: TexRenderModAddOtMirror
//======================================================================
void __cdecl MirrorDraw2(cModel *a1)
{
  if ( a1 )
  {
    commonScreenMat(a1);
    mirrorModelTrans2((int)a1, (int)a1->pModelInfo_15C);
  }
}

//======================================================================
// clear4Fields_25B314
// FO: 0x0025A6F0 | RVA: 0x0025B2F0 | VA: 0x0065B2F0 | address: VERIFIED
// 1.1.0 FO: 0x0025A960 | RVA: 0x0025B560 | VA: 0x0065B560 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
float *__thiscall clear4Fields_25B314(float *this)
{
  *(this + 3) = 0.0;
  *this = 0.0;
  *(this + 1) = 0.0;
  *(this + 2) = 0.0;
  return this;
}

//======================================================================
// field_set_0x12D_25B334
// FO: 0x0025A710 | RVA: 0x0025B310 | VA: 0x0065B310 | address: VERIFIED
// 1.1.0 FO: 0x0025A980 | RVA: 0x0025B580 | VA: 0x0065B580 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_set_0x12D_25B334(_BYTE *this, char a2)
{
  *(this + 0x12D) = a2;
  return a2;
}

