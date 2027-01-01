// game/game.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 65 | FO 0x00239810 .. 0x006FCD30

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo effInfoWater = { 1u, 0u, 58u, 0u, 21u, 0u, 25u, 0u, 10u, 0u, 20u, 0u, 20u, 0u, 57u, 0u, 21u };
AtEffInfo effInfoNormal = { 0u, 214u, 0u, 0u, 13u, 0u, 11u, 0u, 12u, 0u, 31u, 0u, 31u, 0u, 54u, 0u, 13u };
const PlEffRoom effRoom = { 1u, 33u, 1u, 34u, 1u, 35u, 1u, 33u, 1u, 34u, 1u, 35u }; // idb
int dword_7F9A98 = 0; // weak | EXE VA 0x00BF8A98 (1.1.0: 0x00BF9A98) VERIFIED
void (__cdecl *LightFuncTbl[17])(cLight *pLi) = // EXE VA 0x00C05888 (1.1.0: 0x00C06888) LIKELY
{
  &Light00_Move,
  &Light01_Move,
  &Light02_Move,
  &Light03_Move,
  &Light04_Move_nullsub,
  &Light05_Move,
  &Light06_Move,
  &Light07_Move,
  &Light08_Move,
  &Light00_Move,
  &Light00_Move,
  &Light00_Move,
  &Light00_Move,
  &Light00_Move,
  &Light00_Move,
  &Light00_Move,
  &Light10_Move
};
int dword_8068E4 = 1; // weak | EXE VA 0x00C058E4 (1.1.0: 0x00C068E4) VERIFIED
float flt_8068EC = 1.5707964; // weak | EXE VA 0x00C058EC (1.1.0: 0x00C068EC) VERIFIED
char byte_806921 = '\x01'; // weak | EXE VA 0x00C05921 (1.1.0: 0x00C06921) VERIFIED
int other_slow_2272 = 3; // weak | EXE VA 0x00C05924 (1.1.0: 0x00C06924) VERIFIED
int preb_slow_flg_2273 = 1; // weak | EXE VA 0x00C05928 (1.1.0: 0x00C06928) VERIFIED
float player_Seq_speed_2274 = 0.60000002; // weak | EXE VA 0x00C0592C (1.1.0: 0x00C0692C) VERIFIED
void *game_func_tbl_2259 = &gameInit; // idb | EXE VA 0x00C05930 (1.1.0: 0x00C06930) LIKELY
DIEDEMO_WORK diedemo_work; // EXE VA 0x00C55D58 (1.1.0: 0x00C595D8) LIKELY
uint8_t pl_type_old; // EXE VA 0x00C55E24 (1.1.0: 0x00C596A4) LIKELY
void *dword_859700; // EXE VA 0x00C55E80 (1.1.0: 0x00C59700) VERIFIED
float flt_859704; // weak | EXE VA 0x00C55E84 (1.1.0: 0x00C59704) VERIFIED
int stop_bak_2309; // weak | EXE VA 0x00C55ED8 (1.1.0: 0x00C59758) VERIFIED
uint32_t pTpl_2305; // idb | EXE VA 0x00C55EDC (1.1.0: 0x00C5975C) LIKELY
float flt_859760; // weak | EXE VA 0x00C55EE0 (1.1.0: 0x00C59760) VERIFIED

//======================================================================
// DoorFlagInit
// FO: 0x00239810 | RVA: 0x0023A410 | VA: 0x0063A410 | address: VERIFIED
// 1.1.0 FO: 0x00239940 | RVA: 0x0023A540 | VA: 0x0063A540 | code: same
// called by: clearGlobalSaveData, gameInit, initNewGameData
//======================================================================
void __cdecl DoorFlagInit()
{
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_ST1_06;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_08;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_10;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_12;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_14;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_21;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_22;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_23;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_26;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_02;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_04;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_10;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_15;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_16;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_20;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_25;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_30;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_31;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_32;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_07;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_27;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_36;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_37;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_38;
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_07;
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_15;
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_16;
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_18;
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_23;
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_26;
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_30;
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_32;
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_33;
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST4_00;
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST4_02;
  pG->Flags_KEY_LOCK_4_52FC[0] |= KYF_ST4_03;
}

//======================================================================
// cGameSave::calcOffset
// FO: 0x00239A90 | RVA: 0x0023A690 | VA: 0x0063A690 | address: VERIFIED
// 1.1.0 FO: 0x00239BC0 | RVA: 0x0023A7C0 | VA: 0x0063A7C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cGameSave::calcOffset(cGameSave *this, SAVE_DATA_HEAD *head, uint32_t headaddr)
{
  uint32_t v3; // ecx

  if ( head->data_top_0 )
  {
    v3 = headaddr;
    if ( !headaddr )
      v3 = (uint32_t)head;
    head->pSv_8 = (struct SAVE_WORK *)((char *)head->pSv_8 - v3);
    head->pRm_10 = (ROOM_SAVE_HEAD *)((char *)head->pRm_10 - v3);
    head->pSs_14 = (SSCRN_SAVE_DATA *)((char *)head->pSs_14 - v3);
    head->pMr_18 = (struct MERCHANT_DATA *)((char *)head->pMr_18 - v3);
    head->pItm_C = (struct ITEM_SAVE_DATA *)((char *)head->pItm_C - v3);
    head->data_top_0 = 0;
  }
}

//======================================================================
// cGameSave::calcAddr
// FO: 0x00239AD0 | RVA: 0x0023A6D0 | VA: 0x0063A6D0 | address: VERIFIED
// 1.1.0 FO: 0x00239C00 | RVA: 0x0023A800 | VA: 0x0063A800 | code: same
// called by: nobody found
//======================================================================
void __thiscall cGameSave::calcAddr(cGameSave *this, SAVE_DATA_HEAD *head)
{
  if ( !head->data_top_0 )
  {
    head->pSv_8 = (struct SAVE_WORK *)((char *)head->pSv_8 + (unsigned int)head);
    head->pRm_10 = (ROOM_SAVE_HEAD *)((char *)head->pRm_10 + (unsigned int)head);
    head->pSs_14 = (SSCRN_SAVE_DATA *)((char *)head->pSs_14 + (unsigned int)head);
    head->pMr_18 = (struct MERCHANT_DATA *)((char *)head->pMr_18 + (unsigned int)head);
    head->pItm_C = (struct ITEM_SAVE_DATA *)((char *)head->pItm_C + (unsigned int)head);
    head->data_top_0 = head;
  }
}

//======================================================================
// cGameSave::alloc
// FO: 0x00239B00 | RVA: 0x0023A700 | VA: 0x0063A700 | address: VERIFIED
// 1.1.0 FO: 0x00239C30 | RVA: 0x0023A830 | VA: 0x0063A830 | code: same
// called by: Title_task
//======================================================================
SAVE_DATA_HEAD *__thiscall cGameSave::alloc(cGameSave *this)
{
  SSCRN_SAVE_DATA *v1; // esi
  uint32_t v2; // edi
  uint32_t v3; // ebx
  SAVE_DATA_HEAD *result; // eax
  struct MERCHANT_DATA *v5; // edx
  uint32_t v6; // [esp+Ch] [ebp-4h]

  v1 = (SSCRN_SAVE_DATA *)((0xD8 * RoomData.m_SaveNum[0] + 0x2F) & 0xFFFFFFE0);
  v2 = (SscrnDataSize() + 0x1F) & 0xFFFFFFE0;
  v3 = (MerchantDataSize() + 0x1F) & 0xFFFFFFE0;
  v6 = (uint32_t)&v1[0xDD0] + v2 + v3 + ((cItemMgr::saveDataSize(&ItemMgr) + 0x1F) & 0xFFFFFFE0);
  result = (SAVE_DATA_HEAD *)mem_calloc(v6, 0, 0, 1, 0xDu);
  v1 += 0xDD0;
  result->pSs_14 = v1;
  result->pSs_14 = (SSCRN_SAVE_DATA *)((char *)result->pSs_14 + (unsigned int)result);
  result->pSv_8 = (struct SAVE_WORK *)&result[2].pSv_8;
  v5 = (struct MERCHANT_DATA *)((char *)result + (_DWORD)v1 + v2);
  result->size_4 = v6;
  result->pItm_C = (struct ITEM_SAVE_DATA *)((char *)v5 + v3);
  result->pRm_10 = (ROOM_SAVE_HEAD *)&result[0x1F9].size_4;
  result->pMr_18 = v5;
  result->data_top_0 = result;
  return result;
}

//======================================================================
// gameOption
// FO: 0x00239BC0 | RVA: 0x0023A7C0 | VA: 0x0063A7C0 | address: VERIFIED
// 1.1.0 FO: 0x00239CF0 | RVA: 0x0023A8F0 | VA: 0x0063A8F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl gameOption()
{
  int ActivePad_mb; // eax
  int v1; // eax
  Flags_STOP_0 Flags_STOP_0_170; // edx
  int chapter_4F9A; // [esp-4h] [ebp-4h]

  if ( pG->Rno1_21 )
  {
    if ( pG->Rno1_21 != 1 )
    {
      if ( pG->Rno1_21 == 2 )
      {
        pG->Flags_STOP_0_170 = stop_bak_2309;
        OptionScreen::quit(&OptScrn);
        SndSePauseAll_0(0);
        DC.m_data_ctrl_flag_A05 = 1;
        *(_DWORD *)&pG->Rno0_20 = Game.Rno_bak_0;
        chapter_4F9A = pG->chapter_4F9A;
        ActivePad_mb = QlocGetActivePad_mb();
        getSubChapterSection(ActivePad_mb, 0xA, chapter_4F9A);
      }
      return;
    }
  }
  else
  {
    v1 = QlocGetActivePad_mb();
    getSubChapterSection(v1, 2, 0xFFFFFFFF);
    VibSetClear();
    SetGameTime();
    DC.m_data_ctrl_flag_A05 = 0;
    Flags_STOP_0_170 = pG->Flags_STOP_0_170;
    pl_type_old = pG->curPlType_4FC8;
    pG->Flags_STOP_0_170 = 0xFFFFFFFF;
    pG->Flags_STOP_0_170 &= ~SPF_KEY;
    pG->Flags_STOP_0_170 &= ~SPF_ID_SYSTEM;
    stop_bak_2309 = Flags_STOP_0_170;
    OptionScreen::init(&OptScrn, 0);
    SndSePauseAll_0(1);
    ++pG->Rno1_21;
  }
  if ( OptionScreen::move(&OptScrn) )
  {
    InitGameTime();
    ++pG->Rno1_21;
  }
}
// 859758: using guessed type int stop_bak_2309;

//======================================================================
// gameDoordemo
// FO: 0x00239D20 | RVA: 0x0023A920 | VA: 0x0063A920 | address: VERIFIED
// 1.1.0 FO: 0x00239E50 | RVA: 0x0023AA50 | VA: 0x0063AA50 | code: same
// called by: nobody found
//======================================================================
void __cdecl gameDoordemo()
{
  Flags_SYSTEM_0 Flags_SYSTEM_0_54; // ecx
  unsigned int i; // esi
  int v2; // esi
  GLOBAL_WK *v3; // ecx
  GLOBAL_WK *v4; // eax

  pG->Flags_SYSTEM_0_54 |= SYS_ROOMJUMP;
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  KeyStop(0xF12000EFCF1000uLL);
  if ( (pG->Flags_DEBUG_2_68 & DBG_ROOMJMP) == 0 )
  {
    Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54;
    if ( (Flags_SYSTEM_0_54 & (SYS_LOAD_GAME|SYS_CONTINUE)) != 0 )
    {
      FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0, 0, 0);
    }
    else
    {
      if ( (Flags_SYSTEM_0_54 & SYS_SCREEN_STOP) != 0 )
      {
        pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
        SceSys.m_door_fade_eff_71 = 2;
      }
      if ( SceSys.m_door_fade_eff_71 == 1 )
      {
        j_j_FadeSet(0, 0xFu, 0);
        while ( (Fade[0].be_flg_18 & 1) != 0 )
          TaskSleep(1u);
      }
      else if ( SceSys.m_door_fade_eff_71 == 2 )
      {
        j_j_FadeSet(0, 0, 0);
      }
      else
      {
        Filter09GetEFB_0();
        Filter09SetbUse(1, 1);
        j_j_FadeSet(0, 0x78u, 0);
      }
    }
  }
  else
  {
    FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0, 0, 0);
    TaskSleep(1u);
  }
  NowLoadingOn(0, 0);
  if ( (pG->Flags_SYSTEM_0_54 & (SYS_LOAD_GAME|SYS_CONTINUE)) == 0 )
  {
    if ( SceSys.pDoorFunc_C )
    {
      SceSys.pDoorFunc_C(SceSys.pDoorParam_10);
      SceSys.pDoorFunc_C = 0;
    }
    if ( SceSys.pExitFunc_4 )
    {
      SceSys.pExitFunc_4(SceSys.pExitParam_8);
      SceSys.pExitFunc_4 = 0;
    }
  }
  EmReadInit();
  TaskSleep(1u);
  pG->Flags_DISP_0_58 = 0xFFFFFFFF;
  TaskSleep(1u);
  TaskSleep(1u);
  pG->Flags_SYSTEM_0_54 |= SYS_TRANS_STOP;
  TaskSleep(1u);
  TaskSleep(1u);
  cDataCtrl::initDataUnit(&DC);
  cDvd::ReadCancelAll(&Dvd);
  cAram::DmaCancelAll(&Aram);
  ClearOt();
  SndNextRoomInit();
  while ( !SndStopCheck() )
    TaskSleep(1u);
  for ( i = 0; i < 6; ++i )
    SndSeObjInit_0(i + 8);
  v2 = SndDoorSeLoad();
  while ( !SndStopCheck() || !cDvd::ReadCheck(&Dvd, v2, 0, 0, 0) )
    TaskSleep(1u);
  v3 = pG;
  if ( (pG->Flags_SYSTEM_0_54 & (SYS_CONTINUE|SYS_LOAD_GAME)) == 0 )
  {
    DoorSeCall(0);
    v3 = pG;
  }
  v3->gameSave_position_4FD0.x = v3->nextRoomPosition_2C.x;
  v3->gameSave_position_4FD0.y = v3->nextRoomPosition_2C.y;
  v3->gameSave_position_4FD0.z = v3->nextRoomPosition_2C.z;
  pG->gameSave_rotationY_4FDC = pG->nextRoomRotationY_38;
  pG->curRoomId_4FAC = pG->RoomNo_next;
  pG->Part_4FAE = pG->Part_next_2A;
  v4 = pG;
  if ( (pG->Flags_DEBUG_2_68 & DBG_ROOMJMP) == 0 && (pG->Flags_SYSTEM_0_54 & SYS_CONTINUE) == 0 )
  {
    pG->JumpPoint_4FAF = 0;
    v4 = pG;
  }
  v4->Rno0_20 = 1;
  pG->Rno1_21 = 0;
  pG->Rno2_22 = 0;
  pG->Rno3_23 = 0;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) != 0 && pl_type_old != 0xFF && pG->curPlType_4FC8 != pl_type_old )
    SubScreenAramRead(0);
}

