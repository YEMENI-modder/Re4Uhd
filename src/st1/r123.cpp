// st1/r123.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 31 | FO 0x00584360 .. 0x00701A60

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_7ACF78 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00BAC4B0 (1.1.0: 0x00BACF78) WEAK
AtEffInfo stru_7ACFC0 = { 0u, 214u, 0u, 1u, 15u, 0u, 11u, 0u, 12u, 1u, 14u, 1u, 14u, 0u, 54u, 0u, 39u }; // EXE VA 0x00BAC4F8 (1.1.0: 0x00BACFC0) VERIFIED
AtEffInfo stru_7AD008 = // EXE VA 0x00BAC540 (1.1.0: 0x00BAD008) VERIFIED
{
  2u,
  214u,
  0u,
  214u,
  0u,
  214u,
  0u,
  214u,
  0u,
  214u,
  0u,
  214u,
  0u,
  214u,
  0u,
  214u,
  0u
};
char byte_7AD078[24] = // EXE VA 0x00BAC5B0 (1.1.0: 0x00BAD078) VERIFIED
{
  '\x03',
  '\x01',
  '\x02',
  ' ',
  '0',
  'A',
  'B',
  'C',
  'D',
  '@',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\xDB',
  '\x0F',
  'I',
  '@',
  '\0',
  '\0',
  '\0',
  '\0'
}; // weak
char *off_82E0C0 = "evd/r100s03.evd"; // idb | EXE VA 0x00C2A850 (1.1.0: 0x00C2E0C0) VERIFIED
char *off_82E0CC = "evd/r100s20.evd"; // idb | EXE VA 0x00C2A85C (1.1.0: 0x00C2E0CC) VERIFIED
char *off_82E0D0 = "evd/r100s30.evd"; // idb | EXE VA 0x00C2A860 (1.1.0: 0x00C2E0D0) VERIFIED
Vec stru_82E0F0 = { -78589.0, 860.0, -36700.0 }; // idb | EXE VA 0x00C2A880 (1.1.0: 0x00C2E0F0) VERIFIED
float flt_82E104 = 1.5707964; // weak | EXE VA 0x00C2A894 (1.1.0: 0x00C2E104) VERIFIED
R123_WORK_mb *g_R123_work; // EXE VA 0x01279DA4 (1.1.0: 0x0127D624) VERIFIED
int dword_E7D628; // weak | EXE VA 0x01279DA8 (1.1.0: 0x0127D628) VERIFIED
float flt_E7D62C; // weak | EXE VA 0x01279DAC (1.1.0: 0x0127D62C) VERIFIED
TEXBLEND_TBL stru_E7D634; // idb | EXE VA 0x01279DB4 (1.1.0: 0x0127D634) VERIFIED
char byte_E7D638; // weak | EXE VA 0x01279DB8 (1.1.0: 0x0127D638) VERIFIED
char byte_E7D639; // weak | EXE VA 0x01279DB9 (1.1.0: 0x0127D639) VERIFIED

//======================================================================
// r123_readEvent_mb
// FO: 0x00584360 | RVA: 0x00584F60 | VA: 0x00984F60 | address: VERIFIED
// 1.1.0 FO: 0x00585780 | RVA: 0x00586380 | VA: 0x00986380 | code: same
// called by: r123_EventBrige_mb, r123_MesCar00_mb, r123_MesCar01_mb, r123_Sce_look_mb, r123_Sce_zombi_dead, r123_StartEvent_mb
// call: int __usercall r123_readEvent_mb@<eax>(int a1@<esi>, int a2, uint32_t **a3)
//======================================================================
int r123_readEvent_mb(int a1, int a2, uint32_t **a3)
{
  R123_WORK_mb *r123Work;
  cDataUnit **p_dataUnits;
  char *nameChangeRet;
  cDataUnit *dataUnit;
  MODULE_DAT *moduleDat;
  cDataUnit *dataUnits;
  uint32_t size2;
  char *nameChangeRet2;

  if ( a3 )
    *a3 = 0;
  r123Work = g_R123_work;
  p_dataUnits = &g_R123_work->dataUnits_40[a1];
  if ( !*p_dataUnits )
  {
    p_dataUnits = &g_R123_work->dataUnits_40[a1];
    nameChangeRet = EventMgr::NameChange(&EvtMgr, (&off_82E0C0)[a1]);
    *p_dataUnits = cDataCtrl::setData(&DC, nameChangeRet);
    r123Work = g_R123_work;
  }
  dataUnit = *p_dataUnits;
  if ( !*p_dataUnits )
    return 0;
  if ( a2 )
  {
    if ( !a1 || a1 == 4 || a1 == 9 )
    {
      EspEmDataSwapPush(0x12u);
      moduleDat = SearchEmModule(0x12u);
      if ( !moduleDat )
        return 0;
      dataUnits = g_R123_work->dataUnits_40[a1];
      size2 = dataUnits->m_size_24;
      if ( size2 > moduleDat->DataSize_8C )
      {
        cLog::err_nullsubver(0, 0, "readEvent() : event size too large!![%d]>[%d]", size2, moduleDat->DataSize_8C);
        return 0;
      }
      if ( !cDataUnit::waitLoadOk(dataUnits) )
      {
        cDataUnit::setCommand(g_R123_work->dataUnits_40[a1], CMND_CLEAR_DATA, 0, 0);
        cLog::err_nullsubver(0, 0, "r100::readEvent() : out of memory");
        return 0;
      }
      MemorySwap(moduleDat->pData_84, g_R123_work->dataUnits_40[a1]->m_addr_10, g_R123_work->dataUnits_40[a1]->m_size_24);
      if ( a3 )
        *a3 = moduleDat->pData_84;
    }
    else
    {
      cDataUnit::setCommand(dataUnit, CMND_MRAM_LOAD, 0, 1u);
      if ( !cDataUnit::waitUseOk(g_R123_work->dataUnits_40[a1]) )
      {
        cDataUnit::setCommand(g_R123_work->dataUnits_40[a1], CMND_CLEAR_DATA, 0, 0);
        cLog::err_nullsubver(0, 0, "readEvent() : out of memory.", a1, (&off_82E0C0)[a1]);
        cLog::err_nullsubver(
          0,
          0,
          "readEvent() : size(0x%x)[%d:%s]",
          g_R123_work->dataUnits_40[a1]->m_size_24,
          a1,
          (&off_82E0C0)[a1]);
        return 0;
      }
      if ( a3 )
        *a3 = (uint32_t *)g_R123_work->dataUnits_40[a1]->m_addr_10;
    }
    nameChangeRet2 = EventMgr::NameChange(&EvtMgr, (&off_82E0C0)[a1]);
    __GXLoadImagePack(
      0x10
    * (((uint8_t)((nameChangeRet2[4] == 0x73) + 0xD) << 0x14) + ((nameChangeRet2[0xA] - 0x30) | (0x10 * ((nameChangeRet2[9] - 0x30) | 0x1000)))),
      0);
    return 1;
  }
  else
  {
    if ( a1 == 9 )
      cDataUnit::setCommand(r123Work->dataUnit_64, CMND_ARAM_LOAD, 0, 1u);
    else
      cDataUnit::setCommand(dataUnit, CMND_ARAM_LOAD, 0, 0);
    return 1;
  }
}

//======================================================================
// r123_freeEvent
// FO: 0x00584630 | RVA: 0x00585230 | VA: 0x00985230 | address: VERIFIED
// 1.1.0 FO: 0x00585A50 | RVA: 0x00586650 | VA: 0x00986650 | code: same
// called by: nobody found
// call: void __usercall r123_freeEvent(int a1@<esi>, int a2)
//======================================================================
void r123_freeEvent(int a1, int a2)
{
  MODULE_DAT *moduleDat;

  if ( g_R123_work->dataUnits_40[a1] )
  {
    GXCommandQueue_EnqueueCmd(0x10 * ((uint8_t)byte_7AD078[a1] | 0xD10000));
    GXCommandQueue_EnqueueCmd(0x10 * ((uint8_t)byte_7AD078[a1] | 0xE10000));
    if ( a2 && (!a1 || a1 == 4 || a1 == 9) )
    {
      moduleDat = SearchEmModule(0x12u);
      if ( moduleDat )
        MemorySwap(moduleDat->pData_84, g_R123_work->dataUnits_40[a1]->m_addr_10, g_R123_work->dataUnits_40[a1]->m_size_24);
      EspEmDataSwapPop(0x12u);
    }
    cDataUnit::setCommand(g_R123_work->dataUnits_40[a1], CMND_CLEAR_DATA, 0, 0);
  }
}

