// st4/r405.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x003DEF00 .. 0x006FED20

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72A2A8 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00B28BF0 (1.1.0: 0x00B2A2A8) WEAK
float flt_81F2DC = 1.5707964; // weak | EXE VA 0x00C1BA74 (1.1.0: 0x00C1F2DC) VERIFIED
TEXBLEND_TBL stru_87C024; // idb | EXE VA 0x00C787A4 (1.1.0: 0x00C7C024) VERIFIED
char byte_87C028; // weak | EXE VA 0x00C787A8 (1.1.0: 0x00C7C028) VERIFIED
char byte_87C029; // weak | EXE VA 0x00C787A9 (1.1.0: 0x00C7C029) VERIFIED
TEXBLEND_TBL stru_87C04C; // idb | EXE VA 0x00C787CC (1.1.0: 0x00C7C04C) VERIFIED
char byte_87C050; // weak | EXE VA 0x00C787D0 (1.1.0: 0x00C7C050) VERIFIED
char byte_87C051; // weak | EXE VA 0x00C787D1 (1.1.0: 0x00C7C051) VERIFIED
R405_WORK_mb *g_R405_work; // EXE VA 0x00C787F4 (1.1.0: 0x00C7C074) LIKELY
float flt_87C078; // weak | EXE VA 0x00C787F8 (1.1.0: 0x00C7C078) VERIFIED

//======================================================================
// r405_snd_tbl_set
// FO: 0x003DEF00 | RVA: 0x003DFB00 | VA: 0x007DFB00 | address: VERIFIED
// 1.1.0 FO: 0x003E00A0 | RVA: 0x003E0CA0 | VA: 0x007E0CA0 | code: same
// GameCube name: snd_tbl_set
// address taken by: R405Init
//======================================================================
bool r405_snd_tbl_set()
{
  return SndBgmTblSet(0x405u, 3u);
}

//======================================================================
// R405_autosave_3DFB20
// FO: 0x003DEF20 | RVA: 0x003DFB20 | VA: 0x007DFB20 | address: VERIFIED
// 1.1.0 FO: 0x003E00C0 | RVA: 0x003E0CC0 | VA: 0x007E0CC0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R405Init
//======================================================================
bool R405_autosave_3DFB20()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  return cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r405_setTexRender
// FO: 0x003DEF60 | RVA: 0x003DFB60 | VA: 0x007DFB60 | address: VERIFIED
// 1.1.0 FO: 0x003E0100 | RVA: 0x003E0D00 | VA: 0x007E0D00 | code: same
// called by: R405Init
//======================================================================
void r405_setTexRender()
{
  R405_WORK_mb *r405Work;
  cObjScr *ObjPtr;
  R405_WORK_mb *r405Work2;
  cObjScr *scrObj;

  if ( GetTexRenderMgr(&g_R405_work->TexRenderMgr_0) )
  {
    r405Work = g_R405_work;
    *(uint16_t *)&stru_87C04C.num_0 = 1;
    byte_87C050 = 0xF7;
    byte_87C051 = g_R405_work->TexRenderMgr_0->m_Tex_no_28;
    g_R405_work->TexRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(r405Work->TexRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "R300Init() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0xC);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87C04C);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  if ( GetTexRenderMgr(&g_R405_work->TexRenderMgr_4) )
  {
    r405Work2 = g_R405_work;
    *(uint16_t *)&stru_87C024.num_0 = 1;
    byte_87C028 = 0xF7;
    byte_87C029 = g_R405_work->TexRenderMgr_4->m_Tex_no_28;
    g_R405_work->TexRenderMgr_4->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, (ESP_CORE_FLG)(r405Work2->TexRenderMgr_4->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "R300Init() : Manager alloc failed!!");
  }
  scrObj = SmdGetObjPtr(0xE);
  cModelInfo::setTexBlendTbl(scrObj->pModelInfo_15C, &stru_87C024);
  cModelInfo::setBlendRatio(scrObj->pModelInfo_15C, 0xFFu);
  cModelInfo::setBlendType(scrObj->pModelInfo_15C, TEXANM_BLND_ALPHA);
}

//======================================================================
// R405ExecEventS00
// FO: 0x003DF110 | RVA: 0x003DFD10 | VA: 0x007DFD10 | address: VERIFIED
// 1.1.0 FO: 0x003E02B0 | RVA: 0x003E0EB0 | VA: 0x007E0EB0 | code: same
// address taken by: R405Init
//======================================================================
void R405ExecEventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint8_t EmIdFromList;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SceEventStart(0);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    SceSleep(1u);
    EmIdFromList = GetEmIdFromList(0);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r405s00.evd", EmIdFromList, 0);
    SceEventEnd(0);
    SndRoomStrStart(1u, 0, 1);
    SndBgmTblSet(0x405u, 2u);
    SndRoomBgmStart(0, 0);
    SndRoomBgmStart(1u, 0);
    SceSleep(2u);
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
}

//======================================================================
// Evt_R405S00_Func
// FO: 0x003DF230 | RVA: 0x003DFE30 | VA: 0x007DFE30 | address: VERIFIED
// 1.1.0 FO: 0x003E03D0 | RVA: 0x003E0FD0 | VA: 0x007E0FD0 | code: same
// address taken by: R405Init
//======================================================================
void Evt_R405S00_Func(Event *pEvent)
{
  Event *event;
  int *p_ChangeNowCut;
  float NowFrame;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 )
  {
    NowFrame = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame, 0) )
    {
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0c00", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 1;
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0c00", 0, 0) )
      {
        p_ChangeNowCut = &pEvent[2].ChangeNowCut_10C;
        if ( pEvent != (Event *)0xFFFFFCD4 )
        {
          if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
          {
            LODWORD(pEvent[3].MatCamOya_50[2][0]) |= 0x4000000u;
            *(uint32_t *)(p_ChangeNowCut[0x1C] + 4) &= ~2u;
          }
        }
      }
    }
  }
}

