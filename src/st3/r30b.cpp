// st3/r30b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 24 | FO 0x00439820 .. 0x006FF450

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8207D8 = 6000.0; // weak | EXE VA 0x00C1CF70 (1.1.0: 0x00C207D8) VERIFIED
float flt_8207E0 = 1.5707964; // weak | EXE VA 0x00C1CF78 (1.1.0: 0x00C207E0) VERIFIED
Vec stru_820800[2] = { { -11500.0, -2000.0, -600.0 }, { -7400.0, -2000.0, -200.0 } }; // EXE VA 0x00C1CF98 (1.1.0: 0x00C20800) VERIFIED
Vec patrolEntries[2] = { { -11900.0, -2000.0, -6500.0 }, { -7000.0, -2000.0, -5000.0 } }; // EXE VA 0x00C1CFB4 (1.1.0: 0x00C2081C) LIKELY
TarWork stru_820838 = { { -6000.0, -2000.0, -1200.0 }, 14u }; // EXE VA 0x00C1CFD0 (1.1.0: 0x00C20838) VERIFIED
TarWork stru_82084C = { { -6870.0, -2000.0, -3900.0 }, 14u }; // EXE VA 0x00C1CFE4 (1.1.0: 0x00C2084C) VERIFIED
TarWork stru_820860 = { { -7480.0, -2000.0, 1400.0 }, 14u }; // EXE VA 0x00C1CFF8 (1.1.0: 0x00C20860) VERIFIED
TarWork stru_820874[2] = // EXE VA 0x00C1D00C (1.1.0: 0x00C20874) VERIFIED
{
  { { -11590.0, 1000.0, -12800.0 }, 8u },
  { { -7480.0, -2000.0, 1400.0 }, 14u }
};
TarWork targets[2] = // EXE VA 0x00C1D034 (1.1.0: 0x00C2089C) LIKELY
{
  { { -11590.0, 1000.0, -12800.0 }, 8u },
  { { -8790.0, -2000.0, -2610.0 }, 14u }
};
Vec stru_8208C4[3] = // EXE VA 0x00C1D05C (1.1.0: 0x00C208C4) VERIFIED
{
  { -5600.0, -2000.0, -4900.0 },
  { -5780.0, 1000.0, -14700.0 },
  { -10000.0, 1000.0, -14700.0 }
};
Vec stru_8208F0 = { -5600.0, -2000.0, -4900.0 }; // idb | EXE VA 0x00C1D088 (1.1.0: 0x00C208F0) VERIFIED
float flt_820900 = 5.0; // weak | EXE VA 0x00C1D098 (1.1.0: 0x00C20900) VERIFIED
float flt_820904 = 100.0; // weak | EXE VA 0x00C1D09C (1.1.0: 0x00C20904) VERIFIED
R30B_WORK_mb *g_R30b_work; // EXE VA 0x00C78C78 (1.1.0: 0x00C7C4F8) LIKELY
uint32_t dword_87C4FC; // idb | EXE VA 0x00C78C7C (1.1.0: 0x00C7C4FC) VERIFIED
float flt_87C500; // weak | EXE VA 0x00C78C80 (1.1.0: 0x00C7C500) VERIFIED

