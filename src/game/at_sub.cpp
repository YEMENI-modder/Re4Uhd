// game/at_sub.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 26 | FO 0x0018D2B0 .. 0x0018F780

#include "bio4.h"

// ---- Globals used only by this file ----
uint32_t ptbl_645[6][3] = // EXE VA 0x00BF8944 (1.1.0: 0x00BF9944) VERIFIED
{
  { 2u, 1u, 4u },
  { 5u, 6u, 2u },
  { 6u, 3u, 0u },
  { 1u, 4u, 1u },
  { 3u, 5u, 2u },
  { 0u, 6u, 0u }
};
uint32_t dword_7F998C[4] = { 0u, 0u, 0u, 1086918619u }; // weak | EXE VA 0x00BF898C (1.1.0: 0x00BF998C) VERIFIED
Vec pBoxVec; // idb | EXE VA 0x00C4CB88 (1.1.0: 0x00C50408) LIKELY

//======================================================================
// Get_poly_attr
// FO: 0x0018D2B0 | RVA: 0x0018DEB0 | VA: 0x0058DEB0 | address: VERIFIED
// 1.1.0 FO: 0x0018D390 | RVA: 0x0018DF90 | VA: 0x0058DF90 | code: same
// called by: nobody found
//======================================================================
int Get_poly_attr(int a1)
{
  return *(uint16_t *)(a1 + 0x12) | (*(uint16_t *)(a1 + 0x10) << 0x10);
}

//======================================================================
// At_poly_point_rel
// FO: 0x0018D2D0 | RVA: 0x0018DED0 | VA: 0x0058DED0 | address: VERIFIED
// 1.1.0 FO: 0x0018D3B0 | RVA: 0x0018DFB0 | VA: 0x0058DFB0 | code: same
// called by: At_poly_sphere_ck2
//======================================================================
uint8_t At_poly_point_rel(Vec *vert, Vec norm, Vec point)
{
  int v3;
  Vec *i;
  Vec a;
  Vec a_b;
  Vec vec2;
  Vec point2;
  Vec b;
  uint32_t v11[3];

  b = norm;
  v3 = 0;
  point2 = point;
  v11[0] = 1;
  v11[1] = 2;
  v11[2] = 0;
  for ( i = vert; ; ++i )
  {
    PSVECSubtract_0(&vert[v11[v3]], i, &a_b);
    PSVECSubtract_0(&point2, i, &vec2);
    PSVECCrossProduct_0(&a_b, &vec2, &a);
    if ( PSVECDotProduct_0(&a, &b) < 0.0 )
      break;
    if ( (uint32_t)++v3 >= 3 )
      return 1;
  }
  return 0;
}

//======================================================================
// At_surface_point_rel
// FO: 0x0018D3E0 | RVA: 0x0018DFE0 | VA: 0x0058DFE0 | address: VERIFIED
// 1.1.0 FO: 0x0018D4C0 | RVA: 0x0018E0C0 | VA: 0x0058E0C0 | code: same
// called by: At_poly_line_ck
//======================================================================
float At_surface_point_rel(Vec *vert, Vec *norm, Vec *point)
{
  double pSVECDotProductRet;

  pSVECDotProductRet = PSVECDotProduct_0(norm, point);
  *((float *)&pSVECDotProductRet + 1) = pSVECDotProductRet - PSVECDotProduct_0(norm, vert);
  return *((float *)&pSVECDotProductRet + 1);
}

//======================================================================
// Get_normal
// FO: 0x0018D420 | RVA: 0x0018E020 | VA: 0x0058E020 | address: VERIFIED
// 1.1.0 FO: 0x0018D500 | RVA: 0x0018E100 | VA: 0x0058E100 | code: same
// called by: nobody found
//======================================================================
void Get_normal(Vec *pv, Vec *norm)
{
  Vec a;
  Vec b;

  PSVECSubtract_0(pv + 2, pv, &a);
  PSVECSubtract_0(pv + 1, pv, &b);
  PSVECCrossProduct_0(&a, &b, norm);
  PSVECNormalize(norm, norm);
}

//======================================================================
// AtSphereCapsuleCk
// FO: 0x0018D4A0 | RVA: 0x0018E0A0 | VA: 0x0058E0A0 | address: VERIFIED
// 1.1.0 FO: 0x0018D580 | RVA: 0x0018E180 | VA: 0x0058E180 | code: same
// called by: emSphereAtCk
//======================================================================
BOOL AtSphereCapsuleCk(float *pPos, float sph_radius, Vec *pPosTop, Vec *pPosBot, float cap_radius)
{
  double v5;
  double v6;
  double v7;
  double v8;
  double v9;
  double v11;
  double v12;
  double v13;
  double v14;
  double v15;
  int v16;
  bool flag;
  int v18;
  double v19;
  int v20;
  float y;
  float z;
  double v23;
  double v24;
  double v25;
  double v26;
  double v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float rootSumSquare3Ret;
  float scale;
  Vec a;
  Vec b;

  v28 = (sph_radius + cap_radius) * (sph_radius + cap_radius);
  v5 = *pPos - pPosTop->x;
  v6 = v5 * v5;
  v7 = pPos[1] - pPosTop->y;
  v8 = v6;
  v9 = pPos[2] - pPosTop->z;
  v30 = v7 * v7 + v8 + v9 * v9;
  if ( v28 > (double)v30 )
    return 1;
  v11 = *pPos - pPosBot->x;
  v12 = v11 * v11;
  v13 = pPos[1] - pPosBot->y;
  v14 = v12;
  v15 = pPos[2] - pPosBot->z;
  v31 = v13 * v13 + v14 + v15 * v15;
  if ( v31 < (double)v28 )
    return 1;
  PSVECSubtract(pPosTop, pPosBot, &b);
  rootSumSquare3Ret = RootSumSquare3(&b);
  v16 = (int64_t)(rootSumSquare3Ret / (cap_radius + cap_radius));
  flag = v16 + 2 < 0;
  v18 = v16 + 2;
  v19 = (double)v18;
  if ( flag )
    v19 = v19 + 4294967300.0;
  scale = rootSumSquare3Ret / v19;
  if ( scale < 0.0099999998 )
    return 0;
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
  if ( cap_radius < 0.0099999998 )
    v18 = 2;
  v20 = v18 - 1;
  y = pPosBot->y;
  z = pPosBot->z;
  a.x = pPosBot->x;
  a.y = y;
  a.z = z;
  if ( !v20 )
    return 0;
  while ( 1 )
  {
    --v20;
    PSVECAdd(&a, &b, &a);
    v23 = *pPos - a.x;
    v24 = v23 * v23;
    v25 = pPos[1] - a.y;
    v26 = v24;
    v27 = pPos[2] - a.z;
    v29 = v25 * v25 + v26 + v27 * v27;
    if ( v28 > (double)v29 )
      break;
    if ( !v20 )
      return 0;
  }
  return 1;
}

