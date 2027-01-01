// Sscrn/ss_file.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 42 | FO 0x003697B0 .. 0x006FE240

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_8177F0 = 0; // weak | EXE VA 0x00C13FE0 (1.1.0: 0x00C177F0) VERIFIED
int dword_8177F4 = 0; // weak | EXE VA 0x00C13FE4 (1.1.0: 0x00C177F4) VERIFIED
FILE_MSG_TBL_mb file_msg_tbl[35] = // EXE VA 0x00C187A4 (1.1.0: 0x00C1BFBC) LIKELY
{
  { 98u, 2u, 0u, 0u },
  { 0u, 0u, 2u, 1u },
  { 5u, 0u, 1u, 0u },
  { 12u, 0u, 2u, 1u },
  { 16u, 0u, 1u, 0u },
  { 21u, 0u, 1u, 0u },
  { 23u, 0u, 1u, 0u },
  { 28u, 0u, 1u, 0u },
  { 34u, 0u, 1u, 0u },
  { 38u, 0u, 2u, 1u },
  { 43u, 0u, 1u, 0u },
  { 50u, 0u, 1u, 0u },
  { 55u, 0u, 1u, 0u },
  { 59u, 0u, 1u, 0u },
  { 63u, 0u, 1u, 0u },
  { 70u, 0u, 1u, 0u },
  { 80u, 0u, 1u, 0u },
  { 88u, 0u, 1u, 0u },
  { 93u, 0u, 1u, 0u },
  { 99u, 0u, 1u, 0u },
  { 103u, 0u, 1u, 0u },
  { 108u, 0u, 1u, 0u },
  { 116u, 0u, 1u, 0u },
  { 120u, 0u, 1u, 0u },
  { 127u, 0u, 1u, 0u },
  { 129u, 0u, 1u, 0u },
  { 133u, 0u, 1u, 0u },
  { 140u, 0u, 1u, 0u },
  { 144u, 0u, 1u, 0u },
  { 150u, 0u, 1u, 0u },
  { 156u, 0u, 1u, 0u },
  { 156u, 0u, 1u, 0u },
  { 156u, 0u, 1u, 0u },
  { 156u, 0u, 1u, 0u },
  { 156u, 0u, 1u, 0u }
};
FILE_PAGES_TBL_mb file_pages[34] = // EXE VA 0x00C18830 LIKELY
{
  { 5u, 5u, 5u, 5u, 5u, 5u, 5u, 5u },
  { 6u, 7u, 7u, 7u, 7u, 7u, 6u, 6u },
  { 4u, 4u, 4u, 4u, 4u, 4u, 4u, 4u },
  { 5u, 5u, 5u, 5u, 5u, 5u, 5u, 5u },
  { 2u, 2u, 2u, 2u, 2u, 2u, 2u, 2u },
  { 5u, 5u, 5u, 5u, 5u, 5u, 5u, 5u },
  { 6u, 6u, 6u, 6u, 6u, 6u, 6u, 6u },
  { 4u, 4u, 4u, 4u, 4u, 4u, 4u, 4u },
  { 5u, 5u, 5u, 5u, 5u, 5u, 5u, 5u },
  { 6u, 7u, 7u, 7u, 7u, 7u, 6u, 6u },
  { 5u, 5u, 5u, 5u, 5u, 5u, 5u, 5u },
  { 4u, 4u, 4u, 4u, 4u, 4u, 4u, 4u },
  { 4u, 4u, 4u, 4u, 4u, 4u, 4u, 4u },
  { 4u, 7u, 7u, 7u, 7u, 7u, 4u, 4u },
  { 6u, 10u, 10u, 10u, 10u, 10u, 6u, 6u },
  { 7u, 8u, 8u, 8u, 8u, 8u, 7u, 7u },
  { 5u, 5u, 5u, 5u, 5u, 5u, 5u, 5u },
  { 5u, 6u, 6u, 6u, 6u, 6u, 5u, 5u },
  { 4u, 4u, 4u, 4u, 4u, 4u, 4u, 4u },
  { 4u, 5u, 5u, 5u, 5u, 5u, 4u, 4u },
  { 6u, 8u, 8u, 8u, 8u, 8u, 6u, 6u },
  { 3u, 4u, 4u, 4u, 4u, 4u, 3u, 3u },
  { 6u, 7u, 7u, 7u, 7u, 7u, 6u, 6u },
  { 2u, 2u, 2u, 2u, 2u, 2u, 2u, 2u },
  { 4u, 4u, 4u, 4u, 4u, 4u, 4u, 4u },
  { 5u, 7u, 7u, 7u, 7u, 7u, 5u, 5u },
  { 4u, 4u, 4u, 4u, 4u, 4u, 4u, 4u },
  { 4u, 6u, 6u, 6u, 6u, 6u, 4u, 4u },
  { 5u, 6u, 6u, 6u, 6u, 6u, 5u, 5u },
  { 1u, 1u, 1u, 1u, 1u, 1u, 1u, 1u },
  { 1u, 1u, 1u, 1u, 1u, 1u, 1u, 1u },
  { 1u, 1u, 1u, 1u, 1u, 1u, 1u, 1u },
  { 1u, 1u, 1u, 1u, 1u, 1u, 1u, 1u },
  { 1u, 1u, 1u, 1u, 1u, 1u, 1u, 1u }
};
unsigned __int8 tpl_page_JPN[272] = // EXE VA 0x00C18900 (1.1.0: 0x00C1C158) LIKELY
{
  5u,
  1u,
  2u,
  3u,
  4u,
  5u,
  0u,
  0u,
  2u,
  1u,
  5u,
  0u,
  0u,
  0u,
  0u,
  0u,
  4u,
  1u,
  2u,
  3u,
  4u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  2u,
  1u,
  5u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  5u,
  1u,
  2u,
  3u,
  4u,
  5u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  2u,
  1u,
  3u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  2u,
  1u,
  5u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  2u,
  1u,
  4u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u
};
unsigned __int8 tpl_page_USA[272] = // EXE VA 0x00C18901 (1.1.0: 0x00C1C159) WEAK
{
  5u,
  1u,
  2u,
  3u,
  4u,
  5u,
  0u,
  0u,
  2u,
  1u,
  5u,
  0u,
  0u,
  0u,
  0u,
  0u,
  4u,
  1u,
  2u,
  3u,
  4u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  2u,
  1u,
  5u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  5u,
  1u,
  2u,
  3u,
  4u,
  5u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  2u,
  1u,
  3u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  2u,
  1u,
  6u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  2u,
  1u,
  4u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u,
  1u,
  1u,
  0u,
  0u,
  0u,
  0u,
  0u,
  0u
};
float flt_81C378 = -192.0; // weak | EXE VA 0x00C188FC (1.1.0: 0x00C1C378) VERIFIED
float flt_81C37C = -72.0; // weak | EXE VA 0x00C18B20 (1.1.0: 0x00C1C37C) VERIFIED
float flt_81C384 = 1.5707964; // weak | EXE VA 0x00C18B28 (1.1.0: 0x00C1C384) VERIFIED
__int16 word_81C46C = 17; // weak | EXE VA 0x00C18C04 (1.1.0: 0x00C1C46C) VERIFIED
__int16 word_81C470 = 19; // weak | EXE VA 0x00C18C08 (1.1.0: 0x00C1C470) VERIFIED
__int16 word_81C474 = 17; // weak | EXE VA 0x00C18C0C (1.1.0: 0x00C1C474) VERIFIED
__int16 word_81C478 = 19; // weak | EXE VA 0x00C18C10 (1.1.0: 0x00C1C478) VERIFIED
int dword_81C4C0 = 56; // weak | EXE VA 0x00C18C58 (1.1.0: 0x00C1C4C0) VERIFIED
char aSsF00aTpl[] = "SS/___/f00a.tpl"; // idb | EXE VA 0x00C18C5C (1.1.0: 0x00C1C4C4) LIKELY
__int16 word_87B144[]; // weak | EXE VA 0x00C778C4 (1.1.0: 0x00C7B144) VERIFIED
int log_addr[]; // weak | EXE VA 0x00C779C8 (1.1.0: 0x00C7B248) VERIFIED
int dword_87B24C; // weak | EXE VA 0x00C779CC (1.1.0: 0x00C7B24C) VERIFIED
int dword_87B250; // weak | EXE VA 0x00C779D0 (1.1.0: 0x00C7B250) VERIFIED
int dword_87B254; // weak | EXE VA 0x00C779D4 (1.1.0: 0x00C7B254) VERIFIED
int dword_87B258; // weak | EXE VA 0x00C779D8 (1.1.0: 0x00C7B258) VERIFIED
int dword_87B25C; // weak | EXE VA 0x00C779DC (1.1.0: 0x00C7B25C) VERIFIED
int dword_87B260; // weak | EXE VA 0x00C779E0 (1.1.0: 0x00C7B260) VERIFIED
int dword_87B264; // weak | EXE VA 0x00C779E4 (1.1.0: 0x00C7B264) VERIFIED
int dword_87B268; // weak | EXE VA 0x00C779E8 (1.1.0: 0x00C7B268) VERIFIED
int dword_87B26C; // weak | EXE VA 0x00C779EC (1.1.0: 0x00C7B26C) VERIFIED
int dword_87B270; // weak | EXE VA 0x00C779F0 (1.1.0: 0x00C7B270) VERIFIED
int dword_87B274; // weak | EXE VA 0x00C779F4 (1.1.0: 0x00C7B274) VERIFIED
int dword_87B278; // weak | EXE VA 0x00C779F8 (1.1.0: 0x00C7B278) VERIFIED
int dword_87B27C; // weak | EXE VA 0x00C779FC (1.1.0: 0x00C7B27C) VERIFIED
int dword_87B280; // weak | EXE VA 0x00C77A00 (1.1.0: 0x00C7B280) VERIFIED
int dword_87B284; // weak | EXE VA 0x00C77A04 (1.1.0: 0x00C7B284) VERIFIED
int dword_87B288; // weak | EXE VA 0x00C77A08 (1.1.0: 0x00C7B288) VERIFIED
int dword_87B28C; // weak | EXE VA 0x00C77A0C (1.1.0: 0x00C7B28C) VERIFIED
int dword_87B290; // weak | EXE VA 0x00C77A10 (1.1.0: 0x00C7B290) VERIFIED
int dword_87B294; // weak | EXE VA 0x00C77A14 (1.1.0: 0x00C7B294) VERIFIED
int dword_87B298; // weak | EXE VA 0x00C77A18 (1.1.0: 0x00C7B298) VERIFIED
int dword_87B29C; // weak | EXE VA 0x00C77A1C (1.1.0: 0x00C7B29C) VERIFIED
int dword_87B2A0; // weak | EXE VA 0x00C77A20 (1.1.0: 0x00C7B2A0) VERIFIED
int dword_87B2A4; // weak | EXE VA 0x00C77A24 (1.1.0: 0x00C7B2A4) VERIFIED
int dword_87B2C8; // idb | EXE VA 0x00C77A48 (1.1.0: 0x00C7B2C8) VERIFIED
int dword_87B2CC; // idb | EXE VA 0x00C77A4C (1.1.0: 0x00C7B2CC) VERIFIED
char byte_87B2D0; // weak | EXE VA 0x00C77A50 (1.1.0: 0x00C7B2D0) VERIFIED
float flt_87B2D4; // weak | EXE VA 0x00C77A54 (1.1.0: 0x00C7B2D4) VERIFIED
char byte_87B328; // weak | EXE VA 0x00C77AA8 (1.1.0: 0x00C7B328) VERIFIED
char byte_87B32C; // weak | EXE VA 0x00C77AAC (1.1.0: 0x00C7B32C) VERIFIED
int dword_87B330; // idb | EXE VA 0x00C77AB0 (1.1.0: 0x00C7B330) VERIFIED
int dword_87B334; // weak | EXE VA 0x00C77AB4 (1.1.0: 0x00C7B334) VERIFIED
int dword_87B338; // weak | EXE VA 0x00C77AB8 (1.1.0: 0x00C7B338) VERIFIED
__int16 word_87B33C; // weak | EXE VA 0x00C77ABC (1.1.0: 0x00C7B33C) VERIFIED

//======================================================================
// getMsgNum
// FO: 0x003697B0 | RVA: 0x0036A3B0 | VA: 0x0076A3B0 | address: VERIFIED
// 1.1.0 FO: 0x0036A7B0 | RVA: 0x0036B3B0 | VA: 0x0076B3B0 | code: changed
// called by: FileSelect::move, SsFileMain::init
//======================================================================
int __usercall getMsgNum@<eax>(int a1@<eax>)
{
  uint8_t language_8; // cl

  language_8 = pSys->language_8;
  switch ( language_8 )
  {
    case 0u:
      return file_pages[a1].msgno_lang0;
    case 1u:
      return file_pages[a1].msgno_lang1;
    case 3u:
      return file_pages[a1].msgno_lang3;
    case 4u:
      return file_pages[a1].msgno_lang4;
    case 5u:
      return file_pages[a1].msgno_lang5;
    case 8u:
      return file_pages[a1].msgno_lang8;
    case 6u:
      return file_pages[a1].msgno_lang6;
  }
  if ( language_8 != 7 )
    return file_pages[a1].msgno_lang1;
  else
    return file_pages[a1].msgno_lang7;
}