//======================================================================
// r123_em_set_mb
// FO: 0x00584700 | RVA: 0x00585300 | VA: 0x00985300 | address: VERIFIED
// 1.1.0 FO: 0x00585B20 | RVA: 0x00586720 | VA: 0x00986720 | code: same
// called by: R123Init, r123_Sce_zombi_dead
//======================================================================
void r123_em_set_mb()
{
  if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
    g_R123_work->em_0x3_8 = EmSetFromList2(3u, 1u);
  g_R123_work->em_0x4_C = EmSetFromList2(4u, 1u);
  g_R123_work->em_0x5_10 = EmSetFromList2(5u, 1u);
  g_R123_work->em_0x12_14 = EmSetFromList2(0x12u, 1u);
  g_R123_work->em_0x13_18 = EmSetFromList2(0x13u, 1u);
  g_R123_work->em_0x26_1C = EmSetFromList2(0x26u, 1u);
  g_R123_work->em_0x27_20 = EmSetFromList2(0x27u, 1u);
}

//======================================================================
// r123_GakeEvent_mb
// FO: 0x005847C0 | RVA: 0x005853C0 | VA: 0x009853C0 | address: VERIFIED
// 1.1.0 FO: 0x00585BE0 | RVA: 0x005867E0 | VA: 0x009867E0 | code: same
// called by: r123_MesBrige_mb
// address taken by: R123Init, r123_Sce_zombi_dead
//======================================================================
void r123_GakeEvent_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cDataUnit **p_dataUnits;
  char *nameChangeRet;
  cDataUnit *dataUnit;
  MODULE_DAT *moduleDat;
  cDataUnit *dataUnits;
  uint32_t size2;
  EvdHead *pData2;
  char *nameChangeRet2;
  MODULE_DAT *moduleDat2;
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) != 0 )
  {
    g_R123_work->objSmdPtr_28[0]->setNoSuspend(g_R123_work->objSmdPtr_28[0], 1);
    g_R123_work->objSmdPtr_28[1]->setNoSuspend(g_R123_work->objSmdPtr_28[1], 1);
    SceEventStart(0);
    CameraControl::CutCall(&CamCtrl, 9);
    SceMesSet(
      0x28u,
      0x20u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
  else
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x20000u;
    newPos = pPL->pos_94;
    SceEventStart(0);
    if ( SndStrStatusCk_1(1, 0xA, 0x10u) )
    {
      SndStrReq(1, 0xA, 8u, 0, 0, 0.0);
      while ( SndStrStatusCk_1(1, 0xA, 0x10u) )
        SceSleep(1u);
    }
    SndRoomStrStop(3);
    g_R123_work->objSmdPtr_28[0]->setNoSuspend(g_R123_work->objSmdPtr_28[0], 1);
    g_R123_work->objSmdPtr_28[1]->setNoSuspend(g_R123_work->objSmdPtr_28[1], 1);
    if ( g_R123_work->dataUnits_40[4]
      || (p_dataUnits = &g_R123_work->dataUnits_40[4],
          nameChangeRet = EventMgr::NameChange(&EvtMgr, off_82E0D0),
          dataUnit = cDataCtrl::setData(&DC, nameChangeRet),
          (*p_dataUnits = dataUnit) != 0) )
    {
      EspEmDataSwapPush(0x12u);
      moduleDat = SearchEmModule(0x12u);
      if ( moduleDat )
      {
        dataUnits = g_R123_work->dataUnits_40[4];
        size2 = dataUnits->m_size_24;
        if ( size2 <= moduleDat->DataSize_8C )
        {
          if ( cDataUnit::waitLoadOk(dataUnits) )
          {
            MemorySwap(moduleDat->pData_84, g_R123_work->dataUnits_40[4]->m_addr_10, g_R123_work->dataUnits_40[4]->m_size_24);
            pData2 = (EvdHead *)moduleDat->pData_84;
            nameChangeRet2 = EventMgr::NameChange(&EvtMgr, off_82E0D0);
            __GXLoadImagePack(
              0x10
            * (((uint8_t)((nameChangeRet2[4] == 0x73) + 0xD) << 0x14)
             + ((nameChangeRet2[0xA] - 0x30) | (0x10 * ((nameChangeRet2[9] - 0x30) | 0x1000)))),
              0);
            EventMgr::SetEvt(&EvtMgr, pData2, 0);
            while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
              SceSleep(1u);
            if ( g_R123_work->dataUnits_40[4] )
            {
              GXCommandQueue_EnqueueCmd(0xD100300);
              GXCommandQueue_EnqueueCmd(0xE100300);
              moduleDat2 = SearchEmModule(0x12u);
              if ( moduleDat2 )
                MemorySwap(
                  moduleDat2->pData_84,
                  g_R123_work->dataUnits_40[4]->m_addr_10,
                  g_R123_work->dataUnits_40[4]->m_size_24);
              EspEmDataSwapPop(0x12u);
              cDataUnit::setCommand(g_R123_work->dataUnits_40[4], CMND_CLEAR_DATA, 0, 0);
            }
          }
          else
          {
            cDataUnit::setCommand(g_R123_work->dataUnits_40[4], CMND_CLEAR_DATA, 0, 0);
            cLog::err_nullsubver(0, 0, "r100::readEvent() : out of memory");
          }
        }
        else
        {
          cLog::err_nullsubver(0, 0, "readEvent() : event size too large!![%d]>[%d]", size2, moduleDat->DataSize_8C);
        }
      }
    }
    SceEventEnd(0);
    cModel::setPos(pPL, &newPos);
  }
}
// 5867E0: could not find valid save-restore pair for esi

//======================================================================
// r123_StartEvent_mb
// FO: 0x00584C50 | RVA: 0x00585850 | VA: 0x00985850 | address: VERIFIED
// 1.1.0 FO: 0x00586070 | RVA: 0x00586C70 | VA: 0x00986C70 | code: same
// address taken by: R123Init
//======================================================================
void r123_StartEvent_mb()
{
  cObjScr *ObjPtr;
  uint32_t v1;
  MODULE_DAT *moduleDat;
  cDataUnit *dataUnit;
  cObjScr *scrObj;
  GXColor s_col;
  bool flag;
  Vec newPos;

  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  ObjPtr = SmdGetObjPtr(0x44);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  pG->Flags_DISP_0_58 |= DPF_CLOTH;
  v1 = pG->Flags_SYSTEM_0_54 & SYS_START_EVT_SKIP;
  flag = v1 != 0;
  if ( v1 || (pG->Flags_SCENARIO_1_52D0[0] & SCF_R120_EVENT_CANCEL) != 0 )
  {
    pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
    if ( !g_R123_work->dataUnit_64 )
      goto LABEL_15;
    GXCommandQueue_EnqueueCmd(0xD100400);
    GXCommandQueue_EnqueueCmd(0xE100400);
    dataUnit = g_R123_work->dataUnit_64;
    goto LABEL_14;
  }
  if ( r123_readEvent_mb(9, 1, (uint32_t **)&s_col) )
  {
    EventMgr::SetEvt(&EvtMgr, *(EvdHead **)&s_col, 0);
    SceSleep(1u);
    s_col = (GXColor)0xFF000000;
    FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    if ( g_R123_work->dataUnit_64 )
    {
      GXCommandQueue_EnqueueCmd(0xD100400);
      GXCommandQueue_EnqueueCmd(0xE100400);
      moduleDat = SearchEmModule(0x12u);
      if ( moduleDat )
        MemorySwap(moduleDat->pData_84, g_R123_work->dataUnit_64->m_addr_10, g_R123_work->dataUnit_64->m_size_24);
      EspEmDataSwapPop(0x12u);
      dataUnit = g_R123_work->dataUnit_64;
LABEL_14:
      cDataUnit::setCommand(dataUnit, CMND_CLEAR_DATA, 0, 0);
    }
  }
LABEL_15:
  scrObj = SmdGetObjPtr(0x44);
  if ( scrObj )
    scrObj->be_flag_4 &= ~2u;
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  newPos.x = -99685.0;
  newPos.y = -484.0;
  newPos.z = -1343.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 2.2460001;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  SceEventEnd(0);
  pG->Flags_DISP_0_58 &= ~DPF_CLOTH;
  if ( !flag && (pG->Flags_SCENARIO_1_52D0[0] & SCF_R120_EVENT_CANCEL) == 0 )
    OpeSetOpenTerm(OpeMdtNo_OC101, 0, 0.0, 0.0, 0.0, 0.0);
  OpeSetMdtNo(OpeMdtNo_OC101);
  SeAtSetOnOff(2u, 1u);
  SndBgmTblSet(0x100u, 1u);
  SndRoomBgmStart(0, 0);
  SndRoomBgmStart(1u, 0);
}

