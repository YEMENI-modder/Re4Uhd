// game/esp12.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x001F4CE0 .. 0x006FC530

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_802904 = 1.5707964; // weak | EXE VA 0x00C01904 (1.1.0: 0x00C02904) VERIFIED
float flt_857FC8; // weak | EXE VA 0x00C54748 (1.1.0: 0x00C57FC8) VERIFIED

//======================================================================
// cEsp12::cEsp12
// FO: 0x001F4CE0 | RVA: 0x001F58E0 | VA: 0x005F58E0 | address: VERIFIED
// 1.1.0 FO: 0x001F4E10 | RVA: 0x001F5A10 | VA: 0x005F5A10 | code: same
// called by: nobody found
//======================================================================
cEsp12 *__thiscall cEsp12::cEsp12(cEsp12 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp12::`vftable';
  return this;
}

//======================================================================
// cEsp12::move
// FO: 0x001F4D10 | RVA: 0x001F5910 | VA: 0x005F5910 | address: VERIFIED
// 1.1.0 FO: 0x001F4E40 | RVA: 0x001F5A40 | VA: 0x005F5A40 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp12::move(cEsp12 *this)
{
  cParts *m_pParts_2C; // eax
  float y; // ecx
  float z; // edx
  uint32_t v5; // esi
  Vec *VecPtr; // eax
  Vec v7; // [esp+4h] [ebp-1Ch]
  Vec dst; // [esp+10h] [ebp-10h] BYREF

  if ( cEsp::CommonMove(this) )
  {
    if ( cEsp::AnmMove(this) )
    {
      m_pParts_2C = this->m_pParts_2C;
      this->m_Radius_C0 = 100000000.0;
      if ( m_pParts_2C == pEffParentWorld )
      {
        y = this->m_Pos_34.y;
        z = this->m_Pos_34.z;
        dst.x = this->m_Pos_34.x;
        dst.y = y;
        dst.z = z;
      }
      else
      {
        PSMTXMultVec(m_pParts_2C->mat_C, &this->m_Pos_34, &dst);
      }
      v5 = this->m_Free.Num - 1;
      if ( this->m_Free.Num != 1 )
      {
        do
        {
          v7 = *Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pBuf, v5 - 1);
          *Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pBuf, v5--) = v7;
        }
        while ( v5 );
      }
      VecPtr = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pBuf, 0);
      *VecPtr = dst;
    }
    else
    {
      PushEsp(this);
    }
  }
}

//======================================================================
// Esp12_Trans
// FO: 0x001F4E60 | RVA: 0x001F5A60 | VA: 0x005F5A60 | address: VERIFIED
// 1.1.0 FO: 0x001F4F90 | RVA: 0x001F5B90 | VA: 0x005F5B90 | code: same
// address taken by: EffSetId
//======================================================================
void __cdecl Esp12_Trans(cEsp12 *pEsp)
{
  uint32_t m_Life_time_BA; // eax
  uint8_t m_Parts_no_30; // al
  double v3; // st7
  signed int v4; // ecx
  Vec *VecPtr; // ebx
  uint32_t v6; // eax
  unsigned int v7; // esi
  float scale; // [esp+8h] [ebp-B4h]
  cAnm *ppAnm; // [esp+18h] [ebp-A4h] BYREF
  Vec *v10; // [esp+1Ch] [ebp-A0h]
  float v11; // [esp+20h] [ebp-9Ch]
  float v12; // [esp+24h] [ebp-98h]
  f32 v13; // [esp+28h] [ebp-94h]
  uint32_t Num; // [esp+2Ch] [ebp-90h]
  float v15; // [esp+30h] [ebp-8Ch]
  Vec b; // [esp+34h] [ebp-88h] BYREF
  Vec v17; // [esp+40h] [ebp-7Ch] BYREF
  Vec axb; // [esp+4Ch] [ebp-70h] BYREF
  Vec a_b; // [esp+58h] [ebp-64h] BYREF
  Vec ab; // [esp+64h] [ebp-58h] BYREF
  Vec a; // [esp+70h] [ebp-4Ch] BYREF
  Vec unit; // [esp+7Ch] [ebp-40h] BYREF
  float src[3][4]; // [esp+88h] [ebp-34h] BYREF

  m_Life_time_BA = pEsp->m_Life_time_BA;
  if ( m_Life_time_BA >= pEsp->m_Free.Num )
    Num = pEsp->m_Free.Num;
  else
    Num = m_Life_time_BA + 1;
  if ( EspGetAnmAddr(pEsp->m_Tex_id_16, &ppAnm) )
  {
    CameraCurrentProjection();
    EspTexSet(pEsp->m_Tex_id_16, pEsp->m_Ptn_no_BC);
    cEsp::ChannelSet(pEsp);
    GXSetBlendMode(
      (GXBlendMode)pEsp->gxBlendMode_mb_AC[0],
      (GXBlendFactor)pEsp->gxBlendMode_mb_AC[1],
      (GXBlendFactor)pEsp->gxBlendMode_mb_AC[2],
      (GXLogicOp)pEsp->gxBlendMode_mb_AC[3]);
    cEsp::CommonStateSet(pEsp);
    m_Parts_no_30 = pEsp->m_Parts_no_30;
    if ( m_Parts_no_30 > 0xFDu || m_Parts_no_30 < 0xF8u )
    {
      PSMTXIdentity(pEsp->m_Mat_C4);
      RotMatrix(pEsp->m_Mat_C4, &pEsp->m_Ang_5C);
      PSMTXConcat(pG->Camera_74.v_mat_30, pEsp->m_Mat_C4, pEsp->m_Mat_C4);
      PSMTXInverse(pEsp->m_Mat_C4, src);
      PSMTXTranspose(src, src);
      GXLoadNrmMtxImm(src, 0);
      GXLoadPosMtxImm(pEsp->m_Mat_C4, 0);
      GXSetCurrentMtx(0);
      GXClearVtxDesc();
      GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
      GXSetVtxDesc(GX_VA_NRM, (GXAttrType)1);
      GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)1, 0);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
      v3 = (double)(int)pEsp->m_Free.Num;
      v17.x = pG->Camera_74.CamPoint_A4.Campos_0.x;
      v4 = pEsp->m_Free.Num;
      v17.y = pG->Camera_74.CamPoint_A4.Campos_0.y;
      v17.z = pG->Camera_74.CamPoint_A4.Campos_0.z;
      v10 = 0;
      if ( v4 < 0 )
        v3 = v3 + 4294967300.0;
      v11 = 1.0 / v3;
      v13 = 0.0;
      a_b.x = 0.0;
      a_b.y = 0.0;
      a_b.z = 0.0;
      unit.x = 0.0;
      unit.y = 0.0;
      unit.z = 0.0;
      GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, 2 * Num);
      VecPtr = Esp3f_GetVecPtr((cEsp3f *)pEsp->m_Free.pBuf, 0);
      v6 = Num;
      v7 = 0;
      if ( Num )
      {
        v12 = (float)(Num - 1);
        while ( 1 )
        {
          if ( v7 != v6 - 1 )
          {
            v10 = Esp3f_GetVecPtr((cEsp3f *)pEsp->m_Free.pBuf, v7 + 1);
            PSVECSubtract(v10, VecPtr, &a_b);
          }
          PSVECSubtract(VecPtr, &v17, &b);
          PSVECCrossProduct(&a_b, &b, &axb);
          if ( 0.0 != axb.x || 0.0 != axb.y || 0.0 != axb.z )
            PSVECNormalize(&axb, &unit);
          v15 = (double)v7 / v12;
          v15 = v15 * pEsp->m_Size_base_y_78 + (1.0 - v15) * pEsp->m_Size_base_x_74;
          v15 = v15 * pEsp->m_Size_mul_7C;
          PSVECScale(&unit, &a, v15);
          scale = -v15;
          PSVECScale(&unit, &ab, scale);
          PSVECAdd(&a, VecPtr, &a);
          PSVECAdd(&ab, VecPtr, &ab);
          GXPosition3f32(a.x, a.y, a.z);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(0.0, v13);
          v13 = v11 + v13;
          GXPosition3f32(ab.x, ab.y, ab.z);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(1.0, v13);
          VecPtr = v10;
          if ( ++v7 >= Num )
            break;
          v6 = Num;
        }
      }
      GXEnd((pEsp->m_Tool_flg_20 & 0x40 | 0x80) >> 5);
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ESP_12 : Parent is screen.");
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", pEsp->m_Tex_id_16);
  }
}

//======================================================================
// cEsp12::Destruct
// FO: 0x001F5400 | RVA: 0x001F6000 | VA: 0x005F6000 | address: VERIFIED
// 1.1.0 FO: 0x001F5530 | RVA: 0x001F6130 | VA: 0x005F6130 | code: same
// called by: nobody found
//======================================================================
void __thiscall cEsp12::Destruct(cEsp12 *this)
{
  cEsp *pBuf; // eax

  pBuf = this->m_Free.pBuf;
  if ( pBuf )
  {
    if ( (pBuf->m_Be_flg_14 & 1) != 0 )
      PushEsp(this->m_Free.pBuf);
  }
}

//======================================================================
// cEsp12::SetFreeWork
// FO: 0x001F5420 | RVA: 0x001F6020 | VA: 0x005F6020 | address: VERIFIED
// 1.1.0 FO: 0x001F5550 | RVA: 0x001F6150 | VA: 0x005F6150 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cEsp12::SetFreeWork(cEsp12 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  int8_t v3; // al
  cEsp **p_pBuf; // edi
  cParts *m_pParts_2C; // eax
  float y; // eax
  float z; // ecx
  signed int i; // esi
  Vec *VecPtr; // eax
  uint32_t v12; // [esp-10h] [ebp-24h]
  Vec dst; // [esp+4h] [ebp-10h] BYREF

  v3 = pSeq->Work8[0];
  if ( (unsigned __int8)v3 <= 0x7Bu )
  {
    p_pBuf = &this->m_Free.pBuf;
    v12 = v3 + 2;
    this->m_Free.Num = v12;
    if ( Esp3f_Alloc(0xCu, v12, (cEsp3f **)&this->m_Free.pBuf, &this->m_Eff_core_4) )
    {
      m_pParts_2C = this->m_pParts_2C;
      this->m_Flg_32 |= 2u;
      this->m_Radius_C0 = 100000000.0;
      if ( m_pParts_2C == pEffParentWorld )
      {
        y = this->m_Pos_34.y;
        z = this->m_Pos_34.z;
        dst.x = this->m_Pos_34.x;
        dst.y = y;
        dst.z = z;
      }
      else
      {
        PSMTXMultVec(m_pParts_2C->mat_C, &this->m_Pos_34, &dst);
      }
      for ( i = this->m_Free.Num - 1; i >= 0; --i )
      {
        VecPtr = Esp3f_GetVecPtr((cEsp3f *)*p_pBuf, i);
        *VecPtr = dst;
      }
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ESP_12 : Buf alloc failed.");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP_12 : WK0 > 123.");
    return 0;
  }
}

//======================================================================
// Esp12_Create
// FO: 0x001F5580 | RVA: 0x001F6180 | VA: 0x005F6180 | address: VERIFIED
// 1.1.0 FO: 0x001F56B0 | RVA: 0x001F62B0 | VA: 0x005F62B0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp12_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp12::`vftable';
  return v1;
}

//======================================================================
// cEsp12::cEsp12_dtor
// FO: 0x001F55C0 | RVA: 0x001F61C0 | VA: 0x005F61C0 | address: VERIFIED
// 1.1.0 FO: 0x001F56F0 | RVA: 0x001F62F0 | VA: 0x005F62F0 | code: same
// GameCube name: cEsp12::~cEsp12
// called by: nobody found
//======================================================================
cEsp12 *__thiscall cEsp12::cEsp12_dtor(cEsp12 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// dynInit_flt_857FC8_plusPi_6FD130
// FO: 0x006FC530 | RVA: 0x006FD130 | VA: 0x00AFD130 | address: VERIFIED
// 1.1.0 FO: 0x006FD880 | RVA: 0x006FE480 | VA: 0x00AFE480 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FC8_plusPi_6FD130()
{
  flt_857FC8 = flt_802904 + 3.141592741012573;
}
// 802904: using guessed type float flt_802904;
// 857FC8: using guessed type float flt_857FC8;

