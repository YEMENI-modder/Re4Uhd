// st2/r22c.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 59 | FO 0x0043EFC0 .. 0x006FF4D0

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_72BFA8[43] = // EXE VA 0x00B2A9B0 (1.1.0: 0x00B2BFA8) VERIFIED
{
  50,
  100,
  10,
  25,
  0,
  50,
  200,
  20,
  50,
  0,
  -1000,
  -1000,
  -1000,
  -1000,
  0,
  500,
  500,
  100,
  100,
  0,
  -1000,
  -1000,
  -1000,
  -1000,
  0,
  50,
  100,
  10,
  25,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
_UNKNOWN unk_820EA8; // weak | EXE VA 0x00C1D640 (1.1.0: 0x00C20EA8) VERIFIED
_UNKNOWN unk_821448; // weak | EXE VA 0x00C1DBE0 (1.1.0: 0x00C21448) VERIFIED
_UNKNOWN unk_821CF0; // weak | EXE VA 0x00C1E488 (1.1.0: 0x00C21CF0) VERIFIED
_UNKNOWN unk_8222F8; // weak | EXE VA 0x00C1EA90 (1.1.0: 0x00C222F8) VERIFIED
_UNKNOWN unk_822C28; // weak | EXE VA 0x00C1F3C0 (1.1.0: 0x00C22C28) VERIFIED
_UNKNOWN unk_8234B8; // weak | EXE VA 0x00C1FC50 (1.1.0: 0x00C234B8) VERIFIED
_UNKNOWN unk_8240B0; // weak | EXE VA 0x00C20848 (1.1.0: 0x00C240B0) VERIFIED
_UNKNOWN unk_824C78; // weak | EXE VA 0x00C21410 (1.1.0: 0x00C24C78) VERIFIED
_UNKNOWN *off_824D80 = &unk_DD00DC; // weak | EXE VA 0x00C21518 (1.1.0: 0x00C24D80) VERIFIED
ITEM_ID word_824DB0[2] = { 4059u, 16585u }; // weak | EXE VA 0x00C21548 (1.1.0: 0x00C24DB0) VERIFIED
float flt_824DB4 = 1.5707964; // weak | EXE VA 0x00C2154C (1.1.0: 0x00C24DB4) VERIFIED
char aId22cDat[] = "___/id22c.dat"; // idb | EXE VA 0x00C22310 (1.1.0: 0x00C25B78) LIKELY
int pData[15] = { 0, 3, 2200, 3500, -37500, 0, 3, -2200, 3500, -37500, 30, 1, 0, 0, 0 }; // EXE VA 0x00C22324 (1.1.0: 0x00C25B8C) VERIFIED
int dword_825BC8 = 4; // idb | EXE VA 0x00C22360 (1.1.0: 0x00C25BC8) VERIFIED
int (*funcs_845200[5])() = { &shootInit, &shootReady, &shootMain, &shootResult, &shootEnd }; // weak | EXE VA 0x00C22364 (1.1.0: 0x00C25BCC) VERIFIED
R22C_WORK *g_R22c_work; // EXE VA 0x00C78CA4 (1.1.0: 0x00C7C524) VERIFIED
float flt_87C528; // weak | EXE VA 0x00C78CA8 (1.1.0: 0x00C7C528) VERIFIED

//======================================================================
// R22C_WORK::itemSave
// FO: 0x0043EFC0 | RVA: 0x0043FBC0 | VA: 0x0083FBC0 | address: VERIFIED
// 1.1.0 FO: 0x004401E0 | RVA: 0x00440DE0 | VA: 0x00840DE0 | code: same
// called by: R22C_WORK::weaponSelect, r22c_talkWepMan
// call: __thiscall
//======================================================================
int16_t R22C_WORK::itemSave(R22C_WORK *this)
{
  uint32_t saveDataSizeRet;
  int16_t *memAllocRet;
  int16_t result;

  this->wepNo_44 = pG->weapon_no_4FC0;
  this->wepType_45 = pG->weapon_type_4FC1;
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  SceAtSetEnable(9u, 0);
  cEmDoor::setNormal((cEmDoor *)this->cEmDoor0_58);
  cEmDoor::setNormal((cEmDoor *)this->cEmDoor1_5C);
  saveDataSizeRet = cItemMgr::saveDataSize(&ItemMgr);
  memAllocRet = (int16_t *)mem_alloc(saveDataSizeRet, 0, 0, 1, 0xDu);
  this->pointer_50 = memAllocRet;
  if ( memAllocRet )
  {
    result = cItemMgr::save(&ItemMgr, (uint16_t *)memAllocRet);
    *(uint32_t *)&this->field_54 = SubScreenWk.board_size_2AA;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "ITEM BACKUP FAILED.");
  }
  return result;
}

//======================================================================
// r22c_getBonus
// FO: 0x0043F080 | RVA: 0x0043FC80 | VA: 0x0083FC80 | address: VERIFIED
// 1.1.0 FO: 0x004402A0 | RVA: 0x00440EA0 | VA: 0x00840EA0 | code: same
// called by: r22c_gameEnd
//======================================================================
char r22c_getBonus()
{
  int v0;
  int v1;
  int v2;
  int v3;
  int v4;
  int v5;
  uint16_t numRet;
  int v7;
  int v8;

  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R22C_BONUS_1) == 0 )
  {
    v0 = 0;
    v1 = 0;
    do
    {
      if ( cItemMgr::num_0(&ItemMgr, v0 + 0xDC) )
        ++v1;
      ++v0;
    }
    while ( v0 < 5 );
    if ( cItemMgr::num_0(&ItemMgr, ITEM_BOTTLE_CAP_21) )
      ++v1;
    if ( v1 == 6 )
    {
      pG->Flags_SCENARIO_1_52D0[0] |= SCF_R22C_BONUS_1;
      SceMesSet(
        0xEu,
        0,
        1,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      SceAtExecute(0x80u);
      while ( !SceAtItemFlgCk_0(0x80u) )
        SceSleep(1u);
    }
  }
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R22C_BONUS_2) == 0 )
  {
    v2 = 0;
    v3 = 0;
    do
    {
      if ( cItemMgr::num_0(&ItemMgr, v2 + 0xE1) )
        ++v3;
      ++v2;
    }
    while ( v2 < 5 );
    if ( cItemMgr::num_0(&ItemMgr, ITEM_BOTTLE_CAP_22) )
      ++v3;
    if ( v3 == 6 )
    {
      pG->Flags_SCENARIO_1_52D0[0] |= SCF_R22C_BONUS_2;
      SceMesSet(
        0xFu,
        0,
        1,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      SceAtExecute(0x81u);
      while ( !SceAtItemFlgCk_0(0x81u) )
        SceSleep(1u);
    }
  }
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R22C_BONUS_3) == 0 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      if ( cItemMgr::num_0(&ItemMgr, v4 + 0xE6) )
        ++v5;
      ++v4;
    }
    while ( v4 < 5 );
    if ( cItemMgr::num_0(&ItemMgr, ITEM_BOTTLE_CAP_23) )
      ++v5;
    if ( v5 == 6 )
    {
      pG->Flags_SCENARIO_1_52D0[0] |= SCF_R22C_BONUS_3;
      SceMesSet(
        0x10u,
        0,
        1,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      SceAtExecute(0x82u);
      while ( !SceAtItemFlgCk_0(0x82u) )
        SceSleep(1u);
    }
  }
  LOBYTE(numRet) = (uint8_t)pG;
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R22C_BONUS_4) == 0 )
  {
    v7 = 0;
    v8 = 0;
    do
    {
      if ( cItemMgr::num_0(&ItemMgr, v7 + 0xEB) )
        ++v8;
      ++v7;
    }
    while ( v7 < 5 );
    numRet = cItemMgr::num_0(&ItemMgr, ITEM_BOTTLE_CAP_24);
    if ( numRet )
      ++v8;
    if ( v8 == 6 )
    {
      pG->Flags_SCENARIO_1_52D0[0] |= SCF_R22C_BONUS_4;
      SceMesSet(
        0x11u,
        0,
        1,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      SceAtExecute(0x83u);
      for ( LOBYTE(numRet) = SceAtItemFlgCk_0(0x83u); !(uint8_t)numRet; LOBYTE(numRet) = SceAtItemFlgCk_0(0x83u) )
        SceSleep(1u);
    }
  }
  return numRet;
}

//======================================================================
// shootReady
// FO: 0x0043F430 | RVA: 0x00440030 | VA: 0x00840030 | address: VERIFIED
// 1.1.0 FO: 0x00440650 | RVA: 0x00441250 | VA: 0x00841250 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
void shootReady()
{
  R22C_WORK *r22c;
  uint32_t v1;

  r22c = g_R22c_work;
  g_R22c_work->field_4 = pG->deltaTime_70 + g_R22c_work->field_4;
  if ( r22c->field_4 > 60.0 )
  {
    r22c->field_4 = 0.0;
    r22c->gameStage_0 = 2;
  }
  v1 = r22c->field_1C;
  if ( v1 == 2 && r22c->field_20 == 2
    || v1 == 3 && r22c->field_20 == 2
    || v1 == 4 && (r22c->field_20 == 1 || r22c->field_20 == 2) )
  {
    pG->Flags_ROOM_0_174[0] |= 0x10000000u;
  }
  else
  {
    pG->Flags_ROOM_0_174[0] &= ~0x10000000u;
  }
}

//======================================================================
// shootEnd
// FO: 0x0043F4D0 | RVA: 0x004400D0 | VA: 0x008400D0 | address: VERIFIED
// 1.1.0 FO: 0x004406F0 | RVA: 0x004412F0 | VA: 0x008412F0 | code: same
// called by: nobody found
//======================================================================
void shootEnd()
{
  SndStrReq_0(g_R22c_work->soundIdx_60, 4, 0x3C, 0);
  pG->Flags_STATUS_0_501C[0] &= ~STA_CARD_ACCESS;
  cLightMgr::onKind(&LightMgr, 1u);
  cLightMgr::offKind(&LightMgr, 2u);
  pG->Flags_STOP_0_170 &= ~SPF_KEY;
  pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
  pG->Flags_ROOM_0_174[0] &= ~0x8000000u;
  SceAtSetEnable(0, 1);
  SceAtSetEnable(9u, 0);
  cEmDoor::setNormal((cEmDoor *)g_R22c_work->cEmDoor0_58);
  cEmDoor::setNormal((cEmDoor *)g_R22c_work->cEmDoor1_5C);
  SceAtSetEnable(0xAu, 0);
  SceExit();
}

//======================================================================
// isWepmanAlive
// FO: 0x0043F5B0 | RVA: 0x004401B0 | VA: 0x008401B0 | address: VERIFIED
// 1.1.0 FO: 0x004407D0 | RVA: 0x004413D0 | VA: 0x008413D0 | code: same
// called by: r22cSetWepMan, r22c_checkExitDoor
//======================================================================
bool isWepmanAlive()
{
  uint32_t v0;

  switch ( g_R22c_work->field_1C )
  {
    case 2:
      v0 = 1;
      break;
    case 3:
      v0 = 2;
      break;
    case 4:
      v0 = 3;
      break;
    default:
      v0 = 0;
      break;
  }
  return ((0x80000000 >> (v0 & 0x1F)) & cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[v0 >> 5]) == 0;
}
// 44140C: conditional instruction was optimized away because esi.4<4u

//======================================================================
// setWepmanKilled
// FO: 0x0043F650 | RVA: 0x00440250 | VA: 0x00840250 | address: VERIFIED
// 1.1.0 FO: 0x00440870 | RVA: 0x00441470 | VA: 0x00841470 | code: same
// called by: r22cSetWepMan
//======================================================================
void setWepmanKilled()
{
  uint32_t v0;
  ROOM_SAVE_DATA *RoomSavePtr;

  switch ( g_R22c_work->field_1C )
  {
    case 2:
      v0 = 1;
      break;
    case 3:
      v0 = 2;
      break;
    case 4:
      v0 = 3;
      break;
    default:
      v0 = 0;
      break;
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[v0 >> 5] |= 0x80000000 >> (v0 & 0x1F);
  SceAtSetEnable(1u, 0);
  SceAtSetEnable(0, 0);
}
// 4414AC: conditional instruction was optimized away because esi.4<4u

//======================================================================
// ResultScreen::read
// FO: 0x0043F710 | RVA: 0x00440310 | VA: 0x00840310 | address: VERIFIED
// 1.1.0 FO: 0x00440930 | RVA: 0x00441530 | VA: 0x00841530 | code: changed
// 1.0.6 code: src_106/st2/r22c.cpp
// called by: R22cInit
// call: __thiscall
//======================================================================
void ResultScreen::read(ResultScreen *this)
{
  int dvdReadNRet;
  uint32_t addr;

  setLangExt3(aId22cDat);
  dvdReadNRet = DvdReadN("SS/___/id22c.dat", 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, dvdReadNRet, 0, 0, &addr);
  this->id22c_dat_data_4 = (char *)addr;
  switch ( aId22cDat[1] )
  {
    case 'e':
      __GXLoadImagePack(0x2A000003, 0);
      break;
    case 'h':
      if ( aId22cDat[2] == 0x74 )
      {
        __GXLoadImagePack(0x2A000006, 0);
      }
      else if ( aId22cDat[2] == 0x73 )
      {
        __GXLoadImagePack(0x2A000009, 0);
      }
      break;
    case 'n':
      __GXLoadImagePack(0x2A000001, 0);
      break;
    case 'p':
      __GXLoadImagePack(0x2A000000, 0);
      break;
    case 'r':
      __GXLoadImagePack(0x2A000002, 0);
      break;
    case 's':
      __GXLoadImagePack(0x2A000005, 0);
      break;
    case 't':
      __GXLoadImagePack(0x2A000004, 0);
      break;
    default:
      return;
  }
}

//======================================================================
// ResultScreen::reloadtime
// FO: 0x0043F860 | RVA: 0x00440460 | VA: 0x00840460 | address: VERIFIED
// 1.1.0 FO: 0x00440AD0 | RVA: 0x004416D0 | VA: 0x008416D0 | code: same
// called by: shootMain
// call: __thiscall
//======================================================================
void ResultScreen::reloadtime(ResultScreen *this)
{
  IdTexRelease((TEX_OWNER)6);
  IdTexDataLoad((uint32_t)&this->id22c_dat_data_4[*((uint32_t *)this->id22c_dat_data_4 + 8)], (TEX_OWNER)6);
  IDSystem::kill(&IdSys, 0xFFu, IDC_EVENT);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)&this->id22c_dat_data_4[*((uint32_t *)this->id22c_dat_data_4 + 7)],
    0xFFu,
    IDC_EVENT,
    0x13u,
    6u,
    0);
}

