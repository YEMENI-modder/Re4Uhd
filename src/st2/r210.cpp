// st2/r210.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x004A4AD0 .. 0x006FFBB0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_827574 = 0.039999999; // weak | EXE VA 0x00C23D0C (1.1.0: 0x00C27574) VERIFIED
float flt_827578 = -17345.0; // weak | EXE VA 0x00C23D10 (1.1.0: 0x00C27578) VERIFIED
int dword_82757C = -963552169; // weak | EXE VA 0x00C23D14 (1.1.0: 0x00C2757C) VERIFIED
int dword_827580 = -989233152; // weak | EXE VA 0x00C23D18 (1.1.0: 0x00C27580) VERIFIED
int dword_827584 = -970715136; // weak | EXE VA 0x00C23D1C (1.1.0: 0x00C27584) VERIFIED
int dword_827588 = -949225945; // weak | EXE VA 0x00C23D20 (1.1.0: 0x00C27588) VERIFIED
int dword_82758C = -989233152; // weak | EXE VA 0x00C23D24 (1.1.0: 0x00C2758C) VERIFIED
int dword_827590 = 1215218938; // weak | EXE VA 0x00C23D28 (1.1.0: 0x00C27590) VERIFIED
int dword_827598 = -954892300; // weak | EXE VA 0x00C23D30 (1.1.0: 0x00C27598) VERIFIED
int dword_82759C = -989233152; // weak | EXE VA 0x00C23D34 (1.1.0: 0x00C2759C) VERIFIED
int dword_8275A0 = -970654362; // weak | EXE VA 0x00C23D38 (1.1.0: 0x00C275A0) VERIFIED
int dword_8275A4 = -946090507; // weak | EXE VA 0x00C23D3C (1.1.0: 0x00C275A4) VERIFIED
int dword_8275A8 = -989233152; // weak | EXE VA 0x00C23D40 (1.1.0: 0x00C275A8) VERIFIED
int dword_8275AC = 1215215144; // weak | EXE VA 0x00C23D44 (1.1.0: 0x00C275AC) VERIFIED
float flt_8275B4 = -0.039999999; // weak | EXE VA 0x00C23D4C (1.1.0: 0x00C275B4) VERIFIED
float flt_8275B8 = -32012.0; // weak | EXE VA 0x00C23D50 (1.1.0: 0x00C275B8) VERIFIED
float flt_8275BC = -32012.0; // weak | EXE VA 0x00C23D54 (1.1.0: 0x00C275BC) VERIFIED
float flt_8275C4 = 1.5707964; // weak | EXE VA 0x00C23D5C (1.1.0: 0x00C275C4) VERIFIED
int g_R210_work; // weak | EXE VA 0x00C7975C (1.1.0: 0x00C7CFDC) VERIFIED
uint32_t dword_87CFE0; // idb | EXE VA 0x00C79760 (1.1.0: 0x00C7CFE0) VERIFIED
float flt_87CFE4; // weak | EXE VA 0x00C79764 (1.1.0: 0x00C7CFE4) VERIFIED

//======================================================================
// asl_wait
// FO: 0x004A4AD0 | RVA: 0x004A56D0 | VA: 0x008A56D0 | address: VERIFIED
// 1.1.0 FO: 0x004A5D40 | RVA: 0x004A6940 | VA: 0x008A6940 | code: same
// address taken by: R210Init
//======================================================================
void asl_wait()
{
  SubCharCtrl(SCC_STOP, 0);
  SceAtSetEnable(0xAu, 1);
  SceAtSetEnable(9u, 0);
}

//======================================================================
// asl_chase
// FO: 0x004A4B00 | RVA: 0x004A5700 | VA: 0x008A5700 | address: VERIFIED
// 1.1.0 FO: 0x004A5D70 | RVA: 0x004A6970 | VA: 0x008A6970 | code: same
// address taken by: R210Init
//======================================================================
void asl_chase()
{
  SubCharCtrl(SCC_CHASE, 0);
  SceAtSetEnable(0xAu, 0);
  SceAtSetEnable(9u, 1);
}

