// game/obj09.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x00269E10 .. 0x006FD1E0

#include "bio4.h"

// ---- Globals used only by this file ----
float grav = 400.0; // EXE VA 0x00C06958 (1.1.0: 0x00C07958) VERIFIED
float sprg = 100.0; // EXE VA 0x00C0695C (1.1.0: 0x00C0795C) VERIFIED
float spd_reg = 0.99000001; // EXE VA 0x00C06960 (1.1.0: 0x00C07960) VERIFIED
float rot_reg = 0.99000001; // EXE VA 0x00C06964 (1.1.0: 0x00C07964) VERIFIED
float dmp_ratio = -4.0; // EXE VA 0x00C06968 (1.1.0: 0x00C07968) VERIFIED
float hit_v_dmp_rate = 0.99000001; // EXE VA 0x00C0696C (1.1.0: 0x00C0796C) VERIFIED
float hit_w_dmp_rate = 0.99000001; // EXE VA 0x00C06970 (1.1.0: 0x00C07970) VERIFIED
float MUE = 10000.0; // EXE VA 0x00C06974 (1.1.0: 0x00C07974) VERIFIED
float max_in_dist = 50.0; // EXE VA 0x00C06978 (1.1.0: 0x00C07978) VERIFIED
float obj_max_dist = 30.0; // EXE VA 0x00C0697C (1.1.0: 0x00C0797C) VERIFIED
float obj_max_ratio = 0.1; // EXE VA 0x00C06980 (1.1.0: 0x00C07980) VERIFIED
float obj_move_pow = 5000.0; // weak | EXE VA 0x00C06984 (1.1.0: 0x00C07984) VERIFIED
Vec pos_tbl[8] = // EXE VA 0x00C0698C (1.1.0: 0x00C0798C) LIKELY
{
  { 0.5, 0.5, 0.5 },
  { 0.5, 0.5, -0.5 },
  { -0.5, 0.5, 0.5 },
  { -0.5, 0.5, -0.5 },
  { 0.5, -0.5, 0.5 },
  { 0.5, -0.5, -0.5 },
  { -0.5, -0.5, 0.5 },
  { -0.5, -0.5, -0.5 }
};
float flt_8079EC = 1.5707964; // weak | EXE VA 0x00C069EC (1.1.0: 0x00C079EC) VERIFIED
float frc_ratio_687 = -1.0; // weak | EXE VA 0x00C06A28 (1.1.0: 0x00C07A28) VERIFIED
float pl_spd_mul2_701 = -0.25; // weak | EXE VA 0x00C06A2C (1.1.0: 0x00C07A2C) VERIFIED
float pl_spd_mul_700 = -0.015; // weak | EXE VA 0x00C06A30 (1.1.0: 0x00C07A30) VERIFIED
float pl_spd_dist_699 = 1500.0; // weak | EXE VA 0x00C06A34 (1.1.0: 0x00C07A34) VERIFIED
float pl_pow_mul_698 = -2500.0; // weak | EXE VA 0x00C06A38 (1.1.0: 0x00C07A38) VERIFIED
float water_regist_697 = -0.5; // weak | EXE VA 0x00C06A3C (1.1.0: 0x00C07A3C) VERIFIED
cObj09 *pObj_ck; // EXE VA 0x00C626F0 (1.1.0: 0x00C65F70) LIKELY
float obj_hosei_ratio; // EXE VA 0x00C626F4 (1.1.0: 0x00C65F74) LIKELY
float flt_865F78; // weak | EXE VA 0x00C626F8 (1.1.0: 0x00C65F78) VERIFIED

//======================================================================
// AddForce
// FO: 0x00269E10 | RVA: 0x0026AA10 | VA: 0x0066AA10 | address: VERIFIED
// 1.1.0 FO: 0x0026A080 | RVA: 0x0026AC80 | VA: 0x0066AC80 | code: same
// called by: Obj09HitCheck
//======================================================================
void __usercall AddForce(cObj09 *a2@<esi>, Vec *pos, Vec *f@<edi>)
{
  Vec b; // [esp+0h] [ebp-1Ch] BYREF
  Vec a; // [esp+Ch] [ebp-10h] BYREF

  PSVECSubtract(pos, &a2->X_35C, &a);
  PSVECCrossProduct(&a, f, &b);
  PSVECAdd(&a2->F_3BC, f, &a2->F_3BC);
  PSVECAdd(&a2->Tq_3C8, &b, &a2->Tq_3C8);
}

//======================================================================
// dwdt
// FO: 0x00269E90 | RVA: 0x0026AA90 | VA: 0x0066AA90 | address: VERIFIED
// 1.1.0 FO: 0x0026A100 | RVA: 0x0026AD00 | VA: 0x0066AD00 | code: same
// called by: nobody found
//======================================================================
void __usercall dwdt(float *result@<eax>, float *a3@<esi>, float *a4, float *pRet@<edx>)
{
  *pRet = ((result[1] - result[2]) * a4[1] * a4[2] + *a3) / *result;
  pRet[1] = ((result[2] - *result) * a4[2] * *a4 + a3[1]) / result[1];
  pRet[2] = ((*result - result[1]) * *a4 * a4[1] + a3[2]) / result[2];
}

//======================================================================
// CalcVel
// FO: 0x00269EE0 | RVA: 0x0026AAE0 | VA: 0x0066AAE0 | address: VERIFIED
// 1.1.0 FO: 0x0026A150 | RVA: 0x0026AD50 | VA: 0x0066AD50 | code: same
// called by: Calc
//======================================================================
void __usercall CalcVel(cObj09 *pObj@<esi>, float dt)
{
  Vec *p_wg_3D4; // edi
  float scale; // [esp+Ch] [ebp-74h]
  Vec b; // [esp+10h] [ebp-70h] BYREF
  Vec src; // [esp+1Ch] [ebp-64h] BYREF
  Vec dst; // [esp+28h] [ebp-58h] BYREF
  Vec ab; // [esp+34h] [ebp-4Ch] BYREF
  Vec v8; // [esp+40h] [ebp-40h] BYREF
  float inv[3][4]; // [esp+4Ch] [ebp-34h] BYREF

  scale = dt / pObj->m_33C;
  PSVECScale(&pObj->F_3BC, &b, scale);
  PSVECAdd(&pObj->V_398, &b, &pObj->V_398);
  PSMTXInverse(pObj->R_368, inv);
  PSMTXMultVec(inv, &pObj->Tq_3C8, &v8);
  p_wg_3D4 = &pObj->wg_3D4;
  src.x = ((pObj->Ig_340.y - pObj->Ig_340.z) * pObj->wg_3D4.y * pObj->wg_3D4.z + v8.x) / pObj->Ig_340.x;
  src.y = ((pObj->Ig_340.z - pObj->Ig_340.x) * pObj->wg_3D4.z * pObj->wg_3D4.x + v8.y) / pObj->Ig_340.y;
  src.z = ((pObj->Ig_340.x - pObj->Ig_340.y) * pObj->wg_3D4.x * pObj->wg_3D4.y + v8.z) / pObj->Ig_340.z;
  PSVECScale(&src, &src, dt);
  PSVECScale(&src, &ab, 0.5);
  PSVECAdd(&pObj->wg_3D4, &ab, &ab);
  dst.x = ((pObj->Ig_340.y - pObj->Ig_340.z) * ab.y * ab.z + v8.x) / pObj->Ig_340.x;
  dst.y = (ab.z * (pObj->Ig_340.z - pObj->Ig_340.x) * ab.x + v8.y) / pObj->Ig_340.y;
  dst.z = (ab.x * (pObj->Ig_340.x - pObj->Ig_340.y) * ab.y + v8.z) / pObj->Ig_340.z;
  PSVECScale(&dst, &dst, dt);
  PSVECAdd(&pObj->wg_3D4, &dst, &pObj->wg_3D4);
  if ( PSVECMag(&pObj->wg_3D4) > 16.0 )
  {
    if ( 0.0 == p_wg_3D4->x && 0.0 == pObj->wg_3D4.y && 0.0 == pObj->wg_3D4.z )
    {
      pObj->wg_3D4.z = 0.0;
      pObj->wg_3D4.y = 0.0;
      p_wg_3D4->x = 0.0;
    }
    else
    {
      PSVECNormalize(&pObj->wg_3D4, &pObj->wg_3D4);
    }
    PSVECScale(&pObj->wg_3D4, &pObj->wg_3D4, 16.0);
  }
  PSMTXMultVec(pObj->R_368, &pObj->wg_3D4, &pObj->w_3A4);
  pObj->F_3BC.z = 0.0;
  pObj->F_3BC.y = 0.0;
  pObj->F_3BC.x = 0.0;
  pObj->Tq_3C8.z = 0.0;
  pObj->Tq_3C8.y = 0.0;
  pObj->Tq_3C8.x = 0.0;
}

