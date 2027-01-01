// game/view.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x002ED660 .. 0x002EEAD0

#include "bio4.h"

// ---- Globals used only by this file ----
VIEW_HIT_UNIT ViewHit[32]; // EXE VA 0x00C6B0B0 (1.1.0: 0x00C6E930) LIKELY
uint8_t byte_86F67C[772]; // weak | EXE VA 0x00C6BDFC (1.1.0: 0x00C6F67C) VERIFIED

//======================================================================
// VIEW::setFarPlane
// FO: 0x002ED660 | RVA: 0x002EE260 | VA: 0x006EE260 | address: VERIFIED
// 1.1.0 FO: 0x002EDFC0 | RVA: 0x002EEBC0 | VA: 0x006EEBC0 | code: same
// called by: cLightMgr::hokanMove, cLightMgr::setFog
//======================================================================
void __thiscall VIEW::setFarPlane(VIEW *this, float far_plane)
{
  this->_zfar = far_plane;
}

//======================================================================
// VIEW::orientation
// FO: 0x002ED670 | RVA: 0x002EE270 | VA: 0x006EE270 | address: VERIFIED
// 1.1.0 FO: 0x002EDFD0 | RVA: 0x002EEBD0 | VA: 0x006EEBD0 | code: same
// called by: VIEW::gameInit, VIEW::init, VIEW::initPerspective, VIEW::move, VIEW::roomInit
//======================================================================
void __thiscall VIEW::orientation(VIEW *this)
{
  CAMERA *p_Camera_74; // edi
  GEOM_HEXAHEDRON *p_l_box_1C4; // esi
  int v3; // ebx
  Vec *vertex; // esi
  int v5; // ebx

  p_Camera_74 = &pG->Camera_74;
  p_l_box_1C4 = &this->_l_box_1C4;
  v3 = 6;
  do
  {
    PSMTXMultVecSR(p_Camera_74->mat_0, p_l_box_1C4->normal, p_l_box_1C4[1].normal);
    PSMTXMultVecSR(p_Camera_74->mat_0, p_l_box_1C4[0xFFFFFFFE].normal, p_l_box_1C4[0xFFFFFFFF].normal);
    p_l_box_1C4 = (GEOM_HEXAHEDRON *)((char *)p_l_box_1C4 + 0xC);
    --v3;
  }
  while ( v3 );
  vertex = this->_l_box_1C4.vertex;
  v5 = 8;
  do
  {
    PSMTXMultVec(p_Camera_74->mat_0, vertex, (Vec *)((char *)vertex + 0xB8));
    PSMTXMultVec(p_Camera_74->mat_0, (Vec *)((char *)vertex + 0xFFFFFE90), (Vec *)((char *)vertex + 0xFFFFFF48));
    ++vertex;
    --v5;
  }
  while ( v5 );
  this->_sphere_outer_364 = this->_l_sphere_outer_354;
  PSMTXMultVec(p_Camera_74->mat_0, &this->_l_sphere_outer_354.pos.pos, &this->_sphere_outer_364.pos.pos);
}

//======================================================================
// VIEW::containCylinder
// FO: 0x002ED770 | RVA: 0x002EE370 | VA: 0x006EE370 | address: VERIFIED
// 1.1.0 FO: 0x002EE0D0 | RVA: 0x002EECD0 | VA: 0x006EECD0 | code: same
// called by: nobody found
//======================================================================
int __thiscall VIEW::containCylinder(VIEW *this, GEOM_CYLINDER *pCylinder)
{
  return collision_cylinder_hexahedron(pCylinder, &this->_box_27C);
}

