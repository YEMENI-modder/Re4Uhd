// game/at_mod.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x0018A840 .. 0x0018CFC0

#include "bio4.h"

//======================================================================
// yarareInit0
// FO: 0x0018A840 | RVA: 0x0018B440 | VA: 0x0058B440 | address: VERIFIED
// 1.1.0 FO: 0x0018A920 | RVA: 0x0018B520 | VA: 0x0058B520 | code: same
// called by: nobody found
//======================================================================
void __usercall yarareInit0(
        YARARE_INFO *pAt@<eax>,
        float x,
        float y,
        float z,
        float r,
        float h,
        int16_t pno@<cx>,
        uint16_t flag)
{
  pAt->offset_0.x = x;
  pAt->parts_no_26 = pno;
  pAt->flag_24 = flag;
  pAt->offset_0.y = y;
  pAt->nextInfo_30 = 0;
  pAt->offset_0.z = z;
  pAt->radius_18 = r;
  pAt->height_1C = h;
}

//======================================================================
// YarareInit
// FO: 0x0018A890 | RVA: 0x0018B490 | VA: 0x0058B490 | address: VERIFIED
// 1.1.0 FO: 0x0018A970 | RVA: 0x0018B570 | VA: 0x0058B570 | code: same
// called by: R213StatusSetChain, R213SuInit, R21aInit, R21bInit, R238SuInit, R51e_LeonVsSaddler_setup_3C8CC0, SetBarrel, SetMine (+53 more)
//======================================================================
void __cdecl YarareInit(cEm *pEm, float x, float y, float z, float radius, float height, int16_t pno, uint16_t flag)
{
  pEm->yarare_344.offset_0.x = x;
  pEm->yarare_344.offset_0.y = y;
  pEm->yarare_344.parts_no_26 = pno;
  pEm->yarare_344.flag_24 = flag;
  pEm->yarare_344.offset_0.z = z;
  pEm->yarare_344.nextInfo_30 = 0;
  pEm->yarare_344.radius_18 = radius;
  pEm->yarare_344.height_1C = height;
}

//======================================================================
// YarareInitCube
// FO: 0x0018A900 | RVA: 0x0018B500 | VA: 0x0058B500 | address: VERIFIED
// 1.1.0 FO: 0x0018A9E0 | RVA: 0x0018B5E0 | VA: 0x0058B5E0 | code: same
// called by: R205Init, R20cExecShootInit, R20cInit, R217Init, R222Init, R300Init, R31bKoushiSatSub2, R334_bullCrashSequence_425630 (+49 more)
//======================================================================
void __cdecl YarareInitCube(
        cEm *pEm,
        float x,
        float y,
        float z,
        float w,
        float height,
        float extent,
        int16_t pno,
        uint16_t flag)
{
  pEm->yarare_344.offset_0.x = x;
  pEm->yarare_344.offset_0.y = y;
  pEm->yarare_344.parts_no_26 = pno;
  pEm->yarare_344.flag_24 = flag;
  pEm->yarare_344.offset_0.z = z;
  pEm->yarare_344.nextInfo_30 = 0;
  pEm->yarare_344.radius_18 = w;
  pEm->yarare_344.height_1C = height;
  pEm->yarare_344.flag_24 |= 8u;
  pEm->yarare_344.extent_20 = extent;
}

