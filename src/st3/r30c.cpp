// st3/r30c.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x0043CDE0 .. 0x006FF470

#include "bio4.h"

// ---- Globals used only by this file ----
const Vec stru_72BF10 = { 5250.0, 0.0, -7150.0 }; // idb | EXE VA 0x00B2A8D8 (1.1.0: 0x00B2BF10) WEAK
Vec stru_72BF20 = { 0.0, -1.5700001, 0.0 }; // EXE VA 0x00B2A8E8 (1.1.0: 0x00B2BF20) WEAK
float flt_82090C = 1.5707964; // weak | EXE VA 0x00C1D0A4 (1.1.0: 0x00C2090C) VERIFIED
R30C_WORK_mb *g_R30c_work; // EXE VA 0x00C78C88 (1.1.0: 0x00C7C508) LIKELY
float flt_87C50C; // weak | EXE VA 0x00C78C8C (1.1.0: 0x00C7C50C) VERIFIED

//======================================================================
// r30c_checkImprisonDoorKeyUse
// FO: 0x0043CDE0 | RVA: 0x0043D9E0 | VA: 0x0083D9E0 | address: VERIFIED
// 1.1.0 FO: 0x0043E000 | RVA: 0x0043EC00 | VA: 0x0083EC00 | code: same
// address taken by: R30cInit
//======================================================================
void r30c_checkImprisonDoorKeyUse()
{
  while ( !cItemMgr::check(&ItemMgr, ITEM_KEY_TO_R30C) )
    SceSleep(1u);
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R30C_DOOR;
  SceAtSetEnable(3u, 0);
  SceUpCut(1, 0xFFFFFFFF, 1, UP_CUT_ATTR_NONE);
}

//======================================================================
// r30c_checkImprisonDoor
// FO: 0x0043CE50 | RVA: 0x0043DA50 | VA: 0x0083DA50 | address: VERIFIED
// 1.1.0 FO: 0x0043E070 | RVA: 0x0043EC70 | VA: 0x0083EC70 | code: same
// address taken by: R30cInit
//======================================================================
void r30c_checkImprisonDoor()
{
  if ( cItemMgr::num_0(&ItemMgr, ITEM_KEY_TO_R30C) )
  {
    SceUpCut(3, 0xFFFFFFFF, 0, UP_CUT_ATTR_CUT_FIX);
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  }
  else
  {
    SceUpCut(0, 0xFFFFFFFF, 0, UP_CUT_ATTR_CUT_FIX);
    CameraControl::Comeback(&CamCtrl, 0);
  }
}

//======================================================================
// Evt_R30CS00_Func
// FO: 0x0043CEB0 | RVA: 0x0043DAB0 | VA: 0x0083DAB0 | address: VERIFIED
// 1.1.0 FO: 0x0043E0D0 | RVA: 0x0043ECD0 | VA: 0x0083ECD0 | code: same
// address taken by: R30cInit
//======================================================================
void Evt_R30CS00_Func(Event *pEvent)
{
  Event *event;
  int NowCut;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    NowCut = pEvent->NowCut_A0;
    if ( NowCut )
    {
      if ( NowCut == 1 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0100", 0, 0) )
            pEvent[2].ChangeNowCut_10C &= ~0x40u;
        }
      }
    }
    else
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(event, (uint32_t *)&pEvent, "pl0100", 0, 0) )
        pEvent[2].ChangeNowCut_10C |= 0x40u;
    }
  }
}

//======================================================================
// r30c_EventCutEndProc
// FO: 0x0043CF70 | RVA: 0x0043DB70 | VA: 0x0083DB70 | address: VERIFIED
// 1.1.0 FO: 0x0043E190 | RVA: 0x0043ED90 | VA: 0x0083ED90 | code: same
// called by: r30c_EventCut
//======================================================================
void r30c_EventCutEndProc()
{
  CameraControl::Comeback(&CamCtrl, 0);
  g_R30c_work->subCharPtr_1C->setNoSuspend(g_R30c_work->subCharPtr_1C, 0);
  cEmWrap::setNoSuspend(&g_R30c_work->emWrap_4, 0);
  cEmWrap::setNoSuspend(&g_R30c_work->emWrap_10, 0);
  SceEventEnd(0);
  g_R30c_work->AshleyShout_mb_Task_2C->pTask_8->kind_7 &= ~2u;
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R30C_ASHLEY_SCREAM;
}

