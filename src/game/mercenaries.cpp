// game/mercenaries.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 36 | FO 0x0030DA30 .. 0x00311120

#include "bio4.h"

// ---- Globals used only by this file ----
int addScoreTbl[10][10] = // EXE VA 0x00B23878 (1.1.0: 0x00B25330) VERIFIED
{
  { 300, 320, 350, 400, 500, 550, 600, 650, 700, 1000 },
  { 300, 320, 350, 400, 500, 550, 600, 650, 700, 1000 },
  { 5000, 5500, 6000, 6500, 7000, 7500, 8000, 8500, 9000, 9500 },
  { 300, 320, 350, 400, 500, 550, 600, 650, 700, 1000 },
  { 300, 320, 350, 400, 500, 550, 600, 650, 700, 1000 },
  { 7000, 7500, 8000, 8500, 9000, 9500, 10000, 10500, 11000, 11500 },
  { 300, 320, 350, 400, 500, 550, 600, 650, 700, 1000 },
  { 300, 320, 350, 400, 500, 550, 600, 650, 700, 1000 },
  { 10000, 10500, 11000, 11500, 12000, 12500, 13000, 13500, 14000, 14500 },
  { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
};
int defaultScoreTbl[10] = { 300, 300, 5000, 300, 300, 7000, 300, 300, 10000, 0 }; // EXE VA 0x00B23A08 (1.1.0: 0x00B254C0) VERIFIED
MercSysFlagEnum mercSysGetFlag[4] = { MercSysGetAda, MercSysGetKluser, MercSysGetHunk, MercSysGetWesker }; // EXE VA 0x00C12B50 (1.1.0: 0x00C16360) LIKELY
EXTRA_FLAG extFlagTbl[4] = { EXT_GET_ADA_IDX, EXT_GET_KLAUSER_IDX, EXT_GET_HUNK_IDX, EXT_GET_WESKER_IDX }; // EXE VA 0x00C12B60 (1.1.0: 0x00C16370) LIKELY
uint32_t RankTbl[4][6] = // EXE VA 0x00C12B70 (1.1.0: 0x00C16380) VERIFIED
{
  { 0u, 1u, 10000u, 20000u, 30000u, 60000u },
  { 0u, 1u, 10000u, 20000u, 30000u, 60000u },
  { 0u, 1u, 10000u, 20000u, 30000u, 60000u },
  { 0u, 1u, 10000u, 20000u, 30000u, 60000u }
};
uint32_t MercMin = 2u; // EXE VA 0x00C12BD0 (1.1.0: 0x00C163E0) VERIFIED
uint32_t BonusTimeAdd = 1000u; // EXE VA 0x00C12BD4 (1.1.0: 0x00C163E4) VERIFIED
int ComboTimerMax = 300; // EXE VA 0x00C12BD8 (1.1.0: 0x00C163E8) VERIFIED
int ComboTimerFlash = 120; // EXE VA 0x00C12BDC (1.1.0: 0x00C163EC) VERIFIED
int BonusTimerFlash = 120; // EXE VA 0x00C12BE0 (1.1.0: 0x00C163F0) VERIFIED
char aOmkR1Dat[] = "___/omk_r1.dat"; // idb | EXE VA 0x00C12C2C (1.1.0: 0x00C1643C) LIKELY
char aOmkR0Dat[] = "___/omk_r0.dat"; // idb | EXE VA 0x00C12C44 (1.1.0: 0x00C16454) LIKELY
int MARGIN_1631 = 131072; // weak | EXE VA 0x00C12C5C (1.1.0: 0x00C1646C) VERIFIED
char data_name_1691[3] = "SS/"; // idb | EXE VA 0x00C12C60 (1.1.0: 0x00C16470) VERIFIED
char aOmkR1Dat_0[] = "___/omk_r1.dat"; // idb | EXE VA 0x00C12C63 (1.1.0: 0x00C16473) WEAK
char aId400Dat[] = "___/id400.dat"; // idb | EXE VA 0x00C12C78 (1.1.0: 0x00C16488) LIKELY
uint32_t MercSec; // EXE VA 0x00C6D81C (1.1.0: 0x00C7109C) LIKELY
uint32_t MercCes; // EXE VA 0x00C6D820 (1.1.0: 0x00C710A0) LIKELY
int dword_8711C0; // weak | EXE VA 0x00C6D940 (1.1.0: 0x00C711C0) VERIFIED
int dword_8711C4; // weak | EXE VA 0x00C6D944 (1.1.0: 0x00C711C4) VERIFIED
_UNKNOWN unk_98967F; // weak | EXE VA 0x00D85DFF (1.1.0: 0x00D8967F) LIKELY

//======================================================================
// MercSysInitStage
// FO: 0x0030DA30 | RVA: 0x0030E630 | VA: 0x0070E630 | address: VERIFIED
// 1.1.0 FO: 0x0030E450 | RVA: 0x0030F050 | VA: 0x0070F050 | code: same
// called by: R400Init
//======================================================================
bool __cdecl MercSysInitStage()
{
  memset(&MercSysWk, 0, sizeof(MercSysWk));
  return 1;
}

//======================================================================
// MercSysGetSaveWork
// FO: 0x0030DA50 | RVA: 0x0030E650 | VA: 0x0070E650 | address: VERIFIED
// 1.1.0 FO: 0x0030E470 | RVA: 0x0030F070 | VA: 0x0070F070 | code: same
// called by: EyeOfAdaResult, MercSysResultInit, r333_gameResult, stageSelect
//======================================================================
void __cdecl MercSysGetSaveWork(MercSysSaveWork *pSaveWk)
{
  MercSysHighScoreEnum *p_HFlag; // ebx
  unsigned int v2; // ecx
  int v3; // eax
  MercSysRankIdEnum *v4; // edi
  unsigned int v5; // esi
  int v6; // esi
  int v7; // esi
  int v8; // esi
  int v9; // esi
  int v10; // esi
  MercSysHighScoreEnum *v11; // [esp+14h] [ebp-4h]

  p_HFlag = &pSaveWk->Room[0].HFlag;
  v2 = 0xFFFFFFD0 - (_DWORD)pSaveWk;
  v3 = 2;
  v4 = pSaveWk->Rank[1];
  v11 = &pSaveWk->Room[0].HFlag;
  while ( 1 )
  {
    v5 = *(Flags_CONFIG_0 *)((char *)pSys->flags_CONFIG_0 + (_DWORD)v4 + v2);
    *((_DWORD *)p_HFlag + 0xFFFFFFFF) = (v5 >> 0x1C) & 7;
    *((_DWORD *)p_HFlag + 0xFFFFFFFE) = 0xA * (v5 & 0xFFFFFFF);
    *p_HFlag = v5 >> 0x1F;
    v6 = 0;
    if ( ((0x80000000 >> ((v3 - 2) & 0x1F)) & *(&pSys->field_20 + ((unsigned int)(v3 - 2) >> 5))) != 0 )
      v6 = 4;
    if ( ((0x80000000 >> ((v3 - 1) & 0x1F)) & *(&pSys->field_20 + ((unsigned int)(v3 - 1) >> 5))) != 0 )
      v6 |= 2u;
    if ( ((0x80000000 >> (v3 & 0x1F)) & *(&pSys->field_20 + ((unsigned int)v3 >> 5))) != 0 )
      v6 |= 1u;
    *((_DWORD *)v4 + 0xFFFFFFFC) = v6;
    v7 = 0;
    if ( ((0x80000000 >> ((v3 + 1) & 0x1F)) & *(&pSys->field_20 + ((unsigned int)(v3 + 1) >> 5))) != 0 )
      v7 = 4;
    if ( ((0x80000000 >> ((v3 + 2) & 0x1F)) & *(&pSys->field_20 + ((unsigned int)(v3 + 2) >> 5))) != 0 )
      v7 |= 2u;
    if ( ((0x80000000 >> ((v3 + 3) & 0x1F)) & *(&pSys->field_20 + ((unsigned int)(v3 + 3) >> 5))) != 0 )
      v7 |= 1u;
    *v4 = v7;
    v8 = 0;
    if ( ((0x80000000 >> ((v3 + 4) & 0x1F)) & *(&pSys->field_20 + ((unsigned int)(v3 + 4) >> 5))) != 0 )
      v8 = 4;
    if ( ((0x80000000 >> ((v3 + 5) & 0x1F)) & *(&pSys->field_20 + ((unsigned int)(v3 + 5) >> 5))) != 0 )
      v8 |= 2u;
    if ( ((0x80000000 >> ((v3 + 6) & 0x1F)) & *(&pSys->field_20 + ((unsigned int)(v3 + 6) >> 5))) != 0 )
      v8 |= 1u;
    *((_DWORD *)v4 + 4) = v8;
    v9 = 0;
    if ( ((0x80000000 >> ((v3 + 7) & 0x1F)) & *(&pSys->field_20 + ((unsigned int)(v3 + 7) >> 5))) != 0 )
      v9 = 4;
    if ( ((0x80000000 >> ((v3 + 8) & 0x1F)) & *(&pSys->field_20 + ((unsigned int)(v3 + 8) >> 5))) != 0 )
      v9 |= 2u;
    if ( ((0x80000000 >> ((v3 + 9) & 0x1F)) & *(&pSys->field_20 + ((unsigned int)(v3 + 9) >> 5))) != 0 )
      v9 |= 1u;
    *((_DWORD *)v4 + 8) = v9;
    v10 = 0;
    if ( ((0x80000000 >> ((v3 + 0xA) & 0x1F)) & *(&pSys->field_20 + ((unsigned int)(v3 + 0xA) >> 5))) != 0 )
      v10 = 4;
    if ( ((0x80000000 >> ((v3 + 0xB) & 0x1F)) & *(&pSys->field_20 + ((unsigned int)(v3 + 0xB) >> 5))) != 0 )
      v10 |= 2u;
    if ( ((0x80000000 >> ((v3 + 0xC) & 0x1F)) & *(&pSys->field_20 + ((unsigned int)(v3 + 0xC) >> 5))) != 0 )
      v10 |= 1u;
    *((_DWORD *)v4 + 0xC) = v10;
    p_HFlag = v11 + 3;
    v3 += 0xF;
    ++v4;
    v11 += 3;
    if ( v3 >= 0x3E )
      break;
    v2 = 0xFFFFFFD0 - (_DWORD)pSaveWk;
  }
}

//======================================================================
// MercSysSetSaveWork
// FO: 0x0030DD80 | RVA: 0x0030E980 | VA: 0x0070E980 | address: VERIFIED
// 1.1.0 FO: 0x0030E7A0 | RVA: 0x0030F3A0 | VA: 0x0070F3A0 | code: same
// called by: EyeOfAdaResult, MercSysResultInit, r333_gameResult
//======================================================================
void __cdecl MercSysSetSaveWork(MercSysSaveWork *pSaveWk)
{
  int v1; // edi
  int v2; // ebx
  MercSysPlTypeEnum *p_PlType; // ecx
  int v4; // esi
  int v5; // eax
  unsigned int v6; // edx
  DWORD *v7; // edx
  unsigned int v8; // ebx
  char v9; // cl
  DWORD *v10; // eax
  unsigned int v11; // edx
  MercSysPlTypeEnum *v12; // [esp+Ch] [ebp-10h]
  int v13; // [esp+10h] [ebp-Ch]
  int v14; // [esp+14h] [ebp-8h]
  int *v15; // [esp+18h] [ebp-4h]

  v1 = 0;
  v2 = 0x10;
  p_PlType = &pSaveWk->Room[0].PlType;
  v13 = 0x10;
  v12 = &pSaveWk->Room[0].PlType;
  do
  {
    *(Flags_CONFIG_0 *)((char *)pSys->flags_CONFIG_0 + v2) = (*((_DWORD *)p_PlType + 0xFFFFFFFF) / 0xAu) & 0xFFFFFFF
                                                           | ((*p_PlType & 7 | (8 * *((_DWORD *)p_PlType + 1))) << 0x1C);
    v4 = 0;
    v15 = (int *)((char *)&pSaveWk->Room[2].HFlag + v2);
    do
    {
      v14 = *v15;
      v5 = v1 + v4;
      v6 = v1 + v4;
      if ( (*v15 & 4) != 0 )
        *(&pSys->field_20 + (v6 >> 5)) |= 0x80000000 >> (v5 & 0x1F);
      else
        *(&pSys->field_20 + (v6 >> 5)) &= ~(0x80000000 >> (v5 & 0x1F));
      v7 = &pSys->field_20 + ((unsigned int)(v5 + 1) >> 5);
      v8 = 0x80000000 >> ((v5 + 1) & 0x1F);
      if ( (v14 & 2) != 0 )
        *v7 |= v8;
      else
        *v7 &= ~v8;
      v9 = v5 + 2;
      v10 = &pSys->field_20 + ((unsigned int)(v5 + 2) >> 5);
      v11 = 0x80000000 >> (v9 & 0x1F);
      if ( (v14 & 1) != 0 )
        *v10 |= v11;
      else
        *v10 &= ~v11;
      v15 += 4;
      v4 += 3;
    }
    while ( v4 < 0xF );
    v2 = v13 + 4;
    p_PlType = v12 + 3;
    v1 += 0xF;
    v13 = v2;
    v12 += 3;
  }
  while ( v2 < 0x20 );
}

//======================================================================
// MercSysSetPoint
// FO: 0x0030DF00 | RVA: 0x0030EB00 | VA: 0x0070EB00 | address: VERIFIED
// 1.1.0 FO: 0x0030E920 | RVA: 0x0030F520 | VA: 0x0070F520 | code: same
// called by: em10SetPoint
//======================================================================
bool __cdecl MercSysSetPoint(MERCE_TYPE type, int point)
{
  int ComboCount; // ecx
  int v4; // edi
  int v5; // ecx
  int v6; // eax
  int v7; // edx
  uint32_t v8; // ecx

  if ( (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
  {
    if ( type == MT_ITEM )
    {
      MercSysWk.Data.Score += point;
      return 1;
    }
    ComboCount = MercSysWk.Data.ComboCount;
    v4 = ComboTimerMax;
    if ( MercSysWk.Data.ComboCount == 1 )
    {
      if ( MercSysWk.Data.FirstComboTimer > 0.0 )
      {
        MercSysWk.Data.SysFlag |= 0x1000000u;
        MercSysWk.Data.FirstComboTimer = 0.0;
      }
    }
    else if ( !MercSysWk.Data.ComboCount )
    {
      FixedFrame::operator=(&MercSysWk.Data.FirstComboTimer, ComboTimerMax);
      ComboCount = MercSysWk.Data.ComboCount;
    }
    v5 = ComboCount + 1;
    MercSysWk.Data.ComboCount = v5;
    if ( MercSysWk.Data.ComboMax < v5 )
      MercSysWk.Data.ComboMax = v5;
    if ( v5 >= 2 )
    {
      FixedFrame::operator=(&MercSysWk.Data.ComboTimer, v4);
      MercSysWk.Data.SysFlag &= ~0x800000u;
      v5 = MercSysWk.Data.ComboCount;
    }
    v6 = v5 - 1;
    if ( (unsigned int)(v5 - 1) >= 9 )
      v6 = 9;
    v7 = defaultScoreTbl[type];
    v8 = addScoreTbl[type][v6] - v7;
    if ( MercSysWk.Data.BonusTime > 0.0 )
    {
      ++MercSysWk.Data.BonusKillCount;
      if ( v8 < BonusTimeAdd )
        v8 = BonusTimeAdd;
    }
    MercSysWk.Data.NowAddScore += v8;
    MercSysWk.Data.Score += v7;
    ++MercSysWk.Data.NowKillCount;
    ++MercSysWk.Data.TotalKillCount;
  }
  return 1;
}

//======================================================================
// MercSysSetAddTime
// FO: 0x0030E060 | RVA: 0x0030EC60 | VA: 0x0070EC60 | address: VERIFIED
// 1.1.0 FO: 0x0030EA80 | RVA: 0x0030F680 | VA: 0x0070F680 | code: same
// called by: cItemMgr::get
//======================================================================
bool __cdecl MercSysSetAddTime(int time)
{
  bool result; // al

  result = 1;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
  {
    MercSysWk.Data.NowAddTimer += time;
    MercSysWk.Data.SysFlag |= 0x40000u;
  }
  return result;
}

//======================================================================
// MercSysSetBonusTime
// FO: 0x0030E0A0 | RVA: 0x0030ECA0 | VA: 0x0070ECA0 | address: VERIFIED
// 1.1.0 FO: 0x0030EAC0 | RVA: 0x0030F6C0 | VA: 0x0070F6C0 | code: same
// called by: cItemMgr::get
//======================================================================
bool __cdecl MercSysSetBonusTime(int time)
{
  if ( (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
  {
    if ( FixedFrame::operator==(&MercSysWk.Data.BonusTime, 0) )
    {
      MercSysWk.Data.SysFlag |= 0x400000u;
      MercSysWk.Data.BonusKillCount = 0;
    }
    MercSysWk.Data.SysFlag &= ~0x200000u;
    MercSysWk.Data.BonusTime = (double)time + MercSysWk.Data.BonusTime;
  }
  return 1;
}

//======================================================================
// IdSetTrans
// FO: 0x0030E110 | RVA: 0x0030ED10 | VA: 0x0070ED10 | address: VERIFIED
// 1.1.0 FO: 0x0030EB30 | RVA: 0x0030F730 | VA: 0x0070F730 | code: same
// called by: MercResult::move
//======================================================================
void __cdecl IdSetTrans(IDSystem *pIdSys, int idmNo, ID_CLASS idcNo, bool flag)
{
  ID_UNIT *pIdUnit; // eax

  pIdUnit = IDSystem::unitPtr(pIdSys, idmNo, idcNo);
  if ( pIdUnit )
  {
    if ( flag )
      pIdUnit->be_flag_0 |= 8u;
    else
      pIdUnit->be_flag_0 &= ~8u;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
  }
}

//======================================================================
// IdSetAnmStart
// FO: 0x0030E160 | RVA: 0x0030ED60 | VA: 0x0070ED60 | address: VERIFIED
// 1.1.0 FO: 0x0030EB80 | RVA: 0x0030F780 | VA: 0x0070F780 | code: same
// called by: nobody found
//======================================================================
void __cdecl IdSetAnmStart(IDSystem *pIdSys, int idmNo, ID_CLASS idcNo, bool flag)
{
  ID_UNIT *pIdUnit; // eax

  pIdUnit = IDSystem::unitPtr(pIdSys, idmNo, idcNo);
  if ( pIdUnit )
  {
    if ( flag )
      pIdUnit->rev_flag_8A &= 0xF0u;
    else
      pIdUnit->rev_flag_8A |= 0xFu;
    IDSystem::setTime(pIdSys, pIdUnit, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "IdSetAnmStart : pIdUnit is NULL");
  }
}

//======================================================================
// IdSetColInit
// FO: 0x0030E1D0 | RVA: 0x0030EDD0 | VA: 0x0070EDD0 | address: VERIFIED
// 1.1.0 FO: 0x0030EBF0 | RVA: 0x0030F7F0 | VA: 0x0070F7F0 | code: same
// called by: MercSysMoveScore
//======================================================================
void __cdecl IdSetColInit(IDSystem *pIdSys, int idmNo, ID_CLASS idcNo)
{
  ID_UNIT *pIdUnit; // eax

  pIdUnit = IDSystem::unitPtr(pIdSys, idmNo, idcNo);
  if ( pIdUnit )
  {
    pIdUnit->pAlphaCurve_13C = 0;
    pIdUnit->col_R_F4 = 255.0;
    pIdUnit->col_G_F8 = 255.0;
    pIdUnit->col_B_FC = 255.0;
    pIdUnit->col_A_100 = 255.0;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "IdSetColInit : pIdUnit is NULL");
  }
}

//======================================================================
// IdSetColLoop
// FO: 0x0030E240 | RVA: 0x0030EE40 | VA: 0x0070EE40 | address: VERIFIED
// 1.1.0 FO: 0x0030EC60 | RVA: 0x0030F860 | VA: 0x0070F860 | code: same
// called by: nobody found
//======================================================================
void __cdecl IdSetColLoop(IDSystem *pIdSys, int idmNo, ID_CLASS idcNo, bool flag)
{
  ID_UNIT *pIdUnit; // eax

  pIdUnit = IDSystem::unitPtr(pIdSys, idmNo, idcNo);
  if ( pIdUnit )
  {
    if ( flag )
      pIdUnit->loop_flag_87 |= 4u;
    else
      pIdUnit->loop_flag_87 &= ~4u;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "IdSetColInit : pIdUnit is NULL");
  }
}

//======================================================================
// IdSetColStart
// FO: 0x0030E290 | RVA: 0x0030EE90 | VA: 0x0070EE90 | address: VERIFIED
// 1.1.0 FO: 0x0030ECB0 | RVA: 0x0030F8B0 | VA: 0x0070F8B0 | code: same
// called by: MercResult::move, MercSysMoveScore
//======================================================================
void __cdecl IdSetColStart(IDSystem *pIdSys, int idmNo0, int idmNo1, ID_CLASS idcNo)
{
  ID_UNIT *v4; // esi
  ID_UNIT *v5; // eax

  v4 = IDSystem::unitPtr(pIdSys, idmNo0, idcNo);
  v5 = IDSystem::unitPtr(pIdSys, idmNo1, idcNo);
  if ( v4 && v5 )
  {
    v4->col0_R_EC = v5->col0_R_EC;
    v4->col0_G_ED = v5->col0_G_ED;
    v4->col0_B_EE = v5->col0_B_EE;
    v4->col0_A_EF = v5->col0_A_EF;
    v4->col1_R_F0 = v5->col1_R_F0;
    v4->col1_G_F1 = v5->col1_G_F1;
    v4->col1_B_F2 = v5->col1_B_F2;
    v4->col1_A_F3 = v5->col1_A_F3;
    v4->pAlphaCurve_13C = v5->pAlphaCurve_13C;
    v4->col_time_82 = 0;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "IdSetColStart : pIdUnit is NULL");
  }
}

//======================================================================
// IdSetNum
// FO: 0x0030E390 | RVA: 0x0030EF90 | VA: 0x0070EF90 | address: VERIFIED
// 1.1.0 FO: 0x0030EDB0 | RVA: 0x0030F9B0 | VA: 0x0070F9B0 | code: same
// called by: MercResult::move, MercSysMoveScore, stageSelect
//======================================================================
void __cdecl IdSetNum(IDSystem *pIdSys, int idmNo, ID_CLASS idcNo, int num, int max, int keta, uint32_t nonZero)
{
  int v7; // ecx
  int i; // esi
  int v9; // ebx
  ID_UNIT *v11; // eax
  uint8_t v12; // cl
  int v13[32]; // [esp+14h] [ebp-84h]

  v7 = num;
  if ( num > max )
    v7 = max;
  for ( i = 0; i < keta; v7 /= 0xA )
    v13[i++] = v7 % 0xA;
  v9 = keta - 1;
  if ( keta - 1 >= 0 )
  {
    while ( 1 )
    {
      v11 = IDSystem::unitPtr(pIdSys, idmNo + v9, idcNo);
      if ( !v11 )
        break;
      if ( nonZero || v13[v9] || !v9 )
      {
        v12 = v13[v9];
        v11->be_flag_0 |= 8u;
        v11->tex_flag_8B |= 2u;
        nonZero = 1;
        v11->texNo_7A = v12;
      }
      else
      {
        v11->be_flag_0 &= ~8u;
      }
      if ( --v9 < 0 )
        return;
    }
    cLog::err_nullsubver(0, 0, "IdSetNum : pIdUnit is NULL");
  }
}

//======================================================================
// IdSetTexNo
// FO: 0x0030E4C0 | RVA: 0x0030F0C0 | VA: 0x0070F0C0 | address: VERIFIED
// 1.1.0 FO: 0x0030EEE0 | RVA: 0x0030FAE0 | VA: 0x0070FAE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl IdSetTexNo(IDSystem *pIdSys, int idmNo, ID_CLASS idcNo, int texNo)
{
  ID_UNIT *pIdUnit; // eax

  pIdUnit = IDSystem::unitPtr(pIdSys, idmNo, idcNo);
  if ( pIdUnit )
  {
    pIdUnit->tex_flag_8B |= 2u;
    pIdUnit->texNo_7A = texNo;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "IdSetTexNo : pIdUnit is NULL");
  }
}

//======================================================================
// IdIsAnimEnd
// FO: 0x0030E510 | RVA: 0x0030F110 | VA: 0x0070F110 | address: VERIFIED
// 1.1.0 FO: 0x0030EF30 | RVA: 0x0030FB30 | VA: 0x0070FB30 | code: same
// called by: nobody found
//======================================================================
bool __cdecl IdIsAnimEnd(IDSystem *pIdSys, int idmNo, ID_CLASS idcNo)
{
  ID_UNIT *pIdUnit; // eax

  pIdUnit = IDSystem::unitPtr(pIdSys, idmNo, idcNo);
  if ( pIdUnit )
    return (pIdUnit->anima_state_91 & 3) != 0;
  cLog::err_nullsubver(0, 0, "IdIsAnimEnd : pIdUnit is NULL");
  return 1;
}

//======================================================================
// MercID::set
// FO: 0x0030E560 | RVA: 0x0030F160 | VA: 0x0070F160 | address: VERIFIED
// 1.1.0 FO: 0x0030EF80 | RVA: 0x0030FB80 | VA: 0x0070FB80 | code: same
// called by: SubScreenExit
//======================================================================
void __thiscall MercID::set(MercID *this)
{
  IdTexRelease((TEX_OWNER)6);
  IdTexDataLoad(this->_eff_0, (TEX_OWNER)6);
}

//======================================================================
// MercID::kill
// FO: 0x0030E580 | RVA: 0x0030F180 | VA: 0x0070F180 | address: VERIFIED
// 1.1.0 FO: 0x0030EFA0 | RVA: 0x0030FBA0 | VA: 0x0070FBA0 | code: same
// called by: nobody found
//======================================================================
void __thiscall MercID::kill(MercID *this)
{
  IdTexRelease((TEX_OWNER)6);
  IDSystem::kill(&this->_idSys, 0xFFu, IDC_GAUGE);
  IDSystem::kill(&this->_idSys, 0xFFu, IDC_EVENT);
}

//======================================================================
// MercID::dispMissionStart
// FO: 0x0030E5C0 | RVA: 0x0030F1C0 | VA: 0x0070F1C0 | address: VERIFIED
// 1.1.0 FO: 0x0030EFE0 | RVA: 0x0030FBE0 | VA: 0x0070FBE0 | code: same
// called by: nobody found
//======================================================================
void __thiscall MercID::dispMissionStart(MercID *this)
{
  IDSystem::set(&this->_idSys, (ID_FILE_HEADER *)this->_uwf_4[1], 0xFFu, IDC_EVENT, 0x13u, 4u, 0);
  SndCall(6u, 0x7Cu, 0, 0, 0, 0);
}

//======================================================================
// MercID::dispTimeUp
// FO: 0x0030E600 | RVA: 0x0030F200 | VA: 0x0070F200 | address: VERIFIED
// 1.1.0 FO: 0x0030F020 | RVA: 0x0030FC20 | VA: 0x0070FC20 | code: same
// called by: nobody found
//======================================================================
void __thiscall MercID::dispTimeUp(MercID *this)
{
  IDSystem::set(&this->_idSys, (ID_FILE_HEADER *)this->_uwf_4[2], 0xFFu, IDC_EVENT, 0x13u, 4u, 0);
  SndCall(6u, 0x7Eu, 0, 0, 0, 0);
}

//======================================================================
// MercResult::init
// FO: 0x0030E640 | RVA: 0x0030F240 | VA: 0x0070F240 | address: VERIFIED
// 1.1.0 FO: 0x0030F060 | RVA: 0x0030FC60 | VA: 0x0070FC60 | code: changed
// called by: MercSysResultMove
//======================================================================
bool __thiscall MercResult::init(MercResult *this, MercSysWork *pWk)
{
  MercSysWork *v2; // edi
  int v5; // eax
  uint32_t *omk_addr_2C; // eax
  uint32_t eff_0; // [esp-8h] [ebp-14h]

  v2 = pWk;
  if ( pWk )
  {
    setLangExt3(aOmkR1Dat);
    v5 = DvdReadN("SS/___/omk_r1.dat", 0, 0, 0, 0, 5u);
    cDvd::ReadCheck(&Dvd, v5, 0, 0, (uint32_t *)&pWk);
    this->omk_addr_2C = &pWk->Score.Score;
    switch ( aOmkR1Dat[1] )
    {
      case 'e':
        __GXLoadImagePack(0x30000003, 0);
        break;
      case 'h':
        if ( aOmkR1Dat[2] == 0x74 )
        {
          __GXLoadImagePack(0x30000006, 0);
        }
        else if ( aOmkR1Dat[2] == 0x73 )
        {
          __GXLoadImagePack(0x30000009, 0);
        }
        break;
      case 'n':
        __GXLoadImagePack(0x30000001, 0);
        break;
      case 'p':
        __GXLoadImagePack(0x30000000, 0);
        break;
      case 'r':
        __GXLoadImagePack(0x30000002, 0);
        break;
      case 's':
        __GXLoadImagePack(0x30000005, 0);
        break;
      case 't':
        __GXLoadImagePack(0x30000004, 0);
        break;
      default:
        break;
    }
    IdTexRelease((TEX_OWNER)4);
    IDSystem::roomInit(&IdSys);
    omk_addr_2C = this->omk_addr_2C;
    this->_eff_0 = (uint32_t)omk_addr_2C + omk_addr_2C[4];
    this->_uwf_4[0] = (uint32_t)omk_addr_2C + omk_addr_2C[5];
    this->_uwf_4[1] = (uint32_t)omk_addr_2C + omk_addr_2C[6];
    this->_uwf_4[2] = (uint32_t)omk_addr_2C + omk_addr_2C[7];
    this->_uwf_4[3] = (uint32_t)omk_addr_2C + omk_addr_2C[8];
    this->_uwf_4[4] = (uint32_t)omk_addr_2C + omk_addr_2C[9];
    this->_uwf_4[5] = (uint32_t)omk_addr_2C + omk_addr_2C[0xA];
    eff_0 = this->_eff_0;
    this->_uwf_4[6] = (uint32_t)omk_addr_2C + omk_addr_2C[0xB];
    IdTexDataLoad(eff_0, (TEX_OWNER)7);
    IDSystem::set(&IdSys, (ID_FILE_HEADER *)this->_uwf_4[v2->Score.PlType], 0xFFu, IDC_TITLE, 0x13u, 6u, 0);
    *(_DWORD *)&this->_rno0_30 = 0;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "St4ResultInitStage : pWk is NULL");
    return 0;
  }
}

