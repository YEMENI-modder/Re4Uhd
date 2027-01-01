// st2/r214.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 33 | FO 0x004692D0 .. 0x006FF770

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_8265C4[] = { 228 }; // weak | EXE VA 0x00C22D5C (1.1.0: 0x00C265C4) VERIFIED
int dword_8265D8[] = { 233 }; // weak | EXE VA 0x00C22D70 (1.1.0: 0x00C265D8) VERIFIED
int dword_8265E4[] = { 203 }; // weak | EXE VA 0x00C22D7C (1.1.0: 0x00C265E4) VERIFIED
int dword_8265F0[] = { 207 }; // weak | EXE VA 0x00C22D88 (1.1.0: 0x00C265F0) VERIFIED
int dword_8265FC[] = { 240 }; // weak | EXE VA 0x00C22D94 (1.1.0: 0x00C265FC) VERIFIED
float flt_826628 = 1.5707964; // weak | EXE VA 0x00C22DC0 (1.1.0: 0x00C26628) VERIFIED
float flt_82662C = 0.017453292; // weak | EXE VA 0x00C22DC4 (1.1.0: 0x00C2662C) VERIFIED
_UNKNOWN unk_826644; // weak | EXE VA 0x00C22DDC (1.1.0: 0x00C26644) VERIFIED
float flt_826648 = 0.0; // weak | EXE VA 0x00C22DE0 (1.1.0: 0x00C26648) VERIFIED
float flt_826654 = 0.0; // weak | EXE VA 0x00C22DEC (1.1.0: 0x00C26654) VERIFIED
float flt_826660 = 0.0; // weak | EXE VA 0x00C22DF8 (1.1.0: 0x00C26660) VERIFIED
float flt_82666C = 0.0; // weak | EXE VA 0x00C22E04 (1.1.0: 0x00C2666C) VERIFIED
float flt_826678 = 0.0; // weak | EXE VA 0x00C22E10 (1.1.0: 0x00C26678) VERIFIED
float flt_826684 = 0.0; // weak | EXE VA 0x00C22E1C (1.1.0: 0x00C26684) VERIFIED
R214_WORK_mb *g_R214_work; // EXE VA 0x00C790A0 (1.1.0: 0x00C7C920) VERIFIED
float flt_87C924; // weak | EXE VA 0x00C790A4 (1.1.0: 0x00C7C924) VERIFIED

//======================================================================
// wrap_SceUpCut_469ED0
// FO: 0x004692D0 | RVA: 0x00469ED0 | VA: 0x00869ED0 | address: VERIFIED
// 1.1.0 FO: 0x0046A540 | RVA: 0x0046B140 | VA: 0x0086B140 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: R214_setupElevatorTriggers_469EF0
//======================================================================
void wrap_SceUpCut_469ED0()
{
  SceUpCut(1, 0xFFFFFFFF, 0, UP_CUT_ATTR_NONE);
}

//======================================================================
// R214_setupElevatorTriggers_469EF0
// FO: 0x004692F0 | RVA: 0x00469EF0 | VA: 0x00869EF0 | address: VERIFIED
// 1.1.0 FO: 0x0046A560 | RVA: 0x0046B160 | VA: 0x0086B160 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R214InitA, R214InitB
//======================================================================
void __cdecl R214_setupElevatorTriggers_469EF0(char a1)
{
  SmdSetTrans(0x31, 1);
  SceAtSetEnable(0x1Au, 1);
  if ( a1 == 1 )
  {
    SmdSetTrans(0x2B, 0);
    SmdSetTrans(0x2C, 1);
    SmdSetTrans(0x2D, 0);
    SmdSetTrans(0x30, 1);
    SmdSetTrans(0x2F, 1);
    SceAtSetEnable(0x17u, 0);
    SceAtSetEnable(0x18u, 1);
    SceAtSetEnable(0x19u, 0);
    SceAtSetEnable(0x1Bu, 1);
    *(_WORD *)&SceAtPtr(7u)->EventParameters_5C.buffer[2] = 1;
    SceAtSetActColor(3u, ACTCOL_NORMAL);
    SceAtPtr(3u)->id_35 = SCE_TYPE_EXEC;
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, wrap_SceUpCut_469ED0, 0, 1u);
  }
  else
  {
    SmdSetTrans(0x2B, 1);
    SmdSetTrans(0x2C, 0);
    SmdSetTrans(0x2D, 1);
    SmdSetTrans(0x30, 0);
    SmdSetTrans(0x2F, 0);
    SceAtSetEnable(0x17u, 1);
    SceAtSetEnable(0x18u, 0);
    SceAtSetEnable(0x19u, 1);
    SceAtSetEnable(0x1Bu, 0);
    *(_WORD *)&SceAtPtr(7u)->EventParameters_5C.buffer[2] = 0;
  }
}

//======================================================================
// R214_rebuildCollision_46A050
// FO: 0x00469450 | RVA: 0x0046A050 | VA: 0x0086A050 | address: VERIFIED
// 1.1.0 FO: 0x0046A6C0 | RVA: 0x0046B2C0 | VA: 0x0086B2C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R214InitA, R214InitB, R214_elevatorPrompt_46B4F0
//======================================================================
void __cdecl R214_rebuildCollision_46A050(char a1)
{
  cSat *v1; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // eax
  Vec pPos; // [esp+0h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+Ch] [ebp-10h] BYREF

  if ( g_R214_work->satPtr_6C8 )
    cSatMgr::destroy(&EatMgr, g_R214_work->satPtr_6C8);
  if ( a1 )
  {
    SmdGetObjPtr(0x15)->ang_A0.y = flt_826628;
    ObjPtr = SmdGetObjPtr(0x15);
    ObjPtr->matUpdate(ObjPtr);
    SmdGetObjPtr(0x16)->ang_A0.y = flt_826628;
    v3 = SmdGetObjPtr(0x16);
    v3->matUpdate(v3);
    SceAtSetEnable(5u, 1);
    SceAtSetEnable(6u, 0);
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    v1 = cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 0, &pAng, &pPos, 2u);
  }
  else
  {
    SceAtSetEnable(5u, 0);
    SceAtSetEnable(6u, 1);
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    v1 = cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 0, &pPos, &pAng, 1u);
  }
  g_R214_work->satPtr_6C8 = v1;
}
// 826628: using guessed type float flt_826628;

//======================================================================
// r214_execEvent00
// FO: 0x004695B0 | RVA: 0x0046A1B0 | VA: 0x0086A1B0 | address: VERIFIED
// 1.1.0 FO: 0x0046A820 | RVA: 0x0046B420 | VA: 0x0086B420 | code: same
// address taken by: R214Init
//======================================================================
void r214_execEvent00()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint8_t EmIdFromList; // al

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  OpeSetOpenTerm(OpeMdtNo_OC206, 0, 0.0, 0.0, 0.0, 0.0);
  SceEventStart(0);
  EmIdFromList = GetEmIdFromList(0xE4u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r214s00.evd", EmIdFromList, 0x20u);
  SceEventEnd(0);
}

//======================================================================
// r214_checkBgmPlay
// FO: 0x00469640 | RVA: 0x0046A240 | VA: 0x0086A240 | address: VERIFIED
// 1.1.0 FO: 0x0046A8B0 | RVA: 0x0046B4B0 | VA: 0x0086B4B0 | code: same
// address taken by: R214Init
//======================================================================
void __cdecl __noreturn r214_checkBgmPlay()
{
  while ( 1 )
  {
    while ( SceCkFindPL(0) != 1 )
      SceSleep(1u);
    SndRoomStrStart(1u, 3u, 1);
    while ( SceCountEmAlive(0x10, 0x20) )
      SceSleep(1u);
    SndRoomStrStop(3);
    SceSleep(0x5Au);
  }
}

