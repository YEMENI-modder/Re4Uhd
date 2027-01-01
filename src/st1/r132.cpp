// st1/r132.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 24 | FO 0x005A49B0 .. 0x00701C80

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_82E560 = { 112971.0, 2262.0, 16941.0 }; // idb | EXE VA 0x00C2ACF0 (1.1.0: 0x00C2E560) VERIFIED
Vec stru_82E56C = { 117073.0, 2262.0, 17411.0 }; // idb | EXE VA 0x00C2ACFC (1.1.0: 0x00C2E56C) VERIFIED
Vec stru_82E578 = { 121549.0, 2262.0, 15823.0 }; // idb | EXE VA 0x00C2AD08 (1.1.0: 0x00C2E578) VERIFIED
float flt_82E588 = 1.5707964; // weak | EXE VA 0x00C2AD18 (1.1.0: 0x00C2E588) VERIFIED
Vec stru_82E5A0 = { 0.0, -4.0020399, 0.0 }; // idb | EXE VA 0x00C2AD30 (1.1.0: 0x00C2E5A0) VERIFIED
Vec stru_82E5AC = { 0.0, -3.1642821, 0.0 }; // idb | EXE VA 0x00C2AD3C (1.1.0: 0x00C2E5AC) VERIFIED
Vec stru_82E5B8 = { 0.0, -3.1642821, 0.0 }; // idb | EXE VA 0x00C2AD48 (1.1.0: 0x00C2E5B8) VERIFIED
float flt_82E5D8 = 0.94999999; // weak | EXE VA 0x00C2AD68 (1.1.0: 0x00C2E5D8) VERIFIED
float flt_82E5DC = 1.0; // weak | EXE VA 0x00C2AD6C (1.1.0: 0x00C2E5DC) VERIFIED
float flt_82E5E0 = 1.5; // weak | EXE VA 0x00C2AD70 (1.1.0: 0x00C2E5E0) VERIFIED
float flt_82E5E4 = 1.5; // weak | EXE VA 0x00C2AD74 (1.1.0: 0x00C2E5E4) VERIFIED
R132_WORK_mb *g_R132_work; // EXE VA 0x01279F24 (1.1.0: 0x0127D7A4) LIKELY
int dword_E7D7A8; // weak | EXE VA 0x01279F28 (1.1.0: 0x0127D7A8) VERIFIED
float flt_E7D7AC; // weak | EXE VA 0x01279F2C (1.1.0: 0x0127D7AC) VERIFIED

