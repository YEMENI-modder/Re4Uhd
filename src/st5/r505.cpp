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
void __cdecl R505Main()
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
//======================================================================
void __thiscall r505_setLadderMotion_mb(void *this)
{
  cEm *ppEm; // [esp+0h] [ebp-5Ch] BYREF
  uint32_t addr; // [esp+4h] [ebp-58h] BYREF
  uint16_t *pMot[20]; // [esp+8h] [ebp-54h] BYREF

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
void __cdecl r505_openedShelf_mb(int a1)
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
void __cdecl r505_openShelf_mb(int a1)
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
//======================================================================
void __usercall R504_Event_Function_9560(int a1@<esi>)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  SCE_AT_DATA *v2; // eax
  _DWORD *v3; // edx
  _DWORD *v4; // ecx
  _DWORD *v5; // ecx
  _DWORD *v6; // edx

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  *(_WORD *)(a1 + 0x78) = 0x89;
  v2 = SceAtPtr(0x9Eu);
  v3 = *(_DWORD **)&v2->EventParameters_5C.buffer[0xC];
  if ( v3 )
  {
    v4 = *(_DWORD **)(a1 + 0x68);
    if ( v4 )
    {
      v3[0x25] = v4[0x25];
      v3[0x26] = v4[0x26];
      v3[0x27] = v4[0x27];
      v5 = *(_DWORD **)(a1 + 0x68);
      v6 = *(_DWORD **)&v2->EventParameters_5C.buffer[0xC];
      v6[0x28] = v5[0x28];
      v6[0x29] = v5[0x29];
      v6[0x2A] = v5[0x2A];
      *(_DWORD *)(*(_DWORD *)(a1 + 0x68) + 4) &= ~2u;
      *(_DWORD *)(a1 + 0x68) = *(_DWORD *)&v2->EventParameters_5C.buffer[0xC];
    }
  }
  *(float *)(a1 + 0x88) = 1.0;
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
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // esi
  float v2; // [esp+4h] [ebp-4h]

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
// 81E5E4: using guessed type float flt_81E5E4;

//======================================================================
// r505_checkCloseCover_mb
// FO: 0x003A7A90 | RVA: 0x003A8690 | VA: 0x007A8690 | address: VERIFIED
// 1.1.0 FO: 0x003A8BB0 | RVA: 0x003A97B0 | VA: 0x007A97B0 | code: same
// address taken by: r505_initCesspit_mb
//======================================================================
void __cdecl r505_checkCloseCover_mb()
{
  cObjScr *ObjPtr; // edi
  cObjScr *v1; // eax
  double v2; // st7
  cObjScr *v3; // esi
  cEmHit *v4; // ebx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  double v6; // st7
  double v7; // st7
  ROOM_SAVE_DATA *v8; // eax
  float v9; // [esp+2Ch] [ebp-8h]
  float v10; // [esp+30h] [ebp-4h]

  ObjPtr = SmdGetObjPtr(0x52);
  v1 = SmdGetObjPtr(0x53);
  v2 = flt_81E5E4 * -30.0;
  v3 = v1;
  ObjPtr->be_flag_4 |= 0x20u;
  v1->be_flag_4 |= 0x20u;
  ObjPtr->ang_A0.x = v2;
  v4 = SetEmHit(
         (uint32_t)pG->pCore_48 + pG->pCore_48[8],
         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
         &ObjPtr->pos_94,
         &ObjPtr->ang_A0,
         0);
  YarareInitCube(v4, 0.0, 0.0, 50.0, 100.0, 1200.0, 100.0, 0, 1u);
  while ( cEmHit::ckStatus(v4) != 1 )
    SceSleep(1u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  SndCall(6u, 7u, &ObjPtr->pos_94, 0, 0, 0);
  ObjPtr->be_flag_4 &= ~2u;
  SceAtSetEnable(6u, 1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  v9 = flt_81E5E4;
  v3->childParts_F4->ang_A0.x = v3->childParts_F4->ang_A0.x + 0.0;
  v6 = 1.12;
  if ( v3->childParts_F4->ang_A0.x <= 1.12 )
  {
    v7 = (float)0.0;
    do
    {
      v10 = v7 + v9;
      SceSleep(1u);
      v7 = v10;
      v3->childParts_F4->ang_A0.x = v3->childParts_F4->ang_A0.x + v10;
    }
    while ( v3->childParts_F4->ang_A0.x <= 1.12 );
    v6 = 1.12;
  }
  v3->childParts_F4->ang_A0.x = v6;
  SndCall(6u, 8u, &v3->pos_94, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  v8 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v8->save_flg_4[0] |= 0x40000000u;
  v3->childParts_F4->ang_A0.x = v3->childParts_F4->ang_A0.x - flt_81E5E4 * 4.0;
  SceSleep(1u);
  v3->childParts_F4->ang_A0.x = v3->childParts_F4->ang_A0.x - flt_81E5E4 * 1.5;
  SceSleep(1u);
  v3->childParts_F4->ang_A0.x = flt_81E5E4 * 1.5 + v3->childParts_F4->ang_A0.x;
  SceSleep(1u);
  v3->childParts_F4->ang_A0.x = flt_81E5E4 * 4.0 + v3->childParts_F4->ang_A0.x;
  SceSleep(1u);
  SceExit();
}
// 81E5E4: using guessed type float flt_81E5E4;

//======================================================================
// r505_checkCesspit2
// FO: 0x003A7E00 | RVA: 0x003A8A00 | VA: 0x007A8A00 | address: VERIFIED
// 1.1.0 FO: 0x003A8F20 | RVA: 0x003A9B20 | VA: 0x007A9B20 | code: same
// called by: r505_checkCesspit1
// address taken by: r505_initCesspit_mb
//======================================================================
void r505_checkCesspit2()
{
  SCE_AT_DATA *v0; // esi

  v0 = SceAtPtr(0x8Au);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0
       || !SceAtItemFindFlgCk(0x8Au) )
    SceSleep(1u);
  R504_Event_Function_9560((int)v0);
  SceExit();
}

//======================================================================
// R504_Event_Function_9B90
// FO: 0x003A7E70 | RVA: 0x003A8A70 | VA: 0x007A8A70 | address: VERIFIED
// 1.1.0 FO: 0x003A8F90 | RVA: 0x003A9B90 | VA: 0x007A9B90 | code: same
// address taken by: R505Init
//======================================================================
void __cdecl R504_Event_Function_9B90()
{
  int v0; // esi
  cEm *EmPtrFromList; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int i; // esi
  cEm *v4; // eax
  uint32_t no[6]; // [esp+0h] [ebp-1Ch]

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
    v4 = GetEmPtrFromList(no[i]);
    if ( v4 )
      v4->__vftable[1].matUpdate(v4);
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
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  GLOBAL_WK *v1; // eax
  char curEmListNumber_4FB3; // cl
  char v3; // cl
  char v4; // cl
  char v5; // cl
  char v6; // cl
  char v7; // cl
  char v8; // cl
  char v9; // cl
  char v10; // cl
  char v11; // cl
  char v12; // cl
  char v13; // cl

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  v1 = pG;
  curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
  if ( curEmListNumber_4FB3 >= 0 )
  {
    pG->Em_flg_502C[curEmListNumber_4FB3][3] |= 0x20000000u;
    v1 = pG;
  }
  v3 = v1->curEmListNumber_4FB3;
  if ( v3 >= 0 )
  {
    v1->Em_flg_502C[v3][2] |= 1u;
    v1 = pG;
  }
  v4 = v1->curEmListNumber_4FB3;
  if ( v4 >= 0 )
  {
    v1->Em_flg_502C[v4][3] |= 0x80000000;
    v1 = pG;
  }
  v5 = v1->curEmListNumber_4FB3;
  if ( v5 >= 0 )
  {
    v1->Em_flg_502C[v5][3] |= 0x40000000u;
    v1 = pG;
  }
  v6 = v1->curEmListNumber_4FB3;
  if ( v6 >= 0 )
  {
    v1->Em_flg_502C[v6][3] |= 0x10000000u;
    v1 = pG;
  }
  v7 = v1->curEmListNumber_4FB3;
  if ( v7 >= 0 )
  {
    v1->Em_flg_502C[v7][3] |= 0x20u;
    v1 = pG;
  }
  v8 = v1->curEmListNumber_4FB3;
  if ( v8 >= 0 )
  {
    v1->Em_flg_502C[v8][3] |= 0x10u;
    v1 = pG;
  }
  v9 = v1->curEmListNumber_4FB3;
  if ( v9 >= 0 )
  {
    v1->Em_flg_502C[v9][3] |= 0x1000u;
    v1 = pG;
  }
  v10 = v1->curEmListNumber_4FB3;
  if ( v10 >= 0 )
  {
    v1->Em_flg_502C[v10][3] |= 0x800u;
    v1 = pG;
  }
  v11 = v1->curEmListNumber_4FB3;
  if ( v11 >= 0 )
  {
    v1->Em_flg_502C[v11][3] |= 0x400u;
    v1 = pG;
  }
  v12 = v1->curEmListNumber_4FB3;
  if ( v12 >= 0 )
  {
    v1->Em_flg_502C[v12][3] |= 0x200u;
    v1 = pG;
  }
  v13 = v1->curEmListNumber_4FB3;
  if ( v13 >= 0 )
    v1->Em_flg_502C[v13][3] |= 0x100u;
  return setEm(0x56u, 0xFFFFFFFF, 1, 1, 1);
}

//======================================================================
// r505_BgmStartCheck
// FO: 0x003A8210 | RVA: 0x003A8E10 | VA: 0x007A8E10 | address: VERIFIED
// 1.1.0 FO: 0x003A9330 | RVA: 0x003A9F30 | VA: 0x007A9F30 | code: same
// name: LIKELY (was R504_Event_Function_9F30; copy of r103_BgmStartCheck in st1/r103.cpp)
// address taken by: R505Init
//======================================================================
void __cdecl __noreturn r505_BgmStartCheck()
{
  int v0; // esi

  v0 = 0;
  while ( 1 )
  {
    if ( (unsigned int)++v0 >= 0x96 )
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
void __cdecl r505_checkCesspit1(void *a1)
{
  SCE_AT_DATA *v1; // edi
  int v2; // eax
  cEmItem *v3; // ecx
  int v4; // eax

  v1 = SceAtPtr(0x8Au);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
      goto LABEL_13;
    v2 = pG->Flags_ROOM_0_174[0];
    if ( v2 < 0 )
    {
      if ( (v2 & 0x40000000) == 0 && SceAtItemFlgCk_0(0x8Au) )
      {
        SceAtSetEnable(0xAu, 1);
        pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      }
LABEL_13:
      SceSleep(1u);
    }
    else
    {
      v3 = *(cEmItem **)&SceAtPtr(0x8Au)->EventParameters_5C.buffer[0xC];
      if ( v3 )
      {
        if ( cEmItem::ckStatus(v3) == 3 )
          SceAtSetEnable(0xAu, 0);
      }
      if ( !SceAtItemFindFlgCk(0x8Au) )
        goto LABEL_13;
      SceAtSetEnable(0xAu, 0);
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      SceSleep(1u);
    }
  }
  v1->EventParameters_5C.buffer[0x3C] = 4;
  SceAtSetEnable(6u, 0);
  SceAtSetEnable(0xAu, 0);
  if ( SceAtItemFlgCk_0(0x8Au) )
    SceExit();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    v4 = *(_DWORD *)&v1->EventParameters_5C.buffer[0xC];
    v1->EventParameters_5C.buffer[0x28] |= 0x10u;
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
void __cdecl r505_setCorpse_mb(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, int a10)
{
  uint32_t *Search; // eax
  uint32_t v11; // esi
  uint32_t v12; // edi
  uint32_t v13; // ecx
  uint32_t v14; // edx
  char *v15; // ecx
  char *v16; // edx
  char *v17; // esi
  char *v18; // edi
  char *v19; // eax
  uint32_t *v20; // esi
  uint32_t v21; // edi
  cObj *v22; // ebx
  cModelInfo *v23; // eax
  cModelInfo *v24; // eax
  cModelInfo *v25; // eax
  cModelInfo *i; // ecx
  u8 g; // dl
  u8 v28; // al
  int b; // edx
  int v30; // [esp+24h] [ebp-518h]
  cEm v31; // [esp+28h] [ebp-514h] BYREF
  Vec pos; // [esp+430h] [ebp-10Ch] BYREF
  Vec ang; // [esp+43Ch] [ebp-100h] BYREF
  char *v34; // [esp+448h] [ebp-F4h]
  char *v35; // [esp+44Ch] [ebp-F0h]
  char *v36; // [esp+450h] [ebp-ECh]
  char *v37; // [esp+454h] [ebp-E8h]
  _DWORD v38[2]; // [esp+458h] [ebp-E4h] BYREF
  char *v39; // [esp+460h] [ebp-DCh]
  char *v40; // [esp+464h] [ebp-D8h]
  char *v41; // [esp+468h] [ebp-D4h]
  char *v42; // [esp+46Ch] [ebp-D0h]
  char *v43; // [esp+470h] [ebp-CCh]
  int v44; // [esp+474h] [ebp-C8h]
  char *v45; // [esp+478h] [ebp-C4h]
  char *v46; // [esp+47Ch] [ebp-C0h]
  char *v47; // [esp+480h] [ebp-BCh]
  char *v48; // [esp+484h] [ebp-B8h]
  char *v49; // [esp+488h] [ebp-B4h]
  int v50; // [esp+48Ch] [ebp-B0h]
  char *v51; // [esp+490h] [ebp-ACh]
  char *v52; // [esp+494h] [ebp-A8h]
  char *v53; // [esp+498h] [ebp-A4h]
  char *v54; // [esp+49Ch] [ebp-A0h]
  char *v55; // [esp+4A0h] [ebp-9Ch]
  int v56; // [esp+4A4h] [ebp-98h]
  char *v57; // [esp+4A8h] [ebp-94h]
  char *v58; // [esp+4ACh] [ebp-90h]
  char *v59; // [esp+4B0h] [ebp-8Ch]
  char *v60; // [esp+4B4h] [ebp-88h]
  int v61; // [esp+4B8h] [ebp-84h]
  int v62; // [esp+4BCh] [ebp-80h]
  char *v63; // [esp+4C0h] [ebp-7Ch]
  char *v64; // [esp+4C4h] [ebp-78h]
  char *v65; // [esp+4C8h] [ebp-74h]
  char *v66; // [esp+4CCh] [ebp-70h]
  char *v67; // [esp+4D0h] [ebp-6Ch]
  int v68; // [esp+4D4h] [ebp-68h]
  char *v69; // [esp+4D8h] [ebp-64h]
  char *v70; // [esp+4DCh] [ebp-60h]
  char *v71; // [esp+4E0h] [ebp-5Ch]
  char *v72; // [esp+4E4h] [ebp-58h]
  char *v73; // [esp+4E8h] [ebp-54h]
  int v74; // [esp+4ECh] [ebp-50h]
  char *v75; // [esp+4F0h] [ebp-4Ch]
  char *v76; // [esp+4F4h] [ebp-48h]
  char *v77; // [esp+4F8h] [ebp-44h]
  char *v78; // [esp+4FCh] [ebp-40h]
  char *v79; // [esp+500h] [ebp-3Ch]
  int v80; // [esp+504h] [ebp-38h]
  char *v81; // [esp+508h] [ebp-34h]
  char *v82; // [esp+50Ch] [ebp-30h]
  char *v83; // [esp+510h] [ebp-2Ch]
  char *v84; // [esp+514h] [ebp-28h]
  int v85; // [esp+518h] [ebp-24h]
  int v86; // [esp+51Ch] [ebp-20h]
  char *v87; // [esp+520h] [ebp-1Ch]
  char *v88; // [esp+524h] [ebp-18h]
  char *v89; // [esp+528h] [ebp-14h]
  char *v90; // [esp+52Ch] [ebp-10h]
  char *v91; // [esp+530h] [ebp-Ch]
  int v92; // [esp+534h] [ebp-8h]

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
    v21 = *v20;
    v22 = SetObjSmd(v20[0xFFFFFFFC], *v20, &pos, &ang, 2u, 1);
    v23 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)v20[0xFFFFFFFD], v21);
    if ( v23 )
      cModel::addModel(v22, v23);
    v24 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)v20[0xFFFFFFFE], v21);
    if ( v24 )
      cModel::addModel(v22, v24);
    v25 = cModInfoMgr::create(&ModInfoMgr, (cModelData *)v20[0xFFFFFFFF], v21);
    if ( v25 )
      cModel::addModel(v22, v25);
    cModel::motionSet(v22, (uint16_t *)v20[1], 0, 0, (MOTION_FLAGS_mb)1u, 0);
    for ( i = v22->pModelInfo_15C; i; i = i->pList_14 )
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
void __cdecl r505_checkCesspit0(void *a1)
{
  SCE_AT_DATA *v1; // esi

  v1 = SceAtPtr(0x8Au);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0
      && SceAtItemFindFlgCk(0x8Au) )
    {
      R504_Event_Function_9560((int)v1);
    }
    SceSleep(1u);
  }
  v1->EventParameters_5C.buffer[0x3C] = 5;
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
void __cdecl r505_initCesspit_mb()
{
  SCE_AT_DATA *v0; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax

  v0 = SceAtPtr(0x8Au);
  SceAtSetEnable(0x9Eu, 1);
  ObjPtr = SmdGetObjPtr(0x53);
  ObjPtr->be_flag_4 |= 0x20u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    v2 = SmdGetObjPtr(0x52);
    v2->be_flag_4 &= ~2u;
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
    R504_Event_Function_9560((int)v0);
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
void __cdecl R505Init()
{
  cEm *v0; // ecx
  uint32_t *pRoom_40; // eax
  uint16_t w; // [esp+Ch] [ebp-8h]
  cEm *ppEm; // [esp+10h] [ebp-4h] BYREF

  ppEm = v0;
  g_R505_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  pRoom_40 = pG->pRoom_40;
  r505_setCorpse_mb(
    (int)pRoom_40 + pRoom_40[0x1F],
    (int)pRoom_40 + pRoom_40[0x20],
    (int)pRoom_40 + pRoom_40[0x21],
    (int)pRoom_40 + pRoom_40[0x22],
    (int)pRoom_40 + pRoom_40[0x23],
    (int)pRoom_40 + pRoom_40[0x24],
    (int)pRoom_40 + pRoom_40[0x25],
    (int)pRoom_40 + pRoom_40[0x26],
    (int)pRoom_40 + pRoom_40[0x27],
    (int)pRoom_40 + pRoom_40[0x28]);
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
// 87BD38: using guessed type int g_R505_work;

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
// 81E5E0: using guessed type float flt_81E5E0;
// 87BD3C: using guessed type float flt_87BD3C;

