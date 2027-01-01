// st2/r242.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x005C1E60 .. 0x00701F80

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EA94 = 1.5707964; // weak | EXE VA 0x00C2B224 (1.1.0: 0x00C2EA94) VERIFIED
int dword_E7D970; // weak | EXE VA 0x0127A0F0 (1.1.0: 0x0127D970) VERIFIED
float flt_E7D974; // weak | EXE VA 0x0127A0F4 (1.1.0: 0x0127D974) VERIFIED

//======================================================================
// R242EventS00_mb
// FO: 0x005C1E60 | RVA: 0x005C2A60 | VA: 0x009C2A60 | address: VERIFIED
// 1.1.0 FO: 0x005C3280 | RVA: 0x005C3E80 | VA: 0x009C3E80 | code: same
// address taken by: R242Init
//======================================================================
void __cdecl R242EventS00_mb()
{
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r22bs00.evd", 0, 0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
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
// Evt_R22BS00_Func_R242
// FO: 0x005C1F50 | RVA: 0x005C2B50 | VA: 0x009C2B50 | address: VERIFIED
// 1.1.0 FO: 0x005C3370 | RVA: 0x005C3F70 | VA: 0x009C3F70 | code: same
// address taken by: R242Init
//======================================================================
void __cdecl Evt_R22BS00_Func_R242(Event *pEvent)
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
        if ( *(float *)&pEvent >= 2.0 && !dword_E7D970 )
        {
          FadeSet_0(1, 0x14u, 0);
          dword_E7D970 = 1;
        }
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
// E7D970: using guessed type int dword_E7D970;

//======================================================================
// R242Init
// FO: 0x005C2150 | RVA: 0x005C2D50 | VA: 0x009C2D50 | address: VERIFIED
// 1.1.0 FO: 0x005C3570 | RVA: 0x005C4170 | VA: 0x009C4170 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R242Init()
{
  dword_E7D970 = 0;
  EventMgr::SetFunc(&EvtMgr, "evt_r22bs00_func", Evt_R22BS00_Func_R242);
  SceExec(0x14u, R242EventS00_mb, 0, 0, SCE_PRIO_2, 0);
}
// E7D970: using guessed type int dword_E7D970;

//======================================================================
// dynInit_flt_E7D974_plusPi_702B80
// FO: 0x00701F80 | RVA: 0x00702B80 | VA: 0x00B02B80 | address: VERIFIED
// 1.1.0 FO: 0x007032D0 | RVA: 0x00703ED0 | VA: 0x00B03ED0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D974_plusPi_702B80()
{
  flt_E7D974 = flt_82EA94 + 3.141592741012573;
}
// 82EA94: using guessed type float flt_82EA94;
// E7D974: using guessed type float flt_E7D974;

