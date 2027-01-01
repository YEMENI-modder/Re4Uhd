// game/geometry.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x0023E480 .. 0x006FCD50

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_806958 = 1.5707964; // weak | EXE VA 0x00C05958 (1.1.0: 0x00C06958) VERIFIED
float flt_859764; // weak | EXE VA 0x00C55EE4 (1.1.0: 0x00C59764) VERIFIED

//======================================================================
// collision_point_cone_rev_play
// FO: 0x0023E480 | RVA: 0x0023F080 | VA: 0x0063F080 | address: VERIFIED
// 1.1.0 FO: 0x0023E5B0 | RVA: 0x0023F1B0 | VA: 0x0063F1B0 | code: same
// called by: collision_point_cone_rev_play_face
//======================================================================
int collision_point_cone_rev_play(GEOM_POINT *pPoint, GEOM_CONE_REV *pConeRev, float play)
{
  Vec *p_normal;
  double v4;
  int result;
  float sinRet;
  float v7;
  float v8;
  float v9;
  float v10;
  Vec dst;
  Vec src;
  Vec a;
  Vec axb;
  float inv[3][4];
  float m[3][4];

  a.x = 0.0;
  a.y = 1.0;
  p_normal = &pConeRev->normal;
  a.z = 0.0;
  if ( 0.0 == VecAngle(&pConeRev->normal, &a) )
  {
    PSMTXTrans(m, pConeRev->pos.x, pConeRev->pos.y, pConeRev->pos.z);
  }
  else
  {
    PSVECCrossProduct(&a, p_normal, &axb);
    v4 = 0.0;
    if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
    {
      axb.z = 0.0;
      axb.y = 0.0;
      axb.x = 0.0;
    }
    else
    {
      PSVECNormalize(&axb, &axb);
      v4 = 0.0;
    }
    if ( v4 == p_normal->x && v4 == pConeRev->normal.y && v4 == pConeRev->normal.z )
    {
      a.z = v4;
      a.y = v4;
      a.x = v4;
    }
    else
    {
      PSVECNormalize(p_normal, &a);
    }
    PSVECCrossProduct(&axb, &a, &src);
    if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
    {
      src.z = 0.0;
      src.y = 0.0;
      src.x = 0.0;
    }
    else
    {
      PSVECNormalize(&src, &src);
    }
    m[0][0] = axb.x;
    m[1][0] = axb.y;
    m[2][0] = axb.z;
    m[0][1] = a.x;
    m[1][1] = a.y;
    m[2][1] = a.z;
    m[0][2] = src.x;
    m[1][2] = src.y;
    m[2][2] = src.z;
    m[0][3] = pConeRev->pos.x;
    m[1][3] = pConeRev->pos.y;
    m[2][3] = pConeRev->pos.z;
  }
  PSMTXInverse(m, inv);
  PSMTXMultVec(inv, &pPoint->pos, &dst);
  result = 0;
  if ( dst.y >= 0.0 && pConeRev->height >= (double)dst.y )
  {
    sinRet = sin(pConeRev->angle);
    v7 = sinRet * pConeRev->height;
    pConeRev->radius = v7;
    v8 = v7 * dst.y / pConeRev->height;
    v9 = v8 + play;
    v10 = v9 * v9;
    if ( v10 > dst.z * dst.z + dst.x * dst.x )
      return 1;
  }
  return result;
}

//======================================================================
// collision_point_cone_rev_play_face
// FO: 0x0023E800 | RVA: 0x0023F400 | VA: 0x0063F400 | address: VERIFIED
// 1.1.0 FO: 0x0023E930 | RVA: 0x0023F530 | VA: 0x0063F530 | code: same
// called by: AreaViewCheck
//======================================================================
int collision_point_cone_rev_play_face(
        GEOM_POINT *pPoint,
        GEOM_CONE_REV *pConeRev,
        float play,
        Vec *pDirection,
        float open_angle)
{
  int result;
  Vec dst;

  result = collision_point_cone_rev_play(pPoint, pConeRev, play);
  if ( result )
  {
    PSVECScale(pDirection, &dst, -1.0);
    return (double)open_angle > VecAngle(&pConeRev->normal, &dst);
  }
  return result;
}