//======================================================================
// R405_EmSetEvent
// FO: 0x003DF2E0 | RVA: 0x003DFEE0 | VA: 0x007DFEE0 | address: VERIFIED
// 1.1.0 FO: 0x003E0480 | RVA: 0x003E1080 | VA: 0x007E1080 | code: same
// called by: R405Main
//======================================================================
cEm *R405_EmSetEvent(EM_LIST *pData)
{
  cEm *result;
  cEm *em;

  result = EmSetEvent(pData);
  em = result;
  if ( result )
  {
    result->__vftable[1].matUpdate(result);
    return em;
  }
  return result;
}

//======================================================================
// r405_em_set3
// FO: 0x003DF310 | RVA: 0x003DFF10 | VA: 0x007DFF10 | address: VERIFIED
// 1.1.0 FO: 0x003E04B0 | RVA: 0x003E10B0 | VA: 0x007E10B0 | code: same
// GameCube name: em_set3
// address taken by: R405Init
//======================================================================
void r405_em_set3()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t sceCountEmAliveRet;
  char v2[12];
  char v3[12];
  char v4[12];

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x20000000u;
    sceCountEmAliveRet = SceCountEmAlive(0x10, 0x20);
    cEmWrap::cEmWrap((cEmWrap *)v4);
    cEmWrap::cEmWrap((cEmWrap *)v3);
    cEmWrap::cEmWrap((cEmWrap *)v2);
    if ( sceCountEmAliveRet <= 0xA )
    {
      cEmWrap::setEm((cEmWrap *)v4, 0x22u, 0xFFFFFFFF, 1, 1, 1);
      cEmWrap::setGoto((cEmWrap *)v4, &pPL->pos_94, 7);
    }
    if ( sceCountEmAliveRet <= 9 )
      cEmWrap::setEm((cEmWrap *)v3, 0x23u, 0xFFFFFFFF, 1, 1, 1);
    if ( sceCountEmAliveRet <= 8 )
      cEmWrap::setEm((cEmWrap *)v2, 0x24u, 0xFFFFFFFF, 1, 1, 1);
  }
}

