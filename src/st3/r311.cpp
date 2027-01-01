// st3/r311.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x00422170 .. 0x006FF1D0

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72B660 = { 1u, 214u, 1u, 1u, 3u, 214u, 1u, 214u, 1u, 214u, 1u, 214u, 1u, 1u, 3u, 1u, 3u }; // EXE VA 0x00B2A028 (1.1.0: 0x00B2B660) WEAK
char byte_72B6A4[24] = // EXE VA 0x00B2A06C (1.1.0: 0x00B2B6A4) VERIFIED
{
  '\xF3',
  '\xF4',
  '\xF5',
  '\xF6',
  '\xFB',
  '\xFC',
  '\xFD',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0'
}; // weak
float flt_820464 = 1.5707964; // weak | EXE VA 0x00C1CBFC (1.1.0: 0x00C20464) VERIFIED
R311_WORK_mb *g_R311_work; // EXE VA 0x00C78AF8 (1.1.0: 0x00C7C378) LIKELY
float flt_87C37C; // weak | EXE VA 0x00C78AFC (1.1.0: 0x00C7C37C) VERIFIED

//======================================================================
// r311_execAshleyEvent
// FO: 0x00422170 | RVA: 0x00422D70 | VA: 0x00822D70 | address: VERIFIED
// 1.1.0 FO: 0x00423390 | RVA: 0x00423F90 | VA: 0x00823F90 | code: same
// called by: r311_checkEmReset
//======================================================================
char r311_execAshleyEvent()
{
  char v0;
  double i;
  int j;
  float i2;
  float XZAngle;
  Vec ret_pos;
  Vec vec2;
  Vec newPos;

  v0 = 0;
  if ( pSUB && pSUB->l_pl_378 < 25000000.0 && (SubCharGetCondition() & 1) != 0 )
  {
    if ( (SubCharGetCondition() & 8) != 0 )
      return 0;
    cDmgInfo::set(&pSUB->m_DmgInfo_328, 0, 0x80u);
    if ( pSUB->pos_94.y >= 50.0 )
    {
      while ( (SubCharGetCondition() & 8) == 0 && (SubCharGetCondition() & 1) != 0 )
      {
        if ( KeyTrgCheck_0(KEY_EV_CANCEL) )
        {
LABEL_15:
          cDmgInfo::clear(&pSUB->m_DmgInfo_328);
          return 1;
        }
        SceSleep(1u);
        if ( pSUB->pos_94.y < 50.0 )
          goto LABEL_11;
      }
      return 0;
    }
LABEL_11:
    for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
    {
      i2 = i;
      if ( i2 >= 30.0 )
        break;
      if ( KeyTrgCheck_0(KEY_EV_CANCEL) )
        goto LABEL_15;
      SceSleep(1u);
    }
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 7);
    pSUB->setNoSuspend(pSUB, 1);
    SubCharCtrl(SCC_AUX_MOT, 0);
    newPos.x = 5043.0;
    vec2.x = pSUB->pos_94.x;
    newPos.y = 0.0;
    vec2.y = pSUB->pos_94.y;
    newPos.z = -1564.0;
    vec2.z = pSUB->pos_94.z;
    cModel::setPos(pSUB, &newPos);
    SceAtGetCenterPos(&ret_pos, 0);
    XZAngle = GetXZAngle(&pSUB->pos_94, &ret_pos);
    newPos.x = 0.0;
    newPos.y = XZAngle;
    newPos.z = 0.0;
    cModel::setAng(pSUB, &newPos);
    SceSleep(1u);
    SubCharVoiceSet(6u, 5u);
    cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    SceMesSet(
      4u,
      0xF0u,
      1,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    if ( !CameraControl::IsMotionEnd(&CamCtrl) )
    {
      while ( !KeyTrgCheck_0(KEY_EV_CANCEL) )
      {
        SceSleep(1u);
        if ( CameraControl::IsMotionEnd(&CamCtrl) )
          goto LABEL_21;
      }
      v0 = 1;
    }
LABEL_21:
    for ( j = 0; j < 0x10; ++j )
      MessageControl::Delete(&cMesCtrl, j);
    SubCharCtrl(SCC_CHASE, 0);
    pSUB->setNoSuspend(pSUB, 0);
    cModel::setPos(pSUB, &vec2);
    cDmgInfo::clear(&pSUB->m_DmgInfo_328);
    SceEventEnd(0);
    return v0;
  }
  else
  {
    SceSleep(0x3Cu);
    return 0;
  }
}