//======================================================================
// MercResult::move
// FO: 0x0030E820 | RVA: 0x0030F420 | VA: 0x0070F420 | address: VERIFIED
// 1.1.0 FO: 0x0030F260 | RVA: 0x0030FE60 | VA: 0x0070FE60 | code: same
// called by: MercSysResultMove
//======================================================================
bool __thiscall MercResult::move(MercResult *this, MercSysWork *pWk)
{
  bool result; // al
  uint32_t MesNoGetKlauser; // ecx
  uint32_t MesNoGetHunk; // edx
  int rno0_30; // eax
  MercSysRankIdEnum i; // edi
  ID_UNIT *v8; // eax
  ID_UNIT *v9; // eax
  ID_UNIT *v10; // eax
  int v11; // edx
  int v12; // edi
  ID_UNIT *v13; // eax
  ID_UNIT *v14; // eax
  int j; // edi
  int k; // esi
  bool v17; // [esp+Fh] [ebp-19h]
  bool v18[4]; // [esp+10h] [ebp-18h]
  uint32_t num[4]; // [esp+14h] [ebp-14h]

  if ( pWk )
  {
    MesNoGetKlauser = pWk->Data.MesNoGetKlauser;
    MesNoGetHunk = pWk->Data.MesNoGetHunk;
    num[0] = pWk->Data.MesNoGetAda;
    num[3] = pWk->Data.MesNoGetWesker;
    rno0_30 = this->_rno0_30;
    num[1] = MesNoGetKlauser;
    num[2] = MesNoGetHunk;
    switch ( rno0_30 )
    {
      case 0:
        FadeKillAll();
        NowLoadingOff();
        FadeSet_0(2, 0xAu, 0);
        goto LABEL_35;
      case 1:
        IdSetNum(&IdSys, 0x11, IDC_TITLE, pWk->Score.KillCount, 0x270F, 4, 0);
        IdSetNum(&IdSys, 0x21, IDC_TITLE, pWk->Score.Score, 0xF423F, 6, 0);
        IdSetNum(&IdSys, 0x31, IDC_TITLE, pWk->Score.ComboMax, 0x3E7, 3, 0);
        for ( i = MercSysRankIdD; i < MercSysRankIdMax; ++i )
        {
          v17 = i <= pWk->Score.Rank;
          v8 = IDSystem::unitPtr(&IdSys, i, IDC_TITLE);
          if ( v8 )
          {
            if ( v17 )
              v8->be_flag_0 |= 8u;
            else
              v8->be_flag_0 &= ~8u;
          }
          else
          {
            cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
          }
        }
        v9 = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
        if ( v9 )
          v9->be_flag_0 |= 8u;
        else
          cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
        *(_DWORD *)v18 = pWk->Score.HPlType;
        v10 = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
        if ( v10 )
        {
          v10->tex_flag_8B |= 2u;
          v10->texNo_7A = v18[0];
        }
        else
        {
          cLog::err_nullsubver(0, 0, "IdSetTexNo : pIdUnit is NULL");
        }
        IdSetNum(&IdSys, 0x41, IDC_TITLE, pWk->Score.HScore, 0xF423F, 6, 0);
        if ( (Key.btn_trg_20.lo & 0x80000000) != 0 )
        {
          FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0xAu, 0, 0);
          if ( ((0x80000000 >> (mercSysGetFlag[pWk->Data.RoomId] & 0x1F))
              & *(&pWk->Data.SysFlag + ((unsigned int)mercSysGetFlag[pWk->Data.RoomId] >> 5))) != 0 )
            this->_rno0_30 = 0xA;
          else
            this->_rno0_30 = (pWk->Data.SysFlag & 0x2000000) != 0 ? 0x14 : 0x1E;
        }
        goto LABEL_36;
      case 0xA:
        if ( (Fade[2].be_flg_18 & 1) != 0 )
          goto LABEL_36;
        FadeSet_0(2, 0xAu, 0);
        IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE);
        IDSystem::set(&IdSys, (ID_FILE_HEADER *)this->_uwf_4[5], 0xFFu, IDC_TITLE, 0x13u, 4u, 0);
        v11 = 0;
        do
        {
          v12 = v11 + 1;
          IdSetTrans(
            &IdSys,
            v11 + 1,
            IDC_TITLE,
            ((0x80000000 >> (extFlagTbl[v11] & 0x1F)) & pSys->flags_EXTRA_4[extFlagTbl[v11] >> 5]) != 0);
          v11 = v12;
        }
        while ( v12 < 4 );
        v13 = IDSystem::unitPtr(&IdSys, pWk->Data.RoomId + 1, IDC_TITLE);
        if ( v13 )
          v13->be_flag_0 |= 8u;
        else
          cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
        v14 = IDSystem::unitPtr(&IdSys, pWk->Data.RoomId + 1, IDC_TITLE);
        if ( v14 )
        {
          v14->rev_flag_8A &= 0xF0u;
          IDSystem::setTime(&IdSys, v14, 0);
        }
        else
        {
          cLog::err_nullsubver(0, 0, "IdSetAnmStart : pIdUnit is NULL");
        }
        IdSetColStart(&IdSys, pWk->Data.RoomId + 1, 0, IDC_TITLE);
        this->_rno1_31 = 0;
        goto LABEL_35;
      case 0xB:
        if ( (Fade[2].be_flg_18 & 1) != 0 )
          goto LABEL_36;
        if ( ++this->_rno1_31 < 0x1E )
          goto LABEL_36;
        SceMesSet(
          num[pWk->Data.RoomId],
          0xF0u,
          1,
          0x64,
          0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
        goto LABEL_35;
      case 0xC:
        if ( KeyTrgCheck_0(KEY_OK) )
        {
          for ( j = 0; j < 0x10; ++j )
            MessageControl::Delete(&cMesCtrl, j);
          j_j_FadeSet(2, 0xAu, 0);
          this->_rno0_30 = (pWk->Data.SysFlag & 0x2000000) != 0 ? 0x14 : 0x1E;
        }
        goto LABEL_36;
      case 0x14:
        if ( (Fade[2].be_flg_18 & 1) != 0 )
          goto LABEL_36;
        FadeSet_0(2, 0xAu, 0);
        IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE);
        IDSystem::set(&IdSys, (ID_FILE_HEADER *)this->_uwf_4[6], 0xFFu, IDC_TITLE, 0x13u, 4u, 0);
        this->_rno1_31 = 0;
        goto LABEL_35;
      case 0x15:
        if ( (Fade[2].be_flg_18 & 1) != 0 )
          goto LABEL_36;
        if ( ++this->_rno1_31 < 0x1E )
          goto LABEL_36;
        SceMesSet(
          pWk->Data.MesNoGetSW500,
          0xF0u,
          1,
          0x64,
          0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
LABEL_35:
        ++this->_rno0_30;
LABEL_36:
        result = 1;
        break;
      case 0x16:
        if ( KeyTrgCheck_0(KEY_OK) )
        {
          for ( k = 0; k < 0x10; ++k )
            MessageControl::Delete(&cMesCtrl, k);
          j_j_FadeSet(2, 0xAu, 0);
          this->_rno0_30 = 0x1E;
        }
        goto LABEL_36;
      case 0x1E:
        if ( (Fade[2].be_flg_18 & 1) != 0 )
          goto LABEL_36;
        result = 0;
        break;
      default:
        goto LABEL_36;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "St4ResultInitStage : pWk is NULL");
    return 0;
  }
  return result;
}

