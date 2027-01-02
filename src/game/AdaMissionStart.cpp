// game/AdaMissionStart.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x00303900 .. 0x00303DD0

#include "bio4.h"

// ---- Globals used only by this file ----
char aAdaSubDat[] = "___/ada_sub.dat"; // idb | EXE VA 0x00C1286C (1.1.0: 0x00C1607C) LIKELY

//======================================================================
// AdaMissionStart::read
// FO: 0x00303900 | RVA: 0x00304500 | VA: 0x00704500 | address: VERIFIED
// 1.1.0 FO: 0x003042D0 | RVA: 0x00304ED0 | VA: 0x00704ED0 | code: changed
// 1.0.6 code: src_106/game/AdaMissionStart.cpp
// called by: R506Init, R50eInit, R512Init, R518Init
// call: __thiscall
//======================================================================
void AdaMissionStart::read(AdaMissionStart *this)
{
  int dvdReadNRet;
  uint32_t addr;

  setLangExt3(aAdaSubDat);
  dvdReadNRet = DvdReadN("SS/___/ada_sub.dat", 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, dvdReadNRet, 0, 0, &addr);
  switch ( aAdaSubDat[1] )
  {
    case 'e':
      __GXLoadImagePack(0x26000003, 0);
      this->IdTexDataPtr_0 = (void *)addr;
      break;
    case 'h':
      if ( aAdaSubDat[2] != 0x74 )
      {
        if ( aAdaSubDat[2] == 0x73 )
          __GXLoadImagePack(0x26000009, 0);
        goto LABEL_12;
      }
      __GXLoadImagePack(0x26000006, 0);
      this->IdTexDataPtr_0 = (void *)addr;
      break;
    case 'n':
      __GXLoadImagePack(0x26000001, 0);
      this->IdTexDataPtr_0 = (void *)addr;
      break;
    case 'p':
      __GXLoadImagePack(0x26000000, 0);
      this->IdTexDataPtr_0 = (void *)addr;
      break;
    case 'r':
      __GXLoadImagePack(0x26000002, 0);
      this->IdTexDataPtr_0 = (void *)addr;
      break;
    case 's':
      __GXLoadImagePack(0x26000005, 0);
      this->IdTexDataPtr_0 = (void *)addr;
      break;
    case 't':
      __GXLoadImagePack(0x26000004, 0);
      this->IdTexDataPtr_0 = (void *)addr;
      break;
    default:
LABEL_12:
      this->IdTexDataPtr_0 = (void *)addr;
      break;
  }
}

//======================================================================
// AdaMissionStart::dump
// FO: 0x00303A80 | RVA: 0x00304680 | VA: 0x00704680 | address: VERIFIED
// 1.1.0 FO: 0x003044A0 | RVA: 0x003050A0 | VA: 0x007050A0 | code: same
// called by: R506EventS00_mb, R50eEventS00_mb, R512EventS00_mb, R518EventS00_mb
// call: __thiscall
//======================================================================
void AdaMissionStart::dump(AdaMissionStart *this)
{
  GXCommandQueue_SetParameter(0x26u);
  Mem_free(this->IdTexDataPtr_0);
}

