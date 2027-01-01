// game/cloth.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x0019F620 .. 0x001A0D40

#include "bio4.h"

// ---- Globals used only by this file ----
_Cloth ClothWk[8]; // EXE VA 0x00C4D2E8 (1.1.0: 0x00C50B68) LIKELY

//======================================================================
// Cloth::collision
// FO: 0x0019F620 | RVA: 0x001A0220 | VA: 0x005A0220 | address: VERIFIED
// 1.1.0 FO: 0x0019F700 | RVA: 0x001A0300 | VA: 0x005A0300 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void Cloth::collision(_Cloth *this, GEOM_CAPSULE *pCsl)
{
  GEOM_CAPSULE *pCsl2;
  char *memAllocRet;
  int v5;
  int divH;
  int v7;
  int v8;
  double v9;
  bool flag;
  double y;
  int divH2;
  int v13;
  uint32_t v14;
  const Vec *vec2;
  Vec *p_pSpd;
  double v17;
  float scale2;
  char *pAddr;
  Vec *pSpd;
  float scale;
  float v22;
  int v23;
  int v24;
  Vec *pVer;
  float v26;
  float pSVECMagRet;
  float v28;
  float pSVECMagRet2;
  float v30;
  float pSVECMagRet3;
  float v32;
  Vec b;
  Vec src2;
  Vec vec3;
  Vec src;
  Vec v;
  float inv[3][4];

  pCsl2 = pCsl;
  memAllocRet = (char *)mem_alloc(0xC * this->divH_2 * this->divV_3, 0, 0, 1, 0xDu);
  pSpd = this->pSpd_18;
  v5 = 0;
  pAddr = memAllocRet;
  pVer = this->pVer_10;
  v23 = 0;
  if ( this->divV_3 )
  {
    do
    {
      divH = this->divH_2;
      v7 = 0;
      if ( this->divH_2 )
      {
        do
        {
          if ( (uint32_t)v5 >= 2 )
          {
            v8 = v7 + v5 * divH;
            PSVECScale(&pSpd[v8], &b, 0.059999999);
            PSVECAdd(&pVer[v8], &b, (Vec *)&pAddr[v8 * 0xC]);
            v5 = v23;
          }
          divH = this->divH_2;
          ++v7;
        }
        while ( v7 < divH );
        pCsl2 = pCsl;
      }
      v23 = ++v5;
    }
    while ( v5 < this->divV_3 );
  }
  PSMTXInverse(this->mat_1C, inv);
  PSMTXMultVec(inv, &pCsl2->pos, &src);
  scale = 1.0 / this->Scale_C;
  PSVECScale(&src, &src, scale);
  v9 = pCsl2->radius / this->Scale_C;
  vec3.y = src.y;
  flag = this->divV_3 == 0;
  src2 = src;
  vec3.x = src.x;
  vec3.z = src.z;
  v24 = 0;
  v26 = v9;
  v22 = pCsl2->height / this->Scale_C;
  y = src.y;
  vec3.y = src.y + v26;
  src2.y = v22 - v26 + src.y;
  if ( !flag )
  {
    while ( 1 )
    {
      divH2 = this->divH_2;
      v13 = 0;
      if ( this->divH_2 )
        break;
LABEL_37:
      if ( ++v24 >= this->divV_3 )
        goto LABEL_38;
    }
    while ( 1 )
    {
      v14 = 0xC * (v13 + v24 * divH2);
      vec2 = (const Vec *)&pAddr[v14];
      p_pSpd = &this->pSpd_18[v14 / 0xC];
      if ( *(float *)&pAddr[v14 + 4] < y || vec2->y > y + v22 )
        goto LABEL_36;
      if ( vec3.y < (double)vec2->y )
      {
        if ( src2.y < (double)vec2->y )
        {
          PSVECSubtract(vec2, &src2, &v);
          pSVECMagRet3 = PSVECMag(&v);
          if ( v26 <= (double)pSVECMagRet3 )
            goto LABEL_36;
          if ( 0.0 == v.x && 0.0 == v.y && 0.0 == v.z )
          {
            v.z = 0.0;
            v.y = 0.0;
            v.x = 0.0;
          }
          else
          {
            PSVECNormalize(&v, &v);
          }
          v32 = (v26 - pSVECMagRet3) / 0.006000000052154064;
          v17 = v32;
          goto LABEL_28;
        }
        src.y = vec2->y;
        PSVECSubtract(vec2, &src, &v);
        pSVECMagRet2 = PSVECMag(&v);
        if ( v26 > (double)pSVECMagRet2 )
        {
          if ( 0.0 == v.x && 0.0 == v.y && 0.0 == v.z )
          {
            v.z = 0.0;
            v.y = 0.0;
            v.x = 0.0;
          }
          else
          {
            PSVECNormalize(&v, &v);
          }
          v30 = (v26 - pSVECMagRet2) / 0.006000000052154064;
          v17 = v30;
          goto LABEL_28;
        }
      }
      else
      {
        PSVECSubtract(vec2, &vec3, &v);
        pSVECMagRet = PSVECMag(&v);
        if ( v26 > (double)pSVECMagRet )
        {
          if ( 0.0 == v.x && 0.0 == v.y && 0.0 == v.z )
          {
            v.z = 0.0;
            v.y = 0.0;
            v.x = 0.0;
          }
          else
          {
            PSVECNormalize(&v, &v);
          }
          v28 = (v26 - pSVECMagRet) / 0.006000000052154064;
          v17 = v28;
LABEL_28:
          scale2 = v17;
          PSVECScale(&v, &v, scale2);
          PSVECAdd(p_pSpd, &v, p_pSpd);
        }
      }
LABEL_36:
      divH2 = this->divH_2;
      y = src.y;
      if ( ++v13 >= divH2 )
        goto LABEL_37;
    }
  }
LABEL_38:
  Mem_free(pAddr);
}

