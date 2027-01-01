// game/espgen45.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 22 | FO 0x002104B0 .. 0x006FC9F0

#include "bio4.h"

// ---- Globals used only by this file ----
BOOL g_bTargetCamera = 1; // EXE VA 0x00C0281C (1.1.0: 0x00C0381C) LIKELY
BOOL g_bTargetHeight = 1; // EXE VA 0x00C02820 (1.1.0: 0x00C03820) LIKELY
float inv_mul = 1.0; // weak | EXE VA 0x00C02824 (1.1.0: 0x00C03824) VERIFIED
float flt_80382C = 1.5707964; // weak | EXE VA 0x00C0282C (1.1.0: 0x00C0382C) VERIFIED
void (__cdecl *Espgen45MoveTbl_836[1])(cEspgen *pGen) = { &Espgen45_Move00 }; // EXE VA 0x00C02854 (1.1.0: 0x00C03854) LIKELY
float g45_mul2_853 = 1.0; // weak | EXE VA 0x00C02858 (1.1.0: 0x00C03858) VERIFIED
float g45_mul_852 = 15.0; // weak | EXE VA 0x00C0285C (1.1.0: 0x00C0385C) VERIFIED
ESP4C_WK g_Free; // EXE VA 0x00C54C70 (1.1.0: 0x00C584F0) LIKELY
BOOL g_bSizeOverWrite; // EXE VA 0x00C54C94 (1.1.0: 0x00C58514) LIKELY
BOOL g_bColorOverWrite; // EXE VA 0x00C54C98 (1.1.0: 0x00C58518) LIKELY
BOOL g_bColorMul; // EXE VA 0x00C54C9C (1.1.0: 0x00C5851C) LIKELY
BOOL g_bSetParam; // EXE VA 0x00C54CA0 (1.1.0: 0x00C58520) LIKELY
float g_Target_x; // EXE VA 0x00C54CA4 (1.1.0: 0x00C58524) LIKELY
float g_Target_y; // EXE VA 0x00C54CA8 (1.1.0: 0x00C58528) LIKELY
float g_Target_z; // EXE VA 0x00C54CAC (1.1.0: 0x00C5852C) LIKELY
float g_Size; // EXE VA 0x00C54CB0 (1.1.0: 0x00C58530) LIKELY
uint8_t g_r; // EXE VA 0x00C54CB4 (1.1.0: 0x00C58534) LIKELY
uint8_t g_g; // EXE VA 0x00C54CB5 (1.1.0: 0x00C58535) LIKELY
uint8_t g_b; // EXE VA 0x00C54CB6 (1.1.0: 0x00C58536) LIKELY
uint8_t g_a; // EXE VA 0x00C54CB7 (1.1.0: 0x00C58537) LIKELY
float g_sr; // EXE VA 0x00C54CB8 (1.1.0: 0x00C58538) LIKELY
float g_sg; // EXE VA 0x00C54CBC (1.1.0: 0x00C5853C) LIKELY
float g_sb; // EXE VA 0x00C54CC0 (1.1.0: 0x00C58540) LIKELY
float g_sa; // EXE VA 0x00C54CC4 (1.1.0: 0x00C58544) LIKELY
int dword_858548; // weak | EXE VA 0x00C54CC8 (1.1.0: 0x00C58548) VERIFIED
float flt_85854C; // weak | EXE VA 0x00C54CCC (1.1.0: 0x00C5854C) VERIFIED
float g45_init_y2_861; // weak | EXE VA 0x00C54CE8 (1.1.0: 0x00C58568) VERIFIED
float g45_init_y_860; // weak | EXE VA 0x00C54CEC (1.1.0: 0x00C5856C) VERIFIED

//======================================================================
// Espgen45_static_init
// FO: 0x002104B0 | RVA: 0x002110B0 | VA: 0x006110B0 | address: VERIFIED
// 1.1.0 FO: 0x002105E0 | RVA: 0x002111E0 | VA: 0x006111E0 | code: same
// called by: EspWaterInit
//======================================================================
void Espgen45_static_init()
{
  g_Target_x = 1.0e10;
  g_bTargetCamera = 1;
  g_bTargetHeight = 1;
  g_Target_y = -1.0e10;
  g_bSizeOverWrite = 0;
  g_Target_z = 9.9999998e10;
  g_bColorOverWrite = 0;
  g_bColorMul = 0;
  g_Size = 0.0;
  g_bSetParam = 0;
  g_sr = 0.0;
  g_r = 0;
  g_sg = 0.0;
  g_g = 0;
  g_sb = 0.0;
  g_b = 0;
  g_sa = 0.0;
  g_a = 0;
}

