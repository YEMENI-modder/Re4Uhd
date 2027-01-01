// st3/st3.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x0043E500 .. 0x006FF4B0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_820954 = 1.5707964; // weak | EXE VA 0x00C1D0EC (1.1.0: 0x00C20954) VERIFIED
float flt_87C520; // weak | EXE VA 0x00C78CA0 (1.1.0: 0x00C7C520) VERIFIED

//======================================================================
// st3_set
// FO: 0x0043E500 | RVA: 0x0043F100 | VA: 0x0083F100 | address: VERIFIED
// 1.1.0 FO: 0x0043F720 | RVA: 0x00440320 | VA: 0x00840320 | code: same
// called by: nobody found
//======================================================================
void __usercall st3_set(int a1@<eax>, void (__stdcall *a2)()@<ecx>, void (__stdcall *a3)())
{
  int v3; // eax

  v3 = a1;
  St3_data_tbl[v3].pInit_4 = a2;
  St3_data_tbl[v3].pMain_8 = a3;
}

//======================================================================
// prologSt3
// FO: 0x0043E530 | RVA: 0x0043F130 | VA: 0x0083F130 | address: VERIFIED
// 1.1.0 FO: 0x0043F750 | RVA: 0x00440350 | VA: 0x00840350 | code: same
// called by: nobody found
//======================================================================
void __cdecl prologSt3()
{
  St3_data_tbl[0].pInit_4 = R300Init;
  St3_data_tbl[0].pMain_8 = R300Main;
  St3_data_tbl[1].pInit_4 = R301Init;
  St3_data_tbl[1].pMain_8 = R301Main_nullsub;
  St3_data_tbl[3].pInit_4 = R303Init;
  St3_data_tbl[3].pMain_8 = R303Main_nullsub;
  St3_data_tbl[4].pInit_4 = R304Init;
  St3_data_tbl[4].pMain_8 = R304Main_nullsub;
  St3_data_tbl[5].pInit_4 = R305Init;
  St3_data_tbl[5].pMain_8 = R305Main;
  St3_data_tbl[6].pInit_4 = R306Init;
  St3_data_tbl[6].pMain_8 = R306Main_nullsub;
  St3_data_tbl[7].pInit_4 = R307Init;
  St3_data_tbl[7].pMain_8 = R307Main_nullsub;
  St3_data_tbl[8].pInit_4 = R308Init;
  St3_data_tbl[8].pMain_8 = R308Main_nullsub;
  St3_data_tbl[9].pInit_4 = R309Init;
  St3_data_tbl[9].pMain_8 = R309Main;
  St3_data_tbl[0xA].pInit_4 = R30aInit;
  St3_data_tbl[0xA].pMain_8 = R30aMain_nullsub;
  St3_data_tbl[0xB].pInit_4 = R30bInit;
  St3_data_tbl[0xB].pMain_8 = R30bMain_nullsub;
  St3_data_tbl[0xC].pInit_4 = R30cInit;
  St3_data_tbl[0xC].pMain_8 = R30cMain_nullsub;
  St3_data_tbl[0xD].pInit_4 = R30dInit;
  St3_data_tbl[0xD].pMain_8 = R30dMain;
  St3_data_tbl[0xE].pInit_4 = R30eInit;
  St3_data_tbl[0xE].pMain_8 = R30eMain_nullsub;
  St3_data_tbl[0xF].pInit_4 = R30fInit;
  St3_data_tbl[0xF].pMain_8 = R30fMain;
  St3_data_tbl[0x10].pInit_4 = R310Init;
  St3_data_tbl[0x10].pMain_8 = R310Main_nullsub;
  St3_data_tbl[0x11].pInit_4 = R311Init;
  St3_data_tbl[0x11].pMain_8 = R311Main_nullsub;
  St3_data_tbl[0x12].pInit_4 = R312Init;
  St3_data_tbl[0x12].pMain_8 = R312Main_nullsub;
  St3_data_tbl[0x15].pInit_4 = R315Init;
  St3_data_tbl[0x15].pMain_8 = R315Main_nullsub;
  St3_data_tbl[0x16].pInit_4 = R316Init;
  St3_data_tbl[0x16].pMain_8 = R316Main_nullsub;
  St3_data_tbl[0x17].pInit_4 = R317Init;
  St3_data_tbl[0x17].pMain_8 = R317Main_nullsub;
  St3_data_tbl[0x18].pInit_4 = R318Init;
  St3_data_tbl[0x18].pMain_8 = R318Main_nullsub;
  St3_data_tbl[0x1A].pInit_4 = R31aInit;
  St3_data_tbl[0x1A].pMain_8 = R31aMain_nullsub;
  St3_data_tbl[0x1B].pInit_4 = R31bInit;
  St3_data_tbl[0x1B].pMain_8 = R31bMain;
  St3_data_tbl[0x1C].pInit_4 = R31cInit;
  St3_data_tbl[0x1C].pMain_8 = R31cMain;
  St3_data_tbl[0x1D].pInit_4 = R31dInit;
  St3_data_tbl[0x1D].pMain_8 = R31dMain_nullsub;
  St3_data_tbl[0x20].pInit_4 = R320Init;
  St3_data_tbl[0x20].pMain_8 = R320Main;
  St3_data_tbl[0x21].pInit_4 = R321Init;
  St3_data_tbl[0x21].pMain_8 = R321Main_nullsub;
  St3_data_tbl[0x25].pInit_4 = R325Init;
  St3_data_tbl[0x25].pMain_8 = R325Main_nullsub;
  St3_data_tbl[0x26].pInit_4 = R326Init;
  St3_data_tbl[0x26].pMain_8 = R326Main_nullsub;
  St3_data_tbl[0x27].pInit_4 = R327Init;
  St3_data_tbl[0x27].pMain_8 = R327Main;
  St3_data_tbl[0x28].pInit_4 = R328Init;
  St3_data_tbl[0x28].pMain_8 = R328Main_nullsub;
  St3_data_tbl[0x29].pInit_4 = R329Init;
  St3_data_tbl[0x29].pMain_8 = R329Main_nullsub;
  St3_data_tbl[0x30].pInit_4 = R330Init;
  St3_data_tbl[0x30].pMain_8 = R330Main_nullsub;
  St3_data_tbl[0x31].pInit_4 = R331Init;
  St3_data_tbl[0x31].pMain_8 = R331Main;
  St3_data_tbl[0x32].pInit_4 = R332Init;
  St3_data_tbl[0x32].pMain_8 = R332Main;
  St3_data_tbl[0x33].pInit_4 = R333Init;
  St3_data_tbl[0x33].pMain_8 = R333Main;
  St3_data_tbl[0x35].pInit_4 = R335Init;
  St3_data_tbl[0x35].pMain_8 = R335Main_nullsub;
  St3_data_tbl[0x36].pInit_4 = R336Init;
  St3_data_tbl[0x36].pMain_8 = R336Main_nullsub;
  St3_data_tbl[0x37].pInit_4 = R337Init;
  St3_data_tbl[0x37].pMain_8 = R337Main_nullsub;
  St3_data_tbl[0x38].pInit_4 = R338Init;
  St3_data_tbl[0x38].pMain_8 = R338Main_nullsub;
  St3_data_tbl[0x39].pInit_4 = R339Init;
  St3_data_tbl[0x39].pMain_8 = R339Main_nullsub;
  St3_data_tbl[0x40].pInit_4 = R340Init;
  St3_data_tbl[0x40].pMain_8 = R340Main_nullsub;
  St3_data_tbl[0x41].pInit_4 = R341Init;
  St3_data_tbl[0x41].pMain_8 = R341Main_nullsub;
  St3_data_tbl[0x42].pInit_4 = R342Init;
  St3_data_tbl[0x42].pMain_8 = R342Main_nullsub;
  St3_data_tbl[0x43].pInit_4 = R343Init;
  St3_data_tbl[0x43].pMain_8 = R343Main_nullsub;
  St3_data_tbl[0x44].pInit_4 = R344Init;
  St3_data_tbl[0x44].pMain_8 = R344Main_nullsub;
  St3_data_tbl[0x45].pInit_4 = R345Init;
  St3_data_tbl[0x45].pMain_8 = R345Main;
  St3_data_tbl[0x46].pInit_4 = R346Init;
  St3_data_tbl[0x46].pMain_8 = R346Main;
  St3_data_tbl[0x47].pInit_4 = R347Init;
  St3_data_tbl[0x47].pMain_8 = R347Main;
  St3_data_tbl[0x48].pInit_4 = R348Init;
  St3_data_tbl[0x48].pMain_8 = R348Main_nullsub;
  St3_data_tbl[0x49].pInit_4 = R349Init;
  St3_data_tbl[0x49].pMain_8 = R349Main_nullsub;
  St4_data_tbl[2].pInit_4 = R350Init;
  St4_data_tbl[2].pMain_8 = R350Main_nullsub;
  St4_data_tbl[3].pInit_4 = R351Init;
  St4_data_tbl[3].pMain_8 = R351Main_nullsub;
  St4_data_tbl[4].pInit_4 = R352Init;
  St4_data_tbl[4].pMain_8 = R352Main_nullsub;
  St4_data_tbl[5].pInit_4 = R353Init;
  St4_data_tbl[5].pMain_8 = R353Main;
  St4_data_tbl[6].pInit_4 = R354Init;
  St4_data_tbl[6].pMain_8 = R354Main_nullsub;
  St4_data_tbl[7].pInit_4 = R355Init;
  St4_data_tbl[7].pMain_8 = R355Main_nullsub;
  St4_data_tbl[8].pInit_4 = R356Init;
  St4_data_tbl[8].pMain_8 = R356Main_nullsub;
  St4_data_tbl[9].pInit_4 = R357Init;
  St4_data_tbl[9].pMain_8 = R357Main_nullsub;
  St4_data_tbl[0xA].pInit_4 = R358Init;
  St4_data_tbl[0xA].pMain_8 = R358Main_nullsub;
  St4_data_tbl[0xB].pInit_4 = R359Init;
  St4_data_tbl[0xB].pMain_8 = R359Main_nullsub;
}

