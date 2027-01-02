// Hap/HapCard.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 112 | FO 0x00559C50 .. 0x00701810

#include "bio4.h"

// ---- Globals used only by this file ----
char idpath[18] = "ss/cmn/save_j.dat"; // EXE VA 0x00C28C70 (1.1.0: 0x00C2C4D8) VERIFIED
char byte_82C4EA = '\x01'; // weak | EXE VA 0x00C28C82 (1.1.0: 0x00C2C4EA) VERIFIED
char fileext[10] = { 'j', 'e', 'e', 'g', 'f', 's', 'c', 'z', 'i', 'j' }; // EXE VA 0x00C28C84 (1.1.0: 0x00C2C4EC) WEAK
MES_POS_TBL *mes_pos_tbl[8] = // EXE VA 0x00C28E6C (1.1.0: 0x00C2C6D4) LIKELY
{
  &mes_pos_tbl_jpn,
  &mes_pos_tbl_jpn,
  &mes_pos_tbl_jpn,
  &mes_pos_tbl_jpn,
  &mes_pos_tbl_jpn,
  &mes_pos_tbl_jpn,
  &mes_pos_tbl_jpn,
  &mes_pos_tbl_jpn
};
MES_POS_TBL mes_pos_tbl_usa[79] = // EXE VA 0x00C29024 (1.1.0: 0x00C2C894) LIKELY
{
  { 100, 110, 0u },
  { 100, 210, 1u },
  { 100, 70, 2u },
  { 100, 110, 3u },
  { 100, 110, 4u },
  { 100, 110, 5u },
  { 100, 110, 6u },
  { 100, 110, 7u },
  { 100, 130, 8u },
  { 100, 130, 9u },
  { 100, 150, 10u },
  { 100, 210, 11u },
  { 100, 210, 12u },
  { 100, 210, 13u },
  { 100, 210, 14u },
  { 200, 110, 15u },
  { 100, 210, 16u },
  { 200, 110, 17u },
  { 100, 210, 18u },
  { 100, 210, 19u },
  { 100, 210, 20u },
  { 100, 110, 21u },
  { 100, 110, 22u },
  { 100, 90, 23u },
  { 100, 70, 24u },
  { 100, 70, 25u },
  { 100, 70, 26u },
  { 100, 70, 27u },
  { 100, 90, 28u },
  { 100, 90, 29u },
  { 100, 130, 30u },
  { 100, 150, 31u },
  { 100, 90, 32u },
  { 100, 90, 33u },
  { 100, 70, 34u },
  { 100, 90, 35u },
  { 100, 90, 36u },
  { 100, 90, 37u },
  { 100, 210, 38u },
  { 100, 110, 39u },
  { 100, 150, 40u },
  { 100, 150, 41u },
  { 100, 110, 42u },
  { 100, 130, 43u },
  { 100, 90, 44u },
  { 100, 110, 45u },
  { 100, 130, 38u },
  { 100, 210, 39u },
  { 100, 210, 48u },
  { 100, 210, 49u },
  { 100, 80, 50u },
  { 100, 80, 51u },
  { 100, 80, 52u },
  { 100, 80, 53u },
  { 100, 80, 54u },
  { 100, 80, 55u },
  { 100, 80, 56u },
  { 100, 80, 57u },
  { 100, 80, 58u },
  { 100, 80, 59u },
  { 100, 80, 60u },
  { 0, 24947, 25974u },
  { 0, 0, 26978u },
  { 13423, 25704, 0u },
  { 24947, 25974, 24932u },
  { 24948, 25134, 28265u },
  { 0, 0, 4059u },
  { 16585, 4059, 16329u },
  { -1483, 15502, 4059u },
  { 16201, 4059, 16329u },
  { 4059, 16457, 4059u },
  { 16585, -21845, 16298u },
  { 0, 0, 0u },
  { 0, 0, 0u },
  { 0, 0, 0u },
  { 0, 0, 0u },
  { 0, 0, 0u },
  { 0, 0, 0u },
  { 0, 0, 0u }
};
void (__thiscall *tbl_1754[6])(CardID *this, cCard *pCard) = // EXE VA 0x00C29108 (1.1.0: 0x00C2C97C) VERIFIED
{
  &CardID::wait,
  &CardID::start,
  &CardID::normal,
  &CardID::up_down,
  &CardID::up_down,
  &CardID::save
}; // weak
cCard_MainLoop_tbl tbl_1654[10] = // EXE VA 0x00C29128 (1.1.0: 0x00C2C998) LIKELY
{
  { &cCard::slotSelect, &cCard::slotSelect, &cCard::firstCheck00 },
  { &cCard::inSlotCheck, &cCard::inSlotCheck, &cCard::firstCheck10 },
  { &cCard::dataSelect, &cCard::dataSelect, &cCard::firstCheck20 },
  { &cCard::loadMain, &cCard::saveMain, &cCard::firstCheck30 },
  { &cCard::exit, &cCard::exit, &cCard::exit },
  { &cCard::errorDisp, &cCard::errorDisp, &cCard::errorDisp },
  {
    &cCard::format_nullsub,
    &cCard::format_nullsub,
    &cCard::format_nullsub
  },
  { &cCard::fileDelete, &cCard::fileDelete, &cCard::fileDelete },
  { &cCard::createSysfile, &cCard::saveMain, &cCard::createSysfile },
  { NULL, NULL, &cCard::firstCheck20 }
};
HERMITE_1_PTR *g_p_hrmt_org; // EXE VA 0x0121E4B8 (1.1.0: 0x01221D38) LIKELY
Vec g_pos0_org; // EXE VA 0x0121E4BC (1.1.0: 0x01221D3C) LIKELY
_UNKNOWN Info; // weak | EXE VA 0x0121E4C8 (1.1.0: 0x01221D48) LIKELY
_UNKNOWN unk_E21D4C; // weak | EXE VA 0x0121E4CC (1.1.0: 0x01221D4C) VERIFIED
int dword_E21D50; // weak | EXE VA 0x0121E4D0 (1.1.0: 0x01221D50) VERIFIED
_UNKNOWN unk_E21D54; // weak | EXE VA 0x0121E4D4 (1.1.0: 0x01221D54) VERIFIED
int dword_E21D64[20]; // weak | EXE VA 0x0121E4E4 (1.1.0: 0x01221D64) VERIFIED
int dword_E21DB4[73]; // weak | EXE VA 0x0121E534 (1.1.0: 0x01221DB4) VERIFIED
int CRCTable[256]; // weak | EXE VA 0x0121E658 (1.1.0: 0x01221ED8) VERIFIED
char m_SaveDataNum; // weak | EXE VA 0x0121EA58 (1.1.0: 0x012222D8) VERIFIED
B_SPLINE_3_PTR *g_p_spln_org; // EXE VA 0x0121EA5C (1.1.0: 0x012222DC) LIKELY
FUNC_PATH_PTR *g_p_path_org; // EXE VA 0x0121EA60 (1.1.0: 0x012222E0) LIKELY
int SaveNoBak_1503; // weak | EXE VA 0x0121EA64 (1.1.0: 0x012222E4) VERIFIED
int dword_E222E8; // weak | EXE VA 0x0121EA68 (1.1.0: 0x012222E8) VERIFIED
int dword_E222EC; // weak | EXE VA 0x0121EA6C (1.1.0: 0x012222EC) VERIFIED
char byte_E22300; // weak | EXE VA 0x0121EA80 (1.1.0: 0x01222300) VERIFIED
cCard *pCard; // EXE VA 0x0121EA84 (1.1.0: 0x01222304) LIKELY
CardID *g_id; // idb | EXE VA 0x0121EA88 (1.1.0: 0x01222308) LIKELY
int dword_E22320; // weak | EXE VA 0x0121EAA0 (1.1.0: 0x01222320) VERIFIED
int dword_E22324; // weak | EXE VA 0x0121EAA4 (1.1.0: 0x01222324) VERIFIED
int g_GameSave_BufPtr; // idb | EXE VA 0x0121EAB0 (1.1.0: 0x01222330) LIKELY
int g_GameSave_Size; // weak | EXE VA 0x0121EAB4 (1.1.0: 0x01222334) VERIFIED
int g_GameSave_IsWritingSysData; // weak | EXE VA 0x0121EAB8 (1.1.0: 0x01222338) VERIFIED
void *g_GameSave_SysDataBufPtr; // idb | EXE VA 0x0121EABC (1.1.0: 0x0122233C) LIKELY
char g_GameSave_ValidSlots[20]; // weak | EXE VA 0x0121EAC0 (1.1.0: 0x01222340) LIKELY
int dword_E22354; // weak | EXE VA 0x0121EAD4 (1.1.0: 0x01222354) VERIFIED
int g_SteamRemoteStorage; // weak | EXE VA 0x0121EAD8 (1.1.0: 0x01222358) VERIFIED
float flt_E2235C; // weak | EXE VA 0x0121EADC (1.1.0: 0x0122235C) VERIFIED
int dword_E2249C; // weak | EXE VA 0x0121EC1C (1.1.0: 0x0122249C) VERIFIED
int dword_E224A0; // weak | EXE VA 0x0121EC20 (1.1.0: 0x012224A0) VERIFIED
int dword_E224A4; // weak | EXE VA 0x0121EC24 (1.1.0: 0x012224A4) VERIFIED
char cardcheck_1614; // weak | EXE VA 0x0121EC28 (1.1.0: 0x012224A8) VERIFIED
char byte_E224A9; // weak | EXE VA 0x0121EC29 (1.1.0: 0x012224A9) VERIFIED

//======================================================================
// cCard::cCard
// FO: 0x00559C50 | RVA: 0x0055A850 | VA: 0x0095A850 | address: VERIFIED
// 1.1.0 FO: 0x0055AEC0 | RVA: 0x0055BAC0 | VA: 0x0095BAC0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cCard *cCard::cCard(cCard *this)
{
  this->m_Timer_4FC = 0.0;
  this->m_StrTimer_500 = 0.0;
  cDataSwap::cDataSwap(&this->m_DataSwap_570);
  if ( !g_SteamRemoteStorage )
    g_SteamRemoteStorage = SteamRemoteStorage();
  return this;
}

//======================================================================
// cCard::cCard_dtor
// FO: 0x00559CA0 | RVA: 0x0055A8A0 | VA: 0x0095A8A0 | address: VERIFIED
// 1.1.0 FO: 0x0055AF10 | RVA: 0x0055BB10 | VA: 0x0095BB10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::cCard_dtor(cCard *this)
{
  cDataSwap::cDataSwap_dtor_nullsub(&this->m_DataSwap_570);
}

//======================================================================
// HapGetTime
// FO: 0x00559CB0 | RVA: 0x0055A8B0 | VA: 0x0095A8B0 | address: VERIFIED
// 1.1.0 FO: 0x0055AF20 | RVA: 0x0055BB20 | VA: 0x0095BB20 | code: same
// called by: nobody found
//======================================================================
int HapGetTime(uint32_t *a1)
{
  return OSTicksToCalendarTime(a1);
}

//======================================================================
// HapOSCalendarTimeToTicks
// FO: 0x00559CC0 | RVA: 0x0055A8C0 | VA: 0x0095A8C0 | address: VERIFIED
// 1.1.0 FO: 0x0055AF30 | RVA: 0x0055BB30 | VA: 0x0095BB30 | code: same
// called by: cCard::dataSelect
//======================================================================
int64_t HapOSCalendarTimeToTicks(int *a1)
{
  return 0x3C * (a1[1] + 0x3C * (a1[2] + 0x18 * (a1[3] - 1 + 0x1F * (a1[4] - 1 + 0xCLL * (a1[5] - 1))))) + *a1;
}

//======================================================================
// cCard::errorSet
// FO: 0x00559DA0 | RVA: 0x0055A9A0 | VA: 0x0095A9A0 | address: VERIFIED
// 1.1.0 FO: 0x0055B010 | RVA: 0x0055BC10 | VA: 0x0095BC10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::errorSet(cCard *this, int err_code)
{
  this->m_ErrCode_20 = err_code;
  *(uint16_t *)&this->m_Rno0_4 = 5;
}

//======================================================================
// cCard::workAlloc
// FO: 0x00559DC0 | RVA: 0x0055A9C0 | VA: 0x0095A9C0 | address: VERIFIED
// 1.1.0 FO: 0x0055B030 | RVA: 0x0055BC30 | VA: 0x0095BC30 | code: same
// called by: cCard::initSub
// call: __thiscall
//======================================================================
bool cCard::workAlloc(cCard *this)
{
  void *memAllocRet;
  char *memCallocRet;
  struct CARD_SAVE_DATA *memCallocRet2;

  memAllocRet = mem_alloc(0xA000u, 0, 0, 1, 0xDu);
  this->m_Slot_28[0].CARD_workarea_0 = memAllocRet;
  if ( memAllocRet )
  {
    memCallocRet = (char *)mem_calloc((this->system_savedata_length_4EC + 0x3FFF) & 0xFFFFC000, 0, 0, 1, 0xDu);
    this->system_savedata_workarea_4E8 = memCallocRet;
    if ( memCallocRet )
    {
      if ( SLOBYTE(pG->CardStatus_4) < 0 )
        return 1;
      memCallocRet2 = (struct CARD_SAVE_DATA *)mem_calloc((this->m_SaveSize_4DC + 0x3FFF) & 0xFFFFC000, 0, 0, 1, 0xDu);
      this->m_pSaveData_4D8 = memCallocRet2;
      if ( memCallocRet2 )
      {
        return 1;
      }
      else
      {
        OSReport("Savedata workarea alloc error!!\n");
        return 0;
      }
    }
    else
    {
      OSReport("System Savedata workarea alloc error!!\n");
      return 0;
    }
  }
  else
  {
    OSReport("CARD workarea alloc error!!\n");
    return 0;
  }
}

//======================================================================
// cCard::getUseMemSize
// FO: 0x00559EB0 | RVA: 0x0055AAB0 | VA: 0x0095AAB0 | address: VERIFIED
// 1.1.0 FO: 0x0055B120 | RVA: 0x0055BD20 | VA: 0x0095BD20 | code: same
// called by: cCard::initialize
// call: __thiscall
//======================================================================
uint32_t cCard::getUseMemSize(cCard *this)
{
  uint32_t v2;
  uint32_t size;

  v2 = 0;
  this->system_savedata_length_4EC = 0xFFAA0;
  this->field_4F0 = 0x40;
  size = 0;
  if ( SLOBYTE(pG->CardStatus_4) >= 0 )
  {
    this->m_SaveSize_4DC = 0xEAFC;
    this->field_4E0 = 4;
    if ( cDvd::FileExistCheck(&Dvd, idpath, &size) < 0 )
      return 0;
    v2 = size + ((this->m_SaveSize_4DC + 0x3FFF) & 0xFFFFC000) + 0x2B000;
  }
  return v2 + ((this->system_savedata_length_4EC + 0x3FFF) & 0xFFFFC000) + 0xC000;
}

//======================================================================
// cCard::fileCreate
// FO: 0x00559F70 | RVA: 0x0055AB70 | VA: 0x0095AB70 | address: VERIFIED
// 1.1.0 FO: 0x0055B1E0 | RVA: 0x0055BDE0 | VA: 0x0095BDE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cCard::fileCreate(cCard *this, uint8_t *Rno, int a3, CARD_SLOT_INFO *Info)
{
  return 0xFFFFFFFF;
}

//======================================================================
// cCard::firstCheck20
// FO: 0x00559F90 | RVA: 0x0055AB90 | VA: 0x0095AB90 | address: VERIFIED
// 1.1.0 FO: 0x0055B200 | RVA: 0x0055BE00 | VA: 0x0095BE00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::firstCheck20(cCard *this)
{
  *(uint32_t *)&this->m_Rno0_4 = 3;
}

//======================================================================
// cCard::firstCheck30
// FO: 0x00559FA0 | RVA: 0x0055ABA0 | VA: 0x0095ABA0 | address: VERIFIED
// 1.1.0 FO: 0x0055B210 | RVA: 0x0055BE10 | VA: 0x0095BE10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::firstCheck30(cCard *this)
{
  uint32_t Status;

  Status = this->m_Slot_28[0].Status_8;
  if ( (Status & 2) != 0 )
  {
    this->m_ErrCode_20 = 0xFFFFFFFD;
    *(uint16_t *)&this->m_Rno0_4 = 5;
  }
  else if ( (Status & 4) != 0 )
  {
    *(uint16_t *)&this->m_Rno0_4 = 5;
    if ( (Status & 0x400) != 0 )
    {
      this->m_ErrCode_20 = 0xFFFFFDF6;
    }
    else if ( (Status & 0x800) != 0 )
    {
      this->m_ErrCode_20 = 0xFFFFFDF5;
    }
    else if ( (Status & 0x1000) != 0 )
    {
      this->m_ErrCode_20 = 0xFFFFFDF4;
    }
    else
    {
      this->m_ErrCode_20 = 0xFFFFFDFF;
    }
  }
  else if ( (Status & 0x2000) != 0 )
  {
    *(uint16_t *)&this->m_Rno0_4 = 5;
    if ( (Status & 0x400) != 0 )
    {
      this->m_ErrCode_20 = 0xFFFFFDF2;
    }
    else if ( (Status & 0x800) != 0 )
    {
      this->m_ErrCode_20 = 0xFFFFFDF1;
    }
    else if ( (Status & 0x1000) != 0 )
    {
      this->m_ErrCode_20 = 0xFFFFFDF0;
    }
    else
    {
      this->m_ErrCode_20 = 0xFFFFFDF3;
    }
  }
  else if ( (Status & 0x40) != 0 )
  {
    this->m_ErrCode_20 = 0xFFFFFFFB;
    *(uint16_t *)&this->m_Rno0_4 = 5;
  }
  else if ( (Status & 0x10) != 0 )
  {
    this->m_ErrCode_20 = 0xFFFFFFFA;
    *(uint16_t *)&this->m_Rno0_4 = 5;
  }
  else if ( (Status & 0x20) != 0 || (Status & 0x80u) != 0 )
  {
    this->m_ErrCode_20 = 0xFFFFFFFE;
    *(uint16_t *)&this->m_Rno0_4 = 5;
  }
  else if ( (Status & 0x200) != 0 )
  {
    ++this->m_Rno0_4;
    this->m_Rno1_5 = 0;
  }
  else
  {
    *(uint32_t *)&this->m_Rno0_4 = 8;
    dword_E222EC = 1;
  }
}

//======================================================================
// CardCheckDone
// FO: 0x0055A0D0 | RVA: 0x0055ACD0 | VA: 0x0095ACD0 | address: VERIFIED
// 1.1.0 FO: 0x0055B340 | RVA: 0x0055BF40 | VA: 0x0095BF40 | code: same
// called by: titleStart
//======================================================================
bool CardCheckDone()
{
  return pRK->MemcardCheckDone_90 == 1;
}

//======================================================================
// cCard::existCheck
// FO: 0x0055A0F0 | RVA: 0x0055ACF0 | VA: 0x0095ACF0 | address: VERIFIED
// 1.1.0 FO: 0x0055B360 | RVA: 0x0055BF60 | VA: 0x0095BF60 | code: same
// called by: cCard::firstCheck00, cCard::inSlotCheck, cCard::saveFileCheck, cCard::sysfileRead
// call: __thiscall
//======================================================================
int cCard::existCheck(cCard *this, int slot, CARD_SLOT_INFO *Info)
{
  HANDLE EventA;

  EventA = CreateEventA(0, 0, 0, 0);
  Info->field_C = 0x200;
  Info->field_10 = 0x4000;
  this->m_ResultCode_504 = 0;
  CloseHandle(EventA);
  return 1;
}

//======================================================================
// cCard::mount
// FO: 0x0055A140 | RVA: 0x0055AD40 | VA: 0x0095AD40 | address: VERIFIED
// 1.1.0 FO: 0x0055B3B0 | RVA: 0x0055BFB0 | VA: 0x0095BFB0 | code: same
// called by: cCard::inSlotCheck
// call: __thiscall
//======================================================================
int cCard::mount(cCard *this, uint8_t *Rno, CARD_SLOT_INFO *Info)
{
  int result;

  result = 1;
  if ( Info->SlotNo_4 != HARD_DISK )
    this->m_ResultCode_504 = 0;
  return result;
}

//======================================================================
// cCard::unmount
// FO: 0x0055A170 | RVA: 0x0055AD70 | VA: 0x0095AD70 | address: VERIFIED
// 1.1.0 FO: 0x0055B3E0 | RVA: 0x0055BFE0 | VA: 0x0095BFE0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
bool cCard::unmount(cCard *this, int slot)
{
  this->m_ResultCode_504 = 0;
  this->m_Slot_28[slot].Status_8 = 0;
  return 1;
}

//======================================================================
// cCard::verifyCheck
// FO: 0x0055A1A0 | RVA: 0x0055ADA0 | VA: 0x0095ADA0 | address: VERIFIED
// 1.1.0 FO: 0x0055B410 | RVA: 0x0055C010 | VA: 0x0095C010 | code: same
// called by: cCard::inSlotCheck
// call: __thiscall
//======================================================================
int cCard::verifyCheck(cCard *this, uint8_t *Rno, CARD_SLOT_INFO *Info)
{
  int result;

  result = 1;
  if ( Info->SlotNo_4 != HARD_DISK )
    this->m_ResultCode_504 = 0;
  return result;
}

//======================================================================
// cCard::freeCheck
// FO: 0x0055A1D0 | RVA: 0x0055ADD0 | VA: 0x0095ADD0 | address: VERIFIED
// 1.1.0 FO: 0x0055B440 | RVA: 0x0055C040 | VA: 0x0095C040 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cCard::freeCheck(cCard *this, uint8_t *Rno, CARD_SLOT_INFO *Info)
{
  return 1;
}

//======================================================================
// cCard::fileOpen
// FO: 0x0055A1E0 | RVA: 0x0055ADE0 | VA: 0x0095ADE0 | address: VERIFIED
// 1.1.0 FO: 0x0055B450 | RVA: 0x0055C050 | VA: 0x0095C050 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cCard::fileOpen(cCard *this, CARD_SLOT_INFO *Info)
{
  return 1;
}

//======================================================================
// cCard::fileClose
// FO: 0x0055A1F0 | RVA: 0x0055ADF0 | VA: 0x0095ADF0 | address: VERIFIED
// 1.1.0 FO: 0x0055B460 | RVA: 0x0055C060 | VA: 0x0095C060 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cCard::fileClose(cCard *this, CARD_SLOT_INFO *Info)
{
  return 1;
}

//======================================================================
// cCard::fileWrite
// FO: 0x0055A200 | RVA: 0x0055AE00 | VA: 0x0095AE00 | address: VERIFIED
// 1.1.0 FO: 0x0055B470 | RVA: 0x0055C070 | VA: 0x0095C070 | code: same
// called by: nobody found
//======================================================================
int cCard::fileWrite(cCard *this, uint8_t *Rno, void *addr, uint32_t wblock, CARD_SLOT_INFO *Info)
{
  return 1;
}

//======================================================================
// cCard::calcTplAddr
// FO: 0x0055A210 | RVA: 0x0055AE10 | VA: 0x0095AE10 | address: VERIFIED
// 1.1.0 FO: 0x0055B480 | RVA: 0x0055C080 | VA: 0x0095C080 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::calcTplAddr(cCard *this, TEXPalette *tpladdr)
{
  uint32_t offset;
  uint32_t *v3;
  uint32_t v4;
  int v5;
  int v6;

  offset = tpladdr->offset_8;
  if ( offset < 0x80000000 )
  {
    v3 = (uint32_t *)((char *)&tpladdr->version_0 + offset);
    v4 = 0;
    for ( tpladdr->offset_8 = (uint32_t)v3; v4 < tpladdr->desc_num_4; v3 += 2 )
    {
      *v3 += tpladdr;
      v5 = *v3;
      v3[1] += tpladdr;
      if ( !*(uint8_t *)(v5 + 0x23) )
      {
        *(uint32_t *)(v5 + 8) += tpladdr;
        *(uint8_t *)(*v3 + 0x23) = 1;
      }
      v6 = v3[1];
      if ( !*(uint8_t *)(v6 + 2) )
      {
        *(uint32_t *)(v6 + 8) += tpladdr;
        *(uint8_t *)(v3[1] + 2) = 1;
      }
      ++v4;
    }
  }
}

//======================================================================
// setMsgBG
// FO: 0x0055A280 | RVA: 0x0055AE80 | VA: 0x0095AE80 | address: VERIFIED
// 1.1.0 FO: 0x0055B4F0 | RVA: 0x0055C0F0 | VA: 0x0095C0F0 | code: same
// called by: nobody found
//======================================================================
void setMsgBG(uint32_t type, bool flag)
{
  ID_UNIT *unit;

  unit = IDSystem::unitPtr(&IdSys, type != 0, IDC_SSCRN_NEAR_1);
  if ( flag )
  {
    if ( flag )
    {
      unit->be_flag_0 |= 8u;
      unit->rev_flag_8A &= 0xF0u;
    }
  }
  else
  {
    unit->rev_flag_8A |= 0xFu;
  }
}

//======================================================================
// cCard::setMsgWindow
// FO: 0x0055A2D0 | RVA: 0x0055AED0 | VA: 0x0095AED0 | address: VERIFIED
// 1.1.0 FO: 0x0055B540 | RVA: 0x0055C140 | VA: 0x0095C140 | code: same
// called by: cCard::createSysfile, cCard::dataSelect, cCard::errorDisp, cCard::firstCheck00, cCard::inSlotCheck, cCard::loadMain, cCard::saveMain
// call: __thiscall
//======================================================================
void cCard::setMsgWindow(cCard *this, uint32_t type, bool sw)
{
  ID_UNIT *unit;

  if ( this->m_aMode_14 != 2 )
  {
    if ( SLOBYTE(pG->CardStatus_4) >= 0 )
    {
      unit = IDSystem::unitPtr(&IdSys, type != 0, IDC_SSCRN_NEAR_1);
      if ( sw )
      {
        if ( sw )
        {
          unit->be_flag_0 |= 8u;
          unit->rev_flag_8A &= 0xF0u;
        }
      }
      else
      {
        unit->rev_flag_8A |= 0xFu;
      }
    }
    else
    {
      Cockpit::msgWindow(&Cckpt, sw);
    }
  }
}

//======================================================================
// cCard::MesDataSet
// FO: 0x0055A350 | RVA: 0x0055AF50 | VA: 0x0095AF50 | address: VERIFIED
// 1.1.0 FO: 0x0055B5C0 | RVA: 0x0055C1C0 | VA: 0x0095C1C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::MesDataSet(cCard *this)
{
  if ( SLOBYTE(pG->CardStatus_4) >= 0 )
    MesData.m_Data_4[0] = (MdtHeader_mb *)(this->memcard_das_data_4F4 + *(uint32_t *)(this->memcard_das_data_4F4 + 0x14));
  else
    MesData.m_Data_4[0] = (MdtHeader_mb *)((char *)pG->pCore_48 + pG->pCore_48[0xA]);
  MesData.m_flag_18[0] = 0;
}

//======================================================================
// CardMesDataSet
// FO: 0x0055A3A0 | RVA: 0x0055AFA0 | VA: 0x0095AFA0 | address: VERIFIED
// 1.1.0 FO: 0x0055B610 | RVA: 0x0055C210 | VA: 0x0095C210 | code: same
// called by: nobody found
//======================================================================
void CardMesDataSet()
{
  if ( SLOBYTE(pG->CardStatus_4) >= 0 )
    MesData.m_Data_4[0] = (MdtHeader_mb *)(pCard->memcard_das_data_4F4 + *(uint32_t *)(pCard->memcard_das_data_4F4 + 0x14));
  else
    MesData.m_Data_4[0] = (MdtHeader_mb *)((char *)pG->pCore_48 + pG->pCore_48[0xA]);
  MesData.m_flag_18[0] = 0;
}

//======================================================================
// cCard::cCard_dtor_0
// FO: 0x0055A400 | RVA: 0x0055B000 | VA: 0x0095B000 | address: VERIFIED
// 1.1.0 FO: 0x0055B670 | RVA: 0x0055C270 | VA: 0x0095C270 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
cCard *cCard::cCard_dtor_0(cCard *this, char a2)
{
  cDataSwap::cDataSwap_dtor_nullsub(&this->m_DataSwap_570);
  if ( (a2 & 1) != 0 )
    Mem_free(this);
  return this;
}

//======================================================================
// cCard_makeSystemSaveData_helper_55B030
// FO: 0x0055A430 | RVA: 0x0055B030 | VA: 0x0095B030 | address: VERIFIED
// 1.1.0 FO: 0x0055B6A0 | RVA: 0x0055C2A0 | VA: 0x0095C2A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: cCard::makeSystemSaveData
//======================================================================
uint32_t cCard_makeSystemSaveData_helper_55B030()
{
  uint32_t v0;
  uint32_t v1;
  uint32_t v2;
  uint32_t v3;
  uint32_t v4;
  uint32_t v5;
  uint32_t v6;
  uint32_t v7;
  uint32_t result;

  v0 = 2;
  do
  {
    v1 = 0x80000000 >> ((v0 - 2) & 0x1F);
    v2 = (v0 - 2) >> 5;
    if ( (v1 & *(&pG->glunk_flags_18 + v2)) != 0 )
      *(&pSys->SystemSave_flags_28 + v2) &= ~v1;
    v3 = 0x80000000 >> ((v0 - 1) & 0x1F);
    v4 = (v0 - 1) >> 5;
    if ( (v3 & *(&pG->glunk_flags_18 + v4)) != 0 )
      *(&pSys->SystemSave_flags_28 + v4) &= ~v3;
    v5 = 0x80000000 >> (v0 & 0x1F);
    if ( (v5 & *(&pG->glunk_flags_18 + (v0 >> 5))) != 0 )
      *(&pSys->SystemSave_flags_28 + (v0 >> 5)) &= ~v5;
    v6 = 0x80000000 >> ((v0 + 1) & 0x1F);
    v7 = (v0 + 1) >> 5;
    if ( (v6 & *(&pG->glunk_flags_18 + v7)) != 0 )
      *(&pSys->SystemSave_flags_28 + v7) &= ~v6;
    v0 += 4;
    result = v0 - 2;
  }
  while ( v0 - 2 < 0x20 );
  return result;
}