//======================================================================
// ResultScreen::highscore
// FO: 0x0043F8D0 | RVA: 0x004404D0 | VA: 0x008404D0 | address: VERIFIED
// 1.1.0 FO: 0x00440B40 | RVA: 0x00441740 | VA: 0x00841740 | code: same
// called by: r22c_checkShootingScore
// call: __thiscall
//======================================================================
void ResultScreen::highscore(ResultScreen *this, int a2)
{
  int v3;
  int v4;
  int v5;
  int i;
  ID_UNIT *unit;
  uint8_t v8;
  char v9;
  uint32_t v10[7];

  IdTexRelease((TEX_OWNER)4);
  IDSystem::roomInit(&IdSys);
  IdTexDataLoad((uint32_t)&this->id22c_dat_data_4[*((uint32_t *)this->id22c_dat_data_4 + 4)], (TEX_OWNER)7);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)&this->id22c_dat_data_4[*((uint32_t *)this->id22c_dat_data_4 + 6)],
    0xFFu,
    IDC_TITLE,
    0x13u,
    6u,
    0);
  v10[1] = a2 / 0xA % 0xA;
  v3 = a2 / 0xA / 0xA;
  v10[2] = v3 % 0xA;
  v3 /= 0xA;
  v10[3] = v3 % 0xA;
  v3 /= 0xA;
  v10[0] = a2 % 0xA;
  v10[4] = v3 % 0xA;
  v4 = v3 / 0xA;
  v5 = v3 / 0xA / 0xA;
  v10[5] = v4 - 0xA * v5;
  v10[6] = v5 % 0xA;
  v9 = 0;
  for ( i = 6; i >= 0; --i )
  {
    unit = IDSystem::unitPtr(&IdSys, i + 1, IDC_TITLE);
    if ( v9 || v10[i] || !i )
    {
      v8 = v10[i];
      unit->be_flag_0 |= 8u;
      unit->tex_flag_8B |= 2u;
      v9 = 1;
      unit->texNo_7A = v8;
    }
    else
    {
      unit->be_flag_0 &= ~8u;
    }
  }
}

//======================================================================
// ResultScreen::quit
// FO: 0x0043FAC0 | RVA: 0x004406C0 | VA: 0x008406C0 | address: VERIFIED
// 1.1.0 FO: 0x00440D30 | RVA: 0x00441930 | VA: 0x00841930 | code: same
// called by: shootResult
//======================================================================
void ResultScreen::quit()
{
  Cockpit::roomInit(&Cckpt);
  Cockpit::move(&Cckpt);
}

//======================================================================
// ScoreClear
// FO: 0x0043FAE0 | RVA: 0x004406E0 | VA: 0x008406E0 | address: VERIFIED
// 1.1.0 FO: 0x00440D50 | RVA: 0x00441950 | VA: 0x00841950 | code: same
// called by: nobody found
//======================================================================
void ScoreClear()
{
  R22C_WORK *r22c;

  r22c = g_R22c_work;
  g_R22c_work->field_frameTimeRelated_DC[0] = 0.0;
  r22c->field_frameTimeRelated_DC[1] = 0.0;
  r22c->field_frameTimeRelated_DC[2] = 0.0;
  r22c->field_frameTimeRelated_DC[3] = 0.0;
  r22c->field_frameTimeRelated_DC[4] = 0.0;
  r22c->field_frameTimeRelated_DC[5] = 0.0;
  r22c->field_frameTimeRelated_DC[6] = 0.0;
  r22c->field_frameTimeRelated_DC[7] = 0.0;
  IDSystem::roomInit(&r22c->idSystem_84);
}

//======================================================================
// ScoreMove
// FO: 0x0043FB40 | RVA: 0x00440740 | VA: 0x00840740 | address: VERIFIED
// 1.1.0 FO: 0x00440DB0 | RVA: 0x004419B0 | VA: 0x008419B0 | code: same
// called by: r22c_startShootingGame
//======================================================================
void ScoreMove()
{
  double v0;
  R22C_WORK *r22c;
  double v2;
  GLOBAL_WK *game;
  int v4;
  int v5;
  double v6;
  double v7;
  double v8;
  double v9;
  float v10;
  float deltaTime;

  v0 = 0.0;
  r22c = g_R22c_work;
  v2 = 0.0;
  game = pG;
  v4 = 0;
  v5 = 0xDC;
  while ( 1 )
  {
    v7 = v2;
    v8 = v0;
    v9 = v7;
    *(float *)(&r22c->gameStage_0 + v5) = v8 >= *(float *)(&r22c->gameStage_0 + v5)
                                      ? v8
                                      : *(float *)(&r22c->gameStage_0 + v5) - game->deltaTime_70;
    game = pG;
    v10 = pG->deltaTime_70 + v9;
    if ( v10 > (double)*(float *)(&r22c->gameStage_0 + v5) )
    {
      deltaTime = v9 - pG->deltaTime_70;
      if ( deltaTime < (double)*(float *)(&r22c->gameStage_0 + v5) )
      {
        IDSystem::kill(&r22c->idSystem_84, 0xFFu, (ID_CLASS)(v4 + 0x40));
        v9 = 0.0;
        r22c = g_R22c_work;
        v8 = 0.0;
        game = pG;
      }
    }
    v5 += 4;
    ++v4;
    if ( v5 >= 0xFC )
      break;
    v6 = v8;
    v2 = v9;
    v0 = v6;
  }
  IDSystem::move(&r22c->idSystem_84);
  IDSystem::trans(&g_R22c_work->idSystem_84);
}

//======================================================================
// r22c_ScoreSet
// FO: 0x0043FC40 | RVA: 0x00440840 | VA: 0x00840840 | address: VERIFIED
// 1.1.0 FO: 0x00440EB0 | RVA: 0x00441AB0 | VA: 0x00841AB0 | code: same
// called by: R22cHitMark, r22c_FireWorks
//======================================================================
void r22c_ScoreSet(Vec *vec2)
{
  int v1;
  R22C_WORK *r22c;
  GLOBAL_WK *game;
  int v4;
  int v5;
  float *field_frameTimeRelated;
  double v7;
  ID_CLASS classNo;
  ID_UNIT *unit;
  ID_UNIT *unit2;
  R22C_WORK *r22c2;
  ID_UNIT *unit3;
  int v13;
  int i;
  int v15;
  uint8_t *v16;
  ID_UNIT *unit4;
  uint8_t v18;
  float v19;
  float v20;
  float v21;
  float deltaTime;
  int v23;
  Vec pos2d;
  uint32_t v25[3];
  int v26;

  r22c = g_R22c_work;
  game = pG;
  v4 = v1;
  v5 = 0;
  field_frameTimeRelated = g_R22c_work->field_frameTimeRelated_DC;
  v21 = pG->deltaTime_70 + 0.0;
  v7 = v21;
  while ( 1 )
  {
    if ( *field_frameTimeRelated < v7 )
    {
      deltaTime = 0.0 - pG->deltaTime_70;
      if ( deltaTime < (double)*field_frameTimeRelated )
        break;
    }
    ++v5;
    ++field_frameTimeRelated;
    if ( v5 >= 8 )
      return;
  }
  if ( v5 >= 0 )
  {
    g_R22c_work->field_frameTimeRelated_DC[v5] = 30.0;
    classNo = v5 + 0x40;
    r22c->field_frameTimeRelated_DC[v5] = 1.0 - game->deltaTime_70 + 30.0;
    IDSystem::set(
      &r22c->idSystem_84,
      (ID_FILE_HEADER *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      0xFFu,
      (ID_CLASS)(v5 + 0x40),
      0x13u,
      6u,
      0);
    unit = IDSystem::unitPtr(&g_R22c_work->idSystem_84, 0, classNo);
    GetScreenPos(*vec2, &pos2d);
    v19 = pos2d.x - 256.0;
    pos2d.x = v19 * 1.25;
    v20 = pos2d.y - 224.0;
    pos2d.y = v20 * -1.071428537368774;
    unit->pos0_94 = pos2d;
    unit2 = IDSystem::unitPtr(&g_R22c_work->idSystem_84, 0xFEu, classNo);
    if ( v4 >= 0 )
    {
      unit2->be_flag_0 |= 8u;
    }
    else
    {
      r22c2 = g_R22c_work;
      unit2->be_flag_0 &= ~8u;
      unit3 = IDSystem::unitPtr(&r22c2->idSystem_84, 0xFDu, classNo);
      unit->col0_R_EC = unit3->col0_R_EC;
      unit->col0_G_ED = unit3->col0_G_ED;
      unit->col0_B_EE = unit3->col0_B_EE;
      unit->col0_A_EF = unit3->col0_A_EF;
      v4 = -v4;
    }
    v25[1] = v4 / 0xA % 0xA;
    v25[2] = v4 / 0xA / 0xA % 0xA;
    v26 = v4 / 0xA / 0xA / 0xA % 0xA;
    v25[0] = v4 % 0xA;
    v13 = 0;
    for ( i = 3; i >= 0; --i )
    {
      if ( v25[i] )
        break;
      ++v13;
    }
    v23 = 3;
    v15 = 3 - v13;
    v16 = (uint8_t *)(&v26 - v13);
    do
    {
      unit4 = IDSystem::unitPtr(&g_R22c_work->idSystem_84, v23 + 1, classNo);
      if ( v15 < 0 )
      {
        unit4->be_flag_0 &= ~8u;
      }
      else
      {
        v18 = *v16;
        unit4->tex_flag_8B = 2;
        unit4->texNo_7A = v18;
      }
      v16 += 0xFFFFFFFC;
      --v15;
      --v23;
    }
    while ( v23 >= 0 );
  }
}
// 441AD7: variable 'v1' is possibly undefined

//======================================================================
// r22c_BirdsFly
// FO: 0x0043FFA0 | RVA: 0x00440BA0 | VA: 0x00840BA0 | address: VERIFIED
// 1.1.0 FO: 0x00441210 | RVA: 0x00441E10 | VA: 0x00841E10 | code: same
// address taken by: R22cHitEffect
//======================================================================
void r22c_BirdsFly()
{
  int i;

  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NONE, 0x3Fu, 0, 0);
  g_R22c_work->curSoundHandle_70 = SndCall(6u, 0xEu, 0, 0, 0, 0);
  for ( i = 0; i < 0x1E0; ++i )
  {
    SceSleep(1u);
    if ( g_R22c_work->gameStage_0 != 2 )
      break;
  }
  SndStop(g_R22c_work->curSoundHandle_70, 0);
  SndCall(6u, 0xFu, 0, 0, 0, 0);
  g_R22c_work->SCE_TASK_ptr_74 = 0;
}

//======================================================================
// r22c_BeeFly
// FO: 0x00440050 | RVA: 0x00440C50 | VA: 0x00840C50 | address: VERIFIED
// 1.1.0 FO: 0x004412C0 | RVA: 0x00441EC0 | VA: 0x00841EC0 | code: same
// address taken by: R22cHitEffect
//======================================================================
void r22c_BeeFly()
{
  int i;

  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NONE, 0x3Fu, 0, 0);
  g_R22c_work->curSoundHandle_70 = SndCall(6u, 0x10u, 0, 0, 0, 0);
  for ( i = 0; i < 0x4B0; ++i )
  {
    SceSleep(1u);
    if ( g_R22c_work->gameStage_0 != 2 )
      break;
  }
  SndStop(g_R22c_work->curSoundHandle_70, 0);
  SndCall(6u, 0x11u, 0, 0, 0, 0);
  g_R22c_work->SCE_TASK_ptr_74 = 0;
}

//======================================================================
// r22c_FireWorks
// FO: 0x00440100 | RVA: 0x00440D00 | VA: 0x00840D00 | address: VERIFIED
// 1.1.0 FO: 0x00441370 | RVA: 0x00441F70 | VA: 0x00841F70 | code: same
// address taken by: R22cHitEffect
//======================================================================
void r22c_FireWorks()
{
  int i;
  Vec vec2;

  vec2.x = 1000.0;
  vec2.y = 3000.0;
  vec2.z = -25200.0;
  r22c_ScoreSet(&vec2);
  g_R22c_work->field_10 += 0x12C;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NONE, 0x3Fu, 0, 0);
  g_R22c_work->curSoundHandle_70 = SndCall(6u, 0x12u, 0, 0, 0, 0);
  for ( i = 0; i < 0x1A4; ++i )
  {
    SceSleep(1u);
    if ( g_R22c_work->gameStage_0 != 2 )
      break;
  }
  SndCall(6u, 0x13u, 0, 0, 0, 0);
  g_R22c_work->SCE_TASK_ptr_74 = 0;
}

