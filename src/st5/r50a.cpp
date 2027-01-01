// st5/r50a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x003AE520 .. 0x006FE920

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E6D4 = 1.5707964; // weak | EXE VA 0x00C1AE6C (1.1.0: 0x00C1E6D4) VERIFIED
R50A_WORK_mb *g_R50a_work; // EXE VA 0x00C784F8 (1.1.0: 0x00C7BD78) LIKELY
float flt_87BD7C; // weak | EXE VA 0x00C784FC (1.1.0: 0x00C7BD7C) VERIFIED

//======================================================================
// R509_setPosAng_3AF120
// FO: 0x003AE520 | RVA: 0x003AF120 | VA: 0x007AF120 | address: VERIFIED
// 1.1.0 FO: 0x003AF640 | RVA: 0x003B0240 | VA: 0x007B0240 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall R509_setPosAng_3AF120(cEmWrap *this, float a2)
{
  Vec v2; // [esp+0h] [ebp-10h] BYREF

  v2.x = 0.0;
  v2.y = a2;
  v2.z = 0.0;
  cEmWrap::setAng(this, &v2);
}

//======================================================================
// R509_playSound_3AF170
// FO: 0x003AE570 | RVA: 0x003AF170 | VA: 0x007AF170 | address: VERIFIED
// 1.1.0 FO: 0x003AF690 | RVA: 0x003B0290 | VA: 0x007B0290 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl R509_playSound_3AF170(int blk, int no, char a3)
{
  uint32_t v3; // eax

  v3 = 1;
  if ( a3 == 1 )
    v3 = 0x80000001;
  return SndStrReq(blk, no, v3, 0, 0, 0.0);
}

//======================================================================
// R50aMain
// FO: 0x003AE5B0 | RVA: 0x003AF1B0 | VA: 0x007AF1B0 | address: VERIFIED
// 1.1.0 FO: 0x003AF6D0 | RVA: 0x003B02D0 | VA: 0x007B02D0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R50aMain()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    if ( SceCountEmAlive(0x2B, 0xFFFFFFFF) )
    {
      CameraControl::AreaOnOff(&CamCtrl, 1, 0, 1);
      SceAtSetEnable(4u, 0);
      SceAtSetEnable(5u, 0);
    }
    else
    {
      CameraControl::AreaOnOff(&CamCtrl, 1, 0, 0);
      SceAtSetEnable(4u, 1);
      SceAtSetEnable(5u, 1);
    }
  }
  else
  {
    CameraControl::AreaOnOff(&CamCtrl, 1, 0, 0);
  }
}

//======================================================================
// noxref_3B0380
// FO: 0x003AE660 | RVA: 0x003AF260 | VA: 0x007AF260 | address: VERIFIED
// 1.1.0 FO: 0x003AF780 | RVA: 0x003B0380 | VA: 0x007B0380 | code: same
// called by: nobody found
//======================================================================
void noxref_3B0380()
{
  SceAtSetEnable(3u, 0);
  SmdSetTrans(0x23, 0);
  SmdSetTrans(0x24, 0);
  SceAtSetActColor(6u, ACTCOL_DOOR);
}

//======================================================================
// r50a_koyaA_delete_mb
// FO: 0x003AE6A0 | RVA: 0x003AF2A0 | VA: 0x007AF2A0 | address: VERIFIED
// 1.1.0 FO: 0x003AF7C0 | RVA: 0x003B03C0 | VA: 0x007B03C0 | code: same
// called by: R50aInit, r50a_koyaA_destroy_mb
//======================================================================
void r50a_koyaA_delete_mb()
{
  cSatMgr::destroy(&SatMgr, g_R50a_work->Sat_0[0]);
  cSatMgr::destroy(&EatMgr, g_R50a_work->Eat_10[0]);
  SmdSetTrans(4, 0);
  SmdSetTrans(5, 0);
  FlrAtSetOnOff(0, 0);
  FlrAtSetOnOff(2u, 0);
  SceAtSetEnable(0x80u, 0);
  SceAtSetEnable(0x84u, 0);
  SceAtSetEnable(0x83u, 1);
  SceAtSetEnable(0x87u, 1);
}