//======================================================================
// Espgen45_Move00
// FO: 0x00210550 | RVA: 0x00211150 | VA: 0x00611150 | address: VERIFIED
// 1.1.0 FO: 0x00210680 | RVA: 0x00211280 | VA: 0x00611280 | code: same
// called by: nobody found
//======================================================================
void Espgen45_Move00(cEspgen *pGen)
{
  double v1;
  uint32_t ptn_no;
  bool flag;
  double Base_y;
  uint8_t wave_ratio_base;
  int TexHeight;
  BOOL v7;
  double v8;
  uint8_t Type;
  char *pTexBuf;
  int TexHeight2;
  double Prm_a;
  double Prm_dmp;
  float *pSpdBuf;
  int v15;
  double v16;
  uint32_t v17;
  double v18;
  int v19;
  int v20;
  int v21;
  float *v22;
  float *v23;
  uint8_t v24;
  int v25;
  Vec *pHeightBuf;
  float *v27;
  int v28;
  int v29;
  double v30;
  int v31;
  int v32;
  int v33;
  float *p_pPosBuf;
  float *p_pSpdBuf;
  uint8_t v36;
  double v37;
  Vec *pHeightBuf2;
  float *v39;
  int v40;
  bool flag2;
  int v42;
  float v43;
  float v44;
  float v45;
  float v46;
  float v47;
  float v48;
  float v49;
  int v50;
  int v51;
  float v52;
  float v53;
  int v54;
  int v55;
  float v56;
  float v57;
  float *v58;
  int v59;
  float *v60;
  float *v61;
  int v62;
  int v63;
  int v64;
  float Prm_a2;
  int v66;
  int v67;
  int v68;
  float v69;
  int v70;
  float *v71;
  float v72;
  float *v73;
  float v74;
  int v75;
  int v76;
  uint32_t TexWidth;
  float v78;
  float deltaTime;
  float v80;
  float ptn_no_4;
  float *v82;
  int v83;
  float Prm_dmp2;
  float v85;
  int i;
  float powRet;
  uint32_t v88;
  float a1a;
  float a1b;
  GXTexObj *gXTexObj;
  float v92;
  float v93;
  float *pPosBuf;
  uint32_t v95;
  int v96;
  float Size;
  float v98;
  float v99;
  uint8_t v100;
  float m[3][4];

  flt_858564 = pG->deltaTime_70 + flt_858564;
  v1 = flt_858564;
  if ( flt_858564 >= 60.0 )
  {
    flt_858564 = v1 - 60.0;
    v1 = flt_858564;
  }
  pG->Flags_STATUS_0_501C[0] |= STA_WATER_ALIVE;
  ptn_no = (int64_t)v1;
  if ( g_bTargetCamera )
  {
    g_Target_x = pG->Camera_74.CamPoint_A4.Target_C.x;
    g_Target_z = pG->Camera_74.CamPoint_A4.Target_C.z;
  }
  flag = !g_bTargetHeight;
  pGen->Free_18.e45.Pos_0.x = g_Target_x;
  pGen->Free_18.e45.Pos_0.z = g_Target_z;
  if ( flag )
    Base_y = pGen->Free_18.e45.Base_y_AC;
  else
    Base_y = g_Target_y;
  flag = !g_bSizeOverWrite;
  pGen->Free_18.e45.Pos_0.y = Base_y;
  Size = pGen->Free_18.e45.Size_74;
  if ( !flag )
    Size = g_Size;
  if ( g_bSetParam )
  {
    RotMatrix((float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], &g_Free.ang);
    a1b = 0.05000000074505806 * Size + 100.0;
    PSMTXScale(m, Size, a1b, Size);
    PSMTXConcat(
      (const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3],
      m,
      (float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3]);
  }
  else
  {
    a1a = 0.05000000074505806 * Size + 100.0;
    PSMTXScale((float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], Size, a1a, Size);
  }
  if ( g_bSetParam )
    wave_ratio_base = g_Free.wave_ratio_base;
  else
    wave_ratio_base = pGen->Free_18.e45.wave_ratio_base_9F;
  v98 = 1.0 - (double)wave_ratio_base / 255.0;
  if ( 0.0 == v98 )
    v98 = 0.000099999997;
  pGen->Free_18.e45.Wld_mat_C[1][1] = v98 * pGen->Free_18.e45.Wld_mat_C[1][1];
  PSMTXTransApply(
    (const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3],
    (float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3],
    pGen->Free_18.e45.Pos_0.x,
    pGen->Free_18.e45.Pos_0.y,
    pGen->Free_18.e45.Pos_0.z);
  PSMTXInverse((const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], (float (*)[4])pGen->Free_18.e00.Mat_1C[2]);
  gXTexObj = EspGetTexObj(0xFEu, ptn_no);
  if ( gXTexObj )
  {
    TexHeight = pGen->Free_18.e45.TexHeight_6E;
    v56 = (float)(pGen->Free_18.e45.TexWidth_6C >> 1);
    TexWidth = pGen->Free_18.e45.TexWidth_6C;
    v7 = g_bSetParam;
    v45 = (float)((uint16_t)TexHeight >> 1);
    v53 = 1.0 / (double)(int)TexWidth * inv_mul;
    v8 = 1.0;
    v43 = inv_mul * (1.0 / (double)TexHeight);
    if ( g_bSetParam )
      Type = g_Free.Type;
    else
      Type = pGen->Free_18.e45.Type_9C;
    pTexBuf = (char *)pGen->Free_18.e45.pTexBuf_90;
    v99 = 0.0;
    *(uint16_t *)(pTexBuf + 3) = 0;
    *(uint16_t *)(pTexBuf + 5) = 0;
    pTexBuf[7] = 0;
    *((uint16_t *)pTexBuf + 4) = 0;
    *((uint16_t *)pTexBuf + 5) = 0;
    *(uint16_t *)pTexBuf = 0;
    pTexBuf[2] = 2;
    *((uint32_t *)pTexBuf + 3) = *(uint32_t *)&pGen->Free_18.e45.TexWidth_6C;
    *((uint16_t *)pTexBuf + 8) = 0x2020;
    TexHeight2 = pGen->Free_18.e45.TexHeight_6E;
    v100 = 0;
    dword_858548 = 4 * TexHeight2 * pGen->Free_18.e45.TexWidth_6C + 0x2C;
    if ( Type == 1 )
    {
      v29 = 1;
      v76 = 1;
      if ( TexHeight2 > 1 )
      {
        v30 = 0.4339999854564667;
        do
        {
          v31 = v29 * (pGen->Free_18.e45.TexWidth_6C + 1);
          v83 = v31;
          v96 = 1;
          if ( pGen->Free_18.e45.TexWidth_6C > 1u )
          {
            v54 = v29 / 4;
            v32 = 0xC * v31;
            v63 = v29 & 3;
            for ( i = 0xC * v31; ; v32 = i )
            {
              v33 = v31;
              p_pPosBuf = &pGen->Free_18.e45.pPosBuf_78[v31];
              p_pSpdBuf = &pGen->Free_18.e45.pSpdBuf_7C[v33];
              v73 = (float *)((char *)&pGen->Free_18.e45.pHeightBuf_84->y + v32);
              if ( v100 )
              {
                v37 = v99;
              }
              else
              {
                v36 = GXGetTexObjData_widthOrHeightMb(
                        gXTexObj,
                        4
                      * ((v96 & 7)
                       + 8
                       * ((v29 & 3)
                        + 4 * (((uint8_t)(v96 & 0x2F) >> 3) + 8 * ((uint8_t)(v29 & 0x2F) >> 2)))));
                v32 = i;
                v93 = (double)v36 - 80.0;
                v99 = v93;
                v30 = 0.4339999854564667;
                v37 = v93;
                v8 = 1.0;
              }
              ptn_no_4 = p_pPosBuf[-1]
                       + p_pPosBuf[1]
                       + p_pPosBuf[-pGen->Free_18.e45.TexHeight_6E - 1]
                       + p_pPosBuf[pGen->Free_18.e45.TexHeight_6E + 1]
                       - *p_pPosBuf * 4.0
                       + *p_pSpdBuf;
              *p_pSpdBuf = ptn_no_4;
              *p_pPosBuf = ptn_no_4 * 0.03999999910593033 + v37 * 0.00009999999747378752 + *p_pPosBuf;
              *p_pSpdBuf = *p_pSpdBuf * 0.9200000166893005;
              *v73 = v37 * 0.001799999969080091 + *p_pPosBuf;
              pHeightBuf2 = pGen->Free_18.e45.pHeightBuf_84;
              v39 = (float *)((char *)&pGen->Free_18.e45.pNorBuf_80->x + v32);
              v47 = *(float *)((char *)pHeightBuf2 + v32 - 8) - *(float *)((char *)&pHeightBuf2[1].y + v32);
              v49 = pHeightBuf2[v83 - pGen->Free_18.e45.TexWidth_6C].y
                  - pHeightBuf2[pGen->Free_18.e45.TexWidth_6C + v83].y;
              v74 = v47 * v30;
              *v39 = v74;
              v39[1] = 0.86799997;
              v39[2] = v49 * v30;
              v40 = 4 * ((v96 & 7) + 8 * (v63 + 4 * (v96 / 8 + v54 * ((pGen->Free_18.e45.TexWidth_6C + 1) / 8)))) + 0x12;
              LOBYTE(pHeightBuf2) = (int)(v74 * 510.0 + 128.0);
              *((uint8_t *)pGen->Free_18.e45.pTexBuf_90 + v40) = (uint8_t)pHeightBuf2;
              *((uint8_t *)pGen->Free_18.e45.pTexBuf_90 + v40 + 1) = (uint8_t)pHeightBuf2;
              *((uint8_t *)pGen->Free_18.e45.pTexBuf_90 + v40 + 2) = (uint8_t)pHeightBuf2;
              *((uint8_t *)pGen->Free_18.e45.pTexBuf_90 + v40 + 3) = (uint8_t)pHeightBuf2;
              *v39 = ((double)v96 - (double)(pGen->Free_18.e45.TexWidth_6C >> 1))
                   * (v8
                    / (double)pGen->Free_18.e45.TexWidth_6C)
                   + *v39;
              ++v100;
              v57 = (float)v76;
              v39[2] = (v57 - (double)(pGen->Free_18.e45.TexHeight_6E >> 1))
                     * (v8
                      / (double)pGen->Free_18.e45.TexHeight_6E)
                     + v39[2];
              v39[1] = v39[1] * 0.25;
              if ( v100 >= 0xAu )
                v100 = 0;
              ++v83;
              i += 0xC;
              flag2 = v96 + 1 < pGen->Free_18.e45.TexWidth_6C;
              v29 = v76;
              ++v96;
              if ( !flag2 )
                break;
              v31 = v83;
            }
          }
          v76 = ++v29;
        }
        while ( v29 < pGen->Free_18.e45.TexHeight_6E );
      }
    }
    else
    {
      if ( v7 )
        Prm_a = g_Free.Prm_a;
      else
        Prm_a = pGen->Free_18.e45.Prm_a_A4;
      Prm_a2 = Prm_a;
      if ( v7 )
        Prm_dmp = g_Free.Prm_dmp;
      else
        Prm_dmp = pGen->Free_18.e45.Prm_dmp_A8;
      Prm_dmp2 = Prm_dmp;
      powRet = pow(Prm_dmp2, pG->deltaTime_70);
      v85 = powRet;
      if ( (pG->frameCounter_530C & 1) != 0 )
      {
        pSpdBuf = pGen->Free_18.e45.pSpdBuf_7C;
        pPosBuf = pGen->Free_18.e45.pPosBuf_78;
      }
      else
      {
        pSpdBuf = pGen->Free_18.e45.pPosBuf_78;
        pPosBuf = pGen->Free_18.e45.pSpdBuf_7C;
      }
      v15 = 1;
      v69 = 1.0;
      v75 = 1;
      if ( TexHeight2 > 1 )
      {
        v16 = 0.4339999854564667;
        v17 = TexWidth + 1;
        v18 = 1.0;
        v19 = 0xC * (TexWidth + 1);
        v68 = v19 + 0xC;
        v70 = 4 * (TexWidth + 1);
        v58 = &pSpdBuf[v70 / 4u + 1];
        v88 = TexWidth + 1;
        v55 = 0x18;
        v59 = 0xC * (TexWidth + 1 + TexWidth + 1);
        v64 = (int)&pPosBuf[v70 / 4u + 2];
        v61 = pPosBuf + 1;
        do
        {
          v52 = 1.0;
          if ( TexWidth > 1 )
          {
            v20 = (v17 >> 3) * (v15 / 4);
            v62 = v15 & 3;
            v21 = v68;
            v66 = v59;
            v22 = v58;
            v67 = v55;
            v95 = 1;
            v23 = (float *)v64;
            v50 = v20;
            v51 = v68;
            v82 = v58;
            v60 = v61;
            while ( 1 )
            {
              v71 = (float *)((char *)&pGen->Free_18.e45.pHeightBuf_84->y + v21);
              if ( v100 )
              {
                v92 = v99;
              }
              else
              {
                v24 = GXGetTexObjData_widthOrHeightMb(
                        gXTexObj,
                        4
                      * ((v95 & 7)
                       + 8
                       * ((v75 & 3) + 4 * (((uint8_t)(v95 & 47) >> 3) + 8 * ((uint8_t)(v75 & 47) >> 2)))));
                v20 = v50;
                v25 = v24;
                v22 = v82;
                v92 = (double)v25 - 80.0;
                v99 = v92;
                v16 = 0.4339999854564667;
                v18 = 1.0;
              }
              v44 = 2.0 - Prm_a2 * 4.0;
              v78 = (v23[-2] + *v23 + *v60 + v23[TexWidth]) * Prm_a2 + v23[-1] * v44 - *v22;
              *v22 = v78;
              deltaTime = v78 + v92 * g45_wave_mul_831 * pG->deltaTime_70;
              v80 = deltaTime * v85;
              *v22 = v80;
              *v71 = v80;
              pHeightBuf = pGen->Free_18.e45.pHeightBuf_84;
              v27 = (float *)((char *)&pGen->Free_18.e45.pNorBuf_80->x + v21);
              v46 = *(float *)((char *)pHeightBuf + v21 - 8) - *(float *)((char *)&pHeightBuf[1].y + v21);
              v48 = *(float *)((char *)&pHeightBuf->y + v67) - *(float *)((char *)&pHeightBuf->y + v66);
              v72 = v46 * v16;
              *v27 = v72;
              v28 = 4 * ((v95 & 7) + 8 * (v62 + 4 * (v20 + (v95 >> 3)))) + 0x12;
              v27[1] = 0.86799997;
              v27[2] = v48 * v16;
              LOBYTE(pHeightBuf) = (int)(v72 * 510.0 + 128.0);
              *((uint8_t *)pGen->Free_18.e45.pTexBuf_90 + v28) = (uint8_t)pHeightBuf;
              *((uint8_t *)pGen->Free_18.e45.pTexBuf_90 + v28 + 1) = (uint8_t)pHeightBuf;
              *((uint8_t *)pGen->Free_18.e45.pTexBuf_90 + v28 + 2) = (uint8_t)pHeightBuf;
              *((uint8_t *)pGen->Free_18.e45.pTexBuf_90 + v28 + 3) = (uint8_t)pHeightBuf;
              *v27 = (v52 - v56) * v53 + *v27;
              ++v100;
              v27[2] = v27[2] + (v69 - v45) * v43;
              v27[1] = v27[1] * 0.25;
              if ( v100 >= 0xAu )
                v100 = 0;
              ++v60;
              ++v82;
              v52 = v52 + v18;
              ++v23;
              v67 += 0xC;
              v66 += 0xC;
              v21 = v51 + 0xC;
              v51 += 0xC;
              if ( ++v95 >= TexWidth )
                break;
              v22 = v82;
              v20 = v50;
            }
            v19 = 0xC * (TexWidth + 1);
            v15 = v75;
          }
          v58 = (float *)((char *)v58 + v70);
          v64 += v70;
          v61 = (float *)((char *)v61 + v70);
          v69 = v69 + v18;
          v68 += v19;
          v59 += v19;
          v55 += v19;
          v17 = TexWidth + 1;
          v88 += TexWidth + 1;
          v75 = ++v15;
        }
        while ( v15 < pGen->Free_18.e45.TexHeight_6E );
      }
    }
    v42 = 0xC * (pGen->Free_18.e45.TexWidth_6C + 1) * (pGen->Free_18.e45.TexHeight_6E + 1);
    DCStoreRange_nullsub(pGen->Free_18.e45.pHeightBuf_84, v42);
    DCStoreRange_nullsub(pGen->Free_18.e45.pNorBuf_80, v42);
    DCStoreRange_nullsub(
      pGen->Free_18.e45.pTexBuf_90,
      0xC * (pGen->Free_18.e45.TexWidth_6C + 1) * (pGen->Free_18.e45.TexHeight_6E + 1));
  }
}

