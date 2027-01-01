// st5/r51b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x003C56C0 .. 0x003C5F10

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81EE20 = 0.017453292; // weak | EXE VA 0x00C1B5B8 (1.1.0: 0x00C1EE20) VERIFIED
R51B_WORK_mb *g_R51b_work; // EXE VA 0x00C78674 (1.1.0: 0x00C7BEF4) LIKELY
int dword_87BEF8; // weak | EXE VA 0x00C78678 (1.1.0: 0x00C7BEF8) VERIFIED

//======================================================================
// R51b_spawnEnemies_3C62C0
// FO: 0x003C56C0 | RVA: 0x003C62C0 | VA: 0x007C62C0 | address: VERIFIED
// 1.1.0 FO: 0x003C67E0 | RVA: 0x003C73E0 | VA: 0x007C73E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51bInit, R51b_setTriggers_3C6A50
//======================================================================
void R51b_spawnEnemies_3C62C0()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R51B_WORK_mb *r51bWork;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    SceExit();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  r51bWork = g_R51b_work;
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  cEmWrap::setEm(r51bWork->EmWrap_0, 0xB4u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R51b_work->EmWrap_0[1], 0xB5u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R51b_work->EmWrap_0[2], 0xB6u, 0xFFFFFFFF, 1, 1, 1);
  SceExit();
}

//======================================================================
// r51b_openBox_main_mb
// FO: 0x003C5780 | RVA: 0x003C6380 | VA: 0x007C6380 | address: VERIFIED
// 1.1.0 FO: 0x003C68A0 | RVA: 0x003C74A0 | VA: 0x007C74A0 | code: same
// called by: r51b_openBox_mb, r51b_openedBox_mb
//======================================================================
void r51b_openBox_main_mb(int a1, char a2)
{
  cModel *model;
  cObjScr *ObjPtr;
  uint16_t call_no;
  int v5;
  Vec vec2;
  Vec dst;
  Vec b;
  Vec src;

  b.x = 0.0;
  b.y = 0.0;
  b.z = 0.0;
  model = 0;
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      ObjPtr = SmdGetObjPtr(0x31);
      call_no = 0x18;
      src.y = flt_81EE20 * 160.0;
    }
    else
    {
      if ( a1 != 2 )
      {
        SceExit();
        return;
      }
      ObjPtr = SmdGetObjPtr(0x32);
      call_no = 0x13;
      src.x = flt_81EE20 * 90.0;
    }
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x30);
    b.z = 300.0;
    model = SceAtItemModelPtr(0x80u);
    call_no = 0x1B;
  }
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    if ( a2 == 1 )
    {
      PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
      PSVECAdd(&ObjPtr->childParts_F4->ang_A0, &src, &ObjPtr->childParts_F4->ang_A0);
      if ( model )
      {
        PSVECAdd(&model->pos_94, &b, &model->pos_94);
        PSVECAdd(&model->childParts_F4->ang_A0, &src, &model->childParts_F4->ang_A0);
      }
    }
    else
    {
      PSVECScale(&b, &dst, 0.033333335);
      PSVECScale(&src, &vec2, 0.033333335);
      RoomSeCall(call_no, 0, 0, 0, 0);
      v5 = 0x1E;
      do
      {
        PSVECAdd(&ObjPtr->pos_94, &dst, &ObjPtr->pos_94);
        PSVECAdd(&ObjPtr->childParts_F4->ang_A0, &vec2, &ObjPtr->childParts_F4->ang_A0);
        if ( model )
        {
          PSVECAdd(&model->pos_94, &dst, &model->pos_94);
          PSVECAdd(&model->childParts_F4->ang_A0, &vec2, &model->childParts_F4->ang_A0);
        }
        SceSleep(1u);
        --v5;
      }
      while ( v5 );
    }
  }
}

//======================================================================
// r51b_openedBox_mb
// FO: 0x003C5A00 | RVA: 0x003C6600 | VA: 0x007C6600 | address: VERIFIED
// 1.1.0 FO: 0x003C6B20 | RVA: 0x003C7720 | VA: 0x007C7720 | code: same
// address taken by: R51bInit
//======================================================================
void r51b_openedBox_mb(int a1)
{
  r51b_openBox_main_mb(a1, 1);
  SceExit();
}

//======================================================================
// r51b_openBox_mb
// FO: 0x003C5A20 | RVA: 0x003C6620 | VA: 0x007C6620 | address: VERIFIED
// 1.1.0 FO: 0x003C6B40 | RVA: 0x003C7740 | VA: 0x007C7740 | code: same
// address taken by: R51bInit
//======================================================================
void r51b_openBox_mb(int a1)
{
  r51b_openBox_main_mb(a1, 0);
}

