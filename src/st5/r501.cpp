// st5/r501.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x0039F1B0 .. 0x006FE7E0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E4F8 = 1.5707964; // weak | EXE VA 0x00C1AC90 (1.1.0: 0x00C1E4F8) VERIFIED
float flt_81E4FC = 0.017453292; // weak | EXE VA 0x00C1AC94 (1.1.0: 0x00C1E4FC) VERIFIED
int g_R501_work; // weak | EXE VA 0x00C78478 (1.1.0: 0x00C7BCF8) VERIFIED
float flt_87BCFC; // weak | EXE VA 0x00C7847C (1.1.0: 0x00C7BCFC) VERIFIED

//======================================================================
// R501_EmWrap
// FO: 0x0039F1B0 | RVA: 0x0039FDB0 | VA: 0x0079FDB0 | address: VERIFIED
// 1.1.0 FO: 0x003A02D0 | RVA: 0x003A0ED0 | VA: 0x007A0ED0 | code: same
// address taken by: R501Init
//======================================================================
void R501_EmWrap()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  char v1[12]; // [esp+0h] [ebp-10h] BYREF
  cEm *ppEm; // [esp+Ch] [ebp-4h] BYREF

  cEmWrap::cEmWrap((cEmWrap *)v1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    SceExit();
  cEmWrap::setEm((cEmWrap *)v1, 4u, 0xFFFFFFFF, 0, 1, 1);
  SceSleep(1u);
  setEm(5u, 0xFFFFFFFF, 1, 1, 1);
  if ( getRoomEtcDoor(0, (cEmDoor **)&ppEm, 1) && ppEm->hp_324 )
    PlSeCall(0x19u, &ppEm->pos_94, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  SceExit();
}

//======================================================================
// R501_SetEnemySequence
// FO: 0x0039F2A0 | RVA: 0x0039FEA0 | VA: 0x0079FEA0 | address: VERIFIED
// 1.1.0 FO: 0x003A03C0 | RVA: 0x003A0FC0 | VA: 0x007A0FC0 | code: same
// address taken by: R501Init
//======================================================================
// 设置敌人序列 - 按顺序激活敌人3,6,7,8
void R501_SetEnemySequence()
{
  setEm(3u, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  setEm(6u, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  setEm(7u, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  setEm(8u, 0xFFFFFFFF, 1, 1, 1);
  SceExit();
}

//======================================================================
// r501_checkBgm_mb
// FO: 0x0039F320 | RVA: 0x0039FF20 | VA: 0x0079FF20 | address: VERIFIED
// 1.1.0 FO: 0x003A0440 | RVA: 0x003A1040 | VA: 0x007A1040 | code: same
// address taken by: R501Init
//======================================================================
void __cdecl __noreturn r501_checkBgm_mb()
{
  char v0; // bl

  SceSleep(1u);
  if ( pG->prevRoomId_4FB0 == 0x500 )
  {
    v0 = 0;
    SndRoomBgmStart(0, 1);
  }
  else
  {
    v0 = 1;
    SndRoomBgmStart(0, 0);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      SceSleep(1u);
      if ( !SceAtHitCheck(4u) )
        break;
      if ( v0 == 1 )
      {
        v0 = 0;
        SndRoomBgmVolSet(0, 1, 0x258);
      }
    }
    if ( !v0 )
    {
      v0 = 1;
      SndRoomBgmVolReset(0, 0x258);
    }
  }
}

//======================================================================
// r501_StopBgm_mb_loop
// FO: 0x0039F3C0 | RVA: 0x0039FFC0 | VA: 0x0079FFC0 | address: VERIFIED
// 1.1.0 FO: 0x003A04E0 | RVA: 0x003A10E0 | VA: 0x007A10E0 | code: same
// address taken by: R501Init
//======================================================================
void __cdecl __noreturn r501_StopBgm_mb_loop()
{
  while ( 1 )
  {
    while ( !SceCkFindPL(0) )
      SceSleep(1u);
    SndRoomStrStart(1u, 3u, 1);
    while ( SceCountEmAlive(0x10, 0x20) )
      SceSleep(1u);
    SndRoomStrStop(3);
    SceSleep(0x5Au);
  }
}

//======================================================================
// r501_openCover_mb
// FO: 0x0039F450 | RVA: 0x003A0050 | VA: 0x007A0050 | address: VERIFIED
// 1.1.0 FO: 0x003A0570 | RVA: 0x003A1170 | VA: 0x007A1170 | code: same
// address taken by: R501Init
//======================================================================
void r501_openCover_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  double v2; // st7
  cObjScr *v3; // esi
  double v4; // st6
  cParts *childParts_F4; // eax
  int v6; // edi
  float v7; // [esp+8h] [ebp-4h]
  float v8; // [esp+8h] [ebp-4h]

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 4);
  SndCall(6u, 3u, 0, 0, 0, 0);
  ObjPtr = SmdGetObjPtr(0x25);
  v2 = flt_81E4FC;
  v3 = ObjPtr;
  v4 = -135.0 * flt_81E4FC;
  childParts_F4 = ObjPtr->childParts_F4;
  v3->be_flag_4 |= 0x20u;
  v7 = v4;
  v8 = v7 / 25.0;
  childParts_F4->ang_A0.z = childParts_F4->ang_A0.z - v2 * 3.0;
  SceSleep(1u);
  v3->childParts_F4->ang_A0.z = v3->childParts_F4->ang_A0.z - flt_81E4FC * 3.0;
  SceSleep(1u);
  SceSleep(1u);
  v6 = 0x19;
  do
  {
    v3->childParts_F4->ang_A0.z = v3->childParts_F4->ang_A0.z + v8;
    SceSleep(1u);
    --v6;
  }
  while ( v6 );
  v3->childParts_F4->ang_A0.z = v3->childParts_F4->ang_A0.z - flt_81E4FC * -1.200000047683716;
  SceSleep(1u);
  v3->childParts_F4->ang_A0.z = v3->childParts_F4->ang_A0.z - flt_81E4FC * 1.200000047683716;
  SceSleep(0xAu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}
// 81E4FC: using guessed type float flt_81E4FC;

//======================================================================
// R501Init
// FO: 0x0039F610 | RVA: 0x003A0210 | VA: 0x007A0210 | address: VERIFIED
// 1.1.0 FO: 0x003A0730 | RVA: 0x003A1330 | VA: 0x007A1330 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R501Init()
{
  cObjScr *ObjPtr; // eax

  g_R501_work = (int)mem_calloc(8u, 0, 0, 1, 0xDu);
  EmReadSearch(0x16u, 0, 0);
  SceAtSetActColor(0, ACTCOL_DOOR);
  Espgen42SetNoWater(1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SmdGetObjPtr(0x25)->childParts_F4->ang_A0.z = -2.4609101;
    ObjPtr = SmdGetObjPtr(0x25);
    ObjPtr->be_flag_4 |= 0x20u;
  }
  else
  {
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r501_openCover_mb, 0, 2u);
  }
  SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, R501_EmWrap, 0, 1u);
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, R501_SetEnemySequence, 0, 1u);
  SceExec(0x14u, r501_checkBgm_mb, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r501_StopBgm_mb_loop, 0, 0, SCE_PRIO_2, 0);
}
// 87BCF8: using guessed type int g_R501_work;

//======================================================================
// dynInit_flt_87BCFC_plusPi_6FF3E0
// FO: 0x006FE7E0 | RVA: 0x006FF3E0 | VA: 0x00AFF3E0 | address: VERIFIED
// 1.1.0 FO: 0x006FFB30 | RVA: 0x00700730 | VA: 0x00B00730 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BCFC_plusPi_6FF3E0()
{
  flt_87BCFC = flt_81E4F8 + 3.141592741012573;
}
// 81E4F8: using guessed type float flt_81E4F8;
// 87BCFC: using guessed type float flt_87BCFC;

