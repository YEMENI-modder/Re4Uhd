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
// 1.0.6 code: src_106/Sscrn/ss_file.cpp
// called by: FileSelect::move, SsFileMain::init
// call: int __usercall getMsgNum@<eax>(int a1@<eax>)
//======================================================================
int getMsgNum(int a1)
{
  uint8_t language;

  language = pSys->language_8;
  switch ( language )
  {
    case 0:
      return file_pages[a1].msgno_lang0;
    case 1:
      return file_pages[a1].msgno_lang1;
    case 3:
      return file_pages[a1].msgno_lang3;
    case 4:
      return file_pages[a1].msgno_lang4;
    case 5:
      return file_pages[a1].msgno_lang5;
    case 8:
      return file_pages[a1].msgno_lang8;
    case 6:
      return file_pages[a1].msgno_lang6;
  }
  if ( language != 7 )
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
// call: __thiscall
//======================================================================
int getMsgAttr(char *this)
{
  int result;
  char *v2;
  char *v3;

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
// call: int __usercall getTplName@<eax>(int a1@<eax>, int a2@<edx>)
//======================================================================
int getTplName(int a1, int a2)
{
  int result;
  int tplPageJpn;
  int v5;
  int v6;
  uint8_t *v7;
  int tplPageUsa;
  int v9;
  int v10;
  uint8_t *v11;

  result = 0;
  if ( a2 < 0 )
    return 1;
  if ( a2 >= 0x32 )
    a2 -= 0x15;
  if ( pSys->language_8 )
  {
    tplPageUsa = tpl_page_USA[8 * a2];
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
      while ( v9 < tplPageUsa );
    }
  }
  else
  {
    tplPageJpn = tpl_page_JPN[8 * a2];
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
      while ( v5 < tplPageJpn );
    }
  }
  return result;
}

//======================================================================
// setLogMesAddr
// FO: 0x00369920 | RVA: 0x0036A520 | VA: 0x0076A520 | address: VERIFIED
// 1.1.0 FO: 0x0036A920 | RVA: 0x0036B520 | VA: 0x0076B520 | code: same
// called by: FileSelect::move
// call: SUB_SCREEN *__usercall setLogMesAddr@<eax>(SUB_SCREEN *result@<eax>)
//======================================================================
SUB_SCREEN *setLogMesAddr(SUB_SCREEN *result)
{
  log_addr[0] = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0xA)];
  dword_87B24C = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0xB)];
  dword_87B250 = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0xC)];
  dword_87B254 = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0xD)];
  dword_87B258 = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0xE)];
  dword_87B25C = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0xF)];
  dword_87B260 = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x10)];
  dword_87B264 = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x11)];
  dword_87B268 = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x12)];
  dword_87B26C = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x13)];
  dword_87B270 = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x14)];
  dword_87B274 = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x15)];
  dword_87B278 = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x16)];
  dword_87B27C = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x17)];
  dword_87B280 = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x18)];
  dword_87B284 = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x19)];
  dword_87B288 = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x1A)];
  dword_87B28C = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x1B)];
  dword_87B290 = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x1C)];
  dword_87B294 = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x1D)];
  dword_87B298 = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x1E)];
  dword_87B29C = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x1F)];
  dword_87B2A0 = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x20)];
  dword_87B2A4 = (int)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 0x21)];
  return result;
}

//======================================================================
// itemCameraInit
// FO: 0x00369B30 | RVA: 0x0036A730 | VA: 0x0076A730 | address: VERIFIED
// 1.1.0 FO: 0x0036AB30 | RVA: 0x0036B730 | VA: 0x0076B730 | code: same
// called by: nobody found
// call: void __usercall itemCameraInit(CAMERA *a1@<eax>, SUB_SCREEN *a2@<ecx>)
//======================================================================
void itemCameraInit(CAMERA *pCam, SUB_SCREEN *subScreen)
{
  sscrnCameraInit(subScreen, pCam);
}

//======================================================================
// SsFileInit::init
// FO: 0x00369B40 | RVA: 0x0036A740 | VA: 0x0076A740 | address: VERIFIED
// 1.1.0 FO: 0x0036AB40 | RVA: 0x0036B740 | VA: 0x0076B740 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsFileInit::init(SsFileInit *this, SUB_SCREEN *subScreen)
{
  this->field_10 = subScreen->open_flag_2C != SS_OPEN_FILE ? 0 : 2;
}

//======================================================================
// fileId2No
// FO: 0x00369B60 | RVA: 0x0036A760 | VA: 0x0076A760 | address: VERIFIED
// 1.1.0 FO: 0x0036AB60 | RVA: 0x0036B760 | VA: 0x0076B760 | code: same
// called by: FileSelect::move, SsFileMain::init
// call: int __usercall fileId2No@<eax>(uint16_t a1@<ax>)
//======================================================================
int fileId2No(uint16_t a1)
{
  if ( (uint16_t)(a1 - 0xAC) <= 0xBu )
    return a1 - 0xAB;
  if ( (uint16_t)(a1 - 0x48) <= 8u )
    return a1 - 0x3B;
  if ( (uint16_t)(a1 - 0xF4) <= 9u )
    return a1 - 0xDE;
  if ( (uint16_t)(a1 - 0x106) > 4u )
    return 0;
  return a1 - 0xE8;
}

//======================================================================
// noxref_36B7D0
// FO: 0x00369BD0 | RVA: 0x0036A7D0 | VA: 0x0076A7D0 | address: VERIFIED
// 1.1.0 FO: 0x0036ABD0 | RVA: 0x0036B7D0 | VA: 0x0076B7D0 | code: same
// called by: nobody found
// call: bool __usercall noxref_36B7D0@<al>(uint16_t a1@<ax>)
//======================================================================
bool noxref_36B7D0(uint16_t a1)
{
  return (uint32_t)a1 - 0x106 <= 4;
}

