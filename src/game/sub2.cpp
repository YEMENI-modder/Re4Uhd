// game/sub2.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 34 | FO 0x002CE950 .. 0x002D02F0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_814A9C = 6.2831855; // weak | EXE VA 0x00C112BC (1.1.0: 0x00C14A9C) VERIFIED

//======================================================================
// HitCheckPoint4
// FO: 0x002CE950 | RVA: 0x002CF550 | VA: 0x006CF550 | address: VERIFIED
// 1.1.0 FO: 0x002CF0B0 | RVA: 0x002CFCB0 | VA: 0x006CFCB0 | code: same
// called by: cDmgP4::hitCheck
//======================================================================
uint32_t HitCheckPoint4(Vec *pos, Vec *xz)
{
  double x;
  double z;
  double xza2;
  double posa2;
  double v8;
  double v9;
  double a2b2;
  double v11;
  double v12;
  float v14;
  float v15;
  float v16;
  float v17;
  float v18;
  float posa;
  float a1a;
  float xza;
  float a2b;
  float a2c;
  float a2d;
  float a2e;

  x = xz->x;
  posa = pos->x - x;
  z = xz->z;
  xza = pos->z - z;
  v14 = xz[1].x - x;
  v18 = xz[1].z - z;
  v17 = xz[3].x - x;
  v16 = xz[3].z - z;
  xza2 = xza;
  posa2 = posa;
  if ( v14 * xza <= v18 * posa && v16 * posa2 <= v17 * xza2 )
  {
    v8 = xz[2].x - x;
    a1a = posa2 - v8;
    v9 = xz[2].z - z;
    a2b = xza2 - v9;
    v15 = v14 - v8;
    a2b2 = a2b;
    v11 = v15 * a2b;
    a2c = v18 - v9;
    if ( v11 < a2c * a1a )
      return 0;
    a2d = v17 - v8;
    v12 = a2b2 * a2d;
    a2e = v16 - v9;
    if ( a1a * a2e >= v12 )
      return 1;
  }
  return 0;
}

//======================================================================
// GetXZAngle
// FO: 0x002CEAB0 | RVA: 0x002CF6B0 | VA: 0x006CF6B0 | address: VERIFIED
// 1.1.0 FO: 0x002CF210 | RVA: 0x002CFE10 | VA: 0x006CFE10 | code: same
// called by: EmGetDmPos, EmGetDmPosPL, EmPlBloodSet, EmSubBloodSet, R334_bullCrashSequence_425630, RouteCkEscEm, RouteCkGetNextPoint, cObjPillar::setBreak (+97 more)
// does: Returns the horizontal direction from one point to another, in radians.
//======================================================================
float GetXZAngle(Vec *vec2, Vec *vec3)
{
  double v3;
  float v6;
  float v7;
  float atan2fRet;

  v6 = vec3->x - vec2->x;
  v3 = v6;
  v7 = vec3->z - vec2->z;
  atan2fRet = atan2f(v7, v3);
  return LIMIT_ANGLE(atan2fRet);
}

//======================================================================
// GetXYAngle
// FO: 0x002CEB00 | RVA: 0x002CF700 | VA: 0x006CF700 | address: VERIFIED
// 1.1.0 FO: 0x002CF260 | RVA: 0x002CFE60 | VA: 0x006CFE60 | code: same
// called by: R213ChainAngSet
//======================================================================
float GetXYAngle(Vec *vec2, Vec *vec3)
{
  double v1a2;
  float v1a;
  float v1b;
  float v1c;

  v1a = vec3->y - vec2->y;
  v1a2 = v1a;
  v1b = vec3->x - vec2->x;
  v1c = atan2f(v1b, v1a2);
  return LIMIT_ANGLE(v1c);
}

//======================================================================
// GetXZAngleLocal
// FO: 0x002CEB50 | RVA: 0x002CF750 | VA: 0x006CF750 | address: VERIFIED
// 1.1.0 FO: 0x002CF2B0 | RVA: 0x002CFEB0 | VA: 0x006CFEB0 | code: same
// called by: autoLockFindTarget_maybe_283AC0, cAnalysis::aimCheck, cLanternUnit::getTargetPos, cPlNeck::move, cPlWep::lockBack, cPlWep::lockInit, cPlWep::lockLeft, cPlWep::lockRight (+5 more)
//======================================================================
float GetXZAngleLocal(Vec *vec2, Vec *vec3, float v0_dir)
{
  double v4;
  float v7;
  float v8;
  float atan2fRet;
  float limitAngleRet;
  float v11;

  v7 = vec3->x - vec2->x;
  v4 = v7;
  v8 = vec3->z - vec2->z;
  atan2fRet = atan2f(v8, v4);
  limitAngleRet = LIMIT_ANGLE(atan2fRet);
  v11 = limitAngleRet - v0_dir;
  return LIMIT_ANGLE(v11);
}

