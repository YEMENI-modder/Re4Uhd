// st2/r204.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 25 | FO 0x00472CB0 .. 0x006FF8A0

#include "bio4.h"

// ---- Globals used only by this file ----
const Vec stru_72CD34 = { 5437.0, 6027.0, -11079.0 }; // idb | EXE VA 0x00B2B79C (1.1.0: 0x00B2CD34) WEAK
const Vec stru_72CD40 = { -5114.0, 6027.0, -20975.0 }; // idb | EXE VA 0x00B2B7A8 (1.1.0: 0x00B2CD40) WEAK
const Vec stru_72CD4C = { 0.0, 5826.0, 5610.0 }; // idb | EXE VA 0x00B2B7B4 (1.1.0: 0x00B2CD4C) VERIFIED
float flt_826974 = 1.5707964; // weak | EXE VA 0x00C2310C (1.1.0: 0x00C26974) VERIFIED
float flt_826978 = 0.017453292; // weak | EXE VA 0x00C23110 (1.1.0: 0x00C26978) VERIFIED
R204_WORK_mb *g_R204_work; // EXE VA 0x00C79540 (1.1.0: 0x00C7CDC0) LIKELY
uint32_t dword_87CDC4; // idb | EXE VA 0x00C79544 (1.1.0: 0x00C7CDC4) VERIFIED
float flt_87CDC8; // weak | EXE VA 0x00C79548 (1.1.0: 0x00C7CDC8) VERIFIED
Vec stru_87CDCC; // EXE VA 0x00C7954C (1.1.0: 0x00C7CDCC) VERIFIED
Vec stru_87CDD8; // EXE VA 0x00C79558 (1.1.0: 0x00C7CDD8) VERIFIED
TEXBLEND_TBL stru_87CDEC; // idb | EXE VA 0x00C7956C (1.1.0: 0x00C7CDEC) VERIFIED
char byte_87CDF0; // weak | EXE VA 0x00C79570 (1.1.0: 0x00C7CDF0) VERIFIED
char byte_87CDF1; // weak | EXE VA 0x00C79571 (1.1.0: 0x00C7CDF1) VERIFIED

//======================================================================
// door_rsf_off
// FO: 0x00472CB0 | RVA: 0x004738B0 | VA: 0x008738B0 | address: VERIFIED
// 1.1.0 FO: 0x00473F20 | RVA: 0x00474B20 | VA: 0x00874B20 | code: same
// address taken by: R204Init
//======================================================================
ROOM_SAVE_DATA *door_rsf_off()
{
  ROOM_SAVE_DATA *result;

  result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  result->save_flg_4[0] &= ~0x800000u;
  return result;
}

//======================================================================
// r204_BoxMove
// FO: 0x00472CE0 | RVA: 0x004738E0 | VA: 0x008738E0 | address: VERIFIED
// 1.1.0 FO: 0x00473F50 | RVA: 0x00474B50 | VA: 0x00874B50 | code: same
// called by: r204_openBox
// call: void __usercall r204_BoxMove(cObj *a1@<esi>, char a2)
//======================================================================
void r204_BoxMove(cObj *obj, char a2)
{
  float v2;
  float v3;

  if ( !a2 )
    SndCall(6u, 0x5Bu, &obj->pos_94, 0, 0, 0);
  obj->be_flag_4 |= 0x20u;
  if ( a2 != 1 )
  {
    if ( !a2 )
      SndCall(6u, 1u, 0, 0, 0, 0);
    v2 = obj->ang_A0.z - pG->deltaTime_70 * 0.05000000074505806;
    obj->ang_A0.z = v2;
    if ( v2 >= -1.730000019073486 )
    {
      do
      {
        SceSleep(1u);
        v3 = obj->ang_A0.z - pG->deltaTime_70 * 0.05000000074505806;
        obj->ang_A0.z = v3;
      }
      while ( v3 >= -1.730000019073486 );
    }
  }
  obj->ang_A0.z = -1.73;
}

//======================================================================
// r204_BoxMove2
// FO: 0x00472DE0 | RVA: 0x004739E0 | VA: 0x008739E0 | address: VERIFIED
// 1.1.0 FO: 0x00474050 | RVA: 0x00474C50 | VA: 0x00874C50 | code: same
// called by: r204_openBox
// call: void __usercall r204_BoxMove2(int a1@<esi>, char a2)
//======================================================================
void r204_BoxMove2(int scrObj, char a2)
{
  float v2;
  float v3;

  if ( !a2 )
    SndCall(6u, 0x5Bu, (Vec *)(scrObj + 0x94), 0, 0, 0);
  ((cObjScr *)scrObj)->be_flag_4 |= 0x20u;
  if ( a2 != 1 )
  {
    if ( !a2 )
      SndCall(6u, 1u, 0, 0, 0, 0);
    v2 = ((cObjScr *)scrObj)->ang_A0.x - pG->deltaTime_70 * 0.05000000074505806;
    ((cObjScr *)scrObj)->ang_A0.x = v2;
    if ( v2 >= -1.730000019073486 )
    {
      do
      {
        SceSleep(1u);
        v3 = ((cObjScr *)scrObj)->ang_A0.x - pG->deltaTime_70 * 0.05000000074505806;
        ((cObjScr *)scrObj)->ang_A0.x = v3;
      }
      while ( v3 >= -1.730000019073486 );
    }
  }
  ((cObjScr *)scrObj)->ang_A0.x = -1.73;
}

//======================================================================
// r204_TanaMove
// FO: 0x00472EE0 | RVA: 0x00473AE0 | VA: 0x00873AE0 | address: VERIFIED
// 1.1.0 FO: 0x00474150 | RVA: 0x00474D50 | VA: 0x00874D50 | code: same
// called by: r204_openTana
//======================================================================
void r204_TanaMove(char a1)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  double i;

  ObjPtr = SmdGetObjPtr(0x34);
  scrObj = SmdGetObjPtr(0x35);
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj->be_flag_4 |= 0x20u;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      i = -2.8299999;
      goto LABEL_5;
    }
  }
  else
  {
    SndCall(6u, 1u, 0, 0, 0, 0);
  }
  ObjPtr->ang_A0.y = ObjPtr->ang_A0.y - pG->deltaTime_70 * 0.09000000357627869;
  scrObj->ang_A0.y = scrObj->ang_A0.y - pG->deltaTime_70 * -0.09000000357627869;
  for ( i = -2.8299999; ObjPtr->ang_A0.y >= -2.8299999; i = -2.8299999 )
  {
    SceSleep(1u);
    ObjPtr->ang_A0.y = ObjPtr->ang_A0.y - pG->deltaTime_70 * 0.09000000357627869;
    scrObj->ang_A0.y = scrObj->ang_A0.y - pG->deltaTime_70 * -0.09000000357627869;
  }
LABEL_5:
  ObjPtr->ang_A0.y = i;
  scrObj->ang_A0.y = 2.8299999;
}

//======================================================================
// r204_first_cut_exit
// FO: 0x00473040 | RVA: 0x00473C40 | VA: 0x00873C40 | address: VERIFIED
// 1.1.0 FO: 0x004742B0 | RVA: 0x00474EB0 | VA: 0x00874EB0 | code: same
// address taken by: r204_first_cut
//======================================================================
void r204_first_cut_exit()
{
  uint32_t i;

  CameraControl::Comeback(&CamCtrl, 0);
  SceUpCutEnd();
  pG->Flags_STOP_0_170 &= ~SPF_PL;
  pG->Flags_STOP_0_170 &= ~SPF_KEY;
  for ( i = 0; i < 0xB; ++i )
    cEmWrap::setNoSuspend(&g_R204_work->emWrap_14[i], 0);
}

//======================================================================
// r204_first_cut
// FO: 0x004730B0 | RVA: 0x00473CB0 | VA: 0x00873CB0 | address: VERIFIED
// 1.1.0 FO: 0x00474320 | RVA: 0x00474F20 | VA: 0x00874F20 | code: same
// address taken by: R204Init
//======================================================================
void r204_first_cut()
{
  uint32_t i;
  uint32_t j;

  for ( i = 0; i < 0xB; ++i )
    cEmWrap::setNoSuspend(&g_R204_work->emWrap_14[i], 1u);
  SceUpCutStart();
  pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
  pG->Flags_STOP_0_170 |= SPF_PL;
  KeyStop(0xF12000EFCF1000uLL);
  SceSetEventCancel(1, r204_first_cut_exit, 0, 0xFFFFFFFF, 0);
  CameraControl::CutCall(&CamCtrl, 2);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceUpCutEnd();
  pG->Flags_STOP_0_170 &= ~SPF_PL;
  pG->Flags_STOP_0_170 &= ~SPF_KEY;
  for ( j = 0; j < 0xB; ++j )
    cEmWrap::setNoSuspend(&g_R204_work->emWrap_14[j], 0);
}