//======================================================================
// r123_DoorCk_mb
// FO: 0x00584FA0 | RVA: 0x00585BA0 | VA: 0x00985BA0 | address: VERIFIED
// 1.1.0 FO: 0x005863C0 | RVA: 0x00586FC0 | VA: 0x00986FC0 | code: same
// address taken by: R123Init
// call: __thiscall
//======================================================================
void r123_DoorCk_mb(cEmDoor *this)
{
  int v1;
  cEm *em_0x3;
  cEm *em_0x4;
  cEm *em_0x5;
  int v5;
  cEm *ppEm;

  ppEm = this;
  if ( getRoomEtcDoor(2u, (cEmDoor **)&ppEm, 1) )
  {
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    {
      cEmDoor::setOpenLock((cEmDoor *)ppEm, 0);
      SceSleep(1u);
    }
    v1 = 0;
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    {
      if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 || v1 == 1 )
      {
        if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
          SndCall(6u, 0x28u, &ppEm->pos_94, 0, 0, 0);
        break;
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
      {
        em_0x3 = g_R123_work->em_0x3_8;
        em_0x4 = g_R123_work->em_0x4_C;
        em_0x5 = g_R123_work->em_0x5_10;
        if ( pG->gameDifficulty_847C > DIFFICULTY_EASY
          && em_0x3 != errEm
          && ((int (__thiscall *)(cEm *))em_0x3->__vftable[1].endEvent)(em_0x3) )
        {
          v1 = 1;
        }
        if ( em_0x4 != errEm && ((int (__thiscall *)(cEm *))em_0x4->__vftable[1].endEvent)(em_0x4) )
          v1 = 1;
        if ( em_0x5 != errEm )
        {
          if ( ((int (__thiscall *)(cEm *))em_0x5->__vftable[1].endEvent)(em_0x5) )
            v1 = 1;
        }
      }
      cEmDoor::setOpenLock((cEmDoor *)ppEm, 0);
      SceSleep(1u);
    }
    v5 = 0;
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    {
      cEmDoor::setCloseLock((cEmDoor *)ppEm);
      SceSleep(1u);
      if ( ++v5 == 0x14 )
        SceAtSetEnable(0xBu, 1);
    }
    SceAtSetEnable(0xBu, 0);
    cEmDoor::setNormal((cEmDoor *)ppEm);
  }
}

//======================================================================
// r123_WindowBreakCk_mb
// FO: 0x00585200 | RVA: 0x00585E00 | VA: 0x00985E00 | address: VERIFIED
// 1.1.0 FO: 0x00586620 | RVA: 0x00587220 | VA: 0x00987220 | code: same
// address taken by: R123Init
//======================================================================
void r123_WindowBreakCk_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R123_WORK_mb *r123Work;
  cEm *em_0x3;
  cEmWindow *emWindow;
  cEmWindow *ppEm;

  if ( getRoomEtcWindow(0, &ppEm, 1) && getRoomEtcWindow(1u, &emWindow, 1) )
  {
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
    {
      cEmWindow::SetEnableFence(ppEm, 0, TargetAll);
      cEmWindow::SetEnableFence(emWindow, 0, TargetAll);
      SceSleep(1u);
    }
    cEmWindow::SetEnableFence(ppEm, 1, TargetAll);
    cEmWindow::SetEnableFence(emWindow, 1, TargetAll);
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    {
      if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) == 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x8000000u;
        r123Work = g_R123_work;
        if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
        {
          em_0x3 = g_R123_work->em_0x3_8;
          if ( em_0x3 != errEm )
            em_0x3->flag_3D0 |= 0x80u;
        }
        if ( r123Work->em_0x4_C != errEm )
          r123Work->em_0x4_C->flag_3D0 |= 0x80u;
        if ( r123Work->em_0x5_10 != errEm )
          r123Work->em_0x5_10->flag_3D0 |= 0x80u;
        return;
      }
      SceSleep(1u);
    }
  }
}