//======================================================================
// sub_18E330
// FO: 0x0018D730 | RVA: 0x0018E330 | VA: 0x0058E330 | address: VERIFIED
// 1.1.0 FO: 0x0018D810 | RVA: 0x0018E410 | VA: 0x0058E410 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
uint32_t *sub_18E330(uint32_t *a1, uint32_t *a2)
{
  int v2;
  int v3;

  v2 = a1[1];
  v3 = a1[2];
  *a2 = *a1;
  a2[1] = v2;
  a2[2] = v3;
  return a2;
}

//======================================================================
// At_sphere_sphere_ck
// FO: 0x0018D760 | RVA: 0x0018E360 | VA: 0x0058E360 | address: VERIFIED
// 1.1.0 FO: 0x0018D840 | RVA: 0x0018E440 | VA: 0x0058E440 | code: same
// called by: nobody found
//======================================================================
uint32_t At_sphere_sphere_ck(Vec *vec2, float r0, Vec *vec3, float r1)
{
  Vec a_b;

  PSVECSubtract_0(vec3, vec2, &a_b);
  return r0 + r1 > RootSumSquare3(&a_b);
}

//======================================================================
// At_capsule_capsule_ck
// FO: 0x0018D7E0 | RVA: 0x0018E3E0 | VA: 0x0058E3E0 | address: VERIFIED
// 1.1.0 FO: 0x0018D8C0 | RVA: 0x0018E4C0 | VA: 0x0058E4C0 | code: same
// GameCube name: AtCapsuleDisp
// called by: At_capsule_line_ck
//======================================================================
uint32_t At_capsule_capsule_ck(Vec *pos00, Vec *pos01, float rad0, Vec *pos10, Vec *pos11, float rad1)
{
  double v6;
  double v7;
  double v8;
  float pSVECSquareMagRet;
  float pSVECDotProductRet;
  float pSVECDotProductRet2;
  float scale;
  float scale2;
  float pSVECDotProductRet3;
  float scale3;
  float pSVECSquareMagRet2;
  float scale4;
  Vec vec2;
  Vec ab;
  Vec vec3;
  Vec v;
  Vec a;
  Vec b;
  Vec a_b;

  PSVECSubtract(pos01, pos00, &v);
  PSVECSubtract(pos11, pos10, &a_b);
  PSVECSubtract(pos10, pos00, &vec3);
  pSVECSquareMagRet = PSVECSquareMag(&v);
  pSVECSquareMagRet2 = PSVECSquareMag(&a_b);
  pSVECDotProductRet = PSVECDotProduct(&v, &vec3);
  pSVECDotProductRet2 = PSVECDotProduct(&a_b, &vec3);
  pSVECDotProductRet3 = PSVECDotProduct(&v, &a_b);
  v6 = pSVECSquareMagRet2 * pSVECSquareMagRet - pSVECDotProductRet3 * pSVECDotProductRet3;
  scale4 = (pSVECSquareMagRet2 * pSVECDotProductRet - pSVECDotProductRet3 * pSVECDotProductRet2) / v6;
  scale3 = (pSVECDotProductRet3 * pSVECDotProductRet - pSVECDotProductRet2 * pSVECSquareMagRet) / v6;
  if ( scale4 >= 0.0 )
  {
    if ( scale4 > 1.0 )
      scale4 = 1.0;
    v7 = 0.0;
    v8 = 1.0;
  }
  else
  {
    v7 = 0.0;
    v8 = 1.0;
    scale4 = 0.0;
  }
  if ( scale3 >= v7 )
  {
    if ( scale3 > v8 )
      scale3 = v8;
  }
  else
  {
    scale3 = v7;
  }
  scale = 1.0 - scale4;
  PSVECScale(pos00, &a, scale);
  PSVECScale(pos01, &b, scale4);
  PSVECAdd(&a, &b, &ab);
  scale2 = 1.0 - scale3;
  PSVECScale(pos10, &a, scale2);
  PSVECScale(pos11, &b, scale3);
  PSVECAdd(&a, &b, &vec2);
  return (rad0 + rad1) * (rad0 + rad1) >= PSVECSquareDistance(&ab, &vec2);
}