//======================================================================
// VIEW::containPointTrigger
// FO: 0x002ED790 | RVA: 0x002EE390 | VA: 0x006EE390 | address: VERIFIED
// 1.1.0 FO: 0x002EE0F0 | RVA: 0x002EECF0 | VA: 0x006EECF0 | code: same
// called by: VIEW::containTarget
//======================================================================
int __thiscall VIEW::containPointTrigger(VIEW *this, VIEW_TARGET *pTarget)
{
  GLOBAL_WK *v2; // edi
  int result; // eax
  const Vec *p_Campos_0; // edi
  float v5; // [esp+4h] [ebp-5Ch]
  Vec a_b; // [esp+8h] [ebp-58h] BYREF
  Vec dst; // [esp+14h] [ebp-4Ch] BYREF
  Vec src; // [esp+20h] [ebp-40h] BYREF
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  src.x = 0.0;
  src.y = 0.0;
  v2 = pG;
  src.z = 1.0;
  result = collision_point_hexahedron(&pTarget->pos_0.pos, &this->_effect_box_10C);
  if ( result )
  {
    p_Campos_0 = &v2->Camera_74.CamPoint_A4.Campos_0;
    if ( (double)pTarget->distance_28 <= PSVECDistance(p_Campos_0, &pTarget->pos_0.pos.pos) )
      return 0;
    PSVECSubtract(p_Campos_0, &pTarget->pos_0.pos.pos, &a_b);
    RotMatrix(m, &pTarget->ang_1C);
    PSMTXMultVecSR(m, &src, &dst);
    v5 = VecAngle(&a_b, &dst);
    result = 1;
    if ( pTarget->open_ang_2C <= (double)v5 )
      return 0;
  }
  return result;
}

//======================================================================
// VIEW::containCircleTrigger
// FO: 0x002ED880 | RVA: 0x002EE480 | VA: 0x006EE480 | address: VERIFIED
// 1.1.0 FO: 0x002EE1E0 | RVA: 0x002EEDE0 | VA: 0x006EEDE0 | code: same
// called by: VIEW::containTarget
//======================================================================
int __thiscall VIEW::containCircleTrigger(VIEW *this, VIEW_TARGET *pTarget)
{
  GLOBAL_WK *v2; // ebx
  GEOM_POINT *p_back_pos_34; // edi
  int result; // eax
  const Vec *p_Campos_0; // ebx
  float v7; // [esp+10h] [ebp-5Ch]
  float v8; // [esp+10h] [ebp-5Ch]
  float v9; // [esp+10h] [ebp-5Ch]
  float v10; // [esp+10h] [ebp-5Ch]
  Vec a_b; // [esp+14h] [ebp-58h] BYREF
  Vec dst; // [esp+20h] [ebp-4Ch] BYREF
  Vec src; // [esp+2Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+38h] [ebp-34h] BYREF

  v2 = pG;
  src.x = 0.0;
  src.y = 0.0;
  src.z = 1.0;
  p_back_pos_34 = &pTarget->back_pos_34;
  result = collision_point_hexahedron(&pTarget->back_pos_34, &this->_box_27C);
  if ( result )
  {
    p_Campos_0 = &v2->Camera_74.CamPoint_A4.Campos_0;
    v7 = pTarget->distance_28 + pTarget->dist_offset_40;
    if ( (double)v7 <= PSVECDistance(p_Campos_0, &p_back_pos_34->pos) )
      return 0;
    PSVECSubtract(p_Campos_0, &p_back_pos_34->pos, &a_b);
    RotMatrix(m, &pTarget->ang_1C);
    PSMTXMultVecSR(m, &src, &dst);
    v8 = VecAngle(&a_b, &dst);
    if ( pTarget->open_ang_2C <= (double)v8 )
      return 0;
    if ( pTarget->id_30 == 2
      && (v9 = cos(v8),
          v10 = pTarget->dist_offset_40 / v9,
          (double)v10 > PSVECDistance(p_Campos_0, &p_back_pos_34->pos)) )
    {
      return 0;
    }
    else
    {
      return collision_circle_hexahedron((GEOM_CIRCLE *)pTarget, &this->_effect_box_10C);
    }
  }
  return result;
}

//======================================================================
// VIEW::containSphereTrigger
// FO: 0x002EDA00 | RVA: 0x002EE600 | VA: 0x006EE600 | address: VERIFIED
// 1.1.0 FO: 0x002EE360 | RVA: 0x002EEF60 | VA: 0x006EEF60 | code: same
// called by: VIEW::containTarget
//======================================================================
int __thiscall VIEW::containSphereTrigger(VIEW *this, VIEW_TARGET *pTarget)
{
  GLOBAL_WK *v3; // edi
  int result; // eax
  float pTargeta; // [esp+10h] [ebp+8h]

  v3 = pG;
  result = collision_sphere_hexahedron(&pTarget->pos_0, &this->_effect_box_10C);
  if ( result )
  {
    pTargeta = pTarget->distance_28 + pTarget->pos_0.radius;
    return (double)pTargeta > PSVECDistance(&v3->Camera_74.CamPoint_A4.Campos_0, &pTarget->pos_0.pos.pos);
  }
  return result;
}

