// game/espgen10.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x0020A580 .. 0x006FC970

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *Espgen10MoveTbl_813[2])(cEspgen *pEspgen) = { &espgen10_Move00, &espgen10_Move01 }; // EXE VA 0x00C02720 (1.1.0: 0x00C03720) LIKELY
float flt_803730 = 1.5707964; // weak | EXE VA 0x00C02730 (1.1.0: 0x00C03730) VERIFIED
float flt_858458; // weak | EXE VA 0x00C54BD8 (1.1.0: 0x00C58458) VERIFIED

//======================================================================
// EspgenDataSet
// FO: 0x0020A580 | RVA: 0x0020B180 | VA: 0x0060B180 | address: VERIFIED
// 1.1.0 FO: 0x0020A6B0 | RVA: 0x0020B2B0 | VA: 0x0060B2B0 | code: same
// called by: espgen10_Update
//======================================================================
BOOL EspgenDataSet(
        cEspSeqHead *pSeqHed,
        uint32_t seq_ptr,
        cEffectCore *pCore,
        uint32_t *pRand_seed,
        cModel *pMod,
        uint32_t Null_Parts_no,
        Mtx pMat,
        Vec *pOffset,
        Vec *pAng,
        const ESPSEQ_CONTROL *pSct,
        BOOL bUseOffset)
{
  cEspSeqTbl *p_SeqTbl;
  uint32_t Parent_no;
  cModel *pMod2;
  BOOL result;
  Vec *vec2;

  p_SeqTbl = &pSeqHed->SeqTbl_30[seq_ptr];
  if ( (pCore->Core_flg_0 & 0x1000) != 0 )
  {
    Parent_no = pSeqHed->SeqTbl_30[seq_ptr].Parent_no_6;
    if ( Parent_no < 0x80 )
      pMod2 = EspEvModList.pModTbl_0[Parent_no];
    else
      pMod2 = 0;
  }
  else
  {
    pMod2 = pMod;
  }
  if ( !pSeqHed->SeqTbl_30[seq_ptr].kind_108 )
  {
    if ( bUseOffset )
      vec2 = pOffset;
    else
      vec2 = 0;
    result = EspSeqSet(
               &pSeqHed->SeqTbl_30[seq_ptr],
               pCore,
               pRand_seed,
               pMod2,
               pMat,
               0,
               0.0,
               (cEsp **)&pSeqHed,
               (ESPSEQ_CONTROL *)pSct,
               vec2);
    if ( !result && p_SeqTbl->Id_1 != 0x44 )
      return result;
    return 1;
  }
  if ( pSeqHed->SeqTbl_30[seq_ptr].kind_108 != 1 )
  {
    cLog::err_nullsubver(0, 0, "ESP_CTRL : KIND[%d] is invalid.", pSeqHed->SeqTbl_30[seq_ptr].kind_108);
    return 0;
  }
  result = EspgenSeqSet(
             pSeqHed,
             seq_ptr,
             pCore,
             pMod2,
             Null_Parts_no,
             pMat,
             pOffset,
             pAng,
             (ESPSEQ_CONTROL *)pSct,
             bUseOffset);
  if ( result )
    return 1;
  return result;
}

//======================================================================
// SetEspCore
// FO: 0x0020A6A0 | RVA: 0x0020B2A0 | VA: 0x0060B2A0 | address: VERIFIED
// 1.1.0 FO: 0x0020A7D0 | RVA: 0x0020B3D0 | VA: 0x0060B3D0 | code: same
// called by: nobody found
//======================================================================
void SetEspCore(
        cEffectCore *pCore,
        ESP_CORE_FLG Core_flg,
        uint32_t Call_no,
        uint8_t Core_kind,
        void *Core_pEm,
        uint8_t owner,
        uint8_t a7)
{
  pCore->Core_flg_0 = Core_flg;
  pCore->Core_kind_2 = Core_kind;
  pCore->Call_no_4 = Call_no;
  pCore->Core_pEm_8 = Core_pEm;
  pCore->owner_3 = owner;
  pCore->cEffectCore_field_C = a7;
}

//======================================================================
// CopyEspCore
// FO: 0x0020A6E0 | RVA: 0x0020B2E0 | VA: 0x0060B2E0 | address: VERIFIED
// 1.1.0 FO: 0x0020A810 | RVA: 0x0020B410 | VA: 0x0060B410 | code: same
// called by: nobody found
//======================================================================
void CopyEspCore(cEffectCore *pCore_dest, cEffectCore *pCore_src)
{
  *pCore_dest = *pCore_src;
}