//======================================================================
// YarareAdd
// FO: 0x0018A980 | RVA: 0x0018B580 | VA: 0x0058B580 | address: VERIFIED
// 1.1.0 FO: 0x0018AA60 | RVA: 0x0018B660 | VA: 0x0058B660 | code: same
// called by: R213SuInit, R238SuInit, cPlayer::init1, cR31CPost::atari_set, cSubChar::init, cSubLuis::init, cSubSubLeon::init, em09_R0_Init (+25 more)
//======================================================================
void __cdecl YarareAdd(
        cEm *pEm,
        YARARE_INFO *pAt,
        float x,
        float y,
        float z,
        float radius,
        float height,
        int16_t pno,
        uint16_t flag)
{
  YARARE_INFO *p_yarare_344; // ecx

  pAt->offset_0.x = x;
  pAt->offset_0.y = y;
  pAt->parts_no_26 = pno;
  pAt->offset_0.z = z;
  p_yarare_344 = &pEm->yarare_344;
  pAt->flag_24 = flag;
  pAt->radius_18 = radius;
  pAt->nextInfo_30 = 0;
  pAt->height_1C = height;
  if ( pEm->yarare_344.nextInfo_30 )
  {
    while ( p_yarare_344 != pAt )
    {
      p_yarare_344 = p_yarare_344->nextInfo_30;
      if ( !p_yarare_344->nextInfo_30 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    if ( p_yarare_344 != pAt )
      p_yarare_344->nextInfo_30 = pAt;
  }
}

//======================================================================
// YarareAddCube
// FO: 0x0018AA00 | RVA: 0x0018B600 | VA: 0x0058B600 | address: VERIFIED
// 1.1.0 FO: 0x0018AAE0 | RVA: 0x0018B6E0 | VA: 0x0058B6E0 | code: same
// called by: SetEmBarred, SetShield, cEmDoor::setChain, cEmDoor::setLock, cEmDoor::setYarare, cEmMark::init_0, cEmObj::addYarare, em38YarareInitBody (+7 more)
//======================================================================
void __cdecl YarareAddCube(
        cEm *pEm,
        YARARE_INFO *pAt,
        float x,
        float y,
        float z,
        float w,
        float height,
        float extent,
        int16_t pno,
        uint16_t flag)
{
  YARARE_INFO *p_yarare_344; // ecx

  pAt->offset_0.x = x;
  pAt->offset_0.y = y;
  pAt->parts_no_26 = pno;
  pAt->offset_0.z = z;
  p_yarare_344 = &pEm->yarare_344;
  pAt->radius_18 = w;
  pAt->nextInfo_30 = 0;
  pAt->flag_24 = flag | 8;
  pAt->height_1C = height;
  pAt->extent_20 = extent;
  if ( pEm->yarare_344.nextInfo_30 )
  {
    do
      p_yarare_344 = p_yarare_344->nextInfo_30;
    while ( p_yarare_344->nextInfo_30 );
  }
  if ( p_yarare_344->nextInfo_30 != pAt )
    p_yarare_344->nextInfo_30 = pAt;
}

//======================================================================
// priorityCheck
// FO: 0x0018AA80 | RVA: 0x0018B680 | VA: 0x0058B680 | address: VERIFIED
// 1.1.0 FO: 0x0018AB60 | RVA: 0x0018B760 | VA: 0x0058B760 | code: same
// called by: nobody found
//======================================================================
bool __usercall priorityCheck@<al>(cModel *pMod@<eax>, cModel *pMod2@<ecx>)
{
  SAT_TYPE m_flag_1A; // ax
  unsigned __int8 v3; // al
  SAT_TYPE v4; // cx
  unsigned __int8 v5; // cl

  m_flag_1A = pMod->atari_2B4.m_flag_1A;
  if ( (m_flag_1A & SAT_OBJ_ADJ_CANCEL3) != 0 )
  {
    v3 = 3;
  }
  else if ( (m_flag_1A & SAT_OBJ_ADJ_CANCEL2) != 0 )
  {
    v3 = 2;
  }
  else
  {
    v3 = (m_flag_1A & SAT_OBJ_ADJ_CANCEL1) != 0;
  }
  v4 = pMod2->atari_2B4.m_flag_1A;
  if ( (v4 & SAT_OBJ_ADJ_CANCEL3) != 0 )
  {
    v5 = 3;
  }
  else if ( (v4 & SAT_OBJ_ADJ_CANCEL2) != 0 )
  {
    v5 = 2;
  }
  else
  {
    v5 = (v4 & SAT_OBJ_ADJ_CANCEL1) != 0;
  }
  return v3 && v3 >= v5;
}

//======================================================================
// em_rect2_ck_sub
// FO: 0x0018AAE0 | RVA: 0x0018B6E0 | VA: 0x0058B6E0 | address: VERIFIED
// 1.1.0 FO: 0x0018ABC0 | RVA: 0x0018B7C0 | VA: 0x0058B7C0 | code: same
// called by: At_em_rect_rect_ck
//======================================================================
int __cdecl em_rect2_ck_sub(cModel *pMod, cModel *pMod2)
{
  double v2; // st7
  float b; // [esp+8h] [ebp-80h]
  float m_radius2_10; // [esp+Ch] [ebp-7Ch]
  float v6; // [esp+Ch] [ebp-7Ch]
  float v7; // [esp+Ch] [ebp-7Ch]
  float v8; // [esp+10h] [ebp-78h]
  float v9; // [esp+10h] [ebp-78h]
  float v10; // [esp+10h] [ebp-78h]
  float m_radius_C; // [esp+14h] [ebp-74h]
  float v12; // [esp+14h] [ebp-74h]
  float v13; // [esp+14h] [ebp-74h]
  Vec a; // [esp+18h] [ebp-70h] BYREF
  Vec ab; // [esp+24h] [ebp-64h] BYREF
  Vec v16; // [esp+30h] [ebp-58h] BYREF
  Vec v17; // [esp+3Ch] [ebp-4Ch] BYREF
  Vec v18; // [esp+48h] [ebp-40h] BYREF
  Vec rect1; // [esp+54h] [ebp-34h] BYREF
  Vec v20; // [esp+60h] [ebp-28h] BYREF
  Vec v21; // [esp+6Ch] [ebp-1Ch] BYREF
  Vec v22; // [esp+78h] [ebp-10h] BYREF

  m_radius_C = pMod->atari_2B4.m_radius_C;
  m_radius2_10 = pMod->atari_2B4.m_radius2_10;
  a.x = m_radius_C;
  a.y = 0.0;
  a.z = m_radius2_10;
  PSVECAdd(&a, &pMod->atari_2B4.m_offset_0, &a);
  RotVector(&a, &pMod->ang_A0, &a);
  PSVECAdd(&a, &pMod->pos_94, &ab);
  a.x = m_radius_C;
  a.y = 0.0;
  b = -m_radius2_10;
  a.z = b;
  PSVECAdd(&a, &pMod->atari_2B4.m_offset_0, &a);
  RotVector(&a, &pMod->ang_A0, &a);
  PSVECAdd(&a, &pMod->pos_94, &v16);
  v12 = -m_radius_C;
  a.x = v12;
  a.y = 0.0;
  a.z = b;
  PSVECAdd(&a, &pMod->atari_2B4.m_offset_0, &a);
  RotVector(&a, &pMod->ang_A0, &a);
  PSVECAdd(&a, &pMod->pos_94, &v17);
  a.x = v12;
  a.y = 0.0;
  a.z = m_radius2_10;
  PSVECAdd(&a, &pMod->atari_2B4.m_offset_0, &a);
  RotVector(&a, &pMod->ang_A0, &a);
  PSVECAdd(&a, &pMod->pos_94, &v18);
  v6 = pMod2->atari_2B4.m_radius_C;
  v13 = pMod2->atari_2B4.m_radius2_10;
  a.x = v6;
  a.y = 0.0;
  a.z = v13;
  PSVECAdd(&a, &pMod2->atari_2B4.m_offset_0, &a);
  RotVector(&a, &pMod2->ang_A0, &a);
  PSVECAdd(&a, &pMod2->pos_94, &rect1);
  a.x = v6;
  a.y = 0.0;
  v8 = -v13;
  a.z = v8;
  PSVECAdd(&a, &pMod2->atari_2B4.m_offset_0, &a);
  RotVector(&a, &pMod2->ang_A0, &a);
  PSVECAdd(&a, &pMod2->pos_94, &v20);
  v7 = -v6;
  a.x = v7;
  a.y = 0.0;
  a.z = v8;
  PSVECAdd(&a, &pMod2->atari_2B4.m_offset_0, &a);
  RotVector(&a, &pMod2->ang_A0, &a);
  PSVECAdd(&a, &pMod2->pos_94, &v21);
  a.x = v7;
  a.y = 0.0;
  a.z = v13;
  PSVECAdd(&a, &pMod2->atari_2B4.m_offset_0, &a);
  RotVector(&a, &pMod2->ang_A0, &a);
  PSVECAdd(&a, &pMod2->pos_94, &v22);
  v9 = ab.y - rect1.y;
  v2 = v9;
  if ( v9 < 0.0 )
    v2 = -v2;
  v10 = v2;
  return pMod2->atari_2B4.m_height_14 + pMod->atari_2B4.m_height_14 >= v10 && At_rect_rect_ck(&ab, &rect1) != 0;
}

//======================================================================
// sphereRectCk
// FO: 0x0018AE60 | RVA: 0x0018BA60 | VA: 0x0058BA60 | address: VERIFIED
// 1.1.0 FO: 0x0018AF40 | RVA: 0x0018BB40 | VA: 0x0058BB40 | code: same
// called by: At_em_sphere_rect_ck
//======================================================================
uint32_t __usercall sphereRectCk@<eax>(cAtariInfo *pAt2, Vec *ipos@<esi>, float radius)
{
  uint32_t v3; // edi
  double v4; // st7
  double v5; // st6
  double v6; // st5
  double v7; // st3
  double v8; // st3
  double v9; // st3
  float m_radius_C; // [esp+8h] [ebp-30h]
  float m_radius2_10; // [esp+Ch] [ebp-2Ch]
  float v13; // [esp+10h] [ebp-28h]
  float v14; // [esp+14h] [ebp-24h]
  float v15; // [esp+18h] [ebp-20h]
  Vec a; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+28h] [ebp-10h] BYREF

  m_radius_C = pAt2->m_radius_C;
  v3 = 0;
  m_radius2_10 = pAt2->m_radius2_10;
  v4 = m_radius2_10;
  v14 = -m_radius2_10;
  v5 = radius;
  v6 = m_radius_C;
  if ( v14 < (double)ipos->z && ipos->z < v4 )
  {
    v7 = v6 + v5;
    if ( ipos->x <= 0.0 )
    {
      v8 = -v7;
      if ( ipos->x > v8 )
      {
        ipos->x = v8;
        v3 = 1;
      }
    }
    else if ( ipos->x < v7 )
    {
      ipos->x = v7;
      v3 = 1;
    }
  }
  v13 = -v6;
  if ( v13 < (double)ipos->x && ipos->x < v6 )
  {
    v9 = v4 + v5;
    if ( ipos->z <= 0.0 )
    {
      v9 = -v9;
      if ( ipos->z > v9 )
        goto LABEL_12;
    }
    else if ( ipos->z < v9 )
    {
LABEL_12:
      ipos->z = v9;
      return 1;
    }
  }
  if ( !v3 )
  {
    ipos->y = 0.0;
    v15 = v5 * v5;
    a.x = m_radius_C;
    a.y = 0.0;
    a.z = m_radius2_10;
    if ( (double)v15 > GetDistance_0(&a, ipos)
      || (a.x = -v6, a.y = 0.0, a.z = m_radius2_10, (double)v15 > GetDistance_0(&a, ipos))
      || (a.x = m_radius_C, a.y = 0.0, a.z = -m_radius2_10, (double)v15 > GetDistance_0(&a, ipos)) )
    {
      PSVECSubtract(ipos, &a, &b);
      if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
      {
        b.z = 0.0;
        b.y = 0.0;
        b.x = 0.0;
LABEL_23:
        PSVECScale(&b, &b, radius);
        PSVECAdd(&a, &b, ipos);
        return 1;
      }
LABEL_22:
      PSVECNormalize(&b, &b);
      goto LABEL_23;
    }
    a.x = -v6;
    a.y = 0.0;
    a.z = -m_radius2_10;
    if ( (double)v15 > GetDistance_0(&a, ipos) )
    {
      PSVECSubtract(ipos, &a, &b);
      if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
      {
        b.z = 0.0;
        b.y = 0.0;
        b.x = 0.0;
        goto LABEL_23;
      }
      goto LABEL_22;
    }
  }
  return v3;
}

//======================================================================
// At_em_sphere_sphere_ck
// FO: 0x0018B1C0 | RVA: 0x0018BDC0 | VA: 0x0058BDC0 | address: VERIFIED
// 1.1.0 FO: 0x0018B2A0 | RVA: 0x0018BEA0 | VA: 0x0058BEA0 | code: same
// called by: _em_at_core
//======================================================================
uint32_t __cdecl At_em_sphere_sphere_ck(cModel *pMod, cModel *pMod2)
{
  float x; // eax
  float z; // edx
  double m_height_14; // st7
  double v5; // st7
  double v6; // st7
  cModel *m_pMod_28; // ebx
  cModel *v8; // edi
  float v10; // [esp+10h] [ebp-30h]
  float v11; // [esp+14h] [ebp-2Ch]
  float scale; // [esp+14h] [ebp-2Ch]
  Vec a; // [esp+18h] [ebp-28h] BYREF
  Vec v14; // [esp+24h] [ebp-1Ch] BYREF
  Vec b; // [esp+30h] [ebp-10h] BYREF

  x = pMod->atari_2B4.m_Pos_30.x;
  z = pMod->atari_2B4.m_Pos_30.z;
  m_height_14 = pMod2->atari_2B4.m_height_14;
  v14.y = pMod->atari_2B4.m_Pos_30.y;
  v5 = m_height_14 + pMod->atari_2B4.m_height_14;
  a.y = pMod2->atari_2B4.m_Pos_30.y;
  v14.x = x;
  a.x = pMod2->atari_2B4.m_Pos_30.x;
  v14.z = z;
  a.z = pMod2->atari_2B4.m_Pos_30.z;
  if ( a.y - v5 > v14.y )
    return 0;
  if ( v14.y > v5 + a.y )
    return 0;
  PSVECSubtract(&a, &v14, &b);
  b.y = 0.0;
  v10 = RootSumSquare3(&b);
  v11 = pMod2->atari_2B4.m_radius2_10 + pMod->atari_2B4.m_radius2_10;
  v6 = v10;
  if ( v11 <= (double)v10 )
    return 0;
  if ( v6 < 0.1000000014901161 )
    b.x = b.x + 0.1000000014901161;
  if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
  {
    b.z = 0.0;
    b.y = 0.0;
    b.x = 0.0;
  }
  else
  {
    PSVECNormalize(&b, &b);
    v6 = v10;
  }
  scale = v11 - v6;
  PSVECScale(&b, &b, scale);
  PSVECSubtract(&pMod->pos_94, &b, &pMod->pos_94);
  cAtariInfo::getPos(&pMod->atari_2B4, pMod, &pMod->atari_2B4.m_Pos_30);
  m_pMod_28 = pMod->atari_2B4.m_pMod_28;
  if ( m_pMod_28 )
  {
    PSVECSubtract(&m_pMod_28->pos_94, &b, &m_pMod_28->pos_94);
    cAtariInfo::getPos(&m_pMod_28->atari_2B4, m_pMod_28, &m_pMod_28->atari_2B4.m_Pos_30);
  }
  if ( (pMod2->atari_2B4.m_flag_1A & (SAT_OBJ_ADJ_CANCEL1|SAT_OBJ_ADJ_CANCEL2|SAT_OBJ_ADJ_CANCEL3)) == 0 && pMod2 > pMod )
  {
    PSVECScale(&b, &b, 0.30000001);
    PSVECAdd(&pMod2->pos_94, &b, &pMod2->pos_94);
    cAtariInfo::getPos(&pMod2->atari_2B4, pMod2, &pMod2->atari_2B4.m_Pos_30);
    v8 = pMod2->atari_2B4.m_pMod_28;
    if ( v8 )
    {
      PSVECAdd(&v8->pos_94, &b, &v8->pos_94);
      cAtariInfo::getPos(&v8->atari_2B4, v8, &v8->atari_2B4.m_Pos_30);
    }
  }
  return 1;
}

//======================================================================
// EmAtCheck_PartsMove
// FO: 0x0018B4A0 | RVA: 0x0018C0A0 | VA: 0x0058C0A0 | address: VERIFIED
// 1.1.0 FO: 0x0018B580 | RVA: 0x0018C180 | VA: 0x0058C180 | code: same
// called by: nobody found
//======================================================================
uint32_t __cdecl EmAtCheck_PartsMove(cEm *pMod, cParts *pParts, float rad)
{
  cCoord *pParent_6C; // ecx
  float z; // eax
  double v5; // st7
  Vec *p_pos_94; // edi
  double m_height_14; // st7
  float height; // [esp+0h] [ebp-50h]
  float v10; // [esp+18h] [ebp-38h]
  float v11; // [esp+18h] [ebp-38h]
  float v12; // [esp+18h] [ebp-38h]
  float v13; // [esp+18h] [ebp-38h]
  float v14; // [esp+18h] [ebp-38h]
  float v15; // [esp+18h] [ebp-38h]
  Vec v0; // [esp+1Ch] [ebp-34h] BYREF
  Vec v1; // [esp+28h] [ebp-28h] BYREF
  Vec world_old_7C; // [esp+34h] [ebp-1Ch] BYREF
  Vec v19; // [esp+40h] [ebp-10h] BYREF

  pParent_6C = pParts->pParent_6C;
  v0 = pParts->world_old_7C;
  v1.x = pParts->world_70.x;
  z = pParts->world_70.z;
  v1.y = pParts->world_70.y;
  v1.z = z;
  world_old_7C = pParent_6C->world_old_7C;
  v5 = rad + pMod->atari_2B4.m_radius2_10;
  v19.x = pParent_6C->world_70.x;
  v19.y = pParent_6C->world_70.y;
  v10 = v5;
  p_pos_94 = &pMod->pos_94;
  m_height_14 = pMod->atari_2B4.m_height_14;
  v19.z = pParent_6C->world_70.z;
  height = m_height_14;
  if ( At_capsule_line_ck(&pMod->pos_94, height, v10, &v0, &v1) )
    return 1;
  v11 = rad + pMod->atari_2B4.m_radius2_10;
  if ( At_capsule_line_ck(p_pos_94, pMod->atari_2B4.m_height_14, v11, &v1, &world_old_7C) )
    return 1;
  v12 = rad + pMod->atari_2B4.m_radius2_10;
  if ( At_capsule_line_ck(p_pos_94, pMod->atari_2B4.m_height_14, v12, &world_old_7C, &v19) )
    return 1;
  v13 = rad + pMod->atari_2B4.m_radius2_10;
  if ( At_capsule_line_ck(p_pos_94, pMod->atari_2B4.m_height_14, v13, &v19, &v0) )
    return 1;
  v14 = rad + pMod->atari_2B4.m_radius2_10;
  if ( At_capsule_line_ck(p_pos_94, pMod->atari_2B4.m_height_14, v14, &v0, &world_old_7C) )
    return 1;
  v15 = rad + pMod->atari_2B4.m_radius2_10;
  return At_capsule_line_ck(p_pos_94, pMod->atari_2B4.m_height_14, v15, &v1, &v19) != 0;
}

//======================================================================
// em_at_sphere2
// FO: 0x0018B700 | RVA: 0x0018C300 | VA: 0x0058C300 | address: VERIFIED
// 1.1.0 FO: 0x0018B7E0 | RVA: 0x0018C3E0 | VA: 0x0058C3E0 | code: same
// called by: nobody found
//======================================================================
void __usercall em_at_sphere2(cModel *pMod@<edi>, Vec *pos, float radius)
{
  float x; // ecx
  float v4; // [esp+8h] [ebp-24h]
  float v5; // [esp+Ch] [ebp-20h]
  float scale; // [esp+Ch] [ebp-20h]
  Vec a; // [esp+10h] [ebp-1Ch] BYREF
  Vec a_b; // [esp+1Ch] [ebp-10h] BYREF

  x = pMod->pos_94.x;
  a.y = pMod->pos_94.y;
  a.x = x;
  a.z = pMod->pos_94.z;
  PSVECSubtract(&a, pos, &a_b);
  a_b.y = 0.0;
  v4 = RootSumSquare3(&a_b);
  v5 = pMod->atari_2B4.m_radius2_10 + radius;
  if ( v5 > (double)v4 )
  {
    if ( 0.0 == a_b.x && 0.0 == a_b.y && 0.0 == a_b.z )
    {
      a_b.z = 0.0;
      a_b.y = 0.0;
      a_b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&a_b, &a_b);
    }
    scale = v5 - v4;
    if ( pMod->atari_2B4.m_radius2_10 < (double)scale )
      scale = pMod->atari_2B4.m_radius2_10;
    PSVECScale(&a_b, &a_b, scale);
    PSVECAdd(&pMod->pos_94, &a_b, &pMod->pos_94);
  }
}

