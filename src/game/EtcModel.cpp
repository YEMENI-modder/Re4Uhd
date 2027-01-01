// game/EtcModel.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 167 | FO 0x00216B10 .. 0x006FCA70

#include "bio4.h"

// ---- Globals used only by this file ----
uint8_t etc_day_rgb[17][3] = // EXE VA 0x00C028A8 (1.1.0: 0x00C038A8) VERIFIED
{
  { 0u, 0u, 0u },
  { 90u, 90u, 90u },
  { 0u, 0u, 0u },
  { 90u, 90u, 90u },
  { 0u, 0u, 0u },
  { 0u, 0u, 0u },
  { 0u, 0u, 0u },
  { 90u, 90u, 90u },
  { 0u, 0u, 0u },
  { 50u, 50u, 50u },
  { 32u, 32u, 32u },
  { 32u, 32u, 32u },
  { 32u, 32u, 32u },
  { 32u, 32u, 32u },
  { 30u, 30u, 30u },
  { 40u, 40u, 40u },
  { 50u, 50u, 50u }
};
uint8_t etc_night_rgb[17][3] = // EXE VA 0x00C028DC (1.1.0: 0x00C038DC) VERIFIED
{
  { 0u, 0u, 0u },
  { 50u, 50u, 50u },
  { 0u, 0u, 0u },
  { 16u, 16u, 16u },
  { 0u, 0u, 0u },
  { 0u, 0u, 0u },
  { 0u, 0u, 0u },
  { 90u, 90u, 90u },
  { 0u, 0u, 0u },
  { 16u, 16u, 16u },
  { 32u, 32u, 32u },
  { 32u, 32u, 32u },
  { 32u, 32u, 32u },
  { 32u, 32u, 32u },
  { 30u, 30u, 30u },
  { 40u, 40u, 40u },
  { 50u, 50u, 50u }
};
uint8_t etc_day2_rgb[17][3] = // EXE VA 0x00C02910 (1.1.0: 0x00C03910) VERIFIED
{
  { 0u, 0u, 0u },
  { 45u, 45u, 45u },
  { 0u, 0u, 0u },
  { 40u, 40u, 40u },
  { 0u, 0u, 0u },
  { 0u, 0u, 0u },
  { 0u, 0u, 0u },
  { 90u, 90u, 90u },
  { 0u, 0u, 0u },
  { 30u, 30u, 30u },
  { 32u, 32u, 32u },
  { 32u, 32u, 32u },
  { 32u, 32u, 32u },
  { 32u, 32u, 32u },
  { 30u, 30u, 30u },
  { 40u, 40u, 40u },
  { 50u, 50u, 50u }
};
uint8_t etc_day3_rgb[17][3] = // EXE VA 0x00C02944 (1.1.0: 0x00C03944) VERIFIED
{
  { 0u, 0u, 0u },
  { 64u, 64u, 64u },
  { 0u, 0u, 0u },
  { 64u, 64u, 64u },
  { 0u, 0u, 0u },
  { 0u, 0u, 0u },
  { 0u, 0u, 0u },
  { 90u, 90u, 90u },
  { 0u, 0u, 0u },
  { 40u, 40u, 40u },
  { 32u, 32u, 32u },
  { 32u, 32u, 32u },
  { 32u, 32u, 32u },
  { 32u, 32u, 32u },
  { 30u, 30u, 30u },
  { 40u, 40u, 40u },
  { 50u, 50u, 50u }
};
uint8_t etc_day4_rgb[17][3] = // EXE VA 0x00C02978 (1.1.0: 0x00C03978) VERIFIED
{
  { 0u, 0u, 0u },
  { 80u, 80u, 80u },
  { 0u, 0u, 0u },
  { 80u, 80u, 80u },
  { 0u, 0u, 0u },
  { 0u, 0u, 0u },
  { 0u, 0u, 0u },
  { 90u, 90u, 90u },
  { 0u, 0u, 0u },
  { 70u, 70u, 70u },
  { 32u, 32u, 32u },
  { 40u, 40u, 40u },
  { 20u, 20u, 20u },
  { 32u, 32u, 32u },
  { 30u, 30u, 30u },
  { 40u, 40u, 40u },
  { 50u, 50u, 50u }
};
float flt_8039B0 = 1.5707964; // weak | EXE VA 0x00C029B0 (1.1.0: 0x00C039B0) VERIFIED
uint32_t g_LastNo; // EXE VA 0x00C54F60 (1.1.0: 0x00C587E0) LIKELY
uint32_t g_addr; // EXE VA 0x00C54F64 (1.1.0: 0x00C587E4) LIKELY
uint32_t g_Etc_das_addr[106]; // EXE VA 0x00C54F68 (1.1.0: 0x00C587E8) LIKELY
cEtcTbl g_EtcTbl[64]; // EXE VA 0x00C55110 (1.1.0: 0x00C58990) LIKELY
float flt_858C90; // weak | EXE VA 0x00C55410 (1.1.0: 0x00C58C90) VERIFIED

//======================================================================
// cEtcTbl::Init
// FO: 0x00216B10 | RVA: 0x00217710 | VA: 0x00617710 | address: VERIFIED
// 1.1.0 FO: 0x00216C40 | RVA: 0x00217840 | VA: 0x00617840 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cEtcTbl::Init(cEtcTbl *this)
{
  this->m_use_0 = 0;
  this->m_pEts_4 = 0;
  this->m_pPtr_8 = 0;
}

//======================================================================
// cEtcTbl::isUse
// FO: 0x00216B20 | RVA: 0x00217720 | VA: 0x00617720 | address: VERIFIED
// 1.1.0 FO: 0x00216C50 | RVA: 0x00217850 | VA: 0x00617850 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL cEtcTbl::isUse(cEtcTbl *this)
{
  return this->m_use_0;
}

//======================================================================
// cEtcTbl::getPtr
// FO: 0x00216B30 | RVA: 0x00217730 | VA: 0x00617730 | address: VERIFIED
// 1.1.0 FO: 0x00216C60 | RVA: 0x00217860 | VA: 0x00617860 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void *cEtcTbl::getPtr(cEtcTbl *this)
{
  return this->m_pPtr_8;
}

//======================================================================
// cEtcTbl::getEts
// FO: 0x00216B40 | RVA: 0x00217740 | VA: 0x00617740 | address: VERIFIED
// 1.1.0 FO: 0x00216C70 | RVA: 0x00217870 | VA: 0x00617870 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
ETS_DATA *cEtcTbl::getEts(cEtcTbl *this)
{
  return this->m_pEts_4;
}

//======================================================================
// cEtcTbl::RegistData
// FO: 0x00216B50 | RVA: 0x00217750 | VA: 0x00617750 | address: VERIFIED
// 1.1.0 FO: 0x00216C80 | RVA: 0x00217880 | VA: 0x00617880 | code: same
// called by: EtcModelSet
// call: __thiscall
//======================================================================
BOOL cEtcTbl::RegistData(cEtcTbl *this, ETS_DATA *pEts, void *pPtr)
{
  if ( this->m_use_0 )
  {
    cLog::err_nullsubver(
      0,
      0,
      "cEtcTbk::RegistData() : No[%2x] is already used.(id=%2x)",
      pEts->EtcModelNo_2,
      pEts->EtcModelId_0);
    return 0;
  }
  else
  {
    this->m_pEts_4 = pEts;
    this->m_use_0 = 1;
    this->m_pPtr_8 = pPtr;
    return 1;
  }
}

//======================================================================
// getRoomEtc
// FO: 0x00216BB0 | RVA: 0x002177B0 | VA: 0x006177B0 | address: VERIFIED
// 1.1.0 FO: 0x00216CE0 | RVA: 0x002178E0 | VA: 0x006178E0 | code: same
// called by: R506_setObjectVisible_3A9B30, cLantern::initLantern, checkNearOtherBarrel, getRoomEtc2
//======================================================================
BOOL getRoomEtc(uint32_t no, ETCMODEL_ID id, void **pRet, BOOL bDispErr)
{
  cEtcTbl *etcTbl;
  BOOL result;
  int EtcModelId;

  etcTbl = &g_EtcTbl[no];
  result = 1;
  *pRet = 0;
  if ( etcTbl->m_use_0 )
  {
    EtcModelId = etcTbl->m_pEts_4->EtcModelId_0;
    if ( id == EtcModelId )
    {
      *pRet = etcTbl->m_pPtr_8;
    }
    else
    {
      if ( bDispErr )
        cLog::err_nullsubver(6u, 0, "getRoomEtc() : no[%d] is ID diff[%02x/%02x].", no, id, EtcModelId);
      return 0;
    }
  }
  else
  {
    if ( bDispErr )
      cLog::err_nullsubver(6u, 0, "getRoomEtc() : No[%d] not Initialized.", no);
    return 0;
  }
  return result;
}

//======================================================================
// getRoomEtc2
// FO: 0x00216C50 | RVA: 0x00217850 | VA: 0x00617850 | address: VERIFIED
// 1.1.0 FO: 0x00216D80 | RVA: 0x00217980 | VA: 0x00617980 | code: same
// called by: nobody found
//======================================================================
BOOL getRoomEtc2(uint32_t no, void **pRet, BOOL bDispErr)
{
  cEtcTbl *etcTbl;

  etcTbl = &g_EtcTbl[no];
  *pRet = 0;
  if ( etcTbl->m_use_0 )
  {
    *pRet = etcTbl->m_pPtr_8;
    return 1;
  }
  else
  {
    if ( bDispErr )
      cLog::err_nullsubver(6u, 0, "getRoomEtc() : No[%d] not Initialized.", no);
    return 0;
  }
}

//======================================================================
// getRoomEtcID
// FO: 0x00216CB0 | RVA: 0x002178B0 | VA: 0x006178B0 | address: VERIFIED
// 1.1.0 FO: 0x00216DE0 | RVA: 0x002179E0 | VA: 0x006179E0 | code: same
// called by: getRoomEtcBarred, getRoomEtcBox, getRoomEtcBreak, getRoomEtcDoor, getRoomEtcDram, getRoomEtcItem, getRoomEtcLadder, getRoomEtcOnLight (+5 more)
// call: uint32_t __usercall getRoomEtcID@<eax>(uint32_t no@<eax>)
//======================================================================
uint32_t getRoomEtcID(uint32_t no)
{
  if ( g_EtcTbl[no].m_use_0 )
    return g_EtcTbl[no].m_pEts_4->EtcModelId_0;
  cLog::err_nullsubver(6u, 0, "getRoomEtcID() : No[%d] not Initialized.", no);
  return 0x6A;
}

//======================================================================
// GetEtcAddr
// FO: 0x00216CF0 | RVA: 0x002178F0 | VA: 0x006178F0 | address: VERIFIED
// 1.1.0 FO: 0x00216E20 | RVA: 0x00217A20 | VA: 0x00617A20 | code: same
// called by: Et01_init, Et02_init, Et03_init, Et04_init, Et05_init, Et06_init, Et08_init, Et09_init (+82 more)
//======================================================================
uint32_t GetEtcAddr(uint32_t addr, char *pName)
{
  int v2;
  uint32_t v3;

  v2 = 0;
  v3 = addr + 0x20;
  if ( *(uint32_t *)addr )
  {
    while ( strcmp((const char *)(v3 + 0x20), pName) )
    {
      v3 += *(uint32_t *)v3;
      if ( (uint32_t)++v2 >= *(uint32_t *)addr )
        goto LABEL_4;
    }
    return v3 + 0x40;
  }
  else
  {
LABEL_4:
    cLog::err_nullsubver(6u, 0, "GetEtcAddr() : [%s] not found.", pName);
    return 0;
  }
}

//======================================================================
// EtcModelInit
// FO: 0x00216D90 | RVA: 0x00217990 | VA: 0x00617990 | address: VERIFIED
// 1.1.0 FO: 0x00216EC0 | RVA: 0x00217AC0 | VA: 0x00617AC0 | code: same
// called by: systemRestartInit
//======================================================================
void EtcModelInit()
{
  void **p_m_pPtr;
  int v1;

  p_m_pPtr = &g_EtcTbl[0].m_pPtr_8;
  v1 = 0x40;
  do
  {
    p_m_pPtr[-2] = 0;
    p_m_pPtr[-1] = 0;
    *p_m_pPtr = 0;
    p_m_pPtr += 3;
    --v1;
  }
  while ( v1 );
  memset(g_Etc_das_addr, 0, sizeof(g_Etc_das_addr));
  g_LastNo = 0;
  g_addr = 0;
}

//======================================================================
// EtcModelRoomInit
// FO: 0x00216DE0 | RVA: 0x002179E0 | VA: 0x006179E0 | address: VERIFIED
// 1.1.0 FO: 0x00216F10 | RVA: 0x00217B10 | VA: 0x00617B10 | code: same
// called by: gameRoomInit
//======================================================================
void EtcModelRoomInit()
{
  void **p_m_pPtr;
  int v1;

  p_m_pPtr = &g_EtcTbl[0].m_pPtr_8;
  v1 = 0x40;
  do
  {
    p_m_pPtr[-2] = 0;
    p_m_pPtr[-1] = 0;
    *p_m_pPtr = 0;
    p_m_pPtr += 3;
    --v1;
  }
  while ( v1 );
  memset(g_Etc_das_addr, 0, sizeof(g_Etc_das_addr));
  g_LastNo = 0;
  g_addr = 0;
}

//======================================================================
// EtcModelDataLoad
// FO: 0x00216E30 | RVA: 0x00217A30 | VA: 0x00617A30 | address: VERIFIED
// 1.1.0 FO: 0x00216F60 | RVA: 0x00217B60 | VA: 0x00617B60 | code: same
// called by: gameRoomInit
//======================================================================
BOOL EtcModelDataLoad(uint32_t etm_addr)
{
  g_addr = etm_addr;
  return 1;
}

//======================================================================
// EtcModelGetLastNo
// FO: 0x00216E50 | RVA: 0x00217A50 | VA: 0x00617A50 | address: VERIFIED
// 1.1.0 FO: 0x00216F80 | RVA: 0x00217B80 | VA: 0x00617B80 | code: same
// called by: nobody found
//======================================================================
uint32_t EtcModelGetLastNo()
{
  return g_LastNo;
}