//======================================================================
// Calc
// FO: 0x0026A1D0 | RVA: 0x0026ADD0 | VA: 0x0066ADD0 | address: VERIFIED
// 1.1.0 FO: 0x0026A440 | RVA: 0x0026B040 | VA: 0x0066B040 | code: same
// called by: cObj09::move
//======================================================================
void __usercall Calc(cObj09 *pObj@<ecx>, float dt)
{
  Vec b; // [esp+Ch] [ebp-94h] BYREF
  Vec dst; // [esp+18h] [ebp-88h] BYREF
  Vec v5; // [esp+24h] [ebp-7Ch] BYREF
  Vec a; // [esp+30h] [ebp-70h] BYREF
  _DWORD ab[13]; // [esp+3Ch] [ebp-64h] BYREF
  float src_4; // [esp+70h] [ebp-30h]
  float src_8; // [esp+74h] [ebp-2Ch]
  float src_12; // [esp+78h] [ebp-28h]
  float v11; // [esp+7Ch] [ebp-24h]
  float v12; // [esp+80h] [ebp-20h]
  float v13; // [esp+84h] [ebp-1Ch]
  float v14; // [esp+88h] [ebp-18h]
  float x; // [esp+8Ch] [ebp-14h]
  float y; // [esp+90h] [ebp-10h]
  float z; // [esp+94h] [ebp-Ch]
  float v18; // [esp+98h] [ebp-8h]

  CalcVel(pObj, dt);
  PSVECScale(&pObj->V_398, &b, dt);
  PSVECAdd(&pObj->X_35C, &b, &pObj->X_35C);
  PSVECScale(&pObj->w_3A4, &dst, dt);
  *(float *)ab = 0.0;
  *(float *)&ab[1] = -dst.z;
  *(float *)&ab[2] = dst.y;
  *(float *)&ab[3] = 0.0;
  *(float *)&ab[5] = 0.0;
  *(float *)&ab[4] = dst.z;
  *(float *)&ab[6] = -dst.x;
  *(float *)&ab[7] = 0.0;
  *(float *)&ab[8] = -dst.y;
  *(float *)&ab[9] = dst.x;
  *(float *)&ab[0xA] = 0.0;
  *(float *)&ab[0xB] = 0.0;
  PSMTXConcat((const float (*)[4])ab, pObj->R_368, (float (*)[4])ab);
  *(float *)&ab[0xC] = pObj->R_368[0][0] + *(float *)ab;
  src_4 = pObj->R_368[0][1] + *(float *)&ab[1];
  src_8 = pObj->R_368[0][2] + *(float *)&ab[2];
  src_12 = pObj->R_368[0][3] + *(float *)&ab[3];
  v11 = pObj->R_368[1][0] + *(float *)&ab[4];
  v12 = pObj->R_368[1][1] + *(float *)&ab[5];
  v13 = pObj->R_368[1][2] + *(float *)&ab[6];
  v14 = pObj->R_368[1][3] + *(float *)&ab[7];
  x = pObj->R_368[2][0] + *(float *)&ab[8];
  y = pObj->R_368[2][1] + *(float *)&ab[9];
  z = pObj->R_368[2][2] + *(float *)&ab[0xA];
  v18 = pObj->R_368[2][3] + *(float *)&ab[0xB];
  a.x = x;
  a.y = y;
  a.z = z;
  if ( 0.0 == x && 0.0 == y && 0.0 == z )
  {
    a.z = 0.0;
    a.y = 0.0;
    a.x = 0.0;
  }
  else
  {
    PSVECNormalize(&a, &a);
  }
  x = a.x;
  y = a.y;
  z = a.z;
  a.x = v11;
  a.y = v12;
  a.z = v13;
  v5.x = x;
  v5.y = y;
  v5.z = z;
  PSVECCrossProduct(&a, &v5, &a);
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
  *(float *)&ab[0xC] = a.x;
  src_4 = a.y;
  src_8 = a.z;
  a.x = x;
  a.y = y;
  a.z = z;
  v5.x = *(float *)&ab[0xC];
  v5.y = src_4;
  v5.z = src_8;
  PSVECCrossProduct(&a, &v5, &a);
  v11 = a.x;
  v12 = a.y;
  v13 = a.z;
  PSMTXCopy((const float (*)[4])&ab[0xC], pObj->R_368);
}