//======================================================================
// collision_point_hexahedron
// FO: 0x0023E8B0 | RVA: 0x0023F4B0 | VA: 0x0063F4B0 | address: VERIFIED
// 1.1.0 FO: 0x0023E9E0 | RVA: 0x0023F5E0 | VA: 0x0063F5E0 | code: same
// called by: VIEW::containCircleTrigger, VIEW::containPointTrigger, collision_circle_hexahedron, collision_cylinder_hexahedron, collision_line_hexahedron, collision_point_hexahedron_mat
//======================================================================
int collision_point_hexahedron(GEOM_POINT *pPoint, GEOM_HEXAHEDRON *pHexahedron)
{
  GEOM_POINT *pPoint2;
  uint32_t v3;
  GEOM_HEXAHEDRON *i;
  Vec *vertex;
  Vec a;

  pPoint2 = pPoint;
  v3 = 0;
  for ( i = pHexahedron; ; i = (GEOM_HEXAHEDRON *)((char *)i + 0xC) )
  {
    vertex = pHexahedron->vertex;
    if ( v3 >= 3 )
      vertex = &pHexahedron->vertex[6];
    PSVECSubtract(&pPoint2->pos, vertex, &a);
    if ( PSVECDotProduct(&a, i->normal) > 0.0099999998 )
      break;
    if ( ++v3 >= 6 )
      return 1;
    pPoint2 = pPoint;
  }
  return 0;
}

//======================================================================
// collision_point_hexahedron_mat
// FO: 0x0023E960 | RVA: 0x0023F560 | VA: 0x0063F560 | address: VERIFIED
// 1.1.0 FO: 0x0023EA90 | RVA: 0x0023F690 | VA: 0x0063F690 | code: same
// called by: nobody found
//======================================================================
int collision_point_hexahedron_mat(
        GEOM_POINT *pPoint,
        Mtx mat_point,
        GEOM_HEXAHEDRON *pHexahedron,
        Mtx mat_hexahedron)
{
  GEOM_HEXAHEDRON b;
  Vec dst;

  dst = pPoint->pos;
  if ( mat_point )
    PSMTXMultVec(mat_point, &pPoint->pos, &dst);
  transform_hexahedron(mat_hexahedron, pHexahedron, &b);
  return collision_point_hexahedron((GEOM_POINT *)&dst, &b);
}

//======================================================================
// collision_line_hexahedron
// FO: 0x0023EA00 | RVA: 0x0023F600 | VA: 0x0063F600 | address: VERIFIED
// 1.1.0 FO: 0x0023EB30 | RVA: 0x0023F730 | VA: 0x0063F730 | code: same
// called by: collision_circle_hexahedron, collision_cylinder_hexahedron, collision_line_hexahedron_mat
//======================================================================
int collision_line_hexahedron(GEOM_LINE *pLine, GEOM_HEXAHEDRON *pHexahedron)
{
  GEOM_HEXAHEDRON *v2;
  int result;
  uint32_t v4;
  float pSVECDotProductRet;
  float pSVECDotProductRet2;
  float scale;
  Vec vec2;
  Vec vec3;
  Vec a_b;
  Vec ab;
  Vec dst;
  Vec b;

  v2 = pHexahedron;
  PSVECAdd(pLine->pos, &pLine->pos[1], &ab);
  PSVECScale(&ab, &ab, 0.5);
  result = collision_point_hexahedron((GEOM_POINT *)&ab, pHexahedron);
  if ( !result )
  {
    PSVECSubtract(&pLine->pos[1], pLine->pos, &b);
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
    v4 = 0;
    while ( 1 )
    {
      pSVECDotProductRet2 = PSVECDotProduct(v2->normal, &b);
      if ( v4 >= 3 )
        PSVECSubtract(&pHexahedron->vertex[6], pLine->pos, &a_b);
      else
        PSVECSubtract(pHexahedron->vertex, pLine->pos, &a_b);
      pSVECDotProductRet = PSVECDotProduct(v2->normal, &a_b);
      scale = pSVECDotProductRet / pSVECDotProductRet2;
      PSVECScale(&b, &dst, scale);
      PSVECAdd(&dst, pLine->pos, &dst);
      PSVECSubtract(pLine->pos, &dst, &vec3);
      PSVECSubtract(&pLine->pos[1], &dst, &vec2);
      if ( PSVECDotProduct(&vec3, &vec2) < 0.0 )
      {
        if ( collision_point_hexahedron((GEOM_POINT *)&dst, pHexahedron) )
          break;
      }
      ++v4;
      v2 = (GEOM_HEXAHEDRON *)((char *)v2 + 0xC);
      if ( v4 >= 6 )
        return 0;
    }
    return 1;
  }
  return result;
}

