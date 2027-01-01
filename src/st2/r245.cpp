// st2/r245.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x005C5730 .. 0x00701FE0

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_82EB08 = { -158.44, -4911.3799, 120.06001 }; // idb | EXE VA 0x00C2B298 (1.1.0: 0x00C2EB08) VERIFIED
Vec stru_82EB18 = { -158.44, -2608.9001, -524.0 }; // idb | EXE VA 0x00C2B2A8 (1.1.0: 0x00C2EB18) VERIFIED
float flt_82EB2C = 1.5707964; // weak | EXE VA 0x00C2B2BC (1.1.0: 0x00C2EB2C) VERIFIED
float flt_82EB30 = 0.017453292; // weak | EXE VA 0x00C2B2C0 (1.1.0: 0x00C2EB30) VERIFIED
uint32_t dword_E7D9F8; // idb | EXE VA 0x0127A178 (1.1.0: 0x0127D9F8) VERIFIED
int dword_E7D9FC; // weak | EXE VA 0x0127A17C (1.1.0: 0x0127D9FC) VERIFIED
float flt_E7DA00; // weak | EXE VA 0x0127A180 (1.1.0: 0x0127DA00) VERIFIED

//======================================================================
// r245_RopeMove_mb
// FO: 0x005C5730 | RVA: 0x005C6330 | VA: 0x009C6330 | address: VERIFIED
// 1.1.0 FO: 0x005C6B50 | RVA: 0x005C7750 | VA: 0x009C7750 | code: same
// address taken by: R245Init
//======================================================================
void __usercall r245_RopeMove_mb(int a1@<ebx>, int a2@<edi>, int a3@<esi>, int a4)
{
  cPlayer *v4; // edi
  Flags_STOP_0 Flags_STOP_0_170; // esi
  cPlayer *v6; // esi
  cObj *v7; // esi
  cPlayer *v8; // esi
  double v9; // st7
  double v10; // st6
  cPlayer *v11; // esi
  cObj *v12; // esi
  float wat; // [esp+10h] [ebp-78h]
  Vec dst; // [esp+18h] [ebp-70h] BYREF
  Vec vec; // [esp+24h] [ebp-64h] BYREF
  Vec newPos; // [esp+30h] [ebp-58h] BYREF
  Vec newAng; // [esp+3Ch] [ebp-4Ch] BYREF
  Vec v20; // [esp+48h] [ebp-40h] BYREF
  float m[3][4]; // [esp+54h] [ebp-34h] BYREF

  vec.x = 5634.0;
  vec.y = 51500.0;
  v4 = pPL;
  vec.z = -32822.0;
  newAng.x = 0.0;
  newAng.y = flt_82EB30 * -90.0;
  newAng.z = 0.0;
  Flags_STOP_0_170 = pG->Flags_STOP_0_170;
  KeyStop(0xF12000EFCF1000uLL);
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  pG->Flags_STOP_0_170 &= ~SPF_SCE;
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0xAu, 0, 0);
  SceSleep(0xAu);
  SmdSetTrans(0x2F, 0);
  pG->Flags_STOP_0_170 = Flags_STOP_0_170;
  v20.z = 0.0;
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
  SceEventStart(0);
  ((void (__thiscall *)(cPlayer *, int, int, int, int))v4->setRightHand)(v4, 1, a2, a3, a1);
  cPlWep::setTrans(v4->Wep_7D8, 0, 0);
  PlSetHand(1u, 0);
  wat = 0.0;
  if ( a4 )
  {
    SndStrReq(1, 0x26, 0x80000003, 0, 0, wat);
    low_RotMatrix(m, &newAng);
    TransMatrix(m, &vec);
    PSMTXMultVec(m, &stru_82EB08, &dst);
    v11 = pPL;
    cModel::setPos(pPL, &dst);
    cModel::setAng(v11, &newAng);
    v12 = SetObjSmd(
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
            &vec,
            &newAng,
            0x10u,
            1);
    if ( !v12 )
      goto LABEL_3;
    pPL->setNoSuspend(pPL, 1);
    cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    cModel::motionSet(v12, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    *(_QWORD *)&v20.y = (__int64)MotionGetMaxFrame(&pPL->Motion_1D8);
    SceSleep(LODWORD(v20.y) - 0x1E);
    v20.z = -1.7014118e38;
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0x1Eu, 0, 0);
    SceSleep(0x1Eu);
    pPL->setNoSuspend(pPL, 0);
    cObjMgr::destroy(&ObjMgr, v12);
    newPos.x = 4224.0;
    newPos.y = 51500.0;
    v8 = pPL;
    newPos.z = -32759.0;
    cModel::setPos(pPL, &newPos);
    v9 = 0.0;
    v20.x = 0.0;
    v10 = -1.61;
  }
  else
  {
    SndStrReq(1, 0x25, 0x80000003, 0, 0, wat);
    low_RotMatrix(m, &newAng);
    TransMatrix(m, &vec);
    PSMTXMultVec(m, &stru_82EB18, &dst);
    v6 = pPL;
    cModel::setPos(pPL, &dst);
    cModel::setAng(v6, &newAng);
    v7 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
           &vec,
           &newAng,
           0x10u,
           1);
    if ( !v7 )
    {
LABEL_3:
      cLog::err_nullsubver(0, 0, "R10cTestPosMove : set failed");
      return;
    }
    pPL->setNoSuspend(pPL, 1);
    cModel::motionSet(
      pPL,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
      0xAu,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0);
    cModel::motionSet(v7, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    *(_QWORD *)&v20.y = (__int64)MotionGetMaxFrame(&pPL->Motion_1D8);
    SceSleep(LODWORD(v20.y) - 0x1E);
    v20.z = -1.7014118e38;
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0x1Eu, 0, 0);
    SceSleep(0x1Eu);
    pPL->setNoSuspend(pPL, 0);
    cObjMgr::destroy(&ObjMgr, v7);
    newPos.x = 6650.0;
    newPos.y = 26500.0;
    v8 = pPL;
    newPos.z = -33167.0;
    cModel::setPos(pPL, &newPos);
    v9 = 0.0;
    v20.x = 0.0;
    v10 = 2.02;
  }
  v20.y = v10;
  v20.z = v9;
  cModel::setAng(v8, &v20);
  PlSetHand(0, 0);
  ((void (__thiscall *)(cPlayer *, int, _DWORD))v4->setRightHand)(v4, 1, 0);
  cPlWep::setTrans(v4->Wep_7D8, 1, 0);
  SceEventEnd(0);
  CameraQuasiFPS::setPlayerLocation(&CamCtrl.m_QuasiFPS_278, pPL->mat_C, pPL->pFloor_norm_128);
  v20.z = 0.0;
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
  SmdSetTrans(0x2F, 1);
}
// 5C7750: could not find valid save-restore pair for ebx
// 5C7750: could not find valid save-restore pair for edi
// 5C7750: could not find valid save-restore pair for esi
// 82EB30: using guessed type float flt_82EB30;

