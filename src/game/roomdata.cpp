// game/roomdata.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 25 | FO 0x002AF2B0 .. 0x006FD600

#include "bio4.h"

// ---- Globals used only by this file ----
ROOM_DATA_TBL Room_data_tbl[10] = // EXE VA 0x00C107F0 (1.1.0: 0x00C13FD0) LIKELY
{
  { &St0_data_tbl, 67u },
  { &St1_data_tbl, 56u },
  { &St2_data_tbl, 64u },
  { &St3_data_tbl, 78u },
  { &St4_data_tbl, 18u },
  { &St5_data_tbl, 65u },
  { &St6_data_tbl, 32u },
  { &St7_data_tbl, 64u },
  { NULL, 0u },
  { NULL, 0u }
};
float flt_814488 = 1.5707964; // weak | EXE VA 0x00C10CA8 (1.1.0: 0x00C14488) VERIFIED
float flt_867598; // weak | EXE VA 0x00C63D0C (1.1.0: 0x00C67598) VERIFIED

//======================================================================
// cRoomData::getSaveNum
// FO: 0x002AF2B0 | RVA: 0x002AFEB0 | VA: 0x006AFEB0 | address: VERIFIED
// 1.1.0 FO: 0x002AF910 | RVA: 0x002B0510 | VA: 0x006B0510 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint16_t cRoomData::getSaveNum(cRoomData *this)
{
  return this->m_SaveNum[0];
}

//======================================================================
// cRoomData::save
// FO: 0x002AF2D0 | RVA: 0x002AFED0 | VA: 0x006AFED0 | address: VERIFIED
// 1.1.0 FO: 0x002AF930 | RVA: 0x002B0530 | VA: 0x006B0530 | code: same
// called by: cGameSave::save
// does: Copies the saved state of the rooms into the save data.
// call: __thiscall
//======================================================================
void cRoomData::save(cRoomData *this, ROOM_SAVE_HEAD *p)
{
  memcpy(p, this->m_pRoomSaveHead_1C, 0xD8 * this->m_SaveNum[0] + 0x10);
}

//======================================================================
// cRoomData::load
// FO: 0x002AF300 | RVA: 0x002AFF00 | VA: 0x006AFF00 | address: VERIFIED
// 1.1.0 FO: 0x002AF960 | RVA: 0x002B0560 | VA: 0x006B0560 | code: same
// called by: cGameSave::load
// does: Restores the saved state of the rooms.
// call: __thiscall
//======================================================================
void cRoomData::load(cRoomData *this, ROOM_SAVE_HEAD *p)
{
  cRoomData *roomData;
  ROOM_SAVE_DATA *data2;
  int v4;
  int v5;
  ROOM_SAVE_DATA *pRoomSaveData;
  ROOM_SAVE_DATA *roomSave;
  int v9;

  roomData = this;
  data2 = p->data_10;
  v9 = 0;
  if ( p->room_num_4 )
  {
    while ( 1 )
    {
      v4 = roomData->m_SaveNum[0];
      v5 = 0;
      if ( roomData->m_SaveNum[0] )
      {
        pRoomSaveData = roomData->m_pRoomSaveData_20;
        roomSave = pRoomSaveData;
        while ( data2->RoomNo_0 != roomSave->RoomNo_0 )
        {
          ++v5;
          ++roomSave;
          if ( v5 >= v4 )
            goto LABEL_10;
        }
        qmemcpy(&pRoomSaveData[v5], data2, sizeof(ROOM_SAVE_DATA));
      }
LABEL_10:
      ++data2;
      if ( ++v9 >= p->room_num_4 )
        break;
      roomData = this;
    }
  }
}