//======================================================================
// cCard::workDestroy
// FO: 0x0055A530 | RVA: 0x0055B130 | VA: 0x0095B130 | address: VERIFIED
// 1.1.0 FO: 0x0055B7A0 | RVA: 0x0055C3A0 | VA: 0x0095C3A0 | code: same
// called by: CardUsedMemFree, cCard::exit
// call: __thiscall
//======================================================================
void cCard::workDestroy(cCard *this)
{
  uiActive = 0;
  if ( this->m_Slot_28[0].CARD_workarea_0 )
    Mem_free(this->m_Slot_28[0].CARD_workarea_0);
  if ( this->m_pSaveData_4D8 )
    Mem_free(this->m_pSaveData_4D8);
  if ( this->system_savedata_workarea_4E8 )
    Mem_free(this->system_savedata_workarea_4E8);
  if ( this->ptr_4F8 )
    Mem_free(this->ptr_4F8);
  if ( this->ptr_4E4 )
    Mem_free(this->ptr_4E4);
  cDataSwap::SwapIn(&this->m_DataSwap_570);
}

//======================================================================
// CardInit
// FO: 0x0055A5C0 | RVA: 0x0055B1C0 | VA: 0x0095B1C0 | address: VERIFIED
// 1.1.0 FO: 0x0055B830 | RVA: 0x0055C430 | VA: 0x0095C430 | code: same
// called by: systemStartInit
//======================================================================
void CardInit()
{
  pG->CardLastSaveNo_mb_8 = 0xFFFFFFFF;
  pG->glunk_field_C = 0xFFFFFFFF;
}

//======================================================================
// CRCInit
// FO: 0x0055A5E0 | RVA: 0x0055B1E0 | VA: 0x0095B1E0 | address: VERIFIED
// 1.1.0 FO: 0x0055B850 | RVA: 0x0055C450 | VA: 0x0095C450 | code: same
// called by: cCard::initialize
//======================================================================
void CRCInit()
{
  uint32_t i;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;

  for ( i = 0; i < 0x100; ++i )
  {
    if ( (i & 0x80) != 0 )
      v1 = (i << 0x19) ^ 0x4C11DB7;
    else
      v1 = i << 0x19;
    if ( v1 >= 0 )
      v2 = 2 * v1;
    else
      v2 = (2 * v1) ^ 0x4C11DB7;
    if ( v2 >= 0 )
      v3 = 2 * v2;
    else
      v3 = (2 * v2) ^ 0x4C11DB7;
    if ( v3 >= 0 )
      v4 = 2 * v3;
    else
      v4 = (2 * v3) ^ 0x4C11DB7;
    if ( v4 >= 0 )
      v5 = 2 * v4;
    else
      v5 = (2 * v4) ^ 0x4C11DB7;
    if ( v5 >= 0 )
      v6 = 2 * v5;
    else
      v6 = (2 * v5) ^ 0x4C11DB7;
    if ( v6 >= 0 )
      v7 = 2 * v6;
    else
      v7 = (2 * v6) ^ 0x4C11DB7;
    if ( v7 >= 0 )
      v8 = 2 * v7;
    else
      v8 = (2 * v7) ^ 0x4C11DB7;
    CRCTable[i] = v8;
  }
}

//======================================================================
// CRCCalc
// FO: 0x0055A6A0 | RVA: 0x0055B2A0 | VA: 0x0095B2A0 | address: VERIFIED
// 1.1.0 FO: 0x0055B910 | RVA: 0x0055C510 | VA: 0x0095C510 | code: same
// called by: CRCVerify
//======================================================================
uint32_t CRCCalc(uint8_t *bufPtr, uint32_t nByte)
{
  uint32_t result;
  uint32_t i;

  result = 0;
  for ( i = 0; i < nByte; ++i )
    result = CRCTable[(uint8_t)(HIBYTE(result) ^ bufPtr[i])] ^ (result << 8);
  return result;
}

//======================================================================
// CRCVerify
// FO: 0x0055A6F0 | RVA: 0x0055B2F0 | VA: 0x0095B2F0 | address: VERIFIED
// 1.1.0 FO: 0x0055B960 | RVA: 0x0055C560 | VA: 0x0095C560 | code: same
// called by: cCard::loadMain, cCard::saveFileCheck
//======================================================================
bool CRCVerify(uint8_t *bufPtr, uint32_t nByte, uint32_t ChkCRC)
{
  uint32_t cRCCalcRet;

  cRCCalcRet = CRCCalc(bufPtr, nByte);
  if ( ChkCRC == cRCCalcRet )
    return 1;
  OSReport("CRCVerifyCRC Error: CRCs doesn't match!!\nSaved CRC  = 0x%x\nActual CRC = 0x%x\n", ChkCRC, cRCCalcRet);
  return 0;
}

//======================================================================
// CardUsedMemFree
// FO: 0x0055A730 | RVA: 0x0055B330 | VA: 0x0095B330 | address: VERIFIED
// 1.1.0 FO: 0x0055B9A0 | RVA: 0x0055C5A0 | VA: 0x0095C5A0 | code: same
// called by: systemSoftReset
// call: __stdcall
//======================================================================
void CardUsedMemFree()
{
  cCard *pAddr;

  if ( (pG->Flags_STATUS_3_5028[0] & STA_TYPEWRITER) != 0 )
  {
    cCard::workDestroy(pCard);
    pAddr = pCard;
    if ( pCard )
    {
      cDataSwap::cDataSwap_dtor_nullsub(&pCard->m_DataSwap_570);
      Mem_free(pAddr);
    }
    pCard = 0;
    operator delete(g_id);
    pG->CardStatus_4 &= 0x80000007;
    g_id = 0;
  }
}

//======================================================================
// return_2_55B3C0
// FO: 0x0055A7C0 | RVA: 0x0055B3C0 | VA: 0x0095B3C0 | address: VERIFIED
// 1.1.0 FO: 0x0055BA30 | RVA: 0x0055C630 | VA: 0x0095C630 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_2_55B3C0()
{
  return 2;
}

//======================================================================
// memoryCard_DataAddrSet
// FO: 0x0055A7D0 | RVA: 0x0055B3D0 | VA: 0x0095B3D0 | address: VERIFIED
// 1.1.0 FO: 0x0055BA40 | RVA: 0x0055C640 | VA: 0x0095C640 | code: same
// called by: nobody found
//======================================================================
int memoryCard_DataAddrSet(int a1)
{
  g_GameSave_BufPtr = a1;
  return a1;
}

//======================================================================
// memoryCard_DataAddrGet
// FO: 0x0055A7E0 | RVA: 0x0055B3E0 | VA: 0x0095B3E0 | address: VERIFIED
// 1.1.0 FO: 0x0055BA50 | RVA: 0x0055C650 | VA: 0x0095C650 | code: same
// called by: nobody found
//======================================================================
int memoryCard_DataAddrGet()
{
  return g_GameSave_BufPtr;
}

//======================================================================
// memoryCard_DataSizeSet
// FO: 0x0055A7F0 | RVA: 0x0055B3F0 | VA: 0x0095B3F0 | address: VERIFIED
// 1.1.0 FO: 0x0055BA60 | RVA: 0x0055C660 | VA: 0x0095C660 | code: same
// called by: nobody found
//======================================================================
int memoryCard_DataSizeSet(int a1)
{
  g_GameSave_Size = a1;
  return a1;
}

//======================================================================
// memoryCard_DataSizeGet
// FO: 0x0055A800 | RVA: 0x0055B400 | VA: 0x0095B400 | address: VERIFIED
// 1.1.0 FO: 0x0055BA70 | RVA: 0x0055C670 | VA: 0x0095C670 | code: same
// called by: nobody found
//======================================================================
int memoryCard_DataSizeGet()
{
  return g_GameSave_Size;
}

//======================================================================
// sub_55B410
// FO: 0x0055A810 | RVA: 0x0055B410 | VA: 0x0095B410 | address: VERIFIED
// 1.1.0 FO: 0x0055BA80 | RVA: 0x0055C680 | VA: 0x0095C680 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __stdcall
//======================================================================
char sub_55B410(int a1, int a2)
{
  *(uint32_t *)(a2 + 8) |= 0x200u;
  return 1;
}

//======================================================================
// ConfigGetSaveDir
// FO: 0x0055A830 | RVA: 0x0055B430 | VA: 0x0095B430 | address: VERIFIED
// 1.1.0 FO: 0x0055BAA0 | RVA: 0x0055C6A0 | VA: 0x0095C6A0 | code: same
// called by: , ConfigReadINI, ConfigUsrInputINIRead, ConfigUsrInputINIWrite
//======================================================================
BOOL ConfigGetSaveDir(char *lpPathName)
{
  CHAR pszPath[260];

  memset(pszPath, 0, sizeof(pszPath));
  SHGetFolderPathA(0, 0x8005, 0, 0, pszPath);
  sprintf(lpPathName, "%s\\My Games", pszPath);
  CreateDirectoryA(lpPathName, 0);
  sprintf(lpPathName, "%s\\Capcom", lpPathName);
  CreateDirectoryA(lpPathName, 0);
  sprintf(lpPathName, "%s\\RE4", lpPathName);
  return CreateDirectoryA(lpPathName, 0);
}

//======================================================================
// return_1_55B500
// FO: 0x0055A900 | RVA: 0x0055B500 | VA: 0x0095B500 | address: VERIFIED
// 1.1.0 FO: 0x0055BB70 | RVA: 0x0055C770 | VA: 0x0095C770 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
int return_1_55B500(int a1)
{
  return 1;
}

//======================================================================
// CardID::quit
// FO: 0x0055A920 | RVA: 0x0055B520 | VA: 0x0095B520 | address: VERIFIED
// 1.1.0 FO: 0x0055BB90 | RVA: 0x0055C790 | VA: 0x0095C790 | code: same
// called by: cCard::exit
// call: __thiscall
//======================================================================
void CardID::quit(CardID *this)
{
  IDSystem::free(&this->m_IdSave_24);
  if ( (pG->Flags_STATUS_2_5024[0] & STA_TITLE) == 0 )
    Cockpit::roomInit(&Cckpt);
}

//======================================================================
// CardID::setAction
// FO: 0x0055A950 | RVA: 0x0055B550 | VA: 0x0095B550 | address: VERIFIED
// 1.1.0 FO: 0x0055BBC0 | RVA: 0x0055C7C0 | VA: 0x0095C7C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void CardID::setAction(CardID *this, uint32_t act_flag)
{
  this->m_act_flag_20 = act_flag;
}

//======================================================================
// CardID::init
// FO: 0x0055A960 | RVA: 0x0055B560 | VA: 0x0095B560 | address: VERIFIED
// 1.1.0 FO: 0x0055BBD0 | RVA: 0x0055C7D0 | VA: 0x0095C7D0 | code: same
// called by: cCard::initialize
// call: __thiscall
//======================================================================
void CardID::init(CardID *this, int mode, uint32_t *p_addr, cCard *pCard)
{
  int i;
  int j;
  int mode2;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  int k;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  CardID *cardID;
  int m;
  ID_UNIT *unit8;
  ID_UNIT *unit9;
  CardID *cardID2;
  ID_UNIT *unit10;
  FUNC_PATH_PTR *pPath;
  HERMITE_1_PTR *pScurve;
  float x;
  float y;
  ID_UNIT *unit11;
  float z;
  ID_UNIT *unit12;
  ID_UNIT *unit13;

  this->m_mode_7C = mode;
  this->m_eff_4[0] = (uint32_t)p_addr + p_addr[4];
  this->m_uwf_8[0] = (uint32_t)p_addr + p_addr[5];
  this->m_uwf_8[1] = (uint32_t)p_addr + p_addr[6];
  this->m_uwf_8[2] = (uint32_t)p_addr + p_addr[7];
  this->m_uwf_8[3] = (uint32_t)p_addr + p_addr[8];
  this->m_uwf_8[4] = (uint32_t)p_addr + p_addr[9];
  this->m_uwf_8[5] = (uint32_t)p_addr + p_addr[0xA];
  IDSystem::gameInit(&this->m_IdSave_24, 0x200);
  IdTexRoomInit();
  IdTexDataLoad(this->m_eff_4[0], (TEX_OWNER)6);
  IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE);
  IDSystem::kill(&IdSys, 0xFFu, IDC_TITLE_MENU);
  IDSystem::kill(&IdSys, 0xFFu, IDC_LIFE_METER);
  IDSystem::kill(&IdSys, 0xFFu, IDC_ACT_BUTTON);
  IDSystem::kill(&IdSys, 0xFFu, IDC_COUNT_DOWN);
  IDSystem::kill(&IdSys, 0xFFu, IDC_CINESCO);
  IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION_BG);
  IDSystem::kill(&IdSys, 0xFFu, IDC_OPTION);
  IDSystem::kill(&IdSys, 0xFFu, IDC_SUB_MISSION);
  IDSystem::set(&this->m_IdSave_24, (ID_FILE_HEADER *)this->m_uwf_8[2], 0xFFu, IDC_SSCRN_FAR_0, 9u, 3u, 0);
  for ( i = 0; i < 7; ++i )
    IDSystem::set(&this->m_IdSave_24, (ID_FILE_HEADER *)this->m_uwf_8[1], 0xFFu, (ID_CLASS)(i + 0x40), 0xCu, 6u, 0);
  for ( j = 0; j < 7; ++j )
    IDSystem::set(&this->m_IdSave_24, (ID_FILE_HEADER *)this->m_uwf_8[5], 0xFFu, (ID_CLASS)(j + 0x47), 0xCu, 6u, 0);
  mode2 = this->m_mode_7C;
  if ( mode2 == 1 )
  {
    IDSystem::set(&IdSys, (ID_FILE_HEADER *)this->m_uwf_8[0], 0xFFu, IDC_SSCRN_NEAR_0, 0xFu, 2u, 0);
    unit = IDSystem::unitPtr(&IdSys, 1u, IDC_SSCRN_NEAR_0);
    unit->rev_flag_8A |= 0xFu;
  }
  else if ( !mode2 )
  {
    IDSystem::set(&IdSys, (ID_FILE_HEADER *)this->m_uwf_8[3], 0xFFu, IDC_SSCRN_NEAR_0, 0xFu, 2u, 0);
  }
  IDSystem::set(&IdSys, (ID_FILE_HEADER *)this->m_uwf_8[4], 0xFFu, IDC_SSCRN_NEAR_1, 0xFu, 1u, 0);
  unit2 = IDSystem::unitPtr(&IdSys, 0, IDC_SSCRN_NEAR_1);
  unit2->be_flag_0 &= ~8u;
  unit3 = IDSystem::unitPtr(&IdSys, 0, IDC_SSCRN_NEAR_1);
  unit3->rev_flag_8A |= 0xFu;
  unit4 = IDSystem::unitPtr(&IdSys, 1u, IDC_SSCRN_NEAR_1);
  unit4->be_flag_0 &= ~8u;
  unit5 = IDSystem::unitPtr(&IdSys, 1u, IDC_SSCRN_NEAR_1);
  unit5->rev_flag_8A |= 0xFu;
  for ( k = 0; k < 7; ++k )
  {
    unit6 = IDSystem::unitPtr(&g_id->m_IdSave_24, 0x15u, (ID_CLASS)(k + 0x40));
    unit7 = IDSystem::unitPtr(&g_id->m_IdSave_24, k + 0x10, IDC_SSCRN_FAR_0);
    cardID = g_id;
    unit7->type_4 = 1;
    unit6->pos0_94.z = 0.0;
    unit6->pos0_94.y = 0.0;
    unit6->pos0_94.x = 0.0;
    IDSystem::unitParent(&cardID->m_IdSave_24, unit7, unit6);
  }
  for ( m = 0; m < 7; ++m )
  {
    unit8 = IDSystem::unitPtr(&g_id->m_IdSave_24, 0x15u, (ID_CLASS)(m + 0x47));
    unit9 = IDSystem::unitPtr(&g_id->m_IdSave_24, m + 0x10, IDC_SSCRN_FAR_0);
    cardID2 = g_id;
    unit9->type_4 = 1;
    unit8->pos0_94.z = 0.0;
    unit8->pos0_94.y = 0.0;
    unit8->pos0_94.x = 0.0;
    IDSystem::unitParent(&cardID2->m_IdSave_24, unit9, unit8);
  }
  unit10 = IDSystem::unitPtr(&g_id->m_IdSave_24, 0, IDC_SSCRN_FAR_0);
  pPath = unit10->pPath_12C;
  pScurve = unit10->pScurve_134;
  g_p_spln_org = unit10->pBSpline_130;
  g_pos0_org.z = unit10->pos0_94.z;
  g_p_path_org = pPath;
  x = unit10->pos0_94.x;
  g_p_hrmt_org = pScurve;
  y = unit10->pos0_94.y;
  g_pos0_org.x = x;
  g_pos0_org.y = y;
  unit11 = IDSystem::unitPtr(&g_id->m_IdSave_24, 0xAu, IDC_SSCRN_FAR_0);
  unit10->pPath_12C = 0;
  unit10->pScurve_134 = 0;
  unit10->pBSpline_130 = 0;
  unit10->pos0_94.x = unit11->pos0_94.x;
  unit10->pos0_94.y = unit11->pos0_94.y;
  z = unit11->pos0_94.z;
  unit10->rev_flag_8A |= 0xFu;
  unit10->pos0_94.z = z;
  unit12 = IDSystem::unitPtr(&IdSys, 5u, IDC_SSCRN_NEAR_0);
  unit12->rev_flag_8A |= 0xFu;
  unit13 = IDSystem::unitPtr(&IdSys, 2u, IDC_SSCRN_NEAR_0);
  unit13->tex_flag_8B |= 2u;
  unit13->texNo_7A = 0;
  *(uint32_t *)&this->rno0_80 = 0;
}

//======================================================================
// CardID::start
// FO: 0x0055AE20 | RVA: 0x0055BA20 | VA: 0x0095BA20 | address: VERIFIED
// 1.1.0 FO: 0x0055C090 | RVA: 0x0055CC90 | VA: 0x0095CC90 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void CardID::start(CardID *this, cCard *pCard)
{
  this->rno0_80 = 2;
  if ( (IDSystem::unitPtr(&this->m_IdSave_24, 0, IDC_SSCRN_FAR_0)->anima_state_91 & 1) != 0 )
    this->rno0_80 = 2;
}

//======================================================================
// CardID::up_down
// FO: 0x0055AE60 | RVA: 0x0055BA60 | VA: 0x0095BA60 | address: VERIFIED
// 1.1.0 FO: 0x0055C0D0 | RVA: 0x0055CCD0 | VA: 0x0095CCD0 | code: same
// called by: CardID::normal
// call: __thiscall
//======================================================================
void CardID::up_down(CardID *this, cCard *pCard)
{
  ID_UNIT *unit;
  HERMITE_1_PTR *hermite1Ptr;
  ID_UNIT *pParent;
  FUNC_PATH_PTR *pPath;
  float y;
  B_SPLINE_3_PTR *pB;
  float z;
  uint32_t act_flag;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  bool flag;
  ID_UNIT *pParent2;
  IDSystem *p_m_IdSave;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  B_SPLINE_3_PTR *pBSpline;
  FUNC_PATH_PTR *pPath2;
  int16_t markNo;
  int v23;

  if ( this->rno1_81 )
  {
    if ( this->rno1_81 == 1 )
    {
      if ( (IDSystem::unitPtr(&this->m_IdSave_24, 0, IDC_SSCRN_FAR_0)->anima_state_91 & 1) != 0 )
      {
        unit = IDSystem::unitPtr(&this->m_IdSave_24, 0, IDC_SSCRN_FAR_0);
        hermite1Ptr = g_p_hrmt_org;
        pParent = unit;
        pPath = g_p_path_org;
        pParent->pos0_94.x = g_pos0_org.x;
        y = g_pos0_org.y;
        pParent->pScurve_134 = hermite1Ptr;
        pB = g_p_spln_org;
        pParent->pos0_94.y = y;
        z = g_pos0_org.z;
        pParent->pPath_12C = pPath;
        pParent->pBSpline_130 = pB;
        pParent->pos0_94.z = z;
        FuncPathParametrize(pPath, pB);
        IDSystem::setTime(&IdSys, pParent, 0);
        this->m_act_flag_20 = 0;
        *(uint16_t *)&this->rno0_80 = 2;
      }
      else
      {
        act_flag = this->m_act_flag_20;
        if ( (act_flag & 1) != 0 )
        {
          this->rno0_80 = 3;
          this->rno1_81 = 0;
        }
        else if ( (act_flag & 2) != 0 )
        {
          *(uint16_t *)&this->rno0_80 = 4;
        }
      }
      if ( this->rno0_80 == 3 )
      {
        unit2 = IDSystem::unitPtr(&IdSys, 2u, IDC_SSCRN_NEAR_0);
        if ( unit2->tex_ptn_no_7C >= 5u )
        {
          unit2->tex_flag_8B |= 2u;
          unit2->tex_ptn_no_7C = 0;
        }
      }
    }
  }
  else
  {
    unit3 = IDSystem::unitPtr(&this->m_IdSave_24, 0, IDC_SSCRN_FAR_0);
    flag = this->rno0_80 == 4;
    pParent2 = unit3;
    this->m_act_flag_20 = 8;
    p_m_IdSave = &this->m_IdSave_24;
    if ( flag )
    {
      unit4 = IDSystem::unitPtr(p_m_IdSave, 8u, IDC_SSCRN_FAR_0);
      markNo = 0x403;
      if ( this->m_mode_7C != 1 )
        markNo = 0x301;
      v23 = 2;
      do
      {
        unit5 = IDSystem::unitPtr(&IdSys, markNo, IDC_SSCRN_NEAR_0);
        IDSystem::setTime(&IdSys, unit5, 0);
        unit6 = IDSystem::unitPtr(&IdSys, HIBYTE(markNo), IDC_SSCRN_NEAR_0);
        IDSystem::setTime(&IdSys, unit6, 0);
        --v23;
      }
      while ( v23 );
      unit7 = IDSystem::unitPtr(&IdSys, 2u, IDC_SSCRN_NEAR_0);
      unit7->tex_flag_8B |= 2u;
    }
    else
    {
      unit4 = IDSystem::unitPtr(p_m_IdSave, 9u, IDC_SSCRN_FAR_0);
      unit7 = IDSystem::unitPtr(&IdSys, 2u, IDC_SSCRN_NEAR_0);
      unit7->tex_flag_8B &= ~2u;
    }
    unit7->tex_ptn_no_7C = 0;
    pParent2->pPath_12C = unit4->pPath_12C;
    pParent2->pScurve_134 = unit4->pScurve_134;
    pParent2->pBSpline_130 = unit4->pBSpline_130;
    pBSpline = pParent2->pBSpline_130;
    pParent2->pos0_94.x = unit4->pos0_94.x;
    pParent2->pos0_94.y = unit4->pos0_94.y;
    pPath2 = pParent2->pPath_12C;
    pParent2->pos0_94.z = unit4->pos0_94.z;
    FuncPathParametrize(pPath2, pBSpline);
    IDSystem::setTime(&IdSys, pParent2, 0);
    ++this->rno1_81;
  }
}

//======================================================================
// isAdaData
// FO: 0x0055B140 | RVA: 0x0055BD40 | VA: 0x0095BD40 | address: VERIFIED
// 1.1.0 FO: 0x0055C3B0 | RVA: 0x0055CFB0 | VA: 0x0095CFB0 | code: same
// called by: nobody found
// call: bool __usercall isAdaData@<al>(int a1@<eax>)
//======================================================================
bool isAdaData(int a1)
{
  int sect;
  int chap;

  if ( !a1 )
    return 0;
  getChapterSection((CHAPTER_NO)*(uint8_t *)(a1 + 0x3E), &chap, &sect);
  return chap == 7;
}

