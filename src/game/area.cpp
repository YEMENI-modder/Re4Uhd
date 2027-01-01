// game/area.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x0018A0D0 .. 0x0018A7A0

#include "bio4.h"

//======================================================================
// areaHitCheck_xz4
// FO: 0x0018A0D0 | RVA: 0x0018ACD0 | VA: 0x0058ACD0 | address: VERIFIED
// 1.1.0 FO: 0x0018A1B0 | RVA: 0x0018ADB0 | VA: 0x0058ADB0 | code: same
// called by: AreaHitCheck, AreaHitCheckFront
//======================================================================
BOOL __fastcall areaHitCheck_xz4(AREA_XZ4 *pXz4, const Vec *pPos)
{
  double v2; // st7
  double v3; // st4
  double v4; // st5
  double v5; // st7
  double v6; // st4
  double v7; // st5
  float v9; // [esp+0h] [ebp-8h]
  float v10; // [esp+4h] [ebp-4h]
  float v11; // [esp+4h] [ebp-4h]

  if ( pXz4->floor > pPos->y + 100.0 )
    return 0;
  v9 = pXz4->height + pXz4->floor;
  if ( v9 <= (double)pPos->y )
    return 0;
  v10 = pXz4->xz[0][1];
  v2 = pPos->z - v10;
  v3 = pXz4->xz[0][0];
  v4 = pPos->x - v3;
  if ( (pXz4->xz[3][1] - v10) * v4 < (pXz4->xz[3][0] - v3) * v2 )
    return 0;
  if ( (pXz4->xz[1][1] - v10) * v4 > v2 * (pXz4->xz[1][0] - v3) )
    return 0;
  v11 = pXz4->xz[2][1];
  v5 = pPos->z - v11;
  v6 = pXz4->xz[2][0];
  v7 = pPos->x - v6;
  return (pXz4->xz[3][1] - v11) * v7 <= (pXz4->xz[3][0] - v6) * v5
      && (pXz4->xz[1][1] - v11) * v7 >= v5 * (pXz4->xz[1][0] - v6);
}

//======================================================================
// areaHitCheck_Cylinder
// FO: 0x0018A1F0 | RVA: 0x0018ADF0 | VA: 0x0058ADF0 | address: VERIFIED
// 1.1.0 FO: 0x0018A2D0 | RVA: 0x0018AED0 | VA: 0x0058AED0 | code: same
// called by: AreaHitCheck, AreaHitCheckFront
//======================================================================
BOOL __usercall areaHitCheck_Cylinder@<eax>(AREA_CYLINDER *pCld@<esi>, const Vec *pPos@<ecx>)
{
  BOOL result; // eax
  float v3; // [esp+4h] [ebp-8h]
  float src; // [esp+4h] [ebp-8h]
  float v5; // [esp+8h] [ebp-4h]
  float v6; // [esp+8h] [ebp-4h]

  result = 0;
  if ( pCld->floor <= pPos->y + 100.0 )
  {
    v5 = pCld->height + pCld->floor;
    if ( v5 > (double)pPos->y )
    {
      v3 = pPos->x - pCld->xz[0];
      v6 = pPos->z - pCld->xz[1];
      src = v6 * v6 + v3 * v3;
      if ( (double)pCld->radius > SQRTF(src) )
        return 1;
    }
  }
  return result;
}

//======================================================================
// AreaViewCheck
// FO: 0x0018A290 | RVA: 0x0018AE90 | VA: 0x0058AE90 | address: VERIFIED
// 1.1.0 FO: 0x0018A370 | RVA: 0x0018AF70 | VA: 0x0058AF70 | code: same
// called by: sceAtHitCheck
//======================================================================
BOOL __cdecl AreaViewCheck(AREA_HIT_DATA *pAre, GEOM_CONE_REV *pCrev)
{
  uint8_t type_1; // cl
  BOOL result; // eax
  double v4; // st6
  float open_angle; // [esp+14h] [ebp-5Ch]
  GEOM_POINT pPoint; // [esp+18h] [ebp-58h] BYREF
  Vec a2; // [esp+24h] [ebp-4Ch] BYREF
  Vec src; // [esp+30h] [ebp-40h] BYREF
  float m[3][4]; // [esp+3Ch] [ebp-34h] BYREF

  type_1 = pAre->type_1;
  result = 0;
  if ( !type_1 )
    return 0;
  if ( type_1 <= 2u )
    return result;
  if ( type_1 != 3 )
    return 0;
  if ( 0.0 == pAre->xz4_4.xz[2][1] )
    v4 = 3.1415927;
  else
    v4 = pAre->xz4_4.xz[2][1] * 0.5;
  open_angle = v4;
  pPoint.pos.x = pAre->xz4_4.xz[0][0];
  pPoint.pos.y = pAre->xz4_4.floor;
  pPoint.pos.z = pAre->xz4_4.xz[0][1];
  src.x = 0.0;
  src.y = 0.0;
  src.z = 1.0;
  a2.x = pAre->xz4_4.xz[1][0];
  a2.y = pAre->xz4_4.xz[1][1];
  a2.z = 0.0;
  RotMatrix(m, &a2);
  PSMTXMultVecSR(m, &src, &src);
  return collision_point_cone_rev_play_face(&pPoint, pCrev, pAre->xz4_4.radius, &src, open_angle);
}