//======================================================================
// noxref_36B7F0
// FO: 0x00369BF0 | RVA: 0x0036A7F0 | VA: 0x0076A7F0 | address: VERIFIED
// 1.1.0 FO: 0x0036ABF0 | RVA: 0x0036B7F0 | VA: 0x0076B7F0 | code: same
// called by: nobody found
// call: int __usercall noxref_36B7F0@<eax>(int a1@<eax>)
//======================================================================
int noxref_36B7F0(int a1)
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
// call: void __usercall noxref_36B830(int a1@<esi>)
//======================================================================
void noxref_36B830(int a1)
{
  ID_UNIT *unit;

  unit = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_FAR_1);
  unit->rev_flag_8A |= 1u;
  if ( *(uint8_t *)(a1 + 0x261) == 2 )
  {
    LifeMeter::frameOut(&Cckpt.m_LifeMeter_0);
    *(uint8_t *)(a1 + 0x265) = 1;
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
// call: bool __usercall noxref_36B890@<al>(int a1@<eax>)
//======================================================================
bool noxref_36B890(int a1)
{
  return *(uint8_t *)(*(uint32_t *)(a1 + 0x308) + 0xF) && (Key.btn_trg_20.lo & 0x20000000) != 0;
}

//======================================================================
// dispFileList
// FO: 0x00369CC0 | RVA: 0x0036A8C0 | VA: 0x0076A8C0 | address: VERIFIED
// 1.1.0 FO: 0x0036ACC0 | RVA: 0x0036B8C0 | VA: 0x0076B8C0 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_file.cpp
// called by: FileSelect::move, SsFileMain::move
// call: int __usercall dispFileList@<eax>(SUB_SCREEN *a1@<eax>, uint32_t a2)
//======================================================================
int dispFileList(SUB_SCREEN *subScreen, uint32_t a2)
{
  SSCRN_FILE *file;
  int list_top;
  int v4;
  uint32_t difficultyMappingWithStageCheck;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  float x;
  float y;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  ID_UNIT *unit7;
  int px;
  int py2;
  uint32_t num2;
  int result;
  GLOBAL_WK *game;
  ID_UNIT *unit8;
  float pos0_x;
  float pos0_y;
  float pos0_z;
  ID_UNIT *unit9;
  int v25;
  int v26;
  int v27;
  int list_type;
  int v29;
  int v30;
  int v31;
  int v32;
  ID_UNIT *unit10;
  int px2;
  int wk;
  int v36;
  int v37;
  int v38;
  int v39;
  ID_UNIT *unit11;
  ID_UNIT *unit12;
  ID_UNIT *unit13;
  float z;
  int v44;
  int py;
  uint8_t col;
  char v47;
  SSCRN_FILE *sscrnFile;
  int v49;
  uint16_t num3;

  file = subScreen->file_308;
  list_top = file->m_list_top_2;
  sscrnFile = file;
  v47 = 0;
  unit13 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_FAR_1);
  unit12 = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_FAR_1);
  unit11 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_FAR_1);
  difficultyMappingWithStageCheck = GetDifficultyMappingWithStageCheck(v4, file->m_list_type_1);
  dispScrollBar(file->m_list_top_2, a2, difficultyMappingWithStageCheck, (int)unit11, (int)unit12, (int)unit13);
  if ( file->m_sel_mode_0 == 2 )
  {
    unit = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_FAR_1);
    unit->be_flag_0 &= ~8u;
  }
  else
  {
    unit2 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_FAR_1);
    unit2->be_flag_0 |= 8u;
  }
  if ( !file->m_sel_mode_0 )
  {
    unit3 = IDSystem::unitPtr(&IdSub, 0x10u, IDC_SSCRN_FAR_1);
    x = unit3->pos0_94.x;
    y = unit3->pos0_94.y;
    z = unit3->pos0_94.z;
    unit4 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_FAR_1);
    unit4->pos0_94.x = x;
    unit4->pos0_94.y = y;
    unit4->pos0_94.z = z;
  }
  unit5 = IDSystem::unitPtr(&IdSub, 0xF9u, IDC_SSCRN_FAR_1);
  dword_8177F0 = (uint8_t)(int)unit5->col_R_F4 << 0x18;
  dword_8177F0 |= (uint8_t)(int)unit5->col_G_F8 << 0x10;
  dword_8177F0 |= (uint8_t)(int)unit5->col_B_FC << 8;
  dword_8177F0 |= (uint8_t)(int)unit5->col_A_100;
  unit6 = IDSystem::unitPtr(&IdSub, 0xF8u, IDC_SSCRN_FAR_1);
  dword_8177F4 = (uint8_t)(int)unit6->col_R_F4 << 0x18;
  dword_8177F4 |= (uint8_t)(int)unit6->col_G_F8 << 0x10;
  dword_8177F4 |= (uint8_t)(int)unit6->col_B_FC << 8;
  dword_8177F4 |= (uint8_t)(int)unit6->col_A_100;
  unit7 = IDSystem::unitPtr(&IdSub, 0x20u, IDC_SSCRN_FAR_1);
  px = (int)((unit7->pos0_94.x + 320.0) * 0.800000011920929);
  py2 = (int)(0.800000011920929 * (240.0 - unit7->pos0_94.y));
  MessageControl::setFontSize(&cMesCtrl, 4, word_81C474, word_81C478);
  cMesCtrl.m_Msg_8[4].m_char_gap_7C = byte_87B32C;
  cMesCtrl.m_Msg_8[4].m_line_gap_7A = 0;
  switch ( sscrnFile->m_list_type_1 )
  {
    case 1:
      num2 = 4;
      break;
    case 2:
      num2 = 5;
      break;
    case 3:
      num2 = 0x40;
      break;
    default:
      num2 = 3;
      break;
  }
  MessageControl::MesSet(&cMesCtrl, num2, px, py2, 0x20081u, 4, 8u, 3);
  result = list_top + a2;
  v49 = list_top;
  v44 = list_top + a2;
  if ( list_top < (int)(list_top + a2) )
  {
    game = pG;
    do
    {
      num3 = 0;
      if ( sscrnFile->m_sel_mode_0 == 1 )
      {
        unit8 = IDSystem::unitPtr(&IdSub, v47 + 0x11, IDC_SSCRN_FAR_1);
        if ( v49 == sscrnFile->m_list_no_3 )
        {
          pos0_x = unit8->pos0_94.x;
          pos0_y = unit8->pos0_94.y;
          pos0_z = unit8->pos0_94.z;
          unit9 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_FAR_1);
          unit9->pos0_94.x = pos0_x;
          unit9->pos0_94.y = pos0_y;
          unit9->pos0_94.z = pos0_z;
        }
        game = pG;
      }
      if ( v49 )
        goto LABEL_80;
      switch ( sscrnFile->m_list_type_1 )
      {
        case 0:
          v25 = 0xC;
          break;
        case 1:
          v25 = (game->gameDifficulty_847C > DIFFICULTY_EASY) + 9;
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
      switch ( sscrnFile->m_list_type_1 )
      {
        case 0:
          v26 = 0xC;
          break;
        case 1:
          v26 = (game->gameDifficulty_847C > DIFFICULTY_EASY) + 9;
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
      if ( (game->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 && sscrnFile->m_list_type_1 == SubScreenWk.stage_no_1AC - 1 )
        v27 = v26 + 1;
      if ( v25 == v27 )
      {
LABEL_80:
        list_type = sscrnFile->m_list_type_1;
        switch ( sscrnFile->m_list_type_1 )
        {
          case 0:
            v29 = 0xC;
            break;
          case 1:
            v29 = (game->gameDifficulty_847C > DIFFICULTY_EASY) + 9;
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
        switch ( sscrnFile->m_list_type_1 )
        {
          case 0:
            v30 = 0xC;
            break;
          case 1:
            v30 = (game->gameDifficulty_847C > DIFFICULTY_EASY) + 9;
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
        if ( (game->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 && list_type == SubScreenWk.stage_no_1AC - 1 )
          v31 = v30 + 1;
        v32 = v49 + 0x10 * list_type;
        if ( v29 == v31 )
          num3 = word_87B148[2 * v32];
        else
          num3 = word_87B144[2 * v32];
        if ( num3 == 0xFFFF )
          goto LABEL_77;
        col = 8;
      }
      else
      {
        col = (OpeGetMdtNo() == OpeMdtNo_Max) + 8;
      }
      unit10 = IDSystem::unitPtr(&IdSub, v47 + 0x21, IDC_SSCRN_FAR_1);
      px2 = (int)((unit10->pos0_94.x + 320.0) * 0.800000011920929);
      py = (int)(0.800000011920929 * (240.0 - unit10->pos0_94.y));
      wk = (uint8_t)(v47 + 8);
      MessageControl::setFontSize(&cMesCtrl, wk, word_81C46C, word_81C470);
      v36 = wk << 8;
      *(int16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_char_gap_7C + v36) = byte_87B328;
      *(int16_t *)((char *)&cMesCtrl.m_Msg_8[0].m_line_gap_7A + v36) = 0;
      if ( v49 )
        goto LABEL_75;
      switch ( sscrnFile->m_list_type_1 )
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
      switch ( sscrnFile->m_list_type_1 )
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
        if ( sscrnFile->m_list_type_1 != SubScreenWk.stage_no_1AC - 1 )
          v39 = v38;
      }
      if ( v37 == v39 )
LABEL_75:
        MessageControl::MesSet(&cMesCtrl, num3, px2, py, 0x20088u, wk, col, 5);
      else
        MessageControl::MesSet(&cMesCtrl, 2u, px2, py, 0x20081u, wk, col, 3);
      game = pG;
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

//======================================================================
// OpeMesName
// FO: 0x0036A590 | RVA: 0x0036B190 | VA: 0x0076B190 | address: VERIFIED
// 1.1.0 FO: 0x0036B590 | RVA: 0x0036C190 | VA: 0x0076C190 | code: same
// called by: MessageDisplay::move
//======================================================================
void OpeMesName(SUB_SCREEN *subScreen)
{
  int px;
  int8_t who2;
  int py;
  uint32_t num[4];

  px = 0;
  py = 0;
  if ( IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_CKPT_2) )
  {
    px = (int)((flt_81C378 + 320.0) * 0.800000011920929);
    py = (int)(0.800000011920929 * (flt_81C37C + 240.0));
  }
  who2 = cMesCtrl.m_Msg_8[0].m_who_FC;
  num[0] = 0x3B;
  num[1] = 0x3C;
  num[2] = 0x3D;
  num[3] = 0x3E;
  if ( cMesCtrl.m_Msg_8[0].m_who_FC != (char)0xFF && cMesCtrl.m_Msg_8[0].m_who_FC != subScreen->WhoNoOld_344 )
  {
    if ( cMesCtrl.m_Msg_8[0].m_who_FC < 4 )
      MessageControl::MesSet(
        &cMesCtrl,
        num[cMesCtrl.m_Msg_8[0].m_who_FC],
        px,
        py,
        subScreen->file_308->m_msg_attr_8 & 0xFFFCFFFA | 0x20001,
        1,
        subScreen->file_308->m_msg_color_7,
        3);
    else
      cLog::err_nullsubver(0, 0, "SsTermMain::OpeMesSet : who no failed");
    subScreen->WhoNoOld_344 = who2;
  }
}

//======================================================================
// MessageDisplay_move_helper_36B2D0
// FO: 0x0036A6D0 | RVA: 0x0036B2D0 | VA: 0x0076B2D0 | address: VERIFIED
// 1.1.0 FO: 0x0036B6D0 | RVA: 0x0036C2D0 | VA: 0x0076C2D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: MessageDisplay::move
// call: char __usercall MessageDisplay_move_helper_36B2D0@<al>(SUB_SCREEN *a1@<eax>)
//======================================================================
char MessageDisplay_move_helper_36B2D0(SUB_SCREEN *subScreen)
{
  SSCRN_FILE *file;
  int msg_no;
  int v3;

  file = subScreen->file_308;
  msg_no = file->m_msg_no_4;
  v3 = file->m_msg_num_6 - 1;
  if ( file->m_log_flag_E )
  {
    if ( msg_no >= v3 && (cMesCtrl.m_Msg_8[0].m_state_10 & 2) != 0 )
      return 1;
  }
  else if ( msg_no >= v3 )
  {
    return 1;
  }
  return 0;
}

//======================================================================
// MessageDisplay::init
// FO: 0x0036A710 | RVA: 0x0036B310 | VA: 0x0076B310 | address: VERIFIED
// 1.1.0 FO: 0x0036B710 | RVA: 0x0036C310 | VA: 0x0076C310 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_file.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void MessageDisplay::init(MessageDisplay *this, SUB_SCREEN *subScreen)
{
  ID_UNIT *unit;
  uint8_t language;
  SSCRN_FILE *file;
  SSCRN_FILE *file2;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;

  unit = IDSystem::unitPtr(&IdSub, 0xFEu, IDC_SSCRN_CKPT_2);
  this->word14 = (int)((unit->pos0_94.x + 320.0) * 0.800000011920929);
  this->word16 = (int)(0.800000011920929 * (240.0 - unit->pos0_94.y));
  language = pSys->language_8;
  if ( !language || language == 6 || language == 7 )
    MessageControl::setupFont(&cMesCtrl, 0x1C, 0x1C, &subScreen->pFileDat_1F8[*((uint32_t *)subScreen->pFileDat_1F8 + 4)], 2u);
  file = subScreen->file_308;
  if ( file->m_msg_layout_C )
  {
    if ( file->m_msg_layout_C == 1 )
    {
      MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_MANUAL);
    }
    else if ( file->m_msg_layout_C == 2 )
    {
      MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_OPERATOR);
      MessageControl::setLayout(&cMesCtrl, 1, LAYOUT_OPERATOR);
      subScreen->WhoNoOld_344 = 0xFF;
      cMesCtrl.m_Msg_8[0].m_who_FC = 0xFF;
    }
  }
  else
  {
    MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_FILE);
  }
  file2 = subScreen->file_308;
  if ( !file2->m_mission_flag_10 )
    MessageControl::MesSet(
      &cMesCtrl,
      file2->m_msg_no_4 + file2->m_msg_top_5,
      (int16_t)this->word14,
      (int16_t)this->word16,
      file2->m_msg_attr_8,
      0,
      file2->m_msg_color_7,
      2);
  unit2 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_1);
  unit2->be_flag_0 |= 8u;
  unit3 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
  unit3->be_flag_0 |= 8u;
  unit4 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
  unit4->rev_flag_8A &= 0xF0u;
  unit5 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_2);
  if ( subScreen->file_308->m_msg_layout_C == 1 )
    unit6 = IDSystem::unitPtr(&IdSub, 0xFDu, IDC_SSCRN_CKPT_2);
  else
    unit6 = IDSystem::unitPtr(&IdSub, 0xFBu, IDC_SSCRN_CKPT_2);
  unit5->pos0_94.x = unit6->pos0_94.x;
  unit5->pos0_94.y = unit6->pos0_94.y;
  unit5->pos0_94.z = unit6->pos0_94.z;
  *(uint16_t *)&this->field_10 = 0;
  this->byte12 = 1;
}

