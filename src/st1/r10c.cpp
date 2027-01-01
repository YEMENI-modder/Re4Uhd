// st1/r10c.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 22 | FO 0x004BA740 .. 0x006FFD50

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_8278C8 = { 88502.0, -13247.0, 26126.0 }; // idb | EXE VA 0x00C24060 (1.1.0: 0x00C278C8) VERIFIED
Vec stru_8278D4 = { 86965.0, -13247.0, 26126.0 }; // idb | EXE VA 0x00C2406C (1.1.0: 0x00C278D4) VERIFIED
Vec stru_8278E0 = { 78926.0, -13247.0, 52214.0 }; // idb | EXE VA 0x00C24078 (1.1.0: 0x00C278E0) VERIFIED
float flt_8278EC = 0.0080000004; // weak | EXE VA 0x00C24084 (1.1.0: 0x00C278EC) VERIFIED
float flt_8278F4 = 1.5707964; // weak | EXE VA 0x00C2408C (1.1.0: 0x00C278F4) VERIFIED
float flt_82793C = 5.0; // weak | EXE VA 0x00C240D4 (1.1.0: 0x00C2793C) VERIFIED
float flt_827940 = -15.0; // weak | EXE VA 0x00C240D8 (1.1.0: 0x00C27940) VERIFIED
float flt_827944 = 0.00050000002; // weak | EXE VA 0x00C240DC (1.1.0: 0x00C27944) VERIFIED
float flt_827948 = 0.5; // weak | EXE VA 0x00C240E0 (1.1.0: 0x00C27948) VERIFIED
R10C_WORK_mb *g_R10c_work; // EXE VA 0x00C79828 (1.1.0: 0x00C7D0A8) LIKELY
uint32_t dword_87D0AC; // idb | EXE VA 0x00C7982C (1.1.0: 0x00C7D0AC) VERIFIED
float flt_87D0B0; // weak | EXE VA 0x00C79830 (1.1.0: 0x00C7D0B0) VERIFIED
TEXBLEND_TBL stru_87D0B8; // EXE VA 0x00C79838 (1.1.0: 0x00C7D0B8) VERIFIED

//======================================================================
// R10cMain
// FO: 0x004BA740 | RVA: 0x004BB340 | VA: 0x008BB340 | address: VERIFIED
// 1.1.0 FO: 0x004BB9B0 | RVA: 0x004BC5B0 | VA: 0x008BC5B0 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R10cMain()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // eax
  Vec *p_ang_A0; // [esp-4h] [ebp-4h]
  Vec *v4; // [esp-4h] [ebp-4h]
  Vec *v5; // [esp-4h] [ebp-4h]

  g_R10c_work->deltaTimeRelated_70 = pG->deltaTime_70 + g_R10c_work->deltaTimeRelated_70;
  if ( (pG->Flags_ITEM_SET_0_528C[0] & ITF_R11C_ITEM) != 0 )
    pG->Flags_SCENARIO_0_52CC[0] |= SCF_R10C_GET_CREST;
  p_ang_A0 = &SmdGetObjPtr(0x61)->ang_A0;
  ObjPtr = SmdGetObjPtr(0x61);
  cSat::setCoord(g_R10c_work->eat_78[2], &ObjPtr->pos_94, p_ang_A0);
  v4 = &SmdGetObjPtr(0x62)->ang_A0;
  v1 = SmdGetObjPtr(0x62);
  cSat::setCoord(g_R10c_work->eat_78[3], &v1->pos_94, v4);
  v5 = &SmdGetObjPtr(0x63)->ang_A0;
  v2 = SmdGetObjPtr(0x63);
  cSat::setCoord(g_R10c_work->eat_78[4], &v2->pos_94, v5);
}

//======================================================================
// r10c_TestPosMove
// FO: 0x004BA830 | RVA: 0x004BB430 | VA: 0x008BB430 | address: VERIFIED
// 1.1.0 FO: 0x004BBAA0 | RVA: 0x004BC6A0 | VA: 0x008BC6A0 | code: same
// address taken by: R10cInit
//======================================================================
void __usercall r10c_TestPosMove(int a1@<ebx>, int a2@<edi>, int a3@<esi>, int a4)
{
  cPlayer *v4; // esi
  Flags_STOP_0 Flags_STOP_0_170; // edi
  cPlayer *v6; // edi
  cObj *v7; // edi
  cPlayer *v8; // edi
  bool v9; // zf
  GLOBAL_WK *v10; // eax
  cPlayer *v11; // edi
  cObj *v12; // edi
  cPlayer *v13; // edi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  float wat; // [esp+10h] [ebp-78h]
  Vec dst; // [esp+18h] [ebp-70h] BYREF
  Vec vec; // [esp+24h] [ebp-64h] BYREF
  Vec newPos; // [esp+30h] [ebp-58h] BYREF
  Vec newAng; // [esp+3Ch] [ebp-4Ch] BYREF
  Vec v22; // [esp+48h] [ebp-40h] BYREF
  float m[3][4]; // [esp+54h] [ebp-34h] BYREF

  vec.x = 66428.0;
  v4 = pPL;
  vec.y = -827.0;
  vec.z = 28530.0;
  newAng.x = 0.0;
  newAng.y = flt_8278F8 * -90.0;
  newAng.z = 0.0;
  Flags_STOP_0_170 = pG->Flags_STOP_0_170;
  KeyStop(0xF12000EFCF1000uLL);
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  pG->Flags_STOP_0_170 &= ~SPF_SCE;
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0xAu, 0, 0);
  SceSleep(0xAu);
  SmdSetTrans(0x5C, 0);
  pG->Flags_STOP_0_170 = Flags_STOP_0_170;
  v22.z = 0.0;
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
    PSMTXMultVec(m, &stru_82791C, &dst);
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
    cModel::motionSet(
      v12,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      0xAu,
      0,
      (MOTION_FLAGS_mb)0x4000u,
      0);
    *(_QWORD *)&v22.y = (__int64)MotionGetMaxFrame(&pPL->Motion_1D8);
    SceSleep(LODWORD(v22.y) - 0x1E);
    v22.z = -1.7014118e38;
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0x1Eu, 0, 0);
    SceSleep(0x1Eu);
    pPL->setNoSuspend(pPL, 0);
    cObjMgr::destroy(&ObjMgr, v12);
    newPos.x = 65038.0;
    newPos.y = -768.0;
    v13 = pPL;
    newPos.z = 28296.0;
    cModel::setPos(pPL, &newPos);
    v22.x = 0.0;
    v22.y = -1.5599999;
    v22.z = 0.0;
    cModel::setAng(v13, &v22);
    v10 = pG;
  }
  else
  {
    SndStrReq(1, 0x25, 0x80000003, 0, 0, wat);
    low_RotMatrix(m, &newAng);
    TransMatrix(m, &vec);
    PSMTXMultVec(m, &stru_82792C, &dst);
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
    cModel::motionSet(
      v7,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
      0xAu,
      0,
      (MOTION_FLAGS_mb)0x4000u,
      0);
    *(_QWORD *)&v22.y = (__int64)MotionGetMaxFrame(&pPL->Motion_1D8);
    SceSleep(LODWORD(v22.y) - 0x1E);
    v22.z = -1.7014118e38;
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0x1Eu, 0, 0);
    SceSleep(0x1Eu);
    pPL->setNoSuspend(pPL, 0);
    cObjMgr::destroy(&ObjMgr, v7);
    newPos.x = 68595.0;
    newPos.y = -15000.0;
    v8 = pPL;
    newPos.z = 26806.0;
    cModel::setPos(pPL, &newPos);
    v22.x = 0.0;
    v22.y = 1.8200001;
    v22.z = 0.0;
    cModel::setAng(v8, &v22);
    v9 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0;
    v10 = pG;
    if ( v9 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x4000000u;
      goto LABEL_9;
    }
  }
  v10->Flags_ROOM_0_174[0] &= ~0x4000000u;
LABEL_9:
  PlSetHand(0, 0);
  v4->setRightHand(v4, 1);
  cPlWep::setTrans(v4->Wep_7D8, 1, 0);
  SceEventEnd(0);
  CameraQuasiFPS::setPlayerLocation(&CamCtrl.m_QuasiFPS_278, pPL->mat_C, pPL->pFloor_norm_128);
  v22.z = 0.0;
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
  SmdSetTrans(0x5C, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x200000u;
    OpeOwTypeSet(2u);
  }
}
// 4BC6A0: could not find valid save-restore pair for ebx
// 4BC6A0: could not find valid save-restore pair for edi
// 4BC6A0: could not find valid save-restore pair for esi
// 8278F8: using guessed type float flt_8278F8;

//======================================================================
// r10c_EmEvent_exit
// FO: 0x004BAF20 | RVA: 0x004BBB20 | VA: 0x008BBB20 | address: VERIFIED
// 1.1.0 FO: 0x004BC190 | RVA: 0x004BCD90 | VA: 0x008BCD90 | code: same
// called by: r10c_EmEvent
//======================================================================
void __stdcall r10c_EmEvent_exit()
{
  GLOBAL_WK *v0; // eax
  Vec newPos; // [esp+0h] [ebp-10h] BYREF

  cEmMgr::destroy(&EmMgr, g_R10c_work->emEvent_4);
  pPL->setNoSuspend(pPL, 0);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  v0 = pG;
  pG->Em_list_5410[3].be_flag_0 |= 1u;
  v0->Em_list_5410[3].set_3 = 0;
  EmSetFromList2(3u, 1u);
  pG->Em_list_5410[4].be_flag_0 |= 1u;
  EmSetFromList2(4u, 1u);
  newPos.x = 6609.0;
  newPos.y = 0.0;
  newPos.z = 17172.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 0.56;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  pG->Flags_ROOM_0_174[0] &= ~0x8000000u;
}

