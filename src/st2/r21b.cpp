// st2/r21b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x00446240 .. 0x006FF510

#include "bio4.h"

// ---- Globals used only by this file ----
R216_GanadoJumpDownWork_mb *off_825E64[7] = // EXE VA 0x00C225FC (1.1.0: 0x00C25E64) VERIFIED
{
  &stru_825CD8,
  &stru_825D08,
  &stru_825D38,
  &stru_825D80,
  &stru_825DBC,
  &stru_825DEC,
  &stru_825E28
};
float flt_825E84 = 1.5707964; // weak | EXE VA 0x00C2261C (1.1.0: 0x00C25E84) VERIFIED
R21B_WORK_mb *g_R21b_work; // EXE VA 0x00C78CBC (1.1.0: 0x00C7C53C) LIKELY
float flt_87C540; // weak | EXE VA 0x00C78CC0 (1.1.0: 0x00C7C540) VERIFIED

//======================================================================
// r21b_GanadoJumpDownCheck
// FO: 0x00446240 | RVA: 0x00446E40 | VA: 0x00846E40 | address: VERIFIED
// 1.1.0 FO: 0x004474B0 | RVA: 0x004480B0 | VA: 0x008480B0 | code: same
// address taken by: R21bInit, r21b_HalfWayGanadoSet
//======================================================================
void r21b_GanadoJumpDownCheck(uint32_t a1)
{
  R216_GanadoJumpDownWork_mb *r216GanadoJumpDownWork;
  uint32_t i;
  R216_GanadoJumpDownWork_mb *r216GanadoJumpDownWork2;
  uint32_t emWrap_no;
  char v5;
  R21B_WORK_mb *r21bWork;
  int emWrap_no2;
  int p_innerStruct;

  r216GanadoJumpDownWork = off_825E64[a1];
  for ( i = r216GanadoJumpDownWork->emWrap_no_0; i != 0xFFFFFFFF; ++r216GanadoJumpDownWork )
  {
    cEmWrap::setEm(&g_R21b_work->innerStruct_4[i].emWrap_0, r216GanadoJumpDownWork->em_no_4, 5, 0, 1, 0);
    i = r216GanadoJumpDownWork[1].emWrap_no_0;
  }
  do
  {
    r216GanadoJumpDownWork2 = off_825E64[a1];
    emWrap_no = r216GanadoJumpDownWork2->emWrap_no_0;
    v5 = 0;
    if ( r216GanadoJumpDownWork2->emWrap_no_0 != 0xFFFFFFFF )
    {
      r21bWork = g_R21b_work;
      do
      {
        emWrap_no2 = emWrap_no;
        p_innerStruct = (int)&r21bWork->innerStruct_4[emWrap_no2];
        if ( !r21bWork->innerStruct_4[emWrap_no2].field_C )
        {
          if ( (double)r216GanadoJumpDownWork2->motion_frame_no_8 > r21bWork->objTrolleyPtr_0->Motion_1D8.Seq_frame_B8 )
          {
            v5 = 1;
          }
          else
          {
            cEmWrap::setFlag((cEmWrap *)p_innerStruct, 1);
            r21bWork = g_R21b_work;
            *(uint8_t *)(p_innerStruct + 0xC) = 1;
          }
        }
        emWrap_no = r216GanadoJumpDownWork2[1].emWrap_no_0;
        ++r216GanadoJumpDownWork2;
      }
      while ( emWrap_no != 0xFFFFFFFF );
    }
    SceSleep(1u);
  }
  while ( v5 );
  if ( a1 - 1 <= 4 && a1 != 3 )
    SceExec(0x14u, r21b_GanadoJumpDownCheck, (void *)(a1 + 1), 0, SCE_PRIO_2, 0);
}