//======================================================================
// ComnHitCheck
// FO: 0x0018B860 | RVA: 0x0018C460 | VA: 0x0058C460 | address: VERIFIED
// 1.1.0 FO: 0x0018B940 | RVA: 0x0018C540 | VA: 0x0058C540 | code: same
// called by: ObjHitCheck
//======================================================================
int __cdecl ComnHitCheck(Vec *cross, Vec *norm, cModel *pMod, Vec *pos0, Vec *pos1, uint32_t flag)
{
  int16_t m_parts_no_18; // ax
  float *v8; // [esp+4h] [ebp-5Ch]
  float m_height_14; // [esp+1Ch] [ebp-44h]
  float h; // [esp+1Ch] [ebp-44h]
  Vec pTop; // [esp+20h] [ebp-40h] BYREF
  float dst[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  if ( (pMod->atari_2B4.m_flag_1A & SAT_SHAPE_RECTANGLE) == 0 )
  {
    if ( (flag & SAT_SHAPE_RECTANGLE) != 0 )
    {
      pTop.x = pMod->pos_94.x;
      pTop.y = pMod->atari_2B4.m_height_14 + pMod->pos_94.y;
      pTop.z = pMod->pos_94.z;
      if ( emLineCapsuleCrossCk(pos0, pos1, &pTop, &pMod->pos_94, cross, pMod->atari_2B4.m_radius2_10) )
        return 1;
    }
    goto LABEL_11;
  }
  if ( (flag & 1) != 0 )
  {
    m_parts_no_18 = pMod->atari_2B4.m_parts_no_18;
    if ( m_parts_no_18 <= 0 )
    {
      PSMTXCopy(pMod->mat_C, dst);
    }
    else
    {
      v8 = cModel::getPartsPtr(pMod, m_parts_no_18 - 1)->mat_C[0];
      PSMTXCopy((const float (*)[4])v8, dst);
    }
    m_height_14 = pMod->atari_2B4.m_height_14;
    pTop.x = pMod->atari_2B4.m_offset_0.x;
    pTop.y = pMod->atari_2B4.m_offset_0.y - m_height_14;
    pTop.z = pMod->atari_2B4.m_offset_0.z;
    h = m_height_14 + m_height_14;
    if ( emLineCubeCrossCk(pos0, pos1, dst, &pTop, cross, pMod->atari_2B4.m_radius_C, h, pMod->atari_2B4.m_radius2_10) )
      return 1;
LABEL_11:
    if ( cross )
      *cross = *pos1;
  }
  return 0;
}

//======================================================================
// ObaLineHitChk
// FO: 0x0018BA30 | RVA: 0x0018C630 | VA: 0x0058C630 | address: VERIFIED
// 1.1.0 FO: 0x0018BB10 | RVA: 0x0018C710 | VA: 0x0058C710 | code: same
// called by: cameraHitCheck
//======================================================================
BOOL __cdecl ObaLineHitChk(cModel *pMod, cAtariInfo *pAt, Vec *pos10, Vec *pos11, Vec *cross, Vec *norm)
{
  double m_height_14; // st7
  float y; // edx
  int16_t m_parts_no_18; // ax
  float x; // edx
  char *PartsPtr; // eax
  const float *v11; // esi
  double v12; // st6
  double v13; // st6
  double v14; // st7
  float v16; // [esp+0h] [ebp-C4h]
  float v17; // [esp+14h] [ebp-B0h]
  float v18; // [esp+18h] [ebp-ACh]
  double v19; // [esp+1Ch] [ebp-A8h]
  float v20; // [esp+20h] [ebp-A4h]
  float scale; // [esp+20h] [ebp-A4h]
  float v22; // [esp+20h] [ebp-A4h]
  float v23; // [esp+24h] [ebp-A0h]
  float v24; // [esp+24h] [ebp-A0h]
  float v25; // [esp+28h] [ebp-9Ch]
  float v26; // [esp+28h] [ebp-9Ch]
  float v27; // [esp+28h] [ebp-9Ch]
  float v28; // [esp+28h] [ebp-9Ch]
  float v29; // [esp+2Ch] [ebp-98h]
  float v30; // [esp+2Ch] [ebp-98h]
  Vec v31; // [esp+30h] [ebp-94h] BYREF
  Vec ab; // [esp+3Ch] [ebp-88h] BYREF
  Vec v33; // [esp+48h] [ebp-7Ch] BYREF
  Vec v34; // [esp+54h] [ebp-70h] BYREF
  Vec a; // [esp+60h] [ebp-64h] BYREF
  Vec b; // [esp+6Ch] [ebp-58h] BYREF
  Vec dst; // [esp+78h] [ebp-4Ch] BYREF
  Vec a_b; // [esp+84h] [ebp-40h] BYREF
  Vec v39; // [esp+90h] [ebp-34h] BYREF
  Vec v40; // [esp+9Ch] [ebp-28h] BYREF
  Vec src; // [esp+A8h] [ebp-1Ch] BYREF
  Vec v; // [esp+B4h] [ebp-10h] BYREF

  m_height_14 = pAt->m_height_14;
  v39.x = pAt->m_offset_0.x;
  y = pAt->m_offset_0.y;
  v39.z = pAt->m_offset_0.z;
  v40.y = pAt->m_offset_0.y;
  m_parts_no_18 = pAt->m_parts_no_18;
  v39.y = y;
  x = pAt->m_offset_0.x;
  v40.y = m_height_14 + v40.y;
  v40.x = x;
  v40.z = pAt->m_offset_0.z;
  if ( m_parts_no_18 )
    PartsPtr = (char *)cModel::getPartsPtr(pMod, m_parts_no_18 - 1);
  else
    PartsPtr = (char *)pMod;
  v11 = (const float *)(PartsPtr + 0xC);
  v25 = pAt->m_radius_C * 0.75;
  PSMTXMultVec((const float (*)[4])(PartsPtr + 0xC), &v40, &dst);
  PSMTXMultVec((const float (*)[4])v11, &v39, &v33);
  PSVECSubtract(&v33, &dst, &a_b);
  PSVECSubtract(pos11, pos10, &src);
  PSVECSubtract(pos10, &dst, &v31);
  v18 = PSVECSquareMag(&a_b);
  v23 = PSVECSquareMag(&src);
  v17 = PSVECDotProduct(&a_b, &v31);
  v20 = PSVECDotProduct(&src, &v31);
  v29 = PSVECDotProduct(&a_b, &src);
  v12 = v23 * v18 - v29 * v29;
  v24 = (v23 * v17 - v29 * v20) / v12;
  v30 = (v29 * v17 - v20 * v18) / v12;
  if ( v24 >= 0.0 )
  {
    if ( v24 > 1.0 )
      v24 = 1.0;
    v13 = 0.0;
    v14 = 1.0;
  }
  else
  {
    v13 = 0.0;
    v14 = 1.0;
    v24 = 0.0;
  }
  if ( v30 >= v13 )
  {
    if ( v30 > v14 )
      v30 = v14;
  }
  else
  {
    v30 = v13;
  }
  scale = 1.0 - v24;
  PSVECScale(&dst, &a, scale);
  PSVECScale(&v33, &b, v24);
  PSVECAdd(&a, &b, &ab);
  v22 = 1.0 - v30;
  PSVECScale(pos10, &a, v22);
  PSVECScale(pos11, &b, v30);
  PSVECAdd(&a, &b, &v34);
  v19 = v25 * v25;
  if ( PSVECSquareDistance(&ab, &v34) > v19 )
    return 0;
  PSVECSubtract(&ab, &v34, &v);
  v26 = PSVECMag(&v);
  v27 = v19 - v26 * v26;
  v28 = SQRTF(v27);
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    v.z = 0.0;
    v.y = 0.0;
    v.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &v);
  }
  v16 = -v28;
  PSVECScale(&v, &v, v16);
  PSVECAdd(&v34, &v, cross);
  PSVECSubtract(cross, &v39, norm);
  norm->y = 0.0;
  if ( 0.0 == norm->x && 0.0 == norm->z )
  {
    norm->z = 0.0;
    norm->y = 0.0;
    norm->x = 0.0;
    return 1;
  }
  else
  {
    PSVECNormalize(norm, norm);
    return 1;
  }
}