//======================================================================
// Obj09HitCheck
// FO: 0x0026A540 | RVA: 0x0026B140 | VA: 0x0066B140 | address: VERIFIED
// 1.1.0 FO: 0x0026A7B0 | RVA: 0x0026B3B0 | VA: 0x0066B3B0 | code: same
// called by: cObj09::move
//======================================================================
void __cdecl Obj09HitCheck(cObj09 *pObj)
{
  cEffectCore *p_Eff_core_32C; // esi
  float *p_y; // edi
  double x; // st7
  double v4; // st6
  double v5; // st7
  double v6; // st6
  double v7; // st6
  double v8; // st7
  double v9; // st7
  double v10; // st7
  double v11; // st7
  double v12; // st7
  double v13; // st7
  Vec *ab; // [esp+10h] [ebp-118h]
  Vec *a; // [esp+14h] [ebp-114h]
  float aa; // [esp+14h] [ebp-114h]
  float v17; // [esp+18h] [ebp-110h]
  float *v18; // [esp+1Ch] [ebp-10Ch]
  float v19; // [esp+1Ch] [ebp-10Ch]
  Vec *v20; // [esp+20h] [ebp-108h]
  float v21; // [esp+24h] [ebp-104h]
  float v22; // [esp+24h] [ebp-104h]
  float v23; // [esp+24h] [ebp-104h]
  float v24; // [esp+24h] [ebp-104h]
  float v25; // [esp+24h] [ebp-104h]
  float v26; // [esp+24h] [ebp-104h]
  float v27; // [esp+28h] [ebp-100h]
  float v28; // [esp+28h] [ebp-100h]
  float v29; // [esp+2Ch] [ebp-FCh]
  float v30; // [esp+2Ch] [ebp-FCh]
  float v31; // [esp+2Ch] [ebp-FCh]
  float v32; // [esp+2Ch] [ebp-FCh]
  float v33; // [esp+2Ch] [ebp-FCh]
  float v34; // [esp+2Ch] [ebp-FCh]
  float v35; // [esp+2Ch] [ebp-FCh]
  float v36; // [esp+2Ch] [ebp-FCh]
  float v37; // [esp+2Ch] [ebp-FCh]
  float v38; // [esp+2Ch] [ebp-FCh]
  float v39; // [esp+2Ch] [ebp-FCh]
  float v40; // [esp+30h] [ebp-F8h]
  float v41; // [esp+30h] [ebp-F8h]
  float v42; // [esp+30h] [ebp-F8h]
  float v43; // [esp+30h] [ebp-F8h]
  float v44; // [esp+30h] [ebp-F8h]
  float v45; // [esp+30h] [ebp-F8h]
  float scale; // [esp+30h] [ebp-F8h]
  float v47; // [esp+30h] [ebp-F8h]
  float v48; // [esp+30h] [ebp-F8h]
  float v49; // [esp+30h] [ebp-F8h]
  Vec v50; // [esp+34h] [ebp-F4h] BYREF
  Vec v51; // [esp+40h] [ebp-E8h] BYREF
  Vec a3; // [esp+4Ch] [ebp-DCh] BYREF
  Vec b; // [esp+58h] [ebp-D0h] BYREF
  Vec v54; // [esp+64h] [ebp-C4h] BYREF
  Vec v55; // [esp+70h] [ebp-B8h] BYREF
  Vec dst; // [esp+7Ch] [ebp-ACh] BYREF
  Vec src; // [esp+88h] [ebp-A0h] BYREF
  float m[3][4]; // [esp+94h] [ebp-94h] BYREF
  float inv[3][4]; // [esp+C4h] [ebp-64h] BYREF
  float v60[3][4]; // [esp+F4h] [ebp-34h] BYREF

  if ( pObj->id_100 == 9 && pObj != pObj_ck )
  {
    p_Eff_core_32C = &pObj_ck->Eff_core_32C;
    v20 = (Vec *)&pObj_ck->Eff_core_32C;
    PSMTXCopy(pObj->R_368, m);
    ab = &pObj->X_35C;
    TransMatrix(m, &pObj->X_35C);
    PSMTXInverse(m, inv);
    PSMTXCopy((const float (*)[4])&p_Eff_core_32C[3].cEffectCore_field_C, v60);
    a = (Vec *)&p_Eff_core_32C[3];
    TransMatrix(v60, (Vec *)&p_Eff_core_32C[3]);
    v17 = 0.0;
    p_y = &pos_tbl[0].y;
    v55.z = 0.0;
    v55.y = 0.0;
    v18 = &pos_tbl[0].y;
    v55.x = 0.0;
    while ( 1 )
    {
      v51.x = p_y[0xFFFFFFFF] * *(float *)&p_Eff_core_32C[8].Call_no_4;
      v51.y = *p_y * *(float *)&p_Eff_core_32C[8].Core_pEm_8;
      v51.z = p_y[1] * *(float *)&p_Eff_core_32C[8].cEffectCore_field_C;
      PSMTXMultVec(v60, &v51, &a3);
      PSMTXMultVec(v60, &v55, &v55);
      PSMTXMultVec(inv, &a3, &v54);
      PSMTXMultVec(inv, &v55, &v55);
      v40 = -pObj->size_3B0.x;
      x = v54.x;
      v4 = v40;
      if ( v40 * 0.5 < v54.x && pObj->size_3B0.x * 0.5 > x )
      {
        v21 = -pObj->size_3B0.y;
        if ( v21 * 0.5 < v54.y && pObj->size_3B0.y * 0.5 > v54.y )
        {
          v41 = -pObj->size_3B0.z;
          if ( v41 * 0.5 < v54.z && v54.z < 0.5 * pObj->size_3B0.z )
            break;
        }
      }
LABEL_62:
      p_y += 3;
      v18 = p_y;
      if ( (int)p_y >= (int)&flt_8079EC )
      {
        if ( 0.0 != v17 )
        {
          v19 = v17 * obj_hosei_ratio;
          PSVECScale(&src, &b, v19);
          PSVECAdd(a, &b, a);
          aa = -obj_hosei_ratio * v17;
          PSVECScale(&src, &b, aa);
          PSVECAdd(ab, &b, ab);
        }
        return;
      }
    }
    v27 = 1.0e16;
    v29 = -pObj->size_3B0.x;
    if ( (x - v29) * (v55.x - v29) < 0.0 )
    {
      v30 = x - v4;
      v31 = fabsf(v30);
      if ( v31 < 1.0e16 )
      {
        src.x = -1.0;
        src.y = 0.0;
        src.z = 0.0;
        v5 = 0.0;
        v27 = v31;
        v6 = v54.x;
LABEL_15:
        if ( (v6 - pObj->size_3B0.x) * (v55.x - pObj->size_3B0.x) < 0.0 )
        {
          v32 = v6 - pObj->size_3B0.x;
          v33 = fabsf(v32);
          if ( v27 <= (double)v33 )
          {
            v5 = 0.0;
          }
          else
          {
            src.x = 1.0;
            src.y = 0.0;
            src.z = 0.0;
            v5 = 0.0;
            v27 = v33;
          }
        }
        v34 = -pObj->size_3B0.y;
        if ( (v54.y - v34) * (v55.y - v34) < 0.0 )
        {
          v22 = v54.y - v21;
          v35 = fabsf(v22);
          if ( v27 <= (double)v35 )
          {
            v5 = 0.0;
          }
          else
          {
            src.x = 0.0;
            src.y = -1.0;
            src.z = 0.0;
            v5 = 0.0;
            v27 = v35;
          }
        }
        if ( (v54.y - pObj->size_3B0.y) * (v55.y - pObj->size_3B0.y) < 0.0 )
        {
          v23 = v54.y - pObj->size_3B0.y;
          v36 = fabsf(v23);
          if ( v27 <= (double)v36 )
          {
            v5 = 0.0;
          }
          else
          {
            src.x = 0.0;
            src.y = 1.0;
            src.z = 0.0;
            v5 = 0.0;
            v27 = v36;
          }
        }
        v24 = -pObj->size_3B0.z;
        if ( (v54.z - v24) * (v55.z - v24) < 0.0 )
        {
          v42 = v54.z - v41;
          v37 = fabsf(v42);
          if ( v27 <= (double)v37 )
          {
            v5 = 0.0;
          }
          else
          {
            src.x = 0.0;
            src.y = 0.0;
            src.z = -1.0;
            v5 = 0.0;
            v27 = v37;
          }
        }
        if ( (v54.z - pObj->size_3B0.z) * (v55.z - pObj->size_3B0.z) < 0.0 )
        {
          v43 = v54.z - pObj->size_3B0.z;
          v38 = fabsf(v43);
          if ( v27 <= (double)v38 )
          {
            v5 = 0.0;
          }
          else
          {
            src.x = 0.0;
            src.y = 0.0;
            src.z = 1.0;
            v5 = 0.0;
            v27 = v38;
          }
        }
        if ( 1.0e16 == v27 )
        {
          v7 = v5;
          v8 = v27;
          src.x = v7;
          src.y = 1.0;
          src.z = v7;
        }
        else
        {
          v8 = v27;
        }
        v39 = v8;
        if ( v17 < v8 )
          v17 = v8;
        v44 = PSVECMag(&pObj->size_3B0);
        v25 = PSVECMag((const Vec *)&p_Eff_core_32C[8].Call_no_4);
        v9 = v44;
        if ( v25 > (double)v44 )
          v9 = v25;
        v45 = v9;
        if ( v45 * obj_max_ratio < v27 )
        {
          PSVECSubtract(a, ab, &src);
          if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
            src.y = 1.0;
          PSVECNormalize(&src, &src);
          v10 = *(float *)&p_Eff_core_32C[1].Core_flg_0 * 2.0;
          if ( pObj->m_33C <= v10 )
          {
            v11 = 2.0 * pObj->m_33C;
            if ( *(float *)&p_Eff_core_32C[1].Core_flg_0 <= v11 )
              v11 = *(float *)&p_Eff_core_32C[1].Core_flg_0 + pObj->m_33C;
            v26 = v11;
          }
          else
          {
            v26 = v10;
          }
          scale = v26 * obj_move_pow;
          PSVECScale(&src, &dst, scale);
          AddForce(pObj_ck, a, &dst);
          PSVECScale(&dst, &dst, -1.0);
          AddForce(pObj, ab, &dst);
          p_Eff_core_32C = (cEffectCore *)v20;
        }
        if ( obj_max_dist < (double)v27 )
          v39 = obj_max_dist;
        v12 = *(float *)&p_Eff_core_32C[1].Core_flg_0 * 2.0;
        if ( pObj->m_33C <= v12 )
        {
          v13 = 2.0 * pObj->m_33C;
          if ( *(float *)&p_Eff_core_32C[1].Core_flg_0 <= v13 )
            v13 = *(float *)&p_Eff_core_32C[1].Core_flg_0 + pObj->m_33C;
          v28 = v13;
        }
        else
        {
          v28 = v12;
        }
        v47 = v28 * sprg * v39;
        PSVECScale(&src, &dst, v47);
        AddForce(pObj_ck, &a3, &dst);
        PSVECScale(&dst, &dst, -1.0);
        AddForce(pObj, &a3, &dst);
        PSVECCrossProduct(v20 + 0xA, &v51, &b);
        PSVECAdd(v20 + 9, &b, &b);
        v48 = PSVECDotProduct(&src, &b);
        PSVECScale(&src, &v50, v48);
        v49 = v28 * dmp_ratio * v48;
        PSVECScale(&src, &dst, v49);
        AddForce(pObj_ck, &a3, &dst);
        PSVECScale(&dst, &dst, -1.0);
        AddForce(pObj, &a3, &dst);
        PSVECScale(&pObj->V_398, &pObj->V_398, hit_v_dmp_rate);
        PSVECScale(v20 + 9, v20 + 9, hit_v_dmp_rate);
        PSVECScale(&pObj->wg_3D4, &pObj->wg_3D4, hit_w_dmp_rate);
        PSVECScale(v20 + 0xE, v20 + 0xE, hit_w_dmp_rate);
        p_Eff_core_32C = (cEffectCore *)v20;
        p_y = v18;
        goto LABEL_62;
      }
      x = v54.x;
    }
    v6 = x;
    v5 = 0.0;
    goto LABEL_15;
  }
}
// 807984: using guessed type float obj_move_pow;
// 8079EC: using guessed type float flt_8079EC;

