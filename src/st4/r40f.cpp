// st4/r40f.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x003E4040 .. 0x006FEE00

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F414 = 1.5707964; // weak | EXE VA 0x00C1BBAC (1.1.0: 0x00C1F414) VERIFIED
R40F_WORK_mb *g_R40f_work; // EXE VA 0x00C7887C (1.1.0: 0x00C7C0FC) LIKELY
float flt_87C100; // weak | EXE VA 0x00C78880 (1.1.0: 0x00C7C100) VERIFIED

//======================================================================
// R40fBombSet
// FO: 0x003E4040 | RVA: 0x003E4C40 | VA: 0x007E4C40 | address: VERIFIED
// 1.1.0 FO: 0x003E51E0 | RVA: 0x003E5DE0 | VA: 0x007E5DE0 | code: same
// address taken by: R40fInit
//======================================================================
void R40fBombSet()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec v1; // [esp+0h] [ebp-1Ch] BYREF
  Vec v2; // [esp+Ch] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x1000000u;
    SceAtSetEnable(0xEu, 0);
    cEmWrap::setEm(&g_R40f_work->EmWrap_60[5], 0xAEu, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(&g_R40f_work->EmWrap_60[6], 0xAFu, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setFlag(&g_R40f_work->EmWrap_60[5], 1);
    cEmWrap::setFlag(&g_R40f_work->EmWrap_60[6], 1);
    v2.x = -6970.0;
    v2.y = -2000.0;
    v2.z = -1215.0;
    v1.x = -9220.0;
    v1.y = -2000.0;
    v1.z = -2190.0;
    cEmWrap::setGoto(&g_R40f_work->EmWrap_60[5], &v2, 1);
    cEmWrap::setGoto(&g_R40f_work->EmWrap_60[6], &v1, 1);
  }
}

//======================================================================
// R40fDoorEventEmMove
// FO: 0x003E41C0 | RVA: 0x003E4DC0 | VA: 0x007E4DC0 | address: VERIFIED
// 1.1.0 FO: 0x003E5360 | RVA: 0x003E5F60 | VA: 0x007E5F60 | code: same
// called by: R40fDoorEvent00Main
//======================================================================
void R40fDoorEventEmMove()
{
  cEmWrap *p_EmWrap_30; // esi
  int v1; // esi
  Vec v2; // [esp+4h] [ebp-10h] BYREF

  v2.x = 6630.0;
  v2.y = 0.0;
  v2.z = 3660.0;
  cEmWrap::setEm(&g_R40f_work->EmWrap_30, 0xA4u, 0xFFFFFFFF, 1, 1, 1);
  p_EmWrap_30 = &g_R40f_work->EmWrap_30;
  cEmWrap::setNoSuspend(&g_R40f_work->EmWrap_30, 1u);
  cEmWrap::setGoto(p_EmWrap_30, &v2, 4);
  while ( cEmWrap::ckGoto(p_EmWrap_30) )
    SceSleep(1u);
  v1 = 0x14;
  do
  {
    SceSleep(1u);
    --v1;
  }
  while ( v1 );
}

//======================================================================
// R40fDoorOpened
// FO: 0x003E42A0 | RVA: 0x003E4EA0 | VA: 0x007E4EA0 | address: VERIFIED
// 1.1.0 FO: 0x003E5440 | RVA: 0x003E6040 | VA: 0x007E6040 | code: same
// called by: nobody found
//======================================================================
void __cdecl R40fDoorOpened(char a1)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v2; // eax

  if ( a1 == 1 )
  {
    SceAtSetEnable(0xDu, 1);
    SceAtSetEnable(1u, 0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x4000000u;
    pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST4_00;
  }
  else
  {
    SceAtSetEnable(0xDu, 0);
    SceAtSetEnable(1u, 1);
    v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v2->save_flg_4[0] &= ~0x4000000u;
    pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST4_00;
  }
}