//======================================================================
// collision_line_hexahedron_mat
// FO: 0x0023EC20 | RVA: 0x0023F820 | VA: 0x0063F820 | address: VERIFIED
// 1.1.0 FO: 0x0023ED50 | RVA: 0x0023F950 | VA: 0x0063F950 | code: same
// called by: nobody found
//======================================================================
int collision_line_hexahedron_mat(
        GEOM_LINE *pLine,
        Mtx mat_line,
        GEOM_HEXAHEDRON *pHexahedron,
        Mtx mat_hexahedron)
{
  float y;
  float z;
  float x;
  float v7;
  float v8;
  GEOM_HEXAHEDRON pHexahedrona;
  GEOM_LINE dst;

  y = pLine->pos[0].y;
  z = pLine->pos[0].z;
  dst.pos[0].x = pLine->pos[0].x;
  x = pLine->pos[1].x;
  dst.pos[0].y = y;
  v7 = pLine->pos[1].y;
  dst.pos[0].z = z;
  v8 = pLine->pos[1].z;
  dst.pos[1].x = x;
  dst.pos[1].y = v7;
  dst.pos[1].z = v8;
  if ( mat_line )
  {
    PSMTXMultVec(mat_line, pLine->pos, dst.pos);
    PSMTXMultVec(mat_line, &pLine->pos[1], &dst.pos[1]);
  }
  transform_hexahedron(mat_hexahedron, pHexahedron, &pHexahedrona);
  return collision_line_hexahedron(&dst, &pHexahedrona);
}

//======================================================================
// collision_sphere_hexahedron
// FO: 0x0023ECF0 | RVA: 0x0023F8F0 | VA: 0x0063F8F0 | address: VERIFIED
// 1.1.0 FO: 0x0023EE20 | RVA: 0x0023FA20 | VA: 0x0063FA20 | code: same
// called by: AddOtDirect, AddOtModelPosRadius, AddOtWorldPosRadius, EmFarDelete, EmFarDeleteNoWrap, R502_SelectAndDestroyEnemies, VIEW::containSphereTrigger, cEm26::move (+1 more)
//======================================================================
int collision_sphere_hexahedron(GEOM_SPHERE *pSphere, GEOM_HEXAHEDRON *pHexahedron)
{
  int v2;
  Vec a;

  PSVECSubtract(&pSphere->pos.pos, pHexahedron->vertex, &a);
  v2 = 0;
  while ( 1 )
  {
    if ( v2 == 3 )
      PSVECSubtract(&pSphere->pos.pos, &pHexahedron->vertex[6], &a);
    if ( pSphere->radius + 0.009999999776482582 < PSVECDotProduct(&a, &pHexahedron->normal[v2]) )
      break;
    if ( (uint32_t)++v2 >= 6 )
      return 1;
  }
  return 0;
}

