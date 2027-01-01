// st1/r131.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 24 | FO 0x005A25D0 .. 0x00701C60

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_82E4D8 = { 112971.0, 2262.0, 16941.0 }; // idb | EXE VA 0x00C2AC68 (1.1.0: 0x00C2E4D8) VERIFIED
Vec stru_82E4E4 = { 117073.0, 2262.0, 17411.0 }; // idb | EXE VA 0x00C2AC74 (1.1.0: 0x00C2E4E4) VERIFIED
Vec stru_82E4F0 = { 121549.0, 2262.0, 15823.0 }; // idb | EXE VA 0x00C2AC80 (1.1.0: 0x00C2E4F0) VERIFIED
float flt_82E500 = 1.5707964; // weak | EXE VA 0x00C2AC90 (1.1.0: 0x00C2E500) VERIFIED
Vec stru_82E518 = { 0.0, -4.0020399, 0.0 }; // idb | EXE VA 0x00C2ACA8 (1.1.0: 0x00C2E518) VERIFIED
Vec stru_82E524 = { 0.0, -3.1642821, 0.0 }; // idb | EXE VA 0x00C2ACB4 (1.1.0: 0x00C2E524) VERIFIED
Vec stru_82E530 = { 0.0, -3.1642821, 0.0 }; // idb | EXE VA 0x00C2ACC0 (1.1.0: 0x00C2E530) VERIFIED
float flt_82E550 = 0.94999999; // weak | EXE VA 0x00C2ACE0 (1.1.0: 0x00C2E550) VERIFIED
float flt_82E554 = 1.0; // weak | EXE VA 0x00C2ACE4 (1.1.0: 0x00C2E554) VERIFIED
float flt_82E558 = 1.5; // weak | EXE VA 0x00C2ACE8 (1.1.0: 0x00C2E558) VERIFIED
float flt_82E55C = 1.5; // weak | EXE VA 0x00C2ACEC (1.1.0: 0x00C2E55C) VERIFIED
R131_WORK_mb *g_R131_work; // EXE VA 0x01279F14 (1.1.0: 0x0127D794) LIKELY
int dword_E7D798; // weak | EXE VA 0x01279F18 (1.1.0: 0x0127D798) VERIFIED
float flt_E7D79C; // weak | EXE VA 0x01279F1C (1.1.0: 0x0127D79C) VERIFIED

//======================================================================
// r131_EventDogAppear_maybe
// FO: 0x005A25D0 | RVA: 0x005A31D0 | VA: 0x009A31D0 | address: VERIFIED
// 1.1.0 FO: 0x005A39F0 | RVA: 0x005A45F0 | VA: 0x009A45F0 | code: same
// address taken by: R131Init
//======================================================================
void r131_EventDogAppear_maybe()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  Vec ang;
  Vec pos;

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(3u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r119s00.evd", 0, 0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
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
// r131_koyaA_delete
// FO: 0x005A26F0 | RVA: 0x005A32F0 | VA: 0x009A32F0 | address: VERIFIED
// 1.1.0 FO: 0x005A3B10 | RVA: 0x005A4710 | VA: 0x009A4710 | code: same
// called by: R131Init, r131_koyaA_destroy
//======================================================================
void r131_koyaA_delete()
{
  cSatMgr::destroy(&SatMgr, g_R131_work->satPtr_48[0]);
  cSatMgr::destroy(&EatMgr, g_R131_work->satPtr_48[3]);
  SmdSetTrans(1, 0);
  SmdSetTrans(4, 0);
  SmdSetTrans(5, 0);
  SmdSetTrans(0x27, 0);
  SmdSetTrans(0x26, 0);
  SceAtSetEnable(0x98u, 0);
  SceAtSetEnable(0x99u, 0);
  SceAtSetEnable(0xA3u, 1);
  SceAtSetEnable(0xA4u, 1);
}

//======================================================================
// r131_koyaB_smd_delete
// FO: 0x005A27A0 | RVA: 0x005A33A0 | VA: 0x009A33A0 | address: VERIFIED
// 1.1.0 FO: 0x005A3BC0 | RVA: 0x005A47C0 | VA: 0x009A47C0 | code: same
// name: LIKELY (was R119_setObjectVisible_5A33A0; copy of r132_koyaB_smd_delete in st1/r132.cpp)
// called by: Evt_R119S00_Func_R131
//======================================================================
void r131_koyaB_smd_delete()
{
  SmdSetTrans(2, 0);
  SmdSetTrans(6, 0);
  SmdSetTrans(7, 0);
  SmdSetTrans(0x29, 0);
  SmdSetTrans(0x28, 0);
}

//======================================================================
// r131_koyaB_delete
// FO: 0x005A27E0 | RVA: 0x005A33E0 | VA: 0x009A33E0 | address: VERIFIED
// 1.1.0 FO: 0x005A3C00 | RVA: 0x005A4800 | VA: 0x009A4800 | code: same
// called by: R131Init, r131_koyaB_destroy
//======================================================================
void r131_koyaB_delete()
{
  cSatMgr::destroy(&SatMgr, g_R131_work->satPtr_48[1]);
  cSatMgr::destroy(&EatMgr, g_R131_work->satPtr_48[4]);
  SmdSetTrans(2, 0);
  SmdSetTrans(6, 0);
  SmdSetTrans(7, 0);
  SmdSetTrans(0x29, 0);
  SmdSetTrans(0x28, 0);
  SceAtSetEnable(0x97u, 0);
  SceAtSetEnable(0xA2u, 1);
}

//======================================================================
// r131_koyaC_delete
// FO: 0x005A2870 | RVA: 0x005A3470 | VA: 0x009A3470 | address: VERIFIED
// 1.1.0 FO: 0x005A3C90 | RVA: 0x005A4890 | VA: 0x009A4890 | code: same
// called by: R131Init, r131_koyaC_destroy
//======================================================================
void r131_koyaC_delete()
{
  cSatMgr::destroy(&SatMgr, g_R131_work->satPtr_48[2]);
  cSatMgr::destroy(&EatMgr, g_R131_work->satPtr_48[5]);
  SmdSetTrans(3, 0);
  SmdSetTrans(8, 0);
  SmdSetTrans(9, 0);
  SmdSetTrans(0x2B, 0);
  SmdSetTrans(0x2A, 0);
  SceAtSetEnable(0x93u, 0);
  SceAtSetEnable(0x94u, 0);
  SceAtSetEnable(0x95u, 0);
  SceAtSetEnable(0x9Fu, 1);
  SceAtSetEnable(0xA0u, 1);
  SceAtSetEnable(0xA1u, 1);
}

//======================================================================
// r131_YaneA_delete
// FO: 0x005A2940 | RVA: 0x005A3540 | VA: 0x009A3540 | address: VERIFIED
// 1.1.0 FO: 0x005A3D60 | RVA: 0x005A4960 | VA: 0x009A4960 | code: same
// called by: R131Init, r131_YaneA_destroy
//======================================================================
void r131_YaneA_delete()
{
  cSatMgr::destroy(&EatMgr, g_R131_work->satPtr_48[3]);
  g_R131_work->satPtr_48[3] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
                                0,
                                &stru_82E4D8,
                                &stru_82E530,
                                0);
  SmdSetTrans(4, 0);
  SmdSetTrans(5, 0);
  SmdSetTrans(0x27, 1);
  SmdSetTrans(0x26, 1);
}

