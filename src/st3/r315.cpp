// st3/r315.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x003FDC60 .. 0x006FEFE0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81FA38 = 1.5707964; // weak | EXE VA 0x00C1C1D0 (1.1.0: 0x00C1FA38) VERIFIED
float flt_87C244; // weak | EXE VA 0x00C789C4 (1.1.0: 0x00C7C244) VERIFIED

//======================================================================
// plemRide_r315
// FO: 0x003FDC60 | RVA: 0x003FE860 | VA: 0x007FE860 | address: VERIFIED
// 1.1.0 FO: 0x003FEE80 | RVA: 0x003FFA80 | VA: 0x007FFA80 | code: same
// GameCube name: plemRide
// address taken by: first_in
//======================================================================
void __cdecl plemRide_r315(cPlayer *a1)
{
  if ( a1->r_no_2_FE )
  {
    if ( a1->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pPL->setNoSuspend(pPL, 1);
    MotionSetCore(
      pPL,
      &pPL->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    ++a1->r_no_2_FE;
    a1->r_no_3_FF = 0;
  }
  ++a1->r_no_3_FF;
  if ( MotionMove(a1, 0) )
    EndPlDamage();
}

//======================================================================
// funcAshley_r315
// FO: 0x003FDD10 | RVA: 0x003FE910 | VA: 0x007FE910 | address: VERIFIED
// 1.1.0 FO: 0x003FEF30 | RVA: 0x003FFB30 | VA: 0x007FFB30 | code: same
// GameCube name: funcAshley
// address taken by: first_in
//======================================================================
void __cdecl funcAshley_r315(cSubChar *a1)
{
  if ( !a1->r_no_2_FE )
  {
    pSUB->atari_2B4.m_flag_1A &= 0xFCFFu;
    cModel::motionSet(a1, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]), 0, 0, (MOTION_FLAGS_mb)1u, 0);
    a1->r_no_2_FE = 1;
  }
  if ( cModel::motionMove(a1) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0;
    pSUB->atari_2B4.m_flag_1A |= 0x300u;
    SubCharCtrl(SCC_CHASE, 0);
  }
}

//======================================================================
// first_in
// FO: 0x003FDDB0 | RVA: 0x003FE9B0 | VA: 0x007FE9B0 | address: VERIFIED
// 1.1.0 FO: 0x003FEFD0 | RVA: 0x003FFBD0 | VA: 0x007FFBD0 | code: same
// address taken by: R315Init
//======================================================================
void __cdecl first_in(void *a1)
{
  Vec newPos; // [esp+4h] [ebp-10h] BYREF

  newPos.x = 8600.0;
  newPos.y = 57.0;
  newPos.z = -2276.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = -1.67;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  SceSleep(1u);
  if ( pSUB )
  {
    newPos.x = 7073.0;
    newPos.y = 57.0;
    newPos.z = -3109.0;
    cModel::setPos(pSUB, &newPos);
    newPos.x = 0.0;
    newPos.y = -0.74199998;
    newPos.z = 0.0;
    cModel::setAng(pSUB, &newPos);
    SetSubAux(funcAshley_r315, 0);
  }
  SetPlDamage(0, plemRide_r315);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SndStrReq(1, 0xEA, 0x80000003, 0, 0, 0.0);
  pPL->setNoSuspend(pPL, 1);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 1);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pPL->setNoSuspend(pPL, 0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
}

