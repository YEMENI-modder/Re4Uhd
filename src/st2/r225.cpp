// st2/r225.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x004545B0 .. 0x006FF5D0

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_826088; // weak | EXE VA 0x00C22820 (1.1.0: 0x00C26088) VERIFIED
_UNKNOWN unk_8260E0; // weak | EXE VA 0x00C22878 (1.1.0: 0x00C260E0) VERIFIED
float flt_826138 = 1.5707964; // weak | EXE VA 0x00C228D0 (1.1.0: 0x00C26138) VERIFIED
float flt_82613C = 0.017453292; // weak | EXE VA 0x00C228D4 (1.1.0: 0x00C2613C) VERIFIED
R225_WORK_mb *g_R225_work; // EXE VA 0x00C78D88 (1.1.0: 0x00C7C608) LIKELY
uint32_t dword_87C60C; // idb | EXE VA 0x00C78D8C (1.1.0: 0x00C7C60C) VERIFIED
uint32_t dword_87C610; // idb | EXE VA 0x00C78D90 (1.1.0: 0x00C7C610) VERIFIED
float flt_87C614; // weak | EXE VA 0x00C78D94 (1.1.0: 0x00C7C614) VERIFIED

//======================================================================
// r225_gnd_open
// FO: 0x004545B0 | RVA: 0x004551B0 | VA: 0x008551B0 | address: VERIFIED
// 1.1.0 FO: 0x00455820 | RVA: 0x00456420 | VA: 0x00856420 | code: same
// GameCube name: gnd_open
// called by: r225_operateCrank
//======================================================================
void r225_gnd_open()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  ROOM_SAVE_DATA *RoomSavePtr;

  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 7);
  SndCall(6u, 5u, 0, 0, 0, 0);
  ObjPtr = SmdGetObjPtr(0x27);
  for ( ObjPtr->be_flag_4 |= 0x20u;
        SmdGetObjPtr(0x27)->pos_94.x < 1393.0;
        scrObj->pos_94.x = pG->deltaTime_70 * 22.0 + scrObj->pos_94.x )
  {
    SceSleep(1u);
    scrObj = SmdGetObjPtr(0x27);
  }
  SmdGetObjPtr(0x27)->pos_94.x = 1393.0;
  SceSleep(0x23u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceAtSetEnable(5u, 1);
  SceAtSetEnable(6u, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r225_operateCrank
// FO: 0x004546F0 | RVA: 0x004552F0 | VA: 0x008552F0 | address: VERIFIED
// 1.1.0 FO: 0x00455960 | RVA: 0x00456560 | VA: 0x00856560 | code: same
// address taken by: R225Init
// call: void __usercall r225_operateCrank(int a1@<edi>, int a2@<esi>)
//======================================================================
void r225_operateCrank(int a1, int a2)
{
  int v2;
  cObjScr *ObjPtr;
  cObj *SmdObjPtr_0x16;
  Vec *p_ang;
  cPlayer *player;
  double v7;
  int v8;
  uint32_t *pRoom;
  uint32_t v10;
  uint32_t v11;
  uint32_t **p_pRoom;
  uint32_t *pRoom2;
  int v14;
  uint16_t *seq;
  uint16_t *seq2;
  double v17;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  uint32_t keyTrgCheckRet;
  GLOBAL_WK *game;
  double v22;
  bool sw;
  int v24;
  float v25;
  float v26;
  int v27;
  float v28;
  float deltaTime;
  float v30;
  float v31;
  float v32;
  float v33;
  float frame;
  Vec newPos;

  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  v32 = 0.0;
  v25 = 0.0;
  v26 = 0.0;
  v2 = 0;
  ObjPtr = SmdGetObjPtr(0x16);
  g_R225_work->SmdObjPtr_0x16_0 = ObjPtr;
  ObjPtr->be_flag_4 |= 0x20u;
  ((void (__thiscall *)(cPlayer *, uint32_t, int, int))pPL->beginEvent)(pPL, 0, a1, a2);
  PlSetHand(1u, 0);
  g_R225_work->SmdObjPtr_0x16_0->beginEvent(g_R225_work->SmdObjPtr_0x16_0, 0);
  CameraControl::CutCall(&CamCtrl, 5);
  cModel::motionSet(
    pPL,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
    3u,
    0,
    (MOTION_FLAGS_mb)5u,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]));
  cModel::motionSet(
    g_R225_work->SmdObjPtr_0x16_0,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
    3u,
    0,
    (MOTION_FLAGS_mb)5u,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]));
  newPos.x = 82071.0;
  SmdObjPtr_0x16 = g_R225_work->SmdObjPtr_0x16_0;
  newPos.y = 1500.0;
  newPos.z = -18900.0;
  newPos.y = pPL->pos_94.y;
  pPL->ang_A0.y = SmdObjPtr_0x16->ang_A0.y - flt_82613C * 90.0;
  p_ang = &pPL->ang_A0;
  player = pPL;
  cModel::setPos(pPL, &newPos);
  cModel::setAng(player, p_ang);
  while ( 1 )
  {
    CameraControl::CutCall(&CamCtrl, 5);
    if ( MotionCheckCrossFrame(&pPL->Motion_1D8, 0.0)
      || MotionCheckCrossFrame(&pPL->Motion_1D8, 50.0)
      || MotionCheckCrossFrame(&pPL->Motion_1D8, 100.0) )
    {
      SndCall(6u, 0x35u, &pPL->pos_94, 0, 0, 0);
      SndCall(6u, 4u, &pPL->pos_94, 0, 0, 0);
    }
    if ( (PlGetStatus() & 0x20000) == 0 || KeyTrgCheck(KEY_CANCEL) )
      break;
    v25 = pG->deltaTime_70 + v25;
    if ( v25 <= 8.0 )
    {
      v7 = 0.0;
    }
    else
    {
      v25 = 1.0 - pG->deltaTime_70 + 8.0;
      v32 = v32 - 5.0;
      v7 = 0.0;
      if ( v32 < 0.0 )
        v32 = 0.0;
    }
    v8 = (int)(v32 / 20.0);
    v24 = v8;
    if ( v8 > 7 )
    {
      v24 = 7;
      v8 = 7;
    }
    if ( v8 != v2 )
    {
      v27 = v8;
      switch ( v8 )
      {
        case 1:
          pRoom = pG->pRoom_40;
          v10 = pRoom[0x21];
          v11 = pRoom[0x2C];
          p_pRoom = &pG->pRoom_40;
          break;
        case 2:
          pRoom = pG->pRoom_40;
          v10 = pRoom[0x22];
          v11 = pRoom[0x2D];
          p_pRoom = &pG->pRoom_40;
          break;
        case 3:
          pRoom = pG->pRoom_40;
          v10 = pRoom[0x23];
          v11 = pRoom[0x2E];
          p_pRoom = &pG->pRoom_40;
          break;
        case 4:
          pRoom = pG->pRoom_40;
          v10 = pRoom[0x24];
          v11 = pRoom[0x2F];
          p_pRoom = &pG->pRoom_40;
          break;
        case 5:
          pRoom = pG->pRoom_40;
          v10 = pRoom[0x25];
          v11 = pRoom[0x30];
          p_pRoom = &pG->pRoom_40;
          break;
        case 6:
          pRoom = pG->pRoom_40;
          v10 = pRoom[0x26];
          v11 = pRoom[0x31];
          p_pRoom = &pG->pRoom_40;
          break;
        case 7:
          pRoom = pG->pRoom_40;
          v10 = pRoom[0x27];
          v11 = pRoom[0x32];
          p_pRoom = &pG->pRoom_40;
          break;
        default:
          pRoom = pG->pRoom_40;
          v10 = pRoom[0x20];
          v11 = pRoom[0x2B];
          p_pRoom = &pG->pRoom_40;
          break;
      }
      pRoom2 = pRoom;
      v14 = *(uint16_t *)((char *)pRoom + v10);
      seq = (uint16_t *)((char *)pRoom2 + v10);
      seq2 = (uint16_t *)((char *)pRoom2 + v11);
      v30 = (float)v14;
      v33 = pPL->Motion_1D8.Seq_frame_B8 / (double)pPL->Motion_1D8.Seq_frame_num_BC;
      v17 = v30;
      v31 = v33 * v30;
      frame = v31 + pG->deltaTime_70;
      if ( frame >= v17 )
        frame = v7;
      cModel::motionSet(
        pPL,
        (uint16_t *)((char *)*p_pRoom + (*p_pRoom)[0x1F]),
        3u,
        (int)frame,
        (MOTION_FLAGS_mb)5u,
        seq);
      cModel::motionSet(
        g_R225_work->SmdObjPtr_0x16_0,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
        3u,
        (int)frame,
        (MOTION_FLAGS_mb)5u,
        seq2);
      v2 = v27;
      v8 = v24;
    }
    scrObj = SmdGetObjPtr(0x27);
    scrObj->be_flag_4 |= 0x20u;
    if ( SmdGetObjPtr(0x27)->pos_94.x >= 800.0 )
    {
      r225_gnd_open();
      break;
    }
    scrObj2 = SmdGetObjPtr(0x27);
    scrObj2->pos_94.x = (double)(v8 + 1) * 1.200000047683716 * pG->deltaTime_70 + scrObj2->pos_94.x;
    keyTrgCheckRet = KeyTrgCheck(KEY_A);
    game = pG;
    if ( keyTrgCheckRet )
    {
      v28 = pG->deltaTime_70 + 0.0;
      if ( v28 > (double)v26 )
      {
        deltaTime = 0.0 - pG->deltaTime_70;
        if ( deltaTime < (double)v26 )
        {
          VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0x11u, 1u);
          game = pG;
          v26 = 1.0 - pG->deltaTime_70 + 15.0;
        }
      }
      v32 = v25 + v32;
      v22 = 0.0;
      v25 = 0.0;
      if ( v32 > 159.0 )
        v32 = 1.0 - game->deltaTime_70 + 159.0;
    }
    else
    {
      v22 = 0.0;
    }
    v26 = v26 - game->deltaTime_70;
    if ( v22 > v26 )
      v26 = v22;
    cActionButton::setWii(
      &ActBtn,
      ACT_ROTATE,
      SCE_PRIO_5,
      0,
      0,
      ACTCTR_ENFORCE_EXEC,
      DISP_A_RAPID,
      DISP_0x12|DISP_A_NORMAL,
      ACT_FUNC_NORMAL,
      0);
    SceSleep(1u);
  }
  SubScreenWait(2);
  cModel::motionPause(g_R225_work->SmdObjPtr_0x16_0);
  PlSetHand(0, 0);
  pPL->endEvent(pPL, 0);
  g_R225_work->SmdObjPtr_0x16_0->endEvent(g_R225_work->SmdObjPtr_0x16_0, 0);
  sw = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0;
  SceAtSetEnable(4u, sw);
  CameraControl::Comeback(&CamCtrl, 0);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
}
// 456560: could not find valid save-restore pair for edi
// 456560: could not find valid save-restore pair for esi

