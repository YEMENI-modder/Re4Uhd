// st4/r402.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 19 | FO 0x003D2130 .. 0x003D5530

#include "bio4.h"

// ---- Globals used only by this file ----
Vec Pos228 = { 14140.0, 14313.0, -55300.0 }; // EXE VA 0x00C1B954 (1.1.0: 0x00C1F1BC) LIKELY
Vec Pos229 = { 14080.0, 14313.0, -51760.0 }; // EXE VA 0x00C1B960 (1.1.0: 0x00C1F1C8) LIKELY
Vec Pos230 = { 14400.0, 14313.0, -53225.0 }; // EXE VA 0x00C1B96C (1.1.0: 0x00C1F1D4) LIKELY
int smdIdxTblDoor03L[2] = { 66, 67 }; // EXE VA 0x00C1B978 (1.1.0: 0x00C1F1E0) VERIFIED
int smdIdxTblDoor03R[2] = { 68, 69 }; // EXE VA 0x00C1B980 (1.1.0: 0x00C1F1E8) VERIFIED
float tarPosDoor03[2] = { -66909.0, -60250.0 }; // weak | EXE VA 0x00C1B988 (1.1.0: 0x00C1F1F0) VERIFIED
float orgPosDoor03[2] = { -64639.0, -62520.0 }; // weak | EXE VA 0x00C1B990 (1.1.0: 0x00C1F1F8) VERIFIED
int numSmdIdxTblDoor03 = 2; // EXE VA 0x00C1B998 (1.1.0: 0x00C1F200) VERIFIED
R402_WORK_mb *g_R402_work; // EXE VA 0x00C78728 (1.1.0: 0x00C7BFA8) VERIFIED