//======================================================================
// unresolvedSt3
// FO: 0x0043EB60 | RVA: 0x0043F760 | VA: 0x0083F760 | address: VERIFIED
// 1.1.0 FO: 0x0043FD80 | RVA: 0x00440980 | VA: 0x00840980 | code: same
// called by: nobody found
//======================================================================
void unresolvedSt3()
{
  OSReport("unresolved...\n");
  OSReport("HALT %s(%d)\n", "src\\st3.cpp", 0x103);
  MEMORY[0x11111111] = 0;
}

//======================================================================
// st3_setCountDownTimer
// FO: 0x0043EBA0 | RVA: 0x0043F7A0 | VA: 0x0083F7A0 | address: VERIFIED
// 1.1.0 FO: 0x0043FDC0 | RVA: 0x004409C0 | VA: 0x008409C0 | code: same
// called by: Evt_R331S10_Func, Evt_R331S10_Func_R353, Evt_R331S10_Func_R357, Evt_R332S10_Func, Evt_R332S10_Func_R354, Evt_R332S10_Func_R355, Evt_R332S10_Func_R356, Evt_R333S00_Func (+4 more)
//======================================================================
void __cdecl st3_setCountDownTimer(int frame)
{
  int v1; // eax
  uint32_t v2; // eax

  v1 = frame;
  if ( frame < 0 )
    v1 = 0;
  Cckpt.m_CountDown_98.m_state_0 |= 1u;
  CountDown::initTimeFrame(&Cckpt.m_CountDown_98, v1);
  CountDown::warnTime(&Cckpt.m_CountDown_98, 0, 0xA, 0);
  v2 = CountDown::getFrame(&Cckpt.m_CountDown_98);
  SetFree(FW_ST3_COUND_DOWN, v2);
}

