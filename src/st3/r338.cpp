// st3/r338.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x005CBA80 .. 0x00702140

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EC0C = 1.5707964; // weak | EXE VA 0x00C2B39C (1.1.0: 0x00C2EC0C) VERIFIED
R338_WORK_mb *g_R338_work; // EXE VA 0x0127A230 (1.1.0: 0x0127DAB0) LIKELY
int dword_E7DAB4; // weak | EXE VA 0x0127A234 (1.1.0: 0x0127DAB4) VERIFIED
float flt_E7DAB8; // weak | EXE VA 0x0127A238 (1.1.0: 0x0127DAB8) VERIFIED

//======================================================================
// r338_checkImprisonDoorKeyUse_mb
// FO: 0x005CBA80 | RVA: 0x005CC680 | VA: 0x009CC680 | address: VERIFIED
// 1.1.0 FO: 0x005CCEA0 | RVA: 0x005CDAA0 | VA: 0x009CDAA0 | code: same
// address taken by: R338Init
//======================================================================
void __cdecl r338_checkImprisonDoorKeyUse_mb()
{
  while ( !cItemMgr::check(&ItemMgr, 0x83u) )
    SceSleep(1u);
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R30C_DOOR;
  SceAtSetEnable(3u, 0);
  SceUpCut(1, 0xFFFFFFFF, 1, UP_CUT_ATTR_NONE);
}

//======================================================================
// r338_checkImprisonDoor_mb
// FO: 0x005CBAF0 | RVA: 0x005CC6F0 | VA: 0x009CC6F0 | address: VERIFIED
// 1.1.0 FO: 0x005CCF10 | RVA: 0x005CDB10 | VA: 0x009CDB10 | code: same
// address taken by: R338Init
//======================================================================
void __cdecl r338_checkImprisonDoor_mb()
{
  if ( cItemMgr::num_0(&ItemMgr, 0x83u) )
  {
    SceUpCut(3, 0xFFFFFFFF, 0, UP_CUT_ATTR_CUT_FIX);
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  }
  else
  {
    SceUpCut(0, 0xFFFFFFFF, 0, UP_CUT_ATTR_CUT_FIX);
    CameraControl::Comeback(&CamCtrl, 0);
  }
}

//======================================================================
// R338EventS00_mb
// FO: 0x005CBB50 | RVA: 0x005CC750 | VA: 0x009CC750 | address: VERIFIED
// 1.1.0 FO: 0x005CCF70 | RVA: 0x005CDB70 | VA: 0x009CDB70 | code: same
// address taken by: R338Init
//======================================================================
void __cdecl R338EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceAtSetEnable(2u, 0);
  SndRoomStrStop(1);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r30cs00.evd", 0, 0x200u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  MovDemoSet(0);
  SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
}

//======================================================================
// Evt_R30CS00_Func_R338
// FO: 0x005CBC60 | RVA: 0x005CC860 | VA: 0x009CC860 | address: VERIFIED
// 1.1.0 FO: 0x005CD080 | RVA: 0x005CDC80 | VA: 0x009CDC80 | code: same
// address taken by: R338Init
//======================================================================
void __cdecl Evt_R30CS00_Func_R338(Event *pEvent)
{
  Event *v1; // esi
  int NowCut_A0; // eax

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    NowCut_A0 = pEvent->NowCut_A0;
    if ( NowCut_A0 )
    {
      if ( NowCut_A0 == 1 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
            pEvent[2].ChangeNowCut_10C &= ~0x40u;
        }
      }
    }
    else
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
        pEvent[2].ChangeNowCut_10C |= 0x40u;
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( *(float *)&pEvent >= 2.0 && !dword_E7DAB4 )
      {
        FadeSet_0(1, 0x14u, 0);
        dword_E7DAB4 = 1;
      }
    }
  }
}
// E7DAB4: using guessed type int dword_E7DAB4;

//======================================================================
// r338_ItemBoxOpen_mb
// FO: 0x005CBD80 | RVA: 0x005CC980 | VA: 0x009CC980 | address: VERIFIED
// 1.1.0 FO: 0x005CD1A0 | RVA: 0x005CDDA0 | VA: 0x009CDDA0 | code: same
// address taken by: R338Init
//======================================================================
void r338_ItemBoxOpen_mb()
{
  OpenBoxMain(OpenBoxLR, 0, 6, 0xF, 0x10, 0xFFFFFFFF);
}

//======================================================================
// r338_ItemBoxOpened_mb
// FO: 0x005CBDA0 | RVA: 0x005CC9A0 | VA: 0x009CC9A0 | address: VERIFIED
// 1.1.0 FO: 0x005CD1C0 | RVA: 0x005CDDC0 | VA: 0x009CDDC0 | code: same
// address taken by: R338Init
//======================================================================
void r338_ItemBoxOpened_mb()
{
  OpenBoxMain(OpenBoxLR, 1, 6, 0xF, 0x10, 0xFFFFFFFF);
}

//======================================================================
// R338Init
// FO: 0x005CBDC0 | RVA: 0x005CC9C0 | VA: 0x009CC9C0 | address: VERIFIED
// 1.1.0 FO: 0x005CD1E0 | RVA: 0x005CDDE0 | VA: 0x009CDDE0 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R338Init()
{
  dword_E7DAB4 = 0;
  g_R338_work = (R338_WORK_mb *)mem_calloc(0x30u, 0, 0, 1, 0xDu);
  if ( getRoomEtcDoor(1u, &g_R338_work->emDoor_0, 1) )
    cEmDoor::setKey(g_R338_work->emDoor_0, 0x13u);
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R30C_DOOR) == 0 )
  {
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r338_checkImprisonDoor_mb, 0, 1u);
    SceExec(0x14u, r338_checkImprisonDoorKeyUse_mb, 0, 0, SCE_PRIO_2, 0);
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r30cs00_func", Evt_R30CS00_Func_R338);
  SceExec(0x14u, R338EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  SceSetItemEvent(7, 0x80, 2u, 3, r338_ItemBoxOpen_mb, r338_ItemBoxOpened_mb, (void *)0xF, 0);
}
// E7DAB4: using guessed type int dword_E7DAB4;

//======================================================================
// dynInit_flt_E7DAB8_plusPi_702D40
// FO: 0x00702140 | RVA: 0x00702D40 | VA: 0x00B02D40 | address: VERIFIED
// 1.1.0 FO: 0x00703490 | RVA: 0x00704090 | VA: 0x00B04090 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DAB8_plusPi_702D40()
{
  flt_E7DAB8 = flt_82EC0C + 3.141592741012573;
}
// 82EC0C: using guessed type float flt_82EC0C;
// E7DAB8: using guessed type float flt_E7DAB8;