//======================================================================
// R40fDoorEvent00End
// FO: 0x003E4350 | RVA: 0x003E4F50 | VA: 0x007E4F50 | address: VERIFIED
// 1.1.0 FO: 0x003E54F0 | RVA: 0x003E60F0 | VA: 0x007E60F0 | code: same
// called by: R40fDoorEvent00Main
//======================================================================
void __cdecl R40fDoorEvent00End()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  SceAtSetEnable(0xDu, 1);
  SceAtSetEnable(1u, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST4_00;
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  cEmWrap::setNoSuspend(&g_R40f_work->EmWrap_30, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R40fDoorSwitchEnd
// FO: 0x003E4440 | RVA: 0x003E5040 | VA: 0x007E5040 | address: VERIFIED
// 1.1.0 FO: 0x003E55E0 | RVA: 0x003E61E0 | VA: 0x007E61E0 | code: same
// called by: R40fDoorSwitchMain
//======================================================================
void __cdecl R40fDoorSwitchEnd()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R40F_WORK_mb *v1; // ecx
  ROOM_SAVE_DATA *v2; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v1 = g_R40f_work;
    RoomSavePtr->save_flg_4[0] |= 0x2000000u;
    cEmWrap::setFlag(v1->EmWrap_60, 1);
    cEmWrap::setFlag(&g_R40f_work->EmWrap_60[1], 1);
    cEmWrap::setFlag(&g_R40f_work->EmWrap_60[2], 1);
    cEmWrap::setFlag(&g_R40f_work->EmWrap_60[3], 1);
    cEmWrap::setFlag(&g_R40f_work->EmWrap_60[4], 1);
    cEmWrap::setNoSuspend(g_R40f_work->EmWrap_60, 0);
    cEmWrap::setNoSuspend(&g_R40f_work->EmWrap_60[1], 0);
    cEmWrap::setNoSuspend(&g_R40f_work->EmWrap_60[2], 0);
    cEmWrap::setNoSuspend(&g_R40f_work->EmWrap_60[3], 0);
    cEmWrap::setNoSuspend(&g_R40f_work->EmWrap_60[4], 0);
  }
  SceAtSetEnable(0xDu, 0);
  SceAtSetEnable(1u, 1);
  v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v2->save_flg_4[0] &= ~0x4000000u;
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST4_00;
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R40fDoorEvent00Main
// FO: 0x003E4640 | RVA: 0x003E5240 | VA: 0x007E5240 | address: VERIFIED
// 1.1.0 FO: 0x003E57E0 | RVA: 0x003E63E0 | VA: 0x007E63E0 | code: same
// address taken by: R40fInit
//======================================================================
void R40fDoorEvent00Main()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
    SceAtSetEnable(9u, 0);
    SceEventStart(1);
    SceSetEventCancel(1, R40fDoorEvent00End, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 6);
    R40fDoorEventEmMove();
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    SceMesCamSndSet(9, 8, 5, UP_CUT_ATTR_CUT_FIX);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R40fDoorEvent00End();
  }
}

