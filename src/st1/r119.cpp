// st1/r119.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 28 | FO 0x004BF9E0 .. 0x006FFDB0

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_827994 = { 112971.0, 2262.0, 16941.0 }; // idb | EXE VA 0x00C2412C (1.1.0: 0x00C27994) VERIFIED
Vec stru_8279A0 = { 117073.0, 2262.0, 17411.0 }; // idb | EXE VA 0x00C24138 (1.1.0: 0x00C279A0) VERIFIED
Vec stru_8279AC = { 121549.0, 2262.0, 15823.0 }; // idb | EXE VA 0x00C24144 (1.1.0: 0x00C279AC) VERIFIED
float flt_8279BC = 1.5707964; // weak | EXE VA 0x00C24154 (1.1.0: 0x00C279BC) VERIFIED
Vec stru_8279D4 = { 0.0, -4.0020399, 0.0 }; // idb | EXE VA 0x00C2416C (1.1.0: 0x00C279D4) VERIFIED
Vec stru_8279E0 = { 0.0, -3.1642821, 0.0 }; // idb | EXE VA 0x00C24178 (1.1.0: 0x00C279E0) VERIFIED
Vec stru_8279EC = { 0.0, -3.1642821, 0.0 }; // idb | EXE VA 0x00C24184 (1.1.0: 0x00C279EC) VERIFIED
float flt_827A0C = 0.94999999; // weak | EXE VA 0x00C241A4 (1.1.0: 0x00C27A0C) VERIFIED
float flt_827A10 = 1.0; // weak | EXE VA 0x00C241A8 (1.1.0: 0x00C27A10) VERIFIED
float flt_827A14 = 1.5; // weak | EXE VA 0x00C241AC (1.1.0: 0x00C27A14) VERIFIED
float flt_827A18 = 1.5; // weak | EXE VA 0x00C241B0 (1.1.0: 0x00C27A18) VERIFIED
R119_WORK_mb *g_R119_work; // EXE VA 0x00C79878 (1.1.0: 0x00C7D0F8) LIKELY
float flt_87D0FC; // weak | EXE VA 0x00C7987C (1.1.0: 0x00C7D0FC) VERIFIED

//======================================================================
// R119Main
// FO: 0x004BF9E0 | RVA: 0x004C05E0 | VA: 0x008C05E0 | address: VERIFIED
// 1.1.0 FO: 0x004C0C50 | RVA: 0x004C1850 | VA: 0x008C1850 | code: same
// address taken by: prologSt1
//======================================================================
void R119Main()
{
  SmdGetObjPtr(0x24);
}

//======================================================================
// r119_EventParasiet
// FO: 0x004BF9F0 | RVA: 0x004C05F0 | VA: 0x008C05F0 | address: VERIFIED
// 1.1.0 FO: 0x004C0C60 | RVA: 0x004C1860 | VA: 0x008C1860 | code: same
// address taken by: r119_EventGolemAppear
// call: __stdcall
//======================================================================
void r119_EventParasiet()
{
  pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r119s30.evd", 0x2Bu, 0xA1u);
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
}

//======================================================================
// r119_EventDogAppear
// FO: 0x004BFA40 | RVA: 0x004C0640 | VA: 0x008C0640 | address: VERIFIED
// 1.1.0 FO: 0x004C0CB0 | RVA: 0x004C18B0 | VA: 0x008C18B0 | code: same
// address taken by: r119_EventGolemAppear
//======================================================================
void r119_EventDogAppear()
{
  cEm *em;
  R119_WORK_mb *r119Work;
  cEm *em_0x28;
  Vec newAng;
  Vec newPos;

  pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r119s10.evd", 0x2Bu, 0);
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  em = EmSetFromList2(0x29u, 0);
  r119Work = g_R119_work;
  newPos.x = 116292.0;
  g_R119_work->em_0x29_4 = em;
  em_0x28 = r119Work->em_0x28_0;
  newPos.y = 2298.0;
  newPos.z = 4229.0;
  ((void (__thiscall *)(cEm *, Vec *, uint32_t))em_0x28->__vftable[1].cUnit_dtor)(em_0x28, &newPos, -0.47);
  newPos.x = 113872.0;
  newPos.y = 2298.0;
  newPos.z = 8485.0;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = 2.77;
  newAng.z = 0.0;
  cModel::setAng(pPL, &newAng);
}