//======================================================================
// r132_EventDogAppear_maybe
// FO: 0x005A49B0 | RVA: 0x005A55B0 | VA: 0x009A55B0 | address: VERIFIED
// 1.1.0 FO: 0x005A5DD0 | RVA: 0x005A69D0 | VA: 0x009A69D0 | code: same
// address taken by: R132Init
//======================================================================
void __cdecl r132_EventDogAppear_maybe()
{
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r119s10.evd", 0, 0);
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
// r132_koyaA_delete
// FO: 0x005A4AA0 | RVA: 0x005A56A0 | VA: 0x009A56A0 | address: VERIFIED
// 1.1.0 FO: 0x005A5EC0 | RVA: 0x005A6AC0 | VA: 0x009A6AC0 | code: same
// called by: R132Init, r132_koyaA_destroy
//======================================================================
void r132_koyaA_delete()
{
  cSatMgr::destroy(&SatMgr, g_R132_work->satPtr_48[0]);
  cSatMgr::destroy(&EatMgr, g_R132_work->satPtr_48[3]);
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
// r132_koyaB_smd_delete
// FO: 0x005A4B50 | RVA: 0x005A5750 | VA: 0x009A5750 | address: VERIFIED
// 1.1.0 FO: 0x005A5F70 | RVA: 0x005A6B70 | VA: 0x009A6B70 | code: same
// called by: Evt_R119S00_Func_R132
//======================================================================
void r132_koyaB_smd_delete()
{
  SmdSetTrans(2, 0);
  SmdSetTrans(6, 0);
  SmdSetTrans(7, 0);
  SmdSetTrans(0x29, 0);
  SmdSetTrans(0x28, 0);
}

//======================================================================
// r132_koyaB_delete
// FO: 0x005A4B90 | RVA: 0x005A5790 | VA: 0x009A5790 | address: VERIFIED
// 1.1.0 FO: 0x005A5FB0 | RVA: 0x005A6BB0 | VA: 0x009A6BB0 | code: same
// called by: R132Init, r132_koyaB_destroy
//======================================================================
void r132_koyaB_delete()
{
  cSatMgr::destroy(&SatMgr, g_R132_work->satPtr_48[1]);
  cSatMgr::destroy(&EatMgr, g_R132_work->satPtr_48[4]);
  SmdSetTrans(2, 0);
  SmdSetTrans(6, 0);
  SmdSetTrans(7, 0);
  SmdSetTrans(0x29, 0);
  SmdSetTrans(0x28, 0);
  SceAtSetEnable(0x97u, 0);
  SceAtSetEnable(0xA2u, 1);
}

//======================================================================
// r132_koyaC_delete
// FO: 0x005A4C20 | RVA: 0x005A5820 | VA: 0x009A5820 | address: VERIFIED
// 1.1.0 FO: 0x005A6040 | RVA: 0x005A6C40 | VA: 0x009A6C40 | code: same
// called by: R132Init, r132_koyaC_destroy
//======================================================================
void r132_koyaC_delete()
{
  cSatMgr::destroy(&SatMgr, g_R132_work->satPtr_48[2]);
  cSatMgr::destroy(&EatMgr, g_R132_work->satPtr_48[5]);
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
// r132_YaneA_delete
// FO: 0x005A4CF0 | RVA: 0x005A58F0 | VA: 0x009A58F0 | address: VERIFIED
// 1.1.0 FO: 0x005A6110 | RVA: 0x005A6D10 | VA: 0x009A6D10 | code: same
// called by: R132Init, r132_YaneA_destroy
//======================================================================
void r132_YaneA_delete()
{
  cSatMgr::destroy(&EatMgr, g_R132_work->satPtr_48[3]);
  g_R132_work->satPtr_48[3] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
                                0,
                                &stru_82E560,
                                &stru_82E5B8,
                                0);
  SmdSetTrans(4, 0);
  SmdSetTrans(5, 0);
  SmdSetTrans(0x27, 1);
  SmdSetTrans(0x26, 1);
}

//======================================================================
// r132_YaneB_delete
// FO: 0x005A4D80 | RVA: 0x005A5980 | VA: 0x009A5980 | address: VERIFIED
// 1.1.0 FO: 0x005A61A0 | RVA: 0x005A6DA0 | VA: 0x009A6DA0 | code: same
// called by: Evt_R119S00_Func_R132, R132Init, r132_YaneB_destroy
//======================================================================
void r132_YaneB_delete()
{
  cSatMgr::destroy(&EatMgr, g_R132_work->satPtr_48[4]);
  g_R132_work->satPtr_48[4] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
                                0,
                                &stru_82E56C,
                                &stru_82E5AC,
                                0);
  SmdSetTrans(6, 0);
  SmdSetTrans(7, 0);
  SmdSetTrans(0x29, 1);
  SmdSetTrans(0x28, 1);
}

//======================================================================
// r132_YaneC_delete
// FO: 0x005A4E20 | RVA: 0x005A5A20 | VA: 0x009A5A20 | address: VERIFIED
// 1.1.0 FO: 0x005A6240 | RVA: 0x005A6E40 | VA: 0x009A6E40 | code: same
// called by: R132Init, r132_YaneC_destroy
//======================================================================
void r132_YaneC_delete()
{
  cSatMgr::destroy(&EatMgr, g_R132_work->satPtr_48[5]);
  g_R132_work->satPtr_48[5] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
                                0,
                                &stru_82E578,
                                &stru_82E5A0,
                                0);
  SmdSetTrans(8, 0);
  SmdSetTrans(9, 0);
  SmdSetTrans(0x2B, 1);
  SmdSetTrans(0x2A, 1);
}