//======================================================================
// getMsgAttr
// FO: 0x00369850 | RVA: 0x0036A450 | VA: 0x0076A450 | address: VERIFIED
// 1.1.0 FO: 0x0036A850 | RVA: 0x0036B450 | VA: 0x0076B450 | code: same
// name: LIKELY (was FileSelect_move_helper_36A4B0; GameCube Sscrn/ss_file.cpp)
// called by: FileSelect::move
//======================================================================
int __thiscall getMsgAttr(char *this)
{
  int result; // eax
  char *v2; // ecx
  char *v3; // ecx

  result = 0;
  v2 = this + 0xFFFFFFFF;
  if ( !v2 )
    return 0x30054;
  v3 = v2 + 0xFFFFFFFF;
  if ( !v3 )
    return 0x80054;
  if ( v3 == (char *)1 )
    return 0x3010054;
  return result;
}

//======================================================================
// getTplName
// FO: 0x00369880 | RVA: 0x0036A480 | VA: 0x0076A480 | address: VERIFIED
// 1.1.0 FO: 0x0036A880 | RVA: 0x0036B480 | VA: 0x0076B480 | code: same
// called by: MessageDisplay::move
//======================================================================
int __usercall getTplName@<eax>(int a1@<eax>, int a2@<edx>)
{
  int result; // eax
  int v4; // esi
  int v5; // ecx
  int v6; // edi
  unsigned __int8 *v7; // edx
  int v8; // esi
  int v9; // ecx
  int v10; // edi
  unsigned __int8 *v11; // edx

  result = 0;
  if ( a2 < 0 )
    return 1;
  if ( a2 >= 0x32 )
    a2 -= 0x15;
  if ( pSys->language_8 )
  {
    v8 = tpl_page_USA[8 * a2];
    v9 = 0;
    if ( tpl_page_USA[8 * a2] )
    {
      v10 = a1 + 1;
      v11 = &tpl_page_USA[8 * a2 + 1];
      do
      {
        if ( v10 < v11[v9] )
          break;
        ++v9;
        ++result;
      }
      while ( v9 < v8 );
    }
  }
  else
  {
    v4 = tpl_page_JPN[8 * a2];
    v5 = 0;
    if ( tpl_page_JPN[8 * a2] )
    {
      v6 = a1 + 1;
      v7 = &tpl_page_JPN[8 * a2 + 1];
      do
      {
        if ( v6 < v7[v5] )
          break;
        ++v5;
        ++result;
      }
      while ( v5 < v4 );
    }
  }
  return result;
}

//======================================================================
// setLogMesAddr
// FO: 0x00369920 | RVA: 0x0036A520 | VA: 0x0076A520 | address: VERIFIED
// 1.1.0 FO: 0x0036A920 | RVA: 0x0036B520 | VA: 0x0076B520 | code: same
// called by: FileSelect::move
//======================================================================
SUB_SCREEN *__usercall setLogMesAddr@<eax>(SUB_SCREEN *result@<eax>)
{
  log_addr[0] = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0xA)];
  dword_87B24C = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0xB)];
  dword_87B250 = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0xC)];
  dword_87B254 = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0xD)];
  dword_87B258 = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0xE)];
  dword_87B25C = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0xF)];
  dword_87B260 = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x10)];
  dword_87B264 = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x11)];
  dword_87B268 = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x12)];
  dword_87B26C = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x13)];
  dword_87B270 = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x14)];
  dword_87B274 = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x15)];
  dword_87B278 = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x16)];
  dword_87B27C = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x17)];
  dword_87B280 = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x18)];
  dword_87B284 = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x19)];
  dword_87B288 = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x1A)];
  dword_87B28C = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x1B)];
  dword_87B290 = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x1C)];
  dword_87B294 = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x1D)];
  dword_87B298 = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x1E)];
  dword_87B29C = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x1F)];
  dword_87B2A0 = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x20)];
  dword_87B2A4 = (int)&result->pFileDat_1F8[*((_DWORD *)result->pFileDat_1F8 + 0x21)];
  return result;
}
// 87B248: using guessed type int log_addr[];
// 87B24C: using guessed type int dword_87B24C;
// 87B250: using guessed type int dword_87B250;
// 87B254: using guessed type int dword_87B254;
// 87B258: using guessed type int dword_87B258;
// 87B25C: using guessed type int dword_87B25C;
// 87B260: using guessed type int dword_87B260;
// 87B264: using guessed type int dword_87B264;
// 87B268: using guessed type int dword_87B268;
// 87B26C: using guessed type int dword_87B26C;
// 87B270: using guessed type int dword_87B270;
// 87B274: using guessed type int dword_87B274;
// 87B278: using guessed type int dword_87B278;
// 87B27C: using guessed type int dword_87B27C;
// 87B280: using guessed type int dword_87B280;
// 87B284: using guessed type int dword_87B284;
// 87B288: using guessed type int dword_87B288;
// 87B28C: using guessed type int dword_87B28C;
// 87B290: using guessed type int dword_87B290;
// 87B294: using guessed type int dword_87B294;
// 87B298: using guessed type int dword_87B298;
// 87B29C: using guessed type int dword_87B29C;
// 87B2A0: using guessed type int dword_87B2A0;
// 87B2A4: using guessed type int dword_87B2A4;

//======================================================================
// itemCameraInit
// FO: 0x00369B30 | RVA: 0x0036A730 | VA: 0x0076A730 | address: VERIFIED
// 1.1.0 FO: 0x0036AB30 | RVA: 0x0036B730 | VA: 0x0076B730 | code: same
// called by: nobody found
//======================================================================
void __usercall itemCameraInit(CAMERA *a1@<eax>, SUB_SCREEN *a2@<ecx>)
{
  sscrnCameraInit(a2, a1);
}

//======================================================================
// SsFileInit::init
// FO: 0x00369B40 | RVA: 0x0036A740 | VA: 0x0076A740 | address: VERIFIED
// 1.1.0 FO: 0x0036AB40 | RVA: 0x0036B740 | VA: 0x0076B740 | code: same
// called by: nobody found
//======================================================================
void __thiscall SsFileInit::init(SsFileInit *this, SUB_SCREEN *a2)
{
  this->field_10 = a2->open_flag_2C != SS_OPEN_FILE ? 0 : 2;
}

//======================================================================
// fileId2No
// FO: 0x00369B60 | RVA: 0x0036A760 | VA: 0x0076A760 | address: VERIFIED
// 1.1.0 FO: 0x0036AB60 | RVA: 0x0036B760 | VA: 0x0076B760 | code: same
// called by: FileSelect::move, SsFileMain::init
//======================================================================
int __usercall fileId2No@<eax>(unsigned __int16 a1@<ax>)
{
  if ( (unsigned __int16)(a1 - 0xAC) <= 0xBu )
    return a1 - 0xAB;
  if ( (unsigned __int16)(a1 - 0x48) <= 8u )
    return a1 - 0x3B;
  if ( (unsigned __int16)(a1 - 0xF4) <= 9u )
    return a1 - 0xDE;
  if ( (unsigned __int16)(a1 - 0x106) > 4u )
    return 0;
  return a1 - 0xE8;
}

//======================================================================
// noxref_36B7D0
// FO: 0x00369BD0 | RVA: 0x0036A7D0 | VA: 0x0076A7D0 | address: VERIFIED
// 1.1.0 FO: 0x0036ABD0 | RVA: 0x0036B7D0 | VA: 0x0076B7D0 | code: same
// called by: nobody found
//======================================================================
bool __usercall noxref_36B7D0@<al>(unsigned __int16 a1@<ax>)
{
  return (unsigned int)a1 - 0x106 <= 4;
}

//======================================================================
// noxref_36B7F0
// FO: 0x00369BF0 | RVA: 0x0036A7F0 | VA: 0x0076A7F0 | address: VERIFIED
// 1.1.0 FO: 0x0036ABF0 | RVA: 0x0036B7F0 | VA: 0x0076B7F0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_36B7F0@<eax>(int a1@<eax>)
{
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
    return 3;
  if ( a1 > 0 )
  {
    if ( a1 <= 3 )
      return a1 - 1;
    if ( a1 == 5 )
      return 3;
  }
  return 0;
}

//======================================================================
// noxref_36B830
// FO: 0x00369C30 | RVA: 0x0036A830 | VA: 0x0076A830 | address: VERIFIED
// 1.1.0 FO: 0x0036AC30 | RVA: 0x0036B830 | VA: 0x0076B830 | code: same
// called by: nobody found
//======================================================================
void __usercall noxref_36B830(int a1@<esi>)
{
  ID_UNIT *v1; // eax

  v1 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_FAR_1);
  v1->rev_flag_8A |= 1u;
  if ( *(_BYTE *)(a1 + 0x261) == 2 )
  {
    LifeMeter::frameOut(&Cckpt.m_LifeMeter_0);
    *(_BYTE *)(a1 + 0x265) = 1;
  }
}

//======================================================================
// sscrn_file_out
// FO: 0x00369C70 | RVA: 0x0036A870 | VA: 0x0076A870 | address: VERIFIED
// 1.1.0 FO: 0x0036AC70 | RVA: 0x0036B870 | VA: 0x0076B870 | code: same
// address taken by: SsFileMain::quit
//======================================================================
char sscrn_file_out()
{
  return IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_FAR_1)->anima_state_91 & 1;
}

//======================================================================
// noxref_36B890
// FO: 0x00369C90 | RVA: 0x0036A890 | VA: 0x0076A890 | address: VERIFIED
// 1.1.0 FO: 0x0036AC90 | RVA: 0x0036B890 | VA: 0x0076B890 | code: same
// called by: nobody found
//======================================================================
bool __usercall noxref_36B890@<al>(int a1@<eax>)
{
  return *(_BYTE *)(*(_DWORD *)(a1 + 0x308) + 0xF) && (Key.btn_trg_20.lo & 0x20000000) != 0;
}