//======================================================================
// dispSaveInfo
// FO: 0x0055B180 | RVA: 0x0055BD80 | VA: 0x0095BD80 | address: VERIFIED
// 1.1.0 FO: 0x0055C3F0 | RVA: 0x0055CFF0 | VA: 0x0095CFF0 | code: same
// called by: CardID::updateSaveInfo
// call: void __usercall dispSaveInfo(int a1@<ecx>, char a2@<sil>, int a3, int a4)
//======================================================================
void dispSaveInfo(int a1, char a2, int a3, int a4)
{
  IDSystem *p_m_IdSave;
  int v5;
  int v6;
  ID_UNIT *unit;
  uint8_t v8;
  ID_UNIT *unit2;
  int v10;
  CHAPTER_NO no2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  ID_UNIT *unit8;
  ID_UNIT *unit9;
  ID_UNIT *unit10;
  ID_UNIT *unit11;
  ID_UNIT *unit12;
  ID_UNIT *unit13;
  ID_UNIT *unit14;
  int v24;
  int v25;
  ID_UNIT *unit15;
  ID_UNIT *unit16;
  ID_UNIT *unit17;
  ID_UNIT *unit18;
  uint8_t v30;
  ID_UNIT *unit19;
  ID_UNIT *unit20;
  ID_UNIT *unit21;
  ID_UNIT *unit22;
  ID_UNIT *unit23;
  int v36;
  int v37;
  ID_UNIT *unit24;
  uint8_t v39;
  ID_UNIT *unit25;
  int v41;
  int v42;
  ID_UNIT *unit26;
  uint8_t v44;
  ID_UNIT *unit27;
  int v46;
  int v47;
  ID_UNIT *unit28;
  uint8_t v49;
  ID_UNIT *unit29;
  ID_UNIT *unit30;
  ID_UNIT *unit31;
  ID_UNIT *unit32;
  ID_UNIT *unit33;
  ID_UNIT *unit34;
  ID_UNIT *unit35;
  ID_UNIT *unit36;
  ID_UNIT *unit37;
  ID_UNIT *unit38;
  ID_UNIT *unit39;
  ID_UNIT *unit40;
  ID_UNIT *unit41;
  ID_UNIT *unit42;
  ID_UNIT *unit43;
  int v65;
  int v66;
  ID_UNIT *unit44;
  uint8_t v68;
  ID_UNIT *unit45;
  ID_UNIT *unit46;
  ID_UNIT *unit47;
  ID_UNIT *unit48;
  ID_UNIT *unit49;
  ID_UNIT *unit50;
  ID_UNIT *unit51;
  ID_UNIT *unit52;
  uint8_t language;
  ID_UNIT *unit53;
  ID_UNIT *unit54;
  ID_UNIT *unit55;
  ID_UNIT *unit56;
  ID_UNIT *unit57;
  ID_UNIT *unit58;
  ID_UNIT *unit59;
  uint8_t ret_sec2;
  ID_UNIT *v86;
  bool flag;
  ID_UNIT *v88;
  char v89;
  int chap;
  int sect;
  int v92;
  uint32_t ret_sec;
  int v94;
  int v95[3];

  p_m_IdSave = &g_id->m_IdSave_24;
  v5 = a1 + 1;
  v92 = a3;
  v6 = 0;
  while ( 1 )
  {
    v94 = v5 / 0xA;
    v95[v6] = v5 % 0xA;
    unit = IDSystem::unitPtr(p_m_IdSave, 2 - v6, (ID_CLASS)a2);
    v8 = v95[v6];
    unit->tex_flag_8B |= 2u;
    ++v6;
    unit->texNo_7A = v8;
    if ( v6 >= 2 )
      break;
    v5 = v94;
  }
  unit2 = IDSystem::unitPtr(p_m_IdSave, 0x16u, (ID_CLASS)a2);
  v10 = v92;
  if ( !v92 )
  {
    unit2->be_flag_0 &= ~8u;
    return;
  }
  unit2->be_flag_0 |= 8u;
  no2 = *(uint8_t *)(v10 + 0x3E);
  HIBYTE(v94) = 0;
  unit3 = IDSystem::unitPtr(p_m_IdSave, 0x20u, (ID_CLASS)a2);
  unit3->be_flag_0 &= ~8u;
  unit4 = IDSystem::unitPtr(p_m_IdSave, 7u, (ID_CLASS)a2);
  unit4->be_flag_0 &= ~8u;
  unit5 = IDSystem::unitPtr(p_m_IdSave, 6u, (ID_CLASS)a2);
  unit5->be_flag_0 &= ~8u;
  unit6 = IDSystem::unitPtr(p_m_IdSave, 0x21u, (ID_CLASS)a2);
  unit6->be_flag_0 &= ~8u;
  unit7 = IDSystem::unitPtr(p_m_IdSave, 0x19u, (ID_CLASS)a2);
  unit7->be_flag_0 &= ~8u;
  if ( a4 )
  {
    unit8 = IDSystem::unitPtr(p_m_IdSave, 0x20u, (ID_CLASS)a2);
LABEL_16:
    unit8->be_flag_0 |= 8u;
    goto LABEL_17;
  }
  switch ( *(uint32_t *)(v92 + 0x30) )
  {
    case 1:
      if ( no2 == CHAPTER_FINAL )
      {
        unit8 = IDSystem::unitPtr(p_m_IdSave, 0x19u, (ID_CLASS)a2);
        HIBYTE(v94) = 1;
      }
      else
      {
        unit8 = IDSystem::unitPtr(p_m_IdSave, 7u, (ID_CLASS)a2);
      }
      goto LABEL_16;
    case 2:
      unit9 = IDSystem::unitPtr(p_m_IdSave, 6u, (ID_CLASS)a2);
      unit9->be_flag_0 |= 8u;
      --no2;
      break;
    case 3:
      unit8 = IDSystem::unitPtr(p_m_IdSave, 0x21u, (ID_CLASS)a2);
      HIBYTE(v94) = 1;
      goto LABEL_16;
  }
LABEL_17:
  getChapterSection(no2, &chap, &sect);
  unit10 = IDSystem::unitPtr(p_m_IdSave, 5u, (ID_CLASS)a2);
  unit10->tex_flag_8B |= 2u;
  unit10->texNo_7A = sect;
  unit11 = IDSystem::unitPtr(p_m_IdSave, 3u, (ID_CLASS)a2);
  unit11->tex_flag_8B |= 2u;
  unit11->texNo_7A = chap;
  if ( a4 || HIBYTE(v94) )
  {
    unit15 = IDSystem::unitPtr(p_m_IdSave, 3u, (ID_CLASS)a2);
    unit15->be_flag_0 &= ~8u;
    unit16 = IDSystem::unitPtr(p_m_IdSave, 4u, (ID_CLASS)a2);
    unit16->be_flag_0 &= ~8u;
    unit17 = IDSystem::unitPtr(p_m_IdSave, 5u, (ID_CLASS)a2);
    unit17->be_flag_0 &= ~8u;
    v24 = *(uint16_t *)(v92 + 0x40);
    v25 = 0;
  }
  else
  {
    unit12 = IDSystem::unitPtr(p_m_IdSave, 3u, (ID_CLASS)a2);
    unit12->be_flag_0 |= 8u;
    unit13 = IDSystem::unitPtr(p_m_IdSave, 4u, (ID_CLASS)a2);
    unit13->be_flag_0 |= 8u;
    unit14 = IDSystem::unitPtr(p_m_IdSave, 5u, (ID_CLASS)a2);
    unit14->be_flag_0 |= 8u;
    v24 = *(uint16_t *)(v92 + 0x40);
    v25 = 0;
  }
  while ( 1 )
  {
    v94 = v24 / 0xA;
    v95[v25] = v24 % 0xA;
    unit18 = IDSystem::unitPtr(p_m_IdSave, 0xA - v25, (ID_CLASS)a2);
    v30 = v95[v25];
    unit18->tex_flag_8B |= 2u;
    ++v25;
    unit18->texNo_7A = v30;
    if ( v25 >= 3 )
      break;
    v24 = v94;
  }
  unit19 = IDSystem::unitPtr(p_m_IdSave, 8u, (ID_CLASS)a2);
  if ( a4 )
  {
    unit19->be_flag_0 &= ~8u;
    unit20 = IDSystem::unitPtr(p_m_IdSave, 9u, (ID_CLASS)a2);
    unit20->be_flag_0 &= ~8u;
    unit21 = IDSystem::unitPtr(p_m_IdSave, 0xAu, (ID_CLASS)a2);
    unit21->be_flag_0 &= ~8u;
  }
  else
  {
    unit19->be_flag_0 |= 8u;
    unit22 = IDSystem::unitPtr(p_m_IdSave, 9u, (ID_CLASS)a2);
    unit22->be_flag_0 |= 8u;
    unit23 = IDSystem::unitPtr(p_m_IdSave, 0xAu, (ID_CLASS)a2);
    unit23->be_flag_0 |= 8u;
  }
  SecToTime(*(uint32_t *)(v92 + 0x48), (uint32_t *)&chap, (uint32_t *)&sect, &ret_sec);
  v36 = chap;
  v37 = 0;
  while ( 1 )
  {
    v94 = v36 / 0xA;
    v95[v37] = v36 % 0xA;
    unit24 = IDSystem::unitPtr(p_m_IdSave, 0xC - v37, (ID_CLASS)a2);
    v39 = v95[v37];
    unit24->tex_flag_8B |= 2u;
    ++v37;
    unit24->texNo_7A = v39;
    if ( v37 >= 2 )
      break;
    v36 = v94;
  }
  unit25 = IDSystem::unitPtr(p_m_IdSave, 0xDu, (ID_CLASS)a2);
  unit25->tex_flag_8B |= 2u;
  unit25->texNo_7A = 0xB;
  v41 = sect;
  v42 = 0;
  while ( 1 )
  {
    v94 = v41 / 0xA;
    v95[v42] = v41 % 0xA;
    unit26 = IDSystem::unitPtr(p_m_IdSave, 0xF - v42, (ID_CLASS)a2);
    v44 = v95[v42];
    unit26->tex_flag_8B |= 2u;
    ++v42;
    unit26->texNo_7A = v44;
    if ( v42 >= 2 )
      break;
    v41 = v94;
  }
  unit27 = IDSystem::unitPtr(p_m_IdSave, 0x10u, (ID_CLASS)a2);
  unit27->tex_flag_8B |= 2u;
  unit27->texNo_7A = 0xB;
  v46 = ret_sec;
  v47 = 0;
  while ( 1 )
  {
    v94 = v46 / 0xA;
    v95[v47] = v46 % 0xA;
    unit28 = IDSystem::unitPtr(p_m_IdSave, 0x12 - v47, (ID_CLASS)a2);
    v49 = v95[v47];
    unit28->tex_flag_8B |= 2u;
    ++v47;
    unit28->texNo_7A = v49;
    if ( v47 >= 2 )
      break;
    v46 = v94;
  }
  unit29 = IDSystem::unitPtr(p_m_IdSave, 0xBu, (ID_CLASS)a2);
  if ( a4 )
  {
    unit29->be_flag_0 &= ~8u;
    unit30 = IDSystem::unitPtr(p_m_IdSave, 0xCu, (ID_CLASS)a2);
    unit30->be_flag_0 &= ~8u;
    unit31 = IDSystem::unitPtr(p_m_IdSave, 0xDu, (ID_CLASS)a2);
    unit31->be_flag_0 &= ~8u;
    unit32 = IDSystem::unitPtr(p_m_IdSave, 0xEu, (ID_CLASS)a2);
    unit32->be_flag_0 &= ~8u;
    unit33 = IDSystem::unitPtr(p_m_IdSave, 0xFu, (ID_CLASS)a2);
    unit33->be_flag_0 &= ~8u;
    unit34 = IDSystem::unitPtr(p_m_IdSave, 0x10u, (ID_CLASS)a2);
    unit34->be_flag_0 &= ~8u;
    unit35 = IDSystem::unitPtr(p_m_IdSave, 0x11u, (ID_CLASS)a2);
    unit35->be_flag_0 &= ~8u;
    unit36 = IDSystem::unitPtr(p_m_IdSave, 0x12u, (ID_CLASS)a2);
    unit36->be_flag_0 &= ~8u;
  }
  else
  {
    unit29->be_flag_0 |= 8u;
    unit37 = IDSystem::unitPtr(p_m_IdSave, 0xCu, (ID_CLASS)a2);
    unit37->be_flag_0 |= 8u;
    unit38 = IDSystem::unitPtr(p_m_IdSave, 0xDu, (ID_CLASS)a2);
    unit38->be_flag_0 |= 8u;
    unit39 = IDSystem::unitPtr(p_m_IdSave, 0xEu, (ID_CLASS)a2);
    unit39->be_flag_0 |= 8u;
    unit40 = IDSystem::unitPtr(p_m_IdSave, 0xFu, (ID_CLASS)a2);
    unit40->be_flag_0 |= 8u;
    unit41 = IDSystem::unitPtr(p_m_IdSave, 0x10u, (ID_CLASS)a2);
    unit41->be_flag_0 |= 8u;
    unit42 = IDSystem::unitPtr(p_m_IdSave, 0x11u, (ID_CLASS)a2);
    unit42->be_flag_0 |= 8u;
    unit43 = IDSystem::unitPtr(p_m_IdSave, 0x12u, (ID_CLASS)a2);
    unit43->be_flag_0 |= 8u;
  }
  v65 = *(uint16_t *)(v92 + 0x42) + 1;
  if ( *(uint32_t *)(v92 + 0x30) == 3 )
    v65 = *(uint16_t *)(v92 + 0x42);
  if ( v65 >= 0x64 )
  {
    v94 = 0x63;
    v65 = 0x63;
  }
  v66 = 0;
  while ( 1 )
  {
    v94 = v65 / 0xA;
    v95[v66] = v65 % 0xA;
    unit44 = IDSystem::unitPtr(p_m_IdSave, 0x14 - v66, (ID_CLASS)a2);
    v68 = v95[v66];
    unit44->tex_flag_8B |= 2u;
    ++v66;
    unit44->texNo_7A = v68;
    if ( v66 >= 2 )
      break;
    v65 = v94;
  }
  unit45 = IDSystem::unitPtr(p_m_IdSave, 0x13u, (ID_CLASS)a2);
  if ( a4 )
  {
    unit45->be_flag_0 &= ~8u;
    unit46 = IDSystem::unitPtr(p_m_IdSave, 0x14u, (ID_CLASS)a2);
    unit46->be_flag_0 &= ~8u;
  }
  else
  {
    unit45->be_flag_0 |= 8u;
    unit47 = IDSystem::unitPtr(p_m_IdSave, 0x14u, (ID_CLASS)a2);
    unit47->be_flag_0 |= 8u;
  }
  unit48 = IDSystem::unitPtr(p_m_IdSave, 0x22u, (ID_CLASS)a2);
  unit48->be_flag_0 &= ~8u;
  unit49 = IDSystem::unitPtr(p_m_IdSave, 0x17u, (ID_CLASS)a2);
  unit49->be_flag_0 &= ~8u;
  unit50 = IDSystem::unitPtr(p_m_IdSave, 0x18u, (ID_CLASS)a2);
  unit50->be_flag_0 &= ~8u;
  if ( !pSys->language_8 )
  {
    unit51 = IDSystem::unitPtr(p_m_IdSave, 0x23u, (ID_CLASS)a2);
    unit51->be_flag_0 &= ~8u;
    unit52 = IDSystem::unitPtr(p_m_IdSave, 0x1Au, (ID_CLASS)a2);
    unit52->be_flag_0 &= ~8u;
  }
  if ( !a4 )
  {
    language = pSys->language_8;
    if ( !language )
    {
      unit53 = IDSystem::unitPtr(p_m_IdSave, 0x25u, (ID_CLASS)a2);
      switch ( *(uint8_t *)(v92 + 0x3D) )
      {
        case 1:
          v86 = IDSystem::unitPtr(p_m_IdSave, 0x1Au, (ID_CLASS)a2);
          v86->be_flag_0 |= 8u;
          ret_sec2 = 0xFF;
          IDSystem::unitPtr(p_m_IdSave, 0x24u, (ID_CLASS)a2)->col0_R_EC = 0xFF;
          IDSystem::unitPtr(p_m_IdSave, 0x24u, (ID_CLASS)a2)->col0_G_ED = 0xFF;
          IDSystem::unitPtr(p_m_IdSave, 0x24u, (ID_CLASS)a2)->col0_B_EE = 0xFF;
          goto LABEL_57;
        case 3:
          unit54 = IDSystem::unitPtr(p_m_IdSave, 0x22u, (ID_CLASS)a2);
          unit54->be_flag_0 |= 8u;
          IDSystem::unitPtr(p_m_IdSave, 0x24u, (ID_CLASS)a2)->col0_R_EC = 0xFF;
          IDSystem::unitPtr(p_m_IdSave, 0x24u, (ID_CLASS)a2)->col0_G_ED = 0xFF;
          IDSystem::unitPtr(p_m_IdSave, 0x24u, (ID_CLASS)a2)->col0_B_EE = 0xFF;
          IDSystem::unitPtr(p_m_IdSave, 0x24u, (ID_CLASS)a2)->col0_A_EF = 0xFF;
          break;
        case 5:
          unit55 = IDSystem::unitPtr(p_m_IdSave, 0x17u, (ID_CLASS)a2);
          unit55->be_flag_0 |= 8u;
          IDSystem::unitPtr(p_m_IdSave, 0x24u, (ID_CLASS)a2)->col0_R_EC = 0xFF;
          IDSystem::unitPtr(p_m_IdSave, 0x24u, (ID_CLASS)a2)->col0_G_ED = 0xFF;
          IDSystem::unitPtr(p_m_IdSave, 0x24u, (ID_CLASS)a2)->col0_B_EE = 0xFF;
          IDSystem::unitPtr(p_m_IdSave, 0x24u, (ID_CLASS)a2)->col0_A_EF = 0xFF;
          break;
        case 6:
          unit56 = IDSystem::unitPtr(p_m_IdSave, 0x23u, (ID_CLASS)a2);
          unit56->be_flag_0 |= 8u;
          ret_sec = (int)unit53->col_R_F4;
          HIBYTE(v94) = ret_sec;
          unit57 = IDSystem::unitPtr(p_m_IdSave, 0x24u, (ID_CLASS)a2);
          unit57->col0_R_EC = HIBYTE(v94);
          ret_sec = (int)unit53->col_G_F8;
          HIBYTE(v94) = ret_sec;
          unit58 = IDSystem::unitPtr(p_m_IdSave, 0x24u, (ID_CLASS)a2);
          unit58->col0_G_ED = HIBYTE(v94);
          ret_sec = (int)unit53->col_B_FC;
          HIBYTE(v94) = ret_sec;
          unit59 = IDSystem::unitPtr(p_m_IdSave, 0x24u, (ID_CLASS)a2);
          unit59->col0_B_EE = HIBYTE(v94);
          ret_sec = (int)unit53->col_A_100;
          ret_sec2 = ret_sec;
LABEL_57:
          IDSystem::unitPtr(p_m_IdSave, 0x24u, (ID_CLASS)a2)->col0_A_EF = ret_sec2;
          break;
        default:
          return;
      }
      return;
    }
    if ( language == 1 )
    {
      flag = *(uint8_t *)(v92 + 0x3D) == 6;
    }
    else
    {
      v89 = *(uint8_t *)(v92 + 0x3D);
      if ( v89 == 3 )
      {
        v88 = IDSystem::unitPtr(p_m_IdSave, 0x22u, (ID_CLASS)a2);
LABEL_66:
        v88->be_flag_0 |= 8u;
        return;
      }
      flag = v89 == 6;
    }
    if ( flag )
      v88 = IDSystem::unitPtr(p_m_IdSave, 0x18u, (ID_CLASS)a2);
    else
      v88 = IDSystem::unitPtr(p_m_IdSave, 0x17u, (ID_CLASS)a2);
    goto LABEL_66;
  }
}

//======================================================================
// CardID::updateSaveInfo
// FO: 0x0055BB60 | RVA: 0x0055C760 | VA: 0x0095C760 | address: VERIFIED
// 1.1.0 FO: 0x0055CDD0 | RVA: 0x0055D9D0 | VA: 0x0095D9D0 | code: same
// called by: CardID::normal, CardID::save, CardID::wait
// call: __thiscall
//======================================================================
void CardID::updateSaveInfo(CardID *this, cCard *pCard)
{
  ID_CLASS classNo;
  int v3;
  int8_t SlotNo;
  int v5;
  int v6;
  uint32_t flag;
  char *system_savedata_workarea;
  int v9;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  int v12;
  ID_UNIT *unit3;
  CardID *cardID;
  ID_UNIT *unit4;
  int sect;
  int chap;
  int v18;
  int v19;

  classNo = IDC_NUM_00|IDC_SSCRN_ETC|IDC_SSCRN_CONFIRM;
  do
  {
    v3 = pCard->m_SaveNo_1D + classNo - 0x4A;
    SlotNo = pCard->m_SlotNo_1C;
    v5 = 0;
    v19 = 0;
    v18 = 0;
    v6 = v3 + (v3 < 0 ? 0x14 : 0);
    if ( v6 >= 0x14 )
      v6 -= 0x14;
    flag = pCard->m_Slot_28[SlotNo].unk_struct[0].flag_0[v6];
    if ( (flag & 1) == 0 )
      goto LABEL_11;
    if ( (flag & 2) != 0 )
    {
      v18 = 1;
      v5 = 1;
    }
    system_savedata_workarea = pCard->system_savedata_workarea_4E8;
    v9 = 0xCAFC * (char)v6;
    v19 = (int)&system_savedata_workarea[v9 + 0x1EE8];
    if ( &system_savedata_workarea[v9] == (char *)0xFFFFE118
      || (getChapterSection((CHAPTER_NO)*(uint8_t *)(v19 + 0x3E), &chap, &sect), chap != 7)
      || v5 == 1 )
    {
LABEL_11:
      unit3 = IDSystem::unitPtr(&g_id->m_IdSave_24, 0x15u, classNo);
      cardID = g_id;
      unit3->be_flag_0 &= ~8u;
      unit4 = IDSystem::unitPtr(&cardID->m_IdSave_24, 0x15u, (ID_CLASS)(classNo - 7));
      unit4->be_flag_0 |= 8u;
      dispSaveInfo(v6, classNo - 7, v19, v18);
    }
    else
    {
      unit = IDSystem::unitPtr(&g_id->m_IdSave_24, 0x15u, classNo);
      unit->be_flag_0 |= 8u;
      unit2 = IDSystem::unitPtr(&g_id->m_IdSave_24, 0x15u, (ID_CLASS)(classNo - 7));
      v12 = v19;
      unit2->be_flag_0 &= ~8u;
      dispSaveInfo(v6, classNo, v12, v5);
    }
    ++classNo;
  }
  while ( classNo - 0x47 < 7 );
}

//======================================================================
// return_1_55C8D0
// FO: 0x0055BCD0 | RVA: 0x0055C8D0 | VA: 0x0095C8D0 | address: VERIFIED
// 1.1.0 FO: 0x0055CF40 | RVA: 0x0055DB40 | VA: 0x0095DB40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_1_55C8D0()
{
  return 1;
}

//======================================================================
// compare_55C8E0
// FO: 0x0055BCE0 | RVA: 0x0055C8E0 | VA: 0x0095C8E0 | address: VERIFIED
// 1.1.0 FO: 0x0055CF50 | RVA: 0x0055DB50 | VA: 0x0095DB50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL compare_55C8E0()
{
  return dword_E222E8 == 0;
}

//======================================================================
// CRCVerifyCRC
// FO: 0x0055BD00 | RVA: 0x0055C900 | VA: 0x0095C900 | address: VERIFIED
// 1.1.0 FO: 0x0055CF70 | RVA: 0x0055DB70 | VA: 0x0095DB70 | code: same
// called by: HapReadGameData, HapReadSysData
//======================================================================
bool CRCVerifyCRC(BYTE *data, char *filePath)
{
  ISteamUser *steamUserRet;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  uint32_t v13[2];

  steamUserRet = SteamUser();
  ((void (__thiscall *)(ISteamUser *, uint32_t *))steamUserRet->GetSteamID)(steamUserRet, v13);
  v3 = *((uint32_t *)data + 0x790);
  if ( v3 != v13[0] || *((uint32_t *)data + 0x791) != v13[1] )
    goto LABEL_5;
  v4 = CRCTable[HIBYTE(CRCTable[(uint8_t)v3]) ^ data[0x1E41]] ^ (CRCTable[(uint8_t)v3] << 8);
  v5 = CRCTable[(uint8_t)(HIBYTE(v4) ^ data[0x1E42])] ^ (v4 << 8);
  v6 = CRCTable[(uint8_t)(HIBYTE(v5) ^ data[0x1E43])] ^ (v5 << 8);
  v7 = *((uint32_t *)data + 0x3FEA6);
  v8 = CRCTable[(uint8_t)(HIBYTE(v6) ^ data[0x1E44])] ^ (v6 << 8);
  v9 = CRCTable[(uint8_t)(HIBYTE(v8) ^ data[0x1E45])] ^ (v8 << 8);
  v10 = CRCTable[(uint8_t)(HIBYTE(v9) ^ data[0x1E46])] ^ (v9 << 8);
  v11 = CRCTable[(uint8_t)(HIBYTE(v10) ^ data[0x1E47])] ^ (v10 << 8);
  if ( v7 != v11 )
  {
    OSReport("CRCVerifyCRC Error: CRCs doesn't match!!\nSaved CRC  = 0x%x\nActual CRC = 0x%x\n", v7, v11);
LABEL_5:
    (*(void (__thiscall **)(int, char *))(*(uint32_t *)g_SteamRemoteStorage + 0xC))(g_SteamRemoteStorage, filePath);
    return 0;
  }
  return 1;
}

//======================================================================
// CheckGameDataList
// FO: 0x0055BEB0 | RVA: 0x0055CAB0 | VA: 0x0095CAB0 | address: VERIFIED
// 1.1.0 FO: 0x0055D120 | RVA: 0x0055DD20 | VA: 0x0095DD20 | code: same
// called by: cCard::firstCheck10
//======================================================================
void CheckGameDataList(int a1)
{
  int i;
  char *system_savedata_workarea;

  m_SaveDataNum = 0;
  for ( i = 0; i < 0x14; ++i )
  {
    system_savedata_workarea = pCard->system_savedata_workarea_4E8;
    if ( *(uint32_t *)&system_savedata_workarea[4 * (char)i + 0x1E74]
      && *(uint32_t *)&system_savedata_workarea[0xCAFC * (char)i + 0x1EEC] == 0x402 )
    {
      if ( a1 == 1 )
      {
        dword_E21D64[i] |= 1u;
        ++m_SaveDataNum;
      }
      else if ( !a1 )
      {
        g_GameSave_ValidSlots[i] = 1;
        OSReport("     ==== File Header Read OK!:[%02d] \n", i);
      }
    }
    else if ( !a1 )
    {
      g_GameSave_ValidSlots[i] = 0;
    }
  }
  if ( m_SaveDataNum )
    dword_E21D50 |= 0x100u;
}

//======================================================================
// TRUE_55DDE0
// FO: 0x0055BF70 | RVA: 0x0055CB70 | VA: 0x0095CB70 | address: VERIFIED
// 1.1.0 FO: 0x0055D1E0 | RVA: 0x0055DDE0 | VA: 0x0095DDE0 | code: same
// called by: nobody found
//======================================================================
char TRUE_55DDE0()
{
  return 1;
}

//======================================================================
// call_strlen_55CB80
// FO: 0x0055BF80 | RVA: 0x0055CB80 | VA: 0x0095CB80 | address: VERIFIED
// 1.1.0 FO: 0x0055D1F0 | RVA: 0x0055DDF0 | VA: 0x0095DDF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int call_strlen_55CB80(const char *a1)
{
  char *v1;

  v1 = (char *)&a1[strlen(a1)];
  *(uint32_t *)v1 = 0x6E635F;
  return 0x6E635F;
}

//======================================================================
// sprintf_2
// FO: 0x0055BFA0 | RVA: 0x0055CBA0 | VA: 0x0095CBA0 | address: VERIFIED
// 1.1.0 FO: 0x0055D210 | RVA: 0x0055DE10 | VA: 0x0095DE10 | code: same
// called by: cCard::fileDelete
//======================================================================
int sprintf_2(char *Buffer, char *Format, ...)
{
  va_list ArgList;

  va_start(ArgList, Format);
  return vsprintf_s(Buffer, 0x40u, Format, ArgList);
}

//======================================================================
// cCard::slotSelect
// FO: 0x0055BFD0 | RVA: 0x0055CBD0 | VA: 0x0095CBD0 | address: VERIFIED
// 1.1.0 FO: 0x0055D240 | RVA: 0x0055DE40 | VA: 0x0095DE40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::slotSelect(cCard *this)
{
  uint32_t aMode;
  CARD_SLOT_INFO_UnkStruct *unk_struct;
  int v3;

  aMode = this->m_aMode_14;
  this->m_Status_10 = 0;
  if ( aMode == 1 && NoSaveFlg )
  {
    this->m_Rno1_5 = 2;
  }
  else if ( !aMode && NoSaveFlg )
  {
    this->m_Rno1_5 = 3;
  }
  switch ( this->m_Rno1_5 )
  {
    case 0:
      this->m_ResultCode_504 = 0;
      this->m_Slot_28[0].Status_8 = 0;
      unk_struct = this->m_Slot_28[2].unk_struct;
      v3 = 0x14;
      do
      {
        unk_struct[-0x28u].flag_0[-0] = 0;
        unk_struct->flag_0[0] = 0;
        unk_struct = (CARD_SLOT_INFO_UnkStruct *)((char *)unk_struct + 4);
        --v3;
      }
      while ( v3 );
      ++this->m_Rno1_5;
      break;
    case 1:
      *(uint32_t *)&this->m_Rno0_4 = 1;
      break;
    case 2:
      this->m_ErrCode_20 = 0xFFFFFDEA;
      *(uint16_t *)&this->m_Rno0_4 = 5;
      break;
    case 3:
      this->m_ErrCode_20 = 0xFFFFFDE6;
      *(uint16_t *)&this->m_Rno0_4 = 5;
      break;
    default:
      return;
  }
}

//======================================================================
// cCard::initSub
// FO: 0x0055C0A0 | RVA: 0x0055CCA0 | VA: 0x0095CCA0 | address: VERIFIED
// 1.1.0 FO: 0x0055D310 | RVA: 0x0055DF10 | VA: 0x0095DF10 | code: changed
// 1.0.6 code: src_106/Hap/HapCard.cpp
// called by: cCard::initialize
// call: __thiscall
//======================================================================
bool cCard::initSub(cCard *this)
{
  bool result;
  int dvdReadNRet;
  uint32_t addr;

  result = cCard::workAlloc(this);
  if ( result )
  {
    this->memcard_das_data_4F4 = SndMem.MemcardAddr;
    if ( SLOBYTE(pG->CardStatus_4) >= 0 )
    {
      dvdReadNRet = DvdReadN(idpath, 0, 0, 0, 0, 4u);
      while ( cDvd::ReadCheck(&Dvd, dvdReadNRet, 0, 0, &addr) != 1 )
        TaskSleep(1u);
      switch ( idpath[0xC] )
      {
        case 'c':
          __GXLoadImagePack(0x1C000006, 0);
          break;
        case 'e':
          __GXLoadImagePack(0x1C000001, 0);
          break;
        case 'f':
          __GXLoadImagePack(0x1C000002, 0);
          break;
        case 'g':
          __GXLoadImagePack(0x1C000003, 0);
          break;
        case 'i':
          __GXLoadImagePack(0x1C000004, 0);
          break;
        case 'j':
          __GXLoadImagePack(0x1C000000, 0);
          break;
        case 's':
          __GXLoadImagePack(0x1C000005, 0);
          break;
        case 'z':
          __GXLoadImagePack(0x1C000009, 0);
          break;
        default:
          break;
      }
      this->ptr_4F8 = (void *)addr;
    }
    MesData.m_Data_4[0] = (MdtHeader_mb *)(this->memcard_das_data_4F4 + *(uint32_t *)(this->memcard_das_data_4F4 + 0x14));
    MesData.m_flag_18[0] = 0;
    dword_E21D50 = 1;
    return 1;
  }
  return result;
}

//======================================================================
// cCard::makeSaveData
// FO: 0x0055C250 | RVA: 0x0055CE50 | VA: 0x0095CE50 | address: VERIFIED
// 1.1.0 FO: 0x0055D4E0 | RVA: 0x0055E0E0 | VA: 0x0095E0E0 | code: same
// called by: cCard::createDataFile
// call: __thiscall
//======================================================================
void cCard::makeSaveData(cCard *this)
{
  struct CARD_SAVE_DATA *pSaveData2;
  GLOBAL_WK *game;
  uint32_t CardStatus;
  ROOM_SAVE_HEAD *pRm;
  bool flag;
  int v7;
  int v8;
  uint32_t sscrnDataSizeRet;
  uint32_t merchantDataSizeRet;
  int v11;
  char *v12;
  int v13;
  char v14;
  int v15;
  int v16;
  int v17;
  int v18;
  char *v19;
  int v20;
  char v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  uint32_t v27[10];

  pSaveData2 = this->m_pSaveData_4D8;
  OSTicksToCalendarTime(v27);
  if ( !pSys->language_8 )
  {
    sprintf((char *const)pSaveData2, "biohazard 4");
    sprintf((char *const)pSaveData2 + 0x20, "FILE%02d", this->m_SaveNo_1D + 1);
  }
  ++pG->save_cnt_4F9C;
  game = pG;
  if ( pG->save_cnt_4F9C >= 0x3E7u )
  {
    pG->save_cnt_4F9C = 0x3E7;
    game = pG;
  }
  if ( (game->CardStatus_4 & 0x60) == 0 )
  {
    SetGameTime();
    game = pG;
  }
  CardStatus = game->CardStatus_4;
  if ( (CardStatus & 0x20) != 0 )
  {
    *((uint32_t *)pSaveData2 + 0x80C) = 2;
  }
  else if ( (CardStatus & 0x40) != 0 )
  {
    *((uint32_t *)pSaveData2 + 0x80C) = 3;
  }
  else
  {
    *((uint32_t *)pSaveData2 + 0x80C) = 1;
  }
  cGameSave::save(&GameSave, pSaveData, *((uint32_t *)pSaveData2 + 0x80C));
  memcpy((char *)pSaveData2 + 0x2034, pSaveData->pSv_8, 0x36F8u);
  memcpy((char *)pSaveData2 + 0x572C, pSaveData->pItm_C, 0x1204u);
  pRm = pSaveData->pRm_10;
  *((uint32_t *)pSaveData2 + 0x1A4C) = pRm->data_size_0;
  *((uint32_t *)pSaveData2 + 0x1A4D) = pRm->room_num_4;
  *((uint32_t *)pSaveData2 + 0x1A4E) = pRm->padding_8[0];
  flag = *((uint8_t *)pSaveData2 + 0x2051) == 5;
  *((uint32_t *)pSaveData2 + 0x1A4F) = pRm->padding_8[1];
  if ( flag )
  {
    v7 = RoomData.m_SaveNum[2];
    v8 = RoomData.m_SaveNum[4];
  }
  else
  {
    v7 = RoomData.m_SaveNum[1];
    v8 = RoomData.m_SaveNum[3];
  }
  memcpy((char *)pSaveData2 + 0x6940, &pSaveData->pRm_10->data_10[v8], 0xD8 * v7);
  sscrnDataSizeRet = SscrnDataSize();
  memcpy((char *)pSaveData2 + 0xE7D0, pSaveData->pSs_14, sscrnDataSizeRet);
  merchantDataSizeRet = MerchantDataSize();
  memcpy((char *)pSaveData2 + 0xE7D4, pSaveData->pMr_18, merchantDataSizeRet);
  *((uint8_t *)pSaveData2 + 0x203D) = *((uint8_t *)pSaveData2 + 0x5520);
  *((uint32_t *)pSaveData2 + 0x801) = 0x402;
  v11 = 0;
  qmemcpy((char *)pSaveData2 + 0x2008, v27, 0x28u);
  v12 = (char *)pSaveData2 + 0x2005;
  v13 = 0x7F;
  do
  {
    v14 = *v12;
    v15 = CRCTable[(uint8_t)(HIBYTE(v11) ^ v12[-1])] ^ (v11 << 8);
    v12 += 4;
    v16 = CRCTable[(uint8_t)(v14 ^ HIBYTE(v15))] ^ (v15 << 8);
    v17 = CRCTable[(uint8_t)(HIBYTE(v16) ^ v12[-3])] ^ (v16 << 8);
    v11 = CRCTable[(uint8_t)(HIBYTE(v17) ^ v12[-2])] ^ (v17 << 8);
    --v13;
  }
  while ( v13 );
  *((uint32_t *)pSaveData2 + 0x800) = v11;
  v18 = 0;
  v19 = (char *)pSaveData2 + 0x2001;
  v20 = 0x21D4;
  do
  {
    v21 = *v19;
    v22 = CRCTable[(uint8_t)(HIBYTE(v18) ^ v19[-1])] ^ (v18 << 8);
    v19 += 6;
    v23 = CRCTable[(uint8_t)(v21 ^ HIBYTE(v22))] ^ (v22 << 8);
    v24 = CRCTable[(uint8_t)(HIBYTE(v23) ^ v19[-5])] ^ (v23 << 8);
    v25 = CRCTable[(uint8_t)(HIBYTE(v24) ^ v19[-4])] ^ (v24 << 8);
    v26 = CRCTable[(uint8_t)(HIBYTE(v25) ^ v19[-3])] ^ (v25 << 8);
    v18 = CRCTable[(uint8_t)(HIBYTE(v26) ^ v19[-2])] ^ (v26 << 8);
    --v20;
  }
  while ( v20 );
  *((uint32_t *)pSaveData2 + 0x3ABE) = v18;
  DCFlushRange();
}