//======================================================================
// st3_getCountDownTimer
// FO: 0x0043EC00 | RVA: 0x0043F800 | VA: 0x0083F800 | address: VERIFIED
// 1.1.0 FO: 0x0043FE20 | RVA: 0x00440A20 | VA: 0x00840A20 | code: same
// called by: Evt_R331S10_Func, Evt_R331S10_Func_R353, Evt_R331S10_Func_R357, Evt_R333S00_Func, R333Init
//======================================================================
int st3_getCountDownTimer()
{
  return CountDown::getFrame(&Cckpt.m_CountDown_98);
}

//======================================================================
// st3_startCountDown
// FO: 0x0043EC10 | RVA: 0x0043F810 | VA: 0x0083F810 | address: VERIFIED
// 1.1.0 FO: 0x0043FE30 | RVA: 0x00440A30 | VA: 0x00840A30 | code: same
// called by: Evt_R331S10_Func, Evt_R331S10_Func_R353, Evt_R331S10_Func_R357, Evt_R332S10_Func, Evt_R332S10_Func_R354, Evt_R332S10_Func_R355, Evt_R332S10_Func_R356, Evt_R333S00_Func (+4 more)
//======================================================================
void st3_startCountDown()
{
  uint32_t Free; // eax

  pG->Flags_SCENARIO_2_52D4[0] &= ~SCF_ST3_COUNT_DOWN_DIE;
  if ( SLOBYTE(pG->Flags_SCENARIO_1_52D0[0]) >= 0 )
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_ST3_COUNT_DOWN_START;
  Free = GetFree(FW_ST3_COUND_DOWN);
  Cckpt.m_CountDown_98.m_state_0 |= 1u;
  CountDown::initTimeFrame(&Cckpt.m_CountDown_98, Free);
  CountDown::warnTime(&Cckpt.m_CountDown_98, 0, 0xA, 0);
  CountDown::frameIn(&Cckpt.m_CountDown_98);
}

