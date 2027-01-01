// game/stage.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x002CDE40 .. 0x002CE7C0

#include "bio4.h"

// ---- Globals used only by this file ----
char *emlist_name[19] = // EXE VA 0x00C11168 (1.1.0: 0x00C14948) LIKELY
{
  "etc/emleon00.esl",
  "etc/emleon01.esl",
  "etc/emleon02.esl",
  "etc/emleon03.esl",
  "etc/emleon04.esl",
  "etc/emleon05.esl",
  "etc/emleon06.esl",
  "etc/emleon07.esl",
  "etc/emleon08.esl",
  "etc/emleon09.esl",
  "etc/omake00.esl",
  "etc/omake01.esl",
  "etc/omake02.esl",
  "etc/omake03.esl",
  "etc/omake04.esl",
  "etc/omake05.esl",
  "etc/omake06.esl",
  "etc/omake07.esl",
  "etc/omake08.esl"
};
char *emlist_dbg_name[19] = // EXE VA 0x00C111B8 (1.1.0: 0x00C14998) LIKELY
{
  "1st-1",
  "1st-2",
  "2st-1",
  "2st-2",
  "2st-3",
  "2st-4",
  "3st-1",
  "3st-2",
  "dummy",
  "biox",
  "ada",
  "etc",
  "etc2",
  "ps2-st1",
  "ps2-st2",
  "ps2-st3",
  "ps2-st4",
  "ps2-st5",
  "ps2-tgs"
};
TARGE_TBL st1_target_tbl[15] = // EXE VA 0x00C11208 (1.1.0: 0x00C149E8) LIKELY
{
  { 259u, 275u, 15u },
  { 259u, 275u, 16u },
  { 259u, 275u, 17u },
  { 259u, 275u, 18u },
  { 259u, 275u, 20u },
  { 259u, 275u, 19u },
  { 259u, 275u, 21u },
  { 264u, 280u, 4u },
  { 264u, 280u, 5u },
  { 264u, 280u, 6u },
  { 264u, 280u, 7u },
  { 264u, 280u, 9u },
  { 264u, 280u, 8u },
  { 264u, 280u, 10u },
  { 264u, 280u, 11u }
};
float flt_814A98 = 800.0; // weak | EXE VA 0x00C112B8 (1.1.0: 0x00C14A98) VERIFIED
STOCK_INFO stock_1st_mission[2] = { { 64u, 1, "" }, { 65535u, 0, "" } }; // EXE VA 0x00C13380 (1.1.0: 0x00C16B90) LIKELY
__int16 timer_1402; // weak | EXE VA 0x00C69764 (1.1.0: 0x00C6CFF4) VERIFIED