//======================================================================
// ClothInit
// FO: 0x0019FB20 | RVA: 0x001A0720 | VA: 0x005A0720 | address: VERIFIED
// 1.1.0 FO: 0x0019FC00 | RVA: 0x001A0800 | VA: 0x005A0800 | code: same
// called by: gameInit, systemRestartInit
//======================================================================
void ClothInit()
{
  ClothWk[0].be_flag_0 = 0;
  ClothWk[1].be_flag_0 = 0;
  ClothWk[2].be_flag_0 = 0;
  ClothWk[3].be_flag_0 = 0;
  ClothWk[4].be_flag_0 = 0;
  ClothWk[5].be_flag_0 = 0;
  ClothWk[6].be_flag_0 = 0;
  ClothWk[7].be_flag_0 = 0;
}

//======================================================================
// ClothRoomInit
// FO: 0x0019FB60 | RVA: 0x001A0760 | VA: 0x005A0760 | address: VERIFIED
// 1.1.0 FO: 0x0019FC40 | RVA: 0x001A0840 | VA: 0x005A0840 | code: same
// called by: gameRoomInit
//======================================================================
void ClothRoomInit()
{
  ClothWk[0].be_flag_0 = 0;
  ClothWk[1].be_flag_0 = 0;
  ClothWk[2].be_flag_0 = 0;
  ClothWk[3].be_flag_0 = 0;
  ClothWk[4].be_flag_0 = 0;
  ClothWk[5].be_flag_0 = 0;
  ClothWk[6].be_flag_0 = 0;
  ClothWk[7].be_flag_0 = 0;
}

//======================================================================
// Cloth::SetPosAng
// FO: 0x0019FBA0 | RVA: 0x001A07A0 | VA: 0x005A07A0 | address: VERIFIED
// 1.1.0 FO: 0x0019FC80 | RVA: 0x001A0880 | VA: 0x005A0880 | code: same
// called by: cEsp4e::move
// call: __thiscall
//======================================================================
void Cloth::SetPosAng(_Cloth *this, Vec ang, Vec pos)
{
  float *mat;
  Vec vec;
  Vec ang2;

  ang2 = ang;
  vec = pos;
  mat = this->mat_1C[0];
  RotMatrix(this->mat_1C, &ang2);
  TransMatrix((float (*)[4])mat, &vec);
}

