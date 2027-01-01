// st5/r502.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x0039F740 .. 0x006FE800

#include "bio4.h"

// ---- Globals used only by this file ----
char byte_81E518[] = { '\0' }; // weak | EXE VA 0x00C1ACB0 (1.1.0: 0x00C1E518) VERIFIED
char byte_81E519[] = { '\t' }; // weak | EXE VA 0x00C1ACB1 (1.1.0: 0x00C1E519) VERIFIED
char byte_81E51B[] = { '\0' }; // weak | EXE VA 0x00C1ACB3 (1.1.0: 0x00C1E51B) VERIFIED
float flt_81E558 = 1.5707964; // weak | EXE VA 0x00C1ACF0 (1.1.0: 0x00C1E558) VERIFIED
float flt_81E55C = 0.017453292; // weak | EXE VA 0x00C1ACF4 (1.1.0: 0x00C1E55C) VERIFIED
int dword_87BD04; // weak | EXE VA 0x00C78484 (1.1.0: 0x00C7BD04) VERIFIED
int dword_87BD08; // weak | EXE VA 0x00C78488 (1.1.0: 0x00C7BD08) VERIFIED
R502_WORK_mb *g_R502_work; // EXE VA 0x00C7848C (1.1.0: 0x00C7BD0C) VERIFIED
int dword_87BD10; // weak | EXE VA 0x00C78490 (1.1.0: 0x00C7BD10) VERIFIED
char byte_87BD14; // weak | EXE VA 0x00C78494 (1.1.0: 0x00C7BD14) VERIFIED
char byte_87BD15; // weak | EXE VA 0x00C78495 (1.1.0: 0x00C7BD15) VERIFIED
float flt_87BD18; // weak | EXE VA 0x00C78498 (1.1.0: 0x00C7BD18) VERIFIED

//======================================================================
// Flags_ITEM_SET_UnsetBit
// FO: 0x0039F740 | RVA: 0x003A0340 | VA: 0x007A0340 | address: VERIFIED
// 1.1.0 FO: 0x003A0860 | RVA: 0x003A1460 | VA: 0x007A1460 | code: same
// called by: nobody found
//======================================================================
void __cdecl Flags_ITEM_SET_UnsetBit(ITEM_SET_FLAG a1)
{
  pG->Flags_ITEM_SET_0_528C[a1 >> 5] &= ~(0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// Flags_ROOM_ToggleBit
// FO: 0x0039F780 | RVA: 0x003A0380 | VA: 0x007A0380 | address: VERIFIED
// 1.1.0 FO: 0x003A08A0 | RVA: 0x003A14A0 | VA: 0x007A14A0 | code: same
// called by: nobody found
//======================================================================
DWORD *__cdecl Flags_ROOM_ToggleBit(unsigned int a1)
{
  DWORD *result; // eax

  result = &pG->Flags_ROOM_0_174[a1 >> 5];
  *result ^= 0x80000000 >> (a1 & 0x1F);
  return result;
}

//======================================================================
// r502_initChurchBell_mb
// FO: 0x0039F7C0 | RVA: 0x003A03C0 | VA: 0x007A03C0 | address: VERIFIED
// 1.1.0 FO: 0x003A08E0 | RVA: 0x003A14E0 | VA: 0x007A14E0 | code: same
// address taken by: R502Init
//======================================================================
void __cdecl __noreturn r502_initChurchBell_mb()
{
  cEmHit *v0; // esi
  Vec argC; // [esp+24h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+30h] [ebp-10h] BYREF

  pPos.x = 36794.0;
  pPos.y = 24251.0;
  pPos.z = -23146.0;
  argC.x = 0.0;
  argC.y = -1.1920075;
  argC.z = 0.0;
  v0 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &pPos, &argC, 1u);
  YarareInitCube(v0, 0.0, 0.0, 500.0, 1000.0, 3000.0, 1000.0, 0, 1u);
  while ( 1 )
  {
    if ( cEmHit::ckStatus(v0) == 1 )
    {
      switch ( v0->m_DmgInfo_328.m_Wep_6 )
      {
        case 0xDu:
        case 0xFu:
        case 0x12u:
        case 0x13u:
          SndCall(6u, 0xDu, &pPos, 0, 0, 0);
          break;
        default:
          SndCall(6u, 0xCu, &pPos, 0, 0, 0);
          break;
      }
      SceEventStart(1);
      SceUpCut(1, 0x15, 0, UP_CUT_ATTR_CUT_FIX);
      CameraControl::Comeback(&CamCtrl, 0);
      SceEventEnd(0);
    }
    SceSleep(1u);
  }
}

//======================================================================
// R502_openItemScreen_3A0550
// FO: 0x0039F950 | RVA: 0x003A0550 | VA: 0x007A0550 | address: VERIFIED
// 1.1.0 FO: 0x003A0A70 | RVA: 0x003A1670 | VA: 0x007A1670 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R502Init
//======================================================================
void R502_openItemScreen_3A0550()
{
  if ( !SceCheckEventStart() )
    SceExit();
  SceUpCut(0, 0x16, 7, UP_CUT_ATTR_CUT_FIX);
  pG->Flags_SCENARIO_5_52E0[0] |= SCF_R502_DOOR;
  if ( cItemMgr::num_0(&ItemMgr, 0x3Cu) == 1 )
  {
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceExit();
}

//======================================================================
// R502_spawnEnemies_3A0600
// FO: 0x0039FA00 | RVA: 0x003A0600 | VA: 0x007A0600 | address: VERIFIED
// 1.1.0 FO: 0x003A0B20 | RVA: 0x003A1720 | VA: 0x007A1720 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R502Init
//======================================================================
void R502_spawnEnemies_3A0600()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R502_WORK_mb *v1; // ecx

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1 = g_R502_work;
  RoomSavePtr->save_flg_4[0] |= 0x100000u;
  cEmWrap::setEm(&v1->EmWrap_18[0xD], 0x93u, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0x12], 0x98u, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0x13], 0x99u, 0xFFFFFFFF, 1, 1, 1);
  SceExit();
}

//======================================================================
// R502_EndEventSequence
// FO: 0x0039FAC0 | RVA: 0x003A06C0 | VA: 0x007A06C0 | address: VERIFIED
// 1.1.0 FO: 0x003A0BE0 | RVA: 0x003A17E0 | VA: 0x007A17E0 | code: same
// called by: R502_eventWithEnemySpawn_3A1700
//======================================================================
// R502结束事件序列 - 恢复相机控制，设置敌人目标并解除暂停状态
void __cdecl R502_EndEventSequence()
{
  SceEventEnd(0);
  CameraControl::Comeback(&CamCtrl, 0);
  while ( cEmWrap::ckGoto(&g_R502_work->EmWrap_18[0x1D]) == 8 )
    SceSleep(1u);
  cEmWrap::setGoto(&g_R502_work->EmWrap_18[0x1D], &pPL->pos_94, 0xC);
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x1B], 0);
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x1C], 0);
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x1D], 0);
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x1E], 0);
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x19], 0);
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x1A], 0);
  SceExit();
}

