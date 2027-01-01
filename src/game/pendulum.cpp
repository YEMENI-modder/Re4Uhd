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
void PenClothSet(cEm *pEm, CLOTH_INFO *pInfo, float min_len)
{
  cEm *em;
  CLOTH_INFO *clothInfo;
  uint32_t v5;
  uint8_t pCloth;
  cParts *PartsPtr;
  uint8_t pChild;
  Vec *p_unionStart;
  uint8_t pParent;
  cParts *part;
  cParts *part2;
  const Vec *p_world;
  Vec *p_world2;
  double v15;
  uint32_t v16;
  uint8_t pCloth2;
  cParts *part3;
  uint8_t *pLeft;
  uint8_t idx2;
  cParts *part4;
  uint8_t *pRight;
  uint8_t idx3;
  cParts *part5;
  uint8_t *pUpLeft;
  uint8_t idx4;
  cParts *part6;
  uint8_t *pUpRight;
  uint8_t idx5;
  cParts *part7;
  uint32_t v31;
  uint32_t i;
  Vec b;

  em = pEm;
  clothInfo = pInfo;
  if ( !pInfo->Num_0 )
    return;
  v5 = 0;
  v31 = 0;
  do
  {
    pCloth = clothInfo->pCloth_4[v5];
    if ( pCloth == 0xFF )
      goto LABEL_16;
    PartsPtr = cModel::getPartsPtr(em, pCloth);
    PartsPtr->flags_1C0 |= 0x6000000u;
    pChild = pInfo->pChild_1C[v31];
    p_unionStart = &PartsPtr->unionStart_128;
    if ( pChild == 0xFF )
    {
      pParent = pInfo->pParent_18[v31];
      if ( pParent == 0xFF )
      {
        PartsPtr->field_174.x = min_len;
        p_unionStart->x = 0.0;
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
      part = cModel::getPartsPtr(em, pParent);
      PartsPtr->field_174.x = part->field_174.x;
      p_unionStart->x = part->unionStart_128.x;
      PartsPtr->unionStart_128.y = part->unionStart_128.y;
      PartsPtr->unionStart_128.z = part->unionStart_128.z;
      PartsPtr->field_134 = part->field_134;
      PartsPtr->field_15C.x = PartsPtr->world_70.x;
      PartsPtr->field_15C.y = PartsPtr->world_70.y;
      PartsPtr->field_15C.z = PartsPtr->world_70.z;
      PSMTXMultVecSR(pEm->mat_C, &PartsPtr->unionStart_128, &b);
      PSVECAdd(&PartsPtr->field_15C, &b, &PartsPtr->field_15C);
LABEL_13:
      em = pEm;
      goto LABEL_14;
    }
    part2 = cModel::getPartsPtr(em, pChild);
    p_world = &part2->world_70;
    PartsPtr->field_15C.x = part2->world_70.x;
    PartsPtr->field_15C.y = part2->world_70.y;
    p_world2 = &PartsPtr->world_70;
    p_unionStart[5].x = part2->world_70.z;
    p_unionStart[6].y = GetDistance3(p_world2, &part2->world_70);
    PSVECSubtract(p_world, p_world2, p_unionStart);
    v15 = 0.0;
    if ( 0.0 != p_unionStart->x || 0.0 != p_unionStart->y || 0.0 != p_unionStart->z )
    {
      PSVECNormalize(p_unionStart, p_unionStart + 1);
      goto LABEL_13;
    }
    em = pEm;
    p_unionStart[1].z = 0.0;
    p_unionStart[1].y = 0.0;
    p_unionStart[1].x = 0.0;
LABEL_15:
    clothInfo = pInfo;
    p_unionStart[3].y = v15;
    v5 = v31;
    p_unionStart[3].z = v15;
    p_unionStart[4].x = v15;
LABEL_16:
    v31 = ++v5;
  }
  while ( v5 < clothInfo->Num_0 );
  v16 = 0;
  for ( i = 0; v16 < clothInfo->Num_0; i = v16 )
  {
    pCloth2 = clothInfo->pCloth_4[v16];
    if ( pCloth2 != 0xFF )
    {
      part3 = cModel::getPartsPtr(em, pCloth2);
      pLeft = clothInfo->pLeft_8;
      if ( pLeft )
      {
        idx2 = pLeft[i];
        if ( idx2 != 0xFF )
        {
          part4 = cModel::getPartsPtr(em, idx2);
          part3->cloth_Lp_dist_140 = GetDistance3(&part3->field_15C, &part4->field_15C) * 0.5;
        }
      }
      pRight = clothInfo->pRight_C;
      if ( pRight )
      {
        idx3 = pRight[i];
        if ( idx3 != 0xFF )
        {
          part5 = cModel::getPartsPtr(em, idx3);
          part3->cloth_Rp_dist_144 = GetDistance3(&part3->field_15C, &part5->field_15C) * 0.5;
        }
      }
      pUpLeft = clothInfo->pUpLeft_10;
      if ( pUpLeft )
      {
        idx4 = pUpLeft[i];
        if ( idx4 != 0xFF )
        {
          part6 = cModel::getPartsPtr(em, idx4);
          part3->cloth_ULp_dist_148 = GetDistance3(&part3->field_15C, &part6->field_15C) * 0.5;
        }
      }
      pUpRight = clothInfo->pUpRight_14;
      if ( pUpRight )
      {
        idx5 = pUpRight[i];
        if ( idx5 != 0xFF )
        {
          part7 = cModel::getPartsPtr(em, idx5);
          part3->cloth_unk_dist_14C = GetDistance3(&part3->field_15C, &part7->field_15C) * 0.5;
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
void PenClothFixSet(cEm *pEm, CLOTH_INFO *pInfo, uint32_t no, Vec *pPos)
{
  uint8_t pCloth;
  cParts *PartsPtr;
  float z;

  pCloth = pInfo->pCloth_4[no];
  if ( pCloth != 0xFF )
  {
    PartsPtr = cModel::getPartsPtr(pEm, pCloth);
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
void PenClothFixClear(cEm *pEm, CLOTH_INFO *pInfo, uint32_t no)
{
  uint8_t pCloth;
  cParts *PartsPtr;

  pCloth = pInfo->pCloth_4[no];
  if ( pCloth != 0xFF )
  {
    PartsPtr = cModel::getPartsPtr(pEm, pCloth);
    BYTE1(PartsPtr->flags_198) &= ~1u;
  }
}

//======================================================================
// penClothAtMake
// FO: 0x002726B0 | RVA: 0x002732B0 | VA: 0x006732B0 | address: VERIFIED
// 1.1.0 FO: 0x00272930 | RVA: 0x00273530 | VA: 0x00673530 | code: same
// called by: PenClothMove, PenClothMove2, PenClothMove3, PenClothMove4
// call: CLOTH_AT_INFO *__usercall penClothAtMake@<eax>(cEm *pEm, CLOTH_AT_SET *pSet@<ecx>, uint32_t num)
//======================================================================
CLOTH_AT_INFO *penClothAtMake(cEm *pEm, CLOTH_AT_SET *pSet, uint32_t num)
{
  CLOTH_AT_INFO *clothAtInfo;
  CLOTH_AT_DATA *p_data;
  Vec *p_Pos;
  uint8_t *p_P2;
  double v9;
  double x;
  double z;
  double v12;
  cParts *PartsPtr;
  float per;
  CLOTH_AT_INFO *clothAtInfo2;
  uint32_t num2;
  int idx;
  cParts *idxa;
  Vec pos3;
  Vec vec2;
  Vec dst;
  Vec a;
  Vec b;
  Vec axb;

  if ( !pSet )
    return 0;
  if ( !num || !pEm )
    return 0;
  clothAtInfo = (CLOTH_AT_INFO *)LCGetBase();
  p_data = &clothAtInfo->data_8;
  clothAtInfo2 = clothAtInfo;
  clothAtInfo->Num_0 = num;
  clothAtInfo->pData_4 = &clothAtInfo->data_8;
  p_Pos = &clothAtInfo->data_8.Pos_64;
  p_P2 = &pSet->P2_3;
  num2 = num;
  do
  {
    per = *(float *)(p_P2 + 1);
    idx = *p_P2;
    PartsPtr = cModel::getPartsPtr(pEm, p_P2[-1]);
    idxa = cModel::getPartsPtr(pEm, idx);
    PSMTXMultVec(PartsPtr->mat_C, (const Vec *)(p_P2 + 9), &dst);
    PSMTXMultVec(idxa->mat_C, (const Vec *)(p_P2 + 0x15), &vec2);
    if ( *(uint16_t *)(p_P2 - 3) == 1 )
    {
      p_data->Type_0 = 1;
      p_Pos[2].x = *(float *)(p_P2 + 5);
      *p_Pos = dst;
      p_Pos[1] = vec2;
      p_Pos[2].y = GetDistance3(&dst, &vec2);
      PSVECSubtract(&vec2, &dst, &a);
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
      p_Pos[-8].x = axb.x;
      p_Pos[-7].y = axb.y;
      p_Pos[-6].z = axb.z;
      p_Pos[-8].y = a.x;
      p_Pos[-7].z = a.y;
      p_Pos[-5].x = a.z;
      p_Pos[-8].z = b.x;
      p_Pos[-6].x = b.y;
      p_Pos[-5].y = b.z;
      TransMatrix((float (*)[4])&p_Pos[-8], &dst);
      PSMTXInverse((const float (*)[4])&p_Pos[-8], (float (*)[4])&p_Pos[-4]);
    }
    else
    {
      p_data->Type_0 = 0;
      PosToPos(&vec2, &dst, &pos3, per);
      *p_Pos = pos3;
      p_Pos[2].x = *(float *)(p_P2 + 5);
    }
    p_P2 += 0x24;
    ++p_data;
    p_Pos += 0xB;
    --num2;
  }
  while ( num2 );
  return clothAtInfo2;
}
// 27358F: conditional instruction was optimized away because %num.4!=0

//======================================================================
// penClothAtCk
// FO: 0x00272AA0 | RVA: 0x002736A0 | VA: 0x006736A0 | address: VERIFIED
// 1.1.0 FO: 0x00272D20 | RVA: 0x00273920 | VA: 0x00673920 | code: same
// called by: PenClothMove, PenClothMove2, PenClothMove3, PenClothMove4
// call: uint32_t __usercall penClothAtCk@<eax>(Vec *pPos@<esi>, Vec *pPos_oya@<edi>, CLOTH_AT_INFO *pAt)
//======================================================================
uint32_t penClothAtCk(Vec *pPos, Vec *pPos_oya, CLOTH_AT_INFO *pAt)
{
  Vec *vec2;
  uint32_t v5;
  float scale;
  Vec *a;
  uint32_t v8;
  float x;
  float v10;
  float v11;
  float src2;
  float sqrtfRet;
  float acosRet;
  Vec a_b;
  Vec axb;
  Vec b;
  float m[3][4];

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
      vec2 = a;
      v11 = b.y * b.y + b.x * b.x + b.z * b.z;
      if ( v11 < a[2].x * a[2].x )
      {
        x = a[2].x;
        PSVECSubtract(a, pPos_oya, &b);
        src2 = b.y * b.y + b.x * b.x + b.z * b.z;
        sqrtfRet = SQRTF(src2);
        if ( 0.0 == sqrtfRet )
        {
          *pPos = *pPos_oya;
        }
        else
        {
          v10 = (x * x - scale * scale - sqrtfRet * sqrtfRet) / (sqrtfRet * (scale * -2.0));
          if ( v10 >= -1.0 )
          {
            if ( v10 > 1.0 )
              v10 = 1.0;
          }
          else
          {
            v10 = -1.0;
          }
          acosRet = acos(v10);
          PSVECSubtract(pPos, pPos_oya, &a_b);
          PSVECCrossProduct(&b, &a_b, &axb);
          if ( 0.0 == axb.x && 0.0 == axb.y && axb.z == 0.0 )
            axb.y = 1.0;
          PSMTXRotAxisRad(m, &axb, acosRet);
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
        vec2 = a;
        v8 = 1;
      }
      a = vec2 + 0xB;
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
// call: int __usercall penClothAtCkBorder@<eax>(int *a1@<ecx>, const Vec *a2@<edi>, Vec *a3)
//======================================================================
int penClothAtCkBorder(int *a1, const Vec *vec2, Vec *vec3)
{
  int v5;
  int v6;
  CLOTH_AT_DATA *clothAt;
  double v8;
  double z;
  double v10;
  double v11;
  double v12;
  double v13;
  float v14;
  float v15;
  float v16;
  int v17;
  float v18;
  float src2;
  float sqrtfRet;
  float src3;
  float src4;
  float sqrtfRet2;
  float v24;
  float rad;
  float sqrtfRet3;
  float rad2;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float R;
  float v35;
  float v36;
  Vec b;
  Vec axb;
  Vec a_b;
  Vec src;
  Vec a;
  float m[3][4];

  if ( !a1 )
    return 0;
  PSVECSubtract(vec3, vec2, &a_b);
  src2 = a_b.y * a_b.y + a_b.x * a_b.x + a_b.z * a_b.z;
  if ( 0.0 == src2 )
    return 0;
  sqrtfRet = SQRTF(src2);
  v5 = *a1;
  v6 = 0;
  clothAt = (CLOTH_AT_DATA *)(a1[1] - 0x84);
  if ( *a1 )
  {
    v8 = 0.0;
    do
    {
      --v5;
      ++clothAt;
      v17 = v5;
      if ( !clothAt->Type_0 )
      {
        a.x = vec3->x - clothAt->Pos_64.x;
        a.y = vec3->y - clothAt->Pos_64.y;
        a.z = vec3->z - clothAt->Pos_64.z;
        a_b.x = vec3->x - vec2->x;
        a_b.y = vec3->y - vec2->y;
        a_b.z = vec3->z - vec2->z;
        src.x = clothAt->Pos_64.x - vec2->x;
        src.y = clothAt->Pos_64.y - vec2->y;
        src.z = clothAt->Pos_64.z - vec2->z;
        z = src.z;
        if ( v8 == src.x && v8 == src.y && v8 == z )
          src.y = 1.0;
        src3 = src.x * src.x + src.y * src.y + z * z;
        v10 = src3;
        if ( src3 >= clothAt->R_7C * clothAt->R_7C )
        {
          v29 = a.y * a.y + a.x * a.x + a.z * a.z;
          if ( v29 <= clothAt->R_7C * clothAt->R_7C )
            goto LABEL_17;
          v30 = clothAt->R_7C + sqrtfRet;
          if ( v30 * v30 >= v10 )
          {
            a.x = clothAt->Pos_64.x - vec2->x;
            a.y = clothAt->Pos_64.y - vec2->y;
            a.z = clothAt->Pos_64.z - vec2->z;
            v31 = a.z * a_b.z + a.x * a_b.x + a.y * a_b.y;
            v18 = 1.0 / src2;
            v32 = v31 * v18;
            v11 = v32;
            if ( v32 >= v8 && v11 <= 1.0 )
            {
              a.x = a_b.x * v11 + vec2->x - clothAt->Pos_64.x;
              a.y = a_b.y * v11 + vec2->y - clothAt->Pos_64.y;
              a.z = v11 * a_b.z + vec2->z - clothAt->Pos_64.z;
              v33 = a.y * a.y + a.x * a.x + a.z * a.z;
              if ( v33 <= clothAt->R_7C * clothAt->R_7C )
              {
LABEL_17:
                R = v10 - clothAt->R_7C * clothAt->R_7C;
                if ( src2 >= (double)R )
                {
                  sqrtfRet3 = SQRTF(src3);
                  v36 = clothAt->R_7C / sqrtfRet3;
                  rad2 = asinf(v36) + 0.00009999999747378752;
                  PSVECCrossProduct(&src, &a_b, &axb);
                  PSMTXRotAxisRad(m, &axb, rad2);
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
                  a.x = a.x * sqrtfRet;
                  a.y = a.y * sqrtfRet;
                  a.z = sqrtfRet * a.z;
                  PSMTXMultVecSR(m, &a, &a);
                  v14 = vec2->x + a.x;
                  v15 = vec2->y + a.y;
                  v12 = vec2->z;
                  vec3->x = v14;
                  v13 = v12 + a.z;
                  vec3->y = v15;
                  v5 = v17;
                  v16 = v13;
                  v8 = 0.0;
                  vec3->z = v16;
                  v6 = 1;
                }
                else
                {
                  a.x = clothAt->Pos_64.x - vec2->x;
                  a.y = clothAt->Pos_64.y - vec2->y;
                  a.z = clothAt->Pos_64.z - vec2->z;
                  v35 = clothAt->R_7C + 0.00009999999747378752;
                  src4 = a.y * a.y + a.x * a.x + a.z * a.z;
                  sqrtfRet2 = SQRTF(src4);
                  v24 = (v35 * v35 - sqrtfRet * sqrtfRet - sqrtfRet2 * sqrtfRet2) / (sqrtfRet2 * (sqrtfRet * -2.0));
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
                    vec3->x = a.x + clothAt->Pos_64.x;
                    vec3->y = clothAt->Pos_64.y + a.y;
                    vec3->z = a.z + clothAt->Pos_64.z;
                  }
                  else
                  {
                    b.x = vec3->x - vec2->x;
                    b.y = vec3->y - vec2->y;
                    b.z = vec3->z - vec2->z;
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
                    a.x = a.x * sqrtfRet;
                    a.y = a.y * sqrtfRet;
                    a.z = sqrtfRet * a.z;
                    PSMTXMultVec(m, &a, &a);
                    v5 = v17;
                    v6 = 1;
                    vec3->x = vec2->x + a.x;
                    vec3->y = vec2->y + a.y;
                    vec3->z = vec2->z + a.z;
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
// call: __fastcall
//======================================================================
void penClothAtCkParallel(Vec *vec2, CLOTH_AT_INFO *clothAtInfo, Vec *vec3)
{
  float y;
  float z;
  float x;
  float v7;
  float v8;
  bool flag;
  double v10;
  uint32_t Num;
  CLOTH_AT_DATA *clothAt;
  double v13;
  double v14;
  double v15;
  double v16;
  double v17;
  double v18;
  double v19;
  double v20;
  double v21;
  bool flag2;
  bool flag3;
  double v24;
  double v25;
  double v26;
  double v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float src2;
  float v35;
  Vec vec4;
  float src3;
  double R;
  double R_7C;
  float v40;
  float v41;
  float v42;
  float R2;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;
  float v57;
  float v58;
  float src4;
  float v60;
  Vec unit;
  Vec vec5;
  Vec vec6;
  Vec dst;
  Vec src;
  Vec a;
  Vec vec7;
  Vec vec8;
  Vec b;

  if ( clothAtInfo )
  {
    b.x = vec2->x;
    y = vec2->y;
    z = vec2->z;
    b.y = y;
    x = vec3->x;
    b.z = z;
    v7 = vec3->y;
    a.x = x;
    v8 = vec3->z;
    a.y = v7;
    a.z = v8;
    PSVECSubtract(&a, &b, &src);
    src.x = a.x - b.x;
    src.y = a.y - b.y;
    src.z = a.z - b.z;
    if ( 0.0 == src.x && 0.0 == src.y && src.z == 0.0 )
      src.y = 1.0;
    PSVECNormalize(&src, &unit);
    src3 = src.y * src.y + src.x * src.x + src.z * src.z;
    flag = 0.0 == SQRTF(src3);
    v10 = 0.0;
    if ( !flag )
    {
      Num = clothAtInfo->Num_0;
      clothAt = clothAtInfo->pData_4 + 0xFFFFFFFF;
      while ( Num )
      {
        ++clothAt;
        --Num;
        if ( clothAt->Type_0 )
        {
          PSMTXMultVec(clothAt->im_34, &b, &dst);
          PSMTXMultVec(clothAt->im_34, &a, &vec6);
          vec4.x = vec6.x - dst.x;
          vec4.y = vec6.y - dst.y;
          vec4.z = vec6.z - dst.z;
          vec5 = vec4;
          v58 = vec4.z * vec4.z + vec4.x * vec4.x;
          v50 = -dst.x * vec4.x;
          v40 = v50 + -dst.z * vec4.z;
          v51 = dst.x * dst.x + dst.z * dst.z;
          v27 = v40;
          if ( v51 > clothAt->R_7C * clothAt->R_7C
            && (v41 = vec6.x * vec6.x + vec6.z * vec6.z, v41 > clothAt->R_7C * clothAt->R_7C)
            && (v27 < 0.0 || v58 <= v27) )
          {
            v10 = 0.0;
          }
          else
          {
            v42 = v27 / v58;
            PSVECNormalize(&vec5, &vec5);
            vec7.x = vec5.x * v42 + dst.x;
            vec7.y = vec5.y * v42 + dst.y;
            vec7.z = v42 * vec5.z + dst.z;
            v10 = 0.0;
            if ( vec7.y >= 0.0 && clothAt->Len_80 >= (double)vec7.y )
            {
              vec7.y = 0.0;
              src4 = vec7.z * vec7.z + vec7.x * vec7.x;
              if ( src4 < clothAt->R_7C * clothAt->R_7C )
              {
                R_7C = clothAt->R_7C;
                v60 = R_7C - SQRTF(src4);
                v10 = 0.0;
                if ( 0.0 != vec7.x || 0.0 != vec7.y || 0.0 != vec7.z )
                {
                  PSVECNormalize(&vec7, &vec7);
                  vec7.x = v60 * vec7.x;
                  vec7.y = v60 * vec7.y;
                  vec7.z = v60 * vec7.z;
                  dst.x = vec7.x + dst.x;
                  dst.y = vec7.y + dst.y;
                  dst.z = vec7.z + dst.z;
                  vec6.x = vec7.x + vec6.x;
                  vec6.y = vec7.y + vec6.y;
                  vec6.z = vec7.z + vec6.z;
                  PSMTXMultVec(clothAt->m_4, &dst, &b);
                  PSMTXMultVec(clothAt->m_4, &vec6, &a);
                  v10 = 0.0;
                }
              }
            }
          }
          continue;
        }
        R2 = clothAt->R_7C * clothAt->R_7C;
        v52 = (clothAt->Pos_64.x - b.x) * src.x;
        v53 = (clothAt->Pos_64.y - b.y) * src.y + v52;
        v54 = (clothAt->Pos_64.z - b.z) * src.z + v53;
        v13 = v54;
        v35 = 1.0 / src3;
        v55 = v54 * v35;
        vec8.x = b.x + unit.x * v55 - clothAt->Pos_64.x;// nan here
        vec8.y = unit.y * v55 + b.y - clothAt->Pos_64.y;
        v14 = v13;
        vec8.z = v55 * unit.z + b.z - clothAt->Pos_64.z;
        v56 = vec8.y * vec8.y + vec8.x * vec8.x + vec8.z * vec8.z;
        v15 = R2;
        if ( R2 > (double)v56 )
        {
          v16 = clothAt->Pos_64.x - b.x;
          v17 = clothAt->Pos_64.z - b.z;
          v44 = v16 * v16;
          v18 = v15;
          v45 = (clothAt->Pos_64.y - b.y) * (clothAt->Pos_64.y - b.y) + v44;
          v46 = v17 * v17 + v45;
          if ( v46 <= v15 )
          {
            v24 = v56;
LABEL_16:
            v26 = v24;
LABEL_17:
            R = clothAt->R_7C;
            src2 = v26;
            v57 = R - SQRTF(src2);
            if ( 0.0 == vec8.x && 0.0 == vec8.y && vec8.z == 0.0 )
              vec8.y = 1.0;
            PSVECNormalize(&vec8, &vec8);
            vec8.x = v57 * vec8.x;
            vec8.y = v57 * vec8.y;
            vec8.z = v57 * vec8.z;
            b.x = vec8.x + b.x;                  // nan here
            b.y = vec8.y + b.y;
            b.z = vec8.z + b.z;
            a.x = vec8.x + a.x;
            a.y = vec8.y + a.y;
            a.z = vec8.z + a.z;
            v10 = 0.0;
            continue;
          }
          v19 = clothAt->Pos_64.y - a.y;
          v20 = clothAt->Pos_64.x - a.x;
          v21 = clothAt->Pos_64.z - a.z;
          v47 = v20 * v20;
          v48 = v19 * v19 + v47;
          v49 = v21 * v21 + v48;
          flag2 = v49 < v18;
          flag3 = v49 == v18;
          v24 = v56;
          if ( flag2 || flag3 )
            goto LABEL_16;
          v25 = v14;
          v26 = v56;
          if ( v25 >= v10 && src3 > v25 )
            goto LABEL_17;
        }
      }
      v28 = b.y;
      vec2->x = b.x;
      v29 = b.z;
      vec2->y = v28;
      v30 = a.x;
      vec2->z = v29;
      v31 = a.y;
      vec3->x = v30;
      v32 = a.z;
      vec3->y = v31;
      vec3->z = v32;
    }
  }
}

//======================================================================
// PenClothReset
// FO: 0x00273D60 | RVA: 0x00274960 | VA: 0x00674960 | address: VERIFIED
// 1.1.0 FO: 0x00273FE0 | RVA: 0x00274BE0 | VA: 0x00674BE0 | code: same
// called by: PenClothMove, PenClothMove2, PenClothMove3
//======================================================================
void PenClothReset(cEm *pEm, CLOTH_INFO *pInfo)
{
  CLOTH_INFO *clothInfo;
  uint8_t *pCloth;
  cParts **pPtbl;
  cParts *part;
  float x;
  float y;
  float z;
  cParts *PartsPtr;
  float world_y;
  float world_z;
  float world_z2;
  float *m;
  int v14;
  uint8_t *pCloth2;

  clothInfo = pInfo;
  pCloth = pInfo->pCloth_4;
  pCloth2 = pCloth;
  v14 = 0;
  if ( pInfo->Num_0 )
  {
    while ( 1 )
    {
      pPtbl = clothInfo->pPtbl_54;
      part = pPtbl ? pPtbl[*pCloth] : cModel::getPartsPtr(pEm, *pCloth);
      m = (float *)part->pParent_6C;
      RotMatrix(part->l_mat_3C, &part->ang_A0);
      TransMatrix(part->l_mat_3C, &part->pos_94);
      ScaleMatrix(part->l_mat_3C, &part->scale_AC);
      m += 3;
      PSMTXConcat((const float (*)[4])m, part->l_mat_3C, part->mat_C);
      PSMTXMultVec((const float (*)[4])m, &part->pos_94, &part->world_70);
      PSMTXMultVec(part->mat_C, &part->unionStart_128, &part->field_15C);
      x = part->field_15C.x;
      part->field_150.x = 0.0;
      y = part->field_15C.y;
      part->field_150.y = 0.0;
      z = part->field_15C.z;
      part->field_150.z = 0.0;
      ++pCloth2;
      part->field_168.x = x;
      part->field_168.y = y;
      part->field_168.z = z;
      if ( ++v14 >= pInfo->Num_0 )
        break;
      pCloth = pCloth2;
      clothInfo = pInfo;
    }
  }
  PartsPtr = cModel::getPartsPtr(pEm, 0);
  world_y = PartsPtr->world_70.y;
  PartsPtr->world_old_7C.x = PartsPtr->world_70.x;
  world_z = PartsPtr->world_70.z;
  PartsPtr->world_old_7C.y = world_y;
  PartsPtr->world_old2_88.x = PartsPtr->world_70.x;
  world_z2 = PartsPtr->world_70.z;
  PartsPtr->world_old_7C.z = world_z;
  PartsPtr->world_old2_88.y = PartsPtr->world_70.y;
  PartsPtr->world_old2_88.z = world_z2;
}

//======================================================================
// PenWindSet
// FO: 0x00273EE0 | RVA: 0x00274AE0 | VA: 0x00674AE0 | address: VERIFIED
// 1.1.0 FO: 0x00274160 | RVA: 0x00274D60 | VA: 0x00674D60 | code: same
// called by: cPenWind::set
//======================================================================
void PenWindSet(float dir, float power, float freqency)
{
  float scale;
  Vec ang;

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

//======================================================================
// PenClothMove
// FO: 0x00273FA0 | RVA: 0x00274BA0 | VA: 0x00674BA0 | address: VERIFIED
// 1.1.0 FO: 0x00274220 | RVA: 0x00274E20 | VA: 0x00674E20 | code: same
// called by: ArmertestHairMoveGirl, Em1fClothMove, Em37CoatMove, Em37HairMove, PlClothMoveAda, PlClothMoveAda2, PlClothMoveAda2_unused, PlClothMoveAda3 (+15 more)
//======================================================================
void PenClothMove(cModel *pEm, CLOTH_INFO *pInfo, bool a3)
{
  CLOTH_INFO *clothInfo;
  cEm *pEm_at;
  cParts *PartsPtr;
  uint8_t *pCloth;
  uint32_t i;
  cParts **pPtbl;
  cParts *part;
  cParts *part2;
  float v11;
  float v12;
  cParts **pPtbl2;
  cParts *part3;
  float *p_x;
  double y;
  float v17;
  float z;
  float *pGravity;
  double deltaTime;
  double v21;
  float *pWindSin;
  float *pWindSin2;
  uint8_t pParent;
  cParts **pPtbl3;
  cParts *part4;
  float v27;
  float v28;
  uint8_t *v29;
  uint32_t v30;
  cParts **pPtbl4;
  cParts *part5;
  uint8_t pParent2;
  cParts **pPtbl5;
  cParts *part6;
  cParts **pPtbl6;
  cParts *part7;
  uint8_t *pLeft;
  uint8_t idx2;
  cParts **pPtbl7;
  cParts *part8;
  uint8_t *pRight;
  uint8_t idx3;
  cParts **pPtbl8;
  cParts *part9;
  uint8_t *pUpLeft;
  uint8_t idx4;
  cParts **pPtbl9;
  cParts *part10;
  uint8_t *pUpRight;
  uint8_t idx5;
  cParts **pPtbl10;
  cParts *part11;
  uint8_t pParent3;
  cParts **pPtbl11;
  cParts *part12;
  uint32_t v57;
  uint8_t pParent4;
  cParts **pPtbl12;
  cParts *part13;
  float v61;
  float v62;
  float v63;
  Vec *p_world;
  uint32_t v65;
  uint8_t pParent5;
  cParts **pPtbl13;
  cParts *part14;
  float v69;
  float v70;
  cParts **pPtbl14;
  cParts *part15;
  uint8_t pParent6;
  Vec *p_unionStart;
  cParts **pPtbl15;
  cParts *part16;
  Vec *pPos_oya;
  bool flag;
  Vec *pPos3;
  uint32_t v80;
  float v81;
  float v82;
  float *pRate;
  double Rate;
  float *mat;
  Vec *p_world2;
  float v87;
  CLOTH_AT_INFO *pAt;
  float sqrtfRet;
  float sqrtfRet2;
  float sqrtfRet3;
  float sqrtfRet4;
  float sqrtfRet5;
  float sqrtfRet6;
  float sqrtfRet7;
  uint8_t *pCloth2;
  uint8_t *v97;
  uint8_t *pCloth3;
  uint8_t *pCloth4;
  float WindSin;
  float limitAngleRet;
  float sinRet;
  float scale;
  float src2;
  float sinRet2;
  float sinRet3;
  float src3;
  float acosRet;
  float rad;
  uint32_t v110;
  uint32_t j;
  uint32_t v112;
  uint32_t k;
  int v114;
  float a;
  float ac;
  float aa;
  float ad;
  Vec *ae;
  Vec *af;
  Vec *ag;
  Vec *ah;
  Vec *ab;
  float src4;
  float scale2;
  float src5;
  float scale3;
  float src6;
  float scale4;
  float src7;
  float scale5;
  float src8;
  float scale6;
  float src9;
  float scale7;
  float scale8;
  Vec *vec2;
  float acosRet2;
  float sqrtfRet8;
  float scale9;
  float pSVECDotProductRet;
  float pMax;
  cParts *part17;
  Vec *p_unionStart2;
  float v145;
  float pSVECDotProductRet2;
  Vec b;
  Vec world;
  Vec dst;
  Vec unit;
  Vec a_b;
  Vec src;
  float m[3][4];

  clothInfo = pInfo;
  pEm_at = (cEm *)pEm;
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
        pEm_at = pInfo->pEm_at_58;
      pAt = penClothAtMake(pEm_at, pInfo->pAtset_34, pInfo->At_num_38);
    }
    if ( (pInfo->Flag_5C & 0x40) == 0 )
    {
      WindSin = fRand0_1() * GlobalWindAdd * pG->deltaTime_70 + pInfo->WindSin_48;
      pInfo->WindSin_48 = WindSin;
      limitAngleRet = LIMIT_ANGLE(WindSin);
      pInfo->WindSin_48 = limitAngleRet;
      sinRet = sin(limitAngleRet);
      scale = sinRet + 1.0;
      PSVECScale(&GlobalWind, &dst, scale);
    }
    pCloth = pInfo->pCloth_4;
    for ( i = 0; i < pInfo->Num_0; ++pCloth )
    {
      pPtbl = pInfo->pPtbl_54;
      if ( pPtbl )
        part = pPtbl[*pCloth];
      else
        part = cModel::getPartsPtr(pEm, *pCloth);
      ++i;
      LOBYTE(part->flags_198) = 0;
    }
    if ( (pInfo->Flag_5C & 0x20) == 0 )
    {
      part2 = cModel::getPartsPtr(pEm, 0);
      world = part2->world_70;
      PSVECSubtract(&part2->world_70, &part2->world_old_7C, &a_b);
      src2 = a_b.z * a_b.z + a_b.x * a_b.x;
      sqrtfRet8 = SQRTF(src2);
      if ( sqrtfRet8 > 100.0 )
        sqrtfRet8 = 100.0;
      scale9 = sqrtfRet8 * 0.04999999701976776;
      if ( (pEm->be_flag_4 & 0x100000) != 0 )
        scale9 = 0.0;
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
      pCloth2 = pInfo->pCloth_4;
      for ( j = 0; j < pInfo->Num_0; ++j )
      {
        pPtbl2 = pInfo->pPtbl_54;
        if ( pPtbl2 )
          part3 = pPtbl2[*pCloth2];
        else
          part3 = cModel::getPartsPtr(pEm, *pCloth2);
        p_x = &part3->field_15C.x;
        PSVECAdd(&part3->field_15C, &a_b, &part3->field_15C);
        y = part3->field_150.y;
        v17 = part3->field_15C.y;
        z = part3->field_15C.z;
        part3->field_168.x = part3->field_15C.x;
        part3->field_168.y = v17;
        part3->field_168.z = z;
        pGravity = pInfo->pGravity_20;
        if ( pGravity )
          deltaTime = pGravity[j] * pG->deltaTime_70;
        else
          deltaTime = pInfo->Gravity_3C * pG->deltaTime_70;
        part3->field_150.y = y - deltaTime * (2.0 - pG->deltaTime_70);
        PSVECScale(&part3->field_150, &b, pG->deltaTime_70);
        PSVECAdd(&part3->field_15C, &b, &part3->field_15C);
        if ( (pInfo->Flag_5C & 0x200) != 0 && pInfo->pWindRate_30 )
        {
          PSVECSubtract(&part3->field_15C, &world, &src);
          v21 = 0.0;
          src.y = 0.0;
          if ( 0.0 == src.x || 0.0 == src.z )
            goto LABEL_43;
          PSVECNormalize(&src, &src);
          PSVECScale(&src, &src, scale9);
          pWindSin = pInfo->pWindSin_2C;
          a = 1.0;
          if ( pWindSin )
          {
            ac = pWindSin[j] + pInfo->WindSin_48;
            sinRet2 = sin(LIMIT_ANGLE(ac));
            a = sinRet2 + 1.0;
            PSVECScale(&src, &src, a);
          }
          if ( pInfo->pWindRate_30 )
          {
            PSVECScale(&src, &src, a);
            PSVECScale(&src, &src, pInfo->pWindRate_30[j]);
          }
          PSVECAdd(&part3->field_15C, &src, &part3->field_15C);
        }
        v21 = 0.0;
LABEL_43:
        if ( (pG->Flags_STATUS_0_501C[0] & STA_WIND_ON) != 0 && (pInfo->Flag_5C & 0x40) == 0 && pInfo->pWindRate_30 )
        {
          pWindSin2 = pInfo->pWindSin_2C;
          aa = v21;
          if ( pWindSin2 )
          {
            ad = pWindSin2[j] + pInfo->WindSin_48;
            sinRet3 = sin(LIMIT_ANGLE(ad));
            aa = sinRet3 + 1.0;
            PSVECScale(&GlobalWind, &dst, aa);
          }
          if ( pInfo->pWindRate_30 )
          {
            PSVECScale(&GlobalWind, &dst, aa);
            PSVECScale(&dst, &dst, pInfo->pWindRate_30[j]);
          }
          PSVECAdd(&part3->field_15C, &dst, &part3->field_15C);
        }
        if ( (pInfo->Flag_5C & 0x100) == 0 && v87 > (double)part3->field_15C.y )
        {
          part3->field_15C.y = v87;
          pParent = pInfo->pParent_18[j];
          if ( pParent != 0xFF )
          {
            pPtbl3 = pInfo->pPtbl_54;
            part4 = pPtbl3 ? pPtbl3[pParent] : cModel::getPartsPtr(pEm, pParent);
            if ( part4->field_15C.x == *p_x && part4->field_15C.z == part3->field_15C.z )
            {
              *p_x = fRand1_1() + *p_x;
              part3->field_15C.z = fRand1_1() + part3->field_15C.z;
            }
          }
        }
        if ( (part3->flags_198 & 0x100) != 0 )
        {
          v27 = part3->field_18C.y;
          v28 = part3->field_18C.z;
          *p_x = part3->field_18C.x;
          part3->field_15C.y = v27;
          part3->field_15C.z = v28;
        }
        ++pCloth2;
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
            pPtbl4 = pInfo->pPtbl_54;
            part5 = pPtbl4 ? pPtbl4[*v29] : cModel::getPartsPtr(pEm, *v29);
            if ( (part5->flags_198 & 0x100) == 0 )
              break;
LABEL_97:
            v30 = v112 + 1;
            v29 = v97 + 1;
            v112 = v30;
            ++v97;
            if ( v30 >= pInfo->Num_0 )
              goto LABEL_98;
          }
          pParent2 = pInfo->pParent_18[v30];
          if ( pParent2 == 0xFF )
          {
            PSMTXMultVecSR(part5->mat_C, &part5->field_134, &a_b);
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
            pPtbl5 = pInfo->pPtbl_54;
            if ( pPtbl5 )
              part6 = pPtbl5[pParent2];
            else
              part6 = cModel::getPartsPtr(pEm, pParent2);
            part5->world_70.x = part6->field_15C.x;
            part5->world_70.y = part6->field_15C.y;
            part5->world_70.z = part6->field_15C.z;
            PSVECSubtract(&part6->field_15C, &part6->world_70, &a_b);
            if ( 0.0 == a_b.x && 0.0 == a_b.y && 0.0 == a_b.z )
            {
              a_b = part5->field_134;
              goto LABEL_85;
            }
          }
          PSVECNormalize(&a_b, &a_b);
LABEL_85:
          PSVECSubtract(&part5->field_15C, &part5->world_70, &unit);
          src3 = unit.y * unit.y + unit.x * unit.x + unit.z * unit.z;
          sqrtfRet = SQRTF(src3);
          if ( 0.0 == unit.x && 0.0 == unit.y && 0.0 == unit.z )
            unit = part5->field_134;
          else
            PSVECNormalize(&unit, &unit);
          pSVECDotProductRet = PSVECDotProduct(&a_b, &unit);
          if ( pSVECDotProductRet >= -1.0 )
          {
            if ( pSVECDotProductRet > 1.0 )
              pSVECDotProductRet = 1.0;
          }
          else
          {
            pSVECDotProductRet = -1.0;
          }
          acosRet = acos(pSVECDotProductRet);
          pMax = pInfo->pMax_28[v112];
          if ( pMax < (double)acosRet && acosRet < 3.131592750549316 )
          {
            PSVECCrossProduct(&a_b, &unit, &src);
            rad = pMax * 0.800000011920929 + acosRet * 0.2000000029802322;
            PSMTXRotAxisRad(m, &src, rad);
            PSMTXMultVecSR(m, &a_b, &part5->field_15C);
            PSVECScale(&part5->field_15C, &part5->field_15C, sqrtfRet);
            PSVECAdd(&part5->field_15C, &part5->world_70, &part5->field_15C);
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
          pCloth3 = clothInfo->pCloth_4;
          for ( k = 0; k < clothInfo->Num_0; ++k )
          {
            pPtbl6 = clothInfo->pPtbl_54;
            if ( pPtbl6 )
              part7 = pPtbl6[*pCloth3];
            else
              part7 = cModel::getPartsPtr(pEm, *pCloth3);
            if ( (clothInfo->Flag_5C & 4) == 0 )
            {
              pLeft = clothInfo->pLeft_8;
              if ( pLeft )
              {
                idx2 = pLeft[k];
                if ( idx2 != 0xFF )
                {
                  pPtbl7 = clothInfo->pPtbl_54;
                  if ( pPtbl7 )
                    part8 = pPtbl7[idx2];
                  else
                    part8 = cModel::getPartsPtr(pEm, idx2);
                  ae = &part8->field_15C;
                  PSVECSubtract(&part8->field_15C, &part7->field_15C, &src);
                  src4 = src.x * src.x + src.y * src.y + src.z * src.z;
                  sqrtfRet2 = SQRTF(src4);
                  scale2 = part7->cloth_Lp_dist_140 / sqrtfRet2 - 0.5;
                  PSVECScale(&src, &src, scale2);
                  PSVECSubtract(&part7->field_15C, &src, &part7->field_15C);
                  PSVECAdd(ae, &src, ae);
                }
              }
              pRight = clothInfo->pRight_C;
              if ( pRight )
              {
                idx3 = pRight[k];
                if ( idx3 != 0xFF )
                {
                  pPtbl8 = clothInfo->pPtbl_54;
                  if ( pPtbl8 )
                    part9 = pPtbl8[idx3];
                  else
                    part9 = cModel::getPartsPtr(pEm, idx3);
                  af = &part9->field_15C;
                  PSVECSubtract(&part9->field_15C, &part7->field_15C, &src);
                  src5 = src.x * src.x + src.y * src.y + src.z * src.z;
                  sqrtfRet3 = SQRTF(src5);
                  scale3 = part7->cloth_Rp_dist_144 / sqrtfRet3 - 0.5;
                  PSVECScale(&src, &src, scale3);
                  PSVECSubtract(&part7->field_15C, &src, &part7->field_15C);
                  PSVECAdd(af, &src, af);
                }
              }
              pUpLeft = clothInfo->pUpLeft_10;
              if ( pUpLeft )
              {
                idx4 = pUpLeft[k];
                if ( idx4 != 0xFF )
                {
                  pPtbl9 = clothInfo->pPtbl_54;
                  if ( pPtbl9 )
                    part10 = pPtbl9[idx4];
                  else
                    part10 = cModel::getPartsPtr(pEm, idx4);
                  ag = &part10->field_15C;
                  PSVECSubtract(&part10->field_15C, &part7->field_15C, &src);
                  src6 = src.x * src.x + src.y * src.y + src.z * src.z;
                  sqrtfRet4 = SQRTF(src6);
                  scale4 = part7->cloth_ULp_dist_148 / sqrtfRet4 - 0.5;
                  PSVECScale(&src, &src, scale4);
                  PSVECSubtract(&part7->field_15C, &src, &part7->field_15C);
                  PSVECAdd(ag, &src, ag);
                }
              }
              pUpRight = clothInfo->pUpRight_14;
              if ( pUpRight )
              {
                idx5 = pUpRight[k];
                if ( idx5 != 0xFF )
                {
                  pPtbl10 = clothInfo->pPtbl_54;
                  if ( pPtbl10 )
                    part11 = pPtbl10[idx5];
                  else
                    part11 = cModel::getPartsPtr(pEm, idx5);
                  ah = &part11->field_15C;
                  PSVECSubtract(&part11->field_15C, &part7->field_15C, &src);
                  src7 = src.x * src.x + src.y * src.y + src.z * src.z;
                  sqrtfRet5 = SQRTF(src7);
                  scale5 = part7->cloth_unk_dist_14C / sqrtfRet5 - 0.5;
                  PSVECScale(&src, &src, scale5);
                  PSVECSubtract(&part7->field_15C, &src, &part7->field_15C);
                  PSVECAdd(ah, &src, ah);
                }
              }
            }
            pParent3 = clothInfo->pParent_18[k];
            if ( pParent3 == 0xFF )
            {
              PSVECSubtract(&part7->world_70, &part7->field_15C, &src);
              src9 = src.x * src.x + src.y * src.y + src.z * src.z;
              sqrtfRet7 = SQRTF(src9);
              scale7 = (part7->field_174.x - sqrtfRet7) * (0.5 / sqrtfRet7);
              PSVECScale(&src, &src, scale7);
              PSVECSubtract(&part7->field_15C, &src, &part7->field_15C);
              p_world = &part7->world_70;
              if ( SLOBYTE(clothInfo->Flag_5C) >= 0 )
              {
                v65 = penClothAtCk(&part7->field_15C, p_world, pAt);
                clothInfo = pInfo;
              }
              else
              {
                v65 = penClothAtCkBorder((int *)pAt, p_world, &part7->field_15C);
              }
              if ( v65 )
                LOBYTE(part7->flags_198) |= 1u;
              if ( (clothInfo->Flag_5C & 0x100) == 0 && v87 > (double)part7->field_15C.y )
              {
                part7->field_15C.y = v87;
                pParent5 = clothInfo->pParent_18[k];
                if ( pParent5 != 0xFF )
                {
                  pPtbl13 = clothInfo->pPtbl_54;
                  part14 = pPtbl13 ? pPtbl13[pParent5] : cModel::getPartsPtr(pEm, pParent5);
                  if ( part14->field_15C.x == part7->field_15C.x && part14->field_15C.z == part7->field_15C.z )
                  {
                    part7->field_15C.x = fRand1_1() + part7->field_15C.x;
                    part7->field_15C.z = fRand1_1() + part7->field_15C.z;
                  }
                }
              }
              if ( (part7->flags_198 & 0x100) != 0 )
              {
                v69 = part7->field_18C.y;
                part7->field_15C.x = part7->field_18C.x;
                v70 = part7->field_18C.z;
                part7->field_15C.y = v69;
                part7->field_15C.z = v70;
              }
            }
            else
            {
              pPtbl11 = clothInfo->pPtbl_54;
              if ( pPtbl11 )
                part12 = pPtbl11[pParent3];
              else
                part12 = cModel::getPartsPtr(pEm, pParent3);
              part17 = part12;
              ab = &part12->field_15C;
              PSVECSubtract(&part12->field_15C, &part7->field_15C, &src);
              src8 = src.x * src.x + src.y * src.y + src.z * src.z;
              sqrtfRet6 = SQRTF(src8);
              scale6 = (part7->field_174.x - sqrtfRet6) * (0.5 / sqrtfRet6);
              PSVECScale(&src, &src, scale6);
              PSVECAdd(ab, &src, ab);
              PSVECSubtract(&part7->field_15C, &src, &part7->field_15C);
              if ( SLOBYTE(clothInfo->Flag_5C) >= 0 )
              {
                v57 = penClothAtCk(&part7->field_15C, ab, pAt);
                clothInfo = pInfo;
              }
              else
              {
                v57 = penClothAtCkBorder((int *)pAt, ab, &part7->field_15C);
              }
              if ( v57 )
                LOBYTE(part7->flags_198) |= 1u;
              if ( (clothInfo->Flag_5C & 0x100) == 0 && v87 > (double)part7->field_15C.y )
              {
                part7->field_15C.y = v87;
                pParent4 = clothInfo->pParent_18[k];
                if ( pParent4 != 0xFF )
                {
                  pPtbl12 = clothInfo->pPtbl_54;
                  part13 = pPtbl12 ? pPtbl12[pParent4] : cModel::getPartsPtr(pEm, pParent4);
                  if ( part13->field_15C.x == part7->field_15C.x && part13->field_15C.z == part7->field_15C.z )
                  {
                    part7->field_15C.x = fRand1_1() + part7->field_15C.x;
                    part7->field_15C.z = fRand1_1() + part7->field_15C.z;
                  }
                }
              }
              if ( (part7->flags_198 & 0x100) != 0 )
              {
                v61 = part7->field_18C.y;
                part7->field_15C.x = part7->field_18C.x;
                v62 = part7->field_18C.z;
                part7->field_15C.y = v61;
                part7->field_15C.z = v62;
              }
              if ( (part17->flags_198 & 0x100) != 0 )
              {
                ab->x = part17->field_18C.x;
                v63 = part17->field_18C.z;
                ab->y = part17->field_18C.y;
                ab->z = v63;
              }
            }
            ++pCloth3;
          }
          ++v110;
        }
        while ( v110 < clothInfo->Bundle_num_44 );
      }
    }
    pCloth4 = clothInfo->pCloth_4;
    v114 = 0;
    if ( clothInfo->Num_0 )
    {
      while ( 1 )
      {
        pPtbl14 = clothInfo->pPtbl_54;
        if ( pPtbl14 )
          part15 = pPtbl14[*pCloth4];
        else
          part15 = cModel::getPartsPtr(pEm, *pCloth4);
        pParent6 = clothInfo->pParent_18[v114];
        p_unionStart = 0;
        p_unionStart2 = 0;
        if ( pParent6 != 0xFF )
        {
          pPtbl15 = clothInfo->pPtbl_54;
          if ( pPtbl15 )
            part16 = pPtbl15[pParent6];
          else
            part16 = cModel::getPartsPtr(pEm, pParent6);
          p_unionStart = &part16->unionStart_128;
          part15->world_70.x = part16->field_15C.x;
          part15->world_70.y = part16->field_15C.y;
          p_unionStart2 = &part16->unionStart_128;
          part15->world_70.z = part16->field_15C.z;
        }
        if ( (clothInfo->Flag_5C & 8) == 0 )
        {
          PSVECSubtract(&part15->field_15C, &part15->world_70, &src);
          if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
            src = part15->field_134;
          else
            PSVECNormalize(&src, &src);
          PSVECScale(&src, &src, part15->field_174.x);
          PSVECAdd(&part15->world_70, &src, &part15->field_15C);
        }
        if ( p_unionStart )
        {
          pPos_oya = (Vec *)((char *)p_unionStart2 + 0x34);
          flag = SLOBYTE(clothInfo->Flag_5C) >= 0;
          pPos3 = &part15->field_15C;
          if ( !flag )
            goto LABEL_189;
        }
        else
        {
          flag = SLOBYTE(clothInfo->Flag_5C) >= 0;
          pPos_oya = &part15->world_70;
          pPos3 = &part15->field_15C;
          if ( !flag )
          {
LABEL_189:
            v80 = penClothAtCkBorder((int *)pAt, pPos_oya, &part15->field_15C);
            goto LABEL_194;
          }
        }
        v80 = penClothAtCk(pPos3, pPos_oya, pAt);
LABEL_194:
        if ( v80 )
          LOBYTE(part15->flags_198) |= 1u;
        if ( (pInfo->Flag_5C & 0x100) == 0 && v87 > (double)part15->field_15C.y )
        {
          part15->field_15C.y = v87;
          if ( p_unionStart2 )
          {
            if ( p_unionStart2[4].y == pPos3->x && p_unionStart2[5].x == part15->field_15C.z )
            {
              pPos3->x = fRand1_1() + pPos3->x;
              part15->field_15C.z = fRand1_1() + part15->field_15C.z;
            }
          }
        }
        if ( (part15->flags_198 & 0x100) != 0 )
        {
          v81 = part15->field_18C.y;
          v82 = part15->field_18C.z;
          pPos3->x = part15->field_18C.x;
          pPos3->y = v81;
          pPos3->z = v82;
        }
        pRate = pInfo->pRate_24;
        if ( pRate )
          Rate = pRate[v114];
        else
          Rate = pInfo->Rate_40;
        v145 = Rate;
        if ( (part15->flags_198 & 1) != 0 )
          v145 = v145 * 0.300000011920929;
        PSVECSubtract(pPos3, &part15->field_168, &part15->field_150);
        scale8 = v145 / pG->deltaTime_70;
        PSVECScale(&part15->field_150, &part15->field_150, scale8);
        mat = part15->mat_C[0];
        vec2 = &part15->field_134;
        PSMTXMultVecSR(part15->mat_C, &part15->field_134, &a_b);
        p_world2 = &part15->world_70;
        PSVECSubtract(pPos3, p_world2, &unit);
        if ( 0.0 == unit.x && 0.0 == unit.y && 0.0 == unit.z )
          unit = *vec2;
        else
          PSVECNormalize(&unit, &unit);
        pSVECDotProductRet2 = PSVECDotProduct(&a_b, &unit);
        if ( pSVECDotProductRet2 >= -1.0 )
        {
          if ( pSVECDotProductRet2 > 1.0 )
            pSVECDotProductRet2 = 1.0;
        }
        else
        {
          pSVECDotProductRet2 = -1.0;
        }
        acosRet2 = acos(pSVECDotProductRet2);
        if ( acosRet2 > 0.0099999998 && acosRet2 < 3.131592750549316 )
        {
          PSVECCrossProduct(&a_b, &unit, &a_b);
          PSMTXRotAxisRad(m, &a_b, acosRet2);
          PSMTXConcat(m, (const float (*)[4])mat, (float (*)[4])mat);
        }
        TransMatrix((float (*)[4])mat, p_world2);
        ++pCloth4;
        if ( ++v114 >= pInfo->Num_0 )
          return;
        clothInfo = pInfo;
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
void PenClothMove2(cEm *pEm, CLOTH_INFO *pInfo)
{
  cEm *pEm_at;
  cParts *PartsPtr;
  uint8_t *pCloth;
  uint32_t i;
  cParts **pPtbl;
  cParts *part;
  cParts *part2;
  cParts *part3;
  float y;
  float z;
  cParts **pPtbl2;
  cParts *part4;
  float *p_x;
  double v15;
  float v16;
  float v17;
  float *pGravity;
  double deltaTime;
  float *pWindSin;
  uint8_t pParent;
  cParts **pPtbl3;
  cParts *part5;
  float v24;
  float v25;
  uint32_t v26;
  uint8_t *v27;
  cParts **pPtbl4;
  cParts *part6;
  uint8_t pParent2;
  cParts **pPtbl5;
  cParts *part7;
  cParts **pPtbl6;
  cParts *part8;
  uint8_t *pLeft;
  uint8_t idx2;
  cParts **pPtbl7;
  cParts *part9;
  uint8_t *pRight;
  uint8_t idx3;
  cParts **pPtbl8;
  cParts *part10;
  uint8_t *pUpLeft;
  uint8_t idx4;
  cParts **pPtbl9;
  cParts *part11;
  uint8_t *pUpRight;
  uint8_t idx5;
  cParts **pPtbl10;
  cParts *part12;
  uint8_t pParent3;
  cParts **pPtbl11;
  cParts *part13;
  uint8_t pParent4;
  cParts **pPtbl12;
  cParts *part14;
  Vec *vec2;
  float v58;
  float v59;
  float v60;
  Vec *p_world;
  uint8_t pParent5;
  cParts **pPtbl13;
  cParts *part15;
  Vec *vec3;
  float v66;
  float v67;
  cParts **pPtbl14;
  cParts *part16;
  uint8_t pParent6;
  Vec *p_unionStart;
  cParts **pPtbl15;
  cParts *part17;
  Vec *pPos_oya2;
  int *pAt2;
  Vec *pPos3;
  float *v77;
  float v78;
  float v79;
  float *pRate;
  double Rate;
  float *mat;
  Vec *p_world2;
  CLOTH_AT_INFO *clothAtInfo;
  float v85;
  CLOTH_AT_INFO *pAt;
  float sqrtfRet;
  float sqrtfRet2;
  float sqrtfRet3;
  float sqrtfRet4;
  float sqrtfRet5;
  float src2;
  float sqrtfRet6;
  float scale2;
  float sqrtfRet7;
  Vec *pPos;
  Vec *pPosa;
  Vec *pPosb;
  uint8_t *pCloth2;
  uint8_t *pCloth3;
  uint8_t *pCloth4;
  uint8_t *pCloth5;
  float WindSin;
  float limitAngleRet;
  float sinRet;
  float scale;
  float sinRet2;
  float src3;
  float acosRet;
  float rad;
  uint32_t k;
  float scale3;
  Vec *vec4;
  float acosRet2;
  uint32_t j;
  uint32_t v116;
  uint32_t n;
  uint32_t ii;
  float a;
  float aa;
  Vec *ad;
  Vec *ae;
  Vec *af;
  Vec *ag;
  Vec *ab;
  float ah;
  float ai;
  float ac;
  float scale4;
  float WindSin2;
  cParts *part18;
  float pPos_oyac;
  float pPos_oyad;
  float pPos_oyae;
  float pPos_oyaf;
  float pPos_oyag;
  float pPos_oyah;
  float pPos_oyai;
  float pPos_oyaj;
  Vec *pPos_oya;
  Vec *pPos_oyaa;
  float pPos_oyab;
  Vec vec5;
  Vec dst;
  Vec src;
  Vec b;
  Vec axb;
  float m[3][4];

  pEm_at = pEm;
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
        pEm_at = pInfo->pEm_at_58;
      pAt = penClothAtMake(pEm_at, pInfo->pAtset_34, pInfo->At_num_38);
    }
    if ( (pInfo->Flag_5C & 0x40) == 0 )
    {
      WindSin = fRand0_1() * GlobalWindAdd * pG->deltaTime_70 + pInfo->WindSin_48;
      pInfo->WindSin_48 = WindSin;
      limitAngleRet = LIMIT_ANGLE(WindSin);
      pInfo->WindSin_48 = limitAngleRet;
      sinRet = sin(limitAngleRet);
      scale = sinRet + 1.0;
      PSVECScale(&GlobalWind, &dst, scale);
    }
    pCloth = pInfo->pCloth_4;
    for ( i = 0; i < pInfo->Num_0; ++pCloth )
    {
      pPtbl = pInfo->pPtbl_54;
      if ( pPtbl )
        part = pPtbl[*pCloth];
      else
        part = cModel::getPartsPtr(pEm, *pCloth);
      ++i;
      LOBYTE(part->flags_198) = 0;
    }
    if ( (pInfo->Flag_5C & 0x20) == 0 )
    {
      if ( (pEm->be_flag_4 & 0x100000) != 0 )
      {
        part2 = cModel::getPartsPtr(pEm, 0);
        PSVECSubtract(&part2->world_70, &part2->world_old_7C, &b);
      }
      else
      {
        part3 = cModel::getPartsPtr(pEm, 0);
        PSVECSubtract(&part3->world_70, &part3->world_old_7C, &b);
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
      pCloth2 = pInfo->pCloth_4;
      for ( j = 0; j < pInfo->Num_0; ++j )
      {
        pPtbl2 = pInfo->pPtbl_54;
        if ( pPtbl2 )
          part4 = pPtbl2[*pCloth2];
        else
          part4 = cModel::getPartsPtr(pEm, *pCloth2);
        p_x = &part4->field_15C.x;
        PSVECAdd(&part4->field_15C, &b, &part4->field_15C);
        v15 = part4->field_150.y;
        v16 = part4->field_15C.y;
        v17 = part4->field_15C.z;
        part4->field_168.x = part4->field_15C.x;
        part4->field_168.y = v16;
        part4->field_168.z = v17;
        pGravity = pInfo->pGravity_20;
        if ( pGravity )
          deltaTime = pGravity[j] * pG->deltaTime_70;
        else
          deltaTime = pInfo->Gravity_3C * pG->deltaTime_70;
        part4->field_150.y = v15 - deltaTime * (2.0 - pG->deltaTime_70);
        PSVECScale(&part4->field_150, &vec5, pG->deltaTime_70);
        PSVECAdd(&part4->field_15C, &vec5, &part4->field_15C);
        if ( (pG->Flags_STATUS_0_501C[0] & STA_WIND_ON) != 0 && (pInfo->Flag_5C & 0x40) == 0 && pInfo->pWindRate_30 )
        {
          pWindSin = pInfo->pWindSin_2C;
          scale4 = 0.0;
          if ( pWindSin )
          {
            WindSin2 = pWindSin[j] + pInfo->WindSin_48;
            sinRet2 = sin(LIMIT_ANGLE(WindSin2));
            scale4 = sinRet2 + 1.0;
            PSVECScale(&GlobalWind, &dst, scale4);
          }
          if ( pInfo->pWindRate_30 )
          {
            PSVECScale(&GlobalWind, &dst, scale4);
            PSVECScale(&dst, &dst, pInfo->pWindRate_30[j]);
          }
          PSVECAdd(&part4->field_15C, &dst, &part4->field_15C);
        }
        if ( (pInfo->Flag_5C & 0x100) == 0 && v85 > (double)part4->field_15C.y )
        {
          part4->field_15C.y = v85;
          pParent = pInfo->pParent_18[j];
          if ( pParent != 0xFF )
          {
            pPtbl3 = pInfo->pPtbl_54;
            part5 = pPtbl3 ? pPtbl3[pParent] : cModel::getPartsPtr(pEm, pParent);
            if ( part5->field_15C.x == *p_x && part5->field_15C.z == part4->field_15C.z )
            {
              *p_x = fRand1_1() + *p_x;
              part4->field_15C.z = fRand1_1() + part4->field_15C.z;
            }
          }
        }
        if ( (part4->flags_198 & 0x100) != 0 )
        {
          v24 = part4->field_18C.y;
          v25 = part4->field_18C.z;
          *p_x = part4->field_18C.x;
          part4->field_15C.y = v24;
          part4->field_15C.z = v25;
        }
        ++pCloth2;
      }
    }
    if ( (pInfo->Flag_5C & 0x10) == 0 )
    {
      if ( pInfo->pMax_28 )
      {
        pCloth3 = pInfo->pCloth_4;
        v116 = 0;
        if ( pInfo->Num_0 )
        {
          v26 = 0;
          v27 = pInfo->pCloth_4;
          while ( 1 )
          {
            pPtbl4 = pInfo->pPtbl_54;
            part6 = pPtbl4 ? pPtbl4[*v27] : cModel::getPartsPtr(pEm, *v27);
            if ( (part6->flags_198 & 0x100) == 0 )
              break;
LABEL_84:
            v26 = v116 + 1;
            v27 = pCloth3 + 1;
            v116 = v26;
            ++pCloth3;
            if ( v26 >= pInfo->Num_0 )
              goto LABEL_85;
          }
          pParent2 = pInfo->pParent_18[v26];
          if ( pParent2 == 0xFF )
          {
            PSMTXMultVecSR(part6->mat_C, &part6->field_134, &b);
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
            pPtbl5 = pInfo->pPtbl_54;
            if ( pPtbl5 )
              part7 = pPtbl5[pParent2];
            else
              part7 = cModel::getPartsPtr(pEm, pParent2);
            part6->world_70.x = part7->field_15C.x;
            part6->world_70.y = part7->field_15C.y;
            part6->world_70.z = part7->field_15C.z;
            PSVECSubtract(&part7->field_15C, &part7->world_70, &b);
            if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
            {
              b = part6->field_134;
              goto LABEL_72;
            }
          }
          PSVECNormalize(&b, &b);
LABEL_72:
          PSVECSubtract(&part6->field_15C, &part6->world_70, &src);
          src3 = src.y * src.y + src.x * src.x + src.z * src.z;
          sqrtfRet = SQRTF(src3);
          if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
            src = part6->field_134;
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
          acosRet = acos(a);
          aa = pInfo->pMax_28[v116];
          if ( aa < (double)acosRet && acosRet < 3.131592750549316 )
          {
            PSVECCrossProduct(&b, &src, &axb);
            rad = aa * 0.800000011920929 + acosRet * 0.2000000029802322;
            PSMTXRotAxisRad(m, &axb, rad);
            PSMTXMultVecSR(m, &b, &part6->field_15C);
            PSVECScale(&part6->field_15C, &part6->field_15C, sqrtfRet);
            PSVECAdd(&part6->field_15C, &part6->world_70, &part6->field_15C);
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
        pCloth4 = pInfo->pCloth_4;
        for ( n = 0; n < pInfo->Num_0; ++n )
        {
          pPtbl6 = pInfo->pPtbl_54;
          if ( pPtbl6 )
            part8 = pPtbl6[*pCloth4];
          else
            part8 = cModel::getPartsPtr(pEm, *pCloth4);
          if ( (pInfo->Flag_5C & 4) == 0 )
          {
            pLeft = pInfo->pLeft_8;
            if ( pLeft )
            {
              idx2 = pLeft[n];
              if ( idx2 != 0xFF )
              {
                pPtbl7 = pInfo->pPtbl_54;
                if ( pPtbl7 )
                  part9 = pPtbl7[idx2];
                else
                  part9 = cModel::getPartsPtr(pEm, idx2);
                ad = &part9->field_15C;
                PSVECSubtract(&part9->field_15C, &part8->field_15C, &axb);
                pPos_oyac = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
                sqrtfRet2 = SQRTF(pPos_oyac);
                pPos_oyad = (0.5 * sqrtfRet2 - part8->cloth_Lp_dist_140) * pInfo->Stretchy_4C / sqrtfRet2;
                PSVECScale(&axb, &axb, pPos_oyad);
                PSVECAdd(&part8->field_15C, &axb, &part8->field_15C);
                PSVECSubtract(ad, &axb, ad);
              }
            }
            pRight = pInfo->pRight_C;
            if ( pRight )
            {
              idx3 = pRight[n];
              if ( idx3 != 0xFF )
              {
                pPtbl8 = pInfo->pPtbl_54;
                if ( pPtbl8 )
                  part10 = pPtbl8[idx3];
                else
                  part10 = cModel::getPartsPtr(pEm, idx3);
                ae = &part10->field_15C;
                PSVECSubtract(&part10->field_15C, &part8->field_15C, &axb);
                pPos_oyae = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
                sqrtfRet3 = SQRTF(pPos_oyae);
                pPos_oyaf = (0.5 * sqrtfRet3 - part8->cloth_Rp_dist_144) * pInfo->Stretchy_4C / sqrtfRet3;
                PSVECScale(&axb, &axb, pPos_oyaf);
                PSVECAdd(&part8->field_15C, &axb, &part8->field_15C);
                PSVECSubtract(ae, &axb, ae);
              }
            }
            pUpLeft = pInfo->pUpLeft_10;
            if ( pUpLeft )
            {
              idx4 = pUpLeft[n];
              if ( idx4 != 0xFF )
              {
                pPtbl9 = pInfo->pPtbl_54;
                if ( pPtbl9 )
                  part11 = pPtbl9[idx4];
                else
                  part11 = cModel::getPartsPtr(pEm, idx4);
                af = &part11->field_15C;
                PSVECSubtract(&part11->field_15C, &part8->field_15C, &axb);
                pPos_oyag = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
                sqrtfRet4 = SQRTF(pPos_oyag);
                pPos_oyah = (0.5 * sqrtfRet4 - part8->cloth_ULp_dist_148) * pInfo->Stretchy_4C / sqrtfRet4;
                PSVECScale(&axb, &axb, pPos_oyah);
                PSVECAdd(&part8->field_15C, &axb, &part8->field_15C);
                PSVECSubtract(af, &axb, af);
              }
            }
            pUpRight = pInfo->pUpRight_14;
            if ( pUpRight )
            {
              idx5 = pUpRight[n];
              if ( idx5 != 0xFF )
              {
                pPtbl10 = pInfo->pPtbl_54;
                if ( pPtbl10 )
                  part12 = pPtbl10[idx5];
                else
                  part12 = cModel::getPartsPtr(pEm, idx5);
                ag = &part12->field_15C;
                PSVECSubtract(&part12->field_15C, &part8->field_15C, &axb);
                pPos_oyai = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
                sqrtfRet5 = SQRTF(pPos_oyai);
                pPos_oyaj = (0.5 * sqrtfRet5 - part8->cloth_unk_dist_14C) * pInfo->Stretchy_4C / sqrtfRet5;
                PSVECScale(&axb, &axb, pPos_oyaj);
                PSVECAdd(&part8->field_15C, &axb, &part8->field_15C);
                PSVECSubtract(ag, &axb, ag);
              }
            }
          }
          pParent3 = pInfo->pParent_18[n];
          if ( pParent3 == 0xFF )
          {
            pPosa = &part8->field_15C;
            PSVECSubtract(&part8->world_70, &part8->field_15C, &axb);
            ah = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
            sqrtfRet7 = SQRTF(ah);
            ai = (sqrtfRet7 - part8->field_174.x) * 0.5 * pInfo->Stretchy_4C / sqrtfRet7;
            PSVECScale(&axb, &axb, ai);
            PSVECAdd(&part8->field_15C, &axb, &part8->field_15C);
            p_world = &part8->world_70;
            if ( SLOBYTE(pInfo->Flag_5C) >= 0 )
            {
              if ( penClothAtCk(pPosa, p_world, pAt) )
                LOBYTE(part8->flags_198) |= 1u;
            }
            else if ( penClothAtCkBorder((int *)pAt, p_world, pPosa) )
            {
              LOBYTE(part8->flags_198) |= 1u;
            }
            if ( (pInfo->Flag_5C & 0x100) != 0
              || v85 <= (double)part8->field_15C.y
              || (part8->field_15C.y = v85, pParent5 = pInfo->pParent_18[n], pParent5 == 0xFF) )
            {
              vec3 = &part8->field_15C;
            }
            else
            {
              pPtbl13 = pInfo->pPtbl_54;
              if ( pPtbl13 )
                part15 = pPtbl13[pParent5];
              else
                part15 = cModel::getPartsPtr(pEm, pParent5);
              vec3 = &part8->field_15C;
              if ( part15->field_15C.x == pPosa->x && part15->field_15C.z == part8->field_15C.z )
              {
                pPosa->x = fRand1_1() + pPosa->x;
                part8->field_15C.z = fRand1_1() + part8->field_15C.z;
              }
            }
            if ( (part8->flags_198 & 0x100) != 0 )
            {
              v66 = part8->field_18C.y;
              v67 = part8->field_18C.z;
              vec3->x = part8->field_18C.x;
              vec3->y = v66;
              vec3->z = v67;
            }
          }
          else
          {
            pPtbl11 = pInfo->pPtbl_54;
            if ( pPtbl11 )
              part13 = pPtbl11[pParent3];
            else
              part13 = cModel::getPartsPtr(pEm, pParent3);
            pPos_oya = (Vec *)part13;
            pPos = &part8->field_15C;
            ab = &part13->field_15C;
            PSVECSubtract(&part13->field_15C, &part8->field_15C, &axb);
            src2 = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
            sqrtfRet6 = SQRTF(src2);
            scale2 = (sqrtfRet6 - part8->field_174.x) * 0.5 * pInfo->Stretchy_4C / sqrtfRet6;
            PSVECScale(&axb, &axb, scale2);
            PSVECAdd(&part8->field_15C, &axb, &part8->field_15C);
            PSVECSubtract(ab, &axb, ab);
            if ( SLOBYTE(pInfo->Flag_5C) >= 0 )
            {
              if ( penClothAtCk(pPos, ab, pAt) )
                LOBYTE(part8->flags_198) |= 1u;
            }
            else if ( penClothAtCkBorder((int *)pAt, ab, pPos) )
            {
              LOBYTE(part8->flags_198) |= 1u;
            }
            if ( (pInfo->Flag_5C & 0x100) != 0
              || v85 <= (double)part8->field_15C.y
              || (part8->field_15C.y = v85, pParent4 = pInfo->pParent_18[n], pParent4 == 0xFF) )
            {
              vec2 = &part8->field_15C;
            }
            else
            {
              pPtbl12 = pInfo->pPtbl_54;
              if ( pPtbl12 )
                part14 = pPtbl12[pParent4];
              else
                part14 = cModel::getPartsPtr(pEm, pParent4);
              vec2 = &part8->field_15C;
              if ( part14->field_15C.x == pPos->x && part14->field_15C.z == part8->field_15C.z )
              {
                pPos->x = fRand1_1() + pPos->x;
                part8->field_15C.z = fRand1_1() + part8->field_15C.z;
              }
            }
            if ( (part8->flags_198 & 0x100) != 0 )
            {
              v58 = part8->field_18C.y;
              v59 = part8->field_18C.z;
              vec2->x = part8->field_18C.x;
              vec2->y = v58;
              vec2->z = v59;
            }
            if ( (BYTE1(pPos_oya[0x22].x) & 1) != 0 )
            {
              ab->x = pPos_oya[0x21].x;
              v60 = pPos_oya[0x21].z;
              ab->y = pPos_oya[0x21].y;
              ab->z = v60;
            }
          }
          ++pCloth4;
        }
      }
    }
    pCloth5 = pInfo->pCloth_4;
    for ( ii = 0; ii < pInfo->Num_0; ++ii )
    {
      pPtbl14 = pInfo->pPtbl_54;
      if ( pPtbl14 )
        part16 = pPtbl14[*pCloth5];
      else
        part16 = cModel::getPartsPtr(pEm, *pCloth5);
      part18 = part16;
      pParent6 = pInfo->pParent_18[ii];
      p_unionStart = 0;
      pPos_oyaa = 0;
      if ( pParent6 != 0xFF )
      {
        pPtbl15 = pInfo->pPtbl_54;
        if ( pPtbl15 )
          part17 = pPtbl15[pParent6];
        else
          part17 = cModel::getPartsPtr(pEm, pParent6);
        p_unionStart = &part17->unionStart_128;
        part16->world_70.x = part17->field_15C.x;
        part16->world_70.y = part17->field_15C.y;
        pPos_oyaa = &part17->unionStart_128;
        part16->world_70.z = part17->field_15C.z;
      }
      if ( (pInfo->Flag_5C & 8) == 0 )
      {
        PSVECSubtract(&part16->field_15C, &part16->world_70, &axb);
        if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
          axb = part16->field_134;
        else
          PSVECNormalize(&axb, &axb);
        PSVECScale(&axb, &axb, part16->field_174.x);
        PSVECAdd(&part16->world_70, &axb, &part16->field_15C);
      }
      if ( p_unionStart )
      {
        pPos_oya2 = (Vec *)((char *)pPos_oyaa + 0x34);
        if ( SLOBYTE(pInfo->Flag_5C) >= 0 )
        {
          pPos3 = &part16->field_15C;
          clothAtInfo = pAt;
LABEL_183:
          pPosb = pPos3;
          if ( penClothAtCk(pPos3, pPos_oya2, clothAtInfo) )
            LOBYTE(part18->flags_198) |= 1u;
          part16 = part18;
          goto LABEL_186;
        }
        pAt2 = (int *)pAt;
      }
      else
      {
        pAt2 = (int *)pAt;
        if ( SLOBYTE(pInfo->Flag_5C) >= 0 )
        {
          pPos3 = &part16->field_15C;
          clothAtInfo = pAt;
          pPos_oya2 = &part18->world_70;
          goto LABEL_183;
        }
        pPos_oya2 = &part16->world_70;
      }
      pPosb = &part16->field_15C;
      if ( penClothAtCkBorder(pAt2, pPos_oya2, &part16->field_15C) )
        LOBYTE(part16->flags_198) |= 1u;
LABEL_186:
      if ( (pInfo->Flag_5C & 0x100) != 0 || v85 <= (double)part16->field_15C.y )
      {
        v77 = &pPosb->x;
      }
      else
      {
        part16->field_15C.y = v85;
        v77 = &pPosb->x;
        if ( pPos_oyaa && pPos_oyaa[4].y == pPosb->x && pPos_oyaa[5].x == part16->field_15C.z )
        {
          pPosb->x = fRand1_1() + pPosb->x;
          part16->field_15C.z = fRand1_1() + part16->field_15C.z;
        }
      }
      if ( (part16->flags_198 & 0x100) != 0 )
      {
        v78 = part16->field_18C.y;
        v79 = part16->field_18C.z;
        *v77 = part16->field_18C.x;
        v77[1] = v78;
        v77[2] = v79;
      }
      pRate = pInfo->pRate_24;
      if ( pRate )
        Rate = pRate[ii];
      else
        Rate = pInfo->Rate_40;
      ac = Rate;
      if ( (part16->flags_198 & 1) != 0 )
        ac = ac * 0.300000011920929;
      PSVECSubtract(pPosb, &part16->field_168, &part16->field_150);
      scale3 = ac / pG->deltaTime_70;
      PSVECScale(&part16->field_150, &part16->field_150, scale3);
      mat = part16->mat_C[0];
      vec4 = &part16->field_134;
      PSMTXMultVecSR(part16->mat_C, &part16->field_134, &b);
      p_world2 = &part16->world_70;
      PSVECSubtract(pPosb, p_world2, &src);
      if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
        src = *vec4;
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
      acosRet2 = acos(pPos_oyab);
      if ( acosRet2 > 0.0099999998 && acosRet2 < 3.131592750549316 )
      {
        PSVECCrossProduct(&b, &src, &b);
        PSMTXRotAxisRad(m, &b, acosRet2);
        PSMTXConcat(m, (const float (*)[4])mat, (float (*)[4])mat);
      }
      TransMatrix((float (*)[4])mat, p_world2);
      ++pCloth5;
    }
  }
}

//======================================================================
// PenClothMove3
// FO: 0x002773E0 | RVA: 0x00277FE0 | VA: 0x00677FE0 | address: VERIFIED
// 1.1.0 FO: 0x00277660 | RVA: 0x00278260 | VA: 0x00678260 | code: same
// called by: Em18ClothMove, Em30ClothMove1, Em30ClothMove2, Em31ClothMove, Em31ClothMove2, Em31ClothMove3, Em33ClothMove, Em33ClothMove2 (+24 more)
//======================================================================
void PenClothMove3(cEm *pEm, CLOTH_INFO *pInfo, bool AtCk, bool a4)
{
  CLOTH_INFO *clothInfo;
  cEm *pEm_at;
  cParts *PartsPtr;
  uint8_t *pCloth;
  uint32_t i;
  cParts **pPtbl;
  cParts *part;
  cParts *part2;
  cParts *part3;
  float y;
  float z;
  cParts **pPtbl2;
  cParts *part4;
  float *p_x;
  double v18;
  float v19;
  float v20;
  float *pGravity;
  double deltaTime;
  float *pWindSin;
  uint8_t pParent;
  cParts **pPtbl3;
  cParts *part5;
  float v27;
  float v28;
  uint32_t v29;
  uint8_t *v30;
  cParts **pPtbl4;
  cParts *part6;
  uint8_t pParent2;
  cParts **pPtbl5;
  cParts *part7;
  cParts **pPtbl6;
  cParts *part8;
  uint8_t *pUpLeft;
  uint8_t idx2;
  cParts **pPtbl7;
  cParts *part9;
  PEN_INFO *p_unionStart;
  double v43;
  bool flag;
  bool flag2;
  double v46;
  float v47;
  float v48;
  float Spd_rate;
  float Wind_rate;
  uint8_t *pUpRight;
  uint8_t idx3;
  cParts **pPtbl8;
  cParts *part10;
  Vec *p_unionStart2;
  double v56;
  bool flag3;
  bool flag4;
  double v59;
  float v60;
  float v61;
  float v62;
  float x;
  uint8_t *pLeft;
  uint8_t idx4;
  cParts **pPtbl9;
  cParts *part11;
  float *v68;
  Vec *vec2;
  double v70;
  bool flag5;
  bool flag6;
  double v73;
  double fRand1Ret;
  float v75;
  float v76;
  Vec *vec3;
  float v78;
  float v79;
  uint8_t *pRight;
  uint8_t idx5;
  cParts **pPtbl10;
  cParts *part12;
  float *v84;
  Vec *vec4;
  double v86;
  bool flag7;
  bool flag8;
  double v89;
  double fRand1Ret2;
  float v91;
  float v92;
  float v93;
  uint8_t pParent3;
  cParts **pPtbl11;
  cParts *part13;
  float *v97;
  Vec *vec5;
  double v99;
  bool flag9;
  bool flag10;
  double v102;
  double fRand1Ret3;
  float v104;
  float v105;
  Vec *vec6;
  float v107;
  float v108;
  Vec *p_world;
  uint32_t v110;
  float v111;
  float v112;
  cParts **pPtbl12;
  cParts *part14;
  uint8_t pParent4;
  Vec *p_unionStart3;
  cParts **pPtbl13;
  cParts *part15;
  Vec *pPos_oya;
  bool flag11;
  Vec *pPos3;
  uint32_t v122;
  float v123;
  float v124;
  float *pRate;
  double Rate;
  float *mat;
  Vec *p_world2;
  float sqrtfRet;
  float sqrtfRet2;
  float sqrtfRet3;
  float sqrtfRet4;
  float sqrtfRet5;
  CLOTH_AT_INFO *pAt;
  float v135;
  uint8_t *pCloth2;
  uint8_t *pCloth3;
  uint8_t *pCloth4;
  uint8_t *pCloth5;
  float src2;
  float scale2;
  float src3;
  float scale3;
  float src4;
  float scale4;
  float src5;
  float scale5;
  float scale6;
  Vec *vec7;
  float acosRet;
  uint32_t j;
  uint32_t v152;
  uint32_t k;
  int v154;
  float WindSin;
  float limitAngleRet;
  float sinRet;
  float scale;
  float sinRet2;
  float src6;
  float pSVECDotProductRet;
  float acosRet2;
  float pMax;
  float rad;
  uint32_t v165;
  float v166;
  float pSVECDotProductRet2;
  float scale7;
  float WindSin2;
  float v170;
  Vec *p_unionStart4;
  Vec *p_unionStart5;
  Vec *p_unionStart6;
  Vec *p_unionStart7;
  Vec vec8;
  Vec dst;
  Vec src;
  Vec b;
  Vec axb;
  float m[3][4];

  clothInfo = pInfo;
  pEm_at = pEm;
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
        pEm_at = pInfo->pEm_at_58;
      pAt = penClothAtMake(pEm_at, pInfo->pAtset_34, pInfo->At_num_38);
    }
    if ( (pInfo->Flag_5C & 0x40) == 0 )
    {
      WindSin = fRand0_1() * GlobalWindAdd * pG->deltaTime_70 + pInfo->WindSin_48;
      pInfo->WindSin_48 = WindSin;
      limitAngleRet = LIMIT_ANGLE(WindSin);
      pInfo->WindSin_48 = limitAngleRet;
      sinRet = sin(limitAngleRet);
      scale = sinRet + 1.0;
      PSVECScale(&GlobalWind, &dst, scale);
    }
    pCloth = pInfo->pCloth_4;
    for ( i = 0; i < pInfo->Num_0; ++pCloth )
    {
      pPtbl = pInfo->pPtbl_54;
      if ( pPtbl )
        part = pPtbl[*pCloth];
      else
        part = cModel::getPartsPtr(pEm, *pCloth);
      ++i;
      LOBYTE(part->flags_198) = 0;
    }
    if ( (pInfo->Flag_5C & 0x20) == 0 )
    {
      if ( (pEm->be_flag_4 & 0x100000) != 0 )
      {
        part2 = cModel::getPartsPtr(pEm, 0);
        PSVECSubtract(&part2->world_70, &part2->world_old_7C, &b);
      }
      else
      {
        part3 = cModel::getPartsPtr(pEm, 0);
        PSVECSubtract(&part3->world_70, &part3->world_old_7C, &b);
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
      pCloth2 = pInfo->pCloth_4;
      for ( j = 0; j < pInfo->Num_0; ++j )
      {
        pPtbl2 = pInfo->pPtbl_54;
        if ( pPtbl2 )
          part4 = pPtbl2[*pCloth2];
        else
          part4 = cModel::getPartsPtr(pEm, *pCloth2);
        p_x = &part4->field_15C.x;
        PSVECAdd(&part4->field_15C, &b, &part4->field_15C);
        v18 = part4->field_150.y;
        v19 = part4->field_15C.y;
        v20 = part4->field_15C.z;
        part4->field_168.x = part4->field_15C.x;
        part4->field_168.y = v19;
        part4->field_168.z = v20;
        pGravity = pInfo->pGravity_20;
        if ( pGravity )
          deltaTime = pGravity[j] * pG->deltaTime_70;
        else
          deltaTime = pInfo->Gravity_3C * pG->deltaTime_70;
        part4->field_150.y = v18 - deltaTime * (2.0 - pG->deltaTime_70);
        PSVECScale(&part4->field_150, &vec8, pG->deltaTime_70);
        PSVECAdd(&part4->field_15C, &vec8, &part4->field_15C);
        if ( (pG->Flags_STATUS_0_501C[0] & STA_WIND_ON) != 0 && (pInfo->Flag_5C & 0x40) == 0 && pInfo->pWindRate_30 )
        {
          pWindSin = pInfo->pWindSin_2C;
          scale7 = 0.0;
          if ( pWindSin )
          {
            WindSin2 = pWindSin[j] + pInfo->WindSin_48;
            sinRet2 = sin(LIMIT_ANGLE(WindSin2));
            scale7 = sinRet2 + 1.0;
            PSVECScale(&GlobalWind, &dst, scale7);
          }
          if ( pInfo->pWindRate_30 )
          {
            PSVECScale(&GlobalWind, &dst, scale7);
            PSVECScale(&dst, &dst, pInfo->pWindRate_30[j]);
          }
          PSVECAdd(&part4->field_15C, &dst, &part4->field_15C);
        }
        if ( (pInfo->Flag_5C & 0x100) == 0 && v135 > (double)part4->field_15C.y )
        {
          part4->field_15C.y = v135;
          pParent = pInfo->pParent_18[j];
          if ( pParent != 0xFF )
          {
            pPtbl3 = pInfo->pPtbl_54;
            part5 = pPtbl3 ? pPtbl3[pParent] : cModel::getPartsPtr(pEm, pParent);
            if ( part5->field_15C.x == *p_x && part5->field_15C.z == part4->field_15C.z )
            {
              *p_x = fRand1_1() + *p_x;
              part4->field_15C.z = fRand1_1() + part4->field_15C.z;
            }
          }
        }
        if ( (part4->flags_198 & 0x100) != 0 )
        {
          v27 = part4->field_18C.y;
          v28 = part4->field_18C.z;
          *p_x = part4->field_18C.x;
          part4->field_15C.y = v27;
          part4->field_15C.z = v28;
        }
        ++pCloth2;
      }
    }
    if ( (pInfo->Flag_5C & 0x10) == 0 )
    {
      if ( pInfo->pMax_28 )
      {
        pCloth3 = pInfo->pCloth_4;
        v152 = 0;
        if ( pInfo->Num_0 )
        {
          v29 = 0;
          v30 = pInfo->pCloth_4;
          while ( 1 )
          {
            pPtbl4 = pInfo->pPtbl_54;
            part6 = pPtbl4 ? pPtbl4[*v30] : cModel::getPartsPtr(pEm, *v30);
            if ( (part6->flags_198 & 0x100) == 0 )
              break;
LABEL_87:
            v29 = v152 + 1;
            v30 = pCloth3 + 1;
            v152 = v29;
            ++pCloth3;
            if ( v29 >= pInfo->Num_0 )
              goto LABEL_88;
          }
          pParent2 = pInfo->pParent_18[v29];
          if ( pParent2 == 0xFF )
          {
            PSMTXMultVecSR(part6->mat_C, &part6->field_134, &b);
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
            pPtbl5 = pInfo->pPtbl_54;
            if ( pPtbl5 )
              part7 = pPtbl5[pParent2];
            else
              part7 = cModel::getPartsPtr(pEm, pParent2);
            part6->world_70.x = part7->field_15C.x;
            part6->world_70.y = part7->field_15C.y;
            part6->world_70.z = part7->field_15C.z;
            PSVECSubtract(&part7->field_15C, &part7->world_70, &b);
            if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
            {
              b = part6->field_134;
              goto LABEL_75;
            }
          }
          PSVECNormalize(&b, &b);
LABEL_75:
          PSVECSubtract(&part6->field_15C, &part6->world_70, &src);
          src6 = src.y * src.y + src.x * src.x + src.z * src.z;
          sqrtfRet = SQRTF(src6);
          if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
            src = part6->field_134;
          else
            PSVECNormalize(&src, &src);
          pSVECDotProductRet = PSVECDotProduct(&b, &src);
          if ( pSVECDotProductRet >= -1.0 )
          {
            if ( pSVECDotProductRet > 1.0 )
              pSVECDotProductRet = 1.0;
          }
          else
          {
            pSVECDotProductRet = -1.0;
          }
          acosRet2 = acos(pSVECDotProductRet);
          v170 = acosRet2;
          pMax = pInfo->pMax_28[v152];
          if ( pMax < (double)v170 && v170 < 3.131592750549316 )
          {
            PSVECCrossProduct(&b, &src, &axb);
            rad = pMax * 0.800000011920929 + v170 * 0.2000000029802322;
            PSMTXRotAxisRad(m, &axb, rad);
            PSMTXMultVecSR(m, &b, &part6->field_15C);// nan starts here!
            PSVECScale(&part6->field_15C, &part6->field_15C, sqrtfRet);
            PSVECAdd(&part6->field_15C, &part6->world_70, &part6->field_15C);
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
          pCloth4 = clothInfo->pCloth_4;
          for ( k = 0; k < clothInfo->Num_0; ++k )
          {
            pPtbl6 = clothInfo->pPtbl_54;
            if ( pPtbl6 )
              part8 = pPtbl6[*pCloth4];
            else
              part8 = cModel::getPartsPtr(pEm, *pCloth4);
            if ( (clothInfo->Flag_5C & 4) == 0 )
            {
              pUpLeft = clothInfo->pUpLeft_10;
              if ( pUpLeft )
              {
                idx2 = pUpLeft[k];
                if ( idx2 != 0xFF )
                {
                  pPtbl7 = clothInfo->pPtbl_54;
                  if ( pPtbl7 )
                    part9 = pPtbl7[idx2];
                  else
                    part9 = cModel::getPartsPtr(pEm, idx2);
                  p_unionStart = (PEN_INFO *)&part9->unionStart_128;
                  penClothAtCkParallel(&part9->field_15C, pAt, &part8->field_15C);
                  if ( (clothInfo->Flag_5C & 0x100) == 0 )
                  {
                    v43 = part8->field_15C.y;
                    flag = v135 < v43;
                    flag2 = v135 == v43;
                    v46 = v135;
                    if ( !flag && !flag2 )
                    {
                      part8->field_15C.y = v135;
                      if ( p_unionStart )
                      {
                        if ( p_unionStart->Pos_34.x == part8->field_15C.x
                          && p_unionStart->Pos_34.z == part8->field_15C.z )
                        {
                          part8->field_15C.x = fRand1_1() + part8->field_15C.x;
                          part8->field_15C.z = fRand1_1() + part8->field_15C.z;
                          v46 = v135;
                        }
                      }
                    }
                    if ( p_unionStart->Pos_34.y < v46 )
                      p_unionStart->Pos_34.y = v46;
                  }
                  if ( (part8->flags_198 & 0x100) != 0 )
                  {
                    v47 = part8->field_18C.y;
                    v48 = part8->field_18C.z;
                    part8->field_15C.x = part8->field_18C.x;
                    part8->field_15C.y = v47;
                    part8->field_15C.z = v48;
                  }
                  if ( (p_unionStart->Flag_71 & 1) != 0 )
                  {
                    Spd_rate = p_unionStart->Spd_rate_68;
                    p_unionStart->Pos_34.x = p_unionStart->Max_rad_64;
                    Wind_rate = p_unionStart->Wind_rate_6C;
                    p_unionStart->Pos_34.y = Spd_rate;
                    p_unionStart->Pos_34.z = Wind_rate;
                  }
                }
              }
              pUpRight = clothInfo->pUpRight_14;
              if ( pUpRight )
              {
                idx3 = pUpRight[k];
                if ( idx3 != 0xFF )
                {
                  pPtbl8 = clothInfo->pPtbl_54;
                  if ( pPtbl8 )
                    part10 = pPtbl8[idx3];
                  else
                    part10 = cModel::getPartsPtr(pEm, idx3);
                  p_unionStart2 = &part10->unionStart_128;
                  penClothAtCkParallel(&part10->field_15C, pAt, &part8->field_15C);
                  if ( (clothInfo->Flag_5C & 0x100) == 0 )
                  {
                    v56 = part8->field_15C.y;
                    flag3 = v135 < v56;
                    flag4 = v135 == v56;
                    v59 = v135;
                    if ( !flag3 && !flag4 )
                    {
                      part8->field_15C.y = v135;
                      if ( p_unionStart2 )
                      {
                        if ( p_unionStart2[4].y == part8->field_15C.x && p_unionStart2[5].x == part8->field_15C.z )
                        {
                          part8->field_15C.x = fRand1_1() + part8->field_15C.x;
                          part8->field_15C.z = fRand1_1() + part8->field_15C.z;
                          v59 = v135;
                        }
                      }
                    }
                    if ( p_unionStart2[4].z < v59 )
                      p_unionStart2[4].z = v59;
                  }
                  if ( (part8->flags_198 & 0x100) != 0 )
                  {
                    v60 = part8->field_18C.y;
                    v61 = part8->field_18C.z;
                    part8->field_15C.x = part8->field_18C.x;
                    part8->field_15C.y = v60;
                    part8->field_15C.z = v61;
                  }
                  if ( (BYTE1(p_unionStart2[9].y) & 1) != 0 )
                  {
                    v62 = p_unionStart2[8].z;
                    p_unionStart2[4].y = p_unionStart2[8].y;
                    x = p_unionStart2[9].x;
                    p_unionStart2[4].z = v62;
                    p_unionStart2[5].x = x;
                  }
                }
              }
              pLeft = clothInfo->pLeft_8;
              if ( pLeft )
              {
                idx4 = pLeft[k];
                if ( idx4 != 0xFF )
                {
                  pPtbl9 = clothInfo->pPtbl_54;
                  if ( pPtbl9 )
                    part11 = pPtbl9[idx4];
                  else
                    part11 = cModel::getPartsPtr(pEm, idx4);
                  v68 = &part8->field_15C.x;
                  p_unionStart4 = &part11->unionStart_128;
                  penClothAtCkParallel(&part11->field_15C, pAt, &part8->field_15C);// HDP NaN here
                  PSVECSubtract((Vec *)((char *)p_unionStart4 + 0x34), &part8->field_15C, &axb);
                  src2 = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
                  sqrtfRet2 = SQRTF(src2);
                  scale2 = (0.5 * sqrtfRet2 - part8->cloth_Lp_dist_140) * clothInfo->Stretchy_4C / sqrtfRet2;
                  PSVECScale(&axb, &axb, scale2);
                  PSVECAdd(&part8->field_15C, &axb, &part8->field_15C);
                  PSVECSubtract((Vec *)((char *)p_unionStart4 + 0x34), &axb, (Vec *)((char *)p_unionStart4 + 0x34));
                  vec2 = p_unionStart4;
                  if ( (clothInfo->Flag_5C & 0x100) == 0 )
                  {
                    v70 = part8->field_15C.y;
                    flag5 = v135 < v70;
                    flag6 = v135 == v70;
                    v73 = v135;
                    if ( !flag5 && !flag6 )
                    {
                      part8->field_15C.y = v135;
                      if ( p_unionStart4 )
                      {
                        if ( p_unionStart4[4].y == *v68 && p_unionStart4[5].x == part8->field_15C.z )
                        {
                          *v68 = fRand1_1() + *v68;
                          fRand1Ret = fRand1_1();
                          vec2 = p_unionStart4;
                          part8->field_15C.z = fRand1Ret + part8->field_15C.z;
                          v73 = v135;
                        }
                      }
                    }
                    if ( vec2[4].z < v73 )
                      vec2[4].z = v73;
                  }
                  if ( (part8->flags_198 & 0x100) != 0 )
                  {
                    v75 = part8->field_18C.y;
                    *v68 = part8->field_18C.x;
                    v76 = part8->field_18C.z;
                    part8->field_15C.y = v75;
                    part8->field_15C.z = v76;
                  }
                  if ( (BYTE1(vec2[9].y) & 1) != 0 )
                  {
                    vec3 = (Vec *)((char *)vec2 + 0x34);
                    vec2[4].y = vec2[8].y;
                    v78 = vec2[8].z;
                    v79 = vec2[9].x;
                    vec3->y = v78;
                    vec3->z = v79;
                  }
                }
              }
              pRight = clothInfo->pRight_C;
              if ( pRight )
              {
                idx5 = pRight[k];
                if ( idx5 != 0xFF )
                {
                  pPtbl10 = clothInfo->pPtbl_54;
                  if ( pPtbl10 )
                    part12 = pPtbl10[idx5];
                  else
                    part12 = cModel::getPartsPtr(pEm, idx5);
                  v84 = &part8->field_15C.x;
                  p_unionStart5 = &part12->unionStart_128;
                  penClothAtCkParallel(&part12->field_15C, pAt, &part8->field_15C);
                  PSVECSubtract((Vec *)((char *)p_unionStart5 + 0x34), &part8->field_15C, &axb);
                  src3 = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
                  sqrtfRet3 = SQRTF(src3);
                  scale3 = (0.5 * sqrtfRet3 - part8->cloth_Rp_dist_144) * clothInfo->Stretchy_4C / sqrtfRet3;
                  PSVECScale(&axb, &axb, scale3);
                  PSVECAdd(&part8->field_15C, &axb, &part8->field_15C);
                  PSVECSubtract((Vec *)((char *)p_unionStart5 + 0x34), &axb, (Vec *)((char *)p_unionStart5 + 0x34));
                  vec4 = p_unionStart5;
                  if ( (clothInfo->Flag_5C & 0x100) == 0 )
                  {
                    v86 = part8->field_15C.y;
                    flag7 = v135 < v86;
                    flag8 = v135 == v86;
                    v89 = v135;
                    if ( !flag7 && !flag8 )
                    {
                      part8->field_15C.y = v135;
                      if ( p_unionStart5 )
                      {
                        if ( p_unionStart5[4].y == *v84 && p_unionStart5[5].x == part8->field_15C.z )
                        {
                          *v84 = fRand1_1() + *v84;
                          fRand1Ret2 = fRand1_1();
                          vec4 = p_unionStart5;
                          part8->field_15C.z = fRand1Ret2 + part8->field_15C.z;
                          v89 = v135;
                        }
                      }
                    }
                    if ( vec4[4].z < v89 )
                      vec4[4].z = v89;
                  }
                  if ( (part8->flags_198 & 0x100) != 0 )
                  {
                    v91 = part8->field_18C.y;
                    *v84 = part8->field_18C.x;
                    v92 = part8->field_18C.z;
                    part8->field_15C.y = v91;
                    part8->field_15C.z = v92;
                  }
                  if ( (BYTE1(vec4[9].y) & 1) != 0 )
                  {
                    p_unionStart5[4].y = p_unionStart5[8].y;
                    v93 = p_unionStart5[9].x;
                    p_unionStart5[4].z = p_unionStart5[8].z;
                    p_unionStart5[5].x = v93;
                  }
                }
              }
            }
            pParent3 = clothInfo->pParent_18[k];
            if ( pParent3 == 0xFF )
            {
              p_world = &part8->world_70;
              if ( SLOBYTE(clothInfo->Flag_5C) >= 0 )
              {
                v110 = penClothAtCk(&part8->field_15C, p_world, pAt);
                clothInfo = pInfo;
              }
              else
              {
                v110 = penClothAtCkBorder((int *)pAt, p_world, &part8->field_15C);
              }
              if ( v110 )
                LOBYTE(part8->flags_198) |= 1u;
              PSVECSubtract(&part8->world_70, &part8->field_15C, &axb);
              src5 = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
              sqrtfRet5 = SQRTF(src5);
              scale5 = (sqrtfRet5 - part8->field_174.x) * 0.5 * clothInfo->Stretchy_4C / sqrtfRet5;
              PSVECScale(&axb, &axb, scale5);
              PSVECAdd(&part8->field_15C, &axb, &part8->field_15C);
              if ( (clothInfo->Flag_5C & 0x100) == 0 && v135 > (double)part8->field_15C.y )
                part8->field_15C.y = v135;
              if ( (part8->flags_198 & 0x100) != 0 )
              {
                v111 = part8->field_18C.y;
                v112 = part8->field_18C.z;
                part8->field_15C.x = part8->field_18C.x;
                part8->field_15C.y = v111;
                part8->field_15C.z = v112;
              }
            }
            else
            {
              pPtbl11 = clothInfo->pPtbl_54;
              if ( pPtbl11 )
                part13 = pPtbl11[pParent3];
              else
                part13 = cModel::getPartsPtr(pEm, pParent3);
              v97 = &part8->field_15C.x;
              p_unionStart6 = &part13->unionStart_128;
              penClothAtCkParallel(&part13->field_15C, pAt, &part8->field_15C);
              PSVECSubtract((Vec *)((char *)p_unionStart6 + 0x34), &part8->field_15C, &axb);
              src4 = axb.y * axb.y + axb.x * axb.x + axb.z * axb.z;
              sqrtfRet4 = SQRTF(src4);
              scale4 = (sqrtfRet4 - part8->field_174.x) * 0.5 * clothInfo->Stretchy_4C / sqrtfRet4;
              PSVECScale(&axb, &axb, scale4);
              PSVECAdd(&part8->field_15C, &axb, &part8->field_15C);
              PSVECSubtract((Vec *)((char *)p_unionStart6 + 0x34), &axb, (Vec *)((char *)p_unionStart6 + 0x34));
              vec5 = p_unionStart6;
              if ( (clothInfo->Flag_5C & 0x100) == 0 )
              {
                v99 = part8->field_15C.y;
                flag9 = v135 < v99;
                flag10 = v135 == v99;
                v102 = v135;
                if ( !flag9 && !flag10 )
                {
                  part8->field_15C.y = v135;
                  if ( p_unionStart6 )
                  {
                    if ( p_unionStart6[4].y == *v97 && p_unionStart6[5].x == part8->field_15C.z )
                    {
                      *v97 = fRand1_1() + *v97;
                      fRand1Ret3 = fRand1_1();
                      vec5 = p_unionStart6;
                      part8->field_15C.z = fRand1Ret3 + part8->field_15C.z;
                      v102 = v135;
                    }
                  }
                }
                if ( vec5[4].z < v102 )
                  vec5[4].z = v102;
              }
              if ( (part8->flags_198 & 0x100) != 0 )
              {
                v104 = part8->field_18C.y;
                *v97 = part8->field_18C.x;
                v105 = part8->field_18C.z;
                part8->field_15C.y = v104;
                part8->field_15C.z = v105;
              }
              if ( (BYTE1(vec5[9].y) & 1) != 0 )
              {
                vec6 = (Vec *)((char *)vec5 + 0x34);
                vec5[4].y = vec5[8].y;
                v107 = vec5[8].z;
                v108 = vec5[9].x;
                vec6->y = v107;
                vec6->z = v108;
              }
            }
            ++pCloth4;
          }
          ++v165;
        }
        while ( v165 < clothInfo->Bundle_num_44 );
      }
    }
    pCloth5 = clothInfo->pCloth_4;
    v154 = 0;
    if ( clothInfo->Num_0 )
    {
      while ( 1 )
      {
        pPtbl12 = clothInfo->pPtbl_54;
        if ( pPtbl12 )
          part14 = pPtbl12[*pCloth5];
        else
          part14 = cModel::getPartsPtr(pEm, *pCloth5);
        pParent4 = clothInfo->pParent_18[v154];
        p_unionStart3 = 0;
        p_unionStart7 = 0;
        if ( pParent4 != 0xFF )
        {
          pPtbl13 = clothInfo->pPtbl_54;
          if ( pPtbl13 )
            part15 = pPtbl13[pParent4];
          else
            part15 = cModel::getPartsPtr(pEm, pParent4);
          p_unionStart3 = &part15->unionStart_128;
          part14->world_70.x = part15->field_15C.x;
          part14->world_70.y = part15->field_15C.y;
          p_unionStart7 = &part15->unionStart_128;
          part14->world_70.z = part15->field_15C.z;
        }
        if ( (clothInfo->Flag_5C & 8) == 0 )
        {
          PSVECSubtract(&part14->field_15C, &part14->world_70, &axb);
          if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
            axb = part14->field_134;
          else
            PSVECNormalize(&axb, &axb);
          PSVECScale(&axb, &axb, part14->field_174.x);
          PSVECAdd(&part14->world_70, &axb, &part14->field_15C);
        }
        if ( p_unionStart3 )
        {
          pPos_oya = (Vec *)((char *)p_unionStart7 + 0x34);
          flag11 = SLOBYTE(clothInfo->Flag_5C) >= 0;
          pPos3 = &part14->field_15C;
          if ( !flag11 )
            goto LABEL_211;
        }
        else
        {
          flag11 = SLOBYTE(clothInfo->Flag_5C) >= 0;
          pPos_oya = &part14->world_70;
          pPos3 = &part14->field_15C;
          if ( !flag11 )
          {
LABEL_211:
            v122 = penClothAtCkBorder((int *)pAt, pPos_oya, &part14->field_15C);
            goto LABEL_216;
          }
        }
        v122 = penClothAtCk(pPos3, pPos_oya, pAt);
LABEL_216:
        if ( v122 )
          LOBYTE(part14->flags_198) |= 1u;
        if ( (pInfo->Flag_5C & 0x100) == 0 && v135 > (double)part14->field_15C.y )
        {
          part14->field_15C.y = v135;
          if ( p_unionStart7 )
          {
            if ( p_unionStart7[4].y == pPos3->x && p_unionStart7[5].x == part14->field_15C.z )
            {
              pPos3->x = fRand1_1() + pPos3->x;
              part14->field_15C.z = fRand1_1() + part14->field_15C.z;
            }
          }
        }
        if ( (part14->flags_198 & 0x100) != 0 )
        {
          v123 = part14->field_18C.y;
          v124 = part14->field_18C.z;
          pPos3->x = part14->field_18C.x;
          pPos3->y = v123;
          pPos3->z = v124;
        }
        pRate = pInfo->pRate_24;
        if ( pRate )
          Rate = pRate[v154];
        else
          Rate = pInfo->Rate_40;
        v166 = Rate;
        if ( (part14->flags_198 & 1) != 0 )
          v166 = v166 * 0.300000011920929;
        PSVECSubtract(pPos3, &part14->field_168, &part14->field_150);
        scale6 = v166 / pG->deltaTime_70;
        PSVECScale(&part14->field_150, &part14->field_150, scale6);
        mat = part14->mat_C[0];
        vec7 = &part14->field_134;
        PSMTXMultVecSR(part14->mat_C, &part14->field_134, &b);
        p_world2 = &part14->world_70;
        PSVECSubtract(pPos3, p_world2, &src);
        if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
          src = *vec7;
        else
          PSVECNormalize(&src, &src);
        pSVECDotProductRet2 = PSVECDotProduct(&b, &src);
        if ( pSVECDotProductRet2 >= -1.0 )
        {
          if ( pSVECDotProductRet2 > 1.0 )
            pSVECDotProductRet2 = 1.0;
        }
        else
        {
          pSVECDotProductRet2 = -1.0;
        }
        acosRet = acos(pSVECDotProductRet2);
        if ( acosRet > 0.0099999998 && acosRet < 3.131592750549316 )
        {
          PSVECCrossProduct(&b, &src, &b);
          PSMTXRotAxisRad(m, &b, acosRet);
          PSMTXConcat(m, (const float (*)[4])mat, (float (*)[4])mat);
        }
        TransMatrix((float (*)[4])mat, p_world2);
        ++pCloth5;
        if ( ++v154 >= pInfo->Num_0 )
          return;
        clothInfo = pInfo;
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
void PenClothMove4(cEm *pEm, CLOTH_INFO *pInfo)
{
  cEm *pEm_at;
  CLOTH_INFO *clothInfo;
  uint8_t *ptr_PartNums_4;
  uint32_t i;
  cParts **pPtbl;
  cParts *PartsPtr;
  cParts *part;
  cParts *part2;
  float y;
  float z;
  cParts **pPtbl2;
  cParts *part3;
  Vec *ab2;
  double v15;
  float v16;
  float v17;
  float *pGravity;
  double deltaTime;
  const Vec *src2;
  cParts **pPtbl3;
  cParts *part4;
  uint8_t pParent;
  cParts **pPtbl4;
  cParts *part5;
  Vec *vec2;
  int v27;
  uint8_t *v28;
  cParts **pPtbl5;
  cParts *part6;
  uint8_t pParent2;
  Vec *p_unionStart;
  cParts **pPtbl6;
  cParts *part7;
  Vec *pPos_oya;
  float *pRate;
  double Rate;
  float scale;
  CLOTH_AT_INFO *pAt;
  Vec *p_world;
  float acosRet;
  float scale2;
  float pMax;
  float v44;
  float ab;
  float a;
  float ac;
  Vec *aa;
  uint32_t j;
  int v50;
  int v51;
  uint8_t *pCloth;
  uint8_t *pCloth2;
  uint8_t *v54;
  float pSVECDotProductRet;
  float pSVECDotProductRet2;
  Vec dst;
  Vec src;
  Vec axb;
  Vec b;
  float m[3][4];

  pEm_at = pEm;
  clothInfo = pInfo;
  pAt = 0;
  if ( (pInfo->Flag_5C & 1) == 0 )
  {
    if ( pInfo->pEm_at_58 )
      pEm_at = pInfo->pEm_at_58;
    pAt = penClothAtMake(pEm_at, pInfo->pAtset_34, pInfo->At_num_38);
  }
  ptr_PartNums_4 = pInfo->pCloth_4;
  for ( i = 0; i < pInfo->Num_0; ++ptr_PartNums_4 )
  {
    pPtbl = pInfo->pPtbl_54;
    if ( pPtbl )
      PartsPtr = pPtbl[*ptr_PartNums_4];
    else
      PartsPtr = cModel::getPartsPtr(pEm, *ptr_PartNums_4);
    ++i;
    LOBYTE(PartsPtr->flags_198) = 0;
  }
  if ( (pInfo->Flag_5C & 0x20) == 0 )
  {
    if ( (pEm->be_flag_4 & 0x100000) != 0 )
    {
      part = cModel::getPartsPtr(pEm, 0);
      PSVECSubtract(&part->world_70, &part->world_old_7C, &b);
    }
    else
    {
      part2 = cModel::getPartsPtr(pEm, 0);
      PSVECSubtract(&part2->world_70, &part2->world_old_7C, &b);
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
    pCloth = pInfo->pCloth_4;
    for ( j = 0; j < pInfo->Num_0; ++j )
    {
      pPtbl2 = pInfo->pPtbl_54;
      if ( pPtbl2 )
        part3 = pPtbl2[*pCloth];
      else
        part3 = cModel::getPartsPtr(pEm, *pCloth);
      ab2 = &part3->field_15C;
      PSVECAdd(&part3->field_15C, &b, &part3->field_15C);
      v15 = part3->field_150.y;
      v16 = part3->field_15C.y;
      v17 = part3->field_15C.z;
      part3->field_168.x = part3->field_15C.x;
      part3->field_168.y = v16;
      part3->field_168.z = v17;
      pGravity = pInfo->pGravity_20;
      if ( pGravity )
        deltaTime = pGravity[j] * pG->deltaTime_70;
      else
        deltaTime = pInfo->Gravity_3C * pG->deltaTime_70;
      src2 = &part3->field_150;
      src2->y = v15 - deltaTime * (2.0 - pG->deltaTime_70);
      PSVECScale(src2, &dst, pG->deltaTime_70);
      PSVECAdd(ab2, &dst, ab2);
      ++pCloth;
    }
  }
  if ( (pInfo->Flag_5C & 0x10) == 0 )
  {
    if ( pInfo->pMax_28 )
    {
      pCloth2 = pInfo->pCloth_4;
      v50 = 0;
      if ( pInfo->Num_0 )
      {
        do
        {
          pPtbl3 = pInfo->pPtbl_54;
          if ( pPtbl3 )
            part4 = pPtbl3[*pCloth2];
          else
            part4 = cModel::getPartsPtr(pEm, *pCloth2);
          pParent = pInfo->pParent_18[v50];
          if ( pParent == 0xFF )
          {
            PSMTXMultVecSR(part4->mat_C, &part4->field_134, &b);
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
            pPtbl4 = pInfo->pPtbl_54;
            if ( pPtbl4 )
              part5 = pPtbl4[pParent];
            else
              part5 = cModel::getPartsPtr(pEm, pParent);
            part4->world_70.x = part5->field_15C.x;
            part4->world_70.y = part5->field_15C.y;
            part4->world_70.z = part5->field_15C.z;
            PSVECSubtract(&part5->field_15C, &part5->world_70, &b);
            if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
            {
              b = part4->field_134;
              goto LABEL_44;
            }
          }
          PSVECNormalize(&b, &b);
LABEL_44:
          vec2 = &part4->field_15C;
          p_world = &part4->world_70;
          PSVECSubtract(&part4->field_15C, &part4->world_70, &src);
          ab = src.y * src.y + src.x * src.x + src.z * src.z;
          scale = SQRTF(ab);
          if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
            src = part4->field_134;
          else
            PSVECNormalize(&src, &src);
          pSVECDotProductRet = PSVECDotProduct(&b, &src);
          if ( pSVECDotProductRet >= -1.0 )
          {
            if ( pSVECDotProductRet > 1.0 )
              pSVECDotProductRet = 1.0;
          }
          else
          {
            pSVECDotProductRet = -1.0;
          }
          a = acos(pSVECDotProductRet);
          v27 = v50;
          pMax = pInfo->pMax_28[v50];
          if ( pMax < (double)a && a < 3.131592750549316 )
          {
            PSVECCrossProduct(&b, &src, &axb);
            ac = pMax * 0.800000011920929 + a * 0.2000000029802322;
            PSMTXRotAxisRad(m, &axb, ac);
            PSMTXMultVecSR(m, &b, vec2);
            PSVECScale(vec2, vec2, scale);
            PSVECAdd(vec2, p_world, vec2);
          }
          ++pCloth2;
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
      pPtbl5 = clothInfo->pPtbl_54;
      if ( pPtbl5 )
        part6 = pPtbl5[*v28];
      else
        part6 = cModel::getPartsPtr(pEm, *v28);
      pParent2 = clothInfo->pParent_18[v51];
      p_unionStart = 0;
      if ( pParent2 != 0xFF )
      {
        pPtbl6 = clothInfo->pPtbl_54;
        if ( pPtbl6 )
          part7 = pPtbl6[pParent2];
        else
          part7 = cModel::getPartsPtr(pEm, pParent2);
        p_unionStart = &part7->unionStart_128;
        part6->world_70.x = part7->field_15C.x;
        part6->world_70.y = part7->field_15C.y;
        part6->world_70.z = part7->field_15C.z;
      }
      if ( (clothInfo->Flag_5C & 8) == 0 )
      {
        PSVECSubtract(&part6->field_15C, &part6->world_70, &axb);
        if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
          axb = part6->field_134;
        else
          PSVECNormalize(&axb, &axb);
        PSVECScale(&axb, &axb, part6->field_174.x);
        PSVECAdd(&part6->world_70, &axb, &part6->field_15C);
      }
      if ( p_unionStart )
        break;
      pPos_oya = &part6->world_70;
      if ( SLOBYTE(clothInfo->Flag_5C) >= 0 )
        goto LABEL_83;
      if ( penClothAtCkBorder((int *)pAt, pPos_oya, &part6->field_15C) )
        LOBYTE(part6->flags_198) |= 1u;
LABEL_86:
      PSMTXMultVecSR(part6->mat_C, &part6->field_134, &b);
      PSMTXInverse(part6->mat_C, m);
      aa = &part6->field_15C;
      PSMTXMultVec(m, &part6->field_15C, &axb);
      axb.x = 0.0;
      if ( axb.z > 0.0 )
        axb.z = 0.0;
      if ( 0.0 == axb.y && axb.z == 0.0 )
      {
        axb = part6->field_134;
      }
      else
      {
        PSVECNormalize(&axb, &axb);
        PSVECScale(&axb, &axb, part6->field_174.x);
      }
      PSMTXMultVec(part6->mat_C, &axb, aa);
      PSVECSubtract(aa, &part6->world_70, &src);
      if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
        src = part6->field_134;
      else
        PSVECNormalize(&src, &src);
      pSVECDotProductRet2 = PSVECDotProduct(&b, &src);
      if ( pSVECDotProductRet2 >= -1.0 )
      {
        if ( pSVECDotProductRet2 > 1.0 )
          pSVECDotProductRet2 = 1.0;
      }
      else
      {
        pSVECDotProductRet2 = -1.0;
      }
      acosRet = acos(pSVECDotProductRet2);
      if ( acosRet > 0.0099999998 && acosRet < 3.131592750549316 )
      {
        PSVECCrossProduct(&b, &src, &b);
        PSMTXRotAxisRad(m, &b, acosRet);
        PSMTXConcat(m, part6->mat_C, part6->mat_C);
      }
      TransMatrix(part6->mat_C, &part6->world_70);
      pRate = clothInfo->pRate_24;
      if ( pRate )
        Rate = pRate[v51];
      else
        Rate = clothInfo->Rate_40;
      v44 = Rate;
      if ( (part6->flags_198 & 1) != 0 )
        v44 = v44 * 0.300000011920929;
      PSVECSubtract(aa, &part6->field_168, &part6->field_150);
      scale2 = v44 / pG->deltaTime_70;
      PSVECScale(&part6->field_150, &part6->field_150, scale2);
      ++v54;
      if ( ++v51 >= clothInfo->Num_0 )
        return;
      v28 = v54;
    }
    pPos_oya = (Vec *)((char *)p_unionStart + 0x34);
    if ( SLOBYTE(clothInfo->Flag_5C) < 0 )
    {
      if ( penClothAtCkBorder((int *)pAt, pPos_oya, &part6->field_15C) )
        LOBYTE(part6->flags_198) |= 1u;
      goto LABEL_86;
    }
LABEL_83:
    if ( penClothAtCk(&part6->field_15C, pPos_oya, pAt) )
      LOBYTE(part6->flags_198) |= 1u;
    clothInfo = pInfo;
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

