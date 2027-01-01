// st3/r301.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x00431690 .. 0x006FF330

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72BB30 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00B2A4F8 (1.1.0: 0x00B2BB30) VERIFIED
float flt_8205B8 = 1.5707964; // weak | EXE VA 0x00C1CD50 (1.1.0: 0x00C205B8) VERIFIED
R301_WORK_mb *g_R301_work; // EXE VA 0x00C78BB8 (1.1.0: 0x00C7C438) LIKELY
float flt_87C43C; // weak | EXE VA 0x00C78BBC (1.1.0: 0x00C7C43C) VERIFIED
TEXBLEND_TBL stru_87C444; // idb | EXE VA 0x00C78BC4 (1.1.0: 0x00C7C444) VERIFIED
char byte_87C448; // weak | EXE VA 0x00C78BC8 (1.1.0: 0x00C7C448) VERIFIED
char byte_87C449; // weak | EXE VA 0x00C78BC9 (1.1.0: 0x00C7C449) VERIFIED

//======================================================================
// r301_checkBgm
// FO: 0x00431690 | RVA: 0x00432290 | VA: 0x00832290 | address: VERIFIED
// 1.1.0 FO: 0x004328B0 | RVA: 0x004334B0 | VA: 0x008334B0 | code: same
// address taken by: R301Init
//======================================================================
void r301_checkBgm()
{
  while ( 1 )
  {
    while ( !SceCkFindPL(0) )
      SceSleep(1u);
    SndRoomStrStart(1u, 3u, 1);
    while ( SceCountEmAlive(0x10, 0x20) )
      SceSleep(1u);
    SndRoomStrStop(3);
    SceSleep(0x5Au);
  }
}

//======================================================================
// r301_execContinuePoint_end
// FO: 0x00431720 | RVA: 0x00432320 | VA: 0x00832320 | address: VERIFIED
// 1.1.0 FO: 0x00432940 | RVA: 0x00433540 | VA: 0x00833540 | code: same
// called by: r301_execContinuePoint
//======================================================================
void r301_execContinuePoint_end()
{
  uint32_t SndHandleId;

  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R301_work->espCoreKind_FC, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R301_work->espCoreKind_FC, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R301_work->espCoreKind_FC, 0);
    SndHandleId = g_R301_work->SndHandleId_100;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
    cSceObj::setEndPos(&g_R301_work->sceObj_4);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtSetEnable(0x10u, 0);
  SceAtSetEnable(0x11u, 0);
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r301_execContinuePoint
// FO: 0x00431810 | RVA: 0x00432410 | VA: 0x00832410 | address: VERIFIED
// 1.1.0 FO: 0x00432A30 | RVA: 0x00433630 | VA: 0x00833630 | code: same
// address taken by: r301_initContinuePoint
//======================================================================
void r301_execContinuePoint()
{
  int8_t Selection;
  ROOM_SAVE_DATA *RoomSavePtr;
  R301_WORK_mb *r301Work;
  R301_WORK_mb *r301Work2;
  uint8_t espPullCoreKindRet;
  uint32_t sndCallRet;
  R301_WORK_mb *r301Work3;

  SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  Selection = SceMesGetSelection();
  if ( Selection < (int)0xFFFFFFFF || Selection > 0 && Selection != 2 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x4000000u;
    pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST3_01;
    SceAtSetEnable(0xFu, 0);
    r301Work = g_R301_work;
    g_R301_work->espCoreKind_FC = 0;
    r301Work->SndHandleId_100 = 0;
    SceSetEventCancel(1, r301_execContinuePoint_end, 0, 1, 1);
    SceEventStart(0);
    CameraControl::CutCall(&CamCtrl, 6);
    r301Work2 = g_R301_work;
    espPullCoreKindRet = EspPullCoreKind();
    r301Work2->espCoreKind_FC = espPullCoreKindRet;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
    SndCall(6u, 5u, 0, 0, 0, 0);
    SceSleep(0xFu);
    sndCallRet = SndCall(6u, 6u, 0, 0, 0, 0);
    r301Work3 = g_R301_work;
    g_R301_work->SndHandleId_100 = sndCallRet;
    if ( cSceObj::move(&r301Work3->sceObj_4) == 1 )
    {
      do
        SceSleep(1u);
      while ( cSceObj::move(&g_R301_work->sceObj_4) == 1 );
    }
    SndStop(g_R301_work->SndHandleId_100, 0);
    SndCall(6u, 7u, 0, 0, 0, 0);
    g_R301_work->SndHandleId_100 = 0;
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSleep(0xFu);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r301_execContinuePoint_end();
  }
}