//======================================================================
// r10c_EmEvent
// FO: 0x004BB080 | RVA: 0x004BBC80 | VA: 0x008BBC80 | address: VERIFIED
// 1.1.0 FO: 0x004BC2F0 | RVA: 0x004BCEF0 | VA: 0x008BCEF0 | code: same
// address taken by: R10cInit
//======================================================================
void __usercall r10c_EmEvent(int a1@<edi>)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  GLOBAL_WK *v2; // edi
  cEm *v3; // esi
  float v5; // [esp+14h] [ebp-18h]
  float v6; // [esp+14h] [ebp-18h]
  float v7; // [esp+18h] [ebp-14h]
  Vec newPos; // [esp+1Ch] [ebp-10h] BYREF

  v7 = 0.0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    pG->Flags_ROOM_0_174[0] &= ~0x4000000u;
    v2 = pG;
    v3 = EmSetFromList2(2u, 1u);
    v2->Em_list_5410[2].set_3 = 0;
    ((void (__thiscall *)(cEm *, int, int))v3->setNoSuspend)(v3, 1, a1);
    g_R10c_work->emEvent_4 = v3;
    EstSet_0(v3, 0xFFFFFFFF, 0, 0, 1u, 0x1Fu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    v3->flag_3D0 |= 1u;
    MotionSetCore(
      v3,
      &v3->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    SndStrReq(1, 0x23, 0x80000003, 0, 0, 0.0);
    SceEventStart(0);
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    SceSetEventCancel(1, r10c_EmEvent_exit, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 0x11);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    {
      v7 = pG->deltaTime_70 + v7;
      SceSleep(1u);
    }
    CameraControl::CutCall(&CamCtrl, 0x12);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    {
      v7 = v7 + pG->deltaTime_70;
      v5 = pG->deltaTime_70 + 220.0;
      if ( v5 > (double)v7 )
      {
        v6 = 220.0 - pG->deltaTime_70;
        if ( v6 < (double)v7 )
        {
          pG->Flags_ROOM_0_174[0] |= 0x10000000u;
          pG->Flags_ROOM_0_174[0] |= 0x8000000u;
        }
      }
      SceSleep(1u);
    }
    pPL->setNoSuspend(pPL, 1);
    newPos.x = 3145.0;
    newPos.y = 0.0;
    newPos.z = 10394.0;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = 0.40000001;
    newPos.z = 0.0;
    cModel::setAng(pPL, &newPos);
    CameraControl::CutCall(&CamCtrl, 0x13);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r10c_EmEvent_exit();
  }
}
// 4BCEF0: could not find valid save-restore pair for edi

