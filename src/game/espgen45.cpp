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
void __cdecl Espgen45_static_init()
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
void __cdecl Espgen45_Move00(cEspgen *pGen)
{
  double v1; // st7
  uint32_t v2; // ebx
  bool v3; // zf
  double Base_y_AC; // st7
  uint8_t wave_ratio_base; // al
  int TexHeight_6E; // ecx
  BOOL v7; // edi
  double v8; // st7
  uint8_t Type; // cl
  char *pTexBuf_90; // eax
  int v11; // eax
  double Prm_a; // st7
  double Prm_dmp; // st7
  float *pSpdBuf_7C; // edi
  int v15; // ebx
  double v16; // st7
  unsigned int v17; // ecx
  double v18; // st6
  int v19; // eax
  int v20; // edx
  int v21; // ebx
  float *v22; // eax
  float *v23; // edi
  unsigned __int8 v24; // al
  int v25; // ecx
  Vec *v26; // eax
  float *v27; // ecx
  int v28; // edx
  int v29; // ecx
  double v30; // st6
  int v31; // edi
  int v32; // edx
  int v33; // eax
  float *v34; // edi
  float *v35; // ebx
  unsigned __int8 v36; // al
  double v37; // st5
  Vec *pHeightBuf_84; // eax
  float *v39; // ecx
  int v40; // edx
  bool v41; // cc
  int v42; // edi
  float v43; // [esp+20h] [ebp-D0h]
  float v44; // [esp+24h] [ebp-CCh]
  float v45; // [esp+28h] [ebp-C8h]
  float v46; // [esp+30h] [ebp-C0h]
  float v47; // [esp+30h] [ebp-C0h]
  float v48; // [esp+38h] [ebp-B8h]
  float v49; // [esp+38h] [ebp-B8h]
  int v50; // [esp+3Ch] [ebp-B4h]
  int v51; // [esp+40h] [ebp-B0h]
  float v52; // [esp+44h] [ebp-ACh]
  float v53; // [esp+48h] [ebp-A8h]
  int v54; // [esp+48h] [ebp-A8h]
  int v55; // [esp+4Ch] [ebp-A4h]
  float v56; // [esp+50h] [ebp-A0h]
  float v57; // [esp+50h] [ebp-A0h]
  float *v58; // [esp+54h] [ebp-9Ch]
  int v59; // [esp+58h] [ebp-98h]
  float *v60; // [esp+5Ch] [ebp-94h]
  float *v61; // [esp+60h] [ebp-90h]
  int v62; // [esp+64h] [ebp-8Ch]
  int v63; // [esp+64h] [ebp-8Ch]
  int v64; // [esp+68h] [ebp-88h]
  float v65; // [esp+6Ch] [ebp-84h]
  int v66; // [esp+70h] [ebp-80h]
  int v67; // [esp+74h] [ebp-7Ch]
  int v68; // [esp+78h] [ebp-78h]
  float v69; // [esp+7Ch] [ebp-74h]
  int v70; // [esp+80h] [ebp-70h]
  float *v71; // [esp+84h] [ebp-6Ch]
  float v72; // [esp+84h] [ebp-6Ch]
  float *v73; // [esp+84h] [ebp-6Ch]
  float v74; // [esp+84h] [ebp-6Ch]
  int v75; // [esp+88h] [ebp-68h]
  int v76; // [esp+88h] [ebp-68h]
  unsigned int TexWidth_6C; // [esp+8Ch] [ebp-64h]
  float v78; // [esp+90h] [ebp-60h]
  float v79; // [esp+90h] [ebp-60h]
  float v80; // [esp+90h] [ebp-60h]
  float ptn_no_4; // [esp+98h] [ebp-58h]
  float *v82; // [esp+9Ch] [ebp-54h]
  int v83; // [esp+9Ch] [ebp-54h]
  float v84; // [esp+A0h] [ebp-50h]
  float v85; // [esp+A0h] [ebp-50h]
  int i; // [esp+A0h] [ebp-50h]
  float v87; // [esp+A4h] [ebp-4Ch]
  unsigned int v88; // [esp+A4h] [ebp-4Ch]
  float a1a; // [esp+A8h] [ebp-48h]
  float a1b; // [esp+A8h] [ebp-48h]
  GXTexObj *a1; // [esp+A8h] [ebp-48h]
  float v92; // [esp+ACh] [ebp-44h]
  float v93; // [esp+ACh] [ebp-44h]
  float *pPosBuf_78; // [esp+B0h] [ebp-40h]
  unsigned int v95; // [esp+B0h] [ebp-40h]
  int v96; // [esp+B0h] [ebp-40h]
  float Size_74; // [esp+B4h] [ebp-3Ch]
  float v98; // [esp+B4h] [ebp-3Ch]
  float v99; // [esp+B4h] [ebp-3Ch]
  unsigned __int8 v100; // [esp+BBh] [ebp-35h]
  float m[3][4]; // [esp+BCh] [ebp-34h] BYREF

  flt_858564 = pG->deltaTime_70 + flt_858564;
  v1 = flt_858564;
  if ( flt_858564 >= 60.0 )
  {
    flt_858564 = v1 - 60.0;
    v1 = flt_858564;
  }
  pG->Flags_STATUS_0_501C[0] |= STA_WATER_ALIVE;
  v2 = (__int64)v1;
  if ( g_bTargetCamera )
  {
    g_Target_x = pG->Camera_74.CamPoint_A4.Target_C.x;
    g_Target_z = pG->Camera_74.CamPoint_A4.Target_C.z;
  }
  v3 = !g_bTargetHeight;
  pGen->Free_18.e45.Pos_0.x = g_Target_x;
  pGen->Free_18.e45.Pos_0.z = g_Target_z;
  if ( v3 )
    Base_y_AC = pGen->Free_18.e45.Base_y_AC;
  else
    Base_y_AC = g_Target_y;
  v3 = !g_bSizeOverWrite;
  pGen->Free_18.e45.Pos_0.y = Base_y_AC;
  Size_74 = pGen->Free_18.e45.Size_74;
  if ( !v3 )
    Size_74 = g_Size;
  if ( g_bSetParam )
  {
    RotMatrix((float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], &g_Free.ang);
    a1b = 0.05000000074505806 * Size_74 + 100.0;
    PSMTXScale(m, Size_74, a1b, Size_74);
    PSMTXConcat(
      (const float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3],
      m,
      (float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3]);
  }
  else
  {
    a1a = 0.05000000074505806 * Size_74 + 100.0;
    PSMTXScale((float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], Size_74, a1a, Size_74);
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
  a1 = EspGetTexObj(0xFEu, v2);
  if ( a1 )
  {
    TexHeight_6E = pGen->Free_18.e45.TexHeight_6E;
    v56 = (float)(pGen->Free_18.e45.TexWidth_6C >> 1);
    TexWidth_6C = pGen->Free_18.e45.TexWidth_6C;
    v7 = g_bSetParam;
    v45 = (float)((unsigned __int16)TexHeight_6E >> 1);
    v53 = 1.0 / (double)(int)TexWidth_6C * inv_mul;
    v8 = 1.0;
    v43 = inv_mul * (1.0 / (double)TexHeight_6E);
    if ( g_bSetParam )
      Type = g_Free.Type;
    else
      Type = pGen->Free_18.e45.Type_9C;
    pTexBuf_90 = (char *)pGen->Free_18.e45.pTexBuf_90;
    v99 = 0.0;
    *(_WORD *)(pTexBuf_90 + 3) = 0;
    *(_WORD *)(pTexBuf_90 + 5) = 0;
    pTexBuf_90[7] = 0;
    *((_WORD *)pTexBuf_90 + 4) = 0;
    *((_WORD *)pTexBuf_90 + 5) = 0;
    *(_WORD *)pTexBuf_90 = 0;
    pTexBuf_90[2] = 2;
    *((_DWORD *)pTexBuf_90 + 3) = *(_DWORD *)&pGen->Free_18.e45.TexWidth_6C;
    *((_WORD *)pTexBuf_90 + 8) = 0x2020;
    v11 = pGen->Free_18.e45.TexHeight_6E;
    v100 = 0;
    dword_858548 = 4 * v11 * pGen->Free_18.e45.TexWidth_6C + 0x2C;
    if ( Type == 1 )
    {
      v29 = 1;
      v76 = 1;
      if ( v11 > 1 )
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
              v34 = &pGen->Free_18.e45.pPosBuf_78[v31];
              v35 = &pGen->Free_18.e45.pSpdBuf_7C[v33];
              v73 = (float *)((char *)&pGen->Free_18.e45.pHeightBuf_84->y + v32);
              if ( v100 )
              {
                v37 = v99;
              }
              else
              {
                v36 = GXGetTexObjData_widthOrHeightMb(
                        a1,
                        4
                      * ((v96 & 7)
                       + 8
                       * ((v29 & 3)
                        + 4 * (((unsigned __int8)(v96 & 0x2F) >> 3) + 8 * ((unsigned __int8)(v29 & 0x2F) >> 2)))));
                v32 = i;
                v93 = (double)v36 - 80.0;
                v99 = v93;
                v30 = 0.4339999854564667;
                v37 = v93;
                v8 = 1.0;
              }
              ptn_no_4 = v34[0xFFFFFFFF]
                       + v34[1]
                       + v34[-pGen->Free_18.e45.TexHeight_6E - 1]
                       + v34[pGen->Free_18.e45.TexHeight_6E + 1]
                       - *v34 * 4.0
                       + *v35;
              *v35 = ptn_no_4;
              *v34 = ptn_no_4 * 0.03999999910593033 + v37 * 0.00009999999747378752 + *v34;
              *v35 = *v35 * 0.9200000166893005;
              *v73 = v37 * 0.001799999969080091 + *v34;
              pHeightBuf_84 = pGen->Free_18.e45.pHeightBuf_84;
              v39 = (float *)((char *)&pGen->Free_18.e45.pNorBuf_80->x + v32);
              v47 = *(float *)((char *)pHeightBuf_84 + v32 - 8) - *(float *)((char *)&pHeightBuf_84[1].y + v32);
              v49 = pHeightBuf_84[v83 - pGen->Free_18.e45.TexWidth_6C].y
                  - pHeightBuf_84[pGen->Free_18.e45.TexWidth_6C + v83].y;
              v74 = v47 * v30;
              *v39 = v74;
              v39[1] = 0.86799997;
              v39[2] = v49 * v30;
              v40 = 4 * ((v96 & 7) + 8 * (v63 + 4 * (v96 / 8 + v54 * ((pGen->Free_18.e45.TexWidth_6C + 1) / 8)))) + 0x12;
              LOBYTE(pHeightBuf_84) = (int)(v74 * 510.0 + 128.0);
              *((_BYTE *)pGen->Free_18.e45.pTexBuf_90 + v40) = (_BYTE)pHeightBuf_84;
              *((_BYTE *)pGen->Free_18.e45.pTexBuf_90 + v40 + 1) = (_BYTE)pHeightBuf_84;
              *((_BYTE *)pGen->Free_18.e45.pTexBuf_90 + v40 + 2) = (_BYTE)pHeightBuf_84;
              *((_BYTE *)pGen->Free_18.e45.pTexBuf_90 + v40 + 3) = (_BYTE)pHeightBuf_84;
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
              v41 = v96 + 1 < pGen->Free_18.e45.TexWidth_6C;
              v29 = v76;
              ++v96;
              if ( !v41 )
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
      v65 = Prm_a;
      if ( v7 )
        Prm_dmp = g_Free.Prm_dmp;
      else
        Prm_dmp = pGen->Free_18.e45.Prm_dmp_A8;
      v84 = Prm_dmp;
      v87 = pow(v84, pG->deltaTime_70);
      v85 = v87;
      if ( (pG->frameCounter_530C & 1) != 0 )
      {
        pSpdBuf_7C = pGen->Free_18.e45.pSpdBuf_7C;
        pPosBuf_78 = pGen->Free_18.e45.pPosBuf_78;
      }
      else
      {
        pSpdBuf_7C = pGen->Free_18.e45.pPosBuf_78;
        pPosBuf_78 = pGen->Free_18.e45.pSpdBuf_7C;
      }
      v15 = 1;
      v69 = 1.0;
      v75 = 1;
      if ( v11 > 1 )
      {
        v16 = 0.4339999854564667;
        v17 = TexWidth_6C + 1;
        v18 = 1.0;
        v19 = 0xC * (TexWidth_6C + 1);
        v68 = v19 + 0xC;
        v70 = 4 * (TexWidth_6C + 1);
        v58 = &pSpdBuf_7C[v70 / 4u + 1];
        v88 = TexWidth_6C + 1;
        v55 = 0x18;
        v59 = 0xC * (TexWidth_6C + 1 + TexWidth_6C + 1);
        v64 = (int)&pPosBuf_78[v70 / 4u + 2];
        v61 = pPosBuf_78 + 1;
        do
        {
          v52 = 1.0;
          if ( TexWidth_6C > 1 )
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
                        a1,
                        4
                      * ((v95 & 7)
                       + 8
                       * ((v75 & 3) + 4 * (((unsigned __int8)(v95 & 47) >> 3) + 8 * ((unsigned __int8)(v75 & 47) >> 2)))));
                v20 = v50;
                v25 = v24;
                v22 = v82;
                v92 = (double)v25 - 80.0;
                v99 = v92;
                v16 = 0.4339999854564667;
                v18 = 1.0;
              }
              v44 = 2.0 - v65 * 4.0;
              v78 = (v23[0xFFFFFFFE] + *v23 + *v60 + v23[TexWidth_6C]) * v65 + v23[0xFFFFFFFF] * v44 - *v22;
              *v22 = v78;
              v79 = v78 + v92 * g45_wave_mul_831 * pG->deltaTime_70;
              v80 = v79 * v85;
              *v22 = v80;
              *v71 = v80;
              v26 = pGen->Free_18.e45.pHeightBuf_84;
              v27 = (float *)((char *)&pGen->Free_18.e45.pNorBuf_80->x + v21);
              v46 = *(float *)((char *)v26 + v21 - 8) - *(float *)((char *)&v26[1].y + v21);
              v48 = *(float *)((char *)&v26->y + v67) - *(float *)((char *)&v26->y + v66);
              v72 = v46 * v16;
              *v27 = v72;
              v28 = 4 * ((v95 & 7) + 8 * (v62 + 4 * (v20 + (v95 >> 3)))) + 0x12;
              v27[1] = 0.86799997;
              v27[2] = v48 * v16;
              LOBYTE(v26) = (int)(v72 * 510.0 + 128.0);
              *((_BYTE *)pGen->Free_18.e45.pTexBuf_90 + v28) = (_BYTE)v26;
              *((_BYTE *)pGen->Free_18.e45.pTexBuf_90 + v28 + 1) = (_BYTE)v26;
              *((_BYTE *)pGen->Free_18.e45.pTexBuf_90 + v28 + 2) = (_BYTE)v26;
              *((_BYTE *)pGen->Free_18.e45.pTexBuf_90 + v28 + 3) = (_BYTE)v26;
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
              if ( ++v95 >= TexWidth_6C )
                break;
              v22 = v82;
              v20 = v50;
            }
            v19 = 0xC * (TexWidth_6C + 1);
            v15 = v75;
          }
          v58 = (float *)((char *)v58 + v70);
          v64 += v70;
          v61 = (float *)((char *)v61 + v70);
          v69 = v69 + v18;
          v68 += v19;
          v59 += v19;
          v55 += v19;
          v17 = TexWidth_6C + 1;
          v88 += TexWidth_6C + 1;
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
// C149: using guessed type int __cdecl j_DCStoreRange_nullsub(_DWORD, _DWORD);
// 803824: using guessed type float inv_mul;
// 803850: using guessed type float g45_wave_mul_831;
// 858548: using guessed type int dword_858548;
// 858564: using guessed type float flt_858564;

//======================================================================
// Espgen45_Move
// FO: 0x00211260 | RVA: 0x00211E60 | VA: 0x00611E60 | address: VERIFIED
// 1.1.0 FO: 0x00211390 | RVA: 0x00211F90 | VA: 0x00611F90 | code: same
// called by: nobody found
//======================================================================
void __cdecl Espgen45_Move(cEspgen *pEspgen)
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
void __cdecl SetIndMtx_0(ESPGEN_FREE *pGenFree)
{
  __int16 Shimmer_pow1; // cx
  __int16 Shimmer_pow2; // ax
  f32 offset[3]; // [esp+4h] [ebp-1Ch] BYREF
  float v4; // [esp+10h] [ebp-10h]
  float v5; // [esp+14h] [ebp-Ch]
  float v6; // [esp+18h] [ebp-8h]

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
cEspgen *__cdecl SetWaterWork45(
        cEspgen *pGen,
        Vec *pos,
        Vec *ang,
        uint32_t width,
        uint32_t height,
        float size,
        float wave_ratio)
{
  bool v7; // zf
  int TexHeight_6E; // eax
  int v9; // edi
  uint32_t v10; // edi
  float *v11; // eax
  float *v13; // eax
  uint32_t v14; // edi
  Vec *v15; // eax
  Vec *v16; // eax
  void *v17; // eax
  void *v18; // eax
  uint8_t *pDisplayList_88; // edx
  int v20; // ebx
  uint32_t *v21; // ecx
  int v22; // eax
  int v23; // edi
  double v24; // st6
  double v25; // st5
  int v26; // ebx
  int TexWidth_6C; // edi
  double v28; // st7
  double v29; // st6
  double v30; // st5
  uint32_t v31; // edi
  int v32; // edi
  int v33; // edi
  double v34; // st5
  int v35; // edi
  double v36; // st5
  int v37; // edi
  int v38; // edi
  int v39; // edi
  double v40; // st5
  int v41; // edi
  uint32_t v42; // edi
  double v43; // st6
  double v44; // st5
  uint32_t v45; // edi
  int v46; // edi
  bool v47; // sf
  double v48; // st7
  int v49; // edx
  double v50; // st6
  double v51; // rt0
  double v52; // rt1
  double v53; // st6
  double v54; // st7
  int v55; // ecx
  int v56; // eax
  int v57; // edi
  int v58; // ebx
  Vec *v59; // eax
  double v60; // st7
  int v61; // eax
  int v62; // ecx
  int v63; // edx
  int v64; // ecx
  int v65; // eax
  double v66; // st7
  int i; // ecx
  int v68; // edx
  int j; // ecx
  int v70; // edx
  int v71; // edi
  int v72; // edi
  uint32_t v73; // [esp-8h] [ebp-68h]
  int v74; // [esp+14h] [ebp-4Ch]
  int v75; // [esp+14h] [ebp-4Ch]
  float v76; // [esp+18h] [ebp-48h]
  float v77; // [esp+18h] [ebp-48h]
  float v78; // [esp+18h] [ebp-48h]
  float v79; // [esp+18h] [ebp-48h]
  int v80; // [esp+1Ch] [ebp-44h]
  int v81; // [esp+1Ch] [ebp-44h]
  float v82; // [esp+1Ch] [ebp-44h]
  int v83; // [esp+20h] [ebp-40h]
  int v84; // [esp+20h] [ebp-40h]
  float v85; // [esp+20h] [ebp-40h]
  int v86; // [esp+24h] [ebp-3Ch]
  int v87; // [esp+24h] [ebp-3Ch]
  float v88; // [esp+24h] [ebp-3Ch]
  float v89; // [esp+24h] [ebp-3Ch]
  float v90; // [esp+24h] [ebp-3Ch]
  float v91; // [esp+28h] [ebp-38h]
  float v92; // [esp+28h] [ebp-38h]
  int v93; // [esp+28h] [ebp-38h]
  float v94; // [esp+28h] [ebp-38h]
  float v95; // [esp+28h] [ebp-38h]
  float v96; // [esp+28h] [ebp-38h]
  float v97; // [esp+28h] [ebp-38h]
  float v98; // [esp+28h] [ebp-38h]
  float v99; // [esp+28h] [ebp-38h]
  float v100; // [esp+28h] [ebp-38h]
  float v101; // [esp+28h] [ebp-38h]
  float v102; // [esp+28h] [ebp-38h]
  float v103; // [esp+28h] [ebp-38h]
  float v104; // [esp+28h] [ebp-38h]
  float v105; // [esp+28h] [ebp-38h]
  float v106; // [esp+28h] [ebp-38h]
  float v107; // [esp+28h] [ebp-38h]
  float v108; // [esp+28h] [ebp-38h]
  float v109; // [esp+28h] [ebp-38h]
  float v110; // [esp+28h] [ebp-38h]
  float v111; // [esp+28h] [ebp-38h]
  float v112; // [esp+28h] [ebp-38h]
  float v113; // [esp+28h] [ebp-38h]
  float v114; // [esp+28h] [ebp-38h]
  int v115; // [esp+28h] [ebp-38h]
  float m[3][4]; // [esp+2Ch] [ebp-34h] BYREF

  v7 = !g_bSetParam;
  pGen->Id_11 = 0x45;
  pGen->Free_18.e45.Size_74 = size;
  pGen->Free_18.e45.TexWidth_6C = width;
  pGen->Free_18.e45.Prm_a_A4 = 0.050000001;
  pGen->Free_18.e45.TexHeight_6E = height;
  pGen->Free_18.e45.Prm_dmp_A8 = 0.94999999;
  pGen->Free_18.e45.Pos_0 = *pos;
  if ( v7 )
  {
    v91 = 0.05000000074505806 * size + 100.0;
    PSMTXScale((float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], size, v91, size);
  }
  else
  {
    RotMatrix((float (*)[4])&pGen->Free_18.e43.Wld_mat_0[0][3], &g_Free.ang);
    v92 = pGen->Free_18.e45.Size_74 * 0.05000000074505806 + 100.0;
    PSMTXScale(m, pGen->Free_18.e45.Size_74, v92, pGen->Free_18.e45.Size_74);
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
  TexHeight_6E = pGen->Free_18.e45.TexHeight_6E;
  v9 = pGen->Free_18.e45.TexWidth_6C + 1;
  pGen->Free_18.e45.Wld_mat_C[1][1] = wave_ratio * pGen->Free_18.e45.Wld_mat_C[1][1];
  v10 = 4 * (TexHeight_6E + 1) * v9;
  v11 = (float *)mem_alloc(v10, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pPosBuf_78 = v11;
  if ( !v11 )
    goto LABEL_7;
  bzero(v11, v10);
  v13 = (float *)mem_alloc(v10, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pSpdBuf_7C = v13;
  if ( !v13 )
    goto LABEL_7;
  bzero(v13, v10);
  v14 = 0xC * (pGen->Free_18.e45.TexHeight_6E + 1) * (pGen->Free_18.e45.TexWidth_6C + 1);
  v15 = (Vec *)mem_alloc(v14, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pHeightBuf_84 = v15;
  if ( !v15 )
    goto LABEL_7;
  bzero(v15, v14);
  v16 = (Vec *)mem_alloc(v14, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pNorBuf_80 = v16;
  if ( !v16 )
    goto LABEL_7;
  bzero(v16, v14);
  v17 = mem_alloc(0xC * pGen->Free_18.e45.TexHeight_6E * pGen->Free_18.e45.TexWidth_6C + 0x12, 0, 0, 1, 0xDu);
  pGen->Free_18.e45.pTexBuf_90 = v17;
  if ( v17
    && (v73 = (0x18 * pGen->Free_18.e45.TexHeight_6E * (pGen->Free_18.e45.TexWidth_6C + 1) + 0x61) & 0xFFFFFFE0,
        pGen->Free_18.e45.Dpl_size_8C = v73,
        v18 = mem_alloc(v73, 0, 0, 1, 0xDu),
        (pGen->Free_18.e45.pDisplayList_88 = (uint8_t *)v18) != 0) )
  {
    bzero(v18, pGen->Free_18.e45.Dpl_size_8C);
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_POS, (GXAttrType)3);
    GXSetVtxDesc(GX_VA_NRM, (GXAttrType)3);
    GXSetVtxDesc(GX_VA_TEX0, (GXAttrType)1);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_POS, (GXCompCnt)1, (GXCompType)4, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_NRM, (GXCompCnt)0, (GXCompType)4, 0);
    GXSetVtxAttrFmt(GX_VTXFMT0, GX_VA_TEX0, (GXCompCnt)1, (GXCompType)4, 0);
    pDisplayList_88 = pGen->Free_18.e45.pDisplayList_88;
    v20 = 0;
    v21 = (uint32_t *)&pDisplayList_88[0x10 * pGen->Free_18.e45.TexHeight_6E * (pGen->Free_18.e45.TexWidth_6C + 1)];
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
            *(float *)&pDisplayList_88[8 * v23] = v95 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
            v76 = (float)v86;
            v96 = v76 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
            *(float *)&pDisplayList_88[8 * v21[v22 - 2] + 4] = v96;
            v26 = pGen->Free_18.e45.TexWidth_6C + v23 + 1;
            v21[v22 - 1] = v26;
            *(float *)&pDisplayList_88[8 * v26] = v25 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
            v97 = v24 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
            *(float *)&pDisplayList_88[8 * v21[v22 - 1] + 4] = v97;
            if ( ++v83 >= pGen->Free_18.e45.TexWidth_6C + 1 )
              break;
            ++v23;
          }
        }
        v81 = v80 + 1;
        v87 = v86 + 1;
        if ( v87 < pGen->Free_18.e45.TexHeight_6E )
        {
          TexWidth_6C = pGen->Free_18.e45.TexWidth_6C;
          v84 = TexWidth_6C;
          if ( TexWidth_6C + 1 >= 4 )
          {
            v74 = TexWidth_6C - 2;
            v77 = (float)v87;
            v98 = (float)v81;
            v28 = v77;
            v29 = v98;
            do
            {
              v99 = (float)v84;
              v30 = v99;
              v31 = v84 + v87 * (pGen->Free_18.e45.TexWidth_6C + 1);
              v21[v22] = v31;
              *(float *)&pDisplayList_88[8 * v31] = v99 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v100 = v28 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * v21[v22] + 4] = v100;
              v32 = pGen->Free_18.e45.TexWidth_6C + v31 + 1;
              v21[v22 + 1] = v32;
              *(float *)&pDisplayList_88[8 * v32] = v30 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v101 = v29 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * v21[v22 + 1] + 4] = v101;
              v33 = v87 * (pGen->Free_18.e45.TexWidth_6C + 1) + v84 - 1;
              v21[v22 + 2] = v33;
              v102 = (float)(v74 + 1);
              v34 = v102;
              *(float *)&pDisplayList_88[8 * v33] = v102 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v103 = v28 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * v21[v22 + 2] + 4] = v103;
              v35 = pGen->Free_18.e45.TexWidth_6C + v33 + 1;
              v21[v22 + 3] = v35;
              *(float *)&pDisplayList_88[8 * v35] = v34 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v104 = v29 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * v21[v22 + 3] + 4] = v104;
              v105 = (float)v74;
              v36 = v105;
              v37 = v87 * (pGen->Free_18.e45.TexWidth_6C + 1) + v84 - 2;
              v21[v22 + 4] = v37;
              *(float *)&pDisplayList_88[8 * v37] = v105 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v106 = v28 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * v21[v22 + 4] + 4] = v106;
              v38 = pGen->Free_18.e45.TexWidth_6C + v37 + 1;
              v21[v22 + 5] = v38;
              *(float *)&pDisplayList_88[8 * v38] = v36 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v107 = v29 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * v21[v22 + 5] + 4] = v107;
              v39 = v87 * (pGen->Free_18.e45.TexWidth_6C + 1) + v84 - 3;
              v21[v22 + 6] = v39;
              v108 = (float)(v74 - 1);
              v40 = v108;
              *(float *)&pDisplayList_88[8 * v39] = v108 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v109 = v28 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * v21[v22 + 6] + 4] = v109;
              v41 = pGen->Free_18.e45.TexWidth_6C + v39 + 1;
              v21[v22 + 7] = v41;
              *(float *)&pDisplayList_88[8 * v41] = v40 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v42 = v21[v22 + 7];
              v74 -= 4;
              v22 += 8;
              v110 = v29 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * v42 + 4] = v110;
              TexWidth_6C = v84 - 4;
              v84 = TexWidth_6C;
            }
            while ( TexWidth_6C >= 3 );
          }
          if ( TexWidth_6C >= 0 )
          {
            v111 = (float)v81;
            v43 = v111;
            do
            {
              v112 = (float)v84;
              v44 = v112;
              v45 = v84 + v87 * (pGen->Free_18.e45.TexWidth_6C + 1);
              v22 += 2;
              v21[v22 - 2] = v45;
              *(float *)&pDisplayList_88[8 * v45] = v112 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v78 = (float)v87;
              v113 = v78 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * v21[v22 - 2] + 4] = v113;
              v46 = pGen->Free_18.e45.TexWidth_6C + v45 + 1;
              v21[v22 - 1] = v46;
              *(float *)&pDisplayList_88[8 * v46] = v44 / (double)(pGen->Free_18.e45.TexWidth_6C + 1);
              v47 = --v84 < 0;
              v114 = v43 / (double)(pGen->Free_18.e45.TexHeight_6E + 1);
              *(float *)&pDisplayList_88[8 * v21[v22 - 1] + 4] = v114;
            }
            while ( !v47 );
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
            v59 = &pGen->Free_18.e45.pNorBuf_80[v57];
            v59->x = 1.0
                   / (double)pGen->Free_18.e45.TexWidth_6C
                   * ((double)v115 - (double)(pGen->Free_18.e45.TexWidth_6C >> 1))
                   + v59->x;
            v85 = (float)v75;
            v59->z = (v85 - (double)(pGen->Free_18.e45.TexHeight_6E >> 1))
                   * (1.0
                    / (double)pGen->Free_18.e45.TexHeight_6E)
                   + v59->z;
            v59->y = v59->y * 0.25;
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
      v65 = v63 * pGen->Free_18.e45.TexHeight_6E;
      do
      {
        pGen->Free_18.e45.pHeightBuf_84[v65].y = v60;
        ++v64;
        ++v65;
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
// C149: using guessed type int __cdecl j_DCStoreRange_nullsub(_DWORD, _DWORD);
// 858568: using guessed type float g45_init_y2_861;
// 85856C: using guessed type float g45_init_y_860;

//======================================================================
// Espgen45_Destruct
// FO: 0x00212100 | RVA: 0x00212D00 | VA: 0x00612D00 | address: VERIFIED
// 1.1.0 FO: 0x00212230 | RVA: 0x00212E30 | VA: 0x00612E30 | code: same
// called by: nobody found
//======================================================================
void __cdecl Espgen45_Destruct(cEspgen *pGen)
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
BOOL __cdecl Espgen45_SetFreeWork(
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
  uint32_t v9; // ebx
  uint8_t v11; // al
  uint8_t hitType_FC; // al
  uint8_t estCall_FD; // al
  uint8_t seType_FD; // al
  uint8_t v15; // cl
  uint32_t width; // [esp+14h] [ebp-18h]
  float v17; // [esp+18h] [ebp-14h]
  float v18; // [esp+18h] [ebp-14h]
  Vec dst; // [esp+1Ch] [ebp-10h] BYREF

  v9 = 0x40;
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
  hitType_FC = pSeq->hitType_FC;
  if ( hitType_FC )
  {
    width = hitType_FC;
    if ( hitType_FC > 0xB8u )
      width = 0xB8;
  }
  estCall_FD = pSeq->estCall_FD;
  if ( estCall_FD )
  {
    v9 = estCall_FD;
    if ( estCall_FD > 0xB8u )
      v9 = 0xB8;
  }
  if ( (width & 7) != 0 )
    width -= width & 7;
  if ( (v9 & 7) != 0 )
    v9 -= v9 & 7;
  seType_FD = pSeq->seType_FD;
  pGen->Free_18.e45.wave_ratio_base_9F = seType_FD;
  v17 = 1.0 - (double)seType_FD / 255.0;
  PSVECScale(&pSeq->Ang_58, &dst, 0.017444445);
  if ( !SetWaterWork45(pGen, &pSeq->Pos_C, &dst, width, v9, pSeq->Size_base_x_88, v17) )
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
    pGen->Free_18.e45.Prm_dmp_A8 = 0.9900000095367432 - (double)(unsigned __int8)pSeq->Work8[2] * 0.001000000047497451;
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
void __cdecl Estgen45SetTargetCamera(BOOL bTc)
{
  g_bTargetCamera = bTc;
}

//======================================================================
// Estgen45SetTargetHeight
// FO: 0x002125F0 | RVA: 0x002131F0 | VA: 0x006131F0 | address: VERIFIED
// 1.1.0 FO: 0x00212720 | RVA: 0x00213320 | VA: 0x00613320 | code: same
// called by: EspWaterInit, cEsp4c::move
//======================================================================
void __cdecl Estgen45SetTargetHeight(BOOL bTc)
{
  g_bTargetHeight = bTc;
}

//======================================================================
// Estgen45SetSizeOverWrite
// FO: 0x00212600 | RVA: 0x00213200 | VA: 0x00613200 | address: VERIFIED
// 1.1.0 FO: 0x00212730 | RVA: 0x00213330 | VA: 0x00613330 | code: same
// called by: EspWaterInit, cEsp4c::move
//======================================================================
void __cdecl Estgen45SetSizeOverWrite(BOOL bTc)
{
  g_bSizeOverWrite = bTc;
}

//======================================================================
// Estgen45SetColorOverWrite
// FO: 0x00212610 | RVA: 0x00213210 | VA: 0x00613210 | address: VERIFIED
// 1.1.0 FO: 0x00212740 | RVA: 0x00213340 | VA: 0x00613340 | code: same
// called by: EspWaterInit, cEsp4c::move
//======================================================================
void __cdecl Estgen45SetColorOverWrite(BOOL bTc)
{
  g_bColorOverWrite = bTc;
}

//======================================================================
// Estgen45SetColorMul
// FO: 0x00212620 | RVA: 0x00213220 | VA: 0x00613220 | address: VERIFIED
// 1.1.0 FO: 0x00212750 | RVA: 0x00213350 | VA: 0x00613350 | code: same
// called by: EspWaterInit, cEsp4c::move
//======================================================================
void __cdecl Estgen45SetColorMul(BOOL bTc)
{
  g_bColorMul = bTc;
}

//======================================================================
// Estgen45SetParamOverWrite
// FO: 0x00212630 | RVA: 0x00213230 | VA: 0x00613230 | address: VERIFIED
// 1.1.0 FO: 0x00212760 | RVA: 0x00213360 | VA: 0x00613360 | code: same
// called by: EspWaterInit, cEsp4c::move
//======================================================================
void __cdecl Estgen45SetParamOverWrite(BOOL bTc)
{
  g_bSetParam = bTc;
}

//======================================================================
// Estgen45SetTargetPos
// FO: 0x00212640 | RVA: 0x00213240 | VA: 0x00613240 | address: VERIFIED
// 1.1.0 FO: 0x00212770 | RVA: 0x00213370 | VA: 0x00613370 | code: same
// called by: cEsp4c::move
//======================================================================
void __cdecl Estgen45SetTargetPos(float x, float z)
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
void __cdecl Estgen45SetHeight(float y)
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
void __cdecl Estgen45SetSize(float size)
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
void __cdecl Estgen45SetColor(uint8_t r, uint8_t g, uint8_t b, uint8_t a, float sr, float sg, float sb, float sa)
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
void __cdecl Estgen45SetParam(ESP4C_WK *pFree)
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
void __cdecl Espgen45_TransSub(cEspgen *pGen)
{
  uint8_t Be_flg_10; // al
  GLOBAL_WK *v2; // edi
  int v3; // ebx
  double z_low; // st7
  double v5; // st7
  uint8_t v6; // dl
  GXTexCoordID tex_coord_8; // ecx
  GXTexMapID texmap_4; // eax
  GXTexObj *TexObj; // eax
  BOOL v10; // eax
  TEX_WK *TexWk; // eax
  TEXDescriptor *v12; // ebx
  TEXHeader *textureHeader; // eax
  GXTexFmt format_4; // ecx
  double v15; // st6
  int v16; // edx
  int TexHeight_6E; // ecx
  unsigned __int16 v18; // ax
  uint16_t TexWidth_6C; // cx
  int v20; // edx
  double z; // st6
  double v22; // st6
  unsigned int v23; // edx
  uint16_t v24; // ax
  int v25; // edx
  uint16_t v26; // cx
  double v27; // st6
  int v28; // edx
  uint16_t v29; // cx
  double v30; // st6
  double v31; // st6
  int v32; // edx
  int v33; // ecx
  double v34; // st6
  double v35; // st6
  unsigned int v36; // edx
  double v37; // st6
  int v38; // edx
  int v39; // ecx
  double v40; // st6
  double v41; // st6
  int v42; // edx
  int v43; // ecx
  double v44; // st6
  double v45; // st6
  float v46; // ecx
  double v47; // st6
  int v48; // edx
  float v49; // eax
  double v50; // st6
  unsigned int v51; // eax
  double v52; // st6
  int v53; // ecx
  int v54; // eax
  double v55; // st6
  u16 v56; // di
  int v57; // esi
  uint8_t *pDisplayList_88; // [esp-1Ch] [ebp-4B4h]
  float zT; // [esp+14h] [ebp-484h]
  float zTa; // [esp+14h] [ebp-484h]
  float zTb; // [esp+14h] [ebp-484h]
  float zTc; // [esp+14h] [ebp-484h]
  float zTd; // [esp+14h] [ebp-484h]
  float zTe; // [esp+14h] [ebp-484h]
  float zTf; // [esp+14h] [ebp-484h]
  float zTg; // [esp+14h] [ebp-484h]
  float zTh; // [esp+14h] [ebp-484h]
  float zTi; // [esp+14h] [ebp-484h]
  float zTj; // [esp+14h] [ebp-484h]
  float zTk; // [esp+14h] [ebp-484h]
  float zTl; // [esp+14h] [ebp-484h]
  float zTm; // [esp+14h] [ebp-484h]
  float zTn; // [esp+14h] [ebp-484h]
  float zTo; // [esp+14h] [ebp-484h]
  float zTp; // [esp+14h] [ebp-484h]
  float v76; // [esp+24h] [ebp-474h]
  float v77; // [esp+28h] [ebp-470h]
  void *dest; // [esp+2Ch] [ebp-46Ch]
  GXColor desta; // [esp+2Ch] [ebp-46Ch]
  char *destc; // [esp+2Ch] [ebp-46Ch]
  float *destb; // [esp+2Ch] [ebp-46Ch]
  float destd; // [esp+2Ch] [ebp-46Ch]
  float v83; // [esp+30h] [ebp-468h]
  float mat_colorb; // [esp+34h] [ebp-464h]
  float mat_color; // [esp+34h] [ebp-464h]
  uint8_t mat_colora; // [esp+34h] [ebp-464h]
  float mat_colorc; // [esp+34h] [ebp-464h]
  struct cModel pMod; // [esp+38h] [ebp-460h] BYREF
  Vec a5; // [esp+35Ch] [ebp-13Ch] BYREF
  Vec a4; // [esp+368h] [ebp-130h] BYREF
  float ab[3][4]; // [esp+374h] [ebp-124h] BYREF
  float m[3][4]; // [esp+3A4h] [ebp-F4h] BYREF
  float v93[3][4]; // [esp+3D4h] [ebp-C4h] BYREF
  float src[3][4]; // [esp+404h] [ebp-94h] BYREF
  float dst[3][4]; // [esp+434h] [ebp-64h] BYREF
  float xPose[3][4]; // [esp+464h] [ebp-34h] BYREF

  Be_flg_10 = pGen->Be_flg_10;
  if ( (Be_flg_10 & 1) != 0 && (Be_flg_10 & 2) == 0 )
  {
    v2 = pG;
    v3 = 0x24;
    pG->Trans_184.tev_stage_0 = 0;
    v2->Trans_184.texmap_4 = 0;
    v2->Trans_184.tex_coord_8 = 0;
    CameraCurrentProjection();
    GXSetCullMode((GXCullMode)0);
    GXSetZMode(1, (GXCompare)3, 1);
    cModel::cModel(&pMod);
    PSMTXIdentity(pMod.mat_C);
    a4.x = 0.0;
    a4.y = 0.0;
    a4.z = 0.0;
    a5.x = 10000.0;
    a5.y = 10000.0;
    a5.z = 10000.0;
    cLightInfo::init2(&pMod.LightInfo_164, 1u, 0, &a4, &a5, 0x10u);
    pMod.pos_94.x = pGen->Free_18.e45.Wld_mat_C[0][3];
    pMod.pos_94.y = pGen->Free_18.e45.Wld_mat_C[1][3];
    pMod.pos_94.z = pGen->Free_18.e45.Wld_mat_C[2][3];
    cLightMgr::setCloth(&LightMgr, &pMod, 5u);
    LODWORD(a4.y) = pGen->Free_18.e45.Amb_98;
    if ( g_bColorOverWrite )
    {
      LOBYTE(a4.y) = (int)(g_sr * 255.0);
      BYTE1(a4.y) = (int)(g_sg * 255.0);
      BYTE2(a4.y) = (int)(g_sb * 255.0);
      HIBYTE(a4.y) = (int)(255.0 * g_sa);
    }
    else if ( g_bColorMul )
    {
      LOBYTE(a4.y) = (int)(g_sr * (double)LOBYTE(a4.y));
      BYTE1(a4.y) = (int)(g_sg * (double)BYTE1(a4.y));
      BYTE2(a4.y) = (int)(g_sb * (double)BYTE2(a4.y));
      HIBYTE(a4.y) = (int)(g_sa * (double)HIBYTE(a4.y));
    }
    commonWaterLightSet(pMod.LightInfo_164.pLight_30, 5, HIBYTE(a4.y));
    GXSetChanMatColor((GXChannelID)4, (GXColor)0xFFFFFFFF);
    GXSetChanAmbColor((GXChannelID)4, LODWORD(a4.y));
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
      mat_color = 448.0 * (mat_colorb - (double)(unsigned int)dwBackBufferHeight) / (mat_colorb * 2.0);
      if ( mat_color > 0.0 )
        mat_color = 0.0;
      GXSetTexCopySrc(0, 0, (int)Screen.width, (int)(2.0 * mat_color + Screen.height));
      LODWORD(a4.z) = (unsigned int)(__int64)Screen.height >> 1;
      z_low = (double)SLODWORD(a4.z);
      *(_QWORD *)&a4.y = (__int64)Screen.width;
      GXSetTexCopyDst(LODWORD(a4.y) >> 1, (int)(z_low - 56.0), (GXTexFmt)6, 1);
      j_j_GXCopyTex(dest, 0, 0);
      GXPixModeSync_nullsub();
      GXInvalidateTexAll_nullsub();
      LODWORD(a4.z) = (unsigned int)(__int64)Screen.height >> 1;
      v5 = (double)SLODWORD(a4.z);
      *(_QWORD *)&a4.y = (__int64)Screen.width;
      j_j_GXInitTexObj(
        (GXTexObj *)xPose[1],
        dest,
        LODWORD(a4.y) >> 1,
        (int)(v5 - 56.0),
        (GXTexFmt)6,
        8,
        0,
        0,
        0,
        0x64);
      GXLoadTexObj((const GXTexObj *)xPose[1], v2->Trans_184.texmap_4);
      C_MTXLightPerspective(m, pG->Camera_74.CamPoint_A4.Fovy_1C, 1.3333334, 0.5, -0.66666669, 0.5, 0.5);
      PSMTXConcat(m, ab, v93);
      GXLoadTexMtxImm(v93[0], 0x1Eu, (GXTexMtxType)0);
      GXSetTexCoordGen2(v2->Trans_184.tex_coord_8, (GXTexGenType)0, (GXTexGenSrc)0, 30u);
      desta = pGen->Free_18.e45.Color_94;
      if ( g_bColorOverWrite )
      {
        *(_WORD *)&desta.r = __PAIR16__(g_g, g_r);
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
      GXSetTevOrder(v2->Trans_184.tev_stage_0, v2->Trans_184.tex_coord_8, v2->Trans_184.texmap_4, (GXChannelID)4);
      GXSetTevColorIn_nullsub(
        v2->Trans_184.tev_stage_0,
        (GXTevColorArg)0xF,
        (GXTevColorArg)2,
        (GXTevColorArg)8,
        (GXTevColorArg)0xF);
      if ( pGen->Free_18.e45.Refrect_type_9D <= 0 )
        GXSetTevColorOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      else
        GXSetTevColorOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(
        v2->Trans_184.tev_stage_0,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)5);
      GXSetTevAlphaOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      destc = (char *)v2->Trans_184.tev_stage_0;
      v2->Trans_184.tev_stage_0 = (GXTevStageID)(destc + 1);
      ++v2->Trans_184.texmap_4;
      ++v2->Trans_184.tex_coord_8;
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
      GXLoadTexObj((const GXTexObj *)xPose[1], v2->Trans_184.texmap_4);
      GXSetNumIndStages(1u);
      GXSetTexCoordGen2(v2->Trans_184.tex_coord_8, (GXTexGenType)1, (GXTexGenSrc)4, 0x3Cu);
      GXSetIndTexOrder((GXIndTexStageID)0, v2->Trans_184.tex_coord_8, v2->Trans_184.texmap_4);
      GXSetIndTexCoordScale_nullsub((GXIndTexStageID)0, (GXIndTexScale)0, (GXIndTexScale)0);
      SetIndMtx_0(&pGen->Free_18);
      GXSetTevIndWarp((GXTevStageID)destc, (GXIndTexStageID)0, 1, 0, (GXIndTexMtxID)1);
      ++v2->Trans_184.tex_coord_8;
      ++v2->Trans_184.texmap_4;
      tex_coord_8 = v2->Trans_184.tex_coord_8;
      texmap_4 = v2->Trans_184.texmap_4;
      if ( pGen->Free_18.e45.Refrect_type_9D > 1 )
      {
        GXSetTevOrder(v2->Trans_184.tev_stage_0, tex_coord_8, texmap_4, (GXChannelID)4);
        GXSetTevColorIn_nullsub(
          v2->Trans_184.tev_stage_0,
          (GXTevColorArg)0xF,
          (GXTevColorArg)0,
          (GXTevColorArg)0,
          (GXTevColorArg)0xF);
        GXSetTevColorOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(
          v2->Trans_184.tev_stage_0,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)5);
        GXSetTevAlphaOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        ++v2->Trans_184.texmap_4;
        ++v2->Trans_184.tev_stage_0;
        texmap_4 = v2->Trans_184.texmap_4;
        tex_coord_8 = ++v2->Trans_184.tex_coord_8;
      }
      if ( pGen->Free_18.e45.Refrect_type_9D > 2 )
      {
        GXSetTevOrder(v2->Trans_184.tev_stage_0, tex_coord_8, texmap_4, (GXChannelID)4);
        GXSetTevColorIn_nullsub(
          v2->Trans_184.tev_stage_0,
          (GXTevColorArg)0xF,
          (GXTevColorArg)0,
          (GXTevColorArg)0,
          (GXTevColorArg)0xF);
        GXSetTevColorOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)2, 1u, (GXTevRegID)0);
        GXSetTevAlphaIn_nullsub(
          v2->Trans_184.tev_stage_0,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)7,
          (GXTevAlphaArg)5);
        GXSetTevAlphaOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
        ++v2->Trans_184.tev_stage_0;
        ++v2->Trans_184.texmap_4;
        ++v2->Trans_184.tex_coord_8;
      }
      TexObj = EspGetTexObj(pGen->Free_18.e45.Spec_Tex_9E, 0);
      if ( !TexObj )
      {
        cLog::err_nullsubver(0, 0, "Espgen45 : TexId[%x] invalid.", pGen->Free_18.e45.Spec_Tex_9E);
        TexObj = Specular;
      }
      GXLoadTexObj(TexObj, v2->Trans_184.texmap_4);
      PSMTXCopy(pG->Camera_74.v_mat_30, xPose);
      PSMTXInverse(xPose, xPose);
      PSMTXTranspose(xPose, xPose);
      PSMTXScale(v93, 1.0, -0.5, 0.0);
      PSMTXTrans(m, 0.5, 0.5, 1.0);
      PSMTXConcat(v93, xPose, xPose);
      PSMTXConcat(m, xPose, xPose);
      GXLoadTexMtxImm(xPose[0], 0x21u, (GXTexMtxType)0);
      GXSetTexCoordGen2(v2->Trans_184.tex_coord_8, (GXTexGenType)0, (GXTexGenSrc)1, 0x21u);
      GXSetTevOrder(v2->Trans_184.tev_stage_0, v2->Trans_184.tex_coord_8, v2->Trans_184.texmap_4, (GXChannelID)4);
      GXSetTevColorIn_nullsub(
        v2->Trans_184.tev_stage_0,
        (GXTevColorArg)0xF,
        (GXTevColorArg)0xA,
        (GXTevColorArg)9,
        (GXTevColorArg)0);
      GXSetTevColorOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      GXSetTevAlphaIn_nullsub(
        v2->Trans_184.tev_stage_0,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)7,
        (GXTevAlphaArg)5);
      GXSetTevAlphaOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
      v10 = g_bSetParam;
      ++v2->Trans_184.tev_stage_0;
      ++v2->Trans_184.texmap_4;
      ++v2->Trans_184.tex_coord_8;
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
            v12 = TEXGet((TEXPalette *)TexWk->Tpl_addr_48, 0);
            textureHeader = v12->textureHeader;
            format_4 = v12->textureHeader->format_4;
            if ( format_4 == 8 || format_4 == 9 )
            {
              GXInitTexObjCI(
                (GXTexObj *)xPose[1],
                textureHeader->imgdata_8,
                textureHeader->w_2,
                textureHeader->h_0,
                format_4,
                (GXTexWrapMode)0,
                (GXTexWrapMode)0,
                0,
                1u);
              GXInitTlutObj_nullsub(
                (GXTlutObj *)&a5,
                v12->CLUTHeader->data,
                v12->CLUTHeader->format,
                v12->CLUTHeader->numEntries);
              GXLoadTlut_nullsub((const GXTlutObj *)&a5, 1u);
            }
            else
            {
              GXInitTexObj_0(
                (GXTexObj *)xPose[1],
                textureHeader->imgdata_8,
                textureHeader->w_2,
                textureHeader->h_0,
                format_4,
                (GXTexWrapMode)0,
                (GXTexWrapMode)0,
                0);
            }
            GXLoadTexObj((const GXTexObj *)xPose[1], v2->Trans_184.texmap_4);
            GXLoadTexMtxImm(destb + 6, 0x21u, (GXTexMtxType)1);
            GXSetTexCoordGen2(v2->Trans_184.tex_coord_8, (GXTexGenType)1, (GXTexGenSrc)4, 0x21u);
            GXSetTevOrder(
              v2->Trans_184.tev_stage_0,
              v2->Trans_184.tex_coord_8,
              v2->Trans_184.texmap_4,
              (GXChannelID)4);
            GXSetTevColorIn_nullsub(
              v2->Trans_184.tev_stage_0,
              (GXTevColorArg)0xF,
              (GXTevColorArg)0xF,
              (GXTevColorArg)0xF,
              (GXTevColorArg)0);
            GXSetTevColorOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
            GXSetTevAlphaIn_nullsub(
              v2->Trans_184.tev_stage_0,
              (GXTevAlphaArg)7,
              (GXTevAlphaArg)4,
              (GXTevAlphaArg)5,
              (GXTevAlphaArg)7);
            GXSetTevAlphaOp(v2->Trans_184.tev_stage_0, (GXTevOp)0, (GXTevBias)0, (GXTevScale)0, 1u, (GXTevRegID)0);
            ++v2->Trans_184.tev_stage_0;
            ++v2->Trans_184.texmap_4;
            ++v2->Trans_184.tex_coord_8;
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
      GXSetNumTevStages(v2->Trans_184.tev_stage_0);
      GXSetNumTexGens(v2->Trans_184.tex_coord_8);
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
        LODWORD(a4.z) = pGen->Free_18.e45.TexHeight_6E;
        a5.x = (0.0 * g45_mul2_853 - v83) * v77;
        v15 = (double)SLODWORD(a4.z);
        LODWORD(a4.z) = -LODWORD(a4.z);
        a5.z = (v76 - g45_mul2_853 * v15) * destd * mat_colorc;
        v16 = -(pGen->Free_18.e45.TexWidth_6C >> 1);
        a4.z = (double)SLODWORD(a4.z) * 0.5 * g45_mul_852;
        zTa = a4.z;
        a4.z = g45_mul_852 * (double)v16;
        GXPosition3f32(a4.z, 0.0, zTa);
        GXNormal3f32(a5.x, 0.25, a5.z);
        GXTexCoord2f32(0.0, 0.0);
        TexHeight_6E = pGen->Free_18.e45.TexHeight_6E;
        LODWORD(a4.z) = pGen->Free_18.e45.TexWidth_6C;
        v18 = LOWORD(a4.z) >> 1;
        a5.x = ((double)SLODWORD(a4.z) * g45_mul2_853 - v83) * v77;
        a5.z = (v76 - g45_mul2_853 * (double)TexHeight_6E) * destd * mat_colorc;
        a4.z = (double)-TexHeight_6E * 0.5 * g45_mul_852;
        zTb = a4.z;
        a4.z = g45_mul_852 * (double)v18;
        GXPosition3f32(a4.z, 0.0, zTb);
        GXNormal3f32(a5.x, 0.25, a5.z);
        GXTexCoord2f32(1.0, 0.0);
        TexWidth_6C = pGen->Free_18.e45.TexWidth_6C;
        v20 = pGen->Free_18.e45.TexHeight_6E;
        a5.x = ((double)TexWidth_6C * g45_mul2_853 - v83) * v77;
        a5.z = (0.0 * g45_mul2_853 - v76) * destd;
        a4.z = (double)-v20 * 0.5 * g45_mul2_853;
        z = a4.z;
        LODWORD(a4.z) = TexWidth_6C >> 1;
        zTc = z;
        a4.z = g45_mul2_853 * (double)SLODWORD(a4.z);
        GXPosition3f32(a4.z, 0.0, zTc);
        GXNormal3f32(a5.x, 0.25, a5.z);
        GXTexCoord2f32(1.0, 1.0);
        v22 = 0.0 * g45_mul2_853;
        v23 = pGen->Free_18.e45.TexWidth_6C;
        LODWORD(a4.z) = -pGen->Free_18.e45.TexHeight_6E;
        a5.x = (v22 - v83) * v77;
        a5.z = (v22 - v76) * destd;
        a4.z = (double)SLODWORD(a4.z) * 0.5 * g45_mul2_853;
        zTd = a4.z;
        a4.z = g45_mul2_853 * (double)-(v23 >> 1);
        GXPosition3f32(a4.z, 0.0, zTd);
        GXNormal3f32(a5.x, 0.25, a5.z);
        GXTexCoord2f32(0.0, 1.0);
        GXEnd(v3);
        GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
        v24 = pGen->Free_18.e45.TexWidth_6C;
        v25 = pGen->Free_18.e45.TexHeight_6E;
        a5.x = ((double)v24 * g45_mul2_853 - v83) * v77;
        a5.z = (0.0 * g45_mul2_853 - v76) * destd;
        a4.z = (double)-v25 * 0.5 * g45_mul2_853;
        zTe = a4.z;
        a4.z = g45_mul2_853 * (double)(v24 >> 1);
        GXPosition3f32(a4.z, 0.0, zTe);
        GXNormal3f32(a5.x, 0.25, a5.z);
        GXTexCoord2f32(0.0, 0.0);
        v26 = pGen->Free_18.e45.TexWidth_6C;
        LODWORD(a4.z) = v26;
        LODWORD(a4.z) = -pGen->Free_18.e45.TexHeight_6E;
        a5.x = ((double)v26 * g45_mul2_853 - v83) * v77 * mat_colorc;
        a5.z = (g45_mul2_853 * 0.0 - v76) * destd;
        a4.z = (double)SLODWORD(a4.z) * 0.5 * g45_mul_852;
        v27 = a4.z;
        LODWORD(a4.z) = v26 >> 1;
        zTf = v27;
        a4.z = g45_mul_852 * (double)SLODWORD(a4.z);
        GXPosition3f32(a4.z, 0.0, zTf);
        GXNormal3f32(a5.x, 0.25, a5.z);
        GXTexCoord2f32(1.0, 0.0);
        v28 = pGen->Free_18.e45.TexHeight_6E;
        v29 = pGen->Free_18.e45.TexWidth_6C;
        a5.x = ((double)v29 * g45_mul2_853 - v83) * v77 * mat_colorc;
        v30 = (double)v28;
        a5.z = (g45_mul2_853 * v30 - v76) * destd;
        a4.z = v30 * 0.5 * g45_mul_852;
        v31 = a4.z;
        LODWORD(a4.z) = v29 >> 1;
        zTg = v31;
        a4.z = g45_mul_852 * (double)SLODWORD(a4.z);
        GXPosition3f32(a4.z, 0.0, zTg);
        GXNormal3f32(a5.x, 0.25, a5.z);
        GXTexCoord2f32(1.0, 1.0);
        v32 = pGen->Free_18.e45.TexHeight_6E;
        v33 = pGen->Free_18.e45.TexWidth_6C;
        a5.x = ((double)v33 * g45_mul2_853 - v83) * v77;
        v34 = (double)v32;
        a5.z = (g45_mul2_853 * v34 - v76) * destd;
        a4.z = v34 * 0.5 * g45_mul2_853;
        v35 = a4.z;
        LODWORD(a4.z) = (unsigned __int16)v33 >> 1;
        zTh = v35;
        a4.z = g45_mul2_853 * (double)SLODWORD(a4.z);
        GXPosition3f32(a4.z, 0.0, zTh);
        GXNormal3f32(a5.x, 0.25, a5.z);
        GXTexCoord2f32(0.0, 1.0);
        GXEnd(v3);
        GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
        v36 = pGen->Free_18.e45.TexWidth_6C;
        LODWORD(a4.z) = pGen->Free_18.e45.TexHeight_6E;
        a5.x = (0.0 * g45_mul2_853 - v83) * v77;
        v37 = (double)SLODWORD(a4.z);
        a5.z = (g45_mul2_853 * v37 - v76) * destd;
        a4.z = v37 * 0.5 * g45_mul2_853;
        zTi = a4.z;
        a4.z = g45_mul2_853 * (double)-(v36 >> 1);
        GXPosition3f32(a4.z, 0.0, zTi);
        GXNormal3f32(a5.x, 0.25, a5.z);
        GXTexCoord2f32(0.0, 1.0);
        v38 = pGen->Free_18.e45.TexHeight_6E;
        v39 = pGen->Free_18.e45.TexWidth_6C;
        a5.x = ((double)v39 * g45_mul2_853 - v83) * v77;
        v40 = (double)v38;
        a5.z = (g45_mul2_853 * v40 - v76) * destd;
        a4.z = v40 * 0.5 * g45_mul2_853;
        v41 = a4.z;
        LODWORD(a4.z) = (unsigned __int16)v39 >> 1;
        zTj = v41;
        a4.z = g45_mul2_853 * (double)SLODWORD(a4.z);
        GXPosition3f32(a4.z, 0.0, zTj);
        GXNormal3f32(a5.x, 0.25, a5.z);
        GXTexCoord2f32(1.0, 1.0);
        v42 = pGen->Free_18.e45.TexHeight_6E;
        v43 = pGen->Free_18.e45.TexWidth_6C;
        a5.x = ((double)v43 * g45_mul2_853 - v83) * v77;
        v44 = (double)v42;
        a5.z = (g45_mul2_853 * v44 - v76) * destd * mat_colorc;
        a4.z = v44 * 0.5 * g45_mul_852;
        v45 = a4.z;
        LODWORD(a4.z) = (unsigned __int16)v43 >> 1;
        zTk = v45;
        a4.z = g45_mul_852 * (double)SLODWORD(a4.z);
        GXPosition3f32(a4.z, 0.0, zTk);
        GXNormal3f32(a5.x, 0.25, a5.z);
        GXTexCoord2f32(1.0, 0.0);
        LODWORD(v46) = pGen->Free_18.e45.TexHeight_6E;
        a5.x = (0.0 * g45_mul2_853 - v83) * v77;
        a4.z = v46;
        v47 = (double)SLODWORD(v46);
        v48 = -(pGen->Free_18.e45.TexWidth_6C >> 1);
        a5.z = (g45_mul2_853 * v47 - v76) * destd * mat_colorc;
        a4.z = v47 * 0.5 * g45_mul_852;
        zTl = a4.z;
        a4.z = g45_mul_852 * (double)v48;
        GXPosition3f32(a4.z, 0.0, zTl);
        GXNormal3f32(a5.x, 0.25, a5.z);
        GXTexCoord2f32(0.0, 0.0);
        GXEnd(v3);
        GXBegin(GX_QUADS, GX_VTXFMT0, 4u);
        LODWORD(v49) = pGen->Free_18.e45.TexWidth_6C;
        a4.z = v49;
        LODWORD(a4.z) = -pGen->Free_18.e45.TexHeight_6E;
        a5.x = (v83 - (double)SLODWORD(v49) * g45_mul2_853) * v77 * mat_colorc;
        a5.z = (g45_mul2_853 * 0.0 - v76) * destd;
        a4.z = (double)SLODWORD(a4.z) * 0.5 * g45_mul_852;
        zTm = a4.z;
        a4.z = g45_mul_852 * (double)-(LODWORD(v49) >> 1);
        GXPosition3f32(a4.z, 0.0, zTm);
        GXNormal3f32(a5.x, 0.25, a5.z);
        GXTexCoord2f32(0.0, 0.0);
        v50 = 0.0 * g45_mul2_853;
        v51 = pGen->Free_18.e45.TexWidth_6C;
        LODWORD(a4.z) = -pGen->Free_18.e45.TexHeight_6E;
        a5.x = (v50 - v83) * v77;
        a5.z = (v50 - v76) * destd;
        a4.z = (double)SLODWORD(a4.z) * 0.5 * g45_mul2_853;
        zTn = a4.z;
        a4.z = g45_mul2_853 * (double)-(v51 >> 1);
        GXPosition3f32(a4.z, 0.0, zTn);
        GXNormal3f32(a5.x, 0.25, a5.z);
        GXTexCoord2f32(1.0, 0.0);
        LODWORD(a4.z) = pGen->Free_18.e45.TexHeight_6E;
        a5.x = (0.0 * g45_mul2_853 - v83) * v77;
        v52 = (double)SLODWORD(a4.z);
        a5.z = (g45_mul2_853 * v52 - v76) * destd;
        a4.z = v52 * 0.5 * g45_mul2_853;
        zTo = a4.z;
        a4.z = g45_mul2_853 * (double)-(pGen->Free_18.e45.TexWidth_6C >> 1);
        GXPosition3f32(a4.z, 0.0, zTo);
        GXNormal3f32(a5.x, 0.25, a5.z);
        GXTexCoord2f32(1.0, 1.0);
        v53 = pGen->Free_18.e45.TexHeight_6E;
        LODWORD(a4.z) = pGen->Free_18.e45.TexWidth_6C;
        v54 = -(LODWORD(a4.z) >> 1);
        a5.x = (v83 - (double)SLODWORD(a4.z) * g45_mul2_853) * v77 * mat_colorc;
        v55 = (double)v53;
        a5.z = (g45_mul2_853 * v55 - v76) * destd;
        a4.z = v55 * 0.5 * g45_mul_852;
        zTp = a4.z;
        a4.z = g45_mul_852 * (double)v54;
        GXPosition3f32(a4.z, 0.0, zTp);
        GXNormal3f32(a5.x, 0.25, a5.z);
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
      pDisplayList_88 = pGen->Free_18.e45.pDisplayList_88;
      v56 = 2 * pGen->Free_18.e45.TexHeight_6E * (pGen->Free_18.e45.TexWidth_6C + 1);
      v57 = (int)&pDisplayList_88[0x10 * pGen->Free_18.e45.TexHeight_6E * (pGen->Free_18.e45.TexWidth_6C + 1)];
      GXSetArray(GX_VA_TEX0, pDisplayList_88, 8u);
      GXEnqueueCommand2(v57);
      GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT0, v56);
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
// 803824: using guessed type float inv_mul;
// 803858: using guessed type float g45_mul2_853;
// 80385C: using guessed type float g45_mul_852;
// 858548: using guessed type int dword_858548;
// CBDD3C: using guessed type float g_rateHeight;
// CEDA98: using guessed type int dwBackBufferHeight;