//======================================================================
// lu
// FO: 0x0026B2C0 | RVA: 0x0026BEC0 | VA: 0x0066BEC0 | address: VERIFIED
// 1.1.0 FO: 0x0026B530 | RVA: 0x0026C130 | VA: 0x0066C130 | code: changed
// called by: LinerEquation3, calcPointHit
//======================================================================
double __usercall lu@<st0>(int a1@<edx>, int a2@<edi>)
{
  double v2; // st7
  double v3; // st6
  int v4; // esi
  int v5; // ecx
  double v6; // rt0
  double v7; // rt1
  double v8; // st6
  double v9; // st7
  double v10; // st5
  double v11; // st5
  double v12; // st5
  double v13; // st4
  int v14; // esi
  int v15; // ebx
  int v16; // edx
  double v17; // st5
  int v18; // edx
  double v19; // st5
  int v20; // edx
  double v21; // st5
  int v22; // edx
  double v23; // st5
  int v24; // edx
  double v25; // st5
  int v26; // eax
  double v27; // st5
  int v28; // eax
  int v29; // ebx
  double v30; // st4
  double v31; // st4
  int v32; // esi
  unsigned int v33; // edx
  int v34; // eax
  double v35; // st3
  float *v36; // edx
  int v37; // ebx
  int v38; // eax
  double v39; // st3
  int v41; // [esp+4h] [ebp-30h]
  int v42; // [esp+8h] [ebp-2Ch]
  int v43; // [esp+Ch] [ebp-28h]
  float v44; // [esp+10h] [ebp-24h]
  float *v45; // [esp+14h] [ebp-20h]
  unsigned int v46; // [esp+14h] [ebp-20h]
  int *v47; // [esp+18h] [ebp-1Ch]
  int v48; // [esp+18h] [ebp-1Ch]
  float v49; // [esp+1Ch] [ebp-18h]
  float v50; // [esp+1Ch] [ebp-18h]
  int v51; // [esp+1Ch] [ebp-18h]
  float v52; // [esp+20h] [ebp-14h]
  float v53[3]; // [esp+24h] [ebp-10h] BYREF

  v2 = 0.0;
  v44 = 0.0;
  v3 = 1.0;
  v4 = 0;
  v45 = (float *)(a2 + 8);
  v43 = a1;
  v5 = 3;
  while ( 1 )
  {
    v7 = v3;
    v8 = v2;
    v9 = v7;
    *(_DWORD *)((char *)&v53[v4] + a1 - (_DWORD)v53) = v4;
    v49 = v8;
    v10 = v45[0xFFFFFFFE];
    if ( v10 < v8 )
      v10 = -v10;
    v52 = v10;
    if ( v52 > v8 )
      v49 = v52;
    v11 = v45[0xFFFFFFFF];
    if ( v11 < v8 )
      v11 = -v11;
    v52 = v11;
    if ( v49 >= (double)v52 )
      v12 = v49;
    else
      v12 = v52;
    v13 = *v45;
    if ( v13 < v8 )
      v13 = -v13;
    v52 = v13;
    if ( v52 > v12 )
      v12 = v52;
    if ( v8 == v12 )
      break;
    v45 += 3;
    v53[v4++] = v9 / v12;
    if ( v4 >= 3 )
    {
      v14 = 0;
      v42 = 0;
      v44 = 1.0;
      v46 = 0xFFFFFFFF;
      while ( 1 )
      {
        v50 = -1.0;
        v15 = v14;
        if ( v14 < 3 )
        {
          if ( (int)(v46 + 4) >= 4 )
          {
            v47 = (int *)(a1 + 4 * v14 + 8);
            do
            {
              v16 = v47[0xFFFFFFFE];
              v52 = *(float *)(a2 + 4 * (v16 + v14 + 2 * v16));
              v17 = v52;
              if ( v52 < v8 )
                v17 = -v17;
              v52 = v17;
              v52 = v53[v16] * v52;
              if ( v50 < (double)v52 )
              {
                v50 = v52;
                v5 = v15;
              }
              v18 = v47[0xFFFFFFFF];
              v52 = *(float *)(a2 + 4 * (v18 + v14 + 2 * v18));
              v19 = v52;
              if ( v52 < v8 )
                v19 = -v19;
              v52 = v19;
              v52 = v53[v18] * v52;
              if ( v50 < (double)v52 )
              {
                v50 = v52;
                v5 = v15 + 1;
              }
              v20 = *v47;
              v52 = *(float *)(a2 + 4 * (*v47 + v14 + 2 * *v47));
              v21 = v52;
              if ( v52 < v8 )
                v21 = -v21;
              v52 = v21;
              v52 = v53[v20] * v52;
              if ( v50 < (double)v52 )
              {
                v50 = v52;
                v5 = v15 + 2;
              }
              v22 = v47[1];
              v52 = *(float *)(a2 + 4 * (v22 + v14 + 2 * v22));
              v23 = v52;
              if ( v52 < v8 )
                v23 = -v23;
              v52 = v23;
              v52 = v53[v22] * v52;
              if ( v50 < (double)v52 )
              {
                v50 = v52;
                v5 = v15 + 3;
              }
              v47 += 4;
              v15 += 4;
            }
            while ( v15 < 0 );
            a1 = v43;
          }
          for ( ; v15 < 3; ++v15 )
          {
            v24 = *(_DWORD *)(a1 + 4 * v15);
            v52 = *(float *)(a2 + 4 * (v24 + v14 + 2 * v24));
            v25 = v52;
            if ( v52 < v8 )
              v25 = -v25;
            v52 = v25;
            v52 = v53[v24] * v52;
            if ( v50 < (double)v52 )
            {
              v50 = v52;
              v5 = v15;
            }
            a1 = v43;
          }
        }
        v26 = *(_DWORD *)(a1 + 4 * v5);
        if ( v5 != v14 )
        {
          *(_DWORD *)(a1 + 4 * v5) = *(_DWORD *)(a1 + 4 * v14);
          v44 = -v44;
          *(_DWORD *)(a1 + 4 * v14) = v26;
        }
        v41 = 3 * v26;
        v27 = *(float *)(a2 + 4 * (v14 + 3 * v26));
        v44 = v27 * v44;
        if ( v8 == v27 )
          break;
        v28 = v14 + 1;
        v51 = v14 + 1;
        v48 = v14 + 1;
        if ( v14 + 1 < 3 )
        {
          do
          {
            v29 = 3 * *(_DWORD *)(a1 + 4 * v48);
            v5 = v51;
            v52 = *(float *)(a2 + 4 * (v29 + v14)) / v27;
            v30 = v52;
            *(float *)(a2 + 4 * (v29 + v14)) = v52;
            v52 = v30;
            v31 = v52;
            if ( (int)(v46 + 3) >= 4 )
            {
              v32 = a2 + 4 * (v51 + v41);
              v33 = ((0xFFFFFFFF - v51) >> 2) + 1;
              v34 = a2 + 4 * (v29 + v51) + 8;
              v5 = v51 + 4 * v33;
              do
              {
                v35 = *(float *)(v34 - 8);
                v32 += 0x10;
                v34 += 0x10;
                --v33;
                *(float *)(v34 - 0x18) = v35 - *(float *)(v32 - 0x10) * v31;
                *(float *)(v34 - 0x14) = *(float *)(v34 - 0x14) - *(float *)(v32 - 0xC) * v31;
                *(float *)(v34 - 0x10) = *(float *)(v34 - 0x10) - *(float *)(v32 - 8) * v31;
                *(float *)(v34 - 0xC) = *(float *)(v34 - 0xC) - *(float *)(v32 - 4) * v31;
              }
              while ( v33 );
              v14 = v42;
              a1 = v43;
            }
            if ( v5 < 3 )
            {
              v36 = (float *)(a2 + 4 * (v5 + v29));
              v37 = a2 + 4 * (v5 + v41);
              v38 = 3 - v5;
              v5 = 3;
              do
              {
                v39 = *v36;
                v37 += 4;
                ++v36;
                --v38;
                v36[0xFFFFFFFF] = v39 - *(float *)(v37 - 4) * v31;
              }
              while ( v38 );
              a1 = v43;
            }
            ++v48;
          }
          while ( v48 < 3 );
          v28 = v51;
        }
        v42 = v28;
        if ( (int)--v46 <= (int)0xFFFFFFFC )
          break;
        v14 = v28;
      }
      return v44;
    }
    v6 = v8;
    v3 = v9;
    v2 = v6;
  }
  return v44;
}