//======================================================================
// AdaMissionStart::init
// FO: 0x00303AA0 | RVA: 0x003046A0 | VA: 0x007046A0 | address: VERIFIED
// 1.1.0 FO: 0x003044C0 | RVA: 0x003050C0 | VA: 0x007050C0 | code: same
// called by: R506EventS00_mb, R50eEventS00_mb, R512EventS00_mb, R518EventS00_mb
// call: __thiscall
//======================================================================
void AdaMissionStart::init(AdaMissionStart *this, int a2)
{
  int v3;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  int v8;
  char v9;
  int v10;
  char v11;

  IDSystem::roomInit(&IdSys);
  IdTexRoomInit();
  IdTexDataLoad((uint32_t)this->IdTexDataPtr_0 + *((uint32_t *)this->IdTexDataPtr_0 + 4), (TEX_OWNER)6);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)this->IdTexDataPtr_0 + *((uint32_t *)this->IdTexDataPtr_0 + 5)),
    0xFFu,
    IDC_EVENT,
    0x13u,
    6u,
    0);
  v10 = 0x4030201;
  v11 = 5;
  v8 = 0x14131211;
  v9 = 0x15;
  v3 = 0;
  do
  {
    unit = IDSystem::unitPtr(&IdSys, *((uint8_t *)&v10 + v3 + 1), IDC_EVENT);
    unit2 = IDSystem::unitPtr(&IdSys, *((uint8_t *)&v8 + ++v3), IDC_EVENT);
    if ( v3 == a2 - 0x14 )
    {
      unit->be_flag_0 |= 8u;
      unit2->be_flag_0 |= 8u;
    }
    else
    {
      unit->be_flag_0 &= ~8u;
      unit2->be_flag_0 &= ~8u;
    }
  }
  while ( v3 + 1 < 5 );
  unit3 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_EVENT);
  unit3->be_flag_0 &= ~8u;
  unit4 = IDSystem::unitPtr(&IdSys, 0xFDu, IDC_EVENT);
  unit4->be_flag_0 &= ~8u;
  unit4->rev_flag_8A |= 0xFu;
  this->field_4 = 0;
  this->field_8 = 0;
  this->SndId_C = SndStrReq(0, 0x50, 0x80000003, 0, 0, 0.0);
}

//======================================================================
// AdaMissionStart::move
// FO: 0x00303C10 | RVA: 0x00304810 | VA: 0x00704810 | address: VERIFIED
// 1.1.0 FO: 0x00304630 | RVA: 0x00305230 | VA: 0x00705230 | code: same
// called by: R506EventS00_mb, R50eEventS00_mb, R512EventS00_mb, R518EventS00_mb
// call: __thiscall
//======================================================================
bool AdaMissionStart::move(AdaMissionStart *this)
{
  uint32_t v2;
  uint32_t v3;
  uint32_t v4;
  uint32_t v5;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  uint32_t SndId;
  int v12;
  char v13;

  v2 = this->field_8;
  v3 = 1;
  v4 = ++this->field_4;
  v12 = 0x4030201;
  v13 = 5;
  if ( v2 )
  {
    v5 = v2 - 1;
    if ( v5 )
    {
      if ( v5 == 1 && v4 >= 0x2D )
        return 0;
    }
    else if ( (Key.btn_trg_20.lo & 0xC0010000) != 0 || v4 > 0x708 )
    {
      unit = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_EVENT);
      unit->be_flag_0 |= 8u;
      IDSystem::setTime(&IdSys, unit, 0);
      SndId = this->SndId_C;
      this->field_4 = 0;
      this->field_8 = 2;
      SndStrReq_0(SndId, 4, 0x78, 0);
      return 1;
    }
    return 1;
  }
  if ( v4 >= 0xA2 )
  {
    this->field_8 = 1;
    return 1;
  }
  if ( (Key.btn_trg_20.lo & 0xC0010000) == 0 )
    return 1;
  unit2 = IDSystem::unitPtr(&IdSys, 0xFDu, IDC_EVENT);
  unit2->be_flag_0 |= 8u;
  unit2->rev_flag_8A &= 0xF0u;
  do
  {
    unit3 = IDSystem::unitPtr(&IdSys, *((uint8_t *)&v12 + v3), IDC_EVENT);
    IDSystem::setTime(&IdSys, unit3, 0xA2);
    ++v3;
  }
  while ( v3 < 5 );
  unit4 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_EVENT);
  unit4->be_flag_0 &= ~8u;
  this->field_8 = 1;
  return 1;
}

//======================================================================
// AdaMissionStart::quit
// FO: 0x00303DD0 | RVA: 0x003049D0 | VA: 0x007049D0 | address: VERIFIED
// 1.1.0 FO: 0x003047F0 | RVA: 0x003053F0 | VA: 0x007053F0 | code: same
// called by: R506EventS00_mb, R50eEventS00_mb, R512EventS00_mb, R518EventS00_mb
// call: __thiscall
//======================================================================
void AdaMissionStart::quit(AdaMissionStart *this)
{
  Cockpit::roomInit(&Cckpt);
}