//======================================================================
// r132_koya_init
// FO: 0x005A4EB0 | RVA: 0x005A5AB0 | VA: 0x009A5AB0 | address: VERIFIED
// 1.1.0 FO: 0x005A62D0 | RVA: 0x005A6ED0 | VA: 0x009A6ED0 | code: same
// called by: R132Init
//======================================================================
void r132_koya_init()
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
// Evt_R119S00_Func_R132
// FO: 0x005A4F70 | RVA: 0x005A5B70 | VA: 0x009A5B70 | address: VERIFIED
// 1.1.0 FO: 0x005A6390 | RVA: 0x005A6F90 | VA: 0x009A6F90 | code: same
// address taken by: R132Init
//======================================================================
void __cdecl Evt_R119S00_Func_R132(Event *pEvent)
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
  float NowFrame_98; // [esp+8h] [ebp-20h] BYREF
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
        v5 = ObjPtr;
        if ( ObjPtr && WorkPtr )
        {
          cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
          cModel::setAng(v5, &WorkPtr->Ang_C);
        }
        v6 = SmdGetWorkPtr(0x22);
        v7 = SmdGetObjPtr(0x22);
        v8 = v7;
        if ( v7 && v6 )
        {
          cModel::setPos(v7, &v6->Pos_0);
          cModel::setAng(v8, &v6->Ang_C);
        }
        v9 = SmdGetWorkPtr(0x24);
        v10 = SmdGetObjPtr(0x24);
        v11 = v10;
        if ( v10 && v9 )
        {
          cModel::setPos(v10, &v9->Pos_0);
          cModel::setAng(v11, &v9->Ang_C);
        }
        v12 = SmdGetWorkPtr(0x25);
        v13 = SmdGetObjPtr(0x25);
        v14 = v13;
        if ( v13 )
        {
          if ( v12 )
          {
            cModel::setPos(v13, &v12->Pos_0);
            cModel::setAng(v14, &v12->Ang_C);
          }
        }
      }
    }
    else
    {
      switch ( pEvent->NowCut_A0 )
      {
        case 0:
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            v15 = SmdGetObjPtr(0x21);
            v16 = v15;
            if ( v15 )
            {
              Event::SetMod(pEvent, "scr0000", (uint32_t)v15, 5u, 0, 2u, 0);
              cModel::setPos(v16, &newPos);
              cModel::setAng(v16, &newAng);
              v16->be_flag_4 |= 0x20u;
              Event::EspSetModelPtr(pEvent, v16);
            }
            v17 = SmdGetObjPtr(0x22);
            v18 = v17;
            if ( v17 )
            {
              Event::SetMod(pEvent, "scr0100", (uint32_t)v17, 5u, 0, 2u, 0);
              cModel::setPos(v18, &newPos);
              cModel::setAng(v18, &newAng);
              v18->be_flag_4 |= 0x20u;
              Event::EspSetModelPtr(pEvent, v18);
            }
            v19 = SmdGetObjPtr(0x25);
            v20 = v19;
            if ( v19 )
            {
              Event::SetMod(pEvent, "scr0200", (uint32_t)v19, 5u, 0, 2u, 0);
              cModel::setPos(v20, &newPos);
              cModel::setAng(v20, &newAng);
              v20->be_flag_4 |= 0x20u;
              Event::EspSetModelPtr(pEvent, v20);
            }
            v21 = SmdGetObjPtr(0x24);
            v22 = v21;
            if ( v21 )
            {
              Event::SetMod(pEvent, "scr0300", (uint32_t)v21, 5u, 0, 2u, 0);
              cModel::setPos(v22, &newPos);
              cModel::setAng(v22, &newAng);
              v22->be_flag_4 |= 0x20u;
              Event::EspSetModelPtr(pEvent, v22);
            }
            if ( Event::GetMod(pEvent, &pAddr, "em2b00", 0, 0) )
              *(_DWORD *)(pAddr + 4) |= 0x10u;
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
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
            SmdSetTrans(0x1D, 0);
          break;
        case 0x10:
LABEL_31:
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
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
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            SmdSetTrans(0, 0);
            SmdSetTrans(0x1C, 0);
            SmdSetTrans(0x1B, 0);
            SmdSetTrans(0x2D, 0);
            SmdSetTrans(0x1F, 0);
          }
          break;
        case 0x14:
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            SmdSetTrans(0x1B, 0);
            SmdSetTrans(0x2D, 0);
          }
          break;
        case 0x17:
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            SmdSetTrans(6, 0);
            SmdSetTrans(7, 0);
            SmdSetTrans(8, 0);
            SmdSetTrans(9, 0);
          }
          break;
        default:
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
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
      r132_YaneB_delete();
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
      r132_koyaB_smd_delete();
  }
}

//======================================================================
// Evt_R119S10_Func_R132
// FO: 0x005A57B0 | RVA: 0x005A63B0 | VA: 0x009A63B0 | address: VERIFIED
// 1.1.0 FO: 0x005A6BD0 | RVA: 0x005A77D0 | VA: 0x009A77D0 | code: same
// address taken by: R132Init
//======================================================================
void __cdecl Evt_R119S10_Func_R132(Event *pEvent)
{
  Event *v1; // esi
  uint32_t pAddr; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, &pAddr, "em2b00", 0, 0) )
      *(_DWORD *)(pAddr + 4) |= 0x10u;
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( *(float *)&pEvent >= 2.0 && !dword_E7D7A8 )
    {
      FadeSet_0(1, 0xAu, 0);
      dword_E7D7A8 = 1;
    }
  }
}
// E7D7A8: using guessed type int dword_E7D7A8;

