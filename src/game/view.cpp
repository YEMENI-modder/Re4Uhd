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
// call: __thiscall
//======================================================================
void VIEW::setFarPlane(VIEW *this, float far_plane)
{
  this->_zfar = far_plane;
}

//======================================================================
// VIEW::orientation
// FO: 0x002ED670 | RVA: 0x002EE270 | VA: 0x006EE270 | address: VERIFIED
// 1.1.0 FO: 0x002EDFD0 | RVA: 0x002EEBD0 | VA: 0x006EEBD0 | code: same
// called by: VIEW::gameInit, VIEW::init, VIEW::initPerspective, VIEW::move, VIEW::roomInit
// call: __thiscall
//======================================================================
void VIEW::orientation(VIEW *this)
{
  CAMERA *p_Camera;
  GEOM_HEXAHEDRON *p_l_box;
  int v3;
  Vec *vertex;
  int v5;

  p_Camera = &pG->Camera_74;
  p_l_box = &this->_l_box_1C4;
  v3 = 6;
  do
  {
    PSMTXMultVecSR(p_Camera->mat_0, p_l_box->normal, p_l_box[1].normal);
    PSMTXMultVecSR(p_Camera->mat_0, p_l_box[-2].normal, p_l_box[-1].normal);
    p_l_box = (GEOM_HEXAHEDRON *)((char *)p_l_box + 0xC);
    --v3;
  }
  while ( v3 );
  vertex = this->_l_box_1C4.vertex;
  v5 = 8;
  do
  {
    PSMTXMultVec(p_Camera->mat_0, vertex, (Vec *)((char *)vertex + 0xB8));
    PSMTXMultVec(p_Camera->mat_0, (Vec *)((char *)vertex + 0xFFFFFE90), (Vec *)((char *)vertex + 0xFFFFFF48));
    ++vertex;
    --v5;
  }
  while ( v5 );
  this->_sphere_outer_364 = this->_l_sphere_outer_354;
  PSMTXMultVec(p_Camera->mat_0, &this->_l_sphere_outer_354.pos.pos, &this->_sphere_outer_364.pos.pos);
}

//======================================================================
// VIEW::containCylinder
// FO: 0x002ED770 | RVA: 0x002EE370 | VA: 0x006EE370 | address: VERIFIED
// 1.1.0 FO: 0x002EE0D0 | RVA: 0x002EECD0 | VA: 0x006EECD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int VIEW::containCylinder(VIEW *this, GEOM_CYLINDER *pCylinder)
{
  return collision_cylinder_hexahedron(pCylinder, &this->_box_27C);
}

//======================================================================
// VIEW::containPointTrigger
// FO: 0x002ED790 | RVA: 0x002EE390 | VA: 0x006EE390 | address: VERIFIED
// 1.1.0 FO: 0x002EE0F0 | RVA: 0x002EECF0 | VA: 0x006EECF0 | code: same
// called by: VIEW::containTarget
// call: __thiscall
//======================================================================
int VIEW::containPointTrigger(VIEW *this, VIEW_TARGET *pTarget)
{
  GLOBAL_WK *game;
  int result;
  const Vec *p_Campos;
  float vecAngleRet;
  Vec a_b;
  Vec dst;
  Vec src;
  float m[3][4];

  src.x = 0.0;
  src.y = 0.0;
  game = pG;
  src.z = 1.0;
  result = collision_point_hexahedron(&pTarget->pos_0.pos, &this->_effect_box_10C);
  if ( result )
  {
    p_Campos = &game->Camera_74.CamPoint_A4.Campos_0;
    if ( (double)pTarget->distance_28 <= PSVECDistance(p_Campos, &pTarget->pos_0.pos.pos) )
      return 0;
    PSVECSubtract(p_Campos, &pTarget->pos_0.pos.pos, &a_b);
    RotMatrix(m, &pTarget->ang_1C);
    PSMTXMultVecSR(m, &src, &dst);
    vecAngleRet = VecAngle(&a_b, &dst);
    result = 1;
    if ( pTarget->open_ang_2C <= (double)vecAngleRet )
      return 0;
  }
  return result;
}

