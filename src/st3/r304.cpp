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
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  char v1[12]; // [esp+0h] [ebp-Ch] BYREF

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
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint8_t EmIdFromList; // al
  signed int i; // esi
  cEmWindow *ppEm[3]; // [esp+0h] [ebp-Ch] BYREF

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
//======================================================================
void __usercall r304_EvtTexRenderCamTrans(Event *a1@<esi>, int a2)
{
  cObjScr *ObjPtr; // eax
  bool Bin; // al
  cModel *pMod; // [esp+0h] [ebp-8h] BYREF
  uint32_t *pDat; // [esp+4h] [ebp-4h] BYREF

  if ( Event::GetMod(a1, (uint32_t *)&pMod, "pl0100", 0, 0) )
  {
    TexRenderModAddOt(0, pMod);
    TexRenderModAddOt(1u, pMod);
  }
  if ( Event::GetMod(a1, (uint32_t *)&pMod, "em1e00", 0, 0) )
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
        TexRenderCamAddOt(0, &g_R304_work->evtCamStruct_108, a1, pDat);
      Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/et2_s00_001.fcv", 0);
    }
    else
    {
      if ( a2 != 0xA )
        return;
      if ( EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/etc_s00_010.fcv", 0) )
        TexRenderCamAddOt(0, &g_R304_work->evtCamStruct_108, a1, pDat);
      Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/et2_s00_010.fcv", 0);
    }
  }
  else
  {
    if ( EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/etc_s00_000.fcv", 0) )
      TexRenderCamAddOt(0, &g_R304_work->evtCamStruct_108, a1, pDat);
    Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/et2_s00_000.fcv", 0);
  }
  if ( Bin )
    TexRenderCamAddOt(1u, &g_R304_work->evtCamStruct_48C, a1, pDat);
}

