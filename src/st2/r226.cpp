// st2/r226.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 33 | FO 0x00456410 .. 0x006FF5F0

#include "bio4.h"

// ---- Globals used only by this file ----
ElevatorParam stru_826178 = // EXE VA 0x00C22910 (1.1.0: 0x00C26178) VERIFIED
{
  Ele2FArrival,
  0,
  { 0.0, 0.0, 0.0 },
  { -3300.0, 5000.0, 22200.0 },
  { 0.0, 3.1400001, 0.0 },
  -1,
  14,
  15,
  { 80130.0, 1500.0, -22530.0 },
  { 0.0, -1.6, 0.0 },
  549u
};
int g_r226_emListIdx_mb[13] = { 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 191, 192 }; // EXE VA 0x00C22964 (1.1.0: 0x00C261CC) VERIFIED
ElevatorParam stru_826200 = // EXE VA 0x00C22998 (1.1.0: 0x00C26200) VERIFIED
{
  Ele2FStarting,
  0,
  { 0.0, 0.0, 0.0 },
  { -3300.0, 5000.0, 22200.0 },
  { 0.0, 3.1400001, 0.0 },
  14,
  13,
  15,
  { 80130.0, 1500.0, -22530.0 },
  { 0.0, -1.6, 0.0 },
  549u
};
int g_r226_emWrapIdx_mb[13] = { 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15 }; // EXE VA 0x00C229EC (1.1.0: 0x00C26254) VERIFIED
int dword_8262A8 = 40; // weak | EXE VA 0x00C22A40 (1.1.0: 0x00C262A8) VERIFIED
float dword_8262AC = 100.0; // EXE VA 0x00C22A44 (1.1.0: 0x00C262AC) VERIFIED
float dword_8262B0 = 100.0; // EXE VA 0x00C22A48 (1.1.0: 0x00C262B0) VERIFIED
float dword_8262B4 = 2000.0; // EXE VA 0x00C22A4C (1.1.0: 0x00C262B4) VERIFIED
float dword_8262B8 = 0.0; // EXE VA 0x00C22A50 (1.1.0: 0x00C262B8) VERIFIED
float dword_8262BC = 2000.0; // EXE VA 0x00C22A54 (1.1.0: 0x00C262BC) VERIFIED
float dword_8262C0 = 0.0; // EXE VA 0x00C22A58 (1.1.0: 0x00C262C0) VERIFIED
float flt_8262C4 = 30.0; // weak | EXE VA 0x00C22A5C (1.1.0: 0x00C262C4) VERIFIED
float flt_8262C8 = 30.0; // weak | EXE VA 0x00C22A60 (1.1.0: 0x00C262C8) VERIFIED
float flt_8262CC = 40.0; // weak | EXE VA 0x00C22A64 (1.1.0: 0x00C262CC) VERIFIED
float flt_8262D0 = 20.0; // weak | EXE VA 0x00C22A68 (1.1.0: 0x00C262D0) VERIFIED
float flt_8262D4 = 0.0; // weak | EXE VA 0x00C22A6C (1.1.0: 0x00C262D4) VERIFIED
float flt_8262D8 = 0.0; // weak | EXE VA 0x00C22A70 (1.1.0: 0x00C262D8) VERIFIED
float flt_8262DC = 85.0; // weak | EXE VA 0x00C22A74 (1.1.0: 0x00C262DC) VERIFIED
Vec stru_8262E0 = { 100.0, 100.0, 2000.0 }; // idb | EXE VA 0x00C22A78 (1.1.0: 0x00C262E0) VERIFIED
Vec stru_8262EC = { 0.0, 2000.0, 0.0 }; // idb | EXE VA 0x00C22A84 (1.1.0: 0x00C262EC) VERIFIED
float flt_8262F8 = 85.0; // weak | EXE VA 0x00C22A90 (1.1.0: 0x00C262F8) VERIFIED
float flt_8262FC = 160.0; // weak | EXE VA 0x00C22A94 (1.1.0: 0x00C262FC) VERIFIED
float flt_826304 = 1.5707964; // weak | EXE VA 0x00C22A9C (1.1.0: 0x00C26304) VERIFIED
float flt_826370 = 27.0; // weak | EXE VA 0x00C22B08 (1.1.0: 0x00C26370) VERIFIED
CAMERA g_r226_playerRunCam; // EXE VA 0x00C78DA0 (1.1.0: 0x00C7C620) VERIFIED
R226_WORK_mb *g_R226_work; // EXE VA 0x00C78E98 (1.1.0: 0x00C7C718) VERIFIED
float flt_87C71C; // weak | EXE VA 0x00C78E9C (1.1.0: 0x00C7C71C) VERIFIED

//======================================================================
// R226EmSetMain
// FO: 0x00456410 | RVA: 0x00457010 | VA: 0x00857010 | address: VERIFIED
// 1.1.0 FO: 0x00457680 | RVA: 0x00458280 | VA: 0x00858280 | code: same
// address taken by: R226EventRoboStartEnd, R226Init
//======================================================================
void R226EmSetMain()
{
  uint32_t i;

  SceSleep(1u);
  for ( i = 0; i < 0xD; ++i )
  {
    if ( pG->languageId_4FA3 || g_r226_emListIdx_mb[i] != 0xB7 )
    {
      if ( !cEmWrap::isActive(&g_R226_work->emWrap_2C[g_r226_emWrapIdx_mb[i]]) )
        cEmWrap::setEm(&g_R226_work->emWrap_2C[g_r226_emWrapIdx_mb[i]], g_r226_emListIdx_mb[i], 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setNoSuspend(&g_R226_work->emWrap_2C[g_r226_emWrapIdx_mb[i]], 0);
    }
  }
}

//======================================================================
// R226EventRoboWatchEnd
// FO: 0x004564D0 | RVA: 0x004570D0 | VA: 0x008570D0 | address: VERIFIED
// 1.1.0 FO: 0x00457740 | RVA: 0x00458340 | VA: 0x00858340 | code: same
// called by: nobody found
//======================================================================
void R226EventRoboWatchEnd()
{
  cObjRobo::SetEndEvent(g_R226_work->objRobo_4, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R226EventRoboStartMainSub
// FO: 0x00456510 | RVA: 0x00457110 | VA: 0x00857110 | address: VERIFIED
// 1.1.0 FO: 0x00457780 | RVA: 0x00458380 | VA: 0x00858380 | code: same
// address taken by: R226EventRoboStartMain
//======================================================================
void R226EventRoboStartMainSub(void *idx2)
{
  cObjScr *ObjPtr;
  double i;
  float i2;
  Vec newPos;

  ObjPtr = SmdGetObjPtr((int)idx2);
  if ( ObjPtr )
  {
    for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
    {
      i2 = i;
      if ( i2 >= 60.0 )
        break;
      newPos.x = ObjPtr->pos_94.x;
      newPos.y = i2 * -2000.0 / 60.0 + 1000.0;
      newPos.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &newPos);
      SceSleep(1u);
    }
  }
}

//======================================================================
// R226EventRoboStartEnd
// FO: 0x004565D0 | RVA: 0x004571D0 | VA: 0x008571D0 | address: VERIFIED
// 1.1.0 FO: 0x00457840 | RVA: 0x00458440 | VA: 0x00858440 | code: same
// called by: R226EventRoboStartMain
//======================================================================
void R226EventRoboStartEnd()
{
  uint32_t sndStrNum;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  uint32_t i;
  cObjRobo *objRobo;
  Vec newPos;

  sndStrNum = g_R226_work->sndStrNum_164;
  objRobo = g_R226_work->objRobo_4;
  if ( sndStrNum )
  {
    SndStrReq_0(sndStrNum, 8, 0, 0);
    g_R226_work->sndStrNum_164 = 0;
  }
  if ( (pG->Flags_ROOM_0_174[1] & RMF_BGM_ON_VAL) == 0 )
  {
    SndRoomStrStart(1u, 0, 1);
    pG->Flags_ROOM_0_174[1] |= RMF_BGM_ON_VAL;
  }
  ObjPtr = SmdGetObjPtr(0x3D);
  if ( ObjPtr )
  {
    newPos.x = ObjPtr->pos_94.x;
    newPos.y = -1000.0;
    newPos.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &newPos);
  }
  scrObj = SmdGetObjPtr(0x3E);
  if ( scrObj )
  {
    newPos.x = scrObj->pos_94.x;
    newPos.y = -1000.0;
    newPos.z = scrObj->pos_94.z;
    cModel::setPos(scrObj, &newPos);
  }
  scrObj2 = SmdGetObjPtr(0x3B);
  if ( scrObj2 )
  {
    newPos.x = scrObj2->ang_A0.x;
    newPos.y = scrObj2->ang_A0.y;
    newPos.z = -(3.141592741012573 * 0.0 / 180.0);
    cModel::setAng(scrObj2, &newPos);
  }
  scrObj3 = SmdGetObjPtr(0x3C);
  if ( scrObj3 )
  {
    newPos.x = scrObj3->ang_A0.x;
    newPos.y = scrObj3->ang_A0.y;
    newPos.z = 3.141592741012573 * 0.0 / 180.0;
    cModel::setAng(scrObj3, &newPos);
  }
  for ( i = 0; i < 0xD; ++i )
  {
    if ( pG->languageId_4FA3 || g_r226_emListIdx_mb[i] != 0xB7 )
    {
      if ( !cEmWrap::isActive(&g_R226_work->emWrap_2C[g_r226_emWrapIdx_mb[i]]) )
        cEmWrap::setEm(&g_R226_work->emWrap_2C[g_r226_emWrapIdx_mb[i]], g_r226_emListIdx_mb[i], 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setNoSuspend(&g_R226_work->emWrap_2C[g_r226_emWrapIdx_mb[i]], 0);
    }
  }
  SceExec(0x14u, R226EmSetMain, 0, 0, SCE_PRIO_2, 0);
  *(uint16_t *)&objRobo->r_no_0_32C = 1;
  cObjRobo::SetEndEvent(objRobo, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R226EventRoboWalkPassageGoal
// FO: 0x00456880 | RVA: 0x00457480 | VA: 0x00857480 | address: VERIFIED
// 1.1.0 FO: 0x00457AF0 | RVA: 0x004586F0 | VA: 0x008586F0 | code: same
// address taken by: r226_playerRunMovePassage
//======================================================================
void R226EventRoboWalkPassageGoal()
{
  cObjRobo *objRobo;
  ROOM_SAVE_DATA *RoomSavePtr;
  Vec vec2;
  Vec newPos;

  objRobo = g_R226_work->objRobo_4;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_ROBO_WALK_PASSAGE_END_VAL) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= RSF_EVENT_ROBO_WALK_PASSAGE_END_VAL;
    SceEventStart(0);
    pPL->beginEvent(pPL, 0);
    pPL->setNoSuspend(pPL, 1);
    cObjRobo::SetBeginEvent(objRobo, 0);
    newPos.x = -57500.0;
    newPos.y = 1000.0;
    newPos.z = -16400.0;
    cModel::setPos(pPL, &newPos);
    MotionSetCore(
      pPL,
      &pPL->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x38]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    while ( !MotionGetState(pPL) )
    {
      if ( pPL->Motion_1D8.Seq_frame_B8 > 11.7 && pPL->Motion_1D8.Seq_frame_B8 < 12.3 )
        EstSet_0(0, 0xFFFFFFFF, &pPL->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      SceSleep(1u);
    }
    vec2.x = -30000.0;
    vec2.y = 1000.0;
    vec2.z = -15089.0;
    cModel::setPos(objRobo, &vec2);
    cObjRobo::SetEndEvent(objRobo, 0);
    *(uint16_t *)&objRobo->r_no_0_32C = 2;
    SceAtSetEnable(0x11u, 1);
    SceEventEnd(0);
    SceExit();
  }
}

//======================================================================
// R226EventRoboWalkDoorDie
// FO: 0x00456AC0 | RVA: 0x004576C0 | VA: 0x008576C0 | address: VERIFIED
// 1.1.0 FO: 0x00457D30 | RVA: 0x00458930 | VA: 0x00858930 | code: same
// address taken by: R226Main
//======================================================================
void R226EventRoboWalkDoorDie()
{
  cObjRobo *objRobo;
  Vec newAng;
  Vec newPos;

  objRobo = g_R226_work->objRobo_4;
  SceEventStart(0);
  cObjRobo::SetBeginEvent(objRobo, 0);
  pPL->beginEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 1);
  newPos.x = -50000.0;
  newPos.y = 1200.0;
  newPos.z = -16499.0;
  cModel::setPos(objRobo, &newPos);
  MotionSetCore(
    pPL,
    &pPL->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x6D]),
    0,
    0,
    (MOTION_FLAGS_mb)0x201u,
    0.0,
    0);
  MotionSetCore(
    objRobo,
    &objRobo->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x6E]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  EstSet_0(objRobo, 0xFFFFFFFF, 0, 0, 1u, 0x22u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  newAng.x = 0.0;
  newAng.y = -1.5707964;
  newAng.z = 0.0;
  cModel::setAng(objRobo, &newAng);
  newPos.x = objRobo->pos_94.x - 9062.5;
  newPos.y = objRobo->pos_94.y + 0.0;
  newPos.z = objRobo->pos_94.z + 1042.949951171875;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = -1.5707964;
  newAng.z = 0.0;
  cModel::setAng(pPL, &newAng);
  pG->playerHpCur_4FB4 = 0;
  while ( 1 )
    SceSleep(1u);
}

//======================================================================
// ButtonCount
// FO: 0x00456CB0 | RVA: 0x004578B0 | VA: 0x008578B0 | address: VERIFIED
// 1.1.0 FO: 0x00457F20 | RVA: 0x00458B20 | VA: 0x00858B20 | code: same
// called by: r226_playerRunMoveBridge, r226_playerRunMovePassage
//======================================================================
char ButtonCount(
        int *a1,
        int *a2,
        int *a3,
        float *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        uint16_t *pMot,
        int a10)
{
  uint8_t dynamicDifficultyLevel;
  int v11;
  cPlayer *player;
  bool flag;
  int v15;
  uint16_t *pSeq;
  int v17;
  float v19;
  char v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float start_seq_frame;

  dynamicDifficultyLevel = pG->dynamicDifficultyLevel_4F98;
  v11 = a6;
  player = pPL;
  v20 = 0;
  if ( dynamicDifficultyLevel <= 3u )
    a6 += 4;
  if ( dynamicDifficultyLevel >= 4u && dynamicDifficultyLevel <= 6u )
    a6 = v11 + 1;
  if ( dynamicDifficultyLevel >= 7u && dynamicDifficultyLevel <= 9u )
    a6 = v11;
  if ( dynamicDifficultyLevel >= 0xAu )
    a6 = v11 - 1;
  v19 = pG->deltaTime_70 + *a4;
  *a4 = v19;
  v22 = (float)a6;
  if ( v22 < (double)v19 )
  {
    *a4 = v22;
    flag = *a1 - a7 < 0;
    *a1 -= a7;
    if ( flag )
      *a1 = 0;
  }
  v15 = *a1 / a5;
  *a3 = v15;
  if ( v15 > a8 - 1 )
    *a3 = a8 - 1;
  if ( *a2 != *a3 )
  {
    *a2 = *a3;
    pSeq = *(uint16_t **)(a10 + 4 * *a3);
    v21 = (float)*pSeq;
    v23 = player->Motion_1D8.Seq_frame_B8 / (double)player->Motion_1D8.Seq_frame_num_BC;
    v24 = v23 * v21;
    start_seq_frame = v24 + pG->deltaTime_70;
    if ( start_seq_frame >= (double)v21 )
      start_seq_frame = 0.0;
    MotionSetCore(
      player,
      &player->Motion_1D8,
      pMot,
      pSeq,
      player->Motion_1D8.Hokan_cnt_C5,
      (MOTION_FLAGS_mb)5u,
      start_seq_frame,
      0);
    v20 = 1;
  }
  if ( KeyTrgCheck(KEY_A) )
  {
    *a1 += (int)*a4;
    v17 = a8 * a5 - 1;
    *a4 = 0.0;
    if ( *a1 > v17 )
      *a1 = v17;
  }
  return v20;
}

//======================================================================
// R226CalcActiveEmWarp
// FO: 0x00456EA0 | RVA: 0x00457AA0 | VA: 0x00857AA0 | address: VERIFIED
// 1.1.0 FO: 0x00458110 | RVA: 0x00458D10 | VA: 0x00858D10 | code: same
// called by: R226EventPassageSwitchEnd
//======================================================================
int R226CalcActiveEmWarp()
{
  int v0;
  int i;

  v0 = 0;
  for ( i = 0; i < 0x16; ++i )
  {
    if ( cEmWrap::isActive(&g_R226_work->emWrap_2C[i]) )
      ++v0;
  }
  return v0;
}

//======================================================================
// r226_SceBgmCheck
// FO: 0x00456EE0 | RVA: 0x00457AE0 | VA: 0x00857AE0 | address: VERIFIED
// 1.1.0 FO: 0x00458150 | RVA: 0x00458D50 | VA: 0x00858D50 | code: same
// GameCube name: SceBgmCheck
// address taken by: R226Init
//======================================================================
void r226_SceBgmCheck()
{
  char v0;

  v0 = 0;
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0]
         & RSF_EVENT_ROBO_WALK_PASSAGE_START_VAL) == 0 )
  {
    if ( SceCkFindPL(0) == 1 )
    {
      if ( v0 )
        goto LABEL_8;
      SndRoomStrStart(1u, 0, 1);
      v0 = 1;
      SceSleep(1u);
    }
    else
    {
      if ( v0 == 1 )
      {
        SndRoomStrStop(3);
        v0 = 0;
      }
LABEL_8:
      SceSleep(1u);
    }
  }
}

