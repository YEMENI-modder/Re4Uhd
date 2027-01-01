// st6/st6.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x0039ADF0 .. 0x006FE7A0

#include "bio4.h"

// ---- Globals used only by this file ----
ROOM_DATA St6_data_tbl[32] = // EXE VA 0x00C104AC (1.1.0: 0x00C13C8C) WEAK
{
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL },
  { 0u, 266u, NULL, NULL }
};
float flt_81E430 = 1.5707964; // weak | EXE VA 0x00C1ABC8 (1.1.0: 0x00C1E430) VERIFIED
float flt_87BCE8; // weak | EXE VA 0x00C78468 (1.1.0: 0x00C7BCE8) VERIFIED

//======================================================================
// st6_set
// FO: 0x0039ADF0 | RVA: 0x0039B9F0 | VA: 0x0079B9F0 | address: VERIFIED
// 1.1.0 FO: 0x0039BF10 | RVA: 0x0039CB10 | VA: 0x0079CB10 | code: same
// called by: nobody found
//======================================================================
int __usercall st6_set@<eax>(int a1@<eax>, void (__stdcall *a2)()@<ecx>, void (__stdcall *a3)())
{
  int result; // eax

  result = a1;
  St6_data_tbl[result].pInit_4 = a2;
  St6_data_tbl[result].pMain_8 = a3;
  return result * 0xC;
}

//======================================================================
// prologSt6
// FO: 0x0039AE20 | RVA: 0x0039BA20 | VA: 0x0079BA20 | address: VERIFIED
// 1.1.0 FO: 0x0039BF40 | RVA: 0x0039CB40 | VA: 0x0079CB40 | code: same
// called by: nobody found
//======================================================================
void __cdecl prologSt6()
{
  St6_data_tbl[0].pInit_4 = R600Init;
  St6_data_tbl[0].pMain_8 = R600Main_nullsub;
  St6_data_tbl[1].pInit_4 = R601Init;
  St6_data_tbl[1].pMain_8 = R601Main_nullsub;
  St6_data_tbl[2].pInit_4 = R602Init;
  St6_data_tbl[2].pMain_8 = R602Main_nullsub;
  St6_data_tbl[3].pInit_4 = R603Init;
  St6_data_tbl[3].pMain_8 = R603Main_nullsub;
  St6_data_tbl[4].pInit_4 = R604Init;
  St6_data_tbl[4].pMain_8 = R604Main_nullsub;
  St6_data_tbl[5].pInit_4 = R605Init;
  St6_data_tbl[5].pMain_8 = R605Main_nullsub;
  St6_data_tbl[6].pInit_4 = R606Init;
  St6_data_tbl[6].pMain_8 = R606Main_nullsub;
  St6_data_tbl[7].pInit_4 = R607Init;
  St6_data_tbl[7].pMain_8 = R607Main_nullsub;
  St6_data_tbl[8].pInit_4 = R608Init;
  St6_data_tbl[8].pMain_8 = R608Main_nullsub;
  St6_data_tbl[9].pInit_4 = R609Init;
  St6_data_tbl[9].pMain_8 = R609Main_nullsub;
  St6_data_tbl[0xA].pInit_4 = R60aInit;
  St6_data_tbl[0xA].pMain_8 = R60aMain_nullsub;
  St6_data_tbl[0xB].pInit_4 = R60bInit;
  St6_data_tbl[0xB].pMain_8 = R60bMain_nullsub;
  St6_data_tbl[0xC].pInit_4 = R60cInit;
  St6_data_tbl[0xC].pMain_8 = R60cMain_nullsub;
  St6_data_tbl[0xD].pInit_4 = R60dInit;
  St6_data_tbl[0xD].pMain_8 = R60dMain_nullsub;
  St6_data_tbl[0xE].pInit_4 = R60eInit;
  St6_data_tbl[0xE].pMain_8 = R60eMain_nullsub;
  St6_data_tbl[0xF].pInit_4 = R60fInit;
  St6_data_tbl[0xF].pMain_8 = R60fMain_nullsub;
  St6_data_tbl[0x10].pInit_4 = R610Init;
  St6_data_tbl[0x10].pMain_8 = R610Main_nullsub;
  St6_data_tbl[0x11].pInit_4 = R611Init;
  St6_data_tbl[0x11].pMain_8 = R611Main_nullsub;
  St6_data_tbl[0x12].pInit_4 = R612Init;
  St6_data_tbl[0x12].pMain_8 = R612Main_nullsub;
  St6_data_tbl[0x13].pInit_4 = R613Init;
  St6_data_tbl[0x13].pMain_8 = R613Main_nullsub;
  St6_data_tbl[0x14].pInit_4 = R614Init;
  St6_data_tbl[0x14].pMain_8 = R614Main_nullsub;
  St6_data_tbl[0x15].pInit_4 = R615Init;
  St6_data_tbl[0x15].pMain_8 = R615Main_nullsub;
  St6_data_tbl[0x16].pInit_4 = R616Init;
  St6_data_tbl[0x16].pMain_8 = R616Main_nullsub;
  St6_data_tbl[0x17].pInit_4 = R617Init;
  St6_data_tbl[0x17].pMain_8 = R617Main_nullsub;
  St6_data_tbl[0x18].pInit_4 = R618Init;
  St6_data_tbl[0x18].pMain_8 = R618Main_nullsub;
  St6_data_tbl[0x19].pInit_4 = R619Init;
  St6_data_tbl[0x19].pMain_8 = R619Main_nullsub;
  St6_data_tbl[0x1A].pInit_4 = R61aInit;
  St6_data_tbl[0x1A].pMain_8 = R61aMain_nullsub;
  St6_data_tbl[0x1B].pInit_4 = R61bInit;
  St6_data_tbl[0x1B].pMain_8 = R61bMain_nullsub;
  St6_data_tbl[0x1C].pInit_4 = R61cInit;
  St6_data_tbl[0x1C].pMain_8 = R61cMain_nullsub;
  St6_data_tbl[0x1D].pInit_4 = R61dInit;
  St6_data_tbl[0x1D].pMain_8 = R61dMain_nullsub;
  St6_data_tbl[0x1E].pInit_4 = R61eInit;
  St6_data_tbl[0x1E].pMain_8 = R61eMain_nullsub;
  St6_data_tbl[0x1F].pInit_4 = R600Init;
  St6_data_tbl[0x1F].pMain_8 = R600Main_nullsub;
}

