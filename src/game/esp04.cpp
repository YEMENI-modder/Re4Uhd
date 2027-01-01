// game/esp04.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x001E8DE0 .. 0x006FC370

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *func_tbl_465[2])(cEsp04 *pEsp) = { &move00, &move10 }; // EXE VA 0x00C014F0 (1.1.0: 0x00C024F0) LIKELY
float flt_802500 = 1.5707964; // weak | EXE VA 0x00C01500 (1.1.0: 0x00C02500) VERIFIED
float flt_857F80; // weak | EXE VA 0x00C54700 (1.1.0: 0x00C57F80) VERIFIED

//======================================================================
// cEsp04::GetpFreeWork
// FO: 0x001E8DE0 | RVA: 0x001E99E0 | VA: 0x005E99E0 | address: VERIFIED
// 1.1.0 FO: 0x001E8F10 | RVA: 0x001E9B10 | VA: 0x005E9B10 | code: same
// called by: nobody found
//======================================================================
ESP04_WK *__thiscall cEsp04::GetpFreeWork(cEsp04 *this)
{
  return &this->m_Free;
}

//======================================================================
// cEsp04::cEsp04
// FO: 0x001E8DF0 | RVA: 0x001E99F0 | VA: 0x005E99F0 | address: VERIFIED
// 1.1.0 FO: 0x001E8F20 | RVA: 0x001E9B20 | VA: 0x005E9B20 | code: same
// called by: nobody found
//======================================================================
cEsp04 *__thiscall cEsp04::cEsp04(cEsp04 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp04::`vftable';
  return this;
}

//======================================================================
// move00
// FO: 0x001E8E20 | RVA: 0x001E9A20 | VA: 0x005E9A20 | address: VERIFIED
// 1.1.0 FO: 0x001E8F50 | RVA: 0x001E9B50 | VA: 0x005E9B50 | code: same
// called by: nobody found
//======================================================================
void __cdecl move00(cEsp04 *pEsp)
{
  pEsp->m_Free.base_pos = pEsp->m_Pos_34;
  pEsp->m_Rno0_18 = 1;
}

//======================================================================
// move10
// FO: 0x001E8E50 | RVA: 0x001E9A50 | VA: 0x005E9A50 | address: VERIFIED
// 1.1.0 FO: 0x001E8F80 | RVA: 0x001E9B80 | VA: 0x005E9B80 | code: same
// called by: nobody found
//======================================================================
void __cdecl move10(cEsp04 *pEsp)
{
  double v2; // st7
  double x; // st6
  double y; // st6
  int rand_x; // edi
  double v6; // st7
  int rand_y; // edi
  double v8; // st7
  uint8_t a_wait; // al
  int8_t a_rate; // al
  float this; // [esp+10h] [ebp+8h]
  float thisa; // [esp+10h] [ebp+8h]
  cEsp04 *thisb; // [esp+10h] [ebp+8h]

  v2 = 0.0;
  if ( pEsp->m_Pos_34.x < 512.0 )
  {
    if ( -pEsp->m_Size_base_x_74 > pEsp->m_Pos_34.x && 512.0 - pEsp->m_Size_base_x_74 > pEsp->m_Pos_34.x )
    {
      do
        pEsp->m_Pos_34.x = pEsp->m_Size_base_x_74 + pEsp->m_Pos_34.x;
      while ( 512.0 - pEsp->m_Size_base_x_74 > pEsp->m_Pos_34.x );
    }
  }
  else if ( pEsp->m_Pos_34.x >= 0.0 )
  {
    x = pEsp->m_Pos_34.x;
    do
      x = x - pEsp->m_Size_base_x_74;
    while ( x >= 0.0 );
    pEsp->m_Pos_34.x = x;
  }
  if ( pEsp->m_Pos_34.y < 448.0 )
  {
    if ( -pEsp->m_Size_base_y_78 > pEsp->m_Pos_34.y && 448.0 - pEsp->m_Size_base_x_74 > pEsp->m_Pos_34.y )
    {
      do
        pEsp->m_Pos_34.y = pEsp->m_Size_base_y_78 + pEsp->m_Pos_34.y;
      while ( 448.0 - pEsp->m_Size_base_x_74 > pEsp->m_Pos_34.y );
    }
  }
  else if ( pEsp->m_Pos_34.y >= 0.0 )
  {
    y = pEsp->m_Pos_34.y;
    do
      y = y - pEsp->m_Size_base_y_78;
    while ( y >= 0.0 );
    pEsp->m_Pos_34.y = y;
  }
  if ( pEsp->m_Free.rand_x )
  {
    rand_x = pEsp->m_Free.rand_x;
    this = (double)(Rnd() % (2 * rand_x)) + pEsp->m_Free.base_pos.x - (double)rand_x;
    pEsp->m_Pos_34.x = this;
    if ( -pEsp->m_Size_base_x_74 > this )
      pEsp->m_Pos_34.x = this + pEsp->m_Size_base_x_74 + 512.0;
    v6 = pEsp->m_Size_base_x_74 + 512.0;
    if ( pEsp->m_Pos_34.x > v6 )
      pEsp->m_Pos_34.x = pEsp->m_Pos_34.x - v6;
    v2 = 0.0;
  }
  if ( pEsp->m_Free.rand_y )
  {
    rand_y = pEsp->m_Free.rand_y;
    thisa = (double)(Rnd() % (2 * rand_y)) + pEsp->m_Free.base_pos.y - (double)rand_y;
    pEsp->m_Pos_34.y = thisa;
    if ( -pEsp->m_Size_base_y_78 > thisa )
      pEsp->m_Pos_34.y = thisa + pEsp->m_Size_base_y_78 + 448.0;
    v8 = pEsp->m_Size_base_y_78 + 448.0;
    if ( pEsp->m_Pos_34.y > v8 )
      pEsp->m_Pos_34.y = pEsp->m_Pos_34.y - v8;
    v2 = 0.0;
  }
  a_wait = pEsp->m_Free.a_wait;
  if ( a_wait )
  {
    pEsp->m_Free.a_wait = a_wait - 1;
    goto LABEL_31;
  }
  a_rate = pEsp->m_Free.a_rate;
  if ( a_rate <= 0 )
  {
    if ( a_rate >= 0 )
      goto LABEL_31;
    thisb = (cEsp04 *)a_rate;
    if ( a_rate + (int)pEsp->m_Col_a_98 < 0 )
    {
      pEsp->m_Col_a_98 = v2;
      goto LABEL_31;
    }
  }
  else
  {
    thisb = (cEsp04 *)a_rate;
    if ( a_rate + (int)pEsp->m_Col_a_98 > 0xFF )
    {
      pEsp->m_Col_a_98 = 255.0;
      goto LABEL_31;
    }
  }
  pEsp->m_Col_a_98 = (double)(int)thisb + pEsp->m_Col_a_98;
LABEL_31:
  if ( !cEsp::AnmMove(pEsp) )
    PushEsp(pEsp);
}

//======================================================================
// Esp04_Trans
// FO: 0x001E9170 | RVA: 0x001E9D70 | VA: 0x005E9D70 | address: VERIFIED
// 1.1.0 FO: 0x001E92A0 | RVA: 0x001E9EA0 | VA: 0x005E9EA0 | code: same
// address taken by: EffSetId
//======================================================================
void __cdecl Esp04_Trans(cEsp04 *pEsp)
{
  double m_Size_base_y_78; // st7
  int m_Size_base_x_74; // edi
  int v3; // eax
  double x; // st7
  uint8_t flag; // bl
  int v6; // eax
  double y; // st7
  s16 v8; // bx
  uint32_t v9; // esi
  s16 v10; // si
  s16 v11; // di
  bool v12; // zf
  cAnm *ppAnm; // [esp+24h] [ebp-68h] BYREF
  uint32_t v14; // [esp+28h] [ebp-64h]
  int v15; // [esp+2Ch] [ebp-60h]
  int v16; // [esp+30h] [ebp-5Ch]
  int v17; // [esp+34h] [ebp-58h]
  int v18; // [esp+38h] [ebp-54h]
  int v19; // [esp+3Ch] [ebp-50h]
  int v20; // [esp+40h] [ebp-4Ch]
  int v21; // [esp+44h] [ebp-48h]
  float m[4][4]; // [esp+48h] [ebp-44h] BYREF

  if ( EspGetAnmAddr(pEsp->m_Tex_id_16, &ppAnm) )
  {
    PSMTXIdentity(pEsp->m_Mat_C4);
    C_MTXOrtho(m, 0.0, 448.0, 0.0, 512.0, 0.0, -100.0);
    GXSetProjection(m, (GXProjectionType)1);
    GXLoadPosMtxImm(pEsp->m_Mat_C4, 0);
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
    GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)3, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
    m_Size_base_y_78 = pEsp->m_Size_base_y_78;
    m_Size_base_x_74 = (int)pEsp->m_Size_base_x_74;
    v16 = m_Size_base_x_74;
    v3 = (int)m_Size_base_y_78;
    x = pEsp->m_Pos_34.x;
    flag = pEsp->m_Free.flag;
    v20 = v3;
    if ( (flag & 1) != 0 )
    {
      v18 = 0x21E / m_Size_base_x_74 + 2;
      v6 = (unsigned __int16)(int)x;
      v19 = (unsigned __int16)v6;
      if ( m_Size_base_x_74 && (__int16)v6 > 0 )
      {
        do
          v6 -= m_Size_base_x_74;
        while ( (__int16)v6 > 0 );
        v19 = v6;
      }
    }
    else
    {
      v18 = 1;
      v19 = (unsigned __int16)(int)x;
    }
    y = pEsp->m_Pos_34.y;
    if ( (flag & 2) != 0 )
    {
      v21 = 0x1C0 / v20 + 2;
      v8 = (int)y;
      if ( v20 && v8 > 0 )
      {
        do
          v8 -= v20;
        while ( v8 > 0 );
      }
    }
    else
    {
      v21 = 1;
      v8 = (int)y;
    }
    v9 = (pEsp->m_Tool_flg_20 & 0x40 | 0x80) >> 5;
    v14 = v9;
    GXBegin(GX_TRIANGLES, GX_VTXFMT0, 6 * v21 * v18);
    if ( v21 > 0 )
    {
      v15 = v21;
      do
      {
        v10 = v19;
        if ( v18 > 0 )
        {
          v17 = v18;
          *(float *)&v21 = 1.0 + 0.0;
          do
          {
            GXPosition3s16(v10, v8, 0);
            GXTexCoord2f32(0.0, 0.0);
            v11 = v10 + m_Size_base_x_74;
            GXPosition3s16(v11, v8, 0);
            GXTexCoord2f32(*(f32 *)&v21, 0.0);
            GXPosition3s16(v11, v8 + v20, 0);
            GXTexCoord2f32(*(f32 *)&v21, *(f32 *)&v21);
            GXPosition3s16(v11, v8 + v20, 0);
            GXTexCoord2f32(*(f32 *)&v21, *(f32 *)&v21);
            GXPosition3s16(v10, v8 + v20, 0);
            GXTexCoord2f32(0.0, *(f32 *)&v21);
            GXPosition3s16(v10, v8, 0);
            GXTexCoord2f32(0.0, 0.0);
            v12 = v17-- == 1;
            v10 = v11;
            LOWORD(m_Size_base_x_74) = v16;
          }
          while ( !v12 );
        }
        v8 += v20;
        --v15;
      }
      while ( v15 );
      v9 = v14;
    }
    GXEnd(v9);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", pEsp->m_Tex_id_16);
  }
}

//======================================================================
// cEsp04::SetFreeWork
// FO: 0x001E9560 | RVA: 0x001EA160 | VA: 0x005EA160 | address: VERIFIED
// 1.1.0 FO: 0x001E9690 | RVA: 0x001EA290 | VA: 0x005EA290 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp04::SetFreeWork(cEsp04 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  BOOL result; // eax

  this->m_Free.flag = pSeq->Work8[0];
  this->m_Free.rand_x = pSeq->Work8[1];
  this->m_Free.rand_y = pSeq->Work8[2];
  this->m_Free.a_wait = pSeq->Work8[3];
  this->m_Free.a_rate = pSeq->Work32[0];
  if ( this->m_Size_base_x_74 < 0.1000000014901161 )
    this->m_Size_base_x_74 = 0.1;
  result = 1;
  if ( this->m_Size_base_y_78 < 0.1000000014901161 )
    this->m_Size_base_y_78 = 0.1;
  return result;
}

//======================================================================
// Esp04_Create
// FO: 0x001E9610 | RVA: 0x001EA210 | VA: 0x005EA210 | address: VERIFIED
// 1.1.0 FO: 0x001E9740 | RVA: 0x001EA340 | VA: 0x005EA340 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp04_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp04::`vftable';
  return v1;
}

