// st3/r304.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x004338C0 .. 0x006FF370

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82061C = 1.5707964; // weak | EXE VA 0x00C1CDB4 (1.1.0: 0x00C2061C) VERIFIED
R304_WORK_mb *g_R304_work; // EXE VA 0x00C78C20 (1.1.0: 0x00C7C4A0) LIKELY
float flt_87C4A4; // weak | EXE VA 0x00C78C24 (1.1.0: 0x00C7C4A4) VERIFIED

//======================================================================
// r304_EnemySet
// FO: 0x004338C0 | RVA: 0x004344C0 | VA: 0x008344C0 | address: VERIFIED
// 1.1.0 FO: 0x00434AE0 | RVA: 0x004356E0 | VA: 0x008356E0 | code: same
// address taken by: R304Init
//======================================================================
void r304_EnemySet()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  char v1[12];

  cEmWrap::cEmWrap((cEmWrap *)v1);
  SceAtSetEnable(3u, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  if ( cEmWrap::setEm((cEmWrap *)v1, 0x4Du, 0xFFFFFFFF, 1, 1, 1) )
    cEmWrap::setGoto((cEmWrap *)v1, &pPL->pos_94, 0xD);
  if ( cEmWrap::setEm((cEmWrap *)v1, 0x4Eu, 0xFFFFFFFF, 1, 1, 1) )
    cEmWrap::setGoto((cEmWrap *)v1, &pPL->pos_94, 0xD);
}

//======================================================================
// R304EventS00
// FO: 0x00433980 | RVA: 0x00434580 | VA: 0x00834580 | address: VERIFIED
// 1.1.0 FO: 0x00434BA0 | RVA: 0x004357A0 | VA: 0x008357A0 | code: same
// address taken by: R304Init
//======================================================================
void R304EventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint8_t EmIdFromList;
  int i;
  cEmWindow *ppEm[3];

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    pG->Flags_SCENARIO_2_52D4[0] |= SCF_R304_00;
    SceAtSetEnable(2u, 0);
    SeAtSetOnOff(0, 0);
    SndRoomStrStop(1);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
    EmIdFromList = GetEmIdFromList(0x28u);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r304s00.evd", EmIdFromList, 0x200u);
    ppEm[2] = (cEmWindow *)0xFF000000;
    ppEm[1] = 0;
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    SubScreenOpen(SS_OPEN_MAP, SS_ATTR_EVENT);
    SndRoomStrStart(1u, 0, 1);
    for ( i = 0x19; i < 0x20; ++i )
    {
      if ( getRoomEtcWindow(i, ppEm, 1) )
        cEmWindow::SetEnableDamage(ppEm[0], 1);
    }
  }
}

//======================================================================
// r304_EvtTexRenderCamTrans
// FO: 0x00433AD0 | RVA: 0x004346D0 | VA: 0x008346D0 | address: VERIFIED
// 1.1.0 FO: 0x00434CF0 | RVA: 0x004358F0 | VA: 0x008358F0 | code: same
// GameCube name: EvtTexRenderCamTrans
// called by: Evt_R304S00_Func
// call: void __usercall r304_EvtTexRenderCamTrans(Event *a1@<esi>, int a2)
//======================================================================
void r304_EvtTexRenderCamTrans(Event *pEvt, int a2)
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
        TexRenderCamAddOt(0, &g_R304_work->evtCamStruct_108, pEvt, pDat);
      Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/et2_s00_001.fcv", 0);
    }
    else
    {
      if ( a2 != 0xA )
        return;
      if ( EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/etc_s00_010.fcv", 0) )
        TexRenderCamAddOt(0, &g_R304_work->evtCamStruct_108, pEvt, pDat);
      Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/et2_s00_010.fcv", 0);
    }
  }
  else
  {
    if ( EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/etc_s00_000.fcv", 0) )
      TexRenderCamAddOt(0, &g_R304_work->evtCamStruct_108, pEvt, pDat);
    Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/et2_s00_000.fcv", 0);
  }
  if ( Bin )
    TexRenderCamAddOt(1u, &g_R304_work->evtCamStruct_48C, pEvt, pDat);
}