//======================================================================
// r214_checkEmReset
// FO: 0x004696D0 | RVA: 0x0046A2D0 | VA: 0x0086A2D0 | address: VERIFIED
// 1.1.0 FO: 0x0046A940 | RVA: 0x0046B540 | VA: 0x0086B540 | code: same
// address taken by: R214InitA, r214_exec3rdEmSet_end
//======================================================================
void __cdecl r214_checkEmReset()
{
  cEmBarred *emBarred_D8; // ecx
  cEmBarred *emBarred_DC; // ecx
  int v2; // edi
  cEmWrap *v3; // esi
  unsigned int v4; // esi
  cEmWrap *v5; // edi
  int v6; // eax
  cEmWrap *v7; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t v9; // [esp+Ch] [ebp-5Ch]
  unsigned int v10; // [esp+10h] [ebp-58h]
  cEmWrap v11[4]; // [esp+14h] [ebp-54h] BYREF
  _DWORD v12[4]; // [esp+44h] [ebp-24h]
  _DWORD v13[4]; // [esp+54h] [ebp-14h] BYREF

  emBarred_D8 = g_R214_work->emBarred_D8;
  if ( emBarred_D8 )
    cEmBarred::setOpened(emBarred_D8);
  emBarred_DC = g_R214_work->emBarred_DC;
  if ( emBarred_DC )
    cEmBarred::setOpened(emBarred_DC);
  v2 = 3;
  v10 = 0;
  memset(v13, 0, sizeof(v13));
  v12[0] = 0xFB;
  v12[1] = 0xFC;
  v12[2] = 0xFD;
  v12[3] = 0xFE;
  v3 = v11;
  do
  {
    cEmWrap::cEmWrap(v3++);
    --v2;
  }
  while ( v2 >= 0 );
  v9 = SceCountEmAlive(0x10, 0x20);
  if ( v9 < 5 )
    v9 = 5;
  while ( 1 )
  {
    if ( SceCountEmAlive(0x10, 0x20) < v9 )
    {
      v4 = 0;
      v5 = v11;
      while ( v13[v4] )
      {
        LOBYTE(v6) = cEmWrap::ckResetEnable(v5);
        if ( v6 == 1 )
        {
          ++v10;
          v7 = &v11[v4];
          cEmWrap::setReset_0(v7);
          cEmWrap::setFlag(v7, 1);
          goto LABEL_18;
        }
        ++v4;
        ++v5;
        if ( v4 >= 4 )
          goto LABEL_19;
      }
      if ( cEmWrap::setEm(&v11[v4], v12[v4], 4, 1, 0, 0) == 1 )
      {
        ++v10;
        cEmWrap::setFlag(&v11[v4], 1);
        v13[v4] = 1;
      }
LABEL_18:
      SceSleep(0x1Eu);
    }
LABEL_19:
    if ( v10 >= 4 )
      break;
    SceSleep(1u);
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
}
// 46B606: variable 'v6' is possibly undefined

//======================================================================
// r214_exec3rdEmSet_end
// FO: 0x004698A0 | RVA: 0x0046A4A0 | VA: 0x0086A4A0 | address: VERIFIED
// 1.1.0 FO: 0x0046AB10 | RVA: 0x0046B710 | VA: 0x0086B710 | code: same
// called by: r214_exec3rdEmSet
//======================================================================
void __cdecl r214_exec3rdEmSet_end()
{
  cEmWrap *p_emWrap_650; // esi
  cEmWrap *p_emWrap_65C; // esi
  cEmWrap *p_emWrap_668; // esi
  cEmWrap *p_emWrap_674; // esi
  cEmWrap *p_emWrap_680; // esi
  float v5; // [esp+4h] [ebp-20h]
  float v6; // [esp+4h] [ebp-20h]
  float v7; // [esp+4h] [ebp-20h]
  float v8; // [esp+4h] [ebp-20h]
  float v9; // [esp+4h] [ebp-20h]
  Vec v10; // [esp+8h] [ebp-1Ch] BYREF
  Vec v11; // [esp+14h] [ebp-10h] BYREF

  cEmWrap::setNoSuspend(&g_R214_work->emWrap_6B0, 0);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_6BC, 0);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_650, 0);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_65C, 0);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_668, 0);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_674, 0);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_680, 0);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_68C, 0);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_698, 0);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_6A4, 0);
  pPL->setNoSuspend(pPL, 0);
  p_emWrap_650 = &g_R214_work->emWrap_650;
  v5 = g_R214_work->field_63C;
  cEmWrap::setPos(&g_R214_work->emWrap_650, &g_R214_work->field_600);
  v11.x = 0.0;
  v11.y = v5;
  v11.z = 0.0;
  cEmWrap::setAng(p_emWrap_650, &v11);
  p_emWrap_65C = &g_R214_work->emWrap_65C;
  v6 = g_R214_work->field_640;
  cEmWrap::setPos(&g_R214_work->emWrap_65C, &g_R214_work->field_60C);
  v10.x = 0.0;
  v10.y = v6;
  v10.z = 0.0;
  cEmWrap::setAng(p_emWrap_65C, &v10);
  p_emWrap_668 = &g_R214_work->emWrap_668;
  v7 = g_R214_work->field_644;
  cEmWrap::setPos(&g_R214_work->emWrap_668, &g_R214_work->field_618);
  v11.x = 0.0;
  v11.y = v7;
  v11.z = 0.0;
  cEmWrap::setAng(p_emWrap_668, &v11);
  p_emWrap_674 = &g_R214_work->emWrap_674;
  v8 = g_R214_work->field_648;
  cEmWrap::setPos(&g_R214_work->emWrap_674, &g_R214_work->field_624);
  v10.x = 0.0;
  v10.y = v8;
  v10.z = 0.0;
  cEmWrap::setAng(p_emWrap_674, &v10);
  p_emWrap_680 = &g_R214_work->emWrap_680;
  v9 = g_R214_work->field_64C;
  cEmWrap::setPos(&g_R214_work->emWrap_680, &g_R214_work->field_630);
  v11.x = 0.0;
  v11.y = v9;
  v11.z = 0.0;
  cEmWrap::setAng(p_emWrap_680, &v11);
  SceEventEnd(0);
  SceExec(0x14u, r214_checkEmReset, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r214_exec3rdEmSet
// FO: 0x00469B60 | RVA: 0x0046A760 | VA: 0x0086A760 | address: VERIFIED
// 1.1.0 FO: 0x0046ADD0 | RVA: 0x0046B9D0 | VA: 0x0086B9D0 | code: same
// address taken by: R214InitA
//======================================================================
void r214_exec3rdEmSet()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R214_WORK_mb *v1; // eax
  double AngY; // st7
  cEmWrap *p_emWrap_65C; // ecx
  double v4; // st7
  cEmWrap *p_emWrap_668; // ecx
  double v6; // st7
  cEmWrap *p_emWrap_674; // ecx
  double v8; // st7
  R214_WORK_mb *v9; // eax
  double v10; // st7
  R214_WORK_mb *v11; // eax
  R214_WORK_mb *v12; // esi
  R214_WORK_mb *v13; // esi
  R214_WORK_mb *v14; // esi
  R214_WORK_mb *v15; // esi
  R214_WORK_mb *v16; // esi
  cEmWrap *p_emWrap_650; // esi
  cEmWrap *v18; // esi
  cEmWrap *v19; // esi
  cEmWrap *v20; // esi
  cEmWrap *p_emWrap_680; // esi
  float v22; // [esp+0h] [ebp-20h]
  float v23; // [esp+0h] [ebp-20h]
  float v24; // [esp+0h] [ebp-20h]
  float v25; // [esp+0h] [ebp-20h]
  float v26; // [esp+0h] [ebp-20h]
  Vec v27; // [esp+4h] [ebp-1Ch] BYREF
  Vec v28; // [esp+10h] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  v1 = g_R214_work;
  if ( g_R214_work->emBarred_D8 )
  {
    g_R214_work->emBarred_D8->setNoSuspend(g_R214_work->emBarred_D8, 1);
    cEmBarred::setOpen(g_R214_work->emBarred_D8, 0);
    v1 = g_R214_work;
  }
  if ( v1->emBarred_DC )
  {
    v1->emBarred_DC->setNoSuspend(v1->emBarred_DC, 1);
    cEmBarred::setOpen(g_R214_work->emBarred_DC, 0);
    v1 = g_R214_work;
  }
  cEmWrap::setEm(&v1->emWrap_650, 0xF0u, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R214_work->emWrap_65C, 0xF1u, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R214_work->emWrap_668, 0xF2u, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R214_work->emWrap_674, 0xF8u, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R214_work->emWrap_680, 0xF9u, 4, 1, 1, 0);
  cEmWrap::getPos(&g_R214_work->emWrap_650, &g_R214_work->field_600);
  cEmWrap::getPos(&g_R214_work->emWrap_65C, &g_R214_work->field_60C);
  cEmWrap::getPos(&g_R214_work->emWrap_668, &g_R214_work->field_618);
  cEmWrap::getPos(&g_R214_work->emWrap_674, &g_R214_work->field_624);
  cEmWrap::getPos(&g_R214_work->emWrap_680, &g_R214_work->field_630);
  AngY = cEmWrap::getAngY(&g_R214_work->emWrap_650);
  p_emWrap_65C = &g_R214_work->emWrap_65C;
  g_R214_work->field_63C = AngY;
  v4 = cEmWrap::getAngY(p_emWrap_65C);
  p_emWrap_668 = &g_R214_work->emWrap_668;
  g_R214_work->field_640 = v4;
  v6 = cEmWrap::getAngY(p_emWrap_668);
  p_emWrap_674 = &g_R214_work->emWrap_674;
  g_R214_work->field_644 = v6;
  v8 = cEmWrap::getAngY(p_emWrap_674);
  v9 = g_R214_work;
  g_R214_work->field_648 = v8;
  v10 = cEmWrap::getAngY(&v9->emWrap_680);
  v11 = g_R214_work;
  g_R214_work->field_64C = v10;
  cEmWrap::setEm(&v11->emWrap_68C, 0xF5u, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R214_work->emWrap_698, 0xF6u, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R214_work->emWrap_6A4, 0xF7u, 4, 1, 1, 0);
  SceSetEventCancel(1, r214_exec3rdEmSet_end, 0, 0xFFFFFFFF, 1);
  SndRoomStrStart(1u, 3u, 1);
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 0xA);
  cEmWrap::setEm(&g_R214_work->emWrap_6B0, 0xF3u, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R214_work->emWrap_6BC, 0xF4u, 4, 1, 1, 0);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_6B0, 1u);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_6BC, 1u);
  cEmWrap::setFlag(&g_R214_work->emWrap_6B0, 1);
  cEmWrap::setFlag(&g_R214_work->emWrap_6BC, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_6B0, 0);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_6BC, 0);
  CameraControl::CutCall(&CamCtrl, 8);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_650, 1u);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_65C, 1u);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_668, 1u);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_674, 1u);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_680, 1u);
  v12 = g_R214_work;
  v28.x = 28427.0;
  v28.y = 0.0;
  v28.z = -30253.0;
  cEmWrap::setPos(&g_R214_work->emWrap_650, &v28);
  v28.x = 0.0;
  v28.y = -0.050000001;
  v28.z = 0.0;
  cEmWrap::setAng(&v12->emWrap_650, &v28);
  v13 = g_R214_work;
  v27.x = 28320.0;
  v27.y = 0.0;
  v27.z = -31210.0;
  cEmWrap::setPos(&g_R214_work->emWrap_65C, &v27);
  v27.x = 0.0;
  v27.y = -0.050000001;
  v27.z = 0.0;
  cEmWrap::setAng(&v13->emWrap_65C, &v27);
  v14 = g_R214_work;
  v28.x = 29250.0;
  v28.y = 0.0;
  v28.z = -15550.0;
  cEmWrap::setPos(&g_R214_work->emWrap_668, &v28);
  v28.x = 0.0;
  v28.y = -3.1400001;
  v28.z = 0.0;
  cEmWrap::setAng(&v14->emWrap_668, &v28);
  v15 = g_R214_work;
  v27.x = 28427.0;
  v27.y = 0.0;
  v27.z = -30253.0;
  cEmWrap::setPos(&g_R214_work->emWrap_674, &v27);
  v27.x = 0.0;
  v27.y = -0.050000001;
  v27.z = 0.0;
  cEmWrap::setAng(&v15->emWrap_674, &v27);
  v16 = g_R214_work;
  v28.x = 28590.0;
  v28.y = 0.0;
  v28.z = -13870.0;
  cEmWrap::setPos(&g_R214_work->emWrap_680, &v28);
  v28.x = 0.0;
  v28.y = -3.1400001;
  v28.z = 0.0;
  cEmWrap::setAng(&v16->emWrap_680, &v28);
  cEmWrap::setGoto(&g_R214_work->emWrap_650, &g_R214_work->field_600, 1);
  cEmWrap::setGoto(&g_R214_work->emWrap_65C, &g_R214_work->field_60C, 1);
  cEmWrap::setGoto(&g_R214_work->emWrap_668, &g_R214_work->field_618, 1);
  cEmWrap::setGoto(&g_R214_work->emWrap_674, &g_R214_work->field_624, 1);
  cEmWrap::setGoto(&g_R214_work->emWrap_680, &g_R214_work->field_630, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_650, 0);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_65C, 0);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_668, 0);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_674, 0);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_680, 0);
  p_emWrap_650 = &g_R214_work->emWrap_650;
  v22 = g_R214_work->field_63C;
  cEmWrap::setPos(&g_R214_work->emWrap_650, &g_R214_work->field_600);
  v27.x = 0.0;
  v27.y = v22;
  v27.z = 0.0;
  cEmWrap::setAng(p_emWrap_650, &v27);
  v18 = &g_R214_work->emWrap_65C;
  v23 = g_R214_work->field_640;
  cEmWrap::setPos(&g_R214_work->emWrap_65C, &g_R214_work->field_60C);
  v28.x = 0.0;
  v28.y = v23;
  v28.z = 0.0;
  cEmWrap::setAng(v18, &v28);
  v19 = &g_R214_work->emWrap_668;
  v24 = g_R214_work->field_644;
  cEmWrap::setPos(&g_R214_work->emWrap_668, &g_R214_work->field_618);
  v27.x = 0.0;
  v27.y = v24;
  v27.z = 0.0;
  cEmWrap::setAng(v19, &v27);
  v20 = &g_R214_work->emWrap_674;
  v25 = g_R214_work->field_648;
  cEmWrap::setPos(&g_R214_work->emWrap_674, &g_R214_work->field_624);
  v28.x = 0.0;
  v28.y = v25;
  v28.z = 0.0;
  cEmWrap::setAng(v20, &v28);
  p_emWrap_680 = &g_R214_work->emWrap_680;
  v26 = g_R214_work->field_64C;
  cEmWrap::setPos(&g_R214_work->emWrap_680, &g_R214_work->field_630);
  v27.x = 0.0;
  v27.y = v26;
  v27.z = 0.0;
  cEmWrap::setAng(p_emWrap_680, &v27);
  CameraControl::CutCall(&CamCtrl, 9);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_68C, 1u);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_698, 1u);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_6A4, 1u);
  pPL->setNoSuspend(pPL, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r214_exec3rdEmSet_end();
}

