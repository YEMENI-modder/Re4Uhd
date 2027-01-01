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
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cPlayer *v1; // esi
  Vec newPos; // [esp+10h] [ebp-1Ch] BYREF
  Vec newAng; // [esp+1Ch] [ebp-10h] BYREF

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
  v1 = pPL;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = -1.67305;
  newAng.z = 0.0;
  cModel::setAng(v1, &newAng);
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
void __noreturn r102_checkBgm()
{
  WORD prevRoomId_4FB0; // ax
  char v1; // bl

  SceSleep(1u);
  prevRoomId_4FB0 = pG->prevRoomId_4FB0;
  if ( prevRoomId_4FB0 == 0x101 || prevRoomId_4FB0 == 0x111 )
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
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  double v2; // st7
  cObjScr *v3; // esi
  double v4; // st6
  cParts *childParts_F4; // eax
  double v6; // st7
  GLOBAL_WK *v7; // ecx
  cParts *v8; // eax
  float v9; // [esp+4h] [ebp-8h]
  float v10; // [esp+8h] [ebp-4h]
  float v11; // [esp+8h] [ebp-4h]

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 4);
  SndCall(6u, 3u, 0, 0, 0, 0);
  ObjPtr = SmdGetObjPtr(0x25);
  v2 = flt_827A94;
  v3 = ObjPtr;
  v4 = -135.0 * flt_827A94;
  childParts_F4 = ObjPtr->childParts_F4;
  v3->be_flag_4 |= 0x20u;
  v10 = v4;
  v9 = v10 / 25.0;
  childParts_F4->ang_A0.z = childParts_F4->ang_A0.z - v2 * 3.0;
  SceSleep(1u);
  v3->childParts_F4->ang_A0.z = v3->childParts_F4->ang_A0.z - flt_827A94 * 3.0;
  SceSleep(1u);
  SceSleep(1u);
  v6 = 0.0;
  v7 = pG;
  while ( 1 )
  {
    v11 = v6;
    v8 = v3->childParts_F4;
    if ( v11 >= 25.0 )
      break;
    v8->ang_A0.z = v7->deltaTime_70 * v9 + v8->ang_A0.z;
    SceSleep(1u);
    v7 = pG;
    v6 = pG->deltaTime_70 + v11;
  }
  v8->ang_A0.z = v8->ang_A0.z - flt_827A94 * -1.200000047683716;
  SceSleep(1u);
  v3->childParts_F4->ang_A0.z = v3->childParts_F4->ang_A0.z - flt_827A94 * 1.200000047683716;
  SceSleep(0xAu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}
// 827A94: using guessed type float flt_827A94;

//======================================================================
// R102Init
// FO: 0x004C8160 | RVA: 0x004C8D60 | VA: 0x008C8D60 | address: VERIFIED
// 1.1.0 FO: 0x004C93D0 | RVA: 0x004C9FD0 | VA: 0x008C9FD0 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R102Init()
{
  cObjScr *ObjPtr; // eax
  char *v1; // eax
  cDataUnit *v2; // eax
  char *v3; // eax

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
    v1 = EventMgr::NameChange(&EvtMgr, "evd/r102s00.evd");
    v2 = cDataCtrl::setData(&DC, v1);
    g_R102_work->dataUnit_0 = v2;
    cDataUnit::setCommand(v2, CMND_MRAM_LOAD, 0, 0);
    v3 = EventMgr::NameChange(&EvtMgr, "evd/r102s00.evd");
    __GXLoadImagePack(((unsigned __int8)((v3[4] == 0x73) + 0xD) << 0x18) + 0x102000, 0);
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
// 827A90: using guessed type float flt_827A90;
// 87D12C: using guessed type float flt_87D12C;