//======================================================================
// cCard::makeSystemSaveData
// FO: 0x0055C690 | RVA: 0x0055D290 | VA: 0x0095D290 | address: VERIFIED
// 1.1.0 FO: 0x0055D920 | RVA: 0x0055E520 | VA: 0x0095E520 | code: same
// called by: cCard::createSystemFile
// call: __thiscall
//======================================================================
void cCard::makeSystemSaveData(cCard *this)
{
  char *system_savedata_workarea;
  int v2;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  ISteamUser *steamUserRet;
  struct CARD_SAVE_DATA *pSaveData2;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  int v28;
  int v29;
  int v30;
  int v31;
  int v32;
  int v33;
  int v34;
  int v35;
  int v36;
  int v37;
  int v38;
  int v39;
  int v40;
  int v41;
  uint32_t v42;
  int v43;
  int v44;
  int v45;
  uint32_t v46[2];
  cCard *card;
  int v48;
  int v49;
  int v50;
  int v51;
  int v52;
  int v53;
  int v54;
  int v55;
  int v56;
  int v57;
  int v58;
  int v59;
  int v60;
  int v61;
  int v62;
  int v63;
  int v64;
  int v65;
  int v66;
  int v67;

  system_savedata_workarea = this->system_savedata_workarea_4E8;
  card = this;
  cCard_makeSystemSaveData_helper_55B030();
  if ( SLOBYTE(pG->CardStatus_4) < 0 )
  {
    v2 = *((uint32_t *)system_savedata_workarea + 0x79E);
    v3 = *((uint32_t *)system_savedata_workarea + 0x79F);
    v48 = *((uint32_t *)system_savedata_workarea + 0x79D);
    v4 = *((uint32_t *)system_savedata_workarea + 0x7A0);
    v49 = v2;
    v5 = *((uint32_t *)system_savedata_workarea + 0x7A1);
    v50 = v3;
    v6 = *((uint32_t *)system_savedata_workarea + 0x7A2);
    v51 = v4;
    v7 = *((uint32_t *)system_savedata_workarea + 0x7A3);
    v52 = v5;
    v8 = *((uint32_t *)system_savedata_workarea + 0x7A4);
    v53 = v6;
    v9 = *((uint32_t *)system_savedata_workarea + 0x7A5);
    v54 = v7;
    v10 = *((uint32_t *)system_savedata_workarea + 0x7A6);
    v55 = v8;
    v11 = *((uint32_t *)system_savedata_workarea + 0x7A7);
    v56 = v9;
    v12 = *((uint32_t *)system_savedata_workarea + 0x7A8);
    v57 = v10;
    v13 = *((uint32_t *)system_savedata_workarea + 0x7A9);
    v58 = v11;
    v14 = *((uint32_t *)system_savedata_workarea + 0x7AA);
    v59 = v12;
    v15 = *((uint32_t *)system_savedata_workarea + 0x7AB);
    v60 = v13;
    v16 = *((uint32_t *)system_savedata_workarea + 0x7AC);
    v61 = v14;
    v17 = *((uint32_t *)system_savedata_workarea + 0x7AD);
    v62 = v15;
    v18 = *((uint32_t *)system_savedata_workarea + 0x7AE);
    v63 = v16;
    v19 = *((uint32_t *)system_savedata_workarea + 0x7AF);
    v64 = v17;
    v20 = *((uint32_t *)system_savedata_workarea + 0x7B0);
    v65 = v18;
    v66 = v19;
    v67 = v20;
  }
  steamUserRet = SteamUser();
  ((void (__thiscall *)(ISteamUser *, uint32_t *))steamUserRet->GetSteamID)(steamUserRet, v46);
  *((uint32_t *)system_savedata_workarea + 0x790) = v46[0];
  *((uint32_t *)system_savedata_workarea + 0x791) = v46[1];
  qmemcpy(system_savedata_workarea + 0x1E48, pSys, 0xA0u);
  if ( SLOBYTE(pG->CardStatus_4) >= 0 )
  {
    pSaveData2 = card->m_pSaveData_4D8;
    if ( pSaveData2 )
      memcpy(
        &system_savedata_workarea[0xCAFC * card->m_SaveNo_1D + 0x1EE8],
        (char *)pSaveData2 + 0x2000,
        0xCAFCu);
  }
  if ( SLOBYTE(pG->CardStatus_4) < 0 )
  {
    v23 = v49;
    v24 = v50;
    *((uint32_t *)system_savedata_workarea + 0x79D) = v48;
    v25 = v51;
    *((uint32_t *)system_savedata_workarea + 0x79E) = v23;
    v26 = v52;
    *((uint32_t *)system_savedata_workarea + 0x79F) = v24;
    v27 = v53;
    *((uint32_t *)system_savedata_workarea + 0x7A0) = v25;
    v28 = v54;
    *((uint32_t *)system_savedata_workarea + 0x7A1) = v26;
    v29 = v55;
    *((uint32_t *)system_savedata_workarea + 0x7A2) = v27;
    v30 = v56;
    *((uint32_t *)system_savedata_workarea + 0x7A3) = v28;
    v31 = v57;
    *((uint32_t *)system_savedata_workarea + 0x7A4) = v29;
    v32 = v58;
    *((uint32_t *)system_savedata_workarea + 0x7A5) = v30;
    v33 = v59;
    *((uint32_t *)system_savedata_workarea + 0x7A6) = v31;
    v34 = v60;
    *((uint32_t *)system_savedata_workarea + 0x7A7) = v32;
    v35 = v61;
    *((uint32_t *)system_savedata_workarea + 0x7A8) = v33;
    v36 = v62;
    *((uint32_t *)system_savedata_workarea + 0x7A9) = v34;
    v37 = v63;
    *((uint32_t *)system_savedata_workarea + 0x7AA) = v35;
    v38 = v64;
    *((uint32_t *)system_savedata_workarea + 0x7AB) = v36;
    v39 = v65;
    *((uint32_t *)system_savedata_workarea + 0x7AC) = v37;
    v40 = v66;
    *((uint32_t *)system_savedata_workarea + 0x7AD) = v38;
    v41 = v67;
    *((uint32_t *)system_savedata_workarea + 0x7AE) = v39;
    *((uint32_t *)system_savedata_workarea + 0x7AF) = v40;
    *((uint32_t *)system_savedata_workarea + 0x7B0) = v41;
  }
  v42 = ((CRCTable[((CRCTable[((CRCTable[HIBYTE(CRCTable[(uint8_t)system_savedata_workarea[0x1E40]])
                                       ^ (uint8_t)system_savedata_workarea[0x1E41]]
                              ^ (uint32_t)(CRCTable[(uint8_t)system_savedata_workarea[0x1E40]] << 8)) >> 0x18)
                            ^ (uint8_t)system_savedata_workarea[0x1E42]]
                   ^ ((CRCTable[HIBYTE(CRCTable[(uint8_t)system_savedata_workarea[0x1E40]])
                              ^ (uint8_t)system_savedata_workarea[0x1E41]]
                     ^ (uint32_t)(CRCTable[(uint8_t)system_savedata_workarea[0x1E40]] << 8)) << 8)) >> 0x18)
                 ^ (uint8_t)system_savedata_workarea[0x1E43]]
        ^ ((CRCTable[((CRCTable[HIBYTE(CRCTable[(uint8_t)system_savedata_workarea[0x1E40]])
                              ^ (uint8_t)system_savedata_workarea[0x1E41]]
                     ^ (uint32_t)(CRCTable[(uint8_t)system_savedata_workarea[0x1E40]] << 8)) >> 0x18)
                   ^ (uint8_t)system_savedata_workarea[0x1E42]]
          ^ ((CRCTable[HIBYTE(CRCTable[(uint8_t)system_savedata_workarea[0x1E40]])
                     ^ (uint8_t)system_savedata_workarea[0x1E41]]
            ^ (uint32_t)(CRCTable[(uint8_t)system_savedata_workarea[0x1E40]] << 8)) << 8)) << 8)) >> 0x18)
      ^ (uint8_t)system_savedata_workarea[0x1E44];
  v43 = CRCTable[v42]
      ^ ((CRCTable[((CRCTable[((CRCTable[HIBYTE(CRCTable[(uint8_t)system_savedata_workarea[0x1E40]])
                                       ^ (uint8_t)system_savedata_workarea[0x1E41]]
                              ^ (uint32_t)(CRCTable[(uint8_t)system_savedata_workarea[0x1E40]] << 8)) >> 0x18)
                            ^ (uint8_t)system_savedata_workarea[0x1E42]]
                   ^ ((CRCTable[HIBYTE(CRCTable[(uint8_t)system_savedata_workarea[0x1E40]])
                              ^ (uint8_t)system_savedata_workarea[0x1E41]]
                     ^ (uint32_t)(CRCTable[(uint8_t)system_savedata_workarea[0x1E40]] << 8)) << 8)) >> 0x18)
                 ^ (uint8_t)system_savedata_workarea[0x1E43]]
        ^ ((CRCTable[((CRCTable[HIBYTE(CRCTable[(uint8_t)system_savedata_workarea[0x1E40]])
                              ^ (uint8_t)system_savedata_workarea[0x1E41]]
                     ^ (uint32_t)(CRCTable[(uint8_t)system_savedata_workarea[0x1E40]] << 8)) >> 0x18)
                   ^ (uint8_t)system_savedata_workarea[0x1E42]]
          ^ ((CRCTable[HIBYTE(CRCTable[(uint8_t)system_savedata_workarea[0x1E40]])
                     ^ (uint8_t)system_savedata_workarea[0x1E41]]
            ^ (CRCTable[(uint8_t)system_savedata_workarea[0x1E40]] << 8)) << 8)) << 8)) << 8);
  v44 = CRCTable[(uint8_t)(HIBYTE(v43) ^ system_savedata_workarea[0x1E45])] ^ (v43 << 8);
  v45 = CRCTable[(uint8_t)(HIBYTE(v44) ^ system_savedata_workarea[0x1E46])] ^ (v44 << 8);
  *((uint32_t *)system_savedata_workarea + 0x3FEA6) = CRCTable[(uint8_t)(HIBYTE(v45)
                                                                                 ^ system_savedata_workarea[0x1E47])]
                                                      ^ (v45 << 8);
  DCFlushRange();
}

//======================================================================
// cCard::exit
// FO: 0x0055CA90 | RVA: 0x0055D690 | VA: 0x0095D690 | address: VERIFIED
// 1.1.0 FO: 0x0055DD20 | RVA: 0x0055E920 | VA: 0x0095E920 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::exit(cCard *this)
{
  int v2;
  GLOBAL_WK *game;
  STR_INFO *StrInfo;
  int v5;

  v2 = 0;
  if ( !this->m_Rno1_5 )
  {
    this->m_ResultCode_504 = 0;
    this->m_Slot_28[0].Status_8 = 0;
LABEL_27:
    ++this->m_Rno1_5;
    return;
  }
  if ( this->m_Rno1_5 == 1 )
  {
    do
      MessageControl::Delete(&cMesCtrl, v2++);
    while ( v2 < 0x10 );
    if ( this->m_aMode_14 == 2 )
    {
      pRK->MemcardCheckDone_90 = 1;
      systemVISetBlack(1);
      cCard::workDestroy(this);
      this->m_ExitReq_52D = 1;
      return;
    }
    if ( SLOBYTE(pG->CardStatus_4) >= 0 )
    {
      FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0xAu, 0, 0);
      ++this->m_Rno1_5;
      return;
    }
    goto LABEL_27;
  }
  if ( this->m_Rno1_5 == 2 && (Fade[0].be_flg_18 & 1) == 0 )
  {
    this->m_DispReq_52E = 0;
    if ( SLOBYTE(pG->CardStatus_4) >= 0 )
      CardID::quit(g_id);
    cCard::workDestroy(this);
    pG->Flags_STOP_0_170 = this->m_SPFbak_8;
    TaskSignal(0);
    game = pG;
    if ( (pG->CardStatus_4 & 0x80) == 0 )
    {
      pG->Flags_DISP_0_58 = this->m_DPFbak_C;
      SndStrReq_0(this->m_SndId_528, 4, 0x3C, 0);
      systemVISetBlack(1);
      ScreenReSize(this->m_Width_bak_588, 0x1C0);
      systemVISetBlack(0);
      game = pG;
      if ( this->m_aMode_14 || (pG->CardStatus_4 & 4) == 0 )
      {
        if ( (pG->CardStatus_4 & 0x10) == 0 )
          FadeSet_0(0, 0xAu, 2);
        StrInfo = this->m_StrInfo_508;
        v5 = 4;
        do
        {
          if ( StrInfo->snd_id_0 != 0xFFFFFFFF && SndStrStatusCk_0(StrInfo->snd_id_0, 0x10u) )
            SndStrReq_0(StrInfo->snd_id_0, 4, 0x64, StrInfo->vol_4);
          ++StrInfo;
          --v5;
        }
        while ( v5 );
        if ( pG->Rno0_20 != 6 )
          SndSePauseAll_0(0);
        SndRoomBgmMuteAll(0, 0xFF);
        game = pG;
      }
    }
    game->CardStatus_4 &= 0x80000007;
    MesData.m_Data_4[0] = (MdtHeader_mb *)((char *)pG->pCore_48 + pG->pCore_48[0xA]);
    MesData.m_flag_18[0] = 0;
    this->m_ExitReq_52D = 1;
  }
}

//======================================================================
// HapReadList
// FO: 0x0055CD10 | RVA: 0x0055D910 | VA: 0x0095D910 | address: VERIFIED
// 1.1.0 FO: 0x0055DFA0 | RVA: 0x0055EBA0 | VA: 0x0095EBA0 | code: same
// called by: cCard::saveFileCheck
//======================================================================
int HapReadList()
{
  int i;
  char *system_savedata_workarea;

  m_SaveDataNum = 0;
  for ( i = 0; i < 0x14; ++i )
  {
    system_savedata_workarea = pCard->system_savedata_workarea_4E8;
    if ( *(uint32_t *)&system_savedata_workarea[4 * (char)i + 0x1E74]
      && *(uint32_t *)&system_savedata_workarea[0xCAFC * (char)i + 0x1EEC] == 0x402 )
    {
      g_GameSave_ValidSlots[i] = 1;
      OSReport("     ==== File Header Read OK!:[%02d] \n", i);
    }
    else
    {
      g_GameSave_ValidSlots[i] = 0;
    }
  }
  if ( m_SaveDataNum )
    dword_E21D50 |= 0x100u;
  return 0;
}

//======================================================================
// return_1_55D9B0
// FO: 0x0055CDB0 | RVA: 0x0055D9B0 | VA: 0x0095D9B0 | address: VERIFIED
// 1.1.0 FO: 0x0055E040 | RVA: 0x0055EC40 | VA: 0x0095EC40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_1_55D9B0()
{
  return 1;
}

//======================================================================
// cCard::fileDelete
// FO: 0x0055CDC0 | RVA: 0x0055D9C0 | VA: 0x0095D9C0 | address: VERIFIED
// 1.1.0 FO: 0x0055E050 | RVA: 0x0055EC50 | VA: 0x0095EC50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::fileDelete(cCard *this)
{
  char Buffer[64];

  strcpy(Buffer, "game00");
  memset(&Buffer[7], 0, 0x39u);
  sprintf_2(Buffer, "savegame%02d.sav", 0);
  if ( (*(uint8_t (__thiscall **)(int, char *))(*(uint32_t *)g_SteamRemoteStorage + 0x28))(
         g_SteamRemoteStorage,
         Buffer) )
  {
    (*(void (__thiscall **)(int, char *))(*(uint32_t *)g_SteamRemoteStorage + 0xC))(g_SteamRemoteStorage, Buffer);
  }
  ++this->m_Rno0_4;
}

//======================================================================
// cCard::createDataFile
// FO: 0x0055CE70 | RVA: 0x0055DA70 | VA: 0x0095DA70 | address: VERIFIED
// 1.1.0 FO: 0x0055E100 | RVA: 0x0055ED00 | VA: 0x0095ED00 | code: same
// called by: cCard::saveMain
// call: __thiscall
//======================================================================
int cCard::createDataFile(cCard *this, CARD_SLOT_INFO *Info)
{
  CardID *cardID;
  int v5;
  int v6;
  int i;

  if ( dword_E2249C )
  {
    if ( dword_E2249C == 1 )
    {
      dword_E2249C = 2;
      return 0;
    }
    else if ( dword_E2249C == 2 )
    {
      if ( g_GameSave_SysDataBufPtr )
      {
        Hap_FreeMem(g_GameSave_SysDataBufPtr);
        g_GameSave_SysDataBufPtr = 0;
      }
      dword_E2249C = 0;
      return 1;
    }
    else
    {
      dword_E2249C = 0;
      return 0xFFFFFFFF;
    }
  }
  else
  {
    cCard::makeSaveData(this);
    cardID = g_id;
    this->m_Slot_28[this->m_SlotNo_1C].unk_struct[0].flag_0[this->m_SaveNo_1D] = 1;
    cardID->m_act_flag_20 = 4;
    this->m_Status_10 &= ~1u;
    v5 = 0;
    dword_E22354 = 0;
    v6 = 0;
    for ( i = 0xB; i < 0x1F; ++i )
    {
      if ( this->m_Slot_28[this->m_SlotNo_1C].unk_struct[0].flag_0[v6] == 1 )
      {
        pSys->flags_CONFIG_0[i] = 1;
        ++v5;
      }
      else
      {
        pSys->flags_CONFIG_0[i] = 0;
      }
      ++v6;
    }
    ++dword_E2249C;
    dword_E22354 = v5;
    return 0;
  }
}

//======================================================================
// CardID::wait
// FO: 0x0055CF90 | RVA: 0x0055DB90 | VA: 0x0095DB90 | address: VERIFIED
// 1.1.0 FO: 0x0055E220 | RVA: 0x0055EE20 | VA: 0x0095EE20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void CardID::wait(CardID *this, cCard *pCard)
{
  IDSystem *p_m_IdSave;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  B_SPLINE_3_PTR *pBSpline;
  ID_UNIT *unit3;
  FUNC_PATH_PTR *pPath;

  if ( (pCard->m_Status_10 & 2) != 0 )
  {
    p_m_IdSave = &g_id->m_IdSave_24;
    pCard->m_Status_10 &= ~2u;
    unit = IDSystem::unitPtr(p_m_IdSave, 0, IDC_SSCRN_FAR_0);
    unit2 = IDSystem::unitPtr(&g_id->m_IdSave_24, 0xAu, IDC_SSCRN_FAR_0);
    unit->pPath_12C = unit2->pPath_12C;
    unit->pScurve_134 = unit2->pScurve_134;
    unit->pBSpline_130 = unit2->pBSpline_130;
    unit->pos0_94.x = unit2->pos0_94.x;
    pBSpline = unit->pBSpline_130;
    unit->pos0_94.y = unit2->pos0_94.y;
    pPath = unit->pPath_12C;
    unit->pos0_94.z = unit2->pos0_94.z;
    FuncPathParametrize(pPath, pBSpline);
    IDSystem::setTime(&IdSys, unit, 0);
    unit->rev_flag_8A &= 0xF0u;
    unit3 = IDSystem::unitPtr(&IdSys, 5u, IDC_SSCRN_NEAR_0);
    unit3->rev_flag_8A &= 0xF0u;
    CardID::updateSaveInfo(this, pCard);
    this->rno0_80 = 1;
    SndCall(0, 0x2Du, 0, 0, 0, 0);
  }
}

//======================================================================
// CardID::normal
// FO: 0x0055D0D0 | RVA: 0x0055DCD0 | VA: 0x0095DCD0 | address: VERIFIED
// 1.1.0 FO: 0x0055E360 | RVA: 0x0055EF60 | VA: 0x0095EF60 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void CardID::normal(CardID *this, cCard *pCard)
{
  uint32_t act_flag;
  ID_UNIT *unit;
  ID_UNIT *unit2;

  act_flag = this->m_act_flag_20;
  if ( (act_flag & 4) != 0 )
  {
    unit = IDSystem::unitPtr(&IdSys, 1u, IDC_SSCRN_NEAR_0);
    unit->rev_flag_8A &= 0xF0u;
    IDSystem::setTime(&IdSys, unit, 0);
    this->rno0_80 = 5;
    SndCall(0, 0x2Du, 0, 0, 0, 0);
    return;
  }
  if ( (act_flag & 1) != 0 )
  {
    this->rno0_80 = 3;
LABEL_7:
    CardID::updateSaveInfo(this, pCard);
    CardID::up_down(this, pCard);
    return;
  }
  if ( (act_flag & 2) != 0 )
  {
    this->rno0_80 = 4;
    goto LABEL_7;
  }
  unit2 = IDSystem::unitPtr(&IdSys, 2u, IDC_SSCRN_NEAR_0);
  unit2->tex_flag_8B |= 2u;
}

//======================================================================
// CardID::save
// FO: 0x0055D190 | RVA: 0x0055DD90 | VA: 0x0095DD90 | address: VERIFIED
// 1.1.0 FO: 0x0055E420 | RVA: 0x0055F020 | VA: 0x0095F020 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void CardID::save(CardID *this, cCard *pCard)
{
  ID_UNIT *unit;
  HERMITE_1_PTR *pScurve;
  char nPoint;
  int v6;
  float *i;
  float v9;

  unit = IDSystem::unitPtr(&IdSys, 1u, IDC_SSCRN_NEAR_0);
  pScurve = unit->pScurve_134;
  nPoint = pScurve->nPoint_0;
  if ( pCard->m_Rno0_4 == 5 )
  {
    unit->rev_flag_8A |= 0xFu;
  }
  else if ( (unit->anima_state_91 & 1) != 0 )
  {
    this->m_act_flag_20 = 0;
  }
  else
  {
    v6 = 0;
    if ( nPoint > 0 )
    {
      for ( i = &pScurve->Point_4[0].T_0; ; i += 4 )
      {
        v9 = (double)(uint16_t)unit->pos_time_7E * 0.015625;
        if ( v9 == (double)(char)(int)*i )
          break;
        if ( ++v6 >= nPoint )
          return;
      }
      switch ( v6 )
      {
        case 0:
        case 2:
        case 3:
          return;
        case 1:
          CardID::updateSaveInfo(this, pCard);
          break;
        default:
          SndCall(0, 0x2Eu, 0, 0, 0, 0);
          break;
      }
    }
  }
}

//======================================================================
// steamCloud_writeSave_55DED0
// FO: 0x0055D2D0 | RVA: 0x0055DED0 | VA: 0x0095DED0 | address: VERIFIED
// 1.1.0 FO: 0x0055E560 | RVA: 0x0055F160 | VA: 0x0095F160 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int steamCloud_writeSave_55DED0(int a1, int ArgList, int a3, int a4)
{
  char Buffer[128];

  sprintf_1(Buffer, "savegame%02d.sav", ArgList);
  (**(void (__thiscall ***)(int, char *, int, int))g_SteamRemoteStorage)(g_SteamRemoteStorage, Buffer, a3, a4);
  return 0;
}

//======================================================================
// HapReadGameData
// FO: 0x0055D340 | RVA: 0x0055DF40 | VA: 0x0095DF40 | address: VERIFIED
// 1.1.0 FO: 0x0055E5D0 | RVA: 0x0055F1D0 | VA: 0x0095F1D0 | code: same
// called by: memoryCard_DataLoad
//======================================================================
int HapReadGameData(int a1, int saveNum, BYTE *data)
{
  int v3;
  char Buffer[128];

  sprintf_1(Buffer, "savegame%02d.sav", saveNum);
  OSReport("\n\nRead Save Data ************* \n");
  OSReport(" Read [%s] \n", Buffer);
  if ( !(*(uint8_t (__thiscall **)(int, char *))(*(uint32_t *)g_SteamRemoteStorage + 0x28))(
          g_SteamRemoteStorage,
          Buffer) )
    return 0;
  v3 = (*(int (__thiscall **)(int, char *))(*(uint32_t *)g_SteamRemoteStorage + 0x30))(g_SteamRemoteStorage, Buffer);
  (*(void (__thiscall **)(int, char *, BYTE *, int))(*(uint32_t *)g_SteamRemoteStorage + 4))(
    g_SteamRemoteStorage,
    Buffer,
    data,
    v3);
  if ( CRCVerifyCRC(data, Buffer) )
    return 0;
  else
    return 0x80070003;
}

//======================================================================
// steamCloud_forEachSave_vf0x28_55E040
// FO: 0x0055D440 | RVA: 0x0055E040 | VA: 0x0095E040 | address: VERIFIED
// 1.1.0 FO: 0x0055E6D0 | RVA: 0x0055F2D0 | VA: 0x0095F2D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int steamCloud_forEachSave_vf0x28_55E040()
{
  int v0;
  char Buffer[1024];

  v0 = 0xFFFFFFFF;
  do
  {
    sprintf_0(Buffer, "savegame%02d.sav", v0);
    (*(void (__thiscall **)(int, char *))(*(uint32_t *)g_SteamRemoteStorage + 0x28))(g_SteamRemoteStorage, Buffer);
    ++v0;
  }
  while ( v0 < 0x15 );
  return 0;
}

//======================================================================
// HapReadSysData
// FO: 0x0055D4C0 | RVA: 0x0055E0C0 | VA: 0x0095E0C0 | address: VERIFIED
// 1.1.0 FO: 0x0055E750 | RVA: 0x0055F350 | VA: 0x0095F350 | code: same
// called by: cCard::inSlotCheck, memoryCard_DataCheckDone
//======================================================================
int HapReadSysData()
{
  size_t Size;
  BYTE *mallocRet;
  int v2;
  char Buffer[1024];

  sprintf_0(Buffer, "savegame%02d.sav", 0);
  if ( (*(uint8_t (__thiscall **)(int, char *))(*(uint32_t *)g_SteamRemoteStorage + 0x28))(
         g_SteamRemoteStorage,
         Buffer) )
  {
    Size = (*(int (__thiscall **)(int, char *))(*(uint32_t *)g_SteamRemoteStorage + 0x30))(g_SteamRemoteStorage, Buffer);
    mallocRet = (BYTE *)malloc(Size);
    v2 = (*(int (__thiscall **)(int, char *, BYTE *, size_t))(*(uint32_t *)g_SteamRemoteStorage + 4))(
           g_SteamRemoteStorage,
           Buffer,
           mallocRet,
           Size);
    if ( v2 > 0 && v2 == Size )
    {
      if ( !mallocRet )
        return 0;
      if ( CRCVerifyCRC(mallocRet, Buffer) )
      {
        dword_E21D50 |= 0x200u;
        Flags_SYSTEM_SetBit(SYS_SAVEDATA_EXIST_IDX);
      }
    }
    if ( mallocRet )
      free(mallocRet);
  }
  return 0;
}

