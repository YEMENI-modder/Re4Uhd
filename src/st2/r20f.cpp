// st2/r20f.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x00490BF0 .. 0x006FFA90

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_827078 = { 54500.0, 3500.0, 26000.0 }; // idb | EXE VA 0x00C23810 (1.1.0: 0x00C27078) VERIFIED
Vec targetPositions = { 54000.0, 3500.0, 24000.0 }; // idb | EXE VA 0x00C23820 (1.1.0: 0x00C27088) LIKELY
Vec stru_827098 = { 51700.0, 3500.0, 25800.0 }; // idb | EXE VA 0x00C23830 (1.1.0: 0x00C27098) VERIFIED
Vec stru_8270A8[4] = // EXE VA 0x00C23840 (1.1.0: 0x00C270A8) VERIFIED
{
  { 65700.0, 0.0, 22700.0 },
  { 71700.0, 0.0, 22700.0 },
  { 65700.0, 0.0, 22700.0 },
  { 59000.0, 0.0, 22700.0 }
};
Vec stru_8270E4[2] = { { 74000.0, 3600.0, 21300.0 }, { 74000.0, 2000.0, 14000.0 } }; // EXE VA 0x00C2387C (1.1.0: 0x00C270E4) VERIFIED
Vec stru_827100[4] = // EXE VA 0x00C23898 (1.1.0: 0x00C27100) VERIFIED
{
  { 58000.0, 0.0, 13000.0 },
  { 58000.0, 0.0, 16300.0 },
  { 66000.0, 0.0, 16300.0 },
  { 66000.0, 0.0, 13000.0 }
};
float flt_827140 = 1.5707964; // weak | EXE VA 0x00C238D8 (1.1.0: 0x00C27140) VERIFIED
R20F_WORK_mb *g_R20f_work; // EXE VA 0x00C796A8 (1.1.0: 0x00C7CF28) LIKELY
uint32_t dword_87CF2C; // idb | EXE VA 0x00C796AC (1.1.0: 0x00C7CF2C) VERIFIED
float flt_87CF30; // weak | EXE VA 0x00C796B0 (1.1.0: 0x00C7CF30) VERIFIED

//======================================================================
// R20fMain
// FO: 0x00490BF0 | RVA: 0x004917F0 | VA: 0x008917F0 | address: VERIFIED
// 1.1.0 FO: 0x00491E60 | RVA: 0x00492A60 | VA: 0x00892A60 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R20fMain()
{
  cEm *v0; // ecx
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = v0;
  if ( (pG->Flags_KEY_LOCK_2_52F4[0] & KYF_ST2_35) == 0 )
  {
    getRoomEtcDoor(0xFu, (cEmDoor **)&ppEm, 1);
    if ( ppEm )
    {
      if ( !cEmDoor::ckLock((cEmDoor *)ppEm) )
        pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_35;
    }
  }
}
// 492A63: variable 'v0' is possibly undefined

//======================================================================
// R20fSwitchMove
// FO: 0x00490C50 | RVA: 0x00491850 | VA: 0x00891850 | address: VERIFIED
// 1.1.0 FO: 0x00491EC0 | RVA: 0x00492AC0 | VA: 0x00892AC0 | code: same
// called by: R20fSwitchMain
//======================================================================
void __usercall R20fSwitchMove(cObj *a1@<esi>, char a2)
{
  double v2; // st7
  cModel_vtbl *v3; // eax
  double z; // st7
  float v5; // [esp+4h] [ebp-4h]

  if ( a1 )
  {
    SndCall(6u, 0, &a1->pos_94, 0, 0, 0);
    CameraControl::CutCall(&CamCtrl, 7);
    while ( 1 )
    {
      if ( a2 == 1 )
        v2 = 0.06981317202250163 * pG->deltaTime_70 + a1->ang_A0.z;
      else
        v2 = a1->ang_A0.z - 0.06981317202250163 * pG->deltaTime_70;
      v3 = a1->__vftable;
      a1->ang_A0.z = v2;
      v3->matUpdate(a1);
      z = a1->ang_A0.z;
      if ( a2 == 1 )
      {
        if ( z >= 1.570796370506287 )
        {
          a1->ang_A0.z = 1.5707964;
          return;
        }
      }
      else
      {
        v5 = 3.141592741012573 * 0.0 / 180.0;
        if ( v5 >= z )
        {
          a1->ang_A0.z = 0.0 * 3.141592741012573 / 180.0;
          return;
        }
      }
      SceSleep(1u);
    }
  }
}