//======================================================================
// r22c_checkShootingScore
// FO: 0x004401F0 | RVA: 0x00440DF0 | VA: 0x00840DF0 | address: VERIFIED
// 1.1.0 FO: 0x00441460 | RVA: 0x00442060 | VA: 0x00842060 | code: same
// address taken by: R22cInit
//======================================================================
void r22c_checkShootingScore()
{
  SceEventStart(0);
  SceAtSetEnable(7u, 0);
  CameraControl::CutCall(&CamCtrl, 4);
  SceSleep(0x23u);
  ResultScreen::highscore(&g_R22c_work->resultScreen_7C, pG->shootingScore_8458[0]);
  SceSleep(0xAu);
  SndCall(6u, 0x17u, 0, 0, 0, 0);
  while ( !JoyButtonOnCheck_mb(1, JOY_A|JOY_B) )
  {
    if ( KeyTrgCheck_0(KEY_CANCEL|KEY_A) )
      break;
    SceSleep(1u);
  }
  Cockpit::roomInit(&Cckpt);
  Cockpit::move(&Cckpt);
  SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceAtSetEnable(7u, 1);
  SceEventEnd(0);
}

//======================================================================
// R22C_WORK::itemCheck
// FO: 0x00440310 | RVA: 0x00440F10 | VA: 0x00840F10 | address: VERIFIED
// 1.1.0 FO: 0x00441580 | RVA: 0x00442180 | VA: 0x00842180 | code: same
// called by: R22C_WORK::weaponSelect, r22c_gameEnd, r22c_talkWepMan
// call: __stdcall
//======================================================================
void R22C_WORK::itemCheck()
{
  int v0;

  v0 = 0;
  g_R22c_work->itemFlags_6C = 0;
  if ( cItemMgr::num_0(&ItemMgr, ITEM_PEDESTAL) )
  {
    g_R22c_work->itemFlags_6C |= 0x80000000;
    do
    {
      if ( cItemMgr::num_0(&ItemMgr, v0 + 0xDC) )
        g_R22c_work->itemFlags_6C |= 1 << v0;
      ++v0;
    }
    while ( v0 < 0x18 );
  }
  if ( cItemMgr::num_0(&ItemMgr, ITEM_FILE_14) )
    g_R22c_work->itemFlags_6C |= 0x40000000u;
}

//======================================================================
// R22C_WORK::itemCopy
// FO: 0x004403B0 | RVA: 0x00440FB0 | VA: 0x00840FB0 | address: VERIFIED
// 1.1.0 FO: 0x00441620 | RVA: 0x00442220 | VA: 0x00842220 | code: same
// called by: R22C_WORK::weaponSelect, r22c_gameEnd, r22c_talkWepMan
// call: __stdcall
//======================================================================
void R22C_WORK::itemCopy()
{
  int i;

  if ( (g_R22c_work->itemFlags_6C & 0x80000000) != 0 )
    cItemMgr::get(&ItemMgr, ITEM_PEDESTAL, 0);
  for ( i = 0; i < 0x18; ++i )
  {
    if ( ((1 << i) & g_R22c_work->itemFlags_6C) != 0 )
      cItemMgr::get(&ItemMgr, i + 0xDC, 1u);
  }
  if ( (g_R22c_work->itemFlags_6C & 0x40000000) != 0 )
    cItemMgr::get(&ItemMgr, ITEM_FILE_14, 0);
}

//======================================================================
// r22c_AshleyCtrl
// FO: 0x00440440 | RVA: 0x00441040 | VA: 0x00841040 | address: VERIFIED
// 1.1.0 FO: 0x004416B0 | RVA: 0x004422B0 | VA: 0x008422B0 | code: same
// address taken by: R22cInit
//======================================================================
void r22c_AshleyCtrl()
{
  cSubChar *partner;
  Vec newPos;

  SceSleep(1u);
  if ( pSUB )
  {
    SubCharCtrl(SCC_STOP, 1u);
    newPos.x = -1600.0;
    newPos.y = 0.0;
    newPos.z = -270.0;
    partner = pSUB;
    cModel::setPos(pSUB, &newPos);
    newPos.x = 0.0;
    newPos.y = 3.0;
    newPos.z = 0.0;
    cModel::setAng(partner, &newPos);
    cAtariInfo::setPriority(&pSUB->atari_2B4, PRI_LV1);
    while ( 1 )
    {
      newPos.x = -1600.0;
      newPos.y = 0.0;
      newPos.z = -270.0;
      cModel::setPos(pSUB, &newPos);
      cAtariInfo::setPriority(&pSUB->atari_2B4, PRI_LV1);
      SceSleep(1u);
    }
  }
}

//======================================================================
// cCap::clear
// FO: 0x00440560 | RVA: 0x00441160 | VA: 0x00841160 | address: VERIFIED
// 1.1.0 FO: 0x004417D0 | RVA: 0x004423D0 | VA: 0x008423D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int cCap::clear(uint32_t *this)
{
  *this = 0;
  *(this + 1) = 0;
  *(this + 2) = 0;
  *(this + 3) = 0;
  *(this + 4) = 0;
  *(this + 5) = 0;
  *(this + 6) = 0;
  *(this + 7) = 0;
  *(this + 8) = 0;
  *(this + 9) = 0;
  *(this + 0xA) = 0;
  *(this + 0xB) = 0;
  *(this + 0xC) = 0;
  *(this + 0xD) = 0;
  *(this + 0xE) = 0;
  *(this + 0xF) = 0;
  *(this + 0x10) = 0;
  *(this + 0x11) = 0;
  *(this + 0x12) = 0;
  *(this + 0x13) = 0;
  *(this + 0x14) = 0;
  *(this + 0x15) = 0;
  *(this + 0x16) = 0;
  *(this + 0x17) = 0;
  return 0;
}

//======================================================================
// cCap::num
// FO: 0x004405C0 | RVA: 0x004411C0 | VA: 0x008411C0 | address: VERIFIED
// 1.1.0 FO: 0x00441830 | RVA: 0x00442430 | VA: 0x00842430 | code: same
// called by: cCap::getCapNum
// call: __thiscall
//======================================================================
int cCap::num(uint32_t *this, int a2)
{
  int v2;

  v2 = a2;
  if ( a2 < 1 || a2 > 0x18 )
  {
    cLog::err_nullsubver(0, 0, "cCap::num(%d) ARG ERR", a2);
    v2 = 1;
  }
  return cItemMgr::num_0(&ItemMgr, v2 + 0xDB) + *(this + v2 - 1);
}

//======================================================================
// cCap::selectCapRand
// FO: 0x00440620 | RVA: 0x00441220 | VA: 0x00841220 | address: VERIFIED
// 1.1.0 FO: 0x00441890 | RVA: 0x00442490 | VA: 0x00842490 | code: same
// GameCube name: getCap
// called by: cCap::check
// call: __thiscall
//======================================================================
int cCap::selectCapRand(uint32_t *this, int a2, int a3, int a4, int a5, int a6)
{
  int v6;
  int v7;
  int v8;
  uint32_t v11[5];

  v11[0] = a2;
  v11[1] = a3;
  v11[2] = a4;
  v11[3] = a5;
  v11[4] = a6;
  v6 = 0;
  v7 = Rnd() % 5;
  while ( 1 )
  {
    v8 = v11[(v6 + v7) % 5];
    if ( !cItemMgr::num_0(&ItemMgr, v8 + 0xDB) && !*(this + v8 - 1) )
      break;
    if ( ++v6 >= 5 )
      return 0;
  }
  return v11[(v6 + v7) % 5];
}

//======================================================================
// cCap::getCapNum
// FO: 0x00440710 | RVA: 0x00441310 | VA: 0x00841310 | address: VERIFIED
// 1.1.0 FO: 0x00441980 | RVA: 0x00442580 | VA: 0x00842580 | code: same
// called by: R22C_WORK::selectGame, cCap::checkAllCap
// call: __thiscall
//======================================================================
int cCap::getCapNum(uint32_t *this, int a2)
{
  int v2;
  int result;
  int v4;
  int v5;
  int v7;

  switch ( a2 )
  {
    case 2:
      v2 = 6;
      break;
    case 3:
      v2 = 0xB;
      break;
    case 4:
      v2 = 0x10;
      break;
    default:
      v2 = 1;
      break;
  }
  result = 0;
  v4 = v2 + 5;
  v7 = 0;
  if ( !__OFSUB__(v2, v2 + 5) )
  {
    do
    {
      v5 = v2;
      if ( v2 < 1 || v2 > 0x18 )
      {
        cLog::err_nullsubver(0, 0, "cCap::num(%d) ARG ERR", v2);
        v5 = 1;
      }
      if ( cItemMgr::num_0(&ItemMgr, v5 + 0xDB) + *(this + v5 - 1) )
        ++v7;
      ++v2;
    }
    while ( v2 < v4 );
    return v7;
  }
  return result;
}

//======================================================================
// cCap::checkAllCap
// FO: 0x004407D0 | RVA: 0x004413D0 | VA: 0x008413D0 | address: VERIFIED
// 1.1.0 FO: 0x00441A40 | RVA: 0x00442640 | VA: 0x00842640 | code: same
// called by: ResultScreen::init, shootResult
// call: __thiscall
//======================================================================
bool cCap::checkAllCap(uint32_t *this, int a2)
{
  int v4;

  if ( cCap::getCapNum(this, a2) != 5 )
    return 0;
  switch ( a2 )
  {
    case 2:
      v4 = 0x16;
      break;
    case 3:
      v4 = 0x17;
      break;
    case 4:
      v4 = 0x18;
      break;
    default:
      v4 = 0x15;
      break;
  }
  return cItemMgr::num_0(&ItemMgr, v4 + 0xDB) + *(this + v4 - 1) != 0;
}
// 442689: conditional instruction was optimized away because eax.4 is in (15..18)
// 44268E: conditional instruction was optimized away because eax.4 is in (15..18)

//======================================================================
// cCap::receiveItem
// FO: 0x00440880 | RVA: 0x00441480 | VA: 0x00841480 | address: VERIFIED
// 1.1.0 FO: 0x00441AF0 | RVA: 0x004426F0 | VA: 0x008426F0 | code: same
// called by: r22c_gameEnd
// call: __thiscall
//======================================================================
int cCap::receiveItem(uint32_t *this)
{
  int v1;
  int v3;

  v1 = 0;
  v3 = 0;
  do
  {
    if ( *(this + v1) )
    {
      cItemMgr::get(&ItemMgr, v1 + 0xDC, *((uint16_t *)this + 2 * v1));
      v3 += *(this + v1);
      *(this + v1) = 0;
    }
    ++v1;
  }
  while ( v1 < 0x18 );
  return v3;
}

//======================================================================
// sub_4414E0
// FO: 0x004408E0 | RVA: 0x004414E0 | VA: 0x008414E0 | address: VERIFIED
// 1.1.0 FO: 0x00441B50 | RVA: 0x00442750 | VA: 0x00842750 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_4414E0(uint32_t *this)
{
  int v1;
  int v2;
  int v3;
  int v4;
  uint32_t *v5;
  int v6;

  v1 = 0;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  v5 = this + 2;
  v6 = 6;
  do
  {
    v1 += v5[-2];
    v4 += v5[-1];
    v3 += *v5;
    v2 += v5[1];
    v5 += 4;
    --v6;
  }
  while ( v6 );
  return v4 + v3 + v2 + v1;
}

//======================================================================
// r22c_bottleCapAchievementCheck_maybe
// FO: 0x00440920 | RVA: 0x00441520 | VA: 0x00841520 | address: VERIFIED
// 1.1.0 FO: 0x00441B90 | RVA: 0x00442790 | VA: 0x00842790 | code: same
// called by: r22c_gameEnd
//======================================================================
cItem *r22c_bottleCapAchievementCheck_maybe()
{
  int v0;
  ITEM_ID *v1;
  cItem *result;

  v0 = 0;
  v1 = (ITEM_ID *)&off_824D80;
  while ( 1 )
  {
    result = cItemMgr::search(&ItemMgr, *v1);
    if ( !result )
      break;
    ++v1;
    ++v0;
    if ( (int)v1 >= (int)word_824DB0 )
    {
      if ( v0 != 0xFFFFFFFF )
        return (cItem *)AchievementUnlock(0xB);
      return result;
    }
  }
  return result;
}

//======================================================================
// zeroInit_441570
// FO: 0x00440970 | RVA: 0x00441570 | VA: 0x00841570 | address: VERIFIED
// 1.1.0 FO: 0x00441BE0 | RVA: 0x004427E0 | VA: 0x008427E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
void zeroInit_441570(uint32_t *this)
{
  *this = 0;
}

//======================================================================
// bitset_set_441580
// FO: 0x00440980 | RVA: 0x00441580 | VA: 0x00841580 | address: VERIFIED
// 1.1.0 FO: 0x00441BF0 | RVA: 0x004427F0 | VA: 0x008427F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *bitset_set_441580(uint32_t *this, uint32_t a2)
{
  uint32_t *result;

  result = this;
  if ( a2 < 0x20 )
    *this |= 1 << a2;
  return result;
}