//======================================================================
// Cloth::Destroy
// FO: 0x0019FC20 | RVA: 0x001A0820 | VA: 0x005A0820 | address: VERIFIED
// 1.1.0 FO: 0x0019FD00 | RVA: 0x001A0900 | VA: 0x005A0900 | code: same
// called by: cEsp4e::Destruct
// call: __thiscall
//======================================================================
void Cloth::Destroy(_Cloth *this)
{
  Mem_free(this->m_pMem_6C);
  this->be_flag_0 = 0;
}

//======================================================================
// ClothCalcTplAddr
// FO: 0x0019FC40 | RVA: 0x001A0840 | VA: 0x005A0840 | address: VERIFIED
// 1.1.0 FO: 0x0019FD20 | RVA: 0x001A0920 | VA: 0x005A0920 | code: same
// called by: ClothTexSetUp
// call: uint32_t *__usercall ClothCalcTplAddr@<eax>(uint32_t *result@<eax>)
//======================================================================
uint32_t *ClothCalcTplAddr(uint32_t *result)
{
  uint32_t v1;
  int v2;
  int v3;
  int v4;
  char *v5;

  if ( result )
  {
    if ( *result )
    {
      result[2] += result;
      v1 = 0;
      for ( *result = 0; v1 < result[1]; ++v1 )
      {
        v2 = result[2];
        *(uint32_t *)(v2 + 8 * v1) += result;
        *(uint32_t *)(*(uint32_t *)(v2 + 8 * v1) + 8) += result;
        v3 = *(uint32_t *)(v2 + 8 * v1 + 4);
        v4 = v2 + 8 * v1;
        if ( v3 )
        {
          v5 = (char *)result + v3;
          *(uint32_t *)(v4 + 4) = v5;
          *((uint32_t *)v5 + 2) += result;
        }
      }
    }
  }
  return result;
}

//======================================================================
// ClothTexSetUp
// FO: 0x0019FCA0 | RVA: 0x001A08A0 | VA: 0x005A08A0 | address: VERIFIED
// 1.1.0 FO: 0x0019FD80 | RVA: 0x001A0980 | VA: 0x005A0980 | code: same
// called by: cEsp4e::SetFreeWork
//======================================================================
BOOL ClothTexSetUp(uint8_t *pTexData, GXTexObj *pTobjC, GXTexObj *pTobjA, GXTlutObj *pTlobjC)
{
  TEXPalette *tEXPalette;
  TEXDescriptor *tEXGetRet;
  TEXHeader *textureHeader;
  GXTexFmt format;

  tEXPalette = (TEXPalette *)ClothCalcTplAddr(pTexData);
  tEXGetRet = TEXGet(tEXPalette, 0);
  textureHeader = tEXGetRet->textureHeader;
  format = tEXGetRet->textureHeader->format_4;
  if ( format == 8 || format == 9 )
  {
    GXInitTexObjCI(
      pTobjC,
      textureHeader->imgdata_8,
      textureHeader->w_2,
      textureHeader->h_0,
      format,
      (GXTexWrapMode)0,
      (GXTexWrapMode)0,
      0,
      0);
    GXInitTlutObj_nullsub(pTlobjC, tEXGetRet->CLUTHeader->data, tEXGetRet->CLUTHeader->format, tEXGetRet->CLUTHeader->numEntries);
    GXLoadTlut_nullsub(pTlobjC, 0);
    return 1;
  }
  else
  {
    GXInitTexObj_0(
      pTobjC,
      textureHeader->imgdata_8,
      textureHeader->w_2,
      textureHeader->h_0,
      format,
      (GXTexWrapMode)0,
      (GXTexWrapMode)0,
      0);
    return 0;
  }
}