//======================================================================
// r226_playerRunDieBridge
// FO: 0x00456F70 | RVA: 0x00457B70 | VA: 0x00857B70 | address: VERIFIED
// 1.1.0 FO: 0x004581E0 | RVA: 0x00458DE0 | VA: 0x00858DE0 | code: same
// address taken by: R226Main, r226_playerRunDieSet
//======================================================================
void r226_playerRunDieBridge(cPlayer *pEm)
{
  R226_WORK_mb *r226Work;
  GLOBAL_WK *game;
  float timer;
  Vec newPos;

  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
    r226Work = g_R226_work;
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x36]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    CameraControl::MotionSet(&CamCtrl, (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x60], 0.0, 0);
    pG->playerHpCur_4FB4 = 0;
    pEm->atari_2B4.m_flag_1A &= 0xFCFFu;
    PlSetDamageSe(0xA);
    r226Work = g_R226_work;
    g_R226_work->timer_160 = 100.0;
    ++pEm->r_no_2_FE;
  }
  game = pG;
  timer = pG->deltaTime_70 * 10.0 + r226Work->timer_160;
  r226Work->timer_160 = timer;
  newPos.x = pEm->pos_94.x;
  newPos.y = pEm->pos_94.y - timer * game->deltaTime_70;
  newPos.z = pEm->pos_94.z;
  cModel::setPos(pEm, &newPos);
  if ( pEm->Motion_1D8.Seq_frame_B8 > 22.700001 && pEm->Motion_1D8.Seq_frame_B8 < 23.299999 )
    PlSetDamageSe(0xD);
  MotionMove(pEm, 0);
}

//======================================================================
// r226_playerRunCamInitBridge
// FO: 0x00457120 | RVA: 0x00457D20 | VA: 0x00857D20 | address: VERIFIED
// 1.1.0 FO: 0x00458390 | RVA: 0x00458F90 | VA: 0x00858F90 | code: same
// called by: nobody found
//======================================================================
void r226_playerRunCamInitBridge()
{
  R226_WORK_mb *r226Work;
  float v1;
  float v2;
  float v3;

  r226Work = g_R226_work;
  v1 = dword_8262B0;
  g_R226_work->field_148.x = dword_8262AC;
  v2 = dword_8262B4;
  r226Work->field_148.y = v1;
  r226Work->field_154.x = dword_8262B8;
  v3 = dword_8262C0;
  r226Work->field_148.z = v2;
  r226Work->field_154.y = dword_8262BC;
  r226Work->field_154.z = v3;
}

//======================================================================
// r226_playerRunCamMovePassage
// FO: 0x00457190 | RVA: 0x00457D90 | VA: 0x00857D90 | address: VERIFIED
// 1.1.0 FO: 0x00458400 | RVA: 0x00459000 | VA: 0x00859000 | code: same
// called by: r226_playerRunMovePassage
//======================================================================
void r226_playerRunCamMovePassage(cPlayer *player, float per)
{
  GLOBAL_WK *game;
  float src;
  Vec dst;
  Vec pos2;

  game = pG;
  g_r226_playerRunCam.CamPoint_A4.Fovy_1C = flt_8262F8;
  PSMTXMultVec(player->mat_C, &stru_8262E0, &dst);
  PSMTXMultVec(player->mat_C, &stru_8262EC, &pos2);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &pos2, &g_r226_playerRunCam.CamPoint_A4.Target_C, per);
  PosToPos(&game->Camera_74.CamPoint_A4.Campos_0, &dst, &g_r226_playerRunCam.CamPoint_A4.Campos_0, per);
  g_r226_playerRunCam.Up_C4.x = 0.0;
  g_r226_playerRunCam.Up_C4.y = 1.0;
  g_r226_playerRunCam.Up_C4.z = 0.0;
  src = (g_r226_playerRunCam.CamPoint_A4.Campos_0.y - g_r226_playerRunCam.CamPoint_A4.Target_C.y)
      * (g_r226_playerRunCam.CamPoint_A4.Campos_0.y - g_r226_playerRunCam.CamPoint_A4.Target_C.y)
      + (g_r226_playerRunCam.CamPoint_A4.Campos_0.x - g_r226_playerRunCam.CamPoint_A4.Target_C.x)
      * (g_r226_playerRunCam.CamPoint_A4.Campos_0.x - g_r226_playerRunCam.CamPoint_A4.Target_C.x)
      + (g_r226_playerRunCam.CamPoint_A4.Campos_0.z - g_r226_playerRunCam.CamPoint_A4.Target_C.z)
      * (g_r226_playerRunCam.CamPoint_A4.Campos_0.z - g_r226_playerRunCam.CamPoint_A4.Target_C.z);
  g_r226_playerRunCam.cam_field_F4 = SQRTF(src);
  CameraSetOrientationUp(&g_r226_playerRunCam);
  CamCtrl.m_pExtraCamera_250 = &g_r226_playerRunCam;
}