//======================================================================
// cRoomData::clear
// FO: 0x002AF3A0 | RVA: 0x002AFFA0 | VA: 0x006AFFA0 | address: VERIFIED
// 1.1.0 FO: 0x002AFA00 | RVA: 0x002B0600 | VA: 0x006B0600 | code: same
// called by: cGameSave::load, cRoomData::clear_0
// call: __thiscall
//======================================================================
void cRoomData::clear(cRoomData *this, ROOM_SAVE_HEAD *p)
{
  ROOM_SAVE_HEAD *roomSaveHead;
  int v4;
  ROOM_SAVE_DATA *pRoomSaveData;
  ROOM_SAVE_DATA *pRoomSaveData2;
  uint32_t v7;
  uint16_t RoomNo;
  uint32_t i;
  ROOM_SAVE_DATA *data2;

  roomSaveHead = p;
  data2 = p->data_10;
  for ( i = 0; i < roomSaveHead->room_num_4; ++i )
  {
    v4 = 0;
    if ( this->m_SaveNum[0] )
    {
      pRoomSaveData = this->m_pRoomSaveData_20;
      while ( data2->RoomNo_0 != pRoomSaveData->RoomNo_0 )
      {
        ++v4;
        ++pRoomSaveData;
        if ( v4 >= this->m_SaveNum[0] )
          goto LABEL_8;
      }
      pRoomSaveData2 = this->m_pRoomSaveData_20;
      v7 = v4;
      RoomNo = pRoomSaveData2[v7].RoomNo_0;
      bzero(&pRoomSaveData2[v7], 0xD8u);
      this->m_pRoomSaveData_20[v7].RoomNo_0 = RoomNo;
      roomSaveHead = p;
    }
LABEL_8:
    ++data2;
  }
}

//======================================================================
// cRoomData::clear_0
// FO: 0x002AF450 | RVA: 0x002B0050 | VA: 0x006B0050 | address: VERIFIED
// 1.1.0 FO: 0x002AFAB0 | RVA: 0x002B06B0 | VA: 0x006B06B0 | code: same
// GameCube name: cRoomData::clear
// called by: MovieBrowserExec, R121Event
// call: __thiscall
//======================================================================
void cRoomData::clear_0(cRoomData *this)
{
  if ( this->m_pRoomSaveHead_1C )
    cRoomData::clear(this, this->m_pRoomSaveHead_1C);
}

//======================================================================
// cRoomData::checkRoomRange
// FO: 0x002AF470 | RVA: 0x002B0070 | VA: 0x006B0070 | address: VERIFIED
// 1.1.0 FO: 0x002AFAD0 | RVA: 0x002B06D0 | VA: 0x006B06D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cRoomData::checkRoomRange(cRoomData *this, uint8_t stage, uint8_t room)
{
  return stage < 0xAu && room < (uint32_t)Room_data_tbl[stage].tbl_size_4 && Room_data_tbl[stage].pData_0;
}

//======================================================================
// cRoomData::checkRelRead
// FO: 0x002AF4C0 | RVA: 0x002B00C0 | VA: 0x006B00C0 | address: VERIFIED
// 1.1.0 FO: 0x002AFB20 | RVA: 0x002B0720 | VA: 0x006B0720 | code: same
// called by: StageSet
// call: __thiscall
//======================================================================
bool cRoomData::checkRelRead(cRoomData *this, uint16_t room_no)
{
  ROOM_DATA *pData2;
  uint16_t rel_file;
  bool result;

  result = 0;
  if ( HIBYTE(room_no) < 0xAu && (uint8_t)room_no < (uint32_t)Room_data_tbl[HIBYTE(room_no)].tbl_size_4 )
  {
    pData2 = Room_data_tbl[HIBYTE(room_no)].pData_0;
    if ( pData2 )
    {
      rel_file = pData2[(uint8_t)room_no].rel_file_2;
      if ( rel_file )
      {
        if ( rel_file != this->m_RelNo_24 )
          return 1;
      }
    }
  }
  return result;
}

