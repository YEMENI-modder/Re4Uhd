// game/cam_sys.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x0019D7E0 .. 0x0019E650

#include "bio4.h"

//======================================================================
// CameraSetOrientationUp
// FO: 0x0019D7E0 | RVA: 0x0019E3E0 | VA: 0x0059E3E0 | address: VERIFIED
// 1.1.0 FO: 0x0019D8C0 | RVA: 0x0019E4C0 | VA: 0x0059E4C0 | code: same
// called by: CameraBinocular::CameraBinocular, CameraBinocular::move, CameraCamposDistance, CameraCamposRot, CameraDolly, CameraMotion::move, CameraRotAxisPosRad, CameraSetWithUp (+66 more)
//======================================================================
void __cdecl CameraSetOrientationUp(CAMERA *pCam)
{
  Vec *p_Look_D0; // ebx
  Vec *p_Right_DC; // edi

  p_Look_D0 = &pCam->Look_D0;
  PSVECSubtract(&pCam->CamPoint_A4.Campos_0, &pCam->CamPoint_A4.Target_C, &pCam->Look_D0);
  if ( 0.0 == pCam->Look_D0.x && 0.0 == pCam->Look_D0.y && 0.0 == pCam->Look_D0.z )
  {
    pCam->Look_D0.z = 0.0;
    pCam->Look_D0.y = 0.0;
    p_Look_D0->x = 0.0;
  }
  else
  {
    PSVECNormalize(p_Look_D0, p_Look_D0);
  }
  p_Right_DC = &pCam->Right_DC;
  PSVECCrossProduct(&pCam->Up_C4, p_Look_D0, &pCam->Right_DC);
  if ( 0.0 == pCam->Right_DC.x && 0.0 == pCam->Right_DC.y && 0.0 == pCam->Right_DC.z )
  {
    pCam->Right_DC.z = 0.0;
    pCam->Right_DC.y = 0.0;
    p_Right_DC->x = 0.0;
  }
  else
  {
    PSVECNormalize(&pCam->Right_DC, &pCam->Right_DC);
  }
  PSVECCrossProduct(p_Look_D0, &pCam->Right_DC, &pCam->Up_C4);
  pCam->mat_0[0][0] = p_Right_DC->x;
  pCam->mat_0[1][0] = pCam->Right_DC.y;
  pCam->mat_0[2][0] = pCam->Right_DC.z;
  pCam->mat_0[0][1] = pCam->Up_C4.x;
  pCam->mat_0[1][1] = pCam->Up_C4.y;
  pCam->mat_0[2][1] = pCam->Up_C4.z;
  pCam->mat_0[0][2] = p_Look_D0->x;
  pCam->mat_0[1][2] = pCam->Look_D0.y;
  pCam->mat_0[2][2] = pCam->Look_D0.z;
  pCam->mat_0[0][3] = pCam->CamPoint_A4.Campos_0.x;
  pCam->mat_0[1][3] = pCam->CamPoint_A4.Campos_0.y;
  pCam->mat_0[2][3] = pCam->CamPoint_A4.Campos_0.z;
}