//======================================================================
// R51b_startEvent_3C6640
// FO: 0x003C5A40 | RVA: 0x003C6640 | VA: 0x007C6640 | address: VERIFIED
// 1.1.0 FO: 0x003C6B60 | RVA: 0x003C7760 | VA: 0x007C7760 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R51bInit
//======================================================================
void R51b_startEvent_3C6640()
{
  cObjScr *ObjPtr;
  int i;
  int v2;
  int v3;
  ROOM_SAVE_DATA *RoomSavePtr;
  Vec dst;
  Vec b;
  Vec src;
  Vec vec2;

  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  SceAtSetEnable(5u, 0);
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 5);
  dword_87BEF8 = RoomSeCall(0, &g_R51b_work->SmdObjPtr_24->pos_94, 0, 0, 0);
  cModel::motionSet(
    g_R51b_work->SmdObjPtr_24,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
    0xAu,
    0,
    (MOTION_FLAGS_mb)4u,
    0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_TEX1, 0, 0, 0);
  SceSleep(0x1Eu);
  ObjPtr = SmdGetObjPtr(0x32);
  vec2.x = flt_81EE20 * -90.0;
  PSVECScale(&src, &b, 0.33333334);
  PSVECScale(&vec2, &dst, 0.33333334);
  for ( i = 0; i < 3; ++i )
  {
    PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
    PSVECAdd(&ObjPtr->childParts_F4->ang_A0, &dst, &ObjPtr->childParts_F4->ang_A0);
    if ( i == 2 )
    {
      cObjMgr::destroy(&ObjMgr, g_R51b_work->SmdObjPtr_24);
      EffectEspgenDelete(ESP_CORE_FLAG_TEX1, 0, 0);
    }
    SceSleep(1u);
  }
  SndCall(6u, 0x14u, &ObjPtr->pos_94, 0, 0, 0);
  vec2.x = flt_81EE20 * 30.0;
  PSVECScale(&src, &b, 0.33333334);
  PSVECScale(&vec2, &dst, 0.33333334);
  v2 = 3;
  do
  {
    PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
    PSVECAdd(&ObjPtr->childParts_F4->ang_A0, &dst, &ObjPtr->childParts_F4->ang_A0);
    SceSleep(1u);
    --v2;
  }
  while ( v2 );
  vec2.x = flt_81EE20 * -30.0;
  PSVECScale(&src, &b, 0.2);
  PSVECScale(&vec2, &dst, 0.2);
  v3 = 5;
  do
  {
    PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
    PSVECAdd(&ObjPtr->childParts_F4->ang_A0, &dst, &ObjPtr->childParts_F4->ang_A0);
    SceSleep(1u);
    --v3;
  }
  while ( v3 );
  SceSleep(0xAu);
  SceMesSet(3u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  SceEventEnd(0);
  SceAtSetEnable(6u, 1);
  SceExit();
}

//======================================================================
// R51b_playSound_3C69D0
// FO: 0x003C5DD0 | RVA: 0x003C69D0 | VA: 0x007C69D0 | address: VERIFIED
// 1.1.0 FO: 0x003C6EF0 | RVA: 0x003C7AF0 | VA: 0x007C7AF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51bInit
//======================================================================
void R51b_playSound_3C69D0()
{
  SceSleep(1u);
  dword_87BEF8 = RoomSeCall(0, &g_R51b_work->SmdObjPtr_24->pos_94, 0, 0, 0);
  SceExit();
}