//======================================================================
// st3_endCountDown
// FO: 0x0043EC90 | RVA: 0x0043F890 | VA: 0x0083F890 | address: VERIFIED
// 1.1.0 FO: 0x0043FEB0 | RVA: 0x00440AB0 | VA: 0x00840AB0 | code: same
// called by: Evt_R333S10_Func, Evt_R333S10_Func_R358, Evt_R333S10_Func_R359
//======================================================================
void st3_endCountDown()
{
  pG->Flags_SCENARIO_1_52D0[0] &= ~SCF_ST3_COUNT_DOWN_START;
  CountDown::disp(&Cckpt.m_CountDown_98, 0);
  Cckpt.m_CountDown_98.m_state_0 &= ~1u;
  CountDown::frameOut(&Cckpt.m_CountDown_98);
}

//======================================================================
// Cckpt_stopCountdown_43F8D0
// FO: 0x0043ECD0 | RVA: 0x0043F8D0 | VA: 0x0083F8D0 | address: VERIFIED
// 1.1.0 FO: 0x0043FEF0 | RVA: 0x00440AF0 | VA: 0x00840AF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void Cckpt_stopCountdown_43F8D0()
{
  pG->Flags_SCENARIO_1_52D0[0] &= ~SCF_ST3_COUNT_DOWN_START;
  CountDown::frameOut(&Cckpt.m_CountDown_98);
}