//======================================================================
// cCard::initialize
// FO: 0x0055D5C0 | RVA: 0x0055E1C0 | VA: 0x0095E1C0 | address: VERIFIED
// 1.1.0 FO: 0x0055E850 | RVA: 0x0055F450 | VA: 0x0095F450 | code: changed
// 1.0.6 code: src_106/Hap/HapCard.cpp
// called by: cCard::MainLoop
// call: __thiscall
//======================================================================
bool cCard::initialize(cCard *this, access_mode mode)
{
  uint8_t language;
  char v4;
  uint32_t UseMemSize;
  uint32_t CurrentHeap;
  void *HeapStartAddr;
  STR_INFO *StrInfo;
  uint32_t *p_play_id;
  int i;
  access_mode modea;

  this->m_aMode_14 = mode;
  this->field_598 = 0;
  dword_E22324 = 0;
  dword_E222EC = 0;
  this->field_59C = 0;
  QlocGetActivePad_mb();
  memoryCard_DataAddrGet_maybe();
  language = pSys->language_8;
  if ( language )
  {
    if ( language == 1 )
    {
      idpath[0xC] = fileext[1];
      goto LABEL_13;
    }
    if ( language == 2 || language == 3 || language == 4 || language == 5 || language == 8 )
    {
      idpath[0xC] = fileext[language];
      goto LABEL_13;
    }
    v4 = fileext[9];
  }
  else
  {
    v4 = fileext[0];
  }
  idpath[0xC] = v4;
LABEL_13:
  idpath[0xC] = fileext[pSys->language_8];
  UseMemSize = cCard::getUseMemSize(this);
  this->m_NeedMemSize_0 = UseMemSize;
  if ( !UseMemSize )
    return 0;
  if ( mode == 2 )
  {
    if ( !cCard::initSub(this) )
      return 0;
  }
  else
  {
    if ( mode == load )
      pG->CardStatus_4 &= ~4u;
    CurrentHeap = MemGetCurrentHeap();
    TaskSuspend(0);
    if ( SLOBYTE(pG->CardStatus_4) >= 0 )
    {
      HeapStartAddr = MemGetHeapStartAddr(CurrentHeap);
      if ( (pG->CardStatus_4 & 8) == 0 )
        FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0xAu, 0, 0);
      while ( (Fade[0].be_flg_18 & 1) != 0 )
        TaskSleep(1u);
      this->m_DPFbak_C = pG->Flags_DISP_0_58;
      pG->Flags_DISP_0_58 = 0xFFFFFFFF;
      pG->Flags_DISP_0_58 &= ~DPF_MESSAGE;
      pG->Flags_DISP_0_58 &= ~DPF_ID_SYSTEM;
    }
    else
    {
      HeapStartAddr = pG->pOption_4C;
    }
    if ( !cDataSwap::SwapOut(&this->m_DataSwap_570, (uint32_t)HeapStartAddr, this->m_NeedMemSize_0, 0) )
      return 0;
    this->m_SPFbak_8 = pG->Flags_STOP_0_170;
    pG->Flags_STOP_0_170 = 0xFFFFFFFF;
    pG->Flags_STOP_0_170 &= ~SPF_KEY;
    pG->Flags_STOP_0_170 &= ~SPF_ID_SYSTEM;
    if ( !cCard::initSub(this) )
      return 0;
    if ( SLOBYTE(pG->CardStatus_4) >= 0 )
    {
      CardID::init(g_id, this->m_aMode_14, (uint32_t *)this->ptr_4F8, this);
      systemVISetBlack(1);
      this->m_Width_bak_588 = (int)Screen.width;
      ScreenReSize(0x280, 0x1C0);
      systemVISetBlack(0);
      FadeKillAll();
      FadeSet_0(0, 0xAu, 0);
      StrInfo = this->m_StrInfo_508;
      p_play_id = &Snd.str_state_30[0].play_id_4;
      modea = 4;
      do
      {
        if ( !*((uint8_t *)p_play_id - 4) || *((uint8_t *)p_play_id - 3) )
        {
          StrInfo->snd_id_0 = 0xFFFFFFFF;
        }
        else
        {
          StrInfo->snd_id_0 = *p_play_id;
          StrInfo->vol_4 = *((uint8_t *)p_play_id - 2);
          SndStrReq_0(*p_play_id, 4, 0x64, 1);
        }
        p_play_id += 4;
        ++StrInfo;
        --modea;
      }
      while ( modea );
      SndRoomBgmMuteAll(1, 0xFF);
      if ( IsSoundControlReady() == 1 )
        this->m_isSePause_52F = 1;
      SndSeAbsPause();
    }
  }
  this->m_DispReq_52E = 1;
  CRCInit();
  this->m_Slot_28[0].SlotNo_4 = SLOT_A;
  this->m_Slot_28[1].SlotNo_4 = SLOT_B;
  this->m_Slot_28[2].SlotNo_4 = HARD_DISK;
  for ( i = 0x1E74; i < 0x1EC4; i += 4 )
    *(uint32_t *)&this->system_savedata_workarea_4E8[i] = 0;
  return 1;
}

//======================================================================
// memoryCard_DataLoad
// FO: 0x0055D970 | RVA: 0x0055E570 | VA: 0x0095E570 | address: VERIFIED
// 1.1.0 FO: 0x0055EC10 | RVA: 0x0055F810 | VA: 0x0095F810 | code: same
// called by: cCard::saveFileCheck, cCard::sysfileRead
//======================================================================
uint32_t memoryCard_DataLoad(int ArgList)
{
  uint32_t result;

  dword_E22324 = 0;
  result = HapReadGameData(0, ArgList, (BYTE *)g_GameSave_BufPtr);
  if ( result )
  {
    if ( result != 0x80070003 )
    {
      dword_E22324 = 2;
      pCard->field_598 = result;
    }
    return 0;
  }
  else
  {
    dword_E22324 = 1;
  }
  return result;
}

//======================================================================
// memoryCard_DataCheckDone
// FO: 0x0055D9E0 | RVA: 0x0055E5E0 | VA: 0x0095E5E0 | address: VERIFIED
// 1.1.0 FO: 0x0055EC80 | RVA: 0x0055F880 | VA: 0x0095F880 | code: same
// called by: cCard::firstCheck00, cCard::inSlotCheck
//======================================================================
int memoryCard_DataCheckDone(CARD_SLOT_INFO *cardSlotInfo, uint8_t *a2)
{
  int *v3;
  uint32_t *p_flag;

  if ( dword_E222E8 )
    return 0;
  if ( !*a2 )
  {
    *a2 = 1;
    return 0;
  }
  if ( *a2 == 1 )
  {
    *a2 = 2;
    return 0;
  }
  else
  {
    pG->Flags_SYSTEM_0_54 &= ~SYS_SAVEDATA_EXIST;
    pCard->field_598 = HapReadSysData();
    cardSlotInfo->Status_8 |= dword_E21D50;
    v3 = dword_E21D64;
    p_flag = &cardSlotInfo->unk_struct[0].flag_0[1];
    do
    {
      p_flag[-1u] |= *v3;
      *p_flag |= *(uint32_t *)((char *)p_flag + &Info - (_UNKNOWN *)cardSlotInfo);
      p_flag[1] |= *(uint32_t *)((char *)p_flag + &unk_E21D4C - (_UNKNOWN *)cardSlotInfo);
      p_flag[2] |= *(uint32_t *)((char *)p_flag + (char *)&dword_E21D50 - (char *)cardSlotInfo);
      p_flag[3] |= *(uint32_t *)((char *)p_flag + &unk_E21D54 - (_UNKNOWN *)cardSlotInfo);
      v3 += 5;
      p_flag += 5;
    }
    while ( (int)v3 < (int)dword_E21DB4 );
    *a2 = 0;
    byte_82C4EA = 1;
    return 2;
  }
}

//======================================================================
// HapWriteSysData_maybe
// FO: 0x0055DAE0 | RVA: 0x0055E6E0 | VA: 0x0095E6E0 | address: VERIFIED
// 1.1.0 FO: 0x0055ED80 | RVA: 0x0055F980 | VA: 0x0095F980 | code: changed
// 1.0.6 code: src_106/Hap/HapCard.cpp
// called by: cCard::createSystemFile
// call: int __usercall HapWriteSysData_maybe@<eax>(void *Src@<ecx>, size_t a2@<esi>)
//======================================================================
int HapWriteSysData_maybe(void *Src, size_t Size)
{
  void *hapAllocMemRet;
  void *v5;
  char Buffer[128];

  if ( g_GameSave_SysDataBufPtr )
  {
    Hap_FreeMem(g_GameSave_SysDataBufPtr);
    g_GameSave_SysDataBufPtr = 0;
  }
  hapAllocMemRet = Hap_AllocMem(Size, "src\\Hap\\XBOX360\\HapCard.cpp", 0x15DF);
  g_GameSave_SysDataBufPtr = hapAllocMemRet;
  if ( !hapAllocMemRet )
    return 0xFFFFFFFF;
  memmove(hapAllocMemRet, Src, Size);
  v5 = g_GameSave_SysDataBufPtr;
  g_GameSave_IsWritingSysData = 1;
  sprintf_1(Buffer, "savegame%02d.sav", 0);
  (**(void (__thiscall ***)(int, char *, void *, size_t))g_SteamRemoteStorage)(g_SteamRemoteStorage, Buffer, v5, Size);
  g_GameSave_IsWritingSysData = 0;
  return 0;
}

//======================================================================
// cCard::createSystemFile
// FO: 0x0055DBD0 | RVA: 0x0055E7D0 | VA: 0x0095E7D0 | address: VERIFIED
// 1.1.0 FO: 0x0055EE70 | RVA: 0x0055FA70 | VA: 0x0095FA70 | code: same
// called by: cCard::createSysfile, cCard::saveMain
// call: __thiscall
//======================================================================
int cCard::createSystemFile(cCard *this, CARD_SLOT_INFO *Info)
{
  int v3;
  int result;
  int hapWriteSysDataRet;
  CARD_SLOT_INFO *p_Slot;
  HANDLE EventA;

  v3 = 0;
  result = 0;
  switch ( dword_E224A0 )
  {
    case 0xFFFFFFFE:
      dword_E224A0 = 0;
      result = 0xFFFFFFFE;
      break;
    case 0:
      cCard::makeSystemSaveData(this);
      hapWriteSysDataRet = HapWriteSysData_maybe(this->system_savedata_workarea_4E8, this->system_savedata_length_4EC);
      ++dword_E224A0;
      v3 = hapWriteSysDataRet;
      goto LABEL_3;
    case 1:
LABEL_3:
      p_Slot = &this->m_Slot_28[this->m_SlotNo_1C];
      EventA = CreateEventA(0, 0, 0, 0);
      p_Slot->field_C = 0x200;
      p_Slot->field_10 = 0x4000;
      this->m_ResultCode_504 = 0;
      CloseHandle(EventA);
      if ( v3 )
        dword_E224A0 = 0xFFFFFFFF;
      else
        ++dword_E224A0;
      result = 0;
      break;
    case 2:
      ++dword_E224A0;
      break;
    case 3:
      if ( g_GameSave_SysDataBufPtr )
      {
        Hap_FreeMem(g_GameSave_SysDataBufPtr);
        g_GameSave_SysDataBufPtr = 0;
      }
      dword_E224A0 = 0;
      result = 1;
      break;
    default:
      dword_E224A0 = 0;
      result = 0xFFFFFFFF;
      break;
  }
  return result;
}

//======================================================================
// CardID::move
// FO: 0x0055DD30 | RVA: 0x0055E930 | VA: 0x0095E930 | address: VERIFIED
// 1.1.0 FO: 0x0055EFD0 | RVA: 0x0055FBD0 | VA: 0x0095FBD0 | code: same
// called by: cCard::MainLoop, cCard::screenTrans
// call: __thiscall
//======================================================================
void CardID::move(CardID *this, cCard *pCard)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  B_SPLINE_3_PTR *pBSpline;
  ID_UNIT *unit3;
  FUNC_PATH_PTR *pPath;

  tbl_1754[this->rno0_80](this, pCard);
  if ( pCard->m_Rno0_4 == 5 )
  {
    unit = IDSystem::unitPtr(&this->m_IdSave_24, 0, IDC_SSCRN_FAR_0);
    unit2 = IDSystem::unitPtr(&this->m_IdSave_24, 0xAu, IDC_SSCRN_FAR_0);
    if ( (unit->rev_flag_8A & 0xF) == 0 )
    {
      SndCall(0, 0x2Au, 0, 0, 0, 0);
      unit->pPath_12C = unit2->pPath_12C;
      unit->pScurve_134 = unit2->pScurve_134;
      unit->pBSpline_130 = unit2->pBSpline_130;
      unit->pos0_94.x = unit2->pos0_94.x;
      pBSpline = unit->pBSpline_130;
      unit->pos0_94.y = unit2->pos0_94.y;
      pPath = unit->pPath_12C;
      unit->pos0_94.z = unit2->pos0_94.z;
      FuncPathParametrize(pPath, pBSpline);
      IDSystem::setTime(
        &this->m_IdSave_24,
        unit,
        (char)(int)*((float *)unit->pScurve_134 + 4 * unit->pScurve_134->nPoint_0 - 3));
      unit->rev_flag_8A |= 0xFu;
      this->m_act_flag_20 = 0;
      unit3 = IDSystem::unitPtr(&IdSys, 5u, IDC_SSCRN_NEAR_0);
      unit3->rev_flag_8A |= 0xFu;
      this->rno0_80 = 0;
    }
  }
}

//======================================================================
// cCard::firstCheck00
// FO: 0x0055DE90 | RVA: 0x0055EA90 | VA: 0x0095EA90 | address: VERIFIED
// 1.1.0 FO: 0x0055F130 | RVA: 0x0055FD30 | VA: 0x0095FD30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::firstCheck00(cCard *this)
{
  uint8_t Rno12;
  int SlotNo;
  int existCheckRet;
  bool flag;
  uint32_t v6;
  int existCheckRet2;
  int ActivePad_mb;

  OSReport("Rno1[%d]\n", this->m_Rno1_5);
  Rno12 = this->m_Rno1_5;
  switch ( Rno12 )
  {
    case 0:
      this->m_Rno1_5 = Rno12 + 1;
      this->m_SlotNo_1C = 0;
      SaveNoBak_1503 = 0;
      goto LABEL_3;
    case 1:
LABEL_3:
      SlotNo = this->m_SlotNo_1C;
      this->m_ResultCode_504 = 0;
      this->m_Slot_28[SlotNo].Status_8 = 0;
      this->m_Rno1_5 = 0x64;
      qmemcpy(pSys, &pSys_backup, 0xA0u);
      QlocGetActivePad_mb();
      memoryCard_DataAddrGet_maybe();
      ActivePad_mb = QlocGetActivePad_mb();
      memoryCard_DataAddrGet_maybe();
      if ( ReturnZero(ActivePad_mb) )
        pSys->flags_CONFIG_0[0] |= CFG_AIM_REVERSE;
      break;
    case 2:
      existCheckRet = cCard::existCheck(this, this->m_SlotNo_1C, &this->m_Slot_28[this->m_SlotNo_1C]);
      if ( !existCheckRet )
        break;
      if ( existCheckRet <= 0 )
        goto LABEL_8;
      ++this->m_Rno1_5;
      break;
    case 3:
      flag = this->m_Slot_28[this->m_SlotNo_1C].SlotNo_4 == HARD_DISK;
      goto LABEL_11;
    case 4:
      flag = this->m_Slot_28[this->m_SlotNo_1C].SlotNo_4 == HARD_DISK;
LABEL_11:
      if ( !flag )
        this->m_ResultCode_504 = 0;
      goto LABEL_13;
    case 5:
      this->m_Rno1_5 = Rno12 + 1;
      this->m_Rno2_6 = 2;
      break;
    case 6:
      if ( memoryCard_DataCheckDone(&this->m_Slot_28[this->m_SlotNo_1C], &this->m_Rno2_6) == 2 )
        ++this->m_Rno1_5;
      break;
    case 7:
      v6 = this->field_598;
      if ( v6 )
      {
        *(uint16_t *)&this->m_Rno0_4 = 5;
        switch ( v6 )
        {
          case 0x80070570:
            this->m_ErrCode_20 = 0xFFFFFDFE;
            break;
          case 0x80070005:
            this->m_ErrCode_20 = 0xFFFFFDED;
            break;
          case 0xFFFFFDEB:
            this->m_ErrCode_20 = 0xFFFFFDEB;
            break;
          default:
            this->m_ErrCode_20 = 0xFFFFFDFC;
            break;
        }
      }
      else
      {
LABEL_13:
        this->m_Rno1_5 = Rno12 + 1;
      }
      break;
    case 8:
      existCheckRet2 = cCard::existCheck(this, this->m_SlotNo_1C, &this->m_Slot_28[this->m_SlotNo_1C]);
      if ( existCheckRet2 )
      {
        if ( existCheckRet2 <= 0 )
        {
          this->m_ErrCode_20 = this->m_ResultCode_504;
          *(uint16_t *)&this->m_Rno0_4 = 5;
        }
        else
        {
          ++this->m_Rno1_5;
        }
      }
      break;
    case 9:
LABEL_8:
      ++this->m_SlotNo_1C;
      goto LABEL_9;
    case 0xA:
      if ( (cMesCtrl.m_Msg_8[0].m_state_10 & 2) != 0 )
      {
        ++this->m_SlotNo_1C;
        this->m_Rno1_5 = 2;
        cCard::setMsgWindow(this, 0, 0);
        CoreSeCall(4u, 0, 0, 0, 0);
      }
      break;
    case 0x64:
LABEL_9:
      this->m_Rno1_5 = 2;
      break;
    default:
      break;
  }
  if ( this->m_SlotNo_1C == 1 )
  {
    flag = (this->m_Slot_28[0].Status_8 & 0x200) == 0;
    this->m_SlotNo_1C = 0;
    if ( flag )
      this->m_Rno0_4 = 2;
    else
      ++this->m_Rno0_4;
    *(uint16_t *)&this->m_Rno1_5 = 0;
    systemVISetBlack(0);
  }
}
// 55FE03: conditional instruction was optimized away because eax.4<0
// 55FEF4: conditional instruction was optimized away because eax.4<0

//======================================================================
// cCard::saveFileCheck
// FO: 0x0055E230 | RVA: 0x0055EE30 | VA: 0x0095EE30 | address: VERIFIED
// 1.1.0 FO: 0x0055F4D0 | RVA: 0x005600D0 | VA: 0x009600D0 | code: same
// called by: cCard::inSlotCheck
// call: __thiscall
//======================================================================
bool cCard::saveFileCheck(cCard *this, uint8_t *Rno, CARD_SLOT_INFO *Info)
{
  int v5;
  uint32_t v6;
  int existCheckRet;
  int v8;
  CARD_SLOT_INFO_UnkStruct *unk_struct;
  char *system_savedata_workarea;
  int v11;

  switch ( *Rno )
  {
    case 0:
      pG->Flags_SYSTEM_0_54 &= ~SYS_SAVEDATA_EXIST;
      this->m_SaveNo_1D = 0;
      bzero(Info->unk_struct, 0x50u);
      *(uint16_t *)&this->m_SaveDataNum_1E = 0;
      ++*Rno;
      goto LABEL_3;
    case 1:
LABEL_3:
      g_GameSave_BufPtr = (int)this->system_savedata_workarea_4E8;
      g_GameSave_Size = 0xFFAA0;
      memoryCard_DataLoad(0);
      HapReadList();
      ++*Rno;
      return 0;
    case 2:
      if ( dword_E22324 == 1 )
      {
        if ( this->m_aMode_14 )
        {
          Flags_SYSTEM_SetBit(SYS_SAVEDATA_EXIST_IDX);
          ++this->m_SaveDataNum_1E;
          ++*Rno;
          return 0;
        }
        else
        {
          v5 = 0;
          while ( g_GameSave_ValidSlots[v5] != 1 )
          {
            if ( ++v5 >= 0x14 )
            {
              this->m_SaveDataNum_1E = 0;
              *Rno = 4;
              return 0;
            }
          }
          pG->Flags_SYSTEM_0_54 |= SYS_SAVEDATA_EXIST;
          ++this->m_SaveDataNum_1E;
          ++*Rno;
          return 0;
        }
      }
      else
      {
        v6 = this->field_598;
        if ( this->m_aMode_14 == 1 )
        {
          this->m_ErrCode_20 = v6 != 0x80070570 ? 0xFFFFFDF9 : 0xFFFFFDFE;
          *(uint16_t *)&this->m_Rno0_4 = 5;
          return 0;
        }
        else if ( v6 == 0x80070003 || dword_E22324 != 2 || v6 == 0x80070570 || v6 == 0x80070005 )
        {
LABEL_22:
          this->m_SaveNo_1D = 0;
          *Rno = 0;
          return 1;
        }
        else
        {
          existCheckRet = cCard::existCheck(this, this->m_SlotNo_1C, &this->m_Slot_28[this->m_SlotNo_1C]);
          *(uint16_t *)&this->m_Rno0_4 = 5;
          if ( existCheckRet == 0xFFFFFFFF )
            this->m_ErrCode_20 = this->m_ResultCode_504;
          else
            this->m_ErrCode_20 = 0xFFFFFDFC;
          return 0;
        }
      }
    case 3:
      v8 = 0;
      v11 = 0;
      unk_struct = Info->unk_struct;
      do
      {
        if ( g_GameSave_ValidSlots[v8] )
        {
          OSReport(" **** File[%d], Data exist\n", v8);
          system_savedata_workarea = this->system_savedata_workarea_4E8;
          if ( system_savedata_workarea[0x1E51] == pSys->eff_country_9 )
          {
            if ( CRCVerify(
                   (uint8_t *)&system_savedata_workarea[v11 + 0x1EEC],
                   0x1FCu,
                   *(uint32_t *)&system_savedata_workarea[v11 + 0x1EE8]) )
            {
              OSReport(" +----**** File[%d], OK\n", v8);
              if ( *(uint32_t *)&this->system_savedata_workarea_4E8[v11 + 0x1EEC] == 0x402 )
              {
                unk_struct->flag_0[0] |= 1u;
                Info->Status_8 |= 0x100u;
                OSReport("   +----**** File[%d], SUCCESS!! \n", v8);
              }
              else
              {
                unk_struct->flag_0[0] |= 6u;
                OSReport("   +----**** File[%d], But Old Version\n", v8);
              }
            }
            else
            {
              unk_struct->flag_0[0] |= 2u;
              OSReport(" +----**** File[%d], Broken\n", v8);
            }
          }
          else
          {
            unk_struct->flag_0[0] = 0;
          }
        }
        else
        {
          OSReport(" **** File[%d], Data  --NOT--  exist\n", v8);
        }
        ++v8;
        unk_struct = (CARD_SLOT_INFO_UnkStruct *)((char *)unk_struct + 4);
        v11 += 0xCAFC;
      }
      while ( v11 < 0xFDBB0 );
      ++*Rno;
      return 0;
    case 4:
      goto LABEL_22;
    case 0xC9:
      this->m_ErrCode_20 = 0xFFFFFDE7;
      *(uint16_t *)&this->m_Rno0_4 = 5;
      return 0;
    default:
      return 0;
  }
}

//======================================================================
// cCard::sysfileRead
// FO: 0x0055E6B0 | RVA: 0x0055F2B0 | VA: 0x0095F2B0 | address: VERIFIED
// 1.1.0 FO: 0x0055F950 | RVA: 0x00560550 | VA: 0x00960550 | code: same
// called by: cCard::firstCheck10, cCard::loadMain, cCard::saveMain
// call: __thiscall
//======================================================================
int cCard::sysfileRead(cCard *this, uint8_t *Rno0, uint8_t *Rno1, bool err_set)
{
  int result;
  uint32_t v6;
  int existCheckRet;
  int v8;
  int i;
  char *system_savedata_workarea;
  char *system_savedata_workarea2;
  char *system_savedata_workarea3;
  char *system_savedata_workarea4;
  char *system_savedata_workarea5;

  switch ( dword_E224A4 )
  {
    case 0:
      g_GameSave_BufPtr = (int)this->system_savedata_workarea_4E8;
      g_GameSave_Size = 0xFFAA0;
      memoryCard_DataLoad(0);
      ++dword_E224A4;
      result = 0;
      break;
    case 1:
      if ( dword_E22324 != 2 || (v6 = this->field_598, v6 == 0x80070570) || v6 == 0x80070005 )
      {
        v8 = 0;
        for ( i = 0x1E78; i < 0x1EC8; i += 0x14 )
        {
          system_savedata_workarea = this->system_savedata_workarea_4E8;
          if ( *(uint32_t *)&system_savedata_workarea[v8 + 0x1EEC] != 0x402 )
            *(uint32_t *)&system_savedata_workarea[i - 4] = 0;
          system_savedata_workarea2 = this->system_savedata_workarea_4E8;
          if ( *(uint32_t *)&system_savedata_workarea2[v8 + 0xE9E8] != 0x402 )
            *(uint32_t *)&system_savedata_workarea2[i] = 0;
          system_savedata_workarea3 = this->system_savedata_workarea_4E8;
          if ( *(uint32_t *)&system_savedata_workarea3[v8 + 0x1B4E4] != 0x402 )
            *(uint32_t *)&system_savedata_workarea3[i + 4] = 0;
          system_savedata_workarea4 = this->system_savedata_workarea_4E8;
          if ( *(uint32_t *)&system_savedata_workarea4[v8 + 0x27FE0] != 0x402 )
            *(uint32_t *)&system_savedata_workarea4[i + 8] = 0;
          system_savedata_workarea5 = this->system_savedata_workarea_4E8;
          if ( *(uint32_t *)&system_savedata_workarea5[v8 + 0x34ADC] != 0x402 )
            *(uint32_t *)&system_savedata_workarea5[i + 0xC] = 0;
          v8 += 0x3F6EC;
        }
        dword_E224A4 = 2;
        result = 0;
      }
      else
      {
        existCheckRet = cCard::existCheck(this, this->m_SlotNo_1C, &this->m_Slot_28[this->m_SlotNo_1C]);
        *(uint16_t *)&this->m_Rno0_4 = 5;
        if ( existCheckRet == 0xFFFFFFFF )
        {
          this->m_ErrCode_20 = this->m_ResultCode_504;
          result = 0;
        }
        else
        {
          result = 0;
          this->m_ErrCode_20 = 0xFFFFFDFC;
        }
        dword_E224A4 = 0;
      }
      break;
    case 2:
      dword_E224A4 = 3;
      result = 0;
      break;
    case 3:
      *Rno0 = 0;
      *Rno1 = 0;
      dword_E224A4 = 0;
      result = 1;
      break;
    default:
      dword_E224A4 = 0;
      result = 0xFFFFFFFF;
      break;
  }
  return result;
}

//======================================================================
// cCard::screenTrans
// FO: 0x0055E8D0 | RVA: 0x0055F4D0 | VA: 0x0095F4D0 | address: VERIFIED
// 1.1.0 FO: 0x0055FB70 | RVA: 0x00560770 | VA: 0x00960770 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::screenTrans(cCard *this)
{
  if ( this->m_aMode_14 != 2 && SLOBYTE(pG->CardStatus_4) >= 0 )
  {
    CardID::move(g_id, this);
    IDSystem::move(&g_id->m_IdSave_24);
    IDSystem::trans(&g_id->m_IdSave_24);
  }
}