//======================================================================
// r123_HouseEvent_exit_mb
// FO: 0x005853B0 | RVA: 0x00585FB0 | VA: 0x00985FB0 | address: VERIFIED
// 1.1.0 FO: 0x005867D0 | RVA: 0x005873D0 | VA: 0x009873D0 | code: same
// address taken by: r123_HouseEvent_mb
//======================================================================
void r123_HouseEvent_exit_mb()
{
  pPL->setNoSuspend(pPL, 0);
  cEmMgr::destroy(&EmMgr, g_R123_work->em_0x25_24);
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r123_HouseEvent_mb
// FO: 0x00585410 | RVA: 0x00586010 | VA: 0x00986010 | address: VERIFIED
// 1.1.0 FO: 0x00586830 | RVA: 0x00587430 | VA: 0x00987430 | code: same
// address taken by: R123Init
//======================================================================
void r123_HouseEvent_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm *em;
  R123_WORK_mb *r123Work;
  Vec newPos;

  SceAtSetEnable(0x15u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000u;
    SceEventStart(0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    em = EmSetFromList2(0x25u, 1u);
    g_R123_work->em_0x25_24 = em;
    em->setNoSuspend(em, 1);
    r123Work = g_R123_work;
    g_R123_work->em_0x25_24->be_flag_4 |= 0x1000u;
    r123Work->objSmdPtr_28[1]->setNoSuspend(r123Work->objSmdPtr_28[1], 1);
    newPos.x = -80540.0;
    newPos.y = -8.0;
    newPos.z = -12073.0;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = 2.99;
    newPos.z = 0.0;
    cModel::setAng(pPL, &newPos);
    pG->Flags_STOP_0_170 &= ~SPF_PL;
    pG->Flags_DISP_0_58 &= ~DPF_PL;
    pPL->setNoSuspend(pPL, 1);
    cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x34]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    SndStrReq(1, 0x22, 0x80000003, 0, 0, 0.0);
    CameraControl::CutCall(&CamCtrl, 0xA);
    SceSetEventCancel(1, r123_HouseEvent_exit_mb, 0, 0xFFFFFFFF, 1);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    {
      pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_IN_ROOM;
      SceSleep(1u);
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    pPL->setNoSuspend(pPL, 0);
    cEmMgr::destroy(&EmMgr, g_R123_work->em_0x25_24);
    pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
}

//======================================================================
// r123_StreanChk_mb
// FO: 0x005856D0 | RVA: 0x005862D0 | VA: 0x009862D0 | address: VERIFIED
// 1.1.0 FO: 0x00586AF0 | RVA: 0x005876F0 | VA: 0x009876F0 | code: same
// address taken by: R123Init
//======================================================================
void r123_StreanChk_mb()
{
  int v0;
  cEm *em_0x3;
  cEm *em_0x4;
  BOOL v3;
  cEm *em_0x27;
  cEm *em_0x26;
  cEm *em_0x13;
  cEm *em_0x12;
  cEm *em_0x5;
  int v9;
  int v10;
  int v11;

  v9 = 0;
  v11 = 1;
  v10 = 0;
  v0 = Rnd() % 0x2D + 0x3C;
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 && --v0 <= 0 )
    {
      v0 = 5 * (Rnd() % 0x1E) + 0xB4;
      SndCall(6u, 0, &stru_82E0F0, 0, 0, 0);
    }
    SceSleep(1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    v11 = 0;
    v10 = 1;
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
      SceSleep(1u);
  }
  while ( 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
      goto LABEL_46;
    em_0x3 = g_R123_work->em_0x3_8;
    em_0x4 = g_R123_work->em_0x4_C;
    em_0x5 = g_R123_work->em_0x5_10;
    em_0x12 = g_R123_work->em_0x12_14;
    em_0x13 = g_R123_work->em_0x13_18;
    v3 = 0;
    em_0x26 = g_R123_work->em_0x26_1C;
    em_0x27 = g_R123_work->em_0x27_20;
    if ( pG->gameDifficulty_847C > DIFFICULTY_EASY
      && em_0x3 != errEm
      && ((int (__thiscall *)(cEm *))em_0x3->__vftable[1].endEvent)(em_0x3) )
    {
      v3 = em_0x3->l_pl_378 < 900000000.0;
    }
    if ( em_0x4 != errEm
      && ((int (__thiscall *)(cEm *))em_0x4->__vftable[1].endEvent)(em_0x4)
      && em_0x4->l_pl_378 < 900000000.0 )
    {
      v3 = 1;
    }
    if ( em_0x5 != errEm
      && ((int (__thiscall *)(cEm *))em_0x5->__vftable[1].endEvent)(em_0x5)
      && em_0x5->l_pl_378 < 900000000.0 )
    {
      v3 = 1;
    }
    if ( em_0x12 != errEm
      && ((int (__thiscall *)(cEm *))em_0x12->__vftable[1].endEvent)(em_0x12)
      && em_0x12->l_pl_378 < 900000000.0 )
    {
      v3 = 1;
    }
    if ( em_0x13 != errEm
      && ((int (__thiscall *)(cEm *))em_0x13->__vftable[1].endEvent)(em_0x13)
      && em_0x13->l_pl_378 < 900000000.0 )
    {
      v3 = 1;
    }
    if ( em_0x26 != errEm
      && ((int (__thiscall *)(cEm *))em_0x26->__vftable[1].endEvent)(em_0x26)
      && em_0x26->l_pl_378 < 900000000.0 )
    {
      v3 = 1;
    }
    if ( em_0x27 != errEm
      && ((int (__thiscall *)(cEm *))em_0x27->__vftable[1].endEvent)(em_0x27)
      && em_0x27->l_pl_378 < 900000000.0 )
    {
      v3 = 1;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
      break;
    if ( v11 )
      goto LABEL_47;
    if ( v3 )
    {
      v11 = 1;
LABEL_45:
      SndRoomStrStart(1u, 0, 1);
      v9 = 1;
      goto LABEL_46;
    }
    if ( v10 == 1 )
      goto LABEL_45;
LABEL_51:
    if ( v9 == 1 )
    {
      v9 = 0;
      SndRoomStrStop(3);
      SceSleep(0x96u);
      SceSleep(1u);
    }
    else
    {
LABEL_46:
      SceSleep(1u);
    }
  }
  v11 = 1;
LABEL_47:
  if ( v3 )
    goto LABEL_45;
  v10 = 0;
  goto LABEL_51;
}
// 5879E8: conditional instruction was optimized away because %var_4.4==1
// 5879F5: conditional instruction was optimized away because esi.4==1

//======================================================================
// r123_Sce_look_mb
// FO: 0x00585AE0 | RVA: 0x005866E0 | VA: 0x009866E0 | address: VERIFIED
// 1.1.0 FO: 0x00586F00 | RVA: 0x00587B00 | VA: 0x00987B00 | code: same
// address taken by: R123Init
//======================================================================
void r123_Sce_look_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  MODULE_DAT *moduleDat;
  cEm *em_0x12;
  cPlayer *player;
  float *l_mat;
  GXColor v5;
  Vec pos;
  Vec ang;

  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  SceEventStart(0);
  v5 = 0;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceAtSetEnable(0xAu, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(2u);
  if ( r123_readEvent_mb(0, 1, (uint32_t **)&v5) )
  {
    EventMgr::SetEvt(&EvtMgr, *(EvdHead **)&v5, 0);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    v5 = (GXColor)0xFF000000;
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    if ( g_R123_work->dataUnits_40[0] )
    {
      GXCommandQueue_EnqueueCmd(0xD100030);
      GXCommandQueue_EnqueueCmd(0xE100030);
      moduleDat = SearchEmModule(0x12u);
      if ( moduleDat )
        MemorySwap(moduleDat->pData_84, g_R123_work->dataUnits_40[0]->m_addr_10, g_R123_work->dataUnits_40[0]->m_size_24);
      EspEmDataSwapPop(0x12u);
      cDataUnit::setCommand(g_R123_work->dataUnits_40[0], CMND_CLEAR_DATA, 0, 0);
    }
    SceEventEnd(0);
    SceSleep(1u);
    pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
    MovDemoSet(0);
    SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
  }
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(2u);
  em_0x12 = g_R123_work->em_0x12_4;
  if ( em_0x12 && em_0x12 != errEm )
  {
    em_0x12->flag_3D0 |= 1u;
    pos.x = -79116.0;
    pos.y = 860.0;
    pos.z = -38890.0;
    cModel::setPos(em_0x12, &pos);
    ang.x = 0.0;
    ang.y = -1.39;
    ang.z = 0.0;
    cModel::setAng(em_0x12, &ang);
    pos.x = -82910.0;
    pos.y = 860.0;
    pos.z = -38480.0;
    cModel::setPos(pPL, &pos);
    ang.x = 0.0;
    ang.y = 1.75;
    ang.z = 0.0;
    cModel::setAng(pPL, &ang);
  }
  player = pPL;
  l_mat = pPL->l_mat_3C[0];
  RotMatrix(pPL->l_mat_3C, &pPL->ang_A0);
  TransMatrix((float (*)[4])l_mat, &player->pos_94);
  ScaleMatrix((float (*)[4])l_mat, &player->scale_AC);
  PSMTXCopy((const float (*)[4])l_mat, player->mat_C);
  SceSleep(1u);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  SceEventEnd(0);
}

//======================================================================
// r123_Car_pos_move_mb
// FO: 0x00585E60 | RVA: 0x00586A60 | VA: 0x00986A60 | address: VERIFIED
// 1.1.0 FO: 0x00587280 | RVA: 0x00587E80 | VA: 0x00987E80 | code: same
// called by: R123Init, r123_Sce_zombi_dead
//======================================================================
void r123_Car_pos_move_mb()
{
  cObj *objSmdPtr;
  R123_WORK_mb *r123Work;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  R123_WORK_mb *r123Work2;
  Vec newAng;
  Vec newPos;

  objSmdPtr = g_R123_work->objSmdPtr_28[0];
  newPos.x = -120225.0;
  newPos.y = -14319.0;
  newPos.z = -2131.0;
  newAng.x = -0.15936601;
  newAng.y = 0.89320713;
  newAng.z = 3.4666078;
  cModel::setPos(objSmdPtr, &newPos);
  cModel::setAng(g_R123_work->objSmdPtr_28[0], &newAng);
  r123Work = g_R123_work;
  g_R123_work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.x = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.y = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.z = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xC].scale_AC.x = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xC].scale_AC.y = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xC].scale_AC.z = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.x = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.y = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.z = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xE].scale_AC.x = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xE].scale_AC.y = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xE].scale_AC.z = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0x10].scale_AC.x = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0x10].scale_AC.y = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0x10].scale_AC.z = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.x = 1.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.y = 1.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.z = 1.0;
  cModel::partsMatCalc(r123Work->objSmdPtr_28[0]);
  newPos.x = -120022.0;
  newPos.y = -14319.272;
  newPos.z = 5740.0;
  newAng.x = 5.0497441;
  newAng.y = 0.090861842;
  newAng.z = -1.1017915;
  cModel::setPos(g_R123_work->objSmdPtr_28[1], &newPos);
  cModel::setAng(g_R123_work->objSmdPtr_28[1], &newAng);
  SceAtSetEnable(4u, 0);
  SceAtSetEnable(0x26u, 0);
  SceAtSetEnable(0x27u, 0);
  SceAtSetEnable(5u, 0);
  SceAtSetEnable(0x25u, 0);
  ObjPtr = SmdGetObjPtr(0x23);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  scrObj = SmdGetObjPtr(0x44);
  if ( scrObj )
    scrObj->be_flag_4 &= ~2u;
  scrObj2 = SmdGetObjPtr(0x37);
  if ( scrObj2 )
    scrObj2->be_flag_4 |= 2u;
  scrObj3 = SmdGetObjPtr(0x38);
  if ( scrObj3 )
    scrObj3->be_flag_4 |= 2u;
  r123Work2 = g_R123_work;
  if ( g_R123_work->objSmdPtr_28[2] )
    g_R123_work->objSmdPtr_28[2]->be_flag_4 &= ~2u;
  if ( r123Work2->objSmdPtr_28[3] )
    r123Work2->objSmdPtr_28[3]->be_flag_4 &= ~2u;
}

//======================================================================
// r123_trap_set_mb
// FO: 0x00586190 | RVA: 0x00586D90 | VA: 0x00986D90 | address: VERIFIED
// 1.1.0 FO: 0x005875B0 | RVA: 0x005881B0 | VA: 0x009881B0 | code: same
// called by: R123Init, r123_Sce_zombi_dead
//======================================================================
void r123_trap_set_mb()
{
  cEm *em;
  cEm *em2;
  cEm *em3;

  EmSetFromList2(9u, 1u);
  EmSetFromList2(0xAu, 1u);
  EmSetFromList2(0xBu, 1u);
  EmSetFromList2(0xCu, 1u);
  EmSetFromList2(0xDu, 1u);
  EmSetFromList2(0xEu, 1u);
  EmSetFromList2(0x1Du, 1u);
  if ( !pG->game_cnt_4F9E )
  {
    em = EmSetFromList2(6u, 1u);
    if ( em != errEm )
      ((void (__thiscall *)(cEm *, char *, uint32_t, uint32_t, uint32_t))em->__vftable[2].matUpdate)(
        em,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2E],
        0,
        0,
        0);
    em2 = EmSetFromList2(7u, 1u);
    if ( em2 != errEm )
      ((void (__thiscall *)(cEm *, char *, uint32_t, uint32_t, uint32_t))em2->__vftable[2].matUpdate)(
        em2,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2F],
        0,
        0,
        0);
    em3 = EmSetFromList2(8u, 1u);
    if ( em3 != errEm )
      ((void (__thiscall *)(cEm *, char *, uint32_t, uint32_t, uint32_t))em3->__vftable[2].matUpdate)(
        em3,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x30],
        0,
        0,
        0);
  }
}