//======================================================================
// At_rect_point_ck
// FO: 0x0018DA50 | RVA: 0x0018E650 | VA: 0x0058E650 | address: VERIFIED
// 1.1.0 FO: 0x0018DB30 | RVA: 0x0018E730 | VA: 0x0058E730 | code: same
// called by: At_rect_rect_ck
//======================================================================
uint32_t At_rect_point_ck(Vec *rect, Vec *pnt)
{
  double x;
  double z;
  double recta2;
  double v7;
  double v8;
  double v9;
  double v10;
  double recte2;
  double v12;
  double v13;
  float v15;
  float v16;
  float recta;
  float rectb;
  float rectc;
  float rectd;
  float recte;
  float rectf;
  float rectg;
  float recth;
  float pnta;
  float pntb;

  x = rect->x;
  pnta = pnt->x - x;
  z = rect->z;
  recta = pnt->z - z;
  v15 = rect[1].x - x;
  recta2 = recta;
  v7 = v15 * recta;
  rectb = rect[1].z - z;
  if ( v7 > rectb * pnta )
    return 0;
  rectc = rect[3].x - x;
  v8 = recta2 * rectc;
  rectd = rect[3].z - z;
  if ( pnta * rectd > v8 )
    return 0;
  v9 = rect[2].x;
  pntb = pnt->x - v9;
  v10 = rect[2].z;
  recte = pnt->z - v10;
  v16 = rect[1].x - v9;
  recte2 = recte;
  v12 = v16 * recte;
  rectf = rect[1].z - v10;
  if ( v12 < rectf * pntb )
    return 0;
  rectg = rect[3].x - v9;
  v13 = recte2 * rectg;
  recth = rect[3].z - v10;
  return pntb * recth >= v13;
}

//======================================================================
// At_rect_rect_ck
// FO: 0x0018DBC0 | RVA: 0x0018E7C0 | VA: 0x0058E7C0 | address: VERIFIED
// 1.1.0 FO: 0x0018DCA0 | RVA: 0x0018E8A0 | VA: 0x0058E8A0 | code: same
// called by: em_rect2_ck_sub
//======================================================================
uint32_t At_rect_rect_ck(Vec *rect0, Vec *rect1)
{
  Vec *vec2;
  int v3;
  Vec *vec3;
  double x;
  double z;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  int v14;
  Vec *vec4;
  int v16;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;
  Vec a;

  vec2 = rect1;
  v3 = 0;
  vec3 = rect1;
  do
  {
    x = rect0->x;
    v17 = vec3->x - x;
    z = rect0->z;
    v19 = vec3->z - z;
    v21 = rect0[1].x - x;
    v7 = v21 * v19;
    v22 = rect0[1].z - z;
    if ( v7 <= v22 * v17 )
    {
      v23 = rect0[3].x - x;
      v8 = v19 * v23;
      v24 = rect0[3].z - z;
      if ( v17 * v24 <= v8 )
      {
        v9 = rect0[2].x;
        v18 = vec3->x - v9;
        v10 = rect0[2].z;
        v20 = vec3->z - v10;
        v25 = rect0[1].x - v9;
        v11 = v25 * v20;
        v26 = rect0[1].z - v10;
        if ( v11 >= v26 * v18 )
        {
          v27 = rect0[3].x - v9;
          v12 = v20 * v27;
          v28 = rect0[3].z - v10;
          if ( v18 * v28 >= v12 )
            return 1;
        }
      }
    }
    ++v3;
    ++vec3;
  }
  while ( v3 < 4 );
  v14 = 0;
  vec4 = rect0;
  while ( 1 )
  {
    if ( At_rect_point_ck(vec2, vec4) )
      return 1;
    ++v14;
    ++vec4;
    if ( v14 >= 4 )
      break;
    vec2 = rect1;
  }
  v16 = 4;
  a.x = 0.0;
  a.y = 0.0;
  a.z = 0.0;
  do
  {
    PSVECAdd(&a, rect0, &a);
    --v16;
  }
  while ( v16 );
  PSVECScale(&a, &a, 0.25);
  return At_rect_point_ck(rect1, &a) != 0;
}

//======================================================================
// Get_ang_dir
// FO: 0x0018DE20 | RVA: 0x0018EA20 | VA: 0x0058EA20 | address: VERIFIED
// 1.1.0 FO: 0x0018DF00 | RVA: 0x0018EB00 | VA: 0x0058EB00 | code: same
// called by: At_em_rect_rect_ck, Get_rect_scr_distance
//======================================================================
int Get_ang_dir(float ay)
{
  double ay2;

  ay2 = ay;
  if ( ay > 2.3561945 || ay2 < -2.3561945 )
    return 2;
  if ( ay2 > 0.7853981852531433 )
    return 1;
  if ( ay2 >= -0.7853981852531433 )
    return 0;
  return 3;
}

//======================================================================
// Get_rect_scr_distance
// FO: 0x0018DEA0 | RVA: 0x0018EAA0 | VA: 0x0058EAA0 | address: VERIFIED
// 1.1.0 FO: 0x0018DF80 | RVA: 0x0018EB80 | VA: 0x0058EB80 | code: same
// called by: nobody found
//======================================================================
float Get_rect_scr_distance(cObj *pObj, Vec *ck_pos, float fdir)
{
  double radius;
  int ang_dir;
  int ang_dir2;
  double v6;
  float radius2;
  float radius22;
  float Distance3;
  Vec pCross;
  Vec ab;
  Vec a;
  Vec b;
  float v16;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;

  b.x = 0.0;
  b.y = 0.0;
  b.z = 5000.0;
  v16 = 5000.0;
  v17 = 0.0;
  v18 = 0.0;
  v19 = 0.0;
  v20 = 0.0;
  v21 = -5000.0;
  v22 = -5000.0;
  v23 = 0.0;
  v24 = 0.0;
  if ( (Get_ang_dir(pObj->ang_A0.y) & 1) != 0 )
  {
    radius22 = pObj->atari_2B4.m_radius2_10;
    radius = pObj->atari_2B4.m_radius_C;
  }
  else
  {
    radius22 = pObj->atari_2B4.m_radius_C;
    radius = pObj->atari_2B4.m_radius2_10;
  }
  radius2 = radius;
  RotVector(&pObj->atari_2B4.m_offset_0, &pObj->ang_A0, &a);
  PSVECAdd(&a, &pObj->pos_94, &a);
  ang_dir = Get_ang_dir(fdir);
  ang_dir2 = ang_dir;
  switch ( ang_dir )
  {
    case 0:
    case 2:
      a.x = ck_pos->x;
      break;
    case 1:
    case 3:
      a.z = ck_pos->z;
      break;
    default:
      break;
  }
  a.y = pObj->pos_94.y + 300.0;
  PSVECAdd(&a, &b + ang_dir, &ab);
  cSatMgr::hitCheck(&SatMgr, &a, &ab, &pCross, 0, (SAT_TYPE)0, 0);
  Distance3 = GetDistance3(&a, &pCross);
  switch ( ang_dir2 )
  {
    case 0:
    case 2:
      v6 = Distance3 - radius2;
      goto LABEL_10;
    case 1:
    case 3:
      v6 = Distance3 - radius22;
LABEL_10:
      Distance3 = v6;
      break;
    default:
      return Distance3;
  }
  return Distance3;
}

