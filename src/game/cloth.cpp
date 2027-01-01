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
//======================================================================
void __thiscall Cloth::collision(_Cloth *this, GEOM_CAPSULE *pCsl)
{
  GEOM_CAPSULE *v2; // esi
  char *v4; // eax
  int v5; // ecx
  int divH_2; // eax
  int v7; // ebx
  int v8; // esi
  double v9; // st7
  bool v10; // zf
  double y; // st7
  int v12; // eax
  int v13; // ebx
  unsigned int v14; // eax
  const Vec *v15; // ecx
  Vec *v16; // esi
  double v17; // st7
  float v18; // [esp+0h] [ebp-94h]
  char *pAddr; // [esp+10h] [ebp-84h]
  Vec *pSpd_18; // [esp+14h] [ebp-80h]
  float scale; // [esp+14h] [ebp-80h]
  float v22; // [esp+14h] [ebp-80h]
  int v23; // [esp+18h] [ebp-7Ch]
  int v24; // [esp+18h] [ebp-7Ch]
  Vec *pVer_10; // [esp+1Ch] [ebp-78h]
  float v26; // [esp+1Ch] [ebp-78h]
  float v27; // [esp+20h] [ebp-74h]
  float v28; // [esp+20h] [ebp-74h]
  float v29; // [esp+20h] [ebp-74h]
  float v30; // [esp+20h] [ebp-74h]
  float v31; // [esp+20h] [ebp-74h]
  float v32; // [esp+20h] [ebp-74h]
  Vec b; // [esp+24h] [ebp-70h] BYREF
  Vec v34; // [esp+30h] [ebp-64h] BYREF
  Vec v35; // [esp+3Ch] [ebp-58h] BYREF
  Vec src; // [esp+48h] [ebp-4Ch] BYREF
  Vec v; // [esp+54h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+60h] [ebp-34h] BYREF

  v2 = pCsl;
  v4 = (char *)mem_alloc(0xC * this->divH_2 * this->divV_3, 0, 0, 1, 0xDu);
  pSpd_18 = this->pSpd_18;
  v5 = 0;
  pAddr = v4;
  pVer_10 = this->pVer_10;
  v23 = 0;
  if ( this->divV_3 )
  {
    do
    {
      divH_2 = this->divH_2;
      v7 = 0;
      if ( this->divH_2 )
      {
        do
        {
          if ( (unsigned int)v5 >= 2 )
          {
            v8 = v7 + v5 * divH_2;
            PSVECScale(&pSpd_18[v8], &b, 0.059999999);
            PSVECAdd(&pVer_10[v8], &b, (Vec *)&pAddr[v8 * 0xC]);
            v5 = v23;
          }
          divH_2 = this->divH_2;
          ++v7;
        }
        while ( v7 < divH_2 );
        v2 = pCsl;
      }
      v23 = ++v5;
    }
    while ( v5 < this->divV_3 );
  }
  PSMTXInverse(this->mat_1C, inv);
  PSMTXMultVec(inv, &v2->pos, &src);
  scale = 1.0 / this->Scale_C;
  PSVECScale(&src, &src, scale);
  v9 = v2->radius / this->Scale_C;
  v35.y = src.y;
  v10 = this->divV_3 == 0;
  v34 = src;
  v35.x = src.x;
  v35.z = src.z;
  v24 = 0;
  v26 = v9;
  v22 = v2->height / this->Scale_C;
  y = src.y;
  v35.y = src.y + v26;
  v34.y = v22 - v26 + src.y;
  if ( !v10 )
  {
    while ( 1 )
    {
      v12 = this->divH_2;
      v13 = 0;
      if ( this->divH_2 )
        break;
LABEL_37:
      if ( ++v24 >= this->divV_3 )
        goto LABEL_38;
    }
    while ( 1 )
    {
      v14 = 0xC * (v13 + v24 * v12);
      v15 = (const Vec *)&pAddr[v14];
      v16 = &this->pSpd_18[v14 / 0xC];
      if ( *(float *)&pAddr[v14 + 4] < y || v15->y > y + v22 )
        goto LABEL_36;
      if ( v35.y < (double)v15->y )
      {
        if ( v34.y < (double)v15->y )
        {
          PSVECSubtract(v15, &v34, &v);
          v31 = PSVECMag(&v);
          if ( v26 <= (double)v31 )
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
          v32 = (v26 - v31) / 0.006000000052154064;
          v17 = v32;
          goto LABEL_28;
        }
        src.y = v15->y;
        PSVECSubtract(v15, &src, &v);
        v29 = PSVECMag(&v);
        if ( v26 > (double)v29 )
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
          v30 = (v26 - v29) / 0.006000000052154064;
          v17 = v30;
          goto LABEL_28;
        }
      }
      else
      {
        PSVECSubtract(v15, &v35, &v);
        v27 = PSVECMag(&v);
        if ( v26 > (double)v27 )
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
          v28 = (v26 - v27) / 0.006000000052154064;
          v17 = v28;
LABEL_28:
          v18 = v17;
          PSVECScale(&v, &v, v18);
          PSVECAdd(v16, &v, v16);
        }
      }
LABEL_36:
      v12 = this->divH_2;
      y = src.y;
      if ( ++v13 >= v12 )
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
void __cdecl ClothInit()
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
void __cdecl ClothRoomInit()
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
//======================================================================
void __thiscall Cloth::SetPosAng(_Cloth *this, Vec ang, Vec pos)
{
  float *v3; // esi
  Vec vec; // [esp+4h] [ebp-1Ch] BYREF
  Vec a2; // [esp+10h] [ebp-10h] BYREF

  a2 = ang;
  vec = pos;
  v3 = this->mat_1C[0];
  RotMatrix(this->mat_1C, &a2);
  TransMatrix((float (*)[4])v3, &vec);
}

//======================================================================
// Cloth::Destroy
// FO: 0x0019FC20 | RVA: 0x001A0820 | VA: 0x005A0820 | address: VERIFIED
// 1.1.0 FO: 0x0019FD00 | RVA: 0x001A0900 | VA: 0x005A0900 | code: same
// called by: cEsp4e::Destruct
//======================================================================
void __thiscall Cloth::Destroy(_Cloth *this)
{
  Mem_free(this->m_pMem_6C);
  this->be_flag_0 = 0;
}

//======================================================================
// ClothCalcTplAddr
// FO: 0x0019FC40 | RVA: 0x001A0840 | VA: 0x005A0840 | address: VERIFIED
// 1.1.0 FO: 0x0019FD20 | RVA: 0x001A0920 | VA: 0x005A0920 | code: same
// called by: ClothTexSetUp
//======================================================================
_DWORD *__usercall ClothCalcTplAddr@<eax>(_DWORD *result@<eax>)
{
  unsigned int v1; // esi
  int v2; // ecx
  int v3; // edx
  int v4; // ecx
  char *v5; // edx

  if ( result )
  {
    if ( *result )
    {
      result[2] += result;
      v1 = 0;
      for ( *result = 0; v1 < result[1]; ++v1 )
      {
        v2 = result[2];
        *(_DWORD *)(v2 + 8 * v1) += result;
        *(_DWORD *)(*(_DWORD *)(v2 + 8 * v1) + 8) += result;
        v3 = *(_DWORD *)(v2 + 8 * v1 + 4);
        v4 = v2 + 8 * v1;
        if ( v3 )
        {
          v5 = (char *)result + v3;
          *(_DWORD *)(v4 + 4) = v5;
          *((_DWORD *)v5 + 2) += result;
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
BOOL __cdecl ClothTexSetUp(uint8_t *pTexData, GXTexObj *pTobjC, GXTexObj *pTobjA, GXTlutObj *pTlobjC)
{
  TEXPalette *v4; // eax
  TEXDescriptor *v5; // esi
  TEXHeader *textureHeader; // eax
  GXTexFmt format_4; // ecx

  v4 = (TEXPalette *)ClothCalcTplAddr(pTexData);
  v5 = TEXGet(v4, 0);
  textureHeader = v5->textureHeader;
  format_4 = v5->textureHeader->format_4;
  if ( format_4 == 8 || format_4 == 9 )
  {
    GXInitTexObjCI(
      pTobjC,
      textureHeader->imgdata_8,
      textureHeader->w_2,
      textureHeader->h_0,
      format_4,
      (GXTexWrapMode)0,
      (GXTexWrapMode)0,
      0,
      0);
    GXInitTlutObj_nullsub(pTlobjC, v5->CLUTHeader->data, v5->CLUTHeader->format, v5->CLUTHeader->numEntries);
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
      format_4,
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
//======================================================================
void __thiscall Cloth::calcSpeed(_Cloth *this, float mul)
{
  int v3; // edx
  int divH_2; // eax
  int v5; // ecx
  int v6; // esi
  Vec *v7; // eax
  int v8; // [esp+10h] [ebp-28h]
  Vec *pVer_10; // [esp+14h] [ebp-24h]
  int v10; // [esp+18h] [ebp-20h]
  float v11; // [esp+18h] [ebp-20h]
  int v12; // [esp+1Ch] [ebp-1Ch]
  Vec *pSpd_18; // [esp+20h] [ebp-18h]
  float v14; // [esp+24h] [ebp-14h]
  float scale; // [esp+24h] [ebp-14h]
  float v16; // [esp+24h] [ebp-14h]
  float v17; // [esp+24h] [ebp-14h]
  float v18; // [esp+24h] [ebp-14h]
  float v19; // [esp+24h] [ebp-14h]
  float v20; // [esp+24h] [ebp-14h]
  Vec a; // [esp+28h] [ebp-10h] BYREF

  v3 = 0;
  pVer_10 = this->pVer_10;
  pSpd_18 = this->pSpd_18;
  v12 = 0;
  if ( this->divV_3 )
  {
    do
    {
      divH_2 = this->divH_2;
      v5 = 0;
      v8 = 0;
      if ( this->divH_2 )
      {
        do
        {
          if ( v3 || !v5 || v5 == divH_2 - 1 )
          {
            v10 = this->divH_2;
            v6 = v5 + v3 * v10;
            if ( v5 )
            {
              PSVECSubtract(&pVer_10[v6 - 1], &pVer_10[v6], &a);
              v14 = PSVECMag(&a);
              if ( this->Wgap_4 < (double)v14 )
              {
                scale = (v14 - this->Wgap_4) * 7.5 / v14;
                PSVECScale(&a, &a, scale);
                PSVECAdd(&a, &pSpd_18[v6], &pSpd_18[v6]);
              }
            }
            if ( v8 != this->divH_2 - 1 )
            {
              PSVECSubtract(&pVer_10[v6 + 1], &pVer_10[v6], &a);
              v16 = PSVECMag(&a);
              if ( this->Wgap_4 < (double)v16 )
              {
                v17 = (v16 - this->Wgap_4) * 7.5 / v16;
                PSVECScale(&a, &a, v17);
                PSVECAdd(&a, &pSpd_18[v6], &pSpd_18[v6]);
              }
            }
            if ( v12 )
            {
              PSVECSubtract(&pVer_10[v6 - v10], &pVer_10[v6], &a);
              v18 = PSVECMag(&a);
              if ( this->Hgap_8 < (double)v18 )
              {
                v19 = (v18 - this->Hgap_8) * 7.5 / v18;
                PSVECScale(&a, &a, v19);
                PSVECAdd(&a, &pSpd_18[v6], &pSpd_18[v6]);
              }
            }
            if ( v12 != this->divV_3 - 1 )
            {
              PSVECSubtract(&pVer_10[v6 + v10], &pVer_10[v6], &a);
              v20 = PSVECMag(&a);
              if ( this->Hgap_8 < (double)v20 )
              {
                v11 = (v20 - this->Hgap_8) * 7.5 / v20;
                PSVECScale(&a, &a, v11);
                PSVECAdd(&a, &pSpd_18[v6], &pSpd_18[v6]);
              }
            }
            v7 = &pSpd_18[v6];
            v7->y = v7->y - 0.5;
            PSVECScale(v7, v7, mul);
            v5 = v8;
            v3 = v12;
          }
          divH_2 = this->divH_2;
          v8 = ++v5;
        }
        while ( v5 < divH_2 );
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
BOOL __cdecl PullCloth(_Cloth **ppCl)
{
  _Cloth *v1; // ecx
  int v2; // eax

  *ppCl = 0;
  v1 = ClothWk;
  v2 = 0;
  while ( (v1->be_flag_0 & 1) != 0 )
  {
    ++v2;
    ++v1;
    if ( v2 >= 8 )
      return 0;
  }
  *ppCl = v1;
  return 1;
}

//======================================================================
// Cloth::isAlive
// FO: 0x001A0110 | RVA: 0x001A0D10 | VA: 0x005A0D10 | address: VERIFIED
// 1.1.0 FO: 0x001A01F0 | RVA: 0x001A0DF0 | VA: 0x005A0DF0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall Cloth::isAlive(_Cloth *this)
{
  return this->be_flag_0 & 1;
}

//======================================================================
// Cloth::move
// FO: 0x001A0120 | RVA: 0x001A0D20 | VA: 0x005A0D20 | address: VERIFIED
// 1.1.0 FO: 0x001A0200 | RVA: 0x001A0E00 | VA: 0x005A0E00 | code: same
// called by: Cloth::Set, cEsp4e::move
//======================================================================
void __thiscall Cloth::move(_Cloth *this)
{
  int v2; // ecx
  bool v3; // zf
  int divH_2; // eax
  int v5; // ebx
  int v6; // esi
  int v7; // [esp+10h] [ebp-14h]
  Vec b; // [esp+14h] [ebp-10h] BYREF

  v2 = 0;
  v7 = 0;
  if ( this->divV_3 )
  {
    while ( this->isWave_70 )
    {
      if ( (unsigned int)v2 > 2 )
      {
        v3 = v2 == 3;
        goto LABEL_6;
      }
LABEL_9:
      v7 = ++v2;
      if ( v2 >= this->divV_3 )
        return;
    }
    v3 = v2 == 0;
LABEL_6:
    if ( !v3 )
    {
      divH_2 = this->divH_2;
      v5 = 0;
      if ( this->divH_2 )
      {
        do
        {
          v6 = v5 + v2 * divH_2;
          PSVECScale(&this->pSpd_18[v6], &b, 0.059999999);
          PSVECAdd(&this->pVer_10[v6], &b, &this->pVer_10[v6]);
          divH_2 = this->divH_2;
          v2 = v7;
          ++v5;
        }
        while ( v5 < divH_2 );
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
//======================================================================
void __thiscall Cloth::calcNormal(_Cloth *this)
{
  int v2; // ecx
  int v3; // ebx
  int v4; // esi
  Vec *pNor_14; // ecx
  _DWORD *p_x; // eax
  _DWORD *v7; // ecx
  Vec *v8; // eax
  int v9; // ebx
  int divH_2; // [esp+4h] [ebp-34h]
  int v11; // [esp+8h] [ebp-30h]
  int v12; // [esp+Ch] [ebp-2Ch]
  Vec b; // [esp+10h] [ebp-28h] BYREF
  Vec a; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec axb; // [esp+28h] [ebp-10h] BYREF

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
          v4 = v3 + v2 * this->divH_2;
          divH_2 = this->divH_2;
          if ( v2 == this->divV_3 - 1 )
          {
            pNor_14 = this->pNor_14;
            p_x = (_DWORD *)&pNor_14[v4 - this->divH_2].x;
            v7 = (_DWORD *)&pNor_14[v4].x;
            *v7 = *p_x;
            v7[1] = p_x[1];
            v7[2] = p_x[2];
          }
          else if ( v3 == this->divH_2 - 1 )
          {
            v8 = &this->pNor_14[v4];
            v8->x = v8[0xFFFFFFFF].x;
            v8->y = v8[0xFFFFFFFF].y;
            v8->z = v8[0xFFFFFFFF].z;
          }
          else
          {
            v9 = v4;
            PSVECSubtract(&this->pVer_10[v4 + 1], &this->pVer_10[v4], &b);
            PSVECSubtract(&this->pVer_10[v4 + divH_2], &this->pVer_10[v4], &a);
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
//======================================================================
void __thiscall Cloth::disturbance(_Cloth *this, uint32_t w, uint32_t h, float pow)
{
  uint32_t v4; // eax

  v4 = w + h * this->divH_2;
  this->pSpd_18[v4].z = this->pSpd_18[v4].z + pow;
  this->pSpd_18[v4].y = pow * 0.5 + this->pSpd_18[v4].y;
}

//======================================================================
// Cloth::Set
// FO: 0x001A0430 | RVA: 0x001A1030 | VA: 0x005A1030 | address: VERIFIED
// 1.1.0 FO: 0x001A0510 | RVA: 0x001A1110 | VA: 0x005A1110 | code: same
// called by: cEsp4e::SetFreeWork
//======================================================================
void __thiscall Cloth::Set(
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
  int v13; // ebx
  Vec *v14; // eax
  Vec *v15; // edi
  Vec *v16; // ebx
  int v17; // ecx
  int v18; // edi
  double divH_2; // st7
  double v20; // st7
  float v21; // [esp+1Ch] [ebp-4Ch]
  Vec *v22; // [esp+34h] [ebp-34h]
  int v23; // [esp+38h] [ebp-30h]
  int v24; // [esp+3Ch] [ebp-2Ch]
  int v25; // [esp+40h] [ebp-28h]
  float v26; // [esp+48h] [ebp-20h]
  float v27; // [esp+48h] [ebp-20h]
  Vec a2; // [esp+4Ch] [ebp-1Ch] BYREF
  Vec vec; // [esp+58h] [ebp-10h] BYREF

  a2.x = ang.x;
  a2.y = ang.y;
  this->Wgap_4 = w_gap;
  vec.x = pos.x;
  this->Hgap_8 = h_gap;
  this->Scale_C = scale;
  vec.y = pos.y;
  a2.z = ang.z;
  this->divV_3 = h_num;
  vec.z = pos.z;
  this->divH_2 = w_num;
  this->isWave_70 = bWave;
  RotMatrix(this->mat_1C, &a2);
  TransMatrix(this->mat_1C, &vec);
  v13 = h_num * w_num;
  v14 = (Vec *)mem_alloc(0x24 * v13, 0, 0, 1, 0xDu);
  this->m_pMem_6C = v14;
  if ( !v14 )
    this->be_flag_0 = 0;
  v15 = &v14[v13];
  v16 = &v14[2 * v13];
  v22 = v14;
  this->pVer_10 = v14;
  this->pNor_14 = v15;
  this->pSpd_18 = v16;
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
          v14->x = (double)v24 * this->Wgap_4;
          v21 = (float)v25;
          v14->y = v21 * this->Hgap_8;
          if ( bWave && (!v23 || v25 == 0xFFFFFFFF || v25 == 0xFFFFFFFE || v25 == 0xFFFFFFFD) )
          {
            v26 = (double)(v17 % 6u) * 6.283185482025146 / 6.0;
            v27 = sin(v26);
            v14 = v22;
            v22->z = v27 * -2.0;
            v17 = v24;
          }
          else
          {
            v14->z = 0.0;
          }
          v16->x = 0.0;
          v16->y = 0.0;
          v16->z = 0.0;
          v15->x = 0.0;
          v15->y = 0.0;
          ++v17;
          v15->z = 1.0;
          ++v14;
          ++v15;
          ++v16;
          v22 = v14;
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
  divH_2 = (double)this->divH_2;
  this->pTlobjC_60 = pTlobjC_arg;
  this->blendMode_74 = 0;
  v20 = divH_2 * this->Wgap_4;
  this->pTobjC_5C = pTobjC_arg;
  this->pTobjA_64 = pTobjA_arg;
  this->be_flag_0 = 0x31;
  this->color_68 = (GXColor)0xFFFFFFFF;
  this->radius_58 = v20 * 0.5 * this->Scale_C;
}

//======================================================================
// clothTrans
// FO: 0x001A0730 | RVA: 0x001A1330 | VA: 0x005A1330 | address: VERIFIED
// 1.1.0 FO: 0x001A0810 | RVA: 0x001A1410 | VA: 0x005A1410 | code: same
// address taken by: ClothDraw
//======================================================================
void __cdecl clothTrans(_Cloth *pCL)
{
  GXTexObj *pTobjC_5C; // ebx
  const GXTlutObj *pTlobjC_60; // edi
  float y; // eax
  double x; // st7
  u8 v5; // di
  int divH_2; // edi
  int j; // ebx
  int v8; // eax
  int v9; // ecx
  int v10; // ecx
  Vec *v11; // edi
  int v12; // [esp+18h] [ebp-3E0h]
  GXTexObj *pTobjA_64; // [esp+1Ch] [ebp-3DCh]
  f32 v14; // [esp+1Ch] [ebp-3DCh]
  float v15; // [esp+20h] [ebp-3D8h]
  int i; // [esp+20h] [ebp-3D8h]
  int v17; // [esp+24h] [ebp-3D4h]
  f32 v18; // [esp+24h] [ebp-3D4h]
  struct cModel pMod; // [esp+28h] [ebp-3D0h] BYREF
  Vec a4; // [esp+34Ch] [ebp-ACh] BYREF
  Vec a5; // [esp+358h] [ebp-A0h] BYREF
  float v22[3][4]; // [esp+364h] [ebp-94h] BYREF
  float src[3][4]; // [esp+394h] [ebp-64h] BYREF
  float m[3][4]; // [esp+3C4h] [ebp-34h] BYREF

  pTobjC_5C = pCL->pTobjC_5C;
  pTlobjC_60 = (const GXTlutObj *)pCL->pTlobjC_60;
  pTobjA_64 = pCL->pTobjA_64;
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
  a4.x = 0.0;
  a4.y = 0.0;
  a4.z = 0.0;
  a5.x = 10000.0;
  a5.y = 10000.0;
  a5.z = 10000.0;
  cLightInfo::init2(&pMod.LightInfo_164, 1u, 0, &a4, &a5, 0x10u);
  y = pCL->center_4C.y;
  pMod.pos_94.x = pCL->center_4C.x;
  pMod.pos_94.z = pCL->center_4C.z;
  pMod.pos_94.y = y;
  cLightMgr::setCloth(&LightMgr, &pMod, 8u);
  x = pMod.LightInfo_164.Size_64.x;
  if ( pMod.LightInfo_164.Size_64.y >= (double)pMod.LightInfo_164.Size_64.x )
    x = pMod.LightInfo_164.Size_64.y;
  v15 = x;
  commonClothLightSet(pMod.LightInfo_164.pLight_30, 8, pMod.pos_94, v15);
  GXSetChanMatColor((GXChannelID)4, pCL->color_68);
  GXSetNumTexGens(1u);
  GXLoadTexObj(pTobjC_5C, (GXTexMapID)0);
  if ( pTlobjC_60 )
    GXLoadTlut_nullsub(pTlobjC_60, 0);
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
  v5 = 1;
  GXSetAlphaCompare((GXCompare)4, 4u, (GXAlphaOp)1, (GXCompare)4, 0xFFu);
  if ( pTobjA_64 )
  {
    GXSetZCompLoc_nullsub(0);
    GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
    GXLoadTexObj(pTobjA_64, (GXTexMapID)1);
    GXSetTevOrder((GXTevStageID)1, (GXTexCoordID)0, (GXTexMapID)1, (GXChannelID)4);
    GXSetTevOp((GXTevStageID)1, (GXTevMode)0);
    v5 = 2;
    v12 = 0x23;
  }
  GXSetNumTevStages(v5);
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
    divH_2 = pCL->divH_2;
    for ( j = 0; j < 2 * divH_2; ++j )
    {
      v8 = j / 2;
      if ( (j & 1) != 0 )
      {
        v17 = 1;
        v9 = v8 + divH_2 * (i + 1);
      }
      else
      {
        v17 = 0;
        v9 = v8 + i * divH_2;
      }
      v10 = v9;
      v11 = &pCL->pNor_14[v10];
      GXPosition3f32(pCL->pVer_10[v10].x, pCL->pVer_10[v10].y, pCL->pVer_10[v10].z);
      GXNormal3f32(v11->x, v11->y, v11->z);
      v18 = (double)(v17 + i) / (double)(pCL->divV_3 - 1);
      v14 = (double)(j / 2) / (double)(pCL->divH_2 - 1);
      GXTexCoord2f32(v14, v18);
      divH_2 = pCL->divH_2;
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
void __cdecl ClothDraw()
{
  _Cloth *v0; // esi
  int v1; // edi

  v0 = ClothWk;
  v1 = 8;
  do
  {
    if ( (v0->be_flag_0 & 0x20) != 0 )
      AddOtDirect(OT_TYPE_MODEL, v0, (OT_FUNC *)clothTrans, 0, 0x1000u, 0.0, 0);
    ++v0;
    --v1;
  }
  while ( v1 );
}