//======================================================================
// r30b_movedShelf
// FO: 0x00439820 | RVA: 0x0043A420 | VA: 0x0083A420 | address: VERIFIED
// 1.1.0 FO: 0x0043AA40 | RVA: 0x0043B640 | VA: 0x0083B640 | code: same
// address taken by: R30bInit
//======================================================================
void r30b_movedShelf(int a1)
{
  if ( a1 == 0x80 )
    OpenBoxMain(OpenBoxR, 1, 0x1C, 0x1D, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r30b_moveShelf
// FO: 0x00439850 | RVA: 0x0043A450 | VA: 0x0083A450 | address: VERIFIED
// 1.1.0 FO: 0x0043AA70 | RVA: 0x0043B670 | VA: 0x0083B670 | code: same
// address taken by: R30bInit
//======================================================================
void r30b_moveShelf(int a1)
{
  if ( a1 == 0x80 )
    OpenBoxMain(OpenBoxR, 0, 0x1C, 0x1D, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// R30bDoorEventEmMove
// FO: 0x00439880 | RVA: 0x0043A480 | VA: 0x0083A480 | address: VERIFIED
// 1.1.0 FO: 0x0043AAA0 | RVA: 0x0043B6A0 | VA: 0x0083B6A0 | code: same
// called by: R30bDoorEvent00Main
//======================================================================
void R30bDoorEventEmMove()
{
  cEmWrap *p_EmWrap;
  double i;
  float i2;
  Vec vec2;

  vec2.x = 6630.0;
  vec2.y = 0.0;
  vec2.z = 3660.0;
  cEmWrap::setEm(&g_R30b_work->EmWrap_2514, 0x61u, 0xFFFFFFFF, 0, 1, 1);
  p_EmWrap = &g_R30b_work->EmWrap_2514;
  cEmWrap::setNoSuspend(&g_R30b_work->EmWrap_2514, 1u);
  cEmWrap::setGoto(p_EmWrap, &vec2, 4);
  while ( cEmWrap::ckGoto(p_EmWrap) )
    SceSleep(1u);
  SndCall(6u, 4u, 0, 0, 0, 0);
  for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
  {
    i2 = i;
    if ( i2 >= 20.0 )
      break;
    SceSleep(1u);
  }
}

//======================================================================
// R30bDoorOpen
// FO: 0x00439990 | RVA: 0x0043A590 | VA: 0x0083A590 | address: VERIFIED
// 1.1.0 FO: 0x0043ABB0 | RVA: 0x0043B7B0 | VA: 0x0083B7B0 | code: same
// called by: R30bDoorEvent00Main, R30bDoorSwitchMain
//======================================================================
bool R30bDoorOpen(char a1, char a2)
{
  cObjScr *ObjPtr;
  double i;
  uint32_t sndCallRet;
  double v5;
  GLOBAL_WK *game;
  double v7;
  double v8;
  bool result;
  float v10;
  float deltaTime;
  float i2;
  float v13;
  Vec vec2;
  Vec vec3;
  Vec newPos;

  CameraControl::CutCall(&CamCtrl, 7);
  ObjPtr = SmdGetObjPtr(0x15);
  if ( ObjPtr )
  {
    if ( a1 == 1 )
    {
      SceAtSetEnable(0xDu, 1);
      SndCall(6u, 2u, &ObjPtr->pos_94, 0, 0, 0);
      for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
      {
        i2 = i;
        if ( i2 >= 20.0 )
          break;
        newPos.x = ObjPtr->pos_94.x;
        newPos.y = i2 * (0.0 - 2500.0) / 20.0 + 2500.0;
        newPos.z = ObjPtr->pos_94.z;
        cModel::setPos(ObjPtr, &newPos);
        SceSleep(1u);
      }
      SndCall(6u, 3u, &ObjPtr->pos_94, 0, 0, 0);
    }
    else
    {
      SceAtSetEnable(0xDu, 0);
      sndCallRet = SndCall(6u, 0, &ObjPtr->pos_94, 0, 0, 0);
      v5 = 0.0;
      game = pG;
      dword_87C4FC = sndCallRet;
      while ( 1 )
      {
        v13 = v5;
        v7 = 0.0;
        v8 = v13;
        if ( v13 >= 20.0 )
          break;
        v10 = game->deltaTime_70 + 0.0;
        if ( v10 > v8 )
        {
          deltaTime = 0.0 - game->deltaTime_70;
          if ( deltaTime < v8 && a2 == 1 )
          {
            cEmWrap::setNoSuspend(g_R30b_work->EmWrap_24D8, 1u);
            cEmWrap::setNoSuspend(&g_R30b_work->EmWrap_24D8[1], 1u);
            cEmWrap::setNoSuspend(&g_R30b_work->EmWrap_24D8[2], 1u);
            cEmWrap::setFlag(g_R30b_work->EmWrap_24D8, 1);
            cEmWrap::setFlag(&g_R30b_work->EmWrap_24D8[1], 1);
            cEmWrap::setFlag(&g_R30b_work->EmWrap_24D8[2], 1);
            vec2.x = 14280.0;
            vec2.y = 0.0;
            vec2.z = 3170.0;
            newPos.x = 10814.0;
            newPos.y = 0.0;
            newPos.z = 6055.0;
            cEmWrap::setGoto(g_R30b_work->EmWrap_24D8, &newPos, 1);
            cEmWrap::setGoto(&g_R30b_work->EmWrap_24D8[1], &newPos, 1);
            cEmWrap::setGoto(&g_R30b_work->EmWrap_24D8[2], &vec2, 1);
            cEmWrap::setFindPL(g_R30b_work->EmWrap_24D8);
            cEmWrap::setFindPL(&g_R30b_work->EmWrap_24D8[1]);
            cEmWrap::setFindPL(&g_R30b_work->EmWrap_24D8[2]);
            v7 = 0.0;
            v8 = v13;
          }
        }
        vec3.x = ObjPtr->pos_94.x;
        vec3.y = v7 + v8 * (2500.0 - v7) / 20.0;
        vec3.z = ObjPtr->pos_94.z;
        cModel::setPos(ObjPtr, &vec3);
        SceSleep(1u);
        game = pG;
        v5 = pG->deltaTime_70 + v13;
      }
      SndStop(dword_87C4FC, 0);
      SndCall(6u, 1u, &ObjPtr->pos_94, 0, 0, 0);
    }
  }
  for ( result = CameraControl::IsMotionEnd(&CamCtrl); !result; result = CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  return result;
}

//======================================================================
// R30bDoorOpened
// FO: 0x00439D80 | RVA: 0x0043A980 | VA: 0x0083A980 | address: VERIFIED
// 1.1.0 FO: 0x0043AFA0 | RVA: 0x0043BBA0 | VA: 0x0083BBA0 | code: same
// called by: R30bDoorEvent00End, R30bDoorEvent00Main, R30bDoorSwitchEnd, R30bInit
//======================================================================
cModel *R30bDoorOpened(char a1)
{
  cModel *result;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  Vec newPos;

  result = SmdGetObjPtr(0x15);
  if ( result )
  {
    newPos.x = result->pos_94.x;
    if ( a1 == 1 )
    {
      newPos.y = 0.0;
      newPos.z = result->pos_94.z;
      cModel::setPos(result, &newPos);
      SceAtSetEnable(0xDu, 1);
      SceAtSetEnable(0xFu, 1);
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x4000000u;
      result = (cModel *)pG;
      pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_07;
    }
    else
    {
      newPos.y = 2500.0;
      newPos.z = result->pos_94.z;
      cModel::setPos(result, &newPos);
      SceAtSetEnable(0xDu, 0);
      SceAtSetEnable(0xFu, 0);
      roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave->save_flg_4[0] &= ~0x4000000u;
      result = (cModel *)pG;
      pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_07;
    }
  }
  return result;
}

//======================================================================
// R30bEmReset
// FO: 0x00439ED0 | RVA: 0x0043AAD0 | VA: 0x0083AAD0 | address: VERIFIED
// 1.1.0 FO: 0x0043B0F0 | RVA: 0x0043BCF0 | VA: 0x0083BCF0 | code: same
// address taken by: R30bInit
//======================================================================
void R30bEmReset()
{
  SceSleep(2u);
  cEmWrap::setEm(g_R30b_work->EmWrap_24A8, 0x35u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R30b_work->EmWrap_24A8[1], 0x36u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R30b_work->EmWrap_24A8[2], 0x3Fu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R30b_work->EmWrap_24A8[3], 0x43u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::destroy(g_R30b_work->EmWrap_24A8);
  cEmWrap::destroy(&g_R30b_work->EmWrap_24A8[1]);
  cEmWrap::destroy(&g_R30b_work->EmWrap_24A8[2]);
  cEmWrap::destroy(&g_R30b_work->EmWrap_24A8[3]);
  SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    cEmWrap::setEm(g_R30b_work->EmWrap_24D8, 0x37u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R30b_work->EmWrap_24D8[1], 0x38u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R30b_work->EmWrap_24D8[2], 0x5Fu, 0xFFFFFFFF, 0, 1, 1);
  }
  cEmWrap::setEm(g_R30b_work->EmWrap_24FC, 0x5Du, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R30b_work->EmWrap_24FC[1], 0x60u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R30b_work->EmWrap_2520, 0x63u, 0xFFFFFFFF, 0, 1, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    cEmWrap::setEm(&g_R30b_work->EmWrap_2514, 0x61u, 0xFFFFFFFF, 0, 1, 1);
}

//======================================================================
// CalcMovePosDistAdd2
// FO: 0x0043A110 | RVA: 0x0043AD10 | VA: 0x0083AD10 | address: VERIFIED
// 1.1.0 FO: 0x0043B330 | RVA: 0x0043BF30 | VA: 0x0083BF30 | code: same
// called by: R30bCrane
//======================================================================
bool CalcMovePosDistAdd2(Vec *pPos, Vec *pTar, float dist, Vec *pVec, float add)
{
  float src2;
  float v7;
  float src3;
  float sqrtfRet;
  float scale;
  float scale2;
  Vec b;

  src3 = pVec->y * pVec->y + pVec->x * pVec->x + pVec->z * pVec->z;
  sqrtfRet = SQRTF(src3);
  if ( dist <= 0.0 )
  {
    scale2 = sqrtfRet - add;
    if ( scale2 < (double)add )
    {
      pVec->x = 0.0;
      pVec->y = 0.0;
      pVec->z = 0.0;
      return 1;
    }
    if ( 0.0 == pVec->x && 0.0 == pVec->y && 0.0 == pVec->z )
    {
      pVec->z = 0.0;
      pVec->y = 0.0;
      pVec->x = 0.0;
    }
    else
    {
      PSVECNormalize(pVec, pVec);
    }
    PSVECScale(pVec, pVec, scale2);
    PSVECAdd(pPos, pVec, pPos);
  }
  else
  {
    PSVECSubtract(pTar, pPos, &b);
    if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
    {
      b.z = 0.0;
      b.y = 0.0;
      b.x = 0.0;
    }
    else
    {
      PSVECNormalize(&b, &b);
    }
    PSVECScale(&b, &b, add);
    PSVECAdd(pVec, &b, pVec);
    scale = sqrtfRet + add;
    if ( dist < (double)scale )
      scale = dist;
    src2 = pVec->y * pVec->y + pVec->x * pVec->x + pVec->z * pVec->z;
    if ( (double)scale < SQRTF(src2) )
    {
      if ( 0.0 == pVec->x && 0.0 == pVec->y && 0.0 == pVec->z )
      {
        pVec->z = 0.0;
        pVec->y = 0.0;
        pVec->x = 0.0;
      }
      else
      {
        PSVECNormalize(pVec, pVec);
      }
      PSVECScale(pVec, pVec, scale);
    }
    PSVECAdd(pPos, pVec, pPos);
    v7 = dist * dist;
    if ( (double)v7 >= GetDistance_0(pPos, pTar) )
      return 1;
  }
  return 0;
}

//======================================================================
// R30bEventS00
// FO: 0x0043A410 | RVA: 0x0043B010 | VA: 0x0083B010 | address: VERIFIED
// 1.1.0 FO: 0x0043B630 | RVA: 0x0043C230 | VA: 0x0083C230 | code: same
// address taken by: R30bInit
//======================================================================
void R30bEventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint8_t EmIdFromList;
  Vec pos;
  Vec ang;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SceAtSetEnable(3u, 0);
    SceDestroyEm(0x10, 0x20);
    SndRoomStrStop(3);
    SceSleep(2u);
    EmIdFromList = GetEmIdFromList(0x56u);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r30bs00.evd", EmIdFromList, 0);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    pos.x = -6200.0;
    pos.y = 0.0;
    pos.z = -26100.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    SceAtExecRoomJump(0x310u, &pos, &ang, 0, 0);
  }
}

//======================================================================
// Evt_R30BS00_Func
// FO: 0x0043A530 | RVA: 0x0043B130 | VA: 0x0083B130 | address: VERIFIED
// 1.1.0 FO: 0x0043B750 | RVA: 0x0043C350 | VA: 0x0083C350 | code: same
// address taken by: R30bInit
//======================================================================
void Evt_R30BS00_Func(Event *pEvent)
{
  if ( pEvent->FuncType_F0 == 1 && pEvent->NowCut_A0 == 5 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0x19) )
    {
      pEvent = (Event *)0xFF000000;
      FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0x28u, 0, 0);
    }
  }
}

//======================================================================
// R30bEmWanderingSet
// FO: 0x0043A5B0 | RVA: 0x0043B1B0 | VA: 0x0083B1B0 | address: VERIFIED
// 1.1.0 FO: 0x0043B7D0 | RVA: 0x0043C3D0 | VA: 0x0083C3D0 | code: same
// called by: nobody found
//======================================================================
void R30bEmWanderingSet()
{
  cEmPatrol::SetPatrol((cEmPatrol *)&g_R30b_work->EmControl_C, 0x35, patrolEntries, 2, 2u, 0);
  cEmPatrol::SetPatrol((cEmPatrol *)&g_R30b_work->EmControl_244, 0x3F, stru_820800, 2, 2u, 0);
}

//======================================================================
// SetCatchEm
// FO: 0x0043A600 | RVA: 0x0043B200 | VA: 0x0083B200 | address: VERIFIED
// 1.1.0 FO: 0x0043B820 | RVA: 0x0043C420 | VA: 0x0083C420 | code: same
// called by: R30bCrane
// call: void __usercall SetCatchEm(int result@<eax>)
//======================================================================
void SetCatchEm(int result)
{
  if ( result )
  {
    switch ( result )
    {
      case 1:
        pG->Flags_ROOM_0_174[0] |= 0x10000000u;
        break;
      case 2:
        pG->Flags_ROOM_0_174[0] |= 0x8000000u;
        break;
      case 3:
        pG->Flags_ROOM_0_174[0] |= 0x4000000u;
        break;
    }
  }
  else
  {
    pG->Flags_ROOM_0_174[0] |= 0x20000000u;
  }
}

//======================================================================
// CkCatchEm
// FO: 0x0043A670 | RVA: 0x0043B270 | VA: 0x0083B270 | address: VERIFIED
// 1.1.0 FO: 0x0043B890 | RVA: 0x0043C490 | VA: 0x0083C490 | code: same
// called by: R30bCrane
// call: char __usercall CkCatchEm@<al>(int a1@<eax>)
//======================================================================
char CkCatchEm(int a1)
{
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
        return a1;
    }
    else if ( a1 == 2 )
    {
      if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) != 0 )
      {
        LOBYTE(a1) = 1;
        return a1;
      }
    }
    else if ( a1 == 3 && (pG->Flags_ROOM_0_174[0] & 0x4000000) != 0 )
    {
      LOBYTE(a1) = 1;
      return a1;
    }
