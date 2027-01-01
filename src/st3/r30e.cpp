// st3/r30e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x0043E2F0 .. 0x006FF490

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_820930 = 1.5707964; // weak | EXE VA 0x00C1D0C8 (1.1.0: 0x00C20930) VERIFIED
int g_R30e_work; // weak | EXE VA 0x00C78C94 (1.1.0: 0x00C7C514) VERIFIED
float flt_87C518; // weak | EXE VA 0x00C78C98 (1.1.0: 0x00C7C518) VERIFIED

//======================================================================
// r30e_checkEmSet
// FO: 0x0043E2F0 | RVA: 0x0043EEF0 | VA: 0x0083EEF0 | address: VERIFIED
// 1.1.0 FO: 0x0043F510 | RVA: 0x00440110 | VA: 0x00840110 | code: same
// called by: R30eInit
//======================================================================
void __cdecl r30e_checkEmSet()
{
  bool v0; // zf
  unsigned int i; // esi
  unsigned int j; // esi
  _DWORD v3[2]; // [esp+0h] [ebp-14h] BYREF
  _DWORD v4[2]; // [esp+8h] [ebp-Ch] BYREF

  v0 = (pG->Flags_SCENARIO_2_52D4[0] & SCF_R309_GET_KEY) == 0;
  qmemcpy(v4, "pqrstu", 6);
  qmemcpy(v3, "vwxyz{", 6);
  if ( !v0 )
  {
    for ( i = 0; i < 6; ++i )
      EmListSetAlive(*((unsigned __int8 *)v4 + i), 0);
    for ( j = 0; j < 6; ++j )
      setEm(*((unsigned __int8 *)v3 + j), 0xFFFFFFFF, 0, 1, 1);
  }
}

//======================================================================
// r30e_checkBgm
// FO: 0x0043E3A0 | RVA: 0x0043EFA0 | VA: 0x0083EFA0 | address: VERIFIED
// 1.1.0 FO: 0x0043F5C0 | RVA: 0x004401C0 | VA: 0x008401C0 | code: same
// address taken by: R30eInit
//======================================================================
void __cdecl r30e_checkBgm()
{
  SndRoomStrStart(1u, 3u, 1);
}

//======================================================================
// r30e_checkBgm2
// FO: 0x0043E3C0 | RVA: 0x0043EFC0 | VA: 0x0083EFC0 | address: VERIFIED
// 1.1.0 FO: 0x0043F5E0 | RVA: 0x004401E0 | VA: 0x008401E0 | code: same
// address taken by: R30eInit
//======================================================================
void __cdecl r30e_checkBgm2()
{
  SceSleep(0x1Eu);
  while ( !SceCkFindPL(0) )
    SceSleep(1u);
  SndRoomStrStart(1u, 3u, 1);
  while ( SceCountEmAlive(0x10, 0x20) )
    SceSleep(1u);
  SndRoomStrStop(3);
}

//======================================================================
// R30eInit
// FO: 0x0043E440 | RVA: 0x0043F040 | VA: 0x0083F040 | address: VERIFIED
// 1.1.0 FO: 0x0043F660 | RVA: 0x00440260 | VA: 0x00840260 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R30eInit()
{
  g_R30e_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  r30e_checkEmSet();
  if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R309_GET_KEY) != 0 )
    SceExec(0x14u, r30e_checkBgm2, 0, 0, SCE_PRIO_2, 0);
  else
    SceExec(0x14u, r30e_checkBgm, 0, 0, SCE_PRIO_2, 0);
}
// 87C514: using guessed type int g_R30e_work;

//======================================================================
// countdown_initTimeFrame_43F0B0
// FO: 0x0043E4B0 | RVA: 0x0043F0B0 | VA: 0x0083F0B0 | address: VERIFIED
// 1.1.0 FO: 0x0043F6D0 | RVA: 0x004402D0 | VA: 0x008402D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall countdown_initTimeFrame_43F0B0(float *this, int a2)
{
  CountDown *v2; // ecx

  v2 = (CountDown *)(this + 0x26);
  v2->m_state_0 |= 1u;
  CountDown::initTimeFrame(v2, a2);
}

//======================================================================
// countdown_setDisp_43F0D0
// FO: 0x0043E4D0 | RVA: 0x0043F0D0 | VA: 0x0083F0D0 | address: VERIFIED
// 1.1.0 FO: 0x0043F6F0 | RVA: 0x004402F0 | VA: 0x008402F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall countdown_setDisp_43F0D0(_DWORD *this, char a2)
{
  CountDown *v2; // ecx

  v2 = (CountDown *)(this + 0x26);
  if ( a2 )
    CountDown::disp(v2, 1);
  else
    CountDown::disp(v2, 0);
}

//======================================================================
// dynInit_flt_87C518_plusPi_700090
// FO: 0x006FF490 | RVA: 0x00700090 | VA: 0x00B00090 | address: VERIFIED
// 1.1.0 FO: 0x007007E0 | RVA: 0x007013E0 | VA: 0x00B013E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C518_plusPi_700090()
{
  flt_87C518 = flt_820930 + 3.141592741012573;
}
// 820930: using guessed type float flt_820930;
// 87C518: using guessed type float flt_87C518;