//======================================================================
// bitset_clear_4415A0
// FO: 0x004409A0 | RVA: 0x004415A0 | VA: 0x008415A0 | address: VERIFIED
// 1.1.0 FO: 0x00441C10 | RVA: 0x00442810 | VA: 0x00842810 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *bitset_clear_4415A0(uint32_t *this, uint32_t a2)
{
  uint32_t *result;

  result = this;
  if ( a2 < 0x20 )
    *this &= ~(1 << a2);
  return result;
}

//======================================================================
// bitset_test_4415D0
// FO: 0x004409D0 | RVA: 0x004415D0 | VA: 0x008415D0 | address: VERIFIED
// 1.1.0 FO: 0x00441C40 | RVA: 0x00442840 | VA: 0x00842840 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Check if specific bit is set in 32-bit DWORD
int __thiscall bitset_test_4415D0(_DWORD *this, unsigned int a2)
{
  if ( a2 < 0x20 )
    return *this & (1 << a2);
  else
    return 0;
}

//======================================================================
// r22c_checkBottleCap
// FO: 0x00440A00 | RVA: 0x00441600 | VA: 0x00841600 | address: VERIFIED
// 1.1.0 FO: 0x00441C70 | RVA: 0x00442870 | VA: 0x00842870 | code: same
// GameCube name: checkBottleCap
// name: LIKELY (was sub_441600; GameCube st2/r22c.cpp)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *r22c_checkBottleCap(uint32_t *this)
{
  *this = 0;
  *(this + 1) = 0;
  *(this + 2) = 0;
  *(this + 3) = 0;
  *(this + 4) = 0;
  *(this + 5) = 0;
  *(this + 6) = 0;
  *(this + 7) = 0;
  *(this + 8) = 0;
  *(this + 9) = 0;
  *(this + 0xA) = 0;
  *(this + 0xB) = 0;
  *(this + 0xC) = 0;
  *(this + 0xD) = 0;
  *(this + 0xE) = 0;
  *(this + 0xF) = 0;
  *(this + 0x10) = 0;
  *(this + 0x11) = 0;
  *(this + 0x12) = 0;
  *(this + 0x13) = 0;
  *(this + 0x14) = 0;
  *(this + 0x15) = 0;
  *(this + 0x16) = 0;
  *(this + 0x17) = 0;
  return this;
}

//======================================================================
// R22C_WORK::weaponSelect
// FO: 0x00440A60 | RVA: 0x00441660 | VA: 0x00841660 | address: VERIFIED
// 1.1.0 FO: 0x00441CD0 | RVA: 0x004428D0 | VA: 0x008428D0 | code: same
// called by: r22c_talkWepMan, shootInit
// call: __thiscall
//======================================================================
uint32_t R22C_WORK::weaponSelect(R22C_WORK *this, uint32_t a2)
{
  cPlayer *player;
  bool flag;
  uint32_t Selection;
  uint8_t wep_no2;
  ITEM_ID weaponNo2WeaponIdRet;
  cItem *item;
  uint8_t wep_no;

  player = pPL;
  flag = a2 == 0;
  if ( !a2 )
  {
    SceMesSet(
      4u,
      0x200u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    Selection = SceMesGetSelection();
    a2 = Selection;
    if ( (char)Selection == 0xFFFFFFFF )
    {
      a2 = 3;
LABEL_4:
      SndCall(0, 5u, 0, 0, 0, 0);
      goto LABEL_5;
    }
    if ( Selection == 3 )
      goto LABEL_4;
    SndCall(0, 4u, 0, 0, 0, 0);
  }
LABEL_5:
  wep_no = pG->weapon_no_4FC0;
  if ( a2 == 1 )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
      R22C_WORK::itemSave(this);
    R22C_WORK::itemCheck();
    cItemMgr::clear(&ItemMgr);
    SubScreenWk.board_next_2AB = cItemMgr::set_range(&ItemMgr, 0);
    SubScreenWk.board_size_2AA = SubScreenWk.board_next_2AB;
    R22C_WORK::itemCopy();
    cPlayer::weaponRelease(player);
    if ( !flag )
      goto LABEL_25;
    wep_no2 = wep_no;
    if ( wep_no == WEP_SHOTGUN || wep_no == WEP_TMP || wep_no == WEP_HAND_GRENADE )
      goto LABEL_24;
    wep_no = 7;
    goto LABEL_23;
  }
  if ( a2 != 2 )
    goto LABEL_27;
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    R22C_WORK::itemSave(this);
  R22C_WORK::itemCheck();
  cItemMgr::clear(&ItemMgr);
  SubScreenWk.board_next_2AB = cItemMgr::set_range(&ItemMgr, 1);
  SubScreenWk.board_size_2AA = SubScreenWk.board_next_2AB;
  R22C_WORK::itemCopy();
  cPlayer::weaponRelease(player);
  if ( flag )
  {
    wep_no2 = wep_no;
    if ( wep_no == WEP_HANDGUN || wep_no == WEP_RIFLE || wep_no == WEP_HAND_GRENADE )
      goto LABEL_24;
    wep_no = 2;
LABEL_23:
    wep_no2 = wep_no;
LABEL_24:
    cPlayer::weaponLoad(player, wep_no2, 0);
  }
LABEL_25:
  cPlayer::weaponInit(player);
  weaponNo2WeaponIdRet = WeaponNo2WeaponId(wep_no, 0);
  item = cItemMgr::search(&ItemMgr, weaponNo2WeaponIdRet);
  cItemMgr::arm(&ItemMgr, item);
  if ( flag )
    SubScreenOpen(SS_OPEN_NORMAL, SS_ATTR_NULL);
LABEL_27:
  this->field_3C = a2;
  return a2;
}

//======================================================================
// r22c_gameEnd
// FO: 0x00440CB0 | RVA: 0x004418B0 | VA: 0x008418B0 | address: VERIFIED
// 1.1.0 FO: 0x00441F20 | RVA: 0x00442B20 | VA: 0x00842B20 | code: same
// GameCube name: gameEnd
// called by: r22c_exitDoor, r22c_talkWepMan
// call: __stdcall
//======================================================================
void r22c_gameEnd()
{
  cPlayer *player;
  int receiveItemRet;
  cItem *item;
  ITEM_INFO info;
  GXColor e_col;

  player = pPL;
  pPL->setNoSuspend(pPL, 1);
  g_R22c_work->pointer_64->setNoSuspend(g_R22c_work->pointer_64, 1);
  SceEventStart(0);
  e_col = (GXColor)0xFF000000;
  *(uint32_t *)&info.id_0 = 0;
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 5u, 0, 0);
  SceSleep(5u);
  R22C_WORK::itemCheck();
  cItemMgr::clear(&ItemMgr);
  SubScreenWk.board_next_2AB = g_R22c_work->field_54;
  SubScreenWk.board_size_2AA = SubScreenWk.board_next_2AB;
  cItemMgr::load(&ItemMgr, (uint16_t *)g_R22c_work->pointer_50);
  Mem_free(g_R22c_work->pointer_50);
  g_R22c_work->pointer_50 = 0;
  R22C_WORK::itemCopy();
  cPlayer::weaponRelease(player);
  cPlayer::weaponLoad(player, g_R22c_work->wepNo_44, g_R22c_work->wepType_45);
  cPlayer::weaponInit(player);
  itemInfo(ItemMgr.m_wep_id_10, &info);
  if ( info.type_2 == 1 )
  {
    cItemMgr::arm(&ItemMgr, ItemMgr.m_pWep_C);
  }
  else
  {
    item = cItemMgr::search(&ItemMgr, ItemMgr.m_wep_id_10);
    cItemMgr::arm(&ItemMgr, item);
  }
  player->setNoSuspend(player, 1);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceAtSetEnable(9u, 1);
  cEmDoor::setCloseLock((cEmDoor *)g_R22c_work->cEmDoor0_58);
  cEmDoor::setCloseLock((cEmDoor *)g_R22c_work->cEmDoor1_5C);
  e_col = (GXColor)0xFF000000;
  *(uint32_t *)&info.id_0 = 0;
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
  SceSleep(0xAu);
  receiveItemRet = cCap::receiveItem(g_R22c_work->cCap_ptr_78);
  if ( receiveItemRet > 0 )
  {
    Message::setNumber(cMesCtrl.m_Msg_8, receiveItemRet, 0, 0);
    SceMesSet(5u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SndCall(0, 0x13u, &g_R22c_work->pointer_64->pos_94, 0, 0, 0);
    if ( !cItemMgr::num_0(&ItemMgr, ITEM_PEDESTAL) )
      cItemMgr::get(&ItemMgr, ITEM_PEDESTAL, 0);
  }
  r22c_bottleCapAchievementCheck_maybe();
  g_R22c_work->field_10 = 0;
  r22c_getBonus();
  SceEventEnd(0);
  g_R22c_work->pointer_64->setNoSuspend(g_R22c_work->pointer_64, 0);
  player->setNoSuspend(player, 0);
}

