// st1/r10a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x004D1E70 .. 0x004D24F0

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72E990 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00B2D468 (1.1.0: 0x00B2E990) WEAK
R10A_WORK_mb *g_R10a_work; // EXE VA 0x00C7991C (1.1.0: 0x00C7D19C) LIKELY

//======================================================================
// r10a_EmSetNormal
// FO: 0x004D1E70 | RVA: 0x004D2A70 | VA: 0x008D2A70 | address: VERIFIED
// 1.1.0 FO: 0x004D30E0 | RVA: 0x004D3CE0 | VA: 0x008D3CE0 | code: same
// GameCube name: EmSetNormal
// called by: R10aInit
//======================================================================
char r10a_EmSetNormal()
{
  cEmWrap::setEm(g_R10a_work->emWrap_4, 0xB1u, 0, 0, 1, 1);
  cEmWrap::setEm(&g_R10a_work->emWrap_4[1], 0xB2u, 0, 0, 1, 1);
  cEmWrap::setEm(&g_R10a_work->emWrap_4[2], 0xB3u, 0, 0, 1, 1);
  cEmWrap::setEm(&g_R10a_work->emWrap_4[3], 0xB4u, 0, 0, 1, 1);
  cEmWrap::setEm(&g_R10a_work->emWrap_4[4], 0xB5u, 0, 0, 1, 1);
  cEmWrap::setEm(&g_R10a_work->emWrap_4[5], 0xB6u, 0, 0, 1, 1);
  cEmWrap::setEm(&g_R10a_work->emWrap_4[6], 0xB7u, 0, 0, 1, 1);
  cEmWrap::setEm(&g_R10a_work->emWrap_4[7], 0xB8u, 0, 0, 1, 1);
  cEmWrap::setEm(&g_R10a_work->emWrap_4[8], 0xB9u, 0, 0, 1, 1);
  return cEmWrap::setEm(&g_R10a_work->emWrap_4[9], 0xBAu, 0, 0, 1, 1);
}

//======================================================================
// EmSetZouenA
// FO: 0x004D1FD0 | RVA: 0x004D2BD0 | VA: 0x008D2BD0 | address: VERIFIED
// 1.1.0 FO: 0x004D3240 | RVA: 0x004D3E40 | VA: 0x008D3E40 | code: same
// called by: R10aInit, r10a_zouen_ck
//======================================================================
char EmSetZouenA()
{
  cEmWrap::setEm(g_R10a_work->emWrapZouenA_7C, 0xAEu, 0, 0, 1, 1);
  cEmWrap::setEm(&g_R10a_work->emWrapZouenA_7C[1], 0xC4u, 0, 0, 1, 1);
  cEmWrap::setEm(&g_R10a_work->emWrapZouenA_7C[2], 0xC5u, 0, 0, 1, 1);
  cEmWrap::setEm(&g_R10a_work->emWrapZouenA_7C[3], 0xC6u, 0, 0, 1, 1);
  return cEmWrap::setEm(&g_R10a_work->emWrapZouenA_7C[4], 0xC7u, 0, 0, 1, 1);
}

//======================================================================
// EmSetZouenB
// FO: 0x004D2090 | RVA: 0x004D2C90 | VA: 0x008D2C90 | address: VERIFIED
// 1.1.0 FO: 0x004D3300 | RVA: 0x004D3F00 | VA: 0x008D3F00 | code: same
// called by: R10aInit, r10a_zouen_ck
//======================================================================
char EmSetZouenB()
{
  cEmWrap::setEm(g_R10a_work->emWrapZouenB_B8, 0x72u, 0, 0, 1, 1);
  cEmWrap::setEm(&g_R10a_work->emWrapZouenB_B8[1], 0x73u, 0, 0, 1, 1);
  cEmWrap::setEm(&g_R10a_work->emWrapZouenB_B8[2], 0x85u, 0, 0, 1, 1);
  cEmWrap::setEm(&g_R10a_work->emWrapZouenB_B8[3], 0x86u, 0, 0, 1, 1);
  return cEmWrap::setEm(&g_R10a_work->emWrapZouenB_B8[4], 0x9Fu, 0, 0, 1, 1);
}