//======================================================================
// r30c_AshleyShout_maybe
// FO: 0x0043CFF0 | RVA: 0x0043DBF0 | VA: 0x0083DBF0 | address: VERIFIED
// 1.1.0 FO: 0x0043E210 | RVA: 0x0043EE10 | VA: 0x0083EE10 | code: same
// GameCube name: r30c_AshleyShout
// address taken by: R30cInit
//======================================================================
void r30c_AshleyShout_maybe()
{
  int v0;
  R30C_WORK_mb *r30cWork;
  cSubChar *subCharPtr;
  cSubChar *subCharPtr2;
  cParts *part;
  cParts *PartsPtr;
  ROOM_SAVE_DATA *RoomSavePtr;
  GLOBAL_WK *game;
  R30C_WORK_mb *r30cWork2;
  uint8_t rndRet;
  uint32_t *pRoom;
  uint32_t v11;
  int v12;
  float v13;

  v13 = 0.0;
  v0 = 0;
  if ( g_R30c_work->subCharPtr_1C )
  {
    while ( 1 )
    {
      pSUB = g_R30c_work->subCharPtr_1C;
      SubCharCtrl(SCC_AUX_MOT, 0);
      r30cWork = g_R30c_work;
      pSUB = 0;
      subCharPtr = g_R30c_work->subCharPtr_1C;
      subCharPtr->ang_A0.x = 0.0;
      subCharPtr->ang_A0.y = -1.5700001;
      subCharPtr->ang_A0.z = 0.0;
      if ( pG->subCostume_4FCB == 2 )
        r30cWork->subCharPtr_1C->m_DmgInfo_328.m_Timer_5 = 2;
      if ( (MotionGetState(r30cWork->subCharPtr_1C) & 4) != 0 )
        cModel::motionSet(
          g_R30c_work->subCharPtr_1C,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
          0xAu,
          0,
          (MOTION_FLAGS_mb)0,
          0);
      subCharPtr2 = g_R30c_work->subCharPtr_1C;
      switch ( (int64_t)subCharPtr2->Motion_1D8.Seq_frame_B8 )
      {
        case 9LL:
        case 0x12LL:
        case 0x1ELL:
        case 0x2BLL:
        case 0x3ALL:
        case 0x44LL:
        case 0x4FLL:
        case 0x5ALL:
        case 0x64LL:
        case 0x77LL:
        case 0x85LL:
        case 0x92LL:
          if ( pG->deltaTime_70 + (double)(uint32_t)(int64_t)subCharPtr2->Motion_1D8.Seq_frame_B8 > subCharPtr2->Motion_1D8.Seq_frame_B8 )
          {
            PartsPtr = cModel::getPartsPtr(subCharPtr2, 0xA);
            *(uint32_t *)&g_R30c_work->unk_20[4] = RoomSeCall(5u, &PartsPtr->world_70, 0, 0, 0);
          }
          break;
        case 0x46LL:
          if ( pG->deltaTime_70 + (double)(uint32_t)(int64_t)subCharPtr2->Motion_1D8.Seq_frame_B8 > subCharPtr2->Motion_1D8.Seq_frame_B8 )
          {
            part = cModel::getPartsPtr(subCharPtr2, 4);
            *(uint32_t *)g_R30c_work->unk_20 = RoomSeCall(2u, &part->world_70, 0, 0, 0);
          }
          break;
        default:
          break;
      }
      if ( SceAtHitCheck(9u) )
        break;
      SceSleep(1u);
    }
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x8000000u;
    cModel::motionSet(
      g_R30c_work->subCharPtr_1C,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
      3u,
      0,
      (MOTION_FLAGS_mb)0,
      0);
    while ( (MotionGetState(g_R30c_work->subCharPtr_1C) & 4) == 0 )
      SceSleep(1u);
    cModel::motionSet(
      g_R30c_work->subCharPtr_1C,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
      3u,
      0,
      (MOTION_FLAGS_mb)4u,
      0);
    while ( 1 )
    {
      pSUB = g_R30c_work->subCharPtr_1C;
      SubCharCtrl(SCC_AUX_MOT, 0);
      pSUB = 0;
      cModel::setPos(g_R30c_work->subCharPtr_1C, (Vec *)&stru_72BF10);
      cModel::setAng(g_R30c_work->subCharPtr_1C, &stru_72BF20);
      game = pG;
      r30cWork2 = g_R30c_work;
      if ( pG->subCostume_4FCB == 2 )
      {
        g_R30c_work->subCharPtr_1C->m_DmgInfo_328.m_Timer_5 = 2;
        game = pG;
      }
      if ( !v0 )
        break;
      if ( v0 == 1 )
      {
LABEL_26:
        if ( v13 <= 0.0 )
        {
          pRoom = game->pRoom_40;
          if ( game->subCostume_4FCB == 2 )
            v11 = pRoom[0x28];
          else
            v11 = pRoom[0x26];
          cModel::motionSet(r30cWork2->subCharPtr_1C, (uint16_t *)((char *)game->pRoom_40 + v11), 3u, 0, (MOTION_FLAGS_mb)0, 0);
          ++v0;
LABEL_32:
          SceSleep(1u);
        }
        else
        {
          v13 = v13 - game->deltaTime_70;
          SceSleep(1u);
        }
      }
      else
      {
        if ( v0 != 2 || (MotionGetState(r30cWork2->subCharPtr_1C) & 4) == 0 )
          goto LABEL_32;
        cModel::motionSet(
          g_R30c_work->subCharPtr_1C,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
          3u,
          0,
          (MOTION_FLAGS_mb)4u,
          0);
        v0 = 0;
        SceSleep(1u);
      }
    }
    rndRet = Rnd();
    game = pG;
    v12 = 0x1E * (rndRet % 0xA + 5);
    v13 = (float)v12;
    if ( v12 > 1 )
      v13 = 1.0 - pG->deltaTime_70 + v13;
    r30cWork2 = g_R30c_work;
    v0 = 1;
    goto LABEL_26;
  }
}

