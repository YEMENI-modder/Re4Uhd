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
void PSMTXMultVec(const Mtx m, const Vec *src, Vec *dst)
{
  Vec vec2;

  vec2.x = (float)(*m)[1] * src->y + (*m)[0] * src->x + (float)(*m)[2] * src->z + (float)(*m)[3];
  vec2.y = (float)(*m)[4] * src->x + (float)(*m)[5] * src->y + (float)(*m)[6] * src->z + (float)(*m)[7];
  vec2.z = (float)(*m)[8] * src->x + (float)(*m)[9] * src->y + (float)(*m)[0xA] * src->z + (float)(*m)[0xB];
  *dst = vec2;
}

//======================================================================
// PSMTXMultVecSR
// FO: 0x00570650 | RVA: 0x00571250 | VA: 0x00971250 | address: VERIFIED
// 1.1.0 FO: 0x005719E0 | RVA: 0x005725E0 | VA: 0x009725E0 | code: same
// called by: AreaViewCheck, At_em_sphere_rect_ck, CamPos2ScrnVec, CamStick2Model, CamStick2World, CamSubStick2Model, CamSubStick2World, CameraBinocular::CameraBinocular (+289 more)
//======================================================================
void PSMTXMultVecSR(const Mtx m, const Vec *src, Vec *dst)
{
  Vec vec2;

  vec2.x = (float)(*m)[1] * src->y + (*m)[0] * src->x + (float)(*m)[2] * src->z;
  vec2.y = (float)(*m)[4] * src->x + (float)(*m)[5] * src->y + (float)(*m)[6] * src->z;
  vec2.z = (float)(*m)[8] * src->x + (float)(*m)[9] * src->y + (float)(*m)[0xA] * src->z;
  *dst = vec2;
}

//======================================================================
// PSMTXMultVecArray
// FO: 0x005706E0 | RVA: 0x005712E0 | VA: 0x009712E0 | address: VERIFIED
// 1.1.0 FO: 0x00571A70 | RVA: 0x00572670 | VA: 0x00972670 | code: same
// called by: nobody found
//======================================================================
float *PSMTXMultVecArray(float *a1, float *a2, float *a3, int a4)
{
  float *result;
  uint32_t v7;
  uint32_t v8;
  float *v9;
  float *v10;
  uint32_t v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  float v26;

  result = a1;
  v7 = 0;
  if ( a4 >= 4 )
  {
    v8 = ((uint32_t)(a4 - 4) >> 2) + 1;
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
      v19 = a1[5] * a2[-5] + a1[4] * a2[-6] + a2[-4] * a1[6] + a1[7];
      v24 = a1[9] * a2[-5] + a1[8] * a2[-6] + a2[-4] * a1[0xA] + a1[0xB];
      a3[-6] = v14;
      a3[-5] = v19;
      a3[-4] = v24;
      v15 = *a1 * a2[-3] + a2[-2] * a1[1] + a2[-1] * a1[2] + a1[3];
      v20 = a2[-2] * a1[5] + a1[4] * a2[-3] + a2[-1] * a1[6] + a1[7];
      v25 = a1[8] * a2[-3] + a2[-2] * a1[9] + a2[-1] * a1[0xA] + a1[0xB];
      a3[-3] = v15;
      a3[-2] = v20;
      a3[-1] = v25;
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
      v16 = *a1 * v9[-5] + v9[-4] * a1[1] + a1[2] * v9[-3] + a1[3];
      v21 = a1[4] * v9[-5] + a1[5] * v9[-4] + a1[6] * v9[-3] + a1[7];
      v26 = a1[8] * v9[-5] + v9[-4] * a1[9] + v9[-3] * a1[0xA] + a1[0xB];
      v10[-5] = v16;
      v10[-4] = v21;
      v10[-3] = v26;
    }
    while ( v11 );
  }
  return result;
}