//======================================================================
// R51b_showMessage_3C6A10
// FO: 0x003C5E10 | RVA: 0x003C6A10 | VA: 0x007C6A10 | address: VERIFIED
// 1.1.0 FO: 0x003C6F30 | RVA: 0x003C7B30 | VA: 0x007C7B30 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51bInit
//======================================================================
void R51b_showMessage_3C6A10()
{
  SceMesSet(4u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceExit();
}

//======================================================================
// R51b_setTriggers_3C6A50
// FO: 0x003C5E50 | RVA: 0x003C6A50 | VA: 0x007C6A50 | address: VERIFIED
// 1.1.0 FO: 0x003C6F70 | RVA: 0x003C7B70 | VA: 0x007C7B70 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51bInit
//======================================================================
void R51b_setTriggers_3C6A50()
{
  cEm *EmPtrFromList;
  int16_t v1[6];

  SceSleep(1u);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
  {
    EmPtrFromList = GetEmPtrFromList(0xB7u);
    if ( EmPtrFromList )
    {
      cEmWrap::cEmWrap((cEmWrap *)v1);
      cEmWrap::setPtr_0((cEmWrap *)v1, EmPtrFromList, 1);
      if ( !cEmWrap::isActive((cEmWrap *)v1) )
      {
        SceExec(0x14u, R51b_spawnEnemies_3C62C0, 0, 0, SCE_PRIO_2, 0);
        SceAtSetEnable(0xAu, 0);
        break;
      }
    }
    SceSleep(1u);
  }
  SceExit();
}

//======================================================================
// R51bInit
// FO: 0x003C5F10 | RVA: 0x003C6B10 | VA: 0x007C6B10 | address: VERIFIED
// 1.1.0 FO: 0x003C7030 | RVA: 0x003C7C30 | VA: 0x007C7C30 | code: same
// address taken by: prologSt5
//======================================================================
void R51bInit()
{
  uint8_t EmIdFromList;
  cObj *obj;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  cModelInfo *modelInfo4;
  cModelInfo *modelInfo5;
  cModelInfo *modelInfo6;
  cModelInfo *modelInfo7;
  R51B_WORK_mb *r51bWork;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  Vec pos;
  Vec vec2;
  Vec b;
  Vec ang;

  g_R51b_work = (R51B_WORK_mb *)mem_calloc(0x30u, 0, 0, 1, 0xDu);
  SceSetItemEvent(3, 0x80, 0, 3, r51b_openBox_mb, r51b_openedBox_mb, 0, 0);
  SceSetItemEvent(4, 0x81, 1u, 4, r51b_openBox_mb, r51b_openedBox_mb, (void *)1, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
  {
    EmIdFromList = GetEmIdFromList(0xB4u);
    EmReadSearch(EmIdFromList, 0, 0);
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, R51b_spawnEnemies_3C62C0, 0, 1u);
    SceExec(0x14u, R51b_setTriggers_3C6A50, 0, 0, SCE_PRIO_2, 0);
  }
  PlRegistMotion(
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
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
  b.x = -1335.0;
  b.y = 4130.0;
  b.z = 18008.0;
  ang.x = 0.0;
  ang.y = 0.39269909;
  ang.z = 0.0;
  obj = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D],
         &b,
         &ang,
         0x10u,
         1);
  g_R51b_work->SmdObjPtr_2C = obj;
  if ( obj )
  {
    modelInfo = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D]);
    if ( modelInfo )
      cModel::addModel(g_R51b_work->SmdObjPtr_2C, modelInfo);
    modelInfo2 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D]);
    if ( modelInfo2 )
      cModel::addModel(g_R51b_work->SmdObjPtr_2C, modelInfo2);
    modelInfo3 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D]);
    if ( modelInfo3 )
      cModel::addModel(g_R51b_work->SmdObjPtr_2C, modelInfo3);
    modelInfo4 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D]);
    if ( modelInfo4 )
      cModel::addModel(g_R51b_work->SmdObjPtr_2C, modelInfo4);
    modelInfo5 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D]);
    if ( modelInfo5 )
      cModel::addModel(g_R51b_work->SmdObjPtr_2C, modelInfo5);
    modelInfo6 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D]);
    if ( modelInfo6 )
      cModel::addModel(g_R51b_work->SmdObjPtr_2C, modelInfo6);
    modelInfo7 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D]);
    if ( modelInfo7 )
      cModel::addModel(g_R51b_work->SmdObjPtr_2C, modelInfo7);
    r51bWork = g_R51b_work;
    g_R51b_work->SmdObjPtr_2C->be_flag_4 |= 0x1000u;
    r51bWork->SmdObjPtr_2C->LightInfo_164.EnableMask_50 = 4;
    r51bWork->SmdObjPtr_2C->be_flag_4 |= 2u;
    cModel::motionSet(
      r51bWork->SmdObjPtr_2C,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2E]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0);
  }
  pos.x = -3242.0;
  pos.y = 3863.0;
  pos.z = -1793.0;
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  g_R51b_work->SmdObjPtr_24 = SetObjSmd(
                                (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
                                (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
                                &pos,
                                &vec2,
                                0x10u,
                                1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    SceExec(0x14u, R51b_playSound_3C69D0, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    b.x = 0.0;
    b.y = 0.0;
    b.z = 0.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    ObjPtr = SmdGetObjPtr(0x32);
    scrObj = ObjPtr;
    ang.x = flt_81EE20 * 90.0;
    if ( ObjPtr )
    {
      ObjPtr->be_flag_4 |= 0x20u;
      PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
      PSVECAdd(&scrObj->childParts_F4->ang_A0, &ang, &scrObj->childParts_F4->ang_A0);
    }
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, R51b_startEvent_3C6640, 0, 1u);
    SceAtSetEnable(6u, 0);
  }
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, R51b_showMessage_3C6A10, 0, 1u);
}

