// game/espgen02.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x00209200 .. 0x006FC950

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *Espgen02MoveTbl_702[2])(cEspgen *pEspgen) = { &espgen02_Move00, &espgen02_Move01 }; // EXE VA 0x00C026F0 (1.1.0: 0x00C036F0) LIKELY
float flt_803700 = 1.5707964; // weak | EXE VA 0x00C02700 (1.1.0: 0x00C03700) VERIFIED
float flt_858454; // weak | EXE VA 0x00C54BD4 (1.1.0: 0x00C58454) VERIFIED

//======================================================================
// espgen02_UpdateMatrix
// FO: 0x00209200 | RVA: 0x00209E00 | VA: 0x00609E00 | address: VERIFIED
// 1.1.0 FO: 0x00209330 | RVA: 0x00209F30 | VA: 0x00609F30 | code: same
// called by: espgen02_Update
//======================================================================
void __cdecl espgen02_UpdateMatrix(cEspgen *pEspgen)
{
  uint8_t Null_parts_no_1A; // al
  cModel *pMod_4; // ecx
  uint8_t nParts_102; // dl
  float *PartsPtr; // edi
  uint8_t Flg_19; // al
  cModel *v6; // [esp+4h] [ebp-20h]
  Vec ab; // [esp+8h] [ebp-1Ch] BYREF
  Vec dst; // [esp+14h] [ebp-10h] BYREF

  Null_parts_no_1A = pEspgen->Free_18.e02.Null_parts_no_1A;
  pMod_4 = pEspgen->Free_18.e02.pMod_4;
  v6 = pMod_4;
  if ( Null_parts_no_1A <= 0xFDu && Null_parts_no_1A >= 0xF8u || Null_parts_no_1A == 0xFF )
  {
    cLog::err_nullsubver(0, 0, "ESP_CTRL : NULL_PARTS_NO[%x] invalid.", Null_parts_no_1A);
    PushEspgen(pEspgen);
  }
  else if ( Null_parts_no_1A != 0xFE )
  {
    if ( pMod_4 )
    {
      if ( (pEspgen->Free_18.e02.Flg_19 & 1) == 0 )
      {
        nParts_102 = pMod_4->nParts_102;
        if ( Null_parts_no_1A >= nParts_102 )
        {
          cLog::err_nullsubver(0, 0, "ESP_CTRL : PARTS_NO[%d] is invalid(MAX:%d).", Null_parts_no_1A, nParts_102);
          PushEspgen(pEspgen);
        }
        else
        {
          PartsPtr = (float *)cModel::getPartsPtr(pMod_4, Null_parts_no_1A);
          PSMTXIdentity(pEspgen->Free_18.e00.Mat_1C);
          PSVECAdd(&pEspgen->Free_18.e00.Ang_58, &v6->ang_A0, &ab);
          RotMatrix(pEspgen->Free_18.e00.Mat_1C, &ab);
          PSMTXMultVecSR(pEspgen->Free_18.e00.Mat_1C, &pEspgen->Free_18.e00.Offset_4C, &dst);
          Flg_19 = pEspgen->Free_18.e02.Flg_19;
          pEspgen->Free_18.e02.Mat_1C[0][3] = PartsPtr[6] + dst.x;
          pEspgen->Free_18.e02.Mat_1C[1][3] = PartsPtr[0xA] + dst.y;
          pEspgen->Free_18.e02.Mat_1C[2][3] = PartsPtr[0xE] + dst.z;
          if ( (Flg_19 & 2) == 0 )
            pEspgen->Free_18.e02.Flg_19 = Flg_19 | 1;
        }
      }
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ESP_CTRL : PARTS_NO is set but No Parent.");
    }
  }
}

