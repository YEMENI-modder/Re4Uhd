// Hap/mtx.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x005702D0 .. 0x005717D0

#include "bio4.h"

//======================================================================
// PSMTXCopy
// FO: 0x005702D0 | RVA: 0x00570ED0 | VA: 0x00970ED0 | address: VERIFIED
// 1.1.0 FO: 0x00571660 | RVA: 0x00572260 | VA: 0x00972260 | code: same
// called by: Calc, CamStick2World, CameraPushObject::move, CameraQuasiFPS::calcBaseMatrix, CameraQuasiFPS::init, CameraQuasiFPS::setPlayerLocation, CameraScope::move, CameraSmooth::move (+112 more)
//======================================================================
void __cdecl PSMTXCopy(const Mtx src, Mtx dst)
{
  if ( src != dst )
  {
    (*dst)[0] = (*src)[0];
    (*dst)[1] = (*src)[1];
    (*dst)[2] = (*src)[2];
    (*dst)[3] = (*src)[3];
    (*dst)[4] = (*src)[4];
    (*dst)[5] = (*src)[5];
    (*dst)[6] = (*src)[6];
    (*dst)[7] = (*src)[7];
    (*dst)[8] = (*src)[8];
    (*dst)[9] = (*src)[9];
    (*dst)[0xA] = (*src)[0xA];
    (*dst)[0xB] = (*src)[0xB];
  }
}

//======================================================================
// PSMTXIdentity
// FO: 0x00570340 | RVA: 0x00570F40 | VA: 0x00970F40 | address: VERIFIED
// 1.1.0 FO: 0x005716D0 | RVA: 0x005722D0 | VA: 0x009722D0 | code: same
// called by: CameraControl::r0_Free, CameraPushObject::move, CameraQuasiFPS::calcBaseMatrix, ClearZbuf, DrawFootShadow, DrawOTag, DrawTexture, Draw_cinesco (+122 more)
//======================================================================
void __cdecl PSMTXIdentity(Mtx m)
{
  (*m)[0] = 1.0;
  (*m)[1] = 0.0;
  (*m)[2] = 0.0;
  (*m)[3] = 0.0;
  (*m)[4] = 0.0;
  (*m)[6] = 0.0;
  (*m)[7] = 0.0;
  (*m)[8] = 0.0;
  (*m)[9] = 0.0;
  (*m)[11] = 0.0;
  (*m)[5] = 1.0;
  (*m)[10] = 1.0;
}

