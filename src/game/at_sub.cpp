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
int __cdecl Get_poly_attr(int a1)
{
  return *(unsigned __int16 *)(a1 + 0x12) | (*(unsigned __int16 *)(a1 + 0x10) << 0x10);
}

//======================================================================
// At_poly_point_rel
// FO: 0x0018D2D0 | RVA: 0x0018DED0 | VA: 0x0058DED0 | address: VERIFIED
// 1.1.0 FO: 0x0018D3B0 | RVA: 0x0018DFB0 | VA: 0x0058DFB0 | code: same
// called by: At_poly_sphere_ck2
//======================================================================
uint8_t __cdecl At_poly_point_rel(Vec *vert, Vec norm, Vec point)
{
  int v3; // esi
  Vec *i; // edi
  Vec a; // [esp+Ch] [ebp-4Ch] BYREF
  Vec a_b; // [esp+18h] [ebp-40h] BYREF
  Vec v8; // [esp+24h] [ebp-34h] BYREF
  Vec v9; // [esp+30h] [ebp-28h] BYREF
  Vec b; // [esp+3Ch] [ebp-1Ch] BYREF
  _DWORD v11[3]; // [esp+48h] [ebp-10h]

  b = norm;
  v3 = 0;
  v9 = point;
  v11[0] = 1;
  v11[1] = 2;
  v11[2] = 0;
  for ( i = vert; ; ++i )
  {
    PSVECSubtract_0(&vert[v11[v3]], i, &a_b);
    PSVECSubtract_0(&v9, i, &v8);
    PSVECCrossProduct_0(&a_b, &v8, &a);
    if ( PSVECDotProduct_0(&a, &b) < 0.0 )
      break;
    if ( (unsigned int)++v3 >= 3 )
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
float __cdecl At_surface_point_rel(Vec *vert, Vec *norm, Vec *point)
{
  double v5; // [esp+4h] [ebp-8h]

  v5 = PSVECDotProduct_0(norm, point);
  *((float *)&v5 + 1) = v5 - PSVECDotProduct_0(norm, vert);
  return *((float *)&v5 + 1);
}

//======================================================================
// Get_normal
// FO: 0x0018D420 | RVA: 0x0018E020 | VA: 0x0058E020 | address: VERIFIED
// 1.1.0 FO: 0x0018D500 | RVA: 0x0018E100 | VA: 0x0058E100 | code: same
// called by: nobody found
//======================================================================
void __cdecl Get_normal(Vec *pv, Vec *norm)
{
  Vec a; // [esp+8h] [ebp-1Ch] BYREF
  Vec b; // [esp+14h] [ebp-10h] BYREF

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
BOOL __cdecl AtSphereCapsuleCk(float *pPos, float sph_radius, Vec *pPosTop, Vec *pPosBot, float cap_radius)
{
  double v5; // st4
  double v6; // st6
  double v7; // st4
  double v8; // st5
  double v9; // st6
  double v11; // st3
  double v12; // st5
  double v13; // st3
  double v14; // st4
  double v15; // st5
  int v16; // esi
  bool v17; // sf
  int v18; // esi
  double v19; // st6
  int v20; // esi
  float y; // edx
  float z; // eax
  double v23; // st4
  double v24; // st6
  double v25; // st4
  double v26; // st5
  double v27; // st6
  float v28; // [esp+10h] [ebp-2Ch]
  float v29; // [esp+18h] [ebp-24h]
  float v30; // [esp+1Ch] [ebp-20h]
  float v31; // [esp+1Ch] [ebp-20h]
  float v32; // [esp+1Ch] [ebp-20h]
  float scale; // [esp+1Ch] [ebp-20h]
  Vec a; // [esp+20h] [ebp-1Ch] BYREF
  Vec b; // [esp+2Ch] [ebp-10h] BYREF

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
  v32 = RootSumSquare3(&b);
  v16 = (__int64)(v32 / (cap_radius + cap_radius));
  v17 = v16 + 2 < 0;
  v18 = v16 + 2;
  v19 = (double)v18;
  if ( v17 )
    v19 = v19 + 4294967300.0;
  scale = v32 / v19;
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
_DWORD *__cdecl sub_18E330(_DWORD *a1, _DWORD *a2)
{
  int v2; // ecx
  int v3; // edx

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
uint32_t __cdecl At_sphere_sphere_ck(Vec *v0, float r0, Vec *v1, float r1)
{
  Vec a_b; // [esp+0h] [ebp-10h] BYREF

  PSVECSubtract_0(v1, v0, &a_b);
  return r0 + r1 > RootSumSquare3(&a_b);
}

//======================================================================
// At_capsule_capsule_ck
// FO: 0x0018D7E0 | RVA: 0x0018E3E0 | VA: 0x0058E3E0 | address: VERIFIED
// 1.1.0 FO: 0x0018D8C0 | RVA: 0x0018E4C0 | VA: 0x0058E4C0 | code: same
// GameCube name: AtCapsuleDisp
// called by: At_capsule_line_ck
//======================================================================
uint32_t __cdecl At_capsule_capsule_ck(Vec *pos00, Vec *pos01, float rad0, Vec *pos10, Vec *pos11, float rad1)
{
  double v6; // st6
  double v7; // st6
  double v8; // st7
  float v10; // [esp+10h] [ebp-74h]
  float v11; // [esp+14h] [ebp-70h]
  float v12; // [esp+20h] [ebp-64h]
  float scale; // [esp+20h] [ebp-64h]
  float v14; // [esp+20h] [ebp-64h]
  float v15; // [esp+24h] [ebp-60h]
  float v16; // [esp+24h] [ebp-60h]
  float v17; // [esp+28h] [ebp-5Ch]
  float v18; // [esp+28h] [ebp-5Ch]
  Vec v19; // [esp+2Ch] [ebp-58h] BYREF
  Vec ab; // [esp+38h] [ebp-4Ch] BYREF
  Vec v21; // [esp+44h] [ebp-40h] BYREF
  Vec v; // [esp+50h] [ebp-34h] BYREF
  Vec a; // [esp+5Ch] [ebp-28h] BYREF
  Vec b; // [esp+68h] [ebp-1Ch] BYREF
  Vec a_b; // [esp+74h] [ebp-10h] BYREF

  PSVECSubtract(pos01, pos00, &v);
  PSVECSubtract(pos11, pos10, &a_b);
  PSVECSubtract(pos10, pos00, &v21);
  v10 = PSVECSquareMag(&v);
  v17 = PSVECSquareMag(&a_b);
  v11 = PSVECDotProduct(&v, &v21);
  v12 = PSVECDotProduct(&a_b, &v21);
  v15 = PSVECDotProduct(&v, &a_b);
  v6 = v17 * v10 - v15 * v15;
  v18 = (v17 * v11 - v15 * v12) / v6;
  v16 = (v15 * v11 - v12 * v10) / v6;
  if ( v18 >= 0.0 )
  {
    if ( v18 > 1.0 )
      v18 = 1.0;
    v7 = 0.0;
    v8 = 1.0;
  }
  else
  {
    v7 = 0.0;
    v8 = 1.0;
    v18 = 0.0;
  }
  if ( v16 >= v7 )
  {
    if ( v16 > v8 )
      v16 = v8;
  }
  else
  {
    v16 = v7;
  }
  scale = 1.0 - v18;
  PSVECScale(pos00, &a, scale);
  PSVECScale(pos01, &b, v18);
  PSVECAdd(&a, &b, &ab);
  v14 = 1.0 - v16;
  PSVECScale(pos10, &a, v14);
  PSVECScale(pos11, &b, v16);
  PSVECAdd(&a, &b, &v19);
  return (rad0 + rad1) * (rad0 + rad1) >= PSVECSquareDistance(&ab, &v19);
}

//======================================================================
// At_rect_point_ck
// FO: 0x0018DA50 | RVA: 0x0018E650 | VA: 0x0058E650 | address: VERIFIED
// 1.1.0 FO: 0x0018DB30 | RVA: 0x0018E730 | VA: 0x0058E730 | code: same
// called by: At_rect_rect_ck
//======================================================================
uint32_t __cdecl At_rect_point_ck(Vec *rect, Vec *pnt)
{
  double x; // st7
  double z; // st6
  double v6; // st4
  double v7; // st5
  double v8; // st7
  double v9; // st7
  double v10; // st6
  double v11; // st4
  double v12; // st5
  double v13; // st7
  float v15; // [esp+0h] [ebp-4h]
  float v16; // [esp+0h] [ebp-4h]
  float recta; // [esp+Ch] [ebp+8h]
  float rectb; // [esp+Ch] [ebp+8h]
  float rectc; // [esp+Ch] [ebp+8h]
  float rectd; // [esp+Ch] [ebp+8h]
  float recte; // [esp+Ch] [ebp+8h]
  float rectf; // [esp+Ch] [ebp+8h]
  float rectg; // [esp+Ch] [ebp+8h]
  float recth; // [esp+Ch] [ebp+8h]
  float pnta; // [esp+10h] [ebp+Ch]
  float pntb; // [esp+10h] [ebp+Ch]

  x = rect->x;
  pnta = pnt->x - x;
  z = rect->z;
  recta = pnt->z - z;
  v15 = rect[1].x - x;
  v6 = recta;
  v7 = v15 * recta;
  rectb = rect[1].z - z;
  if ( v7 > rectb * pnta )
    return 0;
  rectc = rect[3].x - x;
  v8 = v6 * rectc;
  rectd = rect[3].z - z;
  if ( pnta * rectd > v8 )
    return 0;
  v9 = rect[2].x;
  pntb = pnt->x - v9;
  v10 = rect[2].z;
  recte = pnt->z - v10;
  v16 = rect[1].x - v9;
  v11 = recte;
  v12 = v16 * recte;
  rectf = rect[1].z - v10;
  if ( v12 < rectf * pntb )
    return 0;
  rectg = rect[3].x - v9;
  v13 = v11 * rectg;
  recth = rect[3].z - v10;
  return pntb * recth >= v13;
}

//======================================================================
// At_rect_rect_ck
// FO: 0x0018DBC0 | RVA: 0x0018E7C0 | VA: 0x0058E7C0 | address: VERIFIED
// 1.1.0 FO: 0x0018DCA0 | RVA: 0x0018E8A0 | VA: 0x0058E8A0 | code: same
// called by: em_rect2_ck_sub
//======================================================================
uint32_t __cdecl At_rect_rect_ck(Vec *rect0, Vec *rect1)
{
  Vec *v2; // edx
  int v3; // edi
  Vec *v4; // ecx
  double x; // st7
  double z; // st6
  double v7; // st5
  double v8; // st7
  double v9; // st7
  double v10; // st6
  double v11; // st5
  double v12; // st7
  int v14; // edi
  Vec *v15; // ebx
  int v16; // edi
  float v17; // [esp+14h] [ebp-1Ch]
  float v18; // [esp+14h] [ebp-1Ch]
  float v19; // [esp+18h] [ebp-18h]
  float v20; // [esp+18h] [ebp-18h]
  float v21; // [esp+1Ch] [ebp-14h]
  float v22; // [esp+1Ch] [ebp-14h]
  float v23; // [esp+1Ch] [ebp-14h]
  float v24; // [esp+1Ch] [ebp-14h]
  float v25; // [esp+1Ch] [ebp-14h]
  float v26; // [esp+1Ch] [ebp-14h]
  float v27; // [esp+1Ch] [ebp-14h]
  float v28; // [esp+1Ch] [ebp-14h]
  Vec a; // [esp+20h] [ebp-10h] BYREF

  v2 = rect1;
  v3 = 0;
  v4 = rect1;
  do
  {
    x = rect0->x;
    v17 = v4->x - x;
    z = rect0->z;
    v19 = v4->z - z;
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
        v18 = v4->x - v9;
        v10 = rect0[2].z;
        v20 = v4->z - v10;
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
    ++v4;
  }
  while ( v3 < 4 );
  v14 = 0;
  v15 = rect0;
  while ( 1 )
  {
    if ( At_rect_point_ck(v2, v15) )
      return 1;
    ++v14;
    ++v15;
    if ( v14 >= 4 )
      break;
    v2 = rect1;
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
int __cdecl Get_ang_dir(float ay)
{
  double v1; // st7

  v1 = ay;
  if ( ay > 2.3561945 || v1 < -2.3561945 )
    return 2;
  if ( v1 > 0.7853981852531433 )
    return 1;
  if ( v1 >= -0.7853981852531433 )
    return 0;
  return 3;
}

//======================================================================
// Get_rect_scr_distance
// FO: 0x0018DEA0 | RVA: 0x0018EAA0 | VA: 0x0058EAA0 | address: VERIFIED
// 1.1.0 FO: 0x0018DF80 | RVA: 0x0018EB80 | VA: 0x0058EB80 | code: same
// called by: nobody found
//======================================================================
float __cdecl Get_rect_scr_distance(cObj *pObj, Vec *ck_pos, float fdir)
{
  double m_radius_C; // st7
  int ang_dir; // eax
  int v5; // edi
  double v6; // st7
  float v9; // [esp+10h] [ebp-64h]
  float m_radius2_10; // [esp+14h] [ebp-60h]
  float Distance3; // [esp+18h] [ebp-5Ch]
  Vec pCross; // [esp+1Ch] [ebp-58h] BYREF
  Vec ab; // [esp+28h] [ebp-4Ch] BYREF
  Vec a; // [esp+34h] [ebp-40h] BYREF
  Vec b; // [esp+40h] [ebp-34h] BYREF
  float v16; // [esp+4Ch] [ebp-28h]
  float v17; // [esp+50h] [ebp-24h]
  float v18; // [esp+54h] [ebp-20h]
  float v19; // [esp+58h] [ebp-1Ch]
  float v20; // [esp+5Ch] [ebp-18h]
  float v21; // [esp+60h] [ebp-14h]
  float v22; // [esp+64h] [ebp-10h]
  float v23; // [esp+68h] [ebp-Ch]
  float v24; // [esp+6Ch] [ebp-8h]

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
    m_radius2_10 = pObj->atari_2B4.m_radius2_10;
    m_radius_C = pObj->atari_2B4.m_radius_C;
  }
  else
  {
    m_radius2_10 = pObj->atari_2B4.m_radius_C;
    m_radius_C = pObj->atari_2B4.m_radius2_10;
  }
  v9 = m_radius_C;
  RotVector(&pObj->atari_2B4.m_offset_0, &pObj->ang_A0, &a);
  PSVECAdd(&a, &pObj->pos_94, &a);
  ang_dir = Get_ang_dir(fdir);
  v5 = ang_dir;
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
  switch ( v5 )
  {
    case 0:
    case 2:
      v6 = Distance3 - v9;
      goto LABEL_10;
    case 1:
    case 3:
      v6 = Distance3 - m_radius2_10;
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
void __cdecl InterVectorXYZ(Vec *cross, const Vec *p0, const Vec *p1, float rate)
{
  float scale; // [esp+Ch] [ebp-14h]
  Vec b; // [esp+10h] [ebp-10h] BYREF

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
BOOL __cdecl AtGetNormal(Vec *pV0, Vec *pV1, Vec *pV2, Vec *pNorm)
{
  Vec a; // [esp+Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+18h] [ebp-10h] BYREF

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
EAT_EFFECT_TYPE __cdecl EatGetEffectType(uint32_t rgba)
{
  EAT_EFFECT_TYPE result; // eax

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
uint8_t __cdecl At_surface_line_ck(Vec *cross, Vec *vert, Vec *norm, Vec *point1, Vec *point2)
{
  double v5; // st7
  double v6; // st6
  double v8; // [esp+10h] [ebp-20h]
  float v9; // [esp+14h] [ebp-1Ch]
  float src; // [esp+18h] [ebp-18h]
  float b; // [esp+1Ch] [ebp-14h]
  float ba; // [esp+1Ch] [ebp-14h]
  float bb; // [esp+1Ch] [ebp-14h]
  Vec dst; // [esp+20h] [ebp-10h] BYREF

  v8 = PSVECDotProduct_0(norm, point1);
  *((float *)&v8 + 1) = v8 - PSVECDotProduct_0(norm, vert);
  *(double *)&dst.y = PSVECDotProduct_0(norm, point2);
  b = *(double *)&dst.y - PSVECDotProduct_0(norm, vert);
  v5 = b;
  v6 = *((float *)&v8 + 1);
  if ( b * *((float *)&v8 + 1) >= 0.0 )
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
int __cdecl At_box_sphere_ck(Vec *pBoxVec, Vec *pPos, float radius)
{
  uint32_t *v3; // esi
  Vec *v4; // eax
  Vec *v5; // eax
  float z; // edx
  Vec *v7; // eax
  double v9; // [esp+Ch] [ebp-54h]
  Vec a; // [esp+14h] [ebp-4Ch] BYREF
  Vec a_b; // [esp+20h] [ebp-40h] BYREF
  Vec src; // [esp+2Ch] [ebp-34h] BYREF
  Vec b; // [esp+38h] [ebp-28h] BYREF
  Vec v14; // [esp+44h] [ebp-1Ch] BYREF
  Vec v15; // [esp+50h] [ebp-10h] BYREF

  v3 = ptbl_645[0];
  while ( 1 )
  {
    v4 = &pBoxVec[v3[0xFFFFFFFF]];
    b = *v4;
    v5 = &pBoxVec[*v3];
    v14.x = v5->x;
    v14.y = v5->y;
    z = v5->z;
    v7 = &pBoxVec[v3[1]];
    v14.z = z;
    v15 = *v7;
    PSVECSubtract_0(&v15, &b, &a);
    PSVECSubtract_0(&v14, &b, &a_b);
    PSVECCrossProduct_0(&a, &a_b, &src);
    PSVECNormalize(&src, &src);
    v9 = PSVECDotProduct_0(&src, pPos);
    *((float *)&v9 + 1) = v9 - PSVECDotProduct_0(&src, &b);
    if ( radius < (double)*((float *)&v9 + 1) )
      break;
    v3 += 3;
    if ( (int)v3 >= (int)dword_7F998C )
      return 1;
  }
  return 0;
}
// 7F998C: using guessed type uint32_t dword_7F998C[4];

//======================================================================
// At_box_sphere_ck2
// FO: 0x0018E4B0 | RVA: 0x0018F0B0 | VA: 0x0058F0B0 | address: VERIFIED
// 1.1.0 FO: 0x0018E590 | RVA: 0x0018F190 | VA: 0x0058F190 | code: same
// called by: nobody found
//======================================================================
int __cdecl At_box_sphere_ck2(Vec *BoxVec, Vec *basePos, Vec *baseAng, Vec *pPos, float radius)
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
int __cdecl At_box_capsule_ck2(Vec *pBoxVec, Vec *basePos, Vec *baseAng, Vec *pPos, float radius, float height)
{
  float x; // eax
  float z; // edx
  float v9; // ecx
  float v10; // eax
  Vec v11; // [esp+8h] [ebp-10h] BYREF

  BoxWorldCalc(pBoxVec, &::pBoxVec, basePos, baseAng);
  if ( At_box_sphere_ck(&::pBoxVec, pPos, radius) )
    return 1;
  x = pPos->x;
  z = pPos->z;
  v11.y = pPos->y;
  v11.x = x;
  v11.y = height * 0.5 + v11.y;
  v11.z = z;
  if ( At_box_sphere_ck(&::pBoxVec, &v11, radius) )
    return 1;
  v9 = pPos->x;
  v10 = pPos->z;
  v11.y = pPos->y;
  v11.x = v9;
  v11.y = v11.y + height;
  v11.z = v10;
  return At_box_sphere_ck(&::pBoxVec, &v11, radius) != 0;
}

//======================================================================
// AtBoxCapsuleCk3
// FO: 0x0018E620 | RVA: 0x0018F220 | VA: 0x0058F220 | address: VERIFIED
// 1.1.0 FO: 0x0018E700 | RVA: 0x0018F300 | VA: 0x0058F300 | code: same
// called by: emBoxAtCk
//======================================================================
BOOL __cdecl AtBoxCapsuleCk3(Vec *pBox, Vec *pPosTop, Vec *pPosBot, float radius)
{
  int v5; // esi
  bool v6; // sf
  int v7; // esi
  double v8; // st6
  float y; // edx
  float z; // eax
  int v11; // esi
  float v12; // [esp+18h] [ebp-20h]
  float scale; // [esp+18h] [ebp-20h]
  Vec a; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+28h] [ebp-10h] BYREF

  if ( At_box_sphere_ck(pBox, pPosTop, radius) || At_box_sphere_ck(pBox, pPosBot, radius) )
    return 1;
  PSVECSubtract(pPosTop, pPosBot, &b);
  v12 = RootSumSquare3(&b);
  v5 = (__int64)(v12 / (radius + radius));
  v6 = v5 + 2 < 0;
  v7 = v5 + 2;
  v8 = (double)v7;
  if ( v6 )
    v8 = v8 + 4294967300.0;
  scale = v12 / v8;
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
int __cdecl At_capsule_sphere_ck(Vec *pPosC, float rC, float hC, Vec *pPosS, float rS)
{
  double y; // st7
  double v6; // st6
  bool v7; // c0
  bool v8; // c3
  double v9; // st7
  double v10; // st7
  Vec a_b; // [esp+0h] [ebp-1Ch] BYREF
  Vec b; // [esp+Ch] [ebp-10h] BYREF

  y = pPosC->y;
  v6 = pPosS->y;
  v7 = v6 < y;
  v8 = v6 == y;
  v9 = hC;
  if ( v7 || v8 || pPosS->y >= v9 + pPosC->y )
  {
    if ( pPosS->y >= (double)pPosC->y )
      v10 = v9 + pPosC->y;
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
uint32_t __cdecl At_poly_line_ck(
        cSat *atp,
        Vec *cross,
        uint16_t *polygon,
        Vec *vert0,
        Vec *vert1,
        uint32_t flag,
        uint32_t mask)
{
  float *vert_p; // ecx
  float v8; // edx
  float *v9; // eax
  float v10; // ecx
  float v11; // eax
  float *norm_p; // ecx
  float v13; // edx
  float *v14; // eax
  float v15; // ecx
  double v16; // st6
  double v17; // st5
  double v18; // st6
  double v19; // st7
  float *edge_p; // ecx
  float v21; // edx
  float *v22; // eax
  float v23; // ecx
  float v24; // eax
  float *v25; // ecx
  float v26; // edx
  float *v27; // eax
  float v28; // ecx
  float v29; // eax
  float *v30; // ecx
  float v31; // edx
  float *v32; // eax
  float v33; // ecx
  float v34; // eax
  float *v35; // ecx
  float v36; // edx
  float *v37; // eax
  float v38; // ecx
  float v39; // eax
  float *v40; // ecx
  float v41; // edx
  float *v42; // eax
  float v43; // ecx
  float v44; // eax
  int v45; // eax
  int v47; // [esp+14h] [ebp-A8h]
  float p1; // [esp+18h] [ebp-A4h]
  float p1a; // [esp+18h] [ebp-A4h]
  float v50; // [esp+20h] [ebp-9Ch]
  float v51; // [esp+20h] [ebp-9Ch]
  float v52; // [esp+20h] [ebp-9Ch]
  float v53; // [esp+20h] [ebp-9Ch]
  float v54; // [esp+20h] [ebp-9Ch]
  float v55; // [esp+20h] [ebp-9Ch]
  float v56; // [esp+20h] [ebp-9Ch]
  float rate; // [esp+20h] [ebp-9Ch]
  float v58; // [esp+24h] [ebp-98h]
  float v59; // [esp+24h] [ebp-98h]
  float v60; // [esp+24h] [ebp-98h]
  float v61; // [esp+24h] [ebp-98h]
  float v62; // [esp+24h] [ebp-98h]
  float v63; // [esp+24h] [ebp-98h]
  Vec v64; // [esp+28h] [ebp-94h] BYREF
  Vec v65; // [esp+34h] [ebp-88h] BYREF
  Vec v66; // [esp+40h] [ebp-7Ch] BYREF
  Vec v67; // [esp+4Ch] [ebp-70h] BYREF
  Vec v68; // [esp+58h] [ebp-64h] BYREF
  Vec v69; // [esp+64h] [ebp-58h] BYREF
  Vec a_b; // [esp+70h] [ebp-4Ch] BYREF
  Vec v71; // [esp+7Ch] [ebp-40h] BYREF
  Vec b; // [esp+88h] [ebp-34h] BYREF
  Vec a; // [esp+94h] [ebp-28h] BYREF
  Vec vert; // [esp+A0h] [ebp-1Ch] BYREF
  Vec norm; // [esp+ACh] [ebp-10h] BYREF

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
      PSVECSubtract_0(vert1, vert0, &v71);
      edge_p = (float *)atp->edge_p;
      v21 = edge_p[3 * polygon[4] + 2];
      v22 = &edge_p[3 * polygon[4]];
      v23 = v22[1];
      v24 = *v22;
      v69.y = v23;
      v69.z = v21;
      v69.x = v24;
      PSVECCrossProduct_0(&v69, &v71, &a);
      if ( PSVECDotProduct_0(&a, &b) >= 0.0 )
      {
        v25 = (float *)atp->vert_p;
        v26 = v25[3 * polygon[1] + 2];
        v27 = &v25[3 * polygon[1]];
        v28 = v27[1];
        v29 = *v27;
        v65.y = v28;
        v65.z = v26;
        v65.x = v29;
        PSVECSubtract_0(vert0, &v65, &v67);
        v30 = (float *)atp->edge_p;
        v31 = v30[3 * polygon[5] + 2];
        v32 = &v30[3 * polygon[5]];
        v33 = v32[1];
        v34 = *v32;
        v68.y = v33;
        v68.z = v31;
        v68.x = v34;
        PSVECCrossProduct_0(&v68, &v71, &a);
        if ( PSVECDotProduct_0(&a, &v67) >= 0.0 )
        {
          v35 = (float *)atp->vert_p;
          v36 = v35[3 * polygon[2] + 2];
          v37 = &v35[3 * polygon[2]];
          v38 = v37[1];
          v39 = *v37;
          v66.y = v38;
          v66.z = v36;
          v66.x = v39;
          PSVECSubtract_0(vert0, &v66, &v67);
          v40 = (float *)atp->edge_p;
          v41 = v40[3 * polygon[6] + 2];
          v42 = &v40[3 * polygon[6]];
          v43 = v42[1];
          v44 = *v42;
          v64.y = v43;
          v64.z = v41;
          v64.x = v44;
          PSVECCrossProduct_0(&v64, &v71, &a);
          if ( PSVECDotProduct_0(&a, &v67) >= 0.0 )
          {
            v55 = -v62;
            v56 = v55 / PSVECDotProduct_0(&v71, &norm);
            if ( v56 < 1.0 && v56 >= 0.0 )
            {
              v63 = At_surface_point_rel(&vert, &norm, vert0);
              p1 = At_surface_point_rel(&vert, &norm, vert1);
              if ( p1 * v63 >= 0.0 )
              {
                if ( cross )
                  *cross = *vert1;
              }
              else
              {
                p1a = fabsf(p1);
                rate = p1a / (fabsf(v63) + p1a);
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
int __cdecl At_poly_line_ck2(Vec *poly_pos, Vec *cross, Vec *pos0, Vec *pos1)
{
  float v6; // [esp+10h] [ebp-8Ch]
  float v7; // [esp+10h] [ebp-8Ch]
  float v8; // [esp+10h] [ebp-8Ch]
  Vec v9; // [esp+14h] [ebp-88h] BYREF
  Vec axb; // [esp+20h] [ebp-7Ch] BYREF
  Vec v11; // [esp+2Ch] [ebp-70h] BYREF
  Vec v12; // [esp+38h] [ebp-64h] BYREF
  Vec v13; // [esp+44h] [ebp-58h] BYREF
  Vec a; // [esp+50h] [ebp-4Ch] BYREF
  Vec b; // [esp+5Ch] [ebp-40h] BYREF
  Vec a_b; // [esp+68h] [ebp-34h] BYREF
  Vec v17; // [esp+74h] [ebp-28h] BYREF
  Vec v18; // [esp+80h] [ebp-1Ch] BYREF
  Vec v19; // [esp+8Ch] [ebp-10h] BYREF

  PSVECSubtract(poly_pos + 1, poly_pos, &a);
  PSVECSubtract(poly_pos + 2, poly_pos + 1, &b);
  PSVECSubtract(poly_pos, poly_pos + 2, &a_b);
  PSVECSubtract(pos0, poly_pos, &v17);
  PSVECSubtract(pos1, poly_pos, &v18);
  PSVECCrossProduct(&a, &b, &axb);
  v6 = PSVECDotProduct(&v17, &axb);
  if ( PSVECDotProduct(&v18, &axb) * v6 > 0.0 )
    return 0;
  PSVECSubtract(pos0, poly_pos, &v17);
  PSVECSubtract(pos0, poly_pos + 1, &v18);
  PSVECSubtract(pos0, poly_pos + 2, &v19);
  PSVECSubtract(pos1, pos0, &v9);
  PSVECCrossProduct(&a, &v9, &v11);
  PSVECCrossProduct(&b, &v9, &v12);
  PSVECCrossProduct(&a_b, &v9, &v13);
  if ( PSVECDotProduct(&v11, &v17) < 0.0 || PSVECDotProduct(&v12, &v18) < 0.0 || PSVECDotProduct(&v13, &v19) < 0.0 )
  {
    if ( cross )
      *cross = *pos1;
    return 0;
  }
  v7 = -v6;
  v8 = v7 / PSVECDotProduct(&v9, &axb);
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
uint32_t __cdecl At_poly_sphere_ck2(
        Vec *v,
        Vec *norm,
        uint32_t attr,
        Vec *pos0,
        Vec *pos1,
        float radius,
        uint32_t flag,
        uint32_t mask)
{
  Vec *v8; // esi
  double v10; // st7
  __int16 v11; // dx
  uint32_t v12; // eax
  uint8_t v13; // al
  unsigned int v14; // esi
  Vec *v15; // edi
  double v16; // st7
  bool v17; // zf
  float scale; // [esp+0h] [ebp-60h]
  float v19; // [esp+14h] [ebp-4Ch]
  double v20; // [esp+18h] [ebp-48h]
  double v21; // [esp+18h] [ebp-48h]
  float v22; // [esp+1Ch] [ebp-44h]
  float v23; // [esp+1Ch] [ebp-44h]
  float v24; // [esp+1Ch] [ebp-44h]
  float v25; // [esp+24h] [ebp-3Ch]
  float v26; // [esp+24h] [ebp-3Ch]
  int v27; // [esp+24h] [ebp-3Ch]
  uint32_t v28; // [esp+28h] [ebp-38h]
  Vec a; // [esp+2Ch] [ebp-34h] BYREF
  Vec b; // [esp+38h] [ebp-28h] BYREF
  Vec src; // [esp+44h] [ebp-1Ch] BYREF
  Vec a_b; // [esp+50h] [ebp-10h] BYREF

  v8 = norm;
  v20 = PSVECDotProduct_0(norm, pos0);
  v25 = v20 - PSVECDotProduct_0(norm, v);
  if ( v25 < 0.0 )
    return 0;
  v21 = PSVECDotProduct_0(norm, pos1);
  v26 = v21 - PSVECDotProduct_0(norm, v);
  v10 = v26;
  if ( v26 < 0.0 )
    v26 = -v10;
  v28 = 0x63;
  if ( radius < (double)v26 )
  {
    if ( At_surface_line_ck(&a_b, v, norm, pos0, pos1) && At_poly_point_rel(v, *norm, a_b) )
    {
      v11 = flag;
      v12 = attr;
      v28 = 1;
      goto LABEL_29;
    }
    goto LABEL_12;
  }
  scale = v10;
  PSVECScale_0(norm, &a_b, scale);
  PSVECSubtract_0(pos1, &a_b, &a_b);
  v13 = At_poly_point_rel(v, *norm, a_b);
  v11 = flag;
  if ( v13 )
  {
    v12 = attr;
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
  v15 = v;
  while ( 1 )
  {
    v12 = attr;
    if ( ((1 << (v14 + 0x1C)) & attr) == 0 )
      break;
LABEL_26:
    ++v27;
    ++v14;
    ++v15;
    if ( v14 >= 4 )
      goto LABEL_19;
  }
  PSVECSubtract_0(&v[v14 % 3], v15, &b);
  PSVECSubtract_0(pos1, v15, &a);
  v22 = PSVECSquareMag_0(&b);
  v19 = PSVECDotProduct_0(&a, &b);
  v16 = v19;
  if ( v19 < 0.0099999998
    || v22 < v16
    || (v23 = v16 / v22,
        PSVECScale_0(&b, &a_b, v23),
        PSVECAdd_0(&a_b, v15, &a_b),
        radius * radius <= PSVECSquareDistance_0(pos1, &a_b)) )
  {
    v11 = flag;
    v12 = attr;
    goto LABEL_26;
  }
  v11 = flag;
  v12 = attr;
  v28 = 2;
LABEL_19:
  if ( v27 == 3 )
  {
    v28 = 0;
    v8 = norm;
    goto LABEL_21;
  }
  v8 = norm;
LABEL_29:
  if ( !SEck )
  {
    if ( ((v11 & 0x1000) == 0 || (v12 & 0x400000) == 0)
      && ((v11 & 0x2000) == 0 || (v12 & 0x4000) == 0)
      && ((v11 & 0x4000) == 0 || (v12 & 0x40) == 0) )
    {
      if ( (v12 & 0x400) != 0 )
      {
        if ( (v11 & 0x8000) == 0 )
          goto LABEL_48;
LABEL_40:
        if ( (v12 & 0x800000) != 0 )
          goto LABEL_48;
      }
      else if ( v11 < 0 )
      {
        goto LABEL_40;
      }
      if ( (v11 & 0x800) != 0 )
      {
        v17 = (v12 & 0x8000) == 0;
LABEL_47:
        if ( !v17 )
          goto LABEL_48;
      }
      goto LABEL_49;
    }
LABEL_48:
    v28 = 0;
    goto LABEL_49;
  }
  if ( (v11 & 0x400) != 0 && (v12 & 0x4000) != 0 )
    goto LABEL_48;
  if ( (v11 & 0x800) != 0 )
  {
    v17 = (v12 & 0x400000) == 0;
    goto LABEL_47;
  }
LABEL_49:
  if ( (v12 & mask) != 0 )
    v28 = 0;
LABEL_21:
  if ( v28 == 1 )
  {
    PSVECScale_0(v8, &src, radius);
    PSVECAdd_0(&a_b, &src, pos1);
  }
  else if ( v28 == 2 )
  {
    PSVECSubtract_0(pos1, &a_b, &src);
    if ( PSVECDotProduct_0(&src, v8) > 0.0 )
    {
      PSVECNormalize(&src, &src);
      v24 = radius * 0.9900000095367432;
      PSVECScale_0(&src, &src, v24);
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
uint32_t __cdecl At_capsule_line_ck(Vec *cap_pos, float height, float rad, Vec *v0, Vec *v1)
{
  Vec pos01; // [esp+10h] [ebp-10h] BYREF

  pos01.x = cap_pos->x;
  pos01.y = cap_pos->y + height;
  pos01.z = cap_pos->z;
  return At_capsule_capsule_ck(cap_pos, &pos01, rad, v0, v1, 0.0);
}

//======================================================================
// At_poly_sphere_ck
// FO: 0x0018F780 | RVA: 0x00190380 | VA: 0x00590380 | address: VERIFIED
// 1.1.0 FO: 0x0018F860 | RVA: 0x00190460 | VA: 0x00590460 | code: same
// called by: blkPolySphereCkCore
//======================================================================
uint32_t __cdecl At_poly_sphere_ck(
        cSat *atp,
        uint16_t *polygon,
        Vec *pos0,
        Vec *pos1,
        float radius,
        uint32_t flag,
        uint32_t mask)
{
  float *vert_p; // ecx
  float *v8; // edx
  double v9; // st7
  int v10; // edx
  float *v11; // edx
  double v12; // st7
  int v13; // edx
  float *v14; // ecx
  float *norm_p; // edx
  double v16; // st7
  int v17; // ecx
  float *v18; // ecx
  double v19; // st7
  int v20; // ecx
  int v21; // eax
  Vec norm; // [esp+18h] [ebp-34h] BYREF
  Vec v; // [esp+24h] [ebp-28h] BYREF
  float v25; // [esp+30h] [ebp-1Ch]
  float v26; // [esp+34h] [ebp-18h]
  float v27; // [esp+38h] [ebp-14h]
  float v28; // [esp+3Ch] [ebp-10h]
  float v29; // [esp+40h] [ebp-Ch]
  float v30; // [esp+44h] [ebp-8h]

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