//======================================================================
// MercResult::quit
// FO: 0x0030EE80 | RVA: 0x0030FA80 | VA: 0x0070FA80 | address: VERIFIED
// 1.1.0 FO: 0x0030F8C0 | RVA: 0x003104C0 | VA: 0x007104C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall MercResult::quit(MercResult *this)
{
  Cockpit::roomInit(&Cckpt);
  Cockpit::move(&Cckpt);
}

//======================================================================
// AdaResult::init
// FO: 0x0030EEA0 | RVA: 0x0030FAA0 | VA: 0x0070FAA0 | address: VERIFIED
// 1.1.0 FO: 0x0030F8E0 | RVA: 0x003104E0 | VA: 0x007104E0 | code: changed
// called by: r40e_gameResult
//======================================================================
void __thiscall AdaResult::init(AdaResult *this)
{
  int v2; // eax
  uint32_t *omk_addr_2C; // eax
  uint32_t v4; // ecx
  uint32_t addr; // [esp+8h] [ebp-4h] BYREF

  setLangExt3(aOmkR0Dat);
  v2 = DvdReadN("SS/___/omk_r0.dat", 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, v2, 0, 0, &addr);
  this->omk_addr_2C = (uint32_t *)addr;
  switch ( aOmkR0Dat[1] )
  {
    case 'e':
      __GXLoadImagePack(0x2F000003, 0);
      break;
    case 'h':
      if ( aOmkR0Dat[2] == 0x74 )
      {
        __GXLoadImagePack(0x2F000006, 0);
      }
      else if ( aOmkR0Dat[2] == 0x73 )
      {
        __GXLoadImagePack(0x2F000009, 0);
      }
      break;
    case 'n':
      __GXLoadImagePack(0x2F000001, 0);
      break;
    case 'p':
      __GXLoadImagePack(0x2F000000, 0);
      break;
    case 'r':
      __GXLoadImagePack(0x2F000002, 0);
      break;
    case 's':
      __GXLoadImagePack(0x2F000005, 0);
      break;
    case 't':
      __GXLoadImagePack(0x2F000004, 0);
      break;
    default:
      break;
  }
  IdTexRelease((TEX_OWNER)4);
  IDSystem::roomInit(&IdSys);
  omk_addr_2C = this->omk_addr_2C;
  v4 = (uint32_t)omk_addr_2C + omk_addr_2C[4];
  this->_eff_0 = v4;
  this->_uwf_4[0] = (uint32_t)omk_addr_2C + omk_addr_2C[5];
  IdTexDataLoad(v4, (TEX_OWNER)7);
  IDSystem::set(&IdSys, (ID_FILE_HEADER *)this->_uwf_4[0], 0xFFu, IDC_TITLE, 0x13u, 6u, 0);
  *(_DWORD *)&this->_rno0_30 = 0;
}

