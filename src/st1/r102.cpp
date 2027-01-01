// st1/r102.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x004C7D00 .. 0x006FFE30

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_827A90 = 1.5707964; // weak | EXE VA 0x00C24228 (1.1.0: 0x00C27A90) VERIFIED
float flt_827A94 = 0.017453292; // weak | EXE VA 0x00C2422C (1.1.0: 0x00C27A94) VERIFIED
R102_WORK_mb *g_R102_work; // EXE VA 0x00C798A8 (1.1.0: 0x00C7D128) LIKELY
float flt_87D12C; // weak | EXE VA 0x00C798AC (1.1.0: 0x00C7D12C) VERIFIED

//======================================================================
// r102_execEvent00
// FO: 0x004C7D00 | RVA: 0x004C8900 | VA: 0x008C8900 | address: VERIFIED
// 1.1.0 FO: 0x004C8F70 | RVA: 0x004C9B70 | VA: 0x008C9B70 | code: same
// address taken by: R102Init
//======================================================================
cEm *r102_execEvent00()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cPlayer *player;
  Vec newPos;
  Vec newAng;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  SceEventStart(0);
  if ( cDataUnit::waitUseOk(g_R102_work->dataUnit_0) )
  {
    EventMgr::SetEvt(&EvtMgr, (EvdHead *)g_R102_work->dataUnit_0->m_addr_10, 0);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
  }
  SceEventEnd(0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  newPos.x = -11093.0;
  newPos.y = -8769.0996;
  newPos.z = 38613.0;
  player = pPL;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = -1.67305;
  newAng.z = 0.0;
  cModel::setAng(player, &newAng);
  GXCommandQueue_EnqueueCmd(0xD102000);
  GXCommandQueue_EnqueueCmd(0xE102000);
  cDataUnit::setCommand(g_R102_work->dataUnit_0, CMND_DEL_DATA, 0, 0);
  SubScreenOpen(SS_OPEN_SHOP, SS_ATTR_NULL);
  return setEm(0x4Cu, 0xFFFFFFFF, 1, 1, 1);
}

//======================================================================
// r102_checkBgm
// FO: 0x004C7ED0 | RVA: 0x004C8AD0 | VA: 0x008C8AD0 | address: VERIFIED
// 1.1.0 FO: 0x004C9140 | RVA: 0x004C9D40 | VA: 0x008C9D40 | code: same
// address taken by: R102Init, R112Init
//======================================================================
void r102_checkBgm()
{
  WORD prevRoomId;
  char v1;

  SceSleep(1u);
  prevRoomId = pG->prevRoomId_4FB0;
  if ( prevRoomId == ROOM_R101 || prevRoomId == ROOM_R111 )
  {
    v1 = 0;
    SndRoomBgmStart(0, 1);
  }
  else
  {
    v1 = 1;
    SndRoomBgmStart(0, 0);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      SceSleep(1u);
      if ( !SceAtHitCheck(4u) )
        break;
      if ( v1 == 1 )
      {
        v1 = 0;
        SndRoomBgmVolSet(0, 1, 0x258);
      }
    }
    if ( !v1 )
    {
      v1 = 1;
      SndRoomBgmVolReset(0, 0x258);
    }
  }
}

//======================================================================
// r102_openCover
// FO: 0x004C7F80 | RVA: 0x004C8B80 | VA: 0x008C8B80 | address: VERIFIED
// 1.1.0 FO: 0x004C91F0 | RVA: 0x004C9DF0 | VA: 0x008C9DF0 | code: same
// address taken by: R102Init
//======================================================================
void r102_openCover()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  double v2;
  cObjScr *scrObj;
  double v4;
  cParts *childParts;
  double v6;
  GLOBAL_WK *game;
  cParts *childParts2;
  float v9;
  float v10;
  float v11;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 4);
  SndCall(6u, 3u, 0, 0, 0, 0);
  ObjPtr = SmdGetObjPtr(0x25);
  v2 = flt_827A94;
  scrObj = ObjPtr;
  v4 = -135.0 * flt_827A94;
  childParts = ObjPtr->childParts_F4;
  scrObj->be_flag_4 |= 0x20u;
  v10 = v4;
  v9 = v10 / 25.0;
  childParts->ang_A0.z = childParts->ang_A0.z - v2 * 3.0;
  SceSleep(1u);
  scrObj->childParts_F4->ang_A0.z = scrObj->childParts_F4->ang_A0.z - flt_827A94 * 3.0;
  SceSleep(1u);
  SceSleep(1u);
  v6 = 0.0;
  game = pG;
  while ( 1 )
  {
    v11 = v6;
    childParts2 = scrObj->childParts_F4;
    if ( v11 >= 25.0 )
      break;
    childParts2->ang_A0.z = game->deltaTime_70 * v9 + childParts2->ang_A0.z;
    SceSleep(1u);
    game = pG;
    v6 = pG->deltaTime_70 + v11;
  }
  childParts2->ang_A0.z = childParts2->ang_A0.z - flt_827A94 * -1.200000047683716;
  SceSleep(1u);
  scrObj->childParts_F4->ang_A0.z = scrObj->childParts_F4->ang_A0.z - flt_827A94 * 1.200000047683716;
  SceSleep(0xAu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// R102Init
// FO: 0x004C8160 | RVA: 0x004C8D60 | VA: 0x008C8D60 | address: VERIFIED
// 1.1.0 FO: 0x004C93D0 | RVA: 0x004C9FD0 | VA: 0x008C9FD0 | code: same
// address taken by: prologSt1
//======================================================================
void R102Init()
{
  cObjScr *ObjPtr;
  char *nameChangeRet;
  cDataUnit *dataUnit;
  char *nameChangeRet2;

  g_R102_work = (R102_WORK_mb *)mem_calloc(4u, 0, 0, 1, 0xDu);
  Espgen42SetNoWater(1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SmdGetObjPtr(0x25)->childParts_F4->ang_A0.z = -2.4609101;
    ObjPtr = SmdGetObjPtr(0x25);
    ObjPtr->be_flag_4 |= 0x20u;
  }
  else
  {
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r102_openCover, 0, 2u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r102_execEvent00, 0, 1u);
    EmReadSearch(0x18u, 0, 0);
    nameChangeRet = EventMgr::NameChange(&EvtMgr, "evd/r102s00.evd");
    dataUnit = cDataCtrl::setData(&DC, nameChangeRet);
    g_R102_work->dataUnit_0 = dataUnit;
    cDataUnit::setCommand(dataUnit, CMND_MRAM_LOAD, 0, 0);
    nameChangeRet2 = EventMgr::NameChange(&EvtMgr, "evd/r102s00.evd");
    __GXLoadImagePack(((uint8_t)((nameChangeRet2[4] == 0x73) + 0xD) << 0x18) + 0x102000, 0);
  }
  SceExec(0x14u, r102_checkBgm, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// dynInit_flt_87D12C_plusPi_700A30
// FO: 0x006FFE30 | RVA: 0x00700A30 | VA: 0x00B00A30 | address: VERIFIED
// 1.1.0 FO: 0x00701180 | RVA: 0x00701D80 | VA: 0x00B01D80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D12C_plusPi_700A30()
{
  flt_87D12C = flt_827A90 + 3.141592741012573;
}