//======================================================================
// r123_MesDoor_mb
// FO: 0x005862D0 | RVA: 0x00586ED0 | VA: 0x00986ED0 | address: VERIFIED
// 1.1.0 FO: 0x005876F0 | RVA: 0x005882F0 | VA: 0x009882F0 | code: same
// address taken by: R123Init
//======================================================================
void r123_MesDoor_mb()
{
  SndCall(6u, 0x29u, 0, 0, 0, 0);
  SceMesSet(0xBu, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r123_MesTruck_mb
// FO: 0x00586320 | RVA: 0x00586F20 | VA: 0x00986F20 | address: VERIFIED
// 1.1.0 FO: 0x00587740 | RVA: 0x00588340 | VA: 0x00988340 | code: same
// address taken by: R123Init
//======================================================================
void r123_MesTruck_mb()
{
  SceMesSet(0xCu, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r123_MesGanado_mb
// FO: 0x00586360 | RVA: 0x00586F60 | VA: 0x00986F60 | address: VERIFIED
// 1.1.0 FO: 0x00587780 | RVA: 0x00588380 | VA: 0x00988380 | code: same
// address taken by: r123_Sce_zombi_dead
//======================================================================
void r123_MesGanado_mb()
{
  CameraControl::StartLookDownEm(&CamCtrl, g_R123_work->em_0x12_4);
  SceEventStart(1);
  g_R123_work->em_0x12_4->setNoSuspend(g_R123_work->em_0x12_4, 1);
  SceMesSet(
    0xDu,
    0x20u,
    1,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceEventEnd(0);
  CameraControl::EndLookDownEm(&CamCtrl);
}

//======================================================================
// r123_MesCar00_mb
// FO: 0x005863F0 | RVA: 0x00586FF0 | VA: 0x00986FF0 | address: VERIFIED
// 1.1.0 FO: 0x00587810 | RVA: 0x00588410 | VA: 0x00988410 | code: same
// address taken by: R123Init
// call: void __usercall r123_MesCar00_mb(EvdHead *a1@<ecx>, EvdHead *a2@<esi>)
//======================================================================
void r123_MesCar00_mb(EvdHead *evdHead, EvdHead *evdHead2)
{
  uint32_t SndHandleId;
  EvdHead *addr;

  addr = evdHead;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    ((void (__thiscall *)(cObj *, int, EvdHead *))g_R123_work->objSmdPtr_28[0]->setNoSuspend)(
      g_R123_work->objSmdPtr_28[0],
      1,
      addr);
    g_R123_work->objSmdPtr_28[2]->setNoSuspend(g_R123_work->objSmdPtr_28[2], 1);
    g_R123_work->objSmdPtr_28[3]->setNoSuspend(g_R123_work->objSmdPtr_28[3], 0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    SndHandleId = g_R123_work->SndHandleId_84;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
    addr = evdHead2;
    if ( r123_readEvent_mb(5, 1, (uint32_t **)&addr) )
    {
      EventMgr::SetEvt(&EvtMgr, addr, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      if ( g_R123_work->dataUnits_40[5] )
      {
        GXCommandQueue_EnqueueCmd(0xD100410);
        GXCommandQueue_EnqueueCmd(0xE100410);
        cDataUnit::setCommand(g_R123_work->dataUnits_40[5], CMND_CLEAR_DATA, 0, 0);
      }
    }
    g_R123_work->objSmdPtr_28[3]->setNoSuspend(g_R123_work->objSmdPtr_28[3], 0);
    g_R123_work->objSmdPtr_28[2]->setNoSuspend(g_R123_work->objSmdPtr_28[2], 0);
    g_R123_work->objSmdPtr_28[0]->setNoSuspend(g_R123_work->objSmdPtr_28[0], 0);
    g_R123_work->objSmdPtr_28[1]->setNoSuspend(g_R123_work->objSmdPtr_28[1], 0);
    pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  }
}
// 588410: could not find valid save-restore pair for esi

//======================================================================
// r123_MesCar01_mb
// FO: 0x005865D0 | RVA: 0x005871D0 | VA: 0x009871D0 | address: VERIFIED
// 1.1.0 FO: 0x005879F0 | RVA: 0x005885F0 | VA: 0x009885F0 | code: same
// address taken by: R123Init
// call: void __usercall r123_MesCar01_mb(EvdHead *a1@<ecx>, EvdHead *a2@<esi>)
//======================================================================
void r123_MesCar01_mb(EvdHead *evdHead, EvdHead *evdHead2)
{
  uint32_t SndHandleId;
  EvdHead *addr;

  addr = evdHead;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    g_R123_work->objSmdPtr_28[0]->setNoSuspend(g_R123_work->objSmdPtr_28[0], 1);
    g_R123_work->objSmdPtr_28[3]->setNoSuspend(g_R123_work->objSmdPtr_28[3], 1);
    g_R123_work->objSmdPtr_28[2]->setNoSuspend(g_R123_work->objSmdPtr_28[2], 0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    SndHandleId = g_R123_work->SndHandleId_84;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
    addr = evdHead2;
    if ( r123_readEvent_mb(7, 1, (uint32_t **)&addr) )
    {
      EventMgr::SetEvt(&EvtMgr, addr, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      if ( g_R123_work->dataUnits_40[7] )
      {
        GXCommandQueue_EnqueueCmd(0xD100430);
        GXCommandQueue_EnqueueCmd(0xE100430);
        cDataUnit::setCommand(g_R123_work->dataUnits_40[7], CMND_CLEAR_DATA, 0, 0);
      }
    }
    g_R123_work->objSmdPtr_28[3]->setNoSuspend(g_R123_work->objSmdPtr_28[3], 0);
    g_R123_work->objSmdPtr_28[2]->setNoSuspend(g_R123_work->objSmdPtr_28[2], 0);
    g_R123_work->objSmdPtr_28[0]->setNoSuspend(g_R123_work->objSmdPtr_28[0], 0);
    g_R123_work->objSmdPtr_28[1]->setNoSuspend(g_R123_work->objSmdPtr_28[1], 0);
    pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  }
}
// 5885F0: could not find valid save-restore pair for esi

//======================================================================
// r123_MesBrige_mb
// FO: 0x005867B0 | RVA: 0x005873B0 | VA: 0x009873B0 | address: VERIFIED
// 1.1.0 FO: 0x00587BD0 | RVA: 0x005887D0 | VA: 0x009887D0 | code: same
// address taken by: R123Init, r123_Sce_zombi_dead
//======================================================================
void r123_MesBrige_mb()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) != 0 )
    {
      SceEventStart(0);
      CameraControl::CutCall(&CamCtrl, 8);
      SceMesSet(
        0xEu,
        0x20u,
        1,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      CameraControl::Comeback(&CamCtrl, 0);
      SceEventEnd(0);
    }
    else
    {
      r123_GakeEvent_mb();
    }
  }
  else
  {
    SceMesSet(0xFu, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
}

//======================================================================
// r123_EventBrige_mb
// FO: 0x005868E0 | RVA: 0x005874E0 | VA: 0x009874E0 | address: VERIFIED
// 1.1.0 FO: 0x00587D00 | RVA: 0x00588900 | VA: 0x00988900 | code: same
// address taken by: R123Init
// call: void __usercall r123_EventBrige_mb(int a1@<esi>)
//======================================================================
void r123_EventBrige_mb(int a1)
{
  R123_WORK_mb *r123Work;
  EvdHead *addr;
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    newPos.x = -112251.0;
    newPos.y = -193.0;
    newPos.z = -4420.0;
    cModel::setPos(pPL, &newPos);
    g_R123_work->objSmdPtr_28[0]->setNoSuspend(g_R123_work->objSmdPtr_28[0], 1);
    r123Work = g_R123_work;
    g_R123_work->objSmdPtr_28[0]->ot_type_12F = 1;
    r123Work->objSmdPtr_28[2]->setNoSuspend(r123Work->objSmdPtr_28[2], 0);
    g_R123_work->objSmdPtr_28[3]->setNoSuspend(g_R123_work->objSmdPtr_28[3], 0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    if ( r123_readEvent_mb(8, 1, (uint32_t **)&addr) )
    {
      EventMgr::SetEvt(&EvtMgr, addr, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
    }
    if ( g_R123_work->dataUnit_60 )
    {
      GXCommandQueue_EnqueueCmd(0xD100440);
      GXCommandQueue_EnqueueCmd(0xE100440);
      cDataUnit::setCommand(g_R123_work->dataUnit_60, CMND_CLEAR_DATA, 0, 0);
    }
    g_R123_work->objSmdPtr_28[3]->setNoSuspend(g_R123_work->objSmdPtr_28[3], 0);
    g_R123_work->objSmdPtr_28[2]->setNoSuspend(g_R123_work->objSmdPtr_28[2], 0);
    g_R123_work->objSmdPtr_28[0]->setNoSuspend(g_R123_work->objSmdPtr_28[0], 0);
    g_R123_work->objSmdPtr_28[1]->setNoSuspend(g_R123_work->objSmdPtr_28[1], 0);
    pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  }
}

//======================================================================
// r123_setTexRender
// FO: 0x00586B00 | RVA: 0x00587700 | VA: 0x00987700 | address: VERIFIED
// 1.1.0 FO: 0x00587F20 | RVA: 0x00588B20 | VA: 0x00988B20 | code: same
// called by: R123Init, R123Main, noxref_588C90
//======================================================================
void r123_setTexRender()
{
  R123_WORK_mb *r123Work;
  TexRenderMng *texRenderMgr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;

  if ( GetTexRenderMgr(&g_R123_work->texRenderMgr_0) )
  {
    r123Work = g_R123_work;
    *(uint16_t *)&stru_E7D634.num_0 = 1;
    byte_E7D638 = 0xF7;
    byte_E7D639 = g_R123_work->texRenderMgr_0->m_Tex_no_28;
    g_R123_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(r123Work->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
    texRenderMgr = g_R123_work->texRenderMgr_0;
    texRenderMgr->m_H_size_30 = 0xD0;
    texRenderMgr->m_W_size_2C = 0xD0;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "R100Init() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0);
  scrObj = ObjPtr;
  if ( ObjPtr )
  {
    cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_E7D634);
    cModelInfo::setBlendRatio(scrObj->pModelInfo_15C, 0xFFu);
    scrObj->pModelInfo_15C->color_8C.a = 0xF0;
    *(uint16_t *)&scrObj->Shader_type_136 = 0x1E02;
    scrObj->Refract_ratio_138 = 0x80;
  }
  scrObj2 = SmdGetObjPtr(1);
  scrObj3 = scrObj2;
  if ( scrObj2 )
  {
    cModelInfo::setTexBlendTbl(scrObj2->pModelInfo_15C, &stru_E7D634);
    cModelInfo::setBlendRatio(scrObj3->pModelInfo_15C, 0xFFu);
    scrObj3->pModelInfo_15C->color_8C.a = 0xF0;
    *(uint16_t *)&scrObj3->Shader_type_136 = 0x1E02;
    scrObj3->Refract_ratio_138 = 0x80;
  }
}

//======================================================================
// noxref_588C90
// FO: 0x00586C70 | RVA: 0x00587870 | VA: 0x00987870 | address: VERIFIED
// 1.1.0 FO: 0x00588090 | RVA: 0x00588C90 | VA: 0x00988C90 | code: same
// called by: nobody found
//======================================================================
void noxref_588C90()
{
  if ( !g_R123_work->texRenderMgr_0->m_Be_flg_0 )
    r123_setTexRender();
}

//======================================================================
// Evt_R100S03_Func_R123
// FO: 0x00586C90 | RVA: 0x00587890 | VA: 0x00987890 | address: VERIFIED
// 1.1.0 FO: 0x005880B0 | RVA: 0x00588CB0 | VA: 0x00988CB0 | code: same
// address taken by: R123Init
//======================================================================
void Evt_R100S03_Func_R123(Event *pEvent)
{
  Event *event;
  float NowFrame;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( *(float *)&pEvent >= 2.0 && !dword_E7D628 )
      {
        FadeSet_0(1, 6u, 0);
        dword_E7D628 = 1;
      }
    }
    switch ( event->NowCut_A0 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 0xD:
      case 0xE:
      case 0xF:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
        NowFrame = event->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "wep0200", 0, 0) )
          {
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            pEvent->be_flag_4 |= 2u;
          }
        }
        break;
      default:
        NowFrame = event->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) && Event::GetMod(event, (uint32_t *)&pEvent, "wep0200", 0, 0) )
        {
          Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          pEvent->be_flag_4 &= ~2u;
        }
        break;
    }
  }
}

//======================================================================
// r123_mes_gaikotu_bgm_mb
// FO: 0x00586E00 | RVA: 0x00587A00 | VA: 0x00987A00 | address: VERIFIED
// 1.1.0 FO: 0x00588220 | RVA: 0x00588E20 | VA: 0x00988E20 | code: same
// address taken by: r123_mes_gaikotu_mb
//======================================================================
void r123_mes_gaikotu_bgm_mb()
{
  uint32_t sndStrReqRet;

  SndRoomStrVolSet(1, 0xC8);
  sndStrReqRet = SndStrReq(0, 0x12, 3u, 0, 0, 0.0);
  SceSleep(1u);
  while ( SndStrStatusCk_0(sndStrReqRet, 0x16u) )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
      break;
    SceSleep(1u);
  }
  SndStrReq_0(sndStrReqRet, 8, 0, 0);
  SndRoomStrVolSet(0x2D, 0xC8);
}