//======================================================================
// MessageDisplay::quit
// FO: 0x0036A920 | RVA: 0x0036B520 | VA: 0x0076B520 | address: VERIFIED
// 1.1.0 FO: 0x0036B930 | RVA: 0x0036C530 | VA: 0x0076C530 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void MessageDisplay::quit(MessageDisplay *this, SUB_SCREEN *subScreen)
{
  int i;
  ID_UNIT *unit;

  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  GXCommandQueue_SetParameter(0x3Fu);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  byte_87B2D0 = 1;
  unit = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_1);
  unit->be_flag_0 &= ~8u;
}

//======================================================================
// FileSelect::FileSelect
// FO: 0x0036A980 | RVA: 0x0036B580 | VA: 0x0076B580 | address: VERIFIED
// 1.1.0 FO: 0x0036B990 | RVA: 0x0036C590 | VA: 0x0076C590 | code: same
// called by: SsFileMain::init
// call: __thiscall
//======================================================================
FileSelect *FileSelect::FileSelect(FileSelect *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&FileSelect::`vftable';
  return this;
}

//======================================================================
// FileSelect::FileSelect_dtor_0
// FO: 0x0036A9E0 | RVA: 0x0036B5E0 | VA: 0x0076B5E0 | address: VERIFIED
// 1.1.0 FO: 0x0036B9F0 | RVA: 0x0036C5F0 | VA: 0x0076C5F0 | code: same
// GameCube name: FileSelect::~FileSelect
// called by: nobody found
// call: __thiscall
//======================================================================
void FileSelect::FileSelect_dtor_0(FileSelect *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// MessageDisplay::MessageDisplay
// FO: 0x0036AA00 | RVA: 0x0036B600 | VA: 0x0076B600 | address: VERIFIED
// 1.1.0 FO: 0x0036BA10 | RVA: 0x0036C610 | VA: 0x0076C610 | code: same
// called by: SsFileMain::init
// call: __thiscall
//======================================================================
MessageDisplay *MessageDisplay::MessageDisplay(MessageDisplay *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&MessageDisplay::`vftable';
  return this;
}

//======================================================================
// MessageDisplay::MessageDisplay_dtor_0
// FO: 0x0036AA60 | RVA: 0x0036B660 | VA: 0x0076B660 | address: VERIFIED
// 1.1.0 FO: 0x0036BA70 | RVA: 0x0036C670 | VA: 0x0076C670 | code: same
// GameCube name: MessageDisplay::~MessageDisplay
// called by: nobody found
// call: __thiscall
//======================================================================
void MessageDisplay::MessageDisplay_dtor_0(MessageDisplay *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SsFileMain::init
// FO: 0x0036AA80 | RVA: 0x0036B680 | VA: 0x0076B680 | address: VERIFIED
// 1.1.0 FO: 0x0036BA90 | RVA: 0x0036C690 | VA: 0x0076C690 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_file.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void SsFileMain::init(SsFileMain *this, SUB_SCREEN *subScreen)
{
  FileSelect *fileSelect;
  FileSelect *fileSelect2;
  MessageDisplay *messageDisplay;
  MessageDisplay *messageDisplay2;
  int dword1C;
  int dword20;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  SSCRN_FILE *sscrnFile;
  int stage_no;
  int8_t v16;
  uint16_t get_item_id;
  int fileId2NoRet;
  int v19;
  int v20;
  uint8_t language;
  uint32_t v22;
  Widget_SUB_SCREEN *widgetSubScreen;

  fileSelect = (FileSelect *)operator new(0x14u);
  if ( fileSelect )
    fileSelect2 = FileSelect::FileSelect(fileSelect);
  else
    fileSelect2 = 0;
  this->dword1C = fileSelect2;
  messageDisplay = (MessageDisplay *)operator new(0x1Cu);
  if ( messageDisplay )
    messageDisplay2 = MessageDisplay::MessageDisplay(messageDisplay);
  else
    messageDisplay2 = 0;
  dword1C = this->dword1C;
  this->dword20 = messageDisplay2;
  if ( *(int *)(dword1C + 4) > 0 )
    **(uint32_t **)(dword1C + 8) = messageDisplay2;
  dword20 = this->dword20;
  if ( *(int *)(dword20 + 4) > 0 )
    **(uint32_t **)(dword20 + 8) = this->dword1C;
  sscrnCameraInit(subScreen, &pG->Camera_74);
  IdTexDataLoad((uint32_t)&subScreen->pFileDat_1F8[*((uint32_t *)subScreen->pFileDat_1F8 + 6)], (TEX_OWNER)9);
  if ( !IDSystem::setCk(&IdSub, IDC_SSCRN_0) )
    IDSystem::set(
      &IdSub,
      (ID_FILE_HEADER *)&subScreen->cmmnPointer_1D8[*((uint32_t *)subScreen->cmmnPointer_1D8 + 0xC)],
      0xFFu,
      IDC_SSCRN_0,
      0xCu,
      6u,
      0);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen->pFileDat_1F8[*((uint32_t *)subScreen->pFileDat_1F8 + 7)],
    0xFFu,
    IDC_SSCRN_FAR_1,
    9u,
    2u,
    0);
  unit = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_FAR_1);
  unit->be_flag_0 &= ~8u;
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen->pFileDat_1F8[*((uint32_t *)subScreen->pFileDat_1F8 + 9)],
    0xFFu,
    IDC_SSCRN_CKPT_1,
    0x13u,
    4u,
    0);
  IDSystem::set(
    &IdSub,
    (ID_FILE_HEADER *)&subScreen->pFileDat_1F8[*((uint32_t *)subScreen->pFileDat_1F8 + 8)],
    0xFFu,
    IDC_SSCRN_CKPT_2,
    0x13u,
    2u,
    0);
  unit2 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_1);
  unit2->be_flag_0 &= ~8u;
  unit3 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
  unit3->be_flag_0 &= ~8u;
  unit4 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
  unit4->rev_flag_8A |= 0xFu;
  unit5 = IDSystem::unitPtr(&IdSub, 4u, IDC_SSCRN_CKPT_2);
  unit5->be_flag_0 &= ~8u;
  sscrnLightCreate(subScreen, (uint16_t *)&subScreen->cmmnPointer_1D8[*((uint32_t *)subScreen->cmmnPointer_1D8 + 0x12)]);
  if ( subScreen->menu_old_262 == 2 && subScreen->open_flag_2C != SS_OPEN_FILE )
  {
    subScreen->alpha_flag_265 = 0;
    subScreen->alpha_cnt_266 = 0xA;
  }
  MesData.m_Data_4[0] = (MdtHeader_mb *)&subScreen->cmmnPointer_1D8[*((uint32_t *)subScreen->cmmnPointer_1D8 + 5)];
  MesData.m_flag_18[0] = 1;
  MesData.m_Data_4[2] = (MdtHeader_mb *)&subScreen->pFileDat_1F8[*((uint32_t *)subScreen->pFileDat_1F8 + 5)];
  MesData.m_flag_18[2] = 1;
  sscrnMainMenuInit(subScreen, 0);
  this->dword10 = 0;
  sscrnFile = (SSCRN_FILE *)mem_alloc(0x18u, 0, 0, 1, 0xDu);
  subScreen->file_308 = sscrnFile;
  sscrnFile->m_sel_mode_0 = 0;
  stage_no = subScreen->stage_no_1AC;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) != 0 )
  {
    v16 = 3;
    goto LABEL_24;
  }
  if ( stage_no > 0 )
  {
    if ( stage_no <= 3 )
    {
      v16 = stage_no - 1;
      goto LABEL_24;
    }
    if ( stage_no == 5 )
    {
      v16 = 3;
      goto LABEL_24;
    }
  }
  v16 = 0;