//======================================================================
// collision_sphere_hexahedron_mat
// FO: 0x0023EDC0 | RVA: 0x0023F9C0 | VA: 0x0063F9C0 | address: VERIFIED
// 1.1.0 FO: 0x0023EEF0 | RVA: 0x0023FAF0 | VA: 0x0063FAF0 | code: same
// called by: nobody found
//======================================================================
int collision_sphere_hexahedron_mat(
        GEOM_SPHERE *pSphere,
        Mtx mat_sphere,
        GEOM_HEXAHEDRON *pHexahedron,
        Mtx mat_hexahedron)
{
  GEOM_HEXAHEDRON pHexahedrona;
  GEOM_SPHERE pSpherea;

  pSpherea = *pSphere;
  if ( mat_sphere )
    PSMTXMultVec(mat_sphere, &pSphere->pos.pos, &pSpherea.pos.pos);
  transform_hexahedron(mat_hexahedron, pHexahedron, &pHexahedrona);
  return collision_sphere_hexahedron(&pSpherea, &pHexahedrona);
}

//======================================================================
// collision_cylinder_hexahedron
// FO: 0x0023EE60 | RVA: 0x0023FA60 | VA: 0x0063FA60 | address: VERIFIED
// 1.1.0 FO: 0x0023EF90 | RVA: 0x0023FB90 | VA: 0x0063FB90 | code: same
// called by: VIEW::containCylinder, collision_cylinder_hexahedron_mat
//======================================================================
int collision_cylinder_hexahedron(GEOM_CYLINDER *pCylinder, GEOM_HEXAHEDRON *pHexahedron)
{
  GEOM_HEXAHEDRON *v2;
  Vec *p_normal;
  int result;
  uint32_t i;
  float scale;
  Vec dst;
  Vec b;
  GEOM_LINE v9;
  Vec a;
  Vec ab;

  v2 = pHexahedron;
  p_normal = &pCylinder->normal;
  PSVECScale(&pCylinder->normal, &b, pCylinder->height);
  PSVECScale(&pCylinder->pos, &a, 1.0);
  PSVECAdd(&a, &b, &ab);
  if ( 0.0 == pCylinder->normal.x && 0.0 == pCylinder->normal.y && 0.0 == pCylinder->normal.z )
  {
    pCylinder->normal.z = 0.0;
    pCylinder->normal.y = 0.0;
    p_normal->x = 0.0;
  }
  else
  {
    PSVECNormalize(p_normal, p_normal);
  }
  scale = pCylinder->height * 0.5;
  PSVECScale(p_normal, &dst, scale);
  PSVECAdd(&dst, &pCylinder->pos, &dst);
  result = collision_point_hexahedron((GEOM_POINT *)&dst, pHexahedron);
  if ( !result )
  {
    for ( i = 0; i < 6; ++i )
    {
      PSVECCrossProduct(v2->normal, &pCylinder->normal, &b);
      PSVECCrossProduct(&b, &pCylinder->normal, &b);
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
      PSVECScale(&b, &b, pCylinder->radius);
      PSVECAdd(&a, &b, v9.pos);
      PSVECAdd(&ab, &b, &v9.pos[1]);
      result = collision_line_hexahedron(&v9, pHexahedron);
      if ( result )
        break;
      v2 = (GEOM_HEXAHEDRON *)((char *)v2 + 0xC);
    }
  }
  return result;
}

//======================================================================
// collision_cylinder_hexahedron_mat
// FO: 0x0023F080 | RVA: 0x0023FC80 | VA: 0x0063FC80 | address: VERIFIED
// 1.1.0 FO: 0x0023F1B0 | RVA: 0x0023FDB0 | VA: 0x0063FDB0 | code: same
// called by: nobody found
//======================================================================
int collision_cylinder_hexahedron_mat(
        GEOM_CYLINDER *pCylinder,
        Mtx mat_cylinder,
        GEOM_HEXAHEDRON *pHexahedron,
        Mtx mat_hexahedron)
{
  GEOM_HEXAHEDRON p_dst;
  GEOM_CYLINDER dst;

  qmemcpy(&dst, pCylinder, sizeof(dst));
  if ( mat_cylinder )
  {
    PSMTXMultVec(mat_cylinder, &pCylinder->pos, &dst.pos);
    PSMTXMultVecSR(mat_cylinder, &pCylinder->normal, &dst.normal);
  }
  transform_hexahedron(mat_hexahedron, pHexahedron, &p_dst);
  return collision_cylinder_hexahedron(&dst, &p_dst);
}