//======================================================================
// r204_door5_close
// FO: 0x004731E0 | RVA: 0x00473DE0 | VA: 0x00873DE0 | address: VERIFIED
// 1.1.0 FO: 0x00474450 | RVA: 0x00475050 | VA: 0x00875050 | code: same
// GameCube name: door5_close
// address taken by: r204_nige_check
//======================================================================
void r204_door5_close()
{
  uint32_t i;
  cObjScr *ObjPtr;
  GLOBAL_WK *game;
  double v3;
  double v4;
  SCE_AT_DATA *atData;
  uint32_t j;
  cEm *Ptr;
  cEm *em;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  uint32_t id2;
  cObjScr *scrObj3;
  uint32_t k;
  uint32_t m;
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t n;
  bool sw;
  float v18;
  float deltaTime;
  float v20;
  float deltaTime2;
  float v22;
  float deltaTime3;
  float deltaTime4;

  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
  for ( i = 0; i < 0xB; ++i )
  {
    if ( cEmWrap::getPosZ(&g_R204_work->emWrap_14[i]) < -26000.0 )
      cEmWrap::setNoSuspend(&g_R204_work->emWrap_14[i], 1u);
  }
  g_R204_work->objSmd_0[0]->setNoSuspend(g_R204_work->objSmd_0[0], 0);
  g_R204_work->objSmd_0[1]->setNoSuspend(g_R204_work->objSmd_0[1], 0);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0xC);
  ObjPtr = SmdGetObjPtr(0x39);
  deltaTime4 = 0.0;
  dword_87CDC4 = SndCall(6u, 0x4Du, &ObjPtr->pos_94, 0, 0, 0);
  while ( SmdGetObjPtr(0x39)->pos_94.y > 0.0 )
  {
    game = pG;
    v18 = pG->deltaTime_70 + 30.0;
    if ( v18 <= (double)deltaTime4 )
    {
      v3 = deltaTime4;
    }
    else
    {
      v3 = deltaTime4;
      deltaTime = 30.0 - pG->deltaTime_70;
      if ( deltaTime < (double)deltaTime4 )
        goto LABEL_12;
    }
    v20 = pG->deltaTime_70 + 60.0;
    if ( v20 <= v3 )
    {
      v4 = 75.0;
    }
    else
    {
      v4 = 75.0;
      deltaTime2 = 60.0 - pG->deltaTime_70;
      if ( deltaTime2 < v3 )
        goto LABEL_12;
    }
    v22 = pG->deltaTime_70 + v4;
    if ( v22 > v3 )
    {
      deltaTime3 = v4 - pG->deltaTime_70;
      if ( deltaTime3 < v3 )
      {
LABEL_12:
        atData = SceAtPtr(0x19u);
        for ( j = 0; j < 0xB; ++j )
        {
          if ( cEmWrap::isAlive(&g_R204_work->emWrap_14[j]) )
          {
            Ptr = cEmWrap::getPtr(&g_R204_work->emWrap_14[j]);
            if ( AreaHitCheck(&atData->HitData_4, &Ptr->pos_94) )
            {
              em = cEmWrap::getPtr(&g_R204_work->emWrap_14[j]);
              cEmWrap::setGoto(&g_R204_work->emWrap_14[j], &em->pos_94, 0xA);
            }
          }
        }
        game = pG;
        v3 = deltaTime4;
      }
    }
    deltaTime4 = v3 + game->deltaTime_70;
    scrObj = SmdGetObjPtr(0x39);
    scrObj->pos_94.y = scrObj->pos_94.y - pG->deltaTime_70 * 88.33333587646484;
    sw = SmdGetObjPtr(0x39)->pos_94.y < 1800.0;
    SceAtSetEnable(0xFu, sw);
    SceSleep(1u);
  }
  scrObj2 = SmdGetObjPtr(0x39);
  id2 = dword_87CDC4;
  scrObj2->pos_94.y = 0.0;
  SndStop(id2, 0);
  scrObj3 = SmdGetObjPtr(0x39);
  SndCall(6u, 0x4Eu, &scrObj3->pos_94, 0, 0, 0);
  SceSleep(0xFu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtSetEnable(0xFu, 1);
  for ( k = 0; k < 0xB; ++k )
  {
    if ( cEmWrap::getPosZ(&g_R204_work->emWrap_14[k]) < -33000.0 )
      cEmWrap::destroy(&g_R204_work->emWrap_14[k]);
  }
  for ( m = 0; m < 0xB; ++m )
    cEmWrap::setNoSuspend(&g_R204_work->emWrap_14[m], 0);
  g_R204_work->objSmd_0[0]->setNoSuspend(g_R204_work->objSmd_0[0], 1);
  g_R204_work->objSmd_0[1]->setNoSuspend(g_R204_work->objSmd_0[1], 1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x800000u;
  SceSleep(1u);
  for ( n = 0; n < 0xB; ++n )
    cEmWrap::setGoto(&g_R204_work->emWrap_14[n], &pPL->pos_94, 0xC);
}

//======================================================================
// r204_EventChandelier1
// FO: 0x004736C0 | RVA: 0x004742C0 | VA: 0x008742C0 | address: VERIFIED
// 1.1.0 FO: 0x00474930 | RVA: 0x00475530 | VA: 0x00875530 | code: same
// address taken by: R204Init
//======================================================================
void r204_EventChandelier1()
{
  cPlayer *player;
  cPlayer *player2;
  uint32_t *pRoom;
  uint32_t v3;
  uint32_t v4;
  double v5;
  uint32_t *pRoom2;
  cPlayer *player3;
  uint16_t *mot;
  uint16_t *mot2;
  Vec *p_ang;
  double v11;
  double v12;
  double v13;
  GLOBAL_WK *game;
  double deltaTime;
  double v16;
  Vec *p_pos;
  float v18;
  cPlayer *player4;
  char v20;
  float deltaTime2;
  float deltaTime3;
  float v23;
  float deltaTime4;
  float CurrentFrame;
  float v26;
  cPlayer *player5;
  float v28;
  float v29;
  float v30;
  float deltaTime5;
  float v32;
  float deltaTime6;
  float v34;
  float deltaTime7;
  Vec b;
  float m[3][4];

  player = pPL;
  player4 = pPL;
  pPL->beginEvent(pPL, 0);
  g_R204_work->objSmd_0[0]->beginEvent(g_R204_work->objSmd_0[0], 0);
  low_RotMatrix(m, &stru_87CDD8);
  PSMTXMultVec(m, &stru_72CD4C, &b);
  PSVECAdd(&stru_72CD34, &b, &b);
  pPL->pos_94.z = b.z - 258.0;
  p_pos = &pPL->pos_94;
  pPL->pos_94.x = b.x + 5927.0;
  player2 = pPL;
  cModel::setPos(pPL, p_pos);
  cModel::setAng(player2, &stru_87CDD8);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  cModel::motionSet(
    g_R204_work->objSmd_0[0],
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
    3u,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  PlSeCall(0x29u, &pPL->pos_94, 0, 0, 0);
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x80u);
  player->be_flag_4 &= ~0x10u;
  deltaTime2 = 0.0;
  while ( 1 )
  {
    deltaTime2 = deltaTime2 + pG->deltaTime_70;
    v23 = pG->deltaTime_70 + 30.0;
    if ( v23 > (double)deltaTime2 )
    {
      deltaTime4 = 30.0 - pG->deltaTime_70;
      if ( deltaTime4 < (double)deltaTime2 )
        RoomSeCall(8u, &pPL->pos_94, 0, 0, 0);
    }
    if ( (MotionGetState(pPL) & 4) != 0 )
      break;
    SceSleep(1u);
  }
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]), 3u, 0, (MOTION_FLAGS_mb)5u, 0);
  cModel::motionSet(
    g_R204_work->objSmd_0[0],
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
    3u,
    0,
    (MOTION_FLAGS_mb)5u,
    0);
  RoomSeCall(0x13u, &pPL->pos_94, 0, 0, 0);
  while ( 1 )
  {
    if ( (MotionGetState(pPL) & 1) != 0 )
      RoomSeCall(0x13u, &pPL->pos_94, 0, 0, 0);
    cActionButton::setWii(
      &ActBtn,
      ACT_JUMP_MOVE,
      SCE_PRIO_5,
      0,
      0,
      ACTCTR_ENFORCE_EXEC,
      DISP_A_NORMAL,
      DISP_A_NORMAL,
      ACT_FUNC_NORMAL,
      0);
    CurrentFrame = MotionGetCurrentFrame(&pPL->Motion_1D8);
    if ( KeyTrgCheck_0(KEY_A) )
      break;
    SceSleep(1u);
  }
  if ( CurrentFrame < 5.0 || CurrentFrame > 70.0 )
  {
    pRoom = pG->pRoom_40;
    v3 = pRoom[0x27];
    v4 = pRoom[0x23];
    v26 = b.z - 606.0;
    v20 = 1;
    v5 = b.x - 1964.0;
  }
  else
  {
    pRoom = pG->pRoom_40;
    v3 = pRoom[0x29];
    v4 = pRoom[0x24];
    v26 = b.z - 647.0;
    v20 = 0;
    v5 = b.x - 926.0;
  }
  pRoom2 = pRoom;
  v18 = v5;
  player3 = pPL;
  pPL->pos_94.x = v18;
  pPL->pos_94.z = v26;
  mot = (uint16_t *)((char *)pRoom2 + v3);
  mot2 = (uint16_t *)((char *)pRoom2 + v4);
  p_ang = &pPL->ang_A0;
  player5 = pPL;
  cModel::setPos(pPL, &player3->pos_94);
  cModel::setAng(player5, p_ang);
  cModel::motionSet(pPL, mot, 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  cModel::motionSet(g_R204_work->objSmd_0[0], mot2, 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  deltaTime3 = 0.0;
  PlSeCall(0x29u, &pPL->pos_94, 0, 0, 0);
  if ( (MotionGetState(pPL) & 4) == 0 )
  {
    v11 = 31.0;
    v12 = 33.0;
    v13 = 38.0;
    while ( 1 )
    {
      game = pG;
      deltaTime3 = deltaTime3 + pG->deltaTime_70;
      if ( v20 == 1 )
      {
        v28 = pG->deltaTime_70 + v11;
        if ( v28 <= (double)deltaTime3 )
        {
          v16 = deltaTime3;
        }
        else
        {
          deltaTime = v11 - pG->deltaTime_70;
          v16 = deltaTime3;
          v29 = deltaTime;
          if ( v29 < (double)deltaTime3 )
          {
            FootSeCall(0xDu, &pPL->pos_94, 0, 0);
LABEL_27:
            game = pG;
            v16 = deltaTime3;
            goto LABEL_33;
          }
        }
        v30 = pG->deltaTime_70 + v12;
        if ( v30 > v16 )
        {
          deltaTime5 = v12 - pG->deltaTime_70;
          if ( deltaTime5 < v16 )
          {
            FootSeCall(0xEu, &pPL->pos_94, 0, 0);
            goto LABEL_27;
          }
        }
      }
      else
      {
        v32 = pG->deltaTime_70 + v13;
        if ( v32 <= (double)deltaTime3 )
        {
          v16 = deltaTime3;
          goto LABEL_33;
        }
        v16 = deltaTime3;
        deltaTime6 = v13 - pG->deltaTime_70;
        if ( deltaTime6 < (double)deltaTime3 )
        {
          FootSeCall(5u, &pPL->pos_94, 0, 0);
          goto LABEL_27;
        }
      }
LABEL_33:
      v34 = game->deltaTime_70 + 30.0;
      if ( v34 > v16 )
      {
        deltaTime7 = 30.0 - game->deltaTime_70;
        if ( deltaTime7 < v16 )
          RoomSeCall(0x14u, &g_R204_work->objSmd_0[0]->pos_94, 0, 0, 0);
      }
      SceSleep(1u);
      if ( (MotionGetState(pPL) & 4) != 0 )
        break;
      v12 = 33.0;
      v13 = 38.0;
      v11 = 31.0;
    }
  }
  cDmgInfo::clear(&player4->m_DmgInfo_328);
  player4->be_flag_4 |= 0x10u;
  pPL->endEvent(pPL, 0);
  g_R204_work->objSmd_0[0]->endEvent(g_R204_work->objSmd_0[0], 0);
}

//======================================================================
// r204_EventChandelier2
// FO: 0x00473DD0 | RVA: 0x004749D0 | VA: 0x008749D0 | address: VERIFIED
// 1.1.0 FO: 0x00475040 | RVA: 0x00475C40 | VA: 0x00875C40 | code: same
// address taken by: R204Init
//======================================================================
void r204_EventChandelier2()
{
  cPlayer *player;
  cPlayer *player2;
  uint32_t *pRoom;
  uint32_t v3;
  uint32_t v4;
  double v5;
  uint32_t *pRoom2;
  cPlayer *player3;
  uint16_t *mot;
  uint16_t *mot2;
  Vec *p_ang;
  double v11;
  double v12;
  double v13;
  GLOBAL_WK *game;
  double deltaTime;
  double v16;
  uint32_t i;
  Vec *p_pos;
  float v19;
  cPlayer *player4;
  char v21;
  float v22;
  float v23;
  float v24;
  float deltaTime2;
  float CurrentFrame;
  float v27;
  cPlayer *player5;
  float v29;
  float v30;
  float v31;
  float deltaTime3;
  float v33;
  float deltaTime4;
  float v35;
  float deltaTime5;
  Vec b;
  float m[3][4];

  player = pPL;
  player4 = pPL;
  pPL->beginEvent(pPL, 0);
  g_R204_work->objSmd_0[1]->beginEvent(g_R204_work->objSmd_0[1], 0);
  low_RotMatrix(m, &stru_87CDCC);
  PSMTXMultVec(m, &stru_72CD4C, &b);
  PSVECAdd(&stru_72CD40, &b, &b);
  pPL->pos_94.z = b.z - -258.0;
  p_pos = &pPL->pos_94;
  pPL->pos_94.x = b.x - 5927.0;
  player2 = pPL;
  cModel::setPos(pPL, p_pos);
  cModel::setAng(player2, &stru_87CDCC);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  cModel::motionSet(
    g_R204_work->objSmd_0[1],
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
    3u,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  PlSeCall(0x29u, &pPL->pos_94, 0, 0, 0);
  cDmgInfo::set(&player->m_DmgInfo_328, 0, 0x80u);
  player->be_flag_4 &= ~0x10u;
  v22 = 0.0;
  while ( 1 )
  {
    v22 = pG->deltaTime_70 + v22;
    v24 = pG->deltaTime_70 + 30.0;
    if ( v24 > (double)v22 )
    {
      deltaTime2 = 30.0 - pG->deltaTime_70;
      if ( deltaTime2 < (double)v22 )
        RoomSeCall(8u, &pPL->pos_94, 0, 0, 0);
    }
    if ( (MotionGetState(pPL) & 4) != 0 )
      break;
    SceSleep(1u);
  }
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]), 3u, 0, (MOTION_FLAGS_mb)5u, 0);
  cModel::motionSet(
    g_R204_work->objSmd_0[1],
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
    3u,
    0,
    (MOTION_FLAGS_mb)5u,
    0);
  RoomSeCall(0x13u, &pPL->pos_94, 0, 0, 0);
  while ( 1 )
  {
    if ( (MotionGetState(pPL) & 1) != 0 )
      RoomSeCall(0x13u, &pPL->pos_94, 0, 0, 0);
    cActionButton::setWii(
      &ActBtn,
      ACT_JUMP_MOVE,
      SCE_PRIO_5,
      0,
      0,
      ACTCTR_ENFORCE_EXEC,
      DISP_A_NORMAL,
      DISP_A_NORMAL,
      ACT_FUNC_NORMAL,
      0);
    CurrentFrame = MotionGetCurrentFrame(&pPL->Motion_1D8);
    if ( KeyTrgCheck_0(KEY_A) )
      break;
    SceSleep(1u);
  }
  if ( CurrentFrame < 5.0 || CurrentFrame > 70.0 )
  {
    pRoom = pG->pRoom_40;
    v3 = pRoom[0x27];
    v4 = pRoom[0x23];
    v27 = b.z + 606.0;
    v21 = 1;
    v5 = b.x - -1964.0;
  }
  else
  {
    pRoom = pG->pRoom_40;
    v3 = pRoom[0x29];
    v4 = pRoom[0x24];
    v27 = b.z + 647.0;
    v21 = 0;
    v5 = b.x - -926.0;
  }
  pRoom2 = pRoom;
  v19 = v5;
  player3 = pPL;
  pPL->pos_94.x = v19;
  pPL->pos_94.z = v27;
  mot = (uint16_t *)((char *)pRoom2 + v3);
  mot2 = (uint16_t *)((char *)pRoom2 + v4);
  p_ang = &pPL->ang_A0;
  player5 = pPL;
  cModel::setPos(pPL, &player3->pos_94);
  cModel::setAng(player5, p_ang);
  cModel::motionSet(pPL, mot, 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  cModel::motionSet(g_R204_work->objSmd_0[1], mot2, 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  v23 = 0.0;
  PlSeCall(0x29u, &pPL->pos_94, 0, 0, 0);
  if ( (MotionGetState(pPL) & 4) == 0 )
  {
    v11 = 31.0;
    v12 = 33.0;
    v13 = 38.0;
    while ( 1 )
    {
      game = pG;
      v23 = pG->deltaTime_70 + v23;
      if ( v21 == 1 )
      {
        v29 = pG->deltaTime_70 + v11;
        if ( v29 <= (double)v23 )
        {
          v16 = v23;
        }
        else
        {
          deltaTime = v11 - pG->deltaTime_70;
          v16 = v23;
          v30 = deltaTime;
          if ( v30 < (double)v23 )
          {
            FootSeCall(0xDu, &pPL->pos_94, 0, 0);
LABEL_27:
            game = pG;
            v16 = v23;
            goto LABEL_33;
          }
        }
        v31 = pG->deltaTime_70 + v12;
        if ( v31 > v16 )
        {
          deltaTime3 = v12 - pG->deltaTime_70;
          if ( deltaTime3 < v16 )
          {
            FootSeCall(0xEu, &pPL->pos_94, 0, 0);
            goto LABEL_27;
          }
        }
      }
      else
      {
        v33 = pG->deltaTime_70 + v13;
        if ( v33 <= (double)v23 )
        {
          v16 = v23;
          goto LABEL_33;
        }
        v16 = v23;
        deltaTime4 = v13 - pG->deltaTime_70;
        if ( deltaTime4 < (double)v23 )
        {
          FootSeCall(5u, &pPL->pos_94, 0, 0);
          goto LABEL_27;
        }
      }
LABEL_33:
      v35 = game->deltaTime_70 + 30.0;
      if ( v35 > v16 )
      {
        deltaTime5 = 30.0 - game->deltaTime_70;
        if ( deltaTime5 < v16 )
          RoomSeCall(0x14u, &g_R204_work->objSmd_0[1]->pos_94, 0, 0, 0);
      }
      SceSleep(1u);
      if ( (MotionGetState(pPL) & 4) != 0 )
        break;
      v12 = 33.0;
      v13 = 38.0;
      v11 = 31.0;
    }
  }
  cDmgInfo::clear(&player4->m_DmgInfo_328);
  player4->be_flag_4 |= 0x10u;
  pPL->endEvent(pPL, 0);
  g_R204_work->objSmd_0[1]->endEvent(g_R204_work->objSmd_0[1], 0);
  for ( i = 0; i < 0xB; ++i )
    cEmWrap::setFindPL(&g_R204_work->emWrap_14[i]);
}

//======================================================================
// r204_openTerm
// FO: 0x00474510 | RVA: 0x00475110 | VA: 0x00875110 | address: VERIFIED
// 1.1.0 FO: 0x00475780 | RVA: 0x00476380 | VA: 0x00876380 | code: same
// address taken by: R204Init
//======================================================================
void r204_openTerm()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  OpeSetOpenTerm(OpeMdtNo_OC202, 0, 0.0, 0.0, 0.0, 0.0);
}

