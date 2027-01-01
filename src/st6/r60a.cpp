// st6/r60a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A840 .. 0x006FE500

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E13C = 1.5707964; // weak | EXE VA 0x00C1A8D4 (1.1.0: 0x00C1E13C) VERIFIED
int g_R60a_work; // weak | EXE VA 0x00C7836C (1.1.0: 0x00C7BBEC) VERIFIED
float flt_87BBF0; // weak | EXE VA 0x00C78370 (1.1.0: 0x00C7BBF0) VERIFIED

//======================================================================
// R60aInit
// FO: 0x0039A840 | RVA: 0x0039B440 | VA: 0x0079B440 | address: VERIFIED
// 1.1.0 FO: 0x0039B960 | RVA: 0x0039C560 | VA: 0x0079C560 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R60aInit()
{
  g_R60a_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BBEC: using guessed type int g_R60a_work;

//======================================================================
// dynInit_flt_87BBF0_plusPi_6FF100
// FO: 0x006FE500 | RVA: 0x006FF100 | VA: 0x00AFF100 | address: VERIFIED
// 1.1.0 FO: 0x006FF850 | RVA: 0x00700450 | VA: 0x00B00450 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BBF0_plusPi_6FF100()
{
  flt_87BBF0 = flt_81E13C + 3.141592741012573;
}
// 81E13C: using guessed type float flt_81E13C;
// 87BBF0: using guessed type float flt_87BBF0;