//======================================================================
// PSMTXInverse
// FO: 0x00570380 | RVA: 0x00570F80 | VA: 0x00970F80 | address: VERIFIED
// 1.1.0 FO: 0x00571710 | RVA: 0x00572310 | VA: 0x00972310 | code: same
// called by: At_em_sphere_rect_ck, CalcVel, CamStick2Model, CamSubStick2Model, CameraAttachedToMotion::move, CameraBinocular::CameraBinocular, CameraControl::r0_RailBehind, CameraGetRoll (+191 more)
//======================================================================
int __cdecl PSMTXInverse(const Mtx src, Mtx inv)
{
  float *v2; // edx
  float v4; // [esp+4h] [ebp-38h]
  float v5; // [esp+4h] [ebp-38h]
  float srca[3][4]; // [esp+8h] [ebp-34h] BYREF

  v2 = srca[0];
  if ( src != inv )
    v2 = (float *)inv;
  v4 = (float)(*src)[6] * (float)(*src)[1] * (float)(*src)[8]
     + (float)(*src)[5] * (*src)[0] * (float)(*src)[0xA]
     + (float)(*src)[4] * (float)(*src)[2] * (float)(*src)[9]
     - (float)(*src)[5] * (float)(*src)[8] * (float)(*src)[2]
     - (float)(*src)[4] * (float)(*src)[1] * (float)(*src)[0xA]
     - (float)(*src)[9] * (*src)[0] * (float)(*src)[6];
  if ( 0.0 == v4 )
    return 0;
  v5 = 1.0 / v4;
  *v2 = ((float)(*src)[0xA] * (float)(*src)[5] - (float)(*src)[9] * (float)(*src)[6]) * v5;
  v2[1] = -(((float)(*src)[0xA] * (float)(*src)[1] - (float)(*src)[9] * (float)(*src)[2]) * v5);
  v2[2] = ((float)(*src)[6] * (float)(*src)[1] - (float)(*src)[5] * (float)(*src)[2]) * v5;
  v2[4] = -(((float)(*src)[0xA] * (float)(*src)[4] - (float)(*src)[8] * (float)(*src)[6]) * v5);
  v2[5] = ((float)(*src)[0xA] * (*src)[0] - (float)(*src)[8] * (float)(*src)[2]) * v5;
  v2[6] = -(((*src)[0] * (float)(*src)[6] - (float)(*src)[4] * (float)(*src)[2]) * v5);
  v2[8] = ((float)(*src)[9] * (float)(*src)[4] - (float)(*src)[5] * (float)(*src)[8]) * v5;
  v2[9] = -(((float)(*src)[9] * (*src)[0] - (float)(*src)[8] * (float)(*src)[1]) * v5);
  v2[0xA] = v5 * ((float)(*src)[5] * (*src)[0] - (float)(*src)[4] * (float)(*src)[1]);
  v2[3] = -*v2 * (float)(*src)[3] - v2[1] * (float)(*src)[7] - v2[2] * (float)(*src)[0xB];
  v2[7] = -v2[4] * (float)(*src)[3] - v2[5] * (float)(*src)[7] - v2[6] * (float)(*src)[0xB];
  v2[0xB] = -v2[8] * (float)(*src)[3] - v2[9] * (float)(*src)[7] - v2[0xA] * (float)(*src)[0xB];
  if ( v2 == (float *)srca )
    PSMTXCopy(srca, inv);
  return 1;
}

//======================================================================
// PSMTXTranspose
// FO: 0x005709D0 | RVA: 0x005715D0 | VA: 0x009715D0 | address: VERIFIED
// 1.1.0 FO: 0x00571D60 | RVA: 0x00572960 | VA: 0x00972960 | code: same
// called by: EprintfDrawing, Esp08_Trans, Esp08_TransShimmer, Esp0f_Trans, Esp12_Trans, Esp16_Trans, Esp18_Trans, EspCommonTrans (+15 more)
//======================================================================
void __cdecl PSMTXTranspose(const Mtx src, Mtx xPose)
{
  float *v2; // eax
  float v3[12]; // [esp+0h] [ebp-34h] BYREF

  v2 = v3;
  if ( src != xPose )
    v2 = (float *)xPose;
  *v2 = (*src)[0];
  v2[1] = (*src)[4];
  v2[2] = (*src)[8];
  v2[3] = 0.0;
  v2[4] = (*src)[1];
  v2[5] = (*src)[5];
  v2[6] = (*src)[9];
  v2[7] = 0.0;
  v2[8] = (*src)[2];
  v2[9] = (*src)[6];
  v2[0xA] = (*src)[0xA];
  v2[0xB] = 0.0;
  if ( v2 == v3 )
    PSMTXCopy((const float (*)[4])v3, xPose);
}

