// st3/r357.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x005DF8E0 .. 0x007023A0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82F244 = 1.5707964; // weak | EXE VA 0x00C2B9D4 (1.1.0: 0x00C2F244) VERIFIED
R357_WORK_mb *g_R357_work; // EXE VA 0x0127A3E8 (1.1.0: 0x0127DC68) LIKELY
int dword_E7DC6C; // weak | EXE VA 0x0127A3EC (1.1.0: 0x0127DC6C) VERIFIED
float flt_E7DC70; // weak | EXE VA 0x0127A3F0 (1.1.0: 0x0127DC70) VERIFIED

//======================================================================
// R357EventS10_mb
// FO: 0x005DF8E0 | RVA: 0x005E04E0 | VA: 0x009E04E0 | address: VERIFIED
// 1.1.0 FO: 0x005E0D00 | RVA: 0x005E1900 | VA: 0x009E1900 | code: same
// address taken by: R357Init
//======================================================================
void __cdecl R357EventS10_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  SceEventStart(0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r331s10.evd", 0, 0);
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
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
// Evt_R331S00_Func_R357
// FO: 0x005DFA00 | RVA: 0x005E0600 | VA: 0x009E0600 | address: VERIFIED
// 1.1.0 FO: 0x005E0E20 | RVA: 0x005E1A20 | VA: 0x009E1A20 | code: same
// address taken by: R357Init
//======================================================================
void __cdecl Evt_R331S00_Func_R357(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  cSmdWork *WorkPtr; // edi
  cObjScr *ObjPtr; // eax
  cModel *v5; // esi
  int NowCut_A0; // eax
  cObjScr *v7; // eax
  cObjScr *v8; // esi
  int v9; // [esp-8h] [ebp-2Ch]
  float NowFrame_98; // [esp+4h] [ebp-20h] BYREF
  Vec newAng; // [esp+8h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+14h] [ebp-10h] BYREF

  newPos.x = 0.0;
  newPos.y = 0.0;
  FuncType_F0 = pEvent->FuncType_F0;
  newPos.z = 0.0;
  v2 = FuncType_F0 - 1;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      WorkPtr = SmdGetWorkPtr(0x24);
      ObjPtr = SmdGetObjPtr(0x24);
      v5 = ObjPtr;
      if ( ObjPtr )
      {
        if ( WorkPtr )
        {
          cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
          cModel::setAng(v5, &WorkPtr->Ang_C);
        }
      }
      pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    }
  }
  else
  {
    NowCut_A0 = pEvent->NowCut_A0;
    if ( NowCut_A0 )
    {
      if ( NowCut_A0 == 4 )
      {
        v9 = pEvent->MaxFrame_9C - 0x28;
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, v9) )
          j_j_FadeSet(2, 0x28u, 0);
      }
    }
    else
    {
      NowFrame_98 = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
      {
        v7 = SmdGetObjPtr(0x24);
        v8 = v7;
        if ( v7 )
        {
          Event::SetMod(pEvent, "scr0000", (uint32_t)v7, 5u, 0, 2u, 0);
          cModel::setPos(v8, &newPos);
          cModel::setAng(v8, &newAng);
          v8->be_flag_4 |= 0x20u;
          Event::EspSetModelPtr(pEvent, v8);
        }
      }
    }
  }
}

//======================================================================
// Evt_R331S10_Func_R357
// FO: 0x005DFBA0 | RVA: 0x005E07A0 | VA: 0x009E07A0 | address: VERIFIED
// 1.1.0 FO: 0x005E0FC0 | RVA: 0x005E1BC0 | VA: 0x009E1BC0 | code: same
// address taken by: R357Init
//======================================================================
void __cdecl Evt_R331S10_Func_R357(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  cSmdWork *WorkPtr; // ebx
  cObjScr *ObjPtr; // eax
  cModel *v5; // esi
  int NowCut_A0; // eax
  cObjScr *v7; // eax
  cObjScr *v8; // esi
  int v9; // [esp-8h] [ebp-2Ch]
  float NowFrame_98; // [esp+4h] [ebp-20h] BYREF
  Vec newAng; // [esp+8h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+14h] [ebp-10h] BYREF

  newPos.x = 0.0;
  FuncType_F0 = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  if ( FuncType_F0 )
  {
    v2 = FuncType_F0 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        WorkPtr = SmdGetWorkPtr(0x24);
        ObjPtr = SmdGetObjPtr(0x24);
        v5 = ObjPtr;
        if ( ObjPtr )
        {
          if ( WorkPtr )
          {
            cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
            cModel::setAng(v5, &WorkPtr->Ang_C);
          }
        }
        st3_setCountDownTimer(g_R357_work->CountDownTimer_0 - pEvent->MaxTotalFrame_94);
        st3_startCountDown();
        pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
      }
    }
    else
    {
      NowCut_A0 = pEvent->NowCut_A0;
      if ( NowCut_A0 )
      {
        if ( NowCut_A0 == 2 )
        {
          v9 = pEvent->MaxFrame_9C - 0x28;
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, v9) )
            j_j_FadeSet(2, 0x28u, 0);
        }
      }
      else
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          v7 = SmdGetObjPtr(0x24);
          v8 = v7;
          if ( v7 )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)v7, 5u, 0, 2u, 0);
            cModel::setPos(v8, &newPos);
            cModel::setAng(v8, &newAng);
            v8->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v8);
          }
          FadeSet_0(2, 0x28u, 0);
        }
        NowFrame_98 = pEvent->NowFrame_98;
        if ( NowFrame_98 >= 2.0 && !dword_E7DC6C )
        {
          FadeSet_0(1, 2u, 0);
          dword_E7DC6C = 1;
        }
      }
    }
  }
  else
  {
    g_R357_work->CountDownTimer_0 = st3_getCountDownTimer();
  }
}
// E7DC6C: using guessed type int dword_E7DC6C;

//======================================================================
// R357Init
// FO: 0x005DFDF0 | RVA: 0x005E09F0 | VA: 0x009E09F0 | address: VERIFIED
// 1.1.0 FO: 0x005E1210 | RVA: 0x005E1E10 | VA: 0x009E1E10 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R357Init()
{
  dword_E7DC6C = 0;
  g_R357_work = (R357_WORK_mb *)mem_calloc(4u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r331s00_func", Evt_R331S00_Func_R357);
  EventMgr::SetFunc(&EvtMgr, "evt_r331s10_func", Evt_R331S10_Func_R357);
  SndBgmTblSetDisable(3u, 0);
  SndBgmTblSet(0x331u, 2u);
  SceExec(0x14u, R357EventS10_mb, 0, 0, SCE_PRIO_2, 0);
}
// E7DC6C: using guessed type int dword_E7DC6C;

//======================================================================
// dynInit_flt_E7DC70_plusPi_702FA0
// FO: 0x007023A0 | RVA: 0x00702FA0 | VA: 0x00B02FA0 | address: VERIFIED
// 1.1.0 FO: 0x007036F0 | RVA: 0x007042F0 | VA: 0x00B042F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DC70_plusPi_702FA0()
{
  flt_E7DC70 = flt_82F244 + 3.141592741012573;
}
// 82F244: using guessed type float flt_82F244;
// E7DC70: using guessed type float flt_E7DC70;

