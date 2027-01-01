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
void __cdecl R329EventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec newPos; // [esp+10h] [ebp-10h] BYREF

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
void __cdecl Evt_R329S00_Func(Event *pEvent)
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

//======================================================================
// R329Init
// FO: 0x003F3880 | RVA: 0x003F4480 | VA: 0x007F4480 | address: VERIFIED
// 1.1.0 FO: 0x003F4A20 | RVA: 0x003F5620 | VA: 0x007F5620 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R329Init()
{
  uint8_t EmIdFromList; // al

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
// 87C198: using guessed type int g_R329_work;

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
// 81F840: using guessed type float flt_81F840;
// 87C19C: using guessed type float flt_87C19C;