//======================================================================
// r123_mes_gaikotu_mb
// FO: 0x00586EB0 | RVA: 0x00587AB0 | VA: 0x00987AB0 | address: VERIFIED
// 1.1.0 FO: 0x005882D0 | RVA: 0x00588ED0 | VA: 0x00988ED0 | code: same
// address taken by: R123Init
// call: __stdcall
//======================================================================
void r123_mes_gaikotu_mb()
{
  pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
  SceExec(0x14u, r123_mes_gaikotu_bgm_mb, 0, 2u, SCE_PRIO_2, 0);
  SceUpCut(0x2F, 0xB, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
}

//======================================================================
// r123_mes_gaikotu_bgm_down_mb
// FO: 0x00586F10 | RVA: 0x00587B10 | VA: 0x00987B10 | address: VERIFIED
// 1.1.0 FO: 0x00588330 | RVA: 0x00588F30 | VA: 0x00988F30 | code: same
// address taken by: R123Init
//======================================================================
bool r123_mes_gaikotu_bgm_down_mb()
{
  return SndRoomStrVolSet(0x2D, 0x190);
}

//======================================================================
// r123_mes_gaikotu_bgm_up_mb
// FO: 0x00586F30 | RVA: 0x00587B30 | VA: 0x00987B30 | address: VERIFIED
// 1.1.0 FO: 0x00588350 | RVA: 0x00588F50 | VA: 0x00988F50 | code: same
// address taken by: R123Init
//======================================================================
bool r123_mes_gaikotu_bgm_up_mb()
{
  return SndRoomStrVolReset(0x190);
}

//======================================================================
// R123Main
// FO: 0x00586F40 | RVA: 0x00587B40 | VA: 0x00987B40 | address: VERIFIED
// 1.1.0 FO: 0x00588360 | RVA: 0x00588F60 | VA: 0x00988F60 | code: changed
// 1.0.6 code: src_106/st1/r123.cpp
// address taken by: prologSt1
//======================================================================
void R123Main()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R123_WORK_mb *r123Work;
  cDataUnit **dataUnits;
  char *nameChangeRet;
  cDataUnit **p_dataUnits;
  char *nameChangeRet2;
  ROOM_SAVE_DATA *roomSave;
  ROOM_SAVE_DATA *roomSave2;
  R123_WORK_mb *r123Work2;
  float objPtr30MaxFrame;
  float v10;
  GLOBAL_WK *game;
  DWORD flagsRoomCheckBitRet;
  uint32_t *pRoom;
  float start_seq_frame;

  if ( !g_R123_work->texRenderMgr_0->m_Be_flg_0 )
    r123_setTexRender();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0
    && SceAtHitCheck(6u) )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    r123Work = g_R123_work;
    dataUnits = g_R123_work->dataUnits_40;
    if ( !g_R123_work->dataUnits_40[0] )
    {
      dataUnits = g_R123_work->dataUnits_40;
      nameChangeRet = EventMgr::NameChange(&EvtMgr, off_82E0C0);
      *dataUnits = cDataCtrl::setData(&DC, nameChangeRet);
      r123Work = g_R123_work;
    }
    if ( *dataUnits )
    {
      cDataUnit::setCommand(*dataUnits, CMND_ARAM_LOAD, 0, 0);
      r123Work = g_R123_work;
    }
    p_dataUnits = &r123Work->dataUnits_40[3];
    if ( !r123Work->dataUnits_40[3] )
    {
      p_dataUnits = &r123Work->dataUnits_40[3];
      nameChangeRet2 = EventMgr::NameChange(&EvtMgr, off_82E0CC);
      *p_dataUnits = cDataCtrl::setData(&DC, nameChangeRet2);
    }
    if ( *p_dataUnits )
      cDataUnit::setCommand(*p_dataUnits, CMND_ARAM_LOAD, 0, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0
    && (SceAtHitCheck(7u) || SceAtHitCheck(8u)) )
  {
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave->save_flg_4[0] |= 0x40000000u;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0
    && !SceAtHitCheck(0xDu)
    && (pG->Flags_STATUS_0_501C[0] & STA_EVENT) == 0 )
  {
    roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave2->save_flg_4[0] |= 0x80000u;
    SndStrReq(1, 4, 4u, 0x78, 0, 0.0);
    SndStrReq(1, 5, 4u, 0x78, 0, 0.0);
    SndStrReq(1, 6, 4u, 0x78, 0, 0.0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    r123Work2 = g_R123_work;
    objPtr30MaxFrame = g_R123_work->objPtr30MaxFrame_80;
    if ( objPtr30MaxFrame == 0.0 )
    {
      game = pG;
      if ( (pG->Flags_STATUS_2_5024[0] & STA_PL_DONT_FIRE) != 0
        && (Key.btn_trg_20.lo & 0x80) != 0
        && g_R123_work->objSmdPtr_28[2]
        && g_R123_work->objSmdPtr_28[3] )
      {
        flagsRoomCheckBitRet = Flags_ROOM_CheckBit(0x41u);
        pRoom = game->pRoom_40;
        start_seq_frame = 0.0;
        if ( flagsRoomCheckBitRet )
        {
          MotionSetCore(
            r123Work2->objSmdPtr_28[2],
            &r123Work2->objSmdPtr_28[2]->Motion_1D8,
            (uint16_t *)((char *)pRoom + pRoom[0x35]),
            0,
            0xAu,
            (MOTION_FLAGS_mb)5u,
            start_seq_frame,
            0);
          g_R123_work->SndHandleId_84 = SndCall(6u, 6u, &g_R123_work->objSmdPtr_28[2]->pos_94, 0, 0, 0);
          MessageControl::MesSet(
            &cMesCtrl,
            0x34u,
            0x64,
            0x147 - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
            0x52u,
            0,
            0,
            5);
        }
        else
        {
          MotionSetCore(
            r123Work2->objSmdPtr_28[3],
            &r123Work2->objSmdPtr_28[3]->Motion_1D8,
            (uint16_t *)((char *)pRoom + pRoom[0x36]),
            0,
            0xAu,
            (MOTION_FLAGS_mb)5u,
            start_seq_frame,
            0);
          g_R123_work->SndHandleId_84 = SndCall(6u, 5u, &g_R123_work->objSmdPtr_28[2]->pos_94, 0, 0, 0);
          MessageControl::MesSet(
            &cMesCtrl,
            0x33u,
            0x64,
            0x147 - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
            0x52u,
            0,
            0,
            5);
        }
        LODWORD(g_R123_work->objPtr30MaxFrame_80) = (int64_t)MotionGetMaxFrame(&g_R123_work->objSmdPtr_28[2]->Motion_1D8);
      }
    }
    else
    {
      LODWORD(v10) = LODWORD(objPtr30MaxFrame) - 1;
      g_R123_work->objPtr30MaxFrame_80 = v10;
      if ( v10 == 0.0 )
      {
        MotionSetCore(
          r123Work2->objSmdPtr_28[2],
          &r123Work2->objSmdPtr_28[2]->Motion_1D8,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]),
          0,
          0xAu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        MotionSetCore(
          g_R123_work->objSmdPtr_28[3],
          &g_R123_work->objSmdPtr_28[3]->Motion_1D8,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
          0,
          0xAu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      }
    }
  }
}