//======================================================================
// r30c_LinkObjItemAt
// FO: 0x0043D5B0 | RVA: 0x0043E1B0 | VA: 0x0083E1B0 | address: VERIFIED
// 1.1.0 FO: 0x0043E7D0 | RVA: 0x0043F3D0 | VA: 0x0083F3D0 | code: same
// called by: nobody found
// call: SCE_AT_DATA *__usercall r30c_LinkObjItemAt@<eax>(uint32_t a1@<eax>, int a2@<esi>)
//======================================================================
SCE_AT_DATA *r30c_LinkObjItemAt(uint32_t at_no, int a2)
{
  SCE_AT_DATA *result;

  result = SceAtPtr(at_no);
  if ( result )
  {
    if ( a2 )
    {
      *(uint32_t *)&result->EventParameters_5C.buffer[0xC] = a2;
      *(uint8_t *)(a2 + 0x1B4) = *(uint8_t *)(a2 + 0x1B4) & 0xCF | 0x20;
    }
  }
  return result;
}

//======================================================================
// r30c_ItemBoxOpen
// FO: 0x0043D5E0 | RVA: 0x0043E1E0 | VA: 0x0083E1E0 | address: VERIFIED
// 1.1.0 FO: 0x0043E800 | RVA: 0x0043F400 | VA: 0x0083F400 | code: same
// address taken by: R30cInit
//======================================================================
void r30c_ItemBoxOpen()
{
  OpenBoxMain(OpenBoxLR, 0, 6, 0xF, 0x10, 0xFFFFFFFF);
}

//======================================================================
// r30c_ItemBoxOpened
// FO: 0x0043D600 | RVA: 0x0043E200 | VA: 0x0083E200 | address: VERIFIED
// 1.1.0 FO: 0x0043E820 | RVA: 0x0043F420 | VA: 0x0083F420 | code: same
// address taken by: R30cInit
//======================================================================
void r30c_ItemBoxOpened()
{
  OpenBoxMain(OpenBoxLR, 1, 6, 0xF, 0x10, 0xFFFFFFFF);
}