//======================================================================
// r315_DuraluminCaseOpen
// FO: 0x003FDFD0 | RVA: 0x003FEBD0 | VA: 0x007FEBD0 | address: VERIFIED
// 1.1.0 FO: 0x003FF1F0 | RVA: 0x003FFDF0 | VA: 0x007FFDF0 | code: same
// address taken by: R315Init
//======================================================================
void __cdecl r315_DuraluminCaseOpen(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXP, 0, 0x18, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r315_DuraluminCaseOpened
// FO: 0x003FE000 | RVA: 0x003FEC00 | VA: 0x007FEC00 | address: VERIFIED
// 1.1.0 FO: 0x003FF220 | RVA: 0x003FFE20 | VA: 0x007FFE20 | code: same
// address taken by: R315Init
//======================================================================
void __cdecl r315_DuraluminCaseOpened(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXP, 1, 0xFFFFFFFF, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r315_TanaOpen
// FO: 0x003FE030 | RVA: 0x003FEC30 | VA: 0x007FEC30 | address: VERIFIED
// 1.1.0 FO: 0x003FF250 | RVA: 0x003FFE50 | VA: 0x007FFE50 | code: same
// address taken by: R315Init
//======================================================================
void __cdecl r315_TanaOpen(int idx)
{
  cObjScr *ObjPtr; // eax
  int v3; // edi
  cObjScr *v4; // eax
  float idxa; // [esp+10h] [ebp+8h]

  ObjPtr = SmdGetObjPtr(idx);
  ObjPtr->be_flag_4 |= 0x20u;
  SndCall(6u, 0x1Bu, 0, 0, 0, 0);
  idxa = 26.666666;
  if ( idx == 0x1F )
    idxa = -26.666666;
  v3 = 30;
  do
  {
    v4 = SmdGetObjPtr(idx);
    v4->pos_94.x = v4->pos_94.x - idxa;
    SceSleep(1u);
    --v3;
  }
  while ( v3 );
}

//======================================================================
// r315_TanaOpened
// FO: 0x003FE0C0 | RVA: 0x003FECC0 | VA: 0x007FECC0 | address: VERIFIED
// 1.1.0 FO: 0x003FF2E0 | RVA: 0x003FFEE0 | VA: 0x007FFEE0 | code: same
// address taken by: R315Init
//======================================================================
void __cdecl r315_TanaOpened(int idx)
{
  cObjScr *ObjPtr; // eax
  int v3; // edi
  cObjScr *v4; // eax
  float idxa; // [esp+10h] [ebp+8h]

  ObjPtr = SmdGetObjPtr(idx);
  ObjPtr->be_flag_4 |= 0x20u;
  idxa = 26.666666;
  if ( idx == 0x1F )
    idxa = -26.666666;
  v3 = 0x1E;
  do
  {
    v4 = SmdGetObjPtr(idx);
    --v3;
    v4->pos_94.x = v4->pos_94.x + idxa;
  }
  while ( v3 );
}

//======================================================================
// R315Init
// FO: 0x003FE130 | RVA: 0x003FED30 | VA: 0x007FED30 | address: VERIFIED
// 1.1.0 FO: 0x003FF350 | RVA: 0x003FFF50 | VA: 0x007FFF50 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R315Init()
{
  cEm *v0; // ecx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = v0;
  g_R315_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SceExec(0x14u, first_in, 0, 0, SCE_PRIO_2, 0);
  }
  SceSetItemEvent(4, 0x83, 1u, 4, r315_DuraluminCaseOpen, r315_DuraluminCaseOpened, (void *)0x14, 0);
  SceSetItemEvent(3, 0x82, 3u, 3, r315_TanaOpen, r315_TanaOpened, (void *)0x1F, 0);
  SceSetItemEvent(2, 0x84, 2u, 2, r315_TanaOpen, r315_TanaOpened, (void *)0x22, 0);// R315房间初始化 - 分配工作内存，设置首次进入事件和道具交互事件
  if ( getRoomEtcDoor(6u, (cEmDoor **)&ppEm, 1) )
    ppEm->LightInfo_164.SelectMask_54 &= ~4u;
}
// 3FFF53: variable 'v0' is possibly undefined
// 87C240: using guessed type int g_R315_work;

//======================================================================
// dynInit_flt_87C244_plusPi_6FFBE0
// FO: 0x006FEFE0 | RVA: 0x006FFBE0 | VA: 0x00AFFBE0 | address: VERIFIED
// 1.1.0 FO: 0x00700330 | RVA: 0x00700F30 | VA: 0x00B00F30 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C244_plusPi_6FFBE0()
{
  flt_87C244 = flt_81FA38 + 3.141592741012573;
}
// 81FA38: using guessed type float flt_81FA38;
// 87C244: using guessed type float flt_87C244;