//======================================================================
// koyaA_delete
// FO: 0x004BFB60 | RVA: 0x004C0760 | VA: 0x008C0760 | address: VERIFIED
// 1.1.0 FO: 0x004C0DD0 | RVA: 0x004C19D0 | VA: 0x008C19D0 | code: same
// called by: R119Init, koyaA_destroy
//======================================================================
void koyaA_delete()
{
  cSatMgr::destroy(&SatMgr, g_R119_work->satPtr_48[0]);
  cSatMgr::destroy(&EatMgr, g_R119_work->satPtr_48[3]);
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
// koyaB_smd_delete
// FO: 0x004BFC10 | RVA: 0x004C0810 | VA: 0x008C0810 | address: VERIFIED
// 1.1.0 FO: 0x004C0E80 | RVA: 0x004C1A80 | VA: 0x008C1A80 | code: same
// called by: Evt_R119S00_Func
//======================================================================
void koyaB_smd_delete()
{
  SmdSetTrans(2, 0);
  SmdSetTrans(6, 0);
  SmdSetTrans(7, 0);
  SmdSetTrans(0x29, 0);
  SmdSetTrans(0x28, 0);
}

//======================================================================
// koyaB_delete
// FO: 0x004BFC50 | RVA: 0x004C0850 | VA: 0x008C0850 | address: VERIFIED
// 1.1.0 FO: 0x004C0EC0 | RVA: 0x004C1AC0 | VA: 0x008C1AC0 | code: same
// called by: R119Init, koyaB_destroy
//======================================================================
void koyaB_delete()
{
  cSatMgr::destroy(&SatMgr, g_R119_work->satPtr_48[1]);
  cSatMgr::destroy(&EatMgr, g_R119_work->satPtr_48[4]);
  SmdSetTrans(2, 0);
  SmdSetTrans(6, 0);
  SmdSetTrans(7, 0);
  SmdSetTrans(0x29, 0);
  SmdSetTrans(0x28, 0);
  SceAtSetEnable(0x97u, 0);
  SceAtSetEnable(0xA2u, 1);
}

//======================================================================
// koyaC_delete
// FO: 0x004BFCE0 | RVA: 0x004C08E0 | VA: 0x008C08E0 | address: VERIFIED
// 1.1.0 FO: 0x004C0F50 | RVA: 0x004C1B50 | VA: 0x008C1B50 | code: same
// called by: R119Init, koyaC_destroy
//======================================================================
void koyaC_delete()
{
  cSatMgr::destroy(&SatMgr, g_R119_work->satPtr_48[2]);
  cSatMgr::destroy(&EatMgr, g_R119_work->satPtr_48[5]);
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
// YaneA_delete
// FO: 0x004BFDB0 | RVA: 0x004C09B0 | VA: 0x008C09B0 | address: VERIFIED
// 1.1.0 FO: 0x004C1020 | RVA: 0x004C1C20 | VA: 0x008C1C20 | code: same
// called by: R119Init, YaneA_destroy
//======================================================================
void YaneA_delete()
{
  cSatMgr::destroy(&EatMgr, g_R119_work->satPtr_48[3]);
  g_R119_work->satPtr_48[3] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
                                0,
                                &stru_827994,
                                &stru_8279EC,
                                0);
  SmdSetTrans(4, 0);
  SmdSetTrans(5, 0);
  SmdSetTrans(0x27, 1);
  SmdSetTrans(0x26, 1);
}

//======================================================================
// YaneB_smd_delete
// FO: 0x004BFE40 | RVA: 0x004C0A40 | VA: 0x008C0A40 | address: VERIFIED
// 1.1.0 FO: 0x004C10B0 | RVA: 0x004C1CB0 | VA: 0x008C1CB0 | code: same
// called by: Evt_R119S00_Func, R119Init, YaneB_destroy
//======================================================================
void YaneB_smd_delete()
{
  cSatMgr::destroy(&EatMgr, g_R119_work->satPtr_48[4]);
  g_R119_work->satPtr_48[4] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
                                0,
                                &stru_8279A0,
                                &stru_8279E0,
                                0);
  SmdSetTrans(6, 0);
  SmdSetTrans(7, 0);
  SmdSetTrans(0x29, 1);
  SmdSetTrans(0x28, 1);
}

