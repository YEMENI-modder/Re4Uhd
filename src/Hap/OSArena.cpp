// Hap/OSArena.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x00571C10 .. 0x00571C40

#include "bio4.h"

//======================================================================
// OSSetArenaHi
// FO: 0x00571C10 | RVA: 0x00572810 | VA: 0x00972810 | address: VERIFIED
// 1.1.0 FO: 0x00572FA0 | RVA: 0x00573BA0 | VA: 0x00973BA0 | code: same
// called by: SystemMemInit
//======================================================================
int __cdecl OSSetArenaHi(int a1)
{
  g_OsMemHi = a1;
  return a1;
}
// E6E5FC: using guessed type int g_OsMemHi;

//======================================================================
// OSSetArenaLo
// FO: 0x00571C20 | RVA: 0x00572820 | VA: 0x00972820 | address: VERIFIED
// 1.1.0 FO: 0x00572FB0 | RVA: 0x00573BB0 | VA: 0x00973BB0 | code: same
// called by: SystemMemInit
//======================================================================
int __cdecl OSSetArenaLo(int a1)
{
  int result; // eax

  result = a1;
  g_OsMemLow = a1;
  return result;
}
// E6E5F8: using guessed type int g_OsMemLow;

//======================================================================
// OSGetArenaHi
// FO: 0x00571C30 | RVA: 0x00572830 | VA: 0x00972830 | address: VERIFIED
// 1.1.0 FO: 0x00572FC0 | RVA: 0x00573BC0 | VA: 0x00973BC0 | code: same
// called by: SystemMemInit
//======================================================================
int OSGetArenaHi()
{
  return g_OsMemHi;
}
// E6E5FC: using guessed type int g_OsMemHi;

//======================================================================
// OSGetArenaLo
// FO: 0x00571C40 | RVA: 0x00572840 | VA: 0x00972840 | address: VERIFIED
// 1.1.0 FO: 0x00572FD0 | RVA: 0x00573BD0 | VA: 0x00973BD0 | code: same
// called by: SystemMemInit
//======================================================================
int OSGetArenaLo()
{
  return g_OsMemLow;
}
// E6E5F8: using guessed type int g_OsMemLow;

