// game/et00.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 31 | FO 0x00216300 .. 0x006FCA30

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_803888 = 1.5707964; // weak | EXE VA 0x00C02888 (1.1.0: 0x00C03888) VERIFIED
float flt_8587DC; // weak | EXE VA 0x00C54F5C (1.1.0: 0x00C587DC) VERIFIED

//======================================================================
// EtXX_init
// FO: 0x00216300 | RVA: 0x00216F00 | VA: 0x00616F00 | address: VERIFIED
// 1.1.0 FO: 0x00216430 | RVA: 0x00217030 | VA: 0x00617030 | code: same
// called by: Et00_init, Et07_init, Et1d_init, Et25_init, Et29_init, Et2c_init, Et35_init, Et36_init (+21 more)
//======================================================================
BOOL __cdecl EtXX_init(
        uint32_t addr,
        ETS_DATA *pDat,
        void **pRet,
        uint8_t type,
        char *pBin,
        char *pTpl,
        char *pEff,
        uint32_t owner)
{
  cModelData *EtcAddr; // esi
  _DWORD *v9; // eax
  cEmWindow *v10; // esi
  uint32_t v12; // eax

  EtcAddr = (cModelData *)GetEtcAddr(addr, pBin);
  v9 = (_DWORD *)GetEtcAddr(addr, pTpl);
  v10 = SetWindow(EtcAddr, v9, &pDat->position_1C, &pDat->rotation_10, type, pDat->EtcModelNo_2, (uint8_t *)addr);
  if ( v10 )
  {
    v12 = GetEtcAddr(addr, pEff);
    EspDataLoad(v12, owner, ESP_DATALOAD_MULTI_OK);
    cEmObj::setEff(v10, owner);
    v10->setNoSuspend(v10, 1);
    if ( (cEmWindow::ChkStatus(v10) & 1) != 0 )
      cEmWindow::SetBreakModel(v10);
    *pRet = v10;
    return 1;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "Etxx_init : set failed");
    return 0;
  }
}

//======================================================================
// Et00_init
// FO: 0x002163D0 | RVA: 0x00216FD0 | VA: 0x00616FD0 | address: VERIFIED
// 1.1.0 FO: 0x00216500 | RVA: 0x00217100 | VA: 0x00617100 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et00_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et0000.bin", "et0000.tpl", "et00.eff", 0x58u);
}

//======================================================================
// Et07_init
// FO: 0x00216410 | RVA: 0x00217010 | VA: 0x00617010 | address: VERIFIED
// 1.1.0 FO: 0x00216540 | RVA: 0x00217140 | VA: 0x00617140 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et07_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et0700.bin", "et0700.tpl", "et07.eff", 0x5Fu);
}

//======================================================================
// Et1d_init
// FO: 0x00216450 | RVA: 0x00217050 | VA: 0x00617050 | address: VERIFIED
// 1.1.0 FO: 0x00216580 | RVA: 0x00217180 | VA: 0x00617180 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et1d_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et1d00.bin", "et1d00.tpl", "et1d.eff", 0x75u);
}

//======================================================================
// Et25_init
// FO: 0x00216490 | RVA: 0x00217090 | VA: 0x00617090 | address: VERIFIED
// 1.1.0 FO: 0x002165C0 | RVA: 0x002171C0 | VA: 0x006171C0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et25_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et2500.bin", "et2500.tpl", "et25.eff", 0x7Du);
}

//======================================================================
// Et29_init
// FO: 0x002164D0 | RVA: 0x002170D0 | VA: 0x006170D0 | address: VERIFIED
// 1.1.0 FO: 0x00216600 | RVA: 0x00217200 | VA: 0x00617200 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et29_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et2900.bin", "et2900.tpl", "et29.eff", 0x81u);
}

//======================================================================
// Et2c_init
// FO: 0x00216510 | RVA: 0x00217110 | VA: 0x00617110 | address: VERIFIED
// 1.1.0 FO: 0x00216640 | RVA: 0x00217240 | VA: 0x00617240 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et2c_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et2c00.bin", "et2c00.tpl", "et2c.eff", 0x84u);
}

//======================================================================
// Et35_init
// FO: 0x00216550 | RVA: 0x00217150 | VA: 0x00617150 | address: VERIFIED
// 1.1.0 FO: 0x00216680 | RVA: 0x00217280 | VA: 0x00617280 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et35_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et3500.bin", "et3500.tpl", "et35.eff", 0x8Du);
}

