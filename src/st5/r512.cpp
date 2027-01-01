// st5/r512.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x003B56C0 .. 0x006FEA20

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E8D8 = 1.5707964; // weak | EXE VA 0x00C1B070 (1.1.0: 0x00C1E8D8) VERIFIED
R512_WORK_mb *g_R512_work; // EXE VA 0x00C785B0 (1.1.0: 0x00C7BE30) LIKELY
float flt_87BE34; // weak | EXE VA 0x00C785B4 (1.1.0: 0x00C7BE34) VERIFIED

//======================================================================
// R512_spawnEnemies_3B62C0
// FO: 0x003B56C0 | RVA: 0x003B62C0 | VA: 0x007B62C0 | address: VERIFIED
// 1.1.0 FO: 0x003B67E0 | RVA: 0x003B73E0 | VA: 0x007B73E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R512Init
// call: __stdcall
//======================================================================
void R512_spawnEnemies_3B62C0()
{
  EmSetSub(6, 7u, 0, g_R512_work->EmWrap_0);
  EmSetSub(7, 8u, 0, g_R512_work->EmWrap_0);
  EmSetSub(8, 9u, 0, g_R512_work->EmWrap_0);
  EmSetSub(9, 0xAu, 0, g_R512_work->EmWrap_0);
  EmSetSub(0xC, 0xEu, 0, g_R512_work->EmWrap_0);
  if ( pG->prevRoomId_4FB0 == ROOM_R513 )
  {
    EmSetSub(0x10, 0x12u, 0, g_R512_work->EmWrap_0);
    EmSetSub(0x11, 0x13u, 0, g_R512_work->EmWrap_0);
    EmSetSub(0x12, 0x14u, 0, g_R512_work->EmWrap_0);
    EmSetSub(0x14, 0x16u, 0, g_R512_work->EmWrap_0);
    if ( SceCountEmAlive(0x10, 0x20) < 9 )
      EmSetSub(0x13, 0x15u, 0, g_R512_work->EmWrap_0);
    SceAtSetEnable(0xFu, 0);
  }
}

//======================================================================
// R512_spawnEnemies_3B63F0
// FO: 0x003B57F0 | RVA: 0x003B63F0 | VA: 0x007B63F0 | address: VERIFIED
// 1.1.0 FO: 0x003B6910 | RVA: 0x003B7510 | VA: 0x007B7510 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R512Init
//======================================================================
void R512_spawnEnemies_3B63F0()
{
  EmFarDelete(8, 0x15, 1, g_R512_work->EmWrap_0);
  if ( SceCountEmAlive(0x10, 0x20) < 9 )
    EmSetSub(0xA, 0xCu, 0, g_R512_work->EmWrap_0);
  SceExit();
}

