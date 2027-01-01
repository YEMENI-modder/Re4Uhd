// st2/r202.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 31 | FO 0x00498250 .. 0x006FFB10

#include "bio4.h"

// ---- Globals used only by this file ----
const Vec stru_72D5FC = { 19974.0, 11555.0, -21476.0 }; // idb | EXE VA 0x00B2C084 (1.1.0: 0x00B2D5FC) WEAK
float flt_8271D0 = 1.5707964; // weak | EXE VA 0x00C23968 (1.1.0: 0x00C271D0) VERIFIED
float flt_8271D4 = 0.017453292; // weak | EXE VA 0x00C2396C (1.1.0: 0x00C271D4) VERIFIED
float flt_8271E8 = 7539.0; // weak | EXE VA 0x00C23980 (1.1.0: 0x00C271E8) VERIFIED
R202_WORK_mb *g_R202_work; // EXE VA 0x00C796DC (1.1.0: 0x00C7CF5C) LIKELY
float flt_87CF60; // weak | EXE VA 0x00C796E0 (1.1.0: 0x00C7CF60) VERIFIED

//======================================================================
// r202_execShowView_end
// FO: 0x00498250 | RVA: 0x00498E50 | VA: 0x00898E50 | address: VERIFIED
// 1.1.0 FO: 0x004994C0 | RVA: 0x0049A0C0 | VA: 0x0089A0C0 | code: same
// address taken by: r202_execShowView
//======================================================================
void r202_execShowView_end()
{
  SndStrReq_0(g_R202_work->SndHandleId_execShowView_1DC, 4, 0x3C, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r202_execShowView
// FO: 0x00498290 | RVA: 0x00498E90 | VA: 0x00898E90 | address: VERIFIED
// 1.1.0 FO: 0x00499500 | RVA: 0x0049A100 | VA: 0x0089A100 | code: same
// address taken by: R202Init
//======================================================================
void r202_execShowView()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  SceSetEventCancel(1, r202_execShowView_end, 0, 0xFFFFFFFF, 1);
  g_R202_work->SndHandleId_execShowView_1DC = SndStrReq(0, 0x18, 0x80000003, 0, 0, 0.0);
  SceEventStart(1);
  EffectEventDelete();
  CameraControl::CutCall(&CamCtrl, 8);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  SndStrReq_0(g_R202_work->SndHandleId_execShowView_1DC, 4, 0x3C, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r202_execEmSet2
// FO: 0x004983A0 | RVA: 0x00498FA0 | VA: 0x00898FA0 | address: VERIFIED
// 1.1.0 FO: 0x00499610 | RVA: 0x0049A210 | VA: 0x0089A210 | code: same
// address taken by: R202Init
//======================================================================
void r202_execEmSet2()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  int16_t v1[6];
  int16_t v2[6];

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  cEmWrap::cEmWrap((cEmWrap *)v2);
  cEmWrap::cEmWrap((cEmWrap *)v1);
  cEmWrap::setEm((cEmWrap *)v2, 0x49u, 2, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v1, 0x4Au, 2, 0, 1, 1);
  cEmWrap::setFindPL((cEmWrap *)v2);
  cEmWrap::setFindPL((cEmWrap *)v1);
}

//======================================================================
// r202_openBox_main
// FO: 0x00498430 | RVA: 0x00499030 | VA: 0x00899030 | address: VERIFIED
// 1.1.0 FO: 0x004996A0 | RVA: 0x0049A2A0 | VA: 0x0089A2A0 | code: same
// called by: r202_openBox, r202_openedBox
//======================================================================
void r202_openBox_main(int a1, char a2)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  int v4;
  Vec b;
  Vec src;

  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  if ( a1 )
  {
    if ( a1 != 1 )
    {
      SceExit();
      return;
    }
    ObjPtr = SmdGetObjPtr(0x7C);
    src.z = 1.7;
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x7A);
    src.x = -1.7;
  }
  scrObj = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    if ( a2 == 1 )
    {
      ObjPtr->childParts_F4->ang_A0 = src;
    }
    else
    {
      PSVECScale(&src, &b, 0.033333335);
      SndCall(6u, 0x5Bu, 0, 0, 0, 0);
      v4 = 0x1E;
      do
      {
        PSVECAdd(&scrObj->childParts_F4->ang_A0, &b, &scrObj->childParts_F4->ang_A0);
        SceSleep(1u);
        --v4;
      }
      while ( v4 );
    }
  }
}

//======================================================================
// r202_openedBox
// FO: 0x00498590 | RVA: 0x00499190 | VA: 0x00899190 | address: VERIFIED
// 1.1.0 FO: 0x00499800 | RVA: 0x0049A400 | VA: 0x0089A400 | code: same
// address taken by: R202Init
//======================================================================
void r202_openedBox(int a1)
{
  r202_openBox_main(a1, 1);
}

//======================================================================
// r202_openBox
// FO: 0x004985B0 | RVA: 0x004991B0 | VA: 0x008991B0 | address: VERIFIED
// 1.1.0 FO: 0x00499820 | RVA: 0x0049A420 | VA: 0x0089A420 | code: same
// address taken by: R202Init
//======================================================================
void r202_openBox(int a1)
{
  r202_openBox_main(a1, 0);
}

//======================================================================
// r202_checkBgmPlay
// FO: 0x004985D0 | RVA: 0x004991D0 | VA: 0x008991D0 | address: VERIFIED
// 1.1.0 FO: 0x00499840 | RVA: 0x0049A440 | VA: 0x0089A440 | code: same
// address taken by: R202Init, r202_operateCannon
//======================================================================
void r202_checkBgmPlay(void *a1)
{
  if ( !a1 )
  {
    while ( SceCkFindPL(0) != 1 )
      SceSleep(1u);
    SndRoomStrStart(1u, 3u, 1);
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
      SceSleep(1u);
  }
  while ( SceCountEmAlive(0x10, 0x20) )
    SceSleep(1u);
  SndRoomStrStop(3);
}

//======================================================================
// cPatrol::getNextTarget
// FO: 0x004986A0 | RVA: 0x004992A0 | VA: 0x008992A0 | address: VERIFIED
// 1.1.0 FO: 0x00499910 | RVA: 0x0049A510 | VA: 0x0089A510 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cPatrol::getNextTarget(cPatrol *this, Vec *vec2)
{
  cEmWrap *p_targets;

  if ( ++this->curTarget_C > 1 )
    this->curTarget_C = 0;
  p_targets = (cEmWrap *)&this->targets_10[this->curTarget_C];
  *vec2 = *(Vec *)p_targets;
}