//======================================================================
// Et01_init
// FO: 0x00216E60 | RVA: 0x00217A60 | VA: 0x00617A60 | address: VERIFIED
// 1.1.0 FO: 0x00216F90 | RVA: 0x00217B90 | VA: 0x00617B90 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et01_init(uint32_t addr, ETS_DATA *pDat, cEmBox **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmBox *emBox;
  cEmBox *emBox2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et01.eff");
  EspDataLoad(EtcAddr, 0x59u, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et0100.bin");
  if ( EspGetEfmTplAddr(4u, &ppTpl) )
  {
    emBox = SetBox(etcAddr, ppTpl, &pDat->position_1C, &pDat->rotation_10, 0, pDat->EtcModelNo_2);
    emBox2 = emBox;
    if ( emBox )
    {
      cEmBox::setEff(emBox, 0x59u);
      emBox2->setNoSuspend(emBox2, 1);
      *pRet = emBox2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(6u, 0, "ET01:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET01:EFM[%02x] TPL err", 4);
    return 0;
  }
}

//======================================================================
// Et02_init
// FO: 0x00216F40 | RVA: 0x00217B40 | VA: 0x00617B40 | address: VERIFIED
// 1.1.0 FO: 0x00217070 | RVA: 0x00217C70 | VA: 0x00617C70 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et02_init(uint32_t addr, ETS_DATA *pDat, cEmBox **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmBox *emBox;
  cEmBox *emBox2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et02.eff");
  EspDataLoad(EtcAddr, 0x5Au, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et0200.bin");
  if ( EspGetEfmTplAddr(4u, &ppTpl) )
  {
    emBox = SetBox(etcAddr, ppTpl, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
    emBox2 = emBox;
    if ( emBox )
    {
      cEmBox::setEff(emBox, 0x5Au);
      emBox2->setNoSuspend(emBox2, 1);
      *pRet = emBox2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET02:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET02:EFM[%02x] TPL err", 4);
    return 0;
  }
}

//======================================================================
// Et03_init
// FO: 0x00217020 | RVA: 0x00217C20 | VA: 0x00617C20 | address: VERIFIED
// 1.1.0 FO: 0x00217150 | RVA: 0x00217D50 | VA: 0x00617D50 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et03_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  uint32_t etcAddr2;
  cEmDoor *emDoor;
  cEmDoor *emDoor2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et03.eff");
  EspDataLoad(EtcAddr, 0x5Bu, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "obm2b.eff");
  EspDataLoad(etcAddr, 0xCDu, ESP_DATALOAD_MULTI_OK);
  etcAddr2 = GetEtcAddr(addr, "et0300.bin");
  if ( EspGetEfmTplAddr(0xAu, &ppTpl) )
  {
    emDoor = SetDoor(etcAddr2, ppTpl, &pDat->position_1C, &pDat->rotation_10, 0, pDat->EtcModelNo_2);
    emDoor2 = emDoor;
    if ( emDoor )
    {
      cEmDoor::setEff(emDoor, 0x5Bu);
      emDoor2->setNoSuspend(emDoor2, 1);
      cEmDoor::setYarare(emDoor2);
      *pRet = emDoor2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET03:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET03:EFM[%02x] TPL err", 0xA);
    return 0;
  }
}

//======================================================================
// Et04_init
// FO: 0x00217130 | RVA: 0x00217D30 | VA: 0x00617D30 | address: VERIFIED
// 1.1.0 FO: 0x00217260 | RVA: 0x00217E60 | VA: 0x00617E60 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et04_init(uint32_t addr, ETS_DATA *pDat, cEmRack **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmRack *emRack;
  cEmRack *emRack2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et04.eff");
  EspDataLoad(EtcAddr, 0x5Cu, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et0400.bin");
  if ( EspGetEfmTplAddr(0, &ppTpl) )
  {
    emRack = SetRack(etcAddr, ppTpl, &pDat->position_1C, &pDat->rotation_10, 0, pDat->EtcModelNo_2);
    emRack2 = emRack;
    if ( emRack )
    {
      cEmRack::setEff(emRack, 0x5Cu);
      emRack2->setNoSuspend(emRack2, 1);
      *pRet = emRack2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET04:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET04:EFM[%02x] TPL err", 0);
    return 0;
  }
}

//======================================================================
// Et05_init
// FO: 0x00217210 | RVA: 0x00217E10 | VA: 0x00617E10 | address: VERIFIED
// 1.1.0 FO: 0x00217340 | RVA: 0x00217F40 | VA: 0x00617F40 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et05_init(uint32_t addr, ETS_DATA *pDat, cEmRack **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmRack *emRack;
  cEmRack *emRack2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et05.eff");
  EspDataLoad(EtcAddr, 0x5Du, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et0500.bin");
  if ( EspGetEfmTplAddr(3u, &ppTpl) )
  {
    emRack = SetRack(etcAddr, ppTpl, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
    emRack2 = emRack;
    if ( emRack )
    {
      cEmRack::setEff(emRack, 0x5Du);
      emRack2->setNoSuspend(emRack2, 1);
      *pRet = emRack2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET05:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET05:EFM[%02x] TPL err", 3);
    return 0;
  }
}

//======================================================================
// Et15_init
// FO: 0x002172F0 | RVA: 0x00217EF0 | VA: 0x00617EF0 | address: VERIFIED
// 1.1.0 FO: 0x00217420 | RVA: 0x00218020 | VA: 0x00618020 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et15_init(uint32_t addr, ETS_DATA *pDat, cEmRack **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  uint32_t etcAddr2;
  cEmRack *emRack;
  cEmRack *emRack2;

  EtcAddr = GetEtcAddr(addr, "et15.eff");
  EspDataLoad(EtcAddr, 0x6Du, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et1500.bin");
  etcAddr2 = GetEtcAddr(addr, "et1500.tpl");
  emRack = SetRack(etcAddr, etcAddr2, &pDat->position_1C, &pDat->rotation_10, 2u, pDat->EtcModelNo_2);
  emRack2 = emRack;
  if ( emRack )
  {
    cEmRack::setEff(emRack, 0x6Du);
    emRack2->setNoSuspend(emRack2, 1);
    *pRet = emRack2;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET05:Mod err");
    return 0;
  }
}

//======================================================================
// Et06_init
// FO: 0x002173B0 | RVA: 0x00217FB0 | VA: 0x00617FB0 | address: VERIFIED
// 1.1.0 FO: 0x002174E0 | RVA: 0x002180E0 | VA: 0x006180E0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et06_init(uint32_t addr, ETS_DATA *pDat, cObjLadder **pRet)
{
  cModelData *EtcAddr;
  uint32_t etcAddr;
  cObjLadder *objLadder;
  uint32_t etcAddr2;
  uint16_t *pMot[20];

  EtcAddr = (cModelData *)GetEtcAddr(addr, "et0600.bin");
  etcAddr = GetEtcAddr(addr, "et0600.tpl");
  objLadder = SetLadder(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, pDat->EtcModelNo_2);
  if ( objLadder )
  {
    etcAddr2 = GetEtcAddr(addr, "et06.eff");
    EspDataLoad(etcAddr2, 0x5Eu, ESP_DATALOAD_MULTI_OK);
    pMot[0] = (uint16_t *)GetEtcAddr(addr, "pl00017.fcv");
    pMot[1] = (uint16_t *)GetEtcAddr(addr, "pl00018.fcv");
    pMot[2] = (uint16_t *)GetEtcAddr(addr, "pl00019.fcv");
    pMot[3] = (uint16_t *)GetEtcAddr(addr, "pl00020.fcv");
    pMot[4] = (uint16_t *)GetEtcAddr(addr, "pl00021.fcv");
    pMot[5] = (uint16_t *)GetEtcAddr(addr, "pl00024.fcv");
    pMot[6] = (uint16_t *)GetEtcAddr(addr, "et06000.fcv");
    pMot[7] = (uint16_t *)GetEtcAddr(addr, "et06001.fcv");
    pMot[8] = (uint16_t *)GetEtcAddr(addr, "et06002.fcv");
    pMot[9] = (uint16_t *)GetEtcAddr(addr, "pl00025.fcv");
    pMot[0xA] = (uint16_t *)GetEtcAddr(addr, "et06003.fcv");
    pMot[0xB] = (uint16_t *)GetEtcAddr(addr, "et060000.seq");
    pMot[0xC] = (uint16_t *)GetEtcAddr(addr, "et060010.seq");
    pMot[0xD] = (uint16_t *)GetEtcAddr(addr, "et060020.seq");
    pMot[0xE] = (uint16_t *)GetEtcAddr(addr, "et060030.seq");
    pMot[0xF] = (uint16_t *)GetEtcAddr(addr, "et060031.seq");
    pMot[0x10] = (uint16_t *)GetEtcAddr(addr, "pl01106.fcv");
    pMot[0x11] = (uint16_t *)GetEtcAddr(addr, "pl01107.fcv");
    pMot[0x12] = (uint16_t *)GetEtcAddr(addr, "pl01108.fcv");
    pMot[0x13] = (uint16_t *)GetEtcAddr(addr, "pl01118.fcv");
    cObjLadder::setMotion(objLadder, pMot);
    cObjLadder::setLadderInfo(objLadder, 6u, 0);
    objLadder->setNoSuspend(objLadder, 1);
    *pRet = objLadder;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET06:Mod err");
    return 0;
  }
}

//======================================================================
// Et08_init
// FO: 0x00217620 | RVA: 0x00218220 | VA: 0x00618220 | address: VERIFIED
// 1.1.0 FO: 0x00217750 | RVA: 0x00218350 | VA: 0x00618350 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et08_init(uint32_t addr, ETS_DATA *pDat, cObjLadder **pRet)
{
  cModelData *EtcAddr;
  uint32_t etcAddr;
  cObjLadder *objLadder;
  uint32_t etcAddr2;
  uint16_t *pMot[20];

  EtcAddr = (cModelData *)GetEtcAddr(addr, "et0800.bin");
  etcAddr = GetEtcAddr(addr, "et0800.tpl");
  objLadder = SetLadder(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, pDat->EtcModelNo_2);
  if ( objLadder )
  {
    etcAddr2 = GetEtcAddr(addr, "et08.eff");
    EspDataLoad(etcAddr2, 0x60u, ESP_DATALOAD_MULTI_OK);
    pMot[0] = (uint16_t *)GetEtcAddr(addr, "pl00017.fcv");
    pMot[1] = (uint16_t *)GetEtcAddr(addr, "pl00018.fcv");
    pMot[2] = (uint16_t *)GetEtcAddr(addr, "pl00019.fcv");
    pMot[3] = (uint16_t *)GetEtcAddr(addr, "pl00020.fcv");
    pMot[4] = (uint16_t *)GetEtcAddr(addr, "pl00021.fcv");
    pMot[5] = (uint16_t *)GetEtcAddr(addr, "pl00024.fcv");
    pMot[6] = (uint16_t *)GetEtcAddr(addr, "et06000.fcv");
    pMot[7] = (uint16_t *)GetEtcAddr(addr, "et06001.fcv");
    pMot[8] = (uint16_t *)GetEtcAddr(addr, "et06002.fcv");
    pMot[9] = (uint16_t *)GetEtcAddr(addr, "pl00025.fcv");
    pMot[0xA] = (uint16_t *)GetEtcAddr(addr, "et06003.fcv");
    pMot[0xB] = (uint16_t *)GetEtcAddr(addr, "et060000.seq");
    pMot[0xC] = (uint16_t *)GetEtcAddr(addr, "et060010.seq");
    pMot[0xD] = (uint16_t *)GetEtcAddr(addr, "et060020.seq");
    pMot[0xE] = (uint16_t *)GetEtcAddr(addr, "et060030.seq");
    pMot[0xF] = (uint16_t *)GetEtcAddr(addr, "et060031.seq");
    pMot[0x10] = (uint16_t *)GetEtcAddr(addr, "pl01106.fcv");
    pMot[0x11] = (uint16_t *)GetEtcAddr(addr, "pl01107.fcv");
    pMot[0x12] = (uint16_t *)GetEtcAddr(addr, "pl01108.fcv");
    pMot[0x13] = (uint16_t *)GetEtcAddr(addr, "pl01118.fcv");
    cObjLadder::setMotion(objLadder, pMot);
    cObjLadder::setLadderInfo(objLadder, 8u, 1u);
    objLadder->setNoSuspend(objLadder, 1);
    *pRet = objLadder;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET08:Mod err");
    return 0;
  }
}

//======================================================================
// Et09_init
// FO: 0x00217890 | RVA: 0x00218490 | VA: 0x00618490 | address: VERIFIED
// 1.1.0 FO: 0x002179C0 | RVA: 0x002185C0 | VA: 0x006185C0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et09_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  uint32_t etcAddr2;
  uint32_t etcAddr3;
  cEmDoor *emDoor;
  cEmDoor *emDoor2;
  cModelData *modelData;
  uint32_t etcAddr4;

  EtcAddr = GetEtcAddr(addr, "et09.eff");
  EspDataLoad(EtcAddr, 0x61u, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "obm4c.eff");
  EspDataLoad(etcAddr, 0xCFu, ESP_DATALOAD_MULTI_OK);
  etcAddr2 = GetEtcAddr(addr, "et0900.bin");
  etcAddr3 = GetEtcAddr(addr, "et0900.tpl");
  emDoor = SetDoor(etcAddr2, etcAddr3, &pDat->position_1C, &pDat->rotation_10, 3u, pDat->EtcModelNo_2);
  emDoor2 = emDoor;
  if ( emDoor )
  {
    cEmDoor::setEff(emDoor, 0x61u);
    emDoor2->setNoSuspend(emDoor2, 1);
    modelData = (cModelData *)GetEtcAddr(addr, "obm4c00.bin");
    etcAddr4 = GetEtcAddr(addr, "obm4c00.tpl");
    cEmDoor::setChain(emDoor2, modelData, etcAddr4);
    *pRet = emDoor2;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET09:Mod err");
    return 0;
  }
}

//======================================================================
// Et0a_init
// FO: 0x00217990 | RVA: 0x00218590 | VA: 0x00618590 | address: VERIFIED
// 1.1.0 FO: 0x00217AC0 | RVA: 0x002186C0 | VA: 0x006186C0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et0a_init(uint32_t addr, ETS_DATA *pDat, cEmTorch **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmTorch *emTorch;
  cEmTorch *emTorch2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et0a.eff");
  EspDataLoad(EtcAddr, 0x62u, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et0a00.bin");
  if ( EspGetEfmTplAddr(0x4Bu, &ppTpl) )
  {
    emTorch = SetTorch(etcAddr, ppTpl, &pDat->position_1C, &pDat->rotation_10, 5u, pDat->EtcModelNo_2);
    emTorch2 = emTorch;
    if ( emTorch )
    {
      cEmTorch::setEff(emTorch, 0x62u);
      emTorch2->setNoSuspend(emTorch2, 1);
      *pRet = emTorch2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET0a:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET0a:EFM[%02x] TPL err", 0x4B);
    return 0;
  }
}

//======================================================================
// Et0b_init
// FO: 0x00217A70 | RVA: 0x00218670 | VA: 0x00618670 | address: VERIFIED
// 1.1.0 FO: 0x00217BA0 | RVA: 0x002187A0 | VA: 0x006187A0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et0b_init(uint32_t addr, ETS_DATA *pDat, cEmTorch **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmTorch *emTorch;
  cEmTorch *emTorch2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et0b.eff");
  EspDataLoad(EtcAddr, 0x63u, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et0b00.bin");
  if ( EspGetEfmTplAddr(0xDu, &ppTpl) )
  {
    emTorch = SetTorch(etcAddr, ppTpl, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
    emTorch2 = emTorch;
    if ( emTorch )
    {
      cEmTorch::setEff(emTorch, 0x63u);
      emTorch2->setNoSuspend(emTorch2, 1);
      *pRet = emTorch2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET0B:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET0b:EFM[%02x] TPL err", 0xD);
    return 0;
  }
}

//======================================================================
// Et0c_init
// FO: 0x00217B50 | RVA: 0x00218750 | VA: 0x00618750 | address: VERIFIED
// 1.1.0 FO: 0x00217C80 | RVA: 0x00218880 | VA: 0x00618880 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et0c_init(uint32_t addr, ETS_DATA *pDat, cEmTorch **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmTorch *emTorch;
  uint32_t etcAddr2;

  EtcAddr = GetEtcAddr(addr, "et0c00.bin");
  etcAddr = GetEtcAddr(addr, "et0c00.tpl");
  emTorch = SetTorch(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 2u, pDat->EtcModelNo_2);
  if ( emTorch )
  {
    etcAddr2 = GetEtcAddr(addr, "et0c.eff");
    EspDataLoad(etcAddr2, 0x64u, ESP_DATALOAD_MULTI_OK);
    cEmTorch::setEff(emTorch, 0x64u);
    emTorch->setNoSuspend(emTorch, 1);
    *pRet = emTorch;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET0C:Mod err");
    return 0;
  }
}

//======================================================================
// Et0d_init
// FO: 0x00217C10 | RVA: 0x00218810 | VA: 0x00618810 | address: VERIFIED
// 1.1.0 FO: 0x00217D40 | RVA: 0x00218940 | VA: 0x00618940 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et0d_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et0d00.bin");
  etcAddr = GetEtcAddr(addr, "et0d00.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0x65u, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x65u);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET0D:Mod err");
    return 0;
  }
}

//======================================================================
// Et10_init
// FO: 0x00217CF0 | RVA: 0x002188F0 | VA: 0x006188F0 | address: VERIFIED
// 1.1.0 FO: 0x00217E20 | RVA: 0x00218A20 | VA: 0x00618A20 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et10_init(uint32_t addr, ETS_DATA *pDat, cEmTorch **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmTorch *emTorch;
  cEmTorch *emTorch2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et10.eff");
  EspDataLoad(EtcAddr, 0x68u, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et1000.bin");
  if ( EspGetEfmTplAddr(0xFu, &ppTpl) )
  {
    emTorch = SetTorch(etcAddr, ppTpl, &pDat->position_1C, &pDat->rotation_10, 4u, pDat->EtcModelNo_2);
    emTorch2 = emTorch;
    if ( emTorch )
    {
      cEmTorch::setEff(emTorch, 0x68u);
      emTorch2->setNoSuspend(emTorch2, 1);
      *pRet = emTorch2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET10:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET10:EFM[%02x] TPL err", 0xF);
    return 0;
  }
}

//======================================================================
// Et0e_init
// FO: 0x00217DD0 | RVA: 0x002189D0 | VA: 0x006189D0 | address: VERIFIED
// 1.1.0 FO: 0x00217F00 | RVA: 0x00218B00 | VA: 0x00618B00 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et0e_init(uint32_t addr, ETS_DATA *pDat, cEmSwitch **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmSwitch *emSwitch;

  EtcAddr = GetEtcAddr(addr, "et0e00.bin");
  etcAddr = GetEtcAddr(addr, "et0e00.tpl");
  emSwitch = SetEmSwitch(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, pDat->EtcModelNo_2);
  if ( emSwitch )
  {
    emSwitch->setNoSuspend(emSwitch, 1);
    *pRet = emSwitch;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET0E:Mod err");
    return 0;
  }
}

//======================================================================
// Et0f_init
// FO: 0x00217E60 | RVA: 0x00218A60 | VA: 0x00618A60 | address: VERIFIED
// 1.1.0 FO: 0x00217F90 | RVA: 0x00218B90 | VA: 0x00618B90 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et0f_init(uint32_t addr, ETS_DATA *pDat, cEmBarred **pRet)
{
  cModelData *EtcAddr;
  uint32_t etcAddr;
  cEmBarred *emBarred;
  uint32_t etcAddr2;

  EtcAddr = (cModelData *)GetEtcAddr(addr, "et0f00.bin");
  etcAddr = GetEtcAddr(addr, "et0f00.tpl");
  emBarred = SetEmBarred(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, pDat->EtcModelNo_2, 1u);
  if ( emBarred )
  {
    etcAddr2 = GetEtcAddr(addr, "et0f.eff");
    EspDataLoad(etcAddr2, 0x67u, ESP_DATALOAD_MULTI_OK);
    cEmBarred::setEff(emBarred, 0x67u);
    *pRet = emBarred;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET0F:Mod err");
    return 0;
  }
}

//======================================================================
// Et11_init
// FO: 0x00217F10 | RVA: 0x00218B10 | VA: 0x00618B10 | address: VERIFIED
// 1.1.0 FO: 0x00218040 | RVA: 0x00218C40 | VA: 0x00618C40 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et11_init(uint32_t addr, ETS_DATA *pDat, cEmBox **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmBox *emBox;
  cEmBox *emBox2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et11.eff");
  EspDataLoad(EtcAddr, 0x69u, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et1100.bin");
  if ( EspGetEfmTplAddr(9u, &ppTpl) )
  {
    emBox = SetBox(etcAddr, ppTpl, &pDat->position_1C, &pDat->rotation_10, 3u, pDat->EtcModelNo_2);
    emBox2 = emBox;
    if ( emBox )
    {
      cEmBox::setEff(emBox, 0x69u);
      emBox2->setNoSuspend(emBox2, 1);
      *pRet = emBox2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET11:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET11:EFM[%02x] TPL err", 9);
    return 0;
  }
}

//======================================================================
// Et12_init
// FO: 0x00217FF0 | RVA: 0x00218BF0 | VA: 0x00618BF0 | address: VERIFIED
// 1.1.0 FO: 0x00218120 | RVA: 0x00218D20 | VA: 0x00618D20 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et12_init(uint32_t addr, ETS_DATA *pDat, cEmBarrel **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmBarrel *emBarrel;
  cEmBarrel *emBarrel2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et12.eff");
  EspDataLoad(EtcAddr, 0x6Au, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et1200.bin");
  if ( EspGetEfmTplAddr(0xBu, &ppTpl) )
  {
    emBarrel = SetBarrel(etcAddr, ppTpl, &pDat->position_1C, &pDat->rotation_10, 0, pDat->EtcModelNo_2);
    emBarrel2 = emBarrel;
    if ( emBarrel )
    {
      cEmBarrel::setEff(emBarrel, 0x6Au);
      emBarrel2->setNoSuspend(emBarrel2, 1);
      *pRet = emBarrel2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET12:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET12:EFM[%02x] TPL err", 0xB);
    return 0;
  }
}

//======================================================================
// Et13_init
// FO: 0x002180D0 | RVA: 0x00218CD0 | VA: 0x00618CD0 | address: VERIFIED
// 1.1.0 FO: 0x00218200 | RVA: 0x00218E00 | VA: 0x00618E00 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et13_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  uint32_t etcAddr2;
  cEmDoor *emDoor;
  cEmDoor *emDoor2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et13.eff");
  EspDataLoad(EtcAddr, 0x6Bu, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "obm2b.eff");
  EspDataLoad(etcAddr, 0xCDu, ESP_DATALOAD_MULTI_OK);
  etcAddr2 = GetEtcAddr(addr, "et1300.bin");
  if ( EspGetEfmTplAddr(0xCu, &ppTpl) )
  {
    emDoor = SetDoor(etcAddr2, ppTpl, &pDat->position_1C, &pDat->rotation_10, 0, pDat->EtcModelNo_2);
    emDoor2 = emDoor;
    if ( emDoor )
    {
      cEmDoor::setEff(emDoor, 0x6Bu);
      emDoor2->setNoSuspend(emDoor2, 1);
      cEmDoor::setYarare(emDoor2);
      *pRet = emDoor2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET13:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET13:EFM[%02x] TPL err", 0xC);
    return 0;
  }
}

//======================================================================
// Et14_init
// FO: 0x002181E0 | RVA: 0x00218DE0 | VA: 0x00618DE0 | address: VERIFIED
// 1.1.0 FO: 0x00218310 | RVA: 0x00218F10 | VA: 0x00618F10 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et14_init(uint32_t addr, ETS_DATA *pDat, cEmTorch **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmTorch *emTorch;
  uint32_t etcAddr2;

  EtcAddr = GetEtcAddr(addr, "et1400.bin");
  etcAddr = GetEtcAddr(addr, "et1400.tpl");
  emTorch = SetTorch(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 0, pDat->EtcModelNo_2);
  if ( emTorch )
  {
    etcAddr2 = GetEtcAddr(addr, "et14.eff");
    EspDataLoad(etcAddr2, 0x6Cu, ESP_DATALOAD_MULTI_OK);
    cEmTorch::setEff(emTorch, 0x6Cu);
    emTorch->setNoSuspend(emTorch, 1);
    *pRet = emTorch;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET14:Mod err");
    return 0;
  }
}

//======================================================================
// Et16_init
// FO: 0x002182A0 | RVA: 0x00218EA0 | VA: 0x00618EA0 | address: VERIFIED
// 1.1.0 FO: 0x002183D0 | RVA: 0x00218FD0 | VA: 0x00618FD0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et16_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et1600.bin");
  etcAddr = GetEtcAddr(addr, "et1600.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et16.eff");
    EspDataLoad(etcAddr2, 0x6Eu, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x6Eu);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET16:Mod err");
    return 0;
  }
}

//======================================================================
// Et17_init
// FO: 0x00218380 | RVA: 0x00218F80 | VA: 0x00618F80 | address: VERIFIED
// 1.1.0 FO: 0x002184B0 | RVA: 0x002190B0 | VA: 0x006190B0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et17_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et1700.bin");
  etcAddr = GetEtcAddr(addr, "et1700.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et17.eff");
    EspDataLoad(etcAddr2, 0x6Fu, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x6Fu);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET17:Mod err");
    return 0;
  }
}

//======================================================================
// Et18_init
// FO: 0x00218460 | RVA: 0x00219060 | VA: 0x00619060 | address: VERIFIED
// 1.1.0 FO: 0x00218590 | RVA: 0x00219190 | VA: 0x00619190 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et18_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  uint32_t etcAddr2;
  cEmDoor *emDoor;
  cEmDoor *emDoor2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et18.eff");
  EspDataLoad(EtcAddr, 0x70u, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "obm2b.eff");
  EspDataLoad(etcAddr, 0xCDu, ESP_DATALOAD_MULTI_OK);
  etcAddr2 = GetEtcAddr(addr, "et1800.bin");
  if ( EspGetEfmTplAddr(0x1Eu, &ppTpl) )
  {
    emDoor = SetDoor(etcAddr2, ppTpl, &pDat->position_1C, &pDat->rotation_10, 0, pDat->EtcModelNo_2);
    emDoor2 = emDoor;
    if ( emDoor )
    {
      cEmDoor::setEff(emDoor, 0x70u);
      emDoor2->setNoSuspend(emDoor2, 1);
      cEmDoor::setYarare(emDoor2);
      *pRet = emDoor2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET18:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET18:EFM[%02x] TPL err", 0x1E);
    return 0;
  }
}

//======================================================================
// Et19_init
// FO: 0x00218570 | RVA: 0x00219170 | VA: 0x00619170 | address: VERIFIED
// 1.1.0 FO: 0x002186A0 | RVA: 0x002192A0 | VA: 0x006192A0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et19_init(uint32_t addr, ETS_DATA *pDat, cEmTorch **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmTorch *emTorch;
  uint32_t etcAddr2;

  EtcAddr = GetEtcAddr(addr, "et1400.bin");
  etcAddr = GetEtcAddr(addr, "et1400.tpl");
  emTorch = SetTorch(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 0, pDat->EtcModelNo_2);
  if ( emTorch )
  {
    etcAddr2 = GetEtcAddr(addr, "et19.eff");
    EspDataLoad(etcAddr2, 0x71u, ESP_DATALOAD_MULTI_OK);
    cEmTorch::setEff(emTorch, 0x71u);
    emTorch->setNoSuspend(emTorch, 1);
    *pRet = emTorch;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET19:Mod err");
    return 0;
  }
}

//======================================================================
// Et1a_init
// FO: 0x00218630 | RVA: 0x00219230 | VA: 0x00619230 | address: VERIFIED
// 1.1.0 FO: 0x00218760 | RVA: 0x00219360 | VA: 0x00619360 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et1a_init(uint32_t addr, ETS_DATA *pDat, cEmItem **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmItem *emItem;
  uint32_t etcAddr2;

  EtcAddr = GetEtcAddr(addr, "et1a00.bin");
  etcAddr = GetEtcAddr(addr, "et1a00.tpl");
  emItem = SetEmItem(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emItem )
  {
    etcAddr2 = GetEtcAddr(addr, "et1a.eff");
    EspDataLoad(etcAddr2, 0x72u, ESP_DATALOAD_MULTI_OK);
    cEmItem::setEff(emItem, 0x72u);
    emItem->setNoSuspend(emItem, 1);
    *pRet = emItem;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET1a:Mod err");
    return 0;
  }
}

