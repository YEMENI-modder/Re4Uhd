// st3/r331.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x003F51A0 .. 0x006FEF80

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F8B0 = 1.5707964; // weak | EXE VA 0x00C1C048 (1.1.0: 0x00C1F8B0) VERIFIED
R331_WORK_mb *g_R331_work; // EXE VA 0x00C78938 (1.1.0: 0x00C7C1B8) LIKELY
float flt_87C1BC; // weak | EXE VA 0x00C7893C (1.1.0: 0x00C7C1BC) VERIFIED

//======================================================================
// R331ExecEventS00
// FO: 0x003F51A0 | RVA: 0x003F5DA0 | VA: 0x007F5DA0 | address: VERIFIED
// 1.1.0 FO: 0x003F6340 | RVA: 0x003F6F40 | VA: 0x007F6F40 | code: same
// address taken by: R331Init
//======================================================================
void R331ExecEventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec pos; // [esp+0h] [ebp-1Ch] BYREF
  Vec ang; // [esp+Ch] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SceAtSetEnable(3u, 0);
    SceEventStart(0);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r331s00.evd", 0, 0);
    SceEventEnd(0);
    pG->Flags_STATUS_3_5028[0] |= STA_SAVEDATA_NO_UPDATE;
    SubCharCtrl(SCC_KILL, 0);
    pG->Flags_STATUS_3_5028[0] &= ~STA_SUB_ASHLEY;
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    pos.x = -42000.0;
    pos.y = 15800.0;
    pos.z = 46900.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    SceAtExecRoomJump(0x332u, &pos, &ang, 0, 0);
  }
}

//======================================================================
// R331ExecEventS10
// FO: 0x003F52E0 | RVA: 0x003F5EE0 | VA: 0x007F5EE0 | address: VERIFIED
// 1.1.0 FO: 0x003F6480 | RVA: 0x003F7080 | VA: 0x007F7080 | code: same
// address taken by: R331Init
//======================================================================
void __cdecl R331ExecEventS10()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+8h] [ebp-1Ch] BYREF
  Vec pos; // [esp+14h] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    SceSleep(1u);
    SceEventStart(0);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r331s10.evd", 0, 1u);
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
    SceEventEnd(0);
    pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    pos.x = -646166.0;
    pos.y = -12718.0;
    pos.z = -588290.0;
    ang.x = 0.0;
    ang.y = -1.78;
    ang.z = 0.0;
    SceAtExecRoomJump(0x333u, &pos, &ang, 0, 0);
  }
}

//======================================================================
// Evt_R331S00_Func
// FO: 0x003F5440 | RVA: 0x003F6040 | VA: 0x007F6040 | address: VERIFIED
// 1.1.0 FO: 0x003F65E0 | RVA: 0x003F71E0 | VA: 0x007F71E0 | code: same
// address taken by: R331Init
//======================================================================
void __cdecl Evt_R331S00_Func(Event *pEvent)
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
// Evt_R331S10_Func
// FO: 0x003F55E0 | RVA: 0x003F61E0 | VA: 0x007F61E0 | address: VERIFIED
// 1.1.0 FO: 0x003F6780 | RVA: 0x003F7380 | VA: 0x007F7380 | code: same
// address taken by: R331Init
//======================================================================
void __cdecl Evt_R331S10_Func(Event *pEvent)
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
        st3_setCountDownTimer(g_R331_work->CountDownTimer_0 - pEvent->MaxTotalFrame_94);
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
    g_R331_work->CountDownTimer_0 = st3_getCountDownTimer();
  }
}

//======================================================================
// R331Init
// FO: 0x003F57E0 | RVA: 0x003F63E0 | VA: 0x007F63E0 | address: VERIFIED
// 1.1.0 FO: 0x003F6980 | RVA: 0x003F7580 | VA: 0x007F7580 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R331Init()
{
  g_R331_work = (R331_WORK_mb *)mem_calloc(4u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r331s00_func", Evt_R331S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r331s10_func", Evt_R331S10_Func);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, R331ExecEventS00, 0, 1u);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r331s00.evd", 0, 0, EvtReadNoBlock, 0);
  }
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R332_BOSS_DIE) != 0 )
  {
    SndBgmTblSetDisable(3u, 0);
    SceExec(0x14u, R331ExecEventS10, 0, 2u, SCE_PRIO_2, 0);
    st3_startCountDown();
  }
  else
  {
    SndBgmTblSetEnable(3u, 0);
  }
}

//======================================================================
// field_set_0_3F64E0
// FO: 0x003F58E0 | RVA: 0x003F64E0 | VA: 0x007F64E0 | address: VERIFIED
// 1.1.0 FO: 0x003F6A80 | RVA: 0x003F7680 | VA: 0x007F7680 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_set_0_3F64E0(_DWORD *this, int a2)
{
  *this = a2;
  return a2;
}

//======================================================================
// field_set_0_3F64F0
// FO: 0x003F58F0 | RVA: 0x003F64F0 | VA: 0x007F64F0 | address: VERIFIED
// 1.1.0 FO: 0x003F6A90 | RVA: 0x003F7690 | VA: 0x007F7690 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_set_0_3F64F0(_DWORD *this, int a2)
{
  *this = a2;
  return a2;
}

//======================================================================
// dynInit_flt_87C1BC_plusPi_6FFB80
// FO: 0x006FEF80 | RVA: 0x006FFB80 | VA: 0x00AFFB80 | address: VERIFIED
// 1.1.0 FO: 0x007002D0 | RVA: 0x00700ED0 | VA: 0x00B00ED0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C1BC_plusPi_6FFB80()
{
  flt_87C1BC = flt_81F8B0 + 3.141592741012573;
}
// 81F8B0: using guessed type float flt_81F8B0;
// 87C1BC: using guessed type float flt_87C1BC;