//======================================================================
// r202_checkEmPatrol
// FO: 0x004986F0 | RVA: 0x004992F0 | VA: 0x008992F0 | address: VERIFIED
// 1.1.0 FO: 0x00499960 | RVA: 0x0049A560 | VA: 0x0089A560 | code: same
// address taken by: r202_initEmPatrol
//======================================================================
void r202_checkEmPatrol(cPatrol *pPatrol)
{
  Vec *p_targets;
  Vec vec2;

LABEL_1:
  if ( ++pPatrol->curTarget_C > 1 )
    pPatrol->curTarget_C = 0;
  p_targets = &pPatrol->targets_10[pPatrol->curTarget_C];
  vec2 = *p_targets;
  cEmWrap::setGoto(&pPatrol->emWrap_0, &vec2, 6);
  while ( 1 )
  {
    SceSleep(1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
      break;
    if ( cEmWrap::isAlive(&pPatrol->emWrap_0) )
    {
      if ( cEmWrap::ckFindPL(&pPatrol->emWrap_0) == 1 )
        return;
      if ( !cEmWrap::ckGoto(&pPatrol->emWrap_0) )
        goto LABEL_1;
    }
  }
}

//======================================================================
// r202_initEmPatrol
// FO: 0x004987D0 | RVA: 0x004993D0 | VA: 0x008993D0 | address: VERIFIED
// 1.1.0 FO: 0x00499A40 | RVA: 0x0049A640 | VA: 0x0089A640 | code: same
// called by: R202Init
//======================================================================
void r202_initEmPatrol()
{
  R202_WORK_mb *r202Work;
  R202_WORK_mb *r202Work2;

  cEmWrap::setEm(&g_R202_work->patrols_18C[0].emWrap_0, 0x2Cu, 2, 0, 1, 1);
  r202Work = g_R202_work;
  g_R202_work->patrols_18C[0].targets_10[0].x = 13401.0;
  r202Work->patrols_18C[0].targets_10[0].y = 3200.0;
  r202Work->patrols_18C[0].targets_10[0].z = -22270.0;
  r202Work->patrols_18C[0].targets_10[1].x = 6305.0;
  r202Work->patrols_18C[0].targets_10[1].y = 3200.0;
  r202Work->patrols_18C[0].curTarget_C = 1;
  r202Work->patrols_18C[0].targets_10[1].z = -22288.0;
  cEmWrap::setEm(&r202Work->patrols_18C[1].emWrap_0, 0x32u, 2, 0, 1, 1);
  r202Work2 = g_R202_work;
  g_R202_work->patrols_18C[1].targets_10[0].x = 6564.0;
  r202Work2->patrols_18C[1].targets_10[0].y = 3200.0;
  r202Work2->patrols_18C[1].targets_10[0].z = -23599.0;
  r202Work2->patrols_18C[1].targets_10[1].x = 13910.0;
  r202Work2->patrols_18C[1].targets_10[1].y = 3200.0;
  r202Work2->patrols_18C[1].curTarget_C = 0;
  r202Work2->patrols_18C[1].targets_10[1].z = -23208.0;
  if ( cEmWrap::isAlive(&r202Work2->patrols_18C[0].emWrap_0) )
    SceExec(0x14u, r202_checkEmPatrol, g_R202_work->patrols_18C, 0, SCE_PRIO_2, 0);
  if ( cEmWrap::isAlive(&g_R202_work->patrols_18C[1].emWrap_0) )
    SceExec(0x14u, r202_checkEmPatrol, &g_R202_work->patrols_18C[1], 0, SCE_PRIO_2, 0);
}

//======================================================================
// r202_changeIdoSmd
// FO: 0x004989C0 | RVA: 0x004995C0 | VA: 0x008995C0 | address: VERIFIED
// 1.1.0 FO: 0x00499C30 | RVA: 0x0049A830 | VA: 0x0089A830 | code: same
// called by: nobody found
//======================================================================
void r202_changeIdoSmd(char a1)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;

  ObjPtr = SmdGetObjPtr(0x2C);
  if ( a1 == 1 )
  {
    ObjPtr->be_flag_4 &= ~2u;
    scrObj = SmdGetObjPtr(0x6E);
    scrObj->be_flag_4 &= ~2u;
    scrObj2 = SmdGetObjPtr(0x6D);
    scrObj2->be_flag_4 |= 2u;
    scrObj3 = SmdGetObjPtr(0x70);
    scrObj3->be_flag_4 |= 2u;
  }
  else
  {
    ObjPtr->be_flag_4 |= 2u;
    scrObj4 = SmdGetObjPtr(0x6E);
    scrObj4->be_flag_4 |= 2u;
    scrObj5 = SmdGetObjPtr(0x6D);
    scrObj5->be_flag_4 &= ~2u;
    scrObj6 = SmdGetObjPtr(0x70);
    scrObj6->be_flag_4 &= ~2u;
  }
}

//======================================================================
// r202_waitRockImpact
// FO: 0x00498A50 | RVA: 0x00499650 | VA: 0x00899650 | address: VERIFIED
// 1.1.0 FO: 0x00499CC0 | RVA: 0x0049A8C0 | VA: 0x0089A8C0 | code: same
// address taken by: r202_CatapultGo, r202_CatapultGo_end
//======================================================================
void r202_waitRockImpact(cEm *em)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;

  while ( cEm::checkStatus(em, EM_STATUS_ACTIVE) )
    SceSleep(1u);
  ObjPtr = SmdGetObjPtr(0x2C);
  ObjPtr->be_flag_4 &= ~2u;
  scrObj = SmdGetObjPtr(0x6E);
  scrObj->be_flag_4 &= ~2u;
  scrObj2 = SmdGetObjPtr(0x6D);
  scrObj2->be_flag_4 |= 2u;
  scrObj3 = SmdGetObjPtr(0x70);
  scrObj3->be_flag_4 |= 2u;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  SndCall(6u, 0xBu, 0, 0, 0, 0);
}

//======================================================================
// r202_CatapultGo_end
// FO: 0x00498B10 | RVA: 0x00499710 | VA: 0x00899710 | address: VERIFIED
// 1.1.0 FO: 0x00499D80 | RVA: 0x0049A980 | VA: 0x0089A980 | code: same
// called by: r202_CatapultGo
//======================================================================
void r202_CatapultGo_end()
{
  cEmRock *emRockPtr;
  R202_WORK_mb *r202Work;

  if ( (pG->Flags_ROOM_0_174[0] & 0x2000000) == 0 )
  {
    emRockPtr = g_R202_work->catapults_0[2].emRockPtr_10;
    cEmWrap::setFlag(&g_R202_work->emWrap_180, 1);
    g_R202_work->catapults_0[2].r_no_0_18 = 5;
    SceExec(0x14u, r202_waitRockImpact, emRockPtr, 4u, SCE_PRIO_2, 0);
  }
  cEmWrap::setNoSuspend(&g_R202_work->emWrap_180, 0);
  cEmWrap::setNoSuspend(&g_R202_work->catapults_0[2].emWrap_4, 0);
  g_R202_work->catapults_0[2].emRockPtr_10->setNoSuspend(g_R202_work->catapults_0[2].emRockPtr_10, 0);
  r202Work = g_R202_work;
  g_R202_work->checkCatapultTask_154->pTask_8->kind_7 &= ~2u;
  if ( r202Work->unkTask_1E4 )
    SceKill(r202Work->unkTask_1E4);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceSleep(0x3Cu);
  g_R202_work->catapults_0[2].field_22 = 0;
}

//======================================================================
// r202_CatapultGo
// FO: 0x00498C30 | RVA: 0x00499830 | VA: 0x00899830 | address: VERIFIED
// 1.1.0 FO: 0x00499EA0 | RVA: 0x0049AAA0 | VA: 0x0089AAA0 | code: same
// address taken by: R202Init
//======================================================================
void r202_CatapultGo()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R202_WORK_mb *r202Work;
  cEmRock *emRockPtr;
  R202_WORK_mb *r202Work2;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  SceSetEventCancel(1, r202_CatapultGo_end, 0, 0xFFFFFFFF, 1);
  cEmWrap::setPtr(&g_R202_work->emWrap_180, 0x2A, 2, 0);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 4);
  SndRoomStrStart(1u, 0, 1);
  cEmWrap::setNoSuspend(&g_R202_work->emWrap_180, 1u);
  cEmWrap::setNoSuspend(&g_R202_work->catapults_0[2].emWrap_4, 1u);
  g_R202_work->catapults_0[2].emRockPtr_10->setNoSuspend(g_R202_work->catapults_0[2].emRockPtr_10, 1);
  r202Work = g_R202_work;
  g_R202_work->checkCatapultTask_154->pTask_8->kind_7 |= 2u;
  r202Work->catapults_0[2].field_24.x = 21929.0;
  r202Work->catapults_0[2].field_22 = 1;
  r202Work->catapults_0[2].field_24.y = 5598.0;
  r202Work->catapults_0[2].hitCheckPassed_3C = 1;
  r202Work->catapults_0[2].field_24.z = -37644.0;
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  emRockPtr = r202Work->catapults_0[2].emRockPtr_10;
  EstSet_0(
    emRockPtr,
    0xFFFFFFFF,
    0,
    0,
    1u,
    0,
    ESP_CORE_FLAG_NO_SUSPEND,
    emRockPtr->EffKindId_4A8,
    emRockPtr,
    0);
  SceSleep(0x3Cu);
  r202Work2 = g_R202_work;
  pG->Flags_ROOM_0_174[0] |= 0x2000000u;
  cEmWrap::setFlag(&r202Work2->emWrap_180, 1);
  g_R202_work->catapults_0[2].r_no_0_18 = 5;
  SceExec(0x14u, r202_waitRockImpact, emRockPtr, 0, SCE_PRIO_2, 0);
  SceSleep(0x3Cu);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r202_CatapultGo_end();
}