//======================================================================
// YaneC_delete
// FO: 0x004BFEE0 | RVA: 0x004C0AE0 | VA: 0x008C0AE0 | address: VERIFIED
// 1.1.0 FO: 0x004C1150 | RVA: 0x004C1D50 | VA: 0x008C1D50 | code: same
// called by: R119Init, YaneC_destroy
//======================================================================
void YaneC_delete()
{
  cSatMgr::destroy(&EatMgr, g_R119_work->satPtr_48[5]);
  g_R119_work->satPtr_48[5] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
                                0,
                                &stru_8279AC,
                                &stru_8279D4,
                                0);
  SmdSetTrans(8, 0);
  SmdSetTrans(9, 0);
  SmdSetTrans(0x2B, 1);
  SmdSetTrans(0x2A, 1);
}

//======================================================================
// koya_init_0
// FO: 0x004BFF70 | RVA: 0x004C0B70 | VA: 0x008C0B70 | address: VERIFIED
// 1.1.0 FO: 0x004C11E0 | RVA: 0x004C1DE0 | VA: 0x008C1DE0 | code: same
// GameCube name: koya_init
// called by: R119Init
//======================================================================
void koya_init_0()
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
// Evt_R119S00_Func
// FO: 0x004C0030 | RVA: 0x004C0C30 | VA: 0x008C0C30 | address: VERIFIED
// 1.1.0 FO: 0x004C12A0 | RVA: 0x004C1EA0 | VA: 0x008C1EA0 | code: same
// address taken by: R119Init
//======================================================================
void Evt_R119S00_Func(Event *pEvent)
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
          goto LABEL_31;
        case 0xE:
          NowFrame = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
            SmdSetTrans(0x1D, 0);
          break;
        case 0x10:
LABEL_31:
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
      YaneB_smd_delete();
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
      koyaB_smd_delete();
  }
}

//======================================================================
// Evt_R119S10_Func
// FO: 0x004C0870 | RVA: 0x004C1470 | VA: 0x008C1470 | address: VERIFIED
// 1.1.0 FO: 0x004C1AE0 | RVA: 0x004C26E0 | VA: 0x008C26E0 | code: same
// address taken by: R119Init
//======================================================================
void Evt_R119S10_Func(Event *pEvent)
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
// Evt_R119S20_Func
// FO: 0x004C08E0 | RVA: 0x004C14E0 | VA: 0x008C14E0 | address: VERIFIED
// 1.1.0 FO: 0x004C1B50 | RVA: 0x004C2750 | VA: 0x008C2750 | code: same
// address taken by: R119Init
//======================================================================
void Evt_R119S20_Func(Event *pEvent)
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
// dynArray_at_4C1890
// FO: 0x004C0C90 | RVA: 0x004C1890 | VA: 0x008C1890 | address: VERIFIED
// 1.1.0 FO: 0x004C1F00 | RVA: 0x004C2B00 | VA: 0x008C2B00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t dynArray_at_4C1890(uint32_t *this, uint32_t a2)
{
  if ( a2 < *(this + 2) )
    return *(this + 1) + a2 * *(this + 3);
  else
    return 0;
}

