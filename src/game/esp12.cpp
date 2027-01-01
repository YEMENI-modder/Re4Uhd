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
// call: __thiscall
//======================================================================
cEsp12 *cEsp12::cEsp12(cEsp12 *this)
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
// call: __thiscall
//======================================================================
void cEsp12::move(cEsp12 *this)
{
  cParts *pParts;
  float y;
  float z;
  uint32_t v5;
  Vec *VecPtr;
  Vec vec2;
  Vec dst;

  if ( cEsp::CommonMove(this) )
  {
    if ( cEsp::AnmMove(this) )
    {
      pParts = this->m_pParts_2C;
      this->m_Radius_C0 = 100000000.0;
      if ( pParts == pEffParentWorld )
      {
        y = this->m_Pos_34.y;
        z = this->m_Pos_34.z;
        dst.x = this->m_Pos_34.x;
        dst.y = y;
        dst.z = z;
      }
      else
      {
        PSMTXMultVec(pParts->mat_C, &this->m_Pos_34, &dst);
      }
      v5 = this->m_Free.Num - 1;
      if ( this->m_Free.Num != 1 )
      {
        do
        {
          vec2 = *Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pBuf, v5 - 1);
          *Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pBuf, v5--) = vec2;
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
void Esp12_Trans(cEsp12 *pEsp)
{
  uint32_t Life_time;
  uint8_t Parts_no;
  double v3;
  int v4;
  Vec *VecPtr;
  uint32_t Num2;
  uint32_t v7;
  float scale;
  cAnm *ppAnm;
  Vec *vec2;
  float v11;
  float v12;
  f32 v13;
  uint32_t Num;
  float scale2;
  Vec b;
  Vec vec3;
  Vec axb;
  Vec a_b;
  Vec ab;
  Vec a;
  Vec unit;
  float src[3][4];

  Life_time = pEsp->m_Life_time_BA;
  if ( Life_time >= pEsp->m_Free.Num )
    Num = pEsp->m_Free.Num;
  else
    Num = Life_time + 1;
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
    Parts_no = pEsp->m_Parts_no_30;
    if ( Parts_no > 0xFDu || Parts_no < 0xF8u )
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
      vec3.x = pG->Camera_74.CamPoint_A4.Campos_0.x;
      v4 = pEsp->m_Free.Num;
      vec3.y = pG->Camera_74.CamPoint_A4.Campos_0.y;
      vec3.z = pG->Camera_74.CamPoint_A4.Campos_0.z;
      vec2 = 0;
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
      Num2 = Num;
      v7 = 0;
      if ( Num )
      {
        v12 = (float)(Num - 1);
        while ( 1 )
        {
          if ( v7 != Num2 - 1 )
          {
            vec2 = Esp3f_GetVecPtr((cEsp3f *)pEsp->m_Free.pBuf, v7 + 1);
            PSVECSubtract(vec2, VecPtr, &a_b);
          }
          PSVECSubtract(VecPtr, &vec3, &b);
          PSVECCrossProduct(&a_b, &b, &axb);
          if ( 0.0 != axb.x || 0.0 != axb.y || 0.0 != axb.z )
            PSVECNormalize(&axb, &unit);
          scale2 = (double)v7 / v12;
          scale2 = scale2 * pEsp->m_Size_base_y_78 + (1.0 - scale2) * pEsp->m_Size_base_x_74;
          scale2 = scale2 * pEsp->m_Size_mul_7C;
          PSVECScale(&unit, &a, scale2);
          scale = -scale2;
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
          VecPtr = vec2;
          if ( ++v7 >= Num )
            break;
          Num2 = Num;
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
// call: __thiscall
//======================================================================
void cEsp12::Destruct(cEsp12 *this)
{
  cEsp *pBuf;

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
// call: __thiscall
//======================================================================
BOOL cEsp12::SetFreeWork(cEsp12 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  int8_t v3;
  cEsp **p_pBuf;
  cParts *pParts;
  float y;
  float z;
  int i;
  Vec *VecPtr;
  uint32_t Num;
  Vec dst;

  v3 = pSeq->Work8[0];
  if ( (uint8_t)v3 <= 0x7Bu )
  {
    p_pBuf = &this->m_Free.pBuf;
    Num = v3 + 2;
    this->m_Free.Num = Num;
    if ( Esp3f_Alloc(0xCu, Num, (cEsp3f **)&this->m_Free.pBuf, &this->m_Eff_core_4) )
    {
      pParts = this->m_pParts_2C;
      this->m_Flg_32 |= 2u;
      this->m_Radius_C0 = 100000000.0;
      if ( pParts == pEffParentWorld )
      {
        y = this->m_Pos_34.y;
        z = this->m_Pos_34.z;
        dst.x = this->m_Pos_34.x;
        dst.y = y;
        dst.z = z;
      }
      else
      {
        PSMTXMultVec(pParts->mat_C, &this->m_Pos_34, &dst);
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
cEsp *Esp12_Create()
{
  cEsp *esp;
  cEsp *esp2;

  esp = cEsp::operator_new();
  esp2 = esp;
  if ( !esp )
    return 0;
  cEsp::cEsp(esp);
  esp2->__vftable = &cEsp12::`vftable';
  return esp2;
}

//======================================================================
// cEsp12::cEsp12_dtor
// FO: 0x001F55C0 | RVA: 0x001F61C0 | VA: 0x005F61C0 | address: VERIFIED
// 1.1.0 FO: 0x001F56F0 | RVA: 0x001F62F0 | VA: 0x005F62F0 | code: same
// GameCube name: cEsp12::~cEsp12
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp12 *cEsp12::cEsp12_dtor(cEsp12 *this, char a2)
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