//======================================================================
// InterVectorXYZ
// FO: 0x0018E090 | RVA: 0x0018EC90 | VA: 0x0058EC90 | address: VERIFIED
// 1.1.0 FO: 0x0018E170 | RVA: 0x0018ED70 | VA: 0x0058ED70 | code: same
// called by: At_poly_line_ck
//======================================================================
void InterVectorXYZ(Vec *cross, const Vec *p0, const Vec *p1, float rate)
{
  float scale;
  Vec b;

  PSVECScale_0(p0, &b, rate);
  scale = 1.0 - rate;
  PSVECScale_0(p1, cross, scale);
  PSVECAdd_0(cross, &b, cross);
}

//======================================================================
// AtGetNormal
// FO: 0x0018E110 | RVA: 0x0018ED10 | VA: 0x0058ED10 | address: VERIFIED
// 1.1.0 FO: 0x0018E1F0 | RVA: 0x0018EDF0 | VA: 0x0058EDF0 | code: same
// called by: nobody found
//======================================================================
BOOL AtGetNormal(Vec *pV0, Vec *pV1, Vec *pV2, Vec *pNorm)
{
  Vec a;
  Vec b;

  PSVECSubtract_0(pV1, pV0, &a);
  PSVECSubtract_0(pV2, pV0, &b);
  PSVECCrossProduct_0(&a, &b, pNorm);
  PSVECNormalize(pNorm, pNorm);
  return 1;
}

//======================================================================
// EatGetEffectType
// FO: 0x0018E190 | RVA: 0x0018ED90 | VA: 0x0058ED90 | address: VERIFIED
// 1.1.0 FO: 0x0018E270 | RVA: 0x0018EE70 | VA: 0x0058EE70 | code: same
// called by: PlWepHitCheck2, cObjRocket::move, cObjWep::drawLaserSight, cPlayer::dontFireCheck, cSubWep::getEffectType, effWaterCheck, em10FallWaterCk, emMine_R1_Shot (+3 more)
//======================================================================
EAT_EFFECT_TYPE EatGetEffectType(uint32_t rgba)
{
  EAT_EFFECT_TYPE result;

  result = (rgba & 0x800000) != 0;
  if ( (rgba & 0x8000) != 0 )
    result += 2;
  if ( (rgba & 0x80u) != 0 )
    result += 4;
  return result;
}

//======================================================================
// At_surface_line_ck
// FO: 0x0018E1D0 | RVA: 0x0018EDD0 | VA: 0x0058EDD0 | address: VERIFIED
// 1.1.0 FO: 0x0018E2B0 | RVA: 0x0018EEB0 | VA: 0x0058EEB0 | code: same
// called by: At_poly_line_ck2, At_poly_sphere_ck2
//======================================================================
uint8_t At_surface_line_ck(Vec *cross, Vec *vert, Vec *norm, Vec *point1, Vec *point2)
{
  double v5;
  double v6;
  double pSVECDotProductRet;
  float v9;
  float src;
  float b;
  float ba;
  float bb;
  Vec dst;

  pSVECDotProductRet = PSVECDotProduct_0(norm, point1);
  *((float *)&pSVECDotProductRet + 1) = pSVECDotProductRet - PSVECDotProduct_0(norm, vert);
  *(double *)&dst.y = PSVECDotProduct_0(norm, point2);
  b = *(double *)&dst.y - PSVECDotProduct_0(norm, vert);
  v5 = b;
  v6 = *((float *)&pSVECDotProductRet + 1);
  if ( b * *((float *)&pSVECDotProductRet + 1) >= 0.0 )
  {
    if ( cross )
      *cross = *point2;
    return 0;
  }
  else
  {
    if ( v6 < 0.0 )
    {
      v9 = -v6;
      v6 = v9;
    }
    if ( v5 < 0.0 )
    {
      ba = -v5;
      v5 = ba;
    }
    bb = v5 / (v6 + v5);
    PSVECScale_0(point1, &dst, bb);
    src = 1.0 - bb;
    PSVECScale_0(point2, cross, src);
    PSVECAdd_0(cross, &dst, cross);
    return 1;
  }
}

//======================================================================
// At_box_sphere_ck
// FO: 0x0018E350 | RVA: 0x0018EF50 | VA: 0x0058EF50 | address: VERIFIED
// 1.1.0 FO: 0x0018E430 | RVA: 0x0018F030 | VA: 0x0058F030 | code: same
// called by: AtBoxCapsuleCk3, At_box_capsule_ck2, At_box_sphere_ck2, emSphereAtCk
//======================================================================
int At_box_sphere_ck(Vec *pBoxVec, Vec *pPos, float radius)
{
  uint32_t *ptbl645;
  Vec *vec2;
  Vec *vec3;
  float z;
  Vec *vec4;
  double pSVECDotProductRet;
  Vec a;
  Vec a_b;
  Vec src;
  Vec b;
  Vec vec5;
  Vec vec6;

  ptbl645 = ptbl_645[0];
  while ( 1 )
  {
    vec2 = &pBoxVec[ptbl645[-1]];
    b = *vec2;
    vec3 = &pBoxVec[*ptbl645];
    vec5.x = vec3->x;
    vec5.y = vec3->y;
    z = vec3->z;
    vec4 = &pBoxVec[ptbl645[1]];
    vec5.z = z;
    vec6 = *vec4;
    PSVECSubtract_0(&vec6, &b, &a);
    PSVECSubtract_0(&vec5, &b, &a_b);
    PSVECCrossProduct_0(&a, &a_b, &src);
    PSVECNormalize(&src, &src);
    pSVECDotProductRet = PSVECDotProduct_0(&src, pPos);
    *((float *)&pSVECDotProductRet + 1) = pSVECDotProductRet - PSVECDotProduct_0(&src, &b);
    if ( radius < (double)*((float *)&pSVECDotProductRet + 1) )
      break;
    ptbl645 += 3;
    if ( (int)ptbl645 >= (int)dword_7F998C )
      return 1;
  }
  return 0;
}