//======================================================================
// r226_playerRunCamMoveBridge
// FO: 0x004572E0 | RVA: 0x00457EE0 | VA: 0x00857EE0 | address: VERIFIED
// 1.1.0 FO: 0x00458550 | RVA: 0x00459150 | VA: 0x00859150 | code: same
// called by: r226_playerRunMoveBridge
// call: void __usercall r226_playerRunCamMoveBridge(cPlayer *pPl@<ecx>, float a2)
//======================================================================
void r226_playerRunCamMoveBridge(cPlayer *pPl, float per)
{
  CAMERA *p_Camera;
  R226_WORK_mb *r226Work;
  float *mat;
  float src;
  Vec dst;
  Vec pos2;

  g_r226_playerRunCam.CamPoint_A4.Fovy_1C = flt_8262DC;
  p_Camera = &pG->Camera_74;
  r226Work = g_R226_work;
  if ( (pG->Flags_ROOM_0_174[0] & RMF_BRIDGE_ST_00_VAL) != 0 )
  {
    g_R226_work->field_148.x = g_R226_work->field_148.x + flt_8262C4;
    r226Work->field_148.y = r226Work->field_148.y + flt_8262C8;
    r226Work->field_148.z = flt_8262CC + r226Work->field_148.z;
    r226Work->field_154.x = r226Work->field_154.x + flt_8262D0;
    r226Work->field_154.y = r226Work->field_154.y + flt_8262D4;
    r226Work->field_154.z = r226Work->field_154.z + flt_8262D8;
  }
  mat = pPl->mat_C[0];
  PSMTXMultVec(pPl->mat_C, &r226Work->field_148, &dst);
  PSMTXMultVec((const float (*)[4])mat, &g_R226_work->field_154, &pos2);
  PosToPos(&p_Camera->CamPoint_A4.Target_C, &pos2, &g_r226_playerRunCam.CamPoint_A4.Target_C, per);
  PosToPos(&p_Camera->CamPoint_A4.Campos_0, &dst, &g_r226_playerRunCam.CamPoint_A4.Campos_0, per);
  g_r226_playerRunCam.Up_C4.x = 0.0;
  g_r226_playerRunCam.Up_C4.y = 1.0;
  g_r226_playerRunCam.Up_C4.z = 0.0;
  src = (g_r226_playerRunCam.CamPoint_A4.Campos_0.y - g_r226_playerRunCam.CamPoint_A4.Target_C.y)
      * (g_r226_playerRunCam.CamPoint_A4.Campos_0.y - g_r226_playerRunCam.CamPoint_A4.Target_C.y)
      + (g_r226_playerRunCam.CamPoint_A4.Campos_0.x - g_r226_playerRunCam.CamPoint_A4.Target_C.x)
      * (g_r226_playerRunCam.CamPoint_A4.Campos_0.x - g_r226_playerRunCam.CamPoint_A4.Target_C.x)
      + (g_r226_playerRunCam.CamPoint_A4.Campos_0.z - g_r226_playerRunCam.CamPoint_A4.Target_C.z)
      * (g_r226_playerRunCam.CamPoint_A4.Campos_0.z - g_r226_playerRunCam.CamPoint_A4.Target_C.z);
  g_r226_playerRunCam.cam_field_F4 = SQRTF(src);
  CameraSetOrientationUp(&g_r226_playerRunCam);
  CamCtrl.m_pExtraCamera_250 = &g_r226_playerRunCam;
}

//======================================================================
// r226_playerRunCamDiePassage
// FO: 0x004574E0 | RVA: 0x004580E0 | VA: 0x008580E0 | address: VERIFIED
// 1.1.0 FO: 0x00458750 | RVA: 0x00459350 | VA: 0x00859350 | code: same
// called by: r226_playerRunDiePassage
// call: __thiscall
//======================================================================
void r226_playerRunCamDiePassage(cModel *this)
{
  GLOBAL_WK *game;
  cParts *PartsPtr;
  float z;
  float src;

  game = pG;
  g_r226_playerRunCam.CamPoint_A4.Fovy_1C = flt_826370;
  PartsPtr = cModel::getPartsPtr(this, 0);
  PosToPos(&game->Camera_74.CamPoint_A4.Target_C, &PartsPtr->world_70, &g_r226_playerRunCam.CamPoint_A4.Target_C, 1.0);
  g_r226_playerRunCam.CamPoint_A4.Campos_0.x = game->Camera_74.CamPoint_A4.Campos_0.x;
  g_r226_playerRunCam.CamPoint_A4.Campos_0.y = game->Camera_74.CamPoint_A4.Campos_0.y;
  z = game->Camera_74.CamPoint_A4.Campos_0.z;
  g_r226_playerRunCam.Up_C4.x = 0.0;
  g_r226_playerRunCam.CamPoint_A4.Campos_0.z = z;
  g_r226_playerRunCam.Up_C4.y = 1.0;
  g_r226_playerRunCam.Up_C4.z = 0.0;
  src = (g_r226_playerRunCam.CamPoint_A4.Campos_0.y - g_r226_playerRunCam.CamPoint_A4.Target_C.y)
      * (g_r226_playerRunCam.CamPoint_A4.Campos_0.y - g_r226_playerRunCam.CamPoint_A4.Target_C.y)
      + (g_r226_playerRunCam.CamPoint_A4.Campos_0.x - g_r226_playerRunCam.CamPoint_A4.Target_C.x)
      * (g_r226_playerRunCam.CamPoint_A4.Campos_0.x - g_r226_playerRunCam.CamPoint_A4.Target_C.x)
      + (z - g_r226_playerRunCam.CamPoint_A4.Target_C.z) * (z - g_r226_playerRunCam.CamPoint_A4.Target_C.z);
  g_r226_playerRunCam.cam_field_F4 = SQRTF(src);
  CameraSetOrientationUp(&g_r226_playerRunCam);
  CamCtrl.m_pExtraCamera_250 = &g_r226_playerRunCam;
}

//======================================================================
// r226_playerPillarDownTask
// FO: 0x004575F0 | RVA: 0x004581F0 | VA: 0x008581F0 | address: VERIFIED
// 1.1.0 FO: 0x00458860 | RVA: 0x00459460 | VA: 0x00859460 | code: same
// address taken by: r226_playerPillarDownCk
//======================================================================
void r226_playerPillarDownTask(void *idx2)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  int v3;
  EST_ID id2;
  float *p_x;
  int v6;
  GLOBAL_WK *game;
  double v8;
  cPlayer *player;
  float v10;
  float v11;
  int v12;
  uint32_t v13[8];
  uint32_t v14[8];

  player = pPL;
  ObjPtr = SmdGetObjPtr((int)idx2);
  scrObj = ObjPtr;
  if ( !ObjPtr )
    return;
  ObjPtr->be_flag_4 |= 0x20u;
  v3 = 0;
  if ( idx2 != (void *)8 )
  {
    if ( idx2 == (void *)9 )
    {
      v3 = 1;
    }
    else if ( idx2 == (void *)0xA )
    {
      v3 = 2;
    }
    else if ( idx2 == (void *)0xB )
    {
      v3 = 3;
    }
    else if ( idx2 == (void *)0xC )
    {
      v3 = 4;
    }
    else if ( idx2 == (void *)0xD )
    {
      v3 = 5;
    }
    else if ( idx2 == (void *)0xE )
    {
      v3 = 6;
    }
    else if ( idx2 == (void *)0xF )
    {
      v3 = 7;
    }
  }
  v10 = 0.0;
  v13[0] = 0x3C;
  v13[1] = 0x3C;
  v13[2] = 0x3C;
  v13[3] = 0x3C;
  v13[4] = 0x3C;
  v13[5] = 0x3C;
  v13[6] = 0x3C;
  v13[7] = 0x3C;
  v14[0] = 3;
  v14[1] = 3;
  v14[2] = 5;
  v14[3] = 3;
  v14[4] = 3;
  v14[5] = 4;
  v14[6] = 6;
  v14[7] = 3;
  v12 = 1;
  if ( idx2 == (void *)0xE )
  {
    pG->Flags_ROOM_0_174[0] |= RMF_PILLAR_ESCAPE_LAST_VAL;
LABEL_23:
    MotionSetCore(
      ObjPtr,
      &ObjPtr->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x41]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    goto LABEL_25;
  }
  if ( idx2 != (void *)8 && idx2 != (void *)9 && idx2 != (void *)0xA && idx2 != (void *)0xB )
    goto LABEL_23;
  MotionSetCore(
    ObjPtr,
    &ObjPtr->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x40]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
LABEL_25:
  id2 = v14[v3];
  scrObj->be_flag_4 |= 0x20u;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id2, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  p_x = &scrObj->pos_94.x;
  SndCall(6u, 0xAu, &scrObj->pos_94, 0, 0, 0);
  v6 = v13[v3];
  while ( 1 )
  {
    game = pG;
    v10 = pG->deltaTime_70 + v10;
    v8 = v10;
    v11 = (float)v6;
    if ( v11 <= (double)v10 )
      break;
    if ( v12 == 1 && (double)(0x5A * v6 / 0x64) <= v8 )
    {
      pG->Flags_ROOM_0_174[1] |= RMF_PLAYER_DIE_PASSAGE_SET_VAL;
      game = pG;
      v12 = 0;
    }
    if ( (game->Flags_ROOM_0_174[0] & RMF_PILLAR_ESCAPE_ON_VAL) != 0
      && v12 == 1
      && (double)(0x50 * v6 / 0x64) <= v8
      && pPL->pos_94.x > *p_x - 3000.0 - v8 * flt_8262FC )
    {
      game->Flags_ROOM_0_174[1] |= RMF_PLAYER_DIE_PASSAGE_SET_VAL;
      game = pG;
      v12 = 0;
    }
    if ( (game->Flags_ROOM_0_174[0] & RMF_PILLAR_ESCAPE_ING_VAL) != 0 )
    {
      v12 = 0;
      SceSleep(1u);
    }
    else
    {
      if ( v12 == 1 && *p_x - 8000.0 > player->pos_94.x )
        game->Flags_ROOM_0_174[0] |= RMF_PILLAR_ESCAPE_ON_VAL;
      SceSleep(1u);
    }
  }
  SndCall(6u, 0xBu, &scrObj->pos_94, 0, 0, 0);
  pG->Flags_ROOM_0_174[0] &= ~RMF_PILLAR_ESCAPE_ON_VAL;
  scrObj->be_flag_4 &= ~2u;
}

//======================================================================
// r226_playerRunCheckQTE_maybe
// FO: 0x004579A0 | RVA: 0x004585A0 | VA: 0x008585A0 | address: VERIFIED
// 1.1.0 FO: 0x00458C10 | RVA: 0x00459810 | VA: 0x00859810 | code: same
// called by: r226_playerRunMoveBridge, r226_playerRunMovePassage
//======================================================================
int r226_playerRunCheckQTE_maybe()
{
  if ( WPadMode == 1 )
  {
    if ( (Key.btn_trg_20.lo & LO_KEY_A) != 0 && (Key.btn_on_18.lo & LO_KEY_B) != 0
      || (Key.btn_on_18.lo & LO_KEY_A) != 0 && (Key.btn_trg_20.lo & LO_KEY_B) != 0 )
    {
      return 1;
    }
  }
  else if ( Key.triggerRight_B && Key.triggerLeft_A )
  {
    return 0xFFFFFFFF;
  }
  return 0;
}