//======================================================================
// PullEspEspgen
// FO: 0x0020A710 | RVA: 0x0020B310 | VA: 0x0060B310 | address: VERIFIED
// 1.1.0 FO: 0x0020A840 | RVA: 0x0020B440 | VA: 0x0060B440 | code: same
// called by: EspgenSeqSet, EstSet, EventCutEstSet
//======================================================================
BOOL PullEspEspgen(
        cEspgen **ppEspgen,
        ESP_CORE_FLG Core_flg,
        uint8_t Core_kind,
        uint8_t Call_no,
        void *Core_pEm,
        uint8_t owner,
        ESPGEN_PULL_TYPE type,
        uint8_t a8)
{
  BOOL result;
  cEspgen *espgen;

  if ( type == 1 )
    result = PullEspgenFront(ppEspgen);
  else
    result = PullEspgen(ppEspgen);
  if ( result )
  {
    espgen = *ppEspgen;
    espgen->Eff_core_0.Core_flg_0 = Core_flg;
    espgen->Eff_core_0.Core_kind_2 = Core_kind;
    espgen->Eff_core_0.Call_no_4 = Call_no;
    espgen->Eff_core_0.Core_pEm_8 = Core_pEm;
    espgen->Eff_core_0.owner_3 = owner;
    espgen->Eff_core_0.cEffectCore_field_C = a8;
  }
  return result;
}

//======================================================================
// espgen10_Update
// FO: 0x0020A770 | RVA: 0x0020B370 | VA: 0x0060B370 | address: VERIFIED
// 1.1.0 FO: 0x0020A8A0 | RVA: 0x0020B4A0 | VA: 0x0060B4A0 | code: same
// called by: espgen10_Move00, espgen10_Move01
// call: void __usercall espgen10_Update(cEspgen *pEspgen@<esi>)
//======================================================================
void espgen10_Update(cEspgen *pEspgen)
{
  cEspSeqHead *pSeqHed;
  cModel *pMod;
  int Null_parts_no;
  uint8_t nParts;
  uint16_t Set_time;
  uint16_t Time_cnt;
  uint16_t *p_Set_time;
  float *PartsPtr;
  cEspSeqTbl *p_SeqTbl;
  Vec ab;
  Vec dst;

  pSeqHed = pEspgen->Free_18.e10.pSeqHed_0;
  pMod = pEspgen->Free_18.e10.pMod_4;
  p_SeqTbl = &pSeqHed->SeqTbl_30[pEspgen->Free_18.e10.Seq_ptr_E];
  if ( pMod && ((pMod->be_flag_4 & 0x201) != 1 || pMod->guid_F8 != pEspgen->Free_18.e10.Guid_pMod_8) )
  {
LABEL_4:
    PushEspgen(pEspgen);
    return;
  }
  Null_parts_no = pEspgen->Free_18.e10.Null_parts_no_10;
  if ( (uint16_t)Null_parts_no <= 0xFDu && (uint16_t)Null_parts_no >= 0xF8u
    || (uint16_t)Null_parts_no == 0xFF )
  {
    cLog::err_nullsubver(0, 0, "ESP_CTRL10 : PARTS_NO[%x] invalid.", pEspgen->Free_18.e10.Null_parts_no_10);
LABEL_9:
    PushEspgen(pEspgen);
    return;
  }
  if ( (uint16_t)Null_parts_no == 0xFE )
  {
    PSMTXIdentity(pEspgen->Free_18.e10.Mat_18);
    RotMatrix(pEspgen->Free_18.e10.Mat_18, &pEspgen->Free_18.e10.Ang_54);
    pEspgen->Free_18.e10.Mat_18[0][3] = pEspgen->Free_18.e10.Offset_48.x;
    pEspgen->Free_18.e10.Mat_18[1][3] = pEspgen->Free_18.e10.Offset_48.y;
    pEspgen->Free_18.e10.Mat_18[2][3] = pEspgen->Free_18.e10.Offset_48.z;
  }
  else
  {
    if ( !pMod )
    {
      cLog::err_nullsubver(0, 0, "ESP_CTRL10 : PARTS_NO is set but No Parent.");
      PushEspgen(pEspgen);
      return;
    }
    if ( (pEspgen->Free_18.e10.Flg_F & 1) == 0 )
    {
      nParts = pMod->nParts_102;
      if ( (uint16_t)Null_parts_no >= nParts )
      {
        cLog::err_nullsubver(0, 0, "ESP_CTRL10 : PARTS_NO[%d] is invalid(MAX:%d).", Null_parts_no, nParts);
        PushEspgen(pEspgen);
        return;
      }
      PartsPtr = (float *)cModel::getPartsPtr(pMod, pEspgen->Free_18.e10.Null_parts_no_10);
      PSMTXIdentity(pEspgen->Free_18.e10.Mat_18);
      PSVECAdd(&pEspgen->Free_18.e10.Ang_54, &pMod->ang_A0, &ab);
      RotMatrix(pEspgen->Free_18.e10.Mat_18, &ab);
      PSMTXMultVecSR(pEspgen->Free_18.e10.Mat_18, &pEspgen->Free_18.e10.Offset_48, &dst);
      pEspgen->Free_18.e10.Mat_18[0][3] = PartsPtr[6] + dst.x;
      pEspgen->Free_18.e10.Mat_18[1][3] = PartsPtr[0xA] + dst.y;
      pEspgen->Free_18.e10.Mat_18[2][3] = PartsPtr[0xE] + dst.z;
      if ( (pSeqHed->Flg_8 & 1) == 0 )
        pEspgen->Free_18.e10.Flg_F |= 1u;
    }
  }
  Set_time = p_SeqTbl->Set_time_4;
  Time_cnt = pEspgen->Free_18.e10.Time_cnt_C;
  if ( Set_time < Time_cnt )
  {
    cLog::err_nullsubver(0, 0, "ESP_ESTSET : DATA[%d] is no SORT.", pEspgen->Free_18.e10.Seq_ptr_E);
    goto LABEL_9;
  }
  if ( Set_time == Time_cnt )
  {
    p_Set_time = &p_SeqTbl->Set_time_4;
    while ( EspgenDataSet(
              pSeqHed,
              pEspgen->Free_18.e10.Seq_ptr_E,
              &pEspgen->Eff_core_0,
              &pEspgen->Free_18.e00.Rand_seed_14,
              pEspgen->Free_18.e10.pMod_4,
              pEspgen->Free_18.e10.Null_parts_no_10,
              pEspgen->Free_18.e10.Mat_18,
              &pEspgen->Free_18.e10.Offset_48,
              &pEspgen->Free_18.e10.Ang_54,
              pEspgen->Free_18.e10.pSct_7C,
              (pEspgen->Free_18.e10.Flg_F >> 1) & 1) )
    {
      ++pEspgen->Free_18.e10.Seq_ptr_E;
      p_Set_time += 0x96;
      if ( pEspgen->Free_18.e10.Seq_ptr_E >= (uint32_t)pSeqHed->data_num_0[0] )
        goto LABEL_4;
      if ( *p_Set_time != pEspgen->Free_18.e10.Time_cnt_C )
        goto LABEL_26;
    }
  }
  else
  {
LABEL_26:
    ++pEspgen->Free_18.e10.Time_cnt_C;
  }
}

