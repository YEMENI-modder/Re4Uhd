// game/esp01.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x001E6280 .. 0x006FC310

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN loc_F417F; // weak
float flt_802434 = 1.5707964; // weak | EXE VA 0x00C01434 (1.1.0: 0x00C02434) VERIFIED
Vec tmp_poss_681[4]; // EXE VA 0x00C543F0 (1.1.0: 0x00C57C70) LIKELY
_UNKNOWN unk_857C7C; // weak | EXE VA 0x00C543F4 (1.1.0: 0x00C57C74) WEAK
int tmp_n_682[19]; // weak | EXE VA 0x00C546A8 (1.1.0: 0x00C57F28) VERIFIED
float flt_857F74; // weak | EXE VA 0x00C546F4 (1.1.0: 0x00C57F74) VERIFIED

//======================================================================
// cEsp01::GetpFreeWork
// FO: 0x001E6280 | RVA: 0x001E6E80 | VA: 0x005E6E80 | address: VERIFIED
// 1.1.0 FO: 0x001E63B0 | RVA: 0x001E6FB0 | VA: 0x005E6FB0 | code: same
// called by: nobody found
//======================================================================
ESP01_WK *__thiscall cEsp01::GetpFreeWork(cEsp01 *this)
{
  return &this->m_Free;
}