//======================================================================
// r202_catapultGetEm_499A30
// FO: 0x00498E30 | RVA: 0x00499A30 | VA: 0x00899A30 | address: VERIFIED
// 1.1.0 FO: 0x0049A0A0 | RVA: 0x0049ACA0 | VA: 0x0089ACA0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: r202_initCatapult
//======================================================================
void r202_catapultGetEm_499A30()
{
  while ( 1 )
  {
    if ( cEmWrap::getPtr(&g_R202_work->catapults_0[2].emWrap_4) )
      cEmWrap::getPtr(&g_R202_work->catapults_0[2].emWrap_4)->m_DmgInfo_328.m_Timer_5 = 2;
    SceSleep(1u);
  }
}

//======================================================================
// cCatapult::setNewArea
// FO: 0x00498E80 | RVA: 0x00499A80 | VA: 0x00899A80 | address: VERIFIED
// 1.1.0 FO: 0x0049A0F0 | RVA: 0x0049ACF0 | VA: 0x0089ACF0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCatapult::setNewArea(cCatapult *this, char a2, uint8_t a3)
{
  uint8_t v3;

  v3 = this->field_3A;
  if ( v3 < 4u )
  {
    this->field_32[v3] = a2;
    this->field_36[this->field_3A++] = a3;
  }
}

//======================================================================
// r202_destroyCatapult
// FO: 0x00498EB0 | RVA: 0x00499AB0 | VA: 0x00899AB0 | address: VERIFIED
// 1.1.0 FO: 0x0049A120 | RVA: 0x0049AD20 | VA: 0x0089AD20 | code: same
// called by: r202_operateCannon
//======================================================================
void r202_destroyCatapult()
{
  uint32_t i;
  cEmRock *emRockPtr;

  for ( i = 0; i < 4; ++i )
  {
    emRockPtr = g_R202_work->catapults_0[i].emRockPtr_10;
    if ( emRockPtr && (emRockPtr->be_flag_4 & 0x201) == 1 )
      cEmMgr::destroy(&EmMgr, g_R202_work->catapults_0[i].emRockPtr_10);
    if ( g_R202_work->catapults_0[i].task_setRock_44 )
      SceKill(g_R202_work->catapults_0[i].task_setRock_44);
    if ( g_R202_work->catapults_0[i].task_throwRock_48 )
      SceKill(g_R202_work->catapults_0[i].task_throwRock_48);
  }
}

//======================================================================
// r202_setFireAll
// FO: 0x00498F30 | RVA: 0x00499B30 | VA: 0x00899B30 | address: VERIFIED
// 1.1.0 FO: 0x0049A1A0 | RVA: 0x0049ADA0 | VA: 0x0089ADA0 | code: same
// called by: nobody found
//======================================================================
void r202_setFireAll()
{
  R202_WORK_mb *r202Work;

  r202Work = g_R202_work;
  g_R202_work->catapults_0[0].field_3D = 1;
  r202Work->catapults_0[1].field_3D = 1;
  r202Work->catapults_0[2].field_3D = 1;
  r202Work->catapults_0[3].field_3D = 1;
}

//======================================================================
// cCatapult::checkHitArea
// FO: 0x00498F60 | RVA: 0x00499B60 | VA: 0x00899B60 | address: VERIFIED
// 1.1.0 FO: 0x0049A1D0 | RVA: 0x0049ADD0 | VA: 0x0089ADD0 | code: same
// called by: cCatapult::move
// call: __thiscall
//======================================================================
bool cCatapult::checkHitArea(cCatapult *this)
{
  int v2;

  v2 = 0;
  if ( !this->field_3A )
    return 0;
  while ( !SceAtHitCheck(this->field_32[v2]) )
  {
    if ( ++v2 >= this->field_3A )
      return 0;
  }
  this->field_3B = v2;
  return 1;
}

//======================================================================
// cCatapult::setRock
// FO: 0x00498FB0 | RVA: 0x00499BB0 | VA: 0x00899BB0 | address: VERIFIED
// 1.1.0 FO: 0x0049A220 | RVA: 0x0049AE20 | VA: 0x0089AE20 | code: same
// called by: r202_setRock
// call: __thiscall
//======================================================================
void cCatapult::setRock(cCatapult *this)
{
  cObj *objSmdPtr;
  Vec vec2;

  objSmdPtr = this->objSmdPtr_14;
  vec2.x = 0.0 / objSmdPtr->scale_AC.x;
  vec2.y = 800.0 / objSmdPtr->scale_AC.y;
  vec2.z = -2400.0 / objSmdPtr->scale_AC.z;
  this->emRockPtr_10->pos_94 = vec2;
  cEmRock::setParent(this->emRockPtr_10, (cEm *)this->objSmdPtr_14, 0, 0);
}

//======================================================================
// r202_getTargetPos
// FO: 0x00499030 | RVA: 0x00499C30 | VA: 0x00899C30 | address: VERIFIED
// 1.1.0 FO: 0x0049A2A0 | RVA: 0x0049AEA0 | VA: 0x0089AEA0 | code: same
// called by: cCatapult::throwRock
// call: void __usercall r202_getTargetPos(Vec *a1@<esi>)
//======================================================================
void r202_getTargetPos(Vec *ab)
{
  float scale;
  Vec b;
  Vec a;

  a.x = 0.0;
  a.y = 0.0;
  a.z = 1000.0;
  b.x = 0.0;
  b.y = 0.0;
  b.z = -1000.0;
  PSMTXMultVec(pPL->mat_C, &a, &a);
  PSMTXMultVec(pPL->mat_C, &b, &b);
  cSatMgr::hitCheck(&SatMgr, &pPL->pos_94, &a, &a, 0, (SAT_TYPE)0, 0);
  PSVECSubtract(&a, &b, &a);
  scale = fRand0_1();
  PSVECScale(&a, &a, scale);
  PSVECAdd(&a, &b, ab);
}