//======================================================================
// Calc_D256_0
// FO: 0x002093A0 | RVA: 0x00209FA0 | VA: 0x00609FA0 | address: VERIFIED
// 1.1.0 FO: 0x002094D0 | RVA: 0x0020A0D0 | VA: 0x0060A0D0 | code: same
// GameCube name: Calc_D256
// called by: espgen02_Update
//======================================================================
float __usercall Calc_D256_0@<st0>(float progress, uint8_t in@<al>)
{
  float v4; // [esp+0h] [ebp-4h]
  float v6; // [esp+0h] [ebp-4h]

  if ( in >= 0x80u )
  {
    v6 = (double)(char)in * -0.0078125;
    return v6 * progress * 10.0 + 1.0;
  }
  else
  {
    v4 = (double)in * 0.0078125;
    return 1.0 - v4 * progress;
  }
}

//======================================================================
// espgen02_Update
// FO: 0x00209420 | RVA: 0x0020A020 | VA: 0x0060A020 | address: VERIFIED
// 1.1.0 FO: 0x00209550 | RVA: 0x0020A150 | VA: 0x0060A150 | code: same
// called by: espgen02_Move00, espgen02_Move01
//======================================================================
void __usercall espgen02_Update(cEspgen *pEspgen@<esi>)
{
  cModel *pMod_4; // eax
  int v2; // edi
  int Life_max_E; // eax
  double Time_cnt_C; // st7
  double v5; // st6
  uint8_t D_size_64; // al
  uint8_t D_speed_65; // al
  uint8_t D_alpha_66; // al
  int8_t D_inter_67; // al
  uint8_t Next_cnt_12; // al
  int R_inter_1B; // edi
  int v12; // et2
  uint8_t v13; // al
  char v14; // dl
  int v15; // ecx
  uint32_t v16; // edx
  int v17; // ecx
  double v18; // st7
  PATH_HEADER *PathAddr; // eax
  PATH_HEADER *v20; // ebx
  double v21; // st7
  int Start_ratio_8A; // eax
  double v23; // st6
  double v24; // st5
  double v25; // rt1
  double v26; // st5
  double v27; // st6
  double v28; // st7
  double v29; // st5
  double v30; // st6
  double v31; // rtt
  double v32; // st5
  double v33; // st7
  double v34; // st7
  cModel *v35; // eax
  BOOL PosEm; // eax
  float v37; // ecx
  double v38; // st7
  uint8_t PathFlg_9C; // al
  cModel *v40; // eax
  cEspSeqTbl *v41; // edi
  cModel *v42; // eax
  Vec *p_Offset_4C; // eax
  bool v44; // zf
  BOOL v45; // eax
  int v46; // ecx
  uint16_t v47; // ax
  float v48; // [esp+1Ch] [ebp-1A0h]
  int v49; // [esp+20h] [ebp-19Ch]
  float v50; // [esp+24h] [ebp-198h]
  float v51; // [esp+28h] [ebp-194h]
  int v52; // [esp+2Ch] [ebp-190h]
  int v53; // [esp+30h] [ebp-18Ch]
  float scale; // [esp+34h] [ebp-188h]
  float ang; // [esp+38h] [ebp-184h]
  cEspSeqTbl *pSeq; // [esp+3Ch] [ebp-180h]
  cEsp *ppEsp; // [esp+40h] [ebp-17Ch] BYREF
  float Length; // [esp+44h] [ebp-178h]
  int v59; // [esp+48h] [ebp-174h]
  int Rnd_ratio_8B; // [esp+4Ch] [ebp-170h]
  Vec v61; // [esp+50h] [ebp-16Ch] BYREF
  Vec a2; // [esp+5Ch] [ebp-160h] BYREF
  Vec v63; // [esp+68h] [ebp-154h] BYREF
  Vec v64; // [esp+74h] [ebp-148h] BYREF
  Vec axb; // [esp+80h] [ebp-13Ch] BYREF
  Vec v66; // [esp+8Ch] [ebp-130h] BYREF
  Vec b; // [esp+98h] [ebp-124h] BYREF
  Vec a; // [esp+A4h] [ebp-118h] BYREF
  Vec src; // [esp+B0h] [ebp-10Ch] BYREF
  Vec pPos; // [esp+BCh] [ebp-100h] BYREF
  float pMat[3][4]; // [esp+C8h] [ebp-F4h] BYREF
  float m[3][4]; // [esp+F8h] [ebp-C4h] BYREF
  float a1[3][4]; // [esp+128h] [ebp-94h] BYREF
  float v74[4]; // [esp+158h] [ebp-64h] BYREF
  float x; // [esp+168h] [ebp-54h]
  float y; // [esp+16Ch] [ebp-50h]
  float z; // [esp+170h] [ebp-4Ch]
  float v78; // [esp+174h] [ebp-48h]
  float v79; // [esp+178h] [ebp-44h]
  float v80; // [esp+17Ch] [ebp-40h]
  float v81; // [esp+180h] [ebp-3Ch]
  float v82; // [esp+184h] [ebp-38h]
  float dst[3][4]; // [esp+188h] [ebp-34h] BYREF

  pMod_4 = pEspgen->Free_18.e02.pMod_4;
  v50 = 0.0;
  scale = 0.0;
  v51 = 0.0;
  v2 = 0;
  v49 = 0;
  v52 = 0;
  v53 = 0;
  if ( pMod_4 && ((pMod_4->be_flag_4 & 0x201) != 1 || pMod_4->guid_F8 != pEspgen->Free_18.e02.Guid_pMod_8) )
    goto LABEL_86;
  espgen02_UpdateMatrix(pEspgen);
  Life_max_E = pEspgen->Free_18.e02.Life_max_E;
  if ( (_WORD)Life_max_E )
  {
    Time_cnt_C = (double)pEspgen->Free_18.e02.Time_cnt_C;
    v59 = pEspgen->Free_18.e02.Life_max_E;
    v5 = (double)Life_max_E;
    D_size_64 = pEspgen->Free_18.e02.D_size_64;
    *(float *)&Rnd_ratio_8B = Time_cnt_C / v5;
    if ( D_size_64 )
    {
      v49 = 1;
      v50 = Calc_D256_0(*(float *)&Rnd_ratio_8B, D_size_64);
    }
    D_speed_65 = pEspgen->Free_18.e02.D_speed_65;
    if ( D_speed_65 )
    {
      v52 = 1;
      scale = Calc_D256_0(*(float *)&Rnd_ratio_8B, D_speed_65);
    }
    D_alpha_66 = pEspgen->Free_18.e02.D_alpha_66;
    if ( D_alpha_66 )
    {
      v53 = 1;
      v51 = Calc_D256_0(*(float *)&Rnd_ratio_8B, D_alpha_66);
    }
    D_inter_67 = pEspgen->Free_18.e02.D_inter_67;
    if ( D_inter_67 )
    {
      v59 = HIWORD(Rnd_ratio_8B) | 0xC00;
      v2 = (__int64)((double)D_inter_67 * *(float *)&Rnd_ratio_8B);
    }
  }
  Next_cnt_12 = pEspgen->Free_18.e02.Next_cnt_12;
  if ( Next_cnt_12 )
  {
    pEspgen->Free_18.e02.Next_cnt_12 = Next_cnt_12 - 1;
LABEL_84:
    v47 = pEspgen->Free_18.e02.Life_max_E;
    ++pEspgen->Free_18.e02.Time_cnt_C;
    if ( !v47 || v47 > pEspgen->Free_18.e02.Time_cnt_C )
      return;
LABEL_86:
    PushEspgen(pEspgen);
    return;
  }
  PSMTXIdentity(pMat);
  pSeq = pEspgen->Free_18.e02.pSeq_0;
  pEspgen->Free_18.e02.Next_cnt_12 = v2 + pEspgen->Free_18.e02.Next_max_11 < 0
                                   ? 0
                                   : v2 + pEspgen->Free_18.e02.Next_max_11;
  if ( pEspgen->Free_18.e02.R_inter_1B )
  {
    R_inter_1B = pEspgen->Free_18.e02.R_inter_1B;
    v12 = Rnd() % (2 * R_inter_1B);
    v13 = pEspgen->Free_18.e02.Next_cnt_12;
    v14 = v12 - R_inter_1B;
    v15 = v12 - R_inter_1B + v13;
    if ( v15 >= 0 )
    {
      if ( v15 <= 0xFF )
        pEspgen->Free_18.e02.Next_cnt_12 = v13 + v14;
      else
        pEspgen->Free_18.e02.Next_cnt_12 = 0xFF;
    }
    else
    {
      pEspgen->Free_18.e02.Next_cnt_12 = 0;
    }
  }
  v16 = g_pEspSys->nEsp_C5E8 - g_pEspSys->ActiveEspNum_C5DC;
  v17 = pEspgen->Free_18.e02.Set_num_13 + 1;
  v59 = v17;
  if ( v16 < v17 )
    return;
  ang = 0.0;
  v18 = (double)v59;
  v59 = 0;
  v48 = 6.28000020980835 / v18;
  if ( v17 <= 0 )
    goto LABEL_84;
  while ( 1 )
  {
    PathAddr = (PATH_HEADER *)EspGetPathAddr(pEspgen->Free_18.e02.PathOwner_88, pEspgen->Free_18.e02.PathId_89);
    v20 = PathAddr;
    if ( !PathAddr )
      break;
    Length = PathGetLength(PathAddr);
    v21 = fRandSeed0_1(&pEspgen->Free_18.e00.Rand_seed_14);
    Start_ratio_8A = pEspgen->Free_18.e02.Start_ratio_8A;
    Rnd_ratio_8B = pEspgen->Free_18.e02.Rnd_ratio_8B;
    *(float *)&Rnd_ratio_8B = (v21 * (double)Rnd_ratio_8B + (double)Start_ratio_8A) * 0.009999999776482582;
    v23 = *(float *)&Rnd_ratio_8B;
    if ( *(float *)&Rnd_ratio_8B <= 1.0 )
    {
      v28 = *(float *)&Rnd_ratio_8B;
      v27 = 1.0;
    }
    else
    {
      v24 = 1.0;
      while ( 1 )
      {
        v25 = v24;
        v26 = v23 - v24;
        v27 = v25;
        *(float *)&Rnd_ratio_8B = v26;
        if ( *(float *)&Rnd_ratio_8B <= 1.0 )
          break;
        v24 = v27;
        v23 = *(float *)&Rnd_ratio_8B;
      }
      v28 = *(float *)&Rnd_ratio_8B;
    }
    v29 = 0.0;
    if ( v28 < 0.0 )
    {
      while ( 1 )
      {
        v31 = v29;
        v32 = v28;
        v33 = v31;
        *(float *)&Rnd_ratio_8B = v32 + v27;
        if ( *(float *)&Rnd_ratio_8B >= v31 )
          break;
        v29 = v33;
        v28 = *(float *)&Rnd_ratio_8B;
      }
      v30 = v33;
      v28 = *(float *)&Rnd_ratio_8B;
    }
    else
    {
      v30 = 0.0;
    }
    *(float *)&Rnd_ratio_8B = v28 * Length;
    if ( v30 > *(float *)&Rnd_ratio_8B )
      *(float *)&Rnd_ratio_8B = v30;
    v34 = Length - 1.009999990463257;
    if ( *(float *)&Rnd_ratio_8B > v34 )
      *(float *)&Rnd_ratio_8B = v34;
    if ( PathHasWeight(v20) && (v35 = pEspgen->Free_18.e02.pMod_4) != 0 )
      PosEm = PathGetPosEm(v20, v35, *(float *)&Rnd_ratio_8B, &pEspgen->Free_18.e02.PntNo_8C, &pPos);
    else
      PosEm = PathGetPos(v20, *(float *)&Rnd_ratio_8B, &pEspgen->Free_18.e02.PntNo_8C, &pPos);
    if ( !PosEm )
      cLog::err_nullsubver(0, 0, "ESP_CTRL02 : OUT OF RANGE.");
    PSMTXIdentity(m);
    if ( (pEspgen->Free_18.e02.Flg_19 & 4) != 0 )
      PSMTXScale(
        m,
        pEspgen->Free_18.e02.PathScale_90.x,
        pEspgen->Free_18.e02.PathScale_90.y,
        pEspgen->Free_18.e02.PathScale_90.z);
    LODWORD(v37) = pEspgen->Free_18.e02.PathRot_y_8F;
    LODWORD(Length) = pEspgen->Free_18.e02.PathRot_x_8E;
    v38 = (double)SLODWORD(Length);
    Length = v37;
    a2.x = v38 * 3.141592741012573 * 2.0 * 0.00390625;
    a2.y = 0.00390625 * (3.141592741012573 * (double)SLODWORD(v37) * 2.0);
    a2.z = 0.0;
    RotMatrix(a1, &a2);
    PathFlg_9C = pEspgen->Free_18.e02.PathFlg_9C;
    if ( (PathFlg_9C & 1) != 0 )
    {
      *(float *)&Rnd_ratio_8B = *(float *)&Rnd_ratio_8B + 1.0;
      if ( PathHasWeight(v20) && (v40 = pEspgen->Free_18.e02.pMod_4) != 0 )
        PathGetPosEm(v20, v40, *(float *)&Rnd_ratio_8B, &pEspgen->Free_18.e02.PntNo_8C, &v63);
      else
        PathGetPos(v20, *(float *)&Rnd_ratio_8B, &pEspgen->Free_18.e02.PntNo_8C, &v63);
      PSVECSubtract(&v63, &pPos, &a);
      b.x = 0.0;
      b.y = 1.0;
      b.z = 0.0;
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
      PSVECCrossProduct(&a, &b, &axb);
      PSVECCrossProduct(&axb, &a, &b);
      v74[0] = axb.x;
      v74[1] = axb.y;
      v74[2] = axb.z;
      v74[3] = 0.0;
      x = b.x;
      y = b.y;
      z = b.z;
      v78 = 0.0;
      v79 = a.x;
      v80 = a.y;
      v81 = a.z;
      v82 = 0.0;
      PSMTXMultVec(m, &pPos, &pPos);
      PSMTXMultVec(a1, &pPos, &pPos);
      PSMTXCopy(pEspgen->Free_18.e00.Mat_1C, dst);
      v41 = pSeq;
      dst[0][3] = dst[0][3] - (pSeq->Pos_C.x + pEspgen->Free_18.e02.Mat_1C[0][3]);
      dst[1][3] = dst[1][3] - (pSeq->Pos_C.y + pEspgen->Free_18.e02.Mat_1C[1][3]);
      dst[2][3] = dst[2][3] - (pSeq->Pos_C.z + pEspgen->Free_18.e02.Mat_1C[2][3]);
      PSMTXConcat((const float (*)[4])v74, dst, dst);
      PSMTXConcat(a1, dst, dst);
      dst[0][3] = pSeq->Pos_C.x + pEspgen->Free_18.e02.Mat_1C[0][3] + dst[0][3];
      dst[1][3] = pSeq->Pos_C.y + pEspgen->Free_18.e02.Mat_1C[1][3] + dst[1][3];
      dst[2][3] = pSeq->Pos_C.z + pEspgen->Free_18.e02.Mat_1C[2][3] + dst[2][3];
    }
    else if ( (PathFlg_9C & 2) != 0 )
    {
      *(float *)&Rnd_ratio_8B = *(float *)&Rnd_ratio_8B + 1.0;
      if ( PathHasWeight(v20) && (v42 = pEspgen->Free_18.e02.pMod_4) != 0 )
        PathGetPosEm(v20, v42, *(float *)&Rnd_ratio_8B, &pEspgen->Free_18.e02.PntNo_8C, &v61);
      else
        PathGetPos(v20, *(float *)&Rnd_ratio_8B, &pEspgen->Free_18.e02.PntNo_8C, &v61);
      PSVECSubtract(&v61, &pPos, &src);
      v66.x = 0.0;
      v66.y = -1.0;
      v66.z = 0.0;
      if ( 0.0 == src.x && 0.0 == src.y && 0.0 == src.z )
      {
        src.z = 0.0;
        src.y = 0.0;
        src.x = 0.0;
      }
      else
      {
        PSVECNormalize(&src, &src);
      }
      PSVECCrossProduct(&v66, &src, &v64);
      PSVECCrossProduct(&src, &v64, &v66);
      v74[0] = v64.x;
      v74[1] = v64.y;
      v74[2] = v64.z;
      v74[3] = 0.0;
      x = v66.x;
      y = v66.y;
      z = v66.z;
      v78 = 0.0;
      v79 = src.x;
      v80 = src.y;
      v81 = src.z;
      v82 = 0.0;
      PSMTXMultVec(m, &pPos, &pPos);
      PSMTXMultVec(a1, &pPos, &pPos);
      PSMTXCopy(pEspgen->Free_18.e00.Mat_1C, dst);
      v41 = pSeq;
      dst[0][3] = dst[0][3] - (pSeq->Pos_C.x + pEspgen->Free_18.e02.Mat_1C[0][3]);
      dst[1][3] = dst[1][3] - (pSeq->Pos_C.y + pEspgen->Free_18.e02.Mat_1C[1][3]);
      dst[2][3] = dst[2][3] - (pSeq->Pos_C.z + pEspgen->Free_18.e02.Mat_1C[2][3]);
      PSMTXConcat((const float (*)[4])v74, dst, dst);
      PSMTXConcat(a1, dst, dst);
      dst[0][3] = pSeq->Pos_C.x + pEspgen->Free_18.e02.Mat_1C[0][3] + dst[0][3];
      dst[1][3] = pSeq->Pos_C.y + pEspgen->Free_18.e02.Mat_1C[1][3] + dst[1][3];
      dst[2][3] = pSeq->Pos_C.z + pEspgen->Free_18.e02.Mat_1C[2][3] + dst[2][3];
    }
    else
    {
      PSMTXMultVec(m, &pPos, &pPos);
      PSMTXMultVec(a1, &pPos, &pPos);
      PSMTXCopy(pEspgen->Free_18.e00.Mat_1C, dst);
      v41 = pSeq;
    }
    p_Offset_4C = 0;
    v44 = (pEspgen->Free_18.e02.Flg_19 & 8) == 0;
    dst[0][3] = pPos.x + dst[0][3];
    dst[1][3] = pPos.y + dst[1][3];
    dst[2][3] = pPos.z + dst[2][3];
    if ( !v44 )
      p_Offset_4C = &pEspgen->Free_18.e02.Offset_4C;
    if ( (pEspgen->Free_18.e02.Espgen_flg_18 & 1) != 0 )
    {
      v45 = EspSeqSet(
              v41,
              &pEspgen->Eff_core_0,
              &pEspgen->Free_18.e00.Rand_seed_14,
              pEspgen->Free_18.e02.pMod_4,
              pMat,
              1u,
              ang,
              &ppEsp,
              pEspgen->Free_18.e02.pSct_84,
              p_Offset_4C);
      ang = v48 + ang;
    }
    else
    {
      v45 = EspSeqSet(
              v41,
              &pEspgen->Eff_core_0,
              &pEspgen->Free_18.e00.Rand_seed_14,
              pEspgen->Free_18.e02.pMod_4,
              pMat,
              0,
              0.0,
              &ppEsp,
              pEspgen->Free_18.e02.pSct_84,
              p_Offset_4C);
    }
    if ( v45 )
    {
      cEsp::ApplyMatrix(ppEsp, dst);
      if ( v49 )
      {
        ppEsp->m_Size_base_x_74 = ppEsp->m_Size_base_x_74 * v50;
        ppEsp->m_Size_base_y_78 = v50 * ppEsp->m_Size_base_y_78;
      }
      if ( v52 )
        PSVECScale(&ppEsp->m_Speed_40, &ppEsp->m_Speed_40, scale);
      if ( v53 )
      {
        LODWORD(Length) = ppEsp->m_Col_start_a_8B;
        LODWORD(Length) = (int)((double)SLODWORD(Length) * v51);
        ppEsp->m_Col_start_a_8B = LOBYTE(Length);
        ppEsp->m_Col_a_98 = v51 * ppEsp->m_Col_a_98;
      }
    }
    v46 = pEspgen->Free_18.e02.Set_num_13 + 1;
    if ( ++v59 >= v46 )
      goto LABEL_84;
  }
}