//======================================================================
// dispFileList
// FO: 0x00369CC0 | RVA: 0x0036A8C0 | VA: 0x0076A8C0 | address: VERIFIED
// 1.1.0 FO: 0x0036ACC0 | RVA: 0x0036B8C0 | VA: 0x0076B8C0 | code: changed
// called by: FileSelect::move, SsFileMain::move
//======================================================================
signed int __usercall dispFileList@<eax>(SUB_SCREEN *a1@<eax>, unsigned int a2)
{
  SSCRN_FILE *file_308; // esi
  signed int m_list_top_2; // ebx
  int v4; // ecx
  unsigned int v5; // eax
  ID_UNIT *v6; // eax
  ID_UNIT *v7; // eax
  ID_UNIT *v8; // eax
  float x; // esi
  float y; // edi
  ID_UNIT *v11; // eax
  ID_UNIT *v12; // eax
  ID_UNIT *v13; // eax
  ID_UNIT *v14; // esi
  int v15; // edi
  int v16; // esi
  uint32_t v17; // eax
  signed int result; // eax
  GLOBAL_WK *v19; // edx
  ID_UNIT *v20; // eax
  float v21; // esi
  float v22; // edi
  float v23; // ebx
  ID_UNIT *v24; // eax
  int v25; // ecx
  int v26; // eax
  int v27; // esi
  int m_list_type_1; // ecx
  int v29; // esi
  int v30; // eax
  int v31; // edi
  int v32; // ecx
  ID_UNIT *v33; // esi
  int v34; // edi
  int v35; // esi
  int v36; // eax
  int v37; // ecx
  int v38; // eax
  int v39; // edx
  ID_UNIT *v40; // [esp-Ch] [ebp-44h]
  ID_UNIT *v41; // [esp-8h] [ebp-40h]
  ID_UNIT *v42; // [esp-4h] [ebp-3Ch]
  float z; // [esp+14h] [ebp-24h]
  signed int v44; // [esp+18h] [ebp-20h]
  int py; // [esp+24h] [ebp-14h]
  uint8_t col; // [esp+28h] [ebp-10h]
  char v47; // [esp+2Ch] [ebp-Ch]
  SSCRN_FILE *v48; // [esp+30h] [ebp-8h]
  signed int v49; // [esp+34h] [ebp-4h]
  unsigned __int16 v50; // [esp+40h] [ebp+8h]

  file_308 = a1->file_308;
  m_list_top_2 = file_308->m_list_top_2;
  v48 = file_308;
  v47 = 0;
  v42 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_FAR_1);
  v41 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_FAR_1);
  v40 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_FAR_1);
  v5 = GetDifficultyMappingWithStageCheck(v4, file_308->m_list_type_1);
  dispScrollBar(file_308->m_list_top_2, a2, v5, (int)v40, (int)v41, (int)v42);
  if ( file_308->m_sel_mode_0 == 2 )
  {
    v6 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_FAR_1);
    v6->be_flag_0 &= ~8u;
  }
  else
  {
    v7 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_FAR_1);
    v7->be_flag_0 |= 8u;
  }
  if ( !file_308->m_sel_mode_0 )
  {
    v8 = IDSystem::unitPtr(&IdSub, 0x10u, IDC_SSCRN_FAR_1);
    x = v8->pos0_94.x;
    y = v8->pos0_94.y;
    z = v8->pos0_94.z;
    v11 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_FAR_1);
    v11->pos0_94.x = x;
    v11->pos0_94.y = y;
    v11->pos0_94.z = z;
  }
  v12 = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_FAR_1);
  dword_8177F0 = (unsigned __int8)(int)v12->col_R_F4 << 0x18;
  dword_8177F0 |= (unsigned __int8)(int)v12->col_G_F8 << 0x10;
  dword_8177F0 |= (unsigned __int8)(int)v12->col_B_FC << 8;
  dword_8177F0 |= (unsigned __int8)(int)v12->col_A_100;
  v13 = IDSystem::unitPtr(&IdSub, 0xF8u, IDC_SSCRN_FAR_1);
  dword_8177F4 = (unsigned __int8)(int)v13->col_R_F4 << 0x18;
  dword_8177F4 |= (unsigned __int8)(int)v13->col_G_F8 << 0x10;
  dword_8177F4 |= (unsigned __int8)(int)v13->col_B_FC << 8;
  dword_8177F4 |= (unsigned __int8)(int)v13->col_A_100;
  v14 = IDSystem::unitPtr(&IdSub, 0x20u, IDC_SSCRN_FAR_1);
  v15 = (int)((v14->pos0_94.x + 320.0) * 0.800000011920929);
  v16 = (int)(0.800000011920929 * (240.0 - v14->pos0_94.y));
  MessageControl::setFontSize(&cMesCtrl, 4, word_81C474, word_81C478);
  cMesCtrl.m_Msg_8[4].m_char_gap_7C = byte_87B32C;
  cMesCtrl.m_Msg_8[4].m_line_gap_7A = 0;
  switch ( v48->m_list_type_1 )
  {
    case 1:
      v17 = 4;
      break;
    case 2:
      v17 = 5;
      break;
    case 3:
      v17 = 0x40;
      break;
    default:
      v17 = 3;
      break;
  }
  MessageControl::MesSet(&cMesCtrl, v17, v15, v16, 0x20081u, 4, 8u, 3);
  result = m_list_top_2 + a2;
  v49 = m_list_top_2;
  v44 = m_list_top_2 + a2;
  if ( m_list_top_2 < (int)(m_list_top_2 + a2) )
  {
    v19 = pG;
    do
    {
      v50 = 0;
      if ( v48->m_sel_mode_0 == 1 )
      {
        v20 = IDSystem::unitPtr(&IdSub, v47 + 0x11, IDC_SSCRN_FAR_1);
        if ( v49 == v48->m_list_no_3 )
        {
          v21 = v20->pos0_94.x;
          v22 = v20->pos0_94.y;
          v23 = v20->pos0_94.z;
          v24 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_FAR_1);
          v24->pos0_94.x = v21;
          v24->pos0_94.y = v22;
          v24->pos0_94.z = v23;
        }
        v19 = pG;
      }
      if ( v49 )
        goto LABEL_80;
      switch ( v48->m_list_type_1 )
      {
        case 0:
          v25 = 0xC;
          break;
        case 1:
          v25 = (v19->gameDifficulty_847C > DIFFICULTY_EASY) + 9;
          break;
        case 2:
          v25 = 7;
          break;
        case 3:
          v25 = 5;
          break;
        default:
          v25 = 0;
          break;
      }
      switch ( v48->m_list_type_1 )
      {
        case 0:
          v26 = 0xC;
          break;
        case 1:
          v26 = (v19->gameDifficulty_847C > DIFFICULTY_EASY) + 9;
          break;
        case 2:
          v26 = 7;
          break;
        case 3:
          v26 = 5;
          break;
        default:
          v26 = 0;
          break;
      }
      v27 = v26;
      if ( (v19->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 && v48->m_list_type_1 == SubScreenWk.stage_no_1AC - 1 )
        v27 = v26 + 1;
      if ( v25 == v27 )
      {
LABEL_80:
        m_list_type_1 = v48->m_list_type_1;
        switch ( v48->m_list_type_1 )
        {
          case 0:
            v29 = 0xC;
            break;
          case 1:
            v29 = (v19->gameDifficulty_847C > DIFFICULTY_EASY) + 9;
            break;
          case 2:
            v29 = 7;
            break;
          case 3:
            v29 = 5;
            break;
          default:
            v29 = 0;
            break;
        }
        switch ( v48->m_list_type_1 )
        {
          case 0:
            v30 = 0xC;
            break;
          case 1:
            v30 = (v19->gameDifficulty_847C > DIFFICULTY_EASY) + 9;
            break;
          case 2:
            v30 = 7;
            break;
          case 3:
            v30 = 5;
            break;
          default:
            v30 = 0;
            break;
        }
        v31 = v30;
        if ( (v19->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 && m_list_type_1 == SubScreenWk.stage_no_1AC - 1 )
          v31 = v30 + 1;
        v32 = v49 + 0x10 * m_list_type_1;
        if ( v29 == v31 )
          v50 = word_87B148[2 * v32];
        else
          v50 = word_87B144[2 * v32];
        if ( v50 == 0xFFFF )
          goto LABEL_77;
        col = 8;
      }
      else
      {
        col = (OpeGetMdtNo() == OpeMdtNo_Max) + 8;
      }
      v33 = IDSystem::unitPtr(&IdSub, v47 + 0x21, IDC_SSCRN_FAR_1);
      v34 = (int)((v33->pos0_94.x + 320.0) * 0.800000011920929);
      py = (int)(0.800000011920929 * (240.0 - v33->pos0_94.y));
      v35 = (unsigned __int8)(v47 + 8);
      MessageControl::setFontSize(&cMesCtrl, v35, word_81C46C, word_81C470);
      v36 = v35 << 8;
      *(int16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_char_gap_7C + v36) = byte_87B328;
      *(int16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_line_gap_7A + v36) = 0;
      if ( v49 )
        goto LABEL_75;
      switch ( v48->m_list_type_1 )
      {
        case 0:
          v37 = 0xC;
          break;
        case 1:
          v37 = (pG->gameDifficulty_847C > DIFFICULTY_EASY) + 9;
          break;
        case 2:
          v37 = 7;
          break;
        case 3:
          v37 = 5;
          break;
        default:
          v37 = 0;
          break;
      }
      switch ( v48->m_list_type_1 )
      {
        case 0:
          v38 = 0xC;
          break;
        case 1:
          v38 = (pG->gameDifficulty_847C > DIFFICULTY_EASY) + 9;
          break;
        case 2:
          v38 = 7;
          break;
        case 3:
          v38 = 5;
          break;
        default:
          v38 = 0;
          break;
      }
      v39 = v38;
      if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
      {
        v39 = v38 + 1;
        if ( v48->m_list_type_1 != SubScreenWk.stage_no_1AC - 1 )
          v39 = v38;
      }
      if ( v37 == v39 )
LABEL_75:
        MessageControl::MesSet(&cMesCtrl, v50, v34, py, 0x20088u, v35, col, 5);
      else
        MessageControl::MesSet(&cMesCtrl, 2u, v34, py, 0x20081u, v35, col, 3);
      v19 = pG;
LABEL_77:
      ++v47;
      result = v49 + 1;
      v49 = result;
    }
    while ( result < v44 );
  }
  return result;
}
// 36B917: variable 'v4' is possibly undefined
// 8177F0: using guessed type int dword_8177F0;
// 8177F4: using guessed type int dword_8177F4;
// 81C46C: using guessed type __int16 word_81C46C;
// 81C470: using guessed type __int16 word_81C470;
// 81C474: using guessed type __int16 word_81C474;
// 81C478: using guessed type __int16 word_81C478;
// 87B144: using guessed type __int16 word_87B144[];
// 87B148: using guessed type __int16 word_87B148[];
// 87B328: using guessed type char byte_87B328;
// 87B32C: using guessed type char byte_87B32C;

//======================================================================
// OpeMesName
// FO: 0x0036A590 | RVA: 0x0036B190 | VA: 0x0076B190 | address: VERIFIED
// 1.1.0 FO: 0x0036B590 | RVA: 0x0036C190 | VA: 0x0076C190 | code: same
// called by: MessageDisplay::move
//======================================================================
void __cdecl OpeMesName(SUB_SCREEN *a1)
{
  int v1; // edi
  int8_t m_who_FC; // bl
  int py; // [esp+Ch] [ebp-18h]
  uint32_t num[4]; // [esp+10h] [ebp-14h]

  v1 = 0;
  py = 0;
  if ( IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_CKPT_2) )
  {
    v1 = (int)((flt_81C378 + 320.0) * 0.800000011920929);
    py = (int)(0.800000011920929 * (flt_81C37C + 240.0));
  }
  m_who_FC = cMesCtrl.m_Msg_8[0].m_who_FC;
  num[0] = 0x3B;
  num[1] = 0x3C;
  num[2] = 0x3D;
  num[3] = 0x3E;
  if ( cMesCtrl.m_Msg_8[0].m_who_FC != (char)0xFF && cMesCtrl.m_Msg_8[0].m_who_FC != a1->WhoNoOld_344 )
  {
    if ( cMesCtrl.m_Msg_8[0].m_who_FC < 4 )
      MessageControl::MesSet(
        &cMesCtrl,
        num[cMesCtrl.m_Msg_8[0].m_who_FC],
        v1,
        py,
        a1->file_308->m_msg_attr_8 & 0xFFFCFFFA | 0x20001,
        1,
        a1->file_308->m_msg_color_7,
        3);
    else
      cLog::err_nullsubver(0, 0, "SsTermMain::OpeMesSet : who no failed");
    a1->WhoNoOld_344 = m_who_FC;
  }
}
// 81C378: using guessed type float flt_81C378;
// 81C37C: using guessed type float flt_81C37C;

//======================================================================
// MessageDisplay_move_helper_36B2D0
// FO: 0x0036A6D0 | RVA: 0x0036B2D0 | VA: 0x0076B2D0 | address: VERIFIED
// 1.1.0 FO: 0x0036B6D0 | RVA: 0x0036C2D0 | VA: 0x0076C2D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: MessageDisplay::move
//======================================================================
char __usercall MessageDisplay_move_helper_36B2D0@<al>(SUB_SCREEN *a1@<eax>)
{
  SSCRN_FILE *file_308; // eax
  int m_msg_no_4; // edx
  int v3; // ecx

  file_308 = a1->file_308;
  m_msg_no_4 = file_308->m_msg_no_4;
  v3 = file_308->m_msg_num_6 - 1;
  if ( file_308->m_log_flag_E )
  {
    if ( m_msg_no_4 >= v3 && (cMesCtrl.m_Msg_8[0].m_state_10 & 2) != 0 )
      return 1;
  }
  else if ( m_msg_no_4 >= v3 )
  {
    return 1;
  }
  return 0;
}

//======================================================================
// MessageDisplay::init
// FO: 0x0036A710 | RVA: 0x0036B310 | VA: 0x0076B310 | address: VERIFIED
// 1.1.0 FO: 0x0036B710 | RVA: 0x0036C310 | VA: 0x0076C310 | code: changed
// called by: nobody found
//======================================================================
void __thiscall MessageDisplay::init(MessageDisplay *this, SUB_SCREEN *a2)
{
  ID_UNIT *v3; // esi
  uint8_t language_8; // al
  SSCRN_FILE *file_308; // edx
  SSCRN_FILE *v6; // eax
  ID_UNIT *v7; // eax
  ID_UNIT *v8; // eax
  ID_UNIT *v9; // eax
  ID_UNIT *v10; // esi
  ID_UNIT *v11; // eax

  v3 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_CKPT_2);
  this->word14 = (int)((v3->pos0_94.x + 320.0) * 0.800000011920929);
  this->word16 = (int)(0.800000011920929 * (240.0 - v3->pos0_94.y));
  language_8 = pSys->language_8;
  if ( !language_8 || language_8 == 6 || language_8 == 7 )
    MessageControl::setupFont(&cMesCtrl, 0x1C, 0x1C, &a2->pFileDat_1F8[*((_DWORD *)a2->pFileDat_1F8 + 4)], 2u);
  file_308 = a2->file_308;
  if ( file_308->m_msg_layout_C )
  {
    if ( file_308->m_msg_layout_C == 1 )
    {
      MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_MANUAL);
    }
    else if ( file_308->m_msg_layout_C == 2 )
    {
      MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_OPERATOR);
      MessageControl::setLayout(&cMesCtrl, 1, LAYOUT_OPERATOR);
      a2->WhoNoOld_344 = 0xFF;
      cMesCtrl.m_Msg_8[0].m_who_FC = 0xFF;
    }
  }
  else
  {
    MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_FILE);
  }
  v6 = a2->file_308;
  if ( !v6->m_mission_flag_10 )
    MessageControl::MesSet(
      &cMesCtrl,
      v6->m_msg_no_4 + v6->m_msg_top_5,
      (__int16)this->word14,
      (__int16)this->word16,
      v6->m_msg_attr_8,
      0,
      v6->m_msg_color_7,
      2);
  v7 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_1);
  v7->be_flag_0 |= 8u;
  v8 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
  v8->be_flag_0 |= 8u;
  v9 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
  v9->rev_flag_8A &= 0xF0u;
  v10 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_2);
  if ( a2->file_308->m_msg_layout_C == 1 )
    v11 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_CKPT_2);
  else
    v11 = IDSystem::unitPtr(&IdSub, 0xFBu, IDC_SSCRN_CKPT_2);
  v10->pos0_94.x = v11->pos0_94.x;
  v10->pos0_94.y = v11->pos0_94.y;
  v10->pos0_94.z = v11->pos0_94.z;
  *(_WORD *)&this->field_10 = 0;
  this->byte12 = 1;
}