//======================================================================
// GetWaterWork45
// FO: 0x00214EA0 | RVA: 0x00215AA0 | VA: 0x00615AA0 | address: VERIFIED
// 1.1.0 FO: 0x00214FD0 | RVA: 0x00215BD0 | VA: 0x00615BD0 | code: same
// called by: nobody found
//======================================================================
cEspgen *__cdecl GetWaterWork45(Vec *pos, Vec *ang, uint32_t width, uint32_t height, float size, float wave_ratio)
{
  cEspgen *v6; // ecx
  cEspgen *v8; // eax
  cEspgen *ppEspgen; // [esp+8h] [ebp-4h] BYREF

  ppEspgen = v6;
  if ( !PullEspgen(&ppEspgen) )
  {
    cLog::err_nullsubver(0, 0, "Espgen45 : work pull failed");
    return 0;
  }
  if ( !SetWaterWork45(ppEspgen, pos, ang, width, height, size, wave_ratio) )
    return 0;
  v8 = ppEspgen;
  ppEspgen->Free_18.e45.Color_94 = (GXColor)0xFF808080;
  v8->Free_18.e45.Amb_98 = (GXColor)0xFF303030;
  return ppEspgen;
}
// 215BD3: variable 'v6' is possibly undefined

//======================================================================
// Espgen45_Trans
// FO: 0x00214F40 | RVA: 0x00215B40 | VA: 0x00615B40 | address: VERIFIED
// 1.1.0 FO: 0x00215070 | RVA: 0x00215C70 | VA: 0x00615C70 | code: same
// called by: nobody found
//======================================================================
void __cdecl Espgen45_Trans(cEspgen *a1)
{
  uint8_t Be_flg_10; // al

  Be_flg_10 = a1->Be_flg_10;
  if ( (Be_flg_10 & 1) != 0 && (Be_flg_10 & 2) == 0 )
    AddOtDirect(OT_TYPE_EFFECT, a1, (OT_FUNC *)Espgen45_TransSub, 1u, 0x80u, 0.0, 0);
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
// 80382C: using guessed type float flt_80382C;
// 85854C: using guessed type float flt_85854C;

