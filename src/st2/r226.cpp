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
void __cdecl R226EmSetMain()
{
  unsigned int i; // esi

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
void __cdecl R226EventRoboStartMainSub(void *a1)
{
  cObjScr *ObjPtr; // esi
  double i; // st7
  float v3; // [esp+4h] [ebp-14h]
  Vec newPos; // [esp+8h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr((int)a1);
  if ( ObjPtr )
  {
    for ( i = 0.0; ; i = pG->deltaTime_70 + v3 )
    {
      v3 = i;
      if ( v3 >= 60.0 )
        break;
      newPos.x = ObjPtr->pos_94.x;
      newPos.y = v3 * -2000.0 / 60.0 + 1000.0;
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
void __cdecl R226EventRoboStartEnd()
{
  uint32_t sndStrNum_164; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  unsigned int i; // esi
  cObjRobo *objRobo_4; // [esp+0h] [ebp-14h]
  Vec newPos; // [esp+4h] [ebp-10h] BYREF

  sndStrNum_164 = g_R226_work->sndStrNum_164;
  objRobo_4 = g_R226_work->objRobo_4;
  if ( sndStrNum_164 )
  {
    SndStrReq_0(sndStrNum_164, 8, 0, 0);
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
  v2 = SmdGetObjPtr(0x3E);
  if ( v2 )
  {
    newPos.x = v2->pos_94.x;
    newPos.y = -1000.0;
    newPos.z = v2->pos_94.z;
    cModel::setPos(v2, &newPos);
  }
  v3 = SmdGetObjPtr(0x3B);
  if ( v3 )
  {
    newPos.x = v3->ang_A0.x;
    newPos.y = v3->ang_A0.y;
    newPos.z = -(3.141592741012573 * 0.0 / 180.0);
    cModel::setAng(v3, &newPos);
  }
  v4 = SmdGetObjPtr(0x3C);
  if ( v4 )
  {
    newPos.x = v4->ang_A0.x;
    newPos.y = v4->ang_A0.y;
    newPos.z = 3.141592741012573 * 0.0 / 180.0;
    cModel::setAng(v4, &newPos);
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
  *(_WORD *)&objRobo_4->r_no_0_32C = 1;
  cObjRobo::SetEndEvent(objRobo_4, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R226EventRoboWalkPassageGoal
// FO: 0x00456880 | RVA: 0x00457480 | VA: 0x00857480 | address: VERIFIED
// 1.1.0 FO: 0x00457AF0 | RVA: 0x004586F0 | VA: 0x008586F0 | code: same
// address taken by: r226_playerRunMovePassage
//======================================================================
void __cdecl R226EventRoboWalkPassageGoal()
{
  cObjRobo *objRobo_4; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec v2; // [esp+14h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+20h] [ebp-10h] BYREF

  objRobo_4 = g_R226_work->objRobo_4;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_ROBO_WALK_PASSAGE_END_VAL) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= RSF_EVENT_ROBO_WALK_PASSAGE_END_VAL;
    SceEventStart(0);
    pPL->beginEvent(pPL, 0);
    pPL->setNoSuspend(pPL, 1);
    cObjRobo::SetBeginEvent(objRobo_4, 0);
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
    v2.x = -30000.0;
    v2.y = 1000.0;
    v2.z = -15089.0;
    cModel::setPos(objRobo_4, &v2);
    cObjRobo::SetEndEvent(objRobo_4, 0);
    *(_WORD *)&objRobo_4->r_no_0_32C = 2;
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
void __cdecl __noreturn R226EventRoboWalkDoorDie()
{
  cObjRobo *objRobo_4; // esi
  Vec newAng; // [esp+14h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+20h] [ebp-10h] BYREF

  objRobo_4 = g_R226_work->objRobo_4;
  SceEventStart(0);
  cObjRobo::SetBeginEvent(objRobo_4, 0);
  pPL->beginEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 1);
  newPos.x = -50000.0;
  newPos.y = 1200.0;
  newPos.z = -16499.0;
  cModel::setPos(objRobo_4, &newPos);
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
    objRobo_4,
    &objRobo_4->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x6E]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  EstSet_0(objRobo_4, 0xFFFFFFFF, 0, 0, 1u, 0x22u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  newAng.x = 0.0;
  newAng.y = -1.5707964;
  newAng.z = 0.0;
  cModel::setAng(objRobo_4, &newAng);
  newPos.x = objRobo_4->pos_94.x - 9062.5;
  newPos.y = objRobo_4->pos_94.y + 0.0;
  newPos.z = objRobo_4->pos_94.z + 1042.949951171875;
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
char __cdecl ButtonCount(
        int *a1,
        int *a2,
        int *a3,
        float *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        unsigned __int16 *pMot,
        int a10)
{
  uint8_t dynamicDifficultyLevel_4F98; // al
  int v11; // ecx
  cPlayer *v12; // edi
  bool v14; // sf
  int v15; // eax
  uint16_t *v16; // ecx
  int v17; // eax
  float v19; // [esp+14h] [ebp-8h]
  char v20; // [esp+1Bh] [ebp-1h]
  float v21; // [esp+24h] [ebp+8h]
  float v22; // [esp+38h] [ebp+1Ch]
  float v23; // [esp+38h] [ebp+1Ch]
  float v24; // [esp+38h] [ebp+1Ch]
  float start_seq_frame; // [esp+38h] [ebp+1Ch]

  dynamicDifficultyLevel_4F98 = pG->dynamicDifficultyLevel_4F98;
  v11 = a6;
  v12 = pPL;
  v20 = 0;
  if ( dynamicDifficultyLevel_4F98 <= 3u )
    a6 += 4;
  if ( dynamicDifficultyLevel_4F98 >= 4u && dynamicDifficultyLevel_4F98 <= 6u )
    a6 = v11 + 1;
  if ( dynamicDifficultyLevel_4F98 >= 7u && dynamicDifficultyLevel_4F98 <= 9u )
    a6 = v11;
  if ( dynamicDifficultyLevel_4F98 >= 0xAu )
    a6 = v11 - 1;
  v19 = pG->deltaTime_70 + *a4;
  *a4 = v19;
  v22 = (float)a6;
  if ( v22 < (double)v19 )
  {
    *a4 = v22;
    v14 = *a1 - a7 < 0;
    *a1 -= a7;
    if ( v14 )
      *a1 = 0;
  }
  v15 = *a1 / a5;
  *a3 = v15;
  if ( v15 > a8 - 1 )
    *a3 = a8 - 1;
  if ( *a2 != *a3 )
  {
    *a2 = *a3;
    v16 = *(uint16_t **)(a10 + 4 * *a3);
    v21 = (float)*v16;
    v23 = v12->Motion_1D8.Seq_frame_B8 / (double)v12->Motion_1D8.Seq_frame_num_BC;
    v24 = v23 * v21;
    start_seq_frame = v24 + pG->deltaTime_70;
    if ( start_seq_frame >= (double)v21 )
      start_seq_frame = 0.0;
    MotionSetCore(
      v12,
      &v12->Motion_1D8,
      pMot,
      v16,
      v12->Motion_1D8.Hokan_cnt_C5,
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
  int v0; // edi
  int i; // esi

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
void __cdecl r226_SceBgmCheck()
{
  char v0; // bl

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
void __cdecl r226_playerRunDieBridge(cPlayer *a1)
{
  R226_WORK_mb *v1; // eax
  GLOBAL_WK *v2; // ecx
  float v3; // [esp+Ch] [ebp-14h]
  Vec newPos; // [esp+10h] [ebp-10h] BYREF

  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
    v1 = g_R226_work;
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x36]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    CameraControl::MotionSet(&CamCtrl, (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x60], 0.0, 0);
    pG->playerHpCur_4FB4 = 0;
    a1->atari_2B4.m_flag_1A &= 0xFCFFu;
    PlSetDamageSe(0xA);
    v1 = g_R226_work;
    g_R226_work->timer_160 = 100.0;
    ++a1->r_no_2_FE;
  }
  v2 = pG;
  v3 = pG->deltaTime_70 * 10.0 + v1->timer_160;
  v1->timer_160 = v3;
  newPos.x = a1->pos_94.x;
  newPos.y = a1->pos_94.y - v3 * v2->deltaTime_70;
  newPos.z = a1->pos_94.z;
  cModel::setPos(a1, &newPos);
  if ( a1->Motion_1D8.Seq_frame_B8 > 22.700001 && a1->Motion_1D8.Seq_frame_B8 < 23.299999 )
    PlSetDamageSe(0xD);
  MotionMove(a1, 0);
}

//======================================================================
// r226_playerRunCamInitBridge
// FO: 0x00457120 | RVA: 0x00457D20 | VA: 0x00857D20 | address: VERIFIED
// 1.1.0 FO: 0x00458390 | RVA: 0x00458F90 | VA: 0x00858F90 | code: same
// called by: nobody found
//======================================================================
void __cdecl r226_playerRunCamInitBridge()
{
  R226_WORK_mb *v0; // eax
  float v1; // edx
  float v2; // ecx
  float v3; // edx

  v0 = g_R226_work;
  v1 = dword_8262B0;
  g_R226_work->field_148.x = dword_8262AC;
  v2 = dword_8262B4;
  v0->field_148.y = v1;
  v0->field_154.x = dword_8262B8;
  v3 = dword_8262C0;
  v0->field_148.z = v2;
  v0->field_154.y = dword_8262BC;
  v0->field_154.z = v3;
}

//======================================================================
// r226_playerRunCamMovePassage
// FO: 0x00457190 | RVA: 0x00457D90 | VA: 0x00857D90 | address: VERIFIED
// 1.1.0 FO: 0x00458400 | RVA: 0x00459000 | VA: 0x00859000 | code: same
// called by: r226_playerRunMovePassage
//======================================================================
void __cdecl r226_playerRunCamMovePassage(cPlayer *a1, float a2)
{
  GLOBAL_WK *v2; // esi
  float src; // [esp+Ch] [ebp-20h]
  Vec dst; // [esp+10h] [ebp-1Ch] BYREF
  Vec pos2; // [esp+1Ch] [ebp-10h] BYREF

  v2 = pG;
  g_r226_playerRunCam.CamPoint_A4.Fovy_1C = flt_8262F8;
  PSMTXMultVec(a1->mat_C, &stru_8262E0, &dst);
  PSMTXMultVec(a1->mat_C, &stru_8262EC, &pos2);
  PosToPos(&v2->Camera_74.CamPoint_A4.Target_C, &pos2, &g_r226_playerRunCam.CamPoint_A4.Target_C, a2);
  PosToPos(&v2->Camera_74.CamPoint_A4.Campos_0, &dst, &g_r226_playerRunCam.CamPoint_A4.Campos_0, a2);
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
// 8262F8: using guessed type float flt_8262F8;

//======================================================================
// r226_playerRunCamMoveBridge
// FO: 0x004572E0 | RVA: 0x00457EE0 | VA: 0x00857EE0 | address: VERIFIED
// 1.1.0 FO: 0x00458550 | RVA: 0x00459150 | VA: 0x00859150 | code: same
// called by: r226_playerRunMoveBridge
//======================================================================
void __usercall r226_playerRunCamMoveBridge(cPlayer *pPl@<ecx>, float a2)
{
  CAMERA *p_Camera_74; // edi
  R226_WORK_mb *v3; // eax
  float *v4; // esi
  float src; // [esp+Ch] [ebp-20h]
  Vec dst; // [esp+10h] [ebp-1Ch] BYREF
  Vec pos2; // [esp+1Ch] [ebp-10h] BYREF

  g_r226_playerRunCam.CamPoint_A4.Fovy_1C = flt_8262DC;
  p_Camera_74 = &pG->Camera_74;
  v3 = g_R226_work;
  if ( (pG->Flags_ROOM_0_174[0] & RMF_BRIDGE_ST_00_VAL) != 0 )
  {
    g_R226_work->field_148.x = g_R226_work->field_148.x + flt_8262C4;
    v3->field_148.y = v3->field_148.y + flt_8262C8;
    v3->field_148.z = flt_8262CC + v3->field_148.z;
    v3->field_154.x = v3->field_154.x + flt_8262D0;
    v3->field_154.y = v3->field_154.y + flt_8262D4;
    v3->field_154.z = v3->field_154.z + flt_8262D8;
  }
  v4 = pPl->mat_C[0];
  PSMTXMultVec(pPl->mat_C, &v3->field_148, &dst);
  PSMTXMultVec((const float (*)[4])v4, &g_R226_work->field_154, &pos2);
  PosToPos(&p_Camera_74->CamPoint_A4.Target_C, &pos2, &g_r226_playerRunCam.CamPoint_A4.Target_C, a2);
  PosToPos(&p_Camera_74->CamPoint_A4.Campos_0, &dst, &g_r226_playerRunCam.CamPoint_A4.Campos_0, a2);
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
// 8262C4: using guessed type float flt_8262C4;
// 8262C8: using guessed type float flt_8262C8;
// 8262CC: using guessed type float flt_8262CC;
// 8262D0: using guessed type float flt_8262D0;
// 8262D4: using guessed type float flt_8262D4;
// 8262D8: using guessed type float flt_8262D8;
// 8262DC: using guessed type float flt_8262DC;

//======================================================================
// r226_playerRunCamDiePassage
// FO: 0x004574E0 | RVA: 0x004580E0 | VA: 0x008580E0 | address: VERIFIED
// 1.1.0 FO: 0x00458750 | RVA: 0x00459350 | VA: 0x00859350 | code: same
// called by: r226_playerRunDiePassage
//======================================================================
void __thiscall r226_playerRunCamDiePassage(cModel *this)
{
  GLOBAL_WK *v1; // esi
  cParts *PartsPtr; // eax
  float z; // eax
  float src; // [esp+8h] [ebp-4h]

  v1 = pG;
  g_r226_playerRunCam.CamPoint_A4.Fovy_1C = flt_826370;
  PartsPtr = cModel::getPartsPtr(this, 0);
  PosToPos(&v1->Camera_74.CamPoint_A4.Target_C, &PartsPtr->world_70, &g_r226_playerRunCam.CamPoint_A4.Target_C, 1.0);
  g_r226_playerRunCam.CamPoint_A4.Campos_0.x = v1->Camera_74.CamPoint_A4.Campos_0.x;
  g_r226_playerRunCam.CamPoint_A4.Campos_0.y = v1->Camera_74.CamPoint_A4.Campos_0.y;
  z = v1->Camera_74.CamPoint_A4.Campos_0.z;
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
// 826370: using guessed type float flt_826370;

//======================================================================
// r226_playerPillarDownTask
// FO: 0x004575F0 | RVA: 0x004581F0 | VA: 0x008581F0 | address: VERIFIED
// 1.1.0 FO: 0x00458860 | RVA: 0x00459460 | VA: 0x00859460 | code: same
// address taken by: r226_playerPillarDownCk
//======================================================================
void __cdecl r226_playerPillarDownTask(void *a1)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // edi
  int v3; // ebx
  EST_ID v4; // cl
  float *p_x; // esi
  int v6; // ebx
  GLOBAL_WK *v7; // ecx
  double v8; // st7
  cPlayer *v9; // [esp+14h] [ebp-58h]
  float v10; // [esp+18h] [ebp-54h]
  float v11; // [esp+1Ch] [ebp-50h]
  int v12; // [esp+24h] [ebp-48h]
  _DWORD v13[8]; // [esp+28h] [ebp-44h]
  _DWORD v14[8]; // [esp+48h] [ebp-24h]

  v9 = pPL;
  ObjPtr = SmdGetObjPtr((int)a1);
  v2 = ObjPtr;
  if ( !ObjPtr )
    return;
  ObjPtr->be_flag_4 |= 0x20u;
  v3 = 0;
  if ( a1 != (void *)8 )
  {
    if ( a1 == (void *)9 )
    {
      v3 = 1;
    }
    else if ( a1 == (void *)0xA )
    {
      v3 = 2;
    }
    else if ( a1 == (void *)0xB )
    {
      v3 = 3;
    }
    else if ( a1 == (void *)0xC )
    {
      v3 = 4;
    }
    else if ( a1 == (void *)0xD )
    {
      v3 = 5;
    }
    else if ( a1 == (void *)0xE )
    {
      v3 = 6;
    }
    else if ( a1 == (void *)0xF )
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
  if ( a1 == (void *)0xE )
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
  if ( a1 != (void *)8 && a1 != (void *)9 && a1 != (void *)0xA && a1 != (void *)0xB )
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
  v4 = v14[v3];
  v2->be_flag_4 |= 0x20u;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v4, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  p_x = &v2->pos_94.x;
  SndCall(6u, 0xAu, &v2->pos_94, 0, 0, 0);
  v6 = v13[v3];
  while ( 1 )
  {
    v7 = pG;
    v10 = pG->deltaTime_70 + v10;
    v8 = v10;
    v11 = (float)v6;
    if ( v11 <= (double)v10 )
      break;
    if ( v12 == 1 && (double)(0x5A * v6 / 0x64) <= v8 )
    {
      pG->Flags_ROOM_0_174[1] |= RMF_PLAYER_DIE_PASSAGE_SET_VAL;
      v7 = pG;
      v12 = 0;
    }
    if ( (v7->Flags_ROOM_0_174[0] & RMF_PILLAR_ESCAPE_ON_VAL) != 0
      && v12 == 1
      && (double)(0x50 * v6 / 0x64) <= v8
      && pPL->pos_94.x > *p_x - 3000.0 - v8 * flt_8262FC )
    {
      v7->Flags_ROOM_0_174[1] |= RMF_PLAYER_DIE_PASSAGE_SET_VAL;
      v7 = pG;
      v12 = 0;
    }
    if ( (v7->Flags_ROOM_0_174[0] & RMF_PILLAR_ESCAPE_ING_VAL) != 0 )
    {
      v12 = 0;
      SceSleep(1u);
    }
    else
    {
      if ( v12 == 1 && *p_x - 8000.0 > v9->pos_94.x )
        v7->Flags_ROOM_0_174[0] |= RMF_PILLAR_ESCAPE_ON_VAL;
      SceSleep(1u);
    }
  }
  SndCall(6u, 0xBu, &v2->pos_94, 0, 0, 0);
  pG->Flags_ROOM_0_174[0] &= ~RMF_PILLAR_ESCAPE_ON_VAL;
  v2->be_flag_4 &= ~2u;
}
// 8262FC: using guessed type float flt_8262FC;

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
// E224B0: using guessed type int WPadMode;

//======================================================================
// R226EventRoboWatchCancel
// FO: 0x00457A30 | RVA: 0x00458630 | VA: 0x00858630 | address: VERIFIED
// 1.1.0 FO: 0x00458CA0 | RVA: 0x004598A0 | VA: 0x008598A0 | code: same
// address taken by: R226EventRoboWatchMain
//======================================================================
void __cdecl R226EventRoboWatchCancel()
{
  R226_WORK_mb *v0; // ecx
  uint32_t sndStrNum_164; // eax

  v0 = g_R226_work;
  sndStrNum_164 = g_R226_work->sndStrNum_164;
  if ( sndStrNum_164 )
  {
    SndStrReq_0(sndStrNum_164, 8, 0, 0);
    v0 = g_R226_work;
    g_R226_work->sndStrNum_164 = 0;
  }
  cObjRobo::SetEndEvent(v0->objRobo_4, 0);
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
  cObjRobo *objRobo_4; // ebx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // eax
  double i; // st7
  cObjScr *v5; // eax
  cModel *v6; // esi
  GLOBAL_WK *v7; // eax
  unsigned int j; // esi
  float v9; // [esp+18h] [ebp-20h]
  float v10; // [esp+18h] [ebp-20h]
  Vec v11; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec newPos; // [esp+28h] [ebp-10h] BYREF

  objRobo_4 = g_R226_work->objRobo_4;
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
    v3 = SmdGetObjPtr(0x3E);
    if ( v3 )
    {
      newPos.x = v3->pos_94.x;
      newPos.y = 1000.0;
      newPos.z = v3->pos_94.z;
      cModel::setPos(v3, &newPos);
    }
    SceEventStart(0);
    cObjRobo::SetBeginEvent(objRobo_4, 0);
    SceSetEventCancel(1, R226EventRoboStartEnd, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 9);
    if ( !cEmWrap::isActive(&g_R226_work->emWrap_2C[9]) )
      cEmWrap::setEm(&g_R226_work->emWrap_2C[9], 0xB9u, 0xFFFFFFFF, 1, 1, 1);
    v11.x = -3300.0;
    v11.y = 5000.0;
    v11.z = -31650.0;
    cEmWrap::setGoto(&g_R226_work->emWrap_2C[9], &v11, 1);
    cEmWrap::setNoSuspend(&g_R226_work->emWrap_2C[9], 1u);
    for ( i = 0.0; ; i = pG->deltaTime_70 + v9 )
    {
      v9 = i;
      if ( v9 >= 90.0 || cEmWrap::ckGoto(&g_R226_work->emWrap_2C[9]) != 1 )
        break;
      SceSleep(1u);
    }
    SndRoomStrStart(1u, 0, 1);
    pG->Flags_ROOM_0_174[1] |= RMF_BGM_ON_VAL;
    v5 = SmdGetObjPtr(0x3C);
    v6 = v5;
    if ( v5 )
    {
      SndCall(6u, 0, &v5->pos_94, 0, 0, 0);
      newPos.x = v6->ang_A0.x;
      newPos.y = v6->ang_A0.y;
      newPos.z = pG->deltaTime_70 * 0.06981317202250163 + v6->ang_A0.z;
      cModel::setAng(v6, &newPos);
      v10 = 3.141592741012573 * 0.0 / 180.0;
      while ( v6->ang_A0.z < (double)v10 )
      {
        SceSleep(1u);
        newPos.x = v6->ang_A0.x;
        newPos.y = v6->ang_A0.y;
        newPos.z = pG->deltaTime_70 * 0.06981317202250163 + v6->ang_A0.z;
        cModel::setAng(v6, &newPos);
      }
      newPos.x = v6->ang_A0.x;
      newPos.y = v6->ang_A0.y;
      newPos.z = 3.141592741012573 * 0.0 / 180.0;
      cModel::setAng(v6, &newPos);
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
    v7 = pG;
    for ( j = 0; j < 0xD; ++j )
    {
      if ( v7->languageId_4FA3 || g_r226_emListIdx_mb[j] != 0xB7 )
      {
        if ( !cEmWrap::isActive(&g_R226_work->emWrap_2C[g_r226_emWrapIdx_mb[j]]) )
          cEmWrap::setEm(&g_R226_work->emWrap_2C[g_r226_emWrapIdx_mb[j]], g_r226_emListIdx_mb[j], 0xFFFFFFFF, 0, 1, 1);
        cEmWrap::setNoSuspend(&g_R226_work->emWrap_2C[g_r226_emWrapIdx_mb[j]], 1u);
        v7 = pG;
      }
    }
    MotionSetCore(
      objRobo_4,
      &objRobo_4->Motion_1D8,
      (uint16_t *)((char *)v7->pRoom_40 + v7->pRoom_40[0x43]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    CameraControl::CutCall(&CamCtrl, 0xA);
    while ( !MotionGetState(objRobo_4) )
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
void __cdecl r226_playerRunDiePassage(cPlayer *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
    {
      r226_playerRunCamDiePassage(a1);
      return;
    }
  }
  else
  {
    MotionSetCore(
      a1,
      &a1->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x36]),
      0,
      3u,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    pG->playerHpCur_4FB4 = 0;
    PlSetDamageSe(0xA);
    SndCall(1u, 0x4Bu, &pPL->pos_94, 0, 0, 0);
    ++a1->r_no_2_FE;
  }
  if ( a1->Motion_1D8.Seq_frame_B8 > 22.700001 && a1->Motion_1D8.Seq_frame_B8 < 23.299999 )
    PlSetDamageSe(0xD);
  if ( a1->Motion_1D8.Seq_frame_B8 > 21.700001 && a1->Motion_1D8.Seq_frame_B8 < 22.299999 )
    SndCall(5u, 5u, &pPL->pos_94, 0, 0, 0);
  MotionMove(a1, 0);
  r226_playerRunCamDiePassage(a1);
}

//======================================================================
// r226_playerPillarDownCk
// FO: 0x00458200 | RVA: 0x00458E00 | VA: 0x00858E00 | address: VERIFIED
// 1.1.0 FO: 0x00459470 | RVA: 0x0045A070 | VA: 0x0085A070 | code: same
// called by: r226_playerRunMovePassage
//======================================================================
void __usercall r226_playerPillarDownCk(ROOM_FLAG_R226 a1@<eax>, int a2, void *param, float a4, int a5)
{
  unsigned int v5; // edi
  unsigned int v6; // esi
  cObjScr *ObjPtr; // eax

  v5 = 0x80000000 >> (a1 & 0x1F);
  v6 = (unsigned int)a1 >> 5;
  if ( (v5 & pG->Flags_ROOM_0_174[(unsigned int)a1 >> 5]) == 0 )
  {
    ObjPtr = SmdGetObjPtr((int)param);
    if ( ObjPtr )
    {
      if ( ObjPtr->pos_94.x + a4 > pPL->pos_94.x )
      {
        *(_DWORD *)(a2 + 0x334) = a5;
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
  cObjRobo *objRobo_4; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  objRobo_4 = g_R226_work->objRobo_4;
  if ( (pPL->stat_468 & 0x100) == 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_ROBO_WATCH_VAL) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= RSF_EVENT_ROBO_WATCH_VAL;
    SceAtSetEnable(0x18u, 0);
    SceEventStart(1);
    cObjRobo::SetBeginEvent(objRobo_4, 0);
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
void __cdecl R226EventPassageSwitchEnd(void *a1)
{
  uint32_t v1; // edi
  int v2; // esi
  int v3; // eax
  int v4; // ebx
  cObjScr *ObjPtr; // eax
  cObjScr *v6; // eax
  double v7; // st7
  cSat *v8; // eax
  cObjScr *v9; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R226_WORK_mb *v11; // ecx
  ROOM_SAVE_DATA *v12; // eax
  R226_WORK_mb *v13; // ecx
  cEmWrap *v14; // ecx
  ROOM_SAVE_DATA *v15; // eax
  R226_WORK_mb *v16; // ecx
  Vec newPos; // [esp+Ch] [ebp-10h] BYREF

  if ( a1 )
  {
    v1 = 0x15;
    v2 = 0x3C;
    v3 = 0x3E;
    v4 = 2;
  }
  else
  {
    v1 = 0x14;
    v2 = 0x3B;
    v3 = 0x3D;
    v4 = 1;
  }
  ObjPtr = SmdGetObjPtr(v3);
  if ( ObjPtr )
  {
    newPos.x = ObjPtr->pos_94.x;
    newPos.y = 1000.0;
    newPos.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &newPos);
  }
  v6 = SmdGetObjPtr(v2);
  if ( v6 )
  {
    newPos.x = v6->ang_A0.x;
    newPos.y = v6->ang_A0.y;
    if ( a1 )
      v7 = -1.5707964;
    else
      v7 = 1.5707964;
    newPos.z = v7;
    cModel::setAng(v6, &newPos);
  }
  SceAtSetEnable(v1, 0);
  v8 = g_R226_work->satInsts_18[v4];
  if ( v8 )
    v8->m_Flag_2A |= 4u;
  if ( a1 == (void *)1 )
  {
    v9 = SmdGetObjPtr(0x4C);
    if ( v9 )
    {
      newPos.x = -1935.0;
      newPos.y = v9->pos_94.y;
      newPos.z = v9->pos_94.z;
      cModel::setPos(v9, &newPos);
      SceAtSetEnable(0x23u, 0);
    }
LABEL_16:
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EMRESET00_VAL) == 0 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v11 = g_R226_work;
      RoomSavePtr->save_flg_4[0] |= RSF_EMRESET00_VAL;
      cEmWrap::setEm(v11->emWrap_2C, 0xAEu, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setEm(&g_R226_work->emWrap_2C[1], 0xAFu, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setEm(&g_R226_work->emWrap_2C[2], 0xB0u, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setFlag(g_R226_work->emWrap_2C, 1);
      cEmWrap::setFlag(&g_R226_work->emWrap_2C[1], 1);
      cEmWrap::setFlag(&g_R226_work->emWrap_2C[2], 1);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EMRESET_1F_VAL) == 0
      && R226CalcActiveEmWarp() <= 4 )
    {
      v12 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v13 = g_R226_work;
      v12->save_flg_4[0] |= RSF_EMRESET_1F_VAL;
      cEmWrap::setEm(&v13->emWrap_2C[0x13], 0xAAu, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setEm(&g_R226_work->emWrap_2C[0x14], 0xABu, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setEm(&g_R226_work->emWrap_2C[0x15], 0xACu, 0xFFFFFFFF, 0, 1, 1);
      cEmWrap::setFlag(&g_R226_work->emWrap_2C[0x13], 1);
      cEmWrap::setFlag(&g_R226_work->emWrap_2C[0x14], 1);
      v14 = &g_R226_work->emWrap_2C[0x15];
LABEL_21:
      cEmWrap::setFlag(v14, 1);
      goto LABEL_22;
    }
    goto LABEL_22;
  }
  if ( a1 )
    goto LABEL_16;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EMRESET_3F_VAL) == 0
    && R226CalcActiveEmWarp() <= 4 )
  {
    v15 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v16 = g_R226_work;
    v15->save_flg_4[0] |= RSF_EMRESET_3F_VAL;
    cEmWrap::setEm(&v16->emWrap_2C[0x10], 0xC3u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R226_work->emWrap_2C[0x11], 0xC4u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R226_work->emWrap_2C[0x12], 0xC5u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setFlag(&g_R226_work->emWrap_2C[0x10], 1);
    cEmWrap::setFlag(&g_R226_work->emWrap_2C[0x11], 1);
    v14 = &g_R226_work->emWrap_2C[0x12];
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
void __cdecl r226_playerRunMovePassage(cPlayer *a1)
{
  uint32_t *pRoom_40; // eax
  uint32_t *v2; // ecx
  uint32_t v3; // ebx
  uint32_t v4; // edx
  int r_no_2_FE; // eax
  uint16_t *v6; // ebx
  cEm *pEmCatch_3C0; // edi
  double v8; // st7
  R226_WORK_mb *v9; // eax
  int v10; // edi
  bool v11; // zf
  float v12; // [esp+4h] [ebp-34h]
  float v13; // [esp+4h] [ebp-34h]
  uint16_t *pSeq[8]; // [esp+14h] [ebp-24h] BYREF

  pRoom_40 = pG->pRoom_40;
  v2 = pRoom_40;
  pSeq[0] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2D]);
  pSeq[1] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2E]);
  pSeq[2] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2F]);
  pSeq[3] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x30]);
  pSeq[4] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x31]);
  v3 = pRoom_40[0x2C];
  pSeq[5] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x32]);
  v4 = pRoom_40[0x33];
  pSeq[7] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x34]);
  r_no_2_FE = a1->r_no_2_FE;
  v6 = (uint16_t *)((char *)v2 + v3);
  pEmCatch_3C0 = a1->pEmCatch_3C0;
  pSeq[6] = (uint16_t *)((char *)v2 + v4);
  v8 = 1.0;
  switch ( r_no_2_FE )
  {
    case 0:
      a1->m_Work0_428 = 0x55;
      Cockpit::lifeMeterDisp(&Cckpt, 0);
      pPL->pos_94.x = -8540.0;
      pPL->pos_94.y = 1000.0;
      pPL->pos_94.z = -16430.0;
      v9 = g_R226_work;
      a1->ang_A0.y = -1.5707964;
      v9->motionData_134[0] = 0;
      v9->motionData_134[1] = 0;
      v9->motionData_134[2] = 0;
      v9->motionData_C_140 = 0.0;
      a1->r_no_2_FE = 1;
      goto LABEL_4;
    case 1:
      v9 = g_R226_work;
LABEL_4:
      MotionSetCore(a1, &a1->Motion_1D8, v6, pSeq[v9->motionData_134[2]], 0xAu, (MOTION_FLAGS_mb)5u, 0.0, 0);
      v8 = 1.0;
      a1->m_Fwork0_448 = 1.0;
      a1->r_no_2_FE = 2;
      goto LABEL_5;
    case 2:
LABEL_5:
      v12 = v8;
      r226_playerRunCamMovePassage(a1, v12);
      r226_playerPillarDownCk(RMF_PILLAR_SET_6, (int)pEmCatch_3C0, (void *)8, -3000.0, 1);
      r226_playerPillarDownCk(RMF_PILLAR_SET_11, (int)pEmCatch_3C0, (void *)0xD, -3000.0, 2);
      r226_playerPillarDownCk(RMF_PILLAR_SET_8, (int)pEmCatch_3C0, (void *)0xA, -3000.0, 0);
      r226_playerPillarDownCk(RMF_PILLAR_SET_12, (int)pEmCatch_3C0, (void *)0xE, -4500.0, 0);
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
          (unsigned __int16 *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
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
        MotionMove(a1, 0);
        return;
      }
      v10 = LODWORD(pEmCatch_3C0->m_DmgInfo_328.m_PosFrom_8.y) - 1;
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
          v11 = Key.triggerRight_B == 0;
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
          v11 = r226_playerRunCheckQTE_maybe() == 0;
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
        v11 = Key.triggerLeft_A == 0;
      }
      if ( v11 )
        goto LABEL_7;
      pG->Flags_ROOM_0_174[0] &= ~RMF_PILLAR_ESCAPE_ON_VAL;
      pG->Flags_ROOM_0_174[0] |= RMF_PILLAR_ESCAPE_ING_VAL;
      a1->r_no_2_FE = 3;
      return;
    case 3:
      r226_playerRunCamMovePassage(a1, 1.0);
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x37]),
        0,
        0xAu,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      SndCall(1u, 0x43u, &a1->pos_94, 0, 0, 0);
      v8 = 1.0;
      a1->r_no_2_FE = 4;
      goto LABEL_16;
    case 4:
LABEL_16:
      v13 = v8;
      r226_playerRunCamMovePassage(a1, v13);
      a1->m_DmgInfo_328.m_Timer_5 = 0x78;
      if ( MotionMove(a1, 0) )
      {
        pG->Flags_ROOM_0_174[0] &= ~RMF_PILLAR_ESCAPE_ING_VAL;
        if ( (pG->Flags_ROOM_0_174[0] & RMF_PILLAR_ESCAPE_LAST_VAL) != 0 )
        {
          a1->r_no_2_FE = 5;
          SceExec(0x14u, R226EventRoboWalkPassageGoal, pEmCatch_3C0, 0, SCE_PRIO_2, 0);
          EndPlDamage();
        }
        else
        {
          a1->r_no_2_FE = 1;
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
void __cdecl r226_playerRunMoveBridge(cPlayer *a1)
{
  uint32_t *pRoom_40; // eax
  uint32_t *v2; // ecx
  uint32_t v3; // edi
  uint32_t v4; // edx
  int r_no_2_FE; // eax
  uint16_t *v6; // edi
  double v7; // st7
  R226_WORK_mb *v8; // eax
  DWORD v9; // ecx
  GLOBAL_WK *v10; // eax
  double Seq_frame_B8; // st7
  R226_WORK_mb *v12; // eax
  R226_WORK_mb *v13; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cSat *v15; // eax
  float start_seq_frame; // [esp+0h] [ebp-34h]
  uint16_t *pSeq[8]; // [esp+10h] [ebp-24h] BYREF

  pRoom_40 = pG->pRoom_40;
  v2 = pRoom_40;
  pSeq[0] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2D]);
  pSeq[1] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2E]);
  pSeq[2] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2F]);
  pSeq[3] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x30]);
  pSeq[4] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x31]);
  v3 = pRoom_40[0x2C];
  pSeq[5] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x32]);
  v4 = pRoom_40[0x33];
  pSeq[7] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x34]);
  r_no_2_FE = a1->r_no_2_FE;
  v6 = (uint16_t *)((char *)v2 + v3);
  pSeq[6] = (uint16_t *)((char *)v2 + v4);
  v7 = 0.0;
  switch ( r_no_2_FE )
  {
    case 0:
      a1->m_Work0_428 = 0x55;
      Cockpit::lifeMeterDisp(&Cckpt, 0);
      pPL->atari_2B4.m_flag_1A &= ~SAT_SCA_ENABLE;
      pPL->pos_94.x = -70500.0;
      pPL->pos_94.y = 1000.0;
      pPL->pos_94.z = -16430.0;
      a1->ang_A0.y = -1.5707964;
      pPL->matUpdate(pPL);
      v7 = 0.0;
      v8 = g_R226_work;
      g_R226_work->motionData_134[0] = 0;
      v8->motionData_134[1] = 0;
      v8->motionData_134[2] = 0;
      v8->motionData_C_140 = 0.0;
      a1->r_no_2_FE = 1;
      goto LABEL_4;
    case 1:
      v8 = g_R226_work;
LABEL_4:
      start_seq_frame = v7;
      MotionSetCore(
        a1,
        &a1->Motion_1D8,
        v6,
        pSeq[v8->motionData_134[2]],
        0xAu,
        (MOTION_FLAGS_mb)5u,
        start_seq_frame,
        0);
      a1->m_Fwork0_448 = 1.0;
      a1->r_no_2_FE = 2;
      goto LABEL_5;
    case 2:
LABEL_5:
      r226_playerRunCamMoveBridge(a1, 1.0);
      v9 = pG->Flags_ROOM_0_174[0];
      if ( (v9 & 1) != 0 )
      {
        pG->Flags_ROOM_0_174[1] |= RMF_BRIDGE_ON_00_VAL;
      }
      else if ( (v9 & 2) != 0 )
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
          SndCall(1u, 0x43u, &a1->pos_94, 0, 0, 0);
          Flags_ROOM_UnsetBit(2u);
          Flags_ROOM_SetBit(3u);
          a1->r_no_2_FE = 3;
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
          (unsigned __int16 *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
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
      v10 = pG;
      if ( SLOBYTE(pG->Flags_ROOM_0_174[0]) < 0 && (pG->Flags_ROOM_0_174[2] & RMF_BRIDGE_ON_00_VAL) != 0 )
      {
        pG->Flags_ROOM_0_174[1] |= RMF_BRIDGE_ON_00_VAL;// actually RMF_PLAYER_DIE_BRIDGE_SET_VAL, hex rays is fetching from wrong enum type...
        v10 = pG;
      }
      if ( (v10->Flags_ROOM_0_174[0] & RMF_BRIDGE_DIE_01_VAL) != 0
        && (v10->Flags_ROOM_0_174[2] & RMF_BRIDGE_ON_01_VAL) != 0 )
      {
        v10->Flags_ROOM_0_174[1] |= RMF_BRIDGE_ON_00_VAL;
        v10 = pG;
      }
      if ( (v10->Flags_ROOM_0_174[0] & RMF_BRIDGE_DIE_02_VAL) != 0
        && (v10->Flags_ROOM_0_174[2] & RMF_BRIDGE_ON_02_VAL) != 0 )
      {
        v10->Flags_ROOM_0_174[1] |= RMF_BRIDGE_ON_00_VAL;
        v10 = pG;
      }
      if ( (v10->Flags_ROOM_0_174[0] & RMF_BRIDGE_DIE_03_VAL) != 0
        && (v10->Flags_ROOM_0_174[2] & RMF_BRIDGE_ON_03_VAL) != 0 )
      {
        v10->Flags_ROOM_0_174[1] |= RMF_BRIDGE_ON_00_VAL;
        v10 = pG;
      }
      if ( (v10->Flags_ROOM_0_174[0] & RMF_BRIDGE_DIE_04_VAL) != 0
        && (v10->Flags_ROOM_0_174[2] & RMF_BRIDGE_ON_04_VAL) != 0 )
      {
        v10->Flags_ROOM_0_174[1] |= RMF_BRIDGE_ON_00_VAL;
        v10 = pG;
      }
      if ( (v10->Flags_ROOM_0_174[0] & RMF_BRIDGE_DIE_05_VAL) != 0
        && (v10->Flags_ROOM_0_174[2] & RMF_BRIDGE_ON_05_VAL) != 0 )
      {
        v10->Flags_ROOM_0_174[1] |= RMF_BRIDGE_ON_00_VAL;
      }
      MotionMove(a1, 0);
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
        a1,
        &a1->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x69]),
        0,
        3u,
        (MOTION_FLAGS_mb)0x201u,
        0.0,
        0);
      MotionMove(a1, 0);
      a1->r_no_2_FE = 4;
      goto LABEL_31;
    case 4:
