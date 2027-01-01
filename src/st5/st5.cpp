// st5/st5.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x003CE060 .. 0x003CE570

#include "bio4.h"

// ---- Globals used only by this file ----
ROOM_DATA St5_data_tbl[65] = // EXE VA 0x00C10064 (1.1.0: 0x00C13844) LIKELY
{
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 0u, 261u, NULL, NULL },
  { 1u, 261u, NULL, NULL }
};

//======================================================================
// st5_set
// FO: 0x003CE060 | RVA: 0x003CEC60 | VA: 0x007CEC60 | address: VERIFIED
// 1.1.0 FO: 0x003CF200 | RVA: 0x003CFE00 | VA: 0x007CFE00 | code: same
// called by: nobody found
// call: int __usercall st5_set@<eax>(int a1@<eax>, void (__stdcall *a2)()@<ecx>, void (__stdcall *a3)())
//======================================================================
int st5_set(int a1, void (*a2)(), void (*a3)())
{
  int result;

  result = a1;
  St5_data_tbl[result].pInit_4 = a2;
  St5_data_tbl[result].pMain_8 = a3;
  return result * 0xC;
}

//======================================================================
// prologSt5
// FO: 0x003CE090 | RVA: 0x003CEC90 | VA: 0x007CEC90 | address: VERIFIED
// 1.1.0 FO: 0x003CF230 | RVA: 0x003CFE30 | VA: 0x007CFE30 | code: same
// called by: nobody found
//======================================================================
void prologSt5()
{
  St5_data_tbl[0].pInit_4 = R500Init;
  St5_data_tbl[0].pMain_8 = R500Main;
  St5_data_tbl[1].pInit_4 = R501Init;
  St5_data_tbl[1].pMain_8 = R501Main_nullsub;
  St5_data_tbl[2].pInit_4 = R502Init;
  St5_data_tbl[2].pMain_8 = R502Main_nullsub;
  St5_data_tbl[3].pInit_4 = R503Init;
  St5_data_tbl[3].pMain_8 = R503Main;
  St5_data_tbl[4].pInit_4 = R504Init;
  St5_data_tbl[4].pMain_8 = R504Main;
  St5_data_tbl[5].pInit_4 = R505Init;
  St5_data_tbl[5].pMain_8 = R505Main;
  St5_data_tbl[6].pInit_4 = R506Init;
  St5_data_tbl[6].pMain_8 = R506Main;
  St5_data_tbl[7].pInit_4 = R507Init;
  St5_data_tbl[7].pMain_8 = R507Main;
  St5_data_tbl[8].pInit_4 = R508Init;
  St5_data_tbl[8].pMain_8 = R508Main_nullsub;
  St5_data_tbl[9].pInit_4 = R509Init;
  St5_data_tbl[9].pMain_8 = R509Main_nullsub;
  St5_data_tbl[0xA].pInit_4 = R50aInit;
  St5_data_tbl[0xA].pMain_8 = R50aMain;
  St5_data_tbl[0xB].pInit_4 = R50bInit;
  St5_data_tbl[0xB].pMain_8 = R50bMain;
  St5_data_tbl[0xC].pInit_4 = R50cInit;
  St5_data_tbl[0xC].pMain_8 = R50cMain_nullsub;
  St5_data_tbl[0xD].pInit_4 = R50dInit;
  St5_data_tbl[0xD].pMain_8 = R50dMain_nullsub;
  St5_data_tbl[0xE].pInit_4 = R50eInit;
  St5_data_tbl[0xE].pMain_8 = R50eMain_nullsub;
  St5_data_tbl[0xF].pInit_4 = R50fInit;
  St5_data_tbl[0xF].pMain_8 = R50fMain;
  St5_data_tbl[0x10].pInit_4 = R510Init;
  St5_data_tbl[0x10].pMain_8 = R510Main_nullsub;
  St5_data_tbl[0x11].pInit_4 = R511Init;
  St5_data_tbl[0x11].pMain_8 = R511Main_nullsub;
  St5_data_tbl[0x12].pInit_4 = R512Init;
  St5_data_tbl[0x12].pMain_8 = R512Main_nullsub;
  St5_data_tbl[0x13].pInit_4 = R513Init;
  St5_data_tbl[0x13].pMain_8 = R513Main;
  St5_data_tbl[0x14].pInit_4 = R514Init;
  St5_data_tbl[0x14].pMain_8 = R514Main_nullsub;
  St5_data_tbl[0x15].pInit_4 = R515Init;
  St5_data_tbl[0x15].pMain_8 = R515Main_nullsub;
  St5_data_tbl[0x16].pInit_4 = R516Init;
  St5_data_tbl[0x16].pMain_8 = R516Main_nullsub;
  St5_data_tbl[0x17].pInit_4 = R517Init;
  St5_data_tbl[0x17].pMain_8 = R517Main_nullsub;
  St5_data_tbl[0x18].pInit_4 = R518Init;
  St5_data_tbl[0x18].pMain_8 = R518Main_nullsub;
  St5_data_tbl[0x19].pInit_4 = R519Init;
  St5_data_tbl[0x19].pMain_8 = R519Main_nullsub;
  St5_data_tbl[0x1A].pInit_4 = R51aInit;
  St5_data_tbl[0x1A].pMain_8 = R51aMain_nullsub;
  St5_data_tbl[0x1B].pInit_4 = R51bInit;
  St5_data_tbl[0x1B].pMain_8 = R51bMain_nullsub;
  St5_data_tbl[0x1C].pInit_4 = R51cInit;
  St5_data_tbl[0x1C].pMain_8 = R51cMain_nullsub;
  St5_data_tbl[0x1D].pInit_4 = R51dInit;
  St5_data_tbl[0x1D].pMain_8 = R51dMain;
  St5_data_tbl[0x1E].pInit_4 = R51eInit;
  St5_data_tbl[0x1E].pMain_8 = R51eMain_nullsub;
  St5_data_tbl[0x1F].pInit_4 = R51fInit;
  St5_data_tbl[0x1F].pMain_8 = R51fMain_nullsub;
  St5_data_tbl[0x20].pInit_4 = R500Init;
  St5_data_tbl[0x20].pMain_8 = R500Main;
  St5_data_tbl[0x21].pInit_4 = R500Init;
  St5_data_tbl[0x21].pMain_8 = R500Main;
  St5_data_tbl[0x22].pInit_4 = R500Init;
  St5_data_tbl[0x22].pMain_8 = R500Main;
  St5_data_tbl[0x23].pInit_4 = R500Init;
  St5_data_tbl[0x23].pMain_8 = R500Main;
  St5_data_tbl[0x24].pInit_4 = R500Init;
  St5_data_tbl[0x24].pMain_8 = R500Main;
  St5_data_tbl[0x25].pInit_4 = R500Init;
  St5_data_tbl[0x25].pMain_8 = R500Main;
  St5_data_tbl[0x26].pInit_4 = R500Init;
  St5_data_tbl[0x26].pMain_8 = R500Main;
  St5_data_tbl[0x27].pInit_4 = R500Init;
  St5_data_tbl[0x27].pMain_8 = R500Main;
  St5_data_tbl[0x28].pInit_4 = R500Init;
  St5_data_tbl[0x28].pMain_8 = R500Main;
  St5_data_tbl[0x29].pInit_4 = R500Init;
  St5_data_tbl[0x29].pMain_8 = R500Main;
  St5_data_tbl[0x2A].pInit_4 = R500Init;
  St5_data_tbl[0x2A].pMain_8 = R500Main;
  St5_data_tbl[0x2B].pInit_4 = R500Init;
  St5_data_tbl[0x2B].pMain_8 = R500Main;
  St5_data_tbl[0x2C].pInit_4 = R500Init;
  St5_data_tbl[0x2C].pMain_8 = R500Main;
  St5_data_tbl[0x2D].pInit_4 = R500Init;
  St5_data_tbl[0x2D].pMain_8 = R500Main;
  St5_data_tbl[0x2E].pInit_4 = R500Init;
  St5_data_tbl[0x2E].pMain_8 = R500Main;
  St5_data_tbl[0x2F].pInit_4 = R500Init;
  St5_data_tbl[0x2F].pMain_8 = R500Main;
  St5_data_tbl[0x30].pInit_4 = R530Init;
  St5_data_tbl[0x30].pMain_8 = R530Main_nullsub;
  St5_data_tbl[0x31].pInit_4 = R531Init;
  St5_data_tbl[0x31].pMain_8 = R531Main_nullsub;
  St5_data_tbl[0x32].pInit_4 = R532Init;
  St5_data_tbl[0x32].pMain_8 = R532Main;
  St5_data_tbl[0x33].pInit_4 = R533Init;
  St5_data_tbl[0x33].pMain_8 = R533Main_nullsub;
  St5_data_tbl[0x34].pInit_4 = R534Init;
  St5_data_tbl[0x34].pMain_8 = R534Main_nullsub;
}

