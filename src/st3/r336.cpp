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
void __cdecl R336EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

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
//======================================================================
void __usercall r336_EvtTexRenderCamTrans_mb(Event *a1@<esi>, int a2)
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
        TexRenderCamAddOt(0, &g_R336_work->evtCamStruct_108, a1, pDat);
      Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/et2_s00_001.fcv", 0);
    }
    else
    {
      if ( a2 != 0xA )
        return;
      if ( EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/etc_s00_010.fcv", 0) )
        TexRenderCamAddOt(0, &g_R336_work->evtCamStruct_108, a1, pDat);
      Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/et2_s00_010.fcv", 0);
    }
  }
  else
  {
    if ( EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/etc_s00_000.fcv", 0) )
      TexRenderCamAddOt(0, &g_R336_work->evtCamStruct_108, a1, pDat);
    Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r304/s00/cam/et2_s00_000.fcv", 0);
  }
  if ( Bin )
    TexRenderCamAddOt(1u, &g_R336_work->evtCamStruct_48C, a1, pDat);
}

//======================================================================
// Evt_R304S00_Func_R336
// FO: 0x005CAAC0 | RVA: 0x005CB6C0 | VA: 0x009CB6C0 | address: VERIFIED
// 1.1.0 FO: 0x005CBEE0 | RVA: 0x005CCAE0 | VA: 0x009CCAE0 | code: same
// address taken by: R336Init
//======================================================================
void __cdecl Evt_R304S00_Func_R336(Event *pEvent)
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
        NowFrame_98 = pEvent->NowFrame_98;
        if ( NowFrame_98 >= 2.0 && !dword_E7DA90 )
        {
          FadeSet_0(1, 0x14u, 0);
          dword_E7DA90 = 1;
        }
      }
      if ( pEvent->NowCut_A0 == 1 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          v22 = SmdGetObjPtr(0xA);
          if ( v22 )
            TexRenderModSet(v22, 0, g_R336_work->texBlendTbl_8, g_R336_work->texRenderMgr_0, 1, 1, 1, 1, 1.0);
          v23 = SmdGetObjPtr(0xB);
          if ( v23 )
            TexRenderModSet(v23, 0, g_R336_work->texBlendTbl_80, g_R336_work->texRenderMgr_4, 1, 1, 1, 1, 1.0);
        }
        r336_EvtTexRenderCamTrans_mb(pEvent, 1);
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
// E7DA90: using guessed type int dword_E7DA90;

//======================================================================
// R336Init
// FO: 0x005CAF00 | RVA: 0x005CBB00 | VA: 0x009CBB00 | address: VERIFIED
// 1.1.0 FO: 0x005CC320 | RVA: 0x005CCF20 | VA: 0x009CCF20 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R336Init()
{
  signed int i; // esi
  cEmWindow *ppEm; // [esp+4h] [ebp-4h] BYREF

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
// E7DA90: using guessed type int dword_E7DA90;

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
// 82EBBC: using guessed type float flt_82EBBC;
// E7DA94: using guessed type float flt_E7DA94;