//======================================================================
// cEsp01::cEsp01
// FO: 0x001E6290 | RVA: 0x001E6E90 | VA: 0x005E6E90 | address: VERIFIED
// 1.1.0 FO: 0x001E63C0 | RVA: 0x001E6FC0 | VA: 0x005E6FC0 | code: same
// called by: nobody found
//======================================================================
cEsp01 *__thiscall cEsp01::cEsp01(cEsp01 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp01::`vftable';
  return this;
}

//======================================================================
// cEsp01::move
// FO: 0x001E62C0 | RVA: 0x001E6EC0 | VA: 0x005E6EC0 | address: VERIFIED
// 1.1.0 FO: 0x001E63F0 | RVA: 0x001E6FF0 | VA: 0x005E6FF0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp01::move(cEsp01 *this)
{
  cParts *m_pParts_2C; // ecx
  uint8_t m_Release_time_31; // al
  uint16_t m_Life_max_B8; // ax

  m_pParts_2C = this->m_pParts_2C;
  if ( m_pParts_2C != pEffParentWorld )
  {
    m_Release_time_31 = this->m_Release_time_31;
    if ( m_Release_time_31 != 0xFF && m_Release_time_31 <= (unsigned int)this->m_Life_time_BA )
    {
      cEsp::ApplyMatrix(this, m_pParts_2C->mat_C);
      this->m_Free.BasePos = this->m_Pos_34;
      this->m_pParts_2C = (cParts *)pEffParentWorld;
    }
  }
  if ( this->m_Size_start_cnt_B6 <= this->m_Life_time_BA )
  {
    this->m_Size_mul_7C = this->m_Size_plus_80 + this->m_Size_mul_7C;
    this->m_Size_plus_80 = this->m_D_size_plus_84 * this->m_Size_plus_80;
    if ( this->m_Size_mul_7C <= 0.0 )
      goto LABEL_7;
  }
  if ( cEsp::ColorUpdate(this) )
  {
    m_Life_max_B8 = this->m_Life_max_B8;
    if ( m_Life_max_B8 && m_Life_max_B8 <= this->m_Life_time_BA || (++this->m_Life_time_BA, !cEsp::AnmMove(this)) )
    {
LABEL_7:
      PushEsp(this);
      return;
    }
    this->m_Flg_32 |= 2u;
    this->m_Radius_C0 = 100000000.0;
  }
}

//======================================================================
// EspStrip01_setup
// FO: 0x001E63D0 | RVA: 0x001E6FD0 | VA: 0x005E6FD0 | address: VERIFIED
// 1.1.0 FO: 0x001E6500 | RVA: 0x001E7100 | VA: 0x005E7100 | code: same
// called by: Esp01_Trans
//======================================================================
BOOL __usercall EspStrip01_setup@<eax>(cEsp01 *pEsp@<esi>)
{
  uint8_t m_Parts_no_30; // al
  float m[3][4]; // [esp+0h] [ebp-64h] BYREF
  float ab[3][4]; // [esp+30h] [ebp-34h] BYREF

  CameraCurrentProjection();
  m_Parts_no_30 = pEsp->m_Parts_no_30;
  if ( m_Parts_no_30 > 0xFDu || m_Parts_no_30 < 0xF8u )
  {
    PSMTXIdentity(pEsp->m_Mat_C4);
    RotMatrix(pEsp->m_Mat_C4, &pEsp->m_Ang_5C);
    TransMatrix(pEsp->m_Mat_C4, &pEsp->m_Free.BasePos);
    PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_pParts_2C->mat_C, ab);
    PSMTXConcat(ab, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
    PSMTXIdentity(m);
    GXLoadPosMtxImm(m, 0);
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
    GXSetVtxDesc(GX_VA_PNMTXIDX, (GXAttrType)1);
    GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
    GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP_STRIP : SCREEN MODE is invalid.");
    PushEsp(pEsp);
    return 0;
  }
}

//======================================================================
// EspStrip_draw_poly
// FO: 0x001E6580 | RVA: 0x001E7180 | VA: 0x005E7180 | address: VERIFIED
// 1.1.0 FO: 0x001E66B0 | RVA: 0x001E72B0 | VA: 0x005E72B0 | code: same
// called by: esp01Trans_sub, esp02Trans_sub
//======================================================================
void __cdecl EspStrip_draw_poly(cEsp *a1, int i, Vec *poss, uint8_t Wari_num, uint32_t turn_flg)
{
  double v6; // st6
  double v7; // st7
  double v8; // st7
  bool v9; // zf
  double v10; // st6
  double v11; // st7
  uint32_t m_Tool_flg_20; // eax
  Vec *v13; // esi
  double v14; // st7
  double v15; // st7
  Vec *v16; // esi
  double v17; // st7
  double v19; // st7
  Vec *v20; // esi
  double v21; // st7
  int v23; // eax
  f32 y; // [esp+4h] [ebp-24h]
  f32 ya; // [esp+4h] [ebp-24h]
  f32 yb; // [esp+4h] [ebp-24h]
  f32 yc; // [esp+4h] [ebp-24h]
  f32 yd; // [esp+4h] [ebp-24h]
  float z; // [esp+8h] [ebp-20h]
  float za; // [esp+8h] [ebp-20h]
  float zb; // [esp+8h] [ebp-20h]
  float zc; // [esp+8h] [ebp-20h]
  cAnm *ppAnm; // [esp+14h] [ebp-14h] BYREF
  double v34; // [esp+18h] [ebp-10h]
  f32 v35; // [esp+20h] [ebp-8h]
  f32 v36; // [esp+24h] [ebp-4h]
  float v37; // [esp+30h] [ebp+8h]
  float v38; // [esp+30h] [ebp+8h]

  if ( !EspGetAnmAddr(a1->m_Tex_id_16, &ppAnm) )
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", a1->m_Tex_id_16);
    return;
  }
  if ( turn_flg )
  {
    if ( (a1->m_Tool_flg_20 & 4) != 0 )
    {
      v6 = 1.0 / (double)Wari_num;
      *((float *)&v34 + 1) = v6;
      v35 = 1.0;
      v36 = 1.0 - v6 * (double)i;
    }
    else
    {
      v8 = 1.0 / (double)Wari_num;
      *((float *)&v34 + 1) = v8;
      v35 = 1.0;
      v36 = v8 * (double)i;
    }
    v7 = 0.0;
  }
  else
  {
    v9 = (a1->m_Tool_flg_20 & 4) == 0;
    *((float *)&v34 + 1) = 1.0;
    if ( v9 )
    {
      v11 = 1.0 / (double)Wari_num;
      v35 = v11;
      v36 = 0.0;
      v7 = v11 * (double)i;
    }
    else
    {
      v10 = 1.0 / (double)Wari_num;
      v35 = v10;
      v36 = 0.0;
      v7 = 1.0 - v10 * (double)i;
    }
  }
  v37 = v7;
  GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
  m_Tool_flg_20 = a1->m_Tool_flg_20;
  if ( !turn_flg )
  {
    if ( (m_Tool_flg_20 & 2) == 0 )
    {
      if ( (m_Tool_flg_20 & 4) != 0 )
      {
        GXMatrixIndex1u8(0);
        v13 = poss;
        GXPosition3f32(poss->x, poss->y, poss->z);
        v35 = v37 + v35;
        GXTexCoord2f32(v36, v35);
        GXMatrixIndex1u8(0);
        GXPosition3f32(v13[1].x, v13[1].y, v13[1].z);
        *((float *)&v34 + 1) = v36 + *((float *)&v34 + 1);
        GXTexCoord2f32(*((f32 *)&v34 + 1), v35);
        GXMatrixIndex1u8(0);
        GXPosition3f32(v13[3].x, v13[3].y, v13[3].z);
        z = v7;
        v14 = *((float *)&v34 + 1);
        goto LABEL_15;
      }
      GXMatrixIndex1u8(0);
      v16 = poss;
      GXPosition3f32(poss->x, poss->y, poss->z);
      GXTexCoord2f32(v36, v37);
      GXMatrixIndex1u8(0);
      GXPosition3f32(v16[1].x, v16[1].y, v16[1].z);
      *((float *)&v34 + 1) = v36 + *((float *)&v34 + 1);
      GXTexCoord2f32(*((f32 *)&v34 + 1), v37);
      GXMatrixIndex1u8(0);
      GXPosition3f32(v16[3].x, v16[3].y, v16[3].z);
      v35 = v37 + v35;
      za = v35;
      v17 = *((float *)&v34 + 1);
LABEL_28:
      yc = v17;
      GXTexCoord2f32(yc, za);
      GXMatrixIndex1u8(0);
      GXPosition3f32(v16[2].x, v16[2].y, v16[2].z);
      v15 = v35;
      goto LABEL_29;
    }
    if ( (m_Tool_flg_20 & 4) == 0 )
    {
      GXMatrixIndex1u8(0);
      GXPosition3f32(poss->x, poss->y, poss->z);
      *((float *)&v34 + 1) = v36 + *((float *)&v34 + 1);
      GXTexCoord2f32(*((f32 *)&v34 + 1), v37);
      GXMatrixIndex1u8(0);
      GXPosition3f32(poss[1].x, poss[1].y, poss[1].z);
      GXTexCoord2f32(v36, v37);
      GXMatrixIndex1u8(0);
      GXPosition3f32(poss[3].x, poss[3].y, poss[3].z);
      v35 = v37 + v35;
      GXTexCoord2f32(v36, v35);
      GXMatrixIndex1u8(0);
      GXPosition3f32(poss[2].x, poss[2].y, poss[2].z);
      zb = v35;
      v19 = *((float *)&v34 + 1);
      goto LABEL_30;
    }
    GXMatrixIndex1u8(0);
    v20 = poss;
    GXPosition3f32(poss->x, poss->y, poss->z);
    v35 = v37 + v35;
    *((float *)&v34 + 1) = v36 + *((float *)&v34 + 1);
    GXTexCoord2f32(*((f32 *)&v34 + 1), v35);
    GXMatrixIndex1u8(0);
    GXPosition3f32(v20[1].x, v20[1].y, v20[1].z);
    GXTexCoord2f32(v36, v35);
    GXMatrixIndex1u8(0);
    GXPosition3f32(v20[3].x, v20[3].y, v20[3].z);
    zc = v7;
    v21 = v36;
    goto LABEL_20;
  }
  if ( (m_Tool_flg_20 & 2) != 0 )
  {
    if ( (m_Tool_flg_20 & 4) != 0 )
    {
      GXMatrixIndex1u8(0);
      v13 = poss;
      GXPosition3f32(poss->x, poss->y, poss->z);
      *((float *)&v34 + 1) = v36 + *((float *)&v34 + 1);
      GXTexCoord2f32(*((f32 *)&v34 + 1), v37);
      GXMatrixIndex1u8(0);
      GXPosition3f32(v13[1].x, v13[1].y, v13[1].z);
      v35 = v37 + v35;
      GXTexCoord2f32(*((f32 *)&v34 + 1), v35);
      GXMatrixIndex1u8(0);
      GXPosition3f32(v13[3].x, v13[3].y, v13[3].z);
      z = v35;
      v14 = v36;
LABEL_15:
      y = v14;
      GXTexCoord2f32(y, z);
      GXMatrixIndex1u8(0);
      GXPosition3f32(v13[2].x, v13[2].y, v13[2].z);
      v15 = v37;
LABEL_29:
      zb = v15;
      v19 = v36;
      goto LABEL_30;
    }
    GXMatrixIndex1u8(0);
    v16 = poss;
    GXPosition3f32(poss->x, poss->y, poss->z);
    v35 = v37 + v35;
    *((float *)&v34 + 1) = v36 + *((float *)&v34 + 1);
    GXTexCoord2f32(*((f32 *)&v34 + 1), v35);
    GXMatrixIndex1u8(0);
    GXPosition3f32(v16[1].x, v16[1].y, v16[1].z);
    GXTexCoord2f32(*((f32 *)&v34 + 1), v37);
    GXMatrixIndex1u8(0);
    GXPosition3f32(v16[3].x, v16[3].y, v16[3].z);
    za = v7;
    v17 = v36;
    goto LABEL_28;
  }
  if ( (m_Tool_flg_20 & 4) == 0 )
  {
    GXMatrixIndex1u8(0);
    v20 = poss;
    GXPosition3f32(poss->x, poss->y, poss->z);
    GXTexCoord2f32(v36, v37);
    GXMatrixIndex1u8(0);
    GXPosition3f32(v20[1].x, v20[1].y, v20[1].z);
    v35 = v37 + v35;
    GXTexCoord2f32(v36, v35);
    GXMatrixIndex1u8(0);
    GXPosition3f32(v20[3].x, v20[3].y, v20[3].z);
    *((float *)&v34 + 1) = v36 + *((float *)&v34 + 1);
    zc = v35;
    v21 = *((float *)&v34 + 1);
LABEL_20:
    yb = v21;
    GXTexCoord2f32(yb, zc);
    GXMatrixIndex1u8(0);
    GXPosition3f32(v20[2].x, v20[2].y, v20[2].z);
    zb = v37;
    v19 = *((float *)&v34 + 1);
    goto LABEL_30;
  }
  GXMatrixIndex1u8(0);
  GXPosition3f32(poss->x, poss->y, poss->z);
  v35 = v37 + v35;
  GXTexCoord2f32(v36, v35);
  GXMatrixIndex1u8(0);
  GXPosition3f32(poss[1].x, poss[1].y, poss[1].z);
  GXTexCoord2f32(v36, v37);
  GXMatrixIndex1u8(0);
  GXPosition3f32(poss[3].x, poss[3].y, poss[3].z);
  v34 = v36 + *((float *)&v34 + 1);
  ya = (float)(__int16)(int)v34;
  GXTexCoord2f32(ya, v37);
  GXMatrixIndex1u8(0);
  GXPosition3f32(poss[2].x, poss[2].y, poss[2].z);
  zb = v35;
  v38 = v34;
  v19 = v38;
LABEL_30:
  yd = v19;
  GXTexCoord2f32(yd, zb);
  v23 = 6;
  if ( (a1->m_Tool_flg_20 & 0x40) == 0 )
    v23 = 4;
  GXEnd(v23);
}

//======================================================================
// cEsp01::SetFreeWork
// FO: 0x001E6F60 | RVA: 0x001E7B60 | VA: 0x005E7B60 | address: VERIFIED
// 1.1.0 FO: 0x001E7090 | RVA: 0x001E7C90 | VA: 0x005E7C90 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp01::SetFreeWork(cEsp01 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  uint16_t v3; // dx
  BOOL result; // eax

  this->m_Free.BasePos = this->m_Pos_34;
  v3 = pSeq->Work8[0];
  this->m_Free.Wari_num = v3;
  this->m_Free.Long_num = pSeq->Work8[1];
  result = 1;
  if ( v3 < 0xDu )
    this->m_Free.Wari_num = 0xF - v3;
  else
    this->m_Free.Wari_num = 2;
  return result;
}

//======================================================================
// Esp01_Create
// FO: 0x001E6FF0 | RVA: 0x001E7BF0 | VA: 0x005E7BF0 | address: VERIFIED
// 1.1.0 FO: 0x001E7120 | RVA: 0x001E7D20 | VA: 0x005E7D20 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp01_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp01::`vftable';
  return v1;
}

