// st2/r219.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x00471C30 .. 0x006FF840

#include "bio4.h"

// ---- Globals used only by this file ----
char byte_826914[12] = // EXE VA 0x00C230AC (1.1.0: 0x00C26914) VERIFIED
{
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  'H',
  '\xC3',
  '\0',
  '\xD8',
  '\x18',
  '\xC6'
}; // weak
char byte_826920[12] = // EXE VA 0x00C230B8 (1.1.0: 0x00C26920) VERIFIED
{
  '1',
  '$',
  '\x9F',
  '\xC7',
  '\0',
  '\0',
  'H',
  '\xC3',
  '\xC0',
  '\x90',
  '\xAB',
  '\xC8'
}; // weak
char byte_826930[12] = // EXE VA 0x00C230C8 (1.1.0: 0x00C26930) VERIFIED
{
  '\xE6',
  'S',
  '\x9F',
  '\xC7',
  '\0',
  '\0',
  'H',
  '\xC3',
  '>',
  '!',
  '\xA2',
  '\xC8'
}; // weak
char byte_82693C[12] = // EXE VA 0x00C230D4 (1.1.0: 0x00C2693C) VERIFIED
{
  '\x91',
  '\xA3',
  '\x99',
  '\xC6',
  '\0',
  '\0',
  'H',
  '\xC3',
  '\0',
  '\xD8',
  '\x18',
  '\xC6'
}; // weak
float flt_826950 = 1.5707964; // weak | EXE VA 0x00C230E8 (1.1.0: 0x00C26950) VERIFIED
int g_R219_work; // weak | EXE VA 0x00C79534 (1.1.0: 0x00C7CDB4) VERIFIED
float flt_87CDB8; // weak | EXE VA 0x00C79538 (1.1.0: 0x00C7CDB8) VERIFIED