//======================================================================
// gameRoomMemInit
// FO: 0x0023A0F0 | RVA: 0x0023ACF0 | VA: 0x0063ACF0 | address: VERIFIED
// 1.1.0 FO: 0x0023A220 | RVA: 0x0023AE20 | VA: 0x0063AE20 | code: same
// called by: gameEnding, gameRoomInit
//======================================================================
void __cdecl gameRoomMemInit()
{
  Flags_SYSTEM_0 Flags_SYSTEM_0_54; // eax

  flagR101Ev30Ganado = 0;
  Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54;
  if ( (Flags_SYSTEM_0_54 & SYS_DOORDEMO) != 0 )
  {
    MemReplaceHeap(3u, 4u);
    MemorySwap(PLAYER_ADDR, ARAM_FREE_BASE, 0x2A2C00u);
    bzero(PLAYER_ADDR, 0x2A2C00u);
    MemCreateHeap(0xAu, PLAYER_ADDR, (char *)PLAYER_ADDR + 0x2A2C00);
    MemSetCurrentHeap(0xAu);
  }
  else
  {
    if ( (Flags_SYSTEM_0_54 & SYS_DOOR_AFTER) != 0 )
    {
      MemDestroyHeap(0xAu);
      MemorySwap(PLAYER_ADDR, ARAM_FREE_BASE, 0x2A2C00u);
    }
    else
    {
      MemReplaceHeap(3u, 4u);
    }
    MemSetCurrentHeap(4u);
  }
  bzero(pG->room_start_addr, 0x4E04u);
  pG->Flags_DEBUG_0_60 = 0;
  pG->Flags_DEBUG_1_64 = 0;
  pG->Flags_STATUS_0_501C[0] = 0;
  pG->Flags_STATUS_1_5020[0] = 0;
  pG->Flags_STATUS_2_5024[0] = 0;
  if ( (pG->Flags_DEBUG_3_6C & DBG_DOOR_SET_MODE) != 0 )
  {
    pG->Flags_DEBUG_0_60 |= DBG_TEST_MODE;
    pG->Flags_STOP_0_170 |= SPF_SCE;
    pG->Flags_STOP_0_170 |= SPF_EM;
  }
}
// 86E364: using guessed type int flagR101Ev30Ganado;

//======================================================================
// GameAddPoint
// FO: 0x0023A270 | RVA: 0x0023AE70 | VA: 0x0063AE70 | address: VERIFIED
// 1.1.0 FO: 0x0023A3A0 | RVA: 0x0023AFA0 | VA: 0x0063AFA0 | code: same
// called by: EscapeAction, GamePointInit, LifeDownSet2, PlWepHitCheck2, R400Main, em10DmCk, em10DmSetWep02, em10DmSetWep03 (+146 more)
//======================================================================
void __cdecl GameAddPoint(LVADD type)
{
  signed int v1; // ecx
  int v2; // eax
  double v3; // st7
  double v4; // st7
  double v5; // st7
  double v6; // st7
  double v7; // st7
  GLOBAL_WK *v8; // ecx
  int v9; // edx
  float v10; // [esp+8h] [ebp-64h]
  float v11[11]; // [esp+10h] [ebp-5Ch]
  float v12[11]; // [esp+3Ch] [ebp-30h]

  switch ( type )
  {
    case LVADD_DIE:
      v1 = -0x4B0u;
      break;
    case LVADD_PL_DAMAGE:
      v1 = -0x190u;
      break;
    case LVADD_PL_BIG_DAMAGE:
      v1 = -0x1F4u;
      break;
    case LVADD_MISS_HANDGUN:
      v1 = -5u;
      break;
    case LVADD_MISS_SHOTGUN:
    case LVADD_MISS_MACHINEGUN:
      v1 = -1u;
      break;
    case LVADD_MISS_GRENADE:
      v1 = -0x19u;
      break;
    case LVADD_MISS_SNIPER:
      v1 = -0x32u;
      break;
    case LVADD_CRITICALHIT:
    case LVADD_ESCAPEATTACK:
      v1 = 0x32;
      break;
    case LVADD_RECOVERY:
    case LVADD_TIMECOUNT:
      v1 = 1;
      break;
    case LVADD_EM_DAMAGE:
      v1 = 2;
      break;
    case LVADD_EM_DIE:
      v1 = 0x4B;
      break;
    default:
      v1 = 0;
      break;
  }
  v12[0] = 1.5;
  v12[1] = 1.4;
  v12[2] = 1.3;
  v12[3] = 1.2;
  v12[4] = 1.1;
  v12[5] = 1.0;
  v12[6] = 0.89999998;
  v12[7] = 0.80000001;
  v12[8] = 0.69999999;
  v12[9] = 0.60000002;
  v12[0xA] = 0.5;
  v11[0] = 0.75;
  v11[1] = 0.80000001;
  v11[2] = 0.85000002;
  v11[3] = 0.89999998;
  v11[4] = 0.94999999;
  v11[5] = 1.0;
  v11[6] = 1.1;
  v11[7] = 1.2;
  v11[8] = 1.3;
  v11[9] = 1.5;
  v11[0xA] = 2.0;
  if ( type )
  {
    if ( type == LVADD_TIMECOUNT )
    {
      pG->dynamicDifficultyPoints_4F94 += v1;
    }
    else
    {
      v2 = pG->dynamicDifficultyPoints_4F94 / 0x3E8;
      if ( (unsigned __int8)v2 > 0xAu )
        LOBYTE(v2) = 0xA;
      if ( v1 <= 0 )
        v3 = v11[(unsigned __int8)v2];
      else
        v3 = v12[(unsigned __int8)v2];
      v10 = v3;
      if ( pG->gameDifficulty_847C <= DIFFICULTY_EASY )
      {
        v4 = v10;
        if ( v1 <= 0 )
          v5 = v4 * 1.5;
        else
          v5 = v4 * 2.5;
        v10 = v5;
      }
      v6 = (double)v1;
      if ( v1 <= 0 )
        v7 = v6 - 0.5;
      else
        v7 = v6 + 0.5;
      pG->dynamicDifficultyPoints_4F94 += (int)(v7 * v10);
      if ( type == LVADD_DIE )
      {
        v8 = pG;
        if ( pG->gameDifficulty_847C != DIFFICULTY_VERYEASY )
          goto LABEL_34;
        pG->dynamicDifficultyPoints_4F94 = 0;
      }
    }
  }
  v8 = pG;
LABEL_34:
  if ( v8->dynamicDifficultyPoints_4F94 > 0x2AF7 )
  {
    v8->dynamicDifficultyPoints_4F94 = 0x2AF7;
    v8 = pG;
  }
  if ( v8->dynamicDifficultyPoints_4F94 < 0 )
  {
    v8->dynamicDifficultyPoints_4F94 = 0;
    v8 = pG;
  }
  if ( (v8->Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME) != 0 )
  {
    if ( pSys->language_8 == 1 || (v8->dynamicDifficultyPoints_4F94 = 0x1194, v8 = pG, pG->curRoomId_4FAC == 0x40E) )
    {
      v8->dynamicDifficultyPoints_4F94 = 0x1964;
      v8 = pG;
    }
  }
  if ( (v8->Flags_SYSTEM_0_54 & SYS_HARD_MODE) != 0 )
  {
    v8->dynamicDifficultyPoints_4F94 = 0x2AF7;
    v8 = pG;
  }
  if ( v8->shooting_mode_1 )
  {
    v8->dynamicDifficultyPoints_4F94 = 0x2AF7;
    v8 = pG;
  }
  if ( v8->gameDifficulty_847C > DIFFICULTY_EASY && v8->dynamicDifficultyPoints_4F94 < 0x3E8 )
  {
    v8->dynamicDifficultyPoints_4F94 = 0x3E8;
    v8 = pG;
  }
  if ( (v8->Flags_SYSTEM_0_54 & (SYS_OMAKE_ETC_GAME|SYS_OMAKE_ADA_GAME)) != 0 )
  {
    switch ( v8->curRoomId_4FAC )
    {
      case 0x400u:
      case 0x401u:
        if ( pSys->language_8 != 1 )
          goto LABEL_58;
        break;
      case 0x402u:
LABEL_58:
        v8->dynamicDifficultyPoints_4F94 = 0x157C;
        goto LABEL_60;
      case 0x403u:
      case 0x404u:
        v8->dynamicDifficultyPoints_4F94 = 0x1194;
LABEL_60:
        v8 = pG;
        break;
      default:
        break;
    }
LABEL_61:
    v9 = (int)((unsigned __int64)(0x10624DD3LL * v8->dynamicDifficultyPoints_4F94) >> 0x20) >> 6;
    goto LABEL_62;
  }
  switch ( v8->gameDifficulty_847C )
  {
    case DIFFICULTY_VERYEASY:
      v9 = (int)((unsigned __int64)(0x5F533929LL * v8->dynamicDifficultyPoints_4F94) >> 0x20) >> 0xA;
      break;
    case DIFFICULTY_EASY:
      v9 = (int)((unsigned __int64)(0x4777C3B3LL * v8->dynamicDifficultyPoints_4F94) >> 0x20) >> 9;
      break;
    case DIFFICULTY_PRO:
      v8->dynamicDifficultyLevel_4F98 = 0xA;
      return;
    default:
      goto LABEL_61;
  }
LABEL_62:
  v8->dynamicDifficultyLevel_4F98 = v9 + (v9 < 0);
}

//======================================================================
// GamePointBossReset
// FO: 0x0023A6E0 | RVA: 0x0023B2E0 | VA: 0x0063B2E0 | address: VERIFIED
// 1.1.0 FO: 0x0023A810 | RVA: 0x0023B410 | VA: 0x0063B410 | code: same
// called by: R10b_chkWater, R12d_chkWater_mb, R12f_removeEnemies_5A13C0, R31bExecEventS00, R332EventS00, R354EventS00, R356RocketShootMain, r119_EventGolemAppear (+8 more)
//======================================================================
void __cdecl GamePointBossReset()
{
  GLOBAL_WK *v0; // eax
  Flags_SYSTEM_0 Flags_SYSTEM_0_54; // ecx

  v0 = pG;
  Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54;
  if ( (Flags_SYSTEM_0_54 & 0xC0000000) == 0
    && (Flags_SYSTEM_0_54 & SYS_CONTINUE_AFTER) == 0
    && pG->gameDifficulty_847C > DIFFICULTY_EASY )
  {
    if ( pG->dynamicDifficultyPoints_4F94 < 0x157C )
    {
      pG->dynamicDifficultyPoints_4F94 = 0x157C;
      v0 = pG;
    }
    *((_DWORD *)pSaveData->pSv_8 + 1) = v0->dynamicDifficultyPoints_4F94;
  }
}

//======================================================================
// primInit
// FO: 0x0023A740 | RVA: 0x0023B340 | VA: 0x0063B340 | address: VERIFIED
// 1.1.0 FO: 0x0023A870 | RVA: 0x0023B470 | VA: 0x0063B470 | code: same
// called by: gameRoomInit, titleWait
//======================================================================
void __cdecl primInit()
{
  GLOBAL_WK *v0; // ecx
  uint8_t *pPrim_4F18; // [esp-8h] [ebp-Ch]
  size_t v2; // [esp-4h] [ebp-8h]

  if ( !dword_8068E4 )
  {
    _aligned_free(dword_859700);
    dword_8068E4 = 1;
    dword_859700 = 0;
  }
  pG->pPrim_4F18 = 0;
  pG->nPrim_4F1C *= 3;
  v0 = pG;
  do
  {
    v0->nPrim_4F1C /= 3;
    pG->pPrim_4F18 = (uint8_t *)_aligned_malloc(3 * pG->nPrim_4F1C, 8u);
    v0 = pG;
  }
  while ( !pG->pPrim_4F18 );
  v2 = 3 * pG->nPrim_4F1C;
  pPrim_4F18 = pG->pPrim_4F18;
  dword_8068E4 = 0;
  dword_859700 = pPrim_4F18;
  bzero(pPrim_4F18, v2);
  SetPrimBuffPtr();
}
// 8068E4: using guessed type int dword_8068E4;

//======================================================================
// primFree
// FO: 0x0023A840 | RVA: 0x0023B440 | VA: 0x0063B440 | address: VERIFIED
// 1.1.0 FO: 0x0023A970 | RVA: 0x0023B570 | VA: 0x0063B570 | code: same
// called by: titleExit
//======================================================================
void __cdecl primFree()
{
  _aligned_free(pG->pPrim_4F18);
  dword_8068E4 = 1;
  dword_859700 = 0;
  pG->pPrim_4F18 = 0;
}
// 8068E4: using guessed type int dword_8068E4;

//======================================================================
// clear3Fields_23B480
// FO: 0x0023A880 | RVA: 0x0023B480 | VA: 0x0063B480 | address: VERIFIED
// 1.1.0 FO: 0x0023A9B0 | RVA: 0x0023B5B0 | VA: 0x0063B5B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear3Fields_23B480(_DWORD *this)
{
  *(this + 1) = 0;
  *(this + 2) = 0;
  *(this + 5) = 0;
  return 1;
}

//======================================================================
// clear3Fields_23B4A0
// FO: 0x0023A8A0 | RVA: 0x0023B4A0 | VA: 0x0063B4A0 | address: VERIFIED
// 1.1.0 FO: 0x0023A9D0 | RVA: 0x0023B5D0 | VA: 0x0063B5D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear3Fields_23B4A0(_DWORD *this)
{
  *(this + 1) = 0;
  *(this + 2) = 0;
  *(this + 5) = 0;
  return 1;
}

//======================================================================
// clear3Fields_23B4C0
// FO: 0x0023A8C0 | RVA: 0x0023B4C0 | VA: 0x0063B4C0 | address: VERIFIED
// 1.1.0 FO: 0x0023A9F0 | RVA: 0x0023B5F0 | VA: 0x0063B5F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear3Fields_23B4C0(_DWORD *this)
{
  *(this + 1) = 0;
  *(this + 2) = 0;
  *(this + 5) = 0;
  return 1;
}

//======================================================================
// clear3Fields_23B4E0
// FO: 0x0023A8E0 | RVA: 0x0023B4E0 | VA: 0x0063B4E0 | address: VERIFIED
// 1.1.0 FO: 0x0023AA10 | RVA: 0x0023B610 | VA: 0x0063B610 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear3Fields_23B4E0(_DWORD *this)
{
  *(this + 1) = 0;
  *(this + 2) = 0;
  *(this + 5) = 0;
  return 1;
}