//======================================================================
// At_em_rect_rect_ck
// FO: 0x0018BF40 | RVA: 0x0018CB40 | VA: 0x0058CB40 | address: VERIFIED
// 1.1.0 FO: 0x0018C020 | RVA: 0x0018CC20 | VA: 0x0058CC20 | code: same
// called by: _em_at_core, cPlPush::catchCheck
//======================================================================
uint32_t __cdecl At_em_rect_rect_ck(cModel *pMod, cModel *pMod2)
{
  uint32_t result; // eax
  double m_radius_C; // st7
  double v4; // st7
  unsigned __int8 v5; // al
  unsigned __int8 v6; // cl
  double v7; // st7
  double v8; // st5
  bool v9; // c0
  bool v10; // c3
  double v11; // st5
  double v12; // st7
  double v13; // st5
  bool v14; // c0
  bool v15; // c3
  double v16; // st5
  double v17; // st7
  double v18; // st5
  bool v19; // c0
  bool v20; // c3
  double v21; // st5
  double v22; // st6
  double v23; // st5
  bool v24; // c0
  bool v25; // c3
  double v26; // st6
  double v27; // st6
  double v28; // st6
  double v29; // st6
  float x; // [esp+Ch] [ebp-38h]
  float z; // [esp+14h] [ebp-30h]
  float m_radius2_10; // [esp+18h] [ebp-2Ch]
  float v33; // [esp+1Ch] [ebp-28h]
  float v34; // [esp+20h] [ebp-24h]
  float v35; // [esp+24h] [ebp-20h]
  float v36; // [esp+24h] [ebp-20h]
  float v37; // [esp+24h] [ebp-20h]
  float v38; // [esp+24h] [ebp-20h]
  float v39; // [esp+24h] [ebp-20h]
  Vec vec_ans; // [esp+28h] [ebp-1Ch] BYREF
  Vec v41; // [esp+34h] [ebp-10h] BYREF

  result = em_rect2_ck_sub(pMod, pMod2);
  if ( !result )
    return result;
  x = pMod->pos_94.x;
  z = pMod->pos_94.z;
  if ( (Get_ang_dir(pMod->ang_A0.y) & 1) != 0 )
  {
    m_radius2_10 = pMod->atari_2B4.m_radius2_10;
    m_radius_C = pMod->atari_2B4.m_radius_C;
  }
  else
  {
    m_radius2_10 = pMod->atari_2B4.m_radius_C;
    m_radius_C = pMod->atari_2B4.m_radius2_10;
  }
  v33 = m_radius_C;
  RotVector(&pMod->atari_2B4.m_offset_0, &pMod->ang_A0, &vec_ans);
  if ( (Get_ang_dir(pMod2->ang_A0.y) & 1) != 0 )
  {
    v34 = pMod2->atari_2B4.m_radius2_10;
    v4 = pMod2->atari_2B4.m_radius_C;
  }
  else
  {
    v34 = pMod2->atari_2B4.m_radius_C;
    v4 = pMod2->atari_2B4.m_radius2_10;
  }
  v35 = v4;
  RotVector(&pMod2->atari_2B4.m_offset_0, &pMod2->ang_A0, &v41);
  v5 = pMod->atari_2B4.m_flag_1A & 0x1C;
  v6 = pMod2->atari_2B4.m_flag_1A & 0x1C;
  if ( v5 > v6 )
    goto LABEL_11;
  if ( !v5 )
  {
    if ( !v6 )
    {
LABEL_11:
      if ( pMod->pos_old_110.x == pMod->pos_94.x )
      {
        if ( pMod->pos_old_110.z != pMod->pos_94.z )
        {
          v22 = pMod2->pos_94.z + v41.z;
          v23 = pMod->pos_94.z + vec_ans.z;
          v24 = v23 < v22;
          v25 = v23 == v22;
          v26 = pMod->pos_94.z + v41.z;
          if ( v24 || v25 )
            v27 = v26 - v33 - v35 - 1.0;
          else
            v27 = v26 + v33 + v35 + 1.0;
          pMod2->pos_94.z = v27 - v41.z;
        }
      }
      else
      {
        v7 = pMod->pos_94.x + vec_ans.x;
        v8 = pMod2->pos_94.x + v41.x;
        v9 = v8 < v7;
        v10 = v8 == v7;
        v11 = m_radius2_10;
        if ( v9 || v10 )
          pMod2->pos_94.x = v7 - v11 - v34 - 1.0 - v41.x;
        else
          pMod2->pos_94.x = v7 + v11 + v34 + 1.0 - v41.x;
      }
      goto LABEL_29;
    }
LABEL_15:
    if ( pMod->pos_old_110.x == pMod->pos_94.x )
    {
      if ( pMod->pos_old_110.z != pMod->pos_94.z )
      {
        v17 = pMod2->pos_94.z + v41.z;
        v18 = pMod->pos_94.z + vec_ans.z;
        v19 = v18 < v17;
        v20 = v18 == v17;
        v21 = v35;
        if ( v19 || v20 )
          pMod->pos_94.z = v17 - v21 - v33 - 1.0 - vec_ans.z;
        else
          pMod->pos_94.z = v17 + v21 + v33 + 1.0 - vec_ans.z;
      }
    }
    else
    {
      v12 = pMod2->pos_94.x + v41.x;
      v13 = pMod->pos_94.x + vec_ans.x;
      v14 = v13 < v12;
      v15 = v13 == v12;
      v16 = v34;
      if ( v14 || v15 )
        pMod->pos_94.x = v12 - v16 - m_radius2_10 - 1.0 - vec_ans.x;
      else
        pMod->pos_94.x = v12 + v16 + m_radius2_10 + 1.0 - vec_ans.x;
    }
    goto LABEL_29;
  }
  if ( v5 != v6 )
    goto LABEL_15;
LABEL_29:
  v36 = pMod->pos_94.x - x;
  v28 = v36;
  if ( v36 < 0.0 )
    v28 = -v28;
  v37 = v28;
  if ( v37 >= 1.0 )
    return 1;
  v38 = pMod->pos_94.z - z;
  v29 = v38;
  if ( v38 < 0.0 )
    v29 = -v29;
  v39 = v29;
  return v39 >= 1.0;
}