//======================================================================
// cEsp04::cEsp04_dtor
// FO: 0x001E9650 | RVA: 0x001EA250 | VA: 0x005EA250 | address: VERIFIED
// 1.1.0 FO: 0x001E9780 | RVA: 0x001EA380 | VA: 0x005EA380 | code: same
// GameCube name: cEsp04::~cEsp04
// called by: nobody found
//======================================================================
cEsp04 *__thiscall cEsp04::cEsp04_dtor(cEsp04 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp04::move
// FO: 0x001E9680 | RVA: 0x001EA280 | VA: 0x005EA280 | address: VERIFIED
// 1.1.0 FO: 0x001E97B0 | RVA: 0x001EA3B0 | VA: 0x005EA3B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp04::move(cEsp04 *this)
{
  uint16_t m_Life_max_B8; // ax
  int m_Rno0_18; // eax

  if ( cEsp::ColorUpdate(this) )
  {
    m_Life_max_B8 = this->m_Life_max_B8;
    if ( m_Life_max_B8 && m_Life_max_B8 <= this->m_Life_time_BA )
    {
      PushEsp(this);
    }
    else
    {
      m_Rno0_18 = this->m_Rno0_18;
      ++this->m_Life_time_BA;
      func_tbl_465[m_Rno0_18](this);
    }
  }
}

//======================================================================
// dynInit_flt_857F80_plusPi_6FCF70
// FO: 0x006FC370 | RVA: 0x006FCF70 | VA: 0x00AFCF70 | address: VERIFIED
// 1.1.0 FO: 0x006FD6C0 | RVA: 0x006FE2C0 | VA: 0x00AFE2C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857F80_plusPi_6FCF70()
{
  flt_857F80 = flt_802500 + 3.141592741012573;
}
// 802500: using guessed type float flt_802500;
// 857F80: using guessed type float flt_857F80;