//======================================================================
// PSMTXQuat
// FO: 0x00570A70 | RVA: 0x00571670 | VA: 0x00971670 | address: VERIFIED
// 1.1.0 FO: 0x00571E00 | RVA: 0x00572A00 | VA: 0x00972A00 | code: same
// called by: MotionHokan, MotionMove, cModel::matBlend, cObj12::move, obj00SetOya, obj18SetOya, obj1d_R1_Parent
//======================================================================
void __cdecl PSMTXQuat(Mtx m, const Quaternion *q)
{
  double v3; // st7
  double v4; // st7
  float v5; // [esp+0h] [ebp-20h]
  float v6; // [esp+4h] [ebp-1Ch]
  float v7; // [esp+8h] [ebp-18h]
  float v8; // [esp+Ch] [ebp-14h]
  float v9; // [esp+10h] [ebp-10h]
  float v10; // [esp+14h] [ebp-Ch]
  float v11; // [esp+14h] [ebp-Ch]
  float v12; // [esp+18h] [ebp-8h]
  float v13; // [esp+18h] [ebp-8h]
  float v14; // [esp+1Ch] [ebp-4h]
  float qa; // [esp+2Ch] [ebp+Ch]
  float qb; // [esp+2Ch] [ebp+Ch]
  float qc; // [esp+2Ch] [ebp+Ch]

  qa = 2.0 / (q->y * q->y + q->x * q->x + q->z * q->z + q->w * q->w);
  v3 = qa;
  qb = q->x * qa;
  v12 = v3 * q->y;
  v10 = v3 * q->z;
  v4 = qb;
  v14 = q->w * qb;
  qc = q->w * v12;
  v8 = q->w * v10;
  v6 = v4 * q->x;
  v9 = q->x * v12;
  v7 = q->x * v10;
  v13 = v12 * q->y;
  v5 = v10 * q->y;
  v11 = v10 * q->z;
  (*m)[0] = 1.0 - (v11 + v13);
  (*m)[1] = v9 - v8;
  (*m)[2] = v7 + qc;
  (*m)[3] = 0.0;
  (*m)[4] = v8 + v9;
  (*m)[5] = 1.0 - (v11 + v6);
  (*m)[6] = v5 - v14;
  (*m)[7] = 0.0;
  (*m)[8] = v7 - qc;
  (*m)[9] = v5 + v14;
  (*m)[0xA] = 1.0 - (v6 + v13);
  (*m)[0xB] = 0.0;
}

//======================================================================
// PSMTXReflect
// FO: 0x00570BF0 | RVA: 0x005717F0 | VA: 0x009717F0 | address: VERIFIED
// 1.1.0 FO: 0x00571F80 | RVA: 0x00572B80 | VA: 0x00972B80 | code: same
// called by: nobody found
//======================================================================
float *__cdecl PSMTXReflect(float *a1, Vec *a, Vec *b)
{
  double v4; // st7
  double v5; // st7
  float v8; // [esp+4h] [ebp-Ch]
  float v9; // [esp+8h] [ebp-8h]
  float v10; // [esp+Ch] [ebp-4h]
  float ba; // [esp+20h] [ebp+10h]

  v4 = b->x * -2.0;
  ba = b->y * v4;
  v10 = v4 * b->z;
  v8 = -2.0 * b->y * b->z;
  v5 = PSVECDotProduct(a, b);
  v9 = v5 * 2.0;
  *a1 = 1.0 - b->x * 2.0 * b->x;
  a1[1] = ba;
  a1[2] = v10;
  a1[3] = b->x * v9;
  a1[4] = ba;
  a1[5] = 1.0 - b->y * 2.0 * b->y;
  a1[6] = v8;
  a1[7] = v9 * b->y;
  a1[8] = v10;
  a1[9] = v8;
  a1[0xA] = 1.0 - 2.0 * b->z * b->z;
  a1[0xB] = v9 * b->z;
  return a1;
}