//======================================================================
// CameraSetOrientationRoll
// FO: 0x0019D980 | RVA: 0x0019E580 | VA: 0x0059E580 | address: VERIFIED
// 1.1.0 FO: 0x0019DA60 | RVA: 0x0019E660 | VA: 0x0059E660 | code: same
// called by: CameraAttachedToMotion::move, CameraControl::Move, CameraControl::r0_Fix, CameraGameInit, CameraMotion::getLastFrame, CameraMotion::move, CameraSetCutData, CameraSetWithRoll (+8 more)
//======================================================================
void __cdecl CameraSetOrientationRoll(CAMERA *pCam)
{
  double v1; // st7
  float x; // edx
  float y; // eax
  float z; // ecx
  double v5; // st7
  float v6; // edx
  float v7; // eax
  float v8; // ecx
  float v9; // edx
  float v10; // eax
  float v11; // ecx
  Vec b; // [esp+Ch] [ebp-58h] BYREF
  Vec a; // [esp+18h] [ebp-4Ch] BYREF
  Vec axb; // [esp+24h] [ebp-40h] BYREF
  float m[3][4]; // [esp+30h] [ebp-34h] BYREF

  a.x = 0.0;
  a.y = 1.0;
  a.z = 0.0;
  PSVECSubtract(&pCam->CamPoint_A4.Campos_0, &pCam->CamPoint_A4.Target_C, &b);
  if ( 0.0 == b.x && b.z == 0.0 )
  {
    axb.x = pCam->mat_0[0][0];
    axb.y = pCam->mat_0[1][0];
    axb.z = pCam->mat_0[2][0];
    if ( 0.0 == PSVECMag(&axb) )
    {
      axb.x = 1.0;
      axb.y = 0.0;
      axb.z = 0.0;
    }
  }
  else
  {
    PSVECCrossProduct(&a, &b, &axb);
  }
  PSVECCrossProduct(&b, &axb, &a);
  PSMTXRotAxisRad(m, &b, pCam->CamPoint_A4.Roll_18);
  PSMTXMultVec(m, &axb, &axb);
  PSMTXMultVec(m, &a, &a);
  v1 = 0.0;
  if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
  {
    axb.z = 0.0;
    axb.y = 0.0;
    axb.x = 0.0;
  }
  else
  {
    PSVECNormalize(&axb, &axb);
    v1 = 0.0;
  }
  if ( v1 == a.x && v1 == a.y && v1 == a.z )
  {
    a.z = v1;
    a.y = v1;
    a.x = v1;
  }
  else
  {
    PSVECNormalize(&a, &a);
    v1 = 0.0;
  }
  if ( v1 == b.x && v1 == b.y && v1 == b.z )
  {
    b.z = v1;
    b.y = v1;
    b.x = v1;
  }
  else
  {
    PSVECNormalize(&b, &b);
  }
  x = a.x;
  pCam->mat_0[0][0] = axb.x;
  y = a.y;
  z = a.z;
  pCam->mat_0[1][0] = axb.y;
  pCam->mat_0[2][0] = axb.z;
  pCam->mat_0[0][1] = a.x;
  pCam->mat_0[1][1] = a.y;
  pCam->mat_0[2][1] = a.z;
  pCam->mat_0[0][2] = b.x;
  pCam->mat_0[1][2] = b.y;
  pCam->mat_0[2][2] = b.z;
  pCam->mat_0[0][3] = pCam->CamPoint_A4.Campos_0.x;
  pCam->mat_0[1][3] = pCam->CamPoint_A4.Campos_0.y;
  v5 = pCam->CamPoint_A4.Campos_0.z;
  pCam->Up_C4.x = x;
  v6 = b.x;
  pCam->mat_0[2][3] = v5;
  pCam->Up_C4.y = y;
  v7 = b.y;
  pCam->Up_C4.z = z;
  v8 = b.z;
  pCam->Look_D0.x = v6;
  v9 = axb.x;
  pCam->Look_D0.y = v7;
  v10 = axb.y;
  pCam->Look_D0.z = v8;
  v11 = axb.z;
  pCam->Right_DC.x = v9;
  pCam->Right_DC.y = v10;
  pCam->Right_DC.z = v11;
}