//======================================================================
// clear3Fields_23B500
// FO: 0x0023A900 | RVA: 0x0023B500 | VA: 0x0063B500 | address: VERIFIED
// 1.1.0 FO: 0x0023AA30 | RVA: 0x0023B630 | VA: 0x0063B630 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear3Fields_23B500(_DWORD *this)
{
  *(this + 1) = 0;
  *(this + 2) = 0;
  *(this + 5) = 0;
  return 1;
}

//======================================================================
// clear3Fields_23B520
// FO: 0x0023A920 | RVA: 0x0023B520 | VA: 0x0063B520 | address: VERIFIED
// 1.1.0 FO: 0x0023AA50 | RVA: 0x0023B650 | VA: 0x0063B650 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear3Fields_23B520(_DWORD *this)
{
  *(this + 1) = 0;
  *(this + 2) = 0;
  *(this + 5) = 0;
  return 1;
}

//======================================================================
// clear3Fields_23B540
// FO: 0x0023A940 | RVA: 0x0023B540 | VA: 0x0063B540 | address: VERIFIED
// 1.1.0 FO: 0x0023AA70 | RVA: 0x0023B670 | VA: 0x0063B670 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear3Fields_23B540(_DWORD *this)
{
  *(this + 1) = 0;
  *(this + 2) = 0;
  *(this + 5) = 0;
  return 1;
}

//======================================================================
// clear3Fields_23B560
// FO: 0x0023A960 | RVA: 0x0023B560 | VA: 0x0063B560 | address: VERIFIED
// 1.1.0 FO: 0x0023AA90 | RVA: 0x0023B690 | VA: 0x0063B690 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear3Fields_23B560(_DWORD *this)
{
  *(this + 1) = 0;
  *(this + 2) = 0;
  *(this + 5) = 0;
  return 1;
}

//======================================================================
// dynArray_free_23B580
// FO: 0x0023A980 | RVA: 0x0023B580 | VA: 0x0063B580 | address: VERIFIED
// 1.1.0 FO: 0x0023AAB0 | RVA: 0x0023B6B0 | VA: 0x0063B6B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall dynArray_free_23B580(_DWORD *this)
{
  if ( !*(this + 1) )
    return 0;
  (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *(this + 1));
  *(this + 1) = 0;
  return 1;
}

//======================================================================
// dynArray_free_23B5B0
// FO: 0x0023A9B0 | RVA: 0x0023B5B0 | VA: 0x0063B5B0 | address: VERIFIED
// 1.1.0 FO: 0x0023AAE0 | RVA: 0x0023B6E0 | VA: 0x0063B6E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall dynArray_free_23B5B0(_DWORD *this)
{
  if ( !*(this + 1) )
    return 0;
  (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *(this + 1));
  *(this + 1) = 0;
  return 1;
}

//======================================================================
// dynArray_free_23B5E0
// FO: 0x0023A9E0 | RVA: 0x0023B5E0 | VA: 0x0063B5E0 | address: VERIFIED
// 1.1.0 FO: 0x0023AB10 | RVA: 0x0023B710 | VA: 0x0063B710 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall dynArray_free_23B5E0(_DWORD *this)
{
  if ( !*(this + 1) )
    return 0;
  (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *(this + 1));
  *(this + 1) = 0;
  return 1;
}

//======================================================================
// dynArray_free_23B610
// FO: 0x0023AA10 | RVA: 0x0023B610 | VA: 0x0063B610 | address: VERIFIED
// 1.1.0 FO: 0x0023AB40 | RVA: 0x0023B740 | VA: 0x0063B740 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall dynArray_free_23B610(_DWORD *this)
{
  if ( !*(this + 1) )
    return 0;
  (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *(this + 1));
  *(this + 1) = 0;
  return 1;
}

//======================================================================
// dynArray_free_23B640
// FO: 0x0023AA40 | RVA: 0x0023B640 | VA: 0x0063B640 | address: VERIFIED
// 1.1.0 FO: 0x0023AB70 | RVA: 0x0023B770 | VA: 0x0063B770 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall dynArray_free_23B640(_DWORD *this)
{
  if ( !*(this + 1) )
    return 0;
  (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *(this + 1));
  *(this + 1) = 0;
  return 1;
}

//======================================================================
// dynArray_free_23B670
// FO: 0x0023AA70 | RVA: 0x0023B670 | VA: 0x0063B670 | address: VERIFIED
// 1.1.0 FO: 0x0023ABA0 | RVA: 0x0023B7A0 | VA: 0x0063B7A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall dynArray_free_23B670(_DWORD *this)
{
  if ( !*(this + 1) )
    return 0;
  (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *(this + 1));
  *(this + 1) = 0;
  return 1;
}

//======================================================================
// dynArray_free_23B6A0
// FO: 0x0023AAA0 | RVA: 0x0023B6A0 | VA: 0x0063B6A0 | address: VERIFIED
// 1.1.0 FO: 0x0023ABD0 | RVA: 0x0023B7D0 | VA: 0x0063B7D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall dynArray_free_23B6A0(_DWORD *this)
{
  if ( !*(this + 1) )
    return 0;
  (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *(this + 1));
  *(this + 1) = 0;
  return 1;
}

//======================================================================
// dynArray_free_23B6D0
// FO: 0x0023AAD0 | RVA: 0x0023B6D0 | VA: 0x0063B6D0 | address: VERIFIED
// 1.1.0 FO: 0x0023AC00 | RVA: 0x0023B800 | VA: 0x0063B800 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall dynArray_free_23B6D0(_DWORD *this)
{
  if ( !*(this + 1) )
    return 0;
  (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *(this + 1));
  *(this + 1) = 0;
  return 1;
}

//======================================================================
// cGameSave::checkAddr
// FO: 0x0023AB00 | RVA: 0x0023B700 | VA: 0x0063B700 | address: VERIFIED
// 1.1.0 FO: 0x0023AC30 | RVA: 0x0023B830 | VA: 0x0063B830 | code: same
// called by: nobody found
//======================================================================
void __thiscall cGameSave::checkAddr(cGameSave *this, SAVE_DATA_HEAD *head)
{
  SAVE_DATA_HEAD *data_top_0; // ecx

  data_top_0 = head->data_top_0;
  if ( head->data_top_0 )
  {
    if ( data_top_0 != head )
    {
      head->pSv_8 = (struct SAVE_WORK *)((char *)head->pSv_8 + (char *)head - (char *)data_top_0);
      head->pRm_10 = (ROOM_SAVE_HEAD *)((char *)head->pRm_10 + (char *)head - (char *)data_top_0);
      head->pSs_14 = (SSCRN_SAVE_DATA *)((char *)head->pSs_14 + (char *)head - (char *)data_top_0);
      head->pMr_18 = (struct MERCHANT_DATA *)((char *)head->pMr_18 + (char *)head - (char *)data_top_0);
      head->pItm_C = (struct ITEM_SAVE_DATA *)((char *)head->pItm_C + (char *)head - (char *)data_top_0);
      head->data_top_0 = head;
    }
  }
}

//======================================================================
// gameEnding
// FO: 0x0023AB50 | RVA: 0x0023B750 | VA: 0x0063B750 | address: VERIFIED
// 1.1.0 FO: 0x0023AC80 | RVA: 0x0023B880 | VA: 0x0063B880 | code: same
// called by: nobody found
//======================================================================
void __cdecl gameEnding()
{
  int v0; // eax

  if ( pG->Rno1_21 )
  {
    if ( pG->Rno1_21 == 1 )
    {
      DrawTpl(pTpl_2305, 0, 0, 0x200, 0x1C0);
      if ( (Joy[0].trg_18 & 0x100) != 0 )
        pG->Flags_SYSTEM_0_54 |= SYS_SOFT_RESET;
    }
  }
  else
  {
    gameRoomMemInit();
    pG->Flags_DISP_0_58 = 0xFFFFFFFF;
    v0 = DvdReadN("Etc/Ending.tpl", 0, 0, 0, 0, 5u);
    cDvd::ReadCheck(&Dvd, v0, 0, 0, &pTpl_2305);
    FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
    ++pG->Rno1_21;
  }
}

//======================================================================
// GamePointInit
// FO: 0x0023AC50 | RVA: 0x0023B850 | VA: 0x0063B850 | address: VERIFIED
// 1.1.0 FO: 0x0023AD80 | RVA: 0x0023B980 | VA: 0x0063B980 | code: same
// called by: MercSysInitRoom, R405Init, clearGlobalSaveData, gameInit, initNewGameData
//======================================================================
void __cdecl GamePointInit(uint32_t type)
{
  int curRoomId_4FAC; // eax

  if ( type == 1 )
  {
    pG->dynamicDifficultyPoints_4F94 = (unsigned __int8)(pSys->language_8 - 1) != 0 ? 0x1194 : 0x1964;
    GameAddPoint(LVADD_UPDATE);
  }
  else
  {
    if ( type == 2 )
    {
      curRoomId_4FAC = pG->curRoomId_4FAC;
      if ( curRoomId_4FAC == 0x402 )
        pG->dynamicDifficultyPoints_4F94 = 0x157C;
      else
        pG->dynamicDifficultyPoints_4F94 = (unsigned int)(curRoomId_4FAC - 0x403) > 1 ? 0x157C : 0x1194;
      goto LABEL_7;
    }
    if ( pG->gameDifficulty_847C == DIFFICULTY_VERYEASY )
    {
      pG->dynamicDifficultyPoints_4F94 = 0;
      GameAddPoint(LVADD_UPDATE);
    }
    else
    {
      if ( pG->gameDifficulty_847C != DIFFICULTY_EASY )
      {
        if ( pG->gameDifficulty_847C == DIFFICULTY_PRO )
          pG->dynamicDifficultyPoints_4F94 = 0x2AF7;
        else
          pG->dynamicDifficultyPoints_4F94 = (unsigned __int8)(pSys->language_8 - 1) != 0 ? 0xDAC : 0x157C;
LABEL_7:
        GameAddPoint(LVADD_UPDATE);
        return;
      }
      pG->dynamicDifficultyPoints_4F94 = 0x1194;
      GameAddPoint(LVADD_UPDATE);
    }
  }
}

//======================================================================
// dynArray_alloc_23B9C0
// FO: 0x0023ADC0 | RVA: 0x0023B9C0 | VA: 0x0063B9C0 | address: VERIFIED
// 1.1.0 FO: 0x0023AEF0 | RVA: 0x0023BAF0 | VA: 0x0063BAF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall dynArray_alloc_23B9C0(_DWORD *this, int a2)
{
  int v3; // eax

  if ( *(this + 1) )
  {
    (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *(this + 1));
    *(this + 1) = 0;
  }
  v3 = (*(int (__thiscall **)(_DWORD *, int))(*this + 4))(this, a2 * *(this + 3));
  *(this + 1) = v3;
  *(this + 2) = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD *, int, int))(*this + 0xC))(this, v3, a2 * *(this + 3));
  return 1;
}

//======================================================================
// dynArray_alloc_23BA30
// FO: 0x0023AE30 | RVA: 0x0023BA30 | VA: 0x0063BA30 | address: VERIFIED
// 1.1.0 FO: 0x0023AF60 | RVA: 0x0023BB60 | VA: 0x0063BB60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall dynArray_alloc_23BA30(_DWORD *this, int a2)
{
  int v3; // eax

  if ( *(this + 1) )
  {
    (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *(this + 1));
    *(this + 1) = 0;
  }
  v3 = (*(int (__thiscall **)(_DWORD *, int))(*this + 4))(this, a2 * *(this + 3));
  *(this + 1) = v3;
  *(this + 2) = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD *, int, int))(*this + 0xC))(this, v3, a2 * *(this + 3));
  return 1;
}

//======================================================================
// dynArray_alloc_23BAA0
// FO: 0x0023AEA0 | RVA: 0x0023BAA0 | VA: 0x0063BAA0 | address: VERIFIED
// 1.1.0 FO: 0x0023AFD0 | RVA: 0x0023BBD0 | VA: 0x0063BBD0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall dynArray_alloc_23BAA0(_DWORD *this, int a2)
{
  int v3; // eax

  if ( *(this + 1) )
  {
    (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *(this + 1));
    *(this + 1) = 0;
  }
  v3 = (*(int (__thiscall **)(_DWORD *, int))(*this + 4))(this, a2 * *(this + 3));
  *(this + 1) = v3;
  *(this + 2) = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD *, int, int))(*this + 0xC))(this, v3, a2 * *(this + 3));
  return 1;
}

//======================================================================
// sub_23BB10
// FO: 0x0023AF10 | RVA: 0x0023BB10 | VA: 0x0063BB10 | address: VERIFIED
// 1.1.0 FO: 0x0023B040 | RVA: 0x0023BC40 | VA: 0x0063BC40 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Allocate buffer and initialize with virtual method calls
int __thiscall sub_23BB10(_DWORD *this, int a2)
{
  int v3; // eax

  if ( this[1] )
  {
    (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, this[1]);
    this[1] = 0;
  }
  v3 = (*(int (__thiscall **)(_DWORD *, int))(*this + 4))(this, a2 * this[3]);
  this[1] = v3;
  this[2] = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD *, int, int))(*this + 0xC))(this, v3, a2 * this[3]);
  return 1;
}

//======================================================================
// dynArray_alloc_23BB80
// FO: 0x0023AF80 | RVA: 0x0023BB80 | VA: 0x0063BB80 | address: VERIFIED
// 1.1.0 FO: 0x0023B0B0 | RVA: 0x0023BCB0 | VA: 0x0063BCB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall dynArray_alloc_23BB80(_DWORD *this, int a2)
{
  int v3; // eax

  if ( *(this + 1) )
  {
    (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *(this + 1));
    *(this + 1) = 0;
  }
  v3 = (*(int (__thiscall **)(_DWORD *, int))(*this + 4))(this, a2 * *(this + 3));
  *(this + 1) = v3;
  *(this + 2) = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD *, int, int))(*this + 0xC))(this, v3, a2 * *(this + 3));
  return 1;
}

//======================================================================
// cManager_cSat_::dieCheck
// FO: 0x0023AFF0 | RVA: 0x0023BBF0 | VA: 0x0063BBF0 | address: VERIFIED
// 1.1.0 FO: 0x0023B120 | RVA: 0x0023BD20 | VA: 0x0063BD20 | code: same
// called by: gameMainLoop
//======================================================================
int __thiscall cManager_cSat_::dieCheck(cManager_cSat_ *this)
{
  uint32_t i; // edi
  cSat *v3; // ecx
  UNIT_BE_FLAG be_flag_4; // eax

  for ( i = 0; i < this->numItems_8; ++i )
  {
    v3 = (cSat *)((char *)this->itemPtr_4 + i * this->itemSize_C);
    be_flag_4 = v3->be_flag_4;
    if ( (be_flag_4 & 0x601) != 0 )
    {
      if ( (be_flag_4 & 0x400) != 0 )
      {
        v3->be_flag_4 = 0;
        v3->cUnit_dtor(v3, 1);
      }
      else if ( (be_flag_4 & 0x200) != 0 )
      {
        v3->be_flag_4 = be_flag_4 | 0x400;
      }
    }
  }
  return 1;
}