//======================================================================
// Evt_R119S20_Func_R132
// FO: 0x005A5870 | RVA: 0x005A6470 | VA: 0x009A6470 | address: VERIFIED
// 1.1.0 FO: 0x005A6C90 | RVA: 0x005A7890 | VA: 0x009A7890 | code: same
// address taken by: R132Init
//======================================================================
void __cdecl Evt_R119S20_Func_R132(Event *pEvent)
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
  cObjScr *v16; // eax
  cObjScr *v17; // eax
  cObjScr *v18; // edi
  cObjScr *v19; // eax
  cObjScr *v20; // edi
  cObjScr *v21; // eax
  cObjScr *v22; // edi
  cObjScr *v23; // eax
  cObjScr *v24; // edi
  uint32_t pAddr; // [esp+4h] [ebp-30h] BYREF
  float NowFrame_98; // [esp+8h] [ebp-2Ch] BYREF
  Vec v27; // [esp+Ch] [ebp-28h] BYREF
  Vec newPos; // [esp+18h] [ebp-1Ch] BYREF
  Vec newAng; // [esp+24h] [ebp-10h] BYREF

  newPos.x = 0.0;
  FuncType_F0 = pEvent->FuncType_F0;
  newPos.y = 0.0;
  v2 = FuncType_F0 - 1;
  newPos.z = 0.0;
  v27.x = 0.0;
  v27.y = 0.0;
  v27.z = 0.0;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      WorkPtr = SmdGetWorkPtr(0x21);
      ObjPtr = SmdGetObjPtr(0x21);
      v5 = ObjPtr;
      if ( ObjPtr && WorkPtr )
      {
        cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
        cModel::setAng(v5, &WorkPtr->Ang_C);
      }
      v6 = SmdGetWorkPtr(0x22);
      v7 = SmdGetObjPtr(0x22);
      v8 = v7;
      if ( v7 && v6 )
      {
        cModel::setPos(v7, &v6->Pos_0);
        cModel::setAng(v8, &v6->Ang_C);
      }
      v9 = SmdGetWorkPtr(0x24);
      v10 = SmdGetObjPtr(0x24);
      v11 = v10;
      if ( v10 && v9 )
      {
        cModel::setPos(v10, &v9->Pos_0);
        cModel::setAng(v11, &v9->Ang_C);
      }
      v12 = SmdGetWorkPtr(0x25);
      v13 = SmdGetObjPtr(0x25);
      v14 = v13;
      if ( v13 && v12 )
      {
        cModel::setPos(v13, &v12->Pos_0);
        cModel::setAng(v14, &v12->Ang_C);
      }
      v15 = SmdGetObjPtr(0x21);
      if ( v15 )
      {
        newAng.x = -0.21598449;
        newAng.y = -1.4628041;
        newAng.z = -2.1205752;
        cModel::setAng(v15, &newAng);
      }
      v16 = SmdGetObjPtr(0x22);
      if ( v16 )
      {
        newAng.x = -1.2592191;
        newAng.y = 1.5707964;
        newAng.z = 1.2592191;
        cModel::setAng(v16, &newAng);
      }
    }
  }
  else if ( !pEvent->NowCut_A0 )
  {
    NowFrame_98 = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame_98, 0) )
    {
      v17 = SmdGetObjPtr(0x21);
      v18 = v17;
      if ( v17 )
      {
        Event::SetMod(pEvent, "scr0000", (uint32_t)v17, 5u, 0, 2u, 0);
        cModel::setPos(v18, &newPos);
        cModel::setAng(v18, &v27);
        v18->be_flag_4 |= 0x20u;
        Event::EspSetModelPtr(pEvent, v18);
      }
      v19 = SmdGetObjPtr(0x22);
      v20 = v19;
      if ( v19 )
      {
        Event::SetMod(pEvent, "scr0100", (uint32_t)v19, 5u, 0, 2u, 0);
        cModel::setPos(v20, &newPos);
        cModel::setAng(v20, &v27);
        v20->be_flag_4 |= 0x20u;
        Event::EspSetModelPtr(pEvent, v20);
      }
      v21 = SmdGetObjPtr(0x25);
      v22 = v21;
      if ( v21 )
      {
        Event::SetMod(pEvent, "scr0200", (uint32_t)v21, 5u, 0, 2u, 0);
        cModel::setPos(v22, &newPos);
        cModel::setAng(v22, &v27);
        v22->be_flag_4 |= 0x20u;
        Event::EspSetModelPtr(pEvent, v22);
      }
      v23 = SmdGetObjPtr(0x24);
      v24 = v23;
      if ( v23 )
      {
        Event::SetMod(pEvent, "scr0300", (uint32_t)v23, 5u, 0, 2u, 0);
        cModel::setPos(v24, &newPos);
        cModel::setAng(v24, &v27);
        v24->be_flag_4 |= 0x20u;
        Event::EspSetModelPtr(pEvent, v24);
      }
      if ( Event::GetMod(pEvent, &pAddr, "em2b00", 0, 0) )
        *(_DWORD *)(pAddr + 4) |= 0x10u;
    }
  }
}