//======================================================================
// checkEmListNo
// FO: 0x002CDE40 | RVA: 0x002CEA40 | VA: 0x006CEA40 | address: VERIFIED
// 1.1.0 FO: 0x002CE5A0 | RVA: 0x002CF1A0 | VA: 0x006CF1A0 | code: same
// called by: R20cInit, R20fInit, readEmList
//======================================================================
int __cdecl checkEmListNo(uint16_t room_no)
{
  Flags_SYSTEM_0 Flags_SYSTEM_0_54; // eax
  int result; // eax

  Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54;
  if ( (Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME) != 0 )
    return 0xA;
  if ( (Flags_SYSTEM_0_54 & SYS_OMAKE_ETC_GAME) != 0 )
    return (0xC00000001LL - (unsigned __int64)((unsigned int)room_no - 0x403)) >> 0x20;
  switch ( HIBYTE(room_no) )
  {
    case 1:
      if ( room_no == 0x120 )
      {
        result = 0;
      }
      else if ( room_no == 0x10E )
      {
        result = (pG->Flags_SYSTEM_0_54 & SYS_NEW_GAME) != 0 ? 1 : 0xFFFFFFFF;
      }
      else
      {
        result = room_no >= 0x10Cu;
      }
      break;
    case 2:
      if ( room_no == 0x22B || room_no == 0x22C || room_no == 0x22D )
        goto LABEL_40;
      if ( room_no == 0x200 )
      {
        result = (Flags_SCENARIO_CheckBit(SCF_ST2_IN_IDX) != 0) + 1;
      }
      else if ( room_no < 0x21Au )
      {
        if ( room_no >= 0x211u || Flags_SCENARIO_CheckBit(SCF_R206_ASHLEY_RESCUE_IDX) )
        {
          result = 4;
        }
        else
        {
          switch ( room_no )
          {
            case 0x201u:
            case 0x202u:
            case 0x203u:
            case 0x204u:
            case 0x207u:
            case 0x208u:
              result = (Flags_SCENARIO_CheckBit(SCF_R204_ASHLEY_SPLIT_IDX) != 0) + 2;
              break;
            default:
              result = 3;
              break;
          }
        }
      }
      else
      {
        result = (room_no != 0x222) + 4;
      }
      break;
    case 3:
      if ( room_no == 0x334 )
        result = 6;
      else
        result = 7 - (room_no < 0x315u);
      break;
    case 4:
      if ( room_no >= 0x405u )
        return 0xA;
      result = (0xC00000001LL - (unsigned __int64)((unsigned int)room_no - 0x403)) >> 0x20;
      break;
    case 5:
      if ( room_no >= 0x504u )
      {
        if ( room_no >= 0x50Cu )
        {
          if ( room_no >= 0x511u )
          {
            if ( room_no >= 0x518u )
              result = 0x12 - (room_no < 0x51Fu);
            else
              result = 0x10;
          }
          else
          {
            result = 0xF;
          }
        }
        else
        {
          result = 0xE;
        }
      }
      else
      {
        result = 0xD;
      }
      break;
    case 6:
      result = 0x12;
      break;
    case 7:
      result = 9;
      break;
    default:
LABEL_40:
      result = 0xFFFFFFFF;
      break;
  }
  return result;
}

//======================================================================
// getEmListName
// FO: 0x002CE100 | RVA: 0x002CED00 | VA: 0x006CED00 | address: VERIFIED
// 1.1.0 FO: 0x002CE860 | RVA: 0x002CF460 | VA: 0x006CF460 | code: same
// called by: nobody found
//======================================================================
const char *__usercall getEmListName@<eax>(unsigned int a1@<eax>)
{
  if ( a1 < 0x13 )
    return emlist_name[a1];
  else
    return "...no string";
}

//======================================================================
// getEmListDbgName
// FO: 0x002CE120 | RVA: 0x002CED20 | VA: 0x006CED20 | address: VERIFIED
// 1.1.0 FO: 0x002CE880 | RVA: 0x002CF480 | VA: 0x006CF480 | code: same
// called by: nobody found
//======================================================================
char *__cdecl getEmListDbgName(int list_no)
{
  if ( list_no < 0 )
    return "?????";
  if ( (unsigned int)list_no < 0x13 )
    return emlist_dbg_name[list_no];
  return "...no string";
}

//======================================================================
// getEmListNum
// FO: 0x002CE150 | RVA: 0x002CED50 | VA: 0x006CED50 | address: VERIFIED
// 1.1.0 FO: 0x002CE8B0 | RVA: 0x002CF4B0 | VA: 0x006CF4B0 | code: same
// called by: nobody found
//======================================================================
int __cdecl getEmListNum()
{
  return 0x13;
}

