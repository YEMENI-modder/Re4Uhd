// game/esp09.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x001EFA20 .. 0x006FC410

#include "bio4.h"

// ---- Globals used only by this file ----
int Zs_bias_758 = -5000; // weak | EXE VA 0x00C01654 (1.1.0: 0x00C02654) VERIFIED
float Zoffset_757 = 1.0; // weak | EXE VA 0x00C01658 (1.1.0: 0x00C02658) VERIFIED
float Zscale_756 = 1.0; // weak | EXE VA 0x00C0165C (1.1.0: 0x00C0265C) VERIFIED
float flt_802664 = 1.5707964; // weak | EXE VA 0x00C01664 (1.1.0: 0x00C02664) VERIFIED
float flt_857FA4; // weak | EXE VA 0x00C54724 (1.1.0: 0x00C57FA4) VERIFIED

//======================================================================
// cEsp09::cEsp09
// FO: 0x001EFA20 | RVA: 0x001F0620 | VA: 0x005F0620 | address: VERIFIED
// 1.1.0 FO: 0x001EFB50 | RVA: 0x001F0750 | VA: 0x005F0750 | code: same
// called by: nobody found
//======================================================================
cEsp09 *__thiscall cEsp09::cEsp09(cEsp09 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp09::`vftable';
  return this;
}

//======================================================================
// EspChannelSet09
// FO: 0x001EFA50 | RVA: 0x001F0650 | VA: 0x005F0650 | address: VERIFIED
// 1.1.0 FO: 0x001EFB80 | RVA: 0x001F0780 | VA: 0x005F0780 | code: same
// called by: Esp09_Trans_Setup
//======================================================================
void __cdecl EspChannelSet09(cEsp *pEsp)
{
  GXSetTevOp((GXTevStageID)0, (GXTevMode)0);
  if ( SLOBYTE(pEsp->m_Tool_flg_20) < 0 )
  {
    GXSetTevColorIn_nullsub(
      (GXTevStageID)0,
      (GXTevColorArg)0xF,
      (GXTevColorArg)8,
      (GXTevColorArg)0xA,
      (GXTevColorArg)0xF);
    GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
  }
  GXSetNumChans(1u);
  GXSetChanCtrl((GXChannelID)4, 0, (GXColorSrc)0, (GXColorSrc)1, 0, (GXDiffuseFn)0, (GXAttnFn)2);
}

//======================================================================
// Esp09_Trans_Setup
// FO: 0x001EFAC0 | RVA: 0x001F06C0 | VA: 0x005F06C0 | address: VERIFIED
// 1.1.0 FO: 0x001EFBF0 | RVA: 0x001F07F0 | VA: 0x005F07F0 | code: same
// called by: Esp09_Trans
//======================================================================
void __usercall Esp09_Trans_Setup(cEsp09 *pEsp@<esi>)
{
  uint8_t m_Tex_id_16; // al
  float m[4][4]; // [esp+18h] [ebp-74h] BYREF
  float v3[3][4]; // [esp+58h] [ebp-34h] BYREF

  GXSetZMode(1, (GXCompare)3, 0);
  GXSetCullMode((GXCullMode)0);
  GXSetNumTexGens(0);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  if ( (pEsp->m_Free.flg & 1) != 0 )
  {
    C_MTXOrtho(m, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
    GXSetProjection(m, (GXProjectionType)1);
    PSMTXIdentity(v3);
    GXLoadPosMtxImm(v3, 0);
    GXSetCurrentMtx(0);
  }
  else
  {
    CameraCurrentProjection();
    GXLoadPosMtxImm(pG->Camera_74.v_mat_30, 0);
    GXSetCurrentMtx(0);
  }
  EspChannelSet09(pEsp);
  GXSetTevOp((GXTevStageID)0, (GXTevMode)4);
  GXSetAlphaCompare((GXCompare)4, 1u, (GXAlphaOp)1, (GXCompare)4, 1u);
  GXSetBlendMode(
    (GXBlendMode)pEsp->gxBlendMode_mb_AC[0],
    (GXBlendFactor)pEsp->gxBlendMode_mb_AC[1],
    (GXBlendFactor)pEsp->gxBlendMode_mb_AC[2],
    (GXLogicOp)pEsp->gxBlendMode_mb_AC[3]);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_CLR0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_CLR0, (GXCompCnt)1, (GXCompType)5, 0);
  m_Tex_id_16 = pEsp->m_Tex_id_16;
  if ( m_Tex_id_16 != 0xFF )
  {
    EspTexSet(m_Tex_id_16, pEsp->m_Ptn_no_BC);
    GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  }
}

//======================================================================
// Esp09_2DTrans
// FO: 0x001EFCC0 | RVA: 0x001F08C0 | VA: 0x005F08C0 | address: VERIFIED
// 1.1.0 FO: 0x001EFDF0 | RVA: 0x001F09F0 | VA: 0x005F09F0 | code: same
// called by: Esp09_Trans
//======================================================================
void __usercall Esp09_2DTrans(cEsp09 *pEsp@<esi>, uint8_t r, uint8_t g, uint8_t b, uint8_t a)
{
  int8_t maxPoints; // cl
  int nPos; // edi
  char v7; // bl
  int v8; // [esp+24h] [ebp-8h]
  int i; // [esp+28h] [ebp-4h]

  maxPoints = pEsp->m_Free.maxPoints;
  nPos = pEsp->m_Free.nPos;
  v8 = (char)(maxPoints - 1);
  v7 = (int)(pEsp->m_Col_a_98 / (double)v8);
  if ( !pEsp->m_Free.Hide_flg )
  {
    GXBegin(GX_LINESTRIP, GX_VTXFMT0, maxPoints);
    for ( i = 0; i < pEsp->m_Free.maxPoints; ++i )
    {
      GXPosition3f32(pEsp->m_Free.Pos[nPos].x, pEsp->m_Free.Pos[nPos].y, 0.0);
      GXColor4u8(r, g, b, a);
      a -= v7;
      if ( --nPos < 0 )
        nPos = v8;
    }
    GXEnd(0x13);
  }
}

//======================================================================
// Esp09_3DTrans
// FO: 0x001EFE10 | RVA: 0x001F0A10 | VA: 0x005F0A10 | address: VERIFIED
// 1.1.0 FO: 0x001EFF40 | RVA: 0x001F0B40 | VA: 0x005F0B40 | code: same
// called by: Esp09_Trans
//======================================================================
void __usercall Esp09_3DTrans(cEsp09 *pEsp@<esi>, uint8_t r, uint8_t g, uint8_t b, uint8_t a)
{
  int8_t maxPoints; // cl
  int nPos; // edi
  char v7; // bl
  int v8; // [esp+18h] [ebp-8h]
  int i; // [esp+1Ch] [ebp-4h]

  maxPoints = pEsp->m_Free.maxPoints;
  nPos = pEsp->m_Free.nPos;
  v8 = (char)(maxPoints - 1);
  v7 = (int)(pEsp->m_Col_a_98 / (double)v8);
  GXBegin(GX_LINESTRIP, GX_VTXFMT0, maxPoints);
  for ( i = 0; i < pEsp->m_Free.maxPoints; ++i )
  {
    GXPosition3f32(pEsp->m_Free.Pos[nPos].x, pEsp->m_Free.Pos[nPos].y, pEsp->m_Free.Pos[nPos].z);
    GXColor4u8(r, g, b, a);
    a -= v7;
    if ( --nPos < 0 )
      nPos = v8;
  }
  GXEnd(0x13);
}

//======================================================================
// Esp09_StripDrawPoly
// FO: 0x001EFF30 | RVA: 0x001F0B30 | VA: 0x005F0B30 | address: VERIFIED
// 1.1.0 FO: 0x001F0060 | RVA: 0x001F0C60 | VA: 0x005F0C60 | code: same
// called by: Esp09_PolyTrans
//======================================================================
void __usercall Esp09_StripDrawPoly(cEsp09 *a3, int i, Vec *pos@<eax>, uint8_t *a@<edi>, char r, char g, char b)
{
  double m_Col_a_98; // st7
  uint8_t m_Tex_id_16; // cl
  double v10; // st7
  cAnm *ppAnm; // [esp+14h] [ebp-10h] BYREF
  float v12; // [esp+18h] [ebp-Ch]
  int v13; // [esp+1Ch] [ebp-8h]
  __int16 v14; // [esp+22h] [ebp-2h]
  f32 a3a; // [esp+2Ch] [ebp+8h]
  f32 a3b; // [esp+2Ch] [ebp+8h]

  m_Col_a_98 = a3->m_Col_a_98;
  v13 = a3->m_Free.maxPoints - 1;
  m_Tex_id_16 = a3->m_Tex_id_16;
  v13 = (int)(m_Col_a_98 / (double)v13);
  HIBYTE(v14) = v13;
  if ( EspGetAnmAddr(m_Tex_id_16, &ppAnm) )
  {
    v10 = 1.0 / (double)a3->m_Free.maxPoints;
    v12 = v10;
    a3a = v10 * (double)i + 0.0;
    GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
    GXPosition3f32(pos->x, pos->y, pos->z);
    GXColor4u8(r, g, b, *a);
    GXTexCoord2f32(0.0, a3a);
    GXPosition3f32(pos[1].x, pos[1].y, pos[1].z);
    GXColor4u8(r, g, b, *a);
    *(float *)&v13 = 0.0 + 1.0;
    GXTexCoord2f32(*(f32 *)&v13, a3a);
    *a -= HIBYTE(v14);
    GXPosition3f32(pos[2].x, pos[2].y, pos[2].z);
    GXColor4u8(r, g, b, *a);
    a3b = a3a + v12;
    GXTexCoord2f32(*(f32 *)&v13, a3b);
    GXPosition3f32(pos[3].x, pos[3].y, pos[3].z);
    GXColor4u8(r, g, b, *a);
    GXTexCoord2f32(0.0, a3b);
    GXEnd(0x13);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", a3->m_Tex_id_16);
  }
}

//======================================================================
// GetVecLen
// FO: 0x001F0170 | RVA: 0x001F0D70 | VA: 0x005F0D70 | address: VERIFIED
// 1.1.0 FO: 0x001F02A0 | RVA: 0x001F0EA0 | VA: 0x005F0EA0 | code: same
// called by: nobody found
//======================================================================
float __usercall GetVecLen@<st0>(Vec *a1@<ecx>, Vec *a)
{
  Vec a_b; // [esp+0h] [ebp-10h] BYREF

  PSVECSubtract(a, a1, &a_b);
  return PSVECMag(&a_b);
}

//======================================================================
// cEsp09::SetFreeWork
// FO: 0x001F01C0 | RVA: 0x001F0DC0 | VA: 0x005F0DC0 | address: VERIFIED
// 1.1.0 FO: 0x001F02F0 | RVA: 0x001F0EF0 | VA: 0x005F0EF0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp09::SetFreeWork(cEsp09 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  int8_t v3; // dl

  v3 = 4 - pSeq->Work8[0];
  this->m_Free.maxPoints = v3;
  this->m_Free.flg = pSeq->Work8[1];
  if ( v3 >= 2 )
  {
    if ( v3 > 6 )
      this->m_Free.maxPoints = 6;
    return 1;
  }
  else
  {
    this->m_Free.maxPoints = 2;
    return 1;
  }
}

//======================================================================
// Esp09_Create
// FO: 0x001F0220 | RVA: 0x001F0E20 | VA: 0x005F0E20 | address: VERIFIED
// 1.1.0 FO: 0x001F0350 | RVA: 0x001F0F50 | VA: 0x005F0F50 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp09_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp09::`vftable';
  return v1;
}

