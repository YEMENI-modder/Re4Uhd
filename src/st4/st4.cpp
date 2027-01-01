// st4/st4.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x003E5840 .. 0x006FEE60

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F480 = 1.5707964; // weak | EXE VA 0x00C1BC18 (1.1.0: 0x00C1F480) VERIFIED
float flt_87C120; // weak | EXE VA 0x00C788A0 (1.1.0: 0x00C7C120) VERIFIED

//======================================================================
// st4_set
// FO: 0x003E5840 | RVA: 0x003E6440 | VA: 0x007E6440 | address: VERIFIED
// 1.1.0 FO: 0x003E69E0 | RVA: 0x003E75E0 | VA: 0x007E75E0 | code: same
// called by: nobody found
//======================================================================
int __usercall st4_set@<eax>(int a1@<eax>, void (__stdcall *a2)()@<ecx>, void (__stdcall *a3)())
{
  int result; // eax

  result = a1;
  St4_data_tbl[result].pInit_4 = a2;
  St4_data_tbl[result].pMain_8 = a3;
  return result * 0xC;
}

//======================================================================
// prologSt4
// FO: 0x003E5870 | RVA: 0x003E6470 | VA: 0x007E6470 | address: VERIFIED
// 1.1.0 FO: 0x003E6A10 | RVA: 0x003E7610 | VA: 0x007E7610 | code: same
// called by: nobody found
//======================================================================
void __cdecl prologSt4()
{
  St4_data_tbl[0].pInit_4 = R400Init;
  St4_data_tbl[0].pMain_8 = R400Main;
  St4_data_tbl[2].pInit_4 = R402Init;
  St4_data_tbl[2].pMain_8 = R402Main;
  St4_data_tbl[3].pInit_4 = R403Init;
  St4_data_tbl[3].pMain_8 = R403Main;
  St4_data_tbl[4].pInit_4 = R404Init;
  St4_data_tbl[4].pMain_8 = R404Main_nullsub;
  St4_data_tbl[5].pInit_4 = R405Init;
  St4_data_tbl[5].pMain_8 = R405Main;
  St4_data_tbl[6].pInit_4 = R406Init;
  St4_data_tbl[6].pMain_8 = R406Main_nullsub;
  St4_data_tbl[0xA].pInit_4 = R40aInit;
  St4_data_tbl[0xA].pMain_8 = R40aMain_nullsub;
  St4_data_tbl[0xB].pInit_4 = R40bInit;
  St4_data_tbl[0xB].pMain_8 = R40bMain_nullsub;
  St4_data_tbl[0xC].pInit_4 = R40cInit;
  St4_data_tbl[0xC].pMain_8 = R40cMain_nullsub;
  St4_data_tbl[0xD].pInit_4 = R40dInit;
  St4_data_tbl[0xD].pMain_8 = R40dMain_nullsub;
  St4_data_tbl[0xE].pInit_4 = R40eInit;
  St4_data_tbl[0xE].pMain_8 = R40eMain;
  St4_data_tbl[0xF].pInit_4 = R40fInit;
  St4_data_tbl[0xF].pMain_8 = R40fMain_nullsub;
  St4_data_tbl[0x10].pInit_4 = R410Init;
  St4_data_tbl[0x10].pMain_8 = R410Main_nullsub;
  St4_data_tbl[0x11].pInit_4 = R411Init;
  St4_data_tbl[0x11].pMain_8 = R411Main_nullsub;
}

//======================================================================
// unresolvedSt4
// FO: 0x003E59F0 | RVA: 0x003E65F0 | VA: 0x007E65F0 | address: VERIFIED
// 1.1.0 FO: 0x003E6B90 | RVA: 0x003E7790 | VA: 0x007E7790 | code: same
// called by: nobody found
//======================================================================
void unresolvedSt4()
{
  OSReport("unresolved...\n");
  OSReport("HALT %s(%d)\n", "src\\st4.cpp", 0x83);
  MEMORY[0x11111111] = 0;
}

//======================================================================
// st4_initAdaGame
// FO: 0x003E5A30 | RVA: 0x003E6630 | VA: 0x007E6630 | address: VERIFIED
// 1.1.0 FO: 0x003E6BD0 | RVA: 0x003E77D0 | VA: 0x007E77D0 | code: same
// called by: R405Init
//======================================================================
void __stdcall st4_initAdaGame()
{
  if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R405_ADA_GAME_INIT) == 0 )
    pG->Flags_SCENARIO_2_52D4[0] |= SCF_R405_ADA_GAME_INIT;
}

//======================================================================
// st4_startAdaCountdown_3E6650
// FO: 0x003E5A50 | RVA: 0x003E6650 | VA: 0x007E6650 | address: VERIFIED
// 1.1.0 FO: 0x003E6BF0 | RVA: 0x003E77F0 | VA: 0x007E77F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void st4_startAdaCountdown_3E6650()
{
  signed int Free; // eax

  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_ADA_COUNT_DOWN_START) != 0 )
  {
    Free = GetFree(FW_ADA_COUND_DOWN);
    Cckpt.m_CountDown_98.m_state_0 |= 1u;
    CountDown::initTime(&Cckpt.m_CountDown_98, Free / 0x64 / 0x3C, Free / 0x64 % 0x3C, Free % 0x64);
  }
  else
  {
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_ADA_COUNT_DOWN_START;
    if ( (pG->Flags_SYSTEM_0_54 & SYS_OMAKE_ADA_GAME) == 0 )
    {
      Cckpt.m_CountDown_98.m_state_0 |= 1u;
      CountDown::initTime(&Cckpt.m_CountDown_98, 5, 0, 0);
    }
    else
    {
      Cckpt.m_CountDown_98.m_state_0 |= 1u;
      CountDown::initTime(&Cckpt.m_CountDown_98, 0xA, 0, 0);
    }
  }
  CountDown::frameIn(&Cckpt.m_CountDown_98);
  SndRoomStrStart(1u, 0, 1);
}

//======================================================================
// st4_updateAdaCountdown_3E6750
// FO: 0x003E5B50 | RVA: 0x003E6750 | VA: 0x007E6750 | address: VERIFIED
// 1.1.0 FO: 0x003E6CF0 | RVA: 0x003E78F0 | VA: 0x007E78F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void st4_updateAdaCountdown_3E6750()
{
  int ces; // [esp+0h] [ebp-Ch] BYREF
  int sec; // [esp+4h] [ebp-8h] BYREF
  int min; // [esp+8h] [ebp-4h] BYREF

  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_ADA_COUNT_DOWN_START) != 0 )
  {
    CountDown::getTime(&Cckpt.m_CountDown_98, &min, &sec, &ces);
    SetFree(FW_ADA_COUND_DOWN, ces + 0x64 * (sec + 0x3C * min));
    if ( (Cckpt.m_CountDown_98.m_state_0 & 1) != 0 && Cckpt.m_CountDown_98.m_frame_8 <= 0.0 )
    {
      SndRoomStrStop(0);
      DiedemoExec(0, 2u);
    }
  }
}

//======================================================================
// dynInit_flt_87C120_plusPi_6FFA60
// FO: 0x006FEE60 | RVA: 0x006FFA60 | VA: 0x00AFFA60 | address: VERIFIED
// 1.1.0 FO: 0x007001B0 | RVA: 0x00700DB0 | VA: 0x00B00DB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C120_plusPi_6FFA60()
{
  flt_87C120 = flt_81F480 + 3.141592741012573;
}
// 81F480: using guessed type float flt_81F480;
// 87C120: using guessed type float flt_87C120;

