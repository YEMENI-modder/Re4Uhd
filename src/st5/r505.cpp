// st5/r505.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 18 | FO 0x003A7430 .. 0x006FE860

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo pEi = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00B28258 (1.1.0: 0x00B299D8) LIKELY
float flt_81E5E0 = 1.5707964; // weak | EXE VA 0x00C1AD78 (1.1.0: 0x00C1E5E0) VERIFIED
float flt_81E5E4 = 0.017453292; // weak | EXE VA 0x00C1AD7C (1.1.0: 0x00C1E5E4) VERIFIED
int g_R505_work; // weak | EXE VA 0x00C784B8 (1.1.0: 0x00C7BD38) VERIFIED
float flt_87BD3C; // weak | EXE VA 0x00C784BC (1.1.0: 0x00C7BD3C) VERIFIED

//======================================================================
// R505Main
// FO: 0x003A7430 | RVA: 0x003A8030 | VA: 0x007A8030 | address: VERIFIED
// 1.1.0 FO: 0x003A8550 | RVA: 0x003A9150 | VA: 0x007A9150 | code: same
// address taken by: prologSt5
//======================================================================
void R505Main()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0
    && SceAtCheckEnable(3u) )
  {
    SceAtSetEnable(0xFu, 1);
    SceAtSetEnable(3u, 0);
  }
}

//======================================================================
// r505_setLadderMotion_mb
// FO: 0x003A7490 | RVA: 0x003A8090 | VA: 0x007A8090 | address: VERIFIED
// 1.1.0 FO: 0x003A85B0 | RVA: 0x003A91B0 | VA: 0x007A91B0 | code: same
// called by: R505Init
// call: __thiscall
//======================================================================
void r505_setLadderMotion_mb(void *this)
{
  cEm *ppEm;
  uint32_t addr;
  uint16_t *pMot[20];

  if ( getRoomEtcLadder((uint32_t)this, (cObjLadder **)&ppEm, 1) && pG->curPlType_4FC8 == PlayerType_Ada )
  {
    if ( EtcGetDasAddr(6u, &addr) )
    {
      pMot[0] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]);
      pMot[1] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]);
      pMot[2] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]);
      pMot[3] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]);
      pMot[4] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2D]);
      pMot[5] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2E]);
      pMot[6] = (uint16_t *)GetEtcAddr(addr, "et06000.fcv");
      pMot[7] = (uint16_t *)GetEtcAddr(addr, "et06001.fcv");
      pMot[8] = (uint16_t *)GetEtcAddr(addr, "et06002.fcv");
      pMot[9] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2F]);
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
      cObjLadder::setMotion((cObjLadder *)ppEm, pMot);
    }
  }
}

//======================================================================
// R505_setTriggers_3A82C0
// FO: 0x003A76C0 | RVA: 0x003A82C0 | VA: 0x007A82C0 | address: VERIFIED
// 1.1.0 FO: 0x003A87E0 | RVA: 0x003A93E0 | VA: 0x007A93E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R505Init
//======================================================================
void R505_setTriggers_3A82C0()
{
  SceAtSetActColor(2u, ACTCOL_DOOR);
  if ( (pG->Flags_SCENARIO_6_52E4[0] & SCF_R507_EVENT) != 0 )
  {
    SceAtSetEnable(0xDu, 0);
    SceAtSetEnable(0x80u, 0);
  }
  else
  {
    SceAtSetEnable(0xA8u, 0);
    SceAtSetEnable(0xA9u, 0);
    SceAtSetEnable(0xAAu, 0);
    SceAtSetEnable(0xABu, 0);
  }
}

