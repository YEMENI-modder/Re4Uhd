// st3/r300.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 38 | FO 0x0042BF00 .. 0x006FF2C0

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72B790 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00B2A158 (1.1.0: 0x00B2B790) VERIFIED
Vec stru_8204F4 = { -8993.0, -10906.0, -38000.0 }; // idb | EXE VA 0x00C1CC8C (1.1.0: 0x00C204F4) VERIFIED
Vec stru_820500 = { -33246.0, -10906.0, -40283.0 }; // idb | EXE VA 0x00C1CC98 (1.1.0: 0x00C20500) VERIFIED
float flt_820528 = 1.5707964; // weak | EXE VA 0x00C1CCC0 (1.1.0: 0x00C20528) VERIFIED
float flt_82052C = 0.017453292; // weak | EXE VA 0x00C1CCC4 (1.1.0: 0x00C2052C) VERIFIED
float flt_820550 = 0.66000003; // weak | EXE VA 0x00C1CCE8 (1.1.0: 0x00C20550) VERIFIED
float flt_820554 = 0.98900002; // weak | EXE VA 0x00C1CCEC (1.1.0: 0x00C20554) VERIFIED
float flt_820558 = 0.2; // weak | EXE VA 0x00C1CCF0 (1.1.0: 0x00C20558) VERIFIED
Vec stru_82055C = { -12080.0, -17612.0, -11880.0 }; // idb | EXE VA 0x00C1CCF4 (1.1.0: 0x00C2055C) VERIFIED
Vec stru_82056C = { -26030.0, -17612.0, -9145.0 }; // idb | EXE VA 0x00C1CD04 (1.1.0: 0x00C2056C) VERIFIED
float flt_82057C = 0.030999999; // weak | EXE VA 0x00C1CD14 (1.1.0: 0x00C2057C) VERIFIED
Vec stru_820580 = { -30199.0, -18000.0, -14034.0 }; // idb | EXE VA 0x00C1CD18 (1.1.0: 0x00C20580) VERIFIED
Vec stru_820590 = { -17458.0, -18000.0, -8171.0 }; // idb | EXE VA 0x00C1CD28 (1.1.0: 0x00C20590) VERIFIED
float flt_8205A0 = 0.0070000002; // weak | EXE VA 0x00C1CD38 (1.1.0: 0x00C205A0) VERIFIED
Vec stru_8205A4 = { -30199.0, -18000.0, -14034.0 }; // EXE VA 0x00C1CD3C (1.1.0: 0x00C205A4) VERIFIED
TEXBLEND_TBL stru_87C3B8; // idb | EXE VA 0x00C78B38 (1.1.0: 0x00C7C3B8) VERIFIED
char byte_87C3BC; // weak | EXE VA 0x00C78B3C (1.1.0: 0x00C7C3BC) VERIFIED
char byte_87C3BD; // weak | EXE VA 0x00C78B3D (1.1.0: 0x00C7C3BD) VERIFIED
TEXBLEND_TBL stru_87C3E0; // idb | EXE VA 0x00C78B60 (1.1.0: 0x00C7C3E0) VERIFIED
char byte_87C3E4; // weak | EXE VA 0x00C78B64 (1.1.0: 0x00C7C3E4) VERIFIED
char byte_87C3E5; // weak | EXE VA 0x00C78B65 (1.1.0: 0x00C7C3E5) VERIFIED
R300_WORK_mb *g_R300_work; // EXE VA 0x00C78B88 (1.1.0: 0x00C7C408) LIKELY
float flt_87C40C; // weak | EXE VA 0x00C78B8C (1.1.0: 0x00C7C40C) VERIFIED
float flt_87C410; // weak | EXE VA 0x00C78B90 (1.1.0: 0x00C7C410) VERIFIED
float flt_87C414; // weak | EXE VA 0x00C78B94 (1.1.0: 0x00C7C414) VERIFIED
float flt_87C418; // weak | EXE VA 0x00C78B98 (1.1.0: 0x00C7C418) VERIFIED
float flt_87C41C; // weak | EXE VA 0x00C78B9C (1.1.0: 0x00C7C41C) VERIFIED
float flt_87C420; // weak | EXE VA 0x00C78BA0 (1.1.0: 0x00C7C420) VERIFIED
float flt_87C424; // weak | EXE VA 0x00C78BA4 (1.1.0: 0x00C7C424) VERIFIED
float flt_87C428; // weak | EXE VA 0x00C78BA8 (1.1.0: 0x00C7C428) VERIFIED
float flt_87C42C; // weak | EXE VA 0x00C78BAC (1.1.0: 0x00C7C42C) VERIFIED

//======================================================================
// r300_setResetNum
// FO: 0x0042BF00 | RVA: 0x0042CB00 | VA: 0x0082CB00 | address: VERIFIED
// 1.1.0 FO: 0x0042D120 | RVA: 0x0042DD20 | VA: 0x0082DD20 | code: same
// called by: R300emReset, r300_em_reset_task, r300_incResetNum
//======================================================================
void r300_setResetNum(char a1)
{
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  ROOM_SAVE_DATA *roomSave2;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 1) != 0 )
    RoomSavePtr->save_flg_4[0] |= 0x200000u;
  else
    RoomSavePtr->save_flg_4[0] &= ~0x200000u;
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 2) != 0 )
    roomSave->save_flg_4[0] |= 0x100000u;
  else
    roomSave->save_flg_4[0] &= ~0x100000u;
  roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 4) != 0 )
    roomSave2->save_flg_4[0] |= 0x80000u;
  else
    roomSave2->save_flg_4[0] &= ~0x80000u;
}

//======================================================================
// r300_getResetNum
// FO: 0x0042C010 | RVA: 0x0042CC10 | VA: 0x0082CC10 | address: VERIFIED
// 1.1.0 FO: 0x0042D230 | RVA: 0x0042DE30 | VA: 0x0082DE30 | code: same
// called by: R300emReset, r300_em_reset_task, r300_incResetNum
//======================================================================
int r300_getResetNum()
{
  int v0;
  bool flag;
  int result;

  v0 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
    v0 += 2;
  flag = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0;
  result = v0 + 4;
  if ( flag )
    return v0;
  return result;
}

//======================================================================
// r300_incResetNum
// FO: 0x0042C0B0 | RVA: 0x0042CCB0 | VA: 0x0082CCB0 | address: VERIFIED
// 1.1.0 FO: 0x0042D2D0 | RVA: 0x0042DED0 | VA: 0x0082DED0 | code: same
// called by: nobody found
//======================================================================
void r300_incResetNum()
{
  char ResetNum;

  ResetNum = r300_getResetNum();
  r300_setResetNum(ResetNum + 1);
}

//======================================================================
// r300_emset
// FO: 0x0042C0D0 | RVA: 0x0042CCD0 | VA: 0x0082CCD0 | address: VERIFIED
// 1.1.0 FO: 0x0042D2F0 | RVA: 0x0042DEF0 | VA: 0x0082DEF0 | code: same
// called by: R300emReset
// call: cEm *__usercall r300_emset@<eax>(uint32_t a1@<eax>)
//======================================================================
cEm *r300_emset(uint32_t a1)
{
  cEm *result;
  cEm *em;

  result = setEm(a1, 0xFFFFFFFF, 1, 1, 1);
  em = result;
  if ( result )
  {
    result->__vftable[1].matUpdate(result);
    return em;
  }
  return result;
}

//======================================================================
// R300emReset
// FO: 0x0042C100 | RVA: 0x0042CD00 | VA: 0x0082CD00 | address: VERIFIED
// 1.1.0 FO: 0x0042D320 | RVA: 0x0042DF20 | VA: 0x0082DF20 | code: same
// called by: nobody found
//======================================================================
void R300emReset()
{
  uint32_t v0;
  char ResetNum;

  switch ( r300_getResetNum() )
  {
    case 0:
      v0 = 0x44;
      goto LABEL_10;
    case 1:
      v0 = 0x3C;
      goto LABEL_10;
    case 2:
      v0 = 0xA;
      goto LABEL_10;
    case 3:
      v0 = 0x3E;
      goto LABEL_10;
    case 4:
      v0 = 0xC;
      goto LABEL_10;
    case 5:
      v0 = 0x4C;
      goto LABEL_10;
    case 6:
      v0 = 0x3D;
      goto LABEL_10;
    case 7:
      v0 = 0x4F;
LABEL_10:
      if ( r300_emset(v0) )
      {
        ResetNum = r300_getResetNum();
        r300_setResetNum(ResetNum + 1);
      }
      break;
    default:
      return;
  }
}

//======================================================================
// r300_setTexRender
// FO: 0x0042C1A0 | RVA: 0x0042CDA0 | VA: 0x0082CDA0 | address: VERIFIED
// 1.1.0 FO: 0x0042D3C0 | RVA: 0x0042DFC0 | VA: 0x0082DFC0 | code: same
// GameCube name: setTexRender
// called by: R300Init
//======================================================================
void r300_setTexRender()
{
  R300_WORK_mb *r300Work;
  cObjScr *ObjPtr;
  R300_WORK_mb *r300Work2;
  TexRenderMng *texRenderMgr;
  cObjScr *scrObj;

  if ( GetTexRenderMgr(&g_R300_work->texRenderMgr_0) )
  {
    r300Work = g_R300_work;
    *(uint16_t *)&stru_87C3E0.num_0 = 1;
    byte_87C3E4 = 0xF7;
    byte_87C3E5 = g_R300_work->texRenderMgr_0->m_Tex_no_28;
    g_R300_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(r300Work->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "R300Init() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0xC);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87C3E0);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  if ( GetTexRenderMgr(&g_R300_work->texRenderMgr_4) )
  {
    r300Work2 = g_R300_work;
    *(uint16_t *)&stru_87C3B8.num_0 = 1;
    byte_87C3BC = 0xF7;
    byte_87C3BD = g_R300_work->texRenderMgr_4->m_Tex_no_28;
    g_R300_work->texRenderMgr_4->m_Rep_type_34 = 1;
    texRenderMgr = r300Work2->texRenderMgr_4;
    texRenderMgr->m_H_size_30 = 0xD0;
    texRenderMgr->m_W_size_2C = 0xD0;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, (ESP_CORE_FLG)(r300Work2->texRenderMgr_4->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "R300Init() : Manager alloc failed!!");
  }
  scrObj = SmdGetObjPtr(0xE);
  cModelInfo::setTexBlendTbl(scrObj->pModelInfo_15C, &stru_87C3B8);
  cModelInfo::setBlendRatio(scrObj->pModelInfo_15C, 0xFFu);
  cModelInfo::setBlendType(scrObj->pModelInfo_15C, TEXANM_BLND_ALPHA);
}

//======================================================================
// R300_Event
// FO: 0x0042C360 | RVA: 0x0042CF60 | VA: 0x0082CF60 | address: VERIFIED
// 1.1.0 FO: 0x0042D580 | RVA: 0x0042E180 | VA: 0x0082E180 | code: same
// address taken by: R300Init
//======================================================================
void R300_Event()
{
  Vec newPos;
  Vec newAng;

  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  EventMgr::EvtReadAram(&EvtMgr, "event/evd/r300s00.evd", 0, 0, EvtReadNoBlock, 0);
  pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  SceSleep(1u);
  SceSleep(1u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r300s00.evd", 0, 0);
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x3Cu, 0, 0x80000000);
  SceEventEnd(0);
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  newPos.x = 28550.0;
  newPos.y = -17000.0;
  newPos.z = -40370.0;
  newAng.x = 0.0;
  newAng.y = -2.23;
  newAng.z = 0.0;
  cModel::setPos(pPL, &newPos);
  cModel::setAng(pPL, &newAng);
  CameraControl::Comeback(&CamCtrl, 0);
  OpeSetOpenTerm(OpeMdtNo_OC301, 0, 0.0, 0.0, 0.0, 0.0);
  SetShadowCamMoveSize(0.0);
  SndRoomStrStart(1u, 0, 1);
  SndBgmTblSet(0x300u, 3u);
}

//======================================================================
// Evt_R300S00_Func
// FO: 0x0042C510 | RVA: 0x0042D110 | VA: 0x0082D110 | address: VERIFIED
// 1.1.0 FO: 0x0042D730 | RVA: 0x0042E330 | VA: 0x0082E330 | code: same
// address taken by: R300Init
//======================================================================
void Evt_R300S00_Func(Event *pEvent)
{
  Event *event;
  uint32_t FuncType;
  uint32_t v3;
  cParts *PartsPtr;
  cModel *pMod;

  event = pEvent;
  FuncType = pEvent->FuncType_F0;
  if ( FuncType )
  {
    v3 = FuncType - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        pG->Flags_SYSTEM_0_54 |= SYS_SCISSOR_ON;
    }
    else
    {
      switch ( pEvent->NowCut_A0 )
      {
        case 0:
          pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm4000", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm6800", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
              pEvent[1].Name_18[7] = 1;
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0200", 0, 0) )
              pEvent[1].Name_18[7] = 1;
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm3600", 0, 0) )
            {
              pEvent->be_flag_4 |= 0x80u;
              PartsPtr = cModel::getPartsPtr((cModel *)pEvent, 3);
              if ( PartsPtr )
              {
                PartsPtr->scale_AC.x = 0.0;
                PartsPtr->scale_AC.y = 0.0;
                PartsPtr->scale_AC.z = 0.0;
              }
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm4d00", 0, 0) )
            {
              pEvent[1].Name_18[7] = 1;
              pEvent[1].Name_18[4] = 1;
            }
          }
          break;
        case 7:
        case 9:
        case 0xA:
        case 0xC:
          pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(event, (uint32_t *)&pMod, "pl0200", 0, 0) )
            ModelInfoSetTrans(pMod, 1u, 1);
          break;
        case 8:
        case 0xB:
          pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(event, (uint32_t *)&pMod, "pl0200", 0, 0) )
            ModelInfoSetTrans(pMod, 1u, 0);
          break;
        case 0xD:
          pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0x52) )
            j_j_FadeSet(2, 0x3Cu, 0);
          break;
        default:
          return;
      }
    }
  }
  else
  {
    pG->Flags_SYSTEM_0_54 &= ~SYS_SCISSOR_ON;
  }
}

