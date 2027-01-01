// st1/r11a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x004C2410 .. 0x006FFDD0

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72E298 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00B2CD60 (1.1.0: 0x00B2E298) WEAK
float flt_827A20 = 1.5707964; // weak | EXE VA 0x00C241B8 (1.1.0: 0x00C27A20) VERIFIED
int g_R11a_work; // weak | EXE VA 0x00C79884 (1.1.0: 0x00C7D104) VERIFIED
float flt_87D108; // weak | EXE VA 0x00C79888 (1.1.0: 0x00C7D108) VERIFIED

//======================================================================
// R11aInit
// FO: 0x004C2410 | RVA: 0x004C3010 | VA: 0x008C3010 | address: VERIFIED
// 1.1.0 FO: 0x004C3680 | RVA: 0x004C4280 | VA: 0x008C4280 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R11aInit()
{
  g_R11a_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 3u, 2u, ESP_CORE_FLAG_NONE, 0, pPL, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NONE, 0, pPL, 0);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_72E298);
}
// 87D104: using guessed type int g_R11a_work;

//======================================================================
// dynInit_flt_87D108_plusPi_7009D0
// FO: 0x006FFDD0 | RVA: 0x007009D0 | VA: 0x00B009D0 | address: VERIFIED
// 1.1.0 FO: 0x00701120 | RVA: 0x00701D20 | VA: 0x00B01D20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D108_plusPi_7009D0()
{
  flt_87D108 = flt_827A20 + 3.141592741012573;
}
// 827A20: using guessed type float flt_827A20;
// 87D108: using guessed type float flt_87D108;