//======================================================================
// R226EventRoboWatchCancel
// FO: 0x00457A30 | RVA: 0x00458630 | VA: 0x00858630 | address: VERIFIED
// 1.1.0 FO: 0x00458CA0 | RVA: 0x004598A0 | VA: 0x008598A0 | code: same
// address taken by: R226EventRoboWatchMain
//======================================================================
void R226EventRoboWatchCancel()
{
  R226_WORK_mb *r226Work;
  uint32_t sndStrNum;

  r226Work = g_R226_work;
  sndStrNum = g_R226_work->sndStrNum_164;
  if ( sndStrNum )
  {
    SndStrReq_0(sndStrNum, 8, 0, 0);
    r226Work = g_R226_work;
    g_R226_work->sndStrNum_164 = 0;
  }
  cObjRobo::SetEndEvent(r226Work->objRobo_4, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R226EventRoboStartMain
// FO: 0x00457AA0 | RVA: 0x004586A0 | VA: 0x008586A0 | address: VERIFIED
// 1.1.0 FO: 0x00458D10 | RVA: 0x00459910 | VA: 0x00859910 | code: same
// address taken by: R226Init
//======================================================================
void R226EventRoboStartMain()
{
  cObjRobo *objRobo;
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  double i;
  cObjScr *scrObj2;
  cModel *model;
  GLOBAL_WK *game;
  uint32_t j;
  float i2;
  float v10;
  Vec vec2;
  Vec newPos;

  objRobo = g_R226_work->objRobo_4;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_ROBO_START_VAL) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= RSF_EVENT_ROBO_START_VAL;
    SceAtSetEnable(0x17u, 0);
    ObjPtr = SmdGetObjPtr(0x3D);
    if ( ObjPtr )
    {
      newPos.x = ObjPtr->pos_94.x;
      newPos.y = 1000.0;
      newPos.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &newPos);
    }
    scrObj = SmdGetObjPtr(0x3E);
    if ( scrObj )
    {
      newPos.x = scrObj->pos_94.x;
      newPos.y = 1000.0;
      newPos.z = scrObj->pos_94.z;
      cModel::setPos(scrObj, &newPos);
    }
    SceEventStart(0);
    cObjRobo::SetBeginEvent(objRobo, 0);
    SceSetEventCancel(1, R226EventRoboStartEnd, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 9);
    if ( !cEmWrap::isActive(&g_R226_work->emWrap_2C[9]) )
      cEmWrap::setEm(&g_R226_work->emWrap_2C[9], 0xB9u, 0xFFFFFFFF, 1, 1, 1);
    vec2.x = -3300.0;
    vec2.y = 5000.0;
    vec2.z = -31650.0;
    cEmWrap::setGoto(&g_R226_work->emWrap_2C[9], &vec2, 1);
    cEmWrap::setNoSuspend(&g_R226_work->emWrap_2C[9], 1u);
    for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
    {
      i2 = i;
      if ( i2 >= 90.0 || cEmWrap::ckGoto(&g_R226_work->emWrap_2C[9]) != 1 )
        break;
      SceSleep(1u);
    }
    SndRoomStrStart(1u, 0, 1);
    pG->Flags_ROOM_0_174[1] |= RMF_BGM_ON_VAL;
    scrObj2 = SmdGetObjPtr(0x3C);
    model = scrObj2;
    if ( scrObj2 )
    {
      SndCall(6u, 0, &scrObj2->pos_94, 0, 0, 0);
      newPos.x = model->ang_A0.x;
      newPos.y = model->ang_A0.y;
      newPos.z = pG->deltaTime_70 * 0.06981317202250163 + model->ang_A0.z;
      cModel::setAng(model, &newPos);
      v10 = 3.141592741012573 * 0.0 / 180.0;
      while ( model->ang_A0.z < (double)v10 )
      {
        SceSleep(1u);
        newPos.x = model->ang_A0.x;
        newPos.y = model->ang_A0.y;
        newPos.z = pG->deltaTime_70 * 0.06981317202250163 + model->ang_A0.z;
        cModel::setAng(model, &newPos);
      }
      newPos.x = model->ang_A0.x;
      newPos.y = model->ang_A0.y;
      newPos.z = 3.141592741012573 * 0.0 / 180.0;
      cModel::setAng(model, &newPos);
    }
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 8);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Fu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    g_R226_work->sndStrNum_164 = SndStrPlayBlock(1, 0x2B, 0.0);
    SceExec(0x14u, R226EventRoboStartMainSub, (void *)0x3D, 0, SCE_PRIO_2, 0);
    SceSleep(0x1Eu);
    SceExec(0x14u, R226EventRoboStartMainSub, (void *)0x3E, 0, SCE_PRIO_2, 0);
    SceSleep(0x3Cu);
    SceSleep(0xAu);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    game = pG;
    for ( j = 0; j < 0xD; ++j )
    {
      if ( game->languageId_4FA3 || g_r226_emListIdx_mb[j] != 0xB7 )
      {
        if ( !cEmWrap::isActive(&g_R226_work->emWrap_2C[g_r226_emWrapIdx_mb[j]]) )
          cEmWrap::setEm(&g_R226_work->emWrap_2C[g_r226_emWrapIdx_mb[j]], g_r226_emListIdx_mb[j], 0xFFFFFFFF, 0, 1, 1);
        cEmWrap::setNoSuspend(&g_R226_work->emWrap_2C[g_r226_emWrapIdx_mb[j]], 1u);
        game = pG;
      }
    }
    MotionSetCore(
      objRobo,
      &objRobo->Motion_1D8,
      (uint16_t *)((char *)game->pRoom_40 + game->pRoom_40[0x43]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    CameraControl::CutCall(&CamCtrl, 0xA);
    while ( !MotionGetState(objRobo) )
      SceSleep(1u);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R226EventRoboStartEnd();
  }
}

//======================================================================
// r226_playerRunDiePassage
// FO: 0x004580B0 | RVA: 0x00458CB0 | VA: 0x00858CB0 | address: VERIFIED
// 1.1.0 FO: 0x00459320 | RVA: 0x00459F20 | VA: 0x00859F20 | code: same
// address taken by: R226Main, r226_playerRunDieSet
//======================================================================
void r226_playerRunDiePassage(cPlayer *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
    {
      r226_playerRunCamDiePassage(pEm);
      return;
    }
  }
  else
  {
    MotionSetCore(
      pEm,
      &pEm->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x36]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pG->playerHpCur_4FB4 = 0;
    PlSetDamageSe(0xA);
    SndCall(1u, 0x4Bu, &pPL->pos_94, 0, 0, 0);
    ++pEm->r_no_2_FE;
  }
  if ( pEm->Motion_1D8.Seq_frame_B8 > 22.700001 && pEm->Motion_1D8.Seq_frame_B8 < 23.299999 )
    PlSetDamageSe(0xD);
  if ( pEm->Motion_1D8.Seq_frame_B8 > 21.700001 && pEm->Motion_1D8.Seq_frame_B8 < 22.299999 )
    SndCall(5u, 5u, &pPL->pos_94, 0, 0, 0);
  MotionMove(pEm, 0);
  r226_playerRunCamDiePassage(pEm);
}

//======================================================================
// r226_playerPillarDownCk
// FO: 0x00458200 | RVA: 0x00458E00 | VA: 0x00858E00 | address: VERIFIED
// 1.1.0 FO: 0x00459470 | RVA: 0x0045A070 | VA: 0x0085A070 | code: same
// called by: r226_playerRunMovePassage
// call: void __usercall r226_playerPillarDownCk(ROOM_FLAG_R226 a1@<eax>, int a2, void *param, float a4, int a5)
//======================================================================
void r226_playerPillarDownCk(ROOM_FLAG_R226 a1, int em, void *param, float a4, int a5)
{
  uint32_t v5;
  uint32_t v6;
  cObjScr *ObjPtr;

  v5 = 0x80000000 >> (a1 & 0x1F);
  v6 = (uint32_t)a1 >> 5;
  if ( (v5 & pG->Flags_ROOM_0_174[(uint32_t)a1 >> 5]) == 0 )
  {
    ObjPtr = SmdGetObjPtr((int)param);
    if ( ObjPtr )
    {
      if ( ObjPtr->pos_94.x + a4 > pPL->pos_94.x )
      {
        *(uint32_t *)(em + 0x334) = a5;
        SceExec(0x14u, r226_playerPillarDownTask, param, 6u, SCE_PRIO_2, 0);
        pG->Flags_ROOM_0_174[v6] |= v5;
      }
    }
  }
}

//======================================================================
// R226EventRoboWatchMain
// FO: 0x004582B0 | RVA: 0x00458EB0 | VA: 0x00858EB0 | address: VERIFIED
// 1.1.0 FO: 0x00459520 | RVA: 0x0045A120 | VA: 0x0085A120 | code: same
// address taken by: R226Init
//======================================================================
void R226EventRoboWatchMain()
{
  cObjRobo *objRobo;
  ROOM_SAVE_DATA *RoomSavePtr;

  objRobo = g_R226_work->objRobo_4;
  if ( (pPL->stat_468 & 0x100) == 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_ROBO_WATCH_VAL) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= RSF_EVENT_ROBO_WATCH_VAL;
    SceAtSetEnable(0x18u, 0);
    SceEventStart(1);
    cObjRobo::SetBeginEvent(objRobo, 0);
    g_R226_work->sndStrNum_164 = SndStrReq(0, 0x16, 0x80000003, 0, 0, 0.0);
    SceSetEventCancel(1, R226EventRoboWatchCancel, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 0xC);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    cObjRobo::SetEndEvent(g_R226_work->objRobo_4, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    SceExit();
  }
}

