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
void R10cMain()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  Vec *p_ang;
  Vec *p_ang2;
  Vec *p_ang3;

  g_R10c_work->deltaTimeRelated_70 = pG->deltaTime_70 + g_R10c_work->deltaTimeRelated_70;
  if ( (pG->Flags_ITEM_SET_0_528C[0] & ITF_R11C_ITEM) != 0 )
    pG->Flags_SCENARIO_0_52CC[0] |= SCF_R10C_GET_CREST;
  p_ang = &SmdGetObjPtr(0x61)->ang_A0;
  ObjPtr = SmdGetObjPtr(0x61);
  cSat::setCoord(g_R10c_work->eat_78[2], &ObjPtr->pos_94, p_ang);
  p_ang2 = &SmdGetObjPtr(0x62)->ang_A0;
  scrObj = SmdGetObjPtr(0x62);
  cSat::setCoord(g_R10c_work->eat_78[3], &scrObj->pos_94, p_ang2);
  p_ang3 = &SmdGetObjPtr(0x63)->ang_A0;
  scrObj2 = SmdGetObjPtr(0x63);
  cSat::setCoord(g_R10c_work->eat_78[4], &scrObj2->pos_94, p_ang3);
}

//======================================================================
// r10c_TestPosMove
// FO: 0x004BA830 | RVA: 0x004BB430 | VA: 0x008BB430 | address: VERIFIED
// 1.1.0 FO: 0x004BBAA0 | RVA: 0x004BC6A0 | VA: 0x008BC6A0 | code: same
// address taken by: R10cInit
// call: void __usercall r10c_TestPosMove(int a1@<ebx>, int a2@<edi>, int a3@<esi>, int a4)
//======================================================================
void r10c_TestPosMove(int a1, int a2, int a3, int a4)
{
  cPlayer *player;
  Flags_STOP_0 flagsStop;
  cPlayer *player2;
  cObj *obj;
  cPlayer *player3;
  bool flag;
  GLOBAL_WK *game;
  cPlayer *player4;
  cObj *obj2;
  cPlayer *player5;
  ROOM_SAVE_DATA *RoomSavePtr;
  float wat;
  Vec dst;
  Vec vec;
  Vec newPos;
  Vec newAng;
  Vec vec2;
  float m[3][4];

  vec.x = 66428.0;
  player = pPL;
  vec.y = -827.0;
  vec.z = 28530.0;
  newAng.x = 0.0;
  newAng.y = flt_8278F8 * -90.0;
  newAng.z = 0.0;
  flagsStop = pG->Flags_STOP_0_170;
  KeyStop(0xF12000EFCF1000uLL);
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  pG->Flags_STOP_0_170 &= ~SPF_SCE;
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0xAu, 0, 0);
  SceSleep(0xAu);
  SmdSetTrans(0x5C, 0);
  pG->Flags_STOP_0_170 = flagsStop;
  vec2.z = 0.0;
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
  SceEventStart(0);
  ((void (__thiscall *)(cPlayer *, int, int, int, int))player->setRightHand)(player, 1, a2, a3, a1);
  cPlWep::setTrans(player->Wep_7D8, 0, 0);
  PlSetHand(1u, 0);
  wat = 0.0;
  if ( a4 )
  {
    SndStrReq(1, 0x26, 0x80000003, 0, 0, wat);
    low_RotMatrix(m, &newAng);
    TransMatrix(m, &vec);
    PSMTXMultVec(m, &stru_82791C, &dst);
    player4 = pPL;
    cModel::setPos(pPL, &dst);
    cModel::setAng(player4, &newAng);
    obj2 = SetObjSmd(
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
            &vec,
            &newAng,
            0x10u,
            1);
    if ( !obj2 )
      goto LABEL_3;
    pPL->setNoSuspend(pPL, 1);
    cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    cModel::motionSet(
      obj2,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      0xAu,
      0,
      (MOTION_FLAGS_mb)0x4000u,
      0);
    *(uint64_t *)&vec2.y = (int64_t)MotionGetMaxFrame(&pPL->Motion_1D8);
    SceSleep(LODWORD(vec2.y) - 0x1E);
    vec2.z = -1.7014118e38;
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0x1Eu, 0, 0);
    SceSleep(0x1Eu);
    pPL->setNoSuspend(pPL, 0);
    cObjMgr::destroy(&ObjMgr, obj2);
    newPos.x = 65038.0;
    newPos.y = -768.0;
    player5 = pPL;
    newPos.z = 28296.0;
    cModel::setPos(pPL, &newPos);
    vec2.x = 0.0;
    vec2.y = -1.5599999;
    vec2.z = 0.0;
    cModel::setAng(player5, &vec2);
    game = pG;
  }
  else
  {
    SndStrReq(1, 0x25, 0x80000003, 0, 0, wat);
    low_RotMatrix(m, &newAng);
    TransMatrix(m, &vec);
    PSMTXMultVec(m, &stru_82792C, &dst);
    player2 = pPL;
    cModel::setPos(pPL, &dst);
    cModel::setAng(player2, &newAng);
    obj = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
           &vec,
           &newAng,
           0x10u,
           1);
    if ( !obj )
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
      obj,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
      0xAu,
      0,
      (MOTION_FLAGS_mb)0x4000u,
      0);
    *(uint64_t *)&vec2.y = (int64_t)MotionGetMaxFrame(&pPL->Motion_1D8);
    SceSleep(LODWORD(vec2.y) - 0x1E);
    vec2.z = -1.7014118e38;
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0x1Eu, 0, 0);
    SceSleep(0x1Eu);
    pPL->setNoSuspend(pPL, 0);
    cObjMgr::destroy(&ObjMgr, obj);
    newPos.x = 68595.0;
    newPos.y = -15000.0;
    player3 = pPL;
    newPos.z = 26806.0;
    cModel::setPos(pPL, &newPos);
    vec2.x = 0.0;
    vec2.y = 1.8200001;
    vec2.z = 0.0;
    cModel::setAng(player3, &vec2);
    flag = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0;
    game = pG;
    if ( flag )
    {
      pG->Flags_ROOM_0_174[0] |= 0x4000000u;
      goto LABEL_9;
    }
  }
  game->Flags_ROOM_0_174[0] &= ~0x4000000u;
LABEL_9:
  PlSetHand(0, 0);
  player->setRightHand(player, 1);
  cPlWep::setTrans(player->Wep_7D8, 1, 0);
  SceEventEnd(0);
  CameraQuasiFPS::setPlayerLocation(&CamCtrl.m_QuasiFPS_278, pPL->mat_C, pPL->pFloor_norm_128);
  vec2.z = 0.0;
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