//======================================================================
// PSMTXRotAxisRad
// FO: 0x00570CE0 | RVA: 0x005718E0 | VA: 0x009718E0 | address: VERIFIED
// 1.1.0 FO: 0x00572070 | RVA: 0x00572C70 | VA: 0x00972C70 | code: same
// called by: CameraSetOrientationRoll, DrawFootShadow, InverseKinematics, MtxRotAxisPosRad, PenClothMove, PenClothMove2, PenClothMove3, PenClothMove4 (+27 more)
//======================================================================
void __cdecl PSMTXRotAxisRad(Mtx m, const Vec *axis, float rad)
{
  double x; // st7
  double v4; // st5
  double v5; // st6
  double y; // st3
  double z; // st2
  double v8; // st1
  double v9; // st3
  double v10; // st7
  double v11; // [esp+0h] [ebp-2Ch]
  float v12; // [esp+4h] [ebp-28h]
  float sinA; // [esp+8h] [ebp-24h]
  float v14[2]; // [esp+Ch] [ebp-20h]
  float invCosA; // [esp+10h] [ebp-1Ch]
  double v16; // [esp+14h] [ebp-18h]
  float v17; // [esp+18h] [ebp-14h]
  float cosA; // [esp+18h] [ebp-14h]
  Vec unit; // [esp+1Ch] [ebp-10h] BYREF

  v17 = sin(rad);
  sinA = v17;
  cosA = cos(rad);
  invCosA = 1.0 - cosA;
  PSVECNormalize(axis, &unit);
  x = unit.x;
  v12 = unit.x * unit.x;
  v4 = invCosA;
  v5 = cosA;
  (*m)[0] = v12 * invCosA + cosA;
  y = unit.y;
  *(double *)v14 = unit.y * (x * invCosA);
  z = unit.z;
  v8 = unit.z * sinA;
  (*m)[1] = *(double *)v14 - v8;
  v11 = x * v4 * z;
  v16 = y * sinA;
  (*m)[2] = v16 + v11;
  (*m)[3] = 0.0;
  (*m)[4] = v8 + *(double *)v14;
  v14[1] = y * y;
  (*m)[5] = v14[1] * v4 + v5;
  v9 = y * v4 * z;
  v10 = x * sinA;
  (*m)[6] = v9 - v10;
  (*m)[7] = 0.0;
  (*m)[8] = v11 - v16;
  (*m)[9] = v9 + v10;
  v14[1] = z * z;
  (*m)[0xA] = v5 + v4 * v14[1];
  (*m)[0xB] = 0.0;
}

//======================================================================
// PSMTXRotTrig
// FO: 0x00570E30 | RVA: 0x00571A30 | VA: 0x00971A30 | address: VERIFIED
// 1.1.0 FO: 0x005721C0 | RVA: 0x00572DC0 | VA: 0x00972DC0 | code: same
// called by: PSMTXRotRad
//======================================================================
void __cdecl PSMTXRotTrig(Mtx m, char axis, float sinA, float cosA)
{
  switch ( axis )
  {
    case 'X':
    case 'x':
      (*m)[0] = 1.0;
      (*m)[1] = 0.0;
      (*m)[2] = 0.0;
      (*m)[3] = 0.0;
      (*m)[4] = 0.0;
      (*m)[5] = cosA;
      (*m)[6] = -sinA;
      (*m)[7] = 0.0;
      (*m)[8] = 0.0;
      (*m)[0xB] = 0.0;
      (*m)[9] = sinA;
      (*m)[0xA] = cosA;
      break;
    case 'Y':
    case 'y':
      (*m)[0] = cosA;
      (*m)[1] = 0.0;
      (*m)[2] = sinA;
      (*m)[3] = 0.0;
      (*m)[4] = 0.0;
      (*m)[5] = 1.0;
      (*m)[6] = 0.0;
      (*m)[7] = 0.0;
      (*m)[8] = -sinA;
      (*m)[9] = 0.0;
      (*m)[0xB] = 0.0;
      (*m)[0xA] = cosA;
      break;
    case 'Z':
    case 'z':
      (*m)[0] = cosA;
      (*m)[1] = -sinA;
      (*m)[2] = 0.0;
      (*m)[3] = 0.0;
      (*m)[6] = 0.0;
      (*m)[7] = 0.0;
      (*m)[8] = 0.0;
      (*m)[9] = 0.0;
      (*m)[4] = sinA;
      (*m)[5] = cosA;
      (*m)[0xA] = 1.0;
      (*m)[0xB] = 0.0;
      break;
    default:
      return;
  }
}

//======================================================================
// PSMTXRotRad
// FO: 0x00570F80 | RVA: 0x00571B80 | VA: 0x00971B80 | address: VERIFIED
// 1.1.0 FO: 0x00572310 | RVA: 0x00572F10 | VA: 0x00972F10 | code: same
// called by: At_em_sphere_rect_ck, CameraControl::r0_RailBehind, CameraQuasiFPS::calcOffset, CameraScope::move, DrawFootShadow, EmAtkLineHitCk, EmAtkLineHitCkSub, EmCatchPLSet (+210 more)
//======================================================================
void __cdecl PSMTXRotRad(Mtx m, char axis, float rad)
{
  float cosA; // [esp+8h] [ebp-4h]
  float rada; // [esp+1Ch] [ebp+10h]

  cosA = cos(rad);
  rada = sin(rad);
  PSMTXRotTrig(m, axis, rada, cosA);
}

