// game/pendulum.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x00272230 .. 0x006FD280

#include "bio4.h"

// ---- Globals used only by this file ----
const Vec vec0 = { 0.0, 0.0, 1.0 }; // idb | EXE VA 0x00B1BE54 (1.1.0: 0x00B1DB54) LIKELY
Vec GlobalWind = { 0.0, 0.0, 20.0 }; // idb | EXE VA 0x00C06AF8 (1.1.0: 0x00C07AF8) LIKELY
float flt_807B08 = 1.5707964; // weak | EXE VA 0x00C06B08 (1.1.0: 0x00C07B08) VERIFIED
float GlobalWindAdd = 1.0471976; // EXE VA 0x00C06B20 (1.1.0: 0x00C07B20) VERIFIED
float flt_8666CC; // weak | EXE VA 0x00C62E4C (1.1.0: 0x00C666CC) VERIFIED
int dword_8666D0; // weak | EXE VA 0x00C62E50 (1.1.0: 0x00C666D0) VERIFIED
float flt_8666D4; // weak | EXE VA 0x00C62E54 (1.1.0: 0x00C666D4) VERIFIED

//======================================================================
// PenClothSet
// FO: 0x00272230 | RVA: 0x00272E30 | VA: 0x00672E30 | address: VERIFIED
// 1.1.0 FO: 0x002724B0 | RVA: 0x002730B0 | VA: 0x006730B0 | code: same
// called by: ArmertestHairSetGirl, Em18ClothSet, Em1fClothSet, Em30ClothSet1, Em30ClothSet2, Em31ClothSet, Em31ClothSet2, Em31ClothSet3 (+32 more)
//======================================================================
void __cdecl PenClothSet(cEm *pEm, CLOTH_INFO *pInfo, float min_len)
{
  cEm *v3; // ebx
  CLOTH_INFO *v4; // edi
  uint32_t v5; // ecx
  uint8_t v6; // al
  cParts *PartsPtr; // edi
  uint8_t v8; // al
  Vec *p_unionStart_128; // esi
  uint8_t v10; // al
  cParts *v11; // eax
  cParts *v12; // eax
  const Vec *p_world_70; // ebx
  Vec *v14; // edi
  double v15; // st7
  uint32_t v16; // eax
  uint8_t v17; // al
  cParts *v18; // esi
  uint8_t *pLeft_8; // eax
  uint8_t v20; // al
  cParts *v21; // eax
  uint8_t *pRight_C; // eax
  uint8_t v23; // al
  cParts *v24; // eax
  uint8_t *pUpLeft_10; // eax
  uint8_t v26; // al
  cParts *v27; // eax
  uint8_t *pUpRight_14; // eax
  uint8_t v29; // al
  cParts *v30; // eax
  uint32_t v31; // [esp+10h] [ebp-14h]
  uint32_t i; // [esp+10h] [ebp-14h]
  Vec b; // [esp+14h] [ebp-10h] BYREF

  v3 = pEm;
  v4 = pInfo;
  if ( !pInfo->Num_0 )
    return;
  v5 = 0;
  v31 = 0;
  do
  {
    v6 = v4->pCloth_4[v5];
    if ( v6 == 0xFF )
      goto LABEL_16;
    PartsPtr = cModel::getPartsPtr(v3, v6);
    PartsPtr->flags_1C0 |= 0x6000000u;
    v8 = pInfo->pChild_1C[v31];
    p_unionStart_128 = &PartsPtr->unionStart_128;
    if ( v8 == 0xFF )
    {
      v10 = pInfo->pParent_18[v31];
      if ( v10 == 0xFF )
      {
        PartsPtr->field_174.x = min_len;
        p_unionStart_128->x = 0.0;
        PartsPtr->unionStart_128.y = -min_len;
        PartsPtr->unionStart_128.z = 0.0;
        PartsPtr->field_134.x = 0.0;
        PartsPtr->field_134.y = -1.0;
        PartsPtr->field_134.z = 0.0;
        PSMTXMultVec(PartsPtr->mat_C, &PartsPtr->unionStart_128, &PartsPtr->field_15C);
LABEL_14:
        v15 = 0.0;
        goto LABEL_15;
      }
      v11 = cModel::getPartsPtr(v3, v10);
      PartsPtr->field_174.x = v11->field_174.x;
      p_unionStart_128->x = v11->unionStart_128.x;
      PartsPtr->unionStart_128.y = v11->unionStart_128.y;
      PartsPtr->unionStart_128.z = v11->unionStart_128.z;
      PartsPtr->field_134 = v11->field_134;
      PartsPtr->field_15C.x = PartsPtr->world_70.x;
      PartsPtr->field_15C.y = PartsPtr->world_70.y;
      PartsPtr->field_15C.z = PartsPtr->world_70.z;
      PSMTXMultVecSR(pEm->mat_C, &PartsPtr->unionStart_128, &b);
      PSVECAdd(&PartsPtr->field_15C, &b, &PartsPtr->field_15C);
LABEL_13:
      v3 = pEm;
      goto LABEL_14;
    }
    v12 = cModel::getPartsPtr(v3, v8);
    p_world_70 = &v12->world_70;
    PartsPtr->field_15C.x = v12->world_70.x;
    PartsPtr->field_15C.y = v12->world_70.y;
    v14 = &PartsPtr->world_70;
    p_unionStart_128[5].x = v12->world_70.z;
    p_unionStart_128[6].y = GetDistance3(v14, &v12->world_70);
    PSVECSubtract(p_world_70, v14, p_unionStart_128);
    v15 = 0.0;
    if ( 0.0 != p_unionStart_128->x || 0.0 != p_unionStart_128->y || 0.0 != p_unionStart_128->z )
    {
      PSVECNormalize(p_unionStart_128, p_unionStart_128 + 1);
      goto LABEL_13;
    }
    v3 = pEm;
    p_unionStart_128[1].z = 0.0;
    p_unionStart_128[1].y = 0.0;
    p_unionStart_128[1].x = 0.0;
LABEL_15:
    v4 = pInfo;
    p_unionStart_128[3].y = v15;
    v5 = v31;
    p_unionStart_128[3].z = v15;
    p_unionStart_128[4].x = v15;
LABEL_16:
    v31 = ++v5;
  }
  while ( v5 < v4->Num_0 );
  v16 = 0;
  for ( i = 0; v16 < v4->Num_0; i = v16 )
  {
    v17 = v4->pCloth_4[v16];
    if ( v17 != 0xFF )
    {
      v18 = cModel::getPartsPtr(v3, v17);
      pLeft_8 = v4->pLeft_8;
      if ( pLeft_8 )
      {
        v20 = pLeft_8[i];
        if ( v20 != 0xFF )
        {
          v21 = cModel::getPartsPtr(v3, v20);
          v18->cloth_Lp_dist_140 = GetDistance3(&v18->field_15C, &v21->field_15C) * 0.5;
        }
      }
      pRight_C = v4->pRight_C;
      if ( pRight_C )
      {
        v23 = pRight_C[i];
        if ( v23 != 0xFF )
        {
          v24 = cModel::getPartsPtr(v3, v23);
          v18->cloth_Rp_dist_144 = GetDistance3(&v18->field_15C, &v24->field_15C) * 0.5;
        }
      }
      pUpLeft_10 = v4->pUpLeft_10;
      if ( pUpLeft_10 )
      {
        v26 = pUpLeft_10[i];
        if ( v26 != 0xFF )
        {
          v27 = cModel::getPartsPtr(v3, v26);
          v18->cloth_ULp_dist_148 = GetDistance3(&v18->field_15C, &v27->field_15C) * 0.5;
        }
      }
      pUpRight_14 = v4->pUpRight_14;
      if ( pUpRight_14 )
      {
        v29 = pUpRight_14[i];
        if ( v29 != 0xFF )
        {
          v30 = cModel::getPartsPtr(v3, v29);
          v18->cloth_unk_dist_14C = GetDistance3(&v18->field_15C, &v30->field_15C) * 0.5;
        }
      }
    }
    v16 = i + 1;
  }
}

//======================================================================
// PenClothFixSet
// FO: 0x00272610 | RVA: 0x00273210 | VA: 0x00673210 | address: VERIFIED
// 1.1.0 FO: 0x00272890 | RVA: 0x00273490 | VA: 0x00673490 | code: same
// called by: R213StatusSetChain, cPl0f::move
//======================================================================
void __cdecl PenClothFixSet(cEm *pEm, CLOTH_INFO *pInfo, uint32_t no, Vec *pPos)
{
  uint8_t v4; // al
  cParts *PartsPtr; // eax
  float z; // ecx

  v4 = pInfo->pCloth_4[no];
  if ( v4 != 0xFF )
  {
    PartsPtr = cModel::getPartsPtr(pEm, v4);
    PartsPtr->field_18C.x = pPos->x;
    PartsPtr->field_18C.y = pPos->y;
    z = pPos->z;
    BYTE1(PartsPtr->flags_198) |= 1u;
    PartsPtr->field_18C.z = z;
  }
}

//======================================================================
// PenClothFixClear
// FO: 0x00272670 | RVA: 0x00273270 | VA: 0x00673270 | address: VERIFIED
// 1.1.0 FO: 0x002728F0 | RVA: 0x002734F0 | VA: 0x006734F0 | code: same
// called by: R213ChainDamageCheck, R213ChainInit, R213StatusSetChain, cPl0f::move
//======================================================================
void __cdecl PenClothFixClear(cEm *pEm, CLOTH_INFO *pInfo, uint32_t no)
{
  uint8_t v3; // al
  cParts *PartsPtr; // eax

  v3 = pInfo->pCloth_4[no];
  if ( v3 != 0xFF )
  {
    PartsPtr = cModel::getPartsPtr(pEm, v3);
    BYTE1(PartsPtr->flags_198) &= ~1u;
  }
}

//======================================================================
// penClothAtMake
// FO: 0x002726B0 | RVA: 0x002732B0 | VA: 0x006732B0 | address: VERIFIED
// 1.1.0 FO: 0x00272930 | RVA: 0x00273530 | VA: 0x00673530 | code: same
// called by: PenClothMove, PenClothMove2, PenClothMove3, PenClothMove4
//======================================================================
CLOTH_AT_INFO *__usercall penClothAtMake@<eax>(cEm *pEm, CLOTH_AT_SET *pSet@<ecx>, uint32_t num)
{
  CLOTH_AT_INFO *v5; // eax
  CLOTH_AT_DATA *p_data_8; // ebx
  Vec *p_Pos_64; // esi
  uint8_t *p_P2_3; // edi
  double v9; // st7
  double x; // st6
  double z; // st6
  double v12; // st7
  cParts *PartsPtr; // [esp+10h] [ebp-64h]
  float per; // [esp+14h] [ebp-60h]
  CLOTH_AT_INFO *v15; // [esp+18h] [ebp-5Ch]
  uint32_t v16; // [esp+20h] [ebp-54h]
  int idx; // [esp+24h] [ebp-50h]
  cParts *idxa; // [esp+24h] [ebp-50h]
  Vec pos3; // [esp+28h] [ebp-4Ch] BYREF
  Vec v1; // [esp+34h] [ebp-40h] BYREF
  Vec dst; // [esp+40h] [ebp-34h] BYREF
  Vec a; // [esp+4Ch] [ebp-28h] BYREF
  Vec b; // [esp+58h] [ebp-1Ch] BYREF
  Vec axb; // [esp+64h] [ebp-10h] BYREF

  if ( !pSet )
    return 0;
  if ( !num || !pEm )
    return 0;
  v5 = (CLOTH_AT_INFO *)LCGetBase();
  p_data_8 = &v5->data_8;
  v15 = v5;
  v5->Num_0 = num;
  v5->pData_4 = &v5->data_8;
  p_Pos_64 = &v5->data_8.Pos_64;
  p_P2_3 = &pSet->P2_3;
  v16 = num;
  do
  {
    per = *(float *)(p_P2_3 + 1);
    idx = *p_P2_3;
    PartsPtr = cModel::getPartsPtr(pEm, p_P2_3[0xFFFFFFFF]);
    idxa = cModel::getPartsPtr(pEm, idx);
    PSMTXMultVec(PartsPtr->mat_C, (const Vec *)(p_P2_3 + 9), &dst);
    PSMTXMultVec(idxa->mat_C, (const Vec *)(p_P2_3 + 0x15), &v1);
    if ( *(_WORD *)(p_P2_3 - 3) == 1 )
    {
      p_data_8->Type_0 = 1;
      p_Pos_64[2].x = *(float *)(p_P2_3 + 5);
      *p_Pos_64 = dst;
      p_Pos_64[1] = v1;
      p_Pos_64[2].y = GetDistance3(&dst, &v1);
      PSVECSubtract(&v1, &dst, &a);
      v9 = 0.0;
      x = a.x;
      if ( a.x < 0.0 )
        x = -x;
      axb.x = x;
      z = a.z;
      if ( a.z < 0.0 )
        z = -z;
      axb.z = z;
      if ( axb.z <= (double)axb.x )
      {
        b.x = 0.0;
        b.y = 0.0;
        v9 = 1.0;
      }
      else
      {
        b.x = 1.0;
        b.y = 0.0;
      }
      b.z = v9;
      PSVECCrossProduct(&a, &b, &axb);
      PSVECCrossProduct(&axb, &a, &b);
      v12 = 0.0;
      if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
      {
        axb.z = 0.0;
        axb.y = 0.0;
        axb.x = 0.0;
      }
      else
      {
        PSVECNormalize(&axb, &axb);
        v12 = 0.0;
      }
      if ( v12 == a.x && v12 == a.y && v12 == a.z )
      {
        a.z = v12;
        a.y = v12;
        a.x = v12;
      }
      else
      {
        PSVECNormalize(&a, &a);
        v12 = 0.0;
      }
      if ( v12 == b.x && v12 == b.y && v12 == b.z )
      {
        b.z = v12;
        b.y = v12;
        b.x = v12;
      }
      else
      {
        PSVECNormalize(&b, &b);
      }
      p_Pos_64[0xFFFFFFF8].x = axb.x;
      p_Pos_64[0xFFFFFFF9].y = axb.y;
      p_Pos_64[0xFFFFFFFA].z = axb.z;
      p_Pos_64[0xFFFFFFF8].y = a.x;
      p_Pos_64[0xFFFFFFF9].z = a.y;
      p_Pos_64[0xFFFFFFFB].x = a.z;
      p_Pos_64[0xFFFFFFF8].z = b.x;
      p_Pos_64[0xFFFFFFFA].x = b.y;
      p_Pos_64[0xFFFFFFFB].y = b.z;
      TransMatrix((float (*)[4])&p_Pos_64[0xFFFFFFF8], &dst);
      PSMTXInverse((const float (*)[4])&p_Pos_64[0xFFFFFFF8], (float (*)[4])&p_Pos_64[0xFFFFFFFC]);
    }
    else
    {
      p_data_8->Type_0 = 0;
      PosToPos(&v1, &dst, &pos3, per);
      *p_Pos_64 = pos3;
      p_Pos_64[2].x = *(float *)(p_P2_3 + 5);
    }
    p_P2_3 += 0x24;
    ++p_data_8;
    p_Pos_64 += 0xB;
    --v16;
  }
  while ( v16 );
  return v15;
}
// 27358F: conditional instruction was optimized away because %num.4!=0

//======================================================================
// penClothAtCk
// FO: 0x00272AA0 | RVA: 0x002736A0 | VA: 0x006736A0 | address: VERIFIED
// 1.1.0 FO: 0x00272D20 | RVA: 0x00273920 | VA: 0x00673920 | code: same
// called by: PenClothMove, PenClothMove2, PenClothMove3, PenClothMove4
//======================================================================
uint32_t __usercall penClothAtCk@<eax>(Vec *pPos@<esi>, Vec *pPos_oya@<edi>, CLOTH_AT_INFO *pAt)
{
  Vec *v4; // ecx
  uint32_t v5; // [esp+8h] [ebp-6Ch]
  float scale; // [esp+Ch] [ebp-68h]
  Vec *a; // [esp+10h] [ebp-64h]
  uint32_t v8; // [esp+14h] [ebp-60h]
  float x; // [esp+14h] [ebp-60h]
  float v10; // [esp+14h] [ebp-60h]
  float v11; // [esp+18h] [ebp-5Ch]
  float v12; // [esp+18h] [ebp-5Ch]
  float v13; // [esp+18h] [ebp-5Ch]
  float v14; // [esp+18h] [ebp-5Ch]
  Vec a_b; // [esp+1Ch] [ebp-58h] BYREF
  Vec axb; // [esp+28h] [ebp-4Ch] BYREF
  Vec b; // [esp+34h] [ebp-40h] BYREF
  float m[3][4]; // [esp+40h] [ebp-34h] BYREF

  if ( !pAt )
    return 0;
  scale = GetDistance3(pPos, pPos_oya);
  v8 = 0;
  v5 = 0;
  if ( pAt->Num_0 )
  {
    a = &pAt->pData_4->Pos_64;
    do
    {
      PSVECSubtract(pPos, a, &b);
      v4 = a;
      v11 = b.y * b.y + b.x * b.x + b.z * b.z;
      if ( v11 < a[2].x * a[2].x )
      {
        x = a[2].x;
        PSVECSubtract(a, pPos_oya, &b);
        v12 = b.y * b.y + b.x * b.x + b.z * b.z;
        v13 = SQRTF(v12);
        if ( 0.0 == v13 )
        {
          *pPos = *pPos_oya;
        }
        else
        {
          v10 = (x * x - scale * scale - v13 * v13) / (v13 * (scale * -2.0));
          if ( v10 >= -1.0 )
          {
            if ( v10 > 1.0 )
              v10 = 1.0;
          }
          else
          {
            v10 = -1.0;
          }
          v14 = acos(v10);
          PSVECSubtract(pPos, pPos_oya, &a_b);
          PSVECCrossProduct(&b, &a_b, &axb);
          if ( 0.0 == axb.x && 0.0 == axb.y && axb.z == 0.0 )
            axb.y = 1.0;
          PSMTXRotAxisRad(m, &axb, v14);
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
          PSVECScale(&b, &b, scale);
          PSMTXMultVec(m, &b, &b);
          PSVECAdd(pPos_oya, &b, pPos);
        }
        v4 = a;
        v8 = 1;
      }
      a = v4 + 0xB;
      ++v5;
    }
    while ( v5 < pAt->Num_0 );
  }
  return v8;
}