//======================================================================
// r131_YaneB_delete
// FO: 0x005A29D0 | RVA: 0x005A35D0 | VA: 0x009A35D0 | address: VERIFIED
// 1.1.0 FO: 0x005A3DF0 | RVA: 0x005A49F0 | VA: 0x009A49F0 | code: same
// called by: Evt_R119S00_Func_R131, R131Init, r131_YaneB_destroy
//======================================================================
void r131_YaneB_delete()
{
  cSatMgr::destroy(&EatMgr, g_R131_work->satPtr_48[4]);
  g_R131_work->satPtr_48[4] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
                                0,
                                &stru_82E4E4,
                                &stru_82E524,
                                0);
  SmdSetTrans(6, 0);
  SmdSetTrans(7, 0);
  SmdSetTrans(0x29, 1);
  SmdSetTrans(0x28, 1);
}

//======================================================================
// r131_YaneC_delete
// FO: 0x005A2A70 | RVA: 0x005A3670 | VA: 0x009A3670 | address: VERIFIED
// 1.1.0 FO: 0x005A3E90 | RVA: 0x005A4A90 | VA: 0x009A4A90 | code: same
// called by: R131Init, r131_YaneC_destroy
//======================================================================
void r131_YaneC_delete()
{
  cSatMgr::destroy(&EatMgr, g_R131_work->satPtr_48[5]);
  g_R131_work->satPtr_48[5] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
                                0,
                                &stru_82E4F0,
                                &stru_82E518,
                                0);
  SmdSetTrans(8, 0);
  SmdSetTrans(9, 0);
  SmdSetTrans(0x2B, 1);
  SmdSetTrans(0x2A, 1);
}

//======================================================================
// r131_koya_init
// FO: 0x005A2B00 | RVA: 0x005A3700 | VA: 0x009A3700 | address: VERIFIED
// 1.1.0 FO: 0x005A3F20 | RVA: 0x005A4B20 | VA: 0x009A4B20 | code: same
// called by: R131Init
//======================================================================
void r131_koya_init()
{
  SmdSetTrans(1, 1);
  SmdSetTrans(4, 1);
  SmdSetTrans(5, 1);
  SmdSetTrans(0x27, 0);
  SmdSetTrans(0x26, 0);
  SmdSetTrans(2, 1);
  SmdSetTrans(6, 1);
  SmdSetTrans(7, 1);
  SmdSetTrans(0x29, 0);
  SmdSetTrans(0x28, 0);
  SmdSetTrans(3, 1);
  SmdSetTrans(8, 1);
  SmdSetTrans(9, 1);
  SmdSetTrans(0x2B, 0);
  SmdSetTrans(0x2A, 0);
}

