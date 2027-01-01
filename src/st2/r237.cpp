// st2/r237.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x005B88D0 .. 0x00701E60

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82E8F4 = 1.5707964; // weak | EXE VA 0x00C2B084 (1.1.0: 0x00C2E8F4) VERIFIED
R237_WORK_mb *g_R237_work; // EXE VA 0x0127A04C (1.1.0: 0x0127D8CC) LIKELY
int dword_E7D8D0; // weak | EXE VA 0x0127A050 (1.1.0: 0x0127D8D0) VERIFIED
float flt_E7D8D4; // weak | EXE VA 0x0127A054 (1.1.0: 0x0127D8D4) VERIFIED

//======================================================================
// r237_EventTrap_mb
// FO: 0x005B88D0 | RVA: 0x005B94D0 | VA: 0x009B94D0 | address: VERIFIED
// 1.1.0 FO: 0x005B9CF0 | RVA: 0x005BA8F0 | VA: 0x009BA8F0 | code: same
// address taken by: r237_TrapInit_mb
//======================================================================
void __cdecl r237_EventTrap_mb()
{
  MODULE_DAT *v0; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  char *v2; // eax
  Vec ang; // [esp+10h] [ebp-1Ch] BYREF
  Vec pos; // [esp+1Ch] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  EmReadSearch(0x11u, 0, g_R237_work->dataUnitPtr_r212s00_48->m_size_24);
  v0 = SearchEmModule(0x11u);
  SceSleep(0xAu);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceEventStart(0);
  if ( cDataUnit::waitLoadOk(g_R237_work->dataUnitPtr_r212s00_48) && v0 )
  {
    v2 = EventMgr::NameChange(&EvtMgr, "evd/r212s00.evd");
    __GXLoadImagePack(((unsigned __int8)((v2[4] == 0x73) + 0xD) << 0x18) + 0x212000, 0);
    MemorySwap(
      v0->pData_84,
      g_R237_work->dataUnitPtr_r212s00_48->m_addr_10,
      g_R237_work->dataUnitPtr_r212s00_48->m_size_24);
    EventMgr::SetEvt(&EvtMgr, (EvdHead *)v0->pData_84, 0);
    pG->Flags_STOP_0_170 &= ~SPF_KEY;
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    MemorySwap(
      v0->pData_84,
      g_R237_work->dataUnitPtr_r212s00_48->m_addr_10,
      g_R237_work->dataUnitPtr_r212s00_48->m_size_24);
    GXCommandQueue_EnqueueCmd(0xD212000);
    GXCommandQueue_EnqueueCmd(0xE212000);
    cDataUnit::setCommand(g_R237_work->dataUnitPtr_r212s00_48, CMND_DEL_DATA, 0, 0);
  }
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
// Evt_R212S00_Func_R237
// FO: 0x005B8B60 | RVA: 0x005B9760 | VA: 0x009B9760 | address: VERIFIED
// 1.1.0 FO: 0x005B9F80 | RVA: 0x005BAB80 | VA: 0x009BAB80 | code: same
// address taken by: r237_TrapInit_mb
//======================================================================
void __cdecl Evt_R212S00_Func_R237(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // eax

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        ObjPtr = SmdGetObjPtr(0x1B);
        if ( ObjPtr )
          ObjPtr->be_flag_4 |= 2u;
        v5 = SmdGetObjPtr(0xC);
        if ( v5 )
          v5->be_flag_4 |= 2u;
      }
    }
    else if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 0x40;
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( *(float *)&pEvent >= 3.0 && !dword_E7D8D0 )
      {
        FadeSet_0(1, 0x14u, 0);
        dword_E7D8D0 = 1;
      }
    }
  }
  else
  {
    v6 = SmdGetObjPtr(0x1B);
    if ( v6 )
      v6->be_flag_4 &= ~2u;
    v7 = SmdGetObjPtr(0xC);
    if ( v7 )
      v7->be_flag_4 &= ~2u;
  }
}
// E7D8D0: using guessed type int dword_E7D8D0;

//======================================================================
// r237_TreasureBoxOpen_mb
// FO: 0x005B8CA0 | RVA: 0x005B98A0 | VA: 0x009B98A0 | address: VERIFIED
// 1.1.0 FO: 0x005BA0C0 | RVA: 0x005BACC0 | VA: 0x009BACC0 | code: same
// address taken by: R237Init
//======================================================================
void __cdecl r237_TreasureBoxOpen_mb(int smdId0)
{
  if ( smdId0 == 6 )
  {
    OpenBoxMain(OpenBoxUpXM, 0, 0x5B, 6, 0xFFFFFFFF, 0xFFFFFFFF);
  }
  else if ( smdId0 == 0x3E )
  {
    OpenBoxMain(OpenBoxPosZP500, 0, 0x1B, 0x3E, 0xFFFFFFFF, 0xFFFFFFFF);
  }
}

