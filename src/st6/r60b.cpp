// st6/r60b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A870 .. 0x006FE520

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E160 = 1.5707964; // weak | EXE VA 0x00C1A8F8 (1.1.0: 0x00C1E160) VERIFIED
int g_R60b_work; // weak | EXE VA 0x00C78378 (1.1.0: 0x00C7BBF8) VERIFIED
float flt_87BBFC; // weak | EXE VA 0x00C7837C (1.1.0: 0x00C7BBFC) VERIFIED

//======================================================================
// R60bInit
// FO: 0x0039A870 | RVA: 0x0039B470 | VA: 0x0079B470 | address: VERIFIED
// 1.1.0 FO: 0x0039B990 | RVA: 0x0039C590 | VA: 0x0079C590 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R60bInit()
{
  g_R60b_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BBF8: using guessed type int g_R60b_work;

//======================================================================
// dynInit_flt_87BBFC_plusPi_6FF120
// FO: 0x006FE520 | RVA: 0x006FF120 | VA: 0x00AFF120 | address: VERIFIED
// 1.1.0 FO: 0x006FF870 | RVA: 0x00700470 | VA: 0x00B00470 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BBFC_plusPi_6FF120()
{
  flt_87BBFC = flt_81E160 + 3.141592741012573;
}
// 81E160: using guessed type float flt_81E160;
// 87BBFC: using guessed type float flt_87BBFC;

