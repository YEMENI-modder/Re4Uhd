// st3/r341.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x005CC3B0 .. 0x007021A0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EC78 = 1.5707964; // weak | EXE VA 0x00C2B408 (1.1.0: 0x00C2EC78) VERIFIED
int dword_E7DAD8; // weak | EXE VA 0x0127A258 (1.1.0: 0x0127DAD8) VERIFIED
float flt_E7DADC; // weak | EXE VA 0x0127A25C (1.1.0: 0x0127DADC) VERIFIED

//======================================================================
// R341EventS00_mb
// FO: 0x005CC3B0 | RVA: 0x005CCFB0 | VA: 0x009CCFB0 | address: VERIFIED
// 1.1.0 FO: 0x005CD7D0 | RVA: 0x005CE3D0 | VA: 0x009CE3D0 | code: same
// address taken by: R341Init
//======================================================================
void __cdecl R341EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r316s00.evd", 0, 0);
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
// Evt_R316S00_Func_R341
// FO: 0x005CC4B0 | RVA: 0x005CD0B0 | VA: 0x009CD0B0 | address: VERIFIED
// 1.1.0 FO: 0x005CD8D0 | RVA: 0x005CE4D0 | VA: 0x009CE4D0 | code: same
// address taken by: R341Init
//======================================================================
void __cdecl Evt_R316S00_Func_R341(Event *pEvent)
{
  Event *v1; // esi
  int NowCut_A0; // eax
  float NowFrame_98; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    NowCut_A0 = pEvent->NowCut_A0;
    if ( NowCut_A0 )
    {
      if ( NowCut_A0 == 5 || NowCut_A0 == 0xB )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          SmdSetTrans(0x3D, 0);
          SmdSetTrans(0x3E, 1);
        }
      }
    }
    else
    {
      NowFrame_98 = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
      {
        SmdSetTrans(0x3D, 1);
        SmdSetTrans(0x3E, 0);
      }
      NowFrame_98 = v1->NowFrame_98;
      if ( NowFrame_98 >= 2.0 && !dword_E7DAD8 )
      {
        FadeSet_0(1, 2u, 0);
        dword_E7DAD8 = 1;
      }
    }
    if ( v1->NowCut_A0 > 1u )
    {
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm5500", 0, 0) )
        ModelInfoSetTrans((cModel *)pEvent, 1u, 1);
    }
    else if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm5500", 0, 0) )
    {
      ModelInfoSetTrans((cModel *)pEvent, 1u, 0);
    }
    switch ( v1->NowCut_A0 )
    {
      case 0xA:
      case 0xC:
        NowFrame_98 = v1->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
          SmdSetTrans(1, 1);
        break;
      case 0xB:
        NowFrame_98 = v1->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
          SmdSetTrans(1, 0);
        break;
      case 0x11:
      case 0x13:
        NowFrame_98 = v1->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
          SmdSetTrans(6, 1);
        break;
      case 0x12:
        NowFrame_98 = v1->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
          SmdSetTrans(6, 0);
        break;
      default:
        return;
    }
  }
  else if ( pEvent->FuncType_F0 == 2 )
  {
    SmdSetTrans(0x3D, 1);
    SmdSetTrans(0x3E, 0);
    SmdSetTrans(1, 1);
    SmdSetTrans(6, 1);
  }
}
// E7DAD8: using guessed type int dword_E7DAD8;

//======================================================================
// R341Init
// FO: 0x005CC750 | RVA: 0x005CD350 | VA: 0x009CD350 | address: VERIFIED
// 1.1.0 FO: 0x005CDB70 | RVA: 0x005CE770 | VA: 0x009CE770 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R341Init()
{
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  dword_E7DAD8 = 0;
  ShadowMngReAlloc(0x20);
  EventMgr::SetFunc(&EvtMgr, "evt_r316s00_func", Evt_R316S00_Func_R341);
  SceExec(0x14u, R341EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  pG->Flags_SCENARIO_5_52E0[0] |= SCF_R316_IN;
}
// E7DAD8: using guessed type int dword_E7DAD8;

//======================================================================
// dynInit_flt_E7DADC_plusPi_702DA0
// FO: 0x007021A0 | RVA: 0x00702DA0 | VA: 0x00B02DA0 | address: VERIFIED
// 1.1.0 FO: 0x007034F0 | RVA: 0x007040F0 | VA: 0x00B040F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DADC_plusPi_702DA0()
{
  flt_E7DADC = flt_82EC78 + 3.141592741012573;
}
// 82EC78: using guessed type float flt_82EC78;
// E7DADC: using guessed type float flt_E7DADC;