//======================================================================
// r311_initEmDoor
// FO: 0x00422550 | RVA: 0x00423150 | VA: 0x00823150 | address: VERIFIED
// 1.1.0 FO: 0x00423770 | RVA: 0x00424370 | VA: 0x00824370 | code: same
// called by: R311Init
//======================================================================
void r311_initEmDoor()
{
  cObjScr *ObjPtr;
  Vec vec2;
  Vec vec3;

  ObjPtr = SmdGetObjPtr(0x9C);
  if ( ObjPtr )
  {
    vec3.x = 0.0;
    vec3.y = 2800.0;
    vec3.z = 0.0;
    cSceObj::initMove1_pos(&g_R311_work->sceObj_24, ObjPtr, 0x1E, &vec3, 20.0, 20.0);
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    cSceObj::initMove3_y(&g_R311_work->sceObj_11C, ObjPtr, &vec2, 20.0, 2800.0, 0.1);
    cSceObj::setReverse(&g_R311_work->sceObj_11C, 1);
    cSceObj::setStartPos(&g_R311_work->sceObj_24);
    g_R311_work->field_214 = 0;
  }
}

//======================================================================
// r311_moveEmDoor
// FO: 0x00422670 | RVA: 0x00423270 | VA: 0x00823270 | address: VERIFIED
// 1.1.0 FO: 0x00423890 | RVA: 0x00424490 | VA: 0x00824490 | code: same
// called by: r311_checkAshleyKidnap
// address taken by: r311_execEmAppear, r311_execEmAppear_end
//======================================================================
void r311_moveEmDoor(uint8_t a1)
{
  cObjScr *ObjPtr;
  Vec *p_pos;
  Vec *p_pos2;

  ObjPtr = SmdGetObjPtr(0x9C);
  if ( ObjPtr )
  {
    p_pos = &ObjPtr->pos_94;
    g_R311_work->field_214 = a1;
    p_pos2 = &ObjPtr->pos_94;
    if ( a1 == 1 )
    {
      SndCall(6u, 6u, p_pos2, 0, 0, 0);
      cSceObj::setStart(&g_R311_work->sceObj_24);
      while ( cSceObj::move(&g_R311_work->sceObj_24) == 1 )
        SceSleep(1u);
      SndCall(6u, 7u, p_pos, 0, 0, 0);
    }
    else
    {
      SndCall(6u, 8u, p_pos2, 0, 0, 0);
      cSceObj::setStart(&g_R311_work->sceObj_11C);
      while ( cSceObj::move(&g_R311_work->sceObj_11C) == 1 )
        SceSleep(1u);
      SndCall(6u, 9u, p_pos, 0, 0, 0);
    }
    g_R311_work->moveEmDoor_TaskPtr_18 = 0;
  }
}

//======================================================================
// r311_execEmAppear_end
// FO: 0x004227C0 | RVA: 0x004233C0 | VA: 0x008233C0 | address: VERIFIED
// 1.1.0 FO: 0x004239E0 | RVA: 0x004245E0 | VA: 0x008245E0 | code: same
// called by: r311_checkEmReset
//======================================================================
void r311_execEmAppear_end()
{
  cEmWrap *emWrap;
  int i;
  uint32_t v2;
  cEmWrap *emWrap2;
  Vec ret_pos;
  cEmWrap v5;

  emWrap = &v5;
  for ( i = 6; i >= 0; --i )
    cEmWrap::cEmWrap(emWrap++);
  if ( g_R311_work->execEmAppear_TaskPtr_14 )
    SceKill(g_R311_work->execEmAppear_TaskPtr_14);
  if ( g_R311_work->moveEmDoor_TaskPtr_18 )
    SceKill(g_R311_work->moveEmDoor_TaskPtr_18);
  if ( g_R311_work->field_214 == 1 )
    SceExec(0x14u, r311_moveEmDoor, 0, 0, SCE_PRIO_2, 0);
  SceAtGetCenterPos(&ret_pos, 5u);
  v2 = 0;
  emWrap2 = &v5;
  do
  {
    cEmWrap::setPtr(emWrap2, (uint8_t)byte_72B6A4[v2], 0xFFFFFFFF, 0);
    cEmWrap::setPos(emWrap2, &ret_pos);
    ++v2;
    ++emWrap2;
  }
  while ( v2 < 7 );
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  g_R311_work->execEmAppear_TaskPtr_14 = 0;
}

