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
void __cdecl r202_execShowView_end()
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
  ROOM_SAVE_DATA *RoomSavePtr; // eax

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
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  __int16 v1[6]; // [esp+0h] [ebp-18h] BYREF
  __int16 v2[6]; // [esp+Ch] [ebp-Ch] BYREF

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
void __cdecl r202_openBox_main(int a1, char a2)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // esi
  int v4; // edi
  Vec b; // [esp+Ch] [ebp-1Ch] BYREF
  Vec src; // [esp+18h] [ebp-10h] BYREF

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
  v3 = ObjPtr;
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
        PSVECAdd(&v3->childParts_F4->ang_A0, &b, &v3->childParts_F4->ang_A0);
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
void __cdecl r202_openedBox(int a1)
{
  r202_openBox_main(a1, 1);
}

//======================================================================
// r202_openBox
// FO: 0x004985B0 | RVA: 0x004991B0 | VA: 0x008991B0 | address: VERIFIED
// 1.1.0 FO: 0x00499820 | RVA: 0x0049A420 | VA: 0x0089A420 | code: same
// address taken by: R202Init
//======================================================================
void __cdecl r202_openBox(int a1)
{
  r202_openBox_main(a1, 0);
}

//======================================================================
// r202_checkBgmPlay
// FO: 0x004985D0 | RVA: 0x004991D0 | VA: 0x008991D0 | address: VERIFIED
// 1.1.0 FO: 0x00499840 | RVA: 0x0049A440 | VA: 0x0089A440 | code: same
// address taken by: R202Init, r202_operateCannon
//======================================================================
void __cdecl r202_checkBgmPlay(void *a1)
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
//======================================================================
void __thiscall cPatrol::getNextTarget(cPatrol *this, Vec *a2)
{
  cEmWrap *v2; // eax

  if ( ++this->curTarget_C > 1 )
    this->curTarget_C = 0;
  v2 = (cEmWrap *)&this->targets_10[this->curTarget_C];
  *a2 = *(Vec *)v2;
}

//======================================================================
// r202_checkEmPatrol
// FO: 0x004986F0 | RVA: 0x004992F0 | VA: 0x008992F0 | address: VERIFIED
// 1.1.0 FO: 0x00499960 | RVA: 0x0049A560 | VA: 0x0089A560 | code: same
// address taken by: r202_initEmPatrol
//======================================================================
void __cdecl r202_checkEmPatrol(cPatrol *pPatrol)
{
  Vec *v1; // eax
  Vec v2; // [esp+8h] [ebp-10h] BYREF

LABEL_1:
  if ( ++pPatrol->curTarget_C > 1 )
    pPatrol->curTarget_C = 0;
  v1 = &pPatrol->targets_10[pPatrol->curTarget_C];
  v2 = *v1;
  cEmWrap::setGoto(&pPatrol->emWrap_0, &v2, 6);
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
void __cdecl r202_initEmPatrol()
{
  R202_WORK_mb *v0; // eax
  R202_WORK_mb *v1; // eax

  cEmWrap::setEm(&g_R202_work->patrols_18C[0].emWrap_0, 0x2Cu, 2, 0, 1, 1);
  v0 = g_R202_work;
  g_R202_work->patrols_18C[0].targets_10[0].x = 13401.0;
  v0->patrols_18C[0].targets_10[0].y = 3200.0;
  v0->patrols_18C[0].targets_10[0].z = -22270.0;
  v0->patrols_18C[0].targets_10[1].x = 6305.0;
  v0->patrols_18C[0].targets_10[1].y = 3200.0;
  v0->patrols_18C[0].curTarget_C = 1;
  v0->patrols_18C[0].targets_10[1].z = -22288.0;
  cEmWrap::setEm(&v0->patrols_18C[1].emWrap_0, 0x32u, 2, 0, 1, 1);
  v1 = g_R202_work;
  g_R202_work->patrols_18C[1].targets_10[0].x = 6564.0;
  v1->patrols_18C[1].targets_10[0].y = 3200.0;
  v1->patrols_18C[1].targets_10[0].z = -23599.0;
  v1->patrols_18C[1].targets_10[1].x = 13910.0;
  v1->patrols_18C[1].targets_10[1].y = 3200.0;
  v1->patrols_18C[1].curTarget_C = 0;
  v1->patrols_18C[1].targets_10[1].z = -23208.0;
  if ( cEmWrap::isAlive(&v1->patrols_18C[0].emWrap_0) )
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
void __cdecl r202_changeIdoSmd(char a1)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // eax

  ObjPtr = SmdGetObjPtr(0x2C);
  if ( a1 == 1 )
  {
    ObjPtr->be_flag_4 &= ~2u;
    v2 = SmdGetObjPtr(0x6E);
    v2->be_flag_4 &= ~2u;
    v3 = SmdGetObjPtr(0x6D);
    v3->be_flag_4 |= 2u;
    v4 = SmdGetObjPtr(0x70);
    v4->be_flag_4 |= 2u;
  }
  else
  {
    ObjPtr->be_flag_4 |= 2u;
    v5 = SmdGetObjPtr(0x6E);
    v5->be_flag_4 |= 2u;
    v6 = SmdGetObjPtr(0x6D);
    v6->be_flag_4 &= ~2u;
    v7 = SmdGetObjPtr(0x70);
    v7->be_flag_4 &= ~2u;
  }
}

//======================================================================
// r202_waitRockImpact
// FO: 0x00498A50 | RVA: 0x00499650 | VA: 0x00899650 | address: VERIFIED
// 1.1.0 FO: 0x00499CC0 | RVA: 0x0049A8C0 | VA: 0x0089A8C0 | code: same
// address taken by: r202_CatapultGo, r202_CatapultGo_end
//======================================================================
void __cdecl r202_waitRockImpact(cEm *a1)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax

  while ( cEm::checkStatus(a1, EM_STATUS_ACTIVE) )
    SceSleep(1u);
  ObjPtr = SmdGetObjPtr(0x2C);
  ObjPtr->be_flag_4 &= ~2u;
  v2 = SmdGetObjPtr(0x6E);
  v2->be_flag_4 &= ~2u;
  v3 = SmdGetObjPtr(0x6D);
  v3->be_flag_4 |= 2u;
  v4 = SmdGetObjPtr(0x70);
  v4->be_flag_4 |= 2u;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  SndCall(6u, 0xBu, 0, 0, 0, 0);
}