//======================================================================
// At_em_sphere_rect_ck
// FO: 0x0018C360 | RVA: 0x0018CF60 | VA: 0x0058CF60 | address: VERIFIED
// 1.1.0 FO: 0x0018C440 | RVA: 0x0018D040 | VA: 0x0058D040 | code: same
// called by: _em_at_core
//======================================================================
uint32_t __cdecl At_em_sphere_rect_ck(cModel *pMod, cModel *pMod2)
{
  float y; // edx
  Vec *p_m_Pos_30; // ebx
  float z; // eax
  double v5; // st7
  double v6; // st6
  float x; // edx
  double v8; // st4
  int16_t m_parts_no_18; // ax
  cParts *PartsPtr; // eax
  float v11; // ecx
  float v12; // edx
  bool v13; // zf
  int v14; // edi
  uint32_t v15; // esi
  int v16; // ebx
  uint32_t result; // eax
  float m_radius_C; // [esp+18h] [ebp-A8h]
  float scale; // [esp+1Ch] [ebp-A4h]
  Vec b; // [esp+20h] [ebp-A0h] BYREF
  Vec ab; // [esp+2Ch] [ebp-94h] BYREF
  Vec a_b; // [esp+38h] [ebp-88h] BYREF
  Vec src; // [esp+44h] [ebp-7Ch] BYREF
  Vec a; // [esp+50h] [ebp-70h] BYREF
  float inv[3][4]; // [esp+5Ch] [ebp-64h] BYREF
  float m[3][4]; // [esp+8Ch] [ebp-34h] BYREF

  y = pMod->atari_2B4.m_Pos_30.y;
  p_m_Pos_30 = &pMod->atari_2B4.m_Pos_30;
  a_b.x = pMod->atari_2B4.m_Pos_30.x;
  z = pMod->atari_2B4.m_Pos_30.z;
  a_b.y = y;
  v5 = y;
  v6 = y + pMod->atari_2B4.m_height_14;
  x = pMod2->atari_2B4.m_Pos_30.x;
  a_b.z = z;
  b.y = pMod2->atari_2B4.m_Pos_30.y;
  b.x = x;
  v8 = b.y - pMod2->atari_2B4.m_height_14;
  b.z = pMod2->atari_2B4.m_Pos_30.z;
  if ( v8 > v6 || b.y + pMod2->atari_2B4.m_height_14 < v5 - pMod->atari_2B4.m_height_14 )
    return 0;
  m_parts_no_18 = pMod2->atari_2B4.m_parts_no_18;
  if ( m_parts_no_18 )
  {
    PartsPtr = cModel::getPartsPtr(pMod2, m_parts_no_18 - 1);
    PSMTXRotRad(m, 0x79, PartsPtr->ang_A0.y);
    PSMTXMultVecSR(m, &pMod2->atari_2B4.m_offset_0, &a);
    PSVECAdd(&a, &b, &a);
    TransMatrix(m, &a);
  }
  else
  {
    PSMTXRotRad(m, 0x79, pMod2->ang_A0.y);
    TransMatrix(m, &pMod2->pos_94);
    PSMTXMultVec(m, &pMod2->atari_2B4.m_offset_0, &a);
    m[0][3] = a.x;
    m[1][3] = a.y;
    m[2][3] = a.z;
  }
  PSMTXInverse(m, inv);
  v11 = pMod->atari_2B4.m_Pos_30.y;
  m_radius_C = pMod->atari_2B4.m_radius_C;
  v12 = pMod->atari_2B4.m_Pos_30.z;
  v13 = (pMod->atari_2B4.m_stat_26 & 1) == 0;
  a.x = p_m_Pos_30->x;
  a.y = v11;
  a.z = v12;
  if ( v13 )
  {
    PSMTXMultVec(inv, p_m_Pos_30, &src);
    PSMTXMultVec(inv, &pMod->atari_2B4.m_oldPos_3C, &ab);
    if ( m_radius_C < 200.0 )
      v14 = 1;
    else
      v14 = (int)(GetDistance3(&src, &ab) / m_radius_C) + 1;
    PSVECSubtract(&src, &ab, &src);
    scale = 1.0 / (double)v14;
    PSVECScale(&src, &src, scale);
  }
  else
  {
    v14 = 1;
    PSMTXMultVec(inv, p_m_Pos_30, &ab);
    src.x = 0.0;
    src.y = 0.0;
    src.z = 0.0;
  }
  v15 = 0;
  v16 = 0;
  if ( v14 > 0 )
  {
    while ( 1 )
    {
      PSVECAdd(&ab, &src, &ab);
      result = sphereRectCk(&pMod2->atari_2B4, &ab, m_radius_C);
      v15 = result;
      if ( result )
        break;
      if ( ++v16 >= v14 )
        return result;
    }
    ab.y = a.y;
    PSMTXMultVec(m, &ab, &a_b);
    PSVECSubtract(&a_b, &a, &a_b);
    a_b.y = 0.0;
    PSVECAdd(&pMod->pos_94, &a_b, &pMod->pos_94);
    cAtariInfo::getPos(&pMod->atari_2B4, pMod, &pMod->atari_2B4.m_Pos_30);
  }
  return v15;
}