//======================================================================
// readEmList
// FO: 0x002CE160 | RVA: 0x002CED60 | VA: 0x006CED60 | address: VERIFIED
// 1.1.0 FO: 0x002CE8C0 | RVA: 0x002CF4C0 | VA: 0x006CF4C0 | code: same
// called by: R204Init, StageSet
//======================================================================
void __cdecl readEmList(uint32_t proc)
{
  GLOBAL_WK *v1; // esi
  int v2; // ebx
  int curEmListNumber_4FB3; // eax
  char *v4; // eax
  int v5; // esi
  uint32_t mram_size; // [esp+8h] [ebp-4h] BYREF

  v1 = pG;
  v2 = checkEmListNo(pG->curRoomId_4FAC);
  if ( v2 >= 0 )
  {
    curEmListNumber_4FB3 = v1->curEmListNumber_4FB3;
    if ( v2 <= curEmListNumber_4FB3
      && (v1->Flags_SYSTEM_0_54 & SYS_NEW_GAME) == 0
      && v1->SaveKind_8480 != 3
      && ((v1->Flags_DEBUG_2_68 & DBG_ROOMJMP) == 0 || curEmListNumber_4FB3 == v2) )
    {
      if ( MovDemoGet() != 1 || MovDemoRoomGet() == 0x27 )
        return;
      v1 = pG;
    }
    v4 = "...no string";
    if ( (unsigned int)v2 < 0x13 )
      v4 = emlist_name[v2];
    v1->curEmListNumber_4FB3 = v2;
    if ( v4 )
    {
      v5 = DvdReadN(v4, MEM_SWAP_ADDR, 0, 0, 0, proc | 0x10);
      while ( cDvd::ReadCheck(&Dvd, v5, &mram_size, 0, 0) != 1 )
        TaskSleep(1u);
      if ( mram_size )
        memcpy(pG->Em_list_5410, (const void *)MEM_SWAP_ADDR, sizeof(pG->Em_list_5410));
      else
        bzero(pG->Em_list_5410, 0x2000u);
    }
  }
}

//======================================================================
// checkSubMissionTarget
// FO: 0x002CE2F0 | RVA: 0x002CEEF0 | VA: 0x006CEEF0 | address: VERIFIED
// 1.1.0 FO: 0x002CEA50 | RVA: 0x002CF650 | VA: 0x006CF650 | code: same
// called by: markCoinDisp, markCoinExist
//======================================================================
bool __cdecl checkSubMissionTarget(uint32_t stage_no, uint32_t target_no)
{
  uint16_t *EtcFlgPtr; // edi
  uint16_t *v3; // eax
  bool result; // al

  result = 0;
  if ( stage_no == 1 )
  {
    EtcFlgPtr = GetEtcFlgPtr(st1_target_tbl[target_no].target_no_4, st1_target_tbl[target_no].room_no1_0);
    v3 = GetEtcFlgPtr(st1_target_tbl[target_no].target_no_4, st1_target_tbl[target_no].room_no2_2);
    if ( (*(_BYTE *)EtcFlgPtr & 1) == 0 && (*(_BYTE *)v3 & 1) == 0 )
      return 1;
  }
  return result;
}