//======================================================================
// R22C_WORK::selectGame
// FO: 0x00440F80 | RVA: 0x00441B80 | VA: 0x00841B80 | address: VERIFIED
// 1.1.0 FO: 0x004421F0 | RVA: 0x00442DF0 | VA: 0x00842DF0 | code: same
// GameCube name: r22c_checkGame
// called by: r22c_startShootingGame
//======================================================================
uint32_t R22C_WORK::selectGame()
{
  uint32_t prevRoomId;
  uint32_t v1;
  uint32_t Selection;
  bool flag;
  uint32_t *cCap_ptr;

  prevRoomId = pG->prevRoomId_4FB0;
  if ( prevRoomId > ROOM_R305 )
  {
    if ( prevRoomId != ROOM_R31D )
      goto LABEL_8;
LABEL_10:
    SceMesSet(
      3u,
      0x200u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    Selection = SceMesGetSelection();
    flag = Selection == 5;
    goto LABEL_11;
  }
  if ( prevRoomId == ROOM_R305 )
    goto LABEL_10;
  v1 = prevRoomId - 0x211;
  if ( !v1 )
  {
    SceMesSet(
      1u,
      0x200u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    Selection = SceMesGetSelection();
    flag = Selection == 3;
    goto LABEL_11;
  }
  if ( v1 != 0xF )
  {
LABEL_8:
    Selection = 1;
LABEL_9:
    cCap_ptr = g_R22c_work->cCap_ptr_78;
    g_R22c_work->field_1C = Selection;
    g_R22c_work->field_20 = (cCap::getCapNum(cCap_ptr, Selection) >= 3) + 1;
    return Selection;
  }
  SceMesSet(2u, 0x200u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  Selection = SceMesGetSelection();
  flag = Selection == 4;
LABEL_11:
  if ( !flag && Selection != 0xFFFFFFFF && Selection )
    goto LABEL_9;
  g_R22c_work->field_20 = 0;
  return 0;
}

//======================================================================
// shootInit
// FO: 0x004410F0 | RVA: 0x00441CF0 | VA: 0x00841CF0 | address: VERIFIED
// 1.1.0 FO: 0x00442360 | RVA: 0x00442F60 | VA: 0x00842F60 | code: same
// called by: nobody found
//======================================================================
uint32_t shootInit()
{
  R22C_WORK *r22c;
  R22C_WORK *r22c2;
  uint32_t v2;
  uint32_t result;
  R22C_WORK *r22c3;

  SceAtSetEnable(0, 0);
  SceAtSetEnable(9u, 0);
  cEmDoor::setCloseLock((cEmDoor *)g_R22c_work->cEmDoor0_58);
  cEmDoor::setCloseLock((cEmDoor *)g_R22c_work->cEmDoor1_5C);
  SceAtSetEnable(0xAu, 1);
  pG->Flags_STATUS_0_501C[0] |= STA_CARD_ACCESS;
  pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
  r22c = g_R22c_work;
  pG->Flags_ROOM_0_174[0] &= ~0x8000000u;
  R22C_WORK::weaponSelect(r22c, r22c->field_3C);
  cItemMgr::reload(&ItemMgr);
  r22c2 = g_R22c_work;
  g_R22c_work->field_4 = 0.0;
  r22c2->field_C = 0;
  r22c2->field_10 = 0;
  r22c2->field_8 = 0.0;
  r22c2->field_24 = 0;
  r22c2->field_28 = 0.0;
  r22c2->field_2C = 0.0;
  r22c2->field_14 = 0;
  *(uint32_t *)r22c2->unk_18 = 0;
  *(uint16_t *)&r22c2->field_46 = 0;
  *(uint32_t *)&r22c2->unk_30[4] = pG->g_hit_cnt_8470;
  *(uint32_t *)r22c2->unk_30 = pG->g_shot_cnt_8478;
  r22c2->field_68 = 0.0;
  r22c2->curSoundHandle_70 = 0;
  r22c2->SCE_TASK_ptr_74 = 0;
  r22c2->field_48 = 0;
  r22c2->flags_40 &= ~0x100u;
  r22c2->flags_40 = 0;
  cLightMgr::onKind(&LightMgr, 1u);
  cLightMgr::offKind(&LightMgr, 2u);
  if ( g_R22c_work->field_1C == 2 )
  {
    if ( g_R22c_work->field_20 == 2 )
      g_R22c_work->pointer_4C = (uint8_t *)&unk_8222F8;
    else
      g_R22c_work->pointer_4C = (uint8_t *)&unk_821CF0;
  }
  else if ( g_R22c_work->field_1C == 3 )
  {
    if ( g_R22c_work->field_20 == 2 )
      g_R22c_work->pointer_4C = (uint8_t *)&unk_8234B8;
    else
      g_R22c_work->pointer_4C = (uint8_t *)&unk_822C28;
  }
  else
  {
    v2 = g_R22c_work->field_20;
    if ( g_R22c_work->field_1C == 4 )
    {
      if ( v2 == 2 )
        g_R22c_work->pointer_4C = (uint8_t *)&unk_824C78;
      else
        g_R22c_work->pointer_4C = (uint8_t *)&unk_8240B0;
    }
    else if ( v2 == 2 )
    {
      g_R22c_work->pointer_4C = (uint8_t *)&unk_821448;
    }
    else
    {
      g_R22c_work->pointer_4C = (uint8_t *)&unk_820EA8;
    }
  }
  result = SndStrReq(0, 0x32, 0x80000003, 0, 0, 0.0);
  r22c3 = g_R22c_work;
  g_R22c_work->soundIdx_60 = result;
  r22c3->gameStage_0 = 1;
  return result;
}

//======================================================================
// countMark
// FO: 0x004412F0 | RVA: 0x00441EF0 | VA: 0x00841EF0 | address: VERIFIED
// 1.1.0 FO: 0x00442560 | RVA: 0x00443160 | VA: 0x00843160 | code: same
// called by: shootMain, shootResult
//======================================================================
int countMark()
{
  cEm *pAlive;
  int result;
  uint8_t type2;

  pAlive = EmMgr.m_pAlive_14;
  for ( result = 0; pAlive; pAlive = (cEm *)pAlive->pNext_8 )
  {
    if ( (pAlive->be_flag_4 & 0x201) == 1 && pAlive->id_100 == 0x3E && pAlive->hp_324 > 0 )
    {
      type2 = pAlive->type_101;
      if ( type2 <= 1u || type2 == 3 )
        ++result;
    }
  }
  return result;
}

//======================================================================
// R22cHitMark
// FO: 0x00441350 | RVA: 0x00441F50 | VA: 0x00841F50 | address: VERIFIED
// 1.1.0 FO: 0x004425C0 | RVA: 0x004431C0 | VA: 0x008431C0 | code: same
// called by: cEmMark::damageCheck
//======================================================================
R22C_WORK *R22cHitMark(int a1, int a2, Vec *vec2, char a4, int a5)
{
  R22C_WORK *result;
  int v6;

  result = g_R22c_work;
  if ( g_R22c_work->gameStage_0 == 2 )
  {
    if ( a1 < 0xA )
    {
      if ( a1 == 3 )
      {
        ++g_R22c_work->field_46;
      }
      else if ( a1 == 2 )
      {
        ++g_R22c_work->field_48;
      }
      if ( a2 == 4 )
        v6 = 0xC8;
      else
        v6 = dword_72BFA8[4 * a1 + a1 + a2];
      result->field_10 += v6;
      if ( !a2 )
        ++result->field_47;
      r22c_ScoreSet(vec2);
      result = g_R22c_work;
      if ( a4 == 1 )
      {
        if ( v6 > 0 && a1 != 3 )
          ++g_R22c_work->field_C;
        *(uint32_t *)result->unk_18 += a5;
      }
      if ( v6 <= 0 )
        result->field_24 = 0;
      else
        ++result->field_24;
    }
    else
    {
      g_R22c_work->field_24 = 0;
    }
  }
  return result;
}

//======================================================================
// r22c_setEmMarkDown_442020
// FO: 0x00441420 | RVA: 0x00442020 | VA: 0x00842020 | address: VERIFIED
// 1.1.0 FO: 0x00442690 | RVA: 0x00443290 | VA: 0x00843290 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: r22c_TryOpenLockedDoors_maybe
//======================================================================
void r22c_setEmMarkDown_442020()
{
  cEmMark *pAlive;

  pAlive = (cEmMark *)EmMgr.m_pAlive_14;
  if ( EmMgr.m_pAlive_14 )
  {
    do
    {
      if ( pAlive->id_100 == 0x3E && pAlive->type_101 < 0xAu && pAlive->hp_324 > 0 )
        cEmMark::setDown(pAlive);
      pAlive = (cEmMark *)pAlive->pNext_8;
    }
    while ( pAlive );
  }
}

//======================================================================
// ResultScreen::init
// FO: 0x00441470 | RVA: 0x00442070 | VA: 0x00842070 | address: VERIFIED
// 1.1.0 FO: 0x004426E0 | RVA: 0x004432E0 | VA: 0x008432E0 | code: same
// called by: shootResult
// call: __thiscall
//======================================================================
char ResultScreen::init(ResultScreen *this)
{
  char result;

  IdTexRelease((TEX_OWNER)4);
  IDSystem::roomInit(&IdSys);
  IdTexDataLoad((uint32_t)&this->id22c_dat_data_4[*((uint32_t *)this->id22c_dat_data_4 + 4)], (TEX_OWNER)7);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)&this->id22c_dat_data_4[*((uint32_t *)this->id22c_dat_data_4 + 5)],
    0xFFu,
    IDC_TITLE,
    0x13u,
    6u,
    0);
  if ( g_R22c_work->field_49 )
    return SndCall(6u, 8u, 0, 0, 0, 0);
  result = cCap::checkAllCap(g_R22c_work->cCap_ptr_78, g_R22c_work->field_1C);
  if ( result )
  {
    if ( (g_R22c_work->flags_40 & 0x100) == 0 )
      return result;
    return SndCall(6u, 8u, 0, 0, 0, 0);
  }
  return SndCall(6u, 0xAu, 0, 0, 0, 0);
}

//======================================================================
// ResultScreen::move
// FO: 0x00441540 | RVA: 0x00442140 | VA: 0x00842140 | address: VERIFIED
// 1.1.0 FO: 0x004427B0 | RVA: 0x004433B0 | VA: 0x008433B0 | code: same
// called by: shootResult
// call: __thiscall
//======================================================================
BOOL ResultScreen::move(ResultScreen *this, int a2)
{
  ID_UNIT *unit;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  ID_UNIT *unit4;
  R22C_WORK *r22c;
  ID_UNIT *unit5;
  ID_UNIT *unit6;
  R22C_WORK *r22c2;
  int32_t v11;
  int v12;
  int v13;
  int v14;
  int i;
  ID_UNIT *unit7;
  uint8_t v17;
  int v18;
  int v19;
  int v20;
  int v21;
  uint32_t *v22;
  int v23;
  ID_UNIT *unit8;
  ID_UNIT *unit9;
  R22C_WORK *r22c3;
  ID_UNIT *unit10;
  ID_UNIT *unit11;
  ID_UNIT *unit12;
  ID_UNIT *unit13;
  ID_UNIT *unit14;
  BOOL v33;
  int32_t v34;
  int v35;
  int v36;
  uint32_t v37[6];

  unit = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
  unit2 = IDSystem::unitPtr(&IdSys, 3u, IDC_TITLE);
  if ( a2 )
  {
    unit->rev_flag_8A |= 0xFu;
    unit2->rev_flag_8A |= 0xFu;
    this->field_0 = 1;
  }
  v33 = this->field_0 == 1 && unit->rot_time_84 == 0;
  v34 = g_R22c_work->field_C;
  if ( v34 >= 0x19 )
    v34 = 0x19;
  unit3 = IDSystem::unitPtr(&IdSys, 1u, IDC_TITLE);
  unit3->tex_flag_8B |= 2u;
  unit3->texNo_7A = v34 - 2 * (4 * ((char)v34 / 0xA) + v34 / 0xA);
  unit4 = IDSystem::unitPtr(&IdSys, 2u, IDC_TITLE);
  unit4->tex_flag_8B |= 2u;
  r22c = g_R22c_work;
  unit4->texNo_7A = (char)(v34 / 0xA) % 0xA;
  v35 = r22c->field_14;
  if ( v35 >= 0x19 )
    v35 = 0x19;
  unit5 = IDSystem::unitPtr(&IdSys, 0x11u, IDC_TITLE);
  unit5->tex_flag_8B |= 2u;
  unit5->texNo_7A = v35
               - 0xA
               * (((int)((uint64_t)(0x66666667LL * v35) >> 0x20) >> 2)
                + ((int)((uint64_t)(0x66666667LL * v35) >> 0x20) >> 2 < 0));
  unit6 = IDSystem::unitPtr(&IdSys, 0x12u, IDC_TITLE);
  unit6->tex_flag_8B |= 2u;
  r22c2 = g_R22c_work;
  unit6->texNo_7A = (char)(v35 / 0xA) % 0xA;
  v11 = r22c2->field_10;
  v37[0] = v11 % 0xA;
  v11 /= 0xA;
  v37[1] = v11 % 0xA;
  v11 /= 0xA;
  v37[2] = v11 % 0xA;
  v11 /= 0xA;
  v12 = v11 / 0xA;
  v37[3] = v11 % 0xA;
  v13 = v11 / 0xA / 0xA;
  v37[4] = v12 - 0xA * v13;
  v37[5] = v13 % 0xA;
  v14 = 0;
  for ( i = 5; i >= 0; --i )
  {
    unit7 = IDSystem::unitPtr(&IdSys, i + 0x21, IDC_TITLE);
    if ( v14 || v37[i] || !i )
    {
      v17 = v37[i];
      unit7->be_flag_0 |= 8u;
      unit7->tex_flag_8B |= 2u;
      v14 = 1;
      unit7->texNo_7A = v17;
    }
    else
    {
      unit7->be_flag_0 &= ~8u;
    }
  }
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = g_R22c_work->cCap_ptr_78 + 2;
  v23 = 6;
  do
  {
    v18 += v22[-2];
    v21 += v22[-1];
    v20 += *v22;
    v19 += v22[1];
    v22 += 4;
    --v23;
  }
  while ( v23 );
  v36 = v21 + v20 + v19 + v18;
  unit8 = IDSystem::unitPtr(&IdSys, 0x31u, IDC_TITLE);
  unit8->tex_flag_8B |= 2u;
  unit8->texNo_7A = v36 % 0xA;
  unit9 = IDSystem::unitPtr(&IdSys, 0x32u, IDC_TITLE);
  unit9->tex_flag_8B |= 2u;
  r22c3 = g_R22c_work;
  unit9->texNo_7A = (char)(v36 / 0xA) % 0xA;
  if ( r22c3->field_49 == 1 )
  {
    unit13 = IDSystem::unitPtr(&IdSys, 0xFDu, IDC_TITLE);
    unit13->be_flag_0 |= 8u;
  }
  else
  {
    if ( r22c3->field_49 == 2 )
    {
      unit11 = IDSystem::unitPtr(&IdSys, 0xFDu, IDC_TITLE);
      unit11->be_flag_0 &= ~8u;
      unit12 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_TITLE);
      unit12->be_flag_0 |= 8u;
      return v33;
    }
    unit10 = IDSystem::unitPtr(&IdSys, 0xFDu, IDC_TITLE);
    unit10->be_flag_0 &= ~8u;
  }
  unit14 = IDSystem::unitPtr(&IdSys, 0xFEu, IDC_TITLE);
  unit14->be_flag_0 &= ~8u;
  return v33;
}

//======================================================================
// ScoreInit
// FO: 0x004419D0 | RVA: 0x004425D0 | VA: 0x008425D0 | address: VERIFIED
// 1.1.0 FO: 0x00442C40 | RVA: 0x00443840 | VA: 0x00843840 | code: same
// called by: R22cInit
//======================================================================
void ScoreInit()
{
  R22C_WORK *r22c;

  IDSystem::gameInit(&g_R22c_work->idSystem_84, 0x80);
  r22c = g_R22c_work;
  g_R22c_work->field_frameTimeRelated_DC[0] = 0.0;
  r22c->field_frameTimeRelated_DC[1] = 0.0;
  r22c->field_frameTimeRelated_DC[2] = 0.0;
  r22c->field_frameTimeRelated_DC[3] = 0.0;
  r22c->field_frameTimeRelated_DC[4] = 0.0;
  r22c->field_frameTimeRelated_DC[5] = 0.0;
  r22c->field_frameTimeRelated_DC[6] = 0.0;
  r22c->field_frameTimeRelated_DC[7] = 0.0;
  IDSystem::roomInit(&r22c->idSystem_84);
}

