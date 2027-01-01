// st2/st2.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x004A9E40 .. 0x006FFBF0

#include "bio4.h"

// ---- Globals used only by this file ----
ROOM_DATA St2_data_tbl[64] = // EXE VA 0x00C0FB60 (1.1.0: 0x00C13340) LIKELY
{
  { 1u, 147u, NULL, NULL },
  { 1u, 147u, NULL, NULL },
  { 1u, 147u, NULL, NULL },
  { 1u, 147u, NULL, NULL },
  { 1u, 159u, NULL, NULL },
  { 1u, 159u, NULL, NULL },
  { 1u, 159u, NULL, NULL },
  { 1u, 147u, NULL, NULL },
  { 1u, 147u, NULL, NULL },
  { 1u, 159u, NULL, NULL },
  { 1u, 159u, NULL, NULL },
  { 1u, 159u, NULL, NULL },
  { 1u, 159u, NULL, NULL },
  { 1u, 159u, NULL, NULL },
  { 1u, 159u, NULL, NULL },
  { 1u, 159u, NULL, NULL },
  { 1u, 147u, NULL, NULL },
  { 1u, 160u, NULL, NULL },
  { 1u, 160u, NULL, NULL },
  { 1u, 160u, NULL, NULL },
  { 1u, 160u, NULL, NULL },
  { 1u, 160u, NULL, NULL },
  { 1u, 160u, NULL, NULL },
  { 1u, 160u, NULL, NULL },
  { 1u, 160u, NULL, NULL },
  { 1u, 160u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 0u, 0u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 0u, 0u, NULL, NULL },
  { 0u, 0u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 1u, 147u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 1u, 243u, NULL, NULL },
  { 0u, 0u, NULL, NULL },
  { 1u, 147u, NULL, NULL },
  { 1u, 147u, NULL, NULL },
  { 1u, 147u, NULL, NULL },
  { 1u, 159u, NULL, NULL },
  { 1u, 159u, NULL, NULL },
  { 1u, 159u, NULL, NULL },
  { 1u, 159u, NULL, NULL },
  { 1u, 159u, NULL, NULL },
  { 1u, 159u, NULL, NULL },
  { 1u, 160u, NULL, NULL },
  { 1u, 160u, NULL, NULL },
  { 1u, 160u, NULL, NULL },
  { 1u, 160u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 1u, 187u, NULL, NULL },
  { 1u, 187u, NULL, NULL }
};
float flt_82762C = 1.5707964; // weak | EXE VA 0x00C23DC4 (1.1.0: 0x00C2762C) VERIFIED
float flt_87D004; // weak | EXE VA 0x00C79784 (1.1.0: 0x00C7D004) VERIFIED

//======================================================================
// st2_set
// FO: 0x004A9E40 | RVA: 0x004AAA40 | VA: 0x008AAA40 | address: VERIFIED
// 1.1.0 FO: 0x004AB0B0 | RVA: 0x004ABCB0 | VA: 0x008ABCB0 | code: same
// called by: nobody found
//======================================================================
int __usercall st2_set@<eax>(int a1@<eax>, void (__stdcall *a2)()@<ecx>, void (__stdcall *a3)())
{
  int result; // eax

  result = a1;
  St2_data_tbl[result].pInit_4 = a2;
  St2_data_tbl[result].pMain_8 = a3;
  return result * 0xC;
}

