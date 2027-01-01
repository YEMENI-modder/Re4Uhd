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
//======================================================================
uint16_t __thiscall cRoomData::getSaveNum(cRoomData *this)
{
  return this->m_SaveNum[0];
}

//======================================================================
// cRoomData::save
// FO: 0x002AF2D0 | RVA: 0x002AFED0 | VA: 0x006AFED0 | address: VERIFIED
// 1.1.0 FO: 0x002AF930 | RVA: 0x002B0530 | VA: 0x006B0530 | code: same
// called by: cGameSave::save
//======================================================================
void __thiscall cRoomData::save(cRoomData *this, ROOM_SAVE_HEAD *p)
{
  memcpy(p, this->m_pRoomSaveHead_1C, 0xD8 * this->m_SaveNum[0] + 0x10);
}

//======================================================================
// cRoomData::load
// FO: 0x002AF300 | RVA: 0x002AFF00 | VA: 0x006AFF00 | address: VERIFIED
// 1.1.0 FO: 0x002AF960 | RVA: 0x002B0560 | VA: 0x006B0560 | code: same
// called by: cGameSave::load
//======================================================================
void __thiscall cRoomData::load(cRoomData *this, ROOM_SAVE_HEAD *p)
{
  cRoomData *v2; // eax
  ROOM_SAVE_DATA *data_10; // ebx
  int v4; // ecx
  int v5; // edi
  ROOM_SAVE_DATA *m_pRoomSaveData_20; // edx
  ROOM_SAVE_DATA *v7; // eax
  int v9; // [esp+8h] [ebp-4h]

  v2 = this;
  data_10 = p->data_10;
  v9 = 0;
  if ( p->room_num_4 )
  {
    while ( 1 )
    {
      v4 = v2->m_SaveNum[0];
      v5 = 0;
      if ( v2->m_SaveNum[0] )
      {
        m_pRoomSaveData_20 = v2->m_pRoomSaveData_20;
        v7 = m_pRoomSaveData_20;
        while ( data_10->RoomNo_0 != v7->RoomNo_0 )
        {
          ++v5;
          ++v7;
          if ( v5 >= v4 )
            goto LABEL_10;
        }
        qmemcpy(&m_pRoomSaveData_20[v5], data_10, sizeof(ROOM_SAVE_DATA));
      }
LABEL_10:
      ++data_10;
      if ( ++v9 >= p->room_num_4 )
        break;
      v2 = this;
    }
  }
}

//======================================================================
// cRoomData::clear
// FO: 0x002AF3A0 | RVA: 0x002AFFA0 | VA: 0x006AFFA0 | address: VERIFIED
// 1.1.0 FO: 0x002AFA00 | RVA: 0x002B0600 | VA: 0x006B0600 | code: same
// called by: cGameSave::load, cRoomData::clear_0
//======================================================================
void __thiscall cRoomData::clear(cRoomData *this, ROOM_SAVE_HEAD *p)
{
  ROOM_SAVE_HEAD *v2; // ebx
  int v4; // esi
  ROOM_SAVE_DATA *m_pRoomSaveData_20; // eax
  ROOM_SAVE_DATA *v6; // eax
  unsigned int v7; // esi
  uint16_t RoomNo_0; // bx
  uint32_t i; // [esp+8h] [ebp-8h]
  ROOM_SAVE_DATA *data_10; // [esp+Ch] [ebp-4h]

  v2 = p;
  data_10 = p->data_10;
  for ( i = 0; i < v2->room_num_4; ++i )
  {
    v4 = 0;
    if ( this->m_SaveNum[0] )
    {
      m_pRoomSaveData_20 = this->m_pRoomSaveData_20;
      while ( data_10->RoomNo_0 != m_pRoomSaveData_20->RoomNo_0 )
      {
        ++v4;
        ++m_pRoomSaveData_20;
        if ( v4 >= this->m_SaveNum[0] )
          goto LABEL_8;
      }
      v6 = this->m_pRoomSaveData_20;
      v7 = v4;
      RoomNo_0 = v6[v7].RoomNo_0;
      bzero(&v6[v7], 0xD8u);
      this->m_pRoomSaveData_20[v7].RoomNo_0 = RoomNo_0;
      v2 = p;
    }
LABEL_8:
    ++data_10;
  }
}

//======================================================================
// cRoomData::clear_0
// FO: 0x002AF450 | RVA: 0x002B0050 | VA: 0x006B0050 | address: VERIFIED
// 1.1.0 FO: 0x002AFAB0 | RVA: 0x002B06B0 | VA: 0x006B06B0 | code: same
// GameCube name: cRoomData::clear
// called by: MovieBrowserExec, R121Event
//======================================================================
void __thiscall cRoomData::clear_0(cRoomData *this)
{
  if ( this->m_pRoomSaveHead_1C )
    cRoomData::clear(this, this->m_pRoomSaveHead_1C);
}