//======================================================================
// R219_toroko_go
// FO: 0x00471C30 | RVA: 0x00472830 | VA: 0x00872830 | address: VERIFIED
// 1.1.0 FO: 0x00472EA0 | RVA: 0x00473AA0 | VA: 0x00873AA0 | code: changed
// 1.0.6 code: src_106/st2/r219.cpp
// GameCube name: toroko_go
// address taken by: R219Init
// call: void __usercall R219_toroko_go(int a1@<esi>, int a2)
//======================================================================
void R219_toroko_go(int a1, int a2)
{
  cPlayer *player;
  cObj *obj;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  float v6;
  float v7;
  cPlayer *player2;
  cSubChar *partner;
  double v10;
  GLOBAL_WK *game;
  cSubChar *partner2;
  double e_col2;
  double e_col3;
  cPlayer *player3;
  float v17;
  float e_col;
  float v19;
  float deltaTime;
  float v21;
  float deltaTime2;
  float v23;
  float deltaTime3;
  float v25;
  float deltaTime4;
  Vec newAng;
  Vec newPos;

  player = pPL;
  player3 = pPL;
  if ( CheckDoorJumpWithAshley() )
  {
    obj = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
           &vecZero,
           &vecZero,
           0x10u,
           1);
    ObjPtr = SmdGetObjPtr(0x18);
    ObjPtr->be_flag_4 &= ~2u;
    scrObj = SmdGetObjPtr(0x19);
    scrObj->be_flag_4 &= ~2u;
    if ( a2 )
    {
      newPos = *(Vec *)byte_826920;
      v6 = 0.0;
      v7 = 1.5707964;
    }
    else
    {
      newPos = *(Vec *)byte_826914;
      v6 = 0.0;
      v7 = 0.0;
    }
    newAng.z = 0.0;
    newAng.y = v7;
    newAng.x = v6;
    obj->be_flag_4 |= 0x20u;
    SceEventStart(0);
    SndStrReq(1, 0xE4, 0x80000003, 0, 0, 0.0);
    ((void (__thiscall *)(cPlayer *, int, int))player->setRightHand)(player, 1, a1);
    cPlWep::setTrans(player->Wep_7D8, 0, 0);
    PlSetHand(1u, 0);
    SubCharCtrl(SCC_AUX_MOT, 0);
    if ( pSUB )
      pSUB->beginEvent(pSUB, 0);
    player2 = pPL;
    cModel::setPos(pPL, &newPos);
    cModel::setAng(player2, &newAng);
    if ( pSUB )
    {
      partner = pSUB;
      cModel::setPos(pSUB, &newPos);
      cModel::setAng(partner, &newAng);
    }
    cModel::setPos(obj, &newPos);
    cModel::setAng(obj, &newAng);
    pPL->setNoSuspend(pPL, 1);
    if ( pSUB )
      pSUB->setNoSuspend(pSUB, 1);
    MotionSetCore(
      pPL,
      &pPL->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    if ( pSUB )
      MotionSetCore(
        pSUB,
        &pSUB->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    cModel::motionSet(obj, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    v10 = 0.0;
    game = pG;
    e_col = 0.0;
    while ( 1 )
    {
      v17 = v10;
      if ( v17 >= 115.0 )
        break;
      if ( game->subCostume_4FCB == 2 )
      {
        partner2 = pSUB;
        e_col2 = e_col;
        if ( pSUB )
        {
          v19 = game->deltaTime_70 + 1.0;
          if ( v19 <= e_col2 )
          {
            e_col3 = e_col;
          }
          else
          {
            e_col3 = e_col;
            deltaTime = 1.0 - game->deltaTime_70;
            if ( deltaTime < (double)e_col )
            {
              SndCall(8u, 0x43u, &pSUB->pos_94, pSUB->id_100, 0, 0);
              game = pG;
              partner2 = pSUB;
              e_col3 = e_col;
            }
          }
          v21 = game->deltaTime_70 + 15.0;
          if ( v21 > e_col3 )
          {
            deltaTime2 = 15.0 - game->deltaTime_70;
            if ( deltaTime2 < e_col3 )
            {
              SndCall(8u, 0x43u, &partner2->pos_94, partner2->id_100, 0, 0);
              game = pG;
              partner2 = pSUB;
              e_col3 = e_col;
            }
          }
          v23 = game->deltaTime_70 + 30.0;
          if ( v23 > e_col3 )
          {
            deltaTime3 = 30.0 - game->deltaTime_70;
            if ( deltaTime3 < e_col3 )
            {
              SndCall(8u, 0x43u, &partner2->pos_94, partner2->id_100, 0, 0);
              game = pG;
              partner2 = pSUB;
              e_col3 = e_col;
            }
          }
          v25 = game->deltaTime_70 + 60.0;
          if ( v25 <= e_col3 || (deltaTime4 = 60.0 - game->deltaTime_70, deltaTime4 >= e_col3) )
          {
            e_col = e_col3 + game->deltaTime_70;
          }
          else
          {
            SndCall(8u, 0x4Bu, &partner2->pos_94, partner2->id_100, 0, 0);
            e_col = e_col + pG->deltaTime_70;
          }
        }
        else
        {
          e_col = e_col2 + game->deltaTime_70;
        }
      }
      SceSleep(1u);
      game = pG;
      v10 = pG->deltaTime_70 + v17;
    }
    SndCall(6u, 3u, &pPL->pos_94, 0, 0, 0);
    SndCall(6u, 4u, &pPL->pos_94, 0, 0, 0);
    SceSleep(0x32u);
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0xFu, 0, 0);
    SceSleep(0xFu);
    pPL->setNoSuspend(pPL, 0);
    if ( pSUB )
      pSUB->setNoSuspend(pSUB, 0);
    SceEventEnd(0);
    PlSetHand(0, 0);
    player3->setRightHand(player3, 1);
    cPlWep::setTrans(player3->Wep_7D8, 1, 0);
    if ( a2 )
    {
      SceAtDataReset(3u);
      SceAtExecute(3u);
    }
    else
    {
      SceAtDataReset(2u);
      SceAtExecute(2u);
    }
  }
  else
  {
    MessageControl::MesSet(
      &cMesCtrl,
      0x76u,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
      1u,
      0,
      0,
      5);
  }
}
// 473AA0: could not find valid save-restore pair for esi

//======================================================================
// R219_toroko_ret
// FO: 0x004722D0 | RVA: 0x00472ED0 | VA: 0x00872ED0 | address: VERIFIED
// 1.1.0 FO: 0x00473540 | RVA: 0x00474140 | VA: 0x00874140 | code: changed
// 1.0.6 code: src_106/st2/r219.cpp
// GameCube name: toroko_ret
// address taken by: R219Init
// call: void __usercall R219_toroko_ret(int a1@<edi>, int a2@<esi>, void *a3)
//======================================================================
void R219_toroko_ret(int a1, int a2, void *a3)
{
  cPlayer *player;
  cObj *obj;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  float x;
  float y;
  float z;
  cPlayer *player2;
  cSubChar *partner;
  GLOBAL_WK *game;
  double i;
  cSubChar *partner2;
  double v15;
  double v16;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  double v19;
  double v20;
  float i2;
  float v23;
  float v24;
  float deltaTime;
  float v26;
  float deltaTime2;
  Vec newAng;
  Vec newPos;
  Vec vec2;

  player = pPL;
  if ( !CheckDoorJumpWithAshley() )
  {
    MessageControl::MesSet(
      &cMesCtrl,
      0x76u,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
      1u,
      0,
      0,
      5);
    return;
  }
  obj = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
         &vecZero,
         &vecZero,
         0x10u,
         1);
  vec2.x = 0.0;
  vec2.y = -0.07;
  vec2.z = 0.0;
  ObjPtr = SmdGetObjPtr(0x18);
  ObjPtr->be_flag_4 &= ~2u;
  scrObj = SmdGetObjPtr(0x19);
  scrObj->be_flag_4 &= ~2u;
  if ( a3 )
  {
    newPos = *(Vec *)byte_82693C;
    x = vec2.x;
    y = vec2.y;
    z = vec2.z;
  }
  else
  {
    newPos = *(Vec *)byte_826930;
    x = 0.0;
    y = 1.5007963;
    z = 0.0;
  }
  newAng.z = z;
  newAng.y = y;
  newAng.x = x;
  obj->be_flag_4 |= 0x20u;
  SceEventStart(0);
  SndStrReq(1, 0xE5, 0x80000003, 0, 0, 0.0);
  ((void (__thiscall *)(cPlayer *, int, int, int))player->setRightHand)(player, 1, a1, a2);
  cPlWep::setTrans(player->Wep_7D8, 0, 0);
  PlSetHand(1u, 0);
  SceSleep(1u);
  SubCharCtrl(SCC_AUX_MOT, 0);
  if ( pSUB )
    pSUB->beginEvent(pSUB, 0);
  player2 = pPL;
  cModel::setPos(pPL, &newPos);
  cModel::setAng(player2, &newAng);
  if ( pSUB )
  {
    partner = pSUB;
    cModel::setPos(pSUB, &newPos);
    cModel::setAng(partner, &newAng);
  }
  cModel::setPos(obj, &newPos);
  cModel::setAng(obj, &newAng);
  pPL->setNoSuspend(pPL, 1);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 1);
  MotionSetCore(
    pPL,
    &pPL->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  if ( pSUB )
    MotionSetCore(
      pSUB,
      &pSUB->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
  cModel::motionSet(obj, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  SceSleep(0x14u);
  SndCall(6u, 3u, &pPL->pos_94, 0, 0, 0);
  SndCall(6u, 4u, &pPL->pos_94, 0, 0, 0);
  game = pG;
  v23 = 20.0;
  for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
  {
    i2 = i;
    if ( i2 >= 140.0 )
      break;
    if ( game->subCostume_4FCB == 2 )
    {
      partner2 = pSUB;
      v15 = v23;
      if ( pSUB )
      {
        v24 = game->deltaTime_70 + 108.0;
        if ( v24 <= v15 )
        {
          v16 = v23;
        }
        else
        {
          v16 = v23;
          deltaTime = 108.0 - game->deltaTime_70;
          if ( deltaTime < (double)v23 )
          {
            SndCall(8u, 0x4Bu, &pSUB->pos_94, pSUB->id_100, 0, 0);
            game = pG;
            partner2 = pSUB;
            v16 = v23;
          }
        }
        v26 = game->deltaTime_70 + 145.0;
        if ( v26 <= v16 || (deltaTime2 = 145.0 - game->deltaTime_70, deltaTime2 >= v16) )
        {
          v23 = v16 + game->deltaTime_70;
        }
        else
        {
          SndCall(8u, 0x43u, &partner2->pos_94, partner2->id_100, 0, 0);
          v23 = v23 + pG->deltaTime_70;
        }
      }
      else
      {
        v23 = v15 + game->deltaTime_70;
      }
    }
    SceSleep(1u);
    game = pG;
  }
  pPL->setNoSuspend(pPL, 0);
  if ( pSUB )
  {
    pSUB->setNoSuspend(pSUB, 0);
    pSUB->endEvent(pSUB, 0);
  }
  cObjMgr::destroy(&ObjMgr, obj);
  scrObj2 = SmdGetObjPtr(0x18);
  scrObj2->be_flag_4 |= 2u;
  scrObj3 = SmdGetObjPtr(0x19);
  scrObj3->be_flag_4 |= 2u;
  SceEventEnd(0);
  PlSetHand(0, 0);
  player->setRightHand(player, 1);
  cPlWep::setTrans(player->Wep_7D8, 1, 0);
  if ( a3 )
  {
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = -6314.0;
    cModel::setPos(pPL, &vec2);
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    cModel::setAng(pPL, &vec2);
    if ( pSUB )
    {
      vec2.x = -593.0;
      vec2.y = 0.0;
      vec2.z = -7130.0;
      cModel::setPos(pSUB, &vec2);
      v19 = 0.0;
      vec2.x = 0.0;
      v20 = 0.30000001;
      goto LABEL_35;
    }
  }
  else
  {
    vec2.x = -78700.0;
    vec2.y = 0.0;
    vec2.z = -351315.0;
    cModel::setPos(pPL, &vec2);
    vec2.x = 0.0;
    vec2.y = 3.02;
    vec2.z = 0.0;
    cModel::setAng(pPL, &vec2);
    if ( pSUB )
    {
      vec2.x = -79287.0;
      vec2.y = 0.0;
      vec2.z = -351366.0;
      cModel::setPos(pSUB, &vec2);
      v19 = 0.0;
      vec2.x = 0.0;
      v20 = -3.02;
LABEL_35:
      vec2.y = v20;
      vec2.z = v19;
      cModel::setAng(pSUB, &vec2);
    }
  }
  SubCharCtrl(SCC_CHASE, 1u);
}
// 474140: could not find valid save-restore pair for edi
// 474140: could not find valid save-restore pair for esi

//======================================================================
// r219_openShelf
// FO: 0x00472B10 | RVA: 0x00473710 | VA: 0x00873710 | address: VERIFIED
// 1.1.0 FO: 0x00473D80 | RVA: 0x00474980 | VA: 0x00874980 | code: same
// address taken by: R219Init
//======================================================================
void r219_openShelf()
{
  cObjScr *ObjPtr;
  cModel *model;
  cParts *childParts;

  OpenBoxMain(OpenBoxFall, 0, 0x15, 0x17, 0xFFFFFFFF, 0xFFFFFFFF);
  ObjPtr = SmdGetObjPtr(0x17);
  model = ObjPtr;
  if ( ObjPtr )
  {
    childParts = ObjPtr->childParts_F4;
    ObjPtr->pos_94.x = -85522.0;
    ObjPtr->pos_94.y = 45.0;
    ObjPtr->pos_94.z = -353737.0;
    ObjPtr->ang_A0.x = 1.28598;
    ObjPtr->ang_A0.y = -0.071999997;
    ObjPtr->ang_A0.z = 1.57173;
    childParts->ang_A0.x = 0.0;
    ObjPtr->childParts_F4->ang_A0.y = 0.0;
    ObjPtr->childParts_F4->ang_A0.z = 0.0;
    cModel::setPos(ObjPtr, &ObjPtr->pos_94);
    cModel::setAng(model, &model->ang_A0);
  }
  SmdSetTrans(0x2D, 0);
}

//======================================================================
// r219_openedShelf
// FO: 0x00472B20 | RVA: 0x00473720 | VA: 0x00873720 | address: VERIFIED
// 1.1.0 FO: 0x00473D90 | RVA: 0x00474990 | VA: 0x00874990 | code: same
// address taken by: R219Init
//======================================================================
void r219_openedShelf()
{
  cObjScr *ObjPtr;
  cModel *model;
  cParts *childParts;

  OpenBoxMain(OpenBoxFall, 1, 0x15, 0x17, 0xFFFFFFFF, 0xFFFFFFFF);
  ObjPtr = SmdGetObjPtr(0x17);
  model = ObjPtr;
  if ( ObjPtr )
  {
    childParts = ObjPtr->childParts_F4;
    ObjPtr->pos_94.x = -85522.0;
    ObjPtr->pos_94.y = 45.0;
    ObjPtr->pos_94.z = -353737.0;
    ObjPtr->ang_A0.x = 1.28598;
    ObjPtr->ang_A0.y = -0.071999997;
    ObjPtr->ang_A0.z = 1.57173;
    childParts->ang_A0.x = 0.0;
    ObjPtr->childParts_F4->ang_A0.y = 0.0;
    ObjPtr->childParts_F4->ang_A0.z = 0.0;
    cModel::setPos(ObjPtr, &ObjPtr->pos_94);
    cModel::setAng(model, &model->ang_A0);
  }
  SmdSetTrans(0x2D, 0);
}

//======================================================================
// R219Init
// FO: 0x00472B30 | RVA: 0x00473730 | VA: 0x00873730 | address: VERIFIED
// 1.1.0 FO: 0x00473DA0 | RVA: 0x004749A0 | VA: 0x008749A0 | code: same
// address taken by: prologSt2
//======================================================================
void R219Init()
{
  GLOBAL_WK *game;
  WORD prevRoomId;

  pG->Flags_SYSTEM_0_54 &= ~SYS_SCISSOR_ON;
  g_R219_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  SmdGetObjPtr(0x27)->Shader_type_136 = 2;
  SmdGetObjPtr(0x27)->Refract_pow_137 = 0x10;
  SmdGetObjPtr(0x27)->Refract_ratio_138 = 0x40;
  pPL->ot_type_12F = 1;
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R219_toroko_go, 0, 1u);
  SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, R219_toroko_go, (void *)1, 1u);
  game = pG;
  if ( pG->prevRoomId_4FB0 != ROOM_R219 )
    goto LABEL_7;
  if ( pG->Part_4FAE == 1 )
  {
    SceExec(0x14u, R219_toroko_ret, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    if ( pG->Part_4FAE != 2 )
      goto LABEL_7;
    SceExec(0x14u, R219_toroko_ret, (void *)1, 0, SCE_PRIO_2, 0);
  }
  game = pG;
LABEL_7:
  prevRoomId = game->prevRoomId_4FB0;
  if ( prevRoomId == ROOM_R219 && game->Part_4FAE == 2 || prevRoomId == ROOM_R201 )
    SndRoomBgmStart(0, 0);
  SceSetItemEvent(4, 0x84, 1u, 3, r219_openShelf, r219_openedShelf, 0, 0);
  SceAtPtr(4u)->act_type_4A = ACT_CHECK;
}
// 474A4E: conditional instruction was optimized away because ax.2==219

//======================================================================
// dynInit_flt_87CDB8_plusPi_700440
// FO: 0x006FF840 | RVA: 0x00700440 | VA: 0x00B00440 | address: VERIFIED
// 1.1.0 FO: 0x00700B90 | RVA: 0x00701790 | VA: 0x00B01790 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CDB8_plusPi_700440()
{
  flt_87CDB8 = flt_826950 + 3.141592741012573;
}

