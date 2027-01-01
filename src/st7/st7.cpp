// st7/st7.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x0039A5A0 .. 0x006FE3A0

#include "bio4.h"

// ---- Globals used only by this file ----
ROOM_DATA St7_data_tbl[64] =
{
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL },
  { 0u, 272u, NULL, NULL }
};
float flt_81DFB0 = 1.5707964; // weak | EXE VA 0x00C1A748 (1.1.0: 0x00C1DFB0) VERIFIED
float flt_87BB70; // weak | EXE VA 0x00C782F0 (1.1.0: 0x00C7BB70) VERIFIED

//======================================================================
// st7_set
// FO: 0x0039A5A0 | RVA: 0x0039B1A0 | VA: 0x0079B1A0 | address: VERIFIED
// 1.1.0 FO: 0x0039B6C0 | RVA: 0x0039C2C0 | VA: 0x0079C2C0 | code: same
// called by: nobody found
//======================================================================
int __usercall st7_set@<eax>(int a1@<eax>, void (__stdcall *a2)()@<ecx>, void (__stdcall *a3)())
{
  int result; // eax

  result = a1;
  St7_data_tbl[result].pInit_4 = a2;
  St7_data_tbl[result].pMain_8 = a3;
  return result * 0xC;
}

//======================================================================
// st7_setTbl
// FO: 0x0039A5D0 | RVA: 0x0039B1D0 | VA: 0x0079B1D0 | address: VERIFIED
// 1.1.0 FO: 0x0039B6F0 | RVA: 0x0039C2F0 | VA: 0x0079C2F0 | code: same
// called by: nobody found
//======================================================================
void st7_setTbl()
{
  St7_data_tbl[0].pInit_4 = R700Init;
  St7_data_tbl[0].pMain_8 = R700Main_nullsub;
}

//======================================================================
// prologSt7
// FO: 0x0039A5F0 | RVA: 0x0039B1F0 | VA: 0x0079B1F0 | address: VERIFIED
// 1.1.0 FO: 0x0039B710 | RVA: 0x0039C310 | VA: 0x0079C310 | code: same
// called by: nobody found
//======================================================================
void __cdecl prologSt7()
{
  St7_data_tbl[0].pInit_4 = R700Init;
  St7_data_tbl[0].pMain_8 = R700Main_nullsub;
}

//======================================================================
// unresolvedSt7
// FO: 0x0039A620 | RVA: 0x0039B220 | VA: 0x0079B220 | address: VERIFIED
// 1.1.0 FO: 0x0039B740 | RVA: 0x0039C340 | VA: 0x0079C340 | code: same
// called by: nobody found
//======================================================================
void unresolvedSt7()
{
  OSReport("unresolved...\n");
  OSReport("HALT %s(%d)\n", "src\\st7.cpp", 0x61);
  MEMORY[0x11111111] = 0;
}

//======================================================================
// dynInit_flt_87BB70_plusPi_6FEFA0
// FO: 0x006FE3A0 | RVA: 0x006FEFA0 | VA: 0x00AFEFA0 | address: VERIFIED
// 1.1.0 FO: 0x006FF6F0 | RVA: 0x007002F0 | VA: 0x00B002F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BB70_plusPi_6FEFA0()
{
  flt_87BB70 = flt_81DFB0 + 3.141592741012573;
}
// 81DFB0: using guessed type float flt_81DFB0;
// 87BB70: using guessed type float flt_87BB70;

