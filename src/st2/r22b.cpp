// st2/r22b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x004616C0 .. 0x006FF690

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_826434 = 1.5707964; // weak | EXE VA 0x00C22BCC (1.1.0: 0x00C26434) VERIFIED
int g_R22b_work; // weak | EXE VA 0x00C78FB0 (1.1.0: 0x00C7C830) VERIFIED
float flt_87C834; // weak | EXE VA 0x00C78FB4 (1.1.0: 0x00C7C834) VERIFIED

//======================================================================
// R22bEventS00
// FO: 0x004616C0 | RVA: 0x004622C0 | VA: 0x008622C0 | address: VERIFIED
// 1.1.0 FO: 0x00462930 | RVA: 0x00463530 | VA: 0x00863530 | code: same
// address taken by: R22bInit
//======================================================================
void __stdcall R22bEventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r22bs00.evd", 0, 0);
    SceSetChapterEnd(CHAPTER_4_1, 0);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  }
}

//======================================================================
// Evt_R22BS00_Func
// FO: 0x00461760 | RVA: 0x00462360 | VA: 0x00862360 | address: VERIFIED
// 1.1.0 FO: 0x004629D0 | RVA: 0x004635D0 | VA: 0x008635D0 | code: same
// address taken by: R22bInit
//======================================================================
void __cdecl Evt_R22BS00_Func(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    switch ( pEvent->NowCut_A0 )
    {
      case 0:
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
          FadeSet_0(2, 0x19u, 0);
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0x4E) )
          j_j_FadeSet(2, 0xCu, 0);
        break;
      case 1:
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
          FadeSet_0(2, 0xCu, 0);
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0x7B) )
          j_j_FadeSet(2, 6u, 0);
        break;
      case 2:
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
          j_j_FadeSet(2, 0, 0);
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 6) )
          FadeSet_0(2, 5u, 0);
        break;
      case 5:
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0x59) )
          j_j_FadeSet(2, 0x19u, 0);
        break;
      default:
        return;
    }
  }
}

//======================================================================
// R22bInit
// FO: 0x00461920 | RVA: 0x00462520 | VA: 0x00862520 | address: VERIFIED
// 1.1.0 FO: 0x00462B90 | RVA: 0x00463790 | VA: 0x00863790 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R22bInit()
{
  g_R22b_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r22bs00_func", Evt_R22BS00_Func);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceExec(0x14u, R22bEventS00, 0, 2u, SCE_PRIO_2, 0);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r22bs00.evd", 0, 0, EvtReadNoBlock, 0);
  }
}
// 87C830: using guessed type int g_R22b_work;

//======================================================================
// dynInit_flt_87C834_plusPi_700290
// FO: 0x006FF690 | RVA: 0x00700290 | VA: 0x00B00290 | address: VERIFIED
// 1.1.0 FO: 0x007009E0 | RVA: 0x007015E0 | VA: 0x00B015E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C834_plusPi_700290()
{
  flt_87C834 = flt_826434 + 3.141592741012573;
}
// 826434: using guessed type float flt_826434;
// 87C834: using guessed type float flt_87C834;