//======================================================================
// PSMTXScale
// FO: 0x00570FD0 | RVA: 0x00571BD0 | VA: 0x00971BD0 | address: VERIFIED
// 1.1.0 FO: 0x00572360 | RVA: 0x00572F60 | VA: 0x00972F60 | code: same
// called by: EprintfInit, Espgen42_TransSub, Espgen45_Move00, Espgen45_TransSub, GlobalIlluminationSetup, MessageFont::create, MotionMoveIK, RenderTexturedQuad (+15 more)
//======================================================================
void __cdecl PSMTXScale(Mtx m, float xS, float yS, float zS)
{
  (*m)[0] = xS;
  (*m)[1] = 0.0;
  (*m)[2] = 0.0;
  (*m)[3] = 0.0;
  (*m)[4] = 0.0;
  (*m)[5] = yS;
  (*m)[6] = 0.0;
  (*m)[7] = 0.0;
  (*m)[8] = 0.0;
  (*m)[9] = 0.0;
  (*m)[0xA] = zS;
  (*m)[0xB] = 0.0;
}

//======================================================================
// PSMTXScaleApply
// FO: 0x00571020 | RVA: 0x00571C20 | VA: 0x00971C20 | address: VERIFIED
// 1.1.0 FO: 0x005723B0 | RVA: 0x00572FB0 | VA: 0x00972FB0 | code: same
// called by: ScaleMatrixPost
//======================================================================
void __cdecl PSMTXScaleApply(const Mtx src, Mtx dst, float xS, float yS, float zS)
{
  (*dst)[0] = (*src)[0] * xS;
  (*dst)[1] = (float)(*src)[1] * xS;
  (*dst)[2] = (float)(*src)[2] * xS;
  (*dst)[3] = xS * (float)(*src)[3];
  (*dst)[4] = (float)(*src)[4] * yS;
  (*dst)[5] = (float)(*src)[5] * yS;
  (*dst)[6] = (float)(*src)[6] * yS;
  (*dst)[7] = yS * (float)(*src)[7];
  (*dst)[8] = (float)(*src)[8] * zS;
  (*dst)[9] = (float)(*src)[9] * zS;
  (*dst)[0xA] = (float)(*src)[0xA] * zS;
  (*dst)[0xB] = zS * (float)(*src)[0xB];
}

//======================================================================
// PSMTXTrans
// FO: 0x005710C0 | RVA: 0x00571CC0 | VA: 0x00971CC0 | address: VERIFIED
// 1.1.0 FO: 0x00572450 | RVA: 0x00573050 | VA: 0x00973050 | code: same
// called by: Espgen42_TransSub, Espgen45_TransSub, GlobalIlluminationSetup, MtxRotAxisPosRad, RenderTexturedQuad, RenderUISprite, WinMain, cModel::setPartsOffset (+9 more)
//======================================================================
void __cdecl PSMTXTrans(Mtx m, float xT, float yT, float zT)
{
  (*m)[0] = 1.0;
  (*m)[1] = 0.0;
  (*m)[2] = 0.0;
  (*m)[3] = xT;
  (*m)[4] = 0.0;
  (*m)[6] = 0.0;
  (*m)[5] = 1.0;
  (*m)[7] = yT;
  (*m)[8] = 0.0;
  (*m)[9] = 0.0;
  (*m)[0xA] = 1.0;
  (*m)[0xB] = zT;
}