//======================================================================
// Et1b_init
// FO: 0x002186F0 | RVA: 0x002192F0 | VA: 0x006192F0 | address: VERIFIED
// 1.1.0 FO: 0x00218820 | RVA: 0x00219420 | VA: 0x00619420 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et1b_init(uint32_t addr, ETS_DATA *pDat, cEmBarred **pRet)
{
  cModelData *EtcAddr;
  uint32_t etcAddr;
  cEmBarred *emBarred;
  uint32_t etcAddr2;

  EtcAddr = (cModelData *)GetEtcAddr(addr, "et1b00.bin");
  etcAddr = GetEtcAddr(addr, "et1b00.tpl");
  emBarred = SetEmBarred(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, pDat->EtcModelNo_2, 0);
  if ( emBarred )
  {
    etcAddr2 = GetEtcAddr(addr, "et0f.eff");
    EspDataLoad(etcAddr2, 0x67u, ESP_DATALOAD_MULTI_OK);
    cEmBarred::setEff(emBarred, 0x67u);
    *pRet = emBarred;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET1b:Mod err");
    return 0;
  }
}

//======================================================================
// Et1c_init
// FO: 0x002187A0 | RVA: 0x002193A0 | VA: 0x006193A0 | address: VERIFIED
// 1.1.0 FO: 0x002188D0 | RVA: 0x002194D0 | VA: 0x006194D0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et1c_init(uint32_t addr, ETS_DATA *pDat, cEmTorch **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmTorch *emTorch;
  uint32_t etcAddr2;

  EtcAddr = GetEtcAddr(addr, "et1c00.bin");
  etcAddr = GetEtcAddr(addr, "et1c00.tpl");
  emTorch = SetTorch(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 2u, pDat->EtcModelNo_2);
  if ( emTorch )
  {
    etcAddr2 = GetEtcAddr(addr, "et1c.eff");
    EspDataLoad(etcAddr2, 0x74u, ESP_DATALOAD_MULTI_OK);
    cEmTorch::setEff(emTorch, 0x74u);
    emTorch->setNoSuspend(emTorch, 1);
    *pRet = emTorch;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET1C:Mod err");
    return 0;
  }
}

//======================================================================
// Et1e_init
// FO: 0x00218860 | RVA: 0x00219460 | VA: 0x00619460 | address: VERIFIED
// 1.1.0 FO: 0x00218990 | RVA: 0x00219590 | VA: 0x00619590 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et1e_init(uint32_t addr, ETS_DATA *pDat, cEmBox **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmBox *emBox;
  cEmBox *emBox2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et11.eff");
  EspDataLoad(EtcAddr, 0x69u, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et1e00.bin");
  if ( EspGetEfmTplAddr(9u, &ppTpl) )
  {
    emBox = SetBox(etcAddr, ppTpl, &pDat->position_1C, &pDat->rotation_10, 5u, pDat->EtcModelNo_2);
    emBox2 = emBox;
    if ( emBox )
    {
      cEmBox::setEff(emBox, 0x69u);
      emBox2->setNoSuspend(emBox2, 1);
      *pRet = emBox2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET1e:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET1e:EFM[%02x] TPL err", 9);
    return 0;
  }
}

//======================================================================
// Et1f_init
// FO: 0x00218940 | RVA: 0x00219540 | VA: 0x00619540 | address: VERIFIED
// 1.1.0 FO: 0x00218A70 | RVA: 0x00219670 | VA: 0x00619670 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et1f_init(uint32_t addr, ETS_DATA *pDat, cEmBox **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  uint32_t etcAddr2;
  cEmBox *emBox;
  cEmBox *emBox2;

  EtcAddr = GetEtcAddr(addr, "et1f.eff");
  EspDataLoad(EtcAddr, 0x77u, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et1f00.bin");
  etcAddr2 = GetEtcAddr(addr, "et1f00.tpl");
  emBox = SetBox(etcAddr, etcAddr2, &pDat->position_1C, &pDat->rotation_10, 4u, pDat->EtcModelNo_2);
  emBox2 = emBox;
  if ( emBox )
  {
    cEmBox::setEff(emBox, 0x77u);
    emBox2->setNoSuspend(emBox2, 1);
    *pRet = emBox2;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET1f:Mod err");
    return 0;
  }
}

//======================================================================
// Et20_init
// FO: 0x00218A00 | RVA: 0x00219600 | VA: 0x00619600 | address: VERIFIED
// 1.1.0 FO: 0x00218B30 | RVA: 0x00219730 | VA: 0x00619730 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et20_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  uint32_t etcAddr2;
  cEmDoor *emDoor;
  cEmDoor *emDoor2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et20.eff");
  EspDataLoad(EtcAddr, 0x78u, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "obm2b.eff");
  EspDataLoad(etcAddr, 0xCDu, ESP_DATALOAD_MULTI_OK);
  etcAddr2 = GetEtcAddr(addr, "et2000.bin");
  if ( EspGetEfmTplAddr(0x27u, &ppTpl) )
  {
    emDoor = SetDoor(etcAddr2, ppTpl, &pDat->position_1C, &pDat->rotation_10, 0, pDat->EtcModelNo_2);
    emDoor2 = emDoor;
    if ( emDoor )
    {
      cEmDoor::setEff(emDoor, 0x78u);
      emDoor2->setNoSuspend(emDoor2, 1);
      cEmDoor::setYarare(emDoor2);
      *pRet = emDoor2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET20:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET20:EFM[%02x] TPL err", 0x27);
    return 0;
  }
}

//======================================================================
// Et21_init
// FO: 0x00218B10 | RVA: 0x00219710 | VA: 0x00619710 | address: VERIFIED
// 1.1.0 FO: 0x00218C40 | RVA: 0x00219840 | VA: 0x00619840 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et21_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et2100.bin");
  etcAddr = GetEtcAddr(addr, "et2100.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et21.eff");
    EspDataLoad(etcAddr2, 0x79u, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x79u);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET21:Mod err");
    return 0;
  }
}

//======================================================================
// Et22_init
// FO: 0x00218BF0 | RVA: 0x002197F0 | VA: 0x006197F0 | address: VERIFIED
// 1.1.0 FO: 0x00218D20 | RVA: 0x00219920 | VA: 0x00619920 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et22_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  uint32_t etcAddr2;
  cEmDoor *emDoor;
  cEmDoor *emDoor2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et22.eff");
  EspDataLoad(EtcAddr, 0x7Au, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "obm2b.eff");
  EspDataLoad(etcAddr, 0xCDu, ESP_DATALOAD_MULTI_OK);
  etcAddr2 = GetEtcAddr(addr, "et2200.bin");
  if ( EspGetEfmTplAddr(0x2Cu, &ppTpl) )
  {
    emDoor = SetDoor(etcAddr2, ppTpl, &pDat->position_1C, &pDat->rotation_10, 0, pDat->EtcModelNo_2);
    emDoor2 = emDoor;
    if ( emDoor )
    {
      cEmDoor::setEff(emDoor, 0x7Au);
      emDoor2->setNoSuspend(emDoor2, 1);
      cEmDoor::setYarare(emDoor2);
      *pRet = emDoor2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET22:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET22:EFM[%02x] TPL err", 0x2C);
    return 0;
  }
}

//======================================================================
// Et23_init
// FO: 0x00218D00 | RVA: 0x00219900 | VA: 0x00619900 | address: VERIFIED
// 1.1.0 FO: 0x00218E30 | RVA: 0x00219A30 | VA: 0x00619A30 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et23_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et2300.bin");
  etcAddr = GetEtcAddr(addr, "et2300.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 2u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et23.eff");
    EspDataLoad(etcAddr2, 0x7Bu, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x7Bu);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET23:Mod err");
    return 0;
  }
}

//======================================================================
// Et24_init
// FO: 0x00218DE0 | RVA: 0x002199E0 | VA: 0x006199E0 | address: VERIFIED
// 1.1.0 FO: 0x00218F10 | RVA: 0x00219B10 | VA: 0x00619B10 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et24_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et2400.bin");
  etcAddr = GetEtcAddr(addr, "et2400.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et24.eff");
    EspDataLoad(etcAddr2, 0x7Cu, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x7Cu);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET24:Mod err");
    return 0;
  }
}

//======================================================================
// Et26_init
// FO: 0x00218EC0 | RVA: 0x00219AC0 | VA: 0x00619AC0 | address: VERIFIED
// 1.1.0 FO: 0x00218FF0 | RVA: 0x00219BF0 | VA: 0x00619BF0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et26_init(uint32_t addr, ETS_DATA *pDat, cEmBarred **pRet)
{
  cModelData *EtcAddr;
  uint32_t etcAddr;
  cEmBarred *emBarred;
  uint32_t etcAddr2;

  EtcAddr = (cModelData *)GetEtcAddr(addr, "et2600.bin");
  etcAddr = GetEtcAddr(addr, "et2600.tpl");
  emBarred = SetEmBarred(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, pDat->EtcModelNo_2, 2u);
  if ( emBarred )
  {
    etcAddr2 = GetEtcAddr(addr, "et0f.eff");
    EspDataLoad(etcAddr2, 0x67u, ESP_DATALOAD_MULTI_OK);
    cEmBarred::setEff(emBarred, 0x67u);
    *pRet = emBarred;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET26:Mod err");
    return 0;
  }
}

//======================================================================
// Et27_init
// FO: 0x00218F70 | RVA: 0x00219B70 | VA: 0x00619B70 | address: VERIFIED
// 1.1.0 FO: 0x002190A0 | RVA: 0x00219CA0 | VA: 0x00619CA0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et27_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et2700.bin");
  etcAddr = GetEtcAddr(addr, "et2700.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 6u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et27.eff");
    EspDataLoad(etcAddr2, 0x7Fu, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x7Fu);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET21:Mod err");
    return 0;
  }
}

//======================================================================
// Et28_init
// FO: 0x00219050 | RVA: 0x00219C50 | VA: 0x00619C50 | address: VERIFIED
// 1.1.0 FO: 0x00219180 | RVA: 0x00219D80 | VA: 0x00619D80 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et28_init(uint32_t addr, ETS_DATA *pDat, cEmBarred **pRet)
{
  cModelData *EtcAddr;
  uint32_t etcAddr;
  cEmBarred *emBarred;
  uint32_t etcAddr2;

  EtcAddr = (cModelData *)GetEtcAddr(addr, "et2800.bin");
  etcAddr = GetEtcAddr(addr, "et2800.tpl");
  emBarred = SetEmBarred(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, pDat->EtcModelNo_2, 3u);
  if ( emBarred )
  {
    etcAddr2 = GetEtcAddr(addr, "et0f.eff");
    EspDataLoad(etcAddr2, 0x67u, ESP_DATALOAD_MULTI_OK);
    cEmBarred::setEff(emBarred, 0x67u);
    *pRet = emBarred;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET28:Mod err");
    return 0;
  }
}

//======================================================================
// Et2a_init
// FO: 0x00219100 | RVA: 0x00219D00 | VA: 0x00619D00 | address: VERIFIED
// 1.1.0 FO: 0x00219230 | RVA: 0x00219E30 | VA: 0x00619E30 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et2a_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et2a00.bin");
  etcAddr = GetEtcAddr(addr, "et2a00.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0x82u, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x82u);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET2a:Mod err");
    return 0;
  }
}

//======================================================================
// Et2b_init
// FO: 0x002191E0 | RVA: 0x00219DE0 | VA: 0x00619DE0 | address: VERIFIED
// 1.1.0 FO: 0x00219310 | RVA: 0x00219F10 | VA: 0x00619F10 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et2b_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et2b00.bin");
  etcAddr = GetEtcAddr(addr, "et2b00.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0x83u, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x83u);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET2b:Mod err");
    return 0;
  }
}