//======================================================================
// r405_StrCheck
// FO: 0x003DF420 | RVA: 0x003E0020 | VA: 0x007E0020 | address: VERIFIED
// 1.1.0 FO: 0x003E05C0 | RVA: 0x003E11C0 | VA: 0x007E11C0 | code: same
// address taken by: r405_em_set
//======================================================================
void r405_StrCheck()
{
  char i;

  for ( i = 0; ; i = 1 )
  {
    while ( SceCkFindPL(0) != 1 )
    {
      if ( i == 1 )
      {
        SndRoomStrStop(3);
        i = 0;
      }
LABEL_7:
      SceSleep(1u);
    }
    if ( i )
      goto LABEL_7;
    SndRoomStrStart(1u, 0, 1);
    SceSleep(1u);
  }
}

//======================================================================
// R405Main
// FO: 0x003DF490 | RVA: 0x003E0090 | VA: 0x007E0090 | address: VERIFIED
// 1.1.0 FO: 0x003E0630 | RVA: 0x003E1230 | VA: 0x007E1230 | code: same
// address taken by: prologSt4
//======================================================================
void R405Main()
{
  int v0;
  GLOBAL_WK *game;
  R405_WORK_mb *r405Work;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
    && g_R405_work->field_8 < 5 )
  {
    v0 = g_R405_work->field_C;
    if ( v0 > 0 )
    {
      g_R405_work->field_C = v0 - 1;
      return;
    }
    if ( SceCountEmAlive(0x10, 0x20) <= 8 )
    {
      game = pG;
      if ( (pG->Flags_ROOM_0_174[2] & 0x20000000) != 0 )
      {
        R405_EmSetEvent(&pG->Em_list_5410[0x10]);
        R405_EmSetEvent(&pG->Em_list_5410[0x11]);
      }
      else if ( Flags_ROOM_CheckBit(0x43u) )
      {
        R405_EmSetEvent(&game->Em_list_5410[0x13]);
        R405_EmSetEvent(&pG->Em_list_5410[0x14]);
      }
      else
      {
        if ( !Flags_ROOM_CheckBit(0x41u) )
          return;
        R405_EmSetEvent(&game->Em_list_5410[0x25]);
        R405_EmSetEvent(&pG->Em_list_5410[0x26]);
      }
      r405Work = g_R405_work;
      ++g_R405_work->field_8;
      r405Work->field_C = 0xF0;
    }
  }
}