//======================================================================
// ViewTargetCalc
// FO: 0x002EDA70 | RVA: 0x002EE670 | VA: 0x006EE670 | address: VERIFIED
// 1.1.0 FO: 0x002EE3D0 | RVA: 0x002EEFD0 | VA: 0x006EEFD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl ViewTargetCalc(VIEW_TARGET *pTarget)
{
  uint8_t id_30; // al
  float v2; // [esp+Ch] [ebp-48h]
  float scale; // [esp+Ch] [ebp-48h]
  float v4; // [esp+10h] [ebp-44h]
  float v5; // [esp+10h] [ebp-44h]
  Vec b; // [esp+14h] [ebp-40h] BYREF
  float m[3][4]; // [esp+20h] [ebp-34h] BYREF

  b.x = 0.0;
  id_30 = pTarget->id_30;
  b.y = 0.0;
  b.z = 1.0;
  if ( (unsigned __int8)(id_30 - 1) <= 1u )
  {
    RotMatrix(m, &pTarget->ang_1C);
    PSMTXMultVecSR(m, &b, &pTarget->direction_10);
  }
  if ( pTarget->id_30 == 2 )
  {
    v4 = tan(pTarget->open_ang_2C);
    v5 = pTarget->pos_0.radius / v4;
    v2 = pTarget->pos_0.radius * pTarget->pos_0.radius + v5 * v5;
    pTarget->dist_offset_40 = SQRTF(v2);
    if ( 0.0 == pTarget->direction_10.x && 0.0 == pTarget->direction_10.y && 0.0 == pTarget->direction_10.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&pTarget->direction_10, &b);
    }
    scale = v5 * -1.0;
    PSVECScale(&b, &b, scale);
    PSVECAdd(&pTarget->pos_0.pos.pos, &b, &pTarget->back_pos_34.pos);
  }
}

//======================================================================
// decode_view_target_data_01
// FO: 0x002EDBE0 | RVA: 0x002EE7E0 | VA: 0x006EE7E0 | address: VERIFIED
// 1.1.0 FO: 0x002EE540 | RVA: 0x002EF140 | VA: 0x006EF140 | code: same
// called by: nobody found
//======================================================================
int __cdecl decode_view_target_data_01(uint8_t *buffer)
{
  int v1; // edx
  uint8_t *v2; // eax
  uint8_t *p_be_flag; // ecx
  uint8_t *v4; // esi
  VIEW_HIT_UNIT *v5; // edi

  v1 = buffer[2];
  v2 = buffer + 8;
  p_be_flag = &ViewHit[0].be_flag;
  do
  {
    *p_be_flag = 0;
    p_be_flag += 0x68;
  }
  while ( (int)p_be_flag < (int)byte_86F67C );
  if ( v1 > 0 )
  {
    do
    {
      v4 = v2;
      v5 = &ViewHit[v2[0x4D]];
      v2 += 0x68;
      --v1;
      qmemcpy(v5, v4, sizeof(VIEW_HIT_UNIT));
    }
    while ( v1 );
  }
  return 1;
}
// 86F67C: using guessed type uint8_t byte_86F67C[772];

