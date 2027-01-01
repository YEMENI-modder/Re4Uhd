// st3/r339.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x005CBED0 .. 0x00702160

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EC30 = 1.5707964; // weak | EXE VA 0x00C2B3C0 (1.1.0: 0x00C2EC30) VERIFIED
int dword_E7DAC0; // weak | EXE VA 0x0127A240 (1.1.0: 0x0127DAC0) VERIFIED
float flt_E7DAC4; // weak | EXE VA 0x0127A244 (1.1.0: 0x0127DAC4) VERIFIED

//======================================================================
// R339EventS00_mb
// FO: 0x005CBED0 | RVA: 0x005CCAD0 | VA: 0x009CCAD0 | address: VERIFIED
// 1.1.0 FO: 0x005CD2F0 | RVA: 0x005CDEF0 | VA: 0x009CDEF0 | code: same
// address taken by: R339Init
//======================================================================
void __cdecl R339EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceAtSetEnable(3u, 0);
  SceSleep(2u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r30bs00.evd", 0, 0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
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
// Evt_R30BS00_Func_R339
// FO: 0x005CBFF0 | RVA: 0x005CCBF0 | VA: 0x009CCBF0 | address: VERIFIED
// 1.1.0 FO: 0x005CD410 | RVA: 0x005CE010 | VA: 0x009CE010 | code: same
// address taken by: R339Init
//======================================================================
void __cdecl Evt_R30BS00_Func_R339(Event *pEvent)
{
  int NowCut_A0; // eax

  if ( pEvent->FuncType_F0 == 1 )
  {
    NowCut_A0 = pEvent->NowCut_A0;
    if ( NowCut_A0 )
    {
      if ( NowCut_A0 == 5 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0x19) )
        {
          *(float *)&pEvent = -1.7014118e38;
          FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0x28u, 0, 0);
        }
      }
    }
    else
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( *(float *)&pEvent >= 2.0 && !dword_E7DAC0 )
      {
        FadeSet_0(1, 0x14u, 0);
        dword_E7DAC0 = 1;
      }
    }
  }
}
// E7DAC0: using guessed type int dword_E7DAC0;

//======================================================================
// R339Init
// FO: 0x005CC0C0 | RVA: 0x005CCCC0 | VA: 0x009CCCC0 | address: VERIFIED
// 1.1.0 FO: 0x005CD4E0 | RVA: 0x005CE0E0 | VA: 0x009CE0E0 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R339Init()
{
  dword_E7DAC0 = 0;
  EventMgr::SetFunc(&EvtMgr, "evt_r30bs00_func", Evt_R30BS00_Func_R339);
  SceExec(0x14u, R339EventS00_mb, 0, 0, SCE_PRIO_2, 0);
}
// E7DAC0: using guessed type int dword_E7DAC0;

//======================================================================
// dynInit_flt_E7DAC4_plusPi_702D60
// FO: 0x00702160 | RVA: 0x00702D60 | VA: 0x00B02D60 | address: VERIFIED
// 1.1.0 FO: 0x007034B0 | RVA: 0x007040B0 | VA: 0x00B040B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DAC4_plusPi_702D60()
{
  flt_E7DAC4 = flt_82EC30 + 3.141592741012573;
}
// 82EC30: using guessed type float flt_82EC30;
// E7DAC4: using guessed type float flt_E7DAC4;