//======================================================================
// Evt_R119S00_Func_R131
// FO: 0x005A2BC0 | RVA: 0x005A37C0 | VA: 0x009A37C0 | address: VERIFIED
// 1.1.0 FO: 0x005A3FE0 | RVA: 0x005A4BE0 | VA: 0x009A4BE0 | code: same
// address taken by: R131Init
//======================================================================
void Evt_R119S00_Func_R131(Event *pEvent)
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
  cObjScr *pMod;
  cObjScr *scrObj5;
  cObjScr *pMod2;
  cObjScr *scrObj6;
  cObjScr *pMod3;
  cObjScr *scrObj7;
  cObjScr *pMod4;
  uint32_t pAddr;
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
        SmdSetTrans(0x2C, 1);
        SmdSetTrans(0x24, 0);
        SmdSetTrans(0x25, 0);
        SmdSetTrans(6, 1);
        SmdSetTrans(7, 1);
        SmdSetTrans(0xC, 1);
        SmdSetTrans(0xD, 1);
        SmdSetTrans(0xE, 1);
        SmdSetTrans(0xF, 1);
        SmdSetTrans(0x30, 1);
        setRoomEtcDisp(1u, 1, 1);
        SmdSetTrans(0x1D, 1);
        SmdSetTrans(0, 1);
        SmdSetTrans(0x1C, 1);
        SmdSetTrans(0x1B, 1);
        SmdSetTrans(0x1F, 1);
        SmdSetTrans(0x2D, 1);
        SmdSetTrans(8, 1);
        SmdSetTrans(9, 1);
        WorkPtr = SmdGetWorkPtr(0x21);
        ObjPtr = SmdGetObjPtr(0x21);
        model = ObjPtr;
        if ( ObjPtr && WorkPtr )
        {
          cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
          cModel::setAng(model, &WorkPtr->Ang_C);
        }
        smdWork = SmdGetWorkPtr(0x22);
        scrObj = SmdGetObjPtr(0x22);
        model2 = scrObj;
        if ( scrObj && smdWork )
        {
          cModel::setPos(scrObj, &smdWork->Pos_0);
          cModel::setAng(model2, &smdWork->Ang_C);
        }
        smdWork2 = SmdGetWorkPtr(0x24);
        scrObj2 = SmdGetObjPtr(0x24);
        model3 = scrObj2;
        if ( scrObj2 && smdWork2 )
        {
          cModel::setPos(scrObj2, &smdWork2->Pos_0);
          cModel::setAng(model3, &smdWork2->Ang_C);
        }
        smdWork3 = SmdGetWorkPtr(0x25);
        scrObj3 = SmdGetObjPtr(0x25);
        model4 = scrObj3;
        if ( scrObj3 )
        {
          if ( smdWork3 )
          {
            cModel::setPos(scrObj3, &smdWork3->Pos_0);
            cModel::setAng(model4, &smdWork3->Ang_C);
          }
        }
      }
    }
    else
    {
      switch ( pEvent->NowCut_A0 )
      {
        case 0:
          NowFrame = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
          {
            scrObj4 = SmdGetObjPtr(0x21);
            pMod = scrObj4;
            if ( scrObj4 )
            {
              Event::SetMod(pEvent, "scr0000", (uint32_t)scrObj4, 5u, 0, 2u, 0);
              cModel::setPos(pMod, &newPos);
              cModel::setAng(pMod, &newAng);
              pMod->be_flag_4 |= 0x20u;
              Event::EspSetModelPtr(pEvent, pMod);
            }
            scrObj5 = SmdGetObjPtr(0x22);
            pMod2 = scrObj5;
            if ( scrObj5 )
            {
              Event::SetMod(pEvent, "scr0100", (uint32_t)scrObj5, 5u, 0, 2u, 0);
              cModel::setPos(pMod2, &newPos);
              cModel::setAng(pMod2, &newAng);
              pMod2->be_flag_4 |= 0x20u;
              Event::EspSetModelPtr(pEvent, pMod2);
            }
            scrObj6 = SmdGetObjPtr(0x25);
            pMod3 = scrObj6;
            if ( scrObj6 )
            {
              Event::SetMod(pEvent, "scr0200", (uint32_t)scrObj6, 5u, 0, 2u, 0);
              cModel::setPos(pMod3, &newPos);
              cModel::setAng(pMod3, &newAng);
              pMod3->be_flag_4 |= 0x20u;
              Event::EspSetModelPtr(pEvent, pMod3);
            }
            scrObj7 = SmdGetObjPtr(0x24);
            pMod4 = scrObj7;
            if ( scrObj7 )
            {
              Event::SetMod(pEvent, "scr0300", (uint32_t)scrObj7, 5u, 0, 2u, 0);
              cModel::setPos(pMod4, &newPos);
              cModel::setAng(pMod4, &newAng);
              pMod4->be_flag_4 |= 0x20u;
              Event::EspSetModelPtr(pEvent, pMod4);
            }
            if ( Event::GetMod(pEvent, &pAddr, "em2b00", 0, 0) )
              *(uint32_t *)(pAddr + 4) |= 0x10u;
          }
          NowFrame = pEvent->NowFrame_98;
          if ( FixedFrame::operator>=(&NowFrame, 2) && !dword_E7D798 )
          {
            FadeSet_0(1, 0xAu, 0);
            dword_E7D798 = 1;
          }
          break;
        case 0xC:
          SmdSetTrans(0x2C, 0);
          SmdSetTrans(0x24, 1);
          SmdSetTrans(0x25, 1);
          break;
        case 0xD:
          SmdSetTrans(0x2C, 1);
          SmdSetTrans(0x24, 0);
          SmdSetTrans(0x25, 0);
          goto LABEL_34;
        case 0xE:
          NowFrame = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
            SmdSetTrans(0x1D, 0);
          break;
        case 0x10:
LABEL_34:
          NowFrame = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
          {
            SmdSetTrans(6, 0);
            SmdSetTrans(7, 0);
            SmdSetTrans(0xC, 0);
            SmdSetTrans(0xD, 0);
            SmdSetTrans(0xE, 0);
            SmdSetTrans(0xF, 0);
            SmdSetTrans(0x30, 0);
            setRoomEtcDisp(1u, 0, 1);
          }
          break;
        case 0x13:
          NowFrame = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
          {
            SmdSetTrans(0, 0);
            SmdSetTrans(0x1C, 0);
            SmdSetTrans(0x1B, 0);
            SmdSetTrans(0x2D, 0);
            SmdSetTrans(0x1F, 0);
          }
          break;
        case 0x14:
          NowFrame = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
          {
            SmdSetTrans(0x1B, 0);
            SmdSetTrans(0x2D, 0);
          }
          break;
        case 0x17:
          NowFrame = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
          {
            SmdSetTrans(6, 0);
            SmdSetTrans(7, 0);
            SmdSetTrans(8, 0);
            SmdSetTrans(9, 0);
          }
          break;
        default:
          NowFrame = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
          {
            SmdSetTrans(6, 1);
            SmdSetTrans(7, 1);
            SmdSetTrans(0xC, 1);
            SmdSetTrans(0xD, 1);
            SmdSetTrans(0xE, 1);
            SmdSetTrans(0xF, 1);
            SmdSetTrans(0x30, 1);
            setRoomEtcDisp(1u, 1, 1);
            SmdSetTrans(0x1D, 1);
            SmdSetTrans(0, 1);
            SmdSetTrans(0x1C, 1);
            SmdSetTrans(0x1B, 1);
            SmdSetTrans(0x1F, 1);
            SmdSetTrans(0x2D, 1);
            SmdSetTrans(8, 1);
            SmdSetTrans(9, 1);
          }
          break;
      }
    }
  }
  else
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
      r131_YaneB_delete();
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
      r131_koyaB_smd_delete();
  }
}