//======================================================================
// VIEW::initPerspective
// FO: 0x002EDC40 | RVA: 0x002EE840 | VA: 0x006EE840 | address: VERIFIED
// 1.1.0 FO: 0x002EE5A0 | RVA: 0x002EF1A0 | VA: 0x006EF1A0 | code: same
// called by: VIEW::gameInit, VIEW::init, VIEW::move, VIEW::roomInit
//======================================================================
void __thiscall VIEW::initPerspective(VIEW *this, float fovy, float aspect, float n, float f)
{
  Vec *normal; // ebx
  Vec *vertex; // edi
  double v8; // st6
  double v9; // rt2
  double v10; // rt0
  double v11; // st7
  double v12; // rt1
  double v13; // rtt
  Vec *v14; // edi
  double y; // st6
  double v16; // st6
  GEOM_HEXAHEDRON *p_l_effect_box_54; // esi
  double v18; // st7
  double v19; // st7
  double v20; // st7
  GEOM_SPHERE *p_l_sphere_outer_354; // esi
  double v22; // st7
  double v23; // st4
  double v24; // st5
  double v25; // st6
  double v26; // st3
  double v27; // st2
  double v28; // st0
  double v29; // st4
  double v30; // [esp+0h] [ebp-88h]
  double v32; // [esp+8h] [ebp-80h]
  float v33; // [esp+Ch] [ebp-7Ch]
  Vec *v34; // [esp+Ch] [ebp-7Ch]
  double v35; // [esp+10h] [ebp-78h]
  float v36; // [esp+14h] [ebp-74h]
  float v37; // [esp+14h] [ebp-74h]
  float v38; // [esp+14h] [ebp-74h]
  Vec *v39; // [esp+14h] [ebp-74h]
  float v40; // [esp+18h] [ebp-70h]
  float v41; // [esp+18h] [ebp-70h]
  Vec *v42; // [esp+18h] [ebp-70h]
  float v43; // [esp+18h] [ebp-70h]
  float v44; // [esp+1Ch] [ebp-6Ch]
  float v45; // [esp+1Ch] [ebp-6Ch]
  Vec *v46; // [esp+1Ch] [ebp-6Ch]
  float v47; // [esp+1Ch] [ebp-6Ch]
  float v48; // [esp+20h] [ebp-68h]
  float v49; // [esp+20h] [ebp-68h]
  float v50; // [esp+20h] [ebp-68h]
  float v51; // [esp+20h] [ebp-68h]
  float v52; // [esp+20h] [ebp-68h]
  float v53; // [esp+20h] [ebp-68h]
  float v54; // [esp+20h] [ebp-68h]
  Vec *v55; // [esp+20h] [ebp-68h]
  float v56; // [esp+20h] [ebp-68h]
  Vec v57; // [esp+24h] [ebp-64h] BYREF
  Vec a_b; // [esp+30h] [ebp-58h] BYREF
  Vec a; // [esp+3Ch] [ebp-4Ch] BYREF
  Vec b; // [esp+48h] [ebp-40h] BYREF
  Vec v; // [esp+54h] [ebp-34h] BYREF
  Vec v62; // [esp+60h] [ebp-28h] BYREF
  Vec v63; // [esp+6Ch] [ebp-1Ch] BYREF
  Vec v64; // [esp+78h] [ebp-10h] BYREF

  this->_fovy = fovy;
  this->_aspect = aspect;
  this->_zfar = f;
  this->_znear = n;
  v48 = fovy * 0.5 * 3.141592741012573 / 180.0;
  v36 = sin(v48);
  v33 = v36;
  v37 = cos(v48);
  normal = this->_l_box_1C4.normal;
  vertex = this->_l_box_1C4.vertex;
  v38 = v33 / v37;
  v8 = v38 * n;
  v49 = aspect * v8;
  v40 = v8;
  v44 = n * -1.0;
  this->_l_box_1C4.vertex[0].z = v44;
  this->_l_box_1C4.vertex[0].y = v40;
  this->_l_box_1C4.vertex[0].x = v49;
  v9 = v49;
  this->_l_box_1C4.vertex[1].z = v44;
  this->_l_box_1C4.vertex[1].y = v40;
  v50 = -v49;
  this->_l_box_1C4.vertex[1].x = v50;
  v10 = v50;
  this->_l_box_1C4.vertex[2].z = v44;
  v51 = -v40;
  this->_l_box_1C4.vertex[2].y = v51;
  this->_l_box_1C4.vertex[3].y = v51;
  this->_l_box_1C4.vertex[2].x = v10;
  this->_l_box_1C4.vertex[3].z = v44;
  this->_l_box_1C4.vertex[3].x = v9;
  v11 = v38 * this->_zfar;
  v52 = aspect * v11;
  v41 = v11;
  v45 = -1.0 * this->_zfar;
  this->_l_box_1C4.vertex[4].z = v45;
  this->_l_box_1C4.vertex[4].y = v41;
  this->_l_box_1C4.vertex[4].x = v52;
  v12 = v52;
  this->_l_box_1C4.vertex[5].z = v45;
  this->_l_box_1C4.vertex[5].y = v41;
  v53 = -v52;
  this->_l_box_1C4.vertex[5].x = v53;
  v13 = v53;
  this->_l_box_1C4.vertex[6].z = v45;
  v54 = -v41;
  this->_l_box_1C4.vertex[6].y = v54;
  this->_l_box_1C4.vertex[7].y = v54;
  this->_l_box_1C4.vertex[6].x = v13;
  this->_l_box_1C4.vertex[7].z = v45;
  this->_l_box_1C4.vertex[7].x = v12;
  PSVECSubtract(&this->_l_box_1C4.vertex[1], this->_l_box_1C4.vertex, &a);
  PSVECSubtract(normal + 9, vertex, &b);
  PSVECCrossProduct(&a, &b, normal);
  if ( 0.0 == normal->x && 0.0 == normal->y && 0.0 == normal->z )
  {
    normal->z = 0.0;
    normal->y = 0.0;
    normal->x = 0.0;
  }
  else
  {
    PSVECNormalize(normal, normal);
  }
  PSVECSubtract(normal + 9, vertex, &a);
  PSVECSubtract(normal + 0xA, vertex, &b);
  PSVECCrossProduct(&a, &b, normal + 1);
  if ( 0.0 == normal[1].x && 0.0 == normal[1].y && 0.0 == normal[1].z )
  {
    normal[1].z = 0.0;
    normal[1].y = 0.0;
    normal[1].x = 0.0;
  }
  else
  {
    PSVECNormalize(normal + 1, normal + 1);
  }
  PSVECSubtract(normal + 0xA, vertex, &a);
  PSVECSubtract(normal + 7, vertex, &b);
  PSVECCrossProduct(&a, &b, normal + 2);
  if ( 0.0 == normal[2].x && 0.0 == normal[2].y && 0.0 == normal[2].z )
  {
    normal[2].z = 0.0;
    normal[2].y = 0.0;
    normal[2].x = 0.0;
  }
  else
  {
    PSVECNormalize(normal + 2, normal + 2);
  }
  PSVECSubtract(normal + 0xB, normal + 7, &a);
  PSVECSubtract(normal + 8, normal + 7, &b);
  PSVECCrossProduct(&a, &b, normal + 3);
  if ( 0.0 == normal[3].x && 0.0 == normal[3].y && 0.0 == normal[3].z )
  {
    normal[3].z = 0.0;
    normal[3].y = 0.0;
    normal[3].x = 0.0;
  }
  else
  {
    PSVECNormalize(normal + 3, normal + 3);
  }
  PSVECSubtract(normal + 0xC, normal + 8, &a);
  PSVECSubtract(normal + 9, normal + 8, &b);
  PSVECCrossProduct(&a, &b, normal + 4);
  if ( 0.0 == normal[4].x && 0.0 == normal[4].y && 0.0 == normal[4].z )
  {
    normal[4].z = 0.0;
    normal[4].y = 0.0;
    normal[4].x = 0.0;
  }
  else
  {
    PSVECNormalize(normal + 4, normal + 4);
  }
  PSVECSubtract(normal + 0xD, normal + 0xA, &a);
  PSVECSubtract(normal + 0xB, normal + 0xA, &b);
  PSVECCrossProduct(&a, &b, normal + 5);
  if ( 0.0 == normal[5].x && 0.0 == normal[5].y && 0.0 == normal[5].z )
  {
    normal[5].z = 0.0;
    normal[5].y = 0.0;
    normal[5].x = 0.0;
  }
  else
  {
    PSVECNormalize(normal + 5, normal + 5);
  }
  qmemcpy(&this->_l_effect_box_54, normal, sizeof(this->_l_effect_box_54));
  this->_l_effect_box_54.vertex[0].x = this->_l_effect_box_54.vertex[0].x * 0.5;
  this->_l_effect_box_54.vertex[0].y = this->_l_effect_box_54.vertex[0].y * 0.5;
  v14 = this->_l_effect_box_54.vertex;
  this->_l_effect_box_54.vertex[1].x = this->_l_effect_box_54.vertex[1].x * 0.5;
  v46 = &this->_l_effect_box_54.vertex[2];
  v42 = &this->_l_effect_box_54.vertex[1];
  v34 = &this->_l_effect_box_54.vertex[3];
  this->_l_effect_box_54.vertex[1].y = this->_l_effect_box_54.vertex[1].y * 0.5;
  this->_l_effect_box_54.vertex[2].x = this->_l_effect_box_54.vertex[2].x * 0.5;
  v55 = &this->_l_effect_box_54.vertex[4];
  this->_l_effect_box_54.vertex[2].y = this->_l_effect_box_54.vertex[2].y * 0.5;
  this->_l_effect_box_54.vertex[3].x = this->_l_effect_box_54.vertex[3].x * 0.5;
  this->_l_effect_box_54.vertex[3].y = this->_l_effect_box_54.vertex[3].y * 0.5;
  this->_l_effect_box_54.vertex[4].x = this->_l_effect_box_54.vertex[4].x * 0.5;
  v39 = &this->_l_effect_box_54.vertex[5];
  this->_l_effect_box_54.vertex[4].y = this->_l_effect_box_54.vertex[4].y * 0.5;
  this->_l_effect_box_54.vertex[5].x = this->_l_effect_box_54.vertex[5].x * 0.5;
  y = this->_l_effect_box_54.vertex[5].y;
  LODWORD(a.z) = &this->_l_effect_box_54.vertex[6];
  this->_l_effect_box_54.vertex[5].y = y * 0.5;
  this->_l_effect_box_54.vertex[6].x = this->_l_effect_box_54.vertex[6].x * 0.5;
  v16 = this->_l_effect_box_54.vertex[6].y;
  LODWORD(b.z) = &this->_l_effect_box_54.vertex[7];
  this->_l_effect_box_54.vertex[6].y = v16 * 0.5;
  this->_l_effect_box_54.vertex[7].x = this->_l_effect_box_54.vertex[7].x * 0.5;
  this->_l_effect_box_54.vertex[7].y = 0.5 * this->_l_effect_box_54.vertex[7].y;
  PSVECSubtract(&this->_l_effect_box_54.vertex[1], this->_l_effect_box_54.vertex, &a_b);
  PSVECSubtract(&this->_l_effect_box_54.vertex[3], this->_l_effect_box_54.vertex, &v57);
  p_l_effect_box_54 = &this->_l_effect_box_54;
  PSVECCrossProduct(&a_b, &v57, this->_l_effect_box_54.normal);
  if ( 0.0 == this->_l_effect_box_54.normal[0].x
    && 0.0 == this->_l_effect_box_54.normal[0].y
    && 0.0 == this->_l_effect_box_54.normal[0].z )
  {
    this->_l_effect_box_54.normal[0].z = 0.0;
    this->_l_effect_box_54.normal[0].y = 0.0;
    p_l_effect_box_54->normal[0].x = 0.0;
  }
  else
  {
    PSVECNormalize(p_l_effect_box_54->normal, p_l_effect_box_54->normal);
  }
  PSVECSubtract(v34, v14, &a_b);
  PSVECSubtract(v55, v14, &v57);
  PSVECCrossProduct(&a_b, &v57, &this->_l_effect_box_54.normal[1]);
  if ( 0.0 == this->_l_effect_box_54.normal[1].x
    && 0.0 == this->_l_effect_box_54.normal[1].y
    && 0.0 == this->_l_effect_box_54.normal[1].z )
  {
    this->_l_effect_box_54.normal[1].z = 0.0;
    this->_l_effect_box_54.normal[1].y = 0.0;
    this->_l_effect_box_54.normal[1].x = 0.0;
  }
  else
  {
    PSVECNormalize(&this->_l_effect_box_54.normal[1], &this->_l_effect_box_54.normal[1]);
  }
  PSVECSubtract(v55, v14, &a_b);
  PSVECSubtract(v42, v14, &v57);
  PSVECCrossProduct(&a_b, &v57, &this->_l_effect_box_54.normal[2]);
  if ( 0.0 == this->_l_effect_box_54.normal[2].x
    && 0.0 == this->_l_effect_box_54.normal[2].y
    && 0.0 == this->_l_effect_box_54.normal[2].z )
  {
    this->_l_effect_box_54.normal[2].z = 0.0;
    this->_l_effect_box_54.normal[2].y = 0.0;
    this->_l_effect_box_54.normal[2].x = 0.0;
  }
  else
  {
    PSVECNormalize(&this->_l_effect_box_54.normal[2], &this->_l_effect_box_54.normal[2]);
  }
  PSVECSubtract(v39, v42, &a_b);
  PSVECSubtract(v46, v42, &v57);
  PSVECCrossProduct(&a_b, &v57, &this->_l_effect_box_54.normal[3]);
  if ( 0.0 == this->_l_effect_box_54.normal[3].x
    && 0.0 == this->_l_effect_box_54.normal[3].y
    && 0.0 == this->_l_effect_box_54.normal[3].z )
  {
    this->_l_effect_box_54.normal[3].z = 0.0;
    this->_l_effect_box_54.normal[3].y = 0.0;
    this->_l_effect_box_54.normal[3].x = 0.0;
  }
  else
  {
    PSVECNormalize(&this->_l_effect_box_54.normal[3], &this->_l_effect_box_54.normal[3]);
  }
  PSVECSubtract((const Vec *)LODWORD(a.z), v46, &a_b);
  PSVECSubtract(v34, v46, &v57);
  PSVECCrossProduct(&a_b, &v57, &this->_l_effect_box_54.normal[4]);
  if ( 0.0 == this->_l_effect_box_54.normal[4].x
    && 0.0 == this->_l_effect_box_54.normal[4].y
    && 0.0 == this->_l_effect_box_54.normal[4].z )
  {
    this->_l_effect_box_54.normal[4].z = 0.0;
    this->_l_effect_box_54.normal[4].y = 0.0;
    this->_l_effect_box_54.normal[4].x = 0.0;
  }
  else
  {
    PSVECNormalize(&this->_l_effect_box_54.normal[4], &this->_l_effect_box_54.normal[4]);
  }
  PSVECSubtract((const Vec *)LODWORD(b.z), v55, &a_b);
  PSVECSubtract(v39, v55, &v57);
  PSVECCrossProduct(&a_b, &v57, &this->_l_effect_box_54.normal[5]);
  if ( 0.0 == this->_l_effect_box_54.normal[5].x
    && 0.0 == this->_l_effect_box_54.normal[5].y
    && 0.0 == this->_l_effect_box_54.normal[5].z )
  {
    this->_l_effect_box_54.normal[5].z = 0.0;
    this->_l_effect_box_54.normal[5].y = 0.0;
    this->_l_effect_box_54.normal[5].x = 0.0;
  }
  else
  {
    PSVECNormalize(&this->_l_effect_box_54.normal[5], &this->_l_effect_box_54.normal[5]);
  }
  VIEW::orientation(this);
  v.x = normal[6].x;
  v.y = normal[6].y;
  v.z = normal[6].z;
  v62.x = normal[0xA].x;
  v62.y = normal[0xA].y;
  v62.z = normal[0xA].z;
  v63.x = normal[0xB].x;
  v63.y = normal[0xB].y;
  v63.z = normal[0xB].z;
  v64.x = normal[0xC].x;
  v64.y = normal[0xC].y;
  v64.z = normal[0xC].z;
  *(double *)&a.y = v62.z - v.z;
  *(double *)&b.y = v62.y - v.y;
  b.z = (v63.x - v62.x) * (v64.y - v63.y) * *(double *)&a.y
      + (v62.x - v.x) * (v63.y - v62.y) * (v64.z - v63.z)
      + (v64.x - v63.x) * *(double *)&b.y * (v63.z - v62.z)
      - (v63.z - v62.z) * ((v62.x - v.x) * (v64.y - v63.y))
      - (v64.z - v63.z) * ((v63.x - v62.x) * *(double *)&b.y)
      - (v63.y - v62.y) * (v64.x - v63.x) * *(double *)&a.y;
  *(double *)&a.y = PSVECSquareMag(&v);
  v18 = PSVECSquareMag(&v62);
  v43 = *(double *)&a.y - v18;
  *(double *)&a.y = PSVECSquareMag(&v62);
  v19 = PSVECSquareMag(&v63);
  v56 = *(double *)&a.y - v19;
  *(double *)&a.y = PSVECSquareMag(&v63);
  v20 = PSVECSquareMag(&v64);
  p_l_sphere_outer_354 = &this->_l_sphere_outer_354;
  v47 = *(double *)&a.y - v20;
  v22 = v64.y - v63.y;
  v23 = v63.z - v62.z;
  v24 = v64.z - v63.z;
  v25 = v63.y - v62.y;
  v26 = v62.y - v.y;
  *(double *)&a.y = v62.z - v.z;
  v35 = b.z + b.z;
  b.z = (v26 * v24 - *(double *)&a.y * v22) * v56
      + (v23 * v22 - v24 * v25) * v43
      + (*(double *)&a.y * v25 - v23 * v26) * v47;
  this->_l_sphere_outer_354.pos.pos.x = b.z / v35;
  *(double *)&b.y = v63.x - v62.x;
  v30 = v64.x - v63.x;
  v32 = v62.x - v.x;
  v27 = (*(double *)&b.y * v24 - v23 * v30) * v43;
  v28 = v23 * v32;
  v29 = *(double *)&b.y;
  b.z = (v30 * *(double *)&a.y - v24 * v32) * v56 + v27 + (v28 - *(double *)&a.y * *(double *)&b.y) * v47;
  p_l_sphere_outer_354->pos.pos.y = b.z / v35;
  b.z = (v30 * v25 - v22 * v29) * v43 + (v22 * v32 - v26 * v30) * v56 + (v29 * v26 - v25 * v32) * v47;
  p_l_sphere_outer_354->pos.pos.z = b.z / v35;
  p_l_sphere_outer_354->radius = PSVECDistance(&p_l_sphere_outer_354->pos.pos, &v);
}