//======================================================================
// R226EventPassageSwitchEnd
// FO: 0x00458430 | RVA: 0x00459030 | VA: 0x00859030 | address: VERIFIED
// 1.1.0 FO: 0x004596A0 | RVA: 0x0045A2A0 | VA: 0x0085A2A0 | code: same
// called by: R226EventPassageSwitchMain
//======================================================================
void R226EventPassageSwitchEnd(void *a1)
{
  uint32_t at_no;
  int idx2;
  int idx3;
  int v4;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  double v7;
  cSat *satInsts;
  cObjScr *scrObj2;
  ROOM_SAVE_DATA *RoomSavePtr;
  R226_WORK_mb *r226Work;
  ROOM_SAVE_DATA *roomSave;
  R226_WORK_mb *r226Work2;
  cEmWrap *p_emWrap;
  ROOM_SAVE_DATA *roomSave2;
  R226_WORK_mb *r226Work3;
  Vec newPos;

  if ( a1 )
  {
    at_no = 0x15;
    idx2 = 0x3C;
    idx3 = 0x3E;
    v4 = 2;
  }
  else
  {
    at_no = 0x14;
    idx2 = 0x3B;
    idx3 = 0x3D;
    v4 = 1;
  }
  ObjPtr = SmdGetObjPtr(idx3);
  if ( ObjPtr )
  {
    newPos.x = ObjPtr->pos_94.x;
    newPos.y = 1000.0;
    newPos.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &newPos);
  }
  scrObj = SmdGetObjPtr(idx2);
  if ( scrObj )
  {
    newPos.x = scrObj->ang_A0.x;
    newPos.y = scrObj->ang_A0.y;
    if ( a1 )
      v7 = -1.5707964;
    else
      v7 = 1.5707964;
    newPos.z = v7;
    cModel::setAng(scrObj, &newPos);
  }
  SceAtSetEnable(at_no, 0);
  satInsts = g_R226_work->satInsts_18[v4];
  if ( satInsts )
    satInsts->m_Flag_2A |= 4u;
  if ( a1 == (void *)1 )
  {
    scrObj2 = SmdGetObjPtr(0x4C);
    if ( scrObj2 )
    {
      newPos.x = -1935.0;
      newPos.y = scrObj2->pos_94.y;
      newPos.z = scrObj2->pos_94.z;
      cModel::setPos(scrObj2, &newPos);
      SceAtSetEnable(0x23u, 0);
    }
LABEL_16:
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EMRESET00_VAL) == 0 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      r226Work = g_R226_work;
      RoomSavePtr->save_flg_4[0] |= RSF_EMRESET00_VAL;
      cEmWrap::setEm(r226Work->emWrap_2C, 0xAEu, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setEm(&g_R226_work->emWrap_2C[1], 0xAFu, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setEm(&g_R226_work->emWrap_2C[2], 0xB0u, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setFlag(g_R226_work->emWrap_2C, 1);
      cEmWrap::setFlag(&g_R226_work->emWrap_2C[1], 1);
      cEmWrap::setFlag(&g_R226_work->emWrap_2C[2], 1);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EMRESET_1F_VAL) == 0
      && R226CalcActiveEmWarp() <= 4 )
    {
      roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      r226Work2 = g_R226_work;
      roomSave->save_flg_4[0] |= RSF_EMRESET_1F_VAL;
      cEmWrap::setEm(&r226Work2->emWrap_2C[0x13], 0xAAu, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setEm(&g_R226_work->emWrap_2C[0x14], 0xABu, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setEm(&g_R226_work->emWrap_2C[0x15], 0xACu, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setFlag(&g_R226_work->emWrap_2C[0x13], 1);
      cEmWrap::setFlag(&g_R226_work->emWrap_2C[0x14], 1);
      p_emWrap = &g_R226_work->emWrap_2C[0x15];
LABEL_21:
      cEmWrap::setFlag(p_emWrap, 1);
      goto LABEL_22;
    }
    goto LABEL_22;
  }
  if ( a1 )
    goto LABEL_16;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EMRESET_3F_VAL) == 0
    && R226CalcActiveEmWarp() <= 4 )
  {
    roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    r226Work3 = g_R226_work;
    roomSave2->save_flg_4[0] |= RSF_EMRESET_3F_VAL;
    cEmWrap::setEm(&r226Work3->emWrap_2C[0x10], 0xC3u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R226_work->emWrap_2C[0x11], 0xC4u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R226_work->emWrap_2C[0x12], 0xC5u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setFlag(&g_R226_work->emWrap_2C[0x10], 1);
    cEmWrap::setFlag(&g_R226_work->emWrap_2C[0x11], 1);
    p_emWrap = &g_R226_work->emWrap_2C[0x12];
    goto LABEL_21;
  }
LABEL_22:
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// r226_playerRunMovePassage
// FO: 0x004588F0 | RVA: 0x004594F0 | VA: 0x008594F0 | address: VERIFIED
// 1.1.0 FO: 0x00459B60 | RVA: 0x0045A760 | VA: 0x0085A760 | code: same
// GameCube name: playerRunMovePassage
// address taken by: R226EventRoboWalkPassageStart
//======================================================================
void r226_playerRunMovePassage(cPlayer *pEm)
{
  uint32_t *pRoom;
  uint32_t *pRoom2;
  uint32_t v3;
  uint32_t v4;
  int r_no_2;
  uint16_t *pMot;
  cEm *pEmCatch;
  double v8;
  R226_WORK_mb *r226Work;
  int v10;
  bool flag;
  float v12;
  float v13;
  uint16_t *pSeq[8];

  pRoom = pG->pRoom_40;
  pRoom2 = pRoom;
  pSeq[0] = (uint16_t *)((char *)pRoom + pRoom[0x2D]);
  pSeq[1] = (uint16_t *)((char *)pRoom + pRoom[0x2E]);
  pSeq[2] = (uint16_t *)((char *)pRoom + pRoom[0x2F]);
  pSeq[3] = (uint16_t *)((char *)pRoom + pRoom[0x30]);
  pSeq[4] = (uint16_t *)((char *)pRoom + pRoom[0x31]);
  v3 = pRoom[0x2C];
  pSeq[5] = (uint16_t *)((char *)pRoom + pRoom[0x32]);
  v4 = pRoom[0x33];
  pSeq[7] = (uint16_t *)((char *)pRoom + pRoom[0x34]);
  r_no_2 = pEm->r_no_2_FE;
  pMot = (uint16_t *)((char *)pRoom2 + v3);
  pEmCatch = pEm->pEmCatch_3C0;
  pSeq[6] = (uint16_t *)((char *)pRoom2 + v4);
  v8 = 1.0;
  switch ( r_no_2 )
  {
    case 0:
      pEm->m_Work0_428 = 0x55;
      Cockpit::lifeMeterDisp(&Cckpt, 0);
      pPL->pos_94.x = -8540.0;
      pPL->pos_94.y = 1000.0;
      pPL->pos_94.z = -16430.0;
      r226Work = g_R226_work;
      pEm->ang_A0.y = -1.5707964;
      r226Work->motionData_134[0] = 0;
      r226Work->motionData_134[1] = 0;
      r226Work->motionData_134[2] = 0;
      r226Work->motionData_C_140 = 0.0;
      pEm->r_no_2_FE = 1;
      goto LABEL_4;
    case 1:
      r226Work = g_R226_work;
LABEL_4:
      MotionSetCore(pEm, &pEm->Motion_1D8, pMot, pSeq[r226Work->motionData_134[2]], 0xAu, (MOTION_FLAGS_mb)5u, 0.0, 0);
      v8 = 1.0;
      pEm->m_Fwork0_448 = 1.0;
      pEm->r_no_2_FE = 2;
      goto LABEL_5;
    case 2:
LABEL_5:
      v12 = v8;
      r226_playerRunCamMovePassage(pEm, v12);
      r226_playerPillarDownCk(RMF_PILLAR_SET_6, (int)pEmCatch, (void *)8, -3000.0, 1);
      r226_playerPillarDownCk(RMF_PILLAR_SET_11, (int)pEmCatch, (void *)0xD, -3000.0, 2);
      r226_playerPillarDownCk(RMF_PILLAR_SET_8, (int)pEmCatch, (void *)0xA, -3000.0, 0);
      r226_playerPillarDownCk(RMF_PILLAR_SET_12, (int)pEmCatch, (void *)0xE, -4500.0, 0);
      if ( (pG->Flags_ROOM_0_174[0] & RMF_PILLAR_ESCAPE_ON_VAL) == 0 )
      {
        ButtonCount(
          g_R226_work->motionData_134,
          &g_R226_work->motionData_134[1],
          &g_R226_work->motionData_134[2],
          &g_R226_work->motionData_C_140,
          0xA,
          5,
          3,
          5,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
          (int)pSeq);
        cActionButton::setWii(
          &ActBtn,
          ACT_SPRINT,
          SCE_PRIO_5,
          0,
          0,
          ACTCTR_ENFORCE_EXEC,
          DISP_A_RAPID,
          DISP_A_RAPID,
          ACT_FUNC_NORMAL,
          0);
LABEL_7:
        MotionMove(pEm, 0);
        return;
      }
      v10 = LODWORD(pEmCatch->m_DmgInfo_328.m_PosFrom_8.y) - 1;
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_5,
            0,
            0,
            ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
            DISP_R,
            DISP_B,
            ACT_FUNC_SCE,
            0);
          flag = Key.triggerRight_B == 0;
        }
        else
        {
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_5,
            0,
            0,
            ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
            DISP_L_R,
            DISP_A_B,
            ACT_FUNC_SCE,
            0);
          flag = r226_playerRunCheckQTE_maybe() == 0;
        }
      }
      else
      {
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_5,
          0,
          0,
          ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
          DISP_L,
          DISP_A_ACCENT,
          ACT_FUNC_SCE,
          0);
        flag = Key.triggerLeft_A == 0;
      }
      if ( flag )
        goto LABEL_7;
      pG->Flags_ROOM_0_174[0] &= ~RMF_PILLAR_ESCAPE_ON_VAL;
      pG->Flags_ROOM_0_174[0] |= RMF_PILLAR_ESCAPE_ING_VAL;
      pEm->r_no_2_FE = 3;
      return;
    case 3:
      r226_playerRunCamMovePassage(pEm, 1.0);
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x37]),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndCall(1u, 0x43u, &pEm->pos_94, 0, 0, 0);
      v8 = 1.0;
      pEm->r_no_2_FE = 4;
      goto LABEL_16;
    case 4:
LABEL_16:
      v13 = v8;
      r226_playerRunCamMovePassage(pEm, v13);
      pEm->m_DmgInfo_328.m_Timer_5 = 0x78;
      if ( MotionMove(pEm, 0) )
      {
        pG->Flags_ROOM_0_174[0] &= ~RMF_PILLAR_ESCAPE_ING_VAL;
        if ( (pG->Flags_ROOM_0_174[0] & RMF_PILLAR_ESCAPE_LAST_VAL) != 0 )
        {
          pEm->r_no_2_FE = 5;
          SceExec(0x14u, R226EventRoboWalkPassageGoal, pEmCatch, 0, SCE_PRIO_2, 0);
          EndPlDamage();
        }
        else
        {
          pEm->r_no_2_FE = 1;
        }
      }
      return;
    default:
      return;
  }
}

