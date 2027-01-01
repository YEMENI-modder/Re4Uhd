// game/espgen.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 23 | FO 0x002070E0 .. 0x006FC8F0

#include "bio4.h"

// ---- Globals used only by this file ----
int EspgenMoveTblApp[6] = { 3, 0, 0, 0, 0, 0 }; // weak | EXE VA 0x00C020D8 (1.1.0: 0x00C030D8) VERIFIED
int EspgenTransTblApp[] = { 0 }; // weak | EXE VA 0x00C020F0 (1.1.0: 0x00C030F0) VERIFIED
BOOL (__cdecl *EspgenSetFreeWorkTblApp[6])(cEspgen *pGen, cEspSeqTbl *pSeq, cEspSeqHead *pSeqHed, cModel *pMod, uint32_t Null_parts_no, Mtx pMat, Vec *pOffset, Vec *pAng, ESPSEQ_CONTROL *pSct) = // EXE VA 0x00C02108 (1.1.0: 0x00C03108) LIKELY
{
  NULL,
  (BOOL (__cdecl *)(cEspgen *pGen, cEspSeqTbl *pSeq, cEspSeqHead *pSeqHed, cModel *pMod, uint32_t Null_parts_no, Mtx pMat, Vec *pOffset, Vec *pAng, ESPSEQ_CONTROL *pSct))0x3B430C5A,
  (BOOL (__cdecl *)(cEspgen *pGen, cEspSeqTbl *pSeq, cEspSeqHead *pSeqHed, cModel *pMod, uint32_t Null_parts_no, Mtx pMat, Vec *pOffset, Vec *pAng, ESPSEQ_CONTROL *pSct))0xBE2B020C,
  NULL,
  NULL,
  NULL
};
int EspgenDestructTblApp[5] = { 1065353216, 0, 0, 0, 0 }; // weak | EXE VA 0x00C02120 (1.1.0: 0x00C03120) VERIFIED
void (__cdecl *EspgenMoveTbl[64])(cEspgen *pEspgen) = // EXE VA 0x00C02238 (1.1.0: 0x00C03238) VERIFIED
{
  &Espgen00_Move,
  &Espgen01_Move,
  &Espgen02_Move,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &Espgen10_Move,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove,
  &EspgenDummyMove
}; // weak
int EspgenTransTbl[] = { 0 }; // weak | EXE VA 0x00C02338 (1.1.0: 0x00C03338) VERIFIED
BOOL (__cdecl *EspgenSetFreeWorkTbl[3])(cEspgen *pEspgen, cEspSeqTbl *pSeq, cEspSeqHead *pSeqHed, cModel *pMod, uint32_t Null_parts_no, Mtx pMat, Vec *pOffset, Vec *pAng, ESPSEQ_CONTROL *pSct, BOOL bUseOffset) = { &Espgen00_SetFreeWork, &Espgen01_SetFreeWork, &Espgen02_SetFreeWork }; // EXE VA 0x00C02438 (1.1.0: 0x00C03438) LIKELY
float flt_803540 = 1.5707964; // weak | EXE VA 0x00C02540 (1.1.0: 0x00C03540) VERIFIED
cEspgen g_DmyEspgen; // EXE VA 0x00C54980 (1.1.0: 0x00C58200) LIKELY
cEspgen *EspgenArray; // EXE VA 0x00C54A50 (1.1.0: 0x00C582D0) LIKELY
int nEspgen; // weak | EXE VA 0x00C54A54 (1.1.0: 0x00C582D4) VERIFIED
int g_Call_no; // weak | EXE VA 0x00C54A58 (1.1.0: 0x00C582D8) VERIFIED
int EspgenDestructTbl[64]; // weak | EXE VA 0x00C54A60 (1.1.0: 0x00C582E0) VERIFIED
float flt_8583E0; // weak | EXE VA 0x00C54B60 (1.1.0: 0x00C583E0) VERIFIED
char g_espgenReportCurNum_mb; // weak | EXE VA 0x00C54BC4 (1.1.0: 0x00C58444) VERIFIED
float flt_858448; // weak | EXE VA 0x00C54BC8 (1.1.0: 0x00C58448) VERIFIED