//======================================================================
// r311_execEmAppear
// FO: 0x004228E0 | RVA: 0x004234E0 | VA: 0x008234E0 | address: VERIFIED
// 1.1.0 FO: 0x00423B00 | RVA: 0x00424700 | VA: 0x00824700 | code: same
// called by: r311_checkEmReset
//======================================================================
void r311_execEmAppear()
{
  cEmWrap *emWrap;
  int i;
  uint32_t v2;
  cEmWrap *emWrap2;
  R311_WORK_mb *r311Work;
  Vec ret_pos;
  cEmWrap v6;
  char v7[12];
  char v8[12];
  char v9[12];
  int v10[3];
  int v11[3];
  int v12[3];

  emWrap = &v6;
  for ( i = 6; i >= 0; --i )
    cEmWrap::cEmWrap(emWrap++);
  SceAtGetCenterPos(&ret_pos, 5u);
  v2 = 0;
  emWrap2 = &v6;
  do
    cEmWrap::setPtr(emWrap2++, (uint8_t)byte_72B6A4[v2++], 0xFFFFFFFF, 0);
  while ( v2 < 7 );
  if ( cEmWrap::isAlive(&v6)
    || cEmWrap::isAlive((cEmWrap *)v7)
    || cEmWrap::isAlive((cEmWrap *)v8)
    || cEmWrap::isAlive((cEmWrap *)v9) )
  {
    g_R311_work->moveEmDoor_TaskPtr_18 = SceExec(0x14u, r311_moveEmDoor, (void *)1, 0, SCE_PRIO_2, 0);
    SceSleep(0x14u);
    cEmWrap::setGoto(&v6, &ret_pos, 1);
    SceSleep(0xAu);
    cEmWrap::setGoto((cEmWrap *)v7, &ret_pos, 1);
    SceSleep(5u);
    cEmWrap::setGoto((cEmWrap *)v8, &ret_pos, 1);
    SceSleep(0xFu);
    cEmWrap::setGoto((cEmWrap *)v9, &ret_pos, 1);
    SceSleep(0x1Eu);
    SceExec(0x14u, r311_moveEmDoor, 0, 0, SCE_PRIO_2, 0);
  }
  SceSleep(0x1Eu);
  cEmWrap::setGoto((cEmWrap *)v10, &ret_pos, 0xB);
  SceSleep(0xAu);
  cEmWrap::setGoto((cEmWrap *)v11, &ret_pos, 0xB);
  SceSleep(0xFu);
  cEmWrap::setGoto((cEmWrap *)v12, &ret_pos, 0xB);
  SceSleep(0x19u);
  r311Work = g_R311_work;
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  r311Work->execEmAppear_TaskPtr_14 = 0;
}

//======================================================================
// r311_checkEmReset
// FO: 0x00422B00 | RVA: 0x00423700 | VA: 0x00823700 | address: VERIFIED
// 1.1.0 FO: 0x00423D20 | RVA: 0x00424920 | VA: 0x00824920 | code: same
// address taken by: R311Init
//======================================================================
void r311_checkEmReset()
{
  cEmWrap *emWrap;
  int i;
  cEmWrap *emWrap2;
  int j;
  char r311ExecAshleyEventRet;
  cEmWrap *emWrap3;
  int k;
  uint32_t v7;
  cEmWrap *emWrap4;
  cEmWrap *emWrap5;
  int v10;
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t v12;
  cEmWrap *emWrap6;
  uint32_t v14;
  cEmWrap *emWrap7;
  int v16;
  cEmWrap *emWrap8;
  int v18;
  cEmWrap *emWrap9;
  int v20;
  int v21;
  uint32_t v22;
  cEmWrap *emWrap10;
  uint32_t v24;
  uint32_t v25;
  cEmWrap *emWrap11;
  int v27;
  uint32_t v28;
  GXColor e_col;
  bool flag;
  cEmWrap v31;
  cEmWrap v32;
  cEmWrap emWrap12[4];

  v28 = 0xFAF9F8F7;
  emWrap = &v32;
  for ( i = 6; i >= 0; --i )
    cEmWrap::cEmWrap(emWrap++);
  emWrap2 = emWrap12;
  for ( j = 3; j >= 0; --j )
    cEmWrap::cEmWrap(emWrap2++);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    r311_execEmAppear();
  }
  else
  {
    while ( !SceAtHitCheck(4u) )
      SceSleep(1u);
    r311ExecAshleyEventRet = r311_execAshleyEvent();
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 8);
    emWrap3 = &v31;
    for ( k = 6; k >= 0; --k )
      cEmWrap::cEmWrap(emWrap3++);
    v7 = 0;
    emWrap4 = &v31;
    do
    {
      cEmWrap::setPtr(emWrap4, (uint8_t)byte_72B6A4[v7], 0xFFFFFFFF, 0);
      cEmWrap::setNoSuspend(emWrap4, 1u);
      ++v7;
      ++emWrap4;
    }
    while ( v7 < 7 );
    g_R311_work->moveEmDoor_TaskPtr_18 = 0;
    g_R311_work->execEmAppear_TaskPtr_14 = SceExec(0x14u, r311_execEmAppear, 0, 0, SCE_PRIO_2, 0);
    if ( !CameraControl::IsMotionEnd(&CamCtrl) )
    {
      while ( r311ExecAshleyEventRet != 1 && !KeyTrgCheck_0(KEY_EV_CANCEL) )
      {
        SceSleep(1u);
        if ( CameraControl::IsMotionEnd(&CamCtrl) )
          goto LABEL_18;
      }
      e_col = 0;
      FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
      r311_execEmAppear_end();
      SubScreenWait(0x14);
    }