//======================================================================
// r10c_StrCheck
// FO: 0x004BB3F0 | RVA: 0x004BBFF0 | VA: 0x008BBFF0 | address: VERIFIED
// 1.1.0 FO: 0x004BC660 | RVA: 0x004BD260 | VA: 0x008BD260 | code: same
// address taken by: R10cInit
//======================================================================
void __cdecl __noreturn r10c_StrCheck()
{
  char i; // bl

  for ( i = 0; ; i = 1 )
  {
    while ( SceCkFindPL(0) != 1 && (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0
         || (pG->Flags_ROOM_0_174[0] & 0x4000000) != 0 )
    {
      if ( i == 1 )
      {
        SndRoomStrStop(3);
        i = 0;
      }
LABEL_9:
      SceSleep(1u);
    }
    if ( i )
      goto LABEL_9;
    SndRoomStrStart(1u, 0, 1);
    SceSleep(1u);
  }
}

//======================================================================
// r10c_ThunderMove
// FO: 0x004BB4A0 | RVA: 0x004BC0A0 | VA: 0x008BC0A0 | address: VERIFIED
// 1.1.0 FO: 0x004BC710 | RVA: 0x004BD310 | VA: 0x008BD310 | code: same
// address taken by: R10cInit
//======================================================================
void __cdecl __noreturn r10c_ThunderMove()
{
  uint8_t v0; // al
  GLOBAL_WK *v1; // ecx
  int v2; // eax
  double v3; // st7
  float v4; // [esp+0h] [ebp-8h]
  float v5; // [esp+0h] [ebp-8h]
  int v6; // [esp+0h] [ebp-8h]
  float v7; // [esp+4h] [ebp-4h]

  SceSleep(1u);
  EffSetToolStateCallBack(0, (uint32_t)r10c_ThunderFlagOn_nullsub, (uint32_t)r10c_ThunderFlagOff_nullsub);
  v0 = Rnd();
  v1 = pG;
  v2 = 5 * (v0 % 0x1E) + 0x5A;
  v7 = (float)v2;
  if ( v2 > 1 )
    v7 = 1.0 - pG->deltaTime_70 + v7;
  while ( 1 )
  {
    v4 = v1->deltaTime_70 + 0.0;
    if ( v4 <= (double)v7 )
    {
      v3 = v7;
    }
    else
    {
      v3 = v7;
      v5 = 0.0 - v1->deltaTime_70;
      if ( v5 < (double)v7 )
      {
        if ( (v1->Flags_STATUS_1_5020[0] & STA_CAMERA_IN_ROOM) == 0 )
        {
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
          v6 = 5 * (Rnd() % 0x1E) + 0x5A;
          v7 = (float)v6;
          if ( v6 > 1 )
            v7 = 1.0 - pG->deltaTime_70 + v7;
        }
        SceSndCallThunder();
        v3 = v7;
        v1 = pG;
      }
    }
    v7 = v3 - v1->deltaTime_70;
    SceSleep(1u);
    v1 = pG;
  }
}
// 4BD2F0: using guessed type int r10c_ThunderFlagOn_nullsub();
// 4BD300: using guessed type int r10c_ThunderFlagOff_nullsub();

//======================================================================
// r10c_setTexRender
// FO: 0x004BB600 | RVA: 0x004BC200 | VA: 0x008BC200 | address: VERIFIED
// 1.1.0 FO: 0x004BC870 | RVA: 0x004BD470 | VA: 0x008BD470 | code: same
// GameCube name: setTexRender
// called by: R10cInit
//======================================================================
cModelInfo *r10c_setTexRender()
{
  R10C_WORK_mb *v0; // eax
  TexRenderMng *texRenderMgr_0; // ecx
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // esi
  cObjScr *v4; // esi
  cObjScr *v5; // esi
  cObjScr *v6; // esi
  cObjScr *v7; // esi
  cObjScr *v8; // esi
  cObjScr *v9; // esi
  cObjScr *v10; // esi
  cObjScr *v11; // esi
  cObjScr *v12; // esi
  cObjScr *v13; // esi
  cModelInfo *result; // eax

  if ( GetTexRenderMgr(&g_R10c_work->texRenderMgr_0) )
  {
    v0 = g_R10c_work;
    stru_87D0B8.ptn_4[0].src_0 = 0xF7;
    *(_WORD *)&stru_87D0B8.num_0 = 1;
    stru_87D0B8.ptn_4[0].dest_1 = g_R10c_work->texRenderMgr_0->m_Tex_no_28;
    g_R10c_work->texRenderMgr_0->m_Rep_type_34 = 1;
    texRenderMgr_0 = v0->texRenderMgr_0;
    texRenderMgr_0->m_H_size_30 = 0xD0;
    texRenderMgr_0->m_W_size_2C = 0xD0;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "R10cInit() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0xE);
  ObjPtr->be_flag_4 &= ~2u;
  v3 = SmdGetObjPtr(5);
  cModelInfo::setTexBlendTbl(v3->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(v3->pModelInfo_15C, 0xFFu);
  v3->pModelInfo_15C->color_8C.a = 0xF0;
  *(_WORD *)&v3->Shader_type_136 = 0x1202;
  v3->Refract_ratio_138 = 0xA0;
  v4 = SmdGetObjPtr(7);
  cModelInfo::setTexBlendTbl(v4->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(v4->pModelInfo_15C, 0xFFu);
  v4->pModelInfo_15C->color_8C.a = 0xF0;
  *(_WORD *)&v4->Shader_type_136 = 0x1202;
  v4->Refract_ratio_138 = 0xA0;
  v5 = SmdGetObjPtr(0);
  cModelInfo::setTexBlendTbl(v5->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(v5->pModelInfo_15C, 0xFFu);
  v5->pModelInfo_15C->color_8C.a = 0xF0;
  *(_WORD *)&v5->Shader_type_136 = 0x1202;
  v5->Refract_ratio_138 = 0xA0;
  v6 = SmdGetObjPtr(0x48);
  cModelInfo::setTexBlendTbl(v6->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(v6->pModelInfo_15C, 0xFFu);
  v6->pModelInfo_15C->color_8C.a = 0xC0;
  *(_WORD *)&v6->Shader_type_136 = 0x1202;
  v6->Refract_ratio_138 = 0xA0;
  v7 = SmdGetObjPtr(0x55);
  cModelInfo::setTexBlendTbl(v7->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(v7->pModelInfo_15C, 0xFFu);
  v7->pModelInfo_15C->color_8C.a = 0xFF;
  *(_WORD *)&v7->Shader_type_136 = 0x1202;
  v7->Refract_ratio_138 = 0xA0;
  v8 = SmdGetObjPtr(0x56);
  cModelInfo::setTexBlendTbl(v8->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(v8->pModelInfo_15C, 0xFFu);
  v8->pModelInfo_15C->color_8C.a = 0xFF;
  *(_WORD *)&v8->Shader_type_136 = 0x1202;
  v8->Refract_ratio_138 = 0xA0;
  v9 = SmdGetObjPtr(0x57);
  cModelInfo::setTexBlendTbl(v9->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(v9->pModelInfo_15C, 0xFFu);
  v9->pModelInfo_15C->color_8C.a = 0xFF;
  *(_WORD *)&v9->Shader_type_136 = 0x1202;
  v9->Refract_ratio_138 = 0xA0;
  v10 = SmdGetObjPtr(0x58);
  cModelInfo::setTexBlendTbl(v10->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(v10->pModelInfo_15C, 0xFFu);
  v10->pModelInfo_15C->color_8C.a = 0xFF;
  *(_WORD *)&v10->Shader_type_136 = 0x1202;
  v10->Refract_ratio_138 = 0xA0;
  v11 = SmdGetObjPtr(0x59);
  cModelInfo::setTexBlendTbl(v11->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(v11->pModelInfo_15C, 0xFFu);
  v11->pModelInfo_15C->color_8C.a = 0xFF;
  *(_WORD *)&v11->Shader_type_136 = 0x1202;
  v11->Refract_ratio_138 = 0xA0;
  v12 = SmdGetObjPtr(0x5A);
  cModelInfo::setTexBlendTbl(v12->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(v12->pModelInfo_15C, 0xFFu);
  v12->pModelInfo_15C->color_8C.a = 0xFF;
  *(_WORD *)&v12->Shader_type_136 = 0x1202;
  v12->Refract_ratio_138 = 0xA0;
  v13 = SmdGetObjPtr(0xE);
  cModelInfo::setTexBlendTbl(v13->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(v13->pModelInfo_15C, 0xFFu);
  result = v13->pModelInfo_15C;
  result->color_8C.a = 0xF0;
  *(_WORD *)&v13->Shader_type_136 = 0x202;
  v13->Refract_ratio_138 = 0;
  return result;
}

//======================================================================
// SwitchExec
// FO: 0x004BBAA0 | RVA: 0x004BC6A0 | VA: 0x008BC6A0 | address: VERIFIED
// 1.1.0 FO: 0x004BCD10 | RVA: 0x004BD910 | VA: 0x008BD910 | code: same
// called by: chkSwitchA
//======================================================================
int __fastcall SwitchExec(int a1, float *a2, float a3, float a4)
{
  double v4; // st7
  int v5; // eax
  int v6; // esi
  double v7; // st6
  int v8; // ecx
  double v9; // st6
  float *v10; // ecx

  v4 = a3;
  v5 = *(_DWORD *)(a1 + 0xF4);
  if ( a4 >= (double)a3 )
  {
    v6 = 0;
    v7 = *(float *)(v5 + 0xA8) - pG->deltaTime_70 * *a2;
  }
  else
  {
    v6 = 1;
    v7 = pG->deltaTime_70 * *a2 + *(float *)(v5 + 0xA8);
  }
  *(float *)(v5 + 0xA8) = v7;
  if ( *a2 < 0.0 )
    return 0;
  v8 = *(_DWORD *)(a1 + 0xF4);
  v9 = *(float *)(v8 + 0xA8);
  v10 = (float *)(v8 + 0xA8);
  if ( v6 )
  {
    if ( v9 >= v4 )
    {
LABEL_7:
      *a2 = pG->deltaTime_70 * -flt_8278EC;
      *v10 = a3;
      return 1;
    }
  }
  else if ( v9 <= v4 )
  {
    goto LABEL_7;
  }
  *a2 = pG->deltaTime_70 * (flt_8278EC * 1.850000023841858) + *a2;
  return 0;
}
// 8278EC: using guessed type float flt_8278EC;

//======================================================================
// r10c_EmSet_exit
// FO: 0x004BBB90 | RVA: 0x004BC790 | VA: 0x008BC790 | address: VERIFIED
// 1.1.0 FO: 0x004BCE00 | RVA: 0x004BDA00 | VA: 0x008BDA00 | code: same
// called by: r10c_EmSet
//======================================================================
void __cdecl r10c_EmSet_exit()
{
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  g_R10c_work->emSet_8[0]->setNoSuspend(g_R10c_work->emSet_8[0], 0);
  g_R10c_work->emSet_8[1]->setNoSuspend(g_R10c_work->emSet_8[1], 0);
  g_R10c_work->emSet_8[2]->setNoSuspend(g_R10c_work->emSet_8[2], 0);
  g_R10c_work->emSet_8[3]->setNoSuspend(g_R10c_work->emSet_8[3], 0);
  g_R10c_work->emSet_8[4]->setNoSuspend(g_R10c_work->emSet_8[4], 0);
  g_R10c_work->emSet_8[5]->setNoSuspend(g_R10c_work->emSet_8[5], 0);
  g_R10c_work->emSet_8[6]->setNoSuspend(g_R10c_work->emSet_8[6], 0);
}

//======================================================================
// r10c_EmSet
// FO: 0x004BBC50 | RVA: 0x004BC850 | VA: 0x008BC850 | address: VERIFIED
// 1.1.0 FO: 0x004BCEC0 | RVA: 0x004BDAC0 | VA: 0x008BDAC0 | code: same
// address taken by: R10cInit, chkSwitchA_exit
//======================================================================
void r10c_EmSet()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *v1; // eax
  R10C_WORK_mb *v2; // ecx

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x400000u;
    SceSleep(0x1Eu);
    pG->Flags_ROOM_0_174[0] &= ~0x4000000u;
    SndStrReq(1, 7, 3u, 0, 0, 0.0);
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 0x1B);
    g_R10c_work->emSet_8[0] = setEm(6u, 0xFFFFFFFF, 1, 1, 1);
    g_R10c_work->emSet_8[1] = setEm(7u, 0xFFFFFFFF, 1, 1, 1);
    g_R10c_work->emSet_8[2] = setEm(8u, 0xFFFFFFFF, 1, 1, 1);
    g_R10c_work->emSet_8[3] = setEm(9u, 0xFFFFFFFF, 1, 1, 1);
    g_R10c_work->emSet_8[4] = setEm(0xAu, 0xFFFFFFFF, 1, 1, 1);
    g_R10c_work->emSet_8[5] = setEm(0xBu, 0xFFFFFFFF, 1, 1, 1);
    v1 = setEm(0xCu, 0xFFFFFFFF, 1, 1, 1);
    v2 = g_R10c_work;
    g_R10c_work->emSet_8[6] = v1;
    v2->emSet_8[0]->setNoSuspend(v2->emSet_8[0], 1);
    g_R10c_work->emSet_8[1]->setNoSuspend(g_R10c_work->emSet_8[1], 1);
    g_R10c_work->emSet_8[2]->setNoSuspend(g_R10c_work->emSet_8[2], 1);
    g_R10c_work->emSet_8[3]->setNoSuspend(g_R10c_work->emSet_8[3], 1);
    g_R10c_work->emSet_8[4]->setNoSuspend(g_R10c_work->emSet_8[4], 1);
    g_R10c_work->emSet_8[5]->setNoSuspend(g_R10c_work->emSet_8[5], 1);
    g_R10c_work->emSet_8[6]->setNoSuspend(g_R10c_work->emSet_8[6], 1);
    SceSetEventCancel(1, r10c_EmSet_exit, 0, 0xFFFFFFFF, 1);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r10c_EmSet_exit();
  }
}

//======================================================================
// r10c_restartEffectA_4BCAD0
// FO: 0x004BBED0 | RVA: 0x004BCAD0 | VA: 0x008BCAD0 | address: VERIFIED
// 1.1.0 FO: 0x004BD140 | RVA: 0x004BDD40 | VA: 0x008BDD40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void r10c_restartEffectA_4BCAD0()
{
  EffectEspDelete(ESP_CORE_FLAG_NONE, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 3u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
}

//======================================================================
// r10c_restartEffectB_4BCB20
// FO: 0x004BBF20 | RVA: 0x004BCB20 | VA: 0x008BCB20 | address: VERIFIED
// 1.1.0 FO: 0x004BD190 | RVA: 0x004BDD90 | VA: 0x008BDD90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void r10c_restartEffectB_4BCB20()
{
  EffectEspDelete(ESP_CORE_FLAG_NONE, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 3u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
}

//======================================================================
// r10c_EmHitUpdate
// FO: 0x004BBF70 | RVA: 0x004BCB70 | VA: 0x008BCB70 | address: VERIFIED
// 1.1.0 FO: 0x004BD1E0 | RVA: 0x004BDDE0 | VA: 0x008BDDE0 | code: same
// GameCube name: EmHitUpdate
// name: LIKELY (was noxref_4BDDE0; GameCube st1/r10c.cpp)
// called by: nobody found
//======================================================================
void __usercall r10c_EmHitUpdate(cModel *a1@<esi>)
{
  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, &a1->pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// hako_down
// FO: 0x004BBFC0 | RVA: 0x004BCBC0 | VA: 0x008BCBC0 | address: VERIFIED
// 1.1.0 FO: 0x004BD230 | RVA: 0x004BDE30 | VA: 0x008BDE30 | code: same
// address taken by: SetEmHitAtari
//======================================================================
void __cdecl __noreturn hako_down(cObjScr *a1)
{
  double v1; // st7
  int v2; // ebx
  double v3; // st6
  double v4; // st3
  double v5; // st3
  Vec *p_pos_94; // edi
  float z; // ecx
  bool v8; // zf
  double deltaTimeRelated_70; // st6
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v11; // eax
  ROOM_SAVE_DATA *v12; // eax
  char v13[4]; // [esp+4h] [ebp-3Ch] BYREF
  float v14; // [esp+8h] [ebp-38h]
  int v15; // [esp+Ch] [ebp-34h]
  float v16; // [esp+10h] [ebp-30h]
  float v17; // [esp+14h] [ebp-2Ch]
  Vec pOfs; // [esp+18h] [ebp-28h] BYREF
  Vec pPos; // [esp+24h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+30h] [ebp-10h] BYREF

  v1 = 0.0;
  v16 = 0.0;
  v2 = 0;
  v17 = -20.0;
  v3 = -16141.0;
  v15 = 0;
  while ( 1 )
  {
    v17 = pG->deltaTime_70 * flt_827940 + v17;
    v14 = a1->pos_94.y - v3;
    if ( v14 < v1 )
    {
      v4 = v17;
      if ( v17 >= -100.0 )
        v5 = v4 * 0.9350000023841858;
      else
        v5 = v4 * 0.800000011920929;
      v17 = v5;
      v17 = flt_827940 * (v14 * 0.002499999944120646) + v17;
    }
    p_pos_94 = &a1->pos_94;
    if ( a1->pos_94.x < 93412.0 && a1->pos_94.y < v3 )
    {
      if ( !v2 )
      {
        v2 = 1;
        SndCall(6u, 0xDu, &a1->pos_94, 0, 0, 0);
        v1 = 0.0;
        if ( GetWaterHeight(&a1->pos_94, (float *)v13) )
        {
          z = a1->pos_94.z;
          pOfs.x = p_pos_94->x;
          pOfs.y = 0.0;
          pOfs.z = z;
          EstSet_0(0, 0xFFFFFFFF, &pOfs, 0, 1u, 7u, ESP_CORE_FLAG_NONE, 0, 0, 0);
          v1 = 0.0;
        }
      }
      v16 = pG->deltaTime_70 * flt_82793C + v16;
      if ( v16 > 100.0 )
        v16 = 100.0;
    }
    if ( p_pos_94->x >= 93412.0 )
    {
      v8 = v15 == 0;
      v16 = v1;
      p_pos_94->x = 93412.0;
      a1->ang_A0.y = a1->ang_A0.y * 0.9599999785423279;
      if ( v8 )
      {
        deltaTimeRelated_70 = g_R10c_work->deltaTimeRelated_70;
        v15 = 1;
        if ( deltaTimeRelated_70 > 100.0 )
        {
          SndCall(6u, 0xEu, &a1->pos_94, 0, 0, 0);
          v1 = 0.0;
        }
        pPos.x = v1;
        pPos.y = v1;
        pPos.z = v1;
        pAng.x = v1;
        pAng.y = v1;
        pAng.z = v1;
        if ( a1 == SmdGetObjPtr(0x61) )
        {
          RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          RoomSavePtr->save_flg_4[0] |= 0x100000u;
          cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pAng, 2u);
        }
        if ( a1 == SmdGetObjPtr(0x62) )
        {
          v11 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          v11->save_flg_4[0] |= 0x80000u;
          cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pAng, 3u);
        }
        if ( a1 == SmdGetObjPtr(0x63) )
        {
          v12 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          v12->save_flg_4[0] |= 0x40000u;
          cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pAng, 4u);
        }
      }
      a1->pos_94.y = (-16601.0 - a1->pos_94.y) * 0.05000000074505806 + a1->pos_94.y;
      v17 = v17 * 0.5;
    }
    if ( v2 == 1 )
    {
      if ( a1 == SmdGetObjPtr(0x61) )
        a1->pos_94.z = (32568.0 - a1->pos_94.z) * 0.02199999988079071 + a1->pos_94.z;
      if ( a1 == SmdGetObjPtr(0x62) )
        a1->pos_94.z = (42216.0 - a1->pos_94.z) * 0.02199999988079071 + a1->pos_94.z;
      if ( a1 == SmdGetObjPtr(0x63) )
        a1->pos_94.z = (46723.0 - a1->pos_94.z) * 0.02199999988079071 + a1->pos_94.z;
      a1->ang_A0.y = a1->ang_A0.y * 0.9700000286102295;
    }
    p_pos_94->x = pG->deltaTime_70 * v16 + p_pos_94->x;
    a1->pos_94.y = pG->deltaTime_70 * v17 + a1->pos_94.y;
    SceSleep(1u);
    v3 = -16141.0;
    v1 = 0.0;
  }
}
// 82793C: using guessed type float flt_82793C;
// 827940: using guessed type float flt_827940;

//======================================================================
// r10c_ItemGet
// FO: 0x004BC490 | RVA: 0x004BD090 | VA: 0x008BD090 | address: VERIFIED
// 1.1.0 FO: 0x004BD700 | RVA: 0x004BE300 | VA: 0x008BE300 | code: same
// address taken by: R10cInit
//======================================================================
void r10c_ItemGet()
{
  cObjScr *ObjPtr; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  float v2; // [esp+14h] [ebp-28h]
  float v3; // [esp+1Ch] [ebp-20h]
  Vec newAng; // [esp+20h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+2Ch] [ebp-10h] BYREF

  SceMesSet(3u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( SceMesGetSelection() == 2 )
    SceExit();
  SceAtDataReset(0x80u);
  SceAtExecute(0x80u);
  while ( !SceAtItemFlgCk_0(0x80u) )
    SceSleep(1u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 0x1A);
  v2 = 25.0;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  dword_87D0AC = SndCall(6u, 0, 0, 0, 0, 0);
  FadeSet(FADE_NO_SCENARIO, 0xFF000000, 0, 1u, 0, 0x80000000);
  while ( 1 )
  {
    ObjPtr = SmdGetObjPtr(0x71);
    ObjPtr->be_flag_4 |= 0x20u;
    ObjPtr->pos_94.y = pG->deltaTime_70 * v2 + ObjPtr->pos_94.y;
    v3 = pow(0.996999979019165, pG->deltaTime_70);
    v2 = v3 * v2;
    if ( ObjPtr->pos_94.y > 2400.0 )
      break;
    SceSleep(1u);
  }
  SndStop(dword_87D0AC, 0);
  SndCall(6u, 6u, 0, 0, 0, 0);
  SceAtSetEnable(7u, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x800000u;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_16;
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  newPos.x = 40147.0;
  newPos.y = -14349.0;
  newPos.z = 36583.0;
  newAng.x = 0.0;
  newAng.y = -1.4;
  newAng.z = 0.0;
  cModel::setPos(pPL, &newPos);
  cModel::setAng(pPL, &newAng);
  OpeSetOpenTerm(OpeMdtNo_OC109, 0, 0.0, 0.0, 0.0, 0.0);
}

//======================================================================
// eat_swap
// FO: 0x004BC7C0 | RVA: 0x004BD3C0 | VA: 0x008BD3C0 | address: VERIFIED
// 1.1.0 FO: 0x004BDA30 | RVA: 0x004BE630 | VA: 0x008BE630 | code: same
// called by: R10cInit, chkSwitchA, chkSwitchA_exit
//======================================================================
void eat_swap()
{
  cSat *v0; // eax
  R10C_WORK_mb *v1; // ecx
  Vec pPos; // [esp+0h] [ebp-10h] BYREF

  if ( (pG->Flags_ROOM_0_174[0] & 0x2000000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x2000000u;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    v0 = cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pPos, 7u);
    v1 = g_R10c_work;
    g_R10c_work->eat_78[1] = v0;
    cSatMgr::destroy(&EatMgr, v1->eat_78[0]);
  }
}

//======================================================================
// chkSwitchA_exit
// FO: 0x004BC860 | RVA: 0x004BD460 | VA: 0x008BD460 | address: VERIFIED
// 1.1.0 FO: 0x004BDAD0 | RVA: 0x004BE6D0 | VA: 0x008BE6D0 | code: same
// called by: chkSwitchA
//======================================================================
void __cdecl chkSwitchA_exit()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax

  SndStop(g_R10c_work->SndHandleId_48[4], 0);
  SndStop(g_R10c_work->SndHandleId_48[5], 0);
  SndStop(g_R10c_work->SndHandleId_48[0], 0);
  SndStop(g_R10c_work->SndHandleId_48[1], 0);
  SndStop(g_R10c_work->SndHandleId_48[8], 0);
  SndStop(g_R10c_work->SndHandleId_48[2], 0);
  SndStop(g_R10c_work->SndHandleId_48[3], 0);
  SndStop(g_R10c_work->SndHandleId_48[6], 0);
  SndStop(g_R10c_work->SndHandleId_48[7], 0);
  SndStrReq_0(g_R10c_work->sndStrReqID_6C, 4, 0x3C, 0);
  SceAtSetEnable(0x11u, 0);
  SceAtSetEnable(0x12u, 0);
  g_R10c_work->deltaTimeRelated_70 = 0.0;
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r10c_EmSet, 0, 1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_EFFAREA_USE_CAM;
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  SetSstDispFlag(9u, 1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  SetSstDispFlag(0, 0);
  EffectEspDelete(ESP_CORE_FLAG_NONE, 0xDu, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0xDu, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, 0xDu, 0);
  SceAtSetEnable(0x11u, 0);
  SceAtSetEnable(0x12u, 0);
  SndStop(g_R10c_work->SndHandleId_48[0], 0);
  SndStop(g_R10c_work->SndHandleId_48[1], 0);
  SndStop(g_R10c_work->SndHandleId_48[2], 0);
  ObjPtr = SmdGetObjPtr(0);
  ObjPtr->be_flag_4 &= ~2u;
  v2 = SmdGetObjPtr(0xE);
  v2->be_flag_4 |= 2u;
  SmdSetTrans(0x55, 0);
  SmdSetTrans(0x5A, 0);
  SmdSetTrans(0x58, 0);
  SmdSetTrans(0x59, 0);
  SmdSetTrans(0x56, 0);
  SmdSetTrans(0x57, 0);
  SmdSetTrans(0x48, 0);
  SceAtSetEnable(0xEu, 0);
  SceAtSetEnable(0xFu, 1);
  SceAtSetEnable(0xCu, 0);
  SceAtSetEnable(0xDu, 0);
  eat_swap();
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// chkSwitchA
// FO: 0x004BCBD0 | RVA: 0x004BD7D0 | VA: 0x008BD7D0 | address: VERIFIED
// 1.1.0 FO: 0x004BDE40 | RVA: 0x004BEA40 | VA: 0x008BEA40 | code: same
// address taken by: R10cInit
//======================================================================
void __fastcall chkSwitchA(int a1)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v5; // eax
  ROOM_SAVE_DATA *v6; // eax
  cObjScr *v7; // eax
  cObjScr *v8; // eax
  int v9; // [esp+8h] [ebp-4h] BYREF

  v9 = a1;
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 0x14);
  SceMesSet(0, 0x20u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( SceMesGetSelection() == 1 )
  {
    SceAtSetEnable(5u, 0);
    pG->Flags_STATUS_2_5024[0] |= STA_EFFAREA_USE_CAM;
    SndCall(6u, 3u, 0, 0, 0, 0);
    pG->Flags_ROOM_0_174[0] |= 0x4000000u;
    CameraControl::CutCall(&CamCtrl, 0x14);
    *(float *)&v9 = 0.0;
    ObjPtr = SmdGetObjPtr(0xC);
    ObjPtr->be_flag_4 |= 0x20u;
    v2 = SmdGetObjPtr(0xC);
    if ( !SwitchExec((int)v2, (float *)&v9, -1.6, 0.0) )
    {
      do
      {
        SceSleep(1u);
        v3 = SmdGetObjPtr(0xC);
      }
      while ( !SwitchExec((int)v3, (float *)&v9, -1.6, 0.0) );
    }
    SceSleep(0xFu);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    g_R10c_work->sndStrReqID_6C = SndStrReq(1, 0xC7, 0x80000003, 0, 0, 0.0);
    SceSleep(1u);
    SceSetEventCancel(1, chkSwitchA_exit, 0, 0xFFFFFFFF, 1);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x4000000u;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    CameraControl::CutCall(&CamCtrl, 0x15);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    v5 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v5->save_flg_4[0] |= 0x2000000u;
    CameraControl::CutCall(&CamCtrl, 0x16);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 0x17);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 0x18);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    SceSleep(0x50u);
    v6 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v6->save_flg_4[0] |= 0x1000000u;
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SmdSetTrans(0x56, 0);
    SmdSetTrans(0x57, 0);
    SmdSetTrans(0x48, 0);
    SceAtSetEnable(0xEu, 0);
    SceAtSetEnable(0xFu, 1);
    SceAtSetEnable(0xCu, 0);
    SceAtSetEnable(0xDu, 0);
    eat_swap();
    SndStop(g_R10c_work->SndHandleId_48[0], 0);
    SndStop(g_R10c_work->SndHandleId_48[1], 0);
    SndStop(g_R10c_work->SndHandleId_48[2], 0);
    v7 = SmdGetObjPtr(0);
    v7->be_flag_4 &= ~2u;
    v8 = SmdGetObjPtr(0xE);
    v8->be_flag_4 |= 2u;
    SetSstDispFlag(0, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, 0xDu, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0xDu, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, 0xDu, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    CameraControl::CutCall(&CamCtrl, 0x19);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SetSstDispFlag(9u, 1);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    chkSwitchA_exit();
  }
  else
  {
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    pG->Flags_STATUS_2_5024[0] &= ~STA_EFFAREA_USE_CAM;
  }
}

//======================================================================
// moveWheel
// FO: 0x004BD140 | RVA: 0x004BDD40 | VA: 0x008BDD40 | address: VERIFIED
// 1.1.0 FO: 0x004BE3B0 | RVA: 0x004BEFB0 | VA: 0x008BEFB0 | code: same
// address taken by: R10cInit
//======================================================================
void __cdecl __noreturn moveWheel()
{
  cObjScr *GroupObjPtr; // edi
  cObjScr *GroupNext; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // esi
  cObjScr *v4; // eax
  GLOBAL_WK *v5; // eax
  cSat *v6; // eax
  R10C_WORK_mb *v7; // ecx
  double v8; // st7
  cObjScr *v9; // ecx
  cObjScr *v10; // eax
  double v11; // st6
  double v12; // st7
  double v13; // st7
  double v14; // st7
  double v15; // st6
  cObjScr *v16; // [esp+4h] [ebp-44h]
  cObjScr *v17; // [esp+8h] [ebp-40h]
  cObjScr *v18; // [esp+Ch] [ebp-3Ch]
  cObjScr *v19; // [esp+10h] [ebp-38h]
  cObjScr *v20; // [esp+14h] [ebp-34h]
  cObjScr *ObjPtr; // [esp+18h] [ebp-30h]
  cObjScr *v22; // [esp+1Ch] [ebp-2Ch]
  float v23; // [esp+20h] [ebp-28h]
  cObjScr *v24; // [esp+24h] [ebp-24h]
  float v25; // [esp+28h] [ebp-20h]
  float v26; // [esp+2Ch] [ebp-1Ch]
  float v27; // [esp+2Ch] [ebp-1Ch]
  float v28; // [esp+2Ch] [ebp-1Ch]
  float v29; // [esp+2Ch] [ebp-1Ch]
  float v30; // [esp+30h] [ebp-18h]
  float v31; // [esp+34h] [ebp-14h]
  Vec pPos; // [esp+38h] [ebp-10h] BYREF

  v30 = 0.0;
  v31 = 0.0;
  v23 = 0.0;
  v25 = 30.0;
  ObjPtr = SmdGetObjPtr(6);
  v19 = SmdGetObjPtr(0xA);
  v17 = SmdGetObjPtr(0x33);
  v20 = SmdGetObjPtr(8);
  GroupObjPtr = SmdGetGroupObjPtr(0x35);
  GroupNext = SmdGetGroupNext(GroupObjPtr);
  GroupObjPtr->be_flag_4 |= 0x20u;
  GroupNext->be_flag_4 |= 0x20u;
  v18 = GroupNext;
  v24 = SmdGetGroupObjPtr(4);
  v2 = SmdGetGroupObjPtr(0x5A);
  v24->be_flag_4 |= 0x20u;
  v2->be_flag_4 |= 0x20u;
  v16 = v2;
  v3 = SmdGetGroupObjPtr(0x6D);
  v4 = SmdGetGroupObjPtr(0x72);
  v3->be_flag_4 |= 0x20u;
  v4->be_flag_4 |= 0x20u;
  v22 = v4;
  while ( 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    {
      if ( g_R10c_work->deltaTimeRelated_70 < 100.0 )
        v24->ang_A0.y = -1.2;
      if ( v24->ang_A0.y > -1.2 )
      {
        SmdSetTrans(0x58, 1);
        SmdSetTrans(0x59, 1);
        SmdSetTrans(0x56, 0);
        SmdSetTrans(0x57, 0);
        SmdSetTrans(0x48, 0);
        SceAtSetEnable(0xEu, 0);
        SceAtSetEnable(0xFu, 1);
        SceAtSetEnable(0xCu, 0);
        SceAtSetEnable(0xDu, 0);
        v5 = pG;
        if ( (pG->Flags_ROOM_0_174[0] & 0x2000000) == 0 )
        {
          pG->Flags_ROOM_0_174[0] |= 0x2000000u;
          pPos.x = 0.0;
          pPos.y = 0.0;
          pPos.z = 0.0;
          v6 = cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pPos, 7u);
          v7 = g_R10c_work;
          g_R10c_work->eat_78[1] = v6;
          cSatMgr::destroy(&EatMgr, v7->eat_78[0]);
          v5 = pG;
        }
        v23 = v5->deltaTime_70 * 0.001000000047497451 + v23;
        v26 = v24->ang_A0.y - v23 * v5->deltaTime_70;
        v24->ang_A0.y = v26;
        if ( v26 <= -1.2 )
          v24->ang_A0.y = -1.2;
        v16->ang_A0.y = v24->ang_A0.y;
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
    {
      if ( g_R10c_work->deltaTimeRelated_70 > 100.0 && 30.0 == v25 )
        SndStop(g_R10c_work->SndHandleId_48[1], 0);
      v25 = v25 - pG->deltaTime_70 * 20.0;
      v8 = v25;
      if ( v3->pos_94.y <= 300.0 )
      {
        v9 = v22;
      }
      else
      {
        v3->pos_94.y = v8 * pG->deltaTime_70 + v3->pos_94.y;
        v9 = v22;
        v22->pos_94.y = v8 * pG->deltaTime_70 + v22->pos_94.y;
      }
      if ( v3->pos_94.y <= -500.0 )
      {
        v3->pos_94.y = -500.0;
        v9->pos_94.y = -500.0;
      }
      if ( v3->pos_94.y < 1300.0 )
      {
        v10 = SmdGetObjPtr(0);
        v10->be_flag_4 |= 0x20u;
        v10->pos_94.y = (v3->pos_94.y - 1300.0 - 647.0 - v10->pos_94.y) * 0.119999997317791 + v10->pos_94.y;
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    {
      break;
    }
    v27 = pow(0.949999988079071, pG->deltaTime_70);
    v30 = v27 * v30;
    v12 = v30;
    if ( 0.0 != v30 )
    {
      v11 = v30;
      if ( v30 < 0.00009999999747378752 )
      {
        v30 = 0.0;
        EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
        EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
        SndCall(6u, 0x5Cu, &stru_8278C8, 0, 0, 0);
        SndCall(6u, 0x61u, &stru_8278D4, 0, 0, 0);
        v12 = (float)0.0;
        goto LABEL_33;
      }
      goto LABEL_32;
    }
LABEL_33:
    ObjPtr->m_SpeedZ_334 = v12;
    v28 = -v12;
    v19->m_SpeedZ_334 = v28;
    v17->m_RangeZ_330 = v28;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
    {
      v13 = v31;
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
      {
        if ( 0.0 == v13 )
        {
          EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
          g_R10c_work->SndHandleId_48[4] = SndCall(6u, 0x56u, &stru_8278E0, 0, 0, 0);
          g_R10c_work->SndHandleId_48[5] = SndCall(6u, 0x59u, &stru_8278E0, 0, 0, 0);
        }
        v31 = pG->deltaTime_70 * 0.0002381250087637454 + v31;
        v15 = v31;
        if ( v31 > 0.0163 )
        {
          v31 = 0.0163;
          v13 = (float)0.0163;
          goto LABEL_47;
        }
        goto LABEL_46;
      }
      if ( 0.0 != v13 )
      {
        v14 = 0.0;
LABEL_37:
        v31 = v14;
        EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
        EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
        SndStop(g_R10c_work->SndHandleId_48[4], 0);
        SndStop(g_R10c_work->SndHandleId_48[5], 0);
        v13 = v31;
      }
    }
    else
    {
      v29 = pow(0.949999988079071, pG->deltaTime_70);
      v31 = v29 * v31;
      v13 = v31;
      if ( 0.0 != v31 )
      {
        v15 = v31;
        v14 = 0.0;
        if ( v31 < 0.00009999999747378752 )
          goto LABEL_37;
LABEL_46:
        v13 = v15;
      }
    }
LABEL_47:
    v20->m_SpeedZ_334 = v13;
    GroupObjPtr->ang_A0.y = pG->deltaTime_70 * v13 + GroupObjPtr->ang_A0.y;
    v18->ang_A0.y = v18->ang_A0.y - v13 * pG->deltaTime_70;
    SceSleep(1u);
  }
  if ( 0.0 == v30 )
  {
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
    g_R10c_work->SndHandleId_48[6] = SndCall(6u, 0x56u, &stru_8278C8, 0, 0, 0);
    g_R10c_work->SndHandleId_48[7] = SndCall(6u, 0x59u, &stru_8278D4, 0, 0, 0);
  }
  v30 = pG->deltaTime_70 * 0.0002381250087637454 + v30;
  v11 = v30;
  if ( v30 > 0.0163 )
  {
    v30 = 0.0163;
    v12 = (float)0.0163;
    goto LABEL_33;
  }
LABEL_32:
  v12 = v11;
  goto LABEL_33;
}

//======================================================================
// SetEmHitAtari
// FO: 0x004BDA50 | RVA: 0x004BE650 | VA: 0x008BE650 | address: VERIFIED
// 1.1.0 FO: 0x004BECC0 | RVA: 0x004BF8C0 | VA: 0x008BF8C0 | code: same
// address taken by: R10cInit
//======================================================================
void __cdecl __noreturn SetEmHitAtari()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // eax
  cObjScr *v8; // eax
  cObjScr *v9; // eax
  cObjScr *v10; // eax
  cObjScr *v11; // eax
  uint32_t *pCore_48; // esi
  cObjScr *v13; // eax
  cEmHit *v14; // eax
  uint32_t *v15; // esi
  cObjScr *v16; // eax
  cEmHit *v17; // eax
  uint32_t *v18; // esi
  cObjScr *v19; // eax
  cEmHit *v20; // eax
  cObjScr *v21; // eax
  cObjScr *v22; // eax
  uint32_t *v23; // esi
  cObjScr *v24; // eax
  cEmHit *v25; // eax
  uint32_t *v26; // esi
  cObjScr *v27; // eax
  cEmHit *v28; // eax
  uint32_t *v29; // esi
  cObjScr *v30; // eax
  cEmHit *v31; // eax
  cObjScr *v32; // eax
  cObjScr *v33; // eax
  uint32_t *v34; // esi
  cObjScr *v35; // eax
  cEmHit *v36; // eax
  uint32_t *v37; // esi
  cObjScr *v38; // eax
  cEmHit *v39; // eax
  uint32_t *v40; // esi
  cObjScr *v41; // eax
  cEmHit *v42; // eax
  cObjScr *v43; // eax
  cObjScr *v44; // eax
  double v45; // st6
  double v46; // st7
  double v47; // st3
  double v48; // st6
  double v49; // rtt
  double v50; // st3
  double v51; // st6
  double v52; // st4
  double v53; // st4
  double v54; // st7
  cObjScr *v55; // eax
  cObjScr *v56; // eax
  R10C_WORK_mb *v57; // eax
  cModel *v58; // esi
  cEmHit *v59; // esi
  cEmHit *v60; // esi
  cObjScr *v61; // eax
  cObjScr *v62; // eax
  R10C_WORK_mb *v63; // eax
  cModel *v64; // esi
  cEmHit *v65; // esi
  cEmHit *v66; // esi
  cObjScr *v67; // eax
  cObjScr *v68; // eax
  R10C_WORK_mb *v69; // eax
  cModel *v70; // esi
  cEmHit *v71; // esi
  cEmHit *v72; // esi
  R10C_WORK_mb *v73; // eax
  cObjScr *v74; // eax
  cObjScr *v75; // eax
  cObjScr *v76; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R10C_WORK_mb *v78; // eax
  cObjScr *v79; // eax
  cObjScr *v80; // eax
  cObjScr *v81; // eax
  ROOM_SAVE_DATA *v82; // eax
  R10C_WORK_mb *v83; // eax
  cObjScr *v84; // eax
  cObjScr *v85; // eax
  cObjScr *v86; // eax
  ROOM_SAVE_DATA *v87; // eax
  Vec *p_pos_94; // [esp+18h] [ebp-8Ch]
  Vec *v89; // [esp+18h] [ebp-8Ch]
  Vec *v90; // [esp+18h] [ebp-8Ch]
  Vec *p_ang_A0; // [esp+18h] [ebp-8Ch]
  Vec *v92; // [esp+18h] [ebp-8Ch]
  Vec *v93; // [esp+18h] [ebp-8Ch]
  Vec *v94; // [esp+18h] [ebp-8Ch]
  Vec *v95; // [esp+18h] [ebp-8Ch]
  Vec *v96; // [esp+18h] [ebp-8Ch]
  Vec *v97; // [esp+18h] [ebp-8Ch]
  Vec *v98; // [esp+18h] [ebp-8Ch]
  Vec *v99; // [esp+18h] [ebp-8Ch]
  float v100; // [esp+28h] [ebp-7Ch]
  float v101; // [esp+2Ch] [ebp-78h]
  float v102; // [esp+30h] [ebp-74h]
  float v103; // [esp+34h] [ebp-70h]
  float v104; // [esp+38h] [ebp-6Ch]
  float v105; // [esp+3Ch] [ebp-68h]
  Vec src; // [esp+40h] [ebp-64h] BYREF
  Vec v107; // [esp+4Ch] [ebp-58h] BYREF
  Vec a_b; // [esp+58h] [ebp-4Ch] BYREF
  Vec a; // [esp+64h] [ebp-40h] BYREF
  float m[3][4]; // [esp+70h] [ebp-34h] BYREF

  p_pos_94 = &SmdGetObjPtr(0x5E)->pos_94;
  ObjPtr = SmdGetObjPtr(0x61);
  PSVECSubtract(&ObjPtr->pos_94, p_pos_94, &a_b);
  v89 = &SmdGetObjPtr(0x5F)->pos_94;
  v1 = SmdGetObjPtr(0x62);
  PSVECSubtract(&v1->pos_94, v89, &src);
  v90 = &SmdGetObjPtr(0x60)->pos_94;
  v2 = SmdGetObjPtr(0x63);
  PSVECSubtract(&v2->pos_94, v90, &v107);
  v3 = SmdGetObjPtr(0x5E);
  v3->be_flag_4 |= 0x20u;
  v4 = SmdGetObjPtr(0x5F);
  v4->be_flag_4 |= 0x20u;
  v5 = SmdGetObjPtr(0x60);
  v5->be_flag_4 |= 0x20u;
  v6 = SmdGetObjPtr(0x61);
  v6->be_flag_4 |= 0x20u;
  v7 = SmdGetObjPtr(0x62);
  v7->be_flag_4 |= 0x20u;
  v8 = SmdGetObjPtr(0x63);
  v8->be_flag_4 |= 0x20u;
  v9 = SmdGetObjPtr(0x6A);
  v9->be_flag_4 |= 0x20u;
  v10 = SmdGetObjPtr(0x6B);
  v10->be_flag_4 |= 0x20u;
  v11 = SmdGetObjPtr(0x6C);
  v105 = 0.0;
  v11->be_flag_4 |= 0x20u;
  v103 = 0.0;
  v104 = 0.0;
  v101 = 0.0099999998;
  v100 = 0.050000001;
  v102 = 0.059999999;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) != 0 )
  {
    SmdSetTrans(0x6A, 0);
    v21 = SmdGetObjPtr(0x61);
    SceExec(0x14u, hako_down, v21, 0, SCE_PRIO_2, 0);
    v22 = SmdGetObjPtr(0x61);
    v22->pos_94.x = 93412.0;
    v22->pos_94.y = -16601.0;
    v22->pos_94.z = 32568.0;
  }
  else
  {
    pCore_48 = pG->pCore_48;
    p_ang_A0 = &SmdGetObjPtr(0x61)->ang_A0;
    v13 = SmdGetObjPtr(0x61);
    v14 = SetEmHit((uint32_t)pCore_48 + pCore_48[8], (uint32_t)pCore_48 + pCore_48[9], &v13->pos_94, p_ang_A0, 0);
    g_R10c_work->emHit_24[0] = v14;
    YarareInitCube(v14, 0.0, 0.0, 0.0, 750.0, 1500.0, 750.0, 0, 1u);
    v15 = pG->pCore_48;
    v92 = &SmdGetObjPtr(0x61)->ang_A0;
    v16 = SmdGetObjPtr(0x61);
    v17 = SetEmHit((uint32_t)v15 + v15[8], (uint32_t)v15 + v15[9], &v16->pos_94, v92, 0);
    g_R10c_work->emHit_24[1] = v17;
    YarareInitCube(v17, 0.0, 1500.0, 0.0, 100.0, 1800.0, 100.0, 0, 1u);
    v18 = pG->pCore_48;
    v93 = &SmdGetObjPtr(0x61)->ang_A0;
    v19 = SmdGetObjPtr(0x61);
    v20 = SetEmHit((uint32_t)v18 + v18[8], (uint32_t)v18 + v18[9], &v19->pos_94, v93, 0);
    g_R10c_work->emHit_24[2] = v20;
    YarareInitCube(v20, 0.0, 450.0, 0.0, 500.0, 1500.0, 500.0, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) != 0 )
  {
    SmdSetTrans(0x6B, 0);
    v32 = SmdGetObjPtr(0x62);
    SceExec(0x14u, hako_down, v32, 0, SCE_PRIO_2, 0);
    v33 = SmdGetObjPtr(0x62);
    v33->pos_94.x = 93412.0;
    v33->pos_94.y = -16601.0;
    v33->pos_94.z = 42216.0;
  }
  else
  {
    v23 = pG->pCore_48;
    v94 = &SmdGetObjPtr(0x62)->ang_A0;
    v24 = SmdGetObjPtr(0x62);
    v25 = SetEmHit((uint32_t)v23 + v23[8], (uint32_t)v23 + v23[9], &v24->pos_94, v94, 0);
    g_R10c_work->emHit_24[3] = v25;
    YarareInitCube(v25, 0.0, 0.0, 0.0, 750.0, 1500.0, 750.0, 0, 1u);
    v26 = pG->pCore_48;
    v95 = &SmdGetObjPtr(0x61)->ang_A0;
    v27 = SmdGetObjPtr(0x62);
    v28 = SetEmHit((uint32_t)v26 + v26[8], (uint32_t)v26 + v26[9], &v27->pos_94, v95, 0);
    g_R10c_work->emHit_24[4] = v28;
    YarareInitCube(v28, 0.0, 1500.0, 0.0, 100.0, 1800.0, 100.0, 0, 1u);
    v29 = pG->pCore_48;
    v96 = &SmdGetObjPtr(0x61)->ang_A0;
    v30 = SmdGetObjPtr(0x62);
    v31 = SetEmHit((uint32_t)v29 + v29[8], (uint32_t)v29 + v29[9], &v30->pos_94, v96, 0);
    g_R10c_work->emHit_24[5] = v31;
    YarareInitCube(v31, 0.0, 450.0, 0.0, 500.0, 1500.0, 500.0, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000) != 0 )
  {
    SmdSetTrans(0x6C, 0);
    v43 = SmdGetObjPtr(0x63);
    SceExec(0x14u, hako_down, v43, 0, SCE_PRIO_2, 0);
    v44 = SmdGetObjPtr(0x63);
    v44->pos_94.x = 93412.0;
    v44->pos_94.y = -16601.0;
    v44->pos_94.z = 46723.0;
  }
  else
  {
    v34 = pG->pCore_48;
    v97 = &SmdGetObjPtr(0x63)->ang_A0;
    v35 = SmdGetObjPtr(0x63);
    v36 = SetEmHit((uint32_t)v34 + v34[8], (uint32_t)v34 + v34[9], &v35->pos_94, v97, 0);
    g_R10c_work->emHit_24[6] = v36;
    YarareInitCube(v36, 0.0, 0.0, 0.0, 750.0, 1500.0, 750.0, 0, 1u);
    v37 = pG->pCore_48;
    v98 = &SmdGetObjPtr(0x61)->ang_A0;
    v38 = SmdGetObjPtr(0x63);
    v39 = SetEmHit((uint32_t)v37 + v37[8], (uint32_t)v37 + v37[9], &v38->pos_94, v98, 0);
    g_R10c_work->emHit_24[7] = v39;
    YarareInitCube(v39, 0.0, 1500.0, 0.0, 100.0, 1800.0, 100.0, 0, 1u);
    v40 = pG->pCore_48;
    v99 = &SmdGetObjPtr(0x61)->ang_A0;
    v41 = SmdGetObjPtr(0x63);
    v42 = SetEmHit((uint32_t)v40 + v40[8], (uint32_t)v40 + v40[9], &v41->pos_94, v99, 0);
    g_R10c_work->emHit_24[8] = v42;
    YarareInitCube(v42, 0.0, 450.0, 0.0, 500.0, 1500.0, 500.0, 0, 1u);
  }
  while ( 1 )
  {
    v45 = v101;
    v105 = flt_827948 * v101 * pG->deltaTime_70 + v105;
    v103 = flt_827948 * v100 * pG->deltaTime_70 + v103;
    v46 = v102;
    v104 = flt_827948 * v102 * pG->deltaTime_70 + v104;
    v47 = pG->deltaTime_70 * flt_827944;
    if ( v105 <= 0.0 )
      v48 = v45 + v47;
    else
      v48 = v45 - v47;
    v49 = v47;
    v50 = v48;
    v51 = v49;
    v101 = v50;
    v52 = v100;
    if ( v103 <= 0.0 )
      v53 = v52 + v51;
    else
      v53 = v52 - v51;
    v100 = v53;
    if ( v104 <= 0.0 )
      v54 = v46 + v51;
    else
      v54 = v46 - v51;
    v102 = v54;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) == 0 )
    {
      SmdGetObjPtr(0x5E)->ang_A0.y = v105;
      SmdGetObjPtr(0x61)->ang_A0.y = v105;
      SmdGetObjPtr(0x6A)->ang_A0.y = v105;
      v55 = SmdGetObjPtr(0x5E);
      RotMatrix(m, &v55->ang_A0);
      PSMTXMultVec(m, &a_b, &a);
      v56 = SmdGetObjPtr(0x5E);
      PSVECAdd(&a, &v56->pos_94, &a);
      SmdGetObjPtr(0x61)->pos_94 = a;
      SmdGetObjPtr(0x6A)->pos_94.x = a.x;
      SmdGetObjPtr(0x6A)->pos_94.z = a.z;
      v57 = g_R10c_work;
      g_R10c_work->emHit_24[0]->pos_94 = a;
      v57->emHit_24[1]->pos_94 = a;
      v57->emHit_24[2]->pos_94 = a;
      v57->emHit_24[0]->ang_A0.y = v105;
      v57->emHit_24[1]->ang_A0.y = v105;
      v57->emHit_24[2]->ang_A0.y = v105;
      v58 = v57->emHit_24[0];
      RotMatrix(v58->mat_C, &v58->ang_A0);
      TransMatrix(v58->mat_C, &v58->pos_94);
      ScaleMatrix(v58->mat_C, &v58->scale_AC);
      cModel::partsMatCalc(v58);
      cModel::partsWorldCalc(v58);
      v59 = g_R10c_work->emHit_24[1];
      RotMatrix(v59->mat_C, &v59->ang_A0);
      TransMatrix(v59->mat_C, &v59->pos_94);
      ScaleMatrix(v59->mat_C, &v59->scale_AC);
      cModel::partsMatCalc(v59);
      cModel::partsWorldCalc(v59);
      v60 = g_R10c_work->emHit_24[2];
      RotMatrix(v60->mat_C, &v60->ang_A0);
      TransMatrix(v60->mat_C, &v60->pos_94);
      ScaleMatrix(v60->mat_C, &v60->scale_AC);
      cModel::partsMatCalc(v60);
      cModel::partsWorldCalc(v60);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) == 0 )
    {
      SmdGetObjPtr(0x5F)->ang_A0.y = v103;
      SmdGetObjPtr(0x62)->ang_A0.y = v103;
      SmdGetObjPtr(0x6B)->ang_A0.y = v103;
      v61 = SmdGetObjPtr(0x5F);
      RotMatrix(m, &v61->ang_A0);
      PSMTXMultVec(m, &src, &a);
      v62 = SmdGetObjPtr(0x5F);
      PSVECAdd(&a, &v62->pos_94, &a);
      SmdGetObjPtr(0x62)->pos_94 = a;
      SmdGetObjPtr(0x6B)->pos_94.x = a.x;
      SmdGetObjPtr(0x6B)->pos_94.z = a.z;
      v63 = g_R10c_work;
      g_R10c_work->emHit_24[3]->pos_94 = a;
      v63->emHit_24[4]->pos_94 = a;
      v63->emHit_24[5]->pos_94 = a;
      v63->emHit_24[3]->ang_A0.y = v103;
      v63->emHit_24[4]->ang_A0.y = v103;
      v63->emHit_24[5]->ang_A0.y = v103;
      v64 = v63->emHit_24[3];
      RotMatrix(v64->mat_C, &v64->ang_A0);
      TransMatrix(v64->mat_C, &v64->pos_94);
      ScaleMatrix(v64->mat_C, &v64->scale_AC);
      cModel::partsMatCalc(v64);
      cModel::partsWorldCalc(v64);
      v65 = g_R10c_work->emHit_24[4];
      RotMatrix(v65->mat_C, &v65->ang_A0);
      TransMatrix(v65->mat_C, &v65->pos_94);
      ScaleMatrix(v65->mat_C, &v65->scale_AC);
      cModel::partsMatCalc(v65);
      cModel::partsWorldCalc(v65);
      v66 = g_R10c_work->emHit_24[5];
      RotMatrix(v66->mat_C, &v66->ang_A0);
      TransMatrix(v66->mat_C, &v66->pos_94);
      ScaleMatrix(v66->mat_C, &v66->scale_AC);
      cModel::partsMatCalc(v66);
      cModel::partsWorldCalc(v66);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000) == 0 )
    {
      SmdGetObjPtr(0x60)->ang_A0.y = v104;
      SmdGetObjPtr(0x63)->ang_A0.y = v104;
      SmdGetObjPtr(0x6C)->ang_A0.y = v104;
      v67 = SmdGetObjPtr(0x60);
      RotMatrix(m, &v67->ang_A0);
      PSMTXMultVec(m, &v107, &a);
      v68 = SmdGetObjPtr(0x60);
      PSVECAdd(&a, &v68->pos_94, &a);
      SmdGetObjPtr(0x63)->pos_94 = a;
      SmdGetObjPtr(0x6C)->pos_94.x = a.x;
      SmdGetObjPtr(0x6C)->pos_94.z = a.z;
      v69 = g_R10c_work;
      g_R10c_work->emHit_24[6]->pos_94 = a;
      v69->emHit_24[7]->pos_94 = a;
      v69->emHit_24[8]->pos_94 = a;
      v69->emHit_24[6]->ang_A0.y = v104;
      v69->emHit_24[7]->ang_A0.y = v104;
      v69->emHit_24[8]->ang_A0.y = v104;
      v70 = v69->emHit_24[6];
      RotMatrix(v70->mat_C, &v70->ang_A0);
      TransMatrix(v70->mat_C, &v70->pos_94);
      ScaleMatrix(v70->mat_C, &v70->scale_AC);
      cModel::partsMatCalc(v70);
      cModel::partsWorldCalc(v70);
      v71 = g_R10c_work->emHit_24[7];
      RotMatrix(v71->mat_C, &v71->ang_A0);
      TransMatrix(v71->mat_C, &v71->pos_94);
      ScaleMatrix(v71->mat_C, &v71->scale_AC);
      cModel::partsMatCalc(v71);
      cModel::partsWorldCalc(v71);
      v72 = g_R10c_work->emHit_24[8];
      RotMatrix(v72->mat_C, &v72->ang_A0);
      TransMatrix(v72->mat_C, &v72->pos_94);
      ScaleMatrix(v72->mat_C, &v72->scale_AC);
      cModel::partsMatCalc(v72);
      cModel::partsWorldCalc(v72);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) == 0
      && (cEmHit::ckStatus(g_R10c_work->emHit_24[0]) == 1
       || cEmHit::ckStatus(g_R10c_work->emHit_24[1]) == 1
       || cEmHit::ckStatus(g_R10c_work->emHit_24[2]) == 1) )
    {
      v73 = g_R10c_work;
      g_R10c_work->emHit_24[0]->hp_324 = 0;
      v73->emHit_24[1]->hp_324 = 0;
      v73->emHit_24[2]->hp_324 = 0;
      SmdSetTrans(0x6A, 0);
      v74 = SmdGetObjPtr(0x61);
      SndCall(6u, 1u, &v74->pos_94, 0, 0, 0);
      v75 = SmdGetObjPtr(0x61);
      EstSet_0(0, 0xFFFFFFFF, &v75->pos_94, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      v76 = SmdGetObjPtr(0x61);
      SceExec(0x14u, hako_down, v76, 0, SCE_PRIO_2, 0);
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x20000u;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) == 0
      && (cEmHit::ckStatus(g_R10c_work->emHit_24[3]) == 1
       || cEmHit::ckStatus(g_R10c_work->emHit_24[4]) == 1
       || cEmHit::ckStatus(g_R10c_work->emHit_24[5]) == 1) )
    {
      v78 = g_R10c_work;
      g_R10c_work->emHit_24[3]->hp_324 = 0;
      v78->emHit_24[4]->hp_324 = 0;
      v78->emHit_24[5]->hp_324 = 0;
      SmdSetTrans(0x6B, 0);
      v79 = SmdGetObjPtr(0x62);
      SndCall(6u, 1u, &v79->pos_94, 0, 0, 0);
      v80 = SmdGetObjPtr(0x62);
      EstSet_0(0, 0xFFFFFFFF, &v80->pos_94, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      v81 = SmdGetObjPtr(0x62);
      SceExec(0x14u, hako_down, v81, 0, SCE_PRIO_2, 0);
      v82 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v82->save_flg_4[0] |= 0x10000u;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000) == 0
      && (cEmHit::ckStatus(g_R10c_work->emHit_24[6]) == 1
       || cEmHit::ckStatus(g_R10c_work->emHit_24[7]) == 1
       || cEmHit::ckStatus(g_R10c_work->emHit_24[8]) == 1) )
    {
      v83 = g_R10c_work;
      g_R10c_work->emHit_24[6]->hp_324 = 0;
      v83->emHit_24[7]->hp_324 = 0;
      v83->emHit_24[8]->hp_324 = 0;
      SmdSetTrans(0x6C, 0);
      v84 = SmdGetObjPtr(0x63);
      SndCall(6u, 1u, &v84->pos_94, 0, 0, 0);
      v85 = SmdGetObjPtr(0x63);
      EstSet_0(0, 0xFFFFFFFF, &v85->pos_94, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      v86 = SmdGetObjPtr(0x63);
      SceExec(0x14u, hako_down, v86, 0, SCE_PRIO_2, 0);
      v87 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v87->save_flg_4[0] |= 0x8000u;
    }
    SceSleep(1u);
  }
}
// 827944: using guessed type float flt_827944;
// 827948: using guessed type float flt_827948;

//======================================================================
// R10cInit
// FO: 0x004BF030 | RVA: 0x004BFC30 | VA: 0x008BFC30 | address: VERIFIED
// 1.1.0 FO: 0x004C02A0 | RVA: 0x004C0EA0 | VA: 0x008C0EA0 | code: same
// called by: r10c_setTexRender
// address taken by: prologSt1
//======================================================================
void __cdecl R10cInit()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  Vec pPos; // [esp+0h] [ebp-28h] BYREF
  Vec pAng; // [esp+Ch] [ebp-1Ch] BYREF
  Vec v7; // [esp+18h] [ebp-10h] BYREF

  g_R10c_work = (R10C_WORK_mb *)mem_calloc(0x88u, 0, 0, 1, 0xDu);
  EmReadSearch(0x12u, 0, 0);
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  g_R10c_work->eat_78[0] = cSatMgr::create(
                             &EatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                             0,
                             &pPos,
                             &pPos,
                             6u);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 3u, 2u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  pG->Flags_STATUS_1_5020[0] |= STA_ROOM_RAIN;
  SceExec(0x14u, r10c_ThunderMove, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, moveWheel, 0, 2u, SCE_PRIO_2, 0);
  r10c_setTexRender();
  SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r10c_TestPosMove, 0, 1u);
  SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r10c_TestPosMove, (void *)1, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    ObjPtr = SmdGetObjPtr(0xC);
    ObjPtr->be_flag_4 |= 0x20u;
    SmdGetObjPtr(0xC)->childParts_F4->ang_A0.z = -1.6;
  }
  else
  {
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, chkSwitchA, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r10c_EmEvent, 0, 1u);
  cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  SceExec(0x14u, SetEmHitAtari, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r10c_StrCheck, 0, 2u, SCE_PRIO_2, 0);
  SceAtDataSet_exec(0x80u, SCE_LEVEL_ANY, 0, r10c_ItemGet, 0, 1u);
  SceAtPtr(0x80u)->act_type_4A = ACT_CHECK;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
  {
    SceAtSetEnable(7u, 0);
    v1 = SmdGetObjPtr(0x71);
    v1->pos_94.y = 2800.0;
    v1->be_flag_4 |= 0x20u;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    SetSstDispFlag(9u, 1);
    pG->Flags_ROOM_0_174[0] &= ~0x4000000u;
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x1000000u;
    SetSstDispFlag(0, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, 0xDu, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0xDu, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, 0xDu, 0);
    SceAtSetEnable(0x11u, 0);
    SceAtSetEnable(0x12u, 0);
    v3 = SmdGetObjPtr(0);
    v3->be_flag_4 &= ~2u;
    v4 = SmdGetObjPtr(0xE);
    v4->be_flag_4 |= 2u;
    SmdSetTrans(0x55, 0);
    SmdSetTrans(0x5A, 0);
    SmdSetTrans(0x58, 0);
    SmdSetTrans(0x59, 0);
    SmdSetTrans(0x56, 0);
    SmdSetTrans(0x57, 0);
    SmdSetTrans(0x48, 0);
    SceAtSetEnable(0xEu, 0);
    SceAtSetEnable(0xFu, 1);
    SceAtSetEnable(0xCu, 0);
    SceAtSetEnable(0xDu, 0);
    eat_swap();
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
      SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r10c_EmSet, 0, 1u);
  }
  else
  {
    SetSstDispFlag(9u, 0);
    SmdSetTrans(0x58, 0);
    SmdSetTrans(0x59, 0);
    g_R10c_work->SndHandleId_48[0] = SeAtSndCall(0);
    g_R10c_work->SndHandleId_48[1] = SeAtSndCall(1u);
    g_R10c_work->SndHandleId_48[2] = SeAtSndCall(2u);
    SceAtSetEnable(0xEu, 1);
    SceAtSetEnable(0xFu, 0);
  }
  if ( pPL->pos_94.y < -5000.0 )
    pG->Flags_ROOM_0_174[0] |= 0x4000000u;
  v7.x = 0.0;
  v7.y = 0.0;
  v7.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
    cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &v7, &pAng, 2u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) != 0 )
    cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &v7, &pAng, 3u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) != 0 )
    cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &v7, &pAng, 4u);
  g_R10c_work->eat_78[2] = cSatMgr::create(
                             &EatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                             0,
                             &v7,
                             &pAng,
                             1u);
  g_R10c_work->eat_78[3] = cSatMgr::create(
                             &EatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                             0,
                             &v7,
                             &pAng,
                             1u);
  g_R10c_work->eat_78[4] = cSatMgr::create(
                             &EatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                             0,
                             &v7,
                             &pAng,
                             1u);
  if ( pSys->language_8 )
  {
    SceAtSetEnable(0xCu, 0);
    SceAtSetEnable(0xDu, 0);
  }
}

//======================================================================
// dynInit_flt_87D0B0_plusPi_700950
// FO: 0x006FFD50 | RVA: 0x00700950 | VA: 0x00B00950 | address: VERIFIED
// 1.1.0 FO: 0x007010A0 | RVA: 0x00701CA0 | VA: 0x00B01CA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D0B0_plusPi_700950()
{
  flt_87D0B0 = flt_8278F4 + 3.141592741012573;
}
// 8278F4: using guessed type float flt_8278F4;
// 87D0B0: using guessed type float flt_87D0B0;