//======================================================================
// r132_ThunderFlagOn
// FO: 0x005A5C20 | RVA: 0x005A6820 | VA: 0x009A6820 | address: VERIFIED
// 1.1.0 FO: 0x005A7040 | RVA: 0x005A7C40 | VA: 0x009A7C40 | code: same
// address taken by: r132_ThunderMove
//======================================================================
char r132_ThunderFlagOn()
{
  float *v0; // eax

  LOBYTE(v0) = EffGetToolState();
  if ( (_BYTE)v0 == 1 )
  {
    if ( LightMgr.m_nArray_8 > 2 )
    {
      v0 = (float *)((char *)LightMgr.m_Array_4 + 2 * LightMgr.m_blockSize_C);
      if ( v0 )
        v0[9] = flt_82E5E4;
    }
    if ( LightMgr.m_nArray_8 > 6 )
    {
      v0 = (float *)((char *)LightMgr.m_Array_4 + 6 * LightMgr.m_blockSize_C);
      if ( v0 )
        v0[9] = flt_82E5E0;
    }
  }
  else
  {
    LOBYTE(v0) = EffGetToolState();
    if ( (_BYTE)v0 == 2 )
    {
      if ( LightMgr.m_nArray_8 > 2 )
      {
        v0 = (float *)((char *)LightMgr.m_Array_4 + 2 * LightMgr.m_blockSize_C);
        if ( v0 )
          v0[9] = flt_82E5DC;
      }
      if ( LightMgr.m_nArray_8 > 6 )
      {
        v0 = (float *)((char *)LightMgr.m_Array_4 + 6 * LightMgr.m_blockSize_C);
        if ( v0 )
          v0[9] = flt_82E5D8;
      }
    }
  }
  return (char)v0;
}
// 82E5D8: using guessed type float flt_82E5D8;
// 82E5DC: using guessed type float flt_82E5DC;
// 82E5E0: using guessed type float flt_82E5E0;
// 82E5E4: using guessed type float flt_82E5E4;