LABEL_18:
    CameraControl::Comeback(&CamCtrl, 0);
    emWrap5 = &v31;
    v10 = 7;
    do
    {
      cEmWrap::setNoSuspend(emWrap5++, 0);
      --v10;
    }
    while ( v10 );
    SceEventEnd(0);
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  while ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    SceSleep(1u);
  SceSleep(0x1Eu);
  v12 = 0;
  emWrap6 = &v32;
  do
  {
    cEmWrap::setPtr(emWrap6, (uint8_t)byte_72B6A4[v12], 0xFFFFFFFF, 0);
    cEmWrap::setNoSuspend(emWrap6, 0);
    ++v12;
    ++emWrap6;
  }
  while ( v12 < 7 );
  v14 = 0;
  while ( 1 )
  {
    e_col = 0;
    emWrap7 = &v32;
    v16 = 7;
    do
    {
      if ( cEmWrap::isActive(emWrap7) )
        ++*(uint32_t *)&e_col;
      ++emWrap7;
      --v16;
    }
    while ( v16 );
    emWrap8 = emWrap12;
    v18 = 4;
    do
    {
      if ( cEmWrap::isActive(emWrap8) )
        ++*(uint32_t *)&e_col;
      ++emWrap8;
      --v18;
    }
    while ( v18 );
    if ( *(uint32_t *)&e_col <= 5 )
    {
      emWrap9 = &emWrap12[v14];
      v20 = 2;
      do
      {
        cEmWrap::setEm(emWrap9++, *((uint8_t *)&v28 + v14++), 0xFFFFFFFF, 0, 1, 1);
        --v20;
      }
      while ( v20 );
      if ( v14 >= 4 )
      {
        g_R311_work->unkCounter_20 = 4;
        v21 = pG->dynamicDifficultyLevel_4F98 - 3;
        flag = 1;
        switch ( v21 )
        {
          case 0:
          case 1:
          case 2:
          case 3:
            v28 = 8;
            break;
          case 4:
          case 5:
          case 6:
          case 7:
            v28 = 0x10;
            break;
          default:
            v28 = 0;
            break;
        }
        while ( 1 )
        {
          v22 = 0;
          emWrap10 = emWrap12;
          v24 = 4;
          do
          {
            if ( cEmWrap::isActive(emWrap10) )
              ++v22;
            ++emWrap10;
            --v24;
          }
          while ( v24 );
          if ( flag && v22 <= 5 )
          {
            v25 = 0;
            emWrap11 = emWrap12;
            do
            {
              LOBYTE(v27) = cEmWrap::ckResetEnable(emWrap11);
              if ( v27 )
              {
                cEmWrap::setReset_0(emWrap11);
                ++v25;
                ++g_R311_work->unkCounter_20;
              }
              if ( v25 >= 2 )
                break;
              ++v24;
              ++emWrap11;
            }
            while ( v24 < 4 );
          }
          if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
            flag = g_R311_work->unkCounter_20 <= 4;
          else
            flag = g_R311_work->unkCounter_20 <= v28;
          SceSleep(1u);
        }
      }
    }
    SceSleep(1u);
  }
}
// 424CC9: variable 'v27' is possibly undefined

//======================================================================
// r311_checkBgm
// FO: 0x00423050 | RVA: 0x00423C50 | VA: 0x00823C50 | address: VERIFIED
// 1.1.0 FO: 0x00424270 | RVA: 0x00424E70 | VA: 0x00824E70 | code: same
// address taken by: R311Init
//======================================================================
void r311_checkBgm()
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
// r311_checkAshleyKidnap
// FO: 0x004230E0 | RVA: 0x00423CE0 | VA: 0x00823CE0 | address: VERIFIED
// 1.1.0 FO: 0x00424300 | RVA: 0x00424F00 | VA: 0x00824F00 | code: same
// address taken by: R311Init
//======================================================================
void r311_checkAshleyKidnap()
{
  char v0;
  char Condition;

  v0 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      Condition = SubCharGetCondition();
      if ( !v0 )
        break;
      if ( (Condition & 8) == 0 || !SceAtHitCheck(9u) )
      {
        v0 = 0;
        r311_moveEmDoor(0);
      }
LABEL_9:
      SceSleep(1u);
    }
    if ( (Condition & 8) == 0 || !SceAtHitCheck(9u) )
      goto LABEL_9;
    v0 = 1;
    pG->Flags_ROOM_0_174[0] |= 0x40000000u;
    r311_moveEmDoor(1u);
    pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
    SceSleep(1u);
  }
}