//======================================================================
// R502_RotateMechanism
// FO: 0x0039FBE0 | RVA: 0x003A07E0 | VA: 0x007A07E0 | address: VERIFIED
// 1.1.0 FO: 0x003A0D00 | RVA: 0x003A1900 | VA: 0x007A1900 | code: same
// called by: R502_ControlRotateMechanism
//======================================================================
// R502旋转机关控制 - 按步数旋转机关，更新角度并触发相应特效
void __usercall R502_RotateMechanism(int R502_rotateSteps@<eax>)
{
  int v1; // esi
  unsigned int v2; // ecx
  unsigned int v3; // eax
  float v4; // [esp+10h] [ebp-10h]
  float v5; // [esp+10h] [ebp-10h]
  float v6; // [esp+10h] [ebp-10h]
  float v7; // [esp+14h] [ebp-Ch]
  float v8; // [esp+18h] [ebp-8h]
  float i; // [esp+1Ch] [ebp-4h]

  i = 360.0 * flt_81E55C / 7.0 * (double)(unsigned __int8)byte_87BD14;
  v8 = flt_81E55C * 6.0;
  if ( R502_rotateSteps > 0 )
  {
    v1 = R502_rotateSteps;
    do
    {
      SndCall(6u, 3u, 0, 0, 0, 0);
      v7 = flt_81E55C * 360.0 / 7.0 * (double)(unsigned __int8)++byte_87BD14;
      v4 = LIMIT_ANGLE(i) * -1.0;
      *(float *)(*(_DWORD *)(dword_87BD08 + 0xF4) + 0xA4) = v4;
      for ( i = pG->deltaTime_70 * v8 + i; i < (double)v7; i = pG->deltaTime_70 * v8 + i )
      {
        SceSleep(1u);
        v5 = LIMIT_ANGLE(i) * -1.0;
        *(float *)(*(_DWORD *)(dword_87BD08 + 0xF4) + 0xA4) = v5;
      }
      v6 = LIMIT_ANGLE(v7) * -1.0;
      *(float *)(*(_DWORD *)(dword_87BD08 + 0xF4) + 0xA4) = v6;
      SceSleep(2u);
      --v1;
    }
    while ( v1 );
  }
  v2 = (unsigned __int8)byte_81E518[4 * ((unsigned __int8)byte_87BD14 % 7u)];
  v3 = 4 * ((unsigned __int8)byte_87BD14 % 7u);
  byte_87BD14 = (unsigned __int8)byte_87BD14 % 7u;
  pG->Flags_ROOM_0_174[v2 >> 5] ^= 0x80000000 >> (v2 & 0x1F);
  if ( ((0x80000000 >> (byte_81E518[v3] & 0x1F)) & pG->Flags_ROOM_0_174[(unsigned __int8)byte_81E518[v3] >> 5]) != 0 )
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, byte_81E519[v3], ESP_CORE_FLAG_NO_SUSPEND, byte_81E51B[v3], 0, 0);
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_NONE, byte_81E51B[v3], 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, byte_81E51B[4 * (unsigned __int8)byte_87BD14], 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, byte_81E51B[4 * (unsigned __int8)byte_87BD14], 0);
  }
  SceSleep(0xFu);
}
// 81E55C: using guessed type float flt_81E55C;
// 87BD08: using guessed type int dword_87BD08;
// 87BD14: using guessed type char byte_87BD14;

//======================================================================
// R502_MovePlatforms
// FO: 0x0039FEC0 | RVA: 0x003A0AC0 | VA: 0x007A0AC0 | address: VERIFIED
// 1.1.0 FO: 0x003A0FE0 | RVA: 0x003A1BE0 | VA: 0x007A1BE0 | code: same
// called by: R502_ControlRotateMechanism, R502_startEvent_3A3210
//======================================================================
// R502移动平台动画 - 根据方向参数控制两个平台的相向或相背移动
void __cdecl R502_MovePlatforms(int R502_direction)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int v2; // ecx
  int v3; // edx
  double v4; // st7
  double v5; // st5
  double i; // st6
  ROOM_SAVE_DATA *v7; // eax
  int v8; // ecx
  int v9; // edx
  double v10; // st7
  double v11; // st5
  double j; // st6
  float v13; // [esp+0h] [ebp-8h]
  float v14; // [esp+4h] [ebp-4h]
  float v15; // [esp+10h] [ebp+8h]
  float v16; // [esp+10h] [ebp+8h]

  v14 = *(float *)(dword_87BD10 + 0x94);
  v13 = *(float *)(dword_87BD04 + 0x94);
  if ( R502_direction )
  {
    if ( R502_direction == 1 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] &= ~0x4000u;
      SceSleep(0xFu);
      SndCall(6u, 4u, 0, 0, 0, 0);
      v2 = dword_87BD10;
      v3 = dword_87BD04;
      v15 = 0.0 + 10.0;
      v4 = v14;
      *(float *)(dword_87BD10 + 0x94) = v14 - v15;
      v5 = v13;
      *(float *)(v3 + 0x94) = v13 + v15;
      for ( i = 220.0; v15 < 220.0; i = 220.0 )
      {
        SceSleep(1u);
        v2 = dword_87BD10;
        v3 = dword_87BD04;
        v15 = v15 + 10.0;
        v4 = v14;
        *(float *)(dword_87BD10 + 0x94) = v14 - v15;
        v5 = v13;
        *(float *)(v3 + 0x94) = v13 + v15;
      }
      *(float *)(v2 + 0x94) = v4 - i;
      *(float *)(v3 + 0x94) = v5 + i;
      SceSleep(0xFu);
    }
  }
  else
  {
    v7 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v7->save_flg_4[0] |= 0x4000u;
    SceSleep(0xFu);
    SndCall(6u, 4u, 0, 0, 0, 0);
    v8 = dword_87BD10;
    v9 = dword_87BD04;
    v16 = 0.0 + 10.0;
    v10 = v14;
    *(float *)(dword_87BD10 + 0x94) = v14 + v16;
    v11 = v13;
    *(float *)(v9 + 0x94) = v13 - v16;
    for ( j = 220.0; v16 < 220.0; j = 220.0 )
    {
      SceSleep(1u);
      v8 = dword_87BD10;
      v9 = dword_87BD04;
      v16 = v16 + 10.0;
      v10 = v14;
      *(float *)(dword_87BD10 + 0x94) = v14 + v16;
      v11 = v13;
      *(float *)(v9 + 0x94) = v13 - v16;
    }
    *(float *)(v8 + 0x94) = v10 + j;
    *(float *)(v9 + 0x94) = v11 - j;
    SceSleep(0xFu);
  }
}
// 87BD04: using guessed type int dword_87BD04;
// 87BD10: using guessed type int dword_87BD10;

//======================================================================
// R502_endEvent_3A0D80
// FO: 0x003A0180 | RVA: 0x003A0D80 | VA: 0x007A0D80 | address: VERIFIED
// 1.1.0 FO: 0x003A12A0 | RVA: 0x003A1EA0 | VA: 0x007A1EA0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R502_startEvent_3A1AB0
//======================================================================
void __cdecl R502_endEvent_3A0D80()
{
  cModel *v0; // esi

  v0 = SceAtItemModelPtr(0x85u);
  CameraControl::Comeback(&CamCtrl, 0);
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x14], 0);
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[6], 0);
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[7], 0);
  if ( v0 )
    v0->setNoSuspend(v0, 0);
  SceEventEnd(0);
  pG->Flags_ROOM_0_174[0] |= 0x100000u;
  SceExit();
}

//======================================================================
// R502_SetEnemies
// FO: 0x003A0220 | RVA: 0x003A0E20 | VA: 0x007A0E20 | address: VERIFIED
// 1.1.0 FO: 0x003A1340 | RVA: 0x003A1F40 | VA: 0x007A1F40 | code: same
// address taken by: R502Init
//======================================================================
// R502房间设置敌人 - 检查房间标志后按序激活敌人0x94,0x95等
void R502_SetEnemies()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
    SceExit();
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0xE], 0x94u, 0xFFFFFFFF, 0, 1, 1);
  SceSleep(1u);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0xF], 0x95u, 0xFFFFFFFF, 0, 1, 1);
  if ( !cEmWrap::isActive(&g_R502_work->EmWrap_18[0xE]) )
    cEmWrap::setEm(&g_R502_work->EmWrap_18[5], 0x35u, 0xFFFFFFFF, 0, 1, 1);
  SceSleep(1u);
  if ( !cEmWrap::isActive(&g_R502_work->EmWrap_18[0xF]) )
    cEmWrap::setEm(&g_R502_work->EmWrap_18[4], 0x33u, 0xFFFFFFFF, 0, 1, 1);
  SceExit();
}