//======================================================================
// r214_setFireAll
// FO: 0x0046A590 | RVA: 0x0046B190 | VA: 0x0086B190 | address: VERIFIED
// 1.1.0 FO: 0x0046B800 | RVA: 0x0046C400 | VA: 0x0086C400 | code: same
// called by: cCatapult214::move
//======================================================================
void __cdecl r214_setFireAll()
{
  R214_WORK_mb *v0; // eax

  v0 = g_R214_work;
  g_R214_work->catapults_4[0].field_3D = 1;
  v0->catapults_4[1].field_3D = 1;
  v0->catapults_4[2].field_3D = 1;
  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
}

//======================================================================
// cCatapult214::setNewArea
// FO: 0x0046A5C0 | RVA: 0x0046B1C0 | VA: 0x0086B1C0 | address: VERIFIED
// 1.1.0 FO: 0x0046B830 | RVA: 0x0046C430 | VA: 0x0086C430 | code: same
// called by: r239_initCatapult_mb
//======================================================================
char __thiscall cCatapult214::setNewArea(cCatapult214 *this, char a2, char a3)
{
  int v3; // eax

  LOBYTE(v3) = this->field_3A;
  if ( (char)v3 < 4 )
  {
    this->field_32[(char)v3] = a2;
    v3 = this->field_3A;
    this->field_32[v3 + 4] = a3;
    ++this->field_3A;
  }
  return v3;
}

//======================================================================
// cCatapult214::checkHitArea
// FO: 0x0046A5F0 | RVA: 0x0046B1F0 | VA: 0x0086B1F0 | address: VERIFIED
// 1.1.0 FO: 0x0046B860 | RVA: 0x0046C460 | VA: 0x0086C460 | code: same
// called by: cCatapult214::move
//======================================================================
bool __thiscall cCatapult214::checkHitArea(cCatapult214 *this)
{
  int v2; // ebx

  v2 = 0;
  if ( this->field_3A <= 0 )
    return 0;
  while ( !SceAtHitCheck(this->field_32[v2]) )
  {
    if ( ++v2 >= this->field_3A )
      return 0;
  }
  this->field_3B = v2;
  return 1;
}

//======================================================================
// cCatapult214::setRock
// FO: 0x0046A640 | RVA: 0x0046B240 | VA: 0x0086B240 | address: VERIFIED
// 1.1.0 FO: 0x0046B8B0 | RVA: 0x0046C4B0 | VA: 0x0086C4B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cCatapult214::setRock(cCatapult214 *this)
{
  cObj *SmdObjPtr_14; // eax
  Vec v2; // [esp+0h] [ebp-Ch]

  SmdObjPtr_14 = this->SmdObjPtr_14;
  v2.x = 0.0 / SmdObjPtr_14->scale_AC.x;
  v2.y = 800.0 / SmdObjPtr_14->scale_AC.y;
  v2.z = -2400.0 / SmdObjPtr_14->scale_AC.z;
  this->emRockPtr_10->pos_94 = v2;
  cEmRock::setParent(this->emRockPtr_10, (cEm *)this->SmdObjPtr_14, 0, 0);
}