//======================================================================
// r304_DuraluminCaseOpen
// FO: 0x00433CC0 | RVA: 0x004348C0 | VA: 0x008348C0 | address: VERIFIED
// 1.1.0 FO: 0x00434EE0 | RVA: 0x00435AE0 | VA: 0x00835AE0 | code: same
// address taken by: R304Init
//======================================================================
void __cdecl r304_DuraluminCaseOpen(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXP, 0, 0x18, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r304_DuraluminCaseOpened
// FO: 0x00433CF0 | RVA: 0x004348F0 | VA: 0x008348F0 | address: VERIFIED
// 1.1.0 FO: 0x00434F10 | RVA: 0x00435B10 | VA: 0x00835B10 | code: same
// address taken by: R304Init
//======================================================================
void __cdecl r304_DuraluminCaseOpened(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXP, 1, 0x18, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r304_LockerOpen
// FO: 0x00433D20 | RVA: 0x00434920 | VA: 0x00834920 | address: VERIFIED
// 1.1.0 FO: 0x00434F40 | RVA: 0x00435B40 | VA: 0x00835B40 | code: same
// address taken by: R304Init
//======================================================================
void __cdecl r304_LockerOpen(int smdId0)
{
  OpenBoxMain(OpenBoxR, 0, 0x1C, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r304_LockerOpened
// FO: 0x00433D50 | RVA: 0x00434950 | VA: 0x00834950 | address: VERIFIED
// 1.1.0 FO: 0x00434F70 | RVA: 0x00435B70 | VA: 0x00835B70 | code: same
// address taken by: R304Init
//======================================================================
void __cdecl r304_LockerOpened(int smdId0)
{
  OpenBoxMain(OpenBoxR, 1, 0x1C, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// Evt_R304S00_Func
// FO: 0x00433D80 | RVA: 0x00434980 | VA: 0x00834980 | address: VERIFIED
// 1.1.0 FO: 0x00434FA0 | RVA: 0x00435BA0 | VA: 0x00835BA0 | code: same
// address taken by: R304Init
//======================================================================
void __cdecl Evt_R304S00_Func(Event *pEvent)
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
  cObjScr *v12; // eax
  cObjScr *v13; // edi
  cObjScr *v14; // eax
  cObjScr *v15; // edi
  cObjScr *v16; // eax
  cObjScr *v17; // edi
  cObjScr *v18; // eax
  cModel *v19; // esi
  cObjScr *v20; // eax
  cModel *v21; // esi
  cObjScr *v22; // eax
  cObjScr *v23; // eax
  float NowFrame_98; // [esp+Ch] [ebp-20h] BYREF
  Vec newAng; // [esp+10h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+1Ch] [ebp-10h] BYREF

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
        WorkPtr = SmdGetWorkPtr(0x10);
        ObjPtr = SmdGetObjPtr(0x10);
        v5 = ObjPtr;
        if ( ObjPtr && WorkPtr )
        {
          cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
          cModel::setAng(v5, &WorkPtr->Ang_C);
        }
        v6 = SmdGetWorkPtr(0x11);
        v7 = SmdGetObjPtr(0x11);
        v8 = v7;
        if ( v7 && v6 )
        {
          cModel::setPos(v7, &v6->Pos_0);
          cModel::setAng(v8, &v6->Ang_C);
        }
        v9 = SmdGetWorkPtr(0x11);
        v10 = SmdGetObjPtr(0x11);
        v11 = v10;
        if ( v10 )
        {
          if ( v9 )
          {
            cModel::setPos(v10, &v9->Pos_0);
            cModel::setAng(v11, &v9->Ang_C);
          }
        }
      }
    }
    else
    {
      if ( !pEvent->NowCut_A0 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          v12 = SmdGetObjPtr(0x10);
          v13 = v12;
          if ( v12 )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)v12, 5u, 0, 2u, 0);
            cModel::setPos(v13, &newPos);
            cModel::setAng(v13, &newAng);
            v13->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v13);
          }
          v14 = SmdGetObjPtr(0x12);
          v15 = v14;
          if ( v14 )
          {
            Event::SetMod(pEvent, "scr0100", (uint32_t)v14, 5u, 0, 2u, 0);
            cModel::setPos(v15, &newPos);
            cModel::setAng(v15, &newAng);
            v15->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v15);
          }
          v16 = SmdGetObjPtr(0x13);
          v17 = v16;
          if ( v16 )
          {
            Event::SetMod(pEvent, "scr0200", (uint32_t)v16, 5u, 0, 2u, 0);
            cModel::setPos(v17, &newPos);
            cModel::setAng(v17, &newAng);
            v17->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v17);
          }
        }
      }
      if ( pEvent->NowCut_A0 == 1 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          v22 = SmdGetObjPtr(0xA);
          if ( v22 )
            TexRenderModSet(v22, 0, g_R304_work->texBlendTbl_8, g_R304_work->texRenderMgr_0, 1, 1, 1, 1, 1.0);
          v23 = SmdGetObjPtr(0xB);
          if ( v23 )
            TexRenderModSet(v23, 0, g_R304_work->texBlendTbl_80, g_R304_work->texRenderMgr_4, 1, 1, 1, 1, 1.0);
        }
        r304_EvtTexRenderCamTrans(pEvent, 1);
      }
      else
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          v18 = SmdGetObjPtr(0xA);
          v19 = v18;
          if ( v18 )
          {
            TexRenderModRes(v18, 0);
            ModelInfoSetTrans(v19, 0, 1);
          }
          v20 = SmdGetObjPtr(0xB);
          v21 = v20;
          if ( v20 )
          {
            TexRenderModRes(v20, 0);
            ModelInfoSetTrans(v21, 0, 1);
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
void __cdecl R304Init()
{
  uint8_t EmIdFromList; // al
  signed int i; // esi
  R304_WORK_mb *v2; // esi
  cEmWindow *ppEm; // [esp+4h] [ebp-14h] BYREF
  Vec v4; // [esp+8h] [ebp-10h] BYREF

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
  if ( pG->prevRoomId_4FB0 == 0x305 && cEmWrap::setEm(&g_R304_work->emWrap_810, 0x25u, 6, 0, 1, 1) == 1 )
  {
    v2 = g_R304_work;
    v4.x = -13750.0;
    v4.y = 0.0;
    v4.z = 4860.0;
    cEmWrap::setPos(&g_R304_work->emWrap_810, &v4);
    v4.x = 0.0;
    v4.y = 1.59;
    v4.z = 0.0;
    cEmWrap::setAng(&v2->emWrap_810, &v4);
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
// 82061C: using guessed type float flt_82061C;
// 87C4A4: using guessed type float flt_87C4A4;