//======================================================================
// Evt_R119S10_Func_R131
// FO: 0x005A3450 | RVA: 0x005A4050 | VA: 0x009A4050 | address: VERIFIED
// 1.1.0 FO: 0x005A4870 | RVA: 0x005A5470 | VA: 0x009A5470 | code: same
// address taken by: R131Init
//======================================================================
void Evt_R119S10_Func_R131(Event *pEvent)
{
  Event *event;
  uint32_t pAddr;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) )
    {
      if ( Event::GetMod(event, &pAddr, "em2b00", 0, 0) )
        *(uint32_t *)(pAddr + 4) |= 0x10u;
    }
  }
}

//======================================================================
// Evt_R119S20_Func_R131
// FO: 0x005A34C0 | RVA: 0x005A40C0 | VA: 0x009A40C0 | address: VERIFIED
// 1.1.0 FO: 0x005A48E0 | RVA: 0x005A54E0 | VA: 0x009A54E0 | code: same
// address taken by: R131Init
//======================================================================
void Evt_R119S20_Func_R131(Event *pEvent)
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
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  cObjScr *pMod;
  cObjScr *scrObj7;
  cObjScr *pMod2;
  cObjScr *scrObj8;
  cObjScr *pMod3;
  cObjScr *scrObj9;
  cObjScr *pMod4;
  uint32_t pAddr;
  float NowFrame;
  Vec vec2;
  Vec newPos;
  Vec newAng;

  newPos.x = 0.0;
  FuncType = pEvent->FuncType_F0;
  newPos.y = 0.0;
  v2 = FuncType - 1;
  newPos.z = 0.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      WorkPtr = SmdGetWorkPtr(0x21);
      ObjPtr = SmdGetObjPtr(0x21);
      model = ObjPtr;
      if ( ObjPtr && WorkPtr )
      {
        cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
        cModel::setAng(model, &WorkPtr->Ang_C);
      }
      smdWork = SmdGetWorkPtr(0x22);
      scrObj = SmdGetObjPtr(0x22);
      model2 = scrObj;
      if ( scrObj && smdWork )
      {
        cModel::setPos(scrObj, &smdWork->Pos_0);
        cModel::setAng(model2, &smdWork->Ang_C);
      }
      smdWork2 = SmdGetWorkPtr(0x24);
      scrObj2 = SmdGetObjPtr(0x24);
      model3 = scrObj2;
      if ( scrObj2 && smdWork2 )
      {
        cModel::setPos(scrObj2, &smdWork2->Pos_0);
        cModel::setAng(model3, &smdWork2->Ang_C);
      }
      smdWork3 = SmdGetWorkPtr(0x25);
      scrObj3 = SmdGetObjPtr(0x25);
      model4 = scrObj3;
      if ( scrObj3 && smdWork3 )
      {
        cModel::setPos(scrObj3, &smdWork3->Pos_0);
        cModel::setAng(model4, &smdWork3->Ang_C);
      }
      scrObj4 = SmdGetObjPtr(0x21);
      if ( scrObj4 )
      {
        newAng.x = -0.21598449;
        newAng.y = -1.4628041;
        newAng.z = -2.1205752;
        cModel::setAng(scrObj4, &newAng);
      }
      scrObj5 = SmdGetObjPtr(0x22);
      if ( scrObj5 )
      {
        newAng.x = -1.2592191;
        newAng.y = 1.5707964;
        newAng.z = 1.2592191;
        cModel::setAng(scrObj5, &newAng);
      }
    }
  }
  else if ( !pEvent->NowCut_A0 )
  {
    NowFrame = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame, 0) )
    {
      scrObj6 = SmdGetObjPtr(0x21);
      pMod = scrObj6;
      if ( scrObj6 )
      {
        Event::SetMod(pEvent, "scr0000", (uint32_t)scrObj6, 5u, 0, 2u, 0);
        cModel::setPos(pMod, &newPos);
        cModel::setAng(pMod, &vec2);
        pMod->be_flag_4 |= 0x20u;
        Event::EspSetModelPtr(pEvent, pMod);
      }
      scrObj7 = SmdGetObjPtr(0x22);
      pMod2 = scrObj7;
      if ( scrObj7 )
      {
        Event::SetMod(pEvent, "scr0100", (uint32_t)scrObj7, 5u, 0, 2u, 0);
        cModel::setPos(pMod2, &newPos);
        cModel::setAng(pMod2, &vec2);
        pMod2->be_flag_4 |= 0x20u;
        Event::EspSetModelPtr(pEvent, pMod2);
      }
      scrObj8 = SmdGetObjPtr(0x25);
      pMod3 = scrObj8;
      if ( scrObj8 )
      {
        Event::SetMod(pEvent, "scr0200", (uint32_t)scrObj8, 5u, 0, 2u, 0);
        cModel::setPos(pMod3, &newPos);
        cModel::setAng(pMod3, &vec2);
        pMod3->be_flag_4 |= 0x20u;
        Event::EspSetModelPtr(pEvent, pMod3);
      }
      scrObj9 = SmdGetObjPtr(0x24);
      pMod4 = scrObj9;
      if ( scrObj9 )
      {
        Event::SetMod(pEvent, "scr0300", (uint32_t)scrObj9, 5u, 0, 2u, 0);
        cModel::setPos(pMod4, &newPos);
        cModel::setAng(pMod4, &vec2);
        pMod4->be_flag_4 |= 0x20u;
        Event::EspSetModelPtr(pEvent, pMod4);
      }
      if ( Event::GetMod(pEvent, &pAddr, "em2b00", 0, 0) )
        *(uint32_t *)(pAddr + 4) |= 0x10u;
    }
  }
}

