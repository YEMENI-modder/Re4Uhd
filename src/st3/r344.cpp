// st3/r344.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x005D0440 .. 0x00702200

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EDE8 = 1.5707964; // weak | EXE VA 0x00C2B578 (1.1.0: 0x00C2EDE8) VERIFIED
int dword_E7DB14; // weak | EXE VA 0x0127A294 (1.1.0: 0x0127DB14) VERIFIED
float flt_E7DB18; // weak | EXE VA 0x0127A298 (1.1.0: 0x0127DB18) VERIFIED

//======================================================================
// R344EventS00_mb
// FO: 0x005D0440 | RVA: 0x005D1040 | VA: 0x009D1040 | address: VERIFIED
// 1.1.0 FO: 0x005D1860 | RVA: 0x005D2460 | VA: 0x009D2460 | code: same
// address taken by: R344Init
//======================================================================
void __cdecl R344EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint8_t EmIdFromList; // al
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000u;
  SceAtSetEnable(4u, 0);
  SceEventStart(0);
  FadeSet(FADE_NO_SCENARIO, 0xFF000000, 0, 5u, 0, 0x80000000);
  EmIdFromList = GetEmIdFromList(0x14u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r31bs00.evd", EmIdFromList, 0);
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
// Evt_R31BS00_Func_R344
// FO: 0x005D0580 | RVA: 0x005D1180 | VA: 0x009D1180 | address: VERIFIED
// 1.1.0 FO: 0x005D19A0 | RVA: 0x005D25A0 | VA: 0x009D25A0 | code: same
// address taken by: R344Init
//======================================================================
void __cdecl Evt_R31BS00_Func_R344(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  float NowFrame_98; // [esp+8h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        pEvent = (Event *)0xFF000000;
        NowFrame_98 = 0.0;
        FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
        SmdSetTrans(0x82, 1);
        SmdSetTrans(0x6B, 0);
        SmdSetTrans(0xF4, 1);
      }
    }
    else if ( !pEvent->NowCut_A0 )
    {
      NowFrame_98 = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0010", 0, 0) )
          pEvent[1].Name_18[7] = 2;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evma300", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 2;
      }
      NowFrame_98 = v1->NowFrame_98;
      if ( NowFrame_98 >= 2.0 && !dword_E7DB14 )
      {
        FadeSet_0(1, 2u, 0);
        dword_E7DB14 = 1;
      }
    }
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    SmdSetTrans(0x82, 0);
    SmdSetTrans(0x6B, 1);
    SmdSetTrans(0xF4, 0);
  }
}
// E7DB14: using guessed type int dword_E7DB14;

//======================================================================
// R344Init
// FO: 0x005D0730 | RVA: 0x005D1330 | VA: 0x009D1330 | address: VERIFIED
// 1.1.0 FO: 0x005D1B50 | RVA: 0x005D2750 | VA: 0x009D2750 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R344Init()
{
  dword_E7DB14 = 0;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r31bs00_func", Evt_R31BS00_Func_R344);
  SceExec(0x14u, R344EventS00_mb, 0, 0, SCE_PRIO_2, 0);
}
// E7DB14: using guessed type int dword_E7DB14;

//======================================================================
// dynInit_flt_E7DB18_plusPi_702E00
// FO: 0x00702200 | RVA: 0x00702E00 | VA: 0x00B02E00 | address: VERIFIED
// 1.1.0 FO: 0x00703550 | RVA: 0x00704150 | VA: 0x00B04150 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DB18_plusPi_702E00()
{
  flt_E7DB18 = flt_82EDE8 + 3.141592741012573;
}
// 82EDE8: using guessed type float flt_82EDE8;
// E7DB18: using guessed type float flt_E7DB18;

