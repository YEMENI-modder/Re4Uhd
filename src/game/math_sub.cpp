// game/math_sub.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 39 | FO 0x002570A0 .. 0x0025A0E0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8070C4 = 6.2831855; // weak | EXE VA 0x00C060C4 (1.1.0: 0x00C070C4) VERIFIED
Vec ans; // EXE VA 0x00C6253C (1.1.0: 0x00C65DBC) LIKELY
Vec ans_0;

//======================================================================
// SetOrientationZX
// FO: 0x002570A0 | RVA: 0x00257CA0 | VA: 0x00657CA0 | address: VERIFIED
// 1.1.0 FO: 0x00257320 | RVA: 0x00257F20 | VA: 0x00657F20 | code: same
// called by: ikCalc, r117_LightDirCalc, r503_LightDirCalc_mb
//======================================================================
void SetOrientationZX(Vec *dir, Vec *up, Mtx m)
{
  double v3;
  Vec a;
  Vec axb;
  Vec b;

  v3 = 0.0;
  if ( 0.0 == up->x && 0.0 == up->y && 0.0 == up->z )
  {
    b.z = 0.0;
    b.y = 0.0;
    b.x = 0.0;
  }
  else
  {
    PSVECNormalize(up, &b);
    v3 = 0.0;
  }
  if ( v3 == dir->x && v3 == dir->y && v3 == dir->z )
  {
    a.z = v3;
    a.y = v3;
    a.x = v3;
  }
  else
  {
    PSVECNormalize(dir, &a);
  }
  PSVECCrossProduct(&a, &b, &axb);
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
  PSVECCrossProduct(&axb, &a, &b);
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
  PSMTXIdentity(m);
  (*m)[0] = b.x;
  (*m)[4] = b.y;
  (*m)[8] = b.z;
  (*m)[1] = axb.x;
  (*m)[5] = axb.y;
  (*m)[9] = axb.z;
  (*m)[2] = a.x;
  (*m)[6] = a.y;
  (*m)[0xA] = a.z;
}

//======================================================================
// SetOrientationZY
// FO: 0x002572C0 | RVA: 0x00257EC0 | VA: 0x00657EC0 | address: VERIFIED
// 1.1.0 FO: 0x00257540 | RVA: 0x00258140 | VA: 0x00658140 | code: same
// called by: IKInit
//======================================================================
void SetOrientationZY(Vec *dir, Vec *up, Mtx m)
{
  double v3;
  Vec b;
  Vec axb;
  Vec a;

  v3 = 0.0;
  if ( 0.0 == up->x && 0.0 == up->y && 0.0 == up->z )
  {
    a.z = 0.0;
    a.y = 0.0;
    a.x = 0.0;
  }
  else
  {
    PSVECNormalize(up, &a);
    v3 = 0.0;
  }
  if ( v3 == dir->x && v3 == dir->y && v3 == dir->z )
  {
    b.z = v3;
    b.y = v3;
    b.x = v3;
  }
  else
  {
    PSVECNormalize(dir, &b);
  }
  PSVECCrossProduct(&a, &b, &axb);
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
  PSVECCrossProduct(&b, &axb, &a);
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
  PSMTXIdentity(m);
  (*m)[0] = axb.x;
  (*m)[4] = axb.y;
  (*m)[8] = axb.z;
  (*m)[1] = a.x;
  (*m)[5] = a.y;
  (*m)[9] = a.z;
  (*m)[2] = b.x;
  (*m)[6] = b.y;
  (*m)[0xA] = b.z;
}

//======================================================================
// VecRadLimit
// FO: 0x002574E0 | RVA: 0x002580E0 | VA: 0x006580E0 | address: VERIFIED
// 1.1.0 FO: 0x00257760 | RVA: 0x00258360 | VA: 0x00658360 | code: same
// called by: CameraControl::r0_Free, MotionMoveCore, MotionSetCore
//======================================================================
void VecRadLimit(float *vec)
{
  double v1;
  int v3;
  double v4;
  double v5;

  v1 = flt_8070C4;
  v3 = 3;
  do
  {
    if ( *vec >= 3.141592741012573 )
    {
      v4 = *vec;
      do
        v4 = v4 - v1;
      while ( v4 >= 3.141592741012573 );
      *vec = v4;
    }
    if ( *vec < -3.141592741012573 )
    {
      v5 = *vec;
      do
        v5 = v5 + v1;
      while ( v5 < -3.141592741012573 );
      *vec = v5;
    }
    ++vec;
    --v3;
  }
  while ( v3 );
}

//======================================================================
// VecAngle
// FO: 0x00257560 | RVA: 0x00258160 | VA: 0x00658160 | address: VERIFIED
// 1.1.0 FO: 0x002577E0 | RVA: 0x002583E0 | VA: 0x006583E0 | code: same
// called by: CameraPushObject::move, InverseKinematics, VIEW::containCircleTrigger, VIEW::containPointTrigger, VecInternalDivisionAngle, collision_fan_circle, collision_point_cone_rev, collision_point_cone_rev_play (+2 more)
//======================================================================
float VecAngle(Vec *vec_a, Vec *vec_b)
{
  double v2;
  double v3;
  double v4;
  double v5;
  double pSVECDotProductRet;
  double pSVECMagRet;
  float v10;
  float v11;

  pSVECDotProductRet = PSVECDotProduct(vec_a, vec_b);
  pSVECMagRet = PSVECMag(vec_a);
  *((float *)&pSVECMagRet + 1) = pSVECDotProductRet / (PSVECMag(vec_b) * pSVECMagRet);
  v2 = *((float *)&pSVECMagRet + 1);
  if ( *((float *)&pSVECMagRet + 1) >= -1.0 )
  {
    if ( v2 > 1.0 )
      v2 = 1.0f;
    v4 = 1.0;
    v5 = v2;
    v3 = -1.0;
  }
  else
  {
    v3 = -1.0;
    v4 = 1.0;
    v5 = (float)-1.0;
  }
  if ( v5 >= v3 )
  {
    if ( v5 <= v4 )
    {
      v10 = v5;
      return acos(v10);
    }
  }
  else
  {
    v4 = v3;
  }
  v11 = v4;
  return acos(v11);
}

//======================================================================
// MtxRotAxisPosRad
// FO: 0x00257640 | RVA: 0x00258240 | VA: 0x00658240 | address: VERIFIED
// 1.1.0 FO: 0x002578C0 | RVA: 0x002584C0 | VA: 0x006584C0 | code: same
// called by: CameraCamposRot, CameraControl::r0_Free, CameraControl::r0_RailBehind, CameraPushObject::move, CameraRotAxisPosRad, CameraTargetRot, ItemExamine::move
//======================================================================
void MtxRotAxisPosRad(Mtx m, Vec *axis, Vec *pos, float rad)
{
  float xT;
  float yT;
  float zT;
  Vec b;
  Vec a_b;
  Mtx v9[2];
  float v10[3][4];
  float v11[3][4];
  float ma[3][4];

  PSMTXIdentity(v9[0]);
  PSMTXRotAxisRad(m, axis, rad);
  PSMTXMultVecSR(m, pos, &b);
  PSVECSubtract(pos, &b, &a_b);
  (*m)[3] = a_b.x + (*m)[3];
  (*m)[7] = (*m)[7] + a_b.y;
  (*m)[0xB] = (*m)[0xB] + a_b.z;
  zT = -pos->z;
  yT = -pos->y;
  xT = -pos->x;
  PSMTXTrans(ma, xT, yT, zT);
  PSMTXRotAxisRad(v11, axis, rad);
  PSMTXTrans(v10, pos->x, pos->y, pos->z);
  PSMTXConcat(v11, ma, m);
  PSMTXConcat(v10, m, m);
}

//======================================================================
// MtxRotMat2Mat
// FO: 0x00257790 | RVA: 0x00258390 | VA: 0x00658390 | address: VERIFIED
// 1.1.0 FO: 0x00257A10 | RVA: 0x00258610 | VA: 0x00658610 | code: same
// called by: nobody found
//======================================================================
void MtxRotMat2Mat(Mtx mat, Mtx mat_src, Mtx mat_dst)
{
  float inv[3][4];

  PSMTXInverse(mat_src, inv);
  PSMTXConcat(mat_dst, inv, mat);
}

//======================================================================
// VecLinearCombination
// FO: 0x002577F0 | RVA: 0x002583F0 | VA: 0x006583F0 | address: VERIFIED
// 1.1.0 FO: 0x00257A70 | RVA: 0x00258670 | VA: 0x00658670 | code: same
// called by: CameraControl::r0_RailBehind, CameraQuasiFPS::calcOffset, ItemExamine::init, MotionMove, MotionMoveCore, VecInterpolateWeighted_2F0E80, mapPositionCheck
//======================================================================
void VecLinearCombination(Vec *src2, float c0, Vec *src3, float c1, Vec *vec)
{
  Vec a;
  Vec b;

  PSVECScale(src2, &a, c0);
  PSVECScale(src3, &b, c1);
  PSVECAdd(&a, &b, vec);
}