//======================================================================
// EmAtCheck2
// FO: 0x0018C7A0 | RVA: 0x0018D3A0 | VA: 0x0058D3A0 | address: VERIFIED
// 1.1.0 FO: 0x0018C880 | RVA: 0x0018D480 | VA: 0x0058D480 | code: same
// called by: nobody found
//======================================================================
void __cdecl EmAtCheck2(ATARI_INFO2 *pAt)
{
  float *i; // edi
  cPlayer *v2; // ebx
  float y; // ecx
  float z; // edx
  Vec *p_pos_94; // esi
  float v6; // [esp+10h] [ebp-24h]
  float v7; // [esp+14h] [ebp-20h]
  float v8; // [esp+14h] [ebp-20h]
  float scale; // [esp+14h] [ebp-20h]
  Vec a; // [esp+18h] [ebp-1Ch] BYREF
  Vec b; // [esp+24h] [ebp-10h] BYREF

  for ( i = &pAt->m_Radius_C; *i > 0.0; i += 4 )
  {
    v2 = pPL;
    v7 = *i;
    y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    p_pos_94 = &pPL->pos_94;
    a.x = pPL->pos_94.x;
    a.y = y;
    a.z = z;
    PSVECSubtract(&a, (const Vec *)i + 0xFFFFFFFF, &b);
    b.y = 0.0;
    v6 = RootSumSquare3(&b);
    v8 = v2->atari_2B4.m_radius2_10 + v7;
    if ( v8 > (double)v6 )
    {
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
      scale = v8 - v6;
      if ( v2->atari_2B4.m_radius2_10 < (double)scale )
        scale = v2->atari_2B4.m_radius2_10;
      PSVECScale(&b, &b, scale);
      PSVECAdd(p_pos_94, &b, p_pos_94);
    }
  }
}

//======================================================================
// EmAtCheck3
// FO: 0x0018C950 | RVA: 0x0018D550 | VA: 0x0058D550 | address: VERIFIED
// 1.1.0 FO: 0x0018CA30 | RVA: 0x0018D630 | VA: 0x0058D630 | code: same
// called by: nobody found
//======================================================================
void __cdecl EmAtCheck3(cParts *pList, float r)
{
  cParts *i; // ebx
  cPlayer *v3; // edi
  float y; // ecx
  float z; // edx
  Vec *p_pos_94; // esi
  float v7; // [esp+10h] [ebp-24h]
  float v8; // [esp+14h] [ebp-20h]
  float scale; // [esp+14h] [ebp-20h]
  Vec a; // [esp+18h] [ebp-1Ch] BYREF
  Vec b; // [esp+24h] [ebp-10h] BYREF

  for ( i = pList; i; ++i )
  {
    v3 = pPL;
    y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    p_pos_94 = &pPL->pos_94;
    a.x = pPL->pos_94.x;
    a.y = y;
    a.z = z;
    PSVECSubtract(&a, &i->world_70, &b);
    b.y = 0.0;
    v7 = RootSumSquare3(&b);
    v8 = r + v3->atari_2B4.m_radius2_10;
    if ( v8 > (double)v7 )
    {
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
      scale = v8 - v7;
      if ( v3->atari_2B4.m_radius2_10 < (double)scale )
        scale = v3->atari_2B4.m_radius2_10;
      PSVECScale(&b, &b, scale);
      PSVECAdd(p_pos_94, &b, p_pos_94);
    }
  }
}