//======================================================================
// cEsp09::cEsp09_dtor
// FO: 0x001F0260 | RVA: 0x001F0E60 | VA: 0x005F0E60 | address: VERIFIED
// 1.1.0 FO: 0x001F0390 | RVA: 0x001F0F90 | VA: 0x005F0F90 | code: same
// GameCube name: cEsp09::~cEsp09
// called by: nobody found
//======================================================================
cEsp09 *__thiscall cEsp09::cEsp09_dtor(cEsp09 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// Esp09_ClearPrevPos
// FO: 0x001F0290 | RVA: 0x001F0E90 | VA: 0x005F0E90 | address: VERIFIED
// 1.1.0 FO: 0x001F03C0 | RVA: 0x001F0FC0 | VA: 0x005F0FC0 | code: same
// called by: Esp09_HideCheck, cEsp09::move
//======================================================================
void __usercall Esp09_ClearPrevPos(cEsp09 *pEsp@<edi>)
{
  int v1; // ebx
  Vec *Pos; // esi
  cParts *m_pParts_2C; // eax
  CAMERA_POINT *b; // [esp+8h] [ebp-18h]
  float v5; // [esp+Ch] [ebp-14h]
  Vec v; // [esp+10h] [ebp-10h] BYREF

  v1 = 0;
  Pos = pEsp->m_Free.Pos;
  if ( pEsp->m_Free.maxPoints > 0 )
  {
    b = &pG->Camera_74.CamPoint_A4;
    do
    {
      m_pParts_2C = pEsp->m_pParts_2C;
      if ( m_pParts_2C == pEffParentWorld )
        *Pos = pEsp->m_Pos_34;
      else
        PSMTXMultVec(m_pParts_2C->mat_C, &pEsp->m_Pos_34, Pos);
      PSVECSubtract(Pos, &b->Campos_0, &v);
      v5 = PSVECMag(&v);
      if ( (pEsp->m_Free.flg & 1) != 0 )
      {
        if ( pEsp->m_Eff_core_4.owner_3 == 0x24 && pEsp->m_Eff_core_4.cEffectCore_field_C == 1 )
          GetScreenPos2(*Pos, Pos);
        else
          GetScreenPos(*Pos, Pos);
        Pos->z = v5;
      }
      ++v1;
      ++Pos;
    }
    while ( v1 < pEsp->m_Free.maxPoints );
  }
}

//======================================================================
// Esp09_PolyTrans
// FO: 0x001F03D0 | RVA: 0x001F0FD0 | VA: 0x005F0FD0 | address: VERIFIED
// 1.1.0 FO: 0x001F0500 | RVA: 0x001F1100 | VA: 0x005F1100 | code: same
// called by: Esp09_Trans
//======================================================================
void __usercall Esp09_PolyTrans(cEsp09 *pEsp@<esi>, uint8_t r, uint8_t g, uint8_t b, uint8_t a)
{
  int8_t maxPoints; // al
  int nPos; // edi
  int v7; // eax
  const Vec *v8; // ebx
  const Vec *v9; // ecx
  double v10; // st7
  float scale; // [esp+0h] [ebp-98h]
  Vec *aa; // [esp+14h] [ebp-84h]
  float m_Size_plus_80; // [esp+1Ch] [ebp-7Ch]
  int v14; // [esp+20h] [ebp-78h]
  int v15; // [esp+24h] [ebp-74h]
  int v16; // [esp+28h] [ebp-70h]
  int i; // [esp+2Ch] [ebp-6Ch]
  float v18; // [esp+30h] [ebp-68h]
  float v19; // [esp+30h] [ebp-68h]
  float v20; // [esp+30h] [ebp-68h]
  Vec a_b; // [esp+34h] [ebp-64h] BYREF
  Vec axb; // [esp+40h] [ebp-58h] BYREF
  Vec ba; // [esp+4Ch] [ebp-4Ch] BYREF
  Vec dst; // [esp+58h] [ebp-40h] BYREF
  Vec ab; // [esp+64h] [ebp-34h] BYREF
  Vec v26; // [esp+70h] [ebp-28h] BYREF
  Vec v27; // [esp+7Ch] [ebp-1Ch] BYREF
  Vec v28; // [esp+88h] [ebp-10h] BYREF

  maxPoints = pEsp->m_Free.maxPoints;
  m_Size_plus_80 = pEsp->m_Size_plus_80;
  nPos = pEsp->m_Free.nPos;
  pEsp->m_Size_mul_7C = 1.0;
  v7 = (char)(maxPoints - 1);
  v14 = 0;
  v8 = &pEsp->m_Free.Pos[nPos];
  i = 0;
  v16 = v7;
  if ( v7 > 0 )
  {
    while ( 1 )
    {
      v9 = v8;
      --nPos;
      aa = (Vec *)v8;
      v15 = nPos;
      if ( nPos < 0 )
      {
        v15 = v7;
        nPos = v7;
      }
      v8 = &pEsp->m_Free.Pos[nPos];
      v18 = (double)i / (double)v16;
      v19 = (v18 * pEsp->m_Size_base_y_78 + (1.0 - v18) * pEsp->m_Size_base_x_74) * 0.1000000014901161;
      PSVECSubtract(v8, v9, &a_b);
      if ( (pEsp->m_Free.flg & 1) != 0 )
      {
        axb.x = 0.0;
        axb.y = 0.0;
        axb.z = 1.0;
        v19 = 500.0 / aa->z * v19;
      }
      else
      {
        PSVECSubtract(&pG->Camera_74.CamPoint_A4.Campos_0, aa, &axb);
      }
      PSVECCrossProduct(&a_b, &axb, &axb);
      if ( 0.0 != axb.x )
        goto LABEL_16;
      if ( 0.0 == axb.y && 0.0 == axb.z )
        goto LABEL_23;
      if ( 0.0 == axb.x && 0.0 == axb.y && (v10 = 0.0, 0.0 == axb.z) )
      {
        axb.z = 0.0;
        axb.y = 0.0;
        axb.x = 0.0;
      }
      else
      {
LABEL_16:
        PSVECNormalize(&axb, &axb);
        v10 = 0.0;
      }
      v20 = pEsp->m_Size_mul_7C * v19;
      pEsp->m_Size_mul_7C = pEsp->m_Size_mul_7C + m_Size_plus_80;
      m_Size_plus_80 = m_Size_plus_80 * pEsp->m_D_size_plus_84;
      if ( v10 > pEsp->m_Size_mul_7C )
        i = v16;
      PSVECScale(&axb, &ba, v20);
      scale = -v20;
      PSVECScale(&axb, &dst, scale);
      if ( v14 )
      {
        ab = v28;
        v26 = v27;
      }
      else
      {
        PSVECAdd(aa, &ba, &ab);
        PSVECAdd(aa, &dst, &v26);
        v14 = 1;
      }
      PSVECAdd(v8, &ba, &v28);
      PSVECAdd(v8, &dst, &v27);
      Esp09_StripDrawPoly(pEsp, i, &ab, &a, r, g, b);
      nPos = v15;
LABEL_23:
      if ( ++i >= v16 )
        return;
      v7 = v16;
    }
  }
}

//======================================================================
// Esp09_HideCheck
// FO: 0x001F0730 | RVA: 0x001F1330 | VA: 0x005F1330 | address: VERIFIED
// 1.1.0 FO: 0x001F0860 | RVA: 0x001F1460 | VA: 0x005F1460 | code: same
// address taken by: cEsp09::move
//======================================================================
void __cdecl Esp09_HideCheck(cEsp09 *pEsp)
{
  uint8_t Hide_flg; // bl
  double v2; // st7
  double v3; // st5
  double v4; // st7
  double v5; // st7
  double x; // st6
  double y; // st5
  u32 z; // [esp+8h] [ebp-60h] BYREF
  __int64 v9; // [esp+Ch] [ebp-5Ch]
  float v10; // [esp+14h] [ebp-54h]
  float v11; // [esp+18h] [ebp-50h]
  Vec dst; // [esp+1Ch] [ebp-4Ch] BYREF
  Vec v13; // [esp+28h] [ebp-40h] BYREF
  float m[3][4]; // [esp+34h] [ebp-34h] BYREF

  Hide_flg = pEsp->m_Free.Hide_flg;
  PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, m);
  PSMTXMultVec(m, &pEsp->m_Pos_34, &dst);
  PSMTX44MultVec(pG->Camera_74.ProjMat_64, &dst, &v13);
  v13.x = (v13.x * 0.5 + 0.5) * Screen.width;
  v13.y = (0.5 - v13.y * 0.5) * Screen.height;
  dst.z = dst.z + 150.0;
  v10 = ZNEAR;
  v11 = 1.0 / (ZFAR - ZNEAR);
  v2 = v11;
  v11 = -(ZFAR * ZNEAR * v11);
  v3 = v2 * -ZNEAR;
  v4 = v11;
  v11 = v3;
  v11 = v11 * dst.z + v4;
  v11 = v11 * Zscale_756 * (1.0 / -dst.z) + Zoffset_757;
  v5 = 0.0;
  x = v13.x;
  y = v13.y;
  if ( v13.x < 0.0 || x > 639.0 || y < 0.0 || y > 527.0 )
  {
    pEsp->m_Free.Hide_flg = 1;
  }
  else
  {
    GXPixModeSync_nullsub();
    GXDrawDone_nullsub();
    HIDWORD(v9) = (int)v13.x;
    GXPeekZ_busted(WORD2(v9), (int)v13.y, &z);
    v9 = (__int64)(v11 * 16777215.0);
    pEsp->m_Free.Hide_flg = (int)v9 > (int)(z - Zs_bias_758);
    x = v13.x;
    y = v13.y;
    v5 = 0.0;
  }
  pEsp->cEsp_field_FB = 8;
  pEsp->cEsp_field_100 = x;
  pEsp->cEsp_field_104 = y;
  pEsp->cEsp_field_108 = v11;
  pEsp->cEsp_field_10C = v5;
  if ( !pEsp->m_Free.Hide_flg && Hide_flg == 1 )
    Esp09_ClearPrevPos(pEsp);
}
// 802654: using guessed type int Zs_bias_758;
// 802658: using guessed type float Zoffset_757;
// 80265C: using guessed type float Zscale_756;

