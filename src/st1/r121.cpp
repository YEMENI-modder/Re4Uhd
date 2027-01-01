// st1/r121.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 1 | FO 0x00581670 .. 0x00581670

#include "bio4.h"

// ---- Globals used only by this file ----
R121_WORK_mb *g_R121_work; // EXE VA 0x01279D60 (1.1.0: 0x0127D5E0) LIKELY

//======================================================================
// R121Init
// FO: 0x00581670 | RVA: 0x00582270 | VA: 0x00982270 | address: VERIFIED
// 1.1.0 FO: 0x00582A90 | RVA: 0x00583690 | VA: 0x00983690 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R121Init()
{
  g_R121_work = (R121_WORK_mb *)mem_calloc(0x408u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r120s00_func", Evt_R120S00_Func_R121);
  EventMgr::SetFunc(&EvtMgr, "evt_r120s01_func", Evt_R120S01_Func_R121);
  EventMgr::SetFunc(&EvtMgr, "evt_r100s40_func", Evt_R100S40_Func_R121);
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R120_EVENT_CANCEL) != 0 )
    pG->Flags_SCENARIO_1_52D0[0] &= ~SCF_R120_EVENT_CANCEL;
  SceExec(0x14u, R121Event, 0, 0, SCE_PRIO_2, 0);
  TexRenderInit(&g_R121_work->texRenderMgr_0, 0x100u, (RTX_REPTYPE)1);
}