//======================================================================
// GetDistance_0
// FO: 0x002CEBC0 | RVA: 0x002CF7C0 | VA: 0x006CF7C0 | address: VERIFIED
// 1.1.0 FO: 0x002CF320 | RVA: 0x002CFF20 | VA: 0x006CFF20 | code: same
// GameCube name: GetDistance
// called by: CalcMovePosDistAdd2, PlWaterProc, R332ExecCrane, R354ExecCrane, R513_startEvent_3B7450, R532_setTriggers_3CC7E0, R532_startEvent_3CC960, blkPolyLineCkCore (+20 more)
// does: Returns the squared distance between two points (no square root: compare with the square of a length).
//======================================================================
float GetDistance_0(Vec *vec2, Vec *vec3)
{
  float v6;
  float v7;
  float v8;

  v7 = vec3->x - vec2->x;
  v8 = vec3->y - vec2->y;
  v6 = vec3->z - vec2->z;
  return v8 * v8 + v7 * v7 + v6 * v6;
}

//======================================================================
// GetDistance
// FO: 0x002CEC20 | RVA: 0x002CF820 | VA: 0x006CF820 | address: VERIFIED
// 1.1.0 FO: 0x002CF380 | RVA: 0x002CFF80 | VA: 0x006CFF80 | code: same
// called by: SubCharCheckHealing, SubCharInit, cAnalysis::aimCheck, cAnalysis::move, cAnalysisLeon::move, cSubChar::anaSatInfo, cSubChar::analyze, cSubChar::cautionCheck (+5 more)
// does: Returns the squared distance between two points (no square root: compare with the square of a length).
//======================================================================
float GetDistance(Vec *vec2, Vec *vec3)
{
  float v6;
  float v0a;
  float v8;

  v0a = vec3->x - vec2->x;
  v8 = vec3->y - vec2->y;
  v6 = vec3->z - vec2->z;
  return v8 * v8 + v0a * v0a + v6 * v6;
}

//======================================================================
// GetDistanceXZ
// FO: 0x002CEC80 | RVA: 0x002CF880 | VA: 0x006CF880 | address: VERIFIED
// 1.1.0 FO: 0x002CF3E0 | RVA: 0x002CFFE0 | VA: 0x006CFFE0 | code: same
// called by: R30bCrane, R332ExecCrane, R354ExecCrane, autoLockFindTarget_maybe_283AC0
//======================================================================
float GetDistanceXZ(Vec *vec2, Vec *vec3)
{
  float v0a;
  float v6;

  v0a = vec3->x - vec2->x;
  v6 = vec3->z - vec2->z;
  return v6 * v6 + v0a * v0a;
}

//======================================================================
// Muku
// FO: 0x002CECC0 | RVA: 0x002CF8C0 | VA: 0x006CF8C0 | address: VERIFIED
// 1.1.0 FO: 0x002CF420 | RVA: 0x002D0020 | VA: 0x006D0020 | code: same
// called by: Em21RouteCk, Em22RouteCk, EmCatchPLSet, EmCatchPLSet2, EmCatchSubSet, PlWepAutoTrack, R513_cameraCut_3BAD30, RouteCkEscEm (+439 more)
// does: Returns the angle needed to turn from direction `dir` toward a point, limited to `dy`.
//======================================================================
float Muku(Vec *vec2, Vec *vec3, float dir, float dy)
{
  double v1b2;
  double v6;
  double dy2;
  float v1b;
  float v1c;
  float v1d;
  float v1e;
  float v1f;
  float limitAngleRet;

  v1b = vec3->x - vec2->x;
  v1b2 = v1b;
  v1c = vec3->z - vec2->z;
  v1d = atan2f(v1c, v1b2);
  v1e = LIMIT_ANGLE(v1d);
  v1f = v1e - dir;
  limitAngleRet = LIMIT_ANGLE(v1f);
  v6 = limitAngleRet;
  if ( limitAngleRet <= 0.0 )
  {
    if ( -dy < v6 )
      dy = -v6;
  }
  else if ( dy > v6 )
  {
    dy = limitAngleRet;
  }
  dy2 = dy;
  if ( v6 < 0.0 )
    return -dy2;
  return dy2;
}

//======================================================================
// Muku2
// FO: 0x002CED90 | RVA: 0x002CF990 | VA: 0x006CF990 | address: VERIFIED
// 1.1.0 FO: 0x002CF4F0 | RVA: 0x002D00F0 | VA: 0x006D00F0 | code: same
// called by: DoorOpenCk, EmCatchPLSet, EmCatchPLSet2, EmCatchSubSet, Muku3, R300Main, cAction::move11cBegin, cCtrl14::addDir (+122 more)
// does: Returns the angle needed to turn from one direction to another, limited to `add`.
//======================================================================
float Muku2(float src_dir, float dst_dir, float add)
{
  double v3;
  double v5;
  float dst_dira;
  float dst_dirb;

  dst_dira = dst_dir - src_dir;
  v3 = dst_dira;
  if ( dst_dira < 0.0 )
  {
    dst_dirb = v3 + flt_814A9C;
    v3 = dst_dirb;
  }
  if ( v3 >= 3.141592741012573 )
  {
    v5 = v3 - flt_814A9C;
    if ( -v5 >= add )
      return -add;
    else
      return v5;
  }
  else
  {
    if ( add > v3 )
      return v3;
    return add;
  }
}

