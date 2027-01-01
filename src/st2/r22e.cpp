// st2/r22e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x005AE5B0 .. 0x00701D40

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82E6EC = 1.5707964; // weak | EXE VA 0x00C2AE7C (1.1.0: 0x00C2E6EC) VERIFIED
float flt_82E6F0 = 0.017453292; // weak | EXE VA 0x00C2AE80 (1.1.0: 0x00C2E6F0) VERIFIED
R22E_WORK_mb *g_R22e_work; // EXE VA 0x01279F88 (1.1.0: 0x0127D808) LIKELY
int dword_E7D80C; // weak | EXE VA 0x01279F8C (1.1.0: 0x0127D80C) VERIFIED
float flt_E7D810; // weak | EXE VA 0x01279F90 (1.1.0: 0x0127D810) VERIFIED

//======================================================================
// r22e_openBox_main_mb
// FO: 0x005AE5B0 | RVA: 0x005AF1B0 | VA: 0x009AF1B0 | address: VERIFIED
// 1.1.0 FO: 0x005AF9D0 | RVA: 0x005B05D0 | VA: 0x009B05D0 | code: same
// called by: r22e_openBox_mb
//======================================================================
void __cdecl r22e_openBox_main_mb(int a1, char a2)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // esi
  int v4; // edi

  if ( a1 )
  {
    SceExit();
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x36);
    v3 = ObjPtr;
    if ( ObjPtr )
    {
      ObjPtr->be_flag_4 |= 0x20u;
      if ( a2 == 1 )
      {
        ObjPtr->childParts_F4->ang_A0.x = 1.7;
      }
      else
      {
        SndCall(6u, 0x5Bu, 0, 0, 0, 0);
        v4 = 0x1E;
        do
        {
          v3->childParts_F4->ang_A0.x = v3->childParts_F4->ang_A0.x + 0.05666666850447655;
          SceSleep(1u);
          --v4;
        }
        while ( v4 );
      }
    }
  }
}

//======================================================================
// r22e_openedBox_mb
// FO: 0x005AE660 | RVA: 0x005AF260 | VA: 0x009AF260 | address: VERIFIED
// 1.1.0 FO: 0x005AFA80 | RVA: 0x005B0680 | VA: 0x009B0680 | code: same
// address taken by: R22eInit
//======================================================================
void __cdecl r22e_openedBox_mb(int a1)
{
  cObjScr *ObjPtr; // eax

  if ( a1 )
  {
    SceExit();
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x36);
    if ( ObjPtr )
    {
      ObjPtr->be_flag_4 |= 0x20u;
      ObjPtr->childParts_F4->ang_A0.x = 1.7;
    }
  }
}

//======================================================================
// r22e_openBox_mb
// FO: 0x005AE6B0 | RVA: 0x005AF2B0 | VA: 0x009AF2B0 | address: VERIFIED
// 1.1.0 FO: 0x005AFAD0 | RVA: 0x005B06D0 | VA: 0x009B06D0 | code: same
// address taken by: R22eInit
//======================================================================
void __cdecl r22e_openBox_mb(int a1)
{
  r22e_openBox_main_mb(a1, 0);
}

