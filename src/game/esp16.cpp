// game/esp16.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x001F6530 .. 0x006FC5B0

#include "bio4.h"

// ---- Globals used only by this file ----
float nen_mul_676 = 1.0; // weak | EXE VA 0x00C01A00 (1.1.0: 0x00C02A00) VERIFIED
float nen_mul_675 = 1.0; // weak | EXE VA 0x00C01A04 (1.1.0: 0x00C02A04) VERIFIED
float flt_802A0C = 1.5707964; // weak | EXE VA 0x00C01A0C (1.1.0: 0x00C02A0C) VERIFIED
float flt_857FD8; // weak | EXE VA 0x00C54758 (1.1.0: 0x00C57FD8) VERIFIED

//======================================================================
// cEsp16::cEsp16
// FO: 0x001F6530 | RVA: 0x001F7130 | VA: 0x005F7130 | address: VERIFIED
// 1.1.0 FO: 0x001F6660 | RVA: 0x001F7260 | VA: 0x005F7260 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp16 *cEsp16::cEsp16(cEsp16 *this)
{
  cEsp::cEsp(this);
  this->__vftable = &cEsp16::`vftable';
  return this;
}

//======================================================================
// cEsp16::move
// FO: 0x001F6560 | RVA: 0x001F7160 | VA: 0x005F7160 | address: VERIFIED
// 1.1.0 FO: 0x001F6690 | RVA: 0x001F7290 | VA: 0x005F7290 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEsp16::move(cEsp16 *this)
{
  cParts *pParts2;
  float y;
  float z;
  uint32_t i;
  Vec *vec2;
  Vec *vec3;
  Vec *vec4;
  Vec *vec5;
  Vec *vec6;
  double fRand1Ret;
  cEsp3f *pPosBuf;
  Vec *vec7;
  Vec *vec8;
  Vec *vec9;
  Vec *vec10;
  Vec *vec11;
  Vec *vec12;
  cParts *pParts;
  Vec *vec13;
  uint32_t Num;
  uint32_t idx2;
  bool flag;
  uint32_t idx3;
  Vec *vec14;
  Vec *vec15;
  Vec *vec16;
  Vec *vec17;
  Vec *vec18;
  double fRand1Ret2;
  cEsp3f *pEsp;
  Vec *vec19;
  Vec *vec20;
  Vec *vec21;
  Vec *vec22;
  Vec *vec23;
  Vec *VecPtr;
  Vec *vec24;
  Vec *vec25;
  Vec *vec26;
  Vec *vec27;
  Vec *vec28;
  Vec *scale;
  float scalea;
  Vec *scaleb;
  Vec *scalec;
  Vec *scaled;
  Vec *scalee;
  Vec *scalef;
  Vec *scaleg;
  float scaleh;
  Vec *scalei;
  float scalej;
  Vec *scalek;
  Vec *scalel;
  Vec *scalem;
  Vec *scalen;
  Vec *scaleo;
  Vec *scalep;
  float scaleq;
  float pSVECMagRet;
  float pSVECDotProductRet;
  float scale2;
  float pSVECMagRet2;
  float pSVECDotProductRet2;
  float scale3;
  Vec vec29;
  Vec dst;
  Vec src;
  Vec a;
  Vec b;

  if ( cEsp::CommonMove(this) )
  {
    if ( cEsp::AnmMove(this) )
    {
      pParts2 = this->m_pParts_2C;
      this->m_Radius_C0 = 100000000.0;
      if ( pParts2 == pEffParentWorld )
      {
        y = this->m_Pos_34.y;
        z = this->m_Pos_34.z;
        dst.x = this->m_Pos_34.x;
        dst.y = y;
        dst.z = z;
      }
      else
      {
        PSMTXMultVec(pParts2->mat_C, &this->m_Pos_34, &dst);
      }
      for ( i = 1; i < this->m_Free.Num; ++i )
      {
        scale = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, i);
        VecPtr = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
        vec2 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, i);
        PSVECAdd(vec2, VecPtr, scale);
        vec24 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, i);
        vec3 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, i - 1);
        PSVECSubtract(vec3, vec24, &b);
        pSVECMagRet = PSVECMag(&b);
        if ( this->m_Free.max_len < (double)pSVECMagRet )
        {
          if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
          {
            a.z = 0.0;
            a.y = 0.0;
            a.x = 0.0;
          }
          else
          {
            PSVECNormalize(&b, &a);
          }
          scalea = -this->m_Free.max_len;
          PSVECScale(&a, &b, scalea);
          scaleb = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, i);
          vec4 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, i - 1);
          PSVECAdd(vec4, &b, scaleb);
          vec5 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
          pSVECDotProductRet = PSVECDotProduct(&a, vec5);
          scale2 = -pSVECDotProductRet * nen_mul_675;
          PSVECScale(&a, &b, scale2);
          scalec = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
          vec6 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
          PSVECAdd(vec6, &b, scalec);
        }
        src.x = fRand1_1() * this->m_Free.rand_plus.x;
        src.y = fRand1_1() * this->m_Free.rand_plus.y;
        fRand1Ret = fRand1_1();
        pPosBuf = (cEsp3f *)this->m_Free.pPosBuf;
        src.z = fRand1Ret * this->m_Free.rand_plus.z;
        scaled = Esp3f_GetVecPtr(pPosBuf, i);
        vec7 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, i);
        PSVECAdd(vec7, &src, scaled);
        PSVECScale(&b, &b, this->m_Free.nen);
        scalee = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
        vec8 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
        PSVECAdd(vec8, &b, scalee);
        scalef = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i - 1);
        vec9 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i - 1);
        PSVECSubtract(vec9, &b, scalef);
        scaleg = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
        vec10 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
        PSVECAdd(vec10, &this->m_Free.grav, scaleg);
        scaleh = this->m_Free.del;
        vec25 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
        vec11 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
        PSVECScale(vec11, vec25, scaleh);
      }
      vec12 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, 0);
      *vec12 = dst;
      pParts = this->m_Free.pParts;
      if ( pParts )
      {
        src.x = 0.0;
        src.y = 0.0099999998;
        src.z = 0.0;
        PSMTXMultVec(pParts->mat_C, &src, &src);
        vec13 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, this->m_Free.Num - 1);
        *vec13 = src;
        Num = this->m_Free.Num;
        flag = Num == 2;
        idx2 = Num - 2;
        if ( !flag && idx2 != 1 )
        {
          idx3 = idx2 + 1;
          do
          {
            scalei = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, idx2);
            vec26 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, idx2);
            vec14 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, idx2);
            PSVECAdd(vec14, vec26, scalei);
            vec27 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, idx2);
            vec15 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, idx3);
            PSVECSubtract(vec15, vec27, &b);
            pSVECMagRet2 = PSVECMag(&b);
            if ( this->m_Free.max_len < (double)pSVECMagRet2 )
            {
              if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
              {
                a.z = 0.0;
                a.y = 0.0;
                a.x = 0.0;
              }
              else
              {
                PSVECNormalize(&b, &a);
              }
              scalej = -this->m_Free.max_len;
              PSVECScale(&a, &b, scalej);
              scalek = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, idx2);
              vec16 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, idx3);
              PSVECAdd(vec16, &b, scalek);
              vec17 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, idx2);
              pSVECDotProductRet2 = PSVECDotProduct(&a, vec17);
              scale3 = -pSVECDotProductRet2 * nen_mul_676;
              PSVECScale(&a, &b, scale3);
              scalel = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, idx2);
              vec18 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, idx2);
              PSVECAdd(vec18, &b, scalel);
            }
            vec29.x = fRand1_1() * this->m_Free.rand_plus.x;
            vec29.y = fRand1_1() * this->m_Free.rand_plus.y;
            fRand1Ret2 = fRand1_1();
            pEsp = (cEsp3f *)this->m_Free.pPosBuf;
            vec29.z = fRand1Ret2 * this->m_Free.rand_plus.z;
            scalem = Esp3f_GetVecPtr(pEsp, idx2);
            vec19 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, idx2);
            PSVECAdd(vec19, &vec29, scalem);
            PSVECScale(&b, &b, this->m_Free.nen);
            scalen = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, idx2);
            vec20 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, idx2);
            PSVECAdd(vec20, &b, scalen);
            scaleo = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, idx3);
            vec21 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, idx3);
            PSVECSubtract(vec21, &b, scaleo);
            scalep = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, idx2);
            vec22 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, idx2);
            PSVECAdd(vec22, &this->m_Free.grav, scalep);
            scaleq = this->m_Free.del;
            vec28 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, idx2);
            vec23 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, idx2);
            PSVECScale(vec23, vec28, scaleq);
            --idx2;
            --idx3;
          }
          while ( idx2 > 1 );
        }
      }
    }
    else
    {
      PushEsp(this);
    }
  }
}

//======================================================================
// Esp16_Trans
// FO: 0x001F6DC0 | RVA: 0x001F79C0 | VA: 0x005F79C0 | address: VERIFIED
// 1.1.0 FO: 0x001F6EF0 | RVA: 0x001F7AF0 | VA: 0x005F7AF0 | code: same
// address taken by: EffSetId
//======================================================================
void Esp16_Trans(cEsp16 *pEsp)
{
  uint32_t Life_time;
  uint8_t Parts_no;
  double v3;
  double v4;
  uint32_t Tool_flg;
  int v6;
  double v7;
  int v8;
  double v9;
  Vec *VecPtr;
  uint32_t Num2;
  uint32_t v12;
  float scale2;
  cAnm *ppAnm;
  f32 v15;
  float v16;
  Vec *vec2;
  f32 v18;
  float v19;
  uint32_t Num;
  f32 v21;
  float scale;
  Vec b;
  Vec Campos;
  Vec a_b;
  Vec axb;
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
      v3 = 0.0;
      v4 = 1.0;
      Campos = pG->Camera_74.CamPoint_A4.Campos_0;
      Tool_flg = pEsp->m_Tool_flg_20;
      vec2 = 0;
      if ( (Tool_flg & 4) != 0 )
      {
        v6 = pEsp->m_Free.Num;
        v21 = 1.0;
        v7 = (double)(int)pEsp->m_Free.Num;
        if ( v6 < 0 )
          v7 = v7 + 4294967300.0;
        v16 = -1.0 / v7;
      }
      else
      {
        v8 = pEsp->m_Free.Num;
        v21 = 0.0;
        v9 = (double)(int)pEsp->m_Free.Num;
        if ( v8 < 0 )
          v9 = v9 + 4294967300.0;
        v16 = 1.0 / v9;
        v4 = 1.0;
        v3 = 0.0;
      }
      if ( (Tool_flg & 2) != 0 )
      {
        v15 = v4;
        v18 = v3;
      }
      else
      {
        v15 = v3;
        v18 = v4;
      }
      unit.x = v3;
      unit.y = v3;
      unit.z = v3;
      a_b.x = v3;
      a_b.y = v3;
      a_b.z = v3;
      GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, 2 * Num);
      VecPtr = Esp3f_GetVecPtr((cEsp3f *)pEsp->m_Free.pPosBuf, 0);
      Num2 = Num;
      v12 = 0;
      if ( Num )
      {
        v19 = (float)(Num - 1);
        while ( 1 )
        {
          if ( v12 != Num2 - 1 )
          {
            vec2 = Esp3f_GetVecPtr((cEsp3f *)pEsp->m_Free.pPosBuf, v12 + 1);
            PSVECSubtract(vec2, VecPtr, &a_b);
          }
          PSVECSubtract(VecPtr, &Campos, &b);
          PSVECCrossProduct(&a_b, &b, &axb);
          if ( 0.0 != axb.x || 0.0 != axb.y || 0.0 != axb.z )
            PSVECNormalize(&axb, &unit);
          scale = (double)v12 / v19;
          scale = scale * pEsp->m_Size_base_y_78 + (1.0 - scale) * pEsp->m_Size_base_x_74;
          scale = scale * pEsp->m_Size_mul_7C;
          PSVECScale(&unit, &a, scale);
          scale2 = -scale;
          PSVECScale(&unit, &ab, scale2);
          PSVECAdd(&a, VecPtr, &a);
          PSVECAdd(&ab, VecPtr, &ab);
          GXPosition3f32(a.x, a.y, a.z);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v15, v21);
          v21 = v16 + v21;
          GXPosition3f32(ab.x, ab.y, ab.z);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v18, v21);
          VecPtr = vec2;
          if ( ++v12 >= Num )
            break;
          Num2 = Num;
        }
      }
      GXEnd((pEsp->m_Tool_flg_20 & 0x40 | 0x80) >> 5);
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ESP_16 : Parent is screen.");
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ESP : TexId[%x] no data", pEsp->m_Tex_id_16);
  }
}

//======================================================================
// cEsp16::Destruct
// FO: 0x001F73D0 | RVA: 0x001F7FD0 | VA: 0x005F7FD0 | address: VERIFIED
// 1.1.0 FO: 0x001F7500 | RVA: 0x001F8100 | VA: 0x005F8100 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEsp16::Destruct(cEsp16 *this)
{
  cEsp *pPosBuf;
  cEsp *pSpdBuf;

  pPosBuf = this->m_Free.pPosBuf;
  if ( pPosBuf && (pPosBuf->m_Be_flg_14 & 1) != 0 )
    PushEsp(this->m_Free.pPosBuf);
  pSpdBuf = this->m_Free.pSpdBuf;
  if ( pSpdBuf )
  {
    if ( (pSpdBuf->m_Be_flg_14 & 1) != 0 )
      PushEsp(pSpdBuf);
  }
}

//======================================================================
// cEsp16::SetFreeWork
// FO: 0x001F7420 | RVA: 0x001F8020 | VA: 0x005F8020 | address: VERIFIED
// 1.1.0 FO: 0x001F7550 | RVA: 0x001F8150 | VA: 0x005F8150 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEsp16::SetFreeWork(cEsp16 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  uint8_t Release_time;
  int8_t v5;
  cModel *pMod;
  uint32_t idx2;
  uint32_t Num;
  cEsp **p_pPosBuf;
  cParts *pParts;
  float y;
  float z;
  int i;
  Vec *VecPtr;
  Vec *vec2;
  cEsp **p_pSpdBuf;
  Vec dst;

  this->m_Free.Num = (uint8_t)(pSeq->Work8[0] + 2);
  if ( this->m_pParts_2C != pEffParentWorld )
  {
    Release_time = this->m_Release_time_31;
    if ( Release_time == 0xFF || Release_time <= (uint32_t)this->m_Life_time_BA )
    {
      v5 = pSeq->Work8[1];
      if ( v5 )
      {
        pMod = this->m_pMod_24;
        idx2 = v5 - 1;
        if ( idx2 >= pMod->nParts_102 )
        {
          cLog::err_nullsubver(0, 0, "ESP16 : Wk1 PartsNo > %d ", pMod->nParts_102);
          return 0;
        }
        this->m_Free.pParts = cModel::getPartsPtr(pMod, idx2);
      }
    }
  }
  this->m_Free.grav = pSeq->Vec1_E4;
  this->m_Free.max_len = pSeq->Vec0_D8.x;
  this->m_Free.del = pSeq->Vec0_D8.y * 0.009999999776482582;
  this->m_Free.nen = 0.009999999776482582 * pSeq->Vec0_D8.z;
  this->m_Free.rand_plus.x = pSeq->Vec2_F0.x;
  Num = this->m_Free.Num;
  this->m_Free.rand_plus.y = pSeq->Vec2_F0.y;
  p_pPosBuf = &this->m_Free.pPosBuf;
  this->m_Free.rand_plus.z = pSeq->Vec2_F0.z;
  if ( !Esp3f_Alloc(0xCu, Num, (cEsp3f **)&this->m_Free.pPosBuf, &this->m_Eff_core_4) )
    return 0;
  p_pSpdBuf = &this->m_Free.pSpdBuf;
  if ( !Esp3f_Alloc(0xCu, this->m_Free.Num, (cEsp3f **)&this->m_Free.pSpdBuf, &this->m_Eff_core_4) )
    return 0;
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
  for ( i = this->m_Free.Num - 1; i >= 0; vec2->z = 0.0 )
  {
    VecPtr = Esp3f_GetVecPtr((cEsp3f *)*p_pPosBuf, i);
    *VecPtr = dst;
    vec2 = Esp3f_GetVecPtr((cEsp3f *)*p_pSpdBuf, i);
    vec2->x = 0.0;
    --i;
    vec2->y = 0.0;
  }
  return 1;
}

//======================================================================
// Esp16_Create
// FO: 0x001F76C0 | RVA: 0x001F82C0 | VA: 0x005F82C0 | address: VERIFIED
// 1.1.0 FO: 0x001F77F0 | RVA: 0x001F83F0 | VA: 0x005F83F0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *Esp16_Create()
{
  cEsp *esp;
  cEsp *esp2;

  esp = cEsp::operator_new();
  esp2 = esp;
  if ( !esp )
    return 0;
  cEsp::cEsp(esp);
  esp2->__vftable = &cEsp16::`vftable';
  return esp2;
}