//======================================================================
// bitset_set_2B0130
// FO: 0x002AF530 | RVA: 0x002B0130 | VA: 0x006B0130 | address: VERIFIED
// 1.1.0 FO: 0x002AFB90 | RVA: 0x002B0790 | VA: 0x006B0790 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint16_t *bitset_set_2B0130(uint16_t *this, uint32_t a2)
{
  uint16_t *result;

  result = this;
  if ( a2 < 0x10 )
    *this |= 1 << a2;
  return result;
}

//======================================================================
// bitset_clear_2B0160
// FO: 0x002AF560 | RVA: 0x002B0160 | VA: 0x006B0160 | address: VERIFIED
// 1.1.0 FO: 0x002AFBC0 | RVA: 0x002B07C0 | VA: 0x006B07C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint16_t *bitset_clear_2B0160(uint16_t *this, uint32_t a2)
{
  uint16_t *result;

  result = this;
  if ( a2 < 0x10 )
    *this &= ~(1 << a2);
  return result;
}

//======================================================================
// bitset_test_2B0190
// FO: 0x002AF590 | RVA: 0x002B0190 | VA: 0x006B0190 | address: VERIFIED
// 1.1.0 FO: 0x002AFBF0 | RVA: 0x002B07F0 | VA: 0x006B07F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int bitset_test_2B0190(uint16_t *this, uint32_t a2)
{
  if ( a2 < 0x10 )
    return *this & (1 << a2);
  else
    return 0;
}

//======================================================================
// clear1Fields_2B01C0
// FO: 0x002AF5C0 | RVA: 0x002B01C0 | VA: 0x006B01C0 | address: VERIFIED
// 1.1.0 FO: 0x002AFC20 | RVA: 0x002B0820 | VA: 0x006B0820 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int clear1Fields_2B01C0(uint16_t *this)
{
  *this = 0;
  return 0;
}

//======================================================================
// cRoomData::init
// FO: 0x002AF5D0 | RVA: 0x002B01D0 | VA: 0x006B01D0 | address: VERIFIED
// 1.1.0 FO: 0x002AFC30 | RVA: 0x002B0830 | VA: 0x006B0830 | code: same
// called by: systemRestartInit
// does: Counts the rooms in Room_data_tbl and allocates their saved state.
// call: __thiscall
//======================================================================
void cRoomData::init(cRoomData *this)
{
  uint32_t v2;
  uint32_t v3;
  int v4;
  int v5;
  uint16_t v6;
  uint16_t v7;
  ROOM_SAVE_HEAD *roomSaveHead;
  int v9;
  uint32_t i;
  uint8_t v11;
  int v12;
  int v13;
  int v14;

  v2 = 0;
  v3 = 0;
  this->m_pModule_10 = 0;
  this->m_pModule_bss_14 = 0;
  this->m_RelNo_24 = 0;
  this->m_RoomNum = 0;
  do
  {
    if ( Room_data_tbl[v3].pData_0 )
      this->m_RoomNum += Room_data_tbl[v3].tbl_size_4;
    ++v3;
  }
  while ( v3 < 0xA );
  *(uint32_t *)this->m_SaveNum = 0;
  this->m_SaveNum[2] = 0;
  do
  {
    v4 = 0;
    v5 = 0;
    while ( (uint8_t)v4 < (uint32_t)Room_data_tbl[(uint8_t)v2].tbl_size_4
         && Room_data_tbl[(uint8_t)v2].pData_0 )
    {
      if ( Room_data_tbl[v2].pData_0[v5].save_flg_0 != 1 )
        goto LABEL_19;
      if ( v2 - 1 > 2 )
      {
        if ( v2 == 5 )
        {
          v7 = this->m_SaveNum[2];
          if ( !v7 )
            this->m_SaveNum[4] = this->m_SaveNum[0];
          this->m_SaveNum[2] = v7 + 1;
        }
        ++this->m_SaveNum[0];
LABEL_19:
        ++v4;
        ++v5;
      }
      else
      {
        v6 = this->m_SaveNum[1];
        if ( !v6 )
          this->m_SaveNum[3] = this->m_SaveNum[0];
        ++this->m_SaveNum[0];
        ++v4;
        this->m_SaveNum[1] = v6 + 1;
        ++v5;
      }
    }
    ++v2;
  }
  while ( v2 < 0xA );
  roomSaveHead = (ROOM_SAVE_HEAD *)mem_calloc(0xD8 * this->m_SaveNum[0] + 0x10, 0, 0, 1, 0xDu);
  v9 = 0xD8 * this->m_SaveNum[0] + 0x10;
  this->m_pRoomSaveHead_1C = roomSaveHead;
  roomSaveHead->data_size_0 = v9;
  this->m_pRoomSaveHead_1C->room_num_4 = this->m_SaveNum[0];
  this->m_pRoomSaveData_20 = this->m_pRoomSaveHead_1C->data_10;
  v14 = 0;
  for ( i = 0; i < 0xA; ++i )
  {
    v11 = 0;
    v12 = v14;
    v13 = 0;
    while ( v11 < (uint32_t)Room_data_tbl[(uint8_t)i].tbl_size_4
         && Room_data_tbl[(uint8_t)i].pData_0 )
    {
      if ( Room_data_tbl[i].pData_0[v13].save_flg_0 == 1 )
      {
        ++v14;
        HIBYTE(this->m_pRoomSaveData_20[v12].RoomNo_0) = i;
        LOBYTE(this->m_pRoomSaveData_20[v12++].RoomNo_0) = v11;
      }
      ++v11;
      ++v13;
    }
  }
}
// 2B087A: conditional instruction was optimized away because cl.1<Au
// 2B0963: conditional instruction was optimized away because cl.1<Au