//======================================================================
// AdaResult::move
// FO: 0x0030F010 | RVA: 0x0030FC10 | VA: 0x0070FC10 | address: VERIFIED
// 1.1.0 FO: 0x0030FA70 | RVA: 0x00310670 | VA: 0x00710670 | code: same
// called by: r40e_gameResult
//======================================================================
bool __thiscall AdaResult::move(AdaResult *this, uint32_t messNo)
{
  bool result; // al
  int i; // edi

  switch ( this->_rno0_30 )
  {
    case 0:
      FadeKillAll();
      FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)this->_uwf_4[0], 0xFFu, IDC_TITLE, 0x13u, 4u, 0);
      ++this->_rno0_30;
      this->_rno1_31 = 0;
      goto LABEL_3;
    case 1:
      if ( (Fade[2].be_flg_18 & 1) != 0 )
        goto LABEL_3;
      if ( ++this->_rno1_31 < 0x1E )
        goto LABEL_3;
      if ( pSys->language_8 == 4 )
        SceMesSet(
          messNo,
          0xF0u,
          1,
          0x64,
          0x14F - 2 * SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      else
        SceMesSet(
          messNo,
          0xF0u,
          1,
          0x64,
          0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      ++this->_rno0_30;
      result = 1;
      break;
    case 2:
      if ( (Key.btn_trg_20.lo & 0x80000000) == 0 )
        goto LABEL_3;
      for ( i = 0; i < 0x10; ++i )
        MessageControl::Delete(&cMesCtrl, i);
      j_j_FadeSet(2, 0xAu, 0);
      ++this->_rno0_30;
      result = 1;
      break;
    case 3:
      if ( (Fade[2].be_flg_18 & 1) != 0 )
        goto LABEL_3;
      result = 0;
      break;
    default:
LABEL_3:
      result = 1;
      break;
  }
  return result;
}

//======================================================================
// AdaResult::quit
// FO: 0x0030F1F0 | RVA: 0x0030FDF0 | VA: 0x0070FDF0 | address: VERIFIED
// 1.1.0 FO: 0x0030FC50 | RVA: 0x00310850 | VA: 0x00710850 | code: same
// called by: r40e_gameResult
//======================================================================
void __thiscall AdaResult::quit(AdaResult *this)
{
  Cockpit::roomInit(&Cckpt);
  Cockpit::move(&Cckpt);
}

//======================================================================
// CountDown::isZero_mb
// FO: 0x0030F210 | RVA: 0x0030FE10 | VA: 0x0070FE10 | address: VERIFIED
// 1.1.0 FO: 0x0030FC70 | RVA: 0x00310870 | VA: 0x00710870 | code: same
// called by: nobody found
//======================================================================
bool __thiscall CountDown::isZero_mb(CountDown *this)
{
  return (this->m_state_0 & 1) != 0 && this->m_frame_8 <= 0.0;
}