//======================================================================
// Evt_R204S00_Func
// FO: 0x00474560 | RVA: 0x00475160 | VA: 0x00875160 | address: VERIFIED
// 1.1.0 FO: 0x004757D0 | RVA: 0x004763D0 | VA: 0x008763D0 | code: same
// address taken by: R204Init
//======================================================================
void Evt_R204S00_Func(Event *pEvent)
{
  Event *event;
  cObjScr *ObjPtr;
  bool flag;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        SmdSetTrans(0xC, 0);
        ObjPtr = SmdGetObjPtr(0xC);
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0100", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 0x40;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm6500", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm0200", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm0210", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm0220", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm0230", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm0240", 0, 0) )
          pEvent->be_flag_4 |= 0x10u;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm0300", 0, 0) )
        {
          pEvent->be_flag_4 |= 0x80u;
          LOBYTE(pEvent[1].MaxCut_A4) = 0x10;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x14] = 0xA5;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x15] = 0xA5;
          pEvent[1].ModTbl_48.entries_4[2].name_0[0x16] = 0xA5;
          pEvent[1].BakNowTotalFrame_A8 = ObjPtr->LightInfo_164.SelectMask_54;
        }
      }
    }
    pEvent = (Event *)LODWORD(event->NowFrame_98);
    flag = FixedFrame::operator==((float *)&pEvent, 0);
    if ( event->NowCut_A0 > 2u )
    {
      if ( flag && Event::GetMod(event, (uint32_t *)&pEvent, "pl0100", 0, 0) )
        ModelInfoSetTrans((cModel *)pEvent, 6u, 1);
    }
    else if ( flag && Event::GetMod(event, (uint32_t *)&pEvent, "pl0100", 0, 0) )
    {
      ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
    }
  }
  else if ( pEvent->FuncType_F0 == 2 )
  {
    SmdSetTrans(0xC, 1);
  }
}

