// st1/r10e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 3 | FO 0x004BF810 .. 0x006FFD90

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_827974 = 1.5707964; // weak | EXE VA 0x00C2410C (1.1.0: 0x00C27974) VERIFIED
int g_R10e_work; // weak | EXE VA 0x00C7986C (1.1.0: 0x00C7D0EC) VERIFIED
float flt_87D0F0; // weak | EXE VA 0x00C79870 (1.1.0: 0x00C7D0F0) VERIFIED

//======================================================================
// R10e_door_set
// FO: 0x004BF810 | RVA: 0x004C0410 | VA: 0x008C0410 | address: VERIFIED
// 1.1.0 FO: 0x004C0A80 | RVA: 0x004C1680 | VA: 0x008C1680 | code: same
// address taken by: R10eInit
//======================================================================
void __cdecl R10e_door_set()
{
  SceSleep(0x78u);
  SceAtSetEnable(4u, 1);
  SceAtSetEnable(5u, 1);
}

//======================================================================
// R10eInit
// FO: 0x004BF840 | RVA: 0x004C0440 | VA: 0x008C0440 | address: VERIFIED
// 1.1.0 FO: 0x004C0AB0 | RVA: 0x004C16B0 | VA: 0x008C16B0 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R10eInit()
{
  uint8_t Part_4FAE; // cl
  ROOM_SAVE_DATA *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  g_R10e_work = (int)mem_calloc(4u, 0, 0, 1, 0xDu);
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_ST1_NIGHT) == 0 )
  {
    SceAtSetEnable(1u, 0);
    return;
  }
  SceAtSetEnable(0, 0);
  if ( pG->prevRoomId_4FB0 != 0x10E || (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
      EmSetFromList2(0xDu, 1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
  SceAtSetEnable(4u, 0);
  SceAtSetEnable(5u, 0);
  SceExec(0x14u, R10e_door_set, 0, 0, SCE_PRIO_2, 0);
  Part_4FAE = pG->Part_4FAE;
  if ( Part_4FAE != 2 )
  {
    if ( Part_4FAE == 1 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x80000000;
      EmSetFromList2(0xEu, 1u);
      goto LABEL_13;
    }
LABEL_12:
    EmSetFromList2(0xFu, 1u);
    goto LABEL_13;
  }
  v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1->save_flg_4[0] &= ~0x80000000;
  EmSetFromList2(0x10u, 1u);
LABEL_13:
  pG->prevRoomId_4FB0 = 0x119;
}
// 87D0EC: using guessed type int g_R10e_work;

//======================================================================
// dynInit_flt_87D0F0_plusPi_700990
// FO: 0x006FFD90 | RVA: 0x00700990 | VA: 0x00B00990 | address: VERIFIED
// 1.1.0 FO: 0x007010E0 | RVA: 0x00701CE0 | VA: 0x00B01CE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D0F0_plusPi_700990()
{
  flt_87D0F0 = flt_827974 + 3.141592741012573;
}
// 827974: using guessed type float flt_827974;
// 87D0F0: using guessed type float flt_87D0F0;