//======================================================================
// r505_openedShelf_mb
// FO: 0x003A7750 | RVA: 0x003A8350 | VA: 0x007A8350 | address: VERIFIED
// 1.1.0 FO: 0x003A8870 | RVA: 0x003A9470 | VA: 0x007A9470 | code: same
// address taken by: R505Init
//======================================================================
void r505_openedShelf_mb(int a1)
{
  switch ( a1 )
  {
    case 7:
      OpenBoxMain(OpenBoxLR, 1, 0x1A, 0x57, 0x58, 0xFFFFFFFF);
      break;
    case 8:
      OpenBoxMain(OpenBoxLR, 1, 0x1A, 0x59, 0x5A, 0xFFFFFFFF);
      break;
    case 9:
      OpenBoxMain(OpenBoxLR, 1, 0x1A, 0x5B, 0x5C, 0xFFFFFFFF);
      break;
  }
  SceExit();
}

//======================================================================
// r505_openShelf_mb
// FO: 0x003A77D0 | RVA: 0x003A83D0 | VA: 0x007A83D0 | address: VERIFIED
// 1.1.0 FO: 0x003A88F0 | RVA: 0x003A94F0 | VA: 0x007A94F0 | code: same
// address taken by: R505Init
//======================================================================
void r505_openShelf_mb(int a1)
{
  switch ( a1 )
  {
    case 7:
      OpenBoxMain(OpenBoxLR, 0, 0x1A, 0x57, 0x58, 0xFFFFFFFF);
      break;
    case 8:
      OpenBoxMain(OpenBoxLR, 0, 0x1A, 0x59, 0x5A, 0xFFFFFFFF);
      break;
    case 9:
      OpenBoxMain(OpenBoxLR, 0, 0x1A, 0x5B, 0x5C, 0xFFFFFFFF);
      break;
  }
}

//======================================================================
// R504_Event_Function_9560
// FO: 0x003A7840 | RVA: 0x003A8440 | VA: 0x007A8440 | address: VERIFIED
// 1.1.0 FO: 0x003A8960 | RVA: 0x003A9560 | VA: 0x007A9560 | code: same
// called by: r505_checkCesspit0, r505_checkCesspit2, r505_initCesspit_mb
// call: void __usercall R504_Event_Function_9560(int a1@<esi>)
//======================================================================
void R504_Event_Function_9560(int atData)
{
  ROOM_SAVE_DATA *RoomSavePtr;
  SCE_AT_DATA *atData2;
  uint32_t *v3;
  uint32_t *v4;
  uint32_t *v5;
  uint32_t *v6;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  *(uint16_t *)(atData + 0x78) = 0x89;
  atData2 = SceAtPtr(0x9Eu);
  v3 = *(uint32_t **)&atData2->EventParameters_5C.buffer[0xC];
  if ( v3 )
  {
    v4 = *(uint32_t **)(atData + 0x68);
    if ( v4 )
    {
      v3[0x25] = v4[0x25];
      v3[0x26] = v4[0x26];
      v3[0x27] = v4[0x27];
      v5 = *(uint32_t **)(atData + 0x68);
      v6 = *(uint32_t **)&atData2->EventParameters_5C.buffer[0xC];
      v6[0x28] = v5[0x28];
      v6[0x29] = v5[0x29];
      v6[0x2A] = v5[0x2A];
      *(uint32_t *)(*(uint32_t *)(atData + 0x68) + 4) &= ~2u;
      *(uint32_t *)(atData + 0x68) = *(uint32_t *)&atData2->EventParameters_5C.buffer[0xC];
    }
  }
  *(float *)(atData + 0x88) = 1.0;
  SceAtSetEnable(0x8Au, 0);
  SceAtSetEnable(0x8Au, 1);
}

//======================================================================
// r505_execOpenCover
// FO: 0x003A7940 | RVA: 0x003A8540 | VA: 0x007A8540 | address: VERIFIED
// 1.1.0 FO: 0x003A8A60 | RVA: 0x003A9660 | VA: 0x007A9660 | code: same
// name: LIKELY (was R504_Event_Function_9660; copy of r103_execOpenCover in st1/r103.cpp)
// address taken by: r505_checkCesspit0, r505_initCesspit_mb
//======================================================================
void r505_execOpenCover()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  float v2;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  ObjPtr = SmdGetObjPtr(0x53);
  SndCall(6u, 9u, &ObjPtr->pos_94, 0, 0, 0);
  v2 = flt_81E5E4 * 4.0;
  for ( ObjPtr->childParts_F4->ang_A0.x = ObjPtr->childParts_F4->ang_A0.x - v2;
        ObjPtr->childParts_F4->ang_A0.x >= -1.830000042915344;
        ObjPtr->childParts_F4->ang_A0.x = ObjPtr->childParts_F4->ang_A0.x - v2 )
  {
    SceSleep(1u);
  }
  ObjPtr->childParts_F4->ang_A0.x = -1.83;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    SceAtSetEnable(3u, 1);
  SceExit();
}