//======================================================================
// VIEW::containTarget
// FO: 0x002EE910 | RVA: 0x002EF510 | VA: 0x006EF510 | address: VERIFIED
// 1.1.0 FO: 0x002EF270 | RVA: 0x002EFE70 | VA: 0x006EFE70 | code: same
// called by: nobody found
//======================================================================
int __thiscall VIEW::containTarget(VIEW *this, VIEW_TARGET *pTarget)
{
  switch ( pTarget->id_30 )
  {
    case 1u:
      return VIEW::containPointTrigger(this, pTarget);
    case 2u:
      return VIEW::containCircleTrigger(this, pTarget);
    case 3u:
      return VIEW::containSphereTrigger(this, pTarget);
  }
  return 0;
}

//======================================================================
// VIEW::init
// FO: 0x002EE960 | RVA: 0x002EF560 | VA: 0x006EF560 | address: VERIFIED
// 1.1.0 FO: 0x002EF2C0 | RVA: 0x002EFEC0 | VA: 0x006EFEC0 | code: same
// called by: nobody found
//======================================================================
void __thiscall VIEW::init(VIEW *this)
{
  VIEW::initPerspective(this, this->_p_camera_4->CamPoint_A4.Fovy_1C, 1.3333334, ZNEAR, ZFAR);
  VIEW::orientation(this);
  this->_old_fovy = this->_p_camera_4->CamPoint_A4.Fovy_1C;
  this->_old_zfar = this->_zfar;
}