//======================================================================
// r119_ThunderFlagOn
// FO: 0x004C0CC0 | RVA: 0x004C18C0 | VA: 0x008C18C0 | address: VERIFIED
// 1.1.0 FO: 0x004C1F30 | RVA: 0x004C2B30 | VA: 0x008C2B30 | code: same
// address taken by: r119_ThunderMove
//======================================================================
char r119_ThunderFlagOn()
{
  float *v0;
  float *v1;
  uint32_t blockSize;
  char Array;
  float *v4;

  if ( EffGetToolState() == 1 )
  {
    if ( LightMgr.m_nArray_8 > 2 )
      v0 = (float *)((char *)LightMgr.m_Array_4 + 2 * LightMgr.m_blockSize_C);
    else
      v0 = 0;
    v0[9] = flt_827A18;
    if ( LightMgr.m_nArray_8 > 6 )
    {
      blockSize = 3 * LightMgr.m_blockSize_C;
      Array = (char)LightMgr.m_Array_4;
      *(float *)((char *)&LightMgr.m_Array_4->Intensity_24 + 2 * blockSize) = flt_827A14;
      LOBYTE(v1) = Array + 2 * blockSize;
    }
    else
    {
      MEMORY[0x24] = flt_827A14;
      LOBYTE(v1) = 0;
    }
  }
  else
  {
    LOBYTE(v1) = EffGetToolState();
    if ( (uint8_t)v1 == 2 )
    {
      if ( LightMgr.m_nArray_8 > 2 )
        v4 = (float *)((char *)LightMgr.m_Array_4 + 2 * LightMgr.m_blockSize_C);
      else
        v4 = 0;
      v4[9] = flt_827A10;
      if ( LightMgr.m_nArray_8 > 6 )
      {
        v1 = (float *)((char *)LightMgr.m_Array_4 + 6 * LightMgr.m_blockSize_C);
        v1[9] = flt_827A0C;
      }
      else
      {
        MEMORY[0x24] = flt_827A0C;
        LOBYTE(v1) = 0;
      }
    }
  }
  return (char)v1;
}

//======================================================================
// r119_ThunderFlagOff
// FO: 0x004C0DB0 | RVA: 0x004C19B0 | VA: 0x008C19B0 | address: VERIFIED
// 1.1.0 FO: 0x004C2020 | RVA: 0x004C2C20 | VA: 0x008C2C20 | code: same
// address taken by: r119_ThunderMove
//======================================================================
int r119_ThunderFlagOff()
{
  float *v0;
  uint32_t blockSize;
  cLight *Array;

  if ( LightMgr.m_nArray_8 > 2 )
    v0 = (float *)((char *)LightMgr.m_Array_4 + 2 * LightMgr.m_blockSize_C);
  else
    v0 = 0;
  v0[9] = 0.509;
  if ( LightMgr.m_nArray_8 > 6 )
  {
    blockSize = 3 * LightMgr.m_blockSize_C;
    Array = LightMgr.m_Array_4;
    *(float *)((char *)&LightMgr.m_Array_4->Intensity_24 + 2 * blockSize) = 0.89700001;
    return (int)Array + 2 * blockSize;
  }
  else
  {
    MEMORY[0x24] = 0.89700001;
    return 0;
  }
}