//======================================================================
// R502_showMessage_3A0F30
// FO: 0x003A0330 | RVA: 0x003A0F30 | VA: 0x007A0F30 | address: VERIFIED
// 1.1.0 FO: 0x003A1450 | RVA: 0x003A2050 | VA: 0x007A2050 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R502Init
//======================================================================
void R502_showMessage_3A0F30()
{
  if ( !SceCheckEventStart() )
    SceExit();
  SndCall(6u, 5u, 0, 0, 0, 0);
  SceMesSet(6u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceExit();
}

//======================================================================
// r502_checkBgm_mb
// FO: 0x003A0390 | RVA: 0x003A0F90 | VA: 0x007A0F90 | address: VERIFIED
// 1.1.0 FO: 0x003A14B0 | RVA: 0x003A20B0 | VA: 0x007A20B0 | code: same
// address taken by: R502Init
//======================================================================
void __cdecl __noreturn r502_checkBgm_mb()
{
  SceSleep(1u);
  g_R502_work->field_0 = 1;
  SndRoomBgmStart(0, 1);
  SndRoomBgmStart(1u, 0);
  SceSleep(1u);
  while ( 1 )
  {
    if ( SceAtHitCheck(5u) )
    {
      if ( !g_R502_work->field_0 )
      {
        g_R502_work->field_0 = 1;
        SndRoomBgmVolReset(1u, 0x7D0);
        SndRoomBgmVolSet(0, 1, 0x7D0);
      }
    }
    else if ( g_R502_work->field_0 == 1 )
    {
      g_R502_work->field_0 = 0;
      SndRoomBgmVolReset(0, 0x7D0);
      SndRoomBgmVolSet(1u, 1, 0x7D0);
    }
    SceSleep(1u);
  }
}

//======================================================================
// R502_battleMusicLoop_3A1050
// FO: 0x003A0450 | RVA: 0x003A1050 | VA: 0x007A1050 | address: VERIFIED
// 1.1.0 FO: 0x003A1570 | RVA: 0x003A2170 | VA: 0x007A2170 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R502Init
//======================================================================
void __cdecl __noreturn R502_battleMusicLoop_3A1050()
{
  while ( 1 )
  {
    while ( !SceCkFindPL(0) )
      SceSleep(1u);
    SndRoomStrStart(1u, 3u, 1);
    while ( SceCountEmAlive(0x40, 0x4F) )
      SceSleep(1u);
    SndRoomStrStop(3);
    SceSleep(0x5Au);
  }
}

//======================================================================
// R502_CheckScenarioFlags
// FO: 0x003A04E0 | RVA: 0x003A10E0 | VA: 0x007A10E0 | address: VERIFIED
// 1.1.0 FO: 0x003A1600 | RVA: 0x003A2200 | VA: 0x007A2200 | code: same
// address taken by: R502Init
//======================================================================
// 检查场景标志 - 监控道具和房间标志，设置对应的场景状态位
void __cdecl __noreturn R502_CheckScenarioFlags()
{
  int state; // esi

  state = 0;
  while ( 1 )
  {
    while ( !state )
    {
      if ( (pG->Flags_ITEM_SET_3_5298[0] & ITF_R502_KEY) == 0 )
        goto LABEL_10;
      pG->Flags_SCENARIO_5_52E0[0] |= SCF_R502_GREEN_GEMS;
      state = 1;
      SceSleep(1u);
    }
    if ( state != 1 )
      break;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0
      && (pG->Flags_ITEM_SET_3_5298[0] & ITF_R502_EMB) != 0 )
    {
      pG->Flags_SCENARIO_5_52E0[0] |= SCF_R502_EMBLEM;
      state = 2;
      SceSleep(1u);
    }
    else
    {
LABEL_10:
      SceSleep(1u);
    }
  }
  SceExit();
  goto LABEL_10;
}

//======================================================================
// R502_CleanupEnemies
// FO: 0x003A05A0 | RVA: 0x003A11A0 | VA: 0x007A11A0 | address: VERIFIED
// 1.1.0 FO: 0x003A16C0 | RVA: 0x003A22C0 | VA: 0x007A22C0 | code: same
// called by: R502_eventWithEnemySpawn_3A1700
//======================================================================
// R502房间清理敌人 - 遍历EmWrap数组，销毁活跃敌人并设置标志位
char __usercall R502_CleanupEnemies@<al>(cEm *R502_count@<eax>)
{
  int v1; // esi
  cEm *v2; // edi
  unsigned int emListIndex_3A0; // ecx
  char curEmListNumber_4FB3; // al
  uint32_t *v5; // eax

  if ( R502_count )
  {
    v1 = 0x18;
    v2 = R502_count;
    do
    {
      LOBYTE(R502_count) = cEmWrap::isActive((cEmWrap *)(&g_R502_work->field_0 + v1));
      if ( (_BYTE)R502_count )
      {
        R502_count = cEmWrap::getPtr((cEmWrap *)(&g_R502_work->field_0 + v1));
        if ( R502_count->id_100 != 0x3B )
        {
          emListIndex_3A0 = cEmWrap::getPtr((cEmWrap *)(&g_R502_work->field_0 + v1))->emListIndex_3A0;
          curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
          if ( curEmListNumber_4FB3 >= 0 )
          {
            v5 = &pG->Em_flg_502C[curEmListNumber_4FB3][emListIndex_3A0 >> 5];
            *v5 |= 0x80000000 >> (emListIndex_3A0 & 0x1F);
          }
          LOBYTE(R502_count) = cEmWrap::destroy((cEmWrap *)(&g_R502_work->field_0 + v1));
        }
      }
      v1 += 0xC;
      v2 = (cEm *)((char *)v2 + 0xFFFFFFFF);
    }
    while ( v2 );
  }
  return (char)R502_count;
}

//======================================================================
// R502_enemyAlertGotoPlayer_3A1260
// FO: 0x003A0660 | RVA: 0x003A1260 | VA: 0x007A1260 | address: VERIFIED
// 1.1.0 FO: 0x003A1780 | RVA: 0x003A2380 | VA: 0x007A2380 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R502Init
//======================================================================
// R502敌人寻找玩家 - 等待敌人0x21发现玩家后设置敌人3的目标位置
void __cdecl R502_enemyAlertGotoPlayer_3A1260()
{
  if ( cEmWrap::isActive(&g_R502_work->EmWrap_18[0x21]) )
  {
    while ( !cEmWrap::ckFindPL(&g_R502_work->EmWrap_18[0x21]) )
    {
      SceSleep(1u);
      if ( !cEmWrap::isActive(&g_R502_work->EmWrap_18[0x21]) )
        goto LABEL_4;
    }
    SceSleep(0x4Bu);
    cEmWrap::setGoto(&g_R502_work->EmWrap_18[3], &pPL->pos_94, 0xB);
  }
LABEL_4:
  SceExit();
}

//======================================================================
// R502_SelectAndDestroyEnemies
// FO: 0x003A0710 | RVA: 0x003A1310 | VA: 0x007A1310 | address: VERIFIED
// 1.1.0 FO: 0x003A1830 | RVA: 0x003A2430 | VA: 0x007A2430 | code: same
// called by: R502_spawnEnemies_3A27F0
//======================================================================
// R502智能敌人管理 - 基于距离和视锥体选择最远敌人进行销毁，控制敌人数量
int __cdecl R502_SelectAndDestroyEnemies(int R502_maxEnemies, int R502_checkFrustum)
{
  signed int v2; // ecx
  cEmWrap *EmWrap_18; // edi
  signed int v4; // esi
  signed int v5; // eax
  int result; // eax
  int v7; // ecx
  int v8; // ebx
  cEmWrap *v9; // esi
  cEm *Ptr; // eax
  double v11; // st7
  GEOM_HEXAHEDRON *v12; // edi
  cEm *v13; // eax
  float z; // eax
  unsigned int emListIndex_3A0; // ecx
  char curEmListNumber_4FB3; // al
  uint32_t *v17; // eax
  int v18; // [esp+8h] [ebp-38h]
  double v19; // [esp+Ch] [ebp-34h]
  double v20; // [esp+Ch] [ebp-34h]
  cEmWrap *v21; // [esp+14h] [ebp-2Ch]
  int v22; // [esp+18h] [ebp-28h]
  unsigned int v23; // [esp+1Ch] [ebp-24h]
  float v24; // [esp+20h] [ebp-20h]
  double v25; // [esp+24h] [ebp-1Ch]
  double v26; // [esp+24h] [ebp-1Ch]
  double v27; // [esp+24h] [ebp-1Ch]
  float v28; // [esp+28h] [ebp-18h]
  GEOM_SPHERE pSphere; // [esp+2Ch] [ebp-14h] BYREF

  EmWrap_18 = g_R502_work->EmWrap_18;
  v4 = v2;
  v21 = g_R502_work->EmWrap_18;
  v5 = SceCountEmAliveGanado();
  if ( v5 <= v4 )
    return 0;
  v7 = v5 - v4;
  result = 0;
  v18 = v7;
  v22 = 0;
  if ( v7 <= 0 )
    return result;
  do
  {
    v8 = 0;
    v24 = 0.0;
    v23 = 0xFFFFFFFF;
    if ( R502_maxEnemies <= 0 )
      return result;
    v9 = EmWrap_18;
    do
    {
      if ( cEmWrap::isActive(v9)
        && cEmWrap::getType(v9) != 0x16
        && cEmWrap::getType(v9) != 2
        && cEmWrap::getType(v9) != 5
        && cEmWrap::getType(v9) != 6
        && cEmWrap::getType(v9) != 0xA
        && cEmWrap::getType(v9) != 0xD
        && cEmWrap::getPtr(v9)->id_100 != 0x4B
        && cEmWrap::getPtr(v9)->id_100 != 0x4E
        && cEmWrap::getPtr(v9)->id_100 != 0x3B
        && v8 != 6
        && v8 != 7 )
      {
        Ptr = cEmWrap::getPtr(v9);
        if ( !Ptr || (Ptr->flag_3D0 & 0x10000000) == 0 )
        {
          v25 = cEmWrap::getPtr(v9)->pos_94.y - pPL->pos_94.y;
          v19 = (cEmWrap::getPtr(v9)->pos_94.y - pPL->pos_94.y) * v25;
          v26 = cEmWrap::getPtr(v9)->pos_94.x - pPL->pos_94.x;
          v27 = (cEmWrap::getPtr(v9)->pos_94.x - pPL->pos_94.x) * v26 + v19;
          v20 = cEmWrap::getPtr(v9)->pos_94.z - pPL->pos_94.z;
          v28 = (cEmWrap::getPtr(v9)->pos_94.z - pPL->pos_94.z) * v20 + v27;
          v11 = v28;
          if ( v28 > 3000.0 && v24 < v11 )
          {
            if ( R502_checkFrustum == 1 )
            {
              v12 = CameraViewFrustumPtr();
              v13 = cEmWrap::getPtr(v9);
              pSphere.pos.pos.x = v13->pos_94.x;
              pSphere.pos.pos.y = v13->pos_94.y;
              z = v13->pos_94.z;
              pSphere.pos.pos.y = flt_81E584 + pSphere.pos.pos.y;
              pSphere.radius = flt_81E584;
              pSphere.pos.pos.z = z;
              if ( collision_sphere_hexahedron(&pSphere, v12) == 1 )
                goto LABEL_26;
              v11 = v28;
            }
            v24 = v11;
            v23 = v8;
          }
        }
      }
LABEL_26:
      ++v8;
      ++v9;
    }
    while ( v8 < R502_maxEnemies );
    if ( v23 == 0xFFFFFFFF )
      return v22;
    EmWrap_18 = v21;
    emListIndex_3A0 = cEmWrap::getPtr(&v21[v23])->emListIndex_3A0;
    curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
    if ( curEmListNumber_4FB3 >= 0 )
    {
      v17 = &pG->Em_flg_502C[curEmListNumber_4FB3][emListIndex_3A0 >> 5];
      *v17 |= 0x80000000 >> (emListIndex_3A0 & 0x1F);
    }
    cEmWrap::destroy(&v21[v23]);
    result = v22 + 1;
    v22 = result;
  }
  while ( result < v18 );
  return result;
}
// 3A244B: variable 'v2' is possibly undefined
// 81E584: using guessed type float flt_81E584;

