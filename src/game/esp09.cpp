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
// call: __thiscall
//======================================================================
cEsp09 *cEsp09::cEsp09(cEsp09 *this)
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
void EspChannelSet09(cEsp *pEsp)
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
// call: void __usercall Esp09_Trans_Setup(cEsp09 *pEsp@<esi>)
//======================================================================
void Esp09_Trans_Setup(cEsp09 *pEsp)
{
  uint8_t Tex_id;
  float m[4][4];
  float mtx2[3][4];

  GXSetZMode(1, (GXCompare)3, 0);
  GXSetCullMode((GXCullMode)0);
  GXSetNumTexGens(0);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  if ( (pEsp->m_Free.flg & 1) != 0 )
  {
    C_MTXOrtho(m, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
    GXSetProjection(m, (GXProjectionType)1);
    PSMTXIdentity(mtx2);
    GXLoadPosMtxImm(mtx2, 0);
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
  Tex_id = pEsp->m_Tex_id_16;
  if ( Tex_id != 0xFF )
  {
    EspTexSet(Tex_id, pEsp->m_Ptn_no_BC);
    GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  }
}

//======================================================================
// Esp09_2DTrans
// FO: 0x001EFCC0 | RVA: 0x001F08C0 | VA: 0x005F08C0 | address: VERIFIED
// 1.1.0 FO: 0x001EFDF0 | RVA: 0x001F09F0 | VA: 0x005F09F0 | code: same
// called by: Esp09_Trans
// call: void __usercall Esp09_2DTrans(cEsp09 *pEsp@<esi>, uint8_t r, uint8_t g, uint8_t b, uint8_t a)
//======================================================================
void Esp09_2DTrans(cEsp09 *pEsp, uint8_t r, uint8_t g, uint8_t b, uint8_t a)
{
  int8_t maxPoints;
  int nPos;
  char v7;
  int v8;
  int i;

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
// call: void __usercall Esp09_3DTrans(cEsp09 *pEsp@<esi>, uint8_t r, uint8_t g, uint8_t b, uint8_t a)
//======================================================================
void Esp09_3DTrans(cEsp09 *pEsp, uint8_t r, uint8_t g, uint8_t b, uint8_t a)
{
  int8_t maxPoints;
  int nPos;
  char v7;
  int v8;
  int i;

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
// call: void __usercall Esp09_StripDrawPoly(cEsp09 *a3, int i, Vec *pos@<eax>, uint8_t *a@<edi>, char r, char g, char b)
//======================================================================
void Esp09_StripDrawPoly(cEsp09 *esp09, int i, Vec *pos, uint8_t *a, char r, char g, char b)
{
  double Col_a;
  uint8_t Tex_id;
  double v10;
  cAnm *ppAnm;
  float v12;
  int v13;
  int16_t v14;
  f32 a3a;
  f32 a3b;

  Col_a = esp09->m_Col_a_98;
  v13 = esp09->m_Free.maxPoints - 1;
  Tex_id = esp09->m_Tex_id_16;
  v13 = (int)(Col_a / (double)v13);
  HIBYTE(v14) = v13;
  if ( EspGetAnmAddr(Tex_id, &ppAnm) )
  {
    v10 = 1.0 / (double)esp09->m_Free.maxPoints;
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
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", esp09->m_Tex_id_16);
  }
}

//======================================================================
// GetVecLen
// FO: 0x001F0170 | RVA: 0x001F0D70 | VA: 0x005F0D70 | address: VERIFIED
// 1.1.0 FO: 0x001F02A0 | RVA: 0x001F0EA0 | VA: 0x005F0EA0 | code: same
// called by: nobody found
// call: float __usercall GetVecLen@<st0>(Vec *a1@<ecx>, Vec *a)
//======================================================================
float GetVecLen(Vec *vec2, Vec *a)
{
  Vec a_b;

  PSVECSubtract(a, vec2, &a_b);
  return PSVECMag(&a_b);
}

//======================================================================
// cEsp09::SetFreeWork
// FO: 0x001F01C0 | RVA: 0x001F0DC0 | VA: 0x005F0DC0 | address: VERIFIED
// 1.1.0 FO: 0x001F02F0 | RVA: 0x001F0EF0 | VA: 0x005F0EF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEsp09::SetFreeWork(cEsp09 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  int8_t v3;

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
cEsp *Esp09_Create()
{
  cEsp *esp;
  cEsp *esp2;

  esp = cEsp::operator_new();
  esp2 = esp;
  if ( !esp )
    return 0;
  cEsp::cEsp(esp);
  esp2->__vftable = &cEsp09::`vftable';
  return esp2;
}

//======================================================================
// cEsp09::cEsp09_dtor
// FO: 0x001F0260 | RVA: 0x001F0E60 | VA: 0x005F0E60 | address: VERIFIED
// 1.1.0 FO: 0x001F0390 | RVA: 0x001F0F90 | VA: 0x005F0F90 | code: same
// GameCube name: cEsp09::~cEsp09
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp09 *cEsp09::cEsp09_dtor(cEsp09 *this, char a2)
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
// call: void __usercall Esp09_ClearPrevPos(cEsp09 *pEsp@<edi>)
//======================================================================
void Esp09_ClearPrevPos(cEsp09 *pEsp)
{
  int v1;
  Vec *Pos;
  cParts *pParts;
  CAMERA_POINT *b;
  float pSVECMagRet;
  Vec v;

  v1 = 0;
  Pos = pEsp->m_Free.Pos;
  if ( pEsp->m_Free.maxPoints > 0 )
  {
    b = &pG->Camera_74.CamPoint_A4;
    do
    {
      pParts = pEsp->m_pParts_2C;
      if ( pParts == pEffParentWorld )
        *Pos = pEsp->m_Pos_34;
      else
        PSMTXMultVec(pParts->mat_C, &pEsp->m_Pos_34, Pos);
      PSVECSubtract(Pos, &b->Campos_0, &v);
      pSVECMagRet = PSVECMag(&v);
      if ( (pEsp->m_Free.flg & 1) != 0 )
      {
        if ( pEsp->m_Eff_core_4.owner_3 == 0x24 && pEsp->m_Eff_core_4.cEffectCore_field_C == 1 )
          GetScreenPos2(*Pos, Pos);
        else
          GetScreenPos(*Pos, Pos);
        Pos->z = pSVECMagRet;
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
// call: void __usercall Esp09_PolyTrans(cEsp09 *pEsp@<esi>, uint8_t r, uint8_t g, uint8_t b, uint8_t a)
//======================================================================
void Esp09_PolyTrans(cEsp09 *pEsp, uint8_t r, uint8_t g, uint8_t b, uint8_t a)
{
  int8_t maxPoints;
  int nPos;
  int v7;
  const Vec *vec2;
  const Vec *vec3;
  double v10;
  float scale;
  Vec *aa;
  float Size_plus;
  int v14;
  int v15;
  int v16;
  int i;
  float v18;
  float v19;
  float scale2;
  Vec a_b;
  Vec axb;
  Vec ba;
  Vec dst;
  Vec ab;
  Vec vec4;
  Vec vec5;
  Vec vec6;

  maxPoints = pEsp->m_Free.maxPoints;
  Size_plus = pEsp->m_Size_plus_80;
  nPos = pEsp->m_Free.nPos;
  pEsp->m_Size_mul_7C = 1.0;
  v7 = (char)(maxPoints - 1);
  v14 = 0;
  vec2 = &pEsp->m_Free.Pos[nPos];
  i = 0;
  v16 = v7;
  if ( v7 > 0 )
  {
    while ( 1 )
    {
      vec3 = vec2;
      --nPos;
      aa = (Vec *)vec2;
      v15 = nPos;
      if ( nPos < 0 )
      {
        v15 = v7;
        nPos = v7;
      }
      vec2 = &pEsp->m_Free.Pos[nPos];
      v18 = (double)i / (double)v16;
      v19 = (v18 * pEsp->m_Size_base_y_78 + (1.0 - v18) * pEsp->m_Size_base_x_74) * 0.1000000014901161;
      PSVECSubtract(vec2, vec3, &a_b);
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
      scale2 = pEsp->m_Size_mul_7C * v19;
      pEsp->m_Size_mul_7C = pEsp->m_Size_mul_7C + Size_plus;
      Size_plus = Size_plus * pEsp->m_D_size_plus_84;
      if ( v10 > pEsp->m_Size_mul_7C )
        i = v16;
      PSVECScale(&axb, &ba, scale2);
      scale = -scale2;
      PSVECScale(&axb, &dst, scale);
      if ( v14 )
      {
        ab = vec6;
        vec4 = vec5;
      }
      else
      {
        PSVECAdd(aa, &ba, &ab);
        PSVECAdd(aa, &dst, &vec4);
        v14 = 1;
      }
      PSVECAdd(vec2, &ba, &vec6);
      PSVECAdd(vec2, &dst, &vec5);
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
void Esp09_HideCheck(cEsp09 *pEsp)
{
  uint8_t Hide_flg;
  double v2;
  double v3;
  double v4;
  double v5;
  double x;
  double y;
  u32 z;
  int64_t v9;
  float v10;
  float v11;
  Vec dst;
  Vec vec2;
  float m[3][4];

  Hide_flg = pEsp->m_Free.Hide_flg;
  PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, m);
  PSMTXMultVec(m, &pEsp->m_Pos_34, &dst);
  PSMTX44MultVec(pG->Camera_74.ProjMat_64, &dst, &vec2);
  vec2.x = (vec2.x * 0.5 + 0.5) * Screen.width;
  vec2.y = (0.5 - vec2.y * 0.5) * Screen.height;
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
  x = vec2.x;
  y = vec2.y;
  if ( vec2.x < 0.0 || x > 639.0 || y < 0.0 || y > 527.0 )
  {
    pEsp->m_Free.Hide_flg = 1;
  }
  else
  {
    GXPixModeSync_nullsub();
    GXDrawDone_nullsub();
    HIDWORD(v9) = (int)vec2.x;
    GXPeekZ_busted(WORD2(v9), (int)vec2.y, &z);
    v9 = (int64_t)(v11 * 16777215.0);
    pEsp->m_Free.Hide_flg = (int)v9 > (int)(z - Zs_bias_758);
    x = vec2.x;
    y = vec2.y;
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

//======================================================================
// cEsp09::move
// FO: 0x001F0A10 | RVA: 0x001F1610 | VA: 0x005F1610 | address: VERIFIED
// 1.1.0 FO: 0x001F0B40 | RVA: 0x001F1740 | VA: 0x005F1740 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEsp09::move(cEsp09 *this)
{
  Vec *vec2;
  bool flag;
  bool flag2;
  int16_t v5;
  CAMERA *p_Camera;
  float pSVECMagRet;
  float v8;
  Vec v;

  pSVECMagRet = 0.0;
  p_Camera = &pG->Camera_74;
  if ( !cEsp::CommonMove(this) )
    return;
  if ( !this->m_Rno0_18 )
  {
    this->m_Free.Hide_flg = 1;
    Esp09_ClearPrevPos(this);
    flag = this->m_Size_base_x_74 > 0.0;
    flag2 = 0.0 == this->m_Size_base_x_74;
    ++this->m_Rno0_18;
    if ( !flag && !flag2 )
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
    vec2 = &this->m_Free.Pos[this->m_Free.nPos];
    if ( this->m_Parts_no_30 < 0xFEu )
      PSMTXMultVec(this->m_pParts_2C->mat_C, &this->m_Pos_34, vec2);
    else
      *vec2 = this->m_Pos_34;
    PSVECSubtract(vec2, &p_Camera->CamPoint_A4.Campos_0, &v);
    pSVECMagRet = PSVECMag(&v);
    if ( (this->m_Free.flg & 1) != 0 )
    {
      if ( this->m_Eff_core_4.owner_3 == 0x24 && this->m_Eff_core_4.cEffectCore_field_C == 1 )
      {
        GetScreenPos2(*vec2, vec2);
        vec2->z = pSVECMagRet;
      }
      else
      {
        GetScreenPos(*vec2, vec2);
        vec2->z = pSVECMagRet;
      }
    }
  }
LABEL_24:
  if ( this->m_Tex_id_16 == 0xFF )
  {
    v5 = (int)(this->m_Size_mul_7C * this->m_Size_base_x_74 * 0.0300000011920929);
    this->m_Free.Width = v5;
    v8 = pSVECMagRet / 5000.0;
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
void Esp09_Trans(cEsp09 *pEsp)
{
  uint8_t r[4];
  uint8_t g[4];
  uint8_t b[4];
  uint8_t pEspa;

  *(uint32_t *)r = (int)pEsp->m_Col_r_8C;
  *(uint32_t *)g = (int)pEsp->m_Col_g_90;
  *(uint32_t *)b = (int)pEsp->m_Col_b_94;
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
// call: __thiscall
//======================================================================
ESP09_WK *cEsp09::GetpFreeWork(cEsp09 *this)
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