//======================================================================
// cEsp09::move
// FO: 0x001F0A10 | RVA: 0x001F1610 | VA: 0x005F1610 | address: VERIFIED
// 1.1.0 FO: 0x001F0B40 | RVA: 0x001F1740 | VA: 0x005F1740 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp09::move(cEsp09 *this)
{
  Vec *v2; // esi
  bool v3; // c0
  bool v4; // c3
  __int16 v5; // cx
  CAMERA *p_Camera_74; // [esp+4h] [ebp-18h]
  float v7; // [esp+8h] [ebp-14h]
  float v8; // [esp+8h] [ebp-14h]
  Vec v; // [esp+Ch] [ebp-10h] BYREF

  v7 = 0.0;
  p_Camera_74 = &pG->Camera_74;
  if ( !cEsp::CommonMove(this) )
    return;
  if ( !this->m_Rno0_18 )
  {
    this->m_Free.Hide_flg = 1;
    Esp09_ClearPrevPos(this);
    v3 = this->m_Size_base_x_74 > 0.0;
    v4 = 0.0 == this->m_Size_base_x_74;
    ++this->m_Rno0_18;
    if ( !v3 && !v4 )
      this->m_Size_base_x_74 = -this->m_Size_base_x_74;
    if ( this->m_Size_base_y_78 < 0.0 )
      this->m_Size_base_y_78 = -this->m_Size_base_y_78;
    goto LABEL_24;
  }
  if ( this->m_Rno0_18 == 1 )
  {
    if ( (this->m_Free.flg & 2) == 0 || (++this->m_Rno1_19, (this->m_Rno1_19 & 1) != 0) )
      ++this->m_Free.nPos;
    if ( this->m_Type_17 )
    {
      if ( this->m_Free.nPos <= 2u )
        goto LABEL_12;
    }
    else if ( this->m_Free.nPos <= this->m_Free.maxPoints - 1 )
    {
      goto LABEL_12;
    }
    this->m_Free.nPos = 0;
LABEL_12:
    v2 = &this->m_Free.Pos[this->m_Free.nPos];
    if ( this->m_Parts_no_30 < 0xFEu )
      PSMTXMultVec(this->m_pParts_2C->mat_C, &this->m_Pos_34, v2);
    else
      *v2 = this->m_Pos_34;
    PSVECSubtract(v2, &p_Camera_74->CamPoint_A4.Campos_0, &v);
    v7 = PSVECMag(&v);
    if ( (this->m_Free.flg & 1) != 0 )
    {
      if ( this->m_Eff_core_4.owner_3 == 0x24 && this->m_Eff_core_4.cEffectCore_field_C == 1 )
      {
        GetScreenPos2(*v2, v2);
        v2->z = v7;
      }
      else
      {
        GetScreenPos(*v2, v2);
        v2->z = v7;
      }
    }
  }
LABEL_24:
  if ( this->m_Tex_id_16 == 0xFF )
  {
    v5 = (int)(this->m_Size_mul_7C * this->m_Size_base_x_74 * 0.0300000011920929);
    this->m_Free.Width = v5;
    v8 = v7 / 5000.0;
    if ( v8 > 1.0 )
      this->m_Free.Width = (int)((double)v5 / v8);
  }
  if ( (this->m_Be_flg_14 & 1) != 0 )
    EspAddOtAfterRender(this, Esp09_HideCheck);
}