//======================================================================
// r237_TreasureBoxOpened_mb
// FO: 0x005B8CF0 | RVA: 0x005B98F0 | VA: 0x009B98F0 | address: VERIFIED
// 1.1.0 FO: 0x005BA110 | RVA: 0x005BAD10 | VA: 0x009BAD10 | code: same
// address taken by: R237Init
//======================================================================
void __cdecl r237_TreasureBoxOpened_mb(int smdId0)
{
  if ( smdId0 == 6 )
  {
    OpenBoxMain(OpenBoxUpXM, 1, 0x5B, 6, 0xFFFFFFFF, 0xFFFFFFFF);
  }
  else if ( smdId0 == 0x3E )
  {
    OpenBoxMain(OpenBoxPosZP500, 1, 0x1B, 0x3E, 0xFFFFFFFF, 0xFFFFFFFF);
  }
}

//======================================================================
// r237_TrapInit_mb
// FO: 0x005B8D40 | RVA: 0x005B9940 | VA: 0x009B9940 | address: VERIFIED
// 1.1.0 FO: 0x005BA160 | RVA: 0x005BAD60 | VA: 0x009BAD60 | code: same
// called by: R237Init
//======================================================================
void __cdecl r237_TrapInit_mb()
{
  cObjScr *ObjPtr; // eax
  char *v1; // eax
  cDataUnit *v2; // eax
  int i; // esi
  cObjScr *v4; // eax
  Vec pPos; // [esp+10h] [ebp-20h] BYREF
  _DWORD v6[4]; // [esp+1Ch] [ebp-14h] BYREF

  ObjPtr = SmdGetObjPtr(0x1A);
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 &= ~2u;
    g_R237_work->satPtr_6C = cSatMgr::create(
                               &EatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                               0,
                               &ObjPtr->pos_94,
                               &ObjPtr->ang_A0,
                               2u);
    SceExec(0x14u, r237_EventTrap_mb, 0, 0, SCE_PRIO_2, 0);
    v1 = EventMgr::NameChange(&EvtMgr, "evd/r212s00.evd");
    v2 = cDataCtrl::setData(&DC, v1);
    g_R237_work->dataUnitPtr_r212s00_48 = v2;
    cDataUnit::setCommand(v2, CMND_ARAM_LOAD, 0, 0);
    EventMgr::SetFunc(&EvtMgr, "evt_r212s00_func", Evt_R212S00_Func_R237);
  }
  SceAtSetEnable(9u, 0);
  if ( getRoomEtcRack(5u, &g_R237_work->emRackPtr_0, 1) )
    cEmRack::setRange(g_R237_work->emRackPtr_0, 4600.0, 2800.0, 7256.0, 2800.0);
  if ( getRoomEtcRack(6u, &g_R237_work->emRackPtr_4, 1) )
    cEmRack::setRange(g_R237_work->emRackPtr_4, 5300.0, 2800.0, 6556.0, 2800.0);
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  g_R237_work->satPtr_8[0] = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                               0,
                               &pPos,
                               &pPos,
                               8u);
  g_R237_work->satPtr_8[1] = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                               0,
                               &pPos,
                               &pPos,
                               7u);
  g_R237_work->satPtr_8[2] = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                               0,
                               &pPos,
                               &pPos,
                               6u);
  g_R237_work->satPtr_8[3] = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                               0,
                               &pPos,
                               &pPos,
                               9u);
  v6[0] = 0xD;
  v6[1] = 0xF;
  v6[2] = 0x12;
  v6[3] = 0x10;
  for ( i = 6; i < 0xA; ++i )
  {
    v4 = SmdGetObjPtr(v6[i - 6]);
    if ( v4 )
      *(float *)((char *)&g_R237_work->emRackPtr_0 + i * 4) = v4->pos_94.y;
  }
}

//======================================================================
// R237Init
// FO: 0x005B9050 | RVA: 0x005B9C50 | VA: 0x009B9C50 | address: VERIFIED
// 1.1.0 FO: 0x005BA470 | RVA: 0x005BB070 | VA: 0x009BB070 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R237Init()
{
  dword_E7D8D0 = 0;
  KeyStop(0xF12000EFCF1000uLL);
  g_R237_work = (R237_WORK_mb *)mem_calloc(0x110u, 0, 0, 1, 0xDu);
  cR212Door::init(&g_R237_work->door_70, 0x1B);
  cR212Door::init(&g_R237_work->door_A4, 0x16);
  cR212Door::init(&g_R237_work->door_D8, 0x22);
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
  cR212Door::setOpened(&g_R237_work->door_A4);
  cR212Door::setOpened(&g_R237_work->door_D8);
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  r237_TrapInit_mb();
  SceSetItemEvent(0xB, 0x81, 3u, 0xA, r237_TreasureBoxOpen_mb, r237_TreasureBoxOpened_mb, (void *)6, 0);
  SceSetItemEvent(0xC, 0x80, 4u, 0xB, r237_TreasureBoxOpen_mb, r237_TreasureBoxOpened_mb, (void *)0x3E, 0);
}
// E7D8D0: using guessed type int dword_E7D8D0;

//======================================================================
// dynInit_flt_E7D8D4_plusPi_702A60
// FO: 0x00701E60 | RVA: 0x00702A60 | VA: 0x00B02A60 | address: VERIFIED
// 1.1.0 FO: 0x007031B0 | RVA: 0x00703DB0 | VA: 0x00B03DB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D8D4_plusPi_702A60()
{
  flt_E7D8D4 = flt_82E8F4 + 3.141592741012573;
}
// 82E8F4: using guessed type float flt_82E8F4;
// E7D8D4: using guessed type float flt_E7D8D4;

