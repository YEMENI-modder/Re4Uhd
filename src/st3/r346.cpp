// st3/r346.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x005D0AC0 .. 0x00702240

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EE3C = 1.5707964; // weak | EXE VA 0x00C2B5CC (1.1.0: 0x00C2EE3C) VERIFIED
R346_WORK_mb *g_R346_work; // EXE VA 0x0127A2B0 (1.1.0: 0x0127DB30) LIKELY
int dword_E7DB34; // weak | EXE VA 0x0127A2B4 (1.1.0: 0x0127DB34) VERIFIED
float flt_E7DB38; // weak | EXE VA 0x0127A2B8 (1.1.0: 0x0127DB38) VERIFIED

//======================================================================
// R346Main
// FO: 0x005D0AC0 | RVA: 0x005D16C0 | VA: 0x009D16C0 | address: VERIFIED
// 1.1.0 FO: 0x005D1EE0 | RVA: 0x005D2AE0 | VA: 0x009D2AE0 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R346Main()
{
  unsigned int i; // esi
  unsigned int j; // esi

  for ( i = 0; i < 8; ++i )
    cR31CPost::move(&g_R346_work->Post_18[i]);
  for ( j = 0; j < 9; ++j )
    cR31CDoor::move(&g_R346_work->Door_2D4[j]);
}

//======================================================================
// R346EventS02_mb
// FO: 0x005D0B30 | RVA: 0x005D1730 | VA: 0x009D1730 | address: VERIFIED
// 1.1.0 FO: 0x005D1F50 | RVA: 0x005D2B50 | VA: 0x009D2B50 | code: same
// address taken by: R346Init
//======================================================================
void __cdecl R346EventS02_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SndRoomStrStop(1);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r31cs02.evd", 0, 0);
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
// Evt_R31CS02_Func_R346
// FO: 0x005D0C40 | RVA: 0x005D1840 | VA: 0x009D1840 | address: VERIFIED
// 1.1.0 FO: 0x005D2060 | RVA: 0x005D2C60 | VA: 0x009D2C60 | code: same
// address taken by: R346Init
//======================================================================
void __cdecl Evt_R31CS02_Func_R346(Event *pEvent)
{
  if ( pEvent->FuncType_F0 == 1 )
  {
    if ( !pEvent->NowCut_A0 && pEvent->NowFrame_98 >= 2.0 && !dword_E7DB34 )
    {
      FadeSet_0(1, 0x14u, 0);
      dword_E7DB34 = 1;
    }
  }
  else if ( pEvent->FuncType_F0 == 3 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
  }
}
// E7DB34: using guessed type int dword_E7DB34;

//======================================================================
// R346Init
// FO: 0x005D0CD0 | RVA: 0x005D18D0 | VA: 0x009D18D0 | address: VERIFIED
// 1.1.0 FO: 0x005D20F0 | RVA: 0x005D2CF0 | VA: 0x009D2CF0 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R346Init()
{
  dword_E7DB34 = 0;
  g_R346_work = (R346_WORK_mb *)mem_calloc(0x59Cu, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r31cs02_func", Evt_R31CS02_Func_R346);
  SceExec(0x14u, R346EventS02_mb, 0, 0, SCE_PRIO_2, 0);
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R31C_IN;
}
// E7DB34: using guessed type int dword_E7DB34;

//======================================================================
// dynInit_flt_E7DB38_plusPi_702E40
// FO: 0x00702240 | RVA: 0x00702E40 | VA: 0x00B02E40 | address: VERIFIED
// 1.1.0 FO: 0x00703590 | RVA: 0x00704190 | VA: 0x00B04190 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DB38_plusPi_702E40()
{
  flt_E7DB38 = flt_82EE3C + 3.141592741012573;
}
// 82EE3C: using guessed type float flt_82EE3C;
// E7DB38: using guessed type float flt_E7DB38;

