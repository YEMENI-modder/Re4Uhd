// st2/r224.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x00452290 .. 0x006FF5B0

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72C3F8 = // EXE VA 0x00B2AE40 (1.1.0: 0x00B2C3F8) WEAK
{
  1u,
  214u,
  1u,
  1u,
  39u,
  214u,
  1u,
  214u,
  1u,
  214u,
  1u,
  214u,
  1u,
  1u,
  39u,
  1u,
  39u
};
float flt_826054 = 3.5; // weak | EXE VA 0x00C227EC (1.1.0: 0x00C26054) VERIFIED
float flt_826058 = 1424.0; // weak | EXE VA 0x00C227F0 (1.1.0: 0x00C26058) VERIFIED
float flt_82605C = 1763.0; // weak | EXE VA 0x00C227F4 (1.1.0: 0x00C2605C) VERIFIED
float flt_826064 = 1.5707964; // weak | EXE VA 0x00C227FC (1.1.0: 0x00C26064) VERIFIED
float flt_826068 = 0.017453292; // weak | EXE VA 0x00C22800 (1.1.0: 0x00C26068) VERIFIED
R224_WORK_mb *g_R224_work; // EXE VA 0x00C78D70 (1.1.0: 0x00C7C5F0) LIKELY
uint32_t dword_87C5F4; // idb | EXE VA 0x00C78D74 (1.1.0: 0x00C7C5F4) VERIFIED
uint32_t dword_87C5F8; // idb | EXE VA 0x00C78D78 (1.1.0: 0x00C7C5F8) VERIFIED
uint32_t dword_87C5FC; // idb | EXE VA 0x00C78D7C (1.1.0: 0x00C7C5FC) VERIFIED
float flt_87C600; // weak | EXE VA 0x00C78D80 (1.1.0: 0x00C7C600) VERIFIED

//======================================================================
// r224_cam_task
// FO: 0x00452290 | RVA: 0x00452E90 | VA: 0x00852E90 | address: VERIFIED
// 1.1.0 FO: 0x00453500 | RVA: 0x00454100 | VA: 0x00854100 | code: same
// address taken by: r224_em_set
// call: __stdcall
//======================================================================
void r224_cam_task()
{
  CameraControl::CutCall(&CamCtrl, 6);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) == 0 )
  {
    CameraControl::CutCall(&CamCtrl, 7);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
  }
}

//======================================================================
// r224_toroko
// FO: 0x00452330 | RVA: 0x00452F30 | VA: 0x00852F30 | address: VERIFIED
// 1.1.0 FO: 0x004535A0 | RVA: 0x004541A0 | VA: 0x008541A0 | code: same
// address taken by: R224Init, R224Main
// call: __stdcall
//======================================================================
void r224_toroko()
{
  cPlayer *player;
  cParts *PartsPtr;
  int MaxFrame;
  Vec src;

  player = pPL;
  if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x8000000u;
    cPlayer::beginAction(player);
    pPL->atari_2B4.m_flag_1A &= ~0x100u;
    pPL->atari_2B4.m_flag_1A &= ~0x200u;
    cAtariInfo::setPriority(&pPL->atari_2B4, PRI_LV1);
    cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
    player->setRightHand(player, 1);
    cPlWep::setTrans(player->Wep_7D8, 0, 0);
    PlSetHand(1u, 0);
    PartsPtr = cModel::getPartsPtr(g_R224_work->SmdObjPtr_0, 0);
    src.x = -29.17;
    src.y = 0.0;
    src.z = -269.88998;
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    src.y = 6000.0;
    dword_87C5FC = SndCall(6u, 8u, 0, 0, 0, 0);
    cModel::setPos(pPL, &src);
    pPL->ang_A0.y = -2.1991148;
    pPL->setNoSuspend(pPL, 1);
    cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]), 0, 0, (MOTION_FLAGS_mb)0x201u, 0);
    cModel::motionSet(
      g_R224_work->SmdObjPtr_0,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0);
    g_R224_work->SmdObjPtr_0->Motion_1D8.Seq_speed_C0 = 1.0;
    MaxFrame = (int64_t)MotionGetMaxFrame(&pPL->Motion_1D8);
    SceSleep(0x5Au);
    SndStop(dword_87C5FC, 0);
    SndCall(6u, 9u, 0, 0, 0, 0);
    SceSleep(MaxFrame - 0x5A);
    PlSetHand(0, 0);
    player->setRightHand(player, 1);
    cPlWep::setTrans(player->Wep_7D8, 1, 0);
    cPlayer::endAction(player, 0);
    cDmgInfo::clear(&pPL->m_DmgInfo_328);
    pPL->atari_2B4.m_flag_1A |= 0x100u;
    pPL->atari_2B4.m_flag_1A |= 0x200u;
    cAtariInfo::setPriority(&pPL->atari_2B4, PRI_NORMAL);
    pG->Flags_ROOM_0_174[0] &= ~0x8000000u;
  }
}