//======================================================================
// r505_checkCloseCover_mb
// FO: 0x003A7A90 | RVA: 0x003A8690 | VA: 0x007A8690 | address: VERIFIED
// 1.1.0 FO: 0x003A8BB0 | RVA: 0x003A97B0 | VA: 0x007A97B0 | code: same
// address taken by: r505_initCesspit_mb
//======================================================================
void r505_checkCloseCover_mb()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  double v2;
  cObjScr *scrObj2;
  cEmHit *emHit;
  ROOM_SAVE_DATA *RoomSavePtr;
  double v6;
  double v7;
  ROOM_SAVE_DATA *roomSave;
  float v9;
  float v10;

  ObjPtr = SmdGetObjPtr(0x52);
  scrObj = SmdGetObjPtr(0x53);
  v2 = flt_81E5E4 * -30.0;
  scrObj2 = scrObj;
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj->be_flag_4 |= 0x20u;
  ObjPtr->ang_A0.x = v2;
  emHit = SetEmHit(
         (uint32_t)pG->pCore_48 + pG->pCore_48[8],
         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
         &ObjPtr->pos_94,
         &ObjPtr->ang_A0,
         0);
  YarareInitCube(emHit, 0.0, 0.0, 50.0, 100.0, 1200.0, 100.0, 0, 1u);
  while ( cEmHit::ckStatus(emHit) != 1 )
    SceSleep(1u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  SndCall(6u, 7u, &ObjPtr->pos_94, 0, 0, 0);
  ObjPtr->be_flag_4 &= ~2u;
  SceAtSetEnable(6u, 1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  v9 = flt_81E5E4;
  scrObj2->childParts_F4->ang_A0.x = scrObj2->childParts_F4->ang_A0.x + 0.0;
  v6 = 1.12;
  if ( scrObj2->childParts_F4->ang_A0.x <= 1.12 )
  {
    v7 = 0.0f;
    do
    {
      v10 = v7 + v9;
      SceSleep(1u);
      v7 = v10;
      scrObj2->childParts_F4->ang_A0.x = scrObj2->childParts_F4->ang_A0.x + v10;
    }
    while ( scrObj2->childParts_F4->ang_A0.x <= 1.12 );
    v6 = 1.12;
  }
  scrObj2->childParts_F4->ang_A0.x = v6;
  SndCall(6u, 8u, &scrObj2->pos_94, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave->save_flg_4[0] |= 0x40000000u;
  scrObj2->childParts_F4->ang_A0.x = scrObj2->childParts_F4->ang_A0.x - flt_81E5E4 * 4.0;
  SceSleep(1u);
  scrObj2->childParts_F4->ang_A0.x = scrObj2->childParts_F4->ang_A0.x - flt_81E5E4 * 1.5;
  SceSleep(1u);
  scrObj2->childParts_F4->ang_A0.x = flt_81E5E4 * 1.5 + scrObj2->childParts_F4->ang_A0.x;
  SceSleep(1u);
  scrObj2->childParts_F4->ang_A0.x = flt_81E5E4 * 4.0 + scrObj2->childParts_F4->ang_A0.x;
  SceSleep(1u);
  SceExit();
}

//======================================================================
// r505_checkCesspit2
// FO: 0x003A7E00 | RVA: 0x003A8A00 | VA: 0x007A8A00 | address: VERIFIED
// 1.1.0 FO: 0x003A8F20 | RVA: 0x003A9B20 | VA: 0x007A9B20 | code: same
// called by: r505_checkCesspit1
// address taken by: r505_initCesspit_mb
//======================================================================
void r505_checkCesspit2()
{
  SCE_AT_DATA *atData;

  atData = SceAtPtr(0x8Au);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0
       || !SceAtItemFindFlgCk(0x8Au) )
    SceSleep(1u);
  R504_Event_Function_9560((int)atData);
  SceExit();
}

//======================================================================
// R504_Event_Function_9B90
// FO: 0x003A7E70 | RVA: 0x003A8A70 | VA: 0x007A8A70 | address: VERIFIED
// 1.1.0 FO: 0x003A8F90 | RVA: 0x003A9B90 | VA: 0x007A9B90 | code: same
// address taken by: R505Init
//======================================================================
void R504_Event_Function_9B90()
{
  int v0;
  cEm *EmPtrFromList;
  ROOM_SAVE_DATA *RoomSavePtr;
  int i;
  cEm *em;
  uint32_t no[6];

  SceSleep(1u);
  no[0] = 0x5F;
  no[1] = 0x60;
  no[2] = 0x61;
  no[3] = 0x63;
  no[4] = 0x7A;
  no[5] = 0x7B;
LABEL_2:
  v0 = 0;
  while ( 1 )
  {
    EmPtrFromList = GetEmPtrFromList(no[v0]);
    if ( EmPtrFromList )
    {
      if ( ((int (__thiscall *)(cEm *))EmPtrFromList->__vftable[1].endEvent)(EmPtrFromList) )
        break;
    }
    if ( ++v0 >= 6 )
    {
      SceSleep(1u);
      goto LABEL_2;
    }
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  for ( i = 0; i < 6; ++i )
  {
    em = GetEmPtrFromList(no[i]);
    if ( em )
      em->__vftable[1].matUpdate(em);
  }
  SceExit();
}
// 3A9C13: conditional instruction was optimized away because esi.4<6

//======================================================================
// R504_Event_Function_9CB0
// FO: 0x003A7F90 | RVA: 0x003A8B90 | VA: 0x007A8B90 | address: VERIFIED
// 1.1.0 FO: 0x003A90B0 | RVA: 0x003A9CB0 | VA: 0x007A9CB0 | code: same
// called by: R505Init
//======================================================================
cEm *R504_Event_Function_9CB0()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  GLOBAL_WK *game;
  char curEmListNumber;
  char curEmListNumber2;
  char curEmListNumber3;
  char curEmListNumber4;
  char curEmListNumber5;
  char curEmListNumber6;
  char curEmListNumber7;
  char curEmListNumber8;
  char curEmListNumber9;
  char curEmListNumber10;
  char curEmListNumber11;
  char curEmListNumber12;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  game = pG;
  curEmListNumber = pG->curEmListNumber_4FB3;
  if ( curEmListNumber >= 0 )
  {
    pG->Em_flg_502C[curEmListNumber][3] |= 0x20000000u;
    game = pG;
  }
  curEmListNumber2 = game->curEmListNumber_4FB3;
  if ( curEmListNumber2 >= 0 )
  {
    game->Em_flg_502C[curEmListNumber2][2] |= 1u;
    game = pG;
  }
  curEmListNumber3 = game->curEmListNumber_4FB3;
  if ( curEmListNumber3 >= 0 )
  {
    game->Em_flg_502C[curEmListNumber3][3] |= 0x80000000;
    game = pG;
  }
  curEmListNumber4 = game->curEmListNumber_4FB3;
  if ( curEmListNumber4 >= 0 )
  {
    game->Em_flg_502C[curEmListNumber4][3] |= 0x40000000u;
    game = pG;
  }
  curEmListNumber5 = game->curEmListNumber_4FB3;
  if ( curEmListNumber5 >= 0 )
  {
    game->Em_flg_502C[curEmListNumber5][3] |= 0x10000000u;
    game = pG;
  }
  curEmListNumber6 = game->curEmListNumber_4FB3;
  if ( curEmListNumber6 >= 0 )
  {
    game->Em_flg_502C[curEmListNumber6][3] |= 0x20u;
    game = pG;
  }
  curEmListNumber7 = game->curEmListNumber_4FB3;
  if ( curEmListNumber7 >= 0 )
  {
    game->Em_flg_502C[curEmListNumber7][3] |= 0x10u;
    game = pG;
  }
  curEmListNumber8 = game->curEmListNumber_4FB3;
  if ( curEmListNumber8 >= 0 )
  {
    game->Em_flg_502C[curEmListNumber8][3] |= 0x1000u;
    game = pG;
  }
  curEmListNumber9 = game->curEmListNumber_4FB3;
  if ( curEmListNumber9 >= 0 )
  {
    game->Em_flg_502C[curEmListNumber9][3] |= 0x800u;
    game = pG;
  }
  curEmListNumber10 = game->curEmListNumber_4FB3;
  if ( curEmListNumber10 >= 0 )
  {
    game->Em_flg_502C[curEmListNumber10][3] |= 0x400u;
    game = pG;
  }
  curEmListNumber11 = game->curEmListNumber_4FB3;
  if ( curEmListNumber11 >= 0 )
  {
    game->Em_flg_502C[curEmListNumber11][3] |= 0x200u;
    game = pG;
  }
  curEmListNumber12 = game->curEmListNumber_4FB3;
  if ( curEmListNumber12 >= 0 )
    game->Em_flg_502C[curEmListNumber12][3] |= 0x100u;
  return setEm(0x56u, 0xFFFFFFFF, 1, 1, 1);
}

//======================================================================
// r505_BgmStartCheck
// FO: 0x003A8210 | RVA: 0x003A8E10 | VA: 0x007A8E10 | address: VERIFIED
// 1.1.0 FO: 0x003A9330 | RVA: 0x003A9F30 | VA: 0x007A9F30 | code: same
// name: LIKELY (was R504_Event_Function_9F30; copy of r103_BgmStartCheck in st1/r103.cpp)
// address taken by: R505Init
//======================================================================
void r505_BgmStartCheck()
{
  int v0;

  v0 = 0;
  while ( 1 )
  {
    if ( (uint32_t)++v0 >= 0x96 )
    {
      SndRoomStrStart(1u, 0xFu, 1);
      SceExit();
    }
    SceSleep(1u);
  }
}

//======================================================================
// r505_checkCesspit1
// FO: 0x003A8250 | RVA: 0x003A8E50 | VA: 0x007A8E50 | address: VERIFIED
// 1.1.0 FO: 0x003A9370 | RVA: 0x003A9F70 | VA: 0x007A9F70 | code: same
// called by: r505_checkCesspit0
// address taken by: r505_initCesspit_mb
//======================================================================
void r505_checkCesspit1(void *a1)
{
  SCE_AT_DATA *atData;
  int flagsRoom;
  cEmItem *emItem;
  int v4;

  atData = SceAtPtr(0x8Au);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
      goto LABEL_13;
    flagsRoom = pG->Flags_ROOM_0_174[0];
    if ( flagsRoom < 0 )
    {
      if ( (flagsRoom & 0x40000000) == 0 && SceAtItemFlgCk_0(0x8Au) )
      {
        SceAtSetEnable(0xAu, 1);
        pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      }
LABEL_13:
      SceSleep(1u);
    }
    else
    {
      emItem = *(cEmItem **)&SceAtPtr(0x8Au)->EventParameters_5C.buffer[0xC];
      if ( emItem )
      {
        if ( cEmItem::ckStatus(emItem) == 3 )
          SceAtSetEnable(0xAu, 0);
      }
      if ( !SceAtItemFindFlgCk(0x8Au) )
        goto LABEL_13;
      SceAtSetEnable(0xAu, 0);
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      SceSleep(1u);
    }
  }
  atData->EventParameters_5C.buffer[0x3C] = 4;
  SceAtSetEnable(6u, 0);
  SceAtSetEnable(0xAu, 0);
  if ( SceAtItemFlgCk_0(0x8Au) )
    SceExit();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    v4 = *(uint32_t *)&atData->EventParameters_5C.buffer[0xC];
    atData->EventParameters_5C.buffer[0x28] |= 0x10u;
    *(float *)(v4 + 0x98) = *(float *)(v4 + 0x98) + 10.0;
    SceAtSetEnable(0x8Au, 1);
  }
  r505_checkCesspit2(a1);
}