//======================================================================
// r119_ThunderMove
// FO: 0x004C0E20 | RVA: 0x004C1A20 | VA: 0x008C1A20 | address: VERIFIED
// 1.1.0 FO: 0x004C2090 | RVA: 0x004C2C90 | VA: 0x008C2C90 | code: same
// address taken by: R119Init
//======================================================================
void r119_ThunderMove()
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
  EffSetToolStateCallBack(0, (uint32_t)r119_ThunderFlagOn, (uint32_t)r119_ThunderFlagOff);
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
// r119_EventGolemAppear
// FO: 0x004C0F80 | RVA: 0x004C1B80 | VA: 0x008C1B80 | address: VERIFIED
// 1.1.0 FO: 0x004C21F0 | RVA: 0x004C2DF0 | VA: 0x008C2DF0 | code: same
// address taken by: R119Init
//======================================================================
void r119_EventGolemAppear()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  double v3;
  double v4;
  double v5;
  cObj *i;
  uint8_t id2;
  ROOM_SAVE_DATA *roomSave;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  float v11;
  Vec newAng;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r119s00.evd", 0, 0);
  EventMgr::EvtReadAram(&EvtMgr, "event/evd/r119s10.evd", 0, 0, EvtReadNoBlock, 0);
  EventMgr::EvtReadAram(&EvtMgr, "event/evd/r119s20.evd", 0, 0, EvtReadNoBlock, 0);
  EventMgr::EvtReadAram(&EvtMgr, "event/evd/r119s30.evd", 0, 0, EvtReadNoBlock, 0);
  g_R119_work->em_0x28_0 = EmSetFromList2(0x28u, 0);
  GamePointBossReset();
  newAng.x = 0.0;
  Cckpt.m_LifeMeter_0.m_pEm_0 = g_R119_work->em_0x28_0;
  newAng.y = 3.03;
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  newAng.z = 0.0;
  cModel::setAng(pPL, &newAng);
  pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_08;
  pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_14;
  pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_21;
  pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_22;
  ObjPtr = SmdGetObjPtr(0x21);
  if ( ObjPtr )
  {
    newAng.x = 0.0;
    newAng.y = -1.51458;
    newAng.z = 0.0;
    cModel::setAng(ObjPtr, &newAng);
  }
  scrObj = SmdGetObjPtr(0x22);
  if ( scrObj )
  {
    newAng.x = 0.0;
    newAng.y = 1.60316;
    newAng.z = 0.0;
    cModel::setAng(scrObj, &newAng);
  }
  SceAtSetEnable(3u, 1);
  SceAtSetEnable(4u, 1);
  SceAtSetEnable(5u, 1);
  v11 = 0.0;
  if ( cEm::checkStatus(g_R119_work->em_0x28_0, EM_STATUS_ACTIVE) )
  {
    v3 = 900.0;
    v4 = 1.0;
    v5 = 600.0;
    while ( 1 )
    {
      v11 = pG->deltaTime_70 + v11;
      if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R100_DOG_RUN) != 0 && (pG->Flags_ROOM_0_174[0] & 0x2000000) == 0 )
      {
        if ( v11 >= v3 )
        {
          for ( i = ObjMgr.m_pAlive_14; i; i = (cObj *)i->pNext_8 )
          {
            id2 = i->id_100;
            if ( id2 == 0x1A || id2 == 0x29 || id2 == 0x2A || id2 == 0x22 && i->type_101 == 1 )
              v11 = v4 - pG->deltaTime_70 + v5;
          }
        }
        if ( v11 > v3
          && cPlayer::checkEvent(pPL)
          && (g_R119_work->em_0x28_0->flag_3D0 & 0x10) == 0
          && !((int (__thiscall *)(cEm *))g_R119_work->em_0x28_0->__vftable[1].move)(g_R119_work->em_0x28_0) )
        {
          pG->Flags_ROOM_0_174[0] |= 0x2000000u;
          SceExec(0x14u, r119_EventDogAppear, 0, 0, SCE_PRIO_2, 0);
        }
      }
      if ( ((int (__thiscall *)(cEm *))g_R119_work->em_0x28_0->__vftable[1].endEvent)(g_R119_work->em_0x28_0)
        && (pG->Flags_ROOM_0_174[0] & 0x1000000) == 0 )
      {
        pG->Flags_ROOM_0_174[0] |= 0x1000000u;
        SceExec(0x14u, r119_EventParasiet, 0, 0, SCE_PRIO_2, 0);
      }
      SceSleep(1u);
      if ( !cEm::checkStatus(g_R119_work->em_0x28_0, EM_STATUS_ACTIVE) )
        break;
      v4 = 1.0;
      v5 = 600.0;
      v3 = 900.0;
    }
  }
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave->save_flg_4[0] |= 0x1000000u;
  SndRoomStrStop(3);
  pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r119s20.evd", 0x2Bu, 0);
  AchievementUnlock(3);
  SceAtSetEnable(3u, 0);
  SceAtSetEnable(4u, 0);
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  ((void (__thiscall *)(cEm *))g_R119_work->em_0x28_0->__vftable[1].beginEvent)(g_R119_work->em_0x28_0);
  EstSet_0(g_R119_work->em_0x28_0, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_NONE, 0, g_R119_work->em_0x28_0, 0);
  if ( g_R119_work->em_0x29_4 )
    cEmMgr::destroy(&EmMgr, g_R119_work->em_0x29_4);
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_08;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_14;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_21;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_22;
  scrObj2 = SmdGetObjPtr(0x21);
  if ( scrObj2 )
  {
    newAng.x = -0.21598449;
    newAng.y = -1.4628041;
    newAng.z = -2.1205752;
    cModel::setAng(scrObj2, &newAng);
  }
  scrObj3 = SmdGetObjPtr(0x22);
  if ( scrObj3 )
  {
    newAng.x = -1.2592191;
    newAng.y = 1.5707964;
    newAng.z = 1.2592191;
    cModel::setAng(scrObj3, &newAng);
  }
}