//======================================================================
// penClothAtCkBorder
// FO: 0x00272DD0 | RVA: 0x002739D0 | VA: 0x006739D0 | address: VERIFIED
// 1.1.0 FO: 0x00273050 | RVA: 0x00273C50 | VA: 0x00673C50 | code: same
// called by: PenClothMove, PenClothMove2, PenClothMove3, PenClothMove4
//======================================================================
int __usercall penClothAtCkBorder@<eax>(int *a1@<ecx>, const Vec *a2@<edi>, Vec *a3)
{
  int v5; // ecx
  int v6; // edx
  CLOTH_AT_DATA *v7; // esi
  double v8; // st7
  double z; // st5
  double v10; // st6
  double v11; // st2
  double v12; // st7
  double v13; // st7
  float v14; // [esp+Ch] [ebp-94h]
  float v15; // [esp+10h] [ebp-90h]
  float v16; // [esp+14h] [ebp-8Ch]
  int v17; // [esp+18h] [ebp-88h]
  float v18; // [esp+1Ch] [ebp-84h]
  float v19; // [esp+20h] [ebp-80h]
  float v20; // [esp+24h] [ebp-7Ch]
  float v21; // [esp+28h] [ebp-78h]
  float v22; // [esp+28h] [ebp-78h]
  float v23; // [esp+28h] [ebp-78h]
  float v24; // [esp+28h] [ebp-78h]
  float rad; // [esp+28h] [ebp-78h]
  float v26; // [esp+28h] [ebp-78h]
  float v27; // [esp+28h] [ebp-78h]
  float v29; // [esp+2Ch] [ebp-74h]
  float v30; // [esp+2Ch] [ebp-74h]
  float v31; // [esp+2Ch] [ebp-74h]
  float v32; // [esp+2Ch] [ebp-74h]
  float v33; // [esp+2Ch] [ebp-74h]
  float v34; // [esp+2Ch] [ebp-74h]
  float v35; // [esp+2Ch] [ebp-74h]
  float v36; // [esp+2Ch] [ebp-74h]
  Vec b; // [esp+30h] [ebp-70h] BYREF
  Vec axb; // [esp+3Ch] [ebp-64h] BYREF
  Vec a_b; // [esp+48h] [ebp-58h] BYREF
  Vec src; // [esp+54h] [ebp-4Ch] BYREF
  Vec a; // [esp+60h] [ebp-40h] BYREF
  float m[3][4]; // [esp+6Ch] [ebp-34h] BYREF

  if ( !a1 )
    return 0;
  PSVECSubtract(a3, a2, &a_b);
  v19 = a_b.y * a_b.y + a_b.x * a_b.x + a_b.z * a_b.z;
  if ( 0.0 == v19 )
    return 0;
  v20 = SQRTF(v19);
  v5 = *a1;
  v6 = 0;
  v7 = (CLOTH_AT_DATA *)(a1[1] - 0x84);
  if ( *a1 )
  {
    v8 = 0.0;
    do
    {
      --v5;
      ++v7;
      v17 = v5;
      if ( !v7->Type_0 )
      {
        a.x = a3->x - v7->Pos_64.x;
        a.y = a3->y - v7->Pos_64.y;
        a.z = a3->z - v7->Pos_64.z;
        a_b.x = a3->x - a2->x;
        a_b.y = a3->y - a2->y;
        a_b.z = a3->z - a2->z;
        src.x = v7->Pos_64.x - a2->x;
        src.y = v7->Pos_64.y - a2->y;
        src.z = v7->Pos_64.z - a2->z;
        z = src.z;
        if ( v8 == src.x && v8 == src.y && v8 == z )
          src.y = 1.0;
        v21 = src.x * src.x + src.y * src.y + z * z;
        v10 = v21;
        if ( v21 >= v7->R_7C * v7->R_7C )
        {
          v29 = a.y * a.y + a.x * a.x + a.z * a.z;
          if ( v29 <= v7->R_7C * v7->R_7C )
            goto LABEL_17;
          v30 = v7->R_7C + v20;
          if ( v30 * v30 >= v10 )
          {
            a.x = v7->Pos_64.x - a2->x;
            a.y = v7->Pos_64.y - a2->y;
            a.z = v7->Pos_64.z - a2->z;
            v31 = a.z * a_b.z + a.x * a_b.x + a.y * a_b.y;
            v18 = 1.0 / v19;
            v32 = v31 * v18;
            v11 = v32;
            if ( v32 >= v8 && v11 <= 1.0 )
            {
              a.x = a_b.x * v11 + a2->x - v7->Pos_64.x;
              a.y = a_b.y * v11 + a2->y - v7->Pos_64.y;
              a.z = v11 * a_b.z + a2->z - v7->Pos_64.z;
              v33 = a.y * a.y + a.x * a.x + a.z * a.z;
              if ( v33 <= v7->R_7C * v7->R_7C )
              {
LABEL_17:
                v34 = v10 - v7->R_7C * v7->R_7C;
                if ( v19 >= (double)v34 )
                {
                  v26 = SQRTF(v21);
                  v36 = v7->R_7C / v26;
                  v27 = asinf(v36) + 0.00009999999747378752;
                  PSVECCrossProduct(&src, &a_b, &axb);
                  PSMTXRotAxisRad(m, &axb, v27);
                  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
                  {
                    a.z = 0.0;
                    a.y = 0.0;
                    a.x = 0.0;
                  }
                  else
                  {
                    PSVECNormalize(&src, &a);
                  }
                  a.x = a.x * v20;
                  a.y = a.y * v20;
                  a.z = v20 * a.z;
                  PSMTXMultVecSR(m, &a, &a);
                  v14 = a2->x + a.x;
                  v15 = a2->y + a.y;
                  v12 = a2->z;
                  a3->x = v14;
                  v13 = v12 + a.z;
                  a3->y = v15;
                  v5 = v17;
                  v16 = v13;
                  v8 = 0.0;
                  a3->z = v16;
                  v6 = 1;
                }
                else
                {
                  a.x = v7->Pos_64.x - a2->x;
                  a.y = v7->Pos_64.y - a2->y;
                  a.z = v7->Pos_64.z - a2->z;
                  v35 = v7->R_7C + 0.00009999999747378752;
                  v22 = a.y * a.y + a.x * a.x + a.z * a.z;
                  v23 = SQRTF(v22);
                  v24 = (v35 * v35 - v20 * v20 - v23 * v23) / (v23 * (v20 * -2.0));
                  rad = acosf(v24);
                  if ( rad <= 0.0099999998 || rad >= 3.131592750549316 )
                  {
                    v8 = 0.0;
                    if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
                    {
                      a.z = 0.0;
                      a.y = 0.0;
                      a.x = 0.0;
                    }
                    else
                    {
                      PSVECNormalize(&a, &a);
                      v8 = 0.0;
                    }
                    v5 = v17;
                    v6 = 1;
                    a.x = v35 * a.x;
                    a.y = v35 * a.y;
                    a.z = v35 * a.z;
                    a3->x = a.x + v7->Pos_64.x;
                    a3->y = v7->Pos_64.y + a.y;
                    a3->z = a.z + v7->Pos_64.z;
                  }
                  else
                  {
                    b.x = a3->x - a2->x;
                    b.y = a3->y - a2->y;
                    b.z = a3->z - a2->z;
                    PSVECCrossProduct(&a, &b, &axb);
                    PSMTXRotAxisRad(m, &axb, rad);
                    if ( 0.0 == a.x && 0.0 == a.y && 0.0 == a.z )
                    {
                      a.z = 0.0;
                      a.y = 0.0;
                      a.x = 0.0;
                    }
                    else
                    {
                      PSVECNormalize(&a, &a);
                    }
                    a.x = a.x * v20;
                    a.y = a.y * v20;
                    a.z = v20 * a.z;
                    PSMTXMultVec(m, &a, &a);
                    v5 = v17;
                    v6 = 1;
                    a3->x = a2->x + a.x;
                    a3->y = a2->y + a.y;
                    a3->z = a2->z + a.z;
                    v8 = 0.0;
                  }
                }
              }
            }
          }
        }
      }
    }
    while ( v5 );
  }
  return v6;
}

//======================================================================
// penClothAtCkParallel
// FO: 0x00273580 | RVA: 0x00274180 | VA: 0x00674180 | address: VERIFIED
// 1.1.0 FO: 0x00273800 | RVA: 0x00274400 | VA: 0x00674400 | code: same
// called by: PenClothMove3
//======================================================================
void __fastcall penClothAtCkParallel(Vec *a2, CLOTH_AT_INFO *a1, Vec *a3)
{
  float y; // edx
  float z; // ecx
  float x; // edx
  float v7; // ecx
  float v8; // edx
  bool v9; // c3
  double v10; // st7
  uint32_t Num_0; // ebx
  CLOTH_AT_DATA *v12; // esi
  double v13; // st3
  double v14; // st6
  double v15; // st2
  double v16; // st1
  double v17; // st4
  double v18; // st5
  double v19; // st2
  double v20; // st0
  double v21; // st3
  bool v22; // c0
  bool v23; // c3
  double v24; // st5
  double v25; // st5
  double v26; // st6
  double v27; // st4
  float v28; // edx
  float v29; // ecx
  float v30; // edx
  float v31; // ecx
  float v32; // edx
  float v33; // [esp+0h] [ebp-ACh]
  float v35; // [esp+18h] [ebp-94h]
  Vec v36; // [esp+1Ch] [ebp-90h]
  float v37; // [esp+28h] [ebp-84h]
  double v38; // [esp+2Ch] [ebp-80h]
  double R_7C; // [esp+2Ch] [ebp-80h]
  float v40; // [esp+30h] [ebp-7Ch]
  float v41; // [esp+30h] [ebp-7Ch]
  float v42; // [esp+30h] [ebp-7Ch]
  float v43; // [esp+34h] [ebp-78h]
  float v44; // [esp+34h] [ebp-78h]
  float v45; // [esp+34h] [ebp-78h]
  float v46; // [esp+34h] [ebp-78h]
  float v47; // [esp+34h] [ebp-78h]
  float v48; // [esp+34h] [ebp-78h]
  float v49; // [esp+34h] [ebp-78h]
  float v50; // [esp+34h] [ebp-78h]
  float v51; // [esp+34h] [ebp-78h]
  float v52; // [esp+38h] [ebp-74h]
  float v53; // [esp+38h] [ebp-74h]
  float v54; // [esp+38h] [ebp-74h]
  float v55; // [esp+38h] [ebp-74h]
  float v56; // [esp+38h] [ebp-74h]
  float v57; // [esp+38h] [ebp-74h]
  float v58; // [esp+38h] [ebp-74h]
  float v59; // [esp+38h] [ebp-74h]
  float v60; // [esp+38h] [ebp-74h]
  Vec unit; // [esp+3Ch] [ebp-70h] BYREF
  Vec v62; // [esp+48h] [ebp-64h] BYREF
  Vec v63; // [esp+54h] [ebp-58h] BYREF
  Vec dst; // [esp+60h] [ebp-4Ch] BYREF
  Vec src; // [esp+6Ch] [ebp-40h] BYREF
  Vec a; // [esp+78h] [ebp-34h] BYREF
  Vec v67; // [esp+84h] [ebp-28h] BYREF
  Vec v68; // [esp+90h] [ebp-1Ch] BYREF
  Vec b; // [esp+9Ch] [ebp-10h] BYREF

  if ( a1 )
  {
    b.x = a2->x;
    y = a2->y;
    z = a2->z;
    b.y = y;
    x = a3->x;
    b.z = z;
    v7 = a3->y;
    a.x = x;
    v8 = a3->z;
    a.y = v7;
    a.z = v8;
    PSVECSubtract(&a, &b, &src);
    src.x = a.x - b.x;
    src.y = a.y - b.y;
    src.z = a.z - b.z;
    if ( 0.0 == src.x && 0.0 == src.y && src.z == 0.0 )
      src.y = 1.0;
    PSVECNormalize(&src, &unit);
    v37 = src.y * src.y + src.x * src.x + src.z * src.z;
    v9 = 0.0 == SQRTF(v37);
    v10 = 0.0;
    if ( !v9 )
    {
      Num_0 = a1->Num_0;
      v12 = a1->pData_4 + 0xFFFFFFFF;
      while ( Num_0 )
      {
        ++v12;
        --Num_0;
        if ( v12->Type_0 )
        {
          PSMTXMultVec(v12->im_34, &b, &dst);
          PSMTXMultVec(v12->im_34, &a, &v63);
          v36.x = v63.x - dst.x;
          v36.y = v63.y - dst.y;
          v36.z = v63.z - dst.z;
          v62 = v36;
          v58 = v36.z * v36.z + v36.x * v36.x;
          v50 = -dst.x * v36.x;
          v40 = v50 + -dst.z * v36.z;
          v51 = dst.x * dst.x + dst.z * dst.z;
          v27 = v40;
          if ( v51 > v12->R_7C * v12->R_7C
            && (v41 = v63.x * v63.x + v63.z * v63.z, v41 > v12->R_7C * v12->R_7C)
            && (v27 < 0.0 || v58 <= v27) )
          {
            v10 = 0.0;
          }
          else
          {
            v42 = v27 / v58;
            PSVECNormalize(&v62, &v62);
            v67.x = v62.x * v42 + dst.x;
            v67.y = v62.y * v42 + dst.y;
            v67.z = v42 * v62.z + dst.z;
            v10 = 0.0;
            if ( v67.y >= 0.0 && v12->Len_80 >= (double)v67.y )
            {
              v67.y = 0.0;
              v59 = v67.z * v67.z + v67.x * v67.x;
              if ( v59 < v12->R_7C * v12->R_7C )
              {
                R_7C = v12->R_7C;
                v60 = R_7C - SQRTF(v59);
                v10 = 0.0;
                if ( 0.0 != v67.x || 0.0 != v67.y || 0.0 != v67.z )
                {
                  PSVECNormalize(&v67, &v67);
                  v67.x = v60 * v67.x;
                  v67.y = v60 * v67.y;
                  v67.z = v60 * v67.z;
                  dst.x = v67.x + dst.x;
                  dst.y = v67.y + dst.y;
                  dst.z = v67.z + dst.z;
                  v63.x = v67.x + v63.x;
                  v63.y = v67.y + v63.y;
                  v63.z = v67.z + v63.z;
                  PSMTXMultVec(v12->m_4, &dst, &b);
                  PSMTXMultVec(v12->m_4, &v63, &a);
                  v10 = 0.0;
                }
              }
            }
          }
          continue;
        }
        v43 = v12->R_7C * v12->R_7C;
        v52 = (v12->Pos_64.x - b.x) * src.x;
        v53 = (v12->Pos_64.y - b.y) * src.y + v52;
        v54 = (v12->Pos_64.z - b.z) * src.z + v53;
        v13 = v54;
        v35 = 1.0 / v37;
        v55 = v54 * v35;
        v68.x = b.x + unit.x * v55 - v12->Pos_64.x;// nan here
        v68.y = unit.y * v55 + b.y - v12->Pos_64.y;
        v14 = v13;
        v68.z = v55 * unit.z + b.z - v12->Pos_64.z;
        v56 = v68.y * v68.y + v68.x * v68.x + v68.z * v68.z;
        v15 = v43;
        if ( v43 > (double)v56 )
        {
          v16 = v12->Pos_64.x - b.x;
          v17 = v12->Pos_64.z - b.z;
          v44 = v16 * v16;
          v18 = v15;
          v45 = (v12->Pos_64.y - b.y) * (v12->Pos_64.y - b.y) + v44;
          v46 = v17 * v17 + v45;
          if ( v46 <= v15 )
          {
            v24 = v56;
LABEL_16:
            v26 = v24;
LABEL_17:
            v38 = v12->R_7C;
            v33 = v26;
            v57 = v38 - SQRTF(v33);
            if ( 0.0 == v68.x && 0.0 == v68.y && v68.z == 0.0 )
              v68.y = 1.0;
            PSVECNormalize(&v68, &v68);
            v68.x = v57 * v68.x;
            v68.y = v57 * v68.y;
            v68.z = v57 * v68.z;
            b.x = v68.x + b.x;                  // nan here
            b.y = v68.y + b.y;
            b.z = v68.z + b.z;
            a.x = v68.x + a.x;
            a.y = v68.y + a.y;
            a.z = v68.z + a.z;
            v10 = 0.0;
            continue;
          }
          v19 = v12->Pos_64.y - a.y;
          v20 = v12->Pos_64.x - a.x;
          v21 = v12->Pos_64.z - a.z;
          v47 = v20 * v20;
          v48 = v19 * v19 + v47;
          v49 = v21 * v21 + v48;
          v22 = v49 < v18;
          v23 = v49 == v18;
          v24 = v56;
          if ( v22 || v23 )
            goto LABEL_16;
          v25 = v14;
          v26 = v56;
          if ( v25 >= v10 && v37 > v25 )
            goto LABEL_17;
        }
      }
      v28 = b.y;
      a2->x = b.x;
      v29 = b.z;
      a2->y = v28;
      v30 = a.x;
      a2->z = v29;
      v31 = a.y;
      a3->x = v30;
      v32 = a.z;
      a3->y = v31;
      a3->z = v32;
    }
  }
}