//======================================================================
// At_box_sphere_ck2
// FO: 0x0018E4B0 | RVA: 0x0018F0B0 | VA: 0x0058F0B0 | address: VERIFIED
// 1.1.0 FO: 0x0018E590 | RVA: 0x0018F190 | VA: 0x0058F190 | code: same
// called by: nobody found
//======================================================================
int At_box_sphere_ck2(Vec *BoxVec, Vec *basePos, Vec *baseAng, Vec *pPos, float radius)
{
  BoxWorldCalc(BoxVec, &pBoxVec, basePos, baseAng);
  return At_box_sphere_ck(&pBoxVec, pPos, radius);
}

//======================================================================
// At_box_capsule_ck2
// FO: 0x0018E500 | RVA: 0x0018F100 | VA: 0x0058F100 | address: VERIFIED
// 1.1.0 FO: 0x0018E5E0 | RVA: 0x0018F1E0 | VA: 0x0058F1E0 | code: same
// called by: nobody found
//======================================================================
int At_box_capsule_ck2(Vec *pBoxVec, Vec *basePos, Vec *baseAng, Vec *pPos, float radius, float height)
{
  float x;
  float z;
  float v9;
  float v10;
  Vec vec2;

  BoxWorldCalc(pBoxVec, &::pBoxVec, basePos, baseAng);
  if ( At_box_sphere_ck(&::pBoxVec, pPos, radius) )
    return 1;
  x = pPos->x;
  z = pPos->z;
  vec2.y = pPos->y;
  vec2.x = x;
  vec2.y = height * 0.5 + vec2.y;
  vec2.z = z;
  if ( At_box_sphere_ck(&::pBoxVec, &vec2, radius) )
    return 1;
  v9 = pPos->x;
  v10 = pPos->z;
  vec2.y = pPos->y;
  vec2.x = v9;
  vec2.y = vec2.y + height;
  vec2.z = v10;
  return At_box_sphere_ck(&::pBoxVec, &vec2, radius) != 0;
}

//======================================================================
// AtBoxCapsuleCk3
// FO: 0x0018E620 | RVA: 0x0018F220 | VA: 0x0058F220 | address: VERIFIED
// 1.1.0 FO: 0x0018E700 | RVA: 0x0018F300 | VA: 0x0058F300 | code: same
// called by: emBoxAtCk
//======================================================================
BOOL AtBoxCapsuleCk3(Vec *pBox, Vec *pPosTop, Vec *pPosBot, float radius)
{
  int v5;
  bool flag;
  int v7;
  double v8;
  float y;
  float z;
  int v11;
  float rootSumSquare3Ret;
  float scale;
  Vec a;
  Vec b;

  if ( At_box_sphere_ck(pBox, pPosTop, radius) || At_box_sphere_ck(pBox, pPosBot, radius) )
    return 1;
  PSVECSubtract(pPosTop, pPosBot, &b);
  rootSumSquare3Ret = RootSumSquare3(&b);
  v5 = (int64_t)(rootSumSquare3Ret / (radius + radius));
  flag = v5 + 2 < 0;
  v7 = v5 + 2;
  v8 = (double)v7;
  if ( flag )
    v8 = v8 + 4294967300.0;
  scale = rootSumSquare3Ret / v8;
  if ( scale >= 0.0099999998 )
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
    PSVECScale(&b, &b, scale);
    y = pPosBot->y;
    z = pPosBot->z;
    v11 = v7 - 1;
    a.x = pPosBot->x;
    a.y = y;
    a.z = z;
    if ( v11 )
    {
      while ( 1 )
      {
        --v11;
        PSVECAdd(&a, &b, &a);
        if ( At_box_sphere_ck(pBox, &a, radius) )
          break;
        if ( !v11 )
          return 0;
      }
      return 1;
    }
  }
  return 0;
}

//======================================================================
// At_capsule_sphere_ck
// FO: 0x0018E810 | RVA: 0x0018F410 | VA: 0x0058F410 | address: VERIFIED
// 1.1.0 FO: 0x0018E8F0 | RVA: 0x0018F4F0 | VA: 0x0058F4F0 | code: same
// called by: nobody found
//======================================================================
int At_capsule_sphere_ck(Vec *pPosC, float rC, float hC, Vec *pPosS, float rS)
{
  double y;
  double v6;
  bool flag;
  bool flag2;
  double hC2;
  double v10;
  Vec a_b;
  Vec b;

  y = pPosC->y;
  v6 = pPosS->y;
  flag = v6 < y;
  flag2 = v6 == y;
  hC2 = hC;
  if ( flag || flag2 || pPosS->y >= hC2 + pPosC->y )
  {
    if ( pPosS->y >= (double)pPosC->y )
      v10 = hC2 + pPosC->y;
    else
      v10 = pPosC->y;
    b.y = v10;
  }
  else
  {
    b.y = pPosS->y;
  }
  b.x = pPosC->x;
  b.z = pPosC->z;
  PSVECSubtract_0(pPosS, &b, &a_b);
  return rC + rS > RootSumSquare3(&a_b);
}