//======================================================================
// R502_eventWithEnemySpawn_3A1700
// FO: 0x003A0B00 | RVA: 0x003A1700 | VA: 0x007A1700 | address: VERIFIED
// 1.1.0 FO: 0x003A1C20 | RVA: 0x003A2820 | VA: 0x007A2820 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R502Init
//======================================================================
void R502_eventWithEnemySpawn_3A1700()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) != 0 )
    SceExit();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000u;
  while ( !SceCheckEventStart() )
    SceSleep(1u);
  pG->Em_list_5410[0xA].be_flag_0 &= ~2u;
  setEm(0xAu, 0xFFFFFFFF, 0, 1, 1);
  SceEventStart(0);
  R502_CleanupEnemies((cEm *)0x23);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0x1B], 0x5Cu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0x1C], 0x5Du, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0x1D], 0x5Eu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0x1E], 0x4Du, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0x19], 0x5Au, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0x1A], 0x5Bu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setFindPL(&g_R502_work->EmWrap_18[0x1B]);
  cEmWrap::setFindPL(&g_R502_work->EmWrap_18[0x1C]);
  cEmWrap::setFindPL(&g_R502_work->EmWrap_18[0x1D]);
  cEmWrap::setFindPL(&g_R502_work->EmWrap_18[0x1E]);
  cEmWrap::setFindPL(&g_R502_work->EmWrap_18[0x19]);
  cEmWrap::setFindPL(&g_R502_work->EmWrap_18[0x1A]);
  cEmWrap::setGoto(&g_R502_work->EmWrap_18[0x1B], &pPL->pos_94, 0xC);
  cEmWrap::setGoto(&g_R502_work->EmWrap_18[0x1C], &pPL->pos_94, 0xC);
  cEmWrap::setGoto(&g_R502_work->EmWrap_18[0x1E], &pPL->pos_94, 0xC);
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x1B], 1u);
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x1C], 1u);
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x1D], 1u);
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x1E], 1u);
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x19], 1u);
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x1A], 1u);
  cEmWrap::setGoto(&g_R502_work->EmWrap_18[0x1D], &pPL->pos_94, 8);
  CameraControl::CutCall(&CamCtrl, 0x19);
  SceSetEventCancel(1, R502_EndEventSequence, 0, 0xFFFFFFFF, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R502_EndEventSequence();
}

//======================================================================
// R502_startEvent_3A1AB0
// FO: 0x003A0EB0 | RVA: 0x003A1AB0 | VA: 0x007A1AB0 | address: VERIFIED
// 1.1.0 FO: 0x003A1FD0 | RVA: 0x003A2BD0 | VA: 0x007A2BD0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R502_execTask_3A2590
//======================================================================
// R502触发特殊事件 - 启动事件序列，设置道具特效，暂停特定敌人并切换相机
void __cdecl R502_startEvent_3A1AB0()
{
  cModel *v0; // esi

  SceEventStart(1);
  cLightMgr::endEvent(&LightMgr);
  v0 = SceAtItemModelPtr(0x85u);
  if ( v0 )
  {
    v0->setNoSuspend(v0, 1);
    EstSet_0(
      v0,
      0xFFFFFFFF,
      0,
      0,
      0,
      0x2Du,
      ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO|ESP_CORE_FLAG_NO_SUSPEND,
      g_R502_work->EspCoreKind_8,
      0,
      0);
  }
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x14], 1u);
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[6], 1u);
  cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[7], 1u);
  CameraControl::CutCall(&CamCtrl, 0x17);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x14u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SceSetEventCancel(1, R502_endEvent_3A0D80, 0, 0xFFFFFFFF, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  R502_endEvent_3A0D80();
}