//======================================================================
// PenClothReset
// FO: 0x00273D60 | RVA: 0x00274960 | VA: 0x00674960 | address: VERIFIED
// 1.1.0 FO: 0x00273FE0 | RVA: 0x00274BE0 | VA: 0x00674BE0 | code: same
// called by: PenClothMove, PenClothMove2, PenClothMove3
//======================================================================
void __cdecl PenClothReset(cEm *pEm, CLOTH_INFO *pInfo)
{
  CLOTH_INFO *v2; // eax
  uint8_t *pCloth_4; // ecx
  cParts **pPtbl_54; // eax
  cParts *v5; // edi
  float x; // eax
  float y; // ecx
  float z; // edx
  cParts *PartsPtr; // eax
  float v10; // ecx
  float v11; // edx
  float v12; // ecx
  float *m; // [esp+8h] [ebp-Ch]
  int v14; // [esp+Ch] [ebp-8h]
  uint8_t *v15; // [esp+10h] [ebp-4h]

  v2 = pInfo;
  pCloth_4 = pInfo->pCloth_4;
  v15 = pCloth_4;
  v14 = 0;
  if ( pInfo->Num_0 )
  {
    while ( 1 )
    {
      pPtbl_54 = v2->pPtbl_54;
      v5 = pPtbl_54 ? pPtbl_54[*pCloth_4] : cModel::getPartsPtr(pEm, *pCloth_4);
      m = (float *)v5->pParent_6C;
      RotMatrix(v5->l_mat_3C, &v5->ang_A0);
      TransMatrix(v5->l_mat_3C, &v5->pos_94);
      ScaleMatrix(v5->l_mat_3C, &v5->scale_AC);
      m += 3;
      PSMTXConcat((const float (*)[4])m, v5->l_mat_3C, v5->mat_C);
      PSMTXMultVec((const float (*)[4])m, &v5->pos_94, &v5->world_70);
      PSMTXMultVec(v5->mat_C, &v5->unionStart_128, &v5->field_15C);
      x = v5->field_15C.x;
      v5->field_150.x = 0.0;
      y = v5->field_15C.y;
      v5->field_150.y = 0.0;
      z = v5->field_15C.z;
      v5->field_150.z = 0.0;
      ++v15;
      v5->field_168.x = x;
      v5->field_168.y = y;
      v5->field_168.z = z;
      if ( ++v14 >= pInfo->Num_0 )
        break;
      pCloth_4 = v15;
      v2 = pInfo;
    }
  }
  PartsPtr = cModel::getPartsPtr(pEm, 0);
  v10 = PartsPtr->world_70.y;
  PartsPtr->world_old_7C.x = PartsPtr->world_70.x;
  v11 = PartsPtr->world_70.z;
  PartsPtr->world_old_7C.y = v10;
  PartsPtr->world_old2_88.x = PartsPtr->world_70.x;
  v12 = PartsPtr->world_70.z;
  PartsPtr->world_old_7C.z = v11;
  PartsPtr->world_old2_88.y = PartsPtr->world_70.y;
  PartsPtr->world_old2_88.z = v12;
}

//======================================================================
// PenWindSet
// FO: 0x00273EE0 | RVA: 0x00274AE0 | VA: 0x00674AE0 | address: VERIFIED
// 1.1.0 FO: 0x00274160 | RVA: 0x00274D60 | VA: 0x00674D60 | code: same
// called by: cPenWind::set
//======================================================================
void __cdecl PenWindSet(float dir, float power, float freqency)
{
  float scale; // [esp+4h] [ebp-14h]
  Vec ang; // [esp+8h] [ebp-10h] BYREF

  if ( (dword_8666D0 & 1) == 0 )
  {
    dword_8666D0 |= 1u;
    flt_8666CC = 1.0471976;
  }
  ang.x = 0.0;
  ang.y = dir;
  ang.z = 0.0;
  RotVector((Vec *)&vec0, &ang, &GlobalWind);
  scale = power * 20.0;
  PSVECScale(&GlobalWind, &GlobalWind, scale);
  GlobalWindAdd = flt_8666CC * freqency;
}
// 8666CC: using guessed type float flt_8666CC;
// 8666D0: using guessed type int dword_8666D0;