//======================================================================
// cCard::cardMesSet
// FO: 0x0055E920 | RVA: 0x0055F520 | VA: 0x0095F520 | address: VERIFIED
// 1.1.0 FO: 0x0055FBC0 | RVA: 0x005607C0 | VA: 0x009607C0 | code: changed
// 1.0.6 code: src_106/Hap/HapCard.cpp
// called by: cCard::createSysfile, cCard::dataSelect, cCard::errorDisp, cCard::firstCheck10, cCard::inSlotCheck, cCard::loadMain, cCard::saveMain
// call: __thiscall
//======================================================================
void cCard::cardMesSet(cCard *this, uint32_t mes_no, uint32_t wk_no, uint32_t attr)
{
  MES_POS_TBL *mesPosTbl;
  uint32_t v5;
  int16_t y_2;
  int mes_no2;
  cQlocLocalisedText *qlocLocalisedText;
  cQlocMessageText *QlocMessage_Text_Instance;
  uint16_t **sub6c11e0Ret;
  cQlocLocalisedText *qlocLocalisedText2;
  cQlocMessageText *qlocMessageText;
  uint16_t **sub6c11e0Ret2;
  cQlocLocalisedText *qlocLocalisedText3;
  cQlocMessageText *qlocMessageText2;
  uint16_t **sub6c11e0Ret3;
  cQlocLocalisedText *qlocLocalisedText4;
  cQlocMessageText *qlocMessageText3;
  uint16_t **sub6c11e0Ret4;
  cQlocMessageText *qlocMessageText4;
  cQlocMessageText *qlocMessageText5;
  cQlocMessageText *qlocMessageText6;
  cQlocLocalisedText *qlocLocalisedText5;
  cQlocLocalisedText *qlocLocalisedText6;
  cQlocLocalisedText *qlocLocalisedText7;
  cQlocMessageText *qlocMessageText7;
  cQlocLocalisedText *qlocLocalisedText8;
  cQlocMessageText *qlocMessageText8;
  cQlocMessageText *qlocMessageText9;
  uint8_t *sub4242d0Ret;
  uint16_t **sub6c11e0Ret5;
  uint8_t *sub4242d0Ret2;
  uint8_t *sub4242d0Ret3;
  uint8_t *sub4242d0Ret4;
  uint8_t *sub4242d0Ret5;
  uint8_t *sub4242d0Ret6;

  mesPosTbl = &mes_pos_tbl[pSys->language_8][mes_no];
  v5 = attr;
  if ( mesPosTbl->x_0 != (int16_t)0xFFFF )
    v5 = attr | 0x20000;
  y_2 = mesPosTbl->y_2;
  if ( y_2 == (int16_t)0xFFFF )
    v5 |= 0x10000u;
  MessageControl::MesSet(&cMesCtrl, mesPosTbl->mes_no_4, mesPosTbl->x_0, y_2, v5 | 0x1000051, wk_no, 0, 5);
  mes_no2 = mesPosTbl->mes_no_4;
  switch ( mes_no2 )
  {
    case 8:
    case 0xD:
      if ( !pBlock )
      {
        qlocLocalisedText6 = (cQlocLocalisedText *)malloc(8u);
        if ( qlocLocalisedText6 )
          qlocLocalisedText7 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText6);
        else
          qlocLocalisedText7 = 0;
        pBlock = qlocLocalisedText7;
        cQlocLocalisedText::sub_4251D0(qlocLocalisedText7, &NullStr);
      }
      qlocMessageText7 = gQlocText;
      qlocLocalisedText8 = pBlock;
      if ( !gQlocText )
      {
        qlocMessageText8 = (cQlocMessageText *)malloc(0x1B0u);
        if ( qlocMessageText8 )
          qlocMessageText7 = cQlocMessageText::cQlocMessageText(qlocMessageText8);
        else
          qlocMessageText7 = 0;
        gQlocText = qlocMessageText7;
      }
      qlocMessageText9 = qlocMessageText7;
      sub4242d0Ret = cQlocLocalisedText::sub_4242D0(qlocLocalisedText8, "text_loading");
      sub6c11e0Ret5 = (uint16_t **)cQlocMessageText::sub_6C11E0(qlocMessageText9, (int)sub4242d0Ret, 0);
      MessageControl::MesSet_0(&cMesCtrl, *sub6c11e0Ret5, wk_no);
      break;
    case 0xB:
    case 0x27:
      qlocMessageText4 = gQlocText;
      if ( !gQlocText )
      {
        qlocMessageText5 = (cQlocMessageText *)malloc(0x1B0u);
        if ( qlocMessageText5 )
          qlocMessageText4 = cQlocMessageText::cQlocMessageText(qlocMessageText5);
        else
          qlocMessageText4 = 0;
        gQlocText = qlocMessageText4;
      }
      qlocMessageText6 = qlocMessageText4;
      qlocLocalisedText5 = cQlocLocalisedText::create();
      sub4242d0Ret6 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText5, "text_saving");
      sub6c11e0Ret2 = (uint16_t **)cQlocMessageText::sub_6C11E0(qlocMessageText6, (int)sub4242d0Ret6, 0);
      goto LABEL_14;
    case 0x26:
      qlocLocalisedText = cQlocLocalisedText::create();
      sub4242d0Ret2 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText, "text_accessing");
      QlocMessage_Text_Instance = Get_QlocMessage_Text_Instance();
      sub6c11e0Ret = (uint16_t **)cQlocMessageText::sub_6C11E0(QlocMessage_Text_Instance, (int)sub4242d0Ret2, 0);
      MessageControl::MesSet_0(&cMesCtrl, *sub6c11e0Ret, wk_no);
      return;
    default:
      if ( mes_no2 != 0x13 )
      {
        switch ( mes_no2 )
        {
          case 0x11:
            qlocLocalisedText2 = cQlocLocalisedText::create();
            sub4242d0Ret3 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText2, "text_cancel_loading");
            qlocMessageText = Get_QlocMessage_Text_Instance();
            sub6c11e0Ret2 = (uint16_t **)cQlocMessageText::sub_6C11E0(qlocMessageText, (int)sub4242d0Ret3, 0);
LABEL_14:
            MessageControl::MesSet_0(&cMesCtrl, *sub6c11e0Ret2, wk_no);
            return;
          case 0x2C:
            qlocLocalisedText3 = cQlocLocalisedText::create();
            sub4242d0Ret4 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText3, "text_save_not_exist");
            qlocMessageText2 = Get_QlocMessage_Text_Instance();
            sub6c11e0Ret3 = (uint16_t **)cQlocMessageText::sub_6C11E0(qlocMessageText2, (int)sub4242d0Ret4, 0);
            MessageControl::MesSet_0(&cMesCtrl, *sub6c11e0Ret3, wk_no);
            break;
          case 0x41:
            qlocLocalisedText4 = cQlocLocalisedText::create();
            sub4242d0Ret5 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText4, "text_storage");
            qlocMessageText3 = Get_QlocMessage_Text_Instance();
            sub6c11e0Ret4 = (uint16_t **)cQlocMessageText::sub_6C11E0(qlocMessageText3, (int)sub4242d0Ret5, 0);
            MessageControl::MesSet_0(&cMesCtrl, *sub6c11e0Ret4, wk_no);
            break;
        }
      }
      break;
  }
}

//======================================================================
// cCard::cardMesSet_0
// FO: 0x0055EC10 | RVA: 0x0055F810 | VA: 0x0095F810 | address: VERIFIED
// 1.1.0 FO: 0x0055FEB0 | RVA: 0x00560AB0 | VA: 0x00960AB0 | code: changed
// 1.0.6 code: src_106/Hap/HapCard.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::cardMesSet_0(cCard *this, uint32_t mes_no, int x, int y, uint32_t wk_no, uint32_t attr)
{
  uint32_t v6;
  cQlocLocalisedText *qlocLocalisedText;
  cQlocMessageText *QlocMessage_Text_Instance;
  uint16_t **sub6c11e0Ret;
  cQlocLocalisedText *qlocLocalisedText2;
  cQlocMessageText *qlocMessageText;
  uint16_t **sub6c11e0Ret2;
  cQlocLocalisedText *qlocLocalisedText3;
  cQlocMessageText *qlocMessageText2;
  uint16_t **sub6c11e0Ret3;
  cQlocLocalisedText *qlocLocalisedText4;
  cQlocMessageText *qlocMessageText3;
  uint16_t **sub6c11e0Ret4;
  cQlocMessageText *qlocMessageText4;
  cQlocMessageText *qlocMessageText5;
  cQlocMessageText *qlocMessageText6;
  cQlocLocalisedText *qlocLocalisedText5;
  cQlocLocalisedText *qlocLocalisedText6;
  cQlocLocalisedText *qlocLocalisedText7;
  cQlocMessageText *qlocMessageText7;
  cQlocLocalisedText *qlocLocalisedText8;
  cQlocMessageText *qlocMessageText8;
  cQlocMessageText *qlocMessageText9;
  uint8_t *sub4242d0Ret;
  uint16_t **sub6c11e0Ret5;
  uint8_t *sub4242d0Ret2;
  uint8_t *sub4242d0Ret3;
  uint8_t *sub4242d0Ret4;
  uint8_t *sub4242d0Ret5;
  uint8_t *sub4242d0Ret6;

  v6 = attr;
  if ( x != 0xFFFFFFFF )
    v6 = attr | 0x20000;
  if ( y == 0xFFFFFFFF )
    v6 |= 0x10000u;
  MessageControl::MesSet(&cMesCtrl, mes_no, x, y, v6 | 0x1000051, wk_no, 0, 5);
  switch ( mes_no )
  {
    case 8:
    case 0xD:
      if ( !pBlock )
      {
        qlocLocalisedText6 = (cQlocLocalisedText *)malloc(8u);
        if ( qlocLocalisedText6 )
          qlocLocalisedText7 = cQlocLocalisedText::cQlocLocalisedText(qlocLocalisedText6);
        else
          qlocLocalisedText7 = 0;
        pBlock = qlocLocalisedText7;
        cQlocLocalisedText::sub_4251D0(qlocLocalisedText7, &NullStr);
      }
      qlocMessageText7 = gQlocText;
      qlocLocalisedText8 = pBlock;
      if ( !gQlocText )
      {
        qlocMessageText8 = (cQlocMessageText *)malloc(0x1B0u);
        if ( qlocMessageText8 )
          qlocMessageText7 = cQlocMessageText::cQlocMessageText(qlocMessageText8);
        else
          qlocMessageText7 = 0;
        gQlocText = qlocMessageText7;
      }
      qlocMessageText9 = qlocMessageText7;
      sub4242d0Ret = cQlocLocalisedText::sub_4242D0(qlocLocalisedText8, "text_loading");
      sub6c11e0Ret5 = (uint16_t **)cQlocMessageText::sub_6C11E0(qlocMessageText9, (int)sub4242d0Ret, 0);
      MessageControl::MesSet_0(&cMesCtrl, *sub6c11e0Ret5, wk_no);
      break;
    case 0xB:
    case 0x27:
      qlocMessageText4 = gQlocText;
      if ( !gQlocText )
      {
        qlocMessageText5 = (cQlocMessageText *)malloc(0x1B0u);
        if ( qlocMessageText5 )
          qlocMessageText4 = cQlocMessageText::cQlocMessageText(qlocMessageText5);
        else
          qlocMessageText4 = 0;
        gQlocText = qlocMessageText4;
      }
      qlocMessageText6 = qlocMessageText4;
      qlocLocalisedText5 = cQlocLocalisedText::create();
      sub4242d0Ret6 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText5, "text_saving");
      sub6c11e0Ret2 = (uint16_t **)cQlocMessageText::sub_6C11E0(qlocMessageText6, (int)sub4242d0Ret6, 0);
      goto LABEL_14;
    case 0x26:
      qlocLocalisedText = cQlocLocalisedText::create();
      sub4242d0Ret2 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText, "text_accessing");
      QlocMessage_Text_Instance = Get_QlocMessage_Text_Instance();
      sub6c11e0Ret = (uint16_t **)cQlocMessageText::sub_6C11E0(QlocMessage_Text_Instance, (int)sub4242d0Ret2, 0);
      MessageControl::MesSet_0(&cMesCtrl, *sub6c11e0Ret, wk_no);
      return;
    default:
      if ( mes_no != 0x13 )
      {
        switch ( mes_no )
        {
          case 0x11:
            qlocLocalisedText2 = cQlocLocalisedText::create();
            sub4242d0Ret3 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText2, "text_cancel_loading");
            qlocMessageText = Get_QlocMessage_Text_Instance();
            sub6c11e0Ret2 = (uint16_t **)cQlocMessageText::sub_6C11E0(qlocMessageText, (int)sub4242d0Ret3, 0);
LABEL_14:
            MessageControl::MesSet_0(&cMesCtrl, *sub6c11e0Ret2, wk_no);
            return;
          case 0x2C:
            qlocLocalisedText3 = cQlocLocalisedText::create();
            sub4242d0Ret4 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText3, "text_save_not_exist");
            qlocMessageText2 = Get_QlocMessage_Text_Instance();
            sub6c11e0Ret3 = (uint16_t **)cQlocMessageText::sub_6C11E0(qlocMessageText2, (int)sub4242d0Ret4, 0);
            MessageControl::MesSet_0(&cMesCtrl, *sub6c11e0Ret3, wk_no);
            break;
          case 0x41:
            qlocLocalisedText4 = cQlocLocalisedText::create();
            sub4242d0Ret5 = cQlocLocalisedText::sub_4242D0(qlocLocalisedText4, "text_storage");
            qlocMessageText3 = Get_QlocMessage_Text_Instance();
            sub6c11e0Ret4 = (uint16_t **)cQlocMessageText::sub_6C11E0(qlocMessageText3, (int)sub4242d0Ret5, 0);
            MessageControl::MesSet_0(&cMesCtrl, *sub6c11e0Ret4, wk_no);
            break;
        }
      }
      break;
  }
}

//======================================================================
// cCard::loadMain
// FO: 0x0055EED0 | RVA: 0x0055FAD0 | VA: 0x0095FAD0 | address: VERIFIED
// 1.1.0 FO: 0x00560170 | RVA: 0x00560D70 | VA: 0x00960D70 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::loadMain(cCard *this)
{
  struct CARD_SAVE_DATA *pSaveData2;
  int SaveNo;
  uint32_t flag;
  uint8_t Rno1;
  uint8_t *p_m_Rno3;
  uint8_t *p_m_Rno2;
  int sysfileReadRet;
  DWORD *system_savedata_workarea;
  SYSTEM_SAVE_WORK *sys;
  char *system_savedata_workarea2;
  int v12;
  BYTE *p_struct;
  int v14;
  int SlotNo;
  int v16;
  int v17;
  uint32_t sscrnDataSizeRet;
  uint32_t merchantDataSizeRet;
  int i;

  pSaveData2 = this->m_pSaveData_4D8;
  sprintf(this->m_Name_530, "bh4_data%02d", this->m_SaveNo_1D);
  SaveNo = this->m_SaveNo_1D;
  flag = this->m_Slot_28[this->m_SlotNo_1C].unk_struct[0].flag_0[SaveNo];
  if ( (flag & 4) != 0 )
  {
LABEL_30:
    this->m_ErrCode_20 = 0xFFFFFDFE;
    *(uint16_t *)&this->m_Rno0_4 = 5;
  }
  else
  {
    Rno1 = this->m_Rno1_5;
    switch ( Rno1 )
    {
      case 0:
        cCard::setMsgWindow(this, 1u, 1);
        Flags_SYSTEM_SetBit(SYS_CARD_ACCESS_IDX);
        cCard::cardMesSet(this, 0xDu, 0, 0);
        ++this->m_Rno1_5;
        this->m_Timer_4FC = 15.0;
        this->m_Timer_4FC = 1.0 - pG->deltaTime_70 + 15.0;
        return;
      case 1:
        if ( FixedFrame::operator>(&this->m_Timer_4FC, 0) )
          goto LABEL_5;
        p_m_Rno3 = &this->m_Rno3_7;
        p_m_Rno2 = &this->m_Rno2_6;
        sysfileReadRet = cCard::sysfileRead(this, &this->m_Rno2_6, &this->m_Rno3_7, 0);
        if ( sysfileReadRet == 0xFFFFFFFF )
          goto LABEL_21;
        if ( sysfileReadRet == 1 )
        {
          pSys->flags_EXTRA_4[0] |= *((uint32_t *)this->system_savedata_workarea_4E8 + 0x793);
          system_savedata_workarea = (DWORD *)this->system_savedata_workarea_4E8;
          sys = pSys;
          pSys->field_10 = system_savedata_workarea[0x796];
          sys->field_14 = system_savedata_workarea[0x797];
          sys->field_18 = system_savedata_workarea[0x798];
          sys->field_1C = system_savedata_workarea[0x799];
          system_savedata_workarea2 = this->system_savedata_workarea_4E8;
          pSys->field_20 = *((uint32_t *)system_savedata_workarea2 + 0x79A);
          pSys->field_24 = *((uint32_t *)system_savedata_workarea2 + 0x79B);
          pSys->SystemSave_flags_28 |= *((uint32_t *)this->system_savedata_workarea_4E8 + 0x79C);
          qmemcpy(pSys->struct_2C, this->system_savedata_workarea_4E8 + 0x1E74, sizeof(pSys->struct_2C));
          v12 = 0;
          dword_E22354 = 0;
          p_struct = &pSys->struct_2C[4];
          v14 = 4;
          do
          {
            if ( *((uint32_t *)p_struct + 0xFFFFFFFF) == 1 )
              ++v12;
            if ( *(uint32_t *)p_struct == 1 )
              ++v12;
            if ( *((uint32_t *)p_struct + 1) == 1 )
              ++v12;
            if ( *((uint32_t *)p_struct + 2) == 1 )
              ++v12;
            if ( *((uint32_t *)p_struct + 3) == 1 )
              ++v12;
            p_struct += 0x14;
            --v14;
          }
          while ( v14 );
          p_m_Rno2 = &this->m_Rno2_6;
          p_m_Rno3 = &this->m_Rno3_7;
          dword_E22354 = v12;
LABEL_21:
          ++this->m_Rno1_5;
          *p_m_Rno2 = 0;
          *p_m_Rno3 = 0;
          this->m_RetryCtr_1F = 0;
        }
        break;
      case 2:
        goto LABEL_22;
      case 3:
        memcpy(
          (char *)this->m_pSaveData_4D8 + 0x2000,
          &this->system_savedata_workarea_4E8[0xCAFC * SaveNo + 0x1EE8],
          0xCAFCu);
        goto LABEL_24;
      case 4:
        if ( CRCVerify(
               (uint8_t *)this->m_pSaveData_4D8 + 0x2000,
               0xCAF8u,
               *((uint32_t *)this->m_pSaveData_4D8 + 0x3ABE)) )
        {
          if ( this->m_SlotNo_1C == 2 )
            this->m_Rno1_5 = 6;
          else
LABEL_24:
            ++this->m_Rno1_5;
        }
        else
        {
          SlotNo = this->m_SaveNo_1D + 0x64 * this->m_SlotNo_1C;
          this->m_Slot_28[0].unk_struct[0].flag_0[SlotNo] |= 2u;
          ++this->m_Rno1_5;
        }
        break;
      case 5:
        if ( (flag & 2) != 0 )
          goto LABEL_30;
LABEL_22:
        this->m_Rno1_5 = Rno1 + 1;
        return;
      case 6:
        cCard::cardMesSet(this, 0xEu, 0, 0);
        memcpy(pSaveData->pSv_8, (char *)pSaveData2 + 0x2034, 0x36F8u);
        memcpy(pSaveData->pItm_C, (char *)pSaveData2 + 0x572C, 0x1204u);
        *pSaveData->pRm_10 = (ROOM_SAVE_HEAD)*((_OWORD *)pSaveData2 + 0x693);
        if ( *((uint8_t *)pSaveData2 + 0x2051) == 5 )
        {
          v16 = RoomData.m_SaveNum[2];
          v17 = RoomData.m_SaveNum[4];
        }
        else
        {
          v16 = RoomData.m_SaveNum[1];
          v17 = RoomData.m_SaveNum[3];
        }
        memcpy(&pSaveData->pRm_10->data_10[v17], (char *)pSaveData2 + 0x6940, 0xD8 * v16);
        sscrnDataSizeRet = SscrnDataSize();
        memcpy(pSaveData->pSs_14, (char *)pSaveData2 + 0xE7D0, sscrnDataSizeRet);
        merchantDataSizeRet = MerchantDataSize();
        memcpy(pSaveData->pMr_18, (char *)pSaveData2 + 0xE7D4, merchantDataSizeRet);
        cGameSave::load(&GameSave, pSaveData);
        cGameSave::save(&GameSave, pSaveData, pG->SaveKind_8480);
        pG->CardStatus_4 |= 4u;
        Flags_SYSTEM_UnsetBit(SYS_CARD_ACCESS_IDX);
        ++this->m_Rno1_5;
        this->m_Timer_4FC = 15.0;
        this->m_Timer_4FC = 1.0 - pG->deltaTime_70 + 15.0;
        return;
      case 7:
        if ( FixedFrame::operator>(&this->m_Timer_4FC, 0) )
        {
LABEL_5:
          this->m_Timer_4FC = this->m_Timer_4FC - pG->deltaTime_70;
        }
        else
        {
          for ( i = 0; i < 0x10; ++i )
            MessageControl::Delete(&cMesCtrl, i);
          cCard::setMsgWindow(this, 1u, 0);
          ++this->m_Rno0_4;
          *(uint16_t *)&this->m_Rno1_5 = 0;
          this->m_Rno3_7 = 0;
        }
        return;
      default:
        return;
    }
  }
}