//======================================================================
// r22c_TryOpenLockedDoors_maybe
// FO: 0x00441A40 | RVA: 0x00442640 | VA: 0x00842640 | address: VERIFIED
// 1.1.0 FO: 0x00442CB0 | RVA: 0x004438B0 | VA: 0x008438B0 | code: same
// address taken by: R22cInit
// call: __stdcall
//======================================================================
void r22c_TryOpenLockedDoors_maybe()
{
  uint32_t curSoundHandle;
  R22C_WORK *r22c;

  SceMesSet(
    0x12u,
    0x200u,
    1,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( SceMesGetSelection() == 1 )
  {
    SceAtSetEnable(0xAu, 0);
    SndCall(0, 4u, 0, 0, 0, 0);
    pG->Flags_ROOM_0_174[0] |= 0x8000000u;
    r22c_setEmMarkDown_442020();
    curSoundHandle = g_R22c_work->curSoundHandle_70;
    if ( curSoundHandle )
      SndStop(curSoundHandle, 0);
    if ( g_R22c_work->SCE_TASK_ptr_74 )
      SceKill((SCE_TASK *)g_R22c_work->SCE_TASK_ptr_74);
    EffectEspDelete(ESP_CORE_FLAG_NONE, 0x3Fu, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x3Fu, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x3Fu, 0);
    r22c = g_R22c_work;
    g_R22c_work->field_4 = 0.0;
    *(uint16_t *)&r22c->gameStage_0 = 4;
  }
  else
  {
    SndCall(0, 5u, 0, 0, 0, 0);
  }
}

//======================================================================
// noxref_4439D0
// FO: 0x00441B60 | RVA: 0x00442760 | VA: 0x00842760 | address: VERIFIED
// 1.1.0 FO: 0x00442DD0 | RVA: 0x004439D0 | VA: 0x008439D0 | code: same
// called by: nobody found
//======================================================================
cEm *noxref_4439D0()
{
  cEm *result;

  for ( result = EmMgr.m_pAlive_14; result; result = (cEm *)result->pNext_8 )
  {
    if ( result->id_100 == 0x3E && result->type_101 == 4 )
    {
      result->r_no_0_FC = 1;
      result->r_no_1_FD = 0;
    }
  }
  return result;
}

//======================================================================
// r22c_exitDoor
// FO: 0x00441BB0 | RVA: 0x004427B0 | VA: 0x008427B0 | address: VERIFIED
// 1.1.0 FO: 0x00442E20 | RVA: 0x00443A20 | VA: 0x00843A20 | code: same
// called by: r22c_checkExitDoor
// call: __stdcall
//======================================================================
void r22c_exitDoor()
{
  SceMesSet(
    0xDu,
    0x200u,
    1,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( SceMesGetSelection() == 1 )
  {
    SndCall(0, 4u, 0, 0, 0, 0);
    r22c_gameEnd();
  }
  else
  {
    SndCall(0, 5u, 0, 0, 0, 0);
  }
}

//======================================================================
// cCap::check
// FO: 0x00441C30 | RVA: 0x00442830 | VA: 0x00842830 | address: VERIFIED
// 1.1.0 FO: 0x00442EA0 | RVA: 0x00443AA0 | VA: 0x00843AA0 | code: same
// called by: shootResult
// call: __thiscall
//======================================================================
char cCap::check(uint32_t *this)
{
  int32_t v2;
  char v3;
  uint16_t numRet;
  R22C_WORK *r22c;
  int v6;
  uint16_t numRet2;
  uint16_t numRet3;
  uint16_t numRet4;
  char result;

  v2 = (uint8_t)(pSys->language_8 - 1) != 0 ? 1000 : 0xBB8;
  v3 = 0;
  switch ( g_R22c_work->field_1C )
  {
    case 2:
      numRet4 = cItemMgr::num_0(&ItemMgr, ITEM_BOTTLE_CAP_22);
      r22c = g_R22c_work;
      if ( !(numRet4 + *(this + 0x15))
        && (g_R22c_work->field_10 >= 0xDAC || g_R22c_work->field_C >= 0x19 && !g_R22c_work->field_48) )
      {
        v6 = 0x16;
        v3 = 1;
        goto LABEL_34;
      }
      if ( g_R22c_work->field_10 < v2 )
        return v3;
      v6 = cCap::selectCapRand(this, 6, 7, 8, 9, 0xA);
      goto LABEL_32;
    case 3:
      numRet3 = cItemMgr::num_0(&ItemMgr, ITEM_BOTTLE_CAP_23);
      r22c = g_R22c_work;
      if ( !(numRet3 + *(this + 0x16))
        && (g_R22c_work->field_10 >= 0xDAC || g_R22c_work->field_C >= 0x19 && !g_R22c_work->field_48) )
      {
        v6 = 0x17;
        v3 = 1;
        goto LABEL_34;
      }
      if ( g_R22c_work->field_10 < v2 )
        return v3;
      v6 = cCap::selectCapRand(this, 0xB, 0xC, 0xD, 0xE, 0xF);
LABEL_32:
      if ( v6 )
      {
        r22c = g_R22c_work;
        goto LABEL_34;
      }
      return v3;
    case 4:
      numRet2 = cItemMgr::num_0(&ItemMgr, ITEM_BOTTLE_CAP_24);
      r22c = g_R22c_work;
      if ( !(numRet2 + *(this + 0x17))
        && (g_R22c_work->field_10 >= 0xDAC || g_R22c_work->field_C >= 0x19 && !g_R22c_work->field_48) )
      {
        v6 = 0x18;
        v3 = 1;
        goto LABEL_34;
      }
      if ( g_R22c_work->field_10 >= v2 )
      {
        v6 = cCap::selectCapRand(this, 0x10, 0x11, 0x12, 0x13, 0x14);
        goto LABEL_32;
      }
      return v3;
  }
  numRet = cItemMgr::num_0(&ItemMgr, ITEM_BOTTLE_CAP_21);
  r22c = g_R22c_work;
  if ( numRet + *(this + 0x14) || g_R22c_work->field_10 < 0xDAC && (g_R22c_work->field_C < 0x19 || g_R22c_work->field_48) )
  {
    if ( g_R22c_work->field_10 < v2 )
      return v3;
    v6 = cCap::selectCapRand(this, 1, 2, 3, 4, 5);
    goto LABEL_32;
  }
  v6 = 0x15;
  v3 = 1;
LABEL_34:
  ++*(this + v6 - 1);
  if ( v6 >= 0x15 && v6 <= 0x18 )
  {
    r22c->field_49 = 2;
    return v3;
  }
  result = v3;
  if ( !r22c->field_49 )
    r22c->field_49 = 1;
  return result;
}

//======================================================================
// r22c_talkWepMan
// FO: 0x00441E50 | RVA: 0x00442A50 | VA: 0x00842A50 | address: VERIFIED
// 1.1.0 FO: 0x004430C0 | RVA: 0x00443CC0 | VA: 0x00843CC0 | code: same
// address taken by: r22cSetWepMan
//======================================================================
void r22c_talkWepMan()
{
  cPlayer *player;
  R22C_WORK *r22c;
  int Selection;
  uint8_t weapon_no;
  ITEM_ID weaponNo2WeaponIdRet;
  cItem *item;
  int Selection2;
  uint8_t wep_no;

  SceAtSetEnable(1u, 0);
  if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) == 0 )
  {
    SndCall(8u, 9u, &g_R22c_work->pointer_64->pos_94, g_R22c_work->pointer_64->id_100, 0, 0);
    pG->Flags_ROOM_0_174[0] |= 0x4000000u;
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    player = pPL;
    r22c = g_R22c_work;
    SceMesSet(
      4u,
      0x200u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    Selection = SceMesGetSelection();
    Selection2 = Selection;
    if ( (char)Selection == 0xFFFFFFFF )
    {
      Selection2 = 3;
    }
    else if ( Selection != 3 )
    {
      SndCall(0, 4u, 0, 0, 0, 0);
LABEL_7:
      weapon_no = pG->weapon_no_4FC0;
      wep_no = weapon_no;
      if ( Selection2 == 1 )
      {
        if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
          R22C_WORK::itemSave(r22c);
        R22C_WORK::itemCheck();
        cItemMgr::clear(&ItemMgr);
        SubScreenWk.board_next_2AB = cItemMgr::set_range(&ItemMgr, 0);
        SubScreenWk.board_size_2AA = SubScreenWk.board_next_2AB;
        R22C_WORK::itemCopy();
        cPlayer::weaponRelease(player);
        if ( weapon_no == WEP_SHOTGUN || weapon_no == WEP_TMP || weapon_no == WEP_HAND_GRENADE )
          goto LABEL_24;
        weapon_no = 7;
      }
      else
      {
        if ( Selection2 != 2 )
        {
LABEL_25:
          r22c->field_3C = Selection2;
          SceAtSetEnable(1u, 1);
          return;
        }
        if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
          R22C_WORK::itemSave(r22c);
        R22C_WORK::itemCheck();
        cItemMgr::clear(&ItemMgr);
        SubScreenWk.board_next_2AB = cItemMgr::set_range(&ItemMgr, 1);
        SubScreenWk.board_size_2AA = SubScreenWk.board_next_2AB;
        R22C_WORK::itemCopy();
        cPlayer::weaponRelease(player);
        if ( weapon_no == WEP_HANDGUN || weapon_no == WEP_RIFLE || weapon_no == WEP_HAND_GRENADE )
        {
LABEL_24:
          cPlayer::weaponLoad(player, weapon_no, 0);
          cPlayer::weaponInit(player);
          weaponNo2WeaponIdRet = WeaponNo2WeaponId(wep_no, 0);
          item = cItemMgr::search(&ItemMgr, weaponNo2WeaponIdRet);
          cItemMgr::arm(&ItemMgr, item);
          SubScreenOpen(SS_OPEN_NORMAL, SS_ATTR_NULL);
          goto LABEL_25;
        }
        weapon_no = 2;
      }
      wep_no = weapon_no;
      goto LABEL_24;
    }
    SndCall(0, 5u, 0, 0, 0, 0);
    goto LABEL_7;
  }
  SceMesSet(6u, 0x200u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  switch ( SceMesGetSelection() )
  {
    case 0xFF:
    case 3:
      SndCall(0, 5u, 0, 0, 0, 0);
      goto LABEL_30;
    case 1:
      SndCall(0, 4u, 0, 0, 0, 0);
      r22c_gameEnd();
      SceAtSetEnable(1u, 1);
      break;
    case 2:
      SndCall(0, 4u, 0, 0, 0, 0);
      R22C_WORK::weaponSelect(g_R22c_work, 0);
      SceAtSetEnable(1u, 1);
      break;
    default:
LABEL_30:
      SceAtSetEnable(1u, 1);
      break;
  }
}

//======================================================================
// shootResult
// FO: 0x00442210 | RVA: 0x00442E10 | VA: 0x00842E10 | address: VERIFIED
// 1.1.0 FO: 0x00443480 | RVA: 0x00444080 | VA: 0x00844080 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
void shootResult()
{
  R22C_WORK *r22c;
  R22C_WORK *r22c2;
  cObjScr *ObjPtr;
  bool checkAllCapRet;
  R22C_WORK *r22c3;
  int v5;
  int v6;
  R22C_WORK *r22c4;
  ResultScreen *p_resultScreen;
  uint32_t curSoundHandle;
  SCE_TASK *SCE_TASK_ptr;
  R22C_WORK *r22c5;
  int v12;
  R22C_WORK *r22c6;

  r22c = g_R22c_work;
  switch ( g_R22c_work->field_1 )
  {
    case 0:
      g_R22c_work->field_1 = 1;
      r22c->field_4 = pG->deltaTime_70 + r22c->field_4;
      return;
    case 1:
      g_R22c_work->field_1 = 2;
      r22c->field_4 = pG->deltaTime_70 + r22c->field_4;
      return;
    case 2:
      if ( countMark() )
        goto LABEL_26;
      SceAtSetEnable(0xAu, 0);
      r22c2 = g_R22c_work;
      if ( g_R22c_work->field_10 < 0 )
        g_R22c_work->field_10 = 0;
      if ( r22c2->field_38 )
      {
        ObjPtr = SmdGetObjPtr(3);
        ObjPtr->be_flag_4 &= ~2u;
        cSatMgr::destroy(&EatMgr, (cSat *)g_R22c_work->field_38);
        r22c2 = g_R22c_work;
        g_R22c_work->field_38 = 0;
      }
      if ( r22c2->field_10 > pG->shootingScore_8458[0] )
      {
        pG->shootingScore_8458[0] = r22c2->field_10;
        r22c2->flags_40 |= 0x100u;
      }
      checkAllCapRet = cCap::checkAllCap(r22c2->cCap_ptr_78, r22c2->field_1C);
      r22c3 = g_R22c_work;
      if ( checkAllCapRet )
        g_R22c_work->flags_40 |= 0x200u;
      r22c3->field_49 = 0;
      if ( pSys->language_8 == 1 )
      {
        cCap::check(r22c3->cCap_ptr_78);
      }
      else
      {
        v5 = r22c3->field_10 / 0x3E8;
        v6 = 0;
        if ( v5 > 0 )
        {
          while ( 1 )
          {
            if ( cCap::check(r22c3->cCap_ptr_78) )
              ++v5;
            if ( ++v6 >= v5 )
              break;
            r22c3 = g_R22c_work;
          }
        }
      }
      KeyStop(0xF12000EFCF1000uLL);
      r22c4 = g_R22c_work;
      g_R22c_work->field_4 = 0.0;
      r22c4->field_1 = 3;
      r22c4->field_4 = pG->deltaTime_70 + r22c4->field_4;
      return;
    case 3:
      if ( g_R22c_work->field_4 <= 60.0 )
        goto LABEL_26;
      p_resultScreen = &g_R22c_work->resultScreen_7C;
      g_R22c_work->field_1 = 4;
      ResultScreen::init(p_resultScreen);
      goto LABEL_25;
    case 4:
      curSoundHandle = g_R22c_work->curSoundHandle_70;
      if ( curSoundHandle )
      {
        SndStop(curSoundHandle, 0);
        r22c = g_R22c_work;
      }
      SCE_TASK_ptr = (SCE_TASK *)r22c->SCE_TASK_ptr_74;
      if ( SCE_TASK_ptr )
        SceKill(SCE_TASK_ptr);
      EffectEspDelete(ESP_CORE_FLAG_NONE, 0x3Fu, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x3Fu, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 0x3Fu, 0);
      r22c5 = g_R22c_work;
      v12 = 0;
      if ( g_R22c_work->field_4 > 90.0 && KeyTrgCheck_0(KEY_OK|KEY_CANCEL|0x200000000000LL) )
      {
        r22c5->field_1 = 5;
        v12 = 1;
      }
      ResultScreen::move(&r22c5->resultScreen_7C, v12);
      goto LABEL_25;
    case 5:
      if ( ResultScreen::move(&g_R22c_work->resultScreen_7C, 0) )
      {
        ResultScreen::quit();
        SceAtSetEnable(0xAu, 1);
        r22c6 = g_R22c_work;
        *(uint16_t *)&g_R22c_work->gameStage_0 = 4;
        r22c6->field_4 = pG->deltaTime_70 + r22c6->field_4;
      }
      else
      {
LABEL_25:
        r22c = g_R22c_work;
LABEL_26:
        r22c->field_4 = pG->deltaTime_70 + r22c->field_4;
      }
      return;
    default:
      goto LABEL_26;
  }
}

//======================================================================
// funcUfo
// FO: 0x00442540 | RVA: 0x00443140 | VA: 0x00843140 | address: VERIFIED
// 1.1.0 FO: 0x004437B0 | RVA: 0x004443B0 | VA: 0x008443B0 | code: same
// address taken by: shootMain
// call: __stdcall
//======================================================================
void funcUfo()
{
  int v0;
  cEmMark *emMark;
  uint32_t sndCallRet;
  int v3;

  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  v0 = 0x1E;
  do
  {
    pG->Flags_ROOM_0_174[0] |= 0x10000000u;
    SceSleep(1u);
    --v0;
  }
  while ( v0 );
  emMark = (cEmMark *)cManager_cEm_::create(&EmMgr, 0x3Eu);
  cEmMark::init(emMark, pData);
  sndCallRet = SndCall(6u, 6u, &emMark->pos_94, 0, 0, 0);
  while ( (emMark->be_flag_4 & 0x201) == 1 )
  {
    if ( emMark->type_101 != 3 || emMark->hp_324 <= 0 )
      break;
    if ( sndCallRet )
      SndStop(sndCallRet, 0);
    pG->Flags_ROOM_0_174[0] |= 0x10000000u;
    SceSleep(1u);
  }
  v3 = 0xF;
  do
  {
    pG->Flags_ROOM_0_174[0] |= 0x10000000u;
    SceSleep(1u);
    --v3;
  }
  while ( v3 );
  pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
}

//======================================================================
// r22cSetWepMan
// FO: 0x00442680 | RVA: 0x00443280 | VA: 0x00843280 | address: VERIFIED
// 1.1.0 FO: 0x004438F0 | RVA: 0x004444F0 | VA: 0x008444F0 | code: same
// address taken by: R22cInit
//======================================================================
void r22cSetWepMan()
{
  cEm *em;
  int16_t v1[6];
  EM_LIST pData;

  if ( isWepmanAlive() )
  {
    bzero(&pData, 0x20u);
    *(uint16_t *)&pData.id_1 = 0x18;
    pData.set_3 = 0;
    pData.flag_4 = 0;
    *(uint32_t *)&pData.s_pos_C.x = 0x122;
    *(uint32_t *)&pData.s_pos_C.z = 0xFDCC;
    *(uint32_t *)&pData.s_ang_12.y = 0xDFA5;
    pData.hp_8 = 0x3E8;
    pData.Guard_r_1A = 0;
    pData.Character_B = 0;
    em = EmSetEvent(&pData);
    g_R22c_work->pointer_64 = em;
    cDmgInfo::set(&em->m_DmgInfo_328, 0, 0x80u);
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r22c_talkWepMan, 0, 1u);
    SceSleep(0xAu);
    cEmWrap::cEmWrap((cEmWrap *)v1);
    cEmWrap::setPtr_0((cEmWrap *)v1, em, 1);
    while ( 1 )
    {
      if ( !cEmWrap::getHp((cEmWrap *)v1) )
      {
        setWepmanKilled();
        SceExit();
      }
      SceSleep(1u);
    }
  }
}

//======================================================================
// r22cGateCtrl
// FO: 0x004427A0 | RVA: 0x004433A0 | VA: 0x008433A0 | address: VERIFIED
// 1.1.0 FO: 0x00443A10 | RVA: 0x00444610 | VA: 0x00844610 | code: same
// address taken by: R22cInit
//======================================================================
void r22cGateCtrl()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  uint8_t type2;
  cEmMark *emMark;
  uint32_t sndCallRet;
  char v9;
  cEmMark *emMark2;
  double v11;
  cEmMark *emMark3;

  ObjPtr = SmdGetObjPtr(5);
  ObjPtr->be_flag_4 &= ~2u;
  scrObj = SmdGetObjPtr(6);
  scrObj->be_flag_4 &= ~2u;
  scrObj2 = SmdGetObjPtr(0x33);
  scrObj2->be_flag_4 &= ~2u;
  scrObj3 = SmdGetObjPtr(0x34);
  scrObj3->be_flag_4 &= ~2u;
  scrObj4 = SmdGetObjPtr(0x35);
  scrObj4->be_flag_4 &= ~2u;
  scrObj5 = SmdGetObjPtr(0x36);
  scrObj5->be_flag_4 &= ~2u;
  if ( g_R22c_work->field_1C == 2 || g_R22c_work->field_1C - 3 > 1 )
    type2 = 0xC;
  else
    type2 = 0xE;
  emMark = (cEmMark *)cManager_cEm_::create(&EmMgr, 0x3Eu);
  cEmMark::init_0(emMark, type2 + 1, 0.0, 0.0, 0.0, &dword_825BC8);
  emMark3 = (cEmMark *)cManager_cEm_::create(&EmMgr, 0x3Eu);
  cEmMark::init_0(emMark3, type2, 0.0, 0.0, 0.0, &dword_825BC8);
  sndCallRet = 0;
  v9 = 0;
  while ( (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
  {
    pG->Flags_ROOM_0_174[0] &= ~0x10000000u;
    if ( emMark->pos_94.x >= 5000.0 )
    {
      if ( v9 )
      {
        SndStop(sndCallRet, 0);
        SndCall(6u, 4u, &pPL->childParts_F4->cEm::cModel::world_70, 0, 0, 0);
        emMark->pos_94.x = 5000.0;
        v9 = 0;
      }
    }
    else
    {
      emMark->pos_94.x = emMark->pos_94.x + 100.0;
      if ( !v9 )
      {
        sndCallRet = SndCall(6u, 3u, &pPL->childParts_F4->cEm::cModel::world_70, 0, 0, 0);
        v9 = 1;
      }
    }
    emMark2 = emMark3;
    if ( emMark3->pos_94.x > -5000.0 )
    {
      v11 = emMark3->pos_94.x - 100.0;
LABEL_21:
      emMark2->pos_94.x = v11;
    }
    emMark->matUpdate(emMark);
    emMark3->matUpdate(emMark3);
    SceSleep(1u);
  }
  v11 = 0.0;
  if ( emMark->pos_94.x <= 0.0 )
  {
    if ( v9 )
    {
      SndStop(sndCallRet, 0);
      SndCall(6u, 4u, &pPL->childParts_F4->cEm::cModel::world_70, 0, 0, 0);
      v11 = 0.0;
      emMark->pos_94.x = 0.0;
      v9 = 0;
    }
  }
  else
  {
    emMark->pos_94.x = emMark->pos_94.x - 100.0;
    if ( !v9 )
    {
      v11 = 0.0;
      sndCallRet = SndCall(6u, 3u, &pPL->childParts_F4->cEm::cModel::world_70, 0, 0, 0);
      v9 = 1;
    }
  }
  emMark2 = emMark3;
  if ( v11 > emMark3->pos_94.x )
    v11 = emMark3->pos_94.x + 100.0;
  goto LABEL_21;
}

//======================================================================
// r22c_checkExitDoor
// FO: 0x00442AC0 | RVA: 0x004436C0 | VA: 0x008436C0 | address: VERIFIED
// 1.1.0 FO: 0x00443D30 | RVA: 0x00444930 | VA: 0x00844930 | code: same
// address taken by: R22cInit
//======================================================================
void r22c_checkExitDoor()
{
  uint32_t prevRoomId;
  uint32_t v1;

  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    prevRoomId = pG->prevRoomId_4FB0;
    if ( prevRoomId > ROOM_R305 )
    {
      if ( prevRoomId == ROOM_R31D )
      {
        SceAtExecute(8u);
        return;
      }
    }
    else
    {
      if ( prevRoomId == ROOM_R305 )
      {
        SceAtExecute(6u);
        return;
      }
      v1 = prevRoomId - 0x211;
      if ( !v1 )
      {
        SceAtExecute(4u);
        return;
      }
      if ( v1 == 0xF )
      {
        SceAtExecute(5u);
        return;
      }
    }
    SceAtExecute(3u);
    return;
  }
  SceAtSetEnable(2u, 0);
  r22c_exitDoor();
  if ( !isWepmanAlive() )
    SceAtSetEnable(1u, 0);
  SceAtSetEnable(2u, 1);
}

//======================================================================
// shootMain
// FO: 0x00442BA0 | RVA: 0x004437A0 | VA: 0x008437A0 | address: VERIFIED
// 1.1.0 FO: 0x00443E10 | RVA: 0x00444A10 | VA: 0x00844A10 | code: same
// called by: nobody found
// call: __stdcall
//======================================================================
void shootMain()
{
  double v0;
  R22C_WORK *r22c;
  double v2;
  int *pointer;
  double v4;
  int v5;
  int *pData2;
  GLOBAL_WK *game;
  double v8;
  int v9;
  cEmMark *emMark;
  uint32_t sndStrReqRet;
  cEm *i;
  double v13;
  uint32_t v14;
  float v15;
  float deltaTime;
  float deltaTime2;
  int v18;

  v0 = 0.0;
  r22c = g_R22c_work;
  if ( g_R22c_work->field_2C > 0.0 || g_R22c_work->field_28 <= 0.0 )
  {
    v2 = 1.0;
    while ( 1 )
    {
      pointer = (int *)r22c->pointer_4C;
      if ( *pointer > 0 )
      {
        v4 = v2;
        v5 = 8;
        v18 = *pointer;
        while ( 1 )
        {
          pData2 = *(int **)&r22c->pointer_4C[v5];
          game = pG;
          v15 = (float)*pData2;
          v8 = v15;
          deltaTime = v15 + pG->deltaTime_70;
          if ( deltaTime > (double)r22c->field_4 )
          {
            deltaTime2 = v8 - pG->deltaTime_70;
            if ( deltaTime2 < (double)r22c->field_4 )
            {
              v9 = pData2[1];
              if ( v9 == 0xFC )
              {
                for ( i = EmMgr.m_pAlive_14; i; i = (cEm *)i->pNext_8 )
                {
                  if ( i->id_100 == 0x3E && i->type_101 == 4 )
                    *(uint16_t *)&i->r_no_0_FC = 1;
                }
              }
              else if ( pData2[1] == 0xFD )
              {
                r22c->field_2C = 30.0;
                r22c->field_2C = v4 - game->deltaTime_70 + 30.0;
              }
              else if ( pData2[1] == 0xFE )
              {
                r22c->field_28 = 120.0;
                r22c->field_28 = v4 - game->deltaTime_70 + 120.0;
                SndStrReq_0(r22c->soundIdx_60, 4, 0xF0, 0);
                sndStrReqRet = SndStrReq(0, 0x3E, 0x80000003, 0, 0, 0.0);
                r22c = g_R22c_work;
                g_R22c_work->soundIdx_60 = sndStrReqRet;
              }
              else
              {
                if ( v9 != 2 && v9 != 4 && v9 != 3 )
                  ++r22c->field_14;
                emMark = (cEmMark *)cManager_cEm_::create(&EmMgr, 0x3Eu);
                cEmMark::init(emMark, pData2);
                r22c = g_R22c_work;
              }
            }
          }
          v5 += 4;
          if ( !--v18 )
            break;
          v4 = 1.0;
        }
        v0 = 0.0;
        v2 = 1.0;
      }
      if ( (double)*((int *)r22c->pointer_4C + 1) >= r22c->field_4 )
      {
        v13 = v2;
      }
      else
      {
        if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
        {
          r22c->field_4 = v0;
          *(uint16_t *)&r22c->gameStage_0 = 3;
          goto LABEL_44;
        }
        v13 = v2;
        r22c->field_2C = 1.0;
      }
      if ( (pG->Flags_STATUS_2_5024[0] & STA_PL_MISS_SHOT) != 0 )
        r22c->field_24 = 0;
      if ( r22c->field_24 >= 5 && r22c->gameStage_0 == 2 )
      {
        r22c->field_24 = 0;
        if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
        {
          SceExec(0x14u, funcUfo, 0, 0, SCE_PRIO_2, 0);
          r22c = g_R22c_work;
          g_R22c_work->field_2C = 3.0;
          v13 = 1.0;
          r22c->field_2C = 1.0 - pG->deltaTime_70 + 3.0;
        }
      }
      r22c->field_4 = pG->deltaTime_70 + r22c->field_4;
      if ( countMark() || r22c->field_28 > 0.0 || r22c->field_2C > 0.0 )
        goto LABEL_44;
      v2 = v13;
      v0 = 0.0;
    }
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
  {
    if ( FixedFrame::operator==(&g_R22c_work->field_28, 0x78) )
    {
      ResultScreen::reloadtime(&r22c->resultScreen_7C);
      r22c = g_R22c_work;
    }
    r22c->field_28 = r22c->field_28 - pG->deltaTime_70;
  }
LABEL_44:
  v14 = r22c->field_1C;
  if ( v14 == 2 && r22c->field_20 == 2
    || v14 == 3 && r22c->field_20 == 2
    || v14 == 4 && (r22c->field_20 == 1 || r22c->field_20 == 2) )
  {
    pG->Flags_ROOM_0_174[0] |= 0x10000000u;
  }
  if ( r22c->field_2C > 0.0 )
    r22c->field_2C = r22c->field_2C - pG->deltaTime_70;
  if ( r22c->field_68 > 0.0 )
    r22c->field_68 = r22c->field_68 - pG->deltaTime_70;
  r22c->field_8 = pG->deltaTime_70 + r22c->field_8;
}

//======================================================================
// r22c_ShootingStar
// FO: 0x00442FD0 | RVA: 0x00443BD0 | VA: 0x00843BD0 | address: VERIFIED
// 1.1.0 FO: 0x00444240 | RVA: 0x00444E40 | VA: 0x00844E40 | code: same
// address taken by: R22cHitEffect
// call: __stdcall
//======================================================================
void r22c_ShootingStar()
{
  R22C_WORK *r22c;
  cObj *obj;
  Vec newPos;

  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NONE, 0x3Fu, 0, 0);
  g_R22c_work->curSoundHandle_70 = SndCall(6u, 0x14u, 0, 0, 0, 0);
  SceSleep(90u);
  g_R22c_work->curSoundHandle_70 = SndCall(6u, 0x15u, 0, 0, 0, 0);
  SceSleep(30u);
  g_R22c_work->curSoundHandle_70 = SndCall(6u, 0x18u, 0, 0, 0, 0);
  SceSleep(60u);
  SceSleep(9u);
  r22c = g_R22c_work;
  if ( g_R22c_work->gameStage_0 == 2 )
  {
    newPos.x = -3951.0;
    obj = cManager_cObj_::create(&ObjMgr, 2);
    newPos.y = 9000.0;
    newPos.z = -25337.0;
    cModel::setPos(obj, &newPos);
    cModel::modelInit(
      obj,
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
      (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20]);
    EstSet_0(obj, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NONE, 0, obj, 0);
    SceSleep(1u);
    newPos.x = -3951.0;
    newPos.y = 3000.0;
    newPos.z = -25337.0;
    cModel::setPos(obj, &newPos);
    SceSleep(1u);
    newPos.x = -2999.0;
    newPos.y = 2000.0;
    newPos.z = -22657.0;
    cModel::setPos(obj, &newPos);
    SceSleep(1u);
    newPos.x = -2055.0;
    newPos.y = 1000.0;
    newPos.z = -19877.0;
    cModel::setPos(obj, &newPos);
    SceSleep(1u);
    newPos.x = -1113.0;
    newPos.y = 400.0;
    newPos.z = -17100.0;
    cModel::setPos(obj, &newPos);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, 0x3Fu, obj);
    EstSet_0(0, 0xFFFFFFFF, &obj->pos_94, 0, 1u, 7u, ESP_CORE_FLAG_NONE, 0, 0, 0);
    QuakeExec(0, 0, 5, 22.0, 2u);
    g_R22c_work->curSoundHandle_70 = SndCall(6u, 0x16u, 0, 0, 0, 0);
    PlWepHitCheck2(0, &obj->pos_94, &obj->pos_94, WEP_HAND_GRENADE, 0, 6000.0);
    SceSleep(1u);
    cObjMgr::destroy(&ObjMgr, obj);
    r22c = g_R22c_work;
  }
  r22c->SCE_TASK_ptr_74 = 0;
}