//======================================================================
// r300_em_reset_task
// FO: 0x0042C800 | RVA: 0x0042D400 | VA: 0x0082D400 | address: VERIFIED
// 1.1.0 FO: 0x0042DA20 | RVA: 0x0042E620 | VA: 0x0082E620 | code: same
// address taken by: r300_em_set_exit
//======================================================================
void r300_em_reset_task()
{
  int v0;
  cEm *em;
  cEm *em2;
  char ResetNum;

  while ( 1 )
  {
    if ( SceCountEmAlive(0x10, 0x20) < 8 )
    {
      v0 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0;
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
        v0 += 2;
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) != 0 )
        v0 += 4;
      switch ( v0 )
      {
        case 0:
          em = setEm(0x44u, 0xFFFFFFFF, 1, 1, 1);
          goto LABEL_15;
        case 1:
          em = setEm(0x3Cu, 0xFFFFFFFF, 1, 1, 1);
          goto LABEL_15;
        case 2:
          em = setEm(0xAu, 0xFFFFFFFF, 1, 1, 1);
          goto LABEL_15;
        case 3:
          em = setEm(0x3Eu, 0xFFFFFFFF, 1, 1, 1);
          goto LABEL_15;
        case 4:
          em = setEm(0xCu, 0xFFFFFFFF, 1, 1, 1);
          goto LABEL_15;
        case 5:
          em = setEm(0x4Cu, 0xFFFFFFFF, 1, 1, 1);
          goto LABEL_15;
        case 6:
          em = setEm(0x3Du, 0xFFFFFFFF, 1, 1, 1);
          goto LABEL_15;
        case 7:
          em = setEm(0x4Fu, 0xFFFFFFFF, 1, 1, 1);
LABEL_15:
          em2 = em;
          if ( em )
            em->__vftable[1].matUpdate(em);
          if ( em2 )
          {
            ResetNum = r300_getResetNum();
            r300_setResetNum(ResetNum + 1);
          }
          break;
        default:
          break;
      }
    }
    SceSleep(1u);
  }
}

//======================================================================
// r300_setAslPos
// FO: 0x0042C9B0 | RVA: 0x0042D5B0 | VA: 0x0082D5B0 | address: VERIFIED
// 1.1.0 FO: 0x0042DBD0 | RVA: 0x0042E7D0 | VA: 0x0082E7D0 | code: same
// called by: r300_asl
// call: void __usercall r300_setAslPos(cEm *a1@<esi>)
//======================================================================
void r300_setAslPos(cEm *em)
{
  cObj *ObjSmdPtr;
  R300_WORK_mb *r300Work;
  float v3;
  Vec src;

  ObjSmdPtr = g_R300_work->ObjSmdPtr_114;
  src.x = -176.17;
  src.y = 0.0;
  src.z = 40.950001;
  PSMTXMultVec(em->mat_C, &src, &ObjSmdPtr->pos_94);
  r300Work = g_R300_work;
  v3 = em->ang_A0.y + 3.141592741012573;
  g_R300_work->ObjSmdPtr_114->ang_A0.y = v3;
  g_R300_work->ObjSmdPtr_114->ang_A0.y = LIMIT_ANGLE(r300Work->ObjSmdPtr_114->ang_A0.y);
}