//======================================================================
// setLadderMotion
// FO: 0x003D2130 | RVA: 0x003D2D30 | VA: 0x007D2D30 | address: VERIFIED
// 1.1.0 FO: 0x003D32D0 | RVA: 0x003D3ED0 | VA: 0x007D3ED0 | code: same
// called by: R402Init
// call: __thiscall
//======================================================================
void setLadderMotion(void *this)
{
  cEm *ppEm;
  uint32_t addr;
  uint16_t *pMot[20];

  if ( getRoomEtcLadder((uint32_t)this, (cObjLadder **)&ppEm, 1) && pG->curPlType_4FC8 == PlayerType_Ada )
  {
    if ( EtcGetDasAddr(6u, &addr) )
    {
      pMot[0] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]);
      pMot[1] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]);
      pMot[2] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]);
      pMot[3] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]);
      pMot[4] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]);
      pMot[5] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]);
      pMot[6] = (uint16_t *)GetEtcAddr(addr, "et06000.fcv");
      pMot[7] = (uint16_t *)GetEtcAddr(addr, "et06001.fcv");
      pMot[8] = (uint16_t *)GetEtcAddr(addr, "et06002.fcv");
      pMot[9] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]);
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
// OpenedBoxTreasure
// FO: 0x003D2360 | RVA: 0x003D2F60 | VA: 0x007D2F60 | address: VERIFIED
// 1.1.0 FO: 0x003D3500 | RVA: 0x003D4100 | VA: 0x007D4100 | code: same
// address taken by: R402Init
//======================================================================
void OpenedBoxTreasure(int a1)
{
  switch ( a1 )
  {
    case 0x80:
      OpenBoxMain(OpenBoxPartsUpZP, 1, 0x5B, 0x3D, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x81:
      OpenBoxMain(OpenBoxPartsUpZP, 1, 0x5B, 0x3E, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x82:
      OpenBoxMain(OpenBoxPartsUpZP, 1, 0x5B, 0x3C, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
  }
}

//======================================================================
// OpenBoxTreasure
// FO: 0x003D23E0 | RVA: 0x003D2FE0 | VA: 0x007D2FE0 | address: VERIFIED
// 1.1.0 FO: 0x003D3580 | RVA: 0x003D4180 | VA: 0x007D4180 | code: same
// address taken by: R402Init
//======================================================================
void OpenBoxTreasure(int a1)
{
  switch ( a1 )
  {
    case 0x80:
      OpenBoxMain(OpenBoxPartsUpZP, 0, 0x5B, 0x3D, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x81:
      OpenBoxMain(OpenBoxPartsUpZP, 0, 0x5B, 0x3E, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x82:
      OpenBoxMain(OpenBoxPartsUpZP, 0, 0x5B, 0x3C, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
  }
}

//======================================================================
// R402InitDoor02
// FO: 0x003D2460 | RVA: 0x003D3060 | VA: 0x007D3060 | address: VERIFIED
// 1.1.0 FO: 0x003D3600 | RVA: 0x003D4200 | VA: 0x007D4200 | code: same
// called by: R402Init
//======================================================================
cObj *R402InitDoor02()
{
  int v0;
  uint32_t *v1;
  cObj *result;
  Vec *p_ang;
  Vec *p_pos;
  int v5;
  int v6;
  uint32_t *v7;
  Vec pVec;
  float v9;
  float v10;
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;
  int savedregs;

  pVec.x = 0.0;
  pVec.y = -2495.0;
  v0 = 0x156;
  pVec.z = -200.0;
  v1 = &savedregs + 0xFFFFFE9A;
  v5 = 0x40;
  v9 = 1630.0;
  v6 = 0x41;
  v12 = 1630.0;
  v7 = &savedregs + 0xFFFFFE9A;
  v10 = -2495.0;
  v13 = -2495.0;
  v11 = -200.0;
  v14 = 200.0;
  v17 = 200.0;
  v15 = 0.0;
  v16 = -2495.0;
  do
  {
    result = SmdGetObjPtr(v1[v0]);
    if ( result )
    {
      p_ang = &result->ang_A0;
      p_pos = &result->pos_94;
      *(cEm **)((char *)&g_R402_work->EmWrap_0[0].m_pEm_0 + v0 * 4) = (cEm *)cSatMgr::create_0(
                                                                               &SatMgr,
                                                                               &result->pos_94,
                                                                               &result->ang_A0,
                                                                               &pVec,
                                                                               5000.0,
                                                                               0x40u,
                                                                               0x100u);
      result = (cObj *)cSatMgr::create_0(&EatMgr, p_pos, p_ang, &pVec, 5000.0, 0x40u, 0x100u);
      v1 = v7;
      *(uint32_t *)(&g_R402_work->EmWrap_0[0].m_err_check_8 + v0 * 4) = result;
    }
    ++v0;
  }
  while ( v0 < 0x158 );
  return result;
}

//======================================================================
// R402MoveDoor02
// FO: 0x003D25B0 | RVA: 0x003D31B0 | VA: 0x007D31B0 | address: VERIFIED
// 1.1.0 FO: 0x003D3750 | RVA: 0x003D4350 | VA: 0x007D4350 | code: same
// called by: R402ExecEvent02Main
// address taken by: R402ExecEvent01End, R402ExecEvent01Main
//======================================================================
void R402MoveDoor02(void *a1)
{
  double i;
  int j;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  double v5;
  cSat *Sat;
  cSat *Eat;
  int idx[2];
  float v9[2];
  float v10[2];
  float v11;
  float i2;
  Vec pos;
  Vec newPos;

  v10[0] = 17209.0;
  v10[1] = 10668.0;
  v9[0] = 15559.0;
  v9[1] = 12318.0;
  pos.x = 14000.0;
  idx[0] = 0x40;
  pos.y = 16000.0;
  idx[1] = 0x41;
  pos.z = -56000.0;
  SndCall(6u, 0, &pos, 0, 0, 0);
  for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
  {
    i2 = i;
    if ( i2 > 40.0 )
      break;
    for ( j = 0; j < 2; ++j )
    {
      ObjPtr = SmdGetObjPtr(idx[j]);
      scrObj = ObjPtr;
      if ( ObjPtr )
      {
        if ( (uint8_t)a1 == 1 )
          v5 = (v10[j] - v9[j]) * i2 / 40.0 + v9[j];
        else
          v5 = (v9[j] - v10[j]) * i2 / 40.0 + v10[j];
        v11 = v5;
        newPos.x = v11;
        newPos.y = ObjPtr->pos_94.y;
        newPos.z = ObjPtr->pos_94.z;
        cModel::setPos(ObjPtr, &newPos);
        Sat = g_R402_work->Sat_558[j];
        if ( Sat )
          cSat::setCoord(Sat, &scrObj->pos_94, &scrObj->ang_A0);
        Eat = g_R402_work->Eat_560[j];
        if ( Eat )
          cSat::setCoord(Eat, &scrObj->pos_94, &scrObj->ang_A0);
      }
    }
    SceSleep(1u);
  }
}

//======================================================================
// R402ExecEvent03End00
// FO: 0x003D2790 | RVA: 0x003D3390 | VA: 0x007D3390 | address: VERIFIED
// 1.1.0 FO: 0x003D3930 | RVA: 0x003D4530 | VA: 0x007D4530 | code: same
// called by: R402ExecEvent03Main00
//======================================================================
void R402ExecEvent03End00()
{
  int i;
  cObjScr *ObjPtr;
  Vec newPos;

  SceAtSetEnable(0x12u, 0);
  for ( i = 0; i < numSmdIdxTblDoor03; ++i )
  {
    ObjPtr = SmdGetObjPtr(smdIdxTblDoor03L[i]);
    if ( ObjPtr )
    {
      newPos.x = ObjPtr->pos_94.z;
      newPos.y = ObjPtr->pos_94.y;
      newPos.z = tarPosDoor03[i];
      cModel::setPos(ObjPtr, &newPos);
    }
  }
  cEmWrap::setNoSuspend(&g_R402_work->EmWrap_0[0x2F], 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R402ExecEvent03End01
// FO: 0x003D2870 | RVA: 0x003D3470 | VA: 0x007D3470 | address: VERIFIED
// 1.1.0 FO: 0x003D3A10 | RVA: 0x003D4610 | VA: 0x007D4610 | code: same
// called by: R402ExecEvent03Main01
//======================================================================
void R402ExecEvent03End01()
{
  int i;
  cObjScr *ObjPtr;
  Vec newPos;

  SceAtSetEnable(0x13u, 0);
  for ( i = 0; i < numSmdIdxTblDoor03; ++i )
  {
    ObjPtr = SmdGetObjPtr(smdIdxTblDoor03R[i]);
    if ( ObjPtr )
    {
      newPos.x = ObjPtr->pos_94.z;
      newPos.y = ObjPtr->pos_94.y;
      newPos.z = tarPosDoor03[i];
      cModel::setPos(ObjPtr, &newPos);
    }
  }
  cEmWrap::setNoSuspend(&g_R402_work->EmWrap_0[0x30], 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// r402_em_destroy
// FO: 0x003D2950 | RVA: 0x003D3550 | VA: 0x007D3550 | address: VERIFIED
// 1.1.0 FO: 0x003D3AF0 | RVA: 0x003D46F0 | VA: 0x007D46F0 | code: same
// called by: R402Main
//======================================================================
char r402_em_destroy()
{
  int i;
  int v1;

  for ( i = 0; i < 0x72; ++i )
  {
    LOBYTE(v1) = cEmWrap::isAlive(&g_R402_work->EmWrap_0[i]);
    if ( (uint8_t)v1 == 1 )
    {
      LOBYTE(v1) = cEmWrap::isActive(&g_R402_work->EmWrap_0[i]);
      if ( !(uint8_t)v1 )
      {
        LOBYTE(v1) = cEmWrap::ckResetEnable(&g_R402_work->EmWrap_0[i]);
        if ( v1 )
          LOBYTE(v1) = cEmWrap::destroy(&g_R402_work->EmWrap_0[i]);
      }
    }
  }
  return v1;
}
// 3D4725: variable 'v1' is possibly undefined

//======================================================================
// R402EmSetSub
// FO: 0x003D29C0 | RVA: 0x003D35C0 | VA: 0x007D35C0 | address: VERIFIED
// 1.1.0 FO: 0x003D3B60 | RVA: 0x003D4760 | VA: 0x007D4760 | code: same
// called by: R402EmSetMain, R402EmSetSubMugen, R402ExecEvent01Main, R402ExecEvent02Main
// call: void __usercall R402EmSetSub(int a1@<eax>, int a2, char a3)
//======================================================================
void R402EmSetSub(int a1, int a2, char a3)
{
  cEm *em;
  int v5;

  em = EmSetEvent(&pG->Em_list_5410[a2]);
  if ( em == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    em->emListIndex_3A0 = a2;
    v5 = a1;
    cEmWrap::setPtr_0(&g_R402_work->EmWrap_0[v5], em, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[v5], 1);
    if ( a3 == 1 )
      cEmWrap::setGoto(&g_R402_work->EmWrap_0[v5], &pPL->pos_94, 0xF);
    else
      cEmWrap::setFindPL(&g_R402_work->EmWrap_0[v5]);
  }
}

//======================================================================
// R402CalcActiveEmWarp
// FO: 0x003D2A90 | RVA: 0x003D3690 | VA: 0x007D3690 | address: VERIFIED
// 1.1.0 FO: 0x003D3C30 | RVA: 0x003D4830 | VA: 0x007D4830 | code: same
// called by: R402ExecEvent02Main
//======================================================================
int R402CalcActiveEmWarp()
{
  int v0;
  int i;

  v0 = 0;
  for ( i = 0; i < 0x72; ++i )
  {
    if ( cEmWrap::isActive(&g_R402_work->EmWrap_0[i]) )
      ++v0;
  }
  return v0;
}

//======================================================================
// R402Main
// FO: 0x003D2AD0 | RVA: 0x003D36D0 | VA: 0x007D36D0 | address: VERIFIED
// 1.1.0 FO: 0x003D3C70 | RVA: 0x003D4870 | VA: 0x007D4870 | code: same
// address taken by: prologSt4
//======================================================================
void R402Main()
{
  R402_WORK_mb *r402Work;

  r402Work = g_R402_work;
  g_R402_work->deltaTimeRelated_5A4 = pG->deltaTime_70 + g_R402_work->deltaTimeRelated_5A4;
  if ( r402Work->deltaTimeRelated_5A4 > 300.0 )
  {
    r402Work->deltaTimeRelated_5A4 = 1.0;
    r402_em_destroy();
  }
}

//======================================================================
// R402ExecEvent01End
// FO: 0x003D2B20 | RVA: 0x003D3720 | VA: 0x007D3720 | address: VERIFIED
// 1.1.0 FO: 0x003D3CC0 | RVA: 0x003D48C0 | VA: 0x007D48C0 | code: same
// called by: R402ExecEvent01Main
//======================================================================
void R402ExecEvent01End()
{
  SceExec(0x14u, R402MoveDoor02, 0, 2u, SCE_PRIO_2, 0);
  cEmWrap::setPos(&g_R402_work->EmWrap_0[0x5D], &Pos228);
  cEmWrap::setPos(&g_R402_work->EmWrap_0[0x5E], &Pos229);
  cEmWrap::setPos(&g_R402_work->EmWrap_0[0x5F], &Pos230);
  cEmWrap::setNoSuspend(&g_R402_work->EmWrap_0[0x5D], 0);
  cEmWrap::setNoSuspend(&g_R402_work->EmWrap_0[0x5E], 0);
  cEmWrap::setNoSuspend(&g_R402_work->EmWrap_0[0x5F], 0);
  cEmWrap::setNoSuspend(&g_R402_work->EmWrap_0[0x39], 0);
  cEmWrap::setNoSuspend(&g_R402_work->EmWrap_0[0x3A], 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R402ExecEvent02Main
// FO: 0x003D2C30 | RVA: 0x003D3830 | VA: 0x007D3830 | address: VERIFIED
// 1.1.0 FO: 0x003D3DD0 | RVA: 0x003D49D0 | VA: 0x007D49D0 | code: same
// address taken by: R402Init
//======================================================================
void R402ExecEvent02Main()
{
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x40000000u;
    SceAtSetEnable(0x10u, 0);
    if ( (pG->Flags_ROOM_0_174[0] & 0x400) == 0 && R402CalcActiveEmWarp() <= 4 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x400u;
      R402EmSetSub(0x65, 0xF0, 1);
      R402EmSetSub(0x66, 0xF1, 1);
      R402EmSetSub(0x67, 0xF2, 1);
      R402EmSetSub(0x68, 0xF3, 1);
      R402EmSetSub(0x69, 0xF4, 1);
      R402EmSetSub(0x6A, 0xF5, 1);
      R402EmSetSub(0x6B, 0xF6, 1);
    }
    R402MoveDoor02((void *)1);
  }
}

//======================================================================
// R402ExecEvent03Main00
// FO: 0x003D2D50 | RVA: 0x003D3950 | VA: 0x007D3950 | address: VERIFIED
// 1.1.0 FO: 0x003D3EF0 | RVA: 0x003D4AF0 | VA: 0x007D4AF0 | code: same
// address taken by: R402EmSetMain
//======================================================================
void R402ExecEvent03Main00()
{
  cEm *em;
  cEmWrap *p_EmWrap;
  cObjScr *ObjPtr;
  double i;
  int j;
  cObjScr *scrObj;
  double k;
  float i2;
  float k2;
  Vec newPos;

  pG->Flags_ROOM_0_174[0] |= 0x200u;
  em = EmSetEvent(&pG->Em_list_5410[0xA9]);
  if ( em == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    p_EmWrap = &g_R402_work->EmWrap_0[0x2F];
    em->emListIndex_3A0 = 0xA9;
    cEmWrap::setPtr_0(p_EmWrap, em, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x2F], 1);
    cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x2F], &pPL->pos_94, 0xF);
  }
  SceEventStart(1);
  SceSetEventCancel(1, R402ExecEvent03End00, 0, 0xFFFFFFFF, 1);
  SceAtSetEnable(0x12u, 0);
  CameraControl::CutCall(&CamCtrl, 0xC);
  ObjPtr = SmdGetObjPtr(smdIdxTblDoor03L[0]);
  if ( ObjPtr )
    SndCall(6u, 1u, &ObjPtr->pos_94, 0, 0, 0);
  cEmWrap::setNoSuspend(&g_R402_work->EmWrap_0[0x2F], 1u);
  for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
  {
    i2 = i;
    if ( i2 > 30.0 )
      break;
    for ( j = 0; j < numSmdIdxTblDoor03; ++j )
    {
      scrObj = SmdGetObjPtr(smdIdxTblDoor03L[j]);
      if ( scrObj )
      {
        newPos.x = scrObj->pos_94.x;
        newPos.y = scrObj->pos_94.y;
        newPos.z = (tarPosDoor03[j] - orgPosDoor03[j]) * i2 / 30.0 + orgPosDoor03[j];
        cModel::setPos(scrObj, &newPos);
      }
    }
    SceSleep(1u);
  }
  for ( k = 0.0; ; k = pG->deltaTime_70 + k2 )
  {
    k2 = k;
    if ( k2 >= 5.0 )
      break;
    SceSleep(1u);
  }
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R402ExecEvent03End00();
}

//======================================================================
// R402ExecEvent03Main01
// FO: 0x003D2FD0 | RVA: 0x003D3BD0 | VA: 0x007D3BD0 | address: VERIFIED
// 1.1.0 FO: 0x003D4170 | RVA: 0x003D4D70 | VA: 0x007D4D70 | code: same
// address taken by: R402EmSetMain
//======================================================================
void R402ExecEvent03Main01()
{
  cEm *em;
  cEmWrap *p_EmWrap;
  cObjScr *ObjPtr;
  double i;
  int j;
  cObjScr *scrObj;
  double k;
  float i2;
  float k2;
  Vec newPos;

  pG->Flags_ROOM_0_174[0] |= 0x100u;
  em = EmSetEvent(&pG->Em_list_5410[0xAA]);
  if ( em == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    p_EmWrap = &g_R402_work->EmWrap_0[0x30];
    em->emListIndex_3A0 = 0xAA;
    cEmWrap::setPtr_0(p_EmWrap, em, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x30], 1);
    cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x30], &pPL->pos_94, 0xF);
  }
  SceEventStart(1);
  SceSetEventCancel(1, R402ExecEvent03End01, 0, 0xFFFFFFFF, 1);
  SceAtSetEnable(0x13u, 0);
  CameraControl::CutCall(&CamCtrl, 0xD);
  ObjPtr = SmdGetObjPtr(smdIdxTblDoor03R[0]);
  if ( ObjPtr )
    SndCall(6u, 1u, &ObjPtr->pos_94, 0, 0, 0);
  cEmWrap::setNoSuspend(&g_R402_work->EmWrap_0[0x30], 1u);
  for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
  {
    i2 = i;
    if ( i2 > 30.0 )
      break;
    for ( j = 0; j < numSmdIdxTblDoor03; ++j )
    {
      scrObj = SmdGetObjPtr(smdIdxTblDoor03R[j]);
      if ( scrObj )
      {
        newPos.x = scrObj->pos_94.x;
        newPos.y = scrObj->pos_94.y;
        newPos.z = (tarPosDoor03[j] - orgPosDoor03[j]) * i2 / 30.0 + orgPosDoor03[j];
        cModel::setPos(scrObj, &newPos);
      }
    }
    SceSleep(1u);
  }
  for ( k = 0.0; ; k = pG->deltaTime_70 + k2 )
  {
    k2 = k;
    if ( k2 >= 5.0 )
      break;
    SceSleep(1u);
  }
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R402ExecEvent03End01();
}

//======================================================================
// R402EmSetSubMugen
// FO: 0x003D3250 | RVA: 0x003D3E50 | VA: 0x007D3E50 | address: VERIFIED
// 1.1.0 FO: 0x003D43F0 | RVA: 0x003D4FF0 | VA: 0x007D4FF0 | code: same
// called by: R402EmSetMain
// call: char __usercall R402EmSetSubMugen@<al>(int a1@<edi>, uint32_t *a2@<esi>, int a3, int a4, char a5)
//======================================================================
char R402EmSetSubMugen(int a1, uint32_t *a2, int a3, int a4, char a5)
{
  if ( *a2 >= a4 || cEmWrap::isAlive(&g_R402_work->EmWrap_0[a1]) )
    return 0;
  R402EmSetSub(a1, a3, a5);
  ++*a2;
  return 1;
}

//======================================================================
// R402EmSetMain
// FO: 0x003D32A0 | RVA: 0x003D3EA0 | VA: 0x007D3EA0 | address: VERIFIED
// 1.1.0 FO: 0x003D4440 | RVA: 0x003D5040 | VA: 0x007D5040 | code: same
// address taken by: R402Init
//======================================================================
void R402EmSetMain()
{
  R402_WORK_mb *r402Work;
  int v1;
  int i;
  R402_WORK_mb *r402Work2;
  bool flag;
  R402_WORK_mb *r402Work3;
  R402_WORK_mb *r402Work4;
  R402_WORK_mb *r402Work5;
  DWORD flagsRoom;
  R402_WORK_mb *r402Work6;
  R402_WORK_mb *r402Work7;
  R402_WORK_mb *r402Work8;
  R402_WORK_mb *r402Work9;
  R402_WORK_mb *r402Work10;
  R402_WORK_mb *r402Work11;
  R402_WORK_mb *r402Work12;
  DWORD flagsRoom2;
  cEm *em;
  cEmWrap *p_EmWrap;
  cEm *em2;
  cEmWrap *p_EmWrap2;
  DWORD flagsRoom3;
  cEm *em3;
  cEmWrap *p_EmWrap3;
  int flagsRoom4;
  R402_WORK_mb *r402Work13;
  R402_WORK_mb *r402Work14;
  R402_WORK_mb *r402Work15;
  cEm *em4;
  cEmWrap *p_EmWrap4;
  cEm *em5;
  cEmWrap *p_EmWrap5;
  DWORD flagsRoom5;
  cEm *em6;
  cEmWrap *p_EmWrap6;
  cEm *em7;
  cEmWrap *p_EmWrap7;
  cEm *em8;
  cEmWrap *p_EmWrap8;
  R402_WORK_mb *r402Work16;
  R402_WORK_mb *r402Work17;
  R402_WORK_mb *r402Work18;
  DWORD flagsRoom6;
  cEm *em9;
  cEmWrap *p_EmWrap9;
  cEm *em10;
  cEmWrap *p_EmWrap10;
  cEm *em11;
  cEmWrap *p_EmWrap11;
  R402_WORK_mb *r402Work19;
  R402_WORK_mb *r402Work20;
  cEm *em12;
  cEmWrap *p_EmWrap12;
  cEm *em13;
  cEmWrap *p_EmWrap13;
  cEm *em14;
  cEmWrap *p_EmWrap14;
  cEm *em15;
  cEmWrap *p_EmWrap15;
  R402_WORK_mb *r402Work21;
  R402_WORK_mb *r402Work22;
  R402_WORK_mb *r402Work23;
  R402_WORK_mb *r402Work24;
  R402_WORK_mb *r402Work25;
  R402_WORK_mb *r402Work26;
  R402_WORK_mb *r402Work27;
  R402_WORK_mb *r402Work28;
  R402_WORK_mb *r402Work29;
  R402_WORK_mb *r402Work30;
  R402_WORK_mb *r402Work31;
  R402_WORK_mb *r402Work32;
  R402_WORK_mb *r402Work33;
  R402_WORK_mb *r402Work34;
  R402_WORK_mb *r402Work35;
  R402_WORK_mb *r402Work36;
  R402_WORK_mb *r402Work37;
  R402_WORK_mb *r402Work38;
  R402_WORK_mb *r402Work39;
  R402_WORK_mb *r402Work40;
  int *v79;
  cEm *em16;
  cEmWrap *p_EmWrap16;
  int *v82;
  int *v83;
  int *v84;
  cEm *ppEm;
  int v86;
  Vec vec2;
  Vec vec3;

  r402Work = g_R402_work;
  g_R402_work->field_568[0] = 0;
  r402Work->field_568[1] = 0;
  r402Work->field_568[2] = 0;
  r402Work->field_568[3] = 0;
  r402Work->field_568[4] = 0;
  r402Work->field_568[5] = 0;
  r402Work->field_568[6] = 0;
  r402Work->deltaTimeRelated_5A0 = 0.0;
  r402Work->field_568[7] = 0;
  r402Work->field_568[8] = 0;
  r402Work->field_568[9] = 0;
  r402Work->field_568[0xA] = 0;
  r402Work->field_568[0xB] = 0;
  r402Work->field_568[0xC] = 0;
  r402Work->field_568[0xD] = 0;
  while ( 1 )
  {
    SceSleep(1u);
    v1 = 0;
    for ( i = 0; i < 0x72; ++i )
    {
      if ( cEmWrap::isActive(&g_R402_work->EmWrap_0[i]) )
        ++v1;
    }
    v86 = v1;
    if ( v1 <= 8 )
    {
      if ( (pG->Flags_ROOM_0_174[1] & 0x20000) != 0 )
      {
        r402Work2 = g_R402_work;
        flag = g_R402_work->field_568[0xA] < 5;
        vec3.x = 11320.0;
        vec3.y = 12295.0;
        vec3.z = -46200.0;
        vec2.x = 9240.0;
        vec2.y = 12295.0;
        vec2.z = -46200.0;
        if ( flag && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x31]) )
        {
          R402EmSetSub(0x31, 0xAB, 1);
          r402Work3 = g_R402_work;
          ++r402Work2->field_568[0xA];
          cEmWrap::setGoto(&r402Work3->EmWrap_0[0x31], &vec3, 0xF);
        }
        r402Work4 = g_R402_work;
        if ( g_R402_work->field_568[0xA] < 5 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x32]) )
        {
          R402EmSetSub(0x32, 0xAC, 1);
          r402Work5 = g_R402_work;
          ++r402Work4->field_568[0xA];
          cEmWrap::setGoto(&r402Work5->EmWrap_0[0x32], &vec2, 0xF);
        }
      }
      else if ( !cEmWrap::isActive(&g_R402_work->EmWrap_0[0x27]) && !cEmWrap::isActive(&g_R402_work->EmWrap_0[0x28]) )
      {
        pG->Flags_ROOM_0_174[1] |= 0x20000u;
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x8000) != 0
      && v1 <= 9
      && (pG->Flags_ROOM_0_174[1] & 0x10000) == 0
      && MercSysWk.Data.TotalKillCount >= 0x19 )
    {
      pG->Flags_ROOM_0_174[1] |= 0x10000u;
      R402EmSetSub(0x38, 0xB3, 1);
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x4000000) != 0 )
    {
      if ( v1 <= 8 )
      {
        flagsRoom = pG->Flags_ROOM_0_174[0];
        if ( (flagsRoom & 0x200) != 0 )
        {
          if ( (flagsRoom & 0x100) == 0 )
          {
            if ( g_R402_work->deltaTimeRelated_5A0 < 150.0 )
            {
              g_R402_work->deltaTimeRelated_5A0 = pG->deltaTime_70 + g_R402_work->deltaTimeRelated_5A0;
            }
            else if ( MercSysWk.Data.TotalKillCount >= 0x5A )
            {
              pG->Flags_ROOM_0_174[0] |= 0x100u;
              SceExec(0x14u, R402ExecEvent03Main01, 0, 0, SCE_PRIO_2, 0);
            }
          }
        }
        else if ( MercSysWk.Data.TotalKillCount >= 0x14
               && (!cEmWrap::isActive(&g_R402_work->EmWrap_0[0x38]) || (pG->Flags_ROOM_0_174[1] & 0x10000) == 0) )
        {
          pG->Flags_ROOM_0_174[0] |= 0x200u;
          SceExec(0x14u, R402ExecEvent03Main00, 0, 0, SCE_PRIO_2, 0);
        }
      }
      if ( v1 <= 6 )
      {
        r402Work6 = g_R402_work;
        if ( g_R402_work->field_568[9] < 0x1E && !cEmWrap::isAlive(g_R402_work->EmWrap_0) )
        {
          R402EmSetSub(0, 0x78, 1);
          ++r402Work6->field_568[9];
        }
        r402Work7 = g_R402_work;
        if ( g_R402_work->field_568[9] < 0x1E && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[1]) )
        {
          R402EmSetSub(1, 0x79, 1);
          ++r402Work7->field_568[9];
        }
        r402Work8 = g_R402_work;
        if ( g_R402_work->field_568[9] < 0x1E && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[2]) )
        {
          R402EmSetSub(2, 0x7A, 1);
          ++r402Work8->field_568[9];
        }
        r402Work9 = g_R402_work;
        if ( g_R402_work->field_568[9] < 0x1E && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[3]) )
        {
          R402EmSetSub(3, 0x7B, 1);
          ++r402Work9->field_568[9];
        }
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x2000) != 0 && v1 <= 7 )
    {
      r402Work10 = g_R402_work;
      if ( g_R402_work->field_568[0xD] < 0xF && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x5A]) )
      {
        R402EmSetSub(0x5A, 0xE3, 1);
        ++r402Work10->field_568[0xD];
      }
      r402Work11 = g_R402_work;
      if ( g_R402_work->field_568[0xD] < 0xF && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x5B]) )
      {
        R402EmSetSub(0x5B, 0xE7, 1);
        ++r402Work11->field_568[0xD];
      }
      r402Work12 = g_R402_work;
      if ( g_R402_work->field_568[0xD] < 0xF && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x5C]) )
      {
        R402EmSetSub(0x5C, 0xEB, 1);
        ++r402Work12->field_568[0xD];
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x100000) != 0 && v1 <= 6 )
    {
      flagsRoom2 = pG->Flags_ROOM_0_174[0];
      if ( (flagsRoom2 & 0x80u) != 0 )
      {
        if ( (flagsRoom2 & 0x40) != 0 )
        {
          if ( (flagsRoom2 & 0x20) != 0 )
          {
            if ( (flagsRoom2 & 0x10) == 0 )
            {
              pG->Flags_ROOM_0_174[0] |= 0x10u;
              R402EmSetSub(0x71, 0xF9, 1);
            }
          }
          else
          {
            pG->Flags_ROOM_0_174[0] |= 0x20u;
            R402EmSetSub(0x70, 0xFD, 1);
          }
        }
        else
        {
          pG->Flags_ROOM_0_174[0] |= 0x40u;
          R402EmSetSub(0x6E, 0xFB, 1);
          R402EmSetSub(0x6F, 0xFC, 1);
        }
      }
      else
      {
        pG->Flags_ROOM_0_174[0] |= 0x80u;
        em = EmSetEvent(&pG->Em_list_5410[0xFA]);
        if ( em == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          p_EmWrap = &g_R402_work->EmWrap_0[0x6C];
          em->emListIndex_3A0 = 0xFA;
          cEmWrap::setPtr_0(p_EmWrap, em, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x6C], 1);
          cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x6C], &pPL->pos_94, 0xF);
        }
        em2 = EmSetEvent(&pG->Em_list_5410[0xF8]);
        if ( em2 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          p_EmWrap2 = &g_R402_work->EmWrap_0[0x6D];
          em2->emListIndex_3A0 = 0xF8;
          cEmWrap::setPtr_0(p_EmWrap2, em2, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x6D], 1);
          cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x6D], &pPL->pos_94, 0xF);
        }
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000) != 0 && v1 <= 6 )
    {
      flagsRoom3 = pG->Flags_ROOM_0_174[0];
      if ( (flagsRoom3 & 8) != 0 )
      {
        if ( (flagsRoom3 & 4) != 0 )
        {
          if ( (flagsRoom3 & 2) != 0 )
          {
            if ( (flagsRoom3 & 1) != 0 )
            {
              flagsRoom4 = pG->Flags_ROOM_0_174[1];
              if ( flagsRoom4 < 0 )
              {
                if ( (flagsRoom4 & 0x40000000) != 0 )
                {
                  if ( (flagsRoom4 & 0x20000000) != 0 )
                  {
                    if ( Flags_ROOM_CheckBit(0x23u) )
                    {
                      if ( Flags_ROOM_CheckBit(0x24u) )
                      {
                        if ( Flags_ROOM_CheckBit(0x25u) )
                        {
                          if ( Flags_ROOM_CheckBit(0x26u) )
                          {
                            if ( Flags_ROOM_CheckBit(0x27u) )
                            {
                              if ( Flags_ROOM_CheckBit(0x28u) )
                              {
                                R402EmSetSubMugen(0xF, &g_R402_work->field_568[5], 0x85, 0xA, 1);
                                R402EmSetSubMugen(0x10, &g_R402_work->field_568[5], 0x86, 0xA, 1);
                                R402EmSetSubMugen(0x11, &g_R402_work->field_568[5], 0x87, 0xA, 1);
                                R402EmSetSubMugen(0x12, &g_R402_work->field_568[5], 0x88, 0xA, 1);
                                v1 = v86;
                              }
                              else
                              {
                                Flags_ROOM_SetBit(0x28u);
                                R402EmSetSub(0x26, 0x9F, 1);
                              }
                            }
                            else
                            {
                              Flags_ROOM_SetBit(0x27u);
                              R402EmSetSub(0x25, 0x9A, 1);
                            }
                          }
                          else
                          {
                            Flags_ROOM_SetBit(0x26u);
                            R402EmSetSub(0x24, 0x9E, 1);
                          }
                        }
                        else
                        {
                          Flags_ROOM_SetBit(0x25u);
                          R402EmSetSub(0x23, 0x9D, 1);
                        }
                      }
                      else
                      {
                        Flags_ROOM_SetBit(0x24u);
                        R402EmSetSub(0x22, 0x99, 1);
                      }
                    }
                    else
                    {
                      Flags_ROOM_SetBit(0x23u);
                      R402EmSetSub(0x21, 0x98, 1);
                    }
                  }
                  else
                  {
                    Flags_ROOM_SetBit(0x22u);
                    R402EmSetSub(0x20, 0x96, 1);
                  }
                }
                else
                {
                  Flags_ROOM_SetBit(0x21u);
                  R402EmSetSub(0x1F, 0x95, 1);
                }
              }
              else
              {
                pG->Flags_ROOM_0_174[1] |= 0x80000000;
                R402EmSetSub(0x1E, 0x9C, 1);
              }
            }
            else
            {
              pG->Flags_ROOM_0_174[0] |= 1u;
              R402EmSetSub(0x1D, 0x9B, 1);
            }
          }
          else
          {
            pG->Flags_ROOM_0_174[0] |= 2u;
            R402EmSetSub(0x1C, 0x97, 1);
          }
        }
        else
        {
          pG->Flags_ROOM_0_174[0] |= 4u;
          R402EmSetSub(0x1B, 0x94, 1);
        }
      }
      else
      {
        pG->Flags_ROOM_0_174[0] |= 8u;
        em3 = EmSetEvent(&pG->Em_list_5410[0x93]);
        if ( em3 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          p_EmWrap3 = &g_R402_work->EmWrap_0[0x1A];
          em3->emListIndex_3A0 = 0x93;
          cEmWrap::setPtr_0(p_EmWrap3, em3, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x1A], 1);
          cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x1A]);
        }
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x40000) != 0 && v1 <= 6 )
    {
      r402Work13 = g_R402_work;
      if ( g_R402_work->field_568[6] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0xC]) )
      {
        R402EmSetSub(0xC, 0x81, 1);
        ++r402Work13->field_568[6];
      }
      r402Work14 = g_R402_work;
      if ( g_R402_work->field_568[6] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0xD]) )
      {
        R402EmSetSub(0xD, 0x82, 1);
        ++r402Work14->field_568[6];
      }
      r402Work15 = g_R402_work;
      if ( g_R402_work->field_568[6] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0xE]) )
      {
        R402EmSetSub(0xE, 0x83, 1);
        ++r402Work15->field_568[6];
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 && v1 <= 8 && (pG->Flags_ROOM_0_174[0] & 0x800000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x800000u;
      em4 = EmSetEvent(&pG->Em_list_5410[0xD5]);
      if ( em4 == errEm )
      {
        cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
      }
      else
      {
        p_EmWrap4 = &g_R402_work->EmWrap_0[0x4D];
        em4->emListIndex_3A0 = 0xD5;
        cEmWrap::setPtr_0(p_EmWrap4, em4, 1);
        cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x4D], 1);
        cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x4D]);
      }
      em5 = EmSetEvent(&pG->Em_list_5410[0xD6]);
      if ( em5 == errEm )
      {
        cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
      }
      else
      {
        p_EmWrap5 = &g_R402_work->EmWrap_0[0x4E];
        em5->emListIndex_3A0 = 0xD6;
        cEmWrap::setPtr_0(p_EmWrap5, em5, 1);
        cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x4E], 1);
        cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x4E]);
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 && v1 <= 7 )
    {
      flagsRoom5 = pG->Flags_ROOM_0_174[0];
      if ( (flagsRoom5 & 0x4000000) != 0 )
      {
        if ( (flagsRoom5 & 0x2000000) != 0 )
        {
          r402Work16 = g_R402_work;
          if ( g_R402_work->field_568[1] < 0x1E && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x15]) )
          {
            R402EmSetSub(0x15, 0x8C, 1);
            ++r402Work16->field_568[1];
          }
          r402Work17 = g_R402_work;
          if ( g_R402_work->field_568[1] < 0x1E && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x16]) )
          {
            R402EmSetSub(0x16, 0x8D, 1);
            ++r402Work17->field_568[1];
          }
          r402Work18 = g_R402_work;
          if ( g_R402_work->field_568[1] < 0x1E && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x17]) )
          {
            R402EmSetSub(0x17, 0x8E, 1);
            ++r402Work18->field_568[1];
          }
        }
        else
        {
          pG->Flags_ROOM_0_174[0] |= 0x2000000u;
          R402EmSetSub(0x4C, 0xD3, 1);
          R402EmSetSub(0x4A, 0xDA, 1);
        }
      }
      else
      {
        pG->Flags_ROOM_0_174[0] |= 0x4000000u;
        em6 = EmSetEvent(&pG->Em_list_5410[0xD2]);
        if ( em6 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          p_EmWrap6 = &g_R402_work->EmWrap_0[0x4B];
          em6->emListIndex_3A0 = 0xD2;
          cEmWrap::setPtr_0(p_EmWrap6, em6, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x4B], 1);
          cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x4B], &pPL->pos_94, 0xF);
        }
        em7 = EmSetEvent(&pG->Em_list_5410[0xCE]);
        if ( em7 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          p_EmWrap7 = &g_R402_work->EmWrap_0[0x48];
          em7->emListIndex_3A0 = 0xCE;
          cEmWrap::setPtr_0(p_EmWrap7, em7, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x48], 1);
          cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x48], &pPL->pos_94, 0xF);
        }
        em8 = EmSetEvent(&pG->Em_list_5410[0xCF]);
        if ( em8 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          p_EmWrap8 = &g_R402_work->EmWrap_0[0x49];
          em8->emListIndex_3A0 = 0xCF;
          cEmWrap::setPtr_0(p_EmWrap8, em8, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x49], 1);
          cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x49], &pPL->pos_94, 0xF);
        }
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x40000000) != 0 && v1 <= 7 )
    {
      flagsRoom6 = pG->Flags_ROOM_0_174[0];
      if ( (flagsRoom6 & 0x400000) != 0 )
      {
        if ( (flagsRoom6 & 0x200000) != 0 )
        {
          r402Work19 = g_R402_work;
          if ( g_R402_work->field_568[2] < 0x12 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x63]) )
          {
            R402EmSetSub(0x63, 0xED, 1);
            ++r402Work19->field_568[2];
          }
          r402Work20 = g_R402_work;
          if ( g_R402_work->field_568[2] < 0x12 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x64]) )
          {
            R402EmSetSub(0x64, 0xEE, 1);
            ++r402Work20->field_568[2];
          }
        }
        else
        {
          pG->Flags_ROOM_0_174[0] |= 0x200000u;
          R402EmSetSub(0x46, 0xCB, 1);
          R402EmSetSub(0x47, 0xCC, 1);
        }
      }
      else
      {
        pG->Flags_ROOM_0_174[0] |= 0x400000u;
        em9 = EmSetEvent(&pG->Em_list_5410[0xC8]);
        if ( em9 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          p_EmWrap9 = &g_R402_work->EmWrap_0[0x43];
          em9->emListIndex_3A0 = 0xC8;
          cEmWrap::setPtr_0(p_EmWrap9, em9, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x43], 1);
          cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x43]);
        }
        em10 = EmSetEvent(&pG->Em_list_5410[0xC9]);
        if ( em10 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          p_EmWrap10 = &g_R402_work->EmWrap_0[0x44];
          em10->emListIndex_3A0 = 0xC9;
          cEmWrap::setPtr_0(p_EmWrap10, em10, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x44], 1);
          cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x44]);
        }
        em11 = EmSetEvent(&pG->Em_list_5410[0xCA]);
        if ( em11 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          p_EmWrap11 = &g_R402_work->EmWrap_0[0x45];
          em11->emListIndex_3A0 = 0xCA;
          cEmWrap::setPtr_0(p_EmWrap11, em11, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x45], 1);
          cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x45], &pPL->pos_94, 0xF);
        }
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x2000000) != 0 && v1 <= 8 && (pG->Flags_ROOM_0_174[0] & 0x80000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x80000u;
      em12 = EmSetEvent(&pG->Em_list_5410[0xDA]);
      if ( em12 == errEm )
      {
        cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
      }
      else
      {
        p_EmWrap12 = &g_R402_work->EmWrap_0[0x51];
        em12->emListIndex_3A0 = 0xDA;
        cEmWrap::setPtr_0(p_EmWrap12, em12, 1);
        cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x51], 1);
        cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x51], &pPL->pos_94, 0xF);
      }
      em13 = EmSetEvent(&pG->Em_list_5410[0xDB]);
      if ( em13 == errEm )
      {
        cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
      }
      else
      {
        p_EmWrap13 = &g_R402_work->EmWrap_0[0x52];
        em13->emListIndex_3A0 = 0xDB;
        cEmWrap::setPtr_0(p_EmWrap13, em13, 1);
        cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x52], 1);
        cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x52], &pPL->pos_94, 0xF);
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x20000000) != 0 && v1 <= 6 )
    {
      if ( (pG->Flags_ROOM_0_174[0] & 0x40000) != 0 )
      {
        r402Work21 = g_R402_work;
        if ( g_R402_work->field_568[3] < 0x19 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x18]) )
        {
          R402EmSetSub(0x18, 0x90, 1);
          ++r402Work21->field_568[3];
        }
        r402Work22 = g_R402_work;
        if ( g_R402_work->field_568[3] < 0x19 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x19]) )
        {
          R402EmSetSub(0x19, 0x91, 1);
          ++r402Work22->field_568[3];
        }
        r402Work23 = g_R402_work;
        if ( g_R402_work->field_568[3] < 0x19 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x13]) )
        {
          R402EmSetSub(0x13, 0x8A, 1);
          ++r402Work23->field_568[3];
        }
        r402Work24 = g_R402_work;
        if ( g_R402_work->field_568[3] < 0x19 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x14]) )
        {
          R402EmSetSub(0x14, 0x8B, 1);
          ++r402Work24->field_568[3];
        }
      }
      else
      {
        pG->Flags_ROOM_0_174[0] |= 0x40000u;
        em14 = EmSetEvent(&pG->Em_list_5410[0xD8]);
        if ( em14 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          p_EmWrap14 = &g_R402_work->EmWrap_0[0x4F];
          em14->emListIndex_3A0 = 0xD8;
          cEmWrap::setPtr_0(p_EmWrap14, em14, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x4F], 1);
          cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x4F], &pPL->pos_94, 0xF);
        }
        em15 = EmSetEvent(&pG->Em_list_5410[0xD9]);
        if ( em15 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          p_EmWrap15 = &g_R402_work->EmWrap_0[0x50];
          em15->emListIndex_3A0 = 0xD9;
          cEmWrap::setPtr_0(p_EmWrap15, em15, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x50], 1);
          cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x50], &pPL->pos_94, 0xF);
        }
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x800000) != 0 && v1 <= 8 && (pG->Flags_ROOM_0_174[0] & 0x8000) == 0 )
    {
      getRoomEtcDoor(0x1Bu, (cEmDoor **)&ppEm, 1);
      if ( (ppEm->flag_3D0 & 0x10000000) != 0 )
      {
        pG->Flags_ROOM_0_174[0] |= 0x8000u;
        R402EmSetSub(0x53, 0xDC, 1);
        R402EmSetSub(0x54, 0xDD, 1);
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x10000000) != 0 && v1 <= 8 )
    {
      r402Work25 = g_R402_work;
      if ( g_R402_work->field_568[4] < 0xA && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x58]) )
      {
        R402EmSetSub(0x58, 0xE1, 1);
        ++r402Work25->field_568[4];
      }
      r402Work26 = g_R402_work;
      if ( g_R402_work->field_568[4] < 0xA && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x59]) )
      {
        R402EmSetSub(0x59, 0xE2, 1);
        ++r402Work26->field_568[4];
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x10000) != 0 && v1 <= 7 )
    {
      r402Work27 = g_R402_work;
      if ( g_R402_work->field_568[0xB] < 0xF && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x60]) )
      {
        R402EmSetSub(0x60, 0xE8, 1);
        ++r402Work27->field_568[0xB];
      }
      r402Work28 = g_R402_work;
      if ( g_R402_work->field_568[0xB] < 0xF && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x61]) )
      {
        R402EmSetSub(0x61, 0xE9, 1);
        ++r402Work28->field_568[0xB];
      }
      r402Work29 = g_R402_work;
      if ( g_R402_work->field_568[0xB] < 0xF && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x62]) )
      {
        R402EmSetSub(0x62, 0xEA, 1);
        ++r402Work29->field_568[0xB];
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x4000) != 0 && v1 <= 7 )
    {
      r402Work30 = g_R402_work;
      if ( g_R402_work->field_568[0xC] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x55]) )
      {
        R402EmSetSub(0x55, 0xDE, 1);
        ++r402Work30->field_568[0xC];
      }
      r402Work31 = g_R402_work;
      if ( g_R402_work->field_568[0xC] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x56]) )
      {
        R402EmSetSub(0x56, 0xDF, 1);
        ++r402Work31->field_568[0xC];
      }
      r402Work32 = g_R402_work;
      if ( g_R402_work->field_568[0xC] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x57]) )
      {
        R402EmSetSub(0x57, 0xE0, 1);
        ++r402Work32->field_568[0xC];
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x20000) != 0 && v1 <= 6 )
    {
      r402Work33 = g_R402_work;
      if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
      {
        if ( g_R402_work->field_568[8] < 0x19 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[8]) )
        {
          R402EmSetSub(8, 0x7C, 1);
          ++r402Work33->field_568[8];
        }
        r402Work37 = g_R402_work;
        if ( g_R402_work->field_568[8] < 0x19 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[9]) )
        {
          R402EmSetSub(9, 0x7D, 1);
          ++r402Work37->field_568[8];
        }
        r402Work38 = g_R402_work;
        if ( g_R402_work->field_568[8] < 0x19 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0xA]) )
        {
          R402EmSetSub(0xA, 0x7E, 1);
          ++r402Work38->field_568[8];
        }
        r402Work39 = g_R402_work;
        if ( g_R402_work->field_568[8] < 0x19 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0xB]) )
        {
          R402EmSetSub(0xB, 0x7F, 1);
          ++r402Work39->field_568[8];
        }
      }
      else
      {
        if ( g_R402_work->field_568[7] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[4]) )
        {
          R402EmSetSub(4, 0xB7, 1);
          ++r402Work33->field_568[7];
        }
        r402Work34 = g_R402_work;
        if ( g_R402_work->field_568[7] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[5]) )
        {
          R402EmSetSub(5, 0xB8, 1);
          ++r402Work34->field_568[7];
        }
        r402Work35 = g_R402_work;
        if ( g_R402_work->field_568[7] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[6]) )
        {
          R402EmSetSub(6, 0xB9, 1);
          ++r402Work35->field_568[7];
        }
        r402Work36 = g_R402_work;
        if ( g_R402_work->field_568[7] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[7]) )
        {
          R402EmSetSub(7, 0xBA, 1);
          ++r402Work36->field_568[7];
        }
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x8000000) != 0 && v1 <= 5 )
    {
      r402Work40 = g_R402_work;
      if ( g_R402_work->field_568[0] < 0x2D && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x33]) )
      {
        R402EmSetSub(0x33, 0xAD, 1);
        ++r402Work40->field_568[0];
      }
      v79 = g_R402_work->field_568;
      if ( g_R402_work->field_568[0] < 0x2D && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x34]) )
      {
        em16 = EmSetEvent(&pG->Em_list_5410[0xAE]);
        if ( em16 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          p_EmWrap16 = &g_R402_work->EmWrap_0[0x34];
          em16->emListIndex_3A0 = 0xAE;
          cEmWrap::setPtr_0(p_EmWrap16, em16, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x34], 1);
          cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x34]);
        }
        ++*v79;
      }
      v82 = g_R402_work->field_568;
      if ( g_R402_work->field_568[0] < 0x2D && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x35]) )
      {
        R402EmSetSub(0x35, 0xAF, 1);
        ++*v82;
      }
      v83 = g_R402_work->field_568;
      if ( g_R402_work->field_568[0] < 0x2D && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x36]) )
      {
        R402EmSetSub(0x36, 0xB0, 1);
        ++*v83;
      }
      v84 = g_R402_work->field_568;
      if ( g_R402_work->field_568[0] < 0x2D && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x37]) )
      {
        R402EmSetSub(0x37, 0xB1, 1);
        ++*v84;
      }
    }
  }
}

