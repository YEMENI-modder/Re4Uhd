// game/esp03.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x001E8190 .. 0x006FC350

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8024B4 = 1.5707964; // weak | EXE VA 0x00C014B4 (1.1.0: 0x00C024B4) VERIFIED
float flt_857F7C; // weak | EXE VA 0x00C546FC (1.1.0: 0x00C57F7C) VERIFIED

//======================================================================
// cEsp03::GetpFreeWork
// FO: 0x001E8190 | RVA: 0x001E8D90 | VA: 0x005E8D90 | address: VERIFIED
// 1.1.0 FO: 0x001E82C0 | RVA: 0x001E8EC0 | VA: 0x005E8EC0 | code: same
// called by: nobody found
//======================================================================
ESP03_WK *__thiscall cEsp03::GetpFreeWork(cEsp03 *this)
{
  return &this->m_Free;
}

//======================================================================
// cEsp03::cEsp03
// FO: 0x001E81A0 | RVA: 0x001E8DA0 | VA: 0x005E8DA0 | address: VERIFIED
// 1.1.0 FO: 0x001E82D0 | RVA: 0x001E8ED0 | VA: 0x005E8ED0 | code: same
// called by: nobody found
//======================================================================
cEsp03 *__thiscall cEsp03::cEsp03(cEsp03 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp03::`vftable';
  return this;
}

//======================================================================
// Esp03_Trans
// FO: 0x001E81D0 | RVA: 0x001E8DD0 | VA: 0x005E8DD0 | address: VERIFIED
// 1.1.0 FO: 0x001E8300 | RVA: 0x001E8F00 | VA: 0x005E8F00 | code: same
// address taken by: EffSetId
//======================================================================
void __cdecl Esp03_Trans(cEsp03 *pEsp)
{
  uint8_t m_Parts_no_30; // al
  const Vec *v2; // edi
  int v3; // edi
  int i; // ebx
  float scale; // [esp+18h] [ebp-54h]
  float v6; // [esp+18h] [ebp-54h]
  Vec a; // [esp+20h] [ebp-4Ch] BYREF
  Vec b; // [esp+2Ch] [ebp-40h] BYREF
  float ab[4]; // [esp+38h] [ebp-34h] BYREF
  float y; // [esp+48h] [ebp-24h]
  float v11; // [esp+4Ch] [ebp-20h]
  Vec a_b; // [esp+50h] [ebp-1Ch] BYREF
  Vec v13; // [esp+5Ch] [ebp-10h] BYREF

  GXSetZMode(1, (GXCompare)3, 0);
  GXSetCullMode((GXCullMode)0);
  GXSetNumTexGens(0);
  GXSetNumTevStages(1u);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0xFF, (GXTexMapID)0xFF, (GXChannelID)4);
  CameraCurrentProjection();
  m_Parts_no_30 = pEsp->m_Parts_no_30;
  if ( m_Parts_no_30 > 0xFDu || m_Parts_no_30 < 0xF8u )
  {
    PSMTXIdentity(pEsp->m_Mat_C4);
    RotMatrix(pEsp->m_Mat_C4, &pEsp->m_Ang_5C);
    TransMatrix(pEsp->m_Mat_C4, &pEsp->m_Pos_34);
    PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, (float (*)[4])ab);
    PSMTXConcat((const float (*)[4])ab, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
    GXLoadPosMtxImm(pEsp->m_Mat_C4, 0);
    GXSetCurrentMtx(0);
    cEsp::ChannelSet(pEsp);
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
    if ( pEsp->m_Free.maxPoints == 0xA )
    {
      v2 = &pEsp->m_Free.Pos[(pEsp->m_Free.nPos - 1) & 3];
      if ( 0.0 == pG->Camera_74.Up_C4.x && 0.0 == pG->Camera_74.Up_C4.y && 0.0 == pG->Camera_74.Up_C4.z )
      {
        a.z = 0.0;
        a.y = 0.0;
        a.x = 0.0;
      }
      else
      {
        PSVECNormalize(&pG->Camera_74.Up_C4, &a);
      }
      scale = pEsp->m_Size_base_x_74 * 0.5;
      PSVECScale(&a, &a, scale);
      PSVECSubtract(v2, &pG->Camera_74.CamPoint_A4.Campos_0, &b);
      PSVECCrossProduct(&a, &b, &b);
      if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
      {
        b.z = 0.0;
        b.y = 0.0;
        b.x = 0.0;
      }
      else
      {
        PSVECNormalize(&b, &b);
      }
      v6 = pEsp->m_Size_base_x_74 * 0.5;
      PSVECScale(&b, &b, v6);
      PSVECAdd(v2, &b, (Vec *)ab);
      PSVECAdd(v2, &a, (Vec *)&ab[3]);
      PSVECSubtract(v2, &b, &a_b);
      PSVECSubtract(v2, &a, &v13);
      GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
      GXPosition3f32(ab[0], ab[1], ab[2]);
      GXColor4u8((int)pEsp->m_Col_r_8C, (int)pEsp->m_Col_g_90, (int)pEsp->m_Col_b_94, (int)pEsp->m_Col_a_98);
      GXPosition3f32(ab[3], y, v11);
      GXColor4u8((int)pEsp->m_Col_r_8C, (int)pEsp->m_Col_g_90, (int)pEsp->m_Col_b_94, (int)pEsp->m_Col_a_98);
      GXPosition3f32(a_b.x, a_b.y, a_b.z);
      GXColor4u8((int)pEsp->m_Col_r_8C, (int)pEsp->m_Col_g_90, (int)pEsp->m_Col_b_94, (int)pEsp->m_Col_a_98);
      GXPosition3f32(v13.x, v13.y, v13.z);
      GXColor4u8((int)pEsp->m_Col_r_8C, (int)pEsp->m_Col_g_90, (int)pEsp->m_Col_b_94, (int)pEsp->m_Col_a_98);
      GXEnd(((pEsp->m_Tool_flg_20 & 0x40) != 0) + 0x11);
    }
    else
    {
      LOBYTE(v3) = pEsp->m_Free.nPos;
      GXSetLineWidth_nullimpl(pEsp->m_Free.Width, (GXTexOffset)0);
      GXBegin(GX_LINESTRIP, GX_VTXFMT0, pEsp->m_Free.maxPoints);
      for ( i = 0; i < pEsp->m_Free.maxPoints; ++i )
      {
        v3 = ((_BYTE)v3 - 1) & 3;
        GXPosition3f32(pEsp->m_Free.Pos[v3].x, pEsp->m_Free.Pos[v3].y, pEsp->m_Free.Pos[v3].z);
        GXColor4u8((int)pEsp->m_Col_r_8C, (int)pEsp->m_Col_g_90, (int)pEsp->m_Col_b_94, (int)pEsp->m_Col_a_98);
      }
      GXEnd(((pEsp->m_Tool_flg_20 & 0x40) != 0) + 0x11);
      GXSetLineWidth_nullimpl(6u, (GXTexOffset)0);
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP_03 : SCREEN MODE is invalid.");
    PushEsp(pEsp);
  }
}

//======================================================================
// cEsp03::SetFreeWork
// FO: 0x001E8A90 | RVA: 0x001E9690 | VA: 0x005E9690 | address: VERIFIED
// 1.1.0 FO: 0x001E8BC0 | RVA: 0x001E97C0 | VA: 0x005E97C0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp03::SetFreeWork(cEsp03 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  int8_t v3; // dl
  uint8_t v4; // al

  this->m_Free.pBeforePos = this->m_Free.Pos;
  this->m_Free.nPos = 1;
  v3 = pSeq->Work8[0];
  if ( v3 == 0xA )
  {
    this->m_Free.maxPoints = 0xA;
  }
  else
  {
    this->m_Free.maxPoints = 4 - v3;
    if ( (char)(4 - v3) >= 2 )
    {
      if ( (char)(4 - v3) > 6 )
        this->m_Free.maxPoints = 6;
    }
    else
    {
      this->m_Free.maxPoints = 2;
    }
  }
  v4 = pSeq->Work8[1];
  this->m_Free.flag = v4;
  if ( v4 <= 1u )
  {
    this->m_Flg_32 |= 2u;
    this->m_Radius_C0 = 100000000.0;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP_03 : WK1 invalid.");
    return 0;
  }
}

//======================================================================
// Esp03_HitWall
// FO: 0x001E8B50 | RVA: 0x001E9750 | VA: 0x005E9750 | address: VERIFIED
// 1.1.0 FO: 0x001E8C80 | RVA: 0x001E9880 | VA: 0x005E9880 | code: same
// called by: cEsp03::move
//======================================================================
void __usercall Esp03_HitWall(cEsp03 *pEsp@<esi>)
{
  Vec pCross; // [esp+0h] [ebp-34h] BYREF
  Vec pNorm; // [esp+Ch] [ebp-28h] BYREF
  Vec pos1; // [esp+18h] [ebp-1Ch] BYREF
  Vec ab; // [esp+24h] [ebp-10h] BYREF

  PSVECAdd(pEsp->m_Free.pBeforePos, &pEsp->m_Pos_34, &ab);
  PSVECAdd(&ab, &pEsp->m_Speed_40, &pos1);
  if ( cSatMgr::hitCheck(&EatMgr, &ab, &pos1, &pCross, &pNorm, (SAT_TYPE)0, 0) )
    *(_DWORD *)&pEsp->m_Life_max_B8 = 0x10001;
}

//======================================================================
// Esp03_Create
// FO: 0x001E8BE0 | RVA: 0x001E97E0 | VA: 0x005E97E0 | address: VERIFIED
// 1.1.0 FO: 0x001E8D10 | RVA: 0x001E9910 | VA: 0x005E9910 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp03_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp03::`vftable';
  return v1;
}