//======================================================================
// r30c_StrCheck
// FO: 0x0043D620 | RVA: 0x0043E220 | VA: 0x0083E220 | address: VERIFIED
// 1.1.0 FO: 0x0043E840 | RVA: 0x0043F440 | VA: 0x0083F440 | code: same
// address taken by: R30cInit, r30c_StrStart
//======================================================================
void r30c_StrCheck()
{
  SceSleep(1u);
  if ( SceCountEmAlive(0x1F, 0xFFFFFFFF) )
  {
    SndRoomStrStart(1u, 0, 1);
    while ( SceCountEmAlive(0x1F, 0xFFFFFFFF) || SceCountEmAlive(0x25, 0xFFFFFFFF) )
      SceSleep(1u);
    SndRoomStrStop(3);
  }
}

//======================================================================
// r30c_EventCut
// FO: 0x0043D690 | RVA: 0x0043E290 | VA: 0x0083E290 | address: VERIFIED
// 1.1.0 FO: 0x0043E8B0 | RVA: 0x0043F4B0 | VA: 0x0083F4B0 | code: same
// address taken by: R30cInit
//======================================================================
void r30c_EventCut()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  SceEventStart(1);
  g_R30c_work->subCharPtr_1C->setNoSuspend(g_R30c_work->subCharPtr_1C, 1);
  cEmWrap::setNoSuspend(&g_R30c_work->emWrap_4, 1u);
  cEmWrap::setNoSuspend(&g_R30c_work->emWrap_10, 1u);
  g_R30c_work->AshleyShout_mb_Task_2C->pTask_8->kind_7 |= 2u;
  SceSetEventCancel(1, r30c_EventCutEndProc, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 2);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r30c_EventCutEndProc();
}

//======================================================================
// r30c_StrStart
// FO: 0x0043D7E0 | RVA: 0x0043E3E0 | VA: 0x0083E3E0 | address: VERIFIED
// 1.1.0 FO: 0x0043EA00 | RVA: 0x0043F600 | VA: 0x0083F600 | code: same
// address taken by: r30c_PlaneMoveEndProc
//======================================================================
void r30c_StrStart()
{
  SceExec(0x14u, r30c_StrCheck, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r30c_PlaneMoveEndProc
// FO: 0x0043D800 | RVA: 0x0043E400 | VA: 0x0083E400 | address: VERIFIED
// 1.1.0 FO: 0x0043EA20 | RVA: 0x0043F620 | VA: 0x0083F620 | code: same
// called by: r30c_PlaneMove
//======================================================================
void r30c_PlaneMoveEndProc(cModel *p_model)
{
  uint32_t **p_pRoom;
  uint16_t MaxFrame;
  SCE_AT_DATA *atData;

  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    p_pRoom = &pG->pRoom_40;
    MaxFrame = FcvGetMaxFrame((char *)pG->pRoom_40 + pG->pRoom_40[0x22]);
    cModel::motionSet(
      p_model,
      (uint16_t *)((char *)*p_pRoom + (*p_pRoom)[0x22]),
      0,
      MaxFrame,
      (MOTION_FLAGS_mb)1u,
      0);
  }
  CameraControl::deleteAttachCamera(&CamCtrl, p_model->Motion_1D8.attachCamera_CC, p_model);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtSetEnable(0x82u, 1);
  atData = SceAtPtr(0x82u);
  if ( atData )
  {
    *(uint32_t *)&atData->EventParameters_5C.buffer[0xC] = p_model;
    p_model->LightInfo_164.EnableMask_50 = p_model->LightInfo_164.EnableMask_50 & 0xCF | 0x20;
  }
  setEm(0x53u, 6, 1, 1, 1);
  setEm(0x54u, 6, 1, 1, 1);
  setEm(0x62u, 6, 1, 1, 1);
  setEm(0x67u, 6, 1, 1, 1);
  setEm(0x68u, 6, 1, 1, 1);
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r30c_StrStart, 0, 1u);
}