//======================================================================
// r226_playerRunMoveBridge
// FO: 0x00458E10 | RVA: 0x00459A10 | VA: 0x00859A10 | address: VERIFIED
// 1.1.0 FO: 0x0045A080 | RVA: 0x0045AC80 | VA: 0x0085AC80 | code: same
// GameCube name: playerRunMoveBridge
// address taken by: R226EventRoboWalkBridgeStart
//======================================================================
void r226_playerRunMoveBridge(cPlayer *player)
{
  uint32_t *pRoom;
  uint32_t *pRoom2;
  uint32_t v3;
  uint32_t v4;
  int r_no_2;
  uint16_t *pMot;
  double v7;
  R226_WORK_mb *r226Work;
  DWORD flagsRoom;
  GLOBAL_WK *game;
  double Seq_frame;
  R226_WORK_mb *r226Work2;
  R226_WORK_mb *r226Work3;
  ROOM_SAVE_DATA *RoomSavePtr;
  cSat *satInsts;
  float start_seq_frame;
  uint16_t *pSeq[8];

  pRoom = pG->pRoom_40;
  pRoom2 = pRoom;
  pSeq[0] = (uint16_t *)((char *)pRoom + pRoom[0x2D]);
  pSeq[1] = (uint16_t *)((char *)pRoom + pRoom[0x2E]);
  pSeq[2] = (uint16_t *)((char *)pRoom + pRoom[0x2F]);
  pSeq[3] = (uint16_t *)((char *)pRoom + pRoom[0x30]);
  pSeq[4] = (uint16_t *)((char *)pRoom + pRoom[0x31]);
  v3 = pRoom[0x2C];
  pSeq[5] = (uint16_t *)((char *)pRoom + pRoom[0x32]);
  v4 = pRoom[0x33];
  pSeq[7] = (uint16_t *)((char *)pRoom + pRoom[0x34]);
  r_no_2 = player->r_no_2_FE;
  pMot = (uint16_t *)((char *)pRoom2 + v3);
  pSeq[6] = (uint16_t *)((char *)pRoom2 + v4);
  v7 = 0.0;
  switch ( r_no_2 )
  {
    case 0:
      player->m_Work0_428 = 0x55;
      Cockpit::lifeMeterDisp(&Cckpt, 0);
      pPL->atari_2B4.m_flag_1A &= ~SAT_SCA_ENABLE;
      pPL->pos_94.x = -70500.0;
      pPL->pos_94.y = 1000.0;
      pPL->pos_94.z = -16430.0;
      player->ang_A0.y = -1.5707964;
      pPL->matUpdate(pPL);
      v7 = 0.0;
      r226Work = g_R226_work;
      g_R226_work->motionData_134[0] = 0;
      r226Work->motionData_134[1] = 0;
      r226Work->motionData_134[2] = 0;
      r226Work->motionData_C_140 = 0.0;
      player->r_no_2_FE = 1;
      goto LABEL_4;
    case 1:
      r226Work = g_R226_work;
LABEL_4:
      start_seq_frame = v7;
      MotionSetCore(
        player,
        &player->Motion_1D8,
        pMot,
        pSeq[r226Work->motionData_134[2]],
        0xAu,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      player->m_Fwork0_448 = 1.0;
      player->r_no_2_FE = 2;
      goto LABEL_5;
    case 2:
LABEL_5:
      r226_playerRunCamMoveBridge(player, 1.0);
      flagsRoom = pG->Flags_ROOM_0_174[0];
      if ( (flagsRoom & 1) != 0 )
      {
        pG->Flags_ROOM_0_174[1] |= RMF_BRIDGE_ON_00_VAL;
      }
      else if ( (flagsRoom & 2) != 0 )
      {
        cActionButton::setWii(
          &ActBtn,
          ACT_JUMP_AT,
          SCE_PRIO_5,
          0,
          0,
          ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
          DISP_L_R,
          DISP_A_B,
          ACT_FUNC_SCE,
          0);
        if ( r226_playerRunCheckQTE_maybe() )
        {
          SndCall(1u, 0x43u, &player->pos_94, 0, 0, 0);
          Flags_ROOM_UnsetBit(2u);
          Flags_ROOM_SetBit(3u);
          player->r_no_2_FE = 3;
          return;
        }
      }
      else
      {
        ButtonCount(
          g_R226_work->motionData_134,
          &g_R226_work->motionData_134[1],
          &g_R226_work->motionData_134[2],
          &g_R226_work->motionData_C_140,
          0xA,
          5,
          3,
          5,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
          (int)pSeq);
        cActionButton::setWii(
          &ActBtn,
          ACT_SPRINT,
          SCE_PRIO_5,
          0,
          0,
          ACTCTR_ENFORCE_EXEC,
          DISP_A_RAPID,
          DISP_A_RAPID,
          ACT_FUNC_NORMAL,
          0);
      }
      game = pG;
      if ( SLOBYTE(pG->Flags_ROOM_0_174[0]) < 0 && (pG->Flags_ROOM_0_174[2] & RMF_BRIDGE_ON_00_VAL) != 0 )
      {
        pG->Flags_ROOM_0_174[1] |= RMF_BRIDGE_ON_00_VAL;// actually RMF_PLAYER_DIE_BRIDGE_SET_VAL, hex rays is fetching from wrong enum type...
        game = pG;
      }
      if ( (game->Flags_ROOM_0_174[0] & RMF_BRIDGE_DIE_01_VAL) != 0
        && (game->Flags_ROOM_0_174[2] & RMF_BRIDGE_ON_01_VAL) != 0 )
      {
        game->Flags_ROOM_0_174[1] |= RMF_BRIDGE_ON_00_VAL;
        game = pG;
      }
      if ( (game->Flags_ROOM_0_174[0] & RMF_BRIDGE_DIE_02_VAL) != 0
        && (game->Flags_ROOM_0_174[2] & RMF_BRIDGE_ON_02_VAL) != 0 )
      {
        game->Flags_ROOM_0_174[1] |= RMF_BRIDGE_ON_00_VAL;
        game = pG;
      }
      if ( (game->Flags_ROOM_0_174[0] & RMF_BRIDGE_DIE_03_VAL) != 0
        && (game->Flags_ROOM_0_174[2] & RMF_BRIDGE_ON_03_VAL) != 0 )
      {
        game->Flags_ROOM_0_174[1] |= RMF_BRIDGE_ON_00_VAL;
        game = pG;
      }
      if ( (game->Flags_ROOM_0_174[0] & RMF_BRIDGE_DIE_04_VAL) != 0
        && (game->Flags_ROOM_0_174[2] & RMF_BRIDGE_ON_04_VAL) != 0 )
      {
        game->Flags_ROOM_0_174[1] |= RMF_BRIDGE_ON_00_VAL;
        game = pG;
      }
      if ( (game->Flags_ROOM_0_174[0] & RMF_BRIDGE_DIE_05_VAL) != 0
        && (game->Flags_ROOM_0_174[2] & RMF_BRIDGE_ON_05_VAL) != 0 )
      {
        game->Flags_ROOM_0_174[1] |= RMF_BRIDGE_ON_00_VAL;
      }
      MotionMove(player, 0);
      return;
    case 3:
      pPL->pos_94.x = -92879.0;
      pPL->pos_94.y = 1000.0;
      pPL->pos_94.z = -16405.801;
      pPL->ang_A0.x = 0.0;
      pPL->ang_A0.y = -1.5707964;
      pPL->ang_A0.z = 0.0;
      pPL->be_flag_4 &= ~0x10u;
      MotionSetCore(
        player,
        &player->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x69]),
        0,
        3u,
        (MOTION_FLAGS_mb)0x201u,
        0.0,
        0);
      MotionMove(player, 0);
      player->r_no_2_FE = 4;
      goto LABEL_31;
    case 4:
LABEL_31:
      Seq_frame = player->Motion_1D8.Seq_frame_B8;
      player->m_DmgInfo_328.m_Timer_5 = 0x78;
      if ( (double)dword_8262A8 <= Seq_frame )
      {
        if ( KeyTrgCheck(KEY_A) )
          ++g_R226_work->keysPressed_168;
        cActionButton::setWii(
          &ActBtn,
          ACT_CLIMB,
          SCE_PRIO_5,
          0,
          0,
          ACTCTR_ENFORCE_EXEC,
          DISP_A_RAPID,
          DISP_A_RAPID,
          ACT_FUNC_NORMAL,
          0);
      }
      if ( player->Motion_1D8.Seq_frame_B8 > 9.6999998 && player->Motion_1D8.Seq_frame_B8 < 10.3 )
        SndCall(1u, 0x10u, &pPL->pos_94, 0, 0, 0);
      if ( player->Motion_1D8.Seq_frame_B8 > 23.700001 && player->Motion_1D8.Seq_frame_B8 < 24.299999 )
        SndCall(1u, 0x34u, &pPL->pos_94, 0, 0, 0);
      if ( player->Motion_1D8.Seq_frame_B8 > 29.70000076293945 && player->Motion_1D8.Seq_frame_B8 < 30.29999923706055 )
        SndCall(1u, 0x4Fu, &pPL->pos_94, 0, 0, 0);
      if ( MotionMove(player, 0) )
      {
        r226Work2 = g_R226_work;
        g_R226_work->keysPressed_168 = 0;
        r226Work2->runFramesElapsed_16C = 0;
        MotionSetCore(
          pPL,
          &pPL->Motion_1D8,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x6A]),
          0,
          0xAu,
          (MOTION_FLAGS_mb)0x204u,
          0.0,
          0);
        MotionMove(player, 0);
        player->r_no_2_FE = 5;
      }
      return;
    case 5:
      player->m_DmgInfo_328.m_Timer_5 = 0x78;
      if ( KeyTrgCheck(KEY_A) )
        ++g_R226_work->keysPressed_168;
      cActionButton::setWii(
        &ActBtn,
        ACT_CLIMB,
        SCE_PRIO_5,
        0,
        0,
        ACTCTR_ENFORCE_EXEC,
        DISP_A_RAPID,
        DISP_A_RAPID,
        ACT_FUNC_NORMAL,
        0);
      MotionMove(player, 0);
      r226Work3 = g_R226_work;
      ++g_R226_work->runFramesElapsed_16C;
      if ( r226Work3->runFramesElapsed_16C > 90 )
      {
        if ( r226Work3->keysPressed_168 <= 0xA )
        {
          pG->playerHpCur_4FB4 = 0;
          player->atari_2B4.m_flag_1A &= 0xFCFFu;
          MotionSetCore(
            player,
            &player->Motion_1D8,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x6C]),
            0,
            3u,
            (MOTION_FLAGS_mb)0x201u,
            0.0,
            0);
          SndCall(1u, 0x4Au, &pPL->pos_94, 0, 0, 0);
          MotionMove(player, 0);
          player->r_no_2_FE = 7;
        }
        else
        {
          MotionSetCore(
            player,
            &player->Motion_1D8,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x6B]),
            0,
            3u,
            (MOTION_FLAGS_mb)0x201u,
            0.0,
            0);
          MotionMove(player, 0);
          g_R226_work->sndStrNum_164 = SndStrPlayBlock(1, 0x2F, 0.0);
          player->r_no_2_FE = 6;
        }
      }
      return;
    case 6:
      player->m_DmgInfo_328.m_Timer_5 = 0x82;
      if ( MotionMove(player, 0) )
      {
        Flags_ROOM_UnsetBit(3u);
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= RSF_ROBO_FALL_VAL;
        pPL->be_flag_4 |= 0x10u;
        player->r_no_2_FE = 8;
        SceAtSetEnable(0x16u, 1);
        satInsts = g_R226_work->satInsts_18[3];
        if ( satInsts )
          satInsts->m_Flag_2A &= ~4u;
        pPL->atari_2B4.m_flag_1A |= SAT_SCA_ENABLE;
        SceEventStart(0);
        SceEventEnd(0);
        EndPlDamage();
      }
      return;
    case 7:
      player->m_DmgInfo_328.m_Timer_5 = 0x78;
      if ( MotionMove(player, 0) )
      {
        player->be_flag_4 &= ~2u;
        ++player->r_no_2_FE;
      }
      return;
    default:
      return;
  }
}

//======================================================================
// r226_playerRunDieSet
// FO: 0x00459810 | RVA: 0x0045A410 | VA: 0x0085A410 | address: VERIFIED
// 1.1.0 FO: 0x0045AA80 | RVA: 0x0045B680 | VA: 0x0085B680 | code: same
// GameCube name: playerRunDieSet
// called by: nobody found
// call: void __usercall r226_playerRunDieSet(cEm *a1@<esi>, char a2)
//======================================================================
void r226_playerRunDieSet(cEm *pEm, char a2)
{
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  QuakeExec(0, 0, 5, 22.0, 2u);
  DiedemoExec(0x5A, 1u);
  if ( a2 )
  {
    if ( a2 == 1 )
      SetPlDamage(pEm, r226_playerRunDieBridge);
  }
  else
  {
    SetPlDamage(pEm, r226_playerRunDiePassage);
  }
}

//======================================================================
// R226Main
// FO: 0x004598A0 | RVA: 0x0045A4A0 | VA: 0x0085A4A0 | address: VERIFIED
// 1.1.0 FO: 0x0045AB10 | RVA: 0x0045B710 | VA: 0x0085B710 | code: same
// address taken by: prologSt2
//======================================================================
void R226Main()
{
  GLOBAL_WK *game;
  R226_WORK_mb *r226Work;
  DWORD flagsRoom;

  game = pG;
  if ( (pG->Flags_ROOM_0_174[1] & RMF_ROBO_DOOR_BREAK_VAL) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_TOWER_LOOK_VAL) == 0 )
    {
      r226Work = g_R226_work;
      ++g_R226_work->doorFramesElapsed_144;
      if ( r226Work->doorFramesElapsed_144 >= 600 )
      {
        r226Work->doorFramesElapsed_144 = 0;
        SceExec(0x14u, R226EventRoboWalkDoorDie, 0, 4u, SCE_PRIO_2, 0);
      }
    }
    game = pG;
  }
  flagsRoom = game->Flags_ROOM_0_174[1];
  if ( (flagsRoom & RMF_PLAYER_DIE_PASSAGE_SET_VAL) == 0 || (flagsRoom & RMF_PLAYER_DIE_ING_VAL) != 0 )
  {
    if ( (flagsRoom & RMF_PLAYER_DIE_BRIDGE_SET_VAL) != 0 && (flagsRoom & RMF_PLAYER_DIE_ING_VAL) == 0 )
    {
      game->Flags_ROOM_0_174[1] |= RMF_PLAYER_DIE_ING_VAL;
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      QuakeExec(0, 0, 5, 22.0, 2u);
      DiedemoExec(0x5A, 1u);
      SetPlDamage(0, r226_playerRunDieBridge);
    }
  }
  else
  {
    game->Flags_ROOM_0_174[1] |= RMF_PLAYER_DIE_ING_VAL;
    VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
    QuakeExec(0, 0, 5, 22.0, 2u);
    DiedemoExec(0x5A, 1u);
    SetPlDamage(0, r226_playerRunDiePassage);
  }
}