//======================================================================
// r304_DuraluminCaseOpen
// FO: 0x00433CC0 | RVA: 0x004348C0 | VA: 0x008348C0 | address: VERIFIED
// 1.1.0 FO: 0x00434EE0 | RVA: 0x00435AE0 | VA: 0x00835AE0 | code: same
// address taken by: R304Init
//======================================================================
void r304_DuraluminCaseOpen(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXP, 0, 0x18, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r304_DuraluminCaseOpened
// FO: 0x00433CF0 | RVA: 0x004348F0 | VA: 0x008348F0 | address: VERIFIED
// 1.1.0 FO: 0x00434F10 | RVA: 0x00435B10 | VA: 0x00835B10 | code: same
// address taken by: R304Init
//======================================================================
void r304_DuraluminCaseOpened(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXP, 1, 0x18, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r304_LockerOpen
// FO: 0x00433D20 | RVA: 0x00434920 | VA: 0x00834920 | address: VERIFIED
// 1.1.0 FO: 0x00434F40 | RVA: 0x00435B40 | VA: 0x00835B40 | code: same
// address taken by: R304Init
//======================================================================
void r304_LockerOpen(int smdId0)
{
  OpenBoxMain(OpenBoxR, 0, 0x1C, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r304_LockerOpened
// FO: 0x00433D50 | RVA: 0x00434950 | VA: 0x00834950 | address: VERIFIED
// 1.1.0 FO: 0x00434F70 | RVA: 0x00435B70 | VA: 0x00835B70 | code: same
// address taken by: R304Init
//======================================================================
void r304_LockerOpened(int smdId0)
{
  OpenBoxMain(OpenBoxR, 1, 0x1C, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// Evt_R304S00_Func
// FO: 0x00433D80 | RVA: 0x00434980 | VA: 0x00834980 | address: VERIFIED
// 1.1.0 FO: 0x00434FA0 | RVA: 0x00435BA0 | VA: 0x00835BA0 | code: same
// address taken by: R304Init
//======================================================================
void Evt_R304S00_Func(Event *pEvent)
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
      }
      if ( pEvent->NowCut_A0 == 1 )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          scrObj8 = SmdGetObjPtr(0xA);
          if ( scrObj8 )
            TexRenderModSet(scrObj8, 0, g_R304_work->texBlendTbl_8, g_R304_work->texRenderMgr_0, 1, 1, 1, 1, 1.0);
          scrObj9 = SmdGetObjPtr(0xB);
          if ( scrObj9 )
            TexRenderModSet(scrObj9, 0, g_R304_work->texBlendTbl_80, g_R304_work->texRenderMgr_4, 1, 1, 1, 1, 1.0);
        }
        r304_EvtTexRenderCamTrans(pEvent, 1);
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
// R304Init
// FO: 0x00434180 | RVA: 0x00434D80 | VA: 0x00834D80 | address: VERIFIED
// 1.1.0 FO: 0x004353A0 | RVA: 0x00435FA0 | VA: 0x00835FA0 | code: same
// address taken by: prologSt3
//======================================================================
void R304Init()
{
  uint8_t EmIdFromList;
  int i;
  R304_WORK_mb *r304Work;
  cEmWindow *ppEm;
  Vec vec2;

  g_R304_work = (R304_WORK_mb *)mem_calloc(0x81Cu, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r304s00_func", Evt_R304S00_Func);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SeAtSetOnOff(0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  else
  {
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R304EventS00, 0, 1u);
    EmIdFromList = GetEmIdFromList(0x28u);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r304s00.evd", EmIdFromList, 0, EvtReadNoBlock, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
    for ( i = 0x19; i < 0x20; ++i )
    {
      if ( getRoomEtcWindow(i, &ppEm, 1) )
        cEmWindow::SetEnableDamage(ppEm, 0);
    }
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r304_EnemySet, 0, 1u);
  if ( pG->prevRoomId_4FB0 == ROOM_R305 && cEmWrap::setEm(&g_R304_work->emWrap_810, 0x25u, 6, 0, 1, 1) == 1 )
  {
    r304Work = g_R304_work;
    vec2.x = -13750.0;
    vec2.y = 0.0;
    vec2.z = 4860.0;
    cEmWrap::setPos(&g_R304_work->emWrap_810, &vec2);
    vec2.x = 0.0;
    vec2.y = 1.59;
    vec2.z = 0.0;
    cEmWrap::setAng(&r304Work->emWrap_810, &vec2);
  }
  SceSetItemEvent(4, 0x81, 2u, 2, r304_DuraluminCaseOpen, r304_DuraluminCaseOpened, (void *)0x17, 0);
  SceSetItemEvent(5, 0x82, 3u, 1, r304_LockerOpen, r304_LockerOpened, (void *)0x20, 0);
  TexRenderInit(&g_R304_work->texRenderMgr_0, 0, (RTX_REPTYPE)1);
  TexRenderInit(&g_R304_work->texRenderMgr_4, 0, (RTX_REPTYPE)1);
}

//======================================================================
// dynInit_flt_87C4A4_plusPi_6FFF70
// FO: 0x006FF370 | RVA: 0x006FFF70 | VA: 0x00AFFF70 | address: VERIFIED
// 1.1.0 FO: 0x007006C0 | RVA: 0x007012C0 | VA: 0x00B012C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C4A4_plusPi_6FFF70()
{
  flt_87C4A4 = flt_82061C + 3.141592741012573;
}

