// st1/r10f.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x004AA4C0 .. 0x006FFC10

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN loc_4EED99; // weak
float flt_827650 = 1.5707964; // weak | EXE VA 0x00C23DE8 (1.1.0: 0x00C27650) VERIFIED
float flt_827654 = 0.017453292; // weak | EXE VA 0x00C23DEC (1.1.0: 0x00C27654) VERIFIED
R10F_WORK_mb *g_R10f_work; // EXE VA 0x00C79788 (1.1.0: 0x00C7D008) LIKELY
float flt_87D00C; // weak | EXE VA 0x00C7978C (1.1.0: 0x00C7D00C) VERIFIED

//======================================================================
// r10f_GondolaGetOff
// FO: 0x004AA4C0 | RVA: 0x004AB0C0 | VA: 0x008AB0C0 | address: VERIFIED
// 1.1.0 FO: 0x004AB730 | RVA: 0x004AC330 | VA: 0x008AC330 | code: same
// called by: r10f_GondolaGetOn
// address taken by: R10fInit
//======================================================================
ROOM_SAVE_DATA *r10f_GondolaGetOff(int a1)
{
  uint32_t *pRoom;
  uint32_t v2;
  uint32_t v3;
  uint32_t *pRoom2;
  uint32_t v5;
  uint32_t v6;
  cPlayer *player;
  cSubChar *partner;
  cObj00 *obj00;
  int v10;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *result;
  ROOM_SAVE_DATA *roomSave;
  int i;
  float s_col;
  float s_cola;
  Vec pos;
  Vec ang;
  Vec newAng;
  Vec newPos;
  float v21;
  float v22;
  float v23;
  Vec vec2;
  float v25;
  float v26;
  float v27;
  char *v28;
  char *v29;
  uint32_t *motion[4];

  pRoom = pG->pRoom_40;
  v2 = pRoom[0x2A];
  v3 = pRoom[0x2B];
  pRoom2 = pRoom;
  v5 = pRoom[0x29];
  v6 = pRoom[0x2C];
  newPos.x = 24039.85;
  newPos.y = 10254.28;
  newPos.z = -35429.5;
  v21 = 24182.15;
  v22 = -18215.59;
  v28 = (char *)pRoom2 + v2;
  v29 = (char *)pRoom2 + v3;
  v23 = -150270.25;
  motion[0] = (uint32_t *)((char *)pRoom2 + v5);
  motion[1] = (uint32_t *)((char *)pRoom2 + v2);
  vec2.x = 24323.65;
  motion[2] = (uint32_t *)((char *)pRoom2 + v3);
  motion[3] = (uint32_t *)((char *)pRoom2 + v6);
  vec2.y = 10254.28;
  vec2.z = -34651.578;
  v25 = 24465.949;
  v26 = -18215.59;
  v27 = -149492.94;
  SceAtSetEnable(9u, 0);
  SceEventStart(0);
  SndStrReq(1, 0xE2, 0x80000003, 0, 0, 0.0);
  pPL->setNoSuspend(pPL, 1);
  s_col = -flt_827650;
  player = pPL;
  cModel::setPos(pPL, &newPos + a1);
  newAng.x = 0.0;
  newAng.y = s_col;
  newAng.z = 0.0;
  cModel::setAng(player, &newAng);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]), 3u, 0, (MOTION_FLAGS_mb)0x201u, 0);
  if ( pSUB )
  {
    SubCharCtrl(SCC_AUX_MOT, 0);
    pSUB->setNoSuspend(pSUB, 1);
    s_cola = -flt_827650;
    partner = pSUB;
    cModel::setPos(pSUB, &vec2 + a1);
    newAng.x = 0.0;
    newAng.y = s_cola;
    newAng.z = 0.0;
    cModel::setAng(partner, &newAng);
    cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  }
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  obj00 = SetObj00(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
         &pos,
         &ang);
  obj00->setNoSuspend(obj00, 1);
  MotSetObj00(obj00, motion[3 * a1], 1u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
  v10 = 0;
  while ( (MotionGetState(pPL) & 4) == 0 )
  {
    if ( pG->subCostume_4FCB == 2 )
    {
      if ( pSUB && (v10 == 0x19 || v10 == 0x27 || v10 == 0x36) )
        SndCall(8u, 0x43u, &pSUB->pos_94, pSUB->id_100, 0, 0);
      ++v10;
    }
    SceSleep(1u);
  }
  obj00->setNoSuspend(obj00, 0);
  cObjMgr::destroy(&ObjMgr, obj00);
  pPL->setNoSuspend(pPL, 0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
  if ( !a1 )
  {
    newAng.x = 0.0;
    newAng.y = -0.34999999;
    newAng.z = 0.0;
    cModel::setAng(pPL, &newAng);
  }
  SceEventEnd(0);
  SubCharCtrl(SCC_CHASE, 0);
  cObjGondola::setGetOffPL(g_R10f_work->gondolaPtr_0[g_R10f_work->field_28]);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
  }
  result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (result->save_flg_4[0] & 0x4000000) == 0 )
  {
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave->save_flg_4[0] |= 0x4000000u;
    cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
    for ( i = 0x30; i < 0xB4; i += 0xC )
      result = (ROOM_SAVE_DATA *)cEmWrap::destroy((cEmWrap *)((char *)g_R10f_work + i));
  }
  return result;
}