//======================================================================
// VIEW::move
// FO: 0x002EE9D0 | RVA: 0x002EF5D0 | VA: 0x006EF5D0 | address: VERIFIED
// 1.1.0 FO: 0x002EF330 | RVA: 0x002EFF30 | VA: 0x006EFF30 | code: same
// called by: CameraMove, SubScreenExit
//======================================================================
void __thiscall VIEW::move(VIEW *this)
{
  CAMERA *p_camera_4; // ecx

  p_camera_4 = this->_p_camera_4;
  if ( p_camera_4->CamPoint_A4.Fovy_1C != this->_old_fovy || this->_zfar != this->_old_zfar )
    VIEW::initPerspective(this, p_camera_4->CamPoint_A4.Fovy_1C, 1.3333334, ZNEAR, this->_zfar);
  VIEW::orientation(this);
  this->_old_fovy = this->_p_camera_4->CamPoint_A4.Fovy_1C;
  this->_old_zfar = this->_zfar;
}

//======================================================================
// VIEW::roomInit
// FO: 0x002EEA60 | RVA: 0x002EF660 | VA: 0x006EF660 | address: VERIFIED
// 1.1.0 FO: 0x002EF3C0 | RVA: 0x002EFFC0 | VA: 0x006EFFC0 | code: same
// called by: gameRoomInit
//======================================================================
void __thiscall VIEW::roomInit(VIEW *this)
{
  VIEW::initPerspective(this, this->_p_camera_4->CamPoint_A4.Fovy_1C, 1.3333334, ZNEAR, ZFAR);
  VIEW::orientation(this);
  this->_old_fovy = this->_p_camera_4->CamPoint_A4.Fovy_1C;
  this->_old_zfar = this->_zfar;
}

//======================================================================
// VIEW::gameInit
// FO: 0x002EEAD0 | RVA: 0x002EF6D0 | VA: 0x006EF6D0 | address: VERIFIED
// 1.1.0 FO: 0x002EF430 | RVA: 0x002F0030 | VA: 0x006F0030 | code: same
// called by: systemRestartInit
//======================================================================
void __thiscall VIEW::gameInit(VIEW *this, CAMERA *p_camera)
{
  this->_p_camera_4 = p_camera;
  VIEW::initPerspective(this, p_camera->CamPoint_A4.Fovy_1C, 1.3333334, ZNEAR, ZFAR);
  VIEW::orientation(this);
  this->_old_fovy = this->_p_camera_4->CamPoint_A4.Fovy_1C;
  this->_old_zfar = this->_zfar;
}

