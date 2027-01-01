// st3/r336.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x005CA780 .. 0x00702100

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EBBC = 1.5707964; // weak | EXE VA 0x00C2B34C (1.1.0: 0x00C2EBBC) VERIFIED
R336_WORK_mb *g_R336_work; // EXE VA 0x0127A20C (1.1.0: 0x0127DA8C) LIKELY
int dword_E7DA90; // weak | EXE VA 0x0127A210 (1.1.0: 0x0127DA90) VERIFIED
float flt_E7DA94; // weak | EXE VA 0x0127A214 (1.1.0: 0x0127DA94) VERIFIED

//======================================================================
// R336EventS00_mb
// FO: 0x005CA780 | RVA: 0x005CB380 | VA: 0x009CB380 | address: VERIFIED
// 1.1.0 FO: 0x005CBBA0 | RVA: 0x005CC7A0 | VA: 0x009CC7A0 | code: same
// address taken by: R336Init
//======================================================================
void R336EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  Vec ang;
  Vec pos;

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R304_00;
  SceAtSetEnable(2u, 0);
  SeAtSetOnOff(0, 0);
  SndRoomStrStop(1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r304s00.evd", 0, 0x200u);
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
// r336_EvtTexRenderCamTrans_mb
// FO: 0x005CA8D0 | RVA: 0x005CB4D0 | VA: 0x009CB4D0 | address: VERIFIED
// 1.1.0 FO: 0x005CBCF0 | RVA: 0x005CC8F0 | VA: 0x009CC8F0 | code: same
// called by: Evt_R304S00_Func_R336
// call: void __usercall r336_EvtTexRenderCamTrans_mb(Event *a1@<esi>, int a2)
//======================================================================
void r336_EvtTexRenderCamTrans_mb(Event *pEvt, int a2)
{
  cObjScr *ObjPtr;
  bool Bin;
  cModel *pMod;
  uint32_t *pDat;

  if ( Event::GetMod(pEvt, (uint32_t *)&pMod, "pl0100", 0, 0) )
  {
    TexRenderModAddOt(0, pMod);
    TexRenderModAddOt(1u, pMod);
  }
  if ( Event::GetMod(pEvt, (uint32_t *)&pMod, "em1e00", 0, 0) )
  {
    TexRenderModAddOt(0, pMod);
    TexRenderModAddOt(1u, pMod);
  }
  ObjPtr = SmdGetObjPtr(5);
  pMod = ObjPtr;
  if ( ObjPtr )
  {
    TexRenderModAddOt(0, ObjPtr);
    TexRenderModAddOt(1u, pMod);
  }
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/etc_s00_001.fcv", 0) )
        TexRenderCamAddOt(0, &g_R336_work->evtCamStruct_108, pEvt, pDat);
      Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/et2_s00_001.fcv", 0);
    }
    else
    {
      if ( a2 != 0xA )
        return;
      if ( EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/etc_s00_010.fcv", 0) )
        TexRenderCamAddOt(0, &g_R336_work->evtCamStruct_108, pEvt, pDat);
      Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/et2_s00_010.fcv", 0);
    }
  }
  else
  {
    if ( EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/etc_s00_000.fcv", 0) )
      TexRenderCamAddOt(0, &g_R336_work->evtCamStruct_108, pEvt, pDat);
    Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/et2_s00_000.fcv", 0);
  }
  if ( Bin )
    TexRenderCamAddOt(1u, &g_R336_work->evtCamStruct_48C, pEvt, pDat);
}

//======================================================================
// Evt_R304S00_Func_R336
// FO: 0x005CAAC0 | RVA: 0x005CB6C0 | VA: 0x009CB6C0 | address: VERIFIED
// 1.1.0 FO: 0x005CBEE0 | RVA: 0x005CCAE0 | VA: 0x009CCAE0 | code: same
// address taken by: R336Init
//======================================================================
void Evt_R304S00_Func_R336(Event *pEvent)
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
  cObjScr *scrObj3;
  cObjScr *pMod;
  cObjScr *scrObj4;
  cObjScr *pMod2;
  cObjScr *scrObj5;
  cObjScr *pMod3;
  cObjScr *scrObj6;
  cModel *pMod4;
  cObjScr *scrObj7;
  cModel *pMod5;
  cObjScr *scrObj8;
  cObjScr *scrObj9;
  float NowFrame;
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
        WorkPtr = SmdGetWorkPtr(0x10);
        ObjPtr = SmdGetObjPtr(0x10);
        model = ObjPtr;
        if ( ObjPtr && WorkPtr )
        {
          cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
          cModel::setAng(model, &WorkPtr->Ang_C);
        }
        smdWork = SmdGetWorkPtr(0x11);
        scrObj = SmdGetObjPtr(0x11);
        model2 = scrObj;
        if ( scrObj && smdWork )
        {
          cModel::setPos(scrObj, &smdWork->Pos_0);
          cModel::setAng(model2, &smdWork->Ang_C);
        }
        smdWork2 = SmdGetWorkPtr(0x11);
        scrObj2 = SmdGetObjPtr(0x11);
        model3 = scrObj2;
        if ( scrObj2 )
        {
          if ( smdWork2 )
          {
            cModel::setPos(scrObj2, &smdWork2->Pos_0);
            cModel::setAng(model3, &smdWork2->Ang_C);
          }
        }
      }
    }
    else
    {
      if ( !pEvent->NowCut_A0 )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          scrObj3 = SmdGetObjPtr(0x10);
          pMod = scrObj3;
          if ( scrObj3 )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)scrObj3, 5u, 0, 2u, 0);
            cModel::setPos(pMod, &newPos);
            cModel::setAng(pMod, &newAng);
            pMod->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, pMod);
          }
          scrObj4 = SmdGetObjPtr(0x12);
          pMod2 = scrObj4;
          if ( scrObj4 )
          {
            Event::SetMod(pEvent, "scr0100", (uint32_t)scrObj4, 5u, 0, 2u, 0);
            cModel::setPos(pMod2, &newPos);
            cModel::setAng(pMod2, &newAng);
            pMod2->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, pMod2);
          }
          scrObj5 = SmdGetObjPtr(0x13);
          pMod3 = scrObj5;
          if ( scrObj5 )
          {
            Event::SetMod(pEvent, "scr0200", (uint32_t)scrObj5, 5u, 0, 2u, 0);
            cModel::setPos(pMod3, &newPos);
            cModel::setAng(pMod3, &newAng);
            pMod3->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, pMod3);
          }
        }
        NowFrame = pEvent->NowFrame_98;
        if ( NowFrame >= 2.0 && !dword_E7DA90 )
        {
          FadeSet_0(1, 0x14u, 0);
          dword_E7DA90 = 1;
        }
      }
      if ( pEvent->NowCut_A0 == 1 )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          scrObj8 = SmdGetObjPtr(0xA);
          if ( scrObj8 )
            TexRenderModSet(scrObj8, 0, g_R336_work->texBlendTbl_8, g_R336_work->texRenderMgr_0, 1, 1, 1, 1, 1.0);
          scrObj9 = SmdGetObjPtr(0xB);
          if ( scrObj9 )
            TexRenderModSet(scrObj9, 0, g_R336_work->texBlendTbl_80, g_R336_work->texRenderMgr_4, 1, 1, 1, 1, 1.0);
        }
        r336_EvtTexRenderCamTrans_mb(pEvent, 1);
      }
      else
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          scrObj6 = SmdGetObjPtr(0xA);
          pMod4 = scrObj6;
          if ( scrObj6 )
          {
            TexRenderModRes(scrObj6, 0);
            ModelInfoSetTrans(pMod4, 0, 1);
          }
          scrObj7 = SmdGetObjPtr(0xB);
          pMod5 = scrObj7;
          if ( scrObj7 )
          {
            TexRenderModRes(scrObj7, 0);
            ModelInfoSetTrans(pMod5, 0, 1);
          }
        }
      }
    }
  }
  else
  {
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  }
}