//======================================================================
// EspgenDummyMove
// FO: 0x002070E0 | RVA: 0x00207CE0 | VA: 0x00607CE0 | address: VERIFIED
// 1.1.0 FO: 0x00207210 | RVA: 0x00207E10 | VA: 0x00607E10 | code: same
// called by: nobody found
//======================================================================
void EspgenDummyMove(cEspgen *pEspgen)
{
  cLog::err_nullsubver(0, 0, "ESP_CTRL : CTRL_ID[%d] invalid.", pEspgen->Id_11);
}

//======================================================================
// EspgenRoomInit
// FO: 0x00207120 | RVA: 0x00207D20 | VA: 0x00607D20 | address: VERIFIED
// 1.1.0 FO: 0x00207250 | RVA: 0x00207E50 | VA: 0x00607E50 | code: same
// called by: gameRoomInit
//======================================================================
BOOL EspgenRoomInit()
{
  EspgenArray = 0;
  nEspgen = 0;
  g_Call_no = 0;
  EspWaterInit();
  return 1;
}

//======================================================================
// GetEspgenIdMax
// FO: 0x00207150 | RVA: 0x00207D50 | VA: 0x00607D50 | address: VERIFIED
// 1.1.0 FO: 0x00207280 | RVA: 0x00207E80 | VA: 0x00607E80 | code: same
// called by: nobody found
//======================================================================
ESPGEN_ID GetEspgenIdMax()
{
  return 0x46;
}

//======================================================================
// EspgenArrayFree
// FO: 0x00207160 | RVA: 0x00207D60 | VA: 0x00607D60 | address: VERIFIED
// 1.1.0 FO: 0x00207290 | RVA: 0x00207E90 | VA: 0x00607E90 | code: same
// called by: nobody found
//======================================================================
BOOL EspgenArrayFree()
{
  if ( !EspgenArray )
    return 0;
  Mem_free(EspgenArray);
  EspgenArray = 0;
  return 1;
}

//======================================================================
// PullEspgen
// FO: 0x00207190 | RVA: 0x00207D90 | VA: 0x00607D90 | address: VERIFIED
// 1.1.0 FO: 0x002072C0 | RVA: 0x00207EC0 | VA: 0x00607EC0 | code: same
// called by: GetSandWork, GetWaterWork, GetWaterWork45, PullEspEspgen
//======================================================================
BOOL PullEspgen(cEspgen **ppEspgen)
{
  uint32_t v1;
  cEspgen *espgen;
  BOOL result;
  uint8_t Be_flg;

  v1 = nEspgen;
  espgen = (cEspgen *)((char *)EspgenArray + 0xD0 * nEspgen - 0xD0);
  result = 0;
  *ppEspgen = &g_DmyEspgen;
  if ( v1 )
  {
    while ( 1 )
    {
      Be_flg = espgen->Be_flg_10;
      if ( (Be_flg & 1) == 0 || (Be_flg & 2) != 0 )
        break;
      ++result;
      espgen = (cEspgen *)((char *)espgen + 0xFFFFFF30);
      if ( result >= v1 )
        return 0;
    }
    bzero(espgen, 0xD0u);
    espgen->Be_flg_10 |= 1u;
    *ppEspgen = espgen;
    return espgen != &g_DmyEspgen;
  }
  return result;
}

