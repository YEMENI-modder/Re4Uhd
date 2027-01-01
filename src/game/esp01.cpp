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
// call: __thiscall
//======================================================================
ESP01_WK *cEsp01::GetpFreeWork(cEsp01 *this)
{
  return &this->m_Free;
}

//======================================================================
// cEsp01::cEsp01
// FO: 0x001E6290 | RVA: 0x001E6E90 | VA: 0x005E6E90 | address: VERIFIED
// 1.1.0 FO: 0x001E63C0 | RVA: 0x001E6FC0 | VA: 0x005E6FC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp01 *cEsp01::cEsp01(cEsp01 *this)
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
// call: __thiscall
//======================================================================
void cEsp01::move(cEsp01 *this)
{
  cParts *pParts;
  uint8_t Release_time;
  uint16_t Life_max;

  pParts = this->m_pParts_2C;
  if ( pParts != pEffParentWorld )
  {
    Release_time = this->m_Release_time_31;
    if ( Release_time != 0xFF && Release_time <= (uint32_t)this->m_Life_time_BA )
    {
      cEsp::ApplyMatrix(this, pParts->mat_C);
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
    Life_max = this->m_Life_max_B8;
    if ( Life_max && Life_max <= this->m_Life_time_BA || (++this->m_Life_time_BA, !cEsp::AnmMove(this)) )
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
// call: BOOL __usercall EspStrip01_setup@<eax>(cEsp01 *pEsp@<esi>)
//======================================================================
BOOL EspStrip01_setup(cEsp01 *pEsp)
{
  uint8_t Parts_no;
  float m[3][4];
  float ab[3][4];

  CameraCurrentProjection();
  Parts_no = pEsp->m_Parts_no_30;
  if ( Parts_no > 0xFDu || Parts_no < 0xF8u )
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
void EspStrip_draw_poly(cEsp *esp2, int i, Vec *poss, uint8_t Wari_num, uint32_t turn_flg)
{
  double v6;
  double v7;
  double v8;
  bool flag;
  double v10;
  double v11;
  uint32_t Tool_flg;
  Vec *vec2;
  double v14;
  double v15;
  Vec *vec3;
  double v17;
  double v19;
  Vec *vec4;
  double v21;
  int v23;
  f32 y;
  f32 ya;
  f32 yb;
  f32 yc;
  f32 yd;
  float z;
  float za;
  float zb;
  float zc;
  cAnm *ppAnm;
  double v34;
  f32 v35;
  f32 v36;
  float v37;
  float v38;

  if ( !EspGetAnmAddr(esp2->m_Tex_id_16, &ppAnm) )
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", esp2->m_Tex_id_16);
    return;
  }
  if ( turn_flg )
  {
    if ( (esp2->m_Tool_flg_20 & 4) != 0 )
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
    flag = (esp2->m_Tool_flg_20 & 4) == 0;
    *((float *)&v34 + 1) = 1.0;
    if ( flag )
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
  Tool_flg = esp2->m_Tool_flg_20;
  if ( !turn_flg )
  {
    if ( (Tool_flg & 2) == 0 )
    {
      if ( (Tool_flg & 4) != 0 )
      {
        GXMatrixIndex1u8(0);
        vec2 = poss;
        GXPosition3f32(poss->x, poss->y, poss->z);
        v35 = v37 + v35;
        GXTexCoord2f32(v36, v35);
        GXMatrixIndex1u8(0);
        GXPosition3f32(vec2[1].x, vec2[1].y, vec2[1].z);
        *((float *)&v34 + 1) = v36 + *((float *)&v34 + 1);
        GXTexCoord2f32(*((f32 *)&v34 + 1), v35);
        GXMatrixIndex1u8(0);
        GXPosition3f32(vec2[3].x, vec2[3].y, vec2[3].z);
        z = v7;
        v14 = *((float *)&v34 + 1);
        goto LABEL_15;
      }
      GXMatrixIndex1u8(0);
      vec3 = poss;
      GXPosition3f32(poss->x, poss->y, poss->z);
      GXTexCoord2f32(v36, v37);
      GXMatrixIndex1u8(0);
      GXPosition3f32(vec3[1].x, vec3[1].y, vec3[1].z);
      *((float *)&v34 + 1) = v36 + *((float *)&v34 + 1);
      GXTexCoord2f32(*((f32 *)&v34 + 1), v37);
      GXMatrixIndex1u8(0);
      GXPosition3f32(vec3[3].x, vec3[3].y, vec3[3].z);
      v35 = v37 + v35;
      za = v35;
      v17 = *((float *)&v34 + 1);
LABEL_28:
      yc = v17;
      GXTexCoord2f32(yc, za);
      GXMatrixIndex1u8(0);
      GXPosition3f32(vec3[2].x, vec3[2].y, vec3[2].z);
      v15 = v35;
      goto LABEL_29;
    }
    if ( (Tool_flg & 4) == 0 )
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
    vec4 = poss;
    GXPosition3f32(poss->x, poss->y, poss->z);
    v35 = v37 + v35;
    *((float *)&v34 + 1) = v36 + *((float *)&v34 + 1);
    GXTexCoord2f32(*((f32 *)&v34 + 1), v35);
    GXMatrixIndex1u8(0);
    GXPosition3f32(vec4[1].x, vec4[1].y, vec4[1].z);
    GXTexCoord2f32(v36, v35);
    GXMatrixIndex1u8(0);
    GXPosition3f32(vec4[3].x, vec4[3].y, vec4[3].z);
    zc = v7;
    v21 = v36;
    goto LABEL_20;
  }
  if ( (Tool_flg & 2) != 0 )
  {
    if ( (Tool_flg & 4) != 0 )
    {
      GXMatrixIndex1u8(0);
      vec2 = poss;
      GXPosition3f32(poss->x, poss->y, poss->z);
      *((float *)&v34 + 1) = v36 + *((float *)&v34 + 1);
      GXTexCoord2f32(*((f32 *)&v34 + 1), v37);
      GXMatrixIndex1u8(0);
      GXPosition3f32(vec2[1].x, vec2[1].y, vec2[1].z);
      v35 = v37 + v35;
      GXTexCoord2f32(*((f32 *)&v34 + 1), v35);
      GXMatrixIndex1u8(0);
      GXPosition3f32(vec2[3].x, vec2[3].y, vec2[3].z);
      z = v35;
      v14 = v36;
LABEL_15:
      y = v14;
      GXTexCoord2f32(y, z);
      GXMatrixIndex1u8(0);
      GXPosition3f32(vec2[2].x, vec2[2].y, vec2[2].z);
      v15 = v37;
LABEL_29:
      zb = v15;
      v19 = v36;
      goto LABEL_30;
    }
    GXMatrixIndex1u8(0);
    vec3 = poss;
    GXPosition3f32(poss->x, poss->y, poss->z);
    v35 = v37 + v35;
    *((float *)&v34 + 1) = v36 + *((float *)&v34 + 1);
    GXTexCoord2f32(*((f32 *)&v34 + 1), v35);
    GXMatrixIndex1u8(0);
    GXPosition3f32(vec3[1].x, vec3[1].y, vec3[1].z);
    GXTexCoord2f32(*((f32 *)&v34 + 1), v37);
    GXMatrixIndex1u8(0);
    GXPosition3f32(vec3[3].x, vec3[3].y, vec3[3].z);
    za = v7;
    v17 = v36;
    goto LABEL_28;
  }
  if ( (Tool_flg & 4) == 0 )
  {
    GXMatrixIndex1u8(0);
    vec4 = poss;
    GXPosition3f32(poss->x, poss->y, poss->z);
    GXTexCoord2f32(v36, v37);
    GXMatrixIndex1u8(0);
    GXPosition3f32(vec4[1].x, vec4[1].y, vec4[1].z);
    v35 = v37 + v35;
    GXTexCoord2f32(v36, v35);
    GXMatrixIndex1u8(0);
    GXPosition3f32(vec4[3].x, vec4[3].y, vec4[3].z);
    *((float *)&v34 + 1) = v36 + *((float *)&v34 + 1);
    zc = v35;
    v21 = *((float *)&v34 + 1);
LABEL_20:
    yb = v21;
    GXTexCoord2f32(yb, zc);
    GXMatrixIndex1u8(0);
    GXPosition3f32(vec4[2].x, vec4[2].y, vec4[2].z);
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
  ya = (float)(int16_t)(int)v34;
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
  if ( (esp2->m_Tool_flg_20 & 0x40) == 0 )
    v23 = 4;
  GXEnd(v23);
}

//======================================================================
// cEsp01::SetFreeWork
// FO: 0x001E6F60 | RVA: 0x001E7B60 | VA: 0x005E7B60 | address: VERIFIED
// 1.1.0 FO: 0x001E7090 | RVA: 0x001E7C90 | VA: 0x005E7C90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEsp01::SetFreeWork(cEsp01 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  uint16_t v3;
  BOOL result;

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
cEsp *Esp01_Create()
{
  cEsp *esp;
  cEsp *esp2;

  esp = cEsp::operator_new();
  esp2 = esp;
  if ( !esp )
    return 0;
  cEsp::cEsp(esp);
  esp2->__vftable = &cEsp01::`vftable';
  return esp2;
}

//======================================================================
// cEsp01::cEsp01_dtor
// FO: 0x001E7030 | RVA: 0x001E7C30 | VA: 0x005E7C30 | address: VERIFIED
// 1.1.0 FO: 0x001E7160 | RVA: 0x001E7D60 | VA: 0x005E7D60 | code: same
// GameCube name: cEsp01::~cEsp01
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp01 *cEsp01::cEsp01_dtor(cEsp01 *this, char a2)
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
// call: void __usercall esp01Trans_sub(cEsp01 *pEsp@<esi>)
//======================================================================
void esp01Trans_sub(cEsp01 *pEsp)
{
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  float *v6;
  double v7;
  double v8;
  double v9;
  float v10;
  float v11;
  int v12;
  int v13;
  Vec *vec2;
  int v15;
  float v16;
  float *v17;
  float v18;
  float v19;
  int v20;
  Vec *p_a;
  float y;
  float z;
  int v24;
  int v25;
  double x;
  double v27;
  double v28;
  int v29;
  Vec *vec3;
  float v31;
  float v32;
  float scale2;
  Vec *i;
  Vec *vec4;
  int v36;
  int v37;
  int v38;
  float v39;
  float Size_base_x;
  float scale;
  Vec a_b;
  Vec vec5;
  Vec vec6;
  Vec vec7;
  Vec vec8;
  Vec src;
  Vec axb;
  Vec a;
  Vec vec9[15];
  Vec b;
  Vec dst;
  Vec ab;
  Vec vec10;
  Vec vec11;
  Vec vec12;

  PSMTXMultVecSR(pEsp->m_Mat_C4, &pEsp->m_Speed_40, &vec7);
  PSMTXMultVecSR(pEsp->m_Mat_C4, &pEsp->m_Speed_plus_50, &vec6);
  vec8.x = 0.0;
  vec8.y = 0.0;
  vec8.z = 0.0;
  PSMTXMultVec(pEsp->m_Mat_C4, &vec8, &vec8);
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
        y = vec7.y;
        z = vec7.z;
        axb.x = vec7.x;
        p_a->x = vec8.x;
        v24 = v20 * (pEsp->m_Free.Long_num + 1);
        axb.y = y;
        p_a->y = vec8.y;
        v25 = pEsp->m_Life_time_BA - v24;
        axb.z = z;
        p_a->z = vec8.z;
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
            axb.x = x + vec6.x;
            axb.y = v27 + vec6.y;
            axb.z = v28 + vec6.z;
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
    axb = vec8;
    tmp_poss_681[0] = vec8;
    src = vec7;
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
        src.x = v7 + vec6.x;
        src.y = v8 + vec6.y;
        src.z = v9 + vec6.z;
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
      vec2 = &a;
      do
      {
        v15 = tmp_n_682[v13++] - (uint32_t)i;
        v15 *= 3;
        v16 = *(&tmp_poss_681[0].x + v15);
        v17 = &tmp_poss_681[0].x + v15;
        vec2->x = v16;
        v18 = v17[1];
        v19 = v17[2];
        vec2->y = v18;
        vec2->z = v19;
        ++vec2;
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
      vec3 = &a + v29;
      vec4 = &vec9[v29];
      PSVECSubtract(vec4, vec3, &a_b);
      v31 = vec3->y;
      v32 = vec3->z;
      vec5.x = vec3->x;
      vec5.y = v31;
      vec5.z = v32;
      PSVECCrossProduct(&a_b, &vec5, &axb);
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
    Size_base_x = v39 * pEsp->m_Size_base_y_78 + (1.0 - v39) * pEsp->m_Size_base_x_74;
    scale = Size_base_x * pEsp->m_Size_mul_7C;
    PSVECScale(&axb, &b, scale);
    scale2 = -scale;
    PSVECScale(&axb, &dst, scale2);
    if ( v29 )
    {
      ab = vec11;
      vec10 = vec12;
    }
    else
    {
      PSVECAdd(&a, &b, &ab);
      PSVECAdd(&a, &dst, &vec10);
    }
    PSVECAdd(vec4, &b, &vec11);
    PSVECAdd(vec4, &dst, &vec12);
    EspStrip_draw_poly(pEsp, v29, &ab, pEsp->m_Free.Wari_num, 0);
    goto LABEL_39;
  }
}

//======================================================================
// Esp01_Trans
// FO: 0x001E77B0 | RVA: 0x001E83B0 | VA: 0x005E83B0 | address: VERIFIED
// 1.1.0 FO: 0x001E78E0 | RVA: 0x001E84E0 | VA: 0x005E84E0 | code: same
// address taken by: EffSetId
//======================================================================
void Esp01_Trans(cEsp01 *pEsp)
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