//======================================================================
// r505_setCorpse_mb
// FO: 0x003A8440 | RVA: 0x003A9040 | VA: 0x007A9040 | address: VERIFIED
// 1.1.0 FO: 0x003A9560 | RVA: 0x003AA160 | VA: 0x007AA160 | code: same
// called by: R505Init
//======================================================================
void r505_setCorpse_mb(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
  uint32_t *Search;
  uint32_t v11;
  uint32_t v12;
  uint32_t v13;
  uint32_t v14;
  char *v15;
  char *v16;
  char *v17;
  char *v18;
  char *v19;
  uint32_t *v20;
  uint32_t tplPtr;
  cObj *obj;
  cModelInfo *modelInfo;
  cModelInfo *modelInfo2;
  cModelInfo *modelInfo3;
  cModelInfo *i;
  u8 g;
  u8 v28;
  int b;
  int v30;
  cEm v31;
  Vec pos;
  Vec ang;
  char *v34;
  char *v35;
  char *v36;
  char *v37;
  uint32_t v38[2];
  char *v39;
  char *v40;
  char *v41;
  char *v42;
  char *v43;
  int v44;
  char *v45;
  char *v46;
  char *v47;
  char *v48;
  char *v49;
  int v50;
  char *v51;
  char *v52;
  char *v53;
  char *v54;
  char *v55;
  int v56;
  char *v57;
  char *v58;
  char *v59;
  char *v60;
  int v61;
  int v62;
  char *v63;
  char *v64;
  char *v65;
  char *v66;
  char *v67;
  int v68;
  char *v69;
  char *v70;
  char *v71;
  char *v72;
  char *v73;
  int v74;
  char *v75;
  char *v76;
  char *v77;
  char *v78;
  char *v79;
  int v80;
  char *v81;
  char *v82;
  char *v83;
  char *v84;
  int v85;
  int v86;
  char *v87;
  char *v88;
  char *v89;
  char *v90;
  char *v91;
  int v92;

  cEm::cEm(&v31);
  Search = EmReadSearch(0x12u, 0, 0);
  pos.x = 0.0;
  v31.pFile_380 = Search;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v38[0] = (char *)Search + Search[0x1BD];
  v38[1] = a1;
  v39 = (char *)Search + Search[0x1D8];
  v40 = (char *)Search + Search[0x1DA];
  v43 = (char *)Search + Search[0x1D9];
  v11 = Search[0x1BC];
  v12 = Search[0x1BE];
  v13 = Search[0x1C0];
  v14 = Search[0x1C5];
  v44 = a2;
  v45 = (char *)Search + Search[0x1E0];
  v46 = (char *)Search + Search[0x1E3];
  v49 = (char *)Search + Search[0x1E1];
  v50 = a3;
  v15 = (char *)Search + v13;
  v16 = (char *)Search + v14;
  v56 = a4;
  v17 = (char *)Search + v11;
  v18 = (char *)Search + v12;
  v19 = (char *)Search + Search[0x1DD];
  v57 = v39;
  v34 = v17;
  v35 = v18;
  v36 = v15;
  v37 = v16;
  v41 = v15;
  v42 = v16;
  v47 = v15;
  v48 = v16;
  v51 = v17;
  v52 = v18;
  v53 = v15;
  v54 = v16;
  v55 = v19;
  v58 = v40;
  v59 = v15;
  v61 = v38[0];
  v62 = a5;
  v63 = v45;
  v64 = v46;
  v67 = v43;
  v79 = v19;
  v68 = a6;
  v80 = a8;
  v73 = v49;
  v81 = v45;
  v74 = a7;
  v82 = v46;
  v60 = v16;
  v65 = v15;
  v66 = v16;
  v71 = v15;
  v72 = v16;
  v75 = v39;
  v77 = v15;
  v78 = v16;
  v83 = v15;
  v84 = v16;
  v85 = v38[0];
  v89 = v15;
  v90 = v16;
  v69 = v17;
  v87 = v17;
  v70 = v18;
  v76 = v40;
  v86 = a9;
  v88 = v18;
  v91 = v43;
  v92 = a10;
  v20 = v38;
  v30 = 0xA;
  do
  {
    tplPtr = *v20;
    obj = SetObjSmd(v20[-4], *v20, &pos, &ang, 2u, 1);
    modelInfo = cModInfoMgr::create(&ModInfoMgr, (cModelData *)v20[-3], tplPtr);
    if ( modelInfo )
      cModel::addModel(obj, modelInfo);
    modelInfo2 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)v20[-2], tplPtr);
    if ( modelInfo2 )
      cModel::addModel(obj, modelInfo2);
    modelInfo3 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)v20[-1], tplPtr);
    if ( modelInfo3 )
      cModel::addModel(obj, modelInfo3);
    cModel::motionSet(obj, (uint16_t *)v20[1], 0, 0, (MOTION_FLAGS_mb)1u, 0);
    for ( i = obj->pModelInfo_15C; i; i = i->pList_14 )
    {
      g = i->color_8C.g;
      i->color_8C.r = (char)(2 * i->color_8C.r) / 3;
      v28 = (char)(2 * g) / 3;
      b = i->color_8C.b;
      i->color_8C.g = v28;
      i->color_8C.b = 2 * b / 3;
    }
    v20 += 6;
    --v30;
  }
  while ( v30 );
}