//======================================================================
// Et2d_init
// FO: 0x002192C0 | RVA: 0x00219EC0 | VA: 0x00619EC0 | address: VERIFIED
// 1.1.0 FO: 0x002193F0 | RVA: 0x00219FF0 | VA: 0x00619FF0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et2d_init(uint32_t addr, ETS_DATA *pDat, cEmBarrel **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmBarrel *emBarrel;
  cEmBarrel *emBarrel2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et2d.eff");
  EspDataLoad(EtcAddr, 0x85u, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et2d00.bin");
  if ( EspGetEfmTplAddr(0x44u, &ppTpl) )
  {
    emBarrel = SetBarrel(etcAddr, ppTpl, &pDat->position_1C, &pDat->rotation_10, 2u, pDat->EtcModelNo_2);
    emBarrel2 = emBarrel;
    if ( emBarrel )
    {
      cEmBarrel::setEff(emBarrel, 0x85u);
      emBarrel2->setNoSuspend(emBarrel2, 1);
      *pRet = emBarrel2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET2D:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET2d:EFM[%02x] TPL err", 0x44);
    return 0;
  }
}

//======================================================================
// Et30_init
// FO: 0x002193B0 | RVA: 0x00219FB0 | VA: 0x00619FB0 | address: VERIFIED
// 1.1.0 FO: 0x002194E0 | RVA: 0x0021A0E0 | VA: 0x0061A0E0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et30_init(uint32_t addr, ETS_DATA *pDat, cEmRack **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  uint32_t etcAddr2;
  cEmRack *emRack;
  cEmRack *emRack2;

  EtcAddr = GetEtcAddr(addr, "et30.eff");
  EspDataLoad(EtcAddr, 0x88u, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et3000.bin");
  etcAddr2 = GetEtcAddr(addr, "et3000.tpl");
  emRack = SetRack(etcAddr, etcAddr2, &pDat->position_1C, &pDat->rotation_10, 3u, pDat->EtcModelNo_2);
  emRack2 = emRack;
  if ( emRack )
  {
    cEmRack::setEff(emRack, 0x88u);
    emRack2->setNoSuspend(emRack2, 1);
    *pRet = emRack2;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET30:Mod err");
    return 0;
  }
}

//======================================================================
// Et2e_init
// FO: 0x00219470 | RVA: 0x0021A070 | VA: 0x0061A070 | address: VERIFIED
// 1.1.0 FO: 0x002195A0 | RVA: 0x0021A1A0 | VA: 0x0061A1A0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et2e_init(uint32_t addr, ETS_DATA *pDat, cEmBox **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmBox *emBox;
  uint32_t etcAddr2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et2e.eff");
  EspDataLoad(EtcAddr, 0x86u, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et2e00.bin");
  if ( EspGetEfmTplAddr(0x45u, &ppTpl) )
  {
    emBox = SetBox(etcAddr, ppTpl, &pDat->position_1C, &pDat->rotation_10, 6u, pDat->EtcModelNo_2);
    if ( emBox )
    {
      etcAddr2 = GetEtcAddr(addr, "et2e01.bin");
      cEmBox::setBreakModel(emBox, etcAddr2, ppTpl);
      cEmBox::setEff(emBox, 0x86u);
      emBox->setNoSuspend(emBox, 1);
      *pRet = emBox;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET2e:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET2e:EFM[%02x] TPL err", 0x45);
    return 0;
  }
}

//======================================================================
// Et2f_init
// FO: 0x00219580 | RVA: 0x0021A180 | VA: 0x0061A180 | address: VERIFIED
// 1.1.0 FO: 0x002196B0 | RVA: 0x0021A2B0 | VA: 0x0061A2B0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et2f_init(uint32_t addr, ETS_DATA *pDat, cEmBox **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmBox *emBox;
  uint32_t etcAddr2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et2f.eff");
  EspDataLoad(EtcAddr, 0x87u, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et2f00.bin");
  if ( EspGetEfmTplAddr(0x46u, &ppTpl) )
  {
    emBox = SetBox(etcAddr, ppTpl, &pDat->position_1C, &pDat->rotation_10, 7u, pDat->EtcModelNo_2);
    if ( emBox )
    {
      etcAddr2 = GetEtcAddr(addr, "et2f01.bin");
      cEmBox::setBreakModel(emBox, etcAddr2, ppTpl);
      cEmBox::setEff(emBox, 0x87u);
      emBox->setNoSuspend(emBox, 1);
      *pRet = emBox;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET2f:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET2f:EFM[%02x] TPL err", 0x46);
    return 0;
  }
}

//======================================================================
// Et31_init
// FO: 0x00219690 | RVA: 0x0021A290 | VA: 0x0061A290 | address: VERIFIED
// 1.1.0 FO: 0x002197C0 | RVA: 0x0021A3C0 | VA: 0x0061A3C0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et31_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et3100.bin");
  etcAddr = GetEtcAddr(addr, "et3100.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 2u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et31.eff");
    EspDataLoad(etcAddr2, 0x89u, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x89u);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET31:Mod err");
    return 0;
  }
}

//======================================================================
// Et32_init
// FO: 0x00219770 | RVA: 0x0021A370 | VA: 0x0061A370 | address: VERIFIED
// 1.1.0 FO: 0x002198A0 | RVA: 0x0021A4A0 | VA: 0x0061A4A0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et32_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et3200.bin");
  etcAddr = GetEtcAddr(addr, "et3200.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 4u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et32.eff");
    EspDataLoad(etcAddr2, 0x8Au, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x8Au);
    emDoor->setNoSuspend(emDoor, 1);
    cEmDoor::setYarare(emDoor);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET32:Mod err");
    return 0;
  }
}

//======================================================================
// Et33_init
// FO: 0x00219860 | RVA: 0x0021A460 | VA: 0x0061A460 | address: VERIFIED
// 1.1.0 FO: 0x00219990 | RVA: 0x0021A590 | VA: 0x0061A590 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et33_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et3300.bin");
  etcAddr = GetEtcAddr(addr, "et3300.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0x8Bu, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x8Bu);
    emDoor->setNoSuspend(emDoor, 1);
    cEmDoor::setYarare(emDoor);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET33:Mod err");
    return 0;
  }
}

//======================================================================
// Et34_init
// FO: 0x00219950 | RVA: 0x0021A550 | VA: 0x0061A550 | address: VERIFIED
// 1.1.0 FO: 0x00219A80 | RVA: 0x0021A680 | VA: 0x0061A680 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et34_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et3400.bin");
  etcAddr = GetEtcAddr(addr, "et3400.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0x8Cu, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x8Cu);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET34:Mod err");
    return 0;
  }
}

//======================================================================
// Et37_init
// FO: 0x00219A30 | RVA: 0x0021A630 | VA: 0x0061A630 | address: VERIFIED
// 1.1.0 FO: 0x00219B60 | RVA: 0x0021A760 | VA: 0x0061A760 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et37_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;

  EtcAddr = GetEtcAddr(addr, "et3700.bin");
  etcAddr = GetEtcAddr(addr, "et3700.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 2u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et37.eff");
    EspDataLoad(etcAddr2, 0x8Fu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x8Fu);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET37:Mod err");
    return 0;
  }
}

//======================================================================
// Et38_init
// FO: 0x00219AF0 | RVA: 0x0021A6F0 | VA: 0x0061A6F0 | address: VERIFIED
// 1.1.0 FO: 0x00219C20 | RVA: 0x0021A820 | VA: 0x0061A820 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et38_init(uint32_t addr, ETS_DATA *pDat, cEmTorch **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmTorch *emTorch;
  uint32_t etcAddr2;

  EtcAddr = GetEtcAddr(addr, "et0c00.bin");
  etcAddr = GetEtcAddr(addr, "et0c00.tpl");
  emTorch = SetTorch(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 2u, pDat->EtcModelNo_2);
  if ( emTorch )
  {
    etcAddr2 = GetEtcAddr(addr, "et38.eff");
    EspDataLoad(etcAddr2, 0x90u, ESP_DATALOAD_MULTI_OK);
    cEmTorch::setEff(emTorch, 0x90u);
    emTorch->setNoSuspend(emTorch, 1);
    *pRet = emTorch;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET38:Mod err");
    return 0;
  }
}

//======================================================================
// Et39_init
// FO: 0x00219BB0 | RVA: 0x0021A7B0 | VA: 0x0061A7B0 | address: VERIFIED
// 1.1.0 FO: 0x00219CE0 | RVA: 0x0021A8E0 | VA: 0x0061A8E0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et39_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et3900.bin");
  etcAddr = GetEtcAddr(addr, "et3900.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 5u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0x91u, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x91u);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET39:Mod err");
    return 0;
  }
}

//======================================================================
// Et3a_init
// FO: 0x00219C90 | RVA: 0x0021A890 | VA: 0x0061A890 | address: VERIFIED
// 1.1.0 FO: 0x00219DC0 | RVA: 0x0021A9C0 | VA: 0x0061A9C0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et3a_init(uint32_t addr, ETS_DATA *pDat, cEmBarred **pRet)
{
  cModelData *EtcAddr;
  uint32_t etcAddr;
  cEmBarred *emBarred;
  uint32_t etcAddr2;

  EtcAddr = (cModelData *)GetEtcAddr(addr, "et3a00.bin");
  etcAddr = GetEtcAddr(addr, "et3a00.tpl");
  emBarred = SetEmBarred(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, pDat->EtcModelNo_2, 4u);
  if ( emBarred )
  {
    etcAddr2 = GetEtcAddr(addr, "et3a.eff");
    EspDataLoad(etcAddr2, 0x92u, ESP_DATALOAD_MULTI_OK);
    cEmBarred::setEff(emBarred, 0x92u);
    *pRet = emBarred;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET3a:Mod err");
    return 0;
  }
}

//======================================================================
// Et3b_init
// FO: 0x00219D40 | RVA: 0x0021A940 | VA: 0x0061A940 | address: VERIFIED
// 1.1.0 FO: 0x00219E70 | RVA: 0x0021AA70 | VA: 0x0061AA70 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et3b_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et3b00.bin");
  etcAddr = GetEtcAddr(addr, "et3b00.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0x93u, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x93u);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET3b:Mod err");
    return 0;
  }
}

//======================================================================
// Et3c_init
// FO: 0x00219E20 | RVA: 0x0021AA20 | VA: 0x0061AA20 | address: VERIFIED
// 1.1.0 FO: 0x00219F50 | RVA: 0x0021AB50 | VA: 0x0061AB50 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et3c_init(uint32_t addr, ETS_DATA *pDat, cEmBarrel **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmBarrel *emBarrel;
  cEmBarrel *emBarrel2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et3c.eff");
  EspDataLoad(EtcAddr, 0x94u, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et3c00.bin");
  if ( EspGetEfmTplAddr(0x51u, &ppTpl) )
  {
    emBarrel = SetBarrel(etcAddr, ppTpl, &pDat->position_1C, &pDat->rotation_10, 2u, pDat->EtcModelNo_2);
    emBarrel2 = emBarrel;
    if ( emBarrel )
    {
      cEmBarrel::setEff(emBarrel, 0x94u);
      emBarrel2->setNoSuspend(emBarrel2, 1);
      *pRet = emBarrel2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET3c:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET3c:EFM[%02x] TPL err", 0x51);
    return 0;
  }
}

//======================================================================
// Et3d_init
// FO: 0x00219F10 | RVA: 0x0021AB10 | VA: 0x0061AB10 | address: VERIFIED
// 1.1.0 FO: 0x0021A040 | RVA: 0x0021AC40 | VA: 0x0061AC40 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et3d_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  uint32_t etcAddr2;
  cEmDoor *emDoor;
  cEmDoor *emDoor2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et3d.eff");
  EspDataLoad(EtcAddr, 0x95u, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "obm2b.eff");
  EspDataLoad(etcAddr, 0xCDu, ESP_DATALOAD_MULTI_OK);
  etcAddr2 = GetEtcAddr(addr, "et3d00.bin");
  if ( EspGetEfmTplAddr(0x55u, &ppTpl) )
  {
    emDoor = SetDoor(etcAddr2, ppTpl, &pDat->position_1C, &pDat->rotation_10, 0, pDat->EtcModelNo_2);
    emDoor2 = emDoor;
    if ( emDoor )
    {
      cEmDoor::setEff(emDoor, 0x95u);
      emDoor2->setNoSuspend(emDoor2, 1);
      cEmDoor::setYarare(emDoor2);
      *pRet = emDoor2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET3d:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET3d:EFM[%02x] TPL err", 0x55);
    return 0;
  }
}

//======================================================================
// Et3e_init
// FO: 0x0021A020 | RVA: 0x0021AC20 | VA: 0x0061AC20 | address: VERIFIED
// 1.1.0 FO: 0x0021A150 | RVA: 0x0021AD50 | VA: 0x0061AD50 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et3e_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et3e00.bin");
  etcAddr = GetEtcAddr(addr, "et3e00.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0x96u, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x96u);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET3e:Mod err");
    return 0;
  }
}

//======================================================================
// Et3f_init
// FO: 0x0021A100 | RVA: 0x0021AD00 | VA: 0x0061AD00 | address: VERIFIED
// 1.1.0 FO: 0x0021A230 | RVA: 0x0021AE30 | VA: 0x0061AE30 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et3f_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et3f00.bin");
  etcAddr = GetEtcAddr(addr, "et3f00.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0x97u, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x97u);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET3f:Mod err");
    return 0;
  }
}

//======================================================================
// Et40_init
// FO: 0x0021A1E0 | RVA: 0x0021ADE0 | VA: 0x0061ADE0 | address: VERIFIED
// 1.1.0 FO: 0x0021A310 | RVA: 0x0021AF10 | VA: 0x0061AF10 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et40_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  uint32_t etcAddr2;
  cEmDoor *emDoor;
  cEmDoor *emDoor2;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et40.eff");
  EspDataLoad(EtcAddr, 0x98u, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "obm2b.eff");
  EspDataLoad(etcAddr, 0xCDu, ESP_DATALOAD_MULTI_OK);
  etcAddr2 = GetEtcAddr(addr, "et4000.bin");
  if ( EspGetEfmTplAddr(0x83u, &ppTpl) )
  {
    emDoor = SetDoor(etcAddr2, ppTpl, &pDat->position_1C, &pDat->rotation_10, 0, pDat->EtcModelNo_2);
    emDoor2 = emDoor;
    if ( emDoor )
    {
      cEmDoor::setEff(emDoor, 0x98u);
      emDoor2->setNoSuspend(emDoor2, 1);
      cEmDoor::setYarare(emDoor2);
      *pRet = emDoor2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "ET40:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET40:EFM[%02x] TPL err", 0x83);
    return 0;
  }
}

//======================================================================
// Et41_init
// FO: 0x0021A300 | RVA: 0x0021AF00 | VA: 0x0061AF00 | address: VERIFIED
// 1.1.0 FO: 0x0021A430 | RVA: 0x0021B030 | VA: 0x0061B030 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et41_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et4100.bin");
  etcAddr = GetEtcAddr(addr, "et4100.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 7u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0x99u, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x99u);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET41:Mod err");
    return 0;
  }
}

//======================================================================
// Et42_init
// FO: 0x0021A3E0 | RVA: 0x0021AFE0 | VA: 0x0061AFE0 | address: VERIFIED
// 1.1.0 FO: 0x0021A510 | RVA: 0x0021B110 | VA: 0x0061B110 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et42_init(uint32_t addr, ETS_DATA *pDat, cEmBar **pRet)
{
  uint32_t EtcAddr;
  cModelData *modelData;
  cEmBar *emBar;
  cEmBar *emBar2;
  uint16_t *etcAddr;
  uint32_t ppTpl;

  EtcAddr = GetEtcAddr(addr, "et42.eff");
  EspDataLoad(EtcAddr, 0x9Au, ESP_DATALOAD_MULTI_OK);
  modelData = (cModelData *)GetEtcAddr(addr, "et4200.bin");
  if ( EspGetEfmTplAddr(0x5Du, &ppTpl) )
  {
    emBar = SetBar(modelData, ppTpl, &pDat->position_1C, &pDat->rotation_10, pDat->EtcModelNo_2);
    emBar2 = emBar;
    if ( emBar )
    {
      cEmBar::setEff(emBar, 0x9Au);
      etcAddr = (uint16_t *)GetEtcAddr(addr, "pl00591.fcv");
      cEmBar::setMotion(emBar2, etcAddr);
      emBar2->setNoSuspend(emBar2, 1);
      *pRet = emBar2;
      return 1;
    }
    else
    {
      cLog::err_nullsubver(6u, 0, "ET42:Mod err");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET42:EFM[%02x] TPL err", 0x5D);
    return 0;
  }
}

//======================================================================
// Et43_init
// FO: 0x0021A4F0 | RVA: 0x0021B0F0 | VA: 0x0061B0F0 | address: VERIFIED
// 1.1.0 FO: 0x0021A620 | RVA: 0x0021B220 | VA: 0x0061B220 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et43_init(uint32_t addr, ETS_DATA *pDat, cEmBarred **pRet)
{
  cModelData *EtcAddr;
  uint32_t etcAddr;
  cEmBarred *emBarred;
  uint32_t etcAddr2;

  EtcAddr = (cModelData *)GetEtcAddr(addr, "et4300.bin");
  etcAddr = GetEtcAddr(addr, "et4300.tpl");
  emBarred = SetEmBarred(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, pDat->EtcModelNo_2, 5u);
  if ( emBarred )
  {
    etcAddr2 = GetEtcAddr(addr, "et43.eff");
    EspDataLoad(etcAddr2, 0x9Bu, ESP_DATALOAD_MULTI_OK);
    cEmBarred::setEff(emBarred, 0x9Bu);
    *pRet = emBarred;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET43:Mod err");
    return 0;
  }
}

//======================================================================
// Et45_init
// FO: 0x0021A5A0 | RVA: 0x0021B1A0 | VA: 0x0061B1A0 | address: VERIFIED
// 1.1.0 FO: 0x0021A6D0 | RVA: 0x0021B2D0 | VA: 0x0061B2D0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et45_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et4500.bin");
  etcAddr = GetEtcAddr(addr, "et4500.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 7u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0x9Du, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x9Du);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET45:Mod err");
    return 0;
  }
}

//======================================================================
// Et46_init
// FO: 0x0021A680 | RVA: 0x0021B280 | VA: 0x0061B280 | address: VERIFIED
// 1.1.0 FO: 0x0021A7B0 | RVA: 0x0021B3B0 | VA: 0x0061B3B0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et46_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et4600.bin");
  etcAddr = GetEtcAddr(addr, "et4600.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 4u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et46.eff");
    EspDataLoad(etcAddr2, 0x9Eu, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x9Eu);
    emDoor->setNoSuspend(emDoor, 1);
    cEmDoor::setYarare(emDoor);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET46:Mod err");
    return 0;
  }
}

//======================================================================
// Et47_init
// FO: 0x0021A770 | RVA: 0x0021B370 | VA: 0x0061B370 | address: VERIFIED
// 1.1.0 FO: 0x0021A8A0 | RVA: 0x0021B4A0 | VA: 0x0061B4A0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et47_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et4700.bin");
  etcAddr = GetEtcAddr(addr, "et4700.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 7u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0x9Fu, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x9Fu);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET47:Mod err");
    return 0;
  }
}

//======================================================================
// Et49_init
// FO: 0x0021A850 | RVA: 0x0021B450 | VA: 0x0061B450 | address: VERIFIED
// 1.1.0 FO: 0x0021A980 | RVA: 0x0021B580 | VA: 0x0061B580 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et49_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et4900.bin");
  etcAddr = GetEtcAddr(addr, "et4900.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0xA1u, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0xA1u);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET49:Mod err");
    return 0;
  }
}

//======================================================================
// Et4b_init
// FO: 0x0021A930 | RVA: 0x0021B530 | VA: 0x0061B530 | address: VERIFIED
// 1.1.0 FO: 0x0021AA60 | RVA: 0x0021B660 | VA: 0x0061B660 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et4b_init(uint32_t addr, ETS_DATA *pDat, cEmBarred **pRet)
{
  cModelData *EtcAddr;
  uint32_t etcAddr;
  cEmBarred *emBarred;
  uint32_t etcAddr2;

  EtcAddr = (cModelData *)GetEtcAddr(addr, "et4b00.bin");
  etcAddr = GetEtcAddr(addr, "et4b00.tpl");
  emBarred = SetEmBarred(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, pDat->EtcModelNo_2, 6u);
  if ( emBarred )
  {
    etcAddr2 = GetEtcAddr(addr, "et4b.eff");
    EspDataLoad(etcAddr2, 0xA3u, ESP_DATALOAD_MULTI_OK);
    cEmBarred::setEff(emBarred, 0xA3u);
    *pRet = emBarred;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET4b:Mod err");
    return 0;
  }
}