//======================================================================
// r224_reva_common_move
// FO: 0x00452650 | RVA: 0x00453250 | VA: 0x00853250 | address: VERIFIED
// 1.1.0 FO: 0x004538C0 | RVA: 0x004544C0 | VA: 0x008544C0 | code: same
// GameCube name: reva_common_move
// address taken by: r224_reva_move
//======================================================================
void r224_reva_common_move()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  double v2;
  double v3;
  double v4;
  double y;
  double v6;
  double v7;
  int v8;
  double pos_y;
  double pos_y2;
  float v11;
  float v12;
  float v13;
  float v14;

  ObjPtr = SmdGetObjPtr(0x3F);
  v13 = flt_82605C;
  scrObj = ObjPtr;
  v12 = flt_826058;
  v14 = 0.0;
  SndCall(6u, 4u, &ObjPtr->pos_94, 0, 0, 0);
  v11 = flt_826054;
  scrObj->be_flag_4 |= 0x20u;
  while ( 1 )
  {
    while ( 1 )
    {
      v2 = v13;
      v3 = v12;
      v4 = v11;
      y = scrObj->pos_94.y;
      v6 = v14;
      if ( v12 <= (double)v13 )
      {
        v7 = y - v6;
        v8 = 0;
      }
      else
      {
        v7 = y + v6;
        v8 = 1;
      }
      scrObj->pos_94.y = v7;
      if ( v14 < 0.0 )
        break;
      pos_y = scrObj->pos_94.y;
      if ( v8 )
      {
        if ( pos_y >= v3 )
          goto LABEL_8;
LABEL_12:
        v14 = v14 + pG->deltaTime_70 * (v4 * 1.850000023841858);
        SceSleep(1u);
      }
      else
      {
        if ( pos_y > v3 )
          goto LABEL_12;
LABEL_8:
        if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
        {
          v14 = 0.0;
          scrObj->pos_94.y = flt_826058;
        }
        else
        {
          v14 = pG->deltaTime_70 * -v4;
        }
        SceSleep(1u);
      }
    }
    pos_y2 = scrObj->pos_94.y;
    if ( !v8 )
      break;
    if ( pos_y2 <= v2 )
      goto LABEL_16;
LABEL_18:
    v14 = v14 - v4 * pG->deltaTime_70;
    SceSleep(1u);
  }
  if ( pos_y2 < v2 )
    goto LABEL_18;
LABEL_16:
  scrObj->pos_94.y = flt_82605C;
  SceAtSetEnable(4u, 1);
}

//======================================================================
// r224_gnd_open
// FO: 0x00452840 | RVA: 0x00453440 | VA: 0x00853440 | address: VERIFIED
// 1.1.0 FO: 0x00453AB0 | RVA: 0x004546B0 | VA: 0x008546B0 | code: same
// called by: r224_futa_move
// call: __thiscall
//======================================================================
void r224_gnd_open(void *this)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  R224_WORK_mb *r224Work;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  float v8;

  ObjPtr = SmdGetObjPtr(0x13);
  ((void (__thiscall *)(cObjScr *, int, void *))ObjPtr->setNoSuspend)(ObjPtr, 1, this);
  scrObj = SmdGetObjPtr(0x14);
  scrObj->setNoSuspend(scrObj, 1);
  SmdGetObjPtr(0x13)->ang_A0.x = 0.0;
  SmdGetObjPtr(0x14)->ang_A0.x = 0.0;
  SceAtSetEnable(4u, 0);
  r224Work = g_R224_work;
  g_R224_work->ObjPtr_ID0x2_4->atari_2B4.m_flag_1A |= 0x100u;
  r224Work->ObjPtr_ID0x2_4->atari_2B4.m_flag_1A |= 0x200u;
  SceAtSetEnable(5u, 1);
  SceAtSetEnable(6u, 1);
  SceAtSetEnable(7u, 0);
  scrObj2 = SmdGetObjPtr(0x13);
  SndCall(6u, 0xAu, &scrObj2->pos_94, 0, 0, 0);
  while ( SmdGetObjPtr(0x13)->ang_A0.x <= 1.3 )
  {
    scrObj3 = SmdGetObjPtr(0x13);
    scrObj3->ang_A0.x = pG->deltaTime_70 * v8 + scrObj3->ang_A0.x;
    scrObj4 = SmdGetObjPtr(0x14);
    scrObj4->ang_A0.x = scrObj4->ang_A0.x - pG->deltaTime_70 * v8;
    SceSleep(1u);
  }
}
// 4547B2: variable 'v8' is possibly undefined

