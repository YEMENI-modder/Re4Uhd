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
//======================================================================
cCard *__thiscall cCard::cCard(cCard *this)
{
  this->m_Timer_4FC = 0.0;
  this->m_StrTimer_500 = 0.0;
  cDataSwap::cDataSwap(&this->m_DataSwap_570);
  if ( !g_SteamRemoteStorage )
    g_SteamRemoteStorage = SteamRemoteStorage();
  return this;
}
// E22358: using guessed type int g_SteamRemoteStorage;
// 1310DA4: using guessed type int SteamRemoteStorage(void);

//======================================================================
// cCard::cCard_dtor
// FO: 0x00559CA0 | RVA: 0x0055A8A0 | VA: 0x0095A8A0 | address: VERIFIED
// 1.1.0 FO: 0x0055AF10 | RVA: 0x0055BB10 | VA: 0x0095BB10 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCard::cCard_dtor(cCard *this)
{
  cDataSwap::cDataSwap_dtor_nullsub(&this->m_DataSwap_570);
}

//======================================================================
// HapGetTime
// FO: 0x00559CB0 | RVA: 0x0055A8B0 | VA: 0x0095A8B0 | address: VERIFIED
// 1.1.0 FO: 0x0055AF20 | RVA: 0x0055BB20 | VA: 0x0095BB20 | code: same
// called by: nobody found
//======================================================================
int __cdecl HapGetTime(_DWORD *a1)
{
  return OSTicksToCalendarTime(a1);
}

//======================================================================
// HapOSCalendarTimeToTicks
// FO: 0x00559CC0 | RVA: 0x0055A8C0 | VA: 0x0095A8C0 | address: VERIFIED
// 1.1.0 FO: 0x0055AF30 | RVA: 0x0055BB30 | VA: 0x0095BB30 | code: same
// called by: cCard::dataSelect
//======================================================================
__int64 __cdecl HapOSCalendarTimeToTicks(int *a1)
{
  return 0x3C * (a1[1] + 0x3C * (a1[2] + 0x18 * (a1[3] - 1 + 0x1F * (a1[4] - 1 + 0xCLL * (a1[5] - 1))))) + *a1;
}

//======================================================================
// cCard::errorSet
// FO: 0x00559DA0 | RVA: 0x0055A9A0 | VA: 0x0095A9A0 | address: VERIFIED
// 1.1.0 FO: 0x0055B010 | RVA: 0x0055BC10 | VA: 0x0095BC10 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCard::errorSet(cCard *this, int err_code)
{
  this->m_ErrCode_20 = err_code;
  *(_WORD *)&this->m_Rno0_4 = 5;
}