//======================================================================
// solve
// FO: 0x0026B7C0 | RVA: 0x0026C3C0 | VA: 0x0066C3C0 | address: VERIFIED
// 1.1.0 FO: 0x0026BA40 | RVA: 0x0026C640 | VA: 0x0066C640 | code: same
// called by: LinerEquation3, calcPointHit
//======================================================================
int __usercall solve@<eax>(int a1@<eax>, int a2, int a3, float *a4)
{
  int v4; // edi
  float *v5; // edx
  int v6; // eax
  int v7; // ebx
  int v8; // esi
  int v9; // eax
  float *v10; // edx
  int v11; // esi
  int v12; // ebx
  int v13; // edi
  int v14; // ecx
  float *v15; // edx
  unsigned int v16; // eax
  double v17; // st6
  int v18; // eax
  double v19; // st7
  int result; // eax
  float *v21; // [esp+Ch] [ebp-10h]
  int i; // [esp+10h] [ebp-Ch]
  int v23; // [esp+14h] [ebp-8h]
  float v24; // [esp+18h] [ebp-4h]
  float v25; // [esp+18h] [ebp-4h]
  float v26; // [esp+18h] [ebp-4h]
  float v27; // [esp+18h] [ebp-4h]
  float v28; // [esp+18h] [ebp-4h]

  v4 = 0;
  v5 = a4;
  v6 = a1 - (_DWORD)a4;
  for ( i = v6; ; v6 = i )
  {
    v7 = *(_DWORD *)((char *)v5 + v6);
    v8 = 0;
    v24 = *(float *)(a3 + 4 * v7);
    if ( v4 > 0 )
    {
      v9 = a2 + 0xC * v7;
      do
      {
        ++v8;
        v9 += 4;
        v24 = v24 - a4[v8 - 1] * *(float *)(v9 - 4);
      }
      while ( v8 < v4 );
    }
    ++v4;
    *v5++ = v24;
    if ( v4 >= 3 )
      break;
  }
  v10 = a4 + 2;
  v11 = 3;
  v21 = a4 + 2;
  v23 = 0;
  do
  {
    v12 = *(_DWORD *)((char *)v10 + i);
    v25 = *v10;
    v13 = v11;
    if ( v11 < 3 )
    {
      if ( v23 >= 4 )
      {
        v14 = a2 + 4 * (v12 + v11 + 2 * v12);
        v15 = v10 + 3;
        v16 = ((0xFFFFFFFF - v11) >> 2) + 1;
        v13 = v11 + 4 * v16;
        do
        {
          v14 += 0x10;
          v17 = v15[0xFFFFFFFE];
          v15 += 4;
          --v16;
          v26 = v25 - v17 * *(float *)(v14 - 0x10);
          v27 = v26 - *(float *)(v14 - 0xC) * v15[0xFFFFFFFB];
          v28 = v27 - *(float *)(v14 - 8) * v15[0xFFFFFFFC];
          v25 = v28 - *(float *)(v14 - 4) * v15[0xFFFFFFFD];
        }
        while ( v16 );
        v10 = v21;
      }
      if ( v13 < 3 )
      {
        v18 = a2 + 4 * (v12 + v13 + 2 * v12);
        do
        {
          ++v13;
          v18 += 4;
          v25 = v25 - a4[v13 - 1] * *(float *)(v18 - 4);
        }
        while ( v13 < 3 );
      }
    }
    v19 = v25 / *(float *)(a2 + 4 * (v12 + v11 + 2 * v12 - 1));
    ++v23;
    --v11;
    v10 += 0xFFFFFFFF;
    result = v11 - 1;
    v21 = v10;
    v10[1] = v19;
  }
  while ( v11 - 1 >= 0 );
  return result;
}
// 26C674: conditional instruction was optimized away because edi.4<3