//======================================================================
// cEsp01::cEsp01_dtor
// FO: 0x001E7030 | RVA: 0x001E7C30 | VA: 0x005E7C30 | address: VERIFIED
// 1.1.0 FO: 0x001E7160 | RVA: 0x001E7D60 | VA: 0x005E7D60 | code: same
// GameCube name: cEsp01::~cEsp01
// called by: nobody found
//======================================================================
cEsp01 *__thiscall cEsp01::cEsp01_dtor(cEsp01 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// esp01Trans_sub
// FO: 0x001E7060 | RVA: 0x001E7C60 | VA: 0x005E7C60 | address: VERIFIED
// 1.1.0 FO: 0x001E7190 | RVA: 0x001E7D90 | VA: 0x005E7D90 | code: same
// called by: Esp01_Trans
//======================================================================
void __usercall esp01Trans_sub(cEsp01 *pEsp@<esi>)
{
  int v1; // ebx
  int v2; // edx
  int v3; // ecx
  int v4; // eax
  int v5; // edi
  float *v6; // ebx
  double v7; // st7
  double v8; // st6
  double v9; // st5
  float v10; // eax
  float v11; // ecx
  int v12; // edi
  int v13; // edx
  Vec *v14; // ecx
  int v15; // eax
  float v16; // ebx
  float *v17; // eax
  float v18; // ebx
  float v19; // eax
  int v20; // ebx
  Vec *p_a; // edi
  float y; // eax
  float z; // ecx
  int v24; // edx
  int v25; // eax
  double x; // st7
  double v27; // st6
  double v28; // st5
  int v29; // edi
  Vec *v30; // ebx
  float v31; // eax
  float v32; // ecx
  float v33; // [esp+0h] [ebp-174h]
  Vec *i; // [esp+Ch] [ebp-168h]
  Vec *v35; // [esp+Ch] [ebp-168h]
  int v36; // [esp+10h] [ebp-164h]
  int v37; // [esp+10h] [ebp-164h]
  int v38; // [esp+10h] [ebp-164h]
  float v39; // [esp+10h] [ebp-164h]
  float v40; // [esp+10h] [ebp-164h]
  float scale; // [esp+10h] [ebp-164h]
  Vec a_b; // [esp+14h] [ebp-160h] BYREF
  Vec v43; // [esp+20h] [ebp-154h] BYREF
  Vec v44; // [esp+2Ch] [ebp-148h] BYREF
  Vec v45; // [esp+38h] [ebp-13Ch] BYREF
  Vec v46; // [esp+44h] [ebp-130h] BYREF
  Vec src; // [esp+50h] [ebp-124h] BYREF
  Vec axb; // [esp+5Ch] [ebp-118h] BYREF
  Vec a; // [esp+68h] [ebp-10Ch] BYREF
  Vec v50[15]; // [esp+74h] [ebp-100h] BYREF
  Vec b; // [esp+128h] [ebp-4Ch] BYREF
  Vec dst; // [esp+134h] [ebp-40h] BYREF
  Vec ab; // [esp+140h] [ebp-34h] BYREF
  Vec v54; // [esp+14Ch] [ebp-28h] BYREF
  Vec v55; // [esp+158h] [ebp-1Ch] BYREF
  Vec v56; // [esp+164h] [ebp-10h] BYREF

  PSMTXMultVecSR(pEsp->m_Mat_C4, &pEsp->m_Speed_40, &v45);
  PSMTXMultVecSR(pEsp->m_Mat_C4, &pEsp->m_Speed_plus_50, &v44);
  v46.x = 0.0;
  v46.y = 0.0;
  v46.z = 0.0;
  PSMTXMultVec(pEsp->m_Mat_C4, &v46, &v46);
  v1 = 0;
  v2 = 0xF423F;
  v3 = 0;
  v36 = 0;
  for ( i = (Vec *)&loc_F417F; v3 < pEsp->m_Free.Wari_num + 1; ++v3 )
  {
    v4 = pEsp->m_Life_time_BA - v3 * (pEsp->m_Free.Long_num + 1);
    if ( v4 < 0 )
      v4 = 0;
    tmp_n_682[v3] = v4;
    if ( v4 > v1 )
    {
      v36 = v4;
      v1 = v4;
    }
    if ( v4 < v2 )
    {
      i = (Vec *)v4;
      v2 = v4;
    }
  }
  if ( v1 - v2 >= 0x30 )
  {
    v20 = 0;
    if ( pEsp->m_Free.Wari_num + 1 > 0 )
    {
      p_a = &a;
      do
      {
        y = v45.y;
        z = v45.z;
        axb.x = v45.x;
        p_a->x = v46.x;
        v24 = v20 * (pEsp->m_Free.Long_num + 1);
        axb.y = y;
        p_a->y = v46.y;
        v25 = pEsp->m_Life_time_BA - v24;
        axb.z = z;
        p_a->z = v46.z;
        if ( v25 > 0 )
        {
          v37 = v25;
          do
          {
            x = axb.x;
            p_a->x = p_a->x + axb.x;
            v27 = axb.y;
            p_a->y = axb.y + p_a->y;
            v28 = axb.z;
            p_a->z = p_a->z + axb.z;
            axb.x = x + v44.x;
            axb.y = v27 + v44.y;
            axb.z = v28 + v44.z;
            PSVECScale(&axb, &axb, pEsp->m_D_speed_4C);
            --v37;
          }
          while ( v37 );
        }
        ++v20;
        ++p_a;
      }
      while ( v20 < pEsp->m_Free.Wari_num + 1 );
    }
  }
  else
  {
    axb = v46;
    tmp_poss_681[0] = v46;
    src = v45;
    v5 = 1;
    if ( v1 >= 1 )
    {
      v6 = (float *)((char *)&unk_857C7C + 0xFFFFFFF4 * v2);
      while ( 1 )
      {
        v7 = src.x;
        axb.x = axb.x + src.x;
        v8 = src.y;
        axb.y = axb.y + src.y;
        v9 = src.z;
        axb.z = axb.z + src.z;
        if ( v5 >= v2 )
        {
          v10 = axb.y;
          v11 = axb.z;
          *v6 = axb.x;
          v6[1] = v10;
          v6[2] = v11;
        }
        src.x = v7 + v44.x;
        src.y = v8 + v44.y;
        src.z = v9 + v44.z;
        PSVECScale(&src, &src, pEsp->m_D_speed_4C);
        ++v5;
        v6 += 3;
        if ( v5 > v36 )
          break;
        v2 = (int)i;
      }
    }
    v12 = pEsp->m_Free.Wari_num + 1;
    v13 = 0;
    if ( v12 > 0 )
    {
      v14 = &a;
      do
      {
        v15 = tmp_n_682[v13++] - (_DWORD)i;
        v15 *= 3;
        v16 = *(&tmp_poss_681[0].x + v15);
        v17 = &tmp_poss_681[0].x + v15;
        v14->x = v16;
        v18 = v17[1];
        v19 = v17[2];
        v14->y = v18;
        v14->z = v19;
        ++v14;
      }
      while ( v13 < v12 );
    }
  }
  v29 = 0;
  v38 = 0;
  if ( pEsp->m_Free.Wari_num )
  {
    while ( 1 )
    {
      v30 = &a + v29;
      v35 = &v50[v29];
      PSVECSubtract(v35, v30, &a_b);
      v31 = v30->y;
      v32 = v30->z;
      v43.x = v30->x;
      v43.y = v31;
      v43.z = v32;
      PSVECCrossProduct(&a_b, &v43, &axb);
      if ( 0.0 != axb.x )
        goto LABEL_34;
      if ( 0.0 != axb.y || 0.0 != axb.z )
        break;
LABEL_39:
      v38 = ++v29;
      if ( v29 >= pEsp->m_Free.Wari_num )
        return;
    }
    if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
    {
      axb.z = 0.0;
      axb.y = 0.0;
      axb.x = 0.0;
    }
    else
    {
LABEL_34:
      PSVECNormalize(&axb, &axb);
    }
    v39 = (double)v38 / (double)(pEsp->m_Free.Wari_num - 1);
    v40 = v39 * pEsp->m_Size_base_y_78 + (1.0 - v39) * pEsp->m_Size_base_x_74;
    scale = v40 * pEsp->m_Size_mul_7C;
    PSVECScale(&axb, &b, scale);
    v33 = -scale;
    PSVECScale(&axb, &dst, v33);
    if ( v29 )
    {
      ab = v55;
      v54 = v56;
    }
    else
    {
      PSVECAdd(&a, &b, &ab);
      PSVECAdd(&a, &dst, &v54);
    }
    PSVECAdd(v35, &b, &v55);
    PSVECAdd(v35, &dst, &v56);
    EspStrip_draw_poly(pEsp, v29, &ab, pEsp->m_Free.Wari_num, 0);
    goto LABEL_39;
  }
}
// 857F28: using guessed type int tmp_n_682[19];

//======================================================================
// Esp01_Trans
// FO: 0x001E77B0 | RVA: 0x001E83B0 | VA: 0x005E83B0 | address: VERIFIED
// 1.1.0 FO: 0x001E78E0 | RVA: 0x001E84E0 | VA: 0x005E84E0 | code: same
// address taken by: EffSetId
//======================================================================
void __cdecl Esp01_Trans(cEsp01 *pEsp)
{
  if ( EspStrip01_setup(pEsp) )
    esp01Trans_sub(pEsp);
}

//======================================================================
// dynInit_flt_857F74_plusPi_6FCF10
// FO: 0x006FC310 | RVA: 0x006FCF10 | VA: 0x00AFCF10 | address: VERIFIED
// 1.1.0 FO: 0x006FD660 | RVA: 0x006FE260 | VA: 0x00AFE260 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857F74_plusPi_6FCF10()
{
  flt_857F74 = flt_802434 + 3.141592741012573;
}
// 802434: using guessed type float flt_802434;
// 857F74: using guessed type float flt_857F74;

