// st1/r10d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x004BF7D0 .. 0x006FFD70

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_827950 = 1.5707964; // weak | EXE VA 0x00C240E8 (1.1.0: 0x00C27950) VERIFIED
int g_R10d_work; // weak | EXE VA 0x00C79860 (1.1.0: 0x00C7D0E0) VERIFIED
float flt_87D0E4; // weak | EXE VA 0x00C79864 (1.1.0: 0x00C7D0E4) VERIFIED

//======================================================================
// R10dInit
// FO: 0x004BF7D0 | RVA: 0x004C03D0 | VA: 0x008C03D0 | address: VERIFIED
// 1.1.0 FO: 0x004C0A40 | RVA: 0x004C1640 | VA: 0x008C1640 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R10dInit()
{
  g_R10d_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87D0E0: using guessed type int g_R10d_work;

//======================================================================
// dynInit_flt_87D0E4_plusPi_700970
// FO: 0x006FFD70 | RVA: 0x00700970 | VA: 0x00B00970 | address: VERIFIED
// 1.1.0 FO: 0x007010C0 | RVA: 0x00701CC0 | VA: 0x00B01CC0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D0E4_plusPi_700970()
{
  flt_87D0E4 = flt_827950 + 3.141592741012573;
}
// 827950: using guessed type float flt_827950;
// 87D0E4: using guessed type float flt_87D0E4;