//======================================================================
// r225_open_door
// FO: 0x00454EB0 | RVA: 0x00455AB0 | VA: 0x00855AB0 | address: VERIFIED
// 1.1.0 FO: 0x00456120 | RVA: 0x00456D20 | VA: 0x00856D20 | code: same
// called by: r225_DoorMes_exec
//======================================================================
void r225_open_door()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  GLOBAL_WK *game;
  float deltaTime;
  Vec pos;
  Vec ang;

  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_21;
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 9);
  SceSleep(0xFu);
  pos.x = 78329.0;
  pos.y = 3145.0;
  pos.z = -22522.0;
  ang.x = 1.5707964;
  ang.y = 4.712389;
  ang.z = 0.0;
  g_R225_work->SmdObjPtr_4 = SetObjSmd(
                               (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x33],
                               (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x34],
                               &pos,
                               &ang,
                               0x10u,
                               1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  SndCall(6u, 3u, 0, 0, 0, 0);
  SceSleep(0x1Eu);
  deltaTime = 0.0;
  dword_87C60C = SndCall(6u, 1u, 0, 0, 0, 0);
  ObjPtr = SmdGetObjPtr(0x25);
  ObjPtr->be_flag_4 |= 0x20u;
  while ( SmdGetObjPtr(0x25)->pos_94.y < 4579.0 )
  {
    deltaTime = deltaTime + (50.0 - deltaTime) * 0.1000000014901161 * pG->deltaTime_70;
    scrObj = SmdGetObjPtr(0x25);
    game = pG;
    scrObj->pos_94.y = pG->deltaTime_70 * deltaTime + scrObj->pos_94.y;
    if ( g_R225_work->SmdObjPtr_4 )
      g_R225_work->SmdObjPtr_4->pos_94.y = deltaTime * game->deltaTime_70 + g_R225_work->SmdObjPtr_4->pos_94.y;
    SceSleep(1u);
  }
  SndStop(dword_87C60C, 0);
  SndCall(6u, 2u, 0, 0, 0, 0);
  SceSleep(0x19u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  EffectEspDelete(ESP_CORE_FLAG_NONE, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 2u, 0);
  SceAtSetEnable(0xDu, 0);
  SceAtSetEnable(0xCu, 0);
}

//======================================================================
// r225_DoorMes_exec
// FO: 0x00455170 | RVA: 0x00455D70 | VA: 0x00855D70 | address: VERIFIED
// 1.1.0 FO: 0x004563E0 | RVA: 0x00456FE0 | VA: 0x00856FE0 | code: same
// address taken by: R225Init
//======================================================================
void r225_DoorMes_exec()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  while ( !cItemMgr::check(&ItemMgr, ITEM_DRAGON_DREAM) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  r225_open_door();
}

//======================================================================
// r225_DoorMes
// FO: 0x004551E0 | RVA: 0x00455DE0 | VA: 0x00855DE0 | address: VERIFIED
// 1.1.0 FO: 0x00456450 | RVA: 0x00457050 | VA: 0x00857050 | code: same
// address taken by: R225Init
//======================================================================
char r225_DoorMes()
{
  uint16_t numRet;

  SceUpCut(0, 0xFFFFFFFF, 6, UP_CUT_ATTR_NONE);
  numRet = cItemMgr::num_0(&ItemMgr, ITEM_DRAGON_DREAM);
  if ( numRet )
    LOBYTE(numRet) = SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  return numRet;
}

//======================================================================
// r225_moveGrave
// FO: 0x00455230 | RVA: 0x00455E30 | VA: 0x00855E30 | address: VERIFIED
// 1.1.0 FO: 0x004564A0 | RVA: 0x004570A0 | VA: 0x008570A0 | code: same
// called by: r225_checkGrave
// address taken by: R225Init
//======================================================================
void r225_moveGrave(void *a1)
{
  cObjScr *ObjPtr;
  int v2;
  double v3;
  double v4;
  float v5;
  float deltaTime;
  float v7;
  float v8;
  cSceObj v9;
  Vec vec2;

  ObjPtr = SmdGetObjPtr(0x2E);
  if ( ObjPtr )
  {
    pPL->setNoSuspend(pPL, 1);
    vec2.x = 0.0;
    vec2.y = -3000.0;
    vec2.z = 0.0;
    cSceObj::cSceObj(&v9);
    cSceObj::initMove1_pos(&v9, ObjPtr, 0x78, &vec2, 10.0, 0.0);
    cSceObj::setVibration(&v9, 0xA, 0xA, 2.0, 1.0, 4.0);
    if ( pPL )
    {
      v2 = 0;
      while ( v9.models_8[v2] )
      {
        if ( (uint32_t)++v2 >= 4 )
          goto LABEL_8;
      }
      v9.models_8[v2] = pPL;
    }
LABEL_8:
    SceEventStart(0);
    pG->Flags_DISP_0_58 |= DPF_SHADOW;
    if ( (uint8_t)a1 == 1 )
    {
      CameraControl::CutCall(&CamCtrl, 6);
      v3 = 0.0;
      dword_87C610 = SndCall(6u, 7u, 0, 0, 0, 0);
      while ( 1 )
      {
        v7 = v3;
        if ( v7 >= 120.0 )
          break;
        cSceObj::move(&v9);
        v5 = pG->deltaTime_70 + 90.0;
        if ( v5 > (double)v7 )
        {
          deltaTime = 90.0 - pG->deltaTime_70;
          if ( deltaTime < (double)v7 )
            FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0x1Eu, 0, 0);
        }
        SceSleep(1u);
        v3 = pG->deltaTime_70 + v7;
      }
      SndStop(dword_87C610, 0);
    }
    else
    {
      CameraControl::CutCall(&CamCtrl, 0xA);
      cSceObj::setReverse(&v9, 1);
      v4 = 0.0;
      dword_87C610 = SndCall(6u, 7u, 0, 0, 0, 0);
      while ( 1 )
      {
        v8 = v4;
        if ( v8 >= 120.0 )
          break;
        cSceObj::move(&v9);
        SceSleep(1u);
        v4 = pG->deltaTime_70 + v8;
      }
      SndStop(dword_87C610, 0);
      SndCall(6u, 8u, 0, 0, 0, 0);
      SceSleep(0xFu);
      CameraControl::Comeback(&CamCtrl, 0);
    }
    pG->Flags_DISP_0_58 &= ~DPF_SHADOW;
    SceEventEnd(0);
  }
}