//======================================================================
// espgen02_Move00
// FO: 0x0020A200 | RVA: 0x0020AE00 | VA: 0x0060AE00 | address: VERIFIED
// 1.1.0 FO: 0x0020A330 | RVA: 0x0020AF30 | VA: 0x0060AF30 | code: same
// called by: nobody found
//======================================================================
void __cdecl espgen02_Move00(cEspgen *pEspgen)
{
  espgen02_Update(pEspgen);
  pEspgen->Rno0_14 = 1;
}

//======================================================================
// espgen02_Move01
// FO: 0x0020A220 | RVA: 0x0020AE20 | VA: 0x0060AE20 | address: VERIFIED
// 1.1.0 FO: 0x0020A350 | RVA: 0x0020AF50 | VA: 0x0060AF50 | code: same
// called by: nobody found
//======================================================================
void __cdecl espgen02_Move01(cEspgen *pEspgen)
{
  espgen02_Update(pEspgen);
}

//======================================================================
// Espgen02_Move
// FO: 0x0020A240 | RVA: 0x0020AE40 | VA: 0x0060AE40 | address: VERIFIED
// 1.1.0 FO: 0x0020A370 | RVA: 0x0020AF70 | VA: 0x0060AF70 | code: same
// called by: nobody found
//======================================================================
void __cdecl Espgen02_Move(cEspgen *pEspgen)
{
  Espgen02MoveTbl_702[pEspgen->Rno0_14](pEspgen);
}

