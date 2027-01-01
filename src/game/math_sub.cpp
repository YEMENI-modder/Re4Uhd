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
void __cdecl SetOrientationZX(Vec *dir, Vec *up, Mtx m)
{
  double v3; // st7
  Vec a; // [esp+8h] [ebp-28h] BYREF
  Vec axb; // [esp+14h] [ebp-1Ch] BYREF
  Vec b; // [esp+20h] [ebp-10h] BYREF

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
void __cdecl SetOrientationZY(Vec *dir, Vec *up, Mtx m)
{
  double v3; // st7
  Vec b; // [esp+8h] [ebp-28h] BYREF
  Vec axb; // [esp+14h] [ebp-1Ch] BYREF
  Vec a; // [esp+20h] [ebp-10h] BYREF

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
void __cdecl VecRadLimit(float *vec)
{
  double v1; // st7
  int v3; // edx
  double v4; // st4
  double v5; // st4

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
// 8070C4: using guessed type float flt_8070C4;

//======================================================================
// VecAngle
// FO: 0x00257560 | RVA: 0x00258160 | VA: 0x00658160 | address: VERIFIED
// 1.1.0 FO: 0x002577E0 | RVA: 0x002583E0 | VA: 0x006583E0 | code: same
// called by: CameraPushObject::move, InverseKinematics, VIEW::containCircleTrigger, VIEW::containPointTrigger, VecInternalDivisionAngle, collision_fan_circle, collision_point_cone_rev, collision_point_cone_rev_play (+2 more)
//======================================================================
float __cdecl VecAngle(Vec *vec_a, Vec *vec_b)
{
  double v2; // st6
  double v3; // st6
  double v4; // st7
  double v5; // st5
  double v8; // [esp+8h] [ebp-10h]
  double v9; // [esp+10h] [ebp-8h]
  float v10; // [esp+14h] [ebp-4h]
  float v11; // [esp+14h] [ebp-4h]

  v8 = PSVECDotProduct(vec_a, vec_b);
  v9 = PSVECMag(vec_a);
  *((float *)&v9 + 1) = v8 / (PSVECMag(vec_b) * v9);
  v2 = *((float *)&v9 + 1);
  if ( *((float *)&v9 + 1) >= -1.0 )
  {
    if ( v2 > 1.0 )
      v2 = (float)1.0;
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
void __cdecl MtxRotAxisPosRad(Mtx m, Vec *axis, Vec *pos, float rad)
{
  float xT; // [esp+0h] [ebp-124h]
  float yT; // [esp+4h] [ebp-120h]
  float zT; // [esp+8h] [ebp-11Ch]
  Vec b; // [esp+18h] [ebp-10Ch] BYREF
  Vec a_b; // [esp+24h] [ebp-100h] BYREF
  Mtx v9[2]; // [esp+30h] [ebp-F4h] BYREF
  float v10[3][4]; // [esp+90h] [ebp-94h] BYREF
  float v11[3][4]; // [esp+C0h] [ebp-64h] BYREF
  float ma[3][4]; // [esp+F0h] [ebp-34h] BYREF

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
void __cdecl MtxRotMat2Mat(Mtx mat, Mtx mat_src, Mtx mat_dst)
{
  float inv[3][4]; // [esp+8h] [ebp-34h] BYREF

  PSMTXInverse(mat_src, inv);
  PSMTXConcat(mat_dst, inv, mat);
}

//======================================================================
// VecLinearCombination
// FO: 0x002577F0 | RVA: 0x002583F0 | VA: 0x006583F0 | address: VERIFIED
// 1.1.0 FO: 0x00257A70 | RVA: 0x00258670 | VA: 0x00658670 | code: same
// called by: CameraControl::r0_RailBehind, CameraQuasiFPS::calcOffset, ItemExamine::init, MotionMove, MotionMoveCore, VecInterpolateWeighted_2F0E80, mapPositionCheck
//======================================================================
void __cdecl VecLinearCombination(Vec *v0, float c0, Vec *v1, float c1, Vec *vec)
{
  Vec a; // [esp+Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+18h] [ebp-10h] BYREF

  PSVECScale(v0, &a, c0);
  PSVECScale(v1, &b, c1);
  PSVECAdd(&a, &b, vec);
}

//======================================================================
// VecInternalDivisionAngle
// FO: 0x00257870 | RVA: 0x00258470 | VA: 0x00658470 | address: VERIFIED
// 1.1.0 FO: 0x00257AF0 | RVA: 0x002586F0 | VA: 0x006586F0 | code: same
// called by: CameraQuasiFPS::calcBaseMatrix
//======================================================================
void __cdecl VecInternalDivisionAngle(Vec *a, float m, Vec *b, float n, Vec *vec)
{
  double v5; // st7
  float v6; // [esp+10h] [ebp-44h]
  float rad; // [esp+10h] [ebp-44h]
  Vec axb; // [esp+14h] [ebp-40h] BYREF
  float ma[3][4]; // [esp+20h] [ebp-34h] BYREF

  v6 = VecAngle(a, b);
  if ( 0.0 == v6 )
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
  if ( 3.141592741012573 == v6 )
    return;
  PSVECCrossProduct(a, b, &axb);
  rad = m / (n + m) * v6;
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
void __cdecl VecLinearDecomposition(Vec *target, Vec *vec1, Vec *vec2, float *alpha1, float *alpha2)
{
  double v5; // [esp+18h] [ebp-40h]
  double v6; // [esp+18h] [ebp-40h]
  float scale; // [esp+20h] [ebp-38h]
  Vec axb; // [esp+24h] [ebp-34h] BYREF
  Vec v9; // [esp+30h] [ebp-28h] BYREF
  Vec src; // [esp+3Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+48h] [ebp-10h] BYREF

  PSVECCrossProduct(vec1, vec2, &axb);
  PSVECCrossProduct(target, &axb, &v9);
  PSVECSubtract(vec2, vec1, &src);
  PSVECSubtract(target, vec1, &b);
  v5 = PSVECDotProduct(&v9, &b);
  scale = v5 / PSVECDotProduct(&v9, &src);
  PSVECScale(&src, &b, scale);
  PSVECAdd(vec1, &b, &b);
  v6 = PSVECMag(target);
  *((float *)&v6 + 1) = v6 / PSVECMag(&b);
  *alpha1 = (1.0 - scale) * *((float *)&v6 + 1);
  *alpha2 = scale * *((float *)&v6 + 1);
}

//======================================================================
// Mtx44MultVec4
// FO: 0x00257B20 | RVA: 0x00258720 | VA: 0x00658720 | address: VERIFIED
// 1.1.0 FO: 0x00257DA0 | RVA: 0x002589A0 | VA: 0x006589A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Mtx44MultVec4(Mtx44 m, Vec4 *src, Vec4 *dst)
{
  Vec4 v3; // [esp+0h] [ebp-10h]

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
float __cdecl __spoils<eax,ecx> ease_in_out_float32(float p, Vec *diagram, float t)
{
  double v4; // st7
  double v5; // st6
  double v6; // rt0
  double v7; // st6
  double v8; // st7
  double v9; // st6
  double v11; // st4
  float pa; // [esp+8h] [ebp+8h]
  float diagrama; // [esp+Ch] [ebp+Ch]

  v4 = diagram->z + diagram->y - diagram->x;
  v5 = p;
  pa = (v5 + v5) / v4;
  v6 = v5;
  v7 = v5 / v4;
  v8 = v6;
  diagrama = v7;
  v9 = t;
  if ( diagram->x <= (double)t )
  {
    if ( diagram->y < v9 )
    {
      if ( diagram->z < v9 )
      {
        return v8;
      }
      else
      {
        v11 = v9 - diagram->y;
        return v11 * pa
             + diagram->x * diagrama
             + (diagram->y - diagram->x) * pa
             - v11 * v11 * diagrama / (diagram->z - diagram->y);
      }
    }
    else
    {
      return (v9 - diagram->x) * pa + diagram->x * diagrama;
    }
  }
  else
  {
    return v9 * v9 * diagrama / diagram->x;
  }
}

//======================================================================
// ease_in_out_vec
// FO: 0x00257CF0 | RVA: 0x002588F0 | VA: 0x006588F0 | address: VERIFIED
// 1.1.0 FO: 0x00257F70 | RVA: 0x00258B70 | VA: 0x00658B70 | code: same
// called by: nobody found
//======================================================================
Vec *__cdecl ease_in_out_vec(Vec *p, Vec *diagram, float t)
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
float __cdecl ease_in_float32(float p, Vec *diagram, float t)
{
  float v5; // [esp+10h] [ebp+10h]

  v5 = t / diagram->z;
  return v5 * (v5 * p);
}

//======================================================================
// ease_in_vec
// FO: 0x00257DA0 | RVA: 0x002589A0 | VA: 0x006589A0 | address: VERIFIED
// 1.1.0 FO: 0x00258020 | RVA: 0x00258C20 | VA: 0x00658C20 | code: same
// called by: nobody found
//======================================================================
Vec *__cdecl ease_in_vec(Vec *p, Vec *diagram, float t)
{
  double v4; // st7
  float diagrama; // [esp+Ch] [ebp+Ch]
  float diagramb; // [esp+Ch] [ebp+Ch]
  float diagramc; // [esp+Ch] [ebp+Ch]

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
void __cdecl ScaleMatrixPost(Mtx m, Vec *vec)
{
  PSMTXScaleApply(m, m, vec->x, vec->y, vec->z);
}

//======================================================================
// ScaleMatrix
// FO: 0x00257E60 | RVA: 0x00258A60 | VA: 0x00658A60 | address: VERIFIED
// 1.1.0 FO: 0x002580E0 | RVA: 0x00258CE0 | VA: 0x00658CE0 | code: same
// called by: CameraScope::move, Em33ClothMove2, EmCatchMotionMove, EmCatchMotionMove2, EmHitUpdate, EmHitUpdate_mb, EmHitUpdate_mb_0, MotionMove (+152 more)
//======================================================================
void __cdecl ScaleMatrix(Mtx m, Vec *vec)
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
void __cdecl TransMatrix(Mtx m, Vec *vec)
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
void __cdecl RotMatrix(Mtx m, Vec *vec)
{
  double v3; // st7
  double v4; // st6
  double v5; // st4
  float v6; // [esp+4h] [ebp-18h]
  float v7; // [esp+8h] [ebp-14h]
  float v8; // [esp+Ch] [ebp-10h]
  float v9; // [esp+Ch] [ebp-10h]
  float v10; // [esp+10h] [ebp-Ch]
  float v11; // [esp+14h] [ebp-8h]
  float v12; // [esp+14h] [ebp-8h]
  float v13; // [esp+18h] [ebp-4h]
  float v14; // [esp+18h] [ebp-4h]
  float v15; // [esp+28h] [ebp+Ch]
  float v16; // [esp+28h] [ebp+Ch]
  float v17; // [esp+28h] [ebp+Ch]
  float v18; // [esp+28h] [ebp+Ch]
  float v19; // [esp+28h] [ebp+Ch]
  float v20; // [esp+28h] [ebp+Ch]
  float v21; // [esp+28h] [ebp+Ch]

  v15 = sin(vec->x);
  v13 = v15;
  v16 = sin(vec->y);
  v6 = v16;
  v17 = sin(vec->z);
  v11 = v17;
  v18 = cos(vec->x);
  v10 = v18;
  v19 = cos(vec->y);
  v7 = v19;
  v20 = cos(vec->z);
  v8 = v20;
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
void __cdecl RotMatrixZXY(Mtx m, Vec *vec)
{
  float v3[3][4]; // [esp+Ch] [ebp-34h] BYREF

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
void __cdecl RotMatrixYXZ(Mtx m, Vec *vec)
{
  float v3[3][4]; // [esp+Ch] [ebp-34h] BYREF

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
float __cdecl hermite(float *x, float *v, float t)
{
  double v3; // st7
  double v4; // st6
  double v5; // st5
  double v6; // st4
  double v7; // st5
  double v8; // st5
  double v9; // rt2
  float v12; // [esp+0h] [ebp-4h]
  float v13; // [esp+14h] [ebp+10h]
  float tb; // [esp+14h] [ebp+10h]
  float tc; // [esp+14h] [ebp+10h]
  float td; // [esp+14h] [ebp+10h]
  float te; // [esp+14h] [ebp+10h]
  float tf; // [esp+14h] [ebp+10h]
  float tg; // [esp+14h] [ebp+10h]

  v3 = t;
  v13 = t * t;
  v4 = v13;
  tb = v13 * v3;
  v5 = tb;
  v12 = tb - v4;
  tc = v4 * 3.0;
  v6 = v5;
  v7 = tc;
  td = v6 + v6;
  te = v7 - td;
  v8 = te;
  tf = 1.0 - te;
  v9 = v8 * x[1] + tf * *x;
  tg = v3 + v12 - v4;
  return v9 + tg * *v + v12 * v[1];
}

//======================================================================
// malloc_2dim_array_f32
// FO: 0x00258250 | RVA: 0x00258E50 | VA: 0x00658E50 | address: VERIFIED
// 1.1.0 FO: 0x002584D0 | RVA: 0x002590D0 | VA: 0x006590D0 | code: same
// called by: de_Boor_Cox
//======================================================================
float **__cdecl malloc_2dim_array_f32(int m, int n)
{
  float **result; // eax
  float **v3; // ebx
  int v4; // esi
  float *v5; // eax
  int i; // edi

  result = (float **)mem_alloc(4 * m, 0, 0, 1, 0xDu);
  v3 = result;
  if ( result )
  {
    v4 = 0;
    if ( m <= 0 )
    {
      return v3;
    }
    else
    {
      while ( 1 )
      {
        v5 = (float *)mem_alloc(4 * n, 0, 0, 1, 0xDu);
        v3[v4] = v5;
        if ( !v5 )
          break;
        if ( ++v4 >= m )
          return v3;
      }
      for ( i = 0; i < v4; ++i )
        Mem_free(v3[i]);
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
void __cdecl free_2dim_array_f32(int m, int n, float **A)
{
  int i; // esi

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
bool __cdecl de_Boor_Cox(int n, float *p, float t, int order, float *B)
{
  int v5; // edi
  float *v7; // ebx
  int ii; // esi
  double v9; // st7
  int v10; // edx
  int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // edx
  float *v14; // ecx
  int j; // ecx
  int v16; // edx
  int v17; // edx
  unsigned int v18; // ecx
  float *v19; // ebx
  float *v20; // edi
  double v21; // st5
  float *v22; // ecx
  unsigned int v23; // edx
  double v24; // st5
  int v25; // edi
  unsigned int v26; // edx
  int v27; // ecx
  double v28; // st5
  double v29; // st6
  float **v30; // edi
  unsigned int v31; // ecx
  float *v32; // edx
  float *v33; // edx
  int v34; // ecx
  int k; // esi
  float **v36; // ecx
  float *v37; // edx
  int v38; // ebx
  double v39; // rt0
  double v40; // st6
  double v41; // st7
  float *v42; // edi
  double v43; // rt1
  int v44; // esi
  float *v45; // ebx
  int v46; // edi
  float **v47; // ecx
  unsigned int v48; // esi
  int v49; // edx
  float *v50; // eax
  int v51; // ebx
  double v52; // st7
  float *v53; // ebx
  double v54; // st7
  float *v55; // ebx
  float *v56; // eax
  int v57; // esi
  int v58; // edi
  int m; // esi
  int v60; // [esp-8h] [ebp-2Ch]
  float *v61; // [esp+Ch] [ebp-18h]
  char *v62; // [esp+10h] [ebp-14h]
  int v63; // [esp+10h] [ebp-14h]
  int v64; // [esp+10h] [ebp-14h]
  float *v65; // [esp+14h] [ebp-10h]
  float *v66; // [esp+14h] [ebp-10h]
  int v67; // [esp+14h] [ebp-10h]
  float **pAddr; // [esp+18h] [ebp-Ch]
  int v69; // [esp+1Ch] [ebp-8h]
  int i; // [esp+20h] [ebp-4h]
  int v71; // [esp+20h] [ebp-4h]
  unsigned int v72; // [esp+20h] [ebp-4h]
  int v73; // [esp+20h] [ebp-4h]
  int v74; // [esp+20h] [ebp-4h]
  int ordera; // [esp+38h] [ebp+14h]

  v5 = order + 1;
  v60 = n + order + 1;
  ordera = order + 1;
  v69 = v60;
  pAddr = malloc_2dim_array_f32(v60, ordera);
  if ( !pAddr )
    return 0;
  v7 = (float *)mem_alloc(4 * v69, 0, 0, 1, 0xDu);
  v61 = v7;
  if ( v7 )
  {
    v9 = 0.0;
    for ( i = 0; i < v69; ++i )
    {
      v10 = 0;
      if ( v5 >= 4 )
      {
        v11 = (int)(pAddr[i] + 2);
        v12 = ((unsigned int)(v5 - 4) >> 2) + 1;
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
        v13 = ((unsigned int)(v5 - 4) >> 2) + 1;
        v14 = v7 + 2;
        v71 = 4 * v13;
        do
        {
          v14 += 4;
          --v13;
          v14[0xFFFFFFFA] = *p;
          v14[0xFFFFFFFB] = *p;
          v14[0xFFFFFFFC] = *p;
          v14[0xFFFFFFFD] = *p;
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
          v18 = ((unsigned int)(n - ordera - 4) >> 2) + 1;
          v72 = ordera + 4 * v18;
          v19 = v65;
          v20 = p + 2;
          do
          {
            v17 += 0x10;
            v21 = v20[0xFFFFFFFE] + v19[0xFFFFFFFD];
            v20 += 4;
            *(float *)(v17 - 0x14) = v21 * 0.5;
            --v18;
            v65 += 4;
            v19 = v65;
            *(float *)(v17 - 0x10) = (*(float *)&v62[v17 - 0x10] + v20[0xFFFFFFFB]) * 0.5;
            *(float *)(v17 - 0xC) = (v65[0xFFFFFFFB] + v20[0xFFFFFFFC]) * 0.5;
            *(float *)(v17 - 8) = (v20[0xFFFFFFFD] + v65[0xFFFFFFFC]) * 0.5;
          }
          while ( v18 );
          v7 = v61;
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
            v22[0xFFFFFFFF] = v24 * 0.5;
          }
          while ( v23 );
        }
      }
      v25 = n;
      if ( n < v69 )
      {
        if ( v69 - n >= 4 )
        {
          v26 = ((unsigned int)(v69 - n - 4) >> 2) + 1;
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
      v31 = ((unsigned int)(n - 4) >> 2) + 1;
      v32 = v7 + 1;
      v73 = 4 * v31;
      do
      {
        if ( v32[0xFFFFFFFF] <= v29 && *v32 > v29 )
          *v30[0xFFFFFFFD] = 1.0;
        if ( *v32 <= v29 && v32[1] > v29 )
          **(float **)((char *)v32 + (char *)pAddr - (char *)v7) = 1.0;
        if ( v32[1] <= v29 && v32[2] > v29 )
          *v30[0xFFFFFFFF] = 1.0;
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
        v36 = pAddr;
        v37 = &v61[k + 1];
        v38 = (char *)v61 - (char *)pAddr;
        v67 = n;
        do
        {
          v39 = v29;
          v40 = v9;
          v41 = v39;
          (*v36)[k] = v40;
          v42 = (float *)((char *)v36 + v38 + 4);
          if ( *v37 != *v42 )
            (*v36)[k] = *(float *)(*(_DWORD *)((char *)v42 + (char *)pAddr - (char *)v61) + 4 * k - 4)
                      * (*v37 - v41)
                      / (*v37 - *v42)
                      + (*v36)[k];
          if ( v37[0xFFFFFFFF] != *(float *)((char *)v36 + v38) )
            (*v36)[k] = (v41 - *(float *)((char *)v36 + v38))
                      * (*v36)[k - 1]
                      / (v37[0xFFFFFFFF] - *(float *)((char *)v36 + v38))
                      + (*v36)[k];
          ++v37;
          v43 = v40;
          v29 = v41;
          v9 = v43;
          ++v36;
          --v67;
        }
        while ( v67 );
      }
    }
    v44 = n;
    v45 = B;
    v46 = 0;
    if ( n < 4 )
    {
      v49 = ordera;
    }
    else
    {
      v47 = pAddr + 3;
      v48 = ((unsigned int)(n - 4) >> 2) + 1;
      v74 = 4 * v48;
      v49 = ordera;
      v50 = B + 1;
      do
      {
        v51 = *(_DWORD *)((char *)v50 + (char *)pAddr - (char *)B);
        v50[0xFFFFFFFF] = v47[0xFFFFFFFD][ordera - 1];
        v50 += 4;
        v52 = *(float *)(v51 + 4 * ordera - 4);
        v53 = v47[0xFFFFFFFF];
        v50[0xFFFFFFFC] = v52;
        v47 += 4;
        --v48;
        v54 = v53[ordera - 1];
        v55 = v47[0xFFFFFFFC];
        v50[0xFFFFFFFD] = v54;
        v50[0xFFFFFFFE] = v55[ordera - 1];
      }
      while ( v48 );
      v46 = v74;
      v44 = n;
      v45 = B;
    }
    if ( v46 < v44 )
    {
      v56 = &v45[v46];
      v57 = v44 - v46;
      do
      {
        v58 = *(_DWORD *)((char *)v56++ + (char *)pAddr - (char *)v45);
        --v57;
        v56[0xFFFFFFFF] = *(float *)(v58 + 4 * v49 - 4);
      }
      while ( v57 );
    }
    Mem_free(v61);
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
// called by: MtxInverse
//======================================================================
float __cdecl MtxLUDecomposition(Mtx A, int *ip)
{
  int *v2; // ebx
  double v3; // st7
  double v4; // st5
  int v5; // edi
  int *v6; // esi
  double v7; // rt0
  double v8; // rt1
  double v9; // st5
  double v10; // st7
  int v11; // edx
  _DWORD *v12; // ebx
  double v13; // st4
  double v14; // st4
  double v15; // st4
  double v16; // st4
  double v17; // st4
  double v18; // st4
  int v19; // eax
  _DWORD *v20; // edx
  int v21; // eax
  int v22; // eax
  double v23; // st3
  int v24; // edi
  int v25; // ebx
  bool v26; // sf
  int v27; // edi
  int v28; // ebx
  int v31; // [esp+4h] [ebp-1Ch]
  int v32; // [esp+4h] [ebp-1Ch]
  int v33; // [esp+8h] [ebp-18h]
  unsigned int v34; // [esp+Ch] [ebp-14h]
  float v35; // [esp+10h] [ebp-10h]
  int v36; // [esp+14h] [ebp-Ch]
  float v37; // [esp+18h] [ebp-8h]
  int v38; // [esp+18h] [ebp-8h]
  float v39; // [esp+1Ch] [ebp-4h]
  float v40; // [esp+1Ch] [ebp-4h]
  float v41; // [esp+1Ch] [ebp-4h]
  float v42; // [esp+1Ch] [ebp-4h]
  float v43; // [esp+1Ch] [ebp-4h]
  float v44; // [esp+1Ch] [ebp-4h]

  v35 = 1.0;
  v2 = ip;
  v3 = -1.0;
  v4 = 0.0;
  v5 = 0;
  v36 = 0;
  *ip = 0;
  ip[1] = 1;
  ip[2] = 2;
  v33 = 0;
  v6 = ip;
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
        v12 = v6 + 2;
        do
        {
          v13 = (*A)[4 * v12[0xFFFFFFFE] + v5];
          if ( v13 < 0.0 )
            v13 = -v13;
          v39 = v13;
          if ( v37 < (double)v39 )
          {
            v37 = v13;
            v36 = v11;
          }
          v14 = (*A)[4 * v12[0xFFFFFFFF] + v5];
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
        v2 = ip;
      }
      for ( ; v11 < 3; ++v11 )
      {
        v17 = (*A)[4 * v2[v11] + v5];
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
      v31 = v2[v36];
      v2[v36] = *v6;
      v35 = v35 * -1.0;
      *v6 = v31;
    }
    v18 = (*A)[4 * *v6 + v5];
    v35 = v18 * v35;
    if ( v10 == v18 )
      break;
    v19 = v5 + 1;
    v32 = v5 + 1;
    if ( v5 + 1 < 3 )
    {
      v20 = v6 + 1;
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
            (*A)[4 * *v20 + v22] = (*A)[4 * *v20 + v22] - (*A)[4 * *v6 + v22] * v23;
            (*A)[4 * *v20 + 1 + v22] = (*A)[4 * *v20 + 1 + v22] - (*A)[4 * *v6 + 1 + v22] * v23;
            (*A)[4 * *v20 + 2 + v22] = (*A)[4 * *v20 + 2 + v22] - (*A)[4 * *v6 + 2 + v22] * v23;
            v24 = v22 + 4 * *v20;
            v25 = v22 + 4 * *v6;
            v26 = v22 + 4 < 0;
            v22 += 4;
            (*A)[v24 + 3] = (*A)[v24 + 3] - (*A)[v25 + 3] * v23;
          }
          while ( v26 );
          v5 = v33;
        }
        if ( v22 < 3 )
        {
          do
          {
            v27 = v22 + 4 * *v20;
            v28 = v22 + 4 * *v6;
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
      v2 = ip;
      v19 = v32;
    }
    v5 = v19;
    v33 = v19;
    ++v6;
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
float __cdecl MtxInverse(Mtx m_src, Mtx m_inv)
{
  double v2; // st7
  float *v3; // ebx
  int v4; // edi
  int v5; // ebx
  float *v6; // ecx
  float *v7; // edx
  int v8; // eax
  float *v9; // eax
  int v10; // esi
  int v11; // ebx
  int v12; // edi
  float *v13; // eax
  unsigned int v14; // edx
  float *v15; // ecx
  double v16; // st5
  float *v17; // ecx
  float *v18; // edx
  int v19; // eax
  double v20; // st6
  int v22; // [esp+10h] [ebp-58h]
  float *v23; // [esp+14h] [ebp-54h]
  int v24; // [esp+18h] [ebp-50h]
  float v25; // [esp+1Ch] [ebp-4Ch]
  float *v26; // [esp+1Ch] [ebp-4Ch]
  int *v27; // [esp+1Ch] [ebp-4Ch]
  float *v28; // [esp+20h] [ebp-48h]
  float v29; // [esp+24h] [ebp-44h]
  float v30; // [esp+24h] [ebp-44h]
  float v31; // [esp+24h] [ebp-44h]
  float v32; // [esp+24h] [ebp-44h]
  float v33; // [esp+24h] [ebp-44h]
  float A[3][4]; // [esp+28h] [ebp-40h] BYREF
  int v35[2]; // [esp+58h] [ebp-10h] BYREF
  char v36; // [esp+60h] [ebp-8h] BYREF

  qmemcpy(A, m_src, sizeof(A));
  v25 = MtxLUDecomposition(A, v35);
  v2 = v25;
  if ( 0.0 != v25 )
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
        v5 = v35[v4];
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
            v29 = v29 - v6[0xFFFFFFFC] * v7[0xFFFFFFFF];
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
              v16 = v15[0xFFFFFFFF];
              v15 += 4;
              --v14;
              v31 = v30 - v16 * v13[0xFFFFFFE8];
              v32 = v31 - v13[0xFFFFFFEC] * v15[0xFFFFFFFC];
              v33 = v32 - v15[0xFFFFFFFD] * v13[0xFFFFFFF0];
              v30 = v33 - v15[0xFFFFFFFE] * v13[0xFFFFFFF4];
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
              v30 = v30 - v17[0xFFFFFFFC] * v18[0xFFFFFFFF];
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
// called by: MtxNNInverse
//======================================================================
float __cdecl MtxNNLUDecomposition(int n, float *A, int *ip)
{
  int v4; // esi
  int v5; // eax
  double v6; // st7
  int *v7; // edi
  double v8; // st5
  double v9; // rt0
  double v10; // rt1
  double v11; // st5
  double v12; // st7
  int v13; // ebx
  double v14; // st4
  double v15; // st4
  double v16; // st4
  double v17; // st4
  double v18; // st4
  double v19; // st4
  int v20; // eax
  _DWORD *v21; // esi
  float *v22; // eax
  int v23; // eax
  double v24; // st3
  int v25; // ebx
  int v26; // ebx
  int v29; // [esp+Ch] [ebp-18h]
  unsigned int v30; // [esp+10h] [ebp-14h]
  float v31; // [esp+14h] [ebp-10h]
  int i; // [esp+18h] [ebp-Ch]
  _DWORD *v33; // [esp+1Ch] [ebp-8h]
  int v34; // [esp+1Ch] [ebp-8h]
  float v35; // [esp+20h] [ebp-4h]
  int v36; // [esp+20h] [ebp-4h]
  float na; // [esp+2Ch] [ebp+8h]
  float nb; // [esp+2Ch] [ebp+8h]
  float nc; // [esp+2Ch] [ebp+8h]
  float nd; // [esp+2Ch] [ebp+8h]
  float ne; // [esp+2Ch] [ebp+8h]
  int nf; // [esp+2Ch] [ebp+8h]
  float ng; // [esp+2Ch] [ebp+8h]
  float *nh; // [esp+2Ch] [ebp+8h]
  float *ni; // [esp+2Ch] [ebp+8h]
  float *nj; // [esp+2Ch] [ebp+8h]
  float *nk; // [esp+2Ch] [ebp+8h]
  float *nl; // [esp+2Ch] [ebp+8h]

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
    v7 = ip;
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
          v33 = v7 + 2;
          do
          {
            v14 = A[v4 + n * v33[0xFFFFFFFE]];
            if ( v14 < 0.0 )
              v14 = -v14;
            na = v14;
            if ( v35 < (double)na )
            {
              v35 = v14;
              i = v13;
            }
            v15 = A[v4 + n * v33[0xFFFFFFFF]];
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
        ip[i] = *v7;
        v31 = v31 * -1.0;
        v4 = v29;
        *v7 = nf;
      }
      v19 = A[v4 + n * *v7];
      v31 = v19 * v31;
      if ( v12 == v19 )
        break;
      v20 = v4 + 1;
      v36 = v4 + 1;
      if ( v4 + 1 < n )
      {
        v21 = v7 + 1;
        v34 = n - v20;
        do
        {
          v22 = &A[v29 + n * *v21];
          ng = *v22 / v19;
          *v22 = ng;
          v23 = v36;
          v24 = ng;
          if ( (int)(n + v30) >= 4 )
          {
            do
            {
              nh = &A[v23 + n * *v21];
              *nh = *nh - A[v23 + n * *v7] * v24;
              ni = &A[v23 + 1 + n * *v21];
              *ni = *ni - A[v23 + 1 + n * *v7] * v24;
              nj = &A[v23 + 2 + n * *v21];
              *nj = *nj - A[v23 + 2 + n * *v7] * v24;
              nk = &A[v23 + 3 + n * *v21];
              v25 = v23 + n * *v7;
              v23 += 4;
              *nk = *nk - A[v25 + 3] * v24;
            }
            while ( v23 < n - 3 );
          }
          for ( ; v23 < n; *nl = *nl - A[v26] * v24 )
          {
            nl = &A[v23 + n * *v21];
            v26 = v23 + n * *v7;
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
      ++v7;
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
float __cdecl MtxNNInverse(int n, float *m_src, float *m_inv)
{
  int *v4; // edi
  float *v6; // eax
  int v7; // edx
  int v8; // ebx
  int v9; // edi
  int v10; // ecx
  float *v11; // ecx
  int v12; // eax
  unsigned int v13; // edx
  float *v14; // ebx
  double v15; // st6
  float *v16; // ebx
  double v17; // st6
  float *v18; // ebx
  double v19; // st6
  float *v20; // ebx
  float *v21; // edi
  float *v22; // edx
  int v23; // eax
  double v24; // st6
  int v25; // ecx
  int v26; // edi
  unsigned int v27; // eax
  float *v28; // edx
  double v29; // st7
  int v30; // edx
  int v31; // edx
  int v32; // ecx
  unsigned int v33; // eax
  float *v34; // ebx
  double v35; // st6
  float *v36; // ebx
  double v37; // st6
  float *v38; // ebx
  double v39; // st6
  float *v40; // ebx
  float *v41; // ebx
  double v42; // st6
  bool v43; // zf
  double v44; // st7
  float v46; // [esp+Ch] [ebp-4Ch]
  int v47; // [esp+10h] [ebp-48h]
  float *v48; // [esp+14h] [ebp-44h]
  float *v49; // [esp+18h] [ebp-40h]
  float *v50; // [esp+1Ch] [ebp-3Ch]
  float *v51; // [esp+20h] [ebp-38h]
  float *v52; // [esp+24h] [ebp-34h]
  float *v53; // [esp+28h] [ebp-30h]
  float *v54; // [esp+2Ch] [ebp-2Ch]
  float *v55; // [esp+2Ch] [ebp-2Ch]
  float *v56; // [esp+2Ch] [ebp-2Ch]
  float *v57; // [esp+30h] [ebp-28h]
  float *v58; // [esp+30h] [ebp-28h]
  int v59; // [esp+30h] [ebp-28h]
  float *v60; // [esp+34h] [ebp-24h]
  float *v61; // [esp+34h] [ebp-24h]
  float *v62; // [esp+38h] [ebp-20h]
  float *v63; // [esp+38h] [ebp-20h]
  float *v64; // [esp+3Ch] [ebp-1Ch]
  int v65; // [esp+3Ch] [ebp-1Ch]
  int *v66; // [esp+40h] [ebp-18h]
  float *v67; // [esp+44h] [ebp-14h]
  int v68; // [esp+48h] [ebp-10h]
  int v69; // [esp+48h] [ebp-10h]
  int v70; // [esp+4Ch] [ebp-Ch]
  int v71; // [esp+4Ch] [ebp-Ch]
  float *pAddr; // [esp+50h] [ebp-8h]
  int v73; // [esp+54h] [ebp-4h]
  float na; // [esp+60h] [ebp+8h]
  float nc; // [esp+60h] [ebp+8h]
  float nd; // [esp+60h] [ebp+8h]
  float ne; // [esp+60h] [ebp+8h]
  int nb; // [esp+60h] [ebp+8h]
  float nf; // [esp+60h] [ebp+8h]
  float ng; // [esp+60h] [ebp+8h]
  float nh; // [esp+60h] [ebp+8h]

  v4 = (int *)mem_alloc(4 * n, 0, 0, 1, 0xDu);
  v66 = v4;
  if ( v4 )
  {
    v6 = (float *)mem_alloc(4 * n * n, 0, 0, 1, 0xDu);
    pAddr = v6;
    if ( v6 )
    {
      memcpy(v6, m_src, 4 * n * n);
      v46 = MtxNNLUDecomposition(n, pAddr, v4);
      if ( 0.0 != v46 )
      {
        v7 = 0;
        v73 = 0;
        if ( n > 0 )
        {
          v67 = m_inv;
          v48 = &m_inv[n];
          do
          {
            v8 = 0;
            v68 = 0;
            v54 = v67;
            while ( 1 )
            {
              v9 = v4[v8];
              v10 = 0;
              na = (float)(v9 == v7);
              if ( v8 >= 4 )
              {
                v11 = &pAddr[n * v9];
                v64 = v67;
                v57 = &m_inv[2 * n + n + v7];
                v60 = &m_inv[2 * n + v73];
                v62 = v48;
                v12 = 0x10 * n;
                v13 = ((unsigned int)(v68 - 4) >> 2) + 1;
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
                  v17 = v11[0xFFFFFFFD] * *v16;
                  v18 = v60;
                  v60 = (float *)((char *)v60 + v12);
                  nd = nc - v17;
                  v19 = v11[0xFFFFFFFE] * *v18;
                  v20 = v57;
                  v57 = (float *)((char *)v57 + v12);
                  --v13;
                  ne = nd - v19;
                  na = ne - v11[0xFFFFFFFF] * *v20;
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
                  v24 = *v22 * v21[0xFFFFFFFF];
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
              v26 = n;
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
                v71 = v26;
                if ( v26 < n )
                {
                  if ( v65 >= 4 )
                  {
                    v31 = (int)&pAddr[v26 + 2 + n * v30];
                    v55 = v53;
                    v63 = v52;
                    v61 = v51;
                    v58 = v50;
                    v32 = 0x10 * n;
                    v33 = ((unsigned int)(n - v26 - 4) >> 2) + 1;
                    v71 = v26 + 4 * v33;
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
                      v43 = v59-- == 1;
                      *(float *)&nb = *(float *)&nb - v42;
                    }
                    while ( !v43 );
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
                --v26;
                v69 = v25;
                *v49 = v44;
                v28 = &v49[v27 / 4];
                v49 = (float *)((char *)v49 + v27);
              }
              while ( v25 >= 0 );
              v7 = v73;
            }
            v4 = v66;
            ++v67;
            ++v48;
            v73 = ++v7;
          }
          while ( v7 < n );
        }
      }
      Mem_free(pAddr);
      Mem_free(v4);
      return v46;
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
// called by: FuncPathParametrize, Parametrize
//======================================================================
void __cdecl MtxNNMultVecSR(int m, int n, float *mat, float *v_src, float *v_dst)
{
  int v7; // esi
  float *v8; // ecx
  float *v9; // edx
  unsigned int v10; // edi
  double v11; // st6
  float *v12; // ecx
  double v13; // st6
  double v14; // st6
  float v15; // [esp+0h] [ebp-Ch]
  float v16; // [esp+0h] [ebp-Ch]
  float v17; // [esp+0h] [ebp-Ch]
  int v18; // [esp+4h] [ebp-8h]
  float *v19; // [esp+8h] [ebp-4h]
  int ma; // [esp+14h] [ebp+8h]

  if ( m > 0 )
  {
    ma = 0;
    v19 = mat;
    v18 = m;
    do
    {
      v7 = 0;
      *v_dst = 0.0;
      if ( n >= 4 )
      {
        v8 = v19;
        v9 = v_src + 2;
        v10 = ((unsigned int)(n - 4) >> 2) + 1;
        v7 = 4 * v10;
        do
        {
          v8 += 4;
          v11 = v9[0xFFFFFFFE] * v8[0xFFFFFFFC];
          v9 += 4;
          --v10;
          v15 = v11 + *v_dst;
          *v_dst = v15;
          v16 = v15 + v8[0xFFFFFFFD] * v9[0xFFFFFFFB];
          *v_dst = v16;
          v17 = v16 + v8[0xFFFFFFFE] * v9[0xFFFFFFFC];
          *v_dst = v17;
          *v_dst = v17 + v8[0xFFFFFFFF] * v9[0xFFFFFFFD];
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
      v19 += n;
      ++v_dst;
      --v18;
    }
    while ( v18 );
  }
}

//======================================================================
// OrthographicProjection
// FO: 0x00259AE0 | RVA: 0x0025A6E0 | VA: 0x0065A6E0 | address: VERIFIED
// 1.1.0 FO: 0x00259D50 | RVA: 0x0025A950 | VA: 0x0065A950 | code: same
// called by: nobody found
//======================================================================
void __cdecl OrthographicProjection(Vec *src_pos, Vec *dst_pos, Vec *projection_dir, Vec *plane_pos, Vec *plane_norm)
{
  double v5; // [esp+10h] [ebp-1Ch]
  float scale; // [esp+18h] [ebp-14h]
  Vec a_b; // [esp+1Ch] [ebp-10h] BYREF

  PSVECSubtract(plane_pos, src_pos, &a_b);
  v5 = PSVECDotProduct(plane_norm, &a_b);
  scale = v5 / PSVECDotProduct(plane_norm, projection_dir);
  PSVECScale(projection_dir, dst_pos, scale);
  PSVECAdd(src_pos, dst_pos, dst_pos);
}

//======================================================================
// IPOW
// FO: 0x00259B80 | RVA: 0x0025A780 | VA: 0x0065A780 | address: VERIFIED
// 1.1.0 FO: 0x00259DF0 | RVA: 0x0025A9F0 | VA: 0x0065A9F0 | code: same
// called by: nobody found
//======================================================================
float __cdecl IPOW(float x, int y)
{
  int v3; // edx
  double v4; // st7
  unsigned int v5; // eax
  int v6; // ecx
  float v9; // [esp+0h] [ebp-4h]
  float ya; // [esp+10h] [ebp+Ch]
  float yb; // [esp+10h] [ebp+Ch]
  float yc; // [esp+10h] [ebp+Ch]
  float yd; // [esp+10h] [ebp+Ch]
  float ye; // [esp+10h] [ebp+Ch]
  float yf; // [esp+10h] [ebp+Ch]
  float yg; // [esp+10h] [ebp+Ch]

  v3 = 0;
  v9 = 1.0;
  v4 = x;
  if ( y >= 8 )
  {
    v5 = ((unsigned int)(y - 8) >> 3) + 1;
    v3 = 8 * v5;
    do
    {
      --v5;
      ya = v9 * v4;
      yb = ya * v4;
      yc = yb * v4;
      yd = yc * v4;
      ye = yd * v4;
      yf = ye * v4;
      yg = yf * v4;
      v9 = yg * v4;
    }
    while ( v5 );
  }
  if ( v3 < y )
  {
    v6 = y - v3;
    do
    {
      --v6;
      v9 = v9 * v4;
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
float __cdecl SQRTF(float src)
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
float __cdecl SINF(float rad)
{
  return sin(rad);
}

//======================================================================
// COSF
// FO: 0x00259C90 | RVA: 0x0025A890 | VA: 0x0065A890 | address: VERIFIED
// 1.1.0 FO: 0x00259F00 | RVA: 0x0025AB00 | VA: 0x0065AB00 | code: same
// called by: CameraScope::move, IdScope::move, ItemExamine::move, R300Main, cEsp1a::SetFreeWork, cEsp4d::move
//======================================================================
float __cdecl COSF(float rad)
{
  return cos(rad);
}

//======================================================================
// LIMIT_ANGLE
// FO: 0x00259CB0 | RVA: 0x0025A8B0 | VA: 0x0065A8B0 | address: VERIFIED
// 1.1.0 FO: 0x00259F20 | RVA: 0x0025AB20 | VA: 0x0065AB20 | code: same
// called by: CameraScope::move, EmCatchMotionMove, EmCatchMotionMove2, EmCatchPLSet, EmCatchPLSet2, EmCatchSubSet, Espgen01_SetFreeWork, EventMgr::GetZeroPartsWorldPos (+401 more)
//======================================================================
float __cdecl LIMIT_ANGLE(float a1)
{
  double v1; // st7
  double v2; // st5
  double v3; // rt1
  double v4; // st5
  double v5; // st7
  double v6; // st5
  double v7; // rtt
  double v8; // st5
  double v9; // st7
  float v11; // [esp+8h] [ebp+8h]
  float v12; // [esp+8h] [ebp+8h]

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
// 8070C4: using guessed type float flt_8070C4;

//======================================================================
// Matrix2AxisAngle
// FO: 0x00259D50 | RVA: 0x0025A950 | VA: 0x0065A950 | address: VERIFIED
// 1.1.0 FO: 0x00259FC0 | RVA: 0x0025ABC0 | VA: 0x0065ABC0 | code: same
// called by: Efm04RotMatrix, Efm05RotMatrix, EfmSetObj05, R30f_ride, R318EventLaserEnd, R334_ride_mb, cEmMine::setFall, cEmShield::setFall (+25 more)
//======================================================================
void __cdecl Matrix2AxisAngle(Mtx R, Vec *ang)
{
  double v2; // st7
  double v3; // st7
  float v4; // [esp+0h] [ebp-A8h]
  float v5; // [esp+Ch] [ebp-9Ch]
  float v6; // [esp+10h] [ebp-98h]
  float v7; // [esp+10h] [ebp-98h]
  _QWORD inv[7]; // [esp+14h] [ebp-94h] BYREF
  float xPose_8; // [esp+4Ch] [ebp-5Ch]
  float xPose_24; // [esp+5Ch] [ebp-4Ch]
  float xPose_40; // [esp+6Ch] [ebp-3Ch]
  float ab[3][4]; // [esp+74h] [ebp-34h] BYREF

  PSMTXTranspose(R, (float (*)[4])&inv[6]);
  ang->z = 0.0;
  ang->y = 0.0;
  v5 = atan2f(xPose_40, -xPose_24);
  ang->x = v5;
  v2 = xPose_8;
  if ( xPose_8 <= 1.0 )
  {
    if ( v2 < -1.0 )
      v2 = -1.0;
    v4 = v2;
    v3 = asinf(v4);
  }
  else
  {
    v6 = asin(1.0);
    v3 = v6;
  }
  ang->y = v3;
  ang->x = v5 * -1.0;
  ang->y = -1.0 * ang->y;
  RotMatrix(ab, ang);
  PSMTXInverse(ab, (float (*)[4])inv);
  PSMTXConcat(R, (const float (*)[4])inv, ab);
  v7 = atan2f(ab[0][0], ab[1][0]);
  ang->z = v7;
}

//======================================================================
// VecElevation
// FO: 0x00259EA0 | RVA: 0x0025AAA0 | VA: 0x0065AAA0 | address: VERIFIED
// 1.1.0 FO: 0x0025A110 | RVA: 0x0025AD10 | VA: 0x0065AD10 | code: same
// called by: PlSetLockPitch, cObjLauncher::launch, cRoutine::moveWepFire, cRoutine::moveWepSet, cRoutineLeon::moveWepFire, cRoutineLeon::moveWepSet, cSubChar::fallLadderCheck, cSubChar::pantsCheck (+2 more)
//======================================================================
float __cdecl VecElevation(Vec *vec)
{
  double v2; // st7
  float v5; // [esp+Ch] [ebp+8h]
  float vecb; // [esp+Ch] [ebp+8h]
  float vecc; // [esp+Ch] [ebp+8h]

  v5 = vec->z * vec->z + vec->x * vec->x;
  if ( v5 > 0.0000099999997 )
  {
    vecb = sqrt(v5);
    v2 = vecb;
  }
  else
  {
    v2 = 0.0;
  }
  vecc = v2;
  return atan2f(vecc, vec->y);
}

//======================================================================
// low_RotMatrix
// FO: 0x00259F10 | RVA: 0x0025AB10 | VA: 0x0065AB10 | address: VERIFIED
// 1.1.0 FO: 0x0025A180 | RVA: 0x0025AD80 | VA: 0x0065AD80 | code: same
// called by: AddSpeed, Esp18_Trans, EspCommonTrans, EspCommonTransNega, EspCommonTransShimmer, EspSeqSet, R204Init, RotVector (+18 more)
//======================================================================
void __cdecl low_RotMatrix(Mtx m, Vec *vec)
{
  double v3; // st7
  double v4; // st6
  double v5; // st5
  double v6; // st4
  double v7; // st3
  float v8; // [esp+4h] [ebp-14h]
  float v9; // [esp+8h] [ebp-10h]
  float v10; // [esp+Ch] [ebp-Ch]
  float v11; // [esp+Ch] [ebp-Ch]
  float v12; // [esp+10h] [ebp-8h]
  float v13; // [esp+10h] [ebp-8h]
  float v14; // [esp+14h] [ebp-4h]
  float v15; // [esp+14h] [ebp-4h]
  float v16; // [esp+24h] [ebp+Ch]
  float v17; // [esp+24h] [ebp+Ch]
  float v18; // [esp+24h] [ebp+Ch]
  float v19; // [esp+24h] [ebp+Ch]
  float v20; // [esp+24h] [ebp+Ch]
  float v21; // [esp+24h] [ebp+Ch]

  v3 = 0.0;
  if ( 0.0 == vec->x )
  {
    v14 = 0.0;
    v12 = 1.0;
  }
  else
  {
    v16 = sin(vec->x);
    v14 = v16;
    v17 = cos(vec->x);
    v12 = v17;
    v3 = 0.0;
  }
  if ( v3 == vec->y )
  {
    v8 = v3;
    v9 = 1.0;
  }
  else
  {
    v18 = sin(vec->y);
    v8 = v18;
    v19 = cos(vec->y);
    v9 = v19;
    v3 = 0.0;
  }
  if ( v3 == vec->z )
  {
    v20 = v3;
    v10 = 1.0;
  }
  else
  {
    v20 = sin(vec->z);
    v10 = cos(vec->z);
    v3 = 0.0;
  }
  v4 = v20;
  v5 = v14;
  v21 = v20 * v14;
  v6 = v12;
  v13 = v4 * v12;
  v7 = v10;
  v15 = v10 * v14;
  v11 = v10 * v6;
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
//======================================================================
char *__thiscall ptr_add_25AD04(char *this)
{
  return this + 4;
}

