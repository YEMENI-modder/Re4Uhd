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
//======================================================================
cEsp16 *__thiscall cEsp16::cEsp16(cEsp16 *this)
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
//======================================================================
void __thiscall cEsp16::move(cEsp16 *this)
{
  cParts *m_pParts_2C; // eax
  float y; // ecx
  float z; // edx
  uint32_t i; // edi
  Vec *v6; // eax
  Vec *v7; // eax
  Vec *v8; // eax
  Vec *v9; // eax
  Vec *v10; // eax
  double v11; // st7
  cEsp3f *pPosBuf; // eax
  Vec *v13; // eax
  Vec *v14; // eax
  Vec *v15; // eax
  Vec *v16; // eax
  Vec *v17; // eax
  Vec *v18; // eax
  cParts *pParts; // eax
  Vec *v20; // eax
  uint32_t Num; // edi
  uint32_t v22; // edi
  bool v23; // cf
  uint32_t v24; // ebx
  Vec *v25; // eax
  Vec *v26; // eax
  Vec *v27; // eax
  Vec *v28; // eax
  Vec *v29; // eax
  double v30; // st7
  cEsp3f *v31; // edx
  Vec *v32; // eax
  Vec *v33; // eax
  Vec *v34; // eax
  Vec *v35; // eax
  Vec *v36; // eax
  Vec *VecPtr; // [esp-4h] [ebp-58h]
  Vec *v38; // [esp-4h] [ebp-58h]
  Vec *v39; // [esp-4h] [ebp-58h]
  Vec *v40; // [esp-4h] [ebp-58h]
  Vec *v41; // [esp-4h] [ebp-58h]
  Vec *v42; // [esp-4h] [ebp-58h]
  Vec *scale; // [esp+0h] [ebp-54h]
  float scalea; // [esp+0h] [ebp-54h]
  Vec *scaleb; // [esp+0h] [ebp-54h]
  Vec *scalec; // [esp+0h] [ebp-54h]
  Vec *scaled; // [esp+0h] [ebp-54h]
  Vec *scalee; // [esp+0h] [ebp-54h]
  Vec *scalef; // [esp+0h] [ebp-54h]
  Vec *scaleg; // [esp+0h] [ebp-54h]
  float scaleh; // [esp+0h] [ebp-54h]
  Vec *scalei; // [esp+0h] [ebp-54h]
  float scalej; // [esp+0h] [ebp-54h]
  Vec *scalek; // [esp+0h] [ebp-54h]
  Vec *scalel; // [esp+0h] [ebp-54h]
  Vec *scalem; // [esp+0h] [ebp-54h]
  Vec *scalen; // [esp+0h] [ebp-54h]
  Vec *scaleo; // [esp+0h] [ebp-54h]
  Vec *scalep; // [esp+0h] [ebp-54h]
  float scaleq; // [esp+0h] [ebp-54h]
  float v61; // [esp+10h] [ebp-44h]
  float v62; // [esp+10h] [ebp-44h]
  float v63; // [esp+10h] [ebp-44h]
  float v64; // [esp+10h] [ebp-44h]
  float v65; // [esp+10h] [ebp-44h]
  float v66; // [esp+10h] [ebp-44h]
  Vec v67; // [esp+14h] [ebp-40h] BYREF
  Vec dst; // [esp+20h] [ebp-34h] BYREF
  Vec src; // [esp+2Ch] [ebp-28h] BYREF
  Vec a; // [esp+38h] [ebp-1Ch] BYREF
  Vec b; // [esp+44h] [ebp-10h] BYREF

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
      for ( i = 1; i < this->m_Free.Num; ++i )
      {
        scale = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, i);
        VecPtr = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
        v6 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, i);
        PSVECAdd(v6, VecPtr, scale);
        v38 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, i);
        v7 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, i - 1);
        PSVECSubtract(v7, v38, &b);
        v61 = PSVECMag(&b);
        if ( this->m_Free.max_len < (double)v61 )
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
          v8 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, i - 1);
          PSVECAdd(v8, &b, scaleb);
          v9 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
          v62 = PSVECDotProduct(&a, v9);
          v63 = -v62 * nen_mul_675;
          PSVECScale(&a, &b, v63);
          scalec = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
          v10 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
          PSVECAdd(v10, &b, scalec);
        }
        src.x = fRand1_1() * this->m_Free.rand_plus.x;
        src.y = fRand1_1() * this->m_Free.rand_plus.y;
        v11 = fRand1_1();
        pPosBuf = (cEsp3f *)this->m_Free.pPosBuf;
        src.z = v11 * this->m_Free.rand_plus.z;
        scaled = Esp3f_GetVecPtr(pPosBuf, i);
        v13 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, i);
        PSVECAdd(v13, &src, scaled);
        PSVECScale(&b, &b, this->m_Free.nen);
        scalee = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
        v14 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
        PSVECAdd(v14, &b, scalee);
        scalef = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i - 1);
        v15 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i - 1);
        PSVECSubtract(v15, &b, scalef);
        scaleg = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
        v16 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
        PSVECAdd(v16, &this->m_Free.grav, scaleg);
        scaleh = this->m_Free.del;
        v39 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
        v17 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, i);
        PSVECScale(v17, v39, scaleh);
      }
      v18 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, 0);
      *v18 = dst;
      pParts = this->m_Free.pParts;
      if ( pParts )
      {
        src.x = 0.0;
        src.y = 0.0099999998;
        src.z = 0.0;
        PSMTXMultVec(pParts->mat_C, &src, &src);
        v20 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, this->m_Free.Num - 1);
        *v20 = src;
        Num = this->m_Free.Num;
        v23 = Num == 2;
        v22 = Num - 2;
        if ( !v23 && v22 != 1 )
        {
          v24 = v22 + 1;
          do
          {
            scalei = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, v22);
            v40 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, v22);
            v25 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, v22);
            PSVECAdd(v25, v40, scalei);
            v41 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, v22);
            v26 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, v24);
            PSVECSubtract(v26, v41, &b);
            v64 = PSVECMag(&b);
            if ( this->m_Free.max_len < (double)v64 )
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
              scalek = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, v22);
              v27 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, v24);
              PSVECAdd(v27, &b, scalek);
              v28 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, v22);
              v65 = PSVECDotProduct(&a, v28);
              v66 = -v65 * nen_mul_676;
              PSVECScale(&a, &b, v66);
              scalel = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, v22);
              v29 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, v22);
              PSVECAdd(v29, &b, scalel);
            }
            v67.x = fRand1_1() * this->m_Free.rand_plus.x;
            v67.y = fRand1_1() * this->m_Free.rand_plus.y;
            v30 = fRand1_1();
            v31 = (cEsp3f *)this->m_Free.pPosBuf;
            v67.z = v30 * this->m_Free.rand_plus.z;
            scalem = Esp3f_GetVecPtr(v31, v22);
            v32 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pPosBuf, v22);
            PSVECAdd(v32, &v67, scalem);
            PSVECScale(&b, &b, this->m_Free.nen);
            scalen = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, v22);
            v33 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, v22);
            PSVECAdd(v33, &b, scalen);
            scaleo = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, v24);
            v34 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, v24);
            PSVECSubtract(v34, &b, scaleo);
            scalep = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, v22);
            v35 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, v22);
            PSVECAdd(v35, &this->m_Free.grav, scalep);
            scaleq = this->m_Free.del;
            v42 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, v22);
            v36 = Esp3f_GetVecPtr((cEsp3f *)this->m_Free.pSpdBuf, v22);
            PSVECScale(v36, v42, scaleq);
            --v22;
            --v24;
          }
          while ( v22 > 1 );
        }
      }
    }
    else
    {
      PushEsp(this);
    }
  }
}
// 802A00: using guessed type float nen_mul_676;
// 802A04: using guessed type float nen_mul_675;