//======================================================================
// r300_asl_exit
// FO: 0x0042CA80 | RVA: 0x0042D680 | VA: 0x0082D680 | address: VERIFIED
// 1.1.0 FO: 0x0042DCA0 | RVA: 0x0042E8A0 | VA: 0x0082E8A0 | code: same
// called by: r300_asl
//======================================================================
void r300_asl_exit()
{
  R300_WORK_mb *r300Work;
  ROOM_SAVE_DATA *RoomSavePtr;

  if ( (pG->Flags_ROOM_0_174[0] & 0x2000000) == 0 )
    SndStrReq_0(g_R300_work->SndId_28C, 8, 0, 0);
  cEmWrap::destroy(&g_R300_work->emWrap_264);
  cObjMgr::destroy(&ObjMgr, g_R300_work->ObjSmdPtr_114);
  SndStop(g_R300_work->SndHandleId_274, 0);
  SndStop(g_R300_work->SndHandleId_278, 0);
  r300Work = g_R300_work;
  SmdGetObjPtr(0x42)->pos_94.y = r300Work->SmdObj_0x42_posY_270;
  SceAtSetEnable(8u, 1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  pPL->setNoSuspend(pPL, 0);
  pG->Flags_STOP_0_170 &= ~SPF_PL;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r300_find_siren
// FO: 0x0042CBD0 | RVA: 0x0042D7D0 | VA: 0x0082D7D0 | address: VERIFIED
// 1.1.0 FO: 0x0042DDF0 | RVA: 0x0042E9F0 | VA: 0x0082E9F0 | code: same
// address taken by: r300_find_camera_event
//======================================================================
void r300_find_siren()
{
  Vec pos;

  pos.x = -9506.0;
  pos.y = -1238.0;
  pos.z = -25208.0;
  SndCall(6u, 6u, &pos, 0, 0, 0);
  SceSleep(0x168u);
}

//======================================================================
// r300_setSearchLightTarget
// FO: 0x0042CC40 | RVA: 0x0042D840 | VA: 0x0082D840 | address: VERIFIED
// 1.1.0 FO: 0x0042DE60 | RVA: 0x0042EA60 | VA: 0x0082EA60 | code: same
// called by: R300Init, R300Main
// call: void __usercall r300_setSearchLightTarget(cObj *a1@<edi>, cObj *a2@<esi>, float a3, float a4, float a5)
//======================================================================
void r300_setSearchLightTarget(cObj *obj, cObj *obj2, float a3, float a4, float a5)
{
  double z;
  double x;
  float v7;
  float y;
  double v9;
  float v10;
  double v11;
  float v12;
  float v13;
  double v14;
  float src;
  float atan2fRet;
  float sqrtfRet;
  float atan2fRet2;
  float atan2fRet3;
  Vec b;
  Vec a_b;
  Vec vec;
  float m[3][4];

  b.x = a3;
  b.y = a4;
  b.z = a5;
  PSVECSubtract(&obj2->pos_94, &b, &a_b);
  z = a_b.z;
  x = a_b.x;
  obj2->be_flag_4 |= 0x20u;
  obj->be_flag_4 |= 0x20u;
  src = z * z + x * x;
  sqrtfRet = SQRTF(src);
  vec.x = 0.0;
  v14 = flt_82052C * 90.0;
  atan2fRet = atan2f(a_b.z, a_b.x);
  vec.y = atan2fRet - v14;
  atan2fRet2 = atan2f(a_b.y, sqrtfRet);
  vec.z = v14 - atan2fRet2;
  RotMatrixZXY(m, &vec);
  Matrix2AxisAngle(m, &vec);
  v7 = vec.x;
  vec.x = 0.0;
  y = vec.y;
  v9 = a_b.x;
  v10 = vec.z;
  v11 = a_b.z;
  obj2->ang_A0.x = v7;
  obj2->ang_A0.y = y;
  obj2->ang_A0.z = v10;
  atan2fRet3 = atan2f(v11, v9);
  vec.y = atan2fRet3 - flt_82052C * 90.0;
  vec.z = 0.0;
  RotMatrixZXY(m, &vec);
  Matrix2AxisAngle(m, &vec);
  v12 = vec.y;
  v13 = vec.z;
  obj->ang_A0.x = vec.x;
  obj->ang_A0.y = v12;
  obj->ang_A0.z = v13;
}

//======================================================================
// r300_DoorOpen_exit
// FO: 0x0042CDF0 | RVA: 0x0042D9F0 | VA: 0x0082D9F0 | address: VERIFIED
// 1.1.0 FO: 0x0042E010 | RVA: 0x0042EC10 | VA: 0x0082EC10 | code: same
// called by: r300_DoorOpen
//======================================================================
void r300_DoorOpen_exit()
{
  cObjScr *ObjPtr;
  ROOM_SAVE_DATA *RoomSavePtr;

  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST3_00;
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  ObjPtr = SmdGetObjPtr(0x42);
  ObjPtr->be_flag_4 |= 0x20u;
  SmdGetObjPtr(0x42)->pos_94.y = -8825.0;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R300_00;
  SceAtSetEnable(8u, 0);
  SceAtSetEnable(6u, 0);
  SceAtSetEnable(7u, 0);
  SceAtSetEnable(9u, 0);
  SceAtSetEnable(0xAu, 0);
  SceAtSetEnable(0xCu, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pG->Flags_ROOM_0_174[0] &= ~0x10000000u;
  if ( !SceCountEmAlive(0x10, 0x20) )
  {
    setEm(0x45u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x39u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x41u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x42u, 0xFFFFFFFF, 1, 1, 1);
  }
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r300_DoorOpen
// FO: 0x0042CF80 | RVA: 0x0042DB80 | VA: 0x0082DB80 | address: VERIFIED
// 1.1.0 FO: 0x0042E1A0 | RVA: 0x0042EDA0 | VA: 0x0082EDA0 | code: same
// address taken by: r300_mira_exec, r300_mirb_exec
//======================================================================
void r300_DoorOpen()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  double i;
  cObjScr *scrObj2;
  float i2;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
  {
    SceEventStart(1);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
    SceSetEventCancel(1, r300_DoorOpen_exit, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 0xE);
    SceSleep(1u);
    SceSleep(0x14u);
    SceSleep(0x28u);
    ObjPtr = SmdGetObjPtr(0x42);
    ObjPtr->be_flag_4 |= 0x20u;
    scrObj = SmdGetObjPtr(0x42);
    SndCall(6u, 0xDu, &scrObj->pos_94, 0, 0, 0);
    for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
    {
      i2 = i;
      if ( i2 >= 45.0 )
        break;
      scrObj2 = SmdGetObjPtr(0x42);
      scrObj2->pos_94.y = scrObj2->pos_94.y + 66.66666412353516;
      SceSleep(1u);
    }
    SceSleep(0x23u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r300_DoorOpen_exit();
  }
}

//======================================================================
// DrawLaserLine
// FO: 0x0042D0E0 | RVA: 0x0042DCE0 | VA: 0x0082DCE0 | address: VERIFIED
// 1.1.0 FO: 0x0042E300 | RVA: 0x0042EF00 | VA: 0x0082EF00 | code: same
// called by: R300Main
//======================================================================
cEsp *DrawLaserLine(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        uint8_t a7,
        uint8_t a8,
        uint8_t a9,
        uint8_t a10)
{
  uint32_t i;
  cEsp *result;
  cEsp *ppEsp;
  Vec a_b;
  Vec pCross;
  Vec a;
  Vec b;

  b.x = a1;
  b.y = a2;
  b.z = a3;
  a.x = a4;
  a.y = a5;
  a.z = a6;
  if ( cSatMgr::hitCheck(&EatMgr, &b, &a, &pCross, 0, (SAT_TYPE)0, 0) )
    a = pCross;
  for ( i = 0; i < 3; ++i )
  {
    result = (cEsp *)EspEstSetSelect(1u, 8u, i, &ppEsp, 1);
    if ( result )
    {
      *(Vec *)&ppEsp[1].m_Eff_core_4.Call_no_4 = b;
      ppEsp->m_Pos_34 = b;
      PSVECSubtract(&a, &b, &a_b);
      ppEsp->m_Speed_40 = a_b;
      ppEsp->m_Col_r_8C = ppEsp->m_Col_r_8C * (double)a7;
      ppEsp->m_Col_g_90 = ppEsp->m_Col_g_90 * (double)a8;
      ppEsp->m_Col_b_94 = ppEsp->m_Col_b_94 * (double)a9;
      ppEsp->m_Col_a_98 = ppEsp->m_Col_a_98 * (double)a10;
      ppEsp->m_Col_r_8C = ppEsp->m_Col_r_8C * 0.003921568859368563;
      ppEsp->m_Col_g_90 = ppEsp->m_Col_g_90 * 0.003921568859368563;
      ppEsp->m_Col_b_94 = ppEsp->m_Col_b_94 * 0.003921568859368563;
      result = ppEsp;
      ppEsp->m_Col_a_98 = 0.003921568859368563 * ppEsp->m_Col_a_98;
    }
  }
  return result;
}

//======================================================================
// r300_laser_exec
// FO: 0x0042D310 | RVA: 0x0042DF10 | VA: 0x0082DF10 | address: VERIFIED
// 1.1.0 FO: 0x0042E530 | RVA: 0x0042F130 | VA: 0x0082F130 | code: same
// address taken by: R300Init, r300_laser_start_exit
//======================================================================
void r300_laser_exec()
{
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x13);
  SceSleep(1u);
  SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r300_laser2_exec
// FO: 0x0042D380 | RVA: 0x0042DF80 | VA: 0x0082DF80 | address: VERIFIED
// 1.1.0 FO: 0x0042E5A0 | RVA: 0x0042F1A0 | VA: 0x0082F1A0 | code: same
// address taken by: R300Init, r300_laser_start_exit
//======================================================================
void r300_laser2_exec()
{
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x14);
  SceSleep(1u);
  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r300_laser_door_exec
// FO: 0x0042D3F0 | RVA: 0x0042DFF0 | VA: 0x0082DFF0 | address: VERIFIED
// 1.1.0 FO: 0x0042E610 | RVA: 0x0042F210 | VA: 0x0082F210 | code: same
// address taken by: R300Init, r300_laser_start_exit
//======================================================================
void r300_laser_door_exec()
{
  SceMesSet(3u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r300_em_set_exit
// FO: 0x0042D430 | RVA: 0x0042E030 | VA: 0x0082E030 | address: VERIFIED
// 1.1.0 FO: 0x0042E650 | RVA: 0x0042F250 | VA: 0x0082F250 | code: same
// called by: r300_em_set
//======================================================================
void r300_em_set_exit()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R300_WORK_mb *r300Work;

  cEmWrap::destroy(&g_R300_work->emWrap_F8);
  cEmWrap::setEm(&g_R300_work->emWrap_104, 0xBFu, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setFindPL(&g_R300_work->emWrap_104);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x800000u;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  r300Work = g_R300_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cModel::setPos(pPL, &r300Work->playerPos_280);
  SceExec(0x14u, r300_em_reset_task, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r300_em_set_last
// FO: 0x0042D510 | RVA: 0x0042E110 | VA: 0x0082E110 | address: VERIFIED
// 1.1.0 FO: 0x0042E730 | RVA: 0x0042F330 | VA: 0x0082F330 | code: same
// address taken by: R300Init
//======================================================================
void r300_em_set_last()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  setEm(3u, 0xFFFFFFFF, 1, 1, 1);
  setEm(4u, 0xFFFFFFFF, 1, 1, 1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x400000u;
}

//======================================================================
// r300_modelLoad
// FO: 0x0042D560 | RVA: 0x0042E160 | VA: 0x0082E160 | address: VERIFIED
// 1.1.0 FO: 0x0042E780 | RVA: 0x0042F380 | VA: 0x0082F380 | code: same
// called by: R300Init
//======================================================================
void r300_modelLoad()
{
  uint8_t subCostume;
  cDataUnit *dataUnit;
  cDataUnit *data_pl17rh00_tpl;
  int v3;

  g_R300_work->data_pl17rh00_tpl_2A8 = 0;
  subCostume = pG->subCostume_4FCB;
  if ( subCostume == 2 )
  {
    g_R300_work->data_pl1700_bin_290 = cDataCtrl::setData(&DC, "etc/pl1700.bin");
    g_R300_work->data_pl1700_tpl_294 = cDataCtrl::setData(&DC, "etc/pl1700.tpl");
    g_R300_work->data_pl1701_bin_298 = cDataCtrl::setData(&DC, "etc/pl1701.bin");
    g_R300_work->data_pl1701_tpl_29C = cDataCtrl::setData(&DC, "etc/pl1701.tpl");
    g_R300_work->data_pl17rh00_bin_2A0 = cDataCtrl::setData(&DC, "etc/pl17rh00.bin");
    g_R300_work->data_pl17lh00_bin_2A4 = cDataCtrl::setData(&DC, "etc/pl17lh00.bin");
    g_R300_work->data_pl17rh00_tpl_2A8 = cDataCtrl::setData(&DC, "etc/pl17rh00.tpl");
    __GXLoadImagePack(0x6001700, 0);
    __GXLoadImagePack(0x6001701, 0);
    __GXLoadImagePack(0x6001702, 0);
  }
  else
  {
    if ( subCostume == 1 )
    {
      g_R300_work->data_pl1700_bin_290 = cDataCtrl::setData(&DC, "etc/pl050a.bin");
      g_R300_work->data_pl1700_tpl_294 = cDataCtrl::setData(&DC, "etc/pl050a.tpl");
      g_R300_work->data_pl1701_bin_298 = cDataCtrl::setData(&DC, "etc/pl050d.bin");
      g_R300_work->data_pl1701_tpl_29C = cDataCtrl::setData(&DC, "etc/pl050e.bin");
      g_R300_work->data_pl17rh00_bin_2A0 = cDataCtrl::setData(&DC, "etc/pl05rh00.bin");
      dataUnit = cDataCtrl::setData(&DC, "etc/pl05lh00.bin");
      v3 = 0x600050A;
    }
    else
    {
      g_R300_work->data_pl1700_bin_290 = cDataCtrl::setData(&DC, "etc/pl010a.bin");
      g_R300_work->data_pl1700_tpl_294 = cDataCtrl::setData(&DC, "etc/pl010a.tpl");
      g_R300_work->data_pl1701_bin_298 = cDataCtrl::setData(&DC, "etc/pl010d.bin");
      g_R300_work->data_pl1701_tpl_29C = cDataCtrl::setData(&DC, "etc/pl010e.bin");
      g_R300_work->data_pl17rh00_bin_2A0 = cDataCtrl::setData(&DC, "etc/pl01rh00.bin");
      dataUnit = cDataCtrl::setData(&DC, "etc/pl01lh00.bin");
      v3 = 0x600010A;
    }
    g_R300_work->data_pl17lh00_bin_2A4 = dataUnit;
    __GXLoadImagePack(v3, 0);
  }
  cDataUnit::setCommand(g_R300_work->data_pl1700_bin_290, CMND_MRAM_LOAD, 0, 1u);
  cDataUnit::setCommand(g_R300_work->data_pl1700_tpl_294, CMND_MRAM_LOAD, 0, 1u);
  cDataUnit::setCommand(g_R300_work->data_pl1701_bin_298, CMND_MRAM_LOAD, 0, 1u);
  cDataUnit::setCommand(g_R300_work->data_pl1701_tpl_29C, CMND_MRAM_LOAD, 0, 1u);
  cDataUnit::setCommand(g_R300_work->data_pl17rh00_bin_2A0, CMND_MRAM_LOAD, 0, 1u);
  cDataUnit::setCommand(g_R300_work->data_pl17lh00_bin_2A4, CMND_MRAM_LOAD, 0, 1u);
  data_pl17rh00_tpl = g_R300_work->data_pl17rh00_tpl_2A8;
  if ( data_pl17rh00_tpl )
    cDataUnit::setCommand(data_pl17rh00_tpl, CMND_MRAM_LOAD, 0, 1u);
}

//======================================================================
// r300_modelSet
// FO: 0x0042D920 | RVA: 0x0042E520 | VA: 0x0082E520 | address: VERIFIED
// 1.1.0 FO: 0x0042EB40 | RVA: 0x0042F740 | VA: 0x0082F740 | code: same
// called by: r300_asl
//======================================================================
void r300_modelSet()
{
  cDataUnit *data_pl1700_bin;
  cDataUnit *data_pl1700_tpl;
  cObj *obj;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  R300_WORK_mb *r300Work;
  cDataUnit *data_pl17rh00_tpl;
  cModelInfo *modelInfo3;
  cModelInfo *modelInfo4;
  cModelInfo *modelInfo5;
  cModelInfo *modelInfo6;
  cModelInfo *modelInfo7;
  cModelInfo *modelInfo8;
  Vec pos;

  data_pl1700_bin = g_R300_work->data_pl1700_bin_290;
  pos.x = 0.0;
  data_pl1700_tpl = g_R300_work->data_pl1700_tpl_294;
  pos.y = 0.0;
  pos.z = 0.0;
  obj = SetObjSmd(
         (uint32_t)data_pl1700_bin->m_addr_10,
         (uint32_t)data_pl1700_tpl->m_addr_10,
         &pos,
         &pos,
         0x10u,
         1);
  g_R300_work->ObjSmdPtr_114 = obj;
  MotionSetCore(
    obj,
    &obj->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x30]),
    0,
    0,
    (MOTION_FLAGS_mb)5u,
    0.0,
    0);
  if ( pG->subCostume_4FCB == 2 )
  {
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)g_R300_work->data_pl1701_bin_298->m_addr_10,
           (uint32_t)g_R300_work->data_pl1701_tpl_29C->m_addr_10);
    if ( modelInfo )
      cModel::addModel(g_R300_work->ObjSmdPtr_114, modelInfo);
    modelInfo2 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)g_R300_work->data_pl17rh00_bin_2A0->m_addr_10,
           (uint32_t)g_R300_work->data_pl17rh00_tpl_2A8->m_addr_10);
    if ( modelInfo2 )
      cModel::addModel(g_R300_work->ObjSmdPtr_114, modelInfo2);
    r300Work = g_R300_work;
    data_pl17rh00_tpl = g_R300_work->data_pl17rh00_tpl_2A8;
  }
  else
  {
    modelInfo3 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2D]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2F]);
    if ( modelInfo3 )
      cModel::addModel(g_R300_work->ObjSmdPtr_114, modelInfo3);
    modelInfo4 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2E]);
    if ( modelInfo4 )
      cModel::addModel(g_R300_work->ObjSmdPtr_114, modelInfo4);
    modelInfo5 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)g_R300_work->data_pl1701_bin_298->m_addr_10,
           (uint32_t)g_R300_work->data_pl1700_tpl_294->m_addr_10);
    if ( modelInfo5 )
      cModel::addModel(g_R300_work->ObjSmdPtr_114, modelInfo5);
    modelInfo6 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)g_R300_work->data_pl1701_tpl_29C->m_addr_10,
            (uint32_t)g_R300_work->data_pl1700_tpl_294->m_addr_10);
    if ( modelInfo6 )
      cModel::addModel(g_R300_work->ObjSmdPtr_114, modelInfo6);
    modelInfo7 = cModInfoMgr::create(
            &ModInfoMgr,
            (cModelData *)g_R300_work->data_pl17rh00_bin_2A0->m_addr_10,
            (uint32_t)g_R300_work->data_pl1700_tpl_294->m_addr_10);
    if ( modelInfo7 )
      cModel::addModel(g_R300_work->ObjSmdPtr_114, modelInfo7);
    r300Work = g_R300_work;
    data_pl17rh00_tpl = g_R300_work->data_pl1700_tpl_294;
  }
  modelInfo8 = cModInfoMgr::create(
          &ModInfoMgr,
          (cModelData *)r300Work->data_pl17lh00_bin_2A4->m_addr_10,
          (uint32_t)data_pl17rh00_tpl->m_addr_10);
  if ( modelInfo8 )
    cModel::addModel(g_R300_work->ObjSmdPtr_114, modelInfo8);
}