//======================================================================
// r214_getTargetPos
// FO: 0x0046A6C0 | RVA: 0x0046B2C0 | VA: 0x0086B2C0 | address: VERIFIED
// 1.1.0 FO: 0x0046B930 | RVA: 0x0046C530 | VA: 0x0086C530 | code: same
// called by: cCatapult214::throwRock
//======================================================================
void __usercall r214_getTargetPos(Vec *a1@<esi>)
{
  float scale; // [esp+0h] [ebp-20h]
  Vec b; // [esp+4h] [ebp-1Ch] BYREF
  Vec a; // [esp+10h] [ebp-10h] BYREF

  a.x = 0.0;
  a.y = 0.0;
  a.z = 1000.0;
  b.x = 0.0;
  b.y = 0.0;
  b.z = -1000.0;
  PSMTXMultVec(pPL->mat_C, &a, &a);
  PSMTXMultVec(pPL->mat_C, &b, &b);
  cSatMgr::hitCheck(&SatMgr, &pPL->pos_94, &a, &a, 0, (SAT_TYPE)0, 0);
  PSVECSubtract(&a, &b, &a);
  scale = fRand0_1();
  PSVECScale(&a, &a, scale);
  PSVECAdd(&a, &b, a1);
}

//======================================================================
// r214_BridgeRotateEndProc
// FO: 0x0046A7C0 | RVA: 0x0046B3C0 | VA: 0x0086B3C0 | address: VERIFIED
// 1.1.0 FO: 0x0046BA30 | RVA: 0x0046C630 | VA: 0x0086C630 | code: same
// called by: r214_BridgeRotate
//======================================================================
void __cdecl r214_BridgeRotateEndProc()
{
  cObjScr *ObjPtr; // esi
  cObjScr *v1; // edi
  cModel_vtbl *v2; // eax

  ObjPtr = SmdGetObjPtr(0x15);
  v1 = SmdGetObjPtr(0x16);
  ObjPtr->ang_A0.y = flt_826628;
  ObjPtr->matUpdate(ObjPtr);
  v2 = v1->__vftable;
  v1->ang_A0.y = flt_826628;
  v2->matUpdate(v1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pG->Flags_ROOM_0_174[1] &= ~0x40000000u;
  if ( g_R214_work->field_0 == 1 )
    SceAtExecute(8u);
}
// 826628: using guessed type float flt_826628;

//======================================================================
// r214_BridgeRotateCamera
// FO: 0x0046A860 | RVA: 0x0046B460 | VA: 0x0086B460 | address: VERIFIED
// 1.1.0 FO: 0x0046BAD0 | RVA: 0x0046C6D0 | VA: 0x0086C6D0 | code: same
// address taken by: r214_BridgeRotate
//======================================================================
void __stdcall r214_BridgeRotateCamera()
{
  unsigned int i; // esi

  for ( i = 3; i <= 5; ++i )
  {
    CameraControl::CutCall(&CamCtrl, i);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
  }
  SceSleep(0x1Eu);
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
}

//======================================================================
// R214_elevatorPrompt_46B4F0
// FO: 0x0046A8F0 | RVA: 0x0046B4F0 | VA: 0x0086B4F0 | address: VERIFIED
// 1.1.0 FO: 0x0046BB60 | RVA: 0x0046C760 | VA: 0x0086C760 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R214InitB
//======================================================================
int8_t R214_elevatorPrompt_46B4F0()
{
  int8_t result; // al

  SceMesSet(3u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  result = SceMesGetSelection();
  if ( result < (int)0xFFFFFFFF || result > 0 && result != 2 )
  {
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R217_PUZZLE_CLEAR;
    SceAtSetEnable(0x1Bu, 0);
    SceEventStart(0);
    SndCall(6u, 1u, 0, 0, 0, 0);
    while ( cSceObj::move(&g_R214_work->sceObj_6CC) )
      SceSleep(1u);
    SceSleep(0xFu);
    systemVISetBlack(1);
    cSofdec::Initialize(&Sofdec, "movie/r214_ev_jp.sfd", 0);
    SceSleep(1u);
    FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
    SceEventEnd(0);
    R214_rebuildCollision_46A050(1);
    SndRoomBgmStart(0, 0);
    return SndRoomBgmStart(1u, 0);
  }
  return result;
}

//======================================================================
// R214InitB
// FO: 0x0046AA60 | RVA: 0x0046B660 | VA: 0x0086B660 | address: VERIFIED
// 1.1.0 FO: 0x0046BCD0 | RVA: 0x0046C8D0 | VA: 0x0086C8D0 | code: same
// called by: R214Init
//======================================================================
void R214InitB()
{
  cObjScr *ObjPtr; // eax
  Vec v1; // [esp+Ch] [ebp-10h] BYREF

  R214_setupElevatorTriggers_469EF0(1);
  setEm(0xE4u, 4, 0, 1, 0);
  v1.x = 0.0;
  v1.y = 0.0;
  v1.z = 1.600000023841858 - 0.0;
  ObjPtr = SmdGetObjPtr(0x30);
  cSceObj::initMove1_ang(&g_R214_work->sceObj_6CC, ObjPtr, 0x14, &v1, 20.0, 0.0, 4);
  cSceObj::setVibration(&g_R214_work->sceObj_6CC, 3, 3, 2.0, 0.0, 2.0);
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R217_PUZZLE_CLEAR) != 0 )
  {
    R214_rebuildCollision_46A050(1);
    cSceObj::setEndPos(&g_R214_work->sceObj_6CC);
  }
  else
  {
    R214_rebuildCollision_46A050(0);
    SceAtDataSet_exec(0x1Bu, SCE_LEVEL_ANY, 0, R214_elevatorPrompt_46B4F0, 0, 1u);
  }
}