//======================================================================
// Et36_init
// FO: 0x00216590 | RVA: 0x00217190 | VA: 0x00617190 | address: VERIFIED
// 1.1.0 FO: 0x002166C0 | RVA: 0x002172C0 | VA: 0x006172C0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et36_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et3600.bin", "et3600.tpl", "et36.eff", 0x8Eu);
}

//======================================================================
// Et44_init
// FO: 0x002165D0 | RVA: 0x002171D0 | VA: 0x006171D0 | address: VERIFIED
// 1.1.0 FO: 0x00216700 | RVA: 0x00217300 | VA: 0x00617300 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et44_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et4400.bin", "et4400.tpl", "et44.eff", 0x9Cu);
}

//======================================================================
// Et48_init
// FO: 0x00216610 | RVA: 0x00217210 | VA: 0x00617210 | address: VERIFIED
// 1.1.0 FO: 0x00216740 | RVA: 0x00217340 | VA: 0x00617340 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et48_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et4800.bin", "et4800.tpl", "et48.eff", 0xA0u);
}

//======================================================================
// Et4a_init
// FO: 0x00216650 | RVA: 0x00217250 | VA: 0x00617250 | address: VERIFIED
// 1.1.0 FO: 0x00216780 | RVA: 0x00217380 | VA: 0x00617380 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et4a_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et4a00.bin", "et4a00.tpl", "et4a.eff", 0xA2u);
}

//======================================================================
// Et50_init
// FO: 0x00216690 | RVA: 0x00217290 | VA: 0x00617290 | address: VERIFIED
// 1.1.0 FO: 0x002167C0 | RVA: 0x002173C0 | VA: 0x006173C0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et50_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et5000.bin", "et5000.tpl", "et50.eff", 0xA8u);
}

//======================================================================
// Et51_init
// FO: 0x002166D0 | RVA: 0x002172D0 | VA: 0x006172D0 | address: VERIFIED
// 1.1.0 FO: 0x00216800 | RVA: 0x00217400 | VA: 0x00617400 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et51_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et5100.bin", "et5100.tpl", "et51.eff", 0xA9u);
}

//======================================================================
// Et52_init
// FO: 0x00216710 | RVA: 0x00217310 | VA: 0x00617310 | address: VERIFIED
// 1.1.0 FO: 0x00216840 | RVA: 0x00217440 | VA: 0x00617440 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et52_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et5200.bin", "et5200.tpl", "et52.eff", 0xAAu);
}

//======================================================================
// Et53_init
// FO: 0x00216750 | RVA: 0x00217350 | VA: 0x00617350 | address: VERIFIED
// 1.1.0 FO: 0x00216880 | RVA: 0x00217480 | VA: 0x00617480 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et53_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et5300.bin", "et5300.tpl", "et53.eff", 0xABu);
}

//======================================================================
// Et54_init
// FO: 0x00216790 | RVA: 0x00217390 | VA: 0x00617390 | address: VERIFIED
// 1.1.0 FO: 0x002168C0 | RVA: 0x002174C0 | VA: 0x006174C0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et54_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et5400.bin", "et5400.tpl", "et54.eff", 0xACu);
}

//======================================================================
// Et55_init
// FO: 0x002167D0 | RVA: 0x002173D0 | VA: 0x006173D0 | address: VERIFIED
// 1.1.0 FO: 0x00216900 | RVA: 0x00217500 | VA: 0x00617500 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et55_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et5500.bin", "et5500.tpl", "et55.eff", 0xADu);
}

//======================================================================
// Et56_init
// FO: 0x00216810 | RVA: 0x00217410 | VA: 0x00617410 | address: VERIFIED
// 1.1.0 FO: 0x00216940 | RVA: 0x00217540 | VA: 0x00617540 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et56_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et5600.bin", "et5600.tpl", "et56.eff", 0xAEu);
}

//======================================================================
// Et57_init
// FO: 0x00216850 | RVA: 0x00217450 | VA: 0x00617450 | address: VERIFIED
// 1.1.0 FO: 0x00216980 | RVA: 0x00217580 | VA: 0x00617580 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et57_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et5700.bin", "et5700.tpl", "et57.eff", 0xAFu);
}