//======================================================================
// MessageDisplay::quit
// FO: 0x0036A920 | RVA: 0x0036B520 | VA: 0x0076B520 | address: VERIFIED
// 1.1.0 FO: 0x0036B930 | RVA: 0x0036C530 | VA: 0x0076C530 | code: same
// called by: nobody found
//======================================================================
void __thiscall MessageDisplay::quit(MessageDisplay *this, SUB_SCREEN *a2)
{
  int i; // esi
  ID_UNIT *v3; // eax

  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  GXCommandQueue_SetParameter(0x3Fu);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  byte_87B2D0 = 1;
  v3 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_1);
  v3->be_flag_0 &= ~8u;
}
// 87B2D0: using guessed type char byte_87B2D0;

//======================================================================
// FileSelect::FileSelect
// FO: 0x0036A980 | RVA: 0x0036B580 | VA: 0x0076B580 | address: VERIFIED
// 1.1.0 FO: 0x0036B990 | RVA: 0x0036C590 | VA: 0x0076C590 | code: same
// called by: SsFileMain::init
//======================================================================
FileSelect *__thiscall FileSelect::FileSelect(FileSelect *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&FileSelect::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 728344: using guessed type void *FileSelect::`vftable';

//======================================================================
// FileSelect::FileSelect_dtor_0
// FO: 0x0036A9E0 | RVA: 0x0036B5E0 | VA: 0x0076B5E0 | address: VERIFIED
// 1.1.0 FO: 0x0036B9F0 | RVA: 0x0036C5F0 | VA: 0x0076C5F0 | code: same
// GameCube name: FileSelect::~FileSelect
// called by: nobody found
//======================================================================
void __thiscall FileSelect::FileSelect_dtor_0(FileSelect *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// MessageDisplay::MessageDisplay
// FO: 0x0036AA00 | RVA: 0x0036B600 | VA: 0x0076B600 | address: VERIFIED
// 1.1.0 FO: 0x0036BA10 | RVA: 0x0036C610 | VA: 0x0076C610 | code: same
// called by: SsFileMain::init
//======================================================================
MessageDisplay *__thiscall MessageDisplay::MessageDisplay(MessageDisplay *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&MessageDisplay::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 72835C: using guessed type void *MessageDisplay::`vftable';

//======================================================================
// MessageDisplay::MessageDisplay_dtor_0
// FO: 0x0036AA60 | RVA: 0x0036B660 | VA: 0x0076B660 | address: VERIFIED
// 1.1.0 FO: 0x0036BA70 | RVA: 0x0036C670 | VA: 0x0076C670 | code: same
// GameCube name: MessageDisplay::~MessageDisplay
// called by: nobody found
//======================================================================
void __thiscall MessageDisplay::MessageDisplay_dtor_0(MessageDisplay *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SsFileMain::init
// FO: 0x0036AA80 | RVA: 0x0036B680 | VA: 0x0076B680 | address: VERIFIED
// 1.1.0 FO: 0x0036BA90 | RVA: 0x0036C690 | VA: 0x0076C690 | code: changed
// called by: nobody found
//======================================================================
void __thiscall SsFileMain::init(SsFileMain *this, SUB_SCREEN *a2)
{
  FileSelect *v3; // eax
  FileSelect *v4; // eax
  MessageDisplay *v5; // eax
  MessageDisplay *v6; // eax
  int dword1C; // ecx
  int dword20; // eax
  ID_UNIT *v9; // eax
  ID_UNIT *v10; // eax
  ID_UNIT *v11; // eax
  ID_UNIT *v12; // eax
  ID_UNIT *v13; // eax
  SSCRN_FILE *v14; // eax
  int stage_no_1AC; // eax
  int8_t v16; // al
  uint16_t get_item_id_2F6; // di
  int v18; // ebx
  int v19; // eax
  int v20; // eax
  uint8_t language_8; // al
  uint32_t v22; // ecx
  Widget_SUB_SCREEN *v23; // ecx

  v3 = (FileSelect *)operator new(0x14u);
  if ( v3 )
    v4 = FileSelect::FileSelect(v3);
  else
    v4 = 0;
  this->dword1C = v4;
  v5 = (MessageDisplay *)operator new(0x1Cu);
  if ( v5 )
    v6 = MessageDisplay::MessageDisplay(v5);
  else
    v6 = 0;
  dword1C = this->dword1C;
  this->dword20 = v6;
  if ( *(int *)(dword1C + 4) > 0 )
    **(_DWORD **)(dword1C + 8) = v6;
  dword20 = this->dword20;
  if ( *(int *)(dword20 + 4) > 0 )
    **(_DWORD **)(dword20 + 8) = this->dword1C;
  sscrnCameraInit(a2, &pG->Camera_74);
  IdTexDataLoad((uint32_t)&a2->pFileDat_1F8[*((_DWORD *)a2->pFileDat_1F8 + 6)], (TEX_OWNER)9);
  if ( !IDSystem::setCk(&IdSub, IDC_SSCRN_0) )
    IDSystem::set(
      &IdSub,
      (ID_FILE_HEADER *)&a2->cmmnPointer_1D8[*((_DWORD *)a2->cmmnPointer_1D8 + 0xC)],
      0xFFu,
      IDC_SSCRN_0,
      0xCu,
      6u,
      0);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&a2->pFileDat_1F8[*((_DWORD *)a2->pFileDat_1F8 + 7)],
    0xFFu,
    IDC_SSCRN_FAR_1,
    9u,
    2u,
    0);
  v9 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_FAR_1);
  v9->be_flag_0 &= ~8u;
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&a2->pFileDat_1F8[*((_DWORD *)a2->pFileDat_1F8 + 9)],
    0xFFu,
    IDC_SSCRN_CKPT_1,
    0x13u,
    4u,
    0);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&a2->pFileDat_1F8[*((_DWORD *)a2->pFileDat_1F8 + 8)],
    0xFFu,
    IDC_SSCRN_CKPT_2,
    0x13u,
    2u,
    0);
  v10 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_1);
  v10->be_flag_0 &= ~8u;
  v11 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
  v11->be_flag_0 &= ~8u;
  v12 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
  v12->rev_flag_8A |= 0xFu;
  v13 = IDSystem::unitPtr(&IdSub, 4u, IDC_SSCRN_CKPT_2);
  v13->be_flag_0 &= ~8u;
  sscrnLightCreate(a2, (unsigned __int16 *)&a2->cmmnPointer_1D8[*((_DWORD *)a2->cmmnPointer_1D8 + 0x12)]);
  if ( a2->menu_old_262 == 2 && a2->open_flag_2C != SS_OPEN_FILE )
  {
    a2->alpha_flag_265 = 0;
    a2->alpha_cnt_266 = 0xA;
  }
  MesData.m_Data_4[0] = (MdtHeader_mb *)&a2->cmmnPointer_1D8[*((_DWORD *)a2->cmmnPointer_1D8 + 5)];
  MesData.m_flag_18[0] = 1;
  MesData.m_Data_4[2] = (MdtHeader_mb *)&a2->pFileDat_1F8[*((_DWORD *)a2->pFileDat_1F8 + 5)];
  MesData.m_flag_18[2] = 1;
  sscrnMainMenuInit(a2, 0);
  this->dword10 = 0;
  v14 = (SSCRN_FILE *)mem_alloc(0x18u, 0, 0, 1, 0xDu);
  a2->file_308 = v14;
  v14->m_sel_mode_0 = 0;
  stage_no_1AC = a2->stage_no_1AC;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
  {
    v16 = 3;
    goto LABEL_24;
  }
  if ( stage_no_1AC > 0 )
  {
    if ( stage_no_1AC <= 3 )
    {
      v16 = stage_no_1AC - 1;
      goto LABEL_24;
    }
    if ( stage_no_1AC == 5 )
    {
      v16 = 3;
      goto LABEL_24;
    }
  }
  v16 = 0;
LABEL_24:
  a2->file_308->m_list_type_1 = v16;
  a2->file_308->m_list_no_3 = 0;
  a2->file_308->m_list_top_2 = 0;
  a2->file_308->m_log_flag_E = 0;
  a2->file_308->m_event_F = 0;
  a2->file_308->m_mission_flag_10 = 0;
  a2->pTplDat_208 = (uint8_t *)mem_alloc(0x20800u, 0, 0, 1, 0xDu);
  MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_SUBSCRN);
  if ( a2->open_flag_2C == SS_OPEN_FILE )
  {
    get_item_id_2F6 = a2->get_item_id_2F6;
    v18 = fileId2No(get_item_id_2F6);
    cItemMgr::get(&ItemMgr, get_item_id_2F6, 0);
    v19 = a2->get_item_id_2F6 - 0xAC;
    a2->item_get_flag_40 = 1;
    if ( !v19 || (v20 = v19 - 2) == 0 || v20 == 6 )
      a2->file_308->m_event_F = 1;
    language_8 = pSys->language_8;
    if ( !language_8 || language_8 == 6 || language_8 == 7 )
      MessageControl::setupFont(&cMesCtrl, 0x1C, 0x1C, &a2->pFileDat_1F8[*((_DWORD *)a2->pFileDat_1F8 + 4)], 2u);
    a2->file_308->m_msg_top_5 = file_msg_tbl[v18].top_0;
    a2->file_308->m_msg_color_7 = file_msg_tbl[v18].color_1;
    v22 = 0;
    switch ( file_msg_tbl[v18].attr_2 )
    {
      case 1u:
        v22 = 0x30054;
        break;
      case 2u:
        v22 = 0x80054;
        break;
      case 3u:
        v22 = 0x3010054;
        break;
    }
    a2->file_308->m_msg_attr_8 = v22;
    a2->file_308->m_msg_layout_C = file_msg_tbl[v18].layout_3;
    a2->file_308->m_msg_num_6 = getMsgNum(v18 - 1);
    a2->file_308->m_msg_no_4 = 0;
    a2->file_308->m_log_flag_E = 0;
    a2->file_308->m_file_no_D = v18;
    a2->file_308->m_mission_flag_10 = (unsigned int)a2->get_item_id_2F6 - 0x106 <= 4;
    if ( (unsigned int)a2->get_item_id_2F6 - 0x106 > 4 )
    {
      a2->file_308->m_str_flag_11 = 0;
    }
    else
    {
      a2->file_308->m_str_flag_11 = 1;
      a2->file_308->m_snd_id_14 = SndStrReq(0, 0x44, 0x80000003, 0, 0, 0.0);
    }
    v23 = (Widget_SUB_SCREEN *)this->dword20;
    this->dword24 = v23;
    v23->init(v23, a2);
    this->dword14 = 0;
    InitializeItemsByDifficulty();
  }
  else
  {
    this->dword24 = (Widget_SUB_SCREEN *)this->dword1C;
    SndCall(0, 0x1Eu, 0, 0, 0, 0);
    this->dword14 = 1;
    this->dword18 = 0;
    a2->file_308->m_str_flag_11 = 0;
    InitializeItemsByDifficulty();
  }
}

//======================================================================
// SsFileMain::quit
// FO: 0x0036B030 | RVA: 0x0036BC30 | VA: 0x0076BC30 | address: VERIFIED
// 1.1.0 FO: 0x0036C040 | RVA: 0x0036CC40 | VA: 0x0076CC40 | code: same
// called by: nobody found
//======================================================================
void __thiscall SsFileMain::quit(SsFileMain *this, SUB_SCREEN *a2)
{
  void (__thiscall ***dword1C)(_DWORD, int); // ecx
  void (__thiscall ***dword20)(_DWORD, int); // ecx
  int i; // esi
  ID_UNIT *v6; // eax

  dword1C = (void (__thiscall ***)(_DWORD, int))this->dword1C;
  if ( dword1C )
    (**dword1C)(dword1C, 1);
  dword20 = (void (__thiscall ***)(_DWORD, int))this->dword20;
  if ( dword20 )
    (**dword20)(dword20, 1);
  this->dword24 = 0;
  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  Mem_free(a2->pTplDat_208);
  Mem_free(a2->file_308);
  GXCommandQueue_SetParameter(0x3Fu);
  v6 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_FAR_1);
  v6->rev_flag_8A |= 1u;
  if ( a2->menu_next_261 == 2 )
  {
    LifeMeter::frameOut(&Cckpt.m_LifeMeter_0);
    a2->alpha_flag_265 = 1;
  }
  a2->scrn_out_func_48 = sscrn_file_out;
}