//======================================================================
// r224_gnd_close
// FO: 0x00452A10 | RVA: 0x00453610 | VA: 0x00853610 | address: VERIFIED
// 1.1.0 FO: 0x00453C80 | RVA: 0x00454880 | VA: 0x00854880 | code: same
// GameCube name: gnd_close
// called by: r224_futa_move
// call: __stdcall
//======================================================================
void r224_gnd_close()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  R224_WORK_mb *r224Work;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  R224_WORK_mb *r224Work2;
  float i;

  ObjPtr = SmdGetObjPtr(0x13);
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj = SmdGetObjPtr(0x14);
  scrObj->be_flag_4 |= 0x20u;
  r224Work = g_R224_work;
  g_R224_work->ObjPtr_ID0x2_4->atari_2B4.m_flag_1A |= 0x100u;
  r224Work->ObjPtr_ID0x2_4->atari_2B4.m_flag_1A |= 0x200u;
  scrObj2 = SmdGetObjPtr(0x13);
  SndCall(6u, 0xBu, &scrObj2->pos_94, 0, 0, 0);
  for ( i = pG->deltaTime_70 * 0.004999999888241291 + 0.009999999776482582;
        SmdGetObjPtr(0x13)->ang_A0.x >= 0.0;
        i = pG->deltaTime_70 * 0.004999999888241291 + i )
  {
    scrObj3 = SmdGetObjPtr(0x13);
    scrObj3->ang_A0.x = scrObj3->ang_A0.x - pG->deltaTime_70 * i;
    scrObj4 = SmdGetObjPtr(0x14);
    scrObj4->ang_A0.x = pG->deltaTime_70 * i + scrObj4->ang_A0.x;
    SceSleep(1u);
  }
  SmdGetObjPtr(0x13)->ang_A0.x = 0.0;
  SmdGetObjPtr(0x14)->ang_A0.x = 0.0;
  SceAtSetEnable(5u, 0);
  SceAtSetEnable(6u, 0);
  SceAtSetEnable(7u, 1);
  r224Work2 = g_R224_work;
  g_R224_work->ObjPtr_ID0x2_4->atari_2B4.m_flag_1A &= ~0x100u;
  r224Work2->ObjPtr_ID0x2_4->atari_2B4.m_flag_1A &= ~0x200u;
  pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
}