//======================================================================
// collision_point_fan
// FO: 0x0023F150 | RVA: 0x0023FD50 | VA: 0x0063FD50 | address: VERIFIED
// 1.1.0 FO: 0x0023F280 | RVA: 0x0023FE80 | VA: 0x0063FE80 | code: same
// called by: collision_point_fan_mat
//======================================================================
int collision_point_fan(GEOM_POINT *pPoint, GEOM_FAN *pFan)
{
  double vecAngleRet;
  double v3;
  float v5;
  float v6;
  Vec a_b;

  if ( (double)pFan->radius < PSVECDistance(&pFan->pos, &pPoint->pos) )
    return 0;
  PSVECSubtract(&pPoint->pos, &pFan->pos, &a_b);
  vecAngleRet = VecAngle(&a_b, &pFan->direction);
  v5 = vecAngleRet + vecAngleRet;
  v3 = v5;
  if ( v5 < 0.0 )
    v3 = -v3;
  v6 = v3;
  return pFan->angle >= (double)v6;
}

//======================================================================
// collision_point_fan_mat
// FO: 0x0023F210 | RVA: 0x0023FE10 | VA: 0x0063FE10 | address: VERIFIED
// 1.1.0 FO: 0x0023F340 | RVA: 0x0023FF40 | VA: 0x0063FF40 | code: same
// called by: nobody found
//======================================================================
int collision_point_fan_mat(GEOM_POINT *pPoint, Mtx mat_point, GEOM_FAN *pFan, Mtx mat_fan)
{
  _OWORD b[2];
  Vec dst;

  dst = pPoint->pos;
  if ( mat_point )
    PSMTXMultVec(mat_point, &pPoint->pos, &dst);
  qmemcpy(b, pFan, sizeof(b));
  if ( mat_fan )
  {
    PSMTXMultVec(mat_fan, &pFan->pos, (Vec *)b);
    PSMTXMultVecSR(mat_fan, &pFan->direction, (Vec *)&b[1]);
  }
  return collision_point_fan((GEOM_POINT *)&dst, (GEOM_FAN *)b);
}