//======================================================================
// r30c_PlaneMove
// FO: 0x0043D950 | RVA: 0x0043E550 | VA: 0x0083E550 | address: VERIFIED
// 1.1.0 FO: 0x0043EB70 | RVA: 0x0043F770 | VA: 0x0083F770 | code: same
// address taken by: R30cEventS00, R30cInit
//======================================================================
void r30c_PlaneMove()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObj *obj;
  Vec pos;

  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  SceEventStart(1);
  CameraControl::clearAttachCamera(&CamCtrl);
  obj = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
         &pos,
         &pos,
         0x10u,
         1);
  obj->setNoSuspend(obj, 1);
  obj->Motion_1D8.attachCamera_CC = (ATTACH_CAMERA *)mem_alloc(0x98u, 0, 0, 1, 0xDu);
  cModel::motionSet(obj, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]), 0, 0, (MOTION_FLAGS_mb)0x201u, 0);
  SndStrReq_0(g_R30c_work->SndId_28, 2, 0, 0);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSetEventCancel(1, r30c_PlaneMoveEndProc, obj, 0, 1);
  while ( (MotionGetState(obj) & 4) == 0 )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r30c_PlaneMoveEndProc(obj);
}
// 43F770: could not find valid save-restore pair for esi

//======================================================================
// R30cEventS00
// FO: 0x0043DAF0 | RVA: 0x0043E6F0 | VA: 0x0083E6F0 | address: VERIFIED
// 1.1.0 FO: 0x0043ED10 | RVA: 0x0043F910 | VA: 0x0083F910 | code: same
// address taken by: R30cInit
//======================================================================
void R30cEventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint8_t EmIdFromList;
  Vec newAng;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SceAtSetEnable(2u, 0);
    SndRoomStrStop(1);
    EmIdFromList = GetEmIdFromList(0x40u);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r30cs00.evd", EmIdFromList, 0x200u);
    newAng.x = 0.0;
    newAng.y = flt_82090C;
    newAng.z = 0.0;
    cModel::setAng(pPL, &newAng);
    pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
    pSUB = g_R30c_work->subCharPtr_1C;
    pSUB->atari_2B4.m_flag_1A |= 0x100u;
    MotionClear(pSUB, 1u);
    pSUB->be_flag_4 |= 0x200000u;
    pSUB->m_DmgInfo_328.m_Timer_5 = 0;
    SubCharCtrl(SCC_BEHIND, 0);
    SndBgmTblSet(0x30Cu, 1u);
    pG->Flags_SCENARIO_2_52D4[0] |= SCF_R30C_SAVE_ASHLEY;
    SceSetChapterEnd(CHAPTER_5_1, 0xFFFFFFFF);
    if ( cEmWrap::isActive(&g_R30c_work->emWrap_4) )
    {
      cEmWrap::destroy(&g_R30c_work->emWrap_4);
      setEm(0x56u, 6, 1, 1, 1);
    }
    if ( cEmWrap::isActive(&g_R30c_work->emWrap_10) )
    {
      cEmWrap::destroy(&g_R30c_work->emWrap_10);
      setEm(0x57u, 6, 1, 1, 1);
    }
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r30c_PlaneMove, 0, 1u);
    g_R30c_work->SndId_28 = SndStrReq(1, 0xEF, 0x80000001, 0, 0, 0.0);
  }
}

