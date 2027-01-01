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
// called by: R506Init, R50eInit, R512Init, R518Init
//======================================================================
void __thiscall AdaMissionStart::read(AdaMissionStart *this)
{
  int v2; // eax
  uint32_t addr; // [esp+4h] [ebp-4h] BYREF

  setLangExt3(aAdaSubDat);
  v2 = DvdReadN("SS/___/ada_sub.dat", 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, v2, 0, 0, &addr);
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
//======================================================================
void __thiscall AdaMissionStart::dump(AdaMissionStart *this)
{
  GXCommandQueue_SetParameter(0x26u);
  Mem_free(this->IdTexDataPtr_0);
}

//======================================================================
// AdaMissionStart::init
// FO: 0x00303AA0 | RVA: 0x003046A0 | VA: 0x007046A0 | address: VERIFIED
// 1.1.0 FO: 0x003044C0 | RVA: 0x003050C0 | VA: 0x007050C0 | code: same
// called by: R506EventS00_mb, R50eEventS00_mb, R512EventS00_mb, R518EventS00_mb
//======================================================================
void __thiscall AdaMissionStart::init(AdaMissionStart *this, int a2)
{
  int v3; // esi
  ID_UNIT *v4; // ebx
  ID_UNIT *v5; // eax
  ID_UNIT *v6; // eax
  ID_UNIT *v7; // eax
  int v8; // [esp+14h] [ebp-14h]
  char v9; // [esp+18h] [ebp-10h]
  int v10; // [esp+1Ch] [ebp-Ch]
  char v11; // [esp+20h] [ebp-8h]

  IDSystem::roomInit(&IdSys);
  IdTexRoomInit();
  IdTexDataLoad((uint32_t)this->IdTexDataPtr_0 + *((_DWORD *)this->IdTexDataPtr_0 + 4), (TEX_OWNER)6);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)this->IdTexDataPtr_0 + *((_DWORD *)this->IdTexDataPtr_0 + 5)),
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
    v4 = IDSystem::unitPtr(&IdSys, *((_BYTE *)&v10 + v3 + 1), IDC_EVENT);
    v5 = IDSystem::unitPtr(&IdSys, *((_BYTE *)&v8 + ++v3), IDC_EVENT);
    if ( v3 == a2 - 0x14 )
    {
      v4->be_flag_0 |= 8u;
      v5->be_flag_0 |= 8u;
    }
    else
    {
      v4->be_flag_0 &= ~8u;
      v5->be_flag_0 &= ~8u;
    }
  }
  while ( v3 + 1 < 5 );
  v6 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_EVENT);
  v6->be_flag_0 &= ~8u;
  v7 = IDSystem::unitPtr(&IdSys, 0xFDu, IDC_EVENT);
  v7->be_flag_0 &= ~8u;
  v7->rev_flag_8A |= 0xFu;
  this->field_4 = 0;
  this->field_8 = 0;
  this->SndId_C = SndStrReq(0, 0x50, 0x80000003, 0, 0, 0.0);
}

//======================================================================
// AdaMissionStart::move
// FO: 0x00303C10 | RVA: 0x00304810 | VA: 0x00704810 | address: VERIFIED
// 1.1.0 FO: 0x00304630 | RVA: 0x00305230 | VA: 0x00705230 | code: same
// called by: R506EventS00_mb, R50eEventS00_mb, R512EventS00_mb, R518EventS00_mb
//======================================================================
bool __thiscall AdaMissionStart::move(AdaMissionStart *this)
{
  uint32_t v2; // eax
  unsigned int v3; // edi
  uint32_t v4; // ecx
  uint32_t v5; // eax
  ID_UNIT *v7; // eax
  ID_UNIT *v8; // eax
  ID_UNIT *v9; // eax
  ID_UNIT *v10; // eax
  uint32_t SndId_C; // [esp-10h] [ebp-24h]
  int v12; // [esp+8h] [ebp-Ch]
  char v13; // [esp+Ch] [ebp-8h]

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
      v7 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_EVENT);
      v7->be_flag_0 |= 8u;
      IDSystem::setTime(&IdSys, v7, 0);
      SndId_C = this->SndId_C;
      this->field_4 = 0;
      this->field_8 = 2;
      SndStrReq_0(SndId_C, 4, 0x78, 0);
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
  v8 = IDSystem::unitPtr(&IdSys, 0xFDu, IDC_EVENT);
  v8->be_flag_0 |= 8u;
  v8->rev_flag_8A &= 0xF0u;
  do
  {
    v9 = IDSystem::unitPtr(&IdSys, *((_BYTE *)&v12 + v3), IDC_EVENT);
    IDSystem::setTime(&IdSys, v9, 0xA2);
    ++v3;
  }
  while ( v3 < 5 );
  v10 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_EVENT);
  v10->be_flag_0 &= ~8u;
  this->field_8 = 1;
  return 1;
}

//======================================================================
// AdaMissionStart::quit
// FO: 0x00303DD0 | RVA: 0x003049D0 | VA: 0x007049D0 | address: VERIFIED
// 1.1.0 FO: 0x003047F0 | RVA: 0x003053F0 | VA: 0x007053F0 | code: same
// called by: R506EventS00_mb, R50eEventS00_mb, R512EventS00_mb, R518EventS00_mb
//======================================================================
void __thiscall AdaMissionStart::quit(AdaMissionStart *this)
{
  Cockpit::roomInit(&Cckpt);
}