//======================================================================
// r123_Sce_zombi_dead
// FO: 0x005874A0 | RVA: 0x005880A0 | VA: 0x009880A0 | address: VERIFIED
// 1.1.0 FO: 0x005888C0 | RVA: 0x005894C0 | VA: 0x009894C0 | code: same
// address taken by: R123Init
//======================================================================
void r123_Sce_zombi_dead(cEm *pParent)
{
  cEm *em_0x3;
  R123_WORK_mb *r123Work;
  cDataUnit **p_dataUnits;
  char *nameChangeRet;
  ROOM_SAVE_DATA *RoomSavePtr;
  EvdHead *addr;
  Event *ppEvt;
  Vec pos;
  float v9;
  float v10;
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;

  if ( !pParent || pParent == errEm )
  {
    cLog::err_nullsubver(0, 0, "r100_Sce_zombi_dead : non em");
  }
  else
  {
    pParent->setNoSuspend(pParent, 0);
    while ( cEm::checkStatus(pParent, EM_STATUS_ACTIVE) )
      SceSleep(1u);
    while ( !SceCheckEventStart() )
      SceSleep(1u);
    SceEventStart(0);
    SndRoomStrStop(0);
    cDataCtrl::setAramSort(&DC, 0);
    r123_em_set_mb();
    if ( r123_readEvent_mb(3, 1, (uint32_t **)&addr) )
    {
      EventMgr::SetEvt(&EvtMgr, addr, &ppEvt);
      ppEvt->StatusFlag_44 |= 0x800u;
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      if ( g_R123_work->dataUnits_40[3] )
      {
        GXCommandQueue_EnqueueCmd(0xD100200);
        GXCommandQueue_EnqueueCmd(0xE100200);
        cDataUnit::setCommand(g_R123_work->dataUnits_40[3], CMND_CLEAR_DATA, 0, 0);
      }
    }
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
    {
      em_0x3 = g_R123_work->em_0x3_8;
      if ( em_0x3 != errEm )
        em_0x3->setNoSuspend(em_0x3, 0);
    }
    g_R123_work->em_0x4_C->setNoSuspend(g_R123_work->em_0x4_C, 0);
    g_R123_work->em_0x5_10->setNoSuspend(g_R123_work->em_0x5_10, 0);
    r123Work = g_R123_work;
    g_R123_work->em_0x4_C->flag_3D0 |= 1u;
    r123Work->em_0x5_10->flag_3D0 |= 1u;
    pG->Em_list_5410[4].set_3 = 0;
    pG->Em_list_5410[5].set_3 = 0;
    r123_Car_pos_move_mb();
    SceSleep(1u);
    r123_trap_set_mb();
    pos.x = 750.0;
    pos.y = 0.0;
    pos.z = -750.0;
    v12 = -750.0;
    v15 = -750.0;
    v17 = -750.0;
    v9 = 750.0;
    v11 = 750.0;
    v14 = 750.0;
    v10 = 0.0;
    v13 = 0.0;
    v16 = 0.0;
    if ( SceAtCreateExecAt(
           pParent,
           &pos,
           1000.0,
           1,
           8,
           1,
           SCE_PRIO_1,
           0.0,
           0.0,
           ACT_CHECK,
           SCE_LEVEL_ANY,
           r123_MesGanado_mb,
           0,
           2) == 0xFFFFFFFF )
      cLog::err_nullsubver(0, 0, "move : SceAt no create");
    SceAtSetEnable(1u, 1);
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r123_GakeEvent_mb, 0, 1u);
    p_dataUnits = &g_R123_work->dataUnits_40[4];
    if ( !g_R123_work->dataUnits_40[4] )
    {
      p_dataUnits = &g_R123_work->dataUnits_40[4];
      nameChangeRet = EventMgr::NameChange(&EvtMgr, off_82E0D0);
      *p_dataUnits = cDataCtrl::setData(&DC, nameChangeRet);
    }
    if ( *p_dataUnits )
      cDataUnit::setCommand(*p_dataUnits, CMND_ARAM_LOAD, 0, 0);
    SetSstDispFlag(0x11u, 1);
    SceAtSetEnable(0xCu, 0);
    SceAtSetEnable(0x19u, 0);
    SceAtSetEnable(0x1Au, 0);
    SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r123_MesBrige_mb, 0, 1u);
    SceAtSetEnable(0x1Cu, 1);
    SceAtSetEnable(0x1Eu, 0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x200000u;
    pG->Flags_SCENARIO_0_52CC[0] |= SCF_R100_KILL_GANADE_1ST;
    pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
    cDataCtrl::setAramSort(&DC, 1);
    SceEventEnd(0);
    OpeSetOpenTerm(OpeMdtNo_OC102, 0, -81500.0, 860.0, -38900.0, 1.6);
  }
}