//======================================================================
// uses_memchr_36BD10
// FO: 0x0036B100 | RVA: 0x0036BD00 | VA: 0x0076BD00 | address: VERIFIED
// 1.1.0 FO: 0x0036C110 | RVA: 0x0036CD10 | VA: 0x0076CD10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: StringTokenizer_Split, string_findString_36CA80
//======================================================================
unsigned int __thiscall uses_memchr_36BD10(unsigned __int8 *this, unsigned __int8 *a2, unsigned __int64 a3)
{
  unsigned int result; // eax
  unsigned int v4; // edi
  unsigned int v5; // edi
  size_t v6; // edi
  unsigned __int8 *v7; // ebx
  unsigned __int8 *v8; // esi
  unsigned __int8 *v9; // ecx
  unsigned __int8 *v10; // [esp+0h] [ebp-4h]

  result = a3;
  v10 = this;
  if ( a3 > *((unsigned int *)this + 4) )
  {
    v4 = *((_DWORD *)this + 4);
    if ( (unsigned int)a3 >= v4 )
      return 0xFFFFFFFF;
    v5 = v4 - a3;
    if ( HIDWORD(a3) > v5 )
      return 0xFFFFFFFF;
    v6 = 1 - HIDWORD(a3) + v5;
    if ( *((_DWORD *)this + 5) >= 0x10u )
      this = *(unsigned __int8 **)this;
    v7 = &this[a3];
    v8 = (unsigned __int8 *)memchr(&this[a3], (char)*a2, v6);
    if ( v8 )
    {
      while ( std::char_traits<char>::compare(v8, a2, HIDWORD(a3)) )
      {
        v6 = v6 + v7 - v8 - 1;
        v7 = v8 + 1;
        v8 = (unsigned __int8 *)memchr(v8 + 1, (char)*a2, v6);
        if ( !v8 )
          return 0xFFFFFFFF;
      }
      v9 = v10;
      if ( *((_DWORD *)v10 + 5) >= 0x10u )
        v9 = *(unsigned __int8 **)v10;
      return v8 - v9;
    }
    else
    {
      return 0xFFFFFFFF;
    }
  }
  return result;
}

//======================================================================
// FileSelect::FileSelect_dtor
// FO: 0x0036B1E0 | RVA: 0x0036BDE0 | VA: 0x0076BDE0 | address: VERIFIED
// 1.1.0 FO: 0x0036C1F0 | RVA: 0x0036CDF0 | VA: 0x0076CDF0 | code: same
// GameCube name: FileSelect::~FileSelect
// called by: nobody found
//======================================================================
_DWORD *__thiscall FileSelect::FileSelect_dtor(_DWORD *this, char a2)
{
  void *v4; // [esp-4h] [ebp-8h]

  v4 = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// MessageDisplay::MessageDisplay_dtor
// FO: 0x0036B220 | RVA: 0x0036BE20 | VA: 0x0076BE20 | address: VERIFIED
// 1.1.0 FO: 0x0036C230 | RVA: 0x0036CE30 | VA: 0x0076CE30 | code: same
// GameCube name: MessageDisplay::~MessageDisplay
// called by: nobody found
//======================================================================
_DWORD *__thiscall MessageDisplay::MessageDisplay_dtor(_DWORD *this, char a2)
{
  void *v4; // [esp-4h] [ebp-8h]

  v4 = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SsFileInit::move
// FO: 0x0036B260 | RVA: 0x0036BE60 | VA: 0x0076BE60 | address: VERIFIED
// 1.1.0 FO: 0x0036C270 | RVA: 0x0036CE70 | VA: 0x0076CE70 | code: changed
// called by: nobody found
//======================================================================
void __thiscall SsFileInit::move(SsFileInit *this, SUB_SCREEN *a2)
{
  SUB_SCREEN *v2; // esi
  int v4; // eax
  char v5; // al
  Widget_SUB_SCREEN *v6; // ecx
  uint32_t mram_size; // [esp+8h] [ebp-4h] BYREF

  v2 = a2;
  switch ( this->field_10 )
  {
    case 0u:
      if ( ((unsigned __int8 (__cdecl *)(SUB_SCREEN *))a2->scrn_out_func_48)(a2) == 1 )
      {
        if ( v2->menu_old_262 == 2 )
          v2->trans_off_41 = 1;
        IdSubErase();
        IdNumErase();
        IdFreeBuffer();
        IDSystem::set(
          &IdSub,
          (ID_FILE_HEADER *)&v2->cmmnPointer_1D8[*((_DWORD *)v2->cmmnPointer_1D8 + 0xC)],
          0xFFu,
          IDC_SSCRN_0,
          0xCu,
          6u,
          0);
        ++this->field_10;
        dword_87B2C8 = 0;
        dword_87B334 = 0;
      }
      break;
    case 1u:
      if ( --dword_87B334 < 0 )
        this->field_10 = 2;
      break;
    case 2u:
      IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 1);
      IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 1);
      IDSystem::dispSw(&IdSub, IDC_SSCRN_PESETA, 1);
      sscrnDataFilename(v2, "ss_file.dat");
      dword_87B330 = DvdReadN(v2->filename_0, (uint32_t)v2->pzzlPointer_1DC, 0, 0, 0, 0x10u);
      if ( dword_87B330 > 0 )
      {
        if ( v2->menu_old_262 != 2 || v2->open_flag_2C == SS_OPEN_FILE )
        {
          sscrnModelClear();
        }
        else
        {
          sscrnModelFree(v2);
          generalModelAlloc(v2);
          playerModelInit();
          sscrnLightClear(v2);
          LifeMeter::fix(&Cckpt.m_LifeMeter_0, 1u);
          LifeMeter::frameIn(&Cckpt.m_LifeMeter_0);
        }
        v4 = v2->filename_0[4] - 0x65;
        v2->trans_off_41 = 0;
        switch ( v4 )
        {
          case 0:
            dword_87B2C8 = 0x38000003;
            break;
          case 3:
            v5 = v2->filename_0[5];
            if ( v5 == 0x74 )
            {
              dword_87B2C8 = 0x38000006;
            }
            else if ( v5 == 0x73 )
            {
              dword_87B2C8 = 0x38000009;
            }
            break;
          case 9:
            dword_87B2C8 = 0x38000001;
            break;
          case 0xB:
            dword_87B2C8 = 0x38000000;
            break;
          case 0xD:
            dword_87B2C8 = 0x38000002;
            break;
          case 0xE:
            dword_87B2C8 = 0x38000005;
            break;
          case 0xF:
            dword_87B2C8 = 0x38000004;
            break;
          default:
            break;
        }
        __GXLoadImagePack_0(dword_87B2C8, 0);
        ++this->field_10;
        goto LABEL_25;
      }
      break;
    case 3u:
LABEL_25:
      if ( cDvd::ReadCheck(&Dvd, dword_87B330, &mram_size, (uint32_t *)&a2, 0) == 1
        && FindImageInPack(dword_87B2C8) )
      {
        v2->pFileDat_1F8 = v2->pzzlPointer_1DC;
        ++this->field_10;
        dword_87B2C8 = 0;
        goto LABEL_28;
      }
      break;
    case 4u:
LABEL_28:
      if ( v2->open_flag_2C == SS_OPEN_FILE )
        FadeSet_0(0, 5u, 0);
      if ( *this->children_8 )
      {
        this->quit(this, v2);
        v6 = *this->children_8;
        this->next_C = v6;
        v6->init(v6, v2);
        this->next_C->next_C = this->next_C;
      }
      break;
    default:
      break;
  }
  if ( v2->menu_old_262 == 2 && v2->open_flag_2C != SS_OPEN_FILE )
  {
    if ( g_pPl )
      g_pPl->invisible_factor2_158 = 0.0;
    if ( g_pWp )
      g_pWp->invisible_factor2_158 = 0.0;
    if ( g_pBl )
      g_pBl->invisible_factor2_158 = 0.0;
  }
}
// 87B334: using guessed type int dword_87B334;

//======================================================================
// SsFileMain::move
// FO: 0x0036B5F0 | RVA: 0x0036C1F0 | VA: 0x0076C1F0 | address: VERIFIED
// 1.1.0 FO: 0x0036C630 | RVA: 0x0036D230 | VA: 0x0076D230 | code: same
// called by: nobody found
//======================================================================
void __thiscall SsFileMain::move(SsFileMain *this, SUB_SCREEN *a2)
{
  Widget_SUB_SCREEN *dword24; // ebx
  int dword10; // eax
  Widget_SUB_SCREEN *dword1C; // eax
  char *v6; // eax
  Widget_SUB_SCREEN *dword20; // eax

  dword24 = this->dword24;
  if ( dword24 )
  {
    dword10 = this->dword10;
    if ( dword10 )
    {
      if ( dword10 == 1 )
      {
        if ( sscrnMainMenu(a2) )
        {
          switch ( a2->menu_no_260 )
          {
            case 0:
              Widget_SUB_SCREEN_::transit(this, 2, a2);
              break;
            case 1:
              Widget_SUB_SCREEN_::transit(this, 1, a2);
              break;
            case 2:
              Widget_SUB_SCREEN_::transit(this, 4, a2);
              break;
            case 3:
              a2->file_308->m_sel_mode_0 = 0;
              sscrnMainMenuInit(a2, 0);
              this->dword10 = 0;
              break;
            case 4:
              Widget_SUB_SCREEN_::transit(this, 0, a2);
              break;
            default:
              break;
          }
        }
        if ( (Key.btn_trg_20.lo & 0x2000000) != 0 )
        {
          a2->file_308->m_sel_mode_0 = 0;
          sscrnMainMenuInit(a2, 0);
          this->dword10 = 0;
          SndCall(0, 0x20u, 0, 0, 0, 0);
        }
        dispFileList(a2, 5u);
      }
    }
    else
    {
      dword24->move(dword24, a2);
      dword1C = (Widget_SUB_SCREEN *)this->dword1C;
      this->field_28 = dword24->next_C;
      if ( this->dword24 == dword1C )
      {
        v6 = (char *)&dword1C[1].__vftable[0xFFFFFFFF].move + 3;
        if ( v6 )
        {
          if ( v6 == (char *)1 )
          {
            this->dword10 = 1;
            a2->close_flag_34 |= 0x10u;
            sscrnMainMenuInit(a2, 1);
            SndCall(0, 0xAu, 0, 0, 0, 0);
          }
        }
        else
        {
          a2->close_flag_34 |= 0x10u;
          Widget_SUB_SCREEN_::transit(this, 0, a2);
        }
      }
      dword20 = (Widget_SUB_SCREEN *)this->dword20;
      if ( this->dword24 == dword20 && dword20[1].children_8 == (Widget_SUB_SCREEN **)1 )
      {
        a2->close_flag_34 |= 0x10u;
        Widget_SUB_SCREEN_::transit(this, 0, a2);
      }
      this->dword24 = this->field_28;
    }
    if ( this->dword14 )
    {
      if ( (int)++this->dword18 > 0xA )
      {
        this->dword14 = 0;
        SndCall(0, 0x1Fu, 0, 0, 0, 0);
      }
    }
  }
}