//======================================================================
// cCard::workAlloc
// FO: 0x00559DC0 | RVA: 0x0055A9C0 | VA: 0x0095A9C0 | address: VERIFIED
// 1.1.0 FO: 0x0055B030 | RVA: 0x0055BC30 | VA: 0x0095BC30 | code: same
// called by: cCard::initSub
//======================================================================
bool __thiscall cCard::workAlloc(cCard *this)
{
  void *v2; // eax
  char *v4; // eax
  struct CARD_SAVE_DATA *v5; // eax

  v2 = mem_alloc(0xA000u, 0, 0, 1, 0xDu);
  this->m_Slot_28[0].CARD_workarea_0 = v2;
  if ( v2 )
  {
    v4 = (char *)mem_calloc((this->system_savedata_length_4EC + 0x3FFF) & 0xFFFFC000, 0, 0, 1, 0xDu);
    this->system_savedata_workarea_4E8 = v4;
    if ( v4 )
    {
      if ( SLOBYTE(pG->CardStatus_4) < 0 )
        return 1;
      v5 = (struct CARD_SAVE_DATA *)mem_calloc((this->m_SaveSize_4DC + 0x3FFF) & 0xFFFFC000, 0, 0, 1, 0xDu);
      this->m_pSaveData_4D8 = v5;
      if ( v5 )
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
//======================================================================
uint32_t __thiscall cCard::getUseMemSize(cCard *this)
{
  uint32_t v2; // ecx
  uint32_t size; // [esp+4h] [ebp-4h] BYREF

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
//======================================================================
int __thiscall cCard::fileCreate(cCard *this, uint8_t *Rno, int a3, CARD_SLOT_INFO *Info)
{
  return 0xFFFFFFFF;
}

//======================================================================
// cCard::firstCheck20
// FO: 0x00559F90 | RVA: 0x0055AB90 | VA: 0x0095AB90 | address: VERIFIED
// 1.1.0 FO: 0x0055B200 | RVA: 0x0055BE00 | VA: 0x0095BE00 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCard::firstCheck20(cCard *this)
{
  *(_DWORD *)&this->m_Rno0_4 = 3;
}

//======================================================================
// cCard::firstCheck30
// FO: 0x00559FA0 | RVA: 0x0055ABA0 | VA: 0x0095ABA0 | address: VERIFIED
// 1.1.0 FO: 0x0055B210 | RVA: 0x0055BE10 | VA: 0x0095BE10 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCard::firstCheck30(cCard *this)
{
  uint32_t Status_8; // eax

  Status_8 = this->m_Slot_28[0].Status_8;
  if ( (Status_8 & 2) != 0 )
  {
    this->m_ErrCode_20 = 0xFFFFFFFD;
    *(_WORD *)&this->m_Rno0_4 = 5;
  }
  else if ( (Status_8 & 4) != 0 )
  {
    *(_WORD *)&this->m_Rno0_4 = 5;
    if ( (Status_8 & 0x400) != 0 )
    {
      this->m_ErrCode_20 = 0xFFFFFDF6;
    }
    else if ( (Status_8 & 0x800) != 0 )
    {
      this->m_ErrCode_20 = 0xFFFFFDF5;
    }
    else if ( (Status_8 & 0x1000) != 0 )
    {
      this->m_ErrCode_20 = 0xFFFFFDF4;
    }
    else
    {
      this->m_ErrCode_20 = 0xFFFFFDFF;
    }
  }
  else if ( (Status_8 & 0x2000) != 0 )
  {
    *(_WORD *)&this->m_Rno0_4 = 5;
    if ( (Status_8 & 0x400) != 0 )
    {
      this->m_ErrCode_20 = 0xFFFFFDF2;
    }
    else if ( (Status_8 & 0x800) != 0 )
    {
      this->m_ErrCode_20 = 0xFFFFFDF1;
    }
    else if ( (Status_8 & 0x1000) != 0 )
    {
      this->m_ErrCode_20 = 0xFFFFFDF0;
    }
    else
    {
      this->m_ErrCode_20 = 0xFFFFFDF3;
    }
  }
  else if ( (Status_8 & 0x40) != 0 )
  {
    this->m_ErrCode_20 = 0xFFFFFFFB;
    *(_WORD *)&this->m_Rno0_4 = 5;
  }
  else if ( (Status_8 & 0x10) != 0 )
  {
    this->m_ErrCode_20 = 0xFFFFFFFA;
    *(_WORD *)&this->m_Rno0_4 = 5;
  }
  else if ( (Status_8 & 0x20) != 0 || (Status_8 & 0x80u) != 0 )
  {
    this->m_ErrCode_20 = 0xFFFFFFFE;
    *(_WORD *)&this->m_Rno0_4 = 5;
  }
  else if ( (Status_8 & 0x200) != 0 )
  {
    ++this->m_Rno0_4;
    this->m_Rno1_5 = 0;
  }
  else
  {
    *(_DWORD *)&this->m_Rno0_4 = 8;
    dword_E222EC = 1;
  }
}
// E222EC: using guessed type int dword_E222EC;

//======================================================================
// CardCheckDone
// FO: 0x0055A0D0 | RVA: 0x0055ACD0 | VA: 0x0095ACD0 | address: VERIFIED
// 1.1.0 FO: 0x0055B340 | RVA: 0x0055BF40 | VA: 0x0095BF40 | code: same
// called by: titleStart
//======================================================================
bool __cdecl CardCheckDone()
{
  return pRK->MemcardCheckDone_90 == 1;
}

//======================================================================
// cCard::existCheck
// FO: 0x0055A0F0 | RVA: 0x0055ACF0 | VA: 0x0095ACF0 | address: VERIFIED
// 1.1.0 FO: 0x0055B360 | RVA: 0x0055BF60 | VA: 0x0095BF60 | code: same
// called by: cCard::firstCheck00, cCard::inSlotCheck, cCard::saveFileCheck, cCard::sysfileRead
//======================================================================
int __thiscall cCard::existCheck(cCard *this, int slot, CARD_SLOT_INFO *Info)
{
  HANDLE EventA; // eax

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
//======================================================================
int __thiscall cCard::mount(cCard *this, uint8_t *Rno, CARD_SLOT_INFO *Info)
{
  int result; // eax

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
//======================================================================
bool __thiscall cCard::unmount(cCard *this, int slot)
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
//======================================================================
int __thiscall cCard::verifyCheck(cCard *this, uint8_t *Rno, CARD_SLOT_INFO *Info)
{
  int result; // eax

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
//======================================================================
int __thiscall cCard::freeCheck(cCard *this, uint8_t *Rno, CARD_SLOT_INFO *Info)
{
  return 1;
}

//======================================================================
// cCard::fileOpen
// FO: 0x0055A1E0 | RVA: 0x0055ADE0 | VA: 0x0095ADE0 | address: VERIFIED
// 1.1.0 FO: 0x0055B450 | RVA: 0x0055C050 | VA: 0x0095C050 | code: same
// called by: nobody found
//======================================================================
int __thiscall cCard::fileOpen(cCard *this, CARD_SLOT_INFO *Info)
{
  return 1;
}

//======================================================================
// cCard::fileClose
// FO: 0x0055A1F0 | RVA: 0x0055ADF0 | VA: 0x0095ADF0 | address: VERIFIED
// 1.1.0 FO: 0x0055B460 | RVA: 0x0055C060 | VA: 0x0095C060 | code: same
// called by: nobody found
//======================================================================
int __thiscall cCard::fileClose(cCard *this, CARD_SLOT_INFO *Info)
{
  return 1;
}

//======================================================================
// cCard::fileWrite
// FO: 0x0055A200 | RVA: 0x0055AE00 | VA: 0x0095AE00 | address: VERIFIED
// 1.1.0 FO: 0x0055B470 | RVA: 0x0055C070 | VA: 0x0095C070 | code: same
// called by: nobody found
//======================================================================
int __cdecl cCard::fileWrite(cCard *this, uint8_t *Rno, void *addr, uint32_t wblock, CARD_SLOT_INFO *Info)
{
  return 1;
}

//======================================================================
// cCard::calcTplAddr
// FO: 0x0055A210 | RVA: 0x0055AE10 | VA: 0x0095AE10 | address: VERIFIED
// 1.1.0 FO: 0x0055B480 | RVA: 0x0055C080 | VA: 0x0095C080 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCard::calcTplAddr(cCard *this, TEXPalette *tpladdr)
{
  uint32_t offset_8; // eax
  _DWORD *v3; // eax
  uint32_t v4; // esi
  int v5; // edx
  int v6; // edx

  offset_8 = tpladdr->offset_8;
  if ( offset_8 < 0x80000000 )
  {
    v3 = (uint32_t *)((char *)&tpladdr->version_0 + offset_8);
    v4 = 0;
    for ( tpladdr->offset_8 = (uint32_t)v3; v4 < tpladdr->desc_num_4; v3 += 2 )
    {
      *v3 += tpladdr;
      v5 = *v3;
      v3[1] += tpladdr;
      if ( !*(_BYTE *)(v5 + 0x23) )
      {
        *(_DWORD *)(v5 + 8) += tpladdr;
        *(_BYTE *)(*v3 + 0x23) = 1;
      }
      v6 = v3[1];
      if ( !*(_BYTE *)(v6 + 2) )
      {
        *(_DWORD *)(v6 + 8) += tpladdr;
        *(_BYTE *)(v3[1] + 2) = 1;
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
void __cdecl setMsgBG(uint32_t type, bool flag)
{
  ID_UNIT *v2; // eax

  v2 = IDSystem::unitPtr(&IdSys, type != 0, IDC_SSCRN_NEAR_1);
  if ( flag )
  {
    if ( flag )
    {
      v2->be_flag_0 |= 8u;
      v2->rev_flag_8A &= 0xF0u;
    }
  }
  else
  {
    v2->rev_flag_8A |= 0xFu;
  }
}

//======================================================================
// cCard::setMsgWindow
// FO: 0x0055A2D0 | RVA: 0x0055AED0 | VA: 0x0095AED0 | address: VERIFIED
// 1.1.0 FO: 0x0055B540 | RVA: 0x0055C140 | VA: 0x0095C140 | code: same
// called by: cCard::createSysfile, cCard::dataSelect, cCard::errorDisp, cCard::firstCheck00, cCard::inSlotCheck, cCard::loadMain, cCard::saveMain
//======================================================================
void __thiscall cCard::setMsgWindow(cCard *this, uint32_t type, bool sw)
{
  ID_UNIT *v3; // eax

  if ( this->m_aMode_14 != 2 )
  {
    if ( SLOBYTE(pG->CardStatus_4) >= 0 )
    {
      v3 = IDSystem::unitPtr(&IdSys, type != 0, IDC_SSCRN_NEAR_1);
      if ( sw )
      {
        if ( sw )
        {
          v3->be_flag_0 |= 8u;
          v3->rev_flag_8A &= 0xF0u;
        }
      }
      else
      {
        v3->rev_flag_8A |= 0xFu;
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
//======================================================================
void __thiscall cCard::MesDataSet(cCard *this)
{
  if ( SLOBYTE(pG->CardStatus_4) >= 0 )
    MesData.m_Data_4[0] = (MdtHeader_mb *)(this->memcard_das_data_4F4 + *(_DWORD *)(this->memcard_das_data_4F4 + 0x14));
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
void __cdecl CardMesDataSet()
{
  if ( SLOBYTE(pG->CardStatus_4) >= 0 )
    MesData.m_Data_4[0] = (MdtHeader_mb *)(pCard->memcard_das_data_4F4 + *(_DWORD *)(pCard->memcard_das_data_4F4 + 0x14));
  else
    MesData.m_Data_4[0] = (MdtHeader_mb *)((char *)pG->pCore_48 + pG->pCore_48[0xA]);
  MesData.m_flag_18[0] = 0;
}

//======================================================================
// cCard::cCard_dtor_0
// FO: 0x0055A400 | RVA: 0x0055B000 | VA: 0x0095B000 | address: VERIFIED
// 1.1.0 FO: 0x0055B670 | RVA: 0x0055C270 | VA: 0x0095C270 | code: same
// called by: nobody found
//======================================================================
cCard *__thiscall cCard::cCard_dtor_0(cCard *this, char a2)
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
unsigned int cCard_makeSystemSaveData_helper_55B030()
{
  unsigned int v0; // edx
  unsigned int v1; // eax
  unsigned int v2; // ecx
  unsigned int v3; // eax
  unsigned int v4; // ecx
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // ecx
  unsigned int result; // eax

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
//======================================================================
void __thiscall cCard::workDestroy(cCard *this)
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
// 806F39: using guessed type char uiActive;

//======================================================================
// CardInit
// FO: 0x0055A5C0 | RVA: 0x0055B1C0 | VA: 0x0095B1C0 | address: VERIFIED
// 1.1.0 FO: 0x0055B830 | RVA: 0x0055C430 | VA: 0x0095C430 | code: same
// called by: systemStartInit
//======================================================================
void __cdecl CardInit()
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
void __cdecl CRCInit()
{
  unsigned int i; // ecx
  int v1; // eax
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax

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
// E21ED8: using guessed type int CRCTable[256];

//======================================================================
// CRCCalc
// FO: 0x0055A6A0 | RVA: 0x0055B2A0 | VA: 0x0095B2A0 | address: VERIFIED
// 1.1.0 FO: 0x0055B910 | RVA: 0x0055C510 | VA: 0x0095C510 | code: same
// called by: CRCVerify
//======================================================================
uint32_t __cdecl CRCCalc(uint8_t *bufPtr, uint32_t nByte)
{
  uint32_t result; // eax
  uint32_t i; // ecx

  result = 0;
  for ( i = 0; i < nByte; ++i )
    result = CRCTable[(unsigned __int8)(HIBYTE(result) ^ bufPtr[i])] ^ (result << 8);
  return result;
}
// E21ED8: using guessed type int CRCTable[256];

//======================================================================
// CRCVerify
// FO: 0x0055A6F0 | RVA: 0x0055B2F0 | VA: 0x0095B2F0 | address: VERIFIED
// 1.1.0 FO: 0x0055B960 | RVA: 0x0055C560 | VA: 0x0095C560 | code: same
// called by: cCard::loadMain, cCard::saveFileCheck
//======================================================================
bool __cdecl CRCVerify(uint8_t *bufPtr, uint32_t nByte, uint32_t ChkCRC)
{
  uint32_t v3; // eax

  v3 = CRCCalc(bufPtr, nByte);
  if ( ChkCRC == v3 )
    return 1;
  OSReport("CRCVerifyCRC Error: CRCs doesn't match!!\nSaved CRC  = 0x%x\nActual CRC = 0x%x\n", ChkCRC, v3);
  return 0;
}

//======================================================================
// CardUsedMemFree
// FO: 0x0055A730 | RVA: 0x0055B330 | VA: 0x0095B330 | address: VERIFIED
// 1.1.0 FO: 0x0055B9A0 | RVA: 0x0055C5A0 | VA: 0x0095C5A0 | code: same
// called by: systemSoftReset
//======================================================================
void __stdcall CardUsedMemFree()
{
  cCard *v0; // esi

  if ( (pG->Flags_STATUS_3_5028[0] & STA_TYPEWRITER) != 0 )
  {
    cCard::workDestroy(pCard);
    v0 = pCard;
    if ( pCard )
    {
      cDataSwap::cDataSwap_dtor_nullsub(&pCard->m_DataSwap_570);
      Mem_free(v0);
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
int __cdecl memoryCard_DataAddrSet(int a1)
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
int __cdecl memoryCard_DataSizeSet(int a1)
{
  g_GameSave_Size = a1;
  return a1;
}
// E22334: using guessed type int g_GameSave_Size;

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
// E22334: using guessed type int g_GameSave_Size;

//======================================================================
// sub_55B410
// FO: 0x0055A810 | RVA: 0x0055B410 | VA: 0x0095B410 | address: VERIFIED
// 1.1.0 FO: 0x0055BA80 | RVA: 0x0055C680 | VA: 0x0095C680 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
char __stdcall sub_55B410(int a1, int a2)
{
  *(_DWORD *)(a2 + 8) |= 0x200u;
  return 1;
}

//======================================================================
// ConfigGetSaveDir
// FO: 0x0055A830 | RVA: 0x0055B430 | VA: 0x0095B430 | address: VERIFIED
// 1.1.0 FO: 0x0055BAA0 | RVA: 0x0055C6A0 | VA: 0x0095C6A0 | code: same
// called by: , ConfigReadINI, ConfigUsrInputINIRead, ConfigUsrInputINIWrite
//======================================================================
BOOL __cdecl ConfigGetSaveDir(char *lpPathName)
{
  CHAR pszPath[260]; // [esp+8h] [ebp-108h] BYREF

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
//======================================================================
int __stdcall return_1_55B500(int a1)
{
  return 1;
}

//======================================================================
// CardID::quit
// FO: 0x0055A920 | RVA: 0x0055B520 | VA: 0x0095B520 | address: VERIFIED
// 1.1.0 FO: 0x0055BB90 | RVA: 0x0055C790 | VA: 0x0095C790 | code: same
// called by: cCard::exit
//======================================================================
void __thiscall CardID::quit(CardID *this)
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
//======================================================================
void __thiscall CardID::setAction(CardID *this, uint32_t act_flag)
{
  this->m_act_flag_20 = act_flag;
}

//======================================================================
// CardID::init
// FO: 0x0055A960 | RVA: 0x0055B560 | VA: 0x0095B560 | address: VERIFIED
// 1.1.0 FO: 0x0055BBD0 | RVA: 0x0055C7D0 | VA: 0x0095C7D0 | code: same
// called by: cCard::initialize
//======================================================================
void __thiscall CardID::init(CardID *this, int mode, uint32_t *p_addr, cCard *pCard)
{
  int i; // edi
  int j; // edi
  int m_mode_7C; // eax
  ID_UNIT *v8; // eax
  ID_UNIT *v9; // eax
  ID_UNIT *v10; // eax
  ID_UNIT *v11; // eax
  ID_UNIT *v12; // eax
  int k; // ebx
  ID_UNIT *v14; // edi
  ID_UNIT *v15; // eax
  CardID *v16; // ecx
  int m; // ebx
  ID_UNIT *v18; // edi
  ID_UNIT *v19; // eax
  CardID *v20; // ecx
  ID_UNIT *v21; // edi
  FUNC_PATH_PTR *pPath_12C; // edx
  HERMITE_1_PTR *pScurve_134; // eax
  float x; // edx
  float y; // eax
  ID_UNIT *v26; // eax
  float z; // edx
  ID_UNIT *v28; // eax
  ID_UNIT *v29; // eax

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
  m_mode_7C = this->m_mode_7C;
  if ( m_mode_7C == 1 )
  {
    IDSystem::set(&IdSys, (ID_FILE_HEADER *)this->m_uwf_8[0], 0xFFu, IDC_SSCRN_NEAR_0, 0xFu, 2u, 0);
    v8 = IDSystem::unitPtr(&IdSys, 1u, IDC_SSCRN_NEAR_0);
    v8->rev_flag_8A |= 0xFu;
  }
  else if ( !m_mode_7C )
  {
    IDSystem::set(&IdSys, (ID_FILE_HEADER *)this->m_uwf_8[3], 0xFFu, IDC_SSCRN_NEAR_0, 0xFu, 2u, 0);
  }
  IDSystem::set(&IdSys, (ID_FILE_HEADER *)this->m_uwf_8[4], 0xFFu, IDC_SSCRN_NEAR_1, 0xFu, 1u, 0);
  v9 = IDSystem::unitPtr(&IdSys, 0, IDC_SSCRN_NEAR_1);
  v9->be_flag_0 &= ~8u;
  v10 = IDSystem::unitPtr(&IdSys, 0, IDC_SSCRN_NEAR_1);
  v10->rev_flag_8A |= 0xFu;
  v11 = IDSystem::unitPtr(&IdSys, 1u, IDC_SSCRN_NEAR_1);
  v11->be_flag_0 &= ~8u;
  v12 = IDSystem::unitPtr(&IdSys, 1u, IDC_SSCRN_NEAR_1);
  v12->rev_flag_8A |= 0xFu;
  for ( k = 0; k < 7; ++k )
  {
    v14 = IDSystem::unitPtr(&g_id->m_IdSave_24, 0x15u, (ID_CLASS)(k + 0x40));
    v15 = IDSystem::unitPtr(&g_id->m_IdSave_24, k + 0x10, IDC_SSCRN_FAR_0);
    v16 = g_id;
    v15->type_4 = 1;
    v14->pos0_94.z = 0.0;
    v14->pos0_94.y = 0.0;
    v14->pos0_94.x = 0.0;
    IDSystem::unitParent(&v16->m_IdSave_24, v15, v14);
  }
  for ( m = 0; m < 7; ++m )
  {
    v18 = IDSystem::unitPtr(&g_id->m_IdSave_24, 0x15u, (ID_CLASS)(m + 0x47));
    v19 = IDSystem::unitPtr(&g_id->m_IdSave_24, m + 0x10, IDC_SSCRN_FAR_0);
    v20 = g_id;
    v19->type_4 = 1;
    v18->pos0_94.z = 0.0;
    v18->pos0_94.y = 0.0;
    v18->pos0_94.x = 0.0;
    IDSystem::unitParent(&v20->m_IdSave_24, v19, v18);
  }
  v21 = IDSystem::unitPtr(&g_id->m_IdSave_24, 0, IDC_SSCRN_FAR_0);
  pPath_12C = v21->pPath_12C;
  pScurve_134 = v21->pScurve_134;
  g_p_spln_org = v21->pBSpline_130;
  g_pos0_org.z = v21->pos0_94.z;
  g_p_path_org = pPath_12C;
  x = v21->pos0_94.x;
  g_p_hrmt_org = pScurve_134;
  y = v21->pos0_94.y;
  g_pos0_org.x = x;
  g_pos0_org.y = y;
  v26 = IDSystem::unitPtr(&g_id->m_IdSave_24, 0xAu, IDC_SSCRN_FAR_0);
  v21->pPath_12C = 0;
  v21->pScurve_134 = 0;
  v21->pBSpline_130 = 0;
  v21->pos0_94.x = v26->pos0_94.x;
  v21->pos0_94.y = v26->pos0_94.y;
  z = v26->pos0_94.z;
  v21->rev_flag_8A |= 0xFu;
  v21->pos0_94.z = z;
  v28 = IDSystem::unitPtr(&IdSys, 5u, IDC_SSCRN_NEAR_0);
  v28->rev_flag_8A |= 0xFu;
  v29 = IDSystem::unitPtr(&IdSys, 2u, IDC_SSCRN_NEAR_0);
  v29->tex_flag_8B |= 2u;
  v29->texNo_7A = 0;
  *(_DWORD *)&this->rno0_80 = 0;
}

//======================================================================
// CardID::start
// FO: 0x0055AE20 | RVA: 0x0055BA20 | VA: 0x0095BA20 | address: VERIFIED
// 1.1.0 FO: 0x0055C090 | RVA: 0x0055CC90 | VA: 0x0095CC90 | code: same
// called by: nobody found
//======================================================================
void __thiscall CardID::start(CardID *this, cCard *pCard)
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
//======================================================================
void __thiscall CardID::up_down(CardID *this, cCard *pCard)
{
  ID_UNIT *v3; // eax
  HERMITE_1_PTR *v4; // ecx
  ID_UNIT *v5; // edi
  FUNC_PATH_PTR *v6; // eax
  float y; // edx
  B_SPLINE_3_PTR *v8; // ecx
  float z; // edx
  uint32_t m_act_flag_20; // eax
  ID_UNIT *v11; // eax
  ID_UNIT *v12; // eax
  bool v13; // zf
  ID_UNIT *v14; // edi
  IDSystem *p_m_IdSave_24; // ecx
  ID_UNIT *v16; // ebx
  ID_UNIT *v17; // eax
  ID_UNIT *v18; // eax
  ID_UNIT *v19; // eax
  B_SPLINE_3_PTR *pBSpline_130; // eax
  FUNC_PATH_PTR *pPath_12C; // [esp-8h] [ebp-20h]
  __int16 markNo; // [esp+Ch] [ebp-Ch]
  int v23; // [esp+14h] [ebp-4h]

  if ( this->rno1_81 )
  {
    if ( this->rno1_81 == 1 )
    {
      if ( (IDSystem::unitPtr(&this->m_IdSave_24, 0, IDC_SSCRN_FAR_0)->anima_state_91 & 1) != 0 )
      {
        v3 = IDSystem::unitPtr(&this->m_IdSave_24, 0, IDC_SSCRN_FAR_0);
        v4 = g_p_hrmt_org;
        v5 = v3;
        v6 = g_p_path_org;
        v5->pos0_94.x = g_pos0_org.x;
        y = g_pos0_org.y;
        v5->pScurve_134 = v4;
        v8 = g_p_spln_org;
        v5->pos0_94.y = y;
        z = g_pos0_org.z;
        v5->pPath_12C = v6;
        v5->pBSpline_130 = v8;
        v5->pos0_94.z = z;
        FuncPathParametrize(v6, v8);
        IDSystem::setTime(&IdSys, v5, 0);
        this->m_act_flag_20 = 0;
        *(_WORD *)&this->rno0_80 = 2;
      }
      else
      {
        m_act_flag_20 = this->m_act_flag_20;
        if ( (m_act_flag_20 & 1) != 0 )
        {
          this->rno0_80 = 3;
          this->rno1_81 = 0;
        }
        else if ( (m_act_flag_20 & 2) != 0 )
        {
          *(_WORD *)&this->rno0_80 = 4;
        }
      }
      if ( this->rno0_80 == 3 )
      {
        v11 = IDSystem::unitPtr(&IdSys, 2u, IDC_SSCRN_NEAR_0);
        if ( v11->tex_ptn_no_7C >= 5u )
        {
          v11->tex_flag_8B |= 2u;
          v11->tex_ptn_no_7C = 0;
        }
      }
    }
  }
  else
  {
    v12 = IDSystem::unitPtr(&this->m_IdSave_24, 0, IDC_SSCRN_FAR_0);
    v13 = this->rno0_80 == 4;
    v14 = v12;
    this->m_act_flag_20 = 8;
    p_m_IdSave_24 = &this->m_IdSave_24;
    if ( v13 )
    {
      v16 = IDSystem::unitPtr(p_m_IdSave_24, 8u, IDC_SSCRN_FAR_0);
      markNo = 0x403;
      if ( this->m_mode_7C != 1 )
        markNo = 0x301;
      v23 = 2;
      do
      {
        v17 = IDSystem::unitPtr(&IdSys, markNo, IDC_SSCRN_NEAR_0);
        IDSystem::setTime(&IdSys, v17, 0);
        v18 = IDSystem::unitPtr(&IdSys, HIBYTE(markNo), IDC_SSCRN_NEAR_0);
        IDSystem::setTime(&IdSys, v18, 0);
        --v23;
      }
      while ( v23 );
      v19 = IDSystem::unitPtr(&IdSys, 2u, IDC_SSCRN_NEAR_0);
      v19->tex_flag_8B |= 2u;
    }
    else
    {
      v16 = IDSystem::unitPtr(p_m_IdSave_24, 9u, IDC_SSCRN_FAR_0);
      v19 = IDSystem::unitPtr(&IdSys, 2u, IDC_SSCRN_NEAR_0);
      v19->tex_flag_8B &= ~2u;
    }
    v19->tex_ptn_no_7C = 0;
    v14->pPath_12C = v16->pPath_12C;
    v14->pScurve_134 = v16->pScurve_134;
    v14->pBSpline_130 = v16->pBSpline_130;
    pBSpline_130 = v14->pBSpline_130;
    v14->pos0_94.x = v16->pos0_94.x;
    v14->pos0_94.y = v16->pos0_94.y;
    pPath_12C = v14->pPath_12C;
    v14->pos0_94.z = v16->pos0_94.z;
    FuncPathParametrize(pPath_12C, pBSpline_130);
    IDSystem::setTime(&IdSys, v14, 0);
    ++this->rno1_81;
  }
}

//======================================================================
// isAdaData
// FO: 0x0055B140 | RVA: 0x0055BD40 | VA: 0x0095BD40 | address: VERIFIED
// 1.1.0 FO: 0x0055C3B0 | RVA: 0x0055CFB0 | VA: 0x0095CFB0 | code: same
// called by: nobody found
//======================================================================
bool __usercall isAdaData@<al>(int a1@<eax>)
{
  int sect; // [esp+0h] [ebp-8h] BYREF
  int chap; // [esp+4h] [ebp-4h] BYREF

  if ( !a1 )
    return 0;
  getChapterSection((CHAPTER_NO)*(unsigned __int8 *)(a1 + 0x3E), &chap, &sect);
  return chap == 7;
}

//======================================================================
// dispSaveInfo
// FO: 0x0055B180 | RVA: 0x0055BD80 | VA: 0x0095BD80 | address: VERIFIED
// 1.1.0 FO: 0x0055C3F0 | RVA: 0x0055CFF0 | VA: 0x0095CFF0 | code: same
// called by: CardID::updateSaveInfo
//======================================================================
void __usercall dispSaveInfo(int a1@<ecx>, char a2@<sil>, int a3, int a4)
{
  IDSystem *p_m_IdSave_24; // edi
  int v5; // ecx
  int v6; // ebx
  ID_UNIT *v7; // eax
  uint8_t v8; // dl
  ID_UNIT *v9; // eax
  int v10; // ecx
  CHAPTER_NO v11; // ebx
  ID_UNIT *v12; // eax
  ID_UNIT *v13; // eax
  ID_UNIT *v14; // eax
  ID_UNIT *v15; // eax
  ID_UNIT *v16; // eax
  ID_UNIT *v17; // eax
  ID_UNIT *v18; // eax
  ID_UNIT *v19; // eax
  ID_UNIT *v20; // eax
  ID_UNIT *v21; // eax
  ID_UNIT *v22; // eax
  ID_UNIT *v23; // eax
  int v24; // ecx
  int v25; // ebx
  ID_UNIT *v26; // eax
  ID_UNIT *v27; // eax
  ID_UNIT *v28; // eax
  ID_UNIT *v29; // eax
  uint8_t v30; // dl
  ID_UNIT *v31; // eax
  ID_UNIT *v32; // eax
  ID_UNIT *v33; // eax
  ID_UNIT *v34; // eax
  ID_UNIT *v35; // eax
  int v36; // ecx
  int v37; // ebx
  ID_UNIT *v38; // eax
  uint8_t v39; // dl
  ID_UNIT *v40; // eax
  int v41; // ecx
  int v42; // ebx
  ID_UNIT *v43; // eax
  uint8_t v44; // dl
  ID_UNIT *v45; // eax
  signed int v46; // ecx
  int v47; // ebx
  ID_UNIT *v48; // eax
  uint8_t v49; // dl
  ID_UNIT *v50; // eax
  ID_UNIT *v51; // eax
  ID_UNIT *v52; // eax
  ID_UNIT *v53; // eax
  ID_UNIT *v54; // eax
  ID_UNIT *v55; // eax
  ID_UNIT *v56; // eax
  ID_UNIT *v57; // eax
  ID_UNIT *v58; // eax
  ID_UNIT *v59; // eax
  ID_UNIT *v60; // eax
  ID_UNIT *v61; // eax
  ID_UNIT *v62; // eax
  ID_UNIT *v63; // eax
  ID_UNIT *v64; // eax
  int v65; // ecx
  int v66; // ebx
  ID_UNIT *v67; // eax
  uint8_t v68; // dl
  ID_UNIT *v69; // eax
  ID_UNIT *v70; // eax
  ID_UNIT *v71; // eax
  ID_UNIT *v72; // eax
  ID_UNIT *v73; // eax
  ID_UNIT *v74; // eax
  ID_UNIT *v75; // eax
  ID_UNIT *v76; // eax
  uint8_t language_8; // al
  ID_UNIT *v78; // ebx
  ID_UNIT *v79; // eax
  ID_UNIT *v80; // eax
  ID_UNIT *v81; // eax
  ID_UNIT *v82; // eax
  ID_UNIT *v83; // eax
  ID_UNIT *v84; // eax
  uint8_t v85; // bl
  ID_UNIT *v86; // eax
  bool v87; // zf
  ID_UNIT *v88; // eax
  char v89; // al
  int chap; // [esp+8h] [ebp-24h] BYREF
  int sect; // [esp+Ch] [ebp-20h] BYREF
  int v92; // [esp+10h] [ebp-1Ch]
  uint32_t ret_sec; // [esp+14h] [ebp-18h] BYREF
  int v94; // [esp+18h] [ebp-14h]
  int v95[3]; // [esp+1Ch] [ebp-10h]

  p_m_IdSave_24 = &g_id->m_IdSave_24;
  v5 = a1 + 1;
  v92 = a3;
  v6 = 0;
  while ( 1 )
  {
    v94 = v5 / 0xA;
    v95[v6] = v5 % 0xA;
    v7 = IDSystem::unitPtr(p_m_IdSave_24, 2 - v6, (ID_CLASS)a2);
    v8 = v95[v6];
    v7->tex_flag_8B |= 2u;
    ++v6;
    v7->texNo_7A = v8;
    if ( v6 >= 2 )
      break;
    v5 = v94;
  }
  v9 = IDSystem::unitPtr(p_m_IdSave_24, 0x16u, (ID_CLASS)a2);
  v10 = v92;
  if ( !v92 )
  {
    v9->be_flag_0 &= ~8u;
    return;
  }
  v9->be_flag_0 |= 8u;
  v11 = *(unsigned __int8 *)(v10 + 0x3E);
  HIBYTE(v94) = 0;
  v12 = IDSystem::unitPtr(p_m_IdSave_24, 0x20u, (ID_CLASS)a2);
  v12->be_flag_0 &= ~8u;
  v13 = IDSystem::unitPtr(p_m_IdSave_24, 7u, (ID_CLASS)a2);
  v13->be_flag_0 &= ~8u;
  v14 = IDSystem::unitPtr(p_m_IdSave_24, 6u, (ID_CLASS)a2);
  v14->be_flag_0 &= ~8u;
  v15 = IDSystem::unitPtr(p_m_IdSave_24, 0x21u, (ID_CLASS)a2);
  v15->be_flag_0 &= ~8u;
  v16 = IDSystem::unitPtr(p_m_IdSave_24, 0x19u, (ID_CLASS)a2);
  v16->be_flag_0 &= ~8u;
  if ( a4 )
  {
    v17 = IDSystem::unitPtr(p_m_IdSave_24, 0x20u, (ID_CLASS)a2);
LABEL_16:
    v17->be_flag_0 |= 8u;
    goto LABEL_17;
  }
  switch ( *(_DWORD *)(v92 + 0x30) )
  {
    case 1:
      if ( v11 == CHAPTER_FINAL )
      {
        v17 = IDSystem::unitPtr(p_m_IdSave_24, 0x19u, (ID_CLASS)a2);
        HIBYTE(v94) = 1;
      }
      else
      {
        v17 = IDSystem::unitPtr(p_m_IdSave_24, 7u, (ID_CLASS)a2);
      }
      goto LABEL_16;
    case 2:
      v18 = IDSystem::unitPtr(p_m_IdSave_24, 6u, (ID_CLASS)a2);
      v18->be_flag_0 |= 8u;
      --v11;
      break;
    case 3:
      v17 = IDSystem::unitPtr(p_m_IdSave_24, 0x21u, (ID_CLASS)a2);
      HIBYTE(v94) = 1;
      goto LABEL_16;
  }
LABEL_17:
  getChapterSection(v11, &chap, &sect);
  v19 = IDSystem::unitPtr(p_m_IdSave_24, 5u, (ID_CLASS)a2);
  v19->tex_flag_8B |= 2u;
  v19->texNo_7A = sect;
  v20 = IDSystem::unitPtr(p_m_IdSave_24, 3u, (ID_CLASS)a2);
  v20->tex_flag_8B |= 2u;
  v20->texNo_7A = chap;
  if ( a4 || HIBYTE(v94) )
  {
    v26 = IDSystem::unitPtr(p_m_IdSave_24, 3u, (ID_CLASS)a2);
    v26->be_flag_0 &= ~8u;
    v27 = IDSystem::unitPtr(p_m_IdSave_24, 4u, (ID_CLASS)a2);
    v27->be_flag_0 &= ~8u;
    v28 = IDSystem::unitPtr(p_m_IdSave_24, 5u, (ID_CLASS)a2);
    v28->be_flag_0 &= ~8u;
    v24 = *(unsigned __int16 *)(v92 + 0x40);
    v25 = 0;
  }
  else
  {
    v21 = IDSystem::unitPtr(p_m_IdSave_24, 3u, (ID_CLASS)a2);
    v21->be_flag_0 |= 8u;
    v22 = IDSystem::unitPtr(p_m_IdSave_24, 4u, (ID_CLASS)a2);
    v22->be_flag_0 |= 8u;
    v23 = IDSystem::unitPtr(p_m_IdSave_24, 5u, (ID_CLASS)a2);
    v23->be_flag_0 |= 8u;
    v24 = *(unsigned __int16 *)(v92 + 0x40);
    v25 = 0;
  }
  while ( 1 )
  {
    v94 = v24 / 0xA;
    v95[v25] = v24 % 0xA;
    v29 = IDSystem::unitPtr(p_m_IdSave_24, 0xA - v25, (ID_CLASS)a2);
    v30 = v95[v25];
    v29->tex_flag_8B |= 2u;
    ++v25;
    v29->texNo_7A = v30;
    if ( v25 >= 3 )
      break;
    v24 = v94;
  }
  v31 = IDSystem::unitPtr(p_m_IdSave_24, 8u, (ID_CLASS)a2);
  if ( a4 )
  {
    v31->be_flag_0 &= ~8u;
    v32 = IDSystem::unitPtr(p_m_IdSave_24, 9u, (ID_CLASS)a2);
    v32->be_flag_0 &= ~8u;
    v33 = IDSystem::unitPtr(p_m_IdSave_24, 0xAu, (ID_CLASS)a2);
    v33->be_flag_0 &= ~8u;
  }
  else
  {
    v31->be_flag_0 |= 8u;
    v34 = IDSystem::unitPtr(p_m_IdSave_24, 9u, (ID_CLASS)a2);
    v34->be_flag_0 |= 8u;
    v35 = IDSystem::unitPtr(p_m_IdSave_24, 0xAu, (ID_CLASS)a2);
    v35->be_flag_0 |= 8u;
  }
  SecToTime(*(_DWORD *)(v92 + 0x48), (uint32_t *)&chap, (uint32_t *)&sect, &ret_sec);
  v36 = chap;
  v37 = 0;
  while ( 1 )
  {
    v94 = v36 / 0xA;
    v95[v37] = v36 % 0xA;
    v38 = IDSystem::unitPtr(p_m_IdSave_24, 0xC - v37, (ID_CLASS)a2);
    v39 = v95[v37];
    v38->tex_flag_8B |= 2u;
    ++v37;
    v38->texNo_7A = v39;
    if ( v37 >= 2 )
      break;
    v36 = v94;
  }
  v40 = IDSystem::unitPtr(p_m_IdSave_24, 0xDu, (ID_CLASS)a2);
  v40->tex_flag_8B |= 2u;
  v40->texNo_7A = 0xB;
  v41 = sect;
  v42 = 0;
  while ( 1 )
  {
    v94 = v41 / 0xA;
    v95[v42] = v41 % 0xA;
    v43 = IDSystem::unitPtr(p_m_IdSave_24, 0xF - v42, (ID_CLASS)a2);
    v44 = v95[v42];
    v43->tex_flag_8B |= 2u;
    ++v42;
    v43->texNo_7A = v44;
    if ( v42 >= 2 )
      break;
    v41 = v94;
  }
  v45 = IDSystem::unitPtr(p_m_IdSave_24, 0x10u, (ID_CLASS)a2);
  v45->tex_flag_8B |= 2u;
  v45->texNo_7A = 0xB;
  v46 = ret_sec;
  v47 = 0;
  while ( 1 )
  {
    v94 = v46 / 0xA;
    v95[v47] = v46 % 0xA;
    v48 = IDSystem::unitPtr(p_m_IdSave_24, 0x12 - v47, (ID_CLASS)a2);
    v49 = v95[v47];
    v48->tex_flag_8B |= 2u;
    ++v47;
    v48->texNo_7A = v49;
    if ( v47 >= 2 )
      break;
    v46 = v94;
  }
  v50 = IDSystem::unitPtr(p_m_IdSave_24, 0xBu, (ID_CLASS)a2);
  if ( a4 )
  {
    v50->be_flag_0 &= ~8u;
    v51 = IDSystem::unitPtr(p_m_IdSave_24, 0xCu, (ID_CLASS)a2);
    v51->be_flag_0 &= ~8u;
    v52 = IDSystem::unitPtr(p_m_IdSave_24, 0xDu, (ID_CLASS)a2);
    v52->be_flag_0 &= ~8u;
    v53 = IDSystem::unitPtr(p_m_IdSave_24, 0xEu, (ID_CLASS)a2);
    v53->be_flag_0 &= ~8u;
    v54 = IDSystem::unitPtr(p_m_IdSave_24, 0xFu, (ID_CLASS)a2);
    v54->be_flag_0 &= ~8u;
    v55 = IDSystem::unitPtr(p_m_IdSave_24, 0x10u, (ID_CLASS)a2);
    v55->be_flag_0 &= ~8u;
    v56 = IDSystem::unitPtr(p_m_IdSave_24, 0x11u, (ID_CLASS)a2);
    v56->be_flag_0 &= ~8u;
    v57 = IDSystem::unitPtr(p_m_IdSave_24, 0x12u, (ID_CLASS)a2);
    v57->be_flag_0 &= ~8u;
  }
  else
  {
    v50->be_flag_0 |= 8u;
    v58 = IDSystem::unitPtr(p_m_IdSave_24, 0xCu, (ID_CLASS)a2);
    v58->be_flag_0 |= 8u;
    v59 = IDSystem::unitPtr(p_m_IdSave_24, 0xDu, (ID_CLASS)a2);
    v59->be_flag_0 |= 8u;
    v60 = IDSystem::unitPtr(p_m_IdSave_24, 0xEu, (ID_CLASS)a2);
    v60->be_flag_0 |= 8u;
    v61 = IDSystem::unitPtr(p_m_IdSave_24, 0xFu, (ID_CLASS)a2);
    v61->be_flag_0 |= 8u;
    v62 = IDSystem::unitPtr(p_m_IdSave_24, 0x10u, (ID_CLASS)a2);
    v62->be_flag_0 |= 8u;
    v63 = IDSystem::unitPtr(p_m_IdSave_24, 0x11u, (ID_CLASS)a2);
    v63->be_flag_0 |= 8u;
    v64 = IDSystem::unitPtr(p_m_IdSave_24, 0x12u, (ID_CLASS)a2);
    v64->be_flag_0 |= 8u;
  }
  v65 = *(unsigned __int16 *)(v92 + 0x42) + 1;
  if ( *(_DWORD *)(v92 + 0x30) == 3 )
    v65 = *(unsigned __int16 *)(v92 + 0x42);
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
    v67 = IDSystem::unitPtr(p_m_IdSave_24, 0x14 - v66, (ID_CLASS)a2);
    v68 = v95[v66];
    v67->tex_flag_8B |= 2u;
    ++v66;
    v67->texNo_7A = v68;
    if ( v66 >= 2 )
      break;
    v65 = v94;
  }
  v69 = IDSystem::unitPtr(p_m_IdSave_24, 0x13u, (ID_CLASS)a2);
  if ( a4 )
  {
    v69->be_flag_0 &= ~8u;
    v70 = IDSystem::unitPtr(p_m_IdSave_24, 0x14u, (ID_CLASS)a2);
    v70->be_flag_0 &= ~8u;
  }
  else
  {
    v69->be_flag_0 |= 8u;
    v71 = IDSystem::unitPtr(p_m_IdSave_24, 0x14u, (ID_CLASS)a2);
    v71->be_flag_0 |= 8u;
  }
  v72 = IDSystem::unitPtr(p_m_IdSave_24, 0x22u, (ID_CLASS)a2);
  v72->be_flag_0 &= ~8u;
  v73 = IDSystem::unitPtr(p_m_IdSave_24, 0x17u, (ID_CLASS)a2);
  v73->be_flag_0 &= ~8u;
  v74 = IDSystem::unitPtr(p_m_IdSave_24, 0x18u, (ID_CLASS)a2);
  v74->be_flag_0 &= ~8u;
  if ( !pSys->language_8 )
  {
    v75 = IDSystem::unitPtr(p_m_IdSave_24, 0x23u, (ID_CLASS)a2);
    v75->be_flag_0 &= ~8u;
    v76 = IDSystem::unitPtr(p_m_IdSave_24, 0x1Au, (ID_CLASS)a2);
    v76->be_flag_0 &= ~8u;
  }
  if ( !a4 )
  {
    language_8 = pSys->language_8;
    if ( !language_8 )
    {
      v78 = IDSystem::unitPtr(p_m_IdSave_24, 0x25u, (ID_CLASS)a2);
      switch ( *(_BYTE *)(v92 + 0x3D) )
      {
        case 1:
          v86 = IDSystem::unitPtr(p_m_IdSave_24, 0x1Au, (ID_CLASS)a2);
          v86->be_flag_0 |= 8u;
          v85 = 0xFF;
          IDSystem::unitPtr(p_m_IdSave_24, 0x24u, (ID_CLASS)a2)->col0_R_EC = 0xFF;
          IDSystem::unitPtr(p_m_IdSave_24, 0x24u, (ID_CLASS)a2)->col0_G_ED = 0xFF;
          IDSystem::unitPtr(p_m_IdSave_24, 0x24u, (ID_CLASS)a2)->col0_B_EE = 0xFF;
          goto LABEL_57;
        case 3:
          v79 = IDSystem::unitPtr(p_m_IdSave_24, 0x22u, (ID_CLASS)a2);
          v79->be_flag_0 |= 8u;
          IDSystem::unitPtr(p_m_IdSave_24, 0x24u, (ID_CLASS)a2)->col0_R_EC = 0xFF;
          IDSystem::unitPtr(p_m_IdSave_24, 0x24u, (ID_CLASS)a2)->col0_G_ED = 0xFF;
          IDSystem::unitPtr(p_m_IdSave_24, 0x24u, (ID_CLASS)a2)->col0_B_EE = 0xFF;
          IDSystem::unitPtr(p_m_IdSave_24, 0x24u, (ID_CLASS)a2)->col0_A_EF = 0xFF;
          break;
        case 5:
          v80 = IDSystem::unitPtr(p_m_IdSave_24, 0x17u, (ID_CLASS)a2);
          v80->be_flag_0 |= 8u;
          IDSystem::unitPtr(p_m_IdSave_24, 0x24u, (ID_CLASS)a2)->col0_R_EC = 0xFF;
          IDSystem::unitPtr(p_m_IdSave_24, 0x24u, (ID_CLASS)a2)->col0_G_ED = 0xFF;
          IDSystem::unitPtr(p_m_IdSave_24, 0x24u, (ID_CLASS)a2)->col0_B_EE = 0xFF;
          IDSystem::unitPtr(p_m_IdSave_24, 0x24u, (ID_CLASS)a2)->col0_A_EF = 0xFF;
          break;
        case 6:
          v81 = IDSystem::unitPtr(p_m_IdSave_24, 0x23u, (ID_CLASS)a2);
          v81->be_flag_0 |= 8u;
          ret_sec = (int)v78->col_R_F4;
          HIBYTE(v94) = ret_sec;
          v82 = IDSystem::unitPtr(p_m_IdSave_24, 0x24u, (ID_CLASS)a2);
          v82->col0_R_EC = HIBYTE(v94);
          ret_sec = (int)v78->col_G_F8;
          HIBYTE(v94) = ret_sec;
          v83 = IDSystem::unitPtr(p_m_IdSave_24, 0x24u, (ID_CLASS)a2);
          v83->col0_G_ED = HIBYTE(v94);
          ret_sec = (int)v78->col_B_FC;
          HIBYTE(v94) = ret_sec;
          v84 = IDSystem::unitPtr(p_m_IdSave_24, 0x24u, (ID_CLASS)a2);
          v84->col0_B_EE = HIBYTE(v94);
          ret_sec = (int)v78->col_A_100;
          v85 = ret_sec;
LABEL_57:
          IDSystem::unitPtr(p_m_IdSave_24, 0x24u, (ID_CLASS)a2)->col0_A_EF = v85;
          break;
        default:
          return;
      }
      return;
    }
    if ( language_8 == 1 )
    {
      v87 = *(_BYTE *)(v92 + 0x3D) == 6;
    }
    else
    {
      v89 = *(_BYTE *)(v92 + 0x3D);
      if ( v89 == 3 )
      {
        v88 = IDSystem::unitPtr(p_m_IdSave_24, 0x22u, (ID_CLASS)a2);
LABEL_66:
        v88->be_flag_0 |= 8u;
        return;
      }
      v87 = v89 == 6;
    }
    if ( v87 )
      v88 = IDSystem::unitPtr(p_m_IdSave_24, 0x18u, (ID_CLASS)a2);
    else
      v88 = IDSystem::unitPtr(p_m_IdSave_24, 0x17u, (ID_CLASS)a2);
    goto LABEL_66;
  }
}

//======================================================================
// CardID::updateSaveInfo
// FO: 0x0055BB60 | RVA: 0x0055C760 | VA: 0x0095C760 | address: VERIFIED
// 1.1.0 FO: 0x0055CDD0 | RVA: 0x0055D9D0 | VA: 0x0095D9D0 | code: same
// called by: CardID::normal, CardID::save, CardID::wait
//======================================================================
void __thiscall CardID::updateSaveInfo(CardID *this, cCard *pCard)
{
  ID_CLASS v2; // edi
  int v3; // ebx
  signed __int8 m_SlotNo_1C; // cl
  int v5; // esi
  int v6; // ebx
  uint32_t v7; // ecx
  char *system_savedata_workarea_4E8; // edx
  int v9; // ecx
  ID_UNIT *v10; // eax
  ID_UNIT *v11; // eax
  int v12; // edx
  ID_UNIT *v13; // eax
  CardID *v14; // ecx
  ID_UNIT *v15; // eax
  int sect; // [esp+Ch] [ebp-10h] BYREF
  int chap; // [esp+10h] [ebp-Ch] BYREF
  int v18; // [esp+14h] [ebp-8h]
  int v19; // [esp+18h] [ebp-4h]

  v2 = IDC_NUM_00|IDC_SSCRN_ETC|IDC_SSCRN_CONFIRM;
  do
  {
    v3 = pCard->m_SaveNo_1D + v2 - 0x4A;
    m_SlotNo_1C = pCard->m_SlotNo_1C;
    v5 = 0;
    v19 = 0;
    v18 = 0;
    v6 = v3 + (v3 < 0 ? 0x14 : 0);
    if ( v6 >= 0x14 )
      v6 -= 0x14;
    v7 = pCard->m_Slot_28[m_SlotNo_1C].unk_struct[0].flag_0[v6];
    if ( (v7 & 1) == 0 )
      goto LABEL_11;
    if ( (v7 & 2) != 0 )
    {
      v18 = 1;
      v5 = 1;
    }
    system_savedata_workarea_4E8 = pCard->system_savedata_workarea_4E8;
    v9 = 0xCAFC * (char)v6;
    v19 = (int)&system_savedata_workarea_4E8[v9 + 0x1EE8];
    if ( &system_savedata_workarea_4E8[v9] == (char *)0xFFFFE118
      || (getChapterSection((CHAPTER_NO)*(unsigned __int8 *)(v19 + 0x3E), &chap, &sect), chap != 7)
      || v5 == 1 )
    {
LABEL_11:
      v13 = IDSystem::unitPtr(&g_id->m_IdSave_24, 0x15u, v2);
      v14 = g_id;
      v13->be_flag_0 &= ~8u;
      v15 = IDSystem::unitPtr(&v14->m_IdSave_24, 0x15u, (ID_CLASS)(v2 - 7));
      v15->be_flag_0 |= 8u;
      dispSaveInfo(v6, v2 - 7, v19, v18);
    }
    else
    {
      v10 = IDSystem::unitPtr(&g_id->m_IdSave_24, 0x15u, v2);
      v10->be_flag_0 |= 8u;
      v11 = IDSystem::unitPtr(&g_id->m_IdSave_24, 0x15u, (ID_CLASS)(v2 - 7));
      v12 = v19;
      v11->be_flag_0 &= ~8u;
      dispSaveInfo(v6, v2, v12, v5);
    }
    ++v2;
  }
  while ( v2 - 0x47 < 7 );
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
// E222E8: using guessed type int dword_E222E8;

//======================================================================
// CRCVerifyCRC
// FO: 0x0055BD00 | RVA: 0x0055C900 | VA: 0x0095C900 | address: VERIFIED
// 1.1.0 FO: 0x0055CF70 | RVA: 0x0055DB70 | VA: 0x0095DB70 | code: same
// called by: HapReadGameData, HapReadSysData
//======================================================================
bool __cdecl CRCVerifyCRC(BYTE *data, char *filePath)
{
  ISteamUser *v2; // eax
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // edx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  _DWORD v13[2]; // [esp+0h] [ebp-8h] BYREF

  v2 = SteamUser();
  ((void (__thiscall *)(ISteamUser *, _DWORD *))v2->GetSteamID)(v2, v13);
  v3 = *((_DWORD *)data + 0x790);
  if ( v3 != v13[0] || *((_DWORD *)data + 0x791) != v13[1] )
    goto LABEL_5;
  v4 = CRCTable[HIBYTE(CRCTable[(unsigned __int8)v3]) ^ data[0x1E41]] ^ (CRCTable[(unsigned __int8)v3] << 8);
  v5 = CRCTable[(unsigned __int8)(HIBYTE(v4) ^ data[0x1E42])] ^ (v4 << 8);
  v6 = CRCTable[(unsigned __int8)(HIBYTE(v5) ^ data[0x1E43])] ^ (v5 << 8);
  v7 = *((_DWORD *)data + 0x3FEA6);
  v8 = CRCTable[(unsigned __int8)(HIBYTE(v6) ^ data[0x1E44])] ^ (v6 << 8);
  v9 = CRCTable[(unsigned __int8)(HIBYTE(v8) ^ data[0x1E45])] ^ (v8 << 8);
  v10 = CRCTable[(unsigned __int8)(HIBYTE(v9) ^ data[0x1E46])] ^ (v9 << 8);
  v11 = CRCTable[(unsigned __int8)(HIBYTE(v10) ^ data[0x1E47])] ^ (v10 << 8);
  if ( v7 != v11 )
  {
    OSReport("CRCVerifyCRC Error: CRCs doesn't match!!\nSaved CRC  = 0x%x\nActual CRC = 0x%x\n", v7, v11);
LABEL_5:
    (*(void (__thiscall **)(int, char *))(*(_DWORD *)g_SteamRemoteStorage + 0xC))(g_SteamRemoteStorage, filePath);
    return 0;
  }
  return 1;
}
// E21ED8: using guessed type int CRCTable[256];
// E22358: using guessed type int g_SteamRemoteStorage;

//======================================================================
// CheckGameDataList
// FO: 0x0055BEB0 | RVA: 0x0055CAB0 | VA: 0x0095CAB0 | address: VERIFIED
// 1.1.0 FO: 0x0055D120 | RVA: 0x0055DD20 | VA: 0x0095DD20 | code: same
// called by: cCard::firstCheck10
//======================================================================
void __cdecl CheckGameDataList(int a1)
{
  int i; // ebx
  char *system_savedata_workarea_4E8; // ecx

  m_SaveDataNum = 0;
  for ( i = 0; i < 0x14; ++i )
  {
    system_savedata_workarea_4E8 = pCard->system_savedata_workarea_4E8;
    if ( *(_DWORD *)&system_savedata_workarea_4E8[4 * (char)i + 0x1E74]
      && *(_DWORD *)&system_savedata_workarea_4E8[0xCAFC * (char)i + 0x1EEC] == 0x402 )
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
// E21D50: using guessed type int dword_E21D50;
// E21D64: using guessed type int dword_E21D64[20];
// E222D8: using guessed type char m_SaveDataNum;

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
int __cdecl call_strlen_55CB80(const char *a1)
{
  char *v1; // edi

  v1 = (char *)&a1[strlen(a1)];
  *(_DWORD *)v1 = 0x6E635F;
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
  va_list ArgList; // [esp+10h] [ebp+10h] BYREF

  va_start(ArgList, Format);
  return vsprintf_s(Buffer, 0x40u, Format, ArgList);
}

//======================================================================
// cCard::slotSelect
// FO: 0x0055BFD0 | RVA: 0x0055CBD0 | VA: 0x0095CBD0 | address: VERIFIED
// 1.1.0 FO: 0x0055D240 | RVA: 0x0055DE40 | VA: 0x0095DE40 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCard::slotSelect(cCard *this)
{
  uint32_t m_aMode_14; // esi
  CARD_SLOT_INFO_UnkStruct *unk_struct; // eax
  int v3; // esi

  m_aMode_14 = this->m_aMode_14;
  this->m_Status_10 = 0;
  if ( m_aMode_14 == 1 && NoSaveFlg )
  {
    this->m_Rno1_5 = 2;
  }
  else if ( !m_aMode_14 && NoSaveFlg )
  {
    this->m_Rno1_5 = 3;
  }
  switch ( this->m_Rno1_5 )
  {
    case 0u:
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
    case 1u:
      *(_DWORD *)&this->m_Rno0_4 = 1;
      break;
    case 2u:
      this->m_ErrCode_20 = 0xFFFFFDEA;
      *(_WORD *)&this->m_Rno0_4 = 5;
      break;
    case 3u:
      this->m_ErrCode_20 = 0xFFFFFDE6;
      *(_WORD *)&this->m_Rno0_4 = 5;
      break;
    default:
      return;
  }
}
// 863A57: using guessed type char NoSaveFlg;

//======================================================================
// cCard::initSub
// FO: 0x0055C0A0 | RVA: 0x0055CCA0 | VA: 0x0095CCA0 | address: VERIFIED
// 1.1.0 FO: 0x0055D310 | RVA: 0x0055DF10 | VA: 0x0095DF10 | code: changed
// called by: cCard::initialize
//======================================================================
bool __thiscall cCard::initSub(cCard *this)
{
  bool result; // al
  int v3; // esi
  uint32_t addr; // [esp+4h] [ebp-4h] BYREF

  result = cCard::workAlloc(this);
  if ( result )
  {
    this->memcard_das_data_4F4 = SndMem.MemcardAddr;
    if ( SLOBYTE(pG->CardStatus_4) >= 0 )
    {
      v3 = DvdReadN(idpath, 0, 0, 0, 0, 4u);
      while ( cDvd::ReadCheck(&Dvd, v3, 0, 0, &addr) != 1 )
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
    MesData.m_Data_4[0] = (MdtHeader_mb *)(this->memcard_das_data_4F4 + *(_DWORD *)(this->memcard_das_data_4F4 + 0x14));
    MesData.m_flag_18[0] = 0;
    dword_E21D50 = 1;
    return 1;
  }
  return result;
}
// E21D50: using guessed type int dword_E21D50;

//======================================================================
// cCard::makeSaveData
// FO: 0x0055C250 | RVA: 0x0055CE50 | VA: 0x0095CE50 | address: VERIFIED
// 1.1.0 FO: 0x0055D4E0 | RVA: 0x0055E0E0 | VA: 0x0095E0E0 | code: same
// called by: cCard::createDataFile
//======================================================================
void __thiscall cCard::makeSaveData(cCard *this)
{
  struct CARD_SAVE_DATA *m_pSaveData_4D8; // ebx
  GLOBAL_WK *v3; // eax
  uint32_t CardStatus_4; // eax
  ROOM_SAVE_HEAD *pRm_10; // eax
  bool v6; // zf
  int v7; // eax
  int v8; // ecx
  uint32_t v9; // eax
  uint32_t v10; // eax
  int v11; // eax
  char *v12; // ecx
  int v13; // edx
  char v14; // di
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  char *v19; // ecx
  int v20; // edx
  char v21; // di
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  _DWORD v27[10]; // [esp+10h] [ebp-2Ch] BYREF

  m_pSaveData_4D8 = this->m_pSaveData_4D8;
  OSTicksToCalendarTime(v27);
  if ( !pSys->language_8 )
  {
    sprintf((char *const)m_pSaveData_4D8, "biohazard 4");
    sprintf((char *const)m_pSaveData_4D8 + 0x20, "FILE%02d", this->m_SaveNo_1D + 1);
  }
  ++pG->save_cnt_4F9C;
  v3 = pG;
  if ( pG->save_cnt_4F9C >= 0x3E7u )
  {
    pG->save_cnt_4F9C = 0x3E7;
    v3 = pG;
  }
  if ( (v3->CardStatus_4 & 0x60) == 0 )
  {
    SetGameTime();
    v3 = pG;
  }
  CardStatus_4 = v3->CardStatus_4;
  if ( (CardStatus_4 & 0x20) != 0 )
  {
    *((_DWORD *)m_pSaveData_4D8 + 0x80C) = 2;
  }
  else if ( (CardStatus_4 & 0x40) != 0 )
  {
    *((_DWORD *)m_pSaveData_4D8 + 0x80C) = 3;
  }
  else
  {
    *((_DWORD *)m_pSaveData_4D8 + 0x80C) = 1;
  }
  cGameSave::save(&GameSave, pSaveData, *((_DWORD *)m_pSaveData_4D8 + 0x80C));
  memcpy((char *)m_pSaveData_4D8 + 0x2034, pSaveData->pSv_8, 0x36F8u);
  memcpy((char *)m_pSaveData_4D8 + 0x572C, pSaveData->pItm_C, 0x1204u);
  pRm_10 = pSaveData->pRm_10;
  *((_DWORD *)m_pSaveData_4D8 + 0x1A4C) = pRm_10->data_size_0;
  *((_DWORD *)m_pSaveData_4D8 + 0x1A4D) = pRm_10->room_num_4;
  *((_DWORD *)m_pSaveData_4D8 + 0x1A4E) = pRm_10->padding_8[0];
  v6 = *((_BYTE *)m_pSaveData_4D8 + 0x2051) == 5;
  *((_DWORD *)m_pSaveData_4D8 + 0x1A4F) = pRm_10->padding_8[1];
  if ( v6 )
  {
    v7 = RoomData.m_SaveNum[2];
    v8 = RoomData.m_SaveNum[4];
  }
  else
  {
    v7 = RoomData.m_SaveNum[1];
    v8 = RoomData.m_SaveNum[3];
  }
  memcpy((char *)m_pSaveData_4D8 + 0x6940, &pSaveData->pRm_10->data_10[v8], 0xD8 * v7);
  v9 = SscrnDataSize();
  memcpy((char *)m_pSaveData_4D8 + 0xE7D0, pSaveData->pSs_14, v9);
  v10 = MerchantDataSize();
  memcpy((char *)m_pSaveData_4D8 + 0xE7D4, pSaveData->pMr_18, v10);
  *((_BYTE *)m_pSaveData_4D8 + 0x203D) = *((_BYTE *)m_pSaveData_4D8 + 0x5520);
  *((_DWORD *)m_pSaveData_4D8 + 0x801) = 0x402;
  v11 = 0;
  qmemcpy((char *)m_pSaveData_4D8 + 0x2008, v27, 0x28u);
  v12 = (char *)m_pSaveData_4D8 + 0x2005;
  v13 = 0x7F;
  do
  {
    v14 = *v12;
    v15 = CRCTable[(unsigned __int8)(HIBYTE(v11) ^ v12[0xFFFFFFFF])] ^ (v11 << 8);
    v12 += 4;
    v16 = CRCTable[(unsigned __int8)(v14 ^ HIBYTE(v15))] ^ (v15 << 8);
    v17 = CRCTable[(unsigned __int8)(HIBYTE(v16) ^ v12[0xFFFFFFFD])] ^ (v16 << 8);
    v11 = CRCTable[(unsigned __int8)(HIBYTE(v17) ^ v12[0xFFFFFFFE])] ^ (v17 << 8);
    --v13;
  }
  while ( v13 );
  *((_DWORD *)m_pSaveData_4D8 + 0x800) = v11;
  v18 = 0;
  v19 = (char *)m_pSaveData_4D8 + 0x2001;
  v20 = 0x21D4;
  do
  {
    v21 = *v19;
    v22 = CRCTable[(unsigned __int8)(HIBYTE(v18) ^ v19[0xFFFFFFFF])] ^ (v18 << 8);
    v19 += 6;
    v23 = CRCTable[(unsigned __int8)(v21 ^ HIBYTE(v22))] ^ (v22 << 8);
    v24 = CRCTable[(unsigned __int8)(HIBYTE(v23) ^ v19[0xFFFFFFFB])] ^ (v23 << 8);
    v25 = CRCTable[(unsigned __int8)(HIBYTE(v24) ^ v19[0xFFFFFFFC])] ^ (v24 << 8);
    v26 = CRCTable[(unsigned __int8)(HIBYTE(v25) ^ v19[0xFFFFFFFD])] ^ (v25 << 8);
    v18 = CRCTable[(unsigned __int8)(HIBYTE(v26) ^ v19[0xFFFFFFFE])] ^ (v26 << 8);
    --v20;
  }
  while ( v20 );
  *((_DWORD *)m_pSaveData_4D8 + 0x3ABE) = v18;
  DCFlushRange();
}
// E21ED8: using guessed type int CRCTable[256];

//======================================================================
// cCard::makeSystemSaveData
// FO: 0x0055C690 | RVA: 0x0055D290 | VA: 0x0095D290 | address: VERIFIED
// 1.1.0 FO: 0x0055D920 | RVA: 0x0055E520 | VA: 0x0095E520 | code: same
// called by: cCard::createSystemFile
//======================================================================
void __thiscall cCard::makeSystemSaveData(cCard *this)
{
  char *system_savedata_workarea_4E8; // ebx
  int v2; // edx
  int v3; // eax
  int v4; // ecx
  int v5; // edx
  int v6; // eax
  int v7; // ecx
  int v8; // edx
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  int v12; // eax
  int v13; // ecx
  int v14; // edx
  int v15; // eax
  int v16; // ecx
  int v17; // edx
  int v18; // eax
  int v19; // ecx
  int v20; // edx
  ISteamUser *v21; // eax
  struct CARD_SAVE_DATA *m_pSaveData_4D8; // eax
  int v23; // ecx
  int v24; // edx
  int v25; // eax
  int v26; // ecx
  int v27; // edx
  int v28; // eax
  int v29; // ecx
  int v30; // edx
  int v31; // eax
  int v32; // ecx
  int v33; // edx
  int v34; // eax
  int v35; // ecx
  int v36; // edx
  int v37; // eax
  int v38; // ecx
  int v39; // edx
  int v40; // eax
  int v41; // ecx
  unsigned int v42; // ecx
  int v43; // eax
  int v44; // eax
  int v45; // eax
  _DWORD v46[2]; // [esp+8h] [ebp-60h] BYREF
  cCard *v47; // [esp+10h] [ebp-58h]
  int v48; // [esp+14h] [ebp-54h]
  int v49; // [esp+18h] [ebp-50h]
  int v50; // [esp+1Ch] [ebp-4Ch]
  int v51; // [esp+20h] [ebp-48h]
  int v52; // [esp+24h] [ebp-44h]
  int v53; // [esp+28h] [ebp-40h]
  int v54; // [esp+2Ch] [ebp-3Ch]
  int v55; // [esp+30h] [ebp-38h]
  int v56; // [esp+34h] [ebp-34h]
  int v57; // [esp+38h] [ebp-30h]
  int v58; // [esp+3Ch] [ebp-2Ch]
  int v59; // [esp+40h] [ebp-28h]
  int v60; // [esp+44h] [ebp-24h]
  int v61; // [esp+48h] [ebp-20h]
  int v62; // [esp+4Ch] [ebp-1Ch]
  int v63; // [esp+50h] [ebp-18h]
  int v64; // [esp+54h] [ebp-14h]
  int v65; // [esp+58h] [ebp-10h]
  int v66; // [esp+5Ch] [ebp-Ch]
  int v67; // [esp+60h] [ebp-8h]

  system_savedata_workarea_4E8 = this->system_savedata_workarea_4E8;
  v47 = this;
  cCard_makeSystemSaveData_helper_55B030();
  if ( SLOBYTE(pG->CardStatus_4) < 0 )
  {
    v2 = *((_DWORD *)system_savedata_workarea_4E8 + 0x79E);
    v3 = *((_DWORD *)system_savedata_workarea_4E8 + 0x79F);
    v48 = *((_DWORD *)system_savedata_workarea_4E8 + 0x79D);
    v4 = *((_DWORD *)system_savedata_workarea_4E8 + 0x7A0);
    v49 = v2;
    v5 = *((_DWORD *)system_savedata_workarea_4E8 + 0x7A1);
    v50 = v3;
    v6 = *((_DWORD *)system_savedata_workarea_4E8 + 0x7A2);
    v51 = v4;
    v7 = *((_DWORD *)system_savedata_workarea_4E8 + 0x7A3);
    v52 = v5;
    v8 = *((_DWORD *)system_savedata_workarea_4E8 + 0x7A4);
    v53 = v6;
    v9 = *((_DWORD *)system_savedata_workarea_4E8 + 0x7A5);
    v54 = v7;
    v10 = *((_DWORD *)system_savedata_workarea_4E8 + 0x7A6);
    v55 = v8;
    v11 = *((_DWORD *)system_savedata_workarea_4E8 + 0x7A7);
    v56 = v9;
    v12 = *((_DWORD *)system_savedata_workarea_4E8 + 0x7A8);
    v57 = v10;
    v13 = *((_DWORD *)system_savedata_workarea_4E8 + 0x7A9);
    v58 = v11;
    v14 = *((_DWORD *)system_savedata_workarea_4E8 + 0x7AA);
    v59 = v12;
    v15 = *((_DWORD *)system_savedata_workarea_4E8 + 0x7AB);
    v60 = v13;
    v16 = *((_DWORD *)system_savedata_workarea_4E8 + 0x7AC);
    v61 = v14;
    v17 = *((_DWORD *)system_savedata_workarea_4E8 + 0x7AD);
    v62 = v15;
    v18 = *((_DWORD *)system_savedata_workarea_4E8 + 0x7AE);
    v63 = v16;
    v19 = *((_DWORD *)system_savedata_workarea_4E8 + 0x7AF);
    v64 = v17;
    v20 = *((_DWORD *)system_savedata_workarea_4E8 + 0x7B0);
    v65 = v18;
    v66 = v19;
    v67 = v20;
  }
  v21 = SteamUser();
  ((void (__thiscall *)(ISteamUser *, _DWORD *))v21->GetSteamID)(v21, v46);
  *((_DWORD *)system_savedata_workarea_4E8 + 0x790) = v46[0];
  *((_DWORD *)system_savedata_workarea_4E8 + 0x791) = v46[1];
  qmemcpy(system_savedata_workarea_4E8 + 0x1E48, pSys, 0xA0u);
  if ( SLOBYTE(pG->CardStatus_4) >= 0 )
  {
    m_pSaveData_4D8 = v47->m_pSaveData_4D8;
    if ( m_pSaveData_4D8 )
      memcpy(
        &system_savedata_workarea_4E8[0xCAFC * v47->m_SaveNo_1D + 0x1EE8],
        (char *)m_pSaveData_4D8 + 0x2000,
        0xCAFCu);
  }
  if ( SLOBYTE(pG->CardStatus_4) < 0 )
  {
    v23 = v49;
    v24 = v50;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x79D) = v48;
    v25 = v51;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x79E) = v23;
    v26 = v52;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x79F) = v24;
    v27 = v53;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x7A0) = v25;
    v28 = v54;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x7A1) = v26;
    v29 = v55;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x7A2) = v27;
    v30 = v56;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x7A3) = v28;
    v31 = v57;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x7A4) = v29;
    v32 = v58;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x7A5) = v30;
    v33 = v59;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x7A6) = v31;
    v34 = v60;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x7A7) = v32;
    v35 = v61;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x7A8) = v33;
    v36 = v62;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x7A9) = v34;
    v37 = v63;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x7AA) = v35;
    v38 = v64;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x7AB) = v36;
    v39 = v65;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x7AC) = v37;
    v40 = v66;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x7AD) = v38;
    v41 = v67;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x7AE) = v39;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x7AF) = v40;
    *((_DWORD *)system_savedata_workarea_4E8 + 0x7B0) = v41;
  }
  v42 = ((CRCTable[((CRCTable[((CRCTable[HIBYTE(CRCTable[(unsigned __int8)system_savedata_workarea_4E8[0x1E40]])
                                       ^ (unsigned __int8)system_savedata_workarea_4E8[0x1E41]]
                              ^ (unsigned int)(CRCTable[(unsigned __int8)system_savedata_workarea_4E8[0x1E40]] << 8)) >> 0x18)
                            ^ (unsigned __int8)system_savedata_workarea_4E8[0x1E42]]
                   ^ ((CRCTable[HIBYTE(CRCTable[(unsigned __int8)system_savedata_workarea_4E8[0x1E40]])
                              ^ (unsigned __int8)system_savedata_workarea_4E8[0x1E41]]
                     ^ (unsigned int)(CRCTable[(unsigned __int8)system_savedata_workarea_4E8[0x1E40]] << 8)) << 8)) >> 0x18)
                 ^ (unsigned __int8)system_savedata_workarea_4E8[0x1E43]]
        ^ ((CRCTable[((CRCTable[HIBYTE(CRCTable[(unsigned __int8)system_savedata_workarea_4E8[0x1E40]])
                              ^ (unsigned __int8)system_savedata_workarea_4E8[0x1E41]]
                     ^ (unsigned int)(CRCTable[(unsigned __int8)system_savedata_workarea_4E8[0x1E40]] << 8)) >> 0x18)
                   ^ (unsigned __int8)system_savedata_workarea_4E8[0x1E42]]
          ^ ((CRCTable[HIBYTE(CRCTable[(unsigned __int8)system_savedata_workarea_4E8[0x1E40]])
                     ^ (unsigned __int8)system_savedata_workarea_4E8[0x1E41]]
            ^ (unsigned int)(CRCTable[(unsigned __int8)system_savedata_workarea_4E8[0x1E40]] << 8)) << 8)) << 8)) >> 0x18)
      ^ (unsigned __int8)system_savedata_workarea_4E8[0x1E44];
  v43 = CRCTable[v42]
      ^ ((CRCTable[((CRCTable[((CRCTable[HIBYTE(CRCTable[(unsigned __int8)system_savedata_workarea_4E8[0x1E40]])
                                       ^ (unsigned __int8)system_savedata_workarea_4E8[0x1E41]]
                              ^ (unsigned int)(CRCTable[(unsigned __int8)system_savedata_workarea_4E8[0x1E40]] << 8)) >> 0x18)
                            ^ (unsigned __int8)system_savedata_workarea_4E8[0x1E42]]
                   ^ ((CRCTable[HIBYTE(CRCTable[(unsigned __int8)system_savedata_workarea_4E8[0x1E40]])
                              ^ (unsigned __int8)system_savedata_workarea_4E8[0x1E41]]
                     ^ (unsigned int)(CRCTable[(unsigned __int8)system_savedata_workarea_4E8[0x1E40]] << 8)) << 8)) >> 0x18)
                 ^ (unsigned __int8)system_savedata_workarea_4E8[0x1E43]]
        ^ ((CRCTable[((CRCTable[HIBYTE(CRCTable[(unsigned __int8)system_savedata_workarea_4E8[0x1E40]])
                              ^ (unsigned __int8)system_savedata_workarea_4E8[0x1E41]]
                     ^ (unsigned int)(CRCTable[(unsigned __int8)system_savedata_workarea_4E8[0x1E40]] << 8)) >> 0x18)
                   ^ (unsigned __int8)system_savedata_workarea_4E8[0x1E42]]
          ^ ((CRCTable[HIBYTE(CRCTable[(unsigned __int8)system_savedata_workarea_4E8[0x1E40]])
                     ^ (unsigned __int8)system_savedata_workarea_4E8[0x1E41]]
            ^ (CRCTable[(unsigned __int8)system_savedata_workarea_4E8[0x1E40]] << 8)) << 8)) << 8)) << 8);
  v44 = CRCTable[(unsigned __int8)(HIBYTE(v43) ^ system_savedata_workarea_4E8[0x1E45])] ^ (v43 << 8);
  v45 = CRCTable[(unsigned __int8)(HIBYTE(v44) ^ system_savedata_workarea_4E8[0x1E46])] ^ (v44 << 8);
  *((_DWORD *)system_savedata_workarea_4E8 + 0x3FEA6) = CRCTable[(unsigned __int8)(HIBYTE(v45)
                                                                                 ^ system_savedata_workarea_4E8[0x1E47])]
                                                      ^ (v45 << 8);
  DCFlushRange();
}
// E21ED8: using guessed type int CRCTable[256];

//======================================================================
// cCard::exit
// FO: 0x0055CA90 | RVA: 0x0055D690 | VA: 0x0095D690 | address: VERIFIED
// 1.1.0 FO: 0x0055DD20 | RVA: 0x0055E920 | VA: 0x0095E920 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCard::exit(cCard *this)
{
  int v2; // edi
  GLOBAL_WK *v3; // eax
  STR_INFO *m_StrInfo_508; // edi
  int v5; // ebx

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
    v3 = pG;
    if ( (pG->CardStatus_4 & 0x80) == 0 )
    {
      pG->Flags_DISP_0_58 = this->m_DPFbak_C;
      SndStrReq_0(this->m_SndId_528, 4, 0x3C, 0);
      systemVISetBlack(1);
      ScreenReSize(this->m_Width_bak_588, 0x1C0);
      systemVISetBlack(0);
      v3 = pG;
      if ( this->m_aMode_14 || (pG->CardStatus_4 & 4) == 0 )
      {
        if ( (pG->CardStatus_4 & 0x10) == 0 )
          FadeSet_0(0, 0xAu, 2);
        m_StrInfo_508 = this->m_StrInfo_508;
        v5 = 4;
        do
        {
          if ( m_StrInfo_508->snd_id_0 != 0xFFFFFFFF && SndStrStatusCk_0(m_StrInfo_508->snd_id_0, 0x10u) )
            SndStrReq_0(m_StrInfo_508->snd_id_0, 4, 0x64, m_StrInfo_508->vol_4);
          ++m_StrInfo_508;
          --v5;
        }
        while ( v5 );
        if ( pG->Rno0_20 != 6 )
          SndSePauseAll_0(0);
        SndRoomBgmMuteAll(0, 0xFF);
        v3 = pG;
      }
    }
    v3->CardStatus_4 &= 0x80000007;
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
  int i; // ebx
  char *system_savedata_workarea_4E8; // ecx

  m_SaveDataNum = 0;
  for ( i = 0; i < 0x14; ++i )
  {
    system_savedata_workarea_4E8 = pCard->system_savedata_workarea_4E8;
    if ( *(_DWORD *)&system_savedata_workarea_4E8[4 * (char)i + 0x1E74]
      && *(_DWORD *)&system_savedata_workarea_4E8[0xCAFC * (char)i + 0x1EEC] == 0x402 )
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
// E21D50: using guessed type int dword_E21D50;
// E222D8: using guessed type char m_SaveDataNum;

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
//======================================================================
void __thiscall cCard::fileDelete(cCard *this)
{
  char Buffer[64]; // [esp+4h] [ebp-44h] BYREF

  strcpy(Buffer, "game00");
  memset(&Buffer[7], 0, 0x39u);
  sprintf_2(Buffer, "savegame%02d.sav", 0);
  if ( (*(unsigned __int8 (__thiscall **)(int, char *))(*(_DWORD *)g_SteamRemoteStorage + 0x28))(
         g_SteamRemoteStorage,
         Buffer) )
  {
    (*(void (__thiscall **)(int, char *))(*(_DWORD *)g_SteamRemoteStorage + 0xC))(g_SteamRemoteStorage, Buffer);
  }
  ++this->m_Rno0_4;
}
// E22358: using guessed type int g_SteamRemoteStorage;

//======================================================================
// cCard::createDataFile
// FO: 0x0055CE70 | RVA: 0x0055DA70 | VA: 0x0095DA70 | address: VERIFIED
// 1.1.0 FO: 0x0055E100 | RVA: 0x0055ED00 | VA: 0x0095ED00 | code: same
// called by: cCard::saveMain
//======================================================================
int __thiscall cCard::createDataFile(cCard *this, CARD_SLOT_INFO *Info)
{
  CardID *v4; // edx
  int v5; // edx
  int v6; // ecx
  int i; // eax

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
    v4 = g_id;
    this->m_Slot_28[this->m_SlotNo_1C].unk_struct[0].flag_0[this->m_SaveNo_1D] = 1;
    v4->m_act_flag_20 = 4;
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
// E22354: using guessed type int dword_E22354;
// E2249C: using guessed type int dword_E2249C;

//======================================================================
// CardID::wait
// FO: 0x0055CF90 | RVA: 0x0055DB90 | VA: 0x0095DB90 | address: VERIFIED
// 1.1.0 FO: 0x0055E220 | RVA: 0x0055EE20 | VA: 0x0095EE20 | code: same
// called by: nobody found
//======================================================================
void __thiscall CardID::wait(CardID *this, cCard *pCard)
{
  IDSystem *p_m_IdSave_24; // ecx
  ID_UNIT *v4; // esi
  ID_UNIT *v5; // eax
  B_SPLINE_3_PTR *pBSpline_130; // ecx
  ID_UNIT *v7; // eax
  FUNC_PATH_PTR *pPath_12C; // [esp-Ch] [ebp-14h]

  if ( (pCard->m_Status_10 & 2) != 0 )
  {
    p_m_IdSave_24 = &g_id->m_IdSave_24;
    pCard->m_Status_10 &= ~2u;
    v4 = IDSystem::unitPtr(p_m_IdSave_24, 0, IDC_SSCRN_FAR_0);
    v5 = IDSystem::unitPtr(&g_id->m_IdSave_24, 0xAu, IDC_SSCRN_FAR_0);
    v4->pPath_12C = v5->pPath_12C;
    v4->pScurve_134 = v5->pScurve_134;
    v4->pBSpline_130 = v5->pBSpline_130;
    v4->pos0_94.x = v5->pos0_94.x;
    pBSpline_130 = v4->pBSpline_130;
    v4->pos0_94.y = v5->pos0_94.y;
    pPath_12C = v4->pPath_12C;
    v4->pos0_94.z = v5->pos0_94.z;
    FuncPathParametrize(pPath_12C, pBSpline_130);
    IDSystem::setTime(&IdSys, v4, 0);
    v4->rev_flag_8A &= 0xF0u;
    v7 = IDSystem::unitPtr(&IdSys, 5u, IDC_SSCRN_NEAR_0);
    v7->rev_flag_8A &= 0xF0u;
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
//======================================================================
void __thiscall CardID::normal(CardID *this, cCard *pCard)
{
  uint32_t m_act_flag_20; // eax
  ID_UNIT *v4; // eax
  ID_UNIT *v5; // eax

  m_act_flag_20 = this->m_act_flag_20;
  if ( (m_act_flag_20 & 4) != 0 )
  {
    v4 = IDSystem::unitPtr(&IdSys, 1u, IDC_SSCRN_NEAR_0);
    v4->rev_flag_8A &= 0xF0u;
    IDSystem::setTime(&IdSys, v4, 0);
    this->rno0_80 = 5;
    SndCall(0, 0x2Du, 0, 0, 0, 0);
    return;
  }
  if ( (m_act_flag_20 & 1) != 0 )
  {
    this->rno0_80 = 3;
LABEL_7:
    CardID::updateSaveInfo(this, pCard);
    CardID::up_down(this, pCard);
    return;
  }
  if ( (m_act_flag_20 & 2) != 0 )
  {
    this->rno0_80 = 4;
    goto LABEL_7;
  }
  v5 = IDSystem::unitPtr(&IdSys, 2u, IDC_SSCRN_NEAR_0);
  v5->tex_flag_8B |= 2u;
}

//======================================================================
// CardID::save
// FO: 0x0055D190 | RVA: 0x0055DD90 | VA: 0x0095DD90 | address: VERIFIED
// 1.1.0 FO: 0x0055E420 | RVA: 0x0055F020 | VA: 0x0095F020 | code: same
// called by: nobody found
//======================================================================
void __thiscall CardID::save(CardID *this, cCard *pCard)
{
  ID_UNIT *v3; // eax
  HERMITE_1_PTR *pScurve_134; // ecx
  char nPoint_0; // dl
  int v6; // esi
  float *i; // ebx
  float v9; // [esp+Ch] [ebp-4h]

  v3 = IDSystem::unitPtr(&IdSys, 1u, IDC_SSCRN_NEAR_0);
  pScurve_134 = v3->pScurve_134;
  nPoint_0 = pScurve_134->nPoint_0;
  if ( pCard->m_Rno0_4 == 5 )
  {
    v3->rev_flag_8A |= 0xFu;
  }
  else if ( (v3->anima_state_91 & 1) != 0 )
  {
    this->m_act_flag_20 = 0;
  }
  else
  {
    v6 = 0;
    if ( nPoint_0 > 0 )
    {
      for ( i = &pScurve_134->Point_4[0].T_0; ; i += 4 )
      {
        v9 = (double)(unsigned __int16)v3->pos_time_7E * 0.015625;
        if ( v9 == (double)(char)(int)*i )
          break;
        if ( ++v6 >= nPoint_0 )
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
int __cdecl steamCloud_writeSave_55DED0(int a1, int ArgList, int a3, int a4)
{
  char Buffer[128]; // [esp+4h] [ebp-84h] BYREF

  sprintf_1(Buffer, "savegame%02d.sav", ArgList);
  (**(void (__thiscall ***)(int, char *, int, int))g_SteamRemoteStorage)(g_SteamRemoteStorage, Buffer, a3, a4);
  return 0;
}
// E22358: using guessed type int g_SteamRemoteStorage;

//======================================================================
// HapReadGameData
// FO: 0x0055D340 | RVA: 0x0055DF40 | VA: 0x0095DF40 | address: VERIFIED
// 1.1.0 FO: 0x0055E5D0 | RVA: 0x0055F1D0 | VA: 0x0095F1D0 | code: same
// called by: memoryCard_DataLoad
//======================================================================
int __cdecl HapReadGameData(int a1, int saveNum, BYTE *data)
{
  int v3; // eax
  char Buffer[128]; // [esp+4h] [ebp-84h] BYREF

  sprintf_1(Buffer, "savegame%02d.sav", saveNum);
  OSReport("\n\nRead Save Data ************* \n");
  OSReport(" Read [%s] \n", Buffer);
  if ( !(*(unsigned __int8 (__thiscall **)(int, char *))(*(_DWORD *)g_SteamRemoteStorage + 0x28))(
          g_SteamRemoteStorage,
          Buffer) )
    return 0;
  v3 = (*(int (__thiscall **)(int, char *))(*(_DWORD *)g_SteamRemoteStorage + 0x30))(g_SteamRemoteStorage, Buffer);
  (*(void (__thiscall **)(int, char *, BYTE *, int))(*(_DWORD *)g_SteamRemoteStorage + 4))(
    g_SteamRemoteStorage,
    Buffer,
    data,
    v3);
  if ( CRCVerifyCRC(data, Buffer) )
    return 0;
  else
    return 0x80070003;
}
// E22358: using guessed type int g_SteamRemoteStorage;

//======================================================================
// steamCloud_forEachSave_vf0x28_55E040
// FO: 0x0055D440 | RVA: 0x0055E040 | VA: 0x0095E040 | address: VERIFIED
// 1.1.0 FO: 0x0055E6D0 | RVA: 0x0055F2D0 | VA: 0x0095F2D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int steamCloud_forEachSave_vf0x28_55E040()
{
  int v0; // esi
  char Buffer[1024]; // [esp+4h] [ebp-404h] BYREF

  v0 = 0xFFFFFFFF;
  do
  {
    sprintf_0(Buffer, "savegame%02d.sav", v0);
    (*(void (__thiscall **)(int, char *))(*(_DWORD *)g_SteamRemoteStorage + 0x28))(g_SteamRemoteStorage, Buffer);
    ++v0;
  }
  while ( v0 < 0x15 );
  return 0;
}
// E22358: using guessed type int g_SteamRemoteStorage;

//======================================================================
// HapReadSysData
// FO: 0x0055D4C0 | RVA: 0x0055E0C0 | VA: 0x0095E0C0 | address: VERIFIED
// 1.1.0 FO: 0x0055E750 | RVA: 0x0055F350 | VA: 0x0095F350 | code: same
// called by: cCard::inSlotCheck, memoryCard_DataCheckDone
//======================================================================
int HapReadSysData()
{
  size_t v0; // esi
  BYTE *v1; // edi
  int v2; // eax
  char Buffer[1024]; // [esp+0h] [ebp-404h] BYREF

  sprintf_0(Buffer, "savegame%02d.sav", 0);
  if ( (*(unsigned __int8 (__thiscall **)(int, char *))(*(_DWORD *)g_SteamRemoteStorage + 0x28))(
         g_SteamRemoteStorage,
         Buffer) )
  {
    v0 = (*(int (__thiscall **)(int, char *))(*(_DWORD *)g_SteamRemoteStorage + 0x30))(g_SteamRemoteStorage, Buffer);
    v1 = (BYTE *)malloc(v0);
    v2 = (*(int (__thiscall **)(int, char *, BYTE *, size_t))(*(_DWORD *)g_SteamRemoteStorage + 4))(
           g_SteamRemoteStorage,
           Buffer,
           v1,
           v0);
    if ( v2 > 0 && v2 == v0 )
    {
      if ( !v1 )
        return 0;
      if ( CRCVerifyCRC(v1, Buffer) )
      {
        dword_E21D50 |= 0x200u;
        Flags_SYSTEM_SetBit(SYS_SAVEDATA_EXIST_IDX);
      }
    }
    if ( v1 )
      free(v1);
  }
  return 0;
}
// E21D50: using guessed type int dword_E21D50;
// E22358: using guessed type int g_SteamRemoteStorage;

//======================================================================
// cCard::initialize
// FO: 0x0055D5C0 | RVA: 0x0055E1C0 | VA: 0x0095E1C0 | address: VERIFIED
// 1.1.0 FO: 0x0055E850 | RVA: 0x0055F450 | VA: 0x0095F450 | code: changed
// called by: cCard::MainLoop
//======================================================================
bool __thiscall cCard::initialize(cCard *this, access_mode mode)
{
  uint8_t language_8; // al
  char v4; // al
  uint32_t UseMemSize; // eax
  uint32_t CurrentHeap; // edi
  void *HeapStartAddr; // edi
  STR_INFO *m_StrInfo_508; // ebx
  uint32_t *p_play_id_4; // edi
  int i; // eax
  access_mode modea; // [esp+18h] [ebp+8h]

  this->m_aMode_14 = mode;
  this->field_598 = 0;
  dword_E22324 = 0;
  dword_E222EC = 0;
  this->field_59C = 0;
  QlocGetActivePad_mb();
  memoryCard_DataAddrGet_maybe();
  language_8 = pSys->language_8;
  if ( language_8 )
  {
    if ( language_8 == 1 )
    {
      idpath[0xC] = fileext[1];
      goto LABEL_13;
    }
    if ( language_8 == 2 || language_8 == 3 || language_8 == 4 || language_8 == 5 || language_8 == 8 )
    {
      idpath[0xC] = fileext[language_8];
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
      m_StrInfo_508 = this->m_StrInfo_508;
      p_play_id_4 = &Snd.str_state_30[0].play_id_4;
      modea = 4;
      do
      {
        if ( !*((_BYTE *)p_play_id_4 - 4) || *((_BYTE *)p_play_id_4 - 3) )
        {
          m_StrInfo_508->snd_id_0 = 0xFFFFFFFF;
        }
        else
        {
          m_StrInfo_508->snd_id_0 = *p_play_id_4;
          m_StrInfo_508->vol_4 = *((_BYTE *)p_play_id_4 - 2);
          SndStrReq_0(*p_play_id_4, 4, 0x64, 1);
        }
        p_play_id_4 += 4;
        ++m_StrInfo_508;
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
    *(_DWORD *)&this->system_savedata_workarea_4E8[i] = 0;
  return 1;
}
// E222EC: using guessed type int dword_E222EC;
// E22324: using guessed type int dword_E22324;

//======================================================================
// memoryCard_DataLoad
// FO: 0x0055D970 | RVA: 0x0055E570 | VA: 0x0095E570 | address: VERIFIED
// 1.1.0 FO: 0x0055EC10 | RVA: 0x0055F810 | VA: 0x0095F810 | code: same
// called by: cCard::saveFileCheck, cCard::sysfileRead
//======================================================================
uint32_t __cdecl memoryCard_DataLoad(int ArgList)
{
  uint32_t result; // eax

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
// E22324: using guessed type int dword_E22324;
// E22334: using guessed type int g_GameSave_Size;

//======================================================================
// memoryCard_DataCheckDone
// FO: 0x0055D9E0 | RVA: 0x0055E5E0 | VA: 0x0095E5E0 | address: VERIFIED
// 1.1.0 FO: 0x0055EC80 | RVA: 0x0055F880 | VA: 0x0095F880 | code: same
// called by: cCard::firstCheck00, cCard::inSlotCheck
//======================================================================
int __cdecl memoryCard_DataCheckDone(CARD_SLOT_INFO *a1, _BYTE *a2)
{
  int *v3; // edx
  uint32_t *v4; // eax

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
    a1->Status_8 |= dword_E21D50;
    v3 = dword_E21D64;
    v4 = &a1->unk_struct[0].flag_0[1];
    do
    {
      v4[-1u] |= *v3;
      *v4 |= *(uint32_t *)((char *)v4 + &Info - (_UNKNOWN *)a1);
      v4[1] |= *(uint32_t *)((char *)v4 + &unk_E21D4C - (_UNKNOWN *)a1);
      v4[2] |= *(uint32_t *)((char *)v4 + (char *)&dword_E21D50 - (char *)a1);
      v4[3] |= *(uint32_t *)((char *)v4 + &unk_E21D54 - (_UNKNOWN *)a1);
      v3 += 5;
      v4 += 5;
    }
    while ( (int)v3 < (int)dword_E21DB4 );
    *a2 = 0;
    byte_82C4EA = 1;
    return 2;
  }
}
// 82C4EA: using guessed type char byte_82C4EA;
// E21D50: using guessed type int dword_E21D50;
// E21D64: using guessed type int dword_E21D64[20];
// E21DB4: using guessed type int dword_E21DB4[73];
// E222E8: using guessed type int dword_E222E8;

//======================================================================
// HapWriteSysData_maybe
// FO: 0x0055DAE0 | RVA: 0x0055E6E0 | VA: 0x0095E6E0 | address: VERIFIED
// 1.1.0 FO: 0x0055ED80 | RVA: 0x0055F980 | VA: 0x0095F980 | code: changed
// called by: cCard::createSystemFile
//======================================================================
int __usercall HapWriteSysData_maybe@<eax>(void *Src@<ecx>, size_t a2@<esi>)
{
  void *v3; // eax
  void *v5; // edi
  char Buffer[128]; // [esp+4h] [ebp-84h] BYREF

  if ( g_GameSave_SysDataBufPtr )
  {
    Hap_FreeMem(g_GameSave_SysDataBufPtr);
    g_GameSave_SysDataBufPtr = 0;
  }
  v3 = Hap_AllocMem(a2, "src\\Hap\\XBOX360\\HapCard.cpp", 0x15DF);
  g_GameSave_SysDataBufPtr = v3;
  if ( !v3 )
    return 0xFFFFFFFF;
  memmove(v3, Src, a2);
  v5 = g_GameSave_SysDataBufPtr;
  g_GameSave_IsWritingSysData = 1;
  sprintf_1(Buffer, "savegame%02d.sav", 0);
  (**(void (__thiscall ***)(int, char *, void *, size_t))g_SteamRemoteStorage)(g_SteamRemoteStorage, Buffer, v5, a2);
  g_GameSave_IsWritingSysData = 0;
  return 0;
}
// E22338: using guessed type int g_GameSave_IsWritingSysData;
// E22358: using guessed type int g_SteamRemoteStorage;

//======================================================================
// cCard::createSystemFile
// FO: 0x0055DBD0 | RVA: 0x0055E7D0 | VA: 0x0095E7D0 | address: VERIFIED
// 1.1.0 FO: 0x0055EE70 | RVA: 0x0055FA70 | VA: 0x0095FA70 | code: same
// called by: cCard::createSysfile, cCard::saveMain
//======================================================================
int __thiscall cCard::createSystemFile(cCard *this, CARD_SLOT_INFO *Info)
{
  int v3; // ebx
  int result; // eax
  int v5; // eax
  CARD_SLOT_INFO *v6; // esi
  HANDLE EventA; // eax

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
      v5 = HapWriteSysData_maybe(this->system_savedata_workarea_4E8, this->system_savedata_length_4EC);
      ++dword_E224A0;
      v3 = v5;
      goto LABEL_3;
    case 1:
LABEL_3:
      v6 = &this->m_Slot_28[this->m_SlotNo_1C];
      EventA = CreateEventA(0, 0, 0, 0);
      v6->field_C = 0x200;
      v6->field_10 = 0x4000;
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
// E224A0: using guessed type int dword_E224A0;

//======================================================================
// CardID::move
// FO: 0x0055DD30 | RVA: 0x0055E930 | VA: 0x0095E930 | address: VERIFIED
// 1.1.0 FO: 0x0055EFD0 | RVA: 0x0055FBD0 | VA: 0x0095FBD0 | code: same
// called by: cCard::MainLoop, cCard::screenTrans
//======================================================================
void __thiscall CardID::move(CardID *this, cCard *pCard)
{
  ID_UNIT *v3; // esi
  ID_UNIT *v4; // edi
  B_SPLINE_3_PTR *pBSpline_130; // ecx
  ID_UNIT *v6; // eax
  FUNC_PATH_PTR *pPath_12C; // [esp-24h] [ebp-2Ch]

  tbl_1754[this->rno0_80](this, pCard);
  if ( pCard->m_Rno0_4 == 5 )
  {
    v3 = IDSystem::unitPtr(&this->m_IdSave_24, 0, IDC_SSCRN_FAR_0);
    v4 = IDSystem::unitPtr(&this->m_IdSave_24, 0xAu, IDC_SSCRN_FAR_0);
    if ( (v3->rev_flag_8A & 0xF) == 0 )
    {
      SndCall(0, 0x2Au, 0, 0, 0, 0);
      v3->pPath_12C = v4->pPath_12C;
      v3->pScurve_134 = v4->pScurve_134;
      v3->pBSpline_130 = v4->pBSpline_130;
      v3->pos0_94.x = v4->pos0_94.x;
      pBSpline_130 = v3->pBSpline_130;
      v3->pos0_94.y = v4->pos0_94.y;
      pPath_12C = v3->pPath_12C;
      v3->pos0_94.z = v4->pos0_94.z;
      FuncPathParametrize(pPath_12C, pBSpline_130);
      IDSystem::setTime(
        &this->m_IdSave_24,
        v3,
        (char)(int)*((float *)v3->pScurve_134 + 4 * v3->pScurve_134->nPoint_0 - 3));
      v3->rev_flag_8A |= 0xFu;
      this->m_act_flag_20 = 0;
      v6 = IDSystem::unitPtr(&IdSys, 5u, IDC_SSCRN_NEAR_0);
      v6->rev_flag_8A |= 0xFu;
      this->rno0_80 = 0;
    }
  }
}
// 82C97C: using guessed type void (__thiscall *tbl_1754[6])(CardID *this, cCard *pCard);

//======================================================================
// cCard::firstCheck00
// FO: 0x0055DE90 | RVA: 0x0055EA90 | VA: 0x0095EA90 | address: VERIFIED
// 1.1.0 FO: 0x0055F130 | RVA: 0x0055FD30 | VA: 0x0095FD30 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCard::firstCheck00(cCard *this)
{
  uint8_t m_Rno1_5; // al
  int m_SlotNo_1C; // edx
  int v4; // eax
  bool v5; // zf
  uint32_t v6; // ecx
  int v7; // eax
  int ActivePad_mb; // [esp-Ch] [ebp-10h]

  OSReport("Rno1[%d]\n", this->m_Rno1_5);
  m_Rno1_5 = this->m_Rno1_5;
  switch ( m_Rno1_5 )
  {
    case 0u:
      this->m_Rno1_5 = m_Rno1_5 + 1;
      this->m_SlotNo_1C = 0;
      SaveNoBak_1503 = 0;
      goto LABEL_3;
    case 1u:
LABEL_3:
      m_SlotNo_1C = this->m_SlotNo_1C;
      this->m_ResultCode_504 = 0;
      this->m_Slot_28[m_SlotNo_1C].Status_8 = 0;
      this->m_Rno1_5 = 0x64;
      qmemcpy(pSys, &pSys_backup, 0xA0u);
      QlocGetActivePad_mb();
      memoryCard_DataAddrGet_maybe();
      ActivePad_mb = QlocGetActivePad_mb();
      memoryCard_DataAddrGet_maybe();
      if ( ReturnZero(ActivePad_mb) )
        pSys->flags_CONFIG_0[0] |= CFG_AIM_REVERSE;
      break;
    case 2u:
      v4 = cCard::existCheck(this, this->m_SlotNo_1C, &this->m_Slot_28[this->m_SlotNo_1C]);
      if ( !v4 )
        break;
      if ( v4 <= 0 )
        goto LABEL_8;
      ++this->m_Rno1_5;
      break;
    case 3u:
      v5 = this->m_Slot_28[this->m_SlotNo_1C].SlotNo_4 == HARD_DISK;
      goto LABEL_11;
    case 4u:
      v5 = this->m_Slot_28[this->m_SlotNo_1C].SlotNo_4 == HARD_DISK;
LABEL_11:
      if ( !v5 )
        this->m_ResultCode_504 = 0;
      goto LABEL_13;
    case 5u:
      this->m_Rno1_5 = m_Rno1_5 + 1;
      this->m_Rno2_6 = 2;
      break;
    case 6u:
      if ( memoryCard_DataCheckDone(&this->m_Slot_28[this->m_SlotNo_1C], &this->m_Rno2_6) == 2 )
        ++this->m_Rno1_5;
      break;
    case 7u:
      v6 = this->field_598;
      if ( v6 )
      {
        *(_WORD *)&this->m_Rno0_4 = 5;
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
        this->m_Rno1_5 = m_Rno1_5 + 1;
      }
      break;
    case 8u:
      v7 = cCard::existCheck(this, this->m_SlotNo_1C, &this->m_Slot_28[this->m_SlotNo_1C]);
      if ( v7 )
      {
        if ( v7 <= 0 )
        {
          this->m_ErrCode_20 = this->m_ResultCode_504;
          *(_WORD *)&this->m_Rno0_4 = 5;
        }
        else
        {
          ++this->m_Rno1_5;
        }
      }
      break;
    case 9u:
LABEL_8:
      ++this->m_SlotNo_1C;
      goto LABEL_9;
    case 0xAu:
      if ( (cMesCtrl.m_Msg_8[0].m_state_10 & 2) != 0 )
      {
        ++this->m_SlotNo_1C;
        this->m_Rno1_5 = 2;
        cCard::setMsgWindow(this, 0, 0);
        CoreSeCall(4u, 0, 0, 0, 0);
      }
      break;
    case 0x64u:
LABEL_9:
      this->m_Rno1_5 = 2;
      break;
    default:
      break;
  }
  if ( this->m_SlotNo_1C == 1 )
  {
    v5 = (this->m_Slot_28[0].Status_8 & 0x200) == 0;
    this->m_SlotNo_1C = 0;
    if ( v5 )
      this->m_Rno0_4 = 2;
    else
      ++this->m_Rno0_4;
    *(_WORD *)&this->m_Rno1_5 = 0;
    systemVISetBlack(0);
  }
}
// 55FE03: conditional instruction was optimized away because eax.4<0
// 55FEF4: conditional instruction was optimized away because eax.4<0
// E222E4: using guessed type int SaveNoBak_1503;

//======================================================================
// cCard::saveFileCheck
// FO: 0x0055E230 | RVA: 0x0055EE30 | VA: 0x0095EE30 | address: VERIFIED
// 1.1.0 FO: 0x0055F4D0 | RVA: 0x005600D0 | VA: 0x009600D0 | code: same
// called by: cCard::inSlotCheck
//======================================================================
bool __thiscall cCard::saveFileCheck(cCard *this, uint8_t *Rno, CARD_SLOT_INFO *Info)
{
  int v5; // eax
  uint32_t v6; // eax
  int v7; // eax
  int v8; // edi
  CARD_SLOT_INFO_UnkStruct *unk_struct; // ebx
  char *system_savedata_workarea_4E8; // eax
  int v11; // [esp+8h] [ebp-8h]

  switch ( *Rno )
  {
    case 0u:
      pG->Flags_SYSTEM_0_54 &= ~SYS_SAVEDATA_EXIST;
      this->m_SaveNo_1D = 0;
      bzero(Info->unk_struct, 0x50u);
      *(_WORD *)&this->m_SaveDataNum_1E = 0;
      ++*Rno;
      goto LABEL_3;
    case 1u:
LABEL_3:
      g_GameSave_BufPtr = (int)this->system_savedata_workarea_4E8;
      g_GameSave_Size = 0xFFAA0;
      memoryCard_DataLoad(0);
      HapReadList();
      ++*Rno;
      return 0;
    case 2u:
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
          *(_WORD *)&this->m_Rno0_4 = 5;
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
          v7 = cCard::existCheck(this, this->m_SlotNo_1C, &this->m_Slot_28[this->m_SlotNo_1C]);
          *(_WORD *)&this->m_Rno0_4 = 5;
          if ( v7 == 0xFFFFFFFF )
            this->m_ErrCode_20 = this->m_ResultCode_504;
          else
            this->m_ErrCode_20 = 0xFFFFFDFC;
          return 0;
        }
      }
    case 3u:
      v8 = 0;
      v11 = 0;
      unk_struct = Info->unk_struct;
      do
      {
        if ( g_GameSave_ValidSlots[v8] )
        {
          OSReport(" **** File[%d], Data exist\n", v8);
          system_savedata_workarea_4E8 = this->system_savedata_workarea_4E8;
          if ( system_savedata_workarea_4E8[0x1E51] == pSys->eff_country_9 )
          {
            if ( CRCVerify(
                   (uint8_t *)&system_savedata_workarea_4E8[v11 + 0x1EEC],
                   0x1FCu,
                   *(_DWORD *)&system_savedata_workarea_4E8[v11 + 0x1EE8]) )
            {
              OSReport(" +----**** File[%d], OK\n", v8);
              if ( *(_DWORD *)&this->system_savedata_workarea_4E8[v11 + 0x1EEC] == 0x402 )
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
    case 4u:
      goto LABEL_22;
    case 0xC9u:
      this->m_ErrCode_20 = 0xFFFFFDE7;
      *(_WORD *)&this->m_Rno0_4 = 5;
      return 0;
    default:
      return 0;
  }
}
// E22324: using guessed type int dword_E22324;
// E22334: using guessed type int g_GameSave_Size;

//======================================================================
// cCard::sysfileRead
// FO: 0x0055E6B0 | RVA: 0x0055F2B0 | VA: 0x0095F2B0 | address: VERIFIED
// 1.1.0 FO: 0x0055F950 | RVA: 0x00560550 | VA: 0x00960550 | code: same
// called by: cCard::firstCheck10, cCard::loadMain, cCard::saveMain
//======================================================================
int __thiscall cCard::sysfileRead(cCard *this, uint8_t *Rno0, uint8_t *Rno1, bool err_set)
{
  int result; // eax
  uint32_t v6; // eax
  int v7; // eax
  int v8; // eax
  int i; // ecx
  char *system_savedata_workarea_4E8; // edx
  char *v11; // edx
  char *v12; // edx
  char *v13; // edx
  char *v14; // edx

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
          system_savedata_workarea_4E8 = this->system_savedata_workarea_4E8;
          if ( *(_DWORD *)&system_savedata_workarea_4E8[v8 + 0x1EEC] != 0x402 )
            *(_DWORD *)&system_savedata_workarea_4E8[i - 4] = 0;
          v11 = this->system_savedata_workarea_4E8;
          if ( *(_DWORD *)&v11[v8 + 0xE9E8] != 0x402 )
            *(_DWORD *)&v11[i] = 0;
          v12 = this->system_savedata_workarea_4E8;
          if ( *(_DWORD *)&v12[v8 + 0x1B4E4] != 0x402 )
            *(_DWORD *)&v12[i + 4] = 0;
          v13 = this->system_savedata_workarea_4E8;
          if ( *(_DWORD *)&v13[v8 + 0x27FE0] != 0x402 )
            *(_DWORD *)&v13[i + 8] = 0;
          v14 = this->system_savedata_workarea_4E8;
          if ( *(_DWORD *)&v14[v8 + 0x34ADC] != 0x402 )
            *(_DWORD *)&v14[i + 0xC] = 0;
          v8 += 0x3F6EC;
        }
        dword_E224A4 = 2;
        result = 0;
      }
      else
      {
        v7 = cCard::existCheck(this, this->m_SlotNo_1C, &this->m_Slot_28[this->m_SlotNo_1C]);
        *(_WORD *)&this->m_Rno0_4 = 5;
        if ( v7 == 0xFFFFFFFF )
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
// E22324: using guessed type int dword_E22324;
// E22334: using guessed type int g_GameSave_Size;
// E224A4: using guessed type int dword_E224A4;

//======================================================================
// cCard::screenTrans
// FO: 0x0055E8D0 | RVA: 0x0055F4D0 | VA: 0x0095F4D0 | address: VERIFIED
// 1.1.0 FO: 0x0055FB70 | RVA: 0x00560770 | VA: 0x00960770 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCard::screenTrans(cCard *this)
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
// called by: cCard::createSysfile, cCard::dataSelect, cCard::errorDisp, cCard::firstCheck10, cCard::inSlotCheck, cCard::loadMain, cCard::saveMain
//======================================================================
void __thiscall cCard::cardMesSet(cCard *this, uint32_t mes_no, uint32_t wk_no, uint32_t attr)
{
  MES_POS_TBL *v4; // esi
  uint32_t v5; // eax
  int16_t y_2; // cx
  int mes_no_4; // eax
  cQlocLocalisedText *v8; // eax
  cQlocMessageText *QlocMessage_Text_Instance; // eax
  uint16_t **v10; // eax
  cQlocLocalisedText *v11; // eax
  cQlocMessageText *v12; // ecx
  uint16_t **v13; // eax
  cQlocLocalisedText *v14; // eax
  cQlocMessageText *v15; // eax
  uint16_t **v16; // eax
  cQlocLocalisedText *v17; // eax
  cQlocMessageText *v18; // eax
  uint16_t **v19; // eax
  cQlocMessageText *v20; // eax
  cQlocMessageText *v21; // eax
  cQlocMessageText *v22; // esi
  cQlocLocalisedText *v23; // eax
  cQlocLocalisedText *v24; // eax
  cQlocLocalisedText *v25; // eax
  cQlocMessageText *v26; // eax
  cQlocLocalisedText *v27; // ebx
  cQlocMessageText *v28; // eax
  cQlocMessageText *v29; // esi
  _BYTE *v30; // eax
  uint16_t **v31; // eax
  _BYTE *v32; // [esp-8h] [ebp-10h]
  _BYTE *v33; // [esp-8h] [ebp-10h]
  _BYTE *v34; // [esp-8h] [ebp-10h]
  _BYTE *v35; // [esp-8h] [ebp-10h]
  _BYTE *v36; // [esp-8h] [ebp-10h]

  v4 = &mes_pos_tbl[pSys->language_8][mes_no];
  v5 = attr;
  if ( v4->x_0 != (int16_t)0xFFFF )
    v5 = attr | 0x20000;
  y_2 = v4->y_2;
  if ( y_2 == (int16_t)0xFFFF )
    v5 |= 0x10000u;
  MessageControl::MesSet(&cMesCtrl, v4->mes_no_4, v4->x_0, y_2, v5 | 0x1000051, wk_no, 0, 5);
  mes_no_4 = v4->mes_no_4;
  switch ( mes_no_4 )
  {
    case 8:
    case 0xD:
      if ( !pBlock )
      {
        v24 = (cQlocLocalisedText *)malloc(8u);
        if ( v24 )
          v25 = cQlocLocalisedText::cQlocLocalisedText(v24);
        else
          v25 = 0;
        pBlock = v25;
        cQlocLocalisedText::sub_4251D0(v25, &NullStr);
      }
      v26 = gQlocText;
      v27 = pBlock;
      if ( !gQlocText )
      {
        v28 = (cQlocMessageText *)malloc(0x1B0u);
        if ( v28 )
          v26 = cQlocMessageText::cQlocMessageText(v28);
        else
          v26 = 0;
        gQlocText = v26;
      }
      v29 = v26;
      v30 = cQlocLocalisedText::sub_4242D0(v27, "text_loading");
      v31 = (uint16_t **)cQlocMessageText::sub_6C11E0(v29, (int)v30, 0);
      MessageControl::MesSet_0(&cMesCtrl, *v31, wk_no);
      break;
    case 0xB:
    case 0x27:
      v20 = gQlocText;
      if ( !gQlocText )
      {
        v21 = (cQlocMessageText *)malloc(0x1B0u);
        if ( v21 )
          v20 = cQlocMessageText::cQlocMessageText(v21);
        else
          v20 = 0;
        gQlocText = v20;
      }
      v22 = v20;
      v23 = cQlocLocalisedText::create();
      v36 = cQlocLocalisedText::sub_4242D0(v23, "text_saving");
      v13 = (uint16_t **)cQlocMessageText::sub_6C11E0(v22, (int)v36, 0);
      goto LABEL_14;
    case 0x26:
      v8 = cQlocLocalisedText::create();
      v32 = cQlocLocalisedText::sub_4242D0(v8, "text_accessing");
      QlocMessage_Text_Instance = Get_QlocMessage_Text_Instance();
      v10 = (uint16_t **)cQlocMessageText::sub_6C11E0(QlocMessage_Text_Instance, (int)v32, 0);
      MessageControl::MesSet_0(&cMesCtrl, *v10, wk_no);
      return;
    default:
      if ( mes_no_4 != 0x13 )
      {
        switch ( mes_no_4 )
        {
          case 0x11:
            v11 = cQlocLocalisedText::create();
            v33 = cQlocLocalisedText::sub_4242D0(v11, "text_cancel_loading");
            v12 = Get_QlocMessage_Text_Instance();
            v13 = (uint16_t **)cQlocMessageText::sub_6C11E0(v12, (int)v33, 0);
LABEL_14:
            MessageControl::MesSet_0(&cMesCtrl, *v13, wk_no);
            return;
          case 0x2C:
            v14 = cQlocLocalisedText::create();
            v34 = cQlocLocalisedText::sub_4242D0(v14, "text_save_not_exist");
            v15 = Get_QlocMessage_Text_Instance();
            v16 = (uint16_t **)cQlocMessageText::sub_6C11E0(v15, (int)v34, 0);
            MessageControl::MesSet_0(&cMesCtrl, *v16, wk_no);
            break;
          case 0x41:
            v17 = cQlocLocalisedText::create();
            v35 = cQlocLocalisedText::sub_4242D0(v17, "text_storage");
            v18 = Get_QlocMessage_Text_Instance();
            v19 = (uint16_t **)cQlocMessageText::sub_6C11E0(v18, (int)v35, 0);
            MessageControl::MesSet_0(&cMesCtrl, *v19, wk_no);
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
// called by: nobody found
//======================================================================
void __thiscall cCard::cardMesSet_0(cCard *this, uint32_t mes_no, int x, int y, uint32_t wk_no, uint32_t attr)
{
  uint32_t v6; // eax
  cQlocLocalisedText *v7; // eax
  cQlocMessageText *QlocMessage_Text_Instance; // eax
  uint16_t **v9; // eax
  cQlocLocalisedText *v10; // eax
  cQlocMessageText *v11; // ecx
  uint16_t **v12; // eax
  cQlocLocalisedText *v13; // eax
  cQlocMessageText *v14; // eax
  uint16_t **v15; // eax
  cQlocLocalisedText *v16; // eax
  cQlocMessageText *v17; // eax
  uint16_t **v18; // eax
  cQlocMessageText *v19; // eax
  cQlocMessageText *v20; // eax
  cQlocMessageText *v21; // esi
  cQlocLocalisedText *v22; // eax
  cQlocLocalisedText *v23; // eax
  cQlocLocalisedText *v24; // eax
  cQlocMessageText *v25; // eax
  cQlocLocalisedText *v26; // ebx
  cQlocMessageText *v27; // eax
  cQlocMessageText *v28; // esi
  _BYTE *v29; // eax
  uint16_t **v30; // eax
  _BYTE *v31; // [esp-10h] [ebp-10h]
  _BYTE *v32; // [esp-10h] [ebp-10h]
  _BYTE *v33; // [esp-10h] [ebp-10h]
  _BYTE *v34; // [esp-10h] [ebp-10h]
  _BYTE *v35; // [esp-10h] [ebp-10h]

  v6 = attr;
  if ( x != 0xFFFFFFFF )
    v6 = attr | 0x20000;
  if ( y == 0xFFFFFFFF )
    v6 |= 0x10000u;
  MessageControl::MesSet(&cMesCtrl, mes_no, x, y, v6 | 0x1000051, wk_no, 0, 5);
  switch ( mes_no )
  {
    case 8u:
    case 0xDu:
      if ( !pBlock )
      {
        v23 = (cQlocLocalisedText *)malloc(8u);
        if ( v23 )
          v24 = cQlocLocalisedText::cQlocLocalisedText(v23);
        else
          v24 = 0;
        pBlock = v24;
        cQlocLocalisedText::sub_4251D0(v24, &NullStr);
      }
      v25 = gQlocText;
      v26 = pBlock;
      if ( !gQlocText )
      {
        v27 = (cQlocMessageText *)malloc(0x1B0u);
        if ( v27 )
          v25 = cQlocMessageText::cQlocMessageText(v27);
        else
          v25 = 0;
        gQlocText = v25;
      }
      v28 = v25;
      v29 = cQlocLocalisedText::sub_4242D0(v26, "text_loading");
      v30 = (uint16_t **)cQlocMessageText::sub_6C11E0(v28, (int)v29, 0);
      MessageControl::MesSet_0(&cMesCtrl, *v30, wk_no);
      break;
    case 0xBu:
    case 0x27u:
      v19 = gQlocText;
      if ( !gQlocText )
      {
        v20 = (cQlocMessageText *)malloc(0x1B0u);
        if ( v20 )
          v19 = cQlocMessageText::cQlocMessageText(v20);
        else
          v19 = 0;
        gQlocText = v19;
      }
      v21 = v19;
      v22 = cQlocLocalisedText::create();
      v35 = cQlocLocalisedText::sub_4242D0(v22, "text_saving");
      v12 = (uint16_t **)cQlocMessageText::sub_6C11E0(v21, (int)v35, 0);
      goto LABEL_14;
    case 0x26u:
      v7 = cQlocLocalisedText::create();
      v31 = cQlocLocalisedText::sub_4242D0(v7, "text_accessing");
      QlocMessage_Text_Instance = Get_QlocMessage_Text_Instance();
      v9 = (uint16_t **)cQlocMessageText::sub_6C11E0(QlocMessage_Text_Instance, (int)v31, 0);
      MessageControl::MesSet_0(&cMesCtrl, *v9, wk_no);
      return;
    default:
      if ( mes_no != 0x13 )
      {
        switch ( mes_no )
        {
          case 0x11u:
            v10 = cQlocLocalisedText::create();
            v32 = cQlocLocalisedText::sub_4242D0(v10, "text_cancel_loading");
            v11 = Get_QlocMessage_Text_Instance();
            v12 = (uint16_t **)cQlocMessageText::sub_6C11E0(v11, (int)v32, 0);
LABEL_14:
            MessageControl::MesSet_0(&cMesCtrl, *v12, wk_no);
            return;
          case 0x2Cu:
            v13 = cQlocLocalisedText::create();
            v33 = cQlocLocalisedText::sub_4242D0(v13, "text_save_not_exist");
            v14 = Get_QlocMessage_Text_Instance();
            v15 = (uint16_t **)cQlocMessageText::sub_6C11E0(v14, (int)v33, 0);
            MessageControl::MesSet_0(&cMesCtrl, *v15, wk_no);
            break;
          case 0x41u:
            v16 = cQlocLocalisedText::create();
            v34 = cQlocLocalisedText::sub_4242D0(v16, "text_storage");
            v17 = Get_QlocMessage_Text_Instance();
            v18 = (uint16_t **)cQlocMessageText::sub_6C11E0(v17, (int)v34, 0);
            MessageControl::MesSet_0(&cMesCtrl, *v18, wk_no);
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
//======================================================================
void __thiscall cCard::loadMain(cCard *this)
{
  struct CARD_SAVE_DATA *m_pSaveData_4D8; // esi
  int m_SaveNo_1D; // ecx
  uint32_t v4; // edx
  uint8_t m_Rno1_5; // al
  uint8_t *p_m_Rno3_7; // esi
  uint8_t *p_m_Rno2_6; // edi
  int v8; // eax
  DWORD *system_savedata_workarea_4E8; // eax
  SYSTEM_SAVE_WORK *v10; // ecx
  char *v11; // eax
  int v12; // ecx
  BYTE *v13; // eax
  int v14; // esi
  int v15; // eax
  int v16; // eax
  int v17; // edx
  uint32_t v18; // eax
  uint32_t v19; // eax
  int i; // esi

  m_pSaveData_4D8 = this->m_pSaveData_4D8;
  sprintf(this->m_Name_530, "bh4_data%02d", this->m_SaveNo_1D);
  m_SaveNo_1D = this->m_SaveNo_1D;
  v4 = this->m_Slot_28[this->m_SlotNo_1C].unk_struct[0].flag_0[m_SaveNo_1D];
  if ( (v4 & 4) != 0 )
  {
LABEL_30:
    this->m_ErrCode_20 = 0xFFFFFDFE;
    *(_WORD *)&this->m_Rno0_4 = 5;
  }
  else
  {
    m_Rno1_5 = this->m_Rno1_5;
    switch ( m_Rno1_5 )
    {
      case 0u:
        cCard::setMsgWindow(this, 1u, 1);
        Flags_SYSTEM_SetBit(SYS_CARD_ACCESS_IDX);
        cCard::cardMesSet(this, 0xDu, 0, 0);
        ++this->m_Rno1_5;
        this->m_Timer_4FC = 15.0;
        this->m_Timer_4FC = 1.0 - pG->deltaTime_70 + 15.0;
        return;
      case 1u:
        if ( FixedFrame::operator>(&this->m_Timer_4FC, 0) )
          goto LABEL_5;
        p_m_Rno3_7 = &this->m_Rno3_7;
        p_m_Rno2_6 = &this->m_Rno2_6;
        v8 = cCard::sysfileRead(this, &this->m_Rno2_6, &this->m_Rno3_7, 0);
        if ( v8 == 0xFFFFFFFF )
          goto LABEL_21;
        if ( v8 == 1 )
        {
          pSys->flags_EXTRA_4[0] |= *((_DWORD *)this->system_savedata_workarea_4E8 + 0x793);
          system_savedata_workarea_4E8 = (DWORD *)this->system_savedata_workarea_4E8;
          v10 = pSys;
          pSys->field_10 = system_savedata_workarea_4E8[0x796];
          v10->field_14 = system_savedata_workarea_4E8[0x797];
          v10->field_18 = system_savedata_workarea_4E8[0x798];
          v10->field_1C = system_savedata_workarea_4E8[0x799];
          v11 = this->system_savedata_workarea_4E8;
          pSys->field_20 = *((_DWORD *)v11 + 0x79A);
          pSys->field_24 = *((_DWORD *)v11 + 0x79B);
          pSys->SystemSave_flags_28 |= *((_DWORD *)this->system_savedata_workarea_4E8 + 0x79C);
          qmemcpy(pSys->struct_2C, this->system_savedata_workarea_4E8 + 0x1E74, sizeof(pSys->struct_2C));
          v12 = 0;
          dword_E22354 = 0;
          v13 = &pSys->struct_2C[4];
          v14 = 4;
          do
          {
            if ( *((_DWORD *)v13 + 0xFFFFFFFF) == 1 )
              ++v12;
            if ( *(_DWORD *)v13 == 1 )
              ++v12;
            if ( *((_DWORD *)v13 + 1) == 1 )
              ++v12;
            if ( *((_DWORD *)v13 + 2) == 1 )
              ++v12;
            if ( *((_DWORD *)v13 + 3) == 1 )
              ++v12;
            v13 += 0x14;
            --v14;
          }
          while ( v14 );
          p_m_Rno2_6 = &this->m_Rno2_6;
          p_m_Rno3_7 = &this->m_Rno3_7;
          dword_E22354 = v12;
LABEL_21:
          ++this->m_Rno1_5;
          *p_m_Rno2_6 = 0;
          *p_m_Rno3_7 = 0;
          this->m_RetryCtr_1F = 0;
        }
        break;
      case 2u:
        goto LABEL_22;
      case 3u:
        memcpy(
          (char *)this->m_pSaveData_4D8 + 0x2000,
          &this->system_savedata_workarea_4E8[0xCAFC * m_SaveNo_1D + 0x1EE8],
          0xCAFCu);
        goto LABEL_24;
      case 4u:
        if ( CRCVerify(
               (uint8_t *)this->m_pSaveData_4D8 + 0x2000,
               0xCAF8u,
               *((_DWORD *)this->m_pSaveData_4D8 + 0x3ABE)) )
        {
          if ( this->m_SlotNo_1C == 2 )
            this->m_Rno1_5 = 6;
          else
LABEL_24:
            ++this->m_Rno1_5;
        }
        else
        {
          v15 = this->m_SaveNo_1D + 0x64 * this->m_SlotNo_1C;
          this->m_Slot_28[0].unk_struct[0].flag_0[v15] |= 2u;
          ++this->m_Rno1_5;
        }
        break;
      case 5u:
        if ( (v4 & 2) != 0 )
          goto LABEL_30;
LABEL_22:
        this->m_Rno1_5 = m_Rno1_5 + 1;
        return;
      case 6u:
        cCard::cardMesSet(this, 0xEu, 0, 0);
        memcpy(pSaveData->pSv_8, (char *)m_pSaveData_4D8 + 0x2034, 0x36F8u);
        memcpy(pSaveData->pItm_C, (char *)m_pSaveData_4D8 + 0x572C, 0x1204u);
        *pSaveData->pRm_10 = (ROOM_SAVE_HEAD)*((_OWORD *)m_pSaveData_4D8 + 0x693);
        if ( *((_BYTE *)m_pSaveData_4D8 + 0x2051) == 5 )
        {
          v16 = RoomData.m_SaveNum[2];
          v17 = RoomData.m_SaveNum[4];
        }
        else
        {
          v16 = RoomData.m_SaveNum[1];
          v17 = RoomData.m_SaveNum[3];
        }
        memcpy(&pSaveData->pRm_10->data_10[v17], (char *)m_pSaveData_4D8 + 0x6940, 0xD8 * v16);
        v18 = SscrnDataSize();
        memcpy(pSaveData->pSs_14, (char *)m_pSaveData_4D8 + 0xE7D0, v18);
        v19 = MerchantDataSize();
        memcpy(pSaveData->pMr_18, (char *)m_pSaveData_4D8 + 0xE7D4, v19);
        cGameSave::load(&GameSave, pSaveData);
        cGameSave::save(&GameSave, pSaveData, pG->SaveKind_8480);
        pG->CardStatus_4 |= 4u;
        Flags_SYSTEM_UnsetBit(SYS_CARD_ACCESS_IDX);
        ++this->m_Rno1_5;
        this->m_Timer_4FC = 15.0;
        this->m_Timer_4FC = 1.0 - pG->deltaTime_70 + 15.0;
        return;
      case 7u:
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
          *(_WORD *)&this->m_Rno1_5 = 0;
          this->m_Rno3_7 = 0;
        }
        return;
      default:
        return;
    }
  }
}
// E22354: using guessed type int dword_E22354;

//======================================================================
// cCard::saveMain
// FO: 0x0055F470 | RVA: 0x00560070 | VA: 0x00960070 | address: VERIFIED
// 1.1.0 FO: 0x00560710 | RVA: 0x00561310 | VA: 0x00961310 | code: changed
// called by: nobody found
//======================================================================
void __thiscall cCard::saveMain(cCard *this)
{
  cQlocMessageText *v2; // eax
  cQlocMessageText *v3; // eax
  cQlocMessageText *v4; // edi
  cQlocLocalisedText *v5; // eax
  _BYTE *v6; // eax
  uint16_t **v7; // eax
  int DataFile; // eax
  uint8_t *p_m_Rno3_7; // edi
  uint8_t *p_m_Rno2_6; // ebx
  int v11; // eax
  int i; // edi
  int j; // edi
  int m_SaveNo_1D; // [esp-8h] [ebp-Ch]

  switch ( this->m_Rno1_5 )
  {
    case 0u:
      cCard::setMsgWindow(this, 1u, 1);
      pG->Flags_SYSTEM_0_54 |= SYS_CARD_ACCESS;
      if ( this->m_Rno0_4 == 3 )
      {
        m_SaveNo_1D = this->m_SaveNo_1D;
        this->m_mMode_18 = 0;
        sprintf(this->m_Name_530, "bh4_data%02d", m_SaveNo_1D);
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
          v2 = gQlocText;
          if ( !gQlocText )
          {
            v3 = (cQlocMessageText *)malloc(0x1B0u);
            if ( v3 )
              v2 = cQlocMessageText::cQlocMessageText(v3);
            else
              v2 = 0;
            gQlocText = v2;
          }
          v4 = v2;
          v5 = cQlocLocalisedText::create();
          v6 = cQlocLocalisedText::sub_4242D0(v5, "text_saving");
          v7 = (uint16_t **)cQlocMessageText::sub_6C11E0(v4, (int)v6, 0);
          MessageControl::MesSet_0(&cMesCtrl, *v7, 0);
        }
        this->m_Rno1_5 += 2;
      }
      *(_WORD *)&this->m_Rno2_6 = 0;
      this->m_Timer_4FC = 15.0;
      this->m_Timer_4FC = 1.0 - pG->deltaTime_70 + 15.0;
      dword_E22320 = OSGetTick();
      break;
    case 1u:
      if ( this->m_Timer_4FC <= 0.0 )
      {
        DataFile = cCard::createDataFile(this, &this->m_Slot_28[this->m_SlotNo_1C]);
        goto LABEL_24;
      }
      this->m_Timer_4FC = this->m_Timer_4FC - pG->deltaTime_70;
      break;
    case 2u:
      if ( this->m_Timer_4FC > 0.0 )
      {
        this->m_Timer_4FC = this->m_Timer_4FC - pG->deltaTime_70;
        return;
      }
      p_m_Rno3_7 = &this->m_Rno3_7;
      p_m_Rno2_6 = &this->m_Rno2_6;
      v11 = cCard::sysfileRead(this, &this->m_Rno2_6, &this->m_Rno3_7, 0);
      if ( v11 != 0xFFFFFFFF )
      {
        if ( v11 != 1 )
          return;
        this->ptr_sys_savedata_workareaPlus793_590 = (void *)*((_DWORD *)this->system_savedata_workarea_4E8 + 0x793);
      }
      ++this->m_Rno1_5;
      *p_m_Rno2_6 = 0;
      *p_m_Rno3_7 = 0;
      break;
    case 3u:
      DataFile = cCard::createSystemFile(this, &this->m_Slot_28[this->m_SlotNo_1C]);
LABEL_24:
      switch ( DataFile )
      {
        case 0xFFFFFFFE:
          this->m_ErrCode_20 = this->m_ResultCode_504;
          *(_WORD *)&this->m_Rno0_4 = 5;
          break;
        case 0xFFFFFFFF:
          this->m_ErrCode_20 = 0xFFFFFDFD;
          *(_WORD *)&this->m_Rno0_4 = 5;
          break;
        case 1:
          ++this->m_Rno1_5;
          *(_WORD *)&this->m_Rno2_6 = 0;
          break;
      }
      break;
    case 4u:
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
      *(_WORD *)&this->m_Rno2_6 = 0;
      break;
    case 0xAu:
      if ( OSGetTick() - dword_E22320 >= 3000 )
      {
        this->m_Status_10 |= 1u;
        Flags_SYSTEM_UnsetBit(SYS_CARD_ACCESS_IDX);
        cCard::cardMesSet(this, 0xCu, 0, 0);
        this->m_Rno1_5 = 0xC;
        dword_E222EC = 0;
      }
      break;
    case 0xBu:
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
          *(_DWORD *)&this->m_Rno0_4 = 4;
          byte_82C4EA = 0;
        }
      }
      break;
    case 0xCu:
      if ( (cMesCtrl.m_Msg_8[0].m_state_10 & 2) != 0 )
      {
        for ( j = 0; j < 0x10; ++j )
          MessageControl::Delete(&cMesCtrl, j);
        cCard::setMsgWindow(this, 1u, 0);
        *(_DWORD *)&this->m_Rno0_4 = 4;
        byte_82C4EA = 0;
      }
      break;
    default:
      return;
  }
}
// 82C4EA: using guessed type char byte_82C4EA;
// E222EC: using guessed type int dword_E222EC;
// E22320: using guessed type int dword_E22320;

//======================================================================
// cCard::errorDisp
// FO: 0x0055F920 | RVA: 0x00560520 | VA: 0x00960520 | address: VERIFIED
// 1.1.0 FO: 0x00560BC0 | RVA: 0x005617C0 | VA: 0x009617C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCard::errorDisp(cCard *this)
{
  char v2; // bl
  ID_UNIT *v3; // eax
  uint8_t m_Rno1_5; // al
  int m_ErrCode_20; // eax
  uint32_t m_aMode_14; // eax
  uint32_t v7; // eax
  int v8; // eax
  int i; // esi
  int v10; // eax
  int j; // esi
  int v12; // eax
  int k; // esi
  int v14; // edi
  uint32_t v15; // eax
  uint32_t v16; // ecx
  bool v17; // zf
  int m; // edi
  uint32_t v19; // eax
  int v20; // edi
  uint32_t v21; // eax
  int n; // edi
  ID_UNIT *v23; // eax
  uint32_t attr; // [esp+Ch] [ebp-4h]

  pG->Flags_SYSTEM_0_54 &= ~SYS_CARD_ACCESS;
  attr = 0x800000;
  v2 = 1;
  if ( this->m_aMode_14 != 2 )
  {
    if ( SLOBYTE(pG->CardStatus_4) >= 0 )
    {
      v3 = IDSystem::unitPtr(&IdSys, 1u, IDC_SSCRN_NEAR_1);
      v3->rev_flag_8A |= 0xFu;
    }
    else
    {
      Cockpit::msgWindow(&Cckpt, 0);
    }
  }
  m_Rno1_5 = this->m_Rno1_5;
  switch ( m_Rno1_5 )
  {
    case 0u:
      CoreSeCall(0x2Au, 0, 0, 0, 0);
      m_ErrCode_20 = this->m_ErrCode_20;
      cardcheck_1614 = 1;
      if ( m_ErrCode_20 > (int)-0x80u )
      {
        if ( m_ErrCode_20 != -6u && m_ErrCode_20 != -5u )
        {
          if ( m_ErrCode_20 == -3u )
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
      else if ( m_ErrCode_20 != -0x80u )
      {
        switch ( m_ErrCode_20 )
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
            v17 = this->m_aMode_14 == 2;
            this->field_58C = 0x2C;
            if ( !v17 )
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
      *(_WORD *)&this->m_Rno2_6 = 0;
      goto LABEL_173;
    case 1u:
      if ( (cMesCtrl.m_Msg_8[0].m_state_10 & 2) != 0 )
        this->m_Rno1_5 = m_Rno1_5 + 1;
      goto LABEL_173;
    case 2u:
      m_aMode_14 = this->m_aMode_14;
      if ( m_aMode_14 )
      {
        v7 = m_aMode_14 - 1;
        if ( v7 )
        {
          if ( v7 == 1 )
          {
            v8 = this->m_ErrCode_20;
            if ( v8 != 0xFFFFFDEC )
            {
              this->m_Rno0_4 = v8 == 0xFFFFFDFB ? 0 : 4;
              *(_WORD *)&this->m_Rno1_5 = 0;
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
        v10 = this->m_ErrCode_20;
        if ( v10 == 0xFFFFFDEA )
        {
          *(_DWORD *)&this->m_Rno0_4 = 4;
          for ( j = 0; j < 0x10; ++j )
            MessageControl::Delete(&cMesCtrl, j);
          return;
        }
        if ( v10 != 0xFFFFFDEC )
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
        v12 = this->m_ErrCode_20;
        if ( v12 == 0xFFFFFDE7 || v12 == 0xFFFFFDE6 )
        {
          CoreSeCall(4u, 0, 0, 0, 0);
          *(_DWORD *)&this->m_Rno0_4 = 4;
          for ( k = 0; k < 0x10; ++k )
            MessageControl::Delete(&cMesCtrl, k);
          return;
        }
        if ( v12 != 0xFFFFFDEC )
        {
          cCard::setMsgWindow(this, 0, 1);
          this->field_58C = 0x11;
LABEL_99:
          cCard::cardMesSet(this, this->field_58C, 0, 0x800000u);
          if ( SLOBYTE(pG->CardStatus_4) < 0 || (v17 = this->field_58C == 0x3D, cMesCtrl.m_Msg_8[0].m_cur_FA = 1, v17) )
            cMesCtrl.m_Msg_8[0].m_cur_FA = 0;
          ++this->m_Rno1_5;
          goto LABEL_173;
        }
        CoreSeCall(4u, 0, 0, 0, 0);
      }
      cCard::setMsgWindow(this, 0, 1);
      this->field_58C = 0x3D;
      goto LABEL_99;
    case 3u:
      if ( cMesCtrl.m_Msg_8[0].m_sel_F9 != 1 )
      {
        if ( cMesCtrl.m_Msg_8[0].m_sel_F9 != 2 )
          goto LABEL_173;
        v14 = this->m_ErrCode_20;
        this->m_ErrCode_20 = 0;
        dword_E222EC = 0;
        if ( v14 >= (int)0xFFFFFDEF && (v14 <= (int)0xFFFFFDF6 || v14 == 0xFFFFFFFA) )
        {
          SndAllStop();
          systemVISetBlack(1);
          VIFlush_nullsub();
          VIWaitForRetrace();
          OSResetSystem_nullsub_maybe();
        }
        v15 = this->m_aMode_14;
        if ( v15 == 1 && this->field_58C == 0x3D )
        {
          this->m_ErrCode_20 = 0xFFFFFDE5;
          *(_WORD *)&this->m_Rno0_4 = 5;
          goto LABEL_142;
        }
        v16 = this->field_58C;
        if ( v16 == 0x11 )
        {
          if ( v15 == 2 )
          {
            *(_WORD *)&this->m_Rno0_4 = 0x200;
            goto LABEL_142;
          }
          if ( v14 == 0xFFFFFDE4 )
          {
            *(_WORD *)&this->m_Rno0_4 = 0;
            goto LABEL_142;
          }
        }
        else
        {
          if ( v14 == 0xFFFFFFFD )
          {
            CoreSeCall(4u, 0, 0, 0, 0);
            v17 = this->m_aMode_14 == 2;
          }
          else
          {
            if ( v14 != 0xFFFFFDEB && v14 != 0xFFFFFDFC && v14 != 0xFFFFFDE8 )
            {
              if ( v15 == 2 && v16 == 0x3D )
              {
                CoreSeCall(5u, 0, 0, 0, 0);
                *(_WORD *)&this->m_Rno0_4 = 4;
                goto LABEL_142;
              }
              if ( v14 != 0xFFFFFDFF )
              {
                this->m_Rno1_5 = 0;
                if ( v15 == 2 )
                {
                  CoreSeCall(5u, 0, 0, 0, 0);
                  this->m_Rno0_4 = 0;
                  if ( v14 == 0xFFFFFDFE )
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
            v17 = v15 == 2;
          }
          if ( v17 )
          {
            *(_WORD *)&this->m_Rno0_4 = 0x200;
            goto LABEL_142;
          }
        }
        *(_WORD *)&this->m_Rno0_4 = 0xC801;
LABEL_142:
        *(_WORD *)&this->m_Rno2_6 = 0;
        for ( m = 0; m < 0x10; ++m )
          MessageControl::Delete(&cMesCtrl, m);
        goto LABEL_173;
      }
      v19 = this->m_aMode_14;
      v20 = this->m_ErrCode_20;
      *(_WORD *)&this->m_Rno1_5 = 0;
      this->m_Rno3_7 = 0;
      this->m_ErrCode_20 = 0;
      if ( (v19 == 1 || dword_E222EC)
        && (v20 == 0xFFFFFFFD
         || v20 == 0xFFFFFDE8
         || v20 == 0xFFFFFDEB
         || v20 == 0xFFFFFDFD
         || v20 == 0xFFFFFDFB
         || v20 == 0xFFFFFDFC
         || v20 == 0xFFFFFDFA) )
      {
        goto LABEL_170;
      }
      if ( v19 == 2 )
      {
        CoreSeCall(4u, 0, 0, 0, 0);
        if ( v20 == 0xFFFFFDFE )
        {
          this->m_Rno0_4 = 7;
          goto LABEL_171;
        }
        if ( v20 == 0xFFFFFDEC )
        {
          CoreSeCall(4u, 0, 0, 0, 0);
          *(_WORD *)&this->m_Rno0_4 = 0x200;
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
        *(_WORD *)&this->m_Rno0_4 = 0x601;
        goto LABEL_171;
      }
      if ( v20 == 0xFFFFFDEC )
      {
        CoreSeCall(4u, 0, 0, 0, 0);
        *(_WORD *)&this->m_Rno0_4 = 0xC801;
        goto LABEL_171;
      }
      if ( v20 == 0xFFFFFDFE )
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
      *(_WORD *)&this->m_Rno0_4 = 5;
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
          v23 = IDSystem::unitPtr(&IdSys, 0, IDC_SSCRN_NEAR_1);
          v23->rev_flag_8A |= 0xFu;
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
// E222EC: using guessed type int dword_E222EC;
// E224A8: using guessed type char cardcheck_1614;

//======================================================================
// cCard::inSlotCheck
// FO: 0x00560660 | RVA: 0x00561260 | VA: 0x00961260 | address: VERIFIED
// 1.1.0 FO: 0x00561900 | RVA: 0x00562500 | VA: 0x00962500 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCard::inSlotCheck(cCard *this)
{
  uint8_t *p_m_Rno2_6; // edi
  uint8_t m_Rno1_5; // cl
  int SysData; // eax
  int v5; // eax
  bool v6; // sf
  int v7; // eax
  int i; // edi
  int j; // edi
  uint32_t Status_8; // eax
  char m_sel_F9; // al
  int m_Rno2_6; // [esp+Ch] [ebp-4h]

  p_m_Rno2_6 = &this->m_Rno2_6;
  m_Rno2_6 = this->m_Rno2_6;
  m_Rno1_5 = this->m_Rno1_5;
  SysData = 0;
  switch ( m_Rno1_5 )
  {
    case 0u:
      cCard::setMsgWindow(this, 1u, 1);
      if ( SLOBYTE(pG->CardStatus_4) >= 0 )
        cCard::cardMesSet(this, 0x26u, 0, 0);
      else
        cCard::cardMesSet(this, 0x2Fu, 0, 0);
      this->m_ResultCode_504 = 0;
      this->m_Slot_28[0].Status_8 = 0;
      goto LABEL_6;
    case 1u:
      v5 = cCard::existCheck(this, this->m_SlotNo_1C, &this->m_Slot_28[this->m_SlotNo_1C]);
      v6 = v5 < 0;
      if ( !v5 )
        return;
      if ( v5 <= 0 )
        goto LABEL_12;
      goto LABEL_20;
    case 2u:
      v7 = cCard::mount(this, &this->m_Rno2_6, &this->m_Slot_28[this->m_SlotNo_1C]);
      goto LABEL_15;
    case 3u:
      v7 = cCard::verifyCheck(this, &this->m_Rno2_6, &this->m_Slot_28[this->m_SlotNo_1C]);
LABEL_15:
      v6 = v7 < 0;
      if ( !v7 )
        return;
      if ( v7 <= 0 )
      {
LABEL_12:
        if ( v6 )
        {
          this->m_ErrCode_20 = this->m_ResultCode_504;
          *(_WORD *)&this->m_Rno0_4 = 5;
        }
      }
      else
      {
        ++this->m_Rno1_5;
      }
      return;
    case 4u:
      if ( cCard::saveFileCheck(this, &this->m_Rno2_6, &this->m_Slot_28[this->m_SlotNo_1C]) )
        goto LABEL_20;
      return;
    case 5u:
      this->m_Slot_28[this->m_SlotNo_1C].Status_8 |= 0x200u;
      ++this->m_Rno1_5;
      return;
    case 6u:
      this->m_Rno1_5 = m_Rno1_5 + 1;
      return;
    case 7u:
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
          *(_WORD *)&this->m_Rno0_4 = 5;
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
        *p_m_Rno2_6 = 0;
        this->m_Rno3_7 = 0;
        *(_WORD *)&this->m_Rno0_4 = 2;
      }
      return;
    case 8u:
      Status_8 = this->m_Slot_28[this->m_SlotNo_1C].Status_8;
      if ( (Status_8 & 0x200) != 0 )
        goto LABEL_50;
      if ( (Status_8 & 4) != 0 )
      {
        this->m_ErrCode_20 = 0xFFFFFDF6;
        *(_WORD *)&this->m_Rno0_4 = 5;
      }
      else if ( (Status_8 & 0x2000) != 0 )
      {
        this->m_ErrCode_20 = 0xFFFFFDF2;
        *(_WORD *)&this->m_Rno0_4 = 5;
      }
      else
      {
LABEL_50:
        *p_m_Rno2_6 = 0;
        this->m_Rno3_7 = 0;
        *(_WORD *)&this->m_Rno0_4 = 8;
        dword_E222EC = 1;
      }
      return;
    case 0x64u:
      if ( SaveNoBak_1503 || NoSaveFlg )
      {
LABEL_6:
        this->m_Rno1_5 = 1;
      }
      else
      {
        this->m_ErrCode_20 = 0xFFFFFDEC;
        *(_WORD *)&this->m_Rno0_4 = 5;
      }
      return;
    case 0xC8u:
      *p_m_Rno2_6 = 0;
      this->m_Rno1_5 = 0xC9;
      this->field_59C = 1;
      return;
    case 0xC9u:
      if ( memoryCard_DataCheckDone(&this->m_Slot_28[this->m_SlotNo_1C], &this->m_Rno2_6) == 2 )
      {
        if ( this->field_598 == 0xFFFFFDEB )
        {
          this->m_ErrCode_20 = 0xFFFFFDEB;
          *(_WORD *)&this->m_Rno0_4 = 5;
        }
        else
        {
          this->m_Rno1_5 = 0;
        }
        cCard::setMsgWindow(this, 0, 0);
      }
      if ( !m_Rno2_6 && *p_m_Rno2_6 == 1 )
        cCard::setMsgWindow(this, 0, 1);
      return;
    case 0xCAu:
      m_sel_F9 = cMesCtrl.m_Msg_8[0].m_sel_F9;
      if ( cMesCtrl.m_Msg_8[0].m_sel_F9 != 1 )
        goto LABEL_62;
      this->m_Rno1_5 = 8;
      return;
    case 0xCBu:
      m_sel_F9 = cMesCtrl.m_Msg_8[0].m_sel_F9;
      if ( cMesCtrl.m_Msg_8[0].m_sel_F9 == 1 )
      {
        *(_WORD *)&this->m_Rno0_4 = 2;
        *p_m_Rno2_6 = 0;
        this->m_Rno3_7 = 0;
        cCard::setMsgWindow(this, 0, 0);
      }
      else
      {
LABEL_62:
        if ( m_sel_F9 == 2 )
        {
          *(_WORD *)&this->m_Rno0_4 = 0xC801;
          *p_m_Rno2_6 = 0;
          this->m_Rno3_7 = 0;
          cCard::setMsgWindow(this, 0, 0);
        }
      }
      return;
    case 0xCCu:
      if ( (cMesCtrl.m_Msg_8[0].m_state_10 & 2) != 0 )
      {
        this->m_Rno0_4 = 2;
        this->m_Rno1_5 = 0;
        *p_m_Rno2_6 = 0;
        this->m_Rno3_7 = 0;
        cCard::setMsgWindow(this, 0, 0);
        CoreSeCall(4u, 0, 0, 0, 0);
      }
      return;
    default:
      return;
  }
}
// 863A57: using guessed type char NoSaveFlg;
// E21D50: using guessed type int dword_E21D50;
// E222E4: using guessed type int SaveNoBak_1503;
// E222EC: using guessed type int dword_E222EC;
// E22324: using guessed type int dword_E22324;

//======================================================================
// cCard::dataSelect
// FO: 0x00560CB0 | RVA: 0x005618B0 | VA: 0x009618B0 | address: VERIFIED
// 1.1.0 FO: 0x00561F50 | RVA: 0x00562B50 | VA: 0x00962B50 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCard::dataSelect(cCard *this)
{
  int v1; // ebp
  cCard *v2; // esi
  cQloc *Qloc; // eax
  cQloc *v4; // eax
  cQloc *v5; // eax
  double v6; // st7
  double v7; // st6
  double v8; // st5
  double v9; // st3
  double v10; // st3
  double v11; // rt1
  double v12; // rt1
  double v13; // st5
  double v14; // st6
  double v15; // rt2
  int m_SlotNo_1C; // edx
  unsigned int v17; // eax
  CARD_SLOT_INFO_UnkStruct *unk_struct; // ecx
  unsigned int v19; // edi
  int v20; // edx
  int v21; // edx
  __int64 v22; // rax
  unsigned int v23; // esi
  unsigned __int64 v24; // rax
  char v25; // al
  ID_UNIT *v26; // eax
  int j; // edi
  CardID *v28; // edi
  char m_SaveNo_1D; // al
  uint8_t v30; // cl
  uint32_t Status_8; // eax
  uint32_t v32; // eax
  bool v33; // zf
  char m_sel_F9; // al
  int v35; // eax
  int k; // edi
  GLOBAL_WK *v37; // edx
  int v38; // eax
  uint32_t v39; // ecx
  GLOBAL_WK *v40; // edx
  int v41; // eax
  uint32_t v42; // ecx
  char v43; // cl
  int v44; // edi
  char v45; // al
  int v46; // eax
  int n; // edi
  char v48; // al
  int m; // edi
  char v50; // al
  __m128 v51; // [esp-70h] [ebp-7Ch] BYREF
  unsigned int v52; // [esp-60h] [ebp-6Ch]
  int i; // [esp-54h] [ebp-60h]
  cCard *v54; // [esp-50h] [ebp-5Ch]
  uint32_t system_savedata_workarea_4E8; // [esp-4Ch] [ebp-58h]
  float v56; // [esp-48h] [ebp-54h]
  float v57; // [esp-44h] [ebp-50h]
  unsigned int v58; // [esp-40h] [ebp-4Ch]
  uint8_t m_Rno1_5; // [esp-39h] [ebp-45h]
  cQlocMouseState v60; // [esp-38h] [ebp-44h] BYREF
  int v61; // [esp+0h] [ebp-Ch]
  void *v62; // [esp+4h] [ebp-8h]
  void *retaddr; // [esp+Ch] [ebp+0h]

  v61 = v1;
  v62 = retaddr;
  v2 = this;
  v33 = this->m_aMode_14 == 0;
  v54 = this;
  if ( v33 && !this->m_SaveDataNum_1E )
  {
    this->m_ErrCode_20 = 0xFFFFFDE7;
    *(_WORD *)&this->m_Rno0_4 = 5;
    return;
  }
  Qloc = cQloc::GetQloc();
  cQloc::CopyStateMouse(Qloc, &v60);
  v4 = cQloc::GetQloc();
  cQloc::transformMouse(v4, &v51);
  v56 = v51.m128_f32[0];
  v57 = _mm_shuffle_ps(v51, v51, 0x55).m128_f32[0];
  if ( iLastUsedController != ControllerType_Mouse )
    goto LABEL_37;
  v5 = cQloc::GetQloc();
  cQloc::renderMouse(v5);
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
  m_Rno1_5 = v2->m_Rno1_5;
  switch ( m_Rno1_5 )
  {
    case 0u:
      if ( pG->CardLastSaveNo_mb_8 != SaveNoBak_1503 || pG->glunk_field_C )
      {
        m_SlotNo_1C = v2->m_SlotNo_1C;
        v17 = 0;
        unk_struct = v2->m_Slot_28[m_SlotNo_1C].unk_struct;
        do
        {
          if ( (unk_struct->flag_0[0] & 1) != 0 )
          {
            v19 = (char)v17 + 1;
            v2->m_SaveNo_1D = v17;
            v58 = v19;
            if ( v19 < 0x14 )
            {
              v20 = 0x64 * m_SlotNo_1C;
              for ( i = v20; ; v20 = i )
              {
                if ( (v2->m_Slot_28[0].unk_struct[0].flag_0[v19 + v20] & 1) != 0 )
                {
                  v21 = 0xCAFC * v2->m_SaveNo_1D;
                  system_savedata_workarea_4E8 = (uint32_t)v2->system_savedata_workarea_4E8;
                  v22 = HapOSCalendarTimeToTicks((int *)(v21 + system_savedata_workarea_4E8 + 0x1EF0));
                  v23 = HIDWORD(v22);
                  v52 = v22;
                  v24 = HapOSCalendarTimeToTicks((int *)(0xCAFC * v19 + system_savedata_workarea_4E8 + 0x1EF0));
                  if ( __PAIR64__(v23, v52) >= v24 )
                  {
                    v19 = v58;
                    v2 = v54;
                  }
                  else
                  {
                    v25 = v58;
                    v2 = v54;
                    v54->m_SaveNo_1D = v58;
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
        v2->m_SaveNo_1D = 0;
      }
      else
      {
        v2->m_SaveNo_1D = pG->CardLastSelNo_2;
      }
LABEL_53:
      v2->m_Rno1_5 = m_Rno1_5 + 1;
      v2->m_Status_10 |= 2u;
      if ( v2->m_aMode_14 != 2 )
      {
        if ( SLOBYTE(pG->CardStatus_4) >= 0 )
        {
          v26 = IDSystem::unitPtr(&IdSys, 1u, IDC_SSCRN_NEAR_1);
          v26->rev_flag_8A |= 0xFu;
        }
        else
        {
          Cockpit::msgWindow(&Cckpt, 0);
        }
      }
      for ( j = 0; j < 0x10; ++j )
        MessageControl::Delete(&cMesCtrl, j);
      goto LABEL_59;
    case 1u:
LABEL_59:
      v28 = g_id;
      if ( !g_id->m_act_flag_20 )
      {
        if ( (Key.btn_rep_30.lo & (LO_KEY_U|LO_KEY_D)) != 0 )
        {
          if ( (Key.btn_rep_30.lo & LO_KEY_U) != 0 )
          {
            --v2->m_SaveNo_1D;
            v28->m_act_flag_20 = 1;
            SndCall(0, 0x2Fu, 0, 0, 0, 0);
          }
          else if ( KeyRepCheck_0(KEY_D) )
          {
            ++v2->m_SaveNo_1D;
            v28->m_act_flag_20 = 2;
            SndCall(0, 0x2Cu, 0, 0, 0, 0);
          }
          m_SaveNo_1D = v2->m_SaveNo_1D;
          if ( m_SaveNo_1D >= 0 )
          {
            if ( m_SaveNo_1D <= 0x13 )
              v2->m_SaveNo_1D = m_SaveNo_1D;
            else
              v2->m_SaveNo_1D = 0;
          }
          else
          {
            v2->m_SaveNo_1D = 0x13;
          }
        }
        else if ( Key.btn_trg_20.hi & HI_KEY_MINUS | Key.btn_trg_20.lo & LO_KEY_CANCEL )
        {
          if ( v2->m_aMode_14 == 1 )
          {
            *(_DWORD *)&v2->m_Rno0_4 = 0x205;
          }
          else
          {
            v2->m_ErrCode_20 = 0xFFFFFDE4;
            *(_WORD *)&v2->m_Rno0_4 = 5;
          }
        }
        else if ( KeyTrgCheck_0(KEY_OK)
               && ((v60.buttonsRaw_hi_18 & 0x200) == 0 || v56 > 158.0 && v56 < 320.0 && v57 < -63.0 && v57 > -81.0) )
        {
          ++v2->m_Rno1_5;
          *(_WORD *)&v2->m_Rno2_6 = 0;
        }
      }
      goto LABEL_158;
    case 2u:
      v30 = v2->m_SlotNo_1C;
      system_savedata_workarea_4E8 = v2->m_Slot_28[v30].unk_struct[0].flag_0[v2->m_SaveNo_1D];
      if ( system_savedata_workarea_4E8 )
      {
        if ( v2->m_aMode_14 == 1 )
        {
          v2->m_Rno1_5 = 3;
          if ( v30 != 2 )
          {
            Status_8 = v2->m_Slot_28[v30].Status_8;
            if ( (Status_8 & 0x200) == 0 )
            {
              if ( (Status_8 & 4) != 0 )
              {
                v2->m_ErrCode_20 = 0xFFFFFDF6;
                *(_WORD *)&v2->m_Rno0_4 = 5;
              }
              else if ( (Status_8 & 0x2000) != 0 )
              {
                v2->m_ErrCode_20 = 0xFFFFFDF2;
                *(_WORD *)&v2->m_Rno0_4 = 5;
              }
            }
          }
        }
        else if ( (system_savedata_workarea_4E8 & 2) != 0 )
        {
          v2->m_ErrCode_20 = 0xFFFFFDFE;
          *(_WORD *)&v2->m_Rno0_4 = 5;
        }
        else
        {
          v2->m_Rno1_5 = 5;
        }
      }
      else if ( v2->m_aMode_14 == 1 )
      {
        v2->m_Rno1_5 = 4;
        if ( v30 == 2 )
          goto LABEL_158;
        v32 = v2->m_Slot_28[v30].Status_8;
        if ( (v32 & 0x200) != 0 )
        {
          if ( (v32 & 4) != 0 )
          {
            v2->m_ErrCode_20 = 0xFFFFFDF5;
            *(_WORD *)&v2->m_Rno0_4 = 5;
            goto LABEL_158;
          }
          v33 = (v2->m_Slot_28[v30].Status_8 & 0x2000) == 0;
        }
        else
        {
          if ( (v32 & 4) != 0 )
          {
            v2->m_ErrCode_20 = 0xFFFFFDFF;
            *(_WORD *)&v2->m_Rno0_4 = 5;
            goto LABEL_158;
          }
          if ( (v32 & 0x2000) != 0 )
          {
            v2->m_ErrCode_20 = 0xFFFFFDF3;
            *(_WORD *)&v2->m_Rno0_4 = 5;
            goto LABEL_158;
          }
          if ( (v32 & 0x20000) != 0 )
          {
            v2->m_ErrCode_20 = 0xFFFFFDF5;
            *(_WORD *)&v2->m_Rno0_4 = 5;
            goto LABEL_158;
          }
          v33 = (v32 & 0x40000) == 0;
        }
        if ( !v33 )
        {
          v2->m_ErrCode_20 = 0xFFFFFDF1;
          *(_WORD *)&v2->m_Rno0_4 = 5;
        }
      }
      else
      {
        v2->m_Rno1_5 = 1;
      }
      goto LABEL_158;
    case 3u:
      cCard::setMsgWindow(v2, 1u, 1);
      cCard::cardMesSet(v2, 0x13u, 0, 0);
      goto LABEL_110;
    case 4u:
      cCard::setMsgWindow(v2, 1u, 1);
      cCard::cardMesSet(v2, 0x10u, 0, 0);
      goto LABEL_110;
    case 5u:
      cCard::setMsgWindow(v2, 1u, 1);
      if ( (pG->CardStatus_4 & 0x100) != 0 )
        cCard::cardMesSet(v2, 0x47u, 0, 0);
      else
        cCard::cardMesSet(v2, 0x12u, 0, 0);
LABEL_110:
      cMesCtrl.m_Msg_8[0].m_cur_FA = 1;
      v2->m_Rno1_5 = 6;
      goto LABEL_158;
    case 6u:
      v33 = !KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL);
      m_sel_F9 = 2;
      if ( v33 )
        m_sel_F9 = cMesCtrl.m_Msg_8[0].m_sel_F9;
      v35 = m_sel_F9 - 1;
      if ( v35 )
      {
        if ( v35 != 1 )
          goto LABEL_158;
        CoreSeCall(5u, 0, 0, 0, 0);
        v2->m_Rno1_5 = 1;
        for ( k = 0; k < 0x10; ++k )
          MessageControl::Delete(&cMesCtrl, k);
LABEL_121:
        cCard::setMsgWindow(v2, 1u, 0);
        goto LABEL_158;
      }
      if ( v2->m_aMode_14 )
      {
        CoreSeCall(4u, 0, 0, 0, 0);
        v40 = pG;
        if ( pG->Rno0_20 )
        {
          v41 = v2->m_SaveNo_1D;
          v42 = v2->m_Slot_28[v2->m_SlotNo_1C].unk_struct[0].flag_0[v41];
          if ( (v42 & 1) != 0 && (v42 & 2) == 0 )
          {
            if ( HIBYTE(pG->curRoomId_4FAC) == 5 )
            {
              if ( v2->system_savedata_workarea_4E8[0xCAFC * v41 + 0x1F39] != 5 )
                goto LABEL_145;
            }
            else
            {
              if ( v2->system_savedata_workarea_4E8[0xCAFC * v41 + 0x1F39] == 5 )
                goto LABEL_145;
              v40 = pG;
            }
          }
        }
        if ( v40->Rno0_20
          || (v40->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0
          || v2->system_savedata_workarea_4E8[0xCAFC * v2->m_SaveNo_1D + 0x1F39] == 5 )
        {
          goto LABEL_146;
        }
LABEL_145:
        cCard::setMsgWindow(v2, 1u, 1);
        cCard::cardMesSet(v2, 0x31u, 0, 0);
        goto LABEL_134;
      }
      CoreSeCall(0x38u, 0, 0, 0, 0);
      v37 = pG;
      if ( pG->Rno0_20 )
      {
        v38 = v2->m_SaveNo_1D;
        v39 = v2->m_Slot_28[v2->m_SlotNo_1C].unk_struct[0].flag_0[v38];
        if ( (v39 & 1) != 0 && (v39 & 2) == 0 )
        {
          if ( HIBYTE(pG->curRoomId_4FAC) == 5 )
          {
            if ( v2->system_savedata_workarea_4E8[0xCAFC * v38 + 0x1F39] == 5 )
              goto LABEL_130;
          }
          else if ( v2->system_savedata_workarea_4E8[0xCAFC * v38 + 0x1F39] != 5 )
          {
            v37 = pG;
            goto LABEL_130;
          }
LABEL_133:
          cCard::setMsgWindow(v2, 1u, 1);
          cCard::cardMesSet(v2, 0x30u, 0, 0);
LABEL_134:
          cMesCtrl.m_Msg_8[0].m_cur_FA = 1;
          v2->m_Rno1_5 = 8;
          goto LABEL_158;
        }
      }
LABEL_130:
      if ( !v37->Rno0_20
        && (v37->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0
        && v2->system_savedata_workarea_4E8[0xCAFC * v2->m_SaveNo_1D + 0x1F39] != 5 )
      {
        goto LABEL_133;
      }
LABEL_146:
      v43 = v2->m_SaveNo_1D;
      *(_DWORD *)&v2->m_Rno0_4 = 3;
      pG->CardLastSelNo_2 = v43;
      pG->CardLastSaveNo_mb_8 = SaveNoBak_1503;
      v44 = 0;
      pG->glunk_field_C = 0;
      do
        MessageControl::Delete(&cMesCtrl, v44++);
      while ( v44 < 0x10 );
LABEL_158:
      v50 = v2->m_SaveNo_1D;
      if ( v50 >= 0 )
      {
        if ( v50 > 0x13 )
          v50 = 0x13;
      }
      else
      {
        v50 = 0;
      }
      v2->m_SaveNo_1D = v50;
      return;
    case 8u:
      v33 = !KeyTrgCheck_0((KEY_BTNS)0x200040000000uLL);
      v45 = 2;
      if ( v33 )
        v45 = cMesCtrl.m_Msg_8[0].m_sel_F9;
      v46 = v45 - 1;
      if ( !v46 )
      {
        CoreSeCall(0x38u, 0, 0, 0, 0);
        v48 = v2->m_SaveNo_1D;
        *(_DWORD *)&v2->m_Rno0_4 = 3;
        pG->CardLastSelNo_2 = v48;
        for ( m = 0; m < 0x10; ++m )
          MessageControl::Delete(&cMesCtrl, m);
        goto LABEL_158;
      }
      if ( v46 != 1 )
        goto LABEL_158;
      CoreSeCall(5u, 0, 0, 0, 0);
      v2->m_Rno1_5 = 1;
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
// E222E4: using guessed type int SaveNoBak_1503;

//======================================================================
// cCard::firstCheck10
// FO: 0x00561900 | RVA: 0x00562500 | VA: 0x00962500 | address: VERIFIED
// 1.1.0 FO: 0x00562BA0 | RVA: 0x005637A0 | VA: 0x009637A0 | code: changed
// called by: nobody found
//======================================================================
void __thiscall cCard::firstCheck10(cCard *this)
{
  char *system_savedata_workarea_4E8; // esi
  int v3; // eax
  uint8_t brightness_A; // cl
  int i; // esi

  system_savedata_workarea_4E8 = this->system_savedata_workarea_4E8;
  sprintf(this->m_Name_530, "%s", "bh4_system");
  switch ( this->m_Rno1_5 )
  {
    case 0u:
      this->m_Timer_4FC = 30.0;
      this->m_Timer_4FC = 1.0 - pG->deltaTime_70 + 30.0;
      if ( this->m_SlotNo_1C != 2 )
        cCard::cardMesSet(this, 8u, 0, 0);
      ++this->m_Rno1_5;
      this->m_RetryCtr_1F = 0;
      break;
    case 1u:
      v3 = cCard::sysfileRead(this, &this->m_Rno2_6, &this->m_Rno3_7, 1);
      if ( v3 == 1 )
      {
        ++this->m_Rno1_5;
      }
      else if ( v3 == 0xFFFFFFFF )
      {
        this->m_Rno1_5 = 3;
      }
      break;
    case 2u:
      qmemcpy(pSys, system_savedata_workarea_4E8 + 0x1E48, 0xA0u);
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
      brightness_A = pSys->brightness_A;
      pSys->brightness_A = 0x40;
      ++this->m_Rno1_5;
      byte_E224A9 = brightness_A;
      break;
    case 3u:
      if ( FixedFrame::operator==(&this->m_Timer_4FC, 0) )
      {
        for ( i = 0; i < 0x10; ++i )
          MessageControl::Delete(&cMesCtrl, i);
        if ( this->m_SlotNo_1C == 2 )
          this->m_Rno0_4 = 3;
        else
          ++this->m_Rno0_4;
        *(_WORD *)&this->m_Rno1_5 = 0;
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
// E224A9: using guessed type char byte_E224A9;

//======================================================================
// cCard::createSysfile
// FO: 0x00561B40 | RVA: 0x00562740 | VA: 0x00962740 | address: VERIFIED
// 1.1.0 FO: 0x00562ED0 | RVA: 0x00563AD0 | VA: 0x00963AD0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCard::createSysfile(cCard *this)
{
  int i; // edi
  int SystemFile; // eax
  int j; // edi
  bool v5; // zf
  float v6; // [esp+4h] [ebp-4h]

  sprintf(this->m_Name_530, "bh4_system");
  switch ( this->m_Rno1_5 )
  {
    case 0u:
      cCard::cardMesSet(this, 0x2Cu, 0, 0x800000u);
      cMesCtrl.m_Msg_8[0].m_cur_FA = 0;
      ++this->m_Rno1_5;
      if ( this->m_aMode_14 != 2 )
        cCard::setMsgWindow(this, 0, 1);
      goto LABEL_4;
    case 1u:
LABEL_4:
      if ( cMesCtrl.m_Msg_8[0].m_sel_F9 == 1 )
      {
        *(_WORD *)&this->m_Rno1_5 = 5;
        this->m_Rno3_7 = 0;
      }
      else
      {
        if ( cMesCtrl.m_Msg_8[0].m_sel_F9 != 2 )
          return;
        CoreSeCall(5u, 0, 0, 0, 0);
        this->m_ErrCode_20 = 0xFFFFFDF8;
        *(_DWORD *)&this->m_Rno0_4 = 0x205;
        for ( i = 0; i < 0x10; ++i )
          MessageControl::Delete(&cMesCtrl, i);
      }
      if ( this->m_aMode_14 != 2 )
        cCard::setMsgWindow(this, 0, 0);
      return;
    case 2u:
      SystemFile = cCard::createSystemFile(this, &this->m_Slot_28[this->m_SlotNo_1C]);
      switch ( SystemFile )
      {
        case 0xFFFFFFFE:
          this->m_ErrCode_20 = this->m_ResultCode_504;
          *(_WORD *)&this->m_Rno0_4 = 5;
          break;
        case 0xFFFFFFFF:
          this->m_ErrCode_20 = 0xFFFFFDFB;
          *(_WORD *)&this->m_Rno0_4 = 5;
          break;
        case 1:
          ++this->m_Rno1_5;
          *(_WORD *)&this->m_Rno2_6 = 0;
          break;
      }
      return;
    case 3u:
      this->m_Rno3_7 = 0;
      *(_WORD *)&this->m_Rno1_5 = 6;
      return;
    case 4u:
      v6 = this->m_Timer_4FC - pG->deltaTime_70;
      this->m_Timer_4FC = v6;
      if ( v6 <= 0.0 )
      {
        for ( j = 0; j < 0x10; ++j )
          MessageControl::Delete(&cMesCtrl, j);
        Flags_SYSTEM_UnsetBit(SYS_CARD_ACCESS_IDX);
        v5 = this->m_aMode_14 == 2;
        *(_WORD *)&this->m_Rno1_5 = 0;
        this->m_Rno3_7 = 0;
        this->m_Rno0_4 = !v5 ? 0 : 4;
        dword_E21D50 |= 0x200u;
        this->m_Slot_28[this->m_SlotNo_1C].Status_8 |= 0x200u;
      }
      return;
    case 5u:
      CoreSeCall(4u, 0, 0, 0, 0);
      cCard::cardMesSet(this, 0x27u, 0, 0);
      pG->Flags_SYSTEM_0_54 |= SYS_CARD_ACCESS;
      *(_WORD *)&this->m_Rno1_5 = 2;
      this->m_Rno3_7 = 0;
      dword_E22320 = OSGetTick();
      return;
    case 6u:
      if ( OSGetTick() - dword_E22320 >= 0xBB8 )
      {
        *(_WORD *)&this->m_Rno1_5 = 4;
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
// 82C4EA: using guessed type char byte_82C4EA;
// E21D50: using guessed type int dword_E21D50;
// E222EC: using guessed type int dword_E222EC;
// E22320: using guessed type int dword_E22320;

//======================================================================
// cCard::MainLoop
// FO: 0x00561E70 | RVA: 0x00562A70 | VA: 0x00962A70 | address: VERIFIED
// 1.1.0 FO: 0x00563200 | RVA: 0x00563E00 | VA: 0x00963E00 | code: same
// called by: CardMainTask
//======================================================================
void __thiscall cCard::MainLoop(cCard *this, access_mode mode)
{
  GLOBAL_WK *v4; // ecx
  float modea; // [esp+18h] [ebp+8h]
  float modeb; // [esp+18h] [ebp+8h]

  if ( !cCard::initialize(pCard, mode) )
    *(_WORD *)&this->m_Rno0_4 = 0x204;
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
      v4 = pG;
      modea = pG->deltaTime_70 + 0.0;
      if ( modea <= (double)this->m_StrTimer_500
        || (modeb = 0.0 - pG->deltaTime_70, modeb >= (double)this->m_StrTimer_500) )
      {
        this->m_StrTimer_500 = this->m_StrTimer_500 - pG->deltaTime_70;
      }
      else
      {
        this->m_StrTimer_500 = 1900.0;
        this->m_StrTimer_500 = 1.0 - v4->deltaTime_70 + 1900.0;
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
void __cdecl __noreturn CardMainTask(access_mode mode)
{
  cCard *v1; // eax
  cCard *v2; // esi
  cCard *v3; // esi

  pG->Flags_STATUS_3_5028[0] |= STA_TYPEWRITER;
  if ( mode == save )
    DC.m_data_ctrl_flag_A05 = 0;
  v1 = (cCard *)mem_calloc(0x5A0u, 0, 0, 1, 0xDu);
  v2 = v1;
  if ( v1 )
  {
    v1->m_Timer_4FC = 0.0;
    v1->m_StrTimer_500 = 0.0;
    cDataSwap::cDataSwap(&v1->m_DataSwap_570);
    if ( !g_SteamRemoteStorage )
      g_SteamRemoteStorage = SteamRemoteStorage();
    pCard = v2;
  }
  else
  {
    pCard = 0;
  }
  g_id = (CardID *)operator new(0x84u);
  cCard::MainLoop(pCard, mode);
  v3 = pCard;
  if ( pCard )
  {
    cDataSwap::cDataSwap_dtor_nullsub(&pCard->m_DataSwap_570);
    Mem_free(v3);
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
// E22358: using guessed type int g_SteamRemoteStorage;
// 1310DA4: using guessed type int SteamRemoteStorage(void);

//======================================================================
// CardLoad
// FO: 0x005621C0 | RVA: 0x00562DC0 | VA: 0x00962DC0 | address: VERIFIED
// 1.1.0 FO: 0x00563550 | RVA: 0x00564150 | VA: 0x00964150 | code: same
// called by: retry_load_menu, titleAda, titleMain
//======================================================================
bool __cdecl CardLoad(bool loadLastCheckpoint_mb)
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
//======================================================================
void __cdecl CardSave(uint32_t terminal_no, uint32_t attr)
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
void __cdecl CardSysSave()
{
  if ( !NoSaveFlg )
  {
    pG->CardStatus_4 |= 0x98u;
    TaskExec(1u, (TASK_FUNC)CardMainTask, (void *)1);
    TaskSleep(1u);
  }
}
// 863A57: using guessed type char NoSaveFlg;

//======================================================================
// CardFirstCheck
// FO: 0x00562310 | RVA: 0x00562F10 | VA: 0x00962F10 | address: VERIFIED
// 1.1.0 FO: 0x005636A0 | RVA: 0x005642A0 | VA: 0x009642A0 | code: same
// called by: titleStart
//======================================================================
void __cdecl CardFirstCheck()
{
  TaskExec(1u, (TASK_FUNC)CardMainTask, (void *)2);
  pRK->MemcardCheckDone_90 = 0;
  byte_E22300 = 1;
}
// E22300: using guessed type char byte_E22300;

//======================================================================
// call_sqrt_562F40
// FO: 0x00562340 | RVA: 0x00562F40 | VA: 0x00962F40 | address: VERIFIED
// 1.1.0 FO: 0x005636D0 | RVA: 0x005642D0 | VA: 0x009642D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __cdecl call_sqrt_562F40(float a1)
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
wchar_t *__cdecl wrap_wcsstr_562F60(const wchar_t *Str, const wchar_t *SubStr)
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
// 806F3A: using guessed type char pzzlActive;

//======================================================================
// set_iLastUsedController_562F80
// FO: 0x00562380 | RVA: 0x00562F80 | VA: 0x00962F80 | address: VERIFIED
// 1.1.0 FO: 0x00563710 | RVA: 0x00564310 | VA: 0x00964310 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
ControllerType __cdecl set_iLastUsedController_562F80(ControllerType a1)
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
int __cdecl set_lastUsedControllerID_562F90(int a1)
{
  lastUsedControllerID = a1;
  return a1;
}
// 863A5C: using guessed type int lastUsedControllerID;

//======================================================================
// set_byte_863A59_562FA0
// FO: 0x005623A0 | RVA: 0x00562FA0 | VA: 0x00962FA0 | address: VERIFIED
// 1.1.0 FO: 0x00563730 | RVA: 0x00564330 | VA: 0x00964330 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __cdecl set_byte_863A59_562FA0(char a1)
{
  byte_863A59 = a1;
  return a1;
}
// 863A59: using guessed type char byte_863A59;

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
// 863A5A: using guessed type char isBottleCap;

//======================================================================
// sub_562FC0
// FO: 0x005623C0 | RVA: 0x00562FC0 | VA: 0x00962FC0 | address: VERIFIED
// 1.1.0 FO: 0x00563750 | RVA: 0x00564350 | VA: 0x00964350 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_562FC0(_DWORD **this)
{
  return (*(int (__stdcall **)(_DWORD))(**(this + 0x18) + 0x20))(*(this + 0x18));
}

//======================================================================
// sub_562FD0
// FO: 0x005623D0 | RVA: 0x00562FD0 | VA: 0x00962FD0 | address: VERIFIED
// 1.1.0 FO: 0x00563760 | RVA: 0x00564360 | VA: 0x00964360 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_562FD0(_DWORD **this)
{
  return (*(int (__stdcall **)(_DWORD))(**(this + 0x18) + 0x1C))(*(this + 0x18));
}

//======================================================================
// field_set_0x18_562FE0
// FO: 0x005623E0 | RVA: 0x00562FE0 | VA: 0x00962FE0 | address: VERIFIED
// 1.1.0 FO: 0x00563770 | RVA: 0x00564370 | VA: 0x00964370 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_set_0x18_562FE0(_DWORD *this, int a2)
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
// 866C30: using guessed type char byte_866C30;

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
//======================================================================
int __thiscall field_set_0x24_563020(_DWORD *this, int a2)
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
double __cdecl NormalizeWithDeadzone(__int16 a1, __int16 a2)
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
// E2235C: using guessed type float flt_E2235C;