//======================================================================
// VecInternalDivisionAngle
// FO: 0x00257870 | RVA: 0x00258470 | VA: 0x00658470 | address: VERIFIED
// 1.1.0 FO: 0x00257AF0 | RVA: 0x002586F0 | VA: 0x006586F0 | code: same
// called by: CameraQuasiFPS::calcBaseMatrix
//======================================================================
void VecInternalDivisionAngle(Vec *a, float m, Vec *b, float n, Vec *vec)
{
  double v5;
  float vecAngleRet;
  float rad;
  Vec axb;
  float ma[3][4];

  vecAngleRet = VecAngle(a, b);
  if ( 0.0 == vecAngleRet )
  {
    v5 = 0.0;
    if ( 0.0 != a->x || 0.0 != a->y || 0.0 != a->z )
    {
      PSVECNormalize(a, vec);
      return;
    }
LABEL_10:
    vec->z = v5;
    vec->y = v5;
    vec->x = v5;
    return;
  }
  if ( 3.141592741012573 == vecAngleRet )
    return;
  PSVECCrossProduct(a, b, &axb);
  rad = m / (n + m) * vecAngleRet;
  PSMTXRotAxisRad(ma, &axb, rad);
  PSMTXMultVecSR(ma, a, vec);
  v5 = 0.0;
  if ( 0.0 == vec->x && 0.0 == vec->y && 0.0 == vec->z )
    goto LABEL_10;
  PSVECNormalize(vec, vec);
}

//======================================================================
// VecLinearDecomposition
// FO: 0x002579F0 | RVA: 0x002585F0 | VA: 0x006585F0 | address: VERIFIED
// 1.1.0 FO: 0x00257C70 | RVA: 0x00258870 | VA: 0x00658870 | code: same
// called by: mapPositionCheck
//======================================================================
void VecLinearDecomposition(Vec *target, Vec *vec1, Vec *vec2, float *alpha1, float *alpha2)
{
  double pSVECDotProductRet;
  double pSVECMagRet;
  float scale;
  Vec axb;
  Vec vec3;
  Vec src;
  Vec b;

  PSVECCrossProduct(vec1, vec2, &axb);
  PSVECCrossProduct(target, &axb, &vec3);
  PSVECSubtract(vec2, vec1, &src);
  PSVECSubtract(target, vec1, &b);
  pSVECDotProductRet = PSVECDotProduct(&vec3, &b);
  scale = pSVECDotProductRet / PSVECDotProduct(&vec3, &src);
  PSVECScale(&src, &b, scale);
  PSVECAdd(vec1, &b, &b);
  pSVECMagRet = PSVECMag(target);
  *((float *)&pSVECMagRet + 1) = pSVECMagRet / PSVECMag(&b);
  *alpha1 = (1.0 - scale) * *((float *)&pSVECMagRet + 1);
  *alpha2 = scale * *((float *)&pSVECMagRet + 1);
}

//======================================================================
// Mtx44MultVec4
// FO: 0x00257B20 | RVA: 0x00258720 | VA: 0x00658720 | address: VERIFIED
// 1.1.0 FO: 0x00257DA0 | RVA: 0x002589A0 | VA: 0x006589A0 | code: same
// called by: nobody found
//======================================================================
void Mtx44MultVec4(Mtx44 m, Vec4 *src, Vec4 *dst)
{
  Vec4 v3;

  v3.x = (*m)[1] * src->y + (*m)[0] * src->x + (*m)[2] * src->z + (*m)[3] * src->w;
  v3.y = (*m)[4] * src->x + (*m)[5] * src->y + (*m)[6] * src->z + (*m)[7] * src->w;
  v3.z = (*m)[8] * src->x + (*m)[9] * src->y + (*m)[0xA] * src->z + (*m)[0xB] * src->w;
  v3.w = (*m)[0xC] * src->x + (*m)[0xD] * src->y + (*m)[0xE] * src->z + (*m)[0xF] * src->w;
  *dst = v3;
}

//======================================================================
// ease_in_out_float32
// FO: 0x00257C00 | RVA: 0x00258800 | VA: 0x00658800 | address: VERIFIED
// 1.1.0 FO: 0x00257E80 | RVA: 0x00258A80 | VA: 0x00658A80 | code: same
// called by: ease_in_out_vec
//======================================================================
float ease_in_out_float32(float p, Vec *diagram, float t)
{
  double v4;
  double p2;
  double v6;
  double v7;
  double v8;
  double t2;
  double v11;
  float pa;
  float diagrama;

  v4 = diagram->z + diagram->y - diagram->x;
  p2 = p;
  pa = (p2 + p2) / v4;
  v6 = p2;
  v7 = p2 / v4;
  v8 = v6;
  diagrama = v7;
  t2 = t;
  if ( diagram->x <= (double)t )
  {
    if ( diagram->y < t2 )
    {
      if ( diagram->z < t2 )
      {
        return v8;
      }
      else
      {
        v11 = t2 - diagram->y;
        return v11 * pa
             + diagram->x * diagrama
             + (diagram->y - diagram->x) * pa
             - v11 * v11 * diagrama / (diagram->z - diagram->y);
      }
    }
    else
    {
      return (t2 - diagram->x) * pa + diagram->x * diagrama;
    }
  }
  else
  {
    return t2 * t2 * diagrama / diagram->x;
  }
}

//======================================================================
// ease_in_out_vec
// FO: 0x00257CF0 | RVA: 0x002588F0 | VA: 0x006588F0 | address: VERIFIED
// 1.1.0 FO: 0x00257F70 | RVA: 0x00258B70 | VA: 0x00658B70 | code: same
// called by: nobody found
//======================================================================
Vec *ease_in_out_vec(Vec *p, Vec *diagram, float t)
{
  ans.x = ease_in_out_float32(p->x, diagram, t);
  ans.y = ease_in_out_float32(p->y, diagram, t);
  ans.z = ease_in_out_float32(p->z, diagram, t);
  return &ans;
}

//======================================================================
// ease_in_float32
// FO: 0x00257D70 | RVA: 0x00258970 | VA: 0x00658970 | address: VERIFIED
// 1.1.0 FO: 0x00257FF0 | RVA: 0x00258BF0 | VA: 0x00658BF0 | code: same
// called by: nobody found
//======================================================================
float ease_in_float32(float p, Vec *diagram, float t)
{
  float v5;

  v5 = t / diagram->z;
  return v5 * (v5 * p);
}

//======================================================================
// ease_in_vec
// FO: 0x00257DA0 | RVA: 0x002589A0 | VA: 0x006589A0 | address: VERIFIED
// 1.1.0 FO: 0x00258020 | RVA: 0x00258C20 | VA: 0x00658C20 | code: same
// called by: nobody found
//======================================================================
Vec *ease_in_vec(Vec *p, Vec *diagram, float t)
{
  double v4;
  float diagrama;
  float diagramb;
  float diagramc;

  diagrama = t / diagram->z;
  ans_0.x = p->x * diagrama * diagrama;
  diagramb = t / diagram->z;
  ans_0.y = p->y * diagramb * diagramb;
  v4 = t / diagram->z;
  diagramc = v4;
  ans_0.z = p->z * diagramc * diagramc;
  return &ans_0;
}

//======================================================================
// ScaleMatrixPost
// FO: 0x00257E20 | RVA: 0x00258A20 | VA: 0x00658A20 | address: VERIFIED
// 1.1.0 FO: 0x002580A0 | RVA: 0x00258CA0 | VA: 0x00658CA0 | code: same
// called by: nobody found
//======================================================================
void ScaleMatrixPost(Mtx m, Vec *vec)
{
  PSMTXScaleApply(m, m, vec->x, vec->y, vec->z);
}

//======================================================================
// ScaleMatrix
// FO: 0x00257E60 | RVA: 0x00258A60 | VA: 0x00658A60 | address: VERIFIED
// 1.1.0 FO: 0x002580E0 | RVA: 0x00258CE0 | VA: 0x00658CE0 | code: same
// called by: CameraScope::move, Em33ClothMove2, EmCatchMotionMove, EmCatchMotionMove2, EmHitUpdate, EmHitUpdate_mb, EmHitUpdate_mb_0, MotionMove (+152 more)
//======================================================================
void ScaleMatrix(Mtx m, Vec *vec)
{
  (*m)[0] = (*m)[0] * vec->x;
  (*m)[1] = (*m)[1] * vec->y;
  (*m)[2] = (*m)[2] * vec->z;
  (*m)[4] = vec->x * (*m)[4];
  (*m)[5] = (*m)[5] * vec->y;
  (*m)[6] = vec->z * (*m)[6];
  (*m)[8] = (*m)[8] * vec->x;
  (*m)[9] = (*m)[9] * vec->y;
  (*m)[0xA] = (*m)[0xA] * vec->z;
}