//======================================================================
// Cockpit::checkCountDownTimer_mb
// FO: 0x0030F230 | RVA: 0x0030FE30 | VA: 0x0070FE30 | address: VERIFIED
// 1.1.0 FO: 0x0030FC90 | RVA: 0x00310890 | VA: 0x00710890 | code: same
// called by: nobody found
//======================================================================
bool __thiscall Cockpit::checkCountDownTimer_mb(Cockpit *this)
{
  return (this->m_CountDown_98.m_state_0 & 1) != 0 && this->m_CountDown_98.m_frame_8 <= 0.0;
}

//======================================================================
// clear3Fields_30FEA0
// FO: 0x0030F260 | RVA: 0x0030FE60 | VA: 0x0070FE60 | address: VERIFIED
// 1.1.0 FO: 0x0030FCC0 | RVA: 0x003108C0 | VA: 0x007108C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
float *__thiscall clear3Fields_30FEA0(float *this)
{
  *(this + 0xB) = 0.0;
  *(this + 0xC) = 0.0;
  *(this + 0x15) = 0.0;
  return this;
}

//======================================================================
// MercSysMoveStart
// FO: 0x0030F280 | RVA: 0x0030FE80 | VA: 0x0070FE80 | address: VERIFIED
// 1.1.0 FO: 0x0030FCE0 | RVA: 0x003108E0 | VA: 0x007108E0 | code: same
// called by: MercSysMoveMain
//======================================================================
bool __cdecl MercSysMoveStart(MercSysWork *pWk)
{
  cObjScr *pScr; // edi

  if ( !pWk )
  {
    cLog::err_nullsubver(0, 0, "St4ResultInitStage : pWk is NULL");
    return 0;
  }
  pScr = pWk->Data.pScr;
  *(_DWORD *)&pWk->Data.StartWk.LoopFlag = 0;
  pWk->Data.StartWk.RNo3 = 0;
  SceSleep(2u);
  SceEventStart(1);
  pPL->beginEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 1);
  Cckpt.m_CountDown_98.m_state_0 |= 1u;
  CountDown::initTime(&Cckpt.m_CountDown_98, MercMin, MercSec, MercCes);
  CountDown::frameOut(&Cckpt.m_CountDown_98);
  pWk->Data.StartWk.LoopFlag = 1;
  do
  {
    switch ( pWk->Data.StartWk.RNo0 )
    {
      case 0u:
        if ( pScr )
          MotionSetCore(pScr, &pScr->Motion_1D8, (uint16_t *)pWk->Data.CamFcv, 0, 0, (MOTION_FLAGS_mb)0x200u, 0.0, 0);
        goto LABEL_16;
      case 1u:
        SceMesSet(
          pWk->Data.MesNoStart00,
          0x20u,
          1,
          0x64,
          0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
        if ( ((0x80000000 >> (extFlagTbl[pWk->Data.RoomId] & 0x1F))
            & pSys->flags_EXTRA_4[extFlagTbl[pWk->Data.RoomId] >> 5]) != 0 )
        {
          if ( (pSys->flags_EXTRA_4[0] & EXT_GET_SW500) == 0 )
            SceMesSet(
              pWk->Data.MesNoStart02,
              0x20u,
              1,
              0x64,
              0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
        }
        else
        {
          SceMesSet(
            pWk->Data.MesNoStart01,
            0x20u,
            1,
            0x64,
            0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
        }
        if ( pG->curPlType_4FC8 == PlayerType_Krauser )
          SceMesSet(
            pWk->Data.MesNoKluser,
            0x20u,
            1,
            0x64,
            0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
LABEL_16:
        ++pWk->Data.StartWk.RNo0;
        break;
      case 2u:
        MotionClear(pScr, 0);
        cObjMgr::destroy(&ObjMgr, pScr);
        CameraControl::clearAttachCamera(&CamCtrl);
        CamCtrl.m_system_flag_2C &= ~8u;
        pWk->Data.StartWk.LoopFlag = 0;
        break;
    }
    IDSystem::move(&mercId._idSys);
    IDSystem::trans(&mercId._idSys);
    SceSleep(1u);
  }
  while ( pWk->Data.StartWk.LoopFlag );
  pPL->setNoSuspend(pPL, 0);
  pPL->endEvent(pPL, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  return 1;
}
// 3108E0: could not find valid save-restore pair for ebx
// 3108E0: could not find valid save-restore pair for edi

//======================================================================
// MercSysMoveScore
// FO: 0x0030F5B0 | RVA: 0x003101B0 | VA: 0x007101B0 | address: VERIFIED
// 1.1.0 FO: 0x00310010 | RVA: 0x00310C10 | VA: 0x00710C10 | code: same
// called by: MercSysMoveMain, MercSysResultMove
//======================================================================
bool __cdecl MercSysMoveScore(MercSysWork *pWk)
{
  MercSysWork *v1; // esi
  ID_UNIT *v3; // eax
  ID_UNIT *v4; // eax
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // eax
  ID_UNIT *v7; // eax
  ID_UNIT *v8; // eax
  ID_UNIT *v9; // eax
  ID_UNIT *v10; // eax
  ID_UNIT *v11; // eax
  ID_UNIT *v12; // eax
  ID_UNIT *v13; // eax
  ID_UNIT *v14; // eax
  ID_UNIT *v15; // eax
  ID_UNIT *v16; // eax
  ID_UNIT *v17; // eax
  ID_UNIT *v18; // eax
  ID_UNIT *v19; // eax
  ID_UNIT *v20; // eax
  ID_UNIT *v21; // eax
  ID_UNIT *v22; // eax
  ID_UNIT *v23; // eax
  ID_UNIT *v24; // eax
  ID_UNIT *v25; // eax
  ID_UNIT *v26; // eax
  int v27; // eax
  int v28; // edx
  ID_UNIT *v29; // eax
  ID_UNIT *v30; // eax
  ID_UNIT *v31; // eax
  ID_UNIT *v32; // eax
  ID_UNIT *v33; // eax
  int ces; // [esp+4h] [ebp-8h] BYREF
  int sec; // [esp+8h] [ebp-4h] BYREF

  v1 = pWk;
  if ( !pWk )
  {
    cLog::err_nullsubver(0, 0, "St4ResultInitStage : pWk is NULL");
    return 0;
  }
  if ( pWk->Data.FirstComboTimer > 0.0 )
  {
    pWk->Data.FirstComboTimer = pWk->Data.FirstComboTimer - pG->deltaTime_70;
    if ( v1->Data.FirstComboTimer <= 0.0 )
    {
      v1->Data.FirstComboTimer = 0.0;
      v1->Data.ComboCount = 0;
    }
  }
  if ( (v1->Data.SysFlag & 0x1000000) != 0 )
  {
    v1->Data.SysFlag &= ~0x1000000u;
    v1->Data.SysFlag &= ~0x800000u;
    v3 = IDSystem::unitPtr(&mercId._idSys, 0x30u, IDC_GAUGE);
    if ( v3 )
      v3->be_flag_0 |= 8u;
    else
      cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
    v4 = IDSystem::unitPtr(&mercId._idSys, 0x30u, IDC_GAUGE);
    if ( v4 )
    {
      v4->rev_flag_8A &= 0xF0u;
      IDSystem::setTime(&mercId._idSys, v4, 0);
    }
    else
    {
      cLog::err_nullsubver(0, 0, "IdSetAnmStart : pIdUnit is NULL");
    }
    IdSetColInit(&mercId._idSys, 0x30, IDC_GAUGE);
    v5 = IDSystem::unitPtr(&mercId._idSys, 0x30u, IDC_GAUGE);
    if ( v5 )
      v5->loop_flag_87 &= ~4u;
    else
      cLog::err_nullsubver(0, 0, "IdSetColInit : pIdUnit is NULL");
  }
  if ( (v1->Data.SysFlag & 0x800000) != 0 )
  {
    v12 = IDSystem::unitPtr(&mercId._idSys, 0x30u, IDC_GAUGE);
    if ( v12 )
    {
      if ( (v12->anima_state_91 & 3) == 0 )
        goto LABEL_44;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "IdIsAnimEnd : pIdUnit is NULL");
    }
    v1->Data.SysFlag &= ~0x800000u;
    v1->Data.ComboCount = 0;
  }
  else if ( v1->Data.ComboTimer > 0.0 )
  {
    v1->Data.ComboTimer = v1->Data.ComboTimer - pG->deltaTime_70;
    if ( (double)ComboTimerFlash < v1->Data.ComboTimer )
    {
      v6 = IDSystem::unitPtr(&mercId._idSys, 0x30u, IDC_GAUGE);
      if ( v6 )
        v6->be_flag_0 |= 8u;
      else
        cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
      IdSetColInit(&mercId._idSys, 0x30, IDC_GAUGE);
      v7 = IDSystem::unitPtr(&mercId._idSys, 0x30u, IDC_GAUGE);
      if ( v7 )
        v7->loop_flag_87 &= ~4u;
      else
        cLog::err_nullsubver(0, 0, "IdSetColInit : pIdUnit is NULL");
    }
    if ( FixedFrame::operator==(&v1->Data.ComboTimer, ComboTimerFlash) )
    {
      v8 = IDSystem::unitPtr(&mercId._idSys, 0x30u, IDC_GAUGE);
      if ( v8 )
        v8->be_flag_0 |= 8u;
      else
        cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
      IdSetColStart(&mercId._idSys, 0x30, 0x3F, IDC_GAUGE);
      v9 = IDSystem::unitPtr(&mercId._idSys, 0x30u, IDC_GAUGE);
      if ( v9 )
        v9->loop_flag_87 |= 4u;
      else
        cLog::err_nullsubver(0, 0, "IdSetColInit : pIdUnit is NULL");
    }
    if ( FixedFrame::operator==(&v1->Data.ComboTimer, 0) )
    {
      v10 = IDSystem::unitPtr(&mercId._idSys, 0x30u, IDC_GAUGE);
      if ( v10 )
        v10->be_flag_0 |= 8u;
      else
        cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
      IdSetColStart(&mercId._idSys, 0x30, 0x3E, IDC_GAUGE);
      v11 = IDSystem::unitPtr(&mercId._idSys, 0x30u, IDC_GAUGE);
      if ( v11 )
        v11->loop_flag_87 &= ~4u;
      else
        cLog::err_nullsubver(0, 0, "IdSetColInit : pIdUnit is NULL");
      v1->Data.SysFlag |= 0x800000u;
    }
  }
LABEL_44:
  if ( (v1->Data.SysFlag & 0x400000) != 0 )
  {
    v1->Data.SysFlag &= ~0x400000u;
    v1->Data.SysFlag &= ~0x200000u;
    v13 = IDSystem::unitPtr(&mercId._idSys, 0x40u, IDC_GAUGE);
    if ( v13 )
      v13->be_flag_0 |= 8u;
    else
      cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
    v14 = IDSystem::unitPtr(&mercId._idSys, 0x40u, IDC_GAUGE);
    if ( v14 )
    {
      v14->rev_flag_8A &= 0xF0u;
      IDSystem::setTime(&mercId._idSys, v14, 0);
    }
    else
    {
      cLog::err_nullsubver(0, 0, "IdSetAnmStart : pIdUnit is NULL");
    }
    IdSetColInit(&mercId._idSys, 0x40, IDC_GAUGE);
    v15 = IDSystem::unitPtr(&mercId._idSys, 0x40u, IDC_GAUGE);
    if ( v15 )
      v15->loop_flag_87 &= ~4u;
    else
      cLog::err_nullsubver(0, 0, "IdSetColInit : pIdUnit is NULL");
  }
  if ( (v1->Data.SysFlag & 0x200000) != 0 )
  {
    v22 = IDSystem::unitPtr(&mercId._idSys, 0x40u, IDC_GAUGE);
    if ( v22 )
    {
      if ( (v22->anima_state_91 & 3) == 0 )
        goto LABEL_82;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "IdIsAnimEnd : pIdUnit is NULL");
    }
    v1->Data.SysFlag &= ~0x200000u;
    v1->Data.BonusTime = 0.0;
  }
  else if ( v1->Data.BonusTime > 0.0 )
  {
    v1->Data.BonusTime = v1->Data.BonusTime - pG->deltaTime_70;
    if ( (double)BonusTimerFlash < v1->Data.BonusTime )
    {
      v16 = IDSystem::unitPtr(&mercId._idSys, 0x40u, IDC_GAUGE);
      if ( v16 )
        v16->be_flag_0 |= 8u;
      else
        cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
      IdSetColInit(&mercId._idSys, 0x40, IDC_GAUGE);
      v17 = IDSystem::unitPtr(&mercId._idSys, 0x40u, IDC_GAUGE);
      if ( v17 )
        v17->loop_flag_87 &= ~4u;
      else
        cLog::err_nullsubver(0, 0, "IdSetColInit : pIdUnit is NULL");
    }
    if ( FixedFrame::operator==(&v1->Data.BonusTime, BonusTimerFlash) )
    {
      v18 = IDSystem::unitPtr(&mercId._idSys, 0x40u, IDC_GAUGE);
      if ( v18 )
        v18->be_flag_0 |= 8u;
      else
        cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
      IdSetColStart(&mercId._idSys, 0x40, 0x3F, IDC_GAUGE);
      v19 = IDSystem::unitPtr(&mercId._idSys, 0x40u, IDC_GAUGE);
      if ( v19 )
        v19->loop_flag_87 |= 4u;
      else
        cLog::err_nullsubver(0, 0, "IdSetColInit : pIdUnit is NULL");
    }
    if ( v1->Data.BonusTime <= 1.0 )
    {
      v20 = IDSystem::unitPtr(&mercId._idSys, 0x40u, IDC_GAUGE);
      if ( v20 )
        v20->be_flag_0 |= 8u;
      else
        cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
      IdSetColStart(&mercId._idSys, 0x40, 0x3E, IDC_GAUGE);
      v21 = IDSystem::unitPtr(&mercId._idSys, 0x40u, IDC_GAUGE);
      if ( v21 )
        v21->loop_flag_87 &= ~4u;
      else
        cLog::err_nullsubver(0, 0, "IdSetColInit : pIdUnit is NULL");
      v1->Data.SysFlag |= 0x200000u;
    }
  }
LABEL_82:
  if ( (v1->Data.SysFlag & 0x100000) != 0 )
  {
    v25 = IDSystem::unitPtr(&mercId._idSys, 0x60u, IDC_GAUGE);
    if ( v25 )
    {
      if ( (v25->anima_state_91 & 3) == 0 )
        goto LABEL_97;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "IdIsAnimEnd : pIdUnit is NULL");
    }
    v1->Data.SysFlag &= ~0x100000u;
    v1->Data.Score += v1->Data.SetAddScore;
  }
  else if ( v1->Data.NowAddScore > 0 && !v1->Data.ComboCount && FixedFrame::operator==(&v1->Data.BonusTime, 0) )
  {
    v23 = IDSystem::unitPtr(&mercId._idSys, 0x60u, IDC_GAUGE);
    if ( v23 )
      v23->be_flag_0 |= 8u;
    else
      cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
    v24 = IDSystem::unitPtr(&mercId._idSys, 0x60u, IDC_GAUGE);
    if ( v24 )
    {
      v24->rev_flag_8A &= 0xF0u;
      IDSystem::setTime(&mercId._idSys, v24, 0);
    }
    else
    {
      cLog::err_nullsubver(0, 0, "IdSetAnmStart : pIdUnit is NULL");
    }
    IdSetNum(&mercId._idSys, 0x61, IDC_GAUGE, v1->Data.NowAddScore, (int)&unk_98967F, 7, 0);
    v1->Data.SysFlag |= 0x100000u;
    v1->Data.SetAddScore = v1->Data.NowAddScore;
    v1->Data.NowAddScore = 0;
  }
LABEL_97:
  v26 = IDSystem::unitPtr(&mercId._idSys, 0x20u, IDC_GAUGE);
  if ( v26 )
    v26->be_flag_0 |= 8u;
  else
    cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
  IdSetNum(&mercId._idSys, 0x21, IDC_GAUGE, v1->Data.Score, (int)&unk_98967F, 7, 0);
  if ( (v1->Data.SysFlag & 0x40000) != 0 )
  {
    v1->Data.SysFlag &= ~0x40000u;
    v27 = v1->Data.NowAddTimer / 0x3C;
    v28 = v1->Data.NowAddTimer % 0x3C;
    ces = 0;
    v1->Data.NowAddTimer = 0;
    pWk = (MercSysWork *)v27;
    sec = v28;
    v29 = IDSystem::unitPtr(&mercId._idSys, 0x10u, IDC_GAUGE);
    if ( v29 )
      v29->be_flag_0 |= 8u;
    else
      cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
    v30 = IDSystem::unitPtr(&mercId._idSys, 0x10u, IDC_GAUGE);
    if ( v30 )
    {
      v30->rev_flag_8A &= 0xF0u;
      IDSystem::setTime(&mercId._idSys, v30, 0);
    }
    else
    {
      cLog::err_nullsubver(0, 0, "IdSetAnmStart : pIdUnit is NULL");
    }
    IdSetNum(&mercId._idSys, 0x15, IDC_GAUGE, (int)pWk, 9, 1, 1u);
    IdSetNum(&mercId._idSys, 0x13, IDC_GAUGE, sec, 0x63, 2, 1u);
    IdSetNum(&mercId._idSys, 0x11, IDC_GAUGE, ces, 0x63, 2, 1u);
  }
  CountDown::getTime(&Cckpt.m_CountDown_98, (int *)&pWk, &sec, &ces);
  v31 = IDSystem::unitPtr(&mercId._idSys, 0, IDC_GAUGE);
  if ( v31 )
    v31->be_flag_0 |= 8u;
  else
    cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
  IdSetNum(&mercId._idSys, 5, IDC_GAUGE, (int)pWk, 0x63, 2, 1u);
  IdSetNum(&mercId._idSys, 3, IDC_GAUGE, sec, 0x63, 2, 1u);
  IdSetNum(&mercId._idSys, 1, IDC_GAUGE, ces, 0x63, 2, 1u);
  if ( (int)pWk > 0 || sec > 0x1D )
  {
    if ( (v1->Data.SysFlag & 0x80000) != 0 )
    {
      IdSetColStart(&mercId._idSys, 0, 0xFD, IDC_GAUGE);
      v33 = IDSystem::unitPtr(&mercId._idSys, 0, IDC_GAUGE);
      if ( v33 )
        v33->loop_flag_87 &= ~4u;
      else
        cLog::err_nullsubver(0, 0, "IdSetColInit : pIdUnit is NULL");
    }
    v1->Data.SysFlag &= ~0x80000u;
    goto LABEL_123;
  }
  if ( (v1->Data.SysFlag & 0x80000) != 0 )
    goto LABEL_117;
  IdSetColStart(&mercId._idSys, 0, 0xFE, IDC_GAUGE);
  v32 = IDSystem::unitPtr(&mercId._idSys, 0, IDC_GAUGE);
  if ( v32 )
  {
    v32->loop_flag_87 |= 4u;
LABEL_117:
    v1->Data.SysFlag |= 0x80000u;
    goto LABEL_123;
  }
  cLog::err_nullsubver(0, 0, "IdSetColInit : pIdUnit is NULL");
  v1->Data.SysFlag |= 0x80000u;
LABEL_123:
  IdSetNum(&mercId._idSys, 0x31, IDC_GAUGE, v1->Data.ComboCount, 0x3E7, 3, 0);
  IdSetNum(&mercId._idSys, 0x51, IDC_GAUGE, BonusTimeAdd, 0x270F, 4, 0);
  IdSetNum(&mercId._idSys, 0x41, IDC_GAUGE, v1->Data.BonusKillCount, 0x63, 2, 0);
  v1->Data.NowKillCount = 0;
  return 1;
}

//======================================================================
// MercSysComboEnd
// FO: 0x003100E0 | RVA: 0x00310CE0 | VA: 0x00710CE0 | address: VERIFIED
// 1.1.0 FO: 0x00310B40 | RVA: 0x00311740 | VA: 0x00711740 | code: same
// called by: MercSysMoveMain
//======================================================================
bool __cdecl MercSysComboEnd(MercSysWork *pWk)
{
  ID_UNIT *v1; // eax
  ID_UNIT *v2; // eax

  pWk->Data.SysFlag &= 0xFE7FFFFF;
  v1 = IDSystem::unitPtr(&mercId._idSys, 0x30u, IDC_GAUGE);
  if ( v1 )
    v1->be_flag_0 &= ~8u;
  else
    cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
  pWk->Data.SysFlag &= 0xFF9FFFFF;
  v2 = IDSystem::unitPtr(&mercId._idSys, 0x40u, IDC_GAUGE);
  if ( v2 )
    v2->be_flag_0 &= ~8u;
  else
    cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
  pWk->Data.ComboCount = 0;
  pWk->Data.ComboTimer = 0.0;
  pWk->Data.BonusTime = 0.0;
  return 1;
}

//======================================================================
// MercSysResultInit
// FO: 0x00310190 | RVA: 0x00310D90 | VA: 0x00710D90 | address: VERIFIED
// 1.1.0 FO: 0x00310BF0 | RVA: 0x003117F0 | VA: 0x007117F0 | code: same
// called by: MercSysResultMove
//======================================================================
bool __cdecl MercSysResultInit(MercSysWork *pWk)
{
  int v2; // eax
  int ComboMax; // edx
  MercSysPlTypeEnum PlType; // ecx
  int TotalKillCount; // eax
  uint32_t Score; // edx
  MercSysRankIdEnum v7; // eax
  uint32_t *v8; // ecx
  MercSysRoomIdEnum RoomId; // ecx
  __int32 v10; // eax
  MercSysRankIdEnum Rank; // ecx
  bool v12; // cc
  MercSysRankIdEnum *v13; // eax
  MercSysRoomIdEnum v14; // ecx
  MercSysHighScoreEnum HFlag; // eax
  SYSTEM_SAVE_WORK *v16; // edx
  uint32_t *v17; // eax
  int v18; // eax
  int min; // [esp+4h] [ebp-90h] BYREF
  int ces; // [esp+8h] [ebp-8Ch] BYREF
  int sec; // [esp+Ch] [ebp-88h] BYREF
  MercSysSaveWork pSaveWk; // [esp+10h] [ebp-84h] BYREF

  if ( pWk )
  {
    CountDown::getTime(&Cckpt.m_CountDown_98, &min, &sec, &ces);
    v2 = ces + 0x64 * (sec + 0x3C * min);
    ComboMax = pWk->Data.ComboMax;
    pWk->Score.Score = pWk->Data.Score;
    PlType = pWk->Data.PlType;
    pWk->Score.Time = v2;
    TotalKillCount = pWk->Data.TotalKillCount;
    pWk->Score.PlType = PlType;
    pWk->Score.KillCount = TotalKillCount;
    pWk->Score.ComboMax = ComboMax;
    pWk->Score.Rank = MercSysRankIdN;
    Score = pWk->Score.Score;
    v7 = MercSysRankIdN;
    v8 = RankTbl[pWk->Data.RoomId];
    do
    {
      if ( *v8 > Score )
        break;
      pWk->Score.Rank = v7++;
      ++v8;
    }
    while ( v7 < MercSysRankIdMax );
    if ( pWk->Score.Rank >= MercSysRankIdMax )
    {
      cLog::err_nullsubver(0, 0, "MercSysResult : RankId error %d", pWk->Score.Rank);
      pWk->Score.Rank = MercSysRankIdS;
    }
    MercSysGetSaveWork(&pSaveWk);
    RoomId = pWk->Data.RoomId;
    if ( pSaveWk.Room[RoomId].Score >= pWk->Score.Score )
    {
      pSaveWk.Room[RoomId].HFlag = MercSysHighScoreOff;
    }
    else
    {
      pSaveWk.Room[RoomId].Score = pWk->Score.Score;
      pSaveWk.Room[RoomId].PlType = pWk->Score.PlType;
      pSaveWk.Room[RoomId].HFlag = MercSysHighScoreOn;
    }
    v10 = RoomId + 4 * pWk->Score.PlType;
    Rank = pWk->Score.Rank;
    v12 = pSaveWk.Rank[0][v10] < Rank;
    v13 = &pSaveWk.Rank[0][v10];
    if ( v12 )
      *v13 = Rank;
    MercSysSetSaveWork(&pSaveWk);
    v14 = pWk->Data.RoomId;
    pWk->Score.HScore = pSaveWk.Room[v14].Score;
    HFlag = pSaveWk.Room[v14].HFlag;
    pWk->Score.HPlType = pSaveWk.Room[v14].PlType;
    pWk->Score.HFlag = HFlag;
    v16 = pSys;
    if ( ((0x80000000 >> (extFlagTbl[v14] & 0x1F)) & pSys->flags_EXTRA_4[extFlagTbl[v14] >> 5]) == 0
      && pWk->Score.Rank >= MercSysRankIdA )
    {
      pSys->flags_EXTRA_4[extFlagTbl[v14] >> 5] |= 0x80000000 >> (extFlagTbl[v14] & 0x1F);
      v17 = &pWk->Data.SysFlag + ((unsigned int)mercSysGetFlag[pWk->Data.RoomId] >> 5);
      *v17 |= 0x80000000 >> (mercSysGetFlag[pWk->Data.RoomId] & 0x1F);
      v16 = pSys;
    }
    v18 = pSaveWk.Rank[0][0] >= MercSysRankIdS;
    if ( pSaveWk.Rank[1][0] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[2][0] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[3][0] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[4][0] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[0][1] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[1][1] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[2][1] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[3][1] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[4][1] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[0][2] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[1][2] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[2][2] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[3][2] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[4][2] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[0][3] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[1][3] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[2][3] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[3][3] >= MercSysRankIdS )
      ++v18;
    if ( pSaveWk.Rank[4][3] >= MercSysRankIdS )
      ++v18;
    if ( (v16->flags_EXTRA_4[0] & EXT_GET_SW500) == 0 && v18 >= 0x14 )
    {
      v16->flags_EXTRA_4[0] |= EXT_GET_SW500;
      pWk->Data.SysFlag |= 0x2000000u;
    }
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "St4ResultInitStage : pWk is NULL");
    return 0;
  }
}