//======================================================================
// Muku3
// FO: 0x002CEE40 | RVA: 0x002CFA40 | VA: 0x006CFA40 | address: VERIFIED
// 1.1.0 FO: 0x002CF5A0 | RVA: 0x002D01A0 | VA: 0x006D01A0 | code: same
// called by: cSubChar::actionCheck, getFallPos, jumpFallOn, pl_R1_Fall, wep17_r3_ready00
//======================================================================
float Muku3(float src_dir, Vec *vec2, float dy)
{
  float v0a;

  v0a = atan2f(vec2->z, vec2->x);
  return Muku2(src_dir, v0a, dy);
}

//======================================================================
// Front_check
// FO: 0x002CEE90 | RVA: 0x002CFA90 | VA: 0x006CFA90 | address: VERIFIED
// 1.1.0 FO: 0x002CF5F0 | RVA: 0x002D01F0 | VA: 0x006D01F0 | code: same
// called by: cAnalysis::aimCheck, cPlWep::lockLeft, cPlWep::lockRight, cSubChar::damageCheck, ckEmWep, emWepShotHitVaseCk, emWepShotHitWindowCk, lockEmCk (+1 more)
// does: Tells whether one character is in front of another, within an angle.
//======================================================================
uint8_t Front_check(cEm *pEm0, cEm *pEm1, float front_ang)
{
  double pEm0b2;
  float v6;
  float pEm0b;
  float pEm0c;
  float pEm0d;
  float pEm0e;
  float pEm0f;
  float pEm0a;

  pEm0b = pEm1->pos_94.x - pEm0->pos_94.x;
  pEm0b2 = pEm0b;
  pEm0c = pEm1->pos_94.z - pEm0->pos_94.z;
  pEm0d = atan2f(pEm0c, pEm0b2);
  pEm0e = LIMIT_ANGLE(pEm0d);
  pEm0f = pEm0e - v6;
  pEm0a = LIMIT_ANGLE(pEm0f);
  return -front_ang <= pEm0a && front_ang >= (double)pEm0a;
}
// 2D0247: variable 'v6' is possibly undefined

//======================================================================
// Front_check_0
// FO: 0x002CEF60 | RVA: 0x002CFB60 | VA: 0x006CFB60 | address: VERIFIED
// 1.1.0 FO: 0x002CF6C0 | RVA: 0x002D02C0 | VA: 0x006D02C0 | code: same
// GameCube name: Front_check
// called by: ChkWindow, PlSetDamage_0, cEmWindow::ChkBreakDir, cEmWindow::ExeWindowEvent, cEmWindow::SetBreakAll, cSubChar::damageCheck, cSubLuis::damageCheck, cSubSubLeon::damageCheck
//======================================================================
uint8_t Front_check_0(cEm *pEm0, Vec *pPos, float front_ang)
{
  double pEm0b2;
  float v6;
  float pEm0b;
  float pEm0c;
  float pEm0d;
  float pEm0e;
  float pEm0f;
  float pEm0a;

  pEm0b = pPos->x - pEm0->pos_94.x;
  pEm0b2 = pEm0b;
  pEm0c = pPos->z - pEm0->pos_94.z;
  pEm0d = atan2f(pEm0c, pEm0b2);
  pEm0e = LIMIT_ANGLE(pEm0d);
  pEm0f = pEm0e - v6;
  pEm0a = LIMIT_ANGLE(pEm0f);
  return -front_ang <= pEm0a && front_ang >= (double)pEm0a;
}
// 2D0310: variable 'v6' is possibly undefined

//======================================================================
// Front_check_1
// FO: 0x002CF020 | RVA: 0x002CFC20 | VA: 0x006CFC20 | address: VERIFIED
// 1.1.0 FO: 0x002CF780 | RVA: 0x002D0380 | VA: 0x006D0380 | code: same
// GameCube name: Front_check
// called by: nobody found
//======================================================================
uint8_t Front_check_1(cEm *pEm0, float ang_y, Vec *pPos, float front_ang)
{
  double pEm0a2;
  float pEm0a;
  float pEm0b;
  float pEm0c;
  float pEm0d;
  float ang_yb;
  float ang_yc;
  float ang_yd;
  float ang_ya;

  ang_yb = pEm0->ang_A0.y + ang_y;
  ang_yc = LIMIT_ANGLE(ang_yb);
  pEm0a = pPos->x - pEm0->pos_94.x;
  pEm0a2 = pEm0a;
  pEm0b = pPos->z - pEm0->pos_94.z;
  pEm0c = atan2f(pEm0b, pEm0a2);
  pEm0d = LIMIT_ANGLE(pEm0c);
  ang_yd = pEm0d - ang_yc;
  ang_ya = LIMIT_ANGLE(ang_yd);
  return -front_ang <= ang_ya && front_ang >= (double)ang_ya;
}