//======================================================================
// TransMatrix
// FO: 0x00257ED0 | RVA: 0x00258AD0 | VA: 0x00658AD0 | address: VERIFIED
// 1.1.0 FO: 0x00258150 | RVA: 0x00258D50 | VA: 0x00658D50 | code: same
// called by: At_em_sphere_rect_ck, BoxWorldCalc, CameraQuasiFPS::calcBaseMatrix, CameraScope::move, Cloth::Set, Cloth::SetPosAng, Em33ClothMove2, EmAtkLineHitCk (+374 more)
//======================================================================
void TransMatrix(Mtx m, Vec *vec)
{
  (*m)[3] = vec->x;
  (*m)[7] = vec->y;
  (*m)[0xB] = vec->z;
}

//======================================================================
// RotMatrix
// FO: 0x00257F00 | RVA: 0x00258B00 | VA: 0x00658B00 | address: VERIFIED
// 1.1.0 FO: 0x00258180 | RVA: 0x00258D80 | VA: 0x00658D80 | code: same
// called by: AreaViewCheck, BoxWorldCalc, CameraQuasiFPS::calcBaseMatrix, CameraScope::move, Cloth::Set, Cloth::SetPosAng, Efm04RotMatrix, Efm05RotMatrix (+234 more)
//======================================================================
void RotMatrix(Mtx m, Vec *vec)
{
  double v3;
  double v4;
  double v5;
  float v6;
  float v7;
  float v8;
  float v9;
  float v10;
  float v11;
  float v12;
  float v13;
  float v14;
  float sinRet;
  float sinRet2;
  float sinRet3;
  float cosRet;
  float cosRet2;
  float cosRet3;
  float v21;

  sinRet = sin(vec->x);
  v13 = sinRet;
  sinRet2 = sin(vec->y);
  v6 = sinRet2;
  sinRet3 = sin(vec->z);
  v11 = sinRet3;
  cosRet = cos(vec->x);
  v10 = cosRet;
  cosRet2 = cos(vec->y);
  v7 = cosRet2;
  cosRet3 = cos(vec->z);
  v8 = cosRet3;
  v3 = v11;
  v4 = v13;
  v21 = v11 * v13;
  v12 = v10 * v11;
  v5 = v8;
  v9 = v8 * v13;
  v14 = v5 * v10;
  (*m)[0] = v5 * v7;
  (*m)[1] = v9 * v6 - v12;
  (*m)[2] = v14 * v6 + v21;
  (*m)[3] = 0.0;
  (*m)[4] = v3 * v7;
  (*m)[5] = v21 * v6 + v14;
  (*m)[6] = v12 * v6 - v9;
  (*m)[7] = 0.0;
  (*m)[8] = -v6;
  (*m)[9] = v4 * v7;
  (*m)[0xA] = v7 * v10;
  (*m)[0xB] = 0.0;
}

//======================================================================
// RotMatrixZXY
// FO: 0x00258060 | RVA: 0x00258C60 | VA: 0x00658C60 | address: VERIFIED
// 1.1.0 FO: 0x002582E0 | RVA: 0x00258EE0 | VA: 0x00658EE0 | code: same
// called by: EspSeqSet, r300_setSearchLightTarget, r335_setSearchLightTarget_mb
//======================================================================
void RotMatrixZXY(Mtx m, Vec *vec)
{
  float v3[3][4];

  PSMTXRotRad(m, 0x79, vec->y);
  PSMTXRotRad(v3, 0x78, vec->x);
  PSMTXConcat(m, v3, m);
  PSMTXRotRad(v3, 0x7A, vec->z);
  PSMTXConcat(m, v3, m);
}

//======================================================================
// RotMatrixYXZ
// FO: 0x00258100 | RVA: 0x00258D00 | VA: 0x00658D00 | address: VERIFIED
// 1.1.0 FO: 0x00258380 | RVA: 0x00258F80 | VA: 0x00658F80 | code: same
// called by: nobody found
//======================================================================
void RotMatrixYXZ(Mtx m, Vec *vec)
{
  float v3[3][4];

  PSMTXRotRad(m, 0x7A, vec->z);
  PSMTXRotRad(v3, 0x78, vec->x);
  PSMTXConcat(m, v3, m);
  PSMTXRotRad(v3, 0x79, vec->y);
  PSMTXConcat(m, v3, m);
}

//======================================================================
// hermite
// FO: 0x002581A0 | RVA: 0x00258DA0 | VA: 0x00658DA0 | address: VERIFIED
// 1.1.0 FO: 0x00258420 | RVA: 0x00259020 | VA: 0x00659020 | code: same
// called by: HermiteInterpolation
//======================================================================
float hermite(float *x, float *v, float t)
{
  double t2;
  double v4;
  double tb2;
  double v6;
  double tc2;
  double te2;
  double v9;
  float v12;
  float v13;
  float tb;
  float tc;
  float td;
  float te;
  float tf;
  float tg;

  t2 = t;
  v13 = t * t;
  v4 = v13;
  tb = v13 * t2;
  tb2 = tb;
  v12 = tb - v4;
  tc = v4 * 3.0;
  v6 = tb2;
  tc2 = tc;
  td = v6 + v6;
  te = tc2 - td;
  te2 = te;
  tf = 1.0 - te;
  v9 = te2 * x[1] + tf * *x;
  tg = t2 + v12 - v4;
  return v9 + tg * *v + v12 * v[1];
}

//======================================================================
// malloc_2dim_array_f32
// FO: 0x00258250 | RVA: 0x00258E50 | VA: 0x00658E50 | address: VERIFIED
// 1.1.0 FO: 0x002584D0 | RVA: 0x002590D0 | VA: 0x006590D0 | code: same
// called by: de_Boor_Cox
//======================================================================
float **malloc_2dim_array_f32(int m, int n)
{
  float **result;
  float **result2;
  int v4;
  float *memAllocRet;
  int i;

  result = (float **)mem_alloc(4 * m, 0, 0, 1, 0xDu);
  result2 = result;
  if ( result )
  {
    v4 = 0;
    if ( m <= 0 )
    {
      return result2;
    }
    else
    {
      while ( 1 )
      {
        memAllocRet = (float *)mem_alloc(4 * n, 0, 0, 1, 0xDu);
        result2[v4] = memAllocRet;
        if ( !memAllocRet )
          break;
        if ( ++v4 >= m )
          return result2;
      }
      for ( i = 0; i < v4; ++i )
        Mem_free(result2[i]);
      return 0;
    }
  }
  return result;
}

//======================================================================
// free_2dim_array_f32
// FO: 0x002582F0 | RVA: 0x00258EF0 | VA: 0x00658EF0 | address: VERIFIED
// 1.1.0 FO: 0x00258570 | RVA: 0x00259170 | VA: 0x00659170 | code: same
// called by: nobody found
//======================================================================
void free_2dim_array_f32(int m, int n, float **A)
{
  int i;

  for ( i = 0; i < m; ++i )
    Mem_free(A[i]);
  Mem_free(A);
}