//======================================================================
// r224_door_open
// FO: 0x00452BF0 | RVA: 0x004537F0 | VA: 0x008537F0 | address: VERIFIED
// 1.1.0 FO: 0x00453E60 | RVA: 0x00454A60 | VA: 0x00854A60 | code: same
// GameCube name: door_open
// called by: r224_em_die_ck
// call: void __usercall r224_door_open(int a1@<edi>)
//======================================================================
void r224_door_open(int a1)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  float pos_y;

  ObjPtr = SmdGetObjPtr(0x16);
  dword_87C5F4 = SndCall(6u, 2u, &ObjPtr->pos_94, 0, 0, 0);
  scrObj = SmdGetObjPtr(0x12);
  dword_87C5F8 = SndCall(6u, 6u, &scrObj->pos_94, 0, 0, 0);
  SceAtDataReset(0);
  SceAtSetEnable(0xAu, 0);
  SceAtSetEnable(8u, 0);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 6);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x3Eu, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  while ( 1 )
  {
    scrObj2 = SmdGetObjPtr(0x16);
    scrObj2->be_flag_4 |= 0x20u;
    pos_y = pG->deltaTime_70 * 100.0 + scrObj2->pos_94.y;
    scrObj2->pos_94.y = pos_y;
    if ( pos_y > 7838.0 )
      break;
    if ( !a1 )
    {
      scrObj3 = SmdGetObjPtr(0x12);
      scrObj3->be_flag_4 |= 0x20u;
      scrObj3->pos_94.y = pG->deltaTime_70 * 200.0 + scrObj3->pos_94.y;
    }
    SceSleep(1u);
  }
  SndStop(dword_87C5F4, 0);
  SndStop(dword_87C5F8, 0);
  scrObj4 = SmdGetObjPtr(0x16);
  SndCall(6u, 3u, &scrObj4->pos_94, 0, 0, 0);
  scrObj5 = SmdGetObjPtr(0x12);
  SndCall(6u, 7u, &scrObj5->pos_94, 0, 0, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r224_door_mes
// FO: 0x00452DF0 | RVA: 0x004539F0 | VA: 0x008539F0 | address: VERIFIED
// 1.1.0 FO: 0x00454060 | RVA: 0x00454C60 | VA: 0x00854C60 | code: same
// address taken by: r224_door_close, r224_em_set_exit
//======================================================================
void r224_door_mes()
{
  SndCall(6u, 1u, 0, 0, 0, 0);
  SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// R224Main
// FO: 0x00452E40 | RVA: 0x00453A40 | VA: 0x00853A40 | address: VERIFIED
// 1.1.0 FO: 0x004540B0 | RVA: 0x00454CB0 | VA: 0x00854CB0 | code: same
// address taken by: prologSt2
//======================================================================
void R224Main()
{
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
  {
    pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
    cActionButton::setWii(
      &ActBtn,
      ACT_SLIDE_DOWN,
      SCE_PRIO_5,
      0,
      0,
      ACTCTR_ENFORCE_EXEC,
      DISP_A_NORMAL,
      DISP_A_NORMAL,
      ACT_FUNC_NORMAL,
      0);
    if ( (Key.btn_trg_20.lo & 0x80000) != 0 )
      SceExec(0x14u, r224_toroko, 0, 0, SCE_PRIO_2, 0);
  }
}

//======================================================================
// r224_futa_move
// FO: 0x00452EC0 | RVA: 0x00453AC0 | VA: 0x00853AC0 | address: VERIFIED
// 1.1.0 FO: 0x00454130 | RVA: 0x00454D30 | VA: 0x00854D30 | code: same
// address taken by: r224_reva_move
// call: __stdcall
//======================================================================
void r224_futa_move()
{
  R224_WORK_mb *r224Work;
  cEm *Ptr;
  cEm *em;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  void *v5;
  Vec ab;
  Vec vec2;
  Vec b;

  SceSleep(0xFu);
  r224Work = g_R224_work;
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  Ptr = cEmWrap::getPtr(&r224Work->emWrap_8);
  em = cEmWrap::getPtr(&g_R224_work->emWrap_14);
  if ( Ptr && ((int (__thiscall *)(cEm *))Ptr->__vftable[1].matUpdate)(Ptr) == 1 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    Ptr->setNoSuspend(Ptr, 1);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    if ( em && ((int (__thiscall *)(cEm *))em->__vftable[1].matUpdate)(em) == 1 )
    {
      roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave->save_flg_4[0] |= 0x80000000;
      em->setNoSuspend(em, 1);
    }
  }
  else if ( em )
  {
    vec2.x = -4450.0;
    vec2.y = 0.0;
    vec2.z = -562.0;
    PSVECSubtract(&em->pos_94, &vec2, &b);
    if ( PSVECMag(&b) < 4000.0 )
    {
      if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
      {
        b.z = 0.0;
        b.y = 0.0;
        b.x = 0.0;
      }
      else
      {
        PSVECNormalize(&b, &b);
      }
      PSVECScale(&b, &b, 4000.0);
      PSVECAdd(&em->pos_94, &b, &ab);
      ab.y = 0.0;
      cModel::setPos(em, &ab);
    }
  }
  CameraControl::CutCall(&CamCtrl, 5);
  SceEventStart(1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x40u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  r224_gnd_open(v5);
  SceSleep(0x3Cu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  if ( Ptr )
    Ptr->setNoSuspend(Ptr, 0);
  if ( em )
    em->setNoSuspend(em, 0);
  SceSleep(0x2EEu);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 2u, 0);
  SceSleep(0xFu);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSleep(0x87u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x3Fu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  r224_gnd_close();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    pG->Flags_ROOM_0_174[0] |= 0x10000000u;
}
// 454F16: variable 'v5' is possibly undefined

//======================================================================
// r224_reva_move
// FO: 0x00453230 | RVA: 0x00453E30 | VA: 0x00853E30 | address: VERIFIED
// 1.1.0 FO: 0x004544A0 | RVA: 0x004550A0 | VA: 0x008550A0 | code: same
// address taken by: R224Init
// call: void __usercall r224_reva_move(int a1@<esi>)
//======================================================================
void r224_reva_move(int a1)
{
  int v1;
  Vec *p_Target;
  CAMERA_POINT *p_CamPoint;
  cPlayer *player;
  float atan2fRet;
  float v6;
  float rad;
  int v8;
  float MaxFrame;
  float v10;
  Vec a;
  float m[3][4];

  v1 = 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    ((void (__thiscall *)(cPlayer *, uint32_t, int))pPL->beginEvent)(pPL, 0, a1);
    cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
    MaxFrame = (float)(int64_t)MotionGetMaxFrame(&pPL->Motion_1D8);
    a.x = -13250.0;
    a.y = 0.0;
    a.z = -7400.0;
    pPL->ang_A0.y = flt_826068 * -144.0;
    cModel::setPos(pPL, &a);
    while ( (PlGetStatus() & 0x20000) != 0 )
    {
      if ( KeyTrgCheck(KEY_CANCEL) )
        break;
      if ( v1 )
      {
        if ( v1 == 1 )
        {
          cActionButton::setWii(
            &ActBtn,
            ACT_OPERATION,
            SCE_PRIO_5,
            0,
            0,
            ACTCTR_ENFORCE_EXEC,
            DISP_A_NORMAL,
            DISP_A_NORMAL,
            ACT_FUNC_NORMAL,
            0);
          v10 = 0.0;
          p_Target = &g_R224_work->CamBackup_20.CamPoint_A4.Target_C;
          p_CamPoint = &g_R224_work->CamBackup_20.CamPoint_A4;
          a.x = g_R224_work->CamBackup_20.CamPoint_A4.Target_C.x - g_R224_work->CamBackup_20.CamPoint_A4.Campos_0.x;
          a.y = g_R224_work->CamBackup_20.CamPoint_A4.Target_C.y - g_R224_work->CamBackup_20.CamPoint_A4.Campos_0.y;
          a.z = g_R224_work->CamBackup_20.CamPoint_A4.Target_C.z - g_R224_work->CamBackup_20.CamPoint_A4.Campos_0.z;
          atan2fRet = atan2f(a.z, a.x);
          v6 = atan2fRet * 57.29577791868205;
          if ( v6 < 90.0 && KeyOnCheck_0(KEY_LEFT) )
            v10 = 0.0 + 2.5;
          if ( v6 > 50.0 && KeyOnCheck_0(KEY_RIGHT) )
            v10 = v10 - 2.5;
          rad = v10 * 0.01745329238474369;
          PSMTXRotRad(m, 0x79, rad);
          PSMTXMultVecSR(m, &a, &a);
          PSVECAdd(&a, &p_CamPoint->Campos_0, p_Target);
          CameraSetOrientationUp(&g_R224_work->CamBackup_20);
          CamCtrl.m_pExtraCamera_250 = &g_R224_work->CamBackup_20;
          if ( KeyTrgCheck_0(KEY_A) )
          {
            cModel::motionSet(
              pPL,
              (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]),
              5u,
              0,
              (MOTION_FLAGS_mb)1u,
              0);
            v8 = (int64_t)MotionGetMaxFrame(&pPL->Motion_1D8);
            MaxFrame = (float)v8;
            if ( v8 > 1 )
              MaxFrame = 1.0 - pG->deltaTime_70 + MaxFrame;
            SceExec(0x14u, r224_reva_common_move, 0, 0, SCE_PRIO_2, 0);
            v1 = 2;
            if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
            {
              pG->Flags_ROOM_0_174[0] |= 0x40000000u;
              SceExec(0x14u, r224_futa_move, 0, 0, SCE_PRIO_2, 0);
            }
          }
        }
        else
        {
          MaxFrame = MaxFrame - pG->deltaTime_70;
          if ( MaxFrame <= 0.0 )
            break;
        }
      }
      else
      {
        MaxFrame = MaxFrame - pG->deltaTime_70;
        if ( MaxFrame <= 0.0 )
        {
          v1 = 1;
          cModel::motionSet(
            pPL,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]),
            5u,
            0,
            (MOTION_FLAGS_mb)5u,
            0);
          qmemcpy(&g_R224_work->CamBackup_20, &pG->Camera_74, sizeof(g_R224_work->CamBackup_20));
        }
      }
      SceSleep(1u);
    }
    player = pPL;
    pPL->endEvent(pPL, 0);
    player->m_Hokan_549 = 0xC;
    SubScreenWait(2);
  }
  else
  {
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
}

//======================================================================
// r224_em_die_ck
// FO: 0x00453750 | RVA: 0x00454350 | VA: 0x00854350 | address: VERIFIED
// 1.1.0 FO: 0x004549C0 | RVA: 0x004555C0 | VA: 0x008555C0 | code: same
// address taken by: r224_em_set_exit
// call: __stdcall
//======================================================================
void r224_em_die_ck()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  while ( SceCountEmAlive(0x2B, 0xFFFFFFFF) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  SceSleep(0x10Eu);
  r224_door_open(0);
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_25;
}

//======================================================================
// r224_door_close
// FO: 0x004537E0 | RVA: 0x004543E0 | VA: 0x008543E0 | address: VERIFIED
// 1.1.0 FO: 0x00454A50 | RVA: 0x00455650 | VA: 0x00855650 | code: same
// called by: r224_em_set_exit
//======================================================================
uint32_t r224_door_close()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  uint32_t v2;
  double v3;
  cObjScr *scrObj2;
  bool flag;
  double v6;
  cObjScr *scrObj3;
  bool flag2;
  cObjScr *scrObj4;
  cObjScr *scrObj5;

  ObjPtr = SmdGetObjPtr(0x16);
  dword_87C5F4 = SndCall(6u, 2u, &ObjPtr->pos_94, 0, 0, 0);
  scrObj = SmdGetObjPtr(0x12);
  dword_87C5F8 = SndCall(6u, 6u, &scrObj->pos_94, 0, 0, 0);
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r224_door_mes, 0, 1u);
  SceAtSetEnable(0xAu, 1);
  SceAtSetEnable(8u, 1);
  while ( 1 )
  {
    v2 = 0;
    v3 = 2767.0;
    scrObj2 = SmdGetObjPtr(0x16);
    flag = scrObj2->pos_94.y > 2767.0;
    scrObj2->be_flag_4 |= 0x20u;
    if ( flag )
      v3 = scrObj2->pos_94.y - pG->deltaTime_70 * 50.0;
    else
      v2 = 1;
    scrObj2->pos_94.y = v3;
    v6 = 1570.0;
    scrObj3 = SmdGetObjPtr(0x12);
    flag2 = scrObj3->pos_94.y > 1570.0;
    scrObj3->be_flag_4 |= 0x20u;
    if ( flag2 )
      v6 = scrObj3->pos_94.y - pG->deltaTime_70 * 150.0;
    else
      ++v2;
    scrObj3->pos_94.y = v6;
    if ( v2 >= 2 )
      break;
    SceSleep(1u);
  }
  SndStop(dword_87C5F4, 0);
  SndStop(dword_87C5F8, 0);
  scrObj4 = SmdGetObjPtr(0x16);
  SndCall(6u, 3u, &scrObj4->pos_94, 0, 0, 0);
  scrObj5 = SmdGetObjPtr(0x12);
  return SndCall(6u, 7u, &scrObj5->pos_94, 0, 0, 0);
}

