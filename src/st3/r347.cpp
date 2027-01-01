// st3/r347.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x005D0D50 .. 0x00702260

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EE60 = 1.5707964; // weak | EXE VA 0x00C2B5F0 (1.1.0: 0x00C2EE60) VERIFIED
R347_WORK_mb *g_R347_work; // EXE VA 0x0127A2C0 (1.1.0: 0x0127DB40) LIKELY
int dword_E7DB44; // weak | EXE VA 0x0127A2C4 (1.1.0: 0x0127DB44) VERIFIED
float flt_E7DB48; // weak | EXE VA 0x0127A2C8 (1.1.0: 0x0127DB48) VERIFIED

//======================================================================
// R347Main
// FO: 0x005D0D50 | RVA: 0x005D1950 | VA: 0x009D1950 | address: VERIFIED
// 1.1.0 FO: 0x005D2170 | RVA: 0x005D2D70 | VA: 0x009D2D70 | code: same
// address taken by: prologSt3
//======================================================================
void R347Main()
{
  uint32_t i;
  uint32_t j;

  for ( i = 0; i < 8; ++i )
    cR31CPost::move(&g_R347_work->Post_18[i]);
  for ( j = 0; j < 9; ++j )
    cR31CDoor::move(&g_R347_work->Door_2D4[j]);
}

//======================================================================
// R347EventS01_mb
// FO: 0x005D0DC0 | RVA: 0x005D19C0 | VA: 0x009D19C0 | address: VERIFIED
// 1.1.0 FO: 0x005D21E0 | RVA: 0x005D2DE0 | VA: 0x009D2DE0 | code: same
// address taken by: R347Init
//======================================================================
void R347EventS01_mb()
{
  Vec ang;
  Vec pos;

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r31cs01.evd", 0, 0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  MovDemoSet(0);
  SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
}

//======================================================================
// Evt_R31CS01_Func_R347
// FO: 0x005D0E90 | RVA: 0x005D1A90 | VA: 0x009D1A90 | address: VERIFIED
// 1.1.0 FO: 0x005D22B0 | RVA: 0x005D2EB0 | VA: 0x009D2EB0 | code: same
// address taken by: R347Init
//======================================================================
void Evt_R31CS01_Func_R347(Event *pEvent)
{
  Event *event;
  int NowCut;
  uint32_t MaxFrame;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  float NowFrame;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      pG->Flags_ROOM_0_174[0] &= ~0x10000000u;
      break;
    case 1:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && !dword_E7DB44 )
        {
          FadeSet_0(1, 0x1Eu, 0);
          dword_E7DB44 = 1;
        }
      }
      NowCut = event->NowCut_A0;
      if ( NowCut )
      {
        if ( NowCut == 4 )
        {
          ObjPtr = SmdGetObjPtr(0x97);
          if ( ObjPtr )
            ObjPtr->be_flag_4 &= ~2u;
        }
        else if ( NowCut == 7 )
        {
          NowFrame = event->NowFrame_98;
          if ( FixedFrame::operator>=(&NowFrame, 0x3C) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3900d", 0, 0) )
            {
              MaxFrame = event->MaxFrame_9C;
              NowFrame = event->NowFrame_98;
              NowFrame = NowFrame - 60.0;
              NowFrame = NowFrame / (double)(int)(MaxFrame - 0x3C);
              *(float *)&pEvent[1].StatusFlag_44 = 1.0 - NowFrame;
            }
            Event::GetMod(event, (uint32_t *)&pEvent, "em3900e", 0, 0);
          }
        }
      }
      else
      {
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3900c", 0, 0) )
          pEvent[1].Name_18[7] = 1;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3900d", 0, 0) )
          pEvent[1].Name_18[7] = 1;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3900e", 0, 0) )
          pEvent[1].Name_18[7] = 1;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3900f", 0, 0) )
          pEvent[1].Name_18[7] = 1;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evmb800", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
      }
      break;
    case 2:
      scrObj = SmdGetObjPtr(0x97);
      if ( scrObj )
        scrObj->be_flag_4 |= 2u;
      break;
    case 3:
      if ( (pEvent->StatusFlag_44 & 0x4000) == 0 )
        EventMgr::EvtSndStrPlay(&EvtMgr, EvtMgr.NowExeEvtName_1C, 1, 0x8B, EvtTsfTask, 0.0);
      break;
    default:
      return;
  }
}

//======================================================================
// R347Init
// FO: 0x005D1170 | RVA: 0x005D1D70 | VA: 0x009D1D70 | address: VERIFIED
// 1.1.0 FO: 0x005D2590 | RVA: 0x005D3190 | VA: 0x009D3190 | code: same
// address taken by: prologSt3
//======================================================================
void R347Init()
{
  dword_E7DB44 = 0;
  g_R347_work = (R347_WORK_mb *)mem_calloc(0x59Cu, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r31cs01_func", Evt_R31CS01_Func_R347);
  SceExec(0x14u, R347EventS01_mb, 0, 0, SCE_PRIO_2, 0);
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R31C_IN;
}

//======================================================================
// dynInit_flt_E7DB48_plusPi_702E60
// FO: 0x00702260 | RVA: 0x00702E60 | VA: 0x00B02E60 | address: VERIFIED
// 1.1.0 FO: 0x007035B0 | RVA: 0x007041B0 | VA: 0x00B041B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DB48_plusPi_702E60()
{
  flt_E7DB48 = flt_82EE60 + 3.141592741012573;
}