//======================================================================
// dynArray_alloc_23BC60
// FO: 0x0023B060 | RVA: 0x0023BC60 | VA: 0x0063BC60 | address: VERIFIED
// 1.1.0 FO: 0x0023B190 | RVA: 0x0023BD90 | VA: 0x0063BD90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall dynArray_alloc_23BC60(_DWORD *this, int a2)
{
  int v3; // eax

  if ( *(this + 1) )
  {
    (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *(this + 1));
    *(this + 1) = 0;
  }
  v3 = (*(int (__thiscall **)(_DWORD *, int))(*this + 4))(this, a2 * *(this + 3));
  *(this + 1) = v3;
  *(this + 2) = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD *, int, int))(*this + 0xC))(this, v3, a2 * *(this + 3));
  return 1;
}

//======================================================================
// dynArray_alloc_23BCD0
// FO: 0x0023B0D0 | RVA: 0x0023BCD0 | VA: 0x0063BCD0 | address: VERIFIED
// 1.1.0 FO: 0x0023B200 | RVA: 0x0023BE00 | VA: 0x0063BE00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall dynArray_alloc_23BCD0(_DWORD *this, int a2)
{
  int v3; // eax

  if ( *(this + 1) )
  {
    (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, *(this + 1));
    *(this + 1) = 0;
  }
  v3 = (*(int (__thiscall **)(_DWORD *, int))(*this + 4))(this, a2 * *(this + 3));
  *(this + 1) = v3;
  *(this + 2) = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD *, int, int))(*this + 0xC))(this, v3, a2 * *(this + 3));
  return 1;
}

//======================================================================
// sub_23BD40
// FO: 0x0023B140 | RVA: 0x0023BD40 | VA: 0x0063BD40 | address: VERIFIED
// 1.1.0 FO: 0x0023B270 | RVA: 0x0023BE70 | VA: 0x0063BE70 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Reallocate buffer using virtual table methods
int __thiscall sub_23BD40(_DWORD *this, int a2)
{
  int v3; // eax

  if ( this[1] )
  {
    (*(void (__thiscall **)(_DWORD *, _DWORD))(*this + 8))(this, this[1]);
    this[1] = 0;
  }
  v3 = (*(int (__thiscall **)(_DWORD *, int))(*this + 4))(this, a2 * this[3]);
  this[1] = v3;
  this[2] = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD *, int, int))(*this + 0xC))(this, v3, a2 * this[3]);
  return 1;
}

//======================================================================
// initNewGameData
// FO: 0x0023B1B0 | RVA: 0x0023BDB0 | VA: 0x0063BDB0 | address: VERIFIED
// 1.1.0 FO: 0x0023B2E0 | RVA: 0x0023BEE0 | VA: 0x0063BEE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl initNewGameData()
{
  if ( (pG->Flags_SYSTEM_0_54 & SYS_NEW_GAME) != 0 || pG->SaveKind_8480 == 3 )
  {
    GamePointInit(0);
    DoorFlagInit();
  }
}

//======================================================================
// clearGlobalSaveData
// FO: 0x0023B1E0 | RVA: 0x0023BDE0 | VA: 0x0063BDE0 | address: VERIFIED
// 1.1.0 FO: 0x0023B310 | RVA: 0x0023BF10 | VA: 0x0063BF10 | code: same
// called by: cGameSave::load
//======================================================================
void __cdecl clearGlobalSaveData()
{
  int goldAmount_4FA8; // edx
  int v1; // ebx
  int v2; // edx
  char v3; // al
  _BYTE v4[104]; // [esp+Ch] [ebp-B0h] BYREF
  int v5; // [esp+78h] [ebp-44h]
  int32_t SaveKind_8480; // [esp+88h] [ebp-34h]
  int game_cnt_4F9E; // [esp+8Ch] [ebp-30h]
  int v8; // [esp+90h] [ebp-2Ch]
  BYTE languageId_4FA3; // [esp+96h] [ebp-26h]
  GAME_DIFFICULTY v10; // [esp+97h] [ebp-25h]
  DWORD v11[8]; // [esp+98h] [ebp-24h] BYREF

  goldAmount_4FA8 = pG->goldAmount_4FA8;
  game_cnt_4F9E = pG->game_cnt_4F9E;
  v1 = *(_DWORD *)pG->shootingScore_8458;
  languageId_4FA3 = pG->languageId_4FA3;
  SaveKind_8480 = pG->SaveKind_8480;
  v8 = goldAmount_4FA8;
  LOBYTE(goldAmount_4FA8) = pG->gameDifficulty_847C;
  qmemcpy(v4, &pG->playerHpCur_4FB4, sizeof(v4));
  v10 = (unsigned __int8)goldAmount_4FA8;
  v5 = *(_DWORD *)&pG->shootingScore_8458[2];
  qmemcpy(v11, pG->Flags_SCENARIO_0_52CC, sizeof(v11));
  bzero(&pG->save_data_start_addr_4F90, 0x36F8u);
  v2 = v5;
  *(_DWORD *)pG->shootingScore_8458 = v1;
  v3 = v11[1];
  *(_DWORD *)&pG->shootingScore_8458[2] = v2;
  qmemcpy(&pG->playerHpCur_4FB4, v4, 0x68u);
  if ( (v3 & SCF_R22C_BONUS_1) != 0 )
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R22C_BONUS_1;
  if ( (v3 & SCF_R22C_BONUS_2) != 0 )
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R22C_BONUS_2;
  if ( (v3 & SCF_R22C_BONUS_3) != 0 )
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R22C_BONUS_3;
  if ( (v3 & SCF_R22C_BONUS_4) != 0 )
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R22C_BONUS_4;
  pG->game_cnt_4F9E = game_cnt_4F9E;
  pG->goldAmount_4FA8 = v8;
  pG->languageId_4FA3 = languageId_4FA3;
  pG->gameDifficulty_847C = v10;
  pG->SaveKind_8480 = SaveKind_8480;
  pG->playerHpCur_4FB4 = pG->playerHpMax_4FB6;
  pG->subHpCur_4FB8 = pG->subHpMax_4FBA;
  InitGameTime();
  if ( (pG->Flags_SYSTEM_0_54 & SYS_NEW_GAME) != 0 || pG->SaveKind_8480 == 3 )
  {
    GamePointInit(0);
    DoorFlagInit();
  }
}

//======================================================================
// cGameSave::load
// FO: 0x0023B410 | RVA: 0x0023C010 | VA: 0x0063C010 | address: VERIFIED
// 1.1.0 FO: 0x0023B540 | RVA: 0x0023C140 | VA: 0x0063C140 | code: same
// called by: GameContinue, GameLoad, cCard::loadMain
//======================================================================
bool __thiscall cGameSave::load(cGameSave *this, SAVE_DATA_HEAD *head)
{
  SAVE_DATA_HEAD *data_top_0; // eax

  data_top_0 = head->data_top_0;
  if ( !head->data_top_0 )
    return 0;
  if ( data_top_0 != head )
  {
    head->pSv_8 = (struct SAVE_WORK *)((char *)head->pSv_8 + (char *)head - (char *)data_top_0);
    head->pRm_10 = (ROOM_SAVE_HEAD *)((char *)head->pRm_10 + (char *)head - (char *)data_top_0);
    head->pSs_14 = (SSCRN_SAVE_DATA *)((char *)head->pSs_14 + (char *)head - (char *)data_top_0);
    head->pMr_18 = (struct MERCHANT_DATA *)((char *)head->pMr_18 + (char *)head - (char *)data_top_0);
    head->pItm_C = (struct ITEM_SAVE_DATA *)((char *)head->pItm_C + (char *)head - (char *)data_top_0);
    head->data_top_0 = head;
  }
  ClearOldWepId();
  memcpy(&pG->save_data_start_addr_4F90, head->pSv_8, 0x36F8u);
  if ( HIBYTE(pG->curRoomId_4FAC) == 5 )
    pG->Flags_SYSTEM_0_54 |= SYS_PS2_ADA_GAME;
  else
    pG->Flags_SYSTEM_0_54 &= ~SYS_PS2_ADA_GAME;
  if ( pG->gameDifficulty_847C == DIFFICULTY_PRO )
    pG->Flags_SYSTEM_0_54 |= SYS_HARD_MODE;
  else
    pG->Flags_SYSTEM_0_54 &= ~SYS_HARD_MODE;
  if ( pG->SaveKind_8480 == 3 )
  {
    clearGlobalSaveData();
    cRoomData::clear(&RoomData, head->pRm_10);
    SndBgmTblInit();
    MerchantDataLoad(head->pMr_18);
    cItemMgr::load(&ItemMgr, (uint16_t *)head->pItm_C);
    cItemMgr::dumpType(&ItemMgr, 7u);
    if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    {
      pG->curRoomId_4FAC = 0x500;
      pG->JumpPoint_4FAF = 0;
      pG->Part_4FAE = 0;
      pG->gameSave_position_4FD0.x = 26161.0;
      pG->gameSave_position_4FD0.y = 1111.0;
      pG->gameSave_position_4FD0.z = 1115.0;
      pG->gameSave_rotationY_4FDC = -1.8200001;
      pG->chapter_4F9A = 0x14;
    }
    else
    {
      pG->curRoomId_4FAC = 0x120;
    }
    PlSetCostume();
    return 1;
  }
  else
  {
    cRoomData::load(&RoomData, head->pRm_10);
    SscrnDataLoad(head->pSs_14);
    MerchantDataLoad(head->pMr_18);
    cItemMgr::load(&ItemMgr, (uint16_t *)head->pItm_C);
    PlSetCostume();
    return 1;
  }
}

//======================================================================
// cGameSave::save
// FO: 0x0023B660 | RVA: 0x0023C260 | VA: 0x0063C260 | address: VERIFIED
// 1.1.0 FO: 0x0023B790 | RVA: 0x0023C390 | VA: 0x0063C390 | code: same
// called by: R20cDoorOpenCancel, R20cDoorOpenEnd, R20cDoorOpenMain, R21aDoorEnd, R21aDoorMain, R226EventRoboWalkPassageStart, R30fMain, R317ContinuePointSet (+54 more)
//======================================================================
bool __thiscall cGameSave::save(cGameSave *this, SAVE_DATA_HEAD *head, int SaveKind)
{
  SAVE_DATA_HEAD *data_top_0; // eax
  GLOBAL_WK *v5; // ecx
  cPlayer *v6; // eax

  data_top_0 = head->data_top_0;
  if ( !head->data_top_0 )
    return 0;
  if ( data_top_0 != head )
  {
    head->pSv_8 = (struct SAVE_WORK *)((char *)head->pSv_8 + (char *)head - (char *)data_top_0);
    head->pRm_10 = (ROOM_SAVE_HEAD *)((char *)head->pRm_10 + (char *)head - (char *)data_top_0);
    head->pSs_14 = (SSCRN_SAVE_DATA *)((char *)head->pSs_14 + (char *)head - (char *)data_top_0);
    head->pMr_18 = (struct MERCHANT_DATA *)((char *)head->pMr_18 + (char *)head - (char *)data_top_0);
    head->pItm_C = (struct ITEM_SAVE_DATA *)((char *)head->pItm_C + (char *)head - (char *)data_top_0);
    head->data_top_0 = head;
  }
  v5 = pG;
  if ( pG->Rno0_20 == 3 )
  {
    v6 = pPL;
    pG->gameSave_position_4FD0.x = pPL->pos_94.x;
    v5->gameSave_position_4FD0.y = v6->pos_94.y;
    v5->gameSave_position_4FD0.z = v6->pos_94.z;
    pG->gameSave_rotationY_4FDC = pPL->ang_A0.y;
    v5 = pG;
  }
  v5->SaveKind_8480 = SaveKind;
  memcpy(head->pSv_8, &pG->save_data_start_addr_4F90, 0x36F8u);
  cRoomData::save(&RoomData, head->pRm_10);
  SscrnDataSave(head->pSs_14);
  MerchantDataSave(head->pMr_18);
  cItemMgr::save(&ItemMgr, (uint16_t *)head->pItm_C);
  return 1;
}

