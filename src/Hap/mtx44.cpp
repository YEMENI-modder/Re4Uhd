// Hap/mtx44.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x005712E0 .. 0x005714D0

#include "bio4.h"

//======================================================================
// C_MTXFrustum
// FO: 0x005712E0 | RVA: 0x00571EE0 | VA: 0x00971EE0 | address: VERIFIED
// 1.1.0 FO: 0x00572670 | RVA: 0x00573270 | VA: 0x00973270 | code: same
// called by: nobody found
//======================================================================
float *__cdecl C_MTXFrustum(float *a1, float a2, float a3, float a4, float a5, float a6, float a7)
{
  double v7; // st7
  float v9; // [esp+18h] [ebp+18h]
  float v10; // [esp+18h] [ebp+18h]
  float v11; // [esp+18h] [ebp+18h]

  v7 = a5;
  v9 = 1.0 / (a5 - a4);
  *a1 = v9 * (a6 + a6);
  a1[1] = 0.0;
  a1[2] = (v7 + a4) * v9;
  a1[3] = 0.0;
  v10 = 1.0 / (a2 - a3);
  a1[4] = 0.0;
  a1[5] = (a6 + a6) * v10;
  a1[6] = v10 * (a3 + a2);
  a1[7] = 0.0;
  a1[8] = 0.0;
  a1[9] = 0.0;
  v11 = 1.0 / (a7 - a6);
  a1[0xA] = -a6 * v11;
  a1[0xB] = -(v11 * (a7 * a6));
  a1[0xC] = 0.0;
  a1[0xD] = 0.0;
  a1[0xE] = -1.0;
  a1[0xF] = 0.0;
  return a1;
}

//======================================================================
// C_MTXOrtho
// FO: 0x005713E0 | RVA: 0x00571FE0 | VA: 0x00971FE0 | address: VERIFIED
// 1.1.0 FO: 0x00572770 | RVA: 0x00573370 | VA: 0x00973370 | code: same
// called by: ClearZbuf, DrawOTag, DrawTexture, Draw_cinesco, EprintfDrawing, Esp04_Trans, Esp08_Trans, Esp08_TransShimmer (+43 more)
//======================================================================
void __cdecl C_MTXOrtho(Mtx44 m, float t, float b, float l, float r, float n, float f)
{
  double v7; // st7
  float ra; // [esp+18h] [ebp+18h]
  float rb; // [esp+18h] [ebp+18h]
  float rc; // [esp+18h] [ebp+18h]

  v7 = r;
  ra = 1.0 / (r - l);
  (*m)[0] = ra * 2.0;
  (*m)[1] = 0.0;
  (*m)[2] = 0.0;
  (*m)[3] = -(ra * (v7 + l));
  rb = 1.0 / (t - b);
  (*m)[4] = 0.0;
  (*m)[5] = 2.0 * rb;
  (*m)[6] = 0.0;
  (*m)[7] = -(rb * (b + t));
  (*m)[8] = 0.0;
  (*m)[9] = 0.0;
  rc = 1.0 / (f - n);
  (*m)[0xA] = -1.0 * rc;
  (*m)[0xB] = rc * -f;
  (*m)[0xC] = 0.0;
  (*m)[0xD] = 0.0;
  (*m)[0xE] = 0.0;
  (*m)[0xF] = 1.0;
}

//======================================================================
// C_MTXPerspective
// FO: 0x005714D0 | RVA: 0x005720D0 | VA: 0x009720D0 | address: VERIFIED
// 1.1.0 FO: 0x00572860 | RVA: 0x00573460 | VA: 0x00973460 | code: same
// called by: CamRenderPrev, CameraMove, ItemExamine::move, make_shadow_texture, sscrnCameraInit, terminalCameraInit, titleWait
//======================================================================
void __cdecl C_MTXPerspective(Mtx44 m, float fovY, float aspect, float n, float f)
{
  float fovYa; // [esp+Ch] [ebp+Ch]
  float fovYb; // [esp+Ch] [ebp+Ch]
  float fovYc; // [esp+Ch] [ebp+Ch]
  float fovYd; // [esp+Ch] [ebp+Ch]
  float fovYe; // [esp+Ch] [ebp+Ch]

  fovYa = fovY * 0.5;
  fovYb = fovYa * 0.01745329238474369;
  fovYc = tan(fovYb);
  fovYd = 1.0 / fovYc;
  (*m)[0] = fovYd / aspect;
  (*m)[1] = 0.0;
  (*m)[2] = 0.0;
  (*m)[3] = 0.0;
  (*m)[4] = 0.0;
  (*m)[6] = 0.0;
  (*m)[7] = 0.0;
  (*m)[8] = 0.0;
  (*m)[9] = 0.0;
  (*m)[5] = fovYd;
  fovYe = 1.0 / (f - n);
  (*m)[0xA] = -n * fovYe;
  (*m)[0xB] = -(fovYe * (f * n));
  (*m)[0xC] = 0.0;
  (*m)[0xD] = 0.0;
  (*m)[0xE] = -1.0;
  (*m)[0xF] = 0.0;
}