//======================================================================
// Espgen45_Move
// FO: 0x00211260 | RVA: 0x00211E60 | VA: 0x00611E60 | address: VERIFIED
// 1.1.0 FO: 0x00211390 | RVA: 0x00211F90 | VA: 0x00611F90 | code: same
// called by: nobody found
//======================================================================
void Espgen45_Move(cEspgen *pEspgen)
{
  if ( (pG->Flags_STOP_0_170 & SPF_WATER) == 0 )
    Espgen45MoveTbl_836[pEspgen->Rno0_14](pEspgen);
}

//======================================================================
// SetIndMtx_0
// FO: 0x002112A0 | RVA: 0x00211EA0 | VA: 0x00611EA0 | address: VERIFIED
// 1.1.0 FO: 0x002113D0 | RVA: 0x00211FD0 | VA: 0x00611FD0 | code: same
// GameCube name: SetIndMtx
// called by: Espgen45_TransSub
//======================================================================
void SetIndMtx_0(ESPGEN_FREE *pGenFree)
{
  int16_t Shimmer_pow1;
  int16_t Shimmer_pow2;
  f32 offset[3];
  float v4;
  float v5;
  float v6;

  if ( g_bSetParam )
  {
    Shimmer_pow1 = g_Free.Shimmer_pow1;
    Shimmer_pow2 = g_Free.Shimmer_pow2;
  }
  else
  {
    Shimmer_pow1 = pGenFree->e45.Shimmer_pow1_A0;
    Shimmer_pow2 = pGenFree->e45.Shimmer_pow2_A2;
  }
  offset[0] = (double)Shimmer_pow1 * 0.001000000047497451 + 0.009999999776482582;
  offset[1] = 0.0;
  offset[2] = 0.0;
  v4 = 0.0;
  v5 = (double)Shimmer_pow2 * 0.007000000216066837 + 0.07000000029802322;
  v6 = 0.0;
  GXSetIndTexMtx((GXIndTexMtxID)1, (const f32 (*)[3])offset, 1);
}

//======================================================================
// SetWaterWork45
// FO: 0x00211360 | RVA: 0x00211F60 | VA: 0x00611F60 | address: VERIFIED
// 1.1.0 FO: 0x00211490 | RVA: 0x00212090 | VA: 0x00612090 | code: same
// called by: Espgen45_SetFreeWork, GetWaterWork45
//======================================================================
cEspgen *SetWaterWork45(
        cEspgen *pGen,
        Vec *pos,
        Vec *ang,
        uint32_t width,
        uint32_t height,
        float size,
        float wave_ratio)
{
  bool flag;
  int TexHeight;
  int v9;
  uint32_t v10;
  float *memAllocRet;
  float *memAllocRet2;
  uint32_t v14;
  Vec *vec2;
  Vec *vec3;
  void *memAllocRet3;
  void *memAllocRet4;
  uint8_t *pDisplayList;
  int v20;
  uint32_t *v21;
  int v22;
  int v23;
  double v24;
  double v25;
  int v26;
  int TexWidth;
  double v28;
  double v29;
  double v30;
  uint32_t v31;
  int v32;
  int v33;
  double v34;
  int v35;
  double v36;
  int v37;
  int v38;
  int v39;
  double v40;
  int v41;
  uint32_t v42;
  double v43;
  double v44;
  uint32_t v45;
  int v46;
  bool flag2;
  double v48;
  int v49;
  double v50;
  double v51;
  double v52;
  double v53;
  double v54;
  int v55;
  int v56;
  int v57;
  int v58;
  Vec *p_pNorBuf;
  double v60;
  int v61;
  int v62;
  int v63;
  int v64;
  int TexHeight2;
  double v66;
  int i;
  int v68;
  int j;
  int v70;
  int v71;
  int v72;
  uint32_t size2;
  int v74;
  int v75;
  float v76;
  float v77;
  float v78;
  float v79;
  int v80;
  int v81;
  float v82;
  int v83;
  int TexWidth2;
  float v85;
  int v86;
  int v87;
  float v88;
  float v89;
  float v90;
  float yS;
  float yS2;
  int v93;
  float v94;
  float v95;
  float v96;
  float v97;
  float v98;
  float v99;
  float v100;
  float v101;
  float v102;
  float v103;
  float v104;
  float v105;
  float v106;
  float v107;
  float v108;
  float v109;
  float v110;
  float v111;
  float v112;
  float v113;
  float v114;
  int v115;
  float m[3][4];

  flag = !g_bSetParam;
  pGen->Id_11 = 0x45;
  pGen->Free_18.e45.Size_74 = size;
  pGen->Free_18.e45.TexWidth_6C = width;
  pGen->Free_18.e45.Prm_a_A4 = 0.050000001;
  pGen->Free_18.e45.TexHeight_6E = height;
  pGen->Free_18.e45.Prm_dmp_A8 = 0.94999999;
  pGen->Free_18.e45.Pos_0 = *pos;
  if ( flag )
  {
    yS = 0.05000000074505806 * size + 100.0;
    PSMTXScale((float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], size, yS, size);
  }
  else
  {
    RotMatrix((float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], &g_Free.ang);
    yS2 = pGen->Free_18.e45.Size_74 * 0.05000000074505806 + 100.0;
    PSMTXScale(m, pGen->Free_18.e45.Size_74, yS2, pGen->Free_18.e45.Size_74);
    PSMTXConcat(
      (const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3],
      m,
      (float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3]);
  }
  PSMTXTransApply(
    (const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3],
    (float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3],
    pGen->Free_18.e45.Pos_0.x,
    pGen->Free_18.e45.Pos_0.y,
    pGen->Free_18.e45.Pos_0.z);
  PSMTXInverse((const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], (float (*)[4])pGen->Free_18.e00.Mat_1C[2]);
  if ( 0.0 == wave_ratio )
    wave_ratio = 0.000099999997;
  TexHeight = pGen->Free_18.e45.TexHeight_6E;
  v9 = pGen->Free_18.e45.TexWidth_6C + 1;
  pGen->Free_18.e45.Wld_mat_C[1][1] = wave_ratio * pGen->Free_18.e45.Wld_mat_C[1][1];
  v10 = 4 * (TexHeight + 1) * v9;
  memAllocRet = (float *)mem_alloc(v10, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pPosBuf_78 = memAllocRet;
  if ( !memAllocRet )
    goto LABEL_7;
  bzero(memAllocRet, v10);
  memAllocRet2 = (float *)mem_alloc(v10, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pSpdBuf_7C = memAllocRet2;
  if ( !memAllocRet2 )
    goto LABEL_7;
  bzero(memAllocRet2, v10);
  v14 = 0xC * (pGen->Free_18.e45.TexHeight_6E + 1) * (pGen->Free_18.e45.TexWidth_6C + 1);
  vec2 = (Vec *)mem_alloc(v14, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pHeightBuf_84 = vec2;
  if ( !vec2 )
    goto LABEL_7;
  bzero(vec2, v14);
  vec3 = (Vec *)mem_alloc(v14, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pNorBuf_80 = vec3;
  if ( !vec3 )
    goto LABEL_7;
  bzero(vec3, v14);
  memAllocRet3 = mem_alloc(0xC * pGen->Free_18.e45.TexHeight_6E * pGen->Free_18.e45.TexWidth_6C + 0x12, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pTexBuf_90 = memAllocRet3;
  if ( memAllocRet3
    && (size2 = (0x18 * pGen->Free_18.e45.TexHeight_6E * (pGen->Free_18.e45.TexWidth_6C + 1) + 0x61) & 0xFFFFFFE0,
        pGen->Free_18.e45.Dpl_size_8C = size2,
        memAllocRet4 = mem_alloc(size2, 0, 0, 1, 0xDu),
        (pGen->Free_18.e45.pDisplayList_88 = (uint8_t *)memAllocRet4) != 0) )
  {
    bzero(memAllocRet4, pGen->Free_18.e45.Dpl_size_8C);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, (GXAttrType)3);
    GXSetVtxDesc(GX_VA_NRM, (GXAttrType)3);
    GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)4, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
    pDisplayList = pGen->Free_18.e45.pDisplayList_88;
    v20 = 0;
    v21 = (uint32_t *)&pDisplayList[0x10 * pGen->Free_18.e45.TexHeight_6E * (pGen->Free_18.e45.TexWidth_6C + 1)];
    v22 = 0;
    v86 = 0;
    if ( pGen->Free_18.e45.TexHeight_6E )
    {
      v80 = 1;
      do
      {
        v93 = pGen->Free_18.e45.TexWidth_6C + 1;
        v23 = v20 * v93;
        v83 = 0;
        if ( v93 > 0 )
        {
          v94 = (float)v80;
          v24 = v94;
          while ( 1 )
          {
            v21[v22] = v23;
            v95 = (float)v83;
            v22 += 2;
            v25 = v95;
            *(float *)&pDisplayList[8 * v23] = v95 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
            v76 = (float)v86;
            v96 = v76 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
            *(float *)&pDisplayList[8 * v21[v22 - 2] + 4] = v96;
            v26 = pGen->Free_18.e45.TexWidth_6C + v23 + 1;
            v21[v22 - 1] = v26;
            *(float *)&pDisplayList[8 * v26] = v25 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
            v97 = v24 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
            *(float *)&pDisplayList[8 * v21[v22 - 1] + 4] = v97;
            if ( ++v83 >= pGen->Free_18.e45.TexWidth_6C + 1 )
              break;
            ++v23;
          }
        }
        v81 = v80 + 1;
        v87 = v86 + 1;
        if ( v87 < pGen->Free_18.e45.TexHeight_6E )
        {
          TexWidth = pGen->Free_18.e45.TexWidth_6C;
          TexWidth2 = TexWidth;
          if ( TexWidth + 1 >= 4 )
          {
            v74 = TexWidth - 2;
            v77 = (float)v87;
            v98 = (float)v81;
            v28 = v77;
            v29 = v98;
            do
            {
              v99 = (float)TexWidth2;
              v30 = v99;
              v31 = TexWidth2 + v87 * (pGen->Free_18.e45.TexWidth_6C + 1);
              v21[v22] = v31;
              *(float *)&pDisplayList[8 * v31] = v99 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v100 = v28 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * v21[v22] + 4] = v100;
              v32 = pGen->Free_18.e45.TexWidth_6C + v31 + 1;
              v21[v22 + 1] = v32;
              *(float *)&pDisplayList[8 * v32] = v30 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v101 = v29 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * v21[v22 + 1] + 4] = v101;
              v33 = v87 * (pGen->Free_18.e45.TexWidth_6C + 1) + TexWidth2 - 1;
              v21[v22 + 2] = v33;
              v102 = (float)(v74 + 1);
              v34 = v102;
              *(float *)&pDisplayList[8 * v33] = v102 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v103 = v28 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * v21[v22 + 2] + 4] = v103;
              v35 = pGen->Free_18.e45.TexWidth_6C + v33 + 1;
              v21[v22 + 3] = v35;
              *(float *)&pDisplayList[8 * v35] = v34 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v104 = v29 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * v21[v22 + 3] + 4] = v104;
              v105 = (float)v74;
              v36 = v105;
              v37 = v87 * (pGen->Free_18.e45.TexWidth_6C + 1) + TexWidth2 - 2;
              v21[v22 + 4] = v37;
              *(float *)&pDisplayList[8 * v37] = v105 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v106 = v28 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * v21[v22 + 4] + 4] = v106;
              v38 = pGen->Free_18.e45.TexWidth_6C + v37 + 1;
              v21[v22 + 5] = v38;
              *(float *)&pDisplayList[8 * v38] = v36 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v107 = v29 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * v21[v22 + 5] + 4] = v107;
              v39 = v87 * (pGen->Free_18.e45.TexWidth_6C + 1) + TexWidth2 - 3;
              v21[v22 + 6] = v39;
              v108 = (float)(v74 - 1);
              v40 = v108;
              *(float *)&pDisplayList[8 * v39] = v108 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v109 = v28 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * v21[v22 + 6] + 4] = v109;
              v41 = pGen->Free_18.e45.TexWidth_6C + v39 + 1;
              v21[v22 + 7] = v41;
              *(float *)&pDisplayList[8 * v41] = v40 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v42 = v21[v22 + 7];
              v74 -= 4;
              v22 += 8;
              v110 = v29 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * v42 + 4] = v110;
              TexWidth = TexWidth2 - 4;
              TexWidth2 = TexWidth;
            }
            while ( TexWidth >= 3 );
          }
          if ( TexWidth >= 0 )
          {
            v111 = (float)v81;
            v43 = v111;
            do
            {
              v112 = (float)TexWidth2;
              v44 = v112;
              v45 = TexWidth2 + v87 * (pGen->Free_18.e45.TexWidth_6C + 1);
              v22 += 2;
              v21[v22 - 2] = v45;
              *(float *)&pDisplayList[8 * v45] = v112 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v78 = (float)v87;
              v113 = v78 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * v21[v22 - 2] + 4] = v113;
              v46 = pGen->Free_18.e45.TexWidth_6C + v45 + 1;
              v21[v22 - 1] = v46;
              *(float *)&pDisplayList[8 * v46] = v44 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              flag2 = --TexWidth2 < 0;
              v114 = v43 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList[8 * v21[v22 - 1] + 4] = v114;
            }
            while ( !flag2 );
          }
        }
        v80 = v81 + 1;
        v20 = v87 + 1;
        v86 = v20;
      }
      while ( v20 < pGen->Free_18.e45.TexHeight_6E );
    }
    v48 = 0.0;
    v49 = 0;
    v82 = 0.0;
    v75 = 0;
    if ( pGen->Free_18.e45.TexHeight_6E + 1 > 0 )
    {
      v50 = 1.0;
      while ( 1 )
      {
        v52 = v50;
        v53 = v48;
        v54 = v52;
        v55 = pGen->Free_18.e45.TexWidth_6C + 1;
        v79 = v53;
        v56 = v49 * v55;
        v115 = 0;
        if ( v55 > 0 )
        {
          v57 = v56;
          v58 = v56;
          do
          {
            v88 = v79 - (double)(pGen->Free_18.e45.TexWidth_6C >> 1);
            pGen->Free_18.e45.pHeightBuf_84[v57].x = v88;
            v89 = fRand1_1() * 0.2000000029802322;
            pGen->Free_18.e45.pHeightBuf_84[v57].y = v89;
            v90 = v82 - (double)(pGen->Free_18.e45.TexHeight_6E >> 1);
            pGen->Free_18.e45.pHeightBuf_84[v57].z = v90;
            pGen->Free_18.e45.pNorBuf_80[v57].x = 0.0;
            pGen->Free_18.e45.pNorBuf_80[v57].y = 1.0;
            pGen->Free_18.e45.pNorBuf_80[v57].z = 0.0;
            pGen->Free_18.e45.pPosBuf_78[v58] = 0.0;
            pGen->Free_18.e45.pSpdBuf_7C[v58] = 0.0;
            p_pNorBuf = &pGen->Free_18.e45.pNorBuf_80[v57];
            p_pNorBuf->x = 1.0
                   / (double)pGen->Free_18.e45.TexWidth_6C
                   * ((double)v115 - (double)(pGen->Free_18.e45.TexWidth_6C >> 1))
                   + p_pNorBuf->x;
            v85 = (float)v75;
            p_pNorBuf->z = (v85 - (double)(pGen->Free_18.e45.TexHeight_6E >> 1))
                   * (1.0
                    / (double)pGen->Free_18.e45.TexHeight_6E)
                   + p_pNorBuf->z;
            p_pNorBuf->y = p_pNorBuf->y * 0.25;
            ++v115;
            v79 = v79 + 1.0;
            ++v58;
            ++v57;
          }
          while ( v115 < pGen->Free_18.e45.TexWidth_6C + 1 );
          v49 = v75;
          v53 = 0.0;
          v54 = 1.0;
        }
        v75 = ++v49;
        v82 = v82 + v54;
        if ( v49 >= pGen->Free_18.e45.TexHeight_6E + 1 )
          break;
        v51 = v53;
        v50 = v54;
        v48 = v51;
      }
    }
    v60 = g45_init_y_860;
    v61 = 0;
    if ( pGen->Free_18.e45.TexWidth_6C + 1 > 0 )
    {
      v62 = 0;
      do
      {
        pGen->Free_18.e45.pHeightBuf_84[v62].y = v60;
        ++v61;
        ++v62;
      }
      while ( v61 < pGen->Free_18.e45.TexWidth_6C + 1 );
    }
    v63 = pGen->Free_18.e45.TexWidth_6C + 1;
    v64 = 0;
    if ( v63 > 0 )
    {
      TexHeight2 = v63 * pGen->Free_18.e45.TexHeight_6E;
      do
      {
        pGen->Free_18.e45.pHeightBuf_84[TexHeight2].y = v60;
        ++v64;
        ++TexHeight2;
      }
      while ( v64 < pGen->Free_18.e45.TexWidth_6C + 1 );
    }
    v66 = g45_init_y2_861;
    for ( i = 0; i < pGen->Free_18.e45.TexHeight_6E + 1; pGen->Free_18.e45.pHeightBuf_84[v68].y = v66 )
    {
      v68 = i * (pGen->Free_18.e45.TexWidth_6C + 1);
      ++i;
    }
    for ( j = 0; j < pGen->Free_18.e45.TexHeight_6E + 1; pGen->Free_18.e45.pHeightBuf_84[v70].y = v66 )
    {
      v70 = pGen->Free_18.e45.TexWidth_6C + j * (pGen->Free_18.e45.TexWidth_6C + 1);
      ++j;
    }
    v71 = 0xC * (pGen->Free_18.e45.TexHeight_6E + 1) * (pGen->Free_18.e45.TexWidth_6C + 1);
    DCStoreRange_nullsub(pGen->Free_18.e45.pHeightBuf_84, v71);
    DCStoreRange_nullsub(pGen->Free_18.e45.pNorBuf_80, v71);
    DCStoreRange_nullsub(
      pGen->Free_18.e45.pTexBuf_90,
      0xC * (pGen->Free_18.e45.TexHeight_6E + 1) * (pGen->Free_18.e45.TexWidth_6C + 1));
    v72 = 4 * (pGen->Free_18.e45.TexHeight_6E + 1) * (pGen->Free_18.e45.TexWidth_6C + 1);
    DCStoreRange_nullsub(pGen->Free_18.e45.pPosBuf_78, v72);
    DCStoreRange_nullsub(pGen->Free_18.e45.pSpdBuf_7C, v72);
    DCStoreRange_nullsub(pGen->Free_18.e45.pDisplayList_88, pGen->Free_18.e45.Dpl_size_8C);
    return pGen;
  }
  else
  {
LABEL_7:
    cLog::err_nullsubver(0, 0, "Espgen45 : not enough memory");
    PushEspgen(pGen);
    return 0;
  }
}