//======================================================================
// unresolvedSt6
// FO: 0x0039B160 | RVA: 0x0039BD60 | VA: 0x0079BD60 | address: VERIFIED
// 1.1.0 FO: 0x0039C280 | RVA: 0x0039CE80 | VA: 0x0079CE80 | code: same
// called by: nobody found
//======================================================================
void unresolvedSt6()
{
  OSReport("unresolved...\n");
  OSReport("HALT %s(%d)\n", "src\\st6.cpp", 0x9E);
  MEMORY[0x11111111] = 0;
}

//======================================================================
// cModel::setPosAng_0
// FO: 0x0039B1A0 | RVA: 0x0039BDA0 | VA: 0x0079BDA0 | address: VERIFIED
// 1.1.0 FO: 0x0039C2C0 | RVA: 0x0039CEC0 | VA: 0x0079CEC0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cModel::setPosAng_0(cModel *this, Vec *newPos, Vec *newAng)
{
  cModel::setPos(this, newPos);
  cModel::setAng(this, newAng);
}

//======================================================================
// dynInit_flt_87BCE8_plusPi_6FF3A0
// FO: 0x006FE7A0 | RVA: 0x006FF3A0 | VA: 0x00AFF3A0 | address: VERIFIED
// 1.1.0 FO: 0x006FFAF0 | RVA: 0x007006F0 | VA: 0x00B006F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BCE8_plusPi_6FF3A0()
{
  flt_87BCE8 = flt_81E430 + 3.141592741012573;
}
// 81E430: using guessed type float flt_81E430;
// 87BCE8: using guessed type float flt_87BCE8;