//======================================================================
// unresolvedSt5
// FO: 0x003CE530 | RVA: 0x003CF130 | VA: 0x007CF130 | address: VERIFIED
// 1.1.0 FO: 0x003CF6D0 | RVA: 0x003D02D0 | VA: 0x007D02D0 | code: same
// called by: nobody found
//======================================================================
void unresolvedSt5()
{
  OSReport("unresolved...\n");
  OSReport("HALT %s(%d)\n", "src\\st5.cpp", 0xC0);
  MEMORY[0x11111111] = 0;
}

//======================================================================
// EmList_clearFlagBit_3CF170
// FO: 0x003CE570 | RVA: 0x003CF170 | VA: 0x007CF170 | address: VERIFIED
// 1.1.0 FO: 0x003CF710 | RVA: 0x003D0310 | VA: 0x007D0310 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Clear enemy flag bit in global Em_flg array
char __cdecl EmList_clearFlagBit_3CF170(unsigned int a1, uint32_t *a2)
{
  uint32_t *v2; // eax

  v2 = a2;
  if ( (int)a2 >= 0 )
    goto LABEL_4;
  LOBYTE(v2) = pG->curEmListNumber_4FB3;
  if ( (char)v2 >= 0 )
  {
    v2 = (uint32_t *)(char)v2;
LABEL_4:
    v2 = &pG->Em_flg_502C[(_DWORD)v2][a1 >> 5];
    *v2 &= ~(0x80000000 >> (a1 & 0x1F));
  }
  return (char)v2;
}