//======================================================================
// r21b_HalfWayGanadoSet
// FO: 0x00446380 | RVA: 0x00446F80 | VA: 0x00846F80 | address: VERIFIED
// 1.1.0 FO: 0x004475F0 | RVA: 0x004481F0 | VA: 0x008481F0 | code: same
// address taken by: r21b_HalfWaySwitchMoveEndProc
//======================================================================
void r21b_HalfWayGanadoSet()
{
  cObjTrolley *objTrolleyPtr;
  cEm *ObjPtr;
  uint32_t v2;
  int *i;
  int v4;
  int v5;
  int v6;
  uint32_t v7;
  Vec pPos;
  uint32_t v9[21];

  pPos.x = 0.0;
  pPos.y = 0.0;
  v9[0x12] = 0xFFFFFFFF;
  v9[0x13] = 0xFFFFFFFF;
  pPos.z = 0.0;
  objTrolleyPtr = g_R21b_work->objTrolleyPtr_0;
  v9[0] = 0x16;
  v9[1] = 0x36;
  v9[2] = 0;
  v9[3] = 0x17;
  v9[4] = 0x37;
  v9[5] = 0;
  v9[6] = 0x18;
  v9[7] = 0x38;
  v9[8] = 0;
  v9[9] = 0x19;
  v9[0xA] = 0x39;
  v9[0xB] = 0;
  v9[0xC] = 0x1A;
  v9[0xD] = 0x3A;
  v9[0xE] = 0;
  v9[0xF] = 0x1B;
  v9[0x10] = 0x3B;
  v9[0x11] = 0;
  v9[0x14] = 0;
  v7 = 0;
  if ( !cObjTrolley::ckStop(objTrolleyPtr) )
  {
    do
      SceSleep(1u);
    while ( !cObjTrolley::ckStop(g_R21b_work->objTrolleyPtr_0) );
  }
  g_R21b_work->emHitPtr_208 = SetEmHit(
                                (uint32_t)pG->pCore_48 + pG->pCore_48[8],
                                (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                                &pPos,
                                0,
                                1u);
  ObjPtr = (cEm *)SmdGetObjPtr(0xC9);
  cEmHit::setParent(g_R21b_work->emHitPtr_208, ObjPtr, 0, 0);
  YarareInit(g_R21b_work->emHitPtr_208, 0.0, 0.0, 0.0, 400.0, 0.0, 0, 1u);
  v2 = pG->languageId_4FA3 != 0 ? 0xC : 6;
  while ( cObjTrolley::ckStop(g_R21b_work->objTrolleyPtr_0) )
  {
    if ( v7 <= v2 && SceCountEmAlive(0x10, 0x20) < 6 )
    {
      for ( i = v9; *i != 0xFFFFFFFF; i += 3 )
      {
        if ( i[2] )
        {
          LOBYTE(v5) = cEmWrap::ckResetEnable(&g_R21b_work->innerStruct_4[*i].emWrap_0);
          if ( v5 )
          {
            v6 = *i;
            cEmWrap::setReset_0(&g_R21b_work->innerStruct_4[v6].emWrap_0);
            cEmWrap::setFlag(&g_R21b_work->innerStruct_4[v6].emWrap_0, 1);
            ++v7;
            break;
          }
        }
        else if ( (Rnd() & 1) != 0 )
        {
          v4 = *i;
          cEmWrap::setEm(&g_R21b_work->innerStruct_4[*i].emWrap_0, i[1], 5, 0, 1, 0);
          cEmWrap::setFlag(&g_R21b_work->innerStruct_4[v4].emWrap_0, 1);
          ++v7;
          i[2] = 1;
          break;
        }
      }
    }
    SceSleep(1u);
  }
  SceSleep(0x1Eu);
  SceExec(0x14u, r21b_GanadoJumpDownCheck, (void *)4, 0, SCE_PRIO_2, 0);
}
// 4483F2: variable 'v5' is possibly undefined

//======================================================================
// r21b_GetDragonBallEndProc
// FO: 0x004466B0 | RVA: 0x004472B0 | VA: 0x008472B0 | address: VERIFIED
// 1.1.0 FO: 0x00447920 | RVA: 0x00448520 | VA: 0x00848520 | code: same
// address taken by: r21b_GetDragonBall
//======================================================================
void r21b_GetDragonBallEndProc()
{
  cObjScr *ObjPtr;

  ObjPtr = SmdGetObjPtr(0xB9);
  ObjPtr->be_flag_4 &= 0xFFFFFFDD;
  SceAtSetEnable(2u, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r21b_DoorOpen
// FO: 0x004466F0 | RVA: 0x004472F0 | VA: 0x008472F0 | address: VERIFIED
// 1.1.0 FO: 0x00447960 | RVA: 0x00448560 | VA: 0x00848560 | code: same
// address taken by: R21bInit
//======================================================================
void r21b_DoorOpen()
{
  cObjScr *ObjPtr;
  double i;

  ObjPtr = SmdGetObjPtr(0xAF);
  SceAtSetEnable(4u, 0);
  ObjPtr->be_flag_4 |= 0x20u;
  RoomSeCall(6u, 0, 0, 0, 0);
  for ( i = -203800.0; ObjPtr->pos_94.x > -203800.0; i = -203800.0 )
  {
    ObjPtr->pos_94.x = ObjPtr->pos_94.x - 60.0;
    SceSleep(1u);
  }
  ObjPtr->pos_94.x = i;
  SceAtSetEnable(3u, 0);
}

//======================================================================
// r21b_StrPlay
// FO: 0x004467A0 | RVA: 0x004473A0 | VA: 0x008473A0 | address: VERIFIED
// 1.1.0 FO: 0x00447A10 | RVA: 0x00448610 | VA: 0x00848610 | code: same
// address taken by: R21bInit
//======================================================================
void r21b_StrPlay()
{
  while ( g_R21b_work->objTrolleyPtr_0->Motion_1D8.Seq_frame_B8 <= 80.0 )
    SceSleep(1u);
  SndRoomStrStart(1u, 0, 1);
  while ( !SceAtHitCheck(5u) )
    SceSleep(1u);
}

//======================================================================
// r21b_HalfWaySwitchMoveEndProc
// FO: 0x00446840 | RVA: 0x00447440 | VA: 0x00847440 | address: VERIFIED
// 1.1.0 FO: 0x00447AB0 | RVA: 0x004486B0 | VA: 0x008486B0 | code: same
// called by: r21b_HalfWaySwitchMove
//======================================================================
void r21b_HalfWaySwitchMoveEndProc()
{
  cObjScr *ObjPtr;
  uint32_t SndHandleId;

  ObjPtr = SmdGetObjPtr(0xC9);
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    SndHandleId = g_R21b_work->SndHandleId_20C;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
  }
  ObjPtr->ang_A0.x = 0.0;
  CameraControl::Comeback(&CamCtrl, 0);
  SndSePause(0, 0xFFFFFFFF);
  SceEventEnd(0);
  SceExec(0x14u, r21b_HalfWayGanadoSet, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r21b_GetDragonBall
// FO: 0x004468E0 | RVA: 0x004474E0 | VA: 0x008474E0 | address: VERIFIED
// 1.1.0 FO: 0x00447B50 | RVA: 0x00448750 | VA: 0x00848750 | code: same
// address taken by: R21bInit
//======================================================================
void r21b_GetDragonBall()
{
  cObjScr *ObjPtr;
  ROOM_SAVE_DATA *RoomSavePtr;
  Vec *p_pos;
  double i;
  cObjScr *scrObj;

  ObjPtr = SmdGetObjPtr(0xB9);
  SceAtDataReset(0x80u);
  SceAtExecute(0x80u);
  while ( !SceAtItemFlgCk_0(0x80u) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceEventStart(1);
  ObjPtr->be_flag_4 |= 0x20u;
  SceSetEventCancel(1, r21b_GetDragonBallEndProc, 0, 0, 1);
  CameraControl::CutCall(&CamCtrl, 1);
  p_pos = &ObjPtr->pos_94;
  RoomSeCall(5u, p_pos, 0, 0, 0);
  for ( i = -203450.0; p_pos->x >= -203450.0; i = -203450.0 )
  {
    p_pos->x = p_pos->x - 50.0;
    SceSleep(1u);
  }
  p_pos->x = i;
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  scrObj = SmdGetObjPtr(0xB9);
  scrObj->be_flag_4 &= 0xFFFFFFDD;
  SceAtSetEnable(2u, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r21b_HalfWaySwitchMove
// FO: 0x00446A80 | RVA: 0x00447680 | VA: 0x00847680 | address: VERIFIED
// 1.1.0 FO: 0x00447CF0 | RVA: 0x004488F0 | VA: 0x008488F0 | code: same
// address taken by: R21bInit
//======================================================================
void r21b_HalfWaySwitchMove()
{
  cObjScr *ObjPtr;
  double v1;
  double v2;
  char v3[12];
  float v4;

  v4 = flt_825E84 / 20.0;
  ObjPtr = SmdGetObjPtr(0xC9);
  cEmWrap::cEmWrap((cEmWrap *)v3);
  v1 = flt_825E84;
  ObjPtr->be_flag_4 |= 0x20u;
  ObjPtr->ang_A0.x = v1;
  while ( g_R21b_work->objTrolleyPtr_0->Motion_1D8.Seq_frame_B8 <= 1878.0 )
    SceSleep(1u);
  SceEventStart(1);
  SndSePause(1u, 0xFFFFFFFF);
  if ( cEmWrap::setEm((cEmWrap *)v3, 0x13u, 5, 0, 1, 0) == 1 )
    cEmWrap::setNoSuspend((cEmWrap *)v3, 1u);
  CameraControl::CutCall(&CamCtrl, 2);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSetEventCancel(1, r21b_HalfWaySwitchMoveEndProc, 0, 0, 1);
  SceSleep(5u);
  v2 = 0.0;
  for ( g_R21b_work->SndHandleId_20C = RoomSeCall(4u, &ObjPtr->pos_94, 0, 0, 0); ObjPtr->ang_A0.x > 0.0; v2 = 0.0 )
  {
    ObjPtr->ang_A0.x = ObjPtr->ang_A0.x - v4;
    SceSleep(1u);
  }
  ObjPtr->ang_A0.x = v2;
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r21b_HalfWaySwitchMoveEndProc();
}

//======================================================================
// R21bInit
// FO: 0x00446C70 | RVA: 0x00447870 | VA: 0x00847870 | address: VERIFIED
// 1.1.0 FO: 0x00447EE0 | RVA: 0x00448AE0 | VA: 0x00848AE0 | code: same
// address taken by: prologSt2
//======================================================================
void R21bInit()
{
  cObjTrolley *objTrolley;
  cEm *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  Vec pAng;
  Vec pPos;
  uint16_t *mot_tbl[9];

  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  g_R21b_work = (R21B_WORK_mb *)mem_calloc(0x214u, 0, 0, 1, 0xDu);
  objTrolley = SetTrolley(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pPos,
         &pAng);
  g_R21b_work->objTrolleyPtr_0 = objTrolley;
  if ( objTrolley )
  {
    mot_tbl[0] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]);
    mot_tbl[1] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]);
    mot_tbl[2] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]);
    mot_tbl[3] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]);
    mot_tbl[4] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]);
    mot_tbl[5] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]);
    mot_tbl[6] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]);
    mot_tbl[7] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]);
    mot_tbl[8] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]);
    cObjTrolley::setMotion(objTrolley, mot_tbl);
  }
  g_R21b_work->emHitPtr_204 = SetEmHit(
                                (uint32_t)pG->pCore_48 + pG->pCore_48[8],
                                (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                                &pPos,
                                0,
                                1u);
  ObjPtr = (cEm *)SmdGetObjPtr(0xC8);
  cEmHit::setParent(g_R21b_work->emHitPtr_204, ObjPtr, 0, 0);
  YarareInit(g_R21b_work->emHitPtr_204, 0.0, 0.0, 0.0, 400.0, 0.0, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtDataSet_exec(0x80u, SCE_LEVEL_ANY, 0, r21b_GetDragonBall, 0, 1u);
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r21b_DoorOpen, 0, 1u);
    SceExec(0x14u, r21b_StrPlay, 0, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, r21b_HalfWaySwitchMove, 0, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, r21b_GanadoJumpDownCheck, 0, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, r21b_GanadoJumpDownCheck, (void *)1, 0, SCE_PRIO_2, 0);
  }
  else
  {
    scrObj = SmdGetObjPtr(0xB9);
    scrObj->be_flag_4 &= ~2u;
    SceAtSetEnable(2u, 0);
    scrObj2 = SmdGetObjPtr(0xAF);
    scrObj2->be_flag_4 &= ~2u;
    SceAtSetEnable(3u, 0);
  }
  PlRegistMotion(
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2A],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2B],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2C],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D]);
  g_R21b_work->satPtr_210 = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pPos,
                              &pPos,
                              7u);
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R21A_R21B_IN;
}