//======================================================================
// R512_spawnEnemies_3B6440
// FO: 0x003B5840 | RVA: 0x003B6440 | VA: 0x007B6440 | address: VERIFIED
// 1.1.0 FO: 0x003B6960 | RVA: 0x003B7560 | VA: 0x007B7560 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R512Init
//======================================================================
void R512_spawnEnemies_3B6440()
{
  EmFarDelete(6, 0x15, 1, g_R512_work->EmWrap_0);
  switch ( SceCountEmAlive(0x10, 0x20) )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
      EmSetSub(0, 1u, 0, g_R512_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_3;
    case 7:
LABEL_3:
      EmSetSub(1, 2u, 0, g_R512_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_4;
    case 8:
LABEL_4:
      EmSetSub(0xB, 0xDu, 0, g_R512_work->EmWrap_0);
      break;
    default:
      break;
  }
  SceExit();
}

//======================================================================
// R512_spawnEnemies_3B6500
// FO: 0x003B5900 | RVA: 0x003B6500 | VA: 0x007B6500 | address: VERIFIED
// 1.1.0 FO: 0x003B6A20 | RVA: 0x003B7620 | VA: 0x007B7620 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R512Init
//======================================================================
void R512_spawnEnemies_3B6500()
{
  int sceCountEmAliveRet;

  EmFarDelete(7, 0x15, 1, g_R512_work->EmWrap_0);
  sceCountEmAliveRet = SceCountEmAlive(0x10, 0x20);
  if ( sceCountEmAliveRet >= 0 )
  {
    if ( sceCountEmAliveRet <= 7 )
    {
      EmSetSub(4, 5u, 0, g_R512_work->EmWrap_0);
      SceSleep(1u);
    }
    else if ( sceCountEmAliveRet != 8 )
    {
      goto LABEL_4;
    }
    EmSetSub(5, 6u, 0, g_R512_work->EmWrap_0);
  }
LABEL_4:
  SceExit();
}

//======================================================================
// R512_spawnEnemies_3B6580
// FO: 0x003B5980 | RVA: 0x003B6580 | VA: 0x007B6580 | address: VERIFIED
// 1.1.0 FO: 0x003B6AA0 | RVA: 0x003B76A0 | VA: 0x007B76A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R512Init
//======================================================================
void R512_spawnEnemies_3B6580()
{
  EmFarDelete(6, 0x15, 1, g_R512_work->EmWrap_0);
  switch ( SceCountEmAlive(0x10, 0x20) )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
      EmSetSub(0xD, 0xFu, 0, g_R512_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_3;
    case 7:
LABEL_3:
      EmSetSub(0xE, 0x10u, 0, g_R512_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_4;
    case 8:
LABEL_4:
      EmSetSub(0xF, 0x11u, 0, g_R512_work->EmWrap_0);
      break;
    default:
      break;
  }
  SceExit();
}

//======================================================================
// R512_spawnEnemies_3B6640
// FO: 0x003B5A40 | RVA: 0x003B6640 | VA: 0x007B6640 | address: VERIFIED
// 1.1.0 FO: 0x003B6B60 | RVA: 0x003B7760 | VA: 0x007B7760 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R512Init
//======================================================================
void R512_spawnEnemies_3B6640()
{
  EmFarDelete(4, 0x15, 1, g_R512_work->EmWrap_0);
  switch ( SceCountEmAlive(0x10, 0x20) )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
      EmSetSub(0x10, 0x12u, 0, g_R512_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_3;
    case 5:
LABEL_3:
      EmSetSub(0x11, 0x13u, 0, g_R512_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_4;
    case 6:
LABEL_4:
      EmSetSub(0x12, 0x14u, 0, g_R512_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_5;
    case 7:
LABEL_5:
      EmSetSub(0x13, 0x15u, 0, g_R512_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_6;
    case 8:
LABEL_6:
      EmSetSub(0x14, 0x16u, 0, g_R512_work->EmWrap_0);
      break;
    default:
      break;
  }
  SceExit();
}

//======================================================================
// R512_spawnEnemies_3B6760
// FO: 0x003B5B60 | RVA: 0x003B6760 | VA: 0x007B6760 | address: VERIFIED
// 1.1.0 FO: 0x003B6C80 | RVA: 0x003B7880 | VA: 0x007B7880 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R512Init
//======================================================================
void R512_spawnEnemies_3B6760()
{
  int sceCountEmAliveRet;

  EmFarDelete(7, 0x15, 1, g_R512_work->EmWrap_0);
  sceCountEmAliveRet = SceCountEmAlive(0x10, 0x20);
  if ( sceCountEmAliveRet >= 0 )
  {
    if ( sceCountEmAliveRet <= 7 )
    {
      EmSetSub(2, 3u, 0, g_R512_work->EmWrap_0);
      SceSleep(1u);
    }
    else if ( sceCountEmAliveRet != 8 )
    {
      goto LABEL_4;
    }
    EmSetSub(3, 4u, 0, g_R512_work->EmWrap_0);
  }
LABEL_4:
  SceExit();
}

//======================================================================
// R512EventS00_mb
// FO: 0x003B5BE0 | RVA: 0x003B67E0 | VA: 0x007B67E0 | address: VERIFIED
// 1.1.0 FO: 0x003B6D00 | RVA: 0x003B7900 | VA: 0x007B7900 | code: same
// address taken by: R512Init
//======================================================================
void R512EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  SeAtSetOnOff(0, 0);
  SeAtSetOnOff(1u, 0);
  SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceEventStart(0);
  AdaMissionStart::init(g_R512_work->AdaMissionStart_FC, 0x17);
  while ( AdaMissionStart::move(g_R512_work->AdaMissionStart_FC) )
    SceSleep(1u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(2u);
  AdaMissionStart::quit(g_R512_work->AdaMissionStart_FC);
  AdaMissionStart::dump(g_R512_work->AdaMissionStart_FC);
  operator delete(&g_R512_work->AdaMissionStart_FC->IdTexDataPtr_0);
  FadeKill(FADE_NO_SCENARIO);
  SceEventEnd(0);
  SceEventStart(0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/a30as00.evd", 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r511s00.evd", 0, 0);
  SceEventEnd(0);
  SceAtExecute(0x9Eu);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SubScreenOpen(SS_OPEN_MAP, SS_ATTR_EVENT);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  while ( (pG->Flags_STATUS_0_501C[0] & STA_SSCRN_ENABLE) == 0 )
    SceSleep(1u);
  SndBgmTblSet(0x512u, 1u);
  SndRoomStrStart(1u, 0, 1);
  SeAtSetOnOff(0, 1u);
  SeAtSetOnOff(1u, 1u);
  SceExit();
}

//======================================================================
// Evt_R30AS00_Func_R512
// FO: 0x003B5E90 | RVA: 0x003B6A90 | VA: 0x007B6A90 | address: VERIFIED
// 1.1.0 FO: 0x003B6FB0 | RVA: 0x003B7BB0 | VA: 0x007B7BB0 | code: same
// address taken by: R512Init
//======================================================================
void Evt_R30AS00_Func_R512(float pEvent)
{
  ROOM_SAVE_DATA *RoomSavePtr;
  int v2;

  switch ( *(uint32_t *)(LODWORD(pEvent) + 0xF0) )
  {
    case 1:
      v2 = *(uint32_t *)(LODWORD(pEvent) + 0xA0);
      if ( v2 )
      {
        if ( v2 == 7 )
        {
          pEvent = *(float *)(LODWORD(pEvent) + 0x98);
          if ( FixedFrame::operator==(&pEvent, 0x32) )
            j_j_FadeSet(2, 0x1Eu, 0);
        }
      }
      else
      {
        pEvent = *(float *)(LODWORD(pEvent) + 0x98);
        if ( FixedFrame::operator==(&pEvent, 0) )
          FadeSet_0(2, 0x3Cu, 0);
      }
      break;
    case 2:
      pEvent = 0.0;
      FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0, 0, 0x80000000);
      break;
    case 3:
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x40000000u;
      break;
  }
}

//======================================================================
// R512Init
// FO: 0x003B5F90 | RVA: 0x003B6B90 | VA: 0x007B6B90 | address: VERIFIED
// 1.1.0 FO: 0x003B70B0 | RVA: 0x003B7CB0 | VA: 0x007B7CB0 | code: same
// address taken by: prologSt5
//======================================================================
void R512Init()
{
  AdaMissionStart *adaMissionStart;

  g_R512_work = (R512_WORK_mb *)mem_calloc(0x100u, 0, 0, 1, 0xDu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    adaMissionStart = (AdaMissionStart *)operator new(0x10u);
    g_R512_work->AdaMissionStart_FC = adaMissionStart;
    AdaMissionStart::read(adaMissionStart);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SndBgmTblSet(0x512u, 1u);
    SndRoomStrStart(1u, 0, 1);
  }
  else
  {
    EventMgr::SetFunc(&EvtMgr, "evt_r30as00_func", (void (__cdecl *)(Event *))Evt_R30AS00_Func_R512);
    SceExec(0x14u, R512EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  }
  PlRegistMotion(
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22]);
  EmReadSearch(0x1Fu, 0, 0);
  R512_spawnEnemies_3B62C0();
  SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, R512_spawnEnemies_3B63F0, 0, 1u);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, R512_spawnEnemies_3B6440, 0, 1u);
  SceAtDataSet_exec(0xDu, SCE_LEVEL_ANY, 0, R512_spawnEnemies_3B6500, 0, 1u);
  SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, R512_spawnEnemies_3B6580, 0, 1u);
  SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, R512_spawnEnemies_3B6640, 0, 1u);
  SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, R512_spawnEnemies_3B6760, 0, 1u);
}

//======================================================================
// dynInit_flt_87BE34_plusPi_6FF620
// FO: 0x006FEA20 | RVA: 0x006FF620 | VA: 0x00AFF620 | address: VERIFIED
// 1.1.0 FO: 0x006FFD70 | RVA: 0x00700970 | VA: 0x00B00970 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BE34_plusPi_6FF620()
{
  flt_87BE34 = flt_81E8D8 + 3.141592741012573;
}

