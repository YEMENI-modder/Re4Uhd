// st3/r329.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x003F2E60 .. 0x006FEF40

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F840 = 1.5707964; // weak | EXE VA 0x00C1BFD8 (1.1.0: 0x00C1F840) VERIFIED
int g_R329_work; // weak | EXE VA 0x00C78918 (1.1.0: 0x00C7C198) VERIFIED
float flt_87C19C; // weak | EXE VA 0x00C7891C (1.1.0: 0x00C7C19C) VERIFIED

//======================================================================
// R329EventS00
// FO: 0x003F2E60 | RVA: 0x003F3A60 | VA: 0x007F3A60 | address: VERIFIED
// 1.1.0 FO: 0x003F4000 | RVA: 0x003F4C00 | VA: 0x007F4C00 | code: same
// address taken by: R329Init
//======================================================================
void R329EventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_13;
    pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_21;
    SceEventStart(0);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r329s00.evd", 3u, 0);
    FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
    newPos.x = -1890.0;
    newPos.y = -922.0;
    newPos.z = -662.0;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = -1.5;
    newPos.z = 0.0;
    cModel::setAng(pPL, &newPos);
    pG->Flags_SCENARIO_2_52D4[0] |= SCF_R329_ASHLEY_HELP;
    pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
    SubCharInit(1u, &pPL->pos_94, pPL->ang_A0.y);
    SubCharCtrl(SCC_CHASE, 0);
    newPos.x = -1890.0;
    newPos.y = -922.0;
    newPos.z = -662.0;
    cModel::setPos(pSUB, &newPos);
    newPos.x = 0.0;
    newPos.y = -1.5;
    newPos.z = 0.0;
    cModel::setAng(pSUB, &newPos);
    SndBgmTblSet(0x329u, 1u);
    SndRoomBgmStart(0, 0);
    SndRoomBgmStart(1u, 0);
    SeAtSetOnOff(0, 1u);
    SeAtSetOnOff(1u, 1u);
    SceEventEnd(0);
  }
}

//======================================================================
// Evt_R329S00_Func
// FO: 0x003F30C0 | RVA: 0x003F3CC0 | VA: 0x007F3CC0 | address: VERIFIED
// 1.1.0 FO: 0x003F4260 | RVA: 0x003F4E60 | VA: 0x007F4E60 | code: same
// address taken by: R329Init
//======================================================================
void Evt_R329S00_Func(Event *pEvent)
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
// R329Init
// FO: 0x003F3880 | RVA: 0x003F4480 | VA: 0x007F4480 | address: VERIFIED
// 1.1.0 FO: 0x003F4A20 | RVA: 0x003F5620 | VA: 0x007F5620 | code: same
// address taken by: prologSt3
//======================================================================
void R329Init()
{
  uint8_t EmIdFromList;

  g_R329_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r329s00_func", Evt_R329S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r329s99_func", Evt_R329S00_Func);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SmdSetTrans(0x30, 0);
    SmdSetTrans(0x31, 0);
    SmdSetTrans(0x2E, 1);
    SmdSetTrans(0x2F, 1);
    SmdSetTrans(0x2B, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  }
  else
  {
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r329s00.evd", 3u, 0, EvtReadNoBlock, 0);
    pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
    SceExec(0x14u, R329EventS00, 0, 0, SCE_PRIO_2, 0);
    EmIdFromList = GetEmIdFromList(0x95u);
    EmReadSearch(EmIdFromList, 0, 0);
    SmdSetTrans(0x30, 1);
    SmdSetTrans(0x31, 1);
    SmdSetTrans(0x2E, 0);
    SmdSetTrans(0x2F, 0);
    SeAtSetOnOff(0, 0);
    SeAtSetOnOff(1u, 0);
  }
}

//======================================================================
// dynInit_flt_87C19C_plusPi_6FFB40
// FO: 0x006FEF40 | RVA: 0x006FFB40 | VA: 0x00AFFB40 | address: VERIFIED
// 1.1.0 FO: 0x00700290 | RVA: 0x00700E90 | VA: 0x00B00E90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C19C_plusPi_6FFB40()
{
  flt_87C19C = flt_81F840 + 3.141592741012573;
}