//======================================================================
// AreaGetCenterPos
// FO: 0x0018A3C0 | RVA: 0x0018AFC0 | VA: 0x0058AFC0 | address: VERIFIED
// 1.1.0 FO: 0x0018A4A0 | RVA: 0x0018B0A0 | VA: 0x0058B0A0 | code: same
// called by: R11dInit, R214InitA, R223Init, R239InitA_mb, SceAtGetCenterPos, SceAtNearDoorSearch, em10SetTakeawayPos, r201_execEmReset (+11 more)
//======================================================================
void __cdecl AreaGetCenterPos(Vec *pos, AREA_HIT_DATA *area)
{
  if ( area->type_1 == 1 )
  {
    pos->x = (area->xz4_4.xz[1][0] + area->xz4_4.xz[0][0] + area->xz4_4.xz[2][0] + area->xz4_4.xz[3][0]) * 0.25;
    pos->y = area->xz4_4.floor;
    pos->z = 0.25 * (area->xz4_4.xz[1][1] + area->xz4_4.xz[0][1] + area->xz4_4.xz[2][1] + area->xz4_4.xz[3][1]);
  }
  else if ( (unsigned int)area->type_1 - 2 <= 1 )
  {
    pos->x = area->xz4_4.xz[0][0];
    pos->y = area->xz4_4.floor;
    pos->z = area->xz4_4.xz[0][1];
  }
}

//======================================================================
// AreaGetInsidePos
// FO: 0x0018A440 | RVA: 0x0018B040 | VA: 0x0058B040 | address: VERIFIED
// 1.1.0 FO: 0x0018A520 | RVA: 0x0018B120 | VA: 0x0058B120 | code: same
// called by: SceAtGetInsidePos, cCatapult214::throwRock, cCatapult::throwRock, r101_setFlameBottle, r500_setFlameBottle
//======================================================================
void __cdecl AreaGetInsidePos(Vec *pos, AREA_HIT_DATA *area)
{
  float v2; // [esp+8h] [ebp-78h]
  float scale; // [esp+Ch] [ebp-74h]
  Vec src; // [esp+10h] [ebp-70h] BYREF
  Vec a_b; // [esp+1Ch] [ebp-64h] BYREF
  Vec dst; // [esp+28h] [ebp-58h] BYREF
  Vec v7; // [esp+34h] [ebp-4Ch] BYREF
  Vec v8; // [esp+40h] [ebp-40h] BYREF
  Vec v9; // [esp+4Ch] [ebp-34h] BYREF
  Vec b; // [esp+58h] [ebp-28h] BYREF
  Vec v11; // [esp+64h] [ebp-1Ch] BYREF
  Vec a; // [esp+70h] [ebp-10h] BYREF

  if ( area->type_1 == 1 )
  {
    v11.x = area->xz4_4.xz[0][0];
    v11.y = area->xz4_4.floor;
    v11.z = area->xz4_4.xz[0][1];
    v9.x = area->xz4_4.xz[1][0];
    v9.y = area->xz4_4.floor;
    v9.z = area->xz4_4.xz[1][1];
    v7.x = area->xz4_4.xz[2][0];
    v7.y = area->xz4_4.floor;
    v7.z = area->xz4_4.xz[2][1];
    b.x = area->xz4_4.xz[3][0];
    b.y = area->xz4_4.floor;
    b.z = area->xz4_4.xz[3][1];
    PSVECSubtract(&v9, &v11, &src);
    PSVECSubtract(&v7, &b, &a_b);
    scale = fRand0_1();
    v2 = fRand0_1();
    PSVECScale(&src, &dst, scale);
    PSVECScale(&a_b, &a, scale);
    PSVECAdd(&a, &b, &a);
    PSVECSubtract(&a, &v11, &a);
    PSVECSubtract(&a, &dst, &v8);
    PSVECScale(&v8, &v8, v2);
    PSVECAdd(&v8, &dst, pos);
    PSVECAdd(pos, &v11, pos);
  }
  else if ( (unsigned int)area->type_1 - 2 < 2 )
  {
    pos->x = area->xz4_4.xz[0][0];
    pos->y = area->xz4_4.floor;
    pos->z = area->xz4_4.xz[0][1];
  }
  else
  {
    pos->x = 0.0;
    pos->y = 0.0;
    pos->z = 0.0;
  }
}

