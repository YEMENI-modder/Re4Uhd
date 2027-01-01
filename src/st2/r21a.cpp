// st2/r21a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 15 | FO 0x004439E0 .. 0x006FF4F0

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_825BE8; // weak | EXE VA 0x00C22380 (1.1.0: 0x00C25BE8) WEAK
_UNKNOWN unk_825BF8; // weak | EXE VA 0x00C22390 (1.1.0: 0x00C25BF8) WEAK
int dword_825C00[4] = { 3, 7, 5, 1 }; // EXE VA 0x00C22398 (1.1.0: 0x00C25C00) VERIFIED
char byte_825C78[4] = { '\xDB', '\x0F', '\xC9', '@' }; // weak | EXE VA 0x00C22410 (1.1.0: 0x00C25C78) VERIFIED
float flt_825C7C = 1.5707964; // weak | EXE VA 0x00C22414 (1.1.0: 0x00C25C7C) VERIFIED
float flt_825C88[12] = { 1.5707964, 3.1415927, 6.2831855, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 }; // weak | EXE VA 0x00C22420 (1.1.0: 0x00C25C88) VERIFIED
Vec stru_825CB8[2] = { { -38800.0, 4452.0, 19400.0 }, { -37540.0, 4452.0, 15230.0 } }; // EXE VA 0x00C22450 (1.1.0: 0x00C25CB8) VERIFIED
R21A_WORK_mb *g_R21a_work; // EXE VA 0x00C78CB0 (1.1.0: 0x00C7C530) LIKELY
float flt_87C534; // weak | EXE VA 0x00C78CB4 (1.1.0: 0x00C7C534) VERIFIED

//======================================================================
// r21a_movedShelf
// FO: 0x004439E0 | RVA: 0x004445E0 | VA: 0x008445E0 | address: VERIFIED
// 1.1.0 FO: 0x00444C50 | RVA: 0x00445850 | VA: 0x00845850 | code: same
// address taken by: R21aInit
//======================================================================
void r21a_movedShelf(int a1)
{
  if ( a1 == 0x84 )
  {
    OpenBoxMain(OpenBoxPosXP500, 1, 0xB, 0x27, 0xFFFFFFFF, 0xFFFFFFFF);
  }
  else if ( a1 == 0x85 )
  {
    OpenBoxMain(OpenBoxPosXP500, 1, 0xB, 0x42, 0xFFFFFFFF, 0xFFFFFFFF);
  }
}

//======================================================================
// r21a_moveShelf
// FO: 0x00443A30 | RVA: 0x00444630 | VA: 0x00844630 | address: VERIFIED
// 1.1.0 FO: 0x00444CA0 | RVA: 0x004458A0 | VA: 0x008458A0 | code: same
// address taken by: R21aInit
//======================================================================
void r21a_moveShelf(int a1)
{
  if ( a1 == 0x84 )
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    OpenBoxMain(OpenBoxPosXP500, 0, 0xB, 0x27, 0xFFFFFFFF, 0xFFFFFFFF);
  }
  else
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    if ( a1 == 0x85 || a1 == 0x88 || a1 == 0x89 )
      OpenBoxMain(OpenBoxPosXP500, 0, 0xB, 0x42, 0xFFFFFFFF, 0xFFFFFFFF);
  }
}