//======================================================================
// R226EventPassageSwitchMain
// FO: 0x00459A20 | RVA: 0x0045A620 | VA: 0x0085A620 | address: VERIFIED
// 1.1.0 FO: 0x0045AC90 | RVA: 0x0045B890 | VA: 0x0085B890 | code: same
// address taken by: R226Init
//======================================================================
void R226EventPassageSwitchMain(void *param2)
{
  ROOM_SAVE_FLAG_R226 flag_index;
  uint32_t at_no;
  int idx2;
  cObjScr *ObjPtr;
  cModel *model;
  double v6;
  cObjScr *scrObj;
  double v8;
  GLOBAL_WK *game;
  double cutNoa2;
  cObjScr *scrObj2;
  cModel *model2;
  double i;
  double j;
  EST_ID id;
  int idx;
  float param;
  float parama;
  int8_t cutNo;
  float cutNoa;
  float cutNob;
  float cutNoc;
  Vec vec2;
  Vec newAng;
  Vec newPos;

  if ( param2 )
  {
    flag_index = RSF_EVENT_PASSAGE_SWITCH01;
    at_no = 0x13;
    idx2 = 0x3C;
    idx = 0x3E;
    cutNo = 6;
    id = 0x1D;
  }
  else
  {
    flag_index = RSF_EVENT_PASSAGE_SWITCH00;
    at_no = 0x12;
    idx2 = 0x3B;
    idx = 0x3D;
    cutNo = RSF_EVENT_PASSAGE_SWITCH00;         // shouldn't be RSF, hex rays messup
    id = 0x1E;
  }
  if ( ((0x80000000 >> (flag_index & 0x1F))
      & cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[(uint32_t)flag_index >> 5]) != 0 )
    return;
  RoomFlagSet_mb(flag_index, pG->curRoomId_4FAC);
  SceAtSetEnable(at_no, 0);
  SceEventStart(1);
  SceSetEventCancel(1, R226EventPassageSwitchEnd, param2, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, cutNo);
  ObjPtr = SmdGetObjPtr(idx2);
  model = ObjPtr;
  if ( !ObjPtr )
    goto LABEL_14;
  SndCall(6u, 0, &ObjPtr->pos_94, 0, 0, 0);
  while ( !param2 )
  {
    newPos.x = model->ang_A0.x;
    newPos.y = model->ang_A0.y;
    newPos.z = 0.06981317202250163 * pG->deltaTime_70 + model->ang_A0.z;
    cModel::setAng(model, &newPos);
    if ( model->ang_A0.z >= 1.570796370506287 )
    {
      newPos.x = model->ang_A0.x;
      newPos.y = model->ang_A0.y;
      v6 = 1.5707964;
      goto LABEL_13;
    }
LABEL_11:
    SceSleep(1u);
  }
  newAng.x = model->ang_A0.x;
  newAng.y = model->ang_A0.y;
  newAng.z = model->ang_A0.z - 0.06981317202250163 * pG->deltaTime_70;
  cModel::setAng(model, &newAng);
  if ( model->ang_A0.z > -1.570796370506287 )
    goto LABEL_11;
  newPos.x = model->ang_A0.x;
  newPos.y = model->ang_A0.y;
  v6 = -1.5707964;
LABEL_13:
  newPos.z = v6;
  cModel::setAng(model, &newPos);
LABEL_14:
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 8);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  scrObj = SmdGetObjPtr(idx);
  if ( scrObj )
  {
    v8 = 0.0;
    game = pG;
    while ( 1 )
    {
      cutNoa = v8;
      if ( cutNoa >= 60.0 )
        break;
      param = game->deltaTime_70 + 28.0;
      if ( param <= (double)cutNoa )
      {
        cutNoa2 = cutNoa;
      }
      else
      {
        cutNoa2 = cutNoa;
        parama = 28.0 - game->deltaTime_70;
        if ( parama < (double)cutNoa )
        {
          SndCall(6u, 6u, &scrObj->pos_94, 0, 0, 0);
          cutNoa2 = cutNoa;
        }
      }
      newPos.x = scrObj->pos_94.x;
      newPos.y = cutNoa2 * 2000.0 / 60.0 - 1000.0;
      newPos.z = scrObj->pos_94.z;
      cModel::setPos(scrObj, &newPos);
      SceSleep(1u);
      game = pG;
      v8 = pG->deltaTime_70 + cutNoa;
    }
  }
  SceSleep(0xAu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  if ( param2 == (void *)1 )
  {
    newPos.x = 240.0;
    newPos.y = 6731.0;
    newPos.z = -33417.0;
    newAng.x = -3013.0;
    newAng.y = 6860.0;
    newAng.z = -26920.0;
    scrObj2 = SmdGetObjPtr(0x4C);
    model2 = scrObj2;
    if ( scrObj2 )
    {
      SndCall(6u, 0xCu, &scrObj2->pos_94, 0, 0, 0);
      for ( i = 0.0; ; i = pG->deltaTime_70 + cutNob )
      {
        cutNob = i;
        if ( cutNob >= 60.0 )
          break;
        SceCamMove(&newPos, &newAng, 50.0);
        vec2.x = cutNob * 2290.0 / 60.0 - 4225.0;
        vec2.y = model2->pos_94.y;
        vec2.z = model2->pos_94.z;
        cModel::setPos(model2, &vec2);
        SceSleep(1u);
      }
    }
    for ( j = 0.0; ; j = pG->deltaTime_70 + cutNoc )
    {
      cutNoc = j;
      if ( cutNoc >= 10.0 )
        break;
      SceCamMove(&newPos, &newAng, 50.0);
      SceSleep(1u);
    }
  }
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R226EventPassageSwitchEnd(param2);
}
// 45B8FD: conditional instruction was optimized away because esi.4 is in (7..8)

//======================================================================
// R226EventRoboWalkPassageStart
// FO: 0x0045A000 | RVA: 0x0045AC00 | VA: 0x0085AC00 | address: VERIFIED
// 1.1.0 FO: 0x0045B270 | RVA: 0x0045BE70 | VA: 0x0085BE70 | code: same
// address taken by: R226Init
//======================================================================
void R226EventRoboWalkPassageStart()
{
  cObjRobo *objRobo;
  cPlayer *player;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  R226_WORK_mb *r226Work;
  cSat *sat;
  cSat *satInsts;
  float v7;
  float deltaTime;
  float v9;

  objRobo = g_R226_work->objRobo_4;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_PASSAGE_SWITCH00_VAL) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_PASSAGE_SWITCH01_VAL) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_ROBO_WALK_PASSAGE_START_VAL) == 0 )
  {
    player = pPL;
    pPL->pos_94.x = -3650.0;
    pPL->pos_94.y = 1000.0;
    pPL->pos_94.z = -16430.0;
    player->ang_A0.y = -1.5707964;
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= RSF_CONTINUE_POINT_SET_VAL;
    cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave->save_flg_4[0] |= RSF_EVENT_ROBO_WALK_PASSAGE_START_VAL;
    SceAtSetEnable(5u, 0);
    SceEventStart(0);
    SceDestroyEm(0x10, 0x20);
    SndRoomStrStop(3);
    SndBgmTblSet(0x226u, 1u);
    SndRoomStrStart(1u, 0, 1);
    SceSleep(2u);
    SmdSetTrans(0x35, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(objRobo, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    r226Work = g_R226_work;
    sat = g_R226_work->field_8;
    if ( sat )
      sat->m_Flag_2A &= ~FLAG_ENABLE_VAL;
    satInsts = r226Work->satInsts_18[0];
    if ( satInsts )
      satInsts->m_Flag_2A &= ~FLAG_ENABLE_VAL;
    cObjRobo::SetBeginEvent(objRobo, 0);
    MotionSetCore(
      objRobo,
      &objRobo->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x39]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    v9 = 0.0;
    g_espgenForceFullUpdate = 0x10;
    while ( !MotionGetState(objRobo) )
    {
      v9 = pG->deltaTime_70 + v9;
      v7 = pG->deltaTime_70 + 45.0;
      if ( v7 > (double)v9 )
      {
        deltaTime = 45.0 - pG->deltaTime_70;
        if ( deltaTime < (double)v9 )
          SndCall(6u, 9u, &objRobo->pos_94, 0, 0, 0);
      }
      SceSleep(1u);
    }
    g_espgenForceFullUpdate = 0xFF;
    SetPlDamage((cEm *)objRobo, r226_playerRunMovePassage);
    cObjRobo::SetEndEvent(objRobo, 0);
    *(uint16_t *)&objRobo->r_no_0_32C = 2;
    SceEventEnd(0);
    SceExit();
  }
}

//======================================================================
// R226EventRoboWalkBridgeStart
// FO: 0x0045A360 | RVA: 0x0045AF60 | VA: 0x0085AF60 | address: VERIFIED
// 1.1.0 FO: 0x0045B5D0 | RVA: 0x0045C1D0 | VA: 0x0085C1D0 | code: same
// address taken by: R226EventTowerLookEnd, R226EventTowerLookMain
//======================================================================
void R226EventRoboWalkBridgeStart()
{
  cObjRobo *objRobo;
  ROOM_SAVE_DATA *RoomSavePtr;
  int i;
  float v3;
  float v4;
  float deltaTime;
  Vec newPos;
  int idx[6];

  objRobo = g_R226_work->objRobo_4;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_ROBO_WALK_BRIDGE_START_VAL) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= RSF_EVENT_ROBO_WALK_BRIDGE_START_VAL;
    SceAtSetEnable(0xFu, 0);
    SceEventStart(0);
    cObjRobo::SetBeginEvent(objRobo, 0);
    newPos.x = -53020.0;
    newPos.y = 1200.0;
    newPos.z = -16731.0;
    cModel::setPos(objRobo, &newPos);
    SmdSetTrans(0x1B, 0);
    SmdSetTrans(0x1C, 0);
    MotionSetCore(
      objRobo,
      &objRobo->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x5D]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x68]),
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    v3 = 0.0;
    while ( !MotionGetState(objRobo) )
    {
      v3 = pG->deltaTime_70 + v3;
      v4 = pG->deltaTime_70 + 10.0;
      if ( v4 > (double)v3 )
      {
        deltaTime = 10.0 - pG->deltaTime_70;
        if ( deltaTime < (double)v3 )
          SndCall(6u, 9u, &objRobo->pos_94, 0, 0, 0);
      }
      cObjRobo::WalkSequence(objRobo, objRobo, 1);
      SceSleep(1u);
    }
    SetPlDamage((cEm *)objRobo, r226_playerRunMoveBridge);
    cObjRobo::SetEndEvent(objRobo, 0);
    *(uint16_t *)&objRobo->r_no_0_32C = 4;
    idx[0] = 0x43;
    idx[1] = 0x44;
    idx[2] = 0x4F;
    idx[3] = 0x50;
    idx[4] = 0x51;
    idx[5] = 0x52;
    for ( i = 0; i < 6; ++i )
      SmdSetTrans(idx[i], 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x12u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x13u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x14u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x15u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 8u, 0, 0);
    SceEventEnd(0);
    SceExit();
  }
}

//======================================================================
// R226EventTowerLookEnd
// FO: 0x0045A730 | RVA: 0x0045B330 | VA: 0x0085B330 | address: VERIFIED
// 1.1.0 FO: 0x0045B9A0 | RVA: 0x0045C5A0 | VA: 0x0085C5A0 | code: same
// address taken by: R226EventTowerLookMain
//======================================================================
void R226EventTowerLookEnd()
{
  SceExec(0x14u, R226EventRoboWalkBridgeStart, 0, 0, SCE_PRIO_2, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R226EventTowerLookMain
// FO: 0x0045A760 | RVA: 0x0045B360 | VA: 0x0085B360 | address: VERIFIED
// 1.1.0 FO: 0x0045B9D0 | RVA: 0x0045C5D0 | VA: 0x0085C5D0 | code: same
// address taken by: R226Init
// call: __thiscall
//======================================================================
void R226EventTowerLookMain(cEm *this)
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm *ppEm;

  ppEm = this;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_TOWER_LOOK_VAL) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= RSF_EVENT_TOWER_LOOK_VAL;
    SceAtSetEnable(0x22u, 0);
    getRoomEtcDoor(0xAu, (cEmDoor **)&ppEm, 1);
    while ( (ppEm->flag_3D0 & 0x10000000) == 0 )
      SceSleep(1u);
    SceEventStart(0);
    SceSetEventCancel(1, R226EventTowerLookEnd, 0, 0xFFFFFFFF, 1);
    SndRoomStrStop(3);
    SndBgmTblSet(0x226u, 2u);
    SndRoomStrStart(1u, 0, 1);
    CameraControl::CutCall(&CamCtrl, 0xF);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x3Fu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    SceExec(0x14u, R226EventRoboWalkBridgeStart, 0, 0, SCE_PRIO_2, 0);
    SceEventEnd(0);
    SceExit();
  }
}