//======================================================================
// r50a_koyaB_delete_mb
// FO: 0x003AE740 | RVA: 0x003AF340 | VA: 0x007AF340 | address: VERIFIED
// 1.1.0 FO: 0x003AF860 | RVA: 0x003B0460 | VA: 0x007B0460 | code: same
// called by: R50aInit, r50a_koyaB_destroy_mb
//======================================================================
void r50a_koyaB_delete_mb()
{
  cSatMgr::destroy(&SatMgr, g_R50a_work->Sat_0[1]);
  cSatMgr::destroy(&EatMgr, g_R50a_work->Eat_10[1]);
  SmdSetTrans(6, 0);
  SmdSetTrans(7, 0);
  FlrAtSetOnOff(1u, 0);
  FlrAtSetOnOff(3u, 0);
  SceAtSetEnable(0x86u, 0);
  SceAtSetEnable(0x89u, 0);
  SceAtSetEnable(0xABu, 0);
  SceAtSetEnable(0x88u, 1);
  SceAtSetEnable(0x8Au, 1);
  SceAtSetEnable(0xACu, 1);
}

//======================================================================
// r50a_sakuA_delete_mb
// FO: 0x003AE800 | RVA: 0x003AF400 | VA: 0x007AF400 | address: VERIFIED
// 1.1.0 FO: 0x003AF920 | RVA: 0x003B0520 | VA: 0x007B0520 | code: same
// called by: nobody found
//======================================================================
void r50a_sakuA_delete_mb()
{
  cSatMgr::destroy(&SatMgr, g_R50a_work->Sat_0[2]);
  cSatMgr::destroy(&EatMgr, g_R50a_work->Eat_10[2]);
  SmdSetTrans(0xE, 0);
  SmdSetTrans(0xF, 0);
  SmdSetTrans(0x10, 0);
}

//======================================================================
// r50a_sakuB_delete_mb
// FO: 0x003AE860 | RVA: 0x003AF460 | VA: 0x007AF460 | address: VERIFIED
// 1.1.0 FO: 0x003AF980 | RVA: 0x003B0580 | VA: 0x007B0580 | code: same
// called by: nobody found
//======================================================================
void r50a_sakuB_delete_mb()
{
  cSatMgr::destroy(&SatMgr, g_R50a_work->Sat_0[3]);
  cSatMgr::destroy(&EatMgr, g_R50a_work->Eat_10[3]);
  SmdSetTrans(0x12, 0);
  SmdSetTrans(0x11, 0);
  SmdSetTrans(0x13, 0);
}

//======================================================================
// r50a_EmSet_exit_mb
// FO: 0x003AE8C0 | RVA: 0x003AF4C0 | VA: 0x007AF4C0 | address: VERIFIED
// 1.1.0 FO: 0x003AF9E0 | RVA: 0x003B05E0 | VA: 0x007B05E0 | code: same
// called by: r50a_EmSet_mb
//======================================================================
void __cdecl r50a_EmSet_exit_mb()
{
  cEm *Ptr; // eax
  cEm *v1; // eax
  cEm *v2; // eax
  char v3[12]; // [esp+0h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+Ch] [ebp-10h] BYREF

  Ptr = cEmWrap::getPtr(&g_R50a_work->EmWrap_20);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 0, Ptr, 0);
  v1 = cEmWrap::getPtr(&g_R50a_work->EmWrap_20);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 0, v1);
  v2 = cEmWrap::getPtr(&g_R50a_work->EmWrap_20);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 0, v2);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cEmWrap::setNoSuspend(&g_R50a_work->EmWrap_20, 0);
  newPos.x = 219.0;
  newPos.y = 0.0;
  newPos.z = 25932.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 3.0999999;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  GamePointBossReset();
  cEmWrap::destroy(&g_R50a_work->EmWrap_20);
  cEmWrap::cEmWrap((cEmWrap *)v3);
  cEmWrap::setEm((cEmWrap *)v3, 0x12u, 0xFFFFFFFF, 1, 1, 1);
  newPos.x = 529.26001;
  newPos.y = -25.639999;
  newPos.z = 5624.71;
  cEmWrap::setPos((cEmWrap *)v3, &newPos);
  newPos.x = 0.0;
  newPos.y = -0.30000001;
  newPos.z = 0.0;
  cEmWrap::setAng((cEmWrap *)v3, &newPos);
  SceExit();
}