//======================================================================
// PushEspgen
// FO: 0x00207230 | RVA: 0x00207E30 | VA: 0x00607E30 | address: VERIFIED
// 1.1.0 FO: 0x00207360 | RVA: 0x00207F60 | VA: 0x00607F60 | code: same
// called by: EspgenSeqSet, SetEsp, SetSandWork, SetWaterWork, SetWaterWork45, espgen00_Update, espgen00_UpdateMatrix, espgen02_Update (+2 more)
//======================================================================
void PushEspgen(cEspgen *pEspgen)
{
  uint8_t Be_flg;
  uint8_t Id;
  void (__cdecl *v3)(cEspgen *); // eax

  Be_flg = pEspgen->Be_flg_10;
  if ( (Be_flg & 1) != 0 && (Be_flg & 2) == 0 )
  {
    pEspgen->Be_flg_10 = Be_flg | 2;
    Id = pEspgen->Id_11;
    if ( Id < 0x46u )
    {
      if ( Id >= 0x40u )
        v3 = (void (__cdecl *)(cEspgen *))EspgenDestructTblApp[Id];// --> EspgenDestructTblApp_actual
      else
        v3 = (void (__cdecl *)(cEspgen *))EspgenDestructTbl[Id];
      if ( v3 )
        v3(pEspgen);
    }
  }
}

//======================================================================
// PullEspgenFront
// FO: 0x00207290 | RVA: 0x00207E90 | VA: 0x00607E90 | address: VERIFIED
// 1.1.0 FO: 0x002073C0 | RVA: 0x00207FC0 | VA: 0x00607FC0 | code: same
// called by: PullEspEspgen
//======================================================================
BOOL PullEspgenFront(cEspgen **ppEspgen)
{
  uint32_t v1;
  cEspgen *espgen;
  BOOL result;
  uint8_t Be_flg;

  v1 = nEspgen;
  espgen = EspgenArray;
  result = 0;
  *ppEspgen = &g_DmyEspgen;
  if ( v1 )
  {
    while ( 1 )
    {
      Be_flg = espgen->Be_flg_10;
      if ( (Be_flg & 1) == 0 || (Be_flg & 2) != 0 )
        break;
      ++result;
      espgen = (cEspgen *)((char *)espgen + 0xD0);
      if ( result >= v1 )
        return 0;
    }
    bzero(espgen, 0xD0u);
    espgen->Be_flg_10 |= 1u;
    *ppEspgen = espgen;
    return espgen != &g_DmyEspgen;
  }
  return result;
}

//======================================================================
// EspgenArrayClear
// FO: 0x00207320 | RVA: 0x00207F20 | VA: 0x00607F20 | address: VERIFIED
// 1.1.0 FO: 0x00207450 | RVA: 0x00208050 | VA: 0x00608050 | code: same
// called by: EffectDeleteAll
//======================================================================
void EspgenArrayClear()
{
  uint32_t v0;
  uint8_t *p_Id;
  uint8_t v2;
  uint8_t v3;
  void (__cdecl *v4)(uint8_t *); // eax

  v0 = 0;
  if ( nEspgen )
  {
    p_Id = &EspgenArray->Id_11;
    do
    {
      v2 = p_Id[-1];
      if ( (v2 & 1) != 0 && (v2 & 2) == 0 )
      {
        p_Id[-1] = v2 | 2;
        v3 = *p_Id;
        if ( *p_Id < 0x46u )
        {
          if ( v3 >= 0x40u )
            v4 = (void (__cdecl *)(uint8_t *))EspgenDestructTblApp[v3];
          else
            v4 = (void (__cdecl *)(uint8_t *))EspgenDestructTbl[v3];
          if ( v4 )
            v4(p_Id + 0xFFFFFFEF);
        }
      }
      ++v0;
      p_Id += 0xD0;
    }
    while ( v0 < nEspgen );
  }
}