//======================================================================
// R21aEmSetMain
// FO: 0x00443AE0 | RVA: 0x004446E0 | VA: 0x008446E0 | address: VERIFIED
// 1.1.0 FO: 0x00444D50 | RVA: 0x00445950 | VA: 0x00845950 | code: same
// address taken by: R21aInit
//======================================================================
void R21aEmSetMain()
{
  GLOBAL_WK *game;
  int v1;
  ROOM_SAVE_DATA *RoomSavePtr;
  R21A_WORK_mb *r21aWork;
  ROOM_SAVE_DATA *roomSave;
  bool flag;
  ROOM_SAVE_DATA *roomSave2;
  R21A_WORK_mb *r21aWork2;
  ROOM_SAVE_DATA *roomSave3;
  R21A_WORK_mb *r21aWork3;

  SceSleep(1u);
  if ( !pG->languageId_4FA3 )
  {
    cEmWrap::setEm(&g_R21a_work->emWrap_128, 0x54u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R21a_work->emWrap_134, 0x55u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R21a_work->emWrap_158, 0x59u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R21a_work->emWrap_200, 0x6Bu, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R21a_work->emWrap_224, 0x6Eu, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::destroy(&g_R21a_work->emWrap_128);
    cEmWrap::destroy(&g_R21a_work->emWrap_134);
    cEmWrap::destroy(&g_R21a_work->emWrap_158);
    cEmWrap::destroy(&g_R21a_work->emWrap_200);
    cEmWrap::destroy(&g_R21a_work->emWrap_224);
  }
  cEmWrap::setPtr(&g_R21a_work->emWrap_11C, 0x53, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&g_R21a_work->emWrap_128, 0x54, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&g_R21a_work->emWrap_134, 0x55, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&g_R21a_work->emWrap_140, 0x56, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&g_R21a_work->emWrap_14C, 0x58, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&g_R21a_work->emWrap_158, 0x59, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&g_R21a_work->emWrap_164, 0x5B, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&g_R21a_work->emWrap_170, 0x5C, 0xFFFFFFFF, 0);
  cEmPatrol::SetPatrol(&g_R21a_work->emPatrol_0, 0x5B, stru_825CB8, 2, 0, 0);
  while ( 1 )
  {
    game = pG;
    if ( (pG->Flags_ITEM_SET_0_528C[0] & ITF_R21A_ITEM) != 0 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
      {
        v1 = !cEmWrap::isActive(&g_R21a_work->emWrap_11C);
        if ( !cEmWrap::isActive(&g_R21a_work->emWrap_128) )
          ++v1;
        if ( !cEmWrap::isActive(&g_R21a_work->emWrap_134) )
          ++v1;
        if ( !cEmWrap::isActive(&g_R21a_work->emWrap_140) )
          ++v1;
        if ( !cEmWrap::isActive(&g_R21a_work->emWrap_14C) )
          ++v1;
        if ( !cEmWrap::isActive(&g_R21a_work->emWrap_158) )
          ++v1;
        if ( !cEmWrap::isActive(&g_R21a_work->emWrap_164) )
          ++v1;
        if ( !cEmWrap::isActive(&g_R21a_work->emWrap_170) )
          ++v1;
        if ( !cEmWrap::isActive(&g_R21a_work->emWrap_1E8) )
          ++v1;
        if ( !cEmWrap::isActive(&g_R21a_work->emWrap_1F4) )
          ++v1;
        if ( !cEmWrap::isActive(&g_R21a_work->emWrap_200) )
          ++v1;
        if ( !cEmWrap::isActive(&g_R21a_work->emWrap_20C) )
          ++v1;
        if ( !cEmWrap::isActive(&g_R21a_work->emWrap_218) )
          ++v1;
        if ( !cEmWrap::isActive(&g_R21a_work->emWrap_224) )
          ++v1;
        if ( v1 >= 9 )
        {
          RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          r21aWork = g_R21a_work;
          RoomSavePtr->save_flg_4[0] |= 0x20000000u;
          cEmWrap::setPtr(&r21aWork->emWrap_17C, 0x5E, 0xFFFFFFFF, 0);
          cEmWrap::setPtr(&g_R21a_work->emWrap_188, 0x5F, 0xFFFFFFFF, 0);
          cEmWrap::setPtr(&g_R21a_work->emWrap_194, 0x60, 0xFFFFFFFF, 0);
        }
      }
      roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave->save_flg_4[0] |= 0x20000000u;
      game = pG;
    }
    if ( (game->Flags_ROOM_0_174[0] & 0x1000000) != 0 )
    {
      flag = (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0;
      game = pG;
      if ( flag )
      {
        roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        r21aWork2 = g_R21a_work;
        roomSave2->save_flg_4[0] |= 0x10000000u;
        cEmWrap::setPtr(&r21aWork2->emWrap_1E8, 0x69, 0xFFFFFFFF, 0);
        cEmWrap::setPtr(&g_R21a_work->emWrap_1F4, 0x6A, 0xFFFFFFFF, 0);
        cEmWrap::setPtr(&g_R21a_work->emWrap_200, 0x6B, 0xFFFFFFFF, 0);
        cEmWrap::setPtr(&g_R21a_work->emWrap_20C, 0x6C, 0xFFFFFFFF, 0);
        cEmWrap::setPtr(&g_R21a_work->emWrap_218, 0x6D, 0xFFFFFFFF, 0);
        cEmWrap::setPtr(&g_R21a_work->emWrap_224, 0x6E, 0xFFFFFFFF, 0);
        game = pG;
      }
    }
    if ( !game->languageId_4FA3
      && (game->Flags_ROOM_0_174[2] & 0x80000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    {
      roomSave3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      r21aWork3 = g_R21a_work;
      roomSave3->save_flg_4[0] |= 0x2000000u;
      cEmWrap::setEm(&r21aWork3->emWrap_1B8, 0x64u, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setEm(&g_R21a_work->emWrap_1C4, 0x65u, 0xFFFFFFFF, 0, 1, 1);
    }
    SceSleep(1u);
  }
}

//======================================================================
// R21aDoorCheck
// FO: 0x00444170 | RVA: 0x00444D70 | VA: 0x00844D70 | address: VERIFIED
// 1.1.0 FO: 0x004453E0 | RVA: 0x00445FE0 | VA: 0x00845FE0 | code: same
// address taken by: R21aInit
//======================================================================
void R21aDoorCheck()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    if ( cItemMgr::num_0(&ItemMgr, ITEM_SEAL_KEY) )
    {
      SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
    }
    else
    {
      SceUpCut(1, 0xFFFFFFFF, 8, UP_CUT_ATTR_CUT_FIX);
      CameraControl::Comeback(&CamCtrl, 0);
    }
  }
}

//======================================================================
// R21aDoorEnd
// FO: 0x004441F0 | RVA: 0x00444DF0 | VA: 0x00844DF0 | address: VERIFIED
// 1.1.0 FO: 0x00445460 | RVA: 0x00446060 | VA: 0x00846060 | code: same
// address taken by: R21aDoorMain
//======================================================================
void R21aDoorEnd()
{
  SceAtSetEnable(3u, 0);
  SmdSetTrans(0x19, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// R21aFallRoofDie
// FO: 0x00444240 | RVA: 0x00444E40 | VA: 0x00844E40 | address: VERIFIED
// 1.1.0 FO: 0x004454B0 | RVA: 0x004460B0 | VA: 0x008460B0 | code: same
// address taken by: R21aFallRoofMove
//======================================================================
void R21aFallRoofDie(void *a1)
{
  cObjScr *ObjPtr;
  int v2;
  double fRand1Ret;
  double fRand1Ret2;
  double v5;
  GLOBAL_WK *game;
  float v7;
  float v8;
  float v9;
  Vec pCamPos;
  Vec pTarget;
  Vec newPos;

  ObjPtr = SmdGetObjPtr(0x3F);
  if ( ObjPtr )
  {
    pCamPos.x = -29467.0;
    pCamPos.y = 3027.0;
    pCamPos.z = -24785.0;
    pTarget.x = -31480.0;
    pTarget.y = 429.0;
    pTarget.z = -32174.0;
    SceEventStart(0);
    newPos.x = ObjPtr->pos_94.x;
    newPos.y = 1500.0;
    newPos.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &newPos);
    SndCall(6u, 0xCu, &ObjPtr->pos_94, 0, 0, 0);
    SceCamMove(&pCamPos, &pTarget, 50.0);
    v7 = (double)(int)a1 + 20.0;
    v8 = v7 + pG->deltaTime_70 * 10.0;
    newPos.x = ObjPtr->pos_94.x;
    newPos.y = ObjPtr->pos_94.y - pG->deltaTime_70 * v8;
    newPos.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &newPos);
    while ( ObjPtr->pos_94.y > -1500.0 )
    {
      SceSleep(1u);
      SceCamMove(&pCamPos, &pTarget, 50.0);
      v8 = pG->deltaTime_70 * 10.0 + v8;
      newPos.x = ObjPtr->pos_94.x;
      newPos.y = ObjPtr->pos_94.y - pG->deltaTime_70 * v8;
      newPos.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &newPos);
    }
    EstSet_0(ObjPtr, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    SndCall(6u, 1u, &ObjPtr->pos_94, 0, 0, 0);
    v2 = 0xA;
    do
    {
      SceCamMove(&pCamPos, &pTarget, 50.0);
      fRand1Ret = fRand1_1();
      newPos.x = fRand1Ret * 3.141592741012573 / 180.0 + fRand1Ret * 3.141592741012573 / 180.0;
      newPos.y = 0.0;
      fRand1Ret2 = fRand1_1();
      newPos.z = fRand1Ret2 * 3.141592741012573 / 180.0 + fRand1Ret2 * 3.141592741012573 / 180.0;
      cModel::setAng(ObjPtr, &newPos);
      SceSleep(1u);
      --v2;
    }
    while ( v2 );
    newPos.x = 0.0;
    newPos.y = 0.0;
    newPos.z = 0.0;
    cModel::setAng(ObjPtr, &newPos);
    v5 = 0.0;
    game = pG;
    while ( 1 )
    {
      v9 = v5;
      if ( v9 >= 60.0 )
        break;
      SceCamMove(&pCamPos, &pTarget, 50.0);
      SceSleep(1u);
      game = pG;
      v5 = pG->deltaTime_70 + v9;
    }
    game->Flags_STOP_0_170 |= SPF_CAMERA;
  }
}

//======================================================================
// R21aFallRoofEndEnd
// FO: 0x00444590 | RVA: 0x00445190 | VA: 0x00845190 | address: VERIFIED
// 1.1.0 FO: 0x00445800 | RVA: 0x00446400 | VA: 0x00846400 | code: same
// called by: R21aFallRoofEndMain
//======================================================================
void R21aFallRoofEndEnd()
{
  cObjScr *ObjPtr;
  uint32_t SndHandleId;
  Vec newAng;

  ObjPtr = SmdGetObjPtr(0x3F);
  if ( ObjPtr )
  {
    newAng.x = 0.0;
    newAng.y = 0.0;
    newAng.z = 0.0;
    cModel::setAng(ObjPtr, &newAng);
  }
  SndHandleId = g_R21a_work->SndHandleId_244;
  if ( SndHandleId )
    SndStrReq_0(SndHandleId, 8, 0, 0);
  SceAtSetEnable(6u, 0);
  SceAtSetEnable(4u, 0);
  SmdSetTrans(0x40, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R21a_SceBgmCheck
// FO: 0x00444650 | RVA: 0x00445250 | VA: 0x00845250 | address: VERIFIED
// 1.1.0 FO: 0x004458C0 | RVA: 0x004464C0 | VA: 0x008464C0 | code: same
// address taken by: R21aInit
//======================================================================
void R21a_SceBgmCheck()
{
  char v0;

  v0 = 0;
  while ( (pG->Flags_ROOM_0_174[0] & 0x800000) == 0 )
  {
    if ( SceCkFindPL(0) == 1 )
    {
      if ( !v0 )
      {
        SceSleep(1u);
        SndRoomStrStart(1u, 0, 1);
        v0 = 1;
      }
    }
    else if ( v0 == 1 )
    {
      SndRoomStrStop(3);
      v0 = 0;
    }
    SceSleep(1u);
  }
}

//======================================================================
// R21aDoorMain
// FO: 0x004446E0 | RVA: 0x004452E0 | VA: 0x008452E0 | address: VERIFIED
// 1.1.0 FO: 0x00445950 | RVA: 0x00446550 | VA: 0x00846550 | code: same
// address taken by: R21aInit
//======================================================================
void R21aDoorMain()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  double i;
  float i2;
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    while ( !cItemMgr::check(&ItemMgr, ITEM_SEAL_KEY) )
      SceSleep(1u);
    SceEventStart(1);
    pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_22;
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SceAtSetEnable(5u, 0);
    ObjPtr = SmdGetObjPtr(0x19);
    if ( ObjPtr )
      SndCall(6u, 7u, &ObjPtr->pos_94, 0, 0, 0);
    SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceSetEventCancel(1, R21aDoorEnd, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 3);
    scrObj = SmdGetObjPtr(0x19);
    if ( scrObj )
    {
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      SndCall(6u, 9u, &scrObj->pos_94, 0, 0, 0);
      for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
      {
        i2 = i;
        if ( i2 >= 60.0 )
          break;
        newPos.x = i2 * 1933.0 / 60.0 - 25321.0;
        newPos.y = scrObj->pos_94.y;
        newPos.z = scrObj->pos_94.z;
        cModel::setPos(scrObj, &newPos);
        SceSleep(1u);
      }
    }
    SceSleep(0xAu);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    SceAtSetEnable(3u, 0);
    SmdSetTrans(0x19, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
  }
}

//======================================================================
// R21aFallRoofEndMain
// FO: 0x00444980 | RVA: 0x00445580 | VA: 0x00845580 | address: VERIFIED
// 1.1.0 FO: 0x00445BF0 | RVA: 0x004467F0 | VA: 0x008467F0 | code: same
// address taken by: R21aFallRoofMove
//======================================================================
void R21aFallRoofEndMain()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  cModel *model;
  double v3;
  uint32_t SndHandleId;
  cObjScr *scrObj;
  double i;
  float v7;
  float i2;
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_39;
    SceEventStart(1);
    SndStop(g_R21a_work->SndHandleId_240, 0);
    SceSetEventCancel(1, R21aFallRoofEndEnd, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 6);
    ObjPtr = SmdGetObjPtr(0x3F);
    model = ObjPtr;
    if ( ObjPtr )
    {
      newPos.x = 0.0;
      newPos.y = 0.0;
      newPos.z = 0.0;
      cModel::setAng(ObjPtr, &newPos);
      newPos.x = model->pos_94.x;
      newPos.y = 2000.0;
      newPos.z = model->pos_94.z;
      cModel::setPos(model, &newPos);
      SndCall(6u, 1u, &model->pos_94, 0, 0, 0);
      v3 = 0.0;
      v7 = 0.0;
      while ( v7 < 10.0 )
      {
        newPos.x = v3;
        newPos.y = fRand1_1() * 3.141592741012573 / 180.0;
        newPos.z = 0.0;
        cModel::setAng(model, &newPos);
        SceSleep(1u);
        v7 = pG->deltaTime_70 + v7;
        v3 = 0.0;
      }
      newPos.x = v3;
      newPos.y = v3;
      newPos.z = v3;
      cModel::setAng(model, &newPos);
    }
    SndHandleId = g_R21a_work->SndHandleId_244;
    if ( SndHandleId )
      SndStrReq_0(SndHandleId, 4, 0x12C, 0);
    g_R21a_work->SndHandleId_244 = 0;
    SceSleep(0x1Eu);
    CameraControl::CutCall(&CamCtrl, 7);
    scrObj = SmdGetObjPtr(0x40);
    if ( scrObj )
    {
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      SndCall(6u, 0xAu, &scrObj->pos_94, 0, 0, 0);
      for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
      {
        i2 = i;
        if ( i2 >= 60.0 )
          break;
        newPos.x = i2 * 1882.0 / 60.0 - 31648.0;
        newPos.y = scrObj->pos_94.y;
        newPos.z = scrObj->pos_94.z;
        cModel::setPos(scrObj, &newPos);
        SceSleep(1u);
      }
    }
    SceSleep(0xAu);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R21aFallRoofEndEnd();
  }
}

//======================================================================
// R21aFallRoofMove
// FO: 0x00444CC0 | RVA: 0x004458C0 | VA: 0x008458C0 | address: VERIFIED
// 1.1.0 FO: 0x00445F30 | RVA: 0x00446B30 | VA: 0x00846B30 | code: same
// address taken by: R21aFallRoofStartEnd
//======================================================================
void R21aFallRoofMove()
{
  cObjScr *ObjPtr;
  int v1;
  double v2;
  uint32_t v3;
  int *v4;
  cEmHit *emHit;
  DWORD flagsRoom;
  R21A_WORK_mb *r21aWork;
  R21A_WORK_mb *r21aWork2;
  cEmHit *emHit2;
  int v10;
  int v11;
  float v12;
  float v13;
  Vec vec2;
  Vec newAng;
  Vec vec3;
  Vec vec4;
  Vec vec5;
  Vec pos;
  Vec vec6;
  Vec newPos;

  ObjPtr = SmdGetObjPtr(0x3F);
  if ( ObjPtr )
  {
    v1 = 0;
    v13 = 0.0;
    v12 = 0.0;
    v11 = 0;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    while ( 1 )
    {
      v2 = v13;
      switch ( v1 )
      {
        case 0:
          newAng.x = 0.0;
          newAng.y = fRand1_1() * 3.141592741012573 / 180.0 * 0.1000000014901161;
          newAng.z = 0.0;
          cModel::setAng(ObjPtr, &newAng);
          v13 = pG->deltaTime_70 + v13;
          if ( v13 > 10.0 )
          {
            v13 = v13 - 10.0;
            EstSet_0(ObjPtr, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
          }
          newPos.x = ObjPtr->pos_94.x;
          newPos.y = ObjPtr->pos_94.y - pG->deltaTime_70 * 0.8861111402511597;
          newPos.z = ObjPtr->pos_94.z;
          cModel::setPos(ObjPtr, &newPos);
          if ( ObjPtr->pos_94.y <= 1500.0 )
          {
            EstSet_0(ObjPtr, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
            v13 = 0.0;
            v12 = 0.0;
            v11 = 1;
          }
          goto LABEL_22;
        case 1:
          vec4.x = 0.0;
          vec4.y = fRand1_1() * 3.141592741012573 / 180.0 * 0.300000011920929;
          vec4.z = 0.0;
          cModel::setAng(ObjPtr, &vec4);
          v13 = pG->deltaTime_70 + v13;
          if ( !((int)v13 % 5) )
            EstSet_0(ObjPtr, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
          if ( v13 > 30.0 )
          {
            vec6.x = 0.0;
            vec6.y = 0.0;
            vec6.z = 0.0;
            cModel::setAng(ObjPtr, &vec6);
            v13 = 0.0;
            v11 = 2;
            v12 = 0.0;
          }
          goto LABEL_22;
        case 2:
          v12 = 10.0 * pG->deltaTime_70 + v12;
          vec5.x = ObjPtr->pos_94.x;
          vec5.y = ObjPtr->pos_94.y - pG->deltaTime_70 * v12;
          vec5.z = ObjPtr->pos_94.z;
          cModel::setPos(ObjPtr, &vec5);
          if ( ObjPtr->pos_94.y <= 1400.0 )
          {
            v11 = 3;
            v13 = 0.0;
            v12 = 0.0;
          }
          goto LABEL_22;
        case 3:
          v13 = v2 + pG->deltaTime_70;
          if ( v13 > 10.0 )
          {
            v11 = 4;
            v13 = 0.0;
            v12 = 0.0;
          }
          goto LABEL_22;
        case 4:
          v12 = 10.0 * pG->deltaTime_70 + v12;
          vec3.x = ObjPtr->pos_94.x;
          vec3.y = ObjPtr->pos_94.y - pG->deltaTime_70 * v12;
          vec3.z = ObjPtr->pos_94.z;
          cModel::setPos(ObjPtr, &vec3);
          if ( ObjPtr->pos_94.y <= 1100.0 )
          {
            v11 = 5;
            v13 = 0.0;
          }
          goto LABEL_22;
        case 5:
          v13 = v2 + pG->deltaTime_70;
          if ( v13 > 1.0 )
          {
            v11 = 6;
            v13 = 0.0;
          }
          goto LABEL_22;
        case 6:
          EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
          v12 = pG->deltaTime_70 * 10.0 + v12;
          vec2.x = ObjPtr->pos_94.x;
          vec2.y = ObjPtr->pos_94.y - pG->deltaTime_70 * v12;
          vec2.z = ObjPtr->pos_94.z;
          cModel::setPos(ObjPtr, &vec2);
          if ( ObjPtr->pos_94.y <= 0.0 )
          {
            DiedemoExec(0x46, 0);
            SceExec(0x14u, R21aFallRoofDie, (void *)(int)v12, 4u, SCE_PRIO_2, 0);
            return;
          }
LABEL_22:
          v3 = 1;
          v4 = &dword_825C00[2];
          v10 = 4;
          do
          {
            emHit = g_R21a_work->emHit_230[v4[-8u]];
            emHit2 = emHit;
            if ( emHit && cEmHit::ckStatus(emHit) == 1 )
            {
              emHit2->hp_324 = 0;
              pG->Flags_ROOM_0_174[v3 >> 5] |= 0x80000000 >> (v3 & 0x1F);
              EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, *(uint8_t *)v4, 0, 0);
              EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, *(uint8_t *)v4, 0);
              EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, *(uint8_t *)v4, 0);
              EstSet_0(ObjPtr, 0xFFFFFFFF, 0, 0, 1u, *((uint8_t *)v4 + 0xFFFFFFFC), ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
              pos.x = *((float *)v4 + 0xFFFFFFF9);
              pos.y = *((float *)v4 + 0xFFFFFFFA);
              pos.z = *((float *)v4 + 0xFFFFFFFB);
              SndCall(6u, 2u, &pos, 0, 0, 0);
            }
            ++v3;
            v4 += 9;
            --v10;
          }
          while ( v10 );
          flagsRoom = pG->Flags_ROOM_0_174[0];
          if ( (flagsRoom & 0x40000000) != 0 && (flagsRoom & 0x20000000) != 0 && (flagsRoom & 0x10000000) != 0 && (flagsRoom & 0x8000000) != 0 )
          {
            EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
            EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
            EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
            SceExec(0x14u, R21aFallRoofEndMain, 0, 0, SCE_PRIO_2, 0);
            return;
          }
          if ( cEmWrap::isActive(&g_R21a_work->emWrap_1B8) || (pG->Flags_ROOM_0_174[0] & 0x4000000) != 0 )
            goto LABEL_35;
          r21aWork = g_R21a_work;
          g_R21a_work->deltaTimeRelated_280 = pG->deltaTime_70 + g_R21a_work->deltaTimeRelated_280;
          if ( r21aWork->deltaTimeRelated_280 >= 450.0 )
          {
            pG->Flags_ROOM_0_174[0] |= 0x4000000u;
            cEmWrap::setEm(&r21aWork->emWrap_1D0, 0x66u, 0xFFFFFFFF, 0, 1, 1);
            cEmWrap::setNoSuspend(&g_R21a_work->emWrap_1D0, 0);
LABEL_35:
            r21aWork = g_R21a_work;
          }
          if ( !cEmWrap::isActive(&r21aWork->emWrap_1C4) && (pG->Flags_ROOM_0_174[0] & 0x2000000) == 0 )
          {
            r21aWork2 = g_R21a_work;
            g_R21a_work->deltaTimeRelated_284 = pG->deltaTime_70 + g_R21a_work->deltaTimeRelated_284;
            if ( r21aWork2->deltaTimeRelated_284 >= 450.0 )
            {
              pG->Flags_ROOM_0_174[0] |= 0x2000000u;
              cEmWrap::setEm(&r21aWork2->emWrap_1DC, 0x67u, 0xFFFFFFFF, 0, 1, 1);
              cEmWrap::setNoSuspend(&g_R21a_work->emWrap_1DC, 0);
            }
          }
          SceSleep(1u);
          v1 = v11;
          break;
      }
    }
  }
}

//======================================================================
// R21aFallRoofStartEnd
// FO: 0x00445510 | RVA: 0x00446110 | VA: 0x00846110 | address: VERIFIED
// 1.1.0 FO: 0x00446780 | RVA: 0x00447380 | VA: 0x00847380 | code: same
// called by: R21aFallRoofStartMain
//======================================================================
void R21aFallRoofStartEnd()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cEm *ppEm;
  Vec newPos;

  SceAtSetEnable(8u, 1);
  SmdSetTrans(0x41, 1);
  ObjPtr = SmdGetObjPtr(0x41);
  if ( ObjPtr )
  {
    newPos.x = 0.0;
    newPos.y = 0.0;
    newPos.z = 0.0;
    cModel::setAng(ObjPtr, &newPos);
    newPos.x = ObjPtr->pos_94.x;
    newPos.y = -858.0;
    newPos.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &newPos);
  }
  scrObj = SmdGetObjPtr(0x3F);
  if ( scrObj )
  {
    if ( !g_R21a_work->SndHandleId_240 )
      g_R21a_work->SndHandleId_240 = SndCall(6u, 0, &scrObj->pos_94, 0, 0, 0);
    newPos.x = 0.0;
    newPos.y = 0.0;
    newPos.z = 0.0;
    cModel::setAng(scrObj, &newPos);
    newPos.x = scrObj->pos_94.x;
    newPos.y = 3095.0;
    newPos.z = scrObj->pos_94.z;
    cModel::setPos(scrObj, &newPos);
  }
  getRoomEtcDoor(5u, (cEmDoor **)&ppEm, 1);
  if ( ppEm )
    cEmDoor::setCloseLock((cEmDoor *)ppEm);
  if ( !cEmWrap::isActive(&g_R21a_work->emWrap_1B8) )
  {
    cEmWrap::setEm(&g_R21a_work->emWrap_1B8, 0x64u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setNoSuspend(&g_R21a_work->emWrap_1B8, 0);
  }
  if ( !cEmWrap::isActive(&g_R21a_work->emWrap_1C4) )
  {
    cEmWrap::setEm(&g_R21a_work->emWrap_1C4, 0x65u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setNoSuspend(&g_R21a_work->emWrap_1C4, 0);
  }
  SceExec(0x14u, R21aFallRoofMove, 0, 0, SCE_PRIO_2, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R21aFallRoofStartMain
// FO: 0x00445750 | RVA: 0x00446350 | VA: 0x00846350 | address: VERIFIED
// 1.1.0 FO: 0x004469C0 | RVA: 0x004475C0 | VA: 0x008475C0 | code: same
// address taken by: R21aInit
// call: __stdcall
//======================================================================
void R21aFallRoofStartMain()
{
  cObjScr *ObjPtr;
  R21A_WORK_mb *r21aWork;
  char *v2;
  cEmHit *emHit;
  float *p_x;
  double i;
  double v6;
  cObjScr *scrObj;
  double v8;
  double v9;
  GLOBAL_WK *game;
  float i2;
  float v12;
  float v13;
  float v14;
  Vec newPos;

  ObjPtr = SmdGetObjPtr(0x41);
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
    pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_31;
    SceAtSetEnable(7u, 0);
    r21aWork = g_R21a_work;
    g_R21a_work->SndHandleId_240 = 0;
    r21aWork->SndHandleId_244 = 0;
    v2 = (char *)&unk_825BE8;
    do
    {
      if ( ObjPtr )
      {
        EstSet_0(ObjPtr, 0xFFFFFFFF, 0, 0, 1u, v2[0x18], ESP_CORE_FLAG_NO_SUSPEND, v2[0x20], 0, 0);
        r21aWork = g_R21a_work;
      }
      emHit = r21aWork->emHit_230[*(uint32_t *)v2];
      emHit->be_flag_4 &= ~0x40000000u;
      v2 += 0x24;
    }
    while ( (int)v2 < (int)byte_825C78 );
    SceEventStart(0);
    SceDestroyEm(0x10, 0x20);
    pG->Flags_ROOM_0_174[0] |= 0x800000u;
    SceSleep(2u);
    SndRoomStrStop(6);
    g_R21a_work->SndHandleId_244 = SndStrReq(0, 0x20, 0x80000003, 0, 0, 0.0);
    SceSetEventCancel(1, R21aFallRoofStartEnd, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 4);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    SmdSetTrans(0x41, 1);
    if ( ObjPtr )
    {
      p_x = &ObjPtr->pos_94.x;
      SndCall(6u, 5u, &ObjPtr->pos_94, 0, 0, 0);
      for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
      {
        i2 = i;
        if ( i2 >= 10.0 )
          break;
        newPos.x = *p_x;
        newPos.y = i2 * -2361.0 / 10.0 + 1503.0;
        newPos.z = ObjPtr->pos_94.z;
        cModel::setPos(ObjPtr, &newPos);
        SceSleep(1u);
      }
      newPos.x = *p_x;
      newPos.y = -858.0;
      newPos.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &newPos);
      SndCall(6u, 6u, &ObjPtr->pos_94, 0, 0, 0);
      v6 = 0.0;
      v12 = 0.0;
      while ( v12 < 10.0 )
      {
        newPos.x = v6;
        newPos.y = fRand1_1() * 3.141592741012573 / 180.0;
        newPos.z = 0.0;
        cModel::setAng(ObjPtr, &newPos);
        SceSleep(1u);
        v12 = pG->deltaTime_70 + v12;
        v6 = 0.0;
      }
      newPos.x = v6;
      newPos.y = v6;
      newPos.z = v6;
      cModel::setAng(ObjPtr, &newPos);
    }
    SceSleep(0xAu);
    CameraControl::CutCall(&CamCtrl, 5);
    cEmWrap::setEm(&g_R21a_work->emWrap_1B8, 0x64u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setNoSuspend(&g_R21a_work->emWrap_1B8, 1u);
    cEmWrap::setEm(&g_R21a_work->emWrap_1C4, 0x65u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setNoSuspend(&g_R21a_work->emWrap_1C4, 1u);
    SceSleep(0x28u);
    cEmWrap::setNoSuspend(&g_R21a_work->emWrap_1B8, 0);
    cEmWrap::setNoSuspend(&g_R21a_work->emWrap_1C4, 0);
    CameraControl::CutCall(&CamCtrl, 6);
    scrObj = SmdGetObjPtr(0x3F);
    if ( scrObj )
    {
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      v8 = 0.0;
      v13 = 0.0;
      g_R21a_work->SndHandleId_240 = SndCall(6u, 0, &scrObj->pos_94, 0, 0, 0);
      while ( v13 < 10.0 )
      {
        newPos.x = v8;
        newPos.y = fRand1_1() * 3.141592741012573 / 180.0;
        newPos.z = 0.0;
        cModel::setAng(scrObj, &newPos);
        SceSleep(1u);
        v13 = pG->deltaTime_70 + v13;
        v8 = 0.0;
      }
      newPos.x = v8;
      newPos.y = v8;
      newPos.z = v8;
      cModel::setAng(scrObj, &newPos);
      SceSleep(0x14u);
      v9 = 0.0;
      game = pG;
      while ( 1 )
      {
        v14 = v9;
        if ( v14 >= 40.0 )
          break;
        newPos.x = scrObj->pos_94.x;
        newPos.y = scrObj->pos_94.y - game->deltaTime_70 * 10.0;
        newPos.z = scrObj->pos_94.z;
        cModel::setPos(scrObj, &newPos);
        SceSleep(1u);
        game = pG;
        v9 = pG->deltaTime_70 + v14;
      }
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R21aFallRoofStartEnd();
  }
}

//======================================================================
// R21aInit
// FO: 0x00445CE0 | RVA: 0x004468E0 | VA: 0x008468E0 | address: VERIFIED
// 1.1.0 FO: 0x00446F50 | RVA: 0x00447B50 | VA: 0x00847B50 | code: same
// address taken by: prologSt2
//======================================================================
void R21aInit()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint8_t EmIdFromList;
  cEm *ObjPtr;
  float *v3;
  cEmHit *emHit;
  cEmHit *pEm;
  R21A_WORK_mb *r21aWork;
  cEm *ppEm;
  cEmWindow *emWindow;

  g_R21a_work = (R21A_WORK_mb *)mem_calloc(0x2A8u, 0, 0, 1, 0xDu);
  if ( !pG->languageId_4FA3 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  }
  EmIdFromList = GetEmIdFromList(0x64u);
  EmReadSearch(EmIdFromList, 0, 0);
  SceSetItemEvent(0xA, 0x84, 5u, 1, r21a_moveShelf, r21a_movedShelf, (void *)0x84, 0);
  SceSetItemEvent(9, 0x85, 4u, 2, r21a_moveShelf, r21a_movedShelf, (void *)0x85, 0);
  SceSetItemEvent(9, 0x88, 4u, 2, r21a_moveShelf, r21a_movedShelf, (void *)0x88, 0);
  SceSetItemEvent(9, 0x89, 4u, 2, r21a_moveShelf, r21a_movedShelf, (void *)0x89, 0);
  if ( getRoomEtcWindow(0x12u, &emWindow, 1) )
  {
    cEmWindow::SetBreakModel(emWindow);
    emWindow->be_flag_4 &= ~2u;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SceAtSetEnable(3u, 0);
    SmdSetTrans(0x19, 0);
  }
  else
  {
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, R21aDoorCheck, 0, 1u);
    SceExec(0x14u, R21aDoorMain, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    SceAtSetEnable(6u, 0);
    SceAtSetEnable(4u, 0);
    SmdSetTrans(0x40, 0);
    if ( pG->languageId_4FA3 || (pG->Flags_SCENARIO_2_52D4[0] & SCF_R21A_R21B_IN) != 0 )
    {
      getRoomEtcDoor(5u, (cEmDoor **)&ppEm, 1);
      if ( ppEm )
        cEmDoor::setCloseLock((cEmDoor *)ppEm);
      cEmWrap::setPtr(&g_R21a_work->emWrap_1B8, 0x64, 0xFFFFFFFF, 0);
      cEmWrap::setPtr(&g_R21a_work->emWrap_1C4, 0x65, 0xFFFFFFFF, 0);
      cEmWrap::setPtr(&g_R21a_work->emWrap_1D0, 0x66, 0xFFFFFFFF, 0);
      cEmWrap::setPtr(&g_R21a_work->emWrap_1DC, 0x67, 0xFFFFFFFF, 0);
      cEmWrap::destroy(&g_R21a_work->emWrap_1B8);
      cEmWrap::destroy(&g_R21a_work->emWrap_1C4);
      cEmWrap::destroy(&g_R21a_work->emWrap_1D0);
      cEmWrap::destroy(&g_R21a_work->emWrap_1DC);
    }
    else
    {
      SceAtSetEnable(8u, 0);
      SmdSetTrans(0x41, 0);
    }
  }
  else
  {
    SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, R21aFallRoofStartMain, 0, 1u);
    SceAtSetEnable(8u, 0);
    SmdSetTrans(0x41, 0);
    ObjPtr = (cEm *)SmdGetObjPtr(0x3F);
    if ( ObjPtr )
    {
      v3 = (float *)&unk_825BF8;
      do
      {
        emHit = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], 0, 0, 1u);
        pEm = emHit;
        if ( emHit )
        {
          cEmHit::setParent(emHit, ObjPtr, 0, 0);
          pEm->be_flag_4 |= 0x40000000u;
          YarareInit(pEm, v3[-3], v3[-2], v3[-1], *v3, v3[1], 0, 1u);
          g_R21a_work->emHit_230[*((uint32_t *)v3 + 0xFFFFFFFC)] = pEm;
        }
        v3 += 9;
      }
      while ( (int)v3 < (int)flt_825C88 );
    }
  }
  SceExec(0x14u, R21aEmSetMain, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, R21a_SceBgmCheck, 0, 0, SCE_PRIO_2, 0);
  r21aWork = g_R21a_work;
  g_R21a_work->field_24C = 0;
  r21aWork->unk_250[0] = 0;
  r21aWork->unk_250[1] = 0;
  r21aWork->unk_250[2] = 0;
  r21aWork->unk_250[3] = 0;
  r21aWork->unk_250[4] = 0;
  r21aWork->unk_250[5] = 0;
  r21aWork->unk_250[6] = 0;
  r21aWork->unk_250[7] = 0;
  r21aWork->unk_250[8] = 0;
  r21aWork->unk_250[9] = 0;
  r21aWork->unk_250[0xA] = 0;
  r21aWork->unk_250[0xB] = 0;
  r21aWork->deltaTimeRelated_280 = 0.0;
  r21aWork->deltaTimeRelated_284 = 0.0;
  r21aWork->unk_288[0] = 0;
  r21aWork->unk_288[1] = 0;
  r21aWork->unk_288[2] = 0;
  r21aWork->unk_288[3] = 0;
  r21aWork->unk_288[4] = 0;
  r21aWork->unk_288[5] = 0;
  r21aWork->unk_288[6] = 0;
  r21aWork->unk_248 = 0;
  r21aWork->unk_288[7] = 0;
}

//======================================================================
// dynInit_flt_87C534_plusPi_7000F0
// FO: 0x006FF4F0 | RVA: 0x007000F0 | VA: 0x00B000F0 | address: VERIFIED
// 1.1.0 FO: 0x00700840 | RVA: 0x00701440 | VA: 0x00B01440 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C534_plusPi_7000F0()
{
  flt_87C534 = flt_825C7C + 3.141592741012573;
}