//======================================================================
// r22c_startShootingGame
// FO: 0x004432F0 | RVA: 0x00443EF0 | VA: 0x00843EF0 | address: VERIFIED
// 1.1.0 FO: 0x00444560 | RVA: 0x00445160 | VA: 0x00845160 | code: same
// address taken by: R22cInit
//======================================================================
void r22c_startShootingGame()
{
  R22C_WORK *r22c;

  SndCall(6u, 5u, &pPL->childParts_F4->cEm::cModel::world_70, 0, 0, 0);
  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
  R22C_WORK::selectGame();
  r22c = g_R22c_work;
  if ( !g_R22c_work->field_20 )
  {
    SceExit();
    r22c = g_R22c_work;
  }
  r22c->gameStage_0 = 0;
  r22c->field_frameTimeRelated_DC[0] = 0.0;
  r22c->field_frameTimeRelated_DC[1] = 0.0;
  r22c->field_frameTimeRelated_DC[2] = 0.0;
  r22c->field_frameTimeRelated_DC[3] = 0.0;
  r22c->field_frameTimeRelated_DC[4] = 0.0;
  r22c->field_frameTimeRelated_DC[5] = 0.0;
  r22c->field_frameTimeRelated_DC[6] = 0.0;
  r22c->field_frameTimeRelated_DC[7] = 0.0;
  IDSystem::roomInit(&r22c->idSystem_84);
  while ( 1 )
  {
    funcs_845200[g_R22c_work->gameStage_0]();
    ScoreMove();
    SceSleep(1u);
  }
}