//======================================================================
// de_Boor_Cox
// FO: 0x00258330 | RVA: 0x00258F30 | VA: 0x00658F30 | address: VERIFIED
// 1.1.0 FO: 0x002585B0 | RVA: 0x002591B0 | VA: 0x006591B0 | code: same
// called by: BSpline, FuncPathCalc, FuncPathParametrize, Parametrize
//======================================================================
bool de_Boor_Cox(int n, float *p, float t, int order, float *B)
{
  int v5;
  float *v7;
  int ii;
  double v9;
  int v10;
  int v11;
  uint32_t v12;
  uint32_t v13;
  float *v14;
  int j;
  int v16;
  int v17;
  uint32_t v18;
  float *v19;
  float *v20;
  double v21;
  float *v22;
  uint32_t v23;
  double v24;
  int v25;
  uint32_t v26;
  int v27;
  double v28;
  double v29;
  float **v30;
  uint32_t v31;
  float *v32;
  float *v33;
  int v34;
  int k;
  float **pAddr2;
  float *v37;
  int v38;
  double v39;
  double v40;
  double v41;
  float *v42;
  double v43;
  int n2;
  float *B2;
  int v46;
  float **v47;
  uint32_t v48;
  int ordera2;
  float *v50;
  int v51;
  double v52;
  float *v53;
  double v54;
  float *v55;
  float *v56;
  int v57;
  int v58;
  int m;
  int v60;
  float *pAddr3;
  char *v62;
  int v63;
  int v64;
  float *v65;
  float *v66;
  int n3;
  float **pAddr;
  int v69;
  int i;
  int v71;
  uint32_t v72;
  int v73;
  int v74;
  int ordera;

  v5 = order + 1;
  v60 = n + order + 1;
  ordera = order + 1;
  v69 = v60;
  pAddr = malloc_2dim_array_f32(v60, ordera);
  if ( !pAddr )
    return 0;
  v7 = (float *)mem_alloc(4 * v69, 0, 0, 1, 0xDu);
  pAddr3 = v7;
  if ( v7 )
  {
    v9 = 0.0;
    for ( i = 0; i < v69; ++i )
    {
      v10 = 0;
      if ( v5 >= 4 )
      {
        v11 = (int)(pAddr[i] + 2);
        v12 = ((uint32_t)(v5 - 4) >> 2) + 1;
        v10 = 4 * v12;
        do
        {
          *(float *)(v11 - 8) = 0.0;
          v11 += 0x10;
          --v12;
          *(float *)(v11 - 0x14) = 0.0;
          *(float *)(v11 - 0x10) = 0.0;
          *(float *)(v11 - 0xC) = 0.0;
        }
        while ( v12 );
      }
      if ( v10 < v5 )
      {
        memset(&pAddr[i][v10], 0, 4 * (ordera - v10));
        v5 = ordera;
      }
    }
    if ( p )
    {
      v71 = 0;
      if ( v5 >= 4 )
      {
        v13 = ((uint32_t)(v5 - 4) >> 2) + 1;
        v14 = v7 + 2;
        v71 = 4 * v13;
        do
        {
          v14 += 4;
          --v13;
          v14[-6] = *p;
          v14[-5] = *p;
          v14[-4] = *p;
          v14[-3] = *p;
        }
        while ( v13 );
        v5 = ordera;
      }
      for ( j = v71; j < v5; v7[j - 1] = *p )
        ++j;
      v16 = v5;
      v72 = v5;
      if ( v5 < n )
      {
        if ( n - ordera >= 4 )
        {
          v65 = &p[ordera + 3];
          v17 = (int)&v7[ordera + 1];
          v62 = (char *)((char *)p - (char *)v7);
          v18 = ((uint32_t)(n - ordera - 4) >> 2) + 1;
          v72 = ordera + 4 * v18;
          v19 = v65;
          v20 = p + 2;
          do
          {
            v17 += 0x10;
            v21 = v20[-2] + v19[-3];
            v20 += 4;
            *(float *)(v17 - 0x14) = v21 * 0.5;
            --v18;
            v65 += 4;
            v19 = v65;
            *(float *)(v17 - 0x10) = (*(float *)&v62[v17 - 0x10] + v20[-5]) * 0.5;
            *(float *)(v17 - 0xC) = (v65[-5] + v20[-4]) * 0.5;
            *(float *)(v17 - 8) = (v20[-3] + v65[-4]) * 0.5;
          }
          while ( v18 );
          v7 = pAddr3;
          v16 = v72;
        }
        if ( v16 < n )
        {
          v22 = &v7[v16];
          v66 = &p[v16 - ordera];
          v23 = n - v72;
          do
          {
            v24 = *(float *)((char *)v22++ + (char *)p - (char *)v7) + *v66;
            --v23;
            ++v66;
            v22[-1] = v24 * 0.5;
          }
          while ( v23 );
        }
      }
      v25 = n;
      if ( n < v69 )
      {
        if ( v69 - n >= 4 )
        {
          v26 = ((uint32_t)(v69 - n - 4) >> 2) + 1;
          v27 = (int)&v7[n + 2];
          v25 = n + 4 * v26;
          do
          {
            v27 += 0x10;
            --v26;
            *(float *)(v27 - 0x18) = p[n - 1];
            *(float *)(v27 - 0x14) = p[n - 1];
            *(float *)(v27 - 0x10) = p[n - 1];
            *(float *)(v27 - 0xC) = p[n - 1];
          }
          while ( v26 );
        }
        for ( ; v25 < v69; v7[v25 - 1] = p[n - 1] )
          ++v25;
      }
    }
    else
    {
      if ( v5 > 0 )
      {
        memset(v7, 0, 4 * ordera);
        v5 = ordera;
      }
      if ( v5 < n )
      {
        v63 = 0;
        do
        {
          v28 = (double)v63++;
          v7[v5++] = v28 + (double)ordera * 0.5;
        }
        while ( v5 < n );
      }
      if ( n < v69 )
      {
        *(float *)&v64 = (float)(n - 1);
        memset32(&v7[n], v64, v69 - n);
      }
    }
    v29 = t;
    v73 = 0;
    if ( n >= 4 )
    {
      v30 = pAddr + 3;
      v31 = ((uint32_t)(n - 4) >> 2) + 1;
      v32 = v7 + 1;
      v73 = 4 * v31;
      do
      {
        if ( v32[-1] <= v29 && *v32 > v29 )
          *v30[-3] = 1.0;
        if ( *v32 <= v29 && v32[1] > v29 )
          **(float **)((char *)v32 + (char *)pAddr - (char *)v7) = 1.0;
        if ( v32[1] <= v29 && v32[2] > v29 )
          *v30[-1] = 1.0;
        if ( v32[2] <= v29 && v32[3] > v29 )
          **v30 = 1.0;
        v32 += 4;
        v30 += 4;
        --v31;
      }
      while ( v31 );
    }
    if ( v73 < n )
    {
      v33 = &v7[v73];
      v34 = n - v73;
      do
      {
        if ( *v33 <= v29 && v33[1] > v29 )
          **(float **)((char *)v33 + (char *)pAddr - (char *)v7) = 1.0;
        ++v33;
        --v34;
      }
      while ( v34 );
    }
    if ( v7[v69 - 2] <= v29 && v7[v69 - 1] + 0.000009999999747378752 >= v29 )
      *pAddr[n - 1] = 1.0;
    for ( k = 1; k < ordera; ++k )
    {
      if ( n > 0 )
      {
        pAddr2 = pAddr;
        v37 = &pAddr3[k + 1];
        v38 = (char *)pAddr3 - (char *)pAddr;
        n3 = n;
        do
        {
          v39 = v29;
          v40 = v9;
          v41 = v39;
          (*pAddr2)[k] = v40;
          v42 = (float *)((char *)pAddr2 + v38 + 4);
          if ( *v37 != *v42 )
            (*pAddr2)[k] = *(float *)(*(uint32_t *)((char *)v42 + (char *)pAddr - (char *)pAddr3) + 4 * k - 4)
                      * (*v37 - v41)
                      / (*v37 - *v42)
                      + (*pAddr2)[k];
          if ( v37[-1] != *(float *)((char *)pAddr2 + v38) )
            (*pAddr2)[k] = (v41 - *(float *)((char *)pAddr2 + v38))
                      * (*pAddr2)[k - 1]
                      / (v37[-1] - *(float *)((char *)pAddr2 + v38))
                      + (*pAddr2)[k];
          ++v37;
          v43 = v40;
          v29 = v41;
          v9 = v43;
          ++pAddr2;
          --n3;
        }
        while ( n3 );
      }
    }
    n2 = n;
    B2 = B;
    v46 = 0;
    if ( n < 4 )
    {
      ordera2 = ordera;
    }
    else
    {
      v47 = pAddr + 3;
      v48 = ((uint32_t)(n - 4) >> 2) + 1;
      v74 = 4 * v48;
      ordera2 = ordera;
      v50 = B + 1;
      do
      {
        v51 = *(uint32_t *)((char *)v50 + (char *)pAddr - (char *)B);
        v50[-1] = v47[-3][ordera - 1];
        v50 += 4;
        v52 = *(float *)(v51 + 4 * ordera - 4);
        v53 = v47[-1];
        v50[-4] = v52;
        v47 += 4;
        --v48;
        v54 = v53[ordera - 1];
        v55 = v47[-4];
        v50[-3] = v54;
        v50[-2] = v55[ordera - 1];
      }
      while ( v48 );
      v46 = v74;
      n2 = n;
      B2 = B;
    }
    if ( v46 < n2 )
    {
      v56 = &B2[v46];
      v57 = n2 - v46;
      do
      {
        v58 = *(uint32_t *)((char *)v56++ + (char *)pAddr - (char *)B2);
        --v57;
        v56[-1] = *(float *)(v58 + 4 * ordera2 - 4);
      }
      while ( v57 );
    }
    Mem_free(pAddr3);
    for ( m = 0; m < v69; ++m )
      Mem_free(pAddr[m]);
    Mem_free(pAddr);
    return 1;
  }
  else
  {
    for ( ii = 0; ii < v69; ++ii )
      Mem_free(pAddr[ii]);
    Mem_free(pAddr);
    return 0;
  }
}