//======================================================================
// r224_str_check
// FO: 0x004539D0 | RVA: 0x004545D0 | VA: 0x008545D0 | address: VERIFIED
// 1.1.0 FO: 0x00454C40 | RVA: 0x00455840 | VA: 0x00855840 | code: same
// address taken by: R224Init
//======================================================================
void r224_str_check()
{
  uint32_t v0;
  char v1;
  int16_t *v2;
  char i;

  for ( i = 0; ; i = 1 )
  {
    while ( 1 )
    {
      v0 = 0;
      v1 = 0;
      if ( EmMgr.m_nArray_8 )
      {
        do
        {
          v2 = (int16_t *)((char *)EmMgr.m_Array_4 + v0 * EmMgr.m_blockSize_C);
          if ( *((uint8_t *)v2 + 0x100) == 0x2B
            && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + v0 * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE)
            && v2[0x192] > 0
            && (*((uint32_t *)v2 + 1) & 0x201) == 1 )
          {
            v1 = 1;
          }
          ++v0;
        }
        while ( v0 < EmMgr.m_nArray_8 );
        if ( v1 == 1 )
          break;
      }
      if ( i == 1 )
      {
        SndRoomStrStop(3);
        i = 0;
      }
LABEL_14:
      SceSleep(1u);
    }
    if ( i )
      goto LABEL_14;
    SndRoomStrStart(5u, 0, 1);
    SceSleep(1u);
  }
}