//======================================================================
// r202_operateCannon
// FO: 0x00499130 | RVA: 0x00499D30 | VA: 0x00899D30 | address: VERIFIED
// 1.1.0 FO: 0x0049A3A0 | RVA: 0x0049AFA0 | VA: 0x0089AFA0 | code: same
// address taken by: R202Init, r202_operateCrank
//======================================================================
SCE_TASK *r202_operateCannon()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  MODULE_DAT *moduleDat;
  DWORD flagsRoom;
  double v5;
  cEm *ppEm;
  Vec newPos;

  SceEventStart(0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_00;
  r202_destroyCatapult();
  pPL->setNoSuspend(pPL, 1);
  if ( pSUB )
  {
    if ( (SubCharGetStatus() & 0x2000000) != 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x1000000u;
      if ( RouteCkPosToPosDis(&pPL->pos_94, &pSUB->pos_94) <= 10000.0 )
      {
        if ( SceAtHitCheck(0x19u) )
          pG->Flags_ROOM_0_174[0] |= 0x400000u;
        else
          pG->Flags_ROOM_0_174[0] |= 0x200000u;
      }
      else
      {
        pG->Flags_ROOM_0_174[0] |= 0x800000u;
      }
    }
    else
    {
      pSUB->setNoSuspend(pSUB, 1);
      pSUB->endEvent(pSUB, 0);
    }
  }
  CameraControl::CutCall(&CamCtrl, 5);
  SceSleep(0x14u);
  SceAtSetEnable(0x11u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SndCall(6u, 9u, 0, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SceSleep(0x23u);
  SndCall(6u, 0xAu, 0, 0, 0, 0);
  ObjPtr = SmdGetObjPtr(0x25);
  ObjPtr->be_flag_4 &= ~2u;
  if ( getRoomEtcTorch(8u, (cEmTorch **)&ppEm, 1) )
    cEmTorch::setBreak((cEmTorch *)ppEm);
  if ( getRoomEtcTorch(9u, (cEmTorch **)&ppEm, 1) )
    cEmTorch::setBreak((cEmTorch *)ppEm);
  SceSleep(0xAu);
  if ( (pG->Flags_ROOM_0_174[0] & 0x1000000) == 0 && SceAtHitCheck(0x10u) )
  {
    if ( pSUB )
    {
      newPos = pSUB->pos_94;
      newPos.z = newPos.z - 100.0;
      pSUB->hp_324 = 1;
      PlWepHitCheck2(0, &newPos, &newPos, 0x12u, 3u, 5000.0);
      SceSleep(0xAu);
      if ( pSUB->hp_324 <= 0 )
        SceExit();
    }
  }
  SceSleep(0x3Cu);
  scrObj = SmdGetObjPtr(0x6A);
  scrObj->be_flag_4 |= 2u;
  SceSleep(0x3Cu);
  SceDestroyEm(0x10, 0x20);
  moduleDat = SearchEmModule(0x11u);
  if ( moduleDat )
  {
    EspDataRelease(0x10u, 0, 1);
    InitModule(moduleDat);
  }
  if ( pSUB && (pG->Flags_ROOM_0_174[0] & 0x1000000) != 0 )
    cEmMgr::destroy(&EmMgr, pSUB);
  SceSleep(2u);
  setEm(0x30u, 2, 0, 1, 1);
  EmListSetAlive(0x30u, 1);
  if ( (pG->Flags_ROOM_0_174[0] & 0x1000000) != 0 )
  {
    SubCharInit(1u, &pPL->pos_94, pPL->ang_A0.y);
    SubCharCtrl(SCC_CHASE, 0);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceAtSetEnable(3u, 0);
  SceAtSetEnable(0x16u, 1);
  pPL->setNoSuspend(pPL, 0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
  SceEventEnd(0);
  if ( pSUB )
  {
    flagsRoom = pG->Flags_ROOM_0_174[0];
    if ( (flagsRoom & 0x1000000) != 0 )
    {
      if ( (flagsRoom & 0x800000) != 0 )
      {
        newPos.x = -6366.0;
        newPos.y = 6600.0;
        v5 = -39153.0;
      }
      else
      {
        if ( (flagsRoom & 0x400000) != 0 )
        {
          cModel::setPos(pSUB, &pPL->pos_94);
LABEL_35:
          SubCharCtrl(SCC_CHASE, 0);
          goto LABEL_36;
        }
        newPos.x = 3215.0;
        newPos.y = 9032.0;
        v5 = -27553.0;
      }
      newPos.z = v5;
      cModel::setPos(pSUB, &newPos);
      goto LABEL_35;
    }
  }
LABEL_36:
  SceSleep(0x1Eu);
  return SceExec(0x14u, r202_checkBgmPlay, (void *)1, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r202_operateCrank
// FO: 0x00499670 | RVA: 0x0049A270 | VA: 0x0089A270 | address: VERIFIED
// 1.1.0 FO: 0x0049A8E0 | RVA: 0x0049B4E0 | VA: 0x0089B4E0 | code: same
// address taken by: R202Init
//======================================================================
void r202_operateCrank()
{
  int v0;
  cObj *objSmd;
  Vec *p_ang;
  cPlayer *player;
  double v4;
  int v5;
  uint32_t *pRoom;
  uint32_t v7;
  uint32_t v8;
  uint32_t **p_pRoom;
  uint32_t *pRoom2;
  int v11;
  uint16_t *seq;
  uint16_t *seq2;
  double v14;
  R202_WORK_mb *r202Work;
  double v16;
  R202_WORK_mb *r202Work2;
  cObjScr *objScr_0x34;
  uint32_t keyTrgCheckRet;
  GLOBAL_WK *game;
  double v21;
  ROOM_SAVE_DATA *RoomSavePtr;
  float frame;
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
  float frame2;
  Vec ang;
  Vec pos;
  Vec src;

  SceAtSetEnable(2u, 0);
  v32 = 0.0;
  v25 = 0.0;
  v26 = 0.0;
  v0 = 0;
  pPL->beginEvent(pPL, 0);
  PlSetHand(1u, 0);
  g_R202_work->objSmd_13C->beginEvent(g_R202_work->objSmd_13C, 0);
  cModel::motionSet(
    pPL,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
    3u,
    0,
    (MOTION_FLAGS_mb)5u,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]));
  cModel::motionSet(
    g_R202_work->objSmd_13C,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
    3u,
    0,
    (MOTION_FLAGS_mb)5u,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2D]));
  CameraControl::CutCall(&CamCtrl, 3);
  src.x = 516.5;
  src.y = 0.0;
  objSmd = g_R202_work->objSmd_13C;
  src.z = -500.0;
  PSMTXMultVec(objSmd->mat_C, &src, &src);
  src.y = pPL->pos_94.y;
  pPL->ang_A0.y = g_R202_work->objSmd_13C->ang_A0.y - flt_8271D4 * 90.0;
  p_ang = &pPL->ang_A0;
  player = pPL;
  cModel::setPos(pPL, &src);
  cModel::setAng(player, p_ang);
  if ( (PlGetStatus() & 0x20000) != 0 )
  {
    while ( !KeyTrgCheck(KEY_CANCEL) && (pG->Flags_STATUS_0_501C[0] & STA_DIEDEMO) == 0 )
    {
      v25 = pG->deltaTime_70 + v25;
      if ( v25 <= 8.0 )
      {
        v4 = 0.0;
      }
      else
      {
        v25 = 8.0;
        v32 = v32 - 5.0;
        v4 = 0.0;
        if ( v32 < 0.0 )
          v32 = 0.0;
      }
      v5 = (int)(v32 / 20.0);
      v24 = v5;
      if ( v5 > 7 )
      {
        v24 = 7;
        v5 = 7;
      }
      if ( v5 != v0 )
      {
        v27 = v5;
        switch ( v5 )
        {
          case 1:
            pRoom = pG->pRoom_40;
            v7 = pRoom[0x23];
            v8 = pRoom[0x2E];
            p_pRoom = &pG->pRoom_40;
            break;
          case 2:
            pRoom = pG->pRoom_40;
            v7 = pRoom[0x24];
            v8 = pRoom[0x2F];
            p_pRoom = &pG->pRoom_40;
            break;
          case 3:
            pRoom = pG->pRoom_40;
            v7 = pRoom[0x25];
            v8 = pRoom[0x30];
            p_pRoom = &pG->pRoom_40;
            break;
          case 4:
            pRoom = pG->pRoom_40;
            v7 = pRoom[0x26];
            v8 = pRoom[0x31];
            p_pRoom = &pG->pRoom_40;
            break;
          case 5:
            pRoom = pG->pRoom_40;
            v7 = pRoom[0x27];
            v8 = pRoom[0x32];
            p_pRoom = &pG->pRoom_40;
            break;
          case 6:
            pRoom = pG->pRoom_40;
            v7 = pRoom[0x28];
            v8 = pRoom[0x33];
            p_pRoom = &pG->pRoom_40;
            break;
          case 7:
            pRoom = pG->pRoom_40;
            v7 = pRoom[0x29];
            v8 = pRoom[0x34];
            p_pRoom = &pG->pRoom_40;
            break;
          default:
            pRoom = pG->pRoom_40;
            v7 = pRoom[0x22];
            v8 = pRoom[0x2D];
            p_pRoom = &pG->pRoom_40;
            break;
        }
        pRoom2 = pRoom;
        v11 = *(uint16_t *)((char *)pRoom + v7);
        seq = (uint16_t *)((char *)pRoom2 + v7);
        seq2 = (uint16_t *)((char *)pRoom2 + v8);
        v30 = (float)v11;
        v33 = pPL->Motion_1D8.Seq_frame_B8 / (double)pPL->Motion_1D8.Seq_frame_num_BC;
        v14 = v30;
        v31 = v33 * v30;
        frame2 = v31 + pG->deltaTime_70;
        if ( frame2 >= v14 )
          frame2 = v4;
        cModel::motionSet(
          pPL,
          (uint16_t *)((char *)*p_pRoom + (*p_pRoom)[0x21]),
          3u,
          (int)frame2,
          (MOTION_FLAGS_mb)5u,
          seq);
        cModel::motionSet(
          g_R202_work->objSmd_13C,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
          3u,
          (int)frame2,
          (MOTION_FLAGS_mb)5u,
          seq2);
        v4 = 0.0;
        v0 = v27;
        v5 = v24;
      }
      frame = v4;
      if ( MotionCheckCrossFrame(&pPL->Motion_1D8, frame) )
      {
        SndCall(6u, 0x35u, 0, 0, 0, 0);
        SndCall(6u, 7u, 0, 0, 0, 0);
      }
      if ( MotionCheckCrossFrame(&pPL->Motion_1D8, 50.0) )
      {
        SndCall(6u, 0x35u, 0, 0, 0, 0);
        SndCall(6u, 7u, 0, 0, 0, 0);
      }
      if ( MotionCheckCrossFrame(&pPL->Motion_1D8, 100.0) )
      {
        SndCall(6u, 0x35u, 0, 0, 0, 0);
        SndCall(6u, 7u, 0, 0, 0, 0);
      }
      r202Work = g_R202_work;
      v16 = (double)(v5 + 1) * 3.0;
      g_R202_work->objScr_0x34_138->pos_94.y = pG->deltaTime_70 * v16 + g_R202_work->objScr_0x34_138->pos_94.y;
      r202Work->objScr_0x33_134->pos_94.y = pG->deltaTime_70 * v16 + r202Work->objScr_0x33_134->pos_94.y;
      r202Work->objScr_0x68_140->pos_94.y = v16 * pG->deltaTime_70 + r202Work->objScr_0x68_140->pos_94.y;
      pos.x = 0.0;
      pos.y = 0.0;
      pos.z = 0.0;
      ang.x = 0.0;
      ang.y = 0.0;
      ang.z = 0.0;
      pos.y = r202Work->objScr_0x34_138->pos_94.y - r202Work->objScr_0x34_posY_14C;
      cSat::setCoord(r202Work->satPtr_1E0, &pos, &ang);
      r202Work2 = g_R202_work;
      objScr_0x34 = g_R202_work->objScr_0x34_138;
      if ( g_R202_work->objScr_0x34_posY_14C < (double)objScr_0x34->pos_94.y )
      {
        objScr_0x34->pos_94.y = g_R202_work->objScr_0x34_posY_14C;
        r202Work2->objScr_0x33_134->pos_94.y = r202Work2->objScr_0x33_posY_148;
        r202Work2->objScr_0x68_140->pos_94.y = r202Work2->objScr_0x68_posY_150;
        pos.y = 0.0;
        cSat::setCoord(r202Work2->satPtr_1E0, &pos, &ang);
        break;
      }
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
        v32 = v32 + v25;
        v21 = 0.0;
        v25 = 0.0;
        if ( v32 > 159.0 )
          v32 = 1.0 - game->deltaTime_70 + 159.0;
      }
      else
      {
        v21 = 0.0;
      }
      v26 = v26 - game->deltaTime_70;
      if ( v21 > v26 )
        v26 = v21;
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
      if ( (PlGetStatus() & 0x20000) == 0 )
        break;
    }
  }
  SubScreenWait(2);
  cModel::motionPause(g_R202_work->objSmd_13C);
  PlSetHand(0, 0);
  pPL->endEvent(pPL, 2);
  g_R202_work->objSmd_13C->endEvent(g_R202_work->objSmd_13C, 0);
  if ( (pG->Flags_STATUS_0_501C[0] & STA_DIEDEMO) != 0 )
    SceExit();
  SceAtSetEnable(0x15u, 0);
  if ( g_R202_work->objScr_0x34_posY_14C == g_R202_work->objScr_0x34_138->pos_94.y )
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SndCall(6u, 8u, 0, 0, 0, 0);
    SceSleep(0x1Eu);
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r202_operateCannon, 0, 1u);
  }
  else
  {
    SceAtSetEnable(2u, 1);
  }
  CameraControl::Comeback(&CamCtrl, 0);
}