//======================================================================
// R336Init
// FO: 0x005CAF00 | RVA: 0x005CBB00 | VA: 0x009CBB00 | address: VERIFIED
// 1.1.0 FO: 0x005CC320 | RVA: 0x005CCF20 | VA: 0x009CCF20 | code: same
// address taken by: prologSt3
//======================================================================
void R336Init()
{
  int i;
  cEmWindow *ppEm;

  dword_E7DA90 = 0;
  g_R336_work = (R336_WORK_mb *)mem_calloc(0x81Cu, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r304s00_func", Evt_R304S00_Func_R336);
  SceExec(0x14u, R336EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
  for ( i = 0x19; i < 0x20; ++i )
  {
    if ( getRoomEtcWindow(i, &ppEm, 1) )
      cEmWindow::SetEnableDamage(ppEm, 0);
  }
  TexRenderInit(&g_R336_work->texRenderMgr_0, 0, (RTX_REPTYPE)1);
  TexRenderInit(&g_R336_work->texRenderMgr_4, 0, (RTX_REPTYPE)1);
}

//======================================================================
// dynInit_flt_E7DA94_plusPi_702D00
// FO: 0x00702100 | RVA: 0x00702D00 | VA: 0x00B02D00 | address: VERIFIED
// 1.1.0 FO: 0x00703450 | RVA: 0x00704050 | VA: 0x00B04050 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DA94_plusPi_702D00()
{
  flt_E7DA94 = flt_82EBBC + 3.141592741012573;
}