LABEL_13:
    LOBYTE(a1) = 0;
    return a1;
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
    goto LABEL_13;
  LOBYTE(a1) = 1;
  return a1;
}

//======================================================================
// r30b_SceBgmCheck
// FO: 0x0043A700 | RVA: 0x0043B300 | VA: 0x0083B300 | address: VERIFIED
// 1.1.0 FO: 0x0043B920 | RVA: 0x0043C520 | VA: 0x0083C520 | code: same
// address taken by: R30bInit
//======================================================================
void r30b_SceBgmCheck()
{
  g_R30b_work->bgm_playing_258C = 0;
  while ( 1 )
  {
    while ( SceCkFindPL(0) != 1 )
    {
      if ( g_R30b_work->bgm_playing_258C == 1 )
      {
        SndRoomStrStop(3);
        g_R30b_work->bgm_playing_258C = 0;
      }
LABEL_7:
      SceSleep(1u);
    }
    if ( g_R30b_work->bgm_playing_258C )
      goto LABEL_7;
    SndRoomStrStart(1u, 0, 1);
    g_R30b_work->bgm_playing_258C = 1;
    SceSleep(1u);
  }
}

//======================================================================
// R30bDoorEvent00End
// FO: 0x0043A7B0 | RVA: 0x0043B3B0 | VA: 0x0083B3B0 | address: VERIFIED
// 1.1.0 FO: 0x0043B9D0 | RVA: 0x0043C5D0 | VA: 0x0083C5D0 | code: same
// address taken by: R30bDoorEvent00Main
//======================================================================
void R30bDoorEvent00End()
{
  R30bDoorOpened(1);
  cEmWrap::setNoSuspend(&g_R30b_work->EmWrap_2514, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R30bDoorSwitchEnd
// FO: 0x0043A800 | RVA: 0x0043B400 | VA: 0x0083B400 | address: VERIFIED
// 1.1.0 FO: 0x0043BA20 | RVA: 0x0043C620 | VA: 0x0083C620 | code: same
// called by: R30bDoorSwitchMain
//======================================================================
void R30bDoorSwitchEnd()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R30B_WORK_mb *r30bWork;
  ROOM_SAVE_DATA *roomSave;

  R30bDoorOpened(0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    r30bWork = g_R30b_work;
    RoomSavePtr->save_flg_4[0] |= 0x2000000u;
    cEmWrap::setFlag(r30bWork->EmWrap_24D8, 1);
    cEmWrap::setFlag(&g_R30b_work->EmWrap_24D8[1], 1);
    cEmWrap::setFlag(&g_R30b_work->EmWrap_24D8[2], 1);
    cEmWrap::setNoSuspend(g_R30b_work->EmWrap_24D8, 0);
    cEmWrap::setNoSuspend(&g_R30b_work->EmWrap_24D8[1], 0);
    cEmWrap::setNoSuspend(&g_R30b_work->EmWrap_24D8[2], 0);
  }
  roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSave->save_flg_4[0] |= 0x2000000u;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R30bEmSitDownSet
// FO: 0x0043A940 | RVA: 0x0043B540 | VA: 0x0083B540 | address: VERIFIED
// 1.1.0 FO: 0x0043BB60 | RVA: 0x0043C760 | VA: 0x0083C760 | code: same
// address taken by: R30bCrane
//======================================================================
void R30bEmSitDownSet()
{
  DWORD flagsRoom;
  double i;
  double j;
  float i2;
  float j2;

  if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
    cEmRouteExec::SetRouteExec(&g_R30b_work->RouteExec_1874[1], 0x36, targets, 2, 2u, 0);
  flagsRoom = pG->Flags_ROOM_0_174[0];
  if ( (flagsRoom & 0x10000000) != 0 )
  {
    if ( (flagsRoom & 0x8000000) == 0 )
      cEmControl::EndControl(&g_R30b_work->EmControl_244);
    if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
      cEmRouteExec::SetRouteExec(&g_R30b_work->RouteExec_1874[2], 0x3F, stru_820874, 2, 2u, 0);
  }
  else
  {
    if ( (flagsRoom & 0x8000000) == 0 )
      cEmControl::EndControl(&g_R30b_work->EmControl_244);
    if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
      cEmRouteExec::SetRouteExec(&g_R30b_work->RouteExec_1874[2], 0x3F, &stru_820860, 1, 2u, 0);
  }
  for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
  {
    i2 = i;
    if ( i2 >= 10.0 )
      break;
    SceSleep(1u);
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
    cEmControl::EndControl(&g_R30b_work->EmControl_C);
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
    cEmRouteExec::SetRouteExec(g_R30b_work->RouteExec_1874, 0x35, &stru_82084C, 1, 2u, 0);
  for ( j = 0.0; ; j = pG->deltaTime_70 + j2 )
  {
    j2 = j;
    if ( j2 >= 10.0 )
      break;
    SceSleep(1u);
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) == 0 )
    cEmRouteExec::SetRouteExec(&g_R30b_work->RouteExec_1874[3], 0x43, &stru_820838, 1, 2u, 0);
}

//======================================================================
// R30bEmGotoSet
// FO: 0x0043AB50 | RVA: 0x0043B750 | VA: 0x0083B750 | address: VERIFIED
// 1.1.0 FO: 0x0043BD70 | RVA: 0x0043C970 | VA: 0x0083C970 | code: same
// address taken by: R30bCrane
//======================================================================
void R30bEmGotoSet()
{
  double i;
  double j;
  double k;
  float i2;
  float j2;
  float k2;

  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
    cEmControl::EndControl(&g_R30b_work->RouteExec_1874[0]);
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
    cEmRouteRun::SetRouteRun(g_R30b_work->RouteRun_C40, 0x35, stru_8208C4, 3, 2u, 0);
  for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
  {
    i2 = i;
    if ( i2 >= 20.0 )
      break;
    SceSleep(1u);
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
    cEmControl::EndControl(&g_R30b_work->RouteExec_1874[1]);
  if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
    cEmRouteRun::SetRouteRun(&g_R30b_work->RouteRun_C40[1], 0x36, stru_8208C4, 3, 2u, 0);
  for ( j = 0.0; ; j = pG->deltaTime_70 + j2 )
  {
    j2 = j;
    if ( j2 >= 20.0 )
      break;
    SceSleep(1u);
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) == 0 )
    cEmControl::EndControl(&g_R30b_work->RouteExec_1874[3]);
  if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) == 0 )
    cEmRouteRun::SetRouteRun(&g_R30b_work->RouteRun_C40[3], 0x43, stru_8208C4, 3, 2u, 0);
  for ( k = 0.0; ; k = pG->deltaTime_70 + k2 )
  {
    k2 = k;
    if ( k2 >= 10.0 )
      break;
    SceSleep(1u);
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
    cEmControl::EndControl(&g_R30b_work->RouteExec_1874[2]);
  if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
    cEmRouteRun::SetRouteRun(&g_R30b_work->RouteRun_C40[2], 0x3F, stru_8208C4, 3, 2u, 0);
}

//======================================================================
// R30bEmGotoSet2
// FO: 0x0043AD90 | RVA: 0x0043B990 | VA: 0x0083B990 | address: VERIFIED
// 1.1.0 FO: 0x0043BFB0 | RVA: 0x0043CBB0 | VA: 0x0083CBB0 | code: same
// address taken by: R30bCraneEnd
//======================================================================
void R30bEmGotoSet2()
{
  double i;
  double j;
  double k;
  float i2;
  float j2;
  float k2;

  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
    cEmControl::EndControl(&g_R30b_work->RouteExec_1874[0]);
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
    cEmRouteRun::SetRouteRun(g_R30b_work->RouteRun_C40, 0x35, &stru_8208F0, 1, 2u, 0);
  for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
  {
    i2 = i;
    if ( i2 >= 20.0 )
      break;
    SceSleep(1u);
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
    cEmControl::EndControl(&g_R30b_work->RouteExec_1874[1]);
  if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
    cEmRouteRun::SetRouteRun(&g_R30b_work->RouteRun_C40[1], 0x36, &stru_8208F0, 1, 2u, 0);
  for ( j = 0.0; ; j = pG->deltaTime_70 + j2 )
  {
    j2 = j;
    if ( j2 >= 20.0 )
      break;
    SceSleep(1u);
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) == 0 )
    cEmControl::EndControl(&g_R30b_work->RouteExec_1874[3]);
  if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) == 0 )
    cEmRouteRun::SetRouteRun(&g_R30b_work->RouteRun_C40[3], 0x43, &stru_8208F0, 1, 2u, 0);
  for ( k = 0.0; ; k = pG->deltaTime_70 + k2 )
  {
    k2 = k;
    if ( k2 >= 10.0 )
      break;
    SceSleep(1u);
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
    cEmControl::EndControl(&g_R30b_work->RouteExec_1874[2]);
  if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
    cEmRouteRun::SetRouteRun(&g_R30b_work->RouteRun_C40[2], 0x3F, &stru_8208F0, 1, 2u, 0);
}