//======================================================================
// r202_setRock
// FO: 0x0049A020 | RVA: 0x0049AC20 | VA: 0x0089AC20 | address: VERIFIED
// 1.1.0 FO: 0x0049B290 | RVA: 0x0049BE90 | VA: 0x0089BE90 | code: same
// address taken by: cCatapult::move
//======================================================================
void r202_setRock(cCatapult *catapult)
{
  uint32_t v1;
  cEm *Ptr;
  int v3;
  float v4;
  Vec pPos;
  Vec pAng;

  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  cEmWrap::setFlag(&catapult->emWrap_4, 1);
  v1 = 0;
  cEmWrap::motionSet(
    &catapult->emWrap_4,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x35]),
    0xAu,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  SceSleep(0x36u);
  if ( cEmWrap::getHp(&catapult->emWrap_4) <= 0 )
  {
    catapult->task_setRock_44 = 0;
  }
  else
  {
    catapult->emRockPtr_10 = SetRock(
                         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
                         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
                         &pPos,
                         &pAng,
                         0);
    if ( cEmWrap::getPtr(&catapult->emWrap_4) )
    {
      Ptr = cEmWrap::getPtr(&catapult->emWrap_4);
      cEmRock::setParent(catapult->emRockPtr_10, Ptr, 0xAu, 0);
    }
    do
    {
      if ( cEmWrap::getHp(&catapult->emWrap_4) <= 0 )
      {
        cEmRock::setTransMode(catapult->emRockPtr_10, 0);
        goto LABEL_10;
      }
      SceSleep(1u);
      ++v1;
    }
    while ( v1 < 0x32 );
    if ( cEmWrap::checkStatus(&catapult->emWrap_4, EM_STATUS_ACTIVE) )
    {
      cCatapult::setRock(catapult);
      catapult->objSmdPtr_14->childParts_F4->ang_A0.x = 0.0;
      v3 = 0xA;
      do
      {
        v4 = (-0.2413700073957443 - 0.0) / 10.0;
        catapult->objSmdPtr_14->childParts_F4->ang_A0.x = v4 + catapult->objSmdPtr_14->childParts_F4->ang_A0.x;
        SceSleep(1u);
        --v3;
      }
      while ( v3 );
      catapult->field_21 = 1;
    }
LABEL_10:
    catapult->task_setRock_44 = 0;
  }
}