//======================================================================
// cRoomData::checkRoomRange
// FO: 0x002AF470 | RVA: 0x002B0070 | VA: 0x006B0070 | address: VERIFIED
// 1.1.0 FO: 0x002AFAD0 | RVA: 0x002B06D0 | VA: 0x006B06D0 | code: same
// called by: nobody found
//======================================================================
BOOL __thiscall cRoomData::checkRoomRange(cRoomData *this, uint8_t stage, uint8_t room)
{
  return stage < 0xAu && room < (unsigned int)Room_data_tbl[stage].tbl_size_4 && Room_data_tbl[stage].pData_0;
}

//======================================================================
// cRoomData::checkRelRead
// FO: 0x002AF4C0 | RVA: 0x002B00C0 | VA: 0x006B00C0 | address: VERIFIED
// 1.1.0 FO: 0x002AFB20 | RVA: 0x002B0720 | VA: 0x006B0720 | code: same
// called by: StageSet
//======================================================================
bool __thiscall cRoomData::checkRelRead(cRoomData *this, uint16_t room_no)
{
  ROOM_DATA *pData_0; // edx
  uint16_t rel_file_2; // ax
  bool result; // al

  result = 0;
  if ( HIBYTE(room_no) < 0xAu && (unsigned __int8)room_no < (unsigned int)Room_data_tbl[HIBYTE(room_no)].tbl_size_4 )
  {
    pData_0 = Room_data_tbl[HIBYTE(room_no)].pData_0;
    if ( pData_0 )
    {
      rel_file_2 = pData_0[(unsigned __int8)room_no].rel_file_2;
      if ( rel_file_2 )
      {
        if ( rel_file_2 != this->m_RelNo_24 )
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
//======================================================================
_WORD *__thiscall bitset_set_2B0130(_WORD *this, unsigned int a2)
{
  _WORD *result; // eax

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
//======================================================================
_WORD *__thiscall bitset_clear_2B0160(_WORD *this, unsigned int a2)
{
  _WORD *result; // eax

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
//======================================================================
int __thiscall bitset_test_2B0190(unsigned __int16 *this, unsigned int a2)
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
//======================================================================
int __thiscall clear1Fields_2B01C0(_WORD *this)
{
  *this = 0;
  return 0;
}

//======================================================================
// cRoomData::init
// FO: 0x002AF5D0 | RVA: 0x002B01D0 | VA: 0x006B01D0 | address: VERIFIED
// 1.1.0 FO: 0x002AFC30 | RVA: 0x002B0830 | VA: 0x006B0830 | code: same
// called by: systemRestartInit
//======================================================================
void __thiscall cRoomData::init(cRoomData *this)
{
  unsigned int v2; // ecx
  unsigned int v3; // eax
  int v4; // edx
  int v5; // edi
  uint16_t v6; // ax
  uint16_t v7; // ax
  ROOM_SAVE_HEAD *v8; // eax
  int v9; // ecx
  unsigned int i; // ecx
  unsigned __int8 v11; // dl
  int v12; // eax
  int v13; // [esp+Ch] [ebp-8h]
  int v14; // [esp+10h] [ebp-4h]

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
  *(_DWORD *)this->m_SaveNum = 0;
  this->m_SaveNum[2] = 0;
  do
  {
    v4 = 0;
    v5 = 0;
    while ( (unsigned __int8)v4 < (unsigned int)Room_data_tbl[(unsigned __int8)v2].tbl_size_4
         && Room_data_tbl[(unsigned __int8)v2].pData_0 )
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
  v8 = (ROOM_SAVE_HEAD *)mem_calloc(0xD8 * this->m_SaveNum[0] + 0x10, 0, 0, 1, 0xDu);
  v9 = 0xD8 * this->m_SaveNum[0] + 0x10;
  this->m_pRoomSaveHead_1C = v8;
  v8->data_size_0 = v9;
  this->m_pRoomSaveHead_1C->room_num_4 = this->m_SaveNum[0];
  this->m_pRoomSaveData_20 = this->m_pRoomSaveHead_1C->data_10;
  v14 = 0;
  for ( i = 0; i < 0xA; ++i )
  {
    v11 = 0;
    v12 = v14;
    v13 = 0;
    while ( v11 < (unsigned int)Room_data_tbl[(unsigned __int8)i].tbl_size_4
         && Room_data_tbl[(unsigned __int8)i].pData_0 )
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
//======================================================================
ROOM_SAVE_DATA *__thiscall cRoomData::getRoomSavePtr(cRoomData *this, uint16_t room_no)
{
  ROOM_DATA *pData_0; // eax
  int v3; // ebx
  int v4; // edi
  int v5; // eax
  int v6; // esi
  int v8; // [esp+Ch] [ebp-4h]
  int room_noa; // [esp+18h] [ebp+8h]

  if ( HIBYTE(room_no) >= 0xAu )
    return 0;
  v8 = HIBYTE(room_no);
  if ( (unsigned __int8)room_no >= (unsigned int)Room_data_tbl[HIBYTE(room_no)].tbl_size_4 )
    return 0;
  pData_0 = Room_data_tbl[HIBYTE(room_no)].pData_0;
  v3 = 0;
  if ( !pData_0 )
    return 0;
  v4 = (unsigned __int8)room_no;
  if ( !pData_0[(unsigned __int8)room_no].save_flg_0 )
    return 0;
  room_noa = 0;
  while ( 2 )
  {
    v5 = 0;
    v6 = 0;
    while ( (unsigned __int8)v5 < (unsigned int)Room_data_tbl[(unsigned __int8)v3].tbl_size_4
         && Room_data_tbl[(unsigned __int8)v3].pData_0 )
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
    if ( (unsigned int)++v3 < 0xA )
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
//======================================================================
void __thiscall cRoomData::execInitFunc(cRoomData *this, uint16_t room_no)
{
  unsigned __int8 v2; // dl
  ROOM_DATA *pData_0; // ecx
  void (*pInit_4)(void); // eax

  if ( MovDemoGet() == 1 )
    v2 = MovDemoRoomGet();
  else
    v2 = room_no;
  if ( HIBYTE(room_no) < 0xAu && (unsigned __int8)room_no < (unsigned int)Room_data_tbl[HIBYTE(room_no)].tbl_size_4 )
  {
    pData_0 = Room_data_tbl[HIBYTE(room_no)].pData_0;
    if ( pData_0 )
    {
      pInit_4 = pData_0[v2].pInit_4;
      if ( pInit_4 )
        pInit_4();
    }
  }
}

//======================================================================
// cRoomData::execMainFunc
// FO: 0x002AF940 | RVA: 0x002B0540 | VA: 0x006B0540 | address: VERIFIED
// 1.1.0 FO: 0x002AFFA0 | RVA: 0x002B0BA0 | VA: 0x006B0BA0 | code: same
// called by: ScenarioMove
//======================================================================
void __thiscall cRoomData::execMainFunc(cRoomData *this, uint16_t room_no)
{
  unsigned __int8 v2; // dl
  ROOM_DATA *pData_0; // ecx
  void (*pMain_8)(void); // eax

  if ( MovDemoGet() == 1 )
    v2 = MovDemoRoomGet();
  else
    v2 = room_no;
  if ( HIBYTE(room_no) < 0xAu && (unsigned __int8)room_no < (unsigned int)Room_data_tbl[HIBYTE(room_no)].tbl_size_4 )
  {
    pData_0 = Room_data_tbl[HIBYTE(room_no)].pData_0;
    if ( pData_0 )
    {
      pMain_8 = pData_0[v2].pMain_8;
      if ( pMain_8 )
        pMain_8();
    }
  }
}

//======================================================================
// cRoomData::linkRelData
// FO: 0x002AF9C0 | RVA: 0x002B05C0 | VA: 0x006B05C0 | address: VERIFIED
// 1.1.0 FO: 0x002B0020 | RVA: 0x002B0C20 | VA: 0x006B0C20 | code: same
// called by: StageSet
//======================================================================
void __thiscall cRoomData::linkRelData(cRoomData *this, uint16_t room_no)
{
  ROOM_DATA *pData_0; // ecx
  uint16_t rel_file_2; // ax
  OSModuleHeader **p_m_pModule_10; // esi
  int v6; // ebx
  int v7; // eax
  uint32_t bssSize_20; // eax

  if ( HIBYTE(room_no) < 0xAu && (unsigned __int8)room_no < (unsigned int)Room_data_tbl[HIBYTE(room_no)].tbl_size_4 )
  {
    pData_0 = Room_data_tbl[HIBYTE(room_no)].pData_0;
    if ( pData_0 )
    {
      rel_file_2 = pData_0[(unsigned __int8)room_no].rel_file_2;
      if ( rel_file_2 )
      {
        this->m_RelNo_24 = rel_file_2;
        p_m_pModule_10 = &this->m_pModule_10;
        v6 = DvdRead(rel_file_2, 0, 0, 0, 0, 0x104u);
        v7 = cDvd::ReadCheck(&Dvd, v6, 0, 0, (uint32_t *)&this->m_pModule_10);
        if ( v7 == 1 )
        {
LABEL_8:
          this->m_CtrlFlag_C &= ~1u;
          bssSize_20 = (*p_m_pModule_10)->bssSize_20;
          if ( bssSize_20 )
          {
            this->m_pModule_bss_14 = mem_alloc(bssSize_20, 0, 0, 1, 0xDu);
            this->m_pModule_bss_bak_18 = mem_alloc((*p_m_pModule_10)->bssSize_20, 0, 0, 1, 0xDu);
          }
          else
          {
            this->m_pModule_bss_14 = 0;
          }
          DLL_Link(*p_m_pModule_10, (uint32_t *)this->m_pModule_bss_14, 1, this->m_RelNo_24);
          (*p_m_pModule_10)->prolog_34();
        }
        else
        {
          while ( v7 >= 0 )
          {
            TaskSleep(1u);
            v7 = cDvd::ReadCheck(&Dvd, v6, 0, 0, (uint32_t *)&this->m_pModule_10);
            if ( v7 == 1 )
              goto LABEL_8;
          }
          cLog::err_nullsubver(0, 0, "cRoomData::readRelData(): RelDataReadError! %s", FileTbl[this->m_RelNo_24].path);
          *p_m_pModule_10 = 0;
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
//======================================================================
void __thiscall cRoomData::unlinkRelData(cRoomData *this)
{
  void *m_pModule_bss_14; // eax

  if ( (this->m_CtrlFlag_C & 1) == 0 )
  {
    if ( this->m_pModule_10 )
    {
      DLL_Unlink(this->m_pModule_10);
      Mem_free(this->m_pModule_10);
      m_pModule_bss_14 = this->m_pModule_bss_14;
      this->m_pModule_10 = 0;
      if ( m_pModule_bss_14 )
      {
        Mem_free(m_pModule_bss_14);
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
//======================================================================
void __thiscall cRoomData::stopRelData(cRoomData *this)
{
  void *m_pModule_bss_14; // eax

  if ( (this->m_CtrlFlag_C & 1) == 0 && this->m_pModule_10 )
  {
    this->m_CtrlFlag_C |= 1u;
    m_pModule_bss_14 = this->m_pModule_bss_14;
    if ( m_pModule_bss_14 )
      memcpy(this->m_pModule_bss_bak_18, m_pModule_bss_14, this->m_pModule_10->bssSize_20);
    DLL_Unlink(this->m_pModule_10);
  }
}

//======================================================================
// cRoomData::restartRelData
// FO: 0x002AFC20 | RVA: 0x002B0820 | VA: 0x006B0820 | address: VERIFIED
// 1.1.0 FO: 0x002B0280 | RVA: 0x002B0E80 | VA: 0x006B0E80 | code: same
// called by: SubScreenExitCore
//======================================================================
void __thiscall cRoomData::restartRelData(cRoomData *this)
{
  void *m_pModule_bss_14; // eax

  if ( (this->m_CtrlFlag_C & 1) != 0 && this->m_pModule_10 )
  {
    this->m_CtrlFlag_C &= ~1u;
    DLL_Link(this->m_pModule_10, (uint32_t *)this->m_pModule_bss_14, 1, this->m_RelNo_24);
    m_pModule_bss_14 = this->m_pModule_bss_14;
    if ( m_pModule_bss_14 )
      memcpy(m_pModule_bss_14, this->m_pModule_bss_bak_18, this->m_pModule_10->bssSize_20);
  }
}

//======================================================================
// cRoomData::checkPassed
// FO: 0x002AFC80 | RVA: 0x002B0880 | VA: 0x006B0880 | address: VERIFIED
// 1.1.0 FO: 0x002B02E0 | RVA: 0x002B0EE0 | VA: 0x006B0EE0 | code: same
// called by: MerchantRoomInit, MerchantRoomInit_Ada, R11cInit, R135Init, mapColor
//======================================================================
uint8_t __thiscall cRoomData::checkPassed(cRoomData *this, uint16_t room_no, uint8_t part_no)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int v4; // eax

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
//======================================================================
void __thiscall cRoomData::setPassed(cRoomData *this, uint16_t room_no, uint8_t part_no)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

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
//======================================================================
_WORD *__thiscall zeroInit_2B08F0(_WORD *this)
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
//======================================================================
_WORD *__thiscall clear1Fields_2B0900(_WORD *this)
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
bool __cdecl RouteCkTiming(cEm *pEm)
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
// 814488: using guessed type float flt_814488;
// 867598: using guessed type float flt_867598;

