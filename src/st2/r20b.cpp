// st2/r20b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x004844A0 .. 0x006FF940

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_826D3C = 1.5707964; // weak | EXE VA 0x00C234D4 (1.1.0: 0x00C26D3C) VERIFIED
R20B_WORK_mb *g_R20b_work; // EXE VA 0x00C79640 (1.1.0: 0x00C7CEC0) LIKELY
float flt_87CEC4; // weak | EXE VA 0x00C79644 (1.1.0: 0x00C7CEC4) VERIFIED
TEXBLEND_TBL stru_87CECC; // idb | EXE VA 0x00C7964C (1.1.0: 0x00C7CECC) VERIFIED
char byte_87CED0; // weak | EXE VA 0x00C79650 (1.1.0: 0x00C7CED0) VERIFIED
char byte_87CED1; // weak | EXE VA 0x00C79651 (1.1.0: 0x00C7CED1) VERIFIED

//======================================================================
// R20bStartCameraEnd
// FO: 0x004844A0 | RVA: 0x004850A0 | VA: 0x008850A0 | address: VERIFIED
// 1.1.0 FO: 0x00485710 | RVA: 0x00486310 | VA: 0x00886310 | code: same
// called by: nobody found
//======================================================================
void R20bStartCameraEnd()
{
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// R20bScrTrans
// FO: 0x004844C0 | RVA: 0x004850C0 | VA: 0x008850C0 | address: VERIFIED
// 1.1.0 FO: 0x00485730 | RVA: 0x00486330 | VA: 0x00886330 | code: same
// called by: R20bInit, R20bMain
//======================================================================
void R20bScrTrans(bool onoff)
{
  int i;
  int j;
  int k;
  int m;
  int n;
  int ii;
  int jj;
  int kk;

  SmdSetTrans(0x33, onoff);
  SmdSetTrans(0x34, onoff);
  SmdSetTrans(0x46, onoff);
  SmdSetTrans(0x4B, onoff);
  SmdSetTrans(0x50, onoff);
  SmdSetTrans(0x54, onoff);
  SmdSetTrans(0x55, onoff);
  SmdSetTrans(0x56, onoff);
  SmdSetTrans(0x59, onoff);
  SmdSetTrans(0x5A, onoff);
  for ( i = 0x5C; i <= 0x60; ++i )
    SmdSetTrans(i, onoff);
  for ( j = 0x63; j <= 0x66; ++j )
    SmdSetTrans(j, onoff);
  for ( k = 0x68; k <= 0x6A; ++k )
    SmdSetTrans(k, onoff);
  for ( m = 0x6D; m <= 0x72; ++m )
    SmdSetTrans(m, onoff);
  for ( n = 0x76; n <= 0x7E; ++n )
    SmdSetTrans(n, onoff);
  for ( ii = 0x80; ii <= 0x82; ++ii )
    SmdSetTrans(ii, onoff);
  for ( jj = 0x91; jj <= 0x93; ++jj )
    SmdSetTrans(jj, onoff);
  for ( kk = 0x9C; kk <= 0xA0; ++kk )
    SmdSetTrans(kk, onoff);
}

//======================================================================
// R20bOpenTerm
// FO: 0x00484630 | RVA: 0x00485230 | VA: 0x00885230 | address: VERIFIED
// 1.1.0 FO: 0x004858A0 | RVA: 0x004864A0 | VA: 0x008864A0 | code: same
// address taken by: R20bInit
//======================================================================
void R20bOpenTerm()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  SceAtSetEnable(0x16u, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000u;
  OpeSetOpenTerm(OpeMdtNo_OC203, 0, 34050.0, 4000.0, -7340.0, 2.45);
}

//======================================================================
// R20bOpenedBoxTreasure
// FO: 0x004846B0 | RVA: 0x004852B0 | VA: 0x008852B0 | address: VERIFIED
// 1.1.0 FO: 0x00485920 | RVA: 0x00486520 | VA: 0x00886520 | code: same
// address taken by: R20bInit
//======================================================================
void R20bOpenedBoxTreasure(int a1)
{
  switch ( a1 )
  {
    case 0x86:
      OpenBoxMain(OpenBoxUpXP, 1, 0x5B, 0x87, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x89:
      OpenBoxMain(OpenBoxUpXP, 1, 0x5B, 0x88, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x84:
      OpenBoxMain(OpenBoxUpZM, 1, 0x5B, 0x89, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x87:
      OpenBoxMain(OpenBoxUpXP, 1, 0x5B, 0x8A, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x8D:
      OpenBoxMain(OpenBoxLR2, 1, 0x19, 0x9E, 0x9F, 0xFFFFFFFF);
      break;
  }
}

//======================================================================
// R20bOpenBoxTreasure
// FO: 0x00484790 | RVA: 0x00485390 | VA: 0x00885390 | address: VERIFIED
// 1.1.0 FO: 0x00485A00 | RVA: 0x00486600 | VA: 0x00886600 | code: same
// address taken by: R20bInit
//======================================================================
void R20bOpenBoxTreasure(int a1)
{
  switch ( a1 )
  {
    case 0x86:
      OpenBoxMain(OpenBoxUpXP, 0, 0x5B, 0x87, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x89:
      OpenBoxMain(OpenBoxUpXP, 0, 0x5B, 0x88, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x84:
      OpenBoxMain(OpenBoxUpZM, 0, 0x5B, 0x89, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x87:
      OpenBoxMain(OpenBoxUpXP, 0, 0x5B, 0x8A, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x8D:
      OpenBoxMain(OpenBoxLR2, 0, 0x19, 0x9E, 0x9F, 0xFFFFFFFF);
      break;
  }
}

//======================================================================
// R20bCalcActiveEmWarp
// FO: 0x00484870 | RVA: 0x00485470 | VA: 0x00885470 | address: VERIFIED
// 1.1.0 FO: 0x00485AE0 | RVA: 0x004866E0 | VA: 0x008866E0 | code: same
// called by: nobody found
//======================================================================
int R20bCalcActiveEmWarp()
{
  int v0;
  int i;

  v0 = 0;
  for ( i = 0; i < 0x12; ++i )
  {
    if ( cEmWrap::isActive(&g_R20b_work->emWrap_0[i]) )
      ++v0;
  }
  return v0;
}

//======================================================================
// SceBgmCheck
// FO: 0x004848B0 | RVA: 0x004854B0 | VA: 0x008854B0 | address: VERIFIED
// 1.1.0 FO: 0x00485B20 | RVA: 0x00486720 | VA: 0x00886720 | code: same
// address taken by: R20bInit
//======================================================================
void SceBgmCheck()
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
// R20bDoorCheck
// FO: 0x00484920 | RVA: 0x00485520 | VA: 0x00885520 | address: VERIFIED
// 1.1.0 FO: 0x00485B90 | RVA: 0x00486790 | VA: 0x00886790 | code: same
// address taken by: R20bInit
//======================================================================
void R20bDoorCheck()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    SceUpCut(1, 4, 2, UP_CUT_ATTR_CUT_FIX);
    if ( cItemMgr::num_0(&ItemMgr, ITEM_MOON_CREST) || cItemMgr::num_0(&ItemMgr, ITEM_MOON_SPALL_1) && cItemMgr::num_0(&ItemMgr, ITEM_MOON_SPALL_2) )
      SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
    else
      CameraControl::Comeback(&CamCtrl, 0);
  }
}

//======================================================================
// R20bDoorEventEnd
// FO: 0x004849D0 | RVA: 0x004855D0 | VA: 0x008855D0 | address: VERIFIED
// 1.1.0 FO: 0x00485C40 | RVA: 0x00486840 | VA: 0x00886840 | code: same
// address taken by: R20bDoorEventMain
//======================================================================
void R20bDoorEventEnd()
{
  SceAtSetEnable(5u, 0);
  SmdSetTrans(0x8F, 0);
  SceAtSetEnable(0x8Cu, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r20b_setTexRender
// FO: 0x00484A20 | RVA: 0x00485620 | VA: 0x00885620 | address: VERIFIED
// 1.1.0 FO: 0x00485C90 | RVA: 0x00486890 | VA: 0x00886890 | code: same
// GameCube name: setTexRender_13048
// called by: R20bInit
//======================================================================
void r20b_setTexRender()
{
  R20B_WORK_mb *r20bWork;
  TexRenderMng *texRenderMgr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;

  if ( GetTexRenderMgr(&g_R20b_work->texRenderMgr_DC) )
  {
    r20bWork = g_R20b_work;
    *(uint16_t *)&stru_87CECC.num_0 = 1;
    byte_87CED0 = 0xF7;
    byte_87CED1 = g_R20b_work->texRenderMgr_DC->m_Tex_no_28;
    g_R20b_work->texRenderMgr_DC->m_Rep_type_34 = 1;
    texRenderMgr = r20bWork->texRenderMgr_DC;
    texRenderMgr->m_H_size_30 = 0xD0;
    texRenderMgr->m_W_size_2C = 0xD0;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(r20bWork->texRenderMgr_DC->m_Core_flg_2A | 1), 0, 0, 0);
    ObjPtr = SmdGetObjPtr(0x28);
    cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87CECC);
    cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
    cModelInfo::setBlendType(ObjPtr->pModelInfo_15C, TEXANM_BLND_ALPHA);
    ObjPtr->pModelInfo_15C->color_8C.a = 0xF0;
    ObjPtr->invisible_factor_154 = 0.69999999;
    *(uint16_t *)&ObjPtr->Shader_type_136 = 0x402;
    ObjPtr->Refract_ratio_138 = 0x20;
    scrObj = SmdGetObjPtr(0x29);
    cModelInfo::setTexBlendTbl(scrObj->pModelInfo_15C, &stru_87CECC);
    cModelInfo::setBlendRatio(scrObj->pModelInfo_15C, 0xFFu);
    cModelInfo::setBlendType(scrObj->pModelInfo_15C, TEXANM_BLND_ALPHA);
    scrObj->pModelInfo_15C->color_8C.a = 0xF0;
    scrObj->invisible_factor_154 = 0.69999999;
    *(uint16_t *)&scrObj->Shader_type_136 = 0x402;
    scrObj->Refract_ratio_138 = 0x20;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
}

//======================================================================
// R20bEventS00
// FO: 0x00484BE0 | RVA: 0x004857E0 | VA: 0x008857E0 | address: VERIFIED
// 1.1.0 FO: 0x00485E50 | RVA: 0x00486A50 | VA: 0x00886A50 | code: same
// address taken by: R20bInit
//======================================================================
void R20bEventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint8_t EmIdFromList;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SceAtSetEnable(2u, 0);
    SceDestroyEm(0x22, 0x22);
    SceSleep(1u);
    EmIdFromList = GetEmIdFromList(0x11u);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r20bs00.evd", EmIdFromList, 0);
    SceSetChapterEnd(CHAPTER_3_2, 0xFFFFFFFF);
  }
}

//======================================================================
// r20b_EvtTexRenderCamTrans
// FO: 0x00484C90 | RVA: 0x00485890 | VA: 0x00885890 | address: VERIFIED
// 1.1.0 FO: 0x00485F00 | RVA: 0x00486B00 | VA: 0x00886B00 | code: same
// called by: Evt_R20BS00_Func
// call: void __usercall r20b_EvtTexRenderCamTrans(int a1@<edi>, Event *a2@<esi>)
//======================================================================
void r20b_EvtTexRenderCamTrans(int a1, Event *pEvt)
{
  cObjScr *ObjPtr;
  bool Bin;
  uint32_t *pDat;
  cModel *pMod;

  if ( Event::GetMod(pEvt, (uint32_t *)&pMod, "pl0000", 0, 0) )
    TexRenderModAddOt(1u, pMod);
  if ( Event::GetMod(pEvt, (uint32_t *)&pMod, "pl0200", 0, 0) )
    TexRenderModAddOt(1u, pMod);
  ObjPtr = SmdGetObjPtr(0xA1);
  pMod = ObjPtr;
  if ( ObjPtr )
    TexRenderModAddOt(1u, ObjPtr);
  if ( a1 == 0x21 )
  {
    Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r20b/s00/cam/etc_s00_033.fcv", 0);
  }
  else
  {
    if ( a1 != 0x24 )
      return;
    Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r20b/s00/cam/etc_s00_036.fcv", 0);
  }
  if ( Bin )
    TexRenderCamAddOt(1u, g_R20b_work->texRenderEvt_1E8, pEvt, pDat);
}

//======================================================================
// R20bMain
// FO: 0x00484D80 | RVA: 0x00485980 | VA: 0x00885980 | address: VERIFIED
// 1.1.0 FO: 0x00485FF0 | RVA: 0x00486BF0 | VA: 0x00886BF0 | code: same
// address taken by: prologSt2
//======================================================================
void R20bMain()
{
  if ( (pG->Flags_ROOM_0_174[2] & 0x80000) != 0 || pPL->pos_94.y <= 100.0 )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      R20bScrTrans(0);
    }
  }
  else if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    R20bScrTrans(1);
  }
}

//======================================================================
// R20bStartCameraCancel
// FO: 0x00484E00 | RVA: 0x00485A00 | VA: 0x00885A00 | address: VERIFIED
// 1.1.0 FO: 0x00486070 | RVA: 0x00486C70 | VA: 0x00886C70 | code: same
// address taken by: R20bStartCameraMain
//======================================================================
void R20bStartCameraCancel()
{
  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0, 0, 0);
  if ( g_R20b_work->SndHandleId_8F4 )
  {
    SndStrStopBlock(g_R20b_work->SndHandleId_8F4);
    g_R20b_work->SndHandleId_8F4 = 0;
  }
  FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// R20bEmSetMain
// FO: 0x00484EB0 | RVA: 0x00485AB0 | VA: 0x00885AB0 | address: VERIFIED
// 1.1.0 FO: 0x00486120 | RVA: 0x00486D20 | VA: 0x00886D20 | code: same
// address taken by: R20bInit
//======================================================================
void R20bEmSetMain()
{
  GLOBAL_WK *game;
  ROOM_SAVE_DATA *RoomSavePtr;
  R20B_WORK_mb *r20bWork;
  ROOM_SAVE_DATA *roomSave;
  R20B_WORK_mb *r20bWork2;
  BOOL v5;
  int16_t Hp;
  int16_t getHpRet;
  int16_t getHpRet2;
  GLOBAL_WK *game2;
  ROOM_SAVE_DATA *roomSave2;
  R20B_WORK_mb *r20bWork3;
  ROOM_SAVE_DATA *roomSave3;
  R20B_WORK_mb *r20bWork4;
  ROOM_SAVE_DATA *roomSave4;
  R20B_WORK_mb *r20bWork5;
  int v16;
  int i;
  ROOM_SAVE_DATA *roomSave5;
  R20B_WORK_mb *r20bWork6;
  int v20;
  int j;
  ROOM_SAVE_DATA *roomSave6;
  int v23;
  int k;
  ROOM_SAVE_DATA *roomSave7;
  R20B_WORK_mb *r20bWork7;
  int v27;
  int m;
  ROOM_SAVE_DATA *roomSave8;
  int16_t v30;
  int v31;
  int n;
  ROOM_SAVE_DATA *roomSave9;
  R20B_WORK_mb *r20bWork8;
  int v35;
  int ii;
  R20B_WORK_mb *r20bWork9;
  ROOM_SAVE_DATA *roomSave10;
  R20B_WORK_mb *r20bWork10;
  BOOL v40;
  int v41;
  int jj;
  ROOM_SAVE_DATA *roomSave11;
  R20B_WORK_mb *r20bWork11;
  cEm *ppEm;
  cEm *em;
  cEm *em2;
  Vec vec2;
  Vec pPos;

  SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    cEmWrap::setEm(&g_R20b_work->emWrap_0[1], 3u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20b_work->emWrap_0[2], 4u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20b_work->emWrap_0[3], 5u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setFlag(&g_R20b_work->emWrap_0[1], 1);
    cEmWrap::setFlag(&g_R20b_work->emWrap_0[2], 1);
    cEmWrap::setFlag(&g_R20b_work->emWrap_0[3], 1);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
  {
    cEmWrap::setEm(&g_R20b_work->emWrap_0[4], 6u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setFlag(&g_R20b_work->emWrap_0[4], 1);
  }
  while ( 1 )
  {
    game = pG;
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        r20bWork = g_R20b_work;
        RoomSavePtr->save_flg_4[0] |= 0x20000000u;
        cEmWrap::setEm(r20bWork->emWrap_0, 0x11u, 0xFFFFFFFF, 0, 1, 1);
        cEmWrap::setFlag(g_R20b_work->emWrap_0, 1);
        cEmWrap::setEm(&g_R20b_work->emWrap_0[4], 6u, 0xFFFFFFFF, 0, 1, 1);
        cEmWrap::setEm(&g_R20b_work->emWrap_0[1], 3u, 0xFFFFFFFF, 0, 1, 1);
        cEmWrap::setEm(&g_R20b_work->emWrap_0[2], 4u, 0xFFFFFFFF, 0, 1, 1);
        cEmWrap::setEm(&g_R20b_work->emWrap_0[3], 5u, 0xFFFFFFFF, 0, 1, 1);
      }
      game = pG;
    }
    if ( (game->Flags_ROOM_0_174[2] & 0x60000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    {
      roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      r20bWork2 = g_R20b_work;
      roomSave->save_flg_4[0] |= 0x10000000u;
      cEmWrap::setEm(&r20bWork2->emWrap_0[1], 3u, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setEm(&g_R20b_work->emWrap_0[2], 4u, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setEm(&g_R20b_work->emWrap_0[3], 5u, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setFlag(&g_R20b_work->emWrap_0[1], 1);
      cEmWrap::setFlag(&g_R20b_work->emWrap_0[2], 1);
      cEmWrap::setFlag(&g_R20b_work->emWrap_0[3], 1);
    }
    v5 = 0;
    if ( cEmWrap::isActive(&g_R20b_work->emWrap_0[1]) )
    {
      Hp = cEmWrap::getHp(&g_R20b_work->emWrap_0[1]);
      v5 = Hp < cEmWrap::getHpMax(&g_R20b_work->emWrap_0[1]);
    }
    if ( cEmWrap::isActive(&g_R20b_work->emWrap_0[2]) )
    {
      getHpRet = cEmWrap::getHp(&g_R20b_work->emWrap_0[2]);
      if ( getHpRet < cEmWrap::getHpMax(&g_R20b_work->emWrap_0[2]) )
        v5 = 1;
    }
    if ( cEmWrap::isActive(&g_R20b_work->emWrap_0[3]) )
    {
      getHpRet2 = cEmWrap::getHp(&g_R20b_work->emWrap_0[3]);
      if ( getHpRet2 < cEmWrap::getHpMax(&g_R20b_work->emWrap_0[3]) )
        v5 = 1;
    }
    game2 = pG;
    if ( (pG->Flags_ROOM_0_174[2] & 0x400000) != 0 || v5 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
      {
        roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        r20bWork3 = g_R20b_work;
        roomSave2->save_flg_4[0] |= 0x400000u;
        if ( cEmWrap::isActive(&r20bWork3->emWrap_0[1])
          || cEmWrap::isActive(&g_R20b_work->emWrap_0[2])
          || cEmWrap::isActive(&g_R20b_work->emWrap_0[3]) )
        {
          getRoomEtcDoor(6u, (cEmDoor **)&ppEm, 1);
          pPos.x = 17000.0;
          pPos.y = 87.0;
          pPos.z = -3600.0;
          if ( ppEm )
            cEmDoor::setOpen((cEmDoor *)ppEm, &pPos, 0, 0, 1u);
        }
      }
      game2 = pG;
    }
    if ( (game2->Flags_ROOM_0_174[2] & 0x18000000) != 0 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, game2->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
      {
        roomSave3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        r20bWork4 = g_R20b_work;
        roomSave3->save_flg_4[0] |= 0x8000000u;
        cEmWrap::setEm(&r20bWork4->emWrap_0[4], 6u, 0xFFFFFFFF, 0, 1, 1);
        cEmWrap::setFlag(&g_R20b_work->emWrap_0[4], 1);
      }
      game2 = pG;
    }
    if ( (game2->Flags_ROOM_0_174[2] & 0x100000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, game2->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
    {
      roomSave4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      r20bWork5 = g_R20b_work;
      roomSave4->save_flg_4[0] |= 0x100000u;
      if ( cEmWrap::isActive(&r20bWork5->emWrap_0[4]) )
      {
        getRoomEtcDoor(7u, (cEmDoor **)&em, 1);
        vec2.x = -1100.0;
        vec2.y = 0.0;
        vec2.z = -39000.0;
        if ( em )
          cEmDoor::setOpen((cEmDoor *)em, &vec2, 0, 0, 1u);
      }
    }
    v16 = 0;
    for ( i = 0; i < 0x12; ++i )
    {
      if ( cEmWrap::isActive(&g_R20b_work->emWrap_0[i]) )
        ++v16;
    }
    if ( v16 <= 4
      && (pG->Flags_ROOM_0_174[2] & 0x2000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    {
      roomSave5 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      r20bWork6 = g_R20b_work;
      roomSave5->save_flg_4[0] |= 0x2000000u;
      cEmWrap::setEm(&r20bWork6->emWrap_0[8], 0x17u, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setFlag(&g_R20b_work->emWrap_0[8], 1);
    }
    v20 = 0;
    for ( j = 0; j < 0x12; ++j )
    {
      if ( cEmWrap::isActive(&g_R20b_work->emWrap_0[j]) )
        ++v20;
    }
    if ( v20 <= 3
      && (pG->Flags_ROOM_0_174[2] & 0x4000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
    {
      roomSave6 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave6->save_flg_4[0] |= 0x4000000u;
      switch ( Rnd() % 6 )
      {
        case 0:
          cEmWrap::setEm(&g_R20b_work->emWrap_0[5], 0x14u, 0xFFFFFFFF, 0, 1, 1);
          goto LABEL_55;
        case 1:
          cEmWrap::setEm(&g_R20b_work->emWrap_0[6], 0x15u, 0xFFFFFFFF, 0, 1, 1);
          goto LABEL_57;
        case 2:
          cEmWrap::setEm(&g_R20b_work->emWrap_0[5], 0x14u, 0xFFFFFFFF, 0, 1, 1);
          goto LABEL_57;
        case 3:
          cEmWrap::setEm(&g_R20b_work->emWrap_0[5], 0x14u, 0xFFFFFFFF, 0, 1, 1);
          break;
        case 4:
LABEL_55:
          cEmWrap::setEm(&g_R20b_work->emWrap_0[6], 0x15u, 0xFFFFFFFF, 0, 1, 1);
          break;
        case 5:
LABEL_57:
          cEmWrap::setEm(&g_R20b_work->emWrap_0[7], 0x16u, 0xFFFFFFFF, 0, 1, 1);
          break;
        default:
          break;
      }
      cEmWrap::setFlag(&g_R20b_work->emWrap_0[5], 1);
      cEmWrap::setFlag(&g_R20b_work->emWrap_0[6], 1);
      cEmWrap::setFlag(&g_R20b_work->emWrap_0[7], 1);
    }
    if ( SceAtItemFlgCk_0(0x81u)
      && (pG->Flags_ROOM_0_174[2] & 0x1000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    {
      v23 = 0;
      for ( k = 0; k < 0x12; ++k )
      {
        if ( cEmWrap::isActive(&g_R20b_work->emWrap_0[k]) )
          ++v23;
      }
      if ( v23 <= 3 )
      {
        roomSave7 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        r20bWork7 = g_R20b_work;
        roomSave7->save_flg_4[0] |= 0x1000000u;
        cEmWrap::setEm(&r20bWork7->emWrap_0[9], 0x1Au, 0xFFFFFFFF, 0, 1, 1);
        cEmWrap::setFlag(&g_R20b_work->emWrap_0[9], 1);
        cEmWrap::setEm(&g_R20b_work->emWrap_0[0xA], 0x1Bu, 0xFFFFFFFF, 0, 1, 1);
        cEmWrap::setFlag(&g_R20b_work->emWrap_0[0xA], 1);
      }
    }
    if ( SceAtItemFlgCk_0(0x81u)
      && (pG->Flags_ROOM_0_174[2] & 0x1000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800) == 0 )
    {
      v27 = 0;
      for ( m = 0; m < 0x12; ++m )
      {
        if ( cEmWrap::isActive(&g_R20b_work->emWrap_0[m]) )
          ++v27;
      }
      if ( v27 <= 3 )
        break;
    }
LABEL_86:
    v31 = 0;
    for ( n = 0; n < 0x12; ++n )
    {
      if ( cEmWrap::isActive(&g_R20b_work->emWrap_0[n]) )
        ++v31;
    }
    if ( v31 <= 4
      && SceAtItemFlgCk_0(0x86u)
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0 )
    {
      roomSave9 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      r20bWork8 = g_R20b_work;
      roomSave9->save_flg_4[0] |= 0x80000u;
      cEmWrap::setEm(&r20bWork8->emWrap_0[0x10], 0x19u, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setFlag(&g_R20b_work->emWrap_0[0x10], 1);
    }
    v35 = 0;
    for ( ii = 0; ii < 0x12; ++ii )
    {
      if ( cEmWrap::isActive(&g_R20b_work->emWrap_0[ii]) )
        ++v35;
    }
    if ( v35 <= 4
      && SceAtItemFlgCk_0(0x86u)
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
    {
      r20bWork9 = g_R20b_work;
      ++g_R20b_work->field_D8;
      if ( (int)r20bWork9->field_D8 > 0x96 )
      {
        roomSave10 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        r20bWork10 = g_R20b_work;
        roomSave10->save_flg_4[0] |= 0x200000u;
        cEmWrap::setEm(&r20bWork10->emWrap_0[0xF], 0x18u, 0xFFFFFFFF, 0, 1, 1);
        cEmWrap::setFlag(&g_R20b_work->emWrap_0[0xF], 1);
      }
    }
    v40 = 0;
    getRoomEtcDoor(6u, (cEmDoor **)&em2, 1);
    if ( em2 )
      v40 = cEmDoor::ckOpen((cEmDoor *)em2) == 1;
    getRoomEtcDoor(7u, (cEmDoor **)&em2, 1);
    if ( em2 && cEmDoor::ckOpen((cEmDoor *)em2) == 1 )
      v40 = 1;
    v41 = 0;
    for ( jj = 0; jj < 0x12; ++jj )
    {
      if ( cEmWrap::isActive(&g_R20b_work->emWrap_0[jj]) )
        ++v41;
    }
    if ( v41 <= 3
      && v40
      && (pG->Flags_ROOM_0_174[2] & 0x800000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
    {
      roomSave11 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      r20bWork11 = g_R20b_work;
      roomSave11->save_flg_4[0] |= 0x800000u;
      cEmWrap::setEm(&r20bWork11->emWrap_0[0xD], 0xAu, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setEm(&g_R20b_work->emWrap_0[0xE], 0xBu, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setFlag(&g_R20b_work->emWrap_0[0xD], 1);
      cEmWrap::setFlag(&g_R20b_work->emWrap_0[0xE], 1);
    }
    SceSleep(1u);
  }
  roomSave8 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave8->save_flg_4[0] |= 0x800u;
  v30 = Rnd() % 3;
  if ( !(uint8_t)v30 )
  {
    cEmWrap::setEm(&g_R20b_work->emWrap_0[0x11], 0x1Cu, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20b_work->emWrap_0[0xB], 0xDu, 0xFFFFFFFF, 0, 1, 1);
    goto LABEL_85;
  }
  if ( (uint8_t)v30 == 1 )
  {
    cEmWrap::setEm(&g_R20b_work->emWrap_0[0x11], 0x1Cu, 0xFFFFFFFF, 0, 1, 1);
  }
  else
  {
    if ( (uint8_t)v30 != 2 )
    {
LABEL_85:
      cEmWrap::setFlag(&g_R20b_work->emWrap_0[0xB], 1);
      cEmWrap::setFlag(&g_R20b_work->emWrap_0[0xC], 1);
      goto LABEL_86;
    }
    cEmWrap::setEm(&g_R20b_work->emWrap_0[0xB], 0xDu, 0xFFFFFFFF, 0, 1, 1);
  }
  cEmWrap::setEm(&g_R20b_work->emWrap_0[0xC], 0xEu, 0xFFFFFFFF, 0, 1, 1);
  goto LABEL_85;
}

//======================================================================
// R20bDoorEventMain
// FO: 0x00485E00 | RVA: 0x00486A00 | VA: 0x00886A00 | address: VERIFIED
// 1.1.0 FO: 0x00487070 | RVA: 0x00487C70 | VA: 0x00887C70 | code: same
// address taken by: R20bInit
//======================================================================
void R20bDoorEventMain()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  cModel *model;
  cModel *model2;
  double v4;
  double v5;
  float v6;
  float v7;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    while ( !cItemMgr::check(&ItemMgr, ITEM_MOON_CREST) )
      SceSleep(1u);
    SceEventStart(1);
    pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_05;
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    SceAtSetEnable(4u, 0);
    SceAtSetEnable(0x19u, 0);
    SceAtSetEnable(0x8Cu, 1);
    SndCall(6u, 0, 0, 0, 0, 0);
    CameraControl::CutCall(&CamCtrl, 4);
    SceMesSet(
      2u,
      0x20u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceSetEventCancel(1, R20bDoorEventEnd, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 5);
    ObjPtr = SmdGetObjPtr(0x8F);
    model = SceAtItemModelPtr(0x8Cu);
    model2 = model;
    if ( ObjPtr && model )
    {
      SndCall(6u, 1u, 0, 0, 0, 0);
      v7 = 0.0;
      v4 = 60.0;
      ObjPtr->be_flag_4 |= 0x20u;
      v5 = 4000.0;
      while ( v7 < v4 )
      {
        v6 = v7 * v5 / v4 + v5;
        model2->pos_94.y = v6 - ObjPtr->pos_94.y + model2->pos_94.y;
        ObjPtr->pos_94.y = v6;
        SceSleep(1u);
        v7 = pG->deltaTime_70 + v7;
        v5 = 4000.0;
        v4 = 60.0;
      }
    }
    SceSleep(0x1Eu);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    SceAtSetEnable(5u, 0);
    SmdSetTrans(0x8F, 0);
    SceAtSetEnable(0x8Cu, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
}

//======================================================================
// Evt_R20BS00_Func
// FO: 0x004860B0 | RVA: 0x00486CB0 | VA: 0x00886CB0 | address: VERIFIED
// 1.1.0 FO: 0x00487320 | RVA: 0x00487F20 | VA: 0x00887F20 | code: same
// address taken by: R20bInit
//======================================================================
void Evt_R20BS00_Func(Event *pEvent)
{
  Event *event2;
  uint32_t FuncType;
  uint32_t v3;
  int NowCut;
  int v5;
  DatTblEntry *entries;
  cModel *evm9300_tpl_addr;
  cModelInfo *modelInfo;
  int NowCut2;
  int *p_ChangeNowCut;
  int *p_ChangeNowCut2;
  bool flag;
  cModel *pMod;
  cModelInfo *pAddr;

  event2 = pEvent;
  FuncType = pEvent->FuncType_F0;
  if ( !FuncType )
  {
    g_R20b_work->evm9300_tpl_addr_8F0 = 0;
    return;
  }
  v3 = FuncType - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      SmdSetTrans(0x51, 0);
      SmdSetTrans(0x52, 1);
      SmdSetTrans(0x53, 1);
      SmdSetTrans(0x68, 1);
      SmdSetTrans(0x5E, 1);
      SceAtSetEnable(0x1Bu, 0);
      SmdSetTrans(0x27, 1);
      SmdSetTrans(0x30, 1);
      SmdSetTrans(0x37, 1);
      SmdSetTrans(0x8C, 1);
      SmdSetTrans(0x8D, 1);
      SmdSetTrans(0x8E, 1);
      SmdSetTrans(0x3D, 1);
      SetSstAddAreaFlag(0x800u);
    }
    return;
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x40000000u;
    if ( Event::GetMod(event2, (uint32_t *)&pAddr, "ev0202", 0, 0) )
      g_R20b_work->ev0202_tpl_addr_8FC = (uint32_t)pAddr->tpl_addr_10;
  }
  if ( event2->NowCut_A0 < 0x22 )
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, (uint32_t *)&pAddr, "ev0202", 0, 0) )
      cModelInfo::setTplAddr(pAddr, g_R20b_work->ev0202_tpl_addr_8FC);
  }
  else
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0)
      && Event::GetMod(event2, (uint32_t *)&pAddr, "ev0202", 0, 0)
      && EventMgr::GetBin(&EvtMgr, (uint32_t *)&pMod, "event/model/ev0200/ev0202_r20b.tpl", 0) )
    {
      cModelInfo::setTplAddr(pAddr, (uint32_t)pMod);
    }
  }
  NowCut = event2->NowCut_A0;
  if ( NowCut == 0x21 )
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, (uint32_t *)&pEvent, "evma100", 0, 0) )
      TexRenderModSet((cModel *)pEvent, 0, g_R20b_work->texBlendTbl_E8, g_R20b_work->texRenderMgr_E0, 1, 0, 0, 0, 0.2);
    v5 = 0x21;
    goto LABEL_29;
  }
  pMod = (cModel *)LODWORD(event2->NowFrame_98);
  if ( NowCut == 0x24 )
  {
    if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, (uint32_t *)&pEvent, "evma100", 0, 0) )
      TexRenderModSet((cModel *)pEvent, 0, g_R20b_work->texBlendTbl_E8, g_R20b_work->texRenderMgr_E0, 1, 0, 0, 0, 0.2);
    v5 = 0x24;
LABEL_29:
    r20b_EvtTexRenderCamTrans(v5, event2);
    goto LABEL_30;
  }
  if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, (uint32_t *)&pEvent, "evma100", 0, 0) )
    TexRenderModRes((cModel *)pEvent, 0);
LABEL_30:
  switch ( event2->NowCut_A0 )
  {
    case 0:
      if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evm9300", 0, 0) )
      {
        entries = pEvent[1].ModTbl_48.entries_4;
        pAddr = (cModelInfo *)entries;
        if ( !g_R20b_work->evm9300_tpl_addr_8F0 )
          g_R20b_work->evm9300_tpl_addr_8F0 = *(uint32_t *)&entries->name_0[0x10];
      }
      break;
    case 5:
    case 0x13:
    case 0x15:
    case 0x1C:
    case 0x21:
    case 0x24:
      pMod = (cModel *)LODWORD(event2->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) )
      {
        if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evm9300", 0, 0) )
        {
          pAddr = (cModelInfo *)pEvent[1].ModTbl_48.entries_4;
          if ( EventMgr::GetBin(&EvtMgr, (uint32_t *)&pMod, "event/model/evm9300/evm9300_usu.tpl", 0) )
          {
            evm9300_tpl_addr = pMod;
            modelInfo = pAddr;
            goto LABEL_41;
          }
        }
      }
      break;
    default:
      pMod = (cModel *)LODWORD(event2->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, (uint32_t *)&pEvent, "evm9300", 0, 0) )
      {
        modelInfo = (cModelInfo *)pEvent[1].ModTbl_48.entries_4;
        pAddr = modelInfo;
        evm9300_tpl_addr = (cModel *)g_R20b_work->evm9300_tpl_addr_8F0;
LABEL_41:
        cModelInfo::setTplAddr(modelInfo, (uint32_t)evm9300_tpl_addr);
      }
      break;
  }
  NowCut2 = event2->NowCut_A0;
  pMod = (cModel *)LODWORD(event2->NowFrame_98);
  if ( NowCut2 == 0x21 )
  {
    if ( FixedFrame::operator==((float *)&pMod, 0) )
    {
      if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evma100a", 0, 0) )
        TexRenderModSet(
          (cModel *)pEvent,
          0,
          g_R20b_work->texBlendTbl_168,
          g_R20b_work->texRenderMgr_E4,
          1,
          0,
          0,
          1,
          0.34999999);
      EffectEspDelete((ESP_CORE_FLG)(g_R20b_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0, 0);
      EffectEspgenDelete((ESP_CORE_FLG)(g_R20b_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0);
      EffectEfmDelete((ESP_CORE_FLG)(g_R20b_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0);
      EstSet_0(
        0,
        0xFFFFFFFF,
        0,
        0,
        1u,
        2u,
        (ESP_CORE_FLG)(g_R20b_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001),
        0,
        0,
        0);
    }
  }
  else if ( NowCut2 == 0x24 )
  {
    if ( FixedFrame::operator==((float *)&pMod, 0) )
    {
      if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evma100a", 0, 0) )
        TexRenderModSet(
          (cModel *)pEvent,
          0,
          g_R20b_work->texBlendTbl_168,
          g_R20b_work->texRenderMgr_E4,
          1,
          0,
          0,
          1,
          0.34999999);
      EffectEspDelete((ESP_CORE_FLG)(g_R20b_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0, 0);
      EffectEspgenDelete((ESP_CORE_FLG)(g_R20b_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0);
      EffectEfmDelete((ESP_CORE_FLG)(g_R20b_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0);
      EstSet_0(
        0,
        0xFFFFFFFF,
        0,
        0,
        1u,
        1u,
        (ESP_CORE_FLG)(g_R20b_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001),
        0,
        0,
        0);
    }
  }
  else if ( FixedFrame::operator==((float *)&pMod, 0) )
  {
    if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evma100a", 0, 0) )
      TexRenderModRes((cModel *)pEvent, 0);
    EffectEspDelete((ESP_CORE_FLG)(g_R20b_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0, 0);
    EffectEspgenDelete((ESP_CORE_FLG)(g_R20b_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0);
    EffectEfmDelete((ESP_CORE_FLG)(g_R20b_work->texRenderMgr_E4->m_Core_flg_2A | 0x3001), 0, 0);
  }
  if ( (uint32_t)(event2->NowCut_A0 - 0xD) > 1 )
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, (uint32_t *)&pMod, "pl0000", 0, 0) )
    {
      ModelInfoSetTrans(pMod, 2u, 1);
      ModelInfoSetTrans(pMod, 6u, 1);
    }
  }
  else
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, (uint32_t *)&pMod, "pl0000", 0, 0) )
    {
      ModelInfoSetTrans(pMod, 2u, 0);
      ModelInfoSetTrans(pMod, 6u, 0);
    }
  }
  switch ( event2->NowCut_A0 )
  {
    case 0:
    case 0xB:
    case 0xF:
    case 0x10:
    case 0x11:
    case 0x13:
      pMod = (cModel *)LODWORD(event2->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
        ModelInfoSetTrans((cModel *)pEvent, 1u, 0);
      break;
    default:
      pMod = (cModel *)LODWORD(event2->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
        ModelInfoSetTrans((cModel *)pEvent, 1u, 1);
      break;
  }
  if ( event2->NowCut_A0 == 0x2A )
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( *(float *)&pMod < 17.0 )
    {
      if ( Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
        pEvent[2].ChangeNowCut_10C |= 0x40u;
      goto LABEL_74;
    }
    goto LABEL_72;
  }
  pMod = (cModel *)LODWORD(event2->NowFrame_98);
  if ( FixedFrame::operator==((float *)&pMod, 0) )
  {
LABEL_72:
    if ( Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
      pEvent[2].ChangeNowCut_10C &= ~0x40u;
  }
LABEL_74:
  if ( event2->NowCut_A0 == 0xB || event2->NowCut_A0 == 0x11 || event2->NowCut_A0 == 0x13 )
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0) )
    {
      if ( Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
      {
        p_ChangeNowCut2 = &pEvent[2].ChangeNowCut_10C;
        if ( pEvent != (Event *)0xFFFFFCD4 )
        {
          if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
          {
            LODWORD(pEvent[3].MatCamOya_50[2][0]) |= 0x4000000u;
            *(uint32_t *)(p_ChangeNowCut2[0x1C] + 4) &= ~2u;
          }
        }
      }
    }
  }
  else
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0) )
    {
      if ( Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
      {
        p_ChangeNowCut = &pEvent[2].ChangeNowCut_10C;
        if ( pEvent != (Event *)0xFFFFFCD4 )
        {
          if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
          {
            LODWORD(pEvent[3].MatCamOya_50[2][0]) &= ~0x4000000u;
            *(uint32_t *)(p_ChangeNowCut[0x1C] + 4) |= 2u;
          }
        }
      }
    }
  }
  switch ( event2->NowCut_A0 )
  {
    case 0x16:
    case 0x1C:
    case 0x25:
    case 0x29:
      pMod = (cModel *)LODWORD(event2->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) )
      {
        SmdSetTrans(0x27, 0);
        SmdSetTrans(0x30, 0);
        SmdSetTrans(0x37, 0);
        SmdSetTrans(0x8C, 0);
        SmdSetTrans(0x8D, 0);
        SmdSetTrans(0x8E, 0);
        SmdSetTrans(0x3D, 0);
      }
      break;
    default:
      pMod = (cModel *)LODWORD(event2->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) )
      {
        SmdSetTrans(0x27, 1);
        SmdSetTrans(0x30, 1);
        SmdSetTrans(0x37, 1);
        SmdSetTrans(0x8C, 1);
        SmdSetTrans(0x8D, 1);
        SmdSetTrans(0x8E, 1);
        SmdSetTrans(0x3D, 1);
      }
      break;
  }
  pMod = (cModel *)LODWORD(event2->NowFrame_98);
  flag = FixedFrame::operator==((float *)&pMod, 0);
  if ( event2->NowCut_A0 )
  {
    if ( flag && Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
      ModelInfoSetTrans((cModel *)pEvent, 5u, 1);
  }
  else if ( flag && Event::GetMod(event2, (uint32_t *)&pEvent, "pl0200", 0, 0) )
  {
    ModelInfoSetTrans((cModel *)pEvent, 5u, 0);
  }
  switch ( event2->NowCut_A0 )
  {
    case 0:
      pMod = (cModel *)LODWORD(event2->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) )
      {
        if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evm8200", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 0x40;
        if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evm9300", 0, 0) )
        {
          pEvent[1].Name_18[7] = 1;
          pEvent->be_flag_4 |= 0x10u;
        }
        if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evma100", 0, 0) )
          pEvent[1].Name_18[7] = 1;
        if ( Event::GetMod(event2, (uint32_t *)&pEvent, "evma100a", 0, 0) )
          pEvent[1].Name_18[7] = 1;
      }
      break;
    case 0x1A:
    case 0x1C:
      SmdSetTrans(0x68, 1);
      break;
    case 0x1B:
      SmdSetTrans(0x68, 0);
      break;
    case 0x20:
      goto LABEL_113;
    case 0x21:
    case 0x24:
      SetNearClipDist(50.0);
LABEL_113:
      GX_SetRenderCommand(0x20B0000, -10.0, 0);
      break;
    case 0x22:
    case 0x25:
      pMod = (cModel *)LODWORD(event2->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) )
        GX_SetRenderCommand(0, 0.0, 0);
      break;
    case 0x28:
      SmdSetTrans(0x51, 1);
      SmdSetTrans(0x52, 0);
      SmdSetTrans(0x53, 0);
      break;
    case 0x29:
    case 0x2A:
    case 0x2B:
      SmdSetTrans(0x51, 0);
      SmdSetTrans(0x52, 1);
      SmdSetTrans(0x53, 1);
      break;
    default:
      break;
  }
  if ( event2->NowCut_A0 == 0x25 )
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0) )
      SmdSetTrans(0x5E, 0);
  }
  else
  {
    SmdSetTrans(0x5E, 1);
  }
  if ( event2->NowCut_A0 == 0x15 )
  {
    pMod = (cModel *)LODWORD(event2->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pMod, 0) )
      SetSstAddAreaFlag(0);
  }
  else
  {
    SetSstAddAreaFlag(0x800u);
  }
}

//======================================================================
// R20bStartCameraMain
// FO: 0x004870E0 | RVA: 0x00487CE0 | VA: 0x00887CE0 | address: VERIFIED
// 1.1.0 FO: 0x00488350 | RVA: 0x00488F50 | VA: 0x00888F50 | code: same
// address taken by: R20bInit
//======================================================================
void R20bStartCameraMain()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x400u;
    SceEventStart(1);
    SceSetEventCancel(1, R20bStartCameraCancel, 0, 0xFFFFFFFF, 1);
    g_R20b_work->SndHandleId_8F4 = SndStrReq(0, 0x15, 0x80000003, 0, 0, 0.0);
    CameraControl::CutCall(&CamCtrl, 1);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
}