//======================================================================
// MercSysResultMove
// FO: 0x003104B0 | RVA: 0x003110B0 | VA: 0x007110B0 | address: VERIFIED
// 1.1.0 FO: 0x00310F10 | RVA: 0x00311B10 | VA: 0x00711B10 | code: same
// called by: MercSysMoveMain
//======================================================================
bool __cdecl MercSysResultMove(MercSysWork *pWk)
{
  bool result; // al
  MercResult *v2; // edi
  ID_UNIT *v3; // eax
  Flags_STOP_0 Flags_STOP_0_170; // edx
  cDataSwap v5; // [esp+10h] [ebp-20h] BYREF
  uint32_t size; // [esp+28h] [ebp-8h] BYREF
  int v7; // [esp+2Ch] [ebp-4h]

  if ( pWk )
  {
    *(_DWORD *)&pWk->Data.ResultWk.LoopFlag = 0;
    *(_DWORD *)&pWk->Data.ResultWk.RNo3 = 0;
    pWk->Data.ResultWk.CancelTimer = 0;
    SceEventStart(0);
    cDataSwap::cDataSwap(&v5);
    v2 = 0;
    pWk->Data.ResultWk.LoopFlag = 1;
    while ( 2 )
    {
      switch ( pWk->Data.ResultWk.RNo0 )
      {
        case 0u:
          IDSystem::set(&mercId._idSys, (ID_FILE_HEADER *)mercId._uwf_4[2], 0xFFu, IDC_EVENT, 0x13u, 4u, 0);
          SndCall(6u, 0x7Eu, 0, 0, 0, 0);
          SndRoomStrStop(3);
          SndRoomBgmStop(0, 3);
          SndStrReq_0(pWk->Data.SndId, 4, 0xB4, 0);
          SndSePauseAll(3);
          ++pWk->Data.ResultWk.RNo0;
          pWk->Data.ResultWk.RNo1 = 0;
          goto LABEL_6;
        case 1u:
LABEL_6:
          MercSysMoveScore(pWk);
          v3 = IDSystem::unitPtr(&mercId._idSys, 0, IDC_EVENT);
          if ( v3 )
          {
            if ( (v3->anima_state_91 & 3) == 0 )
              goto LABEL_15;
          }
          else
          {
            cLog::err_nullsubver(0, 0, "IdIsAnimEnd : pIdUnit is NULL");
          }
          v7 = 0;
          FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
          MercSysResultInit(pWk);
          dword_8711C4 = pG->Flags_DISP_0_58;
          pG->Flags_DISP_0_58 = 0xFFFFFFFF;
          pG->Flags_DISP_0_58 &= ~DPF_ID_SYSTEM;
          pG->Flags_DISP_0_58 &= ~DPF_MESSAGE;
          pG->Flags_DISP_0_58 &= ~DPF_COCKPIT;
          Flags_STOP_0_170 = pG->Flags_STOP_0_170;
          pG->Flags_STOP_0_170 = 0xFFFFFFFF;
          pG->Flags_STOP_0_170 &= ~SPF_SCE;
          pG->Flags_STOP_0_170 &= ~SPF_ID_SYSTEM;
          ++pWk->Data.ResultWk.RNo0;
          dword_8711C0 = Flags_STOP_0_170;
          pWk->Data.ResultWk.RNo1 = 0;
LABEL_15:
          IDSystem::move(&mercId._idSys);
          IDSystem::trans(&mercId._idSys);
          SceSleep(1u);
          if ( pWk->Data.ResultWk.LoopFlag )
            continue;
          SceSleep(1u);
          v7 = 0;
          FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
          CardSysSave();
          pG->Flags_SYSTEM_0_54 |= SYS_SOFT_RESET;
          CameraControl::Comeback(&CamCtrl, 0);
          SceEventEnd(0);
          cDataSwap::cDataSwap_dtor_nullsub(&v5);
          result = 1;
          break;
        case 2u:
          if ( ++pWk->Data.ResultWk.RNo1 >= 2u )
          {
            IdTexRelease((TEX_OWNER)6);
            IDSystem::kill(&mercId._idSys, 0xFFu, IDC_GAUGE);
            IDSystem::kill(&mercId._idSys, 0xFFu, IDC_EVENT);
            setLangExt3(aOmkR1Dat_0);
            cDvd::FileExistCheck(&Dvd, data_name_1691, &size);
            size += MARGIN_1631 + 0x34;
            cDataSwap::SwapOut(&v5, (uint32_t)pG->pRoom_40, size, 0);
            v2 = (MercResult *)operator new(0x34u);
            MercResult::init(v2, pWk);
            pWk->Data.SndId = SndStrReq(0, 0x3A, 0x80000003, 0, 0, 0.0);
            ++pWk->Data.ResultWk.RNo0;
            pWk->Data.ResultWk.RNo1 = 0;
          }
          goto LABEL_15;
        case 3u:
          if ( !MercResult::move(v2, pWk) )
          {
            SndStrReq_0(pWk->Data.SndId, 8, 0, 0);
            ++pWk->Data.ResultWk.RNo0;
            pWk->Data.ResultWk.RNo1 = 0;
          }
          goto LABEL_15;
        case 4u:
          Cockpit::roomInit(&Cckpt);
          Cockpit::move(&Cckpt);
          operator delete(v2);
          cDataSwap::SwapIn(&v5);
          pWk->Data.ResultWk.LoopFlag = 0;
          goto LABEL_15;
        default:
          goto LABEL_15;
      }
      break;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "St4ResultInitStage : pWk is NULL");
    return 0;
  }
  return result;
}
// 81646C: using guessed type int MARGIN_1631;
// 8711C0: using guessed type int dword_8711C0;
// 8711C4: using guessed type int dword_8711C4;