//======================================================================
// subMissionSt1
// FO: 0x002CE360 | RVA: 0x002CEF60 | VA: 0x006CEF60 | address: VERIFIED
// 1.1.0 FO: 0x002CEAC0 | RVA: 0x002CF6C0 | VA: 0x006CF6C0 | code: same
// called by: SubMissionCheck
//======================================================================
void __cdecl subMissionSt1()
{
  unsigned int v0; // esi
  uint16_t *EtcFlgPtr; // ebx
  uint16_t *v2; // edi
  __int16 v3; // bx
  int v4; // esi
  ID_UNIT *v5; // ebx
  float x; // ecx
  float z; // edx
  int v8; // edi
  double y; // st7
  int i; // ebx
  ID_UNIT *v11; // eax
  uint8_t v12; // dl
  Vec v13; // [esp-10h] [ebp-3Ch]
  uint32_t val; // [esp+Ch] [ebp-20h]
  int v15; // [esp+10h] [ebp-1Ch]
  cEm *ppEm; // [esp+14h] [ebp-18h] BYREF
  char v17; // [esp+1Bh] [ebp-11h]
  Vec pos2d; // [esp+1Ch] [ebp-10h] BYREF

  if ( MovDemoGet() != 1 )
  {
    v0 = 0;
    val = 0;
    do
    {
      EtcFlgPtr = GetEtcFlgPtr(st1_target_tbl[v0].target_no_4, st1_target_tbl[v0].room_no1_0);
      v2 = GetEtcFlgPtr(st1_target_tbl[v0].target_no_4, st1_target_tbl[v0].room_no2_2);
      if ( (*EtcFlgPtr & 1) != 0 || (*(_BYTE *)v2 & 1) != 0 )
      {
        *EtcFlgPtr |= 1u;
        *v2 |= 1u;
      }
      v3 = *EtcFlgPtr & 1;
      if ( v3 )
        ++val;
      if ( pG->shooting_mode_1 )
      {
        if ( pG->curRoomId_4FAC == st1_target_tbl[v0].room_no1_0
          && !v3
          && getRoomEtcItem(st1_target_tbl[v0].target_no_4, (cEmItem **)&ppEm, 1) )
        {
          ppEm->be_flag_4 &= ~2u;
        }
        if ( pG->curRoomId_4FAC == st1_target_tbl[v0].room_no2_2
          && (*(_BYTE *)v2 & 1) == 0
          && getRoomEtcItem(st1_target_tbl[v0].target_no_4, (cEmItem **)&ppEm, 1) )
        {
          ppEm->be_flag_4 &= ~2u;
        }
      }
      ++v0;
    }
    while ( v0 < 0xF );
    if ( GetFree(FW_ST1_SUB_MISSION_CNT) != val )
    {
      timer_1402 = 0x12C;
      SetFree(FW_ST1_SUB_MISSION_CNT, val);
      if ( val == 0xA )
      {
        pG->Flags_SCENARIO_0_52CC[0] |= SCF_ST1_SUB_MISSION;
        timer_1402 = 0x258;
        stockDataAdd(merchantData, stock_1st_mission, 1u);
        pG->Flags_STATUS_2_5024[0] &= ~STA_INTO_SHOP;
      }
      else if ( val == 0xF )
      {
        pG->Flags_SCENARIO_1_52D0[0] |= SCF_ST1_SUB_PERFECT;
      }
      v4 = 0;
      v17 = 0;
      IDSystem::kill(&IdSys, 0xFFu, IDC_SUB_MISSION);
      IDSystem::set(
        &IdSys,
        (ID_FILE_HEADER *)((char *)pG->pCore_48 + pG->pCore_48[0x27]),
        0xFFu,
        IDC_SUB_MISSION,
        0x13u,
        5u,
        0);
      v5 = IDSystem::unitPtr(&IdSys, 0, IDC_SUB_MISSION);
      x = pG->coin_pos_4F84.x;
      pos2d.y = pG->coin_pos_4F84.y;
      z = pG->coin_pos_4F84.z;
      pos2d.y = pos2d.y - flt_814A98;
      v13.x = x;
      *(_QWORD *)&v13.y = __PAIR64__(LODWORD(z), LODWORD(pos2d.y));
      if ( GetScreenPos(v13, &pos2d) )
        v5->be_flag_0 |= 8u;
      else
        v5->be_flag_0 &= ~8u;
      v8 = 0;
      *(float *)&ppEm = pos2d.x - 256.0;
      pos2d.x = *(float *)&ppEm * 1.25;
      y = pos2d.y;
      v5->pos0_94.x = pos2d.x;
      *(float *)&ppEm = y - 224.0;
      pos2d.y = *(float *)&ppEm * -0.8035714030265808;
      v5->pos0_94.y = pos2d.y;
      pos2d.z = 0.0;
      v5->pos0_94.z = 0.0;
      do
      {
        if ( v8 )
        {
          if ( v8 == 1 )
          {
            v4 = 0xF;
            v17 = 0x11;
          }
        }
        else
        {
          v4 = val;
          v17 = 1;
        }
        v15 = v4 % 0xA;
        ppEm = (cEm *)(v4 / 0xA % 0xA);
        v4 = v4 / 0xA / 0xA;
        for ( i = 0; i < 2; ++i )
        {
          v11 = IDSystem::unitPtr(&IdSys, v17 + i, IDC_SUB_MISSION);
          v12 = *((_BYTE *)&v15 + 4 * i);
          v11->be_flag_0 |= 8u;
          v11->tex_flag_8B |= 2u;
          v11->texNo_7A = v12;
        }
        ++v8;
      }
      while ( v8 < 2 );
    }
    if ( timer_1402 > 0 && !--timer_1402 )
      IDSystem::kill(&IdSys, 0xFFu, IDC_SUB_MISSION);
  }
}
// 814A98: using guessed type float flt_814A98;
// 86CFF4: using guessed type __int16 timer_1402;