//======================================================================
// cRoomData::getRoomSavePtr
// FO: 0x002AF7C0 | RVA: 0x002B03C0 | VA: 0x006B03C0 | address: VERIFIED
// 1.1.0 FO: 0x002AFE20 | RVA: 0x002B0A20 | VA: 0x006B0A20 | code: same
// called by: EmReset::init, EmReset::set, Evt_R119S00_Func, Evt_R119S00_Func_R131, Evt_R119S00_Func_R132, Evt_R206S00_Func_R50C, Evt_R30AS00_Func_R512, Evt_R317S03_Func (+1084 more)
// does: Returns the saved state of a room, or 0 if the room has none.
// call: __thiscall
//======================================================================
ROOM_SAVE_DATA *cRoomData::getRoomSavePtr(cRoomData *this, uint16_t room_no)
{
  ROOM_DATA *pData2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v8;
  int room_noa;

  if ( HIBYTE(room_no) >= 0xAu )
    return 0;
  v8 = HIBYTE(room_no);
  if ( (uint8_t)room_no >= (uint32_t)Room_data_tbl[HIBYTE(room_no)].tbl_size_4 )
    return 0;
  pData2 = Room_data_tbl[HIBYTE(room_no)].pData_0;
  v3 = 0;
  if ( !pData2 )
    return 0;
  v4 = (uint8_t)room_no;
  if ( !pData2[(uint8_t)room_no].save_flg_0 )
    return 0;
  room_noa = 0;
  while ( 2 )
  {
    v5 = 0;
    v6 = 0;
    while ( (uint8_t)v5 < (uint32_t)Room_data_tbl[(uint8_t)v3].tbl_size_4
         && Room_data_tbl[(uint8_t)v3].pData_0 )
    {
      if ( Room_data_tbl[v3].pData_0[v6].save_flg_0 == 1 )
      {
        if ( v8 == v3 && v4 == v5 )
          return &this->m_pRoomSaveData_20[room_noa];
        ++room_noa;
      }
      ++v5;
      ++v6;
    }
    if ( (uint32_t)++v3 < 0xA )
      continue;
    break;
  }
  return 0;
}
// 2B0A79: conditional instruction was optimized away because bl.1<Au