//======================================================================
// cManager_cEm_::create_0
// FO: 0x0023B790 | RVA: 0x0023C390 | VA: 0x0063C390 | address: VERIFIED
// 1.1.0 FO: 0x0023B8C0 | RVA: 0x0023C4C0 | VA: 0x0063C4C0 | code: same
// GameCube name: cManager_cEm_::create
// called by: gameRoomInit
//======================================================================
cEm *__thiscall cManager_cEm_::create_0(cEmMgr *this, uint32_t emNum, uint32_t a3)
{
  uint32_t m_blockSize_C; // eax
  cEm *v6; // esi
  cEm *m_pAlive_14; // eax

  if ( a3 >= this->m_nArray_8 )
    return 0;
  m_blockSize_C = this->m_blockSize_C;
  v6 = (cEm *)((char *)this->m_Array_4 + a3 * m_blockSize_C);
  if ( (v6->be_flag_4 & 0x601) != 0 )
    return 0;
  this->memClear(this, v6, m_blockSize_C);
  this->construct(this, v6, emNum);
  m_pAlive_14 = this->m_pAlive_14;
  if ( m_pAlive_14 )
  {
    while ( m_pAlive_14 != v6 )
    {
      m_pAlive_14 = (cEm *)m_pAlive_14->pNext_8;
      if ( !m_pAlive_14 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    v6->pNext_8 = this->m_pAlive_14;
    this->m_pAlive_14 = v6;
  }
  return v6;
}

//======================================================================
// gameStageInit
// FO: 0x0023B820 | RVA: 0x0023C420 | VA: 0x0063C420 | address: VERIFIED
// 1.1.0 FO: 0x0023B950 | RVA: 0x0023C550 | VA: 0x0063C550 | code: changed
// called by: nobody found
//======================================================================
void __cdecl gameStageInit()
{
  int ActivePad_mb; // eax
  GLOBAL_WK *v1; // eax
  Flags_SYSTEM_0 Flags_SYSTEM_0_54; // eax
  int v3; // ecx
  char i; // bl

  ActivePad_mb = QlocGetActivePad_mb();
  getSubChapterSection(ActivePad_mb, 0, 0xFFFFFFFF);
  pG->languageId_4FA3 = pG->gameDifficulty_847C > DIFFICULTY_EASY;
  v1 = pG;
  if ( !pSys->language_8 && (pG->Flags_SYSTEM_0_54 & (SYS_PS2_ADA_GAME|SYS_OMAKE_ETC_GAME|SYS_OMAKE_ADA_GAME)) != 0 )
  {
    pG->languageId_4FA3 = 0;
    v1 = pG;
  }
  if ( v1->gameDifficulty_847C == DIFFICULTY_PRO )
  {
    v1->glunk_flags_18 |= 0x80000000;
    v1 = pG;
  }
  if ( (v1->Flags_SYSTEM_0_54 & (SYS_LOAD_GAME|SYS_CONTINUE)) != 0 )
    v1->Flags_SYSTEM_0_54 |= SYS_CONTINUE_AFTER;
  else
    v1->Flags_SYSTEM_0_54 &= ~SYS_CONTINUE_AFTER;
  if ( (pSys->flags_EXTRA_4[0] & (EXT_COSTUME_MAFIA|EXT_COSTUME)) != 0 )
  {
    Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54;
    if ( (Flags_SYSTEM_0_54 & (SYS_PS2_ADA_GAME|SYS_OMAKE_ETC_GAME|SYS_OMAKE_ADA_GAME)) == 0
      && pG->curRoomId_4FAC == 0x120
      && ((Flags_SYSTEM_0_54 & SYS_NEW_GAME) != 0 || pG->SaveKind_8480 == 3) )
    {
      NowLoadingOff();
      pG->Flags_DISP_0_58 &= ~DPF_MESSAGE;
      MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_CAPTION);
      v3 = 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A);
      if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME_MAFIA) != 0 )
        MessageControl::MesSet(&cMesCtrl, 0xB6u, 0x64, v3 - cMesCtrl.m_Msg_8[0].m_font_h_1D, 1u, 0, 0, 5);
      else
        MessageControl::MesSet(&cMesCtrl, 0xA5u, 0x64, v3 - cMesCtrl.m_Msg_8[0].m_font_h_1D, 1u, 0, 0, 5);
      for ( i = cMesCtrl.m_Msg_8[0].m_sel_F9; !cMesCtrl.m_Msg_8[0].m_sel_F9; i = cMesCtrl.m_Msg_8[0].m_sel_F9 )
        TaskSleep(1u);
      SndCall(0, 4u, 0, 0, 0, 0);
      if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME_MAFIA) != 0 )
      {
        if ( i == 2 )
          pG->subCostume_4FCB = 2;
        else
          pG->subCostume_4FCB = i != 3;
        pG->glunk_flags_18 |= 0x40000000u;
        pG->glunk_flags_18 |= 0x20000000u;
      }
      else
      {
        pG->subCostume_4FCB = i != 2;
        pG->glunk_flags_18 |= 0x40000000u;
      }
      PlSetCostume();
      TaskSleep(1u);
      NowLoadingOn(0, 0);
    }
  }
  SetGameTime();
  if ( (pG->Flags_STATUS_3_5028[0] & STA_SAVEDATA_NO_UPDATE) == 0 && (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) == 0 )
    cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
  StageSet();
  pG->Rno0_20 = 2;
}

//======================================================================
// gameRoomInit
// FO: 0x0023BB00 | RVA: 0x0023C700 | VA: 0x0063C700 | address: VERIFIED
// 1.1.0 FO: 0x0023BC30 | RVA: 0x0023C830 | VA: 0x0063C830 | code: same
// called by: nobody found
//======================================================================
void __cdecl gameRoomInit()
{
  GLOBAL_WK *v0; // eax
  int *DataExt; // eax
  cSmd *v2; // eax
  int RoomValue; // esi
  uint32_t v4; // esi
  cModelInfo *v5; // eax
  int v6; // esi
  uint32_t v7; // esi
  cParts *v8; // eax
  uint32_t v9; // eax
  int v10; // esi
  uint32_t v11; // esi
  cObj *v12; // eax
  uint32_t v13; // eax
  uint32_t v14; // eax
  uint32_t v15; // esi
  cCtrl *v16; // eax
  uint32_t **p_pCore_48; // esi
  uint8_t *v18; // eax
  uint32_t v19; // esi
  cLight *v20; // eax
  void *(__thiscall *memAlloc)(cManager_cDmg_ *__hidden, uint32_t); // eax
  void (__thiscall *memClear)(cManager_cDmg_ *__hidden, void *, uint32_t); // eax
  WORD curRoomId_4FAC; // ax
  uint8_t *v24; // eax
  cSatFile *v25; // edi
  uint32_t v26; // esi
  cSat *v27; // eax
  cSatFile *v28; // edi
  uint32_t v29; // esi
  cSat *v30; // eax
  SCE_AT_HEADER *v31; // eax
  void *(__thiscall *v32)(EventMgr *__hidden); // edx
  void (__thiscall *v33)(EventMgr *__hidden, void *, size_t); // edx
  unsigned __int8 *v34; // eax
  uint8_t *v35; // eax
  ESP_AREA_FULL *v36; // eax
  uint8_t *v37; // eax
  uint8_t *v38; // eax
  uint8_t *v39; // eax
  uint8_t *v40; // eax
  uint8_t *v41; // eax
  uint8_t *v42; // eax
  BLOCK_HEADER *v43; // eax
  uint8_t *v44; // eax
  GLOBAL_WK *v45; // eax
  GLOBAL_WK *v46; // eax
  int ActivePad_mb; // eax
  struct cSmxData *v48; // [esp-Ch] [ebp-38h]
  cSmd *v49; // [esp-8h] [ebp-34h]
  uint8_t *v50; // [esp-4h] [ebp-30h]
  SCE_AT_HEADER *v51; // [esp-4h] [ebp-30h]
  int chapter_4F9A; // [esp-4h] [ebp-30h]
  Vec pAng; // [esp+10h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+1Ch] [ebp-10h] BYREF

  __EventReleaseTempData();
  cBlock::roomRelease(&Block);
  DC.m_nblock_read_stop_A06 = 1;
  SndReadAddrInit();
  gameRoomMemInit();
  pG->Flags_DEBUG_2_68 |= DBG_NO_DEATH;
  pG->Flags_DEBUG_3_6C |= DBG_INF_BULLET2;
  v0 = pG;
  if ( pG->shooting_mode_1 )
  {
    pG->PrintNo_8688 = 0;
    pG->Flags_DEBUG_3_6C |= DBG_LOG_OFF;
    pG->Flags_DEBUG_3_6C |= DBG_NO_DEATH2;
    pG->Flags_DEBUG_3_6C |= DBG_INF_BULLET2;
    pG->Flags_DEBUG_2_68 |= DBG_BGM_STOP;
    pG->Flags_DEBUG_3_6C |= DBG_NO_PARASITE;
    pG->Flags_DEBUG_3_6C &= ~DBG_FOG_FAR_GREEN;
    v0 = pG;
  }
  v0->Flags_STATUS_0_501C[0] |= STA_WIND_ON;
  ReadPlayerData(pG->curPlType_4FC8, pG->plCostume_4FC9);
  ReadAreaData();
  cDataCtrl::initDataUnit(&DC);
  cActionButton::init(&ActBtn);
  DataExt = (int *)GetDataExt(pG->pRoom_40, "CNS", 0);
  ConsInitRoom(DataExt);
  v49 = (cSmd *)GetDataExt(pG->pRoom_40, "SMD", 1u);
  v48 = (struct cSmxData *)GetDataExt(pG->pRoom_40, "SMX", 0);
  v2 = (cSmd *)GetDataExt(pG->pRoom_40, "SMD", 0);
  SmdInit(v2, v48, v49);
  ModInfoMgr.m_Array_4 = 0;
  ModInfoMgr.m_nArray_8 = 0;
  ModInfoMgr.m_pAlive_14 = 0;
  RoomValue = ConsGetRoomValue(7u);
  v4 = RoomValue + SmdGetObjNum() + 0x28;
  if ( ModInfoMgr.m_Array_4 )
  {
    ModInfoMgr.memFree(&ModInfoMgr, ModInfoMgr.m_Array_4);
    ModInfoMgr.m_Array_4 = 0;
  }
  v5 = (cModelInfo *)ModInfoMgr.memAlloc(&ModInfoMgr);
  ModInfoMgr.m_Array_4 = v5;
  ModInfoMgr.m_nArray_8 = v4;
  if ( v4 )
    ModInfoMgr.memClear(&ModInfoMgr, v5, v4 * ModInfoMgr.m_blockSize_C);
  PartsMgr.m_Array_4 = 0;
  PartsMgr.m_nArray_8 = 0;
  PartsMgr.m_pAlive_14 = 0;
  v6 = ConsGetRoomValue(6u);
  v7 = v6 + SmdGetObjNum() + 0x64;
  if ( PartsMgr.m_Array_4 )
  {
    PartsMgr.memFree(&PartsMgr, PartsMgr.m_Array_4);
    PartsMgr.m_Array_4 = 0;
  }
  v8 = (cParts *)PartsMgr.memAlloc(&PartsMgr, v7 * PartsMgr.m_blockSize_C);
  PartsMgr.m_Array_4 = v8;
  PartsMgr.m_nArray_8 = v7;
  if ( v7 )
    PartsMgr.memClear(&PartsMgr, v8, v7 * PartsMgr.m_blockSize_C);
  EmMgr.m_Array_4 = 0;
  EmMgr.m_nArray_8 = 0;
  EmMgr.m_pAlive_14 = 0;
  v9 = ConsGetRoomValue(0);
  cEmMgr::arrayAlloc(&EmMgr, v9);
  ObjMgr.m_Array_4 = 0;
  ObjMgr.m_nArray_8 = 0;
  ObjMgr.m_pAlive_14 = 0;
  Em2bRoomInit();
  v10 = ConsGetRoomValue(1u);
  v11 = v10 + SmdGetObjNum() + 0x28;
  if ( ObjMgr.m_Array_4 )
  {
    ObjMgr.memFree(&ObjMgr, ObjMgr.m_Array_4);
    ObjMgr.m_Array_4 = 0;
  }
  v12 = (cObj *)ObjMgr.memAlloc(&ObjMgr, v11 * ObjMgr.m_blockSize_C);
  ObjMgr.m_Array_4 = v12;
  ObjMgr.m_nArray_8 = v11;
  if ( v11 )
    ObjMgr.memClear(&ObjMgr, v12, v11 * ObjMgr.m_blockSize_C);
  EspRoomInit();
  v13 = ConsGetRoomValue(2u);
  EspArrayAlloc(v13);
  RoomTexRoomInit();
  EspgenRoomInit();
  v14 = ConsGetRoomValue(3u);
  EspgenArrayAlloc(v14);
  CtrlMgr.m_Array_4 = 0;
  CtrlMgr.m_nArray_8 = 0;
  CtrlMgr.m_pAlive_14 = 0;
  v15 = ConsGetRoomValue(4u);
  if ( CtrlMgr.m_Array_4 )
  {
    CtrlMgr.memFree(&CtrlMgr, CtrlMgr.m_Array_4);
    CtrlMgr.m_Array_4 = 0;
  }
  v16 = (cCtrl *)CtrlMgr.memAlloc(&CtrlMgr, v15 * CtrlMgr.m_blockSize_C);
  CtrlMgr.m_Array_4 = v16;
  CtrlMgr.m_nArray_8 = v15;
  if ( v15 )
    CtrlMgr.memClear(&CtrlMgr, v16, v15 * CtrlMgr.m_blockSize_C);
  p_pCore_48 = &pG->pCore_48;
  v50 = GetDataExt(pG->pRoom_40, "LIT", 1u);
  v18 = GetDataExt(pG->pRoom_40, "LIT", 0);
  cLightMgr::roomInit(&LightMgr, (uint32_t)*p_pCore_48 + (*p_pCore_48)[0xB], (uint32_t)v18, (uint32_t)v50);
  v19 = ConsGetRoomValue(5u);
  if ( LightMgr.m_Array_4 )
  {
    LightMgr.memFree(&LightMgr, LightMgr.m_Array_4);
    LightMgr.m_Array_4 = 0;
  }
  v20 = (cLight *)LightMgr.memAlloc(&LightMgr, v19 * LightMgr.m_blockSize_C);
  LightMgr.m_Array_4 = v20;
  LightMgr.m_nArray_8 = v19;
  if ( v19 )
    LightMgr.memClear(&LightMgr, v20, v19 * LightMgr.m_blockSize_C);
  ShadowRoomInit();
  memAlloc = DmgMgr.memAlloc;
  DmgMgr.m_Array_4 = 0;
  DmgMgr.m_nArray_8 = 0;
  DmgMgr.m_pAlive_14 = 0;
  DmgMgr.m_Array_4 = (cDmg *)memAlloc(&DmgMgr, 0x14 * DmgMgr.m_blockSize_C);
  memClear = DmgMgr.memClear;
  DmgMgr.m_nArray_8 = 0x14;
  memClear(&DmgMgr, DmgMgr.m_Array_4, 0x14 * DmgMgr.m_blockSize_C);
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
  FilterRoomInit();
  TexRenderMgrRoomInit();
  ItemModelRoomInit();
  EtcModelRoomInit();
  LightAreaInit();
  if ( (pG->Flags_SYSTEM_0_54 & SYS_DOORDEMO) != 0 )
  {
    pG->nPrim_4F1C = 0x8000;
  }
  else
  {
    pG->nPrim_4F1C = ConsGetRoomValue(8u);
    pG->nPrim_4F1C += 0x8000;
    pG->nPrim_4F1C *= 4;
    pG->nPrim_4F1C += 0x40000;
    pG->nPrim_4F1C += 0x40000;
    curRoomId_4FAC = pG->curRoomId_4FAC;
    if ( curRoomId_4FAC == 0x400 || curRoomId_4FAC == 0x402 || curRoomId_4FAC == 0x403 || curRoomId_4FAC == 0x404 )
      pG->nPrim_4F1C += DBG_BGM_STOP;
  }
  primInit();
  v24 = GetDataExt(pG->pRoom_40, "SAT", 0);
  pPos.x = 0.0;
  pPos.y = 0.0;
  v25 = (cSatFile *)v24;
  pPos.z = 0.0;
  SatMgr.itemPtr_4 = 0;
  pAng.x = 0.0;
  SatMgr.numItems_8 = 0;
  pAng.y = 0.0;
  SatMgr.satPtr_14 = 0;
  pAng.z = 0.0;
  v26 = ConsGetRoomValue(0xAu);
  if ( SatMgr.itemPtr_4 )
  {
    SatMgr.memFree(&SatMgr, SatMgr.itemPtr_4);
    SatMgr.itemPtr_4 = 0;
  }
  v27 = (cSat *)SatMgr.memAlloc(&SatMgr, v26 * SatMgr.itemSize_C);
  SatMgr.itemPtr_4 = v27;
  SatMgr.numItems_8 = v26;
  if ( v26 )
    SatMgr.memClear(&SatMgr, v27, v26 * SatMgr.itemSize_C);
  cSatMgr::create(&SatMgr, v25, 0, &pPos, &pAng, 0);
  v28 = (cSatFile *)GetDataExt(pG->pRoom_40, "EAT", 0);
  EatMgr.itemPtr_4 = 0;
  EatMgr.numItems_8 = 0;
  EatMgr.satPtr_14 = 0;
  v29 = ConsGetRoomValue(0xBu);
  if ( EatMgr.itemPtr_4 )
  {
    EatMgr.memFree(&EatMgr, EatMgr.itemPtr_4);
    EatMgr.itemPtr_4 = 0;
  }
  v30 = (cSat *)EatMgr.memAlloc(&EatMgr, v29 * EatMgr.itemSize_C);
  EatMgr.itemPtr_4 = v30;
  EatMgr.numItems_8 = v29;
  if ( v29 )
    EatMgr.memClear(&EatMgr, v30, v29 * EatMgr.itemSize_C);
  cSatMgr::create(&EatMgr, v28, 0, &pPos, &pAng, 0);
  dword_7F9A98 = 0;
  EatMgr.type_1C = 1;
  cEatMgr::initEffInfo(&EatMgr);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &effInfoWater);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM0, &effInfoNormal);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM1, &effInfoNormal);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM2, &effInfoNormal);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM3, &effInfoNormal);
  v51 = (SCE_AT_HEADER *)GetDataExt(pG->pRoom_40, "ITA", 0);
  v31 = (SCE_AT_HEADER *)GetDataExt(pG->pRoom_40, "AEV", 0);
  SceAtInit(v31, v51);
  v32 = EvtMgr.memAlloc;
  EvtMgr.itemPtr_4 = 0;
  EvtMgr.numItems_8 = 0;
  EvtMgr.unk_14 = 0;
  EvtMgr.itemPtr_4 = (Event *)((int (__thiscall *)(EventMgr *, uint32_t))v32)(&EvtMgr, 2 * EvtMgr.itemSize_C);
  v33 = EvtMgr.memClear;
  EvtMgr.numItems_8 = 2;
  v33(&EvtMgr, EvtMgr.itemPtr_4, 2 * EvtMgr.itemSize_C);
  EventMgr::myRoomInit(&EvtMgr);
  if ( (pG->Flags_SYSTEM_0_54 & SYS_DOORDEMO) == 0 )
  {
    cManager_cEm_::create_0(&EmMgr, 0, 0);
    pPL->construct2(pPL);
    PlRegistRoomEff((PlEffRoom *)&effRoom);
  }
  SmdSetup(0xFFFFFFFF);
  v34 = GetDataExt(pG->pRoom_40, "SHD", 0);
  ShdInit(v34);
  v35 = GetDataExt(pG->pRoom_40, "EFF", 0);
  if ( v35 )
    EspDataLoad((uint32_t)v35, 1u, ESP_DATALOAD_MULTI_OK);
  v36 = (ESP_AREA_FULL *)GetDataExt(pG->pRoom_40, "EAR", 0);
  if ( v36 )
    EffAreaDataLoad(v36);
  v37 = GetDataExt(pG->pRoom_40, "SAR", 0);
  if ( v37 )
    LightAreaDataLoad((uint32_t)v37);
  v38 = GetDataExt(pG->pRoom_40, "TEX", 0);
  if ( v38 )
    RoomTexDataLoad((uint32_t *)v38, (const char *)2);
  v39 = GetDataExt(pG->pRoom_40, "ITM", 0);
  if ( v39 )
    ItemModelDataLoad((uint32_t)v39);
  v40 = GetDataExt(pG->pRoom_40, "ETM", 0);
  if ( v40 )
    EtcModelDataLoad((uint32_t)v40);
  ClothRoomInit();
  v41 = GetDataExt(pG->pRoom_40, "ETS", 0);
  if ( v41 )
    EtcModelListSet((uint32_t)v41);
  cLightMgr::update(&LightMgr, 0, 0xFF);
  FlrAtInit();
  SeAtInit();
  CameraRoomInit_nullsub();
  v42 = GetDataExt(pG->pRoom_40, "CAM", 0);
  if ( v42 )
    CameraControl::RoomDataRead(&CamCtrl, v42);
  else
    pG->pCamRoom_4F28 = 0;
  CameraControl::CoreDataRead(&CamCtrl, (uint8_t *)pG->pCore_48 + pG->pCore_48[0xC]);
  CameraControl::roomInit(&CamCtrl);
  VIEW::roomInit(&View);
  v43 = (BLOCK_HEADER *)GetDataExt(pG->pRoom_40, "BLK", 0);
  cBlock::roomInit(&Block, v43);
  v44 = GetDataExt(pG->pRoom_40, "EVS", 0);
  if ( v44 )
    EventMgr::SetEvs(&EvtMgr, (uint32_t)v44);
  EmSetRoomInit();
  cRoomData::initRoomSet(&RoomData);
  SndRoomStartInit();
  cItemMgr::roomInit(&ItemMgr);
  SubScreenRoomInit();
  IDSystem::roomInit(&IdSys);
  Cockpit::roomInit(&Cckpt);
  cLightMgr::setItemLight(&LightMgr);
  SstSet(1u, 0xFFFFu, ESP_CORE_KIND_SST, 0, 0x2Fu, 1);
  MessageControl::roomInit(&cMesCtrl);
  SndRoomBgmLoad();
  pG->Flags_DISP_0_58 = 0;
  v45 = pG;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_DOORDEMO) != 0 )
  {
    pG->Flags_DISP_0_58 |= DPF_PL;
    pG->Flags_STOP_0_170 |= SPF_PL;
    pG->Flags_STOP_0_170 |= SPF_SCE_AT;
    v45 = pG;
  }
  v45->Flags_SYSTEM_0_54 |= SYS_SCISSOR_ON;
  MerchantRoomInit();
  FadeSet(FADE_NO_SCENARIO, 0xFF000000, 0, 0, 0, 0x80000000);
  ScenarioRoomInit();                         // Em房间Scenario脚本加载
  if ( MovDemoGet() )
    SeAtSetAllOnOff(0);
  SndRoomBgmStartCheck(0);
  SndRoomStrStartCheck();
  cRoomData::setPassed(&RoomData, pG->curRoomId_4FAC, pG->Part_4FAE);
  v46 = pG;
  if ( (pG->Flags_SYSTEM_0_54 & (SYS_CONTINUE|SYS_NEW_GAME|SYS_LOAD_GAME)) == 0 )
  {
    DoorSeCall(1u);
    v46 = pG;
  }
  v46->Flags_SYSTEM_0_54 &= ~SYS_NEW_GAME;
  pG->Flags_SYSTEM_0_54 &= ~SYS_LOAD_GAME;
  pG->Flags_SYSTEM_0_54 &= ~SYS_CONTINUE;
  pG->Flags_SYSTEM_0_54 &= ~SYS_DOOR_AFTER;
  pG->Flags_DEBUG_2_68 &= ~DBG_ROOMJMP;
  cBlock::checkv(&Block, BLOCK_COMMAND_0);
  Filter09SetbUse(0, 1);
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0, 0, 0x80000000);
  FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0x14u, 0, 0x80000000);
  SubScreenWait(0xF);
  pG->Flags_SYSTEM_0_54 &= ~SYS_TRANS_STOP;
  DC.m_nblock_read_stop_A06 = 0;
  pG->Rno0_20 = 3;
  chapter_4F9A = pG->chapter_4F9A;
  ActivePad_mb = QlocGetActivePad_mb();
  getSubChapterSection(ActivePad_mb, 0xA, chapter_4F9A);
  pl_type_old = pG->curPlType_4FC8;
  pG->SaveKind_8480 = 0;
  NowLoadingOff();
}
// 23C830: could not find valid save-restore pair for esi
// 7F9A98: using guessed type int dword_7F9A98;