//======================================================================
// R502_SwitchElevatorState
// FO: 0x003A0FE0 | RVA: 0x003A1BE0 | VA: 0x007A1BE0 | address: VERIFIED
// 1.1.0 FO: 0x003A2100 | RVA: 0x003A2D00 | VA: 0x007A2D00 | code: same
// called by: R502_ElevatorAnimation
//======================================================================
// R502升降机状态切换 - 控制升降机升降、碰撞检测、敌人位置和特效
void __cdecl R502_SwitchElevatorState(void *R502_activateState)
{
  R502_WORK_mb *v1; // ecx
  uint32_t SndHandleId_1BC; // eax
  cObjScr *v3; // eax
  uint32_t *pCore_48; // esi
  cObjScr *v5; // eax
  cEmHit *v6; // eax
  cObjScr *v7; // eax
  cEm *EmHitPtr_1C0; // ecx
  R502_WORK_mb *v9; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v11; // eax
  cEm *Ptr; // eax
  cEm *v13; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t i; // esi
  _DWORD *v16; // ecx
  uint32_t j; // esi
  _DWORD *v18; // ecx
  float v19; // [esp+2Ch] [ebp-20h]
  Vec v20; // [esp+30h] [ebp-1Ch] BYREF
  Vec argC; // [esp+3Ch] [ebp-10h] BYREF

  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  v1 = g_R502_work;
  SndHandleId_1BC = g_R502_work->SndHandleId_1BC;
  if ( SndHandleId_1BC )
  {
    SndStop(SndHandleId_1BC, 0);
    v1 = g_R502_work;
    g_R502_work->SndHandleId_1BC = 0;
  }
  if ( R502_activateState )
  {
    EmHitPtr_1C0 = v1->EmHitPtr_1C0;
    if ( EmHitPtr_1C0 )
    {
      cEmMgr::destroy(&EmMgr, EmHitPtr_1C0);
      g_R502_work->EmHitPtr_1C0 = 0;
    }
    SceAtSetEnable(0x14u, 0);
    SceAtSetEnable(0x1Bu, 0);
    v9 = g_R502_work;
    SmdGetObjPtr(0xC8)->pos_94.y = v9->SmdObj_0xC8_PosY_14;
    ObjPtr = SmdGetObjPtr(0xC8);
    ObjPtr->matUpdate(ObjPtr);
    v11 = SmdGetObjPtr(0xC8);
    v11->be_flag_4 &= ~2u;
  }
  else
  {
    v3 = SmdGetObjPtr(0xC8);
    v3->be_flag_4 |= 2u;
    SceAtSetEnable(0x14u, 1);
    argC = SmdGetObjPtr(0xC8)->ang_A0;
    argC.y = argC.y + 1.570796370506287;
    argC.y = LIMIT_ANGLE(argC.y);
    pCore_48 = pG->pCore_48;
    v5 = SmdGetObjPtr(0xC8);
    v6 = SetEmHit((uint32_t)pCore_48 + pCore_48[8], (uint32_t)pCore_48 + pCore_48[9], &v5->pos_94, &argC, 1u);
    g_R502_work->EmHitPtr_1C0 = v6;
    if ( v6 )
    {
      cAtariInfo::init0(&v6->atari_2B4, 0.0, 0.0, 0.0, 300.0, 1500.0, 1500.0, 1500.0, 0, 2u, 0);
      cAtariInfo::setPriority(&g_R502_work->EmHitPtr_1C0->atari_2B4, PRI_LV3);
      g_R502_work->EmHitPtr_1C0->atari_2B4.m_flag_1A &= ~0x100u;
    }
    SceAtSetEnable(0x1Bu, 1);
    SceAtSetEnable(0x15u, 1);
    SceAtSetEnable(0x16u, 1);
    v19 = g_R502_work->SmdObj_0xC8_PosY_14 + 3300.0;
    SmdGetObjPtr(0xC8)->pos_94.y = v19;
    v7 = SmdGetObjPtr(0xC8);
    v7->matUpdate(v7);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
  {
    argC.x = 44010.0;
    argC.y = 10780.0;
    argC.z = -25640.0;
    v20.x = 42740.0;
    v20.y = 10800.0;
    v20.z = -25240.0;
    cEmWrap::setPos(&g_R502_work->EmWrap_18[0x11], &argC);
    cEmWrap::setPos(&g_R502_work->EmWrap_18[0x15], &v20);
    cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x11], 0);
    cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x15], 0);
    Ptr = cEmWrap::getPtr(&g_R502_work->EmWrap_18[0x11]);
    if ( Ptr )
    {
      Ptr->atari_2B4.m_flag_1A |= 0x300u;
      if ( Ptr != (cEm *)0xFFFFFBF8 )
      {
        Ptr[1].mat_C[0][3] = Ptr->pos_94.x;
        Ptr[1].mat_C[1][0] = Ptr->pos_94.y;
        Ptr[1].mat_C[1][1] = Ptr->pos_94.z;
      }
    }
    v13 = cEmWrap::getPtr(&g_R502_work->EmWrap_18[0x15]);
    if ( v13 )
    {
      v13->atari_2B4.m_flag_1A |= 0x300u;
      if ( v13 != (cEm *)0xFFFFFBF8 )
      {
        v13[1].mat_C[0][3] = v13->pos_94.x;
        v13[1].mat_C[1][0] = v13->pos_94.y;
        v13[1].mat_C[1][1] = v13->pos_94.z;
      }
    }
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  }
  pG->Flags_STOP_0_170 &= ~SPF_PL;
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v16 = (cEm_vtbl **)((char *)&EmMgr.m_Array_4->cManager_cEm_::__vftable + i * EmMgr.m_blockSize_C);
    if ( (v16[1] & 0x201) == 1 )
      (*(void (__thiscall **)(_DWORD *, _DWORD))(*v16 + 8))(v16, 0);
  }
  for ( j = 0; j < ObjMgr.m_nArray_8; ++j )
  {
    v18 = (cModel_vtbl **)((char *)&ObjMgr.m_Array_4->cManager_cObj_::__vftable + ObjMgr.m_blockSize_C * j);
    if ( (v18[1] & 0x201) == 1 )
      (*(void (__thiscall **)(_DWORD *, _DWORD))(*v18 + 8))(v18, 0);
  }
  SceEventEnd(0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceAtSetEnable(0xAu, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
    SceAtSetEnable(0xAu, 0);
  SceExit();
}

//======================================================================
// R502_ElevatorAnimation
// FO: 0x003A1590 | RVA: 0x003A2190 | VA: 0x007A2190 | address: VERIFIED
// 1.1.0 FO: 0x003A26B0 | RVA: 0x003A32B0 | VA: 0x007A32B0 | code: same
// address taken by: R502_StartElevatorEvent
//======================================================================
// R502升降机动画控制 - 播放升降动画、音效、特效，控制相机和玩家状态
void __cdecl R502_ElevatorAnimation(void *R502_direction)
{
  int i; // esi
  cEm *Ptr; // eax
  cPlayer *v3; // esi
  int v4; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // eax
  int v8; // esi
  cObjScr *v9; // eax
  cObjScr *v10; // eax
  uint16_t v11; // [esp-1Ch] [ebp-34h]
  Vec newAng; // [esp+8h] [ebp-10h] BYREF

  pG->Flags_STOP_0_170 |= SPF_PL;
  SceEventStart(0);
  g_R502_work->SndHandleId_1BC = 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
  {
    CameraControl::CutCall(&CamCtrl, 0x14);
    SceSetEventCancel(1, R502_SwitchElevatorState, R502_direction, 0xFFFFFFFF, 1);
  }
  else
  {
    for ( i = 0x18; i < 0x1BC; i += 0xC )
    {
      if ( cEmWrap::isActive((cEmWrap *)(&g_R502_work->field_0 + i))
        && cEmWrap::ckFindPL((cEmWrap *)(&g_R502_work->field_0 + i)) )
      {
        cEmWrap::clearFindPL((cEmWrap *)(&g_R502_work->field_0 + i));
      }
    }
    CameraControl::CutCall(&CamCtrl, 0x13);
    cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x11], 1u);
    cEmWrap::setNoSuspend(&g_R502_work->EmWrap_18[0x15], 1u);
    Ptr = cEmWrap::getPtr(&g_R502_work->EmWrap_18[0x11]);
    EmSeCall(0x3Au, &Ptr->pos_94, 0x42u, 0, 0, 0);
    v3 = pPL;
    cModel::setPos(pPL, &pPL->pos_94);
    newAng.x = 0.0;
    newAng.y = 0.11;
    newAng.z = 0.0;
    cModel::setAng(v3, &newAng);
    SceSetEventCancel(1, R502_SwitchElevatorState, R502_direction, 0xFFFFFFFF, 1);
    SceSleep(2u);
    SceSleep(0x26u);
  }
  if ( R502_direction )
  {
    if ( R502_direction != (void *)1 )
      goto LABEL_18;
    g_R502_work->SndHandleId_1BC = RoomSeCall(0x26u, 0, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x12u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
    v4 = 0x19;
    do
    {
      ObjPtr = SmdGetObjPtr(0xC8);
      ObjPtr->pos_94.y = ObjPtr->pos_94.y - 132.0;
      v6 = SmdGetObjPtr(0xC8);
      v6->matUpdate(v6);
      SceSleep(1u);
      --v4;
    }
    while ( v4 );
    SndStop(g_R502_work->SndHandleId_1BC, 0);
    v11 = 0x27;
  }
  else
  {
    v7 = SmdGetObjPtr(0xC8);
    v7->be_flag_4 |= 2u;
    g_R502_work->SndHandleId_1BC = RoomSeCall(0x24u, 0, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
    v8 = 0x19;
    do
    {
      v9 = SmdGetObjPtr(0xC8);
      v9->pos_94.y = v9->pos_94.y + 132.0;
      v10 = SmdGetObjPtr(0xC8);
      v10->matUpdate(v10);
      SceSleep(1u);
      --v8;
    }
    while ( v8 );
    SndStop(g_R502_work->SndHandleId_1BC, 0);
    v11 = 0x25;
  }
  g_R502_work->SndHandleId_1BC = 0;
  RoomSeCall(v11, 0, 0, 0, 0);
LABEL_18:
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R502_SwitchElevatorState(R502_direction);
}

//======================================================================
// R502_execTask_3A2590
// FO: 0x003A1990 | RVA: 0x003A2590 | VA: 0x007A2590 | address: VERIFIED
// 1.1.0 FO: 0x003A2AB0 | RVA: 0x003A36B0 | VA: 0x007A36B0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R502_spawnEnemies_3A27F0
//======================================================================
// R502监控Boss遭遇 - 检测玩家与Boss0x14的接触，设置房间标志并触发特定事件序列
void __cdecl R502_execTask_3A2590()
{
  int v0; // esi
  ROOM_SAVE_DATA *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R502_WORK_mb *v3; // ecx
  ROOM_SAVE_DATA *v4; // eax
  R502_WORK_mb *v5; // ecx
  uint16_t curRoomId_4FAC; // [esp-Ch] [ebp-10h]

  v0 = 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
    SceExit();
  SceSleep(0x1Eu);
  while ( cEmWrap::isActive(&g_R502_work->EmWrap_18[0x14]) )
  {
    if ( cEmWrap::ckFindPL(&g_R502_work->EmWrap_18[0x14]) )
    {
      if ( v0 )
        break;
      v0 = 1;
      curRoomId_4FAC = pG->curRoomId_4FAC;
      if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC);
        v3 = g_R502_work;
        RoomSavePtr->save_flg_4[0] |= 0x400000u;
        if ( cEmWrap::getPtr(&v3->EmWrap_18[0x14])->r_no_0_FC == 1
          || cEmWrap::getPtr(&g_R502_work->EmWrap_18[0x14])->r_no_1_FD == 0xE )
        {
          SceExec(0x14u, R502_TriggerSpecialEvent, 0, 0, SCE_PRIO_2, 0);
          while ( (pG->Flags_ROOM_0_174[0] & 0x100000) == 0 )
            SceSleep(1u);
        }
      }
      else
      {
        v1 = cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC);
        v1->save_flg_4[0] |= 0x400000u;
      }
      cEmWrap::setFindPL(&g_R502_work->EmWrap_18[6]);
      cEmWrap::setFindPL(&g_R502_work->EmWrap_18[7]);
    }
    else if ( cEmWrap::getPtr(&g_R502_work->EmWrap_18[0x14])->r_no_0_FC != 1
           || cEmWrap::getPtr(&g_R502_work->EmWrap_18[0x14])->r_no_1_FD )
    {
      v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v5 = g_R502_work;
      v4->save_flg_4[0] |= 0x400000u;
      cEmWrap::setFindPL(&v5->EmWrap_18[6]);
      cEmWrap::setFindPL(&g_R502_work->EmWrap_18[7]);
      break;
    }
    SceSleep(1u);
  }
  SceExit();
}