//======================================================================
// R22EEventS00_mb
// FO: 0x005AE6D0 | RVA: 0x005AF2D0 | VA: 0x009AF2D0 | address: VERIFIED
// 1.1.0 FO: 0x005AFAF0 | RVA: 0x005B06F0 | VA: 0x009B06F0 | code: same
// address taken by: R22eInit
//======================================================================
void __cdecl R22EEventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SndRoomStrStop(3);
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(2u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r200s00.evd", 0, 0x50u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceEventEnd(0);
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
// Evt_R200S00_Func_R22E
// FO: 0x005AE7F0 | RVA: 0x005AF3F0 | VA: 0x009AF3F0 | address: VERIFIED
// 1.1.0 FO: 0x005AFC10 | RVA: 0x005B0810 | VA: 0x009B0810 | code: same
// address taken by: R22eInit
//======================================================================
void __cdecl Evt_R200S00_Func_R22E(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v5; // eax
  cParts *childParts_F4; // eax
  cObjScr *v7; // eax
  cObjScr *v8; // eax
  cParts *v9; // ecx
  cObjScr *v10; // eax
  cObjScr *v11; // eax
  cObjScr *v12; // eax
  Vec *p_ang_A0; // esi
  cSubChar *v14; // edi
  uint32_t NowCut_A0; // edi
  cObjScr *v16; // eax
  cObjScr *v17; // eax
  cObjScr *v18; // eax
  cObjScr *v19; // eax
  cObjScr *v20; // eax
  float NowFrame_98; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        ObjPtr = SmdGetObjPtr(8);
        if ( ObjPtr )
          ObjPtr->be_flag_4 |= 0x20u;
        v5 = SmdGetObjPtr(8);
        if ( v5 )
        {
          childParts_F4 = v5->childParts_F4;
          NowFrame_98 = flt_82E6F0 * -50.0;
          childParts_F4->ang_A0.x = NowFrame_98;
        }
        v7 = SmdGetObjPtr(9);
        if ( v7 )
          v7->be_flag_4 |= 0x20u;
        v8 = SmdGetObjPtr(9);
        if ( v8 )
        {
          v9 = v8->childParts_F4;
          NowFrame_98 = flt_82E6F0 * 50.0;
          v9->ang_A0.x = NowFrame_98;
        }
        v10 = SmdGetObjPtr(0x18);
        if ( v10 )
          v10->setNoSuspend(v10, 1);
        v11 = SmdGetObjPtr(0x33);
        if ( v11 )
          v11->setNoSuspend(v11, 1);
        v12 = SmdGetObjPtr(0x34);
        if ( v12 )
          v12->setNoSuspend(v12, 1);
        if ( pSUB )
        {
          p_ang_A0 = &pPL->ang_A0;
          v14 = pSUB;
          cModel::setPos(pSUB, &pPL->pos_94);
          cModel::setAng(v14, p_ang_A0);
        }
        setRoomEtcBreakDisp(6u, 1, 1);
        SndRoomStrStop(3);
      }
    }
    else
    {
      NowCut_A0 = pEvent->NowCut_A0;
      switch ( NowCut_A0 )
      {
        case 0u:
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
              pEvent[1].Name_18[7] = 1;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
              pEvent[1].Name_18[7] = 1;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0900", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0910", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm1000", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm1010", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm1100", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm1110", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm1120", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm1300", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm1310", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm1500", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm1510", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm1600", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm1610", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
          }
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator>=(&NowFrame_98, 2) && !dword_E7D80C )
          {
            FadeSet_0(1, 7u, 0);
            dword_E7D80C = 1;
          }
          break;
        case 3u:
        case 6u:
        case 0xAu:
        case 0x10u:
        case 0x13u:
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
            EventCutEstSet(1u, NowCut_A0);
          break;
        case 0x14u:
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 2) )
            SndRoomStrStop(3);
          break;
        default:
          return;
      }
    }
  }
  else
  {
    v16 = SmdGetObjPtr(8);
    if ( v16 )
      v16->setNoSuspend(v16, 0);
    v17 = SmdGetObjPtr(9);
    if ( v17 )
      v17->setNoSuspend(v17, 0);
    v18 = SmdGetObjPtr(0x18);
    if ( v18 )
      v18->setNoSuspend(v18, 0);
    v19 = SmdGetObjPtr(0x33);
    if ( v19 )
      v19->setNoSuspend(v19, 0);
    v20 = SmdGetObjPtr(0x34);
    if ( v20 )
      v20->setNoSuspend(v20, 0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, g_R22e_work->espCoreKind_10, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, g_R22e_work->espCoreKind_10, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, g_R22e_work->espCoreKind_10, 0);
    setRoomEtcBreakDisp(6u, 0, 1);
  }
}
// 82E6F0: using guessed type float flt_82E6F0;
// E7D80C: using guessed type int dword_E7D80C;

//======================================================================
// R22eInit
// FO: 0x005AEE10 | RVA: 0x005AFA10 | VA: 0x009AFA10 | address: VERIFIED
// 1.1.0 FO: 0x005B0230 | RVA: 0x005B0E30 | VA: 0x009B0E30 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R22eInit()
{
  R22E_WORK_mb *v0; // esi
  uint8_t v1; // al

  dword_E7D80C = 0;
  g_R22e_work = (R22E_WORK_mb *)mem_calloc(0x30u, 0, 0, 1, 0xDu);
  SceExec(0x14u, R22EEventS00_mb, 0, 0, SCE_PRIO_2, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r200s00_func", Evt_R200S00_Func_R22E);
  SceSetItemEvent(8, 0x84, 5u, 6, r22e_openBox_mb, r22e_openedBox_mb, 0, 0);
  v0 = g_R22e_work;
  v1 = EspPullCoreKind();
  v0->espCoreKind_10 = v1;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, v1, 0, 0);
}
// E7D80C: using guessed type int dword_E7D80C;

//======================================================================
// dynInit_flt_E7D810_plusPi_702940
// FO: 0x00701D40 | RVA: 0x00702940 | VA: 0x00B02940 | address: VERIFIED
// 1.1.0 FO: 0x00703090 | RVA: 0x00703C90 | VA: 0x00B03C90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D810_plusPi_702940()
{
  flt_E7D810 = flt_82E6EC + 3.141592741012573;
}
// 82E6EC: using guessed type float flt_82E6EC;
// E7D810: using guessed type float flt_E7D810;