//======================================================================
// r224_em_set_exit
// FO: 0x00453AB0 | RVA: 0x004546B0 | VA: 0x008546B0 | address: VERIFIED
// 1.1.0 FO: 0x00454D20 | RVA: 0x00455920 | VA: 0x00855920 | code: same
// called by: r224_em_set
//======================================================================
void r224_em_set_exit()
{
  cObjScr *ObjPtr;
  R224_WORK_mb *r224Work;
  cEm *Ptr;
  cEm *em;
  cEm *em2;
  cEm *em3;
  R224_WORK_mb *r224Work2;
  Vec vec2;
  Vec vec3;

  pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_25;
  SndStop(g_R224_work->SndHandleId_11C, 0);
  SndStop(g_R224_work->SndHandleId_120, 0);
  ObjPtr = SmdGetObjPtr(0x16);
  r224Work = g_R224_work;
  ObjPtr->pos_94.y = 7838.0;
  Ptr = cEmWrap::getPtr(&r224Work->emWrap_8);
  Ptr->atari_2B4.m_flag_1A |= 0x300u;
  em = cEmWrap::getPtr(&g_R224_work->emWrap_14);
  em->atari_2B4.m_flag_1A |= 0x300u;
  pG->Flags_ROOM_0_174[0] |= 0x4000000u;
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r224_door_mes, 0, 1u);
  SceExec(0x14u, r224_em_die_ck, 0, 0, SCE_PRIO_2, 0);
  GamePointBossReset();
  em2 = cEmWrap::getPtr(&g_R224_work->emWrap_8);
  em2->atari_2B4.m_flag_1A |= 0x300u;
  em3 = cEmWrap::getPtr(&g_R224_work->emWrap_14);
  r224Work2 = g_R224_work;
  vec3.x = 7812.0;
  em3->atari_2B4.m_flag_1A |= 0x300u;
  vec3.y = 0.0;
  vec3.z = -2048.0;
  cEmWrap::setPos(&r224Work2->emWrap_8, &vec3);
  vec2.x = 12864.0;
  vec2.y = 0.0;
  vec2.z = -4906.0;
  cEmWrap::setPos(&g_R224_work->emWrap_14, &vec2);
  cEmWrap::setFlag(&g_R224_work->emWrap_8, 1);
  cEmWrap::setFlag(&g_R224_work->emWrap_14, 1);
  cEmWrap::setNoSuspend(&g_R224_work->emWrap_8, 0);
  cEmWrap::setNoSuspend(&g_R224_work->emWrap_14, 0);
  SceEventEnd(0);
  cModel::setPos(pPL, &g_R224_work->field_124);
  r224_door_close();
}