//======================================================================
// r131_ThunderFlagOn
// FO: 0x005A3870 | RVA: 0x005A4470 | VA: 0x009A4470 | address: VERIFIED
// 1.1.0 FO: 0x005A4C90 | RVA: 0x005A5890 | VA: 0x009A5890 | code: same
// address taken by: r131_ThunderMove
//======================================================================
char r131_ThunderFlagOn()
{
  float *v0;

  LOBYTE(v0) = EffGetToolState();
  if ( (uint8_t)v0 == 1 )
  {
    if ( LightMgr.m_nArray_8 > 2 )
    {
      v0 = (float *)((char *)LightMgr.m_Array_4 + 2 * LightMgr.m_blockSize_C);
      if ( v0 )
        v0[9] = flt_82E55C;
    }
    if ( LightMgr.m_nArray_8 > 6 )
    {
      v0 = (float *)((char *)LightMgr.m_Array_4 + 6 * LightMgr.m_blockSize_C);
      if ( v0 )
        v0[9] = flt_82E558;
    }
  }
  else
  {
    LOBYTE(v0) = EffGetToolState();
    if ( (uint8_t)v0 == 2 )
    {
      if ( LightMgr.m_nArray_8 > 2 )
      {
        v0 = (float *)((char *)LightMgr.m_Array_4 + 2 * LightMgr.m_blockSize_C);
        if ( v0 )
          v0[9] = flt_82E554;
      }
      if ( LightMgr.m_nArray_8 > 6 )
      {
        v0 = (float *)((char *)LightMgr.m_Array_4 + 6 * LightMgr.m_blockSize_C);
        if ( v0 )
          v0[9] = flt_82E550;
      }
    }
  }
  return (char)v0;
}