//======================================================================
// Front_check_2
// FO: 0x002CF100 | RVA: 0x002CFD00 | VA: 0x006CFD00 | address: VERIFIED
// 1.1.0 FO: 0x002CF860 | RVA: 0x002D0460 | VA: 0x006D0460 | code: same
// called by: cLanternUnit::checkTargetPoint
//======================================================================
uint8_t Front_check_2(Vec *src, float ang_y, Vec *dst, float front_ang)
{
  double dstb2;
  float dstb;
  float dstc;
  float dstd;
  float dste;
  float dstf;
  float dsta;

  dstb = dst->x - src->x;
  dstb2 = dstb;
  dstc = dst->z - src->z;
  dstd = atan2f(dstc, dstb2);
  dste = LIMIT_ANGLE(dstd);
  dstf = dste - ang_y;
  dsta = LIMIT_ANGLE(dstf);
  return -front_ang <= dsta && front_ang >= (double)dsta;
}

//======================================================================
// AddSpeed
// FO: 0x002CF1B0 | RVA: 0x002CFDB0 | VA: 0x006CFDB0 | address: VERIFIED
// 1.1.0 FO: 0x002CF910 | RVA: 0x002D0510 | VA: 0x006D0510 | code: same
// called by: cPlPush::catchCheck
//======================================================================
void AddSpeed(cEm *pEm, Vec *speed)
{
  Vec dst;
  float m[3][4];

  low_RotMatrix(m, &pEm->ang_A0);
  PSMTXMultVec(m, speed, &dst);
  pEm->pos_94.x = pEm->pos_94.x + dst.x;
  pEm->pos_94.y = dst.y + pEm->pos_94.y;
  pEm->pos_94.z = pEm->pos_94.z + dst.z;
}

//======================================================================
// RootSumSquare3
// FO: 0x002CF250 | RVA: 0x002CFE50 | VA: 0x006CFE50 | address: VERIFIED
// 1.1.0 FO: 0x002CF9B0 | RVA: 0x002D05B0 | VA: 0x006D05B0 | code: same
// called by: AtBoxCapsuleCk3, AtSphereCapsuleCk, At_capsule_sphere_ck, At_em_sphere_sphere_ck, At_sphere_sphere_ck, EmAtCheck2, EmAtCheck3, EmYarareContactCk (+13 more)
//======================================================================
float RootSumSquare3(Vec *v)
{
  float va;

  va = v->y * v->y + v->x * v->x + v->z * v->z;
  return SQRTF(va);
}

//======================================================================
// GetDistance3
// FO: 0x002CF290 | RVA: 0x002CFE90 | VA: 0x006CFE90 | address: VERIFIED
// 1.1.0 FO: 0x002CF9F0 | RVA: 0x002D05F0 | VA: 0x006D05F0 | code: same
// called by: At_em_sphere_rect_ck, EmHitCheck, Get_rect_scr_distance, InverseKinematics, PenClothSet, PlWepAutoTrack, cObj12::fallMove, cPlAshley::moveBust (+31 more)
//======================================================================
float GetDistance3(Vec *vec2, Vec *vec3)
{
  float v4;
  float v5;
  float v6;
  float v1a;

  v4 = vec3->x - vec2->x;
  v5 = vec3->y - vec2->y;
  v6 = vec3->z - vec2->z;
  v1a = v5 * v5 + v4 * v4 + v6 * v6;
  return SQRTF(v1a);
}

//======================================================================
// GetDirection
// FO: 0x002CF300 | RVA: 0x002CFF00 | VA: 0x006CFF00 | address: VERIFIED
// 1.1.0 FO: 0x002CFA60 | RVA: 0x002D0660 | VA: 0x006D0660 | code: same
// called by: nobody found
//======================================================================
void GetDirection(Vec *pVecSrc, Vec *pVecDst, Vec *pVecAns)
{
  PSVECSubtract(pVecDst, pVecSrc, pVecAns);
  if ( 0.0 == pVecAns->x && 0.0 == pVecAns->y && 0.0 == pVecAns->z )
  {
    pVecAns->z = 0.0;
    pVecAns->y = 0.0;
    pVecAns->x = 0.0;
  }
  else
  {
    PSVECNormalize(pVecAns, pVecAns);
  }
}