//======================================================================
// r224_em_set
// FO: 0x00453CF0 | RVA: 0x004548F0 | VA: 0x008548F0 | address: VERIFIED
// 1.1.0 FO: 0x00454F60 | RVA: 0x00455B60 | VA: 0x00855B60 | code: same
// address taken by: R224Init
//======================================================================
void r224_em_set()
{
  cPlayer *player;
  float x;
  R224_WORK_mb *r224Work;
  float y;
  cEm *Ptr;
  R224_WORK_mb *r224Work2;
  cEm *em;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  cEm *em2;
  cEm *em3;
  float pos_y;
  Vec vec2;
  Vec newPos;

  player = pPL;
  x = pPL->pos_94.x;
  newPos.x = 3000.0;
  r224Work = g_R224_work;
  g_R224_work->field_124.x = x;
  newPos.y = 0.0;
  y = player->pos_94.y;
  newPos.z = 0.0;
  r224Work->field_124.y = y;
  r224Work->field_124.z = player->pos_94.z;
  cModel::setPos(pPL, &newPos);
  SceEventStart(0);
  SceExec(0x14u, r224_cam_task, 0, 0, SCE_PRIO_2, 0);
  cEmWrap::setEm(&g_R224_work->emWrap_8, 0xC8u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R224_work->emWrap_14, 0xC9u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(&g_R224_work->emWrap_8, 1u);
  cEmWrap::setNoSuspend(&g_R224_work->emWrap_14, 1u);
  if ( cEmWrap::getPtr(&g_R224_work->emWrap_8) )
  {
    Ptr = cEmWrap::getPtr(&g_R224_work->emWrap_8);
    r224Work2 = g_R224_work;
    Ptr->atari_2B4.m_flag_1A &= 0xFCFFu;
    em = cEmWrap::getPtr(&r224Work2->emWrap_14);
    newPos.x = 16700.0;
    em->atari_2B4.m_flag_1A &= 0xFCFFu;
    newPos.y = 0.0;
    newPos.z = -7320.0;
    cEmWrap::setPos(&g_R224_work->emWrap_8, &newPos);
    vec2.x = 19580.0;
    vec2.y = 0.0;
    vec2.z = -8040.0;
    cEmWrap::setPos(&g_R224_work->emWrap_14, &vec2);
  }
  SceSetEventCancel(1, r224_em_set_exit, 0, 0xFFFFFFFF, 1);
  ObjPtr = SmdGetObjPtr(0x16);
  g_R224_work->SndHandleId_11C = SndCall(6u, 2u, &ObjPtr->pos_94, 0, 0, 0);
  scrObj = SmdGetObjPtr(0x12);
  g_R224_work->SndHandleId_120 = SndCall(6u, 6u, &scrObj->pos_94, 0, 0, 0);
  SceAtDataReset(0);
  SceAtSetEnable(8u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x3Eu, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  while ( 1 )
  {
    scrObj2 = SmdGetObjPtr(0x16);
    scrObj2->be_flag_4 |= 0x20u;
    pos_y = pG->deltaTime_70 * 100.0 + scrObj2->pos_94.y;
    scrObj2->pos_94.y = pos_y;
    if ( pos_y > 7838.0 )
      break;
    SceSleep(1u);
  }
  SndStop(g_R224_work->SndHandleId_11C, 0);
  SndStop(g_R224_work->SndHandleId_120, 0);
  scrObj3 = SmdGetObjPtr(0x16);
  SndCall(6u, 3u, &scrObj3->pos_94, 0, 0, 0);
  scrObj4 = SmdGetObjPtr(0x12);
  SndCall(6u, 7u, &scrObj4->pos_94, 0, 0, 0);
  cEmWrap::setFlag(&g_R224_work->emWrap_8, 1);
  SceSleep(0xAu);
  cEmWrap::setFlag(&g_R224_work->emWrap_14, 1);
  SceSleep(0x3Cu);
  em2 = cEmWrap::getPtr(&g_R224_work->emWrap_8);
  em2->atari_2B4.m_flag_1A |= 0x300u;
  em3 = cEmWrap::getPtr(&g_R224_work->emWrap_14);
  em3->atari_2B4.m_flag_1A |= 0x300u;
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r224_em_set_exit();
}

//======================================================================
// R224Init
// FO: 0x00454150 | RVA: 0x00454D50 | VA: 0x00854D50 | address: VERIFIED
// 1.1.0 FO: 0x004553C0 | RVA: 0x00455FC0 | VA: 0x00855FC0 | code: same
// address taken by: prologSt2
//======================================================================
void R224Init()
{
  cObj *obj;
  R224_WORK_mb *r224Work;
  cObj *SmdObjPtr;
  cObj *obj2;
  R224_WORK_mb *r224Work2;
  R224_WORK_mb *r224Work3;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjYagura *objYagura;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  float v12;
  Vec pAng;
  Vec pPos;
  Vec ang;
  Vec pos;

  g_R224_work = (R224_WORK_mb *)mem_calloc(0x130u, 0, 0, 1, 0xDu);
  SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r224_toroko, 0, 1u);
  SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r224_reva_move, 0, 1u);
  SceAtSetEnable(0xAu, 0);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_72C3F8);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  obj = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
         &pos,
         &ang,
         0x10u,
         1);
  g_R224_work->SmdObjPtr_0 = obj;
  cModel::motionSet(obj, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  r224Work = g_R224_work;
  g_R224_work->SmdObjPtr_0->Motion_1D8.Seq_speed_C0 = 0.0;
  SmdObjPtr = r224Work->SmdObjPtr_0;
  SmdObjPtr->be_flag_4 |= 8u;
  *(uint16_t *)&SmdObjPtr->AddAmb_r_139 = 0x503C;
  SmdObjPtr->AddAmb_b_13B = 0x64;
  obj2 = cManager_cObj_::create(&ObjMgr, 2);
  r224Work2 = g_R224_work;
  g_R224_work->ObjPtr_ID0x2_4 = obj2;
  obj2->pos_94.x = -4413.0;
  r224Work2->ObjPtr_ID0x2_4->pos_94.y = 0.0;
  r224Work2->ObjPtr_ID0x2_4->pos_94.z = -543.0;
  cAtariInfo::init0(&r224Work2->ObjPtr_ID0x2_4->atari_2B4, 0.0, 0.0, 0.0, 0.0, 5100.0, 5100.0, 50000.0, 0, 0x10u, 0);
  r224Work3 = g_R224_work;
  g_R224_work->ObjPtr_ID0x2_4->atari_2B4.m_flag_1A &= ~0x100u;
  r224Work3->ObjPtr_ID0x2_4->atari_2B4.m_flag_1A &= ~0x200u;
  ObjPtr = SmdGetObjPtr(0x13);
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj = SmdGetObjPtr(0x14);
  scrObj->be_flag_4 |= 0x20u;
  SceAtSetEnable(5u, 0);
  SceAtSetEnable(6u, 0);
  SceAtSetEnable(7u, 1);
  SceExec(0x14u, r224_str_check, 0, 2u, SCE_PRIO_2, 0);
  PlRegistMotion(
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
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
  pPos.x = 5113.5298;
  pPos.y = 0.0;
  pPos.z = 7702.2798;
  v12 = 0.01745329300562541 * 0.0;
  pAng.x = v12;
  pAng.y = 0.98174775;
  pAng.z = v12;
  objYagura = SetYagura(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2B],
         &pPos,
         &pAng);
  if ( objYagura )
  {
    cObjYagura::setMotionVib(objYagura, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]));
    objYagura->be_flag_4 |= 8u;
    *(uint16_t *)&objYagura->AddAmb_r_139 = 0x281E;
    objYagura->AddAmb_b_13B = 0x28;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    scrObj2 = SmdGetObjPtr(0x16);
    scrObj2->be_flag_4 |= 0x20u;
    scrObj2->pos_94.y = 7838.0;
    scrObj3 = SmdGetObjPtr(0x12);
    scrObj3->be_flag_4 |= 0x20u;
    scrObj3->pos_94.y = 4700.0;
    SceAtSetEnable(8u, 0);
  }
  else
  {
    EmReadSearch(0x2Bu, 0, 0);
    scrObj4 = SmdGetObjPtr(0x12);
    scrObj4->be_flag_4 |= 0x20u;
    scrObj4->pos_94.y = 4700.0;
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r224_em_set, 0, 1u);
  }
}

//======================================================================
// dynInit_flt_87C600_plusPi_7001B0
// FO: 0x006FF5B0 | RVA: 0x007001B0 | VA: 0x00B001B0 | address: VERIFIED
// 1.1.0 FO: 0x00700900 | RVA: 0x00701500 | VA: 0x00B01500 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C600_plusPi_7001B0()
{
  flt_87C600 = flt_826064 + 3.141592741012573;
}