//======================================================================
// cCatapult::throwRock
// FO: 0x0049A210 | RVA: 0x0049AE10 | VA: 0x0089AE10 | address: VERIFIED
// 1.1.0 FO: 0x0049B480 | RVA: 0x0049C080 | VA: 0x0089C080 | code: same
// called by: r202_throwRock
// call: __thiscall
//======================================================================
void cCatapult::throwRock(cCatapult *this)
{
  bool flag;
  cEmRock *emRockPtr;
  float y;
  float z;
  char at_no;
  SCE_AT_DATA *atData;
  Vec spd;
  Vec src;
  Vec pos;

  flag = this->field_22 == 1;
  emRockPtr = this->emRockPtr_10;
  src.x = emRockPtr->childParts_F4->cEm::cModel::mat_C[0][3];
  src.y = emRockPtr->childParts_F4->cEm::cModel::mat_C[1][3];
  src.z = emRockPtr->childParts_F4->cEm::cModel::mat_C[2][3];
  if ( flag )
  {
    y = this->field_24.y;
    z = this->field_24.z;
    pos.x = this->field_24.x;
    pos.y = y;
    pos.z = z;
  }
  else
  {
    at_no = this->field_36[this->field_3B];
    if ( at_no < 0 )
    {
      r202_getTargetPos(&pos);
    }
    else
    {
      atData = SceAtPtr(at_no);
      AreaGetInsidePos(&pos, &atData->HitData_4);
    }
  }
  CalcParabolaVector(&spd, &src, &pos, this->parabolaHeight_40);
  cEmRock::setThrow2(this->emRockPtr_10, &spd, 0);
  this->field_20 = 1;
}

//======================================================================
// r202_throwRock
// FO: 0x0049A310 | RVA: 0x0049AF10 | VA: 0x0089AF10 | address: VERIFIED
// 1.1.0 FO: 0x0049B580 | RVA: 0x0049C180 | VA: 0x0089C180 | code: same
// address taken by: cCatapult::move
//======================================================================
void r202_throwRock(cCatapult *catapult)
{
  int v2;
  int v3;
  double v4;
  double v5;
  float v6;
  float v7;
  float v8;
  float i;
  float v10;

  catapult->objSmdPtr_14->childParts_F4->ang_A0.x = -0.24137001;
  v2 = 0xA;
  do
  {
    catapult->objSmdPtr_14->childParts_F4->ang_A0.x = catapult->objSmdPtr_14->childParts_F4->ang_A0.x + 0.1398699879646301;
    SceSleep(1u);
    --v2;
  }
  while ( v2 );
  cCatapult::throwRock(catapult);
  v6 = -2.0 * flt_8271D4;
  v8 = flt_8271D4 * -4.0;
  catapult->objSmdPtr_14->childParts_F4->ang_A0.x = v8 + catapult->objSmdPtr_14->childParts_F4->ang_A0.x;
  for ( i = v8 + v6; catapult->objSmdPtr_14->childParts_F4->ang_A0.x >= -0.2413700073957443; i = i + v6 )
  {
    SceSleep(1u);
    catapult->objSmdPtr_14->childParts_F4->ang_A0.x = catapult->objSmdPtr_14->childParts_F4->ang_A0.x + i;
  }
  catapult->objSmdPtr_14->childParts_F4->ang_A0.x = -0.24137001;
  v3 = 4;
  v4 = i;
  v5 = (float)-0.24137001;
  do
  {
    v7 = v5 * 0.5;
    v10 = v4 * -0.5;
    while ( 1 )
    {
      catapult->objSmdPtr_14->childParts_F4->ang_A0.x = catapult->objSmdPtr_14->childParts_F4->ang_A0.x + v10;
      v10 = v10 + v6;
      if ( catapult->objSmdPtr_14->childParts_F4->ang_A0.x < (double)v7 && v10 < 0.0 )
        break;
      SceSleep(1u);
    }
    --v3;
    v5 = v7;
    v4 = v10;
    catapult->objSmdPtr_14->childParts_F4->ang_A0.x = v7;
  }
  while ( v3 );
  catapult->task_throwRock_48 = 0;
}

//======================================================================
// cCatapult::move
// FO: 0x0049A540 | RVA: 0x0049B140 | VA: 0x0089B140 | address: VERIFIED
// 1.1.0 FO: 0x0049B7B0 | RVA: 0x0049C3B0 | VA: 0x0089C3B0 | code: same
// called by: r202_checkCatapult
// call: __thiscall
//======================================================================
void cCatapult::move(cCatapult *this)
{
  R202_WORK_mb *r202Work;
  R202_WORK_mb *r202Work2;
  GLOBAL_WK *game;
  uint8_t rndRet;
  Vec pos;

  if ( cEmWrap::isActive(&this->emWrap_4)
    && cEmWrap::checkStatus(&this->emWrap_4, EM_STATUS_ACTIVE)
    && cEmWrap::getHp(&this->emWrap_4) > 0
    && this->field_30 )
  {
    switch ( this->r_no_0_18 )
    {
      case 0:
        if ( FixedFrame::operator<=(&this->deltaTimeRelated_1C, 0) )
          this->r_no_0_18 = 1;
        this->deltaTimeRelated_1C = this->deltaTimeRelated_1C - pG->deltaTime_70;
        break;
      case 1:
        this->task_setRock_44 = SceExec(0x14u, r202_setRock, this, 0, SCE_PRIO_2, 0);
        this->field_21 = 0;
        this->r_no_0_18 = 2;
        break;
      case 2:
        if ( this->field_21 == 1 && Flags_ROOM_CheckBit(0) )
          this->r_no_0_18 = 3;
        break;
      case 3:
        if ( this->hitCheckPassed_3C && cEmWrap::isActive(&g_R202_work->emWrap_180) )
        {
          cEmWrap::getPos(&this->emWrap_4, &pos);
          SndCall(6u, 2u, &pos, 0, 0, 0);
        }
        cEmRock::setEffAlways(this->emRockPtr_10, 1u, 0);
        this->r_no_0_18 = 4;
        this->deltaTimeRelated_1C = 60.0;
        this->deltaTimeRelated_1C = 1.0 - pG->deltaTime_70 + 60.0;
        break;
      case 4:
        if ( FixedFrame::operator<=(&this->deltaTimeRelated_1C, 0)
          && FixedFrame::operator<=(&g_R202_work->deltaTimeRelated_130, 0)
          && cCatapult::checkHitArea(this)
          && (this->hitCheckPassed_3C || this->field_3D == 1) )
        {
          r202Work = g_R202_work;
          this->field_3D = 0;
          r202Work->deltaTimeRelated_130 = 15.0;
          r202Work->deltaTimeRelated_130 = 1.0 - pG->deltaTime_70 + 15.0;
          this->r_no_0_18 = 5;
        }
        this->deltaTimeRelated_1C = this->deltaTimeRelated_1C - pG->deltaTime_70;
        break;
      case 5:
        if ( this->hitCheckPassed_3C )
        {
          if ( cEmWrap::isActive(&g_R202_work->emWrap_180) )
          {
            cEmWrap::getPos(&this->emWrap_4, &pos);
            SndCall(6u, 3u, &pos, 0, 0, 0);
          }
          r202Work2 = g_R202_work;
          g_R202_work->catapults_0[0].field_3D = 1;
          r202Work2->catapults_0[1].field_3D = 1;
          r202Work2->catapults_0[2].field_3D = 1;
          r202Work2->catapults_0[3].field_3D = 1;
        }
        else
        {
          r202Work2 = g_R202_work;
        }
        r202Work2->deltaTimeRelated_130 = 15.0;
        game = pG;
        r202Work2->deltaTimeRelated_130 = 1.0 - pG->deltaTime_70 + 15.0;
        this->deltaTimeRelated_1C = 30.0;
        this->deltaTimeRelated_1C = 1.0 - game->deltaTime_70 + 30.0;
        this->r_no_0_18 = 6;
        break;
      case 6:
        if ( FixedFrame::operator<=(&this->deltaTimeRelated_1C, 0) )
          this->r_no_0_18 = 7;
        this->deltaTimeRelated_1C = this->deltaTimeRelated_1C - pG->deltaTime_70;
        break;
      case 7:
        this->task_throwRock_48 = SceExec(0x14u, r202_throwRock, this, 0, SCE_PRIO_2, 0);
        this->r_no_0_18 = 8;
        break;
      case 8:
        if ( this->field_20 == 1 )
        {
          this->field_20 = 1;
          rndRet = Rnd();
          FixedFrame::operator=(&this->deltaTimeRelated_1C, rndRet / 0xA);
          this->r_no_0_18 = 0;
        }
        break;
      default:
        return;
    }
  }
}

