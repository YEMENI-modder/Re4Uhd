// st6/r616.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039AC40 .. 0x006FE680

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E2EC = 1.5707964; // weak | EXE VA 0x00C1AA84 (1.1.0: 0x00C1E2EC) VERIFIED
int g_R616_work; // weak | EXE VA 0x00C783FC (1.1.0: 0x00C7BC7C) VERIFIED
float flt_87BC80; // weak | EXE VA 0x00C78400 (1.1.0: 0x00C7BC80) VERIFIED

//======================================================================
// R616Init
// FO: 0x0039AC40 | RVA: 0x0039B840 | VA: 0x0079B840 | address: VERIFIED
// 1.1.0 FO: 0x0039BD60 | RVA: 0x0039C960 | VA: 0x0079C960 | code: same
// address taken by: prologSt6
//======================================================================
// R616房间初始化函数 - 分配工作内存
void __cdecl R616Init()
{
  g_R616_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BC7C: using guessed type int g_R616_work;

//======================================================================
// dynInit_flt_87BC80_plusPi_6FF280
// FO: 0x006FE680 | RVA: 0x006FF280 | VA: 0x00AFF280 | address: VERIFIED
// 1.1.0 FO: 0x006FF9D0 | RVA: 0x007005D0 | VA: 0x00B005D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BC80_plusPi_6FF280()
{
  flt_87BC80 = flt_81E2EC + 3.141592741012573;
}
// 81E2EC: using guessed type float flt_81E2EC;
// 87BC80: using guessed type float flt_87BC80;

