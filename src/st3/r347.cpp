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
void __cdecl R347Main()
{
  unsigned int i; // esi
  unsigned int j; // esi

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
void __cdecl R347EventS01_mb()
{
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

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
void __cdecl Evt_R31CS01_Func_R347(Event *pEvent)
{
  Event *v1; // esi
  int NowCut_A0; // eax
  uint32_t MaxFrame_9C; // ecx
  cObjScr *ObjPtr; // eax
  cObjScr *v5; // eax
  float NowFrame_98; // [esp+Ch] [ebp-4h] BYREF

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      pG->Flags_ROOM_0_174[0] &= ~0x10000000u;
      break;
    case 1u:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && !dword_E7DB44 )
        {
          FadeSet_0(1, 0x1Eu, 0);
          dword_E7DB44 = 1;
        }
      }
      NowCut_A0 = v1->NowCut_A0;
      if ( NowCut_A0 )
      {
        if ( NowCut_A0 == 4 )
        {
          ObjPtr = SmdGetObjPtr(0x97);
          if ( ObjPtr )
            ObjPtr->be_flag_4 &= ~2u;
        }
        else if ( NowCut_A0 == 7 )
        {
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator>=(&NowFrame_98, 0x3C) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900d", 0, 0) )
            {
              MaxFrame_9C = v1->MaxFrame_9C;
              NowFrame_98 = v1->NowFrame_98;
              NowFrame_98 = NowFrame_98 - 60.0;
              NowFrame_98 = NowFrame_98 / (double)(int)(MaxFrame_9C - 0x3C);
              *(float *)&pEvent[1].StatusFlag_44 = 1.0 - NowFrame_98;
            }
            Event::GetMod(v1, (uint32_t *)&pEvent, "em3900e", 0, 0);
          }
        }
      }
      else
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900c", 0, 0) )
          pEvent[1].Name_18[7] = 1;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900d", 0, 0) )
          pEvent[1].Name_18[7] = 1;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900e", 0, 0) )
          pEvent[1].Name_18[7] = 1;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900f", 0, 0) )
          pEvent[1].Name_18[7] = 1;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmb800", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
      }
      break;
    case 2u:
      v5 = SmdGetObjPtr(0x97);
      if ( v5 )
        v5->be_flag_4 |= 2u;
      break;
    case 3u:
      if ( (pEvent->StatusFlag_44 & 0x4000) == 0 )
        EventMgr::EvtSndStrPlay(&EvtMgr, EvtMgr.NowExeEvtName_1C, 1, 0x8B, EvtTsfTask, 0.0);
      break;
    default:
      return;
  }
}
// E7DB44: using guessed type int dword_E7DB44;

//======================================================================
// R347Init
// FO: 0x005D1170 | RVA: 0x005D1D70 | VA: 0x009D1D70 | address: VERIFIED
// 1.1.0 FO: 0x005D2590 | RVA: 0x005D3190 | VA: 0x009D3190 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R347Init()
{
  dword_E7DB44 = 0;
  g_R347_work = (R347_WORK_mb *)mem_calloc(0x59Cu, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r31cs01_func", Evt_R31CS01_Func_R347);
  SceExec(0x14u, R347EventS01_mb, 0, 0, SCE_PRIO_2, 0);
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R31C_IN;
}
// E7DB44: using guessed type int dword_E7DB44;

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
// 82EE60: using guessed type float flt_82EE60;
// E7DB48: using guessed type float flt_E7DB48;