//======================================================================
// R123Init
// FO: 0x00587950 | RVA: 0x00588550 | VA: 0x00988550 | address: VERIFIED
// 1.1.0 FO: 0x00588D70 | RVA: 0x00589970 | VA: 0x00989970 | code: same
// address taken by: prologSt1
//======================================================================
void R123Init()
{
  MODULE_DAT *moduleDat;
  cObj *obj2;
  cObj *obj3;
  ROOM_SAVE_DATA *RoomSavePtr;
  cDataUnit **dataUnits;
  char *nameChangeRet;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cEm *em2;
  cObj *obj4;
  R123_WORK_mb *r123Work;
  cObj *obj5;
  cDataUnit **p_dataUnits;
  char *nameChangeRet2;
  cObj *obj6;
  cModelInfo *modelInfo;
  cObj *obj7;
  cModelInfo *modelInfo2;
  cEm *em_0x12;
  ROOM_SAVE_DATA *roomSave;
  cEm v22;
  EM_LIST pData;
  Vec pos;
  Vec ang;

  pG->Flags_SCENARIO_1_52D0[0] |= SCF_R120_EVENT_CANCEL;
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  dword_E7D628 = 0;
  g_R123_work = (R123_WORK_mb *)mem_calloc(0x88u, 0, 0, 1, 0xDu);
  EmReadSearch(0x12u, 0, 0);
  pos.x = 45442.0;
  pos.y = -430.0;
  pos.z = -8800.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  moduleDat = SearchEmModule(0x12u);
  if ( moduleDat )
  {
    cEm::cEm(&v22);
    v22.pFile_380 = moduleDat->pData_84;
    obj2 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x31],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x32],
           &pos,
           &ang,
           0x10u,
           1);
    g_R123_work->objSmdPtr_28[4] = obj2;
    obj2->be_flag_4 |= 0x1000u;
    obj3 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x33],
           (uint32_t)v22.pFile_380 + *((uint32_t *)v22.pFile_380 + 0x255),
           &pos,
           &ang,
           0x10u,
           1);
    obj3->be_flag_4 |= 0x1000u;
    SetSstDispFlag(0x12u, 1);
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  dataUnits = g_R123_work->dataUnits_40;
  if ( !g_R123_work->dataUnits_40[0] )
  {
    dataUnits = g_R123_work->dataUnits_40;
    nameChangeRet = EventMgr::NameChange(&EvtMgr, off_82E0C0);
    *dataUnits = cDataCtrl::setData(&DC, nameChangeRet);
  }
  if ( *dataUnits )
    cDataUnit::setCommand(*dataUnits, CMND_ARAM_LOAD, 0, 0);
  ObjPtr = SmdGetObjPtr(0x37);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  scrObj = SmdGetObjPtr(0x38);
  if ( scrObj )
    scrObj->be_flag_4 &= ~2u;
  scrObj2 = SmdGetObjPtr(0x23);
  if ( scrObj2 )
    scrObj2->be_flag_4 |= 2u;
  scrObj3 = SmdGetObjPtr(0x44);
  if ( scrObj3 )
    scrObj3->be_flag_4 |= 2u;
  r123_setTexRender();
  SceAtSetEnable(1u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    *(uint16_t *)&pData.id_1 = 0x12;
    pData.set_3 = 0x13;
    pData.flag_4 = 0x21000020;
    *(uint32_t *)&pData.s_pos_C.x = 0x56E1AD;
    *(uint32_t *)&pData.s_pos_C.z = 0xF1BE;
    *(uint32_t *)&pData.s_ang_12.y = 0x2000;
    pData.hp_8 = 0x1F4;
    pData.Guard_r_1A = 0xA;
    pData.Character_B = 0;
    em2 = EmSetEvent(&pData);
    g_R123_work->em_0x12_4 = em2;
    if ( !em2 || em2 == errEm )
      cLog::err_nullsubver(0, 0, "R100Init : set failed");
    cEm::cEm(&v22);
    v22.pFile_380 = EmReadSearch(0x12u, 0, 0);
    EventMgr::SetBin(&EvtMgr, "em/pl07/pl0700a.bin", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26], 0, 2);
    EventMgr::SetBin(&EvtMgr, "em/pl07/pl0700.bin", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24], 0, 2);
    EventMgr::SetBin(&EvtMgr, "em/pl07/pl0700.tpl", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25], 0, 2);
    EventMgr::SetBin(&EvtMgr, "obj/objmodel/obm2a00.bin", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1D], 0, 2);
    EventMgr::SetBin(&EvtMgr, "obj/objmodel/obm2a00.tpl", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1E], 0, 2);
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r100s03_func", Evt_R100S03_Func_R123);
  ang.x = -102497.0;
  ang.y = -687.0;
  ang.z = 1953.0;
  pos.x = 0.0;
  pos.y = 0.81232858;
  pos.z = 0.0;
  obj4 = SetObjSmd(
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1D],
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1E],
          &ang,
          &pos,
          0x10u,
          1);
  r123Work = g_R123_work;
  g_R123_work->objSmdPtr_28[0] = obj4;
  if ( !obj4 )
    goto LABEL_21;
  obj4->be_flag_4 |= 0x10u;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xA].ang_A0.x = 0.43633232;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.x = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.y = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.z = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.x = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.y = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.z = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.x = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.y = 0.0;
  r123Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.z = 0.0;
  cModel::partsMatCalc(r123Work->objSmdPtr_28[0]);
  obj4->setNoSuspend(obj4, 0);
  ang.x = -60821.0;
  ang.y = -55.0;
  ang.z = -17230.0;
  pos.x = 0.0;
  pos.y = -1.5009832;
  pos.z = 0.0;
  obj5 = SetObjSmd(
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
          &ang,
          &pos,
          0x10u,
          1);
  g_R123_work->objSmdPtr_28[1] = obj5;
  if ( !obj5 )
    goto LABEL_21;
  obj5->be_flag_4 |= 0x10u;
  obj5->setNoSuspend(obj5, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    SetSstDispFlag(0x11u, 0);
    ang.x = -102497.0;
    ang.y = -687.0;
    ang.z = 1953.0;
    pos.x = 0.0;
    pos.y = 0.81232858;
    pos.z = 0.0;
    obj6 = SetObjSmd(
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
            &ang,
            &pos,
            0x10u,
            1);
    g_R123_work->objSmdPtr_28[2] = obj6;
    if ( obj6 )
    {
      modelInfo = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]),
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x28]);
      if ( modelInfo )
        cModel::addModel(obj6, modelInfo);
      g_R123_work->objSmdPtr_28[2]->ot_type_12F = 4;
      MotionSetCore(
        obj6,
        &obj6->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      obj6->setNoSuspend(obj6, 0);
      obj7 = SetObjSmd(
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26],
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
              &ang,
              &pos,
              0x10u,
              1);
      g_R123_work->objSmdPtr_28[3] = obj7;
      if ( obj7 )
      {
        modelInfo2 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]),
                (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2A]);
        if ( modelInfo2 )
          cModel::addModel(obj7, modelInfo2);
        g_R123_work->objSmdPtr_28[3]->ot_type_12F = 4;
        MotionSetCore(
          obj7,
          &obj7->Motion_1D8,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        obj7->setNoSuspend(obj7, 0);
        goto LABEL_35;
      }
    }
LABEL_21:
    cLog::err_nullsubver(0, 0, "R100Init : set failed");
    return;
  }
  r123_Car_pos_move_mb();
  r123_trap_set_mb();
  SceAtSetEnable(1u, 1);
  SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r123_GakeEvent_mb, 0, 1u);
  p_dataUnits = &g_R123_work->dataUnits_40[4];
  if ( !g_R123_work->dataUnits_40[4] )
  {
    p_dataUnits = &g_R123_work->dataUnits_40[4];
    nameChangeRet2 = EventMgr::NameChange(&EvtMgr, off_82E0D0);
    *p_dataUnits = cDataCtrl::setData(&DC, nameChangeRet2);
  }
  if ( *p_dataUnits )
    cDataUnit::setCommand(*p_dataUnits, CMND_ARAM_LOAD, 0, 0);
LABEL_35:
  SceAtSetEnable(0xAu, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
  {
    r123_em_set_mb();
  }
  else
  {
    em_0x12 = g_R123_work->em_0x12_4;
    if ( em_0x12 && em_0x12 != errEm )
      SceExecLinkEmDead(em_0x12, 0x14u, (void (__cdecl *)(void *))r123_Sce_zombi_dead, em_0x12, 0);
  }
  SceAtSetEnable(0xAu, 1);
  SceExec(0x14u, r123_Sce_look_mb, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r123_WindowBreakCk_mb, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r123_DoorCk_mb, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r123_StreanChk_mb, 0, 0, SCE_PRIO_2, 0);
  SceAtDataSet_exec(0x15u, SCE_LEVEL_ANY, 0, r123_HouseEvent_mb, 0, 1u);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r123_MesTruck_mb, 0, 1u);
  SceAtDataSet_exec(0x19u, SCE_LEVEL_ANY, 0, r123_MesCar00_mb, 0, 1u);
  SceAtDataSet_exec(0x1Au, SCE_LEVEL_ANY, 0, r123_MesCar01_mb, 0, 1u);
  SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r123_MesDoor_mb, 0, 1u);
  SceAtSetEnable(0xBu, 0);
  SceAtDataSet_exec(0x1Bu, SCE_LEVEL_ANY, 0, r123_EventBrige_mb, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
  {
    SceAtSetEnable(0xCu, 0);
    SceAtSetEnable(0x19u, 0);
    SceAtSetEnable(0x1Au, 0);
    SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r123_MesBrige_mb, 0, 1u);
    SceAtSetEnable(0x1Cu, 1);
    SceAtSetEnable(0x1Eu, 0);
  }
  else
  {
    SceAtSetEnable(0x1Cu, 0);
    SceAtSetEnable(0x1Eu, 1);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) == 0 )
  {
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave->save_flg_4[0] |= 0x40000u;
    SeAtSetOnOff(2u, 0);
    SceExec(0x14u, r123_StartEvent_mb, 0, 0, SCE_PRIO_2, 0);
  }
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_7ACF78);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM0, &stru_7ACFC0);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM1, &stru_7AD008);
  SceAtDataSet_exec(0x16u, SCE_LEVEL_ANY, 0, r123_mes_gaikotu_mb, 0, 1u);
  SceAtDataSet_exec(0x22u, SCE_LEVEL_ANY, 0, r123_mes_gaikotu_bgm_down_mb, 0, 1u);
  SceAtDataSet_exec(0x23u, SCE_LEVEL_ANY, 0, r123_mes_gaikotu_bgm_up_mb, 0, 1u);
  if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R100_OFFICERS_FOUND) != 0 )
    SceAtSetEnable(1u, 0);
}

//======================================================================
// dynInit_flt_E7D62C_plusPi_702660
// FO: 0x00701A60 | RVA: 0x00702660 | VA: 0x00B02660 | address: VERIFIED
// 1.1.0 FO: 0x00702DB0 | RVA: 0x007039B0 | VA: 0x00B039B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D62C_plusPi_702660()
{
  flt_E7D62C = flt_82E104 + 3.141592741012573;
}

