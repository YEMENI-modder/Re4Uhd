// st3/r342.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x005CC7E0 .. 0x007021C0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EC9C = 1.5707964; // weak | EXE VA 0x00C2B42C (1.1.0: 0x00C2EC9C) VERIFIED
int dword_E7DAE4; // weak | EXE VA 0x0127A264 (1.1.0: 0x0127DAE4) VERIFIED
float flt_E7DAE8; // weak | EXE VA 0x0127A268 (1.1.0: 0x0127DAE8) VERIFIED

//======================================================================
// R342EventS00_mb
// FO: 0x005CC7E0 | RVA: 0x005CD3E0 | VA: 0x009CD3E0 | address: VERIFIED
// 1.1.0 FO: 0x005CDC00 | RVA: 0x005CE800 | VA: 0x009CE800 | code: same
// address taken by: R342Init
//======================================================================
void __cdecl R342EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r30as00.evd", 0, 0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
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
// Evt_R30AS00_Func_R342
// FO: 0x005CC8F0 | RVA: 0x005CD4F0 | VA: 0x009CD4F0 | address: VERIFIED
// 1.1.0 FO: 0x005CDD10 | RVA: 0x005CE910 | VA: 0x009CE910 | code: same
// address taken by: R342Init
//======================================================================
void __cdecl Evt_R30AS00_Func_R342(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  int NowCut_A0; // eax
  int v5; // eax
  cLight *KindLight; // eax
  cLight *v7; // edi
  int v8; // eax
  cModel *pMod; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        setRoomEtcBreakDisp(0, 1, 1);
        pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
      }
    }
    else
    {
      NowCut_A0 = pEvent->NowCut_A0;
      if ( !NowCut_A0 || (v5 = NowCut_A0 - 2) == 0 || v5 == 2 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
          {
            KindLight = cLightMgr::getKindLight(&LightMgr, 1u);
            v7 = KindLight;
            if ( KindLight )
            {
              cLight::setParent(KindLight, (cModel *)pEvent);
              cLight::setTrans(v7, 1);
            }
          }
        }
      }
      v8 = v1->NowCut_A0;
      if ( v8 )
      {
        if ( v8 == 7 )
        {
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0x32) )
            j_j_FadeSet(2, 0x1Eu, 0);
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          FadeSet_0(2, 0x3Cu, 0);
          if ( Event::GetMod(v1, (uint32_t *)&pMod, "em3900", 0, 0) )
            ModelInfoSetTrans(pMod, 7u, 0);
        }
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && !dword_E7DAE4 )
        {
          FadeSet_0(1, 2u, 0);
          dword_E7DAE4 = 1;
        }
      }
    }
  }
  else
  {
    setRoomEtcBreakDisp(0, 0, 1);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  }
}
// E7DAE4: using guessed type int dword_E7DAE4;

//======================================================================
// R342Init
// FO: 0x005CCB00 | RVA: 0x005CD700 | VA: 0x009CD700 | address: VERIFIED
// 1.1.0 FO: 0x005CDF20 | RVA: 0x005CEB20 | VA: 0x009CEB20 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R342Init()
{
  dword_E7DAE4 = 0;
  EventMgr::SetFunc(&EvtMgr, "evt_r30as00_func", Evt_R30AS00_Func_R342);
  EventMgr::SetFunc(&EvtMgr, "evt_r30as98_func", Evt_R30AS00_Func_R342);
  SndBgmTblSetDisable(3u, 0);
  pG->Flags_SCENARIO_1_52D0[0] &= ~SCF_R316_TO_R30A_CUTBACK_EVENT;
  SceExec(0x14u, R342EventS00_mb, 0, 0, SCE_PRIO_2, 0);
}
// E7DAE4: using guessed type int dword_E7DAE4;

//======================================================================
// dynInit_flt_E7DAE8_plusPi_702DC0
// FO: 0x007021C0 | RVA: 0x00702DC0 | VA: 0x00B02DC0 | address: VERIFIED
// 1.1.0 FO: 0x00703510 | RVA: 0x00704110 | VA: 0x00B04110 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DAE8_plusPi_702DC0()
{
  flt_E7DAE8 = flt_82EC9C + 3.141592741012573;
}
// 82EC9C: using guessed type float flt_82EC9C;
// E7DAE8: using guessed type float flt_E7DAE8;