//======================================================================
// CameraSetOrientationZeroRoll
// FO: 0x0019DCA0 | RVA: 0x0019E8A0 | VA: 0x0059E8A0 | address: VERIFIED
// 1.1.0 FO: 0x0019DD80 | RVA: 0x0019E980 | VA: 0x0059E980 | code: same
// called by: CameraGetRoll, CameraScope::move
//======================================================================
void __cdecl CameraSetOrientationZeroRoll(CAMERA *pCam)
{
  double v1; // st7
  float x; // eax
  float y; // ecx
  float z; // edx
  double v5; // st7
  float v6; // eax
  float v7; // ecx
  float v8; // eax
  float v9; // ecx
  float v10; // edx
  Vec b; // [esp+4h] [ebp-28h] BYREF
  Vec a; // [esp+10h] [ebp-1Ch] BYREF
  Vec axb; // [esp+1Ch] [ebp-10h] BYREF

  a.x = 0.0;
  a.y = 1.0;
  a.z = 0.0;
  PSVECSubtract(&pCam->CamPoint_A4.Campos_0, &pCam->CamPoint_A4.Target_C, &b);
  if ( 0.0 == b.x && b.z == 0.0 )
  {
    axb.x = pCam->mat_0[0][0];
    axb.y = pCam->mat_0[1][0];
    axb.z = pCam->mat_0[2][0];
    if ( 0.0 == PSVECMag(&axb) )
    {
      axb.x = 1.0;
      axb.y = 0.0;
      axb.z = 0.0;
    }
  }
  else
  {
    PSVECCrossProduct(&a, &b, &axb);
  }
  PSVECCrossProduct(&b, &axb, &a);
  v1 = 0.0;
  if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
  {
    axb.z = 0.0;
    axb.y = 0.0;
    axb.x = 0.0;
  }
  else
  {
    PSVECNormalize(&axb, &axb);
    v1 = 0.0;
  }
  if ( v1 == a.x && v1 == a.y && v1 == a.z )
  {
    a.z = v1;
    a.y = v1;
    a.x = v1;
  }
  else
  {
    PSVECNormalize(&a, &a);
    v1 = 0.0;
  }
  if ( v1 == b.x && v1 == b.y && v1 == b.z )
  {
    b.z = v1;
    b.y = v1;
    b.x = v1;
  }
  else
  {
    PSVECNormalize(&b, &b);
  }
  x = a.x;
  pCam->mat_0[0][0] = axb.x;
  y = a.y;
  z = a.z;
  pCam->mat_0[1][0] = axb.y;
  pCam->mat_0[2][0] = axb.z;
  pCam->mat_0[0][1] = a.x;
  pCam->mat_0[1][1] = a.y;
  pCam->mat_0[2][1] = a.z;
  pCam->mat_0[0][2] = b.x;
  pCam->mat_0[1][2] = b.y;
  pCam->mat_0[2][2] = b.z;
  pCam->mat_0[0][3] = pCam->CamPoint_A4.Campos_0.x;
  pCam->mat_0[1][3] = pCam->CamPoint_A4.Campos_0.y;
  v5 = pCam->CamPoint_A4.Campos_0.z;
  pCam->Up_C4.x = x;
  v6 = b.x;
  pCam->mat_0[2][3] = v5;
  pCam->Up_C4.y = y;
  v7 = b.y;
  pCam->Look_D0.x = v6;
  v8 = axb.x;
  pCam->Look_D0.y = v7;
  v9 = axb.y;
  pCam->Up_C4.z = z;
  v10 = b.z;
  pCam->Right_DC.x = v8;
  pCam->Right_DC.y = v9;
  pCam->Look_D0.z = v10;
  pCam->Right_DC.z = axb.z;
}

//======================================================================
// CameraGetRoll
// FO: 0x0019DF70 | RVA: 0x0019EB70 | VA: 0x0059EB70 | address: VERIFIED
// 1.1.0 FO: 0x0019E050 | RVA: 0x0019EC50 | VA: 0x0059EC50 | code: same
// called by: CameraCamposRot, CameraRotAxisPosRad, CameraTargetRot
//======================================================================
float __cdecl CameraGetRoll(CAMERA *pCam)
{
  CAMERA src; // [esp+8h] [ebp-138h] BYREF
  Vec dst; // [esp+100h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+10Ch] [ebp-34h] BYREF

  dst.x = 1.0;
  dst.y = 0.0;
  dst.z = 0.0;
  qmemcpy(&src, pCam, sizeof(src));
  CameraSetOrientationZeroRoll(&src);
  PSMTXInverse(src.mat_0, inv);
  PSMTXMultVecSR(inv, &dst, &dst);
  PSMTXMultVecSR(pCam->mat_0, &dst, &dst);
  return atan2f(dst.x, dst.y);
}

//======================================================================
// CameraGetYawXZ
// FO: 0x0019E030 | RVA: 0x0019EC30 | VA: 0x0059EC30 | address: VERIFIED
// 1.1.0 FO: 0x0019E110 | RVA: 0x0019ED10 | VA: 0x0059ED10 | code: same
// called by: nobody found
//======================================================================
float __cdecl CameraGetYawXZ(CAMERA *pCam)
{
  Vec look; // [esp+4h] [ebp-10h] BYREF

  CameraGetLookVec(pCam, &look);
  return atan2f(look.z, look.x);
}

//======================================================================
// CameraRotAxisPosRad
// FO: 0x0019E080 | RVA: 0x0019EC80 | VA: 0x0059EC80 | address: VERIFIED
// 1.1.0 FO: 0x0019E160 | RVA: 0x0019ED60 | VA: 0x0059ED60 | code: same
// called by: CameraBinocular::move, ItemExamine::move
//======================================================================
void __cdecl CameraRotAxisPosRad(CAMERA *pCam, Vec *vec, Vec *pos, float rad)
{
  Mtx m; // [esp+8h] [ebp-34h] BYREF

  MtxRotAxisPosRad(m, vec, pos, rad);
  PSMTXMultVec(m, &pCam->CamPoint_A4.Target_C, &pCam->CamPoint_A4.Target_C);
  PSMTXMultVec(m, &pCam->CamPoint_A4.Campos_0, &pCam->CamPoint_A4.Campos_0);
  PSMTXMultVecSR(m, &pCam->Up_C4, &pCam->Up_C4);
  CameraSetOrientationUp(pCam);
  pCam->CamPoint_A4.Roll_18 = CameraGetRoll(pCam);
}

