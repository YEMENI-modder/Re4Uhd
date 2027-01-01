// st2/r22a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x004606D0 .. 0x006FF670

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_8263EC = { -158.44, -4911.3799, 120.06001 }; // idb | EXE VA 0x00C22B84 (1.1.0: 0x00C263EC) VERIFIED
Vec stru_8263FC = { -158.44, -2608.9001, -524.0 }; // idb | EXE VA 0x00C22B94 (1.1.0: 0x00C263FC) VERIFIED
float flt_826410 = 1.5707964; // weak | EXE VA 0x00C22BA8 (1.1.0: 0x00C26410) VERIFIED
float flt_826414 = 0.017453292; // weak | EXE VA 0x00C22BAC (1.1.0: 0x00C26414) VERIFIED
int g_R22a_work; // weak | EXE VA 0x00C78FA0 (1.1.0: 0x00C7C820) VERIFIED
uint32_t dword_87C824; // idb | EXE VA 0x00C78FA4 (1.1.0: 0x00C7C824) VERIFIED
float flt_87C828; // weak | EXE VA 0x00C78FA8 (1.1.0: 0x00C7C828) VERIFIED

//======================================================================
// r22a_RopeMove
// FO: 0x004606D0 | RVA: 0x004612D0 | VA: 0x008612D0 | address: VERIFIED
// 1.1.0 FO: 0x00461940 | RVA: 0x00462540 | VA: 0x00862540 | code: same
// address taken by: R22aInit
//======================================================================
void __usercall r22a_RopeMove(int a1@<ebx>, int a2@<edi>, int a3@<esi>, int a4)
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
  newAng.y = flt_826414 * -90.0;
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
    PSMTXMultVec(m, &stru_8263EC, &dst);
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
    PSMTXMultVec(m, &stru_8263FC, &dst);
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
// 462540: could not find valid save-restore pair for ebx
// 462540: could not find valid save-restore pair for edi
// 462540: could not find valid save-restore pair for esi
// 826414: using guessed type float flt_826414;

//======================================================================
// R22A_Event
// FO: 0x00460CF0 | RVA: 0x004618F0 | VA: 0x008618F0 | address: VERIFIED
// 1.1.0 FO: 0x00461F60 | RVA: 0x00462B60 | VA: 0x00862B60 | code: same
// address taken by: R22aInit
//======================================================================
void R22A_Event()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SceAtSetEnable(6u, 0);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r22as00.evd", 0, 0x10u);
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_ST3_IN;
    SceAtInitSaveItem();
    SceSetChapterEnd(CHAPTER_4_4, 1);
  }
}

//======================================================================
// Evt_R22AS00_Func
// FO: 0x00460D90 | RVA: 0x00461990 | VA: 0x00861990 | address: VERIFIED
// 1.1.0 FO: 0x00462000 | RVA: 0x00462C00 | VA: 0x00862C00 | code: same
// address taken by: R22aInit
//======================================================================
void __cdecl Evt_R22AS00_Func(Event *pEvent)
{
  int NowCut_A0; // eax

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
    else if ( Event::GetMod(pEvent, (uint32_t *)&pEvent, "wep0200", 0, 0) )
    {
      Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
      pEvent->be_flag_4 &= ~2u;
    }
  }
}

//======================================================================
// r22a_EleDown
// FO: 0x00460E30 | RVA: 0x00461A30 | VA: 0x00861A30 | address: VERIFIED
// 1.1.0 FO: 0x004620A0 | RVA: 0x00462CA0 | VA: 0x00862CA0 | code: same
// address taken by: R22aInit
//======================================================================
void __cdecl r22a_EleDown()
{
  cObjScr *ObjPtr; // eax
  double v1; // st7
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  float v4; // [esp+4h] [ebp-10h]
  float v5; // [esp+10h] [ebp-4h]

  pPL->setNoSuspend(pPL, 1);
  SceEventStart(0);
  pPL->beginEvent(pPL, 0);
  pG->Flags_DISP_0_58 |= DPF_SHADOW;
  CameraControl::CutCall(&CamCtrl, 2);
  ObjPtr = SmdGetObjPtr(0x4F);
  ObjPtr->be_flag_4 |= 0x20u;
  v5 = 0.0;
  v1 = 0.0;
  dword_87C824 = SndCall(6u, 0, &pPL->pos_94, 0, 0, 0);
  while ( 1 )
  {
    v4 = v1;
    if ( v4 >= 80.0 )
      break;
    SceSleep(1u);
    v5 = v5 + (100.0 - v5) * 0.1000000014901161 * pG->deltaTime_70;
    pPL->pos_94.y = pPL->pos_94.y - v5 * pG->deltaTime_70;
    v2 = SmdGetObjPtr(0x4F);
    v2->pos_94.y = v2->pos_94.y - pG->deltaTime_70 * v5;
    if ( v4 < 65.0 )
      FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0xFu, 0, 0);
    v1 = pG->deltaTime_70 + v4;
  }
  SceSleep(0x1Eu);
  pPL->pos_94.y = -3500.0;
  pPL->pos_94.x = 15430.0;
  pPL->pos_94.z = -38962.0;
  SmdGetObjPtr(0x4F)->pos_94.y = -3500.0;
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0xFu, 0, 0x80000000);
  CameraControl::CutCall(&CamCtrl, 3);
  for ( ; pPL->pos_94.y > -8500.0; v3->pos_94.y = v3->pos_94.y - pG->deltaTime_70 * v5 )
  {
    SceSleep(1u);
    v5 = v5 + (100.0 - v5) * 0.1000000014901161 * pG->deltaTime_70;
    pPL->pos_94.y = pPL->pos_94.y - v5 * pG->deltaTime_70;
    v3 = SmdGetObjPtr(0x4F);
  }
  SndStop(dword_87C824, 0);
  SndCall(6u, 1u, &pPL->pos_94, 0, 0, 0);
  pPL->pos_94.y = -8500.0;
  SmdGetObjPtr(0x4F)->pos_94.y = -8500.0;
  SceSleep(0xFu);
  pG->Flags_DISP_0_58 &= ~DPF_SHADOW;
  SceEventEnd(0);
  pPL->endEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 0);
}

