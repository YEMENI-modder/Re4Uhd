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
void R351EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  Vec ang;
  Vec pos;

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
void Evt_R329S00_Func_R351(Event *pEvent)
{
  uint32_t FuncType;
  uint32_t v2;
  cSmdWork *WorkPtr;
  cObjScr *ObjPtr;
  cModel *model;
  cSmdWork *smdWork;
  cObjScr *scrObj;
  cModel *model2;
  cSmdWork *smdWork2;
  cObjScr *scrObj2;
  cModel *model3;
  cSmdWork *smdWork3;
  cObjScr *scrObj3;
  cModel *model4;
  cObjScr *scrObj4;
  cObjScr *pMod2;
  cObjScr *scrObj5;
  cObjScr *pMod3;
  cObjScr *scrObj6;
  cObjScr *pMod4;
  cObjScr *scrObj7;
  cObjScr *pMod5;
  uint32_t pAddr;
  cObj18 *pMod;
  Vec newAng;
  Vec newPos;

  newPos.x = 0.0;
  FuncType = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  if ( FuncType )
  {
    v2 = FuncType - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
        WorkPtr = SmdGetWorkPtr(0x29);
        ObjPtr = SmdGetObjPtr(0x29);
        model = ObjPtr;
        if ( ObjPtr && WorkPtr )
        {
          cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
          cModel::setAng(model, &WorkPtr->Ang_C);
        }
        smdWork = SmdGetWorkPtr(0x2A);
        scrObj = SmdGetObjPtr(0x2A);
        model2 = scrObj;
        if ( scrObj && smdWork )
        {
          cModel::setPos(scrObj, &smdWork->Pos_0);
          cModel::setAng(model2, &smdWork->Ang_C);
        }
        smdWork2 = SmdGetWorkPtr(0x2B);
        scrObj2 = SmdGetObjPtr(0x2B);
        model3 = scrObj2;
        if ( scrObj2 && smdWork2 )
        {
          cModel::setPos(scrObj2, &smdWork2->Pos_0);
          cModel::setAng(model3, &smdWork2->Ang_C);
        }
        smdWork3 = SmdGetWorkPtr(0x2C);
        scrObj3 = SmdGetObjPtr(0x2C);
        model4 = scrObj3;
        if ( scrObj3 )
        {
          if ( smdWork3 )
          {
            cModel::setPos(scrObj3, &smdWork3->Pos_0);
            cModel::setAng(model4, &smdWork3->Ang_C);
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
          scrObj4 = SmdGetObjPtr(0x29);
          pMod2 = scrObj4;
          if ( scrObj4 )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)scrObj4, 5u, 0, 2u, 0);
            cModel::setPos(pMod2, &newPos);
            cModel::setAng(pMod2, &newAng);
            pMod2->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, pMod2);
          }
          scrObj5 = SmdGetObjPtr(0x2A);
          pMod3 = scrObj5;
          if ( scrObj5 )
          {
            Event::SetMod(pEvent, "scr0100", (uint32_t)scrObj5, 5u, 0, 2u, 0);
            cModel::setPos(pMod3, &newPos);
            cModel::setAng(pMod3, &newAng);
            pMod3->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, pMod3);
          }
          scrObj6 = SmdGetObjPtr(0x2B);
          pMod4 = scrObj6;
          if ( scrObj6 )
          {
            Event::SetMod(pEvent, "scr0200", (uint32_t)scrObj6, 5u, 0, 2u, 0);
            cModel::setPos(pMod4, &newPos);
            cModel::setAng(pMod4, &newAng);
            pMod4->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, pMod4);
          }
          scrObj7 = SmdGetObjPtr(0x2C);
          pMod5 = scrObj7;
          if ( scrObj7 )
          {
            Event::SetMod(pEvent, "scr0300", (uint32_t)scrObj7, 5u, 0, 2u, 0);
            cModel::setPos(pMod5, &newPos);
            cModel::setAng(pMod5, &newAng);
            pMod5->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, pMod5);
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
          *(uint32_t *)(pAddr + 0x32C) &= ~0x40u;
      }
      else
      {
        pMod = (cObj18 *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(pEvent, &pAddr, "pl0200", 0, 0) )
          *(uint32_t *)(pAddr + 0x32C) |= 0x40u;
      }
      if ( pEvent->NowCut_A0 == 0x1A )
      {
        pMod = (cObj18 *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(pEvent, &pAddr, "em3000a", 0, 0) )
          *(uint32_t *)(pAddr + 0x32C) |= 0x40u;
      }
      else
      {
        pMod = (cObj18 *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(pEvent, &pAddr, "em3000a", 0, 0) )
          *(uint32_t *)(pAddr + 0x32C) &= ~0x40u;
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

//======================================================================
// R351Init
// FO: 0x005D8040 | RVA: 0x005D8C40 | VA: 0x009D8C40 | address: VERIFIED
// 1.1.0 FO: 0x005D9460 | RVA: 0x005DA060 | VA: 0x009DA060 | code: same
// address taken by: prologSt3
//======================================================================
void R351Init()
{
  dword_E7DBAC = 0;
  g_R351_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r329s00_func", Evt_R329S00_Func_R351);
  EventMgr::SetFunc(&EvtMgr, "evt_r329s99_func", Evt_R329S00_Func_R351);
  SceExec(0x14u, R351EventS00_mb, 0, 0, SCE_PRIO_2, 0);
}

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