//======================================================================
// EmHitCheck
// FO: 0x0018CAE0 | RVA: 0x0018D6E0 | VA: 0x0058D6E0 | address: VERIFIED
// 1.1.0 FO: 0x0018CBC0 | RVA: 0x0018D7C0 | VA: 0x0058D7C0 | code: same
// called by: SubCharCheckHealing, cPlPush::emSandCheck, cPlPush::objHitCheckSub, cSubChar::inSat, cSubChar::moveFallWait, cameraHitCheck, winRackCheck
//======================================================================
BOOL __cdecl EmHitCheck(Vec *ret_cross, Vec *ret_norm, Vec *pos0, Vec *pos1, uint32_t flag)
{
  cEm *m_pAlive_14; // esi
  SAT_TYPE m_flag_1A; // ax
  __int16 m_parts_no_18; // ax
  BOOL v8; // eax
  float v9; // edx
  float v10; // eax
  float y; // edx
  float z; // ecx
  float v13; // eax
  float v14; // ecx
  float *v16; // [esp+4h] [ebp-80h]
  BOOL v17; // [esp+1Ch] [ebp-68h]
  float v18; // [esp+20h] [ebp-64h]
  float m_height_14; // [esp+28h] [ebp-5Ch]
  float h; // [esp+28h] [ebp-5Ch]
  float Distance3; // [esp+28h] [ebp-5Ch]
  Vec pOfs; // [esp+2Ch] [ebp-58h] BYREF
  Vec pTop; // [esp+38h] [ebp-4Ch] BYREF
  Vec pCross; // [esp+44h] [ebp-40h] BYREF
  float dst[3][4]; // [esp+50h] [ebp-34h] BYREF

  v18 = 100000.0;
  v17 = 0;
  if ( ret_cross )
    *ret_cross = *pos1;
  m_pAlive_14 = EmMgr.m_pAlive_14;
  if ( EmMgr.m_pAlive_14 )
  {
    while ( 1 )
    {
      m_flag_1A = m_pAlive_14->atari_2B4.m_flag_1A;
      if ( (m_flag_1A & SAT_OBA_ENABLE) == 0 || (flag & 4) == 0 && m_pAlive_14 == pPL )
        goto LABEL_23;
      if ( (m_flag_1A & SAT_SHAPE_RECTANGLE) == 0 )
        break;
      if ( (flag & 1) != 0 )
      {
        m_parts_no_18 = m_pAlive_14->atari_2B4.m_parts_no_18;
        if ( m_parts_no_18 <= 0 )
        {
          PSMTXCopy(m_pAlive_14->mat_C, dst);
        }
        else
        {
          v16 = cModel::getPartsPtr(m_pAlive_14, m_parts_no_18 - 1)->mat_C[0];
          PSMTXCopy((const float (*)[4])v16, dst);
        }
        m_height_14 = m_pAlive_14->atari_2B4.m_height_14;
        pOfs.x = m_pAlive_14->atari_2B4.m_offset_0.x;
        pOfs.y = m_pAlive_14->atari_2B4.m_offset_0.y - m_height_14;
        pOfs.z = m_pAlive_14->atari_2B4.m_offset_0.z;
        h = m_height_14 + m_height_14;
        v8 = emLineCubeCrossCk(
               pos0,
               pos1,
               dst,
               &pOfs,
               &pCross,
               m_pAlive_14->atari_2B4.m_radius_C,
               h,
               m_pAlive_14->atari_2B4.m_radius2_10);
        goto LABEL_15;
      }
LABEL_23:
      m_pAlive_14 = (cEm *)m_pAlive_14->pNext_8;
      if ( !m_pAlive_14 )
        return v17;
    }
    if ( (flag & 2) != 0 )
    {
      pTop.x = m_pAlive_14->pos_94.x;
      pTop.y = m_pAlive_14->atari_2B4.m_height_14 + m_pAlive_14->pos_94.y;
      pTop.z = m_pAlive_14->pos_94.z;
      v8 = emLineCapsuleCrossCk(pos0, pos1, &pTop, &m_pAlive_14->pos_94, &pCross, m_pAlive_14->atari_2B4.m_radius2_10);
LABEL_15:
      if ( v8 )
      {
        Distance3 = GetDistance3(pos0, &pCross);
        if ( v18 > (double)Distance3 )
        {
          v18 = Distance3;
          if ( ret_cross )
          {
            y = pCross.y;
            ret_cross->x = pCross.x;
            z = pCross.z;
            ret_cross->y = y;
            ret_cross->z = z;
          }
          if ( ret_norm )
          {
            v13 = pTop.y;
            v14 = pTop.z;
            ret_norm->x = pTop.x;
            ret_norm->y = v13;
            ret_norm->z = v14;
          }
          v17 = 1;
        }
        goto LABEL_23;
      }
    }
    v9 = pos1->y;
    v10 = pos1->z;
    pCross.x = pos1->x;
    pCross.y = v9;
    pCross.z = v10;
    goto LABEL_23;
  }
  return 0;
}

//======================================================================
// ObjHitCheck
// FO: 0x0018CD90 | RVA: 0x0018D990 | VA: 0x0058D990 | address: VERIFIED
// 1.1.0 FO: 0x0018CE70 | RVA: 0x0018DA70 | VA: 0x0058DA70 | code: same
// called by: cameraHitCheck, em25_R1_Dm_P_GoOut
//======================================================================
int __cdecl ObjHitCheck(Vec *ret_cross, Vec *ret_norm, Vec *pos0, Vec *pos1, uint32_t flag)
{
  Vec *v5; // eax
  cObj *m_pAlive_14; // esi
  double v7; // st4
  double v8; // st6
  double v9; // st4
  double v10; // st5
  double v11; // st6
  float y; // ecx
  float z; // edx
  float v14; // ecx
  float v15; // edx
  float v17; // [esp+4h] [ebp-24h]
  float v18; // [esp+Ch] [ebp-1Ch]
  int v19; // [esp+10h] [ebp-18h]
  Vec cross; // [esp+18h] [ebp-10h] BYREF

  v18 = 1.0e10;
  v5 = pos1;
  v19 = 0;
  if ( ret_cross )
    *ret_cross = *pos1;
  m_pAlive_14 = ObjMgr.m_pAlive_14;
  if ( !ObjMgr.m_pAlive_14 )
    return 0;
  do
  {
    if ( (m_pAlive_14->atari_2B4.m_flag_1A & SAT_OBA_ENABLE) != 0 && m_pAlive_14->id_100 != 2 )
    {
      if ( ComnHitCheck(&cross, &cross, m_pAlive_14, pos0, v5, flag) )
      {
        v7 = pos0->x - cross.x;
        v8 = v7 * v7;
        v9 = pos0->y - cross.y;
        v10 = v8;
        v11 = pos0->z - cross.z;
        v17 = v9 * v9 + v10 + v11 * v11;
        if ( v18 > (double)v17 )
        {
          v18 = v9 * v9 + v10 + v11 * v11;
          if ( ret_cross )
          {
            y = cross.y;
            z = cross.z;
            ret_cross->x = cross.x;
            ret_cross->y = y;
            ret_cross->z = z;
          }
          if ( ret_norm )
          {
            v14 = cross.y;
            v15 = cross.z;
            ret_norm->x = cross.x;
            ret_norm->y = v14;
            ret_norm->z = v15;
          }
          v19 = 1;
        }
      }
      v5 = pos1;
    }
    m_pAlive_14 = (cObj *)m_pAlive_14->pNext_8;
  }
  while ( m_pAlive_14 );
  return v19;
}