//======================================================================
// R502_spawnEnemies_3A27F0
// FO: 0x003A1BF0 | RVA: 0x003A27F0 | VA: 0x007A27F0 | address: VERIFIED
// 1.1.0 FO: 0x003A2D10 | RVA: 0x003A3910 | VA: 0x007A3910 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R502Init
//======================================================================
void R502_spawnEnemies_3A27F0()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000u;
  R502_SelectAndDestroyEnemies(0x23, 1);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0x14], 0x9Au, 0xFFFFFFFF, 0, 1, 1);
  SceSleep(1u);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[6], 0x55u, 0xFFFFFFFF, 0, 1, 1);
  SceSleep(1u);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[7], 0x56u, 0xFFFFFFFF, 0, 1, 1);
  SceSleep(2u);
  SceExec(0x14u, R502_MonitorBossEncounter, 0, 0, SCE_PRIO_2, 0);
  SceExit();
}

//======================================================================
// R502_StartElevatorEvent
// FO: 0x003A1CE0 | RVA: 0x003A28E0 | VA: 0x007A28E0 | address: VERIFIED
// 1.1.0 FO: 0x003A2E00 | RVA: 0x003A3A00 | VA: 0x007A3A00 | code: same
// called by: R502_GetPuzzleItem, R502_startEvent_3A3210
//======================================================================
// R502启动升降机事件 - 暂停所有对象，清理特效，设置敌人位置并启动升降机动画
SCE_TASK *__usercall R502_StartElevatorEvent@<eax>(void *R502_eventParam@<edi>)
{
  uint32_t i; // esi
  _DWORD *v2; // ecx
  uint32_t j; // esi
  _DWORD *v4; // ecx
  cEm *Ptr; // eax
  cEm *v6; // eax
  Vec v8; // [esp+4h] [ebp-1Ch] BYREF
  Vec v9; // [esp+10h] [ebp-10h] BYREF

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v2 = (cEm_vtbl **)((char *)&EmMgr.m_Array_4->cManager_cEm_::__vftable + i * EmMgr.m_blockSize_C);
    if ( (v2[1] & 0x201) == 1 )
      (*(void (__thiscall **)(_DWORD *, _DWORD))(*v2 + 4))(v2, 0);
  }
  for ( j = 0; j < ObjMgr.m_nArray_8; ++j )
  {
    v4 = (cModel_vtbl **)((char *)&ObjMgr.m_Array_4->cManager_cObj_::__vftable + j * ObjMgr.m_blockSize_C);
    if ( (v4[1] & 0x201) == 1 )
      (*(void (__thiscall **)(_DWORD *, _DWORD))(*v4 + 4))(v4, 0);
  }
  pG->Flags_DISP_0_58 &= ~DPF_EM;
  pG->Flags_DISP_0_58 &= ~DPF_OBJ;
  EffectEventDelete();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
  {
    CameraControl::CutCall(&CamCtrl, 0x14);
  }
  else
  {
    v9.x = 44010.0;
    v9.y = 10780.0;
    v9.z = -25640.0;
    v8.x = 42740.0;
    v8.y = 10800.0;
    v8.z = -25240.0;
    CameraControl::CutCall(&CamCtrl, 0x13);
    cEmWrap::setEm(&g_R502_work->EmWrap_18[0x11], 0x97u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R502_work->EmWrap_18[0x15], 0x9Bu, 0xFFFFFFFF, 0, 1, 1);
    Ptr = cEmWrap::getPtr(&g_R502_work->EmWrap_18[0x11]);
    if ( Ptr )
      Ptr->atari_2B4.m_flag_1A &= 0xFCFFu;
    v6 = cEmWrap::getPtr(&g_R502_work->EmWrap_18[0x15]);
    if ( v6 )
      v6->atari_2B4.m_flag_1A &= 0xFCFFu;
    cEmWrap::setGoto(&g_R502_work->EmWrap_18[0x11], &v9, 0xC);
    cEmWrap::setGoto(&g_R502_work->EmWrap_18[0x15], &v8, 0xC);
  }
  return SceExec(0x14u, R502_ElevatorAnimation, R502_eventParam, 0, SCE_PRIO_2, 0);
}

//======================================================================
// R502_GetPuzzleItem
// FO: 0x003A1F50 | RVA: 0x003A2B50 | VA: 0x007A2B50 | address: VERIFIED
// 1.1.0 FO: 0x003A3070 | RVA: 0x003A3C70 | VA: 0x007A3C70 | code: same
// address taken by: R502Init, R502_ControlRotateMechanism
//======================================================================
// R502获取谜题道具 - 设置道具位置角度，执行获取动作并启动升降机事件
void R502_GetPuzzleItem()
{
  cModel *v0; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  v0 = SceAtItemModelPtr(0x82u);
  v0->ang_A0.x = v0->ang_A0.x + 1.570796012878418;
  v0->scale_AC.z = 1.0;
  v0->scale_AC.y = 1.0;
  v0->scale_AC.x = 1.0;
  v0->pos_94.z = 0.0;
  v0->pos_94.y = 0.0;
  v0->pos_94.x = 0.0;
  SceAtExecute(0x82u);
  SceAtSetEnable(0xAu, 0);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, R502_ControlRotateMechanism, 0, 1u);
  SceAtPtr(0xAu)->act_type_4A = ACT_CHECK;
  R502_StartElevatorEvent(0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  SceExit();
}