//======================================================================
// st3_dieDemoEvent
// FO: 0x0043ECF0 | RVA: 0x0043F8F0 | VA: 0x0083F8F0 | address: VERIFIED
// 1.1.0 FO: 0x0043FF10 | RVA: 0x00440B10 | VA: 0x00840B10 | code: same
// address taken by: st3_checkCountDown
//======================================================================
void st3_dieDemoEvent()
{
  int i; // esi
  int v1; // esi

  SceEventStart(0);
  SceSleep(1u);
  pG->Flags_SCENARIO_1_52D0[0] &= ~SCF_ST3_COUNT_DOWN_START;
  CountDown::frameOut(&Cckpt.m_CountDown_98);
  systemVISetBlack(1);
  pG->Flags_SCENARIO_1_52D0[0] &= ~SCF_ST3_COUNT_DOWN_START;
  CountDown::disp(&Cckpt.m_CountDown_98, 0);
  Cckpt.m_CountDown_98.m_state_0 &= ~1u;
  CountDown::frameOut(&Cckpt.m_CountDown_98);
  cDataCtrl::deleteAll(&DC);
  EventMgr::DelAll(&EvtMgr);
  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  SceSleep(1u);
  SndAllStop();
  v1 = 5;
  do
  {
    SceSleep(1u);
    --v1;
  }
  while ( v1 );
  systemVISetBlack(1);
  cSofdec::Initialize(&Sofdec, "movie/r333_ev.sfd", 0);
  SceSleep(1u);
  pG->Flags_SCENARIO_1_52D0[0] &= ~SCF_ST3_COUNT_DOWN_START;
  CountDown::disp(&Cckpt.m_CountDown_98, 0);
  Cckpt.m_CountDown_98.m_state_0 &= ~1u;
  CountDown::frameOut(&Cckpt.m_CountDown_98);
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  pPL->hp_324 = 0;
  pG->Flags_STATUS_3_5028[0] |= STA_EVENT_CANCEL;
  DiedemoExec(0, 1u);
  SceSleep(1u);
  SceEventEnd(0);
}

//======================================================================
// st3_checkCountDown
// FO: 0x0043EEB0 | RVA: 0x0043FAB0 | VA: 0x0083FAB0 | address: VERIFIED
// 1.1.0 FO: 0x004400D0 | RVA: 0x00440CD0 | VA: 0x00840CD0 | code: same
// called by: R332Main, R333Main, R352Init, get_dword_this_94_3F6F20
//======================================================================
void st3_checkCountDown()
{
  uint32_t Frame; // eax

  if ( SLOBYTE(pG->Flags_SCENARIO_1_52D0[0]) < 0 )
  {
    Frame = CountDown::getFrame(&Cckpt.m_CountDown_98);
    SetFree(FW_ST3_COUND_DOWN, Frame);
    if ( (Cckpt.m_CountDown_98.m_state_0 & 1) != 0
      && Cckpt.m_CountDown_98.m_frame_8 <= 0.0
      && (pG->Flags_SCENARIO_2_52D4[0] & SCF_ST3_COUNT_DOWN_DIE) == 0 )
    {
      pG->Flags_SCENARIO_2_52D4[0] |= SCF_ST3_COUNT_DOWN_DIE;
      ScenarioTaskAllOff();
      SceExec(0x14u, st3_dieDemoEvent, 0, 2u, SCE_PRIO_2, 0);
    }
  }
}

//======================================================================
// isTimeCrossed_43FB40
// FO: 0x0043EF40 | RVA: 0x0043FB40 | VA: 0x0083FB40 | address: VERIFIED
// 1.1.0 FO: 0x00440160 | RVA: 0x00440D60 | VA: 0x00840D60 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __cdecl isTimeCrossed_43FB40(int a1, float *a2)
{
  double v2; // st6
  BOOL result; // eax
  float v4; // [esp+8h] [ebp+8h]
  float v5; // [esp+8h] [ebp+8h]
  float v6; // [esp+8h] [ebp+8h]

  v4 = (float)a1;
  v2 = v4;
  v5 = pG->deltaTime_70 + v4;
  result = 0;
  if ( v5 > (double)*a2 )
  {
    v6 = v2 - pG->deltaTime_70;
    if ( v6 < (double)*a2 )
      return 1;
  }
  return result;
}

//======================================================================
// dynInit_flt_87C520_plusPi_7000B0
// FO: 0x006FF4B0 | RVA: 0x007000B0 | VA: 0x00B000B0 | address: VERIFIED
// 1.1.0 FO: 0x00700800 | RVA: 0x00701400 | VA: 0x00B01400 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C520_plusPi_7000B0()
{
  flt_87C520 = flt_820954 + 3.141592741012573;
}
// 820954: using guessed type float flt_820954;
// 87C520: using guessed type float flt_87C520;