//======================================================================
// R245EventS00_mb
// FO: 0x005C5D50 | RVA: 0x005C6950 | VA: 0x009C6950 | address: VERIFIED
// 1.1.0 FO: 0x005C7170 | RVA: 0x005C7D70 | VA: 0x009C7D70 | code: same
// address taken by: R245Init
//======================================================================
void __cdecl R245EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  SceEventStart(0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceAtSetEnable(6u, 0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r22as00.evd", 0, 0x50u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  SceEventEnd(0);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  MovDemoSet(0);
  SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
}

//======================================================================
// Evt_R22AS00_Func_R245
// FO: 0x005C5E70 | RVA: 0x005C6A70 | VA: 0x009C6A70 | address: VERIFIED
// 1.1.0 FO: 0x005C7290 | RVA: 0x005C7E90 | VA: 0x009C7E90 | code: same
// address taken by: R245Init
//======================================================================
void __cdecl Evt_R22AS00_Func_R245(Event *pEvent)
{
  Event *v1; // esi
  int NowCut_A0; // eax

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    NowCut_A0 = pEvent->NowCut_A0;
    if ( NowCut_A0 )
    {
      if ( NowCut_A0 == 1 && Event::GetMod(pEvent, (uint32_t *)&pEvent, "wep0200", 0, 0) )
      {
        Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
        pEvent->be_flag_4 |= 2u;
      }
    }
    else
    {
      if ( Event::GetMod(pEvent, (uint32_t *)&pEvent, "wep0200", 0, 0) )
      {
        Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
        pEvent->be_flag_4 &= ~2u;
      }
      if ( v1->NowFrame_98 >= 2.0 && !dword_E7D9FC )
      {
        FadeSet_0(1, 0x14u, 0);
        dword_E7D9FC = 1;
      }
    }
  }
}
// E7D9FC: using guessed type int dword_E7D9FC;