//======================================================================
// Espgen45_Destruct
// FO: 0x00212100 | RVA: 0x00212D00 | VA: 0x00612D00 | address: VERIFIED
// 1.1.0 FO: 0x00212230 | RVA: 0x00212E30 | VA: 0x00612E30 | code: same
// called by: nobody found
//======================================================================
void Espgen45_Destruct(cEspgen *pGen)
{
  if ( pGen->Free_18.e45.pPosBuf_78 )
  {
    Mem_free(pGen->Free_18.e45.pPosBuf_78);
    pGen->Free_18.e45.pPosBuf_78 = 0;
  }
  if ( pGen->Free_18.e45.pSpdBuf_7C )
  {
    Mem_free(pGen->Free_18.e45.pSpdBuf_7C);
    pGen->Free_18.e45.pSpdBuf_7C = 0;
  }
  if ( pGen->Free_18.e45.pHeightBuf_84 )
  {
    Mem_free(pGen->Free_18.e45.pHeightBuf_84);
    pGen->Free_18.e45.pHeightBuf_84 = 0;
  }
  if ( pGen->Free_18.e45.pNorBuf_80 )
  {
    Mem_free(pGen->Free_18.e45.pNorBuf_80);
    pGen->Free_18.e45.pNorBuf_80 = 0;
  }
  if ( pGen->Free_18.e45.pTexBuf_90 )
  {
    Mem_free(pGen->Free_18.e45.pTexBuf_90);
    pGen->Free_18.e45.pTexBuf_90 = 0;
  }
  if ( pGen->Free_18.e45.pDisplayList_88 )
  {
    Mem_free(pGen->Free_18.e45.pDisplayList_88);
    pGen->Free_18.e45.pDisplayList_88 = 0;
  }
  g_pWater45 = 0;
}