//======================================================================
// cCard::saveMain
// FO: 0x0055F470 | RVA: 0x00560070 | VA: 0x00960070 | address: VERIFIED
// 1.1.0 FO: 0x00560710 | RVA: 0x00561310 | VA: 0x00961310 | code: changed
// 1.0.6 code: src_106/Hap/HapCard.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::saveMain(cCard *this)
{
  cQlocMessageText *qlocMessageText;
  cQlocMessageText *qlocMessageText2;
  cQlocMessageText *qlocMessageText3;
  cQlocLocalisedText *qlocLocalisedText;
  uint8_t *sub4242d0Ret;
  uint16_t **sub6c11e0Ret;
  int DataFile;
  uint8_t *p_m_Rno3;
  uint8_t *p_m_Rno2;
  int sysfileReadRet;
  int i;
  int j;
  int SaveNo;

  switch ( this->m_Rno1_5 )
  {
    case 0:
      cCard::setMsgWindow(this, 1u, 1);
      pG->Flags_SYSTEM_0_54 |= SYS_CARD_ACCESS;
      if ( this->m_Rno0_4 == 3 )
      {
        SaveNo = this->m_SaveNo_1D;
        this->m_mMode_18 = 0;
        sprintf(this->m_Name_530, "bh4_data%02d", SaveNo);
        cCard::cardMesSet(this, 0xBu, 0, 0);
        ++this->m_Rno1_5;
      }
      else
      {
        this->m_mMode_18 = 1;
        sprintf(this->m_Name_530, "bh4_system");
        if ( SLOBYTE(pG->CardStatus_4) < 0 )
        {
          MessageControl::MesSet(&cMesCtrl, 0xBu, 0xFFFFFFFF, 0xFFFFFFFF, 0x1010051u, 0, 0, 5);
          qlocMessageText = gQlocText;
          if ( !gQlocText )
          {
            qlocMessageText2 = (cQlocMessageText *)malloc(0x1B0u);
            if ( qlocMessageText2 )
              qlocMessageText = cQlocMessageText::cQlocMessageText(qlocMessageText2);
            else
              qlocMessageText = 0;
            gQlocText = qlocMessageText;
          }
          qlocMessageText3 = qlocMessageText;
          qlocLocalisedText = cQlocLocalisedText::create();
          sub4242d0Ret = cQlocLocalisedText::sub_4242D0(qlocLocalisedText, "text_saving");
          sub6c11e0Ret = (uint16_t **)cQlocMessageText::sub_6C11E0(qlocMessageText3, (int)sub4242d0Ret, 0);
          MessageControl::MesSet_0(&cMesCtrl, *sub6c11e0Ret, 0);
        }
        this->m_Rno1_5 += 2;
      }
      *(uint16_t *)&this->m_Rno2_6 = 0;
      this->m_Timer_4FC = 15.0;
      this->m_Timer_4FC = 1.0 - pG->deltaTime_70 + 15.0;
      dword_E22320 = OSGetTick();
      break;
    case 1:
      if ( this->m_Timer_4FC <= 0.0 )
      {
        DataFile = cCard::createDataFile(this, &this->m_Slot_28[this->m_SlotNo_1C]);
        goto LABEL_24;
      }
      this->m_Timer_4FC = this->m_Timer_4FC - pG->deltaTime_70;
      break;
    case 2:
      if ( this->m_Timer_4FC > 0.0 )
      {
        this->m_Timer_4FC = this->m_Timer_4FC - pG->deltaTime_70;
        return;
      }
      p_m_Rno3 = &this->m_Rno3_7;
      p_m_Rno2 = &this->m_Rno2_6;
      sysfileReadRet = cCard::sysfileRead(this, &this->m_Rno2_6, &this->m_Rno3_7, 0);
      if ( sysfileReadRet != 0xFFFFFFFF )
      {
        if ( sysfileReadRet != 1 )
          return;
        this->ptr_sys_savedata_workareaPlus793_590 = (void *)*((uint32_t *)this->system_savedata_workarea_4E8 + 0x793);
      }
      ++this->m_Rno1_5;
      *p_m_Rno2 = 0;
      *p_m_Rno3 = 0;
      break;
    case 3:
      DataFile = cCard::createSystemFile(this, &this->m_Slot_28[this->m_SlotNo_1C]);
LABEL_24:
      switch ( DataFile )
      {
        case 0xFFFFFFFE:
          this->m_ErrCode_20 = this->m_ResultCode_504;
          *(uint16_t *)&this->m_Rno0_4 = 5;
          break;
        case 0xFFFFFFFF:
          this->m_ErrCode_20 = 0xFFFFFDFD;
          *(uint16_t *)&this->m_Rno0_4 = 5;
          break;
        case 1:
          ++this->m_Rno1_5;
          *(uint16_t *)&this->m_Rno2_6 = 0;
          break;
      }
      break;
    case 4:
      if ( SLOBYTE(pG->CardStatus_4) >= 0 )
      {
        this->m_Rno1_5 = 0xA;
      }
      else
      {
        this->m_Rno1_5 = 0xB;
        this->m_Timer_4FC = 30.0;
        this->m_Timer_4FC = 1.0 - pG->deltaTime_70 + 30.0;
      }
      *(uint16_t *)&this->m_Rno2_6 = 0;
      break;
    case 0xA:
      if ( OSGetTick() - dword_E22320 >= 3000 )
      {
        this->m_Status_10 |= 1u;
        Flags_SYSTEM_UnsetBit(SYS_CARD_ACCESS_IDX);
        cCard::cardMesSet(this, 0xCu, 0, 0);
        this->m_Rno1_5 = 0xC;
        dword_E222EC = 0;
      }
      break;
    case 0xB:
      if ( OSGetTick() - dword_E22320 >= 0xBB8 )
      {
        cCard::cardMesSet(this, 0x28u, 0, 0);
        this->m_Timer_4FC = this->m_Timer_4FC - pG->deltaTime_70;
        if ( FixedFrame::operator<=(&this->m_Timer_4FC, 0) )
        {
          for ( i = 0; i < 0x10; ++i )
            MessageControl::Delete(&cMesCtrl, i);
          cCard::setMsgWindow(this, 1u, 0);
          Flags_SYSTEM_UnsetBit(SYS_CARD_ACCESS_IDX);
          *(uint32_t *)&this->m_Rno0_4 = 4;
          byte_82C4EA = 0;
        }
      }
      break;
    case 0xC:
      if ( (cMesCtrl.m_Msg_8[0].m_state_10 & 2) != 0 )
      {
        for ( j = 0; j < 0x10; ++j )
          MessageControl::Delete(&cMesCtrl, j);
        cCard::setMsgWindow(this, 1u, 0);
        *(uint32_t *)&this->m_Rno0_4 = 4;
        byte_82C4EA = 0;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// cCard::errorDisp
// FO: 0x0055F920 | RVA: 0x00560520 | VA: 0x00960520 | address: VERIFIED
// 1.1.0 FO: 0x00560BC0 | RVA: 0x005617C0 | VA: 0x009617C0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::errorDisp(cCard *this)
{
  char v2;
  ID_UNIT *unit;
  uint8_t Rno1;
  int ErrCode;
  uint32_t aMode;
  uint32_t v7;
  int ErrCode2;
  int i;
  int ErrCode3;
  int j;
  int ErrCode4;
  int k;
  int ErrCode5;
  uint32_t aMode2;
  uint32_t v16;
  bool flag;
  int m;
  uint32_t aMode3;
  int ErrCode6;
  uint32_t v21;
  int n;
  ID_UNIT *unit2;
  uint32_t attr;

  pG->Flags_SYSTEM_0_54 &= ~SYS_CARD_ACCESS;
  attr = 0x800000;
  v2 = 1;
  if ( this->m_aMode_14 != 2 )
  {
    if ( SLOBYTE(pG->CardStatus_4) >= 0 )
    {
      unit = IDSystem::unitPtr(&IdSys, 1u, IDC_SSCRN_NEAR_1);
      unit->rev_flag_8A |= 0xFu;
    }
    else
    {
      Cockpit::msgWindow(&Cckpt, 0);
    }
  }
  Rno1 = this->m_Rno1_5;
  switch ( Rno1 )
  {
    case 0:
      CoreSeCall(0x2Au, 0, 0, 0, 0);
      ErrCode = this->m_ErrCode_20;
      cardcheck_1614 = 1;
      if ( ErrCode > (int)-0x80u )
      {
        if ( ErrCode != -6u && ErrCode != -5u )
        {
          if ( ErrCode == -3u )
          {
            cCard::setMsgWindow(this, 0, 1);
            v2 = 2;
            if ( this->m_aMode_14 == 1 || dword_E222EC )
              this->field_58C = 0x43;
            else
              this->field_58C = 0x3E;
          }
          goto LABEL_70;
        }
      }
      else if ( ErrCode != -0x80u )
      {
        switch ( ErrCode )
        {
          case 0xFFFFFDE4:
            cCard::setMsgWindow(this, 0, 1);
            this->field_58C = 0x11;
            v2 = 2;
            goto LABEL_70;
          case 0xFFFFFDE5:
            v2 = 2;
            this->field_58C = (SLOBYTE(pG->CardStatus_4) < 0) + 0x4B;
            goto LABEL_70;
          case 0xFFFFFDE6:
            this->field_58C = 0x4A;
            attr = 0;
            cCard::setMsgWindow(this, 0, 1);
            cCard::cardMesSet(this, this->field_58C, 0, 0);
            goto LABEL_71;
          case 0xFFFFFDE7:
            this->field_58C = 0x49;
            attr = 0;
            cCard::setMsgWindow(this, 0, 1);
            cCard::cardMesSet(this, this->field_58C, 0, 0);
            goto LABEL_71;
          case 0xFFFFFDE8:
            if ( this->m_aMode_14 == 1 || dword_E222EC )
            {
              this->field_58C = 0x44;
              cCard::setMsgWindow(this, 0, 1);
            }
            else
            {
              this->field_58C = 0x3F;
              cCard::setMsgWindow(this, 0, 1);
            }
            goto LABEL_70;
          case 0xFFFFFDE9:
            this->field_58C = 0x1D;
            goto LABEL_70;
          case 0xFFFFFDEA:
            this->field_58C = 0x46;
            attr = 0;
            cCard::setMsgWindow(this, 0, 1);
            cCard::cardMesSet(this, this->field_58C, 0, 0);
            goto LABEL_71;
          case 0xFFFFFDEB:
            cCard::setMsgWindow(this, 0, 1);
            if ( this->m_aMode_14 == 1 || dword_E222EC )
            {
              this->field_58C = 0x45;
              v2 = 2;
            }
            else
            {
              this->field_58C = 0x40;
              v2 = 2;
            }
            goto LABEL_70;
          case 0xFFFFFDEC:
            cCard::setMsgWindow(this, 0, 1);
            this->field_58C = 0x48;
            attr = 0;
            cCard::cardMesSet(this, this->field_58C, 0, 0);
            goto LABEL_71;
          case 0xFFFFFDED:
            if ( this->m_aMode_14 == 1 || dword_E222EC )
              goto LABEL_18;
            this->field_58C = 0x14;
            v2 = 2;
            break;
          case 0xFFFFFDEF:
            if ( this->m_aMode_14 == 2 )
            {
              this->field_58C = 0x3A;
            }
            else
            {
              cCard::setMsgWindow(this, 0, 1);
              this->field_58C = 0x39;
            }
            goto LABEL_70;
          case 0xFFFFFDF0:
            this->field_58C = 0x37;
            goto LABEL_70;
          case 0xFFFFFDF1:
            if ( this->m_aMode_14 == 2 )
            {
              this->field_58C = 0x36;
            }
            else
            {
              cCard::setMsgWindow(this, 0, 1);
              this->field_58C = 6;
            }
            goto LABEL_70;
          case 0xFFFFFDF2:
            if ( this->m_aMode_14 == 2 )
            {
              this->field_58C = 0x35;
            }
            else if ( SLOBYTE(pG->CardStatus_4) >= 0 )
            {
              cCard::setMsgWindow(this, 0, 1);
              this->field_58C = 0x34;
            }
            else
            {
              this->field_58C = 0x38;
            }
            goto LABEL_70;
          case 0xFFFFFDF3:
            if ( this->m_aMode_14 == 2 )
            {
              this->field_58C = 0x33;
            }
            else
            {
              cCard::setMsgWindow(this, 0, 1);
              this->field_58C = 0x32;
            }
            goto LABEL_70;
          case 0xFFFFFDF4:
            this->field_58C = 0x2D;
            goto LABEL_70;
          case 0xFFFFFDF5:
            if ( this->m_aMode_14 == 2 )
            {
              this->field_58C = 0x24;
            }
            else
            {
              cCard::setMsgWindow(this, 0, 1);
              this->field_58C = 5;
            }
            goto LABEL_70;
          case 0xFFFFFDF6:
            if ( this->m_aMode_14 == 2 )
            {
              this->field_58C = 0x23;
            }
            else if ( SLOBYTE(pG->CardStatus_4) >= 0 )
            {
              cCard::setMsgWindow(this, 0, 1);
              this->field_58C = 0x22;
            }
            else
            {
              this->field_58C = 0x2A;
            }
            goto LABEL_70;
          case 0xFFFFFDF9:
            flag = this->m_aMode_14 == 2;
            this->field_58C = 0x2C;
            if ( !flag )
              cCard::setMsgWindow(this, 0, 1);
            goto LABEL_70;
          case 0xFFFFFDFA:
            this->field_58C = 0x25;
            cardcheck_1614 = 0;
            goto LABEL_70;
          case 0xFFFFFDFB:
          case 0xFFFFFDFD:
LABEL_18:
            this->field_58C = 0x29;
            v2 = 2;
            break;
          case 0xFFFFFDFC:
            this->field_58C = this->m_aMode_14 != 1 ? 0x14 : 0x29;
            v2 = 2;
            goto LABEL_70;
          case 0xFFFFFDFE:
            this->field_58C = 0x16;
            v2 = 2;
            goto LABEL_70;
          case 0xFFFFFDFF:
            if ( this->m_aMode_14 != 2 )
              cCard::setMsgWindow(this, 0, 1);
            this->field_58C = 2;
            goto LABEL_70;
          default:
            goto LABEL_70;
        }
        goto LABEL_70;
      }
      if ( this->m_aMode_14 == 2 )
      {
        this->field_58C = 0x19;
      }
      else
      {
        cCard::setMsgWindow(this, 0, 1);
        this->field_58C = 3;
      }
LABEL_70:
      cCard::cardMesSet(this, this->field_58C, 0, 0x800000u);
LABEL_71:
      if ( attr )
      {
        this->m_Rno1_5 = 3;
        cMesCtrl.m_Msg_8[0].m_cur_FA = v2 - 1;
      }
      else
      {
        this->m_Rno1_5 = 1;
      }
      *(uint16_t *)&this->m_Rno2_6 = 0;
      goto LABEL_173;
    case 1:
      if ( (cMesCtrl.m_Msg_8[0].m_state_10 & 2) != 0 )
        this->m_Rno1_5 = Rno1 + 1;
      goto LABEL_173;
    case 2:
      aMode = this->m_aMode_14;
      if ( aMode )
      {
        v7 = aMode - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            ErrCode2 = this->m_ErrCode_20;
            if ( ErrCode2 != 0xFFFFFDEC )
            {
              this->m_Rno0_4 = ErrCode2 == 0xFFFFFDFB ? 0 : 4;
              *(uint16_t *)&this->m_Rno1_5 = 0;
              this->m_Rno3_7 = 0;
              for ( i = 0; i < 0x10; ++i )
                MessageControl::Delete(&cMesCtrl, i);
              return;
            }
            CoreSeCall(4u, 0, 0, 0, 0);
            cCard::setMsgWindow(this, 0, 1);
            this->field_58C = 0x3D;
          }
          goto LABEL_99;
        }
        ErrCode3 = this->m_ErrCode_20;
        if ( ErrCode3 == 0xFFFFFDEA )
        {
          *(uint32_t *)&this->m_Rno0_4 = 4;
          for ( j = 0; j < 0x10; ++j )
            MessageControl::Delete(&cMesCtrl, j);
          return;
        }
        if ( ErrCode3 != 0xFFFFFDEC )
        {
          if ( SLOBYTE(pG->CardStatus_4) >= 0 )
          {
            cCard::setMsgWindow(this, 0, 1);
            this->field_58C = 0xF;
          }
          else
          {
            this->field_58C = 0x2B;
          }
          goto LABEL_99;
        }
      }
      else
      {
        ErrCode4 = this->m_ErrCode_20;
        if ( ErrCode4 == 0xFFFFFDE7 || ErrCode4 == 0xFFFFFDE6 )
        {
          CoreSeCall(4u, 0, 0, 0, 0);
          *(uint32_t *)&this->m_Rno0_4 = 4;
          for ( k = 0; k < 0x10; ++k )
            MessageControl::Delete(&cMesCtrl, k);
          return;
        }
        if ( ErrCode4 != 0xFFFFFDEC )
        {
          cCard::setMsgWindow(this, 0, 1);
          this->field_58C = 0x11;
LABEL_99:
          cCard::cardMesSet(this, this->field_58C, 0, 0x800000u);
          if ( SLOBYTE(pG->CardStatus_4) < 0 || (flag = this->field_58C == 0x3D, cMesCtrl.m_Msg_8[0].m_cur_FA = 1, flag) )
            cMesCtrl.m_Msg_8[0].m_cur_FA = 0;
          ++this->m_Rno1_5;
          goto LABEL_173;
        }
        CoreSeCall(4u, 0, 0, 0, 0);
      }
      cCard::setMsgWindow(this, 0, 1);
      this->field_58C = 0x3D;
      goto LABEL_99;
    case 3:
      if ( cMesCtrl.m_Msg_8[0].m_sel_F9 != 1 )
      {
        if ( cMesCtrl.m_Msg_8[0].m_sel_F9 != 2 )
          goto LABEL_173;
        ErrCode5 = this->m_ErrCode_20;
        this->m_ErrCode_20 = 0;
        dword_E222EC = 0;
        if ( ErrCode5 >= (int)0xFFFFFDEF && (ErrCode5 <= (int)0xFFFFFDF6 || ErrCode5 == 0xFFFFFFFA) )
        {
          SndAllStop();
          systemVISetBlack(1);
          VIFlush_nullsub();
          VIWaitForRetrace();
          OSResetSystem_nullsub_maybe();
        }
        aMode2 = this->m_aMode_14;
        if ( aMode2 == 1 && this->field_58C == 0x3D )
        {
          this->m_ErrCode_20 = 0xFFFFFDE5;
          *(uint16_t *)&this->m_Rno0_4 = 5;
          goto LABEL_142;
        }
        v16 = this->field_58C;
        if ( v16 == 0x11 )
        {
          if ( aMode2 == 2 )
          {
            *(uint16_t *)&this->m_Rno0_4 = 0x200;
            goto LABEL_142;
          }
          if ( ErrCode5 == 0xFFFFFDE4 )
          {
            *(uint16_t *)&this->m_Rno0_4 = 0;
            goto LABEL_142;
          }
        }
        else
        {
          if ( ErrCode5 == 0xFFFFFFFD )
          {
            CoreSeCall(4u, 0, 0, 0, 0);
            flag = this->m_aMode_14 == 2;
          }
          else
          {
            if ( ErrCode5 != 0xFFFFFDEB && ErrCode5 != 0xFFFFFDFC && ErrCode5 != 0xFFFFFDE8 )
            {
              if ( aMode2 == 2 && v16 == 0x3D )
              {
                CoreSeCall(5u, 0, 0, 0, 0);
                *(uint16_t *)&this->m_Rno0_4 = 4;
                goto LABEL_142;
              }
              if ( ErrCode5 != 0xFFFFFDFF )
              {
                this->m_Rno1_5 = 0;
                if ( aMode2 == 2 )
                {
                  CoreSeCall(5u, 0, 0, 0, 0);
                  this->m_Rno0_4 = 0;
                  if ( ErrCode5 == 0xFFFFFDFE )
                    this->m_Rno1_5 = 2;
                }
                else if ( v16 == 0x2B || v16 == 0x2C || v16 == 0x16 || v16 == 0x3D )
                {
                  CoreSeCall(5u, 0, 0, 0, 0);
                  this->m_Rno0_4 = 4;
                }
                else
                {
                  CoreSeCall(4u, 0, 0, 0, 0);
                  this->m_Rno0_4 = 0;
                }
                goto LABEL_142;
              }
            }
            flag = aMode2 == 2;
          }
          if ( flag )
          {
            *(uint16_t *)&this->m_Rno0_4 = 0x200;
            goto LABEL_142;
          }
        }
        *(uint16_t *)&this->m_Rno0_4 = 0xC801;
LABEL_142:
        *(uint16_t *)&this->m_Rno2_6 = 0;
        for ( m = 0; m < 0x10; ++m )
          MessageControl::Delete(&cMesCtrl, m);
        goto LABEL_173;
      }
      aMode3 = this->m_aMode_14;
      ErrCode6 = this->m_ErrCode_20;
      *(uint16_t *)&this->m_Rno1_5 = 0;
      this->m_Rno3_7 = 0;
      this->m_ErrCode_20 = 0;
      if ( (aMode3 == 1 || dword_E222EC)
        && (ErrCode6 == 0xFFFFFFFD
         || ErrCode6 == 0xFFFFFDE8
         || ErrCode6 == 0xFFFFFDEB
         || ErrCode6 == 0xFFFFFDFD
         || ErrCode6 == 0xFFFFFDFB
         || ErrCode6 == 0xFFFFFDFC
         || ErrCode6 == 0xFFFFFDFA) )
      {
        goto LABEL_170;
      }
      if ( aMode3 == 2 )
      {
        CoreSeCall(4u, 0, 0, 0, 0);
        if ( ErrCode6 == 0xFFFFFDFE )
        {
          this->m_Rno0_4 = 7;
          goto LABEL_171;
        }
        if ( ErrCode6 == 0xFFFFFDEC )
        {
          CoreSeCall(4u, 0, 0, 0, 0);
          *(uint16_t *)&this->m_Rno0_4 = 0x200;
          goto LABEL_171;
        }
        goto LABEL_169;
      }
      v21 = this->field_58C;
      if ( v21 == 0x2B )
      {
        CoreSeCall(4u, 0, 0, 0, 0);
        this->m_Rno0_4 = 0;
        goto LABEL_171;
      }
      if ( v21 == 0x2C )
      {
        CoreSeCall(4u, 0, 0, 0, 0);
        *(uint16_t *)&this->m_Rno0_4 = 0x601;
        goto LABEL_171;
      }
      if ( ErrCode6 == 0xFFFFFDEC )
      {
        CoreSeCall(4u, 0, 0, 0, 0);
        *(uint16_t *)&this->m_Rno0_4 = 0xC801;
        goto LABEL_171;
      }
      if ( ErrCode6 == 0xFFFFFDFE )
      {
        CoreSeCall(4u, 0, 0, 0, 0);
        this->m_Rno0_4 = 7;
        goto LABEL_171;
      }
      if ( v21 != 0xF )
      {
        CoreSeCall(5u, 0, 0, 0, 0);
LABEL_169:
        this->m_Rno0_4 = 4;
        goto LABEL_171;
      }
LABEL_170:
      *(uint16_t *)&this->m_Rno0_4 = 5;
      this->m_ErrCode_20 = 0xFFFFFDE5;
LABEL_171:
      dword_E222EC = 0;
      for ( n = 0; n < 0x10; ++n )
        MessageControl::Delete(&cMesCtrl, n);
LABEL_173:
      if ( this->m_aMode_14 != 2 && this->m_Rno0_4 != 5 )
      {
        if ( SLOBYTE(pG->CardStatus_4) >= 0 )
        {
          unit2 = IDSystem::unitPtr(&IdSys, 0, IDC_SSCRN_NEAR_1);
          unit2->rev_flag_8A |= 0xFu;
        }
        else
        {
          Cockpit::msgWindow(&Cckpt, 0);
        }
      }
      return;
    default:
      goto LABEL_173;
  }
}

//======================================================================
// cCard::inSlotCheck
// FO: 0x00560660 | RVA: 0x00561260 | VA: 0x00961260 | address: VERIFIED
// 1.1.0 FO: 0x00561900 | RVA: 0x00562500 | VA: 0x00962500 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::inSlotCheck(cCard *this)
{
  uint8_t *p_m_Rno2;
  uint8_t Rno1;
  int SysData;
  int existCheckRet;
  bool flag;
  int v7;
  int i;
  int j;
  uint32_t Status;
  char sel;
  int Rno2;

  p_m_Rno2 = &this->m_Rno2_6;
  Rno2 = this->m_Rno2_6;
  Rno1 = this->m_Rno1_5;
  SysData = 0;
  switch ( Rno1 )
  {
    case 0:
      cCard::setMsgWindow(this, 1u, 1);
      if ( SLOBYTE(pG->CardStatus_4) >= 0 )
        cCard::cardMesSet(this, 0x26u, 0, 0);
      else
        cCard::cardMesSet(this, 0x2Fu, 0, 0);
      this->m_ResultCode_504 = 0;
      this->m_Slot_28[0].Status_8 = 0;
      goto LABEL_6;
    case 1:
      existCheckRet = cCard::existCheck(this, this->m_SlotNo_1C, &this->m_Slot_28[this->m_SlotNo_1C]);
      flag = existCheckRet < 0;
      if ( !existCheckRet )
        return;
      if ( existCheckRet <= 0 )
        goto LABEL_12;
      goto LABEL_20;
    case 2:
      v7 = cCard::mount(this, &this->m_Rno2_6, &this->m_Slot_28[this->m_SlotNo_1C]);
      goto LABEL_15;
    case 3:
      v7 = cCard::verifyCheck(this, &this->m_Rno2_6, &this->m_Slot_28[this->m_SlotNo_1C]);
LABEL_15:
      flag = v7 < 0;
      if ( !v7 )
        return;
      if ( v7 <= 0 )
      {
LABEL_12:
        if ( flag )
        {
          this->m_ErrCode_20 = this->m_ResultCode_504;
          *(uint16_t *)&this->m_Rno0_4 = 5;
        }
      }
      else
      {
        ++this->m_Rno1_5;
      }
      return;
    case 4:
      if ( cCard::saveFileCheck(this, &this->m_Rno2_6, &this->m_Slot_28[this->m_SlotNo_1C]) )
        goto LABEL_20;
      return;
    case 5:
      this->m_Slot_28[this->m_SlotNo_1C].Status_8 |= 0x200u;
      ++this->m_Rno1_5;
      return;
    case 6:
      this->m_Rno1_5 = Rno1 + 1;
      return;
    case 7:
      if ( !NoSaveFlg && !this->m_aMode_14 )
        SysData = HapReadSysData();
      if ( SLOBYTE(pG->CardStatus_4) < 0 )
      {
        if ( this->field_59C && dword_E22324 == 1 )
        {
          this->m_Rno1_5 = 0xCA;
          for ( i = 0; i < 0x10; ++i )
            MessageControl::Delete(&cMesCtrl, i);
          cCard::cardMesSet(this, 0x3Cu, 0, 0x800000u);
          cMesCtrl.m_Msg_8[0].m_cur_FA = 1;
          return;
        }
LABEL_20:
        ++this->m_Rno1_5;
        return;
      }
      if ( !NoSaveFlg && !this->m_aMode_14 && (dword_E21D50 & 0x200) == 0 )
      {
        if ( SysData == 0x80070570 )
        {
          this->m_ErrCode_20 = 0xFFFFFDFE;
          *(uint16_t *)&this->m_Rno0_4 = 5;
          return;
        }
        goto LABEL_20;
      }
      if ( dword_E22324 == 1 && this->field_59C )
      {
        this->field_59C = 0;
        cCard::setMsgWindow(this, 0, 1);
        for ( j = 0; j < 0x10; ++j )
          MessageControl::Delete(&cMesCtrl, j);
        cMesCtrl.m_Msg_8[0].m_cur_FA = 1;
        if ( this->m_aMode_14 == 1 )
        {
          this->m_Rno1_5 = 0xCB;
          cCard::cardMesSet(this, 0x3Cu, 0, 0x800000u);
        }
        else
        {
          this->m_Rno1_5 = 0xCC;
          cCard::cardMesSet(this, 0x4Eu, 0, 0x800000u);
        }
      }
      else
      {
        *p_m_Rno2 = 0;
        this->m_Rno3_7 = 0;
        *(uint16_t *)&this->m_Rno0_4 = 2;
      }
      return;
    case 8:
      Status = this->m_Slot_28[this->m_SlotNo_1C].Status_8;
      if ( (Status & 0x200) != 0 )
        goto LABEL_50;
      if ( (Status & 4) != 0 )
      {
        this->m_ErrCode_20 = 0xFFFFFDF6;
        *(uint16_t *)&this->m_Rno0_4 = 5;
      }
      else if ( (Status & 0x2000) != 0 )
      {
        this->m_ErrCode_20 = 0xFFFFFDF2;
        *(uint16_t *)&this->m_Rno0_4 = 5;
      }
      else
      {
LABEL_50:
        *p_m_Rno2 = 0;
        this->m_Rno3_7 = 0;
        *(uint16_t *)&this->m_Rno0_4 = 8;
        dword_E222EC = 1;
      }
      return;
    case 0x64:
      if ( SaveNoBak_1503 || NoSaveFlg )
      {
LABEL_6:
        this->m_Rno1_5 = 1;
      }
      else
      {
        this->m_ErrCode_20 = 0xFFFFFDEC;
        *(uint16_t *)&this->m_Rno0_4 = 5;
      }
      return;
    case 0xC8:
      *p_m_Rno2 = 0;
      this->m_Rno1_5 = 0xC9;
      this->field_59C = 1;
      return;
    case 0xC9:
      if ( memoryCard_DataCheckDone(&this->m_Slot_28[this->m_SlotNo_1C], &this->m_Rno2_6) == 2 )
      {
        if ( this->field_598 == 0xFFFFFDEB )
        {
          this->m_ErrCode_20 = 0xFFFFFDEB;
          *(uint16_t *)&this->m_Rno0_4 = 5;
        }
        else
        {
          this->m_Rno1_5 = 0;
        }
        cCard::setMsgWindow(this, 0, 0);
      }
      if ( !Rno2 && *p_m_Rno2 == 1 )
        cCard::setMsgWindow(this, 0, 1);
      return;
    case 0xCA:
      sel = cMesCtrl.m_Msg_8[0].m_sel_F9;
      if ( cMesCtrl.m_Msg_8[0].m_sel_F9 != 1 )
        goto LABEL_62;
      this->m_Rno1_5 = 8;
      return;
    case 0xCB:
      sel = cMesCtrl.m_Msg_8[0].m_sel_F9;
      if ( cMesCtrl.m_Msg_8[0].m_sel_F9 == 1 )
      {
        *(uint16_t *)&this->m_Rno0_4 = 2;
        *p_m_Rno2 = 0;
        this->m_Rno3_7 = 0;
        cCard::setMsgWindow(this, 0, 0);
      }
      else
      {
LABEL_62:
        if ( sel == 2 )
        {
          *(uint16_t *)&this->m_Rno0_4 = 0xC801;
          *p_m_Rno2 = 0;
          this->m_Rno3_7 = 0;
          cCard::setMsgWindow(this, 0, 0);
        }
      }
      return;
    case 0xCC:
      if ( (cMesCtrl.m_Msg_8[0].m_state_10 & 2) != 0 )
      {
        this->m_Rno0_4 = 2;
        this->m_Rno1_5 = 0;
        *p_m_Rno2 = 0;
        this->m_Rno3_7 = 0;
        cCard::setMsgWindow(this, 0, 0);
        CoreSeCall(4u, 0, 0, 0, 0);
      }
      return;
    default:
      return;
  }
}

//======================================================================
// cCard::dataSelect
// FO: 0x00560CB0 | RVA: 0x005618B0 | VA: 0x009618B0 | address: VERIFIED
// 1.1.0 FO: 0x00561F50 | RVA: 0x00562B50 | VA: 0x00962B50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::dataSelect(cCard *this)
{
  int v1;
  cCard *card;
  cQloc *Qloc;
  cQloc *qloc;
  cQloc *qloc2;
  double v6;
  double v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  double v13;
  double v14;
  double v15;
  int SlotNo;
  uint32_t v17;
  CARD_SLOT_INFO_UnkStruct *unk_struct;
  uint32_t v19;
  int v20;
  int SaveNo;
  int64_t hapOSCalendarTimeToTicksRet;
  uint32_t v23;
  uint64_t hapOSCalendarTimeToTicksRet2;
  char v25;
  ID_UNIT *unit;
  int j;
  CardID *cardID;
  char SaveNo2;
  uint8_t SlotNo2;
  uint32_t Status;
  uint32_t Status2;
  bool flag;
  char sel;
  int v35;
  int k;
  GLOBAL_WK *game;
  int SaveNo3;
  uint32_t flag2;
  GLOBAL_WK *game2;
  int SaveNo4;
  uint32_t flag3;
  char SaveNo5;
  int v44;
  char sel2;
  int v46;
  int n;
  char SaveNo6;
  int m;
  char SaveNo7;
  __m128 v51;
  uint32_t v52;
  int i;
  cCard *card2;
  uint32_t system_savedata_workarea;
  float v56;
  float v57;
  uint32_t v58;
  uint8_t Rno1;
  cQlocMouseState v60;
  int v61;
  void *retaddr2;
  void *retaddr;

  v61 = v1;
  retaddr2 = retaddr;
  card = this;
  flag = this->m_aMode_14 == 0;
  card2 = this;
  if ( flag && !this->m_SaveDataNum_1E )
  {
    this->m_ErrCode_20 = 0xFFFFFDE7;
    *(uint16_t *)&this->m_Rno0_4 = 5;
    return;
  }
  Qloc = cQloc::GetQloc();
  cQloc::CopyStateMouse(Qloc, &v60);
  qloc = cQloc::GetQloc();
  cQloc::transformMouse(qloc, &v51);
  v56 = v51.m128_f32[0];
  v57 = _mm_shuffle_ps(v51, v51, 0x55).m128_f32[0];
  if ( iLastUsedController != ControllerType_Mouse )
    goto LABEL_37;
  qloc2 = cQloc::GetQloc();
  cQloc::renderMouse(qloc2);
  if ( (v60.buttonsPressed_hi_20 & 0x200) == 0 )
    goto LABEL_37;
  v6 = v56;
  if ( v56 <= -310.0 || v6 >= -260.0 )
  {
    v7 = v57;
  }
  else
  {
    v7 = v57;
    if ( v57 < 67.0 && v7 > -8.0 )
      goto LABEL_16;
  }
  v8 = -175.0;
  if ( v6 <= -175.0 || v6 >= 320.0 )
  {
LABEL_18:
    v9 = 80.0;
    if ( v6 > -297.0 )
    {
      v10 = v56;
      if ( v56 < -262.0 && v7 < 161.0 )
      {
        if ( v7 > 80.0 )
          goto LABEL_36;
        v10 = v56;
      }
      v11 = v10;
      v9 = 80.0;
      v6 = v11;
    }
    if ( v6 <= -262.0 || v6 >= -200.0 || v9 <= v7 )
    {
LABEL_29:
      if ( v8 >= v6 || v6 >= 320.0 || v7 >= 0.0 || v7 <= -62.0 )
        goto LABEL_37;
      goto LABEL_36;
    }
    v12 = v8;
    v13 = v7;
    v14 = v12;
    if ( v13 <= 52.0 )
    {
      v15 = v13;
      v8 = v14;
      v7 = v15;
      goto LABEL_29;
    }
LABEL_36:
    SetKeyButtonFlags_xref(0x2000000);
    goto LABEL_37;
  }
  if ( v7 >= 114.0 || v7 <= 50.0 )
  {
    v8 = -175.0;
    goto LABEL_18;
  }
LABEL_16:
  SetKeyButtonFlags_xref(0x1000000);
LABEL_37:
  Rno1 = card->m_Rno1_5;
  switch ( Rno1 )
  {
    case 0:
      if ( pG->CardLastSaveNo_mb_8 != SaveNoBak_1503 || pG->glunk_field_C )
      {
        SlotNo = card->m_SlotNo_1C;
        v17 = 0;
        unk_struct = card->m_Slot_28[SlotNo].unk_struct;
        do
        {
          if ( (unk_struct->flag_0[0] & 1) != 0 )
          {
            v19 = (char)v17 + 1;
            card->m_SaveNo_1D = v17;
            v58 = v19;
            if ( v19 < 0x14 )
            {
              v20 = 0x64 * SlotNo;
              for ( i = v20; ; v20 = i )
              {
                if ( (card->m_Slot_28[0].unk_struct[0].flag_0[v19 + v20] & 1) != 0 )
                {
                  SaveNo = 0xCAFC * card->m_SaveNo_1D;
                  system_savedata_workarea = (uint32_t)card->system_savedata_workarea_4E8;
                  hapOSCalendarTimeToTicksRet = HapOSCalendarTimeToTicks((int *)(SaveNo + system_savedata_workarea + 0x1EF0));
                  v23 = HIDWORD(hapOSCalendarTimeToTicksRet);
                  v52 = hapOSCalendarTimeToTicksRet;
                  hapOSCalendarTimeToTicksRet2 = HapOSCalendarTimeToTicks((int *)(0xCAFC * v19 + system_savedata_workarea + 0x1EF0));
                  if ( __PAIR64__(v23, v52) >= hapOSCalendarTimeToTicksRet2 )
                  {
                    v19 = v58;
                    card = card2;
                  }
                  else
                  {
                    v25 = v58;
                    card = card2;
                    card2->m_SaveNo_1D = v58;
                    v19 = v25;
                  }
                }
                v58 = ++v19;
                if ( v19 >= 0x14 )
                  break;
              }
            }
            goto LABEL_53;
          }
          ++v17;
          unk_struct = (CARD_SLOT_INFO_UnkStruct *)((char *)unk_struct + 4);
        }
        while ( v17 < 0x14 );
        card->m_SaveNo_1D = 0;
      }
      else
      {
        card->m_SaveNo_1D = pG->CardLastSelNo_2;
      }
LABEL_53:
      card->m_Rno1_5 = Rno1 + 1;
      card->m_Status_10 |= 2u;
      if ( card->m_aMode_14 != 2 )
      {
        if ( SLOBYTE(pG->CardStatus_4) >= 0 )
        {
          unit = IDSystem::unitPtr(&IdSys, 1u, IDC_SSCRN_NEAR_1);
          unit->rev_flag_8A |= 0xFu;
        }
        else
        {
          Cockpit::msgWindow(&Cckpt, 0);
        }
      }
      for ( j = 0; j < 0x10; ++j )
        MessageControl::Delete(&cMesCtrl, j);
      goto LABEL_59;
    case 1:
LABEL_59:
      cardID = g_id;
      if ( !g_id->m_act_flag_20 )
      {
        if ( (Key.btn_rep_30.lo & (LO_KEY_U|LO_KEY_D)) != 0 )
        {
          if ( (Key.btn_rep_30.lo & LO_KEY_U) != 0 )
          {
            --card->m_SaveNo_1D;
            cardID->m_act_flag_20 = 1;
            SndCall(0, 0x2Fu, 0, 0, 0, 0);
          }
          else if ( KeyRepCheck_0(KEY_D) )
          {
            ++card->m_SaveNo_1D;
            cardID->m_act_flag_20 = 2;
            SndCall(0, 0x2Cu, 0, 0, 0, 0);
          }
          SaveNo2 = card->m_SaveNo_1D;
          if ( SaveNo2 >= 0 )
          {
            if ( SaveNo2 <= 0x13 )
              card->m_SaveNo_1D = SaveNo2;
            else
              card->m_SaveNo_1D = 0;
          }
          else
          {
            card->m_SaveNo_1D = 0x13;
          }
        }
        else if ( Key.btn_trg_20.hi & HI_KEY_MINUS | Key.btn_trg_20.lo & LO_KEY_CANCEL )
        {
          if ( card->m_aMode_14 == 1 )
          {
            *(uint32_t *)&card->m_Rno0_4 = 0x205;
          }
          else
          {
            card->m_ErrCode_20 = 0xFFFFFDE4;
            *(uint16_t *)&card->m_Rno0_4 = 5;
          }
        }
        else if ( KeyTrgCheck_0(KEY_OK)
               && ((v60.buttonsRaw_hi_18 & 0x200) == 0 || v56 > 158.0 && v56 < 320.0 && v57 < -63.0 && v57 > -81.0) )
        {
          ++card->m_Rno1_5;
          *(uint16_t *)&card->m_Rno2_6 = 0;
        }
      }
      goto LABEL_158;
    case 2:
      SlotNo2 = card->m_SlotNo_1C;
      system_savedata_workarea = card->m_Slot_28[SlotNo2].unk_struct[0].flag_0[card->m_SaveNo_1D];
      if ( system_savedata_workarea )
      {
        if ( card->m_aMode_14 == 1 )
        {
          card->m_Rno1_5 = 3;
          if ( SlotNo2 != 2 )
          {
            Status = card->m_Slot_28[SlotNo2].Status_8;
            if ( (Status & 0x200) == 0 )
            {
              if ( (Status & 4) != 0 )
              {
                card->m_ErrCode_20 = 0xFFFFFDF6;
                *(uint16_t *)&card->m_Rno0_4 = 5;
              }
              else if ( (Status & 0x2000) != 0 )
              {
                card->m_ErrCode_20 = 0xFFFFFDF2;
                *(uint16_t *)&card->m_Rno0_4 = 5;
              }
            }
          }
        }
        else if ( (system_savedata_workarea & 2) != 0 )
        {
          card->m_ErrCode_20 = 0xFFFFFDFE;
          *(uint16_t *)&card->m_Rno0_4 = 5;
        }
        else
        {
          card->m_Rno1_5 = 5;
        }
      }
      else if ( card->m_aMode_14 == 1 )
      {
        card->m_Rno1_5 = 4;
        if ( SlotNo2 == 2 )
          goto LABEL_158;
        Status2 = card->m_Slot_28[SlotNo2].Status_8;
        if ( (Status2 & 0x200) != 0 )
        {
          if ( (Status2 & 4) != 0 )
          {
            card->m_ErrCode_20 = 0xFFFFFDF5;
            *(uint16_t *)&card->m_Rno0_4 = 5;
            goto LABEL_158;
          }
          flag = (card->m_Slot_28[SlotNo2].Status_8 & 0x2000) == 0;
        }
        else
        {
          if ( (Status2 & 4) != 0 )
          {
            card->m_ErrCode_20 = 0xFFFFFDFF;
            *(uint16_t *)&card->m_Rno0_4 = 5;
            goto LABEL_158;
          }
          if ( (Status2 & 0x2000) != 0 )
          {
            card->m_ErrCode_20 = 0xFFFFFDF3;
            *(uint16_t *)&card->m_Rno0_4 = 5;
            goto LABEL_158;
          }
          if ( (Status2 & 0x20000) != 0 )
          {
            card->m_ErrCode_20 = 0xFFFFFDF5;
            *(uint16_t *)&card->m_Rno0_4 = 5;
            goto LABEL_158;
          }
          flag = (Status2 & 0x40000) == 0;
        }
        if ( !flag )
        {
          card->m_ErrCode_20 = 0xFFFFFDF1;
          *(uint16_t *)&card->m_Rno0_4 = 5;
        }
      }
      else
      {
        card->m_Rno1_5 = 1;
      }
      goto LABEL_158;
    case 3:
      cCard::setMsgWindow(card, 1u, 1);
      cCard::cardMesSet(card, 0x13u, 0, 0);
      goto LABEL_110;
    case 4:
      cCard::setMsgWindow(card, 1u, 1);
      cCard::cardMesSet(card, 0x10u, 0, 0);
      goto LABEL_110;
    case 5:
      cCard::setMsgWindow(card, 1u, 1);
      if ( (pG->CardStatus_4 & 0x100) != 0 )
        cCard::cardMesSet(card, 0x47u, 0, 0);
      else
        cCard::cardMesSet(card, 0x12u, 0, 0);
LABEL_110:
      cMesCtrl.m_Msg_8[0].m_cur_FA = 1;
      card->m_Rno1_5 = 6;
      goto LABEL_158;
    case 6:
      flag = !KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL);
      sel = 2;
      if ( flag )
        sel = cMesCtrl.m_Msg_8[0].m_sel_F9;
      v35 = sel - 1;
      if ( v35 )
      {
        if ( v35 != 1 )
          goto LABEL_158;
        CoreSeCall(5u, 0, 0, 0, 0);
        card->m_Rno1_5 = 1;
        for ( k = 0; k < 0x10; ++k )
          MessageControl::Delete(&cMesCtrl, k);
LABEL_121:
        cCard::setMsgWindow(card, 1u, 0);
        goto LABEL_158;
      }
      if ( card->m_aMode_14 )
      {
        CoreSeCall(4u, 0, 0, 0, 0);
        game2 = pG;
        if ( pG->Rno0_20 )
        {
          SaveNo4 = card->m_SaveNo_1D;
          flag3 = card->m_Slot_28[card->m_SlotNo_1C].unk_struct[0].flag_0[SaveNo4];
          if ( (flag3 & 1) != 0 && (flag3 & 2) == 0 )
          {
            if ( HIBYTE(pG->curRoomId_4FAC) == 5 )
            {
              if ( card->system_savedata_workarea_4E8[0xCAFC * SaveNo4 + 0x1F39] != 5 )
                goto LABEL_145;
            }
            else
            {
              if ( card->system_savedata_workarea_4E8[0xCAFC * SaveNo4 + 0x1F39] == 5 )
                goto LABEL_145;
              game2 = pG;
            }
          }
        }
        if ( game2->Rno0_20
          || (game2->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0
          || card->system_savedata_workarea_4E8[0xCAFC * card->m_SaveNo_1D + 0x1F39] == 5 )
        {
          goto LABEL_146;
        }
LABEL_145:
        cCard::setMsgWindow(card, 1u, 1);
        cCard::cardMesSet(card, 0x31u, 0, 0);
        goto LABEL_134;
      }
      CoreSeCall(0x38u, 0, 0, 0, 0);
      game = pG;
      if ( pG->Rno0_20 )
      {
        SaveNo3 = card->m_SaveNo_1D;
        flag2 = card->m_Slot_28[card->m_SlotNo_1C].unk_struct[0].flag_0[SaveNo3];
        if ( (flag2 & 1) != 0 && (flag2 & 2) == 0 )
        {
          if ( HIBYTE(pG->curRoomId_4FAC) == 5 )
          {
            if ( card->system_savedata_workarea_4E8[0xCAFC * SaveNo3 + 0x1F39] == 5 )
              goto LABEL_130;
          }
          else if ( card->system_savedata_workarea_4E8[0xCAFC * SaveNo3 + 0x1F39] != 5 )
          {
            game = pG;
            goto LABEL_130;
          }
LABEL_133:
          cCard::setMsgWindow(card, 1u, 1);
          cCard::cardMesSet(card, 0x30u, 0, 0);
LABEL_134:
          cMesCtrl.m_Msg_8[0].m_cur_FA = 1;
          card->m_Rno1_5 = 8;
          goto LABEL_158;
        }
      }
LABEL_130:
      if ( !game->Rno0_20
        && (game->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0
        && card->system_savedata_workarea_4E8[0xCAFC * card->m_SaveNo_1D + 0x1F39] != 5 )
      {
        goto LABEL_133;
      }
LABEL_146:
      SaveNo5 = card->m_SaveNo_1D;
      *(uint32_t *)&card->m_Rno0_4 = 3;
      pG->CardLastSelNo_2 = SaveNo5;
      pG->CardLastSaveNo_mb_8 = SaveNoBak_1503;
      v44 = 0;
      pG->glunk_field_C = 0;
      do
        MessageControl::Delete(&cMesCtrl, v44++);
      while ( v44 < 0x10 );
LABEL_158:
      SaveNo7 = card->m_SaveNo_1D;
      if ( SaveNo7 >= 0 )
      {
        if ( SaveNo7 > 0x13 )
          SaveNo7 = 0x13;
      }
      else
      {
        SaveNo7 = 0;
      }
      card->m_SaveNo_1D = SaveNo7;
      return;
    case 8:
      flag = !KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL);
      sel2 = 2;
      if ( flag )
        sel2 = cMesCtrl.m_Msg_8[0].m_sel_F9;
      v46 = sel2 - 1;
      if ( !v46 )
      {
        CoreSeCall(0x38u, 0, 0, 0, 0);
        SaveNo6 = card->m_SaveNo_1D;
        *(uint32_t *)&card->m_Rno0_4 = 3;
        pG->CardLastSelNo_2 = SaveNo6;
        for ( m = 0; m < 0x10; ++m )
          MessageControl::Delete(&cMesCtrl, m);
        goto LABEL_158;
      }
      if ( v46 != 1 )
        goto LABEL_158;
      CoreSeCall(5u, 0, 0, 0, 0);
      card->m_Rno1_5 = 1;
      for ( n = 0; n < 0x10; ++n )
        MessageControl::Delete(&cMesCtrl, n);
      goto LABEL_121;
    default:
      goto LABEL_158;
  }
}
// 562B50: could not find valid save-restore pair for ebp
// 5632C1: conditional instruction was optimized away because cl.1!=5
// 563394: conditional instruction was optimized away because cl.1!=5
// 562B5C: variable 'v1' is possibly undefined

//======================================================================
// cCard::firstCheck10
// FO: 0x00561900 | RVA: 0x00562500 | VA: 0x00962500 | address: VERIFIED
// 1.1.0 FO: 0x00562BA0 | RVA: 0x005637A0 | VA: 0x009637A0 | code: changed
// 1.0.6 code: src_106/Hap/HapCard.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::firstCheck10(cCard *this)
{
  char *system_savedata_workarea;
  int sysfileReadRet;
  uint8_t brightness;
  int i;

  system_savedata_workarea = this->system_savedata_workarea_4E8;
  sprintf(this->m_Name_530, "%s", "bh4_system");
  switch ( this->m_Rno1_5 )
  {
    case 0:
      this->m_Timer_4FC = 30.0;
      this->m_Timer_4FC = 1.0 - pG->deltaTime_70 + 30.0;
      if ( this->m_SlotNo_1C != 2 )
        cCard::cardMesSet(this, 8u, 0, 0);
      ++this->m_Rno1_5;
      this->m_RetryCtr_1F = 0;
      break;
    case 1:
      sysfileReadRet = cCard::sysfileRead(this, &this->m_Rno2_6, &this->m_Rno3_7, 1);
      if ( sysfileReadRet == 1 )
      {
        ++this->m_Rno1_5;
      }
      else if ( sysfileReadRet == 0xFFFFFFFF )
      {
        this->m_Rno1_5 = 3;
      }
      break;
    case 2:
      qmemcpy(pSys, system_savedata_workarea + 0x1E48, 0xA0u);
      CheckGameDataList(1);
      if ( pG->wideMode_17 )
        pSys->flags_CONFIG_0[0] |= CFG_WIDE_MODE;
      else
        pSys->flags_CONFIG_0[0] &= ~CFG_WIDE_MODE;
      pG->CardStatus_4 |= 1u;
      SndSetOutputMode(pSys->SndMode_C, 1u);
      switch ( Steam_GameLanguage() )
      {
        case 1:
          pSys->language_8 = 2;
          break;
        case 2:
          pSys->language_8 = 2;
          break;
        case 3:
          pSys->language_8 = 3;
          break;
        case 4:
          pSys->language_8 = 4;
          break;
        case 5:
          pSys->language_8 = 5;
          break;
        case 6:
          pSys->language_8 = 8;
          break;
        case 7:
          pSys->language_8 = 6;
          break;
        case 8:
          pSys->language_8 = 7;
          break;
        default:
          pSys->language_8 = 2;
          break;
      }
      MessageControl::setLanguage(&cMesCtrl, pSys->language_8);
      MessageControl::setLanguage(&cMesCtrl, pSys->language_8);
      pSys->eff_country_9 = 2;
      brightness = pSys->brightness_A;
      pSys->brightness_A = 0x40;
      ++this->m_Rno1_5;
      byte_E224A9 = brightness;
      break;
    case 3:
      if ( FixedFrame::operator==(&this->m_Timer_4FC, 0) )
      {
        for ( i = 0; i < 0x10; ++i )
          MessageControl::Delete(&cMesCtrl, i);
        if ( this->m_SlotNo_1C == 2 )
          this->m_Rno0_4 = 3;
        else
          ++this->m_Rno0_4;
        *(uint16_t *)&this->m_Rno1_5 = 0;
        this->m_Rno3_7 = 0;
        Check_System_State_And_Initialize();
        pSys->brightness_A = byte_E224A9;
      }
      break;
    default:
      break;
  }
  if ( this->m_Timer_4FC > 0.0 )
    this->m_Timer_4FC = this->m_Timer_4FC - pG->deltaTime_70;
}

//======================================================================
// cCard::createSysfile
// FO: 0x00561B40 | RVA: 0x00562740 | VA: 0x00962740 | address: VERIFIED
// 1.1.0 FO: 0x00562ED0 | RVA: 0x00563AD0 | VA: 0x00963AD0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cCard::createSysfile(cCard *this)
{
  int i;
  int SystemFile;
  int j;
  bool flag;
  float deltaTime;

  sprintf(this->m_Name_530, "bh4_system");
  switch ( this->m_Rno1_5 )
  {
    case 0:
      cCard::cardMesSet(this, 0x2Cu, 0, 0x800000u);
      cMesCtrl.m_Msg_8[0].m_cur_FA = 0;
      ++this->m_Rno1_5;
      if ( this->m_aMode_14 != 2 )
        cCard::setMsgWindow(this, 0, 1);
      goto LABEL_4;
    case 1:
LABEL_4:
      if ( cMesCtrl.m_Msg_8[0].m_sel_F9 == 1 )
      {
        *(uint16_t *)&this->m_Rno1_5 = 5;
        this->m_Rno3_7 = 0;
      }
      else
      {
        if ( cMesCtrl.m_Msg_8[0].m_sel_F9 != 2 )
          return;
        CoreSeCall(5u, 0, 0, 0, 0);
        this->m_ErrCode_20 = 0xFFFFFDF8;
        *(uint32_t *)&this->m_Rno0_4 = 0x205;
        for ( i = 0; i < 0x10; ++i )
          MessageControl::Delete(&cMesCtrl, i);
      }
      if ( this->m_aMode_14 != 2 )
        cCard::setMsgWindow(this, 0, 0);
      return;
    case 2:
      SystemFile = cCard::createSystemFile(this, &this->m_Slot_28[this->m_SlotNo_1C]);
      switch ( SystemFile )
      {
        case 0xFFFFFFFE:
          this->m_ErrCode_20 = this->m_ResultCode_504;
          *(uint16_t *)&this->m_Rno0_4 = 5;
          break;
        case 0xFFFFFFFF:
          this->m_ErrCode_20 = 0xFFFFFDFB;
          *(uint16_t *)&this->m_Rno0_4 = 5;
          break;
        case 1:
          ++this->m_Rno1_5;
          *(uint16_t *)&this->m_Rno2_6 = 0;
          break;
      }
      return;
    case 3:
      this->m_Rno3_7 = 0;
      *(uint16_t *)&this->m_Rno1_5 = 6;
      return;
    case 4:
      deltaTime = this->m_Timer_4FC - pG->deltaTime_70;
      this->m_Timer_4FC = deltaTime;
      if ( deltaTime <= 0.0 )
      {
        for ( j = 0; j < 0x10; ++j )
          MessageControl::Delete(&cMesCtrl, j);
        Flags_SYSTEM_UnsetBit(SYS_CARD_ACCESS_IDX);
        flag = this->m_aMode_14 == 2;
        *(uint16_t *)&this->m_Rno1_5 = 0;
        this->m_Rno3_7 = 0;
        this->m_Rno0_4 = !flag ? 0 : 4;
        dword_E21D50 |= 0x200u;
        this->m_Slot_28[this->m_SlotNo_1C].Status_8 |= 0x200u;
      }
      return;
    case 5:
      CoreSeCall(4u, 0, 0, 0, 0);
      cCard::cardMesSet(this, 0x27u, 0, 0);
      pG->Flags_SYSTEM_0_54 |= SYS_CARD_ACCESS;
      *(uint16_t *)&this->m_Rno1_5 = 2;
      this->m_Rno3_7 = 0;
      dword_E22320 = OSGetTick();
      return;
    case 6:
      if ( OSGetTick() - dword_E22320 >= 0xBB8 )
      {
        *(uint16_t *)&this->m_Rno1_5 = 4;
        this->m_Rno3_7 = 0;
        this->m_Timer_4FC = 15.0;
        this->m_Timer_4FC = 1.0 - pG->deltaTime_70 + 15.0;
        cCard::cardMesSet(this, 0x28u, 0, 0);
        dword_E222EC = 0;
        byte_82C4EA = 0;
        this->field_59C = 0;
      }
      return;
    default:
      return;
  }
}

//======================================================================
// cCard::MainLoop
// FO: 0x00561E70 | RVA: 0x00562A70 | VA: 0x00962A70 | address: VERIFIED
// 1.1.0 FO: 0x00563200 | RVA: 0x00563E00 | VA: 0x00963E00 | code: same
// called by: CardMainTask
// call: __thiscall
//======================================================================
void cCard::MainLoop(cCard *this, access_mode mode)
{
  GLOBAL_WK *game;
  float modea;
  float modeb;

  if ( !cCard::initialize(pCard, mode) )
    *(uint16_t *)&this->m_Rno0_4 = 0x204;
  if ( this->m_aMode_14 != 2 && !GetGlobalValue() )
    this->m_SndId_528 = SndStrReq(0, 0x1D, 0x80000003, 0, 0, 0.0);
  MessageControl::setLanguage(&cMesCtrl, pSys->language_8);
  MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_MEMCARD);
  MessageControl::setLayout(&cMesCtrl, 1, LAYOUT_MEMCARD);
  MessageControl::setLayout(&cMesCtrl, 2, LAYOUT_MEMCARD);
  while ( !this->m_ExitReq_52D )
  {
    if ( this->m_aMode_14 != 2 )
    {
      game = pG;
      modea = pG->deltaTime_70 + 0.0;
      if ( modea <= (double)this->m_StrTimer_500
        || (modeb = 0.0 - pG->deltaTime_70, modeb >= (double)this->m_StrTimer_500) )
      {
        this->m_StrTimer_500 = this->m_StrTimer_500 - pG->deltaTime_70;
      }
      else
      {
        this->m_StrTimer_500 = 1900.0;
        this->m_StrTimer_500 = 1.0 - game->deltaTime_70 + 1900.0;
      }
    }
    TaskSleep(1u);
    (*((void (__thiscall **)(cCard *))&tbl_1654[0].load_0 + 2 * this->m_Rno0_4 + this->m_Rno0_4 + mode))(this);
    if ( this->m_DispReq_52E && this->m_aMode_14 != 2 && SLOBYTE(pG->CardStatus_4) >= 0 )
    {
      CardID::move(g_id, this);
      IDSystem::move(&g_id->m_IdSave_24);
      IDSystem::trans(&g_id->m_IdSave_24);
    }
  }
}