//======================================================================
// R226Init
// FO: 0x0045A910 | RVA: 0x0045B510 | VA: 0x0085B510 | address: VERIFIED
// 1.1.0 FO: 0x0045BB80 | RVA: 0x0045C780 | VA: 0x0085C780 | code: same
// address taken by: prologSt2
//======================================================================
void R226Init()
{
  uint8_t EmIdFromList;
  GLOBAL_WK *game;
  R226_WORK_mb *r226Work;
  cObjRobo *objRobo;
  R226_WORK_mb *r226Work2;
  cSat *satInsts;
  R226_WORK_mb *r226Work3;
  cSat *sat;
  cSat *satInsts2;
  cSat *satInsts3;
  cSat *satInsts4;
  cSat *satInsts5;
  cSat *satInsts6;
  cObjScr *scrObj;
  cSat *satInsts7;
  cObjScr *ObjPtr;
  cSat *satInsts8;
  cObjScr *scrObj2;
  cSat *satInsts9;
  cObjScr *scrObj3;
  cSat *satInsts10;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  cObjScr *scrObj7;
  cObjScr *scrObj8;
  R226_WORK_mb *r226Work4;
  float v27;
  float v28;
  float v29;
  cEm *ppEm;
  Vec vec2;
  Vec pAng;
  Vec pPos;
  Vec newPos;

  g_R226_work = (R226_WORK_mb *)mem_calloc(0x170u, 0, 0, 1, 0xDu);
  g_R226_work->objRobo_4 = 0;
  EmIdFromList = GetEmIdFromList(185u);
  EmReadSearch(EmIdFromList, 0, 0);
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, SceElevator, &stru_826200, 1u);
  SceAtSetActColor(0, ACTCOL_DOOR);
  game = pG;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_CONTINUE) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_CONTINUE_POINT_SET_VAL) != 0 )
      goto LABEL_7;
    game = pG;
  }
  if ( (game->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) == 0 && game->prevRoomId_4FB0 == ROOM_R225 )
    SceExec(0x14u, SceElevator, &stru_826178, 0, SCE_PRIO_2, 0);
LABEL_7:
  getRoomEtcDoor(0xAu, (cEmDoor **)&ppEm, 1);
  if ( ppEm )
    cEmDoor::setLock(
      (cEmDoor *)ppEm,
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x5A]),
      (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x5B],
      1u,
      0);
  r226Work = g_R226_work;
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  g_R226_work->field_8 = 0;
  r226Work->satInsts_18[0] = 0;
  r226Work->field_C[0] = 0;
  r226Work->satInsts_18[1] = 0;
  r226Work->field_C[1] = 0;
  r226Work->satInsts_18[2] = 0;
  r226Work->field_C[2] = 0;
  r226Work->satInsts_18[3] = 0;
  g_R226_work->field_8 = cSatMgr::create(
                           &SatMgr,
                           (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                           0,
                           &pPos,
                           &pAng,
                           1u);
  g_R226_work->satInsts_18[0] = cSatMgr::create(
                                  &EatMgr,
                                  (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                                  0,
                                  &pPos,
                                  &pAng,
                                  1u);
  g_R226_work->satInsts_18[1] = cSatMgr::create(
                                  &EatMgr,
                                  (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                                  0,
                                  &pPos,
                                  &pAng,
                                  4u);
  g_R226_work->satInsts_18[2] = cSatMgr::create(
                                  &EatMgr,
                                  (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                                  0,
                                  &pPos,
                                  &pAng,
                                  5u);
  g_R226_work->satInsts_18[3] = cSatMgr::create(
                                  &EatMgr,
                                  (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                                  0,
                                  &pPos,
                                  &pAng,
                                  3u);
  SmdSetTrans(0x47, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_ROBO_FALL_VAL) != 0 )
  {
    SmdSetTrans(0x35, 0);
    r226Work3 = g_R226_work;
    sat = g_R226_work->field_8;
    if ( sat )
      sat->m_Flag_2A &= ~4u;
    satInsts2 = r226Work3->satInsts_18[0];
    if ( satInsts2 )
      satInsts2->m_Flag_2A &= ~4u;
    satInsts3 = r226Work3->satInsts_18[1];
    if ( satInsts3 )
      satInsts3->m_Flag_2A |= 4u;
    satInsts4 = r226Work3->satInsts_18[2];
    if ( satInsts4 )
      satInsts4->m_Flag_2A |= 4u;
    satInsts5 = r226Work3->satInsts_18[3];
    if ( satInsts5 )
      satInsts5->m_Flag_2A &= ~4u;
    SmdSetTrans(0x1B, 0);
    SmdSetTrans(0x1C, 0);
    SmdSetTrans(0x43, 0);
    SmdSetTrans(0x44, 0);
    SmdSetTrans(0x4F, 0);
    SmdSetTrans(0x50, 0);
    SmdSetTrans(0x51, 0);
    SmdSetTrans(0x52, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    satInsts6 = g_R226_work->satInsts_18[3];
    if ( satInsts6 )
      satInsts6->m_Flag_2A &= ~4u;
  }
  else
  {
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, R226EventRoboWalkPassageStart, 0, 1u);
    SceAtDataSet_exec(0x22u, SCE_LEVEL_ANY, 0, R226EventTowerLookMain, 0, 1u);
    SceAtSetEnable(0x11u, 0);
    SceAtSetEnable(0x16u, 0);
    newPos.x = 1180.0;
    newPos.y = 1000.0;
    newPos.z = -16560.0;
    vec2.x = 0.0;
    vec2.y = -1.5707964;
    vec2.z = 0.0;
    objRobo = SetObjRobo(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
           (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
           &newPos,
           &vec2);
    r226Work2 = g_R226_work;
    g_R226_work->objRobo_4 = objRobo;
    if ( !objRobo )
    {
      cLog::err_nullsubver(0, 0, "R226Init : obm5000 set failed");
      return;
    }
    satInsts = r226Work2->satInsts_18[3];
    if ( satInsts )
      satInsts->m_Flag_2A |= 4u;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_PASSAGE_SWITCH00_VAL) != 0 )
  {
    ObjPtr = SmdGetObjPtr(0x3B);
    if ( ObjPtr )
    {
      newPos.x = ObjPtr->ang_A0.x;
      newPos.y = ObjPtr->ang_A0.y;
      newPos.z = 1.5707964;
      cModel::setAng(ObjPtr, &newPos);
    }
    SceAtSetEnable(0x14u, 0);
    satInsts8 = g_R226_work->satInsts_18[1];
    if ( satInsts8 )
      satInsts8->m_Flag_2A |= 4u;
  }
  else
  {
    SceAtDataSet_exec(0x12u, SCE_LEVEL_ANY, 0, R226EventPassageSwitchMain, 0, 1u);
    scrObj = SmdGetObjPtr(0x3D);
    if ( scrObj )
    {
      newPos.x = scrObj->pos_94.x;
      newPos.y = -1000.0;
      newPos.z = scrObj->pos_94.z;
      cModel::setPos(scrObj, &newPos);
    }
    SceAtSetEnable(0x14u, 1);
    satInsts7 = g_R226_work->satInsts_18[1];
    if ( satInsts7 )
      satInsts7->m_Flag_2A &= ~4u;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_PASSAGE_SWITCH01_VAL) != 0 )
  {
    scrObj3 = SmdGetObjPtr(0x3C);
    if ( scrObj3 )
    {
      newPos.x = scrObj3->ang_A0.x;
      newPos.y = scrObj3->ang_A0.y;
      newPos.z = -1.5707964;
      cModel::setAng(scrObj3, &newPos);
    }
    SceAtSetEnable(0x15u, 0);
    satInsts10 = g_R226_work->satInsts_18[2];
    if ( satInsts10 )
      satInsts10->m_Flag_2A |= 4u;
    scrObj4 = SmdGetObjPtr(0x4C);
    if ( scrObj4 )
    {
      newPos.x = -1935.0;
      newPos.y = scrObj4->pos_94.y;
      newPos.z = scrObj4->pos_94.z;
      cModel::setPos(scrObj4, &newPos);
    }
    SceAtSetEnable(0x23u, 0);
  }
  else
  {
    SceAtDataSet_exec(0x13u, SCE_LEVEL_ANY, 0, R226EventPassageSwitchMain, (void *)1, 1u);
    scrObj2 = SmdGetObjPtr(0x3E);
    if ( scrObj2 )
    {
      newPos.x = scrObj2->pos_94.x;
      newPos.y = -1000.0;
      newPos.z = scrObj2->pos_94.z;
      cModel::setPos(scrObj2, &newPos);
    }
    SceAtSetEnable(0x15u, 1);
    satInsts9 = g_R226_work->satInsts_18[2];
    if ( satInsts9 )
      satInsts9->m_Flag_2A &= ~4u;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_ROBO_START_VAL) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_ROBO_FALL_VAL) == 0 )
    {
      SceExec(0x14u, R226EmSetMain, 0, 0, SCE_PRIO_2, 0);
      SndRoomStrStart(1u, 0, 1);
      pG->Flags_ROOM_0_174[1] |= RMF_BGM_ON_VAL;
    }
  }
  else
  {
    SceAtDataSet_exec(0x17u, SCE_LEVEL_ANY, 0, R226EventRoboStartMain, 0, 1u);
    scrObj5 = SmdGetObjPtr(0x3D);
    if ( scrObj5 )
    {
      newPos.x = scrObj5->pos_94.x;
      newPos.y = 1000.0;
      newPos.z = scrObj5->pos_94.z;
      cModel::setPos(scrObj5, &newPos);
    }
    scrObj6 = SmdGetObjPtr(0x3E);
    if ( scrObj6 )
    {
      newPos.x = scrObj6->pos_94.x;
      newPos.y = 1000.0;
      newPos.z = scrObj6->pos_94.z;
      cModel::setPos(scrObj6, &newPos);
    }
    scrObj7 = SmdGetObjPtr(0x3B);
    if ( scrObj7 )
    {
      newPos.x = scrObj7->ang_A0.x;
      newPos.y = scrObj7->ang_A0.y;
      newPos.z = 1.5707964;
      cModel::setAng(scrObj7, &newPos);
    }
    scrObj8 = SmdGetObjPtr(0x3C);
    if ( scrObj8 )
    {
      newPos.x = scrObj8->ang_A0.x;
      newPos.y = scrObj8->ang_A0.y;
      newPos.z = -1.5707964;
      cModel::setAng(scrObj8, &newPos);
    }
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_ROBO_WATCH_VAL) == 0 )
    SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, R226EventRoboWatchMain, 0, 1u);
  SceExec(0x14u, r226_SceBgmCheck, 0, 0, SCE_PRIO_2, 0);
  r226Work4 = g_R226_work;
  v27 = dword_8262B0;
  g_R226_work->field_148.x = dword_8262AC;
  v28 = dword_8262B4;
  r226Work4->field_148.y = v27;
  r226Work4->field_154.x = dword_8262B8;
  v29 = dword_8262C0;
  r226Work4->field_148.z = v28;
  r226Work4->field_154.y = dword_8262BC;
  r226Work4->field_154.z = v29;
  r226Work4->doorFramesElapsed_144 = 0;
  r226Work4->sndStrNum_164 = 0;
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R226_IN;
}

//======================================================================
// dynInit_flt_87C71C_plusPi_7001F0
// FO: 0x006FF5F0 | RVA: 0x007001F0 | VA: 0x00B001F0 | address: VERIFIED
// 1.1.0 FO: 0x00700940 | RVA: 0x00701540 | VA: 0x00B01540 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C71C_plusPi_7001F0()
{
  flt_87C71C = flt_826304 + 3.141592741012573;
}