//======================================================================
// FileSelect::move
// FO: 0x0036B7F0 | RVA: 0x0036C3F0 | VA: 0x0076C3F0 | address: VERIFIED
// 1.1.0 FO: 0x0036C830 | RVA: 0x0036D430 | VA: 0x0076D430 | code: changed
// called by: nobody found
//======================================================================
void __thiscall FileSelect::move(FileSelect *this, SUB_SCREEN *a2)
{
  SSCRN_FILE *file_308; // esi
  bool v4; // al
  int8_t m_list_no_3; // bl
  int v6; // edi
  int v7; // edx
  int v8; // ecx
  OpeMdtNo MdtNo; // ebx
  int j; // edi
  int DifficultyMapping; // edi
  int v12; // edx
  int v13; // ecx
  int v14; // eax
  int v15; // edx
  int v16; // edx
  unsigned __int16 v17; // bx
  int i; // edi
  int v19; // eax
  int v20; // edx
  uint8_t v21; // dl
  SSCRN_FILE *v22; // eax
  int v23; // edi
  int v24; // ecx
  int8_t v25; // al
  int v26; // eax
  int8_t v27; // bl
  int v28; // edx
  int v29; // ecx
  int8_t v30; // al
  int8_t m_list_type_1; // bl
  char v32; // al
  int8_t stage_no_1AC; // al
  int8_t v34; // cl
  int v35; // eax
  char v37; // [esp+13h] [ebp-1h]

  file_308 = a2->file_308;
  v37 = 1;
  this->field_10 = 0;
  if ( sscrnKey2Game(a2) || a2->file_308->m_event_F && (Key.btn_trg_20.lo & 0x20000000) != 0 )
  {
    if ( file_308->m_str_flag_11 )
      SndStrReq_0(file_308->m_snd_id_14, 4, 0x3C, 0);
    this->field_10 = 1;
  }
  else if ( file_308->m_sel_mode_0 )
  {
    if ( file_308->m_sel_mode_0 != 1 )
      goto LABEL_76;
    if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 || KeyTrgCheck_0(KEY_U) && !file_308->m_list_no_3 )
    {
      file_308->m_sel_mode_0 = 0;
      SndCall(0, 0x20u, 0, 0, 0, 0);
    }
    else
    {
      v4 = KeyTrgCheck_0(KEY_OK);
      m_list_no_3 = file_308->m_list_no_3;
      if ( v4 )
      {
        if ( m_list_no_3
          || (v6 = GetDifficultyMapping(file_308->m_list_type_1), v6 == GetDifficultyMappingWithStageCheck(v8, v7)) )
        {
          DifficultyMapping = GetDifficultyMapping(file_308->m_list_type_1);
          v14 = GetDifficultyMappingWithStageCheck(v13, v12);
          v16 = 0x10 * v15;
          if ( DifficultyMapping == v14 )
            v17 = word_87B148[2 * m_list_no_3 + 2 * v16];
          else
            v17 = word_87B144[2 * m_list_no_3 + 2 * v16];
          if ( v17 != 0xFFFF )
          {
            for ( i = 0; i < 0x10; ++i )
              MessageControl::Delete(&cMesCtrl, i);
            MesData.m_Data_4[2] = (MdtHeader_mb *)&a2->pFileDat_1F8[*((_DWORD *)a2->pFileDat_1F8 + 5)];
            MesData.m_flag_18[2] = 1;
            v19 = fileId2No(v17);
            file_308->m_msg_top_5 = file_msg_tbl[v19].top_0;
            file_308->m_msg_color_7 = file_msg_tbl[v19].color_1;
            file_308->m_msg_attr_8 = GetStateIdMapping((char *)file_msg_tbl[v19].attr_2);
            file_308->m_msg_layout_C = file_msg_tbl[v20].layout_3;
            file_308->m_msg_num_6 = getMsgNum(v20 - 1);
            file_308->m_msg_no_4 = 0;
            file_308->m_file_no_D = v21;
            file_308->m_log_flag_E = 0;
            if ( pSys->language_8 == 1 )
            {
              v22 = a2->file_308;
              if ( v22->m_msg_top_5 == 0x3F )
                v22->m_msg_top_5 = 0x9D;
            }
            a2->file_308->m_mission_flag_10 = (unsigned int)v17 - 0x106 <= 4;
            goto LABEL_28;
          }
        }
        else
        {
          MdtNo = OpeGetMdtNo();
          if ( MdtNo != OpeMdtNo_Max )
          {
            for ( j = 0; j < 0x10; ++j )
              MessageControl::Delete(&cMesCtrl, j);
            setLogMesAddr(a2);
            MesData.m_Data_4[2] = (MdtHeader_mb *)log_addr[MdtNo];
            MesData.m_flag_18[2] = 1;
            file_308->m_msg_top_5 = 0;
            file_308->m_msg_color_7 = 0;
            file_308->m_msg_attr_8 = 0x3010054;
            file_308->m_msg_layout_C = 2;
            file_308->m_msg_num_6 = MessageData::getMesNum(&MesData, 2);
            file_308->m_msg_no_4 = 0;
            *(_WORD *)&file_308->m_file_no_D = 0x100;
LABEL_28:
            Widget_SUB_SCREEN_::transit(this, 0, a2);
            SndCall(0, 4u, 0, 0, 0, 0);
            v37 = 0;
            goto LABEL_76;
          }
        }
        SndCall(0, 0x24u, 0, 0, 0, 0);
      }
      else
      {
        v23 = m_list_no_3;
        if ( KeyRepCheck_0(KEY_U) )
          file_308->m_list_no_3 = m_list_no_3 - 1;
        if ( KeyRepCheck_0(KEY_D) )
          ++file_308->m_list_no_3;
        v25 = file_308->m_list_no_3;
        if ( v25 >= 0 )
        {
          v27 = file_308->m_list_no_3;
          if ( v25 <= GetDifficultyMappingWithStageCheck(v24, file_308->m_list_type_1) - 1 )
            LOBYTE(v26) = v27;
          else
            v26 = GetDifficultyMappingWithStageCheck(v29, v28) - 1;
        }
        else
        {
          LOBYTE(v26) = 0;
        }
        file_308->m_list_no_3 = v26;
        if ( v23 != (char)v26 )
          SndCall(0, 0x20u, 0, 0, 0, 0);
        v30 = file_308->m_list_no_3;
        if ( v30 > file_308->m_list_top_2 + 4 )
          file_308->m_list_top_2 = v30 - 4;
        if ( v30 < file_308->m_list_top_2 )
          file_308->m_list_top_2 = v30;
      }
    }
  }
  else if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 || KeyTrgCheck_0(KEY_U) )
  {
    if ( a2->open_flag_2C != SS_OPEN_FILE )
    {
      file_308->m_sel_mode_0 = 2;
      this->field_10 = 2;
    }
  }
  else if ( KeyTrgCheck_0(KEY_OK) || KeyTrgCheck_0(KEY_D) )
  {
    file_308->m_sel_mode_0 = 1;
    SndCall(0, 0x20u, 0, 0, 0, 0);
  }
  else if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
  {
    m_list_type_1 = file_308->m_list_type_1;
    if ( KeyRepCheck_0(KEY_L) )
      file_308->m_list_type_1 = m_list_type_1 - 1;
    if ( KeyRepCheck_0(KEY_R) )
      ++file_308->m_list_type_1;
    if ( pG->game_cnt_4F9E )
    {
      v32 = file_308->m_list_type_1;
      if ( v32 >= 0 )
      {
        if ( v32 <= 2 )
          file_308->m_list_type_1 = v32;
        else
          file_308->m_list_type_1 = 2;
      }
      else
      {
        file_308->m_list_type_1 = 0;
      }
    }
    else
    {
      stage_no_1AC = a2->stage_no_1AC;
      if ( stage_no_1AC <= 0 )
      {
        file_308->m_list_type_1 = 0;
      }
      else
      {
        v34 = file_308->m_list_type_1;
        if ( v34 >= 0 )
        {
          v35 = stage_no_1AC - 1;
          if ( v34 <= v35 )
            LOBYTE(v35) = file_308->m_list_type_1;
          file_308->m_list_type_1 = v35;
        }
        else
        {
          file_308->m_list_type_1 = 0;
        }
      }
    }
    if ( m_list_type_1 != file_308->m_list_type_1 )
    {
      *(_WORD *)&file_308->m_list_top_2 = 0;
      SndCall(0, 0x21u, 0, 0, 0, 0);
    }
  }
LABEL_76:
  if ( byte_87B2D0 )
  {
    pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
    byte_87B2D0 = 0;
  }
  else if ( v37 )
  {
    dispFileList(a2, 5u);
  }
}
// 36D4FC: variable 'v8' is possibly undefined
// 36D4FC: variable 'v7' is possibly undefined
// 36D58E: variable 'v13' is possibly undefined
// 36D58E: variable 'v12' is possibly undefined
// 36D593: variable 'v15' is possibly undefined
// 36D62D: variable 'v20' is possibly undefined
// 36D647: variable 'v21' is possibly undefined
// 36D714: variable 'v24' is possibly undefined
// 36D71E: variable 'v29' is possibly undefined
// 36D71E: variable 'v28' is possibly undefined
// 87B144: using guessed type __int16 word_87B144[];
// 87B148: using guessed type __int16 word_87B148[];
// 87B248: using guessed type int log_addr[];
// 87B2D0: using guessed type char byte_87B2D0;

//======================================================================
// string_findString_36CA80
// FO: 0x0036BE50 | RVA: 0x0036CA50 | VA: 0x0076CA50 | address: VERIFIED
// 1.1.0 FO: 0x0036CE80 | RVA: 0x0036DA80 | VA: 0x0076DA80 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
unsigned __int8 *__thiscall string_findString_36CA80(unsigned __int8 *this, unsigned __int8 *a2, int a3)
{
  unsigned __int8 *v3; // eax
  unsigned __int64 v5; // [esp-8h] [ebp-8h]

  v3 = a2;
  if ( *((_DWORD *)a2 + 5) >= 0x10u )
    v3 = *(unsigned __int8 **)a2;
  HIDWORD(v5) = *((_DWORD *)a2 + 4);
  LODWORD(v5) = a3;
  return (unsigned __int8 *)String_Find_Substring_From_Offset(this, v3, v5);
}

//======================================================================
// string_substr_ctor_36CAB0
// FO: 0x0036BE80 | RVA: 0x0036CA80 | VA: 0x0076CA80 | address: VERIFIED
// 1.1.0 FO: 0x0036CEB0 | RVA: 0x0036DAB0 | VA: 0x0076DAB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
const void **__thiscall string_substr_ctor_36CAB0(const void **this, void **a2, unsigned int a3, char *a4, int a5)
{
  *(this + 5) = (const void *)0xF;
  *(this + 4) = 0;
  *(_BYTE *)this = 0;
  std::wstring::assign(this, (const void **)a2, a3, a4);
  return this;
}

//======================================================================
// string_substr_36CAF0
// FO: 0x0036BEC0 | RVA: 0x0036CAC0 | VA: 0x0076CAC0 | address: VERIFIED
// 1.1.0 FO: 0x0036CEF0 | RVA: 0x0036DAF0 | VA: 0x0076DAF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
const void **__thiscall string_substr_36CAF0(const void **this, const void **a2, unsigned int a3, char *a4)
{
  a2[5] = (const void *)0xF;
  a2[4] = 0;
  *(_BYTE *)a2 = 0;
  std::wstring::assign(a2, this, a3, a4);
  return a2;
}

//======================================================================
// RenderTextMessage
// FO: 0x0036BF00 | RVA: 0x0036CB00 | VA: 0x0076CB00 | address: VERIFIED
// 1.1.0 FO: 0x0036CF30 | RVA: 0x0036DB30 | VA: 0x0076DB30 | code: same
// called by: MessageDisplay::move
//======================================================================
int __thiscall RenderTextMessage(int this, char *a3, int arg4)
{
  int result; // eax
  int v5; // ecx
  double yPosition; // st7
  double v7; // st7
  int v8; // ecx
  double v9; // st7
  float Size; // [esp+4h] [ebp-30h]
  float v11[4]; // [esp+18h] [ebp-1Ch] BYREF
  char v12; // [esp+28h] [ebp-Ch]
  float a2[2]; // [esp+2Ch] [ebp-8h] BYREF
  float L; // [esp+40h] [ebp+Ch]
  float v15; // [esp+40h] [ebp+Ch]

  *(_DWORD *)(this + 4 * *(_DWORD *)(this + 0x16C) + 0x120) = arg4;
  result = *(_DWORD *)(this + 0x16C);
  v5 = *(_DWORD *)(this + 0x168);
  if ( result - v5 < *(_DWORD *)(this + 0x164) && result >= v5 )
  {
    if ( *(_BYTE *)(this + 0x84) )
      yPosition = (512.0 - Calculate_Text_Width_Multilang((_DWORD *)this, a3, 0.30000001)) * 0.5;
    else
      yPosition = *(float *)(this + 0xA0);
    Size = (float)*(unsigned int *)(this + 0x80);
    L = yPosition;
    cQlocMessageText::renderTextWithBounds(
      (_DWORD *)this,
      a2,
      a3,
      L,
      Size,
      *(_DWORD *)(this + 4 * *(_DWORD *)(this + 0x16C) + 0x120),
      0.30000001);
    if ( *(_BYTE *)(this + 0x84) )
      v7 = (512.0 - Calculate_Text_Width_Multilang((_DWORD *)this, a3, 0.30000001)) * 0.5;
    else
      v7 = *(float *)(this + 0xA0);
    v8 = *(_DWORD *)(this + 0x80);
    v15 = v7;
    v11[0] = v15;
    v9 = (double)*(int *)(this + 0x80);
    if ( v8 < 0 )
      v9 = v9 + 4294967300.0;
    v11[1] = v9;
    v11[2] = a2[0];
    v12 = 0;
    v11[3] = a2[1];
    std::vector<Mapping::Exit>::push_back((unsigned int *)this, v11);
    result = *(_DWORD *)(this + 0x9C);
    *(_DWORD *)(this + 0x80) += result;
  }
  ++*(_DWORD *)(this + 0x16C);
  return result;
}

//======================================================================
// StringTokenizer_Split
// FO: 0x0036C090 | RVA: 0x0036CC90 | VA: 0x0076CC90 | address: VERIFIED
// 1.1.0 FO: 0x0036D0C0 | RVA: 0x0036DCC0 | VA: 0x0076DCC0 | code: same
// called by: MessageDisplay::move
//======================================================================
int __cdecl StringTokenizer_Split(int *pStringVector, unsigned __int8 *pInputString, unsigned __int8 *pDelimiter)
{
  unsigned __int8 *v3; // eax
  unsigned int v4; // edi
  unsigned int v5; // ecx
  char *Substring_From_Offset; // eax
  char *v7; // esi
  int result; // eax
  void *Block[5]; // [esp+14h] [ebp-20h] BYREF
  unsigned int v10; // [esp+28h] [ebp-Ch]

  v3 = pDelimiter;
  v4 = 0;
  while ( 1 )
  {
    v5 = *((_DWORD *)v3 + 4);
    if ( *((_DWORD *)v3 + 5) >= 0x10u )
      v3 = *(unsigned __int8 **)v3;
    Substring_From_Offset = (char *)String_Find_Substring_From_Offset(pInputString, v3, __PAIR64__(v5, v4));
    v7 = Substring_From_Offset;
    if ( Substring_From_Offset != (char *)0xFFFFFFFF )
      Substring_From_Offset -= v4;
    v10 = 0xF;
    Block[4] = 0;
    LOBYTE(Block[0]) = 0;
    std::wstring::assign((const void **)Block, (const void **)pInputString, v4, Substring_From_Offset);
    std::vector<std::wstring>::push_back(pStringVector, Block);
    if ( v10 >= 0x10 )
      free(Block[0]);
    result = *((_DWORD *)pDelimiter + 4);
    v4 = (unsigned int)v7 <= 0xFFFFFFFF - result ? (unsigned int)&v7[result] : 0xFFFFFFFF;
    if ( v7 == (char *)0xFFFFFFFF )
      break;
    v3 = pDelimiter;
  }
  return result;
}