//======================================================================
// Espgen45_SetFreeWork
// FO: 0x002121E0 | RVA: 0x00212DE0 | VA: 0x00612DE0 | address: VERIFIED
// 1.1.0 FO: 0x00212310 | RVA: 0x00212F10 | VA: 0x00612F10 | code: same
// called by: nobody found
//======================================================================
BOOL Espgen45_SetFreeWork(
        cEspgen *pGen,
        cEspSeqTbl *pSeq,
        cEspSeqHead *pSeqHed,
        cModel *pMod,
        uint32_t Null_parts_no,
        Mtx pMat,
        Vec *pOffset,
        Vec *pAng,
        ESPSEQ_CONTROL *pSct)
{
  uint32_t estCall;
  uint8_t v11;
  uint8_t hitType;
  uint8_t estCall2;
  uint8_t seType;
  uint8_t v15;
  uint32_t width;
  float wave_ratio;
  float v18;
  Vec dst;

  estCall = 0x40;
  width = 0x40;
  if ( !EspGetTexObj(0xFEu, 0) )
  {
    cLog::err_nullsubver(0, 0, "Espgen45 : WaterTex(0xfe) not found!");
    return 0;
  }
  if ( (pSeq->Tool_flg_8 & 1) != 0 )
    pGen->Free_18.e45.flag_B0 |= 1u;
  if ( (pSeq->Tool_flg_8 & 0x4000) != 0 )
  {
    pGen->Free_18.e45.flag_B0 |= 2u;
    v11 = pGen->Free_18.e45.flag_B0 | 1;
    pGen->Free_18.e45.Mask_Tex_B1 = pSeq->MaskTex_id_C5;
    pGen->Free_18.e45.flag_B0 = v11;
  }
  hitType = pSeq->hitType_FC;
  if ( hitType )
  {
    width = hitType;
    if ( hitType > 0xB8u )
      width = 0xB8;
  }
  estCall2 = pSeq->estCall_FD;
  if ( estCall2 )
  {
    estCall = estCall2;
    if ( estCall2 > 0xB8u )
      estCall = 0xB8;
  }
  if ( (width & 7) != 0 )
    width -= width & 7;
  if ( (estCall & 7) != 0 )
    estCall -= estCall & 7;
  seType = pSeq->seType_FD;
  pGen->Free_18.e45.wave_ratio_base_9F = seType;
  wave_ratio = 1.0 - (double)seType / 255.0;
  PSVECScale(&pSeq->Ang_58, &dst, 0.017444445);
  if ( !SetWaterWork45(pGen, &pSeq->Pos_C, &dst, width, estCall, pSeq->Size_base_x_88, wave_ratio) )
    return 0;
  pGen->Free_18.e45.Color_94 = *(GXColor *)&pSeq->Col_start_r_9C;
  pGen->Free_18.e45.Amb_98.r = (int)(pSeq->Col_d_r_A0 * 255.0);
  pGen->Free_18.e45.Amb_98.g = (int)(pSeq->Col_d_g_A4 * 255.0);
  pGen->Free_18.e45.Amb_98.b = (int)(pSeq->Col_d_b_A8 * 255.0);
  pGen->Free_18.e45.Amb_98.a = (int)(255.0 * pSeq->Col_d_a_AC);
  v15 = pSeq->Work8[0];
  pGen->Free_18.e45.Type_9C = v15;
  pGen->Free_18.e45.Base_y_AC = pGen->Free_18.e45.Pos_0.y;
  if ( v15 == 2 )
  {
    v18 = 0.5 - (double)pSeq->Work8[1] * 0.004999999888241291;
    pGen->Free_18.e45.Prm_a_A4 = v18;
    if ( v18 > 0.5 )
      pGen->Free_18.e45.Prm_a_A4 = 0.5;
    if ( pGen->Free_18.e45.Prm_a_A4 < 0.0 )
      pGen->Free_18.e45.Prm_a_A4 = 0.0;
    pGen->Free_18.e45.Prm_dmp_A8 = 0.9900000095367432 - (double)(uint8_t)pSeq->Work8[2] * 0.001000000047497451;
  }
  pGen->Free_18.e45.Spec_Tex_9E = pSeq->Tex_id_2;
  pGen->Free_18.e45.Shimmer_pow1_A0 = pSeq->Work32[0];
  pGen->Free_18.e45.Shimmer_pow2_A2 = pSeq->Work32[1];
  pGen->Free_18.e45.Refrect_type_9D = pSeq->Work8[3];
  g_pWater45 = pGen;
  if ( (pG->Flags_STOP_0_170 & SPF_WATER) == 0 )
    Espgen45MoveTbl_836[pGen->Rno0_14](pGen);
  return 1;
}

//======================================================================
// Estgen45SetTargetCamera
// FO: 0x002125E0 | RVA: 0x002131E0 | VA: 0x006131E0 | address: VERIFIED
// 1.1.0 FO: 0x00212710 | RVA: 0x00213310 | VA: 0x00613310 | code: same
// called by: EspWaterInit, R10b_chkWater, R12d_chkWater_mb, R12f_effects_5A0020, cEsp4c::move
//======================================================================
void Estgen45SetTargetCamera(BOOL bTc)
{
  g_bTargetCamera = bTc;
}

//======================================================================
// Estgen45SetTargetHeight
// FO: 0x002125F0 | RVA: 0x002131F0 | VA: 0x006131F0 | address: VERIFIED
// 1.1.0 FO: 0x00212720 | RVA: 0x00213320 | VA: 0x00613320 | code: same
// called by: EspWaterInit, cEsp4c::move
//======================================================================
void Estgen45SetTargetHeight(BOOL bTc)
{
  g_bTargetHeight = bTc;
}

//======================================================================
// Estgen45SetSizeOverWrite
// FO: 0x00212600 | RVA: 0x00213200 | VA: 0x00613200 | address: VERIFIED
// 1.1.0 FO: 0x00212730 | RVA: 0x00213330 | VA: 0x00613330 | code: same
// called by: EspWaterInit, cEsp4c::move
//======================================================================
void Estgen45SetSizeOverWrite(BOOL bTc)
{
  g_bSizeOverWrite = bTc;
}

//======================================================================
// Estgen45SetColorOverWrite
// FO: 0x00212610 | RVA: 0x00213210 | VA: 0x00613210 | address: VERIFIED
// 1.1.0 FO: 0x00212740 | RVA: 0x00213340 | VA: 0x00613340 | code: same
// called by: EspWaterInit, cEsp4c::move
//======================================================================
void Estgen45SetColorOverWrite(BOOL bTc)
{
  g_bColorOverWrite = bTc;
}

//======================================================================
// Estgen45SetColorMul
// FO: 0x00212620 | RVA: 0x00213220 | VA: 0x00613220 | address: VERIFIED
// 1.1.0 FO: 0x00212750 | RVA: 0x00213350 | VA: 0x00613350 | code: same
// called by: EspWaterInit, cEsp4c::move
//======================================================================
void Estgen45SetColorMul(BOOL bTc)
{
  g_bColorMul = bTc;
}

//======================================================================
// Estgen45SetParamOverWrite
// FO: 0x00212630 | RVA: 0x00213230 | VA: 0x00613230 | address: VERIFIED
// 1.1.0 FO: 0x00212760 | RVA: 0x00213360 | VA: 0x00613360 | code: same
// called by: EspWaterInit, cEsp4c::move
//======================================================================
void Estgen45SetParamOverWrite(BOOL bTc)
{
  g_bSetParam = bTc;
}

//======================================================================
// Estgen45SetTargetPos
// FO: 0x00212640 | RVA: 0x00213240 | VA: 0x00613240 | address: VERIFIED
// 1.1.0 FO: 0x00212770 | RVA: 0x00213370 | VA: 0x00613370 | code: same
// called by: cEsp4c::move
//======================================================================
void Estgen45SetTargetPos(float x, float z)
{
  pG->Flags_STATUS_1_5020[0] |= STA_ESPGEN45_SET;
  g_Target_x = x;
  g_Target_z = z;
}

//======================================================================
// Estgen45SetHeight
// FO: 0x00212670 | RVA: 0x00213270 | VA: 0x00613270 | address: VERIFIED
// 1.1.0 FO: 0x002127A0 | RVA: 0x002133A0 | VA: 0x006133A0 | code: same
// called by: cEsp4c::move
//======================================================================
void Estgen45SetHeight(float y)
{
  pG->Flags_STATUS_1_5020[0] |= STA_ESPGEN45_SET;
  g_Target_y = y;
}

//======================================================================
// Estgen45SetSize
// FO: 0x00212690 | RVA: 0x00213290 | VA: 0x00613290 | address: VERIFIED
// 1.1.0 FO: 0x002127C0 | RVA: 0x002133C0 | VA: 0x006133C0 | code: same
// called by: cEsp4c::move
//======================================================================
void Estgen45SetSize(float size)
{
  pG->Flags_STATUS_1_5020[0] |= STA_ESPGEN45_SET;
  g_Size = size;
}

//======================================================================
// Estgen45SetColor
// FO: 0x002126B0 | RVA: 0x002132B0 | VA: 0x006132B0 | address: VERIFIED
// 1.1.0 FO: 0x002127E0 | RVA: 0x002133E0 | VA: 0x006133E0 | code: same
// called by: cEsp4c::move
//======================================================================
void Estgen45SetColor(uint8_t r, uint8_t g, uint8_t b, uint8_t a, float sr, float sg, float sb, float sa)
{
  g_sr = sr;
  g_sg = sg;
  g_r = r;
  g_sb = sb;
  g_a = a;
  pG->Flags_STATUS_1_5020[0] |= STA_ESPGEN45_SET;
  g_sa = sa;
  g_g = g;
  g_b = b;
}

//======================================================================
// Estgen45SetParam
// FO: 0x00212720 | RVA: 0x00213320 | VA: 0x00613320 | address: VERIFIED
// 1.1.0 FO: 0x00212850 | RVA: 0x00213450 | VA: 0x00613450 | code: same
// called by: cEsp4c::move
//======================================================================
void Estgen45SetParam(ESP4C_WK *pFree)
{
  qmemcpy(&g_Free, pFree, sizeof(g_Free));
  pG->Flags_STATUS_1_5020[0] |= STA_ESPGEN45_SET;
}