//======================================================================
// PSMTXTransApply
// FO: 0x00571110 | RVA: 0x00571D10 | VA: 0x00971D10 | address: VERIFIED
// 1.1.0 FO: 0x005724A0 | RVA: 0x005730A0 | VA: 0x009730A0 | code: same
// called by: Espgen45_Move00, SetSandWork, SetWaterWork, SetWaterWork45, idSysMove03
//======================================================================
void __cdecl PSMTXTransApply(const Mtx src, Mtx dst, float xT, float yT, float zT)
{
  if ( src != dst )
  {
    (*dst)[0] = (*src)[0];
    (*dst)[1] = (*src)[1];
    (*dst)[2] = (*src)[2];
    (*dst)[4] = (*src)[4];
    (*dst)[5] = (*src)[5];
    (*dst)[6] = (*src)[6];
    (*dst)[8] = (*src)[8];
    (*dst)[9] = (*src)[9];
    (*dst)[0xA] = (*src)[0xA];
  }
  (*dst)[3] = (float)(*src)[3] + xT;
  (*dst)[7] = (float)(*src)[7] + yT;
  (*dst)[0xB] = (float)(*src)[0xB] + zT;
}

//======================================================================
// C_MTXLookAt
// FO: 0x00571190 | RVA: 0x00571D90 | VA: 0x00971D90 | address: VERIFIED
// 1.1.0 FO: 0x00572520 | RVA: 0x00573120 | VA: 0x00973120 | code: same
// called by: CamRenderPrev, CameraMove, ItemExamine::move, SelfShadowSetup, cSofdec::setCamera, make_comn_fit_light, make_comn_parallel_light, make_fix_light (+7 more)
//======================================================================
void __cdecl C_MTXLookAt(Mtx m, const Point3d *camPos, const Vec *camUp, const Point3d *target)
{
  double x; // st7
  double y; // st6
  double z; // st5
  double v7; // st7
  double v8; // st6
  double v9; // st5
  double v10; // st7
  double v11; // st6
  double v12; // st5
  Vec v13; // [esp+Ch] [ebp-28h] BYREF
  Vec axb; // [esp+18h] [ebp-1Ch] BYREF
  Vec b; // [esp+24h] [ebp-10h] BYREF

  b.x = camPos->x - target->x;
  b.y = camPos->y - target->y;
  b.z = camPos->z - target->z;
  PSVECNormalize(&b, &b);
  PSVECCrossProduct(camUp, &b, &axb);
  PSVECNormalize(&axb, &axb);
  PSVECCrossProduct(&b, &axb, &v13);
  x = axb.x;
  (*m)[0] = axb.x;
  y = axb.y;
  (*m)[1] = axb.y;
  z = axb.z;
  (*m)[2] = axb.z;
  (*m)[3] = -(z * camPos->z + y * camPos->y + x * camPos->x);
  v7 = v13.x;
  (*m)[4] = v13.x;
  v8 = v13.y;
  (*m)[5] = v13.y;
  v9 = v13.z;
  (*m)[6] = v13.z;
  (*m)[7] = -(v9 * camPos->z + v8 * camPos->y + v7 * camPos->x);
  v10 = b.x;
  (*m)[8] = b.x;
  v11 = b.y;
  (*m)[9] = b.y;
  v12 = b.z;
  (*m)[0xA] = b.z;
  (*m)[0xB] = -(v12 * camPos->z + v11 * camPos->y + v10 * camPos->x);
}

//======================================================================
// C_MTXLightPerspective
// FO: 0x005715A0 | RVA: 0x005721A0 | VA: 0x009721A0 | address: VERIFIED
// 1.1.0 FO: 0x00572930 | RVA: 0x00573530 | VA: 0x00973530 | code: same
// called by: Esp08_TransShimmer, Esp0f_Trans, Esp18_Trans, EspCommonTransNega, EspCommonTransShimmer, Espgen42_TransSub, Espgen45_TransSub, IdNegativeTrans (+6 more)
//======================================================================
float *__cdecl C_MTXLightPerspective(
        Mtx m,
        float fovY,
        float aspect,
        float scaleS,
        float scaleT,
        float transS,
        float transT)
{
  float fovYa; // [esp+Ch] [ebp+Ch]
  float fovYb; // [esp+Ch] [ebp+Ch]
  float fovYc; // [esp+Ch] [ebp+Ch]
  float fovYd; // [esp+Ch] [ebp+Ch]

  fovYa = fovY * 0.5;
  fovYb = fovYa * 0.01745329238474369;
  fovYc = tan(fovYb);
  fovYd = 1.0 / fovYc;
  (*m)[0] = fovYd / aspect * scaleS;
  (*m)[1] = 0.0;
  (*m)[2] = -transS;
  (*m)[3] = 0.0;
  (*m)[4] = 0.0;
  (*m)[5] = fovYd * scaleT;
  (*m)[6] = -transT;
  (*m)[7] = 0.0;
  (*m)[8] = 0.0;
  (*m)[9] = 0.0;
  (*m)[0xA] = -1.0;
  (*m)[0xB] = 0.0;
  return *m;
}