//======================================================================
// r311_throwIronBall_se
// FO: 0x00423180 | RVA: 0x00423D80 | VA: 0x00823D80 | address: VERIFIED
// 1.1.0 FO: 0x004243A0 | RVA: 0x00424FA0 | VA: 0x00824FA0 | code: same
// address taken by: r311_throwIronBall
//======================================================================
void r311_throwIronBall_se()
{
  SceSleep(0x3Bu);
  if ( g_R311_work->dword8 == 3 )
    SndCall(6u, 3u, &g_R311_work->SmdObjPtr_0->pos_94, 0, 0, 0);
  else
    SndCall(6u, 2u, &g_R311_work->SmdObjPtr_0->pos_94, 0, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    SceAtSetEnable(2u, 0);
    SceAtSetEnable(0, 1);
    if ( g_R311_work->espCoreKind_1C )
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, g_R311_work->espCoreKind_1C, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R311_work->espCoreKind_1C, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R311_work->espCoreKind_1C, 0);
    }
  }
  SceSleep(0xAu);
  SceAtSetEnable(1u, 1);
}

//======================================================================
// r311_throwIronBall_HitCk
// FO: 0x00423280 | RVA: 0x00423E80 | VA: 0x00823E80 | address: VERIFIED
// 1.1.0 FO: 0x004244A0 | RVA: 0x004250A0 | VA: 0x008250A0 | code: same
// address taken by: r311_throwIronBall
//======================================================================
void r311_throwIronBall_HitCk()
{
  double i;
  cParts *PartsPtr;
  float i2;
  Vec src;

  if ( g_R311_work->SmdObjPtr_0 )
  {
    for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
    {
      i2 = i;
      if ( i2 >= 80.0 )
        break;
      PartsPtr = cModel::getPartsPtr(g_R311_work->SmdObjPtr_0, 0xA);
      src.x = 0.0;
      src.y = -1100.0;
      src.z = 0.0;
      PSMTXMultVec(PartsPtr->mat_C, &src, &src);
      PlWepHitCheck2(0, &src, &src, 0x12u, 3u, 1500.0);
      SceSleep(1u);
    }
  }
}