//======================================================================
// AreaDataInit
// FO: 0x0018A620 | RVA: 0x0018B220 | VA: 0x0058B220 | address: VERIFIED
// 1.1.0 FO: 0x0018A700 | RVA: 0x0018B300 | VA: 0x0058B300 | code: same
// called by: SceAtCreateExecAt, SceAtCreateFieldAt, SceAtItemAutoArea, sceAtCheckLadderUp
//======================================================================
void __cdecl AreaDataInit(AREA_HIT_DATA *pAre, Vec *pPos, float size, float height, uint8_t type)
{
  double v5; // st7

  pAre->type_1 = type;
  pAre->be_flag_0 = 1;
  pAre->pad_2 = 0;
  switch ( type )
  {
    case 1u:
      pAre->xz4_4.floor = pPos->y;
      pAre->xz4_4.height = height;
      v5 = size * 0.5;
      pAre->xz4_4.radius = v5;
      pAre->xz4_4.xz[0][0] = pPos->x - v5;
      pAre->xz4_4.xz[0][1] = pPos->z - v5;
      pAre->xz4_4.xz[1][0] = pPos->x + v5;
      pAre->xz4_4.xz[1][1] = pPos->z - v5;
      pAre->xz4_4.xz[2][0] = pPos->x + v5;
      pAre->xz4_4.xz[2][1] = pPos->z + v5;
      pAre->xz4_4.xz[3][0] = pPos->x - v5;
      pAre->xz4_4.xz[3][1] = v5 + pPos->z;
      break;
    case 2u:
      pAre->xz4_4.xz[0][0] = pPos->x;
      pAre->xz4_4.xz[0][1] = pPos->z;
      pAre->xz4_4.floor = pPos->y;
      pAre->xz4_4.height = height;
      pAre->xz4_4.radius = size * 0.5;
      pAre->xz4_4.xz[1][0] = 0.0;
      pAre->xz4_4.xz[1][1] = 0.0;
      pAre->xz4_4.xz[2][0] = 0.0;
      pAre->xz4_4.xz[2][1] = 0.0;
      pAre->xz4_4.xz[3][0] = 0.0;
      pAre->xz4_4.xz[3][1] = 0.0;
      break;
    case 3u:
      pAre->xz4_4.xz[0][0] = pPos->x;
      pAre->xz4_4.xz[0][1] = pPos->z;
      pAre->xz4_4.floor = pPos->y;
      pAre->xz4_4.height = height;
      pAre->xz4_4.radius = size * 0.5;
      pAre->xz4_4.xz[2][1] = 0.0;
      pAre->xz4_4.xz[1][0] = 0.0;
      pAre->xz4_4.xz[1][1] = 0.0;
      pAre->xz4_4.xz[2][0] = 0.0;
      pAre->xz4_4.xz[3][0] = 0.0;
      pAre->xz4_4.xz[3][1] = 0.0;
      break;
  }
}

//======================================================================
// AreaHitCheck
// FO: 0x0018A760 | RVA: 0x0018B360 | VA: 0x0058B360 | address: VERIFIED
// 1.1.0 FO: 0x0018A840 | RVA: 0x0018B440 | VA: 0x0058B440 | code: same
// called by: AreaSstSet, EffAreaCheckInRoom, EffAreaCheckNo, EffAreaUpdate, FlrAtCheck, LightAreaUpdateSub, R320Main, R334_destroyEnemiesInArea_4270B0 (+11 more)
//======================================================================
BOOL __cdecl AreaHitCheck(AREA_HIT_DATA *pAre, const Vec *pPos)
{
  BOOL result; // eax

  result = 0;
  if ( pAre->type_1 == 1 )
    return areaHitCheck_xz4(&pAre->xz4_4, pPos);
  if ( pAre->type_1 == 2 )
    return areaHitCheck_Cylinder(&pAre->cylinder_4, pPos);
  return result;
}

//======================================================================
// AreaHitCheckFront
// FO: 0x0018A7A0 | RVA: 0x0018B3A0 | VA: 0x0058B3A0 | address: VERIFIED
// 1.1.0 FO: 0x0018A880 | RVA: 0x0018B480 | VA: 0x0058B480 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl AreaHitCheckFront(AREA_HIT_DATA *pAre, Vec *pPos, float ang_y, float dist)
{
  float z; // eax
  BOOL result; // eax
  int v6; // ecx
  Vec pPosa; // [esp+0h] [ebp-Ch] BYREF
  float v8; // [esp+18h] [ebp+Ch]
  float ang_ya; // [esp+1Ch] [ebp+10h]

  z = pPos->z;
  pPosa.y = pPos->y;
  pPosa.z = z;
  v8 = sin(ang_y);
  pPosa.x = v8 * dist;
  ang_ya = cos(ang_y);
  result = 0;
  v6 = pAre->type_1 - 1;
  pPosa.z = ang_ya * dist;
  if ( !v6 )
    return areaHitCheck_xz4(&pAre->xz4_4, &pPosa);
  if ( v6 == 1 )
    return areaHitCheck_Cylinder(&pAre->cylinder_4, &pPosa);
  return result;
}

