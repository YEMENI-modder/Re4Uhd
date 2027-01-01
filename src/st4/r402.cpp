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
//======================================================================
void __thiscall setLadderMotion(void *this)
{
  cEm *ppEm; // [esp+0h] [ebp-5Ch] BYREF
  uint32_t addr; // [esp+4h] [ebp-58h] BYREF
  uint16_t *pMot[20]; // [esp+8h] [ebp-54h] BYREF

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
void __cdecl OpenedBoxTreasure(int a1)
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
void __cdecl OpenBoxTreasure(int a1)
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
  int v0; // esi
  _DWORD *v1; // edi
  cObj *result; // eax
  Vec *p_ang_A0; // edi
  Vec *p_pos_94; // ebx
  int v5; // [esp+18h] [ebp-40h]
  int v6; // [esp+1Ch] [ebp-3Ch]
  _DWORD *v7; // [esp+20h] [ebp-38h]
  Vec pVec; // [esp+24h] [ebp-34h] BYREF
  float v9; // [esp+30h] [ebp-28h]
  float v10; // [esp+34h] [ebp-24h]
  float v11; // [esp+38h] [ebp-20h]
  float v12; // [esp+3Ch] [ebp-1Ch]
  float v13; // [esp+40h] [ebp-18h]
  float v14; // [esp+44h] [ebp-14h]
  float v15; // [esp+48h] [ebp-10h]
  float v16; // [esp+4Ch] [ebp-Ch]
  float v17; // [esp+50h] [ebp-8h]
  int savedregs; // [esp+58h] [ebp+0h] BYREF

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
      p_ang_A0 = &result->ang_A0;
      p_pos_94 = &result->pos_94;
      *(cEm **)((char *)&g_R402_work->EmWrap_0[0].m_pEm_0 + v0 * 4) = (cEm *)cSatMgr::create_0(
                                                                               &SatMgr,
                                                                               &result->pos_94,
                                                                               &result->ang_A0,
                                                                               &pVec,
                                                                               5000.0,
                                                                               0x40u,
                                                                               0x100u);
      result = (cObj *)cSatMgr::create_0(&EatMgr, p_pos_94, p_ang_A0, &pVec, 5000.0, 0x40u, 0x100u);
      v1 = v7;
      *(_DWORD *)(&g_R402_work->EmWrap_0[0].m_err_check_8 + v0 * 4) = result;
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
void __cdecl R402MoveDoor02(void *a1)
{
  double i; // st7
  int j; // edi
  cObjScr *ObjPtr; // eax
  cObjScr *v4; // esi
  double v5; // st7
  cSat *v6; // ecx
  cSat *v7; // ecx
  int idx[2]; // [esp+4h] [ebp-3Ch]
  float v9[2]; // [esp+Ch] [ebp-34h]
  float v10[2]; // [esp+14h] [ebp-2Ch]
  float v11; // [esp+1Ch] [ebp-24h]
  float v12; // [esp+20h] [ebp-20h]
  Vec pos; // [esp+24h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+30h] [ebp-10h] BYREF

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
  for ( i = 0.0; ; i = pG->deltaTime_70 + v12 )
  {
    v12 = i;
    if ( v12 > 40.0 )
      break;
    for ( j = 0; j < 2; ++j )
    {
      ObjPtr = SmdGetObjPtr(idx[j]);
      v4 = ObjPtr;
      if ( ObjPtr )
      {
        if ( (_BYTE)a1 == 1 )
          v5 = (v10[j] - v9[j]) * v12 / 40.0 + v9[j];
        else
          v5 = (v9[j] - v10[j]) * v12 / 40.0 + v10[j];
        v11 = v5;
        newPos.x = v11;
        newPos.y = ObjPtr->pos_94.y;
        newPos.z = ObjPtr->pos_94.z;
        cModel::setPos(ObjPtr, &newPos);
        v6 = g_R402_work->Sat_558[j];
        if ( v6 )
          cSat::setCoord(v6, &v4->pos_94, &v4->ang_A0);
        v7 = g_R402_work->Eat_560[j];
        if ( v7 )
          cSat::setCoord(v7, &v4->pos_94, &v4->ang_A0);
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
void __cdecl R402ExecEvent03End00()
{
  int i; // esi
  cObjScr *ObjPtr; // eax
  Vec newPos; // [esp+4h] [ebp-10h] BYREF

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
// 81F1F0: using guessed type float tarPosDoor03[2];

//======================================================================
// R402ExecEvent03End01
// FO: 0x003D2870 | RVA: 0x003D3470 | VA: 0x007D3470 | address: VERIFIED
// 1.1.0 FO: 0x003D3A10 | RVA: 0x003D4610 | VA: 0x007D4610 | code: same
// called by: R402ExecEvent03Main01
//======================================================================
void __cdecl R402ExecEvent03End01()
{
  int i; // esi
  cObjScr *ObjPtr; // eax
  Vec newPos; // [esp+4h] [ebp-10h] BYREF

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
// 81F1F0: using guessed type float tarPosDoor03[2];

//======================================================================
// r402_em_destroy
// FO: 0x003D2950 | RVA: 0x003D3550 | VA: 0x007D3550 | address: VERIFIED
// 1.1.0 FO: 0x003D3AF0 | RVA: 0x003D46F0 | VA: 0x007D46F0 | code: same
// called by: R402Main
//======================================================================
char r402_em_destroy()
{
  int i; // esi
  int v1; // eax

  for ( i = 0; i < 0x72; ++i )
  {
    LOBYTE(v1) = cEmWrap::isAlive(&g_R402_work->EmWrap_0[i]);
    if ( (_BYTE)v1 == 1 )
    {
      LOBYTE(v1) = cEmWrap::isActive(&g_R402_work->EmWrap_0[i]);
      if ( !(_BYTE)v1 )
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
//======================================================================
void __usercall R402EmSetSub(int a1@<eax>, int a2, char a3)
{
  cEm *v4; // eax
  int v5; // esi

  v4 = EmSetEvent(&pG->Em_list_5410[a2]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    v4->emListIndex_3A0 = a2;
    v5 = a1;
    cEmWrap::setPtr_0(&g_R402_work->EmWrap_0[v5], v4, 1);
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
  int v0; // edi
  int i; // esi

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
void __cdecl R402Main()
{
  R402_WORK_mb *v0; // ecx

  v0 = g_R402_work;
  g_R402_work->deltaTimeRelated_5A4 = pG->deltaTime_70 + g_R402_work->deltaTimeRelated_5A4;
  if ( v0->deltaTimeRelated_5A4 > 300.0 )
  {
    v0->deltaTimeRelated_5A4 = 1.0;
    r402_em_destroy();
  }
}

//======================================================================
// R402ExecEvent01End
// FO: 0x003D2B20 | RVA: 0x003D3720 | VA: 0x007D3720 | address: VERIFIED
// 1.1.0 FO: 0x003D3CC0 | RVA: 0x003D48C0 | VA: 0x007D48C0 | code: same
// called by: R402ExecEvent01Main
//======================================================================
void __cdecl R402ExecEvent01End()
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
void __cdecl R402ExecEvent03Main00()
{
  cEm *v0; // eax
  cEmWrap *v1; // ecx
  cObjScr *ObjPtr; // eax
  double i; // st7
  int j; // esi
  cObjScr *v5; // eax
  double k; // st7
  float v7; // [esp+0h] [ebp-14h]
  float v8; // [esp+0h] [ebp-14h]
  Vec newPos; // [esp+4h] [ebp-10h] BYREF

  pG->Flags_ROOM_0_174[0] |= 0x200u;
  v0 = EmSetEvent(&pG->Em_list_5410[0xA9]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = &g_R402_work->EmWrap_0[0x2F];
    v0->emListIndex_3A0 = 0xA9;
    cEmWrap::setPtr_0(v1, v0, 1);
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
  for ( i = 0.0; ; i = pG->deltaTime_70 + v7 )
  {
    v7 = i;
    if ( v7 > 30.0 )
      break;
    for ( j = 0; j < numSmdIdxTblDoor03; ++j )
    {
      v5 = SmdGetObjPtr(smdIdxTblDoor03L[j]);
      if ( v5 )
      {
        newPos.x = v5->pos_94.x;
        newPos.y = v5->pos_94.y;
        newPos.z = (tarPosDoor03[j] - orgPosDoor03[j]) * v7 / 30.0 + orgPosDoor03[j];
        cModel::setPos(v5, &newPos);
      }
    }
    SceSleep(1u);
  }
  for ( k = 0.0; ; k = pG->deltaTime_70 + v8 )
  {
    v8 = k;
    if ( v8 >= 5.0 )
      break;
    SceSleep(1u);
  }
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R402ExecEvent03End00();
}
// 81F1F0: using guessed type float tarPosDoor03[2];
// 81F1F8: using guessed type float orgPosDoor03[2];

//======================================================================
// R402ExecEvent03Main01
// FO: 0x003D2FD0 | RVA: 0x003D3BD0 | VA: 0x007D3BD0 | address: VERIFIED
// 1.1.0 FO: 0x003D4170 | RVA: 0x003D4D70 | VA: 0x007D4D70 | code: same
// address taken by: R402EmSetMain
//======================================================================
void __cdecl R402ExecEvent03Main01()
{
  cEm *v0; // eax
  cEmWrap *v1; // ecx
  cObjScr *ObjPtr; // eax
  double i; // st7
  int j; // esi
  cObjScr *v5; // eax
  double k; // st7
  float v7; // [esp+0h] [ebp-14h]
  float v8; // [esp+0h] [ebp-14h]
  Vec newPos; // [esp+4h] [ebp-10h] BYREF

  pG->Flags_ROOM_0_174[0] |= 0x100u;
  v0 = EmSetEvent(&pG->Em_list_5410[0xAA]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = &g_R402_work->EmWrap_0[0x30];
    v0->emListIndex_3A0 = 0xAA;
    cEmWrap::setPtr_0(v1, v0, 1);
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
  for ( i = 0.0; ; i = pG->deltaTime_70 + v7 )
  {
    v7 = i;
    if ( v7 > 30.0 )
      break;
    for ( j = 0; j < numSmdIdxTblDoor03; ++j )
    {
      v5 = SmdGetObjPtr(smdIdxTblDoor03R[j]);
      if ( v5 )
      {
        newPos.x = v5->pos_94.x;
        newPos.y = v5->pos_94.y;
        newPos.z = (tarPosDoor03[j] - orgPosDoor03[j]) * v7 / 30.0 + orgPosDoor03[j];
        cModel::setPos(v5, &newPos);
      }
    }
    SceSleep(1u);
  }
  for ( k = 0.0; ; k = pG->deltaTime_70 + v8 )
  {
    v8 = k;
    if ( v8 >= 5.0 )
      break;
    SceSleep(1u);
  }
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R402ExecEvent03End01();
}
// 81F1F0: using guessed type float tarPosDoor03[2];
// 81F1F8: using guessed type float orgPosDoor03[2];

//======================================================================
// R402EmSetSubMugen
// FO: 0x003D3250 | RVA: 0x003D3E50 | VA: 0x007D3E50 | address: VERIFIED
// 1.1.0 FO: 0x003D43F0 | RVA: 0x003D4FF0 | VA: 0x007D4FF0 | code: same
// called by: R402EmSetMain
//======================================================================
char __usercall R402EmSetSubMugen@<al>(int a1@<edi>, _DWORD *a2@<esi>, int a3, int a4, char a5)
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
void __cdecl __noreturn R402EmSetMain()
{
  R402_WORK_mb *v0; // eax
  int v1; // edi
  int i; // esi
  R402_WORK_mb *v3; // esi
  bool v4; // cc
  R402_WORK_mb *v5; // ecx
  R402_WORK_mb *v6; // esi
  R402_WORK_mb *v7; // ecx
  DWORD v8; // eax
  R402_WORK_mb *v9; // esi
  R402_WORK_mb *v10; // esi
  R402_WORK_mb *v11; // esi
  R402_WORK_mb *v12; // esi
  R402_WORK_mb *v13; // esi
  R402_WORK_mb *v14; // esi
  R402_WORK_mb *v15; // esi
  DWORD v16; // eax
  cEm *v17; // eax
  cEmWrap *v18; // ecx
  cEm *v19; // eax
  cEmWrap *v20; // ecx
  DWORD v21; // eax
  cEm *v22; // eax
  cEmWrap *v23; // ecx
  int v24; // eax
  R402_WORK_mb *v25; // esi
  R402_WORK_mb *v26; // esi
  R402_WORK_mb *v27; // esi
  cEm *v28; // eax
  cEmWrap *v29; // ecx
  cEm *v30; // eax
  cEmWrap *v31; // ecx
  DWORD v32; // eax
  cEm *v33; // eax
  cEmWrap *v34; // ecx
  cEm *v35; // eax
  cEmWrap *v36; // ecx
  cEm *v37; // eax
  cEmWrap *v38; // ecx
  R402_WORK_mb *v39; // esi
  R402_WORK_mb *v40; // esi
  R402_WORK_mb *v41; // esi
  DWORD v42; // eax
  cEm *v43; // eax
  cEmWrap *v44; // ecx
  cEm *v45; // eax
  cEmWrap *v46; // ecx
  cEm *v47; // eax
  cEmWrap *v48; // ecx
  R402_WORK_mb *v49; // esi
  R402_WORK_mb *v50; // esi
  cEm *v51; // eax
  cEmWrap *v52; // ecx
  cEm *v53; // eax
  cEmWrap *v54; // ecx
  cEm *v55; // eax
  cEmWrap *v56; // ecx
  cEm *v57; // eax
  cEmWrap *v58; // ecx
  R402_WORK_mb *v59; // esi
  R402_WORK_mb *v60; // esi
  R402_WORK_mb *v61; // esi
  R402_WORK_mb *v62; // esi
  R402_WORK_mb *v63; // esi
  R402_WORK_mb *v64; // esi
  R402_WORK_mb *v65; // esi
  R402_WORK_mb *v66; // esi
  R402_WORK_mb *v67; // esi
  R402_WORK_mb *v68; // esi
  R402_WORK_mb *v69; // esi
  R402_WORK_mb *v70; // esi
  R402_WORK_mb *v71; // esi
  R402_WORK_mb *v72; // esi
  R402_WORK_mb *v73; // esi
  R402_WORK_mb *v74; // esi
  R402_WORK_mb *v75; // esi
  R402_WORK_mb *v76; // esi
  R402_WORK_mb *v77; // esi
  R402_WORK_mb *v78; // esi
  int *v79; // esi
  cEm *v80; // eax
  cEmWrap *v81; // ecx
  int *v82; // esi
  int *v83; // esi
  int *v84; // esi
  cEm *ppEm; // [esp+8h] [ebp-24h] BYREF
  int v86; // [esp+Ch] [ebp-20h]
  Vec v87; // [esp+10h] [ebp-1Ch] BYREF
  Vec v88; // [esp+1Ch] [ebp-10h] BYREF

  v0 = g_R402_work;
  g_R402_work->field_568[0] = 0;
  v0->field_568[1] = 0;
  v0->field_568[2] = 0;
  v0->field_568[3] = 0;
  v0->field_568[4] = 0;
  v0->field_568[5] = 0;
  v0->field_568[6] = 0;
  v0->deltaTimeRelated_5A0 = 0.0;
  v0->field_568[7] = 0;
  v0->field_568[8] = 0;
  v0->field_568[9] = 0;
  v0->field_568[0xA] = 0;
  v0->field_568[0xB] = 0;
  v0->field_568[0xC] = 0;
  v0->field_568[0xD] = 0;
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
        v3 = g_R402_work;
        v4 = g_R402_work->field_568[0xA] < 5;
        v88.x = 11320.0;
        v88.y = 12295.0;
        v88.z = -46200.0;
        v87.x = 9240.0;
        v87.y = 12295.0;
        v87.z = -46200.0;
        if ( v4 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x31]) )
        {
          R402EmSetSub(0x31, 0xAB, 1);
          v5 = g_R402_work;
          ++v3->field_568[0xA];
          cEmWrap::setGoto(&v5->EmWrap_0[0x31], &v88, 0xF);
        }
        v6 = g_R402_work;
        if ( g_R402_work->field_568[0xA] < 5 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x32]) )
        {
          R402EmSetSub(0x32, 0xAC, 1);
          v7 = g_R402_work;
          ++v6->field_568[0xA];
          cEmWrap::setGoto(&v7->EmWrap_0[0x32], &v87, 0xF);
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
        v8 = pG->Flags_ROOM_0_174[0];
        if ( (v8 & 0x200) != 0 )
        {
          if ( (v8 & 0x100) == 0 )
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
        v9 = g_R402_work;
        if ( g_R402_work->field_568[9] < 0x1E && !cEmWrap::isAlive(g_R402_work->EmWrap_0) )
        {
          R402EmSetSub(0, 0x78, 1);
          ++v9->field_568[9];
        }
        v10 = g_R402_work;
        if ( g_R402_work->field_568[9] < 0x1E && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[1]) )
        {
          R402EmSetSub(1, 0x79, 1);
          ++v10->field_568[9];
        }
        v11 = g_R402_work;
        if ( g_R402_work->field_568[9] < 0x1E && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[2]) )
        {
          R402EmSetSub(2, 0x7A, 1);
          ++v11->field_568[9];
        }
        v12 = g_R402_work;
        if ( g_R402_work->field_568[9] < 0x1E && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[3]) )
        {
          R402EmSetSub(3, 0x7B, 1);
          ++v12->field_568[9];
        }
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x2000) != 0 && v1 <= 7 )
    {
      v13 = g_R402_work;
      if ( g_R402_work->field_568[0xD] < 0xF && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x5A]) )
      {
        R402EmSetSub(0x5A, 0xE3, 1);
        ++v13->field_568[0xD];
      }
      v14 = g_R402_work;
      if ( g_R402_work->field_568[0xD] < 0xF && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x5B]) )
      {
        R402EmSetSub(0x5B, 0xE7, 1);
        ++v14->field_568[0xD];
      }
      v15 = g_R402_work;
      if ( g_R402_work->field_568[0xD] < 0xF && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x5C]) )
      {
        R402EmSetSub(0x5C, 0xEB, 1);
        ++v15->field_568[0xD];
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x100000) != 0 && v1 <= 6 )
    {
      v16 = pG->Flags_ROOM_0_174[0];
      if ( (v16 & 0x80u) != 0 )
      {
        if ( (v16 & 0x40) != 0 )
        {
          if ( (v16 & 0x20) != 0 )
          {
            if ( (v16 & 0x10) == 0 )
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
        v17 = EmSetEvent(&pG->Em_list_5410[0xFA]);
        if ( v17 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          v18 = &g_R402_work->EmWrap_0[0x6C];
          v17->emListIndex_3A0 = 0xFA;
          cEmWrap::setPtr_0(v18, v17, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x6C], 1);
          cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x6C], &pPL->pos_94, 0xF);
        }
        v19 = EmSetEvent(&pG->Em_list_5410[0xF8]);
        if ( v19 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          v20 = &g_R402_work->EmWrap_0[0x6D];
          v19->emListIndex_3A0 = 0xF8;
          cEmWrap::setPtr_0(v20, v19, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x6D], 1);
          cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x6D], &pPL->pos_94, 0xF);
        }
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000) != 0 && v1 <= 6 )
    {
      v21 = pG->Flags_ROOM_0_174[0];
      if ( (v21 & 8) != 0 )
      {
        if ( (v21 & 4) != 0 )
        {
          if ( (v21 & 2) != 0 )
          {
            if ( (v21 & 1) != 0 )
            {
              v24 = pG->Flags_ROOM_0_174[1];
              if ( v24 < 0 )
              {
                if ( (v24 & 0x40000000) != 0 )
                {
                  if ( (v24 & 0x20000000) != 0 )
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
        v22 = EmSetEvent(&pG->Em_list_5410[0x93]);
        if ( v22 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          v23 = &g_R402_work->EmWrap_0[0x1A];
          v22->emListIndex_3A0 = 0x93;
          cEmWrap::setPtr_0(v23, v22, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x1A], 1);
          cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x1A]);
        }
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x40000) != 0 && v1 <= 6 )
    {
      v25 = g_R402_work;
      if ( g_R402_work->field_568[6] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0xC]) )
      {
        R402EmSetSub(0xC, 0x81, 1);
        ++v25->field_568[6];
      }
      v26 = g_R402_work;
      if ( g_R402_work->field_568[6] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0xD]) )
      {
        R402EmSetSub(0xD, 0x82, 1);
        ++v26->field_568[6];
      }
      v27 = g_R402_work;
      if ( g_R402_work->field_568[6] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0xE]) )
      {
        R402EmSetSub(0xE, 0x83, 1);
        ++v27->field_568[6];
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 && v1 <= 8 && (pG->Flags_ROOM_0_174[0] & 0x800000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x800000u;
      v28 = EmSetEvent(&pG->Em_list_5410[0xD5]);
      if ( v28 == errEm )
      {
        cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
      }
      else
      {
        v29 = &g_R402_work->EmWrap_0[0x4D];
        v28->emListIndex_3A0 = 0xD5;
        cEmWrap::setPtr_0(v29, v28, 1);
        cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x4D], 1);
        cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x4D]);
      }
      v30 = EmSetEvent(&pG->Em_list_5410[0xD6]);
      if ( v30 == errEm )
      {
        cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
      }
      else
      {
        v31 = &g_R402_work->EmWrap_0[0x4E];
        v30->emListIndex_3A0 = 0xD6;
        cEmWrap::setPtr_0(v31, v30, 1);
        cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x4E], 1);
        cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x4E]);
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 && v1 <= 7 )
    {
      v32 = pG->Flags_ROOM_0_174[0];
      if ( (v32 & 0x4000000) != 0 )
      {
        if ( (v32 & 0x2000000) != 0 )
        {
          v39 = g_R402_work;
          if ( g_R402_work->field_568[1] < 0x1E && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x15]) )
          {
            R402EmSetSub(0x15, 0x8C, 1);
            ++v39->field_568[1];
          }
          v40 = g_R402_work;
          if ( g_R402_work->field_568[1] < 0x1E && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x16]) )
          {
            R402EmSetSub(0x16, 0x8D, 1);
            ++v40->field_568[1];
          }
          v41 = g_R402_work;
          if ( g_R402_work->field_568[1] < 0x1E && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x17]) )
          {
            R402EmSetSub(0x17, 0x8E, 1);
            ++v41->field_568[1];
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
        v33 = EmSetEvent(&pG->Em_list_5410[0xD2]);
        if ( v33 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          v34 = &g_R402_work->EmWrap_0[0x4B];
          v33->emListIndex_3A0 = 0xD2;
          cEmWrap::setPtr_0(v34, v33, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x4B], 1);
          cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x4B], &pPL->pos_94, 0xF);
        }
        v35 = EmSetEvent(&pG->Em_list_5410[0xCE]);
        if ( v35 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          v36 = &g_R402_work->EmWrap_0[0x48];
          v35->emListIndex_3A0 = 0xCE;
          cEmWrap::setPtr_0(v36, v35, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x48], 1);
          cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x48], &pPL->pos_94, 0xF);
        }
        v37 = EmSetEvent(&pG->Em_list_5410[0xCF]);
        if ( v37 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          v38 = &g_R402_work->EmWrap_0[0x49];
          v37->emListIndex_3A0 = 0xCF;
          cEmWrap::setPtr_0(v38, v37, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x49], 1);
          cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x49], &pPL->pos_94, 0xF);
        }
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x40000000) != 0 && v1 <= 7 )
    {
      v42 = pG->Flags_ROOM_0_174[0];
      if ( (v42 & 0x400000) != 0 )
      {
        if ( (v42 & 0x200000) != 0 )
        {
          v49 = g_R402_work;
          if ( g_R402_work->field_568[2] < 0x12 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x63]) )
          {
            R402EmSetSub(0x63, 0xED, 1);
            ++v49->field_568[2];
          }
          v50 = g_R402_work;
          if ( g_R402_work->field_568[2] < 0x12 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x64]) )
          {
            R402EmSetSub(0x64, 0xEE, 1);
            ++v50->field_568[2];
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
        v43 = EmSetEvent(&pG->Em_list_5410[0xC8]);
        if ( v43 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          v44 = &g_R402_work->EmWrap_0[0x43];
          v43->emListIndex_3A0 = 0xC8;
          cEmWrap::setPtr_0(v44, v43, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x43], 1);
          cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x43]);
        }
        v45 = EmSetEvent(&pG->Em_list_5410[0xC9]);
        if ( v45 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          v46 = &g_R402_work->EmWrap_0[0x44];
          v45->emListIndex_3A0 = 0xC9;
          cEmWrap::setPtr_0(v46, v45, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x44], 1);
          cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x44]);
        }
        v47 = EmSetEvent(&pG->Em_list_5410[0xCA]);
        if ( v47 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          v48 = &g_R402_work->EmWrap_0[0x45];
          v47->emListIndex_3A0 = 0xCA;
          cEmWrap::setPtr_0(v48, v47, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x45], 1);
          cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x45], &pPL->pos_94, 0xF);
        }
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x2000000) != 0 && v1 <= 8 && (pG->Flags_ROOM_0_174[0] & 0x80000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x80000u;
      v51 = EmSetEvent(&pG->Em_list_5410[0xDA]);
      if ( v51 == errEm )
      {
        cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
      }
      else
      {
        v52 = &g_R402_work->EmWrap_0[0x51];
        v51->emListIndex_3A0 = 0xDA;
        cEmWrap::setPtr_0(v52, v51, 1);
        cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x51], 1);
        cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x51], &pPL->pos_94, 0xF);
      }
      v53 = EmSetEvent(&pG->Em_list_5410[0xDB]);
      if ( v53 == errEm )
      {
        cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
      }
      else
      {
        v54 = &g_R402_work->EmWrap_0[0x52];
        v53->emListIndex_3A0 = 0xDB;
        cEmWrap::setPtr_0(v54, v53, 1);
        cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x52], 1);
        cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x52], &pPL->pos_94, 0xF);
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x20000000) != 0 && v1 <= 6 )
    {
      if ( (pG->Flags_ROOM_0_174[0] & 0x40000) != 0 )
      {
        v59 = g_R402_work;
        if ( g_R402_work->field_568[3] < 0x19 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x18]) )
        {
          R402EmSetSub(0x18, 0x90, 1);
          ++v59->field_568[3];
        }
        v60 = g_R402_work;
        if ( g_R402_work->field_568[3] < 0x19 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x19]) )
        {
          R402EmSetSub(0x19, 0x91, 1);
          ++v60->field_568[3];
        }
        v61 = g_R402_work;
        if ( g_R402_work->field_568[3] < 0x19 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x13]) )
        {
          R402EmSetSub(0x13, 0x8A, 1);
          ++v61->field_568[3];
        }
        v62 = g_R402_work;
        if ( g_R402_work->field_568[3] < 0x19 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x14]) )
        {
          R402EmSetSub(0x14, 0x8B, 1);
          ++v62->field_568[3];
        }
      }
      else
      {
        pG->Flags_ROOM_0_174[0] |= 0x40000u;
        v55 = EmSetEvent(&pG->Em_list_5410[0xD8]);
        if ( v55 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          v56 = &g_R402_work->EmWrap_0[0x4F];
          v55->emListIndex_3A0 = 0xD8;
          cEmWrap::setPtr_0(v56, v55, 1);
          cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x4F], 1);
          cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x4F], &pPL->pos_94, 0xF);
        }
        v57 = EmSetEvent(&pG->Em_list_5410[0xD9]);
        if ( v57 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          v58 = &g_R402_work->EmWrap_0[0x50];
          v57->emListIndex_3A0 = 0xD9;
          cEmWrap::setPtr_0(v58, v57, 1);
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
      v63 = g_R402_work;
      if ( g_R402_work->field_568[4] < 0xA && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x58]) )
      {
        R402EmSetSub(0x58, 0xE1, 1);
        ++v63->field_568[4];
      }
      v64 = g_R402_work;
      if ( g_R402_work->field_568[4] < 0xA && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x59]) )
      {
        R402EmSetSub(0x59, 0xE2, 1);
        ++v64->field_568[4];
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x10000) != 0 && v1 <= 7 )
    {
      v65 = g_R402_work;
      if ( g_R402_work->field_568[0xB] < 0xF && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x60]) )
      {
        R402EmSetSub(0x60, 0xE8, 1);
        ++v65->field_568[0xB];
      }
      v66 = g_R402_work;
      if ( g_R402_work->field_568[0xB] < 0xF && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x61]) )
      {
        R402EmSetSub(0x61, 0xE9, 1);
        ++v66->field_568[0xB];
      }
      v67 = g_R402_work;
      if ( g_R402_work->field_568[0xB] < 0xF && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x62]) )
      {
        R402EmSetSub(0x62, 0xEA, 1);
        ++v67->field_568[0xB];
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x4000) != 0 && v1 <= 7 )
    {
      v68 = g_R402_work;
      if ( g_R402_work->field_568[0xC] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x55]) )
      {
        R402EmSetSub(0x55, 0xDE, 1);
        ++v68->field_568[0xC];
      }
      v69 = g_R402_work;
      if ( g_R402_work->field_568[0xC] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x56]) )
      {
        R402EmSetSub(0x56, 0xDF, 1);
        ++v69->field_568[0xC];
      }
      v70 = g_R402_work;
      if ( g_R402_work->field_568[0xC] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x57]) )
      {
        R402EmSetSub(0x57, 0xE0, 1);
        ++v70->field_568[0xC];
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x20000) != 0 && v1 <= 6 )
    {
      v71 = g_R402_work;
      if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
      {
        if ( g_R402_work->field_568[8] < 0x19 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[8]) )
        {
          R402EmSetSub(8, 0x7C, 1);
          ++v71->field_568[8];
        }
        v75 = g_R402_work;
        if ( g_R402_work->field_568[8] < 0x19 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[9]) )
        {
          R402EmSetSub(9, 0x7D, 1);
          ++v75->field_568[8];
        }
        v76 = g_R402_work;
        if ( g_R402_work->field_568[8] < 0x19 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0xA]) )
        {
          R402EmSetSub(0xA, 0x7E, 1);
          ++v76->field_568[8];
        }
        v77 = g_R402_work;
        if ( g_R402_work->field_568[8] < 0x19 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0xB]) )
        {
          R402EmSetSub(0xB, 0x7F, 1);
          ++v77->field_568[8];
        }
      }
      else
      {
        if ( g_R402_work->field_568[7] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[4]) )
        {
          R402EmSetSub(4, 0xB7, 1);
          ++v71->field_568[7];
        }
        v72 = g_R402_work;
        if ( g_R402_work->field_568[7] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[5]) )
        {
          R402EmSetSub(5, 0xB8, 1);
          ++v72->field_568[7];
        }
        v73 = g_R402_work;
        if ( g_R402_work->field_568[7] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[6]) )
        {
          R402EmSetSub(6, 0xB9, 1);
          ++v73->field_568[7];
        }
        v74 = g_R402_work;
        if ( g_R402_work->field_568[7] < 0x14 && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[7]) )
        {
          R402EmSetSub(7, 0xBA, 1);
          ++v74->field_568[7];
        }
      }
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x8000000) != 0 && v1 <= 5 )
    {
      v78 = g_R402_work;
      if ( g_R402_work->field_568[0] < 0x2D && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x33]) )
      {
        R402EmSetSub(0x33, 0xAD, 1);
        ++v78->field_568[0];
      }
      v79 = g_R402_work->field_568;
      if ( g_R402_work->field_568[0] < 0x2D && !cEmWrap::isAlive(&g_R402_work->EmWrap_0[0x34]) )
      {
        v80 = EmSetEvent(&pG->Em_list_5410[0xAE]);
        if ( v80 == errEm )
        {
          cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
        }
        else
        {
          v81 = &g_R402_work->EmWrap_0[0x34];
          v80->emListIndex_3A0 = 0xAE;
          cEmWrap::setPtr_0(v81, v80, 1);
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
//======================================================================
void __stdcall R402ExecEvent01Main()
{
  double i; // st7
  double j; // st7
  float v2; // [esp+0h] [ebp-8h]
  float v3; // [esp+0h] [ebp-8h]
  cEm *ppEm; // [esp+4h] [ebp-4h] BYREF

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
    for ( i = 0.0; ; i = pG->deltaTime_70 + v2 )
    {
      v2 = i;
      if ( v2 >= 20.0 )
        break;
      SceSleep(1u);
    }
    cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x5D], &Pos228, 2);
    cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x5E], &Pos229, 1);
    cEmWrap::setGoto(&g_R402_work->EmWrap_0[0x5F], &Pos230, 1);
    for ( j = 0.0; ; j = pG->deltaTime_70 + v3 )
    {
      v3 = j;
      if ( v3 >= 60.0 )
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
void __cdecl R402Init()
{
  cEm *v0; // eax
  cEmWrap *v1; // ecx
  cEm *v2; // eax
  cEmWrap *v3; // ecx
  cEm *v4; // eax
  cEmWrap *v5; // ecx
  cEm *v6; // eax
  cEmWrap *v7; // ecx
  cEm *v8; // eax
  cEmWrap *v9; // ecx
  cEm *v10; // eax
  cEmWrap *v11; // ecx
  cEm *v12; // eax
  cEmWrap *v13; // ecx
  cEm *v14; // eax
  cEmWrap *v15; // ecx
  cEm *ppEm; // [esp+0h] [ebp-7Ch] BYREF
  cEm *v17; // [esp+4h] [ebp-78h] BYREF
  cEm *v18; // [esp+8h] [ebp-74h] BYREF
  MercSysInitWork pMInit; // [esp+Ch] [ebp-70h] BYREF

  g_R402_work = (R402_WORK_mb *)mem_calloc(0x5A8u, 0, 0, 1, 0xDu);
  SceSetItemEvent(0x14, 0x80, 2u, 0xFFFFFFFF, OpenBoxTreasure, OpenedBoxTreasure, (void *)0x80, 0);
  SceSetItemEvent(0x15, 0x81, 3u, 0xFFFFFFFF, OpenBoxTreasure, OpenedBoxTreasure, (void *)0x81, 0);
  SceSetItemEvent(0x16, 0x82, 4u, 0xFFFFFFFF, OpenBoxTreasure, OpenedBoxTreasure, (void *)0x82, 0);
  if ( getRoomEtcDoor(0x18u, (cEmDoor **)&ppEm, 1) && getRoomEtcDoor(0x19u, (cEmDoor **)&v17, 1) )
    cEmDoor::setDoor((cEmDoor *)ppEm, (cEmDoor *)v17);
  v0 = EmSetEvent(&pG->Em_list_5410[0xA0]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = &g_R402_work->EmWrap_0[0x27];
    v0->emListIndex_3A0 = 0xA0;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x27], 1);
    cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x27]);
  }
  v2 = EmSetEvent(&pG->Em_list_5410[0xA1]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = &g_R402_work->EmWrap_0[0x28];
    v2->emListIndex_3A0 = 0xA1;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x28], 1);
    cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x28]);
  }
  v4 = EmSetEvent(&pG->Em_list_5410[0xA2]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    v5 = &g_R402_work->EmWrap_0[0x29];
    v4->emListIndex_3A0 = 0xA2;
    cEmWrap::setPtr_0(v5, v4, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x29], 1);
    cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x29]);
  }
  v6 = EmSetEvent(&pG->Em_list_5410[0xA3]);
  if ( v6 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    v7 = &g_R402_work->EmWrap_0[0x2A];
    v6->emListIndex_3A0 = 0xA3;
    cEmWrap::setPtr_0(v7, v6, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x2A], 1);
    cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x2A]);
  }
  v8 = EmSetEvent(&pG->Em_list_5410[0xA4]);
  if ( v8 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    v9 = &g_R402_work->EmWrap_0[0x2B];
    v8->emListIndex_3A0 = 0xA4;
    cEmWrap::setPtr_0(v9, v8, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x2B], 1);
    cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x2B]);
  }
  v10 = EmSetEvent(&pG->Em_list_5410[0xA5]);
  if ( v10 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    v11 = &g_R402_work->EmWrap_0[0x2C];
    v10->emListIndex_3A0 = 0xA5;
    cEmWrap::setPtr_0(v11, v10, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x2C], 1);
    cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x2C]);
  }
  v12 = EmSetEvent(&pG->Em_list_5410[0xA6]);
  if ( v12 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    v13 = &g_R402_work->EmWrap_0[0x2D];
    v12->emListIndex_3A0 = 0xA6;
    cEmWrap::setPtr_0(v13, v12, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x2D], 1);
    cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x2D]);
  }
  v14 = EmSetEvent(&pG->Em_list_5410[0xA7]);
  if ( v14 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R402EmSetSub : EmSetEvent error");
  }
  else
  {
    v15 = &g_R402_work->EmWrap_0[0x2E];
    v14->emListIndex_3A0 = 0xA7;
    cEmWrap::setPtr_0(v15, v14, 1);
    cEmWrap::setFlag(&g_R402_work->EmWrap_0[0x2E], 1);
    cEmWrap::setFindPL(&g_R402_work->EmWrap_0[0x2E]);
  }
  SceExec(0x14u, R402EmSetMain, 0, 0, SCE_PRIO_2, 0);
  R402InitDoor02();
  SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, R402ExecEvent02Main, 0, 1u);
  SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, R402ExecEvent01Main, 0, 1u);
  SceAtSetEnable(0x11u, 0);
  if ( getRoomEtcLadder(0x15u, (cObjLadder **)&v18, 1) )
    cObjLadder::setOff((cObjLadder *)v18);
  if ( getRoomEtcLadder(0x1Eu, (cObjLadder **)&v18, 1) )
    cObjLadder::setOff((cObjLadder *)v18);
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