//======================================================================
// r301_initContinuePoint
// FO: 0x00431A50 | RVA: 0x00432650 | VA: 0x00832650 | address: VERIFIED
// 1.1.0 FO: 0x00432C70 | RVA: 0x00433870 | VA: 0x00833870 | code: same
// called by: R301Init
//======================================================================
void r301_initContinuePoint()
{
  cObjScr *ObjPtr;
  Vec vec2;

  ObjPtr = SmdGetObjPtr(0x3C);
  if ( ObjPtr )
  {
    vec2.x = 0.0;
    vec2.y = 3270.0;
    vec2.z = 0.0;
    cSceObj::initMove1_pos(&g_R301_work->sceObj_4, ObjPtr, 0x5A, &vec2, 20.0, 0.0);
    cSceObj::setVibration(&g_R301_work->sceObj_4, 5, 5, 1.0, 0.40000001, 2.0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    {
      cSceObj::setEndPos(&g_R301_work->sceObj_4);
      SceAtSetEnable(0x10u, 0);
      SceAtSetEnable(0x11u, 0);
    }
    else
    {
      SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, r301_execContinuePoint, 0, 1u);
    }
  }
}

//======================================================================
// r301_setEmBowgun2
// FO: 0x00431B90 | RVA: 0x00432790 | VA: 0x00832790 | address: VERIFIED
// 1.1.0 FO: 0x00432DB0 | RVA: 0x004339B0 | VA: 0x008339B0 | code: same
// address taken by: r301_checkEmSetStart
//======================================================================
void r301_setEmBowgun2()
{
  SCE_AT_DATA *atData;
  SCE_AT_DATA *atData2;
  char v2;
  cEmWrap v3;
  cEmWrap v4;
  cEmWrap v5;
  char v6;
  Vec pos;

  cEmWrap::cEmWrap(&v3);
  cEmWrap::cEmWrap(&v4);
  cEmWrap::cEmWrap(&v5);
  cEmWrap::setPtr(&v3, 0x12, 0xFFFFFFFF, 0);
  cEmWrap::setFindPL(&v3);
  SceSleep(0xB4u);
  cEmWrap::setPtr(&v4, 0x22, 0xFFFFFFFF, 0);
  cEmWrap::setFindPL(&v4);
  cEmWrap::setPtr(&v5, 0xF, 0xFFFFFFFF, 0);
  cEmWrap::setFindPL(&v5);
  atData = SceAtPtr(6u);
  AreaGetCenterPos(&pos, &atData->HitData_4);
  cEmWrap::setGoto(&v4, &pos, 0xB);
  atData2 = SceAtPtr(8u);
  AreaGetCenterPos(&pos, &atData2->HitData_4);
  cEmWrap::setGoto(&v5, &pos, 0xB);
  v6 = 0;
  v2 = 0;
  while ( 1 )
  {
    if ( !v6 && !cEmWrap::ckGoto(&v4) )
    {
      cEmWrap::setFindPL(&v4);
      v6 = 1;
    }
    if ( !v2 && !cEmWrap::ckGoto(&v5) )
    {
      cEmWrap::setFindPL(&v5);
      v2 = 1;
    }
    if ( v6 == 1 && v2 == 1 )
      break;
    SceSleep(1u);
  }
}

//======================================================================
// uses_cEmWrap_cEmWrap_cEmWrap_setPtr_432900
// FO: 0x00431D00 | RVA: 0x00432900 | VA: 0x00832900 | address: VERIFIED
// 1.1.0 FO: 0x00432F20 | RVA: 0x00433B20 | VA: 0x00833B20 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: r301_checkEmReset1
//======================================================================
void uses_cEmWrap_cEmWrap_cEmWrap_setPtr_432900()
{
  cEmWrap v0;

  cEmWrap::cEmWrap(&v0);
  cEmWrap::setPtr(&v0, 0x18, 0xFFFFFFFF, 0);
  if ( cEmWrap::isActive(&v0) )
  {
    while ( cEmWrap::getPosY(&v0) >= -5000.0 )
    {
      SceSleep(1u);
      if ( !cEmWrap::isActive(&v0) )
        return;
    }
    cEmWrap::setGoto(&v0, &pPL->pos_94, 0xB);
  }
}