//======================================================================
// prologSt2
// FO: 0x004A9E70 | RVA: 0x004AAA70 | VA: 0x008AAA70 | address: VERIFIED
// 1.1.0 FO: 0x004AB0E0 | RVA: 0x004ABCE0 | VA: 0x008ABCE0 | code: same
// called by: nobody found
//======================================================================
void __cdecl prologSt2()
{
  St2_data_tbl[0].pInit_4 = R200Init;
  St2_data_tbl[0].pMain_8 = R200Main_nullsub;
  St2_data_tbl[1].pInit_4 = R201Init;
  St2_data_tbl[1].pMain_8 = R201Main_nullsub;
  St2_data_tbl[2].pInit_4 = R202Init;
  St2_data_tbl[2].pMain_8 = R202Main_nullsub;
  St2_data_tbl[3].pInit_4 = R203Init;
  St2_data_tbl[3].pMain_8 = R203Main_nullsub;
  St2_data_tbl[4].pInit_4 = R204Init;
  St2_data_tbl[4].pMain_8 = R204Main;
  St2_data_tbl[5].pInit_4 = R205Init;
  St2_data_tbl[5].pMain_8 = R205Main;
  St2_data_tbl[6].pInit_4 = R206Init;
  St2_data_tbl[6].pMain_8 = R206Main_nullsub;
  St2_data_tbl[7].pInit_4 = R207Init;
  St2_data_tbl[7].pMain_8 = R207Main;
  St2_data_tbl[8].pInit_4 = R208Init;
  St2_data_tbl[8].pMain_8 = R208Main;
  St2_data_tbl[9].pInit_4 = R209Init;
  St2_data_tbl[9].pMain_8 = R209Main;
  St2_data_tbl[0xA].pInit_4 = R20aInit;
  St2_data_tbl[0xA].pMain_8 = R20aMain_nullsub;
  St2_data_tbl[0xB].pInit_4 = R20bInit;
  St2_data_tbl[0xB].pMain_8 = R20bMain;
  St2_data_tbl[0xC].pInit_4 = R20cInit;
  St2_data_tbl[0xC].pMain_8 = R20cMain;
  St2_data_tbl[0xD].pInit_4 = R20dInit;
  St2_data_tbl[0xD].pMain_8 = R20dMain_nullsub;
  St2_data_tbl[0xE].pInit_4 = R20eInit;
  St2_data_tbl[0xE].pMain_8 = R20eMain_nullsub;
  St2_data_tbl[0xF].pInit_4 = R20fInit;
  St2_data_tbl[0xF].pMain_8 = R20fMain;
  St2_data_tbl[0x10].pInit_4 = R210Init;
  St2_data_tbl[0x10].pMain_8 = R210Main;
  St2_data_tbl[0x11].pInit_4 = R211Init;
  St2_data_tbl[0x11].pMain_8 = R211Main_nullsub;
  St2_data_tbl[0x12].pInit_4 = R212Init;
  St2_data_tbl[0x12].pMain_8 = R212Main;
  St2_data_tbl[0x13].pInit_4 = R213Init;
  St2_data_tbl[0x13].pMain_8 = R213Main_nullsub;
  St2_data_tbl[0x14].pInit_4 = R214Init;
  St2_data_tbl[0x14].pMain_8 = R214Main;
  St2_data_tbl[0x15].pInit_4 = R215Init;
  St2_data_tbl[0x15].pMain_8 = R215Main_nullsub;
  St2_data_tbl[0x16].pInit_4 = R216Init;
  St2_data_tbl[0x16].pMain_8 = R216Main;
  St2_data_tbl[0x17].pInit_4 = R217Init;
  St2_data_tbl[0x17].pMain_8 = R217Main;
  St2_data_tbl[0x18].pInit_4 = R218Init;
  St2_data_tbl[0x18].pMain_8 = R218Main_nullsub;
  St2_data_tbl[0x19].pInit_4 = R219Init;
  St2_data_tbl[0x19].pMain_8 = R219Main_nullsub;
  St2_data_tbl[0x1A].pInit_4 = R21aInit;
  St2_data_tbl[0x1A].pMain_8 = R21aMain_nullsub;
  St2_data_tbl[0x1B].pInit_4 = R21bInit;
  St2_data_tbl[0x1B].pMain_8 = R21bMain;
  St2_data_tbl[0x1D].pInit_4 = R21dInit;
  St2_data_tbl[0x1D].pMain_8 = R21dMain_nullsub;
  St2_data_tbl[0x20].pInit_4 = R220Init;
  St2_data_tbl[0x20].pMain_8 = R220Main_nullsub;
  St2_data_tbl[0x21].pInit_4 = R221Init;
  St2_data_tbl[0x21].pMain_8 = R221Main;
  St2_data_tbl[0x22].pInit_4 = R222Init;
  St2_data_tbl[0x22].pMain_8 = R222Main;
  St2_data_tbl[0x23].pInit_4 = R223Init;
  St2_data_tbl[0x23].pMain_8 = R223Main_nullsub;
  St2_data_tbl[0x24].pInit_4 = R224Init;
  St2_data_tbl[0x24].pMain_8 = R224Main;
  St2_data_tbl[0x25].pInit_4 = R225Init;
  St2_data_tbl[0x25].pMain_8 = R225Main_nullsub;
  St2_data_tbl[0x26].pInit_4 = R226Init;
  St2_data_tbl[0x26].pMain_8 = R226Main;
  St2_data_tbl[0x27].pInit_4 = R227Init;
  St2_data_tbl[0x27].pMain_8 = R227Main_nullsub;
  St2_data_tbl[0x28].pInit_4 = R228Init;
  St2_data_tbl[0x28].pMain_8 = R228Main_nullsub;
  St2_data_tbl[0x29].pInit_4 = R229Init;
  St2_data_tbl[0x29].pMain_8 = R229Main_nullsub;
  St2_data_tbl[0x2A].pInit_4 = R22aInit;
  St2_data_tbl[0x2A].pMain_8 = R22aMain_nullsub;
  St2_data_tbl[0x2B].pInit_4 = R22bInit;
  St2_data_tbl[0x2B].pMain_8 = R22bMain_nullsub;
  St2_data_tbl[0x2C].pInit_4 = R22cInit;
  St2_data_tbl[0x2C].pMain_8 = R22cMain_nullsub;
  St2_data_tbl[0x2E].pInit_4 = R22eInit;
  St2_data_tbl[0x2E].pMain_8 = R22eMain_nullsub;
  St2_data_tbl[0x2F].pInit_4 = R22fInit;
  St2_data_tbl[0x2F].pMain_8 = R22fMain_nullsub;
  St2_data_tbl[0x30].pInit_4 = R230Init;
  St2_data_tbl[0x30].pMain_8 = R230Main_nullsub;
  St2_data_tbl[0x31].pInit_4 = R231Init;
  St2_data_tbl[0x31].pMain_8 = R231Main_nullsub;
  St2_data_tbl[0x32].pInit_4 = R232Init;
  St2_data_tbl[0x32].pMain_8 = R232Main;
  St2_data_tbl[0x33].pInit_4 = R233Init;
  St2_data_tbl[0x33].pMain_8 = R233Main_nullsub;
  St2_data_tbl[0x34].pInit_4 = R234Init;
  St2_data_tbl[0x34].pMain_8 = R234Main_nullsub;
  St2_data_tbl[0x35].pInit_4 = R235Init;
  St2_data_tbl[0x35].pMain_8 = R235Main_nullsub;
  St2_data_tbl[0x36].pInit_4 = R236Init;
  St2_data_tbl[0x36].pMain_8 = R236Main_nullsub;
  St2_data_tbl[0x37].pInit_4 = R237Init;
  St2_data_tbl[0x37].pMain_8 = R237Main_nullsub;
  St2_data_tbl[0x38].pInit_4 = R238Init;
  St2_data_tbl[0x38].pMain_8 = R238Main_nullsub;
  St2_data_tbl[0x39].pInit_4 = R239Init;
  St2_data_tbl[0x39].pMain_8 = R239Main_nullsub;
  St3_data_tbl[0].pInit_4 = R240Init;
  St3_data_tbl[0].pMain_8 = R240Main_nullsub;
  St3_data_tbl[1].pInit_4 = R241Init;
  St3_data_tbl[1].pMain_8 = R241Main_nullsub;
  St3_data_tbl[2].pInit_4 = R242Init;
  St3_data_tbl[2].pMain_8 = R242Main_nullsub;
  St3_data_tbl[3].pInit_4 = R243Init;
  St3_data_tbl[3].pMain_8 = R243Main_nullsub;
  St3_data_tbl[4].pInit_4 = R244Init;
  St3_data_tbl[4].pMain_8 = R244Main_nullsub;
  St3_data_tbl[5].pInit_4 = R245Init;
  St3_data_tbl[5].pMain_8 = R245Main_nullsub;
}

//======================================================================
// unresolvedSt2
// FO: 0x004AA470 | RVA: 0x004AB070 | VA: 0x008AB070 | address: VERIFIED
// 1.1.0 FO: 0x004AB6E0 | RVA: 0x004AC2E0 | VA: 0x008AC2E0 | code: same
// called by: nobody found
//======================================================================
void unresolvedSt2()
{
  OSReport("unresolved...\n");
  OSReport("HALT %s(%d)\n", "src\\st2.cpp", 0xD8);
  MEMORY[0x11111111] = 0;
}

//======================================================================
// dynInit_flt_87D004_plusPi_7007F0
// FO: 0x006FFBF0 | RVA: 0x007007F0 | VA: 0x00B007F0 | address: VERIFIED
// 1.1.0 FO: 0x00700F40 | RVA: 0x00701B40 | VA: 0x00B01B40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D004_plusPi_7007F0()
{
  flt_87D004 = flt_82762C + 3.141592741012573;
}
// 82762C: using guessed type float flt_82762C;
// 87D004: using guessed type float flt_87D004;