//======================================================================
// r50a_EmSet_mb
// FO: 0x003AEA70 | RVA: 0x003AF670 | VA: 0x007AF670 | address: VERIFIED
// 1.1.0 FO: 0x003AFB90 | RVA: 0x003B0790 | VA: 0x007B0790 | code: same
// address taken by: R50aInit
//======================================================================
void r50a_EmSet_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R50A_WORK_mb *v1; // ecx
  GLOBAL_WK *v2; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1 = g_R50a_work;
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  cEmWrap::setEm(&v1->EmWrap_20, 0x13u, 0xFFFFFFFF, 1, 1, 1);
  v2 = pG;
  pG->Em_list_5410[0x12].be_flag_0 |= 1u;
  *(_DWORD *)&v2->Em_list_5410[0x12].s_pos_C.x = 0x8FF5B;
  v2->Em_list_5410[0x12].s_pos_C.z = 0xC06;
  v2->Em_list_5410[0x12].s_ang_12.y = 0x3FA4;
  v2->Em_list_5410[0x12].set_3 = 1;
  SceEventStart(0);
  SndStrReq_0(g_R50a_work->SndId_2C, 2, 0, 0);
  cEmWrap::setNoSuspend(&g_R50a_work->EmWrap_20, 1u);
  SceSetEventCancel(1, r50a_EmSet_exit_mb, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 2);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r50a_EmSet_exit_mb();
}

//======================================================================
// R50a_Event_Function_08D0
// FO: 0x003AEBB0 | RVA: 0x003AF7B0 | VA: 0x007AF7B0 | address: VERIFIED
// 1.1.0 FO: 0x003AFCD0 | RVA: 0x003B08D0 | VA: 0x007B08D0 | code: same
// address taken by: R50aInit
//======================================================================
void R50a_Event_Function_08D0()
{
  SceUpCut(0, 0xFFFFFFFF, 4, UP_CUT_ATTR_NONE);
  SceExit();
}

//======================================================================
// R50a_Event_Function_08F0
// FO: 0x003AEBD0 | RVA: 0x003AF7D0 | VA: 0x007AF7D0 | address: VERIFIED
// 1.1.0 FO: 0x003AFCF0 | RVA: 0x003B08F0 | VA: 0x007B08F0 | code: same
// address taken by: R50aInit
//======================================================================
void R50a_Event_Function_08F0()
{
  int v0; // esi

  v0 = 0x56;
  do
  {
    SceSleep(1u);
    --v0;
  }
  while ( v0 );
  SceAtSetEnable(0xAu, 1);
  SceExit();
}