//======================================================================
// r10c_EmEvent_exit
// FO: 0x004BAF20 | RVA: 0x004BBB20 | VA: 0x008BBB20 | address: VERIFIED
// 1.1.0 FO: 0x004BC190 | RVA: 0x004BCD90 | VA: 0x008BCD90 | code: same
// called by: r10c_EmEvent
// call: __stdcall
//======================================================================
void r10c_EmEvent_exit()
{
  GLOBAL_WK *game;
  Vec newPos;

  cEmMgr::destroy(&EmMgr, g_R10c_work->emEvent_4);
  pPL->setNoSuspend(pPL, 0);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  game = pG;
  pG->Em_list_5410[3].be_flag_0 |= 1u;
  game->Em_list_5410[3].set_3 = 0;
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
// call: void __usercall r10c_EmEvent(int a1@<edi>)
//======================================================================
void r10c_EmEvent(int a1)
{
  ROOM_SAVE_DATA *RoomSavePtr;
  GLOBAL_WK *game;
  cEm *em;
  float v5;
  float deltaTime;
  float v7;
  Vec newPos;

  v7 = 0.0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    pG->Flags_ROOM_0_174[0] &= ~0x4000000u;
    game = pG;
    em = EmSetFromList2(2u, 1u);
    game->Em_list_5410[2].set_3 = 0;
    ((void (__thiscall *)(cEm *, int, int))em->setNoSuspend)(em, 1, a1);
    g_R10c_work->emEvent_4 = em;
    EstSet_0(em, 0xFFFFFFFF, 0, 0, 1u, 0x1Fu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    em->flag_3D0 |= 1u;
    MotionSetCore(
      em,
      &em->Motion_1D8,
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
        deltaTime = 220.0 - pG->deltaTime_70;
        if ( deltaTime < (double)v7 )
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
void r10c_StrCheck()
{
  char i;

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
void r10c_ThunderMove()
{
  uint8_t rndRet;
  GLOBAL_WK *game;
  int v2;
  double v3;
  float v4;
  float deltaTime;
  int v6;
  float v7;

  SceSleep(1u);
  EffSetToolStateCallBack(0, (uint32_t)r10c_ThunderFlagOn_nullsub, (uint32_t)r10c_ThunderFlagOff_nullsub);
  rndRet = Rnd();
  game = pG;
  v2 = 5 * (rndRet % 0x1E) + 0x5A;
  v7 = (float)v2;
  if ( v2 > 1 )
    v7 = 1.0 - pG->deltaTime_70 + v7;
  while ( 1 )
  {
    v4 = game->deltaTime_70 + 0.0;
    if ( v4 <= (double)v7 )
    {
      v3 = v7;
    }
    else
    {
      v3 = v7;
      deltaTime = 0.0 - game->deltaTime_70;
      if ( deltaTime < (double)v7 )
      {
        if ( (game->Flags_STATUS_1_5020[0] & STA_CAMERA_IN_ROOM) == 0 )
        {
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
          v6 = 5 * (Rnd() % 0x1E) + 0x5A;
          v7 = (float)v6;
          if ( v6 > 1 )
            v7 = 1.0 - pG->deltaTime_70 + v7;
        }
        SceSndCallThunder();
        v3 = v7;
        game = pG;
      }
    }
    v7 = v3 - game->deltaTime_70;
    SceSleep(1u);
    game = pG;
  }
}

//======================================================================
// r10c_setTexRender
// FO: 0x004BB600 | RVA: 0x004BC200 | VA: 0x008BC200 | address: VERIFIED
// 1.1.0 FO: 0x004BC870 | RVA: 0x004BD470 | VA: 0x008BD470 | code: same
// GameCube name: setTexRender
// called by: R10cInit
//======================================================================
cModelInfo *r10c_setTexRender()
{
  R10C_WORK_mb *r10cWork;
  TexRenderMng *texRenderMgr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  cObjScr *scrObj7;
  cObjScr *scrObj8;
  cObjScr *scrObj9;
  cObjScr *scrObj10;
  cObjScr *scrObj11;
  cModelInfo *result;

  if ( GetTexRenderMgr(&g_R10c_work->texRenderMgr_0) )
  {
    r10cWork = g_R10c_work;
    stru_87D0B8.ptn_4[0].src_0 = 0xF7;
    *(uint16_t *)&stru_87D0B8.num_0 = 1;
    stru_87D0B8.ptn_4[0].dest_1 = g_R10c_work->texRenderMgr_0->m_Tex_no_28;
    g_R10c_work->texRenderMgr_0->m_Rep_type_34 = 1;
    texRenderMgr = r10cWork->texRenderMgr_0;
    texRenderMgr->m_H_size_30 = 0xD0;
    texRenderMgr->m_W_size_2C = 0xD0;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(r10cWork->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "R10cInit() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0xE);
  ObjPtr->be_flag_4 &= ~2u;
  scrObj = SmdGetObjPtr(5);
  cModelInfo::setTexBlendTbl(scrObj->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(scrObj->pModelInfo_15C, 0xFFu);
  scrObj->pModelInfo_15C->color_8C.a = 0xF0;
  *(uint16_t *)&scrObj->Shader_type_136 = 0x1202;
  scrObj->Refract_ratio_138 = 0xA0;
  scrObj2 = SmdGetObjPtr(7);
  cModelInfo::setTexBlendTbl(scrObj2->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(scrObj2->pModelInfo_15C, 0xFFu);
  scrObj2->pModelInfo_15C->color_8C.a = 0xF0;
  *(uint16_t *)&scrObj2->Shader_type_136 = 0x1202;
  scrObj2->Refract_ratio_138 = 0xA0;
  scrObj3 = SmdGetObjPtr(0);
  cModelInfo::setTexBlendTbl(scrObj3->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(scrObj3->pModelInfo_15C, 0xFFu);
  scrObj3->pModelInfo_15C->color_8C.a = 0xF0;
  *(uint16_t *)&scrObj3->Shader_type_136 = 0x1202;
  scrObj3->Refract_ratio_138 = 0xA0;
  scrObj4 = SmdGetObjPtr(0x48);
  cModelInfo::setTexBlendTbl(scrObj4->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(scrObj4->pModelInfo_15C, 0xFFu);
  scrObj4->pModelInfo_15C->color_8C.a = 0xC0;
  *(uint16_t *)&scrObj4->Shader_type_136 = 0x1202;
  scrObj4->Refract_ratio_138 = 0xA0;
  scrObj5 = SmdGetObjPtr(0x55);
  cModelInfo::setTexBlendTbl(scrObj5->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(scrObj5->pModelInfo_15C, 0xFFu);
  scrObj5->pModelInfo_15C->color_8C.a = 0xFF;
  *(uint16_t *)&scrObj5->Shader_type_136 = 0x1202;
  scrObj5->Refract_ratio_138 = 0xA0;
  scrObj6 = SmdGetObjPtr(0x56);
  cModelInfo::setTexBlendTbl(scrObj6->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(scrObj6->pModelInfo_15C, 0xFFu);
  scrObj6->pModelInfo_15C->color_8C.a = 0xFF;
  *(uint16_t *)&scrObj6->Shader_type_136 = 0x1202;
  scrObj6->Refract_ratio_138 = 0xA0;
  scrObj7 = SmdGetObjPtr(0x57);
  cModelInfo::setTexBlendTbl(scrObj7->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(scrObj7->pModelInfo_15C, 0xFFu);
  scrObj7->pModelInfo_15C->color_8C.a = 0xFF;
  *(uint16_t *)&scrObj7->Shader_type_136 = 0x1202;
  scrObj7->Refract_ratio_138 = 0xA0;
  scrObj8 = SmdGetObjPtr(0x58);
  cModelInfo::setTexBlendTbl(scrObj8->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(scrObj8->pModelInfo_15C, 0xFFu);
  scrObj8->pModelInfo_15C->color_8C.a = 0xFF;
  *(uint16_t *)&scrObj8->Shader_type_136 = 0x1202;
  scrObj8->Refract_ratio_138 = 0xA0;
  scrObj9 = SmdGetObjPtr(0x59);
  cModelInfo::setTexBlendTbl(scrObj9->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(scrObj9->pModelInfo_15C, 0xFFu);
  scrObj9->pModelInfo_15C->color_8C.a = 0xFF;
  *(uint16_t *)&scrObj9->Shader_type_136 = 0x1202;
  scrObj9->Refract_ratio_138 = 0xA0;
  scrObj10 = SmdGetObjPtr(0x5A);
  cModelInfo::setTexBlendTbl(scrObj10->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(scrObj10->pModelInfo_15C, 0xFFu);
  scrObj10->pModelInfo_15C->color_8C.a = 0xFF;
  *(uint16_t *)&scrObj10->Shader_type_136 = 0x1202;
  scrObj10->Refract_ratio_138 = 0xA0;
  scrObj11 = SmdGetObjPtr(0xE);
  cModelInfo::setTexBlendTbl(scrObj11->pModelInfo_15C, &stru_87D0B8);
  cModelInfo::setBlendRatio(scrObj11->pModelInfo_15C, 0xFFu);
  result = scrObj11->pModelInfo_15C;
  result->color_8C.a = 0xF0;
  *(uint16_t *)&scrObj11->Shader_type_136 = 0x202;
  scrObj11->Refract_ratio_138 = 0;
  return result;
}

//======================================================================
// SwitchExec
// FO: 0x004BBAA0 | RVA: 0x004BC6A0 | VA: 0x008BC6A0 | address: VERIFIED
// 1.1.0 FO: 0x004BCD10 | RVA: 0x004BD910 | VA: 0x008BD910 | code: same
// called by: chkSwitchA
// call: __fastcall
//======================================================================
int SwitchExec(int scrObj, float *a2, float a3, float a4)
{
  double v4;
  int v5;
  int v6;
  double v7;
  int v8;
  double v9;
  float *v10;

  v4 = a3;
  v5 = *(uint32_t *)(scrObj + 0xF4);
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
  v8 = *(uint32_t *)(scrObj + 0xF4);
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

//======================================================================
// r10c_EmSet_exit
// FO: 0x004BBB90 | RVA: 0x004BC790 | VA: 0x008BC790 | address: VERIFIED
// 1.1.0 FO: 0x004BCE00 | RVA: 0x004BDA00 | VA: 0x008BDA00 | code: same
// called by: r10c_EmSet
//======================================================================
void r10c_EmSet_exit()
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
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm *em;
  R10C_WORK_mb *r10cWork;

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
    em = setEm(0xCu, 0xFFFFFFFF, 1, 1, 1);
    r10cWork = g_R10c_work;
    g_R10c_work->emSet_8[6] = em;
    r10cWork->emSet_8[0]->setNoSuspend(r10cWork->emSet_8[0], 1);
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
// call: void __usercall r10c_EmHitUpdate(cModel *a1@<esi>)
//======================================================================
void r10c_EmHitUpdate(cModel *model)
{
  RotMatrix(model->mat_C, &model->ang_A0);
  TransMatrix(model->mat_C, &model->pos_94);
  ScaleMatrix(model->mat_C, &model->scale_AC);
  cModel::partsMatCalc(model);
  cModel::partsWorldCalc(model);
}

//======================================================================
// hako_down
// FO: 0x004BBFC0 | RVA: 0x004BCBC0 | VA: 0x008BCBC0 | address: VERIFIED
// 1.1.0 FO: 0x004BD230 | RVA: 0x004BDE30 | VA: 0x008BDE30 | code: same
// address taken by: SetEmHitAtari
//======================================================================
void hako_down(cObjScr *scrObj)
{
  double v1;
  int v2;
  double v3;
  double v4;
  double v5;
  Vec *p_pos;
  float z;
  bool flag;
  double deltaTimeRelated;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  ROOM_SAVE_DATA *roomSave2;
  char Ret[4];
  float v14;
  int v15;
  float v16;
  float v17;
  Vec pOfs;
  Vec pPos;
  Vec pAng;

  v1 = 0.0;
  v16 = 0.0;
  v2 = 0;
  v17 = -20.0;
  v3 = -16141.0;
  v15 = 0;
  while ( 1 )
  {
    v17 = pG->deltaTime_70 * flt_827940 + v17;
    v14 = scrObj->pos_94.y - v3;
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
    p_pos = &scrObj->pos_94;
    if ( scrObj->pos_94.x < 93412.0 && scrObj->pos_94.y < v3 )
    {
      if ( !v2 )
      {
        v2 = 1;
        SndCall(6u, 0xDu, &scrObj->pos_94, 0, 0, 0);
        v1 = 0.0;
        if ( GetWaterHeight(&scrObj->pos_94, (float *)Ret) )
        {
          z = scrObj->pos_94.z;
          pOfs.x = p_pos->x;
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
    if ( p_pos->x >= 93412.0 )
    {
      flag = v15 == 0;
      v16 = v1;
      p_pos->x = 93412.0;
      scrObj->ang_A0.y = scrObj->ang_A0.y * 0.9599999785423279;
      if ( flag )
      {
        deltaTimeRelated = g_R10c_work->deltaTimeRelated_70;
        v15 = 1;
        if ( deltaTimeRelated > 100.0 )
        {
          SndCall(6u, 0xEu, &scrObj->pos_94, 0, 0, 0);
          v1 = 0.0;
        }
        pPos.x = v1;
        pPos.y = v1;
        pPos.z = v1;
        pAng.x = v1;
        pAng.y = v1;
        pAng.z = v1;
        if ( scrObj == SmdGetObjPtr(0x61) )
        {
          RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          RoomSavePtr->save_flg_4[0] |= 0x100000u;
          cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pAng, 2u);
        }
        if ( scrObj == SmdGetObjPtr(0x62) )
        {
          roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          roomSave->save_flg_4[0] |= 0x80000u;
          cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pAng, 3u);
        }
        if ( scrObj == SmdGetObjPtr(0x63) )
        {
          roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          roomSave2->save_flg_4[0] |= 0x40000u;
          cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pAng, 4u);
        }
      }
      scrObj->pos_94.y = (-16601.0 - scrObj->pos_94.y) * 0.05000000074505806 + scrObj->pos_94.y;
      v17 = v17 * 0.5;
    }
    if ( v2 == 1 )
    {
      if ( scrObj == SmdGetObjPtr(0x61) )
        scrObj->pos_94.z = (32568.0 - scrObj->pos_94.z) * 0.02199999988079071 + scrObj->pos_94.z;
      if ( scrObj == SmdGetObjPtr(0x62) )
        scrObj->pos_94.z = (42216.0 - scrObj->pos_94.z) * 0.02199999988079071 + scrObj->pos_94.z;
      if ( scrObj == SmdGetObjPtr(0x63) )
        scrObj->pos_94.z = (46723.0 - scrObj->pos_94.z) * 0.02199999988079071 + scrObj->pos_94.z;
      scrObj->ang_A0.y = scrObj->ang_A0.y * 0.9700000286102295;
    }
    p_pos->x = pG->deltaTime_70 * v16 + p_pos->x;
    scrObj->pos_94.y = pG->deltaTime_70 * v17 + scrObj->pos_94.y;
    SceSleep(1u);
    v3 = -16141.0;
    v1 = 0.0;
  }
}

//======================================================================
// r10c_ItemGet
// FO: 0x004BC490 | RVA: 0x004BD090 | VA: 0x008BD090 | address: VERIFIED
// 1.1.0 FO: 0x004BD700 | RVA: 0x004BE300 | VA: 0x008BE300 | code: same
// address taken by: R10cInit
//======================================================================
void r10c_ItemGet()
{
  cObjScr *ObjPtr;
  ROOM_SAVE_DATA *RoomSavePtr;
  float v2;
  float powRet;
  Vec newAng;
  Vec newPos;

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
    powRet = pow(0.996999979019165, pG->deltaTime_70);
    v2 = powRet * v2;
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
  cSat *sat;
  R10C_WORK_mb *r10cWork;
  Vec pPos;

  if ( (pG->Flags_ROOM_0_174[0] & 0x2000000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x2000000u;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    sat = cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pPos, 7u);
    r10cWork = g_R10c_work;
    g_R10c_work->eat_78[1] = sat;
    cSatMgr::destroy(&EatMgr, r10cWork->eat_78[0]);
  }
}

//======================================================================
// chkSwitchA_exit
// FO: 0x004BC860 | RVA: 0x004BD460 | VA: 0x008BD460 | address: VERIFIED
// 1.1.0 FO: 0x004BDAD0 | RVA: 0x004BE6D0 | VA: 0x008BE6D0 | code: same
// called by: chkSwitchA
//======================================================================
void chkSwitchA_exit()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;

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
  scrObj = SmdGetObjPtr(0xE);
  scrObj->be_flag_4 |= 2u;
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
// call: __fastcall
//======================================================================
void chkSwitchA(int a1)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  ROOM_SAVE_DATA *roomSave2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  int v9;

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
    scrObj = SmdGetObjPtr(0xC);
    if ( !SwitchExec((int)scrObj, (float *)&v9, -1.6, 0.0) )
    {
      do
      {
        SceSleep(1u);
        scrObj2 = SmdGetObjPtr(0xC);
      }
      while ( !SwitchExec((int)scrObj2, (float *)&v9, -1.6, 0.0) );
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
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave->save_flg_4[0] |= 0x2000000u;
    CameraControl::CutCall(&CamCtrl, 0x16);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 0x17);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 0x18);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    SceSleep(0x50u);
    roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave2->save_flg_4[0] |= 0x1000000u;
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
    scrObj3 = SmdGetObjPtr(0);
    scrObj3->be_flag_4 &= ~2u;
    scrObj4 = SmdGetObjPtr(0xE);
    scrObj4->be_flag_4 |= 2u;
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
void moveWheel()
{
  cObjScr *GroupObjPtr;
  cObjScr *GroupNext;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  GLOBAL_WK *game;
  cSat *sat;
  R10C_WORK_mb *r10cWork;
  double v8;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  double v11;
  double v12;
  double v13;
  double v14;
  double v15;
  cObjScr *scrObj6;
  cObjScr *scrObj7;
  cObjScr *scrObj8;
  cObjScr *scrObj9;
  cObjScr *scrObj10;
  cObjScr *ObjPtr;
  cObjScr *scrObj11;
  float v23;
  cObjScr *scrObj12;
  float v25;
  float deltaTime;
  float powRet;
  float v28;
  float powRet2;
  float v30;
  float v31;
  Vec pPos;

  v30 = 0.0;
  v31 = 0.0;
  v23 = 0.0;
  v25 = 30.0;
  ObjPtr = SmdGetObjPtr(6);
  scrObj9 = SmdGetObjPtr(0xA);
  scrObj7 = SmdGetObjPtr(0x33);
  scrObj10 = SmdGetObjPtr(8);
  GroupObjPtr = SmdGetGroupObjPtr(0x35);
  GroupNext = SmdGetGroupNext(GroupObjPtr);
  GroupObjPtr->be_flag_4 |= 0x20u;
  GroupNext->be_flag_4 |= 0x20u;
  scrObj8 = GroupNext;
  scrObj12 = SmdGetGroupObjPtr(4);
  scrObj = SmdGetGroupObjPtr(0x5A);
  scrObj12->be_flag_4 |= 0x20u;
  scrObj->be_flag_4 |= 0x20u;
  scrObj6 = scrObj;
  scrObj2 = SmdGetGroupObjPtr(0x6D);
  scrObj3 = SmdGetGroupObjPtr(0x72);
  scrObj2->be_flag_4 |= 0x20u;
  scrObj3->be_flag_4 |= 0x20u;
  scrObj11 = scrObj3;
  while ( 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    {
      if ( g_R10c_work->deltaTimeRelated_70 < 100.0 )
        scrObj12->ang_A0.y = -1.2;
      if ( scrObj12->ang_A0.y > -1.2 )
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
        game = pG;
        if ( (pG->Flags_ROOM_0_174[0] & 0x2000000) == 0 )
        {
          pG->Flags_ROOM_0_174[0] |= 0x2000000u;
          pPos.x = 0.0;
          pPos.y = 0.0;
          pPos.z = 0.0;
          sat = cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pPos, 7u);
          r10cWork = g_R10c_work;
          g_R10c_work->eat_78[1] = sat;
          cSatMgr::destroy(&EatMgr, r10cWork->eat_78[0]);
          game = pG;
        }
        v23 = game->deltaTime_70 * 0.001000000047497451 + v23;
        deltaTime = scrObj12->ang_A0.y - v23 * game->deltaTime_70;
        scrObj12->ang_A0.y = deltaTime;
        if ( deltaTime <= -1.2 )
          scrObj12->ang_A0.y = -1.2;
        scrObj6->ang_A0.y = scrObj12->ang_A0.y;
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
    {
      if ( g_R10c_work->deltaTimeRelated_70 > 100.0 && 30.0 == v25 )
        SndStop(g_R10c_work->SndHandleId_48[1], 0);
      v25 = v25 - pG->deltaTime_70 * 20.0;
      v8 = v25;
      if ( scrObj2->pos_94.y <= 300.0 )
      {
        scrObj4 = scrObj11;
      }
      else
      {
        scrObj2->pos_94.y = v8 * pG->deltaTime_70 + scrObj2->pos_94.y;
        scrObj4 = scrObj11;
        scrObj11->pos_94.y = v8 * pG->deltaTime_70 + scrObj11->pos_94.y;
      }
      if ( scrObj2->pos_94.y <= -500.0 )
      {
        scrObj2->pos_94.y = -500.0;
        scrObj4->pos_94.y = -500.0;
      }
      if ( scrObj2->pos_94.y < 1300.0 )
      {
        scrObj5 = SmdGetObjPtr(0);
        scrObj5->be_flag_4 |= 0x20u;
        scrObj5->pos_94.y = (scrObj2->pos_94.y - 1300.0 - 647.0 - scrObj5->pos_94.y) * 0.119999997317791 + scrObj5->pos_94.y;
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    {
      break;
    }
    powRet = pow(0.949999988079071, pG->deltaTime_70);
    v30 = powRet * v30;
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
        v12 = 0.0f;
        goto LABEL_33;
      }
      goto LABEL_32;
    }
LABEL_33:
    ObjPtr->m_SpeedZ_334 = v12;
    v28 = -v12;
    scrObj9->m_SpeedZ_334 = v28;
    scrObj7->m_RangeZ_330 = v28;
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
          v13 = 0.0163f;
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
      powRet2 = pow(0.949999988079071, pG->deltaTime_70);
      v31 = powRet2 * v31;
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
    scrObj10->m_SpeedZ_334 = v13;
    GroupObjPtr->ang_A0.y = pG->deltaTime_70 * v13 + GroupObjPtr->ang_A0.y;
    scrObj8->ang_A0.y = scrObj8->ang_A0.y - v13 * pG->deltaTime_70;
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
    v12 = 0.0163f;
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
void SetEmHitAtari()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  cObjScr *scrObj7;
  cObjScr *scrObj8;
  cObjScr *scrObj9;
  cObjScr *scrObj10;
  cObjScr *scrObj11;
  uint32_t *pCore;
  cObjScr *scrObj12;
  cEmHit *emHit;
  uint32_t *pCore2;
  cObjScr *scrObj13;
  cEmHit *emHit2;
  uint32_t *pCore3;
  cObjScr *scrObj14;
  cEmHit *emHit3;
  cObjScr *scrObj15;
  cObjScr *scrObj16;
  uint32_t *pCore4;
  cObjScr *scrObj17;
  cEmHit *emHit4;
  uint32_t *pCore5;
  cObjScr *scrObj18;
  cEmHit *emHit5;
  uint32_t *pCore6;
  cObjScr *scrObj19;
  cEmHit *emHit6;
  cObjScr *scrObj20;
  cObjScr *scrObj21;
  uint32_t *pCore7;
  cObjScr *scrObj22;
  cEmHit *emHit7;
  uint32_t *pCore8;
  cObjScr *scrObj23;
  cEmHit *emHit8;
  uint32_t *pCore9;
  cObjScr *scrObj24;
  cEmHit *emHit9;
  cObjScr *scrObj25;
  cObjScr *scrObj26;
  double v45;
  double v46;
  double v47;
  double v48;
  double v49;
  double v50;
  double v51;
  double v52;
  double v53;
  double v54;
  cObjScr *scrObj27;
  cObjScr *scrObj28;
  R10C_WORK_mb *r10cWork;
  cModel *emHit10;
  cEmHit *emHit11;
  cEmHit *emHit12;
  cObjScr *scrObj29;
  cObjScr *scrObj30;
  R10C_WORK_mb *r10cWork2;
  cModel *emHit13;
  cEmHit *emHit14;
  cEmHit *emHit15;
  cObjScr *scrObj31;
  cObjScr *scrObj32;
  R10C_WORK_mb *r10cWork3;
  cModel *emHit16;
  cEmHit *emHit17;
  cEmHit *emHit18;
  R10C_WORK_mb *r10cWork4;
  cObjScr *scrObj33;
  cObjScr *scrObj34;
  cObjScr *scrObj35;
  ROOM_SAVE_DATA *RoomSavePtr;
  R10C_WORK_mb *r10cWork5;
  cObjScr *scrObj36;
  cObjScr *scrObj37;
  cObjScr *scrObj38;
  ROOM_SAVE_DATA *roomSave;
  R10C_WORK_mb *r10cWork6;
  cObjScr *scrObj39;
  cObjScr *scrObj40;
  cObjScr *scrObj41;
  ROOM_SAVE_DATA *roomSave2;
  Vec *p_pos;
  Vec *p_pos2;
  Vec *p_pos3;
  Vec *p_ang;
  Vec *p_ang2;
  Vec *p_ang3;
  Vec *p_ang4;
  Vec *p_ang5;
  Vec *p_ang6;
  Vec *p_ang7;
  Vec *p_ang8;
  Vec *p_ang9;
  float v100;
  float v101;
  float v102;
  float v103;
  float v104;
  float v105;
  Vec src;
  Vec vec2;
  Vec a_b;
  Vec a;
  float m[3][4];

  p_pos = &SmdGetObjPtr(0x5E)->pos_94;
  ObjPtr = SmdGetObjPtr(0x61);
  PSVECSubtract(&ObjPtr->pos_94, p_pos, &a_b);
  p_pos2 = &SmdGetObjPtr(0x5F)->pos_94;
  scrObj = SmdGetObjPtr(0x62);
  PSVECSubtract(&scrObj->pos_94, p_pos2, &src);
  p_pos3 = &SmdGetObjPtr(0x60)->pos_94;
  scrObj2 = SmdGetObjPtr(0x63);
  PSVECSubtract(&scrObj2->pos_94, p_pos3, &vec2);
  scrObj3 = SmdGetObjPtr(0x5E);
  scrObj3->be_flag_4 |= 0x20u;
  scrObj4 = SmdGetObjPtr(0x5F);
  scrObj4->be_flag_4 |= 0x20u;
  scrObj5 = SmdGetObjPtr(0x60);
  scrObj5->be_flag_4 |= 0x20u;
  scrObj6 = SmdGetObjPtr(0x61);
  scrObj6->be_flag_4 |= 0x20u;
  scrObj7 = SmdGetObjPtr(0x62);
  scrObj7->be_flag_4 |= 0x20u;
  scrObj8 = SmdGetObjPtr(0x63);
  scrObj8->be_flag_4 |= 0x20u;
  scrObj9 = SmdGetObjPtr(0x6A);
  scrObj9->be_flag_4 |= 0x20u;
  scrObj10 = SmdGetObjPtr(0x6B);
  scrObj10->be_flag_4 |= 0x20u;
  scrObj11 = SmdGetObjPtr(0x6C);
  v105 = 0.0;
  scrObj11->be_flag_4 |= 0x20u;
  v103 = 0.0;
  v104 = 0.0;
  v101 = 0.0099999998;
  v100 = 0.050000001;
  v102 = 0.059999999;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) != 0 )
  {
    SmdSetTrans(0x6A, 0);
    scrObj15 = SmdGetObjPtr(0x61);
    SceExec(0x14u, hako_down, scrObj15, 0, SCE_PRIO_2, 0);
    scrObj16 = SmdGetObjPtr(0x61);
    scrObj16->pos_94.x = 93412.0;
    scrObj16->pos_94.y = -16601.0;
    scrObj16->pos_94.z = 32568.0;
  }
  else
  {
    pCore = pG->pCore_48;
    p_ang = &SmdGetObjPtr(0x61)->ang_A0;
    scrObj12 = SmdGetObjPtr(0x61);
    emHit = SetEmHit((uint32_t)pCore + pCore[8], (uint32_t)pCore + pCore[9], &scrObj12->pos_94, p_ang, 0);
    g_R10c_work->emHit_24[0] = emHit;
    YarareInitCube(emHit, 0.0, 0.0, 0.0, 750.0, 1500.0, 750.0, 0, 1u);
    pCore2 = pG->pCore_48;
    p_ang2 = &SmdGetObjPtr(0x61)->ang_A0;
    scrObj13 = SmdGetObjPtr(0x61);
    emHit2 = SetEmHit((uint32_t)pCore2 + pCore2[8], (uint32_t)pCore2 + pCore2[9], &scrObj13->pos_94, p_ang2, 0);
    g_R10c_work->emHit_24[1] = emHit2;
    YarareInitCube(emHit2, 0.0, 1500.0, 0.0, 100.0, 1800.0, 100.0, 0, 1u);
    pCore3 = pG->pCore_48;
    p_ang3 = &SmdGetObjPtr(0x61)->ang_A0;
    scrObj14 = SmdGetObjPtr(0x61);
    emHit3 = SetEmHit((uint32_t)pCore3 + pCore3[8], (uint32_t)pCore3 + pCore3[9], &scrObj14->pos_94, p_ang3, 0);
    g_R10c_work->emHit_24[2] = emHit3;
    YarareInitCube(emHit3, 0.0, 450.0, 0.0, 500.0, 1500.0, 500.0, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) != 0 )
  {
    SmdSetTrans(0x6B, 0);
    scrObj20 = SmdGetObjPtr(0x62);
    SceExec(0x14u, hako_down, scrObj20, 0, SCE_PRIO_2, 0);
    scrObj21 = SmdGetObjPtr(0x62);
    scrObj21->pos_94.x = 93412.0;
    scrObj21->pos_94.y = -16601.0;
    scrObj21->pos_94.z = 42216.0;
  }
  else
  {
    pCore4 = pG->pCore_48;
    p_ang4 = &SmdGetObjPtr(0x62)->ang_A0;
    scrObj17 = SmdGetObjPtr(0x62);
    emHit4 = SetEmHit((uint32_t)pCore4 + pCore4[8], (uint32_t)pCore4 + pCore4[9], &scrObj17->pos_94, p_ang4, 0);
    g_R10c_work->emHit_24[3] = emHit4;
    YarareInitCube(emHit4, 0.0, 0.0, 0.0, 750.0, 1500.0, 750.0, 0, 1u);
    pCore5 = pG->pCore_48;
    p_ang5 = &SmdGetObjPtr(0x61)->ang_A0;
    scrObj18 = SmdGetObjPtr(0x62);
    emHit5 = SetEmHit((uint32_t)pCore5 + pCore5[8], (uint32_t)pCore5 + pCore5[9], &scrObj18->pos_94, p_ang5, 0);
    g_R10c_work->emHit_24[4] = emHit5;
    YarareInitCube(emHit5, 0.0, 1500.0, 0.0, 100.0, 1800.0, 100.0, 0, 1u);
    pCore6 = pG->pCore_48;
    p_ang6 = &SmdGetObjPtr(0x61)->ang_A0;
    scrObj19 = SmdGetObjPtr(0x62);
    emHit6 = SetEmHit((uint32_t)pCore6 + pCore6[8], (uint32_t)pCore6 + pCore6[9], &scrObj19->pos_94, p_ang6, 0);
    g_R10c_work->emHit_24[5] = emHit6;
    YarareInitCube(emHit6, 0.0, 450.0, 0.0, 500.0, 1500.0, 500.0, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000) != 0 )
  {
    SmdSetTrans(0x6C, 0);
    scrObj25 = SmdGetObjPtr(0x63);
    SceExec(0x14u, hako_down, scrObj25, 0, SCE_PRIO_2, 0);
    scrObj26 = SmdGetObjPtr(0x63);
    scrObj26->pos_94.x = 93412.0;
    scrObj26->pos_94.y = -16601.0;
    scrObj26->pos_94.z = 46723.0;
  }
  else
  {
    pCore7 = pG->pCore_48;
    p_ang7 = &SmdGetObjPtr(0x63)->ang_A0;
    scrObj22 = SmdGetObjPtr(0x63);
    emHit7 = SetEmHit((uint32_t)pCore7 + pCore7[8], (uint32_t)pCore7 + pCore7[9], &scrObj22->pos_94, p_ang7, 0);
    g_R10c_work->emHit_24[6] = emHit7;
    YarareInitCube(emHit7, 0.0, 0.0, 0.0, 750.0, 1500.0, 750.0, 0, 1u);
    pCore8 = pG->pCore_48;
    p_ang8 = &SmdGetObjPtr(0x61)->ang_A0;
    scrObj23 = SmdGetObjPtr(0x63);
    emHit8 = SetEmHit((uint32_t)pCore8 + pCore8[8], (uint32_t)pCore8 + pCore8[9], &scrObj23->pos_94, p_ang8, 0);
    g_R10c_work->emHit_24[7] = emHit8;
    YarareInitCube(emHit8, 0.0, 1500.0, 0.0, 100.0, 1800.0, 100.0, 0, 1u);
    pCore9 = pG->pCore_48;
    p_ang9 = &SmdGetObjPtr(0x61)->ang_A0;
    scrObj24 = SmdGetObjPtr(0x63);
    emHit9 = SetEmHit((uint32_t)pCore9 + pCore9[8], (uint32_t)pCore9 + pCore9[9], &scrObj24->pos_94, p_ang9, 0);
    g_R10c_work->emHit_24[8] = emHit9;
    YarareInitCube(emHit9, 0.0, 450.0, 0.0, 500.0, 1500.0, 500.0, 0, 1u);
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
      scrObj27 = SmdGetObjPtr(0x5E);
      RotMatrix(m, &scrObj27->ang_A0);
      PSMTXMultVec(m, &a_b, &a);
      scrObj28 = SmdGetObjPtr(0x5E);
      PSVECAdd(&a, &scrObj28->pos_94, &a);
      SmdGetObjPtr(0x61)->pos_94 = a;
      SmdGetObjPtr(0x6A)->pos_94.x = a.x;
      SmdGetObjPtr(0x6A)->pos_94.z = a.z;
      r10cWork = g_R10c_work;
      g_R10c_work->emHit_24[0]->pos_94 = a;
      r10cWork->emHit_24[1]->pos_94 = a;
      r10cWork->emHit_24[2]->pos_94 = a;
      r10cWork->emHit_24[0]->ang_A0.y = v105;
      r10cWork->emHit_24[1]->ang_A0.y = v105;
      r10cWork->emHit_24[2]->ang_A0.y = v105;
      emHit10 = r10cWork->emHit_24[0];
      RotMatrix(emHit10->mat_C, &emHit10->ang_A0);
      TransMatrix(emHit10->mat_C, &emHit10->pos_94);
      ScaleMatrix(emHit10->mat_C, &emHit10->scale_AC);
      cModel::partsMatCalc(emHit10);
      cModel::partsWorldCalc(emHit10);
      emHit11 = g_R10c_work->emHit_24[1];
      RotMatrix(emHit11->mat_C, &emHit11->ang_A0);
      TransMatrix(emHit11->mat_C, &emHit11->pos_94);
      ScaleMatrix(emHit11->mat_C, &emHit11->scale_AC);
      cModel::partsMatCalc(emHit11);
      cModel::partsWorldCalc(emHit11);
      emHit12 = g_R10c_work->emHit_24[2];
      RotMatrix(emHit12->mat_C, &emHit12->ang_A0);
      TransMatrix(emHit12->mat_C, &emHit12->pos_94);
      ScaleMatrix(emHit12->mat_C, &emHit12->scale_AC);
      cModel::partsMatCalc(emHit12);
      cModel::partsWorldCalc(emHit12);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) == 0 )
    {
      SmdGetObjPtr(0x5F)->ang_A0.y = v103;
      SmdGetObjPtr(0x62)->ang_A0.y = v103;
      SmdGetObjPtr(0x6B)->ang_A0.y = v103;
      scrObj29 = SmdGetObjPtr(0x5F);
      RotMatrix(m, &scrObj29->ang_A0);
      PSMTXMultVec(m, &src, &a);
      scrObj30 = SmdGetObjPtr(0x5F);
      PSVECAdd(&a, &scrObj30->pos_94, &a);
      SmdGetObjPtr(0x62)->pos_94 = a;
      SmdGetObjPtr(0x6B)->pos_94.x = a.x;
      SmdGetObjPtr(0x6B)->pos_94.z = a.z;
      r10cWork2 = g_R10c_work;
      g_R10c_work->emHit_24[3]->pos_94 = a;
      r10cWork2->emHit_24[4]->pos_94 = a;
      r10cWork2->emHit_24[5]->pos_94 = a;
      r10cWork2->emHit_24[3]->ang_A0.y = v103;
      r10cWork2->emHit_24[4]->ang_A0.y = v103;
      r10cWork2->emHit_24[5]->ang_A0.y = v103;
      emHit13 = r10cWork2->emHit_24[3];
      RotMatrix(emHit13->mat_C, &emHit13->ang_A0);
      TransMatrix(emHit13->mat_C, &emHit13->pos_94);
      ScaleMatrix(emHit13->mat_C, &emHit13->scale_AC);
      cModel::partsMatCalc(emHit13);
      cModel::partsWorldCalc(emHit13);
      emHit14 = g_R10c_work->emHit_24[4];
      RotMatrix(emHit14->mat_C, &emHit14->ang_A0);
      TransMatrix(emHit14->mat_C, &emHit14->pos_94);
      ScaleMatrix(emHit14->mat_C, &emHit14->scale_AC);
      cModel::partsMatCalc(emHit14);
      cModel::partsWorldCalc(emHit14);
      emHit15 = g_R10c_work->emHit_24[5];
      RotMatrix(emHit15->mat_C, &emHit15->ang_A0);
      TransMatrix(emHit15->mat_C, &emHit15->pos_94);
      ScaleMatrix(emHit15->mat_C, &emHit15->scale_AC);
      cModel::partsMatCalc(emHit15);
      cModel::partsWorldCalc(emHit15);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000) == 0 )
    {
      SmdGetObjPtr(0x60)->ang_A0.y = v104;
      SmdGetObjPtr(0x63)->ang_A0.y = v104;
      SmdGetObjPtr(0x6C)->ang_A0.y = v104;
      scrObj31 = SmdGetObjPtr(0x60);
      RotMatrix(m, &scrObj31->ang_A0);
      PSMTXMultVec(m, &vec2, &a);
      scrObj32 = SmdGetObjPtr(0x60);
      PSVECAdd(&a, &scrObj32->pos_94, &a);
      SmdGetObjPtr(0x63)->pos_94 = a;
      SmdGetObjPtr(0x6C)->pos_94.x = a.x;
      SmdGetObjPtr(0x6C)->pos_94.z = a.z;
      r10cWork3 = g_R10c_work;
      g_R10c_work->emHit_24[6]->pos_94 = a;
      r10cWork3->emHit_24[7]->pos_94 = a;
      r10cWork3->emHit_24[8]->pos_94 = a;
      r10cWork3->emHit_24[6]->ang_A0.y = v104;
      r10cWork3->emHit_24[7]->ang_A0.y = v104;
      r10cWork3->emHit_24[8]->ang_A0.y = v104;
      emHit16 = r10cWork3->emHit_24[6];
      RotMatrix(emHit16->mat_C, &emHit16->ang_A0);
      TransMatrix(emHit16->mat_C, &emHit16->pos_94);
      ScaleMatrix(emHit16->mat_C, &emHit16->scale_AC);
      cModel::partsMatCalc(emHit16);
      cModel::partsWorldCalc(emHit16);
      emHit17 = g_R10c_work->emHit_24[7];
      RotMatrix(emHit17->mat_C, &emHit17->ang_A0);
      TransMatrix(emHit17->mat_C, &emHit17->pos_94);
      ScaleMatrix(emHit17->mat_C, &emHit17->scale_AC);
      cModel::partsMatCalc(emHit17);
      cModel::partsWorldCalc(emHit17);
      emHit18 = g_R10c_work->emHit_24[8];
      RotMatrix(emHit18->mat_C, &emHit18->ang_A0);
      TransMatrix(emHit18->mat_C, &emHit18->pos_94);
      ScaleMatrix(emHit18->mat_C, &emHit18->scale_AC);
      cModel::partsMatCalc(emHit18);
      cModel::partsWorldCalc(emHit18);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) == 0
      && (cEmHit::ckStatus(g_R10c_work->emHit_24[0]) == 1
       || cEmHit::ckStatus(g_R10c_work->emHit_24[1]) == 1
       || cEmHit::ckStatus(g_R10c_work->emHit_24[2]) == 1) )
    {
      r10cWork4 = g_R10c_work;
      g_R10c_work->emHit_24[0]->hp_324 = 0;
      r10cWork4->emHit_24[1]->hp_324 = 0;
      r10cWork4->emHit_24[2]->hp_324 = 0;
      SmdSetTrans(0x6A, 0);
      scrObj33 = SmdGetObjPtr(0x61);
      SndCall(6u, 1u, &scrObj33->pos_94, 0, 0, 0);
      scrObj34 = SmdGetObjPtr(0x61);
      EstSet_0(0, 0xFFFFFFFF, &scrObj34->pos_94, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      scrObj35 = SmdGetObjPtr(0x61);
      SceExec(0x14u, hako_down, scrObj35, 0, SCE_PRIO_2, 0);
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x20000u;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) == 0
      && (cEmHit::ckStatus(g_R10c_work->emHit_24[3]) == 1
       || cEmHit::ckStatus(g_R10c_work->emHit_24[4]) == 1
       || cEmHit::ckStatus(g_R10c_work->emHit_24[5]) == 1) )
    {
      r10cWork5 = g_R10c_work;
      g_R10c_work->emHit_24[3]->hp_324 = 0;
      r10cWork5->emHit_24[4]->hp_324 = 0;
      r10cWork5->emHit_24[5]->hp_324 = 0;
      SmdSetTrans(0x6B, 0);
      scrObj36 = SmdGetObjPtr(0x62);
      SndCall(6u, 1u, &scrObj36->pos_94, 0, 0, 0);
      scrObj37 = SmdGetObjPtr(0x62);
      EstSet_0(0, 0xFFFFFFFF, &scrObj37->pos_94, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      scrObj38 = SmdGetObjPtr(0x62);
      SceExec(0x14u, hako_down, scrObj38, 0, SCE_PRIO_2, 0);
      roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave->save_flg_4[0] |= 0x10000u;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000) == 0
      && (cEmHit::ckStatus(g_R10c_work->emHit_24[6]) == 1
       || cEmHit::ckStatus(g_R10c_work->emHit_24[7]) == 1
       || cEmHit::ckStatus(g_R10c_work->emHit_24[8]) == 1) )
    {
      r10cWork6 = g_R10c_work;
      g_R10c_work->emHit_24[6]->hp_324 = 0;
      r10cWork6->emHit_24[7]->hp_324 = 0;
      r10cWork6->emHit_24[8]->hp_324 = 0;
      SmdSetTrans(0x6C, 0);
      scrObj39 = SmdGetObjPtr(0x63);
      SndCall(6u, 1u, &scrObj39->pos_94, 0, 0, 0);
      scrObj40 = SmdGetObjPtr(0x63);
      EstSet_0(0, 0xFFFFFFFF, &scrObj40->pos_94, 0, 1u, 0xAu, ESP_CORE_FLAG_NONE, 0, 0, 0);
      scrObj41 = SmdGetObjPtr(0x63);
      SceExec(0x14u, hako_down, scrObj41, 0, SCE_PRIO_2, 0);
      roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave2->save_flg_4[0] |= 0x8000u;
    }
    SceSleep(1u);
  }
}

//======================================================================
// R10cInit
// FO: 0x004BF030 | RVA: 0x004BFC30 | VA: 0x008BFC30 | address: VERIFIED
// 1.1.0 FO: 0x004C02A0 | RVA: 0x004C0EA0 | VA: 0x008C0EA0 | code: same
// called by: r10c_setTexRender
// address taken by: prologSt1
//======================================================================
void R10cInit()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  Vec pPos;
  Vec pAng;
  Vec vec2;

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
    scrObj = SmdGetObjPtr(0x71);
    scrObj->pos_94.y = 2800.0;
    scrObj->be_flag_4 |= 0x20u;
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
    scrObj2 = SmdGetObjPtr(0);
    scrObj2->be_flag_4 &= ~2u;
    scrObj3 = SmdGetObjPtr(0xE);
    scrObj3->be_flag_4 |= 2u;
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
  vec2.x = 0.0;
  vec2.y = 0.0;
  vec2.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
    cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &vec2, &pAng, 2u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) != 0 )
    cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &vec2, &pAng, 3u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) != 0 )
    cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &vec2, &pAng, 4u);
  g_R10c_work->eat_78[2] = cSatMgr::create(
                             &EatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                             0,
                             &vec2,
                             &pAng,
                             1u);
  g_R10c_work->eat_78[3] = cSatMgr::create(
                             &EatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                             0,
                             &vec2,
                             &pAng,
                             1u);
  g_R10c_work->eat_78[4] = cSatMgr::create(
                             &EatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                             0,
                             &vec2,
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

