// game/espgen00.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x00207AE0 .. 0x006FC910

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *Espgen00MoveTbl_783[2])(cEspgen *pEspgen) = { &espgen00_Move00, &espgen00_Move01 }; // EXE VA 0x00C0260C (1.1.0: 0x00C0360C) LIKELY
float flt_80361C = 1.5707964; // weak | EXE VA 0x00C0261C (1.1.0: 0x00C0361C) VERIFIED
float flt_85844C; // weak | EXE VA 0x00C54BCC (1.1.0: 0x00C5844C) VERIFIED

//======================================================================
// espgen00_UpdateMatrix
// FO: 0x00207AE0 | RVA: 0x002086E0 | VA: 0x006086E0 | address: VERIFIED
// 1.1.0 FO: 0x00207C10 | RVA: 0x00208810 | VA: 0x00608810 | code: same
// called by: espgen00_Update
//======================================================================
void callcnv_33 espgen00_UpdateMatrix(cEspgen *pEspgen)
{
  uint8_t Null_parts_no;
  cModel *pMod;
  uint8_t nParts;
  float *PartsPtr;
  uint8_t Flg;
  cModel *model;
  Vec ab;
  Vec dst;

  Null_parts_no = pEspgen->Free_18.e00.Null_parts_no_1A;
  pMod = pEspgen->Free_18.e00.pMod_4;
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
      if ( (pEspgen->Free_18.e00.Flg_19 & 1) == 0 )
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
          Flg = pEspgen->Free_18.e00.Flg_19;
          pEspgen->Free_18.e00.Mat_1C[0][3] = PartsPtr[6] + dst.x;
          pEspgen->Free_18.e00.Mat_1C[1][3] = PartsPtr[0xA] + dst.y;
          pEspgen->Free_18.e00.Mat_1C[2][3] = PartsPtr[0xE] + dst.z;
          if ( (Flg & 2) == 0 )
            pEspgen->Free_18.e00.Flg_19 = Flg | 1;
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
// Calc_D256
// FO: 0x00207C80 | RVA: 0x00208880 | VA: 0x00608880 | address: VERIFIED
// 1.1.0 FO: 0x00207DB0 | RVA: 0x002089B0 | VA: 0x006089B0 | code: same
// called by: espgen00_Update
// call: float __usercall Calc_D256@<st0>(float progress, uint8_t in@<al>)
//======================================================================
float Calc_D256(float progress, uint8_t in)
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
// espgen00_Update
// FO: 0x00207D00 | RVA: 0x00208900 | VA: 0x00608900 | address: VERIFIED
// 1.1.0 FO: 0x00207E30 | RVA: 0x00208A30 | VA: 0x00608A30 | code: same
// called by: espgen00_Move00, espgen00_Move01
// call: void __usercall espgen00_Update(cEspgen *pEspgen@<esi>)
//======================================================================
void espgen00_Update(cEspgen *pEspgen)
{
  cModel *pMod;
  int v2;
  int Life_max;
  double Life_max2;
  uint8_t D_size;
  uint8_t D_speed;
  uint8_t D_alpha;
  int8_t D_inter;
  uint8_t Next_cnt;
  int R_inter;
  int v11;
  uint8_t Next_cnt2;
  char v13;
  int v14;
  int v15;
  Vec *p_Offset;
  BOOL espSeqSetRet;
  uint16_t Life_max3;
  float v19;
  int v20;
  float calcRet;
  int v22;
  float scale;
  int v24;
  float calcRet2;
  int v26;
  cEspSeqTbl *pSeq;
  float ang;
  cEsp *ppEsp;
  float progress;

  pMod = pEspgen->Free_18.e00.pMod_4;
  calcRet2 = 0.0;
  scale = 0.0;
  calcRet = 0.0;
  v2 = 0;
  v26 = 0;
  v24 = 0;
  v22 = 0;
  if ( pMod && ((pMod->be_flag_4 & 0x201) != 1 || pMod->guid_F8 != pEspgen->Free_18.e00.Guid_pMod_8) )
    goto LABEL_41;
  espgen00_UpdateMatrix(pEspgen);
  Life_max = pEspgen->Free_18.e00.Life_max_E;
  if ( (uint16_t)Life_max )
  {
    Life_max2 = (double)Life_max;
    D_size = pEspgen->Free_18.e00.D_size_64;
    progress = (double)pEspgen->Free_18.e00.Time_cnt_C / Life_max2;
    if ( D_size )
    {
      v26 = 1;
      calcRet2 = Calc_D256(progress, D_size);
    }
    D_speed = pEspgen->Free_18.e00.D_speed_65;
    if ( D_speed )
    {
      v24 = 1;
      scale = Calc_D256(progress, D_speed);
    }
    D_alpha = pEspgen->Free_18.e00.D_alpha_66;
    if ( D_alpha )
    {
      v22 = 1;
      calcRet = Calc_D256(progress, D_alpha);
    }
    D_inter = pEspgen->Free_18.e00.D_inter_67;
    if ( D_inter )
      v2 = (int)((double)D_inter * progress);
  }
  Next_cnt = pEspgen->Free_18.e00.Next_cnt_12;
  if ( Next_cnt )
  {
    pEspgen->Free_18.e00.Next_cnt_12 = Next_cnt - 1;
  }
  else
  {
    pSeq = pEspgen->Free_18.e00.pSeq_0;
    pEspgen->Free_18.e00.Next_cnt_12 = v2 + pEspgen->Free_18.e00.Next_max_11 < 0
                                     ? 0
                                     : v2 + pEspgen->Free_18.e00.Next_max_11;
    if ( pEspgen->Free_18.e00.R_inter_1B )
    {
      R_inter = pEspgen->Free_18.e00.R_inter_1B;
      v11 = Rnd() % (2 * R_inter);
      Next_cnt2 = pEspgen->Free_18.e00.Next_cnt_12;
      v13 = v11 - R_inter;
      v14 = v11 - R_inter + Next_cnt2;
      if ( v14 >= 0 )
      {
        if ( v14 <= 0xFF )
          pEspgen->Free_18.e00.Next_cnt_12 = v13 + Next_cnt2;
        else
          pEspgen->Free_18.e00.Next_cnt_12 = 0xFF;
      }
      else
      {
        pEspgen->Free_18.e00.Next_cnt_12 = 0;
      }
    }
    v15 = pEspgen->Free_18.e00.Set_num_13 + 1;
    if ( g_pEspSys->nEsp_C5E8 - g_pEspSys->ActiveEspNum_C5DC < v15 )
      return;
    ang = 0.0;
    v20 = 0;
    v19 = 6.28000020980835 / (double)v15;
    if ( v15 > 0 )
    {
      do
      {
        p_Offset = 0;
        if ( (pEspgen->Free_18.e00.Flg_19 & 4) != 0 )
          p_Offset = &pEspgen->Free_18.e00.Offset_4C;
        if ( (pEspgen->Free_18.e00.Espgen_flg_18 & 1) != 0 )
        {
          espSeqSetRet = EspSeqSet(
                  pSeq,
                  &pEspgen->Eff_core_0,
                  &pEspgen->Free_18.e00.Rand_seed_14,
                  pEspgen->Free_18.e00.pMod_4,
                  pEspgen->Free_18.e00.Mat_1C,
                  1u,
                  ang,
                  &ppEsp,
                  pEspgen->Free_18.e00.pSct_84,
                  p_Offset);
          ang = v19 + ang;
        }
        else
        {
          espSeqSetRet = EspSeqSet(
                  pSeq,
                  &pEspgen->Eff_core_0,
                  &pEspgen->Free_18.e00.Rand_seed_14,
                  pEspgen->Free_18.e00.pMod_4,
                  pEspgen->Free_18.e00.Mat_1C,
                  0,
                  0.0,
                  &ppEsp,
                  pEspgen->Free_18.e00.pSct_84,
                  p_Offset);
        }
        if ( espSeqSetRet )
        {
          if ( v26 )
          {
            ppEsp->m_Size_base_x_74 = calcRet2 * ppEsp->m_Size_base_x_74;
            ppEsp->m_Size_base_y_78 = calcRet2 * ppEsp->m_Size_base_y_78;
          }
          if ( v24 )
            PSVECScale(&ppEsp->m_Speed_40, &ppEsp->m_Speed_40, scale);
          if ( v22 )
          {
            LODWORD(progress) = ppEsp->m_Col_start_a_8B;
            progress = calcRet * (double)SLODWORD(progress);
            if ( progress > 255.0 )
              progress = 255.0;
            ppEsp->m_Col_start_a_8B = (int)progress;
            ppEsp->m_Col_a_98 = calcRet * ppEsp->m_Col_a_98;
          }
        }
        ++v20;
      }
      while ( v20 < pEspgen->Free_18.e00.Set_num_13 + 1 );
    }
  }
  Life_max3 = pEspgen->Free_18.e00.Life_max_E;
  ++pEspgen->Free_18.e00.Time_cnt_C;
  if ( Life_max3 && Life_max3 <= pEspgen->Free_18.e00.Time_cnt_C )
LABEL_41:
    PushEspgen(pEspgen);
}

//======================================================================
// espgen00_Move00
// FO: 0x002080A0 | RVA: 0x00208CA0 | VA: 0x00608CA0 | address: VERIFIED
// 1.1.0 FO: 0x002081D0 | RVA: 0x00208DD0 | VA: 0x00608DD0 | code: same
// called by: nobody found
//======================================================================
void espgen00_Move00(cEspgen *pEspgen)
{
  espgen00_Update(pEspgen);
  pEspgen->Rno0_14 = 1;
}

//======================================================================
// espgen00_Move01
// FO: 0x002080C0 | RVA: 0x00208CC0 | VA: 0x00608CC0 | address: VERIFIED
// 1.1.0 FO: 0x002081F0 | RVA: 0x00208DF0 | VA: 0x00608DF0 | code: same
// called by: nobody found
//======================================================================
void espgen00_Move01(cEspgen *pEspgen)
{
  espgen00_Update(pEspgen);
}

//======================================================================
// Espgen00_Move
// FO: 0x002080E0 | RVA: 0x00208CE0 | VA: 0x00608CE0 | address: VERIFIED
// 1.1.0 FO: 0x00208210 | RVA: 0x00208E10 | VA: 0x00608E10 | code: same
// called by: nobody found
//======================================================================
void Espgen00_Move(cEspgen *pEspgen)
{
  cModel *pMod;

  pMod = pEspgen->Free_18.e00.pMod_4;
  if ( !pMod || (pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (pMod->be_flag_4 & 0x800) != 0 )
    Espgen00MoveTbl_783[pEspgen->Rno0_14](pEspgen);
}

//======================================================================
// Espgen00_SetFreeWork
// FO: 0x00208130 | RVA: 0x00208D30 | VA: 0x00608D30 | address: VERIFIED
// 1.1.0 FO: 0x00208260 | RVA: 0x00208E60 | VA: 0x00608E60 | code: same
// called by: nobody found
//======================================================================
BOOL Espgen00_SetFreeWork(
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
  uint8_t espgen_R_inter_mb;
  int v11;
  int v12;

  pEspgen->Free_18.e00.pSeq_0 = pSeq;
  pEspgen->Free_18.e00.pMod_4 = pMod;
  if ( pMod )
    pEspgen->Free_18.e00.Guid_pMod_8 = pMod->guid_F8;
  else
    pEspgen->Free_18.e00.Guid_pMod_8 = 0;
  pEspgen->Free_18.e00.Time_cnt_C = 0;
  pEspgen->Free_18.e00.Next_cnt_12 = 0;
  pEspgen->Free_18.e00.Life_max_E = pSeq->nLoop_110;
  pEspgen->Free_18.e00.Next_max_11 = pSeq->espgen_Next_max_mb_10C;
  pEspgen->Free_18.e00.Set_num_13 = pSeq->espgen_Set_num_mb_10D;
  *(uint32_t *)&pEspgen->Free_18.e00.D_size_64 = *(uint32_t *)&pSeq->espgen_D_size_mb_124;
  pEspgen->Free_18.e00.Espgen_flg_18 = pSeq->espgen_Espgen_flg_mb_10B;
  espgen_R_inter_mb = pSeq->espgen_R_inter_mb_128;
  pEspgen->Free_18.e00.R_inter_1B = espgen_R_inter_mb;
  if ( espgen_R_inter_mb )
    pEspgen->Free_18.e00.Next_max_11 += Rnd() % (int16_t)pEspgen->Free_18.e00.R_inter_1B;
  if ( (pSeqHed->Flg_8 & 1) != 0 )
    pEspgen->Free_18.e00.Flg_19 |= 2u;
  if ( bUseOffset )
    pEspgen->Free_18.e00.Flg_19 |= 4u;
  pEspgen->Free_18.e00.Null_parts_no_1A = Null_parts_no;
  pEspgen->Free_18.e00.Offset_4C = *pOffset;
  pEspgen->Free_18.e00.Ang_58 = *pAng;
  if ( (pEspgen->Free_18.e00.Espgen_flg_18 & 2) != 0 )
  {
    pEspgen->Free_18.e00.Rand_seed_14 = pSeq->espgen_Rand_seed_mb_10E + 0x12345678;
  }
  else
  {
    v11 = Rnd() << 8;
    v12 = (v11 | Rnd()) << 8;
    pEspgen->Free_18.e00.Rand_seed_14 = v12 | Rnd();
  }
  PSMTXCopy(pMat, pEspgen->Free_18.e00.Mat_1C);
  if ( pSct )
  {
    pEspgen->Free_18.e00.pSct_84 = &pEspgen->Free_18.e00.Sct_68;
    qmemcpy(&pEspgen->Free_18.e00.Sct_68, pSct, sizeof(pEspgen->Free_18.e00.Sct_68));
  }
  else
  {
    pEspgen->Free_18.e00.pSct_84 = 0;
  }
  return 1;
}

//======================================================================
// GetEstTblnum
// FO: 0x00208300 | RVA: 0x00208F00 | VA: 0x00608F00 | address: VERIFIED
// 1.1.0 FO: 0x00208430 | RVA: 0x00209030 | VA: 0x00609030 | code: same
// name: LIKELY (was noxref_209030; GameCube game/espgen01.cpp)
// called by: nobody found
// call: int __usercall GetEstTblnum@<eax>(uint16_t *a1@<eax>)
//======================================================================
int GetEstTblnum(uint16_t *a1)
{
  return *a1;
}

//======================================================================
// dynInit_flt_85844C_plusPi_6FD510
// FO: 0x006FC910 | RVA: 0x006FD510 | VA: 0x00AFD510 | address: VERIFIED
// 1.1.0 FO: 0x006FDC60 | RVA: 0x006FE860 | VA: 0x00AFE860 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_85844C_plusPi_6FD510()
{
  flt_85844C = flt_80361C + 3.141592741012573;
}