//======================================================================
// r225_checkGrave
// FO: 0x00455570 | RVA: 0x00456170 | VA: 0x00856170 | address: VERIFIED
// 1.1.0 FO: 0x004567E0 | RVA: 0x004573E0 | VA: 0x008573E0 | code: same
// address taken by: R225Init
//======================================================================
void r225_checkGrave()
{
  r225_moveGrave((void *)1);
  SceAtExecute(0);
}

//======================================================================
// r225_first_cut_exit
// FO: 0x00455590 | RVA: 0x00456190 | VA: 0x00856190 | address: VERIFIED
// 1.1.0 FO: 0x00456800 | RVA: 0x00457400 | VA: 0x00857400 | code: same
// GameCube name: first_cut_exit
// address taken by: r225_first_cut
//======================================================================
void r225_first_cut_exit()
{
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
    SndRoomStrStop(0);
}

//======================================================================
// r225_first_cut
// FO: 0x004555D0 | RVA: 0x004561D0 | VA: 0x008561D0 | address: VERIFIED
// 1.1.0 FO: 0x00456840 | RVA: 0x00457440 | VA: 0x00857440 | code: same
// GameCube name: first_cut
// address taken by: R225Init
//======================================================================
void r225_first_cut()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  SceEventStart(1);
  SndRoomStrStart(1u, 0, 1);
  SceSetEventCancel(1, r225_first_cut_exit, 0, 1, 1);
  CameraControl::CutCall(&CamCtrl, 0xC);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
    SndRoomStrStop(0);
}