//======================================================================
// GameLoad
// FO: 0x0023CAB0 | RVA: 0x0023D6B0 | VA: 0x0063D6B0 | address: VERIFIED
// 1.1.0 FO: 0x0023CBE0 | RVA: 0x0023D7E0 | VA: 0x0063D7E0 | code: same
// called by: gameInit, retry_load_menu
//======================================================================
void __cdecl GameLoad()
{
  cGameSave::load(&GameSave, pSaveData);
  pG->Flags_STATUS_3_5028[0] &= ~STA_TYPEWRITER;
  pG->pl_flag_4FCE = 1;
  pG->Flags_SYSTEM_0_54 |= SYS_LOAD_GAME;
  pG->Flags_SYSTEM_0_54 &= ~SYS_CONTINUE;
  pG->Flags_SYSTEM_0_54 &= ~SYS_START_EVT_SKIP;
  if ( pG->gameDifficulty_847C == DIFFICULTY_PRO )
    pG->Flags_SYSTEM_0_54 |= SYS_HARD_MODE;
  else
    pG->Flags_SYSTEM_0_54 &= ~SYS_HARD_MODE;
  pG->RoomNo_next = pG->curRoomId_4FAC;
  pG->Part_next_2A = pG->Part_4FAE;
}

//======================================================================
// GameContinue
// FO: 0x0023CB60 | RVA: 0x0023D760 | VA: 0x0063D760 | address: VERIFIED
// 1.1.0 FO: 0x0023CC90 | RVA: 0x0023D890 | VA: 0x0063D890 | code: same
// called by: gameDiedemo, retry_load_menu
//======================================================================
void __cdecl GameContinue(bool option_flag)
{
  uint16_t g_continue_cnt_8462; // bx
  uint16_t r_continue_cnt_4FA0; // si
  uint16_t c_continue_cnt_8460; // di
  GLOBAL_WK *v4; // eax
  int playTime_4FA4; // [esp+Ch] [ebp-4h]

  g_continue_cnt_8462 = pG->g_continue_cnt_8462;
  r_continue_cnt_4FA0 = pG->r_continue_cnt_4FA0;
  c_continue_cnt_8460 = pG->c_continue_cnt_8460;
  playTime_4FA4 = pG->playTime_4FA4;
  cGameSave::load(&GameSave, pSaveData);
  pG->Flags_STATUS_3_5028[0] &= ~STA_TYPEWRITER;
  if ( pG->SaveKind_8480 == 0xFFFFFFFF )
    pG->Flags_SYSTEM_0_54 |= SYS_CONTINUE;
  else
    pG->Flags_SYSTEM_0_54 |= SYS_LOAD_GAME;
  if ( option_flag )
    goto LABEL_11;
  pG->r_continue_cnt_4FA0 = r_continue_cnt_4FA0 + 1;
  pG->c_continue_cnt_8460 = c_continue_cnt_8460 + 1;
  pG->g_continue_cnt_8462 = g_continue_cnt_8462 + 1;
  v4 = pG;
  if ( pG->r_continue_cnt_4FA0 > 0x3E7u )
  {
    pG->r_continue_cnt_4FA0 = 0x3E7;
    v4 = pG;
  }
  if ( v4->c_continue_cnt_8460 > 0x3E7u )
  {
    v4->c_continue_cnt_8460 = 0x3E7;
    v4 = pG;
  }
  if ( v4->g_continue_cnt_8462 > 0x3E7u )
  {
    v4->g_continue_cnt_8462 = 0x3E7;
LABEL_11:
    v4 = pG;
  }
  v4->playTime_4FA4 = playTime_4FA4;
  PlSetCostume();
  pG->nextRoomPosition_2C = pG->gameSave_position_4FD0;
  pG->nextRoomRotationY_38 = pG->gameSave_rotationY_4FDC;
  pG->RoomNo_next = pG->curRoomId_4FAC;
  pG->Part_next_2A = pG->Part_4FAE;
  pG->Rno0_20 = 4;
  pG->Rno1_21 = 0;
  pG->Rno2_22 = 0;
  pG->Rno3_23 = 0;
  cItemMgr::roomInit(&ItemMgr);
}