//======================================================================
// R22cHitEffect
// FO: 0x004433D0 | RVA: 0x00443FD0 | VA: 0x00843FD0 | address: VERIFIED
// 1.1.0 FO: 0x00444640 | RVA: 0x00445240 | VA: 0x00845240 | code: same
// called by: cEmMark::setEffWall
//======================================================================
void R22cHitEffect(int a1)
{
  SCE_TASK *sceTask;
  R22C_WORK *r22c;
  R22C_WORK *r22c2;
  SCE_TASK *sceTask2;
  R22C_WORK *r22c3;
  SCE_TASK *sceTask3;
  R22C_WORK *r22c4;
  uint32_t flags;
  SCE_TASK *sceTask4;
  R22C_WORK *r22c5;

  if ( g_R22c_work->gameStage_0 == 2 && g_R22c_work->field_68 <= 0.0 )
  {
    switch ( a1 )
    {
      case 0:
        if ( (g_R22c_work->flags_40 & 0x10) == 0 )
        {
          g_R22c_work->flags_40 |= 0x10u;
          sceTask = SceExec(0x14u, r22c_BirdsFly, 0, 0, SCE_PRIO_2, 0);
          r22c = g_R22c_work;
          g_R22c_work->field_68 = 480.0;
          r22c->SCE_TASK_ptr_74 = (uint8_t *)sceTask;
          r22c->field_68 = 1.0 - pG->deltaTime_70 + 480.0;
        }
        break;
      case 1:
        if ( (g_R22c_work->flags_40 & 0x20) == 0 )
        {
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NONE, 0x3Fu, 0, 0);
          r22c2 = g_R22c_work;
          g_R22c_work->flags_40 |= 0x20u;
          r22c2->field_68 = 1200.0;
          r22c2->field_68 = 1.0 - pG->deltaTime_70 + 1200.0;
        }
        break;
      case 2:
        if ( (g_R22c_work->flags_40 & 0x40) == 0 )
        {
          sceTask2 = SceExec(0x14u, r22c_BeeFly, 0, 0, SCE_PRIO_2, 0);
          r22c3 = g_R22c_work;
          g_R22c_work->SCE_TASK_ptr_74 = (uint8_t *)sceTask2;
          r22c3->flags_40 |= 0x40u;
          r22c3->field_68 = 1200.0;
          r22c3->field_68 = 1.0 - pG->deltaTime_70 + 1200.0;
        }
        break;
      case 3:
        if ( (g_R22c_work->flags_40 & 4) == 0 )
        {
          SndCall(6u, 0xCu, 0, 0, 0, 0);
          g_R22c_work->flags_40 |= 4u;
        }
        break;
      case 4:
        if ( SLOBYTE(g_R22c_work->flags_40) >= 0 )
        {
          g_R22c_work->flags_40 |= 0x80u;
          sceTask3 = SceExec(0x14u, r22c_ShootingStar, 0, 0, SCE_PRIO_2, 0);
          r22c4 = g_R22c_work;
          g_R22c_work->field_68 = 300.0;
          r22c4->SCE_TASK_ptr_74 = (uint8_t *)sceTask3;
          r22c4->field_68 = 1.0 - pG->deltaTime_70 + 300.0;
        }
        break;
      case 5:
        flags = g_R22c_work->flags_40;
        if ( (flags & 1) == 0 || (flags & 2) != 0 )
        {
          if ( (flags & 8) == 0 )
          {
            SndCall(6u, 0xDu, 0, 0, 0, 0);
            g_R22c_work->flags_40 |= 8u;
          }
        }
        else
        {
          g_R22c_work->flags_40 |= 2u;
          sceTask4 = SceExec(0x14u, r22c_FireWorks, 0, 0, SCE_PRIO_2, 0);
          r22c5 = g_R22c_work;
          g_R22c_work->field_68 = 450.0;
          r22c5->SCE_TASK_ptr_74 = (uint8_t *)sceTask4;
          r22c5->field_68 = 1.0 - pG->deltaTime_70 + 450.0;
        }
        break;
      case 6:
        if ( (g_R22c_work->flags_40 & 1) == 0 )
        {
          g_R22c_work->flags_40 |= 1u;
          cLightMgr::offKind(&LightMgr, 1u);
          cLightMgr::onKind(&LightMgr, 2u);
        }
        break;
      default:
        cLog::err_nullsubver(0, 0, "R22cHitEffect() INVALIED ID");
        break;
    }
  }
}

//======================================================================
// R22cInit
// FO: 0x004436F0 | RVA: 0x004442F0 | VA: 0x008442F0 | address: VERIFIED
// 1.1.0 FO: 0x00444960 | RVA: 0x00445560 | VA: 0x00845560 | code: same
// address taken by: prologSt2
//======================================================================
void R22cInit()
{
  uint32_t *v0;
  R22C_WORK *r22c;
  uint32_t prevRoomId;
  uint32_t v3;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;

  g_R22c_work = (R22C_WORK *)mem_calloc(0xFCu, 0, 0, 1, 0xDu);
  v0 = (uint32_t *)operator new(0x60u);
  if ( v0 )
  {
    *v0 = 0;
    v0[1] = 0;
    v0[2] = 0;
    v0[3] = 0;
    v0[4] = 0;
    v0[5] = 0;
    v0[6] = 0;
    v0[7] = 0;
    v0[8] = 0;
    v0[9] = 0;
    v0[0xA] = 0;
    v0[0xB] = 0;
    v0[0xC] = 0;
    v0[0xD] = 0;
    v0[0xE] = 0;
    v0[0xF] = 0;
    v0[0x10] = 0;
    v0[0x11] = 0;
    v0[0x12] = 0;
    v0[0x13] = 0;
    v0[0x14] = 0;
    v0[0x15] = 0;
    v0[0x16] = 0;
    v0[0x17] = 0;
  }
  else
  {
    v0 = 0;
  }
  r22c = g_R22c_work;
  g_R22c_work->cCap_ptr_78 = v0;
  ResultScreen::read(&r22c->resultScreen_7C);
  ScoreInit();
  EmReadSearch(0x3Eu, 0, 0);
  prevRoomId = pG->prevRoomId_4FB0;
  if ( prevRoomId > ROOM_R305 )
  {
    if ( prevRoomId != ROOM_R31D )
      goto LABEL_11;
LABEL_12:
    g_R22c_work->field_1C = 4;
    goto LABEL_13;
  }
  if ( prevRoomId == ROOM_R305 )
    goto LABEL_12;
  v3 = prevRoomId - 0x211;
  if ( !v3 )
  {
    g_R22c_work->field_1C = 2;
    goto LABEL_13;
  }
  if ( v3 != 0xF )
  {
LABEL_11:
    g_R22c_work->field_1C = 1;
    goto LABEL_13;
  }
  g_R22c_work->field_1C = 3;
LABEL_13:
  SceExec(0x14u, r22cSetWepMan, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r22cGateCtrl, 0, 0, SCE_PRIO_2, 0);
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r22c_startShootingGame, 0, 1u);
  SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r22c_checkShootingScore, 0, 1u);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r22c_TryOpenLockedDoors_maybe, 0, 1u);
  SceAtSetEnable(0xAu, 0);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r22c_checkExitDoor, 0, 1u);
  SceAtSetActColor(2u, ACTCOL_DOOR);
  if ( getRoomEtcDoor(0, (cEmDoor **)&g_R22c_work->cEmDoor0_58, 1)
    && getRoomEtcDoor(1u, (cEmDoor **)&g_R22c_work->cEmDoor1_5C, 1) )
  {
    cEmDoor::setDoor((cEmDoor *)g_R22c_work->cEmDoor0_58, (cEmDoor *)g_R22c_work->cEmDoor1_5C);
    cEmDoor::setCloseLock((cEmDoor *)g_R22c_work->cEmDoor0_58);
    cEmDoor::setCloseLock((cEmDoor *)g_R22c_work->cEmDoor1_5C);
  }
  ObjPtr = SmdGetObjPtr(0);
  ObjPtr->be_flag_4 &= ~2u;
  scrObj = SmdGetObjPtr(1);
  scrObj->be_flag_4 &= ~2u;
  scrObj2 = SmdGetObjPtr(2);
  scrObj2->be_flag_4 &= ~2u;
  scrObj3 = SmdGetObjPtr(3);
  scrObj3->be_flag_4 &= ~2u;
  SceExec(0x14u, r22c_AshleyCtrl, 0, 0, SCE_PRIO_2, 0);
  cLightMgr::onKind(&LightMgr, 1u);
  cLightMgr::offKind(&LightMgr, 2u);
}

//======================================================================
// dynInit_flt_87C528_plusPi_7000D0
// FO: 0x006FF4D0 | RVA: 0x007000D0 | VA: 0x00B000D0 | address: VERIFIED
// 1.1.0 FO: 0x00700820 | RVA: 0x00701420 | VA: 0x00B01420 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C528_plusPi_7000D0()
{
  flt_87C528 = flt_824DB4 + 3.141592741012573;
}