//======================================================================
// R402ExecEvent01Main
// FO: 0x003D52A0 | RVA: 0x003D5EA0 | VA: 0x007D5EA0 | address: VERIFIED
// 1.1.0 FO: 0x003D6440 | RVA: 0x003D7040 | VA: 0x007D7040 | code: same
// address taken by: R402Init
// call: __stdcall
//======================================================================
void R402ExecEvent01Main()
{
  double i;
  double j;
  float i2;
  float j2;
  cEm *ppEm;

  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
    SceAtSetEnable(0xFu, 0);
    pG->Flags_ROOM_0_174[0] |= 0x1000u;
    R402EmSetSub(0x5D, 0xE4, 1);
    R402EmSetSub(0x5E, 0xE5, 1);
    R402EmSetSub(0x5F, 0xE6, 1);
    R402EmSetSub(0x39, 0xB4, 1);
    R402EmSetSub(0x3A, 0xB5, 1);
    cEmWrap::setNoSuspend(&g_R402_work->EmWrap_0[0x5D], 1u);
    cEmWrap::setNoSuspend(&g_R402_work->EmWrap_0[0x5E], 1u);
    cEmWrap::setNoSuspend(&g_R402_work->EmWrap_0[0x5F], 1u);
    if ( getRoomEtcLadder(0x15u, (cObjLadder **)&ppEm, 1) )
    {
      cObjLadder::setOn((cObjLadder *)ppEm);
      cObjLadder::setDowned((cObjLadder *)ppEm);
    }
    if ( getRoomEtcLadder(0x1Eu, (cObjLadder **)&ppEm, 1) )
    {
      cObjLadder::setOn((cObjLadder *)ppEm);
      cObjLadder::setDowned((cObjLadder *)ppEm);
    }
    SceEventStart(1);
    SceSetEventCancel(1, R402ExecEvent01End, 0, 0xFFFFFFFF, 1);
    SceExec(0x14u, R402MoveDoor02, (void *)1, 2u, SCE_PRIO_2, 0);
    CameraControl::CutCall(&CamCtrl, 0xB);
    for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
    {
      i2 = i;
      if ( i2 >= 20.0 )
        break;
      SceSleep(1u);
    }
    cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x5D], &Pos228, 2);
    cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x5E], &Pos229, 1);
    cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x5F], &Pos230, 1);
    for ( j = 0.0; ; j = pG->deltaTime_70 + j2 )
    {
      j2 = j;
      if ( j2 >= 60.0 )
        break;
      SceSleep(1u);
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R402ExecEvent01End();
  }
}