//======================================================================
// r132_ThunderFlagOff
// FO: 0x005A5D00 | RVA: 0x005A6900 | VA: 0x009A6900 | address: VERIFIED
// 1.1.0 FO: 0x005A7120 | RVA: 0x005A7D20 | VA: 0x009A7D20 | code: same
// address taken by: r132_ThunderMove
//======================================================================
void r132_ThunderFlagOff()
{
  float *v0; // eax
  float *v1; // eax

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
// r132_ThunderMove
// FO: 0x005A5D60 | RVA: 0x005A6960 | VA: 0x009A6960 | address: VERIFIED
// 1.1.0 FO: 0x005A7180 | RVA: 0x005A7D80 | VA: 0x009A7D80 | code: same
// address taken by: R132Init
//======================================================================
void __cdecl __noreturn r132_ThunderMove()
{
  int v0; // eax
  GLOBAL_WK *v1; // ecx
  double v2; // st7
  float v3; // [esp+0h] [ebp-8h]
  float v4; // [esp+0h] [ebp-8h]
  int v5; // [esp+0h] [ebp-8h]
  float v6; // [esp+4h] [ebp-4h]
  float v7; // [esp+4h] [ebp-4h]

  SceSleep(1u);
  v0 = 5 * (Rnd() % 0x1E) + 0xF0;
  v6 = (float)v0;
  if ( v0 > 1 )
    v6 = 1.0 - pG->deltaTime_70 + v6;
  EffSetToolStateCallBack(0, (uint32_t)r132_ThunderFlagOn, (uint32_t)r132_ThunderFlagOff);
  while ( 1 )
  {
    v1 = pG;
    v3 = pG->deltaTime_70 + 0.0;
    if ( v3 <= (double)v6 )
    {
      v2 = v6;
    }
    else
    {
      v2 = v6;
      v4 = 0.0 - pG->deltaTime_70;
      if ( v4 < (double)v6 )
      {
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        v5 = 5 * (Rnd() % 0x1E) + 0xF0;
        v7 = (float)v5;
        if ( v5 > 1 )
          v7 = 1.0 - pG->deltaTime_70 + v7;
        SceSndCallThunder();
        v2 = v7;
        v1 = pG;
      }
    }
    v6 = v2 - v1->deltaTime_70;
    SceSleep(1u);
  }
}

//======================================================================
// r132_koyaA_destroy
// FO: 0x005A5EC0 | RVA: 0x005A6AC0 | VA: 0x009A6AC0 | address: VERIFIED
// 1.1.0 FO: 0x005A72E0 | RVA: 0x005A7EE0 | VA: 0x009A7EE0 | code: same
// called by: r132_koya_destroy_check
//======================================================================
void r132_koyaA_destroy()
{
  cEm *ppEm; // [esp+0h] [ebp-20h] BYREF
  Vec pAng; // [esp+4h] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+10h] [ebp-10h] BYREF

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
  r132_koyaA_delete();
  if ( getRoomEtcTorch(0, (cEmTorch **)&ppEm, 1) )
    cEmTorch::setBreak((cEmTorch *)ppEm);
}

//======================================================================
// r132_koyaB_destroy
// FO: 0x005A5FD0 | RVA: 0x005A6BD0 | VA: 0x009A6BD0 | address: VERIFIED
// 1.1.0 FO: 0x005A73F0 | RVA: 0x005A7FF0 | VA: 0x009A7FF0 | code: same
// called by: r132_koya_destroy_check
//======================================================================
void r132_koyaB_destroy()
{
  cEm *ppEm; // [esp+0h] [ebp-20h] BYREF
  Vec pAng; // [esp+4h] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+10h] [ebp-10h] BYREF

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
  r132_koyaB_delete();
  if ( getRoomEtcTorch(1u, (cEmTorch **)&ppEm, 1) )
    cEmTorch::setBreak((cEmTorch *)ppEm);
}

//======================================================================
// r132_koyaC_destroy
// FO: 0x005A60E0 | RVA: 0x005A6CE0 | VA: 0x009A6CE0 | address: VERIFIED
// 1.1.0 FO: 0x005A7500 | RVA: 0x005A8100 | VA: 0x009A8100 | code: same
// called by: r132_koya_destroy_check
//======================================================================
void r132_koyaC_destroy()
{
  cEm *ppEm; // [esp+0h] [ebp-20h] BYREF
  Vec pAng; // [esp+4h] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+10h] [ebp-10h] BYREF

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
  r132_koyaC_delete();
  if ( getRoomEtcTorch(2u, (cEmTorch **)&ppEm, 1) )
    cEmTorch::setBreak((cEmTorch *)ppEm);
}

//======================================================================
// r132_YaneA_destroy
// FO: 0x005A61F0 | RVA: 0x005A6DF0 | VA: 0x009A6DF0 | address: VERIFIED
// 1.1.0 FO: 0x005A7610 | RVA: 0x005A8210 | VA: 0x009A8210 | code: same
// called by: r132_koya_destroy_check
//======================================================================
void r132_YaneA_destroy()
{
  Vec pAng; // [esp+0h] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+Ch] [ebp-10h] BYREF

  pOfs.x = 113011.0;
  pOfs.y = 2270.0;
  pOfs.z = 16997.0;
  pAng.x = 0.0;
  pAng.y = 3.1415927;
  pAng.z = 0.0;
  SndCall(8u, 0x1Bu, &pOfs, 0x2Bu, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  r132_YaneA_delete();
}

//======================================================================
// r132_YaneB_destroy
// FO: 0x005A62A0 | RVA: 0x005A6EA0 | VA: 0x009A6EA0 | address: VERIFIED
// 1.1.0 FO: 0x005A76C0 | RVA: 0x005A82C0 | VA: 0x009A82C0 | code: same
// called by: r132_koya_destroy_check
//======================================================================
void r132_YaneB_destroy()
{
  Vec pAng; // [esp+0h] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+Ch] [ebp-10h] BYREF

  pOfs.x = 117111.0;
  pOfs.y = 2270.0;
  pOfs.z = 17477.0;
  pAng.x = 0.0;
  pAng.y = 3.1415927;
  pAng.z = 0.0;
  SndCall(8u, 0x1Bu, &pOfs, 0x2Bu, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  r132_YaneB_delete();
}

//======================================================================
// r132_YaneC_destroy
// FO: 0x005A6350 | RVA: 0x005A6F50 | VA: 0x009A6F50 | address: VERIFIED
// 1.1.0 FO: 0x005A7770 | RVA: 0x005A8370 | VA: 0x009A8370 | code: same
// called by: r132_koya_destroy_check
//======================================================================
void r132_YaneC_destroy()
{
  Vec pAng; // [esp+0h] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+Ch] [ebp-10h] BYREF

  pOfs.x = 121560.0;
  pOfs.y = 2270.0;
  pOfs.z = 15877.0;
  pAng.x = 0.0;
  pAng.y = 2.2689281;
  pAng.z = 0.0;
  SndCall(8u, 0x1Bu, &pOfs, 0x2Bu, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  r132_YaneC_delete();
}

//======================================================================
// r132_koya_destroy_check
// FO: 0x005A6400 | RVA: 0x005A7000 | VA: 0x009A7000 | address: VERIFIED
// 1.1.0 FO: 0x005A7820 | RVA: 0x005A8420 | VA: 0x009A8420 | code: same
// address taken by: R132Init
//======================================================================
void __cdecl __noreturn r132_koya_destroy_check()
{
  GLOBAL_WK *v0; // eax
  bool v1; // zf
  ROOM_SAVE_DATA *v2; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v4; // eax
  ROOM_SAVE_DATA *v5; // eax
  ROOM_SAVE_DATA *v6; // eax
  ROOM_SAVE_DATA *v7; // eax

  while ( 1 )
  {
    v0 = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
    {
      v1 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0;
      v0 = pG;
      if ( v1 )
        break;
    }
    if ( (v0->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, v0->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x8000000u;
        r132_YaneA_destroy();
      }
      goto LABEL_8;
    }
LABEL_9:
    if ( (v0->Flags_ROOM_0_174[0] & 0x40000000) != 0
      && (v1 = (cRoomData::getRoomSavePtr(&RoomData, v0->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0, v0 = pG, v1) )
    {
      v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v4->save_flg_4[0] |= 0x20000000u;
      r132_koyaB_destroy();
    }
    else
    {
      if ( (v0->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
        goto LABEL_17;
      if ( (cRoomData::getRoomSavePtr(&RoomData, v0->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
      {
        v5 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v5->save_flg_4[0] |= 0x4000000u;
        r132_YaneB_destroy();
      }
    }
    v0 = pG;
LABEL_17:
    if ( (v0->Flags_ROOM_0_174[0] & 0x20000000) != 0
      && (v1 = (cRoomData::getRoomSavePtr(&RoomData, v0->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0, v0 = pG, v1) )
    {
      v6 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v6->save_flg_4[0] |= 0x10000000u;
      r132_koyaC_destroy();
      SceSleep(1u);
    }
    else
    {
      if ( (v0->Flags_ROOM_0_174[0] & 0x4000000) != 0
        && (cRoomData::getRoomSavePtr(&RoomData, v0->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
      {
        v7 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v7->save_flg_4[0] |= 0x2000000u;
        r132_YaneC_destroy();
      }
      SceSleep(1u);
    }
  }
  v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v2->save_flg_4[0] |= 0x40000000u;
  r132_koyaA_destroy();
LABEL_8:
  v0 = pG;
  goto LABEL_9;
}

//======================================================================
// R132Init
// FO: 0x005A66F0 | RVA: 0x005A72F0 | VA: 0x009A72F0 | address: VERIFIED
// 1.1.0 FO: 0x005A7B10 | RVA: 0x005A8710 | VA: 0x009A8710 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R132Init()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // eax
  cEmTree *v3; // eax
  cEmTree *v4; // eax
  cEmTree *v5; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // eax
  Vec newAng; // [esp+4h] [ebp-28h] BYREF
  Vec pAng; // [esp+10h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+1Ch] [ebp-10h] BYREF

  dword_E7D7A8 = 0;
  cDataCtrl::setAramSort(&DC, 0);
  g_R132_work = (R132_WORK_mb *)mem_calloc(0x60u, 0, 0, 1, 0xDu);
  EmReadSearch(0x2Bu, 0, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r119s00_func", Evt_R119S00_Func_R132);
  EventMgr::SetFunc(&EvtMgr, "evt_r119s10_func", Evt_R119S10_Func_R132);
  EventMgr::SetFunc(&EvtMgr, "evt_r119s20_func", Evt_R119S20_Func_R132);
  SceExec(0x14u, r132_EventDogAppear_maybe, 0, 0, SCE_PRIO_2, 0);
  SmdSetTrans(0x2C, 0);
  SceAtSetEnable(5u, 0);
  ObjPtr = SmdGetObjPtr(0x2C);
  if ( ObjPtr )
    ObjPtr->be_flag_4 |= 0x20u;
  v1 = SmdGetObjPtr(0x25);
  if ( v1 )
    v1->be_flag_4 |= 0x20u;
  v2 = SmdGetObjPtr(0x24);
  if ( v2 )
    v2->be_flag_4 |= 0x20u;
  SceExec(0x14u, r132_koya_destroy_check, 0, 0, SCE_PRIO_2, 0);
  g_R132_work->satPtr_48[0] = cSatMgr::create(
                                &SatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
                                0,
                                &stru_82E560,
                                &stru_82E5B8,
                                0);
  g_R132_work->satPtr_48[1] = cSatMgr::create(
                                &SatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
                                0,
                                &stru_82E56C,
                                &stru_82E5AC,
                                0);
  g_R132_work->satPtr_48[2] = cSatMgr::create(
                                &SatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
                                0,
                                &stru_82E578,
                                &stru_82E5A0,
                                0);
  g_R132_work->satPtr_48[3] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
                                0,
                                &stru_82E560,
                                &stru_82E5B8,
                                0);
  g_R132_work->satPtr_48[4] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
                                0,
                                &stru_82E56C,
                                &stru_82E5AC,
                                0);
  g_R132_work->satPtr_48[5] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
                                0,
                                &stru_82E578,
                                &stru_82E5A0,
                                0);
  r132_koya_init();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
    r132_YaneA_delete();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    r132_YaneB_delete();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
    r132_YaneC_delete();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    r132_koyaA_delete();
  }
  else
  {
    SceAtSetEnable(0xA3u, 0);
    SceAtSetEnable(0xA4u, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    r132_koyaB_delete();
  else
    SceAtSetEnable(0xA2u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    r132_koyaC_delete();
  }
  else
  {
    SceAtSetEnable(0x9Fu, 0);
    SceAtSetEnable(0xA0u, 0);
    SceAtSetEnable(0xA1u, 0);
  }
  SceExec(0x14u, r132_ThunderMove, 0, 0, SCE_PRIO_2, 0);
  SceAtSetEnable(3u, 0);
  SceAtSetEnable(4u, 0);
  pPos.x = 108540.0;
  pPos.y = 2350.0;
  pPos.z = 9387.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  v3 = SetTree(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
         &pPos,
         &pAng);
  if ( v3 )
    v3->LightInfo_164.SelectMask_54 &= ~0x10000u;
  pPos.x = 109167.0;
  pPos.y = 2350.0;
  pPos.z = 18073.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  v4 = SetTree(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
         &pPos,
         &pAng);
  if ( v4 )
    v4->LightInfo_164.SelectMask_54 &= ~0x10000u;
  pPos.x = 123623.0;
  pPos.y = 2350.0;
  pPos.z = 8190.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  v5 = SetTree(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
         &pPos,
         &pAng);
  if ( v5 )
    v5->LightInfo_164.SelectMask_54 &= ~0x10000u;
  v6 = SmdGetObjPtr(0x21);
  if ( v6 )
  {
    newAng.x = -0.21598449;
    newAng.y = -1.4628041;
    newAng.z = -2.1205752;
    cModel::setAng(v6, &newAng);
  }
  v7 = SmdGetObjPtr(0x22);
  if ( v7 )
  {
    newAng.x = -1.2592191;
    newAng.y = 1.5707964;
    newAng.z = 1.2592191;
    cModel::setAng(v7, &newAng);
  }
}
// E7D7A8: using guessed type int dword_E7D7A8;

//======================================================================
// dynInit_flt_E7D7AC_plusPi_702880
// FO: 0x00701C80 | RVA: 0x00702880 | VA: 0x00B02880 | address: VERIFIED
// 1.1.0 FO: 0x00702FD0 | RVA: 0x00703BD0 | VA: 0x00B03BD0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D7AC_plusPi_702880()
{
  flt_E7D7AC = flt_82E588 + 3.141592741012573;
}
// 82E588: using guessed type float flt_82E588;
// E7D7AC: using guessed type float flt_E7D7AC;