//======================================================================
// r202_CatapultGo_end
// FO: 0x00498B10 | RVA: 0x00499710 | VA: 0x00899710 | address: VERIFIED
// 1.1.0 FO: 0x00499D80 | RVA: 0x0049A980 | VA: 0x0089A980 | code: same
// called by: r202_CatapultGo
//======================================================================
void __cdecl r202_CatapultGo_end()
{
  cEmRock *emRockPtr_10; // esi
  R202_WORK_mb *v1; // ecx

  if ( (pG->Flags_ROOM_0_174[0] & 0x2000000) == 0 )
  {
    emRockPtr_10 = g_R202_work->catapults_0[2].emRockPtr_10;
    cEmWrap::setFlag(&g_R202_work->emWrap_180, 1);
    g_R202_work->catapults_0[2].r_no_0_18 = 5;
    SceExec(0x14u, r202_waitRockImpact, emRockPtr_10, 4u, SCE_PRIO_2, 0);
  }
  cEmWrap::setNoSuspend(&g_R202_work->emWrap_180, 0);
  cEmWrap::setNoSuspend(&g_R202_work->catapults_0[2].emWrap_4, 0);
  g_R202_work->catapults_0[2].emRockPtr_10->setNoSuspend(g_R202_work->catapults_0[2].emRockPtr_10, 0);
  v1 = g_R202_work;
  g_R202_work->checkCatapultTask_154->pTask_8->kind_7 &= ~2u;
  if ( v1->unkTask_1E4 )
    SceKill(v1->unkTask_1E4);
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
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R202_WORK_mb *v1; // eax
  cEmRock *emRockPtr_10; // esi
  R202_WORK_mb *v3; // ecx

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
  v1 = g_R202_work;
  g_R202_work->checkCatapultTask_154->pTask_8->kind_7 |= 2u;
  v1->catapults_0[2].field_24.x = 21929.0;
  v1->catapults_0[2].field_22 = 1;
  v1->catapults_0[2].field_24.y = 5598.0;
  v1->catapults_0[2].hitCheckPassed_3C = 1;
  v1->catapults_0[2].field_24.z = -37644.0;
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  emRockPtr_10 = v1->catapults_0[2].emRockPtr_10;
  EstSet_0(
    emRockPtr_10,
    0xFFFFFFFF,
    0,
    0,
    1u,
    0,
    ESP_CORE_FLAG_NO_SUSPEND,
    emRockPtr_10->EffKindId_4A8,
    emRockPtr_10,
    0);
  SceSleep(0x3Cu);
  v3 = g_R202_work;
  pG->Flags_ROOM_0_174[0] |= 0x2000000u;
  cEmWrap::setFlag(&v3->emWrap_180, 1);
  g_R202_work->catapults_0[2].r_no_0_18 = 5;
  SceExec(0x14u, r202_waitRockImpact, emRockPtr_10, 0, SCE_PRIO_2, 0);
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
void __cdecl __noreturn r202_catapultGetEm_499A30()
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
//======================================================================
void __thiscall cCatapult::setNewArea(cCatapult *this, char a2, uint8_t a3)
{
  uint8_t v3; // al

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
  unsigned int i; // esi
  cEmRock *emRockPtr_10; // eax

  for ( i = 0; i < 4; ++i )
  {
    emRockPtr_10 = g_R202_work->catapults_0[i].emRockPtr_10;
    if ( emRockPtr_10 && (emRockPtr_10->be_flag_4 & 0x201) == 1 )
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
void __cdecl r202_setFireAll()
{
  R202_WORK_mb *v0; // eax

  v0 = g_R202_work;
  g_R202_work->catapults_0[0].field_3D = 1;
  v0->catapults_0[1].field_3D = 1;
  v0->catapults_0[2].field_3D = 1;
  v0->catapults_0[3].field_3D = 1;
}

//======================================================================
// cCatapult::checkHitArea
// FO: 0x00498F60 | RVA: 0x00499B60 | VA: 0x00899B60 | address: VERIFIED
// 1.1.0 FO: 0x0049A1D0 | RVA: 0x0049ADD0 | VA: 0x0089ADD0 | code: same
// called by: cCatapult::move
//======================================================================
bool __thiscall cCatapult::checkHitArea(cCatapult *this)
{
  int v2; // ebx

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
//======================================================================
void __thiscall cCatapult::setRock(cCatapult *this)
{
  cObj *objSmdPtr_14; // eax
  Vec v2; // [esp+0h] [ebp-Ch]

  objSmdPtr_14 = this->objSmdPtr_14;
  v2.x = 0.0 / objSmdPtr_14->scale_AC.x;
  v2.y = 800.0 / objSmdPtr_14->scale_AC.y;
  v2.z = -2400.0 / objSmdPtr_14->scale_AC.z;
  this->emRockPtr_10->pos_94 = v2;
  cEmRock::setParent(this->emRockPtr_10, (cEm *)this->objSmdPtr_14, 0, 0);
}

//======================================================================
// r202_getTargetPos
// FO: 0x00499030 | RVA: 0x00499C30 | VA: 0x00899C30 | address: VERIFIED
// 1.1.0 FO: 0x0049A2A0 | RVA: 0x0049AEA0 | VA: 0x0089AEA0 | code: same
// called by: cCatapult::throwRock
//======================================================================
void __usercall r202_getTargetPos(Vec *a1@<esi>)
{
  float scale; // [esp+0h] [ebp-20h]
  Vec b; // [esp+4h] [ebp-1Ch] BYREF
  Vec a; // [esp+10h] [ebp-10h] BYREF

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
  PSVECAdd(&a, &b, a1);
}

//======================================================================
// r202_operateCannon
// FO: 0x00499130 | RVA: 0x00499D30 | VA: 0x00899D30 | address: VERIFIED
// 1.1.0 FO: 0x0049A3A0 | RVA: 0x0049AFA0 | VA: 0x0089AFA0 | code: same
// address taken by: R202Init, r202_operateCrank
//======================================================================
SCE_TASK *r202_operateCannon()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  MODULE_DAT *v3; // esi
  DWORD v4; // eax
  double v5; // st7
  cEm *ppEm; // [esp+Ch] [ebp-14h] BYREF
  Vec newPos; // [esp+10h] [ebp-10h] BYREF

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
  v2 = SmdGetObjPtr(0x6A);
  v2->be_flag_4 |= 2u;
  SceSleep(0x3Cu);
  SceDestroyEm(0x10, 0x20);
  v3 = SearchEmModule(0x11u);
  if ( v3 )
  {
    EspDataRelease(0x10u, 0, 1);
    InitModule(v3);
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
    v4 = pG->Flags_ROOM_0_174[0];
    if ( (v4 & 0x1000000) != 0 )
    {
      if ( (v4 & 0x800000) != 0 )
      {
        newPos.x = -6366.0;
        newPos.y = 6600.0;
        v5 = -39153.0;
      }
      else
      {
        if ( (v4 & 0x400000) != 0 )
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
  int v0; // ebx
  cObj *objSmd_13C; // edx
  Vec *p_ang_A0; // esi
  cPlayer *v3; // edi
  double v4; // st7
  int v5; // esi
  uint32_t *pRoom_40; // eax
  uint32_t v7; // edx
  uint32_t v8; // esi
  uint32_t **p_pRoom_40; // ecx
  uint32_t *v10; // ebx
  int v11; // eax
  uint16_t *v12; // edx
  uint16_t *v13; // esi
  double v14; // st6
  R202_WORK_mb *v15; // eax
  double v16; // st7
  R202_WORK_mb *v17; // ecx
  cObjScr *objScr_0x34_138; // edx
  unsigned int v19; // eax
  GLOBAL_WK *v20; // ecx
  double v21; // st7
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  float v23; // [esp+4h] [ebp-5Ch]
  int v24; // [esp+1Ch] [ebp-44h]
  float v25; // [esp+20h] [ebp-40h]
  float v26; // [esp+24h] [ebp-3Ch]
  int v27; // [esp+28h] [ebp-38h]
  float v28; // [esp+28h] [ebp-38h]
  float v29; // [esp+28h] [ebp-38h]
  float v30; // [esp+2Ch] [ebp-34h]
  float v31; // [esp+2Ch] [ebp-34h]
  float v32; // [esp+30h] [ebp-30h]
  float v33; // [esp+34h] [ebp-2Ch]
  float v34; // [esp+34h] [ebp-2Ch]
  Vec ang; // [esp+38h] [ebp-28h] BYREF
  Vec pos; // [esp+44h] [ebp-1Ch] BYREF
  Vec src; // [esp+50h] [ebp-10h] BYREF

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
  objSmd_13C = g_R202_work->objSmd_13C;
  src.z = -500.0;
  PSMTXMultVec(objSmd_13C->mat_C, &src, &src);
  src.y = pPL->pos_94.y;
  pPL->ang_A0.y = g_R202_work->objSmd_13C->ang_A0.y - flt_8271D4 * 90.0;
  p_ang_A0 = &pPL->ang_A0;
  v3 = pPL;
  cModel::setPos(pPL, &src);
  cModel::setAng(v3, p_ang_A0);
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
            pRoom_40 = pG->pRoom_40;
            v7 = pRoom_40[0x23];
            v8 = pRoom_40[0x2E];
            p_pRoom_40 = &pG->pRoom_40;
            break;
          case 2:
            pRoom_40 = pG->pRoom_40;
            v7 = pRoom_40[0x24];
            v8 = pRoom_40[0x2F];
            p_pRoom_40 = &pG->pRoom_40;
            break;
          case 3:
            pRoom_40 = pG->pRoom_40;
            v7 = pRoom_40[0x25];
            v8 = pRoom_40[0x30];
            p_pRoom_40 = &pG->pRoom_40;
            break;
          case 4:
            pRoom_40 = pG->pRoom_40;
            v7 = pRoom_40[0x26];
            v8 = pRoom_40[0x31];
            p_pRoom_40 = &pG->pRoom_40;
            break;
          case 5:
            pRoom_40 = pG->pRoom_40;
            v7 = pRoom_40[0x27];
            v8 = pRoom_40[0x32];
            p_pRoom_40 = &pG->pRoom_40;
            break;
          case 6:
            pRoom_40 = pG->pRoom_40;
            v7 = pRoom_40[0x28];
            v8 = pRoom_40[0x33];
            p_pRoom_40 = &pG->pRoom_40;
            break;
          case 7:
            pRoom_40 = pG->pRoom_40;
            v7 = pRoom_40[0x29];
            v8 = pRoom_40[0x34];
            p_pRoom_40 = &pG->pRoom_40;
            break;
          default:
            pRoom_40 = pG->pRoom_40;
            v7 = pRoom_40[0x22];
            v8 = pRoom_40[0x2D];
            p_pRoom_40 = &pG->pRoom_40;
            break;
        }
        v10 = pRoom_40;
        v11 = *(unsigned __int16 *)((char *)pRoom_40 + v7);
        v12 = (uint16_t *)((char *)v10 + v7);
        v13 = (uint16_t *)((char *)v10 + v8);
        v30 = (float)v11;
        v33 = pPL->Motion_1D8.Seq_frame_B8 / (double)pPL->Motion_1D8.Seq_frame_num_BC;
        v14 = v30;
        v31 = v33 * v30;
        v34 = v31 + pG->deltaTime_70;
        if ( v34 >= v14 )
          v34 = v4;
        cModel::motionSet(
          pPL,
          (uint16_t *)((char *)*p_pRoom_40 + (*p_pRoom_40)[0x21]),
          3u,
          (int)v34,
          (MOTION_FLAGS_mb)5u,
          v12);
        cModel::motionSet(
          g_R202_work->objSmd_13C,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
          3u,
          (int)v34,
          (MOTION_FLAGS_mb)5u,
          v13);
        v4 = 0.0;
        v0 = v27;
        v5 = v24;
      }
      v23 = v4;
      if ( MotionCheckCrossFrame(&pPL->Motion_1D8, v23) )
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
      v15 = g_R202_work;
      v16 = (double)(v5 + 1) * 3.0;
      g_R202_work->objScr_0x34_138->pos_94.y = pG->deltaTime_70 * v16 + g_R202_work->objScr_0x34_138->pos_94.y;
      v15->objScr_0x33_134->pos_94.y = pG->deltaTime_70 * v16 + v15->objScr_0x33_134->pos_94.y;
      v15->objScr_0x68_140->pos_94.y = v16 * pG->deltaTime_70 + v15->objScr_0x68_140->pos_94.y;
      pos.x = 0.0;
      pos.y = 0.0;
      pos.z = 0.0;
      ang.x = 0.0;
      ang.y = 0.0;
      ang.z = 0.0;
      pos.y = v15->objScr_0x34_138->pos_94.y - v15->objScr_0x34_posY_14C;
      cSat::setCoord(v15->satPtr_1E0, &pos, &ang);
      v17 = g_R202_work;
      objScr_0x34_138 = g_R202_work->objScr_0x34_138;
      if ( g_R202_work->objScr_0x34_posY_14C < (double)objScr_0x34_138->pos_94.y )
      {
        objScr_0x34_138->pos_94.y = g_R202_work->objScr_0x34_posY_14C;
        v17->objScr_0x33_134->pos_94.y = v17->objScr_0x33_posY_148;
        v17->objScr_0x68_140->pos_94.y = v17->objScr_0x68_posY_150;
        pos.y = 0.0;
        cSat::setCoord(v17->satPtr_1E0, &pos, &ang);
        break;
      }
      v19 = KeyTrgCheck(KEY_A);
      v20 = pG;
      if ( v19 )
      {
        v28 = pG->deltaTime_70 + 0.0;
        if ( v28 > (double)v26 )
        {
          v29 = 0.0 - pG->deltaTime_70;
          if ( v29 < (double)v26 )
          {
            VibSetData((uint32_t)pG->pCore_48 + pG->pCore_48[7], 0x11u, 1u);
            v20 = pG;
            v26 = 1.0 - pG->deltaTime_70 + 15.0;
          }
        }
        v32 = v32 + v25;
        v21 = 0.0;
        v25 = 0.0;
        if ( v32 > 159.0 )
          v32 = 1.0 - v20->deltaTime_70 + 159.0;
      }
      else
      {
        v21 = 0.0;
      }
      v26 = v26 - v20->deltaTime_70;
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
// 8271D4: using guessed type float flt_8271D4;

//======================================================================
// r202_setRock
// FO: 0x0049A020 | RVA: 0x0049AC20 | VA: 0x0089AC20 | address: VERIFIED
// 1.1.0 FO: 0x0049B290 | RVA: 0x0049BE90 | VA: 0x0089BE90 | code: same
// address taken by: cCatapult::move
//======================================================================
void __cdecl r202_setRock(cCatapult *a1)
{
  unsigned int v1; // ebx
  cEm *Ptr; // eax
  int v3; // edi
  float v4; // [esp+Ch] [ebp-20h]
  Vec pPos; // [esp+10h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+1Ch] [ebp-10h] BYREF

  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  cEmWrap::setFlag(&a1->emWrap_4, 1);
  v1 = 0;
  cEmWrap::motionSet(
    &a1->emWrap_4,
    (unsigned __int16 *)((char *)pG->pRoom_40 + pG->pRoom_40[0x35]),
    0xAu,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  SceSleep(0x36u);
  if ( cEmWrap::getHp(&a1->emWrap_4) <= 0 )
  {
    a1->task_setRock_44 = 0;
  }
  else
  {
    a1->emRockPtr_10 = SetRock(
                         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
                         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
                         &pPos,
                         &pAng,
                         0);
    if ( cEmWrap::getPtr(&a1->emWrap_4) )
    {
      Ptr = cEmWrap::getPtr(&a1->emWrap_4);
      cEmRock::setParent(a1->emRockPtr_10, Ptr, 0xAu, 0);
    }
    do
    {
      if ( cEmWrap::getHp(&a1->emWrap_4) <= 0 )
      {
        cEmRock::setTransMode(a1->emRockPtr_10, 0);
        goto LABEL_10;
      }
      SceSleep(1u);
      ++v1;
    }
    while ( v1 < 0x32 );
    if ( cEmWrap::checkStatus(&a1->emWrap_4, EM_STATUS_ACTIVE) )
    {
      cCatapult::setRock(a1);
      a1->objSmdPtr_14->childParts_F4->ang_A0.x = 0.0;
      v3 = 0xA;
      do
      {
        v4 = (-0.2413700073957443 - 0.0) / 10.0;
        a1->objSmdPtr_14->childParts_F4->ang_A0.x = v4 + a1->objSmdPtr_14->childParts_F4->ang_A0.x;
        SceSleep(1u);
        --v3;
      }
      while ( v3 );
      a1->field_21 = 1;
    }
LABEL_10:
    a1->task_setRock_44 = 0;
  }
}

//======================================================================
// cCatapult::throwRock
// FO: 0x0049A210 | RVA: 0x0049AE10 | VA: 0x0089AE10 | address: VERIFIED
// 1.1.0 FO: 0x0049B480 | RVA: 0x0049C080 | VA: 0x0089C080 | code: same
// called by: r202_throwRock
//======================================================================
void __thiscall cCatapult::throwRock(cCatapult *this)
{
  bool v2; // zf
  cEmRock *emRockPtr_10; // eax
  float y; // edx
  float z; // eax
  char v6; // al
  SCE_AT_DATA *v7; // eax
  Vec spd; // [esp+8h] [ebp-28h] BYREF
  Vec src; // [esp+14h] [ebp-1Ch] BYREF
  Vec pos; // [esp+20h] [ebp-10h] BYREF

  v2 = this->field_22 == 1;
  emRockPtr_10 = this->emRockPtr_10;
  src.x = emRockPtr_10->childParts_F4->cEm::cModel::mat_C[0][3];
  src.y = emRockPtr_10->childParts_F4->cEm::cModel::mat_C[1][3];
  src.z = emRockPtr_10->childParts_F4->cEm::cModel::mat_C[2][3];
  if ( v2 )
  {
    y = this->field_24.y;
    z = this->field_24.z;
    pos.x = this->field_24.x;
    pos.y = y;
    pos.z = z;
  }
  else
  {
    v6 = this->field_36[this->field_3B];
    if ( v6 < 0 )
    {
      r202_getTargetPos(&pos);
    }
    else
    {
      v7 = SceAtPtr(v6);
      AreaGetInsidePos(&pos, &v7->HitData_4);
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
void __cdecl r202_throwRock(cCatapult *a1)
{
  int v2; // edi
  int v3; // edi
  double v4; // st7
  double v5; // st6
  float v6; // [esp+8h] [ebp-8h]
  float v7; // [esp+Ch] [ebp-4h]
  float v8; // [esp+18h] [ebp+8h]
  float i; // [esp+18h] [ebp+8h]
  float v10; // [esp+18h] [ebp+8h]

  a1->objSmdPtr_14->childParts_F4->ang_A0.x = -0.24137001;
  v2 = 0xA;
  do
  {
    a1->objSmdPtr_14->childParts_F4->ang_A0.x = a1->objSmdPtr_14->childParts_F4->ang_A0.x + 0.1398699879646301;
    SceSleep(1u);
    --v2;
  }
  while ( v2 );
  cCatapult::throwRock(a1);
  v6 = -2.0 * flt_8271D4;
  v8 = flt_8271D4 * -4.0;
  a1->objSmdPtr_14->childParts_F4->ang_A0.x = v8 + a1->objSmdPtr_14->childParts_F4->ang_A0.x;
  for ( i = v8 + v6; a1->objSmdPtr_14->childParts_F4->ang_A0.x >= -0.2413700073957443; i = i + v6 )
  {
    SceSleep(1u);
    a1->objSmdPtr_14->childParts_F4->ang_A0.x = a1->objSmdPtr_14->childParts_F4->ang_A0.x + i;
  }
  a1->objSmdPtr_14->childParts_F4->ang_A0.x = -0.24137001;
  v3 = 4;
  v4 = i;
  v5 = (float)-0.24137001;
  do
  {
    v7 = v5 * 0.5;
    v10 = v4 * -0.5;
    while ( 1 )
    {
      a1->objSmdPtr_14->childParts_F4->ang_A0.x = a1->objSmdPtr_14->childParts_F4->ang_A0.x + v10;
      v10 = v10 + v6;
      if ( a1->objSmdPtr_14->childParts_F4->ang_A0.x < (double)v7 && v10 < 0.0 )
        break;
      SceSleep(1u);
    }
    --v3;
    v5 = v7;
    v4 = v10;
    a1->objSmdPtr_14->childParts_F4->ang_A0.x = v7;
  }
  while ( v3 );
  a1->task_throwRock_48 = 0;
}
// 8271D4: using guessed type float flt_8271D4;

//======================================================================
// cCatapult::move
// FO: 0x0049A540 | RVA: 0x0049B140 | VA: 0x0089B140 | address: VERIFIED
// 1.1.0 FO: 0x0049B7B0 | RVA: 0x0049C3B0 | VA: 0x0089C3B0 | code: same
// called by: r202_checkCatapult
//======================================================================
void __thiscall cCatapult::move(cCatapult *this)
{
  R202_WORK_mb *v2; // eax
  R202_WORK_mb *v3; // eax
  GLOBAL_WK *v4; // ecx
  uint8_t v5; // al
  Vec pos; // [esp+8h] [ebp-10h] BYREF

  if ( cEmWrap::isActive(&this->emWrap_4)
    && cEmWrap::checkStatus(&this->emWrap_4, EM_STATUS_ACTIVE)
    && cEmWrap::getHp(&this->emWrap_4) > 0
    && this->field_30 )
  {
    switch ( this->r_no_0_18 )
    {
      case 0u:
        if ( FixedFrame::operator<=(&this->deltaTimeRelated_1C, 0) )
          this->r_no_0_18 = 1;
        this->deltaTimeRelated_1C = this->deltaTimeRelated_1C - pG->deltaTime_70;
        break;
      case 1u:
        this->task_setRock_44 = SceExec(0x14u, r202_setRock, this, 0, SCE_PRIO_2, 0);
        this->field_21 = 0;
        this->r_no_0_18 = 2;
        break;
      case 2u:
        if ( this->field_21 == 1 && Flags_ROOM_CheckBit(0) )
          this->r_no_0_18 = 3;
        break;
      case 3u:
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
      case 4u:
        if ( FixedFrame::operator<=(&this->deltaTimeRelated_1C, 0)
          && FixedFrame::operator<=(&g_R202_work->deltaTimeRelated_130, 0)
          && cCatapult::checkHitArea(this)
          && (this->hitCheckPassed_3C || this->field_3D == 1) )
        {
          v2 = g_R202_work;
          this->field_3D = 0;
          v2->deltaTimeRelated_130 = 15.0;
          v2->deltaTimeRelated_130 = 1.0 - pG->deltaTime_70 + 15.0;
          this->r_no_0_18 = 5;
        }
        this->deltaTimeRelated_1C = this->deltaTimeRelated_1C - pG->deltaTime_70;
        break;
      case 5u:
        if ( this->hitCheckPassed_3C )
        {
          if ( cEmWrap::isActive(&g_R202_work->emWrap_180) )
          {
            cEmWrap::getPos(&this->emWrap_4, &pos);
            SndCall(6u, 3u, &pos, 0, 0, 0);
          }
          v3 = g_R202_work;
          g_R202_work->catapults_0[0].field_3D = 1;
          v3->catapults_0[1].field_3D = 1;
          v3->catapults_0[2].field_3D = 1;
          v3->catapults_0[3].field_3D = 1;
        }
        else
        {
          v3 = g_R202_work;
        }
        v3->deltaTimeRelated_130 = 15.0;
        v4 = pG;
        v3->deltaTimeRelated_130 = 1.0 - pG->deltaTime_70 + 15.0;
        this->deltaTimeRelated_1C = 30.0;
        this->deltaTimeRelated_1C = 1.0 - v4->deltaTime_70 + 30.0;
        this->r_no_0_18 = 6;
        break;
      case 6u:
        if ( FixedFrame::operator<=(&this->deltaTimeRelated_1C, 0) )
          this->r_no_0_18 = 7;
        this->deltaTimeRelated_1C = this->deltaTimeRelated_1C - pG->deltaTime_70;
        break;
      case 7u:
        this->task_throwRock_48 = SceExec(0x14u, r202_throwRock, this, 0, SCE_PRIO_2, 0);
        this->r_no_0_18 = 8;
        break;
      case 8u:
        if ( this->field_20 == 1 )
        {
          this->field_20 = 1;
          v5 = Rnd();
          FixedFrame::operator=(&this->deltaTimeRelated_1C, v5 / 0xA);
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
void __cdecl r202_checkCatapult()
{
  unsigned int i; // esi
  int v1; // ebx
  int v2; // edi
  unsigned int j; // esi
  cCatapult *v4; // ecx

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
      v4 = &g_R202_work->catapults_0[j];
      g_R202_work->catapults_0[j].hitCheckPassed_3C = v1 == v2;
      cCatapult::move(v4);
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
void __cdecl r202_initCatapult()
{
  unsigned int v0; // edi
  float *v1; // ebx
  cObjScr *ObjPtr; // eax
  R202_WORK_mb *v3; // ecx
  cCatapult *v4; // esi
  double v5; // st7
  uint32_t v6; // edx
  R202_WORK_mb *v7; // eax
  uint8_t v8; // cl
  uint8_t v9; // cl
  uint8_t v10; // cl
  uint8_t v11; // cl
  uint8_t v12; // cl
  uint8_t v13; // cl
  uint8_t v14; // cl
  float v15; // [esp+0h] [ebp-44h]
  int v16; // [esp+10h] [ebp-34h]
  float v17[11]; // [esp+14h] [ebp-30h] BYREF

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
    *(_WORD *)&g_R202_work->catapults_0[v0].field_30 = 0x101;
    ObjPtr = SmdGetObjPtr(*((_DWORD *)v1 + 0xFFFFFFFF));
    v3 = g_R202_work;
    v15 = *v1;
    g_R202_work->catapults_0[v0].objSmdPtr_14 = ObjPtr;
    ObjPtr->be_flag_4 |= 0x20u;
    v4 = &v3->catapults_0[v0];
    v5 = LIMIT_ANGLE(v15);
    v6 = *((_DWORD *)v1 + 1);
    v4->objSmdPtr_14->ang_A0.y = v5;
    v4->r_no_0_18 = 0;
    v4->deltaTimeRelated_1C = 0.0;
    ++v0;
    v4->parabolaHeight_40 = 3500.0;
    v1 += 3;
    v4->field_20 = 0;
    v4->field_3A = 0;
    v4->em_no_0 = v6;
    v4->task_setRock_44 = 0;
    v4->task_throwRock_48 = 0;
  }
  while ( v0 < 4 );
  v7 = g_R202_work;
  v8 = g_R202_work->catapults_0[1].field_3A;
  if ( v8 < 4u )
  {
    g_R202_work->catapults_0[1].field_32[v8] = 6;
    v7->catapults_0[1].field_36[v7->catapults_0[1].field_3A++] = 7;
  }
  v9 = v7->catapults_0[2].field_3A;
  if ( v9 < 4u )
  {
    v7->catapults_0[2].field_32[v9] = 6;
    v7->catapults_0[2].field_36[v7->catapults_0[2].field_3A++] = 0xE;
  }
  v10 = v7->catapults_0[3].field_3A;
  if ( v10 < 4u )
  {
    v7->catapults_0[3].field_32[v10] = 6;
    v7->catapults_0[3].field_36[v7->catapults_0[3].field_3A++] = 0xF;
  }
  v11 = v7->catapults_0[3].field_3A;
  if ( v11 < 4u )
  {
    v7->catapults_0[3].field_32[v11] = 8;
    v7->catapults_0[3].field_36[v7->catapults_0[3].field_3A++] = 9;
  }
  v12 = v7->catapults_0[1].field_3A;
  if ( v12 < 4u )
  {
    v7->catapults_0[1].field_32[v12] = 0xA;
    v7->catapults_0[1].field_36[v7->catapults_0[1].field_3A++] = 0xB;
  }
  v13 = v7->catapults_0[0].field_3A;
  if ( v13 < 4u )
  {
    v7->catapults_0[0].field_32[v13] = 0xA;
    v7->catapults_0[0].field_36[v7->catapults_0[0].field_3A++] = 0x12;
  }
  v14 = v7->catapults_0[0].field_3A;
  if ( v14 < 4u )
  {
    v7->catapults_0[0].field_32[v14] = 0xC;
    v7->catapults_0[0].field_36[v7->catapults_0[0].field_3A++] = 0xFF;
  }
  v7->catapults_0[0].parabolaHeight_40 = 7000.0;
  v7->catapults_0[2].deltaTimeRelated_1C = 0.0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    g_R202_work->unkTask_1E4 = SceExec(0x14u, r202_catapultGetEm_499A30, 0, 0, SCE_PRIO_2, 0);
  g_R202_work->checkCatapultTask_154 = SceExec(0x14u, r202_checkCatapult, 0, 0, SCE_PRIO_2, 0);
}
// 8271D4: using guessed type float flt_8271D4;

//======================================================================
// R202Init
// FO: 0x0049AE40 | RVA: 0x0049BA40 | VA: 0x0089BA40 | address: VERIFIED
// 1.1.0 FO: 0x0049C0B0 | RVA: 0x0049CCB0 | VA: 0x0089CCB0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R202Init()
{
  cObjScr *v0; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // eax
  R202_WORK_mb *v8; // ecx
  cObjScr *ObjPtr; // eax
  cObjScr *v10; // eax
  cObjScr *v11; // eax
  cObjScr *v12; // eax
  cObjScr *v13; // eax
  R202_WORK_mb *v14; // ecx
  cObjScr **p_objScr_0x68_140; // esi
  cObjScr *v16; // eax
  R202_WORK_mb *v17; // ecx
  R202_WORK_mb *v18; // eax
  cObjScr *objScr_0x34_138; // ecx
  cObjScr *objScr_0x33_134; // edx
  double y; // st7
  cObjScr *objScr_0x68_140; // edx
  double v23; // st7
  cObjScr *v24; // eax
  cObjScr *v25; // eax
  cObjScr *v26; // eax
  cObjScr *v27; // eax
  cObj *v28; // eax
  R202_WORK_mb *v29; // ecx
  Vec ang; // [esp+30h] [ebp-28h] BYREF
  Vec pAng; // [esp+3Ch] [ebp-1Ch] BYREF
  Vec pPos; // [esp+48h] [ebp-10h] BYREF

  g_R202_work = (R202_WORK_mb *)mem_calloc(0x1E8u, 0, 0, 1, 0xDu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    ObjPtr = SmdGetObjPtr(0x2C);
    ObjPtr->be_flag_4 &= ~2u;
    v10 = SmdGetObjPtr(0x6E);
    v10->be_flag_4 &= ~2u;
    v11 = SmdGetObjPtr(0x6D);
    v11->be_flag_4 |= 2u;
    v12 = SmdGetObjPtr(0x70);
    v12->be_flag_4 |= 2u;
  }
  else
  {
    r202_initCatapult();
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    {
      v4 = SmdGetObjPtr(0x2C);
      v4->be_flag_4 &= ~2u;
      v5 = SmdGetObjPtr(0x6E);
      v5->be_flag_4 &= ~2u;
      v6 = SmdGetObjPtr(0x6D);
      v6->be_flag_4 |= 2u;
      v7 = SmdGetObjPtr(0x70);
      v7->be_flag_4 |= 2u;
      SceExec(0x14u, r202_checkBgmPlay, 0, 0, SCE_PRIO_2, 0);
      v8 = g_R202_work;
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      cEmWrap::setPtr(&v8->emWrap_180, 0x2A, 2, 0);
      cEmWrap::setFlag(&g_R202_work->emWrap_180, 1);
    }
    else
    {
      SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r202_CatapultGo, 0, 1u);
      v0 = SmdGetObjPtr(0x2C);
      v0->be_flag_4 |= 2u;
      v1 = SmdGetObjPtr(0x6E);
      v1->be_flag_4 |= 2u;
      v2 = SmdGetObjPtr(0x6D);
      v2->be_flag_4 &= ~2u;
      v3 = SmdGetObjPtr(0x70);
      v3->be_flag_4 &= ~2u;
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
  v13 = SmdGetObjPtr(0x34);
  v14 = g_R202_work;
  g_R202_work->objScr_0x34_138 = v13;
  p_objScr_0x68_140 = &v14->objScr_0x68_140;
  v16 = SmdGetObjPtr(0x68);
  v17 = g_R202_work;
  *p_objScr_0x68_140 = v16;
  v17->objScr_0x33_134->be_flag_4 |= 0x20u;
  v17->objScr_0x34_138->be_flag_4 |= 0x20u;
  (*p_objScr_0x68_140)->be_flag_4 |= 0x20u;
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
      v26 = SmdGetObjPtr(0x25);
      v26->be_flag_4 &= ~2u;
      v27 = SmdGetObjPtr(0x6A);
      v27->be_flag_4 |= 2u;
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
      v24 = SmdGetObjPtr(0x25);
      v24->be_flag_4 |= 2u;
      v25 = SmdGetObjPtr(0x6A);
      v25->be_flag_4 &= ~2u;
      SceAtSetEnable(0x15u, 0);
      SceAtSetEnable(0x16u, 0);
      r202_initEmPatrol();
    }
  }
  else
  {
    v18 = g_R202_work;
    objScr_0x34_138 = g_R202_work->objScr_0x34_138;
    objScr_0x33_134 = g_R202_work->objScr_0x33_134;
    g_R202_work->objScr_0x34_posY_14C = objScr_0x34_138->pos_94.y;
    y = objScr_0x33_134->pos_94.y;
    objScr_0x68_140 = v18->objScr_0x68_140;
    v18->objScr_0x33_posY_148 = y;
    v18->objScr_0x68_posY_150 = objScr_0x68_140->pos_94.y;
    v23 = flt_8271E8;
    objScr_0x34_138->pos_94.y = objScr_0x34_138->pos_94.y - flt_8271E8;
    v18->objScr_0x33_134->pos_94.y = v18->objScr_0x33_134->pos_94.y - v23;
    v18->objScr_0x68_140->pos_94.y = v18->objScr_0x68_140->pos_94.y - v23;
    pPos.y = v23 * -1.0;
    cSat::setCoord(v18->satPtr_1E0, &pPos, &pAng);
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r202_operateCrank, 0, 4u);
    SceAtSetEnable(0x15u, 1);
    SceAtSetEnable(0x16u, 0);
    r202_initEmPatrol();
  }
  v28 = cManager_cObj_::create(&ObjMgr, 2);
  v29 = g_R202_work;
  g_R202_work->cObj_id0x2_144 = v28;
  v28->pos_94.x = 20221.0;
  v29->cObj_id0x2_144->pos_94.y = 0.0;
  v29->cObj_id0x2_144->pos_94.z = -26500.0;
  cAtariInfo::init0(&v29->cObj_id0x2_144->atari_2B4, 0.0, 0.0, 0.0, 0.0, 3000.0, 3000.0, 50000.0, 0, 0x10u, 0);
  SceSetItemEvent(0x13, 0x81, 4u, 6, r202_openBox, r202_openedBox, 0, 0);
  SceSetItemEvent(0x14, 0x83, 5u, 7, r202_openBox, r202_openedBox, (void *)1, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    SceAtDataSet_exec(0x17u, SCE_LEVEL_ANY, 0, r202_execEmSet2, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r202_execShowView, 0, 1u);
}
// 8271E8: using guessed type float flt_8271E8;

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
// 8271D0: using guessed type float flt_8271D0;
// 87CF60: using guessed type float flt_87CF60;