//======================================================================
// MercID::init
// FO: 0x003108F0 | RVA: 0x003114F0 | VA: 0x007114F0 | address: VERIFIED
// 1.1.0 FO: 0x00311350 | RVA: 0x00311F50 | VA: 0x00711F50 | code: changed
// called by: MercSysInitRoom
//======================================================================
void __thiscall MercID::init(MercID *this, uint32_t num)
{
  int v3; // eax
  uint32_t *addr_10; // eax
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // eax
  ID_UNIT *v7; // eax
  ID_UNIT *v8; // eax
  ID_UNIT *v9; // eax
  ID_UNIT *v10; // eax
  uint32_t addr; // [esp+8h] [ebp-4h] BYREF

  setLangExt3(aId400Dat);
  v3 = DvdReadN("SS/___/id400.dat", 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, v3, 0, 0, &addr);
  switch ( aId400Dat[1] )
  {
    case 'e':
      __GXLoadImagePack(0x2C000003, 0);
      break;
    case 'h':
      if ( aId400Dat[2] == 0x74 )
      {
        __GXLoadImagePack(0x2C000006, 0);
      }
      else if ( aId400Dat[2] == 0x73 )
      {
        __GXLoadImagePack(0x2C000009, 0);
      }
      break;
    case 'n':
      __GXLoadImagePack(0x2C000001, 0);
      break;
    case 'p':
      __GXLoadImagePack(0x2C000000, 0);
      break;
    case 'r':
      __GXLoadImagePack(0x2C000002, 0);
      break;
    case 's':
      __GXLoadImagePack(0x2C000005, 0);
      break;
    case 't':
      __GXLoadImagePack(0x2C000004, 0);
      break;
    default:
      break;
  }
  this->_addr_10 = (uint32_t *)addr;
  IDSystem::gameInit(&this->_idSys, num);
  IDSystem::roomInit(&this->_idSys);
  addr_10 = this->_addr_10;
  this->_eff_0 = (uint32_t)addr_10 + addr_10[4];
  this->_uwf_4[0] = (uint32_t)addr_10 + addr_10[5];
  this->_uwf_4[1] = (uint32_t)addr_10 + addr_10[6];
  this->_uwf_4[2] = (uint32_t)addr_10 + addr_10[7];
  IdTexRelease((TEX_OWNER)6);
  IdTexDataLoad(this->_eff_0, (TEX_OWNER)6);
  IDSystem::set(&this->_idSys, (ID_FILE_HEADER *)this->_uwf_4[0], 0xFFu, IDC_GAUGE, 0x13u, 5u, 0);
  v5 = IDSystem::unitPtr(&this->_idSys, 0x20u, IDC_GAUGE);
  if ( v5 )
    v5->be_flag_0 &= ~8u;
  else
    cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
  v6 = IDSystem::unitPtr(&this->_idSys, 0x60u, IDC_GAUGE);
  if ( v6 )
    v6->be_flag_0 &= ~8u;
  else
    cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
  v7 = IDSystem::unitPtr(&this->_idSys, 0, IDC_GAUGE);
  if ( v7 )
    v7->be_flag_0 &= ~8u;
  else
    cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
  v8 = IDSystem::unitPtr(&this->_idSys, 0x10u, IDC_GAUGE);
  if ( v8 )
    v8->be_flag_0 &= ~8u;
  else
    cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
  v9 = IDSystem::unitPtr(&this->_idSys, 0x30u, IDC_GAUGE);
  if ( v9 )
    v9->be_flag_0 &= ~8u;
  else
    cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
  v10 = IDSystem::unitPtr(&this->_idSys, 0x40u, IDC_GAUGE);
  if ( v10 )
    v10->be_flag_0 &= ~8u;
  else
    cLog::err_nullsubver(0, 0, "IdSetTrans : pIdUnit is NULL");
}