//======================================================================
// SceElevator_r225
// FO: 0x004556C0 | RVA: 0x004562C0 | VA: 0x008562C0 | address: VERIFIED
// 1.1.0 FO: 0x00456930 | RVA: 0x00457530 | VA: 0x00857530 | code: same
// address taken by: R225Init
//======================================================================
void SceElevator_r225(int a1)
{
  cObjScr *ObjPtr;
  double i;
  double v3;
  ROOM_SAVE_DATA *RoomSavePtr;
  double v5;
  float *p_x;
  double v7;
  GLOBAL_WK *game;
  float z;
  BOOL v10;
  Vec *newPos2;
  double j;
  cPlayer *player;
  Vec *a;
  float calcStopDistRet;
  float ida;
  uint32_t id;
  cPlayer *player2;
  float pos_y;
  float v20;
  Vec *newPos;
  char v22;
  cPlayer *player3;
  float v24;
  float v25;
  float j2;
  float v27;
  float v28;
  float s_col;
  float s_cola;
  Vec vec2;
  Vec vec3;
  Vec vec4;

  player2 = pPL;
  ObjPtr = SmdGetObjPtr(*(uint32_t *)(a1 + 4));
  if ( ObjPtr )
  {
    v22 = 0;
    calcStopDistRet = CalcStopDist(100.0, 2.0);
    SceEventStart(0);
    ObjPtr->setNoSuspend(ObjPtr, 1);
    cModel::setPos(ObjPtr, (Vec *)(a1 + 8));
    pPL->setNoSuspend(pPL, 1);
    pPL->beginEvent(pPL, 0);
    newPos = (Vec *)(a1 + 0x14);
    cModel::setPos(pPL, (Vec *)(a1 + 0x14));
    cModel::setAng(pPL, (Vec *)(a1 + 0x20));
    pPL->be_flag_4 &= ~0x10u;
    if ( *(uint32_t *)(a1 + 0x2C) != 0xFFFFFFFF )
      CameraControl::CutCall(&CamCtrl, *(uint8_t *)(a1 + 0x2C));
    if ( *(uint32_t *)a1 == 1 || *(uint32_t *)a1 == 3 )
    {
      v27 = 0.0;
      SndCall(6u, *(uint16_t *)(a1 + 0x30), &ObjPtr->pos_94, 0, 0, 0);
      for ( i = 0.0; ; i = pG->deltaTime_70 + s_col )
      {
        s_col = i;
        a = (Vec *)(a1 + 8);
        if ( s_col >= 10.0 )
          break;
        cModel::setPos(ObjPtr, a);
        cModel::setPos(pPL, newPos);
        vec3.x = ObjPtr->pos_94.x;
        vec3.y = fRand1_1() * 10.0 * pG->deltaTime_70 + ObjPtr->pos_94.y;
        vec3.z = ObjPtr->pos_94.z;
        cModel::setPos(ObjPtr, &vec3);
        player3 = pPL;
        vec4.x = pPL->pos_94.x;
        vec4.y = fRand1_1() * 10.0 * pG->deltaTime_70 + pPL->pos_94.y;
        vec4.z = pPL->pos_94.z;
        cModel::setPos(player3, &vec4);
        SceSleep(1u);
      }
      cModel::setPos(ObjPtr, a);
      cModel::setPos(pPL, newPos);
      while ( 1 )
      {
        while ( 1 )
        {
          v27 = pG->deltaTime_70 + pG->deltaTime_70 + v27;
          v3 = v27;
          if ( v27 > 100.0 )
          {
            v27 = 100.0;
            v3 = 100.0f;
          }
          if ( *(uint32_t *)a1 == 1 )
            v3 = -v3;
          v24 = v3;
          vec4.x = ObjPtr->pos_94.x;
          vec4.y = pG->deltaTime_70 * v24 + ObjPtr->pos_94.y;
          vec4.z = ObjPtr->pos_94.z;
          cModel::setPos(ObjPtr, &vec4);
          vec3.x = pPL->pos_94.x;
          vec3.y = pG->deltaTime_70 * v24 + pPL->pos_94.y;
          vec3.z = pPL->pos_94.z;
          cModel::setPos(pPL, &vec3);
          if ( !v22 )
            break;
          if ( (Fade[2].be_flg_18 & 1) == 0 )
          {
            if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
            {
              RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
              RoomSavePtr->save_flg_4[0] |= 0x8000000u;
              SceEventEnd(0);
              SceSetChapterEnd(CHAPTER_4_3, 1);
              while ( 1 )
                SceSleep(1u);
            }
            SceAtExecRoomJump(*(uint16_t *)(a1 + 0x50), (Vec *)(a1 + 0x38), (Vec *)(a1 + 0x44), 0, 0);
            goto LABEL_23;
          }
LABEL_18:
          SceSleep(1u);
        }
        if ( v27 < 100.0 )
          goto LABEL_18;
        FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0x1Eu, 0, 0);
        v22 = 1;
        SceSleep(1u);
      }
    }
LABEL_23:
    if ( !*(uint32_t *)a1 || *(uint32_t *)a1 == 2 )
    {
      pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
      v28 = 100.0;
      ida = calcStopDistRet + 4000.0;
      v5 = ida;
      if ( !*(uint32_t *)a1 )
        v5 = -v5;
      v25 = v5;
      p_x = &ObjPtr->pos_94.x;
      vec4.x = ObjPtr->pos_94.x;
      vec4.y = v25 + ObjPtr->pos_94.y;
      vec4.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &vec4);
      vec4.x = player2->pos_94.x;
      vec4.y = pPL->pos_94.y + v25;
      vec4.z = player2->pos_94.z;
      cModel::setPos(pPL, &vec4);
      CameraControl::Comeback(&CamCtrl, 0);
      FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
      id = SndCall(6u, *(uint16_t *)(a1 + 0x30), &ObjPtr->pos_94, 0, 0, 0);
      vec3.x = 0.0;
      vec3.z = 0.0;
      while ( 1 )
      {
        v7 = v28;
        pos_y = *(float *)(a1 + 0xC) - ObjPtr->pos_94.y;
        v20 = fabs(pos_y);
        if ( calcStopDistRet > (double)v20 )
        {
          v28 = v7 - (pG->deltaTime_70 + pG->deltaTime_70);
          if ( v28 >= 10.0 )
          {
            v7 = v28;
          }
          else
          {
            v28 = 10.0;
            v7 = 10.0f;
          }
        }
        if ( *(uint32_t *)a1 )
          v7 = -v7;
        s_cola = v7;
        vec4.x = *p_x;
        vec4.y = pG->deltaTime_70 * s_cola + ObjPtr->pos_94.y;
        vec4.z = ObjPtr->pos_94.z;
        cModel::setPos(ObjPtr, &vec4);
        vec2.x = pPL->pos_94.x;
        vec2.y = pG->deltaTime_70 * s_cola + pPL->pos_94.y;
        vec2.z = pPL->pos_94.z;
        cModel::setPos(pPL, &vec2);
        game = pG;
        vec3.y = s_cola;
        pG->Pl_adjust_4F74.x = vec3.x;
        z = vec3.z;
        game->Pl_adjust_4F74.y = s_cola;
        game->Pl_adjust_4F74.z = z;
        v10 = 0;
        if ( !*(uint32_t *)a1 )
          v10 = *(float *)(a1 + 0xC) <= (double)ObjPtr->pos_94.y;
        if ( *(uint32_t *)a1 == 2 && *(float *)(a1 + 0xC) >= (double)ObjPtr->pos_94.y || v10 )
          break;
        SceSleep(1u);
      }
      if ( id )
        SndStop(id, 0);
      SndCall(6u, *(uint16_t *)(a1 + 0x34), &ObjPtr->pos_94, 0, 0, 0);
      newPos2 = (Vec *)(a1 + 8);
      cModel::setPos(ObjPtr, (Vec *)(a1 + 8));
      cModel::setPos(pPL, newPos);
      cModel::setAng(pPL, (Vec *)(a1 + 0x20));
      for ( j = 0.0; ; j = pG->deltaTime_70 + j2 )
      {
        j2 = j;
        if ( j2 >= 10.0 )
          break;
        cModel::setPos(ObjPtr, newPos2);
        cModel::setPos(pPL, newPos);
        vec2.x = *p_x;
        vec2.y = fRand1_1() * 10.0 * pG->deltaTime_70 + ObjPtr->pos_94.y;
        vec2.z = ObjPtr->pos_94.z;
        cModel::setPos(ObjPtr, &vec2);
        player = pPL;
        vec4.x = pPL->pos_94.x;
        vec4.y = fRand1_1() * 10.0 * pG->deltaTime_70 + pPL->pos_94.y;
        vec4.z = pPL->pos_94.z;
        cModel::setPos(player, &vec4);
        SceSleep(1u);
        newPos2 = (Vec *)(a1 + 8);
      }
      cModel::setPos(ObjPtr, newPos2);
      cModel::setPos(pPL, newPos);
    }
    pPL->be_flag_4 |= 0x10u;
    SceEventEnd(0);
    SceExit();
  }
}