//======================================================================
// koyaA_destroy
// FO: 0x004C1550 | RVA: 0x004C2150 | VA: 0x008C2150 | address: VERIFIED
// 1.1.0 FO: 0x004C27C0 | RVA: 0x004C33C0 | VA: 0x008C33C0 | code: same
// called by: koya_destroy_check
//======================================================================
void koyaA_destroy()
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
  koyaA_delete();
  if ( getRoomEtcTorch(0, (cEmTorch **)&ppEm, 1) )
    cEmTorch::setBreak((cEmTorch *)ppEm);
}

//======================================================================
// koyaB_destroy
// FO: 0x004C1660 | RVA: 0x004C2260 | VA: 0x008C2260 | address: VERIFIED
// 1.1.0 FO: 0x004C28D0 | RVA: 0x004C34D0 | VA: 0x008C34D0 | code: same
// called by: koya_destroy_check
//======================================================================
void koyaB_destroy()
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
  koyaB_delete();
  if ( getRoomEtcTorch(1u, (cEmTorch **)&ppEm, 1) )
    cEmTorch::setBreak((cEmTorch *)ppEm);
}

//======================================================================
// koyaC_destroy
// FO: 0x004C1770 | RVA: 0x004C2370 | VA: 0x008C2370 | address: VERIFIED
// 1.1.0 FO: 0x004C29E0 | RVA: 0x004C35E0 | VA: 0x008C35E0 | code: same
// called by: koya_destroy_check
//======================================================================
void koyaC_destroy()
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
  koyaC_delete();
  if ( getRoomEtcTorch(2u, (cEmTorch **)&ppEm, 1) )
    cEmTorch::setBreak((cEmTorch *)ppEm);
}

//======================================================================
// YaneA_destroy
// FO: 0x004C1880 | RVA: 0x004C2480 | VA: 0x008C2480 | address: VERIFIED
// 1.1.0 FO: 0x004C2AF0 | RVA: 0x004C36F0 | VA: 0x008C36F0 | code: same
// called by: koya_destroy_check
//======================================================================
void YaneA_destroy()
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
  YaneA_delete();
}

//======================================================================
// YaneB_destroy
// FO: 0x004C1930 | RVA: 0x004C2530 | VA: 0x008C2530 | address: VERIFIED
// 1.1.0 FO: 0x004C2BA0 | RVA: 0x004C37A0 | VA: 0x008C37A0 | code: same
// called by: koya_destroy_check
//======================================================================
void YaneB_destroy()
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
  YaneB_smd_delete();
}

//======================================================================
// YaneC_destroy
// FO: 0x004C19E0 | RVA: 0x004C25E0 | VA: 0x008C25E0 | address: VERIFIED
// 1.1.0 FO: 0x004C2C50 | RVA: 0x004C3850 | VA: 0x008C3850 | code: same
// called by: koya_destroy_check
//======================================================================
void YaneC_destroy()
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
  YaneC_delete();
}

//======================================================================
// koya_destroy_check
// FO: 0x004C1A90 | RVA: 0x004C2690 | VA: 0x008C2690 | address: VERIFIED
// 1.1.0 FO: 0x004C2D00 | RVA: 0x004C3900 | VA: 0x008C3900 | code: same
// address taken by: R119Init
//======================================================================
void koya_destroy_check()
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
        YaneA_destroy();
      }
      goto LABEL_8;
    }
LABEL_9:
    if ( (game->Flags_ROOM_0_174[0] & 0x40000000) != 0
      && (flag = (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0, game = pG, flag) )
    {
      roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave2->save_flg_4[0] |= 0x20000000u;
      koyaB_destroy();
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
        YaneB_destroy();
      }
    }
    game = pG;
