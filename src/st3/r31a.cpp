// st3/r31a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x00407440 .. 0x006FF060

#include "bio4.h"

// ---- Globals used only by this file ----
ElevatorParam stru_81FC98 = // EXE VA 0x00C1C430 (1.1.0: 0x00C1FC98) VERIFIED
{
  Ele1FArrival,
  0,
  { 3250.0, -578.0, 0.0 },
  { 3085.0, 0.0, -100.0 },
  { 0.0, 1.35, 0.0 },
  1,
  2,
  1,
  { 27850.0, 826.0, 4380.0 },
  { 0.0, -1.48, 0.0 },
  792u
};
ElevatorParam stru_81FCF0 = // EXE VA 0x00C1C488 (1.1.0: 0x00C1FCF0) VERIFIED
{
  Ele1FStarting,
  0,
  { 3250.0, -578.0, 0.0 },
  { 3085.0, 0.0, -100.0 },
  { 0.0, 1.35, 0.0 },
  1,
  0,
  1,
  { 27850.0, 826.0, 4380.0 },
  { 0.0, -1.48, 0.0 },
  792u
};
float flt_81FD48 = 1.5707964; // weak | EXE VA 0x00C1C4E0 (1.1.0: 0x00C1FD48) VERIFIED
int g_R31a_work; // weak | EXE VA 0x00C789F8 (1.1.0: 0x00C7C278) VERIFIED
float flt_87C27C; // weak | EXE VA 0x00C789FC (1.1.0: 0x00C7C27C) VERIFIED

//======================================================================
// R31aInit
// FO: 0x00407440 | RVA: 0x00408040 | VA: 0x00808040 | address: VERIFIED
// 1.1.0 FO: 0x00408660 | RVA: 0x00409260 | VA: 0x00809260 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R31aInit()
{
  GLOBAL_WK *v0; // eax

  g_R31a_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  Espgen42SetNoWater(1);
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, SceElevator, &stru_81FCF0, 1u);
  SceAtSetActColor(0, ACTCOL_DOOR);
  v0 = pG;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) == 0 && pG->prevRoomId_4FB0 == 0x318 )
  {
    SceExec(0x14u, SceElevator, &stru_81FC98, 0, SCE_PRIO_2, 0);
    v0 = pG;
  }
  v0->Flags_SCENARIO_2_52D4[0] |= SCF_R31A_IN;
}
// 87C278: using guessed type int g_R31a_work;

//======================================================================
// dynInit_flt_87C27C_plusPi_6FFC60
// FO: 0x006FF060 | RVA: 0x006FFC60 | VA: 0x00AFFC60 | address: VERIFIED
// 1.1.0 FO: 0x007003B0 | RVA: 0x00700FB0 | VA: 0x00B00FB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C27C_plusPi_6FFC60()
{
  flt_87C27C = flt_81FD48 + 3.141592741012573;
}
// 81FD48: using guessed type float flt_81FD48;
// 87C27C: using guessed type float flt_87C27C;