//======================================================================
// r10f_GondolaEmSet
// FO: 0x004AAA20 | RVA: 0x004AB620 | VA: 0x008AB620 | address: VERIFIED
// 1.1.0 FO: 0x004ABC90 | RVA: 0x004AC890 | VA: 0x008AC890 | code: same
// address taken by: r10f_GondolaGetOn
//======================================================================
void r10f_GondolaEmSet(int a1)
{
  int v1;
  int *v2;
  uint32_t i;
  int v4;
  cEm *Ptr;
  int v6;
  char v7[12];
  int v8;
  int *v9;
  int v10;
  int v11;
  int16_t v12;
  int16_t v13;
  int16_t v14;
  int16_t v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int16_t v21;
  int16_t v22;
  int v23;
  int16_t v24;
  int16_t v25;
  int16_t v26;
  int16_t v27;
  int v28;
  int v29;
  int v30;
  char *v31;
  int16_t v32;
  int16_t v33;
  int16_t v34;
  int16_t v35;

  cEmWrap::cEmWrap((cEmWrap *)v7);
  v12 = 0xFFFF;
  v14 = 0xFFFF;
  v15 = 0xFFFF;
  v22 = 0xFFFF;
  v24 = 0xFFFF;
  v13 = 0xFFFF;
  v21 = 0xFFFF;
  v27 = 0xFFFF;
  v25 = 0xFFFF;
  v26 = 0xFFFF;
  v32 = 0xFFFF;
  v11 = 0x360000;
  v16 = 0x370001;
  v17 = 0x380002;
  v18 = 0x390003;
  v19 = 0x3A0004;
  v20 = 0x3B0005;
  v23 = 0x4B0006;
  v28 = 0x4C0007;
  v29 = 0x4D0008;
  v30 = 0x4E0009;
  v31 = (char *)&loc_4EED99 + 1;
  v33 = 0xFFFF;
  v34 = 0xFFFF;
  v35 = 0xFFFF;
  if ( a1 >= 3 )
    v1 = a1 - 3;
  else
    v1 = a1 + 7;
  v10 = v1;
  v9 = &v11;
  v8 = 6;
  while ( 1 )
  {
    while ( g_R10f_work->gondolaPtr_0[v1]->Motion_1D8.Seq_frame_B8 <= 2000.0 )
      SceSleep(1u);
    v2 = v9;
    for ( i = 0; i < 3; ++i )
    {
      if ( *(uint16_t *)v2 == 0xFFFF )
        break;
      v4 = 4 * (3 * *(int16_t *)v2 + 0xC);
      if ( cEmWrap::setEm((cEmWrap *)((char *)g_R10f_work + v4), *((int16_t *)v2 + 1), 0xFFFFFFFF, 0, 1, 0) == 1 )
      {
        Ptr = cEmWrap::getPtr((cEmWrap *)((char *)g_R10f_work + v4));
        cObjGondola::setRideEm(g_R10f_work->gondolaPtr_0[v10], Ptr);
      }
      v1 = v10;
      ++v2;
    }
    v6 = v1 - 1;
    v10 = v6 >= 0 ? (v6 > 9 ? 0 : v6) : 9;
    v9 += 3;
    if ( !--v8 )
      break;
    v1 = v10;
  }
}