//======================================================================
// cEsp16::cEsp16_dtor
// FO: 0x001F7700 | RVA: 0x001F8300 | VA: 0x005F8300 | address: VERIFIED
// 1.1.0 FO: 0x001F7830 | RVA: 0x001F8430 | VA: 0x005F8430 | code: same
// GameCube name: cEsp16::~cEsp16
// called by: nobody found
// call: __thiscall
//======================================================================
cEsp16 *cEsp16::cEsp16_dtor(cEsp16 *this, char a2)
{
  cEsp::cEsp_dtor_0(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// cEsp16::GetpFreeWork
// FO: 0x001F7730 | RVA: 0x001F8330 | VA: 0x005F8330 | address: VERIFIED
// 1.1.0 FO: 0x001F7860 | RVA: 0x001F8460 | VA: 0x005F8460 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
ESP16_WK *cEsp16::GetpFreeWork(cEsp16 *this)
{
  return &this->m_Free;
}

//======================================================================
// dynInit_flt_857FD8_plusPi_6FD1B0
// FO: 0x006FC5B0 | RVA: 0x006FD1B0 | VA: 0x00AFD1B0 | address: VERIFIED
// 1.1.0 FO: 0x006FD900 | RVA: 0x006FE500 | VA: 0x00AFE500 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_857FD8_plusPi_6FD1B0()
{
  flt_857FD8 = flt_802A0C + 3.141592741012573;
}