//======================================================================
// CameraTargetRot
// FO: 0x0019E130 | RVA: 0x0019ED30 | VA: 0x0059ED30 | address: VERIFIED
// 1.1.0 FO: 0x0019E210 | RVA: 0x0019EE10 | VA: 0x0059EE10 | code: same
// called by: CameraBinocular::move
//======================================================================
void __cdecl CameraTargetRot(CAMERA *pCam, uint8_t axis, float rad)
{
  double v3; // st7
  Vec v4; // [esp+Ch] [ebp-40h] BYREF
  float m[3][4]; // [esp+18h] [ebp-34h] BYREF

  switch ( axis )
  {
    case 'X':
    case 'x':
      v4.x = pCam->mat_0[0][0];
      v4.y = pCam->mat_0[1][0];
      v3 = pCam->mat_0[2][0];
      goto LABEL_5;
    case 'Y':
    case 'y':
      v4.x = pCam->mat_0[0][1];
      v4.y = pCam->mat_0[1][1];
      v3 = pCam->mat_0[2][1];
      goto LABEL_5;
    case 'Z':
    case 'z':
      v4.x = pCam->mat_0[0][2];
      v4.y = pCam->mat_0[1][2];
      v3 = pCam->mat_0[2][2];
LABEL_5:
      v4.z = v3;
      break;
    default:
      break;
  }
  MtxRotAxisPosRad(m, &v4, &pCam->CamPoint_A4.Campos_0, rad);
  PSMTXMultVec(m, &pCam->CamPoint_A4.Target_C, &pCam->CamPoint_A4.Target_C);
  PSMTXMultVec(m, &pCam->CamPoint_A4.Campos_0, &pCam->CamPoint_A4.Campos_0);
  PSMTXMultVecSR(m, &pCam->Up_C4, &pCam->Up_C4);
  CameraSetOrientationUp(pCam);
  pCam->CamPoint_A4.Roll_18 = CameraGetRoll(pCam);
}

//======================================================================
// CameraCamposRot
// FO: 0x0019E280 | RVA: 0x0019EE80 | VA: 0x0059EE80 | address: VERIFIED
// 1.1.0 FO: 0x0019E360 | RVA: 0x0019EF60 | VA: 0x0059EF60 | code: same
// called by: ItemExamine::move
//======================================================================
void __cdecl CameraCamposRot(CAMERA *pCam, uint8_t axis, float rad)
{
  double v3; // st7
  Vec v4; // [esp+Ch] [ebp-40h] BYREF
  Mtx m; // [esp+18h] [ebp-34h] BYREF

  switch ( axis )
  {
    case 'X':
    case 'x':
      v4.x = pCam->mat_0[0][0];
      v4.y = pCam->mat_0[1][0];
      v3 = pCam->mat_0[2][0];
      goto LABEL_5;
    case 'Y':
    case 'y':
      v4.x = pCam->mat_0[0][1];
      v4.y = pCam->mat_0[1][1];
      v3 = pCam->mat_0[2][1];
      goto LABEL_5;
    case 'Z':
    case 'z':
      v4.x = pCam->mat_0[0][2];
      v4.y = pCam->mat_0[1][2];
      v3 = pCam->mat_0[2][2];
LABEL_5:
      v4.z = v3;
      break;
    default:
      break;
  }
  MtxRotAxisPosRad(m, &v4, &pCam->CamPoint_A4.Target_C, rad);
  PSMTXMultVec(m, &pCam->CamPoint_A4.Target_C, &pCam->CamPoint_A4.Target_C);
  PSMTXMultVec(m, &pCam->CamPoint_A4.Campos_0, &pCam->CamPoint_A4.Campos_0);
  PSMTXMultVecSR(m, &pCam->Up_C4, &pCam->Up_C4);
  CameraSetOrientationUp(pCam);
  pCam->CamPoint_A4.Roll_18 = CameraGetRoll(pCam);
}