//======================================================================
// r202_checkCatapult
// FO: 0x0049A9D0 | RVA: 0x0049B5D0 | VA: 0x0089B5D0 | address: VERIFIED
// 1.1.0 FO: 0x0049BC40 | RVA: 0x0049C840 | VA: 0x0089C840 | code: same
// address taken by: r202_initCatapult
//======================================================================
void r202_checkCatapult()
{
  uint32_t i;
  int v1;
  int v2;
  uint32_t j;
  cCatapult *p_catapults;

  SceSleep(1u);
  for ( i = 0; i < 4; ++i )
    cEmWrap::setPtr(&g_R202_work->catapults_0[i].emWrap_4, g_R202_work->catapults_0[i].em_no_0, 2, 0);
  while ( 1 )
  {
    v1 = 0;
    if ( SceAtHitCheck(6u) )
      v1 = 2;
    if ( SceAtHitCheck(8u) )
      v1 = 3;
    if ( SceAtHitCheck(0xAu) )
      v1 = 1;
    if ( SceAtHitCheck(0xCu) )
      v1 = 0;
    v2 = 0;
    for ( j = 0; j < 4; ++j )
    {
      p_catapults = &g_R202_work->catapults_0[j];
      g_R202_work->catapults_0[j].hitCheckPassed_3C = v1 == v2;
      cCatapult::move(p_catapults);
      ++v2;
    }
    g_R202_work->deltaTimeRelated_130 = g_R202_work->deltaTimeRelated_130 - pG->deltaTime_70;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
      break;
    SceSleep(1u);
  }
}