//======================================================================
// Cloth::calcSpeed
// FO: 0x0019FD60 | RVA: 0x001A0960 | VA: 0x005A0960 | address: VERIFIED
// 1.1.0 FO: 0x0019FE40 | RVA: 0x001A0A40 | VA: 0x005A0A40 | code: same
// called by: Cloth::Set, cEsp4e::move
// call: __thiscall
//======================================================================
void Cloth::calcSpeed(_Cloth *this, float mul)
{
  int v3;
  int divH;
  int v5;
  int v6;
  Vec *vec2;
  int v8;
  Vec *pVer;
  int divH2;
  float scale2;
  int v12;
  Vec *pSpd;
  float pSVECMagRet;
  float scale;
  float pSVECMagRet2;
  float scale3;
  float pSVECMagRet3;
  float scale4;
  float pSVECMagRet4;
  Vec a;

  v3 = 0;
  pVer = this->pVer_10;
  pSpd = this->pSpd_18;
  v12 = 0;
  if ( this->divV_3 )
  {
    do
    {
      divH = this->divH_2;
      v5 = 0;
      v8 = 0;
      if ( this->divH_2 )
      {
        do
        {
          if ( v3 || !v5 || v5 == divH - 1 )
          {
            divH2 = this->divH_2;
            v6 = v5 + v3 * divH2;
            if ( v5 )
            {
              PSVECSubtract(&pVer[v6 - 1], &pVer[v6], &a);
              pSVECMagRet = PSVECMag(&a);
              if ( this->Wgap_4 < (double)pSVECMagRet )
              {
                scale = (pSVECMagRet - this->Wgap_4) * 7.5 / pSVECMagRet;
                PSVECScale(&a, &a, scale);
                PSVECAdd(&a, &pSpd[v6], &pSpd[v6]);
              }
            }
            if ( v8 != this->divH_2 - 1 )
            {
              PSVECSubtract(&pVer[v6 + 1], &pVer[v6], &a);
              pSVECMagRet2 = PSVECMag(&a);
              if ( this->Wgap_4 < (double)pSVECMagRet2 )
              {
                scale3 = (pSVECMagRet2 - this->Wgap_4) * 7.5 / pSVECMagRet2;
                PSVECScale(&a, &a, scale3);
                PSVECAdd(&a, &pSpd[v6], &pSpd[v6]);
              }
            }
            if ( v12 )
            {
              PSVECSubtract(&pVer[v6 - divH2], &pVer[v6], &a);
              pSVECMagRet3 = PSVECMag(&a);
              if ( this->Hgap_8 < (double)pSVECMagRet3 )
              {
                scale4 = (pSVECMagRet3 - this->Hgap_8) * 7.5 / pSVECMagRet3;
                PSVECScale(&a, &a, scale4);
                PSVECAdd(&a, &pSpd[v6], &pSpd[v6]);
              }
            }
            if ( v12 != this->divV_3 - 1 )
            {
              PSVECSubtract(&pVer[v6 + divH2], &pVer[v6], &a);
              pSVECMagRet4 = PSVECMag(&a);
              if ( this->Hgap_8 < (double)pSVECMagRet4 )
              {
                scale2 = (pSVECMagRet4 - this->Hgap_8) * 7.5 / pSVECMagRet4;
                PSVECScale(&a, &a, scale2);
                PSVECAdd(&a, &pSpd[v6], &pSpd[v6]);
              }
            }
            vec2 = &pSpd[v6];
            vec2->y = vec2->y - 0.5;
            PSVECScale(vec2, vec2, mul);
            v5 = v8;
            v3 = v12;
          }
          divH = this->divH_2;
          v8 = ++v5;
        }
        while ( v5 < divH );
      }
      v12 = ++v3;
    }
    while ( v3 < this->divV_3 );
  }
}

//======================================================================
// PullCloth
// FO: 0x001A00D0 | RVA: 0x001A0CD0 | VA: 0x005A0CD0 | address: VERIFIED
// 1.1.0 FO: 0x001A01B0 | RVA: 0x001A0DB0 | VA: 0x005A0DB0 | code: same
// called by: cEsp4e::SetFreeWork
//======================================================================
BOOL PullCloth(_Cloth **ppCl)
{
  _Cloth *_Cloth2;
  int v2;

  *ppCl = 0;
  _Cloth2 = ClothWk;
  v2 = 0;
  while ( (_Cloth2->be_flag_0 & 1) != 0 )
  {
    ++v2;
    ++_Cloth2;
    if ( v2 >= 8 )
      return 0;
  }
  *ppCl = _Cloth2;
  return 1;
}

