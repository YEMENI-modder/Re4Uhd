// st2/r22f.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x005AEEE0 .. 0x00701D60

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82E734 = 1.5707964; // weak | EXE VA 0x00C2AEC4 (1.1.0: 0x00C2E734) VERIFIED
R22F_WORK_mb *g_R22f_work; // EXE VA 0x01279F98 (1.1.0: 0x0127D818) LIKELY
int dword_E7D81C; // weak | EXE VA 0x01279F9C (1.1.0: 0x0127D81C) VERIFIED
float flt_E7D820; // weak | EXE VA 0x01279FA0 (1.1.0: 0x0127D820) VERIFIED

//======================================================================
// R22fEventS00_mb
// FO: 0x005AEEE0 | RVA: 0x005AFAE0 | VA: 0x009AFAE0 | address: VERIFIED
// 1.1.0 FO: 0x005B0300 | RVA: 0x005B0F00 | VA: 0x009B0F00 | code: same
// address taken by: R22fInit
//======================================================================
void __cdecl R22fEventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r203s00.evd", 0, 0);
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
// Evt_R203S00_Func_R22F
// FO: 0x005AEFE0 | RVA: 0x005AFBE0 | VA: 0x009AFBE0 | address: VERIFIED
// 1.1.0 FO: 0x005B0400 | RVA: 0x005B1000 | VA: 0x009B1000 | code: same
// address taken by: R22fInit
//======================================================================
void __cdecl Evt_R203S00_Func_R22F(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0400", 0, 0) )
      LOBYTE(pEvent[1].MaxCut_A4) = 2;
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( *(float *)&pEvent >= 2.0 && !dword_E7D81C )
    {
      FadeSet_0(1, 0x14u, 0);
      dword_E7D81C = 1;
    }
  }
}
// E7D81C: using guessed type int dword_E7D81C;

//======================================================================
// R22fInit
// FO: 0x005AF0A0 | RVA: 0x005AFCA0 | VA: 0x009AFCA0 | address: VERIFIED
// 1.1.0 FO: 0x005B04C0 | RVA: 0x005B10C0 | VA: 0x009B10C0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R22fInit()
{
  dword_E7D81C = 0;
  g_R22f_work = (R22F_WORK_mb *)mem_calloc(0xACu, 0, 0, 1, 0xDu);
  SceExec(0x14u, R22fEventS00_mb, 0, 0, SCE_PRIO_2, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r203s00_func", Evt_R203S00_Func_R22F);
}
// E7D81C: using guessed type int dword_E7D81C;

//======================================================================
// dynInit_flt_E7D820_plusPi_702960
// FO: 0x00701D60 | RVA: 0x00702960 | VA: 0x00B02960 | address: VERIFIED
// 1.1.0 FO: 0x007030B0 | RVA: 0x00703CB0 | VA: 0x00B03CB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D820_plusPi_702960()
{
  flt_E7D820 = flt_82E734 + 3.141592741012573;
}
// 82E734: using guessed type float flt_82E734;
// E7D820: using guessed type float flt_E7D820;