//======================================================================
// MtxLUDecomposition
// FO: 0x00258A00 | RVA: 0x00259600 | VA: 0x00659600 | address: VERIFIED
// 1.1.0 FO: 0x00258C80 | RVA: 0x00259880 | VA: 0x00659880 | code: changed
// 1.0.6 code: src_106/game/math_sub.cpp
// called by: MtxInverse
//======================================================================
float MtxLUDecomposition(Mtx A, int *ip)
{
  int *ip2;
  double v3;
  double v4;
  int v5;
  int *ip3;
  double v7;
  double v8;
  double v9;
  double v10;
  int v11;
  uint32_t *v12;
  double v13;
  double v14;
  double v15;
  double v16;
  double v17;
  double v18;
  int v19;
  uint32_t *v20;
  int v21;
  int v22;
  double v23;
  int v24;
  int v25;
  bool flag;
  int v27;
  int v28;
  int v31;
  int v32;
  int v33;
  uint32_t v34;
  float v35;
  int v36;
  float v37;
  int v38;
  float v39;
  float v40;
  float v41;
  float v42;
  float v43;
  float v44;

  v35 = 1.0;
  ip2 = ip;
  v3 = -1.0;
  v4 = 0.0;
  v5 = 0;
  v36 = 0;
  *ip = 0;
  ip[1] = 1;
  ip[2] = 2;
  v33 = 0;
  ip3 = ip;
  v34 = 0xFFFFFFFF;
  while ( 1 )
  {
    v8 = v4;
    v9 = v3;
    v10 = v8;
    v11 = v5;
    v37 = v9;
    if ( v5 < 3 )
    {
      if ( (int)(v34 + 4) >= 4 )
      {
        v12 = ip3 + 2;
        do
        {
          v13 = (*A)[4 * v12[-2] + v5];
          if ( v13 < 0.0 )
            v13 = -v13;
          v39 = v13;
          if ( v37 < (double)v39 )
          {
            v37 = v13;
            v36 = v11;
          }
          v14 = (*A)[4 * v12[-1] + v5];
          if ( v14 < 0.0 )
            v14 = -v14;
          v40 = v14;
          if ( v37 < (double)v40 )
          {
            v37 = v14;
            v36 = v11 + 1;
          }
          v15 = (*A)[4 * *v12 + v5];
          if ( v15 < 0.0 )
            v15 = -v15;
          v41 = v15;
          if ( v37 < (double)v41 )
          {
            v37 = v15;
            v36 = v11 + 2;
          }
          v16 = (*A)[4 * v12[1] + v5];
          if ( v16 < 0.0 )
            v16 = -v16;
          v42 = v16;
          if ( v37 < (double)v42 )
          {
            v37 = v16;
            v36 = v11 + 3;
          }
          v12 += 4;
          v11 += 4;
        }
        while ( v11 < 0 );
        ip2 = ip;
      }
      for ( ; v11 < 3; ++v11 )
      {
        v17 = (*A)[4 * ip2[v11] + v5];
        if ( v17 < 0.0 )
          v17 = -v17;
        v43 = v17;
        if ( v37 < (double)v43 )
        {
          v37 = v17;
          v36 = v11;
        }
      }
    }
    if ( v36 != v5 )
    {
      v31 = ip2[v36];
      ip2[v36] = *ip3;
      v35 = v35 * -1.0;
      *ip3 = v31;
    }
    v18 = (*A)[4 * *ip3 + v5];
    v35 = v18 * v35;
    if ( v10 == v18 )
      break;
    v19 = v5 + 1;
    v32 = v5 + 1;
    if ( v5 + 1 < 3 )
    {
      v20 = ip3 + 1;
      v38 = 3 - v19;
      do
      {
        v21 = v5 + 4 * *v20;
        v44 = (*A)[v21] / v18;
        (*A)[v21] = v44;
        v22 = v32;
        v23 = v44;
        if ( (int)(v34 + 3) >= 4 )
        {
          do
          {
            (*A)[4 * *v20 + v22] = (*A)[4 * *v20 + v22] - (*A)[4 * *ip3 + v22] * v23;
            (*A)[4 * *v20 + 1 + v22] = (*A)[4 * *v20 + 1 + v22] - (*A)[4 * *ip3 + 1 + v22] * v23;
            (*A)[4 * *v20 + 2 + v22] = (*A)[4 * *v20 + 2 + v22] - (*A)[4 * *ip3 + 2 + v22] * v23;
            v24 = v22 + 4 * *v20;
            v25 = v22 + 4 * *ip3;
            flag = v22 + 4 < 0;
            v22 += 4;
            (*A)[v24 + 3] = (*A)[v24 + 3] - (*A)[v25 + 3] * v23;
          }
          while ( flag );
          v5 = v33;
        }
        if ( v22 < 3 )
        {
          do
          {
            v27 = v22 + 4 * *v20;
            v28 = v22 + 4 * *ip3;
            ++v22;
            (*A)[v27] = (*A)[v27] - (*A)[v28] * v23;
          }
          while ( v22 < 3 );
          v5 = v33;
        }
        ++v20;
        --v38;
      }
      while ( v38 );
      ip2 = ip;
      v19 = v32;
    }
    v5 = v19;
    v33 = v19;
    ++ip3;
    if ( (int)--v34 <= (int)0xFFFFFFFC )
      return v35;
    v7 = v9;
    v4 = v10;
    v3 = v7;
  }
  return 0.0;
}

//======================================================================
// MtxInverse
// FO: 0x00258DF0 | RVA: 0x002599F0 | VA: 0x006599F0 | address: VERIFIED
// 1.1.0 FO: 0x00259050 | RVA: 0x00259C50 | VA: 0x00659C50 | code: same
// called by: nobody found
//======================================================================
float MtxInverse(Mtx m_src, Mtx m_inv)
{
  double v2;
  float *v3;
  int v4;
  int v5;
  float *v6;
  float *v7;
  int v8;
  float *v9;
  int v10;
  int v11;
  int v12;
  float *v13;
  uint32_t v14;
  float *v15;
  double v16;
  float *v17;
  float *v18;
  int v19;
  double v20;
  int v22;
  float *v23;
  int v24;
  float mtxLUDecompositionRet;
  float *v26;
  int *v27;
  float *v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float A[3][4];
  int ip[2];
  char v36;

  qmemcpy(A, m_src, sizeof(A));
  mtxLUDecompositionRet = MtxLUDecomposition(A, ip);
  v2 = mtxLUDecompositionRet;
  if ( 0.0 != mtxLUDecompositionRet )
  {
    v3 = &(*m_inv)[8];
    v24 = 0;
    v23 = &(*m_inv)[8];
    do
    {
      v4 = 0;
      v26 = v3 + 0xFFFFFFF8;
      do
      {
        v5 = ip[v4];
        v29 = (float)(v5 == v24);
        if ( v4 > 0 )
        {
          v6 = &(*m_inv)[v24];
          v7 = A[v5];
          v8 = v4;
          do
          {
            v6 += 4;
            ++v7;
            --v8;
            v29 = v29 - v6[-4] * v7[-1];
          }
          while ( v8 );
        }
        *v26 = v29;
        ++v4;
        v26 += 4;
      }
      while ( v4 < 3 );
      v9 = v23;
      v10 = 3;
      v27 = (int *)&v36;
      v22 = 0;
      v28 = v23;
      do
      {
        v11 = *v27;
        v30 = *v9;
        v12 = v10;
        if ( v10 < 3 )
        {
          if ( v22 >= 4 )
          {
            v13 = v9 + 0xC;
            v14 = ((0xFFFFFFFF - v10) >> 2) + 1;
            v15 = &A[v11][v10 + 1];
            v12 = v10 + 4 * v14;
            do
            {
              v13 += 0x10;
              v16 = v15[-1];
              v15 += 4;
              --v14;
              v31 = v30 - v16 * v13[-24];
              v32 = v31 - v13[-20] * v15[-4];
              v33 = v32 - v15[-3] * v13[-16];
              v30 = v33 - v15[-2] * v13[-12];
            }
            while ( v14 );
            v9 = v28;
          }
          if ( v12 < 3 )
          {
            v17 = &(*m_inv)[4 * v12 + v24];
            v18 = &A[v11][v12];
            v19 = 3 - v12;
            do
            {
              v17 += 4;
              ++v18;
              --v19;
              v30 = v30 - v17[-4] * v18[-1];
            }
            while ( v19 );
            v9 = v28;
          }
        }
        v20 = v30 / A[v11 - 1][v10 + 3];
        ++v22;
        --v10;
        v27 += 0xFFFFFFFF;
        v9 += 0xFFFFFFFC;
        v28 = v9;
        v9[4] = v20;
      }
      while ( v10 - 1 >= 0 );
      v3 = v23 + 1;
      ++v24;
      ++v23;
    }
    while ( v24 < 3 );
  }
  return v2;
}
// 259CCC: conditional instruction was optimized away because edi.4<3