//======================================================================
// Espgen45_TransSub
// FO: 0x00212750 | RVA: 0x00213350 | VA: 0x00613350 | address: VERIFIED
// 1.1.0 FO: 0x00212880 | RVA: 0x00213480 | VA: 0x00613480 | code: same
// address taken by: Espgen45_Trans
//======================================================================
void Espgen45_TransSub(cEspgen *pGen)
{
  uint8_t Be_flg;
  GLOBAL_WK *game;
  int v3;
  double z_low;
  double v5;
  uint8_t v6;
  GXTexCoordID tex_coord2;
  GXTexMapID texmap;
  GXTexObj *TexObj;
  BOOL v10;
  TEX_WK *TexWk;
  TEXDescriptor *tEXGetRet;
  TEXHeader *textureHeader;
  GXTexFmt format;
  double v15;
  int v16;
  int TexHeight;
  uint16_t v18;
  uint16_t TexWidth;
  int TexHeight2;
  double z;
  double v22;
  uint32_t TexWidth2;
  uint16_t TexWidth3;
  int TexHeight3;
  uint16_t TexWidth4;
  double v27;
  int TexHeight4;
  uint16_t TexWidth5;
  double v30;
  double v31;
  int TexHeight5;
  int TexWidth6;
  double v34;
  double v35;
  uint32_t TexWidth7;
  double v37;
  int TexHeight6;
  int TexWidth8;
  double v40;
  double v41;
  int TexHeight7;
  int TexWidth9;
  double v44;
  double v45;
  float v46;
  double v47;
  int v48;
  float v49;
  double v50;
  uint32_t TexWidth10;
  double v52;
  int TexHeight8;
  int v54;
  double v55;
  u16 nverts;
  int v57;
  uint8_t *pDisplayList;
  float zT;
  float zTa;
  float zTb;
  float zTc;
  float zTd;
  float zTe;
  float zTf;
  float zTg;
  float zTh;
  float zTi;
  float zTj;
  float zTk;
  float zTl;
  float zTm;
  float zTn;
  float zTo;
  float zTp;
  float v76;
  float v77;
  void *dest;
  GXColor desta;
  char *destc;
  float *destb;
  float destd;
  float v83;
  float mat_colorb;
  float mat_color;
  uint8_t mat_colora;
  float mat_colorc;
  struct cModel pMod;
  Vec vec2;
  Vec vec3;
  float ab[3][4];
  float m[3][4];
  float ab2[3][4];
  float src[3][4];
  float dst[3][4];
  float xPose[3][4];

  Be_flg = pGen->Be_flg_10;
  if ( (Be_flg & 1) != 0 && (Be_flg & 2) == 0 )
  {
    game = pG;
    v3 = 0x24;
    pG->Trans_184.tev_stage_0 = 0;
    game->Trans_184.texmap_4 = 0;
    game->Trans_184.tex_coord_8 = 0;
    CameraCurrentProjection();
    GXSetCullMode((GXCullMode)0);
    GXSetZMode(1, (GXCompare)3, 1);
    cModel::cModel(&pMod);
    PSMTXIdentity(pMod.mat_C);
    vec3.x = 0.0;
    vec3.y = 0.0;
    vec3.z = 0.0;
    vec2.x = 10000.0;
    vec2.y = 10000.0;
    vec2.z = 10000.0;
    cLightInfo::init2(&pMod.LightInfo_164, 1u, 0, &vec3, &vec2, 0x10u);
    pMod.pos_94.x = pGen->Free_18.e45.Wld_mat_C[0][3];
    pMod.pos_94.y = pGen->Free_18.e45.Wld_mat_C[1][3];
    pMod.pos_94.z = pGen->Free_18.e45.Wld_mat_C[2][3];
    cLightMgr::setCloth(&LightMgr, &pMod, 5u);
    LODWORD(vec3.y) = pGen->Free_18.e45.Amb_98;
    if ( g_bColorOverWrite )
    {
      LOBYTE(vec3.y) = (int)(g_sr * 255.0);
      BYTE1(vec3.y) = (int)(g_sg * 255.0);
      BYTE2(vec3.y) = (int)(g_sb * 255.0);
      HIBYTE(vec3.y) = (int)(255.0 * g_sa);
    }
    else if ( g_bColorMul )
    {
      LOBYTE(vec3.y) = (int)(g_sr * (double)LOBYTE(vec3.y));
      BYTE1(vec3.y) = (int)(g_sg * (double)BYTE1(vec3.y));
      BYTE2(vec3.y) = (int)(g_sb * (double)BYTE2(vec3.y));
      HIBYTE(vec3.y) = (int)(g_sa * (double)HIBYTE(vec3.y));
    }
    commonWaterLightSet(pMod.LightInfo_164.pLight_30, 5, HIBYTE(vec3.y));
    GXSetChanMatColor((GXChannelID)4, (GXColor)0xFFFFFFFF);
    GXSetChanAmbColor((GXChannelID)4, LODWORD(vec3.y));
    PSMTXConcat(pG->Camera_74.v_mat_30, (const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], ab);
    PSMTXCopy((const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], dst);
    dst[1][1] = pGen->Free_18.e45.Size_74 * 0.05000000074505806 + 100.0;
    PSMTXConcat(pG->Camera_74.v_mat_30, dst, dst);
    PSMTXInverse(dst, src);
    PSMTXTranspose(src, src);
    GXLoadNrmMtxImm(src, 0);
    GXLoadPosMtxImm(ab, 0);
    GXSetCurrentMtx(0);
    GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_CLEAR);
    dest = (void *)GetDrawTmpBufAddr(0xE);
    if ( dest )
    {
      mat_colorb = g_rateHeight * 448.0;
      mat_color = 448.0 * (mat_colorb - (double)(uint32_t)dwBackBufferHeight) / (mat_colorb * 2.0);
      if ( mat_color > 0.0 )
        mat_color = 0.0;
      GXSetTexCopySrc(0, 0, (int)Screen.width, (int)(2.0 * mat_color + Screen.height));
      LODWORD(vec3.z) = (uint32_t)(int64_t)Screen.height >> 1;
      z_low = (double)SLODWORD(vec3.z);
      *(uint64_t *)&vec3.y = (int64_t)Screen.width;
      GXSetTexCopyDst(LODWORD(vec3.y) >> 1, (int)(z_low - 56.0), (GXTexFmt)6, 1);
      j_j_GXCopyTex(dest, 0, 0);
      GXPixModeSync_nullsub();
      GXInvalidateTexAll_nullsub();
      LODWORD(vec3.z) = (uint32_t)(int64_t)Screen.height >> 1;
      v5 = (double)SLODWORD(vec3.z);
      *(uint64_t *)&vec3.y = (int64_t)Screen.width;
      j_j_GXInitTexObj(
        (GXTexObj *)xPose[1],
        dest,
        LODWORD(vec3.y) >> 1,
        (int)(v5 - 56.0),
        (GXTexFmt)6,
        8,
        0,
        0,
        0,
        0x64);
      GXLoadTexObj((const GXTexObj *)xPose[1], game->Trans_184.texmap_4);
      C_MTXLightPerspective(m, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, 0.5, -0.66666669, 0.5, 0.5);
      PSMTXConcat(m, ab, ab2);
      GXLoadTexMtxImm(ab2[0], 0x1Eu, (GXTexMtxType)0);
      GXSetTexCoordGen2(game->Trans_184.tex_coord_8, (GXTexGenType)0, (GXTexGenSrc)0, 30u);
      desta = pGen->Free_18.e45.Color_94;
      if ( g_bColorOverWrite )
      {
        *(uint16_t *)&desta.r = __PAIR16__(g_g, g_r);
        v6 = g_a;
        desta.b = g_b;
      }
      else
      {
        if ( !g_bColorMul )
          goto LABEL_15;
        desta.r = (int)((double)desta.r * (double)g_r / 255.0);
        desta.g = (int)((double)desta.g * (double)g_g / 255.0);
        desta.b = (int)((double)desta.b * (double)g_b / 255.0);
        v6 = (int)((double)desta.a * (double)g_a / 255.0);
      }
      desta.a = v6;
LABEL_15:
      GXSetTevColor((GXTevRegID)1, desta);
      GXSetTevOrder(game->Trans_184.tev_stage_0, game->Trans_184.tex_coord_8, game->Trans_184.texmap_4, (GXChannelID)4);
      GXSetTevColorIn_nullsub(
        game->Trans_184.tev_stage_0,
        (GXTevColorArg)0xF,
        (GXTevColorArg)2,
        (GXTevColorArg)8,
        (GXTevColorArg)0xF);
      if ( pGen->Free_18.e45.Refrect_type_9D <= 0 )
        GXSetTevColorOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      else
        GXSetTevColorOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(
        game->Trans_184.tev_stage_0,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)5);
      GXSetTevAlphaOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      destc = (char *)game->Trans_184.tev_stage_0;
      game->Trans_184.tev_stage_0 = (GXTevStageID)(destc + 1);
      ++game->Trans_184.texmap_4;
      ++game->Trans_184.tex_coord_8;
      zT = (float)pGen->Free_18.e45.Refrect_type_9D;
      GXQueueFloatDataCommand(0, zT);
      j_j_GXInitEspTexObj(
        xPose[1],
        (int)pGen->Free_18.e45.pTexBuf_90,
        pGen->Free_18.e45.TexWidth_6C,
        pGen->Free_18.e45.TexHeight_6E,
        1,
        0,
        0,
        0,
        dword_858548);
      GXLoadTexObj((const GXTexObj *)xPose[1], game->Trans_184.texmap_4);
      GXSetNumIndStages(1u);
      GXSetTexCoordGen2(game->Trans_184.tex_coord_8, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
      GXSetIndTexOrder((GXIndTexStageID)0, game->Trans_184.tex_coord_8, game->Trans_184.texmap_4);
      GXSetIndTexCoordScale_nullsub((GXIndTexStageID)0, (GXIndTexScale)0, (GXIndTexScale)0);
      SetIndMtx_0(&pGen->Free_18);
      GXSetTevIndWarp((GXTevStageID)destc, (GXIndTexStageID)0, 1, 0, (GXIndTexMtxID)1);
      ++game->Trans_184.tex_coord_8;
      ++game->Trans_184.texmap_4;
      tex_coord2 = game->Trans_184.tex_coord_8;
      texmap = game->Trans_184.texmap_4;
      if ( pGen->Free_18.e45.Refrect_type_9D > 1 )
      {
        GXSetTevOrder(game->Trans_184.tev_stage_0, tex_coord2, texmap, (GXChannelID)4);
        GXSetTevColorIn_nullsub(
          game->Trans_184.tev_stage_0,
          (GXTevColorArg)0xF,
          (GXTevColorArg)0,
          (GXTevColorArg)0,
          (GXTevColorArg)0xF);
        GXSetTevColorOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(
          game->Trans_184.tev_stage_0,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)5);
        GXSetTevAlphaOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        ++game->Trans_184.texmap_4;
        ++game->Trans_184.tev_stage_0;
        texmap = game->Trans_184.texmap_4;
        tex_coord2 = ++game->Trans_184.tex_coord_8;
      }
      if ( pGen->Free_18.e45.Refrect_type_9D > 2 )
      {
        GXSetTevOrder(game->Trans_184.tev_stage_0, tex_coord2, texmap, (GXChannelID)4);
        GXSetTevColorIn_nullsub(
          game->Trans_184.tev_stage_0,
          (GXTevColorArg)0xF,
          (GXTevColorArg)0,
          (GXTevColorArg)0,
          (GXTevColorArg)0xF);
        GXSetTevColorOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(
          game->Trans_184.tev_stage_0,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)5);
        GXSetTevAlphaOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        ++game->Trans_184.tev_stage_0;
        ++game->Trans_184.texmap_4;
        ++game->Trans_184.tex_coord_8;
      }
      TexObj = EspGetTexObj(pGen->Free_18.e45.Spec_Tex_9E, 0);
      if ( !TexObj )
      {
        cLog::err_nullsubver(0, 0, "Espgen45 : TexId[%x] invalid.", pGen->Free_18.e45.Spec_Tex_9E);
        TexObj = Specular;
      }
      GXLoadTexObj(TexObj, game->Trans_184.texmap_4);
      PSMTXCopy(pG->Camera_74.v_mat_30, xPose);
      PSMTXInverse(xPose, xPose);
      PSMTXTranspose(xPose, xPose);
      PSMTXScale(ab2, 1.0, -0.5, 0.0);
      PSMTXTrans(m, 0.5, 0.5, 1.0);
      PSMTXConcat(ab2, xPose, xPose);
      PSMTXConcat(m, xPose, xPose);
      GXLoadTexMtxImm(xPose[0], 0x21u, (GXTexMtxType)0);
      GXSetTexCoordGen2(game->Trans_184.tex_coord_8, (GXTexGenType)0, (GXTexGenSrc)1, 0x21u);
      GXSetTevOrder(game->Trans_184.tev_stage_0, game->Trans_184.tex_coord_8, game->Trans_184.texmap_4, (GXChannelID)4);
      GXSetTevColorIn_nullsub(
        game->Trans_184.tev_stage_0,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0xA,
        (GXTevColorArg)9,
        (GXTevColorArg)0);
      GXSetTevColorOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(
        game->Trans_184.tev_stage_0,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)5);
      GXSetTevAlphaOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      v10 = g_bSetParam;
      ++game->Trans_184.tev_stage_0;
      ++game->Trans_184.texmap_4;
      ++game->Trans_184.tex_coord_8;
      if ( v10 )
      {
        if ( (g_Free.flag & 2) != 0 )
        {
          mat_colora = g_Free.Mask_Tex;
          TexWk = EspGetTexWk(g_Free.Mask_Tex, 1);
LABEL_30:
          destb = (float *)TexWk;
          if ( !TexWk || TexWk->Owner_50 == 0xD6 )
          {
            cLog::err_nullsubver(0, 0, "ESP : Mask_TexId[%x] no data", mat_colora);
          }
          else
          {
            tEXGetRet = TEXGet((TEXPalette *)TexWk->Tpl_addr_48, 0);
            textureHeader = tEXGetRet->textureHeader;
            format = tEXGetRet->textureHeader->format_4;
            if ( format == 8 || format == 9 )
            {
              GXInitTexObjCI(
                (GXTexObj *)xPose[1],
                textureHeader->imgdata_8,
                textureHeader->w_2,
                textureHeader->h_0,
                format,
                (GXTexWrapMode)0,
                (GXTexWrapMode)0,
                0,
                1u);
              GXInitTlutObj_nullsub(
                (GXTlutObj *)&vec2,
                tEXGetRet->CLUTHeader->data,
                tEXGetRet->CLUTHeader->format,
                tEXGetRet->CLUTHeader->numEntries);
              GXLoadTlut_nullsub((const GXTlutObj *)&vec2, 1u);
            }
            else
            {
              GXInitTexObj_0(
                (GXTexObj *)xPose[1],
                textureHeader->imgdata_8,
                textureHeader->w_2,
                textureHeader->h_0,
                format,
                (GXTexWrapMode)0,
                (GXTexWrapMode)0,
                0);
            }
            GXLoadTexObj((const GXTexObj *)xPose[1], game->Trans_184.texmap_4);
            GXLoadTexMtxImm(destb + 6, 0x21u, (GXTexMtxType)1);
            GXSetTexCoordGen2(game->Trans_184.tex_coord_8, (GXTexGenType)1, (GXTexGenSrc)4, 0x21u);
            GXSetTevOrder(
              game->Trans_184.tev_stage_0,
              game->Trans_184.tex_coord_8,
              game->Trans_184.texmap_4,
              (GXChannelID)4);
            GXSetTevColorIn_nullsub(
              game->Trans_184.tev_stage_0,
              (GXTevColorArg)0xF,
              (GXTevColorArg)0xF,
              (GXTevColorArg)0xF,
              (GXTevColorArg)0);
            GXSetTevColorOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
            GXSetTevAlphaIn_nullsub(
              game->Trans_184.tev_stage_0,
              (GXTevAlphaArg)7,
              (GXTevAlphaArg)4,
              (GXTevAlphaArg)5,
              (GXTevAlphaArg)7);
            GXSetTevAlphaOp(game->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
            ++game->Trans_184.tev_stage_0;
            ++game->Trans_184.texmap_4;
            ++game->Trans_184.tex_coord_8;
            v3 = 0x25;
          }
        }
      }
      else if ( !v10 && (pGen->Free_18.e45.flag_B0 & 2) != 0 )
      {
        mat_colora = pGen->Free_18.e45.Mask_Tex_B1;
        TexWk = EspGetTexWk(mat_colora, 1);
        goto LABEL_30;
      }
      GXSetNumTevStages(game->Trans_184.tev_stage_0);
      GXSetNumTexGens(game->Trans_184.tex_coord_8);
      if ( (pGen->Free_18.e45.flag_B0 & 1) == 0 )
      {
        GXClearVtxDesc();
        GXSetVtxDesc(GX_VA_POS, (GXAttrType)1);
        GXSetVtxDesc(GX_VA_NRM, (GXAttrType)1);
        GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)4, 0);
        GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
        mat_colorc = g45_mul_852 / g45_mul2_853;
        v83 = (float)(pGen->Free_18.e45.TexWidth_6C >> 1);
        v76 = (float)(pGen->Free_18.e45.TexHeight_6E >> 1);
        v77 = 1.0 / (double)pGen->Free_18.e45.TexWidth_6C * inv_mul;
        destd = inv_mul * (1.0 / (double)pGen->Free_18.e45.TexHeight_6E);
        GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
        LODWORD(vec3.z) = pGen->Free_18.e45.TexHeight_6E;
        vec2.x = (0.0 * g45_mul2_853 - v83) * v77;
        v15 = (double)SLODWORD(vec3.z);
        LODWORD(vec3.z) = -LODWORD(vec3.z);
        vec2.z = (v76 - g45_mul2_853 * v15) * destd * mat_colorc;
        v16 = -(pGen->Free_18.e45.TexWidth_6C >> 1);
        vec3.z = (double)SLODWORD(vec3.z) * 0.5 * g45_mul_852;
        zTa = vec3.z;
        vec3.z = g45_mul_852 * (double)v16;
        GXPosition3f32(vec3.z, 0.0, zTa);
        GXNormal3f32(vec2.x, 0.25, vec2.z);
        GXTexCoord2f32(0.0, 0.0);
        TexHeight = pGen->Free_18.e45.TexHeight_6E;
        LODWORD(vec3.z) = pGen->Free_18.e45.TexWidth_6C;
        v18 = LOWORD(vec3.z) >> 1;
        vec2.x = ((double)SLODWORD(vec3.z) * g45_mul2_853 - v83) * v77;
        vec2.z = (v76 - g45_mul2_853 * (double)TexHeight) * destd * mat_colorc;
        vec3.z = (double)-TexHeight * 0.5 * g45_mul_852;
        zTb = vec3.z;
        vec3.z = g45_mul_852 * (double)v18;
        GXPosition3f32(vec3.z, 0.0, zTb);
        GXNormal3f32(vec2.x, 0.25, vec2.z);
        GXTexCoord2f32(1.0, 0.0);
        TexWidth = pGen->Free_18.e45.TexWidth_6C;
        TexHeight2 = pGen->Free_18.e45.TexHeight_6E;
        vec2.x = ((double)TexWidth * g45_mul2_853 - v83) * v77;
        vec2.z = (0.0 * g45_mul2_853 - v76) * destd;
        vec3.z = (double)-TexHeight2 * 0.5 * g45_mul2_853;
        z = vec3.z;
        LODWORD(vec3.z) = TexWidth >> 1;
        zTc = z;
        vec3.z = g45_mul2_853 * (double)SLODWORD(vec3.z);
        GXPosition3f32(vec3.z, 0.0, zTc);
        GXNormal3f32(vec2.x, 0.25, vec2.z);
        GXTexCoord2f32(1.0, 1.0);
        v22 = 0.0 * g45_mul2_853;
        TexWidth2 = pGen->Free_18.e45.TexWidth_6C;
        LODWORD(vec3.z) = -pGen->Free_18.e45.TexHeight_6E;
        vec2.x = (v22 - v83) * v77;
        vec2.z = (v22 - v76) * destd;
        vec3.z = (double)SLODWORD(vec3.z) * 0.5 * g45_mul2_853;
        zTd = vec3.z;
        vec3.z = g45_mul2_853 * (double)-(TexWidth2 >> 1);
        GXPosition3f32(vec3.z, 0.0, zTd);
        GXNormal3f32(vec2.x, 0.25, vec2.z);
        GXTexCoord2f32(0.0, 1.0);
        GXEnd(v3);
        GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
        TexWidth3 = pGen->Free_18.e45.TexWidth_6C;
        TexHeight3 = pGen->Free_18.e45.TexHeight_6E;
        vec2.x = ((double)TexWidth3 * g45_mul2_853 - v83) * v77;
        vec2.z = (0.0 * g45_mul2_853 - v76) * destd;
        vec3.z = (double)-TexHeight3 * 0.5 * g45_mul2_853;
        zTe = vec3.z;
        vec3.z = g45_mul2_853 * (double)(TexWidth3 >> 1);
        GXPosition3f32(vec3.z, 0.0, zTe);
        GXNormal3f32(vec2.x, 0.25, vec2.z);
        GXTexCoord2f32(0.0, 0.0);
        TexWidth4 = pGen->Free_18.e45.TexWidth_6C;
        LODWORD(vec3.z) = TexWidth4;
        LODWORD(vec3.z) = -pGen->Free_18.e45.TexHeight_6E;
        vec2.x = ((double)TexWidth4 * g45_mul2_853 - v83) * v77 * mat_colorc;
        vec2.z = (g45_mul2_853 * 0.0 - v76) * destd;
        vec3.z = (double)SLODWORD(vec3.z) * 0.5 * g45_mul_852;
        v27 = vec3.z;
        LODWORD(vec3.z) = TexWidth4 >> 1;
        zTf = v27;
        vec3.z = g45_mul_852 * (double)SLODWORD(vec3.z);
        GXPosition3f32(vec3.z, 0.0, zTf);
        GXNormal3f32(vec2.x, 0.25, vec2.z);
        GXTexCoord2f32(1.0, 0.0);
        TexHeight4 = pGen->Free_18.e45.TexHeight_6E;
        TexWidth5 = pGen->Free_18.e45.TexWidth_6C;
        vec2.x = ((double)TexWidth5 * g45_mul2_853 - v83) * v77 * mat_colorc;
        v30 = (double)TexHeight4;
        vec2.z = (g45_mul2_853 * v30 - v76) * destd;
        vec3.z = v30 * 0.5 * g45_mul_852;
        v31 = vec3.z;
        LODWORD(vec3.z) = TexWidth5 >> 1;
        zTg = v31;
        vec3.z = g45_mul_852 * (double)SLODWORD(vec3.z);
        GXPosition3f32(vec3.z, 0.0, zTg);
        GXNormal3f32(vec2.x, 0.25, vec2.z);
        GXTexCoord2f32(1.0, 1.0);
        TexHeight5 = pGen->Free_18.e45.TexHeight_6E;
        TexWidth6 = pGen->Free_18.e45.TexWidth_6C;
        vec2.x = ((double)TexWidth6 * g45_mul2_853 - v83) * v77;
        v34 = (double)TexHeight5;
        vec2.z = (g45_mul2_853 * v34 - v76) * destd;
        vec3.z = v34 * 0.5 * g45_mul2_853;
        v35 = vec3.z;
        LODWORD(vec3.z) = (uint16_t)TexWidth6 >> 1;
        zTh = v35;
        vec3.z = g45_mul2_853 * (double)SLODWORD(vec3.z);
        GXPosition3f32(vec3.z, 0.0, zTh);
        GXNormal3f32(vec2.x, 0.25, vec2.z);
        GXTexCoord2f32(0.0, 1.0);
        GXEnd(v3);
        GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
        TexWidth7 = pGen->Free_18.e45.TexWidth_6C;
        LODWORD(vec3.z) = pGen->Free_18.e45.TexHeight_6E;
        vec2.x = (0.0 * g45_mul2_853 - v83) * v77;
        v37 = (double)SLODWORD(vec3.z);
        vec2.z = (g45_mul2_853 * v37 - v76) * destd;
        vec3.z = v37 * 0.5 * g45_mul2_853;
        zTi = vec3.z;
        vec3.z = g45_mul2_853 * (double)-(TexWidth7 >> 1);
        GXPosition3f32(vec3.z, 0.0, zTi);
        GXNormal3f32(vec2.x, 0.25, vec2.z);
        GXTexCoord2f32(0.0, 1.0);
        TexHeight6 = pGen->Free_18.e45.TexHeight_6E;
        TexWidth8 = pGen->Free_18.e45.TexWidth_6C;
        vec2.x = ((double)TexWidth8 * g45_mul2_853 - v83) * v77;
        v40 = (double)TexHeight6;
        vec2.z = (g45_mul2_853 * v40 - v76) * destd;
        vec3.z = v40 * 0.5 * g45_mul2_853;
        v41 = vec3.z;
        LODWORD(vec3.z) = (uint16_t)TexWidth8 >> 1;
        zTj = v41;
        vec3.z = g45_mul2_853 * (double)SLODWORD(vec3.z);
        GXPosition3f32(vec3.z, 0.0, zTj);
        GXNormal3f32(vec2.x, 0.25, vec2.z);
        GXTexCoord2f32(1.0, 1.0);
        TexHeight7 = pGen->Free_18.e45.TexHeight_6E;
        TexWidth9 = pGen->Free_18.e45.TexWidth_6C;
        vec2.x = ((double)TexWidth9 * g45_mul2_853 - v83) * v77;
        v44 = (double)TexHeight7;
        vec2.z = (g45_mul2_853 * v44 - v76) * destd * mat_colorc;
        vec3.z = v44 * 0.5 * g45_mul_852;
        v45 = vec3.z;
        LODWORD(vec3.z) = (uint16_t)TexWidth9 >> 1;
        zTk = v45;
        vec3.z = g45_mul_852 * (double)SLODWORD(vec3.z);
        GXPosition3f32(vec3.z, 0.0, zTk);
        GXNormal3f32(vec2.x, 0.25, vec2.z);
        GXTexCoord2f32(1.0, 0.0);
        LODWORD(v46) = pGen->Free_18.e45.TexHeight_6E;
        vec2.x = (0.0 * g45_mul2_853 - v83) * v77;
        vec3.z = v46;
        v47 = (double)SLODWORD(v46);
        v48 = -(pGen->Free_18.e45.TexWidth_6C >> 1);
        vec2.z = (g45_mul2_853 * v47 - v76) * destd * mat_colorc;
        vec3.z = v47 * 0.5 * g45_mul_852;
        zTl = vec3.z;
        vec3.z = g45_mul_852 * (double)v48;
        GXPosition3f32(vec3.z, 0.0, zTl);
        GXNormal3f32(vec2.x, 0.25, vec2.z);
        GXTexCoord2f32(0.0, 0.0);
        GXEnd(v3);
        GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
        LODWORD(v49) = pGen->Free_18.e45.TexWidth_6C;
        vec3.z = v49;
        LODWORD(vec3.z) = -pGen->Free_18.e45.TexHeight_6E;
        vec2.x = (v83 - (double)SLODWORD(v49) * g45_mul2_853) * v77 * mat_colorc;
        vec2.z = (g45_mul2_853 * 0.0 - v76) * destd;
        vec3.z = (double)SLODWORD(vec3.z) * 0.5 * g45_mul_852;
        zTm = vec3.z;
        vec3.z = g45_mul_852 * (double)-(LODWORD(v49) >> 1);
        GXPosition3f32(vec3.z, 0.0, zTm);
        GXNormal3f32(vec2.x, 0.25, vec2.z);
        GXTexCoord2f32(0.0, 0.0);
        v50 = 0.0 * g45_mul2_853;
        TexWidth10 = pGen->Free_18.e45.TexWidth_6C;
        LODWORD(vec3.z) = -pGen->Free_18.e45.TexHeight_6E;
        vec2.x = (v50 - v83) * v77;
        vec2.z = (v50 - v76) * destd;
        vec3.z = (double)SLODWORD(vec3.z) * 0.5 * g45_mul2_853;
        zTn = vec3.z;
        vec3.z = g45_mul2_853 * (double)-(TexWidth10 >> 1);
        GXPosition3f32(vec3.z, 0.0, zTn);
        GXNormal3f32(vec2.x, 0.25, vec2.z);
        GXTexCoord2f32(1.0, 0.0);
        LODWORD(vec3.z) = pGen->Free_18.e45.TexHeight_6E;
        vec2.x = (0.0 * g45_mul2_853 - v83) * v77;
        v52 = (double)SLODWORD(vec3.z);
        vec2.z = (g45_mul2_853 * v52 - v76) * destd;
        vec3.z = v52 * 0.5 * g45_mul2_853;
        zTo = vec3.z;
        vec3.z = g45_mul2_853 * (double)-(pGen->Free_18.e45.TexWidth_6C >> 1);
        GXPosition3f32(vec3.z, 0.0, zTo);
        GXNormal3f32(vec2.x, 0.25, vec2.z);
        GXTexCoord2f32(1.0, 1.0);
        TexHeight8 = pGen->Free_18.e45.TexHeight_6E;
        LODWORD(vec3.z) = pGen->Free_18.e45.TexWidth_6C;
        v54 = -(LODWORD(vec3.z) >> 1);
        vec2.x = (v83 - (double)SLODWORD(vec3.z) * g45_mul2_853) * v77 * mat_colorc;
        v55 = (double)TexHeight8;
        vec2.z = (g45_mul2_853 * v55 - v76) * destd;
        vec3.z = v55 * 0.5 * g45_mul_852;
        zTp = vec3.z;
        vec3.z = g45_mul_852 * (double)v54;
        GXPosition3f32(vec3.z, 0.0, zTp);
        GXNormal3f32(vec2.x, 0.25, vec2.z);
        GXTexCoord2f32(0.0, 1.0);
        GXEnd(v3);
      }
      GXClearVtxDesc();
      GXSetVtxDesc(GX_VA_POS, (GXAttrType)3);
      GXSetVtxDesc(GX_VA_NRM, (GXAttrType)3);
      GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)4, 0);
      GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
      GXSetArray(GX_VA_POS, pGen->Free_18.e45.pHeightBuf_84, 0xCu);
      GXSetArray(GX_VA_NRM, pGen->Free_18.e45.pNorBuf_80, 0xCu);
      pDisplayList = pGen->Free_18.e45.pDisplayList_88;
      nverts = 2 * pGen->Free_18.e45.TexHeight_6E * (pGen->Free_18.e45.TexWidth_6C + 1);
      v57 = (int)&pDisplayList[0x10 * pGen->Free_18.e45.TexHeight_6E * (pGen->Free_18.e45.TexWidth_6C + 1)];
      GXSetArray(GX_VA_TEX0, pDisplayList, 8u);
      GXEnqueueCommand2(v57);
      GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, nverts);
      GXEnd(v3);
      GXEnqueueCommand2(0);
      GXSetNumTevStages(1u);
      GXSetNumTexGens(0);
      GXSetNumIndStages(0);
      GXSetTevDirect_nullsub((GXTevStageID)0);
      GXSetTevDirect_nullsub((GXTevStageID)1);
    }
  }
}