//======================================================================
// r202_initCatapult
// FO: 0x0049AB10 | RVA: 0x0049B710 | VA: 0x0089B710 | address: VERIFIED
// 1.1.0 FO: 0x0049BD80 | RVA: 0x0049C980 | VA: 0x0089C980 | code: same
// called by: R202Init
//======================================================================
void r202_initCatapult()
{
  uint32_t v0;
  float *v1;
  cObjScr *ObjPtr;
  R202_WORK_mb *r202Work;
  cCatapult *p_catapults;
  double limitAngleRet;
  uint32_t v6;
  R202_WORK_mb *r202Work2;
  uint8_t v8;
  uint8_t v9;
  uint8_t v10;
  uint8_t v11;
  uint8_t v12;
  uint8_t v13;
  uint8_t v14;
  float v15;
  int v16;
  float v17[11];

  v0 = 0;
  v16 = 0x40;
  v17[0] = -13.0 * flt_8271D4;
  LODWORD(v17[1]) = 0x2F;
  LODWORD(v17[2]) = 0x41;
  LODWORD(v17[4]) = 0x2B;
  LODWORD(v17[5]) = 0x42;
  LODWORD(v17[7]) = 0x2E;
  v17[3] = 7.570000171661377 * flt_8271D4;
  LODWORD(v17[8]) = 0x43;
  LODWORD(v17[0xA]) = 0x21;
  v1 = v17;
  v17[6] = 90.73999786376953 * flt_8271D4;
  v17[9] = flt_8271D4 * 193.4299926757812;
  do
  {
    *(uint16_t *)&g_R202_work->catapults_0[v0].field_30 = 0x101;
    ObjPtr = SmdGetObjPtr(*((uint32_t *)v1 + 0xFFFFFFFF));
    r202Work = g_R202_work;
    v15 = *v1;
    g_R202_work->catapults_0[v0].objSmdPtr_14 = ObjPtr;
    ObjPtr->be_flag_4 |= 0x20u;
    p_catapults = &r202Work->catapults_0[v0];
    limitAngleRet = LIMIT_ANGLE(v15);
    v6 = *((uint32_t *)v1 + 1);
    p_catapults->objSmdPtr_14->ang_A0.y = limitAngleRet;
    p_catapults->r_no_0_18 = 0;
    p_catapults->deltaTimeRelated_1C = 0.0;
    ++v0;
    p_catapults->parabolaHeight_40 = 3500.0;
    v1 += 3;
    p_catapults->field_20 = 0;
    p_catapults->field_3A = 0;
    p_catapults->em_no_0 = v6;
    p_catapults->task_setRock_44 = 0;
    p_catapults->task_throwRock_48 = 0;
  }
  while ( v0 < 4 );
  r202Work2 = g_R202_work;
  v8 = g_R202_work->catapults_0[1].field_3A;
  if ( v8 < 4u )
  {
    g_R202_work->catapults_0[1].field_32[v8] = 6;
    r202Work2->catapults_0[1].field_36[r202Work2->catapults_0[1].field_3A++] = 7;
  }
  v9 = r202Work2->catapults_0[2].field_3A;
  if ( v9 < 4u )
  {
    r202Work2->catapults_0[2].field_32[v9] = 6;
    r202Work2->catapults_0[2].field_36[r202Work2->catapults_0[2].field_3A++] = 0xE;
  }
  v10 = r202Work2->catapults_0[3].field_3A;
  if ( v10 < 4u )
  {
    r202Work2->catapults_0[3].field_32[v10] = 6;
    r202Work2->catapults_0[3].field_36[r202Work2->catapults_0[3].field_3A++] = 0xF;
  }
  v11 = r202Work2->catapults_0[3].field_3A;
  if ( v11 < 4u )
  {
    r202Work2->catapults_0[3].field_32[v11] = 8;
    r202Work2->catapults_0[3].field_36[r202Work2->catapults_0[3].field_3A++] = 9;
  }
  v12 = r202Work2->catapults_0[1].field_3A;
  if ( v12 < 4u )
  {
    r202Work2->catapults_0[1].field_32[v12] = 0xA;
    r202Work2->catapults_0[1].field_36[r202Work2->catapults_0[1].field_3A++] = 0xB;
  }
  v13 = r202Work2->catapults_0[0].field_3A;
  if ( v13 < 4u )
  {
    r202Work2->catapults_0[0].field_32[v13] = 0xA;
    r202Work2->catapults_0[0].field_36[r202Work2->catapults_0[0].field_3A++] = 0x12;
  }
  v14 = r202Work2->catapults_0[0].field_3A;
  if ( v14 < 4u )
  {
    r202Work2->catapults_0[0].field_32[v14] = 0xC;
    r202Work2->catapults_0[0].field_36[r202Work2->catapults_0[0].field_3A++] = 0xFF;
  }
  r202Work2->catapults_0[0].parabolaHeight_40 = 7000.0;
  r202Work2->catapults_0[2].deltaTimeRelated_1C = 0.0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    g_R202_work->unkTask_1E4 = SceExec(0x14u, r202_catapultGetEm_499A30, 0, 0, SCE_PRIO_2, 0);
  g_R202_work->checkCatapultTask_154 = SceExec(0x14u, r202_checkCatapult, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// R202Init
// FO: 0x0049AE40 | RVA: 0x0049BA40 | VA: 0x0089BA40 | address: VERIFIED
// 1.1.0 FO: 0x0049C0B0 | RVA: 0x0049CCB0 | VA: 0x0089CCB0 | code: same
// address taken by: prologSt2
//======================================================================
void R202Init()
{
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  cObjScr *scrObj7;
  cObjScr *scrObj8;
  R202_WORK_mb *r202Work;
  cObjScr *ObjPtr;
  cObjScr *scrObj9;
  cObjScr *scrObj10;
  cObjScr *scrObj11;
  cObjScr *scrObj12;
  R202_WORK_mb *r202Work2;
  cObjScr **p_objScr_0x68;
  cObjScr *scrObj13;
  R202_WORK_mb *r202Work3;
  R202_WORK_mb *r202Work4;
  cObjScr *objScr_0x34;
  cObjScr *objScr_0x33;
  double y;
  cObjScr *objScr_0x68;
  double v23;
  cObjScr *scrObj14;
  cObjScr *scrObj15;
  cObjScr *scrObj16;
  cObjScr *scrObj17;
  cObj *obj;
  R202_WORK_mb *r202Work5;
  Vec ang;
  Vec pAng;
  Vec pPos;

  g_R202_work = (R202_WORK_mb *)mem_calloc(0x1E8u, 0, 0, 1, 0xDu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    ObjPtr = SmdGetObjPtr(0x2C);
    ObjPtr->be_flag_4 &= ~2u;
    scrObj9 = SmdGetObjPtr(0x6E);
    scrObj9->be_flag_4 &= ~2u;
    scrObj10 = SmdGetObjPtr(0x6D);
    scrObj10->be_flag_4 |= 2u;
    scrObj11 = SmdGetObjPtr(0x70);
    scrObj11->be_flag_4 |= 2u;
  }
  else
  {
    r202_initCatapult();
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    {
      scrObj5 = SmdGetObjPtr(0x2C);
      scrObj5->be_flag_4 &= ~2u;
      scrObj6 = SmdGetObjPtr(0x6E);
      scrObj6->be_flag_4 &= ~2u;
      scrObj7 = SmdGetObjPtr(0x6D);
      scrObj7->be_flag_4 |= 2u;
      scrObj8 = SmdGetObjPtr(0x70);
      scrObj8->be_flag_4 |= 2u;
      SceExec(0x14u, r202_checkBgmPlay, 0, 0, SCE_PRIO_2, 0);
      r202Work = g_R202_work;
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      cEmWrap::setPtr(&r202Work->emWrap_180, 0x2A, 2, 0);
      cEmWrap::setFlag(&g_R202_work->emWrap_180, 1);
    }
    else
    {
      SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r202_CatapultGo, 0, 1u);
      scrObj = SmdGetObjPtr(0x2C);
      scrObj->be_flag_4 |= 2u;
      scrObj2 = SmdGetObjPtr(0x6E);
      scrObj2->be_flag_4 |= 2u;
      scrObj3 = SmdGetObjPtr(0x6D);
      scrObj3->be_flag_4 &= ~2u;
      scrObj4 = SmdGetObjPtr(0x70);
      scrObj4->be_flag_4 &= ~2u;
    }
  }
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  g_R202_work->objSmd_13C = SetObjSmd(
                              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2A],
                              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2B],
                              (Vec *)&stru_72D5FC,
                              &ang,
                              0x10u,
                              1);
  g_R202_work->objScr_0x33_134 = SmdGetObjPtr(0x33);
  scrObj12 = SmdGetObjPtr(0x34);
  r202Work2 = g_R202_work;
  g_R202_work->objScr_0x34_138 = scrObj12;
  p_objScr_0x68 = &r202Work2->objScr_0x68_140;
  scrObj13 = SmdGetObjPtr(0x68);
  r202Work3 = g_R202_work;
  *p_objScr_0x68 = scrObj13;
  r202Work3->objScr_0x33_134->be_flag_4 |= 0x20u;
  r202Work3->objScr_0x34_138->be_flag_4 |= 0x20u;
  (*p_objScr_0x68)->be_flag_4 |= 0x20u;
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  g_R202_work->satPtr_1E0 = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &pPos,
                              &pAng,
                              1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    {
      SceAtSetEnable(3u, 0);
      scrObj16 = SmdGetObjPtr(0x25);
      scrObj16->be_flag_4 &= ~2u;
      scrObj17 = SmdGetObjPtr(0x6A);
      scrObj17->be_flag_4 |= 2u;
      SceAtSetEnable(0x11u, 0);
      SceAtSetEnable(0x15u, 0);
      SceAtSetEnable(0x16u, 1);
      if ( (pG->Em_flg_502C[2][1] & 0x8000) != 0
        || (pG->Em_flg_502C[3][1] & 0x8000) != 0
        || (pG->Em_flg_502C[4][0] & 2) != 0 )
      {
        if ( pG->curEmListNumber_4FB3 == 2 || pG->curEmListNumber_4FB3 == 3 )
        {
          EmListSetAlive(0x30u, 0);
        }
        else if ( pG->curEmListNumber_4FB3 == 4 )
        {
          EmListSetAlive(0x1Eu, 0);
        }
      }
    }
    else
    {
      SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r202_operateCannon, 0, 1u);
      scrObj14 = SmdGetObjPtr(0x25);
      scrObj14->be_flag_4 |= 2u;
      scrObj15 = SmdGetObjPtr(0x6A);
      scrObj15->be_flag_4 &= ~2u;
      SceAtSetEnable(0x15u, 0);
      SceAtSetEnable(0x16u, 0);
      r202_initEmPatrol();
    }
  }
  else
  {
    r202Work4 = g_R202_work;
    objScr_0x34 = g_R202_work->objScr_0x34_138;
    objScr_0x33 = g_R202_work->objScr_0x33_134;
    g_R202_work->objScr_0x34_posY_14C = objScr_0x34->pos_94.y;
    y = objScr_0x33->pos_94.y;
    objScr_0x68 = r202Work4->objScr_0x68_140;
    r202Work4->objScr_0x33_posY_148 = y;
    r202Work4->objScr_0x68_posY_150 = objScr_0x68->pos_94.y;
    v23 = flt_8271E8;
    objScr_0x34->pos_94.y = objScr_0x34->pos_94.y - flt_8271E8;
    r202Work4->objScr_0x33_134->pos_94.y = r202Work4->objScr_0x33_134->pos_94.y - v23;
    r202Work4->objScr_0x68_140->pos_94.y = r202Work4->objScr_0x68_140->pos_94.y - v23;
    pPos.y = v23 * -1.0;
    cSat::setCoord(r202Work4->satPtr_1E0, &pPos, &pAng);
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r202_operateCrank, 0, 4u);
    SceAtSetEnable(0x15u, 1);
    SceAtSetEnable(0x16u, 0);
    r202_initEmPatrol();
  }
  obj = cManager_cObj_::create(&ObjMgr, 2);
  r202Work5 = g_R202_work;
  g_R202_work->cObj_id0x2_144 = obj;
  obj->pos_94.x = 20221.0;
  r202Work5->cObj_id0x2_144->pos_94.y = 0.0;
  r202Work5->cObj_id0x2_144->pos_94.z = -26500.0;
  cAtariInfo::init0(&r202Work5->cObj_id0x2_144->atari_2B4, 0.0, 0.0, 0.0, 0.0, 3000.0, 3000.0, 50000.0, 0, 0x10u, 0);
  SceSetItemEvent(0x13, 0x81, 4u, 6, r202_openBox, r202_openedBox, 0, 0);
  SceSetItemEvent(0x14, 0x83, 5u, 7, r202_openBox, r202_openedBox, (void *)1, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    SceAtDataSet_exec(0x17u, SCE_LEVEL_ANY, 0, r202_execEmSet2, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r202_execShowView, 0, 1u);
}

//======================================================================
// dynInit_flt_87CF60_plusPi_700710
// FO: 0x006FFB10 | RVA: 0x00700710 | VA: 0x00B00710 | address: VERIFIED
// 1.1.0 FO: 0x00700E60 | RVA: 0x00701A60 | VA: 0x00B01A60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CF60_plusPi_700710()
{
  flt_87CF60 = flt_8271D0 + 3.141592741012573;
}

