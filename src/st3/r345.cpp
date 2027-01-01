// st3/r345.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x005D07A0 .. 0x00702220

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EE18 = 1.5707964; // weak | EXE VA 0x00C2B5A8 (1.1.0: 0x00C2EE18) VERIFIED
R345_WORK_mb *g_R345_work; // EXE VA 0x0127A2A0 (1.1.0: 0x0127DB20) LIKELY
int dword_E7DB24; // weak | EXE VA 0x0127A2A4 (1.1.0: 0x0127DB24) VERIFIED
float flt_E7DB28; // weak | EXE VA 0x0127A2A8 (1.1.0: 0x0127DB28) VERIFIED

//======================================================================
// R345Main
// FO: 0x005D07A0 | RVA: 0x005D13A0 | VA: 0x009D13A0 | address: VERIFIED
// 1.1.0 FO: 0x005D1BC0 | RVA: 0x005D27C0 | VA: 0x009D27C0 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R345Main()
{
  unsigned int i; // esi
  unsigned int j; // esi

  for ( i = 0; i < 8; ++i )
    cR31CPost::move(&g_R345_work->Post_18[i]);
  for ( j = 0; j < 9; ++j )
    cR31CDoor::move(&g_R345_work->Door_2D4[j]);
}

//======================================================================
// R345EventS00_mb
// FO: 0x005D0810 | RVA: 0x005D1410 | VA: 0x009D1410 | address: VERIFIED
// 1.1.0 FO: 0x005D1C30 | RVA: 0x005D2830 | VA: 0x009D2830 | code: same
// address taken by: R345Init
//======================================================================
void __cdecl R345EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r31cs00.evd", 0, 0);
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
// Evt_R31CS00_Func_R345
// FO: 0x005D0900 | RVA: 0x005D1500 | VA: 0x009D1500 | address: VERIFIED
// 1.1.0 FO: 0x005D1D20 | RVA: 0x005D2920 | VA: 0x009D2920 | code: same
// address taken by: R345Init
//======================================================================
void __cdecl Evt_R31CS00_Func_R345(Event *pEvent)
{
  cModel *v1; // eax
  cModel *v2; // eax
  cModel *v3; // eax
  cModel *v4; // eax

  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      v1 = SceAtItemModelPtr(0x80u);
      if ( v1 )
        v1->setNoSuspend(v1, 1);
      v2 = SceAtItemModelPtr(0x81u);
      if ( v2 )
        v2->setNoSuspend(v2, 1);
      break;
    case 1u:
      if ( !pEvent->NowCut_A0 && pEvent->NowFrame_98 >= 2.0 && !dword_E7DB24 )
      {
        FadeSet_0(1, 0x14u, 0);
        dword_E7DB24 = 1;
      }
      break;
    case 2u:
      v3 = SceAtItemModelPtr(0x80u);
      if ( v3 )
        v3->setNoSuspend(v3, 0);
      v4 = SceAtItemModelPtr(0x81u);
      if ( v4 )
        v4->setNoSuspend(v4, 0);
      break;
    case 3u:
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      break;
    default:
      return;
  }
}
// E7DB24: using guessed type int dword_E7DB24;

//======================================================================
// R345Init
// FO: 0x005D0A40 | RVA: 0x005D1640 | VA: 0x009D1640 | address: VERIFIED
// 1.1.0 FO: 0x005D1E60 | RVA: 0x005D2A60 | VA: 0x009D2A60 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R345Init()
{
  dword_E7DB24 = 0;
  g_R345_work = (R345_WORK_mb *)mem_calloc(0x59Cu, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r31cs00_func", Evt_R31CS00_Func_R345);
  SceExec(0x14u, R345EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R31C_IN;
}
// E7DB24: using guessed type int dword_E7DB24;

//======================================================================
// dynInit_flt_E7DB28_plusPi_702E20
// FO: 0x00702220 | RVA: 0x00702E20 | VA: 0x00B02E20 | address: VERIFIED
// 1.1.0 FO: 0x00703570 | RVA: 0x00704170 | VA: 0x00B04170 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DB28_plusPi_702E20()
{
  flt_E7DB28 = flt_82EE18 + 3.141592741012573;
}
// 82EE18: using guessed type float flt_82EE18;
// E7DB28: using guessed type float flt_E7DB28;