//======================================================================
// R502_ControlRotateMechanism
// FO: 0x003A2020 | RVA: 0x003A2C20 | VA: 0x007A2C20 | address: VERIFIED
// 1.1.0 FO: 0x003A3140 | RVA: 0x003A3D40 | VA: 0x007A3D40 | code: same
// address taken by: R502_GetPuzzleItem, r502_initPuzzle
//======================================================================
// R502旋转机关控制UI - 显示操作菜单，处理玩家输入，检查谜题完成状态
void R502_ControlRotateMechanism()
{
  DWORD *v0; // eax
  DWORD *v1; // eax
  DWORD *v2; // eax
  DWORD *v3; // eax
  DWORD *v4; // eax
  DWORD *v5; // eax
  DWORD *v6; // eax
  int8_t Selection; // si
  unsigned int v8; // edx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  unsigned int i; // esi
  char v11; // [esp+Bh] [ebp-1h]

  if ( !SceCheckEventStart() )
    SceExit();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 5);
    SceSleep(1u);
    SceMesSet(7u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    pG->Flags_ROOM_0_174[0] &= ~0x800000u;
    SceEventEnd(0);
    if ( cItemMgr::num_0(&ItemMgr, 0x3Cu) == 1 || cItemMgr::num_0(&ItemMgr, 0x76u) == 1 )
    {
      FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
      SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
    }
    CameraControl::Comeback(&CamCtrl, 0);
    SceExit();
  }
  SceEventStart(0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    cLightMgr::endEvent(&LightMgr);
    CameraControl::CutCall(&CamCtrl, 5);
    R502_MovePlatforms(0);
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, R502_GetPuzzleItem, 0, 1u);
    SceAtPtr(0xAu)->act_type_4A = ACT_PICK_UP;
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    SceExit();
  }
  cLightMgr::endEvent(&LightMgr);
  v0 = &pG->Flags_ROOM_0_174[(unsigned __int8)byte_81E518[0] >> 5];
  byte_87BD14 = 0;
  v11 = 0;
  *v0 &= ~(0x80000000 >> (byte_81E518[0] & 0x1F));
  v1 = &pG->Flags_ROOM_0_174[(unsigned __int8)byte_81E51C >> 5];
  *v1 &= ~(0x80000000 >> (byte_81E51C & 0x1F));
  v2 = &pG->Flags_ROOM_0_174[(unsigned __int8)byte_81E520 >> 5];
  *v2 &= ~(0x80000000 >> (byte_81E520 & 0x1F));
  v3 = &pG->Flags_ROOM_0_174[(unsigned __int8)byte_81E524 >> 5];
  *v3 &= ~(0x80000000 >> (byte_81E524 & 0x1F));
  v4 = &pG->Flags_ROOM_0_174[(unsigned __int8)byte_81E528 >> 5];
  *v4 &= ~(0x80000000 >> (byte_81E528 & 0x1F));
  v5 = &pG->Flags_ROOM_0_174[(unsigned __int8)byte_81E52C >> 5];
  *v5 &= ~(0x80000000 >> (byte_81E52C & 0x1F));
  v6 = &pG->Flags_ROOM_0_174[(unsigned __int8)byte_81E530 >> 5];
  *v6 &= ~(0x80000000 >> (byte_81E530 & 0x1F));
  CameraControl::CutCall(&CamCtrl, 5);
  SceSleep(1u);
  SceMesSet(
    (unsigned __int8)byte_87BD15,
    0x30u,
    1,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceMesWait();
  Selection = 1;
  do
  {
    SceMesSet(
      (unsigned __int8)byte_87BD15 + 1,
      0x2B0u,
      Selection,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceMesWait();
    Selection = SceMesGetSelection();
    switch ( Selection )
    {
      case 0xFF:
      case 3:
        v11 = 1;
        break;
      case 1:
        R502_RotateMechanism(3);
        break;
      case 2:
        R502_RotateMechanism(4);
        break;
      default:
        break;
    }
    v8 = 0;
    while ( ((pG->Flags_ROOM_0_174[(unsigned __int8)byte_81E518[v8] >> 5] & (0x80000000 >> (byte_81E518[v8] & 0x1F))) == 0) == (byte_81E51A[v8] == 0) )
    {
      v8 += 4;
      if ( v8 >= 0x1C )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x4000000u;
        R502_MovePlatforms(0);
        SceAtSetEnable(2u, 1);
        SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, R502_GetPuzzleItem, 0, 1u);
        SceAtPtr(0xAu)->act_type_4A = ACT_PICK_UP;
        goto LABEL_20;
      }
    }
    SceSleep(1u);
  }
  while ( !v11 );
LABEL_20:
  *(float *)(*(_DWORD *)(dword_87BD08 + 0xF4) + 0xA4) = 0.0;
  byte_87BD14 = 0;
  for ( i = 0; i < 0x1C; i += 4 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NONE, byte_81E51B[i], 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, byte_81E51B[i], 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, byte_81E51B[i], 0);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}
// 81E51C: using guessed type char byte_81E51C;
// 81E520: using guessed type char byte_81E520;
// 81E524: using guessed type char byte_81E524;
// 81E528: using guessed type char byte_81E528;
// 81E52C: using guessed type char byte_81E52C;
// 81E530: using guessed type char byte_81E530;
// 87BD08: using guessed type int dword_87BD08;
// 87BD14: using guessed type char byte_87BD14;
// 87BD15: using guessed type char byte_87BD15;