//======================================================================
// VIEW::containCircleTrigger
// FO: 0x002ED880 | RVA: 0x002EE480 | VA: 0x006EE480 | address: VERIFIED
// 1.1.0 FO: 0x002EE1E0 | RVA: 0x002EEDE0 | VA: 0x006EEDE0 | code: same
// called by: VIEW::containTarget
// call: __thiscall
//======================================================================
int VIEW::containCircleTrigger(VIEW *this, VIEW_TARGET *pTarget)
{
  GLOBAL_WK *game;
  GEOM_POINT *p_back_pos;
  int result;
  const Vec *p_Campos;
  float dist_offset;
  float vecAngleRet;
  float cosRet;
  float v10;
  Vec a_b;
  Vec dst;
  Vec src;
  float m[3][4];

  game = pG;
  src.x = 0.0;
  src.y = 0.0;
  src.z = 1.0;
  p_back_pos = &pTarget->back_pos_34;
  result = collision_point_hexahedron(&pTarget->back_pos_34, &this->_box_27C);
  if ( result )
  {
    p_Campos = &game->Camera_74.CamPoint_A4.Campos_0;
    dist_offset = pTarget->distance_28 + pTarget->dist_offset_40;
    if ( (double)dist_offset <= PSVECDistance(p_Campos, &p_back_pos->pos) )
      return 0;
    PSVECSubtract(p_Campos, &p_back_pos->pos, &a_b);
    RotMatrix(m, &pTarget->ang_1C);
    PSMTXMultVecSR(m, &src, &dst);
    vecAngleRet = VecAngle(&a_b, &dst);
    if ( pTarget->open_ang_2C <= (double)vecAngleRet )
      return 0;
    if ( pTarget->id_30 == 2
      && (cosRet = cos(vecAngleRet),
          v10 = pTarget->dist_offset_40 / cosRet,
          (double)v10 > PSVECDistance(p_Campos, &p_back_pos->pos)) )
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
// call: __thiscall
//======================================================================
int VIEW::containSphereTrigger(VIEW *this, VIEW_TARGET *pTarget)
{
  GLOBAL_WK *game;
  int result;
  float pTargeta;

  game = pG;
  result = collision_sphere_hexahedron(&pTarget->pos_0, &this->_effect_box_10C);
  if ( result )
  {
    pTargeta = pTarget->distance_28 + pTarget->pos_0.radius;
    return (double)pTargeta > PSVECDistance(&game->Camera_74.CamPoint_A4.Campos_0, &pTarget->pos_0.pos.pos);
  }
  return result;
}

//======================================================================
// ViewTargetCalc
// FO: 0x002EDA70 | RVA: 0x002EE670 | VA: 0x006EE670 | address: VERIFIED
// 1.1.0 FO: 0x002EE3D0 | RVA: 0x002EEFD0 | VA: 0x006EEFD0 | code: same
// called by: nobody found
//======================================================================
void ViewTargetCalc(VIEW_TARGET *pTarget)
{
  uint8_t id2;
  float src2;
  float scale;
  float tanRet;
  float v5;
  Vec b;
  float m[3][4];

  b.x = 0.0;
  id2 = pTarget->id_30;
  b.y = 0.0;
  b.z = 1.0;
  if ( (uint8_t)(id2 - 1) <= 1u )
  {
    RotMatrix(m, &pTarget->ang_1C);
    PSMTXMultVecSR(m, &b, &pTarget->direction_10);
  }
  if ( pTarget->id_30 == 2 )
  {
    tanRet = tan(pTarget->open_ang_2C);
    v5 = pTarget->pos_0.radius / tanRet;
    src2 = pTarget->pos_0.radius * pTarget->pos_0.radius + v5 * v5;
    pTarget->dist_offset_40 = SQRTF(src2);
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
int decode_view_target_data_01(uint8_t *buffer)
{
  int v1;
  uint8_t *v2;
  uint8_t *p_be_flag;
  uint8_t *v4;
  VIEW_HIT_UNIT *v5;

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

//======================================================================
// VIEW::initPerspective
// FO: 0x002EDC40 | RVA: 0x002EE840 | VA: 0x006EE840 | address: VERIFIED
// 1.1.0 FO: 0x002EE5A0 | RVA: 0x002EF1A0 | VA: 0x006EF1A0 | code: same
// called by: VIEW::gameInit, VIEW::init, VIEW::move, VIEW::roomInit
// call: __thiscall
//======================================================================
void VIEW::initPerspective(VIEW *this, float fovy, float aspect, float n, float f)
{
  Vec *normal;
  Vec *vertex;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  Vec *vec2;
  double y;
  double v16;
  GEOM_HEXAHEDRON *p_l_effect_box_54;
  double pSVECSquareMagRet;
  double pSVECSquareMagRet2;
  double pSVECSquareMagRet3;
  GEOM_SPHERE *p_l_sphere_outer_354;
  double v22;
  double v23;
  double v24;
  double v25;
  double v26;
  double v27;
  double v28;
  double v29;
  double v30;
  double v32;
  float v33;
  Vec *vec3;
  double v35;
  float sinRet;
  float cosRet;
  float v38;
  Vec *vec4;
  float v40;
  float v41;
  Vec *vec5;
  float v43;
  float v44;
  float v45;
  Vec *vec6;
  float v47;
  float v48;
  float v49;
  float v50;
  float v51;
  float v52;
  float v53;
  float v54;
  Vec *vec7;
  float v56;
  Vec vec8;
  Vec a_b;
  Vec a;
  Vec b;
  Vec v;
  Vec vec9;
  Vec vec10;
  Vec vec11;

  this->_fovy = fovy;
  this->_aspect = aspect;
  this->_zfar = f;
  this->_znear = n;
  v48 = fovy * 0.5 * 3.141592741012573 / 180.0;
  sinRet = sin(v48);
  v33 = sinRet;
  cosRet = cos(v48);
  normal = this->_l_box_1C4.normal;
  vertex = this->_l_box_1C4.vertex;
  v38 = v33 / cosRet;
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
  vec2 = this->_l_effect_box_54.vertex;
  this->_l_effect_box_54.vertex[1].x = this->_l_effect_box_54.vertex[1].x * 0.5;
  vec6 = &this->_l_effect_box_54.vertex[2];
  vec5 = &this->_l_effect_box_54.vertex[1];
  vec3 = &this->_l_effect_box_54.vertex[3];
  this->_l_effect_box_54.vertex[1].y = this->_l_effect_box_54.vertex[1].y * 0.5;
  this->_l_effect_box_54.vertex[2].x = this->_l_effect_box_54.vertex[2].x * 0.5;
  vec7 = &this->_l_effect_box_54.vertex[4];
  this->_l_effect_box_54.vertex[2].y = this->_l_effect_box_54.vertex[2].y * 0.5;
  this->_l_effect_box_54.vertex[3].x = this->_l_effect_box_54.vertex[3].x * 0.5;
  this->_l_effect_box_54.vertex[3].y = this->_l_effect_box_54.vertex[3].y * 0.5;
  this->_l_effect_box_54.vertex[4].x = this->_l_effect_box_54.vertex[4].x * 0.5;
  vec4 = &this->_l_effect_box_54.vertex[5];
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
  PSVECSubtract(&this->_l_effect_box_54.vertex[3], this->_l_effect_box_54.vertex, &vec8);
  p_l_effect_box_54 = &this->_l_effect_box_54;
  PSVECCrossProduct(&a_b, &vec8, this->_l_effect_box_54.normal);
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
  PSVECSubtract(vec3, vec2, &a_b);
  PSVECSubtract(vec7, vec2, &vec8);
  PSVECCrossProduct(&a_b, &vec8, &this->_l_effect_box_54.normal[1]);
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
  PSVECSubtract(vec7, vec2, &a_b);
  PSVECSubtract(vec5, vec2, &vec8);
  PSVECCrossProduct(&a_b, &vec8, &this->_l_effect_box_54.normal[2]);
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
  PSVECSubtract(vec4, vec5, &a_b);
  PSVECSubtract(vec6, vec5, &vec8);
  PSVECCrossProduct(&a_b, &vec8, &this->_l_effect_box_54.normal[3]);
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
  PSVECSubtract((const Vec *)LODWORD(a.z), vec6, &a_b);
  PSVECSubtract(vec3, vec6, &vec8);
  PSVECCrossProduct(&a_b, &vec8, &this->_l_effect_box_54.normal[4]);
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
  PSVECSubtract((const Vec *)LODWORD(b.z), vec7, &a_b);
  PSVECSubtract(vec4, vec7, &vec8);
  PSVECCrossProduct(&a_b, &vec8, &this->_l_effect_box_54.normal[5]);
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
  vec9.x = normal[0xA].x;
  vec9.y = normal[0xA].y;
  vec9.z = normal[0xA].z;
  vec10.x = normal[0xB].x;
  vec10.y = normal[0xB].y;
  vec10.z = normal[0xB].z;
  vec11.x = normal[0xC].x;
  vec11.y = normal[0xC].y;
  vec11.z = normal[0xC].z;
  *(double *)&a.y = vec9.z - v.z;
  *(double *)&b.y = vec9.y - v.y;
  b.z = (vec10.x - vec9.x) * (vec11.y - vec10.y) * *(double *)&a.y
      + (vec9.x - v.x) * (vec10.y - vec9.y) * (vec11.z - vec10.z)
      + (vec11.x - vec10.x) * *(double *)&b.y * (vec10.z - vec9.z)
      - (vec10.z - vec9.z) * ((vec9.x - v.x) * (vec11.y - vec10.y))
      - (vec11.z - vec10.z) * ((vec10.x - vec9.x) * *(double *)&b.y)
      - (vec10.y - vec9.y) * (vec11.x - vec10.x) * *(double *)&a.y;
  *(double *)&a.y = PSVECSquareMag(&v);
  pSVECSquareMagRet = PSVECSquareMag(&vec9);
  v43 = *(double *)&a.y - pSVECSquareMagRet;
  *(double *)&a.y = PSVECSquareMag(&vec9);
  pSVECSquareMagRet2 = PSVECSquareMag(&vec10);
  v56 = *(double *)&a.y - pSVECSquareMagRet2;
  *(double *)&a.y = PSVECSquareMag(&vec10);
  pSVECSquareMagRet3 = PSVECSquareMag(&vec11);
  p_l_sphere_outer_354 = &this->_l_sphere_outer_354;
  v47 = *(double *)&a.y - pSVECSquareMagRet3;
  v22 = vec11.y - vec10.y;
  v23 = vec10.z - vec9.z;
  v24 = vec11.z - vec10.z;
  v25 = vec10.y - vec9.y;
  v26 = vec9.y - v.y;
  *(double *)&a.y = vec9.z - v.z;
  v35 = b.z + b.z;
  b.z = (v26 * v24 - *(double *)&a.y * v22) * v56
      + (v23 * v22 - v24 * v25) * v43
      + (*(double *)&a.y * v25 - v23 * v26) * v47;
  this->_l_sphere_outer_354.pos.pos.x = b.z / v35;
  *(double *)&b.y = vec10.x - vec9.x;
  v30 = vec11.x - vec10.x;
  v32 = vec9.x - v.x;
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
// call: __thiscall
//======================================================================
int VIEW::containTarget(VIEW *this, VIEW_TARGET *pTarget)
{
  switch ( pTarget->id_30 )
  {
    case 1:
      return VIEW::containPointTrigger(this, pTarget);
    case 2:
      return VIEW::containCircleTrigger(this, pTarget);
    case 3:
      return VIEW::containSphereTrigger(this, pTarget);
  }
  return 0;
}

//======================================================================
// VIEW::init
// FO: 0x002EE960 | RVA: 0x002EF560 | VA: 0x006EF560 | address: VERIFIED
// 1.1.0 FO: 0x002EF2C0 | RVA: 0x002EFEC0 | VA: 0x006EFEC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void VIEW::init(VIEW *this)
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
// call: __thiscall
//======================================================================
void VIEW::move(VIEW *this)
{
  CAMERA *p_camera_4;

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
// call: __thiscall
//======================================================================
void VIEW::roomInit(VIEW *this)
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
// call: __thiscall
//======================================================================
void VIEW::gameInit(VIEW *this, CAMERA *p_camera)
{
  this->_p_camera_4 = p_camera;
  VIEW::initPerspective(this, p_camera->CamPoint_A4.Fovy_1C, 1.3333334, ZNEAR, ZFAR);
  VIEW::orientation(this);
  this->_old_fovy = this->_p_camera_4->CamPoint_A4.Fovy_1C;
  this->_old_zfar = this->_zfar;
}