//======================================================================
// RotVector
// FO: 0x002CF380 | RVA: 0x002CFF80 | VA: 0x006CFF80 | address: VERIFIED
// 1.1.0 FO: 0x002CFAE0 | RVA: 0x002D06E0 | VA: 0x006D06E0 | code: same
// called by: At_em_rect_rect_ck, ChkWindow, EmAtkHitCk2, EmAtkSetDamagePL, Get_rect_scr_distance, PenWindSet, PlCornerCheck, actWallCheck (+26 more)
// does: Rotates a vector by three angles.
//======================================================================
void RotVector(Vec *vec0, Vec *ang, Vec *vec_ans)
{
  Mtx m;

  low_RotMatrix(m, ang);
  PSMTXMultVec(m, vec0, vec_ans);
}

//======================================================================
// Pass_pos_check
// FO: 0x002CF3E0 | RVA: 0x002CFFE0 | VA: 0x006CFFE0 | address: VERIFIED
// 1.1.0 FO: 0x002CFB40 | RVA: 0x002D0740 | VA: 0x006D0740 | code: same
// called by: nobody found
//======================================================================
int Pass_pos_check(Vec *pPosTo, Vec *pPosOld, Vec *pPosNew)
{
  Vec a;
  Vec b;

  PSVECSubtract(pPosOld, pPosTo, &a);
  PSVECSubtract(pPosNew, pPosTo, &b);
  return PSVECDotProduct(&a, &b) <= 0.0;
}

//======================================================================
// BoxWorldCalc
// FO: 0x002CF470 | RVA: 0x002D0070 | VA: 0x006D0070 | address: VERIFIED
// 1.1.0 FO: 0x002CFBD0 | RVA: 0x002D07D0 | VA: 0x006D07D0 | code: same
// called by: At_box_capsule_ck2, At_box_sphere_ck2, obj08ToEmHitCk
//======================================================================
void BoxWorldCalc(Vec *BoxSrc, Vec *BoxDst, Vec *pos, Vec *ang)
{
  Vec *vec2;
  int v5;
  float m[3][4];

  vec2 = BoxSrc;
  RotMatrix(m, ang);
  TransMatrix(m, pos);
  v5 = 8;
  do
  {
    PSMTXMultVec(m, vec2, (Vec *)((char *)vec2 + (char *)BoxDst - (char *)BoxSrc));
    ++vec2;
    --v5;
  }
  while ( v5 );
}

//======================================================================
// GetScreenPos
// FO: 0x002CF500 | RVA: 0x002D0100 | VA: 0x006D0100 | address: VERIFIED
// 1.1.0 FO: 0x002CFC60 | RVA: 0x002D0860 | VA: 0x006D0860 | code: same
// called by: Esp09_ClearPrevPos, InScreenCheck, cEsp09::move, em10ScreenInCk, em22ScreenInCk, em2bInScreenCk, em2dScreenInCk, em3f_isOnScreen_16F960 (+7 more)
//======================================================================
BOOL GetScreenPos(Vec pos3d, Vec *pos2d)
{
  Vec dst;
  Vec src;
  f32 viewport[6];
  f32 p[7];

  src = pos3d;
  CameraCurrentProjection();
  GXGetProjectionv(p);
  LODWORD(p[0]) = ProjType;
  p[1] = pG->Camera_74.ProjMat_64[0][0];
  p[2] = pG->Camera_74.ProjMat_64[0][2];
  p[3] = pG->Camera_74.ProjMat_64[1][1];
  p[4] = pG->Camera_74.ProjMat_64[1][2];
  p[5] = pG->Camera_74.ProjMat_64[2][2];
  p[6] = pG->Camera_74.ProjMat_64[2][3];
  GXGetViewportv(viewport);
  GXProject(pos3d.x, pos3d.y, pos3d.z, pG->Camera_74.v_mat_30, p, viewport, &pos2d->x, &pos2d->y, &pos2d->z);
  pos2d->x = 512.0 - pos2d->x;
  pos2d->y = 448.0 - pos2d->y;
  PSMTXMultVec(pG->Camera_74.v_mat_30, &src, &dst);
  return dst.z < -0.0;
}

//======================================================================
// GetScreenPos2
// FO: 0x002CF670 | RVA: 0x002D0270 | VA: 0x006D0270 | address: VERIFIED
// 1.1.0 FO: 0x002CFDD0 | RVA: 0x002D09D0 | VA: 0x006D09D0 | code: same
// called by: Esp09_ClearPrevPos, cEsp09::move
//======================================================================
BOOL GetScreenPos2(Vec pos3d, Vec *pos2d)
{
  Vec dst;
  Vec src;
  f32 p[7];
  f32 viewport[6];

  src = pos3d;
  CameraCurrentProjection();
  GXGetProjectionv(p);
  GXGetViewportv(viewport);
  Transform3DToScreen(
    pos3d.x,
    pos3d.y,
    pos3d.z,
    pG->Camera_74.v_mat_30[0],
    p,
    (int)viewport,
    &pos2d->x,
    &pos2d->y,
    &pos2d->z);
  PSMTXMultVec(pG->Camera_74.v_mat_30, &src, &dst);
  return dst.z < -0.0;
}