//======================================================================
// MessageDisplay::move
// FO: 0x0036C180 | RVA: 0x0036CD80 | VA: 0x0076CD80 | address: VERIFIED
// 1.1.0 FO: 0x0036D1B0 | RVA: 0x0036DDB0 | VA: 0x0076DDB0 | code: changed
// called by: nobody found
//======================================================================
void __thiscall MessageDisplay::move(MessageDisplay *this, SUB_SCREEN *a2)
{
  int v2; // ebp
  SSCRN_FILE *file_308; // edi
  int v4; // eax
  MessageDisplay *this_; // esi
  int v6; // eax
  int v7; // eax
  ID_UNIT *v8; // eax
  Widget_SUB_SCREEN *v9; // ecx
  SUB_SCREEN *v10; // eax
  ID_UNIT *v11; // eax
  cQloc *Qloc; // eax
  cQloc *v13; // eax
  cQloc *v14; // eax
  uint8_t v15; // al
  uint8_t m_file_no_D; // al
  int v17; // eax
  int i; // esi
  cQlocMessageText *QlocMessage_Text_Instance; // eax
  uint8_t v20; // al
  cQlocLocalisedText *v21; // eax
  wchar_t *v22; // eax
  int v23; // esi
  char *v24; // edi
  cQlocMessageText *v25; // eax
  cQlocMessageText *v26; // eax
  cQlocMessageText *v27; // eax
  cQlocMessageText *v28; // eax
  _DWORD *v29; // esi
  int v30; // esi
  int TplName; // ecx
  int v32; // eax
  int v33; // eax
  int v34; // eax
  __int16 v35; // dx
  int v36; // eax
  int v37; // eax
  ID_UNIT *v38; // eax
  int v39; // esi
  int m_msg_num_6; // ecx
  bool v41; // cf
  ID_UNIT *v42; // eax
  ID_UNIT *v43; // eax
  ID_UNIT *v44; // eax
  uint8_t v45; // cl
  ID_UNIT *v46; // eax
  uint8_t v47; // dl
  ID_UNIT *v48; // eax
  ID_UNIT *v49; // eax
  ID_UNIT *v50; // eax
  uint8_t v51; // cl
  ID_UNIT *v52; // eax
  uint8_t v53; // dl
  ID_UNIT *v54; // eax
  uint8_t v55; // cl
  ID_UNIT *v56; // eax
  ID_UNIT *v57; // eax
  bool m_log_flag_E; // zf
  ID_UNIT *v59; // esi
  ID_UNIT *v60; // eax
  SSCRN_FILE *v61; // ecx
  int v62; // edx
  int v63; // ecx
  int *v64; // esi
  float *v65; // eax
  int v66; // [esp-128h] [ebp-134h]
  char *v67; // [esp-114h] [ebp-120h]
  int v68; // [esp-100h] [ebp-10Ch] BYREF
  int v69; // [esp-E0h] [ebp-ECh] BYREF
  __m128 v70; // [esp-C0h] [ebp-CCh] BYREF
  int v71; // [esp-A8h] [ebp-B4h]
  int v72; // [esp-A4h] [ebp-B0h]
  _DWORD *v73; // [esp-A0h] [ebp-ACh] BYREF
  int v74; // [esp-9Ch] [ebp-A8h]
  int v75; // [esp-98h] [ebp-A4h]
  int v76; // [esp-90h] [ebp-9Ch]
  int v77; // [esp-8Ch] [ebp-98h]
  SSCRN_FILE *v78; // [esp-88h] [ebp-94h]
  ID_UNIT *v79; // [esp-84h] [ebp-90h]
  MessageDisplay *this__; // [esp-80h] [ebp-8Ch]
  SUB_SCREEN *v81; // [esp-7Ch] [ebp-88h]
  char byte12; // [esp-75h] [ebp-81h]
  int m_msg_no_4; // [esp-74h] [ebp-80h]
  cQlocMouseState v84; // [esp-70h] [ebp-7Ch] BYREF
  _DWORD v85[7]; // [esp-3Ch] [ebp-48h] BYREF
  void *v86[8]; // [esp-20h] [ebp-2Ch] BYREF
  _DWORD v87[3]; // [esp+0h] [ebp-Ch] BYREF
  _UNKNOWN *retaddr; // [esp+Ch] [ebp+0h]

  v87[0] = v2;
  v87[1] = retaddr;
  file_308 = a2->file_308;
  v81 = a2;
  m_msg_no_4 = file_308->m_msg_no_4;
  v4 = file_308->m_msg_layout_C - 2;
  this_ = this;
  this__ = this;
  v78 = file_308;
  if ( !v4 )
    OpeMesName(v81);
  v6 = this_->field_10;
  this_->field_18 = 0;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 )
    {
      v11 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
      v11->rev_flag_8A |= 0xFu;
      SndCall(0, 0x23u, 0, 0, 0, 0);
      this_->field_10 = 2;
      goto LABEL_142;
    }
    if ( v7 != 1 )
      goto LABEL_142;
    v8 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
    if ( FixedFrame::operator==((unsigned __int16 *)&v8->col_time_82, 0) && *this_->children_8 )
    {
      this_->quit(this_, v81);
      v9 = *this_->children_8;
      v10 = v81;
      this_->next_C = v9;
      v9->init(v9, v10);
      this_->next_C->next_C = this_->next_C;
      goto LABEL_142;
    }
    goto LABEL_141;
  }
  if ( iLastUsedController == ControllerType_Mouse )
  {
    Qloc = cQloc::GetQloc();
    cQloc::renderMouse(Qloc);
  }
  if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000
    || v81->file_308->m_event_F && (Key.btn_trg_20.lo & 0x20000000) != 0 )
  {
    if ( this_->field_11 == 2 )
      cDvd::ReadCancel(&Dvd, id, 0x40u);
    else
      *(_WORD *)&this_->field_11 = 3;
    if ( v81->file_308->m_event_F && (Key.btn_trg_20.lo & 0x20000000) != 0 )
      this_->field_18 = 1;
    goto LABEL_204;
  }
  v13 = cQloc::GetQloc();
  cQloc::CopyStateMouse(v13, &v84);
  if ( iLastUsedController == ControllerType_Mouse && (v84.buttonsPressed_hi_20 & 0x200) != 0 )
  {
    v14 = cQloc::GetQloc();
    cQloc::transformMouse(v14, &v70);
    v79 = (ID_UNIT *)v70.m128_i32[0];
    if ( v70.m128_f32[0] <= 0.0 )
    {
      if ( v70.m128_f32[0] < 0.0 )
        SetKeyButtonFlags_xref(0x8000000);
    }
    else
    {
      SetKeyButtonFlags_xref(0x4000000);
    }
  }
  if ( ((Key.btn_trg_20.lo & 0x80000000) == 0 || (v84.buttonsRaw_hi_18 & 0x200) != 0)
    && !JoyButtonOnCheck_mb(1, JOY_A|JOY_X)
    && (MessageDisplay_move_helper_36B2D0(v81) || !KeyTrgCheck_0(KEY_R)) )
  {
LABEL_32:
    if ( KeyTrgCheck_0(KEY_L) && !file_308->m_log_flag_E )
    {
      v15 = file_308->m_msg_no_4;
      if ( v15 )
        file_308->m_msg_no_4 = v15 - 1;
    }
    goto LABEL_40;
  }
  if ( file_308->m_log_flag_E )
  {
    MessageControl::WaitEnd(&cMesCtrl, 0);
    if ( (cMesCtrl.m_Msg_8[0].m_state_10 & 2) != 0 && ++file_308->m_msg_no_4 >= file_308->m_msg_num_6 )
    {
      if ( this_->field_11 == 2 )
      {
LABEL_30:
        cDvd::ReadCancel(&Dvd, id, 0x40u);
LABEL_204:
        this_->field_10 = 1;
        return;
      }
LABEL_31:
      *(_WORD *)&this_->field_11 = 3;
      goto LABEL_204;
    }
    goto LABEL_32;
  }
  if ( MessageDisplay_move_helper_36B2D0(v81) )
  {
    if ( this_->field_11 == 2 )
      goto LABEL_30;
    goto LABEL_31;
  }
  ++file_308->m_msg_no_4;