//======================================================================
// R10aMain
// FO: 0x004D2150 | RVA: 0x004D2D50 | VA: 0x008D2D50 | address: VERIFIED
// 1.1.0 FO: 0x004D33C0 | RVA: 0x004D3FC0 | VA: 0x008D3FC0 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R10aMain()
{
  cEmRock *emRock_F4; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  setPlWaterOtType();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    emRock_F4 = g_R10a_work->emRock_F4;
    if ( emRock_F4 )
    {
      if ( (emRock_F4->flag_3D0 & 1) != 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x20000000u;
      }
    }
  }
}

//======================================================================
// r10a_StrStart
// FO: 0x004D21D0 | RVA: 0x004D2DD0 | VA: 0x008D2DD0 | address: VERIFIED
// 1.1.0 FO: 0x004D3440 | RVA: 0x004D4040 | VA: 0x008D4040 | code: same
// address taken by: R10aInit
//======================================================================
void __stdcall r10a_StrStart()
{
  char v0; // bl

  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    v0 = 0;
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
    while ( 1 )
    {
      while ( SceCkFindPL(0) != 1 )
      {
        if ( v0 == 1 )
        {
          SndRoomStrStop(3);
          v0 = 0;
        }
LABEL_8:
        SceSleep(1u);
      }
      if ( v0 )
        goto LABEL_8;
      SndRoomStrStart(1u, 0xFu, 1);
      v0 = 1;
      SceSleep(1u);
    }
  }
}

//======================================================================
// r10a_zouen_ck
// FO: 0x004D2260 | RVA: 0x004D2E60 | VA: 0x008D2E60 | address: VERIFIED
// 1.1.0 FO: 0x004D34D0 | RVA: 0x004D40D0 | VA: 0x008D40D0 | code: same
// address taken by: R10aInit
//======================================================================
char r10a_zouen_ck()
{
  unsigned int isActive; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v2; // eax
  ROOM_SAVE_DATA *v3; // eax

  isActive = cEmWrap::isActive(g_R10a_work->emWrap_4);
  if ( cEmWrap::isActive(&g_R10a_work->emWrap_4[1]) )
    ++isActive;
  if ( cEmWrap::isActive(&g_R10a_work->emWrap_4[2]) )
    ++isActive;
  if ( cEmWrap::isActive(&g_R10a_work->emWrap_4[3]) )
    ++isActive;
  if ( cEmWrap::isActive(&g_R10a_work->emWrap_4[4]) )
    ++isActive;
  if ( cEmWrap::isActive(&g_R10a_work->emWrap_4[5]) )
    ++isActive;
  if ( cEmWrap::isActive(&g_R10a_work->emWrap_4[6]) )
    ++isActive;
  if ( cEmWrap::isActive(&g_R10a_work->emWrap_4[7]) )
    ++isActive;
  if ( cEmWrap::isActive(&g_R10a_work->emWrap_4[8]) )
    ++isActive;
  if ( cEmWrap::isActive(&g_R10a_work->emWrap_4[9]) )
    ++isActive;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    if ( cEmWrap::isActive(g_R10a_work->emWrapZouenA_7C) )
      ++isActive;
    if ( cEmWrap::isActive(&g_R10a_work->emWrapZouenA_7C[1]) )
      ++isActive;
    if ( cEmWrap::isActive(&g_R10a_work->emWrapZouenA_7C[2]) )
      ++isActive;
    if ( cEmWrap::isActive(&g_R10a_work->emWrapZouenA_7C[3]) )
      ++isActive;
    if ( cEmWrap::isActive(&g_R10a_work->emWrapZouenA_7C[4]) )
      ++isActive;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0
    && isActive <= 5 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    EmSetZouenB();
  }
  v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (v2->save_flg_4[0] & 0x80000000) == 0 && isActive <= 5 )
  {
    v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v3->save_flg_4[0] |= 0x80000000;
    LOBYTE(v2) = EmSetZouenA();
  }
  return (char)v2;
}