//======================================================================
// cRoomData::execInitFunc
// FO: 0x002AF8C0 | RVA: 0x002B04C0 | VA: 0x006B04C0 | address: VERIFIED
// 1.1.0 FO: 0x002AFF20 | RVA: 0x002B0B20 | VA: 0x006B0B20 | code: same
// called by: ScenarioRoomInit
// does: Runs the init function of a room (from Room_data_tbl). This is where each room's own code starts.
// call: __thiscall
//======================================================================
void cRoomData::execInitFunc(cRoomData *this, uint16_t room_no)
{
  uint8_t v2;
  ROOM_DATA *pData2;
  void (*pInit)(void);

  if ( MovDemoGet() == 1 )
    v2 = MovDemoRoomGet();
  else
    v2 = room_no;
  if ( HIBYTE(room_no) < 0xAu && (uint8_t)room_no < (uint32_t)Room_data_tbl[HIBYTE(room_no)].tbl_size_4 )
  {
    pData2 = Room_data_tbl[HIBYTE(room_no)].pData_0;
    if ( pData2 )
    {
      pInit = pData2[v2].pInit_4;
      if ( pInit )
        pInit();
    }
  }
}

//======================================================================
// cRoomData::execMainFunc
// FO: 0x002AF940 | RVA: 0x002B0540 | VA: 0x006B0540 | address: VERIFIED
// 1.1.0 FO: 0x002AFFA0 | RVA: 0x002B0BA0 | VA: 0x006B0BA0 | code: same
// called by: ScenarioMove
// does: Runs the per-frame function of a room (from Room_data_tbl).
// call: __thiscall
//======================================================================
void cRoomData::execMainFunc(cRoomData *this, uint16_t room_no)
{
  uint8_t v2;
  ROOM_DATA *pData2;
  void (*pMain)(void);

  if ( MovDemoGet() == 1 )
    v2 = MovDemoRoomGet();
  else
    v2 = room_no;
  if ( HIBYTE(room_no) < 0xAu && (uint8_t)room_no < (uint32_t)Room_data_tbl[HIBYTE(room_no)].tbl_size_4 )
  {
    pData2 = Room_data_tbl[HIBYTE(room_no)].pData_0;
    if ( pData2 )
    {
      pMain = pData2[v2].pMain_8;
      if ( pMain )
        pMain();
    }
  }
}

//======================================================================
// cRoomData::linkRelData
// FO: 0x002AF9C0 | RVA: 0x002B05C0 | VA: 0x006B05C0 | address: VERIFIED
// 1.1.0 FO: 0x002B0020 | RVA: 0x002B0C20 | VA: 0x006B0C20 | code: same
// called by: StageSet
// does: Loads and links the REL module of a room.
// call: __thiscall
//======================================================================
void cRoomData::linkRelData(cRoomData *this, uint16_t room_no)
{
  ROOM_DATA *pData2;
  uint16_t rel_file;
  OSModuleHeader **p_m_pModule;
  int dvdReadRet;
  int readCheckRet;
  uint32_t bssSize;

  if ( HIBYTE(room_no) < 0xAu && (uint8_t)room_no < (uint32_t)Room_data_tbl[HIBYTE(room_no)].tbl_size_4 )
  {
    pData2 = Room_data_tbl[HIBYTE(room_no)].pData_0;
    if ( pData2 )
    {
      rel_file = pData2[(uint8_t)room_no].rel_file_2;
      if ( rel_file )
      {
        this->m_RelNo_24 = rel_file;
        p_m_pModule = &this->m_pModule_10;
        dvdReadRet = DvdRead(rel_file, 0, 0, 0, 0, 0x104u);
        readCheckRet = cDvd::ReadCheck(&Dvd, dvdReadRet, 0, 0, (uint32_t *)&this->m_pModule_10);
        if ( readCheckRet == 1 )
        {
LABEL_8:
          this->m_CtrlFlag_C &= ~1u;
          bssSize = (*p_m_pModule)->bssSize_20;
          if ( bssSize )
          {
            this->m_pModule_bss_14 = mem_alloc(bssSize, 0, 0, 1, 0xDu);
            this->m_pModule_bss_bak_18 = mem_alloc((*p_m_pModule)->bssSize_20, 0, 0, 1, 0xDu);
          }
          else
          {
            this->m_pModule_bss_14 = 0;
          }
          DLL_Link(*p_m_pModule, (uint32_t *)this->m_pModule_bss_14, 1, this->m_RelNo_24);
          (*p_m_pModule)->prolog_34();
        }
        else
        {
          while ( readCheckRet >= 0 )
          {
            TaskSleep(1u);
            readCheckRet = cDvd::ReadCheck(&Dvd, dvdReadRet, 0, 0, (uint32_t *)&this->m_pModule_10);
            if ( readCheckRet == 1 )
              goto LABEL_8;
          }
          cLog::err_nullsubver(0, 0, "cRoomData::readRelData(): RelDataReadError! %s", FileTbl[this->m_RelNo_24].path);
          *p_m_pModule = 0;
          this->m_RelNo_24 = 0;
        }
      }
    }
  }
}