//======================================================================
// r311_throwIronBall
// FO: 0x00423350 | RVA: 0x00423F50 | VA: 0x00823F50 | address: VERIFIED
// 1.1.0 FO: 0x00424570 | RVA: 0x00425170 | VA: 0x00825170 | code: same
// address taken by: r311_checkIronBallTerminal, r311_execAshleyOperateTerminal
//======================================================================
void r311_throwIronBall()
{
  R311_WORK_mb *r311Work;
  bool flag;
  cObj *SmdObjPtr;
  SCE_TASK *sceTask;
  R311_WORK_mb *r311Work2;
  int v5;
  int v6;
  ROOM_SAVE_DATA *RoomSavePtr;
  double i;
  char v9;
  ROOM_SAVE_DATA *roomSave;
  R311_WORK_mb *r311Work3;
  float s_col;

  r311Work = g_R311_work;
  flag = g_R311_work->SmdObjPtr_0 == 0;
  g_R311_work->field_C = 1;
  if ( flag || (SmdObjPtr = r311Work->SmdObjPtr_4) == 0 )
  {
    r311Work->field_C = 0;
    return;
  }
  SndCall(6u, 0, &SmdObjPtr->pos_94, 0, 0, 0);
  cModel::motionSet(
    g_R311_work->SmdObjPtr_4,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]),
    0xAu,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  while ( MotionGetState(g_R311_work->SmdObjPtr_4) != 4 )
    SceSleep(1u);
  SceAtSetEnable(1u, 0);
  SceSleep(1u);
  SndCall(6u, 1u, &g_R311_work->SmdObjPtr_0->pos_94, 0, 0, 0);
  cModel::motionSet(
    g_R311_work->SmdObjPtr_0,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
    0xAu,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  sceTask = SceExec(0x14u, r311_throwIronBall_se, 0, 0, SCE_PRIO_2, 0);
  r311Work2 = g_R311_work;
  ++g_R311_work->dword8;
  v5 = r311Work2->dword8 - 1;
  if ( !v5 )
  {
    SceEventStart(1);
    g_R311_work->SmdObjPtr_0->setNoSuspend(g_R311_work->SmdObjPtr_0, 1);
    if ( sceTask )
      sceTask->pTask_8->kind_7 |= 2u;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    CameraControl::CutCall(&CamCtrl, 4);
    if ( !CameraControl::IsMotionEnd(&CamCtrl) )
    {
      while ( !KeyTrgCheck_0(KEY_EV_CANCEL) )
      {
        SceSleep(1u);
        if ( CameraControl::IsMotionEnd(&CamCtrl) )
          goto LABEL_30;
      }
      FadeInFromBlack(0, 0xAu, 0);
      SubScreenWait(0x14);
    }
    goto LABEL_30;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    if ( v6 == 1 )
    {
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      pG->Flags_STOP_0_170 |= SPF_SCE_AT;
      SubScreenWait(0x1E);
      SceSleep(0x1Eu);
      pG->Flags_STOP_0_170 &= ~SPF_SCE_AT;
      SceEventStart(1);
      g_R311_work->SmdObjPtr_0->setNoSuspend(g_R311_work->SmdObjPtr_0, 1);
      if ( sceTask )
        sceTask->pTask_8->kind_7 |= 2u;
      CameraControl::CutCall(&CamCtrl, 5);
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x40000000u;
      for ( i = 0.0; ; i = pG->deltaTime_70 + s_col )
      {
        s_col = i;
        if ( s_col >= 29.0 )
          break;
        if ( KeyTrgCheck_0(KEY_EV_CANCEL) )
        {
          v9 = 1;
          goto LABEL_16;
        }
        SceSleep(1u);
      }
      v9 = 0;
LABEL_16:
      roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave->save_flg_4[0] |= 0x40000000u;
      r311Work3 = g_R311_work;
      pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_08;
      r311Work3->unkCounter_20 = 0;
      if ( !CameraControl::IsMotionEnd(&CamCtrl) )
      {
        while ( !KeyTrgCheck_0(KEY_EV_CANCEL) && v9 != 1 )
        {
          SceSleep(1u);
          if ( CameraControl::IsMotionEnd(&CamCtrl) )
            goto LABEL_30;
        }
        FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
        SubScreenWait(0x14);
      }
LABEL_30:
      CameraControl::Comeback(&CamCtrl, 0);
      g_R311_work->SmdObjPtr_0->setNoSuspend(g_R311_work->SmdObjPtr_0, 0);
      if ( sceTask )
        sceTask->pTask_8->kind_7 &= ~2u;
      SceEventEnd(0);
    }
  }
  else
  {
    SceExec(0x14u, r311_throwIronBall_HitCk, 0, 2u, SCE_PRIO_2, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  while ( MotionGetState(g_R311_work->SmdObjPtr_0) != 4 )
    SceSleep(1u);
  cModel::motionSet(
    g_R311_work->SmdObjPtr_4,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]),
    0xAu,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  if ( MotionGetState(g_R311_work->SmdObjPtr_4) == 4 )
  {
    g_R311_work->field_C = 0;
  }
  else
  {
    do
      SceSleep(1u);
    while ( MotionGetState(g_R311_work->SmdObjPtr_4) != 4 );
    g_R311_work->field_C = 0;
  }
}

//======================================================================
// r311_execAshleyOperateTerminal
// FO: 0x00423900 | RVA: 0x00424500 | VA: 0x00824500 | address: VERIFIED
// 1.1.0 FO: 0x00424B20 | RVA: 0x00425720 | VA: 0x00825720 | code: same
// address taken by: r311_checkIronBallTerminal
//======================================================================
void r311_execAshleyOperateTerminal()
{
  cObj *SmdObjPtr;
  Vec *p_ang;
  cSubChar *partner;
  int v3;
  double v4;
  float v5;
  Vec src;

  SmdObjPtr = g_R311_work->SmdObjPtr_4;
  if ( SmdObjPtr )
  {
    src.x = 12.87;
    src.y = -1500.0;
    src.z = 619.92004;
    PSMTXMultVec(SmdObjPtr->mat_C, &src, &src);
    pSUB->ang_A0.y = g_R311_work->SmdObjPtr_4->ang_A0.y + 3.141592741012573;
    p_ang = &pSUB->ang_A0;
    partner = pSUB;
    cModel::setPos(pSUB, &src);
    cModel::setAng(partner, p_ang);
  }
  v3 = 0;
  v5 = 0.0;
  SubCharCtrl(SCC_STAY, 0);
  SubCharCtrl(SCC_AUX_MOT, 2u);
  cAtariInfo::setPriority(&pSUB->atari_2B4, PRI_LV3);
  cAtariInfo::set(&pSUB->atari_2B4, 100.0, 200.0, 0);
  pSUB->atari_2B4.m_flag_1A |= 0x300u;
  cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  if ( g_R311_work->field_C == 1 )
    v3 = 3;
  while ( 1 )
  {
    v4 = v5;
    switch ( v3 )
    {
      case 0:
        cModel::motionSet(
          pSUB,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]),
          0xAu,
          0,
          (MOTION_FLAGS_mb)1u,
          0);
        v3 = 1;
        goto LABEL_7;
      case 1:
LABEL_7:
        if ( MotionGetState(pSUB) == 4 )
        {
          cModel::motionSet(
            pSUB,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
            0xAu,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
          SceExec(0x14u, r311_throwIronBall, 0, 0, SCE_PRIO_2, 0);
          ++v3;
        }
        break;
      case 2:
        if ( MotionGetState(pSUB) == 4 )
          v3 = 3;
        break;
      case 3:
        if ( !g_R311_work->field_C )
        {
          v3 = 4;
          v5 = 1.0 - pG->deltaTime_70 + 60.0;
        }
        break;
      case 4:
        if ( v4 <= 0.0 )
          v3 = 0;
        else
          v5 = v4 - pG->deltaTime_70;
        break;
      default:
        break;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
      || (SubCharGetStatus() & 0x80u) != 0
      || (SubCharGetStatus() & 0x20000000) != 0
      || (SubCharGetStatus() & 0x2000000) != 0 )
    {
      break;
    }
    SceSleep(1u);
  }
  SubCharCtrl(SCC_CHASE, 0);
  cAtariInfo::setPriority(&pSUB->atari_2B4, PRI_NORMAL);
  pSUB->atari_2B4.m_flag_1A |= 0x300u;
  g_R311_work->execAshleyOperateTerminal_TaskPtr_10 = 0;
}

