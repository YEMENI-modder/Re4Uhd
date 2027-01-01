// st3/r353.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x005D8E80 .. 0x00702320

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82F058 = 1.5707964; // weak | EXE VA 0x00C2B7E8 (1.1.0: 0x00C2F058) VERIFIED
R353_WORK_mb *g_R353_work; // EXE VA 0x0127A350 (1.1.0: 0x0127DBD0) LIKELY
int dword_E7DBD4; // weak | EXE VA 0x0127A354 (1.1.0: 0x0127DBD4) VERIFIED
float flt_E7DBD8; // weak | EXE VA 0x0127A358 (1.1.0: 0x0127DBD8) VERIFIED

//======================================================================
// R353EventS00_mb
// FO: 0x005D8E80 | RVA: 0x005D9A80 | VA: 0x009D9A80 | address: VERIFIED
// 1.1.0 FO: 0x005DA2A0 | RVA: 0x005DAEA0 | VA: 0x009DAEA0 | code: same
// address taken by: R353Init
//======================================================================
void __cdecl R353EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceAtSetEnable(3u, 0);
  SceEventStart(0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r331s00.evd", 0, 0);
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
// Evt_R331S00_Func_R353
// FO: 0x005D8F90 | RVA: 0x005D9B90 | VA: 0x009D9B90 | address: VERIFIED
// 1.1.0 FO: 0x005DA3B0 | RVA: 0x005DAFB0 | VA: 0x009DAFB0 | code: same
// address taken by: R353Init
//======================================================================
void __cdecl Evt_R331S00_Func_R353(Event *pEvent)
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
      NowFrame_98 = pEvent->NowFrame_98;
      if ( NowFrame_98 >= 2.0 && !dword_E7DBD4 )
      {
        FadeSet_0(1, 5u, 0);
        dword_E7DBD4 = 1;
      }
    }
  }
}
// E7DBD4: using guessed type int dword_E7DBD4;

//======================================================================
// Evt_R331S10_Func_R353
// FO: 0x005D9180 | RVA: 0x005D9D80 | VA: 0x009D9D80 | address: VERIFIED
// 1.1.0 FO: 0x005DA5A0 | RVA: 0x005DB1A0 | VA: 0x009DB1A0 | code: same
// address taken by: R353Init
//======================================================================
void __cdecl Evt_R331S10_Func_R353(Event *pEvent)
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
        st3_setCountDownTimer(g_R353_work->CountDownTimer_0 - pEvent->MaxTotalFrame_94);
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
      }
    }
  }
  else
  {
    g_R353_work->CountDownTimer_0 = st3_getCountDownTimer();
  }
}

//======================================================================
// R353Init
// FO: 0x005D9380 | RVA: 0x005D9F80 | VA: 0x009D9F80 | address: VERIFIED
// 1.1.0 FO: 0x005DA7A0 | RVA: 0x005DB3A0 | VA: 0x009DB3A0 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R353Init()
{
  dword_E7DBD4 = 0;
  g_R353_work = (R353_WORK_mb *)mem_calloc(4u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r331s00_func", Evt_R331S00_Func_R353);
  EventMgr::SetFunc(&EvtMgr, "evt_r331s10_func", Evt_R331S10_Func_R353);
  SceExec(0x14u, R353EventS00_mb, 0, 0, SCE_PRIO_2, 0);
}
// E7DBD4: using guessed type int dword_E7DBD4;

//======================================================================
// dynInit_flt_E7DBD8_plusPi_702F20
// FO: 0x00702320 | RVA: 0x00702F20 | VA: 0x00B02F20 | address: VERIFIED
// 1.1.0 FO: 0x00703670 | RVA: 0x00704270 | VA: 0x00B04270 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DBD8_plusPi_702F20()
{
  flt_E7DBD8 = flt_82F058 + 3.141592741012573;
}
// 82F058: using guessed type float flt_82F058;
// E7DBD8: using guessed type float flt_E7DBD8;

