// st6/r60c.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A8A0 .. 0x006FE540

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E184 = 1.5707964; // weak | EXE VA 0x00C1A91C (1.1.0: 0x00C1E184) VERIFIED
int g_R60c_work; // weak | EXE VA 0x00C78384 (1.1.0: 0x00C7BC04) VERIFIED
float flt_87BC08; // weak | EXE VA 0x00C78388 (1.1.0: 0x00C7BC08) VERIFIED

//======================================================================
// R60cInit
// FO: 0x0039A8A0 | RVA: 0x0039B4A0 | VA: 0x0079B4A0 | address: VERIFIED
// 1.1.0 FO: 0x0039B9C0 | RVA: 0x0039C5C0 | VA: 0x0079C5C0 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R60cInit()
{
  g_R60c_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BC04: using guessed type int g_R60c_work;

//======================================================================
// dynInit_flt_87BC08_plusPi_6FF140
// FO: 0x006FE540 | RVA: 0x006FF140 | VA: 0x00AFF140 | address: VERIFIED
// 1.1.0 FO: 0x006FF890 | RVA: 0x00700490 | VA: 0x00B00490 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BC08_plusPi_6FF140()
{
  flt_87BC08 = flt_81E184 + 3.141592741012573;
}
// 81E184: using guessed type float flt_81E184;
// 87BC08: using guessed type float flt_87BC08;