//======================================================================
// collision_fan_circle
// FO: 0x0023F2D0 | RVA: 0x0023FED0 | VA: 0x0063FED0 | address: VERIFIED
// 1.1.0 FO: 0x0023F400 | RVA: 0x00240000 | VA: 0x00640000 | code: same
// called by: collision_fan_circle_mat, collision_fanpole_cylinder
//======================================================================
int collision_fan_circle(GEOM_FAN *pFan, GEOM_CIRCLE *pCircle)
{
  int result;
  double vecAngleRet;
  double v4;
  uint32_t v5;
  double angle;
  float pSVECDotProductRet;
  float pSVECDotProductRet2;
  float pSVECDotProductRet3;
  float scale2;
  float pSVECDistanceRet;
  float src2;
  float sqrtfRet;
  float scale;
  float v15;
  float v16;
  float rad;
  float pSVECDotProductRet4;
  Vec ab;
  Vec vec2;
  Vec dst;
  Vec b;
  Vec src;
  float m[3][4];
  Vec vec3;
  Vec a_b;
  Vec vec4;
  Vec vec5;

  PSVECSubtract(&pCircle->pos, &pFan->pos, &b);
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
  scale = pCircle->radius * -1.0;
  PSVECScale(&b, &b, scale);
  PSVECAdd(&pCircle->pos, &b, &ab);
  if ( pFan->radius + pCircle->radius < PSVECDistance(&pFan->pos, &pCircle->pos) )
    return 0;
  vecAngleRet = VecAngle(&b, &pFan->direction);
  v15 = vecAngleRet + vecAngleRet;
  v4 = v15;
  if ( v15 < 0.0 )
    v4 = -v4;
  v16 = v4;
  if ( pFan->angle >= (double)v16 )
    return 1;
  v5 = 0;
  while ( 1 )
  {
    PSMTXIdentity(m);
    angle = pFan->angle;
    rad = v5 ? angle * -0.5 : angle * 0.5;
    PSMTXRotRad(m, 0x79, rad);
    PSMTXMultVec(m, &pFan->direction, &src);
    PSVECSubtract(&pCircle->pos, &pFan->pos, &dst);
    pSVECDotProductRet4 = PSVECDotProduct(&src, &dst);
    pSVECDotProductRet3 = PSVECDotProduct(&src, &src);
    scale2 = pSVECDotProductRet4 / pSVECDotProductRet3;
    PSVECScale(&src, &dst, scale2);
    PSVECAdd(&pFan->pos, &dst, &vec2);
    pSVECDistanceRet = PSVECDistance(&vec2, &pCircle->pos);
    if ( pCircle->radius > (double)pSVECDistanceRet )
    {
      src2 = pCircle->radius * pCircle->radius - pSVECDistanceRet * pSVECDistanceRet;
      sqrtfRet = SQRTF(src2);
      if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
      {
        src.z = 0.0;
        src.y = 0.0;
        src.x = 0.0;
      }
      else
      {
        PSVECNormalize(&src, &src);
      }
      PSVECScale(&src, &src, sqrtfRet);
      PSVECAdd(&vec2, &src, &vec3);
      PSVECSubtract(&vec2, &src, &a_b);
      PSVECSubtract(&vec3, &pFan->pos, &vec4);
      PSVECSubtract(&a_b, &pFan->pos, &vec5);
      pSVECDotProductRet = PSVECDotProduct(&vec4, &src);
      pSVECDotProductRet2 = PSVECDotProduct(&vec5, &src);
      if ( pSVECDotProductRet2 * pSVECDotProductRet <= 0.0 || pSVECDotProductRet > 0.0 )
        break;
    }
    ++v5;
    result = 0;
    if ( v5 >= 2 )
      return result;
  }
  return 1;
}

//======================================================================
// collision_fan_circle_mat
// FO: 0x0023F750 | RVA: 0x00240350 | VA: 0x00640350 | address: VERIFIED
// 1.1.0 FO: 0x0023F880 | RVA: 0x00240480 | VA: 0x00640480 | code: same
// called by: nobody found
//======================================================================
int collision_fan_circle_mat(GEOM_FAN *pFan, Mtx mat_fan, GEOM_CIRCLE *pCircle, Mtx mat_circle)
{
  GEOM_CIRCLE *pCircle2;
  _OWORD dst[2];
  GEOM_CIRCLE a;

  pCircle2 = pCircle;
  qmemcpy(dst, pFan, sizeof(dst));
  if ( mat_fan )
  {
    PSMTXMultVec(mat_fan, &pFan->pos, (Vec *)dst);
    PSMTXMultVecSR(mat_fan, &pFan->direction, (Vec *)&dst[1]);
    pCircle2 = pCircle;
  }
  qmemcpy(&a, pCircle2, sizeof(a));
  if ( mat_circle )
  {
    PSMTXMultVec(mat_circle, &pCircle2->pos, &a.pos);
    PSMTXMultVecSR(mat_circle, &pCircle->direction, &a.direction);
  }
  return collision_fan_circle((GEOM_FAN *)dst, &a);
}