//======================================================================
// SubMissionCheck
// FO: 0x002CE7A0 | RVA: 0x002CF3A0 | VA: 0x006CF3A0 | address: VERIFIED
// 1.1.0 FO: 0x002CEF00 | RVA: 0x002CFB00 | VA: 0x006CFB00 | code: same
// called by: ScenarioMove, scenarioLoopAfterInit
//======================================================================
void __cdecl SubMissionCheck()
{
  if ( HIBYTE(pG->curRoomId_4FAC) == 1 )
    subMissionSt1();
}

//======================================================================
// StageSet
// FO: 0x002CE7C0 | RVA: 0x002CF3C0 | VA: 0x006CF3C0 | address: VERIFIED
// 1.1.0 FO: 0x002CEF20 | RVA: 0x002CFB20 | VA: 0x006CFB20 | code: same
// called by: gameStageInit
//======================================================================
void __cdecl StageSet()
{
  GLOBAL_WK *v0; // ecx
  char v1; // bl
  GLOBAL_WK *v2; // eax

  v0 = pG;
  v1 = 0;
  if ( (pG->Flags_SYSTEM_0_54 & (SYS_LOAD_GAME|SYS_NEW_GAME|SYS_CONTINUE)) != 0
    || HIBYTE(pG->prevRoomId_4FB0) != HIBYTE(pG->curRoomId_4FAC) )
  {
    v1 = 1;
    cRoomData::stopRelData(&RoomData);
    GX_ProcessQueueCommand();
    MemDestroyHeap(4u);
    MemReplaceHeap(1u, 2u);
    MemSetCurrentHeap(2u);
    v2 = pG;
    if ( (pG->Flags_DEBUG_3_6C & DBG_DOOR_SET_MODE) == 0 )
    {
      MemReplaceHeap(6u, 7u);
      MemSetCurrentDbgHeap(7u);
      v2 = pG;
    }
    if ( HIBYTE(v2->curRoomId_4FAC) == 1 )
      v2->Flags_SCENARIO_0_52CC[0] |= SCF_ST1_MAP_DAY;
    TaskSleep(1u);
    v0 = pG;
  }
  if ( cRoomData::checkRelRead(&RoomData, v0->curRoomId_4FAC) || v1 == 1 )
  {
    cRoomData::stopRelData(&RoomData);
    RoomData.m_RelNo_24 = 0;
    GX_ProcessQueueCommand();
    MemDestroyHeap(4u);
    if ( v1 == 1 )
      MessageControl::stageInit(&cMesCtrl);
    MemReplaceHeap(2u, 3u);
    MemSetCurrentHeap(3u);
    if ( (pG->Flags_DEBUG_3_6C & DBG_DOOR_SET_MODE) == 0 )
    {
      MemReplaceHeap(7u, 8u);
      MemSetCurrentDbgHeap(8u);
    }
    cRoomData::linkRelData(&RoomData, pG->curRoomId_4FAC);
  }
  readEmList(1u);
}