//======================================================================
// R40fDoorSwitchMain
// FO: 0x003E47D0 | RVA: 0x003E53D0 | VA: 0x007E53D0 | address: VERIFIED
// 1.1.0 FO: 0x003E5970 | RVA: 0x003E6570 | VA: 0x007E6570 | code: same
// address taken by: R40fInit
//======================================================================
void R40fDoorSwitchMain()
{
  int v0; // esi
  int v1; // esi
  Vec v2; // [esp+0h] [ebp-1Ch] BYREF
  Vec v3; // [esp+Ch] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    SceEventStart(1);
    SceMesCamSndSet(5, 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_CUT_FIX);
    if ( SceMesGetSelection() == 1 )
    {
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      SndCall(6u, 7u, 0, 0, 0, 0);
      SceMesCamSndSet(0xA, 8, 6, UP_CUT_ATTR_CUT_FIX);
      cEmWrap::destroy(&g_R40f_work->EmWrap_60[5]);
      cEmWrap::destroy(&g_R40f_work->EmWrap_60[6]);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
      {
        cEmWrap::setEm(g_R40f_work->EmWrap_60, 0xA8u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setEm(&g_R40f_work->EmWrap_60[1], 0xA9u, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setEm(&g_R40f_work->EmWrap_60[2], 0xAAu, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setEm(&g_R40f_work->EmWrap_60[3], 0xABu, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setEm(&g_R40f_work->EmWrap_60[4], 0xACu, 0xFFFFFFFF, 1, 1, 1);
        cEmWrap::setNoSuspend(g_R40f_work->EmWrap_60, 1u);
        cEmWrap::setNoSuspend(&g_R40f_work->EmWrap_60[1], 1u);
        cEmWrap::setNoSuspend(&g_R40f_work->EmWrap_60[2], 1u);
        cEmWrap::setNoSuspend(&g_R40f_work->EmWrap_60[3], 1u);
        cEmWrap::setNoSuspend(&g_R40f_work->EmWrap_60[4], 1u);
      }
      SceSetEventCancel(1, R40fDoorSwitchEnd, 0, 0xFFFFFFFF, 1);
      CameraControl::CutCall(&CamCtrl, 7);
      cEmWrap::setNoSuspend(g_R40f_work->EmWrap_60, 1u);
      cEmWrap::setNoSuspend(&g_R40f_work->EmWrap_60[1], 1u);
      cEmWrap::setNoSuspend(&g_R40f_work->EmWrap_60[2], 1u);
      cEmWrap::setNoSuspend(&g_R40f_work->EmWrap_60[3], 1u);
      cEmWrap::setNoSuspend(&g_R40f_work->EmWrap_60[4], 1u);
      cEmWrap::setFlag(g_R40f_work->EmWrap_60, 1);
      cEmWrap::setFlag(&g_R40f_work->EmWrap_60[1], 1);
      cEmWrap::setFlag(&g_R40f_work->EmWrap_60[2], 1);
      cEmWrap::setFlag(&g_R40f_work->EmWrap_60[3], 1);
      cEmWrap::setFlag(&g_R40f_work->EmWrap_60[4], 1);
      v2.x = 14280.0;
      v2.y = 0.0;
      v2.z = 3170.0;
      v3.x = 10814.0;
      v3.y = 0.0;
      v3.z = 6055.0;
      cEmWrap::setGoto(g_R40f_work->EmWrap_60, &v2, 1);
      cEmWrap::setGoto(&g_R40f_work->EmWrap_60[1], &v2, 1);
      cEmWrap::setGoto(&g_R40f_work->EmWrap_60[2], &v3, 1);
      cEmWrap::setGoto(&g_R40f_work->EmWrap_60[3], &v3, 1);
      cEmWrap::setGoto(&g_R40f_work->EmWrap_60[4], &v3, 1);
      v0 = 0x14;
      do
      {
        SceSleep(1u);
        --v0;
      }
      while ( v0 );
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
      {
        v1 = 0x1E;
        do
        {
          SceSleep(1u);
          --v1;
        }
        while ( v1 );
      }
      SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
      R40fDoorSwitchEnd();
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
// R40fInit
// FO: 0x003E4D00 | RVA: 0x003E5900 | VA: 0x007E5900 | address: VERIFIED
// 1.1.0 FO: 0x003E5EA0 | RVA: 0x003E6AA0 | VA: 0x007E6AA0 | code: same
// address taken by: prologSt4
//======================================================================
void __cdecl R40fInit()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v1; // eax

  g_R40f_work = (R40F_WORK_mb *)mem_calloc(0xB4u, 0, 0, 1, 0xDu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, R40fDoorEvent00Main, 0, 1u);
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, R40fDoorSwitchMain, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    SceAtSetEnable(0xDu, 1);
    SceAtSetEnable(1u, 0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x4000000u;
    pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST4_00;
  }
  else
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    SceAtSetEnable(0xDu, 0);
    SceAtSetEnable(1u, 1);
    v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v1->save_flg_4[0] &= ~0x4000000u;
    pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST4_00;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, R40fBombSet, 0, 1u);
  SmdSetTrans(0x15, 0);
}

//======================================================================
// dynInit_flt_87C100_plusPi_6FFA00
// FO: 0x006FEE00 | RVA: 0x006FFA00 | VA: 0x00AFFA00 | address: VERIFIED
// 1.1.0 FO: 0x00700150 | RVA: 0x00700D50 | VA: 0x00B00D50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C100_plusPi_6FFA00()
{
  flt_87C100 = flt_81F414 + 3.141592741012573;
}
// 81F414: using guessed type float flt_81F414;
// 87C100: using guessed type float flt_87C100;