//======================================================================
// r10f_setFalseEye
// FO: 0x004AAC60 | RVA: 0x004AB860 | VA: 0x008AB860 | address: VERIFIED
// 1.1.0 FO: 0x004ABED0 | RVA: 0x004ACAD0 | VA: 0x008ACAD0 | code: same
// called by: r10f_DoorOpen
//======================================================================
cObj *r10f_setFalseEye()
{
  cObj *obj;
  Vec pos0;
  Vec ang0;

  pos0.x = -139.3;
  pos0.y = -43.009998;
  pos0.z = 32.75;
  ang0.x = -20.01199913024902 * flt_827654;
  ang0.y = -141.7346954345703 * flt_827654;
  ang0.z = flt_827654 * 94.41059875488281;
  obj = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &vecZero,
         &vecZero,
         0x10u,
         1);
  obj->be_flag_4 |= 0x20u;
  cModel::setParent_0(obj, pPL, 0xAu, &pos0, &ang0);
  return obj;
}

//======================================================================
// r10f_DoorOpenCamera
// FO: 0x004AAD40 | RVA: 0x004AB940 | VA: 0x008AB940 | address: VERIFIED
// 1.1.0 FO: 0x004ABFB0 | RVA: 0x004ACBB0 | VA: 0x008ACBB0 | code: same
// address taken by: r10f_DoorOpen
//======================================================================
void r10f_DoorOpenCamera()
{
  CameraControl::CutCall(&CamCtrl, 7);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 8);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 9);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  while ( 1 )
    SceSleep(1u);
}