//======================================================================
// Cloth::isAlive
// FO: 0x001A0110 | RVA: 0x001A0D10 | VA: 0x005A0D10 | address: VERIFIED
// 1.1.0 FO: 0x001A01F0 | RVA: 0x001A0DF0 | VA: 0x005A0DF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool Cloth::isAlive(_Cloth *this)
{
  return this->be_flag_0 & 1;
}

//======================================================================
// Cloth::move
// FO: 0x001A0120 | RVA: 0x001A0D20 | VA: 0x005A0D20 | address: VERIFIED
// 1.1.0 FO: 0x001A0200 | RVA: 0x001A0E00 | VA: 0x005A0E00 | code: same
// called by: Cloth::Set, cEsp4e::move
// call: __thiscall
//======================================================================
void Cloth::move(_Cloth *this)
{
  int v2;
  bool flag;
  int divH;
  int v5;
  int v6;
  int v7;
  Vec b;

  v2 = 0;
  v7 = 0;
  if ( this->divV_3 )
  {
    while ( this->isWave_70 )
    {
      if ( (uint32_t)v2 > 2 )
      {
        flag = v2 == 3;
        goto LABEL_6;
      }
LABEL_9:
      v7 = ++v2;
      if ( v2 >= this->divV_3 )
        return;
    }
    flag = v2 == 0;
LABEL_6:
    if ( !flag )
    {
      divH = this->divH_2;
      v5 = 0;
      if ( this->divH_2 )
      {
        do
        {
          v6 = v5 + v2 * divH;
          PSVECScale(&this->pSpd_18[v6], &b, 0.059999999);
          PSVECAdd(&this->pVer_10[v6], &b, &this->pVer_10[v6]);
          divH = this->divH_2;
          v2 = v7;
          ++v5;
        }
        while ( v5 < divH );
      }
    }
    goto LABEL_9;
  }
}

//======================================================================
// Cloth::calcNormal
// FO: 0x001A0200 | RVA: 0x001A0E00 | VA: 0x005A0E00 | address: VERIFIED
// 1.1.0 FO: 0x001A02E0 | RVA: 0x001A0EE0 | VA: 0x005A0EE0 | code: same
// called by: cEsp4e::move
// call: __thiscall
//======================================================================
void Cloth::calcNormal(_Cloth *this)
{
  int v2;
  int v3;
  int divH;
  Vec *pNor;
  uint32_t *p_x;
  uint32_t *v7;
  Vec *p_pNor;
  int v9;
  int divH2;
  int v11;
  int v12;
  Vec b;
  Vec a;
  Vec axb;

  v2 = 0;
  v11 = 0;
  if ( this->divV_3 )
  {
    do
    {
      v3 = 0;
      v12 = 0;
      if ( this->divH_2 )
      {
        do
        {
          divH = v3 + v2 * this->divH_2;
          divH2 = this->divH_2;
          if ( v2 == this->divV_3 - 1 )
          {
            pNor = this->pNor_14;
            p_x = (uint32_t *)&pNor[divH - this->divH_2].x;
            v7 = (uint32_t *)&pNor[divH].x;
            *v7 = *p_x;
            v7[1] = p_x[1];
            v7[2] = p_x[2];
          }
          else if ( v3 == this->divH_2 - 1 )
          {
            p_pNor = &this->pNor_14[divH];
            p_pNor->x = p_pNor[-1].x;
            p_pNor->y = p_pNor[-1].y;
            p_pNor->z = p_pNor[-1].z;
          }
          else
          {
            v9 = divH;
            PSVECSubtract(&this->pVer_10[divH + 1], &this->pVer_10[divH], &b);
            PSVECSubtract(&this->pVer_10[divH + divH2], &this->pVer_10[divH], &a);
            PSVECCrossProduct(&a, &b, &axb);
            if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
            {
              this->pNor_14[v9].z = 0.0;
              this->pNor_14[v9].y = 0.0;
              this->pNor_14[v9].x = 0.0;
            }
            else
            {
              PSVECNormalize(&axb, &this->pNor_14[v9]);
            }
            v3 = v12;
          }
          v2 = v11;
          v12 = ++v3;
        }
        while ( v3 < this->divH_2 );
      }
      v11 = ++v2;
    }
    while ( v2 < this->divV_3 );
  }
}