//======================================================================
// r214_setRock
// FO: 0x0046ABB0 | RVA: 0x0046B7B0 | VA: 0x0086B7B0 | address: VERIFIED
// 1.1.0 FO: 0x0046BE20 | RVA: 0x0046CA20 | VA: 0x0086CA20 | code: same
// address taken by: cCatapult214::move
//======================================================================
void __cdecl r214_setRock(char *a1)
{
  cEm *Ptr; // eax
  double i; // st7
  float *v3; // eax
  double v4; // st7
  float *v5; // eax
  double v6; // st7
  GLOBAL_WK *v7; // ecx
  float v8; // [esp+8h] [ebp-30h]
  float v9; // [esp+Ch] [ebp-2Ch]
  float v10; // [esp+10h] [ebp-28h]
  float v11; // [esp+14h] [ebp-24h]
  float v12; // [esp+18h] [ebp-20h]
  float v13; // [esp+18h] [ebp-20h]
  Vec pPos; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec pAng; // [esp+28h] [ebp-10h] BYREF

  if ( cEmWrap::getHp((cEmWrap *)(a1 + 4)) <= 0 )
    SceExit();
  cEmWrap::setFlag((cEmWrap *)(a1 + 4), 1);
  cEmWrap::motionSet(
    (cEmWrap *)(a1 + 4),
    (unsigned __int16 *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
    0xAu,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  SceSleep(0x36u);
  if ( cEmWrap::getHp((cEmWrap *)(a1 + 4)) <= 0 )
    SceExit();
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  *((_DWORD *)a1 + 4) = SetRock(
                          (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
                          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
                          &pPos,
                          &pAng,
                          0);
  if ( cEmWrap::getPtr((cEmWrap *)(a1 + 4)) )
  {
    Ptr = cEmWrap::getPtr((cEmWrap *)(a1 + 4));
    cEmRock::setParent(*((cEmRock **)a1 + 4), Ptr, 0xAu, 0);
  }
  for ( i = 0.0; ; i = pG->deltaTime_70 + v12 )
  {
    v12 = i;
    if ( v12 >= 50.0 )
      break;
    if ( cEmWrap::getHp((cEmWrap *)(a1 + 4)) <= 0 )
    {
      cEmRock::setTransMode(*((cEmRock **)a1 + 4), 0);
      SceExit();
    }
    SceSleep(1u);
  }
  v3 = (float *)*((_DWORD *)a1 + 5);
  v9 = 0.0 / v3[0x2B];
  v10 = 800.0 / v3[0x2C];
  v4 = -2400.0 / v3[0x2D];
  v5 = (float *)*((_DWORD *)a1 + 4);
  v5[0x25] = v9;
  v5[0x26] = v10;
  v11 = v4;
  v5[0x27] = v11;
  cEmRock::setParent(*((cEmRock **)a1 + 4), *((cEm **)a1 + 5), 0, 0);
  v6 = 0.0;
  *(float *)(*(_DWORD *)(*((_DWORD *)a1 + 5) + 0xF4) + 0xA0) = 0.0;
  v7 = pG;
  while ( 1 )
  {
    v13 = v6;
    if ( v13 >= 10.0 )
      break;
    v8 = (-0.2413700073957443 - 0.0) / 10.0;
    *(float *)(*(_DWORD *)(*((_DWORD *)a1 + 5) + 0xF4) + 0xA0) = v7->deltaTime_70 * v8
                                                               + *(float *)(*(_DWORD *)(*((_DWORD *)a1 + 5) + 0xF4)
                                                                          + 0xA0);
    SceSleep(1u);
    v7 = pG;
    v6 = pG->deltaTime_70 + v13;
  }
  a1[0x21] = 1;
}

//======================================================================
// cCatapult214::throwRock
// FO: 0x0046AE30 | RVA: 0x0046BA30 | VA: 0x0086BA30 | address: VERIFIED
// 1.1.0 FO: 0x0046C0A0 | RVA: 0x0046CCA0 | VA: 0x0086CCA0 | code: same
// called by: r214_throwRock
//======================================================================
void __thiscall cCatapult214::throwRock(int this)
{
  bool v2; // zf
  int v3; // eax
  float v4; // edx
  float v5; // eax
  char v6; // al
  SCE_AT_DATA *v7; // eax
  Vec spd; // [esp+8h] [ebp-28h] BYREF
  Vec src; // [esp+14h] [ebp-1Ch] BYREF
  Vec pos; // [esp+20h] [ebp-10h] BYREF

  v2 = *(_BYTE *)(this + 0x22) == 1;
  v3 = *(_DWORD *)(this + 0x10);
  src.x = *(float *)(*(_DWORD *)(v3 + 0xF4) + 0x18);
  src.y = *(float *)(*(_DWORD *)(v3 + 0xF4) + 0x28);
  src.z = *(float *)(*(_DWORD *)(v3 + 0xF4) + 0x38);
  if ( v2 )
  {
    v4 = *(float *)(this + 0x28);
    v5 = *(float *)(this + 0x2C);
    pos.x = *(float *)(this + 0x24);
    pos.y = v4;
    pos.z = v5;
  }
  else
  {
    v6 = *(_BYTE *)(*(unsigned __int8 *)(this + 0x3B) + this + 0x36);
    if ( v6 < 0 )
    {
      r214_getTargetPos(&pos);
    }
    else
    {
      v7 = SceAtPtr(v6);
      AreaGetInsidePos(&pos, &v7->HitData_4);
    }
  }
  CalcParabolaVector(&spd, &src, &pos, *(float *)(this + 0x40));
  cEmRock::setThrow2(*(cEmRock **)(this + 0x10), &spd, 0);
  *(_BYTE *)(this + 0x20) = 1;
}

//======================================================================
// r214_BridgeRotate
// FO: 0x0046AF30 | RVA: 0x0046BB30 | VA: 0x0086BB30 | address: VERIFIED
// 1.1.0 FO: 0x0046C1A0 | RVA: 0x0046CDA0 | VA: 0x0086CDA0 | code: same
// address taken by: R214Init, R214Main
//======================================================================
void __cdecl r214_BridgeRotate()
{
  cObjScr *ObjPtr; // esi
  cObjScr *v1; // edi
  void (__thiscall *matUpdate)(cCoord *__hidden); // eax
  void (__thiscall *v3)(cCoord *__hidden); // eax

  ObjPtr = SmdGetObjPtr(0x15);
  v1 = SmdGetObjPtr(0x16);
  SceEventStart(0);
  SceExec(8u, r214_BridgeRotateCamera, 0, 0, SCE_PRIO_2, 0);
  SceSleep(0x1Eu);
  SceSetEventCancel(1, r214_BridgeRotateEndProc, 0, 0xFFFFFFFF, 1);
  while ( flt_826628 > (double)ObjPtr->ang_A0.y )
  {
    matUpdate = ObjPtr->matUpdate;
    ObjPtr->ang_A0.y = pG->deltaTime_70 * 0.009999999776482582 + ObjPtr->ang_A0.y;
    matUpdate(ObjPtr);
    v3 = v1->matUpdate;
    v1->ang_A0.y = pG->deltaTime_70 * 0.009999999776482582 + v1->ang_A0.y;
    v3(v1);
    SceSleep(1u);
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    do
      SceSleep(1u);
    while ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 );
  }
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r214_BridgeRotateEndProc();
}
// 826628: using guessed type float flt_826628;

//======================================================================
// Evt_R214S00_Func
// FO: 0x0046B090 | RVA: 0x0046BC90 | VA: 0x0086BC90 | address: VERIFIED
// 1.1.0 FO: 0x0046C300 | RVA: 0x0046CF00 | VA: 0x0086CF00 | code: same
// address taken by: R214Init
//======================================================================
void __cdecl Evt_R214S00_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  int NowCut_A0; // eax
  R214_WORK_mb *v5; // eax
  IdBinocular *p_binocular_55C; // ecx
  FocusAnimation *p_focusAnim_59C; // ecx
  uint32_t pAddr; // [esp+4h] [ebp-8h] BYREF
  float NowFrame_98; // [esp+8h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        SmdSetTrans(0x18, 1);
        if ( (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0 )
        {
          pG->Flags_STATUS_0_501C[0] &= ~STA_CAM_SHOULDER;
          g_R214_work->binocularPtr_550->quit(g_R214_work->binocularPtr_550, &pG->Camera_74);
          g_R214_work->binocularPtr_550->IDApplication_dtor(g_R214_work->binocularPtr_550, 0);
        }
      }
    }
    else
    {
      if ( !pEvent->NowCut_A0 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          if ( Event::GetMod(v1, &pAddr, "evma900", 0, 0) )
            *(_BYTE *)(pAddr + 0x1B4) = 8;
        }
      }
      NowCut_A0 = v1->NowCut_A0;
      if ( NowCut_A0 )
      {
        if ( (unsigned int)(NowCut_A0 - 1) <= 3 )
        {
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) && !STA_CK(STA_CAM_SHOULDER_IDX) )
          {
            Flags_STATUS_SetBit(STA_CAM_SHOULDER_IDX);
            v5 = g_R214_work;
            p_binocular_55C = &g_R214_work->binocular_55C;
            if ( g_R214_work == (R214_WORK_mb *)0xFFFFFAA4 )
              p_binocular_55C = 0;
            else
              p_binocular_55C->__vftable = &IdBinocular::`vftable';
            v5->binocularPtr_550 = p_binocular_55C;
            p_binocular_55C->init(
              p_binocular_55C,
              &pG->Camera_74,
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23]);
            if ( pEvent->NowCut_A0 != 1 )
              IdBinocular::cutin(g_R214_work->binocularPtr_550, 0);
            p_focusAnim_59C = &g_R214_work->focusAnim_59C;
            g_R214_work->focusAnimPtr_554 = &g_R214_work->focusAnim_59C;
            FocusAnimation::init(p_focusAnim_59C, 0xFFFFFFFF);
          }
          g_R214_work->binocularPtr_550->move(g_R214_work->binocularPtr_550, &pG->Camera_74);
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) && (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0 )
        {
          Flags_STATUS_UnsetBit(STA_CAM_SHOULDER_IDX);
          g_R214_work->binocularPtr_550->quit(g_R214_work->binocularPtr_550, &pG->Camera_74);
          g_R214_work->binocularPtr_550->IDApplication_dtor(g_R214_work->binocularPtr_550, 0);
        }
      }
    }
  }
  else
  {
    SmdSetTrans(0x18, 0);
  }
}

//======================================================================
// R214Main
// FO: 0x0046B350 | RVA: 0x0046BF50 | VA: 0x0086BF50 | address: VERIFIED
// 1.1.0 FO: 0x0046C5C0 | RVA: 0x0046D1C0 | VA: 0x0086D1C0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R214Main()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax

  if ( DebugTrg(0) && (pG->Flags_ROOM_0_174[1] & 0x40000000) == 0 )
  {
    pG->Flags_ROOM_0_174[1] |= 0x40000000u;
    SmdGetObjPtr(0x15)->ang_A0.y = 0.0;
    ObjPtr = SmdGetObjPtr(0x15);
    ObjPtr->matUpdate(ObjPtr);
    SmdGetObjPtr(0x16)->ang_A0.y = 0.0;
    v1 = SmdGetObjPtr(0x16);
    v1->matUpdate(v1);
    SceExec(0x14u, r214_BridgeRotate, 0, 0, SCE_PRIO_2, 0);
  }
}

//======================================================================
// r214_throwRock
// FO: 0x0046B400 | RVA: 0x0046C000 | VA: 0x0086C000 | address: VERIFIED
// 1.1.0 FO: 0x0046C670 | RVA: 0x0046D270 | VA: 0x0086D270 | code: same
// address taken by: cCatapult214::move
//======================================================================
void __cdecl r214_throwRock(_DWORD *a1)
{
  GLOBAL_WK *v2; // ecx
  double i; // st7
  double v4; // st7
  double v5; // st6
  int v6; // edx
  float v7; // [esp+4h] [ebp-Ch]
  float v8; // [esp+8h] [ebp-8h]
  float v9; // [esp+Ch] [ebp-4h]
  float v10; // [esp+Ch] [ebp-4h]
  float v11; // [esp+18h] [ebp+8h]
  float j; // [esp+18h] [ebp+8h]
  float v13; // [esp+18h] [ebp+8h]

  *(float *)(*(_DWORD *)(a1[5] + 0xF4) + 0xA0) = -0.24137001;
  v2 = pG;
  for ( i = 0.0; ; i = pG->deltaTime_70 + v9 )
  {
    v9 = i;
    if ( v9 >= 10.0 )
      break;
    *(float *)(*(_DWORD *)(a1[5] + 0xF4) + 0xA0) = v2->deltaTime_70 * 0.1398699879646301
                                                 + *(float *)(*(_DWORD *)(a1[5] + 0xF4) + 0xA0);
    SceSleep(1u);
    v2 = pG;
  }
  cCatapult214::throwRock((int)a1);
  v7 = -2.0 * flt_82662C;
  v11 = flt_82662C * -4.0;
  *(float *)(*(_DWORD *)(a1[5] + 0xF4) + 0xA0) = pG->deltaTime_70 * v11 + *(float *)(*(_DWORD *)(a1[5] + 0xF4) + 0xA0);
  for ( j = v11 + pG->deltaTime_70 * v7;
        *(float *)(*(_DWORD *)(a1[5] + 0xF4) + 0xA0) >= -0.2413700073957443;
        j = j + pG->deltaTime_70 * v7 )
  {
    SceSleep(1u);
    *(float *)(*(_DWORD *)(a1[5] + 0xF4) + 0xA0) = pG->deltaTime_70 * j + *(float *)(*(_DWORD *)(a1[5] + 0xF4) + 0xA0);
  }
  *(float *)(*(_DWORD *)(a1[5] + 0xF4) + 0xA0) = -0.24137001;
  v10 = 0.0;
  v4 = j;
  v5 = (float)-0.24137001;
  while ( v10 < 4.0 )
  {
    v8 = v5 * 0.5;
    v13 = v4 * -0.5;
    while ( 1 )
    {
      *(float *)(*(_DWORD *)(a1[5] + 0xF4) + 0xA0) = pG->deltaTime_70 * v13
                                                   + *(float *)(*(_DWORD *)(a1[5] + 0xF4) + 0xA0);
      v6 = *(_DWORD *)(a1[5] + 0xF4);
      v13 = v13 + pG->deltaTime_70 * v7;
      if ( *(float *)(v6 + 0xA0) < (double)v8 && v13 < 0.0 )
        break;
      SceSleep(1u);
    }
    v5 = v8;
    v4 = v13;
    *(float *)(v6 + 0xA0) = v8;
    v10 = pG->deltaTime_70 + v10;
  }
}
// 82662C: using guessed type float flt_82662C;

//======================================================================
// cCatapult214::move
// FO: 0x0046B6C0 | RVA: 0x0046C2C0 | VA: 0x0086C2C0 | address: VERIFIED
// 1.1.0 FO: 0x0046C930 | RVA: 0x0046D530 | VA: 0x0086D530 | code: same
// called by: r214_checkCatapult, r239_checkCatapult_mb
//======================================================================
void __thiscall cCatapult214::move(cCatapult214 *this)
{
  int frameCounter_1C; // eax
  R214_WORK_mb *v3; // eax
  R214_WORK_mb *v4; // eax
  int v5; // eax
  int v6; // edx

  if ( cEmWrap::isActive(&this->emWrap_4)
    && cEmWrap::checkStatus(&this->emWrap_4, EM_STATUS_ACTIVE)
    && this->field_30 )
  {
    switch ( this->field_18 )
    {
      case 0u:
        frameCounter_1C = this->frameCounter_1C;
        if ( frameCounter_1C <= 0 )
          this->field_18 = 1;
        this->frameCounter_1C = frameCounter_1C - 1;
        break;
      case 1u:
        SceExec(0x14u, r214_setRock, this, 0, SCE_PRIO_2, 0);
        this->field_21 = 0;
        this->field_18 = 2;
        break;
      case 2u:
        if ( this->field_21 == 1 && Flags_ROOM_CheckBit(1u) )
          this->field_18 = 3;
        break;
      case 3u:
        cEmRock::setEffAlways(this->emRockPtr_10, 1u, 0);
        this->field_18 = 4;
        this->frameCounter_1C = 0x3C;
        break;
      case 4u:
        if ( this->frameCounter_1C <= 0
          && FixedFrame::operator<=(&g_R214_work->deltaTimeRelated_D0, 0)
          && cCatapult214::checkHitArea(this)
          && (this->field_3C == 1 || this->field_3D == 1) )
        {
          v3 = g_R214_work;
          this->field_3D = 0;
          v3->deltaTimeRelated_D0 = 15.0;
          v3->deltaTimeRelated_D0 = 1.0 - pG->deltaTime_70 + 15.0;
          this->field_18 = 5;
        }
        --this->frameCounter_1C;
        break;
      case 5u:
        if ( this->field_3C == 1 )
          r214_setFireAll();
        v4 = g_R214_work;
        g_R214_work->deltaTimeRelated_D0 = 15.0;
        v4->deltaTimeRelated_D0 = 1.0 - pG->deltaTime_70 + 15.0;
        this->frameCounter_1C = 0x1E;
        this->field_18 = 6;
        break;
      case 6u:
        v5 = this->frameCounter_1C;
        if ( v5 <= 0 )
          this->field_18 = 7;
        this->frameCounter_1C = v5 - 1;
        break;
      case 7u:
        SceExec(0x14u, r214_throwRock, this, 0, SCE_PRIO_2, 0);
        this->field_18 = 8;
        break;
      case 8u:
        if ( this->field_20 == 1 )
        {
          this->field_20 = 1;
          v6 = Rnd() / 0xA;
          this->field_18 = 0;
          this->frameCounter_1C = v6;
        }
        break;
      default:
        return;
    }
  }
}

//======================================================================
// r214_checkCatapult
// FO: 0x0046B950 | RVA: 0x0046C550 | VA: 0x0086C550 | address: VERIFIED
// 1.1.0 FO: 0x0046CBC0 | RVA: 0x0046D7C0 | VA: 0x0086D7C0 | code: same
// address taken by: r214_initCatapult
//======================================================================
void __cdecl __noreturn r214_checkCatapult()
{
  int i; // esi
  int j; // esi
  cCatapult214 *v2; // ecx

  SceSleep(1u);
  for ( i = 0; i < 3; ++i )
    cEmWrap::setPtr(&g_R214_work->catapults_4[i].emWrap_4, g_R214_work->catapults_4[i].em_no_0, 4, 0);
  while ( 1 )
  {
    for ( j = 0; j < 3; ++j )
    {
      v2 = &g_R214_work->catapults_4[j];
      g_R214_work->catapults_4[j].field_3C = 1;
      cCatapult214::move(v2);
    }
    g_R214_work->deltaTimeRelated_D0 = g_R214_work->deltaTimeRelated_D0 - pG->deltaTime_70;
    SceSleep(1u);
  }
}

//======================================================================
// r214_initCatapult
// FO: 0x0046BA00 | RVA: 0x0046C600 | VA: 0x0086C600 | address: VERIFIED
// 1.1.0 FO: 0x0046CC70 | RVA: 0x0046D870 | VA: 0x0086D870 | code: same
// called by: R214InitA, r214_execCatapult_end
//======================================================================
void __cdecl r214_initCatapult(int a1)
{
  int v1; // edi
  float *v2; // ebx
  cObjScr *ObjPtr; // eax
  R214_WORK_mb *v4; // ecx
  uint8_t *v5; // esi
  char v6; // al
  char v7; // al
  R214_WORK_mb *v8; // eax

  v1 = 0;
  v2 = (float *)(a1 + 8);
  do
  {
    *(_WORD *)&g_R214_work->catapults_4[v1].field_30 = 0x101;
    ObjPtr = SmdGetObjPtr(*((_DWORD *)v2 + 0xFFFFFFFE));
    v4 = g_R214_work;
    g_R214_work->catapults_4[v1].SmdObjPtr_14 = ObjPtr;
    ObjPtr->be_flag_4 |= 0x20u;
    v5 = &v4->field_0 + v1 * 0x44;
    *(float *)(*((_DWORD *)v5 + 6) + 0xA4) = LIMIT_ANGLE(v2[0xFFFFFFFF]);
    *((_DWORD *)v5 + 7) = 0;
    *((float *)v5 + 0x11) = 8000.0;
    *((_DWORD *)v5 + 8) = 0;
    v5[0x24] = 0;
    v5[0x3E] = 0;
    *((float *)v5 + 1) = *v2;
    v5[0x36] = 0xE;
    v5[(char)v5[0x3E]++ + 0x3A] = 0xA;
    v6 = v5[0x3E];
    if ( v6 < 4 )
    {
      v5[v6 + 0x36] = 0xB;
      v5[(char)v5[0x3E]++ + 0x3A] = 0xB;
    }
    v7 = v5[0x3E];
    if ( v7 < 4 )
    {
      v5[v7 + 0x36] = 0xC;
      v5[(char)v5[0x3E]++ + 0x3A] = 0xC;
    }
    ++v1;
    v2 += 3;
  }
  while ( v1 < 3 );
  v8 = g_R214_work;
  g_R214_work->catapults_4[0].field_3D = 1;
  v8->catapults_4[1].field_3D = 1;
  v8->catapults_4[2].field_3D = 1;
  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  g_R214_work->checkCatapultTask_D4 = SceExec(0x14u, r214_checkCatapult, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r214_execCatapult_end
// FO: 0x0046BB60 | RVA: 0x0046C760 | VA: 0x0086C760 | address: VERIFIED
// 1.1.0 FO: 0x0046CDD0 | RVA: 0x0046D9D0 | VA: 0x0086D9D0 | code: same
// called by: r214_execCatapult
//======================================================================
void __cdecl r214_execCatapult_end()
{
  SCE_AT_DATA *v0; // eax
  Vec pos; // [esp+0h] [ebp-10h] BYREF

  cEmWrap::setPos(g_R214_work->emWrap_5B8, &g_R214_work->field_600);
  cEmWrap::setPos(&g_R214_work->emWrap_5B8[1], &g_R214_work->field_60C);
  cEmWrap::setPos(&g_R214_work->emWrap_5B8[2], &g_R214_work->field_618);
  cEmWrap::setAng(g_R214_work->emWrap_5B8, g_R214_work->emWrapAngles_5DC);
  cEmWrap::setAng(&g_R214_work->emWrap_5B8[1], &g_R214_work->emWrapAngles_5DC[1]);
  cEmWrap::setAng(&g_R214_work->emWrap_5B8[2], &g_R214_work->emWrapAngles_5DC[2]);
  cEmWrap::setNoSuspend(g_R214_work->emWrap_5B8, 0);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_5B8[1], 0);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_5B8[2], 0);
  SceEventEnd(0);
  r214_initCatapult((int)&unk_826644);
  SceSleep(0xAu);
  v0 = SceAtPtr(0xFu);
  AreaGetCenterPos(&pos, &v0->HitData_4);
  cEmWrap::setGoto(&g_R214_work->emWrap_5AC, &pos, 1);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_5AC, 0);
}

//======================================================================
// r214_execCatapult
// FO: 0x0046BCF0 | RVA: 0x0046C8F0 | VA: 0x0086C8F0 | address: VERIFIED
// 1.1.0 FO: 0x0046CF60 | RVA: 0x0046DB60 | VA: 0x0086DB60 | code: same
// address taken by: R214InitA
//======================================================================
void r214_execCatapult()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  unsigned int i; // esi
  ROOM_SAVE_DATA *v2; // eax
  R214_WORK_mb *v3; // esi
  cEmWrap v4; // [esp+4h] [ebp-44h] BYREF
  cEmWrap v5; // [esp+10h] [ebp-38h] BYREF
  float v6; // [esp+1Ch] [ebp-2Ch]
  Vec v7; // [esp+20h] [ebp-28h] BYREF
  Vec v8; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec v9; // [esp+38h] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  cEmWrap::cEmWrap(&v5);
  cEmWrap::cEmWrap(&v4);
  cEmWrap::setPtr(&v5, 0xEC, 0xFFFFFFFF, 1);
  cEmWrap::setPtr(&v4, 0xED, 0xFFFFFFFF, 1);
  if ( cEmWrap::getHp(&v5) <= 0 )
  {
    if ( cEmWrap::getHp(&v4) <= 0 )
    {
      for ( i = 0; i < 5; ++i )
        setEm(dword_8265C4[i], 4, 1, 1, 0);
      SceExit();
    }
    else
    {
      cEmWrap::setEm(&g_R214_work->emWrap_5AC, 0xE0u, 0xFFFFFFFF, 1, 1, 0);
      cEmWrap::setPtr(&g_R214_work->emWrap_5AC, 0xE0, 0xFFFFFFFF, 1);
      cEmControl::EndControl(&g_R214_work->emPatrol_1FC);
    }
  }
  else
  {
    cEmWrap::setEm(&g_R214_work->emWrap_5AC, 0xE0u, 0xFFFFFFFF, 1, 1, 0);
    cEmWrap::setPtr(&g_R214_work->emWrap_5AC, 0xE0, 0xFFFFFFFF, 1);
    cEmControl::EndControl(&g_R214_work->emPatrol_E0);
  }
  cEmWrap::setEm(g_R214_work->emWrap_5B8, 0xE9u, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R214_work->emWrap_5B8[1], 0xEAu, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R214_work->emWrap_5B8[2], 0xEBu, 4, 1, 1, 0);
  cEmWrap::getPos(g_R214_work->emWrap_5B8, &g_R214_work->field_600);
  cEmWrap::getPos(&g_R214_work->emWrap_5B8[1], &g_R214_work->field_60C);
  cEmWrap::getPos(&g_R214_work->emWrap_5B8[2], &g_R214_work->field_618);
  cEmWrap::getAng(g_R214_work->emWrap_5B8, g_R214_work->emWrapAngles_5DC);
  cEmWrap::getAng(&g_R214_work->emWrap_5B8[1], &g_R214_work->emWrapAngles_5DC[1]);
  cEmWrap::getAng(&g_R214_work->emWrap_5B8[2], &g_R214_work->emWrapAngles_5DC[2]);
  v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v2->save_flg_4[0] |= 0x80000000;
  SndRoomStrStart(1u, 0, 1);
  SceSetEventCancel(1, r214_execCatapult_end, 0, 0xFFFFFFFF, 1);
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 6);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_5AC, 1u);
  v3 = g_R214_work;
  v9.x = -18813.0;
  v9.y = 8021.0;
  v9.z = -17090.0;
  cEmWrap::setPos(&g_R214_work->emWrap_5AC, &v9);
  v9.x = 0.0;
  v9.y = 0.44;
  v9.z = 0.0;
  cEmWrap::setAng(&v3->emWrap_5AC, &v9);
  cEmWrap::setFindPL(&g_R214_work->emWrap_5AC);
  SceSleep(1u);
  v8.x = -15330.0;
  v8.y = 8021.0;
  v8.z = -12526.0;
  cEmWrap::setGoto(&g_R214_work->emWrap_5AC, &v8, 1);
  v6 = 0.0;
  while ( cEmWrap::ckGoto(&g_R214_work->emWrap_5AC) )
  {
    v6 = pG->deltaTime_70 + v6;
    if ( v6 >= 120.0 )
      break;
    SceSleep(1u);
  }
  cEmWrap::setGoto(&g_R214_work->emWrap_5AC, &pPL->pos_94, 8);
  SceSleep(0x3Cu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_5AC, 0);
  CameraControl::CutCall(&CamCtrl, 7);
  cEmWrap::setNoSuspend(g_R214_work->emWrap_5B8, 1u);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_5B8[1], 1u);
  cEmWrap::setNoSuspend(&g_R214_work->emWrap_5B8[2], 1u);
  v9.x = 51170.0;
  v9.y = 10500.0;
  v9.z = 6130.0;
  cEmWrap::setPos(&g_R214_work->emWrap_5B8[1], &v9);
  v7.x = 51720.0;
  v7.y = 10500.0;
  v7.z = 2360.0;
  cEmWrap::setPos(&g_R214_work->emWrap_5B8[2], &v7);
  v9.x = 52000.0;
  v9.y = 10500.0;
  v9.z = -1300.0;
  cEmWrap::setPos(g_R214_work->emWrap_5B8, &v9);
  cEmWrap::setGoto(g_R214_work->emWrap_5B8, &g_R214_work->field_600, 1);
  cEmWrap::setGoto(&g_R214_work->emWrap_5B8[1], &g_R214_work->field_60C, 1);
  cEmWrap::setGoto(&g_R214_work->emWrap_5B8[2], &g_R214_work->field_618, 1);
  SceSleep(0x50u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r214_execCatapult_end();
}
// 8265C4: using guessed type int dword_8265C4[];

//======================================================================
// R214InitA
// FO: 0x0046C370 | RVA: 0x0046CF70 | VA: 0x0086CF70 | address: VERIFIED
// 1.1.0 FO: 0x0046D5E0 | RVA: 0x0046E1E0 | VA: 0x0086E1E0 | code: same
// called by: R214Init
//======================================================================
void R214InitA()
{
  unsigned int m; // esi
  unsigned int n; // esi
  SCE_AT_DATA *v2; // eax
  SCE_AT_DATA *v3; // eax
  SCE_AT_DATA *v4; // eax
  SCE_AT_DATA *v5; // eax
  SCE_AT_DATA *v6; // eax
  SCE_AT_DATA *v7; // eax
  unsigned int i; // esi
  bool v9; // zf
  GLOBAL_WK *v10; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  unsigned int j; // esi
  unsigned int k; // esi
  cEmWrap v14; // [esp+4h] [ebp-34h] BYREF
  Vec pos; // [esp+10h] [ebp-28h] BYREF
  Vec v16; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec v17; // [esp+28h] [ebp-10h] BYREF

  R214_setupElevatorTriggers_469EF0(0);
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R217_PUZZLE_CLEAR) != 0 )
  {
    R214_rebuildCollision_46A050(1);
    for ( i = 0; i < 3; ++i )
      setEm(dword_8265F0[i], 4, 0, 1, 0);
    v9 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0;
    v10 = pG;
    if ( !v9 || pG->Part_4FAE == 1 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x20000000u;
      for ( j = 0; j < 3; ++j )
        setEm(dword_8265E4[j], 4, 0, 1, 0);
      v10 = pG;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, v10->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    {
      for ( k = 0; k < 0xA; ++k )
        setEm(dword_8265FC[k], 4, 0, 1, 0);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
        SceExec(0x14u, r214_checkEmReset, 0, 0, SCE_PRIO_2, 0);
    }
    else
    {
      SceAtDataSet_exec(0xDu, SCE_LEVEL_ANY, 0, r214_exec3rdEmSet, 0, 1u);
    }
  }
  else
  {
    R214_rebuildCollision_46A050(0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    {
      for ( m = 0; m < 5; ++m )
        setEm(dword_8265C4[m], 4, 0, 1, 0);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
      {
        for ( n = 0; n < 3; ++n )
          setEm(dword_8265D8[n], 4, 0, 1, 0);
      }
    }
    else
    {
      setEm(0xE4u, 4, 0, 1, 0);
      setEm(0xECu, 4, 1, 1, 0);
      setEm(0xEDu, 4, 1, 1, 0);
      setEm(0xEEu, 4, 1, 1, 0);
      setEm(0xEFu, 4, 1, 1, 0);
    }
    cEmWrap::cEmWrap(&v14);
    v2 = SceAtPtr(0xFu);
    AreaGetCenterPos(&pos, &v2->HitData_4);
    v3 = SceAtPtr(0x10u);
    AreaGetCenterPos(&v16, &v3->HitData_4);
    v4 = SceAtPtr(0x11u);
    AreaGetCenterPos(&v17, &v4->HitData_4);
    cEmPatrol::SetPatrol(&g_R214_work->emPatrol_E0, 0xEC, &pos, 3, 0, 0);
    cEmWrap::setPtr(&v14, 0xEC, 0xFFFFFFFF, 0);
    cEmWrap::setPos(&v14, &pos);
    v5 = SceAtPtr(0x10u);
    AreaGetCenterPos(&pos, &v5->HitData_4);
    v6 = SceAtPtr(0x11u);
    AreaGetCenterPos(&v16, &v6->HitData_4);
    v7 = SceAtPtr(0xFu);
    AreaGetCenterPos(&v17, &v7->HitData_4);
    cEmPatrol::SetPatrol(&g_R214_work->emPatrol_1FC, 0xED, &pos, 3, 0, 0);
    cEmWrap::setPtr(&v14, 0xED, 0xFFFFFFFF, 0);
    cEmWrap::setPos(&v14, &pos);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
      r214_initCatapult((int)&unk_826644);
    else
      SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r214_execCatapult, 0, 1u);
  }
}
// 8265C4: using guessed type int dword_8265C4[];
// 8265D8: using guessed type int dword_8265D8[];
// 8265E4: using guessed type int dword_8265E4[];
// 8265F0: using guessed type int dword_8265F0[];
// 8265FC: using guessed type int dword_8265FC[];

//======================================================================
// R214Init
// FO: 0x0046C840 | RVA: 0x0046D440 | VA: 0x0086D440 | address: VERIFIED
// 1.1.0 FO: 0x0046DAB0 | RVA: 0x0046E6B0 | VA: 0x0086E6B0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R214Init()
{
  cEm *v0; // ecx
  uint8_t EmIdFromList; // al
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = v0;
  g_R214_work = (R214_WORK_mb *)mem_calloc(0x7C4u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r214s00_func", Evt_R214S00_Func);
  if ( getRoomEtcBarred(0x11u, &g_R214_work->emBarred_D8, 1) )
    cEmBarred::setClosed(g_R214_work->emBarred_D8);
  if ( getRoomEtcBarred(0x12u, &g_R214_work->emBarred_DC, 1) )
    cEmBarred::setClosed(g_R214_work->emBarred_DC);
  if ( pG->Part_4FAE == 2 )
  {
    g_R214_work->field_0 = 1;
    SceExec(0x14u, r214_BridgeRotate, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
    {
      EmIdFromList = GetEmIdFromList(0xE4u);
      EventMgr::EvtReadAram(&EvtMgr, "event/evd/r214s00.evd", EmIdFromList, 0, EvtReadNoBlock, 0);
      SceAtDataSet_exec(0x12u, SCE_LEVEL_ANY, 0, r214_execEvent00, 0, 1u);
    }
    if ( pG->languageId_4FA3 )
      R214InitA();
    else
      R214InitB();
  }
  if ( getRoomEtcBarred(0x11u, (cEmBarred **)&ppEm, 1) )
    ppEm->LightInfo_164.SelectMask_54 &= ~0x40u;
  if ( getRoomEtcBarred(0x12u, (cEmBarred **)&ppEm, 1) )
    ppEm->LightInfo_164.SelectMask_54 &= ~0x40u;
  SceExec(0x14u, r214_checkBgmPlay, 0, 0, SCE_PRIO_2, 0);
}
// 46E6B3: variable 'v0' is possibly undefined

//======================================================================
// dynInit_flt_87C924_plusPi_700310
// FO: 0x006FF710 | RVA: 0x00700310 | VA: 0x00B00310 | address: VERIFIED
// 1.1.0 FO: 0x00700A60 | RVA: 0x00701660 | VA: 0x00B01660 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C924_plusPi_700310()
{
  flt_87C924 = flt_826628 + 3.141592741012573;
}
// 826628: using guessed type float flt_826628;
// 87C924: using guessed type float flt_87C924;

//======================================================================
// dynInit_v0_700330
// FO: 0x006FF730 | RVA: 0x00700330 | VA: 0x00B00330 | address: VERIFIED
// 1.1.0 FO: 0x00700A80 | RVA: 0x00701680 | VA: 0x00B01680 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_v0_700330()
{
  float v0; // [esp+0h] [ebp-4h]

  v0 = flt_82662C * 255.0;
  flt_826648 = v0;
  flt_826654 = v0;
  flt_826660 = v0;
}
// 82662C: using guessed type float flt_82662C;
// 826648: using guessed type float flt_826648;
// 826654: using guessed type float flt_826654;
// 826660: using guessed type float flt_826660;

//======================================================================
// dynInit_v0_700370
// FO: 0x006FF770 | RVA: 0x00700370 | VA: 0x00B00370 | address: VERIFIED
// 1.1.0 FO: 0x00700AC0 | RVA: 0x007016C0 | VA: 0x00B016C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_v0_700370()
{
  float v0; // [esp+0h] [ebp-4h]

  v0 = flt_82662C * 255.0;
  flt_82666C = v0;
  flt_826678 = v0;
  flt_826684 = v0;
}
// 82662C: using guessed type float flt_82662C;
// 82666C: using guessed type float flt_82666C;
// 826678: using guessed type float flt_826678;
// 826684: using guessed type float flt_826684;