//======================================================================
// LinerEquation3
// FO: 0x0026B9F0 | RVA: 0x0026C5F0 | VA: 0x0066C5F0 | address: VERIFIED
// 1.1.0 FO: 0x0026BC70 | RVA: 0x0026C870 | VA: 0x0066C870 | code: changed
// called by: nobody found
//======================================================================
double __cdecl LinerEquation3(int a1, int a2, float *a3)
{
  double result; // st7
  float v4; // [esp+8h] [ebp-14h]
  _BYTE v5[12]; // [esp+Ch] [ebp-10h] BYREF

  v4 = lu((int)v5, a1);
  result = v4;
  if ( 0.0 != v4 )
  {
    solve((int)v5, a1, a2, a3);
    return v4;
  }
  return result;
}

//======================================================================
// calcPointHit
// FO: 0x0026BA60 | RVA: 0x0026C660 | VA: 0x0066C660 | address: VERIFIED
// 1.1.0 FO: 0x0026BCE0 | RVA: 0x0026C8E0 | VA: 0x0066C8E0 | code: changed
// called by: cObj09::move
//======================================================================
void __usercall calcPointHit(
        const Vec *a1@<edx>,
        const Vec *a2@<ecx>,
        int a3@<esi>,
        const Vec *a4,
        const Vec *a5,
        Vec *a6)
{
  double v7; // st7
  double v8; // st7
  float scale; // [esp+0h] [ebp-A8h]
  float v10; // [esp+Ch] [ebp-9Ch]
  float v11; // [esp+Ch] [ebp-9Ch]
  float v13; // [esp+14h] [ebp-94h]
  float v14; // [esp+14h] [ebp-94h]
  float v15; // [esp+14h] [ebp-94h]
  float v16; // [esp+18h] [ebp-90h]
  float v17; // [esp+18h] [ebp-90h]
  float v18; // [esp+1Ch] [ebp-8Ch]
  float v19; // [esp+1Ch] [ebp-8Ch]
  float v20; // [esp+1Ch] [ebp-8Ch]
  float v21; // [esp+1Ch] [ebp-8Ch]
  float v22; // [esp+1Ch] [ebp-8Ch]
  float v23; // [esp+1Ch] [ebp-8Ch]
  float v24; // [esp+1Ch] [ebp-8Ch]
  float v25; // [esp+1Ch] [ebp-8Ch]
  Vec a; // [esp+20h] [ebp-88h] BYREF
  Vec dst; // [esp+2Ch] [ebp-7Ch] BYREF
  Vec a_b; // [esp+38h] [ebp-70h] BYREF
  Vec ab; // [esp+44h] [ebp-64h] BYREF
  Vec axb; // [esp+50h] [ebp-58h] BYREF
  Vec src; // [esp+5Ch] [ebp-4Ch] BYREF
  Vec b; // [esp+68h] [ebp-40h] BYREF
  Vec v; // [esp+74h] [ebp-34h] BYREF
  float v34; // [esp+80h] [ebp-28h] BYREF
  float v35; // [esp+84h] [ebp-24h]
  float v36; // [esp+88h] [ebp-20h]
  float v37; // [esp+8Ch] [ebp-1Ch]
  float v38; // [esp+90h] [ebp-18h]
  float v39; // [esp+94h] [ebp-14h]
  float v40; // [esp+98h] [ebp-10h]
  float v41; // [esp+9Ch] [ebp-Ch]
  float v42; // [esp+A0h] [ebp-8h]

  PSVECSubtract(a2, a6, &v);
  v18 = PSVECDotProduct(a1, &v);
  if ( 0.0 == v.x && 0.0 == v.y && 0.0 == v.z )
    v.y = 1.0;
  PSVECNormalize(&v, &v);
  PSVECScale(&v, &v, v18);
  v19 = PSVECMag(&v);
  PSVECScale(a1, &b, v19);
  PSVECAdd(a4 + 4, &b, (Vec *)&a4[4]);
  if ( max_in_dist < (double)v19 )
    v19 = max_in_dist;
  v20 = a4[1].y * sprg * v19;
  PSVECScale(a1, &v, v20);
  PSVECSubtract(a2, (const Vec *)(a3 + 0x35C), &b);
  PSVECCrossProduct(&b, &v, &axb);
  PSVECAdd((const Vec *)(a3 + 0x3BC), &v, (Vec *)(a3 + 0x3BC));
  PSVECAdd((const Vec *)(a3 + 0x3C8), &axb, (Vec *)(a3 + 0x3C8));
  PSVECCrossProduct(a4 + 0xA, a5, &ab);
  PSVECAdd(a4 + 9, &ab, &ab);
  v21 = PSVECDotProduct(a1, &ab);
  PSVECScale(a1, &dst, v21);
  v16 = a4[1].y * dmp_ratio * v21;
  PSVECScale(a1, &v, v16);
  PSVECSubtract(a2, (const Vec *)(a3 + 0x35C), &b);
  PSVECCrossProduct(&b, &v, &axb);
  PSVECAdd((const Vec *)(a3 + 0x3BC), &v, (Vec *)(a3 + 0x3BC));
  PSVECAdd((const Vec *)(a3 + 0x3C8), &axb, (Vec *)(a3 + 0x3C8));
  PSVECSubtract(&ab, &dst, &src);
  v22 = PSVECMag(&dst);
  v23 = a4[1].y * frc_ratio_687 * v22;
  if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
  {
    v.z = 0.0;
    v.y = 0.0;
    v.x = 0.0;
  }
  else
  {
    PSVECNormalize(&src, &v);
  }
  PSVECScale(&v, &v, v23);
  PSVECSubtract(a2, a4 + 4, &a_b);
  v24 = 1.0 / a4[1].z;
  v17 = 1.0 / a4[2].x;
  v10 = 1.0 / a4[2].y;
  v13 = 1.0 / a4[1].y;
  v34 = a_b.y * v10 * a_b.y + a_b.z * v17 * a_b.z + v13;
  v35 = -v10 * a_b.x * a_b.y;
  v36 = -v17 * a_b.x * a_b.z;
  v37 = v35;
  v38 = v10 * a_b.x * a_b.x + a_b.z * v24 * a_b.z + v13;
  v39 = a_b.z * (-v24 * a_b.y);
  v40 = v36;
  v41 = v39;
  v42 = v24 * a_b.y * a_b.y + a_b.x * (v17 * a_b.x) + v13;
  axb.x = -src.x * 2.0;
  axb.y = -src.y * 2.0;
  axb.z = 2.0 * -src.z;
  v25 = lu((int)&a, (int)&v34);
  v7 = 0.0;
  if ( 0.0 != v25 )
  {
    solve((int)&a, (int)&v34, (int)&axb, &b.x);
    v7 = 0.0;
  }
  if ( v7 == v25 )
    goto LABEL_19;
  v.x = b.x;
  v.y = b.y;
  v.z = b.z;
  v14 = PSVECMag(&v);
  v11 = PSVECMag(&dst) * MUE * a4[1].y;
  v8 = v14;
  if ( v11 < (double)v14 )
  {
    if ( v8 > 0.0 )
    {
      v15 = v11 / v8;
      scale = SQRTF(v15);
      PSVECScale(&v, &v, scale);
      goto LABEL_20;
    }
    v7 = 0.0;
LABEL_19:
    v.z = v7;
    v.y = v7;
    v.x = v7;
  }
LABEL_20:
  PSVECSubtract(a2, (const Vec *)(a3 + 0x35C), &a);
  PSVECCrossProduct(&a, &v, &b);
  PSVECAdd((const Vec *)(a3 + 0x3BC), &v, (Vec *)(a3 + 0x3BC));
  PSVECAdd((const Vec *)(a3 + 0x3C8), &b, (Vec *)(a3 + 0x3C8));
}
// 807A28: using guessed type float frc_ratio_687;