//======================================================================
// Et58_init
// FO: 0x00216890 | RVA: 0x00217490 | VA: 0x00617490 | address: VERIFIED
// 1.1.0 FO: 0x002169C0 | RVA: 0x002175C0 | VA: 0x006175C0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et58_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et5800.bin", "et5800.tpl", "et58.eff", 0xB0u);
}

//======================================================================
// Et5a_init
// FO: 0x002168D0 | RVA: 0x002174D0 | VA: 0x006174D0 | address: VERIFIED
// 1.1.0 FO: 0x00216A00 | RVA: 0x00217600 | VA: 0x00617600 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et5a_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et5a00.bin", "et5a00.tpl", "et5a.eff", 0xB2u);
}

//======================================================================
// Et5b_init
// FO: 0x00216910 | RVA: 0x00217510 | VA: 0x00617510 | address: VERIFIED
// 1.1.0 FO: 0x00216A40 | RVA: 0x00217640 | VA: 0x00617640 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et5b_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et5b00.bin", "et5b00.tpl", "et5b.eff", 0xB3u);
}

//======================================================================
// Et5c_init
// FO: 0x00216950 | RVA: 0x00217550 | VA: 0x00617550 | address: VERIFIED
// 1.1.0 FO: 0x00216A80 | RVA: 0x00217680 | VA: 0x00617680 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et5c_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et5c00.bin", "et5c00.tpl", "et5c.eff", 0xB4u);
}

//======================================================================
// Et5d_init
// FO: 0x00216990 | RVA: 0x00217590 | VA: 0x00617590 | address: VERIFIED
// 1.1.0 FO: 0x00216AC0 | RVA: 0x002176C0 | VA: 0x006176C0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et5d_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et5d00.bin", "et5d00.tpl", "et5d.eff", 0xB5u);
}

//======================================================================
// Et5e_init
// FO: 0x002169D0 | RVA: 0x002175D0 | VA: 0x006175D0 | address: VERIFIED
// 1.1.0 FO: 0x00216B00 | RVA: 0x00217700 | VA: 0x00617700 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et5e_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et5e00.bin", "et5e00.tpl", "et5e.eff", 0xB6u);
}

//======================================================================
// Et5f_init
// FO: 0x00216A10 | RVA: 0x00217610 | VA: 0x00617610 | address: VERIFIED
// 1.1.0 FO: 0x00216B40 | RVA: 0x00217740 | VA: 0x00617740 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et5f_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et5f00.bin", "et5f00.tpl", "et5f.eff", 0xB7u);
}

//======================================================================
// Et60_init
// FO: 0x00216A50 | RVA: 0x00217650 | VA: 0x00617650 | address: VERIFIED
// 1.1.0 FO: 0x00216B80 | RVA: 0x00217780 | VA: 0x00617780 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et60_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et6000.bin", "et6000.tpl", "et60.eff", 0xB8u);
}

//======================================================================
// Et64_init
// FO: 0x00216A90 | RVA: 0x00217690 | VA: 0x00617690 | address: VERIFIED
// 1.1.0 FO: 0x00216BC0 | RVA: 0x002177C0 | VA: 0x006177C0 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et64_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et6400.bin", "et6400.tpl", "et64.eff", 0xBCu);
}

//======================================================================
// Et65_init
// FO: 0x00216AD0 | RVA: 0x002176D0 | VA: 0x006176D0 | address: VERIFIED
// 1.1.0 FO: 0x00216C00 | RVA: 0x00217800 | VA: 0x00617800 | code: same
// called by: EtcModelSet
//======================================================================
BOOL __cdecl Et65_init(uint32_t addr, ETS_DATA *pDat, void **pRet, uint8_t type)
{
  return EtXX_init(addr, pDat, pRet, type, "et6500.bin", "et6500.tpl", "et65.eff", 0xBDu);
}

//======================================================================
// dynInit_flt_8587DC_plusPi_6FD630
// FO: 0x006FCA30 | RVA: 0x006FD630 | VA: 0x00AFD630 | address: VERIFIED
// 1.1.0 FO: 0x006FDD80 | RVA: 0x006FE980 | VA: 0x00AFE980 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_8587DC_plusPi_6FD630()
{
  flt_8587DC = flt_803888 + 3.141592741012573;
}
// 803888: using guessed type float flt_803888;
// 8587DC: using guessed type float flt_8587DC;