//======================================================================
// R30bDoorEvent00Main
// FO: 0x0043AFD0 | RVA: 0x0043BBD0 | VA: 0x0083BBD0 | address: VERIFIED
// 1.1.0 FO: 0x0043C1F0 | RVA: 0x0043CDF0 | VA: 0x0083CDF0 | code: same
// address taken by: R30bInit
//======================================================================
void R30bDoorEvent00Main()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
    SceAtSetEnable(9u, 0);
    SceEventStart(1);
    SceSetEventCancel(1, R30bDoorEvent00End, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 6);
    R30bDoorEventEmMove();
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    R30bDoorOpen(1, 0);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R30bDoorOpened(1);
    cEmWrap::setNoSuspend(&g_R30b_work->EmWrap_2514, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    SceExit();
  }
}

//======================================================================
// R30bDoorSwitchMain
// FO: 0x0043B130 | RVA: 0x0043BD30 | VA: 0x0083BD30 | address: VERIFIED
// 1.1.0 FO: 0x0043C350 | RVA: 0x0043CF50 | VA: 0x0083CF50 | code: same
// address taken by: R30bInit
//======================================================================
void R30bDoorSwitchMain()
{
  double i;
  char v1;
  float i2;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    SceEventStart(1);
    SceMesCamSndSet(5, 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_CUT_FIX);
    if ( SceMesGetSelection() == 1 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
      {
        cEmWrap::setEm(g_R30b_work->EmWrap_24D8, 0x37u, 0xFFFFFFFF, 0, 1, 1);
        cEmWrap::setEm(&g_R30b_work->EmWrap_24D8[1], 0x38u, 0xFFFFFFFF, 0, 1, 1);
        cEmWrap::setEm(&g_R30b_work->EmWrap_24D8[2], 0x5Fu, 0xFFFFFFFF, 0, 1, 1);
        cEmWrap::setNoSuspend(g_R30b_work->EmWrap_24D8, 1u);
        cEmWrap::setNoSuspend(&g_R30b_work->EmWrap_24D8[1], 1u);
        cEmWrap::setNoSuspend(&g_R30b_work->EmWrap_24D8[2], 1u);
        SndRoomStrStart(1u, 0, 1);
        g_R30b_work->bgm_playing_258C = 1;
      }
      SceSetEventCancel(1, R30bDoorSwitchEnd, 0, 0xFFFFFFFF, 1);
      SndCall(6u, 4u, 0, 0, 0, 0);
      v1 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0;
      R30bDoorOpen(0, v1);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
      {
        for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
        {
          i2 = i;
          if ( i2 >= 30.0 )
            break;
          SceSleep(1u);
        }
      }
      SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
      R30bDoorSwitchEnd();
    }
    else
    {
      CameraControl::Comeback(&CamCtrl, 0);
      SceEventEnd(0);
      SceExit();
    }
  }
  else
  {
    SceUpCut(6, 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_CUT_FIX);
  }
}