//======================================================================
// r505_checkCesspit0
// FO: 0x003A88A0 | RVA: 0x003A94A0 | VA: 0x007A94A0 | address: VERIFIED
// 1.1.0 FO: 0x003A99C0 | RVA: 0x003AA5C0 | VA: 0x007AA5C0 | code: same
// address taken by: r505_initCesspit_mb
//======================================================================
void r505_checkCesspit0(void *a1)
{
  SCE_AT_DATA *atData;

  atData = SceAtPtr(0x8Au);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0
      && SceAtItemFindFlgCk(0x8Au) )
    {
      R504_Event_Function_9560((int)atData);
    }
    SceSleep(1u);
  }
  atData->EventParameters_5C.buffer[0x3C] = 5;
  SceAtSetEnable(6u, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    SceAtSetEnable(0x8Au, 0);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r505_execOpenCover, 0, 1u);
  SceAtSetEnable(3u, 0);
  r505_checkCesspit1(a1);
}

//======================================================================
// r505_initCesspit_mb
// FO: 0x003A89B0 | RVA: 0x003A95B0 | VA: 0x007A95B0 | address: VERIFIED
// 1.1.0 FO: 0x003A9AD0 | RVA: 0x003AA6D0 | VA: 0x007AA6D0 | code: same
// address taken by: R505Init
//======================================================================
void r505_initCesspit_mb()
{
  SCE_AT_DATA *atData;
  cObjScr *ObjPtr;
  cObjScr *scrObj;

  atData = SceAtPtr(0x8Au);
  SceAtSetEnable(0x9Eu, 1);
  ObjPtr = SmdGetObjPtr(0x53);
  ObjPtr->be_flag_4 |= 0x20u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    scrObj = SmdGetObjPtr(0x52);
    scrObj->be_flag_4 &= ~2u;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    {
      SmdGetObjPtr(0x53)->childParts_F4->ang_A0.x = -1.83;
      SceAtSetEnable(6u, 0);
      if ( !SceAtItemFlgCk_0(0x8Au) )
        SceExec(0x14u, r505_checkCesspit2, 0, 0, SCE_PRIO_2, 0);
    }
    else
    {
      SmdGetObjPtr(0x53)->childParts_F4->ang_A0.x = 1.12;
      SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r505_execOpenCover, 0, 1u);
      SceAtSetEnable(3u, 0);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
      {
        SceAtSetEnable(0x8Au, 1);
        SceAtSetEnable(0x8Au, 0);
        SceAtSetEnable(6u, 1);
        SceExec(0x14u, r505_checkCesspit1, 0, 0, SCE_PRIO_2, 0);
      }
      else
      {
        if ( SceAtItemFindFlgCk(0x8Au) )
        {
          SceAtSetEnable(6u, 1);
          SceAtSetEnable(0x8Au, 1);
        }
        else
        {
          SceAtSetEnable(6u, 1);
        }
        SceExec(0x14u, r505_checkCesspit1, 0, 0, SCE_PRIO_2, 0);
      }
    }
  }
  else
  {
    SceExec(0x14u, r505_checkCloseCover_mb, 0, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, r505_checkCesspit0, 0, 0, SCE_PRIO_2, 0);
    SceAtSetEnable(6u, 0);
    SceAtSetEnable(0x8Au, 1);
  }
  SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    R504_Event_Function_9560((int)atData);
  else
    SceAtSetEnable(0xFu, 0);
  SceExit();
}