//======================================================================
// Cloth::disturbance
// FO: 0x001A03E0 | RVA: 0x001A0FE0 | VA: 0x005A0FE0 | address: VERIFIED
// 1.1.0 FO: 0x001A04C0 | RVA: 0x001A10C0 | VA: 0x005A10C0 | code: same
// called by: cEsp4e::move
// call: __thiscall
//======================================================================
void Cloth::disturbance(_Cloth *this, uint32_t w, uint32_t h, float pow)
{
  uint32_t divH;

  divH = w + h * this->divH_2;
  this->pSpd_18[divH].z = this->pSpd_18[divH].z + pow;
  this->pSpd_18[divH].y = pow * 0.5 + this->pSpd_18[divH].y;
}

//======================================================================
// Cloth::Set
// FO: 0x001A0430 | RVA: 0x001A1030 | VA: 0x005A1030 | address: VERIFIED
// 1.1.0 FO: 0x001A0510 | RVA: 0x001A1110 | VA: 0x005A1110 | code: same
// called by: cEsp4e::SetFreeWork
// call: __thiscall
//======================================================================
void Cloth::Set(
        _Cloth *this,
        Vec ang,
        Vec pos,
        uint8_t w_num,
        uint8_t h_num,
        float w_gap,
        float h_gap,
        float scale,
        GXTexObj *pTobjC_arg,
        GXTexObj *pTobjA_arg,
        GXTlutObj *pTlobjC_arg,
        BOOL bWave)
{
  int v13;
  Vec *vec2;
  Vec *vec3;
  Vec *vec4;
  int v17;
  int v18;
  double divH;
  double Wgap;
  float v21;
  Vec *vec5;
  int v23;
  int v24;
  int v25;
  float v26;
  float sinRet;
  Vec vec6;
  Vec vec;

  vec6.x = ang.x;
  vec6.y = ang.y;
  this->Wgap_4 = w_gap;
  vec.x = pos.x;
  this->Hgap_8 = h_gap;
  this->Scale_C = scale;
  vec.y = pos.y;
  vec6.z = ang.z;
  this->divV_3 = h_num;
  vec.z = pos.z;
  this->divH_2 = w_num;
  this->isWave_70 = bWave;
  RotMatrix(this->mat_1C, &vec6);
  TransMatrix(this->mat_1C, &vec);
  v13 = h_num * w_num;
  vec2 = (Vec *)mem_alloc(0x24 * v13, 0, 0, 1, 0xDu);
  this->m_pMem_6C = vec2;
  if ( !vec2 )
    this->be_flag_0 = 0;
  vec3 = &vec2[v13];
  vec4 = &vec2[2 * v13];
  vec5 = vec2;
  this->pVer_10 = vec2;
  this->pNor_14 = vec3;
  this->pSpd_18 = vec4;
  v23 = 0;
  if ( h_num )
  {
    v25 = 0;
    do
    {
      v17 = 0;
      v24 = 0;
      if ( w_num )
      {
        do
        {
          vec2->x = (double)v24 * this->Wgap_4;
          v21 = (float)v25;
          vec2->y = v21 * this->Hgap_8;
          if ( bWave && (!v23 || v25 == 0xFFFFFFFF || v25 == 0xFFFFFFFE || v25 == 0xFFFFFFFD) )
          {
            v26 = (double)(v17 % 6u) * 6.283185482025146 / 6.0;
            sinRet = sin(v26);
            vec2 = vec5;
            vec5->z = sinRet * -2.0;
            v17 = v24;
          }
          else
          {
            vec2->z = 0.0;
          }
          vec4->x = 0.0;
          vec4->y = 0.0;
          vec4->z = 0.0;
          vec3->x = 0.0;
          vec3->y = 0.0;
          ++v17;
          vec3->z = 1.0;
          ++vec2;
          ++vec3;
          ++vec4;
          vec5 = vec2;
          v24 = v17;
        }
        while ( v17 < w_num );
      }
      --v25;
      ++v23;
    }
    while ( v23 < h_num );
  }
  v18 = 0x78;
  do
  {
    Cloth::calcSpeed(this, 0.89999998);
    Cloth::move(this);
    --v18;
  }
  while ( v18 );
  this->center_4C.x = (double)this->divH_2 * this->Wgap_4 * 0.5 * this->Scale_C;
  this->center_4C.y = 0.0;
  this->center_4C.z = 0.0;
  PSMTXMultVec(this->mat_1C, &this->center_4C, &this->center_4C);
  divH = (double)this->divH_2;
  this->pTlobjC_60 = pTlobjC_arg;
  this->blendMode_74 = 0;
  Wgap = divH * this->Wgap_4;
  this->pTobjC_5C = pTobjC_arg;
  this->pTobjA_64 = pTobjA_arg;
  this->be_flag_0 = 0x31;
  this->color_68 = (GXColor)0xFFFFFFFF;
  this->radius_58 = Wgap * 0.5 * this->Scale_C;
}