//======================================================================
// R502_startEvent_3A3210
// FO: 0x003A2610 | RVA: 0x003A3210 | VA: 0x007A3210 | address: VERIFIED
// 1.1.0 FO: 0x003A3730 | RVA: 0x003A4330 | VA: 0x007A4330 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R502Init
//======================================================================
void __cdecl R502_startEvent_3A3210()
{
  BOOL v0; // edi
  bool v1; // al
  ROOM_SAVE_DATA *v2; // eax
  cModel *v3; // eax
  cModel_vtbl *v4; // edx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v6; // eax
  cModel *v7; // eax
  ROOM_SAVE_DATA *v8; // eax
  ROOM_SAVE_DATA *v9; // eax
  cModel *v10; // eax
  cModel *v11; // esi
  double v12; // st7
  cModel_vtbl *v13; // eax

  while ( 1 )
  {
    while ( 1 )
    {
      v0 = cItemMgr::check(&ItemMgr, 0x3Cu);
      v1 = cItemMgr::check(&ItemMgr, 0x76u);
      if ( v0 )
        break;
      if ( v1 )
      {
        SceEventStart(1);
        cLightMgr::endEvent(&LightMgr);
        pG->Flags_ROOM_0_174[0] |= 0x800000u;
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x10000000u;
        pG->Flags_STOP_0_170 |= SPF_PL;
        pG->Flags_STOP_0_170 |= SPF_EM;
        SceAtSetEnable(0xAu, 0);
        v6 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v6->save_flg_4[0] |= 0x800000u;
        CameraControl::CutCall(&CamCtrl, 5);
        SceSleep(0x14u);
        RoomSeCall(9u, 0, 0, 0, 0);
        pG->Flags_ITEM_SET_3_5298[0] &= ~ITF_R502_KEY_DUMMY;
        SceAtSetEnable(0x8Cu, 1);
        SceAtSetEnable(0x15u, 0);
        SceAtSetEnable(0x16u, 0);
        v7 = SceAtItemModelPtr(0x8Cu);
        if ( v7 )
          v7->setNoSuspend(v7, 1);
        SceSleep(1u);
        SceMesSet(
          0xAu,
          0x20u,
          1,
          0x64,
          0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
        pG->Flags_STOP_0_170 |= SPF_EM;
        SceMesWait();
        R502_MovePlatforms(1);
        CameraControl::Comeback(&CamCtrl, 0);
        pG->Flags_STOP_0_170 &= ~SPF_PL;
        pG->Flags_STOP_0_170 &= ~SPF_EM;
        SceEventEnd(0);
        R502_StartElevatorEvent((void *)1);
        if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
        {
          v8 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          v8->save_flg_4[0] |= 0x200000u;
          SceAtSetEnable(0x1Du, 1);
          cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
        }
      }
      SceSleep(1u);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
      break;
    SceEventStart(1);
    cLightMgr::endEvent(&LightMgr);
    pG->Flags_ROOM_0_174[0] |= 0x800000u;
    pG->Flags_STOP_0_170 |= SPF_PL;
    pG->Flags_STOP_0_170 |= SPF_EM;
    SceAtSetEnable(0xAu, 0);
    CameraControl::CutCall(&CamCtrl, 5);
    SceSleep(0x14u);
    RoomSeCall(8u, 0, 0, 0, 0);
    v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v2->save_flg_4[0] &= ~0x8000000u;
    pG->Flags_ITEM_SET_3_5298[0] &= ~ITF_R502_EMB;
    SceAtSetEnable(0x82u, 1);
    SceAtSetEnable(0x15u, 0);
    SceAtSetEnable(0x16u, 0);
    v3 = SceAtItemModelPtr(0x82u);
    if ( v3 )
    {
      v4 = v3->__vftable;
      v3->ang_A0.x = v3->ang_A0.x - 1.570796012878418;
      v3->scale_AC.z = 0.69999999;
      v3->scale_AC.y = 0.69999999;
      v3->scale_AC.x = 0.69999999;
      v4->setNoSuspend(v3, 1);
    }
    SceSleep(1u);
    SceMesSet(
      0xBu,
      0x20u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceMesWait();
    R502_MovePlatforms(1);
    CameraControl::Comeback(&CamCtrl, 0);
    pG->Flags_STOP_0_170 &= ~SPF_PL;
    pG->Flags_STOP_0_170 &= ~SPF_EM;
    SceEventEnd(0);
    R502_StartElevatorEvent((void *)1);
    SceSleep(1u);
  }
  pG->Flags_KEY_LOCK_4_52FC[0] |= KYF_ST5_01;
  SceSleep(1u);
  v9 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v9->save_flg_4[0] |= 0x20000000u;
  SceAtSetEnable(4u, 0);
  SceAtSetEnable(0x18u, 1);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x16);
  SceSleep(0x14u);
  SceAtSetEnable(0x96u, 1);
  v10 = SceAtItemModelPtr(0x96u);
  v11 = v10;
  if ( v10 )
  {
    v12 = v10->ang_A0.y - 1.178097009658813;
    v13 = v10->__vftable;
    v11->LightInfo_164.EnableMask_50 = v11->LightInfo_164.EnableMask_50 & 0xCF | 0x10;
    v11->ang_A0.y = v12;
    v13->setNoSuspend(v11, 1);
    v11->matUpdate(v11);
  }
  SndCall(6u, 8u, 0, 0, 0, 0);
  SceMesSet(8u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// r502_initPuzzle
// FO: 0x003A2C10 | RVA: 0x003A3810 | VA: 0x007A3810 | address: VERIFIED
// 1.1.0 FO: 0x003A3D30 | RVA: 0x003A4930 | VA: 0x007A4930 | code: same
// called by: R502Init
//======================================================================
void __cdecl r502_initPuzzle(int idx, int a2, int a3, char a4)
{
  unsigned int i; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v6; // eax
  uint32_t v7; // esi
  cModel *v8; // eax
  cModel_vtbl *v9; // edx

  for ( i = 0; i < 0x1C; i += 4 )
    byte_81E51B[i] = EspPullCoreKind();
  ObjPtr = SmdGetObjPtr(idx);
  ObjPtr->be_flag_4 |= 0x20u;
  dword_87BD08 = (int)ObjPtr;
  dword_87BD10 = (int)SmdGetObjPtr(a2);
  v6 = SmdGetObjPtr(a3);
  *(_DWORD *)(dword_87BD10 + 4) |= 0x20u;
  v6->be_flag_4 |= 0x20u;
  dword_87BD04 = (int)v6;
  byte_87BD15 = a4;
  v7 = 0x82;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
    v7 = 0x8C;
  SceAtSetEnable(v7, 1);
  v8 = SceAtItemModelPtr(v7);
  if ( v8 )
  {
    v9 = v8->__vftable;
    v8->ang_A0.x = v8->ang_A0.x - 1.570796012878418;
    v8->scale_AC.z = 0.69999999;
    v8->scale_AC.y = 0.69999999;
    v8->scale_AC.x = 0.69999999;
    v9->setNoSuspend(v8, 1);
  }
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, R502_ControlRotateMechanism, 0, 1u);
}
// 87BD04: using guessed type int dword_87BD04;
// 87BD08: using guessed type int dword_87BD08;
// 87BD10: using guessed type int dword_87BD10;
// 87BD15: using guessed type char byte_87BD15;

//======================================================================
// R502Init
// FO: 0x003A2D40 | RVA: 0x003A3940 | VA: 0x007A3940 | address: VERIFIED
// 1.1.0 FO: 0x003A3E60 | RVA: 0x003A4A60 | VA: 0x007A4A60 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R502Init()
{
  cModel *v0; // eax
  cModel *v1; // esi
  double v2; // st7
  void (__thiscall *setNoSuspend)(cModel *__hidden, BOOL); // eax
  uint8_t v4; // cl
  cModel *v5; // eax
  cObjScr *ObjPtr; // esi
  cObjScr *v7; // eax
  cObjScr *v8; // eax
  cObjScr *v9; // eax
  double y; // st7
  R502_WORK_mb *v11; // eax

  g_R502_work = (R502_WORK_mb *)mem_calloc(0x1C4u, 0, 0, 1, 0xDu);
  SceExec(0x14u, r502_checkBgm_mb, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, R502_battleMusicLoop_3A1050, 0, 0, SCE_PRIO_2, 0);
  EmReadSearch(0x42u, 0, 0);
  SceAtSetEnable(0xA8u, 0);
  SceAtSetEnable(0xA9u, 0);
  SceAtSetEnable(0xAAu, 0);
  SceAtSetEnable(0xABu, 0);
  SceAtSetEnable(0xACu, 0);
  SceAtSetEnable(0x1Eu, 0);
  r502_initPuzzle(0x31, 0x32, 0x33, 2);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    SceAtSetEnable(0x96u, 1);
    v0 = SceAtItemModelPtr(0x96u);
    v1 = v0;
    if ( v0 )
    {
      v2 = v0->ang_A0.y - 1.178097009658813;
      setNoSuspend = v0->setNoSuspend;
      v4 = v1->LightInfo_164.EnableMask_50 & 0xCF | 0x10;
      v1->ang_A0.y = v2;
      v1->LightInfo_164.EnableMask_50 = v4;
      setNoSuspend(v1, 1);
      v1->matUpdate(v1);
    }
  }
  else
  {
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, R502_openItemScreen_3A0550, 0, 1u);
    SceAtSetEnable(0x18u, 0);
    SceAtSetEnable(0x96u, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
  {
    SceAtSetEnable(0xAu, 0);
    SceAtSetEnable(0x8Cu, 1);
    v5 = SceAtItemModelPtr(0x8Cu);
    if ( v5 )
      v5->setNoSuspend(v5, 1);
  }
  else if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000) != 0 )
    {
      SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, R502_GetPuzzleItem, 0, 1u);
      SceAtPtr(0xAu)->act_type_4A = ACT_PICK_UP;
      ObjPtr = SmdGetObjPtr(0x32);
      v7 = SmdGetObjPtr(0x33);
      ObjPtr->pos_94.x = ObjPtr->pos_94.x + 220.0;
      v7->pos_94.x = v7->pos_94.x - 220.0;
    }
  }
  else
  {
    pG->Flags_ITEM_SET_3_5298[0] |= ITF_R502_KEY_DUMMY;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
    SceAtDataSet_exec(0x1Cu, SCE_LEVEL_ANY, 0, R502_spawnEnemies_3A0600, 0, 1u);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R502_SetEnemies, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
    SceAtSetEnable(0x1Du, 0);
  SceAtDataSet_exec(0x1Du, SCE_LEVEL_ANY, 0, R502_eventWithEnemySpawn_3A1700, 0, 1u);
  SceAtSetEnable(2u, 0);
  SceAtSetEnable(0x14u, 0);
  SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, R502_showMessage_3A0F30, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0 )
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, R502_spawnEnemies_3A27F0, 0, 1u);
  SceAtSetEnable(0x1Bu, 0);
  SceExec(0x14u, R502_EnemyFindPlayer, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r502_initChurchBell_mb, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, R502_startEvent_3A3210, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, R502_CheckScenarioFlags, 0, 0, SCE_PRIO_2, 0);
  SceAtSetActColor(4u, ACTCOL_DOOR);
  v8 = SmdGetObjPtr(0xC8);
  v8->be_flag_4 &= ~2u;
  v9 = SmdGetObjPtr(0xC8);
  v9->pos_94.y = v9->pos_94.y - 3300.0;
  SceAtSetEnable(0x15u, 0);
  SceAtSetEnable(0x16u, 0);
  y = SmdGetObjPtr(0xC8)->pos_94.y;
  v11 = g_R502_work;
  g_R502_work->SmdObj_0xC8_PosY_14 = y;
  cEmWrap::setEm(&v11->EmWrap_18[3], 0x2Du, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0xA], 0x77u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0xB], 0x91u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0xC], 0x92u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0x1F], 0x57u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0xE], 0x94u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0xF], 0x95u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0x21], 0x60u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0x20], 0x5Fu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0x16], 0x9Cu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0x17], 0x9Du, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R502_work->EmWrap_18[0x18], 0x9Eu, 0xFFFFFFFF, 0, 1, 1);
}

//======================================================================
// dynInit_flt_87BD18_plusPi_6FF400
// FO: 0x006FE800 | RVA: 0x006FF400 | VA: 0x00AFF400 | address: VERIFIED
// 1.1.0 FO: 0x006FFB50 | RVA: 0x00700750 | VA: 0x00B00750 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BD18_plusPi_6FF400()
{
  flt_87BD18 = flt_81E558 + 3.141592741012573;
}
// 81E558: using guessed type float flt_81E558;
// 87BD18: using guessed type float flt_87BD18;