//======================================================================
// PenClothMove
// FO: 0x00273FA0 | RVA: 0x00274BA0 | VA: 0x00674BA0 | address: VERIFIED
// 1.1.0 FO: 0x00274220 | RVA: 0x00274E20 | VA: 0x00674E20 | code: same
// called by: ArmertestHairMoveGirl, Em1fClothMove, Em37CoatMove, Em37HairMove, PlClothMoveAda, PlClothMoveAda2, PlClothMoveAda2_unused, PlClothMoveAda3 (+15 more)
//======================================================================
void __cdecl PenClothMove(cModel *pEm, CLOTH_INFO *pInfo, bool a3)
{
  CLOTH_INFO *v3; // esi
  cEm *pEm_at_58; // edi
  cParts *PartsPtr; // eax
  uint8_t *pCloth_4; // edi
  uint32_t i; // ebx
  cParts **pPtbl_54; // eax
  cParts *v9; // eax
  cParts *v10; // eax
  float v11; // eax
  float v12; // ecx
  cParts **v13; // eax
  cParts *v14; // edi
  float *p_x; // ebx
  double y; // st7
  float v17; // ecx
  float z; // edx
  float *pGravity_20; // eax
  double v20; // st6
  double v21; // st7
  float *pWindSin_2C; // eax
  float *v23; // eax
  uint8_t v24; // al
  cParts **v25; // ecx
  cParts *v26; // ecx
  float v27; // edx
  float v28; // eax
  uint8_t *v29; // ecx
  uint32_t v30; // ebx
  cParts **v31; // eax
  cParts *v32; // edi
  uint8_t v33; // al
  cParts **v34; // ecx
  cParts *v35; // eax
  cParts **v36; // eax
  cParts *v37; // ebx
  uint8_t *pLeft_8; // eax
  uint8_t v39; // al
  cParts **v40; // ecx
  cParts *v41; // eax
  uint8_t *pRight_C; // eax
  uint8_t v43; // al
  cParts **v44; // ecx
  cParts *v45; // eax
  uint8_t *pUpLeft_10; // eax
  uint8_t v47; // al
  cParts **v48; // ecx
  cParts *v49; // eax
  uint8_t *pUpRight_14; // eax
  uint8_t v51; // al
  cParts **v52; // ecx
  cParts *v53; // eax
  uint8_t v54; // al
  cParts **v55; // ecx
  cParts *v56; // eax
  uint32_t v57; // eax
  uint8_t v58; // al
  cParts **v59; // ecx
  cParts *v60; // ecx
  float v61; // ecx
  float v62; // edx
  float v63; // ecx
  Vec *p_world_70; // edi
  uint32_t v65; // eax
  uint8_t v66; // al
  cParts **v67; // ecx
  cParts *v68; // ecx
  float v69; // ecx
  float v70; // edx
  cParts **v71; // eax
  cParts *v72; // ebx
  uint8_t v73; // al
  Vec *p_unionStart_128; // edi
  cParts **v75; // ecx
  cParts *v76; // eax
  Vec *v77; // edi
  bool v78; // zf
  Vec *v79; // esi
  uint32_t v80; // eax
  float v81; // edx
  float v82; // eax
  float *pRate_24; // eax
  double Rate_40; // st7
  float *v85; // edi
  Vec *v86; // ebx
  float v87; // [esp+14h] [ebp-A8h]
  CLOTH_AT_INFO *pAt; // [esp+1Ch] [ebp-A0h]
  float v89; // [esp+20h] [ebp-9Ch]
  float v90; // [esp+20h] [ebp-9Ch]
  float v91; // [esp+20h] [ebp-9Ch]
  float v92; // [esp+20h] [ebp-9Ch]
  float v93; // [esp+20h] [ebp-9Ch]
  float v94; // [esp+20h] [ebp-9Ch]
  float v95; // [esp+20h] [ebp-9Ch]
  uint8_t *v96; // [esp+28h] [ebp-94h]
  uint8_t *v97; // [esp+28h] [ebp-94h]
  uint8_t *v98; // [esp+28h] [ebp-94h]
  uint8_t *v99; // [esp+28h] [ebp-94h]
  float v100; // [esp+2Ch] [ebp-90h]
  float v101; // [esp+2Ch] [ebp-90h]
  float v102; // [esp+2Ch] [ebp-90h]
  float v103; // [esp+2Ch] [ebp-90h]
  float v104; // [esp+2Ch] [ebp-90h]
  float v105; // [esp+2Ch] [ebp-90h]
  float v106; // [esp+2Ch] [ebp-90h]
  float v107; // [esp+2Ch] [ebp-90h]
  float v108; // [esp+2Ch] [ebp-90h]
  float v109; // [esp+2Ch] [ebp-90h]
  uint32_t v110; // [esp+2Ch] [ebp-90h]
  uint32_t j; // [esp+30h] [ebp-8Ch]
  uint32_t v112; // [esp+30h] [ebp-8Ch]
  uint32_t k; // [esp+30h] [ebp-8Ch]
  int v114; // [esp+30h] [ebp-8Ch]
  float a; // [esp+34h] [ebp-88h]
  float ac; // [esp+34h] [ebp-88h]
  float aa; // [esp+34h] [ebp-88h]
  float ad; // [esp+34h] [ebp-88h]
  Vec *ae; // [esp+34h] [ebp-88h]
  Vec *af; // [esp+34h] [ebp-88h]
  Vec *ag; // [esp+34h] [ebp-88h]
  Vec *ah; // [esp+34h] [ebp-88h]
  Vec *ab; // [esp+34h] [ebp-88h]
  float v124; // [esp+38h] [ebp-84h]
  float v125; // [esp+38h] [ebp-84h]
  float v126; // [esp+38h] [ebp-84h]
  float v127; // [esp+38h] [ebp-84h]
  float v128; // [esp+38h] [ebp-84h]
  float v129; // [esp+38h] [ebp-84h]
  float v130; // [esp+38h] [ebp-84h]
  float v131; // [esp+38h] [ebp-84h]
  float v132; // [esp+38h] [ebp-84h]
  float v133; // [esp+38h] [ebp-84h]
  float v134; // [esp+38h] [ebp-84h]
  float v135; // [esp+38h] [ebp-84h]
  float v136; // [esp+38h] [ebp-84h]
  Vec *v137; // [esp+38h] [ebp-84h]
  float v138; // [esp+38h] [ebp-84h]
  float v139; // [esp+3Ch] [ebp-80h]
  float v140; // [esp+3Ch] [ebp-80h]
  float v141; // [esp+3Ch] [ebp-80h]
  float v142; // [esp+3Ch] [ebp-80h]
  cParts *v143; // [esp+3Ch] [ebp-80h]
  Vec *v144; // [esp+3Ch] [ebp-80h]
  float v145; // [esp+3Ch] [ebp-80h]
  float v146; // [esp+3Ch] [ebp-80h]
  Vec b; // [esp+40h] [ebp-7Ch] BYREF
  Vec world_70; // [esp+4Ch] [ebp-70h] BYREF
  Vec dst; // [esp+58h] [ebp-64h] BYREF
  Vec unit; // [esp+64h] [ebp-58h] BYREF
  Vec a_b; // [esp+70h] [ebp-4Ch] BYREF
  Vec src; // [esp+7Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+88h] [ebp-34h] BYREF

  v3 = pInfo;
  pEm_at_58 = (cEm *)pEm;
  if ( pInfo->Num_0 )
  {
    v87 = -100000.0;
    PartsPtr = cModel::getPartsPtr(pEm, 0);
    if ( (pInfo->Flag_5C & 0x100) == 0 )
      v87 = cSatMgr::getFloor(&SatMgr, &PartsPtr->world_70, 0, 600.0, 100000.0, 0) + 30.0;
    if ( (pEm->be_flag_4 & 0x200000) != 0 )
      PenClothReset((cEm *)pEm, pInfo);
    pAt = 0;
    if ( (pInfo->Flag_5C & 1) == 0 )
    {
      if ( pInfo->pEm_at_58 )
        pEm_at_58 = pInfo->pEm_at_58;
      pAt = penClothAtMake(pEm_at_58, pInfo->pAtset_34, pInfo->At_num_38);
    }
    if ( (pInfo->Flag_5C & 0x40) == 0 )
    {
      v100 = fRand0_1() * GlobalWindAdd * pG->deltaTime_70 + pInfo->WindSin_48;
      pInfo->WindSin_48 = v100;
      v101 = LIMIT_ANGLE(v100);
      pInfo->WindSin_48 = v101;
      v102 = sin(v101);
      v103 = v102 + 1.0;
      PSVECScale(&GlobalWind, &dst, v103);
    }
    pCloth_4 = pInfo->pCloth_4;
    for ( i = 0; i < pInfo->Num_0; ++pCloth_4 )
    {
      pPtbl_54 = pInfo->pPtbl_54;
      if ( pPtbl_54 )
        v9 = pPtbl_54[*pCloth_4];
      else
        v9 = cModel::getPartsPtr(pEm, *pCloth_4);
      ++i;
      LOBYTE(v9->flags_198) = 0;
    }
    if ( (pInfo->Flag_5C & 0x20) == 0 )
    {
      v10 = cModel::getPartsPtr(pEm, 0);
      world_70 = v10->world_70;
      PSVECSubtract(&v10->world_70, &v10->world_old_7C, &a_b);
      v104 = a_b.z * a_b.z + a_b.x * a_b.x;
      v139 = SQRTF(v104);
      if ( v139 > 100.0 )
        v139 = 100.0;
      v140 = v139 * 0.04999999701976776;
      if ( (pEm->be_flag_4 & 0x100000) != 0 )
        v140 = 0.0;
      else
        PSVECScale(&a_b, &a_b, pInfo->Move_rate_50);
      if ( a3 && (LOBYTE(pEm[1].mtx_C4[0][0]) & 1) != 0 )
      {
        v11 = pEm[1].mtx_C4[0][2];
        v12 = pEm[1].mtx_C4[0][3];
        a_b.x = pEm[1].mtx_C4[0][1];
        a_b.y = v11;
        a_b.z = v12;
      }
      v96 = pInfo->pCloth_4;
      for ( j = 0; j < pInfo->Num_0; ++j )
      {
        v13 = pInfo->pPtbl_54;
        if ( v13 )
          v14 = v13[*v96];
        else
          v14 = cModel::getPartsPtr(pEm, *v96);
        p_x = &v14->field_15C.x;
        PSVECAdd(&v14->field_15C, &a_b, &v14->field_15C);
        y = v14->field_150.y;
        v17 = v14->field_15C.y;
        z = v14->field_15C.z;
        v14->field_168.x = v14->field_15C.x;
        v14->field_168.y = v17;
        v14->field_168.z = z;
        pGravity_20 = pInfo->pGravity_20;
        if ( pGravity_20 )
          v20 = pGravity_20[j] * pG->deltaTime_70;
        else
          v20 = pInfo->Gravity_3C * pG->deltaTime_70;
        v14->field_150.y = y - v20 * (2.0 - pG->deltaTime_70);
        PSVECScale(&v14->field_150, &b, pG->deltaTime_70);
        PSVECAdd(&v14->field_15C, &b, &v14->field_15C);
        if ( (pInfo->Flag_5C & 0x200) != 0 && pInfo->pWindRate_30 )
        {
          PSVECSubtract(&v14->field_15C, &world_70, &src);
          v21 = 0.0;
          src.y = 0.0;
          if ( 0.0 == src.x || 0.0 == src.z )
            goto LABEL_43;
          PSVECNormalize(&src, &src);
          PSVECScale(&src, &src, v140);
          pWindSin_2C = pInfo->pWindSin_2C;
          a = 1.0;
          if ( pWindSin_2C )
          {
            ac = pWindSin_2C[j] + pInfo->WindSin_48;
            v105 = sin(LIMIT_ANGLE(ac));
            a = v105 + 1.0;
            PSVECScale(&src, &src, a);
          }
          if ( pInfo->pWindRate_30 )
          {
            PSVECScale(&src, &src, a);
            PSVECScale(&src, &src, pInfo->pWindRate_30[j]);
          }
          PSVECAdd(&v14->field_15C, &src, &v14->field_15C);
        }
        v21 = 0.0;
LABEL_43:
        if ( (pG->Flags_STATUS_0_501C[0] & STA_WIND_ON) != 0 && (pInfo->Flag_5C & 0x40) == 0 && pInfo->pWindRate_30 )
        {
          v23 = pInfo->pWindSin_2C;
          aa = v21;
          if ( v23 )
          {
            ad = v23[j] + pInfo->WindSin_48;
            v106 = sin(LIMIT_ANGLE(ad));
            aa = v106 + 1.0;
            PSVECScale(&GlobalWind, &dst, aa);
          }
          if ( pInfo->pWindRate_30 )
          {
            PSVECScale(&GlobalWind, &dst, aa);
            PSVECScale(&dst, &dst, pInfo->pWindRate_30[j]);
          }
          PSVECAdd(&v14->field_15C, &dst, &v14->field_15C);
        }
        if ( (pInfo->Flag_5C & 0x100) == 0 && v87 > (double)v14->field_15C.y )
        {
          v14->field_15C.y = v87;
          v24 = pInfo->pParent_18[j];
          if ( v24 != 0xFF )
          {
            v25 = pInfo->pPtbl_54;
            v26 = v25 ? v25[v24] : cModel::getPartsPtr(pEm, v24);
            if ( v26->field_15C.x == *p_x && v26->field_15C.z == v14->field_15C.z )
            {
              *p_x = fRand1_1() + *p_x;
              v14->field_15C.z = fRand1_1() + v14->field_15C.z;
            }
          }
        }
        if ( (v14->flags_198 & 0x100) != 0 )
        {
          v27 = v14->field_18C.y;
          v28 = v14->field_18C.z;
          *p_x = v14->field_18C.x;
          v14->field_15C.y = v27;
          v14->field_15C.z = v28;
        }
        ++v96;
      }
    }
    if ( (pInfo->Flag_5C & 0x10) == 0 )
    {
      if ( pInfo->pMax_28 )
      {
        v29 = pInfo->pCloth_4;
        v97 = v29;
        v112 = 0;
        if ( pInfo->Num_0 )
        {
          v30 = 0;
          while ( 1 )
          {
            v31 = pInfo->pPtbl_54;
            v32 = v31 ? v31[*v29] : cModel::getPartsPtr(pEm, *v29);
            if ( (v32->flags_198 & 0x100) == 0 )
              break;
LABEL_97:
            v30 = v112 + 1;
            v29 = v97 + 1;
            v112 = v30;
            ++v97;
            if ( v30 >= pInfo->Num_0 )
              goto LABEL_98;
          }
          v33 = pInfo->pParent_18[v30];
          if ( v33 == 0xFF )
          {
            PSMTXMultVecSR(v32->mat_C, &v32->field_134, &a_b);
            if ( 0.0 == a_b.x && 0.0 == a_b.y && 0.0 == a_b.z )
            {
              a_b.z = 0.0;
              a_b.y = 0.0;
              a_b.x = 0.0;
              goto LABEL_85;
            }
          }
          else
          {
            v34 = pInfo->pPtbl_54;
            if ( v34 )
              v35 = v34[v33];
            else
              v35 = cModel::getPartsPtr(pEm, v33);
            v32->world_70.x = v35->field_15C.x;
            v32->world_70.y = v35->field_15C.y;
            v32->world_70.z = v35->field_15C.z;
            PSVECSubtract(&v35->field_15C, &v35->world_70, &a_b);
            if ( 0.0 == a_b.x && 0.0 == a_b.y && 0.0 == a_b.z )
            {
              a_b = v32->field_134;
              goto LABEL_85;
            }
          }
          PSVECNormalize(&a_b, &a_b);
LABEL_85:
          PSVECSubtract(&v32->field_15C, &v32->world_70, &unit);
          v107 = unit.y * unit.y + unit.x * unit.x + unit.z * unit.z;
          v89 = SQRTF(v107);
          if ( 0.0 == unit.x && 0.0 == unit.y && 0.0 == unit.z )
            unit = v32->field_134;
          else
            PSVECNormalize(&unit, &unit);
          v141 = PSVECDotProduct(&a_b, &unit);
          if ( v141 >= -1.0 )
          {
            if ( v141 > 1.0 )
              v141 = 1.0;
          }
          else
          {
            v141 = -1.0;
          }
          v108 = acos(v141);
          v142 = pInfo->pMax_28[v112];
          if ( v142 < (double)v108 && v108 < 3.131592750549316 )
          {
            PSVECCrossProduct(&a_b, &unit, &src);
            v109 = v142 * 0.800000011920929 + v108 * 0.2000000029802322;
            PSMTXRotAxisRad(m, &src, v109);
            PSMTXMultVecSR(m, &a_b, &v32->field_15C);
            PSVECScale(&v32->field_15C, &v32->field_15C, v89);
            PSVECAdd(&v32->field_15C, &v32->world_70, &v32->field_15C);
          }
          goto LABEL_97;
        }
      }
    }
LABEL_98:
    if ( (pInfo->Flag_5C & 2) == 0 )
    {
      v110 = 0;
      if ( pInfo->Bundle_num_44 )
      {
        do
        {
          v98 = v3->pCloth_4;
          for ( k = 0; k < v3->Num_0; ++k )
          {
            v36 = v3->pPtbl_54;
            if ( v36 )
              v37 = v36[*v98];
            else
              v37 = cModel::getPartsPtr(pEm, *v98);
            if ( (v3->Flag_5C & 4) == 0 )
            {
              pLeft_8 = v3->pLeft_8;
              if ( pLeft_8 )
              {
                v39 = pLeft_8[k];
                if ( v39 != 0xFF )
                {
                  v40 = v3->pPtbl_54;
                  if ( v40 )
                    v41 = v40[v39];
                  else
                    v41 = cModel::getPartsPtr(pEm, v39);
                  ae = &v41->field_15C;
                  PSVECSubtract(&v41->field_15C, &v37->field_15C, &src);
                  v124 = src.x * src.x + src.y * src.y + src.z * src.z;
                  v90 = SQRTF(v124);
                  v125 = v37->cloth_Lp_dist_140 / v90 - 0.5;
                  PSVECScale(&src, &src, v125);
                  PSVECSubtract(&v37->field_15C, &src, &v37->field_15C);
                  PSVECAdd(ae, &src, ae);
                }
              }
              pRight_C = v3->pRight_C;
              if ( pRight_C )
              {
                v43 = pRight_C[k];
                if ( v43 != 0xFF )
                {
                  v44 = v3->pPtbl_54;
                  if ( v44 )
                    v45 = v44[v43];
                  else
                    v45 = cModel::getPartsPtr(pEm, v43);
                  af = &v45->field_15C;
                  PSVECSubtract(&v45->field_15C, &v37->field_15C, &src);
                  v126 = src.x * src.x + src.y * src.y + src.z * src.z;
                  v91 = SQRTF(v126);
                  v127 = v37->cloth_Rp_dist_144 / v91 - 0.5;
                  PSVECScale(&src, &src, v127);
                  PSVECSubtract(&v37->field_15C, &src, &v37->field_15C);
                  PSVECAdd(af, &src, af);
                }
              }
              pUpLeft_10 = v3->pUpLeft_10;
              if ( pUpLeft_10 )
              {
                v47 = pUpLeft_10[k];
                if ( v47 != 0xFF )
                {
                  v48 = v3->pPtbl_54;
                  if ( v48 )
                    v49 = v48[v47];
                  else
                    v49 = cModel::getPartsPtr(pEm, v47);
                  ag = &v49->field_15C;
                  PSVECSubtract(&v49->field_15C, &v37->field_15C, &src);
                  v128 = src.x * src.x + src.y * src.y + src.z * src.z;
                  v92 = SQRTF(v128);
                  v129 = v37->cloth_ULp_dist_148 / v92 - 0.5;
                  PSVECScale(&src, &src, v129);
                  PSVECSubtract(&v37->field_15C, &src, &v37->field_15C);
                  PSVECAdd(ag, &src, ag);
                }
              }
              pUpRight_14 = v3->pUpRight_14;
              if ( pUpRight_14 )
              {
                v51 = pUpRight_14[k];
                if ( v51 != 0xFF )
                {
                  v52 = v3->pPtbl_54;
                  if ( v52 )
                    v53 = v52[v51];
                  else
                    v53 = cModel::getPartsPtr(pEm, v51);
                  ah = &v53->field_15C;
                  PSVECSubtract(&v53->field_15C, &v37->field_15C, &src);
                  v130 = src.x * src.x + src.y * src.y + src.z * src.z;
                  v93 = SQRTF(v130);
                  v131 = v37->cloth_unk_dist_14C / v93 - 0.5;
                  PSVECScale(&src, &src, v131);
                  PSVECSubtract(&v37->field_15C, &src, &v37->field_15C);
                  PSVECAdd(ah, &src, ah);
                }
              }
            }
            v54 = v3->pParent_18[k];
            if ( v54 == 0xFF )
            {
              PSVECSubtract(&v37->world_70, &v37->field_15C, &src);
              v134 = src.x * src.x + src.y * src.y + src.z * src.z;
              v95 = SQRTF(v134);
              v135 = (v37->field_174.x - v95) * (0.5 / v95);
              PSVECScale(&src, &src, v135);
              PSVECSubtract(&v37->field_15C, &src, &v37->field_15C);
              p_world_70 = &v37->world_70;
              if ( SLOBYTE(v3->Flag_5C) >= 0 )
              {
                v65 = penClothAtCk(&v37->field_15C, p_world_70, pAt);
                v3 = pInfo;
              }
              else
              {
                v65 = penClothAtCkBorder((int *)pAt, p_world_70, &v37->field_15C);
              }
              if ( v65 )
                LOBYTE(v37->flags_198) |= 1u;
              if ( (v3->Flag_5C & 0x100) == 0 && v87 > (double)v37->field_15C.y )
              {
                v37->field_15C.y = v87;
                v66 = v3->pParent_18[k];
                if ( v66 != 0xFF )
                {
                  v67 = v3->pPtbl_54;
                  v68 = v67 ? v67[v66] : cModel::getPartsPtr(pEm, v66);
                  if ( v68->field_15C.x == v37->field_15C.x && v68->field_15C.z == v37->field_15C.z )
                  {
                    v37->field_15C.x = fRand1_1() + v37->field_15C.x;
                    v37->field_15C.z = fRand1_1() + v37->field_15C.z;
                  }
                }
              }
              if ( (v37->flags_198 & 0x100) != 0 )
              {
                v69 = v37->field_18C.y;
                v37->field_15C.x = v37->field_18C.x;
                v70 = v37->field_18C.z;
                v37->field_15C.y = v69;
                v37->field_15C.z = v70;
              }
            }
            else
            {
              v55 = v3->pPtbl_54;
              if ( v55 )
                v56 = v55[v54];
              else
                v56 = cModel::getPartsPtr(pEm, v54);
              v143 = v56;
              ab = &v56->field_15C;
              PSVECSubtract(&v56->field_15C, &v37->field_15C, &src);
              v132 = src.x * src.x + src.y * src.y + src.z * src.z;
              v94 = SQRTF(v132);
              v133 = (v37->field_174.x - v94) * (0.5 / v94);
              PSVECScale(&src, &src, v133);
              PSVECAdd(ab, &src, ab);
              PSVECSubtract(&v37->field_15C, &src, &v37->field_15C);
              if ( SLOBYTE(v3->Flag_5C) >= 0 )
              {
                v57 = penClothAtCk(&v37->field_15C, ab, pAt);
                v3 = pInfo;
              }
              else
              {
                v57 = penClothAtCkBorder((int *)pAt, ab, &v37->field_15C);
              }
              if ( v57 )
                LOBYTE(v37->flags_198) |= 1u;
              if ( (v3->Flag_5C & 0x100) == 0 && v87 > (double)v37->field_15C.y )
              {
                v37->field_15C.y = v87;
                v58 = v3->pParent_18[k];
                if ( v58 != 0xFF )
                {
                  v59 = v3->pPtbl_54;
                  v60 = v59 ? v59[v58] : cModel::getPartsPtr(pEm, v58);
                  if ( v60->field_15C.x == v37->field_15C.x && v60->field_15C.z == v37->field_15C.z )
                  {
                    v37->field_15C.x = fRand1_1() + v37->field_15C.x;
                    v37->field_15C.z = fRand1_1() + v37->field_15C.z;
                  }
                }
              }
              if ( (v37->flags_198 & 0x100) != 0 )
              {
                v61 = v37->field_18C.y;
                v37->field_15C.x = v37->field_18C.x;
                v62 = v37->field_18C.z;
                v37->field_15C.y = v61;
                v37->field_15C.z = v62;
              }
              if ( (v143->flags_198 & 0x100) != 0 )
              {
                ab->x = v143->field_18C.x;
                v63 = v143->field_18C.z;
                ab->y = v143->field_18C.y;
                ab->z = v63;
              }
            }
            ++v98;
          }
          ++v110;
        }
        while ( v110 < v3->Bundle_num_44 );
      }
    }
    v99 = v3->pCloth_4;
    v114 = 0;
    if ( v3->Num_0 )
    {
      while ( 1 )
      {
        v71 = v3->pPtbl_54;
        if ( v71 )
          v72 = v71[*v99];
        else
          v72 = cModel::getPartsPtr(pEm, *v99);
        v73 = v3->pParent_18[v114];
        p_unionStart_128 = 0;
        v144 = 0;
        if ( v73 != 0xFF )
        {
          v75 = v3->pPtbl_54;
          if ( v75 )
            v76 = v75[v73];
          else
            v76 = cModel::getPartsPtr(pEm, v73);
          p_unionStart_128 = &v76->unionStart_128;
          v72->world_70.x = v76->field_15C.x;
          v72->world_70.y = v76->field_15C.y;
          v144 = &v76->unionStart_128;
          v72->world_70.z = v76->field_15C.z;
        }
        if ( (v3->Flag_5C & 8) == 0 )
        {
          PSVECSubtract(&v72->field_15C, &v72->world_70, &src);
          if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
            src = v72->field_134;
          else
            PSVECNormalize(&src, &src);
          PSVECScale(&src, &src, v72->field_174.x);
          PSVECAdd(&v72->world_70, &src, &v72->field_15C);
        }
        if ( p_unionStart_128 )
        {
          v77 = (Vec *)((char *)v144 + 0x34);
          v78 = SLOBYTE(v3->Flag_5C) >= 0;
          v79 = &v72->field_15C;
          if ( !v78 )
            goto LABEL_189;
        }
        else
        {
          v78 = SLOBYTE(v3->Flag_5C) >= 0;
          v77 = &v72->world_70;
          v79 = &v72->field_15C;
          if ( !v78 )
          {
LABEL_189:
            v80 = penClothAtCkBorder((int *)pAt, v77, &v72->field_15C);
            goto LABEL_194;
          }
        }
        v80 = penClothAtCk(v79, v77, pAt);
LABEL_194:
        if ( v80 )
          LOBYTE(v72->flags_198) |= 1u;
        if ( (pInfo->Flag_5C & 0x100) == 0 && v87 > (double)v72->field_15C.y )
        {
          v72->field_15C.y = v87;
          if ( v144 )
          {
            if ( v144[4].y == v79->x && v144[5].x == v72->field_15C.z )
            {
              v79->x = fRand1_1() + v79->x;
              v72->field_15C.z = fRand1_1() + v72->field_15C.z;
            }
          }
        }
        if ( (v72->flags_198 & 0x100) != 0 )
        {
          v81 = v72->field_18C.y;
          v82 = v72->field_18C.z;
          v79->x = v72->field_18C.x;
          v79->y = v81;
          v79->z = v82;
        }
        pRate_24 = pInfo->pRate_24;
        if ( pRate_24 )
          Rate_40 = pRate_24[v114];
        else
          Rate_40 = pInfo->Rate_40;
        v145 = Rate_40;
        if ( (v72->flags_198 & 1) != 0 )
          v145 = v145 * 0.300000011920929;
        PSVECSubtract(v79, &v72->field_168, &v72->field_150);
        v136 = v145 / pG->deltaTime_70;
        PSVECScale(&v72->field_150, &v72->field_150, v136);
        v85 = v72->mat_C[0];
        v137 = &v72->field_134;
        PSMTXMultVecSR(v72->mat_C, &v72->field_134, &a_b);
        v86 = &v72->world_70;
        PSVECSubtract(v79, v86, &unit);
        if ( 0.0 == unit.x && 0.0 == unit.y && 0.0 == unit.z )
          unit = *v137;
        else
          PSVECNormalize(&unit, &unit);
        v146 = PSVECDotProduct(&a_b, &unit);
        if ( v146 >= -1.0 )
        {
          if ( v146 > 1.0 )
            v146 = 1.0;
        }
        else
        {
          v146 = -1.0;
        }
        v138 = acos(v146);
        if ( v138 > 0.0099999998 && v138 < 3.131592750549316 )
        {
          PSVECCrossProduct(&a_b, &unit, &a_b);
          PSMTXRotAxisRad(m, &a_b, v138);
          PSMTXConcat(m, (const float (*)[4])v85, (float (*)[4])v85);
        }
        TransMatrix((float (*)[4])v85, v86);
        ++v99;
        if ( ++v114 >= pInfo->Num_0 )
          return;
        v3 = pInfo;
      }
    }
  }
}