//======================================================================
// r10f_DoorClose
// FO: 0x004AAE20 | RVA: 0x004ABA20 | VA: 0x008ABA20 | address: VERIFIED
// 1.1.0 FO: 0x004AC090 | RVA: 0x004ACC90 | VA: 0x008ACC90 | code: same
// address taken by: R10fInit
//======================================================================
void r10f_DoorClose(uint32_t num)
{
  SndCall(6u, 7u, 0, 0, 0, 0);
  if ( !num && cItemMgr::num_0(&ItemMgr, ITEM_FALSE_EYE) )
  {
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
    SceExit();
  }
  if ( num )
  {
    if ( num == 0x11D )
    {
      SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    }
    else if ( num == 0x11E )
    {
      SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    }
  }
  else
  {
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
}

//======================================================================
// r10f_LockerOpen
// FO: 0x004AAF60 | RVA: 0x004ABB60 | VA: 0x008ABB60 | address: VERIFIED
// 1.1.0 FO: 0x004AC1D0 | RVA: 0x004ACDD0 | VA: 0x008ACDD0 | code: same
// address taken by: R10fInit
//======================================================================
void r10f_LockerOpen(int smdId1)
{
  OpenBoxMain(OpenBoxLR, 0, 0x1C, 0xFFFFFFFF, smdId1, 0xFFFFFFFF);
}

//======================================================================
// r10f_LockerOpened
// FO: 0x004AAF90 | RVA: 0x004ABB90 | VA: 0x008ABB90 | address: VERIFIED
// 1.1.0 FO: 0x004AC200 | RVA: 0x004ACE00 | VA: 0x008ACE00 | code: same
// address taken by: R10fInit
//======================================================================
void r10f_LockerOpened(int smdId1)
{
  OpenBoxMain(OpenBoxLR, 1, 0x1C, 0xFFFFFFFF, smdId1, 0xFFFFFFFF);
}

//======================================================================
// r10f_TreasureBoxOpen
// FO: 0x004AAFC0 | RVA: 0x004ABBC0 | VA: 0x008ABBC0 | address: VERIFIED
// 1.1.0 FO: 0x004AC230 | RVA: 0x004ACE30 | VA: 0x008ACE30 | code: same
// address taken by: R10fInit
//======================================================================
void r10f_TreasureBoxOpen(int smdId0)
{
  OpenBoxMain(OpenBoxUpXP, 0, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r10f_TreasureBoxOpened
// FO: 0x004AAFF0 | RVA: 0x004ABBF0 | VA: 0x008ABBF0 | address: VERIFIED
// 1.1.0 FO: 0x004AC260 | RVA: 0x004ACE60 | VA: 0x008ACE60 | code: same
// address taken by: R10fInit
//======================================================================
void r10f_TreasureBoxOpened(int smdId0)
{
  OpenBoxMain(OpenBoxUpXP, 1, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r10f_GondolaGetOn
// FO: 0x004AB020 | RVA: 0x004ABC20 | VA: 0x008ABC20 | address: VERIFIED
// 1.1.0 FO: 0x004AC290 | RVA: 0x004ACE90 | VA: 0x008ACE90 | code: changed
// 1.0.6 code: src_106/st1/r10f.cpp
// address taken by: R10fInit
//======================================================================
void r10f_GondolaGetOn(int a1)
{
  uint32_t *pRoom;
  uint32_t v2;
  uint32_t v3;
  uint32_t *pRoom2;
  uint32_t v5;
  uint32_t v6;
  cPlayer *player;
  cSubChar *partner;
  cObj00 *pObj2;
  GLOBAL_WK *game;
  cSubChar *partner2;
  double e_col2;
  double e_col3;
  uint32_t v14;
  R10F_WORK_mb *r10fWork;
  cObjGondola *gondolaPtr;
  uint64_t v17;
  char *pRoom3;
  double v19;
  int8_t cutNo;
  R10F_WORK_mb *r10fWork2;
  uint32_t i;
  R10F_WORK_mb *r10fWork3;
  cObjGondola *gondolaPtr2;
  cObjGondola *gondolaPtr3;
  int frame;
  cObj00 *obj00;
  float e_col;
  float s_col;
  float s_cola;
  float s_colb;
  float s_colc;
  float s_cold;
  float s_cole;
  float s_colf;
  float s_colg;
  Vec pos;
  Vec newAng;
  Vec ang;
  Vec vec2;
  float v41;
  float v42;
  float v43;
  char *v44;
  char *v45;
  uint32_t *motion[4];
  Vec newPos;
  float v48;
  float v49;
  float v50;

  pRoom = pG->pRoom_40;
  v2 = pRoom[0x27];
  v3 = pRoom[0x28];
  pRoom2 = pRoom;
  v5 = pRoom[0x29];
  v6 = pRoom[0x2C];
  newPos.x = 22905.391;
  newPos.y = 10254.28;
  newPos.z = -36713.238;
  v48 = 22905.391;
  v49 = -18215.59;
  v44 = (char *)pRoom2 + v2;
  v45 = (char *)pRoom2 + v3;
  v50 = -151632.31;
  motion[0] = (uint32_t *)((char *)pRoom2 + v5);
  motion[1] = (uint32_t *)((char *)pRoom2 + v2);
  vec2.x = 22633.779;
  motion[2] = (uint32_t *)((char *)pRoom2 + v3);
  motion[3] = (uint32_t *)((char *)pRoom2 + v6);
  vec2.y = 10254.28;
  vec2.z = -36313.699;
  v41 = 22633.779;
  v42 = -18215.59;
  v43 = -151232.8;
  if ( pSUB && !CheckAshleyActive() )
  {
    MessageControl::MesSet(
      &cMesCtrl,
      0x76u,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
      1u,
      0,
      0,
      5);
    SceExit();
  }
  SceEventStart(0);
  SndStrReq(1, 0xE1, 0x80000003, 0, 0, 0.0);
  pPL->setNoSuspend(pPL, 1);
  s_col = flt_827650;
  player = pPL;
  cModel::setPos(pPL, &newPos + a1);
  newAng.x = 0.0;
  newAng.y = s_col;
  newAng.z = 0.0;
  cModel::setAng(player, &newAng);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]), 3u, 0, (MOTION_FLAGS_mb)0x201u, 0);
  if ( pSUB )
  {
    SubCharCtrl(SCC_AUX_MOT, 0);
    pSUB->setNoSuspend(pSUB, 1);
    s_cola = flt_827650;
    partner = pSUB;
    cModel::setPos(pSUB, &vec2 + a1);
    newAng.x = 0.0;
    newAng.y = s_cola;
    newAng.z = 0.0;
    cModel::setAng(partner, &newAng);
    cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  }
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  pObj2 = SetObj00(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
         &pos,
         &ang);
  obj00 = pObj2;
  pObj2->setNoSuspend(pObj2, 1);
  MotSetObj00(pObj2, motion[3 * a1], 1u, 0);
  e_col = 0.0;
  while ( (MotionGetState(pPL) & 4) == 0 )
  {
    game = pG;
    if ( pG->subCostume_4FCB == 2 )
    {
      partner2 = pSUB;
      e_col2 = e_col;
      if ( pSUB )
      {
        s_colb = pG->deltaTime_70 + 25.0;
        if ( s_colb <= e_col2 )
        {
          e_col3 = e_col;
        }
        else
        {
          e_col3 = e_col;
          s_colc = 25.0 - pG->deltaTime_70;
          if ( s_colc < (double)e_col )
          {
            SndCall(8u, 0x43u, &pSUB->pos_94, pSUB->id_100, 0, 0);
            game = pG;
            partner2 = pSUB;
            e_col3 = e_col;
          }
        }
        s_cold = game->deltaTime_70 + 39.0;
        if ( s_cold > e_col3 )
        {
          s_cole = 39.0 - game->deltaTime_70;
          if ( s_cole < e_col3 )
          {
            SndCall(8u, 0x43u, &partner2->pos_94, partner2->id_100, 0, 0);
            game = pG;
            partner2 = pSUB;
            e_col3 = e_col;
          }
        }
        s_colf = game->deltaTime_70 + 54.0;
        if ( s_colf <= e_col3 || (s_colg = 54.0 - game->deltaTime_70, s_colg >= e_col3) )
        {
          e_col = e_col3 + game->deltaTime_70;
        }
        else
        {
          SndCall(8u, 0x43u, &partner2->pos_94, partner2->id_100, 0, 0);
          e_col = e_col + pG->deltaTime_70;
        }
      }
      else
      {
        e_col = e_col2 + pG->deltaTime_70;
      }
    }
    SceSleep(1u);
  }
  v14 = 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    r10fWork3 = g_R10f_work;
    do
    {
      gondolaPtr2 = r10fWork3->gondolaPtr_0[v14];
      if ( gondolaPtr2 )
      {
        cObjGondola::setMoveMotion(gondolaPtr2, (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26], 0x1C2 * v14);
        r10fWork3 = g_R10f_work;
      }
      ++v14;
    }
    while ( v14 < 0xA );
    gondolaPtr3 = r10fWork3->gondolaPtr_0[0];
    r10fWork3->field_28 = 0;
    cObjGondola::setRidePL(gondolaPtr3);
    SceExec(0x14u, r10f_GondolaEmSet, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    r10fWork = g_R10f_work;
    do
    {
      gondolaPtr = r10fWork->gondolaPtr_0[v14];
      if ( gondolaPtr )
      {
        v17 = 0x1C2 * v14;
        if ( a1 )
          LODWORD(v17) = v17 + 0x190;
        else
          LODWORD(v17) = v17 + 0x96;
        frame = v17 % 0x1194;
        if ( v14 )
        {
          pRoom3 = (char *)pG->pRoom_40 + pG->pRoom_40[0x26];
        }
        else
        {
          pRoom3 = (char *)pG->pRoom_40 + pG->pRoom_40[0x25];
          gondolaPtr = r10fWork->gondolaPtr_0[0];
        }
        cObjGondola::setMoveMotion(gondolaPtr, (uint32_t)pRoom3, frame);
        g_R10f_work->gondolaPtr_0[v14]->setNoSuspend(g_R10f_work->gondolaPtr_0[v14], 1);
        r10fWork = g_R10f_work;
        pObj2 = obj00;
      }
      ++v14;
    }
    while ( v14 < 0xA );
    if ( a1 )
    {
      r10fWork->field_28 = 4;
      ang.x = 0.0;
      cutNo = 5;
      v19 = -flt_827650;
    }
    else
    {
      r10fWork->field_28 = 1;
      ang.x = 0.0;
      v19 = flt_827650;
      cutNo = 6;
    }
    ang.y = v19;
    ang.z = 0.0;
    cObjGondola::setRidePL(r10fWork->gondolaPtr_0[r10fWork->field_28]);
    cModel::setAng(pPL, &ang);
    if ( pSUB )
      cModel::setAng(pSUB, &ang);
    CameraControl::CutCall(&CamCtrl, cutNo);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0xAu, 0, 0);
    while ( (Fade[0].be_flg_18 & 1) != 0 )
      SceSleep(1u);
    r10fWork2 = g_R10f_work;
    for ( i = 0; i < 0xA; ++i )
    {
      if ( r10fWork2->gondolaPtr_0[i] )
      {
        r10fWork2->gondolaPtr_0[i]->setNoSuspend(r10fWork2->gondolaPtr_0[i], 0);
        r10fWork2 = g_R10f_work;
      }
    }
    CameraControl::Comeback(&CamCtrl, 0);
  }
  pObj2->setNoSuspend(pObj2, 0);
  cObjMgr::destroy(&ObjMgr, pObj2);
  pPL->setNoSuspend(pPL, 0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
  SceEventEnd(0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    r10f_GondolaGetOff(a1 == 0);
  SubCharCtrl(SCC_CHASE, 0);
}

//======================================================================
// r10f_DoorOpen
// FO: 0x004AB890 | RVA: 0x004AC490 | VA: 0x008AC490 | address: VERIFIED
// 1.1.0 FO: 0x004ACB00 | RVA: 0x004AD700 | VA: 0x008AD700 | code: same
// called by: r10f_checkFalseEyeUse
//======================================================================
void r10f_DoorOpen()
{
  cObj *obj;
  cPlayer *player;
  cObj *pMod;
  uint8_t espPullCoreKindRet;
  float taska;
  SCE_TASK *task;
  Vec dst;
  Vec vec2;
  Vec vec;
  Vec newAng;
  Vec src;
  float m[3][4];

  SceEventStart(0);
  obj = r10f_setFalseEye();
  player = pPL;
  pMod = obj;
  pPL->setNoSuspend(pPL, 1);
  cPlWep::setTrans(player->Wep_7D8, 0, 0);
  player->setRightHand(player, (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22]);
  cModel::motionSet(player, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]), 5u, 0, (MOTION_FLAGS_mb)1u, 0);
  espPullCoreKindRet = EspPullCoreKind();
  EstSet_0(pMod, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
  vec.x = 13293.0;
  vec.y = 4000.0;
  vec.z = 14581.0;
  src.x = 45.540001;
  src.y = 0.0;
  src.z = -984.69;
  taska = flt_827654 * 90.0;
  vec2.x = 0.0;
  vec2.y = taska;
  vec2.z = 0.0;
  low_RotMatrix(m, &vec2);
  TransMatrix(m, &vec);
  PSMTXMultVec(m, &src, &dst);
  cModel::setPos(player, &dst);
  newAng.x = 0.0;
  newAng.y = taska;
  newAng.z = 0.0;
  cModel::setAng(player, &newAng);
  SndStrReq(1, 0xE3, 0x80000003, 0, 0, 0.0);
  task = SceExec(0x14u, r10f_DoorOpenCamera, 0, 0, SCE_PRIO_2, 0);
  SceSleep(0x1Eu);
  while ( MotionGetState(player) != 4 )
    SceSleep(1u);
  SndCall(6u, 8u, 0, 0, 0, 0);
  SceSleep(0x1Eu);
  SceKill(task);
  CameraControl::Comeback(&CamCtrl, 0);
  EffectEspDelete(ESP_CORE_FLAG_NONE, espPullCoreKindRet, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, espPullCoreKindRet, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, espPullCoreKindRet, 0);
  cPlWep::setTrans(player->Wep_7D8, 1, 0);
  player->setRightHand(player, 1);
  player->setNoSuspend(player, 0);
  pMod->be_flag_4 &= ~2u;
  SceEventEnd(0);
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R10F_TO_R200_DOOR;
  SceAtDataReset(2u);
}

//======================================================================
// r10f_checkFalseEyeUse
// FO: 0x004ABB70 | RVA: 0x004AC770 | VA: 0x008AC770 | address: VERIFIED
// 1.1.0 FO: 0x004ACDE0 | RVA: 0x004AD9E0 | VA: 0x008AD9E0 | code: same
// address taken by: R10fInit
//======================================================================
void r10f_checkFalseEyeUse()
{
  while ( !cItemMgr::check(&ItemMgr, ITEM_FALSE_EYE) )
    SceSleep(1u);
  r10f_DoorOpen();
}

//======================================================================
// R10fInit
// FO: 0x004ABBB0 | RVA: 0x004AC7B0 | VA: 0x008AC7B0 | address: VERIFIED
// 1.1.0 FO: 0x004ACE20 | RVA: 0x004ADA20 | VA: 0x008ADA20 | code: same
// address taken by: prologSt1
//======================================================================
void R10fInit()
{
  MOTION_INFO *motionInfo;
  uint32_t i;
  cObjGondola *objGondola;
  cEm *em;
  cEm *em2;
  cEmWindow *ppEm;
  Vec vec2;
  Vec vec3;

  g_R10f_work = (R10F_WORK_mb *)mem_calloc(0xB4u, 0, 0, 1, 0xDu);
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R10F_TO_R200_DOOR) == 0 )
  {
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r10f_DoorClose, 0, 1u);
    SceExec(0x14u, r10f_checkFalseEyeUse, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R11D_TO_R10F_DOOR) == 0 )
    SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r10f_DoorClose, (void *)0x11D, 1u);
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R11E_TO_R10F_DOOR) == 0 )
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r10f_DoorClose, (void *)0x11E, 1u);
  vec2.x = 0.0;
  vec2.y = -1000.0;
  vec2.z = 0.0;
  vec3.x = 0.0;
  vec3.y = 0.0;
  vec3.z = 0.0;
  motionInfo = (MOTION_INFO *)mem_calloc(0x820u, 0, 0, 1, 0xDu);
  for ( i = 0; i < 0xA; ++i )
  {
    objGondola = SetGondola(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
           &vec2,
           &vec3);
    g_R10f_work->gondolaPtr_0[i] = objGondola;
    if ( objGondola )
    {
      cObjGondola::setMoveMotion(objGondola, (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26], 0x1C2 * i);
      if ( motionInfo )
        cObjGondola::setSubMotion(
          g_R10f_work->gondolaPtr_0[i],
          motionInfo++,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x30]),
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x31]));
    }
  }
  SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r10f_GondolaGetOn, 0, 1u);
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r10f_GondolaGetOn, (void *)1, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r10f_GondolaGetOff, (void *)1, 1u);
    em = EmSetFromList2(0x32u, 1u);
    if ( em )
      ((void (__thiscall *)(cEm *, char *, char *, char *, char *))em->__vftable[2].move)(
        em,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2D],
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2E],
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2F],
        (char *)pG->pRoom_40 + pG->pRoom_40[0x32]);
    em2 = EmSetFromList2(0x35u, 1u);
    if ( em2 )
      ((void (__thiscall *)(cEm *, char *, char *, char *, char *))em2->__vftable[2].move)(
        em2,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2D],
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2E],
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2F],
        (char *)pG->pRoom_40 + pG->pRoom_40[0x32]);
  }
  if ( getRoomEtcWindow(0xCu, &ppEm, 1) )
    cEmWindow::SetBreakModel(ppEm);
  SceSetItemEvent(0xA, 0x81, 1u, 0xD, r10f_LockerOpen, r10f_LockerOpened, (void *)0x35, 0);
  SceSetItemEvent(0xB, 0x8E, 2u, 0xF, r10f_LockerOpen, r10f_LockerOpened, (void *)0x36, 0);
  SceSetItemEvent(0xC, 0x8D, 3u, 0xE, r10f_LockerOpen, r10f_LockerOpened, (void *)0x38, 0);
  SceSetItemEvent(0xE, 0x87, 4u, 0x10, r10f_TreasureBoxOpen, r10f_TreasureBoxOpened, (void *)0x5E, 0);
}

//======================================================================
// dynInit_flt_87D00C_plusPi_700810
// FO: 0x006FFC10 | RVA: 0x00700810 | VA: 0x00B00810 | address: VERIFIED
// 1.1.0 FO: 0x00700F60 | RVA: 0x00701B60 | VA: 0x00B01B60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D00C_plusPi_700810()
{
  flt_87D00C = flt_827650 + 3.141592741012573;
}