//======================================================================
// cObj09::move
// FO: 0x0026C140 | RVA: 0x0026CD40 | VA: 0x0066CD40 | address: VERIFIED
// 1.1.0 FO: 0x0026C3C0 | RVA: 0x0026CFC0 | VA: 0x0066CFC0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cObj09::move(cObj09 *this)
{
  cEffectCore *p_Eff_core_32C; // edi
  cObj *m_pAlive_14; // esi
  float v3; // ecx
  float v4; // edx
  cEffectCore *v5; // ebx
  Vec *v6; // esi
  double v7; // st7
  float v8; // ecx
  float v9; // edx
  float v10; // eax
  double v11; // st7
  float z; // edx
  double v13; // st7
  float v14; // edx
  float v15; // eax
  float v16; // eax
  float v17; // ecx
  float v18; // eax
  float v19; // ecx
  float v20; // ecx
  float v21; // edx
  float v22; // eax
  float v23; // ecx
  Vec *p_cEffectCore_field_C; // esi
  uint32_t *p_Call_no_4; // edi
  uint32_t v26; // ecx
  void *v27; // edx
  uint32_t Call_no_4; // ecx
  void *Core_pEm_8; // edx
  Vec *v30; // [esp-10h] [ebp-B0h]
  cObj09 *scale; // [esp+0h] [ebp-A0h]
  float *m; // [esp+10h] [ebp-90h]
  float Ret; // [esp+18h] [ebp-88h] BYREF
  float v35; // [esp+1Ch] [ebp-84h]
  Vec *dst; // [esp+20h] [ebp-80h]
  Vec pCross; // [esp+24h] [ebp-7Ch] BYREF
  Vec pNorm; // [esp+30h] [ebp-70h] BYREF
  Vec ab; // [esp+3Ch] [ebp-64h] BYREF
  Vec pos0; // [esp+48h] [ebp-58h] BYREF
  Vec a_b; // [esp+54h] [ebp-4Ch] BYREF
  Vec axb; // [esp+60h] [ebp-40h] BYREF
  Vec a; // [esp+6Ch] [ebp-34h] BYREF
  Vec src; // [esp+78h] [ebp-28h] BYREF
  Vec v; // [esp+84h] [ebp-1Ch] BYREF
  Vec b; // [esp+90h] [ebp-10h] BYREF

  p_Eff_core_32C = &this->Eff_core_32C;
  if ( this->X_35C.y < -10000.0 )
  {
    this->X_35C.x = 8000.0;
    this->X_35C.y = 10000.0;
    this->X_35C.z = 8000.0;
  }
  m_pAlive_14 = ObjMgr.m_pAlive_14;
  pObj_ck = this;
  while ( m_pAlive_14 )
  {
    scale = (cObj09 *)m_pAlive_14;
    m_pAlive_14 = (cObj *)m_pAlive_14->pNext_8;
    Obj09HitCheck(scale);
  }
  v3 = *(float *)&p_Eff_core_32C[3].Call_no_4;
  v4 = *(float *)&p_Eff_core_32C[3].Core_pEm_8;
  v5 = p_Eff_core_32C + 3;
  pos0.x = *(float *)&p_Eff_core_32C[3].Core_flg_0;
  *(float *)&v6 = COERCE_FLOAT((Vec *)&pos_tbl[0].y);
  v35 = 0.0;
  pos0.y = v3;
  pos0.z = v4;
  m = (float *)&p_Eff_core_32C[3].cEffectCore_field_C;
  *(float *)&dst = COERCE_FLOAT((Vec *)&pos_tbl[0].y);
  do
  {
    a.x = v6[0xFFFFFFFF].z * *(float *)&p_Eff_core_32C[8].Call_no_4;
    a.y = *(float *)&p_Eff_core_32C[8].Core_pEm_8 * v6->x;
    a.z = v6->y * *(float *)&p_Eff_core_32C[8].cEffectCore_field_C;
    PSMTXMultVecSR((const float (*)[4])m, &a, &a);
    PSVECAdd(&a, (const Vec *)&p_Eff_core_32C[3], &ab);
    if ( cSatMgr::hitCheck(&SatMgr, &pos0, &ab, &pCross, &pNorm, (SAT_TYPE)0, 0) )
    {
      calcPointHit(&pNorm, &pCross, (int)this, (const Vec *)p_Eff_core_32C, &a, &ab);
      if ( ++LODWORD(v35) > 4u )
        break;
      v6 = dst;
    }
    dst = ++v6;
  }
  while ( (int)v6 < (int)&flt_8079EC );
  *(float *)&p_Eff_core_32C[7].Core_flg_0 = *(float *)&p_Eff_core_32C[7].Core_flg_0 - grav;
  if ( GetWaterHeight((Vec *)&p_Eff_core_32C[3], &Ret) && Ret > (double)*(float *)&p_Eff_core_32C[3].Call_no_4 )
  {
    *(float *)&dst = grav * 1.200000047683716 + *(float *)&p_Eff_core_32C[7].Core_flg_0;
    v7 = *(float *)&dst;
    *(float *)&p_Eff_core_32C[7].Core_flg_0 = *(float *)&dst;
    *(float *)&dst = -v7 * 0.000001999999994950485;
    AddWaterPower((Vec *)&p_Eff_core_32C[3], *(float *)&dst);
    *(float *)&dst = PSVECMag((const Vec *)&p_Eff_core_32C[6].cEffectCore_field_C) * 0.000009999999747378752;
    AddWaterPower((Vec *)&p_Eff_core_32C[3], *(float *)&dst);
    *(float *)&p_Eff_core_32C[7].Core_flg_0 = *(float *)&p_Eff_core_32C[7].Core_flg_0 * 0.5;
    PSVECScale((const Vec *)&p_Eff_core_32C[0xA].Core_pEm_8, (Vec *)&p_Eff_core_32C[0xA].Core_pEm_8, 0.92000002);
    v8 = *(float *)&v5->Core_flg_0;
    v9 = *(float *)&p_Eff_core_32C[3].Call_no_4;
    v10 = *(float *)&p_Eff_core_32C[3].Core_pEm_8;
    *(float *)&dst = *(float *)&p_Eff_core_32C[1].Core_flg_0 * water_regist_697;
    src.x = v8;
    src.y = v9;
    src.z = v10;
    PSVECScale((const Vec *)&p_Eff_core_32C[6].cEffectCore_field_C, &b, *(float *)&dst);
    v11 = PSVECMag((const Vec *)&p_Eff_core_32C[8].Call_no_4);
    src.x = v11 + src.x;
    PSVECSubtract(&src, (const Vec *)&p_Eff_core_32C[3], &a_b);
    PSVECCrossProduct(&a_b, &b, &axb);
    PSVECAdd((const Vec *)&p_Eff_core_32C[9], &b, (Vec *)&p_Eff_core_32C[9]);
    PSVECAdd((const Vec *)&p_Eff_core_32C[9].cEffectCore_field_C, &axb, (Vec *)&p_Eff_core_32C[9].cEffectCore_field_C);
  }
  v.x = pPL->pos_94.x;
  v.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  v.y = v.y + 1000.0;
  v.z = z;
  PSVECSubtract((const Vec *)&p_Eff_core_32C[3], &v, &v);
  v35 = PSVECMag(&v);
  v13 = 0.0;
  if ( v35 < 500.0 )
  {
    if ( 0.0 == v.x && 0.0 == v.y && 0.0 == v.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&v, &b);
    }
    *(float *)&dst = (v35 - 500.0) * pl_pow_mul_698 * *(float *)&p_Eff_core_32C[1].Core_flg_0;
    PSVECScale(&b, &b, *(float *)&dst);
    PSVECSubtract((const Vec *)&p_Eff_core_32C[3], (const Vec *)&p_Eff_core_32C[3], &axb);
    PSVECCrossProduct(&axb, &b, &a_b);
    PSVECAdd((const Vec *)&p_Eff_core_32C[9], &b, (Vec *)&p_Eff_core_32C[9]);
    PSVECAdd((const Vec *)&p_Eff_core_32C[9].cEffectCore_field_C, &a_b, (Vec *)&p_Eff_core_32C[9].cEffectCore_field_C);
    v13 = 0.0;
  }
  if ( pl_spd_dist_699 > (double)v35 )
  {
    if ( v13 == v.x && v13 == v.y && v13 == v.z )
    {
      b.z = v13;
      b.y = v13;
      b.x = v13;
    }
    else
    {
      PSVECNormalize(&v, &b);
    }
    PSVECSubtract(&pPL->childParts_F4->cEm::cModel::world_70, &pPL->childParts_F4->world_old2_88, &src);
    *(float *)&dst = (v35 - pl_spd_dist_699) * pl_spd_mul_700 * *(float *)&p_Eff_core_32C[1].Core_flg_0;
    PSVECScale(&src, &src, *(float *)&dst);
    *(float *)&dst = (v35 - pl_spd_dist_699) * pl_spd_mul2_701 * *(float *)&p_Eff_core_32C[1].Core_flg_0;
    PSVECScale(&b, &b, *(float *)&dst);
    PSVECAdd(&src, &b, &src);
    PSVECSubtract((const Vec *)&p_Eff_core_32C[3], (const Vec *)&p_Eff_core_32C[3], &axb);
    PSVECCrossProduct(&axb, &src, &a_b);
    PSVECAdd((const Vec *)&p_Eff_core_32C[9], &src, (Vec *)&p_Eff_core_32C[9]);
    PSVECAdd((const Vec *)&p_Eff_core_32C[9].cEffectCore_field_C, &a_b, (Vec *)&p_Eff_core_32C[9].cEffectCore_field_C);
  }
  if ( GetSandHeight((Vec *)&p_Eff_core_32C[3], &Ret) && Ret > (double)*(float *)&p_Eff_core_32C[3].Call_no_4 )
  {
    v14 = *(float *)&p_Eff_core_32C[3].Call_no_4;
    v15 = *(float *)&p_Eff_core_32C[3].Core_pEm_8;
    b.x = *(float *)&v5->Core_flg_0;
    b.y = v14;
    b.x = b.x + 150.0;
    b.z = v15;
    AddSandPower(&b, -2.0);
    v16 = *(float *)&p_Eff_core_32C[3].Call_no_4;
    v17 = *(float *)&p_Eff_core_32C[3].Core_pEm_8;
    b.x = *(float *)&v5->Core_flg_0;
    b.y = v16;
    b.x = b.x - 150.0;
    b.z = v17;
    AddSandPower(&b, -2.0);
    v18 = *(float *)&v5->Core_flg_0;
    v19 = *(float *)&p_Eff_core_32C[3].Call_no_4;
    LODWORD(b.z) = p_Eff_core_32C[3].Core_pEm_8;
    b.x = v18;
    b.z = b.z + 150.0;
    b.y = v19;
    AddSandPower(&b, -2.0);
    v20 = *(float *)&v5->Core_flg_0;
    v21 = *(float *)&p_Eff_core_32C[3].Call_no_4;
    LODWORD(b.z) = p_Eff_core_32C[3].Core_pEm_8;
    b.x = v20;
    b.z = b.z - 150.0;
    b.y = v21;
    AddSandPower(&b, -2.0);
    v22 = *(float *)&p_Eff_core_32C[3].Call_no_4;
    v23 = *(float *)&p_Eff_core_32C[3].Core_pEm_8;
    b.x = *(float *)&v5->Core_flg_0;
    b.y = v22;
    b.z = v23;
    AddSandPower(&b, -2.0);
  }
  Calc(this, 0.033333335);
  p_cEffectCore_field_C = (Vec *)&p_Eff_core_32C[6].cEffectCore_field_C;
  PSVECScale(
    (const Vec *)&p_Eff_core_32C[6].cEffectCore_field_C,
    (Vec *)&p_Eff_core_32C[6].cEffectCore_field_C,
    spd_reg);
  dst = (Vec *)&p_Eff_core_32C[0xA].Core_pEm_8;
  PSVECScale((const Vec *)&p_Eff_core_32C[0xA].Core_pEm_8, (Vec *)&p_Eff_core_32C[0xA].Core_pEm_8, rot_reg);
  v30 = (Vec *)&p_Eff_core_32C[3];
  p_Call_no_4 = &p_Eff_core_32C[2].Call_no_4;
  if ( cSatMgr::hitCheck(&SatMgr, (Vec *)p_Call_no_4, v30, 0, 0, (SAT_TYPE)0, 0) )
  {
    v26 = p_Call_no_4[1];
    v27 = (void *)p_Call_no_4[2];
    *(_DWORD *)&v5->Core_flg_0 = *p_Call_no_4;
    v5->Call_no_4 = v26;
    v5->Core_pEm_8 = v27;
    PSVECScale(p_cEffectCore_field_C, p_cEffectCore_field_C, 0.60000002);
    PSVECScale(dst, dst, 0.60000002);
  }
  Call_no_4 = v5->Call_no_4;
  Core_pEm_8 = v5->Core_pEm_8;
  *p_Call_no_4 = *(_DWORD *)&v5->Core_flg_0;
  p_Call_no_4[1] = Call_no_4;
  p_Call_no_4[2] = (uint32_t)Core_pEm_8;
  PSMTXCopy((const float (*)[4])m, this->mat_C);
  TransMatrix(this->mat_C, (Vec *)v5);
  ScaleMatrix(this->mat_C, &this->scale_AC);
  cModel::partsMatCalc(this);
  cModel::partsWorldCalc(this);
}
// 8079EC: using guessed type float flt_8079EC;
// 807A2C: using guessed type float pl_spd_mul2_701;
// 807A30: using guessed type float pl_spd_mul_700;
// 807A34: using guessed type float pl_spd_dist_699;
// 807A38: using guessed type float pl_pow_mul_698;
// 807A3C: using guessed type float water_regist_697;

//======================================================================
// dynInit_flt_865F78_plusPi_6FDDE0
// FO: 0x006FD1E0 | RVA: 0x006FDDE0 | VA: 0x00AFDDE0 | address: VERIFIED
// 1.1.0 FO: 0x006FE530 | RVA: 0x006FF130 | VA: 0x00AFF130 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_865F78_plusPi_6FDDE0()
{
  flt_865F78 = flt_8079EC + 3.141592741012573;
}
// 8079EC: using guessed type float flt_8079EC;
// 865F78: using guessed type float flt_865F78;