//======================================================================
// r245_EleDown_mb
// FO: 0x005C5F70 | RVA: 0x005C6B70 | VA: 0x009C6B70 | address: VERIFIED
// 1.1.0 FO: 0x005C7390 | RVA: 0x005C7F90 | VA: 0x009C7F90 | code: same
// address taken by: R245Init
//======================================================================
void __cdecl r245_EleDown_mb()
{
  unsigned int i; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  float v5; // [esp+Ch] [ebp-4h]

  pPL->setNoSuspend(pPL, 1);
  SceEventStart(0);
  pPL->beginEvent(pPL, 0);
  pG->Flags_DISP_0_58 |= DPF_SHADOW;
  CameraControl::CutCall(&CamCtrl, 2);
  if ( SmdGetObjPtr(0x4F) )
  {
    v5 = 0.0;
    dword_E7D9F8 = SndCall(6u, 0, &pPL->pos_94, 0, 0, 0);
    for ( i = 0; i < 0x50; ++i )
    {
      SceSleep(1u);
      v5 = v5 + (100.0 - v5) * 0.1000000014901161;
      pPL->pos_94.y = pPL->pos_94.y - v5;
      ObjPtr = SmdGetObjPtr(0x4F);
      if ( ObjPtr )
        ObjPtr->pos_94.y = ObjPtr->pos_94.y - v5;
      if ( i < 0x41 )
        FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0xFu, 0, 0);
    }
    SceSleep(0x1Eu);
    pPL->pos_94.y = -3500.0;
    pPL->pos_94.x = 15430.0;
    pPL->pos_94.z = -38962.0;
    v2 = SmdGetObjPtr(0x4F);
    if ( v2 )
      v2->pos_94.y = -3500.0;
    FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0xFu, 0, 0x80000000);
    CameraControl::CutCall(&CamCtrl, 3);
    while ( pPL->pos_94.y > -8500.0 )
    {
      SceSleep(1u);
      v5 = v5 + (100.0 - v5) * 0.1000000014901161;
      pPL->pos_94.y = pPL->pos_94.y - v5;
      v3 = SmdGetObjPtr(0x4F);
      if ( v3 )
        v3->pos_94.y = v3->pos_94.y - v5;
    }
    SndStop(dword_E7D9F8, 0);
    SndCall(6u, 1u, &pPL->pos_94, 0, 0, 0);
    pPL->pos_94.y = -8500.0;
    v4 = SmdGetObjPtr(0x4F);
    if ( v4 )
      v4->pos_94.y = -8500.0;
    SceSleep(0xFu);
    pG->Flags_DISP_0_58 &= ~DPF_SHADOW;
    SceEventEnd(0);
    pPL->endEvent(pPL, 0);
    pPL->setNoSuspend(pPL, 0);
  }
}

