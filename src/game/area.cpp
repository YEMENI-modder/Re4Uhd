// game/area.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x0018A0D0 .. 0x0018A7A0

#include "bio4.h"

//======================================================================
// areaHitCheck_xz4
// FO: 0x0018A0D0 | RVA: 0x0018ACD0 | VA: 0x0058ACD0 | address: VERIFIED
// 1.1.0 FO: 0x0018A1B0 | RVA: 0x0018ADB0 | VA: 0x0058ADB0 | code: same
// called by: AreaHitCheck, AreaHitCheckFront
// call: __fastcall
//======================================================================
BOOL areaHitCheck_xz4(AREA_XZ4 *pXz4, const Vec *pPos)
{
  double v2;
  double v3;
  double v4;
  double v5;
  double v6;
  double v7;
  float v9;
  float v10;
  float v11;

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
// call: BOOL __usercall areaHitCheck_Cylinder@<eax>(AREA_CYLINDER *pCld@<esi>, const Vec *pPos@<ecx>)
//======================================================================
BOOL areaHitCheck_Cylinder(AREA_CYLINDER *pCld, const Vec *pPos)
{
  BOOL result;
  float v3;
  float src;
  float v5;
  float v6;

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
BOOL AreaViewCheck(AREA_HIT_DATA *pAre, GEOM_CONE_REV *pCrev)
{
  uint8_t type2;
  BOOL result;
  double v4;
  float open_angle;
  GEOM_POINT pPoint;
  Vec vec2;
  Vec src;
  float m[3][4];

  type2 = pAre->type_1;
  result = 0;
  if ( !type2 )
    return 0;
  if ( type2 <= 2u )
    return result;
  if ( type2 != 3 )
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
  vec2.x = pAre->xz4_4.xz[1][0];
  vec2.y = pAre->xz4_4.xz[1][1];
  vec2.z = 0.0;
  RotMatrix(m, &vec2);
  PSMTXMultVecSR(m, &src, &src);
  return collision_point_cone_rev_play_face(&pPoint, pCrev, pAre->xz4_4.radius, &src, open_angle);
}

//======================================================================
// AreaGetCenterPos
// FO: 0x0018A3C0 | RVA: 0x0018AFC0 | VA: 0x0058AFC0 | address: VERIFIED
// 1.1.0 FO: 0x0018A4A0 | RVA: 0x0018B0A0 | VA: 0x0058B0A0 | code: same
// called by: R11dInit, R214InitA, R223Init, R239InitA_mb, SceAtGetCenterPos, SceAtNearDoorSearch, em10SetTakeawayPos, r201_execEmReset (+11 more)
//======================================================================
void AreaGetCenterPos(Vec *pos, AREA_HIT_DATA *area)
{
  if ( area->type_1 == 1 )
  {
    pos->x = (area->xz4_4.xz[1][0] + area->xz4_4.xz[0][0] + area->xz4_4.xz[2][0] + area->xz4_4.xz[3][0]) * 0.25;
    pos->y = area->xz4_4.floor;
    pos->z = 0.25 * (area->xz4_4.xz[1][1] + area->xz4_4.xz[0][1] + area->xz4_4.xz[2][1] + area->xz4_4.xz[3][1]);
  }
  else if ( (uint32_t)area->type_1 - 2 <= 1 )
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
void AreaGetInsidePos(Vec *pos, AREA_HIT_DATA *area)
{
  float fRand0Ret;
  float scale;
  Vec src;
  Vec a_b;
  Vec dst;
  Vec vec2;
  Vec vec3;
  Vec vec4;
  Vec b;
  Vec vec5;
  Vec a;

  if ( area->type_1 == 1 )
  {
    vec5.x = area->xz4_4.xz[0][0];
    vec5.y = area->xz4_4.floor;
    vec5.z = area->xz4_4.xz[0][1];
    vec4.x = area->xz4_4.xz[1][0];
    vec4.y = area->xz4_4.floor;
    vec4.z = area->xz4_4.xz[1][1];
    vec2.x = area->xz4_4.xz[2][0];
    vec2.y = area->xz4_4.floor;
    vec2.z = area->xz4_4.xz[2][1];
    b.x = area->xz4_4.xz[3][0];
    b.y = area->xz4_4.floor;
    b.z = area->xz4_4.xz[3][1];
    PSVECSubtract(&vec4, &vec5, &src);
    PSVECSubtract(&vec2, &b, &a_b);
    scale = fRand0_1();
    fRand0Ret = fRand0_1();
    PSVECScale(&src, &dst, scale);
    PSVECScale(&a_b, &a, scale);
    PSVECAdd(&a, &b, &a);
    PSVECSubtract(&a, &vec5, &a);
    PSVECSubtract(&a, &dst, &vec3);
    PSVECScale(&vec3, &vec3, fRand0Ret);
    PSVECAdd(&vec3, &dst, pos);
    PSVECAdd(pos, &vec5, pos);
  }
  else if ( (uint32_t)area->type_1 - 2 < 2 )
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
void AreaDataInit(AREA_HIT_DATA *pAre, Vec *pPos, float size, float height, uint8_t type)
{
  double v5;

  pAre->type_1 = type;
  pAre->be_flag_0 = 1;
  pAre->pad_2 = 0;
  switch ( type )
  {
    case 1:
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
    case 2:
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
    case 3:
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
BOOL AreaHitCheck(AREA_HIT_DATA *pAre, const Vec *pPos)
{
  BOOL result;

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
BOOL AreaHitCheckFront(AREA_HIT_DATA *pAre, Vec *pPos, float ang_y, float dist)
{
  float z;
  BOOL result;
  int v6;
  Vec pPosa;
  float sinRet;
  float ang_ya;

  z = pPos->z;
  pPosa.y = pPos->y;
  pPosa.z = z;
  sinRet = sin(ang_y);
  pPosa.x = sinRet * dist;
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