LABEL_24:
  subScreen->file_308->m_list_type_1 = v16;
  subScreen->file_308->m_list_no_3 = 0;
  subScreen->file_308->m_list_top_2 = 0;
  subScreen->file_308->m_log_flag_E = 0;
  subScreen->file_308->m_event_F = 0;
  subScreen->file_308->m_mission_flag_10 = 0;
  subScreen->pTplDat_208 = (uint8_t *)mem_alloc(0x20800u, 0, 0, 1, 0xDu);
  MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_SUBSCRN);
  if ( subScreen->open_flag_2C == SS_OPEN_FILE )
  {
    get_item_id = subScreen->get_item_id_2F6;
    fileId2NoRet = fileId2No(get_item_id);
    cItemMgr::get(&ItemMgr, get_item_id, 0);
    v19 = subScreen->get_item_id_2F6 - 0xAC;
    subScreen->item_get_flag_40 = 1;
    if ( !v19 || (v20 = v19 - 2) == 0 || v20 == 6 )
      subScreen->file_308->m_event_F = 1;
    language = pSys->language_8;
    if ( !language || language == 6 || language == 7 )
      MessageControl::setupFont(&cMesCtrl, 0x1C, 0x1C, &subScreen->pFileDat_1F8[*((uint32_t *)subScreen->pFileDat_1F8 + 4)], 2u);
    subScreen->file_308->m_msg_top_5 = file_msg_tbl[fileId2NoRet].top_0;
    subScreen->file_308->m_msg_color_7 = file_msg_tbl[fileId2NoRet].color_1;
    v22 = 0;
    switch ( file_msg_tbl[fileId2NoRet].attr_2 )
    {
      case 1:
        v22 = 0x30054;
        break;
      case 2:
        v22 = 0x80054;
        break;
      case 3:
        v22 = 0x3010054;
        break;
    }
    subScreen->file_308->m_msg_attr_8 = v22;
    subScreen->file_308->m_msg_layout_C = file_msg_tbl[fileId2NoRet].layout_3;
    subScreen->file_308->m_msg_num_6 = getMsgNum(fileId2NoRet - 1);
    subScreen->file_308->m_msg_no_4 = 0;
    subScreen->file_308->m_log_flag_E = 0;
    subScreen->file_308->m_file_no_D = fileId2NoRet;
    subScreen->file_308->m_mission_flag_10 = (uint32_t)subScreen->get_item_id_2F6 - 0x106 <= 4;
    if ( (uint32_t)subScreen->get_item_id_2F6 - 0x106 > 4 )
    {
      subScreen->file_308->m_str_flag_11 = 0;
    }
    else
    {
      subScreen->file_308->m_str_flag_11 = 1;
      subScreen->file_308->m_snd_id_14 = SndStrReq(0, 0x44, 0x80000003, 0, 0, 0.0);
    }
    widgetSubScreen = (Widget_SUB_SCREEN *)this->dword20;
    this->dword24 = widgetSubScreen;
    widgetSubScreen->init(widgetSubScreen, subScreen);
    this->dword14 = 0;
    InitializeItemsByDifficulty();
  }
  else
  {
    this->dword24 = (Widget_SUB_SCREEN *)this->dword1C;
    SndCall(0, 0x1Eu, 0, 0, 0, 0);
    this->dword14 = 1;
    this->dword18 = 0;
    subScreen->file_308->m_str_flag_11 = 0;
    InitializeItemsByDifficulty();
  }
}

//======================================================================
// SsFileMain::quit
// FO: 0x0036B030 | RVA: 0x0036BC30 | VA: 0x0076BC30 | address: VERIFIED
// 1.1.0 FO: 0x0036C040 | RVA: 0x0036CC40 | VA: 0x0076CC40 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsFileMain::quit(SsFileMain *this, SUB_SCREEN *subScreen)
{
  void (__thiscall ***dword1C)(uint32_t, int); // ecx
  void (__thiscall ***dword20)(uint32_t, int); // ecx
  int i; // esi
  ID_UNIT *v6; // eax

  dword1C = (void (__thiscall ***)(uint32_t, int))this->dword1C;
  if ( dword1C )
    (**dword1C)(dword1C, 1);
  dword20 = (void (__thiscall ***)(uint32_t, int))this->dword20;
  if ( dword20 )
    (**dword20)(dword20, 1);
  this->dword24 = 0;
  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  Mem_free(subScreen->pTplDat_208);
  Mem_free(subScreen->file_308);
  GXCommandQueue_SetParameter(0x3Fu);
  v6 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_FAR_1);
  v6->rev_flag_8A |= 1u;
  if ( subScreen->menu_next_261 == 2 )
  {
    LifeMeter::frameOut(&Cckpt.m_LifeMeter_0);
    subScreen->alpha_flag_265 = 1;
  }
  subScreen->scrn_out_func_48 = sscrn_file_out;
}