//======================================================================
// espgen10_Move00
// FO: 0x0020AA60 | RVA: 0x0020B660 | VA: 0x0060B660 | address: VERIFIED
// 1.1.0 FO: 0x0020AB90 | RVA: 0x0020B790 | VA: 0x0060B790 | code: same
// called by: nobody found
//======================================================================
void espgen10_Move00(cEspgen *pEspgen)
{
  uint8_t Be_flg;

  espgen10_Update(pEspgen);
  Be_flg = pEspgen->Be_flg_10;
  if ( (Be_flg & 1) != 0 && (Be_flg & 2) == 0 )
    pEspgen->Rno0_14 = 1;
}

//======================================================================
// espgen10_Move01
// FO: 0x0020AA90 | RVA: 0x0020B690 | VA: 0x0060B690 | address: VERIFIED
// 1.1.0 FO: 0x0020ABC0 | RVA: 0x0020B7C0 | VA: 0x0060B7C0 | code: same
// called by: nobody found
//======================================================================
void espgen10_Move01(cEspgen *pEspgen)
{
  espgen10_Update(pEspgen);
}

//======================================================================
// Espgen10_Move
// FO: 0x0020AAB0 | RVA: 0x0020B6B0 | VA: 0x0060B6B0 | address: VERIFIED
// 1.1.0 FO: 0x0020ABE0 | RVA: 0x0020B7E0 | VA: 0x0060B7E0 | code: same
// called by: nobody found
//======================================================================
void Espgen10_Move(cEspgen *pEspgen)
{
  Espgen10MoveTbl_813[pEspgen->Rno0_14](pEspgen);
}

//======================================================================
// identity_20B6F0
// FO: 0x0020AAF0 | RVA: 0x0020B6F0 | VA: 0x0060B6F0 | address: VERIFIED
// 1.1.0 FO: 0x0020AC20 | RVA: 0x0020B820 | VA: 0x0060B820 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int16_t identity_20B6F0(int16_t a1)
{
  return a1;
}

//======================================================================
// dynInit_flt_858458_plusPi_6FD570
// FO: 0x006FC970 | RVA: 0x006FD570 | VA: 0x00AFD570 | address: VERIFIED
// 1.1.0 FO: 0x006FDCC0 | RVA: 0x006FE8C0 | VA: 0x00AFE8C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858458_plusPi_6FD570()
{
  flt_858458 = flt_803730 + 3.141592741012573;
}