//======================================================================
// PSMTX44MultVec
// FO: 0x00571640 | RVA: 0x00572240 | VA: 0x00972240 | address: VERIFIED
// 1.1.0 FO: 0x005729D0 | RVA: 0x005735D0 | VA: 0x009735D0 | code: same
// called by: Esp09_HideCheck, Esp45_Trans, Filter08Trans, SetEsp, cEsp0e::move
//======================================================================
void __cdecl PSMTX44MultVec(const Mtx44 m, const Vec *src, Vec *dst)
{
  float v3; // [esp+0h] [ebp-Ch]
  float v4; // [esp+4h] [ebp-8h]
  float v5; // [esp+8h] [ebp-4h]
  float srca; // [esp+18h] [ebp+Ch]
  float srcb; // [esp+18h] [ebp+Ch]

  v3 = (float)(*m)[1] * src->y + (*m)[0] * src->x + (float)(*m)[2] * src->z + (float)(*m)[3];
  v4 = (float)(*m)[4] * src->x + (float)(*m)[5] * src->y + (float)(*m)[6] * src->z + (float)(*m)[7];
  v5 = (float)(*m)[8] * src->x + (float)(*m)[9] * src->y + (float)(*m)[0xA] * src->z + (float)(*m)[0xB];
  srca = (float)(*m)[0xC] * src->x + (float)(*m)[0xD] * src->y + (float)(*m)[0xE] * src->z + (float)(*m)[0xF];
  srcb = 1.0 / srca;
  dst->x = srcb * v3;
  dst->y = srcb * v4;
  dst->z = srcb * v5;
}

//======================================================================
// PSMTXIdentity_0
// FO: 0x00571710 | RVA: 0x00572310 | VA: 0x00972310 | address: VERIFIED
// 1.1.0 FO: 0x00572AA0 | RVA: 0x005736A0 | VA: 0x009736A0 | code: same
// called by: Obj41MatCalc, em3f_helper_1721D0, em3f_helper_172440, em3f_helper_176C50, em3f_moveForward_16FFC0
//======================================================================
void __cdecl PSMTXIdentity_0(Mtx m)
{
  (*m)[0] = 1.0;
  (*m)[1] = 0.0;
  (*m)[2] = 0.0;
  (*m)[3] = 0.0;
  (*m)[4] = 0.0;
  (*m)[6] = 0.0;
  (*m)[7] = 0.0;
  (*m)[8] = 0.0;
  (*m)[9] = 0.0;
  (*m)[0xB] = 0.0;
  (*m)[5] = 1.0;
  (*m)[0xA] = 1.0;
}

//======================================================================
// PSMTXMultVec_0
// FO: 0x00571750 | RVA: 0x00572350 | VA: 0x00972350 | address: VERIFIED
// 1.1.0 FO: 0x00572AE0 | RVA: 0x005736E0 | VA: 0x009736E0 | code: same
// called by: Espgen01_SetFreeWork, cEsp0e::SetFreeWork
//======================================================================
void __cdecl PSMTXMultVec_0(const Mtx m, const Vec *src, Vec *dst)
{
  PSMTXMultVec(m, src, dst);
}