//======================================================================
// Get3DPosFrom2D
// FO: 0x002CF770 | RVA: 0x002D0370 | VA: 0x006D0370 | address: VERIFIED
// 1.1.0 FO: 0x002CFED0 | RVA: 0x002D0AD0 | VA: 0x006D0AD0 | code: same
// called by: nobody found
//======================================================================
void Get3DPosFrom2D(Vec *pPos3d, float sx, float sy, float h)
{
  GLOBAL_WK *game;
  float y;
  float z;
  double v7;
  float v8;
  float v9;
  float Campos_y;
  float Campos_y2;
  float scale;
  Vec pCross;
  Vec ab;
  Vec b;

  game = pG;
  CamPos2ScrnVec(sx, sy, &b);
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
  PSVECScale(&b, &b, 20000.0);
  PSVECAdd(&game->Camera_74.CamPoint_A4.Campos_0, &b, &ab);
  if ( 100000000.0 == h )
  {
    if ( cSatMgr::hitCheck(&SatMgr, &game->Camera_74.CamPoint_A4.Campos_0, &ab, &pCross, 0, SAT_CK_FLOOR, 0) )
    {
      y = pCross.y;
      z = pCross.z;
      pPos3d->x = pCross.x;
      pPos3d->y = y;
      pPos3d->z = z;
      return;
    }
    h = pPL->pos_94.y;
  }
  Campos_y = h - game->Camera_74.CamPoint_A4.Campos_0.y;
  v7 = Campos_y;
  Campos_y2 = ab.y - game->Camera_74.CamPoint_A4.Campos_0.y;
  scale = v7 / Campos_y2;
  if ( scale <= 0.0 )
  {
    v8 = ab.y;
    v9 = ab.z;
    pPos3d->x = ab.x;
    pPos3d->y = v8;
    pPos3d->z = v9;
  }
  else
  {
    PSVECScale(&b, &b, scale);
    PSVECAdd(&game->Camera_74.CamPoint_A4.Campos_0, &b, pPos3d);
  }
}

//======================================================================
// GetPosPan
// FO: 0x002CF970 | RVA: 0x002D0570 | VA: 0x006D0570 | address: VERIFIED
// 1.1.0 FO: 0x002D00D0 | RVA: 0x002D0CD0 | VA: 0x006D0CD0 | code: same
// called by: nobody found
//======================================================================
char GetPosPan(Vec *pos, float lim_rad)
{
  double z;
  double v3;
  float z2;
  float atan2fRet;
  float v7;
  float v8;
  Vec dst;

  PSMTXMultVec(pG->Camera_74.v_mat_30, pos, &dst);
  z = dst.z;
  if ( dst.z < 0.0 )
    z = -z;
  z2 = z;
  atan2fRet = atan2f(dst.x, -z2);
  v7 = atan2fRet + 1.570796370506287;
  v8 = LIMIT_ANGLE(v7) / lim_rad;
  v3 = -1.0;
  if ( v8 < -1.0 || (v3 = 1.0, v8 > 1.0) )
    v8 = v3;
  return (char)(int)((v8 + 1.0) * 127.0) / 2;
}

//======================================================================
// GetRotQuat
// FO: 0x002CFA70 | RVA: 0x002D0670 | VA: 0x006D0670 | address: VERIFIED
// 1.1.0 FO: 0x002D01D0 | RVA: 0x002D0DD0 | VA: 0x006D0DD0 | code: same
// called by: nobody found
//======================================================================
void GetRotQuat(Vec *vec2, Vec *vec3, Quaternion *quat)
{
  double pSVECMagRet;
  float cosRet;
  float sinRet;
  float cosRet2;
  float sinRet2;
  double pSVECDotProductRet;
  float v9;
  float acosRet;
  float v11;
  Vec axb;

  pSVECDotProductRet = PSVECDotProduct(vec2, vec3);
  pSVECMagRet = PSVECMag(vec3);
  v9 = pSVECDotProductRet / (PSVECMag(vec2) * pSVECMagRet);
  if ( v9 >= -1.0 )
  {
    if ( v9 > 1.0 )
      v9 = 1.0;
  }
  else
  {
    v9 = -1.0;
  }
  acosRet = acos(v9);
  v11 = acosRet * 0.5;
  PSVECCrossProduct(vec2, vec3, &axb);
  if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
  {
    cosRet = cos(v11);
    quat->w = cosRet;
    quat->x = 0.0;
    sinRet = sin(v11);
    quat->y = sinRet;
    quat->z = 0.0;
  }
  else
  {
    PSVECNormalize(&axb, &axb);
    cosRet2 = cos(v11);
    quat->w = cosRet2;
    sinRet2 = sin(v11);
    quat->x = sinRet2 * axb.x;
    quat->y = sinRet2 * axb.y;
    quat->z = sinRet2 * axb.z;
  }
}