//======================================================================
// r204_checkEmDead
// FO: 0x00474810 | RVA: 0x00475410 | VA: 0x00875410 | address: VERIFIED
// 1.1.0 FO: 0x00475A80 | RVA: 0x00476680 | VA: 0x00876680 | code: same
// address taken by: R204Init
//======================================================================
void r204_checkEmDead()
{
  R204_WORK_mb *r204Work;
  int v1;
  int v2;
  uint32_t i;
  R204_WORK_mb *r204Work2;

  while ( 1 )
  {
    r204Work = g_R204_work;
    v1 = 0;
    v2 = 0;
    for ( i = 0x10F; i < 0x11A; ++i )
    {
      if ( r204Work->espCoreKinds_59C[v1] )
      {
        if ( cEmWrap::isActive(&r204Work->emWrap_14[v2]) )
        {
          r204Work = g_R204_work;
        }
        else
        {
          r204Work2 = g_R204_work;
          g_R204_work->objSmd_0[i]->be_flag_4 &= ~2u;
          EffectEspDelete(ESP_CORE_FLAG_NONE, r204Work2->espCoreKinds_59C[v1], 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R204_work->espCoreKinds_59C[v1], 0);
          EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R204_work->espCoreKinds_59C[v1], 0);
          r204Work = g_R204_work;
          g_R204_work->espCoreKinds_59C[v1] = 0;
        }
      }
      ++v1;
      ++v2;
    }
    SceSleep(1u);
  }
}