//======================================================================
// clothTrans
// FO: 0x001A0730 | RVA: 0x001A1330 | VA: 0x005A1330 | address: VERIFIED
// 1.1.0 FO: 0x001A0810 | RVA: 0x001A1410 | VA: 0x005A1410 | code: same
// address taken by: ClothDraw
//======================================================================
void clothTrans(_Cloth *pCL)
{
  GXTexObj *pTobjC;
  const GXTlutObj *pTlobjC;
  float y;
  double x;
  u8 nStages;
  int divH;
  int j;
  int v8;
  int v9;
  int v10;
  Vec *p_pNor;
  int v12;
  GXTexObj *pTobjA;
  f32 v14;
  float x2;
  int i;
  int v17;
  f32 v18;
  struct cModel pMod;
  Vec vec2;
  Vec vec3;
  float v22[3][4];
  float src[3][4];
  float m[3][4];

  pTobjC = pCL->pTobjC_5C;
  pTlobjC = (const GXTlutObj *)pCL->pTlobjC_60;
  pTobjA = pCL->pTobjA_64;
  v12 = 0x22;
  CameraSetProjection(1u);
  PSMTXIdentity(v22);
  GXSetCullMode((GXCullMode)0);
  GXSetZMode(1, (GXCompare)3, 1);
  GXSetNumChans(1u);
  GXSetTevColorIn_nullsub(
    (GXTevStageID)0,
    (GXTevColorArg)0xF,
    (GXTevColorArg)8,
    (GXTevColorArg)0xA,
    (GXTevColorArg)0xF);
  GXSetTevColorOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
  GXSetTevAlphaIn_nullsub((GXTevStageID)0, (GXTevAlphaArg)7, (GXTevAlphaArg)4, (GXTevAlphaArg)5, (GXTevAlphaArg)7);
  GXSetTevAlphaOp((GXTevStageID)0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
  GXSetTevOrder((GXTevStageID)0, (GXTexCoordID)0, (GXTexMapID)0, (GXChannelID)4);
  cModel::cModel(&pMod);
  PSMTXIdentity(pMod.mat_C);
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  vec3.x = 10000.0;
  vec3.y = 10000.0;
  vec3.z = 10000.0;
  cLightInfo::init2(&pMod.LightInfo_164, 1u, 0, &vec2, &vec3, 0x10u);
  y = pCL->center_4C.y;
  pMod.pos_94.x = pCL->center_4C.x;
  pMod.pos_94.z = pCL->center_4C.z;
  pMod.pos_94.y = y;
  cLightMgr::setCloth(&LightMgr, &pMod, 8u);
  x = pMod.LightInfo_164.Size_64.x;
  if ( pMod.LightInfo_164.Size_64.y >= (double)pMod.LightInfo_164.Size_64.x )
    x = pMod.LightInfo_164.Size_64.y;
  x2 = x;
  commonClothLightSet(pMod.LightInfo_164.pLight_30, 8, pMod.pos_94, x2);
  GXSetChanMatColor((GXChannelID)4, pCL->color_68);
  GXSetNumTexGens(1u);
  GXLoadTexObj(pTobjC, (GXTexMapID)0);
  if ( pTlobjC )
    GXLoadTlut_nullsub(pTlobjC, 0);
  GXLoadTexMtxImm(v22[0], 0x1Eu, (GXTexMtxType)1);
  GXSetTexCoordGen2((GXTexCoordID)0, (GXTexGenType)1, (GXTexGenSrc)4, 0x1Eu);
  if ( pCL->blendMode_74 )
  {
    GXSetBlendMode(GX_BM_BLEND, GX_BL_ONE, GX_BL_ONE, GX_LO_CLEAR);
    GXSetZMode(1, (GXCompare)3, 0);
  }
  else
  {
    GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
  }
  nStages = 1;
  GXSetAlphaCompare((GXCompare)4, 4u, (GXAlphaOp)1, (GXCompare)4, 0xFFu);
  if ( pTobjA )
  {
    GXSetZCompLoc_nullsub(0);
    GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
    GXLoadTexObj(pTobjA, (GXTexMapID)1);
    GXSetTevOrder((GXTevStageID)1, (GXTexCoordID)0, (GXTexMapID)1, (GXChannelID)4);
    GXSetTevOp((GXTevStageID)1, (GXTevMode)0);
    nStages = 2;
    v12 = 0x23;
  }
  GXSetNumTevStages(nStages);
  PSMTXScale(m, pCL->Scale_C, pCL->Scale_C, pCL->Scale_C);
  PSMTXConcat(pCL->mat_1C, m, src);
  PSMTXConcat(pG->Camera_74.v_mat_30, src, m);
  GXLoadPosMtxImm(m, 0);
  PSMTXInverse(m, src);
  PSMTXTranspose(src, m);
  GXLoadNrmMtxImm(m, 0);
  GXSetCurrentMtx(0);
  GXClearVtxDesc();
  GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_NRM, (GXAttrType)1);
  GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)4, 0);
  GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
  for ( i = 0; i < pCL->divV_3 - 1; ++i )
  {
    GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, 2 * pCL->divH_2);
    divH = pCL->divH_2;
    for ( j = 0; j < 2 * divH; ++j )
    {
      v8 = j / 2;
      if ( (j & 1) != 0 )
      {
        v17 = 1;
        v9 = v8 + divH * (i + 1);
      }
      else
      {
        v17 = 0;
        v9 = v8 + i * divH;
      }
      v10 = v9;
      p_pNor = &pCL->pNor_14[v10];
      GXPosition3f32(pCL->pVer_10[v10].x, pCL->pVer_10[v10].y, pCL->pVer_10[v10].z);
      GXNormal3f32(p_pNor->x, p_pNor->y, p_pNor->z);
      v18 = (double)(v17 + i) / (double)(pCL->divV_3 - 1);
      v14 = (double)(j / 2) / (double)(pCL->divH_2 - 1);
      GXTexCoord2f32(v14, v18);
      divH = pCL->divH_2;
    }
    GXEnd(v12);
  }
}

//======================================================================
// ClothDraw
// FO: 0x001A0D40 | RVA: 0x001A1940 | VA: 0x005A1940 | address: VERIFIED
// 1.1.0 FO: 0x001A0E20 | RVA: 0x001A1A20 | VA: 0x005A1A20 | code: same
// called by: Trans
//======================================================================
void ClothDraw()
{
  _Cloth *data2;
  int v1;

  data2 = ClothWk;
  v1 = 8;
  do
  {
    if ( (data2->be_flag_0 & 0x20) != 0 )
      AddOtDirect(OT_TYPE_MODEL, data2, (OT_FUNC *)clothTrans, 0, 0x1000u, 0.0, 0);
    ++data2;
    --v1;
  }
  while ( v1 );
}