//======================================================================
// EspgenMove
// FO: 0x002073A0 | RVA: 0x00207FA0 | VA: 0x00607FA0 | address: VERIFIED
// 1.1.0 FO: 0x002074D0 | RVA: 0x002080D0 | VA: 0x006080D0 | code: same
// called by: EspGenLoopMove, SubScreenTask, gameMainLoop
//======================================================================
BOOL EspgenMove()
{
  int v0;
  uint32_t v1;
  uint8_t *p_Id;
  uint8_t v3;
  uint8_t v4;
  uint8_t v5;
  cEspgen *espgen;
  char v8;

  v0 = (LOBYTE(pG->Flags_STATUS_1_5020[0]) >> 1) & 1;
  flt_858448 = pG->deltaTime_70 + flt_858448;
  v8 = 0;
  if ( flt_858448 >= 1.0 )
  {
    v8 = 1;
    flt_858448 = flt_858448 - 1.0;
  }
  v1 = 0;
  if ( nEspgen )
  {
    p_Id = &EspgenArray->Id_11;
    do
    {
      if ( v8 || (v3 = *p_Id, *p_Id == 0x42) || v3 == 0x45 || v3 == 1 || v3 == g_espgenForceFullUpdate )
      {
        if ( g_espgenReportCurNum_mb )
          OSReport("ESPGEN: %d", *p_Id);
        v4 = p_Id[-1];
        if ( (v4 & 2) != 0 )
        {
          p_Id[-1] = v4 & 0xFC;
        }
        else if ( (v4 & 1) != 0 && ((pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (p_Id[-17] & 1) != 0) )
        {
          v5 = *p_Id;
          if ( *p_Id >= 0x46u )
          {
            cLog::err_nullsubver(0, 0, "ESP_CTRL : CTRL_ID[%x] is invalid.", v5);
          }
          else if ( !v0 || *(int16_t *)(p_Id + 0xFFFFFFEF) < 0 )
          {
            espgen = (cEspgen *)(p_Id + 0xFFFFFFEF);
            if ( v5 >= 0x40u )
              ((void (__cdecl *)(cEspgen *))EspgenMoveTblApp[v5])(espgen);// --> EspgenMoveTblApp_actual
            else
              EspgenMoveTbl[v5](espgen);
          }
        }
      }
      ++v1;
      p_Id += 0xD0;
    }
    while ( v1 < nEspgen );
  }
  return 1;
}

//======================================================================
// EspgenTrans
// FO: 0x00207540 | RVA: 0x00208140 | VA: 0x00608140 | address: VERIFIED
// 1.1.0 FO: 0x00207670 | RVA: 0x00208270 | VA: 0x00608270 | code: same
// called by: Trans
//======================================================================
BOOL EspgenTrans()
{
  int v0;
  uint8_t *i;
  uint8_t v2;
  uint8_t v3;
  void (__cdecl *v4)(uint8_t *); // eax

  v0 = 0;
  if ( nEspgen )
  {
    for ( i = &EspgenArray->Id_11; ; i += 0xD0 )
    {
      v2 = i[-1];
      if ( (v2 & 1) == 0 || (v2 & 2) != 0 || (pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) != 0 && (i[-17] & 1) == 0 )
        goto LABEL_14;
      v3 = *i;
      if ( *i >= 0x46u )
      {
        cLog::err_nullsubver(0, 0, "ESP_CTRL : CTRL_ID[%x] is invalid.", v3);
        goto LABEL_14;
      }
      if ( v3 >= 0x40u )
        break;
      v4 = (void (__cdecl *)(uint8_t *))EspgenTransTbl[v3];
      if ( v4 )
        goto LABEL_10;
LABEL_14:
      if ( ++v0 >= (uint32_t)nEspgen )
        return 1;
    }
    v4 = (void (__cdecl *)(uint8_t *))EspgenTransTblApp[v3];// -> EspgenTransTblApp_actual
    if ( !v4 )
      goto LABEL_14;
LABEL_10:
    v4(i + 0xFFFFFFEF);
    goto LABEL_14;
  }
  return 1;
}

//======================================================================
// EspgenDelete
// FO: 0x00207620 | RVA: 0x00208220 | VA: 0x00608220 | address: VERIFIED
// 1.1.0 FO: 0x00207750 | RVA: 0x00208350 | VA: 0x00608350 | code: same
// called by: EffectEspgenDelete, EventAllEffDelete, EventCutEffDelete
//======================================================================
void EspgenDelete(ESP_CORE_FLG Core_flg, uint8_t Core_kind, void *Core_pEm)
{
  uint32_t v3;
  uint8_t *p_Be_flg;
  uint8_t v5;
  uint8_t v6;
  void (__cdecl *v7)(uint8_t *); // eax

  v3 = 0;
  if ( nEspgen )
  {
    p_Be_flg = &EspgenArray->Be_flg_10;
    do
    {
      v5 = *p_Be_flg;
      if ( (*p_Be_flg & 1) != 0
        && (v5 & 2) == 0
        && (Core_flg == ESP_CORE_FLAG_NONE || *((uint16_t *)p_Be_flg + 0xFFFFFFF8) == Core_flg)
        && (!Core_kind || p_Be_flg[-14] == Core_kind)
        && (!Core_pEm || *((void **)p_Be_flg + 0xFFFFFFFE) == Core_pEm) )
      {
        *p_Be_flg = v5 | 2;
        v6 = p_Be_flg[1];
        if ( v6 < 0x46u )
        {
          if ( v6 >= 0x40u )
            v7 = (void (__cdecl *)(uint8_t *))EspgenDestructTblApp[v6];
          else
            v7 = (void (__cdecl *)(uint8_t *))EspgenDestructTbl[v6];
          if ( v7 )
            v7(p_Be_flg + 0xFFFFFFF0);
        }
      }
      ++v3;
      p_Be_flg += 0xD0;
    }
    while ( v3 < nEspgen );
  }
}

//======================================================================
// EspgenDeleteEvent
// FO: 0x002076E0 | RVA: 0x002082E0 | VA: 0x006082E0 | address: VERIFIED
// 1.1.0 FO: 0x00207810 | RVA: 0x00208410 | VA: 0x00608410 | code: same
// called by: EffectEventDelete
//======================================================================
void EspgenDeleteEvent()
{
  uint32_t v0;
  uint8_t *p_Id;
  uint8_t v2;
  uint8_t v3;
  void (__cdecl *v4)(uint8_t *); // eax

  v0 = 0;
  if ( nEspgen )
  {
    p_Id = &EspgenArray->Id_11;
    do
    {
      v2 = p_Id[-1];
      if ( (v2 & 1) != 0
        && (v2 & 2) == 0
        && (*(uint16_t *)(p_Id + 0xFFFFFFEF) & 1) == 0
        && (*(uint16_t *)(p_Id + 0xFFFFFFEF) & 0x800) == 0 )
      {
        p_Id[-1] = v2 | 2;
        v3 = *p_Id;
        if ( *p_Id < 0x46u )
        {
          if ( v3 >= 0x40u )
            v4 = (void (__cdecl *)(uint8_t *))EspgenDestructTblApp[v3];
          else
            v4 = (void (__cdecl *)(uint8_t *))EspgenDestructTbl[v3];
          if ( v4 )
            v4(p_Id + 0xFFFFFFEF);
        }
      }
      ++v0;
      p_Id += 0xD0;
    }
    while ( v0 < nEspgen );
  }
}

//======================================================================
// EspgenGetCallNo
// FO: 0x00207780 | RVA: 0x00208380 | VA: 0x00608380 | address: VERIFIED
// 1.1.0 FO: 0x002078B0 | RVA: 0x002084B0 | VA: 0x006084B0 | code: same
// called by: EstSet, EventCutEstSet
//======================================================================
uint32_t EspgenGetCallNo()
{
  return g_Call_no;
}

//======================================================================
// EspgenIncCallNo
// FO: 0x00207790 | RVA: 0x00208390 | VA: 0x00608390 | address: VERIFIED
// 1.1.0 FO: 0x002078C0 | RVA: 0x002084C0 | VA: 0x006084C0 | code: same
// called by: EstSet, EventCutEstSet
//======================================================================
void EspgenIncCallNo()
{
  ++g_Call_no;
}

//======================================================================
// EspgenGetDmyPtr
// FO: 0x002077A0 | RVA: 0x002083A0 | VA: 0x006083A0 | address: VERIFIED
// 1.1.0 FO: 0x002078D0 | RVA: 0x002084D0 | VA: 0x006084D0 | code: same
// called by: nobody found
//======================================================================
cEspgen *EspgenGetDmyPtr()
{
  return &g_DmyEspgen;
}

//======================================================================
// EspgenApplyFunc
// FO: 0x002077B0 | RVA: 0x002083B0 | VA: 0x006083B0 | address: VERIFIED
// 1.1.0 FO: 0x002078E0 | RVA: 0x002084E0 | VA: 0x006084E0 | code: same
// called by: AddSandPower, GetSandHeight
//======================================================================
BOOL EspgenApplyFunc(void (*pFunc)(cEspgen *))
{
  cEspgen *espgen;
  uint32_t i;
  uint8_t Be_flg;

  espgen = EspgenArray;
  for ( i = 0; i < nEspgen; espgen = (cEspgen *)((char *)espgen + 0xD0) )
  {
    Be_flg = espgen->Be_flg_10;
    if ( (Be_flg & 1) != 0
      && (Be_flg & 2) == 0
      && ((pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (espgen->Eff_core_0.Core_flg_0 & 1) != 0) )
    {
      pFunc(espgen);
    }
    ++i;
  }
  return 1;
}

//======================================================================
// EspgenSetFreeWork
// FO: 0x00207830 | RVA: 0x00208430 | VA: 0x00608430 | address: VERIFIED
// 1.1.0 FO: 0x00207960 | RVA: 0x00208560 | VA: 0x00608560 | code: same
// called by: EspgenSeqSet
//======================================================================
BOOL EspgenSetFreeWork(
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
  uint8_t Id;
  BOOL result;
  BOOL (__cdecl *v12)(cEspgen *, cEspSeqTbl *, cEspSeqHead *, cModel *, uint32_t, Mtx, Vec *, Vec *, ESPSEQ_CONTROL *, BOOL); // ecx
  BOOL (__cdecl *v13)(cEspgen *, cEspSeqTbl *, cEspSeqHead *, cModel *, uint32_t, Mtx, Vec *, Vec *, ESPSEQ_CONTROL *); // ecx

  Id = pEspgen->Id_11;
  result = 1;
  if ( Id < 0x46u )
  {
    if ( Id >= 0x40u )
    {                                           // --> EspgenSetFreeWorkTblApp_actual
      v13 = EspgenSetFreeWorkTblApp[Id];
      if ( v13 )
        return v13(pEspgen, pSeq, pSeqHed, pMod, Null_parts_no, pMat, pOffset, pAng, pSct);
    }
    else
    {
      v12 = EspgenSetFreeWorkTbl[Id];
      if ( v12 )
        return v12(pEspgen, pSeq, pSeqHed, pMod, Null_parts_no, pMat, pOffset, pAng, pSct, bUseOffset);
    }
  }
  return result;
}

//======================================================================
// EspgenSeqSet
// FO: 0x002078E0 | RVA: 0x002084E0 | VA: 0x006084E0 | address: VERIFIED
// 1.1.0 FO: 0x00207A10 | RVA: 0x00208610 | VA: 0x00608610 | code: same
// called by: EspgenDataSet
//======================================================================
BOOL EspgenSeqSet(
        cEspSeqHead *pSeqHed,
        uint32_t seq_ptr,
        cEffectCore *pCore,
        cModel *pMod,
        uint32_t Null_parts_no,
        Mtx pMat,
        Vec *pOffset,
        Vec *pAng,
        ESPSEQ_CONTROL *pSct,
        BOOL bUseOffset)
{
  cEspSeqTbl *p_SeqTbl;
  uint8_t ctrl_id_maybe2;
  Vec *vec2;
  BOOL bUseOffset2;

  p_SeqTbl = &pSeqHed->SeqTbl_30[seq_ptr];
  ctrl_id_maybe2 = pSeqHed->SeqTbl_30[seq_ptr].ctrl_id_maybe2_109;
  if ( ctrl_id_maybe2 >= 0x46u )
  {
    if ( ctrl_id_maybe2 != 0xFF )
    {
      cLog::err_nullsubver(0, 0, "ESP_CTRL : CTRL_ID[%x] is invalid.", pSeqHed->SeqTbl_30[seq_ptr].Id_1);
      return 0;
    }
    EspGenSetMoveLoop(pSeqHed->SeqTbl_30[seq_ptr].nLoop_110);
    return 1;
  }
  if ( PullEspEspgen(
         (cEspgen **)&seq_ptr,
         pCore->Core_flg_0,
         pCore->Core_kind_2,
         pCore->Call_no_4,
         pCore->Core_pEm_8,
         pCore->owner_3,
         0,
         pCore->cEffectCore_field_C) )
  {
    *(uint8_t *)(seq_ptr + 0x11) = p_SeqTbl->ctrl_id_maybe2_109;
    bUseOffset2 = bUseOffset;
    vec2 = pOffset;
    *(uint8_t *)(seq_ptr + 0x12) = p_SeqTbl->field_10A;
    if ( EspgenSetFreeWork((cEspgen *)seq_ptr, p_SeqTbl, pSeqHed, pMod, Null_parts_no, pMat, vec2, pAng, pSct, bUseOffset2) )
      return 1;
    PushEspgen((cEspgen *)seq_ptr);
  }
  return 0;
}
// 208651: conditional instruction was optimized away because al.1<46u

//======================================================================
// EspgenInit
// FO: 0x00207A00 | RVA: 0x00208600 | VA: 0x00608600 | address: VERIFIED
// 1.1.0 FO: 0x00207B30 | RVA: 0x00208730 | VA: 0x00608730 | code: same
// called by: systemRestartInit
//======================================================================
BOOL EspgenInit()
{
  EspgenArray = 0;
  nEspgen = 0;
  g_Call_no = 0;
  EspWaterInit();
  return 1;
}

//======================================================================
// EspgenArrayAlloc
// FO: 0x00207A30 | RVA: 0x00208630 | VA: 0x00608630 | address: VERIFIED
// 1.1.0 FO: 0x00207B60 | RVA: 0x00208760 | VA: 0x00608760 | code: same
// called by: gameRoomInit
//======================================================================
BOOL EspgenArrayAlloc(uint32_t workNum)
{
  BOOL result;

  if ( EspgenArray )
  {
    Mem_free(EspgenArray);
    EspgenArray = 0;
  }
  if ( !workNum )
    return 0;
  result = (BOOL)mem_alloc(0xD0 * workNum, 0, 0, 1, 0xDu);
  EspgenArray = (cEspgen *)result;
  if ( result )
  {
    nEspgen = workNum;
    bzero((void *)result, 0xD0 * workNum);
    return 1;
  }
  return result;
}

//======================================================================
// get_dword_this_0C5DC_2087F0
// FO: 0x00207AC0 | RVA: 0x002086C0 | VA: 0x006086C0 | address: VERIFIED
// 1.1.0 FO: 0x00207BF0 | RVA: 0x002087F0 | VA: 0x006087F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_0C5DC_2087F0(uint32_t *this)
{
  return *(this + 0x3177);
}

//======================================================================
// get_dword_this_0C5E8_208800
// FO: 0x00207AD0 | RVA: 0x002086D0 | VA: 0x006086D0 | address: VERIFIED
// 1.1.0 FO: 0x00207C00 | RVA: 0x00208800 | VA: 0x00608800 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_0C5E8_208800(uint32_t *this)
{
  return *(this + 0x317A);
}

//======================================================================
// dynInit_flt_8583E0_plusPi_6FD4F0
// FO: 0x006FC8F0 | RVA: 0x006FD4F0 | VA: 0x00AFD4F0 | address: VERIFIED
// 1.1.0 FO: 0x006FDC40 | RVA: 0x006FE840 | VA: 0x00AFE840 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8583E0_plusPi_6FD4F0()
{
  flt_8583E0 = flt_803540 + 3.141592741012573;
}