//======================================================================
// r311_checkIronBallTerminal
// FO: 0x00423C90 | RVA: 0x00424890 | VA: 0x00824890 | address: VERIFIED
// 1.1.0 FO: 0x00424EB0 | RVA: 0x00425AB0 | VA: 0x00825AB0 | code: same
// address taken by: r311_initIronBall
//======================================================================
void r311_checkIronBallTerminal()
{
  SCE_TASK *execAshleyOperateTerminal_TaskPtr_10;
  int Selection;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    SceMesSet(3u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
  else if ( !pSUB
         || RouteCkPosToPosDis(&pPL->pos_94, &pSUB->pos_94) >= 4000.0
         || (pG->Flags_STATUS_2_5024[0] & STA_SUB_CATCHED) != 0 )
  {
    if ( g_R311_work->field_C == 1 )
    {
LABEL_8:
      SceUpCut(2, 9, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
    }
    else
    {
      SceUpCut(0, 9, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
      Selection = SceMesGetSelection();
      if ( (char)Selection < (int)0xFFFFFFFF || Selection > 0 && Selection != 2 )
      {
        if ( g_R311_work->execAshleyOperateTerminal_TaskPtr_10 )
          SceKill(g_R311_work->execAshleyOperateTerminal_TaskPtr_10);
LABEL_19:
        SceExec(0x14u, r311_throwIronBall, 0, 0, SCE_PRIO_2, 0);
      }
    }
  }
  else
  {
    SceUpCut(1, 9, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
    switch ( SceMesGetSelection() )
    {
      case 1:
        if ( g_R311_work->field_C == 1 )
          goto LABEL_8;
        execAshleyOperateTerminal_TaskPtr_10 = g_R311_work->execAshleyOperateTerminal_TaskPtr_10;
        if ( execAshleyOperateTerminal_TaskPtr_10 )
        {
          SceKill(execAshleyOperateTerminal_TaskPtr_10);
          g_R311_work->execAshleyOperateTerminal_TaskPtr_10 = 0;
          SubCharCtrl(SCC_CHASE, 0);
          cAtariInfo::setPriority(&pSUB->atari_2B4, PRI_NORMAL);
        }
        goto LABEL_19;
      case 2:
        if ( !g_R311_work->execAshleyOperateTerminal_TaskPtr_10 )
          g_R311_work->execAshleyOperateTerminal_TaskPtr_10 = SceExec(
                                                                0x14u,
                                                                r311_execAshleyOperateTerminal,
                                                                0,
                                                                0,
                                                                SCE_PRIO_2,
                                                                0);
        break;
      default:
        return;
    }
  }
}

//======================================================================
// r311_initIronBall
// FO: 0x00423ED0 | RVA: 0x00424AD0 | VA: 0x00824AD0 | address: VERIFIED
// 1.1.0 FO: 0x004250F0 | RVA: 0x00425CF0 | VA: 0x00825CF0 | code: same
// called by: R311Init
//======================================================================
void r311_initIronBall()
{
  cObj *obj;
  R311_WORK_mb *r311Work;
  cObj *obj2;
  R311_WORK_mb *r311Work2;
  R311_WORK_mb *r311Work3;
  uint32_t *p_espCoreKind;
  uint8_t espPullCoreKindRet;
  Vec pos;
  Vec ang;

  obj = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &vecZero,
         &vecZero,
         0x10u,
         1);
  g_R311_work->SmdObjPtr_0 = obj;
  if ( obj )
  {
    cModel::motionSet(obj, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]), 0, 0, (MOTION_FLAGS_mb)1u, 0);
    r311Work = g_R311_work;
    g_R311_work->SmdObjPtr_0->be_flag_4 |= 0x1000u;
    cAtariInfo::init0(&r311Work->SmdObjPtr_0->atari_2B4, 0.0, -2000.0, 0.0, 0.0, 1100.0, 1100.0, 2000.0, 0xA, 0x10u, 0);
    g_R311_work->SmdObjPtr_0->setNoSuspend(g_R311_work->SmdObjPtr_0, 0);
  }
  pos.x = -9219.7002;
  pos.y = 2309.3;
  pos.z = -4995.8999;
  ang.x = 0.0;
  ang.y = -2.9147;
  ang.z = 0.0;
  obj2 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
         &pos,
         &ang,
         0x10u,
         1);
  r311Work2 = g_R311_work;
  g_R311_work->SmdObjPtr_4 = obj2;
  if ( obj2 )
  {
    cModel::motionSet(obj2, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    r311Work2 = g_R311_work;
    g_R311_work->SmdObjPtr_4->be_flag_4 |= 0x1000u;
  }
  r311Work2->field_C = 0;
  r311Work2->execAshleyOperateTerminal_TaskPtr_10 = 0;
  r311Work2->espCoreKind_1C = 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    SceAtSetEnable(2u, 0);
  }
  else
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r311_checkIronBallTerminal, 0, 1u);
    SceAtSetEnable(0, 0);
    r311Work3 = g_R311_work;
    g_R311_work->dword8 = 0;
    p_espCoreKind = &r311Work3->espCoreKind_1C;
    espPullCoreKindRet = EspPullCoreKind();
    *p_espCoreKind = espPullCoreKindRet;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
  }
}