//======================================================================
// GetWaterWork45
// FO: 0x00214EA0 | RVA: 0x00215AA0 | VA: 0x00615AA0 | address: VERIFIED
// 1.1.0 FO: 0x00214FD0 | RVA: 0x00215BD0 | VA: 0x00615BD0 | code: same
// called by: nobody found
//======================================================================
cEspgen *GetWaterWork45(Vec *pos, Vec *ang, uint32_t width, uint32_t height, float size, float wave_ratio)
{
  cEspgen *espgen;
  cEspgen *espgen2;
  cEspgen *ppEspgen;

  ppEspgen = espgen;
  if ( !PullEspgen(&ppEspgen) )
  {
    cLog::err_nullsubver(0, 0, "Espgen45 : work pull failed");
    return 0;
  }
  if ( !SetWaterWork45(ppEspgen, pos, ang, width, height, size, wave_ratio) )
    return 0;
  espgen2 = ppEspgen;
  ppEspgen->Free_18.e45.Color_94 = (GXColor)0xFF808080;
  espgen2->Free_18.e45.Amb_98 = (GXColor)0xFF303030;
  return ppEspgen;
}
// 215BD3: variable 'v6' is possibly undefined

//======================================================================
// Espgen45_Trans
// FO: 0x00214F40 | RVA: 0x00215B40 | VA: 0x00615B40 | address: VERIFIED
// 1.1.0 FO: 0x00215070 | RVA: 0x00215C70 | VA: 0x00615C70 | code: same
// called by: nobody found
//======================================================================
void Espgen45_Trans(cEspgen *data2)
{
  uint8_t Be_flg;

  Be_flg = data2->Be_flg_10;
  if ( (Be_flg & 1) != 0 && (Be_flg & 2) == 0 )
    AddOtDirect(OT_TYPE_EFFECT, data2, (OT_FUNC *)Espgen45_TransSub, 1u, 0x80u, 0.0, 0);
  pG->Flags_STATUS_1_5020[0] &= ~STA_ESPGEN45_SET;
}

//======================================================================
// dynInit_flt_85854C_plusPi_6FD5F0
// FO: 0x006FC9F0 | RVA: 0x006FD5F0 | VA: 0x00AFD5F0 | address: VERIFIED
// 1.1.0 FO: 0x006FDD40 | RVA: 0x006FE940 | VA: 0x00AFE940 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85854C_plusPi_6FD5F0()
{
  flt_85854C = flt_80382C + 3.141592741012573;
}