//======================================================================
// r22a_EleUp
// FO: 0x004611B0 | RVA: 0x00461DB0 | VA: 0x00861DB0 | address: VERIFIED
// 1.1.0 FO: 0x00462420 | RVA: 0x00463020 | VA: 0x00863020 | code: same
// address taken by: R22aInit
//======================================================================
void __cdecl r22a_EleUp()
{
  cObjScr *ObjPtr; // eax
  double v1; // st7
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  float v4; // [esp+4h] [ebp-10h]
  float v5; // [esp+10h] [ebp-4h]

  pPL->setNoSuspend(pPL, 1);
  SceEventStart(0);
  pPL->beginEvent(pPL, 0);
  pG->Flags_DISP_0_58 |= DPF_SHADOW;
  CameraControl::CutCall(&CamCtrl, 4);
  ObjPtr = SmdGetObjPtr(0x4F);
  ObjPtr->be_flag_4 |= 0x20u;
  v5 = 0.0;
  v1 = 0.0;
  dword_87C824 = SndCall(6u, 0, &pPL->pos_94, 0, 0, 0);
  while ( 1 )
  {
    v4 = v1;
    if ( v4 >= 80.0 )
      break;
    SceSleep(1u);
    v5 = v5 + (100.0 - v5) * 0.1000000014901161 * pG->deltaTime_70;
    pPL->pos_94.y = v5 * pG->deltaTime_70 + pPL->pos_94.y;
    v2 = SmdGetObjPtr(0x4F);
    v2->pos_94.y = pG->deltaTime_70 * v5 + v2->pos_94.y;
    if ( v4 < 65.0 )
      FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0xFu, 0, 0);
    v1 = pG->deltaTime_70 + v4;
  }
  SceSleep(0x1Eu);
  pPL->pos_94.y = 21500.0;
  pPL->pos_94.x = 15430.0;
  pPL->pos_94.z = -38962.0;
  SmdGetObjPtr(0x4F)->pos_94.y = 21500.0;
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0xFu, 0, 0x80000000);
  CameraControl::CutCall(&CamCtrl, 5);
  for ( ; pPL->pos_94.y < 26500.0; v3->pos_94.y = pG->deltaTime_70 * v5 + v3->pos_94.y )
  {
    SceSleep(1u);
    v5 = v5 + (100.0 - v5) * 0.1000000014901161 * pG->deltaTime_70;
    pPL->pos_94.y = v5 * pG->deltaTime_70 + pPL->pos_94.y;
    v3 = SmdGetObjPtr(0x4F);
  }
  SndStop(dword_87C824, 0);
  SndCall(6u, 1u, &pPL->pos_94, 0, 0, 0);
  pPL->pos_94.y = 26500.0;
  SmdGetObjPtr(0x4F)->pos_94.y = 26500.0;
  SceSleep(0xFu);
  pG->Flags_DISP_0_58 &= ~DPF_SHADOW;
  SceEventEnd(0);
  pPL->endEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 0);
}

//======================================================================
// R22aInit
// FO: 0x00461530 | RVA: 0x00462130 | VA: 0x00862130 | address: VERIFIED
// 1.1.0 FO: 0x004627A0 | RVA: 0x004633A0 | VA: 0x008633A0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R22aInit()
{
  cObjScr *ObjPtr; // eax

  g_R22a_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r22a_RopeMove, 0, 1u);
  SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r22a_RopeMove, (void *)1, 1u);
  EventMgr::SetFunc(&EvtMgr, "evt_r22as00_func", Evt_R22AS00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r22as99_func", Evt_R22AS00_Func);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SceAtSetEnable(6u, 0);
  }
  else
  {
    SceAtSetEnable(6u, 1);
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, R22A_Event, 0, 1u);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r22as00.evd", 0, 0, EvtReadNoBlock, 0);
  }
  SmdSetTrans(0x50, 0);
  SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r22a_EleDown, 0, 1u);
  SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r22a_EleUp, 0, 1u);
  if ( (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) != 0 )
  {
    ObjPtr = SmdGetObjPtr(0x4F);
    ObjPtr->be_flag_4 |= 0x20u;
    SmdGetObjPtr(0x4F)->pos_94.y = -8500.0;
  }
}
// 87C820: using guessed type int g_R22a_work;

//======================================================================
// dynInit_flt_87C828_plusPi_700270
// FO: 0x006FF670 | RVA: 0x00700270 | VA: 0x00B00270 | address: VERIFIED
// 1.1.0 FO: 0x007009C0 | RVA: 0x007015C0 | VA: 0x00B015C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C828_plusPi_700270()
{
  flt_87C828 = flt_826410 + 3.141592741012573;
}
// 826410: using guessed type float flt_826410;
// 87C828: using guessed type float flt_87C828;