//======================================================================
// R20bInit
// FO: 0x00487200 | RVA: 0x00487E00 | VA: 0x00887E00 | address: VERIFIED
// 1.1.0 FO: 0x00488470 | RVA: 0x00489070 | VA: 0x00889070 | code: same
// address taken by: prologSt2
//======================================================================
void R20bInit()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint8_t emIdFromList;
  uint8_t EmIdFromList;
  cModel *model;
  cModel_vtbl *v4;
  cEm *em;
  cEm *em2;
  cEm *ppEm;

  g_R20b_work = (R20B_WORK_mb *)mem_calloc(0x900u, 0, 0, 1, 0xDu);
  if ( pG->languageId_4FA3 )
  {
    SceAtSetEnable(0x1Cu, 0);
    SmdSetTrans(0xA6, 0);
  }
  else
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    SmdSetTrans(0x86, 0);
    SmdSetTrans(0x87, 0);
    SmdSetTrans(0x88, 0);
    SmdSetTrans(0x89, 0);
    SmdSetTrans(0x8A, 0);
    SceAtSetEnable(0x80u, 0);
    SceAtSetEnable(0x81u, 0);
    SceAtSetEnable(0x82u, 0);
    SceAtSetEnable(0x88u, 0);
    if ( getRoomEtcBox(9u, (cEmBox **)&ppEm, 1) )
      cEmMgr::destroy(&EmMgr, ppEm);
    if ( getRoomEtcBox(0xAu, (cEmBox **)&ppEm, 1) )
      cEmMgr::destroy(&EmMgr, ppEm);
    if ( getRoomEtcBox(0xEu, (cEmBox **)&ppEm, 1) )
      cEmMgr::destroy(&EmMgr, ppEm);
    if ( getRoomEtcBox(0xFu, (cEmBox **)&ppEm, 1) )
      cEmMgr::destroy(&EmMgr, ppEm);
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r20bs00_func", Evt_R20BS00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r20bs99_func", Evt_R20BS00_Func);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  R20bScrTrans(1);
  if ( getRoomEtcDoor(3u, (cEmDoor **)&em, 1) && getRoomEtcDoor(8u, (cEmDoor **)&ppEm, 1) )
    cEmDoor::setDoor((cEmDoor *)em, (cEmDoor *)ppEm);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SmdSetTrans(0x51, 0);
    SmdSetTrans(0x52, 1);
    SmdSetTrans(0x53, 1);
    SceAtSetEnable(0x1Bu, 0);
    if ( (pG->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) == 0 )
    {
      EmIdFromList = GetEmIdFromList(0x11u);
      EmReadSearch(EmIdFromList, 0, 0);
    }
  }
  else
  {
    emIdFromList = GetEmIdFromList(0x11u);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r20bs00.evd", emIdFromList, 0, EvtReadNoBlock, 0);
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R20bEventS00, 0, 1u);
    SmdSetTrans(0x51, 1);
    SmdSetTrans(0x52, 0);
    SmdSetTrans(0x53, 0);
  }
  getRoomEtcDoor(6u, (cEmDoor **)&em2, 1);
  if ( em2 )
    cEmDoor::setLock(
      (cEmDoor *)em2,
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
      (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
      0,
      0);
  getRoomEtcDoor(7u, (cEmDoor **)&em2, 1);
  if ( em2 )
    cEmDoor::setLock(
      (cEmDoor *)em2,
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
      (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
      0,
      0);
  SceAtSetEnable(0x8Cu, 1);
  model = SceAtItemModelPtr(0x8Cu);
  if ( model )
  {
    v4 = model->__vftable;
    model->LightInfo_164.EnableMask_50 = model->LightInfo_164.EnableMask_50 & 0xCF | 0x10;
    v4->setNoSuspend(model, 1);
  }
  SceAtSetEnable(0x8Cu, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    SceAtSetEnable(5u, 0);
    SmdSetTrans(0x8F, 0);
  }
  else
  {
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, R20bDoorCheck, 0, 1u);
    SceExec(0x14u, R20bDoorEventMain, 0, 0, SCE_PRIO_2, 0);
  }
  SceSetItemEvent(0x12, 0x86, 0xDu, 6, R20bOpenBoxTreasure, R20bOpenedBoxTreasure, (void *)0x86, 0);
  SceSetItemEvent(0x13, 0x89, 0xEu, 9, R20bOpenBoxTreasure, R20bOpenedBoxTreasure, (void *)0x89, 0);
  SceSetItemEvent(0x14, 0x84, 0xFu, 8, R20bOpenBoxTreasure, R20bOpenedBoxTreasure, (void *)0x84, 0);
  SceSetItemEvent(0x15, 0x87, 0x10u, 7, R20bOpenBoxTreasure, R20bOpenedBoxTreasure, (void *)0x87, 0);
  SceSetItemEvent(0x18, 0x8D, 0x13u, 0xB, R20bOpenBoxTreasure, R20bOpenedBoxTreasure, (void *)0x8D, 0);
  if ( pG->languageId_4FA3 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000) == 0 )
      SceAtDataSet_exec(0x16u, SCE_LEVEL_ANY, 0, R20bOpenTerm, 0, 1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400) == 0 )
      SceExec(0x14u, R20bStartCameraMain, 0, 0, SCE_PRIO_2, 0);
    if ( (pG->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) == 0 )
    {
      g_R20b_work->field_D8 = 0;
      SceExec(0x14u, R20bEmSetMain, 0, 0, SCE_PRIO_2, 0);
      SceExec(0x14u, SceBgmCheck, 0, 0, SCE_PRIO_2, 0);
    }
  }
  r20b_setTexRender();
  TexRenderInit(&g_R20b_work->texRenderMgr_E0, 0, (RTX_REPTYPE)1);
  TexRenderInit(&g_R20b_work->texRenderMgr_E4, 0xE0u, (RTX_REPTYPE)2);
  SmdSetTrans(0xA1, 0);
  SetSstAddAreaFlag(0x800u);
  g_R20b_work->SndHandleId_8F4 = 0;
  if ( (pG->Em_flg_502C[3][0] & 0x20000000) != 0 || (pG->Em_flg_502C[4][0] & 0x8000) != 0 )
  {
    if ( pG->curEmListNumber_4FB3 == 3 )
    {
      EmListSetAlive(2u, 0);
    }
    else if ( pG->curEmListNumber_4FB3 == 4 )
    {
      EmListSetAlive(0x10u, 0);
    }
  }
}

//======================================================================
// dynInit_flt_87CEC4_plusPi_700540
// FO: 0x006FF940 | RVA: 0x00700540 | VA: 0x00B00540 | address: VERIFIED
// 1.1.0 FO: 0x00700C90 | RVA: 0x00701890 | VA: 0x00B01890 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CEC4_plusPi_700540()
{
  flt_87CEC4 = flt_826D3C + 3.141592741012573;
}