//======================================================================
// r301_checkEmReset1
// FO: 0x00431D90 | RVA: 0x00432990 | VA: 0x00832990 | address: VERIFIED
// 1.1.0 FO: 0x00432FB0 | RVA: 0x00433BB0 | VA: 0x00833BB0 | code: same
// address taken by: r301_setRocketLauncher_sub
//======================================================================
void r301_checkEmReset1()
{
  SCE_AT_DATA *atData;
  SCE_AT_DATA *atData2;
  char v2;
  int16_t v3[6];
  cEmWrap v4;
  cEmWrap v5;
  char v6[14];
  char v7;
  char v8;
  Vec pos;

  cEmWrap::cEmWrap(&v5);
  cEmWrap::cEmWrap(&v4);
  cEmWrap::cEmWrap((cEmWrap *)v3);
  cEmWrap::setPtr(&v5, 0x17, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&v4, 0x18, 0xFFFFFFFF, 0);
  cEmWrap::setFlag(&v5, 1);
  cEmWrap::setFlag(&v4, 1);
  SceSleep(0xAu);
  atData = SceAtPtr(0xBu);
  AreaGetCenterPos(&pos, &atData->HitData_4);
  cEmWrap::setGoto(&v5, &pos, 1);
  atData2 = SceAtPtr(7u);
  AreaGetCenterPos(&pos, &atData2->HitData_4);
  cEmWrap::setGoto(&v4, &pos, 0xB);
  SceExec(0x14u, uses_cEmWrap_cEmWrap_cEmWrap_setPtr_432900, 0, 0, SCE_PRIO_2, 0);
  v2 = 0;
  v7 = 0;
  v8 = 0;
  while ( (cEmWrap::isActive(&v5) || cEmWrap::isActive(&v4)) && !SceAtHitCheck(0xDu) )
    SceSleep(1u);
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  cEmWrap::cEmWrap((cEmWrap *)v6);
  while ( 1 )
  {
    if ( !v2 && !cEmWrap::isActive(&v5) )
    {
      cEmWrap::setEm((cEmWrap *)v3, 0x1Au, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setFlag((cEmWrap *)v3, 1);
      cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xB);
      SceSleep(0xC8u);
      cEmWrap::setEm((cEmWrap *)v6, 0x1Bu, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setFlag((cEmWrap *)v6, 1);
      cEmWrap::setGoto((cEmWrap *)v6, &pPL->pos_94, 0xB);
      v2 = 1;
    }
    if ( !v7 && !cEmWrap::isActive(&v4) )
    {
      SceSleep(0xC8u);
      cEmWrap::setEm((cEmWrap *)v6, 0x1Eu, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setFlag((cEmWrap *)v6, 1);
      cEmWrap::setGoto((cEmWrap *)v6, &pPL->pos_94, 0xB);
      v7 = 1;
    }
    if ( !v8 && !cEmWrap::isActive((cEmWrap *)v3) )
    {
      SceSleep(0xC8u);
      cEmWrap::setEm((cEmWrap *)v6, 0x1Fu, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setFlag((cEmWrap *)v6, 1);
      cEmWrap::setGoto((cEmWrap *)v6, &pPL->pos_94, 0xB);
      v8 = 1;
    }
    if ( v2 == 1 && v7 == 1 && v8 == 1 )
      break;
    SceSleep(1u);
  }
}

//======================================================================
// r301_checkEmReset2
// FO: 0x004320B0 | RVA: 0x00432CB0 | VA: 0x00832CB0 | address: VERIFIED
// 1.1.0 FO: 0x004332D0 | RVA: 0x00433ED0 | VA: 0x00833ED0 | code: same
// address taken by: r301_setRocketLauncher_sub
//======================================================================
void r301_checkEmReset2()
{
  char v0;
  cEmWrap v1;
  cEmWrap v2;
  char v3[15];
  char v4;

  while ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    SceSleep(1u);
  cEmWrap::cEmWrap(&v2);
  cEmWrap::cEmWrap(&v1);
  cEmWrap::setPtr(&v2, 0x11, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&v1, 0x12, 0xFFFFFFFF, 0);
  v4 = 0;
  v0 = 0;
  SceSleep(1u);
  cEmWrap::cEmWrap((cEmWrap *)v3);
  while ( 1 )
  {
    if ( !v4 && !cEmWrap::isActive(&v2) )
    {
      SceSleep(0x12Cu);
      cEmWrap::setEm((cEmWrap *)v3, 0x13u, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xB);
      v4 = 1;
    }
    if ( !v0 && !cEmWrap::isActive(&v1) )
    {
      SceSleep(0x12Cu);
      cEmWrap::setEm((cEmWrap *)v3, 0x1Cu, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xB);
      SceSleep(0x12Cu);
      cEmWrap::setEm((cEmWrap *)v3, 0x1Du, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xB);
      v0 = 1;
    }
    if ( v4 == 1 && v0 == 1 )
      break;
    SceSleep(1u);
  }
}

//======================================================================
// r301_checkEmReset3
// FO: 0x00432270 | RVA: 0x00432E70 | VA: 0x00832E70 | address: VERIFIED
// 1.1.0 FO: 0x00433490 | RVA: 0x00434090 | VA: 0x00834090 | code: same
// address taken by: r301_checkEmSetStart
//======================================================================
void r301_checkEmReset3()
{
  SCE_AT_DATA *atData;
  char v1;
  cEmWrap v2;
  int16_t v3[6];
  cEmWrap v4;
  char v5;
  Vec pos;

  while ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    SceSleep(1u);
  cEmWrap::cEmWrap(&v2);
  cEmWrap::setPtr(&v2, 0xF, 0xFFFFFFFF, 0);
  SceSleep(1u);
  cEmWrap::cEmWrap((cEmWrap *)v3);
  cEmWrap::cEmWrap(&v4);
  while ( cEmWrap::isActive(&v2) )
    SceSleep(1u);
  SceSleep(0x12Cu);
  atData = SceAtPtr(0xCu);
  AreaGetCenterPos(&pos, &atData->HitData_4);
  while ( SceAtHitCheck(0x13u) )
    SceSleep(1u);
  cEmWrap::setEm((cEmWrap *)v3, 0x10u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setGoto((cEmWrap *)v3, &pos, 0xB);
  SceSleep(0x1Eu);
  while ( SceAtHitCheck(0x13u) )
    SceSleep(1u);
  cEmWrap::setEm(&v4, 0x15u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setGoto(&v4, &pos, 0xB);
  v5 = 0;
  v1 = 0;
  while ( 1 )
  {
    if ( !v5 && !cEmWrap::ckGoto((cEmWrap *)v3) )
    {
      cEmWrap::setGoto((cEmWrap *)v3, &pPL->pos_94, 0xB);
      v5 = 1;
    }
    if ( !v1 && !cEmWrap::ckGoto(&v4) )
    {
      cEmWrap::setGoto(&v4, &pPL->pos_94, 0xB);
      v1 = 1;
    }
    if ( v5 == 1 && v1 == 1 )
      break;
    SceSleep(1u);
  }
}

//======================================================================
// r301_checkRockWall
// FO: 0x004324A0 | RVA: 0x004330A0 | VA: 0x008330A0 | address: VERIFIED
// 1.1.0 FO: 0x004336C0 | RVA: 0x004342C0 | VA: 0x008342C0 | code: same
// address taken by: R301Init
//======================================================================
void r301_checkRockWall()
{
  cEmHit *emHit;
  uint32_t ckDmgWeaponRet;
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  cEm *ppEm;
  Vec argC;
  Vec pPos;

  pPos.x = 9293.0;
  pPos.y = -6600.0;
  pPos.z = 8202.0;
  if ( getRoomEtcDram(0x12u, (cEmBarrel **)&ppEm, 1) )
    pPos = ppEm->pos_94;
  argC.x = 0.0;
  argC.y = 0.0;
  argC.z = 0.0;
  emHit = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &pPos, &argC, 1u);
  YarareInit(emHit, 0.0, 0.0, 0.0, 100.0, 100.0, 0, 0x41u);
  SceSleep(1u);
  while ( 1 )
  {
    if ( cEmHit::ckStatus(emHit) == 1 )
    {
      ckDmgWeaponRet = cEmHit::ckDmgWeapon(emHit);
      if ( ckDmgWeaponRet == 0xD || ckDmgWeaponRet - 0x12 <= 1 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x80000000;
        SceAtSetEnable(2u, 0);
        cEmMgr::destroy(&EmMgr, emHit);
        ObjPtr = SmdGetObjPtr(0x2D);
        if ( ObjPtr )
          ObjPtr->be_flag_4 &= ~2u;
        SndCall(6u, 2u, &ObjPtr->pos_94, 0, 0, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
        SceExit();
      }
    }
    SceSleep(1u);
  }
}

//======================================================================
// r301_openShelf_main
// FO: 0x00432680 | RVA: 0x00433280 | VA: 0x00833280 | address: VERIFIED
// 1.1.0 FO: 0x004338A0 | RVA: 0x004344A0 | VA: 0x008344A0 | code: same
// called by: nobody found
// call: void __usercall r301_openShelf_main(bool a1@<al>, int a2)
//======================================================================
void r301_openShelf_main(bool openedFlag, int a2)
{
  if ( !a2 )
    OpenBoxMain(OpenBoxPartsUpZP, openedFlag, 0x5B, 0x2E, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r301_openShelf
// FO: 0x004326B0 | RVA: 0x004332B0 | VA: 0x008332B0 | address: VERIFIED
// 1.1.0 FO: 0x004338D0 | RVA: 0x004344D0 | VA: 0x008344D0 | code: same
// address taken by: R301Init
//======================================================================
void r301_openShelf(int a1)
{
  if ( !a1 )
    OpenBoxMain(OpenBoxPartsUpZP, 0, 0x5B, 0x2E, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r301_openedShelf
// FO: 0x004326E0 | RVA: 0x004332E0 | VA: 0x008332E0 | address: VERIFIED
// 1.1.0 FO: 0x00433900 | RVA: 0x00434500 | VA: 0x00834500 | code: same
// address taken by: R301Init
//======================================================================
void r301_openedShelf(int a1)
{
  if ( !a1 )
    OpenBoxMain(OpenBoxPartsUpZP, 1, 0x5B, 0x2E, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r301_setTexRender
// FO: 0x00432710 | RVA: 0x00433310 | VA: 0x00833310 | address: VERIFIED
// 1.1.0 FO: 0x00433930 | RVA: 0x00434530 | VA: 0x00834530 | code: same
// called by: R301Init
//======================================================================
void r301_setTexRender()
{
  R301_WORK_mb *r301Work;
  cObjScr *ObjPtr;

  if ( GetTexRenderMgr(&g_R301_work->texRenderMgr_0) )
  {
    r301Work = g_R301_work;
    *(uint16_t *)&stru_87C444.num_0 = 1;
    byte_87C448 = 0xF7;
    byte_87C449 = g_R301_work->texRenderMgr_0->m_Tex_no_28;
    g_R301_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, (ESP_CORE_FLG)(r301Work->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SetTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0x15);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87C444);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
}

//======================================================================
// r301_setRocketLauncher_sub
// FO: 0x004327E0 | RVA: 0x004333E0 | VA: 0x008333E0 | address: VERIFIED
// 1.1.0 FO: 0x00433A00 | RVA: 0x00434600 | VA: 0x00834600 | code: same
// address taken by: r301_setRocketLauncher
//======================================================================
void r301_setRocketLauncher_sub()
{
  SceSleep(0x5Au);
  SceExec(0x14u, r301_checkEmReset1, 0, 0, SCE_PRIO_2, 0);
  SceSleep(0x12Cu);
  SceExec(0x14u, r301_checkEmReset2, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r301_setRocketLauncher
// FO: 0x00432830 | RVA: 0x00433430 | VA: 0x00833430 | address: VERIFIED
// 1.1.0 FO: 0x00433A50 | RVA: 0x00434650 | VA: 0x00834650 | code: same
// address taken by: R301Init
//======================================================================
void r301_setRocketLauncher()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm *Ptr;
  cEm *em;
  SCE_AT_DATA *atData;
  cEmWrap v4;
  Vec pos1;
  Vec pos;
  Vec pos0;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  cEmWrap::cEmWrap(&v4);
  cEmWrap::setPtr(&v4, 0x11, 0xFFFFFFFF, 0);
  SceSleep(1u);
  while ( cEmWrap::isActive(&v4) )
  {
    pos0 = pPL->pos_94;
    cEmWrap::getPos(&v4, &pos1);
    pos0.y = pos0.y + 1700.0;
    pos1.y = pos1.y + 1700.0;
    if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
    {
      Ptr = cEmWrap::getPtr(&v4);
      if ( Front_check(pPL, Ptr, 0.52359879) )
        break;
    }
    SceSleep(1u);
  }
  cEmWrap::setFlag(&v4, 1);
  SceExec(0x14u, r301_setRocketLauncher_sub, 0, 0, SCE_PRIO_2, 0);
  while ( 1 )
  {
    if ( !cEmWrap::isActive(&v4) )
      SceExit();
    if ( cEmWrap::getPtr(&v4) )
    {
      em = cEmWrap::getPtr(&v4);
      if ( !((int (__thiscall *)(cEm *))em->__vftable[3].setItem)(em) )
        break;
    }
    SceSleep(1u);
  }
  atData = SceAtPtr(0xEu);
  AreaGetCenterPos(&pos, &atData->HitData_4);
  cEmWrap::setGoto(&v4, &pos, 1);
  while ( cEmWrap::ckGoto(&v4) )
    SceSleep(1u);
  cEmWrap::clearFindPL(&v4);
  pos.x = 10363.0;
  pos.y = 0.0;
  pos.z = -40259.0;
  cEmWrap::setGoto(&v4, &pPL->pos_94, 8);
}

//======================================================================
// r301_checkEmSetStart
// FO: 0x00432AA0 | RVA: 0x004336A0 | VA: 0x008336A0 | address: VERIFIED
// 1.1.0 FO: 0x00433CC0 | RVA: 0x004348C0 | VA: 0x008348C0 | code: same
// address taken by: R301Init
//======================================================================
void r301_checkEmSetStart()
{
  SCE_AT_DATA *atData;
  int16_t v1[6];
  Vec pos;
  Vec pos1;
  Vec pos0;

  cEmWrap::cEmWrap((cEmWrap *)v1);
  cEmWrap::setEm((cEmWrap *)v1, 0x16u, 0xFFFFFFFF, 0, 1, 1);
  SceSleep(1u);
  if ( cEmWrap::isActive((cEmWrap *)v1) && cEmWrap::isActive((cEmWrap *)v1) )
  {
    while ( 1 )
    {
      if ( cEmWrap::ckFindPL((cEmWrap *)v1) == 1 )
      {
        pos0 = pPL->pos_94;
        cEmWrap::getPos((cEmWrap *)v1, &pos1);
        pos0.y = pos0.y + 1700.0;
        pos1.y = pos1.y + 1700.0;
        if ( !cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0) )
          break;
      }
      SceSleep(1u);
      if ( !cEmWrap::isActive((cEmWrap *)v1) )
        goto LABEL_8;
    }
    atData = SceAtPtr(4u);
    AreaGetCenterPos(&pos, &atData->HitData_4);
    cEmWrap::setGoto((cEmWrap *)v1, &pos, 1);
  }
LABEL_8:
  SceSleep(0x5Au);
  SceExec(0x14u, r301_setEmBowgun2, 0, 0, SCE_PRIO_2, 0);
  if ( cEmWrap::isActive((cEmWrap *)v1) && cEmWrap::isActive((cEmWrap *)v1) )
  {
    while ( cEmWrap::ckGoto((cEmWrap *)v1) )
    {
      SceSleep(1u);
      if ( !cEmWrap::isActive((cEmWrap *)v1) )
        goto LABEL_14;
    }
    cEmWrap::setGoto((cEmWrap *)v1, &pPL->pos_94, 8);
  }
LABEL_14:
  SceSleep(0x12Cu);
  SceExec(0x14u, r301_checkEmReset3, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r301_setEmBowgun
// FO: 0x00432CB0 | RVA: 0x004338B0 | VA: 0x008338B0 | address: VERIFIED
// 1.1.0 FO: 0x00433ED0 | RVA: 0x00434AD0 | VA: 0x00834AD0 | code: same
// address taken by: R301Init
//======================================================================
void r301_setEmBowgun()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  int v1;
  uint32_t i;
  cEm *em;
  int16_t v4[6];
  int16_t v5[6];
  int16_t v6[6];
  int16_t v7[6];
  int16_t v8[6];
  int16_t v9[6];

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  cEmWrap::cEmWrap((cEmWrap *)v9);
  cEmWrap::cEmWrap((cEmWrap *)v8);
  cEmWrap::cEmWrap((cEmWrap *)v7);
  cEmWrap::cEmWrap((cEmWrap *)v5);
  cEmWrap::cEmWrap((cEmWrap *)v4);
  cEmWrap::setEm((cEmWrap *)v9, 0xDu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v8, 0xEu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v7, 0x20u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v5, 0xCFu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v4, 0xD0u, 0xFFFFFFFF, 0, 1, 1);
  while ( !SceAtHitCheck(9u) )
    SceSleep(1u);
  cEmWrap::setFindPL((cEmWrap *)v9);
  cEmWrap::setFindPL((cEmWrap *)v8);
  cEmWrap::setFindPL((cEmWrap *)v7);
  cEmWrap::setFindPL((cEmWrap *)v5);
  cEmWrap::setFindPL((cEmWrap *)v4);
  v1 = 0;
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    em = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( em->id_100 == EM_SW_SOLDIER_WW_SUPER_SALVADOR
      && cEmWrap::getPtr((cEmWrap *)v9) != em
      && cEmWrap::getPtr((cEmWrap *)v8) != em
      && cEmWrap::getPtr((cEmWrap *)v7) != em
      && em->type_101 != 6 )
    {
      cEmWrap::cEmWrap((cEmWrap *)v6);
      cEmWrap::setPtr_0((cEmWrap *)v6, em, 1);
      if ( cEmWrap::isActive((cEmWrap *)v6) )
      {
        cEmWrap::setGoto((cEmWrap *)v6, &pPL->pos_94, 0xB);
        ++v1;
      }
    }
    if ( v1 == 4 )
      break;
  }
}

//======================================================================
// R301Init
// FO: 0x00432EC0 | RVA: 0x00433AC0 | VA: 0x00833AC0 | address: VERIFIED
// 1.1.0 FO: 0x004340E0 | RVA: 0x00434CE0 | VA: 0x00834CE0 | code: same
// address taken by: prologSt3
//======================================================================
void R301Init()
{
  uint32_t *pRoom;
  cObjScr *ObjPtr;

  g_R301_work = (R301_WORK_mb *)mem_calloc(0x104u, 0, 0, 1, 0xDu);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_72BB30);
  SceExec(0x14u, r301_checkEmSetStart, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r301_setEmBowgun, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r301_setRocketLauncher, 0, 1u);
  r301_setTexRender();
  pRoom = pG->pRoom_40;
  PlRegistMotion(
    (uint32_t)pRoom + pRoom[0x1F],
    (uint32_t)pRoom + pRoom[0x20],
    0,
    0,
    0,
    0,
    0,
    0,
    (uint32_t)pRoom + pRoom[0x22],
    (uint32_t)pRoom + pRoom[0x23],
    (uint32_t)pRoom + pRoom[0x24],
    (uint32_t)pRoom + pRoom[0x25]);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SceAtSetEnable(2u, 0);
    ObjPtr = SmdGetObjPtr(0x2D);
    if ( ObjPtr )
      ObjPtr->be_flag_4 &= ~2u;
  }
  else
  {
    SceExec(0x14u, r301_checkRockWall, 0, 0, SCE_PRIO_2, 0);
  }
  SceSetItemEvent(0xA, 0x80, 4u, 5, r301_openShelf, r301_openedShelf, 0, 0);
  EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21], 0xCEu, ESP_DATALOAD_MULTI_OK);
  r301_initContinuePoint();
  SceExec(0x14u, r301_checkBgm, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// dynInit_flt_87C43C_plusPi_6FFF30
// FO: 0x006FF330 | RVA: 0x006FFF30 | VA: 0x00AFFF30 | address: VERIFIED
// 1.1.0 FO: 0x00700680 | RVA: 0x00701280 | VA: 0x00B01280 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C43C_plusPi_6FFF30()
{
  flt_87C43C = flt_8205B8 + 3.141592741012573;
}

