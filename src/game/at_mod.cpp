// game/at_mod.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x0018A840 .. 0x0018CFC0

#include "bio4.h"

//======================================================================
// yarareInit0
// FO: 0x0018A840 | RVA: 0x0018B440 | VA: 0x0058B440 | address: VERIFIED
// 1.1.0 FO: 0x0018A920 | RVA: 0x0018B520 | VA: 0x0058B520 | code: same
// called by: nobody found
// call: void __usercall yarareInit0( YARARE_INFO *pAt@<eax>, float x, float y, float z, float r, float h, int16_t pno@<cx>, uint16_t flag)
//======================================================================
void yarareInit0(
        YARARE_INFO *pAt,
        float x,
        float y,
        float z,
        float r,
        float h,
        int16_t pno,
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
void YarareInit(cEm *pEm, float x, float y, float z, float radius, float height, int16_t pno, uint16_t flag)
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
void YarareInitCube(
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
void YarareAdd(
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
  YARARE_INFO *p_yarare;

  pAt->offset_0.x = x;
  pAt->offset_0.y = y;
  pAt->parts_no_26 = pno;
  pAt->offset_0.z = z;
  p_yarare = &pEm->yarare_344;
  pAt->flag_24 = flag;
  pAt->radius_18 = radius;
  pAt->nextInfo_30 = 0;
  pAt->height_1C = height;
  if ( pEm->yarare_344.nextInfo_30 )
  {
    while ( p_yarare != pAt )
    {
      p_yarare = p_yarare->nextInfo_30;
      if ( !p_yarare->nextInfo_30 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    if ( p_yarare != pAt )
      p_yarare->nextInfo_30 = pAt;
  }
}

//======================================================================
// YarareAddCube
// FO: 0x0018AA00 | RVA: 0x0018B600 | VA: 0x0058B600 | address: VERIFIED
// 1.1.0 FO: 0x0018AAE0 | RVA: 0x0018B6E0 | VA: 0x0058B6E0 | code: same
// called by: SetEmBarred, SetShield, cEmDoor::setChain, cEmDoor::setLock, cEmDoor::setYarare, cEmMark::init_0, cEmObj::addYarare, em38YarareInitBody (+7 more)
//======================================================================
void YarareAddCube(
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
  YARARE_INFO *p_yarare;

  pAt->offset_0.x = x;
  pAt->offset_0.y = y;
  pAt->parts_no_26 = pno;
  pAt->offset_0.z = z;
  p_yarare = &pEm->yarare_344;
  pAt->radius_18 = w;
  pAt->nextInfo_30 = 0;
  pAt->flag_24 = flag | 8;
  pAt->height_1C = height;
  pAt->extent_20 = extent;
  if ( pEm->yarare_344.nextInfo_30 )
  {
    do
      p_yarare = p_yarare->nextInfo_30;
    while ( p_yarare->nextInfo_30 );
  }
  if ( p_yarare->nextInfo_30 != pAt )
    p_yarare->nextInfo_30 = pAt;
}

//======================================================================
// priorityCheck
// FO: 0x0018AA80 | RVA: 0x0018B680 | VA: 0x0058B680 | address: VERIFIED
// 1.1.0 FO: 0x0018AB60 | RVA: 0x0018B760 | VA: 0x0058B760 | code: same
// called by: nobody found
// call: bool __usercall priorityCheck@<al>(cModel *pMod@<eax>, cModel *pMod2@<ecx>)
//======================================================================
bool priorityCheck(cModel *pMod, cModel *pMod2)
{
  SAT_TYPE flag;
  uint8_t v3;
  SAT_TYPE flag2;
  uint8_t v5;

  flag = pMod->atari_2B4.m_flag_1A;
  if ( (flag & SAT_OBJ_ADJ_CANCEL3) != 0 )
  {
    v3 = 3;
  }
  else if ( (flag & SAT_OBJ_ADJ_CANCEL2) != 0 )
  {
    v3 = 2;
  }
  else
  {
    v3 = (flag & SAT_OBJ_ADJ_CANCEL1) != 0;
  }
  flag2 = pMod2->atari_2B4.m_flag_1A;
  if ( (flag2 & SAT_OBJ_ADJ_CANCEL3) != 0 )
  {
    v5 = 3;
  }
  else if ( (flag2 & SAT_OBJ_ADJ_CANCEL2) != 0 )
  {
    v5 = 2;
  }
  else
  {
    v5 = (flag2 & SAT_OBJ_ADJ_CANCEL1) != 0;
  }
  return v3 && v3 >= v5;
}

//======================================================================
// em_rect2_ck_sub
// FO: 0x0018AAE0 | RVA: 0x0018B6E0 | VA: 0x0058B6E0 | address: VERIFIED
// 1.1.0 FO: 0x0018ABC0 | RVA: 0x0018B7C0 | VA: 0x0058B7C0 | code: same
// called by: At_em_rect_rect_ck
//======================================================================
int em_rect2_ck_sub(cModel *pMod, cModel *pMod2)
{
  double v2;
  float b;
  float radius2;
  float radius;
  float v7;
  float v8;
  float v9;
  float v10;
  float radius3;
  float v12;
  float radius22;
  Vec a;
  Vec ab;
  Vec vec2;
  Vec vec3;
  Vec vec4;
  Vec rect1;
  Vec vec5;
  Vec vec6;
  Vec vec7;

  radius3 = pMod->atari_2B4.m_radius_C;
  radius2 = pMod->atari_2B4.m_radius2_10;
  a.x = radius3;
  a.y = 0.0;
  a.z = radius2;
  PSVECAdd(&a, &pMod->atari_2B4.m_offset_0, &a);
  RotVector(&a, &pMod->ang_A0, &a);
  PSVECAdd(&a, &pMod->pos_94, &ab);
  a.x = radius3;
  a.y = 0.0;
  b = -radius2;
  a.z = b;
  PSVECAdd(&a, &pMod->atari_2B4.m_offset_0, &a);
  RotVector(&a, &pMod->ang_A0, &a);
  PSVECAdd(&a, &pMod->pos_94, &vec2);
  v12 = -radius3;
  a.x = v12;
  a.y = 0.0;
  a.z = b;
  PSVECAdd(&a, &pMod->atari_2B4.m_offset_0, &a);
  RotVector(&a, &pMod->ang_A0, &a);
  PSVECAdd(&a, &pMod->pos_94, &vec3);
  a.x = v12;
  a.y = 0.0;
  a.z = radius2;
  PSVECAdd(&a, &pMod->atari_2B4.m_offset_0, &a);
  RotVector(&a, &pMod->ang_A0, &a);
  PSVECAdd(&a, &pMod->pos_94, &vec4);
  radius = pMod2->atari_2B4.m_radius_C;
  radius22 = pMod2->atari_2B4.m_radius2_10;
  a.x = radius;
  a.y = 0.0;
  a.z = radius22;
  PSVECAdd(&a, &pMod2->atari_2B4.m_offset_0, &a);
  RotVector(&a, &pMod2->ang_A0, &a);
  PSVECAdd(&a, &pMod2->pos_94, &rect1);
  a.x = radius;
  a.y = 0.0;
  v8 = -radius22;
  a.z = v8;
  PSVECAdd(&a, &pMod2->atari_2B4.m_offset_0, &a);
  RotVector(&a, &pMod2->ang_A0, &a);
  PSVECAdd(&a, &pMod2->pos_94, &vec5);
  v7 = -radius;
  a.x = v7;
  a.y = 0.0;
  a.z = v8;
  PSVECAdd(&a, &pMod2->atari_2B4.m_offset_0, &a);
  RotVector(&a, &pMod2->ang_A0, &a);
  PSVECAdd(&a, &pMod2->pos_94, &vec6);
  a.x = v7;
  a.y = 0.0;
  a.z = radius22;
  PSVECAdd(&a, &pMod2->atari_2B4.m_offset_0, &a);
  RotVector(&a, &pMod2->ang_A0, &a);
  PSVECAdd(&a, &pMod2->pos_94, &vec7);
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
// call: uint32_t __usercall sphereRectCk@<eax>(cAtariInfo *pAt2, Vec *ipos@<esi>, float radius)
//======================================================================
uint32_t sphereRectCk(cAtariInfo *pAt2, Vec *ipos, float radius)
{
  uint32_t v3;
  double radius2;
  double radius3;
  double radius4;
  double v7;
  double v8;
  double v9;
  float radius5;
  float radius22;
  float v13;
  float v14;
  float v15;
  Vec a;
  Vec b;

  radius5 = pAt2->m_radius_C;
  v3 = 0;
  radius22 = pAt2->m_radius2_10;
  radius2 = radius22;
  v14 = -radius22;
  radius3 = radius;
  radius4 = radius5;
  if ( v14 < (double)ipos->z && ipos->z < radius2 )
  {
    v7 = radius4 + radius3;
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
  v13 = -radius4;
  if ( v13 < (double)ipos->x && ipos->x < radius4 )
  {
    v9 = radius2 + radius3;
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
    v15 = radius3 * radius3;
    a.x = radius5;
    a.y = 0.0;
    a.z = radius22;
    if ( (double)v15 > GetDistance_0(&a, ipos)
      || (a.x = -radius4, a.y = 0.0, a.z = radius22, (double)v15 > GetDistance_0(&a, ipos))
      || (a.x = radius5, a.y = 0.0, a.z = -radius22, (double)v15 > GetDistance_0(&a, ipos)) )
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
    a.x = -radius4;
    a.y = 0.0;
    a.z = -radius22;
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
uint32_t At_em_sphere_sphere_ck(cModel *pMod, cModel *pMod2)
{
  float x;
  float z;
  double height;
  double height2;
  double v6;
  cModel *pMod3;
  cModel *pMod4;
  float rootSumSquare3Ret;
  float radius2;
  float scale;
  Vec a;
  Vec vec2;
  Vec b;

  x = pMod->atari_2B4.m_Pos_30.x;
  z = pMod->atari_2B4.m_Pos_30.z;
  height = pMod2->atari_2B4.m_height_14;
  vec2.y = pMod->atari_2B4.m_Pos_30.y;
  height2 = height + pMod->atari_2B4.m_height_14;
  a.y = pMod2->atari_2B4.m_Pos_30.y;
  vec2.x = x;
  a.x = pMod2->atari_2B4.m_Pos_30.x;
  vec2.z = z;
  a.z = pMod2->atari_2B4.m_Pos_30.z;
  if ( a.y - height2 > vec2.y )
    return 0;
  if ( vec2.y > height2 + a.y )
    return 0;
  PSVECSubtract(&a, &vec2, &b);
  b.y = 0.0;
  rootSumSquare3Ret = RootSumSquare3(&b);
  radius2 = pMod2->atari_2B4.m_radius2_10 + pMod->atari_2B4.m_radius2_10;
  v6 = rootSumSquare3Ret;
  if ( radius2 <= (double)rootSumSquare3Ret )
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
    v6 = rootSumSquare3Ret;
  }
  scale = radius2 - v6;
  PSVECScale(&b, &b, scale);
  PSVECSubtract(&pMod->pos_94, &b, &pMod->pos_94);
  cAtariInfo::getPos(&pMod->atari_2B4, pMod, &pMod->atari_2B4.m_Pos_30);
  pMod3 = pMod->atari_2B4.m_pMod_28;
  if ( pMod3 )
  {
    PSVECSubtract(&pMod3->pos_94, &b, &pMod3->pos_94);
    cAtariInfo::getPos(&pMod3->atari_2B4, pMod3, &pMod3->atari_2B4.m_Pos_30);
  }
  if ( (pMod2->atari_2B4.m_flag_1A & (SAT_OBJ_ADJ_CANCEL1|SAT_OBJ_ADJ_CANCEL2|SAT_OBJ_ADJ_CANCEL3)) == 0 && pMod2 > pMod )
  {
    PSVECScale(&b, &b, 0.30000001);
    PSVECAdd(&pMod2->pos_94, &b, &pMod2->pos_94);
    cAtariInfo::getPos(&pMod2->atari_2B4, pMod2, &pMod2->atari_2B4.m_Pos_30);
    pMod4 = pMod2->atari_2B4.m_pMod_28;
    if ( pMod4 )
    {
      PSVECAdd(&pMod4->pos_94, &b, &pMod4->pos_94);
      cAtariInfo::getPos(&pMod4->atari_2B4, pMod4, &pMod4->atari_2B4.m_Pos_30);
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
uint32_t EmAtCheck_PartsMove(cEm *pMod, cParts *pParts, float rad)
{
  cCoord *pParent;
  float z;
  double radius2;
  Vec *p_pos;
  double height2;
  float height;
  float rad2;
  float radius22;
  float radius23;
  float radius24;
  float radius25;
  float radius26;
  Vec world_old;
  Vec vec2;
  Vec world_old2;
  Vec vec3;

  pParent = pParts->pParent_6C;
  world_old = pParts->world_old_7C;
  vec2.x = pParts->world_70.x;
  z = pParts->world_70.z;
  vec2.y = pParts->world_70.y;
  vec2.z = z;
  world_old2 = pParent->world_old_7C;
  radius2 = rad + pMod->atari_2B4.m_radius2_10;
  vec3.x = pParent->world_70.x;
  vec3.y = pParent->world_70.y;
  rad2 = radius2;
  p_pos = &pMod->pos_94;
  height2 = pMod->atari_2B4.m_height_14;
  vec3.z = pParent->world_70.z;
  height = height2;
  if ( At_capsule_line_ck(&pMod->pos_94, height, rad2, &world_old, &vec2) )
    return 1;
  radius22 = rad + pMod->atari_2B4.m_radius2_10;
  if ( At_capsule_line_ck(p_pos, pMod->atari_2B4.m_height_14, radius22, &vec2, &world_old2) )
    return 1;
  radius23 = rad + pMod->atari_2B4.m_radius2_10;
  if ( At_capsule_line_ck(p_pos, pMod->atari_2B4.m_height_14, radius23, &world_old2, &vec3) )
    return 1;
  radius24 = rad + pMod->atari_2B4.m_radius2_10;
  if ( At_capsule_line_ck(p_pos, pMod->atari_2B4.m_height_14, radius24, &vec3, &world_old) )
    return 1;
  radius25 = rad + pMod->atari_2B4.m_radius2_10;
  if ( At_capsule_line_ck(p_pos, pMod->atari_2B4.m_height_14, radius25, &world_old, &world_old2) )
    return 1;
  radius26 = rad + pMod->atari_2B4.m_radius2_10;
  return At_capsule_line_ck(p_pos, pMod->atari_2B4.m_height_14, radius26, &vec2, &vec3) != 0;
}

//======================================================================
// em_at_sphere2
// FO: 0x0018B700 | RVA: 0x0018C300 | VA: 0x0058C300 | address: VERIFIED
// 1.1.0 FO: 0x0018B7E0 | RVA: 0x0018C3E0 | VA: 0x0058C3E0 | code: same
// called by: nobody found
// call: void __usercall em_at_sphere2(cModel *pMod@<edi>, Vec *pos, float radius)
//======================================================================
void em_at_sphere2(cModel *pMod, Vec *pos, float radius)
{
  float x;
  float rootSumSquare3Ret;
  float v5;
  float scale;
  Vec a;
  Vec a_b;

  x = pMod->pos_94.x;
  a.y = pMod->pos_94.y;
  a.x = x;
  a.z = pMod->pos_94.z;
  PSVECSubtract(&a, pos, &a_b);
  a_b.y = 0.0;
  rootSumSquare3Ret = RootSumSquare3(&a_b);
  v5 = pMod->atari_2B4.m_radius2_10 + radius;
  if ( v5 > (double)rootSumSquare3Ret )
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
    scale = v5 - rootSumSquare3Ret;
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
int ComnHitCheck(Vec *cross, Vec *norm, cModel *pMod, Vec *pos0, Vec *pos1, uint32_t flag)
{
  int16_t parts_no;
  float *v8;
  float height;
  float h;
  Vec pTop;
  float dst[3][4];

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
    parts_no = pMod->atari_2B4.m_parts_no_18;
    if ( parts_no <= 0 )
    {
      PSMTXCopy(pMod->mat_C, dst);
    }
    else
    {
      v8 = cModel::getPartsPtr(pMod, parts_no - 1)->mat_C[0];
      PSMTXCopy((const float (*)[4])v8, dst);
    }
    height = pMod->atari_2B4.m_height_14;
    pTop.x = pMod->atari_2B4.m_offset_0.x;
    pTop.y = pMod->atari_2B4.m_offset_0.y - height;
    pTop.z = pMod->atari_2B4.m_offset_0.z;
    h = height + height;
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
BOOL ObaLineHitChk(cModel *pMod, cAtariInfo *pAt, Vec *pos10, Vec *pos11, Vec *cross, Vec *norm)
{
  double height;
  float y;
  int16_t parts_no;
  float x;
  char *PartsPtr;
  const float *v11;
  double v12;
  double v13;
  double v14;
  float scale2;
  float pSVECDotProductRet;
  float pSVECSquareMagRet;
  double v19;
  float pSVECDotProductRet2;
  float scale;
  float scale3;
  float pSVECSquareMagRet2;
  float scale4;
  float v25;
  float pSVECMagRet;
  float src2;
  float sqrtfRet;
  float pSVECDotProductRet3;
  float scale5;
  Vec vec2;
  Vec ab;
  Vec vec3;
  Vec vec4;
  Vec a;
  Vec b;
  Vec dst;
  Vec a_b;
  Vec vec5;
  Vec vec6;
  Vec src;
  Vec v;

  height = pAt->m_height_14;
  vec5.x = pAt->m_offset_0.x;
  y = pAt->m_offset_0.y;
  vec5.z = pAt->m_offset_0.z;
  vec6.y = pAt->m_offset_0.y;
  parts_no = pAt->m_parts_no_18;
  vec5.y = y;
  x = pAt->m_offset_0.x;
  vec6.y = height + vec6.y;
  vec6.x = x;
  vec6.z = pAt->m_offset_0.z;
  if ( parts_no )
    PartsPtr = (char *)cModel::getPartsPtr(pMod, parts_no - 1);
  else
    PartsPtr = (char *)pMod;
  v11 = (const float *)(PartsPtr + 0xC);
  v25 = pAt->m_radius_C * 0.75;
  PSMTXMultVec((const float (*)[4])(PartsPtr + 0xC), &vec6, &dst);
  PSMTXMultVec((const float (*)[4])v11, &vec5, &vec3);
  PSVECSubtract(&vec3, &dst, &a_b);
  PSVECSubtract(pos11, pos10, &src);
  PSVECSubtract(pos10, &dst, &vec2);
  pSVECSquareMagRet = PSVECSquareMag(&a_b);
  pSVECSquareMagRet2 = PSVECSquareMag(&src);
  pSVECDotProductRet = PSVECDotProduct(&a_b, &vec2);
  pSVECDotProductRet2 = PSVECDotProduct(&src, &vec2);
  pSVECDotProductRet3 = PSVECDotProduct(&a_b, &src);
  v12 = pSVECSquareMagRet2 * pSVECSquareMagRet - pSVECDotProductRet3 * pSVECDotProductRet3;
  scale4 = (pSVECSquareMagRet2 * pSVECDotProductRet - pSVECDotProductRet3 * pSVECDotProductRet2) / v12;
  scale5 = (pSVECDotProductRet3 * pSVECDotProductRet - pSVECDotProductRet2 * pSVECSquareMagRet) / v12;
  if ( scale4 >= 0.0 )
  {
    if ( scale4 > 1.0 )
      scale4 = 1.0;
    v13 = 0.0;
    v14 = 1.0;
  }
  else
  {
    v13 = 0.0;
    v14 = 1.0;
    scale4 = 0.0;
  }
  if ( scale5 >= v13 )
  {
    if ( scale5 > v14 )
      scale5 = v14;
  }
  else
  {
    scale5 = v13;
  }
  scale = 1.0 - scale4;
  PSVECScale(&dst, &a, scale);
  PSVECScale(&vec3, &b, scale4);
  PSVECAdd(&a, &b, &ab);
  scale3 = 1.0 - scale5;
  PSVECScale(pos10, &a, scale3);
  PSVECScale(pos11, &b, scale5);
  PSVECAdd(&a, &b, &vec4);
  v19 = v25 * v25;
  if ( PSVECSquareDistance(&ab, &vec4) > v19 )
    return 0;
  PSVECSubtract(&ab, &vec4, &v);
  pSVECMagRet = PSVECMag(&v);
  src2 = v19 - pSVECMagRet * pSVECMagRet;
  sqrtfRet = SQRTF(src2);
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
  scale2 = -sqrtfRet;
  PSVECScale(&v, &v, scale2);
  PSVECAdd(&vec4, &v, cross);
  PSVECSubtract(cross, &vec5, norm);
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
uint32_t At_em_rect_rect_ck(cModel *pMod, cModel *pMod2)
{
  uint32_t result;
  double radius;
  double v4;
  uint8_t v5;
  uint8_t v6;
  double v7;
  double v8;
  bool flag;
  bool flag2;
  double radius2;
  double v12;
  double v13;
  bool flag3;
  bool flag4;
  double v16;
  double v17;
  double v18;
  bool flag5;
  bool flag6;
  double v21;
  double v22;
  double v23;
  bool flag7;
  bool flag8;
  double v26;
  double v27;
  double v28;
  double v29;
  float x;
  float z;
  float radius22;
  float radius3;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  Vec vec_ans;
  Vec vec2;

  result = em_rect2_ck_sub(pMod, pMod2);
  if ( !result )
    return result;
  x = pMod->pos_94.x;
  z = pMod->pos_94.z;
  if ( (Get_ang_dir(pMod->ang_A0.y) & 1) != 0 )
  {
    radius22 = pMod->atari_2B4.m_radius2_10;
    radius = pMod->atari_2B4.m_radius_C;
  }
  else
  {
    radius22 = pMod->atari_2B4.m_radius_C;
    radius = pMod->atari_2B4.m_radius2_10;
  }
  radius3 = radius;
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
  RotVector(&pMod2->atari_2B4.m_offset_0, &pMod2->ang_A0, &vec2);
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
          v22 = pMod2->pos_94.z + vec2.z;
          v23 = pMod->pos_94.z + vec_ans.z;
          flag7 = v23 < v22;
          flag8 = v23 == v22;
          v26 = pMod->pos_94.z + vec2.z;
          if ( flag7 || flag8 )
            v27 = v26 - radius3 - v35 - 1.0;
          else
            v27 = v26 + radius3 + v35 + 1.0;
          pMod2->pos_94.z = v27 - vec2.z;
        }
      }
      else
      {
        v7 = pMod->pos_94.x + vec_ans.x;
        v8 = pMod2->pos_94.x + vec2.x;
        flag = v8 < v7;
        flag2 = v8 == v7;
        radius2 = radius22;
        if ( flag || flag2 )
          pMod2->pos_94.x = v7 - radius2 - v34 - 1.0 - vec2.x;
        else
          pMod2->pos_94.x = v7 + radius2 + v34 + 1.0 - vec2.x;
      }
      goto LABEL_29;
    }
LABEL_15:
    if ( pMod->pos_old_110.x == pMod->pos_94.x )
    {
      if ( pMod->pos_old_110.z != pMod->pos_94.z )
      {
        v17 = pMod2->pos_94.z + vec2.z;
        v18 = pMod->pos_94.z + vec_ans.z;
        flag5 = v18 < v17;
        flag6 = v18 == v17;
        v21 = v35;
        if ( flag5 || flag6 )
          pMod->pos_94.z = v17 - v21 - radius3 - 1.0 - vec_ans.z;
        else
          pMod->pos_94.z = v17 + v21 + radius3 + 1.0 - vec_ans.z;
      }
    }
    else
    {
      v12 = pMod2->pos_94.x + vec2.x;
      v13 = pMod->pos_94.x + vec_ans.x;
      flag3 = v13 < v12;
      flag4 = v13 == v12;
      v16 = v34;
      if ( flag3 || flag4 )
        pMod->pos_94.x = v12 - v16 - radius22 - 1.0 - vec_ans.x;
      else
        pMod->pos_94.x = v12 + v16 + radius22 + 1.0 - vec_ans.x;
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
uint32_t At_em_sphere_rect_ck(cModel *pMod, cModel *pMod2)
{
  float y;
  Vec *p_m_Pos;
  float z;
  double y2;
  double height;
  float x;
  double height2;
  int16_t parts_no;
  cParts *PartsPtr;
  float Pos_y;
  float Pos_z;
  bool flag;
  int v14;
  uint32_t result2;
  int v16;
  uint32_t result;
  float radius;
  float scale;
  Vec b;
  Vec ab;
  Vec a_b;
  Vec src;
  Vec a;
  float inv[3][4];
  float m[3][4];

  y = pMod->atari_2B4.m_Pos_30.y;
  p_m_Pos = &pMod->atari_2B4.m_Pos_30;
  a_b.x = pMod->atari_2B4.m_Pos_30.x;
  z = pMod->atari_2B4.m_Pos_30.z;
  a_b.y = y;
  y2 = y;
  height = y + pMod->atari_2B4.m_height_14;
  x = pMod2->atari_2B4.m_Pos_30.x;
  a_b.z = z;
  b.y = pMod2->atari_2B4.m_Pos_30.y;
  b.x = x;
  height2 = b.y - pMod2->atari_2B4.m_height_14;
  b.z = pMod2->atari_2B4.m_Pos_30.z;
  if ( height2 > height || b.y + pMod2->atari_2B4.m_height_14 < y2 - pMod->atari_2B4.m_height_14 )
    return 0;
  parts_no = pMod2->atari_2B4.m_parts_no_18;
  if ( parts_no )
  {
    PartsPtr = cModel::getPartsPtr(pMod2, parts_no - 1);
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
  Pos_y = pMod->atari_2B4.m_Pos_30.y;
  radius = pMod->atari_2B4.m_radius_C;
  Pos_z = pMod->atari_2B4.m_Pos_30.z;
  flag = (pMod->atari_2B4.m_stat_26 & 1) == 0;
  a.x = p_m_Pos->x;
  a.y = Pos_y;
  a.z = Pos_z;
  if ( flag )
  {
    PSMTXMultVec(inv, p_m_Pos, &src);
    PSMTXMultVec(inv, &pMod->atari_2B4.m_oldPos_3C, &ab);
    if ( radius < 200.0 )
      v14 = 1;
    else
      v14 = (int)(GetDistance3(&src, &ab) / radius) + 1;
    PSVECSubtract(&src, &ab, &src);
    scale = 1.0 / (double)v14;
    PSVECScale(&src, &src, scale);
  }
  else
  {
    v14 = 1;
    PSMTXMultVec(inv, p_m_Pos, &ab);
    src.x = 0.0;
    src.y = 0.0;
    src.z = 0.0;
  }
  result2 = 0;
  v16 = 0;
  if ( v14 > 0 )
  {
    while ( 1 )
    {
      PSVECAdd(&ab, &src, &ab);
      result = sphereRectCk(&pMod2->atari_2B4, &ab, radius);
      result2 = result;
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
  return result2;
}

//======================================================================
// EmAtCheck2
// FO: 0x0018C7A0 | RVA: 0x0018D3A0 | VA: 0x0058D3A0 | address: VERIFIED
// 1.1.0 FO: 0x0018C880 | RVA: 0x0018D480 | VA: 0x0058D480 | code: same
// called by: nobody found
//======================================================================
void EmAtCheck2(ATARI_INFO2 *pAt)
{
  float *i;
  cPlayer *player;
  float y;
  float z;
  Vec *p_pos;
  float rootSumSquare3Ret;
  float v7;
  float v8;
  float scale;
  Vec a;
  Vec b;

  for ( i = &pAt->m_Radius_C; *i > 0.0; i += 4 )
  {
    player = pPL;
    v7 = *i;
    y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    p_pos = &pPL->pos_94;
    a.x = pPL->pos_94.x;
    a.y = y;
    a.z = z;
    PSVECSubtract(&a, (const Vec *)i + 0xFFFFFFFF, &b);
    b.y = 0.0;
    rootSumSquare3Ret = RootSumSquare3(&b);
    v8 = player->atari_2B4.m_radius2_10 + v7;
    if ( v8 > (double)rootSumSquare3Ret )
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
      scale = v8 - rootSumSquare3Ret;
      if ( player->atari_2B4.m_radius2_10 < (double)scale )
        scale = player->atari_2B4.m_radius2_10;
      PSVECScale(&b, &b, scale);
      PSVECAdd(p_pos, &b, p_pos);
    }
  }
}

//======================================================================
// EmAtCheck3
// FO: 0x0018C950 | RVA: 0x0018D550 | VA: 0x0058D550 | address: VERIFIED
// 1.1.0 FO: 0x0018CA30 | RVA: 0x0018D630 | VA: 0x0058D630 | code: same
// called by: nobody found
//======================================================================
void EmAtCheck3(cParts *pList, float r)
{
  cParts *i;
  cPlayer *player;
  float y;
  float z;
  Vec *p_pos;
  float rootSumSquare3Ret;
  float radius2;
  float scale;
  Vec a;
  Vec b;

  for ( i = pList; i; ++i )
  {
    player = pPL;
    y = pPL->pos_94.y;
    z = pPL->pos_94.z;
    p_pos = &pPL->pos_94;
    a.x = pPL->pos_94.x;
    a.y = y;
    a.z = z;
    PSVECSubtract(&a, &i->world_70, &b);
    b.y = 0.0;
    rootSumSquare3Ret = RootSumSquare3(&b);
    radius2 = r + player->atari_2B4.m_radius2_10;
    if ( radius2 > (double)rootSumSquare3Ret )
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
      scale = radius2 - rootSumSquare3Ret;
      if ( player->atari_2B4.m_radius2_10 < (double)scale )
        scale = player->atari_2B4.m_radius2_10;
      PSVECScale(&b, &b, scale);
      PSVECAdd(p_pos, &b, p_pos);
    }
  }
}

//======================================================================
// EmHitCheck
// FO: 0x0018CAE0 | RVA: 0x0018D6E0 | VA: 0x0058D6E0 | address: VERIFIED
// 1.1.0 FO: 0x0018CBC0 | RVA: 0x0018D7C0 | VA: 0x0058D7C0 | code: same
// called by: SubCharCheckHealing, cPlPush::emSandCheck, cPlPush::objHitCheckSub, cSubChar::inSat, cSubChar::moveFallWait, cameraHitCheck, winRackCheck
//======================================================================
BOOL EmHitCheck(Vec *ret_cross, Vec *ret_norm, Vec *pos0, Vec *pos1, uint32_t flag)
{
  cEm *pAlive;
  SAT_TYPE flag2;
  int16_t parts_no;
  BOOL v8;
  float v9;
  float v10;
  float y;
  float z;
  float v13;
  float v14;
  float *v16;
  BOOL v17;
  float Distance32;
  float height;
  float h;
  float Distance3;
  Vec pOfs;
  Vec pTop;
  Vec pCross;
  float dst[3][4];

  Distance32 = 100000.0;
  v17 = 0;
  if ( ret_cross )
    *ret_cross = *pos1;
  pAlive = EmMgr.m_pAlive_14;
  if ( EmMgr.m_pAlive_14 )
  {
    while ( 1 )
    {
      flag2 = pAlive->atari_2B4.m_flag_1A;
      if ( (flag2 & SAT_OBA_ENABLE) == 0 || (flag & 4) == 0 && pAlive == pPL )
        goto LABEL_23;
      if ( (flag2 & SAT_SHAPE_RECTANGLE) == 0 )
        break;
      if ( (flag & 1) != 0 )
      {
        parts_no = pAlive->atari_2B4.m_parts_no_18;
        if ( parts_no <= 0 )
        {
          PSMTXCopy(pAlive->mat_C, dst);
        }
        else
        {
          v16 = cModel::getPartsPtr(pAlive, parts_no - 1)->mat_C[0];
          PSMTXCopy((const float (*)[4])v16, dst);
        }
        height = pAlive->atari_2B4.m_height_14;
        pOfs.x = pAlive->atari_2B4.m_offset_0.x;
        pOfs.y = pAlive->atari_2B4.m_offset_0.y - height;
        pOfs.z = pAlive->atari_2B4.m_offset_0.z;
        h = height + height;
        v8 = emLineCubeCrossCk(
               pos0,
               pos1,
               dst,
               &pOfs,
               &pCross,
               pAlive->atari_2B4.m_radius_C,
               h,
               pAlive->atari_2B4.m_radius2_10);
        goto LABEL_15;
      }
LABEL_23:
      pAlive = (cEm *)pAlive->pNext_8;
      if ( !pAlive )
        return v17;
    }
    if ( (flag & 2) != 0 )
    {
      pTop.x = pAlive->pos_94.x;
      pTop.y = pAlive->atari_2B4.m_height_14 + pAlive->pos_94.y;
      pTop.z = pAlive->pos_94.z;
      v8 = emLineCapsuleCrossCk(pos0, pos1, &pTop, &pAlive->pos_94, &pCross, pAlive->atari_2B4.m_radius2_10);
LABEL_15:
      if ( v8 )
      {
        Distance3 = GetDistance3(pos0, &pCross);
        if ( Distance32 > (double)Distance3 )
        {
          Distance32 = Distance3;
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
int ObjHitCheck(Vec *ret_cross, Vec *ret_norm, Vec *pos0, Vec *pos1, uint32_t flag)
{
  Vec *vec2;
  cObj *pAlive;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  float y;
  float z;
  float v14;
  float v15;
  float v17;
  float v18;
  int v19;
  Vec cross;

  v18 = 1.0e10;
  vec2 = pos1;
  v19 = 0;
  if ( ret_cross )
    *ret_cross = *pos1;
  pAlive = ObjMgr.m_pAlive_14;
  if ( !ObjMgr.m_pAlive_14 )
    return 0;
  do
  {
    if ( (pAlive->atari_2B4.m_flag_1A & SAT_OBA_ENABLE) != 0 && pAlive->id_100 != 2 )
    {
      if ( ComnHitCheck(&cross, &cross, pAlive, pos0, vec2, flag) )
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
      vec2 = pos1;
    }
    pAlive = (cObj *)pAlive->pNext_8;
  }
  while ( pAlive );
  return v19;
}

//======================================================================
// _em_at_core
// FO: 0x0018CF20 | RVA: 0x0018DB20 | VA: 0x0058DB20 | address: VERIFIED
// 1.1.0 FO: 0x0018D000 | RVA: 0x0018DC00 | VA: 0x0058DC00 | code: same
// called by: EmAtCheck
// call: void __usercall _em_at_core(cModel *pMod@<esi>, cModel *pMod2@<edi>)
//======================================================================
void _em_at_core(cModel *pMod, cModel *pMod2)
{
  SAT_TYPE flag;
  uint8_t v3;
  SAT_TYPE flag2;
  uint8_t v5;
  cModel *model;
  cModel *model2;

  flag = pMod->atari_2B4.m_flag_1A;
  if ( (flag & SAT_OBJ_ADJ_CANCEL3) != 0 )
  {
    v3 = 3;
  }
  else if ( (flag & SAT_OBJ_ADJ_CANCEL2) != 0 )
  {
    v3 = 2;
  }
  else
  {
    v3 = (flag & SAT_OBJ_ADJ_CANCEL1) != 0;
  }
  flag2 = pMod2->atari_2B4.m_flag_1A;
  if ( (flag2 & SAT_OBJ_ADJ_CANCEL3) != 0 )
  {
    v5 = 3;
  }
  else if ( (flag2 & SAT_OBJ_ADJ_CANCEL2) != 0 )
  {
    v5 = 2;
  }
  else
  {
    v5 = (flag2 & SAT_OBJ_ADJ_CANCEL1) != 0;
  }
  if ( !v3 || v3 < v5 )
  {
    if ( (flag & SAT_SHAPE_RECTANGLE) != 0 )
    {
      if ( (flag2 & SAT_SHAPE_RECTANGLE) != 0 )
      {
        At_em_rect_rect_ck(pMod, pMod2);
        return;
      }
      model2 = pMod;
      model = pMod2;
      goto LABEL_17;
    }
    model2 = pMod2;
    model = pMod;
    if ( (flag2 & SAT_SHAPE_RECTANGLE) != 0 )
    {
LABEL_17:
      At_em_sphere_rect_ck(model, model2);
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
void EmAtCheck(cModel *pMod)
{
  double v1;
  cEm *i;
  cEm *j;
  cEm *k;
  float y;
  float z;
  cObj *m;
  cObj *n;
  cObj *ii;
  float Pos_y;
  float Pos_z;
  uint16_t stat;
  float Pos_y2;
  float Pos_z2;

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
        Pos_y = ii->atari_2B4.m_Pos_30.y;
        ii->atari_2B4.m_oldPos_3C.x = ii->atari_2B4.m_Pos_30.x;
        Pos_z = ii->atari_2B4.m_Pos_30.z;
        ii->atari_2B4.m_oldPos_3C.y = Pos_y;
        ii->atari_2B4.m_oldPos_3C.z = Pos_z;
      }
    }
    PartsWorldPosCalc(pMod);
    stat = pMod->atari_2B4.m_stat_26;
    if ( (stat & 1) != 0 )
    {
      Pos_y2 = pMod->atari_2B4.m_Pos_30.y;
      pMod->atari_2B4.m_oldPos_3C.x = pMod->atari_2B4.m_Pos_30.x;
      Pos_z2 = pMod->atari_2B4.m_Pos_30.z;
      pMod->atari_2B4.m_oldPos_3C.y = Pos_y2;
      pMod->atari_2B4.m_oldPos_3C.z = Pos_z2;
    }
    pMod->atari_2B4.m_stat_26 = stat & 0xFFFE;
  }
}