LABEL_40:
  m_file_no_D = file_308->m_file_no_D;
  if ( m_file_no_D == 1 || m_file_no_D == 3 || m_file_no_D == 9 )
  {
    for ( i = 0; i < 0x10; ++i )
      MessageControl::Delete(&cMesCtrl, i);
    v66 = (__int16)this__->word16 + 5;
    QlocMessage_Text_Instance = Get_QlocMessage_Text_Instance();
    InitializeUIRenderState((int)QlocMessage_Text_Instance, v66, 0xFFFFFFFF, 0x14, 0, 0x15, 5);
    Get_QlocMessage_Text_Instance()->unk_7C[8] = 1;
    v20 = file_308->m_msg_no_4;
    v86[5] = (void *)0xF;
    v86[4] = 0;
    LOBYTE(v86[0]) = 0;
    if ( v20 || file_308->m_file_no_D != 1 )
    {
      if ( v20 == 1 && file_308->m_file_no_D == 1 )
      {
        if ( iLastUsedController >= ControllerType_XInput )
          v67 = "text_manual1_part2_xbox";
        else
          v67 = "text_manual1_part2_pc";
      }
      else if ( v20 == 2 && file_308->m_file_no_D == 1 )
      {
        if ( iLastUsedController >= ControllerType_XInput )
          v67 = "text_manual1_part3_xbox";
        else
          v67 = "text_manual1_part3_pc";
      }
      else if ( v20 == 3 && file_308->m_file_no_D == 1 )
      {
        if ( iLastUsedController >= ControllerType_XInput )
          v67 = "text_manual1_part4_xbox";
        else
          v67 = "text_manual1_part4_pc";
      }
      else if ( v20 == 4 && file_308->m_file_no_D == 1 )
      {
        if ( iLastUsedController >= ControllerType_XInput )
          v67 = "text_manual1_part5_xbox";
        else
          v67 = "text_manual1_part5_pc";
      }
      else if ( v20 || file_308->m_file_no_D != 3 )
      {
        if ( v20 == 1 && file_308->m_file_no_D == 3 )
        {
          if ( iLastUsedController >= ControllerType_XInput )
            v67 = "text_manual2_part2_xbox";
          else
            v67 = "text_manual2_part2_pc";
        }
        else if ( v20 == 2 && file_308->m_file_no_D == 3 )
        {
          if ( iLastUsedController >= ControllerType_XInput )
            v67 = "text_manual2_part3_xbox";
          else
            v67 = "text_manual2_part3_pc";
        }
        else if ( v20 == 3 && file_308->m_file_no_D == 3 )
        {
          if ( iLastUsedController >= ControllerType_XInput )
            v67 = "text_manual2_part4_xbox";
          else
            v67 = "text_manual2_part4_pc";
        }
        else if ( v20 || file_308->m_file_no_D != 9 )
        {
          if ( v20 == 1 && file_308->m_file_no_D == 9 )
          {
            if ( iLastUsedController >= ControllerType_XInput )
              v67 = "text_manual3_part2_xbox";
            else
              v67 = "text_manual3_part2_pc";
          }
          else if ( v20 == 2 && file_308->m_file_no_D == 9 )
          {
            if ( iLastUsedController >= ControllerType_XInput )
              v67 = "text_manual3_part3_xbox";
            else
              v67 = "text_manual3_part3_pc";
          }
          else if ( v20 == 3 && file_308->m_file_no_D == 9 )
          {
            if ( iLastUsedController >= ControllerType_XInput )
              v67 = "text_manual3_part4_xbox";
            else
              v67 = "text_manual3_part4_pc";
          }
          else
          {
            if ( v20 != 4 || file_308->m_file_no_D != 9 )
              goto LABEL_121;
            if ( iLastUsedController >= ControllerType_XInput )
              v67 = "text_manual3_part5_xbox";
            else
              v67 = "text_manual3_part5_pc";
          }
        }
        else if ( iLastUsedController >= ControllerType_XInput )
        {
          v67 = "text_manual3_part1_xbox";
        }
        else
        {
          v67 = "text_manual3_part1_pc";
        }
      }
      else if ( iLastUsedController >= ControllerType_XInput )
      {
        v67 = "text_manual2_part1_xbox";
      }
      else
      {
        v67 = "text_manual2_part1_pc";
      }
    }
    else if ( iLastUsedController >= ControllerType_XInput )
    {
      v67 = "text_manual1_part1_xbox";
    }
    else
    {
      v67 = "text_manual1_part1_pc";
    }
    v21 = cQlocLocalisedText::create();
    v22 = (wchar_t *)cQlocLocalisedText::sub_4242D0(v21, v67);
    std::string::append(v86, v22);
LABEL_121:
    v73 = 0;
    v74 = 0;
    v75 = 0;
    InitWString_xref(v85, (wchar_t *)asc_7283AC);
    StringTokenizer_Split((int *)&v73, (unsigned __int8 *)v86, (unsigned __int8 *)v85);
    StringBuffer_Clear((int)v85);
    if ( (v74 - (int)v73) / 0x1C )
    {
      v23 = (int)v73;
      m_msg_no_4 = (v74 - (int)v73) / 0x1C;
      do
      {
        if ( *(_DWORD *)(v23 + 0x14) < 0x10u )
          v24 = (char *)v23;
        else
          v24 = *(char **)v23;
        v25 = gQlocText;
        if ( !gQlocText )
        {
          v26 = (cQlocMessageText *)malloc(0x1B0u);
          if ( v26 )
            v25 = cQlocMessageText::cQlocMessageText(v26);
          else
            v25 = 0;
          gQlocText = v25;
        }
        RenderTextMessage((int)v25, v24, mes_col_tbl[v78->m_msg_color_7]);
        v23 += 0x1C;
        --m_msg_no_4;
      }
      while ( m_msg_no_4 );
    }
    v27 = gQlocText;
    if ( !gQlocText )
    {
      v28 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v28 )
        v27 = cQlocMessageText::cQlocMessageText(v28);
      else
        v27 = 0;
      gQlocText = v27;
    }
    Menu_ProcessInput(&v27->field_0, COERCE_FLOAT(v87), 0, 0);
    v29 = v73;
    if ( v73 )
    {
      std::vector<std::wstring>::_Destroy((int)v73, v74);
      operator delete(v29);
    }
    if ( v86[5] >= (void *)0x10 )
      free(v86[0]);
    goto LABEL_141;
  }
  v17 = file_308->m_msg_no_4;
  if ( m_msg_no_4 != v17 || !file_308->m_log_flag_E && (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
  {
    MessageControl::MesSet(
      &cMesCtrl,
      v17 + file_308->m_msg_top_5,
      (__int16)this_->word14,
      (__int16)this_->word16,
      file_308->m_msg_attr_8,
      0,
      file_308->m_msg_color_7,
      2);
    if ( m_msg_no_4 != file_308->m_msg_no_4 )
    {
      SndCall(0, 0x22u, 0, 0, 0, 0);
      goto LABEL_142;
    }
  }
LABEL_141:
  this_ = this__;
  file_308 = v78;
LABEL_142:
  byte12 = this_->byte12;
  if ( byte12 == 1 )
    word_87B33C = 0xFFFF;
  v30 = file_308->m_file_no_D;
  if ( v81->file_308->m_mission_flag_10 )
    v30 += 0x15;
  TplName = (unsigned __int16)getTplName(file_308->m_msg_no_4, v30 - 1);
  v32 = this__->field_11;
  m_msg_no_4 = TplName;
  if ( v32 )
  {
    v33 = v32 - 1;
    if ( v33 )
    {
      if ( v33 == 1 )
      {
        if ( cDvd::ReadCheck(&Dvd, id, 0, 0, 0) && FindImageInPack(dword_87B2CC) )
        {
          *(_WORD *)&this__->field_11 = 0;
          dword_87B2CC = 0;
        }
        else if ( word_87B33C != (_WORD)m_msg_no_4 )
        {
          cDvd::ReadCancel(&Dvd, id, 0x40u);
          this__->field_11 = 1;
        }
      }
    }
    else if ( FindImageInPack(dword_87B2CC) )
    {
      if ( this__->byte12 == 1 )
        this__->byte12 = 0;
      dword_87B2CC = 0;
      sprintf(aSsF00aTpl, "SS/___/f%02dA.tpl", v30);
      setLangExt3(&aSsF00aTpl[3]);
      aSsF00aTpl[0xA] = m_msg_no_4 + 0x60;
      v34 = DvdReadN(aSsF00aTpl, (uint32_t)v81->pTplDat_208, 0, 0, 0, 0x10u);
      v35 = m_msg_no_4;
      id = v34;
      this__->field_11 = 2;
      word_87B33C = v35;
      v36 = (aSsF00aTpl[0xA] - 0x57) | (0x10 * ((aSsF00aTpl[9] - 0x30) | (0x10 * (aSsF00aTpl[8] - 0x30))));
      switch ( aSsF00aTpl[4] )
      {
        case 'e':
          v37 = (0x10 * v36) | 0x3F000003;
          goto LABEL_168;
        case 'h':
          if ( aSsF00aTpl[5] == 0x74 )
          {
            v37 = (0x10 * v36) | 0x3F000006;
          }
          else
          {
            if ( aSsF00aTpl[5] != 0x73 )
              goto LABEL_169;
            v37 = (0x10 * v36) | 0x3F000009;
          }
LABEL_168:
          dword_87B2CC = v37;
LABEL_169:
          __GXLoadImagePack_0(dword_87B2CC, 0);
          break;
        case 'n':
          v37 = (0x10 * v36) | 0x3F000001;
          goto LABEL_168;
        case 'p':
          v37 = 0x10 * (v36 | 0x3F00000);
          goto LABEL_168;
        case 'r':
          v37 = (0x10 * v36) | 0x3F000002;
          goto LABEL_168;
        case 's':
          v37 = (0x10 * v36) | 0x3F000005;
          goto LABEL_168;
        case 't':
          v37 = (0x10 * v36) | 0x3F000004;
          goto LABEL_168;
        default:
          goto LABEL_169;
      }
    }
  }
  else
  {
    if ( word_87B33C != (_WORD)TplName || byte12 == 1 )
      this__->field_11 = 1;
    if ( !byte12 && (_WORD)TplName != 0xFFFF && FindImageInPack(dword_87B2CC) )
      ss_Draw_tpl((int)v81->pTplDat_208, 0, dword_87B338, dword_81C4C0, (int)Screen.width, 0x150, OT_TYPE_13, 3u);
  }
  if ( file_308->m_log_flag_E || file_308->m_mission_flag_10 )
  {
    v56 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_2);
    v56->be_flag_0 &= ~8u;
  }
  else
  {
    v38 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_2);
    v38->be_flag_0 |= 8u;
    v39 = file_308->m_msg_no_4 + 1;
    v72 = v39 / 0xA % 0xA;
    m_msg_num_6 = file_308->m_msg_num_6;
    v71 = v39 % 0xA;
    v41 = file_308->m_msg_num_6 < 0xAu;
    v76 = m_msg_num_6 % 0xA;
    v77 = m_msg_num_6 / 0xA % 0xA;
    if ( v41 )
    {
      v42 = IDSystem::unitPtr(&IdSub, 0x10u, IDC_SSCRN_CKPT_2);
      v42->be_flag_0 &= ~8u;
      v43 = IDSystem::unitPtr(&IdSub, 0x13u, IDC_SSCRN_CKPT_2);
      v43->be_flag_0 &= ~8u;
      v44 = IDSystem::unitPtr(&IdSub, 0x11u, IDC_SSCRN_CKPT_2);
      v45 = v71;
      v44->tex_flag_8B |= 2u;
      v44->texNo_7A = v45;
      v46 = IDSystem::unitPtr(&IdSub, 0x12u, IDC_SSCRN_CKPT_2);
    }
    else
    {
      v48 = IDSystem::unitPtr(&IdSub, 0x10u, IDC_SSCRN_CKPT_2);
      v48->be_flag_0 |= 8u;
      v49 = IDSystem::unitPtr(&IdSub, 0x13u, IDC_SSCRN_CKPT_2);
      v49->be_flag_0 |= 8u;
      v50 = IDSystem::unitPtr(&IdSub, 0x10u, IDC_SSCRN_CKPT_2);
      v51 = v72;
      v50->tex_flag_8B |= 2u;
      v50->texNo_7A = v51;
      v52 = IDSystem::unitPtr(&IdSub, 0x11u, IDC_SSCRN_CKPT_2);
      v53 = v71;
      v52->tex_flag_8B |= 2u;
      v52->texNo_7A = v53;
      v54 = IDSystem::unitPtr(&IdSub, 0x12u, IDC_SSCRN_CKPT_2);
      v55 = v77;
      v54->tex_flag_8B |= 2u;
      v54->texNo_7A = v55;
      v46 = IDSystem::unitPtr(&IdSub, 0x13u, IDC_SSCRN_CKPT_2);
    }
    v47 = v76;
    v46->tex_flag_8B |= 2u;
    v46->texNo_7A = v47;
  }
  v57 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_2);
  m_log_flag_E = file_308->m_msg_no_4 == 0;
  v79 = v57;
  if ( m_log_flag_E )
    v57->be_flag_0 &= ~8u;
  else
    v57->be_flag_0 |= 8u;
  v59 = IDSystem::unitPtr(&IdSub, 2u, IDC_SSCRN_CKPT_2);
  v60 = IDSystem::unitPtr(&IdSub, 3u, IDC_SSCRN_CKPT_2);
  v61 = v81->file_308;
  v62 = v61->m_msg_num_6 - 1;
  m_log_flag_E = v61->m_log_flag_E;
  v63 = v61->m_msg_no_4;
  m_msg_no_4 = (int)v60;
  if ( m_log_flag_E )
  {
    if ( v63 < v62 || (cMesCtrl.m_Msg_8[0].m_state_10 & 2) == 0 )
      goto LABEL_190;
LABEL_194:
    v59->be_flag_0 &= ~8u;
    v60->be_flag_0 |= 8u;
    m_log_flag_E = iLastUsedController == ControllerType_XInput;
    v60[6].texId_78 = 0xA5;
    if ( m_log_flag_E )
      v64 = KeyCodeMappingTable(&v68, 0x10000000000000LL);
    else
      v64 = KeyCodeMappingTable(&v69, 1);
    v65 = (float *)m_msg_no_4;
    qmemcpy(v86, v64, 0x1Cu);
    *(float *)(m_msg_no_4 + 0x8B4) = *(float *)&v86[1];
    v65[0x22E] = *(float *)&v86[3];
    v65[0x22F] = *(float *)&v86[2];
    v65[0x230] = *(float *)&v86[4];
    file_308 = v78;
    goto LABEL_191;
  }
  if ( v63 >= v62 )
    goto LABEL_194;
LABEL_190:
  v59->be_flag_0 |= 8u;
  v60->be_flag_0 &= ~8u;
LABEL_191:
  if ( file_308->m_log_flag_E )
    v79->be_flag_0 &= ~8u;
}
// 36DDB0: could not find valid save-restore pair for ebp
// 36DDBC: variable 'v2' is possibly undefined
// 81C4C0: using guessed type int dword_81C4C0;
// 87B338: using guessed type int dword_87B338;
// 87B33C: using guessed type __int16 word_87B33C;

//======================================================================
// SsFileInit::SsFileInit
// FO: 0x00371A70 | RVA: 0x00372670 | VA: 0x00772670 | address: VERIFIED
// 1.1.0 FO: 0x00372B00 | RVA: 0x00373700 | VA: 0x00773700 | code: same
// called by: SubScreenTask
//======================================================================
SsFileInit *__thiscall SsFileInit::SsFileInit(SsFileInit *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsFileInit::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 728850: using guessed type void *SsFileInit::`vftable';

//======================================================================
// SsFileInit::SsFileInit_dtor_0
// FO: 0x00371AD0 | RVA: 0x003726D0 | VA: 0x007726D0 | address: VERIFIED
// 1.1.0 FO: 0x00372B60 | RVA: 0x00373760 | VA: 0x00773760 | code: same
// GameCube name: SsFileInit::~SsFileInit
// called by: nobody found
//======================================================================
void __thiscall SsFileInit::SsFileInit_dtor_0(SsFileInit *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SsFileMain::SsFileMain
// FO: 0x00371AF0 | RVA: 0x003726F0 | VA: 0x007726F0 | address: VERIFIED
// 1.1.0 FO: 0x00372B80 | RVA: 0x00373780 | VA: 0x00773780 | code: same
// called by: SubScreenTask
//======================================================================
SsFileMain *__thiscall SsFileMain::SsFileMain(SsFileMain *this)
{
  int i; // eax

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 5;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0x14u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsFileMain::`vftable';
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';
// 728868: using guessed type void *SsFileMain::`vftable';

//======================================================================
// SsFileMain::SsFileMain_dtor_0
// FO: 0x00371B50 | RVA: 0x00372750 | VA: 0x00772750 | address: VERIFIED
// 1.1.0 FO: 0x00372BE0 | RVA: 0x003737E0 | VA: 0x007737E0 | code: same
// GameCube name: SsFileMain::~SsFileMain
// called by: nobody found
//======================================================================
void __thiscall SsFileMain::SsFileMain_dtor_0(SsFileMain *this)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-4h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SsFileInit::SsFileInit_dtor
// FO: 0x00372A20 | RVA: 0x00373620 | VA: 0x00773620 | address: VERIFIED
// 1.1.0 FO: 0x00373AB0 | RVA: 0x003746B0 | VA: 0x007746B0 | code: same
// GameCube name: SsFileInit::~SsFileInit
// called by: nobody found
//======================================================================
SsFileInit *__thiscall SsFileInit::SsFileInit_dtor(SsFileInit *this, char a2)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-8h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// SsFileMain::SsFileMain_dtor
// FO: 0x00372A60 | RVA: 0x00373660 | VA: 0x00773660 | address: VERIFIED
// 1.1.0 FO: 0x00373AF0 | RVA: 0x003746F0 | VA: 0x007746F0 | code: same
// GameCube name: SsFileMain::~SsFileMain
// called by: nobody found
//======================================================================
SsFileMain *__thiscall SsFileMain::SsFileMain_dtor(SsFileMain *this, char a2)
{
  Widget_SUB_SCREEN **children_8; // [esp-4h] [ebp-8h]

  children_8 = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children_8);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
// 728288: using guessed type void *Widget<SUB_SCREEN>::`vftable';

//======================================================================
// dynInit_flt_87B2D4_plusPi_6FEE40
// FO: 0x006FE240 | RVA: 0x006FEE40 | VA: 0x00AFEE40 | address: VERIFIED
// 1.1.0 FO: 0x006FF590 | RVA: 0x00700190 | VA: 0x00B00190 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87B2D4_plusPi_6FEE40()
{
  flt_87B2D4 = flt_81C384 + 3.141592741012573;
}
// 81C384: using guessed type float flt_81C384;
// 87B2D4: using guessed type float flt_87B2D4;