//======================================================================
// MercSysMoveMain
// FO: 0x00310B90 | RVA: 0x00311790 | VA: 0x00711790 | address: VERIFIED
// 1.1.0 FO: 0x00311620 | RVA: 0x00312220 | VA: 0x00712220 | code: same
// address taken by: MercSysInitRoom
//======================================================================
bool __cdecl MercSysMoveMain(MercSysWork *pWk)
{
  uint32_t end_snd_id; // eax

  if ( pWk )
  {
    *(_DWORD *)&pWk->Data.MainWk.LoopFlag = 0;
    pWk->Data.MainWk.RNo3 = 0;
    MercSysMoveStart(pWk);
    IDSystem::set(&mercId._idSys, (ID_FILE_HEADER *)mercId._uwf_4[1], 0xFFu, IDC_EVENT, 0x13u, 4u, 0);
    SndCall(6u, 0x7Cu, 0, 0, 0, 0);
    pWk->Data.MainWk.LoopFlag = 1;
    while ( 1 )
    {
      MercSysMoveScore(pWk);
      if ( (pG->Flags_STATUS_0_501C[0] & STA_DIEDEMO) == 0
        && (Cckpt.m_CountDown_98.m_state_0 & 1) != 0
        && Cckpt.m_CountDown_98.m_frame_8 <= 0.0 )
      {
        break;
      }
      if ( (pG->Flags_STATUS_0_501C[0] & STA_DIEDEMO) != 0 )
        MercSysComboEnd(pWk);
      if ( (unsigned int)CountDown::getFrame(&Cckpt.m_CountDown_98) >= 0x384 )
      {
        end_snd_id = pWk->Data.end_snd_id;
        if ( end_snd_id )
        {
          SndStop(end_snd_id, 0);
          SndCall(6u, 0x7Au, 0, 0, 0, 0);
          pWk->Data.end_snd_id = 0;
        }
      }
      else if ( !pWk->Data.end_snd_id )
      {
        pWk->Data.end_snd_id = SndCall(6u, 0x78u, 0, 0, 0, 0);
      }
      IDSystem::move(&mercId._idSys);
      IDSystem::trans(&mercId._idSys);
      SceSleep(1u);
      if ( !pWk->Data.MainWk.LoopFlag )
        goto LABEL_17;
    }
    pWk->Data.MainWk.LoopFlag = 0;
LABEL_17:
    MercSysComboEnd(pWk);
    SndCall(6u, 0x7Au, 0, 0, 0, 0);
    MercSysResultMove(pWk);
    SceExit();
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "St4ResultInitStage : pWk is NULL");
    return 0;
  }
}

//======================================================================
// MercSysInitRoom
// FO: 0x00310D60 | RVA: 0x00311960 | VA: 0x00711960 | address: VERIFIED
// 1.1.0 FO: 0x003117F0 | RVA: 0x003123F0 | VA: 0x007123F0 | code: same
// called by: R400Init, R402Init, R403Init, R404Init
//======================================================================
bool __cdecl MercSysInitRoom(MercSysInitWork *pMInit)
{
  GLOBAL_WK *v2; // eax
  WORD curRoomId_4FAC; // cx
  cObjScr *v4; // eax
  cObjScr *v5; // edi
  uint32_t v6; // eax
  int no[5]; // [esp+14h] [ebp-18h]

  if ( pMInit )
  {
    memset(&MercSysWk.Data, 0, sizeof(MercSysWk.Data));
    GamePointInit(2u);
    v2 = pG;
    MercSysWk.Data.RoomId = MercSysRoomId400;
    curRoomId_4FAC = pG->curRoomId_4FAC;
    switch ( curRoomId_4FAC )
    {
      case 0x400u:
        MercSysWk.Data.RoomId = MercSysRoomId400;
        break;
      case 0x402u:
        MercSysWk.Data.RoomId = MercSysRoomId402;
        break;
      case 0x403u:
        MercSysWk.Data.RoomId = MercSysRoomId403;
        break;
      case 0x404u:
        MercSysWk.Data.RoomId = MercSysRoomId404;
        break;
      default:
        cLog::err_nullsubver(0, 0, "St4ResultInitRoom : RoomNo failed");
        v2 = pG;
        break;
    }
    MercSysWk.Data.PlType = MercSysPlTypeLeon;
    if ( v2->curPlType_4FC8 == PlayerType_Leon )
      MercSysWk.Data.PlType = MercSysPlTypeLeon;
    if ( v2->curPlType_4FC8 == PlayerType_Ada )
      MercSysWk.Data.PlType = MercSysPlTypeAda;
    if ( v2->curPlType_4FC8 == PlayerType_Krauser )
      MercSysWk.Data.PlType = MercSysPlTypeKluser;
    if ( v2->curPlType_4FC8 == PlayerType_Hunk )
      MercSysWk.Data.PlType = MercSysPlTypeHunk;
    if ( v2->curPlType_4FC8 == PlayerType_Wesker )
      MercSysWk.Data.PlType = MercSysPlTypeWesker;
    MercSysWk.Data.CamNo = pMInit->CamNo;
    MercSysWk.Data.CamFcv = pMInit->CamFcv;
    MercSysWk.Data.ClearScore = pMInit->ClearScore;
    MercSysWk.Data.MesNoStart00 = pMInit->MesNoStart00;
    MercSysWk.Data.MesNoStart01 = pMInit->MesNoStart01;
    MercSysWk.Data.MesNoStart02 = pMInit->MesNoStart02;
    MercSysWk.Data.MesNoStart03 = pMInit->MesNoStart03;
    MercSysWk.Data.MesNoEscape = pMInit->MesNoEscape;
    MercSysWk.Data.MesNoNoPoint = pMInit->MesNoNoPoint;
    MercSysWk.Data.MesNoEscapeOk = pMInit->MesNoEscapeOk;
    MercSysWk.Data.MesNoTimeUp = pMInit->MesNoTimeUp;
    MercSysWk.Data.MesNoKluser = pMInit->MesNoKluser;
    MercSysWk.Data.MesNoGetAda = pMInit->MesNoGetAda;
    MercSysWk.Data.MesNoGetKlauser = pMInit->MesNoGetKlauser;
    MercSysWk.Data.MesNoGetHunk = pMInit->MesNoGetHunk;
    MercSysWk.Data.MesNoGetWesker = pMInit->MesNoGetWesker;
    MercSysWk.Data.MesNoGetSW500 = pMInit->MesNoGetSW500;
    v4 = (cObjScr *)SetObjSmd(
                      (uint32_t)v2->pCore_48 + v2->pCore_48[8],
                      (uint32_t)v2->pCore_48 + v2->pCore_48[9],
                      &pMInit->Pos_0,
                      &pMInit->Ang_C,
                      0x10u,
                      0);
    v5 = v4;
    MercSysWk.Data.pScr = v4;
    if ( v4 )
    {
      v4->setNoSuspend(v4, 1);
      v5->be_flag_4 |= 0x20u;
      if ( !v5->Motion_1D8.attachCamera_CC )
        v5->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_calloc(0x98u, 0, 0, 1, 0xDu);
    }
    else
    {
      cLog::err_nullsubver(0, 0, "St4ResultInitRoom : DummyModel no create");
    }
    cModel::setPos(pPL, &pMInit->Pos_0);
    cModel::setAng(pPL, &pMInit->Ang_C);
    pPL->matUpdate(pPL);
    CameraControl::Comeback(&CamCtrl, 0);
    SceExec(0x14u, MercSysMoveMain, &MercSysWk, 4u, SCE_PRIO_2, 0);
    no[0] = 0x3F;
    no[1] = 0x40;
    no[2] = 0x41;
    no[3] = 0x42;
    no[4] = 0x3D;
    v6 = SndStrReq(0, no[MercSysWk.Data.PlType], 0x80000003, 0, 0, 0.0);
    MercSysWk.Data.SysFlag &= ~0x80000000;
    MercSysWk.Data.SndId = v6;
    MercID::init(&mercId, 0x60u);
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "St4ResultInitRoom : pMInit is NULL");
    return 0;
  }
}

//======================================================================
// THIS_PTR_ADDR_3127B0
// FO: 0x00311120 | RVA: 0x00311D20 | VA: 0x00711D20 | address: VERIFIED
// 1.1.0 FO: 0x00311BB0 | RVA: 0x003127B0 | VA: 0x007127B0 | code: same
// called by: nobody found
//======================================================================
void *__thiscall THIS_PTR_ADDR_3127B0(void *this)
{
  return this;
}

