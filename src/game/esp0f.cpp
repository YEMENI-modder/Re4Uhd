// game/esp0f.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x001F35F0 .. 0x006FC4D0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802800[4] = { 0.001953125, 0.0, 0.0, 0.0 }; // idb | EXE VA 0x00C01800 (1.1.0: 0x00C02800) VERIFIED
float flt_802840 = 1.5707964; // weak | EXE VA 0x00C01840 (1.1.0: 0x00C02840) VERIFIED
float flt_857FBC; // weak | EXE VA 0x00C5473C (1.1.0: 0x00C57FBC) VERIFIED

//======================================================================
// cEsp0f::cEsp0f
// FO: 0x001F35F0 | RVA: 0x001F41F0 | VA: 0x005F41F0 | address: VERIFIED
// 1.1.0 FO: 0x001F3720 | RVA: 0x001F4320 | VA: 0x005F4320 | code: same
// called by: nobody found
//======================================================================
cEsp0f *__thiscall cEsp0f::cEsp0f(cEsp0f *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp0f::`vftable';
  return this;
}

//======================================================================
// cEsp0f::move
// FO: 0x001F3620 | RVA: 0x001F4220 | VA: 0x005F4220 | address: VERIFIED
// 1.1.0 FO: 0x001F3750 | RVA: 0x001F4350 | VA: 0x005F4350 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp0f::move(cEsp0f *this)
{
  if ( cEsp::CommonMove(this) )
  {
    if ( !cEsp::AnmMove(this) )
      PushEsp(this);
  }
}

//======================================================================
// Esp0f_Trans
// FO: 0x001F3650 | RVA: 0x001F4250 | VA: 0x005F4250 | address: VERIFIED
// 1.1.0 FO: 0x001F3780 | RVA: 0x001F4380 | VA: 0x005F4380 | code: same
// address taken by: EffSetId
//======================================================================
void __cdecl Esp0f_Trans(cEsp0f *pEsp)
{
  uint8_t m_Parts_no_30; // al
  float *v2; // edi
  int Cx_4; // edx
  int Cy_6; // eax
  uint32_t m_Tool_flg_20; // ecx
  uint8_t v6; // al
  void *DrawTmpBufAddr; // ebx
  uint8_t v8; // al
  float *rad; // [esp+18h] [ebp-144h]
  cAnm *ppAnm; // [esp+24h] [ebp-138h] BYREF
  f32 v11; // [esp+28h] [ebp-134h]
  f32 v12; // [esp+2Ch] [ebp-130h]
  f32 v13; // [esp+30h] [ebp-12Ch]
  f32 v14; // [esp+34h] [ebp-128h]
  f32 v15; // [esp+38h] [ebp-124h]
  f32 v16; // [esp+3Ch] [ebp-120h]
  float v17; // [esp+40h] [ebp-11Ch]
  float v18; // [esp+44h] [ebp-118h]
  float v19; // [esp+48h] [ebp-114h]
  f32 v20; // [esp+4Ch] [ebp-110h]
  f32 v21; // [esp+50h] [ebp-10Ch]
  int Height_2; // [esp+54h] [ebp-108h]
  GXColor color; // [esp+58h] [ebp-104h]
  GXTexObj obj; // [esp+5Ch] [ebp-100h] BYREF
  Vec dst; // [esp+7Ch] [ebp-E0h] BYREF
  float v26[4][4]; // [esp+88h] [ebp-D4h] BYREF
  float v27[3][4]; // [esp+C8h] [ebp-94h] BYREF
  float src[3][4]; // [esp+F8h] [ebp-64h] BYREF
  float m[3][4]; // [esp+128h] [ebp-34h] BYREF

  if ( !EspGetAnmAddr(pEsp->m_Tex_id_16, &ppAnm) )
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", pEsp->m_Tex_id_16);
    return;
  }
  CameraCurrentProjection();
  m_Parts_no_30 = pEsp->m_Parts_no_30;
  if ( m_Parts_no_30 > 0xFDu || m_Parts_no_30 < 0xF8u )
  {
    v2 = pEsp->m_Mat_C4[0];
    rad = pEsp->m_Mat_C4[0];
    if ( (pEsp->m_Tool_flg_20 & 1) != 0 )
    {
      PSMTXIdentity((float (*)[4])rad);
      RotMatrix(pEsp->m_Mat_C4, &pEsp->m_Ang_5C);
      TransMatrix(pEsp->m_Mat_C4, &pEsp->m_Pos_34);
      PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, m);
      PSMTXConcat(m, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
    }
    else
    {
      PSMTXIdentity((float (*)[4])rad);
      PSMTXRotRad(pEsp->m_Mat_C4, 0x7A, pEsp->m_Ang_5C.z);
      PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, m);
      PSMTXMultVec(m, &pEsp->m_Pos_34, &dst);
      pEsp->m_Mat_C4[0][3] = dst.x;
      pEsp->m_Mat_C4[1][3] = dst.y;
      pEsp->m_Mat_C4[2][3] = dst.z;
    }
  }
  else
  {
    v2 = pEsp->m_Mat_C4[0];
    PSMTXIdentity(pEsp->m_Mat_C4);
    RotMatrix(pEsp->m_Mat_C4, &pEsp->m_Ang_5C);
    TransMatrix(pEsp->m_Mat_C4, &pEsp->m_Pos_34);
    C_MTXOrtho(v26, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
    GXSetProjection(v26, (GXProjectionType)1);
  }
  PSMTXInverse((const float (*)[4])v2, src);
  PSMTXTranspose(src, src);
  GXLoadNrmMtxImm(src, 0);
  GXLoadPosMtxImm((const float (*)[4])v2, 0);
  GXSetCurrentMtx(0);
  EspTexSet(pEsp->m_Tex_id_16, pEsp->m_Ptn_no_BC);
  cEsp::ChannelSet(pEsp);
  GXSetBlendMode(
    (GXBlendMode)pEsp->gxBlendMode_mb_AC[0],
    (GXBlendFactor)pEsp->gxBlendMode_mb_AC[1],
    (GXBlendFactor)pEsp->gxBlendMode_mb_AC[2],
    (GXLogicOp)pEsp->gxBlendMode_mb_AC[3]);
  cEsp::CommonStateSet(pEsp);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_NRM, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  Cx_4 = ppAnm->Cx_4;
  Cy_6 = ppAnm->Cy_6;
  v18 = pEsp->m_Size_base_x_74 * pEsp->m_Size_mul_7C;
  v17 = pEsp->m_Size_base_y_78 * pEsp->m_Size_mul_7C;
  v21 = (float)-Cx_4;
  Height_2 = Cy_6;
  v20 = (float)Cy_6;
  if ( 0.0 == v21 )
  {
    Height_2 = -ppAnm->Width_0;
    v21 = (double)Height_2 * 0.5;
  }
  if ( 0.0 == v20 )
  {
    Height_2 = ppAnm->Height_2;
    v20 = 0.5 * (double)Height_2;
  }
  Height_2 = ppAnm->Width_0;
  LODWORD(v19) = ppAnm->Height_2;
  m_Tool_flg_20 = pEsp->m_Tool_flg_20;
  v6 = pEsp->m_Parts_no_30;
  *(float *)&Height_2 = v21 * v18 / (double)Height_2;
  v19 = v20 * v17 / (double)SLODWORD(v19);
  if ( (m_Tool_flg_20 & 2) == 0 )
  {
    if ( v6 > 0xFDu )
      goto LABEL_25;
    if ( v6 >= 0xF8u && (m_Tool_flg_20 & 4) == 0 )
      goto LABEL_26;
    if ( v6 < 0xF8u )
    {
LABEL_25:
      if ( (m_Tool_flg_20 & 4) != 0 )
      {
LABEL_26:
        v14 = 0.0;
        *(float *)&color = 1.0 + 0.0;
        v15 = *(float *)&color;
        v12 = *(float *)&color;
        v11 = *(float *)&color;
        v16 = *(float *)&color;
        v13 = 0.0;
        v21 = 0.0;
        v20 = 0.0;
        goto LABEL_28;
      }
    }
    v14 = 0.0;
    v15 = 0.0;
    *(float *)&color = 1.0 + 0.0;
    v12 = *(float *)&color;
    v16 = *(float *)&color;
    v13 = *(float *)&color;
    v20 = *(float *)&color;
    v11 = 0.0;
    v21 = 0.0;
    goto LABEL_28;
  }
  if ( v6 > 0xFDu )
    goto LABEL_18;
  if ( v6 >= 0xF8u && (m_Tool_flg_20 & 4) == 0 )
    goto LABEL_19;
  if ( v6 < 0xF8u )
  {
LABEL_18:
    if ( (m_Tool_flg_20 & 4) != 0 )
    {
LABEL_19:
      *(float *)&color = 1.0 + 0.0;
      v14 = *(float *)&color;
      v15 = *(float *)&color;
      v11 = *(float *)&color;
      v21 = *(float *)&color;
      v12 = 0.0;
      v16 = 0.0;
      v13 = 0.0;
      v20 = 0.0;
      goto LABEL_28;
    }
  }
  *(float *)&color = 1.0 + 0.0;
  v14 = *(float *)&color;
  v13 = *(float *)&color;
  v21 = *(float *)&color;
  v20 = *(float *)&color;
  v15 = 0.0;
  v12 = 0.0;
  v11 = 0.0;
  v16 = 0.0;
LABEL_28:
  *(float *)&color = 0.0;
  GXSetFog((GXFogType)0, 0.0, 0.0, ZNEAR, ZFAR, 0);
  DrawTmpBufAddr = (void *)GetDrawTmpBufAddr(3);
  if ( DrawTmpBufAddr )
  {
    LODWORD(dst.z) = (int)Screen.width;
    GXSetTexCopySrc(0, 0, LOWORD(dst.z), (int)Screen.height);
    *(_QWORD *)&dst.y = (__int64)Screen.width;
    GXSetTexCopyDst(LODWORD(dst.y) >> 1, (unsigned int)(__int64)Screen.height >> 1, (GXTexFmt)6, 1);
    j_j_GXCopyTex(DrawTmpBufAddr, 0, 0);
    GXPixModeSync_nullsub();
    GXInvalidateTexAll_nullsub();
    *(_QWORD *)&dst.y = (__int64)Screen.width;
    j_j_GXInitTexObj(
      &obj,
      DrawTmpBufAddr,
      LODWORD(dst.y) >> 1,
      (unsigned int)(__int64)Screen.height >> 1,
      (GXTexFmt)6,
      8,
      0,
      0,
      0,
      0x64);
    GXInitTexObjLOD_nullsub(&obj, (GXTexFilter)1, (GXTexFilter)1, 0.0, 0.0, 0.0, 0, 0, GX_ANISO_1);
    GXLoadTexObj(&obj, (GXTexMapID)1);
    v8 = pEsp->m_Parts_no_30;
    if ( v8 > 0xFDu || v8 < 0xF8u )
    {
      C_MTXLightPerspective(v27, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, 0.5, -0.5, 0.5, 0.5);
      PSMTXConcat(v27, (const float (*)[4])v2, m);
      GXLoadTexMtxImm(m[0], 0x1Eu, (GXTexMtxType)0);
      GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)0, (GXTexGenSrc)0, 0x1Eu);
    }
    else
    {
      PSMTXConcat((const float (*)[4])flt_802800, (const float (*)[4])v2, m);
      GXLoadTexMtxImm(m[0], 0x1Eu, (GXTexMtxType)1);
      GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)0, 0x1Eu);
    }
    GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)1, (GXChannelID)4);
    GXSetTevColorIn_nullsub(
      (GXTevStageID)0,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xF,
      (GXTevColorArg)8);
    if ( pEsp->m_Free.Pow )
    {
      if ( pEsp->m_Free.Pow == 1 )
      {
        GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)1, 1u, (GXTevRegID)0);
      }
      else if ( pEsp->m_Free.Pow == 2 )
      {
        GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
      }
    }
    else
    {
      GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    }
    GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
    GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevOrder((GXTevStageID)1, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
    GXSetTevColorIn_nullsub(
      (GXTevStageID)1,
      (GXTevColorArg)0xA,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0,
      (GXTevColorArg)0xF);
    GXSetTevColorOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub((GXTevStageID)1, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)7, (GXTevAlphaArg)5);
    GXSetTevAlphaOp((GXTevStageID)1, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetNumTexGens(2u);
    GXSetTexCoordGen2((GXTexCoordID)1, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
    GXSetNumTevStages(2u);
    GXSetTevOrder((GXTevStageID)2, (GXTexCoordID)1, (GXTexMapID)0, (GXChannelID)4);
    GXSetTevColorIn_nullsub(
      (GXTevStageID)2,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0xF,
      (GXTevColorArg)0);
    GXSetTevColorOp((GXTevStageID)2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetTevAlphaIn_nullsub((GXTevStageID)2, (GXTevAlphaArg)7, (GXTevAlphaArg)0, (GXTevAlphaArg)4, (GXTevAlphaArg)7);
    GXSetTevAlphaOp((GXTevStageID)2, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
    GXSetNumTevStages(3u);
    GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
    GXPosition3f32(*(float *)&Height_2, v19, 1.0);
    GXNormal3s8(0, 1, 0);
    GXTexCoord2f32(v14, v15);
    v18 = *(float *)&Height_2 + v18;
    GXPosition3f32(v18, v19, 1.0);
    GXNormal3s8(0, 1, 0);
    GXTexCoord2f32(v12, v11);
    v17 = v19 - v17;
    GXPosition3f32(v18, v17, 1.0);
    GXNormal3s8(0, 1, 0);
    GXTexCoord2f32(v16, v13);
    GXPosition3f32(*(float *)&Height_2, v17, 1.0);
    GXNormal3s8(0, 1, 0);
    GXTexCoord2f32(v21, v20);
    GXEnd(0x15);
    GXSetNumTevStages(1u);
    GXSetNumTexGens(0);
    GXSetNumIndStages(0);
    GXSetTevDirect_nullsub((GXTevStageID)0);
    GXSetTevDirect_nullsub((GXTevStageID)1);
    GXSetAlphaUpdate(0);
    cLightMgr::setFog(&LightMgr);
  }
}
// 1F46EC: conditional instruction was optimized away because al.1<FEu
// 1F4798: conditional instruction was optimized away because al.1<FEu

//======================================================================
// cEsp0f::SetFreeWork
// FO: 0x001F4330 | RVA: 0x001F4F30 | VA: 0x005F4F30 | address: VERIFIED
// 1.1.0 FO: 0x001F4460 | RVA: 0x001F5060 | VA: 0x005F5060 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp0f::SetFreeWork(cEsp0f *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  uint8_t v3; // al

  v3 = pSeq->Work8[0];
  this->m_Free.Pow = v3;
  if ( v3 <= 2u )
    return 1;
  cLog::err_nullsubver(0, 0, "ESP_0F : Power[%d] invalid", v3);
  return 0;
}

//======================================================================
// Esp0f_Create
// FO: 0x001F4380 | RVA: 0x001F4F80 | VA: 0x005F4F80 | address: VERIFIED
// 1.1.0 FO: 0x001F44B0 | RVA: 0x001F50B0 | VA: 0x005F50B0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp0f_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp0f::`vftable';
  return v1;
}

//======================================================================
// cEsp0f::cEsp0f_dtor
// FO: 0x001F43C0 | RVA: 0x001F4FC0 | VA: 0x005F4FC0 | address: VERIFIED
// 1.1.0 FO: 0x001F44F0 | RVA: 0x001F50F0 | VA: 0x005F50F0 | code: same
// GameCube name: cEsp0f::~cEsp0f
// called by: nobody found
//======================================================================
cEsp0f *__thiscall cEsp0f::cEsp0f_dtor(cEsp0f *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_857FBC_plusPi_6FD0D0
// FO: 0x006FC4D0 | RVA: 0x006FD0D0 | VA: 0x00AFD0D0 | address: VERIFIED
// 1.1.0 FO: 0x006FD820 | RVA: 0x006FE420 | VA: 0x00AFE420 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FBC_plusPi_6FD0D0()
{
  flt_857FBC = flt_802840 + 3.141592741012573;
}
// 802840: using guessed type float flt_802840;
// 857FBC: using guessed type float flt_857FBC;

