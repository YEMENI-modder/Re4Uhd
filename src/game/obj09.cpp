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
// call: void __usercall AddForce(cObj09 *a2@<esi>, Vec *pos, Vec *f@<edi>)
//======================================================================
void AddForce(cObj09 *obj09, Vec *pos, Vec *f)
{
  Vec b;
  Vec a;

  PSVECSubtract(pos, &obj09->X_35C, &a);
  PSVECCrossProduct(&a, f, &b);
  PSVECAdd(&obj09->F_3BC, f, &obj09->F_3BC);
  PSVECAdd(&obj09->Tq_3C8, &b, &obj09->Tq_3C8);
}

//======================================================================
// dwdt
// FO: 0x00269E90 | RVA: 0x0026AA90 | VA: 0x0066AA90 | address: VERIFIED
// 1.1.0 FO: 0x0026A100 | RVA: 0x0026AD00 | VA: 0x0066AD00 | code: same
// called by: nobody found
// call: void __usercall dwdt(float *result@<eax>, float *a3@<esi>, float *a4, float *pRet@<edx>)
//======================================================================
void dwdt(float *result, float *a3, float *a4, float *pRet)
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
// call: void __usercall CalcVel(cObj09 *pObj@<esi>, float dt)
//======================================================================
void CalcVel(cObj09 *pObj, float dt)
{
  Vec *p_wg;
  float scale;
  Vec b;
  Vec src;
  Vec dst;
  Vec ab;
  Vec vec2;
  float inv[3][4];

  scale = dt / pObj->m_33C;
  PSVECScale(&pObj->F_3BC, &b, scale);
  PSVECAdd(&pObj->V_398, &b, &pObj->V_398);
  PSMTXInverse(pObj->R_368, inv);
  PSMTXMultVec(inv, &pObj->Tq_3C8, &vec2);
  p_wg = &pObj->wg_3D4;
  src.x = ((pObj->Ig_340.y - pObj->Ig_340.z) * pObj->wg_3D4.y * pObj->wg_3D4.z + vec2.x) / pObj->Ig_340.x;
  src.y = ((pObj->Ig_340.z - pObj->Ig_340.x) * pObj->wg_3D4.z * pObj->wg_3D4.x + vec2.y) / pObj->Ig_340.y;
  src.z = ((pObj->Ig_340.x - pObj->Ig_340.y) * pObj->wg_3D4.x * pObj->wg_3D4.y + vec2.z) / pObj->Ig_340.z;
  PSVECScale(&src, &src, dt);
  PSVECScale(&src, &ab, 0.5);
  PSVECAdd(&pObj->wg_3D4, &ab, &ab);
  dst.x = ((pObj->Ig_340.y - pObj->Ig_340.z) * ab.y * ab.z + vec2.x) / pObj->Ig_340.x;
  dst.y = (ab.z * (pObj->Ig_340.z - pObj->Ig_340.x) * ab.x + vec2.y) / pObj->Ig_340.y;
  dst.z = (ab.x * (pObj->Ig_340.x - pObj->Ig_340.y) * ab.y + vec2.z) / pObj->Ig_340.z;
  PSVECScale(&dst, &dst, dt);
  PSVECAdd(&pObj->wg_3D4, &dst, &pObj->wg_3D4);
  if ( PSVECMag(&pObj->wg_3D4) > 16.0 )
  {
    if ( 0.0 == p_wg->x && 0.0 == pObj->wg_3D4.y && 0.0 == pObj->wg_3D4.z )
    {
      pObj->wg_3D4.z = 0.0;
      pObj->wg_3D4.y = 0.0;
      p_wg->x = 0.0;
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
// call: void __usercall Calc(cObj09 *pObj@<ecx>, float dt)
//======================================================================
void Calc(cObj09 *pObj, float dt)
{
  Vec b;
  Vec dst;
  Vec vec2;
  Vec a;
  uint32_t ab[13];
  float src_4;
  float src_8;
  float src_12;
  float v11;
  float v12;
  float v13;
  float v14;
  float x;
  float y;
  float z;
  float v18;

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
  vec2.x = x;
  vec2.y = y;
  vec2.z = z;
  PSVECCrossProduct(&a, &vec2, &a);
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
  vec2.x = *(float *)&ab[0xC];
  vec2.y = src_4;
  vec2.z = src_8;
  PSVECCrossProduct(&a, &vec2, &a);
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
void Obj09HitCheck(cObj09 *pObj)
{
  cEffectCore *p_Eff_core;
  float *p_y;
  double x;
  double v4;
  double v5;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  Vec *ab;
  Vec *a;
  float aa;
  float v17;
  float *v18;
  float scale2;
  Vec *p_Eff_core2;
  float size_y;
  float v22;
  float size_y2;
  float size_z;
  float pSVECMagRet;
  float v26;
  float v27;
  float v28;
  float size_x;
  float v30;
  float v31;
  float size_x2;
  float v33;
  float size_y3;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float size_x3;
  float size_z2;
  float v42;
  float size_z3;
  float pSVECMagRet2;
  float v45;
  float scale;
  float scale3;
  float pSVECDotProductRet;
  float scale4;
  Vec vec2;
  Vec vec3;
  Vec vec4;
  Vec b;
  Vec vec5;
  Vec vec6;
  Vec dst;
  Vec src;
  float m[3][4];
  float inv[3][4];
  float dst2[3][4];

  if ( pObj->id_100 == 9 && pObj != pObj_ck )
  {
    p_Eff_core = &pObj_ck->Eff_core_32C;
    p_Eff_core2 = (Vec *)&pObj_ck->Eff_core_32C;
    PSMTXCopy(pObj->R_368, m);
    ab = &pObj->X_35C;
    TransMatrix(m, &pObj->X_35C);
    PSMTXInverse(m, inv);
    PSMTXCopy((const float (*)[4])&p_Eff_core[3].cEffectCore_field_C, dst2);
    a = (Vec *)&p_Eff_core[3];
    TransMatrix(dst2, (Vec *)&p_Eff_core[3]);
    v17 = 0.0;
    p_y = &pos_tbl[0].y;
    vec6.z = 0.0;
    vec6.y = 0.0;
    v18 = &pos_tbl[0].y;
    vec6.x = 0.0;
    while ( 1 )
    {
      vec3.x = p_y[-1] * *(float *)&p_Eff_core[8].Call_no_4;
      vec3.y = *p_y * *(float *)&p_Eff_core[8].Core_pEm_8;
      vec3.z = p_y[1] * *(float *)&p_Eff_core[8].cEffectCore_field_C;
      PSMTXMultVec(dst2, &vec3, &vec4);
      PSMTXMultVec(dst2, &vec6, &vec6);
      PSMTXMultVec(inv, &vec4, &vec5);
      PSMTXMultVec(inv, &vec6, &vec6);
      size_x3 = -pObj->size_3B0.x;
      x = vec5.x;
      v4 = size_x3;
      if ( size_x3 * 0.5 < vec5.x && pObj->size_3B0.x * 0.5 > x )
      {
        size_y = -pObj->size_3B0.y;
        if ( size_y * 0.5 < vec5.y && pObj->size_3B0.y * 0.5 > vec5.y )
        {
          size_z2 = -pObj->size_3B0.z;
          if ( size_z2 * 0.5 < vec5.z && vec5.z < 0.5 * pObj->size_3B0.z )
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
          scale2 = v17 * obj_hosei_ratio;
          PSVECScale(&src, &b, scale2);
          PSVECAdd(a, &b, a);
          aa = -obj_hosei_ratio * v17;
          PSVECScale(&src, &b, aa);
          PSVECAdd(ab, &b, ab);
        }
        return;
      }
    }
    v27 = 1.0e16;
    size_x = -pObj->size_3B0.x;
    if ( (x - size_x) * (vec6.x - size_x) < 0.0 )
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
        v6 = vec5.x;
LABEL_15:
        if ( (v6 - pObj->size_3B0.x) * (vec6.x - pObj->size_3B0.x) < 0.0 )
        {
          size_x2 = v6 - pObj->size_3B0.x;
          v33 = fabsf(size_x2);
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
        size_y3 = -pObj->size_3B0.y;
        if ( (vec5.y - size_y3) * (vec6.y - size_y3) < 0.0 )
        {
          v22 = vec5.y - size_y;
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
        if ( (vec5.y - pObj->size_3B0.y) * (vec6.y - pObj->size_3B0.y) < 0.0 )
        {
          size_y2 = vec5.y - pObj->size_3B0.y;
          v36 = fabsf(size_y2);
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
        size_z = -pObj->size_3B0.z;
        if ( (vec5.z - size_z) * (vec6.z - size_z) < 0.0 )
        {
          v42 = vec5.z - size_z2;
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
        if ( (vec5.z - pObj->size_3B0.z) * (vec6.z - pObj->size_3B0.z) < 0.0 )
        {
          size_z3 = vec5.z - pObj->size_3B0.z;
          v38 = fabsf(size_z3);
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
        pSVECMagRet2 = PSVECMag(&pObj->size_3B0);
        pSVECMagRet = PSVECMag((const Vec *)&p_Eff_core[8].Call_no_4);
        v9 = pSVECMagRet2;
        if ( pSVECMagRet > (double)pSVECMagRet2 )
          v9 = pSVECMagRet;
        v45 = v9;
        if ( v45 * obj_max_ratio < v27 )
        {
          PSVECSubtract(a, ab, &src);
          if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
            src.y = 1.0;
          PSVECNormalize(&src, &src);
          v10 = *(float *)&p_Eff_core[1].Core_flg_0 * 2.0;
          if ( pObj->m_33C <= v10 )
          {
            v11 = 2.0 * pObj->m_33C;
            if ( *(float *)&p_Eff_core[1].Core_flg_0 <= v11 )
              v11 = *(float *)&p_Eff_core[1].Core_flg_0 + pObj->m_33C;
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
          p_Eff_core = (cEffectCore *)p_Eff_core2;
        }
        if ( obj_max_dist < (double)v27 )
          v39 = obj_max_dist;
        v12 = *(float *)&p_Eff_core[1].Core_flg_0 * 2.0;
        if ( pObj->m_33C <= v12 )
        {
          v13 = 2.0 * pObj->m_33C;
          if ( *(float *)&p_Eff_core[1].Core_flg_0 <= v13 )
            v13 = *(float *)&p_Eff_core[1].Core_flg_0 + pObj->m_33C;
          v28 = v13;
        }
        else
        {
          v28 = v12;
        }
        scale3 = v28 * sprg * v39;
        PSVECScale(&src, &dst, scale3);
        AddForce(pObj_ck, &vec4, &dst);
        PSVECScale(&dst, &dst, -1.0);
        AddForce(pObj, &vec4, &dst);
        PSVECCrossProduct(p_Eff_core2 + 0xA, &vec3, &b);
        PSVECAdd(p_Eff_core2 + 9, &b, &b);
        pSVECDotProductRet = PSVECDotProduct(&src, &b);
        PSVECScale(&src, &vec2, pSVECDotProductRet);
        scale4 = v28 * dmp_ratio * pSVECDotProductRet;
        PSVECScale(&src, &dst, scale4);
        AddForce(pObj_ck, &vec4, &dst);
        PSVECScale(&dst, &dst, -1.0);
        AddForce(pObj, &vec4, &dst);
        PSVECScale(&pObj->V_398, &pObj->V_398, hit_v_dmp_rate);
        PSVECScale(p_Eff_core2 + 9, p_Eff_core2 + 9, hit_v_dmp_rate);
        PSVECScale(&pObj->wg_3D4, &pObj->wg_3D4, hit_w_dmp_rate);
        PSVECScale(p_Eff_core2 + 0xE, p_Eff_core2 + 0xE, hit_w_dmp_rate);
        p_Eff_core = (cEffectCore *)p_Eff_core2;
        p_y = v18;
        goto LABEL_62;
      }
      x = vec5.x;
    }
    v6 = x;
    v5 = 0.0;
    goto LABEL_15;
  }
}

//======================================================================
// lu
// FO: 0x0026B2C0 | RVA: 0x0026BEC0 | VA: 0x0066BEC0 | address: VERIFIED
// 1.1.0 FO: 0x0026B530 | RVA: 0x0026C130 | VA: 0x0066C130 | code: changed
// 1.0.6 code: src_106/game/obj09.cpp
// called by: LinerEquation3, calcPointHit
// call: double __usercall lu@<st0>(int a1@<edx>, int a2@<edi>)
//======================================================================
double lu(int a1, int a2)
{
  double v2;
  double v3;
  int v4;
  int v5;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  int v14;
  int v15;
  int v16;
  double v17;
  int v18;
  double v19;
  int v20;
  double v21;
  int v22;
  double v23;
  int v24;
  double v25;
  int v26;
  double v27;
  int v28;
  int v29;
  double v30;
  double v31;
  int v32;
  uint32_t v33;
  int v34;
  double v35;
  float *v36;
  int v37;
  int v38;
  double v39;
  int v41;
  int v42;
  int v43;
  float v44;
  float *v45;
  uint32_t v46;
  int *v47;
  int v48;
  float v49;
  float v50;
  int v51;
  float v52;
  float v53[3];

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
    *(uint32_t *)((char *)&v53[v4] + a1 - (uint32_t)v53) = v4;
    v49 = v8;
    v10 = v45[-2];
    if ( v10 < v8 )
      v10 = -v10;
    v52 = v10;
    if ( v52 > v8 )
      v49 = v52;
    v11 = v45[-1];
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
              v16 = v47[-2];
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
              v18 = v47[-1];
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
            v24 = *(uint32_t *)(a1 + 4 * v15);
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
        v26 = *(uint32_t *)(a1 + 4 * v5);
        if ( v5 != v14 )
        {
          *(uint32_t *)(a1 + 4 * v5) = *(uint32_t *)(a1 + 4 * v14);
          v44 = -v44;
          *(uint32_t *)(a1 + 4 * v14) = v26;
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
            v29 = 3 * *(uint32_t *)(a1 + 4 * v48);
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
                v36[-1] = v39 - *(float *)(v37 - 4) * v31;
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
// call: int __usercall solve@<eax>(int a1@<eax>, int a2, int a3, float *a4)
//======================================================================
int solve(int a1, int a2, int a3, float *a4)
{
  int v4;
  float *v5;
  int v6;
  int v7;
  int v8;
  int v9;
  float *v10;
  int v11;
  int v12;
  int v13;
  int v14;
  float *v15;
  uint32_t v16;
  double v17;
  int v18;
  double v19;
  int result;
  float *v21;
  int i;
  int v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;

  v4 = 0;
  v5 = a4;
  v6 = a1 - (uint32_t)a4;
  for ( i = v6; ; v6 = i )
  {
    v7 = *(uint32_t *)((char *)v5 + v6);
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
    v12 = *(uint32_t *)((char *)v10 + i);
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
          v17 = v15[-2];
          v15 += 4;
          --v16;
          v26 = v25 - v17 * *(float *)(v14 - 0x10);
          v27 = v26 - *(float *)(v14 - 0xC) * v15[-5];
          v28 = v27 - *(float *)(v14 - 8) * v15[-4];
          v25 = v28 - *(float *)(v14 - 4) * v15[-3];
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
// 1.0.6 code: src_106/game/obj09.cpp
// called by: nobody found
//======================================================================
double LinerEquation3(int a1, int a2, float *a3)
{
  double result;
  float luRet;
  uint8_t v5[12];

  luRet = lu((int)v5, a1);
  result = luRet;
  if ( 0.0 != luRet )
  {
    solve((int)v5, a1, a2, a3);
    return luRet;
  }
  return result;
}

//======================================================================
// calcPointHit
// FO: 0x0026BA60 | RVA: 0x0026C660 | VA: 0x0066C660 | address: VERIFIED
// 1.1.0 FO: 0x0026BCE0 | RVA: 0x0026C8E0 | VA: 0x0066C8E0 | code: changed
// 1.0.6 code: src_106/game/obj09.cpp
// called by: cObj09::move
// call: void __usercall calcPointHit( const Vec *a1@<edx>, const Vec *a2@<ecx>, int a3@<esi>, const Vec *a4, const Vec *a5, Vec *a6)
//======================================================================
void calcPointHit(
        const Vec *src2,
        const Vec *vec2,
        int obj09,
        const Vec *vec3,
        const Vec *vec4,
        Vec *vec5)
{
  double v7;
  double v8;
  float scale;
  float v10;
  float v11;
  float v13;
  float pSVECMagRet;
  float src3;
  float scale2;
  float v17;
  float pSVECDotProductRet;
  float scale3;
  float scale4;
  float pSVECDotProductRet2;
  float pSVECMagRet2;
  float scale5;
  float v24;
  float luRet;
  Vec a;
  Vec dst;
  Vec a_b;
  Vec ab;
  Vec axb;
  Vec src;
  Vec b;
  Vec v;
  float v34;
  float v35;
  float v36;
  float v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;

  PSVECSubtract(vec2, vec5, &v);
  pSVECDotProductRet = PSVECDotProduct(src2, &v);
  if ( 0.0 == v.x && 0.0 == v.y && 0.0 == v.z )
    v.y = 1.0;
  PSVECNormalize(&v, &v);
  PSVECScale(&v, &v, pSVECDotProductRet);
  scale3 = PSVECMag(&v);
  PSVECScale(src2, &b, scale3);
  PSVECAdd(vec3 + 4, &b, (Vec *)&vec3[4]);
  if ( max_in_dist < (double)scale3 )
    scale3 = max_in_dist;
  scale4 = vec3[1].y * sprg * scale3;
  PSVECScale(src2, &v, scale4);
  PSVECSubtract(vec2, (const Vec *)(obj09 + 0x35C), &b);
  PSVECCrossProduct(&b, &v, &axb);
  PSVECAdd((const Vec *)(obj09 + 0x3BC), &v, (Vec *)(obj09 + 0x3BC));
  PSVECAdd((const Vec *)(obj09 + 0x3C8), &axb, (Vec *)(obj09 + 0x3C8));
  PSVECCrossProduct(vec3 + 0xA, vec4, &ab);
  PSVECAdd(vec3 + 9, &ab, &ab);
  pSVECDotProductRet2 = PSVECDotProduct(src2, &ab);
  PSVECScale(src2, &dst, pSVECDotProductRet2);
  scale2 = vec3[1].y * dmp_ratio * pSVECDotProductRet2;
  PSVECScale(src2, &v, scale2);
  PSVECSubtract(vec2, (const Vec *)(obj09 + 0x35C), &b);
  PSVECCrossProduct(&b, &v, &axb);
  PSVECAdd((const Vec *)(obj09 + 0x3BC), &v, (Vec *)(obj09 + 0x3BC));
  PSVECAdd((const Vec *)(obj09 + 0x3C8), &axb, (Vec *)(obj09 + 0x3C8));
  PSVECSubtract(&ab, &dst, &src);
  pSVECMagRet2 = PSVECMag(&dst);
  scale5 = vec3[1].y * frc_ratio_687 * pSVECMagRet2;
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
  PSVECScale(&v, &v, scale5);
  PSVECSubtract(vec2, vec3 + 4, &a_b);
  v24 = 1.0 / vec3[1].z;
  v17 = 1.0 / vec3[2].x;
  v10 = 1.0 / vec3[2].y;
  v13 = 1.0 / vec3[1].y;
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
  luRet = lu((int)&a, (int)&v34);
  v7 = 0.0;
  if ( 0.0 != luRet )
  {
    solve((int)&a, (int)&v34, (int)&axb, &b.x);
    v7 = 0.0;
  }
  if ( v7 == luRet )
    goto LABEL_19;
  v.x = b.x;
  v.y = b.y;
  v.z = b.z;
  pSVECMagRet = PSVECMag(&v);
  v11 = PSVECMag(&dst) * MUE * vec3[1].y;
  v8 = pSVECMagRet;
  if ( v11 < (double)pSVECMagRet )
  {
    if ( v8 > 0.0 )
    {
      src3 = v11 / v8;
      scale = SQRTF(src3);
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
  PSVECSubtract(vec2, (const Vec *)(obj09 + 0x35C), &a);
  PSVECCrossProduct(&a, &v, &b);
  PSVECAdd((const Vec *)(obj09 + 0x3BC), &v, (Vec *)(obj09 + 0x3BC));
  PSVECAdd((const Vec *)(obj09 + 0x3C8), &b, (Vec *)(obj09 + 0x3C8));
}

//======================================================================
// cObj09::move
// FO: 0x0026C140 | RVA: 0x0026CD40 | VA: 0x0066CD40 | address: VERIFIED
// 1.1.0 FO: 0x0026C3C0 | RVA: 0x0026CFC0 | VA: 0x0066CFC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cObj09::move(cObj09 *this)
{
  cEffectCore *p_Eff_core;
  cObj *pAlive;
  float v3;
  float v4;
  cEffectCore *vec2;
  Vec *vec3;
  double v7;
  float v8;
  float v9;
  float v10;
  double pSVECMagRet;
  float z;
  double v13;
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
  Vec *p_cEffectCore_field;
  uint32_t *p_Call_no;
  uint32_t v26;
  void *v27;
  uint32_t Call_no;
  void *Core_pEm;
  Vec *pos12;
  cObj09 *scale;
  float *m;
  float Ret;
  float pSVECMagRet2;
  Vec *dst;
  Vec pCross;
  Vec pNorm;
  Vec ab;
  Vec pos0;
  Vec a_b;
  Vec axb;
  Vec a;
  Vec src;
  Vec v;
  Vec b;

  p_Eff_core = &this->Eff_core_32C;
  if ( this->X_35C.y < -10000.0 )
  {
    this->X_35C.x = 8000.0;
    this->X_35C.y = 10000.0;
    this->X_35C.z = 8000.0;
  }
  pAlive = ObjMgr.m_pAlive_14;
  pObj_ck = this;
  while ( pAlive )
  {
    scale = (cObj09 *)pAlive;
    pAlive = (cObj *)pAlive->pNext_8;
    Obj09HitCheck(scale);
  }
  v3 = *(float *)&p_Eff_core[3].Call_no_4;
  v4 = *(float *)&p_Eff_core[3].Core_pEm_8;
  vec2 = p_Eff_core + 3;
  pos0.x = *(float *)&p_Eff_core[3].Core_flg_0;
  *(float *)&vec3 = COERCE_FLOAT((Vec *)&pos_tbl[0].y);
  pSVECMagRet2 = 0.0;
  pos0.y = v3;
  pos0.z = v4;
  m = (float *)&p_Eff_core[3].cEffectCore_field_C;
  *(float *)&dst = COERCE_FLOAT((Vec *)&pos_tbl[0].y);
  do
  {
    a.x = vec3[-1].z * *(float *)&p_Eff_core[8].Call_no_4;
    a.y = *(float *)&p_Eff_core[8].Core_pEm_8 * vec3->x;
    a.z = vec3->y * *(float *)&p_Eff_core[8].cEffectCore_field_C;
    PSMTXMultVecSR((const float (*)[4])m, &a, &a);
    PSVECAdd(&a, (const Vec *)&p_Eff_core[3], &ab);
    if ( cSatMgr::hitCheck(&SatMgr, &pos0, &ab, &pCross, &pNorm, (SAT_TYPE)0, 0) )
    {
      calcPointHit(&pNorm, &pCross, (int)this, (const Vec *)p_Eff_core, &a, &ab);
      if ( ++LODWORD(pSVECMagRet2) > 4u )
        break;
      vec3 = dst;
    }
    dst = ++vec3;
  }
  while ( (int)vec3 < (int)&flt_8079EC );
  *(float *)&p_Eff_core[7].Core_flg_0 = *(float *)&p_Eff_core[7].Core_flg_0 - grav;
  if ( GetWaterHeight((Vec *)&p_Eff_core[3], &Ret) && Ret > (double)*(float *)&p_Eff_core[3].Call_no_4 )
  {
    *(float *)&dst = grav * 1.200000047683716 + *(float *)&p_Eff_core[7].Core_flg_0;
    v7 = *(float *)&dst;
    *(float *)&p_Eff_core[7].Core_flg_0 = *(float *)&dst;
    *(float *)&dst = -v7 * 0.000001999999994950485;
    AddWaterPower((Vec *)&p_Eff_core[3], *(float *)&dst);
    *(float *)&dst = PSVECMag((const Vec *)&p_Eff_core[6].cEffectCore_field_C) * 0.000009999999747378752;
    AddWaterPower((Vec *)&p_Eff_core[3], *(float *)&dst);
    *(float *)&p_Eff_core[7].Core_flg_0 = *(float *)&p_Eff_core[7].Core_flg_0 * 0.5;
    PSVECScale((const Vec *)&p_Eff_core[0xA].Core_pEm_8, (Vec *)&p_Eff_core[0xA].Core_pEm_8, 0.92000002);
    v8 = *(float *)&vec2->Core_flg_0;
    v9 = *(float *)&p_Eff_core[3].Call_no_4;
    v10 = *(float *)&p_Eff_core[3].Core_pEm_8;
    *(float *)&dst = *(float *)&p_Eff_core[1].Core_flg_0 * water_regist_697;
    src.x = v8;
    src.y = v9;
    src.z = v10;
    PSVECScale((const Vec *)&p_Eff_core[6].cEffectCore_field_C, &b, *(float *)&dst);
    pSVECMagRet = PSVECMag((const Vec *)&p_Eff_core[8].Call_no_4);
    src.x = pSVECMagRet + src.x;
    PSVECSubtract(&src, (const Vec *)&p_Eff_core[3], &a_b);
    PSVECCrossProduct(&a_b, &b, &axb);
    PSVECAdd((const Vec *)&p_Eff_core[9], &b, (Vec *)&p_Eff_core[9]);
    PSVECAdd((const Vec *)&p_Eff_core[9].cEffectCore_field_C, &axb, (Vec *)&p_Eff_core[9].cEffectCore_field_C);
  }
  v.x = pPL->pos_94.x;
  v.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  v.y = v.y + 1000.0;
  v.z = z;
  PSVECSubtract((const Vec *)&p_Eff_core[3], &v, &v);
  pSVECMagRet2 = PSVECMag(&v);
  v13 = 0.0;
  if ( pSVECMagRet2 < 500.0 )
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
    *(float *)&dst = (pSVECMagRet2 - 500.0) * pl_pow_mul_698 * *(float *)&p_Eff_core[1].Core_flg_0;
    PSVECScale(&b, &b, *(float *)&dst);
    PSVECSubtract((const Vec *)&p_Eff_core[3], (const Vec *)&p_Eff_core[3], &axb);
    PSVECCrossProduct(&axb, &b, &a_b);
    PSVECAdd((const Vec *)&p_Eff_core[9], &b, (Vec *)&p_Eff_core[9]);
    PSVECAdd((const Vec *)&p_Eff_core[9].cEffectCore_field_C, &a_b, (Vec *)&p_Eff_core[9].cEffectCore_field_C);
    v13 = 0.0;
  }
  if ( pl_spd_dist_699 > (double)pSVECMagRet2 )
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
    *(float *)&dst = (pSVECMagRet2 - pl_spd_dist_699) * pl_spd_mul_700 * *(float *)&p_Eff_core[1].Core_flg_0;
    PSVECScale(&src, &src, *(float *)&dst);
    *(float *)&dst = (pSVECMagRet2 - pl_spd_dist_699) * pl_spd_mul2_701 * *(float *)&p_Eff_core[1].Core_flg_0;
    PSVECScale(&b, &b, *(float *)&dst);
    PSVECAdd(&src, &b, &src);
    PSVECSubtract((const Vec *)&p_Eff_core[3], (const Vec *)&p_Eff_core[3], &axb);
    PSVECCrossProduct(&axb, &src, &a_b);
    PSVECAdd((const Vec *)&p_Eff_core[9], &src, (Vec *)&p_Eff_core[9]);
    PSVECAdd((const Vec *)&p_Eff_core[9].cEffectCore_field_C, &a_b, (Vec *)&p_Eff_core[9].cEffectCore_field_C);
  }
  if ( GetSandHeight((Vec *)&p_Eff_core[3], &Ret) && Ret > (double)*(float *)&p_Eff_core[3].Call_no_4 )
  {
    v14 = *(float *)&p_Eff_core[3].Call_no_4;
    v15 = *(float *)&p_Eff_core[3].Core_pEm_8;
    b.x = *(float *)&vec2->Core_flg_0;
    b.y = v14;
    b.x = b.x + 150.0;
    b.z = v15;
    AddSandPower(&b, -2.0);
    v16 = *(float *)&p_Eff_core[3].Call_no_4;
    v17 = *(float *)&p_Eff_core[3].Core_pEm_8;
    b.x = *(float *)&vec2->Core_flg_0;
    b.y = v16;
    b.x = b.x - 150.0;
    b.z = v17;
    AddSandPower(&b, -2.0);
    v18 = *(float *)&vec2->Core_flg_0;
    v19 = *(float *)&p_Eff_core[3].Call_no_4;
    LODWORD(b.z) = p_Eff_core[3].Core_pEm_8;
    b.x = v18;
    b.z = b.z + 150.0;
    b.y = v19;
    AddSandPower(&b, -2.0);
    v20 = *(float *)&vec2->Core_flg_0;
    v21 = *(float *)&p_Eff_core[3].Call_no_4;
    LODWORD(b.z) = p_Eff_core[3].Core_pEm_8;
    b.x = v20;
    b.z = b.z - 150.0;
    b.y = v21;
    AddSandPower(&b, -2.0);
    v22 = *(float *)&p_Eff_core[3].Call_no_4;
    v23 = *(float *)&p_Eff_core[3].Core_pEm_8;
    b.x = *(float *)&vec2->Core_flg_0;
    b.y = v22;
    b.z = v23;
    AddSandPower(&b, -2.0);
  }
  Calc(this, 0.033333335);
  p_cEffectCore_field = (Vec *)&p_Eff_core[6].cEffectCore_field_C;
  PSVECScale(
    (const Vec *)&p_Eff_core[6].cEffectCore_field_C,
    (Vec *)&p_Eff_core[6].cEffectCore_field_C,
    spd_reg);
  dst = (Vec *)&p_Eff_core[0xA].Core_pEm_8;
  PSVECScale((const Vec *)&p_Eff_core[0xA].Core_pEm_8, (Vec *)&p_Eff_core[0xA].Core_pEm_8, rot_reg);
  pos12 = (Vec *)&p_Eff_core[3];
  p_Call_no = &p_Eff_core[2].Call_no_4;
  if ( cSatMgr::hitCheck(&SatMgr, (Vec *)p_Call_no, pos12, 0, 0, (SAT_TYPE)0, 0) )
  {
    v26 = p_Call_no[1];
    v27 = (void *)p_Call_no[2];
    *(uint32_t *)&vec2->Core_flg_0 = *p_Call_no;
    vec2->Call_no_4 = v26;
    vec2->Core_pEm_8 = v27;
    PSVECScale(p_cEffectCore_field, p_cEffectCore_field, 0.60000002);
    PSVECScale(dst, dst, 0.60000002);
  }
  Call_no = vec2->Call_no_4;
  Core_pEm = vec2->Core_pEm_8;
  *p_Call_no = *(uint32_t *)&vec2->Core_flg_0;
  p_Call_no[1] = Call_no;
  p_Call_no[2] = (uint32_t)Core_pEm;
  PSMTXCopy((const float (*)[4])m, this->mat_C);
  TransMatrix(this->mat_C, (Vec *)vec2);
  ScaleMatrix(this->mat_C, &this->scale_AC);
  cModel::partsMatCalc(this);
  cModel::partsWorldCalc(this);
}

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

