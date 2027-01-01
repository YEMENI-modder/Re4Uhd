// st6/r61c.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039AD60 .. 0x006FE740

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E3C4 = 1.5707964; // weak | EXE VA 0x00C1AB5C (1.1.0: 0x00C1E3C4) VERIFIED
int g_R61c_work; // weak | EXE VA 0x00C78444 (1.1.0: 0x00C7BCC4) VERIFIED
float flt_87BCC8; // weak | EXE VA 0x00C78448 (1.1.0: 0x00C7BCC8) VERIFIED

//======================================================================
// R61cInit
// FO: 0x0039AD60 | RVA: 0x0039B960 | VA: 0x0079B960 | address: VERIFIED
// 1.1.0 FO: 0x0039BE80 | RVA: 0x0039CA80 | VA: 0x0079CA80 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R61cInit()
{
  g_R61c_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BCC4: using guessed type int g_R61c_work;

//======================================================================
// dynInit_flt_87BCC8_plusPi_6FF340
// FO: 0x006FE740 | RVA: 0x006FF340 | VA: 0x00AFF340 | address: VERIFIED
// 1.1.0 FO: 0x006FFA90 | RVA: 0x00700690 | VA: 0x00B00690 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BCC8_plusPi_6FF340()
{
  flt_87BCC8 = flt_81E3C4 + 3.141592741012573;
}
// 81E3C4: using guessed type float flt_81E3C4;
// 87BCC8: using guessed type float flt_87BCC8;