//======================================================================
// Et4c_init
// FO: 0x0021A9E0 | RVA: 0x0021B5E0 | VA: 0x0061B5E0 | address: VERIFIED
// 1.1.0 FO: 0x0021AB10 | RVA: 0x0021B710 | VA: 0x0061B710 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et4c_init(uint32_t addr, ETS_DATA *pDat, cEmBarred **pRet)
{
  cModelData *EtcAddr;
  uint32_t etcAddr;
  cEmBarred *emBarred;
  uint32_t etcAddr2;

  EtcAddr = (cModelData *)GetEtcAddr(addr, "et4c00.bin");
  etcAddr = GetEtcAddr(addr, "et4c00.tpl");
  emBarred = SetEmBarred(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, pDat->EtcModelNo_2, 7u);
  if ( emBarred )
  {
    etcAddr2 = GetEtcAddr(addr, "et4c.eff");
    EspDataLoad(etcAddr2, 0xA4u, ESP_DATALOAD_MULTI_OK);
    cEmBarred::setEff(emBarred, 0xA4u);
    *pRet = emBarred;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET4c:Mod err");
    return 0;
  }
}

//======================================================================
// Et4d_init
// FO: 0x0021AA90 | RVA: 0x0021B690 | VA: 0x0061B690 | address: VERIFIED
// 1.1.0 FO: 0x0021ABC0 | RVA: 0x0021B7C0 | VA: 0x0061B7C0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et4d_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et4d00.bin");
  etcAddr = GetEtcAddr(addr, "et4d00.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0xA5u, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0xA5u);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET4d:Mod err");
    return 0;
  }
}

//======================================================================
// Et4e_init
// FO: 0x0021AB70 | RVA: 0x0021B770 | VA: 0x0061B770 | address: VERIFIED
// 1.1.0 FO: 0x0021ACA0 | RVA: 0x0021B8A0 | VA: 0x0061B8A0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et4e_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et4e00.bin");
  etcAddr = GetEtcAddr(addr, "et4e00.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 5u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0xA6u, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0xA6u);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET4e:Mod err");
    return 0;
  }
}

//======================================================================
// Et4f_init
// FO: 0x0021AC50 | RVA: 0x0021B850 | VA: 0x0061B850 | address: VERIFIED
// 1.1.0 FO: 0x0021AD80 | RVA: 0x0021B980 | VA: 0x0061B980 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et4f_init(uint32_t addr, ETS_DATA *pDat, cEmBarred **pRet)
{
  cModelData *EtcAddr;
  uint32_t etcAddr;
  cEmBarred *emBarred;
  uint32_t etcAddr2;

  EtcAddr = (cModelData *)GetEtcAddr(addr, "et4f00.bin");
  etcAddr = GetEtcAddr(addr, "et4f00.tpl");
  emBarred = SetEmBarred(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, pDat->EtcModelNo_2, 6u);
  if ( emBarred )
  {
    etcAddr2 = GetEtcAddr(addr, "et4b.eff");
    EspDataLoad(etcAddr2, 0xA7u, ESP_DATALOAD_MULTI_OK);
    cEmBarred::setEff(emBarred, 0xA7u);
    *pRet = emBarred;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET4f:Mod err");
    return 0;
  }
}

//======================================================================
// Et59_init
// FO: 0x0021AD00 | RVA: 0x0021B900 | VA: 0x0061B900 | address: VERIFIED
// 1.1.0 FO: 0x0021AE30 | RVA: 0x0021BA30 | VA: 0x0061BA30 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et59_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et5900.bin");
  etcAddr = GetEtcAddr(addr, "et5900.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0xB1u, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0xB1u);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET59:Mod err");
    return 0;
  }
}

//======================================================================
// Et61_init
// FO: 0x0021ADE0 | RVA: 0x0021B9E0 | VA: 0x0061B9E0 | address: VERIFIED
// 1.1.0 FO: 0x0021AF10 | RVA: 0x0021BB10 | VA: 0x0061BB10 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et61_init(uint32_t addr, ETS_DATA *pDat, cEmBarred **pRet)
{
  cModelData *EtcAddr;
  uint32_t etcAddr;
  cEmBarred *emBarred;
  uint32_t etcAddr2;

  EtcAddr = (cModelData *)GetEtcAddr(addr, "et6100.bin");
  etcAddr = GetEtcAddr(addr, "et6100.tpl");
  emBarred = SetEmBarred(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, pDat->EtcModelNo_2, 8u);
  if ( emBarred )
  {
    etcAddr2 = GetEtcAddr(addr, "et61.eff");
    EspDataLoad(etcAddr2, 0xB9u, ESP_DATALOAD_MULTI_OK);
    cEmBarred::setEff(emBarred, 0xB9u);
    *pRet = emBarred;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET61:Mod err");
    return 0;
  }
}

//======================================================================
// Et62_init
// FO: 0x0021AE90 | RVA: 0x0021BA90 | VA: 0x0061BA90 | address: VERIFIED
// 1.1.0 FO: 0x0021AFC0 | RVA: 0x0021BBC0 | VA: 0x0061BBC0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et62_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et6200.bin");
  etcAddr = GetEtcAddr(addr, "et6200.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 7u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0xBAu, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0xBAu);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET62:Mod err");
    return 0;
  }
}

//======================================================================
// Et63_init
// FO: 0x0021AF70 | RVA: 0x0021BB70 | VA: 0x0061BB70 | address: VERIFIED
// 1.1.0 FO: 0x0021B0A0 | RVA: 0x0021BCA0 | VA: 0x0061BCA0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et63_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et6300.bin");
  etcAddr = GetEtcAddr(addr, "et6300.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0xBBu, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0xBBu);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET63:Mod err");
    return 0;
  }
}

//======================================================================
// Et66_init
// FO: 0x0021B050 | RVA: 0x0021BC50 | VA: 0x0061BC50 | address: VERIFIED
// 1.1.0 FO: 0x0021B180 | RVA: 0x0021BD80 | VA: 0x0061BD80 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et66_init(uint32_t addr, ETS_DATA *pDat, cEmRack **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  uint32_t etcAddr2;
  cEmRack *emRack;
  cEmRack *emRack2;

  EtcAddr = GetEtcAddr(addr, "et66.eff");
  EspDataLoad(EtcAddr, 0xBEu, ESP_DATALOAD_MULTI_OK);
  etcAddr = GetEtcAddr(addr, "et6600.bin");
  etcAddr2 = GetEtcAddr(addr, "et6600.tpl");
  emRack = SetRack(etcAddr, etcAddr2, &pDat->position_1C, &pDat->rotation_10, 5u, pDat->EtcModelNo_2);
  emRack2 = emRack;
  if ( emRack )
  {
    cEmRack::setEff(emRack, 0xBEu);
    emRack2->setNoSuspend(emRack2, 1);
    *pRet = emRack2;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET66:Mod err");
    return 0;
  }
}

//======================================================================
// Et67_init
// FO: 0x0021B110 | RVA: 0x0021BD10 | VA: 0x0061BD10 | address: VERIFIED
// 1.1.0 FO: 0x0021B240 | RVA: 0x0021BE40 | VA: 0x0061BE40 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et67_init(uint32_t addr, ETS_DATA *pDat, cEmBarred **pRet)
{
  cModelData *EtcAddr;
  uint32_t etcAddr;
  cEmBarred *emBarred;
  uint32_t etcAddr2;

  EtcAddr = (cModelData *)GetEtcAddr(addr, "et6700.bin");
  etcAddr = GetEtcAddr(addr, "et6700.tpl");
  emBarred = SetEmBarred(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, pDat->EtcModelNo_2, 8u);
  if ( emBarred )
  {
    etcAddr2 = GetEtcAddr(addr, "et67.eff");
    EspDataLoad(etcAddr2, 0xBFu, ESP_DATALOAD_MULTI_OK);
    cEmBarred::setEff(emBarred, 0xBFu);
    *pRet = emBarred;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET67:Mod err");
    return 0;
  }
}

//======================================================================
// Et68_init
// FO: 0x0021B1C0 | RVA: 0x0021BDC0 | VA: 0x0061BDC0 | address: VERIFIED
// 1.1.0 FO: 0x0021B2F0 | RVA: 0x0021BEF0 | VA: 0x0061BEF0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et68_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et6800.bin");
  etcAddr = GetEtcAddr(addr, "et6800.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0x65u, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x65u);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET68:Mod err");
    return 0;
  }
}

//======================================================================
// Et69_init
// FO: 0x0021B2A0 | RVA: 0x0021BEA0 | VA: 0x0061BEA0 | address: VERIFIED
// 1.1.0 FO: 0x0021B3D0 | RVA: 0x0021BFD0 | VA: 0x0061BFD0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL Et69_init(uint32_t addr, ETS_DATA *pDat, cEmDoor **pRet)
{
  uint32_t EtcAddr;
  uint32_t etcAddr;
  cEmDoor *emDoor;
  uint32_t etcAddr2;
  uint32_t etcAddr3;

  EtcAddr = GetEtcAddr(addr, "et6900.bin");
  etcAddr = GetEtcAddr(addr, "et6900.tpl");
  emDoor = SetDoor(EtcAddr, etcAddr, &pDat->position_1C, &pDat->rotation_10, 1u, pDat->EtcModelNo_2);
  if ( emDoor )
  {
    etcAddr2 = GetEtcAddr(addr, "et0d.eff");
    EspDataLoad(etcAddr2, 0x65u, ESP_DATALOAD_MULTI_OK);
    etcAddr3 = GetEtcAddr(addr, "obm2b.eff");
    EspDataLoad(etcAddr3, 0xCDu, ESP_DATALOAD_MULTI_OK);
    cEmDoor::setEff(emDoor, 0x65u);
    emDoor->setNoSuspend(emDoor, 1);
    *pRet = emDoor;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ET69:Mod err");
    return 0;
  }
}

//======================================================================
// EtcGetDasAddr
// FO: 0x0021B380 | RVA: 0x0021BF80 | VA: 0x0061BF80 | address: VERIFIED
// 1.1.0 FO: 0x0021B4B0 | RVA: 0x0021C0B0 | VA: 0x0061C0B0 | code: same
// called by: R11cInit, R135Init, r400_setLadderMotion, r403_setLadderMotion, r500_setLadderMotion_mb, r504_setLadderMotion_mb, r505_setLadderMotion_mb, r518_setLadderMotion_mb (+1 more)
//======================================================================
BOOL EtcGetDasAddr(uint32_t id, uint32_t *pRet_addr)
{
  if ( g_addr )
  {
    *pRet_addr = g_addr;
    return 1;
  }
  else
  {
    *pRet_addr = 0;
    return 0;
  }
}

//======================================================================
// GetEtcFlgPtr
// FO: 0x0021B3B0 | RVA: 0x0021BFB0 | VA: 0x0061BFB0 | address: VERIFIED
// 1.1.0 FO: 0x0021B4E0 | RVA: 0x0021C0E0 | VA: 0x0061C0E0 | code: same
// called by: SceAtCheck, SceAtLinkEtcDead, SetBar, SetBarrel, SetBox, SetDoor, SetEmBarred, SetEmItem (+36 more)
//======================================================================
uint16_t *GetEtcFlgPtr(uint32_t etc_no, uint16_t room_no)
{
  ROOM_SAVE_DATA *RoomSavePtr;

  if ( etc_no >= 0x40 )
  {
    cLog::err_nullsubver(6u, 0, "GetEtcFlgPtr() : Invalid EtcModel No[%d](MAX:%d)", etc_no, 0x40);
    return 0;
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, room_no);
  if ( !RoomSavePtr )
    return 0;
  return &RoomSavePtr->EtcModelFlg[etc_no];
}

//======================================================================
// getRoomEtcWindow
// FO: 0x0021B400 | RVA: 0x0021C000 | VA: 0x0061C000 | address: VERIFIED
// 1.1.0 FO: 0x0021B530 | RVA: 0x0021C130 | VA: 0x0061C130 | code: same
// called by: Evt_R105S10_Func, Evt_R12bS10_Func, Evt_R12cS10_Func, R101Init, R105Init, R10fInit, R111Init, R11fInit (+39 more)
//======================================================================
BOOL getRoomEtcWindow(uint32_t no, cEmWindow **ppEm, BOOL bErrDisp)
{
  BOOL result;
  uint32_t RoomEtcID;

  result = 1;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && !g_EtcTbl[no].m_pEts_4->EtcModelId_0 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 7 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x1D )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x25 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x29 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x2C )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x35 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x36 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x44 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x48 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x4A )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x50 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x51 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x52 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x53 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x54 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x55 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x56 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x57 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x58 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x5A )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x5B )
    goto LABEL_3;
  if ( (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x5C
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x5D
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x5E
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x5F
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x60
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x64
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x65 )
  {
LABEL_3:
    *ppEm = (cEmWindow *)g_EtcTbl[no].m_pPtr_8;
  }
  else
  {
    if ( bErrDisp )
    {
      RoomEtcID = getRoomEtcID(no);
      cLog::err_nullsubver(6u, 0, "getRoomEtcWindow() : no[%d] is ID diff[%02x].", no, RoomEtcID);
    }
    return 0;
  }
  return result;
}

//======================================================================
// getRoomEtcBox
// FO: 0x0021B960 | RVA: 0x0021C560 | VA: 0x0061C560 | address: VERIFIED
// 1.1.0 FO: 0x0021BA90 | RVA: 0x0021C690 | VA: 0x0061C690 | code: same
// called by: R20bInit, R233Init, R513Init, R513_cleanupEnemiesAndBoxes_3BD110, getRoomEtcBreak, r209_PotBreakCheck, r227_initCargoElv, r243_initCargoElv_mb (+1 more)
//======================================================================
BOOL getRoomEtcBox(uint32_t no, cEmBox **ppEm, BOOL bErrDisp)
{
  BOOL result;
  uint32_t RoomEtcID;

  result = 1;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 1
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 2
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x11
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x1E
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x1F
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x2E
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x2F )
  {
    *ppEm = (cEmBox *)g_EtcTbl[no].m_pPtr_8;
  }
  else
  {
    if ( bErrDisp )
    {
      RoomEtcID = getRoomEtcID(no);
      cLog::err_nullsubver(6u, 0, "getRoomEtcBox() : no[%d] is ID diff[%02x].", no, RoomEtcID);
    }
    return 0;
  }
  return result;
}

//======================================================================
// getRoomEtcDoor
// FO: 0x0021BAE0 | RVA: 0x0021C6E0 | VA: 0x0061C6E0 | address: VERIFIED
// 1.1.0 FO: 0x0021BC10 | RVA: 0x0021C810 | VA: 0x0061C810 | code: same
// called by: Evt_R11CS20_Func, Evt_R11CS20_Func_R135, Evt_R11CS20_Func_R136, R101Init, R104Init, R105Init, R105Main, R106Init (+98 more)
//======================================================================
BOOL getRoomEtcDoor(uint32_t no, cEmDoor **ppEm, BOOL bErrDisp)
{
  BOOL result;
  uint32_t RoomEtcID;

  result = 1;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 3 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x13 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x18 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x20 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x22 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x3D )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x40 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0xD )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x16 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x17 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x21 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x24 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x27 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x2A )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x2B )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x39 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x3B )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x32 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x33 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x34 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x3E )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x3F )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x41 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x45 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x46 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x47 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x49 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x4D )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x59 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x63 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x62 )
    goto LABEL_3;
  if ( (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x23
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x37
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x31
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x4E
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 9
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x68
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x69 )
  {
LABEL_3:
    *ppEm = (cEmDoor *)g_EtcTbl[no].m_pPtr_8;
  }
  else
  {
    if ( bErrDisp )
    {
      RoomEtcID = getRoomEtcID(no);
      cLog::err_nullsubver(6u, 0, "getRoomEtcDoor() : no[%d] is ID diff[%02x].", no, RoomEtcID);
    }
    return 0;
  }
  return result;
}

//======================================================================
// getRoomEtcRack
// FO: 0x0021C1E0 | RVA: 0x0021CDE0 | VA: 0x0061CDE0 | address: VERIFIED
// 1.1.0 FO: 0x0021C310 | RVA: 0x0021CF10 | VA: 0x0061CF10 | code: same
// called by: R101Init, R103Init, R106Init, R111Init, R113Init, R11cInit, R126Init, R127Init (+21 more)
//======================================================================
BOOL getRoomEtcRack(uint32_t no, cEmRack **ppEm, BOOL bErrDisp)
{
  BOOL result;
  uint32_t RoomEtcID;

  result = 1;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 4
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 5
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x15
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x30
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x66 )
  {
    *ppEm = (cEmRack *)g_EtcTbl[no].m_pPtr_8;
  }
  else
  {
    if ( bErrDisp )
    {
      RoomEtcID = getRoomEtcID(no);
      cLog::err_nullsubver(6u, 0, "getRoomEtcRack() : no[%d] is ID diff[%02x].", no, RoomEtcID);
    }
    return 0;
  }
  return result;
}

//======================================================================
// getRoomEtcLadder
// FO: 0x0021C310 | RVA: 0x0021CF10 | VA: 0x0061CF10 | address: VERIFIED
// 1.1.0 FO: 0x0021C440 | RVA: 0x0021D040 | VA: 0x0061D040 | code: same
// called by: R101Init, R11cInit, R11cMain, R11dInit, R126Init, R127Init, R135Init, R402ExecEvent01Main (+13 more)
//======================================================================
BOOL getRoomEtcLadder(uint32_t no, cObjLadder **ppEm, BOOL bErrDisp)
{
  BOOL result;
  uint32_t RoomEtcID;

  result = 1;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 6
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 8 )
  {
    *ppEm = (cObjLadder *)g_EtcTbl[no].m_pPtr_8;
  }
  else
  {
    if ( bErrDisp )
    {
      RoomEtcID = getRoomEtcID(no);
      cLog::err_nullsubver(6u, 0, "getRoomEtcLadder() : no[%d] is ID diff[%02x].", no, RoomEtcID);
    }
    return 0;
  }
  return result;
}

//======================================================================
// getRoomEtcTorch
// FO: 0x0021C3C0 | RVA: 0x0021CFC0 | VA: 0x0061CFC0 | address: VERIFIED
// 1.1.0 FO: 0x0021C4F0 | RVA: 0x0021D0F0 | VA: 0x0061D0F0 | code: same
// called by: R109Init, getRoomEtcBreak, getRoomEtcOnLight, koyaA_destroy, koyaB_destroy, koyaC_destroy, r131_koyaA_destroy, r131_koyaB_destroy (+6 more)
//======================================================================
BOOL getRoomEtcTorch(uint32_t no, cEmTorch **ppEm, BOOL bErrDisp)
{
  BOOL result;
  uint32_t RoomEtcID;

  result = 1;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x14
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0xA
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x19
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0xB
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x10
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0xC
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x1C
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x38 )
  {
    *ppEm = (cEmTorch *)g_EtcTbl[no].m_pPtr_8;
  }
  else
  {
    if ( bErrDisp )
    {
      RoomEtcID = getRoomEtcID(no);
      cLog::err_nullsubver(6u, 0, "getRoomEtcTorch() : no[%d] is ID diff[%02x].", no, RoomEtcID);
    }
    return 0;
  }
  return result;
}

