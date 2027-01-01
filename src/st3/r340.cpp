// st3/r340.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x005CC120 .. 0x00702180

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EC54 = 1.5707964; // weak | EXE VA 0x00C2B3E4 (1.1.0: 0x00C2EC54) VERIFIED
int dword_E7DACC; // weak | EXE VA 0x0127A24C (1.1.0: 0x0127DACC) VERIFIED
float flt_E7DAD0; // weak | EXE VA 0x0127A250 (1.1.0: 0x0127DAD0) VERIFIED

//======================================================================
// R340EventS00_mb
// FO: 0x005CC120 | RVA: 0x005CCD20 | VA: 0x009CCD20 | address: VERIFIED
// 1.1.0 FO: 0x005CD540 | RVA: 0x005CE140 | VA: 0x009CE140 | code: same
// address taken by: R340Init
//======================================================================
void __cdecl R340EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r310s00.evd", 0, 0);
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
// Evt_R310S00_Func_R340
// FO: 0x005CC220 | RVA: 0x005CCE20 | VA: 0x009CCE20 | address: VERIFIED
// 1.1.0 FO: 0x005CD640 | RVA: 0x005CE240 | VA: 0x009CE240 | code: same
// address taken by: R340Init
//======================================================================
void __cdecl Evt_R310S00_Func_R340(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) )
    {
      *(float *)&pEvent = -1.7014118e38;
      FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
        pEvent[2].ChangeNowCut_10C |= 0x40u;
    }
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0x32) )
    {
      *(float *)&pEvent = 0.0;
      FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x28u, 0, 0x80000000);
    }
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( *(float *)&pEvent >= 2.0 && !dword_E7DACC )
    {
      FadeSet_0(1, 2u, 0);
      dword_E7DACC = 1;
    }
  }
}
// E7DACC: using guessed type int dword_E7DACC;

//======================================================================
// R340Init
// FO: 0x005CC350 | RVA: 0x005CCF50 | VA: 0x009CCF50 | address: VERIFIED
// 1.1.0 FO: 0x005CD770 | RVA: 0x005CE370 | VA: 0x009CE370 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R340Init()
{
  dword_E7DACC = 0;
  EventMgr::SetFunc(&EvtMgr, "evt_r310s00_func", Evt_R310S00_Func_R340);
  SceExec(0x14u, R340EventS00_mb, 0, 0, SCE_PRIO_2, 0);
}
// E7DACC: using guessed type int dword_E7DACC;

//======================================================================
// dynInit_flt_E7DAD0_plusPi_702D80
// FO: 0x00702180 | RVA: 0x00702D80 | VA: 0x00B02D80 | address: VERIFIED
// 1.1.0 FO: 0x007034D0 | RVA: 0x007040D0 | VA: 0x00B040D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DAD0_plusPi_702D80()
{
  flt_E7DAD0 = flt_82EC54 + 3.141592741012573;
}
// 82EC54: using guessed type float flt_82EC54;
// E7DAD0: using guessed type float flt_E7DAD0;