//======================================================================
// r21b_SwitchMove
// FO: 0x00447040 | RVA: 0x00447C40 | VA: 0x00847C40 | address: VERIFIED
// 1.1.0 FO: 0x004482B0 | RVA: 0x00448EB0 | VA: 0x00848EB0 | code: same
// address taken by: R21bMain
//======================================================================
void r21b_SwitchMove(void *a1)
{
  GLOBAL_WK *game;
  cObjScr *ObjPtr;
  cSat *satPtr;
  double i;
  float v5;

  game = pG;
  v5 = flt_825E84 / 20.0;
  if ( a1 )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
    {
      SceExit();
      game = pG;
    }
    game->Flags_ROOM_0_174[0] |= 0x20000000u;
    ObjPtr = SmdGetObjPtr(0xC9);
  }
  else
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
    {
      SceExit();
      game = pG;
    }
    game->Flags_ROOM_0_174[0] |= 0x40000000u;
    ObjPtr = SmdGetObjPtr(0xC8);
    satPtr = g_R21b_work->satPtr_210;
    if ( satPtr )
      satPtr->m_Flag_2A &= ~4u;
  }
  EstSet_0(0, 0xFFFFFFFF, &ObjPtr->pos_94, 0, 1u, 0x12u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    RoomSeCall(4u, &ObjPtr->pos_94, 0, 0, 0);
    for ( i = flt_825E84; flt_825E84 >= (double)ObjPtr->ang_A0.x; i = flt_825E84 )
    {
      ObjPtr->ang_A0.x = ObjPtr->ang_A0.x + v5;
      SceSleep(1u);
    }
    ObjPtr->ang_A0.x = i;
    SceSleep(2u);
    ObjPtr->be_flag_4 &= ~0x20u;
  }
  if ( a1 )
  {
    cObjTrolley::set2ndStart(g_R21b_work->objTrolleyPtr_0);
  }
  else
  {
    while ( !SceAtHitCheck(6u) )
      SceSleep(1u);
    cObjTrolley::setStart(g_R21b_work->objTrolleyPtr_0);
  }
}