//======================================================================
// Esp09_Trans
// FO: 0x001F0C90 | RVA: 0x001F1890 | VA: 0x005F1890 | address: VERIFIED
// 1.1.0 FO: 0x001F0DC0 | RVA: 0x001F19C0 | VA: 0x005F19C0 | code: same
// address taken by: EffSetId
//======================================================================
void __cdecl Esp09_Trans(cEsp09 *pEsp)
{
  uint8_t r[4]; // [esp+8h] [ebp-Ch]
  uint8_t g[4]; // [esp+Ch] [ebp-8h]
  uint8_t b[4]; // [esp+10h] [ebp-4h]
  uint8_t pEspa; // [esp+1Ch] [ebp+8h]

  *(_DWORD *)r = (int)pEsp->m_Col_r_8C;
  *(_DWORD *)g = (int)pEsp->m_Col_g_90;
  *(_DWORD *)b = (int)pEsp->m_Col_b_94;
  pEspa = (int)pEsp->m_Col_a_98;
  Esp09_Trans_Setup(pEsp);
  GXSetLineWidth_nullimpl(pEsp->m_Free.Width, (GXTexOffset)0);
  if ( pEsp->m_Tex_id_16 == 0xFF )
  {
    if ( (pEsp->m_Free.flg & 1) != 0 )
      Esp09_2DTrans(pEsp, r[0], g[0], b[0], pEspa);
    else
      Esp09_3DTrans(pEsp, r[0], g[0], b[0], pEspa);
    GXSetLineWidth_nullimpl(6u, (GXTexOffset)0);
  }
  else
  {
    Esp09_PolyTrans(pEsp, r[0], g[0], b[0], pEspa);
    GXSetLineWidth_nullimpl(6u, (GXTexOffset)0);
  }
}

//======================================================================
// cEsp09::GetpFreeWork
// FO: 0x001F0E20 | RVA: 0x001F1A20 | VA: 0x005F1A20 | address: VERIFIED
// 1.1.0 FO: 0x001F0F50 | RVA: 0x001F1B50 | VA: 0x005F1B50 | code: same
// called by: nobody found
//======================================================================
ESP09_WK *__thiscall cEsp09::GetpFreeWork(cEsp09 *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_857FA4_plusPi_6FD010
// FO: 0x006FC410 | RVA: 0x006FD010 | VA: 0x00AFD010 | address: VERIFIED
// 1.1.0 FO: 0x006FD760 | RVA: 0x006FE360 | VA: 0x00AFE360 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FA4_plusPi_6FD010()
{
  flt_857FA4 = flt_802664 + 3.141592741012573;
}
// 802664: using guessed type float flt_802664;
// 857FA4: using guessed type float flt_857FA4;

