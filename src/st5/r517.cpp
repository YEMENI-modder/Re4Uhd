// st5/r517.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x003C1060 .. 0x006FEAC0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81ED88 = 1.5707964; // weak | EXE VA 0x00C1B520 (1.1.0: 0x00C1ED88) VERIFIED
int g_R517_work; // weak | EXE VA 0x00C78614 (1.1.0: 0x00C7BE94) VERIFIED
float flt_87BE98; // weak | EXE VA 0x00C78618 (1.1.0: 0x00C7BE98) VERIFIED

//======================================================================
// R517_seToggleLoop_3C1C60
// FO: 0x003C1060 | RVA: 0x003C1C60 | VA: 0x007C1C60 | address: VERIFIED
// 1.1.0 FO: 0x003C2180 | RVA: 0x003C2D80 | VA: 0x007C2D80 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R517Init
//======================================================================
void __cdecl __noreturn R517_seToggleLoop_3C1C60()
{
  DWORD v0; // esi
  DWORD v1; // eax

  v0 = pG->Flags_ROOM_0_174[0] & 0x400000;
  while ( 1 )
  {
    v1 = pG->Flags_ROOM_0_174[0] & 0x400000;
    if ( v0 != v1 )
      SeAtSetOnOff(1u, v1 != 0);
    v0 = pG->Flags_ROOM_0_174[0] & 0x400000;
    SceSleep(1u);
  }
}

//======================================================================
// R517EventS01_mb
// FO: 0x003C10D0 | RVA: 0x003C1CD0 | VA: 0x007C1CD0 | address: VERIFIED
// 1.1.0 FO: 0x003C21F0 | RVA: 0x003C2DF0 | VA: 0x007C2DF0 | code: same
// address taken by: R517Init
//======================================================================
void R517EventS01_mb()
{
  int v0; // esi
  GLOBAL_WK *v1; // eax

  v0 = 0x7D;
  do
  {
    pG->Flags_STOP_0_170 |= SPF_KEY;
    SceSleep(1u);
    --v0;
  }
  while ( v0 );
  SndSeStopDoor();
  SceSleep(0xAu);
  SeAtSetOnOff(1u, 0);
  pG->Flags_STOP_0_170 &= ~SPF_KEY;
  if ( (Rnd() & 0x80u) == 0 )
    pG->Flags_ROOM_0_174[0] &= ~0x4000000u;
  else
    pG->Flags_ROOM_0_174[0] |= 0x4000000u;
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r517s01.evd", 0, 0x20u);
  v1 = pG;
  if ( (pG->Flags_ROOM_0_174[0] & 0x800000) != 0 )
  {
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r517s01c.evd", 0, 0x20u);
    v1 = pG;
  }
  v1->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    pG->Flags_SYSTEM_0_54 &= ~SYS_START_EVT_SKIP;
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/a317s06.evd", 0, 0x402u);
    while ( 1 )
      SceSleep(1u);
  }
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/a317s05.evd", 0, 0x30u);
  EventMgr::DivEvent(&EvtMgr, 0);
  SceEventEnd(0);
  SceSetMissionEnd(ADA_MISSION_4, 1);
  SceExit();
}

//======================================================================
// R517_setRoomFlag0_3C1E60
// FO: 0x003C1260 | RVA: 0x003C1E60 | VA: 0x007C1E60 | address: VERIFIED
// 1.1.0 FO: 0x003C2380 | RVA: 0x003C2F80 | VA: 0x007C2F80 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: Evt_R617S01_Func
//======================================================================
void __stdcall R517_setRoomFlag0_3C1E60()
{
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
}

//======================================================================
// Evt_R617S01_Func
// FO: 0x003C1280 | RVA: 0x003C1E80 | VA: 0x007C1E80 | address: VERIFIED
// 1.1.0 FO: 0x003C23A0 | RVA: 0x003C2FA0 | VA: 0x007C2FA0 | code: same
// address taken by: R517Init
//======================================================================
void __cdecl Evt_R617S01_Func(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  int NowCut_A0; // eax
  DWORD v4; // eax

  FuncType_F0 = pEvent->FuncType_F0;
  if ( !FuncType_F0 )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x800000) == 0 )
      return;
    pEvent->StatusFlag_44 |= EventFlag_Unk29;
    pEvent->EvtCancelCut_D0 = 0x10;
    Event::RunEvtCancel(pEvent, 1u);
    goto LABEL_15;
  }
  v2 = FuncType_F0 - 1;
  if ( v2 )
  {
    if ( v2 == 2 && (pEvent->StatusFlag_44 & EventFlag_Unk15) == 0 )
      pG->Flags_ROOM_0_174[0] |= 0x800000u;
    return;
  }
  NowCut_A0 = pEvent->NowCut_A0;
  if ( NowCut_A0 == 0x10 )
  {
LABEL_15:
    Event::CancelNoSet(pEvent);
    return;
  }
  if ( NowCut_A0 == 0x13 && pEvent->NowFrame_98 > 80.0 )
  {
    Flags_STOP_UnsetBit(SPF_ACTBTN_IDX);
    if ( Flags_ROOM_CheckBit(0) )
    {
      Event::CancelSet(pEvent);
    }
    else
    {
      Event::ActBtnInit(pEvent);
      v4 = Flags_ROOM_CheckBit(5u);
      cActionButton::setWii(
        &ActBtn,
        ACT_FIRE,
        SCE_PRIO_5,
        R517_setRoomFlag0_3C1E60,
        0,
        ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
        (ActionButton::DISP_FLAG)(4 - (v4 != 0)),
        DISP_A_B,
        ACT_FUNC_NORMAL,
        0);
    }
  }
}

//======================================================================
// R517Init
// FO: 0x003C13C0 | RVA: 0x003C1FC0 | VA: 0x007C1FC0 | address: VERIFIED
// 1.1.0 FO: 0x003C24E0 | RVA: 0x003C30E0 | VA: 0x007C30E0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R517Init()
{
  cObjScr *ObjPtr; // eax
  Vec newPos; // [esp+0h] [ebp-10h] BYREF

  g_R517_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, R517EventS01_mb, 0, 1u);
  EventMgr::SetFunc(&EvtMgr, "evt_r617s01_func", Evt_R617S01_Func);
  newPos.x = 0.0;
  newPos.y = 10825.0;
  newPos.z = 0.0;
  ObjPtr = SmdGetObjPtr(0x2A);
  cModel::setPos(ObjPtr, &newPos);
  SceExec(0x14u, R517_seToggleLoop_3C1C60, 0, 0, SCE_PRIO_2, 0);
  SeAtSetOnOff(1u, 0);
  ShadowMngReAlloc(0x100);
}
// 87BE94: using guessed type int g_R517_work;

//======================================================================
// dynInit_flt_87BE98_plusPi_6FF6C0
// FO: 0x006FEAC0 | RVA: 0x006FF6C0 | VA: 0x00AFF6C0 | address: VERIFIED
// 1.1.0 FO: 0x006FFE10 | RVA: 0x00700A10 | VA: 0x00B00A10 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BE98_plusPi_6FF6C0()
{
  flt_87BE98 = flt_81ED88 + 3.141592741012573;
}
// 81ED88: using guessed type float flt_81ED88;
// 87BE98: using guessed type float flt_87BE98;