//======================================================================
// cRoomData::unlinkRelData
// FO: 0x002AFB60 | RVA: 0x002B0760 | VA: 0x006B0760 | address: VERIFIED
// 1.1.0 FO: 0x002B01C0 | RVA: 0x002B0DC0 | VA: 0x006B0DC0 | code: same
// called by: nobody found
// does: Unlinks and frees the REL module of the room.
// call: __thiscall
//======================================================================
void cRoomData::unlinkRelData(cRoomData *this)
{
  void *pModule_bss2;

  if ( (this->m_CtrlFlag_C & 1) == 0 )
  {
    if ( this->m_pModule_10 )
    {
      DLL_Unlink(this->m_pModule_10);
      Mem_free(this->m_pModule_10);
      pModule_bss2 = this->m_pModule_bss_14;
      this->m_pModule_10 = 0;
      if ( pModule_bss2 )
      {
        Mem_free(pModule_bss2);
        Mem_free(this->m_pModule_bss_bak_18);
        this->m_pModule_bss_14 = 0;
        this->m_pModule_bss_bak_18 = 0;
      }
    }
    this->m_RelNo_24 = 0;
  }
}

//======================================================================
// cRoomData::stopRelData
// FO: 0x002AFBD0 | RVA: 0x002B07D0 | VA: 0x006B07D0 | address: VERIFIED
// 1.1.0 FO: 0x002B0230 | RVA: 0x002B0E30 | VA: 0x006B0E30 | code: same
// called by: StageSet, SubScreenExec, systemSoftReset
// call: __thiscall
//======================================================================
void cRoomData::stopRelData(cRoomData *this)
{
  void *pModule_bss2;

  if ( (this->m_CtrlFlag_C & 1) == 0 && this->m_pModule_10 )
  {
    this->m_CtrlFlag_C |= 1u;
    pModule_bss2 = this->m_pModule_bss_14;
    if ( pModule_bss2 )
      memcpy(this->m_pModule_bss_bak_18, pModule_bss2, this->m_pModule_10->bssSize_20);
    DLL_Unlink(this->m_pModule_10);
  }
}

//======================================================================
// cRoomData::restartRelData
// FO: 0x002AFC20 | RVA: 0x002B0820 | VA: 0x006B0820 | address: VERIFIED
// 1.1.0 FO: 0x002B0280 | RVA: 0x002B0E80 | VA: 0x006B0E80 | code: same
// called by: SubScreenExitCore
// call: __thiscall
//======================================================================
void cRoomData::restartRelData(cRoomData *this)
{
  void *pModule_bss2;

  if ( (this->m_CtrlFlag_C & 1) != 0 && this->m_pModule_10 )
  {
    this->m_CtrlFlag_C &= ~1u;
    DLL_Link(this->m_pModule_10, (uint32_t *)this->m_pModule_bss_14, 1, this->m_RelNo_24);
    pModule_bss2 = this->m_pModule_bss_14;
    if ( pModule_bss2 )
      memcpy(pModule_bss2, this->m_pModule_bss_bak_18, this->m_pModule_10->bssSize_20);
  }
}