//======================================================================
// _em_at_core
// FO: 0x0018CF20 | RVA: 0x0018DB20 | VA: 0x0058DB20 | address: VERIFIED
// 1.1.0 FO: 0x0018D000 | RVA: 0x0018DC00 | VA: 0x0058DC00 | code: same
// called by: EmAtCheck
//======================================================================
void __usercall _em_at_core(cModel *pMod@<esi>, cModel *pMod2@<edi>)
{
  SAT_TYPE m_flag_1A; // cx
  unsigned __int8 v3; // dl
  SAT_TYPE v4; // bx
  unsigned __int8 v5; // al
  cModel *v6; // [esp-Ch] [ebp-Ch]
  cModel *v7; // [esp-8h] [ebp-8h]

  m_flag_1A = pMod->atari_2B4.m_flag_1A;
  if ( (m_flag_1A & SAT_OBJ_ADJ_CANCEL3) != 0 )
  {
    v3 = 3;
  }
  else if ( (m_flag_1A & SAT_OBJ_ADJ_CANCEL2) != 0 )
  {
    v3 = 2;
  }
  else
  {
    v3 = (m_flag_1A & SAT_OBJ_ADJ_CANCEL1) != 0;
  }
  v4 = pMod2->atari_2B4.m_flag_1A;
  if ( (v4 & SAT_OBJ_ADJ_CANCEL3) != 0 )
  {
    v5 = 3;
  }
  else if ( (v4 & SAT_OBJ_ADJ_CANCEL2) != 0 )
  {
    v5 = 2;
  }
  else
  {
    v5 = (v4 & SAT_OBJ_ADJ_CANCEL1) != 0;
  }
  if ( !v3 || v3 < v5 )
  {
    if ( (m_flag_1A & SAT_SHAPE_RECTANGLE) != 0 )
    {
      if ( (v4 & SAT_SHAPE_RECTANGLE) != 0 )
      {
        At_em_rect_rect_ck(pMod, pMod2);
        return;
      }
      v7 = pMod;
      v6 = pMod2;
      goto LABEL_17;
    }
    v7 = pMod2;
    v6 = pMod;
    if ( (v4 & SAT_SHAPE_RECTANGLE) != 0 )
    {
LABEL_17:
      At_em_sphere_rect_ck(v6, v7);
      return;
    }
    At_em_sphere_sphere_ck(pMod, pMod2);
  }
}

//======================================================================
// EmAtCheck
// FO: 0x0018CFC0 | RVA: 0x0018DBC0 | VA: 0x0058DBC0 | address: VERIFIED
// 1.1.0 FO: 0x0018D0A0 | RVA: 0x0018DCA0 | VA: 0x0058DCA0 | code: same
// called by: cEm09::move, cEm10::move, cEm18::move, cEm21::move, cEm22::move, cEm23::move, cEm24::move, cEm25::move (+31 more)
//======================================================================
void __cdecl EmAtCheck(cModel *pMod)
{
  double v1; // st7
  cEm *i; // edi
  cEm *j; // edi
  cEm *k; // ecx
  float y; // edx
  float z; // eax
  cObj *m; // edi
  cObj *n; // edi
  cObj *ii; // ecx
  float v10; // edx
  float v11; // eax
  uint16_t m_stat_26; // ax
  float v13; // edx
  float v14; // ecx

  if ( (pMod->atari_2B4.m_flag_1A & SAT_OBA_ENABLE) == 0 || 0.0 == pMod->atari_2B4.m_radius2_10 )
  {
    pMod->atari_2B4.m_stat_26 |= 1u;
  }
  else
  {
    cAtariInfo::getPos(&pMod->atari_2B4, pMod, &pMod->atari_2B4.m_Pos_30);
    v1 = 0.0;
    for ( i = EmMgr.m_pAlive_14; i; i = (cEm *)i->pNext_8 )
    {
      if ( (i->atari_2B4.m_flag_1A & SAT_OBA_ENABLE) != 0 && v1 != i->atari_2B4.m_radius2_10 )
      {
        cAtariInfo::getPos(&i->atari_2B4, i, &i->atari_2B4.m_Pos_30);
        v1 = 0.0;
      }
    }
    for ( j = EmMgr.m_pAlive_14; j; j = (cEm *)j->pNext_8 )
    {
      if ( (j->atari_2B4.m_flag_1A & SAT_OBA_ENABLE) != 0
        && j != pMod
        && (pMod != pSUB || j != pPL)
        && v1 != j->atari_2B4.m_radius2_10 )
      {
        _em_at_core(pMod, j);
        v1 = 0.0;
      }
    }
    for ( k = EmMgr.m_pAlive_14; k; k = (cEm *)k->pNext_8 )
    {
      if ( (k->atari_2B4.m_flag_1A & SAT_OBA_ENABLE) != 0 && v1 != k->atari_2B4.m_radius2_10 )
      {
        y = k->atari_2B4.m_Pos_30.y;
        k->atari_2B4.m_oldPos_3C.x = k->atari_2B4.m_Pos_30.x;
        z = k->atari_2B4.m_Pos_30.z;
        k->atari_2B4.m_oldPos_3C.y = y;
        k->atari_2B4.m_oldPos_3C.z = z;
      }
    }
    for ( m = ObjMgr.m_pAlive_14; m; m = (cObj *)m->pNext_8 )
    {
      if ( (m->atari_2B4.m_flag_1A & SAT_OBA_ENABLE) != 0 && v1 != m->atari_2B4.m_radius2_10 )
      {
        cAtariInfo::getPos(&m->atari_2B4, m, &m->atari_2B4.m_Pos_30);
        v1 = 0.0;
      }
    }
    for ( n = ObjMgr.m_pAlive_14; n; n = (cObj *)n->pNext_8 )
    {
      if ( (n->atari_2B4.m_flag_1A & SAT_OBA_ENABLE) != 0 && n != pMod && v1 != n->atari_2B4.m_radius2_10 )
      {
        _em_at_core(pMod, n);
        v1 = 0.0;
      }
    }
    for ( ii = ObjMgr.m_pAlive_14; ii; ii = (cObj *)ii->pNext_8 )
    {
      if ( (ii->atari_2B4.m_flag_1A & SAT_OBA_ENABLE) != 0 && v1 != ii->atari_2B4.m_radius2_10 )
      {
        v10 = ii->atari_2B4.m_Pos_30.y;
        ii->atari_2B4.m_oldPos_3C.x = ii->atari_2B4.m_Pos_30.x;
        v11 = ii->atari_2B4.m_Pos_30.z;
        ii->atari_2B4.m_oldPos_3C.y = v10;
        ii->atari_2B4.m_oldPos_3C.z = v11;
      }
    }
    PartsWorldPosCalc(pMod);
    m_stat_26 = pMod->atari_2B4.m_stat_26;
    if ( (m_stat_26 & 1) != 0 )
    {
      v13 = pMod->atari_2B4.m_Pos_30.y;
      pMod->atari_2B4.m_oldPos_3C.x = pMod->atari_2B4.m_Pos_30.x;
      v14 = pMod->atari_2B4.m_Pos_30.z;
      pMod->atari_2B4.m_oldPos_3C.y = v13;
      pMod->atari_2B4.m_oldPos_3C.z = v14;
    }
    pMod->atari_2B4.m_stat_26 = m_stat_26 & 0xFFFE;
  }
}