//======================================================================
// r245_EleUp_mb
// FO: 0x005C62A0 | RVA: 0x005C6EA0 | VA: 0x009C6EA0 | address: VERIFIED
// 1.1.0 FO: 0x005C76C0 | RVA: 0x005C82C0 | VA: 0x009C82C0 | code: same
// address taken by: R245Init
//======================================================================
void __cdecl r245_EleUp_mb()
{
  unsigned int i; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  float v5; // [esp+Ch] [ebp-4h]

  pPL->setNoSuspend(pPL, 1);
  SceEventStart(0);
  pPL->beginEvent(pPL, 0);
  pG->Flags_DISP_0_58 |= DPF_SHADOW;
  CameraControl::CutCall(&CamCtrl, 4);
  if ( SmdGetObjPtr(0x4F) )
  {
    v5 = 0.0;
    dword_E7D9F8 = SndCall(6u, 0, &pPL->pos_94, 0, 0, 0);
    for ( i = 0; i < 0x50; ++i )
    {
      SceSleep(1u);
      v5 = v5 + (100.0 - v5) * 0.1000000014901161;
      pPL->pos_94.y = pPL->pos_94.y + v5;
      ObjPtr = SmdGetObjPtr(0x4F);
      if ( ObjPtr )
        ObjPtr->pos_94.y = ObjPtr->pos_94.y + v5;
      if ( i < 0x41 )
        FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0xFu, 0, 0);
    }
    SceSleep(0x1Eu);
    pPL->pos_94.y = 21500.0;
    pPL->pos_94.x = 15430.0;
    pPL->pos_94.z = -38962.0;
    v2 = SmdGetObjPtr(0x4F);
    if ( v2 )
      v2->pos_94.y = 21500.0;
    FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0xFu, 0, 0x80000000);
    CameraControl::CutCall(&CamCtrl, 5);
    while ( pPL->pos_94.y < 26500.0 )
    {
      SceSleep(1u);
      v5 = v5 + (100.0 - v5) * 0.1000000014901161;
      pPL->pos_94.y = pPL->pos_94.y + v5;
      v3 = SmdGetObjPtr(0x4F);
      if ( v3 )
        v3->pos_94.y = v3->pos_94.y + v5;
    }
    SndStop(dword_E7D9F8, 0);
    SndCall(6u, 1u, &pPL->pos_94, 0, 0, 0);
    pPL->pos_94.y = 26500.0;
    v4 = SmdGetObjPtr(0x4F);
    if ( v4 )
      v4->pos_94.y = 26500.0;
    SceSleep(0xFu);
    pG->Flags_DISP_0_58 &= ~DPF_SHADOW;
    SceEventEnd(0);
    pPL->endEvent(pPL, 0);
    pPL->setNoSuspend(pPL, 0);
  }
}

//======================================================================
// R245Init
// FO: 0x005C65D0 | RVA: 0x005C71D0 | VA: 0x009C71D0 | address: VERIFIED
// 1.1.0 FO: 0x005C79F0 | RVA: 0x005C85F0 | VA: 0x009C85F0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R245Init()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax

  dword_E7D9FC = 0;
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r245_RopeMove_mb, 0, 1u);
  SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r245_RopeMove_mb, (void *)1, 1u);
  EventMgr::SetFunc(&EvtMgr, "evt_r22as00_func", Evt_R22AS00_Func_R245);
  EventMgr::SetFunc(&EvtMgr, "evt_r22as99_func", Evt_R22AS00_Func_R245);
  SceAtSetEnable(6u, 1);
  SceExec(0x14u, R245EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  SmdSetTrans(0x50, 0);
  SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r245_EleDown_mb, 0, 1u);
  SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r245_EleUp_mb, 0, 1u);
  if ( (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) != 0 )
  {
    ObjPtr = SmdGetObjPtr(0x4F);
    if ( ObjPtr )
      ObjPtr->be_flag_4 |= 0x20u;
    v1 = SmdGetObjPtr(0x4F);
    if ( v1 )
      v1->pos_94.y = -8500.0;
  }
}
// E7D9FC: using guessed type int dword_E7D9FC;

//======================================================================
// uses_cRoomData_getRoomSavePtr_5C7300
// FO: 0x005C6700 | RVA: 0x005C7300 | VA: 0x009C7300 | address: VERIFIED
// 1.1.0 FO: 0x005C7B20 | RVA: 0x005C8720 | VA: 0x009C8720 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: r335_em_reset_task_mb, noxref_5C88D0, noxref_5C8920
//======================================================================
ROOM_SAVE_DATA *__cdecl uses_cRoomData_getRoomSavePtr_5C7300(char a1)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v2; // eax
  ROOM_SAVE_DATA *result; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 1) != 0 )
    RoomSavePtr->save_flg_4[0] |= 0x200000u;
  else
    RoomSavePtr->save_flg_4[0] &= ~0x200000u;
  v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 2) != 0 )
    v2->save_flg_4[0] |= 0x100000u;
  else
    v2->save_flg_4[0] &= ~0x100000u;
  result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (a1 & 4) != 0 )
    result->save_flg_4[0] |= 0x80000u;
  else
    result->save_flg_4[0] &= ~0x80000u;
  return result;
}