//======================================================================
// r50a_koyaA_destroy_mb
// FO: 0x003AEC00 | RVA: 0x003AF800 | VA: 0x007AF800 | address: VERIFIED
// 1.1.0 FO: 0x003AFD20 | RVA: 0x003B0920 | VA: 0x007B0920 | code: same
// called by: r50a_koya_destroy_check_mb
//======================================================================
void r50a_koyaA_destroy_mb()
{
  Vec pAng; // [esp+0h] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+Ch] [ebp-10h] BYREF

  pOfs.x = 13370.0;
  pOfs.y = -70.0;
  pOfs.z = 38135.0;
  pAng.x = 0.0;
  pAng.y = 3.0543263;
  pAng.z = 0.0;
  SndCall(8u, 0x1Bu, &pOfs, 0x2Bu, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  r50a_koyaA_delete_mb();
}

//======================================================================
// r50a_koyaB_destroy_mb
// FO: 0x003AECB0 | RVA: 0x003AF8B0 | VA: 0x007AF8B0 | address: VERIFIED
// 1.1.0 FO: 0x003AFDD0 | RVA: 0x003B09D0 | VA: 0x007B09D0 | code: same
// called by: r50a_koya_destroy_check_mb
//======================================================================
void r50a_koyaB_destroy_mb()
{
  Vec pAng; // [esp+0h] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+Ch] [ebp-10h] BYREF

  pOfs.x = 20500.0;
  pOfs.y = -60.0;
  pOfs.z = 36273.0;
  pAng.x = 0.0;
  pAng.y = 3.3684855;
  pAng.z = 0.0;
  SndCall(8u, 0x1Bu, &pOfs, 0x2Bu, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 5u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  r50a_koyaB_delete_mb();
}

//======================================================================
// r50a_sakuA_destroy_mb
// FO: 0x003AED60 | RVA: 0x003AF960 | VA: 0x007AF960 | address: VERIFIED
// 1.1.0 FO: 0x003AFE80 | RVA: 0x003B0A80 | VA: 0x007B0A80 | code: same
// called by: r50a_koya_destroy_check_mb
//======================================================================
void r50a_sakuA_destroy_mb()
{
  Vec pAng; // [esp+0h] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+Ch] [ebp-10h] BYREF

  pOfs.x = 1329.0;
  pOfs.y = 0.0;
  pOfs.z = 35360.0;
  pAng.x = 0.0;
  pAng.y = -2.3561945;
  pAng.z = 0.0;
  SndCall(8u, 0x1Bu, &pOfs, 0x2Bu, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  cSatMgr::destroy(&SatMgr, g_R50a_work->Sat_0[2]);
  cSatMgr::destroy(&EatMgr, g_R50a_work->Eat_10[2]);
  SmdSetTrans(0xE, 0);
  SmdSetTrans(0xF, 0);
  SmdSetTrans(0x10, 0);
}

//======================================================================
// r50a_sakuB_destroy_mb
// FO: 0x003AEE50 | RVA: 0x003AFA50 | VA: 0x007AFA50 | address: VERIFIED
// 1.1.0 FO: 0x003AFF70 | RVA: 0x003B0B70 | VA: 0x007B0B70 | code: same
// called by: r50a_koya_destroy_check_mb
//======================================================================
void r50a_sakuB_destroy_mb()
{
  Vec pAng; // [esp+0h] [ebp-1Ch] BYREF
  Vec pOfs; // [esp+Ch] [ebp-10h] BYREF

  pOfs.x = 44629.0;
  pOfs.y = 0.0;
  pOfs.z = 37658.0;
  pAng.x = 0.0;
  pAng.y = -1.5707964;
  pAng.z = 0.0;
  SndCall(8u, 0x1Bu, &pOfs, 0x2Bu, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, &pOfs, &pAng, 1u, 3u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  cSatMgr::destroy(&SatMgr, g_R50a_work->Sat_0[3]);
  cSatMgr::destroy(&EatMgr, g_R50a_work->Eat_10[3]);
  SmdSetTrans(0x12, 0);
  SmdSetTrans(0x11, 0);
  SmdSetTrans(0x13, 0);
}

//======================================================================
// r50a_str_check_mb
// FO: 0x003AEF40 | RVA: 0x003AFB40 | VA: 0x007AFB40 | address: VERIFIED
// 1.1.0 FO: 0x003B0060 | RVA: 0x003B0C60 | VA: 0x007B0C60 | code: same
// address taken by: R50aInit
//======================================================================
void __cdecl __noreturn r50a_str_check_mb()
{
  uint32_t v0; // edi
  char v1; // bl
  __int16 *v2; // esi
  char i; // [esp+Fh] [ebp-1h]

  for ( i = 0; ; i = 1 )
  {
    while ( 1 )
    {
      v0 = 0;
      v1 = 0;
      if ( EmMgr.m_nArray_8 )
      {
        do
        {
          v2 = (__int16 *)((char *)EmMgr.m_Array_4 + v0 * EmMgr.m_blockSize_C);
          if ( *((_BYTE *)v2 + 0x100) == 0x2B
            && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + v0 * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE)
            && v2[0x192] > 0
            && (*((_DWORD *)v2 + 1) & 0x201) == 1 )
          {
            v1 = 1;
          }
          ++v0;
        }
        while ( v0 < EmMgr.m_nArray_8 );
        if ( v1 == 1 )
          break;
      }
      if ( i == 1 )
      {
        SndRoomStrStop(3);
        i = 0;
      }
LABEL_14:
      SceSleep(1u);
    }
    if ( i )
      goto LABEL_14;
    SndRoomStrStart(1u, 0, 1);
    SceSleep(1u);
  }
}

//======================================================================
// r50a_koya_destroy_check_mb
// FO: 0x003AF020 | RVA: 0x003AFC20 | VA: 0x007AFC20 | address: VERIFIED
// 1.1.0 FO: 0x003B0140 | RVA: 0x003B0D40 | VA: 0x007B0D40 | code: same
// address taken by: R50aInit
//======================================================================
void __cdecl __noreturn r50a_koya_destroy_check_mb()
{
  GLOBAL_WK *v0; // eax
  bool v1; // zf
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v3; // eax
  ROOM_SAVE_DATA *v4; // eax
  ROOM_SAVE_DATA *v5; // eax

  while ( 1 )
  {
    v0 = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
    {
      v1 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0;
      v0 = pG;
      if ( v1 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x80000000;
        r50a_koyaA_destroy_mb();
        v0 = pG;
      }
    }
    if ( (v0->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, v0->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
      {
        v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v3->save_flg_4[0] |= 0x40000000u;
        r50a_koyaB_destroy_mb();
      }
      v0 = pG;
    }
    if ( (v0->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, v0->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
      {
        v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v4->save_flg_4[0] |= 0x20000000u;
        r50a_sakuA_destroy_mb();
      }
      v0 = pG;
    }
    if ( (v0->Flags_ROOM_0_174[0] & 0x10000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, v0->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    {
      v5 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v5->save_flg_4[0] |= 0x10000000u;
      r50a_sakuB_destroy_mb();
    }
    SceSleep(1u);
  }
}

//======================================================================
// R50aInit
// FO: 0x003AF1C0 | RVA: 0x003AFDC0 | VA: 0x007AFDC0 | address: VERIFIED
// 1.1.0 FO: 0x003B02E0 | RVA: 0x003B0EE0 | VA: 0x007B0EE0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R50aInit()
{
  Vec v0; // [esp+4h] [ebp-64h] BYREF
  Vec v1; // [esp+10h] [ebp-58h] BYREF
  Vec v2; // [esp+1Ch] [ebp-4Ch] BYREF
  Vec pAng; // [esp+28h] [ebp-40h] BYREF
  Vec v4; // [esp+34h] [ebp-34h] BYREF
  Vec pPos; // [esp+40h] [ebp-28h] BYREF
  Vec v6; // [esp+4Ch] [ebp-1Ch] BYREF
  Vec v7; // [esp+58h] [ebp-10h] BYREF

  g_R50a_work = (R50A_WORK_mb *)mem_calloc(0x30u, 0, 0, 1, 0xDu);
  SceAtSetEnable(3u, 0);
  SmdSetTrans(0x23, 0);
  SmdSetTrans(0x24, 0);
  SceAtSetActColor(6u, ACTCOL_DOOR);
  WireSetMot(
    WireIdR50A_00,
    0,
    0,
    0,
    0,
    0,
    0,
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x92]);
  EmReadSearch(0x2Bu, 0, 0);
  SceExec(0x14u, r50a_koya_destroy_check_mb, 0, 0, SCE_PRIO_2, 0);
  pPos.x = 13389.0;
  pPos.y = -56.0;
  pPos.z = 38152.0;
  v7.x = 20505.0;
  v7.y = -56.0;
  v7.z = 36293.0;
  v4.x = 1579.0;
  v4.y = 0.0;
  v4.z = 35259.0;
  v0.x = 44737.0;
  v0.y = 0.0;
  v0.z = 37383.0;
  pAng.x = 0.0;
  pAng.y = -3.2183871;
  pAng.z = 0.0;
  v1.x = 0.0;
  v1.y = -2.9024827;
  v1.z = 0.0;
  v6.x = 0.0;
  v6.y = 0.77736968;
  v6.z = 0.0;
  v2.x = 0.0;
  v2.y = 1.5707964;
  v2.z = 0.0;
  g_R50a_work->Sat_0[0] = cSatMgr::create(
                            &SatMgr,
                            (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
                            0,
                            &pPos,
                            &pAng,
                            0);
  g_R50a_work->Sat_0[1] = cSatMgr::create(
                            &SatMgr,
                            (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
                            0,
                            &v7,
                            &v1,
                            0);
  g_R50a_work->Sat_0[2] = cSatMgr::create(
                            &SatMgr,
                            (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
                            0,
                            &v4,
                            &v6,
                            0);
  g_R50a_work->Sat_0[3] = cSatMgr::create(
                            &SatMgr,
                            (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
                            0,
                            &v0,
                            &v2,
                            0);
  g_R50a_work->Eat_10[0] = cSatMgr::create(
                             &EatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
                             0,
                             &pPos,
                             &pAng,
                             0);
  g_R50a_work->Eat_10[1] = cSatMgr::create(
                             &EatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
                             0,
                             &v7,
                             &v1,
                             0);
  g_R50a_work->Eat_10[2] = cSatMgr::create(
                             &EatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
                             0,
                             &v4,
                             &v6,
                             0);
  g_R50a_work->Eat_10[3] = cSatMgr::create(
                             &EatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
                             0,
                             &v0,
                             &v2,
                             0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtSetEnable(0x83u, 0);
    SceAtSetEnable(0x87u, 0);
  }
  else
  {
    r50a_koyaA_delete_mb();
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    r50a_koyaB_delete_mb();
  }
  else
  {
    SceAtSetEnable(0x88u, 0);
    SceAtSetEnable(0x8Au, 0);
    SceAtSetEnable(0xACu, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    cSatMgr::destroy(&SatMgr, g_R50a_work->Sat_0[2]);
    cSatMgr::destroy(&EatMgr, g_R50a_work->Eat_10[2]);
    SmdSetTrans(0xE, 0);
    SmdSetTrans(0xF, 0);
    SmdSetTrans(0x10, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    cSatMgr::destroy(&SatMgr, g_R50a_work->Sat_0[3]);
    cSatMgr::destroy(&EatMgr, g_R50a_work->Eat_10[3]);
    SmdSetTrans(0x12, 0);
    SmdSetTrans(0x11, 0);
    SmdSetTrans(0x13, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
  {
    g_R50a_work->SndId_2C = SndStrReq(1, 0x4C, 0x80000001, 0, 0, 0.0);
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r50a_EmSet_mb, 0, 1u);
  }
  SceExec(0x14u, r50a_str_check_mb, 0, 2u, SCE_PRIO_2, 0);
  SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, R50a_Event_Function_08D0, 0, 1u);
  SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, R50a_Event_Function_08F0, 0, 1u);
  SceAtSetEnable(0xAu, 0);
}

//======================================================================
// dynInit_flt_87BD7C_plusPi_6FF520
// FO: 0x006FE920 | RVA: 0x006FF520 | VA: 0x00AFF520 | address: VERIFIED
// 1.1.0 FO: 0x006FFC70 | RVA: 0x00700870 | VA: 0x00B00870 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BD7C_plusPi_6FF520()
{
  flt_87BD7C = flt_81E6D4 + 3.141592741012573;
}
// 81E6D4: using guessed type float flt_81E6D4;
// 87BD7C: using guessed type float flt_87BD7C;