//======================================================================
// gameDiedemo
// FO: 0x0023CD40 | RVA: 0x0023D940 | VA: 0x0063D940 | address: VERIFIED
// 1.1.0 FO: 0x0023CE70 | RVA: 0x0023DA70 | VA: 0x0063DA70 | code: changed
// address taken by: DiedemoExec
//======================================================================
void __cdecl __noreturn gameDiedemo(DIEDEMO_WORK *pDw)
{
  double v1; // st7
  int v2; // esi
  uint32_t demo_type_4; // ecx
  GLOBAL_WK *v4; // eax
  uint32_t v5; // ecx
  uint32_t *pOption_4C; // ecx
  uint32_t v7; // edx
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
  int m_sel_F9; // edi
  double v19; // st7
  ID_UNIT *v20; // eax
  uint16_t v21; // [esp-10h] [ebp-58h]
  uint8_t markNo; // [esp+14h] [ebp-34h]
  float v23; // [esp+18h] [ebp-30h]
  float v24; // [esp+34h] [ebp-14h]
  float v25; // [esp+40h] [ebp-8h]
  char v26; // [esp+47h] [ebp-1h]

  v1 = 0.0;
  v23 = 0.0;
  v25 = 0.0;
  v24 = 0.0;
  v2 = 0;
  while ( 1 )
  {
    switch ( v2 )
    {
      case 0:
        if ( (double)pDw->exec_frame_0 <= v23 )
          v2 = 1;
        goto LABEL_51;
      case 1:
        IdTexDataLoad((uint32_t)pG->pOption_4C + pG->pOption_4C[4], (TEX_OWNER)0xA);
        g_renderSameFrame = 0;
        IDSystem::kill(&IdSys, 0xFFu, IDC_LIFE_METER);
        demo_type_4 = pDw->demo_type_4;
        v4 = pG;
        if ( !demo_type_4 )
        {
          if ( !pSUB || (demo_type_4 = 2, !pG->playerHpCur_4FB4) )
            demo_type_4 = 1;
        }
        v5 = demo_type_4 - 1;
        if ( v5 )
        {
          if ( v5 != 1 )
            goto LABEL_14;
          pOption_4C = pG->pOption_4C;
          v7 = pOption_4C[7];
        }
        else
        {
          pOption_4C = pG->pOption_4C;
          v7 = pOption_4C[5];
        }
        IDSystem::set(&IdSys, (ID_FILE_HEADER *)((char *)pOption_4C + v7), 0xFFu, IDC_DEAD, 0x13u, 6u, 0);
        v4 = pG;
LABEL_14:
        if ( (v4->Flags_STATUS_3_5028[0] & STA_EVENT_CANCEL) != 0 )
        {
          v8 = IDSystem::unitPtr(&IdSys, 0, IDC_DEAD);
          v8->be_flag_0 |= 8u;
          FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 1u, 0, 0x80000000);
        }
        else
        {
          v9 = IDSystem::unitPtr(&IdSys, 0, IDC_DEAD);
          v9->be_flag_0 &= ~8u;
        }
        SndAllFadeOut();
        SndStrReq(0, 0, 0x80000003, 0, 0, 0.0);
        v2 = 2;
LABEL_18:
        if ( (double)(pDw->exec_frame_0 + 0x10E) <= v23 || KeyTrgCheck_0(KEY_OK) )
        {
          SndAllFadeOut();
          IDSystem::set(
            &IdSys,
            (ID_FILE_HEADER *)((char *)pG->pOption_4C + pG->pOption_4C[6]),
            0xFFu,
            IDC_CONTINUE,
            0x13u,
            5u,
            0);
          v10 = IDSystem::unitPtr(&IdSys, 0x30u, IDC_CONTINUE);
          IDSystem::beMove(&IdSys, v10, 0);
          v11 = IDSystem::unitPtr(&IdSys, 0x40u, IDC_CONTINUE);
          IDSystem::beMove(&IdSys, v11, 0);
          v12 = IDSystem::unitPtr(&IdSys, 0, IDC_CONTINUE);
          v12->be_flag_0 |= 8u;
          v13 = IDSystem::unitPtr(&IdSys, 1u, IDC_CONTINUE);
          v13->be_flag_0 &= ~8u;
          v24 = 0.0;
          pG->Flags_STOP_0_170 = 0xFFFFFFFF;
          pG->Flags_STOP_0_170 &= ~SPF_ID_SYSTEM;
          v2 = 3;
          byte_806921 = 1;
          uiActive = 1;
        }
LABEL_51:
        v23 = pG->deltaTime_70 + v23;
        TaskSleep(1u);
        v1 = 0.0;
        break;
      case 2:
        goto LABEL_18;
      case 3:
        v24 = pG->deltaTime_70 + v24;
        if ( v24 >= 15.0 )
          v2 = 4;
        goto LABEL_51;
      case 4:
        if ( KeyTrgCheck_0(KEY_OK) )
        {
          if ( byte_806921 )
          {
            v2 = 6;
          }
          else
          {
            MessageControl::MesSet(&cMesCtrl, 0xA2u, 0x64, 0xFFFFFFFF, 0x10051u, 0, 0, 5);
            cMesCtrl.m_Msg_8[0].m_cur_FA = 1;
            v2 = 5;
            FadeSet(FADE_NO_SYSTEM, 0, 0xD0000000, 0, 0, 0);
          }
        }
        else
        {
          v26 = byte_806921;
          if ( KeyTrgCheck_0(KEY_L) )
            byte_806921 = 1;
          if ( KeyTrgCheck_0(KEY_R) )
            byte_806921 = 0;
          if ( v26 != byte_806921 )
          {
            IDSystem::unitPtr(&IdSys, 0, IDC_CONTINUE)->col_time_82 = 0;
            IDSystem::unitPtr(&IdSys, 1u, IDC_CONTINUE)->col_time_82 = 0;
            SndCall(0, 6u, 0, 0, 0, 0);
          }
          if ( byte_806921 )
          {
            v14 = IDSystem::unitPtr(&IdSys, 0, IDC_CONTINUE);
            v14->be_flag_0 |= 8u;
            v15 = IDSystem::unitPtr(&IdSys, 1u, IDC_CONTINUE);
            v15->be_flag_0 &= ~8u;
          }
          else
          {
            v16 = IDSystem::unitPtr(&IdSys, 0, IDC_CONTINUE);
            v16->be_flag_0 &= ~8u;
            v17 = IDSystem::unitPtr(&IdSys, 1u, IDC_CONTINUE);
            v17->be_flag_0 |= 8u;
          }
        }
        goto LABEL_51;
      case 5:
        m_sel_F9 = cMesCtrl.m_Msg_8[0].m_sel_F9;
        if ( !cMesCtrl.m_Msg_8[0].m_sel_F9 )
          goto LABEL_51;
        FadeSet(FADE_NO_SYSTEM, 0xD0000000, 0, 0, 0, 0);
        MessageControl::Delete(&cMesCtrl, 0);
        if ( m_sel_F9 == 1 )
        {
          byte_806921 = 0;
LABEL_39:
          markNo = 0x30;
          v21 = 5;
          v19 = 1.0 - pG->deltaTime_70 + 120.0;
        }
        else
        {
          byte_806921 = 1;
LABEL_43:
          markNo = 0x40;
          v21 = 8;
          v19 = 1.0 - pG->deltaTime_70 + 60.0;
        }
        v25 = v19;
        SndCall(0, v21, 0, 0, 0, 0);
        v20 = IDSystem::unitPtr(&IdSys, markNo, IDC_CONTINUE);
        IDSystem::beMove(&IdSys, v20, 1);
        pG->Flags_DISP_0_58 |= DPF_PL;
        pG->Flags_DISP_0_58 |= DPF_OBJ;
        v2 = 7;
        goto LABEL_51;
      case 6:
        if ( byte_806921 )
          goto LABEL_43;
        goto LABEL_39;
      case 7:
        v25 = v25 - pG->deltaTime_70;
        if ( v1 >= v25 )
        {
          CameraControl::endScope(&CamCtrl);
          v2 = 8;
          if ( byte_806921 )
            FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0xFu, 0, 0);
        }
        goto LABEL_51;
      case 8:
        if ( (Fade[0].be_flg_18 & 1) == 0 )
        {
          IDSystem::kill(&IdSys, 0xFFu, IDC_DEAD);
          IDSystem::kill(&IdSys, 0xFFu, IDC_CONTINUE);
          IdTexRelease((TEX_OWNER)0xA);
          SndAllStop();
          uiActive = 0;
          if ( byte_806921 )
          {
            pl_type_old = pG->curPlType_4FC8;
            GameContinue(0);
            NowLoadingOn(0, 0);
            GameAddPoint(LVADD_DIE);
            TaskExit();
          }
          pG->Flags_SYSTEM_0_54 |= SYS_SOFT_RESET;
          TaskExit();
        }
        goto LABEL_51;
    }
  }
}
// 806921: using guessed type char byte_806921;
// 806F39: using guessed type char uiActive;
// DD1A2C: using guessed type char g_renderSameFrame;

//======================================================================
// gameInit
// FO: 0x0023D460 | RVA: 0x0023E060 | VA: 0x0063E060 | address: VERIFIED
// 1.1.0 FO: 0x0023D590 | RVA: 0x0023E190 | VA: 0x0063E190 | code: same
// called by: nobody found
//======================================================================
void __cdecl gameInit()
{
  GLOBAL_WK *v0; // eax
  GLOBAL_WK *v1; // eax

  if ( (pG->Flags_SYSTEM_0_54 & (SYS_SCREEN_SHOT|SYS_INVISIBLE)) == 0 )
    PadDPDPowerOn();
  ClothInit();
  GXSetCopyClear(0, 0xFFFFFFu);
  if ( pG->gameDifficulty_847C == DIFFICULTY_PRO )
    pG->Flags_SYSTEM_0_54 |= SYS_HARD_MODE;
  else
    pG->Flags_SYSTEM_0_54 &= ~SYS_HARD_MODE;
  if ( pG->languageId_4FA3 )
  {
    if ( pG->gameDifficulty_847C == DIFFICULTY_0 )
      pG->gameDifficulty_847C = DIFFICULTY_MEDIUM;
  }
  else if ( pG->gameDifficulty_847C == DIFFICULTY_0 )
  {
    pG->gameDifficulty_847C = DIFFICULTY_EASY;
  }
  MessageControl::gameInit(&cMesCtrl);
  SubScreenGameInit();
  Cockpit::gameInit(&Cckpt);
  cLightMgr::init(&LightMgr, LightFuncTbl);
  cLightMgr::initPath(&LightMgr, (cLightPathHeader *)((char *)pG->pCore_48 + pG->pCore_48[0xF]));
  ScenarioInit();
  v0 = pG;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_NEW_GAME) != 0 )
  {
    cItemMgr::gameInit(&ItemMgr);
    SceAtInitSaveItem();
    v0 = pG;
  }
  v0->Flags_SYSTEM_0_54 &= ~SYS_DOOR_AFTER;
  MerchantGameInit();
  PlayerInit();
  pG->subHpCur_4FB8 = 0x258;
  pG->deltaTime_70 = 1.0;
  InitGameTime();
  pG->shootingScore_8458[0] = 0xFA0;
  pG->shootingScore_8458[1] = 0xFA0;
  pG->shootingScore_8458[2] = 0xFA0;
  pG->shootingScore_8458[3] = 0xFA0;
  v1 = pG;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) != 0 )
  {
    pl_type_old = 0xFF;
    GameLoad();
    v1 = pG;
  }
  if ( (v1->Flags_SYSTEM_0_54 & (SYS_PS2_ADA_GAME|SYS_OMAKE_ETC_GAME|SYS_OMAKE_ADA_GAME)) != 0 )
  {
    v1->gameDifficulty_847C = DIFFICULTY_MEDIUM;
    v1 = pG;
  }
  if ( (v1->Flags_SYSTEM_0_54 & SYS_NEW_GAME) != 0 || v1->SaveKind_8480 == 3 )
  {
    GamePointInit(0);
    DoorFlagInit();
  }
  systemVISetBlack(0);
  pG->Rno0_20 = 1;
}

//======================================================================
// DiedemoExec
// FO: 0x0023D690 | RVA: 0x0023E290 | VA: 0x0063E290 | address: VERIFIED
// 1.1.0 FO: 0x0023D7C0 | RVA: 0x0023E3C0 | VA: 0x0063E3C0 | code: same
// called by: Event::SetDiedemoExec, R21aFallRoofMove, R226Main, R31bExecFallEndSub, R334_bullCrashSequence_425630, R513_spawnEnemies_3BEE40, TRAP::move, em10_R1_ClawCriHit (+18 more)
//======================================================================
void __cdecl DiedemoExec(int exec_frame, uint32_t demo_type)
{
  int i; // esi
  int ActivePad_mb; // eax

  if ( (pG->Flags_STATUS_0_501C[0] & STA_DIEDEMO) == 0 )
  {
    diedemo_work.exec_frame_0 = exec_frame;
    diedemo_work.demo_type_4 = demo_type;
    if ( pG->curRoomId_4FAC == 0x206 && (pSUB || pSUB2) && pG->subHpCur_4FB8 <= 0 )
      SndBlkStop(6u);
    cDmgInfo::set(&pPL->m_DmgInfo_328, pPL->m_DmgInfo_328.m_Flag_4, 0x80u);
    if ( pSUB )
      cDmgInfo::set(&pSUB->m_DmgInfo_328, pSUB->m_DmgInfo_328.m_Flag_4, 0x80u);
    pG->Flags_STATUS_0_501C[0] |= STA_DIEDEMO;
    KeyStop(0xF12000EFCF1000uLL);
    pG->Flags_STOP_0_170 |= SPF_SCE_AT;
    pG->Flags_STOP_0_170 |= SPF_ACTBTN;
    IDSystem::kill(&IdSys, 0xFFu, IDC_ACT_BUTTON);
    Cckpt.m_CountDown_98.m_state_0 &= ~1u;
    CountDown::frameOut(&Cckpt.m_CountDown_98);
    PlEndCamera();
    for ( i = 0; i < 0x10; ++i )
      MessageControl::Delete(&cMesCtrl, i);
    TaskKill_0(1u);
    TaskExec(1u, (TASK_FUNC)gameDiedemo, &diedemo_work);
    ActivePad_mb = QlocGetActivePad_mb();
    getSubChapterSection(ActivePad_mb, 8, 0xFFFFFFFF);
  }
}

//======================================================================
// gameDiedemoCheck
// FO: 0x0023D830 | RVA: 0x0023E430 | VA: 0x0063E430 | address: VERIFIED
// 1.1.0 FO: 0x0023D960 | RVA: 0x0023E560 | VA: 0x0063E560 | code: same
// called by: gameMainLoop
//======================================================================
void __cdecl gameDiedemoCheck()
{
  if ( (pSUB || pSUB2) && pG->subHpCur_4FB8 <= 0 )
    DiedemoExec(0x5A, 0);
  if ( pG->playerHpCur_4FB4 <= 0 )
  {
    if ( (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME) == 0 )
      DiedemoExec(0x5A, 0);
    else
      DiedemoExec(0x5A, 2u);
  }
}

//======================================================================
// gameMainLoop
// FO: 0x0023D8B0 | RVA: 0x0023E4B0 | VA: 0x0063E4B0 | address: VERIFIED
// 1.1.0 FO: 0x0023D9E0 | RVA: 0x0023E5E0 | VA: 0x0063E5E0 | code: same
// called by: nobody found
//======================================================================
void __cdecl gameMainLoop()
{
  GLOBAL_WK *v0; // esi
  UNIT_BE_FLAG be_flag_4; // eax
  GLOBAL_WK *v2; // eax

  pG->Flags_STATUS_2_5024[0] &= ~STA_CUT_CHANGE;
  UpdateNearClipDist();
  GameAddPoint(LVADD_UPDATE);
  pG->Pl_adjust_4F74.x = 0.0;
  pG->Pl_adjust_4F74.y = 0.0;
  pG->Pl_adjust_4F74.z = 0.0;
  gameDiedemoCheck();
  ProcessTickGet(5u, "CamCtrl.Check()");
  QTEactive = 0;
  SceAtCheck();
  cActionButton::move(&ActBtn);
  if ( (pG->Flags_STOP_0_170 & SPF_SCE) == 0 )
    ScenarioMove();
  ProcessTickGet(5u, "ScenarioMove");
  v0 = pG;
  if ( (pG->Flags_STATUS_3_5028[0] & STA_SLOW) != 0 )
  {
    cPlayer::setSlow(pPL, player_Seq_speed_2274);
    v0 = pG;
    preb_slow_flg_2273 = 1;
  }
  else
  {
    if ( preb_slow_flg_2273 == 1 )
    {
      cPlayer::setSlow(pPL, 1.0);
      v0 = pG;
    }
    preb_slow_flg_2273 = 0;
  }
  if ( (v0->Flags_STATUS_3_5028[0] & STA_SLOW) == 0 || !(v0->frameCounter_530C % other_slow_2272) )
  {
    cEmMgr::move(&EmMgr);
    EmListWaitDelete_nullsub();
    pG->Flags_STATUS_1_5020[0] &= ~STA_SE_BURST;
    ProcessTickGet(5u, "EmMgr.move");
    v0 = pG;
  }
  if ( (v0->Flags_STOP_0_170 & SPF_PL) == 0 )
  {
    be_flag_4 = pPL->be_flag_4;
    if ( (be_flag_4 & 0x20) != 0 && ((v0->Flags_STATUS_1_5020[0] & STA_SUSPEND) == 0 || (be_flag_4 & 0x800) != 0) )
      pPL->move(pPL);
  }
  ProcessTickGet(5u, "Player");
  if ( (pG->Flags_STATUS_3_5028[0] & STA_SLOW) == 0 || !(pG->frameCounter_530C % other_slow_2272) )
  {
    if ( (pG->Flags_STOP_0_170 & SPF_OBJ) == 0 )
      cObjMgr::move(&ObjMgr);
    ProcessTickGet(5u, "ObjMgr.move");
    if ( (pG->Flags_STOP_0_170 & SPF_CTRL) == 0 )
      cCtrlMgr::move(&CtrlMgr);
  }
  CameraMove();
  ProcessTickGet(5u, "CameraMove");
  if ( (pG->Flags_STATUS_3_5028[0] & STA_SLOW) == 0 || !(pG->frameCounter_530C % other_slow_2272) )
  {
    if ( (pG->Flags_STOP_0_170 & SPF_ESP) == 0 )
    {
      EffAreaUpdate();
      EffClearToolState();
      EspgenMove();
      EspMove();
      flt_859760 = pG->deltaTime_70 + flt_859760;
      if ( flt_859760 >= 1.0 )
      {
        flt_859760 = flt_859760 - 1.0;
        EspGenLoopMove();
      }
      EffCallToolStateCallBack();
    }
    ProcessTickGet(5u, "EspMove");
    if ( (pG->Flags_STOP_0_170 & SPF_LIGHT) == 0 )
      cLightMgr::move(&LightMgr);
    ProcessTickGet(5u, "LightMove");
    cDmgMgr::move(&DmgMgr);
    cManager_cSat_::dieCheck(&SatMgr);
    cManager_cSat_::dieCheck(&EatMgr);
  }
  LightAreaUpdate();
  Cockpit::move(&Cckpt);
  SubScreenCall();
  if ( (Key.btn_trg_20.lo & 0x2000) != 0 && OptionOpenCheck() )
  {
    Game.Rno_bak_0 = *(_DWORD *)&pG->Rno0_20;
    pG->Rno0_20 = 6;
    pG->Rno1_21 = 0;
    pG->Rno2_22 = 0;
    pG->Rno3_23 = 0;
  }
  v2 = pG;
  if ( (pG->Flags_STOP_0_170 & SPF_BLOCK) == 0 )
  {
    cBlock::checkv(&Block, BLOCK_COMMAND_0);
    v2 = pG;
  }
  if ( (v2->Flags_SYSTEM_0_54 & SYS_PUBLICITY_VER) != 0 || !v2->PrintNo_8688 )
    v2->Flags_DEBUG_3_6C &= ~DBG_FOG_FAR_GREEN;
}
// 806924: using guessed type int other_slow_2272;
// 806928: using guessed type int preb_slow_flg_2273;
// 80692C: using guessed type float player_Seq_speed_2274;
// 859760: using guessed type float flt_859760;
// 863A58: using guessed type char QTEactive;