//======================================================================
// is_nan
// FO: 0x002CFC40 | RVA: 0x002D0840 | VA: 0x006D0840 | address: VERIFIED
// 1.1.0 FO: 0x002D03A0 | RVA: 0x002D0FA0 | VA: 0x006D0FA0 | code: same
// called by: nobody found
//======================================================================
uint32_t is_nan(float f)
{
  return LODWORD(f) == 0x7FFFFFFF;
}

//======================================================================
// PosToPos
// FO: 0x002CFC60 | RVA: 0x002D0860 | VA: 0x006D0860 | address: VERIFIED
// 1.1.0 FO: 0x002D03C0 | RVA: 0x002D0FC0 | VA: 0x006D0FC0 | code: same
// called by: EscapeCamMove, RouteCkPosToPos, RouteCkPosToPosDis, RouteCkToEm, RouteCkToPos, em10CamMove, em10CamMove2, em10CamMoveAshley (+52 more)
//======================================================================
void PosToPos(Vec *pos1, Vec *pos2, Vec *pos3, float per)
{
  float scale;
  Vec a;
  Vec b;

  scale = 1.0 - per;
  PSVECScale(pos1, &a, scale);
  PSVECScale(pos2, &b, per);
  PSVECAdd(&a, &b, pos3);
}

//======================================================================
// VecToCamVec
// FO: 0x002CFCF0 | RVA: 0x002D08F0 | VA: 0x006D08F0 | address: VERIFIED
// 1.1.0 FO: 0x002D0450 | RVA: 0x002D1050 | VA: 0x006D1050 | code: same
// called by: nobody found
//======================================================================
void VecToCamVec(Vec *vec2, Vec *dst)
{
  float x;
  float z;
  float rad;
  Vec src;
  float m[3][4];

  src.x = 0.0;
  src.y = 0.0;
  src.z = 1.0;
  PSMTXMultVecSR(pG->Camera_74.mat_0, &src, &src);
  x = src.x;
  z = src.z;
  src.x = vec2->x;
  src.y = 0.0;
  src.z = -vec2->y;
  rad = atan2f(z, x);
  PSMTXRotRad(m, 0x79, rad);
  PSMTXMultVecSR(m, &src, dst);
}

//======================================================================
// LineSphereCrossCk
// FO: 0x002CFDC0 | RVA: 0x002D09C0 | VA: 0x006D09C0 | address: VERIFIED
// 1.1.0 FO: 0x002D0520 | RVA: 0x002D1120 | VA: 0x006D1120 | code: same
// called by: emLineCapsuleCrossCk
//======================================================================
BOOL LineSphereCrossCk(Vec *pPos, Vec *pPos2, Vec *pCenter, float r, Vec *pCross)
{
  double v5;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  double v15;
  double v16;
  double v17;
  double v19;
  double v20;
  double v21;
  double v22;
  double v23;
  float y;
  float z;
  double v26;
  float v27;
  float v28;
  float scale;
  float v30;
  float src2;
  float sqrtfRet;
  float scale2;
  float v34;
  Vec a_b;
  Vec src;
  Vec vec2;
  Vec vec3;
  Vec a;
  Vec ab;

  v5 = pPos->y - pCenter->y;
  v6 = pPos->x - pCenter->x;
  v7 = pPos->z - pCenter->z;
  v26 = r * r;
  v27 = v5 * v5 + v6 * v6 + v7 * v7;
  if ( v27 >= v26 )
  {
    v8 = pPos->x - pPos2->x;
    v9 = v8 * v8;
    v10 = pPos->y - pPos2->y;
    v11 = v9;
    v12 = pPos->z - pPos2->z;
    v28 = v10 * v10 + v11 + v12 * v12;
    if ( v28 <= 0.1000000014901161 )
      return 0;
    PSVECSubtract(pPos2, pPos, &src);
    PSVECSubtract(pCenter, pPos, &a_b);
    scale = PSVECDotProduct(&src, &a_b) / v28;
    PSVECScale(&src, &a, scale);
    PSVECAdd(&a, pPos, &a);
    v13 = a.x - pCenter->x;
    v14 = v13 * v13;
    v15 = a.y - pCenter->y;
    v16 = v14;
    v17 = a.z - pCenter->z;
    v30 = v15 * v15 + v16 + v17 * v17;
    if ( v26 <= v30 )
      return 0;
    src2 = v26 - v30;
    sqrtfRet = SQRTF(src2);
    PSVECSubtract(pPos, &a, &ab);
    scale2 = sqrtfRet / PSVECMag(&ab);
    PSVECScale(&ab, &ab, scale2);
    PSVECAdd(&ab, &a, &ab);
    v19 = pPos->x - ab.x;
    v20 = v19 * v19;
    v21 = pPos->y - ab.y;
    v22 = v20;
    v23 = pPos->z - ab.z;
    v34 = v21 * v21 + v22 + v23 * v23;
    if ( v28 < (double)v34 )
      return 0;
    PSVECSubtract(pPos, &ab, &vec2);
    PSVECSubtract(pPos, pPos2, &vec3);
    if ( PSVECDotProduct(&vec2, &vec3) < 0.0 )
      return 0;
    PSVECSubtract(pPos2, &ab, &vec2);
    PSVECSubtract(pPos2, pPos, &vec3);
    if ( PSVECDotProduct(&vec2, &vec3) < 0.0 )
      return 0;
    if ( pCross )
    {
      y = ab.y;
      pCross->x = ab.x;
      z = ab.z;
      pCross->y = y;
      pCross->z = z;
    }
  }
  else if ( pCross )
  {
    *pCross = *pPos;
  }
  return 1;
}