//======================================================================
// PSMTXReorder
// FO: 0x00571760 | RVA: 0x00572360 | VA: 0x00972360 | address: VERIFIED
// 1.1.0 FO: 0x00572AF0 | RVA: 0x005736F0 | VA: 0x009736F0 | code: same
// called by: MakeWeightPalette, MakeWeightPaletteExt
//======================================================================
void __cdecl PSMTXReorder(const Mtx src, ROMtx dest)
{
  (*dest)[0] = (*src)[0];
  (*dest)[3] = (*src)[1];
  (*dest)[6] = (*src)[2];
  (*dest)[9] = (*src)[3];
  (*dest)[1] = (*src)[4];
  (*dest)[4] = (*src)[5];
  (*dest)[7] = (*src)[6];
  (*dest)[0xA] = (*src)[7];
  (*dest)[2] = (*src)[8];
  (*dest)[5] = (*src)[9];
  (*dest)[8] = (*src)[0xA];
  (*dest)[0xB] = (*src)[0xB];
}

//======================================================================
// PSMTXConcat
// FO: 0x005717D0 | RVA: 0x005723D0 | VA: 0x009723D0 | address: VERIFIED
// 1.1.0 FO: 0x00572B60 | RVA: 0x00573760 | VA: 0x00973760 | code: same
// called by: Calc, DrawFootShadow, Efm04RotMatrix, Efm05RotMatrix, Em31ClothMove, Em31ClothMove2, Em33ClothMove2, Esp03_Trans (+187 more)
//======================================================================
void __cdecl PSMTXConcat(const Mtx a, const Mtx b, Mtx ab)
{
  Mtx *v3; // edx
  Mtx src; // [esp+4h] [ebp-34h] BYREF

  if ( ab == a || (v3 = (Mtx *)ab, ab == b) )
    v3 = (Mtx *)src;
  (*v3)[0][0] = (float)(*a)[1] * (float)(*b)[4] + (*a)[0] * (*b)[0] + (float)(*b)[8] * (float)(*a)[2];
  (*v3)[0][1] = (float)(*b)[5] * (float)(*a)[1] + (*a)[0] * (float)(*b)[1] + (float)(*a)[2] * (float)(*b)[9];
  (*v3)[0][2] = (float)(*b)[6] * (float)(*a)[1] + (*a)[0] * (float)(*b)[2] + (float)(*a)[2] * (float)(*b)[0xA];
  (*v3)[0][3] = (float)(*b)[7] * (float)(*a)[1]
              + (*a)[0] * (float)(*b)[3]
              + (float)(*a)[2] * (float)(*b)[0xB]
              + (float)(*a)[3];
  (*v3)[1][0] = (*b)[0] * (float)(*a)[4] + (float)(*b)[4] * (float)(*a)[5] + (float)(*a)[6] * (float)(*b)[8];
  (*v3)[1][1] = (float)(*b)[5] * (float)(*a)[5] + (float)(*a)[4] * (float)(*b)[1] + (float)(*a)[6] * (float)(*b)[9];
  (*v3)[1][2] = (float)(*b)[6] * (float)(*a)[5] + (float)(*a)[4] * (float)(*b)[2] + (float)(*a)[6] * (float)(*b)[0xA];
  (*v3)[1][3] = (float)(*b)[7] * (float)(*a)[5]
              + (float)(*a)[4] * (float)(*b)[3]
              + (float)(*a)[6] * (float)(*b)[0xB]
              + (float)(*a)[7];
  (*v3)[2][0] = (float)(*a)[8] * (*b)[0] + (float)(*b)[4] * (float)(*a)[9] + (float)(*b)[8] * (float)(*a)[0xA];
  (*v3)[2][1] = (float)(*a)[8] * (float)(*b)[1] + (float)(*b)[5] * (float)(*a)[9] + (float)(*b)[9] * (float)(*a)[0xA];
  (*v3)[2][2] = (float)(*a)[8] * (float)(*b)[2] + (float)(*b)[6] * (float)(*a)[9] + (float)(*b)[0xA] * (float)(*a)[0xA];
  (*v3)[2][3] = (float)(*a)[8] * (float)(*b)[3]
              + (float)(*b)[7] * (float)(*a)[9]
              + (float)(*b)[0xB] * (float)(*a)[0xA]
              + (float)(*a)[0xB];
  if ( v3 == (Mtx *)src )
    PSMTXCopy(src, ab);
}