//======================================================================
// MtxNNLUDecomposition
// FO: 0x002590C0 | RVA: 0x00259CC0 | VA: 0x00659CC0 | address: VERIFIED
// 1.1.0 FO: 0x00259320 | RVA: 0x00259F20 | VA: 0x00659F20 | code: changed
// 1.0.6 code: src_106/game/math_sub.cpp
// called by: MtxNNInverse
//======================================================================
float MtxNNLUDecomposition(int n, float *A, int *ip)
{
  int v4;
  int v5;
  double v6;
  int *ip2;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  int v13;
  double v14;
  double v15;
  double v16;
  double v17;
  double v18;
  double v19;
  int v20;
  uint32_t *v21;
  float *v22;
  int v23;
  double ng2;
  int v25;
  int v26;
  int v29;
  uint32_t v30;
  float v31;
  int i;
  uint32_t *v33;
  int v34;
  float v35;
  int v36;
  float na;
  float nb;
  float nc;
  float nd;
  float ne;
  int nf;
  float ng;
  float *nh;
  float *ni;
  float *nj;
  float *nk;
  float *nl;

  v4 = 0;
  v5 = 0;
  for ( i = 0; v5 < n; ++v5 )
    ip[v5] = v5;
  v29 = 0;
  v31 = 1.0;
  if ( n <= 0 )
  {
    return v31;
  }
  else
  {
    v6 = -1.0;
    ip2 = ip;
    v8 = 0.0;
    v30 = 0xFFFFFFFF;
    while ( 1 )
    {
      v10 = v8;
      v11 = v6;
      v12 = v10;
      v13 = v4;
      v35 = v11;
      if ( v4 < n )
      {
        if ( (int)(n + v30 + 1) >= 4 )
        {
          v33 = ip2 + 2;
          do
          {
            v14 = A[v4 + n * v33[-2]];
            if ( v14 < 0.0 )
              v14 = -v14;
            na = v14;
            if ( v35 < (double)na )
            {
              v35 = v14;
              i = v13;
            }
            v15 = A[v4 + n * v33[-1]];
            if ( v15 < 0.0 )
              v15 = -v15;
            nb = v15;
            if ( v35 < (double)nb )
            {
              v35 = v15;
              i = v13 + 1;
            }
            v16 = A[v4 + n * *v33];
            if ( v16 < 0.0 )
              v16 = -v16;
            nc = v16;
            if ( v35 < (double)nc )
            {
              v35 = v16;
              i = v13 + 2;
            }
            v17 = A[v4 + n * v33[1]];
            if ( v17 < 0.0 )
              v17 = -v17;
            nd = v17;
            if ( v35 < (double)nd )
            {
              v35 = v17;
              i = v13 + 3;
            }
            v33 += 4;
            v13 += 4;
          }
          while ( v13 < n - 3 );
        }
        for ( ; v13 < n; ++v13 )
        {
          v18 = A[v4 + n * ip[v13]];
          if ( v18 < 0.0 )
            v18 = -v18;
          ne = v18;
          if ( v35 < (double)ne )
          {
            v35 = v18;
            i = v13;
          }
        }
      }
      if ( i != v4 )
      {
        nf = ip[i];
        ip[i] = *ip2;
        v31 = v31 * -1.0;
        v4 = v29;
        *ip2 = nf;
      }
      v19 = A[v4 + n * *ip2];
      v31 = v19 * v31;
      if ( v12 == v19 )
        break;
      v20 = v4 + 1;
      v36 = v4 + 1;
      if ( v4 + 1 < n )
      {
        v21 = ip2 + 1;
        v34 = n - v20;
        do
        {
          v22 = &A[v29 + n * *v21];
          ng = *v22 / v19;
          *v22 = ng;
          v23 = v36;
          ng2 = ng;
          if ( (int)(n + v30) >= 4 )
          {
            do
            {
              nh = &A[v23 + n * *v21];
              *nh = *nh - A[v23 + n * *ip2] * ng2;
              ni = &A[v23 + 1 + n * *v21];
              *ni = *ni - A[v23 + 1 + n * *ip2] * ng2;
              nj = &A[v23 + 2 + n * *v21];
              *nj = *nj - A[v23 + 2 + n * *ip2] * ng2;
              nk = &A[v23 + 3 + n * *v21];
              v25 = v23 + n * *ip2;
              v23 += 4;
              *nk = *nk - A[v25 + 3] * ng2;
            }
            while ( v23 < n - 3 );
          }
          for ( ; v23 < n; *nl = *nl - A[v26] * ng2 )
          {
            nl = &A[v23 + n * *v21];
            v26 = v23 + n * *ip2;
            ++v23;
          }
          ++v21;
          --v34;
        }
        while ( v34 );
        v20 = v36;
      }
      --v30;
      v4 = v20;
      ++ip2;
      v29 = v20;
      if ( v20 >= n )
        return v31;
      v9 = v11;
      v8 = v12;
      v6 = v9;
    }
    return 0.0;
  }
}