//======================================================================
// r131_ThunderFlagOff
// FO: 0x005A3950 | RVA: 0x005A4550 | VA: 0x009A4550 | address: VERIFIED
// 1.1.0 FO: 0x005A4D70 | RVA: 0x005A5970 | VA: 0x009A5970 | code: same
// address taken by: r131_ThunderMove
//======================================================================
void r131_ThunderFlagOff()
{
  float *v0;
  float *v1;

  if ( LightMgr.m_nArray_8 > 2 )
  {
    v0 = (float *)((char *)LightMgr.m_Array_4 + 2 * LightMgr.m_blockSize_C);
    if ( v0 )
      v0[9] = 0.509;
  }
  if ( LightMgr.m_nArray_8 > 6 )
  {
    v1 = (float *)((char *)LightMgr.m_Array_4 + 6 * LightMgr.m_blockSize_C);
    if ( v1 )
      v1[9] = 0.89700001;
  }
}

//======================================================================
// r131_ThunderMove
// FO: 0x005A39B0 | RVA: 0x005A45B0 | VA: 0x009A45B0 | address: VERIFIED
// 1.1.0 FO: 0x005A4DD0 | RVA: 0x005A59D0 | VA: 0x009A59D0 | code: same
// address taken by: R131Init
//======================================================================
void r131_ThunderMove()
{
  int v0;
  GLOBAL_WK *game;
  double v2;
  float v3;
  float deltaTime;
  int v5;
  float v6;
  float v7;

  SceSleep(1u);
  v0 = 5 * (Rnd() % 0x1E) + 0xF0;
  v6 = (float)v0;
  if ( v0 > 1 )
    v6 = 1.0 - pG->deltaTime_70 + v6;
  EffSetToolStateCallBack(0, (uint32_t)r131_ThunderFlagOn, (uint32_t)r131_ThunderFlagOff);
  while ( 1 )
  {
    game = pG;
    v3 = pG->deltaTime_70 + 0.0;
    if ( v3 <= (double)v6 )
    {
      v2 = v6;
    }
    else
    {
      v2 = v6;
      deltaTime = 0.0 - pG->deltaTime_70;
      if ( deltaTime < (double)v6 )
      {
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        v5 = 5 * (Rnd() % 0x1E) + 0xF0;
        v7 = (float)v5;
        if ( v5 > 1 )
          v7 = 1.0 - pG->deltaTime_70 + v7;
        SceSndCallThunder();
        v2 = v7;
        game = pG;
      }
    }
    v6 = v2 - game->deltaTime_70;
    SceSleep(1u);
  }
}