//======================================================================
// R21bMain
// FO: 0x00447220 | RVA: 0x00447E20 | VA: 0x00847E20 | address: VERIFIED
// 1.1.0 FO: 0x00448490 | RVA: 0x00449090 | VA: 0x00849090 | code: same
// address taken by: prologSt2
//======================================================================
void R21bMain()
{
  cEmHit *emHitPtr;

  if ( cEmHit::ckStatus(g_R21b_work->emHitPtr_204) == 1 )
    SceExec(0x14u, r21b_SwitchMove, 0, 0, SCE_PRIO_2, 0);
  if ( cObjTrolley::ckStop(g_R21b_work->objTrolleyPtr_0) )
  {
    emHitPtr = g_R21b_work->emHitPtr_208;
    if ( emHitPtr )
    {
      if ( cEmHit::ckStatus(emHitPtr) == 1 )
        SceExec(0x14u, r21b_SwitchMove, (void *)1, 0, SCE_PRIO_2, 0);
    }
  }
}

//======================================================================
// R21b_moveObject_447EB0
// FO: 0x004472B0 | RVA: 0x00447EB0 | VA: 0x00847EB0 | address: VERIFIED
// 1.1.0 FO: 0x00448520 | RVA: 0x00449120 | VA: 0x00849120 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int R21b_moveObject_447EB0(float *this, float *a2)
{
  cObjScr *ObjPtr;
  int v4;
  float v6;

  ObjPtr = SmdGetObjPtr(*(uint32_t *)a2);
  *((uint32_t *)this + 1) = ObjPtr;
  ObjPtr->be_flag_4 |= 0x20u;
  *(this + 2) = *(float *)(*((uint32_t *)this + 1) + 0x98);
  *(this + 6) = a2[1];
  *(this + 7) = a2[2];
  v4 = *((uint32_t *)a2 + 3);
  v6 = (float)v4;
  *(this + 8) = v6;
  if ( v4 > 1 )
    *(this + 8) = v6 + 1.0 - pG->deltaTime_70;
  *((uint8_t *)this + 0x14) = 1;
  *((uint8_t *)this + 0x24) = 0;
  *(this + 0xA) = 0.0;
  *((uint8_t *)this + 0x2C) = 0;
  *this = 0.0;
  return 0;
}

//======================================================================
// dynInit_flt_87C540_plusPi_700110
// FO: 0x006FF510 | RVA: 0x00700110 | VA: 0x00B00110 | address: VERIFIED
// 1.1.0 FO: 0x00700860 | RVA: 0x00701460 | VA: 0x00B01460 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C540_plusPi_700110()
{
  flt_87C540 = flt_825E84 + 3.141592741012573;
}