//======================================================================
// R20fSceBgmCheck
// FO: 0x00490D70 | RVA: 0x00491970 | VA: 0x00891970 | address: VERIFIED
// 1.1.0 FO: 0x00491FE0 | RVA: 0x00492BE0 | VA: 0x00892BE0 | code: same
// GameCube name: SceBgmCheck
// address taken by: R20fInit
//======================================================================
void __cdecl __noreturn R20fSceBgmCheck()
{
  char i; // bl

  for ( i = 0; ; i = 1 )
  {
    while ( SceCkFindPL(0) != 1 )
    {
      if ( i == 1 )
      {
        SndRoomStrStop(3);
        i = 0;
      }
LABEL_7:
      SceSleep(1u);
    }
    if ( i )
      goto LABEL_7;
    SndRoomStrStart(1u, 0, 1);
    SceSleep(1u);
  }
}

//======================================================================
// R20fEmResetA0
// FO: 0x00490DE0 | RVA: 0x004919E0 | VA: 0x008919E0 | address: VERIFIED
// 1.1.0 FO: 0x00492050 | RVA: 0x00492C50 | VA: 0x00892C50 | code: same
// called by: R20fEmSetMain
//======================================================================
void __cdecl R20fEmResetA0()
{
  Vec pos; // [esp+0h] [ebp-10h] BYREF

  pos.x = 49000.0;
  pos.y = 3500.0;
  pos.z = 26500.0;
  SndCall(6u, 3u, &pos, 0, 0, 0);
  cEmWrap::setEm(&g_R20f_work->emWrap_754, 0xE5u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R20f_work->emWrap_760, 0xE6u, 0xFFFFFFFF, 0, 1, 1);
}

//======================================================================
// R20fCkEmGuard
// FO: 0x00490E90 | RVA: 0x00491A90 | VA: 0x00891A90 | address: VERIFIED
// 1.1.0 FO: 0x00492100 | RVA: 0x00492D00 | VA: 0x00892D00 | code: same
// address taken by: R20fEmResetB0, R20fEmResetB1
//======================================================================
bool __cdecl R20fCkEmGuard()
{
  return pPL->pos_94.y < 3000.0;
}

//======================================================================
// R20fEmResetB0
// FO: 0x00490EC0 | RVA: 0x00491AC0 | VA: 0x00891AC0 | address: VERIFIED
// 1.1.0 FO: 0x00492130 | RVA: 0x00492D30 | VA: 0x00892D30 | code: same
// called by: R20fEmSetMain
//======================================================================
void __cdecl R20fEmResetB0()
{
  cEmWrap::setEm(&g_R20f_work->emWrap_76C, 0xE9u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R20f_work->emWrap_778, 0xEAu, 0xFFFFFFFF, 0, 1, 1);
  cEmGuard::SetGuard(
    &g_R20f_work->emGuard_358,
    0xE9,
    &targetPositions,
    1,
    3.1415927,
    (bool (__cdecl *)(cEmWrap *))R20fCkEmGuard,
    0,
    1);
  cEmGuard::SetGuard(
    &g_R20f_work->emGuard_490,
    0xEA,
    &stru_827078,
    1,
    3.1415927,
    (bool (__cdecl *)(cEmWrap *))R20fCkEmGuard,
    0,
    1);
}

//======================================================================
// R20fEmResetB1
// FO: 0x00490F90 | RVA: 0x00491B90 | VA: 0x00891B90 | address: VERIFIED
// 1.1.0 FO: 0x00492200 | RVA: 0x00492E00 | VA: 0x00892E00 | code: same
// called by: R20fEmSetMain
//======================================================================
void __cdecl R20fEmResetB1()
{
  cEmWrap::setEm(&g_R20f_work->emWrap_79C, 0xEDu, 0xFFFFFFFF, 0, 1, 1);
  cEmGuard::SetGuard(
    &g_R20f_work->emGuard_5C8,
    0xED,
    &stru_827098,
    1,
    3.1415927,
    (bool (__cdecl *)(cEmWrap *))R20fCkEmGuard,
    0,
    1);
}