//======================================================================
// R505Init
// FO: 0x003A8C70 | RVA: 0x003A9870 | VA: 0x007A9870 | address: VERIFIED
// 1.1.0 FO: 0x003A9D90 | RVA: 0x003AA990 | VA: 0x007AA990 | code: same
// address taken by: prologSt5
//======================================================================
void R505Init()
{
  cEm *em;
  uint32_t *pRoom;
  uint16_t w;
  cEm *ppEm;

  ppEm = em;
  g_R505_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  pRoom = pG->pRoom_40;
  r505_setCorpse_mb(
    (int)pRoom + pRoom[0x1F],
    (int)pRoom + pRoom[0x20],
    (int)pRoom + pRoom[0x21],
    (int)pRoom + pRoom[0x22],
    (int)pRoom + pRoom[0x23],
    (int)pRoom + pRoom[0x24],
    (int)pRoom + pRoom[0x25],
    (int)pRoom + pRoom[0x26],
    (int)pRoom + pRoom[0x27],
    (int)pRoom + pRoom[0x28]);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  R507_SetupATItems();
  w = pG->curRoomId_4FAC;
  if ( (pG->Flags_SCENARIO_6_52E4[0] & SCF_R507_EVENT) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, w)->save_flg_4[0] & 0x1000000) == 0 )
      R504_Event_Function_9CB0();
  }
  else if ( (cRoomData::getRoomSavePtr(&RoomData, w)->save_flg_4[0] & 0x2000000) == 0 )
  {
    SceExec(0x14u, R504_Event_Function_9B90, 0, 0, SCE_PRIO_2, 0);
  }
  SceExec(0x14u, r505_initCesspit_mb, 0, 0, SCE_PRIO_2, 0);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM0, &pEi);
  if ( getRoomEtcRack(6u, (cEmRack **)&ppEm, 1) )
    cEmRack::setRange((cEmRack *)ppEm, 0.0, 3000.0, 0.0, 3000.0);
  SceSetItemEvent(7, 0x92, 3u, 0xA, r505_openShelf_mb, r505_openedShelf_mb, (void *)7, 0);
  SceSetItemEvent(8, 0x81, 4u, 0xB, r505_openShelf_mb, r505_openedShelf_mb, (void *)8, 0);
  SceSetItemEvent(9, 0x83, 5u, 9, r505_openShelf_mb, r505_openedShelf_mb, (void *)9, 0);
  SceExec(0x14u, r505_BgmStartCheck, 0, 0, SCE_PRIO_2, 0);
  r505_setLadderMotion_mb(0);
  r505_setLadderMotion_mb((void *)1);
}
// 3AA993: variable 'v0' is possibly undefined

//======================================================================
// dynInit_flt_87BD3C_plusPi_6FF460
// FO: 0x006FE860 | RVA: 0x006FF460 | VA: 0x00AFF460 | address: VERIFIED
// 1.1.0 FO: 0x006FFBB0 | RVA: 0x007007B0 | VA: 0x00B007B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BD3C_plusPi_6FF460()
{
  flt_87BD3C = flt_81E5E0 + 3.141592741012573;
}

