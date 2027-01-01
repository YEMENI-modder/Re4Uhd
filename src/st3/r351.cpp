// st3/r351.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x005D76F0 .. 0x007022E0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EFF4 = 1.5707964; // weak | EXE VA 0x00C2B784 (1.1.0: 0x00C2EFF4) VERIFIED
int g_R351_work; // weak | EXE VA 0x0127A328 (1.1.0: 0x0127DBA8) VERIFIED
int dword_E7DBAC; // weak | EXE VA 0x0127A32C (1.1.0: 0x0127DBAC) VERIFIED
float flt_E7DBB0; // weak | EXE VA 0x0127A330 (1.1.0: 0x0127DBB0) VERIFIED

//======================================================================
// R351EventS00_mb
// FO: 0x005D76F0 | RVA: 0x005D82F0 | VA: 0x009D82F0 | address: VERIFIED
// 1.1.0 FO: 0x005D8B10 | RVA: 0x005D9710 | VA: 0x009D9710 | code: same
// address taken by: R351Init
//======================================================================
void __cdecl R351EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_13;
  pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_21;
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r329s00.evd", 0, 0);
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
// Evt_R329S00_Func_R351
// FO: 0x005D7830 | RVA: 0x005D8430 | VA: 0x009D8430 | address: VERIFIED
// 1.1.0 FO: 0x005D8C50 | RVA: 0x005D9850 | VA: 0x009D9850 | code: same
// address taken by: R351Init
//======================================================================
void __cdecl Evt_R329S00_Func_R351(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  cSmdWork *WorkPtr; // edi
  cObjScr *ObjPtr; // eax
  cModel *v5; // esi
  cSmdWork *v6; // edi
  cObjScr *v7; // eax
  cModel *v8; // esi
  cSmdWork *v9; // edi
  cObjScr *v10; // eax
  cModel *v11; // esi
  cSmdWork *v12; // edi
  cObjScr *v13; // eax
  cModel *v14; // esi
  cObjScr *v15; // eax
  cObjScr *v16; // edi
  cObjScr *v17; // eax
  cObjScr *v18; // edi
  cObjScr *v19; // eax
  cObjScr *v20; // edi
  cObjScr *v21; // eax
  cObjScr *v22; // edi
  uint32_t pAddr; // [esp+4h] [ebp-24h] BYREF
  cObj18 *pMod; // [esp+8h] [ebp-20h] BYREF
  Vec newAng; // [esp+Ch] [ebp-1Ch] BYREF
  Vec newPos; // [esp+18h] [ebp-10h] BYREF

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
        pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
        WorkPtr = SmdGetWorkPtr(0x29);
        ObjPtr = SmdGetObjPtr(0x29);
        v5 = ObjPtr;
        if ( ObjPtr && WorkPtr )
        {
          cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
          cModel::setAng(v5, &WorkPtr->Ang_C);
        }
        v6 = SmdGetWorkPtr(0x2A);
        v7 = SmdGetObjPtr(0x2A);
        v8 = v7;
        if ( v7 && v6 )
        {
          cModel::setPos(v7, &v6->Pos_0);
          cModel::setAng(v8, &v6->Ang_C);
        }
        v9 = SmdGetWorkPtr(0x2B);
        v10 = SmdGetObjPtr(0x2B);
        v11 = v10;
        if ( v10 && v9 )
        {
          cModel::setPos(v10, &v9->Pos_0);
          cModel::setAng(v11, &v9->Ang_C);
        }
        v12 = SmdGetWorkPtr(0x2C);
        v13 = SmdGetObjPtr(0x2C);
        v14 = v13;
        if ( v13 )
        {
          if ( v12 )
          {
            cModel::setPos(v13, &v12->Pos_0);
            cModel::setAng(v14, &v12->Ang_C);
          }
        }
        SmdSetTrans(0x30, 0);
        SmdSetTrans(0x31, 0);
        SmdSetTrans(0x2E, 1);
        SmdSetTrans(0x2F, 1);
        SmdSetTrans(0x2B, 0);
        SmdSetTrans(0x33, 1);
        SmdSetTrans(0x32, 1);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      }
    }
    else
    {
      if ( !pEvent->NowCut_A0 )
      {
        pMod = (cObj18 *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pMod, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0000", 0, 0) )
            pMod->be_flag_4 &= ~0x1000000u;
          v15 = SmdGetObjPtr(0x29);
          v16 = v15;
          if ( v15 )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)v15, 5u, 0, 2u, 0);
            cModel::setPos(v16, &newPos);
            cModel::setAng(v16, &newAng);
            v16->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v16);
          }
          v17 = SmdGetObjPtr(0x2A);
          v18 = v17;
          if ( v17 )
          {
            Event::SetMod(pEvent, "scr0100", (uint32_t)v17, 5u, 0, 2u, 0);
            cModel::setPos(v18, &newPos);
            cModel::setAng(v18, &newAng);
            v18->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v18);
          }
          v19 = SmdGetObjPtr(0x2B);
          v20 = v19;
          if ( v19 )
          {
            Event::SetMod(pEvent, "scr0200", (uint32_t)v19, 5u, 0, 2u, 0);
            cModel::setPos(v20, &newPos);
            cModel::setAng(v20, &newAng);
            v20->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v20);
          }
          v21 = SmdGetObjPtr(0x2C);
          v22 = v21;
          if ( v21 )
          {
            Event::SetMod(pEvent, "scr0300", (uint32_t)v21, 5u, 0, 2u, 0);
            cModel::setPos(v22, &newPos);
            cModel::setAng(v22, &newAng);
            v22->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v22);
          }
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "et1200", 0, 0) )
          {
            Obj18CmfOn(pMod, EvtCmfTransNoCtr);
            pMod->be_flag_4 |= 2u;
          }
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "et1210", 0, 0) )
          {
            Obj18CmfOn(pMod, EvtCmfTransNoCtr);
            pMod->be_flag_4 |= 2u;
          }
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "et1220", 0, 0) )
          {
            Obj18CmfOn(pMod, EvtCmfTransNoCtr);
            pMod->be_flag_4 |= 2u;
          }
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "et1230", 0, 0) )
          {
            Obj18CmfOn(pMod, EvtCmfTransNoCtr);
            pMod->be_flag_4 |= 2u;
          }
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "et1240", 0, 0) )
          {
            Obj18CmfOn(pMod, EvtCmfTransNoCtr);
            pMod->be_flag_4 |= 2u;
          }
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "et1250", 0, 0) )
          {
            Obj18CmfOn(pMod, EvtCmfTransNoCtr);
            pMod->be_flag_4 |= 2u;
          }
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "et1260", 0, 0) )
          {
            Obj18CmfOn(pMod, EvtCmfTransNoCtr);
            pMod->be_flag_4 |= 2u;
          }
        }
        pMod = (cObj18 *)LODWORD(pEvent->NowFrame_98);
        if ( *(float *)&pMod >= 2.0 && !dword_E7DBAC )
        {
          FadeSet_0(1, 2u, 0);
          dword_E7DBAC = 1;
        }
      }
      if ( pEvent->NowCut_A0 )
      {
        pMod = (cObj18 *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0100", 0, 0) )
          pMod->be_flag_32C &= ~0x40u;
      }
      else
      {
        pMod = (cObj18 *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0100", 0, 0) )
          pMod->be_flag_32C |= 0x40u;
      }
      if ( pEvent->NowCut_A0 > 0x14 )
      {
        pMod = (cObj18 *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(pEvent, &pAddr, "pl0200", 0, 0) )
          *(_DWORD *)(pAddr + 0x32C) &= ~0x40u;
      }
      else
      {
        pMod = (cObj18 *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(pEvent, &pAddr, "pl0200", 0, 0) )
          *(_DWORD *)(pAddr + 0x32C) |= 0x40u;
      }
      if ( pEvent->NowCut_A0 == 0x1A )
      {
        pMod = (cObj18 *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(pEvent, &pAddr, "em3000a", 0, 0) )
          *(_DWORD *)(pAddr + 0x32C) |= 0x40u;
      }
      else
      {
        pMod = (cObj18 *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(pEvent, &pAddr, "em3000a", 0, 0) )
          *(_DWORD *)(pAddr + 0x32C) &= ~0x40u;
      }
    }
  }
  else
  {
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    SmdSetTrans(0x30, 1);
    SmdSetTrans(0x31, 1);
    SmdSetTrans(0x2E, 0);
    SmdSetTrans(0x2F, 0);
    SmdSetTrans(0x33, 0);
    SmdSetTrans(0x32, 0);
  }
}
// E7DBAC: using guessed type int dword_E7DBAC;