//======================================================================
// R210Main
// FO: 0x004A4B30 | RVA: 0x004A5730 | VA: 0x008A5730 | address: VERIFIED
// 1.1.0 FO: 0x004A5DA0 | RVA: 0x004A69A0 | VA: 0x008A69A0 | code: same
// address taken by: prologSt2
//======================================================================
void R210Main()
{
  if ( pPL->pos_94.z < -20000.0 )
  {
    SubCharCtrl(SCC_STOP, 0);
    pG->Flags_SCENARIO_0_52CC[0] |= SCF_NO_ASHLEY_DIST_CK;
  }
}

//======================================================================
// r222_DummyDoorProc
// FO: 0x004A4B80 | RVA: 0x004A5780 | VA: 0x008A5780 | address: VERIFIED
// 1.1.0 FO: 0x004A5DF0 | RVA: 0x004A69F0 | VA: 0x008A69F0 | code: same
// address taken by: R210Init
//======================================================================
void r222_DummyDoorProc()
{
  if ( pSUB )
  {
    cEmMgr::destroy(&EmMgr, pSUB);
    pG->Flags_STATUS_3_5028[0] &= ~STA_SUB_ASHLEY;
  }
  SceAtDataReset(0);
  SceAtExecute(0);
}

//======================================================================
// r222_dai_set
// FO: 0x004A4BD0 | RVA: 0x004A57D0 | VA: 0x008A57D0 | address: VERIFIED
// 1.1.0 FO: 0x004A5E40 | RVA: 0x004A6A40 | VA: 0x008A6A40 | code: same
// address taken by: R210Init
// call: __stdcall
//======================================================================
void r222_dai_set()
{
  SceAtSetEnable(5u, 1);
  SceAtSetEnable(6u, 1);
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    pG->Flags_SCENARIO_0_52CC[0] &= ~SCF_NO_ASHLEY_DIST_CK;
  }
}

//======================================================================
// funcAshley2_0
// FO: 0x004A4C20 | RVA: 0x004A5820 | VA: 0x008A5820 | address: VERIFIED
// 1.1.0 FO: 0x004A5E90 | RVA: 0x004A6A90 | VA: 0x008A6A90 | code: same
// GameCube name: funcAshley2
// address taken by: r222_dai_go
//======================================================================
void funcAshley2_0(cSubChar *partner)
{
  uint32_t *pRoom;

  if ( !partner->r_no_2_FE )
  {
    pSUB->atari_2B4.m_flag_1A &= 0xFCFFu;
    pRoom = pG->pRoom_40;
    if ( pG->subCostume_4FCB == 2 )
      cModel::motionSet(partner, (uint16_t *)((char *)pRoom + pRoom[0x28]), 0, 0x2Du, (MOTION_FLAGS_mb)1u, 0);
    else
      cModel::motionSet(partner, (uint16_t *)((char *)pRoom + pRoom[0x27]), 0x2Du, 0x2Du, (MOTION_FLAGS_mb)1u, 0);
    partner->Motion_1D8.Seq_speed_C0 = 0.2;
    partner->r_no_2_FE = 1;
  }
  if ( cModel::motionMove(partner) )
  {
    *(uint32_t *)&partner->r_no_0_FC = 0;
    partner->Motion_1D8.Seq_speed_C0 = 1.0;
    pSUB->atari_2B4.m_flag_1A |= 0x300u;
    SubCharCtrl(SCC_CHASE, 0);
  }
}

