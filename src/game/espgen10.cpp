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
BOOL __cdecl EspgenDataSet(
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
  cEspSeqTbl *v11; // esi
  unsigned int Parent_no_6; // eax
  cModel *v13; // edx
  BOOL result; // eax
  Vec *v15; // eax

  v11 = &pSeqHed->SeqTbl_30[seq_ptr];
  if ( (pCore->Core_flg_0 & 0x1000) != 0 )
  {
    Parent_no_6 = pSeqHed->SeqTbl_30[seq_ptr].Parent_no_6;
    if ( Parent_no_6 < 0x80 )
      v13 = EspEvModList.pModTbl_0[Parent_no_6];
    else
      v13 = 0;
  }
  else
  {
    v13 = pMod;
  }
  if ( !pSeqHed->SeqTbl_30[seq_ptr].kind_108 )
  {
    if ( bUseOffset )
      v15 = pOffset;
    else
      v15 = 0;
    result = EspSeqSet(
               &pSeqHed->SeqTbl_30[seq_ptr],
               pCore,
               pRand_seed,
               v13,
               pMat,
               0,
               0.0,
               (cEsp **)&pSeqHed,
               (ESPSEQ_CONTROL *)pSct,
               v15);
    if ( !result && v11->Id_1 != 0x44 )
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
             v13,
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
void __cdecl SetEspCore(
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
void __cdecl CopyEspCore(cEffectCore *pCore_dest, cEffectCore *pCore_src)
{
  *pCore_dest = *pCore_src;
}

//======================================================================
// PullEspEspgen
// FO: 0x0020A710 | RVA: 0x0020B310 | VA: 0x0060B310 | address: VERIFIED
// 1.1.0 FO: 0x0020A840 | RVA: 0x0020B440 | VA: 0x0060B440 | code: same
// called by: EspgenSeqSet, EstSet, EventCutEstSet
//======================================================================
BOOL __cdecl PullEspEspgen(
        cEspgen **ppEspgen,
        ESP_CORE_FLG Core_flg,
        uint8_t Core_kind,
        unsigned __int8 Call_no,
        void *Core_pEm,
        uint8_t owner,
        ESPGEN_PULL_TYPE type,
        uint8_t a8)
{
  BOOL result; // eax
  cEspgen *v9; // ecx

  if ( type == 1 )
    result = PullEspgenFront(ppEspgen);
  else
    result = PullEspgen(ppEspgen);
  if ( result )
  {
    v9 = *ppEspgen;
    v9->Eff_core_0.Core_flg_0 = Core_flg;
    v9->Eff_core_0.Core_kind_2 = Core_kind;
    v9->Eff_core_0.Call_no_4 = Call_no;
    v9->Eff_core_0.Core_pEm_8 = Core_pEm;
    v9->Eff_core_0.owner_3 = owner;
    v9->Eff_core_0.cEffectCore_field_C = a8;
  }
  return result;
}

//======================================================================
// espgen10_Update
// FO: 0x0020A770 | RVA: 0x0020B370 | VA: 0x0060B370 | address: VERIFIED
// 1.1.0 FO: 0x0020A8A0 | RVA: 0x0020B4A0 | VA: 0x0060B4A0 | code: same
// called by: espgen10_Move00, espgen10_Move01
//======================================================================
void __usercall espgen10_Update(cEspgen *pEspgen@<esi>)
{
  cEspSeqHead *pSeqHed_0; // ebx
  cModel *pMod_4; // edi
  int Null_parts_no_10; // eax
  uint8_t nParts_102; // cl
  uint16_t Set_time_4; // cx
  uint16_t Time_cnt_C; // dx
  uint16_t *p_Set_time_4; // edi
  float *PartsPtr; // [esp+8h] [ebp-24h]
  cEspSeqTbl *v9; // [esp+Ch] [ebp-20h]
  Vec ab; // [esp+10h] [ebp-1Ch] BYREF
  Vec dst; // [esp+1Ch] [ebp-10h] BYREF

  pSeqHed_0 = pEspgen->Free_18.e10.pSeqHed_0;
  pMod_4 = pEspgen->Free_18.e10.pMod_4;
  v9 = &pSeqHed_0->SeqTbl_30[pEspgen->Free_18.e10.Seq_ptr_E];
  if ( pMod_4 && ((pMod_4->be_flag_4 & 0x201) != 1 || pMod_4->guid_F8 != pEspgen->Free_18.e10.Guid_pMod_8) )
  {
LABEL_4:
    PushEspgen(pEspgen);
    return;
  }
  Null_parts_no_10 = pEspgen->Free_18.e10.Null_parts_no_10;
  if ( (unsigned __int16)Null_parts_no_10 <= 0xFDu && (unsigned __int16)Null_parts_no_10 >= 0xF8u
    || (_WORD)Null_parts_no_10 == 0xFF )
  {
    cLog::err_nullsubver(0, 0, "ESP_CTRL10 : PARTS_NO[%x] invalid.", pEspgen->Free_18.e10.Null_parts_no_10);
LABEL_9:
    PushEspgen(pEspgen);
    return;
  }
  if ( (_WORD)Null_parts_no_10 == 0xFE )
  {
    PSMTXIdentity(pEspgen->Free_18.e10.Mat_18);
    RotMatrix(pEspgen->Free_18.e10.Mat_18, &pEspgen->Free_18.e10.Ang_54);
    pEspgen->Free_18.e10.Mat_18[0][3] = pEspgen->Free_18.e10.Offset_48.x;
    pEspgen->Free_18.e10.Mat_18[1][3] = pEspgen->Free_18.e10.Offset_48.y;
    pEspgen->Free_18.e10.Mat_18[2][3] = pEspgen->Free_18.e10.Offset_48.z;
  }
  else
  {
    if ( !pMod_4 )
    {
      cLog::err_nullsubver(0, 0, "ESP_CTRL10 : PARTS_NO is set but No Parent.");
      PushEspgen(pEspgen);
      return;
    }
    if ( (pEspgen->Free_18.e10.Flg_F & 1) == 0 )
    {
      nParts_102 = pMod_4->nParts_102;
      if ( (unsigned __int16)Null_parts_no_10 >= nParts_102 )
      {
        cLog::err_nullsubver(0, 0, "ESP_CTRL10 : PARTS_NO[%d] is invalid(MAX:%d).", Null_parts_no_10, nParts_102);
        PushEspgen(pEspgen);
        return;
      }
      PartsPtr = (float *)cModel::getPartsPtr(pMod_4, pEspgen->Free_18.e10.Null_parts_no_10);
      PSMTXIdentity(pEspgen->Free_18.e10.Mat_18);
      PSVECAdd(&pEspgen->Free_18.e10.Ang_54, &pMod_4->ang_A0, &ab);
      RotMatrix(pEspgen->Free_18.e10.Mat_18, &ab);
      PSMTXMultVecSR(pEspgen->Free_18.e10.Mat_18, &pEspgen->Free_18.e10.Offset_48, &dst);
      pEspgen->Free_18.e10.Mat_18[0][3] = PartsPtr[6] + dst.x;
      pEspgen->Free_18.e10.Mat_18[1][3] = PartsPtr[0xA] + dst.y;
      pEspgen->Free_18.e10.Mat_18[2][3] = PartsPtr[0xE] + dst.z;
      if ( (pSeqHed_0->Flg_8 & 1) == 0 )
        pEspgen->Free_18.e10.Flg_F |= 1u;
    }
  }
  Set_time_4 = v9->Set_time_4;
  Time_cnt_C = pEspgen->Free_18.e10.Time_cnt_C;
  if ( Set_time_4 < Time_cnt_C )
  {
    cLog::err_nullsubver(0, 0, "ESP_ESTSET : DATA[%d] is no SORT.", pEspgen->Free_18.e10.Seq_ptr_E);
    goto LABEL_9;
  }
  if ( Set_time_4 == Time_cnt_C )
  {
    p_Set_time_4 = &v9->Set_time_4;
    while ( EspgenDataSet(
              pSeqHed_0,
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
      p_Set_time_4 += 0x96;
      if ( pEspgen->Free_18.e10.Seq_ptr_E >= (unsigned int)pSeqHed_0->data_num_0[0] )
        goto LABEL_4;
      if ( *p_Set_time_4 != pEspgen->Free_18.e10.Time_cnt_C )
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
void __cdecl espgen10_Move00(cEspgen *pEspgen)
{
  uint8_t Be_flg_10; // al

  espgen10_Update(pEspgen);
  Be_flg_10 = pEspgen->Be_flg_10;
  if ( (Be_flg_10 & 1) != 0 && (Be_flg_10 & 2) == 0 )
    pEspgen->Rno0_14 = 1;
}

//======================================================================
// espgen10_Move01
// FO: 0x0020AA90 | RVA: 0x0020B690 | VA: 0x0060B690 | address: VERIFIED
// 1.1.0 FO: 0x0020ABC0 | RVA: 0x0020B7C0 | VA: 0x0060B7C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl espgen10_Move01(cEspgen *pEspgen)
{
  espgen10_Update(pEspgen);
}

//======================================================================
// Espgen10_Move
// FO: 0x0020AAB0 | RVA: 0x0020B6B0 | VA: 0x0060B6B0 | address: VERIFIED
// 1.1.0 FO: 0x0020ABE0 | RVA: 0x0020B7E0 | VA: 0x0060B7E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl Espgen10_Move(cEspgen *pEspgen)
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
__int16 __cdecl identity_20B6F0(__int16 a1)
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
// 803730: using guessed type float flt_803730;
// 858458: using guessed type float flt_858458;