//======================================================================
// R30cInit
// FO: 0x0043DD40 | RVA: 0x0043E940 | VA: 0x0083E940 | address: VERIFIED
// 1.1.0 FO: 0x0043EF60 | RVA: 0x0043FB60 | VA: 0x0083FB60 | code: same
// address taken by: prologSt3
//======================================================================
void R30cInit()
{
  uint8_t EmIdFromList;
  cSubChar *partner;
  cSubChar *partner2;
  R30C_WORK_mb *r30cWork;
  cObj *obj;
  GLOBAL_WK *game;
  cModel *model;
  uint16_t MaxFrame;
  SCE_AT_DATA *atData;
  Vec newAng;
  Vec newPos;

  g_R30c_work = (R30C_WORK_mb *)mem_calloc(0x30u, 0, 0, 1, 0xDu);
  if ( getRoomEtcDoor(1u, &g_R30c_work->emDoor_0, 1) )
    cEmDoor::setKey(g_R30c_work->emDoor_0, 0x13u);
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R30C_DOOR) == 0 )
  {
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r30c_checkImprisonDoor, 0, 1u);
    SceExec(0x14u, r30c_checkImprisonDoorKeyUse, 0, 0, SCE_PRIO_2, 0);
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r30cs00_func", Evt_R30CS00_Func);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    {
      SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r30c_PlaneMove, 0, 1u);
      g_R30c_work->SndId_28 = SndStrReq(1, 0xEF, 0x80000001, 0, 0, 0.0);
    }
    SceExec(0x14u, r30c_StrCheck, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R30cEventS00, 0, 1u);
    EmIdFromList = GetEmIdFromList(0x40u);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r30cs00.evd", EmIdFromList, 0, EvtReadNoBlock, 0);
    SubCharInit(1u, &pPL->pos_94, pPL->ang_A0.y);
    SubCharCtrl(SCC_AUX_MOT, 0);
    if ( cItemMgr::num_0(&ItemMgr, ITEM_KEY_TO_R30C) || (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R30C_DOOR) != 0 )
    {
      newAng.x = 3725.0;
      newAng.y = 0.0;
      partner2 = pSUB;
      newAng.z = -2625.0;
      cModel::setPos(pSUB, &newAng);
      newPos.x = 0.0;
      newPos.y = 0.0;
      newPos.z = 0.0;
      cModel::setAng(partner2, &newPos);
      pSUB->atari_2B4.m_flag_1A &= ~0x100u;
      cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]), 0, 0, (MOTION_FLAGS_mb)9u, 0);
      pSUB->m_DmgInfo_328.m_Timer_5 = 0x80;
    }
    else
    {
      newPos.x = 5250.0;
      newPos.y = 0.0;
      partner = pSUB;
      newPos.z = -7150.0;
      cModel::setPos(pSUB, &newPos);
      newAng.x = 0.0;
      newAng.y = -1.6;
      newAng.z = 0.0;
      cModel::setAng(partner, &newAng);
      pSUB->atari_2B4.m_flag_1A &= ~0x100u;
      pSUB->atari_2B4.m_flag_1A &= ~0x200u;
      cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]), 0, 0, (MOTION_FLAGS_mb)0, 0);
      g_R30c_work->AshleyShout_mb_Task_2C = SceExec(0x14u, r30c_AshleyShout_maybe, 0, 0, SCE_PRIO_2, 0);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
        SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r30c_EventCut, 0, 1u);
    }
    r30cWork = g_R30c_work;
    g_R30c_work->subCharPtr_1C = pSUB;
    pSUB2 = pSUB;
    pSUB = 0;
    cEmWrap::setEm(&r30cWork->emWrap_4, 0x40u, 6, 0, 1, 0);
    cEmWrap::setEm(&g_R30c_work->emWrap_10, 0x50u, 6, 0, 1, 0);
  }
  SceSetItemEvent(7, 0x80, 2u, 3, r30c_ItemBoxOpen, r30c_ItemBoxOpened, (void *)0xF, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    newPos.x = 0.0;
    newPos.y = 0.0;
    newPos.z = 0.0;
    obj = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
           &newPos,
           &newPos,
           0x10u,
           1);
    game = pG;
    model = obj;
    MaxFrame = FcvGetMaxFrame((char *)pG->pRoom_40 + pG->pRoom_40[0x22]);
    cModel::motionSet(
      model,
      (uint16_t *)((char *)game->pRoom_40 + game->pRoom_40[0x22]),
      0,
      MaxFrame,
      (MOTION_FLAGS_mb)1u,
      0);
    atData = SceAtPtr(0x82u);
    if ( atData )
    {
      if ( model )
      {
        *(uint32_t *)&atData->EventParameters_5C.buffer[0xC] = model;
        model->LightInfo_164.EnableMask_50 = model->LightInfo_164.EnableMask_50 & 0xCF | 0x20;
      }
    }
  }
  else
  {
    SceAtSetEnable(0x82u, 0);
  }
}

//======================================================================
// dynInit_flt_87C50C_plusPi_700070
// FO: 0x006FF470 | RVA: 0x00700070 | VA: 0x00B00070 | address: VERIFIED
// 1.1.0 FO: 0x007007C0 | RVA: 0x007013C0 | VA: 0x00B013C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C50C_plusPi_700070()
{
  flt_87C50C = flt_82090C + 3.141592741012573;
}

