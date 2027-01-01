// st5/r509.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x003AE300 .. 0x006FE900

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E6B0 = 1.5707964; // weak | EXE VA 0x00C1AE48 (1.1.0: 0x00C1E6B0) VERIFIED
int g_R509_work; // weak | EXE VA 0x00C784EC (1.1.0: 0x00C7BD6C) VERIFIED
float flt_87BD70; // weak | EXE VA 0x00C784F0 (1.1.0: 0x00C7BD70) VERIFIED

//======================================================================
// R509EventS00_mb
// FO: 0x003AE300 | RVA: 0x003AEF00 | VA: 0x007AEF00 | address: VERIFIED
// 1.1.0 FO: 0x003AF420 | RVA: 0x003B0020 | VA: 0x007B0020 | code: same
// address taken by: R509Init
//======================================================================
void R509EventS00_mb()
{
  SceSleep(1u);
  SndSeStopDoor();
  SndBlkStop(0);
  SndBlkStop(1u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r509s00.evd", 0, 0x10u);
  SceSetMissionEnd(ADA_MISSION_2, 0xE);
  SceExit();
}

//======================================================================
// r509_ThunderMove_mb
// FO: 0x003AE360 | RVA: 0x003AEF60 | VA: 0x007AEF60 | address: VERIFIED
// 1.1.0 FO: 0x003AF480 | RVA: 0x003B0080 | VA: 0x007B0080 | code: same
// address taken by: R509Init
//======================================================================
void __cdecl __noreturn r509_ThunderMove_mb()
{
  int v0; // [esp+0h] [ebp-8h]
  float v1; // [esp+4h] [ebp-4h]

  SceSleep(1u);
  v1 = 0.0;
  while ( 1 )
  {
    if ( v1 <= 0.0 )
    {
      if ( EffGetAreaState(3u) )
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      else
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      SceSndCallThunder();
      v0 = 5 * (Rnd() % 0x1E) + 0x5A;
      v1 = (float)v0;
      if ( v0 > 1 )
        v1 = 1.0 - pG->deltaTime_70 + v1;
    }
    v1 = v1 - pG->deltaTime_70;
    SceSleep(1u);
  }
}

//======================================================================
// R509Init
// FO: 0x003AE430 | RVA: 0x003AF030 | VA: 0x007AF030 | address: VERIFIED
// 1.1.0 FO: 0x003AF550 | RVA: 0x003B0150 | VA: 0x007B0150 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R509Init()
{
  cObjScr *ObjPtr; // eax
  double v1; // st7

  g_R509_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  ObjPtr = SmdGetObjPtr(0x34);
  v1 = ObjPtr->pos_94.y + 3600.0;
  ObjPtr->be_flag_4 |= 0x20u;
  ObjPtr->pos_94.y = v1;
  SceAtSetEnable(5u, 0);
  SceAtSetEnable(0xAu, 0);
  SceAtSetEnable(0xBu, 0);
  SceAtDataSet_exec(0xDu, SCE_LEVEL_ANY, 0, R509EventS00_mb, 0, 1u);
  SceExec(0x14u, r509_ThunderMove_mb, 0, 0, SCE_PRIO_2, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  pG->Flags_STATUS_1_5020[0] |= STA_ROOM_RAIN;
  SmdSetTrans(0x3A, 0);
  SmdSetTrans(0x3B, 0);
}
// 87BD6C: using guessed type int g_R509_work;

//======================================================================
// dynInit_flt_87BD70_plusPi_6FF500
// FO: 0x006FE900 | RVA: 0x006FF500 | VA: 0x00AFF500 | address: VERIFIED
// 1.1.0 FO: 0x006FFC50 | RVA: 0x00700850 | VA: 0x00B00850 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BD70_plusPi_6FF500()
{
  flt_87BD70 = flt_81E6B0 + 3.141592741012573;
}
// 81E6B0: using guessed type float flt_81E6B0;
// 87BD70: using guessed type float flt_87BD70;