//======================================================================
// r204_door_move
// FO: 0x004748F0 | RVA: 0x004754F0 | VA: 0x008754F0 | address: VERIFIED
// 1.1.0 FO: 0x00475B60 | RVA: 0x00476760 | VA: 0x00876760 | code: same
// GameCube name: door_move
// address taken by: R204Main
//======================================================================
void r204_door_move()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  SceEventStart(1);
  pPL->setNoSuspend(pPL, 1);
  g_R204_work->emSwitch_8->setNoSuspend(g_R204_work->emSwitch_8, 1);
  pG->Flags_STOP_0_170 |= SPF_KEY;
  pG->Flags_DISP_0_58 &= ~DPF_PL;
  CameraControl::CutCall(&CamCtrl, 0xD);
  SceSleep(0x28u);
  cEmBarred::setClosed(g_R204_work->emBarred_C[1]);
  SceSleep(1u);
  cEmBarred::setOpen(g_R204_work->emBarred_C[1], 0);
  CameraControl::CutCall(&CamCtrl, 0xE);
  SceSleep(0x28u);
  CameraControl::Comeback(&CamCtrl, 0);
  pG->Flags_STOP_0_170 &= ~SPF_KEY;
  SceEventEnd(0);
  pPL->setNoSuspend(pPL, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x400000u;
}

//======================================================================
// R204Main
// FO: 0x00474A20 | RVA: 0x00475620 | VA: 0x00875620 | address: VERIFIED
// 1.1.0 FO: 0x00475C90 | RVA: 0x00476890 | VA: 0x00876890 | code: same
// address taken by: prologSt2
//======================================================================
void R204Main()
{
  GLOBAL_WK *game;
  uint32_t i;
  float *p_deltaTimeRelated;
  bool flag;
  ROOM_SAVE_DATA *RoomSavePtr;
  R204_WORK_mb *r204Work;
  uint32_t j;
  ROOM_SAVE_DATA *roomSave;
  Vec vec2;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    goto LABEL_20;
  game = pG;
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    if ( cEmBarred::ckOpen(g_R204_work->emBarred_C[1]) )
    {
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
      {
        for ( i = 0; i < 0xB; ++i )
          cEmWrap::setFindPL(&g_R204_work->emWrap_14[i]);
        vec2.x = -8927.0;
        vec2.y = 6000.0;
        vec2.z = -20216.0;
        cEmWrap::setGoto(g_R204_work->emWrap_14, &vec2, 0xC);
        cEmWrap::setGoto(&g_R204_work->emWrap_14[2], &vec2, 0xC);
        cEmWrap::setGoto(&g_R204_work->emWrap_14[4], &vec2, 0xC);
        cEmWrap::setGoto(&g_R204_work->emWrap_14[6], &vec2, 0xC);
        cEmWrap::setGoto(&g_R204_work->emWrap_14[8], &vec2, 0xC);
        cEmWrap::setGoto(&g_R204_work->emWrap_14[9], &vec2, 0xC);
      }
    }
    game = pG;
  }
  if ( (game->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    {
LABEL_20:
      game = pG;
      goto LABEL_21;
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x40000000) != 0 )
    {
      p_deltaTimeRelated = &g_R204_work->deltaTimeRelated_5F4;
      g_R204_work->deltaTimeRelated_5F4 = pG->deltaTime_70 + g_R204_work->deltaTimeRelated_5F4;
      if ( FixedFrame::operator==(p_deltaTimeRelated, 0x10E) )
        pG->Flags_ROOM_0_174[2] |= 0x80000000;
    }
    else
    {
      g_R204_work->deltaTimeRelated_5F4 = 0.0;
    }
    flag = SceCkFindPL(0) == 1;
    game = pG;
    if ( flag || (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 || (pG->Flags_STATUS_0_501C[0] & STA_PL_FIRE) != 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x20000000u;
      r204Work = g_R204_work;
      g_R204_work->deltaTimeRelated_438 = 1.0;
      SndStrReq_0(r204Work->SndHandleId_5F8, 4, 0x3C, 0);
      for ( j = 0; j < 0xB; ++j )
        pG->Em_list_5410[j + 0x4A].be_flag_0 &= ~1u;
      goto LABEL_20;
    }
  }
LABEL_21:
  if ( (cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0
    && (cEmSwitch::ckSwitch(g_R204_work->emSwitch_8) == 1 || DebugTrg(0)) )
  {
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave->save_flg_4[0] |= 0x2000000u;
    SceExec(0x14u, r204_door_move, 0, 0, SCE_PRIO_2, 0);
  }
}

//======================================================================
// r204_openBox
// FO: 0x00474DC0 | RVA: 0x004759C0 | VA: 0x008759C0 | address: VERIFIED
// 1.1.0 FO: 0x00476030 | RVA: 0x00476C30 | VA: 0x00876C30 | code: same
// address taken by: r204_setTexRender
//======================================================================
void r204_openBox(float a1)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;

  if ( a1 == 0.0 )
  {
    ObjPtr = SmdGetObjPtr(0x36);
    r204_BoxMove(ObjPtr, 0);
  }
  else if ( LODWORD(a1) == 1 )
  {
    scrObj = SmdGetObjPtr(0x37);
    r204_BoxMove2((int)scrObj, 0);
  }
}

//======================================================================
// r204_openedBox
// FO: 0x00474E20 | RVA: 0x00475A20 | VA: 0x00875A20 | address: VERIFIED
// 1.1.0 FO: 0x00476090 | RVA: 0x00476C90 | VA: 0x00876C90 | code: same
// address taken by: r204_setTexRender
//======================================================================
void r204_openedBox(int a1)
{
  cObjScr *scrObj;
  cObjScr *ObjPtr;

  if ( a1 )
  {
    if ( a1 == 1 )
    {
      ObjPtr = SmdGetObjPtr(0x37);
      ObjPtr->ang_A0.x = -1.73;
      ObjPtr->be_flag_4 |= 0x20u;
    }
  }
  else
  {
    scrObj = SmdGetObjPtr(0x36);
    scrObj->ang_A0.z = -1.73;
    scrObj->be_flag_4 |= 0x20u;
  }
}

//======================================================================
// r204_openTana
// FO: 0x00474E80 | RVA: 0x00475A80 | VA: 0x00875A80 | address: VERIFIED
// 1.1.0 FO: 0x004760F0 | RVA: 0x00476CF0 | VA: 0x00876CF0 | code: same
// address taken by: r204_setTexRender
//======================================================================
void r204_openTana()
{
  r204_TanaMove(0);
}

//======================================================================
// r204_openedTana
// FO: 0x00474E90 | RVA: 0x00475A90 | VA: 0x00875A90 | address: VERIFIED
// 1.1.0 FO: 0x00476100 | RVA: 0x00476D00 | VA: 0x00876D00 | code: same
// address taken by: r204_setTexRender
//======================================================================
cObjScr *r204_openedTana()
{
  cObjScr *ObjPtr;
  cObjScr *result;

  ObjPtr = SmdGetObjPtr(0x34);
  result = SmdGetObjPtr(0x35);
  ObjPtr->be_flag_4 |= 0x20u;
  result->be_flag_4 |= 0x20u;
  ObjPtr->ang_A0.y = -2.8299999;
  result->ang_A0.y = 2.8299999;
  return result;
}