//======================================================================
// getRoomEtcSwitch
// FO: 0x0021C570 | RVA: 0x0021D170 | VA: 0x0061D170 | address: VERIFIED
// 1.1.0 FO: 0x0021C6A0 | RVA: 0x0021D2A0 | VA: 0x0061D2A0 | code: same
// called by: R201Init, R204Init, R227Init, R230Init, R243Init, R30dInit, R30dMain, R310Init (+5 more)
//======================================================================
BOOL getRoomEtcSwitch(uint32_t no, cEmSwitch **ppEm, BOOL bErrDisp)
{
  BOOL result;
  int EtcModelId;

  result = 1;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0xE )
  {
    *ppEm = (cEmSwitch *)g_EtcTbl[no].m_pPtr_8;
  }
  else
  {
    if ( bErrDisp )
    {
      if ( g_EtcTbl[no].m_use_0 )
      {
        EtcModelId = g_EtcTbl[no].m_pEts_4->EtcModelId_0;
      }
      else
      {
        cLog::err_nullsubver(6u, 0, "getRoomEtcID() : No[%d] not Initialized.", no);
        EtcModelId = 0x6A;
      }
      cLog::err_nullsubver(6u, 0, "getRoomEtcSwitch() : no[%d] is ID diff[%02x].", no, EtcModelId);
    }
    return 0;
  }
  return result;
}

//======================================================================
// getRoomEtcBarred
// FO: 0x0021C620 | RVA: 0x0021D220 | VA: 0x0061D220 | address: VERIFIED
// 1.1.0 FO: 0x0021C750 | RVA: 0x0021D350 | VA: 0x0061D350 | code: same
// called by: Evt_R330S00_Func, Evt_R330S00_Func_R352, R201Init, R204Init, R208Init, R208Main, R20cDoorOpenCancel, R20cDoorOpenMain (+22 more)
//======================================================================
BOOL getRoomEtcBarred(uint32_t no, cEmBarred **ppEm, BOOL bErrDisp)
{
  BOOL result;
  uint32_t RoomEtcID;

  result = 1;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0xF )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x1B )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x26 )
    goto LABEL_3;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x28 )
    goto LABEL_3;
  if ( (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x3A
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x4C
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x43
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x4B
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x4F
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x61
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x67 )
  {
LABEL_3:
    *ppEm = (cEmBarred *)g_EtcTbl[no].m_pPtr_8;
  }
  else
  {
    if ( bErrDisp )
    {
      RoomEtcID = getRoomEtcID(no);
      cLog::err_nullsubver(6u, 0, "getRoomEtcBarred() : no[%d] is ID diff[%02x].", no, RoomEtcID);
    }
    return 0;
  }
  return result;
}

//======================================================================
// getRoomEtcDram
// FO: 0x0021C860 | RVA: 0x0021D460 | VA: 0x0061D460 | address: VERIFIED
// 1.1.0 FO: 0x0021C990 | RVA: 0x0021D590 | VA: 0x0061D590 | code: same
// called by: R11fInit, R137Init, R30fInit, R320Init, R348Init, R517_CleanupRoomAndOpenDoor, R518Init, R518_playSound_3C47C0 (+4 more)
//======================================================================
BOOL getRoomEtcDram(uint32_t no, cEmBarrel **ppEm, BOOL bErrDisp)
{
  BOOL result;
  uint32_t RoomEtcID;

  result = 1;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x12
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x2D
    || (*ppEm = 0, g_EtcTbl[no].m_use_0) && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x3C )
  {
    *ppEm = (cEmBarrel *)g_EtcTbl[no].m_pPtr_8;
  }
  else
  {
    if ( bErrDisp )
    {
      RoomEtcID = getRoomEtcID(no);
      cLog::err_nullsubver(6u, 0, "getRoomEtcDram() : no[%d] is ID diff[%02x].", no, RoomEtcID);
    }
    return 0;
  }
  return result;
}

//======================================================================
// getRoomEtcItem
// FO: 0x0021C940 | RVA: 0x0021D540 | VA: 0x0061D540 | address: VERIFIED
// 1.1.0 FO: 0x0021CA70 | RVA: 0x0021D670 | VA: 0x0061D670 | code: same
// called by: r103_setSubMissionTarget, subMissionSt1
//======================================================================
BOOL getRoomEtcItem(uint32_t no, cEmItem **ppEm, BOOL bErrDisp)
{
  BOOL result;
  int EtcModelId;

  result = 1;
  *ppEm = 0;
  if ( g_EtcTbl[no].m_use_0 && g_EtcTbl[no].m_pEts_4->EtcModelId_0 == 0x1A )
  {
    *ppEm = (cEmItem *)g_EtcTbl[no].m_pPtr_8;
  }
  else
  {
    if ( bErrDisp )
    {
      if ( g_EtcTbl[no].m_use_0 )
      {
        EtcModelId = g_EtcTbl[no].m_pEts_4->EtcModelId_0;
      }
      else
      {
        cLog::err_nullsubver(6u, 0, "getRoomEtcID() : No[%d] not Initialized.", no);
        EtcModelId = 0x6A;
      }
      cLog::err_nullsubver(6u, 0, "getRoomEtcItem() : no[%d] is ID diff[%02x].", no, EtcModelId);
    }
    return 0;
  }
  return result;
}

//======================================================================
// GetEtcAmbType
// FO: 0x0021C9F0 | RVA: 0x0021D5F0 | VA: 0x0061D5F0 | address: VERIFIED
// 1.1.0 FO: 0x0021CB20 | RVA: 0x0021D720 | VA: 0x0061D720 | code: same
// called by: EtcSetAddAmb
//======================================================================
ETC_AMB_TYPE GetEtcAmbType()
{
  WORD curRoomId;

  curRoomId = pG->curRoomId_4FAC;
  if ( curRoomId != ROOM_R400 && curRoomId != ROOM_R403 )
  {
    if ( curRoomId == ROOM_R402 )
      return ETC_AMB_DAY3;
    if ( curRoomId >= ROOM_R404 && curRoomId <= ROOM_R411 )
      return ETC_AMB_NIGHT;
    switch ( curRoomId )
    {
      case ROOM_R331:
        return ETC_AMB_DAY2;
      case ROOM_R108:
      case ROOM_R502:
        return ETC_AMB_NIGHT;
      case ROOM_R106:
      case ROOM_R507:
        return ETC_AMB_DAY4;
      case ROOM_R102:
      case ROOM_R109:
      case ROOM_R119:
      case ROOM_R10A:
      case ROOM_R10B:
      case ROOM_R327:
      case ROOM_R30F:
      case ROOM_R334:
      case ROOM_R31D:
      case ROOM_R501:
        return ETC_AMB_DAY2;
    }
    if ( curRoomId < ROOM_R100 || curRoomId > ROOM_R10B )
    {
      if ( (curRoomId < ROOM_R10C || curRoomId > ROOM_R11E)
        && curRoomId != ROOM_R509
        && curRoomId != ROOM_R503
        && curRoomId != ROOM_R508
        && curRoomId != ROOM_R50A )
      {
        if ( curRoomId >= ROOM_R200 && curRoomId <= ROOM_R22A
          || curRoomId >= ROOM_R50C && curRoomId <= ROOM_R510 )
        {
          return ETC_AMB_DAY3;
        }
        if ( curRoomId < ROOM_R300 )
          return curRoomId >= ROOM_R511;
      }
      return ETC_AMB_NIGHT;
    }
  }
  return ETC_AMB_DAY;
}

//======================================================================
// GetEm10EyeEffectEnable
// FO: 0x0021CC20 | RVA: 0x0021D820 | VA: 0x0061D820 | address: VERIFIED
// 1.1.0 FO: 0x0021CD50 | RVA: 0x0021D950 | VA: 0x0061D950 | code: same
// called by: em10InitRtnSet, em10LostHeadCk, em10_R1_ThrowAxe
//======================================================================
BOOL GetEm10EyeEffectEnable()
{
  WORD curRoomId;

  curRoomId = pG->curRoomId_4FAC;
  if ( curRoomId == ROOM_R108
    || curRoomId == ROOM_R106
    || curRoomId == ROOM_R102
    || curRoomId == ROOM_R109
    || curRoomId == ROOM_R119
    || curRoomId == ROOM_R10A
    || curRoomId == ROOM_R10B
    || curRoomId >= ROOM_R100 && curRoomId <= ROOM_R10B )
  {
    return 0;
  }
  if ( curRoomId >= ROOM_R10C && curRoomId <= ROOM_R11E )
    return 1;
  if ( curRoomId >= ROOM_R200 && curRoomId <= ROOM_R22A )
    return 0;
  if ( curRoomId >= ROOM_R300 && curRoomId < ROOM_R500 )
    return 1;
  return (curRoomId < ROOM_R50C || curRoomId > ROOM_R510) && curRoomId >= ROOM_R508;
}

//======================================================================
// EtcSetAddAmb
// FO: 0x0021CD30 | RVA: 0x0021D930 | VA: 0x0061D930 | address: VERIFIED
// 1.1.0 FO: 0x0021CE60 | RVA: 0x0021DA60 | VA: 0x0061DA60 | code: same
// called by: SetBar, SetBarrel, SetBox, SetDoor, SetEmHit, SetEmItem, SetRack, SetTorch (+1 more)
//======================================================================
void EtcSetAddAmb(cModel *pMod, ETC_AMB_KIND kind)
{
  uint8_t v2;
  uint8_t v3;
  cModel *model;
  uint8_t v5;
  uint8_t v6;

  v2 = 0;
  v6 = 0;
  v5 = 0;
  switch ( GetEtcAmbType() )
  {
    case ETC_AMB_DAY:
      v2 = etc_day_rgb[kind][0];
      v3 = etc_day_rgb[kind][2];
      v6 = etc_day_rgb[kind][1];
      goto LABEL_3;
    case ETC_AMB_NIGHT:
      v2 = etc_night_rgb[kind][0];
      v3 = etc_night_rgb[kind][2];
      v6 = etc_night_rgb[kind][1];
      goto LABEL_3;
    case ETC_AMB_DAY2:
      v2 = etc_day2_rgb[kind][0];
      v3 = etc_day2_rgb[kind][2];
      v6 = etc_day2_rgb[kind][1];
      goto LABEL_3;
    case ETC_AMB_DAY3:
      v2 = etc_day3_rgb[kind][0];
      v3 = etc_day3_rgb[kind][2];
      v6 = etc_day3_rgb[kind][1];
      goto LABEL_3;
    case ETC_AMB_DAY4:
      v2 = etc_day4_rgb[kind][0];
      v3 = etc_day4_rgb[kind][2];
      v6 = etc_day4_rgb[kind][1];
LABEL_3:
      v5 = v3;
      if ( v2 || v6 || v3 )
      {
        model = pMod;
        pMod->be_flag_4 |= 8u;
      }
      else
      {
        model = pMod;
        pMod->be_flag_4 &= ~8u;
      }
      break;
    default:
      cLog::err_nullsubver(6u, 0, "EtcSetAddAmb() : invalid type.");
      model = pMod;
      pMod->be_flag_4 &= ~8u;
      break;
  }
  model->AddAmb_r_139 = v2;
  model->AddAmb_g_13A = v6;
  model->AddAmb_b_13B = v5;
}

//======================================================================
// cEtcTbl::Init_0
// FO: 0x0021CEB0 | RVA: 0x0021DAB0 | VA: 0x0061DAB0 | address: VERIFIED
// 1.1.0 FO: 0x0021CFE0 | RVA: 0x0021DBE0 | VA: 0x0061DBE0 | code: same
// GameCube name: cEtcTbl::Init
// called by: nobody found
// call: __thiscall
//======================================================================
void cEtcTbl::Init_0(cEtcTbl *this)
{
  this->m_use_0 = 0;
  this->m_pEts_4 = 0;
  this->m_pPtr_8 = 0;
}

//======================================================================
// EtcModelSet
// FO: 0x0021CEC0 | RVA: 0x0021DAC0 | VA: 0x0061DAC0 | address: VERIFIED
// 1.1.0 FO: 0x0021CFF0 | RVA: 0x0021DBF0 | VA: 0x0061DBF0 | code: same
// called by: EtcModelListSet
// call: BOOL __usercall EtcModelSet@<eax>(ETS_DATA *pDat@<esi>)
//======================================================================
BOOL EtcModelSet(ETS_DATA *pDat)
{
  uint32_t EtcModelNo;
  BOOL result;
  BOOL v3;
  cEmBox *pRet;

  EtcModelNo = pDat->EtcModelNo_2;
  pRet = 0;
  if ( EtcModelNo < 0x40 )
  {
    if ( g_addr )
    {
      switch ( pDat->EtcModelId_0 )
      {
        case 0:
          v3 = Et00_init(g_addr, pDat, (void **)&pRet, 0);
          goto LABEL_6;
        case 1:
          v3 = Et01_init(g_addr, pDat, &pRet);
          goto LABEL_6;
        case 2:
          v3 = Et02_init(g_addr, pDat, &pRet);
          goto LABEL_6;
        case 3:
          v3 = Et03_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 4:
          v3 = Et04_init(g_addr, pDat, (cEmRack **)&pRet);
          goto LABEL_6;
        case 5:
          v3 = Et05_init(g_addr, pDat, (cEmRack **)&pRet);
          goto LABEL_6;
        case 6:
          v3 = Et06_init(g_addr, pDat, (cObjLadder **)&pRet);
          goto LABEL_6;
        case 7:
          v3 = Et07_init(g_addr, pDat, (void **)&pRet, 1u);
          goto LABEL_6;
        case 8:
          v3 = Et08_init(g_addr, pDat, (cObjLadder **)&pRet);
          goto LABEL_6;
        case 9:
          v3 = Et09_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0xA:
          v3 = Et0a_init(g_addr, pDat, (cEmTorch **)&pRet);
          goto LABEL_6;
        case 0xB:
          v3 = Et0b_init(g_addr, pDat, (cEmTorch **)&pRet);
          goto LABEL_6;
        case 0xC:
          v3 = Et0c_init(g_addr, pDat, (cEmTorch **)&pRet);
          goto LABEL_6;
        case 0xD:
          v3 = Et0d_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0xE:
          v3 = Et0e_init(g_addr, pDat, (cEmSwitch **)&pRet);
          goto LABEL_6;
        case 0xF:
          v3 = Et0f_init(g_addr, pDat, (cEmBarred **)&pRet);
          goto LABEL_6;
        case 0x10:
          v3 = Et10_init(g_addr, pDat, (cEmTorch **)&pRet);
          goto LABEL_6;
        case 0x11:
          v3 = Et11_init(g_addr, pDat, &pRet);
          goto LABEL_6;
        case 0x12:
          v3 = Et12_init(g_addr, pDat, (cEmBarrel **)&pRet);
          goto LABEL_6;
        case 0x13:
          v3 = Et13_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x14:
          v3 = Et14_init(g_addr, pDat, (cEmTorch **)&pRet);
          goto LABEL_6;
        case 0x15:
          v3 = Et15_init(g_addr, pDat, (cEmRack **)&pRet);
          goto LABEL_6;
        case 0x16:
          v3 = Et16_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x17:
          v3 = Et17_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x18:
          v3 = Et18_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x19:
          v3 = Et19_init(g_addr, pDat, (cEmTorch **)&pRet);
          goto LABEL_6;
        case 0x1A:
          v3 = Et1a_init(g_addr, pDat, (cEmItem **)&pRet);
          goto LABEL_6;
        case 0x1B:
          v3 = Et1b_init(g_addr, pDat, (cEmBarred **)&pRet);
          goto LABEL_6;
        case 0x1C:
          v3 = Et1c_init(g_addr, pDat, (cEmTorch **)&pRet);
          goto LABEL_6;
        case 0x1D:
          v3 = Et1d_init(g_addr, pDat, (void **)&pRet, 2u);
          goto LABEL_6;
        case 0x1E:
          v3 = Et1e_init(g_addr, pDat, &pRet);
          goto LABEL_6;
        case 0x1F:
          v3 = Et1f_init(g_addr, pDat, &pRet);
          goto LABEL_6;
        case 0x20:
          v3 = Et20_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x21:
          v3 = Et21_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x22:
          v3 = Et22_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x23:
          v3 = Et23_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x24:
          v3 = Et24_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x25:
          v3 = Et25_init(g_addr, pDat, (void **)&pRet, 3u);
          goto LABEL_6;
        case 0x26:
          v3 = Et26_init(g_addr, pDat, (cEmBarred **)&pRet);
          goto LABEL_6;
        case 0x27:
          v3 = Et27_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x28:
          v3 = Et28_init(g_addr, pDat, (cEmBarred **)&pRet);
          goto LABEL_6;
        case 0x29:
          v3 = Et29_init(g_addr, pDat, (void **)&pRet, 4u);
          goto LABEL_6;
        case 0x2A:
          v3 = Et2a_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x2B:
          v3 = Et2b_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x2C:
          v3 = Et2c_init(g_addr, pDat, (void **)&pRet, 5u);
          goto LABEL_6;
        case 0x2D:
          v3 = Et2d_init(g_addr, pDat, (cEmBarrel **)&pRet);
          goto LABEL_6;
        case 0x2E:
          v3 = Et2e_init(g_addr, pDat, &pRet);
          goto LABEL_6;
        case 0x2F:
          v3 = Et2f_init(g_addr, pDat, &pRet);
          goto LABEL_6;
        case 0x30:
          v3 = Et30_init(g_addr, pDat, (cEmRack **)&pRet);
          goto LABEL_6;
        case 0x31:
          v3 = Et31_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x32:
          v3 = Et32_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x33:
          v3 = Et33_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x34:
          v3 = Et34_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x35:
          v3 = Et35_init(g_addr, pDat, (void **)&pRet, 6u);
          goto LABEL_6;
        case 0x36:
          v3 = Et36_init(g_addr, pDat, (void **)&pRet, 7u);
          goto LABEL_6;
        case 0x37:
          v3 = Et37_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x38:
          v3 = Et38_init(g_addr, pDat, (cEmTorch **)&pRet);
          goto LABEL_6;
        case 0x39:
          v3 = Et39_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x3A:
          v3 = Et3a_init(g_addr, pDat, (cEmBarred **)&pRet);
          goto LABEL_6;
        case 0x3B:
          v3 = Et3b_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x3C:
          v3 = Et3c_init(g_addr, pDat, (cEmBarrel **)&pRet);
          goto LABEL_6;
        case 0x3D:
          v3 = Et3d_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x3E:
          v3 = Et3e_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x3F:
          v3 = Et3f_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x40:
          v3 = Et40_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x41:
          v3 = Et41_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x42:
          v3 = Et42_init(g_addr, pDat, (cEmBar **)&pRet);
          goto LABEL_6;
        case 0x43:
          v3 = Et43_init(g_addr, pDat, (cEmBarred **)&pRet);
          goto LABEL_6;
        case 0x44:
          v3 = Et44_init(g_addr, pDat, (void **)&pRet, 8u);
          goto LABEL_6;
        case 0x45:
          v3 = Et45_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x46:
          v3 = Et46_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x47:
          v3 = Et47_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x48:
          v3 = Et48_init(g_addr, pDat, (void **)&pRet, 9u);
          goto LABEL_6;
        case 0x49:
          v3 = Et49_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x4A:
          v3 = Et4a_init(g_addr, pDat, (void **)&pRet, 0xAu);
          goto LABEL_6;
        case 0x4B:
          v3 = Et4b_init(g_addr, pDat, (cEmBarred **)&pRet);
          goto LABEL_6;
        case 0x4C:
          v3 = Et4c_init(g_addr, pDat, (cEmBarred **)&pRet);
          goto LABEL_6;
        case 0x4D:
          v3 = Et4d_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x4E:
          v3 = Et4e_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x4F:
          v3 = Et4f_init(g_addr, pDat, (cEmBarred **)&pRet);
          goto LABEL_6;
        case 0x50:
          v3 = Et50_init(g_addr, pDat, (void **)&pRet, 0xBu);
          goto LABEL_6;
        case 0x51:
          v3 = Et51_init(g_addr, pDat, (void **)&pRet, 0xCu);
          goto LABEL_6;
        case 0x52:
          v3 = Et52_init(g_addr, pDat, (void **)&pRet, 0xDu);
          goto LABEL_6;
        case 0x53:
          v3 = Et53_init(g_addr, pDat, (void **)&pRet, 0xEu);
          goto LABEL_6;
        case 0x54:
          v3 = Et54_init(g_addr, pDat, (void **)&pRet, 0xFu);
          goto LABEL_6;
        case 0x55:
          v3 = Et55_init(g_addr, pDat, (void **)&pRet, 0x10u);
          goto LABEL_6;
        case 0x56:
          v3 = Et56_init(g_addr, pDat, (void **)&pRet, 0x11u);
          goto LABEL_6;
        case 0x57:
          v3 = Et57_init(g_addr, pDat, (void **)&pRet, 0x12u);
          goto LABEL_6;
        case 0x58:
          v3 = Et58_init(g_addr, pDat, (void **)&pRet, 0x13u);
          goto LABEL_6;
        case 0x59:
          v3 = Et59_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x5A:
          v3 = Et5a_init(g_addr, pDat, (void **)&pRet, 0x14u);
          goto LABEL_6;
        case 0x5B:
          v3 = Et5b_init(g_addr, pDat, (void **)&pRet, 0x15u);
          goto LABEL_6;
        case 0x5C:
          v3 = Et5c_init(g_addr, pDat, (void **)&pRet, 0x16u);
          goto LABEL_6;
        case 0x5D:
          v3 = Et5d_init(g_addr, pDat, (void **)&pRet, 0x17u);
          goto LABEL_6;
        case 0x5E:
          v3 = Et5e_init(g_addr, pDat, (void **)&pRet, 0x18u);
          goto LABEL_6;
        case 0x5F:
          v3 = Et5f_init(g_addr, pDat, (void **)&pRet, 0x19u);
          goto LABEL_6;
        case 0x60:
          v3 = Et60_init(g_addr, pDat, (void **)&pRet, 0x1Au);
          goto LABEL_6;
        case 0x61:
          v3 = Et61_init(g_addr, pDat, (cEmBarred **)&pRet);
          goto LABEL_6;
        case 0x62:
          v3 = Et62_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x63:
          v3 = Et63_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x64:
          v3 = Et64_init(g_addr, pDat, (void **)&pRet, 0x1Bu);
          goto LABEL_6;
        case 0x65:
          v3 = Et65_init(g_addr, pDat, (void **)&pRet, 0x1Cu);
          goto LABEL_6;
        case 0x66:
          v3 = Et66_init(g_addr, pDat, (cEmRack **)&pRet);
          goto LABEL_6;
        case 0x67:
          v3 = Et67_init(g_addr, pDat, (cEmBarred **)&pRet);
          goto LABEL_6;
        case 0x68:
          v3 = Et68_init(g_addr, pDat, (cEmDoor **)&pRet);
          goto LABEL_6;
        case 0x69:
          v3 = Et69_init(g_addr, pDat, (cEmDoor **)&pRet);
LABEL_6:
          if ( !v3 )
            goto LABEL_114;
          cEtcTbl::RegistData(&g_EtcTbl[pDat->EtcModelNo_2], pDat, pRet);
          pRet->kindid_12E = 6;
          result = 1;
          break;
        default:
          cLog::err_nullsubver(0, 0, "EtcModelSet() : Invalid EtcModelID[%02x]", pDat->EtcModelId_0);
          return 0;
      }
    }
    else
    {
LABEL_114:
      cLog::err_nullsubver(0, 0, "EtcModelSet() : Init failed.");
      return 0;
    }
  }
  else
  {
    cLog::err_nullsubver(0, 0, "EtcModelSet() : Invalid EtcModel No[%d](MAX:%d)", EtcModelNo, 0x40);
    return 0;
  }
  return result;
}