//======================================================================
// collision_circle_hexahedron
// FO: 0x0023F830 | RVA: 0x00240430 | VA: 0x00640430 | address: VERIFIED
// 1.1.0 FO: 0x0023F960 | RVA: 0x00240560 | VA: 0x00640560 | code: same
// called by: VIEW::containCircleTrigger, collision_circle_hexahedron_mat
//======================================================================
int collision_circle_hexahedron(GEOM_CIRCLE *pCircle, GEOM_HEXAHEDRON *pHexahedron)
{
  GEOM_HEXAHEDRON *v2;
  int result;
  uint32_t i;
  float y;
  float z;
  GEOM_LINE ab;
  Vec b;

  v2 = pHexahedron;
  result = collision_point_hexahedron((GEOM_POINT *)pCircle, pHexahedron);
  if ( !result )
  {
    for ( i = 0; i < 6; ++i )
    {
      PSVECCrossProduct(v2->normal, &pCircle->direction, &b);
      PSVECCrossProduct(&b, &pCircle->direction, &b);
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
      PSVECScale(&b, &b, pCircle->radius);
      PSVECAdd(&pCircle->pos, &b, ab.pos);
      y = pCircle->pos.y;
      z = pCircle->pos.z;
      ab.pos[1].x = pCircle->pos.x;
      ab.pos[1].y = y;
      ab.pos[1].z = z;
      result = collision_line_hexahedron(&ab, pHexahedron);
      if ( result )
        break;
      v2 = (GEOM_HEXAHEDRON *)((char *)v2 + 0xC);
    }
  }
  return result;
}

//======================================================================
// collision_circle_hexahedron_mat
// FO: 0x0023F970 | RVA: 0x00240570 | VA: 0x00640570 | address: VERIFIED
// 1.1.0 FO: 0x0023FAA0 | RVA: 0x002406A0 | VA: 0x006406A0 | code: same
// called by: nobody found
//======================================================================
int collision_circle_hexahedron_mat(
        GEOM_CIRCLE *pCircle,
        Mtx mat_circle,
        GEOM_HEXAHEDRON *pHexahedron,
        Mtx mat_hexahedron)
{
  GEOM_HEXAHEDRON p_dst;
  GEOM_CIRCLE dst;

  qmemcpy(&dst, pCircle, sizeof(dst));
  if ( mat_circle )
  {
    PSMTXMultVec(mat_circle, &pCircle->pos, &dst.pos);
    PSMTXMultVecSR(mat_circle, &pCircle->direction, &dst.direction);
  }
  transform_hexahedron(mat_hexahedron, pHexahedron, &p_dst);
  return collision_circle_hexahedron(&dst, &p_dst);
}

//======================================================================
// collision_fanpole_cylinder
// FO: 0x0023FA40 | RVA: 0x00240640 | VA: 0x00640640 | address: VERIFIED
// 1.1.0 FO: 0x0023FB70 | RVA: 0x00240770 | VA: 0x00640770 | code: same
// called by: collision_fanpole_cylinder_mat
//======================================================================
int collision_fanpole_cylinder(GEOM_FANPOLE *pFanpole, GEOM_CYLINDER *pCylinder)
{
  int result;
  float y;
  float a;

  if ( pCylinder->pos.y >= (double)pFanpole->pos.y )
  {
    if ( pFanpole->height + pFanpole->pos.y < pCylinder->pos.y )
      return 0;
  }
  else if ( pCylinder->height + pCylinder->pos.y < pFanpole->pos.y )
  {
    return 0;
  }
  y = pFanpole->pos.y;
  a = pCylinder->pos.y;
  pFanpole->pos.y = 0.0;
  pCylinder->pos.y = 0.0;
  result = collision_fan_circle((GEOM_FAN *)pFanpole, (GEOM_CIRCLE *)pCylinder);
  pFanpole->pos.y = y;
  pCylinder->pos.y = a;
  return result;
}

