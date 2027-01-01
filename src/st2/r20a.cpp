// st2/r20a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x00483970 .. 0x006FF920

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_826D18 = 1.5707964; // weak | EXE VA 0x00C234B0 (1.1.0: 0x00C26D18) VERIFIED
float flt_826D1C = 0.017453292; // weak | EXE VA 0x00C234B4 (1.1.0: 0x00C26D1C) VERIFIED
R20A_WORK_mb *g_R20a_work; // EXE VA 0x00C7960C (1.1.0: 0x00C7CE8C) LIKELY
float flt_87CE90; // weak | EXE VA 0x00C79610 (1.1.0: 0x00C7CE90) VERIFIED
TEXBLEND_TBL stru_87CE98; // idb | EXE VA 0x00C79618 (1.1.0: 0x00C7CE98) VERIFIED
char byte_87CE9C; // weak | EXE VA 0x00C7961C (1.1.0: 0x00C7CE9C) VERIFIED
char byte_87CE9D; // weak | EXE VA 0x00C7961D (1.1.0: 0x00C7CE9D) VERIFIED

//======================================================================
// r20a_CarryOnShoulderEndProc
// FO: 0x00483970 | RVA: 0x00484570 | VA: 0x00884570 | address: VERIFIED
// 1.1.0 FO: 0x00484BE0 | RVA: 0x004857E0 | VA: 0x008857E0 | code: same
// called by: r20a_CarryOnShoulder
//======================================================================
void r20a_CarryOnShoulderEndProc()
{
  Vec *p_ang;
  cSubChar *partner;
  Vec newPos;

  newPos.x = -31142.0;
  newPos.y = 1977.0;
  newPos.z = -62155.0;
  pPL->setNoSuspend(pPL, 0);
  pSUB->setNoSuspend(pSUB, 0);
  p_ang = &pPL->ang_A0;
  partner = pSUB;
  cModel::setPos(pSUB, &newPos);
  cModel::setAng(partner, p_ang);
  SubCharCtrl(SCC_STAY, 0);
  SceEventEnd(0);
  if ( g_R20a_work->emDoorPtr_0 )
    cEmDoor::setNormal(g_R20a_work->emDoorPtr_0);
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_29;
  SceAtSetEnable(2u, 0);
}

//======================================================================
// r20a_setTexRender
// FO: 0x00483A60 | RVA: 0x00484660 | VA: 0x00884660 | address: VERIFIED
// 1.1.0 FO: 0x00484CD0 | RVA: 0x004858D0 | VA: 0x008858D0 | code: same
// GameCube name: setTexRender
// called by: R20aInit
//======================================================================
int r20a_setTexRender()
{
  R20A_WORK_mb *r20aWork;
  cObjScr *ObjPtr;
  int result;

  if ( GetTexRenderMgr(&g_R20a_work->texRenderMgr_8) )
  {
    r20aWork = g_R20a_work;
    *(uint16_t *)&stru_87CE98.num_0 = 1;
    byte_87CE9C = 0xF7;
    byte_87CE9D = g_R20a_work->texRenderMgr_8->m_Tex_no_28;
    g_R20a_work->texRenderMgr_8->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(r20aWork->texRenderMgr_8->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0x1C);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87CE98);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  cModelInfo::setBlendType(ObjPtr->pModelInfo_15C, TEXANM_BLND_ALPHA);
  ObjPtr->pModelInfo_15C->color_8C.a = 0xF0;
  ObjPtr->invisible_factor_154 = 0.69999999;
  *(uint16_t *)&ObjPtr->Shader_type_136 = 0x802;
  ObjPtr->Refract_ratio_138 = 0x20;
  return result;
}