LABEL_31:
      Seq_frame_B8 = a1->Motion_1D8.Seq_frame_B8;
      a1->m_DmgInfo_328.m_Timer_5 = 0x78;
      if ( (double)dword_8262A8 <= Seq_frame_B8 )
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
      if ( a1->Motion_1D8.Seq_frame_B8 > 9.6999998 && a1->Motion_1D8.Seq_frame_B8 < 10.3 )
        SndCall(1u, 0x10u, &pPL->pos_94, 0, 0, 0);
      if ( a1->Motion_1D8.Seq_frame_B8 > 23.700001 && a1->Motion_1D8.Seq_frame_B8 < 24.299999 )
        SndCall(1u, 0x34u, &pPL->pos_94, 0, 0, 0);
      if ( a1->Motion_1D8.Seq_frame_B8 > 29.70000076293945 && a1->Motion_1D8.Seq_frame_B8 < 30.29999923706055 )
        SndCall(1u, 0x4Fu, &pPL->pos_94, 0, 0, 0);
      if ( MotionMove(a1, 0) )
      {
        v12 = g_R226_work;
        g_R226_work->keysPressed_168 = 0;
        v12->runFramesElapsed_16C = 0;
        MotionSetCore(
          pPL,
          &pPL->Motion_1D8,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x6A]),
          0,
          0xAu,
          (MOTION_FLAGS_mb)0x204u,
          0.0,
          0);
        MotionMove(a1, 0);
        a1->r_no_2_FE = 5;
      }
      return;
    case 5:
      a1->m_DmgInfo_328.m_Timer_5 = 0x78;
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
      MotionMove(a1, 0);
      v13 = g_R226_work;
      ++g_R226_work->runFramesElapsed_16C;
      if ( v13->runFramesElapsed_16C > 90 )
      {
        if ( v13->keysPressed_168 <= 0xA )
        {
          pG->playerHpCur_4FB4 = 0;
          a1->atari_2B4.m_flag_1A &= 0xFCFFu;
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x6C]),
            0,
            3u,
            (MOTION_FLAGS_mb)0x201u,
            0.0,
            0);
          SndCall(1u, 0x4Au, &pPL->pos_94, 0, 0, 0);
          MotionMove(a1, 0);
          a1->r_no_2_FE = 7;
        }
        else
        {
          MotionSetCore(
            a1,
            &a1->Motion_1D8,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x6B]),
            0,
            3u,
            (MOTION_FLAGS_mb)0x201u,
            0.0,
            0);
          MotionMove(a1, 0);
          g_R226_work->sndStrNum_164 = SndStrPlayBlock(1, 0x2F, 0.0);
          a1->r_no_2_FE = 6;
        }
      }
      return;
    case 6:
      a1->m_DmgInfo_328.m_Timer_5 = 0x82;
      if ( MotionMove(a1, 0) )
      {
        Flags_ROOM_UnsetBit(3u);
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= RSF_ROBO_FALL_VAL;
        pPL->be_flag_4 |= 0x10u;
        a1->r_no_2_FE = 8;
        SceAtSetEnable(0x16u, 1);
        v15 = g_R226_work->satInsts_18[3];
        if ( v15 )
          v15->m_Flag_2A &= ~4u;
        pPL->atari_2B4.m_flag_1A |= SAT_SCA_ENABLE;
        SceEventStart(0);
        SceEventEnd(0);
        EndPlDamage();
      }
      return;
    case 7:
      a1->m_DmgInfo_328.m_Timer_5 = 0x78;
      if ( MotionMove(a1, 0) )
      {
        a1->be_flag_4 &= ~2u;
        ++a1->r_no_2_FE;
      }
      return;
    default:
      return;
  }
}
// 8262A8: using guessed type int dword_8262A8;