LABEL_17:
    if ( (game->Flags_ROOM_0_174[0] & 0x20000000) != 0
      && (flag = (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0, game = pG, flag) )
    {
      roomSave4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave4->save_flg_4[0] |= 0x10000000u;
      koyaC_destroy();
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
        YaneC_destroy();
      }
      SceSleep(1u);
    }
  }
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave->save_flg_4[0] |= 0x40000000u;
  koyaA_destroy();
LABEL_8:
  game = pG;
  goto LABEL_9;
}

//======================================================================
// R119Init
// FO: 0x004C1D80 | RVA: 0x004C2980 | VA: 0x008C2980 | address: VERIFIED
// 1.1.0 FO: 0x004C2FF0 | RVA: 0x004C3BF0 | VA: 0x008C3BF0 | code: same
// address taken by: prologSt1
//======================================================================
void R119Init()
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

  cDataCtrl::setAramSort(&DC, 0);
  g_R119_work = (R119_WORK_mb *)mem_calloc(0x60u, 0, 0, 1, 0xDu);
  EmReadSearch(0x2Bu, 0, 0);
  EventMgr::EvtReadAram(&EvtMgr, "event/evd/r119s00.evd", 0x2Bu, 0, EvtReadNoBlock, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r119s00_func", Evt_R119S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r119s10_func", Evt_R119S10_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r119s20_func", Evt_R119S20_Func);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SceAtSetEnable(5u, 1);
    SmdSetTrans(0x24, 0);
    SmdSetTrans(0x25, 0);
  }
  else
  {
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r119_EventGolemAppear, 0, 1u);
    SmdSetTrans(0x2C, 0);
    SceAtSetEnable(5u, 0);
  }
  ObjPtr = SmdGetObjPtr(0x2C);
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj = SmdGetObjPtr(0x25);
  scrObj->be_flag_4 |= 0x20u;
  scrObj2 = SmdGetObjPtr(0x24);
  scrObj2->be_flag_4 |= 0x20u;
  SceExec(0x14u, koya_destroy_check, 0, 0, SCE_PRIO_2, 0);
  g_R119_work->satPtr_48[0] = cSatMgr::create(
                                &SatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
                                0,
                                &stru_827994,
                                &stru_8279EC,
                                0);
  g_R119_work->satPtr_48[1] = cSatMgr::create(
                                &SatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
                                0,
                                &stru_8279A0,
                                &stru_8279E0,
                                0);
  g_R119_work->satPtr_48[2] = cSatMgr::create(
                                &SatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
                                0,
                                &stru_8279AC,
                                &stru_8279D4,
                                0);
  g_R119_work->satPtr_48[3] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
                                0,
                                &stru_827994,
                                &stru_8279EC,
                                0);
  g_R119_work->satPtr_48[4] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
                                0,
                                &stru_8279A0,
                                &stru_8279E0,
                                0);
  g_R119_work->satPtr_48[5] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
                                0,
                                &stru_8279AC,
                                &stru_8279D4,
                                0);
  koya_init_0();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
    YaneA_delete();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    YaneB_smd_delete();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
    YaneC_delete();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    koyaA_delete();
  }
  else
  {
    SceAtSetEnable(0xA3u, 0);
    SceAtSetEnable(0xA4u, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    koyaB_delete();
  else
    SceAtSetEnable(0xA2u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    koyaC_delete();
  }
  else
  {
    SceAtSetEnable(0x9Fu, 0);
    SceAtSetEnable(0xA0u, 0);
    SceAtSetEnable(0xA1u, 0);
  }
  SceExec(0x14u, r119_ThunderMove, 0, 0, SCE_PRIO_2, 0);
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
// dynInit_flt_87D0FC_plusPi_7009B0
// FO: 0x006FFDB0 | RVA: 0x007009B0 | VA: 0x00B009B0 | address: VERIFIED
// 1.1.0 FO: 0x00701100 | RVA: 0x00701D00 | VA: 0x00B01D00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D0FC_plusPi_7009B0()
{
  flt_87D0FC = flt_8279BC + 3.141592741012573;
}

