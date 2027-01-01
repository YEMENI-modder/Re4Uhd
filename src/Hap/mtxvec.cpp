// Hap/mtxvec.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x005705B0 .. 0x005706E0

#include "bio4.h"

//======================================================================
// PSMTXMultVec
// FO: 0x005705B0 | RVA: 0x005711B0 | VA: 0x009711B0 | address: VERIFIED
// 1.1.0 FO: 0x00571940 | RVA: 0x00572540 | VA: 0x00972540 | code: same
// called by: AddSandPowerSub, AddSpeed, AddWaterPowerSub, At_em_sphere_rect_ck, BoxWorldCalc, CalcVel, CameraAttachedToMotion::move, CameraBattery::CameraBattery (+717 more)
//======================================================================
void __cdecl PSMTXMultVec(const Mtx m, const Vec *src, Vec *dst)
{
  Vec v3; // [esp+0h] [ebp-Ch]

  v3.x = (float)(*m)[1] * src->y + (*m)[0] * src->x + (float)(*m)[2] * src->z + (float)(*m)[3];
  v3.y = (float)(*m)[4] * src->x + (float)(*m)[5] * src->y + (float)(*m)[6] * src->z + (float)(*m)[7];
  v3.z = (float)(*m)[8] * src->x + (float)(*m)[9] * src->y + (float)(*m)[0xA] * src->z + (float)(*m)[0xB];
  *dst = v3;
}

//======================================================================
// PSMTXMultVecSR
// FO: 0x00570650 | RVA: 0x00571250 | VA: 0x00971250 | address: VERIFIED
// 1.1.0 FO: 0x005719E0 | RVA: 0x005725E0 | VA: 0x009725E0 | code: same
// called by: AreaViewCheck, At_em_sphere_rect_ck, CamPos2ScrnVec, CamStick2Model, CamStick2World, CamSubStick2Model, CamSubStick2World, CameraBinocular::CameraBinocular (+289 more)
//======================================================================
void __cdecl PSMTXMultVecSR(const Mtx m, const Vec *src, Vec *dst)
{
  Vec v3; // [esp+0h] [ebp-Ch]

  v3.x = (float)(*m)[1] * src->y + (*m)[0] * src->x + (float)(*m)[2] * src->z;
  v3.y = (float)(*m)[4] * src->x + (float)(*m)[5] * src->y + (float)(*m)[6] * src->z;
  v3.z = (float)(*m)[8] * src->x + (float)(*m)[9] * src->y + (float)(*m)[0xA] * src->z;
  *dst = v3;
}

//======================================================================
// PSMTXMultVecArray
// FO: 0x005706E0 | RVA: 0x005712E0 | VA: 0x009712E0 | address: VERIFIED
// 1.1.0 FO: 0x00571A70 | RVA: 0x00572670 | VA: 0x00972670 | code: same
// called by: nobody found
//======================================================================
float *__cdecl PSMTXMultVecArray(float *a1, float *a2, float *a3, int a4)
{
  float *result; // eax
  unsigned int v7; // ebx
  unsigned int v8; // esi
  float *v9; // ecx
  float *v10; // edx
  unsigned int v11; // edi
  float v12; // [esp+8h] [ebp-Ch]
  float v13; // [esp+8h] [ebp-Ch]
  float v14; // [esp+8h] [ebp-Ch]
  float v15; // [esp+8h] [ebp-Ch]
  float v16; // [esp+8h] [ebp-Ch]
  float v17; // [esp+Ch] [ebp-8h]
  float v18; // [esp+Ch] [ebp-8h]
  float v19; // [esp+Ch] [ebp-8h]
  float v20; // [esp+Ch] [ebp-8h]
  float v21; // [esp+Ch] [ebp-8h]
  float v22; // [esp+10h] [ebp-4h]
  float v23; // [esp+10h] [ebp-4h]
  float v24; // [esp+10h] [ebp-4h]
  float v25; // [esp+10h] [ebp-4h]
  float v26; // [esp+10h] [ebp-4h]

  result = a1;
  v7 = 0;
  if ( a4 >= 4 )
  {
    v8 = ((unsigned int)(a4 - 4) >> 2) + 1;
    v7 = 4 * v8;
    do
    {
      v12 = a1[1] * a2[1] + *a1 * *a2 + a1[2] * a2[2] + a1[3];
      v17 = a1[4] * *a2 + a1[5] * a2[1] + a2[2] * a1[6] + a1[7];
      v22 = a1[9] * a2[1] + a1[8] * *a2 + a2[2] * a1[0xA] + a1[0xB];
      *a3 = v12;
      a3[1] = v17;
      a3[2] = v22;
      v13 = a1[1] * a2[4] + *a1 * a2[3] + a1[2] * a2[5] + a1[3];
      v18 = a1[4] * a2[3] + a1[5] * a2[4] + a1[6] * a2[5] + a1[7];
      v23 = a1[9] * a2[4] + a1[8] * a2[3] + a1[0xA] * a2[5] + a1[0xB];
      a3[3] = v13;
      a3[4] = v18;
      a3[5] = v23;
      v14 = a1[1] * a2[7] + *a1 * a2[6] + a2[8] * a1[2] + a1[3];
      a2 += 0xC;
      a3 += 0xC;
      --v8;
      v19 = a1[5] * a2[0xFFFFFFFB] + a1[4] * a2[0xFFFFFFFA] + a2[0xFFFFFFFC] * a1[6] + a1[7];
      v24 = a1[9] * a2[0xFFFFFFFB] + a1[8] * a2[0xFFFFFFFA] + a2[0xFFFFFFFC] * a1[0xA] + a1[0xB];
      a3[0xFFFFFFFA] = v14;
      a3[0xFFFFFFFB] = v19;
      a3[0xFFFFFFFC] = v24;
      v15 = *a1 * a2[0xFFFFFFFD] + a2[0xFFFFFFFE] * a1[1] + a2[0xFFFFFFFF] * a1[2] + a1[3];
      v20 = a2[0xFFFFFFFE] * a1[5] + a1[4] * a2[0xFFFFFFFD] + a2[0xFFFFFFFF] * a1[6] + a1[7];
      v25 = a1[8] * a2[0xFFFFFFFD] + a2[0xFFFFFFFE] * a1[9] + a2[0xFFFFFFFF] * a1[0xA] + a1[0xB];
      a3[0xFFFFFFFD] = v15;
      a3[0xFFFFFFFE] = v20;
      a3[0xFFFFFFFF] = v25;
    }
    while ( v8 );
  }
  if ( v7 < a4 )
  {
    v9 = a2 + 2;
    v10 = a3 + 2;
    v11 = a4 - v7;
    do
    {
      v9 += 3;
      v10 += 3;
      --v11;
      v16 = *a1 * v9[0xFFFFFFFB] + v9[0xFFFFFFFC] * a1[1] + a1[2] * v9[0xFFFFFFFD] + a1[3];
      v21 = a1[4] * v9[0xFFFFFFFB] + a1[5] * v9[0xFFFFFFFC] + a1[6] * v9[0xFFFFFFFD] + a1[7];
      v26 = a1[8] * v9[0xFFFFFFFB] + v9[0xFFFFFFFC] * a1[9] + v9[0xFFFFFFFD] * a1[0xA] + a1[0xB];
      v10[0xFFFFFFFB] = v16;
      v10[0xFFFFFFFC] = v21;
      v10[0xFFFFFFFD] = v26;
    }
    while ( v11 );
  }
  return result;
}