//======================================================================
// PenClothMove2
// FO: 0x00275B10 | RVA: 0x00276710 | VA: 0x00676710 | address: VERIFIED
// 1.1.0 FO: 0x00275D90 | RVA: 0x00276990 | VA: 0x00676990 | code: same
// called by: cEmWep::moveCloth, em2cClothMove, em32ClothMove, em35ClothMove
//======================================================================
void __cdecl PenClothMove2(cEm *pEm, CLOTH_INFO *pInfo)
{
  cEm *pEm_at_58; // esi
  cParts *PartsPtr; // eax
  uint8_t *pCloth_4; // esi
  uint32_t i; // edi
  cParts **pPtbl_54; // eax
  cParts *v7; // eax
  cParts *v8; // eax
  cParts *v9; // eax
  float y; // eax
  float z; // ecx
  cParts **v12; // eax
  cParts *v13; // esi
  float *p_x; // edi
  double v15; // st7
  float v16; // ecx
  float v17; // edx
  float *pGravity_20; // eax
  double v19; // st6
  float *pWindSin_2C; // eax
  uint8_t v21; // al
  cParts **v22; // ecx
  cParts *v23; // ecx
  float v24; // eax
  float v25; // ecx
  uint32_t v26; // edi
  uint8_t *v27; // ecx
  cParts **v28; // eax
  cParts *v29; // esi
  uint8_t v30; // al
  cParts **v31; // ecx
  cParts *v32; // eax
  cParts **v33; // eax
  cParts *v34; // esi
  uint8_t *pLeft_8; // eax
  uint8_t v36; // al
  cParts **v37; // ecx
  cParts *v38; // eax
  uint8_t *pRight_C; // eax
  uint8_t v40; // al
  cParts **v41; // ecx
  cParts *v42; // eax
  uint8_t *pUpLeft_10; // eax
  uint8_t v44; // al
  cParts **v45; // ecx
  cParts *v46; // eax
  uint8_t *pUpRight_14; // eax
  uint8_t v48; // al
  cParts **v49; // ecx
  cParts *v50; // eax
  uint8_t v51; // al
  cParts **v52; // ecx
  cParts *v53; // eax
  uint8_t v54; // al
  cParts **v55; // ecx
  cParts *v56; // ecx
  Vec *v57; // edi
  float v58; // edx
  float v59; // eax
  float v60; // ecx
  Vec *p_world_70; // edi
  uint8_t v62; // al
  cParts **v63; // ecx
  cParts *v64; // ecx
  Vec *v65; // edi
  float v66; // edx
  float v67; // eax
  cParts **v68; // eax
  cParts *v69; // esi
  uint8_t v70; // al
  Vec *p_unionStart_128; // edi
  cParts **v72; // ecx
  cParts *v73; // eax
  Vec *v74; // edi
  int *v75; // ecx
  Vec *v76; // esi
  float *v77; // edi
  float v78; // eax
  float v79; // ecx
  float *pRate_24; // eax
  double Rate_40; // st7
  float *v82; // edi
  Vec *v83; // esi
  CLOTH_AT_INFO *v84; // [esp+4h] [ebp-ACh]
  float v85; // [esp+14h] [ebp-9Ch]
  CLOTH_AT_INFO *pAt; // [esp+18h] [ebp-98h]
  float v87; // [esp+20h] [ebp-90h]
  float v88; // [esp+20h] [ebp-90h]
  float v89; // [esp+20h] [ebp-90h]
  float v90; // [esp+20h] [ebp-90h]
  float v91; // [esp+20h] [ebp-90h]
  float v92; // [esp+20h] [ebp-90h]
  float v93; // [esp+20h] [ebp-90h]
  float v94; // [esp+20h] [ebp-90h]
  float v95; // [esp+20h] [ebp-90h]
  Vec *pPos; // [esp+24h] [ebp-8Ch]
  Vec *pPosa; // [esp+24h] [ebp-8Ch]
  Vec *pPosb; // [esp+24h] [ebp-8Ch]
  uint8_t *v99; // [esp+28h] [ebp-88h]
  uint8_t *v100; // [esp+28h] [ebp-88h]
  uint8_t *v101; // [esp+28h] [ebp-88h]
  uint8_t *v102; // [esp+28h] [ebp-88h]
  float v103; // [esp+2Ch] [ebp-84h]
  float v104; // [esp+2Ch] [ebp-84h]
  float v105; // [esp+2Ch] [ebp-84h]
  float scale; // [esp+2Ch] [ebp-84h]
  float v107; // [esp+2Ch] [ebp-84h]
  float v108; // [esp+2Ch] [ebp-84h]
  float v109; // [esp+2Ch] [ebp-84h]
  float rad; // [esp+2Ch] [ebp-84h]
  uint32_t k; // [esp+2Ch] [ebp-84h]
  float v112; // [esp+2Ch] [ebp-84h]
  Vec *v113; // [esp+2Ch] [ebp-84h]
  float v114; // [esp+2Ch] [ebp-84h]
  uint32_t j; // [esp+30h] [ebp-80h]
  uint32_t v116; // [esp+30h] [ebp-80h]
  uint32_t n; // [esp+30h] [ebp-80h]
  uint32_t ii; // [esp+30h] [ebp-80h]
  float a; // [esp+34h] [ebp-7Ch]
  float aa; // [esp+34h] [ebp-7Ch]
  Vec *ad; // [esp+34h] [ebp-7Ch]
  Vec *ae; // [esp+34h] [ebp-7Ch]
  Vec *af; // [esp+34h] [ebp-7Ch]
  Vec *ag; // [esp+34h] [ebp-7Ch]
  Vec *ab; // [esp+34h] [ebp-7Ch]
  float ah; // [esp+34h] [ebp-7Ch]
  float ai; // [esp+34h] [ebp-7Ch]
  float ac; // [esp+34h] [ebp-7Ch]
  float v129; // [esp+38h] [ebp-78h]
  float v130; // [esp+38h] [ebp-78h]
  cParts *v131; // [esp+38h] [ebp-78h]
  float pPos_oyac; // [esp+3Ch] [ebp-74h]
  float pPos_oyad; // [esp+3Ch] [ebp-74h]
  float pPos_oyae; // [esp+3Ch] [ebp-74h]
  float pPos_oyaf; // [esp+3Ch] [ebp-74h]
  float pPos_oyag; // [esp+3Ch] [ebp-74h]
  float pPos_oyah; // [esp+3Ch] [ebp-74h]
  float pPos_oyai; // [esp+3Ch] [ebp-74h]
  float pPos_oyaj; // [esp+3Ch] [ebp-74h]
  Vec *pPos_oya; // [esp+3Ch] [ebp-74h]
  Vec *pPos_oyaa; // [esp+3Ch] [ebp-74h]
  float pPos_oyab; // [esp+3Ch] [ebp-74h]
  Vec v143; // [esp+40h] [ebp-70h] BYREF
  Vec dst; // [esp+4Ch] [ebp-64h] BYREF
  Vec src; // [esp+58h] [ebp-58h] BYREF
  Vec b; // [esp+64h] [ebp-4Ch] BYREF
  Vec axb; // [esp+70h] [ebp-40h] BYREF
  float m[3][4]; // [esp+7Ch] [ebp-34h] BYREF

  pEm_at_58 = pEm;
  if ( pInfo->Num_0 )
  {
    v85 = -100000.0;
    PartsPtr = cModel::getPartsPtr(pEm, 0);
    if ( (pInfo->Flag_5C & 0x100) == 0 )
      v85 = cSatMgr::getFloor(&SatMgr, &PartsPtr->world_70, 0, 600.0, 100000.0, 0) + 30.0;
    if ( (pEm->be_flag_4 & 0x200000) != 0 )
      PenClothReset(pEm, pInfo);
    pAt = 0;
    if ( (pInfo->Flag_5C & 1) == 0 )
    {
      if ( pInfo->pEm_at_58 )
        pEm_at_58 = pInfo->pEm_at_58;
      pAt = penClothAtMake(pEm_at_58, pInfo->pAtset_34, pInfo->At_num_38);
    }
    if ( (pInfo->Flag_5C & 0x40) == 0 )
    {
      v103 = fRand0_1() * GlobalWindAdd * pG->deltaTime_70 + pInfo->WindSin_48;
      pInfo->WindSin_48 = v103;
      v104 = LIMIT_ANGLE(v103);
      pInfo->WindSin_48 = v104;
      v105 = sin(v104);
      scale = v105 + 1.0;
      PSVECScale(&GlobalWind, &dst, scale);
    }
    pCloth_4 = pInfo->pCloth_4;
    for ( i = 0; i < pInfo->Num_0; ++pCloth_4 )
    {
      pPtbl_54 = pInfo->pPtbl_54;
      if ( pPtbl_54 )
        v7 = pPtbl_54[*pCloth_4];
      else
        v7 = cModel::getPartsPtr(pEm, *pCloth_4);
      ++i;
      LOBYTE(v7->flags_198) = 0;
    }
    if ( (pInfo->Flag_5C & 0x20) == 0 )
    {
      if ( (pEm->be_flag_4 & 0x100000) != 0 )
      {
        v8 = cModel::getPartsPtr(pEm, 0);
        PSVECSubtract(&v8->world_70, &v8->world_old_7C, &b);
      }
      else
      {
        v9 = cModel::getPartsPtr(pEm, 0);
        PSVECSubtract(&v9->world_70, &v9->world_old_7C, &b);
        PSVECScale(&b, &b, pInfo->Move_rate_50);
      }
      if ( (pEm->flags_3E8 & 1) != 0 )
      {
        y = pEm->emunk_field_3EC.y;
        z = pEm->emunk_field_3EC.z;
        b.x = pEm->emunk_field_3EC.x;
        b.y = y;
        b.z = z;
      }
      v99 = pInfo->pCloth_4;
      for ( j = 0; j < pInfo->Num_0; ++j )
      {
        v12 = pInfo->pPtbl_54;
        if ( v12 )
          v13 = v12[*v99];
        else
          v13 = cModel::getPartsPtr(pEm, *v99);
        p_x = &v13->field_15C.x;
        PSVECAdd(&v13->field_15C, &b, &v13->field_15C);
        v15 = v13->field_150.y;
        v16 = v13->field_15C.y;
        v17 = v13->field_15C.z;
        v13->field_168.x = v13->field_15C.x;
        v13->field_168.y = v16;
        v13->field_168.z = v17;
        pGravity_20 = pInfo->pGravity_20;
        if ( pGravity_20 )
          v19 = pGravity_20[j] * pG->deltaTime_70;
        else
          v19 = pInfo->Gravity_3C * pG->deltaTime_70;
        v13->field_150.y = v15 - v19 * (2.0 - pG->deltaTime_70);
        PSVECScale(&v13->field_150, &v143, pG->deltaTime_70);
        PSVECAdd(&v13->field_15C, &v143, &v13->field_15C);
        if ( (pG->Flags_STATUS_0_501C[0] & STA_WIND_ON) != 0 && (pInfo->Flag_5C & 0x40) == 0 && pInfo->pWindRate_30 )
        {
          pWindSin_2C = pInfo->pWindSin_2C;
          v129 = 0.0;
          if ( pWindSin_2C )
          {
            v130 = pWindSin_2C[j] + pInfo->WindSin_48;
            v107 = sin(LIMIT_ANGLE(v130));
            v129 = v107 + 1.0;
            PSVECScale(&GlobalWind, &dst, v129);
          }
          if ( pInfo->pWindRate_30 )
          {
            PSVECScale(&GlobalWind, &dst, v129);
            PSVECScale(&dst, &dst, pInfo->pWindRate_30[j]);
          }
          PSVECAdd(&v13->field_15C, &dst, &v13->field_15C);
        }
        if ( (pInfo->Flag_5C & 0x100) == 0 && v85 > (double)v13->field_15C.y )
        {
          v13->field_15C.y = v85;
          v21 = pInfo->pParent_18[j];
          if ( v21 != 0xFF )
          {
            v22 = pInfo->pPtbl_54;
            v23 = v22 ? v22[v21] : cModel::getPartsPtr(pEm, v21);
            if ( v23->field_15C.x == *p_x && v23->field_15C.z == v13->field_15C.z )
            {
              *p_x = fRand1_1() + *p_x;
              v13->field_15C.z = fRand1_1() + v13->field_15C.z;
            }
          }
        }
        if ( (v13->flags_198 & 0x100) != 0 )
        {
          v24 = v13->field_18C.y;
          v25 = v13->field_18C.z;
          *p_x = v13->field_18C.x;
          v13->field_15C.y = v24;
          v13->field_15C.z = v25;
        }
        ++v99;
      }
    }
    if ( (pInfo->Flag_5C & 0x10) == 0 )
    {
      if ( pInfo->pMax_28 )
      {
        v100 = pInfo->pCloth_4;
        v116 = 0;
        if ( pInfo->Num_0 )
        {
          v26 = 0;
          v27 = pInfo->pCloth_4;
          while ( 1 )
          {
            v28 = pInfo->pPtbl_54;
            v29 = v28 ? v28[*v27] : cModel::getPartsPtr(pEm, *v27);
            if ( (v29->flags_198 & 0x100) == 0 )
              break;
LABEL_84:
            v26 = v116 + 1;
            v27 = v100 + 1;
            v116 = v26;
            ++v100;
            if ( v26 >= pInfo->Num_0 )
              goto LABEL_85;
          }
          v30 = pInfo->pParent_18[v26];
          if ( v30 == 0xFF )
          {
            PSMTXMultVecSR(v29->mat_C, &v29->field_134, &b);
            if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
            {
              b.z = 0.0;
              b.y = 0.0;
              b.x = 0.0;
              goto LABEL_72;
            }
          }
          else
          {
            v31 = pInfo->pPtbl_54;
            if ( v31 )
              v32 = v31[v30];
            else
              v32 = cModel::getPartsPtr(pEm, v30);
            v29->world_70.x = v32->field_15C.x;
            v29->world_70.y = v32->field_15C.y;
            v29->world_70.z = v32->field_15C.z;
            PSVECSubtract(&v32->field_15C, &v32->world_70, &b);
            if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
            {
              b = v29->field_134;
              goto LABEL_72;
            }
          }
          PSVECNormalize(&b, &b);
LABEL_72:
          PSVECSubtract(&v29->field_15C, &v29->world_70, &src);
          v108 = src.y * src.y + src.x * src.x + src.z * src.z;
          v87 = SQRTF(v108);
          if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
            src = v29->field_134;
          else
            PSVECNormalize(&src, &src);
          a = PSVECDotProduct(&b, &src);
          if ( a >= -1.0 )
          {
            if ( a > 1.0 )
              a = 1.0;
          }
          else
          {
            a = -1.0;
          }
          v109 = acos(a);
          aa = pInfo->pMax_28[v116];
          if ( aa < (double)v109 && v109 < 3.131592750549316 )
          {
            PSVECCrossProduct(&b, &src, &axb);
            rad = aa * 0.800000011920929 + v109 * 0.2000000029802322;
            PSMTXRotAxisRad(m, &axb, rad);
            PSMTXMultVecSR(m, &b, &v29->field_15C);
            PSVECScale(&v29->field_15C, &v29->field_15C, v87);
            PSVECAdd(&v29->field_15C, &v29->world_70, &v29->field_15C);
          }
          goto LABEL_84;
        }
      }
    }
LABEL_85:
    if ( (pInfo->Flag_5C & 2) == 0 )
    {
      for ( k = 0; k < pInfo->Bundle_num_44; ++k )
      {
        v101 = pInfo->pCloth_4;
        for ( n = 0; n < pInfo->Num_0; ++n )
        {
          v33 = pInfo->pPtbl_54;
          if ( v33 )
            v34 = v33[*v101];
          else
            v34 = cModel::getPartsPtr(pEm, *v101);
          if ( (pInfo->Flag_5C & 4) == 0 )
          {
            pLeft_8 = pInfo->pLeft_8;
            if ( pLeft_8 )
            {
              v36 = pLeft_8[n];
              if ( v36 != 0xFF )
              {
                v37 = pInfo->pPtbl_54;
                if ( v37 )
                  v38 = v37[v36];
                else
                  v38 = cModel::getPartsPtr(pEm, v36);
                ad = &v38->field_15C;
                PSVECSubtract(&v38->field_15C, &v34->field_15C, &axb);
                pPos_oyac = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
                v88 = SQRTF(pPos_oyac);
                pPos_oyad = (0.5 * v88 - v34->cloth_Lp_dist_140) * pInfo->Stretchy_4C / v88;
                PSVECScale(&axb, &axb, pPos_oyad);
                PSVECAdd(&v34->field_15C, &axb, &v34->field_15C);
                PSVECSubtract(ad, &axb, ad);
              }
            }
            pRight_C = pInfo->pRight_C;
            if ( pRight_C )
            {
              v40 = pRight_C[n];
              if ( v40 != 0xFF )
              {
                v41 = pInfo->pPtbl_54;
                if ( v41 )
                  v42 = v41[v40];
                else
                  v42 = cModel::getPartsPtr(pEm, v40);
                ae = &v42->field_15C;
                PSVECSubtract(&v42->field_15C, &v34->field_15C, &axb);
                pPos_oyae = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
                v89 = SQRTF(pPos_oyae);
                pPos_oyaf = (0.5 * v89 - v34->cloth_Rp_dist_144) * pInfo->Stretchy_4C / v89;
                PSVECScale(&axb, &axb, pPos_oyaf);
                PSVECAdd(&v34->field_15C, &axb, &v34->field_15C);
                PSVECSubtract(ae, &axb, ae);
              }
            }
            pUpLeft_10 = pInfo->pUpLeft_10;
            if ( pUpLeft_10 )
            {
              v44 = pUpLeft_10[n];
              if ( v44 != 0xFF )
              {
                v45 = pInfo->pPtbl_54;
                if ( v45 )
                  v46 = v45[v44];
                else
                  v46 = cModel::getPartsPtr(pEm, v44);
                af = &v46->field_15C;
                PSVECSubtract(&v46->field_15C, &v34->field_15C, &axb);
                pPos_oyag = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
                v90 = SQRTF(pPos_oyag);
                pPos_oyah = (0.5 * v90 - v34->cloth_ULp_dist_148) * pInfo->Stretchy_4C / v90;
                PSVECScale(&axb, &axb, pPos_oyah);
                PSVECAdd(&v34->field_15C, &axb, &v34->field_15C);
                PSVECSubtract(af, &axb, af);
              }
            }
            pUpRight_14 = pInfo->pUpRight_14;
            if ( pUpRight_14 )
            {
              v48 = pUpRight_14[n];
              if ( v48 != 0xFF )
              {
                v49 = pInfo->pPtbl_54;
                if ( v49 )
                  v50 = v49[v48];
                else
                  v50 = cModel::getPartsPtr(pEm, v48);
                ag = &v50->field_15C;
                PSVECSubtract(&v50->field_15C, &v34->field_15C, &axb);
                pPos_oyai = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
                v91 = SQRTF(pPos_oyai);
                pPos_oyaj = (0.5 * v91 - v34->cloth_unk_dist_14C) * pInfo->Stretchy_4C / v91;
                PSVECScale(&axb, &axb, pPos_oyaj);
                PSVECAdd(&v34->field_15C, &axb, &v34->field_15C);
                PSVECSubtract(ag, &axb, ag);
              }
            }
          }
          v51 = pInfo->pParent_18[n];
          if ( v51 == 0xFF )
          {
            pPosa = &v34->field_15C;
            PSVECSubtract(&v34->world_70, &v34->field_15C, &axb);
            ah = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
            v95 = SQRTF(ah);
            ai = (v95 - v34->field_174.x) * 0.5 * pInfo->Stretchy_4C / v95;
            PSVECScale(&axb, &axb, ai);
            PSVECAdd(&v34->field_15C, &axb, &v34->field_15C);
            p_world_70 = &v34->world_70;
            if ( SLOBYTE(pInfo->Flag_5C) >= 0 )
            {
              if ( penClothAtCk(pPosa, p_world_70, pAt) )
                LOBYTE(v34->flags_198) |= 1u;
            }
            else if ( penClothAtCkBorder((int *)pAt, p_world_70, pPosa) )
            {
              LOBYTE(v34->flags_198) |= 1u;
            }
            if ( (pInfo->Flag_5C & 0x100) != 0
              || v85 <= (double)v34->field_15C.y
              || (v34->field_15C.y = v85, v62 = pInfo->pParent_18[n], v62 == 0xFF) )
            {
              v65 = &v34->field_15C;
            }
            else
            {
              v63 = pInfo->pPtbl_54;
              if ( v63 )
                v64 = v63[v62];
              else
                v64 = cModel::getPartsPtr(pEm, v62);
              v65 = &v34->field_15C;
              if ( v64->field_15C.x == pPosa->x && v64->field_15C.z == v34->field_15C.z )
              {
                pPosa->x = fRand1_1() + pPosa->x;
                v34->field_15C.z = fRand1_1() + v34->field_15C.z;
              }
            }
            if ( (v34->flags_198 & 0x100) != 0 )
            {
              v66 = v34->field_18C.y;
              v67 = v34->field_18C.z;
              v65->x = v34->field_18C.x;
              v65->y = v66;
              v65->z = v67;
            }
          }
          else
          {
            v52 = pInfo->pPtbl_54;
            if ( v52 )
              v53 = v52[v51];
            else
              v53 = cModel::getPartsPtr(pEm, v51);
            pPos_oya = (Vec *)v53;
            pPos = &v34->field_15C;
            ab = &v53->field_15C;
            PSVECSubtract(&v53->field_15C, &v34->field_15C, &axb);
            v92 = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
            v93 = SQRTF(v92);
            v94 = (v93 - v34->field_174.x) * 0.5 * pInfo->Stretchy_4C / v93;
            PSVECScale(&axb, &axb, v94);
            PSVECAdd(&v34->field_15C, &axb, &v34->field_15C);
            PSVECSubtract(ab, &axb, ab);
            if ( SLOBYTE(pInfo->Flag_5C) >= 0 )
            {
              if ( penClothAtCk(pPos, ab, pAt) )
                LOBYTE(v34->flags_198) |= 1u;
            }
            else if ( penClothAtCkBorder((int *)pAt, ab, pPos) )
            {
              LOBYTE(v34->flags_198) |= 1u;
            }
            if ( (pInfo->Flag_5C & 0x100) != 0
              || v85 <= (double)v34->field_15C.y
              || (v34->field_15C.y = v85, v54 = pInfo->pParent_18[n], v54 == 0xFF) )
            {
              v57 = &v34->field_15C;
            }
            else
            {
              v55 = pInfo->pPtbl_54;
              if ( v55 )
                v56 = v55[v54];
              else
                v56 = cModel::getPartsPtr(pEm, v54);
              v57 = &v34->field_15C;
              if ( v56->field_15C.x == pPos->x && v56->field_15C.z == v34->field_15C.z )
              {
                pPos->x = fRand1_1() + pPos->x;
                v34->field_15C.z = fRand1_1() + v34->field_15C.z;
              }
            }
            if ( (v34->flags_198 & 0x100) != 0 )
            {
              v58 = v34->field_18C.y;
              v59 = v34->field_18C.z;
              v57->x = v34->field_18C.x;
              v57->y = v58;
              v57->z = v59;
            }
            if ( (BYTE1(pPos_oya[0x22].x) & 1) != 0 )
            {
              ab->x = pPos_oya[0x21].x;
              v60 = pPos_oya[0x21].z;
              ab->y = pPos_oya[0x21].y;
              ab->z = v60;
            }
          }
          ++v101;
        }
      }
    }
    v102 = pInfo->pCloth_4;
    for ( ii = 0; ii < pInfo->Num_0; ++ii )
    {
      v68 = pInfo->pPtbl_54;
      if ( v68 )
        v69 = v68[*v102];
      else
        v69 = cModel::getPartsPtr(pEm, *v102);
      v131 = v69;
      v70 = pInfo->pParent_18[ii];
      p_unionStart_128 = 0;
      pPos_oyaa = 0;
      if ( v70 != 0xFF )
      {
        v72 = pInfo->pPtbl_54;
        if ( v72 )
          v73 = v72[v70];
        else
          v73 = cModel::getPartsPtr(pEm, v70);
        p_unionStart_128 = &v73->unionStart_128;
        v69->world_70.x = v73->field_15C.x;
        v69->world_70.y = v73->field_15C.y;
        pPos_oyaa = &v73->unionStart_128;
        v69->world_70.z = v73->field_15C.z;
      }
      if ( (pInfo->Flag_5C & 8) == 0 )
      {
        PSVECSubtract(&v69->field_15C, &v69->world_70, &axb);
        if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
          axb = v69->field_134;
        else
          PSVECNormalize(&axb, &axb);
        PSVECScale(&axb, &axb, v69->field_174.x);
        PSVECAdd(&v69->world_70, &axb, &v69->field_15C);
      }
      if ( p_unionStart_128 )
      {
        v74 = (Vec *)((char *)pPos_oyaa + 0x34);
        if ( SLOBYTE(pInfo->Flag_5C) >= 0 )
        {
          v76 = &v69->field_15C;
          v84 = pAt;
LABEL_183:
          pPosb = v76;
          if ( penClothAtCk(v76, v74, v84) )
            LOBYTE(v131->flags_198) |= 1u;
          v69 = v131;
          goto LABEL_186;
        }
        v75 = (int *)pAt;
      }
      else
      {
        v75 = (int *)pAt;
        if ( SLOBYTE(pInfo->Flag_5C) >= 0 )
        {
          v76 = &v69->field_15C;
          v84 = pAt;
          v74 = &v131->world_70;
          goto LABEL_183;
        }
        v74 = &v69->world_70;
      }
      pPosb = &v69->field_15C;
      if ( penClothAtCkBorder(v75, v74, &v69->field_15C) )
        LOBYTE(v69->flags_198) |= 1u;
LABEL_186:
      if ( (pInfo->Flag_5C & 0x100) != 0 || v85 <= (double)v69->field_15C.y )
      {
        v77 = &pPosb->x;
      }
      else
      {
        v69->field_15C.y = v85;
        v77 = &pPosb->x;
        if ( pPos_oyaa && pPos_oyaa[4].y == pPosb->x && pPos_oyaa[5].x == v69->field_15C.z )
        {
          pPosb->x = fRand1_1() + pPosb->x;
          v69->field_15C.z = fRand1_1() + v69->field_15C.z;
        }
      }
      if ( (v69->flags_198 & 0x100) != 0 )
      {
        v78 = v69->field_18C.y;
        v79 = v69->field_18C.z;
        *v77 = v69->field_18C.x;
        v77[1] = v78;
        v77[2] = v79;
      }
      pRate_24 = pInfo->pRate_24;
      if ( pRate_24 )
        Rate_40 = pRate_24[ii];
      else
        Rate_40 = pInfo->Rate_40;
      ac = Rate_40;
      if ( (v69->flags_198 & 1) != 0 )
        ac = ac * 0.300000011920929;
      PSVECSubtract(pPosb, &v69->field_168, &v69->field_150);
      v112 = ac / pG->deltaTime_70;
      PSVECScale(&v69->field_150, &v69->field_150, v112);
      v82 = v69->mat_C[0];
      v113 = &v69->field_134;
      PSMTXMultVecSR(v69->mat_C, &v69->field_134, &b);
      v83 = &v69->world_70;
      PSVECSubtract(pPosb, v83, &src);
      if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
        src = *v113;
      else
        PSVECNormalize(&src, &src);
      pPos_oyab = PSVECDotProduct(&b, &src);
      if ( pPos_oyab >= -1.0 )
      {
        if ( pPos_oyab > 1.0 )
          pPos_oyab = 1.0;
      }
      else
      {
        pPos_oyab = -1.0;
      }
      v114 = acos(pPos_oyab);
      if ( v114 > 0.0099999998 && v114 < 3.131592750549316 )
      {
        PSVECCrossProduct(&b, &src, &b);
        PSMTXRotAxisRad(m, &b, v114);
        PSMTXConcat(m, (const float (*)[4])v82, (float (*)[4])v82);
      }
      TransMatrix((float (*)[4])v82, v83);
      ++v102;
    }
  }
}