//======================================================================
// MtxNNInverse
// FO: 0x002594F0 | RVA: 0x0025A0F0 | VA: 0x0065A0F0 | address: VERIFIED
// 1.1.0 FO: 0x00259760 | RVA: 0x0025A360 | VA: 0x0065A360 | code: same
// called by: FuncPathParametrize, Parametrize
//======================================================================
float MtxNNInverse(int n, float *m_src, float *m_inv)
{
  int *v4;
  float *memAllocRet;
  int v7;
  int v8;
  int v9;
  int v10;
  float *v11;
  int v12;
  uint32_t v13;
  float *v14;
  double v15;
  float *v16;
  double v17;
  float *v18;
  double v19;
  float *v20;
  float *v21;
  float *v22;
  int v23;
  double v24;
  int v25;
  int n2;
  uint32_t v27;
  float *v28;
  double v29;
  int v30;
  int v31;
  int v32;
  uint32_t v33;
  float *v34;
  double v35;
  float *v36;
  double v37;
  float *v38;
  double v39;
  float *v40;
  float *v41;
  double v42;
  bool flag;
  double v44;
  float mtxNNLUDecompositionRet;
  int v47;
  float *v48;
  float *v49;
  float *v50;
  float *v51;
  float *v52;
  float *v53;
  float *v54;
  float *v55;
  float *v56;
  float *v57;
  float *v58;
  int v59;
  float *v60;
  float *v61;
  float *v62;
  float *v63;
  float *v64;
  int v65;
  int *v66;
  float *inv;
  int v68;
  int v69;
  int v70;
  int v71;
  float *pAddr;
  int v73;
  float na;
  float nc;
  float nd;
  float ne;
  int nb;
  float nf;
  float ng;
  float nh;

  v4 = (int *)mem_alloc(4 * n, 0, 0, 1, 0xDu);
  v66 = v4;
  if ( v4 )
  {
    memAllocRet = (float *)mem_alloc(4 * n * n, 0, 0, 1, 0xDu);
    pAddr = memAllocRet;
    if ( memAllocRet )
    {
      memcpy(memAllocRet, m_src, 4 * n * n);
      mtxNNLUDecompositionRet = MtxNNLUDecomposition(n, pAddr, v4);
      if ( 0.0 != mtxNNLUDecompositionRet )
      {
        v7 = 0;
        v73 = 0;
        if ( n > 0 )
        {
          inv = m_inv;
          v48 = &m_inv[n];
          do
          {
            v8 = 0;
            v68 = 0;
            v54 = inv;
            while ( 1 )
            {
              v9 = v4[v8];
              v10 = 0;
              na = (float)(v9 == v7);
              if ( v8 >= 4 )
              {
                v11 = &pAddr[n * v9];
                v64 = inv;
                v57 = &m_inv[2 * n + n + v7];
                v60 = &m_inv[2 * n + v73];
                v62 = v48;
                v12 = 0x10 * n;
                v13 = ((uint32_t)(v68 - 4) >> 2) + 1;
                v70 = 4 * v13;
                do
                {
                  v14 = v64;
                  v64 = (float *)((char *)v64 + v12);
                  v15 = *v11 * *v14;
                  v16 = v62;
                  v62 = (float *)((char *)v62 + v12);
                  v11 += 4;
                  nc = na - v15;
                  v17 = v11[-3] * *v16;
                  v18 = v60;
                  v60 = (float *)((char *)v60 + v12);
                  nd = nc - v17;
                  v19 = v11[-2] * *v18;
                  v20 = v57;
                  v57 = (float *)((char *)v57 + v12);
                  --v13;
                  ne = nd - v19;
                  na = ne - v11[-1] * *v20;
                }
                while ( v13 );
                v10 = v70;
                v8 = v68;
                v7 = v73;
              }
              if ( v10 < v8 )
              {
                v21 = &pAddr[v10 + n * v9];
                v22 = &m_inv[v7 + n * v10];
                v23 = v8 - v10;
                do
                {
                  ++v21;
                  v24 = *v22 * v21[-1];
                  v22 += n;
                  --v23;
                  na = na - v24;
                }
                while ( v23 );
                v7 = v73;
              }
              *v54 = na;
              ++v8;
              v54 += n;
              v68 = v8;
              if ( v8 >= n )
                break;
              v4 = v66;
            }
            v25 = n - 1;
            v69 = n - 1;
            if ( n - 1 >= 0 )
            {
              v65 = 0;
              v49 = &m_inv[v7 + n * v25];
              n2 = n;
              v53 = &m_inv[v73 + n * n];
              v50 = &m_inv[v73 + n * (v25 + 2)];
              v51 = &m_inv[v73 + n * (v25 + 3)];
              v27 = 0xFFFFFFFC * n;
              v52 = &m_inv[v73 + n * (v25 + 4)];
              v28 = v49;
              do
              {
                v29 = *v28;
                v30 = v66[v25];
                *(float *)&nb = v29;
                v47 = v30;
                v71 = n2;
                if ( n2 < n )
                {
                  if ( v65 >= 4 )
                  {
                    v31 = (int)&pAddr[n2 + 2 + n * v30];
                    v55 = v53;
                    v63 = v52;
                    v61 = v51;
                    v58 = v50;
                    v32 = 0x10 * n;
                    v33 = ((uint32_t)(n - n2 - 4) >> 2) + 1;
                    v71 = n2 + 4 * v33;
                    do
                    {
                      v34 = v55;
                      v55 = (float *)((char *)v55 + v32);
                      v35 = *(float *)(v31 - 8) * *v34;
                      v36 = v58;
                      v58 = (float *)((char *)v58 + v32);
                      v31 += 0x10;
                      nf = *(float *)&nb - v35;
                      v37 = *(float *)(v31 - 0x14) * *v36;
                      v38 = v61;
                      v61 = (float *)((char *)v61 + v32);
                      ng = nf - v37;
                      v39 = *v38;
                      v40 = v63;
                      v63 = (float *)((char *)v63 + v32);
                      --v33;
                      nh = ng - v39 * *(float *)(v31 - 0x10);
                      *(float *)&nb = nh - *(float *)(v31 - 0xC) * *v40;
                    }
                    while ( v33 );
                    v25 = v69;
                    v30 = v47;
                    v27 = 0xFFFFFFFC * n;
                  }
                  if ( v71 < n )
                  {
                    v56 = &pAddr[v71 + n * v30];
                    v41 = &m_inv[v73 + n * v71];
                    v59 = n - v71;
                    do
                    {
                      v42 = *v56++ * *v41;
                      v41 += n;
                      flag = v59-- == 1;
                      *(float *)&nb = *(float *)&nb - v42;
                    }
                    while ( !flag );
                    v30 = v47;
                  }
                }
                ++v65;
                v53 = (float *)((char *)v53 + v27);
                v44 = *(float *)&nb / pAddr[v25 + n * v30];
                v52 = (float *)((char *)v52 + v27);
                v51 = (float *)((char *)v51 + v27);
                v50 = (float *)((char *)v50 + v27);
                --v25;
                --n2;
                v69 = v25;
                *v49 = v44;
                v28 = &v49[v27 / 4];
                v49 = (float *)((char *)v49 + v27);
              }
              while ( v25 >= 0 );
              v7 = v73;
            }
            v4 = v66;
            ++inv;
            ++v48;
            v73 = ++v7;
          }
          while ( v7 < n );
        }
      }
      Mem_free(pAddr);
      Mem_free(v4);
      return mtxNNLUDecompositionRet;
    }
    else
    {
      Mem_free(v4);
      return 0.0;
    }
  }
  else
  {
    return 0.0;
  }
}

//======================================================================
// MtxNNMultVecSR
// FO: 0x002599D0 | RVA: 0x0025A5D0 | VA: 0x0065A5D0 | address: LIKELY
// 1.1.0 FO: 0x00259C40 | RVA: 0x0025A840 | VA: 0x0065A840 | code: changed
// 1.0.6 code: src_106/game/math_sub.cpp
// called by: FuncPathParametrize, Parametrize
//======================================================================
void MtxNNMultVecSR(int m, int n, float *mat, float *v_src, float *v_dst)
{
  int v7;
  float *v8;
  float *v9;
  uint32_t v10;
  double v11;
  float *v12;
  double v13;
  double v14;
  float v15;
  float v16;
  float v17;
  int m2;
  float *mat2;
  int ma;

  if ( m > 0 )
  {
    ma = 0;
    mat2 = mat;
    m2 = m;
    do
    {
      v7 = 0;
      *v_dst = 0.0;
      if ( n >= 4 )
      {
        v8 = mat2;
        v9 = v_src + 2;
        v10 = ((uint32_t)(n - 4) >> 2) + 1;
        v7 = 4 * v10;
        do
        {
          v8 += 4;
          v11 = v9[-2] * v8[-4];
          v9 += 4;
          --v10;
          v15 = v11 + *v_dst;
          *v_dst = v15;
          v16 = v15 + v8[-3] * v9[-5];
          *v_dst = v16;
          v17 = v16 + v8[-2] * v9[-4];
          *v_dst = v17;
          *v_dst = v17 + v8[-1] * v9[-3];
        }
        while ( v10 );
      }
      if ( v7 < n )
      {
        v12 = &mat[v7 + ma];
        do
        {
          v13 = v_src[v7++];
          v14 = v13 * *v12++;
          *v_dst = v14 + *v_dst;
        }
        while ( v7 < n );
      }
      ma += n;
      mat2 += n;
      ++v_dst;
      --m2;
    }
    while ( m2 );
  }
}

//======================================================================
// OrthographicProjection
// FO: 0x00259AE0 | RVA: 0x0025A6E0 | VA: 0x0065A6E0 | address: VERIFIED
// 1.1.0 FO: 0x00259D50 | RVA: 0x0025A950 | VA: 0x0065A950 | code: same
// called by: nobody found
//======================================================================
void OrthographicProjection(Vec *src_pos, Vec *dst_pos, Vec *projection_dir, Vec *plane_pos, Vec *plane_norm)
{
  double pSVECDotProductRet;
  float scale;
  Vec a_b;

  PSVECSubtract(plane_pos, src_pos, &a_b);
  pSVECDotProductRet = PSVECDotProduct(plane_norm, &a_b);
  scale = pSVECDotProductRet / PSVECDotProduct(plane_norm, projection_dir);
  PSVECScale(projection_dir, dst_pos, scale);
  PSVECAdd(src_pos, dst_pos, dst_pos);
}

//======================================================================
// IPOW
// FO: 0x00259B80 | RVA: 0x0025A780 | VA: 0x0065A780 | address: VERIFIED
// 1.1.0 FO: 0x00259DF0 | RVA: 0x0025A9F0 | VA: 0x0065A9F0 | code: same
// called by: nobody found
//======================================================================
float IPOW(float x, int y)
{
  int v3;
  double x2;
  uint32_t v5;
  int v6;
  float v9;
  float ya;
  float yb;
  float yc;
  float yd;
  float ye;
  float yf;
  float yg;

  v3 = 0;
  v9 = 1.0;
  x2 = x;
  if ( y >= 8 )
  {
    v5 = ((uint32_t)(y - 8) >> 3) + 1;
    v3 = 8 * v5;
    do
    {
      --v5;
      ya = v9 * x2;
      yb = ya * x2;
      yc = yb * x2;
      yd = yc * x2;
      ye = yd * x2;
      yf = ye * x2;
      yg = yf * x2;
      v9 = yg * x2;
    }
    while ( v5 );
  }
  if ( v3 < y )
  {
    v6 = y - v3;
    do
    {
      --v6;
      v9 = v9 * x2;
    }
    while ( v6 );
  }
  return v9;
}