//======================================================================
// R351Init
// FO: 0x005D8040 | RVA: 0x005D8C40 | VA: 0x009D8C40 | address: VERIFIED
// 1.1.0 FO: 0x005D9460 | RVA: 0x005DA060 | VA: 0x009DA060 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R351Init()
{
  dword_E7DBAC = 0;
  g_R351_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r329s00_func", Evt_R329S00_Func_R351);
  EventMgr::SetFunc(&EvtMgr, "evt_r329s99_func", Evt_R329S00_Func_R351);
  SceExec(0x14u, R351EventS00_mb, 0, 0, SCE_PRIO_2, 0);
}
// E7DBA8: using guessed type int g_R351_work;
// E7DBAC: using guessed type int dword_E7DBAC;

//======================================================================
// dynInit_flt_E7DBB0_plusPi_702EE0
// FO: 0x007022E0 | RVA: 0x00702EE0 | VA: 0x00B02EE0 | address: VERIFIED
// 1.1.0 FO: 0x00703630 | RVA: 0x00704230 | VA: 0x00B04230 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DBB0_plusPi_702EE0()
{
  flt_E7DBB0 = flt_82EFF4 + 3.141592741012573;
}
// 82EFF4: using guessed type float flt_82EFF4;
// E7DBB0: using guessed type float flt_E7DBB0;