//======================================================================
// r300_StrCheck
// FO: 0x0042DC40 | RVA: 0x0042E840 | VA: 0x0082E840 | address: VERIFIED
// 1.1.0 FO: 0x0042EE60 | RVA: 0x0042FA60 | VA: 0x0082FA60 | code: same
// address taken by: R300Init, r300_em_set, r300_find_camera_event_exit
//======================================================================
void r300_StrCheck()
{
  char v0;
  ROOM_SAVE_DATA *RoomSavePtr;

  v0 = 0;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000u;
  while ( 1 )
  {
    while ( SceCkFindPL(0) == 1 || (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
    {
      if ( !v0 )
      {
        SndRoomStrStart(1u, 0, 1);
        v0 = 1;
      }
LABEL_8:
      SceSleep(1u);
    }
    if ( v0 != 1 )
      goto LABEL_8;
    SndRoomStrStop(3);
    v0 = 0;
    SceSleep(1u);
  }
}

//======================================================================
// R300Main
// FO: 0x0042DCE0 | RVA: 0x0042E8E0 | VA: 0x0082E8E0 | address: VERIFIED
// 1.1.0 FO: 0x0042EF00 | RVA: 0x0042FB00 | VA: 0x0082FB00 | code: same
// address taken by: prologSt3
//======================================================================
void R300Main()
{
  cEmRock *emRockPtr;
  double pos_x;
  double pos_z;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  cObjScr *ObjPtr;
  R300_WORK_mb *r300Work;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  bool flag;
  GLOBAL_WK *game;
  R300_WORK_mb *r300Work2;
  int v12;
  R300_WORK_mb *r300Work3;
  cObjScr *scrObj3;
  double limitAngleRet;
  R300_WORK_mb *r300Work4;
  double limitAngleRet2;
  R300_WORK_mb *r300Work5;
  double limitAngleRet3;
  R300_WORK_mb *r300Work6;
  double sinfRet;
  R300_WORK_mb *r300Work7;
  double sinfRet2;
  R300_WORK_mb *r300Work8;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  cObjScr *scrObj7;
  GLOBAL_WK *game2;
  cObjScr *scrObj8;
  cObjScr *scrObj9;
  cObjScr *scrObj10;
  cObjScr *scrObj11;
  cObjScr *scrObj12;
  R300_WORK_mb *r300Work9;
  DWORD flagsRoom;
  Vec *p_ang;
  Vec src_dir;
  float dst_dir;
  float dst_dira;
  float pSVECDotProductRet;
  float scale2;
  float scale3;
  float v44;
  float v45;
  float pSVECDotProductRet2;
  float scale4;
  float scale5;
  float muku2Ret;
  float v50;
  float v51;
  float v52;
  float deltaTimeRelated;
  float limitAngleRet4;
  float scale;
  float scale6;
  float deltaTimeRelated2;
  float limitAngleRet5;
  float scale7;
  float scale8;
  float v61;
  float v62;
  float v63;
  float v64;
  float add;
  float v66;
  float add2;
  float v68;
  float v69;
  float v70;
  float v71;
  float muku2Ret2;
  Vec a_b;
  Vec src;
  Vec a;
  Vec dst;
  Vec b;
  Vec ab;

  if ( SceCountEmAlive(0x10, 0x20) == 3 )
  {
    if ( g_R300_work->emRockPtr_124 )
    {
      if ( pG->playerHpCur_4FB4 > 0 && !pPL->m_DmgInfo_328.m_Flag_4 && !pPL->m_DmgInfo_328.m_Timer_5 )
      {
        emRockPtr = g_R300_work->emRockPtr_124;
        pos_x = pPL->pos_94.x - emRockPtr->pos_94.x;
        pos_z = pPL->pos_94.z - emRockPtr->pos_94.z;
        v52 = pos_z * pos_z + pos_x * pos_x;
        if ( v52 < 6250000.0 )
        {
          RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          RoomSavePtr->save_flg_4[0] |= 0x8000000u;
          g_R300_work->emRockPtr_124->flag_3D0 |= 1u;
        }
      }
    }
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
  {
    if ( cEmHit::ckStatus(g_R300_work->emHitPtr_23C) == 1 )
    {
      g_R300_work->emHitPtr_23C->hp_324 = 0;
      roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave->save_flg_4[0] |= 0x2000000u;
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
      p_ang = &SmdGetObjPtr(0x37)->ang_A0;
      ObjPtr = SmdGetObjPtr(0x37);
      EstSet_0(0, 0xFFFFFFFF, &ObjPtr->pos_94, p_ang, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      cLightMgr::offKind(&LightMgr, 1u);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    {
      if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) == 0 )
      {
        r300Work = g_R300_work;
        ab = g_R300_work->field_128;
      }
      else
      {
        ab = pPL->pos_94;
        r300Work = g_R300_work;
        ab.y = ab.y + 0.0;
      }
    }
    else
    {
      deltaTimeRelated = pG->deltaTime_70 * flt_8205A0 + g_R300_work->deltaTimeRelated_134;
      g_R300_work->deltaTimeRelated_134 = deltaTimeRelated;
      limitAngleRet4 = LIMIT_ANGLE(deltaTimeRelated);
      g_R300_work->deltaTimeRelated_134 = limitAngleRet4;
      scale = SINF(limitAngleRet4) * 0.5 + 0.5;
      PSVECScale(&stru_820590, &a, scale);
      scale6 = 1.0 - scale;
      PSVECScale(&stru_820580, &b, scale6);
      PSVECAdd(&a, &b, &ab);
      deltaTimeRelated2 = pG->deltaTime_70 * flt_82057C + g_R300_work->deltaTimeRelated_138;
      g_R300_work->deltaTimeRelated_138 = deltaTimeRelated2;
      limitAngleRet5 = LIMIT_ANGLE(deltaTimeRelated2);
      g_R300_work->deltaTimeRelated_138 = limitAngleRet5;
      scale7 = SINF(limitAngleRet5) * 0.5 + 0.5;
      PSVECScale(&stru_82056C, &a, scale7);
      scale8 = 1.0 - scale7;
      PSVECScale(&stru_82055C, &b, scale8);
      PSVECAdd(&a, &b, &a_b);
      PSVECAdd(&stru_82056C, &stru_82055C, &src);
      PSVECScale(&src, &src, 0.5);
      PSVECSubtract(&a_b, &src, &a_b);
      PSVECAdd(&ab, &a_b, &ab);
      r300Work = g_R300_work;
    }
    PSVECSubtract(&ab, &r300Work->field_128, &dst);
    PSVECScale(&dst, &dst, 0.035);
    PSVECAdd(&g_R300_work->field_128, &dst, &g_R300_work->field_128);
    scrObj = SmdGetObjPtr(0x36);
    src_dir = g_R300_work->field_128;
    scrObj2 = SmdGetObjPtr(0x37);
    r300_setSearchLightTarget(scrObj, scrObj2, src_dir.x, src_dir.y, src_dir.z);
  }
  flag = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0;
  game = pG;
  r300Work2 = g_R300_work;
  if ( flag && (pG->Flags_ROOM_0_174[2] & 0x40000000) != 0 )
  {
    g_R300_work->randomTimer_25C = g_R300_work->randomTimer_25C - pG->deltaTime_70;
    if ( r300Work2->randomTimer_25C < 0.0 )
    {
      v12 = Rnd() % 0xB4;
      r300Work3 = g_R300_work;
      v12 += 0x5A;
      v61 = (float)v12;
      g_R300_work->randomTimer_25C = v61;
      if ( v12 > 1 )
        r300Work3->randomTimer_25C = v61 + 1.0 - pG->deltaTime_70;
      scrObj3 = SmdGetObjPtr(0x42);
      SndCall(6u, 0x19u, &scrObj3->pos_94, 0, 0, 0);
      r300Work2 = g_R300_work;
    }
    game = pG;
  }
  if ( (game->Flags_ROOM_0_174[2] & 0x20000000) != 0 )
  {
    if ( (game->Flags_ROOM_0_174[0] & 0x8000000) != 0 )
      goto LABEL_30;
    game->Flags_ROOM_0_174[0] |= 0x8000000u;
    SmdSetTrans(0x13, 0);
    SmdSetTrans(0x15, 0);
    SmdSetTrans(0x16, 0);
    SmdSetTrans(0x1A, 0);
  }
  else
  {
    if ( (game->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
      goto LABEL_30;
    game->Flags_ROOM_0_174[0] &= ~0x8000000u;
    SmdSetTrans(0x13, 1);
    SmdSetTrans(0x15, 1);
    SmdSetTrans(0x16, 1);
    SmdSetTrans(0x1A, 1);
  }
  game = pG;
  r300Work2 = g_R300_work;
LABEL_30:
  r300Work2->angle_mb_118.x = game->deltaTime_70 * 0.05000000074505806 + r300Work2->angle_mb_118.x;
  r300Work2->angle_mb_118.y = game->deltaTime_70 * 0.03500000014901161 + r300Work2->angle_mb_118.y;
  r300Work2->angle_mb_118.z = game->deltaTime_70 * 0.06499999761581421 + r300Work2->angle_mb_118.z;
  limitAngleRet = LIMIT_ANGLE(r300Work2->angle_mb_118.x);
  r300Work4 = g_R300_work;
  g_R300_work->angle_mb_118.x = limitAngleRet;
  limitAngleRet2 = LIMIT_ANGLE(r300Work4->angle_mb_118.y);
  r300Work5 = g_R300_work;
  g_R300_work->angle_mb_118.y = limitAngleRet2;
  limitAngleRet3 = LIMIT_ANGLE(r300Work5->angle_mb_118.z);
  r300Work6 = g_R300_work;
  g_R300_work->angle_mb_118.z = limitAngleRet3;
  sinfRet = SINF(r300Work6->angle_mb_118.x);
  r300Work7 = g_R300_work;
  v62 = sinfRet * 100.0 - 20000.0;
  g_R300_work->ObjSmdPtr_110->pos_94.y = v62;
  sinfRet2 = SINF(r300Work7->angle_mb_118.y);
  r300Work8 = g_R300_work;
  v63 = sinfRet2 * 0.05000000074505806;
  g_R300_work->ObjSmdPtr_110->ang_A0.x = v63;
  v64 = COSF(r300Work8->angle_mb_118.z) * 0.009999999776482582;
  g_R300_work->ObjSmdPtr_110->ang_A0.z = v64;
  scrObj4 = SmdGetObjPtr(0x3C);
  scrObj4->be_flag_4 |= 0x20u;
  add = pG->deltaTime_70 * 0.25;
  v66 = Muku2(scrObj4->ang_A0.y, g_R300_work->field_13C, add) + scrObj4->ang_A0.y;
  scrObj4->ang_A0.y = (v66 - scrObj4->ang_A0.y) * flt_820558 * pG->deltaTime_70 + scrObj4->ang_A0.y;
  scrObj5 = SmdGetObjPtr(0x3D);
  scrObj5->be_flag_4 |= 0x20u;
  add2 = pG->deltaTime_70 * 0.25;
  v68 = Muku2(scrObj5->ang_A0.y, g_R300_work->field_140, add2) + scrObj5->ang_A0.y;
  scrObj5->ang_A0.y = (v68 - scrObj5->ang_A0.y) * flt_820558 * pG->deltaTime_70 + scrObj5->ang_A0.y;
  pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    goto LABEL_49;
  DrawLaserLine(
    stru_8204F4.x,
    stru_8204F4.y,
    stru_8204F4.z,
    stru_820500.x,
    stru_820500.y,
    stru_820500.z,
    0xFFu,
    0,
    0,
    0x80u);
  v69 = SmdGetObjPtr(0x3D)->ang_A0.y - flt_87C428;
  v70 = fabs(v69);
  b.y = 0.0;
  scrObj6 = SmdGetObjPtr(0x3D);
  b.x = SINF(scrObj6->ang_A0.y);
  scrObj7 = SmdGetObjPtr(0x3D);
  b.z = COSF(scrObj7->ang_A0.y);
  PSVECSubtract(&stru_820500, &stru_8204F4, &ab);
  pSVECDotProductRet = PSVECDotProduct(&b, &ab);
  scale2 = pSVECDotProductRet * -2.0;
  PSVECScale(&b, &dst, scale2);
  PSVECAdd(&ab, &dst, &ab);
  if ( v70 >= 0.0055 )
  {
    scale3 = flt_820554 * 3.0;
    PSVECScale(&ab, &ab, scale3);
  }
  else
  {
    PSVECScale(&ab, &ab, flt_820554);
  }
  PSVECAdd(&ab, &stru_820500, &g_R300_work->laserRelated_244);
  DrawLaserLine(
    stru_820500.x,
    stru_820500.y,
    stru_820500.z,
    g_R300_work->laserRelated_244.x,
    g_R300_work->laserRelated_244.y,
    g_R300_work->laserRelated_244.z,
    0xFFu,
    0,
    0,
    0x80u);
  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
  game2 = pG;
  if ( v70 >= 0.0055 )
  {
    pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
LABEL_48:
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    goto LABEL_49;
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
  {
    scrObj8 = SmdGetObjPtr(0x3C);
    SndCall(6u, 0x12u, &scrObj8->pos_94, 0, 0, 0);
    game2 = pG;
  }
  game2->Flags_ROOM_0_174[0] |= 0x40000000u;
  v44 = SmdGetObjPtr(0x3C)->ang_A0.y - flt_87C414;
  v45 = fabs(v44);
  v71 = v45;
  b.y = 0.0;
  scrObj9 = SmdGetObjPtr(0x3C);
  b.x = SINF(scrObj9->ang_A0.y);
  scrObj10 = SmdGetObjPtr(0x3C);
  b.z = COSF(scrObj10->ang_A0.y);
  PSVECSubtract(&g_R300_work->laserRelated_244, &stru_820500, &ab);
  pSVECDotProductRet2 = PSVECDotProduct(&b, &ab);
  scale4 = pSVECDotProductRet2 * -2.0;
  PSVECScale(&b, &dst, scale4);
  PSVECAdd(&ab, &dst, &ab);
  if ( v71 >= 0.0055 )
  {
    scale5 = flt_820550 * 3.0;
    PSVECScale(&ab, &ab, scale5);
  }
  else
  {
    PSVECScale(&ab, &ab, flt_820550);
  }
  PSVECAdd(&ab, &g_R300_work->laserRelated_244, &g_R300_work->laserRelated_250);
  DrawLaserLine(
    g_R300_work->laserRelated_244.x,
    g_R300_work->laserRelated_244.y,
    g_R300_work->laserRelated_244.z,
    g_R300_work->laserRelated_250.x,
    g_R300_work->laserRelated_250.y,
    g_R300_work->laserRelated_250.z,
    0xFFu,
    0,
    0,
    0x80u);
  if ( v71 >= 0.0055 )
    goto LABEL_48;
  dst_dir = g_R300_work->field_13C;
  scrObj11 = SmdGetObjPtr(0x3C);
  muku2Ret = Muku2(scrObj11->ang_A0.y, dst_dir, 0.25);
  dst_dira = g_R300_work->field_140;
  scrObj12 = SmdGetObjPtr(0x3D);
  muku2Ret2 = Muku2(scrObj12->ang_A0.y, dst_dira, 0.25);
  v50 = fabs(muku2Ret);
  if ( v50 >= 0.0055 || (v51 = fabs(muku2Ret2), v51 >= 0.0055) )
  {
    g_R300_work->field_260 = 0.0;
  }
  else
  {
    r300Work9 = g_R300_work;
    g_R300_work->field_13C = flt_87C414;
    r300Work9->field_140 = flt_87C428;
    r300Work9->field_260 = pG->deltaTime_70 + r300Work9->field_260;
    if ( FixedFrame::operator>=(&r300Work9->field_260, 0x19) && !Flags_ROOM_CheckBit(0) )
      Flags_ROOM_SetBit(0);
  }
LABEL_49:
  flagsRoom = pG->Flags_ROOM_0_174[0];
  if ( (flagsRoom & 0x40000000) != 0 )
  {
    if ( (flagsRoom & 0x4000000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x4000000u;
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    }
  }
  else if ( (flagsRoom & 0x4000000) != 0 )
  {
    pG->Flags_ROOM_0_174[0] &= ~0x4000000u;
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  }
}

//======================================================================
// r300_find_camera_event_exit
// FO: 0x0042ED40 | RVA: 0x0042F940 | VA: 0x0082F940 | address: VERIFIED
// 1.1.0 FO: 0x0042FF60 | RVA: 0x00430B60 | VA: 0x00830B60 | code: same
// called by: r300_find_camera_event
//======================================================================
void r300_find_camera_event_exit()
{
  char v0[12];
  char v1[12];
  char v2[12];

  pPL->setNoSuspend(pPL, 0);
  cEmWrap::cEmWrap((cEmWrap *)v2);
  cEmWrap::cEmWrap((cEmWrap *)v1);
  cEmWrap::cEmWrap((cEmWrap *)v0);
  cEmWrap::setEm((cEmWrap *)v2, 0x49u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm((cEmWrap *)v1, 0x4Au, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm((cEmWrap *)v0, 5u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend((cEmWrap *)v2, 0);
  cEmWrap::setNoSuspend((cEmWrap *)v1, 0);
  cEmWrap::setNoSuspend((cEmWrap *)v0, 0);
  cEmWrap::setGoto((cEmWrap *)v2, &pPL->pos_94, 0xC);
  cEmWrap::setGoto((cEmWrap *)v1, &pPL->pos_94, 0xC);
  cEmWrap::setGoto((cEmWrap *)v0, &pPL->pos_94, 0xC);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExec(0x14u, r300_StrCheck, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r300_find_camera_event
// FO: 0x0042EE70 | RVA: 0x0042FA70 | VA: 0x0082FA70 | address: VERIFIED
// 1.1.0 FO: 0x00430090 | RVA: 0x00430C90 | VA: 0x00830C90 | code: same
// address taken by: r300_find_camera
//======================================================================
void r300_find_camera_event()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R300_WORK_mb *r300Work;
  cEm *em;
  uint8_t id2;
  cEm *Ptr;
  int16_t v5[6];
  cEmWrap v6;
  Vec vec2;
  Vec newPos;

  SceExec(0x14u, r300_find_siren, 0, 0, SCE_PRIO_2, 0);
  SndRoomStrStop(3);
  SndBgmTblSet(0x300u, 1u);
  SndRoomStrStart(1u, 0, 1);
  pG->Flags_ROOM_0_174[0] |= 0x10000000u;
  SceSleep(0xFu);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  newPos.x = -19430.0;
  SmdGetObjPtr(0)->type_101 = 0;
  newPos.y = -18000.0;
  newPos.z = -7920.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = -3.04;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  r300Work = g_R300_work;
  g_R300_work->field_128.x = -27548.0;
  r300Work->field_128.y = -18000.0;
  r300Work->field_128.z = -10660.0;
  SceEventStart(0);
  SceSetEventCancel(1, r300_find_camera_event_exit, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 9);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  pPL->setNoSuspend(pPL, 1);
  CameraControl::CutCall(&CamCtrl, 0x18);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x31]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  *(uint64_t *)&v6.m_set_no_2 = (int64_t)MotionGetMaxFrame(&pPL->Motion_1D8);
  SceSleep(*(uint32_t *)&v6.m_set_no_2);
  pPL->setNoSuspend(pPL, 0);
  cEmWrap::cEmWrap((cEmWrap *)v5);
  cEmWrap::cEmWrap((cEmWrap *)&newPos);
  cEmWrap::cEmWrap(&v6);
  cEmWrap::setEm((cEmWrap *)v5, 0x49u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm((cEmWrap *)&newPos, 0x4Au, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&v6, 5u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend((cEmWrap *)v5, 1u);
  cEmWrap::setNoSuspend((cEmWrap *)&newPos, 1u);
  cEmWrap::setNoSuspend(&v6, 1u);
  vec2.x = -26388.0;
  vec2.y = -18000.0;
  vec2.z = -15860.0;
  cEmWrap::setGoto((cEmWrap *)v5, &vec2, 0xC);
  cEmWrap::setGoto((cEmWrap *)&newPos, &vec2, 0xC);
  cEmWrap::setFindPL((cEmWrap *)v5);
  cEmWrap::setFindPL((cEmWrap *)&newPos);
  cEmWrap::setFindPL(&v6);
  CameraControl::CutCall(&CamCtrl, 0xA);
  SceSleep(0xFu);
  Ptr = cEmWrap::getPtr(&v6);
  id2 = cEmWrap::getPtr(&v6)->id_100;
  em = cEmWrap::getPtr(&v6);
  SndCall(8u, 0x1Au, &em->pos_94, id2, 0, Ptr);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r300_find_camera_event_exit();
}

//======================================================================
// r300_find_camera
// FO: 0x0042F260 | RVA: 0x0042FE60 | VA: 0x0082FE60 | address: VERIFIED
// 1.1.0 FO: 0x00430480 | RVA: 0x00431080 | VA: 0x00831080 | code: same
// address taken by: R300Init
//======================================================================
void r300_find_camera()
{
  setEm(0, 0xFFFFFFFF, 1, 1, 1);
  setEm(1u, 0xFFFFFFFF, 1, 1, 1);
  setEm(2u, 0xFFFFFFFF, 1, 1, 1);
  setEm(7u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0xBu, 0xFFFFFFFF, 1, 1, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    SceExec(0x14u, r300_find_camera_event, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r300_asl
// FO: 0x0042F310 | RVA: 0x0042FF10 | VA: 0x0082FF10 | address: VERIFIED
// 1.1.0 FO: 0x00430530 | RVA: 0x00431130 | VA: 0x00831130 | code: same
// address taken by: R300Init
//======================================================================
void r300_asl()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cEm *Ptr;
  GLOBAL_WK *game;
  double v4;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cEm *em;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  float v11;
  float deltaTime;
  float v13;
  float deltaTime2;
  float v15;
  float deltaTime3;
  float v17;
  float deltaTime4;
  float v19;

  SceEventStart(1);
  g_R300_work->SndId_28C = SndStrReq(0, 0x39, 0x80000003, 0, 0, 0.0);
  pPL->setNoSuspend(pPL, 1);
  pG->Flags_STOP_0_170 |= SPF_PL;
  ObjPtr = SmdGetObjPtr(0x42);
  ObjPtr->be_flag_4 |= 0x20u;
  g_R300_work->SmdObj_0x42_posY_270 = SmdGetObjPtr(0x42)->pos_94.y;
  scrObj = SmdGetObjPtr(0x42);
  scrObj->pos_94.y = scrObj->pos_94.y + 3000.0;
  SceAtSetEnable(8u, 0);
  r300_modelSet();
  cEmWrap::setEm(&g_R300_work->emWrap_264, 0x27u, 0xFFFFFFFF, 1, 1, 1);
  SceSetEventCancel(1, r300_asl_exit, 0, 0xFFFFFFFF, 1);
  if ( cEmWrap::getPtr(&g_R300_work->emWrap_264) )
  {
    cEmWrap::setNoSuspend(&g_R300_work->emWrap_264, 1u);
    CameraControl::CutCall(&CamCtrl, 0x15);
    v19 = 0.0;
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    {
      Ptr = cEmWrap::getPtr(&g_R300_work->emWrap_264);
      r300_setAslPos(Ptr);
      game = pG;
      v19 = pG->deltaTime_70 + v19;
      v4 = v19;
      v11 = pG->deltaTime_70 + 150.0;
      if ( v11 > (double)v19 )
      {
        deltaTime = 150.0 - pG->deltaTime_70;
        if ( deltaTime < v4 )
        {
          scrObj2 = SmdGetObjPtr(0x42);
          v4 = v19;
          g_R300_work->SndHandleId_274 = SndCall(6u, 0xDu, &scrObj2->pos_94, 0, 0, 0);
          game = pG;
        }
      }
      if ( v4 > 150.0 )
      {
        if ( v4 < 195.0 )
        {
          scrObj3 = SmdGetObjPtr(0x42);
          scrObj3->pos_94.y = scrObj3->pos_94.y - 66.66666412353516;
        }
        em = cEmWrap::getPtr(&g_R300_work->emWrap_264);
        r300_setAslPos(em);
        v4 = v19;
        game = pG;
      }
      v13 = game->deltaTime_70 + 12.0;
      if ( v13 > v4 )
      {
        deltaTime2 = 12.0 - game->deltaTime_70;
        if ( deltaTime2 < v4 )
        {
          scrObj4 = SmdGetObjPtr(0x42);
          v4 = v19;
          g_R300_work->SndHandleId_278 = SndCall(6u, 0xFu, &scrObj4->pos_94, 0, 0, 0);
          game = pG;
        }
      }
      v15 = game->deltaTime_70 + 122.0;
      if ( v15 > v4 )
      {
        deltaTime3 = 122.0 - game->deltaTime_70;
        if ( deltaTime3 < v4 )
        {
          scrObj5 = SmdGetObjPtr(0x42);
          SndCall(6u, 0x10u, &scrObj5->pos_94, 0, 0, 0);
          v4 = v19;
          game = pG;
        }
      }
      v17 = game->deltaTime_70 + 137.0;
      if ( v17 > v4 )
      {
        deltaTime4 = 137.0 - game->deltaTime_70;
        if ( deltaTime4 < v4 )
        {
          scrObj6 = SmdGetObjPtr(0x42);
          SndCall(6u, 0x10u, &scrObj6->pos_94, 0, 0, 0);
        }
      }
      SceSleep(1u);
    }
  }
  pG->Flags_ROOM_0_174[0] |= 0x2000000u;
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r300_asl_exit();
}

//======================================================================
// r300_mira_exec
// FO: 0x0042F770 | RVA: 0x00430370 | VA: 0x00830370 | address: VERIFIED
// 1.1.0 FO: 0x00430990 | RVA: 0x00431590 | VA: 0x00831590 | code: same
// address taken by: R300Init
//======================================================================
void r300_mira_exec()
{
  R300_WORK_mb *r300Work;
  R300_WORK_mb *r300Work2;
  GLOBAL_WK *game;
  bool keyOnCheckRet;
  bool keyOnCheckRet2;
  cObjScr *ObjPtr;
  double v6;
  cObjScr *scrObj;
  double v8;
  cObjScr *scrObj2;
  R300_WORK_mb *r300Work3;
  float rad;
  float rada;
  float muku2Ret;
  float rad2;
  float laserRelated_x;
  float laserRelated_z;
  float atan2fRet;
  float muku2Ret2;
  float rad3;
  float v20;
  float deltaTime;
  float v22;
  float deltaTime2;
  float pSVECMagRet;
  float laserRelated_x2;
  float laserRelated_z2;
  float src_dir;
  float pSVECMagRet2;
  float v29;
  Vec b;
  Vec a;
  float m[3][4];

  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x11);
  SceSleep(1u);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( SceMesGetSelection() == 1 )
  {
    CameraControl::CutCall(&CamCtrl, 0xD);
    SceSleep(1u);
    r300Work = g_R300_work;
    g_R300_work->field_260 = 0.0;
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    qmemcpy(&r300Work->CameraBackup_144, &pG->Camera_74, sizeof(r300Work->CameraBackup_144));
    while ( 1 )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_OPERATION2,
        SCE_PRIO_5,
        0,
        0,
        ACTCTR_ENFORCE_EXEC,
        DISP_ROTATE,
        DISP_ROTATE,
        ACT_FUNC_NORMAL,
        0);
      pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
      r300Work2 = g_R300_work;
      game = pG;
      v20 = pG->deltaTime_70 + 0.0;
      if ( v20 > (double)g_R300_work->field_260 )
      {
        deltaTime = 0.0 - pG->deltaTime_70;
        if ( deltaTime < (double)g_R300_work->field_260 )
        {
          if ( KeyTrgCheck(KEY_CANCEL) )
            goto LABEL_26;
          keyOnCheckRet = KeyOnCheck_0(KEY_L);
          r300Work2 = g_R300_work;
          if ( keyOnCheckRet )
            g_R300_work->field_13C = pG->deltaTime_70 * (flt_82052C * 0.300000011920929) + g_R300_work->field_13C;
          keyOnCheckRet2 = KeyOnCheck_0(KEY_R);
          game = pG;
          if ( keyOnCheckRet2 )
          {
            r300Work2->field_13C = r300Work2->field_13C - pG->deltaTime_70 * (flt_82052C * 0.300000011920929);
            game = pG;
          }
        }
      }
      v22 = game->deltaTime_70 + 1.0;
      if ( v22 > (double)r300Work2->field_260 )
      {
        deltaTime2 = 1.0 - game->deltaTime_70;
        if ( deltaTime2 < (double)r300Work2->field_260 )
        {
          ObjPtr = SmdGetObjPtr(0x42);
          SndCall(6u, 0x12u, &ObjPtr->pos_94, 0, 0, 0);
          r300Work2 = g_R300_work;
          game = pG;
        }
      }
      if ( (game->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
        break;
      if ( r300Work2->field_13C > 3.920000076293945 )
        r300Work2->field_13C = 3.9200001;
      if ( r300Work2->field_13C < 2.5899999 )
        r300Work2->field_13C = 2.5899999;
      b.x = -20664.0;
      b.y = -10229.0;
      b.z = -19603.0;
      a.x = r300Work2->CameraBackup_144.CamPoint_A4.Target_C.x - -20664.0;
      a.y = 0.0;
      a.z = r300Work2->CameraBackup_144.CamPoint_A4.Target_C.z - -19603.0;
      pSVECMagRet = PSVECMag(&a);
      a.x = 0.0;
      a.y = 0.0;
      a.z = pSVECMagRet;
      if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
      {
        laserRelated_x2 = g_R300_work->laserRelated_250.x - g_R300_work->laserRelated_244.x;
        v6 = laserRelated_x2;
        laserRelated_z2 = g_R300_work->laserRelated_250.z - g_R300_work->laserRelated_244.z;
        src_dir = atan2f(laserRelated_z2, v6);
        scrObj = SmdGetObjPtr(0x3C);
        muku2Ret = Muku2(src_dir, scrObj->ang_A0.y, 3.1415927);
        rad2 = pG->deltaTime_70 * (muku2Ret * 0.300000011920929) + src_dir;
        PSMTXRotRad(m, 0x79, rad2);
      }
      else
      {
        rad = SmdGetObjPtr(0x3C)->ang_A0.y;
        PSMTXRotRad(m, 0x79, rad);
      }
      PSMTXMultVecSR(m, &a, &a);
      a.y = r300Work2->CameraBackup_144.CamPoint_A4.Target_C.y - b.y;
      PSVECAdd(&a, &b, &r300Work2->CameraBackup_144.CamPoint_A4.Target_C);
      a.x = r300Work2->CameraBackup_144.CamPoint_A4.Campos_0.x - b.x;
      a.y = 0.0;
      a.z = r300Work2->CameraBackup_144.CamPoint_A4.Campos_0.z - b.z;
      pSVECMagRet2 = PSVECMag(&a);
      a.x = 0.0;
      a.y = 0.0;
      a.z = pSVECMagRet2;
      if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
      {
        laserRelated_x = g_R300_work->laserRelated_250.x - g_R300_work->laserRelated_244.x;
        v8 = laserRelated_x;
        laserRelated_z = g_R300_work->laserRelated_250.z - g_R300_work->laserRelated_244.z;
        atan2fRet = atan2f(laserRelated_z, v8);
        v29 = atan2fRet;
        scrObj2 = SmdGetObjPtr(0x3C);
        muku2Ret2 = Muku2(atan2fRet, scrObj2->ang_A0.y, 3.1415927);
        rad3 = pG->deltaTime_70 * (muku2Ret2 * 0.300000011920929) + v29;
        PSMTXRotRad(m, 0x79, rad3);
      }
      else
      {
        rada = SmdGetObjPtr(0x3C)->ang_A0.y;
        PSMTXRotRad(m, 0x79, rada);
      }
      PSMTXMultVecSR(m, &a, &a);
      a.x = a.x * -1.0;
      a.y = r300Work2->CameraBackup_144.CamPoint_A4.Campos_0.y - b.y;
      a.z = -1.0 * a.z;
      PSVECAdd(&a, &b, &r300Work2->CameraBackup_144.CamPoint_A4.Campos_0);
      r300Work3 = g_R300_work;
      g_R300_work->CameraBackup_144.CamPoint_A4.Roll_18 = 0.0;
      CameraSetOrientationRoll(&r300Work3->CameraBackup_144);
      CamCtrl.m_pExtraCamera_250 = &g_R300_work->CameraBackup_144;
      SceSleep(1u);
    }
    SceExec(0x14u, r300_DoorOpen, 0, 0, SCE_PRIO_2, 0);
  }
LABEL_26:
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r300_mirb_exec
// FO: 0x0042FE50 | RVA: 0x00430A50 | VA: 0x00830A50 | address: VERIFIED
// 1.1.0 FO: 0x00431070 | RVA: 0x00431C70 | VA: 0x00831C70 | code: same
// address taken by: R300Init
//======================================================================
void r300_mirb_exec()
{
  R300_WORK_mb *r300Work;
  R300_WORK_mb *r300Work2;
  GLOBAL_WK *game;
  bool keyOnCheckRet;
  bool keyOnCheckRet2;
  cObjScr *ObjPtr;
  double v6;
  cObjScr *scrObj;
  double v8;
  cObjScr *scrObj2;
  R300_WORK_mb *r300Work3;
  float rad;
  float rada;
  float muku2Ret;
  float rad2;
  float v15;
  float v16;
  float atan2fRet;
  float muku2Ret2;
  float rad3;
  float v20;
  float deltaTime;
  float v22;
  float deltaTime2;
  float pSVECMagRet;
  float v25;
  float v26;
  float src_dir;
  float pSVECMagRet2;
  float v29;
  Vec b;
  Vec a;
  float m[3][4];

  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x12);
  SceSleep(1u);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( SceMesGetSelection() == 1 )
  {
    CameraControl::CutCall(&CamCtrl, 0xC);
    SceSleep(1u);
    r300Work = g_R300_work;
    g_R300_work->field_260 = 0.0;
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    qmemcpy(&r300Work->CameraBackup_144, &pG->Camera_74, sizeof(r300Work->CameraBackup_144));
    while ( 1 )
    {
      cActionButton::setWii(
        &ActBtn,
        ACT_OPERATION2,
        SCE_PRIO_5,
        0,
        0,
        ACTCTR_ENFORCE_EXEC,
        DISP_ROTATE,
        DISP_ROTATE,
        ACT_FUNC_NORMAL,
        0);
      pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
      r300Work2 = g_R300_work;
      game = pG;
      v20 = pG->deltaTime_70 + 0.0;
      if ( v20 > (double)g_R300_work->field_260 )
      {
        deltaTime = 0.0 - pG->deltaTime_70;
        if ( deltaTime < (double)g_R300_work->field_260 )
        {
          if ( KeyTrgCheck(KEY_CANCEL) )
            goto LABEL_26;
          keyOnCheckRet = KeyOnCheck_0(KEY_L);
          r300Work2 = g_R300_work;
          if ( keyOnCheckRet )
            g_R300_work->field_140 = pG->deltaTime_70 * (flt_82052C * 0.300000011920929) + g_R300_work->field_140;
          keyOnCheckRet2 = KeyOnCheck_0(KEY_R);
          game = pG;
          if ( keyOnCheckRet2 )
          {
            r300Work2->field_140 = r300Work2->field_140 - pG->deltaTime_70 * (flt_82052C * 0.300000011920929);
            game = pG;
          }
        }
      }
      v22 = game->deltaTime_70 + 1.0;
      if ( v22 > (double)r300Work2->field_260 )
      {
        deltaTime2 = 1.0 - game->deltaTime_70;
        if ( deltaTime2 < (double)r300Work2->field_260 )
        {
          ObjPtr = SmdGetObjPtr(0x42);
          SndCall(6u, 0x12u, &ObjPtr->pos_94, 0, 0, 0);
          r300Work2 = g_R300_work;
          game = pG;
        }
      }
      if ( (game->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
        break;
      if ( r300Work2->field_140 > 1.26 )
        r300Work2->field_140 = 1.26;
      if ( r300Work2->field_140 < 0.67000002 )
        r300Work2->field_140 = 0.67000002;
      b.x = -33306.0;
      b.y = -10229.0;
      b.z = -40392.0;
      a.x = r300Work2->CameraBackup_144.CamPoint_A4.Target_C.x - -33306.0;
      a.y = 0.0;
      a.z = r300Work2->CameraBackup_144.CamPoint_A4.Target_C.z - -40392.0;
      pSVECMagRet = PSVECMag(&a);
      a.x = 0.0;
      a.y = 0.0;
      a.z = pSVECMagRet;
      if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
      {
        v25 = g_R300_work->laserRelated_244.x - stru_820500.x;
        v6 = v25;
        v26 = g_R300_work->laserRelated_244.z - stru_820500.z;
        src_dir = atan2f(v26, v6);
        scrObj = SmdGetObjPtr(0x3D);
        muku2Ret = Muku2(src_dir, scrObj->ang_A0.y, 3.1415927);
        rad2 = pG->deltaTime_70 * (muku2Ret * 0.300000011920929) + src_dir;
        PSMTXRotRad(m, 0x79, rad2);
      }
      else
      {
        rad = SmdGetObjPtr(0x3D)->ang_A0.y;
        PSMTXRotRad(m, 0x79, rad);
      }
      PSMTXMultVecSR(m, &a, &a);
      a.y = r300Work2->CameraBackup_144.CamPoint_A4.Target_C.y - b.y;
      PSVECAdd(&a, &b, &r300Work2->CameraBackup_144.CamPoint_A4.Target_C);
      a.x = r300Work2->CameraBackup_144.CamPoint_A4.Campos_0.x - b.x;
      a.y = 0.0;
      a.z = r300Work2->CameraBackup_144.CamPoint_A4.Campos_0.z - b.z;
      pSVECMagRet2 = PSVECMag(&a);
      a.x = 0.0;
      a.y = 0.0;
      a.z = pSVECMagRet2;
      if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
      {
        v15 = g_R300_work->laserRelated_244.x - stru_820500.x;
        v8 = v15;
        v16 = g_R300_work->laserRelated_244.z - stru_820500.z;
        atan2fRet = atan2f(v16, v8);
        v29 = atan2fRet;
        scrObj2 = SmdGetObjPtr(0x3D);
        muku2Ret2 = Muku2(atan2fRet, scrObj2->ang_A0.y, 3.1415927);
        rad3 = pG->deltaTime_70 * (muku2Ret2 * 0.300000011920929) + v29;
        PSMTXRotRad(m, 0x79, rad3);
      }
      else
      {
        rada = SmdGetObjPtr(0x3D)->ang_A0.y;
        PSMTXRotRad(m, 0x79, rada);
      }
      PSMTXMultVecSR(m, &a, &a);
      a.x = a.x * -1.0;
      a.y = r300Work2->CameraBackup_144.CamPoint_A4.Campos_0.y - b.y;
      a.z = -1.0 * a.z;
      PSVECAdd(&a, &b, &r300Work2->CameraBackup_144.CamPoint_A4.Campos_0);
      r300Work3 = g_R300_work;
      g_R300_work->CameraBackup_144.CamPoint_A4.Roll_18 = 0.0;
      CameraSetOrientationRoll(&r300Work3->CameraBackup_144);
      CamCtrl.m_pExtraCamera_250 = &g_R300_work->CameraBackup_144;
      SceSleep(1u);
    }
    SceExec(0x14u, r300_DoorOpen, 0, 0, SCE_PRIO_2, 0);
LABEL_26:
    if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
      g_R300_work->field_140 = flt_87C428;
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r300_laser_start_exit
// FO: 0x00430560 | RVA: 0x00431160 | VA: 0x00831160 | address: VERIFIED
// 1.1.0 FO: 0x00431780 | RVA: 0x00432380 | VA: 0x00832380 | code: same
// called by: r300_laser_start
//======================================================================
void r300_laser_start_exit()
{
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r300_laser_exec, 0, 1u);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r300_laser2_exec, 0, 1u);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r300_laser_door_exec, 0, 1u);
  SceAtSetEnable(0xBu, 0);
}

//======================================================================
// r300_laser_start
// FO: 0x004305E0 | RVA: 0x004311E0 | VA: 0x008311E0 | address: VERIFIED
// 1.1.0 FO: 0x00431800 | RVA: 0x00432400 | VA: 0x00832400 | code: same
// address taken by: R300Init
//======================================================================
void r300_laser_start()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;

  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SceEventStart(1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  ObjPtr = SmdGetObjPtr(0x42);
  SndCall(6u, 0x11u, &ObjPtr->pos_94, 0, 0, 0);
  SceSetEventCancel(1, r300_laser_start_exit, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 0xF);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 0x10);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r300_laser_start_exit();
}

//======================================================================
// r300_em_set
// FO: 0x00430710 | RVA: 0x00431310 | VA: 0x00831310 | address: VERIFIED
// 1.1.0 FO: 0x00431930 | RVA: 0x00432530 | VA: 0x00832530 | code: same
// address taken by: R300Init
//======================================================================
void r300_em_set()
{
  cEm *Ptr;
  cPlayer *player;
  float x;
  R300_WORK_mb *r300Work;
  float y;
  int v5;
  cEm *em;
  Vec vec2;
  Vec newPos;

  SceAtSetEnable(0xDu, 0);
  SceAtSetEnable(0xEu, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) == 0 )
  {
    SndRoomStrStop(3);
    SndBgmTblSet(0x300u, 1u);
    SndRoomStrStart(1u, 0, 1);
    SceExec(0x14u, r300_StrCheck, 0, 0, SCE_PRIO_2, 0);
  }
  SceEventStart(1);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  vec2.x = -28500.0;
  vec2.y = -14200.0;
  vec2.z = -24783.0;
  cEmWrap::setEm(&g_R300_work->emWrap_F8, 0x4Bu, 0xFFFFFFFF, 1, 1, 1);
  Ptr = cEmWrap::getPtr(&g_R300_work->emWrap_F8);
  ((void (__thiscall *)(cEm *, char *, char *, uint32_t, uint32_t))Ptr->__vftable[2].matUpdate)(
    Ptr,
    (char *)pG->pRoom_40 + pG->pRoom_40[0x33],
    (char *)pG->pRoom_40 + pG->pRoom_40[0x34],
    0,
    0);
  cEmWrap::setNoSuspend(&g_R300_work->emWrap_F8, 1u);
  cEmWrap::setFindPL(&g_R300_work->emWrap_F8);
  player = pPL;
  newPos.x = -28074.0;
  x = pPL->pos_94.x;
  r300Work = g_R300_work;
  newPos.y = -18000.0;
  g_R300_work->playerPos_280.x = x;
  y = player->pos_94.y;
  newPos.z = -14061.0;
  r300Work->playerPos_280.y = y;
  r300Work->playerPos_280.z = player->pos_94.z;
  cModel::setPos(pPL, &newPos);
  CameraControl::CutCall(&CamCtrl, 0x16);
  SceSetEventCancel(1, r300_em_set_exit, 0, 0xFFFFFFFF, 1);
  SceSleep(0xAu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  cEmWrap::setPos(&g_R300_work->emWrap_F8, &vec2);
  newPos.x = 0.0;
  newPos.y = 1.3200001;
  newPos.z = 0.0;
  cEmWrap::setAng(&g_R300_work->emWrap_F8, &newPos);
  cEmWrap::setGoto(&g_R300_work->emWrap_F8, &pPL->pos_94, 0xB);
  v5 = 0x23;
  do
  {
    em = cEmWrap::getPtr(&g_R300_work->emWrap_F8);
    em->move(em);
    --v5;
  }
  while ( v5 );
  CameraControl::CutCall(&CamCtrl, 0x17);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r300_em_set_exit();
}

//======================================================================
// R300Init
// FO: 0x00430A80 | RVA: 0x00431680 | VA: 0x00831680 | address: VERIFIED
// 1.1.0 FO: 0x00431CA0 | RVA: 0x004328A0 | VA: 0x008328A0 | code: same
// called by: r300_setTexRender, r335_setTexRender, r405_setTexRender
// address taken by: prologSt3
//======================================================================
void R300Init()
{
  cObj *obj;
  cObjScr *ObjPtr;
  uint32_t *pCore;
  cObjScr *scrObj;
  cEmHit *emHit;
  cEmRock *emRock;
  uint32_t *pRoom;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  int v9;
  R300_WORK_mb *r300Work;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  R300_WORK_mb *r300Work2;
  R300_WORK_mb *r300Work3;
  R300_WORK_mb *r300Work4;
  float y;
  float z;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  cEmWrap *p_hp;
  int i;
  Vec extent;
  Vec *p_ang;
  float v25;
  float v26;
  float v27;
  Vec pos;
  Vec ang;
  EM_LIST pData;

  g_R300_work = (R300_WORK_mb *)mem_calloc(0x2D0u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r300s00_func", Evt_R300S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r300s99_func", Evt_R300S00_Func);
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_16;
  r300_setTexRender();
  PlRegistMotion(
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0);
  pos.x = 40449.0;
  pos.y = -20000.0;
  pos.z = -40999.0;
  ang.x = 0.0;
  ang.y = -2.1900001;
  ang.z = 0.0;
  obj = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2A],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2B],
         &pos,
         &ang,
         0x10u,
         1);
  g_R300_work->ObjSmdPtr_110 = obj;
  obj->setNoSuspend(obj, 0);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_72B790);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    cLightMgr::offKind(&LightMgr, 1u);
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x37);
    EstSet_0(ObjPtr, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    pCore = pG->pCore_48;
    p_ang = &SmdGetObjPtr(0x37)->ang_A0;
    scrObj = SmdGetObjPtr(0x37);
    emHit = SetEmHit((uint32_t)pCore + pCore[8], (uint32_t)pCore + pCore[9], &scrObj->pos_94, p_ang, 0);
    g_R300_work->emHitPtr_23C = emHit;
    YarareInitCube(emHit, 0.0, -250.0, 0.0, 450.0, 450.0, 450.0, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    ang.x = -5451.5898;
    ang.y = -12058.55;
    ang.z = -13416.52;
    pos.x = 0.0;
    pos.y = 0.0;
    pos.z = 0.0;
    emRock = SetRock(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
           &ang,
           &pos,
           3u);
    g_R300_work->emRockPtr_124 = emRock;
    if ( emRock )
    {
      pRoom = pG->pRoom_40;
      cEmRock::setDropMot2(
        emRock,
        (uint16_t *)((char *)pRoom + pRoom[0x23]),
        (uint16_t *)((char *)pRoom + pRoom[0x24]),
        (uint16_t *)((char *)pRoom + pRoom[0x26]),
        (uint16_t *)((char *)pRoom + pRoom[0x25]),
        (uint16_t *)((char *)pRoom + pRoom[0x27]),
        (uint16_t *)((char *)pRoom + pRoom[0x28]),
        (uint16_t *)((char *)pRoom + pRoom[0x29]));
      g_R300_work->emRockPtr_124->setNoSuspend(g_R300_work->emRockPtr_124, 1);
    }
    *(uint16_t *)&pData.id_1 = 0xE1D;
    pData.set_3 = 0x1C;
    pData.flag_4 = 0;
    *(uint32_t *)&pData.s_pos_C.x = 0xFD4EFDB3;
    *(uint32_t *)&pData.s_pos_C.z = 0xFBAD;
    *(uint32_t *)&pData.s_ang_12.y = 0x3DDD;
    pData.hp_8 = 0;
    pData.Guard_r_1A = 1;
    pData.Character_B = 1;
    EmSetEvent(&pData);
    *(uint16_t *)&pData.id_1 = 0xF1D;
    pData.set_3 = 0x1C;
    pData.flag_4 = 0;
    *(uint32_t *)&pData.s_pos_C.x = 0xFD4EFD6E;
    *(uint32_t *)&pData.s_pos_C.z = 0xFBA2;
    *(uint32_t *)&pData.s_ang_12.y = 0x2FA4;
    pData.hp_8 = 0;
    pData.Guard_r_1A = 1;
    pData.Character_B = 1;
    EmSetEvent(&pData);
    *(uint16_t *)&pData.id_1 = 0x101D;
    pData.set_3 = 0x1C;
    pData.flag_4 = 0;
    *(uint32_t *)&pData.s_pos_C.x = 0xFD4EFE18;
    *(uint32_t *)&pData.s_pos_C.z = 0xFB90;
    *(uint32_t *)&pData.s_ang_12.y = 0xEE39;
    pData.hp_8 = 0;
    pData.Guard_r_1A = 1;
    pData.Character_B = 1;
    EmSetEvent(&pData);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SetShadowCamMoveSize(0.0);
    if ( (pG->Flags_SYSTEM_0_54 & SYS_CONTINUE) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
    {
      SndRoomStrStart(1u, 0, 1);
    }
  }
  else
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SceExec(0x14u, R300_Event, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave->save_flg_4[0] |= 0x40000000u;
    bzero(pG->item_save_7410, 0x1000u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r300_asl, 0, 1u);
    v9 = Rnd() % 0x3C;
    r300Work = g_R300_work;
    v25 = (float)v9;
    g_R300_work->randomTimer_25C = v25;
    if ( v9 > 1 )
      r300Work->randomTimer_25C = v25 + 1.0 - pG->deltaTime_70;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, r300_find_camera, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    scrObj2 = SmdGetObjPtr(0x42);
    scrObj2->be_flag_4 |= 0x20u;
    scrObj3 = SmdGetObjPtr(0x42);
    scrObj3->pos_94.y = scrObj3->pos_94.y + 3000.0;
    SceAtSetEnable(8u, 0);
    g_R300_work->field_13C = flt_87C414;
    SmdGetObjPtr(0x3C)->ang_A0.y = flt_87C414;
    g_R300_work->field_140 = flt_87C428;
    scrObj4 = SmdGetObjPtr(0x3D);
    r300Work2 = g_R300_work;
    scrObj4->ang_A0.y = flt_87C428;
    pG->Flags_ROOM_0_174[0] |= 0x40000000u;
    r300Work2->field_260 = 1.0;
    SceExec(0x14u, r300_StrCheck, 0, 0, SCE_PRIO_2, 0);
    SceAtSetEnable(6u, 0);
    SceAtSetEnable(7u, 0);
  }
  else
  {
    r300Work3 = g_R300_work;
    g_R300_work->field_13C = flt_87C410;
    r300Work3->field_140 = 0.85000002;
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r300_mira_exec, 0, 1u);
    SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r300_mirb_exec, 0, 1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
    {
      SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r300_laser_exec, 0, 1u);
      SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r300_laser2_exec, 0, 1u);
      SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r300_laser_door_exec, 0, 1u);
    }
    else
    {
      SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r300_laser_start, 0, 1u);
    }
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  r300Work4 = g_R300_work;
  y = stru_8205A4.y;
  g_R300_work->field_128.x = stru_8205A4.x;
  z = stru_8205A4.z;
  r300Work4->field_128.y = y;
  r300Work4->field_128.z = z;
  scrObj5 = SmdGetObjPtr(0x36);
  extent = stru_8205A4;
  scrObj6 = SmdGetObjPtr(0x37);
  r300_setSearchLightTarget(scrObj5, scrObj6, extent.x, extent.y, extent.z);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
  {
    SceAtDataSet_exec(0xDu, SCE_LEVEL_ANY, 0, r300_em_set, 0, 1u);
    SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, r300_em_set, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
  {
    p_hp = (cEmWrap *)&pData.hp_8;
    for ( i = 1; i >= 0; --i )
      cEmWrap::cEmWrap(p_hp++);
    cEmWrap::setEm((cEmWrap *)&pData.hp_8, 3u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm((cEmWrap *)&pData.s_ang_12.y, 4u, 0xFFFFFFFF, 1, 1, 1);
    if ( pG->prevRoomId_4FB0 == ROOM_R301 )
    {
      ang.x = (double)pG->Em_list_5410[0x65].s_pos_C.x * 10.0;
      ang.y = (double)pG->Em_list_5410[0x65].s_pos_C.y * 10.0;
      ang.z = 10.0 * (double)pG->Em_list_5410[0x65].s_pos_C.z;
      v26 = (float)(0x168 * pG->Em_list_5410[0x65].s_ang_12.y / 0x8000);
      cEmWrap::setPos((cEmWrap *)&pData.hp_8, &ang);
      pos.x = 0.0;
      pos.y = v26;
      pos.z = 0.0;
      cEmWrap::setAng((cEmWrap *)&pData.hp_8, &pos);
      ang.x = (double)pG->Em_list_5410[0x55].s_pos_C.x * 10.0;
      ang.y = (double)pG->Em_list_5410[0x55].s_pos_C.y * 10.0;
      ang.z = 10.0 * (double)pG->Em_list_5410[0x55].s_pos_C.z;
      v27 = (float)(0x168 * pG->Em_list_5410[0x55].s_ang_12.y / 0x8000);
      cEmWrap::setPos((cEmWrap *)&pData.s_ang_12.y, &ang);
      pos.x = 0.0;
      pos.y = v27;
      pos.z = 0.0;
      cEmWrap::setAng((cEmWrap *)&pData.s_ang_12.y, &pos);
    }
  }
  else
  {
    SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, r300_em_set_last, 0, 1u);
  }
  r300_modelLoad();
}

//======================================================================
// dynInit_flt_87C40C_plusPi_6FFE30
// FO: 0x006FF230 | RVA: 0x006FFE30 | VA: 0x00AFFE30 | address: VERIFIED
// 1.1.0 FO: 0x00700580 | RVA: 0x00701180 | VA: 0x00B01180 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C40C_plusPi_6FFE30()
{
  flt_87C40C = flt_820528 + 3.141592741012573;
}

//======================================================================
// dynInit_v0_6FFE50
// FO: 0x006FF250 | RVA: 0x006FFE50 | VA: 0x00AFFE50 | address: VERIFIED
// 1.1.0 FO: 0x007005A0 | RVA: 0x007011A0 | VA: 0x00B011A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_v0_6FFE50()
{
  double v0;

  v0 = flt_82052C * 15.0;
  flt_87C410 = 2.991480112075806 - -3.0 * v0;
  flt_87C414 = 2.991480112075806 - v0 * 0.0;
  flt_87C418 = 2.991480112075806 - v0 * 3.0;
  flt_87C41C = 2.991480112075806 - v0 * 6.0;
}

//======================================================================
// dynInit_v0_6FFEC0
// FO: 0x006FF2C0 | RVA: 0x006FFEC0 | VA: 0x00AFFEC0 | address: VERIFIED
// 1.1.0 FO: 0x00700610 | RVA: 0x00701210 | VA: 0x00B01210 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_v0_6FFEC0()
{
  double v0;

  v0 = flt_82052C * 15.0;
  flt_87C420 = 1.012500047683716 - -2.0 * v0;
  flt_87C424 = 1.012500047683716 - v0 * -1.0;
  flt_87C428 = 1.012500047683716 - v0 * 0.0;
  flt_87C42C = 1.012500047683716 - v0;
}