//======================================================================
// R402Init
// FO: 0x003D5530 | RVA: 0x003D6130 | VA: 0x007D6130 | address: VERIFIED
// 1.1.0 FO: 0x003D66D0 | RVA: 0x003D72D0 | VA: 0x007D72D0 | code: same
// address taken by: prologSt4
//======================================================================
void R402Init()
{
  cEm *em;
  cEmWrap *p_EmWrap;
  cEm *em2;
  cEmWrap *p_EmWrap2;
  cEm *em3;
  cEmWrap *p_EmWrap3;
  cEm *em4;
  cEmWrap *p_EmWrap4;
  cEm *em5;
  cEmWrap *p_EmWrap5;
  cEm *em6;
  cEmWrap *p_EmWrap6;
  cEm *em7;
  cEmWrap *p_EmWrap7;
  cEm *em8;
  cEmWrap *p_EmWrap8;
  cEm *ppEm;
  cEm *pDoor;
  cEm *em9;
  MercSysInitWork pMInit;

  g_R402_work = (R402_WORK_mb *)mem_calloc(0x5A8u, 0, 0, 1, 0xDu);
  SceSetItemEvent(0x14, 0x80, 2u, 0xFFFFFFFF, OpenBoxTreasure, OpenedBoxTreasure, (void *)0x80, 0);
  SceSetItemEvent(0x15, 0x81, 3u, 0xFFFFFFFF, OpenBoxTreasure, OpenedBoxTreasure, (void *)0x81, 0);
  SceSetItemEvent(0x16, 0x82, 4u, 0xFFFFFFFF, OpenBoxTreasure, OpenedBoxTreasure, (void *)0x82, 0);
  if ( getRoomEtcDoor(0x18u, (cEmDoor **)&ppEm, 1) && getRoomEtcDoor(0x19u, (cEmDoor **)&pDoor, 1) )
    cEmDoor::setDoor((cEmDoor *)ppEm, (cEmDoor *)pDoor);
  em = EmSetEvent(&pG->Em_list_5410[0xA0]);
  if ( em == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    p_EmWrap = &g_R402_work->EmWrap_0[0x27];
    em->emListIndex_3A0 = 0xA0;
    cEmWrap::setPtr_0(p_EmWrap, em, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x27], 1);
    cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x27]);
  }
  em2 = EmSetEvent(&pG->Em_list_5410[0xA1]);
  if ( em2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    p_EmWrap2 = &g_R402_work->EmWrap_0[0x28];
    em2->emListIndex_3A0 = 0xA1;
    cEmWrap::setPtr_0(p_EmWrap2, em2, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x28], 1);
    cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x28]);
  }
  em3 = EmSetEvent(&pG->Em_list_5410[0xA2]);
  if ( em3 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    p_EmWrap3 = &g_R402_work->EmWrap_0[0x29];
    em3->emListIndex_3A0 = 0xA2;
    cEmWrap::setPtr_0(p_EmWrap3, em3, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x29], 1);
    cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x29]);
  }
  em4 = EmSetEvent(&pG->Em_list_5410[0xA3]);
  if ( em4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    p_EmWrap4 = &g_R402_work->EmWrap_0[0x2A];
    em4->emListIndex_3A0 = 0xA3;
    cEmWrap::setPtr_0(p_EmWrap4, em4, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x2A], 1);
    cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x2A]);
  }
  em5 = EmSetEvent(&pG->Em_list_5410[0xA4]);
  if ( em5 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    p_EmWrap5 = &g_R402_work->EmWrap_0[0x2B];
    em5->emListIndex_3A0 = 0xA4;
    cEmWrap::setPtr_0(p_EmWrap5, em5, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x2B], 1);
    cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x2B]);
  }
  em6 = EmSetEvent(&pG->Em_list_5410[0xA5]);
  if ( em6 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    p_EmWrap6 = &g_R402_work->EmWrap_0[0x2C];
    em6->emListIndex_3A0 = 0xA5;
    cEmWrap::setPtr_0(p_EmWrap6, em6, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x2C], 1);
    cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x2C]);
  }
  em7 = EmSetEvent(&pG->Em_list_5410[0xA6]);
  if ( em7 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    p_EmWrap7 = &g_R402_work->EmWrap_0[0x2D];
    em7->emListIndex_3A0 = 0xA6;
    cEmWrap::setPtr_0(p_EmWrap7, em7, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x2D], 1);
    cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x2D]);
  }
  em8 = EmSetEvent(&pG->Em_list_5410[0xA7]);
  if ( em8 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    p_EmWrap8 = &g_R402_work->EmWrap_0[0x2E];
    em8->emListIndex_3A0 = 0xA7;
    cEmWrap::setPtr_0(p_EmWrap8, em8, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x2E], 1);
    cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x2E]);
  }
  SceExec(0x14u, R402EmSetMain, 0, 0, SCE_PRIO_2, 0);
  R402InitDoor02();
  SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, R402ExecEvent02Main, 0, 1u);
  SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, R402ExecEvent01Main, 0, 1u);
  SceAtSetEnable(0x11u, 0);
  if ( getRoomEtcLadder(0x15u, (cObjLadder **)&em9, 1) )
    cObjLadder::setOff((cObjLadder *)em9);
  if ( getRoomEtcLadder(0x1Eu, (cObjLadder **)&em9, 1) )
    cObjLadder::setOff((cObjLadder *)em9);
  setLadderMotion((void *)0x15);
  setLadderMotion((void *)0x1E);
  memset(&pMInit, 0, sizeof(pMInit));
  pMInit.Pos_0.x = 21035.0;
  pMInit.CamNo = Cam00;
  pMInit.Pos_0.y = 3065.0;
  pMInit.Pos_0.z = -26370.0;
  pMInit.Ang_C.x = 0.0;
  pMInit.Ang_C.y = -1.53;
  pMInit.Ang_C.z = 0.0;
  pMInit.CamFcv = (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x28];
  pMInit.ClearScore = 0x7530;
  pMInit.MesNoStart00 = 2;
  pMInit.MesNoStart01 = 0xD;
  pMInit.MesNoStart02 = 0xE;
  pMInit.MesNoStart03 = 0xF;
  pMInit.MesNoEscape = 3;
  pMInit.MesNoNoPoint = 4;
  pMInit.MesNoEscapeOk = 5;
  pMInit.MesNoTimeUp = 6;
  pMInit.MesNoKluser = pSys->pad_type_B != 0 ? 0x10 : 7;
  pMInit.MesNoGetAda = 8;
  pMInit.MesNoGetKlauser = 9;
  pMInit.MesNoGetHunk = 0xA;
  pMInit.MesNoGetWesker = 0xB;
  pMInit.MesNoGetSW500 = 0xC;
  MercSysInitRoom(&pMInit);
}