//======================================================================
// R225Init
// FO: 0x00455F60 | RVA: 0x00456B60 | VA: 0x00856B60 | address: VERIFIED
// 1.1.0 FO: 0x004571D0 | RVA: 0x00457DD0 | VA: 0x00857DD0 | code: same
// address taken by: prologSt2
//======================================================================
void R225Init()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  GLOBAL_WK *game;
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cModel *model;
  cModel *model2;
  GLOBAL_WK *game2;
  cEmHit *emHit;
  Vec pPos;
  Vec argC;

  g_R225_work = (R225_WORK_mb *)mem_calloc(8u, 0, 0, 1, 0xDu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SceAtSetEnable(5u, 1);
    SceAtSetEnable(6u, 1);
    SceAtSetEnable(0xAu, 0);
    ObjPtr = SmdGetObjPtr(0x27);
    ObjPtr->be_flag_4 |= 0x20u;
    SmdGetObjPtr(0x27)->pos_94.x = 1393.0;
  }
  else
  {
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r225_operateCrank, 0, 1u);
    SceAtSetEnable(5u, 0);
    SceAtSetEnable(6u, 0);
    SceAtSetEnable(0xAu, 1);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    scrObj = SmdGetObjPtr(0x25);
    scrObj->be_flag_4 |= 0x20u;
    SmdGetObjPtr(0x25)->pos_94.y = 4579.0;
    SceAtSetEnable(0xDu, 0);
  }
  else
  {
    SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r225_DoorMes, 0, 1u);
    SceExec(0x14u, r225_DoorMes_exec, 0, 0, SCE_PRIO_2, 0);
    SceAtSetEnable(0xDu, 1);
  }
  game = pG;
  if ( pG->prevRoomId_4FB0 == ROOM_R21B )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x20000000u;
    game = pG;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    scrObj2 = SmdGetObjPtr(0x28);
    scrObj2->be_flag_4 |= 0x20u;
    SmdGetObjPtr(0x28)->pos_94.x = 71275.0;
    SceAtSetEnable(9u, 1);
    SceAtSetEnable(8u, 1);
    SceAtSetEnable(0xBu, 0);
  }
  else
  {
    SceAtSetEnable(9u, 0);
    SceAtSetEnable(8u, 0);
    SceAtSetEnable(0xBu, 1);
  }
  SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, SceElevator_r225, &unk_8260E0, 1u);
  if ( pG->prevRoomId_4FB0 == ROOM_R226 && (pG->Flags_SYSTEM_0_54 & (SYS_CONTINUE|SYS_LOAD_GAME)) == 0 )
    SceExec(0x14u, SceElevator_r225, &unk_826088, 0, SCE_PRIO_2, 0);
  if ( !SceAtItemFlgCk_0(0x89u) )
  {
    scrObj3 = SmdGetObjPtr(0x2E);
    if ( scrObj3 )
      SceAtSetParent_0(0x11u, scrObj3, 0);
    SceAtSetEnable(0x89u, 1);
    model = SceAtItemModelPtr(0x89u);
    model2 = model;
    if ( model )
    {
      model->setNoSuspend(model, 1);
      model2->LightInfo_164.EnableMask_50 |= 0x10u;
    }
  }
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r225_checkGrave, 0, 1u);
  game2 = pG;
  if ( pG->prevRoomId_4FB0 == ROOM_R21D && (pG->Flags_SYSTEM_0_54 & (SYS_CONTINUE|SYS_LOAD_GAME)) == 0 )
  {
    SceExec(0x14u, r225_moveGrave, 0, 0, SCE_PRIO_2, 0);
    game2 = pG;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, game2->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, r225_first_cut, 0, 1u);
  pPos.x = 24535.0;
  pPos.y = 5550.0;
  pPos.z = -12411.0;
  argC.x = 0.0;
  argC.y = -2.6500001;
  argC.z = 0.0;
  emHit = SetEmHit(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x35],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x36],
         &pPos,
         &argC,
         2u);
  if ( emHit )
    cEmHit::setBeetle(
      emHit,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x37]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x39]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x38]));
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R225_IN;
}

//======================================================================
// dynInit_flt_87C614_plusPi_7001D0
// FO: 0x006FF5D0 | RVA: 0x007001D0 | VA: 0x00B001D0 | address: VERIFIED
// 1.1.0 FO: 0x00700920 | RVA: 0x00701520 | VA: 0x00B01520 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C614_plusPi_7001D0()
{
  flt_87C614 = flt_826138 + 3.141592741012573;
}