//======================================================================
// r20a_TreasureBoxOpen
// FO: 0x00483B80 | RVA: 0x00484780 | VA: 0x00884780 | address: VERIFIED
// 1.1.0 FO: 0x00484DF0 | RVA: 0x004859F0 | VA: 0x008859F0 | code: same
// address taken by: R20aInit
//======================================================================
void r20a_TreasureBoxOpen(int smdId0)
{
  switch ( smdId0 )
  {
    case '!':
      OpenBoxMain(OpenBoxPartsUpXM, 0, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case '#':
    case '&':
    case '\'':
      OpenBoxMain(OpenBoxPartsUpZP, 0, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case '*':
      OpenBoxMain(OpenBoxPosXP500, 0, 0x1B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    default:
      return;
  }
}

//======================================================================
// r20a_TreasureBoxOpened
// FO: 0x00483C20 | RVA: 0x00484820 | VA: 0x00884820 | address: VERIFIED
// 1.1.0 FO: 0x00484E90 | RVA: 0x00485A90 | VA: 0x00885A90 | code: same
// address taken by: R20aInit
//======================================================================
void r20a_TreasureBoxOpened(int smdId0)
{
  switch ( smdId0 )
  {
    case '!':
      OpenBoxMain(OpenBoxPartsUpXM, 1, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case '#':
    case '&':
    case '\'':
      OpenBoxMain(OpenBoxPartsUpZP, 1, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case '*':
      OpenBoxMain(OpenBoxPosXP500, 1, 0x1B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    default:
      return;
  }
}

//======================================================================
// r20a_DoorLock
// FO: 0x00483CC0 | RVA: 0x004848C0 | VA: 0x008848C0 | address: VERIFIED
// 1.1.0 FO: 0x00484F30 | RVA: 0x00485B30 | VA: 0x00885B30 | code: same
// address taken by: R20aInit
// call: __thiscall
//======================================================================
void r20a_DoorLock(void *this)
{
  cEm *ppEm;

  ppEm = (cEm *)this;
  if ( getRoomEtcDoor(0xBu, (cEmDoor **)&ppEm, 1) )
    cEmDoor::setLock(
      (cEmDoor *)ppEm,
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
      0,
      0);
  if ( ppEm )
  {
    while ( cEmDoor::ckLock((cEmDoor *)ppEm) )
      SceSleep(1u);
    pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_26;
  }
}

//======================================================================
// r20a_CarryOnShoulder
// FO: 0x00483D60 | RVA: 0x00484960 | VA: 0x00884960 | address: VERIFIED
// 1.1.0 FO: 0x00484FD0 | RVA: 0x00485BD0 | VA: 0x00885BD0 | code: same
// address taken by: r20a_AshleyPosCheck
//======================================================================
void r20a_CarryOnShoulder()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cPlayer *player;
  Vec *p_ang;
  cSubChar *partner;
  int v4;
  int v5;
  float v6;
  Vec newPos;
  Vec dst;
  Vec src;
  Vec vec2;
  Vec vec;
  Vec vec3;
  Vec newAng;
  float m[3][4];

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceAtSetEnable(5u, 0);
  SceSleep(1u);
  SceEventStart(0);
  SceSetEventCancel(1, r20a_CarryOnShoulderEndProc, 0, 0xFFFFFFFF, 1);
  SubCharCtrl(SCC_AUX_MOT, 0);
  SndStrReq(1, 0x27, 0x80000003, 0, 0, 0.0);
  pPL->setNoSuspend(pPL, 1);
  pSUB->setNoSuspend(pSUB, 1);
  vec.x = -31900.0;
  vec.y = 1977.0;
  vec.z = -58620.0;
  v6 = flt_826D1C * 180.0;
  src.x = 0.0;
  src.y = 0.0;
  src.z = -662.5;
  vec3.x = 100.49;
  vec3.y = 0.0;
  vec3.z = -474.38;
  vec2.x = 0.0;
  vec2.z = 0.0;
  vec2.y = -v6;
  low_RotMatrix(m, &vec2);
  TransMatrix(m, &vec);
  PSMTXMultVec(m, &src, &dst);
  player = pPL;
  cModel::setPos(pPL, &dst);
  newAng.x = 0.0;
  newAng.y = v6;
  newAng.z = 0.0;
  cModel::setAng(player, &newAng);
  low_RotMatrix(m, &pPL->ang_A0);
  TransMatrix(m, &dst);
  PSMTXMultVec(m, &vec3, &newPos);
  p_ang = &pPL->ang_A0;
  partner = pSUB;
  cModel::setPos(pSUB, &newPos);
  cModel::setAng(partner, p_ang);
  pSUB->be_flag_4 |= 0x200000u;
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  v4 = 0;
  if ( MotionGetState(pPL) != 4 )
  {
    while ( pG->subCostume_4FCB != 2 )
    {
LABEL_14:
      SceSleep(1u);
      if ( MotionGetState(pPL) == 4 )
        goto LABEL_15;
    }
    if ( v4 == 0x15 )
      goto LABEL_10;
    if ( v4 != 0x2A && v4 != 0x3E )
    {
      if ( v4 == 0xA2 || v4 == 0xBF || v4 == 0xEC )
      {
LABEL_10:
        SndCall(8u, 0x4Bu, &pSUB->pos_94, pSUB->id_100, 0, 0);
LABEL_13:
        ++v4;
        goto LABEL_14;
      }
      if ( v4 != 0xFE )
        goto LABEL_13;
    }
    SndCall(8u, 0x43u, &pSUB->pos_94, pSUB->id_100, 0, 0);
    goto LABEL_13;
  }
LABEL_15:
  v5 = 0x1E;
  do
  {
    if ( pG->subCostume_4FCB == 2 )
    {
      if ( v4 == 0x146 )
        SndCall(8u, 0x43u, &pPL->pos_94, pSUB->id_100, 0, 0);
      ++v4;
    }
    SceSleep(1u);
    --v5;
  }
  while ( v5 );
  RoomSeCall(2u, 0, 0, 0, 0);
  SceSleep(0x1Eu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r20a_CarryOnShoulderEndProc();
}

//======================================================================
// r20a_AshleyPosCheck
// FO: 0x00484200 | RVA: 0x00484E00 | VA: 0x00884E00 | address: VERIFIED
// 1.1.0 FO: 0x00485470 | RVA: 0x00486070 | VA: 0x00886070 | code: same
// address taken by: r20a_DoorLockMessage
//======================================================================
void r20a_AshleyPosCheck()
{
  if ( PSVECSquareDistance(&pPL->pos_94, &pSUB->pos_94) < 25000000.0 )
    cActionButton::setWii(
      &ActBtn,
      ACT_RIDE_SHOULDER,
      SCE_PRIO_5,
      r20a_CarryOnShoulder,
      0,
      ACTCTR_NONE,
      DISP_A_NORMAL,
      DISP_A_NORMAL,
      ACT_FUNC_SCE,
      0);
}

//======================================================================
// r20a_DoorLockMessage
// FO: 0x00484260 | RVA: 0x00484E60 | VA: 0x00884E60 | address: VERIFIED
// 1.1.0 FO: 0x004854D0 | RVA: 0x004860D0 | VA: 0x008860D0 | code: same
// address taken by: R20aInit
//======================================================================
void r20a_DoorLockMessage()
{
  SceUpCut(0, 6, 3, UP_CUT_ATTR_NONE);
  if ( (pG->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) != 0 )
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r20a_AshleyPosCheck, 0, 1u);
}

//======================================================================
// R20aInit
// FO: 0x004842B0 | RVA: 0x00484EB0 | VA: 0x00884EB0 | address: VERIFIED
// 1.1.0 FO: 0x00485520 | RVA: 0x00486120 | VA: 0x00886120 | code: same
// address taken by: prologSt2
//======================================================================
void R20aInit()
{
  g_R20a_work = (R20A_WORK_mb *)mem_calloc(0xCu, 0, 0, 1, 0xDu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SceAtSetEnable(2u, 0);
    SceAtSetEnable(5u, 0);
  }
  else if ( getRoomEtcDoor(0x11u, &g_R20a_work->emDoorPtr_0, 1) )
  {
    cEmDoor::setCloseLock(g_R20a_work->emDoorPtr_0);
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r20a_DoorLockMessage, 0, 1u);
  }
  else
  {
    g_R20a_work->emDoorPtr_0 = 0;
  }
  SceExec(0x14u, r20a_DoorLock, 0, 0, SCE_PRIO_2, 0);
  r20a_setTexRender();
  SceSetItemEvent(7, 0x88, 2u, 9, r20a_TreasureBoxOpen, r20a_TreasureBoxOpened, (void *)0x21, 0);
  SceSetItemEvent(8, 0x90, 3u, 0xA, r20a_TreasureBoxOpen, r20a_TreasureBoxOpened, (void *)0x23, 0);
  SceSetItemEvent(0xC, 0x8A, 4u, 0xB, r20a_TreasureBoxOpen, r20a_TreasureBoxOpened, (void *)0x26, 0);
  SceSetItemEvent(0xB, 0x80, 5u, 0xC, r20a_TreasureBoxOpen, r20a_TreasureBoxOpened, (void *)0x27, 0);
  SceSetItemEvent(0xE, 0x91, 6u, 0xD, r20a_TreasureBoxOpen, r20a_TreasureBoxOpened, (void *)0x2A, 0);
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R206_ASHLEY_RESCUE) != 0 )
  {
    SceAtSetEnable(0, 0);
    SceAtSetEnable(0xDu, 1);
    SceAtSetActColor(0xDu, ACTCOL_DOOR);
  }
  else
  {
    SceAtSetEnable(0xDu, 0);
  }
}

//======================================================================
// dynInit_flt_87CE90_plusPi_700520
// FO: 0x006FF920 | RVA: 0x00700520 | VA: 0x00B00520 | address: VERIFIED
// 1.1.0 FO: 0x00700C70 | RVA: 0x00701870 | VA: 0x00B01870 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CE90_plusPi_700520()
{
  flt_87CE90 = flt_826D18 + 3.141592741012573;
}