//======================================================================
// getRoomEtcBreak
// FO: 0x0021DB50 | RVA: 0x0021E750 | VA: 0x0061E750 | address: VERIFIED
// 1.1.0 FO: 0x0021DC80 | RVA: 0x0021E880 | VA: 0x0061E880 | code: same
// called by: SceAtCheck, SceAtLinkEtcDead, SceExecCheckCondition_sub, sceAtLink_check, sceAtSetItem
//======================================================================
BOOL getRoomEtcBreak(uint32_t no, cEm **ppEm, BOOL bErrDisp)
{
  uint32_t RoomEtcID;

  if ( getRoomEtcWindow(no, (cEmWindow **)ppEm, 0)
    || getRoomEtcBox(no, (cEmBox **)ppEm, 0)
    || getRoomEtcDoor(no, (cEmDoor **)ppEm, 0)
    || getRoomEtcTorch(no, (cEmTorch **)ppEm, 0)
    || getRoomEtcRack(no, (cEmRack **)ppEm, 0)
    || getRoomEtcDram(no, (cEmBarrel **)ppEm, 0) )
  {
    return 1;
  }
  if ( bErrDisp )
  {
    RoomEtcID = getRoomEtcID(no);
    cLog::err_nullsubver(6u, 0, "getRoomEtcBreak() : no[%d] is ID diff[%02x].", no, RoomEtcID);
  }
  return 0;
}

//======================================================================
// setRoomEtcBreakDisp
// FO: 0x0021DC20 | RVA: 0x0021E820 | VA: 0x0061E820 | address: VERIFIED
// 1.1.0 FO: 0x0021DD50 | RVA: 0x0021E950 | VA: 0x0061E950 | code: same
// called by: Evt_R200S00_Func, Evt_R200S00_Func_R22E, Evt_R30AS00_Func, Evt_R30AS00_Func_R342, Evt_R30AS98_Func, setRoomEtcDisp
//======================================================================
BOOL setRoomEtcBreakDisp(uint32_t no, BOOL bDisp, BOOL bErrDisp)
{
  int EtcModelId;
  cEm *ppEm;

  if ( getRoomEtcWindow(no, (cEmWindow **)&ppEm, 0)
    || getRoomEtcBox(no, (cEmBox **)&ppEm, 0)
    || getRoomEtcDoor(no, (cEmDoor **)&ppEm, 0)
    || getRoomEtcTorch(no, (cEmTorch **)&ppEm, 0)
    || getRoomEtcRack(no, (cEmRack **)&ppEm, 0)
    || getRoomEtcDram(no, (cEmBarrel **)&ppEm, 0) )
  {
    if ( ppEm->hp_324 > 0 )
    {
      if ( bDisp )
      {
        ppEm->be_flag_4 |= 2u;
        return 1;
      }
      ppEm->be_flag_4 &= ~2u;
    }
    return 1;
  }
  else
  {
    if ( bErrDisp )
    {
      if ( g_EtcTbl[no].m_use_0 )
      {
        EtcModelId = g_EtcTbl[no].m_pEts_4->EtcModelId_0;
      }
      else
      {
        cLog::err_nullsubver(6u, 0, "getRoomEtcID() : No[%d] not Initialized.", no);
        EtcModelId = 0x6A;
      }
      cLog::err_nullsubver(6u, 0, "setRoomEtcBreakDisp() : no[%d] is ID diff[%02x].", no, EtcModelId);
    }
    return 0;
  }
}

//======================================================================
// getRoomEtcOnLight
// FO: 0x0021DD70 | RVA: 0x0021E970 | VA: 0x0061E970 | address: VERIFIED
// 1.1.0 FO: 0x0021DEA0 | RVA: 0x0021EAA0 | VA: 0x0061EAA0 | code: same
// called by: cLight::calcParent, cLight::calcPos, cLight::getNormal, lightMove
//======================================================================
BOOL getRoomEtcOnLight(uint32_t no, cEm **ppEm, BOOL bErrDisp)
{
  int EtcModelId;

  if ( getRoomEtcTorch(no, (cEmTorch **)ppEm, 0) )
    return 1;
  if ( bErrDisp )
  {
    if ( g_EtcTbl[no].m_use_0 )
    {
      EtcModelId = g_EtcTbl[no].m_pEts_4->EtcModelId_0;
    }
    else
    {
      cLog::err_nullsubver(6u, 0, "getRoomEtcID() : No[%d] not Initialized.", no);
      EtcModelId = 0x6A;
    }
    cLog::err_nullsubver(6u, 0, "getRoomEtcOnLight() : no[%d] is ID diff[%02x].", no, EtcModelId);
  }
  return 0;
}

//======================================================================
// EtcModelListSet
// FO: 0x0021DE00 | RVA: 0x0021EA00 | VA: 0x0061EA00 | address: VERIFIED
// 1.1.0 FO: 0x0021DF30 | RVA: 0x0021EB30 | VA: 0x0061EB30 | code: same
// called by: gameRoomInit
//======================================================================
BOOL EtcModelListSet(uint32_t ets_addr)
{
  uint32_t v1;
  uint16_t *v2;

  v1 = 0;
  if ( *(uint16_t *)ets_addr )
  {
    v2 = (uint16_t *)(ets_addr + 0x12);
    do
    {
      if ( EtcModelSet((ETS_DATA *)(v2 - 1)) && g_LastNo < *v2 )
        g_LastNo = *v2;
      ++v1;
      v2 += 0x14;
    }
    while ( v1 < *(uint16_t *)ets_addr );
  }
  return 1;
}

//======================================================================
// setRoomEtcDisp
// FO: 0x0021DE60 | RVA: 0x0021EA60 | VA: 0x0061EA60 | address: VERIFIED
// 1.1.0 FO: 0x0021DF90 | RVA: 0x0021EB90 | VA: 0x0061EB90 | code: same
// called by: Evt_R105S00_Func, Evt_R105S10_Func, Evt_R117S00_Func, Evt_R117S00_Func_R133, Evt_R119S00_Func, Evt_R119S00_Func_R131, Evt_R119S00_Func_R132, Evt_R11CS00_Func (+28 more)
//======================================================================
BOOL setRoomEtcDisp(uint32_t no, BOOL bDisp, BOOL bErrDisp)
{
  uint32_t *pPtr;

  if ( setRoomEtcBreakDisp(no, bDisp, 0) )
    return 1;
  if ( g_EtcTbl[no].m_use_0 )
  {
    pPtr = g_EtcTbl[no].m_pPtr_8;
    if ( bDisp )
    {
      pPtr[1] |= 2u;
      return 1;
    }
    pPtr[1] &= ~2u;
    return 1;
  }
  if ( bErrDisp )
    cLog::err_nullsubver(6u, 0, "setRoomEtcDisp() : no[%d] is no data.", no);
  return 0;
}

//======================================================================
// wrap_strchr_21EAF0
// FO: 0x0021DEF0 | RVA: 0x0021EAF0 | VA: 0x0061EAF0 | address: VERIFIED
// 1.1.0 FO: 0x0021E020 | RVA: 0x0021EC20 | VA: 0x0061EC20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *wrap_strchr_21EAF0(const char *Str, int Val)
{
  return strchr(Str, Val);
}

//======================================================================
// wrap_strstr_21EB00
// FO: 0x0021DF00 | RVA: 0x0021EB00 | VA: 0x0061EB00 | address: VERIFIED
// 1.1.0 FO: 0x0021E030 | RVA: 0x0021EC30 | VA: 0x0061EC30 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *wrap_strstr_21EB00(const char *Str, const char *SubStr)
{
  return strstr(Str, SubStr);
}

//======================================================================
// isLanguage_1_21EB10
// FO: 0x0021DF10 | RVA: 0x0021EB10 | VA: 0x0061EB10 | address: VERIFIED
// 1.1.0 FO: 0x0021E040 | RVA: 0x0021EC40 | VA: 0x0061EC40 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool isLanguage_1_21EB10()
{
  return pSys->language_8 == 1;
}