//======================================================================
// Esp16_Trans
// FO: 0x001F6DC0 | RVA: 0x001F79C0 | VA: 0x005F79C0 | address: VERIFIED
// 1.1.0 FO: 0x001F6EF0 | RVA: 0x001F7AF0 | VA: 0x005F7AF0 | code: same
// address taken by: EffSetId
//======================================================================
void __cdecl Esp16_Trans(cEsp16 *pEsp)
{
  uint32_t m_Life_time_BA; // eax
  uint8_t m_Parts_no_30; // al
  double v3; // st7
  double v4; // st6
  uint32_t m_Tool_flg_20; // eax
  signed int v6; // ecx
  double v7; // st5
  signed int v8; // edx
  double v9; // st5
  Vec *VecPtr; // ebx
  uint32_t v11; // eax
  unsigned int v12; // edi
  float v13; // [esp+8h] [ebp-BCh]
  cAnm *ppAnm; // [esp+18h] [ebp-ACh] BYREF
  f32 v15; // [esp+1Ch] [ebp-A8h]
  float v16; // [esp+20h] [ebp-A4h]
  Vec *v17; // [esp+24h] [ebp-A0h]
  f32 v18; // [esp+28h] [ebp-9Ch]
  float v19; // [esp+2Ch] [ebp-98h]
  uint32_t Num; // [esp+30h] [ebp-94h]
  f32 v21; // [esp+34h] [ebp-90h]
  float scale; // [esp+38h] [ebp-8Ch]
  Vec b; // [esp+3Ch] [ebp-88h] BYREF
  Vec Campos_0; // [esp+48h] [ebp-7Ch] BYREF
  Vec a_b; // [esp+54h] [ebp-70h] BYREF
  Vec axb; // [esp+60h] [ebp-64h] BYREF
  Vec ab; // [esp+6Ch] [ebp-58h] BYREF
  Vec a; // [esp+78h] [ebp-4Ch] BYREF
  Vec unit; // [esp+84h] [ebp-40h] BYREF
  float src[3][4]; // [esp+90h] [ebp-34h] BYREF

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
      v3 = 0.0;
      v4 = 1.0;
      Campos_0 = pG->Camera_74.CamPoint_A4.Campos_0;
      m_Tool_flg_20 = pEsp->m_Tool_flg_20;
      v17 = 0;
      if ( (m_Tool_flg_20 & 4) != 0 )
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
      if ( (m_Tool_flg_20 & 2) != 0 )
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
      v11 = Num;
      v12 = 0;
      if ( Num )
      {
        v19 = (float)(Num - 1);
        while ( 1 )
        {
          if ( v12 != v11 - 1 )
          {
            v17 = Esp3f_GetVecPtr((cEsp3f *)pEsp->m_Free.pPosBuf, v12 + 1);
            PSVECSubtract(v17, VecPtr, &a_b);
          }
          PSVECSubtract(VecPtr, &Campos_0, &b);
          PSVECCrossProduct(&a_b, &b, &axb);
          if ( 0.0 != axb.x || 0.0 != axb.y || 0.0 != axb.z )
            PSVECNormalize(&axb, &unit);
          scale = (double)v12 / v19;
          scale = scale * pEsp->m_Size_base_y_78 + (1.0 - scale) * pEsp->m_Size_base_x_74;
          scale = scale * pEsp->m_Size_mul_7C;
          PSVECScale(&unit, &a, scale);
          v13 = -scale;
          PSVECScale(&unit, &ab, v13);
          PSVECAdd(&a, VecPtr, &a);
          PSVECAdd(&ab, VecPtr, &ab);
          GXPosition3f32(a.x, a.y, a.z);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v15, v21);
          v21 = v16 + v21;
          GXPosition3f32(ab.x, ab.y, ab.z);
          GXNormal3s8(0, 1, 0);
          GXTexCoord2f32(v18, v21);
          VecPtr = v17;
          if ( ++v12 >= Num )
            break;
          v11 = Num;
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
//======================================================================
void __thiscall cEsp16::Destruct(cEsp16 *this)
{
  cEsp *pPosBuf; // eax
  cEsp *pSpdBuf; // esi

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
//======================================================================
BOOL __thiscall cEsp16::SetFreeWork(cEsp16 *this, cEspSeqTbl *pSeq, uint32_t *pRand_seed)
{
  uint8_t m_Release_time_31; // al
  int8_t v5; // al
  cModel *m_pMod_24; // ecx
  unsigned int v7; // eax
  uint32_t Num; // ecx
  cEsp **p_pPosBuf; // edi
  cParts *m_pParts_2C; // eax
  float y; // ecx
  float z; // edx
  signed int i; // esi
  Vec *VecPtr; // eax
  Vec *v16; // eax
  cEsp **p_pSpdBuf; // [esp+14h] [ebp-14h]
  Vec dst; // [esp+18h] [ebp-10h] BYREF

  this->m_Free.Num = (unsigned __int8)(pSeq->Work8[0] + 2);
  if ( this->m_pParts_2C != pEffParentWorld )
  {
    m_Release_time_31 = this->m_Release_time_31;
    if ( m_Release_time_31 == 0xFF || m_Release_time_31 <= (unsigned int)this->m_Life_time_BA )
    {
      v5 = pSeq->Work8[1];
      if ( v5 )
      {
        m_pMod_24 = this->m_pMod_24;
        v7 = v5 - 1;
        if ( v7 >= m_pMod_24->nParts_102 )
        {
          cLog::err_nullsubver(0, 0, "ESP16 : Wk1 PartsNo > %d ", m_pMod_24->nParts_102);
          return 0;
        }
        this->m_Free.pParts = cModel::getPartsPtr(m_pMod_24, v7);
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
  for ( i = this->m_Free.Num - 1; i >= 0; v16->z = 0.0 )
  {
    VecPtr = Esp3f_GetVecPtr((cEsp3f *)*p_pPosBuf, i);
    *VecPtr = dst;
    v16 = Esp3f_GetVecPtr((cEsp3f *)*p_pSpdBuf, i);
    v16->x = 0.0;
    --i;
    v16->y = 0.0;
  }
  return 1;
}

//======================================================================
// Esp16_Create
// FO: 0x001F76C0 | RVA: 0x001F82C0 | VA: 0x005F82C0 | address: VERIFIED
// 1.1.0 FO: 0x001F77F0 | RVA: 0x001F83F0 | VA: 0x005F83F0 | code: same
// address taken by: EffSetId
//======================================================================
cEsp *__cdecl Esp16_Create()
{
  cEsp *v0; // eax
  cEsp *v1; // esi

  v0 = cEsp::operator_new();
  v1 = v0;
  if ( !v0 )
    return 0;
  cEsp::cEsp(v0);
  v1->__vftable = &cEsp16::`vftable';
  return v1;
}

//======================================================================
// cEsp16::cEsp16_dtor
// FO: 0x001F7700 | RVA: 0x001F8300 | VA: 0x005F8300 | address: VERIFIED
// 1.1.0 FO: 0x001F7830 | RVA: 0x001F8430 | VA: 0x005F8430 | code: same
// GameCube name: cEsp16::~cEsp16
// called by: nobody found
//======================================================================
cEsp16 *__thiscall cEsp16::cEsp16_dtor(cEsp16 *this, char a2)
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
//======================================================================
ESP16_WK *__thiscall cEsp16::GetpFreeWork(cEsp16 *this)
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
// 802A0C: using guessed type float flt_802A0C;
// 857FD8: using guessed type float flt_857FD8;