//======================================================================
// CardMainTask
// FO: 0x00562060 | RVA: 0x00562C60 | VA: 0x00962C60 | address: VERIFIED
// 1.1.0 FO: 0x005633F0 | RVA: 0x00563FF0 | VA: 0x00963FF0 | code: same
// address taken by: CardFirstCheck, CardLoad, CardSave, CardSysSave
//======================================================================
void CardMainTask(access_mode mode)
{
  cCard *card;
  cCard *card2;
  cCard *pAddr;

  pG->Flags_STATUS_3_5028[0] |= STA_TYPEWRITER;
  if ( mode == save )
    DC.m_data_ctrl_flag_A05 = 0;
  card = (cCard *)mem_calloc(0x5A0u, 0, 0, 1, 0xDu);
  card2 = card;
  if ( card )
  {
    card->m_Timer_4FC = 0.0;
    card->m_StrTimer_500 = 0.0;
    cDataSwap::cDataSwap(&card->m_DataSwap_570);
    if ( !g_SteamRemoteStorage )
      g_SteamRemoteStorage = SteamRemoteStorage();
    pCard = card2;
  }
  else
  {
    pCard = 0;
  }
  g_id = (CardID *)operator new(0x84u);
  cCard::MainLoop(pCard, mode);
  pAddr = pCard;
  if ( pCard )
  {
    cDataSwap::cDataSwap_dtor_nullsub(&pCard->m_DataSwap_570);
    Mem_free(pAddr);
  }
  pCard = 0;
  operator delete(g_id);
  g_id = 0;
  MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_CAPTION);
  MessageControl::setLayout(&cMesCtrl, 1, LAYOUT_CAPTION);
  MessageControl::setLayout(&cMesCtrl, 2, LAYOUT_CAPTION);
  if ( mode == save )
    DC.m_data_ctrl_flag_A05 = 1;
  pG->Flags_STATUS_3_5028[0] &= ~STA_TYPEWRITER;
  TaskExit();
}

//======================================================================
// CardLoad
// FO: 0x005621C0 | RVA: 0x00562DC0 | VA: 0x00962DC0 | address: VERIFIED
// 1.1.0 FO: 0x00563550 | RVA: 0x00564150 | VA: 0x00964150 | code: same
// called by: retry_load_menu, titleAda, titleMain
// does: Starts the load-game screen.
//======================================================================
bool CardLoad(bool loadLastCheckpoint_mb)
{
  if ( loadLastCheckpoint_mb )
    pG->CardStatus_4 |= 0x100u;
  systemVISetBlack(0);
  TaskExec(1u, (TASK_FUNC)CardMainTask, 0);
  TaskSleep(1u);
  if ( (pG->CardStatus_4 & 4) == 0 )
    return 0;
  SndAllFadeOut();
  return 1;
}

//======================================================================
// CardSave
// FO: 0x00562230 | RVA: 0x00562E30 | VA: 0x00962E30 | address: VERIFIED
// 1.1.0 FO: 0x005635C0 | RVA: 0x005641C0 | VA: 0x009641C0 | code: same
// called by: SceChapterEnd, SceMissionEnd, r333_gameResult, r51e_EyeOfAdaResult_maybe, sceAtFunc_save
// does: Starts the save-game screen for a typewriter.
//======================================================================
void CardSave(uint32_t terminal_no, uint32_t attr)
{
  if ( (attr & 2) != 0 )
    pG->CardStatus_4 |= 8u;
  if ( (attr & 4) != 0 )
    pG->CardStatus_4 |= 0x10u;
  if ( (attr & 8) != 0 )
    pG->CardStatus_4 |= 0x20u;
  if ( (attr & 0x10) != 0 )
    pG->CardStatus_4 |= 0x40u;
  if ( (attr & 0x20) != 0 )
    pG->CardStatus_4 |= 0x98u;
  pG->terminal_no_4FA2 = terminal_no;
  TaskExec(1u, (TASK_FUNC)CardMainTask, (void *)1);
  TaskSleep(1u);
}

//======================================================================
// CardSysSave
// FO: 0x005622D0 | RVA: 0x00562ED0 | VA: 0x00962ED0 | address: VERIFIED
// 1.1.0 FO: 0x00563660 | RVA: 0x00564260 | VA: 0x00964260 | code: same
// called by: MercSysResultMove, R51f_movieBrowserAndReportTask_3CC240, audio_menu, cQlocLeaderboards::a_9E66B0, cQlocLeaderboards::a_9E6F30, r40e_gameResult
//======================================================================
void CardSysSave()
{
  if ( !NoSaveFlg )
  {
    pG->CardStatus_4 |= 0x98u;
    TaskExec(1u, (TASK_FUNC)CardMainTask, (void *)1);
    TaskSleep(1u);
  }
}

//======================================================================
// CardFirstCheck
// FO: 0x00562310 | RVA: 0x00562F10 | VA: 0x00962F10 | address: VERIFIED
// 1.1.0 FO: 0x005636A0 | RVA: 0x005642A0 | VA: 0x009642A0 | code: same
// called by: titleStart
//======================================================================
void CardFirstCheck()
{
  TaskExec(1u, (TASK_FUNC)CardMainTask, (void *)2);
  pRK->MemcardCheckDone_90 = 0;
  byte_E22300 = 1;
}

//======================================================================
// call_sqrt_562F40
// FO: 0x00562340 | RVA: 0x00562F40 | VA: 0x00962F40 | address: VERIFIED
// 1.1.0 FO: 0x005636D0 | RVA: 0x005642D0 | VA: 0x009642D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double call_sqrt_562F40(float a1)
{
  return (float)sqrt(a1);
}

//======================================================================
// wrap_wcsstr_562F60
// FO: 0x00562360 | RVA: 0x00562F60 | VA: 0x00962F60 | address: VERIFIED
// 1.1.0 FO: 0x005636F0 | RVA: 0x005642F0 | VA: 0x009642F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
wchar_t *wrap_wcsstr_562F60(const wchar_t *Str, const wchar_t *SubStr)
{
  return wcsstr(Str, SubStr);
}

//======================================================================
// get_pzzlActive_562F70
// FO: 0x00562370 | RVA: 0x00562F70 | VA: 0x00962F70 | address: VERIFIED
// 1.1.0 FO: 0x00563700 | RVA: 0x00564300 | VA: 0x00964300 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char get_pzzlActive_562F70()
{
  return pzzlActive;
}

//======================================================================
// set_iLastUsedController_562F80
// FO: 0x00562380 | RVA: 0x00562F80 | VA: 0x00962F80 | address: VERIFIED
// 1.1.0 FO: 0x00563710 | RVA: 0x00564310 | VA: 0x00964310 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
ControllerType set_iLastUsedController_562F80(ControllerType a1)
{
  iLastUsedController = a1;
  return a1;
}

//======================================================================
// set_lastUsedControllerID_562F90
// FO: 0x00562390 | RVA: 0x00562F90 | VA: 0x00962F90 | address: VERIFIED
// 1.1.0 FO: 0x00563720 | RVA: 0x00564320 | VA: 0x00964320 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int set_lastUsedControllerID_562F90(int a1)
{
  lastUsedControllerID = a1;
  return a1;
}

//======================================================================
// set_byte_863A59_562FA0
// FO: 0x005623A0 | RVA: 0x00562FA0 | VA: 0x00962FA0 | address: VERIFIED
// 1.1.0 FO: 0x00563730 | RVA: 0x00564330 | VA: 0x00964330 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char set_byte_863A59_562FA0(char a1)
{
  byte_863A59 = a1;
  return a1;
}

//======================================================================
// get_isBottleCap_562FB0
// FO: 0x005623B0 | RVA: 0x00562FB0 | VA: 0x00962FB0 | address: VERIFIED
// 1.1.0 FO: 0x00563740 | RVA: 0x00564340 | VA: 0x00964340 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char get_isBottleCap_562FB0()
{
  return isBottleCap;
}

//======================================================================
// sub_562FC0
// FO: 0x005623C0 | RVA: 0x00562FC0 | VA: 0x00962FC0 | address: VERIFIED
// 1.1.0 FO: 0x00563750 | RVA: 0x00564350 | VA: 0x00964350 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_562FC0(uint32_t **this)
{
  return (*(int (__stdcall **)(uint32_t))(**(this + 0x18) + 0x20))(*(this + 0x18));
}

//======================================================================
// sub_562FD0
// FO: 0x005623D0 | RVA: 0x00562FD0 | VA: 0x00962FD0 | address: VERIFIED
// 1.1.0 FO: 0x00563760 | RVA: 0x00564360 | VA: 0x00964360 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_562FD0(uint32_t **this)
{
  return (*(int (__stdcall **)(uint32_t))(**(this + 0x18) + 0x1C))(*(this + 0x18));
}

//======================================================================
// field_set_0x18_562FE0
// FO: 0x005623E0 | RVA: 0x00562FE0 | VA: 0x00962FE0 | address: VERIFIED
// 1.1.0 FO: 0x00563770 | RVA: 0x00564370 | VA: 0x00964370 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_set_0x18_562FE0(uint32_t *this, int a2)
{
  *(this + 0x18) = a2;
  return a2;
}

//======================================================================
// set_byte_866C30_0_563000
// FO: 0x00562400 | RVA: 0x00563000 | VA: 0x00963000 | address: VERIFIED
// 1.1.0 FO: 0x00563790 | RVA: 0x00564390 | VA: 0x00964390 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void set_byte_866C30_0_563000()
{
  byte_866C30 = 0;
}

//======================================================================
// get_byte_866C38_563010
// FO: 0x00562410 | RVA: 0x00563010 | VA: 0x00963010 | address: VERIFIED
// 1.1.0 FO: 0x005637A0 | RVA: 0x005643A0 | VA: 0x009643A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *get_byte_866C38_563010()
{
  return byte_866C38;
}

//======================================================================
// field_set_0x24_563020
// FO: 0x00562420 | RVA: 0x00563020 | VA: 0x00963020 | address: VERIFIED
// 1.1.0 FO: 0x005637B0 | RVA: 0x005643B0 | VA: 0x009643B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_set_0x24_563020(uint32_t *this, int a2)
{
  *(this + 0x24) = a2;
  return a2;
}

//======================================================================
// sub_563040
// FO: 0x00562440 | RVA: 0x00563040 | VA: 0x00963040 | address: VERIFIED
// 1.1.0 FO: 0x005637D0 | RVA: 0x005643D0 | VA: 0x009643D0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Clear 128 bytes and set member at offset 0x80
_DWORD *__thiscall sub_563040(_DWORD *this)
{
  this[0x20] = 0;
  memset(this, 0, 0x80u);
  return this;
}

//======================================================================
// NormalizeWithDeadzone
// FO: 0x00562480 | RVA: 0x00563080 | VA: 0x00963080 | address: VERIFIED
// 1.1.0 FO: 0x00563810 | RVA: 0x00564410 | VA: 0x00964410 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: PadXInputRead
//======================================================================
double NormalizeWithDeadzone(int16_t a1, int16_t a2)
{
  if ( a1 <= a2 )
  {
    if ( a1 >= -a2 )
      return 0.0;
    else
      return (float)(((double)(a1 + a2) + 1.0) / (32767.0 - (double)a2));
  }
  else
  {
    return (float)((double)(a1 - a2) / (32767.0 - (double)a2));
  }
}

//======================================================================
// dynInit_flt_E2235C_702410
// FO: 0x00701810 | RVA: 0x00702410 | VA: 0x00B02410 | address: VERIFIED
// 1.1.0 FO: 0x00702B60 | RVA: 0x00703760 | VA: 0x00B03760 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E2235C_702410()
{
  flt_E2235C = *(float *)&mes_pos_tbl_usa[0x43].y_2 + 3.141592741012573;
}