//======================================================================
// r204_nige_check
// FO: 0x00474EE0 | RVA: 0x00475AE0 | VA: 0x00875AE0 | address: VERIFIED
// 1.1.0 FO: 0x00476150 | RVA: 0x00476D50 | VA: 0x00876D50 | code: same
// address taken by: R204Init
//======================================================================
void r204_nige_check()
{
  uint32_t sceCountEmAliveRet;
  R204_WORK_mb *r204Work;
  cEm *Ptr;
  cPlayer *player;
  uint32_t i;
  GLOBAL_WK *game;
  uint32_t j;
  cEmWrap *p_emWrap;
  uint32_t v8;
  double deltaTimeRelated;
  cEmWrap *emWrap;
  Vec *vec2;
  int v12;
  uint32_t k;
  cObjScr *ObjPtr;
  uint32_t m;
  int v16;
  uint32_t v17;
  float v18;
  float deltaTime;
  float v20;
  float deltaTime2;
  float v22;
  float deltaTime3;
  float v24;
  float deltaTime4;
  Vec vec3;
  Vec vec4;
  Vec vec5;
  Vec vec6;
  Vec vec7;

  v16 = 0;
  while ( 1 )
  {
    vec7.x = 0.0;
    vec7.y = 0.0;
    vec7.z = -58919.0;
    vec5.x = 7890.0;
    vec5.y = 0.0;
    vec5.z = -24661.0;
    vec6.x = -9690.0;
    vec6.y = 0.0;
    vec6.z = -23661.0;
    sceCountEmAliveRet = SceCountEmAlive(0x10, 0x20);
    r204Work = g_R204_work;
    v17 = sceCountEmAliveRet;
    if ( g_R204_work->deltaTimeRelated_438 <= 0.0 )
      goto LABEL_81;
    v18 = pG->deltaTime_70 + 1.0;
    if ( v18 > (double)g_R204_work->deltaTimeRelated_438 )
    {
      deltaTime = 1.0 - pG->deltaTime_70;
      if ( deltaTime < (double)g_R204_work->deltaTimeRelated_438 )
      {
        Ptr = cEmWrap::getPtr(&g_R204_work->emWrap_14[7]);
        if ( Ptr && (Ptr->m_DmgInfo_328.m_Flag_4 || Ptr->m_DmgInfo_328.m_Timer_5) )
        {
          SndStrReq_0(g_R204_work->SndHandleId_5F8, 4, 0x3C, 0);
          r204Work = g_R204_work;
          g_R204_work->deltaTimeRelated_438 = 35.0;
          v16 = 1;
          r204Work->deltaTimeRelated_438 = 1.0 - pG->deltaTime_70 + 35.0;
        }
        else
        {
          r204Work = g_R204_work;
        }
      }
    }
    player = pPL;
    if ( !v16 )
    {
      if ( cPlayer::checkEvent(pPL) && (v17 > 3 || (pG->Flags_ROOM_0_174[0] & 0x8000000) != 0) )
      {
        r204Work = g_R204_work;
        if ( FixedFrame::operator==(&g_R204_work->deltaTimeRelated_438, 1) )
        {
          pG->Flags_ROOM_0_174[0] |= 0x8000000u;
          SndStrReq_0(r204Work->SndHandleId_5F8, 4, 0x3C, 0);
          SceUpCutStart();
          pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
          cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
          pG->Flags_STOP_0_170 |= SPF_PL;
          pG->Flags_DISP_0_58 |= DPF_PL;
          PlEndCamera();
          cObjWep::setDisp(player->Wep_7D8->m_pWep_34, 1, 1);
          CameraControl::CutCall(&CamCtrl, 0xF);
          for ( i = 0; i < 0xB; ++i )
            cEmWrap::setNoSuspend(&g_R204_work->emWrap_14[i], 1u);
          cEmWrap::setGoto(&g_R204_work->emWrap_14[7], &pPL->pos_94, 8);
          r204Work = g_R204_work;
        }
        game = pG;
        v20 = pG->deltaTime_70 + 51.0;
        if ( v20 > (double)r204Work->deltaTimeRelated_438 )
        {
          deltaTime2 = 51.0 - pG->deltaTime_70;
          if ( deltaTime2 < (double)r204Work->deltaTimeRelated_438 )
          {
            cEmWrap::setGoto(&r204Work->emWrap_14[7], &vec7, 8);
            if ( (pG->Flags_STOP_0_170 & SPF_PL) == 0 )
            {
              pG->Flags_ROOM_0_174[0] |= 0x8000000u;
              SceUpCutStart();
              pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
              cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
              pG->Flags_STOP_0_170 |= SPF_PL;
              pG->Flags_DISP_0_58 |= DPF_PL;
              PlEndCamera();
            }
            CameraControl::CutCall(&CamCtrl, 0x10);
            for ( j = 0; j < 0xB; ++j )
              cEmWrap::setNoSuspend(&g_R204_work->emWrap_14[j], 1u);
            p_emWrap = &g_R204_work->emWrap_14[7];
            if ( pPL->pos_94.x <= 0.0 )
            {
              vec4.x = 0.0;
              vec4.y = -1.84;
              vec4.z = 0.0;
              cEmWrap::setAng(p_emWrap, &vec4);
            }
            else
            {
              vec3.x = 0.0;
              vec3.y = 1.4400001;
              vec3.z = 0.0;
              cEmWrap::setAng(p_emWrap, &vec3);
            }
            r204Work = g_R204_work;
            game = pG;
          }
        }
        v22 = game->deltaTime_70 + 135.0;
        if ( v22 > (double)r204Work->deltaTimeRelated_438 )
        {
          deltaTime3 = 135.0 - game->deltaTime_70;
          if ( deltaTime3 < (double)r204Work->deltaTimeRelated_438 && (game->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
          {
            cEmWrap::setGoto(&r204Work->emWrap_14[7], &vec7, 1);
            r204Work = g_R204_work;
            game = pG;
          }
        }
        v24 = game->deltaTime_70 + 140.0;
        if ( v24 <= (double)r204Work->deltaTimeRelated_438 )
          goto LABEL_40;
        deltaTime4 = 140.0 - pG->deltaTime_70;
        if ( deltaTime4 >= (double)r204Work->deltaTimeRelated_438 || (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
          goto LABEL_40;
        v8 = 0;
        while ( 1 )
        {
          cEmWrap::setNoSuspend(&r204Work->emWrap_14[v8++], 0);
          if ( v8 >= 0xB )
            break;
          r204Work = g_R204_work;
        }
        CameraControl::Comeback(&CamCtrl, 0);
        cDmgInfo::clear(&pPL->m_DmgInfo_328);
        pG->Flags_STOP_0_170 &= ~SPF_PL;
        pG->Flags_DISP_0_58 &= ~DPF_PL;
        SceUpCutEnd();
      }
      r204Work = g_R204_work;
    }
LABEL_40:
    if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
    {
      deltaTimeRelated = r204Work->deltaTimeRelated_438;
      if ( (int)deltaTimeRelated - 0x1E <= 0x109 )
      {
        if ( (int)deltaTimeRelated != 0x127 )
        {
          switch ( (int)deltaTimeRelated )
          {
            case 0x26:
              emWrap = r204Work->emWrap_14;
              goto LABEL_63;
            case 0x31:
              cEmWrap::setGoto(&r204Work->emWrap_14[2], &vec6, 1);
              goto LABEL_65;
            case 0x32:
              cEmWrap::setGoto(&r204Work->emWrap_14[5], &vec6, 1);
              goto LABEL_65;
            case 0x3C:
              vec2 = &vec6;
              emWrap = &r204Work->emWrap_14[9];
              goto LABEL_64;
            case 0x46:
              cEmWrap::setGoto(&r204Work->emWrap_14[3], &vec5, 1);
              goto LABEL_65;
            case 0x50:
              cEmWrap::setGoto(&r204Work->emWrap_14[0xA], &vec5, 1);
              goto LABEL_65;
            case 0x5F:
              vec2 = &vec5;
              emWrap = &r204Work->emWrap_14[1];
              goto LABEL_64;
            case 0x64:
              cEmWrap::setGoto(&r204Work->emWrap_14[4], &vec7, 1);
              goto LABEL_65;
            case 0x6E:
              cEmWrap::setGoto(&r204Work->emWrap_14[7], &vec7, 1);
              r204Work = g_R204_work;
              goto LABEL_55;
            case 0x70:
              emWrap = &r204Work->emWrap_14[8];
              goto LABEL_63;
            case 0x73:
              cEmWrap::setGoto(&r204Work->emWrap_14[6], &vec7, 1);
              goto LABEL_65;
            case 0x82:
LABEL_55:
              cEmWrap::setGoto(&r204Work->emWrap_14[7], &vec7, 1);
              r204Work = g_R204_work;
              goto LABEL_56;
            case 0x96:
LABEL_56:
              cEmWrap::setGoto(&r204Work->emWrap_14[7], &vec7, 1);
              r204Work = g_R204_work;
              goto LABEL_57;
            case 0xF9:
LABEL_57:
              cEmWrap::setGoto(&r204Work->emWrap_14[2], &vec7, 1);
              goto LABEL_65;
            case 0xFA:
              cEmWrap::setGoto(&r204Work->emWrap_14[5], &vec7, 1);
              goto LABEL_65;
            case 0x104:
              emWrap = &r204Work->emWrap_14[9];
              goto LABEL_63;
            case 0x10E:
              cEmWrap::setGoto(&r204Work->emWrap_14[3], &vec7, 1);
              goto LABEL_65;
            case 0x118:
              cEmWrap::setGoto(&r204Work->emWrap_14[0xA], &vec7, 1);
              goto LABEL_65;
            default:
              goto LABEL_66;
          }
        }
        emWrap = &r204Work->emWrap_14[1];
LABEL_63:
        vec2 = &vec7;
LABEL_64:
        cEmWrap::setGoto(emWrap, vec2, 1);
LABEL_65:
        r204Work = g_R204_work;
      }
    }
LABEL_66:
    if ( v17 )
    {
      if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
      {
        v12 = 0;
        for ( k = 0; k < 0xB; ++k )
        {
          if ( cEmWrap::getPosZ(&r204Work->emWrap_14[k]) < -28000.0 )
            v12 = 1;
          r204Work = g_R204_work;
        }
        if ( g_R204_work->deltaTimeRelated_438 >= 450.0 && v12 == 1 )
        {
          SceExec(0x14u, r204_door5_close, 0, 0, SCE_PRIO_2, 0);
          r204Work = g_R204_work;
        }
        if ( r204Work->deltaTimeRelated_438 > 300.0 )
        {
          ObjPtr = SmdGetObjPtr(0x39);
          ObjPtr->pos_94.y = ObjPtr->pos_94.y - 7.066666603088379;
          if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 && SmdGetObjPtr(0x39)->pos_94.y < 1800.0 )
            SceExec(0x14u, r204_door5_close, 0, 0, SCE_PRIO_2, 0);
          r204Work = g_R204_work;
        }
      }
    }
    else if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x10000000u;
      pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      for ( m = 0; m < 0xB; ++m )
      {
        cEmWrap::setGoto(&r204Work->emWrap_14[m], &pPL->pos_94, 0xC);
        r204Work = g_R204_work;
      }
    }
    r204Work->deltaTimeRelated_438 = pG->deltaTime_70 + r204Work->deltaTimeRelated_438;
LABEL_81:
    if ( v17 && (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 && pPL->pos_94.y < 3000.0 && pPL->pos_94.z < -25000.0 )
      SceExec(0x14u, r204_door5_close, 0, 0, SCE_PRIO_2, 0);
    SceSleep(1u);
  }
}

//======================================================================
// r204_EventExec
// FO: 0x00475A90 | RVA: 0x00476690 | VA: 0x00876690 | address: VERIFIED
// 1.1.0 FO: 0x00476D00 | RVA: 0x00477900 | VA: 0x00877900 | code: same
// address taken by: R204Init
//======================================================================
void r204_EventExec()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R204_ASHLEY_SPLIT;
    SndRoomStrVolSet(1, 0xC8);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r204s00.evd", 0x14u, 0x10u);
    SndRoomStrVolReset(0x1F4);
    if ( pSUB )
    {
      cEmMgr::destroy(&EmMgr, pSUB);
      pG->Flags_STATUS_3_5028[0] &= ~STA_SUB_ASHLEY;
    }
    SceSetChapterEnd(CHAPTER_3_1, 0xFFFFFFFF);
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave->save_flg_4[0] |= 0x1000000u;
    OpeSetOpenTerm(OpeMdtNo_OC202, 0, 0.0, 0.0, 0.0, 0.0);
  }
}

//======================================================================
// r204_setTexRender
// FO: 0x00475BC0 | RVA: 0x004767C0 | VA: 0x008767C0 | address: VERIFIED
// 1.1.0 FO: 0x00476E30 | RVA: 0x00477A30 | VA: 0x00877A30 | code: same
// called by: R204Init
//======================================================================
void r204_setTexRender()
{
  R204_WORK_mb *r204Work;
  cObjScr *ObjPtr;

  if ( GetTexRenderMgr(&g_R204_work->texRenderMgr_434) )
  {
    r204Work = g_R204_work;
    *(uint16_t *)&stru_87CDEC.num_0 = 1;
    byte_87CDF0 = 0xF7;
    byte_87CDF1 = g_R204_work->texRenderMgr_434->m_Tex_no_28;
    g_R204_work->texRenderMgr_434->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(r204Work->texRenderMgr_434->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0x18);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87CDEC);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  cModelInfo::setBlendType(ObjPtr->pModelInfo_15C, TEXANM_BLND_ALPHA_TEX);
  SceAtLinkEtcDead(8u, 0x2Bu, 1u);
  SceAtLinkEtcDead(0x16u, 2u, 1u);
  SceSetItemEvent(8, 0x88, 3u, 5, r204_openBox, r204_openedBox, 0, 0);
  SceSetItemEvent(0x16, 0x81, 4u, 6, r204_openBox, r204_openedBox, (void *)1, 0);
  SceSetItemEvent(0x17, 0x87, 5u, 7, r204_openTana, r204_openedTana, 0, 0);
}

//======================================================================
// R204Init
// FO: 0x00475D50 | RVA: 0x00476950 | VA: 0x00876950 | address: VERIFIED
// 1.1.0 FO: 0x00476FC0 | RVA: 0x00477BC0 | VA: 0x00877BC0 | code: same
// address taken by: prologSt2
//======================================================================
void R204Init()
{
  cEmSwitch *emSwitch;
  cEmBarred *emBarred;
  ROOM_SAVE_DATA *RoomSavePtr;
  cEmSwitch *emSwitch2;
  cObj *obj;
  cObj *obj2;
  GLOBAL_WK *game;
  ROOM_SAVE_DATA *roomSave;
  GLOBAL_WK *game2;
  ROOM_SAVE_DATA *roomSave2;
  uint32_t i;
  uint32_t j;
  uint32_t j2;
  cObj00 *obj00;
  cEm *Ptr;
  uint8_t espPullCoreKindRet;
  R204_WORK_mb *r204Work;
  cObj00 *obj002;
  cEm *em;
  uint8_t espPullCoreKindRet2;
  R204_WORK_mb *r204Work2;
  cObjScr *ObjPtr;
  cEm *em2;
  cEm *em3;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  Vec pos;
  Vec b;
  float m[3][4];

  g_R204_work = (R204_WORK_mb *)mem_calloc(0x5FCu, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r204s00_func", Evt_R204S00_Func);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r204_EventExec, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
  {
    SceExec(0x14u, r204_openTerm, 0, 0, SCE_PRIO_2, 0);
  }
  getRoomEtcSwitch(8u, &g_R204_work->emSwitch_8, 1);
  getRoomEtcBarred(0xBu, g_R204_work->emBarred_C, 1);
  getRoomEtcBarred(6u, &g_R204_work->emBarred_C[1], 1);
  emSwitch = g_R204_work->emSwitch_8;
  if ( emSwitch )
  {
    emBarred = g_R204_work->emBarred_C[0];
    if ( emBarred )
    {
      cEmSwitch::setBarred(emSwitch, emBarred);
      cEmSwitch::setBarred2nd(g_R204_work->emSwitch_8, g_R204_work->emBarred_C[1]);
      cEmSwitch::setOpenOnly(g_R204_work->emSwitch_8);
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      emSwitch2 = g_R204_work->emSwitch_8;
      if ( (RoomSavePtr->save_flg_4[0] & 0x400000) != 0 )
      {
        cEmSwitch::setOpened(emSwitch2);
        cEmBarred::setOpened(g_R204_work->emBarred_C[0]);
        cEmBarred::setOpened(g_R204_work->emBarred_C[1]);
      }
      else
      {
        cEmSwitch::setClosed(emSwitch2);
        cEmBarred::setClosed(g_R204_work->emBarred_C[0]);
        cEmBarred::setClosed(g_R204_work->emBarred_C[1]);
      }
    }
  }
  low_RotMatrix(m, &stru_87CDD8);
  PSMTXMultVec(m, &stru_72CD4C, &b);
  PSVECAdd(&stru_72CD34, &b, &b);
  obj = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &b,
         &stru_87CDD8,
         0x10u,
         1);
  g_R204_work->objSmd_0[0] = obj;
  obj->be_flag_4 |= 0x1000u;
  low_RotMatrix(m, &stru_87CDCC);
  PSMTXMultVec(m, &stru_72CD4C, &b);
  PSVECAdd(&stru_72CD40, &b, &b);
  obj2 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &b,
         &stru_87CDCC,
         0x10u,
         1);
  g_R204_work->objSmd_0[1] = obj2;
  obj2->be_flag_4 |= 0x1000u;
  SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r204_EventChandelier1, 0, 1u);
  SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r204_EventChandelier2, 0, 1u);
  game = pG;
  if ( pG->prevRoomId_4FB0 != ROOM_R205 || pG->Part_4FAE != 1 )
  {
    if ( !DebugTrg(1u) )
      goto LABEL_16;
    game = pG;
  }
  game->Flags_SCENARIO_1_52D0[0] |= SCF_R204_ASHLEY_SPLIT;
  readEmList(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    SceExec(0x14u, r204_first_cut, 0, 0, SCE_PRIO_2, 0);
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave->save_flg_4[0] |= 0x40000000u;
LABEL_16:
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    game2 = pG;
    if ( pG->prevRoomId_4FB0 == ROOM_R205 && !pG->Part_4FAE )
    {
      roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave2->save_flg_4[0] |= 0x20000000u;
      for ( i = 0; i < 0xB; ++i )
        pG->Em_list_5410[i + 0x4A].be_flag_0 &= ~1u;
      game2 = pG;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, game2->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      g_R204_work->SndHandleId_5F8 = SndStrReq(1, 0x32, 0x80000003, 0, 0, 0.0);
      SceExec(0x14u, r204_checkEmDead, 0, 0, SCE_PRIO_2, 0);
      for ( j = 0; j < 0xB; ++j )
      {
        j2 = j;
        cEmWrap::setEm(&g_R204_work->emWrap_14[j], j + 0x4A, 3, 0, 1, 1);
        if ( cEmWrap::isAlive(&g_R204_work->emWrap_14[j]) )
        {
          pos.x = 0.0;
          pos.y = 10.0;
          pos.z = 179.0;
          b.x = -0.17453294;
          b.y = 0.0;
          b.z = 0.0;
          if ( j == 7 )
          {
            obj00 = SetObj00(
                    (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2D]),
                    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2E],
                    &pos,
                    &b);
            g_R204_work->obj00Ptr_43C[7] = obj00;
            obj00->setNoSuspend(obj00, 1);
            Ptr = cEmWrap::getPtr(&g_R204_work->emWrap_14[7]);
            OyaSetObj00(g_R204_work->obj00Ptr_43C[7], Ptr, 2u);
            espPullCoreKindRet = EspPullCoreKind();
            r204Work = g_R204_work;
            g_R204_work->espCoreKinds_59C[7] = espPullCoreKindRet;
            EstSet_0(
              r204Work->obj00Ptr_43C[7],
              0xFFFFFFFF,
              0,
              0,
              0,
              0x2Du,
              ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND,
              espPullCoreKindRet,
              0,
              0);
          }
          else
          {
            obj002 = SetObj00(
                    (cModelData *)((char *)pG->pCore_48 + pG->pCore_48[8]),
                    (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                    &pos,
                    &b);
            g_R204_work->obj00Ptr_43C[j] = obj002;
            obj002->setNoSuspend(obj002, 1);
            em = cEmWrap::getPtr(&g_R204_work->emWrap_14[j2]);
            OyaSetObj00(g_R204_work->obj00Ptr_43C[j], em, 2u);
            espPullCoreKindRet2 = EspPullCoreKind();
            r204Work2 = g_R204_work;
            g_R204_work->espCoreKinds_59C[j] = espPullCoreKindRet2;
            EstSet_0(
              r204Work2->obj00Ptr_43C[j],
              0xFFFFFFFF,
              0,
              0,
              1u,
              0x1Fu,
              ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND,
              espPullCoreKindRet2,
              0,
              0);
          }
        }
        if ( j == 7 )
          cEmWrap::motionSet(
            &g_R204_work->emWrap_14[j2],
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]),
            0,
            0,
            (MOTION_FLAGS_mb)5u,
            0);
        else
          cEmWrap::motionSet(
            &g_R204_work->emWrap_14[j2],
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
            0,
            0,
            (MOTION_FLAGS_mb)5u,
            0);
      }
    }
    SmdSetTrans(0x14, 1);
    SmdSetTrans(0x17, 1);
    SmdSetTrans(0x18, 1);
    SceAtSetEnable(7u, 1);
    SceAtSetEnable(9u, 1);
    SceAtSetEnable(0xAu, 1);
    SceAtSetEnable(0xBu, 1);
    SceAtSetEnable(0x1Au, 1);
    SceAtSetEnable(0x10u, 0);
    SmdSetTrans(0x3A, 0);
    SmdSetTrans(0x3B, 0);
    SceAtSetEnable(0x12u, 0);
    SceAtSetEnable(0x13u, 0);
    ObjPtr = SmdGetObjPtr(0x1C);
    ObjPtr->be_flag_4 |= 0x20u;
    SmdGetObjPtr(0x1C)->ang_A0.y = -2.72;
    SceAtSetEnable(0xDu, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    SmdSetTrans(0x3C, 0);
    SmdSetTrans(0x3D, 1);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  }
  else
  {
    SmdSetTrans(0x14, 0);
    SmdSetTrans(0x17, 0);
    SmdSetTrans(0x18, 0);
    SceAtSetEnable(7u, 0);
    SceAtSetEnable(9u, 0);
    SceAtSetEnable(0xAu, 0);
    SceAtSetEnable(0xBu, 0);
    SceAtSetEnable(0x1Au, 0);
    SmdSetTrans(0x3A, 1);
    SmdSetTrans(0x3B, 1);
    SceAtSetEnable(0x12u, 1);
    SceAtSetEnable(0x13u, 1);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    SceAtSetEnable(0xDu, 1);
    SmdSetTrans(0x3C, 1);
    SmdSetTrans(0x3D, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  }
  if ( pG->curEmListNumber_4FB3 == 3 )
  {
    em2 = 0;
    if ( (pG->Em_flg_502C[2][2] & 0x400) != 0 )
      EmListSetAlive(0x59u, 0);
    else
      em2 = setEm(0x59u, 0xFFFFFFFF, 1, 1, 1);
    em3 = setEm(0x55u, 0xFFFFFFFF, 1, 1, 1);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    {
      if ( em2 && (em2->be_flag_4 & 0x201) == 1 )
        cEmMgr::destroy(&EmMgr, em2);
      pG->Flags_SCENARIO_2_52D4[0] |= SCF_R204_MERCHANT_MOVE;
      pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_34;
    }
    else if ( em3 && (em3->be_flag_4 & 0x201) == 1 )
    {
      cEmMgr::destroy(&EmMgr, em3);
    }
  }
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R206_ASHLEY_RESCUE) != 0 )
    SceAtSetEnable(0x11u, 0);
  r204_setTexRender();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r204s00.evd", 0, 0, EvtReadNoBlock, 0);
    EmReadSearch(0x14u, 0, 0);
  }
  if ( (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
  {
    SceAtSetEnable(0xFu, 1);
    scrObj = SmdGetObjPtr(0x39);
    scrObj->be_flag_4 |= 0x20u;
    SmdGetObjPtr(0x39)->pos_94.y = 0.0;
  }
  else
  {
    scrObj2 = SmdGetObjPtr(0x39);
    scrObj2->be_flag_4 |= 0x20u;
    SmdGetObjPtr(0x39)->pos_94.y = 5300.0;
    SceAtSetEnable(0xFu, 0);
  }
  SceSetRoomExitFunc(door_rsf_off, 0);
  SceExec(0x14u, r204_nige_check, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// dynInit_flt_87CDC8_plusPi_700460
// FO: 0x006FF860 | RVA: 0x00700460 | VA: 0x00B00460 | address: VERIFIED
// 1.1.0 FO: 0x00700BB0 | RVA: 0x007017B0 | VA: 0x00B017B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CDC8_plusPi_700460()
{
  flt_87CDC8 = flt_826974 + 3.141592741012573;
}

//======================================================================
// dynInit_global_700480
// FO: 0x006FF880 | RVA: 0x00700480 | VA: 0x00B00480 | address: VERIFIED
// 1.1.0 FO: 0x00700BD0 | RVA: 0x007017D0 | VA: 0x00B017D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_global_700480()
{
  stru_87CDD8.y = flt_826978 * -90.0;
}

//======================================================================
// dynInit_global_7004A0
// FO: 0x006FF8A0 | RVA: 0x007004A0 | VA: 0x00B004A0 | address: VERIFIED
// 1.1.0 FO: 0x00700BF0 | RVA: 0x007017F0 | VA: 0x00B017F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_global_7004A0()
{
  stru_87CDCC.y = flt_826978 * 90.0;
}