//======================================================================
// cRoomData::checkPassed
// FO: 0x002AFC80 | RVA: 0x002B0880 | VA: 0x006B0880 | address: VERIFIED
// 1.1.0 FO: 0x002B02E0 | RVA: 0x002B0EE0 | VA: 0x006B0EE0 | code: same
// called by: MerchantRoomInit, MerchantRoomInit_Ada, R11cInit, R135Init, mapColor
// does: Tells whether a room (part) was visited before.
// call: __thiscall
//======================================================================
uint8_t cRoomData::checkPassed(cRoomData *this, uint16_t room_no, uint8_t part_no)
{
  ROOM_SAVE_DATA *RoomSavePtr;
  int v4;

  RoomSavePtr = cRoomData::getRoomSavePtr(this, room_no);
  if ( RoomSavePtr )
    return RoomSavePtr->passed_flg_2 & (0x80 >> part_no);
  else
    LOBYTE(v4) = 0;
  return v4;
}

//======================================================================
// cRoomData::setPassed
// FO: 0x002AFCC0 | RVA: 0x002B08C0 | VA: 0x006B08C0 | address: VERIFIED
// 1.1.0 FO: 0x002B0320 | RVA: 0x002B0F20 | VA: 0x006B0F20 | code: same
// called by: gameRoomInit
// does: Marks a room (part) as visited.
// call: __thiscall
//======================================================================
void cRoomData::setPassed(cRoomData *this, uint16_t room_no, uint8_t part_no)
{
  ROOM_SAVE_DATA *RoomSavePtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(this, room_no);
  if ( RoomSavePtr )
    RoomSavePtr->passed_flg_2 |= 0x80 >> part_no;
}

//======================================================================
// zeroInit_2B08F0
// FO: 0x002AFCF0 | RVA: 0x002B08F0 | VA: 0x006B08F0 | address: VERIFIED
// 1.1.0 FO: 0x002B0350 | RVA: 0x002B0F50 | VA: 0x006B0F50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint16_t *zeroInit_2B08F0(uint16_t *this)
{
  *this = 0;
  return this;
}

//======================================================================
// clear1Fields_2B0900
// FO: 0x002AFD00 | RVA: 0x002B0900 | VA: 0x006B0900 | address: VERIFIED
// 1.1.0 FO: 0x002B0360 | RVA: 0x002B0F60 | VA: 0x006B0F60 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint16_t *clear1Fields_2B0900(uint16_t *this)
{
  *(this + 6) = 0;
  return this;
}

//======================================================================
// RouteCkTiming
// FO: 0x002AFD10 | RVA: 0x002B0910 | VA: 0x006B0910 | address: VERIFIED
// 1.1.0 FO: 0x002B0370 | RVA: 0x002B0F70 | VA: 0x006B0F70 | code: same
// called by: Em21RouteCk, Em22RouteCk, em10RouteCk, em25RouteCk, em29RouteCk, em2dRouteCk, em3cRouteCk
//======================================================================
bool RouteCkTiming(cEm *pEm)
{
  return pEm != pEm10Rck;
}

//======================================================================
// dynInit_flt_867598_plusPi_6FE200
// FO: 0x006FD600 | RVA: 0x006FE200 | VA: 0x00AFE200 | address: VERIFIED
// 1.1.0 FO: 0x006FE950 | RVA: 0x006FF550 | VA: 0x00AFF550 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_867598_plusPi_6FE200()
{
  flt_867598 = flt_814488 + 3.141592741012573;
}

