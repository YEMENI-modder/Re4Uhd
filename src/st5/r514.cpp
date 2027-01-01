// st5/r514.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x003BFEC0 .. 0x006FEA60

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81ED1C = 1.5707964; // weak | EXE VA 0x00C1B4B4 (1.1.0: 0x00C1ED1C) VERIFIED
R514_WORK_mb *g_R514_work; // EXE VA 0x00C785F0 (1.1.0: 0x00C7BE70) LIKELY
float flt_87BE74; // weak | EXE VA 0x00C785F4 (1.1.0: 0x00C7BE74) VERIFIED

//======================================================================
// R514_spawnEnemies_3C0AC0
// FO: 0x003BFEC0 | RVA: 0x003C0AC0 | VA: 0x007C0AC0 | address: VERIFIED
// 1.1.0 FO: 0x003C0FE0 | RVA: 0x003C1BE0 | VA: 0x007C1BE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R514Init
//======================================================================
void R514_spawnEnemies_3C0AC0()
{
  EmFarDelete(2, 0x17, 1, g_R514_work->EmWrap_0);
  switch ( SceCountEmAlive(0x10, 0x20) )
  {
    case 0u:
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 5u:
      EmSetSub(5, 0x2Fu, 0, g_R514_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_3;
    case 6u:
LABEL_3:
      EmSetSub(4, 0x2Eu, 0, g_R514_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_4;
    case 7u:
LABEL_4:
      EmSetSub(3, 0x2Du, 0, g_R514_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_5;
    case 8u:
LABEL_5:
      EmSetSub(2, 0x2Cu, 0, g_R514_work->EmWrap_0);
      break;
    default:
      break;
  }
  SceExit();
}

//======================================================================
// R514_spawnEnemies_3C0BB0
// FO: 0x003BFFB0 | RVA: 0x003C0BB0 | VA: 0x007C0BB0 | address: VERIFIED
// 1.1.0 FO: 0x003C10D0 | RVA: 0x003C1CD0 | VA: 0x007C1CD0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R514Init
//======================================================================
void R514_spawnEnemies_3C0BB0()
{
  EmFarDelete(4, 0x17, 1, g_R514_work->EmWrap_0);
  switch ( SceCountEmAlive(0x10, 0x20) )
  {
    case 0u:
    case 1u:
    case 2u:
      EmSetSub(7, 0x31u, 0, g_R514_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_3;
    case 3u:
LABEL_3:
      EmSetSub(6, 0x30u, 0, g_R514_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_4;
    case 4u:
LABEL_4:
      EmSetSub(0xD, 0x37u, 0, g_R514_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_5;
    case 5u:
LABEL_5:
      EmSetSub(0xC, 0x36u, 0, g_R514_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_6;
    case 6u:
LABEL_6:
      EmSetSub(0xA, 0x34u, 0, g_R514_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_7;
    case 7u:
LABEL_7:
      EmSetSub(9, 0x33u, 0, g_R514_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_8;
    case 8u:
LABEL_8:
      EmSetSub(8, 0x32u, 0, g_R514_work->EmWrap_0);
      break;
    default:
      break;
  }
  SceExit();
}

//======================================================================
// R514_spawnEnemies_3C0D10
// FO: 0x003C0110 | RVA: 0x003C0D10 | VA: 0x007C0D10 | address: VERIFIED
// 1.1.0 FO: 0x003C1230 | RVA: 0x003C1E30 | VA: 0x007C1E30 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R514Init
//======================================================================
void R514_spawnEnemies_3C0D10()
{
  EmFarDelete(3, 0x17, 1, g_R514_work->EmWrap_0);
  switch ( SceCountEmAlive(0x10, 0x20) )
  {
    case 0u:
    case 1u:
    case 2u:
    case 3u:
      EmSetSub(0x14, 0x3Eu, 0, g_R514_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_3;
    case 4u:
LABEL_3:
      EmSetSub(0x12, 0x3Cu, 0, g_R514_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_4;
    case 5u:
LABEL_4:
      EmSetSub(0x11, 0x3Bu, 0, g_R514_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_5;
    case 6u:
LABEL_5:
      EmSetSub(0x10, 0x3Au, 0, g_R514_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_6;
    case 7u:
LABEL_6:
      EmSetSub(0xF, 0x39u, 0, g_R514_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_7;
    case 8u:
LABEL_7:
      EmSetSub(0xE, 0x38u, 0, g_R514_work->EmWrap_0);
      break;
    default:
      break;
  }
  SceExit();
}

//======================================================================
// R514_spawnEnemies_3C0E50
// FO: 0x003C0250 | RVA: 0x003C0E50 | VA: 0x007C0E50 | address: VERIFIED
// 1.1.0 FO: 0x003C1370 | RVA: 0x003C1F70 | VA: 0x007C1F70 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R514Init
//======================================================================
void R514_spawnEnemies_3C0E50()
{
  EmFarDelete(6, 0x17, 1, g_R514_work->EmWrap_0);
  switch ( SceCountEmAlive(0x10, 0x20) )
  {
    case 0u:
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 5u:
    case 6u:
      EmSetSub(0x16, 0x40u, 0, g_R514_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_3;
    case 7u:
LABEL_3:
      EmSetSub(0x15, 0x3Fu, 0, g_R514_work->EmWrap_0);
      SceSleep(1u);
      goto LABEL_4;
    case 8u:
LABEL_4:
      EmSetSub(0x13, 0x3Du, 0, g_R514_work->EmWrap_0);
      break;
    default:
      break;
  }
  SceExit();
}

//======================================================================
// R514_showMessage_3C0F10
// FO: 0x003C0310 | RVA: 0x003C0F10 | VA: 0x007C0F10 | address: VERIFIED
// 1.1.0 FO: 0x003C1430 | RVA: 0x003C2030 | VA: 0x007C2030 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R514Init
//======================================================================
void R514_showMessage_3C0F10()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R514_WORK_mb *v1; // edx

  if ( pPL->pos_94.x >= 5795.1602 )
  {
    SndCall(6u, 2u, 0, 0, 0, 0);
    SceMesSet(
      0xB2u,
      1u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
  else
  {
    SndCall(6u, 1u, 0, 0, 0, 0);
    SceMesSet(
      0xB3u,
      1u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceAtSetEnable(0xAu, 0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v1 = g_R514_work;
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    cEmDoor::setNormal(v1->EmDoor_114);
    pG->Flags_KEY_LOCK_4_52FC[0] |= 0x100u;
  }
  SceExit();
}

//======================================================================
// R514Init
// FO: 0x003C0430 | RVA: 0x003C1030 | VA: 0x007C1030 | address: VERIFIED
// 1.1.0 FO: 0x003C1550 | RVA: 0x003C2150 | VA: 0x007C2150 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R514Init()
{
  cEmDoor *EmDoor_114; // ecx

  g_R514_work = (R514_WORK_mb *)mem_calloc(0x118u, 0, 0, 1, 0xDu);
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
  EmReadSearch(0x1Du, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0
    && (getRoomEtcDoor(8u, &g_R514_work->EmDoor_114, 1), (EmDoor_114 = g_R514_work->EmDoor_114) != 0) )
  {
    cEmDoor::setCloseLock(EmDoor_114);
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, R514_showMessage_3C0F10, 0, 1u);
  }
  else
  {
    SceAtSetEnable(0xAu, 0);
  }
  SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, R514_spawnEnemies_3C0AC0, 0, 1u);
  SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, R514_spawnEnemies_3C0BB0, 0, 1u);
  SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, R514_spawnEnemies_3C0D10, 0, 1u);
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, R514_spawnEnemies_3C0E50, 0, 1u);
  EmSetSub(0, 0x28u, 0, g_R514_work->EmWrap_0);
  EmSetSub(1, 0x2Bu, 0, g_R514_work->EmWrap_0);
}

//======================================================================
// dynInit_flt_87BE74_plusPi_6FF660
// FO: 0x006FEA60 | RVA: 0x006FF660 | VA: 0x00AFF660 | address: VERIFIED
// 1.1.0 FO: 0x006FFDB0 | RVA: 0x007009B0 | VA: 0x00B009B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BE74_plusPi_6FF660()
{
  flt_87BE74 = flt_81ED1C + 3.141592741012573;
}
// 81ED1C: using guessed type float flt_81ED1C;
// 87BE74: using guessed type float flt_87BE74;