//======================================================================
// PenClothMove3
// FO: 0x002773E0 | RVA: 0x00277FE0 | VA: 0x00677FE0 | address: VERIFIED
// 1.1.0 FO: 0x00277660 | RVA: 0x00278260 | VA: 0x00678260 | code: same
// called by: Em18ClothMove, Em30ClothMove1, Em30ClothMove2, Em31ClothMove, Em31ClothMove2, Em31ClothMove3, Em33ClothMove, Em33ClothMove2 (+24 more)
//======================================================================
void __cdecl PenClothMove3(cEm *pEm, CLOTH_INFO *pInfo, bool AtCk, bool a4)
{
  CLOTH_INFO *v4; // esi
  cEm *pEm_at_58; // edi
  cParts *PartsPtr; // eax
  uint8_t *pCloth_4; // edi
  uint32_t i; // ebx
  cParts **pPtbl_54; // eax
  cParts *v10; // eax
  cParts *v11; // eax
  cParts *v12; // eax
  float y; // eax
  float z; // ecx
  cParts **v15; // eax
  cParts *v16; // edi
  float *p_x; // ebx
  double v18; // st7
  float v19; // ecx
  float v20; // edx
  float *pGravity_20; // eax
  double v22; // st6
  float *pWindSin_2C; // eax
  uint8_t v24; // al
  cParts **v25; // ecx
  cParts *v26; // ecx
  float v27; // eax
  float v28; // ecx
  uint32_t v29; // ebx
  uint8_t *v30; // ecx
  cParts **v31; // eax
  cParts *v32; // edi
  uint8_t v33; // al
  cParts **v34; // ecx
  cParts *v35; // eax
  cParts **v36; // eax
  cParts *v37; // ebx
  uint8_t *pUpLeft_10; // eax
  uint8_t v39; // al
  cParts **v40; // ecx
  cParts *v41; // eax
  PEN_INFO *p_unionStart_128; // edi
  double v43; // st7
  bool v44; // c0
  bool v45; // c3
  double v46; // st7
  float v47; // edx
  float v48; // eax
  float Spd_rate_68; // edx
  float Wind_rate_6C; // ecx
  uint8_t *pUpRight_14; // eax
  uint8_t v52; // al
  cParts **v53; // ecx
  cParts *v54; // eax
  Vec *v55; // edi
  double v56; // st7
  bool v57; // c0
  bool v58; // c3
  double v59; // st7
  float v60; // eax
  float v61; // ecx
  float v62; // ecx
  float x; // edx
  uint8_t *pLeft_8; // eax
  uint8_t v65; // al
  cParts **v66; // ecx
  cParts *v67; // eax
  float *v68; // edi
  Vec *v69; // ecx
  double v70; // st7
  bool v71; // c0
  bool v72; // c3
  double v73; // st7
  double v74; // st7
  float v75; // edx
  float v76; // eax
  Vec *v77; // eax
  float v78; // edx
  float v79; // ecx
  uint8_t *pRight_C; // eax
  uint8_t v81; // al
  cParts **v82; // ecx
  cParts *v83; // eax
  float *v84; // edi
  Vec *v85; // ecx
  double v86; // st7
  bool v87; // c0
  bool v88; // c3
  double v89; // st7
  double v90; // st7
  float v91; // eax
  float v92; // edx
  float v93; // eax
  uint8_t v94; // al
  cParts **v95; // ecx
  cParts *v96; // eax
  float *v97; // edi
  Vec *v98; // ecx
  double v99; // st7
  bool v100; // c0
  bool v101; // c3
  double v102; // st7
  double v103; // st7
  float v104; // eax
  float v105; // edx
  Vec *v106; // eax
  float v107; // edx
  float v108; // ecx
  Vec *p_world_70; // edi
  uint32_t v110; // eax
  float v111; // edx
  float v112; // eax
  cParts **v113; // eax
  cParts *v114; // ebx
  uint8_t v115; // al
  Vec *v116; // edi
  cParts **v117; // ecx
  cParts *v118; // eax
  Vec *v119; // edi
  bool v120; // zf
  Vec *v121; // esi
  uint32_t v122; // eax
  float v123; // ecx
  float v124; // edx
  float *pRate_24; // eax
  double Rate_40; // st7
  float *v127; // edi
  Vec *v128; // ebx
  float v129; // [esp+18h] [ebp-94h]
  float v130; // [esp+18h] [ebp-94h]
  float v131; // [esp+18h] [ebp-94h]
  float v132; // [esp+18h] [ebp-94h]
  float v133; // [esp+18h] [ebp-94h]
  CLOTH_AT_INFO *pAt; // [esp+20h] [ebp-8Ch]
  float v135; // [esp+24h] [ebp-88h]
  uint8_t *v136; // [esp+28h] [ebp-84h]
  uint8_t *v137; // [esp+28h] [ebp-84h]
  uint8_t *v138; // [esp+28h] [ebp-84h]
  uint8_t *v139; // [esp+28h] [ebp-84h]
  float v140; // [esp+2Ch] [ebp-80h]
  float v141; // [esp+2Ch] [ebp-80h]
  float v142; // [esp+2Ch] [ebp-80h]
  float v143; // [esp+2Ch] [ebp-80h]
  float v144; // [esp+2Ch] [ebp-80h]
  float v145; // [esp+2Ch] [ebp-80h]
  float v146; // [esp+2Ch] [ebp-80h]
  float v147; // [esp+2Ch] [ebp-80h]
  float v148; // [esp+2Ch] [ebp-80h]
  Vec *v149; // [esp+2Ch] [ebp-80h]
  float v150; // [esp+2Ch] [ebp-80h]
  uint32_t j; // [esp+30h] [ebp-7Ch]
  uint32_t v152; // [esp+30h] [ebp-7Ch]
  uint32_t k; // [esp+30h] [ebp-7Ch]
  int v154; // [esp+30h] [ebp-7Ch]
  float v155; // [esp+34h] [ebp-78h]
  float v156; // [esp+34h] [ebp-78h]
  float v157; // [esp+34h] [ebp-78h]
  float scale; // [esp+34h] [ebp-78h]
  float v159; // [esp+34h] [ebp-78h]
  float v160; // [esp+34h] [ebp-78h]
  float v161; // [esp+34h] [ebp-78h]
  float v162; // [esp+34h] [ebp-78h]
  float v163; // [esp+34h] [ebp-78h]
  float rad; // [esp+34h] [ebp-78h]
  uint32_t v165; // [esp+34h] [ebp-78h]
  float v166; // [esp+34h] [ebp-78h]
  float v167; // [esp+34h] [ebp-78h]
  float v168; // [esp+38h] [ebp-74h]
  float v169; // [esp+38h] [ebp-74h]
  float v170; // [esp+38h] [ebp-74h]
  Vec *v171; // [esp+38h] [ebp-74h]
  Vec *v172; // [esp+38h] [ebp-74h]
  Vec *v173; // [esp+38h] [ebp-74h]
  Vec *v174; // [esp+38h] [ebp-74h]
  Vec v175; // [esp+3Ch] [ebp-70h] BYREF
  Vec dst; // [esp+48h] [ebp-64h] BYREF
  Vec src; // [esp+54h] [ebp-58h] BYREF
  Vec b; // [esp+60h] [ebp-4Ch] BYREF
  Vec axb; // [esp+6Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+78h] [ebp-34h] BYREF

  v4 = pInfo;
  pEm_at_58 = pEm;
  if ( pInfo->Num_0 )
  {
    v135 = -100000.0;
    PartsPtr = cModel::getPartsPtr(pEm, 0);
    if ( (pInfo->Flag_5C & 0x100) == 0 )
      v135 = cSatMgr::getFloor(&SatMgr, &PartsPtr->world_70, 0, 600.0, 100000.0, 0) + 30.0;
    if ( (pG->Flags_STATUS_0_501C[0] & STA_EVENT) != 0 )
      v135 = -100000.0;
    if ( (pEm->be_flag_4 & 0x200000) != 0 )
      PenClothReset(pEm, pInfo);
    pAt = 0;
    if ( (pInfo->Flag_5C & 1) == 0 )
    {
      if ( pInfo->pEm_at_58 )
        pEm_at_58 = pInfo->pEm_at_58;
      pAt = penClothAtMake(pEm_at_58, pInfo->pAtset_34, pInfo->At_num_38);
    }
    if ( (pInfo->Flag_5C & 0x40) == 0 )
    {
      v155 = fRand0_1() * GlobalWindAdd * pG->deltaTime_70 + pInfo->WindSin_48;
      pInfo->WindSin_48 = v155;
      v156 = LIMIT_ANGLE(v155);
      pInfo->WindSin_48 = v156;
      v157 = sin(v156);
      scale = v157 + 1.0;
      PSVECScale(&GlobalWind, &dst, scale);
    }
    pCloth_4 = pInfo->pCloth_4;
    for ( i = 0; i < pInfo->Num_0; ++pCloth_4 )
    {
      pPtbl_54 = pInfo->pPtbl_54;
      if ( pPtbl_54 )
        v10 = pPtbl_54[*pCloth_4];
      else
        v10 = cModel::getPartsPtr(pEm, *pCloth_4);
      ++i;
      LOBYTE(v10->flags_198) = 0;
    }
    if ( (pInfo->Flag_5C & 0x20) == 0 )
    {
      if ( (pEm->be_flag_4 & 0x100000) != 0 )
      {
        v11 = cModel::getPartsPtr(pEm, 0);
        PSVECSubtract(&v11->world_70, &v11->world_old_7C, &b);
      }
      else
      {
        v12 = cModel::getPartsPtr(pEm, 0);
        PSVECSubtract(&v12->world_70, &v12->world_old_7C, &b);
        PSVECScale(&b, &b, pInfo->Move_rate_50);
      }
      if ( a4 && (pEm->flags_3E8 & 1) != 0 )
      {
        y = pEm->emunk_field_3EC.y;
        z = pEm->emunk_field_3EC.z;
        b.x = pEm->emunk_field_3EC.x;
        b.y = y;
        b.z = z;
      }
      v136 = pInfo->pCloth_4;
      for ( j = 0; j < pInfo->Num_0; ++j )
      {
        v15 = pInfo->pPtbl_54;
        if ( v15 )
          v16 = v15[*v136];
        else
          v16 = cModel::getPartsPtr(pEm, *v136);
        p_x = &v16->field_15C.x;
        PSVECAdd(&v16->field_15C, &b, &v16->field_15C);
        v18 = v16->field_150.y;
        v19 = v16->field_15C.y;
        v20 = v16->field_15C.z;
        v16->field_168.x = v16->field_15C.x;
        v16->field_168.y = v19;
        v16->field_168.z = v20;
        pGravity_20 = pInfo->pGravity_20;
        if ( pGravity_20 )
          v22 = pGravity_20[j] * pG->deltaTime_70;
        else
          v22 = pInfo->Gravity_3C * pG->deltaTime_70;
        v16->field_150.y = v18 - v22 * (2.0 - pG->deltaTime_70);
        PSVECScale(&v16->field_150, &v175, pG->deltaTime_70);
        PSVECAdd(&v16->field_15C, &v175, &v16->field_15C);
        if ( (pG->Flags_STATUS_0_501C[0] & STA_WIND_ON) != 0 && (pInfo->Flag_5C & 0x40) == 0 && pInfo->pWindRate_30 )
        {
          pWindSin_2C = pInfo->pWindSin_2C;
          v168 = 0.0;
          if ( pWindSin_2C )
          {
            v169 = pWindSin_2C[j] + pInfo->WindSin_48;
            v159 = sin(LIMIT_ANGLE(v169));
            v168 = v159 + 1.0;
            PSVECScale(&GlobalWind, &dst, v168);
          }
          if ( pInfo->pWindRate_30 )
          {
            PSVECScale(&GlobalWind, &dst, v168);
            PSVECScale(&dst, &dst, pInfo->pWindRate_30[j]);
          }
          PSVECAdd(&v16->field_15C, &dst, &v16->field_15C);
        }
        if ( (pInfo->Flag_5C & 0x100) == 0 && v135 > (double)v16->field_15C.y )
        {
          v16->field_15C.y = v135;
          v24 = pInfo->pParent_18[j];
          if ( v24 != 0xFF )
          {
            v25 = pInfo->pPtbl_54;
            v26 = v25 ? v25[v24] : cModel::getPartsPtr(pEm, v24);
            if ( v26->field_15C.x == *p_x && v26->field_15C.z == v16->field_15C.z )
            {
              *p_x = fRand1_1() + *p_x;
              v16->field_15C.z = fRand1_1() + v16->field_15C.z;
            }
          }
        }
        if ( (v16->flags_198 & 0x100) != 0 )
        {
          v27 = v16->field_18C.y;
          v28 = v16->field_18C.z;
          *p_x = v16->field_18C.x;
          v16->field_15C.y = v27;
          v16->field_15C.z = v28;
        }
        ++v136;
      }
    }
    if ( (pInfo->Flag_5C & 0x10) == 0 )
    {
      if ( pInfo->pMax_28 )
      {
        v137 = pInfo->pCloth_4;
        v152 = 0;
        if ( pInfo->Num_0 )
        {
          v29 = 0;
          v30 = pInfo->pCloth_4;
          while ( 1 )
          {
            v31 = pInfo->pPtbl_54;
            v32 = v31 ? v31[*v30] : cModel::getPartsPtr(pEm, *v30);
            if ( (v32->flags_198 & 0x100) == 0 )
              break;
LABEL_87:
            v29 = v152 + 1;
            v30 = v137 + 1;
            v152 = v29;
            ++v137;
            if ( v29 >= pInfo->Num_0 )
              goto LABEL_88;
          }
          v33 = pInfo->pParent_18[v29];
          if ( v33 == 0xFF )
          {
            PSMTXMultVecSR(v32->mat_C, &v32->field_134, &b);
            if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
            {
              b.z = 0.0;
              b.y = 0.0;
              b.x = 0.0;
              goto LABEL_75;
            }
          }
          else
          {
            v34 = pInfo->pPtbl_54;
            if ( v34 )
              v35 = v34[v33];
            else
              v35 = cModel::getPartsPtr(pEm, v33);
            v32->world_70.x = v35->field_15C.x;
            v32->world_70.y = v35->field_15C.y;
            v32->world_70.z = v35->field_15C.z;
            PSVECSubtract(&v35->field_15C, &v35->world_70, &b);
            if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
            {
              b = v32->field_134;
              goto LABEL_75;
            }
          }
          PSVECNormalize(&b, &b);
LABEL_75:
          PSVECSubtract(&v32->field_15C, &v32->world_70, &src);
          v160 = src.y * src.y + src.x * src.x + src.z * src.z;
          v129 = SQRTF(v160);
          if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
            src = v32->field_134;
          else
            PSVECNormalize(&src, &src);
          v161 = PSVECDotProduct(&b, &src);
          if ( v161 >= -1.0 )
          {
            if ( v161 > 1.0 )
              v161 = 1.0;
          }
          else
          {
            v161 = -1.0;
          }
          v162 = acos(v161);
          v170 = v162;
          v163 = pInfo->pMax_28[v152];
          if ( v163 < (double)v170 && v170 < 3.131592750549316 )
          {
            PSVECCrossProduct(&b, &src, &axb);
            rad = v163 * 0.800000011920929 + v170 * 0.2000000029802322;
            PSMTXRotAxisRad(m, &axb, rad);
            PSMTXMultVecSR(m, &b, &v32->field_15C);// nan starts here!
            PSVECScale(&v32->field_15C, &v32->field_15C, v129);
            PSVECAdd(&v32->field_15C, &v32->world_70, &v32->field_15C);
          }
          goto LABEL_87;
        }
      }
    }
LABEL_88:
    if ( (pInfo->Flag_5C & 2) == 0 )
    {
      v165 = 0;
      if ( pInfo->Bundle_num_44 )
      {
        do
        {
          v138 = v4->pCloth_4;
          for ( k = 0; k < v4->Num_0; ++k )
          {
            v36 = v4->pPtbl_54;
            if ( v36 )
              v37 = v36[*v138];
            else
              v37 = cModel::getPartsPtr(pEm, *v138);
            if ( (v4->Flag_5C & 4) == 0 )
            {
              pUpLeft_10 = v4->pUpLeft_10;
              if ( pUpLeft_10 )
              {
                v39 = pUpLeft_10[k];
                if ( v39 != 0xFF )
                {
                  v40 = v4->pPtbl_54;
                  if ( v40 )
                    v41 = v40[v39];
                  else
                    v41 = cModel::getPartsPtr(pEm, v39);
                  p_unionStart_128 = (PEN_INFO *)&v41->unionStart_128;
                  penClothAtCkParallel(&v41->field_15C, pAt, &v37->field_15C);
                  if ( (v4->Flag_5C & 0x100) == 0 )
                  {
                    v43 = v37->field_15C.y;
                    v44 = v135 < v43;
                    v45 = v135 == v43;
                    v46 = v135;
                    if ( !v44 && !v45 )
                    {
                      v37->field_15C.y = v135;
                      if ( p_unionStart_128 )
                      {
                        if ( p_unionStart_128->Pos_34.x == v37->field_15C.x
                          && p_unionStart_128->Pos_34.z == v37->field_15C.z )
                        {
                          v37->field_15C.x = fRand1_1() + v37->field_15C.x;
                          v37->field_15C.z = fRand1_1() + v37->field_15C.z;
                          v46 = v135;
                        }
                      }
                    }
                    if ( p_unionStart_128->Pos_34.y < v46 )
                      p_unionStart_128->Pos_34.y = v46;
                  }
                  if ( (v37->flags_198 & 0x100) != 0 )
                  {
                    v47 = v37->field_18C.y;
                    v48 = v37->field_18C.z;
                    v37->field_15C.x = v37->field_18C.x;
                    v37->field_15C.y = v47;
                    v37->field_15C.z = v48;
                  }
                  if ( (p_unionStart_128->Flag_71 & 1) != 0 )
                  {
                    Spd_rate_68 = p_unionStart_128->Spd_rate_68;
                    p_unionStart_128->Pos_34.x = p_unionStart_128->Max_rad_64;
                    Wind_rate_6C = p_unionStart_128->Wind_rate_6C;
                    p_unionStart_128->Pos_34.y = Spd_rate_68;
                    p_unionStart_128->Pos_34.z = Wind_rate_6C;
                  }
                }
              }
              pUpRight_14 = v4->pUpRight_14;
              if ( pUpRight_14 )
              {
                v52 = pUpRight_14[k];
                if ( v52 != 0xFF )
                {
                  v53 = v4->pPtbl_54;
                  if ( v53 )
                    v54 = v53[v52];
                  else
                    v54 = cModel::getPartsPtr(pEm, v52);
                  v55 = &v54->unionStart_128;
                  penClothAtCkParallel(&v54->field_15C, pAt, &v37->field_15C);
                  if ( (v4->Flag_5C & 0x100) == 0 )
                  {
                    v56 = v37->field_15C.y;
                    v57 = v135 < v56;
                    v58 = v135 == v56;
                    v59 = v135;
                    if ( !v57 && !v58 )
                    {
                      v37->field_15C.y = v135;
                      if ( v55 )
                      {
                        if ( v55[4].y == v37->field_15C.x && v55[5].x == v37->field_15C.z )
                        {
                          v37->field_15C.x = fRand1_1() + v37->field_15C.x;
                          v37->field_15C.z = fRand1_1() + v37->field_15C.z;
                          v59 = v135;
                        }
                      }
                    }
                    if ( v55[4].z < v59 )
                      v55[4].z = v59;
                  }
                  if ( (v37->flags_198 & 0x100) != 0 )
                  {
                    v60 = v37->field_18C.y;
                    v61 = v37->field_18C.z;
                    v37->field_15C.x = v37->field_18C.x;
                    v37->field_15C.y = v60;
                    v37->field_15C.z = v61;
                  }
                  if ( (BYTE1(v55[9].y) & 1) != 0 )
                  {
                    v62 = v55[8].z;
                    v55[4].y = v55[8].y;
                    x = v55[9].x;
                    v55[4].z = v62;
                    v55[5].x = x;
                  }
                }
              }
              pLeft_8 = v4->pLeft_8;
              if ( pLeft_8 )
              {
                v65 = pLeft_8[k];
                if ( v65 != 0xFF )
                {
                  v66 = v4->pPtbl_54;
                  if ( v66 )
                    v67 = v66[v65];
                  else
                    v67 = cModel::getPartsPtr(pEm, v65);
                  v68 = &v37->field_15C.x;
                  v171 = &v67->unionStart_128;
                  penClothAtCkParallel(&v67->field_15C, pAt, &v37->field_15C);// HDP NaN here
                  PSVECSubtract((Vec *)((char *)v171 + 0x34), &v37->field_15C, &axb);
                  v140 = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
                  v130 = SQRTF(v140);
                  v141 = (0.5 * v130 - v37->cloth_Lp_dist_140) * v4->Stretchy_4C / v130;
                  PSVECScale(&axb, &axb, v141);
                  PSVECAdd(&v37->field_15C, &axb, &v37->field_15C);
                  PSVECSubtract((Vec *)((char *)v171 + 0x34), &axb, (Vec *)((char *)v171 + 0x34));
                  v69 = v171;
                  if ( (v4->Flag_5C & 0x100) == 0 )
                  {
                    v70 = v37->field_15C.y;
                    v71 = v135 < v70;
                    v72 = v135 == v70;
                    v73 = v135;
                    if ( !v71 && !v72 )
                    {
                      v37->field_15C.y = v135;
                      if ( v171 )
                      {
                        if ( v171[4].y == *v68 && v171[5].x == v37->field_15C.z )
                        {
                          *v68 = fRand1_1() + *v68;
                          v74 = fRand1_1();
                          v69 = v171;
                          v37->field_15C.z = v74 + v37->field_15C.z;
                          v73 = v135;
                        }
                      }
                    }
                    if ( v69[4].z < v73 )
                      v69[4].z = v73;
                  }
                  if ( (v37->flags_198 & 0x100) != 0 )
                  {
                    v75 = v37->field_18C.y;
                    *v68 = v37->field_18C.x;
                    v76 = v37->field_18C.z;
                    v37->field_15C.y = v75;
                    v37->field_15C.z = v76;
                  }
                  if ( (BYTE1(v69[9].y) & 1) != 0 )
                  {
                    v77 = (Vec *)((char *)v69 + 0x34);
                    v69[4].y = v69[8].y;
                    v78 = v69[8].z;
                    v79 = v69[9].x;
                    v77->y = v78;
                    v77->z = v79;
                  }
                }
              }
              pRight_C = v4->pRight_C;
              if ( pRight_C )
              {
                v81 = pRight_C[k];
                if ( v81 != 0xFF )
                {
                  v82 = v4->pPtbl_54;
                  if ( v82 )
                    v83 = v82[v81];
                  else
                    v83 = cModel::getPartsPtr(pEm, v81);
                  v84 = &v37->field_15C.x;
                  v172 = &v83->unionStart_128;
                  penClothAtCkParallel(&v83->field_15C, pAt, &v37->field_15C);
                  PSVECSubtract((Vec *)((char *)v172 + 0x34), &v37->field_15C, &axb);
                  v142 = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
                  v131 = SQRTF(v142);
                  v143 = (0.5 * v131 - v37->cloth_Rp_dist_144) * v4->Stretchy_4C / v131;
                  PSVECScale(&axb, &axb, v143);
                  PSVECAdd(&v37->field_15C, &axb, &v37->field_15C);
                  PSVECSubtract((Vec *)((char *)v172 + 0x34), &axb, (Vec *)((char *)v172 + 0x34));
                  v85 = v172;
                  if ( (v4->Flag_5C & 0x100) == 0 )
                  {
                    v86 = v37->field_15C.y;
                    v87 = v135 < v86;
                    v88 = v135 == v86;
                    v89 = v135;
                    if ( !v87 && !v88 )
                    {
                      v37->field_15C.y = v135;
                      if ( v172 )
                      {
                        if ( v172[4].y == *v84 && v172[5].x == v37->field_15C.z )
                        {
                          *v84 = fRand1_1() + *v84;
                          v90 = fRand1_1();
                          v85 = v172;
                          v37->field_15C.z = v90 + v37->field_15C.z;
                          v89 = v135;
                        }
                      }
                    }
                    if ( v85[4].z < v89 )
                      v85[4].z = v89;
                  }
                  if ( (v37->flags_198 & 0x100) != 0 )
                  {
                    v91 = v37->field_18C.y;
                    *v84 = v37->field_18C.x;
                    v92 = v37->field_18C.z;
                    v37->field_15C.y = v91;
                    v37->field_15C.z = v92;
                  }
                  if ( (BYTE1(v85[9].y) & 1) != 0 )
                  {
                    v172[4].y = v172[8].y;
                    v93 = v172[9].x;
                    v172[4].z = v172[8].z;
                    v172[5].x = v93;
                  }
                }
              }
            }
            v94 = v4->pParent_18[k];
            if ( v94 == 0xFF )
            {
              p_world_70 = &v37->world_70;
              if ( SLOBYTE(v4->Flag_5C) >= 0 )
              {
                v110 = penClothAtCk(&v37->field_15C, p_world_70, pAt);
                v4 = pInfo;
              }
              else
              {
                v110 = penClothAtCkBorder((int *)pAt, p_world_70, &v37->field_15C);
              }
              if ( v110 )
                LOBYTE(v37->flags_198) |= 1u;
              PSVECSubtract(&v37->world_70, &v37->field_15C, &axb);
              v146 = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
              v133 = SQRTF(v146);
              v147 = (v133 - v37->field_174.x) * 0.5 * v4->Stretchy_4C / v133;
              PSVECScale(&axb, &axb, v147);
              PSVECAdd(&v37->field_15C, &axb, &v37->field_15C);
              if ( (v4->Flag_5C & 0x100) == 0 && v135 > (double)v37->field_15C.y )
                v37->field_15C.y = v135;
              if ( (v37->flags_198 & 0x100) != 0 )
              {
                v111 = v37->field_18C.y;
                v112 = v37->field_18C.z;
                v37->field_15C.x = v37->field_18C.x;
                v37->field_15C.y = v111;
                v37->field_15C.z = v112;
              }
            }
            else
            {
              v95 = v4->pPtbl_54;
              if ( v95 )
                v96 = v95[v94];
              else
                v96 = cModel::getPartsPtr(pEm, v94);
              v97 = &v37->field_15C.x;
              v173 = &v96->unionStart_128;
              penClothAtCkParallel(&v96->field_15C, pAt, &v37->field_15C);
              PSVECSubtract((Vec *)((char *)v173 + 0x34), &v37->field_15C, &axb);
              v144 = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
              v132 = SQRTF(v144);
              v145 = (v132 - v37->field_174.x) * 0.5 * v4->Stretchy_4C / v132;
              PSVECScale(&axb, &axb, v145);
              PSVECAdd(&v37->field_15C, &axb, &v37->field_15C);
              PSVECSubtract((Vec *)((char *)v173 + 0x34), &axb, (Vec *)((char *)v173 + 0x34));
              v98 = v173;
              if ( (v4->Flag_5C & 0x100) == 0 )
              {
                v99 = v37->field_15C.y;
                v100 = v135 < v99;
                v101 = v135 == v99;
                v102 = v135;
                if ( !v100 && !v101 )
                {
                  v37->field_15C.y = v135;
                  if ( v173 )
                  {
                    if ( v173[4].y == *v97 && v173[5].x == v37->field_15C.z )
                    {
                      *v97 = fRand1_1() + *v97;
                      v103 = fRand1_1();
                      v98 = v173;
                      v37->field_15C.z = v103 + v37->field_15C.z;
                      v102 = v135;
                    }
                  }
                }
                if ( v98[4].z < v102 )
                  v98[4].z = v102;
              }
              if ( (v37->flags_198 & 0x100) != 0 )
              {
                v104 = v37->field_18C.y;
                *v97 = v37->field_18C.x;
                v105 = v37->field_18C.z;
                v37->field_15C.y = v104;
                v37->field_15C.z = v105;
              }
              if ( (BYTE1(v98[9].y) & 1) != 0 )
              {
                v106 = (Vec *)((char *)v98 + 0x34);
                v98[4].y = v98[8].y;
                v107 = v98[8].z;
                v108 = v98[9].x;
                v106->y = v107;
                v106->z = v108;
              }
            }
            ++v138;
          }
          ++v165;
        }
        while ( v165 < v4->Bundle_num_44 );
      }
    }
    v139 = v4->pCloth_4;
    v154 = 0;
    if ( v4->Num_0 )
    {
      while ( 1 )
      {
        v113 = v4->pPtbl_54;
        if ( v113 )
          v114 = v113[*v139];
        else
          v114 = cModel::getPartsPtr(pEm, *v139);
        v115 = v4->pParent_18[v154];
        v116 = 0;
        v174 = 0;
        if ( v115 != 0xFF )
        {
          v117 = v4->pPtbl_54;
          if ( v117 )
            v118 = v117[v115];
          else
            v118 = cModel::getPartsPtr(pEm, v115);
          v116 = &v118->unionStart_128;
          v114->world_70.x = v118->field_15C.x;
          v114->world_70.y = v118->field_15C.y;
          v174 = &v118->unionStart_128;
          v114->world_70.z = v118->field_15C.z;
        }
        if ( (v4->Flag_5C & 8) == 0 )
        {
          PSVECSubtract(&v114->field_15C, &v114->world_70, &axb);
          if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
            axb = v114->field_134;
          else
            PSVECNormalize(&axb, &axb);
          PSVECScale(&axb, &axb, v114->field_174.x);
          PSVECAdd(&v114->world_70, &axb, &v114->field_15C);
        }
        if ( v116 )
        {
          v119 = (Vec *)((char *)v174 + 0x34);
          v120 = SLOBYTE(v4->Flag_5C) >= 0;
          v121 = &v114->field_15C;
          if ( !v120 )
            goto LABEL_211;
        }
        else
        {
          v120 = SLOBYTE(v4->Flag_5C) >= 0;
          v119 = &v114->world_70;
          v121 = &v114->field_15C;
          if ( !v120 )
          {
LABEL_211:
            v122 = penClothAtCkBorder((int *)pAt, v119, &v114->field_15C);
            goto LABEL_216;
          }
        }
        v122 = penClothAtCk(v121, v119, pAt);
LABEL_216:
        if ( v122 )
          LOBYTE(v114->flags_198) |= 1u;
        if ( (pInfo->Flag_5C & 0x100) == 0 && v135 > (double)v114->field_15C.y )
        {
          v114->field_15C.y = v135;
          if ( v174 )
          {
            if ( v174[4].y == v121->x && v174[5].x == v114->field_15C.z )
            {
              v121->x = fRand1_1() + v121->x;
              v114->field_15C.z = fRand1_1() + v114->field_15C.z;
            }
          }
        }
        if ( (v114->flags_198 & 0x100) != 0 )
        {
          v123 = v114->field_18C.y;
          v124 = v114->field_18C.z;
          v121->x = v114->field_18C.x;
          v121->y = v123;
          v121->z = v124;
        }
        pRate_24 = pInfo->pRate_24;
        if ( pRate_24 )
          Rate_40 = pRate_24[v154];
        else
          Rate_40 = pInfo->Rate_40;
        v166 = Rate_40;
        if ( (v114->flags_198 & 1) != 0 )
          v166 = v166 * 0.300000011920929;
        PSVECSubtract(v121, &v114->field_168, &v114->field_150);
        v148 = v166 / pG->deltaTime_70;
        PSVECScale(&v114->field_150, &v114->field_150, v148);
        v127 = v114->mat_C[0];
        v149 = &v114->field_134;
        PSMTXMultVecSR(v114->mat_C, &v114->field_134, &b);
        v128 = &v114->world_70;
        PSVECSubtract(v121, v128, &src);
        if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
          src = *v149;
        else
          PSVECNormalize(&src, &src);
        v167 = PSVECDotProduct(&b, &src);
        if ( v167 >= -1.0 )
        {
          if ( v167 > 1.0 )
            v167 = 1.0;
        }
        else
        {
          v167 = -1.0;
        }
        v150 = acos(v167);
        if ( v150 > 0.0099999998 && v150 < 3.131592750549316 )
        {
          PSVECCrossProduct(&b, &src, &b);
          PSMTXRotAxisRad(m, &b, v150);
          PSMTXConcat(m, (const float (*)[4])v127, (float (*)[4])v127);
        }
        TransMatrix((float (*)[4])v127, v128);
        ++v139;
        if ( ++v154 >= pInfo->Num_0 )
          return;
        v4 = pInfo;
      }
    }
  }
}