//======================================================================
// Espgen02_SetFreeWork
// FO: 0x0020A260 | RVA: 0x0020AE60 | VA: 0x0060AE60 | address: VERIFIED
// 1.1.0 FO: 0x0020A390 | RVA: 0x0020AF90 | VA: 0x0060AF90 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl Espgen02_SetFreeWork(
        cEspgen *pEspgen,
        cEspSeqTbl *pSeq,
        cEspSeqHead *pSeqHed,
        cModel *pMod,
        uint32_t Null_parts_no,
        Mtx pMat,
        Vec *pOffset,
        Vec *pAng,
        ESPSEQ_CONTROL *pSct,
        BOOL bUseOffset)
{
  cEspSeqTbl *v11; // edi
  uint8_t espgen_R_inter_mb_128; // al
  int v13; // esi
  int a1a; // [esp+18h] [ebp+8h]

  v11 = pSeq;
  pEspgen->Free_18.e02.pSeq_0 = pSeq;
  pEspgen->Free_18.e02.pMod_4 = pMod;
  if ( pMod )
    pEspgen->Free_18.e02.Guid_pMod_8 = pMod->guid_F8;
  else
    pEspgen->Free_18.e02.Guid_pMod_8 = 0;
  pEspgen->Free_18.e02.Time_cnt_C = 0;
  pEspgen->Free_18.e02.Next_cnt_12 = 0;
  pEspgen->Free_18.e02.Life_max_E = pSeq->nLoop_110;
  pEspgen->Free_18.e02.Next_max_11 = pSeq->espgen_Next_max_mb_10C;
  pEspgen->Free_18.e02.Set_num_13 = pSeq->espgen_Set_num_mb_10D;
  *(_DWORD *)&pEspgen->Free_18.e02.D_size_64 = *(_DWORD *)&pSeq->espgen_D_size_mb_124;
  pEspgen->Free_18.e02.Espgen_flg_18 = pSeq->espgen_Espgen_flg_mb_10B;
  espgen_R_inter_mb_128 = pSeq->espgen_R_inter_mb_128;
  pEspgen->Free_18.e02.R_inter_1B = espgen_R_inter_mb_128;
  if ( espgen_R_inter_mb_128 )
    pEspgen->Free_18.e02.Next_max_11 += Rnd() % (__int16)pEspgen->Free_18.e02.R_inter_1B;
  if ( (pSeqHed->Flg_8 & 1) != 0 )
    pEspgen->Free_18.e02.Flg_19 |= 2u;
  if ( bUseOffset )
    pEspgen->Free_18.e02.Flg_19 |= 8u;
  pEspgen->Free_18.e02.Null_parts_no_1A = Null_parts_no;
  pEspgen->Free_18.e02.Offset_4C = *pOffset;
  pEspgen->Free_18.e02.Ang_58 = *pAng;
  if ( (pEspgen->Free_18.e02.Espgen_flg_18 & 2) != 0 )
  {
    pEspgen->Free_18.e02.Rand_seed_14 = pSeq->espgen_Rand_seed_mb_10E + 0x12345678;
  }
  else
  {
    a1a = Rnd() << 8;
    v13 = (a1a | Rnd()) << 8;
    pEspgen->Free_18.e02.Rand_seed_14 = v13 | Rnd();
  }
  PSMTXCopy(pMat, pEspgen->Free_18.e00.Mat_1C);
  if ( pSct )
  {
    pEspgen->Free_18.e02.pSct_84 = &pEspgen->Free_18.e02.Sct_68;
    qmemcpy(&pEspgen->Free_18.e02.Sct_68, pSct, sizeof(pEspgen->Free_18.e02.Sct_68));
    v11 = pSeq;
  }
  else
  {
    pEspgen->Free_18.e02.pSct_84 = 0;
  }
  pEspgen->Free_18.e02.PathOwner_88 = v11->field_104;
  pEspgen->Free_18.e02.PathId_89 = v11->field_105;
  pEspgen->Free_18.e02.Start_ratio_8A = v11->field_106;
  pEspgen->Free_18.e02.Rnd_ratio_8B = v11->field_107;
  pEspgen->Free_18.e02.PathRot_x_8E = v11->field_129;
  pEspgen->Free_18.e02.PathRot_y_8F = v11->field_12A;
  pEspgen->Free_18.e02.PathFlg_9C = v11->field_12B;
  if ( 0.0 != v11->field_118 || 0.0 != v11->field_11C || v11->field_120 != 0.0 )
  {
    pEspgen->Free_18.e02.Flg_19 |= 4u;
    pEspgen->Free_18.e02.PathScale_90 = *(Vec *)&v11->field_118;
    PSVECScale(&pEspgen->Free_18.e02.PathScale_90, &pEspgen->Free_18.e02.PathScale_90, 0.1);
    pEspgen->Free_18.e02.PathScale_90.x = pEspgen->Free_18.e02.PathScale_90.x + 1.0;
    pEspgen->Free_18.e02.PathScale_90.y = pEspgen->Free_18.e02.PathScale_90.y + 1.0;
    pEspgen->Free_18.e02.PathScale_90.z = pEspgen->Free_18.e02.PathScale_90.z + 1.0;
  }
  return 1;
}

//======================================================================
// sub_20B160
// FO: 0x0020A560 | RVA: 0x0020B160 | VA: 0x0060B160 | address: VERIFIED
// 1.1.0 FO: 0x0020A690 | RVA: 0x0020B290 | VA: 0x0060B290 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_20B160(_DWORD *this, unsigned int a2)
{
  if ( a2 < 0x80 )
    return *(this + a2);
  else
    return 0;
}

//======================================================================
// dynInit_flt_858454_plusPi_6FD550
// FO: 0x006FC950 | RVA: 0x006FD550 | VA: 0x00AFD550 | address: VERIFIED
// 1.1.0 FO: 0x006FDCA0 | RVA: 0x006FE8A0 | VA: 0x00AFE8A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858454_plusPi_6FD550()
{
  flt_858454 = flt_803700 + 3.141592741012573;
}
// 803700: using guessed type float flt_803700;
// 858454: using guessed type float flt_858454;