//======================================================================
// SphereHitCk
// FO: 0x002D00E0 | RVA: 0x002D0CE0 | VA: 0x006D0CE0 | address: VERIFIED
// 1.1.0 FO: 0x002D0840 | RVA: 0x002D1440 | VA: 0x006D1440 | code: same
// called by: EmYarareContactCk
//======================================================================
BOOL SphereHitCk(Vec *pPos1, Vec *pPos2, float radius1, float radius2)
{
  float v5;
  Vec a_b;

  PSVECSubtract(pPos1, pPos2, &a_b);
  v5 = a_b.y * a_b.y + a_b.x * a_b.x + a_b.z * a_b.z;
  return v5 < (radius1 + radius2) * (radius1 + radius2);
}

//======================================================================
// CalcParabolaVector
// FO: 0x002D0180 | RVA: 0x002D0D80 | VA: 0x006D0D80 | address: VERIFIED
// 1.1.0 FO: 0x002D08E0 | RVA: 0x002D14E0 | VA: 0x006D14E0 | code: same
// called by: cCatapult214::throwRock, cCatapult::throwRock, cLanternUnit::setThrowLantern, r101_setFlameBottle, r500_setFlameBottle
//======================================================================
void CalcParabolaVector(Vec *spd, Vec *src, Vec *dst, float height)
{
  double height2;
  double v5;
  double v6;
  double v7;
  float src2;
  float scale;
  float src3;
  float sqrtfRet;
  float v12;
  float heighta;
  float heightb;

  height2 = height;
  if ( height > 0.0 )
  {
    if ( dst->y >= (double)src->y )
      v5 = height2 + dst->y;
    else
      v5 = height2 + src->y;
    heighta = v5;
    v6 = heighta - src->y;
    src3 = (v6 + v6) / 20.0;
    sqrtfRet = SQRTF(src3);
    v7 = heighta - dst->y;
    src2 = (v7 + v7) / 20.0;
    v12 = SQRTF(src2) + sqrtfRet;
    PSVECSubtract(dst, src, spd);
    scale = 1.0 / v12;
    PSVECScale(spd, spd, scale);
    heightb = (heighta - src->y) * 40.0;
    spd->y = SQRTF(heightb);
  }
  else
  {
    PSVECSubtract(dst, src, spd);
  }
}

//======================================================================
// CalcStopDist
// FO: 0x002D02A0 | RVA: 0x002D0EA0 | VA: 0x006D0EA0 | address: VERIFIED
// 1.1.0 FO: 0x002D0A00 | RVA: 0x002D1600 | VA: 0x006D1600 | code: same
// called by: R317_SceElevator2Main, R31bExecGondolaMain, R343_SceElevator2Main, SceElevator, SceElevator_r225
//======================================================================
float CalcStopDist(float v0, float a)
{
  double v2;
  float v5;
  float v0a;

  v5 = 0.0;
  v2 = v0;
  do
  {
    v5 = v5 + v2;
    v0a = v2 - a;
    v2 = v0a;
  }
  while ( v0a > 0.0 );
  return v5;
}

//======================================================================
// CalcMovePosDist
// FO: 0x002D02F0 | RVA: 0x002D0EF0 | VA: 0x006D0EF0 | address: VERIFIED
// 1.1.0 FO: 0x002D0A50 | RVA: 0x002D1650 | VA: 0x006D1650 | code: same
// called by: R30bCrane
//======================================================================
bool CalcMovePosDist(Vec *pPos, Vec *pTar, float dist)
{
  double v3;
  float v5;
  float v6;
  float v7;
  float v8;
  float v9;
  Vec b;

  v6 = pTar->x - pPos->x;
  v5 = pTar->y - pPos->y;
  v7 = pTar->z - pPos->z;
  v8 = v5 * v5 + v6 * v6 + v7 * v7;
  v3 = v8;
  v9 = dist * dist;
  if ( v9 < v3 )
  {
    PSVECSubtract(pTar, pPos, &b);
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
    PSVECScale(&b, &b, dist);
    PSVECAdd(pPos, &b, pPos);
    return 0;
  }
  else
  {
    *pPos = *pTar;
    return 1;
  }
}