//======================================================================
// Flags_DISP_UnsetBit
// FO: 0x0021DF20 | RVA: 0x0021EB20 | VA: 0x0061EB20 | address: VERIFIED
// 1.1.0 FO: 0x0021E050 | RVA: 0x0021EC50 | VA: 0x0061EC50 | code: same
// called by: Evt_R120S00_Func, Evt_R120S00_Func_R121, SceAtCheckHideProc
//======================================================================
void Flags_DISP_UnsetBit(DISP_FLAG a1)
{
  *((uint32_t *)&pG->Flags_DISP_0_58 + (a1 >> 5)) &= ~(0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// sub_21EB50
// FO: 0x0021DF50 | RVA: 0x0021EB50 | VA: 0x0061EB50 | address: VERIFIED
// 1.1.0 FO: 0x0021E080 | RVA: 0x0021EC80 | VA: 0x0061EC80 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_21EB50(uint32_t *this, int a2)
{
  if ( a2 == 1 )
    *(this + 1) |= 0x20u;
  else
    *(this + 1) &= ~0x20u;
}

//======================================================================
// compare_21EB70
// FO: 0x0021DF70 | RVA: 0x0021EB70 | VA: 0x0061EB70 | address: VERIFIED
// 1.1.0 FO: 0x0021E0A0 | RVA: 0x0021ECA0 | VA: 0x0061ECA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool compare_21EB70(uint32_t *this, int a2)
{
  return (*(this + 1) & 0x20) != 0;
}

//======================================================================
// wrap_cModel_setPartsOffset_21EB80
// FO: 0x0021DF80 | RVA: 0x0021EB80 | VA: 0x0061EB80 | address: VERIFIED
// 1.1.0 FO: 0x0021E0B0 | RVA: 0x0021ECB0 | VA: 0x0061ECB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void wrap_cModel_setPartsOffset_21EB80(cModel *this, cModelData *pMd)
{
  cModel::setPartsOffset(this, pMd);
}

//======================================================================
// cModel::isTrans
// FO: 0x0021DF90 | RVA: 0x0021EB90 | VA: 0x0061EB90 | address: VERIFIED
// 1.1.0 FO: 0x0021E0C0 | RVA: 0x0021ECC0 | VA: 0x0061ECC0 | code: same
// called by: Event::ControlTransFlag
// call: __thiscall
//======================================================================
BOOL cModel::isTrans(cModel *this)
{
  UNIT_BE_FLAG be_flag;

  be_flag = this->be_flag_4;
  return (be_flag & UNIT_BE_FLAG_TRANS) != 0 && be_flag;
}

//======================================================================
// sub_21EBB0
// FO: 0x0021DFB0 | RVA: 0x0021EBB0 | VA: 0x0061EBB0 | address: VERIFIED
// 1.1.0 FO: 0x0021E0E0 | RVA: 0x0021ECE0 | VA: 0x0061ECE0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_21EBB0(uint32_t *this, int a2, int a3, int a4)
{
  *(this + a3 + 1) = a2;
  *(this + a3 + 6) = a4;
  return a3;
}

//======================================================================
// copy1Fields_21EBD0
// FO: 0x0021DFD0 | RVA: 0x0021EBD0 | VA: 0x0061EBD0 | address: VERIFIED
// 1.1.0 FO: 0x0021E100 | RVA: 0x0021ED00 | VA: 0x0061ED00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t copy1Fields_21EBD0(uint32_t *this, uint32_t a2, int a3)
{
  uint32_t result;

  result = a2;
  if ( a2 < 0x80 )
    *(this + a2) = a3;
  return result;
}

//======================================================================
// get_bool_this_0D_21ED20
// FO: 0x0021DFF0 | RVA: 0x0021EBF0 | VA: 0x0061EBF0 | address: VERIFIED
// 1.1.0 FO: 0x0021E120 | RVA: 0x0021ED20 | VA: 0x0061ED20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char get_bool_this_0D_21ED20(uint8_t *this)
{
  return *(this + 0xD);
}

//======================================================================
// get_bool_this_0E_21ED30
// FO: 0x0021E000 | RVA: 0x0021EC00 | VA: 0x0061EC00 | address: VERIFIED
// 1.1.0 FO: 0x0021E130 | RVA: 0x0021ED30 | VA: 0x0061ED30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char get_bool_this_0E_21ED30(uint8_t *this)
{
  return *(this + 0xE);
}

//======================================================================
// field_set_0xE_21EC10
// FO: 0x0021E010 | RVA: 0x0021EC10 | VA: 0x0061EC10 | address: VERIFIED
// 1.1.0 FO: 0x0021E140 | RVA: 0x0021ED40 | VA: 0x0061ED40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char field_set_0xE_21EC10(uint8_t *this, char a2)
{
  *(this + 0xE) = a2;
  return a2;
}

//======================================================================
// sub_21EC20
// FO: 0x0021E020 | RVA: 0x0021EC20 | VA: 0x0061EC20 | address: VERIFIED
// 1.1.0 FO: 0x0021E150 | RVA: 0x0021ED50 | VA: 0x0061ED50 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char sub_21EC20(uint8_t *this, char a2)
{
  *(this + 0xD) += a2;
  return a2;
}

//======================================================================
// sub_21EC30
// FO: 0x0021E030 | RVA: 0x0021EC30 | VA: 0x0061EC30 | address: VERIFIED
// 1.1.0 FO: 0x0021E160 | RVA: 0x0021ED60 | VA: 0x0061ED60 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char sub_21EC30(uint8_t *this, char a2)
{
  *(this + 0xE) += a2;
  return a2;
}

//======================================================================
// sub_21EC40
// FO: 0x0021E040 | RVA: 0x0021EC40 | VA: 0x0061EC40 | address: VERIFIED
// 1.1.0 FO: 0x0021E170 | RVA: 0x0021ED70 | VA: 0x0061ED70 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
bool sub_21EC40(uint32_t *this, uint32_t a2)
{
  return ((0x80000000 >> (a2 & 0x1F)) & *(uint32_t *)(*(this + 0xE) + 4 * (a2 >> 5) + 0x34)) != 0;
}

//======================================================================
// sub_21EC70
// FO: 0x0021E070 | RVA: 0x0021EC70 | VA: 0x0061EC70 | address: VERIFIED
// 1.1.0 FO: 0x0021E1A0 | RVA: 0x0021EDA0 | VA: 0x0061EDA0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: char *__userpurge sub_21EC70@<eax>(char *result@<eax>, int a2@<ecx>, uint8_t *a3)
//======================================================================
char *sub_21EC70(char *result, int a2, uint8_t *a3)
{
  uint8_t *v3;
  char v4;

  v3 = a3;
  if ( a3 )
  {
    result = (char *)(*(uint32_t *)(a2 + 0x38) + 0x20);
    do
    {
      v4 = *result;
      *v3++ = *result++;
    }
    while ( v4 );
  }
  return result;
}

//======================================================================
// sub_21ECA0
// FO: 0x0021E0A0 | RVA: 0x0021ECA0 | VA: 0x0061ECA0 | address: VERIFIED
// 1.1.0 FO: 0x0021E1D0 | RVA: 0x0021EDD0 | VA: 0x0061EDD0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: char *__userpurge sub_21ECA0@<eax>(char *result@<eax>, int a2@<ecx>, uint8_t *a3)
//======================================================================
char *sub_21ECA0(char *result, int a2, uint8_t *a3)
{
  uint8_t *v3;
  char v4;

  v3 = a3;
  if ( a3 )
  {
    result = (char *)(*(uint32_t *)(a2 + 0x38) + 0x28);
    do
    {
      v4 = *result;
      *v3++ = *result++;
    }
    while ( v4 );
  }
  return result;
}

//======================================================================
// get_dword_this_0D0_21EE00
// FO: 0x0021E0D0 | RVA: 0x0021ECD0 | VA: 0x0061ECD0 | address: VERIFIED
// 1.1.0 FO: 0x0021E200 | RVA: 0x0021EE00 | VA: 0x0061EE00 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_0D0_21EE00(uint32_t *this)
{
  return *(this + 0x34);
}

//======================================================================
// field_set_5_21ECE0
// FO: 0x0021E0E0 | RVA: 0x0021ECE0 | VA: 0x0061ECE0 | address: VERIFIED
// 1.1.0 FO: 0x0021E210 | RVA: 0x0021EE10 | VA: 0x0061EE10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_set_5_21ECE0(uint32_t *this, int a2)
{
  *(this + 5) = a2;
  return a2;
}

//======================================================================
// get_dword_this_14_21EE20
// FO: 0x0021E0F0 | RVA: 0x0021ECF0 | VA: 0x0061ECF0 | address: VERIFIED
// 1.1.0 FO: 0x0021E220 | RVA: 0x0021EE20 | VA: 0x0061EE20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_14_21EE20(uint32_t *this)
{
  return *(this + 5);
}

//======================================================================
// copyStringTo_offset0x18
// FO: 0x0021E100 | RVA: 0x0021ED00 | VA: 0x0061ED00 | address: VERIFIED
// 1.1.0 FO: 0x0021E230 | RVA: 0x0021EE30 | VA: 0x0061EE30 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char *copyStringTo_offset0x18(char *this, char *a2)
{
  char *pSrc;
  int offset;
  char currentChar;

  pSrc = a2;
  offset = this + 0x18 - a2;
  do
  {
    currentChar = *pSrc;
    pSrc[offset] = *pSrc;
    ++pSrc;
  }
  while ( currentChar );
  return pSrc;
}

//======================================================================
// sub_21ED30
// FO: 0x0021E130 | RVA: 0x0021ED30 | VA: 0x0061ED30 | address: VERIFIED
// 1.1.0 FO: 0x0021E260 | RVA: 0x0021EE60 | VA: 0x0061EE60 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char *sub_21ED30(char *this, int a2)
{
  char *result;
  int v3;
  char v4;

  result = this + 0x18;
  v3 = a2 - (uint32_t)(this + 0x18);
  do
  {
    v4 = *result;
    result[v3] = *result;
    ++result;
  }
  while ( v4 );
  return result;
}

//======================================================================
// copy1Fields_21ED60
// FO: 0x0021E160 | RVA: 0x0021ED60 | VA: 0x0061ED60 | address: VERIFIED
// 1.1.0 FO: 0x0021E290 | RVA: 0x0021EE90 | VA: 0x0061EE90 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int copy1Fields_21ED60(uint32_t *this, int a2, int a3)
{
  *(this + a2 + 0x30) = a3;
  return a3;
}

//======================================================================
// sub_21ED80
// FO: 0x0021E180 | RVA: 0x0021ED80 | VA: 0x0061ED80 | address: VERIFIED
// 1.1.0 FO: 0x0021E2B0 | RVA: 0x0021EEB0 | VA: 0x0061EEB0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_21ED80(uint32_t *this, int a2)
{
  return *(this + a2 + 0x30);
}

//======================================================================
// copy1Fields_21EDA0
// FO: 0x0021E1A0 | RVA: 0x0021EDA0 | VA: 0x0061EDA0 | address: VERIFIED
// 1.1.0 FO: 0x0021E2D0 | RVA: 0x0021EED0 | VA: 0x0061EED0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int copy1Fields_21EDA0(uint32_t *this, int a2, int a3)
{
  *(this + a2 + 0x32) = a3;
  return a3;
}

//======================================================================
// sub_21EDC0
// FO: 0x0021E1C0 | RVA: 0x0021EDC0 | VA: 0x0061EDC0 | address: VERIFIED
// 1.1.0 FO: 0x0021E2F0 | RVA: 0x0021EEF0 | VA: 0x0061EEF0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_21EDC0(uint32_t *this, int a2)
{
  return this[a2 + 0x32];
}

//======================================================================
// Concurrency::details::InternalContextBase::UNSAFE_CurrentVirtualProcessor
// FO: 0x0021E1E0 | RVA: 0x0021EDE0 | VA: 0x0061EDE0 | address: VERIFIED
// 1.1.0 FO: 0x0021E310 | RVA: 0x0021EF10 | VA: 0x0061EF10 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
struct Concurrency::details::VirtualProcessor *Concurrency::details::InternalContextBase::UNSAFE_CurrentVirtualProcessor(
        Concurrency::details::InternalContextBase *this)
{
  return (struct Concurrency::details::VirtualProcessor *)*((uint32_t *)this + 0x28);
}

//======================================================================
// get_dword_this_0A4_21EF20
// FO: 0x0021E1F0 | RVA: 0x0021EDF0 | VA: 0x0061EDF0 | address: VERIFIED
// 1.1.0 FO: 0x0021E320 | RVA: 0x0021EF20 | VA: 0x0061EF20 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_0A4_21EF20(uint32_t *this)
{
  return *(this + 0x29);
}

//======================================================================
// copy1Fields_21EE00
// FO: 0x0021E200 | RVA: 0x0021EE00 | VA: 0x0061EE00 | address: VERIFIED
// 1.1.0 FO: 0x0021E330 | RVA: 0x0021EF30 | VA: 0x0061EF30 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_21EE00(uint32_t *this, uint32_t *a2)
{
  *a2 = *(this + 0x26);
  return a2;
}

//======================================================================
// timer104_set_21EE20
// FO: 0x0021E220 | RVA: 0x0021EE20 | VA: 0x0061EE20 | address: VERIFIED
// 1.1.0 FO: 0x0021E350 | RVA: 0x0021EF50 | VA: 0x0061EF50 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void timer104_set_21EE20(float *this, int a2)
{
  float v2;

  v2 = (float)a2;
  *(this + 0x41) = v2;
  if ( a2 > 1 )
    *(this + 0x41) = v2 + 1.0 - pG->deltaTime_70;
}

//======================================================================
// copy1Fields_21EE70
// FO: 0x0021E270 | RVA: 0x0021EE70 | VA: 0x0061EE70 | address: VERIFIED
// 1.1.0 FO: 0x0021E3A0 | RVA: 0x0021EFA0 | VA: 0x0061EFA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_21EE70(uint32_t *this, uint32_t *a2)
{
  *a2 = *(this + 0x41);
  return a2;
}

//======================================================================
// timer104_tick_21EE90
// FO: 0x0021E290 | RVA: 0x0021EE90 | VA: 0x0061EE90 | address: VERIFIED
// 1.1.0 FO: 0x0021E3C0 | RVA: 0x0021EFC0 | VA: 0x0061EFC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void timer104_tick_21EE90(float *this)
{
  *(this + 0x41) = *(this + 0x41) - pG->deltaTime_70;
}

//======================================================================
// field_set_0x3C_21EEB0
// FO: 0x0021E2B0 | RVA: 0x0021EEB0 | VA: 0x0061EEB0 | address: VERIFIED
// 1.1.0 FO: 0x0021E3E0 | RVA: 0x0021EFE0 | VA: 0x0061EFE0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_set_0x3C_21EEB0(uint32_t *this, int a2)
{
  *(this + 0x3C) = a2;
  return a2;
}

//======================================================================
// field_set_0x42_21EED0
// FO: 0x0021E2D0 | RVA: 0x0021EED0 | VA: 0x0061EED0 | address: VERIFIED
// 1.1.0 FO: 0x0021E400 | RVA: 0x0021F000 | VA: 0x0061F000 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_set_0x42_21EED0(uint32_t *this, int a2)
{
  *(this + 0x42) = a2;
  return a2;
}

//======================================================================
// get_dword_this_108_21F020
// FO: 0x0021E2F0 | RVA: 0x0021EEF0 | VA: 0x0061EEF0 | address: VERIFIED
// 1.1.0 FO: 0x0021E420 | RVA: 0x0021F020 | VA: 0x0061F020 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int get_dword_this_108_21F020(uint32_t *this)
{
  return *(this + 0x42);
}

//======================================================================
// field_set_0x43_21EF00
// FO: 0x0021E300 | RVA: 0x0021EF00 | VA: 0x0061EF00 | address: VERIFIED
// 1.1.0 FO: 0x0021E430 | RVA: 0x0021F030 | VA: 0x0061F030 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_set_0x43_21EF00(uint32_t *this, int a2)
{
  *(this + 0x43) = a2;
  return a2;
}

//======================================================================
// sub_21EF20
// FO: 0x0021E320 | RVA: 0x0021EF20 | VA: 0x0061EF20 | address: VERIFIED
// 1.1.0 FO: 0x0021E450 | RVA: 0x0021F050 | VA: 0x0061F050 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_21EF20(uint32_t *this)
{
  return this[0x43];
}

//======================================================================
// compare_21EF30
// FO: 0x0021E330 | RVA: 0x0021EF30 | VA: 0x0061EF30 | address: VERIFIED
// 1.1.0 FO: 0x0021E460 | RVA: 0x0021F060 | VA: 0x0061F060 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool compare_21EF30(uint32_t *this, uint32_t a2)
{
  return ((0x80000000 >> (a2 & 0x1F)) & *(this + (a2 >> 5) + 0x11)) != 0;
}

//======================================================================
// sub_21EF60
// FO: 0x0021E360 | RVA: 0x0021EF60 | VA: 0x0061EF60 | address: VERIFIED
// 1.1.0 FO: 0x0021E490 | RVA: 0x0021F090 | VA: 0x0061F090 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char *sub_21EF60(char *this, uint32_t a2)
{
  char *result;

  result = this + 4 * (a2 >> 5) + 0x44;
  *(uint32_t *)result |= 0x80000000 >> (a2 & 0x1F);
  return result;
}

//======================================================================
// sub_21EF90
// FO: 0x0021E390 | RVA: 0x0021EF90 | VA: 0x0061EF90 | address: VERIFIED
// 1.1.0 FO: 0x0021E4C0 | RVA: 0x0021F0C0 | VA: 0x0061F0C0 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char *sub_21EF90(char *this, uint32_t a2)
{
  char *result;

  result = this + 4 * (a2 >> 5) + 0x44;
  *(uint32_t *)result &= ~(0x80000000 >> (a2 & 0x1F));
  return result;
}

//======================================================================
// set_bit_flag
// FO: 0x0021E3C0 | RVA: 0x0021EFC0 | VA: 0x0061EFC0 | address: VERIFIED
// 1.1.0 FO: 0x0021E4F0 | RVA: 0x0021F0F0 | VA: 0x0061F0F0 | code: same
// called by: nobody found
//======================================================================
// Set bit flag in bit array using bit index
_DWORD *__thiscall set_bit_flag(_DWORD *bit_array_obj, unsigned int bit_index)
{
  _DWORD *result; // eax

  result = (_DWORD *)bit_array_obj[0xF];
  if ( result )
  {
    result += (bit_index >> 5) + 1;
    *result |= 0x80000000 >> (bit_index & 0x1F);
  }
  return result;
}

//======================================================================
// sub_21EFF0
// FO: 0x0021E3F0 | RVA: 0x0021EFF0 | VA: 0x0061EFF0 | address: VERIFIED
// 1.1.0 FO: 0x0021E520 | RVA: 0x0021F120 | VA: 0x0061F120 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
char *sub_21EFF0(char *this, char *a2)
{
  char *result;
  int v3;
  char v4;

  result = a2;
  v3 = this + 0x1C - a2;
  do
  {
    v4 = *result;
    result[v3] = *result;
    ++result;
  }
  while ( v4 );
  return result;
}

//======================================================================
// clear1Fields_21F020
// FO: 0x0021E420 | RVA: 0x0021F020 | VA: 0x0061F020 | address: VERIFIED
// 1.1.0 FO: 0x0021E550 | RVA: 0x0021F150 | VA: 0x0061F150 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void clear1Fields_21F020(uint8_t *this)
{
  this[0x1C] = 0;
}

//======================================================================
// j_j_SndStrReq
// FO: 0x0021E430 | RVA: 0x0021F030 | VA: 0x0061F030 | address: VERIFIED
// 1.1.0 FO: 0x0021E560 | RVA: 0x0021F160 | VA: 0x0061F160 | code: same
// called by: EventMgr::EvtSndStrPlay, SsTermMain::OpeMesMove
//======================================================================
int j_j_SndStrReq(int blk, int no, float a3)
{
  return SndStrReq(blk, no, 1u, 0, 0, a3);
}

//======================================================================
// SndStrReq_param2
// FO: 0x0021E460 | RVA: 0x0021F060 | VA: 0x0061F060 | address: VERIFIED
// 1.1.0 FO: 0x0021E590 | RVA: 0x0021F190 | VA: 0x0061F190 | code: same
// called by: EventMgr::EvtSndStrPlay
//======================================================================
bool SndStrReq_param2(uint32_t snd_id)
{
  return SndStrReq_0(snd_id, 2, 0, 0);
}

//======================================================================
// wrap_SndStrStatusCk_1_21F080
// FO: 0x0021E480 | RVA: 0x0021F080 | VA: 0x0061F080 | address: VERIFIED
// 1.1.0 FO: 0x0021E5B0 | RVA: 0x0021F1B0 | VA: 0x0061F1B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool wrap_SndStrStatusCk_1_21F080(int blk, int no)
{
  return SndStrStatusCk_1(blk, no, 0x10u);
}

//======================================================================
// wrap_SndStrStatusCk_0_21F0A0
// FO: 0x0021E4A0 | RVA: 0x0021F0A0 | VA: 0x0061F0A0 | address: VERIFIED
// 1.1.0 FO: 0x0021E5D0 | RVA: 0x0021F1D0 | VA: 0x0061F1D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Sound status check with parameter 0x10
bool __cdecl wrap_SndStrStatusCk_0_21F0A0(uint32_t snd_id)
{
  return SndStrStatusCk_0(snd_id, 0x10u);
}

//======================================================================
// sound_status_check
// FO: 0x0021E4C0 | RVA: 0x0021F0C0 | VA: 0x0061F0C0 | address: VERIFIED
// 1.1.0 FO: 0x0021E5F0 | RVA: 0x0021F1F0 | VA: 0x0061F1F0 | code: same
// called by: nobody found
//======================================================================
// Sound status check wrapper function
bool __cdecl sound_status_check(uint32_t sound_id)
{
  return SndStrStatusCk_0(sound_id, 2u);
}

//======================================================================
// wrap_SndStrReq_21F0E0
// FO: 0x0021E4E0 | RVA: 0x0021F0E0 | VA: 0x0061F0E0 | address: VERIFIED
// 1.1.0 FO: 0x0021E610 | RVA: 0x0021F210 | VA: 0x0061F210 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int wrap_SndStrReq_21F0E0(int blk, int no)
{
  return SndStrReq(blk, no, 8u, 0, 0, 0.0);
}

//======================================================================
// j_j_FadeSet
// FO: 0x0021E510 | RVA: 0x0021F110 | VA: 0x0061F110 | address: VERIFIED
// 1.1.0 FO: 0x0021E640 | RVA: 0x0021F240 | VA: 0x0061F240 | code: same
// called by: AdaResult::move, AdasReport::move, Evt_R11FS00_Func, Evt_R11FS00_Func_R137, Evt_R120S00_Func, Evt_R120S00_Func_R121, Evt_R120S01_Func, Evt_R120S01_Func_R121 (+42 more)
//======================================================================
void j_j_FadeSet(int no, uint32_t time, uint32_t ctrl_flag)
{
  FadeSet((FADE_NO)no, 0, 0xFF000000, time, 0, ctrl_flag);
}

//======================================================================
// FadeSet_0
// FO: 0x0021E550 | RVA: 0x0021F150 | VA: 0x0061F150 | address: VERIFIED
// 1.1.0 FO: 0x0021E680 | RVA: 0x0021F280 | VA: 0x0061F280 | code: same
// called by: AdasReport_playState_303D00, AdasReport_selectState_3038F0, Evt_R100S03_Func_R123, Evt_R100S20_Func_R124, Evt_R100S30_Func, Evt_R100S40_Func_R122, Evt_R101S21_Func_R126, Evt_R101S30_Func_R127 (+103 more)
//======================================================================
void FadeSet_0(int no, uint32_t time, int a3)
{
  FadeSet((FADE_NO)no, 0xFF000000, 0, time, 0, a3 | 0x80000000);
}

//======================================================================
// TRUE_21F2D0
// FO: 0x0021E5A0 | RVA: 0x0021F1A0 | VA: 0x0061F1A0 | address: VERIFIED
// 1.1.0 FO: 0x0021E6D0 | RVA: 0x0021F2D0 | VA: 0x0061F2D0 | code: same
// called by: nobody found
//======================================================================
char TRUE_21F2D0()
{
  return 1;
}

//======================================================================
// dynInit_flt_858C90_plusPi_6FD650
// FO: 0x006FCA50 | RVA: 0x006FD650 | VA: 0x00AFD650 | address: VERIFIED
// 1.1.0 FO: 0x006FDDA0 | RVA: 0x006FE9A0 | VA: 0x00AFE9A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_858C90_plusPi_6FD650()
{
  flt_858C90 = flt_8039B0 + 3.141592741012573;
}

//======================================================================
// g_EtcTbl_initializer
// FO: 0x006FCA70 | RVA: 0x006FD670 | VA: 0x00AFD670 | address: VERIFIED
// 1.1.0 FO: 0x006FDDC0 | RVA: 0x006FE9C0 | VA: 0x00AFE9C0 | code: same
// called by: nobody found
//======================================================================
void g_EtcTbl_initializer()
{
  int v0;
  void **p_m_pPtr;

  v0 = 0x3F;
  p_m_pPtr = &g_EtcTbl[0].m_pPtr_8;
  do
  {
    p_m_pPtr[-2] = 0;
    p_m_pPtr[-1] = 0;
    *p_m_pPtr = 0;
    p_m_pPtr += 3;
    --v0;
  }
  while ( v0 >= 0 );
}