//======================================================================
// At_poly_line_ck
// FO: 0x0018E900 | RVA: 0x0018F500 | VA: 0x0058F500 | address: VERIFIED
// 1.1.0 FO: 0x0018E9E0 | RVA: 0x0018F5E0 | VA: 0x0058F5E0 | code: same
// called by: blkPolyLineCkCore, blkPolyLineCkCore2, mapPositionCheck
//======================================================================
uint32_t At_poly_line_ck(
        cSat *atp,
        Vec *cross,
        uint16_t *polygon,
        Vec *vert0,
        Vec *vert1,
        uint32_t flag,
        uint32_t mask)
{
  float *vert_p;
  float v8;
  float *v9;
  float v10;
  float v11;
  float *norm_p;
  float v13;
  float *v14;
  float v15;
  double v16;
  double v17;
  double v18;
  double v19;
  float *edge_p;
  float v21;
  float *v22;
  float v23;
  float v24;
  float *v25;
  float v26;
  float *v27;
  float v28;
  float v29;
  float *v30;
  float v31;
  float *v32;
  float v33;
  float v34;
  float *v35;
  float v36;
  float *v37;
  float v38;
  float v39;
  float *v40;
  float v41;
  float *v42;
  float v43;
  float v44;
  int v45;
  int v47;
  float p1;
  float p1a;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  float v55;
  float v56;
  float rate;
  float v58;
  float v59;
  float v60;
  float v61;
  float v62;
  float atSurfacePointRelRet;
  Vec vec2;
  Vec vec3;
  Vec vec4;
  Vec vec5;
  Vec vec6;
  Vec vec7;
  Vec a_b;
  Vec vec8;
  Vec b;
  Vec a;
  Vec vert;
  Vec norm;

  v47 = polygon[9] | (polygon[8] << 0x10);
  if ( (v47 & mask) == 0 )
  {
    vert_p = (float *)atp->vert_p;
    v8 = vert_p[3 * *polygon + 2];
    v9 = &vert_p[3 * *polygon];
    v10 = v9[1];
    v11 = *v9;
    vert.y = v10;
    vert.z = v8;
    vert.x = v11;
    PSVECSubtract_0(vert0, &vert, &b);
    PSVECSubtract_0(vert1, &vert, &a_b);
    norm_p = (float *)atp->norm_p;
    v13 = norm_p[3 * polygon[3] + 2];
    v14 = &norm_p[3 * polygon[3]];
    v15 = v14[1];
    norm.x = *v14;
    norm.y = v15;
    norm.z = v13;
    v58 = norm.x * b.x;
    v16 = v58;
    v59 = v15 * b.y;
    v60 = v16 + v59;
    v17 = v60;
    v61 = v13 * b.z;
    v62 = v17 + v61;
    v50 = norm.x * a_b.x;
    v18 = v50;
    v51 = v15 * a_b.y;
    v52 = v18 + v51;
    v19 = v52;
    v53 = v13 * a_b.z;
    v54 = v19 + v53;
    if ( v54 * v62 <= 0.0 )
    {
      PSVECSubtract_0(vert1, vert0, &vec8);
      edge_p = (float *)atp->edge_p;
      v21 = edge_p[3 * polygon[4] + 2];
      v22 = &edge_p[3 * polygon[4]];
      v23 = v22[1];
      v24 = *v22;
      vec7.y = v23;
      vec7.z = v21;
      vec7.x = v24;
      PSVECCrossProduct_0(&vec7, &vec8, &a);
      if ( PSVECDotProduct_0(&a, &b) >= 0.0 )
      {
        v25 = (float *)atp->vert_p;
        v26 = v25[3 * polygon[1] + 2];
        v27 = &v25[3 * polygon[1]];
        v28 = v27[1];
        v29 = *v27;
        vec3.y = v28;
        vec3.z = v26;
        vec3.x = v29;
        PSVECSubtract_0(vert0, &vec3, &vec5);
        v30 = (float *)atp->edge_p;
        v31 = v30[3 * polygon[5] + 2];
        v32 = &v30[3 * polygon[5]];
        v33 = v32[1];
        v34 = *v32;
        vec6.y = v33;
        vec6.z = v31;
        vec6.x = v34;
        PSVECCrossProduct_0(&vec6, &vec8, &a);
        if ( PSVECDotProduct_0(&a, &vec5) >= 0.0 )
        {
          v35 = (float *)atp->vert_p;
          v36 = v35[3 * polygon[2] + 2];
          v37 = &v35[3 * polygon[2]];
          v38 = v37[1];
          v39 = *v37;
          vec4.y = v38;
          vec4.z = v36;
          vec4.x = v39;
          PSVECSubtract_0(vert0, &vec4, &vec5);
          v40 = (float *)atp->edge_p;
          v41 = v40[3 * polygon[6] + 2];
          v42 = &v40[3 * polygon[6]];
          v43 = v42[1];
          v44 = *v42;
          vec2.y = v43;
          vec2.z = v41;
          vec2.x = v44;
          PSVECCrossProduct_0(&vec2, &vec8, &a);
          if ( PSVECDotProduct_0(&a, &vec5) >= 0.0 )
          {
            v55 = -v62;
            v56 = v55 / PSVECDotProduct_0(&vec8, &norm);
            if ( v56 < 1.0 && v56 >= 0.0 )
            {
              atSurfacePointRelRet = At_surface_point_rel(&vert, &norm, vert0);
              p1 = At_surface_point_rel(&vert, &norm, vert1);
              if ( p1 * atSurfacePointRelRet >= 0.0 )
              {
                if ( cross )
                  *cross = *vert1;
              }
              else
              {
                p1a = fabsf(p1);
                rate = p1a / (fabsf(atSurfacePointRelRet) + p1a);
                InterVectorXYZ(cross, vert0, vert1, rate);
              }
              if ( SEck )
              {
                if ( ((flag & 0x400) == 0 || (v47 & 0x4000) == 0) && ((flag & 0x800) == 0 || (v47 & 0x400000) == 0) )
                {
                  v45 = v47;
                  return v45 | 0x1000000;
                }
              }
              else
              {
                v45 = v47;
                if ( ((flag & 0x1000) == 0 || (v47 & 0x400000) == 0)
                  && ((flag & 0x2000) == 0 || (v47 & 0x4000) == 0)
                  && ((flag & 0x4000) == 0 || (v47 & 0x40) == 0)
                  && ((v47 & 0x400) == 0 || (flag & 0x8000) != 0)
                  && ((flag & 0x800) == 0 || (v47 & 0x8000) == 0) )
                {
                  if ( (flag & 0x8000) != 0 && (v47 & 0x800000) != 0 )
                    return 0;
                  return v45 | 0x1000000;
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

//======================================================================
// At_poly_line_ck2
// FO: 0x0018EF10 | RVA: 0x0018FB10 | VA: 0x0058FB10 | address: VERIFIED
// 1.1.0 FO: 0x0018EFF0 | RVA: 0x0018FBF0 | VA: 0x0058FBF0 | code: same
// called by: nobody found
//======================================================================
int At_poly_line_ck2(Vec *poly_pos, Vec *cross, Vec *pos0, Vec *pos1)
{
  float pSVECDotProductRet;
  float v7;
  float v8;
  Vec vec2;
  Vec axb;
  Vec vec3;
  Vec vec4;
  Vec vec5;
  Vec a;
  Vec b;
  Vec a_b;
  Vec vec6;
  Vec vec7;
  Vec vec8;

  PSVECSubtract(poly_pos + 1, poly_pos, &a);
  PSVECSubtract(poly_pos + 2, poly_pos + 1, &b);
  PSVECSubtract(poly_pos, poly_pos + 2, &a_b);
  PSVECSubtract(pos0, poly_pos, &vec6);
  PSVECSubtract(pos1, poly_pos, &vec7);
  PSVECCrossProduct(&a, &b, &axb);
  pSVECDotProductRet = PSVECDotProduct(&vec6, &axb);
  if ( PSVECDotProduct(&vec7, &axb) * pSVECDotProductRet > 0.0 )
    return 0;
  PSVECSubtract(pos0, poly_pos, &vec6);
  PSVECSubtract(pos0, poly_pos + 1, &vec7);
  PSVECSubtract(pos0, poly_pos + 2, &vec8);
  PSVECSubtract(pos1, pos0, &vec2);
  PSVECCrossProduct(&a, &vec2, &vec3);
  PSVECCrossProduct(&b, &vec2, &vec4);
  PSVECCrossProduct(&a_b, &vec2, &vec5);
  if ( PSVECDotProduct(&vec3, &vec6) < 0.0 || PSVECDotProduct(&vec4, &vec7) < 0.0 || PSVECDotProduct(&vec5, &vec8) < 0.0 )
  {
    if ( cross )
      *cross = *pos1;
    return 0;
  }
  v7 = -pSVECDotProductRet;
  v8 = v7 / PSVECDotProduct(&vec2, &axb);
  if ( v8 > 1.0 )
    return 0;
  if ( v8 < 0.0 )
    return 0;
  if ( cross )
    At_surface_line_ck(cross, poly_pos, &axb, pos0, pos1);
  return 1;
}

//======================================================================
// At_poly_sphere_ck2
// FO: 0x0018F1F0 | RVA: 0x0018FDF0 | VA: 0x0058FDF0 | address: VERIFIED
// 1.1.0 FO: 0x0018F2D0 | RVA: 0x0018FED0 | VA: 0x0058FED0 | code: same
// called by: At_poly_sphere_ck
//======================================================================
uint32_t At_poly_sphere_ck2(
        Vec *v,
        Vec *norm,
        uint32_t attr,
        Vec *pos0,
        Vec *pos1,
        float radius,
        uint32_t flag,
        uint32_t mask)
{
  Vec *vec2;
  double v10;
  int16_t flag2;
  uint32_t attr2;
  uint8_t atPolyPointRelRet;
  uint32_t v14;
  Vec *vec3;
  double v16;
  bool flag3;
  float scale;
  float pSVECDotProductRet;
  double pSVECDotProductRet2;
  double pSVECDotProductRet3;
  float pSVECSquareMagRet;
  float scale2;
  float scale3;
  float v25;
  float v26;
  int v27;
  uint32_t v28;
  Vec a;
  Vec b;
  Vec src;
  Vec a_b;

  vec2 = norm;
  pSVECDotProductRet2 = PSVECDotProduct_0(norm, pos0);
  v25 = pSVECDotProductRet2 - PSVECDotProduct_0(norm, v);
  if ( v25 < 0.0 )
    return 0;
  pSVECDotProductRet3 = PSVECDotProduct_0(norm, pos1);
  v26 = pSVECDotProductRet3 - PSVECDotProduct_0(norm, v);
  v10 = v26;
  if ( v26 < 0.0 )
    v26 = -v10;
  v28 = 0x63;
  if ( radius < (double)v26 )
  {
    if ( At_surface_line_ck(&a_b, v, norm, pos0, pos1) && At_poly_point_rel(v, *norm, a_b) )
    {
      flag2 = flag;
      attr2 = attr;
      v28 = 1;
      goto LABEL_29;
    }
    goto LABEL_12;
  }
  scale = v10;
  PSVECScale_0(norm, &a_b, scale);
  PSVECSubtract_0(pos1, &a_b, &a_b);
  atPolyPointRelRet = At_poly_point_rel(v, *norm, a_b);
  flag2 = flag;
  if ( atPolyPointRelRet )
  {
    attr2 = attr;
    v28 = 1;
    goto LABEL_29;
  }
  if ( (flag & 0x20) != 0 )
  {
LABEL_12:
    v28 = 0;
    goto LABEL_21;
  }
  v27 = 0;
  v14 = 1;
  vec3 = v;
  while ( 1 )
  {
    attr2 = attr;
    if ( ((1 << (v14 + 0x1C)) & attr) == 0 )
      break;
LABEL_26:
    ++v27;
    ++v14;
    ++vec3;
    if ( v14 >= 4 )
      goto LABEL_19;
  }
  PSVECSubtract_0(&v[v14 % 3], vec3, &b);
  PSVECSubtract_0(pos1, vec3, &a);
  pSVECSquareMagRet = PSVECSquareMag_0(&b);
  pSVECDotProductRet = PSVECDotProduct_0(&a, &b);
  v16 = pSVECDotProductRet;
  if ( pSVECDotProductRet < 0.0099999998
    || pSVECSquareMagRet < v16
    || (scale2 = v16 / pSVECSquareMagRet,
        PSVECScale_0(&b, &a_b, scale2),
        PSVECAdd_0(&a_b, vec3, &a_b),
        radius * radius <= PSVECSquareDistance_0(pos1, &a_b)) )
  {
    flag2 = flag;
    attr2 = attr;
    goto LABEL_26;
  }
  flag2 = flag;
  attr2 = attr;
  v28 = 2;
LABEL_19:
  if ( v27 == 3 )
  {
    v28 = 0;
    vec2 = norm;
    goto LABEL_21;
  }
  vec2 = norm;
LABEL_29:
  if ( !SEck )
  {
    if ( ((flag2 & 0x1000) == 0 || (attr2 & 0x400000) == 0)
      && ((flag2 & 0x2000) == 0 || (attr2 & 0x4000) == 0)
      && ((flag2 & 0x4000) == 0 || (attr2 & 0x40) == 0) )
    {
      if ( (attr2 & 0x400) != 0 )
      {
        if ( (flag2 & 0x8000) == 0 )
          goto LABEL_48;
LABEL_40:
        if ( (attr2 & 0x800000) != 0 )
          goto LABEL_48;
      }
      else if ( flag2 < 0 )
      {
        goto LABEL_40;
      }
      if ( (flag2 & 0x800) != 0 )
      {
        flag3 = (attr2 & 0x8000) == 0;
LABEL_47:
        if ( !flag3 )
          goto LABEL_48;
      }
      goto LABEL_49;
    }
LABEL_48:
    v28 = 0;
    goto LABEL_49;
  }
  if ( (flag2 & 0x400) != 0 && (attr2 & 0x4000) != 0 )
    goto LABEL_48;
  if ( (flag2 & 0x800) != 0 )
  {
    flag3 = (attr2 & 0x400000) == 0;
    goto LABEL_47;
  }
LABEL_49:
  if ( (attr2 & mask) != 0 )
    v28 = 0;
LABEL_21:
  if ( v28 == 1 )
  {
    PSVECScale_0(vec2, &src, radius);
    PSVECAdd_0(&a_b, &src, pos1);
  }
  else if ( v28 == 2 )
  {
    PSVECSubtract_0(pos1, &a_b, &src);
    if ( PSVECDotProduct_0(&src, vec2) > 0.0 )
    {
      PSVECNormalize(&src, &src);
      scale3 = radius * 0.9900000095367432;
      PSVECScale_0(&src, &src, scale3);
      PSVECAdd_0(&a_b, &src, pos1);
    }
  }
  return v28;
}
// 19020C: conditional instruction was optimized away because %var_38.4 is in (==2|==63)

//======================================================================
// At_capsule_line_ck
// FO: 0x0018F710 | RVA: 0x00190310 | VA: 0x00590310 | address: VERIFIED
// 1.1.0 FO: 0x0018F7F0 | RVA: 0x001903F0 | VA: 0x005903F0 | code: same
// called by: EmAtCheck_PartsMove
//======================================================================
uint32_t At_capsule_line_ck(Vec *cap_pos, float height, float rad, Vec *pos10, Vec *pos11)
{
  Vec pos01;

  pos01.x = cap_pos->x;
  pos01.y = cap_pos->y + height;
  pos01.z = cap_pos->z;
  return At_capsule_capsule_ck(cap_pos, &pos01, rad, pos10, pos11, 0.0);
}

//======================================================================
// At_poly_sphere_ck
// FO: 0x0018F780 | RVA: 0x00190380 | VA: 0x00590380 | address: VERIFIED
// 1.1.0 FO: 0x0018F860 | RVA: 0x00190460 | VA: 0x00590460 | code: same
// called by: blkPolySphereCkCore
//======================================================================
uint32_t At_poly_sphere_ck(
        cSat *atp,
        uint16_t *polygon,
        Vec *pos0,
        Vec *pos1,
        float radius,
        uint32_t flag,
        uint32_t mask)
{
  float *vert_p;
  float *v8;
  double v9;
  int v10;
  float *v11;
  double v12;
  int v13;
  float *v14;
  float *norm_p;
  double v16;
  int v17;
  float *v18;
  double v19;
  int v20;
  int v21;
  Vec norm;
  Vec v;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;
  float v30;

  vert_p = (float *)atp->vert_p;
  v8 = &vert_p[3 * *polygon];
  v.x = *v8;
  v.y = v8[1];
  v9 = v8[2];
  v10 = polygon[1];
  v.z = v9;
  v11 = &vert_p[3 * v10];
  v25 = *v11;
  v26 = v11[1];
  v12 = v11[2];
  v13 = polygon[2];
  v27 = v12;
  v14 = &vert_p[3 * v13];
  norm_p = (float *)atp->norm_p;
  v28 = *v14;
  v29 = v14[1];
  v16 = v14[2];
  v17 = polygon[3];
  v30 = v16;
  v18 = &norm_p[3 * v17];
  norm.x = *v18;
  norm.y = v18[1];
  v19 = v18[2];
  v20 = polygon[8];
  v21 = polygon[9];
  norm.z = v19;
  return At_poly_sphere_ck2(&v, &norm, v21 | (v20 << 0x10), pos0, pos1, radius, flag, mask);
}