//======================================================================
// r222_dai_ret
// FO: 0x004A4CF0 | RVA: 0x004A58F0 | VA: 0x008A58F0 | address: VERIFIED
// 1.1.0 FO: 0x004A5F60 | RVA: 0x004A6B60 | VA: 0x008A6B60 | code: same
// address taken by: R210Init
//======================================================================
void r222_dai_ret()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  GLOBAL_WK *game;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  float deltaTime;
  float deltaTime2;
  Vec newPos;

  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  deltaTime2 = 0.0;
  SceEventStart(0);
  pPL->setNoSuspend(pPL, 1);
  if ( pSUB )
  {
    pSUB->setNoSuspend(pSUB, 1);
    pSUB->atari_2B4.m_flag_1A |= 0x300u;
    SubCharCtrl(SCC_STOP, 0);
    pG->Flags_SCENARIO_0_52CC[0] |= SCF_NO_ASHLEY_DIST_CK;
  }
  SceAtSetEnable(5u, 0);
  SceAtSetEnable(6u, 0);
  ObjPtr = SmdGetObjPtr(0x20);
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj = SmdGetObjPtr(0x21);
  scrObj->be_flag_4 |= 0x20u;
  CameraControl::CutCall(&CamCtrl, 2);
  scrObj2 = SmdGetObjPtr(0x21);
  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = -31958.0;
  dword_87CFE0 = SndCall(6u, 1u, &scrObj2->pos_94, 0, 0x80000000, 0);
  cModel::setPos(pPL, &newPos);
  while ( flt_827578 > (double)SmdGetObjPtr(0x21)->pos_94.z )
  {
    deltaTime2 = deltaTime2 + (flt_827574 - deltaTime2) * 0.1000000014901161 * pG->deltaTime_70;
    scrObj3 = SmdGetObjPtr(0x20);
    game = pG;
    scrObj3->ang_A0.x = deltaTime2 * pG->deltaTime_70 + scrObj3->ang_A0.x;
    deltaTime = deltaTime2 * 2244.0 * game->deltaTime_70;
    scrObj4 = SmdGetObjPtr(0x21);
    scrObj4->pos_94.z = scrObj4->pos_94.z + deltaTime;
    scrObj5 = SmdGetObjPtr(0x20);
    scrObj5->pos_94.z = deltaTime + scrObj5->pos_94.z;
    pPL->pos_94.z = deltaTime + pPL->pos_94.z;
    SceSleep(1u);
  }
  SndStop(dword_87CFE0, 0);
  scrObj6 = SmdGetObjPtr(0x21);
  SndCall(6u, 2u, &scrObj6->pos_94, 0, 0, 0);
  pPL->setNoSuspend(pPL, 0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// toroko_go
// FO: 0x004A4FD0 | RVA: 0x004A5BD0 | VA: 0x008A5BD0 | address: VERIFIED
// 1.1.0 FO: 0x004A6240 | RVA: 0x004A6E40 | VA: 0x008A6E40 | code: changed
// 1.0.6 code: src_106/st2/r210.cpp
// address taken by: R210Init
// call: void __usercall toroko_go(int a1@<esi>, int a2)
//======================================================================
void toroko_go(int a1, int a2)
{
  cPlayer *player;
  cObj *obj;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  int v6;
  int v7;
  int v8;
  cPlayer *player2;
  cSubChar *partner;
  double v11;
  GLOBAL_WK *game;
  cSubChar *partner2;
  double e_col2;
  double e_col3;
  cPlayer *player3;
  float v18;
  float e_col;
  float v20;
  float deltaTime;
  float v22;
  float deltaTime2;
  float v24;
  float deltaTime3;
  float v26;
  float deltaTime4;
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
    ObjPtr = SmdGetObjPtr(0x1E);
    ObjPtr->be_flag_4 &= ~2u;
    scrObj = SmdGetObjPtr(0x1F);
    scrObj->be_flag_4 &= ~2u;
    if ( a2 )
    {
      v6 = dword_827588;
      v7 = dword_82758C;
      v8 = dword_827590;
    }
    else
    {
      v6 = dword_82757C;
      v7 = dword_827580;
      v8 = dword_827584;
    }
    LODWORD(newPos.z) = v8;
    LODWORD(newPos.y) = v7;
    LODWORD(newPos.x) = v6;
    obj->be_flag_4 |= 0x20u;
    SndStrReq(1, 0xE4, 0x80000003, 0, 0, 0.0);
    SceEventStart(0);
    ((void (__thiscall *)(cPlayer *, int, int))player->setRightHand)(player, 1, a1);
    cPlWep::setTrans(player->Wep_7D8, 0, 0);
    PlSetHand(1u, 0);
    SubCharCtrl(SCC_AUX_MOT, 0);
    player2 = pPL;
    cModel::setPos(pPL, &newPos);
    cModel::setAng(player2, &vecZero);
    if ( pSUB )
    {
      partner = pSUB;
      cModel::setPos(pSUB, &newPos);
      cModel::setAng(partner, &vecZero);
    }
    cModel::setPos(obj, &newPos);
    cModel::setAng(obj, &vecZero);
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
    v11 = 0.0;
    game = pG;
    e_col = 0.0;
    while ( 1 )
    {
      v18 = v11;
      if ( v18 >= 115.0 )
        break;
      if ( game->subCostume_4FCB == 2 )
      {
        partner2 = pSUB;
        e_col2 = e_col;
        if ( pSUB )
        {
          v20 = game->deltaTime_70 + 1.0;
          if ( v20 <= e_col2 )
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
          v22 = game->deltaTime_70 + 15.0;
          if ( v22 > e_col3 )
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
          v24 = game->deltaTime_70 + 30.0;
          if ( v24 > e_col3 )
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
          v26 = game->deltaTime_70 + 60.0;
          if ( v26 <= e_col3 || (deltaTime4 = 60.0 - game->deltaTime_70, deltaTime4 >= e_col3) )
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
      v11 = pG->deltaTime_70 + v18;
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
      SceAtDataReset(4u);
      SceAtExecute(4u);
    }
    else
    {
      SceAtDataReset(3u);
      SceAtExecute(3u);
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
// 4A6E40: could not find valid save-restore pair for esi

//======================================================================
// toroko_ret
// FO: 0x004A5610 | RVA: 0x004A6210 | VA: 0x008A6210 | address: VERIFIED
// 1.1.0 FO: 0x004A6880 | RVA: 0x004A7480 | VA: 0x008A7480 | code: changed
// 1.0.6 code: src_106/st2/r210.cpp
// address taken by: R210Init
// call: void __usercall toroko_ret(int a1@<edi>, int a2@<esi>, void *a3)
//======================================================================
void toroko_ret(int a1, int a2, void *a3)
{
  cPlayer *player;
  cObj *obj;
  cObj *pObj2;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  int v8;
  int v9;
  int v10;
  cPlayer *player2;
  cSubChar *partner;
  GLOBAL_WK *game;
  double i;
  cSubChar *partner2;
  double v16;
  double v17;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  double v20;
  double v21;
  float i2;
  float v24;
  float v25;
  float deltaTime;
  float v27;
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
  newAng.x = 0.0;
  pObj2 = obj;
  newAng.y = -0.07;
  newAng.z = 0.0;
  ObjPtr = SmdGetObjPtr(0x1E);
  ObjPtr->be_flag_4 &= ~2u;
  scrObj = SmdGetObjPtr(0x1F);
  scrObj->be_flag_4 &= ~2u;
  if ( a3 )
  {
    v8 = dword_8275A4;
    v9 = dword_8275A8;
    v10 = dword_8275AC;
  }
  else
  {
    v8 = dword_827598;
    v9 = dword_82759C;
    v10 = dword_8275A0;
  }
  LODWORD(newPos.z) = v10;
  LODWORD(newPos.y) = v9;
  LODWORD(newPos.x) = v8;
  pObj2->be_flag_4 |= 0x20u;
  SceEventStart(0);
  SndStrReq(1, 0xE5, 0x80000003, 0, 0, 0.0);
  ((void (__thiscall *)(cPlayer *, int, int, int))player->setRightHand)(player, 1, a1, a2);
  cPlWep::setTrans(player->Wep_7D8, 0, 0);
  PlSetHand(1u, 0);
  SceSleep(1u);
  SubCharCtrl(SCC_AUX_MOT, 0);
  player2 = pPL;
  cModel::setPos(pPL, &newPos);
  cModel::setAng(player2, &newAng);
  if ( pSUB )
  {
    partner = pSUB;
    cModel::setPos(pSUB, &newPos);
    cModel::setAng(partner, &newAng);
  }
  cModel::setPos(pObj2, &newPos);
  cModel::setAng(pObj2, &newAng);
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
  cModel::motionSet(pObj2, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  SceSleep(0x14u);
  SndCall(6u, 3u, &pPL->pos_94, 0, 0, 0);
  SndCall(6u, 4u, &pPL->pos_94, 0, 0, 0);
  game = pG;
  v24 = 20.0;
  for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
  {
    i2 = i;
    if ( i2 >= 140.0 )
      break;
    if ( game->subCostume_4FCB == 2 )
    {
      partner2 = pSUB;
      v16 = v24;
      if ( pSUB )
      {
        v25 = game->deltaTime_70 + 108.0;
        if ( v25 <= v16 )
        {
          v17 = v24;
        }
        else
        {
          v17 = v24;
          deltaTime = 108.0 - game->deltaTime_70;
          if ( deltaTime < (double)v24 )
          {
            SndCall(8u, 0x4Bu, &pSUB->pos_94, pSUB->id_100, 0, 0);
            game = pG;
            partner2 = pSUB;
            v17 = v24;
          }
        }
        v27 = game->deltaTime_70 + 145.0;
        if ( v27 <= v17 || (deltaTime2 = 145.0 - game->deltaTime_70, deltaTime2 >= v17) )
        {
          v24 = v17 + game->deltaTime_70;
        }
        else
        {
          SndCall(8u, 0x43u, &partner2->pos_94, partner2->id_100, 0, 0);
          v24 = v24 + pG->deltaTime_70;
        }
      }
      else
      {
        v24 = v16 + game->deltaTime_70;
      }
    }
    SceSleep(1u);
    game = pG;
  }
  pPL->setNoSuspend(pPL, 0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
  SubCharCtrl(SCC_CHASE, 1u);
  cObjMgr::destroy(&ObjMgr, pObj2);
  scrObj2 = SmdGetObjPtr(0x1E);
  scrObj2->be_flag_4 |= 2u;
  scrObj3 = SmdGetObjPtr(0x1F);
  scrObj3->be_flag_4 |= 2u;
  SceEventEnd(0);
  PlSetHand(0, 0);
  player->setRightHand(player, 1);
  cPlWep::setTrans(player->Wep_7D8, 1, 0);
  if ( a3 )
  {
    vec2.x = -61000.0;
    vec2.y = -2000.0;
    vec2.z = 246652.0;
    cModel::setPos(pPL, &vec2);
    vec2.x = 0.0;
    vec2.y = 1.67;
    vec2.z = 0.0;
    cModel::setAng(pPL, &vec2);
    if ( !pSUB )
      return;
    vec2.x = -61850.0;
    vec2.y = -2000.0;
    vec2.z = 247150.0;
    cModel::setPos(pSUB, &vec2);
    v20 = 0.0;
    vec2.x = 0.0;
    v21 = 1.83;
  }
  else
  {
    vec2.x = -19403.0;
    vec2.y = -2000.0;
    vec2.z = -8345.0;
    cModel::setPos(pPL, &vec2);
    vec2.x = 0.0;
    vec2.y = 1.7;
    vec2.z = 0.0;
    cModel::setAng(pPL, &vec2);
    if ( !pSUB )
      return;
    vec2.x = -19697.0;
    vec2.y = -2000.0;
    vec2.z = -7950.0;
    cModel::setPos(pSUB, &vec2);
    v20 = 0.0;
    vec2.x = 0.0;
    v21 = 1.75;
  }
  vec2.y = v21;
  vec2.z = v20;
  cModel::setAng(pSUB, &vec2);
}
// 4A7480: could not find valid save-restore pair for edi
// 4A7480: could not find valid save-restore pair for esi

//======================================================================
// plemRide
// FO: 0x004A5D10 | RVA: 0x004A6910 | VA: 0x008A6910 | address: VERIFIED
// 1.1.0 FO: 0x004A6F80 | RVA: 0x004A7B80 | VA: 0x008A7B80 | code: same
// address taken by: r222_dai_go
//======================================================================
void plemRide(cPlayer *pEm)
{
  if ( pEm->r_no_2_FE )
  {
    if ( pEm->r_no_2_FE != 1 )
      return;
  }
  else
  {
    pPL->setNoSuspend(pPL, 1);
    MotionSetCore(
      pPL,
      &pPL->Motion_1D8,
      *((uint16_t **)pEm->m_MotTbl_46C + 0xB),
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    ++pEm->r_no_2_FE;
    pEm->r_no_3_FF = 0;
  }
  ++pEm->r_no_3_FF;
  if ( MotionMove(pEm, 0) )
    EndPlDamage();
}

//======================================================================
// r222_dai_go
// FO: 0x004A5DC0 | RVA: 0x004A69C0 | VA: 0x008A69C0 | address: VERIFIED
// 1.1.0 FO: 0x004A7030 | RVA: 0x004A7C30 | VA: 0x008A7C30 | code: same
// address taken by: R210Init
//======================================================================
void r222_dai_go()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  uint32_t sndCallRet;
  cObjScr *scrObj3;
  GLOBAL_WK *game;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  float deltaTime;
  float deltaTime2;
  Vec newPos;

  deltaTime2 = 0.0;
  SceEventStart(0);
  pPL->setNoSuspend(pPL, 1);
  if ( pSUB )
  {
    pSUB->setNoSuspend(pSUB, 1);
    pSUB->atari_2B4.m_flag_1A |= 0x300u;
    SubCharCtrl(SCC_STOP, 0);
    pG->Flags_SCENARIO_0_52CC[0] |= SCF_NO_ASHLEY_DIST_CK;
  }
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R213_ASHLEY_LOST) == 0 && CheckDoorJumpWithAshley() )
  {
    CameraControl::CutCall(&CamCtrl, 5);
    SetPlDamage(0, plemRide);
    pPL->setNoSuspend(pPL, 1);
    newPos.x = -154.0;
    newPos.y = 0.0;
    newPos.z = -17194.0;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = 3.1415927;
    newPos.z = 0.0;
    cModel::setAng(pPL, &newPos);
    if ( pSUB )
    {
      newPos.x = -549.0;
      newPos.y = 0.0;
      newPos.z = -14489.0;
      cModel::setPos(pSUB, &newPos);
      newPos.x = 0.0;
      newPos.y = 2.72;
      newPos.z = 0.0;
      cModel::setAng(pSUB, &newPos);
    }
    SetSubAux(funcAshley2_0, 0);
    SceSleep(0xAu);
    SndCall(6u, 5u, &pPL->pos_94, 0, 0, 0);
    SceSleep(0x2Du);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    pSUB->Motion_1D8.Seq_speed_C0 = 1.0;
  }
  newPos.x = -154.0;
  newPos.y = 0.0;
  newPos.z = -17194.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 3.1415927;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
  SceAtSetEnable(5u, 0);
  SceAtSetEnable(6u, 0);
  ObjPtr = SmdGetObjPtr(0x20);
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj = SmdGetObjPtr(0x21);
  scrObj->be_flag_4 |= 0x20u;
  CameraControl::CutCall(&CamCtrl, 1);
  scrObj2 = SmdGetObjPtr(0x21);
  sndCallRet = SndCall(6u, 1u, &scrObj2->pos_94, 0, 0x80000000, 0);
  newPos.x = 0.0;
  newPos.y = 0.0;
  dword_87CFE0 = sndCallRet;
  newPos.z = -17270.0;
  cModel::setPos(pPL, &newPos);
  while ( flt_8275B8 < (double)SmdGetObjPtr(0x21)->pos_94.z )
  {
    deltaTime2 = deltaTime2 + (flt_8275B4 - deltaTime2) * 0.1000000014901161 * pG->deltaTime_70;
    scrObj3 = SmdGetObjPtr(0x20);
    game = pG;
    scrObj3->ang_A0.x = deltaTime2 * pG->deltaTime_70 + scrObj3->ang_A0.x;
    deltaTime = deltaTime2 * 2244.0 * game->deltaTime_70;
    scrObj4 = SmdGetObjPtr(0x21);
    scrObj4->pos_94.z = scrObj4->pos_94.z + deltaTime;
    scrObj5 = SmdGetObjPtr(0x20);
    scrObj5->pos_94.z = deltaTime + scrObj5->pos_94.z;
    pPL->pos_94.z = deltaTime + pPL->pos_94.z;
    SceSleep(1u);
  }
  SndStop(dword_87CFE0, 0);
  scrObj6 = SmdGetObjPtr(0x21);
  SndCall(6u, 2u, &scrObj6->pos_94, 0, 0x80000000, 0);
  pPL->atari_2B4.m_flag_1A |= 0x300u;
  pPL->setNoSuspend(pPL, 0);
  if ( pSUB )
    pSUB->setNoSuspend(pSUB, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// R210Init
// FO: 0x004A62B0 | RVA: 0x004A6EB0 | VA: 0x008A6EB0 | address: VERIFIED
// 1.1.0 FO: 0x004A7520 | RVA: 0x004A8120 | VA: 0x008A8120 | code: same
// address taken by: prologSt2
//======================================================================
void R210Init()
{
  GLOBAL_WK *game;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  Vec newPos;

  g_R210_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  game = pG;
  if ( (pG->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) != 0 )
  {
    SubCharInit(1u, &pPL->pos_94, pPL->ang_A0.y);
    SubCharCtrl(SCC_CHASE, 0);
    pG->Flags_SCENARIO_0_52CC[0] &= ~SCF_NO_ASHLEY_DIST_CK;
    game = pG;
  }
  if ( (game->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) == 0 && game->prevRoomId_4FB0 == ROOM_R222 )
  {
    if ( (game->Flags_SCENARIO_1_52D0[0] & SCF_R213_ASHLEY_LOST) == 0 )
    {
      SubCharInit(1u, &pPL->pos_94, pPL->ang_A0.y);
      pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
      if ( pSUB )
      {
        newPos.x = 0.0;
        newPos.y = 0.0;
        newPos.z = -14875.0;
        cModel::setPos(pSUB, &newPos);
        newPos.x = 0.0;
        newPos.y = 3.1400001;
        newPos.z = 0.0;
        cModel::setAng(pSUB, &newPos);
        SubCharCtrl(SCC_STOP, 0);
      }
      pG->Flags_SCENARIO_0_52CC[0] |= SCF_NO_ASHLEY_DIST_CK;
    }
    ObjPtr = SmdGetObjPtr(0x20);
    ObjPtr->be_flag_4 |= 0x20u;
    scrObj = SmdGetObjPtr(0x21);
    scrObj->be_flag_4 |= 0x20u;
    SmdGetObjPtr(0x21)->pos_94.z = flt_8275BC;
    SmdGetObjPtr(0x20)->pos_94.z = flt_8275BC;
  }
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r222_DummyDoorProc, 0, 1u);
  SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, asl_wait, 0, 1u);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, asl_chase, 0, 1u);
  SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, toroko_go, 0, 1u);
  SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, toroko_go, (void *)1, 1u);
  if ( (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) == 0 && pG->prevRoomId_4FB0 == ROOM_R210 )
  {
    if ( pG->Part_4FAE == 1 )
    {
      SceExec(0x14u, toroko_ret, 0, 0, SCE_PRIO_2, 0);
    }
    else if ( pG->Part_4FAE == 2 )
    {
      SceExec(0x14u, toroko_ret, (void *)1, 0, SCE_PRIO_2, 0);
    }
  }
  if ( pSUB )
  {
    pSUB->atari_2B4.m_flag_1A &= ~0x1000u;
    pSUB->atari_2B4.m_flag_1A |= 0x2000u;
  }
  SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r222_dai_go, 0, 1u);
  SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r222_dai_ret, 0, 1u);
  SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r222_dai_set, 0, 1u);
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r222_dai_set, 0, 1u);
}
// 4A832B: conditional instruction was optimized away because cx.2==210

//======================================================================
// dynInit_flt_87CFE4_plusPi_7007B0
// FO: 0x006FFBB0 | RVA: 0x007007B0 | VA: 0x00B007B0 | address: VERIFIED
// 1.1.0 FO: 0x00700F00 | RVA: 0x00701B00 | VA: 0x00B01B00 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CFE4_plusPi_7007B0()
{
  flt_87CFE4 = flt_8275C4 + 3.141592741012573;
}