//======================================================================
// cEsp03::cEsp03_dtor
// FO: 0x001E8C20 | RVA: 0x001E9820 | VA: 0x005E9820 | address: VERIFIED
// 1.1.0 FO: 0x001E8D50 | RVA: 0x001E9950 | VA: 0x005E9950 | code: same
// GameCube name: cEsp03::~cEsp03
// called by: nobody found
//======================================================================
cEsp03 *__thiscall cEsp03::cEsp03_dtor(cEsp03 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp03::move
// FO: 0x001E8C50 | RVA: 0x001E9850 | VA: 0x005E9850 | address: VERIFIED
// 1.1.0 FO: 0x001E8D80 | RVA: 0x001E9980 | VA: 0x005E9980 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp03::move(cEsp03 *this)
{
  cParts *m_pParts_2C; // ecx
  uint8_t m_Release_time_31; // al
  Vec *v4; // ebx
  uint16_t m_Life_max_B8; // ax

  m_pParts_2C = this->m_pParts_2C;
  if ( m_pParts_2C != pEffParentWorld )
  {
    m_Release_time_31 = this->m_Release_time_31;
    if ( m_Release_time_31 != 0xFF && m_Release_time_31 <= (unsigned int)this->m_Life_time_BA )
    {
      cEsp::ApplyMatrix(this, m_pParts_2C->mat_C);
      this->m_pParts_2C = (cParts *)pEffParentWorld;
    }
  }
  if ( (this->m_Free.flag & 1) != 0 )
    Esp03_HitWall(this);
  if ( this->m_Pos_start_cnt_B4 <= this->m_Life_time_BA )
  {
    v4 = &this->m_Free.Pos[this->m_Free.nPos];
    PSVECAdd(this->m_Free.pBeforePos, &this->m_Speed_40, v4);
    PSVECAdd(&this->m_Speed_40, &this->m_Speed_plus_50, &this->m_Speed_40);
    PSVECScale(&this->m_Speed_40, &this->m_Speed_40, this->m_D_speed_4C);
    this->m_Free.pBeforePos = v4;
  }
  if ( this->m_Size_start_cnt_B6 <= this->m_Life_time_BA )
  {
    this->m_Size_mul_7C = this->m_Size_plus_80 + this->m_Size_mul_7C;
    this->m_Size_plus_80 = this->m_D_size_plus_84 * this->m_Size_plus_80;
    if ( this->m_Size_mul_7C <= 0.0 )
      goto LABEL_11;
  }
  this->m_Free.Width = (int)(this->m_Size_mul_7C * this->m_Size_base_x_74 / 33.33333206176758);
  if ( cEsp::ColorUpdate(this) )
  {
    m_Life_max_B8 = this->m_Life_max_B8;
    if ( m_Life_max_B8 && m_Life_max_B8 <= this->m_Life_time_BA )
    {
LABEL_11:
      PushEsp(this);
      return;
    }
    ++this->m_Life_time_BA;
    this->m_Free.nPos = (this->m_Free.nPos + 1) & 3;
  }
}

//======================================================================
// dynInit_flt_857F7C_plusPi_6FCF50
// FO: 0x006FC350 | RVA: 0x006FCF50 | VA: 0x00AFCF50 | address: VERIFIED
// 1.1.0 FO: 0x006FD6A0 | RVA: 0x006FE2A0 | VA: 0x00AFE2A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857F7C_plusPi_6FCF50()
{
  flt_857F7C = flt_8024B4 + 3.141592741012573;
}
// 8024B4: using guessed type float flt_8024B4;
// 857F7C: using guessed type float flt_857F7C;