//======================================================================
// r245_getResetNum
// FO: 0x005C6810 | RVA: 0x005C7410 | VA: 0x009C7410 | address: VERIFIED
// 1.1.0 FO: 0x005C7C30 | RVA: 0x005C8830 | VA: 0x009C8830 | code: same
// name: LIKELY (was uses_cRoomData_getRoomSavePtr_5C7410; identical copy in st3/r300.cpp)
// called by: r335_em_reset_task_mb, noxref_5C88D0, noxref_5C8920
//======================================================================
int r245_getResetNum()
{
  int v0; // esi
  bool v1; // zf
  int result; // eax

  v0 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
    v0 += 2;
  v1 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0;
  result = v0 + 4;
  if ( v1 )
    return v0;
  return result;
}

//======================================================================
// noxref_5C88D0
// FO: 0x005C68B0 | RVA: 0x005C74B0 | VA: 0x009C74B0 | address: VERIFIED
// 1.1.0 FO: 0x005C7CD0 | RVA: 0x005C88D0 | VA: 0x009C88D0 | code: same
// called by: nobody found
//======================================================================
ROOM_SAVE_DATA *noxref_5C88D0()
{
  char v0; // al

  v0 = r245_getResetNum();
  return uses_cRoomData_getRoomSavePtr_5C7300(v0 + 1);
}

//======================================================================
// r245_emset
// FO: 0x005C68D0 | RVA: 0x005C74D0 | VA: 0x009C74D0 | address: VERIFIED
// 1.1.0 FO: 0x005C7CF0 | RVA: 0x005C88F0 | VA: 0x009C88F0 | code: same
// name: LIKELY (was uses_setEm_matUpdate_5C74D0; identical copy in st3/r300.cpp)
// called by: noxref_5C8920
//======================================================================
cEm *__usercall r245_emset@<eax>(uint32_t a1@<eax>)
{
  cEm *result; // eax
  cEm *v2; // esi

  result = setEm(a1, 0xFFFFFFFF, 1, 1, 1);
  v2 = result;
  if ( result )
  {
    result->__vftable[1].matUpdate(result);
    return v2;
  }
  return result;
}

//======================================================================
// noxref_5C8920
// FO: 0x005C6900 | RVA: 0x005C7500 | VA: 0x009C7500 | address: VERIFIED
// 1.1.0 FO: 0x005C7D20 | RVA: 0x005C8920 | VA: 0x009C8920 | code: same
// called by: nobody found
//======================================================================
void *noxref_5C8920()
{
  void *result; // eax
  uint32_t v1; // eax
  char v2; // al

  result = (void *)r245_getResetNum();
  switch ( (unsigned int)result )
  {
    case 0u:
      v1 = 0x44;
      goto LABEL_10;
    case 1u:
      v1 = 0x3C;
      goto LABEL_10;
    case 2u:
      v1 = 0xA;
      goto LABEL_10;
    case 3u:
      v1 = 0x3E;
      goto LABEL_10;
    case 4u:
      v1 = 0xC;
      goto LABEL_10;
    case 5u:
      v1 = 0x4C;
      goto LABEL_10;
    case 6u:
      v1 = 0x3D;
      goto LABEL_10;
    case 7u:
      v1 = 0x4F;
LABEL_10:
      result = r245_emset(v1);
      if ( result )
      {
        v2 = r245_getResetNum();
        result = uses_cRoomData_getRoomSavePtr_5C7300(v2 + 1);
      }
      break;
    default:
      return result;
  }
  return result;
}

//======================================================================
// dynInit_flt_E7DA00_plusPi_702BE0
// FO: 0x00701FE0 | RVA: 0x00702BE0 | VA: 0x00B02BE0 | address: VERIFIED
// 1.1.0 FO: 0x00703330 | RVA: 0x00703F30 | VA: 0x00B03F30 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DA00_plusPi_702BE0()
{
  flt_E7DA00 = flt_82EB2C + 3.141592741012573;
}
// 82EB2C: using guessed type float flt_82EB2C;
// E7DA00: using guessed type float flt_E7DA00;