//======================================================================
// SQRTF
// FO: 0x00259C30 | RVA: 0x0025A830 | VA: 0x0065A830 | address: VERIFIED
// 1.1.0 FO: 0x00259EA0 | RVA: 0x0025AAA0 | VA: 0x0065AAA0 | code: same
// called by: CalcMovePosDistAdd, CalcMovePosDistAdd2, CalcParabolaVector, EscapeCamMove, EspSetEatEffect, EspTrans, GetDistance3, GetPlWepDir2 (+194 more)
//======================================================================
float SQRTF(float src)
{
  if ( src > 0.0000099999997 )
    return sqrt(src);
  else
    return 0.0;
}

//======================================================================
// SINF
// FO: 0x00259C70 | RVA: 0x0025A870 | VA: 0x0065A870 | address: VERIFIED
// 1.1.0 FO: 0x00259EE0 | RVA: 0x0025AAE0 | VA: 0x0065AAE0 | code: same
// called by: IdScope::move, ItemExamine::move, R300Main, cEsp1a::SetFreeWork, cEsp4d::move, cEsp4e::move, em10BombNeckMove, em10_R1_R222DragonA (+9 more)
//======================================================================
float SINF(float rad)
{
  return sin(rad);
}

//======================================================================
// COSF
// FO: 0x00259C90 | RVA: 0x0025A890 | VA: 0x0065A890 | address: VERIFIED
// 1.1.0 FO: 0x00259F00 | RVA: 0x0025AB00 | VA: 0x0065AB00 | code: same
// called by: CameraScope::move, IdScope::move, ItemExamine::move, R300Main, cEsp1a::SetFreeWork, cEsp4d::move
//======================================================================
float COSF(float rad)
{
  return cos(rad);
}

//======================================================================
// LIMIT_ANGLE
// FO: 0x00259CB0 | RVA: 0x0025A8B0 | VA: 0x0065A8B0 | address: VERIFIED
// 1.1.0 FO: 0x00259F20 | RVA: 0x0025AB20 | VA: 0x0065AB20 | code: same
// called by: CameraScope::move, EmCatchMotionMove, EmCatchMotionMove2, EmCatchPLSet, EmCatchPLSet2, EmCatchSubSet, Espgen01_SetFreeWork, EventMgr::GetZeroPartsWorldPos (+401 more)
// does: Brings an angle into the range -pi to pi.
//======================================================================
float LIMIT_ANGLE(float a1)
{
  double v1;
  double v2;
  double v3;
  double v4;
  double v5;
  double v6;
  double v7;
  double v8;
  double v9;
  float v11;
  float v12;

  v1 = a1;
  if ( a1 <= 3.141592741012573 )
  {
    if ( v1 < -3.141592741012573 )
    {
      v6 = flt_8070C4;
      while ( 1 )
      {
        v7 = v6;
        v8 = v1 + v6;
        v9 = v7;
        v12 = v8;
        if ( v12 >= -3.141592741012573 )
          break;
        v6 = v9;
        v1 = v12;
      }
      return v12;
    }
  }
  else
  {
    v2 = flt_8070C4;
    while ( 1 )
    {
      v3 = v2;
      v4 = v1 - v2;
      v5 = v3;
      v11 = v4;
      if ( v11 <= 3.141592741012573 )
        break;
      v2 = v5;
      v1 = v11;
    }
    return v11;
  }
  return v1;
}

//======================================================================
// Matrix2AxisAngle
// FO: 0x00259D50 | RVA: 0x0025A950 | VA: 0x0065A950 | address: VERIFIED
// 1.1.0 FO: 0x00259FC0 | RVA: 0x0025ABC0 | VA: 0x0065ABC0 | code: same
// called by: Efm04RotMatrix, Efm05RotMatrix, EfmSetObj05, R30f_ride, R318EventLaserEnd, R334_ride_mb, cEmMine::setFall, cEmShield::setFall (+25 more)
//======================================================================
void Matrix2AxisAngle(Mtx R, Vec *ang)
{
  double xPose;
  double v3;
  float v4;
  float atan2fRet;
  float asinRet;
  float atan2fRet2;
  uint64_t inv[7];
  float xPose_8;
  float xPose_24;
  float xPose_40;
  float ab[3][4];

  PSMTXTranspose(R, (float (*)[4])&inv[6]);
  ang->z = 0.0;
  ang->y = 0.0;
  atan2fRet = atan2f(xPose_40, -xPose_24);
  ang->x = atan2fRet;
  xPose = xPose_8;
  if ( xPose_8 <= 1.0 )
  {
    if ( xPose < -1.0 )
      xPose = -1.0;
    v4 = xPose;
    v3 = asinf(v4);
  }
  else
  {
    asinRet = asin(1.0);
    v3 = asinRet;
  }
  ang->y = v3;
  ang->x = atan2fRet * -1.0;
  ang->y = -1.0 * ang->y;
  RotMatrix(ab, ang);
  PSMTXInverse(ab, (float (*)[4])inv);
  PSMTXConcat(R, (const float (*)[4])inv, ab);
  atan2fRet2 = atan2f(ab[0][0], ab[1][0]);
  ang->z = atan2fRet2;
}

//======================================================================
// VecElevation
// FO: 0x00259EA0 | RVA: 0x0025AAA0 | VA: 0x0065AAA0 | address: VERIFIED
// 1.1.0 FO: 0x0025A110 | RVA: 0x0025AD10 | VA: 0x0065AD10 | code: same
// called by: PlSetLockPitch, cObjLauncher::launch, cRoutine::moveWepFire, cRoutine::moveWepSet, cRoutineLeon::moveWepFire, cRoutineLeon::moveWepSet, cSubChar::fallLadderCheck, cSubChar::pantsCheck (+2 more)
//======================================================================
float VecElevation(Vec *vec)
{
  double vecb2;
  float v5;
  float vecb;
  float vecc;

  v5 = vec->z * vec->z + vec->x * vec->x;
  if ( v5 > 0.0000099999997 )
  {
    vecb = sqrt(v5);
    vecb2 = vecb;
  }
  else
  {
    vecb2 = 0.0;
  }
  vecc = vecb2;
  return atan2f(vecc, vec->y);
}

//======================================================================
// low_RotMatrix
// FO: 0x00259F10 | RVA: 0x0025AB10 | VA: 0x0065AB10 | address: VERIFIED
// 1.1.0 FO: 0x0025A180 | RVA: 0x0025AD80 | VA: 0x0065AD80 | code: same
// called by: AddSpeed, Esp18_Trans, EspCommonTrans, EspCommonTransNega, EspCommonTransShimmer, EspSeqSet, R204Init, RotVector (+18 more)
//======================================================================
void low_RotMatrix(Mtx m, Vec *vec)
{
  double v3;
  double v4;
  double v5;
  double v6;
  double v7;
  float v8;
  float v9;
  float cosRet;
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float sinRet;
  float cosRet2;
  float sinRet2;
  float cosRet3;
  float v20;
  float v21;

  v3 = 0.0;
  if ( 0.0 == vec->x )
  {
    v14 = 0.0;
    v12 = 1.0;
  }
  else
  {
    sinRet = sin(vec->x);
    v14 = sinRet;
    cosRet2 = cos(vec->x);
    v12 = cosRet2;
    v3 = 0.0;
  }
  if ( v3 == vec->y )
  {
    v8 = v3;
    v9 = 1.0;
  }
  else
  {
    sinRet2 = sin(vec->y);
    v8 = sinRet2;
    cosRet3 = cos(vec->y);
    v9 = cosRet3;
    v3 = 0.0;
  }
  if ( v3 == vec->z )
  {
    v20 = v3;
    cosRet = 1.0;
  }
  else
  {
    v20 = sin(vec->z);
    cosRet = cos(vec->z);
    v3 = 0.0;
  }
  v4 = v20;
  v5 = v14;
  v21 = v20 * v14;
  v6 = v12;
  v13 = v4 * v12;
  v7 = cosRet;
  v15 = cosRet * v14;
  v11 = cosRet * v6;
  (*m)[0] = v7 * v9;
  (*m)[1] = v15 * v8 - v13;
  (*m)[2] = v11 * v8 + v21;
  (*m)[3] = v3;
  (*m)[4] = v4 * v9;
  (*m)[5] = v21 * v8 + v11;
  (*m)[6] = v13 * v8 - v15;
  (*m)[7] = v3;
  (*m)[8] = -v8;
  (*m)[9] = v5 * v9;
  (*m)[0xA] = v9 * v6;
  (*m)[0xB] = v3;
}

//======================================================================
// ptr_add_25AD04
// FO: 0x0025A0E0 | RVA: 0x0025ACE0 | VA: 0x0065ACE0 | address: VERIFIED
// 1.1.0 FO: 0x0025A350 | RVA: 0x0025AF50 | VA: 0x0065AF50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char *ptr_add_25AD04(char *this)
{
  return this + 4;
}