//======================================================================
// R10aInit
// FO: 0x004D24F0 | RVA: 0x004D30F0 | VA: 0x008D30F0 | address: VERIFIED
// 1.1.0 FO: 0x004D3760 | RVA: 0x004D4360 | VA: 0x008D4360 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R10aInit()
{
  cEmRock *v0; // esi
  uint32_t ppTpl; // [esp+Ch] [ebp-60h] BYREF
  Vec pPos; // [esp+10h] [ebp-5Ch] BYREF
  Vec pAng; // [esp+1Ch] [ebp-50h] BYREF
  uint16_t *pTbl[8]; // [esp+28h] [ebp-44h] BYREF
  EM_LIST pData; // [esp+48h] [ebp-24h] BYREF

  g_R10a_work = (R10A_WORK_mb *)mem_calloc(0xF8u, 0, 0, 1, 0xDu);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_72E990);
  SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r10a_StrStart, 0, 1u);
  SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r10a_StrStart, 0, 1u);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r10a_zouen_ck, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    pPos.x = -43779.0;
    pPos.y = 18285.0;
    pPos.z = 67184.0;
    pAng.x = 0.0;
    pAng.y = 0.38999999;
    pAng.z = 0.0;
    EspDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2E], 0xCCu, ESP_DATALOAD_MULTI_OK);
    if ( !EspGetEfmTplAddr(0x20u, &ppTpl) )
    {
      cLog::err_nullsubver(0, 0, "IWA init: EFM[%02x] TPL not regist.", 0x20);
      return;
    }
    v0 = SetRock((cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]), ppTpl, &pPos, &pAng, 1u);
    g_R10a_work->emRock_F4 = v0;
    if ( v0 )
    {
      pTbl[0] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]);
      pTbl[1] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]);
      pTbl[2] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]);
      pTbl[3] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]);
      pTbl[4] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]);
      pTbl[5] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]);
      pTbl[6] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]);
      pTbl[7] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]);
      *(_DWORD *)&pData.be_flag_0 = (char *)pG->pRoom_40 + pG->pRoom_40[0x29];
      pData.flag_4 = (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2A];
      *(_DWORD *)&pData.hp_8 = (char *)pG->pRoom_40 + pG->pRoom_40[0x2B];
      *(_DWORD *)&pData.s_pos_C.x = (char *)pG->pRoom_40 + pG->pRoom_40[0x2C];
      *(_DWORD *)&pData.s_pos_C.z = (char *)pG->pRoom_40 + pG->pRoom_40[0x2D];
      *(_DWORD *)&pData.s_ang_12.y = (char *)pG->pRoom_40 + pG->pRoom_40[0x2F];
      *(_DWORD *)&pData.room_18 = (char *)pG->pRoom_40 + pG->pRoom_40[0x30];
      *(_DWORD *)pData.Dummy_1C = (char *)pG->pRoom_40 + pG->pRoom_40[0x31];
      cEmRock::setPlMotion(v0, pTbl);
      cEmRock::setScale(v0, 4.1999998);
    }
    *(_WORD *)&pData.id_1 = 0x112;
    pData.set_3 = 0x1C;
    pData.flag_4 = 0;
    *(_DWORD *)&pData.s_pos_C.x = 0x63DEE9D;
    *(_DWORD *)&pData.s_pos_C.z = 0x18F0;
    *(_DWORD *)&pData.s_ang_12.y = 0x3E9;
    pData.hp_8 = 0;
    pData.Guard_r_1A = 1;
    pData.Character_B = 1;
    EmSetEvent(&pData);
    *(_WORD *)&pData.id_1 = 0x12;
    pData.set_3 = 0x1C;
    pData.flag_4 = 0;
    *(_DWORD *)&pData.s_pos_C.x = 0x63DEF16;
    *(_DWORD *)&pData.s_pos_C.z = 0x18E3;
    *(_DWORD *)&pData.s_ang_12.y = 0xF9F5;
    pData.hp_8 = 0;
    pData.Guard_r_1A = 1;
    pData.Character_B = 1;
    EmSetEvent(&pData);
    *(_WORD *)&pData.id_1 = 0x312;
    pData.set_3 = 0x1C;
    pData.flag_4 = 0;
    *(_DWORD *)&pData.s_pos_C.x = 0x63DEE32;
    *(_DWORD *)&pData.s_pos_C.z = 0x1909;
    *(_DWORD *)&pData.s_ang_12.y = 0x5B0;
    pData.hp_8 = 0;
    pData.Guard_r_1A = 1;
    pData.Character_B = 1;
    EmSetEvent(&pData);
  }
  r10a_EmSetNormal();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    EmSetZouenA();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    EmSetZouenB();
}

