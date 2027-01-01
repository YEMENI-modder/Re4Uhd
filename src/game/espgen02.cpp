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
void espgen02_UpdateMatrix(cEspgen *pEspgen)
{
  uint8_t Null_parts_no;
  cModel *pMod;
  uint8_t nParts;
  float *PartsPtr;
  uint8_t Flg;
  cModel *model;
  Vec ab;
  Vec dst;

  Null_parts_no = pEspgen->Free_18.e02.Null_parts_no_1A;
  pMod = pEspgen->Free_18.e02.pMod_4;
  model = pMod;
  if ( Null_parts_no <= 0xFDu && Null_parts_no >= 0xF8u || Null_parts_no == 0xFF )
  {
    cLog::err_nullsubver(0, 0, "ESP_CTRL : NULL_PARTS_NO[%x] invalid.", Null_parts_no);
    PushEspgen(pEspgen);
  }
  else if ( Null_parts_no != 0xFE )
  {
    if ( pMod )
    {
      if ( (pEspgen->Free_18.e02.Flg_19 & 1) == 0 )
      {
        nParts = pMod->nParts_102;
        if ( Null_parts_no >= nParts )
        {
          cLog::err_nullsubver(0, 0, "ESP_CTRL : PARTS_NO[%d] is invalid(MAX:%d).", Null_parts_no, nParts);
          PushEspgen(pEspgen);
        }
        else
        {
          PartsPtr = (float *)cModel::getPartsPtr(pMod, Null_parts_no);
          PSMTXIdentity(pEspgen->Free_18.e00.Mat_1C);
          PSVECAdd(&pEspgen->Free_18.e00.Ang_58, &model->ang_A0, &ab);
          RotMatrix(pEspgen->Free_18.e00.Mat_1C, &ab);
          PSMTXMultVecSR(pEspgen->Free_18.e00.Mat_1C, &pEspgen->Free_18.e00.Offset_4C, &dst);
          Flg = pEspgen->Free_18.e02.Flg_19;
          pEspgen->Free_18.e02.Mat_1C[0][3] = PartsPtr[6] + dst.x;
          pEspgen->Free_18.e02.Mat_1C[1][3] = PartsPtr[0xA] + dst.y;
          pEspgen->Free_18.e02.Mat_1C[2][3] = PartsPtr[0xE] + dst.z;
          if ( (Flg & 2) == 0 )
            pEspgen->Free_18.e02.Flg_19 = Flg | 1;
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
// call: float __usercall Calc_D256_0@<st0>(float progress, uint8_t in@<al>)
//======================================================================
float Calc_D256_0(float progress, uint8_t in)
{
  float v4;
  float v6;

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
// call: void __usercall espgen02_Update(cEspgen *pEspgen@<esi>)
//======================================================================
void espgen02_Update(cEspgen *pEspgen)
{
  cModel *pMod;
  int v2;
  int Life_max;
  double Time_cnt;
  double Life_max2;
  uint8_t D_size;
  uint8_t D_speed;
  uint8_t D_alpha;
  int8_t D_inter;
  uint8_t Next_cnt;
  int R_inter;
  int v12;
  uint8_t Next_cnt2;
  char v14;
  int v15;
  uint32_t ActiveEspNum;
  int v17;
  double v18;
  PATH_HEADER *PathAddr;
  PATH_HEADER *pathHeader;
  double fRandSeed0Ret;
  int Start_ratio;
  double v23;
  double v24;
  double v25;
  double v26;
  double v27;
  double v28;
  double v29;
  double v30;
  double v31;
  double v32;
  double v33;
  double v34;
  cModel *pMod2;
  BOOL PosEm;
  float v37;
  double v38;
  uint8_t PathFlg;
  cModel *pMod3;
  cEspSeqTbl *espSeqTbl;
  cModel *pMod4;
  Vec *p_Offset;
  bool flag;
  BOOL espSeqSetRet;
  int v46;
  uint16_t Life_max3;
  float v48;
  int v49;
  float calcD256Ret;
  float calcD256Ret2;
  int v52;
  int v53;
  float scale;
  float ang;
  cEspSeqTbl *pSeq;
  cEsp *ppEsp;
  float Length;
  int v59;
  int Rnd_ratio;
  Vec vec2;
  Vec vec3;
  Vec vec4;
  Vec vec5;
  Vec axb;
  Vec vec6;
  Vec b;
  Vec a;
  Vec src;
  Vec pPos;
  float pMat[3][4];
  float m[3][4];
  float a1[3][4];
  float v74[4];
  float x;
  float y;
  float z;
  float v78;
  float v79;
  float v80;
  float v81;
  float v82;
  float dst[3][4];

  pMod = pEspgen->Free_18.e02.pMod_4;
  calcD256Ret = 0.0;
  scale = 0.0;
  calcD256Ret2 = 0.0;
  v2 = 0;
  v49 = 0;
  v52 = 0;
  v53 = 0;
  if ( pMod && ((pMod->be_flag_4 & 0x201) != 1 || pMod->guid_F8 != pEspgen->Free_18.e02.Guid_pMod_8) )
    goto LABEL_86;
  espgen02_UpdateMatrix(pEspgen);
  Life_max = pEspgen->Free_18.e02.Life_max_E;
  if ( (uint16_t)Life_max )
  {
    Time_cnt = (double)pEspgen->Free_18.e02.Time_cnt_C;
    v59 = pEspgen->Free_18.e02.Life_max_E;
    Life_max2 = (double)Life_max;
    D_size = pEspgen->Free_18.e02.D_size_64;
    *(float *)&Rnd_ratio = Time_cnt / Life_max2;
    if ( D_size )
    {
      v49 = 1;
      calcD256Ret = Calc_D256_0(*(float *)&Rnd_ratio, D_size);
    }
    D_speed = pEspgen->Free_18.e02.D_speed_65;
    if ( D_speed )
    {
      v52 = 1;
      scale = Calc_D256_0(*(float *)&Rnd_ratio, D_speed);
    }
    D_alpha = pEspgen->Free_18.e02.D_alpha_66;
    if ( D_alpha )
    {
      v53 = 1;
      calcD256Ret2 = Calc_D256_0(*(float *)&Rnd_ratio, D_alpha);
    }
    D_inter = pEspgen->Free_18.e02.D_inter_67;
    if ( D_inter )
    {
      v59 = HIWORD(Rnd_ratio) | 0xC00;
      v2 = (int64_t)((double)D_inter * *(float *)&Rnd_ratio);
    }
  }
  Next_cnt = pEspgen->Free_18.e02.Next_cnt_12;
  if ( Next_cnt )
  {
    pEspgen->Free_18.e02.Next_cnt_12 = Next_cnt - 1;
LABEL_84:
    Life_max3 = pEspgen->Free_18.e02.Life_max_E;
    ++pEspgen->Free_18.e02.Time_cnt_C;
    if ( !Life_max3 || Life_max3 > pEspgen->Free_18.e02.Time_cnt_C )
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
    R_inter = pEspgen->Free_18.e02.R_inter_1B;
    v12 = Rnd() % (2 * R_inter);
    Next_cnt2 = pEspgen->Free_18.e02.Next_cnt_12;
    v14 = v12 - R_inter;
    v15 = v12 - R_inter + Next_cnt2;
    if ( v15 >= 0 )
    {
      if ( v15 <= 0xFF )
        pEspgen->Free_18.e02.Next_cnt_12 = Next_cnt2 + v14;
      else
        pEspgen->Free_18.e02.Next_cnt_12 = 0xFF;
    }
    else
    {
      pEspgen->Free_18.e02.Next_cnt_12 = 0;
    }
  }
  ActiveEspNum = g_pEspSys->nEsp_C5E8 - g_pEspSys->ActiveEspNum_C5DC;
  v17 = pEspgen->Free_18.e02.Set_num_13 + 1;
  v59 = v17;
  if ( ActiveEspNum < v17 )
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
    pathHeader = PathAddr;
    if ( !PathAddr )
      break;
    Length = PathGetLength(PathAddr);
    fRandSeed0Ret = fRandSeed0_1(&pEspgen->Free_18.e00.Rand_seed_14);
    Start_ratio = pEspgen->Free_18.e02.Start_ratio_8A;
    Rnd_ratio = pEspgen->Free_18.e02.Rnd_ratio_8B;
    *(float *)&Rnd_ratio = (fRandSeed0Ret * (double)Rnd_ratio + (double)Start_ratio) * 0.009999999776482582;
    v23 = *(float *)&Rnd_ratio;
    if ( *(float *)&Rnd_ratio <= 1.0 )
    {
      v28 = *(float *)&Rnd_ratio;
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
        *(float *)&Rnd_ratio = v26;
        if ( *(float *)&Rnd_ratio <= 1.0 )
          break;
        v24 = v27;
        v23 = *(float *)&Rnd_ratio;
      }
      v28 = *(float *)&Rnd_ratio;
    }
    v29 = 0.0;
    if ( v28 < 0.0 )
    {
      while ( 1 )
      {
        v31 = v29;
        v32 = v28;
        v33 = v31;
        *(float *)&Rnd_ratio = v32 + v27;
        if ( *(float *)&Rnd_ratio >= v31 )
          break;
        v29 = v33;
        v28 = *(float *)&Rnd_ratio;
      }
      v30 = v33;
      v28 = *(float *)&Rnd_ratio;
    }
    else
    {
      v30 = 0.0;
    }
    *(float *)&Rnd_ratio = v28 * Length;
    if ( v30 > *(float *)&Rnd_ratio )
      *(float *)&Rnd_ratio = v30;
    v34 = Length - 1.009999990463257;
    if ( *(float *)&Rnd_ratio > v34 )
      *(float *)&Rnd_ratio = v34;
    if ( PathHasWeight(pathHeader) && (pMod2 = pEspgen->Free_18.e02.pMod_4) != 0 )
      PosEm = PathGetPosEm(pathHeader, pMod2, *(float *)&Rnd_ratio, &pEspgen->Free_18.e02.PntNo_8C, &pPos);
    else
      PosEm = PathGetPos(pathHeader, *(float *)&Rnd_ratio, &pEspgen->Free_18.e02.PntNo_8C, &pPos);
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
    vec3.x = v38 * 3.141592741012573 * 2.0 * 0.00390625;
    vec3.y = 0.00390625 * (3.141592741012573 * (double)SLODWORD(v37) * 2.0);
    vec3.z = 0.0;
    RotMatrix(a1, &vec3);
    PathFlg = pEspgen->Free_18.e02.PathFlg_9C;
    if ( (PathFlg & 1) != 0 )
    {
      *(float *)&Rnd_ratio = *(float *)&Rnd_ratio + 1.0;
      if ( PathHasWeight(pathHeader) && (pMod3 = pEspgen->Free_18.e02.pMod_4) != 0 )
        PathGetPosEm(pathHeader, pMod3, *(float *)&Rnd_ratio, &pEspgen->Free_18.e02.PntNo_8C, &vec4);
      else
        PathGetPos(pathHeader, *(float *)&Rnd_ratio, &pEspgen->Free_18.e02.PntNo_8C, &vec4);
      PSVECSubtract(&vec4, &pPos, &a);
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
      espSeqTbl = pSeq;
      dst[0][3] = dst[0][3] - (pSeq->Pos_C.x + pEspgen->Free_18.e02.Mat_1C[0][3]);
      dst[1][3] = dst[1][3] - (pSeq->Pos_C.y + pEspgen->Free_18.e02.Mat_1C[1][3]);
      dst[2][3] = dst[2][3] - (pSeq->Pos_C.z + pEspgen->Free_18.e02.Mat_1C[2][3]);
      PSMTXConcat((const float (*)[4])v74, dst, dst);
      PSMTXConcat(a1, dst, dst);
      dst[0][3] = pSeq->Pos_C.x + pEspgen->Free_18.e02.Mat_1C[0][3] + dst[0][3];
      dst[1][3] = pSeq->Pos_C.y + pEspgen->Free_18.e02.Mat_1C[1][3] + dst[1][3];
      dst[2][3] = pSeq->Pos_C.z + pEspgen->Free_18.e02.Mat_1C[2][3] + dst[2][3];
    }
    else if ( (PathFlg & 2) != 0 )
    {
      *(float *)&Rnd_ratio = *(float *)&Rnd_ratio + 1.0;
      if ( PathHasWeight(pathHeader) && (pMod4 = pEspgen->Free_18.e02.pMod_4) != 0 )
        PathGetPosEm(pathHeader, pMod4, *(float *)&Rnd_ratio, &pEspgen->Free_18.e02.PntNo_8C, &vec2);
      else
        PathGetPos(pathHeader, *(float *)&Rnd_ratio, &pEspgen->Free_18.e02.PntNo_8C, &vec2);
      PSVECSubtract(&vec2, &pPos, &src);
      vec6.x = 0.0;
      vec6.y = -1.0;
      vec6.z = 0.0;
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
      PSVECCrossProduct(&vec6, &src, &vec5);
      PSVECCrossProduct(&src, &vec5, &vec6);
      v74[0] = vec5.x;
      v74[1] = vec5.y;
      v74[2] = vec5.z;
      v74[3] = 0.0;
      x = vec6.x;
      y = vec6.y;
      z = vec6.z;
      v78 = 0.0;
      v79 = src.x;
      v80 = src.y;
      v81 = src.z;
      v82 = 0.0;
      PSMTXMultVec(m, &pPos, &pPos);
      PSMTXMultVec(a1, &pPos, &pPos);
      PSMTXCopy(pEspgen->Free_18.e00.Mat_1C, dst);
      espSeqTbl = pSeq;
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
      espSeqTbl = pSeq;
    }
    p_Offset = 0;
    flag = (pEspgen->Free_18.e02.Flg_19 & 8) == 0;
    dst[0][3] = pPos.x + dst[0][3];
    dst[1][3] = pPos.y + dst[1][3];
    dst[2][3] = pPos.z + dst[2][3];
    if ( !flag )
      p_Offset = &pEspgen->Free_18.e02.Offset_4C;
    if ( (pEspgen->Free_18.e02.Espgen_flg_18 & 1) != 0 )
    {
      espSeqSetRet = EspSeqSet(
              espSeqTbl,
              &pEspgen->Eff_core_0,
              &pEspgen->Free_18.e00.Rand_seed_14,
              pEspgen->Free_18.e02.pMod_4,
              pMat,
              1u,
              ang,
              &ppEsp,
              pEspgen->Free_18.e02.pSct_84,
              p_Offset);
      ang = v48 + ang;
    }
    else
    {
      espSeqSetRet = EspSeqSet(
              espSeqTbl,
              &pEspgen->Eff_core_0,
              &pEspgen->Free_18.e00.Rand_seed_14,
              pEspgen->Free_18.e02.pMod_4,
              pMat,
              0,
              0.0,
              &ppEsp,
              pEspgen->Free_18.e02.pSct_84,
              p_Offset);
    }
    if ( espSeqSetRet )
    {
      cEsp::ApplyMatrix(ppEsp, dst);
      if ( v49 )
      {
        ppEsp->m_Size_base_x_74 = ppEsp->m_Size_base_x_74 * calcD256Ret;
        ppEsp->m_Size_base_y_78 = calcD256Ret * ppEsp->m_Size_base_y_78;
      }
      if ( v52 )
        PSVECScale(&ppEsp->m_Speed_40, &ppEsp->m_Speed_40, scale);
      if ( v53 )
      {
        LODWORD(Length) = ppEsp->m_Col_start_a_8B;
        LODWORD(Length) = (int)((double)SLODWORD(Length) * calcD256Ret2);
        ppEsp->m_Col_start_a_8B = LOBYTE(Length);
        ppEsp->m_Col_a_98 = calcD256Ret2 * ppEsp->m_Col_a_98;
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
void espgen02_Move00(cEspgen *pEspgen)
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
void espgen02_Move01(cEspgen *pEspgen)
{
  espgen02_Update(pEspgen);
}

//======================================================================
// Espgen02_Move
// FO: 0x0020A240 | RVA: 0x0020AE40 | VA: 0x0060AE40 | address: VERIFIED
// 1.1.0 FO: 0x0020A370 | RVA: 0x0020AF70 | VA: 0x0060AF70 | code: same
// called by: nobody found
//======================================================================
void Espgen02_Move(cEspgen *pEspgen)
{
  Espgen02MoveTbl_702[pEspgen->Rno0_14](pEspgen);
}

//======================================================================
// Espgen02_SetFreeWork
// FO: 0x0020A260 | RVA: 0x0020AE60 | VA: 0x0060AE60 | address: VERIFIED
// 1.1.0 FO: 0x0020A390 | RVA: 0x0020AF90 | VA: 0x0060AF90 | code: same
// called by: nobody found
//======================================================================
BOOL Espgen02_SetFreeWork(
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
  cEspSeqTbl *espSeqTbl;
  uint8_t espgen_R_inter_mb;
  int v13;
  int a1a;

  espSeqTbl = pSeq;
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
  *(uint32_t *)&pEspgen->Free_18.e02.D_size_64 = *(uint32_t *)&pSeq->espgen_D_size_mb_124;
  pEspgen->Free_18.e02.Espgen_flg_18 = pSeq->espgen_Espgen_flg_mb_10B;
  espgen_R_inter_mb = pSeq->espgen_R_inter_mb_128;
  pEspgen->Free_18.e02.R_inter_1B = espgen_R_inter_mb;
  if ( espgen_R_inter_mb )
    pEspgen->Free_18.e02.Next_max_11 += Rnd() % (int16_t)pEspgen->Free_18.e02.R_inter_1B;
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
    espSeqTbl = pSeq;
  }
  else
  {
    pEspgen->Free_18.e02.pSct_84 = 0;
  }
  pEspgen->Free_18.e02.PathOwner_88 = espSeqTbl->field_104;
  pEspgen->Free_18.e02.PathId_89 = espSeqTbl->field_105;
  pEspgen->Free_18.e02.Start_ratio_8A = espSeqTbl->field_106;
  pEspgen->Free_18.e02.Rnd_ratio_8B = espSeqTbl->field_107;
  pEspgen->Free_18.e02.PathRot_x_8E = espSeqTbl->field_129;
  pEspgen->Free_18.e02.PathRot_y_8F = espSeqTbl->field_12A;
  pEspgen->Free_18.e02.PathFlg_9C = espSeqTbl->field_12B;
  if ( 0.0 != espSeqTbl->field_118 || 0.0 != espSeqTbl->field_11C || espSeqTbl->field_120 != 0.0 )
  {
    pEspgen->Free_18.e02.Flg_19 |= 4u;
    pEspgen->Free_18.e02.PathScale_90 = *(Vec *)&espSeqTbl->field_118;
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
// call: __thiscall
//======================================================================
int sub_20B160(uint32_t *this, uint32_t a2)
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