//======================================================================
// collision_fanpole_cylinder_mat
// FO: 0x0023FAE0 | RVA: 0x002406E0 | VA: 0x006406E0 | address: VERIFIED
// 1.1.0 FO: 0x0023FC10 | RVA: 0x00240810 | VA: 0x00640810 | code: same
// called by: nobody found
//======================================================================
int collision_fanpole_cylinder_mat(
        GEOM_FANPOLE *pFanpole,
        Mtx mat_fanpole,
        GEOM_CYLINDER *pCylinder,
        Mtx mat_cylinder)
{
  GEOM_CYLINDER *pCylinder2;
  GEOM_CYLINDER v6;
  GEOM_FANPOLE dst;

  pCylinder2 = pCylinder;
  qmemcpy(&dst, pFanpole, 0x30u);
  if ( mat_fanpole )
  {
    PSMTXMultVec(mat_fanpole, &pFanpole->pos, &dst.pos);
    PSMTXMultVecSR(mat_fanpole, &pFanpole->direction, &dst.direction);
    PSMTXMultVecSR(mat_fanpole, &pFanpole->normal, &dst.normal);
    pCylinder2 = pCylinder;
  }
  qmemcpy(&v6, pCylinder2, sizeof(v6));
  if ( mat_cylinder )
  {
    PSMTXMultVec(mat_cylinder, &pCylinder2->pos, &v6.pos);
    PSMTXMultVecSR(mat_cylinder, &pCylinder->normal, &v6.normal);
  }
  return collision_fanpole_cylinder(&dst, &v6);
}

//======================================================================
// collision_cylinder_cylinder
// FO: 0x0023FBD0 | RVA: 0x002407D0 | VA: 0x006407D0 | address: VERIFIED
// 1.1.0 FO: 0x0023FD00 | RVA: 0x00240900 | VA: 0x00640900 | code: same
// called by: collision_cylinder_cylinder_mat
//======================================================================
int collision_cylinder_cylinder(GEOM_CYLINDER *pCylinder0, GEOM_CYLINDER *pCylinder1)
{
  double v2;
  float pSVECDotProductRet;
  float v5;
  Vec b;
  Vec axb;

  PSVECCrossProduct(&pCylinder0->normal, &pCylinder1->normal, &axb);
  if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
  {
    axb.z = 0.0;
    axb.y = 0.0;
    axb.x = 0.0;
  }
  else
  {
    PSVECNormalize(&axb, &axb);
  }
  PSVECSubtract(&pCylinder0->pos, &pCylinder1->pos, &b);
  pSVECDotProductRet = PSVECDotProduct(&axb, &b);
  v2 = pSVECDotProductRet;
  if ( pSVECDotProductRet < 0.0 )
    v2 = -v2;
  v5 = v2;
  return pCylinder1->radius + pCylinder0->radius > v5;
}

//======================================================================
// collision_cylinder_cylinder_mat
// FO: 0x0023FCF0 | RVA: 0x002408F0 | VA: 0x006408F0 | address: VERIFIED
// 1.1.0 FO: 0x0023FE20 | RVA: 0x00240A20 | VA: 0x00640A20 | code: same
// called by: nobody found
//======================================================================
int collision_cylinder_cylinder_mat(
        GEOM_CYLINDER *pCylinder0,
        Mtx mat_cylinder0,
        GEOM_CYLINDER *pCylinder1,
        Mtx mat_cylinder1)
{
  GEOM_CYLINDER *pCylinder12;
  GEOM_CYLINDER dst;
  GEOM_CYLINDER v7;

  pCylinder12 = pCylinder1;
  qmemcpy(&dst, pCylinder0, sizeof(dst));
  if ( mat_cylinder0 )
  {
    PSMTXMultVec(mat_cylinder0, &pCylinder0->pos, &dst.pos);
    PSMTXMultVecSR(mat_cylinder0, &pCylinder0->normal, &dst.normal);
    pCylinder12 = pCylinder1;
  }
  qmemcpy(&v7, pCylinder12, sizeof(v7));
  if ( mat_cylinder1 )
  {
    PSMTXMultVec(mat_cylinder1, &pCylinder12->pos, &v7.pos);
    PSMTXMultVecSR(mat_cylinder1, &pCylinder1->normal, &v7.normal);
  }
  return collision_cylinder_cylinder(&dst, &v7);
}

//======================================================================
// dynInit_flt_859764_plusPi_6FD950
// FO: 0x006FCD50 | RVA: 0x006FD950 | VA: 0x00AFD950 | address: VERIFIED
// 1.1.0 FO: 0x006FE0A0 | RVA: 0x006FECA0 | VA: 0x00AFECA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_859764_plusPi_6FD950()
{
  flt_859764 = flt_806958 + 3.141592741012573;
}