//======================================================================
// GameTask
// FO: 0x0023DCF0 | RVA: 0x0023E8F0 | VA: 0x0063E8F0 | address: VERIFIED
// 1.1.0 FO: 0x0023DE20 | RVA: 0x0023EA20 | VA: 0x0063EA20 | code: same
// address taken by: titleExit
//======================================================================
void __cdecl __noreturn GameTask()
{
  uint32_t ret_time; // [esp+4h] [ebp-Ch] BYREF
  uint32_t ret_min; // [esp+8h] [ebp-8h] BYREF
  uint32_t ret_sec; // [esp+Ch] [ebp-4h] BYREF

  pG->Rno0_20 = 0;
  pG->Rno1_21 = 0;
  pG->Rno2_22 = 0;
  pG->Rno3_23 = 0;
  while ( 1 )
  {
    SetSubMenuActive(0);
    GetGameTime(&ret_time, &ret_min, &ret_sec);
    eprintf(0x14, 0x10, 7u, 0, "%d:%02d:%02d %08X");
    ((void (__cdecl *)())*(&game_func_tbl_2259 + pG->Rno0_20))();
    TaskSleep(1u);
  }
}

//======================================================================
// transform_point
// FO: 0x0023DDA0 | RVA: 0x0023E9A0 | VA: 0x0063E9A0 | address: VERIFIED
// 1.1.0 FO: 0x0023DED0 | RVA: 0x0023EAD0 | VA: 0x0063EAD0 | code: same
// called by: nobody found
//======================================================================
void __cdecl transform_point(Mtx mat, GEOM_POINT *p_src, GEOM_POINT *p_dst)
{
  *p_dst = *p_src;
  if ( mat )
    PSMTXMultVec(mat, &p_src->pos, &p_dst->pos);
}

//======================================================================
// transform_line
// FO: 0x0023DDE0 | RVA: 0x0023E9E0 | VA: 0x0063E9E0 | address: VERIFIED
// 1.1.0 FO: 0x0023DF10 | RVA: 0x0023EB10 | VA: 0x0063EB10 | code: same
// called by: nobody found
//======================================================================
void __cdecl transform_line(Mtx mat, GEOM_LINE *p_src, GEOM_LINE *p_dst)
{
  *p_dst = *p_src;
  if ( mat )
  {
    PSMTXMultVec(mat, p_src->pos, p_dst->pos);
    PSMTXMultVec(mat, &p_src->pos[1], &p_dst->pos[1]);
  }
}

//======================================================================
// transform_sphere
// FO: 0x0023DE50 | RVA: 0x0023EA50 | VA: 0x0063EA50 | address: VERIFIED
// 1.1.0 FO: 0x0023DF80 | RVA: 0x0023EB80 | VA: 0x0063EB80 | code: same
// called by: nobody found
//======================================================================
void __cdecl transform_sphere(Mtx mat, GEOM_SPHERE *p_src, GEOM_SPHERE *p_dst)
{
  *p_dst = *p_src;
  if ( mat )
    PSMTXMultVec(mat, &p_src->pos.pos, &p_dst->pos.pos);
}

//======================================================================
// transform_cylinder
// FO: 0x0023DE90 | RVA: 0x0023EA90 | VA: 0x0063EA90 | address: VERIFIED
// 1.1.0 FO: 0x0023DFC0 | RVA: 0x0023EBC0 | VA: 0x0063EBC0 | code: same
// called by: nobody found
//======================================================================
void __cdecl transform_cylinder(Mtx mat, GEOM_CYLINDER *p_src, GEOM_CYLINDER *p_dst)
{
  qmemcpy(p_dst, p_src, sizeof(GEOM_CYLINDER));
  if ( mat )
  {
    PSMTXMultVec(mat, &p_src->pos, &p_dst->pos);
    PSMTXMultVecSR(mat, &p_src->normal, &p_dst->normal);
  }
}

//======================================================================
// transform_hexahedron
// FO: 0x0023DEE0 | RVA: 0x0023EAE0 | VA: 0x0063EAE0 | address: VERIFIED
// 1.1.0 FO: 0x0023E010 | RVA: 0x0023EC10 | VA: 0x0063EC10 | code: same
// called by: collision_circle_hexahedron_mat, collision_cylinder_hexahedron_mat, collision_line_hexahedron_mat, collision_point_hexahedron_mat, collision_sphere_hexahedron_mat
//======================================================================
void __cdecl transform_hexahedron(Mtx mat, GEOM_HEXAHEDRON *p_src, GEOM_HEXAHEDRON *p_dst)
{
  Vec *vertex; // esi
  int v4; // edi
  GEOM_HEXAHEDRON *v5; // esi
  int src; // [esp+18h] [ebp+Ch]
  int p_dsta; // [esp+1Ch] [ebp+10h]

  qmemcpy(p_dst, p_src, sizeof(GEOM_HEXAHEDRON));
  if ( mat )
  {
    vertex = p_src->vertex;
    v4 = (char *)p_dst - (char *)p_src;
    p_dsta = 8;
    do
    {
      PSMTXMultVec(mat, vertex, (Vec *)((char *)vertex + v4));
      ++vertex;
      --p_dsta;
    }
    while ( p_dsta );
    v5 = p_src;
    src = 6;
    do
    {
      PSMTXMultVecSR(mat, v5->normal, (Vec *)((char *)v5->normal + v4));
      v5 = (GEOM_HEXAHEDRON *)((char *)v5 + 0xC);
      --src;
    }
    while ( src );
  }
}

//======================================================================
// transform_fan
// FO: 0x0023DF70 | RVA: 0x0023EB70 | VA: 0x0063EB70 | address: VERIFIED
// 1.1.0 FO: 0x0023E0A0 | RVA: 0x0023ECA0 | VA: 0x0063ECA0 | code: same
// called by: nobody found
//======================================================================
void __cdecl transform_fan(Mtx mat, GEOM_FAN *p_src, GEOM_FAN *p_dst)
{
  qmemcpy(p_dst, p_src, 0x20u);
  if ( mat )
  {
    PSMTXMultVec(mat, &p_src->pos, &p_dst->pos);
    PSMTXMultVecSR(mat, &p_src->direction, &p_dst->direction);
  }
}

//======================================================================
// transform_circle
// FO: 0x0023DFC0 | RVA: 0x0023EBC0 | VA: 0x0063EBC0 | address: VERIFIED
// 1.1.0 FO: 0x0023E0F0 | RVA: 0x0023ECF0 | VA: 0x0063ECF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl transform_circle(Mtx mat, GEOM_CIRCLE *p_src, GEOM_CIRCLE *p_dst)
{
  qmemcpy(p_dst, p_src, sizeof(GEOM_CIRCLE));
  if ( mat )
  {
    PSMTXMultVec(mat, &p_src->pos, &p_dst->pos);
    PSMTXMultVecSR(mat, &p_src->direction, &p_dst->direction);
  }
}

//======================================================================
// transform_fanpole
// FO: 0x0023E010 | RVA: 0x0023EC10 | VA: 0x0063EC10 | address: VERIFIED
// 1.1.0 FO: 0x0023E140 | RVA: 0x0023ED40 | VA: 0x0063ED40 | code: same
// called by: nobody found
//======================================================================
void __cdecl transform_fanpole(Mtx mat, GEOM_FANPOLE *p_src, GEOM_FANPOLE *p_dst)
{
  qmemcpy(p_dst, p_src, 0x30u);
  if ( mat )
  {
    PSMTXMultVec(mat, &p_src->pos, &p_dst->pos);
    PSMTXMultVecSR(mat, &p_src->direction, &p_dst->direction);
    PSMTXMultVecSR(mat, &p_src->normal, &p_dst->normal);
  }
}

//======================================================================
// collision_point_cylinder
// FO: 0x0023E070 | RVA: 0x0023EC70 | VA: 0x0063EC70 | address: VERIFIED
// 1.1.0 FO: 0x0023E1A0 | RVA: 0x0023EDA0 | VA: 0x0063EDA0 | code: same
// called by: nobody found
//======================================================================
int __cdecl collision_point_cylinder(GEOM_POINT *pPoint, GEOM_CYLINDER *pCylinder)
{
  double v2; // st7
  int result; // eax
  Vec a; // [esp+8h] [ebp-1Ch] BYREF
  Vec b; // [esp+14h] [ebp-10h] BYREF

  if ( pCylinder->height < pPoint->pos.y - pCylinder->pos.y )
    return 0;
  a.x = pPoint->pos.x;
  a.y = 0.0;
  a.z = pPoint->pos.z;
  b.x = pCylinder->pos.x;
  b.y = 0.0;
  b.z = pCylinder->pos.z;
  v2 = PSVECDistance(&a, &b);
  result = 1;
  if ( pCylinder->radius < v2 )
    return 0;
  return result;
}

//======================================================================
// collision_point_cone_rev
// FO: 0x0023E110 | RVA: 0x0023ED10 | VA: 0x0063ED10 | address: VERIFIED
// 1.1.0 FO: 0x0023E240 | RVA: 0x0023EE40 | VA: 0x0063EE40 | code: same
// called by: nobody found
//======================================================================
int __cdecl collision_point_cone_rev(GEOM_POINT *pPoint, GEOM_CONE_REV *pConeRev)
{
  Vec *p_normal; // edi
  double v3; // st7
  int result; // eax
  float v5; // [esp+18h] [ebp-98h]
  float v6; // [esp+18h] [ebp-98h]
  float v7; // [esp+18h] [ebp-98h]
  float v8; // [esp+18h] [ebp-98h]
  Vec dst; // [esp+1Ch] [ebp-94h] BYREF
  Vec src; // [esp+28h] [ebp-88h] BYREF
  Vec a; // [esp+34h] [ebp-7Ch] BYREF
  Vec axb; // [esp+40h] [ebp-70h] BYREF
  float inv[3][4]; // [esp+4Ch] [ebp-64h] BYREF
  float m[3][4]; // [esp+7Ch] [ebp-34h] BYREF

  a.x = 0.0;
  a.y = 1.0;
  p_normal = &pConeRev->normal;
  a.z = 0.0;
  if ( 0.0 == VecAngle(&pConeRev->normal, &a) )
  {
    PSMTXTrans(m, pConeRev->pos.x, pConeRev->pos.y, pConeRev->pos.z);
  }
  else
  {
    PSVECCrossProduct(&a, p_normal, &axb);
    v3 = 0.0;
    if ( 0.0 == axb.x && 0.0 == axb.y && 0.0 == axb.z )
    {
      axb.z = 0.0;
      axb.y = 0.0;
      axb.x = 0.0;
    }
    else
    {
      PSVECNormalize(&axb, &axb);
      v3 = 0.0;
    }
    if ( v3 == p_normal->x && v3 == pConeRev->normal.y && v3 == pConeRev->normal.z )
    {
      a.z = v3;
      a.y = v3;
      a.x = v3;
    }
    else
    {
      PSVECNormalize(p_normal, &a);
    }
    PSVECCrossProduct(&axb, &a, &src);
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
    m[0][0] = axb.x;
    m[1][0] = axb.y;
    m[2][0] = axb.z;
    m[0][1] = a.x;
    m[1][1] = a.y;
    m[2][1] = a.z;
    m[0][2] = src.x;
    m[1][2] = src.y;
    m[2][2] = src.z;
    m[0][3] = pConeRev->pos.x;
    m[1][3] = pConeRev->pos.y;
    m[2][3] = pConeRev->pos.z;
  }
  PSMTXInverse(m, inv);
  PSMTXMultVec(inv, &pPoint->pos, &dst);
  result = 0;
  if ( dst.y >= 0.0 && pConeRev->height >= (double)dst.y )
  {
    v5 = sin(pConeRev->angle);
    v6 = v5 * pConeRev->height;
    pConeRev->radius = v6;
    v7 = v6 * dst.y / pConeRev->height;
    v8 = v7 * v7;
    if ( v8 > dst.z * dst.z + dst.x * dst.x )
      return 1;
  }
  return result;
}

//======================================================================
// dynInit_flt_859704_plusPi_6FD930
// FO: 0x006FCD30 | RVA: 0x006FD930 | VA: 0x00AFD930 | address: VERIFIED
// 1.1.0 FO: 0x006FE080 | RVA: 0x006FEC80 | VA: 0x00AFEC80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_859704_plusPi_6FD930()
{
  flt_859704 = flt_8068EC + 3.141592741012573;
}
// 8068EC: using guessed type float flt_8068EC;
// 859704: using guessed type float flt_859704;

