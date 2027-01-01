// st0/st0.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x004DF920 .. 0x004DF9E0

#include "bio4.h"

// ---- Globals used only by this file ----
ROOM_DATA St0_data_tbl[67] = // EXE VA 0x00C0F34C (1.1.0: 0x00C12B2C) WEAK
{
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL },
  { 0u, 66u, NULL, NULL }
};

//======================================================================
// st0_set
// FO: 0x004DF920 | RVA: 0x004E0520 | VA: 0x008E0520 | address: VERIFIED
// 1.1.0 FO: 0x004E0B90 | RVA: 0x004E1790 | VA: 0x008E1790 | code: same
// called by: nobody found
// call: int __usercall st0_set@<eax>(int a1@<eax>, void (__stdcall *a2)()@<ecx>, void (__stdcall *a3)())
//======================================================================
int st0_set(int a1, void (*a2)(), void (*a3)())
{
  int result;

  result = a1;
  St0_data_tbl[result].pInit_4 = a2;
  St0_data_tbl[result].pMain_8 = a3;
  return result * 0xC;
}

//======================================================================
// prologSt0_unused
// FO: 0x004DF950 | RVA: 0x004E0550 | VA: 0x008E0550 | address: VERIFIED
// 1.1.0 FO: 0x004E0BC0 | RVA: 0x004E17C0 | VA: 0x008E17C0 | code: same
// called by: nobody found
//======================================================================
void prologSt0_unused()
{
  St0_data_tbl[4].pInit_4 = R004Init;
  St0_data_tbl[4].pMain_8 = R004Main;
}

//======================================================================
// prologSt0
// FO: 0x004DF970 | RVA: 0x004E0570 | VA: 0x008E0570 | address: VERIFIED
// 1.1.0 FO: 0x004E0BE0 | RVA: 0x004E17E0 | VA: 0x008E17E0 | code: same
// called by: nobody found
//======================================================================
void prologSt0()
{
  St0_data_tbl[4].pInit_4 = R004Init;
  St0_data_tbl[4].pMain_8 = R004Main;
}

//======================================================================
// unresolvedSt0
// FO: 0x004DF9A0 | RVA: 0x004E05A0 | VA: 0x008E05A0 | address: VERIFIED
// 1.1.0 FO: 0x004E0C10 | RVA: 0x004E1810 | VA: 0x008E1810 | code: same
// called by: nobody found
//======================================================================
void unresolvedSt0()
{
  OSReport("unresolved...\n");
  OSReport("HALT %s(%d)\n", "src\\st0.cpp", 0xD4);
  MEMORY[0x11111111] = 0;
}

//======================================================================
// compare_4E05E0
// FO: 0x004DF9E0 | RVA: 0x004E05E0 | VA: 0x008E05E0 | address: VERIFIED
// 1.1.0 FO: 0x004E0C50 | RVA: 0x004E1850 | VA: 0x008E1850 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool compare_4E05E0(uint32_t *this, int a2)
{
  return *(this + 1) == a2;
}