//======================================================================
// uses_memchr_36BD10
// FO: 0x0036B100 | RVA: 0x0036BD00 | VA: 0x0076BD00 | address: VERIFIED
// 1.1.0 FO: 0x0036C110 | RVA: 0x0036CD10 | VA: 0x0076CD10 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: StringTokenizer_Split, string_findString_36CA80
// call: __thiscall
//======================================================================
uint32_t uses_memchr_36BD10(uint8_t *this, uint8_t *a2, uint64_t a3)
{
  uint32_t result;
  uint32_t v4;
  uint32_t v5;
  size_t v6;
  uint8_t *v7;
  uint8_t *memchrRet;
  uint8_t *v9;
  uint8_t *v10;

  result = a3;
  v10 = this;
  if ( a3 > *((uint32_t *)this + 4) )
  {
    v4 = *((uint32_t *)this + 4);
    if ( (uint32_t)a3 >= v4 )
      return 0xFFFFFFFF;
    v5 = v4 - a3;
    if ( HIDWORD(a3) > v5 )
      return 0xFFFFFFFF;
    v6 = 1 - HIDWORD(a3) + v5;
    if ( *((uint32_t *)this + 5) >= 0x10u )
      this = *(uint8_t **)this;
    v7 = &this[a3];
    memchrRet = (uint8_t *)memchr(&this[a3], (char)*a2, v6);
    if ( memchrRet )
    {
      while ( std::char_traits<char>::compare(memchrRet, a2, HIDWORD(a3)) )
      {
        v6 = v6 + v7 - memchrRet - 1;
        v7 = memchrRet + 1;
        memchrRet = (uint8_t *)memchr(memchrRet + 1, (char)*a2, v6);
        if ( !memchrRet )
          return 0xFFFFFFFF;
      }
      v9 = v10;
      if ( *((uint32_t *)v10 + 5) >= 0x10u )
        v9 = *(uint8_t **)v10;
      return memchrRet - v9;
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
// call: __thiscall
//======================================================================
uint32_t *FileSelect::FileSelect_dtor(uint32_t *this, char a2)
{
  void *pAddr;

  pAddr = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(pAddr);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// MessageDisplay::MessageDisplay_dtor
// FO: 0x0036B220 | RVA: 0x0036BE20 | VA: 0x0076BE20 | address: VERIFIED
// 1.1.0 FO: 0x0036C230 | RVA: 0x0036CE30 | VA: 0x0076CE30 | code: same
// GameCube name: MessageDisplay::~MessageDisplay
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *MessageDisplay::MessageDisplay_dtor(uint32_t *this, char a2)
{
  void *pAddr;

  pAddr = (void *)*(this + 2);
  *this = &Widget<SUB_SCREEN>::`vftable';
  Mem_free(pAddr);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// SsFileInit::move
// FO: 0x0036B260 | RVA: 0x0036BE60 | VA: 0x0076BE60 | address: VERIFIED
// 1.1.0 FO: 0x0036C270 | RVA: 0x0036CE70 | VA: 0x0076CE70 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_file.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void SsFileInit::move(SsFileInit *this, SUB_SCREEN *subScreen)
{
  SUB_SCREEN *pSscrn;
  int v4;
  char filename;
  Widget_SUB_SCREEN *children;
  uint32_t mram_size;

  pSscrn = subScreen;
  switch ( this->field_10 )
  {
    case 0:
      if ( ((uint8_t (__cdecl *)(SUB_SCREEN *))subScreen->scrn_out_func_48)(subScreen) == 1 )
      {
        if ( pSscrn->menu_old_262 == 2 )
          pSscrn->trans_off_41 = 1;
        IdSubErase();
        IdNumErase();
        IdFreeBuffer();
        IDSystem::set(
          &IdSub,
          (ID_FILE_HEADER *)&pSscrn->cmmnPointer_1D8[*((uint32_t *)pSscrn->cmmnPointer_1D8 + 0xC)],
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
    case 1:
      if ( --dword_87B334 < 0 )
        this->field_10 = 2;
      break;
    case 2:
      IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 1);
      IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 1);
      IDSystem::dispSw(&IdSub, IDC_SSCRN_PESETA, 1);
      sscrnDataFilename(pSscrn, "ss_file.dat");
      dword_87B330 = DvdReadN(pSscrn->filename_0, (uint32_t)pSscrn->pzzlPointer_1DC, 0, 0, 0, 0x10u);
      if ( dword_87B330 > 0 )
      {
        if ( pSscrn->menu_old_262 != 2 || pSscrn->open_flag_2C == SS_OPEN_FILE )
        {
          sscrnModelClear();
        }
        else
        {
          sscrnModelFree(pSscrn);
          generalModelAlloc(pSscrn);
          playerModelInit();
          sscrnLightClear(pSscrn);
          LifeMeter::fix(&Cckpt.m_LifeMeter_0, 1u);
          LifeMeter::frameIn(&Cckpt.m_LifeMeter_0);
        }
        v4 = pSscrn->filename_0[4] - 0x65;
        pSscrn->trans_off_41 = 0;
        switch ( v4 )
        {
          case 0:
            dword_87B2C8 = 0x38000003;
            break;
          case 3:
            filename = pSscrn->filename_0[5];
            if ( filename == 0x74 )
            {
              dword_87B2C8 = 0x38000006;
            }
            else if ( filename == 0x73 )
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
    case 3:
LABEL_25:
      if ( cDvd::ReadCheck(&Dvd, dword_87B330, &mram_size, (uint32_t *)&subScreen, 0) == 1
        && FindImageInPack(dword_87B2C8) )
      {
        pSscrn->pFileDat_1F8 = pSscrn->pzzlPointer_1DC;
        ++this->field_10;
        dword_87B2C8 = 0;
        goto LABEL_28;
      }
      break;
    case 4:
LABEL_28:
      if ( pSscrn->open_flag_2C == SS_OPEN_FILE )
        FadeSet_0(0, 5u, 0);
      if ( *this->children_8 )
      {
        this->quit(this, pSscrn);
        children = *this->children_8;
        this->next_C = children;
        children->init(children, pSscrn);
        this->next_C->next_C = this->next_C;
      }
      break;
    default:
      break;
  }
  if ( pSscrn->menu_old_262 == 2 && pSscrn->open_flag_2C != SS_OPEN_FILE )
  {
    if ( g_pPl )
      g_pPl->invisible_factor2_158 = 0.0;
    if ( g_pWp )
      g_pWp->invisible_factor2_158 = 0.0;
    if ( g_pBl )
      g_pBl->invisible_factor2_158 = 0.0;
  }
}

//======================================================================
// SsFileMain::move
// FO: 0x0036B5F0 | RVA: 0x0036C1F0 | VA: 0x0076C1F0 | address: VERIFIED
// 1.1.0 FO: 0x0036C630 | RVA: 0x0036D230 | VA: 0x0076D230 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void SsFileMain::move(SsFileMain *this, SUB_SCREEN *subScreen)
{
  Widget_SUB_SCREEN *dword24;
  int dword10;
  Widget_SUB_SCREEN *dword1C;
  char *v6;
  Widget_SUB_SCREEN *dword20;

  dword24 = this->dword24;
  if ( dword24 )
  {
    dword10 = this->dword10;
    if ( dword10 )
    {
      if ( dword10 == 1 )
      {
        if ( sscrnMainMenu(subScreen) )
        {
          switch ( subScreen->menu_no_260 )
          {
            case 0:
              Widget_SUB_SCREEN_::transit(this, 2, subScreen);
              break;
            case 1:
              Widget_SUB_SCREEN_::transit(this, 1, subScreen);
              break;
            case 2:
              Widget_SUB_SCREEN_::transit(this, 4, subScreen);
              break;
            case 3:
              subScreen->file_308->m_sel_mode_0 = 0;
              sscrnMainMenuInit(subScreen, 0);
              this->dword10 = 0;
              break;
            case 4:
              Widget_SUB_SCREEN_::transit(this, 0, subScreen);
              break;
            default:
              break;
          }
        }
        if ( (Key.btn_trg_20.lo & 0x2000000) != 0 )
        {
          subScreen->file_308->m_sel_mode_0 = 0;
          sscrnMainMenuInit(subScreen, 0);
          this->dword10 = 0;
          SndCall(0, 0x20u, 0, 0, 0, 0);
        }
        dispFileList(subScreen, 5u);
      }
    }
    else
    {
      dword24->move(dword24, subScreen);
      dword1C = (Widget_SUB_SCREEN *)this->dword1C;
      this->field_28 = dword24->next_C;
      if ( this->dword24 == dword1C )
      {
        v6 = (char *)&dword1C[1].__vftable[-1].move + 3;
        if ( v6 )
        {
          if ( v6 == (char *)1 )
          {
            this->dword10 = 1;
            subScreen->close_flag_34 |= 0x10u;
            sscrnMainMenuInit(subScreen, 1);
            SndCall(0, 0xAu, 0, 0, 0, 0);
          }
        }
        else
        {
          subScreen->close_flag_34 |= 0x10u;
          Widget_SUB_SCREEN_::transit(this, 0, subScreen);
        }
      }
      dword20 = (Widget_SUB_SCREEN *)this->dword20;
      if ( this->dword24 == dword20 && dword20[1].children_8 == (Widget_SUB_SCREEN **)1 )
      {
        subScreen->close_flag_34 |= 0x10u;
        Widget_SUB_SCREEN_::transit(this, 0, subScreen);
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
// 1.0.6 code: src_106/Sscrn/ss_file.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void FileSelect::move(FileSelect *this, SUB_SCREEN *result)
{
  SSCRN_FILE *file;
  bool keyTrgCheckRet;
  int8_t list_no;
  int difficultyMapping;
  int v7;
  int v8;
  OpeMdtNo MdtNo;
  int j;
  int DifficultyMapping;
  int v12;
  int v13;
  int difficultyMappingWithStageCheck;
  int v15;
  int v16;
  uint16_t v17;
  int i;
  int fileId2NoRet;
  int v20;
  uint8_t v21;
  SSCRN_FILE *file2;
  int list_no2;
  int v24;
  int8_t list_no3;
  int v26;
  int8_t list_no4;
  int v28;
  int v29;
  int8_t list_no5;
  int8_t list_type;
  char list_type2;
  int8_t stage_no;
  int8_t list_type3;
  int v35;
  char v37;

  file = result->file_308;
  v37 = 1;
  this->field_10 = 0;
  if ( sscrnKey2Game(result) || result->file_308->m_event_F && (Key.btn_trg_20.lo & 0x20000000) != 0 )
  {
    if ( file->m_str_flag_11 )
      SndStrReq_0(file->m_snd_id_14, 4, 0x3C, 0);
    this->field_10 = 1;
  }
  else if ( file->m_sel_mode_0 )
  {
    if ( file->m_sel_mode_0 != 1 )
      goto LABEL_76;
    if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 || KeyTrgCheck_0(KEY_U) && !file->m_list_no_3 )
    {
      file->m_sel_mode_0 = 0;
      SndCall(0, 0x20u, 0, 0, 0, 0);
    }
    else
    {
      keyTrgCheckRet = KeyTrgCheck_0(KEY_OK);
      list_no = file->m_list_no_3;
      if ( keyTrgCheckRet )
      {
        if ( list_no
          || (difficultyMapping = GetDifficultyMapping(file->m_list_type_1), difficultyMapping == GetDifficultyMappingWithStageCheck(v8, v7)) )
        {
          DifficultyMapping = GetDifficultyMapping(file->m_list_type_1);
          difficultyMappingWithStageCheck = GetDifficultyMappingWithStageCheck(v13, v12);
          v16 = 0x10 * v15;
          if ( DifficultyMapping == difficultyMappingWithStageCheck )
            v17 = word_87B148[2 * list_no + 2 * v16];
          else
            v17 = word_87B144[2 * list_no + 2 * v16];
          if ( v17 != 0xFFFF )
          {
            for ( i = 0; i < 0x10; ++i )
              MessageControl::Delete(&cMesCtrl, i);
            MesData.m_Data_4[2] = (MdtHeader_mb *)&result->pFileDat_1F8[*((uint32_t *)result->pFileDat_1F8 + 5)];
            MesData.m_flag_18[2] = 1;
            fileId2NoRet = fileId2No(v17);
            file->m_msg_top_5 = file_msg_tbl[fileId2NoRet].top_0;
            file->m_msg_color_7 = file_msg_tbl[fileId2NoRet].color_1;
            file->m_msg_attr_8 = GetStateIdMapping((char *)file_msg_tbl[fileId2NoRet].attr_2);
            file->m_msg_layout_C = file_msg_tbl[v20].layout_3;
            file->m_msg_num_6 = getMsgNum(v20 - 1);
            file->m_msg_no_4 = 0;
            file->m_file_no_D = v21;
            file->m_log_flag_E = 0;
            if ( pSys->language_8 == 1 )
            {
              file2 = result->file_308;
              if ( file2->m_msg_top_5 == 0x3F )
                file2->m_msg_top_5 = 0x9D;
            }
            result->file_308->m_mission_flag_10 = (uint32_t)v17 - 0x106 <= 4;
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
            setLogMesAddr(result);
            MesData.m_Data_4[2] = (MdtHeader_mb *)log_addr[MdtNo];
            MesData.m_flag_18[2] = 1;
            file->m_msg_top_5 = 0;
            file->m_msg_color_7 = 0;
            file->m_msg_attr_8 = 0x3010054;
            file->m_msg_layout_C = 2;
            file->m_msg_num_6 = MessageData::getMesNum(&MesData, 2);
            file->m_msg_no_4 = 0;
            *(uint16_t *)&file->m_file_no_D = 0x100;
LABEL_28:
            Widget_SUB_SCREEN_::transit(this, 0, result);
            SndCall(0, 4u, 0, 0, 0, 0);
            v37 = 0;
            goto LABEL_76;
          }
        }
        SndCall(0, 0x24u, 0, 0, 0, 0);
      }
      else
      {
        list_no2 = list_no;
        if ( KeyRepCheck_0(KEY_U) )
          file->m_list_no_3 = list_no - 1;
        if ( KeyRepCheck_0(KEY_D) )
          ++file->m_list_no_3;
        list_no3 = file->m_list_no_3;
        if ( list_no3 >= 0 )
        {
          list_no4 = file->m_list_no_3;
          if ( list_no3 <= GetDifficultyMappingWithStageCheck(v24, file->m_list_type_1) - 1 )
            LOBYTE(v26) = list_no4;
          else
            v26 = GetDifficultyMappingWithStageCheck(v29, v28) - 1;
        }
        else
        {
          LOBYTE(v26) = 0;
        }
        file->m_list_no_3 = v26;
        if ( list_no2 != (char)v26 )
          SndCall(0, 0x20u, 0, 0, 0, 0);
        list_no5 = file->m_list_no_3;
        if ( list_no5 > file->m_list_top_2 + 4 )
          file->m_list_top_2 = list_no5 - 4;
        if ( list_no5 < file->m_list_top_2 )
          file->m_list_top_2 = list_no5;
      }
    }
  }
  else if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x40000000 || KeyTrgCheck_0(KEY_U) )
  {
    if ( result->open_flag_2C != SS_OPEN_FILE )
    {
      file->m_sel_mode_0 = 2;
      this->field_10 = 2;
    }
  }
  else if ( KeyTrgCheck_0(KEY_OK) || KeyTrgCheck_0(KEY_D) )
  {
    file->m_sel_mode_0 = 1;
    SndCall(0, 0x20u, 0, 0, 0, 0);
  }
  else if ( (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
  {
    list_type = file->m_list_type_1;
    if ( KeyRepCheck_0(KEY_L) )
      file->m_list_type_1 = list_type - 1;
    if ( KeyRepCheck_0(KEY_R) )
      ++file->m_list_type_1;
    if ( pG->game_cnt_4F9E )
    {
      list_type2 = file->m_list_type_1;
      if ( list_type2 >= 0 )
      {
        if ( list_type2 <= 2 )
          file->m_list_type_1 = list_type2;
        else
          file->m_list_type_1 = 2;
      }
      else
      {
        file->m_list_type_1 = 0;
      }
    }
    else
    {
      stage_no = result->stage_no_1AC;
      if ( stage_no <= 0 )
      {
        file->m_list_type_1 = 0;
      }
      else
      {
        list_type3 = file->m_list_type_1;
        if ( list_type3 >= 0 )
        {
          v35 = stage_no - 1;
          if ( list_type3 <= v35 )
            LOBYTE(v35) = file->m_list_type_1;
          file->m_list_type_1 = v35;
        }
        else
        {
          file->m_list_type_1 = 0;
        }
      }
    }
    if ( list_type != file->m_list_type_1 )
    {
      *(uint16_t *)&file->m_list_top_2 = 0;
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
    dispFileList(result, 5u);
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

//======================================================================
// string_findString_36CA80
// FO: 0x0036BE50 | RVA: 0x0036CA50 | VA: 0x0076CA50 | address: VERIFIED
// 1.1.0 FO: 0x0036CE80 | RVA: 0x0036DA80 | VA: 0x0076DA80 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint8_t *string_findString_36CA80(uint8_t *this, uint8_t *a2, int a3)
{
  uint8_t *v3;
  uint64_t v5;

  v3 = a2;
  if ( *((uint32_t *)a2 + 5) >= 0x10u )
    v3 = *(uint8_t **)a2;
  HIDWORD(v5) = *((uint32_t *)a2 + 4);
  LODWORD(v5) = a3;
  return (uint8_t *)String_Find_Substring_From_Offset(this, v3, v5);
}

//======================================================================
// string_substr_ctor_36CAB0
// FO: 0x0036BE80 | RVA: 0x0036CA80 | VA: 0x0076CA80 | address: VERIFIED
// 1.1.0 FO: 0x0036CEB0 | RVA: 0x0036DAB0 | VA: 0x0076DAB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
const void **string_substr_ctor_36CAB0(const void **this, void **a2, uint32_t a3, char *a4, int a5)
{
  *(this + 5) = (const void *)0xF;
  *(this + 4) = 0;
  *(uint8_t *)this = 0;
  std::wstring::assign(this, (const void **)a2, a3, a4);
  return this;
}

//======================================================================
// string_substr_36CAF0
// FO: 0x0036BEC0 | RVA: 0x0036CAC0 | VA: 0x0076CAC0 | address: VERIFIED
// 1.1.0 FO: 0x0036CEF0 | RVA: 0x0036DAF0 | VA: 0x0076DAF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
const void **string_substr_36CAF0(const void **this, const void **a2, uint32_t a3, char *a4)
{
  a2[5] = (const void *)0xF;
  a2[4] = 0;
  *(uint8_t *)a2 = 0;
  std::wstring::assign(a2, this, a3, a4);
  return a2;
}

//======================================================================
// RenderTextMessage
// FO: 0x0036BF00 | RVA: 0x0036CB00 | VA: 0x0076CB00 | address: VERIFIED
// 1.1.0 FO: 0x0036CF30 | RVA: 0x0036DB30 | VA: 0x0076DB30 | code: same
// called by: MessageDisplay::move
// call: __thiscall
//======================================================================
int RenderTextMessage(int this, char *a3, int arg4)
{
  int result;
  int v5;
  double yPosition;
  double v7;
  int v8;
  double v9;
  float Size;
  float v11[4];
  char v12;
  float a2[2];
  float L;
  float v15;

  *(uint32_t *)(this + 4 * *(uint32_t *)(this + 0x16C) + 0x120) = arg4;
  result = *(uint32_t *)(this + 0x16C);
  v5 = *(uint32_t *)(this + 0x168);
  if ( result - v5 < *(uint32_t *)(this + 0x164) && result >= v5 )
  {
    if ( *(uint8_t *)(this + 0x84) )
      yPosition = (512.0 - Calculate_Text_Width_Multilang((uint32_t *)this, a3, 0.30000001)) * 0.5;
    else
      yPosition = *(float *)(this + 0xA0);
    Size = (float)*(uint32_t *)(this + 0x80);
    L = yPosition;
    cQlocMessageText::renderTextWithBounds(
      (uint32_t *)this,
      a2,
      a3,
      L,
      Size,
      *(uint32_t *)(this + 4 * *(uint32_t *)(this + 0x16C) + 0x120),
      0.30000001);
    if ( *(uint8_t *)(this + 0x84) )
      v7 = (512.0 - Calculate_Text_Width_Multilang((uint32_t *)this, a3, 0.30000001)) * 0.5;
    else
      v7 = *(float *)(this + 0xA0);
    v8 = *(uint32_t *)(this + 0x80);
    v15 = v7;
    v11[0] = v15;
    v9 = (double)*(int *)(this + 0x80);
    if ( v8 < 0 )
      v9 = v9 + 4294967300.0;
    v11[1] = v9;
    v11[2] = a2[0];
    v12 = 0;
    v11[3] = a2[1];
    std::vector<Mapping::Exit>::push_back((uint32_t *)this, v11);
    result = *(uint32_t *)(this + 0x9C);
    *(uint32_t *)(this + 0x80) += result;
  }
  ++*(uint32_t *)(this + 0x16C);
  return result;
}

//======================================================================
// StringTokenizer_Split
// FO: 0x0036C090 | RVA: 0x0036CC90 | VA: 0x0076CC90 | address: VERIFIED
// 1.1.0 FO: 0x0036D0C0 | RVA: 0x0036DCC0 | VA: 0x0076DCC0 | code: same
// called by: MessageDisplay::move
//======================================================================
int StringTokenizer_Split(int *pStringVector, uint8_t *pInputString, uint8_t *pDelimiter)
{
  uint8_t *v3;
  uint32_t v4;
  uint32_t v5;
  char *Substring_From_Offset;
  char *Substring_From_Offset2;
  int result;
  void *Block[5];
  uint32_t v10;

  v3 = pDelimiter;
  v4 = 0;
  while ( 1 )
  {
    v5 = *((uint32_t *)v3 + 4);
    if ( *((uint32_t *)v3 + 5) >= 0x10u )
      v3 = *(uint8_t **)v3;
    Substring_From_Offset = (char *)String_Find_Substring_From_Offset(pInputString, v3, __PAIR64__(v5, v4));
    Substring_From_Offset2 = Substring_From_Offset;
    if ( Substring_From_Offset != (char *)0xFFFFFFFF )
      Substring_From_Offset -= v4;
    v10 = 0xF;
    Block[4] = 0;
    LOBYTE(Block[0]) = 0;
    std::wstring::assign((const void **)Block, (const void **)pInputString, v4, Substring_From_Offset);
    std::vector<std::wstring>::push_back(pStringVector, Block);
    if ( v10 >= 0x10 )
      free(Block[0]);
    result = *((uint32_t *)pDelimiter + 4);
    v4 = (uint32_t)Substring_From_Offset2 <= 0xFFFFFFFF - result ? (uint32_t)&Substring_From_Offset2[result] : 0xFFFFFFFF;
    if ( Substring_From_Offset2 == (char *)0xFFFFFFFF )
      break;
    v3 = pDelimiter;
  }
  return result;
}

//======================================================================
// MessageDisplay::move
// FO: 0x0036C180 | RVA: 0x0036CD80 | VA: 0x0076CD80 | address: VERIFIED
// 1.1.0 FO: 0x0036D1B0 | RVA: 0x0036DDB0 | VA: 0x0076DDB0 | code: changed
// 1.0.6 code: src_106/Sscrn/ss_file.cpp
// called by: nobody found
// call: __thiscall
//======================================================================
void MessageDisplay::move(MessageDisplay *this, SUB_SCREEN *subScreen)
{
  int v2;
  SSCRN_FILE *file;
  int v4;
  MessageDisplay *this_;
  int v6;
  int v7;
  ID_UNIT *unit;
  Widget_SUB_SCREEN *children;
  SUB_SCREEN *subScreen2;
  ID_UNIT *unit2;
  cQloc *Qloc;
  cQloc *qloc;
  cQloc *qloc2;
  uint8_t msg_no;
  uint8_t file_no;
  int msg_no2;
  int i;
  cQlocMessageText *QlocMessage_Text_Instance;
  uint8_t msg_no3;
  cQlocLocalisedText *qlocLocalisedText;
  wchar_t *sub4242d0Ret;
  int v23;
  char *v24;
  cQlocMessageText *qlocMessageText;
  cQlocMessageText *qlocMessageText2;
  cQlocMessageText *qlocMessageText3;
  cQlocMessageText *qlocMessageText4;
  uint32_t *pAddr;
  int file_no2;
  int TplName;
  int v32;
  int v33;
  int dvdReadNRet;
  int16_t msg_no4;
  int v36;
  int v37;
  ID_UNIT *unit3;
  int v39;
  int msg_num;
  bool flag;
  ID_UNIT *unit4;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  uint8_t v45;
  ID_UNIT *unit7;
  uint8_t v47;
  ID_UNIT *unit8;
  ID_UNIT *unit9;
  ID_UNIT *unit10;
  uint8_t v51;
  ID_UNIT *unit11;
  uint8_t v53;
  ID_UNIT *unit12;
  uint8_t v55;
  ID_UNIT *unit13;
  ID_UNIT *unit14;
  bool log_flag;
  ID_UNIT *unit15;
  ID_UNIT *unit16;
  SSCRN_FILE *file2;
  int v62;
  int msg_no5;
  int *keyCodeMappingTableRet;
  float *msg_no6;
  int v66;
  char *v67;
  int v68;
  int v69;
  __m128 v70;
  int v71;
  int v72;
  uint32_t *v73;
  int v74;
  int v75;
  int v76;
  int v77;
  SSCRN_FILE *sscrnFile;
  ID_UNIT *unit17;
  MessageDisplay *this__;
  SUB_SCREEN *subScreen3;
  char byte12;
  int msg_no7;
  cQlocMouseState v84;
  uint32_t pDelimiter[7];
  void *pInputString[8];
  uint32_t v87[3];
  _UNKNOWN *retaddr;

  v87[0] = v2;
  v87[1] = retaddr;
  file = subScreen->file_308;
  subScreen3 = subScreen;
  msg_no7 = file->m_msg_no_4;
  v4 = file->m_msg_layout_C - 2;
  this_ = this;
  this__ = this;
  sscrnFile = file;
  if ( !v4 )
    OpeMesName(subScreen3);
  v6 = this_->field_10;
  this_->field_18 = 0;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 )
    {
      unit2 = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
      unit2->rev_flag_8A |= 0xFu;
      SndCall(0, 0x23u, 0, 0, 0, 0);
      this_->field_10 = 2;
      goto LABEL_142;
    }
    if ( v7 != 1 )
      goto LABEL_142;
    unit = IDSystem::unitPtr(&IdSub, 0, IDC_SSCRN_CKPT_2);
    if ( FixedFrame::operator==((uint16_t *)&unit->col_time_82, 0) && *this_->children_8 )
    {
      this_->quit(this_, subScreen3);
      children = *this_->children_8;
      subScreen2 = subScreen3;
      this_->next_C = children;
      children->init(children, subScreen2);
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
    || subScreen3->file_308->m_event_F && (Key.btn_trg_20.lo & 0x20000000) != 0 )
  {
    if ( this_->field_11 == 2 )
      cDvd::ReadCancel(&Dvd, id, 0x40u);
    else
      *(uint16_t *)&this_->field_11 = 3;
    if ( subScreen3->file_308->m_event_F && (Key.btn_trg_20.lo & 0x20000000) != 0 )
      this_->field_18 = 1;
    goto LABEL_204;
  }
  qloc = cQloc::GetQloc();
  cQloc::CopyStateMouse(qloc, &v84);
  if ( iLastUsedController == ControllerType_Mouse && (v84.buttonsPressed_hi_20 & 0x200) != 0 )
  {
    qloc2 = cQloc::GetQloc();
    cQloc::transformMouse(qloc2, &v70);
    unit17 = (ID_UNIT *)v70.m128_i32[0];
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
    && (MessageDisplay_move_helper_36B2D0(subScreen3) || !KeyTrgCheck_0(KEY_R)) )
  {
LABEL_32:
    if ( KeyTrgCheck_0(KEY_L) && !file->m_log_flag_E )
    {
      msg_no = file->m_msg_no_4;
      if ( msg_no )
        file->m_msg_no_4 = msg_no - 1;
    }
    goto LABEL_40;
  }
  if ( file->m_log_flag_E )
  {
    MessageControl::WaitEnd(&cMesCtrl, 0);
    if ( (cMesCtrl.m_Msg_8[0].m_state_10 & 2) != 0 && ++file->m_msg_no_4 >= file->m_msg_num_6 )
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
      *(uint16_t *)&this_->field_11 = 3;
      goto LABEL_204;
    }
    goto LABEL_32;
  }
  if ( MessageDisplay_move_helper_36B2D0(subScreen3) )
  {
    if ( this_->field_11 == 2 )
      goto LABEL_30;
    goto LABEL_31;
  }
  ++file->m_msg_no_4;
LABEL_40:
  file_no = file->m_file_no_D;
  if ( file_no == 1 || file_no == 3 || file_no == 9 )
  {
    for ( i = 0; i < 0x10; ++i )
      MessageControl::Delete(&cMesCtrl, i);
    v66 = (int16_t)this__->word16 + 5;
    QlocMessage_Text_Instance = Get_QlocMessage_Text_Instance();
    InitializeUIRenderState((int)QlocMessage_Text_Instance, v66, 0xFFFFFFFF, 0x14, 0, 0x15, 5);
    Get_QlocMessage_Text_Instance()->unk_7C[8] = 1;
    msg_no3 = file->m_msg_no_4;
    pInputString[5] = (void *)0xF;
    pInputString[4] = 0;
    LOBYTE(pInputString[0]) = 0;
    if ( msg_no3 || file->m_file_no_D != 1 )
    {
      if ( msg_no3 == 1 && file->m_file_no_D == 1 )
      {
        if ( iLastUsedController >= ControllerType_XInput )
          v67 = "text_manual1_part2_xbox";
        else
          v67 = "text_manual1_part2_pc";
      }
      else if ( msg_no3 == 2 && file->m_file_no_D == 1 )
      {
        if ( iLastUsedController >= ControllerType_XInput )
          v67 = "text_manual1_part3_xbox";
        else
          v67 = "text_manual1_part3_pc";
      }
      else if ( msg_no3 == 3 && file->m_file_no_D == 1 )
      {
        if ( iLastUsedController >= ControllerType_XInput )
          v67 = "text_manual1_part4_xbox";
        else
          v67 = "text_manual1_part4_pc";
      }
      else if ( msg_no3 == 4 && file->m_file_no_D == 1 )
      {
        if ( iLastUsedController >= ControllerType_XInput )
          v67 = "text_manual1_part5_xbox";
        else
          v67 = "text_manual1_part5_pc";
      }
      else if ( msg_no3 || file->m_file_no_D != 3 )
      {
        if ( msg_no3 == 1 && file->m_file_no_D == 3 )
        {
          if ( iLastUsedController >= ControllerType_XInput )
            v67 = "text_manual2_part2_xbox";
          else
            v67 = "text_manual2_part2_pc";
        }
        else if ( msg_no3 == 2 && file->m_file_no_D == 3 )
        {
          if ( iLastUsedController >= ControllerType_XInput )
            v67 = "text_manual2_part3_xbox";
          else
            v67 = "text_manual2_part3_pc";
        }
        else if ( msg_no3 == 3 && file->m_file_no_D == 3 )
        {
          if ( iLastUsedController >= ControllerType_XInput )
            v67 = "text_manual2_part4_xbox";
          else
            v67 = "text_manual2_part4_pc";
        }
        else if ( msg_no3 || file->m_file_no_D != 9 )
        {
          if ( msg_no3 == 1 && file->m_file_no_D == 9 )
          {
            if ( iLastUsedController >= ControllerType_XInput )
              v67 = "text_manual3_part2_xbox";
            else
              v67 = "text_manual3_part2_pc";
          }
          else if ( msg_no3 == 2 && file->m_file_no_D == 9 )
          {
            if ( iLastUsedController >= ControllerType_XInput )
              v67 = "text_manual3_part3_xbox";
            else
              v67 = "text_manual3_part3_pc";
          }
          else if ( msg_no3 == 3 && file->m_file_no_D == 9 )
          {
            if ( iLastUsedController >= ControllerType_XInput )
              v67 = "text_manual3_part4_xbox";
            else
              v67 = "text_manual3_part4_pc";
          }
          else
          {
            if ( msg_no3 != 4 || file->m_file_no_D != 9 )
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
    qlocLocalisedText = cQlocLocalisedText::create();
    sub4242d0Ret = (wchar_t *)cQlocLocalisedText::sub_4242D0(qlocLocalisedText, v67);
    std::string::append(pInputString, sub4242d0Ret);
LABEL_121:
    v73 = 0;
    v74 = 0;
    v75 = 0;
    InitWString_xref(pDelimiter, (wchar_t *)asc_7283AC);
    StringTokenizer_Split((int *)&v73, (uint8_t *)pInputString, (uint8_t *)pDelimiter);
    StringBuffer_Clear((int)pDelimiter);
    if ( (v74 - (int)v73) / 0x1C )
    {
      v23 = (int)v73;
      msg_no7 = (v74 - (int)v73) / 0x1C;
      do
      {
        if ( *(uint32_t *)(v23 + 0x14) < 0x10u )
          v24 = (char *)v23;
        else
          v24 = *(char **)v23;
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
        RenderTextMessage((int)qlocMessageText, v24, mes_col_tbl[sscrnFile->m_msg_color_7]);
        v23 += 0x1C;
        --msg_no7;
      }
      while ( msg_no7 );
    }
    qlocMessageText3 = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText4 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText4 )
        qlocMessageText3 = cQlocMessageText::cQlocMessageText(qlocMessageText4);
      else
        qlocMessageText3 = 0;
      gQlocText = qlocMessageText3;
    }
    Menu_ProcessInput(&qlocMessageText3->field_0, COERCE_FLOAT(v87), 0, 0);
    pAddr = v73;
    if ( v73 )
    {
      std::vector<std::wstring>::_Destroy((int)v73, v74);
      operator delete(pAddr);
    }
    if ( pInputString[5] >= (void *)0x10 )
      free(pInputString[0]);
    goto LABEL_141;
  }
  msg_no2 = file->m_msg_no_4;
  if ( msg_no7 != msg_no2 || !file->m_log_flag_E && (pG->Flags_SYSTEM_0_54 & SYS_PS2_ADA_GAME) == 0 )
  {
    MessageControl::MesSet(
      &cMesCtrl,
      msg_no2 + file->m_msg_top_5,
      (int16_t)this_->word14,
      (int16_t)this_->word16,
      file->m_msg_attr_8,
      0,
      file->m_msg_color_7,
      2);
    if ( msg_no7 != file->m_msg_no_4 )
    {
      SndCall(0, 0x22u, 0, 0, 0, 0);
      goto LABEL_142;
    }
  }
LABEL_141:
  this_ = this__;
  file = sscrnFile;
LABEL_142:
  byte12 = this_->byte12;
  if ( byte12 == 1 )
    word_87B33C = 0xFFFF;
  file_no2 = file->m_file_no_D;
  if ( subScreen3->file_308->m_mission_flag_10 )
    file_no2 += 0x15;
  TplName = (uint16_t)getTplName(file->m_msg_no_4, file_no2 - 1);
  v32 = this__->field_11;
  msg_no7 = TplName;
  if ( v32 )
  {
    v33 = v32 - 1;
    if ( v33 )
    {
      if ( v33 == 1 )
      {
        if ( cDvd::ReadCheck(&Dvd, id, 0, 0, 0) && FindImageInPack(dword_87B2CC) )
        {
          *(uint16_t *)&this__->field_11 = 0;
          dword_87B2CC = 0;
        }
        else if ( word_87B33C != (uint16_t)msg_no7 )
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
      sprintf(aSsF00aTpl, "SS/___/f%02dA.tpl", file_no2);
      setLangExt3(&aSsF00aTpl[3]);
      aSsF00aTpl[0xA] = msg_no7 + 0x60;
      dvdReadNRet = DvdReadN(aSsF00aTpl, (uint32_t)subScreen3->pTplDat_208, 0, 0, 0, 0x10u);
      msg_no4 = msg_no7;
      id = dvdReadNRet;
      this__->field_11 = 2;
      word_87B33C = msg_no4;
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
    if ( word_87B33C != (uint16_t)TplName || byte12 == 1 )
      this__->field_11 = 1;
    if ( !byte12 && (uint16_t)TplName != 0xFFFF && FindImageInPack(dword_87B2CC) )
      ss_Draw_tpl((int)subScreen3->pTplDat_208, 0, dword_87B338, dword_81C4C0, (int)Screen.width, 0x150, OT_TYPE_13, 3u);
  }
  if ( file->m_log_flag_E || file->m_mission_flag_10 )
  {
    unit13 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_2);
    unit13->be_flag_0 &= ~8u;
  }
  else
  {
    unit3 = IDSystem::unitPtr(&IdSub, 0xFCu, IDC_SSCRN_CKPT_2);
    unit3->be_flag_0 |= 8u;
    v39 = file->m_msg_no_4 + 1;
    v72 = v39 / 0xA % 0xA;
    msg_num = file->m_msg_num_6;
    v71 = v39 % 0xA;
    flag = file->m_msg_num_6 < 0xAu;
    v76 = msg_num % 0xA;
    v77 = msg_num / 0xA % 0xA;
    if ( flag )
    {
      unit4 = IDSystem::unitPtr(&IdSub, 0x10u, IDC_SSCRN_CKPT_2);
      unit4->be_flag_0 &= ~8u;
      unit5 = IDSystem::unitPtr(&IdSub, 0x13u, IDC_SSCRN_CKPT_2);
      unit5->be_flag_0 &= ~8u;
      unit6 = IDSystem::unitPtr(&IdSub, 0x11u, IDC_SSCRN_CKPT_2);
      v45 = v71;
      unit6->tex_flag_8B |= 2u;
      unit6->texNo_7A = v45;
      unit7 = IDSystem::unitPtr(&IdSub, 0x12u, IDC_SSCRN_CKPT_2);
    }
    else
    {
      unit8 = IDSystem::unitPtr(&IdSub, 0x10u, IDC_SSCRN_CKPT_2);
      unit8->be_flag_0 |= 8u;
      unit9 = IDSystem::unitPtr(&IdSub, 0x13u, IDC_SSCRN_CKPT_2);
      unit9->be_flag_0 |= 8u;
      unit10 = IDSystem::unitPtr(&IdSub, 0x10u, IDC_SSCRN_CKPT_2);
      v51 = v72;
      unit10->tex_flag_8B |= 2u;
      unit10->texNo_7A = v51;
      unit11 = IDSystem::unitPtr(&IdSub, 0x11u, IDC_SSCRN_CKPT_2);
      v53 = v71;
      unit11->tex_flag_8B |= 2u;
      unit11->texNo_7A = v53;
      unit12 = IDSystem::unitPtr(&IdSub, 0x12u, IDC_SSCRN_CKPT_2);
      v55 = v77;
      unit12->tex_flag_8B |= 2u;
      unit12->texNo_7A = v55;
      unit7 = IDSystem::unitPtr(&IdSub, 0x13u, IDC_SSCRN_CKPT_2);
    }
    v47 = v76;
    unit7->tex_flag_8B |= 2u;
    unit7->texNo_7A = v47;
  }
  unit14 = IDSystem::unitPtr(&IdSub, 1u, IDC_SSCRN_CKPT_2);
  log_flag = file->m_msg_no_4 == 0;
  unit17 = unit14;
  if ( log_flag )
    unit14->be_flag_0 &= ~8u;
  else
    unit14->be_flag_0 |= 8u;
  unit15 = IDSystem::unitPtr(&IdSub, 2u, IDC_SSCRN_CKPT_2);
  unit16 = IDSystem::unitPtr(&IdSub, 3u, IDC_SSCRN_CKPT_2);
  file2 = subScreen3->file_308;
  v62 = file2->m_msg_num_6 - 1;
  log_flag = file2->m_log_flag_E;
  msg_no5 = file2->m_msg_no_4;
  msg_no7 = (int)unit16;
  if ( log_flag )
  {
    if ( msg_no5 < v62 || (cMesCtrl.m_Msg_8[0].m_state_10 & 2) == 0 )
      goto LABEL_190;
LABEL_194:
    unit15->be_flag_0 &= ~8u;
    unit16->be_flag_0 |= 8u;
    log_flag = iLastUsedController == ControllerType_XInput;
    unit16[6].texId_78 = 0xA5;
    if ( log_flag )
      keyCodeMappingTableRet = KeyCodeMappingTable(&v68, 0x10000000000000LL);
    else
      keyCodeMappingTableRet = KeyCodeMappingTable(&v69, 1);
    msg_no6 = (float *)msg_no7;
    qmemcpy(pInputString, keyCodeMappingTableRet, 0x1Cu);
    *(float *)(msg_no7 + 0x8B4) = *(float *)&pInputString[1];
    msg_no6[0x22E] = *(float *)&pInputString[3];
    msg_no6[0x22F] = *(float *)&pInputString[2];
    msg_no6[0x230] = *(float *)&pInputString[4];
    file = sscrnFile;
    goto LABEL_191;
  }
  if ( msg_no5 >= v62 )
    goto LABEL_194;
LABEL_190:
  unit15->be_flag_0 |= 8u;
  unit16->be_flag_0 &= ~8u;
LABEL_191:
  if ( file->m_log_flag_E )
    unit17->be_flag_0 &= ~8u;
}
// 36DDB0: could not find valid save-restore pair for ebp
// 36DDBC: variable 'v2' is possibly undefined

//======================================================================
// SsFileInit::SsFileInit
// FO: 0x00371A70 | RVA: 0x00372670 | VA: 0x00772670 | address: VERIFIED
// 1.1.0 FO: 0x00372B00 | RVA: 0x00373700 | VA: 0x00773700 | code: same
// called by: SubScreenTask
// call: __thiscall
//======================================================================
SsFileInit *SsFileInit::SsFileInit(SsFileInit *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 1;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(4u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsFileInit::`vftable';
  return this;
}

//======================================================================
// SsFileInit::SsFileInit_dtor_0
// FO: 0x00371AD0 | RVA: 0x003726D0 | VA: 0x007726D0 | address: VERIFIED
// 1.1.0 FO: 0x00372B60 | RVA: 0x00373760 | VA: 0x00773760 | code: same
// GameCube name: SsFileInit::~SsFileInit
// called by: nobody found
// call: __thiscall
//======================================================================
void SsFileInit::SsFileInit_dtor_0(SsFileInit *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SsFileMain::SsFileMain
// FO: 0x00371AF0 | RVA: 0x003726F0 | VA: 0x007726F0 | address: VERIFIED
// 1.1.0 FO: 0x00372B80 | RVA: 0x00373780 | VA: 0x00773780 | code: same
// called by: SubScreenTask
// call: __thiscall
//======================================================================
SsFileMain *SsFileMain::SsFileMain(SsFileMain *this)
{
  int i;

  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  this->next_C = this;
  this->maxNumChildren_4 = 5;
  this->children_8 = (Widget_SUB_SCREEN **)mem_alloc(0x14u, 0, 0, 1, 0xDu);
  for ( i = 0; i < this->maxNumChildren_4; ++i )
    this->children_8[i] = 0;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&SsFileMain::`vftable';
  return this;
}

//======================================================================
// SsFileMain::SsFileMain_dtor_0
// FO: 0x00371B50 | RVA: 0x00372750 | VA: 0x00772750 | address: VERIFIED
// 1.1.0 FO: 0x00372BE0 | RVA: 0x003737E0 | VA: 0x007737E0 | code: same
// GameCube name: SsFileMain::~SsFileMain
// called by: nobody found
// call: __thiscall
//======================================================================
void SsFileMain::SsFileMain_dtor_0(SsFileMain *this)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
}

//======================================================================
// SsFileInit::SsFileInit_dtor
// FO: 0x00372A20 | RVA: 0x00373620 | VA: 0x00773620 | address: VERIFIED
// 1.1.0 FO: 0x00373AB0 | RVA: 0x003746B0 | VA: 0x007746B0 | code: same
// GameCube name: SsFileInit::~SsFileInit
// called by: nobody found
// call: __thiscall
//======================================================================
SsFileInit *SsFileInit::SsFileInit_dtor(SsFileInit *this, char a2)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

//======================================================================
// SsFileMain::SsFileMain_dtor
// FO: 0x00372A60 | RVA: 0x00373660 | VA: 0x00773660 | address: VERIFIED
// 1.1.0 FO: 0x00373AF0 | RVA: 0x003746F0 | VA: 0x007746F0 | code: same
// GameCube name: SsFileMain::~SsFileMain
// called by: nobody found
// call: __thiscall
//======================================================================
SsFileMain *SsFileMain::SsFileMain_dtor(SsFileMain *this, char a2)
{
  Widget_SUB_SCREEN **children;

  children = this->children_8;
  this->__vftable = (Widget_SUB_SCREEN_vtbl *)&Widget<SUB_SCREEN>::`vftable';
  Mem_free(children);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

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