//======================================================================
// R20fEmWanderingSet
// FO: 0x00491000 | RVA: 0x00491C00 | VA: 0x00891C00 | address: VERIFIED
// 1.1.0 FO: 0x00492270 | RVA: 0x00492E70 | VA: 0x00892E70 | code: same
// called by: R20fEmSetMain
//======================================================================
void __cdecl R20fEmWanderingSet()
{
  cEmPatrol::SetPatrol(&g_R20f_work->emPatrol_4, 0xDC, stru_827100, 4, 0, 0);
  cEmPatrol::SetPatrol(&g_R20f_work->emPatrol_120, 0xE1, stru_8270E4, 2, 0, 0);
  cEmPatrol::SetPatrol(&g_R20f_work->emPatrol_23C, 0xE2, stru_8270A8, 4, 0, 0);
  cEmWrap::setPtr(&g_R20f_work->emWrap_718, 0xDC, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&g_R20f_work->emWrap_724, 0xDF, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&g_R20f_work->emWrap_730, 0xE0, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&g_R20f_work->emWrap_73C, 0xE1, 0xFFFFFFFF, 0);
  cEmWrap::setPtr(&g_R20f_work->emWrap_748, 0xE2, 0xFFFFFFFF, 0);
}

//======================================================================
// R20fEmSetMain
// FO: 0x00491120 | RVA: 0x00491D20 | VA: 0x00891D20 | address: VERIFIED
// 1.1.0 FO: 0x00492390 | RVA: 0x00492F90 | VA: 0x00892F90 | code: same
// address taken by: R20fInit
//======================================================================
void __cdecl __noreturn R20fEmSetMain()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v1; // eax
  int v2; // esi
  ROOM_SAVE_DATA *v3; // eax

  SceSleep(1u);
  if ( !pG->languageId_4FA3 )
  {
    cEmWrap::setEm(&g_R20f_work->emWrap_718, 0xDCu, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20f_work->emWrap_724, 0xDFu, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20f_work->emWrap_730, 0xE0u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20f_work->emWrap_73C, 0xE1u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20f_work->emWrap_748, 0xE2u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20f_work->emWrap_784, 0xEBu, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20f_work->emWrap_790, 0xECu, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::destroy(&g_R20f_work->emWrap_718);
    cEmWrap::destroy(&g_R20f_work->emWrap_724);
    cEmWrap::destroy(&g_R20f_work->emWrap_730);
    cEmWrap::destroy(&g_R20f_work->emWrap_73C);
    cEmWrap::destroy(&g_R20f_work->emWrap_748);
    cEmWrap::destroy(&g_R20f_work->emWrap_784);
    cEmWrap::destroy(&g_R20f_work->emWrap_790);
  }
  R20fEmWanderingSet();
  while ( 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0
        && (pG->Flags_ROOM_0_174[2] & 0x40000000) != 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x20000000u;
        R20fEmResetA0();
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0
        && (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
      {
        v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v1->save_flg_4[0] |= 0x10000000u;
        R20fEmResetB0();
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0
        && (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
      {
        v2 = !cEmWrap::isActive(&g_R20f_work->emWrap_718);
        if ( !cEmWrap::isActive(&g_R20f_work->emWrap_724) )
          ++v2;
        if ( !cEmWrap::isActive(&g_R20f_work->emWrap_730) )
          ++v2;
        if ( !cEmWrap::isActive(&g_R20f_work->emWrap_73C) )
          ++v2;
        if ( !cEmWrap::isActive(&g_R20f_work->emWrap_748) )
          ++v2;
        if ( v2 >= 3 )
        {
          v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          v3->save_flg_4[0] |= 0x8000000u;
          R20fEmResetB1();
        }
      }
    }
    SceSleep(1u);
  }
}

//======================================================================
// R20fSwitchEnd
// FO: 0x00491500 | RVA: 0x00492100 | VA: 0x00892100 | address: VERIFIED
// 1.1.0 FO: 0x00492770 | RVA: 0x00493370 | VA: 0x00893370 | code: same
// called by: R20fInit, R20fSwitchMain
//======================================================================
void __cdecl R20fSwitchEnd(void *a1)
{
  cObjScr *ObjPtr; // esi
  cObjScr *v2; // edi
  R20F_WORK_mb *v3; // eax
  cSat *satPtr_7CC; // ecx
  cSat *satPtr_7D0; // ecx
  cSat *satPtr_7D4; // ecx
  cSat *satPtr_7DC; // ecx
  cSat *satPtr_7E0; // eax
  Vec newAng; // [esp+8h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+14h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0x18);
  v2 = SmdGetObjPtr(0x19);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  if ( ObjPtr )
  {
    newPos.x = ObjPtr->pos_94.x;
    newPos.y = 3500.0;
    newPos.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &newPos);
  }
  if ( v2 )
  {
    newAng.x = v2->ang_A0.x;
    newAng.y = v2->ang_A0.y;
    newAng.z = 1.5707964;
    cModel::setAng(v2, &newAng);
  }
  v3 = g_R20f_work;
  satPtr_7CC = g_R20f_work->satPtr_7CC;
  if ( satPtr_7CC )
    satPtr_7CC->m_Flag_2A &= ~4u;
  satPtr_7D0 = v3->satPtr_7D0;
  if ( satPtr_7D0 )
    satPtr_7D0->m_Flag_2A |= 4u;
  satPtr_7D4 = v3->satPtr_7D4;
  if ( satPtr_7D4 )
    satPtr_7D4->m_Flag_2A |= 4u;
  satPtr_7DC = v3->satPtr_7DC;
  if ( satPtr_7DC )
    satPtr_7DC->m_Flag_2A |= 4u;
  satPtr_7E0 = v3->satPtr_7E0;
  if ( satPtr_7E0 )
    satPtr_7E0->m_Flag_2A |= 4u;
  if ( (_BYTE)a1 )
  {
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    SceExit();
  }
}

//======================================================================
// R20fSwitchMain
// FO: 0x00491660 | RVA: 0x00492260 | VA: 0x00892260 | address: VERIFIED
// 1.1.0 FO: 0x004928D0 | RVA: 0x004934D0 | VA: 0x008934D0 | code: same
// address taken by: R20fInit
//======================================================================
void R20fSwitchMain()
{
  cObjScr *ObjPtr; // edi
  cObjScr *v1; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  double v3; // st7
  float v4; // [esp+8h] [ebp-14h]
  Vec newPos; // [esp+Ch] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0x18);
  v1 = SmdGetObjPtr(0x19);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    SceAtSetEnable(5u, 0);
    SceEventStart(1);
    SceSetEventCancel(1, R20fSwitchEnd, (void *)1, 0xFFFFFFFF, 1);
    if ( v1 )
      R20fSwitchMove(v1, 1);
    SceSleep(0x14u);
    CameraControl::CutCall(&CamCtrl, 6);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    SceSleep(0x46u);
    if ( ObjPtr )
    {
      v3 = 0.0;
      dword_87CF2C = SndCall(6u, 1u, &ObjPtr->pos_94, 0, 0, 0);
      while ( 1 )
      {
        v4 = v3;
        if ( v4 >= 70.0 )
          break;
        newPos.x = ObjPtr->pos_94.x;
        newPos.y = v4 * 3500.0 / 70.0 + 0.0;
        newPos.z = ObjPtr->pos_94.z;
        cModel::setPos(ObjPtr, &newPos);
        SceSleep(1u);
        v3 = pG->deltaTime_70 + v4;
      }
      SndStop(dword_87CF2C, 0);
      SndCall(6u, 2u, &ObjPtr->pos_94, 0, 0, 0);
    }
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R20fSwitchEnd((void *)1);
  }
}