//======================================================================
// r226_playerRunDieSet
// FO: 0x00459810 | RVA: 0x0045A410 | VA: 0x0085A410 | address: VERIFIED
// 1.1.0 FO: 0x0045AA80 | RVA: 0x0045B680 | VA: 0x0085B680 | code: same
// GameCube name: playerRunDieSet
// called by: nobody found
//======================================================================
void __usercall r226_playerRunDieSet(cEm *a1@<esi>, char a2)
{
  VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
  QuakeExec(0, 0, 5, 22.0, 2u);
  DiedemoExec(0x5A, 1u);
  if ( a2 )
  {
    if ( a2 == 1 )
      SetPlDamage(a1, r226_playerRunDieBridge);
  }
  else
  {
    SetPlDamage(a1, r226_playerRunDiePassage);
  }
}

//======================================================================
// R226Main
// FO: 0x004598A0 | RVA: 0x0045A4A0 | VA: 0x0085A4A0 | address: VERIFIED
// 1.1.0 FO: 0x0045AB10 | RVA: 0x0045B710 | VA: 0x0085B710 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R226Main()
{
  GLOBAL_WK *v0; // eax
  R226_WORK_mb *v1; // eax
  DWORD v2; // ecx

  v0 = pG;
  if ( (pG->Flags_ROOM_0_174[1] & RMF_ROBO_DOOR_BREAK_VAL) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_TOWER_LOOK_VAL) == 0 )
    {
      v1 = g_R226_work;
      ++g_R226_work->doorFramesElapsed_144;
      if ( v1->doorFramesElapsed_144 >= 600 )
      {
        v1->doorFramesElapsed_144 = 0;
        SceExec(0x14u, R226EventRoboWalkDoorDie, 0, 4u, SCE_PRIO_2, 0);
      }
    }
    v0 = pG;
  }
  v2 = v0->Flags_ROOM_0_174[1];
  if ( (v2 & RMF_PLAYER_DIE_PASSAGE_SET_VAL) == 0 || (v2 & RMF_PLAYER_DIE_ING_VAL) != 0 )
  {
    if ( (v2 & RMF_PLAYER_DIE_BRIDGE_SET_VAL) != 0 && (v2 & RMF_PLAYER_DIE_ING_VAL) == 0 )
    {
      v0->Flags_ROOM_0_174[1] |= RMF_PLAYER_DIE_ING_VAL;
      VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 7u, 1u);
      QuakeExec(0, 0, 5, 22.0, 2u);
      DiedemoExec(0x5A, 1u);
      SetPlDamage(0, r226_playerRunDieBridge);
    }
  }
  else
  {
    v0->Flags_ROOM_0_174[1] |= RMF_PLAYER_DIE_ING_VAL;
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
void __cdecl R226EventPassageSwitchMain(void *a1)
{
  ROOM_SAVE_FLAG_R226 v1; // esi
  uint32_t v2; // edi
  int v3; // ebx
  cObjScr *ObjPtr; // eax
  cModel *v5; // esi
  double v6; // st7
  cObjScr *v7; // esi
  double v8; // st7
  GLOBAL_WK *v9; // ecx
  double v10; // st7
  cObjScr *v11; // eax
  cModel *v12; // esi
  double i; // st7
  double j; // st7
  EST_ID id; // [esp+14h] [ebp-38h]
  int idx; // [esp+18h] [ebp-34h]
  float param; // [esp+1Ch] [ebp-30h]
  float parama; // [esp+1Ch] [ebp-30h]
  int8_t cutNo; // [esp+20h] [ebp-2Ch]
  float cutNoa; // [esp+20h] [ebp-2Ch]
  float cutNob; // [esp+20h] [ebp-2Ch]
  float cutNoc; // [esp+20h] [ebp-2Ch]
  Vec v23; // [esp+24h] [ebp-28h] BYREF
  Vec newAng; // [esp+30h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+3Ch] [ebp-10h] BYREF

  if ( a1 )
  {
    v1 = RSF_EVENT_PASSAGE_SWITCH01;
    v2 = 0x13;
    v3 = 0x3C;
    idx = 0x3E;
    cutNo = 6;
    id = 0x1D;
  }
  else
  {
    v1 = RSF_EVENT_PASSAGE_SWITCH00;
    v2 = 0x12;
    v3 = 0x3B;
    idx = 0x3D;
    cutNo = RSF_EVENT_PASSAGE_SWITCH00;         // shouldn't be RSF, hex rays messup
    id = 0x1E;
  }
  if ( ((0x80000000 >> (v1 & 0x1F))
      & cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[(unsigned int)v1 >> 5]) != 0 )
    return;
  RoomFlagSet_mb(v1, pG->curRoomId_4FAC);
  SceAtSetEnable(v2, 0);
  SceEventStart(1);
  SceSetEventCancel(1, R226EventPassageSwitchEnd, a1, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, cutNo);
  ObjPtr = SmdGetObjPtr(v3);
  v5 = ObjPtr;
  if ( !ObjPtr )
    goto LABEL_14;
  SndCall(6u, 0, &ObjPtr->pos_94, 0, 0, 0);
  while ( !a1 )
  {
    newPos.x = v5->ang_A0.x;
    newPos.y = v5->ang_A0.y;
    newPos.z = 0.06981317202250163 * pG->deltaTime_70 + v5->ang_A0.z;
    cModel::setAng(v5, &newPos);
    if ( v5->ang_A0.z >= 1.570796370506287 )
    {
      newPos.x = v5->ang_A0.x;
      newPos.y = v5->ang_A0.y;
      v6 = 1.5707964;
      goto LABEL_13;
    }
LABEL_11:
    SceSleep(1u);
  }
  newAng.x = v5->ang_A0.x;
  newAng.y = v5->ang_A0.y;
  newAng.z = v5->ang_A0.z - 0.06981317202250163 * pG->deltaTime_70;
  cModel::setAng(v5, &newAng);
  if ( v5->ang_A0.z > -1.570796370506287 )
    goto LABEL_11;
  newPos.x = v5->ang_A0.x;
  newPos.y = v5->ang_A0.y;
  v6 = -1.5707964;
LABEL_13:
  newPos.z = v6;
  cModel::setAng(v5, &newPos);
LABEL_14:
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 8);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  v7 = SmdGetObjPtr(idx);
  if ( v7 )
  {
    v8 = 0.0;
    v9 = pG;
    while ( 1 )
    {
      cutNoa = v8;
      if ( cutNoa >= 60.0 )
        break;
      param = v9->deltaTime_70 + 28.0;
      if ( param <= (double)cutNoa )
      {
        v10 = cutNoa;
      }
      else
      {
        v10 = cutNoa;
        parama = 28.0 - v9->deltaTime_70;
        if ( parama < (double)cutNoa )
        {
          SndCall(6u, 6u, &v7->pos_94, 0, 0, 0);
          v10 = cutNoa;
        }
      }
      newPos.x = v7->pos_94.x;
      newPos.y = v10 * 2000.0 / 60.0 - 1000.0;
      newPos.z = v7->pos_94.z;
      cModel::setPos(v7, &newPos);
      SceSleep(1u);
      v9 = pG;
      v8 = pG->deltaTime_70 + cutNoa;
    }
  }
  SceSleep(0xAu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  if ( a1 == (void *)1 )
  {
    newPos.x = 240.0;
    newPos.y = 6731.0;
    newPos.z = -33417.0;
    newAng.x = -3013.0;
    newAng.y = 6860.0;
    newAng.z = -26920.0;
    v11 = SmdGetObjPtr(0x4C);
    v12 = v11;
    if ( v11 )
    {
      SndCall(6u, 0xCu, &v11->pos_94, 0, 0, 0);
      for ( i = 0.0; ; i = pG->deltaTime_70 + cutNob )
      {
        cutNob = i;
        if ( cutNob >= 60.0 )
          break;
        SceCamMove(&newPos, &newAng, 50.0);
        v23.x = cutNob * 2290.0 / 60.0 - 4225.0;
        v23.y = v12->pos_94.y;
        v23.z = v12->pos_94.z;
        cModel::setPos(v12, &v23);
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
  R226EventPassageSwitchEnd(a1);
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
  cObjRobo *objRobo_4; // esi
  cPlayer *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v3; // eax
  R226_WORK_mb *v4; // ecx
  cSat *v5; // eax
  cSat *v6; // ecx
  float v7; // [esp+Ch] [ebp-8h]
  float v8; // [esp+Ch] [ebp-8h]
  float v9; // [esp+10h] [ebp-4h]

  objRobo_4 = g_R226_work->objRobo_4;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_PASSAGE_SWITCH00_VAL) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_PASSAGE_SWITCH01_VAL) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_ROBO_WALK_PASSAGE_START_VAL) == 0 )
  {
    v1 = pPL;
    pPL->pos_94.x = -3650.0;
    pPL->pos_94.y = 1000.0;
    pPL->pos_94.z = -16430.0;
    v1->ang_A0.y = -1.5707964;
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= RSF_CONTINUE_POINT_SET_VAL;
    cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
    v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v3->save_flg_4[0] |= RSF_EVENT_ROBO_WALK_PASSAGE_START_VAL;
    SceAtSetEnable(5u, 0);
    SceEventStart(0);
    SceDestroyEm(0x10, 0x20);
    SndRoomStrStop(3);
    SndBgmTblSet(0x226u, 1u);
    SndRoomStrStart(1u, 0, 1);
    SceSleep(2u);
    SmdSetTrans(0x35, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(objRobo_4, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    v4 = g_R226_work;
    v5 = g_R226_work->field_8;
    if ( v5 )
      v5->m_Flag_2A &= ~FLAG_ENABLE_VAL;
    v6 = v4->satInsts_18[0];
    if ( v6 )
      v6->m_Flag_2A &= ~FLAG_ENABLE_VAL;
    cObjRobo::SetBeginEvent(objRobo_4, 0);
    MotionSetCore(
      objRobo_4,
      &objRobo_4->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x39]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    v9 = 0.0;
    g_espgenForceFullUpdate = 0x10;
    while ( !MotionGetState(objRobo_4) )
    {
      v9 = pG->deltaTime_70 + v9;
      v7 = pG->deltaTime_70 + 45.0;
      if ( v7 > (double)v9 )
      {
        v8 = 45.0 - pG->deltaTime_70;
        if ( v8 < (double)v9 )
          SndCall(6u, 9u, &objRobo_4->pos_94, 0, 0, 0);
      }
      SceSleep(1u);
    }
    g_espgenForceFullUpdate = 0xFF;
    SetPlDamage((cEm *)objRobo_4, r226_playerRunMovePassage);
    cObjRobo::SetEndEvent(objRobo_4, 0);
    *(_WORD *)&objRobo_4->r_no_0_32C = 2;
    SceEventEnd(0);
    SceExit();
  }
}
// 803538: using guessed type int g_espgenForceFullUpdate;

//======================================================================
// R226EventRoboWalkBridgeStart
// FO: 0x0045A360 | RVA: 0x0045AF60 | VA: 0x0085AF60 | address: VERIFIED
// 1.1.0 FO: 0x0045B5D0 | RVA: 0x0045C1D0 | VA: 0x0085C1D0 | code: same
// address taken by: R226EventTowerLookEnd, R226EventTowerLookMain
//======================================================================
void __cdecl R226EventRoboWalkBridgeStart()
{
  cObjRobo *objRobo_4; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int i; // esi
  float v3; // [esp+Ch] [ebp-30h]
  float v4; // [esp+10h] [ebp-2Ch]
  float v5; // [esp+10h] [ebp-2Ch]
  Vec newPos; // [esp+14h] [ebp-28h] BYREF
  int idx[6]; // [esp+20h] [ebp-1Ch]

  objRobo_4 = g_R226_work->objRobo_4;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_ROBO_WALK_BRIDGE_START_VAL) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= RSF_EVENT_ROBO_WALK_BRIDGE_START_VAL;
    SceAtSetEnable(0xFu, 0);
    SceEventStart(0);
    cObjRobo::SetBeginEvent(objRobo_4, 0);
    newPos.x = -53020.0;
    newPos.y = 1200.0;
    newPos.z = -16731.0;
    cModel::setPos(objRobo_4, &newPos);
    SmdSetTrans(0x1B, 0);
    SmdSetTrans(0x1C, 0);
    MotionSetCore(
      objRobo_4,
      &objRobo_4->Motion_1D8,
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
    while ( !MotionGetState(objRobo_4) )
    {
      v3 = pG->deltaTime_70 + v3;
      v4 = pG->deltaTime_70 + 10.0;
      if ( v4 > (double)v3 )
      {
        v5 = 10.0 - pG->deltaTime_70;
        if ( v5 < (double)v3 )
          SndCall(6u, 9u, &objRobo_4->pos_94, 0, 0, 0);
      }
      cObjRobo::WalkSequence(objRobo_4, objRobo_4, 1);
      SceSleep(1u);
    }
    SetPlDamage((cEm *)objRobo_4, r226_playerRunMoveBridge);
    cObjRobo::SetEndEvent(objRobo_4, 0);
    *(_WORD *)&objRobo_4->r_no_0_32C = 4;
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
void __cdecl R226EventTowerLookEnd()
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
//======================================================================
void __thiscall R226EventTowerLookMain(cEm *this)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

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
void __cdecl R226Init()
{
  uint8_t EmIdFromList; // al
  GLOBAL_WK *v1; // eax
  R226_WORK_mb *v2; // eax
  cObjRobo *v3; // eax
  R226_WORK_mb *v4; // ecx
  cSat *v5; // ecx
  R226_WORK_mb *v6; // eax
  cSat *v7; // ecx
  cSat *v8; // ecx
  cSat *v9; // ecx
  cSat *v10; // ecx
  cSat *v11; // eax
  cSat *v12; // eax
  cObjScr *v13; // eax
  cSat *v14; // eax
  cObjScr *ObjPtr; // eax
  cSat *v16; // eax
  cObjScr *v17; // eax
  cSat *v18; // eax
  cObjScr *v19; // eax
  cSat *v20; // eax
  cObjScr *v21; // eax
  cObjScr *v22; // eax
  cObjScr *v23; // eax
  cObjScr *v24; // eax
  cObjScr *v25; // eax
  R226_WORK_mb *v26; // eax
  float v27; // ecx
  float v28; // edx
  float v29; // ecx
  cEm *ppEm; // [esp+8h] [ebp-38h] BYREF
  Vec v31; // [esp+Ch] [ebp-34h] BYREF
  Vec pAng; // [esp+18h] [ebp-28h] BYREF
  Vec pPos; // [esp+24h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+30h] [ebp-10h] BYREF

  g_R226_work = (R226_WORK_mb *)mem_calloc(0x170u, 0, 0, 1, 0xDu);
  g_R226_work->objRobo_4 = 0;
  EmIdFromList = GetEmIdFromList(185u);
  EmReadSearch(EmIdFromList, 0, 0);
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, SceElevator, &stru_826200, 1u);
  SceAtSetActColor(0, ACTCOL_DOOR);
  v1 = pG;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_CONTINUE) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_CONTINUE_POINT_SET_VAL) != 0 )
      goto LABEL_7;
    v1 = pG;
  }
  if ( (v1->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) == 0 && v1->prevRoomId_4FB0 == 0x225 )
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
  v2 = g_R226_work;
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  g_R226_work->field_8 = 0;
  v2->satInsts_18[0] = 0;
  v2->field_C[0] = 0;
  v2->satInsts_18[1] = 0;
  v2->field_C[1] = 0;
  v2->satInsts_18[2] = 0;
  v2->field_C[2] = 0;
  v2->satInsts_18[3] = 0;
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
    v6 = g_R226_work;
    v7 = g_R226_work->field_8;
    if ( v7 )
      v7->m_Flag_2A &= ~4u;
    v8 = v6->satInsts_18[0];
    if ( v8 )
      v8->m_Flag_2A &= ~4u;
    v9 = v6->satInsts_18[1];
    if ( v9 )
      v9->m_Flag_2A |= 4u;
    v10 = v6->satInsts_18[2];
    if ( v10 )
      v10->m_Flag_2A |= 4u;
    v11 = v6->satInsts_18[3];
    if ( v11 )
      v11->m_Flag_2A &= ~4u;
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
    v12 = g_R226_work->satInsts_18[3];
    if ( v12 )
      v12->m_Flag_2A &= ~4u;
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
    v31.x = 0.0;
    v31.y = -1.5707964;
    v31.z = 0.0;
    v3 = SetObjRobo(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
           (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
           &newPos,
           &v31);
    v4 = g_R226_work;
    g_R226_work->objRobo_4 = v3;
    if ( !v3 )
    {
      cLog::err_nullsubver(0, 0, "R226Init : obm5000 set failed");
      return;
    }
    v5 = v4->satInsts_18[3];
    if ( v5 )
      v5->m_Flag_2A |= 4u;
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
    v16 = g_R226_work->satInsts_18[1];
    if ( v16 )
      v16->m_Flag_2A |= 4u;
  }
  else
  {
    SceAtDataSet_exec(0x12u, SCE_LEVEL_ANY, 0, R226EventPassageSwitchMain, 0, 1u);
    v13 = SmdGetObjPtr(0x3D);
    if ( v13 )
    {
      newPos.x = v13->pos_94.x;
      newPos.y = -1000.0;
      newPos.z = v13->pos_94.z;
      cModel::setPos(v13, &newPos);
    }
    SceAtSetEnable(0x14u, 1);
    v14 = g_R226_work->satInsts_18[1];
    if ( v14 )
      v14->m_Flag_2A &= ~4u;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_PASSAGE_SWITCH01_VAL) != 0 )
  {
    v19 = SmdGetObjPtr(0x3C);
    if ( v19 )
    {
      newPos.x = v19->ang_A0.x;
      newPos.y = v19->ang_A0.y;
      newPos.z = -1.5707964;
      cModel::setAng(v19, &newPos);
    }
    SceAtSetEnable(0x15u, 0);
    v20 = g_R226_work->satInsts_18[2];
    if ( v20 )
      v20->m_Flag_2A |= 4u;
    v21 = SmdGetObjPtr(0x4C);
    if ( v21 )
    {
      newPos.x = -1935.0;
      newPos.y = v21->pos_94.y;
      newPos.z = v21->pos_94.z;
      cModel::setPos(v21, &newPos);
    }
    SceAtSetEnable(0x23u, 0);
  }
  else
  {
    SceAtDataSet_exec(0x13u, SCE_LEVEL_ANY, 0, R226EventPassageSwitchMain, (void *)1, 1u);
    v17 = SmdGetObjPtr(0x3E);
    if ( v17 )
    {
      newPos.x = v17->pos_94.x;
      newPos.y = -1000.0;
      newPos.z = v17->pos_94.z;
      cModel::setPos(v17, &newPos);
    }
    SceAtSetEnable(0x15u, 1);
    v18 = g_R226_work->satInsts_18[2];
    if ( v18 )
      v18->m_Flag_2A &= ~4u;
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
    v22 = SmdGetObjPtr(0x3D);
    if ( v22 )
    {
      newPos.x = v22->pos_94.x;
      newPos.y = 1000.0;
      newPos.z = v22->pos_94.z;
      cModel::setPos(v22, &newPos);
    }
    v23 = SmdGetObjPtr(0x3E);
    if ( v23 )
    {
      newPos.x = v23->pos_94.x;
      newPos.y = 1000.0;
      newPos.z = v23->pos_94.z;
      cModel::setPos(v23, &newPos);
    }
    v24 = SmdGetObjPtr(0x3B);
    if ( v24 )
    {
      newPos.x = v24->ang_A0.x;
      newPos.y = v24->ang_A0.y;
      newPos.z = 1.5707964;
      cModel::setAng(v24, &newPos);
    }
    v25 = SmdGetObjPtr(0x3C);
    if ( v25 )
    {
      newPos.x = v25->ang_A0.x;
      newPos.y = v25->ang_A0.y;
      newPos.z = -1.5707964;
      cModel::setAng(v25, &newPos);
    }
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & RSF_EVENT_ROBO_WATCH_VAL) == 0 )
    SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, R226EventRoboWatchMain, 0, 1u);
  SceExec(0x14u, r226_SceBgmCheck, 0, 0, SCE_PRIO_2, 0);
  v26 = g_R226_work;
  v27 = dword_8262B0;
  g_R226_work->field_148.x = dword_8262AC;
  v28 = dword_8262B4;
  v26->field_148.y = v27;
  v26->field_154.x = dword_8262B8;
  v29 = dword_8262C0;
  v26->field_148.z = v28;
  v26->field_154.y = dword_8262BC;
  v26->field_154.z = v29;
  v26->doorFramesElapsed_144 = 0;
  v26->sndStrNum_164 = 0;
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
// 826304: using guessed type float flt_826304;
// 87C71C: using guessed type float flt_87C71C;