//======================================================================
// r405_em_set
// FO: 0x003DF5C0 | RVA: 0x003E01C0 | VA: 0x007E01C0 | address: VERIFIED
// 1.1.0 FO: 0x003E0760 | RVA: 0x003E1360 | VA: 0x007E1360 | code: same
// address taken by: R405Init
//======================================================================
void r405_em_set()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  int v3;
  cObjScr *scrObj2;
  char v5[12];
  char v6[12];
  char v7[12];

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    SndRoomStrStop(3);
    SndBgmTblSet(0x405u, 1u);
    SndRoomStrStart(1u, 0, 1);
    SceExec(0x14u, r405_StrCheck, 0, 0, SCE_PRIO_2, 0);
    cEmWrap::cEmWrap((cEmWrap *)v7);
    cEmWrap::cEmWrap((cEmWrap *)v6);
    cEmWrap::cEmWrap((cEmWrap *)v5);
    cEmWrap::setEm((cEmWrap *)v7, 0xCu, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm((cEmWrap *)v6, 0xDu, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm((cEmWrap *)v5, 0xEu, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setNoSuspend((cEmWrap *)v7, 1u);
    cEmWrap::setNoSuspend((cEmWrap *)v6, 1u);
    cEmWrap::setNoSuspend((cEmWrap *)v5, 1u);
    cEmWrap::setGoto((cEmWrap *)v7, &pPL->pos_94, 7);
    cEmWrap::setGoto((cEmWrap *)v6, &pPL->pos_94, 7);
    cEmWrap::setGoto((cEmWrap *)v5, &pPL->pos_94, 7);
    SceEventStart(0);
    CameraControl::CutCall(&CamCtrl, 0xE);
    ObjPtr = SmdGetObjPtr(0x42);
    ObjPtr->be_flag_4 |= 0x20u;
    scrObj = SmdGetObjPtr(0x42);
    SndCall(6u, 0xDu, &scrObj->pos_94, 0, 0, 0);
    v3 = 0x19;
    do
    {
      scrObj2 = SmdGetObjPtr(0x42);
      scrObj2->pos_94.y = scrObj2->pos_94.y + 120.0;
      SceSleep(1u);
      --v3;
    }
    while ( v3 );
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    cEmWrap::setNoSuspend((cEmWrap *)v7, 0);
    cEmWrap::setNoSuspend((cEmWrap *)v6, 0);
    cEmWrap::setNoSuspend((cEmWrap *)v5, 0);
  }
}

//======================================================================
// R405Init
// FO: 0x003DF850 | RVA: 0x003E0450 | VA: 0x007E0450 | address: VERIFIED
// 1.1.0 FO: 0x003E09F0 | RVA: 0x003E15F0 | VA: 0x007E15F0 | code: same
// address taken by: prologSt4
//======================================================================
void R405Init()
{
  uint8_t EmIdFromList;
  uint32_t *pRoom;
  cObjScr *ObjPtr;
  cObjScr *scrObj;

  g_R405_work = (R405_WORK_mb *)mem_calloc(0x10u, 0, 0, 1, 0xDu);
  st4_initAdaGame();
  GamePointInit(1u);
  EventMgr::SetFunc(&EvtMgr, "evt_r405s00_func", Evt_R405S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r405s99_func", Evt_R405S00_Func);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r405_em_set, 0, 1u);
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r405_em_set, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r405_em_set3, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, R405_autosave_3DFB20, 0, 1u);
  if ( (pG->Flags_SYSTEM_0_54 & SYS_CONTINUE) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    SndRoomStrStart(1u, 0, 1);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceExec(0x14u, R405ExecEventS00, 0, 0, SCE_PRIO_2, 0);
    EmIdFromList = GetEmIdFromList(0);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r405s00.evd", EmIdFromList, 0, EvtReadNoBlock, 0);
  }
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_72A2A8);
  pRoom = pG->pRoom_40;
  if ( pG->curPlType_4FC8 == PlayerType_Ada )
    PlRegistMotion(
      (uint32_t)pRoom + pRoom[0x21],
      (uint32_t)pRoom + pRoom[0x22],
      (uint32_t)pRoom + pRoom[0x23],
      (uint32_t)pRoom + pRoom[0x24],
      (uint32_t)pRoom + pRoom[0x25],
      (uint32_t)pRoom + pRoom[0x26],
      0,
      0,
      0,
      0,
      0,
      0);
  else
    PlRegistMotion(
      (uint32_t)pRoom + pRoom[0x1F],
      (uint32_t)pRoom + pRoom[0x20],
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
  r405_setTexRender();
  SceSetRoomExitFunc(r405_snd_tbl_set, 0);
  if ( pG->prevRoomId_4FB0 == ROOM_R406 )
  {
    ObjPtr = SmdGetObjPtr(0x42);
    ObjPtr->be_flag_4 |= 0x20u;
    scrObj = SmdGetObjPtr(0x42);
    scrObj->pos_94.y = scrObj->pos_94.y + 3000.0;
  }
}

//======================================================================
// dynInit_flt_87C078_plusPi_6FF920
// FO: 0x006FED20 | RVA: 0x006FF920 | VA: 0x00AFF920 | address: VERIFIED
// 1.1.0 FO: 0x00700070 | RVA: 0x00700C70 | VA: 0x00B00C70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C078_plusPi_6FF920()
{
  flt_87C078 = flt_81F2DC + 3.141592741012573;
}