//======================================================================
// R20fInit
// FO: 0x004918B0 | RVA: 0x004924B0 | VA: 0x008924B0 | address: VERIFIED
// 1.1.0 FO: 0x00492B20 | RVA: 0x00493720 | VA: 0x00893720 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R20fInit()
{
  R20F_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // ebx
  cObjScr *v2; // eax
  cModel *v3; // edi
  R20F_WORK_mb *v4; // eax
  cSat *satPtr_7CC; // ecx
  cSat *satPtr_7D0; // ecx
  cSat *satPtr_7D4; // ecx
  cSat *satPtr_7DC; // ecx
  cSat *satPtr_7E0; // eax
  uint8_t EmIdFromList; // al
  cEm *ppEm; // [esp+4h] [ebp-2Ch] BYREF
  Vec newPos; // [esp+8h] [ebp-28h] BYREF
  Vec pPos; // [esp+14h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+20h] [ebp-10h] BYREF

  v0 = (R20F_WORK_mb *)mem_calloc(0x7E4u, 0, 0, 1, 0xDu);
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  g_R20f_work = v0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  v0->satPtr_7CC = 0;
  v0->field_7D8 = 0;
  v0->satPtr_7D0 = 0;
  v0->satPtr_7DC = 0;
  v0->satPtr_7D4 = 0;
  v0->satPtr_7E0 = 0;
  g_R20f_work->satPtr_7CC = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pPos,
                              &pAng,
                              1u);
  g_R20f_work->satPtr_7D0 = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pPos,
                              &pAng,
                              2u);
  g_R20f_work->satPtr_7D4 = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pPos,
                              &pAng,
                              3u);
  g_R20f_work->satPtr_7DC = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &pPos,
                              &pAng,
                              2u);
  g_R20f_work->satPtr_7E0 = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &pPos,
                              &pAng,
                              1u);
  if ( checkEmListNo(pG->curRoomId_4FAC) == 4 && (pG->Em_flg_502C[3][6] & 0x10) != 0 )
    EmListSetAlive(0xFu, 0);
  getRoomEtcDoor(0xFu, (cEmDoor **)&ppEm, 1);
  if ( ppEm )
    cEmDoor::setLock(
      (cEmDoor *)ppEm,
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
      (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
      0,
      0);
  ObjPtr = SmdGetObjPtr(0x18);
  v2 = SmdGetObjPtr(0x19);
  v3 = v2;
  if ( ObjPtr && v2 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    {
      R20fSwitchEnd(0);
    }
    else
    {
      newPos.x = ObjPtr->pos_94.x;
      newPos.y = 0.0;
      newPos.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &newPos);
      newPos.x = v3->ang_A0.x;
      newPos.y = v3->ang_A0.y;
      newPos.z = v3->ang_A0.z;
      cModel::setAng(v3, &newPos);
      v4 = g_R20f_work;
      satPtr_7CC = g_R20f_work->satPtr_7CC;
      if ( satPtr_7CC )
        satPtr_7CC->m_Flag_2A |= 4u;
      satPtr_7D0 = v4->satPtr_7D0;
      if ( satPtr_7D0 )
        satPtr_7D0->m_Flag_2A &= ~4u;
      satPtr_7D4 = v4->satPtr_7D4;
      if ( satPtr_7D4 )
        satPtr_7D4->m_Flag_2A &= ~4u;
      satPtr_7DC = v4->satPtr_7DC;
      if ( satPtr_7DC )
        satPtr_7DC->m_Flag_2A &= ~4u;
      satPtr_7E0 = v4->satPtr_7E0;
      if ( satPtr_7E0 )
        satPtr_7E0->m_Flag_2A &= ~4u;
      SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, R20fSwitchMain, 0, 1u);
    }
    ObjPtr->matUpdate(ObjPtr);
    v3->matUpdate(v3);
  }
  if ( checkEmListNo(pG->curRoomId_4FAC) == 3 && (pG->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) == 0 )
  {
    EmIdFromList = GetEmIdFromList(0xEDu);
    EmReadSearch(EmIdFromList, 0, 0);
    SceExec(0x14u, R20fEmSetMain, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (pG->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) != 0 )
  {
    SmdSetTrans(0x10, 0);
    SceAtSetEnable(8u, 0);
  }
  SceExec(0x14u, R20fSceBgmCheck, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// dynInit_flt_87CF30_plusPi_700690
// FO: 0x006FFA90 | RVA: 0x00700690 | VA: 0x00B00690 | address: VERIFIED
// 1.1.0 FO: 0x00700DE0 | RVA: 0x007019E0 | VA: 0x00B019E0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CF30_plusPi_700690()
{
  flt_87CF30 = flt_827140 + 3.141592741012573;
}
// 827140: using guessed type float flt_827140;
// 87CF30: using guessed type float flt_87CF30;