//======================================================================
// R30bCraneEnd
// FO: 0x0043B3B0 | RVA: 0x0043BFB0 | VA: 0x0083BFB0 | address: VERIFIED
// 1.1.0 FO: 0x0043C5D0 | RVA: 0x0043D1D0 | VA: 0x0083D1D0 | code: same
// address taken by: R30bInit
//======================================================================
void R30bCraneEnd()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  int flagsRoom;
  ROOM_SAVE_DATA *roomSave;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x1000000u;
    SceAtSetEnable(0x10u, 0);
    flagsRoom = pG->Flags_ROOM_0_174[0];
    if ( flagsRoom < 0
      && (flagsRoom & 0x40000000) == 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      SceExec(0x14u, R30bEmGotoSet2, 0, 0, SCE_PRIO_2, 0);
      roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave->save_flg_4[0] |= 0x20000000u;
      SceAtSetEnable(4u, 0);
      SceAtSetEnable(6u, 1);
    }
  }
}

//======================================================================
// R30bCrane
// FO: 0x0043B4D0 | RVA: 0x0043C0D0 | VA: 0x0083C0D0 | address: VERIFIED
// 1.1.0 FO: 0x0043C6F0 | RVA: 0x0043D2F0 | VA: 0x0083D2F0 | code: same
// address taken by: R30bInit
//======================================================================
void R30bCrane()
{
  R30B_WORK_mb *edi1a;
  R30B_WORK_innerStruct *innerStruct;
  cObj *ObjSmd;
  cObj *ObjSmd2;
  cObj *ObjSmd3;
  cObjScr *ObjPtr;
  ROOM_SAVE_DATA *RoomSavePtr;
  int i;
  int v8;
  R30B_WORK_mb *r30bWork;
  cModel *model;
  uint32_t counter;
  Vec *p_position;
  uint32_t id2;
  uint32_t id3;
  float y;
  float z;
  bool keyOnCheckRet;
  GLOBAL_WK *game;
  double v19;
  uint32_t id4;
  int result;
  int v22;
  cEm *Ptr;
  uint32_t id5;
  R30B_WORK_mb *r30bWork2;
  R30B_WORK_mb *r30bWork3;
  ROOM_SAVE_DATA *roomSave;
  Vec *p_position2;
  uint32_t *emWrapIndexes;
  int v30;
  int k;
  int v32;
  float dist2;
  float dist;
  cModel *model2;
  cModel *model3;
  float position_y;
  cModel *pEm;
  cModel *model4;
  float v40;
  float v41;
  float v42;
  float v43;
  int j;
  int v45;
  char v46;
  Vec vec2;
  Vec vec3;
  Vec pTar;
  Vec vec4;
  Vec newPos;
  Vec vec5;
  Vec vec6;
  Vec vec7;
  Vec vec8;
  float v56;
  float v57;
  float v58[10];
  float v59;
  float v60;
  float v61[10];
  uint32_t v62[4];

  edi1a = g_R30b_work;
  innerStruct = &g_R30b_work->struct_252C;
  memset(&g_R30b_work->struct_252C, 0, sizeof(g_R30b_work->struct_252C));
  ObjSmd = edi1a->ObjSmd_0;
  ObjSmd2 = edi1a->ObjSmd_4;
  ObjSmd3 = edi1a->ObjSmd_8;
  v62[0] = 0;
  v62[1] = 1;
  v62[2] = 2;
  v62[3] = 3;
  pEm = ObjSmd;
  model3 = ObjSmd2;
  model4 = ObjSmd3;
  ObjPtr = SmdGetObjPtr(0xD);
  model2 = ObjPtr;
  if ( ObjSmd && model3 && ObjSmd3 && ObjPtr )
  {
    if ( SceCkFindPL(0) == 1 )
    {
      SceMesSet(3u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      Flags_ROOM_SetBit(1u);
      SceExec(0x14u, R30bEmGotoSet, 0, 0, SCE_PRIO_2, 0);
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x20000000u;
      SceAtSetEnable(4u, 0);
      SceAtSetEnable(6u, 1);
      return;
    }
    SetShadowParallelDirX(0.0000001);
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    if ( SceMesGetSelection() != 1 )
    {
      ReetShadowParallelDirX();
      return;
    }
    SceEventStart(0);
    CameraControl::CutCall(&CamCtrl, 3);
    for ( i = 0; i < 4; ++i )
    {
      v8 = 4 * (3 * v62[i] + 0x92A);
      if ( cEmWrap::isActive((cEmWrap *)((char *)g_R30b_work + v8)) )
        cEmWrap::setNoSuspend((cEmWrap *)((char *)g_R30b_work + v8), 1u);
    }
    r30bWork = g_R30b_work;
    innerStruct->field_48.x = 0.0;
    innerStruct->field_48.y = 0.0;
    innerStruct->field_14 = 1;
    innerStruct->field_48.z = 0.0;
    innerStruct->counter_0 = 0;
    innerStruct->emCount_44 = 0;
    r30bWork->field_2588 = 0;
    if ( innerStruct->field_14 )
    {
      while ( 1 )
      {
        model = pEm;
        counter = innerStruct->counter_0;
        innerStruct->position_4 = pEm->pos_94;
        p_position = &innerStruct->position_4;
        switch ( counter )
        {
          case 0:
            cActionButton::setWii(
              &ActBtn,
              ACT_OPERATION,
              SCE_PRIO_5,
              0,
              0,
              ACTCTR_ENFORCE_EXEC,
              DISP_STICK_A,
              DISP_STICK_A,
              ACT_FUNC_NORMAL,
              0);
            Flags_STOP_UnsetBit(SPF_ACTBTN_IDX);
            if ( KeyTrgCheck_0(KEY_CANCEL) )
            {
              id2 = g_R30b_work->field_2588;
              if ( id2 )
              {
                SndStop(id2, 0);
                g_R30b_work->field_2588 = 0;
                SndCall(6u, 6u, 0, 0, 0, 0);
              }
              innerStruct->field_14 = 0;
              goto LABEL_92;
            }
            if ( KeyTrgCheck_0(KEY_OK) )
            {
              id3 = g_R30b_work->field_2588;
              if ( id3 )
              {
                SndStop(id3, 0);
                g_R30b_work->field_2588 = 0;
                SndCall(6u, 6u, 0, 0, 0, 0);
              }
              MotionSetCore(
                pEm,
                &pEm->Motion_1D8,
                (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
                0,
                0,
                (MOTION_FLAGS_mb)1u,
                0.0,
                0);
              MotionSetCore(
                model4,
                &model4->Motion_1D8,
                (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
                0,
                0,
                (MOTION_FLAGS_mb)1u,
                0.0,
                0);
              innerStruct->field_48.x = 0.0;
              innerStruct->field_48.y = 0.0;
              innerStruct->field_48.z = 0.0;
              SndCall(6u, 7u, 0, 0, 0, 0);
              ++innerStruct->counter_0;
              goto LABEL_92;
            }
            y = innerStruct->position_4.y;
            z = innerStruct->position_4.z;
            vec8.x = p_position->x;
            vec8.y = y;
            vec8.z = z;
            v46 = 0;
            keyOnCheckRet = KeyOnCheck_0(KEY_L);
            game = pG;
            if ( keyOnCheckRet )
            {
              v46 = 1;
              vec8.x = pG->deltaTime_70 * flt_820904 + vec8.x;
            }
            if ( KeyOnCheck_0(KEY_R) )
            {
              v46 = 1;
              vec8.x = vec8.x - game->deltaTime_70 * flt_820904;
            }
            if ( KeyOnCheck_0(KEY_U) )
            {
              v46 = 1;
              vec8.z = game->deltaTime_70 * flt_820904 + vec8.z;
            }
            if ( KeyOnCheck_0(KEY_D) )
            {
              vec8.z = vec8.z - game->deltaTime_70 * flt_820904;
            }
            else if ( v46 != 1 )
            {
              id4 = g_R30b_work->field_2588;
              if ( id4 )
              {
                SndStop(id4, 0);
                g_R30b_work->field_2588 = 0;
                SndCall(6u, 6u, 0, 0, 0, 0);
                game = pG;
              }
              v42 = game->deltaTime_70 * flt_820900;
              dist = v42;
              v19 = 0.0;
              goto LABEL_38;
            }
            if ( !g_R30b_work->field_2588 )
            {
              g_R30b_work->field_2588 = SndCall(6u, 5u, 0, 0, 0, 0);
              game = pG;
            }
            v40 = game->deltaTime_70 * flt_820900;
            dist = v40;
            v41 = game->deltaTime_70 * flt_820904;
            v19 = v41;
LABEL_38:
            dist2 = v19;
            CalcMovePosDistAdd2(&innerStruct->position_4, &vec8, dist2, &innerStruct->field_48, dist);
            model = pEm;
LABEL_92:
            p_position2 = &innerStruct->position_4;
            if ( innerStruct->position_4.x >= -6200.0 )
              innerStruct->field_48.x = 0.0;
            if ( p_position2->x <= -16500.0 )
              innerStruct->field_48.x = 0.0;
            if ( innerStruct->position_4.z >= 1400.0 )
              innerStruct->field_48.z = 0.0;
            if ( innerStruct->position_4.z <= -5400.0 )
              innerStruct->field_48.z = 0.0;
            if ( p_position2->x < -6200.0 )
            {
              if ( p_position2->x <= -16500.0 )
                p_position2->x = -16500.0;
            }
            else
            {
              p_position2->x = -6200.0;
            }
            if ( innerStruct->position_4.z < 1400.0 )
            {
              if ( innerStruct->position_4.z <= -5400.0 )
                innerStruct->position_4.z = -5400.0;
            }
            else
            {
              innerStruct->position_4.z = 1400.0;
            }
            if ( innerStruct->position_4.y < 3000.0 )
            {
              if ( innerStruct->position_4.y <= 1300.0 )
                innerStruct->position_4.y = 1300.0;
            }
            else
            {
              innerStruct->position_4.y = 3000.0;
            }
            cModel::setPos(model, &innerStruct->position_4);
            cModel::setPos(model3, &innerStruct->position_4);
            cModel::setPos(model4, &innerStruct->position_4);
            newPos.x = model4->pos_94.x;
            newPos.y = model4->pos_94.y + flt_8207D8;
            newPos.z = model4->pos_94.z;
            cModel::setPos(model4, &newPos);
            vec4.x = model2->pos_94.x;
            vec4.y = model2->pos_94.y;
            vec4.z = innerStruct->position_4.z;
            cModel::setPos(model2, &vec4);
            if ( innerStruct->emCount_44 > 0 )
            {
              v45 = 0;
              emWrapIndexes = innerStruct->emWrapIndexes_18;
              v30 = 0;
              do
              {
                if ( innerStruct->emCount_44 == 1 )
                {
                  vec6.x = innerStruct->position_4.x + 0.0;
                  vec6.y = innerStruct->position_4.y - 4000.0;
                  vec6.z = innerStruct->position_4.z + 0.0;
                  if ( vec6.y < -2000.0 )
                    vec6.y = -2000.0;
                  cEmWrap::setPos(&g_R30b_work->EmWrap_24A8[*emWrapIndexes], &vec6);
                }
                else
                {
                  v56 = 0.0;
                  v57 = -4000.0;
                  v58[0] = 200.0;
                  v58[1] = 0.0;
                  v58[2] = -4000.0;
                  v58[3] = -200.0;
                  v58[4] = -200.0;
                  v58[5] = -4000.0;
                  v58[8] = -4000.0;
                  v58[6] = 0.0;
                  v58[9] = 0.0;
                  v59 = 0.0;
                  v58[7] = 200.0;
                  v60 = 3.141592741012573 * 0.0 / 180.0;
                  v61[0] = 0.0;
                  v61[1] = 0.0;
                  v61[2] = 3.1415927;
                  v61[3] = 0.0;
                  v61[4] = 0.0;
                  v61[5] = 1.5707964;
                  v61[6] = 0.0;
                  v61[7] = 0.0;
                  v61[8] = -1.5707964;
                  v61[9] = 0.0;
                  vec7.x = *(float *)((char *)&v56 + v30 * 4) + innerStruct->position_4.x;
                  vec7.y = v58[v30 - 1] + innerStruct->position_4.y;
                  vec7.z = v58[v30] + innerStruct->position_4.z;
                  vec3.x = *(float *)((char *)&v59 + v30 * 4);
                  vec3.y = v61[v30 - 1];
                  vec3.z = v61[v30];
                  if ( vec7.y < -2000.0 )
                    vec7.y = -2000.0;
                  cEmWrap::setPos(&g_R30b_work->EmWrap_24A8[*emWrapIndexes], &vec7);
                  cEmWrap::setAng(&g_R30b_work->EmWrap_24A8[*emWrapIndexes], &vec3);
                }
                ++emWrapIndexes;
                v30 += 3;
                ++v45;
              }
              while ( v45 < innerStruct->emCount_44 );
            }
            if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
              g_R30b_work->field_2584 = pG->deltaTime_70 + g_R30b_work->field_2584;
            SceSleep(1u);
            if ( !innerStruct->field_14 )
              goto LABEL_125;
            break;
          case 1:
            if ( MotionGetState(pEm) )
              ++innerStruct->counter_0;
            goto LABEL_92;
          case 2:
            v43 = innerStruct->position_4.y - pG->deltaTime_70 * flt_820904;
            innerStruct->position_4.y = v43;
            if ( v43 <= 1300.0 )
            {
              innerStruct->position_4.y = 1300.0;
              goto LABEL_43;
            }
            goto LABEL_92;
          case 3:
            if ( MotionGetState(pEm) )
            {
              result = 0;
              for ( j = 0x24A8; j < 0x24D8; j += 0xC )
              {
                v22 = 4 * (3 * v62[result] + 0x92A);
                if ( cEmWrap::isActive((cEmWrap *)((char *)g_R30b_work + v22)) )
                {
                  cEmWrap::getPos((cEmWrap *)((char *)g_R30b_work + v22), &vec2);
                  if ( GetDistanceXZ(&vec2, &innerStruct->position_4) <= 250000.0 )
                  {
                    Ptr = cEmWrap::getPtr((cEmWrap *)((char *)g_R30b_work + j));
                    if ( Ptr )
                    {
                      ((void (__thiscall *)(cEm *, char *, char *))Ptr->__vftable[3].checkThrow)(
                        Ptr,
                        (char *)pG->pRoom_40 + pG->pRoom_40[0x26],
                        (char *)pG->pRoom_40 + pG->pRoom_40[0x27]);
                      SetCatchEm(result);
                      innerStruct->emWrapIndexes_18[innerStruct->emCount_44++] = result;
                    }
                  }
                }
                ++result;
              }
              if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
              {
                Flags_ROOM_SetBit(0);
                SceExec(0x14u, R30bEmSitDownSet, 0, 0, SCE_PRIO_2, 0);
              }
              ++innerStruct->counter_0;
              model = pEm;
            }
            goto LABEL_92;
          case 4:
            position_y = pG->deltaTime_70 * flt_820904 + innerStruct->position_4.y;
            innerStruct->position_4.y = position_y;
            if ( position_y >= 3000.0 )
            {
              innerStruct->deltaTimeRelated_10 = 0.0;
              ++innerStruct->counter_0;
              innerStruct->position_4.y = 3000.0;
            }
            goto LABEL_92;
          case 5:
            innerStruct->position_4.y = 3000.0;
            innerStruct->position_4.y = fRand1_1() * 100.0 + innerStruct->position_4.y;
            innerStruct->deltaTimeRelated_10 = pG->deltaTime_70 + innerStruct->deltaTimeRelated_10;
            if ( FixedFrame::operator>(&innerStruct->deltaTimeRelated_10, 0xA) )
            {
              if ( !g_R30b_work->field_2588 )
                g_R30b_work->field_2588 = SndCall(6u, 5u, 0, 0, 0, 0);
              ++innerStruct->counter_0;
              innerStruct->position_4.y = 3000.0;
            }
            goto LABEL_92;
          case 6:
            pTar.x = -16500.0;
            pTar.y = 3000.0;
            pTar.z = -1300.0;
            if ( CalcMovePosDist(&innerStruct->position_4, &pTar, flt_820904) )
            {
              if ( !Flags_ROOM_CheckBit(1u) && FixedFrame::operator>(&g_R30b_work->field_2584, 0x2BC) )
              {
                Flags_ROOM_SetBit(1u);
                SceExec(0x14u, R30bEmGotoSet, 0, 0, SCE_PRIO_2, 0);
              }
              id5 = g_R30b_work->field_2588;
              if ( id5 )
              {
                SndStop(id5, 0);
                g_R30b_work->field_2588 = 0;
                SndCall(6u, 6u, 0, 0, 0, 0);
              }
              MotionSetCore(
                pEm,
                &pEm->Motion_1D8,
                (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
                0,
                0,
                (MOTION_FLAGS_mb)1u,
                0.0,
                0);
              MotionSetCore(
                model4,
                &model4->Motion_1D8,
                (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
                0,
                0,
                (MOTION_FLAGS_mb)1u,
                0.0,
                0);
              SndCall(6u, 8u, 0, 0, 0, 0);
              innerStruct->deltaTimeRelated_10 = 0.0;
              ++innerStruct->counter_0;
            }
            goto LABEL_92;
          case 7:
            if ( innerStruct->emCount_44 > 0 )
            {
              innerStruct->deltaTimeRelated_10 = pG->deltaTime_70 + innerStruct->deltaTimeRelated_10;
              if ( FixedFrame::operator==(&innerStruct->deltaTimeRelated_10, 0xA) )
              {
                r30bWork2 = g_R30b_work;
                innerStruct->deltaTimeRelated_10 = 0.0;
                cEmWrap::setFlag(&r30bWork2->EmWrap_24A8[*(&innerStruct->field_14 + innerStruct->emCount_44)], 1);
                --innerStruct->emCount_44;
              }
            }
            if ( MotionGetState(pEm) )
            {
              innerStruct->emCount_44 = 0;
              innerStruct->deltaTimeRelated_10 = 0.0;
              ++innerStruct->counter_0;
            }
            goto LABEL_92;
          case 8:
            innerStruct->deltaTimeRelated_10 = pG->deltaTime_70 + innerStruct->deltaTimeRelated_10;
            if ( FixedFrame::operator>(&innerStruct->deltaTimeRelated_10, 0x1E) )
            {
LABEL_43:
              MotionSetCore(
                pEm,
                &pEm->Motion_1D8,
                (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
                0,
                0,
                (MOTION_FLAGS_mb)1u,
                0.0,
                0);
              MotionSetCore(
                model4,
                &model4->Motion_1D8,
                (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
                0,
                0,
                (MOTION_FLAGS_mb)1u,
                0.0,
                0);
              ++innerStruct->counter_0;
            }
            goto LABEL_92;
          case 9:
            vec5.x = -14000.0;
            vec5.y = 3000.0;
            vec5.z = -5000.0;
            if ( CalcMovePosDist(&innerStruct->position_4, &vec5, flt_820904) )
            {
              innerStruct->deltaTimeRelated_10 = 0.0;
              ++innerStruct->counter_0;
            }
            goto LABEL_92;
          case 0xA:
            p_position->x = -14000.0;
            innerStruct->position_4.z = -5000.0;
            p_position->x = fRand1_1() * 10.0 + p_position->x;
            innerStruct->position_4.z = fRand1_1() * 10.0 + innerStruct->position_4.z;
            innerStruct->deltaTimeRelated_10 = pG->deltaTime_70 + innerStruct->deltaTimeRelated_10;
            if ( FixedFrame::operator>(&innerStruct->deltaTimeRelated_10, 0xA) && MotionGetState(pEm) )
            {
              r30bWork3 = g_R30b_work;
              p_position->x = -14000.0;
              innerStruct->position_4.z = -5000.0;
              --r30bWork3->field_2580;
              if ( Flags_ROOM_CheckBit(1u) || CkCatchEm(0) && CkCatchEm(1) && CkCatchEm(2) && CkCatchEm(3) )
              {
                roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
                roomSave->save_flg_4[0] |= 0x20000000u;
                innerStruct->field_14 = 0;
                SceAtSetEnable(4u, 0);
                SceAtSetEnable(6u, 1);
                if ( !CkCatchEm(0) )
                  cEmControl::EndControl(&g_R30b_work->EmControl_C);
                if ( !CkCatchEm(1) )
                  cEmControl::EndControl(&g_R30b_work->EmControl_10);
                if ( !CkCatchEm(2) )
                  cEmControl::EndControl(&g_R30b_work->EmControl_244);
                if ( !CkCatchEm(3) )
                  cEmControl::EndControl(&g_R30b_work->EmControl_360);
              }
              else
              {
                innerStruct->counter_0 = 0;
              }
            }
            goto LABEL_92;
          default:
            goto LABEL_92;
        }
      }
    }
LABEL_125:
    for ( k = 0; k < 4; ++k )
    {
      v32 = 4 * (3 * v62[k] + 0x92A);
      if ( cEmWrap::isActive((cEmWrap *)((char *)g_R30b_work + v32)) )
        cEmWrap::setNoSuspend((cEmWrap *)((char *)g_R30b_work + v32), 0);
    }
    ReetShadowParallelDirX();
    SceEventEnd(0);
    SceExit();
  }
}

//======================================================================
// R30bInit
// FO: 0x0043C830 | RVA: 0x0043D430 | VA: 0x0083D430 | address: VERIFIED
// 1.1.0 FO: 0x0043DA50 | RVA: 0x0043E650 | VA: 0x0083E650 | code: same
// address taken by: prologSt3
//======================================================================
void R30bInit()
{
  uint8_t EmIdFromList;
  cObj *obj;
  R30B_WORK_mb *r30bWork;
  cObj *obj2;
  double v4;
  cObj *obj3;
  cObjScr *ObjPtr;
  char v7;
  Vec ang;
  Vec pos;
  Vec newPos;

  g_R30b_work = (R30B_WORK_mb *)mem_calloc(0x2594u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r30bs00_func", Evt_R30BS00_Func);
  if ( (pG->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
    {
      SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, R30bEventS00, 0, 1u);
      EmIdFromList = GetEmIdFromList(0x56u);
      EventMgr::EvtReadAram(&EvtMgr, "event/evd/r30bs00.evd", EmIdFromList, 0, EvtReadNoBlock, 0);
    }
    SceAtSetEnable(2u, 0);
    SceAtSetEnable(3u, 1);
  }
  else
  {
    SceAtSetEnable(2u, 1);
    SceAtSetEnable(3u, 0);
  }
  if ( (pG->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) != 0
    || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    SceAtSetEnable(6u, 1);
  }
  else
  {
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, R30bCrane, 0, 1u);
    SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, R30bCraneEnd, 0, 1u);
    SceAtSetEnable(6u, 0);
  }
  pos.x = -14000.0;
  pos.y = 3000.0;
  pos.z = -5000.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  obj = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pos,
         &ang,
         0x10u,
         1);
  r30bWork = g_R30b_work;
  g_R30b_work->ObjSmd_0 = obj;
  if ( obj )
  {
    MotionSetCore(
      obj,
      &obj->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    obj->be_flag_4 |= 0x1000u;
    obj2 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
           &obj->pos_94,
           &obj->ang_A0,
           0x10u,
           1);
    g_R30b_work->ObjSmd_8 = obj2;
    if ( obj2 )
    {
      MotionSetCore(
        obj2,
        &obj2->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
      v4 = obj2->pos_94.y + flt_8207D8;
      obj2->be_flag_4 |= 0x1010u;
      obj2->pos_94.y = v4;
      newPos.x = 0.30000001;
      newPos.y = 0.30000001;
      newPos.z = 0.30000001;
      cModel::setSca(obj2, &newPos);
    }
    obj3 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x28],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
           &obj->pos_94,
           &obj->ang_A0,
           0x10u,
           1);
    g_R30b_work->ObjSmd_4 = obj3;
    if ( obj3 )
      obj3->be_flag_4 |= 0x1000u;
    ObjPtr = SmdGetObjPtr(0xD);
    if ( ObjPtr )
    {
      newPos.x = ObjPtr->pos_94.x;
      newPos.y = ObjPtr->pos_94.y;
      newPos.z = obj->pos_94.z;
      cModel::setPos(ObjPtr, &newPos);
    }
    r30bWork = g_R30b_work;
  }
  r30bWork->field_2580 = 3;
  r30bWork->field_2584 = 0.0;
  if ( (pG->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) != 0 )
  {
    SceExec(0x14u, R30bEmReset, 0, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, r30b_SceBgmCheck, 0, 0, SCE_PRIO_2, 0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
      SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, R30bDoorEvent00Main, 0, 1u);
  }
  else
  {
    cEmWrap::setPtr(r30bWork->EmWrap_24A8, 0x35, 0xFFFFFFFF, 0);
    cEmWrap::setPtr(&g_R30b_work->EmWrap_24A8[1], 0x36, 0xFFFFFFFF, 0);
    cEmWrap::setPtr(&g_R30b_work->EmWrap_24A8[2], 0x3F, 0xFFFFFFFF, 0);
    cEmWrap::setPtr(&g_R30b_work->EmWrap_24A8[3], 0x43, 0xFFFFFFFF, 0);
    cEmPatrol::SetPatrol((cEmPatrol *)&g_R30b_work->EmControl_C, 0x35, patrolEntries, 2, 2u, 0);
    cEmPatrol::SetPatrol((cEmPatrol *)&g_R30b_work->EmControl_244, 0x3F, stru_820800, 2, 2u, 0);
  }
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, R30bDoorSwitchMain, 0, 1u);
  v7 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0;
  R30bDoorOpened(v7);
  SceSetItemEvent(5, 0x80, 1u, 4, r30b_moveShelf, r30b_movedShelf, (void *)0x80, 0);
}

//======================================================================
// dynInit_flt_87C500_plusPi_700050
// FO: 0x006FF450 | RVA: 0x00700050 | VA: 0x00B00050 | address: VERIFIED
// 1.1.0 FO: 0x007007A0 | RVA: 0x007013A0 | VA: 0x00B013A0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C500_plusPi_700050()
{
  flt_87C500 = flt_8207E0 + 3.141592741012573;
}