//======================================================================
// CameraDolly
// FO: 0x0019E3D0 | RVA: 0x0019EFD0 | VA: 0x0059EFD0 | address: VERIFIED
// 1.1.0 FO: 0x0019E4B0 | RVA: 0x0019F0B0 | VA: 0x0059F0B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl CameraDolly(CAMERA *pCam, Vec *speed)
{
  PSVECAdd(&pCam->CamPoint_A4.Campos_0, speed, &pCam->CamPoint_A4.Campos_0);
  PSVECAdd(&pCam->CamPoint_A4.Target_C, speed, &pCam->CamPoint_A4.Target_C);
  CameraSetOrientationUp(pCam);
}

//======================================================================
// CameraTargetDistance
// FO: 0x0019E420 | RVA: 0x0019F020 | VA: 0x0059F020 | address: VERIFIED
// 1.1.0 FO: 0x0019E500 | RVA: 0x0019F100 | VA: 0x0059F100 | code: same
// called by: nobody found
//======================================================================
void __cdecl CameraTargetDistance(CAMERA *pCam, float distance)
{
  Vec src; // [esp+8h] [ebp-10h] BYREF

  src.x = pCam->mat_0[0][2];
  src.y = pCam->mat_0[1][2];
  src.z = pCam->mat_0[2][2];
  PSVECScale(&src, &src, distance);
  PSVECSubtract(&pCam->CamPoint_A4.Campos_0, &src, &pCam->CamPoint_A4.Target_C);
  pCam->cam_field_F4 = distance;
  CameraSetOrientationUp(pCam);
}

//======================================================================
// CameraCamposDistance
// FO: 0x0019E4B0 | RVA: 0x0019F0B0 | VA: 0x0059F0B0 | address: VERIFIED
// 1.1.0 FO: 0x0019E590 | RVA: 0x0019F190 | VA: 0x0059F190 | code: same
// called by: ItemExamine::move
//======================================================================
void __cdecl CameraCamposDistance(CAMERA *pCam, float distance)
{
  Vec b; // [esp+8h] [ebp-10h] BYREF

  b.x = pCam->mat_0[0][2];
  b.y = pCam->mat_0[1][2];
  b.z = pCam->mat_0[2][2];
  PSVECScale(&b, &b, distance);
  PSVECAdd(&pCam->CamPoint_A4.Target_C, &b, &pCam->CamPoint_A4.Campos_0);
  pCam->cam_field_F4 = distance;
  CameraSetOrientationUp(pCam);
}

//======================================================================
// CameraSetWithRoll
// FO: 0x0019E540 | RVA: 0x0019F140 | VA: 0x0059F140 | address: VERIFIED
// 1.1.0 FO: 0x0019E620 | RVA: 0x0019F220 | VA: 0x0059F220 | code: same
// called by: CameraGameInit
//======================================================================
void __cdecl CameraSetWithRoll(CAMERA *pCam, Vec *campos, Vec *target, float roll, float fovy)
{
  float z; // ecx

  pCam->CamPoint_A4.Campos_0 = *campos;
  pCam->CamPoint_A4.Target_C.x = target->x;
  pCam->CamPoint_A4.Target_C.y = target->y;
  z = target->z;
  pCam->CamPoint_A4.Roll_18 = roll;
  pCam->CamPoint_A4.Fovy_1C = fovy;
  pCam->CamPoint_A4.Target_C.z = z;
  CameraSetOrientationRoll(pCam);
}

//======================================================================
// CameraSetWithUp
// FO: 0x0019E5C0 | RVA: 0x0019F1C0 | VA: 0x0059F1C0 | address: VERIFIED
// 1.1.0 FO: 0x0019E6A0 | RVA: 0x0019F2A0 | VA: 0x0059F2A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl CameraSetWithUp(CAMERA *pCam, Vec *campos, Vec *target, Vec *up, float fovy)
{
  float z; // ecx

  pCam->CamPoint_A4.Campos_0 = *campos;
  pCam->CamPoint_A4.Target_C = *target;
  pCam->Up_C4.x = up->x;
  pCam->Up_C4.y = up->y;
  z = up->z;
  pCam->CamPoint_A4.Fovy_1C = fovy;
  pCam->Up_C4.z = z;
  CameraSetOrientationUp(pCam);
}

//======================================================================
// ptr_add_19F250
// FO: 0x0019E650 | RVA: 0x0019F250 | VA: 0x0059F250 | address: VERIFIED
// 1.1.0 FO: 0x0019E730 | RVA: 0x0019F330 | VA: 0x0059F330 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *__thiscall ptr_add_19F250(char *this)
{
  return this + 0x1C;
}