//======================================================================
// PenClothMove4
// FO: 0x00278E20 | RVA: 0x00279A20 | VA: 0x00679A20 | address: VERIFIED
// 1.1.0 FO: 0x002790A0 | RVA: 0x00279CA0 | VA: 0x00679CA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl PenClothMove4(cEm *pEm, CLOTH_INFO *pInfo)
{
  cEm *pEm_at_58; // ecx
  CLOTH_INFO *v3; // esi
  uint8_t *ptr_PartNums_4; // edi
  uint32_t i; // ebx
  cParts **pPtbl_54; // eax
  cParts *PartsPtr; // eax
  cParts *v8; // eax
  cParts *v9; // eax
  float y; // eax
  float z; // ecx
  cParts **v12; // eax
  cParts *v13; // ebx
  Vec *v14; // edi
  double v15; // st7
  float v16; // ecx
  float v17; // edx
  float *pGravity_20; // eax
  double v19; // st6
  const Vec *v20; // ebx
  cParts **v21; // eax
  cParts *v22; // edi
  uint8_t v23; // al
  cParts **v24; // ecx
  cParts *v25; // eax
  Vec *v26; // ebx
  int v27; // edi
  uint8_t *v28; // ecx
  cParts **v29; // eax
  cParts *v30; // ebx
  uint8_t v31; // al
  Vec *p_unionStart_128; // edi
  cParts **v33; // ecx
  cParts *v34; // eax
  Vec *v35; // edi
  float *pRate_24; // eax
  double Rate_40; // st7
  float scale; // [esp+10h] [ebp-8Ch]
  CLOTH_AT_INFO *pAt; // [esp+18h] [ebp-84h]
  Vec *p_world_70; // [esp+1Ch] [ebp-80h]
  float v41; // [esp+1Ch] [ebp-80h]
  float v42; // [esp+1Ch] [ebp-80h]
  float v43; // [esp+20h] [ebp-7Ch]
  float v44; // [esp+20h] [ebp-7Ch]
  float ab; // [esp+28h] [ebp-74h]
  float a; // [esp+28h] [ebp-74h]
  float ac; // [esp+28h] [ebp-74h]
  Vec *aa; // [esp+28h] [ebp-74h]
  uint32_t j; // [esp+2Ch] [ebp-70h]
  int v50; // [esp+2Ch] [ebp-70h]
  int v51; // [esp+2Ch] [ebp-70h]
  uint8_t *pCloth_4; // [esp+30h] [ebp-6Ch]
  uint8_t *v53; // [esp+30h] [ebp-6Ch]
  uint8_t *v54; // [esp+30h] [ebp-6Ch]
  float v55; // [esp+34h] [ebp-68h]
  float v56; // [esp+34h] [ebp-68h]
  Vec dst; // [esp+38h] [ebp-64h] BYREF
  Vec src; // [esp+44h] [ebp-58h] BYREF
  Vec axb; // [esp+50h] [ebp-4Ch] BYREF
  Vec b; // [esp+5Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+68h] [ebp-34h] BYREF

  pEm_at_58 = pEm;
  v3 = pInfo;
  pAt = 0;
  if ( (pInfo->Flag_5C & 1) == 0 )
  {
    if ( pInfo->pEm_at_58 )
      pEm_at_58 = pInfo->pEm_at_58;
    pAt = penClothAtMake(pEm_at_58, pInfo->pAtset_34, pInfo->At_num_38);
  }
  ptr_PartNums_4 = pInfo->pCloth_4;
  for ( i = 0; i < pInfo->Num_0; ++ptr_PartNums_4 )
  {
    pPtbl_54 = pInfo->pPtbl_54;
    if ( pPtbl_54 )
      PartsPtr = pPtbl_54[*ptr_PartNums_4];
    else
      PartsPtr = cModel::getPartsPtr(pEm, *ptr_PartNums_4);
    ++i;
    LOBYTE(PartsPtr->flags_198) = 0;
  }
  if ( (pInfo->Flag_5C & 0x20) == 0 )
  {
    if ( (pEm->be_flag_4 & 0x100000) != 0 )
    {
      v8 = cModel::getPartsPtr(pEm, 0);
      PSVECSubtract(&v8->world_70, &v8->world_old_7C, &b);
    }
    else
    {
      v9 = cModel::getPartsPtr(pEm, 0);
      PSVECSubtract(&v9->world_70, &v9->world_old_7C, &b);
      PSVECScale(&b, &b, pInfo->Move_rate_50);
    }
    if ( (pEm->flags_3E8 & 1) != 0 )
    {
      y = pEm->emunk_field_3EC.y;
      z = pEm->emunk_field_3EC.z;
      b.x = pEm->emunk_field_3EC.x;
      b.y = y;
      b.z = z;
    }
    pCloth_4 = pInfo->pCloth_4;
    for ( j = 0; j < pInfo->Num_0; ++j )
    {
      v12 = pInfo->pPtbl_54;
      if ( v12 )
        v13 = v12[*pCloth_4];
      else
        v13 = cModel::getPartsPtr(pEm, *pCloth_4);
      v14 = &v13->field_15C;
      PSVECAdd(&v13->field_15C, &b, &v13->field_15C);
      v15 = v13->field_150.y;
      v16 = v13->field_15C.y;
      v17 = v13->field_15C.z;
      v13->field_168.x = v13->field_15C.x;
      v13->field_168.y = v16;
      v13->field_168.z = v17;
      pGravity_20 = pInfo->pGravity_20;
      if ( pGravity_20 )
        v19 = pGravity_20[j] * pG->deltaTime_70;
      else
        v19 = pInfo->Gravity_3C * pG->deltaTime_70;
      v20 = &v13->field_150;
      v20->y = v15 - v19 * (2.0 - pG->deltaTime_70);
      PSVECScale(v20, &dst, pG->deltaTime_70);
      PSVECAdd(v14, &dst, v14);
      ++pCloth_4;
    }
  }
  if ( (pInfo->Flag_5C & 0x10) == 0 )
  {
    if ( pInfo->pMax_28 )
    {
      v53 = pInfo->pCloth_4;
      v50 = 0;
      if ( pInfo->Num_0 )
      {
        do
        {
          v21 = pInfo->pPtbl_54;
          if ( v21 )
            v22 = v21[*v53];
          else
            v22 = cModel::getPartsPtr(pEm, *v53);
          v23 = pInfo->pParent_18[v50];
          if ( v23 == 0xFF )
          {
            PSMTXMultVecSR(v22->mat_C, &v22->field_134, &b);
            if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
            {
              b.z = 0.0;
              b.y = 0.0;
              b.x = 0.0;
              goto LABEL_44;
            }
          }
          else
          {
            v24 = pInfo->pPtbl_54;
            if ( v24 )
              v25 = v24[v23];
            else
              v25 = cModel::getPartsPtr(pEm, v23);
            v22->world_70.x = v25->field_15C.x;
            v22->world_70.y = v25->field_15C.y;
            v22->world_70.z = v25->field_15C.z;
            PSVECSubtract(&v25->field_15C, &v25->world_70, &b);
            if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
            {
              b = v22->field_134;
              goto LABEL_44;
            }
          }
          PSVECNormalize(&b, &b);
LABEL_44:
          v26 = &v22->field_15C;
          p_world_70 = &v22->world_70;
          PSVECSubtract(&v22->field_15C, &v22->world_70, &src);
          ab = src.y * src.y + src.x * src.x + src.z * src.z;
          scale = SQRTF(ab);
          if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
            src = v22->field_134;
          else
            PSVECNormalize(&src, &src);
          v55 = PSVECDotProduct(&b, &src);
          if ( v55 >= -1.0 )
          {
            if ( v55 > 1.0 )
              v55 = 1.0;
          }
          else
          {
            v55 = -1.0;
          }
          a = acos(v55);
          v27 = v50;
          v43 = pInfo->pMax_28[v50];
          if ( v43 < (double)a && a < 3.131592750549316 )
          {
            PSVECCrossProduct(&b, &src, &axb);
            ac = v43 * 0.800000011920929 + a * 0.2000000029802322;
            PSMTXRotAxisRad(m, &axb, ac);
            PSMTXMultVecSR(m, &b, v26);
            PSVECScale(v26, v26, scale);
            PSVECAdd(v26, p_world_70, v26);
          }
          ++v53;
          ++v50;
        }
        while ( v27 + 1 < pInfo->Num_0 );
      }
    }
  }
  v28 = pInfo->pCloth_4;
  v54 = v28;
  v51 = 0;
  if ( pInfo->Num_0 )
  {
    while ( 1 )
    {
      v29 = v3->pPtbl_54;
      if ( v29 )
        v30 = v29[*v28];
      else
        v30 = cModel::getPartsPtr(pEm, *v28);
      v31 = v3->pParent_18[v51];
      p_unionStart_128 = 0;
      if ( v31 != 0xFF )
      {
        v33 = v3->pPtbl_54;
        if ( v33 )
          v34 = v33[v31];
        else
          v34 = cModel::getPartsPtr(pEm, v31);
        p_unionStart_128 = &v34->unionStart_128;
        v30->world_70.x = v34->field_15C.x;
        v30->world_70.y = v34->field_15C.y;
        v30->world_70.z = v34->field_15C.z;
      }
      if ( (v3->Flag_5C & 8) == 0 )
      {
        PSVECSubtract(&v30->field_15C, &v30->world_70, &axb);
        if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
          axb = v30->field_134;
        else
          PSVECNormalize(&axb, &axb);
        PSVECScale(&axb, &axb, v30->field_174.x);
        PSVECAdd(&v30->world_70, &axb, &v30->field_15C);
      }
      if ( p_unionStart_128 )
        break;
      v35 = &v30->world_70;
      if ( SLOBYTE(v3->Flag_5C) >= 0 )
        goto LABEL_83;
      if ( penClothAtCkBorder((int *)pAt, v35, &v30->field_15C) )
        LOBYTE(v30->flags_198) |= 1u;
LABEL_86:
      PSMTXMultVecSR(v30->mat_C, &v30->field_134, &b);
      PSMTXInverse(v30->mat_C, m);
      aa = &v30->field_15C;
      PSMTXMultVec(m, &v30->field_15C, &axb);
      axb.x = 0.0;
      if ( axb.z > 0.0 )
        axb.z = 0.0;
      if ( 0.0 == axb.y && axb.z == 0.0 )
      {
        axb = v30->field_134;
      }
      else
      {
        PSVECNormalize(&axb, &axb);
        PSVECScale(&axb, &axb, v30->field_174.x);
      }
      PSMTXMultVec(v30->mat_C, &axb, aa);
      PSVECSubtract(aa, &v30->world_70, &src);
      if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
        src = v30->field_134;
      else
        PSVECNormalize(&src, &src);
      v56 = PSVECDotProduct(&b, &src);
      if ( v56 >= -1.0 )
      {
        if ( v56 > 1.0 )
          v56 = 1.0;
      }
      else
      {
        v56 = -1.0;
      }
      v41 = acos(v56);
      if ( v41 > 0.0099999998 && v41 < 3.131592750549316 )
      {
        PSVECCrossProduct(&b, &src, &b);
        PSMTXRotAxisRad(m, &b, v41);
        PSMTXConcat(m, v30->mat_C, v30->mat_C);
      }
      TransMatrix(v30->mat_C, &v30->world_70);
      pRate_24 = v3->pRate_24;
      if ( pRate_24 )
        Rate_40 = pRate_24[v51];
      else
        Rate_40 = v3->Rate_40;
      v44 = Rate_40;
      if ( (v30->flags_198 & 1) != 0 )
        v44 = v44 * 0.300000011920929;
      PSVECSubtract(aa, &v30->field_168, &v30->field_150);
      v42 = v44 / pG->deltaTime_70;
      PSVECScale(&v30->field_150, &v30->field_150, v42);
      ++v54;
      if ( ++v51 >= v3->Num_0 )
        return;
      v28 = v54;
    }
    v35 = (Vec *)((char *)p_unionStart_128 + 0x34);
    if ( SLOBYTE(v3->Flag_5C) < 0 )
    {
      if ( penClothAtCkBorder((int *)pAt, v35, &v30->field_15C) )
        LOBYTE(v30->flags_198) |= 1u;
      goto LABEL_86;
    }
LABEL_83:
    if ( penClothAtCk(&v30->field_15C, v35, pAt) )
      LOBYTE(v30->flags_198) |= 1u;
    v3 = pInfo;
    goto LABEL_86;
  }
}

//======================================================================
// dynInit_flt_8666D4_plusPi_6FDE80
// FO: 0x006FD280 | RVA: 0x006FDE80 | VA: 0x00AFDE80 | address: VERIFIED
// 1.1.0 FO: 0x006FE5D0 | RVA: 0x006FF1D0 | VA: 0x00AFF1D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8666D4_plusPi_6FDE80()
{
  flt_8666D4 = flt_807B08 + 3.141592741012573;
}
// 807B08: using guessed type float flt_807B08;
// 8666D4: using guessed type float flt_8666D4;