//======================================================================
// r311_checkEmMoveCtrl
// FO: 0x00424150 | RVA: 0x00424D50 | VA: 0x00824D50 | address: VERIFIED
// 1.1.0 FO: 0x00425370 | RVA: 0x00425F70 | VA: 0x00825F70 | code: same
// address taken by: R311Init
//======================================================================
void r311_checkEmMoveCtrl()
{
  char v0;
  uint32_t i;
  char *blockSize;
  char v3;
  char v4[12];
  Vec ret_pos;

  cEmWrap::cEmWrap((cEmWrap *)v4);
  while ( 1 )
  {
    while ( !SceAtHitCheck(0xAu) )
      SceSleep(1u);
    SceSleep(0xFu);
    v0 = 0;
    for ( i = 0; i < EmMgr.m_nArray_8; ++i )
    {
      blockSize = (char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C;
      v3 = blockSize[0x100];
      if ( (uint8_t)v3 >= 0x10u && (uint8_t)v3 <= 0x20u && (*((uint32_t *)blockSize + 1) & 0x201) == 1 )
      {
        cEmWrap::setPtr_0((cEmWrap *)v4, (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C), 1);
        if ( (v0 & 1) != 0 )
          SceAtGetCenterPos(&ret_pos, 0xCu);
        else
          SceAtGetCenterPos(&ret_pos, 0xDu);
        ++v0;
        cEmWrap::setGoto((cEmWrap *)v4, &ret_pos, 0xB);
      }
    }
    while ( SceAtHitCheck(0xAu) )
      SceSleep(1u);
    SceSleep(0x12Cu);
  }
}

//======================================================================
// R311Init
// FO: 0x00424290 | RVA: 0x00424E90 | VA: 0x00824E90 | address: VERIFIED
// 1.1.0 FO: 0x004254B0 | RVA: 0x004260B0 | VA: 0x008260B0 | code: same
// address taken by: prologSt3
//======================================================================
void R311Init()
{
  uint8_t EmIdFromList;
  cEm *ppEm;
  cEm *pDoor;

  g_R311_work = (R311_WORK_mb *)mem_calloc(0x218u, 0, 0, 1, 0xDu);
  SubCharInit(1u, &pPL->pos_94, pPL->ang_A0.y);
  pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_72B660);
  SceExec(0x14u, r311_checkEmReset, 0, 0, SCE_PRIO_2, 0);
  r311_initEmDoor();
  r311_initIronBall();
  SceExec(0x14u, r311_checkBgm, 0, 0, SCE_PRIO_2, 0);
  if ( getRoomEtcDoor(4u, (cEmDoor **)&ppEm, 1) && getRoomEtcDoor(5u, (cEmDoor **)&pDoor, 1) )
    cEmDoor::setDoor((cEmDoor *)ppEm, (cEmDoor *)pDoor);
  SceExec(0x14u, r311_checkAshleyKidnap, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r311_checkEmMoveCtrl, 0, 0, SCE_PRIO_2, 0);
  EmIdFromList = GetEmIdFromList(0xF7u);
  EmReadSearch(EmIdFromList, 0, 0);
}

//======================================================================
// dynInit_flt_87C37C_plusPi_6FFDD0
// FO: 0x006FF1D0 | RVA: 0x006FFDD0 | VA: 0x00AFFDD0 | address: VERIFIED
// 1.1.0 FO: 0x00700520 | RVA: 0x00701120 | VA: 0x00B01120 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C37C_plusPi_6FFDD0()
{
  flt_87C37C = flt_820464 + 3.141592741012573;
}