//======================================================================
// r131_koyaA_destroy
// FO: 0x005A3B10 | RVA: 0x005A4710 | VA: 0x009A4710 | address: VERIFIED
// 1.1.0 FO: 0x005A4F30 | RVA: 0x005A5B30 | VA: 0x009A5B30 | code: same
// called by: r131_koya_destroy_check
//======================================================================
void r131_koyaA_destroy()
{
  cEm *ppEm;
  Vec pAng;
  Vec pOfs;

  pOfs.x = 113011.0;
  pOfs.y = 2270.0;
  pOfs.z = 16997.0;
  pAng.x = 0.0;
  pAng.y = 3.1415927;
  pAng.z = 0.0;
  SndCall(8u, 0x1Bu, &pOfs, 0x2Bu, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
    EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  else
    EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  r131_koyaA_delete();
  if ( getRoomEtcTorch(0, (cEmTorch **)&ppEm, 1) )
    cEmTorch::setBreak((cEmTorch *)ppEm);
}

//======================================================================
// r131_koyaB_destroy
// FO: 0x005A3C20 | RVA: 0x005A4820 | VA: 0x009A4820 | address: VERIFIED
// 1.1.0 FO: 0x005A5040 | RVA: 0x005A5C40 | VA: 0x009A5C40 | code: same
// called by: r131_koya_destroy_check
//======================================================================
void r131_koyaB_destroy()
{
  cEm *ppEm;
  Vec pAng;
  Vec pOfs;

  pOfs.x = 117111.0;
  pOfs.y = 2270.0;
  pOfs.z = 17477.0;
  pAng.x = 0.0;
  pAng.y = 3.1415927;
  pAng.z = 0.0;
  SndCall(8u, 0x1Bu, &pOfs, 0x2Bu, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  else
    EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  r131_koyaB_delete();
  if ( getRoomEtcTorch(1u, (cEmTorch **)&ppEm, 1) )
    cEmTorch::setBreak((cEmTorch *)ppEm);
}

//======================================================================
// r131_koyaC_destroy
// FO: 0x005A3D30 | RVA: 0x005A4930 | VA: 0x009A4930 | address: VERIFIED
// 1.1.0 FO: 0x005A5150 | RVA: 0x005A5D50 | VA: 0x009A5D50 | code: same
// called by: r131_koya_destroy_check
//======================================================================
void r131_koyaC_destroy()
{
  cEm *ppEm;
  Vec pAng;
  Vec pOfs;

  pOfs.x = 121560.0;
  pOfs.y = 2270.0;
  pOfs.z = 15877.0;
  pAng.x = 0.0;
  pAng.y = 2.2689281;
  pAng.z = 0.0;
  SndCall(8u, 0x1Bu, &pOfs, 0x2Bu, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
    EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  else
    EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  r131_koyaC_delete();
  if ( getRoomEtcTorch(2u, (cEmTorch **)&ppEm, 1) )
    cEmTorch::setBreak((cEmTorch *)ppEm);
}

//======================================================================
// r131_YaneA_destroy
// FO: 0x005A3E40 | RVA: 0x005A4A40 | VA: 0x009A4A40 | address: VERIFIED
// 1.1.0 FO: 0x005A5260 | RVA: 0x005A5E60 | VA: 0x009A5E60 | code: same
// called by: r131_koya_destroy_check
//======================================================================
void r131_YaneA_destroy()
{
  Vec pAng;
  Vec pOfs;

  pOfs.x = 113011.0;
  pOfs.y = 2270.0;
  pOfs.z = 16997.0;
  pAng.x = 0.0;
  pAng.y = 3.1415927;
  pAng.z = 0.0;
  SndCall(8u, 0x1Bu, &pOfs, 0x2Bu, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  r131_YaneA_delete();
}

//======================================================================
// r131_YaneB_destroy
// FO: 0x005A3EF0 | RVA: 0x005A4AF0 | VA: 0x009A4AF0 | address: VERIFIED
// 1.1.0 FO: 0x005A5310 | RVA: 0x005A5F10 | VA: 0x009A5F10 | code: same
// called by: r131_koya_destroy_check
//======================================================================
void r131_YaneB_destroy()
{
  Vec pAng;
  Vec pOfs;

  pOfs.x = 117111.0;
  pOfs.y = 2270.0;
  pOfs.z = 17477.0;
  pAng.x = 0.0;
  pAng.y = 3.1415927;
  pAng.z = 0.0;
  SndCall(8u, 0x1Bu, &pOfs, 0x2Bu, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  r131_YaneB_delete();
}

//======================================================================
// r131_YaneC_destroy
// FO: 0x005A3FA0 | RVA: 0x005A4BA0 | VA: 0x009A4BA0 | address: VERIFIED
// 1.1.0 FO: 0x005A53C0 | RVA: 0x005A5FC0 | VA: 0x009A5FC0 | code: same
// called by: r131_koya_destroy_check
//======================================================================
void r131_YaneC_destroy()
{
  Vec pAng;
  Vec pOfs;

  pOfs.x = 121560.0;
  pOfs.y = 2270.0;
  pOfs.z = 15877.0;
  pAng.x = 0.0;
  pAng.y = 2.2689281;
  pAng.z = 0.0;
  SndCall(8u, 0x1Bu, &pOfs, 0x2Bu, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  r131_YaneC_delete();
}

//======================================================================
// r131_koya_destroy_check
// FO: 0x005A4050 | RVA: 0x005A4C50 | VA: 0x009A4C50 | address: VERIFIED
// 1.1.0 FO: 0x005A5470 | RVA: 0x005A6070 | VA: 0x009A6070 | code: same
// address taken by: R131Init
//======================================================================
void r131_koya_destroy_check()
{
  GLOBAL_WK *game;
  bool flag;
  ROOM_SAVE_DATA *roomSave;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave2;
  ROOM_SAVE_DATA *roomSave3;
  ROOM_SAVE_DATA *roomSave4;
  ROOM_SAVE_DATA *roomSave5;

  while ( 1 )
  {
    game = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
    {
      flag = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0;
      game = pG;
      if ( flag )
        break;
    }
    if ( (game->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x8000000u;
        r131_YaneA_destroy();
      }
      goto LABEL_8;
    }
LABEL_9:
    if ( (game->Flags_ROOM_0_174[0] & 0x40000000) != 0
      && (flag = (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0, game = pG, flag) )
    {
      roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave2->save_flg_4[0] |= 0x20000000u;
      r131_koyaB_destroy();
    }
    else
    {
      if ( (game->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
        goto LABEL_17;
      if ( (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
      {
        roomSave3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        roomSave3->save_flg_4[0] |= 0x4000000u;
        r131_YaneB_destroy();
      }
    }
    game = pG;
LABEL_17:
    if ( (game->Flags_ROOM_0_174[0] & 0x20000000) != 0
      && (flag = (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0, game = pG, flag) )
    {
      roomSave4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave4->save_flg_4[0] |= 0x10000000u;
      r131_koyaC_destroy();
      SceSleep(1u);
    }
    else
    {
      if ( (game->Flags_ROOM_0_174[0] & 0x4000000) != 0
        && (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
      {
        roomSave5 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        roomSave5->save_flg_4[0] |= 0x2000000u;
        r131_YaneC_destroy();
      }
      SceSleep(1u);
    }
  }
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave->save_flg_4[0] |= 0x40000000u;
  r131_koyaA_destroy();
LABEL_8:
  game = pG;
  goto LABEL_9;
}

//======================================================================
// R131Init
// FO: 0x005A4340 | RVA: 0x005A4F40 | VA: 0x009A4F40 | address: VERIFIED
// 1.1.0 FO: 0x005A5760 | RVA: 0x005A6360 | VA: 0x009A6360 | code: same
// address taken by: prologSt1
//======================================================================
void R131Init()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cEmTree *emTree;
  cEmTree *emTree2;
  cEmTree *emTree3;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  Vec newAng;
  Vec pAng;
  Vec pPos;

  dword_E7D798 = 0;
  cDataCtrl::setAramSort(&DC, 0);
  g_R131_work = (R131_WORK_mb *)mem_calloc(0x60u, 0, 0, 1, 0xDu);
  EmReadSearch(0x2Bu, 0, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r119s00_func", Evt_R119S00_Func_R131);
  EventMgr::SetFunc(&EvtMgr, "evt_r119s10_func", Evt_R119S10_Func_R131);
  EventMgr::SetFunc(&EvtMgr, "evt_r119s20_func", Evt_R119S20_Func_R131);
  SceExec(0x14u, r131_EventDogAppear_maybe, 0, 0, SCE_PRIO_2, 0);
  SmdSetTrans(0x2C, 0);
  SceAtSetEnable(5u, 0);
  ObjPtr = SmdGetObjPtr(0x2C);
  if ( ObjPtr )
    ObjPtr->be_flag_4 |= 0x20u;
  scrObj = SmdGetObjPtr(0x25);
  if ( scrObj )
    scrObj->be_flag_4 |= 0x20u;
  scrObj2 = SmdGetObjPtr(0x24);
  if ( scrObj2 )
    scrObj2->be_flag_4 |= 0x20u;
  SceExec(0x14u, r131_koya_destroy_check, 0, 0, SCE_PRIO_2, 0);
  g_R131_work->satPtr_48[0] = cSatMgr::create(
                                &SatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
                                0,
                                &stru_82E4D8,
                                &stru_82E530,
                                0);
  g_R131_work->satPtr_48[1] = cSatMgr::create(
                                &SatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
                                0,
                                &stru_82E4E4,
                                &stru_82E524,
                                0);
  g_R131_work->satPtr_48[2] = cSatMgr::create(
                                &SatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
                                0,
                                &stru_82E4F0,
                                &stru_82E518,
                                0);
  g_R131_work->satPtr_48[3] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
                                0,
                                &stru_82E4D8,
                                &stru_82E530,
                                0);
  g_R131_work->satPtr_48[4] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
                                0,
                                &stru_82E4E4,
                                &stru_82E524,
                                0);
  g_R131_work->satPtr_48[5] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
                                0,
                                &stru_82E4F0,
                                &stru_82E518,
                                0);
  r131_koya_init();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
    r131_YaneA_delete();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    r131_YaneB_delete();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
    r131_YaneC_delete();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    r131_koyaA_delete();
  }
  else
  {
    SceAtSetEnable(0xA3u, 0);
    SceAtSetEnable(0xA4u, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    r131_koyaB_delete();
  else
    SceAtSetEnable(0xA2u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    r131_koyaC_delete();
  }
  else
  {
    SceAtSetEnable(0x9Fu, 0);
    SceAtSetEnable(0xA0u, 0);
    SceAtSetEnable(0xA1u, 0);
  }
  SceExec(0x14u, r131_ThunderMove, 0, 0, SCE_PRIO_2, 0);
  SceAtSetEnable(3u, 0);
  SceAtSetEnable(4u, 0);
  pPos.x = 108540.0;
  pPos.y = 2350.0;
  pPos.z = 9387.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  emTree = SetTree(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
         &pPos,
         &pAng);
  if ( emTree )
    emTree->LightInfo_164.SelectMask_54 &= ~0x10000u;
  pPos.x = 109167.0;
  pPos.y = 2350.0;
  pPos.z = 18073.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  emTree2 = SetTree(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
         &pPos,
         &pAng);
  if ( emTree2 )
    emTree2->LightInfo_164.SelectMask_54 &= ~0x10000u;
  pPos.x = 123623.0;
  pPos.y = 2350.0;
  pPos.z = 8190.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  emTree3 = SetTree(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
         &pPos,
         &pAng);
  if ( emTree3 )
    emTree3->LightInfo_164.SelectMask_54 &= ~0x10000u;
  scrObj3 = SmdGetObjPtr(0x21);
  if ( scrObj3 )
  {
    newAng.x = -0.21598449;
    newAng.y = -1.4628041;
    newAng.z = -2.1205752;
    cModel::setAng(scrObj3, &newAng);
  }
  scrObj4 = SmdGetObjPtr(0x22);
  if ( scrObj4 )
  {
    newAng.x = -1.2592191;
    newAng.y = 1.5707964;
    newAng.z = 1.2592191;
    cModel::setAng(scrObj4, &newAng);
  }
}

//======================================================================
// dynInit_flt_E7D79C_plusPi_702860
// FO: 0x00701C60 | RVA: 0x00702860 | VA: 0x00B02860 | address: VERIFIED
// 1.1.0 FO: 0x00702FB0 | RVA: 0x00703BB0 | VA: 0x00B03BB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D79C_plusPi_702860()
{
  flt_E7D79C = flt_82E500 + 3.141592741012573;
}

