// st2/r239.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 24 | FO 0x005BA3A0 .. 0x00701F00

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_82E954[] = { 228 }; // weak | EXE VA 0x00C2B0E4 (1.1.0: 0x00C2E954) VERIFIED
int dword_82E968[] = { 233 }; // weak | EXE VA 0x00C2B0F8 (1.1.0: 0x00C2E968) VERIFIED
int dword_82E974[] = { 203 }; // weak | EXE VA 0x00C2B104 (1.1.0: 0x00C2E974) VERIFIED
int dword_82E980[] = { 207 }; // weak | EXE VA 0x00C2B110 (1.1.0: 0x00C2E980) VERIFIED
int dword_82E98C[] = { 240 }; // weak | EXE VA 0x00C2B11C (1.1.0: 0x00C2E98C) VERIFIED
float flt_82E9B8 = 1.5707964; // weak | EXE VA 0x00C2B148 (1.1.0: 0x00C2E9B8) VERIFIED
float flt_82E9BC = 0.017453292; // weak | EXE VA 0x00C2B14C (1.1.0: 0x00C2E9BC) VERIFIED
_UNKNOWN unk_82E9D4; // weak | EXE VA 0x00C2B164 (1.1.0: 0x00C2E9D4) VERIFIED
float flt_82E9D8 = 0.0; // weak | EXE VA 0x00C2B168 (1.1.0: 0x00C2E9D8) VERIFIED
float flt_82E9E4 = 0.0; // weak | EXE VA 0x00C2B174 (1.1.0: 0x00C2E9E4) VERIFIED
float flt_82E9F0 = 0.0; // weak | EXE VA 0x00C2B180 (1.1.0: 0x00C2E9F0) VERIFIED
float flt_82E9FC = 0.0; // weak | EXE VA 0x00C2B18C (1.1.0: 0x00C2E9FC) VERIFIED
float flt_82EA08 = 0.0; // weak | EXE VA 0x00C2B198 (1.1.0: 0x00C2EA08) VERIFIED
float flt_82EA14 = 0.0; // weak | EXE VA 0x00C2B1A4 (1.1.0: 0x00C2EA14) VERIFIED
R239_WORK_mb *g_R239_work; // EXE VA 0x0127A098 (1.1.0: 0x0127D918) VERIFIED
int dword_E7D91C; // weak | EXE VA 0x0127A09C (1.1.0: 0x0127D91C) VERIFIED
float flt_E7D920; // weak | EXE VA 0x0127A0A0 (1.1.0: 0x0127D920) VERIFIED

//======================================================================
// wrap_SceUpCut_5BAFA0
// FO: 0x005BA3A0 | RVA: 0x005BAFA0 | VA: 0x009BAFA0 | address: VERIFIED
// 1.1.0 FO: 0x005BB7C0 | RVA: 0x005BC3C0 | VA: 0x009BC3C0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// address taken by: R239_setupElevatorTriggers_5BAFC0
//======================================================================
void wrap_SceUpCut_5BAFA0()
{
  SceUpCut(1, 0xFFFFFFFF, 0, UP_CUT_ATTR_NONE);
}

//======================================================================
// R239_setupElevatorTriggers_5BAFC0
// FO: 0x005BA3C0 | RVA: 0x005BAFC0 | VA: 0x009BAFC0 | address: VERIFIED
// 1.1.0 FO: 0x005BB7E0 | RVA: 0x005BC3E0 | VA: 0x009BC3E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R239InitA_mb, R239InitB_mb
//======================================================================
void __cdecl R239_setupElevatorTriggers_5BAFC0(char a1)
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
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, wrap_SceUpCut_5BAFA0, 0, 1u);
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
// R239_rebuildCollision_5BB120
// FO: 0x005BA520 | RVA: 0x005BB120 | VA: 0x009BB120 | address: VERIFIED
// 1.1.0 FO: 0x005BB940 | RVA: 0x005BC540 | VA: 0x009BC540 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R239InitA_mb, R239InitB_mb, R239_elevatorPrompt_5BC510
//======================================================================
cSat *__cdecl R239_rebuildCollision_5BB120(char a1)
{
  cSat *result; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  Vec pPos; // [esp+0h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+Ch] [ebp-10h] BYREF

  if ( g_R239_work->satPtr_6C8 )
    cSatMgr::destroy(&EatMgr, g_R239_work->satPtr_6C8);
  if ( a1 )
  {
    ObjPtr = SmdGetObjPtr(0x15);
    if ( ObjPtr )
      ObjPtr->ang_A0.y = flt_82E9B8;
    v3 = SmdGetObjPtr(0x15);
    if ( v3 )
      v3->matUpdate(v3);
    v4 = SmdGetObjPtr(0x16);
    if ( v4 )
      v4->ang_A0.y = flt_82E9B8;
    v5 = SmdGetObjPtr(0x16);
    if ( v5 )
      v5->matUpdate(v5);
    SceAtSetEnable(5u, 1);
    SceAtSetEnable(6u, 0);
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    result = cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 0, &pAng, &pPos, 2u);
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
    result = cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 0, &pPos, &pAng, 1u);
  }
  g_R239_work->satPtr_6C8 = result;
  return result;
}
// 82E9B8: using guessed type float flt_82E9B8;

//======================================================================
// R239EventS00_mb
// FO: 0x005BA6A0 | RVA: 0x005BB2A0 | VA: 0x009BB2A0 | address: VERIFIED
// 1.1.0 FO: 0x005BBAC0 | RVA: 0x005BC6C0 | VA: 0x009BC6C0 | code: same
// address taken by: R239Init
//======================================================================
void __cdecl R239EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceEventStart(0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r214s00.evd", 0x20u, 0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceEventEnd(0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  MovDemoSet(0);
  SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
}

//======================================================================
// r239_checkBgmPlay_mb
// FO: 0x005BA7C0 | RVA: 0x005BB3C0 | VA: 0x009BB3C0 | address: VERIFIED
// 1.1.0 FO: 0x005BBBE0 | RVA: 0x005BC7E0 | VA: 0x009BC7E0 | code: same
// address taken by: R239Init
//======================================================================
void __cdecl __noreturn r239_checkBgmPlay_mb()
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
// r239_checkEmReset_mb
// FO: 0x005BA850 | RVA: 0x005BB450 | VA: 0x009BB450 | address: VERIFIED
// 1.1.0 FO: 0x005BBC70 | RVA: 0x005BC870 | VA: 0x009BC870 | code: same
// address taken by: R239InitA_mb, r239_exec3rdEmSet_end_mb
//======================================================================
void __cdecl r239_checkEmReset_mb()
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

  emBarred_D8 = g_R239_work->emBarred_D8;
  if ( emBarred_D8 )
    cEmBarred::setOpened(emBarred_D8);
  emBarred_DC = g_R239_work->emBarred_DC;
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
// 5BC936: variable 'v6' is possibly undefined

//======================================================================
// r239_exec3rdEmSet_end_mb
// FO: 0x005BAA20 | RVA: 0x005BB620 | VA: 0x009BB620 | address: VERIFIED
// 1.1.0 FO: 0x005BBE40 | RVA: 0x005BCA40 | VA: 0x009BCA40 | code: same
// called by: r239_exec3rdEmSet_mb
//======================================================================
void __cdecl r239_exec3rdEmSet_end_mb()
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

  cEmWrap::setNoSuspend(&g_R239_work->emWrap_6B0, 0);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_6BC, 0);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_650, 0);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_65C, 0);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_668, 0);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_674, 0);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_680, 0);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_68C, 0);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_698, 0);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_6A4, 0);
  pPL->setNoSuspend(pPL, 0);
  p_emWrap_650 = &g_R239_work->emWrap_650;
  v5 = g_R239_work->field_63C;
  cEmWrap::setPos(&g_R239_work->emWrap_650, &g_R239_work->field_600);
  v11.x = 0.0;
  v11.y = v5;
  v11.z = 0.0;
  cEmWrap::setAng(p_emWrap_650, &v11);
  p_emWrap_65C = &g_R239_work->emWrap_65C;
  v6 = g_R239_work->field_640;
  cEmWrap::setPos(&g_R239_work->emWrap_65C, &g_R239_work->field_60C);
  v10.x = 0.0;
  v10.y = v6;
  v10.z = 0.0;
  cEmWrap::setAng(p_emWrap_65C, &v10);
  p_emWrap_668 = &g_R239_work->emWrap_668;
  v7 = g_R239_work->field_644;
  cEmWrap::setPos(&g_R239_work->emWrap_668, &g_R239_work->field_618);
  v11.x = 0.0;
  v11.y = v7;
  v11.z = 0.0;
  cEmWrap::setAng(p_emWrap_668, &v11);
  p_emWrap_674 = &g_R239_work->emWrap_674;
  v8 = g_R239_work->field_648;
  cEmWrap::setPos(&g_R239_work->emWrap_674, &g_R239_work->field_624);
  v10.x = 0.0;
  v10.y = v8;
  v10.z = 0.0;
  cEmWrap::setAng(p_emWrap_674, &v10);
  p_emWrap_680 = &g_R239_work->emWrap_680;
  v9 = g_R239_work->field_64C;
  cEmWrap::setPos(&g_R239_work->emWrap_680, &g_R239_work->field_630);
  v11.x = 0.0;
  v11.y = v9;
  v11.z = 0.0;
  cEmWrap::setAng(p_emWrap_680, &v11);
  SceEventEnd(0);
  SceExec(0x14u, r239_checkEmReset_mb, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r239_exec3rdEmSet_mb
// FO: 0x005BACE0 | RVA: 0x005BB8E0 | VA: 0x009BB8E0 | address: VERIFIED
// 1.1.0 FO: 0x005BC100 | RVA: 0x005BCD00 | VA: 0x009BCD00 | code: same
// address taken by: R239InitA_mb
//======================================================================
void r239_exec3rdEmSet_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R239_WORK_mb *v1; // eax
  double AngY; // st7
  cEmWrap *p_emWrap_65C; // ecx
  double v4; // st7
  cEmWrap *p_emWrap_668; // ecx
  double v6; // st7
  cEmWrap *p_emWrap_674; // ecx
  double v8; // st7
  R239_WORK_mb *v9; // eax
  double v10; // st7
  R239_WORK_mb *v11; // eax
  R239_WORK_mb *v12; // esi
  R239_WORK_mb *v13; // esi
  R239_WORK_mb *v14; // esi
  R239_WORK_mb *v15; // esi
  R239_WORK_mb *v16; // esi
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
  v1 = g_R239_work;
  if ( g_R239_work->emBarred_D8 )
  {
    g_R239_work->emBarred_D8->setNoSuspend(g_R239_work->emBarred_D8, 1);
    cEmBarred::setOpen(g_R239_work->emBarred_D8, 0);
    v1 = g_R239_work;
  }
  if ( v1->emBarred_DC )
  {
    v1->emBarred_DC->setNoSuspend(v1->emBarred_DC, 1);
    cEmBarred::setOpen(g_R239_work->emBarred_DC, 0);
    v1 = g_R239_work;
  }
  cEmWrap::setEm(&v1->emWrap_650, 0xF0u, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R239_work->emWrap_65C, 0xF1u, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R239_work->emWrap_668, 0xF2u, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R239_work->emWrap_674, 0xF8u, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R239_work->emWrap_680, 0xF9u, 4, 1, 1, 0);
  cEmWrap::getPos(&g_R239_work->emWrap_650, &g_R239_work->field_600);
  cEmWrap::getPos(&g_R239_work->emWrap_65C, &g_R239_work->field_60C);
  cEmWrap::getPos(&g_R239_work->emWrap_668, &g_R239_work->field_618);
  cEmWrap::getPos(&g_R239_work->emWrap_674, &g_R239_work->field_624);
  cEmWrap::getPos(&g_R239_work->emWrap_680, &g_R239_work->field_630);
  AngY = cEmWrap::getAngY(&g_R239_work->emWrap_650);
  p_emWrap_65C = &g_R239_work->emWrap_65C;
  g_R239_work->field_63C = AngY;
  v4 = cEmWrap::getAngY(p_emWrap_65C);
  p_emWrap_668 = &g_R239_work->emWrap_668;
  g_R239_work->field_640 = v4;
  v6 = cEmWrap::getAngY(p_emWrap_668);
  p_emWrap_674 = &g_R239_work->emWrap_674;
  g_R239_work->field_644 = v6;
  v8 = cEmWrap::getAngY(p_emWrap_674);
  v9 = g_R239_work;
  g_R239_work->field_648 = v8;
  v10 = cEmWrap::getAngY(&v9->emWrap_680);
  v11 = g_R239_work;
  g_R239_work->field_64C = v10;
  cEmWrap::setEm(&v11->emWrap_68C, 0xF5u, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R239_work->emWrap_698, 0xF6u, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R239_work->emWrap_6A4, 0xF7u, 4, 1, 1, 0);
  SceSetEventCancel(1, r239_exec3rdEmSet_end_mb, 0, 0xFFFFFFFF, 1);
  SndRoomStrStart(1u, 3u, 1);
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 0xA);
  cEmWrap::setEm(&g_R239_work->emWrap_6B0, 0xF3u, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R239_work->emWrap_6BC, 0xF4u, 4, 1, 1, 0);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_6B0, 1u);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_6BC, 1u);
  cEmWrap::setFlag(&g_R239_work->emWrap_6B0, 1);
  cEmWrap::setFlag(&g_R239_work->emWrap_6BC, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_6B0, 0);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_6BC, 0);
  CameraControl::CutCall(&CamCtrl, 8);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_650, 1u);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_65C, 1u);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_668, 1u);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_674, 1u);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_680, 1u);
  v12 = g_R239_work;
  v28.x = 28427.0;
  v28.y = 0.0;
  v28.z = -30253.0;
  cEmWrap::setPos(&g_R239_work->emWrap_650, &v28);
  v28.x = 0.0;
  v28.y = -0.050000001;
  v28.z = 0.0;
  cEmWrap::setAng(&v12->emWrap_650, &v28);
  v13 = g_R239_work;
  v27.x = 28320.0;
  v27.y = 0.0;
  v27.z = -31210.0;
  cEmWrap::setPos(&g_R239_work->emWrap_65C, &v27);
  v27.x = 0.0;
  v27.y = -0.050000001;
  v27.z = 0.0;
  cEmWrap::setAng(&v13->emWrap_65C, &v27);
  v14 = g_R239_work;
  v28.x = 29250.0;
  v28.y = 0.0;
  v28.z = -15550.0;
  cEmWrap::setPos(&g_R239_work->emWrap_668, &v28);
  v28.x = 0.0;
  v28.y = -3.1400001;
  v28.z = 0.0;
  cEmWrap::setAng(&v14->emWrap_668, &v28);
  v15 = g_R239_work;
  v27.x = 28427.0;
  v27.y = 0.0;
  v27.z = -30253.0;
  cEmWrap::setPos(&g_R239_work->emWrap_674, &v27);
  v27.x = 0.0;
  v27.y = -0.050000001;
  v27.z = 0.0;
  cEmWrap::setAng(&v15->emWrap_674, &v27);
  v16 = g_R239_work;
  v28.x = 28590.0;
  v28.y = 0.0;
  v28.z = -13870.0;
  cEmWrap::setPos(&g_R239_work->emWrap_680, &v28);
  v28.x = 0.0;
  v28.y = -3.1400001;
  v28.z = 0.0;
  cEmWrap::setAng(&v16->emWrap_680, &v28);
  cEmWrap::setGoto(&g_R239_work->emWrap_650, &g_R239_work->field_600, 1);
  cEmWrap::setGoto(&g_R239_work->emWrap_65C, &g_R239_work->field_60C, 1);
  cEmWrap::setGoto(&g_R239_work->emWrap_668, &g_R239_work->field_618, 1);
  cEmWrap::setGoto(&g_R239_work->emWrap_674, &g_R239_work->field_624, 1);
  cEmWrap::setGoto(&g_R239_work->emWrap_680, &g_R239_work->field_630, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_650, 0);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_65C, 0);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_668, 0);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_674, 0);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_680, 0);
  p_emWrap_650 = &g_R239_work->emWrap_650;
  v22 = g_R239_work->field_63C;
  cEmWrap::setPos(&g_R239_work->emWrap_650, &g_R239_work->field_600);
  v27.x = 0.0;
  v27.y = v22;
  v27.z = 0.0;
  cEmWrap::setAng(p_emWrap_650, &v27);
  v18 = &g_R239_work->emWrap_65C;
  v23 = g_R239_work->field_640;
  cEmWrap::setPos(&g_R239_work->emWrap_65C, &g_R239_work->field_60C);
  v28.x = 0.0;
  v28.y = v23;
  v28.z = 0.0;
  cEmWrap::setAng(v18, &v28);
  v19 = &g_R239_work->emWrap_668;
  v24 = g_R239_work->field_644;
  cEmWrap::setPos(&g_R239_work->emWrap_668, &g_R239_work->field_618);
  v27.x = 0.0;
  v27.y = v24;
  v27.z = 0.0;
  cEmWrap::setAng(v19, &v27);
  v20 = &g_R239_work->emWrap_674;
  v25 = g_R239_work->field_648;
  cEmWrap::setPos(&g_R239_work->emWrap_674, &g_R239_work->field_624);
  v28.x = 0.0;
  v28.y = v25;
  v28.z = 0.0;
  cEmWrap::setAng(v20, &v28);
  p_emWrap_680 = &g_R239_work->emWrap_680;
  v26 = g_R239_work->field_64C;
  cEmWrap::setPos(&g_R239_work->emWrap_680, &g_R239_work->field_630);
  v27.x = 0.0;
  v27.y = v26;
  v27.z = 0.0;
  cEmWrap::setAng(p_emWrap_680, &v27);
  CameraControl::CutCall(&CamCtrl, 9);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_68C, 1u);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_698, 1u);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_6A4, 1u);
  pPL->setNoSuspend(pPL, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r239_exec3rdEmSet_end_mb();
}

//======================================================================
// r239_setFireAll_mb
// FO: 0x005BB710 | RVA: 0x005BC310 | VA: 0x009BC310 | address: VERIFIED
// 1.1.0 FO: 0x005BCB30 | RVA: 0x005BD730 | VA: 0x009BD730 | code: same
// called by: nobody found
//======================================================================
void __cdecl r239_setFireAll_mb()
{
  R239_WORK_mb *v0; // eax

  v0 = g_R239_work;
  g_R239_work->catapults_4[0].field_3D = 1;
  v0->catapults_4[1].field_3D = 1;
  v0->catapults_4[2].field_3D = 1;
  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
}

//======================================================================
// r239_checkCatapult_mb
// FO: 0x005BB740 | RVA: 0x005BC340 | VA: 0x009BC340 | address: VERIFIED
// 1.1.0 FO: 0x005BCB60 | RVA: 0x005BD760 | VA: 0x009BD760 | code: same
// address taken by: r239_initCatapult_mb
//======================================================================
void __cdecl __noreturn r239_checkCatapult_mb()
{
  int i; // esi
  int j; // esi
  cCatapult214 *v2; // ecx

  SceSleep(1u);
  for ( i = 0; i < 3; ++i )
    cEmWrap::setPtr(&g_R239_work->catapults_4[i].emWrap_4, g_R239_work->catapults_4[i].em_no_0, 4, 0);
  while ( 1 )
  {
    for ( j = 0; j < 3; ++j )
    {
      v2 = &g_R239_work->catapults_4[j];
      g_R239_work->catapults_4[j].field_3C = 1;
      cCatapult214::move(v2);
    }
    --LODWORD(g_R239_work->deltaTimeRelated_D0);
    SceSleep(1u);
  }
}

//======================================================================
// r239_BridgeRotateEndProc_mb
// FO: 0x005BB7D0 | RVA: 0x005BC3D0 | VA: 0x009BC3D0 | address: VERIFIED
// 1.1.0 FO: 0x005BCBF0 | RVA: 0x005BD7F0 | VA: 0x009BD7F0 | code: same
// called by: r239_BridgeRotate_mb
//======================================================================
void __cdecl r239_BridgeRotateEndProc_mb()
{
  cObjScr *ObjPtr; // esi
  cObjScr *v1; // edi
  void (__thiscall *matUpdate)(cCoord *__hidden); // edx
  void (__thiscall *v3)(cCoord *__hidden); // edx

  ObjPtr = SmdGetObjPtr(0x15);
  v1 = SmdGetObjPtr(0x16);
  if ( ObjPtr )
  {
    matUpdate = ObjPtr->matUpdate;
    ObjPtr->ang_A0.y = flt_82E9B8;
    matUpdate(ObjPtr);
  }
  if ( v1 )
  {
    v3 = v1->matUpdate;
    v1->ang_A0.y = flt_82E9B8;
    v3(v1);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pG->Flags_ROOM_0_174[1] &= ~0x40000000u;
  if ( g_R239_work->field_0 == 1 )
    SceAtExecute(8u);
}
// 82E9B8: using guessed type float flt_82E9B8;

//======================================================================
// r239_BridgeRotateCamera_mb
// FO: 0x005BB880 | RVA: 0x005BC480 | VA: 0x009BC480 | address: VERIFIED
// 1.1.0 FO: 0x005BCCA0 | RVA: 0x005BD8A0 | VA: 0x009BD8A0 | code: same
// address taken by: r239_BridgeRotate_mb
//======================================================================
void __stdcall r239_BridgeRotateCamera_mb()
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
// R239_elevatorPrompt_5BC510
// FO: 0x005BB910 | RVA: 0x005BC510 | VA: 0x009BC510 | address: VERIFIED
// 1.1.0 FO: 0x005BCD30 | RVA: 0x005BD930 | VA: 0x009BD930 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R239InitB_mb
//======================================================================
int8_t R239_elevatorPrompt_5BC510()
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
    while ( cSceObj::move(&g_R239_work->sceObj_6CC) )
      SceSleep(1u);
    SceSleep(0xFu);
    systemVISetBlack(1);
    cSofdec::Initialize(&Sofdec, "movie/r214_ev_jp.sfd", 0);
    SceSleep(1u);
    FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
    SceEventEnd(0);
    R239_rebuildCollision_5BB120(1);
    SndRoomBgmStart(0, 0);
    return SndRoomBgmStart(1u, 0);
  }
  return result;
}

//======================================================================
// R239InitB_mb
// FO: 0x005BBA80 | RVA: 0x005BC680 | VA: 0x009BC680 | address: VERIFIED
// 1.1.0 FO: 0x005BCEA0 | RVA: 0x005BDAA0 | VA: 0x009BDAA0 | code: same
// called by: R239Init
//======================================================================
void R239InitB_mb()
{
  cObjScr *ObjPtr; // eax
  Vec pPos; // [esp+Ch] [ebp-28h] BYREF
  Vec v2; // [esp+18h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+24h] [ebp-10h] BYREF

  R239_setupElevatorTriggers_5BAFC0(1);
  setEm(0xE4u, 4, 0, 1, 0);
  v2.x = 0.0;
  v2.y = 0.0;
  v2.z = 1.600000023841858 - 0.0;
  ObjPtr = SmdGetObjPtr(0x30);
  cSceObj::initMove1_ang(&g_R239_work->sceObj_6CC, ObjPtr, 0x14, &v2, 20.0, 0.0, 4);
  cSceObj::setVibration(&g_R239_work->sceObj_6CC, 3, 3, 2.0, 0.0, 2.0);
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R217_PUZZLE_CLEAR) != 0 )
  {
    R239_rebuildCollision_5BB120(1);
    cSceObj::setEndPos(&g_R239_work->sceObj_6CC);
  }
  else
  {
    if ( g_R239_work->satPtr_6C8 )
      cSatMgr::destroy(&EatMgr, g_R239_work->satPtr_6C8);
    SceAtSetEnable(5u, 0);
    SceAtSetEnable(6u, 1);
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    g_R239_work->satPtr_6C8 = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                                0,
                                &pPos,
                                &pAng,
                                1u);
    SceAtDataSet_exec(0x1Bu, SCE_LEVEL_ANY, 0, R239_elevatorPrompt_5BC510, 0, 1u);
  }
}

//======================================================================
// r239_initCatapult_mb
// FO: 0x005BBC60 | RVA: 0x005BC860 | VA: 0x009BC860 | address: VERIFIED
// 1.1.0 FO: 0x005BD080 | RVA: 0x005BDC80 | VA: 0x009BDC80 | code: same
// called by: R239InitA_mb, r239_execCatapult_end_mb
//======================================================================
SCE_TASK *__cdecl r239_initCatapult_mb(int a1)
{
  int v1; // edi
  float *v2; // ebx
  cObjScr *ObjPtr; // eax
  R239_WORK_mb *v4; // ecx
  uint8_t *v5; // esi
  R239_WORK_mb *v6; // eax
  SCE_TASK *result; // eax

  v1 = 0;
  v2 = (float *)(a1 + 8);
  do
  {
    *(_WORD *)&g_R239_work->catapults_4[v1].field_30 = 0x101;
    ObjPtr = SmdGetObjPtr(*((_DWORD *)v2 + 0xFFFFFFFE));
    v4 = g_R239_work;
    g_R239_work->catapults_4[v1].SmdObjPtr_14 = ObjPtr;
    ObjPtr->be_flag_4 |= 0x20u;
    v5 = &v4->field_0 + v1 * 0x44;
    *(float *)(*((_DWORD *)v5 + 6) + 0xA4) = LIMIT_ANGLE(v2[0xFFFFFFFF]);
    *((float *)v5 + 0x11) = 8000.0;
    *((_DWORD *)v5 + 7) = 0;
    *((_DWORD *)v5 + 8) = 0;
    v5[0x24] = 0;
    v5[0x3E] = 0;
    *((float *)v5 + 1) = *v2;
    cCatapult214::setNewArea((cCatapult214 *)(v5 + 4), 0xE, 0xA);
    cCatapult214::setNewArea(&g_R239_work->catapults_4[v1], 0xB, 0xB);
    cCatapult214::setNewArea(&g_R239_work->catapults_4[v1++], 0xC, 0xC);
    v2 += 3;
  }
  while ( v1 < 3 );
  v6 = g_R239_work;
  g_R239_work->catapults_4[0].field_3D = 1;
  v6->catapults_4[1].field_3D = 1;
  v6->catapults_4[2].field_3D = 1;
  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  result = SceExec(0x14u, r239_checkCatapult_mb, 0, 0, SCE_PRIO_2, 0);
  g_R239_work->checkCatapultTask_D4 = result;
  return result;
}

//======================================================================
// r239_BridgeRotate_mb
// FO: 0x005BBDA0 | RVA: 0x005BC9A0 | VA: 0x009BC9A0 | address: VERIFIED
// 1.1.0 FO: 0x005BD1C0 | RVA: 0x005BDDC0 | VA: 0x009BDDC0 | code: same
// address taken by: R239Init
//======================================================================
void __cdecl r239_BridgeRotate_mb()
{
  cObjScr *ObjPtr; // esi
  cObjScr *v1; // eax
  float *v2; // edi
  void (__thiscall *matUpdate)(cCoord *__hidden); // edx
  void (__thiscall *v4)(float *); // edx

  ObjPtr = SmdGetObjPtr(0x15);
  v1 = SmdGetObjPtr(0x16);
  v2 = (float *)v1;
  if ( ObjPtr && v1 )
  {
    SceEventStart(0);
    SceExec(8u, r239_BridgeRotateCamera_mb, 0, 0, SCE_PRIO_2, 0);
    SceSleep(0x1Eu);
    SceSetEventCancel(1, r239_BridgeRotateEndProc_mb, 0, 0xFFFFFFFF, 1);
    while ( flt_82E9B8 > (double)ObjPtr->ang_A0.y )
    {
      matUpdate = ObjPtr->matUpdate;
      ObjPtr->ang_A0.y = ObjPtr->ang_A0.y + 0.009999999776482582;
      matUpdate(ObjPtr);
      v4 = *(void (__thiscall **)(float *))(*(_DWORD *)v2 + 0xC);
      v2[0x29] = v2[0x29] + 0.009999999776482582;
      v4(v2);
      SceSleep(1u);
    }
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    {
      do
        SceSleep(1u);
      while ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 );
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  }
  r239_BridgeRotateEndProc_mb();
}
// 82E9B8: using guessed type float flt_82E9B8;

//======================================================================
// Evt_R214S00_Func_R239
// FO: 0x005BBF00 | RVA: 0x005BCB00 | VA: 0x009BCB00 | address: VERIFIED
// 1.1.0 FO: 0x005BD320 | RVA: 0x005BDF20 | VA: 0x009BDF20 | code: same
// address taken by: R239Init
//======================================================================
void __cdecl Evt_R214S00_Func_R239(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  int NowCut_A0; // eax
  R239_WORK_mb *v5; // eax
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
          g_R239_work->binocularPtr_550->quit(g_R239_work->binocularPtr_550, &pG->Camera_74);
          g_R239_work->binocularPtr_550->IDApplication_dtor(g_R239_work->binocularPtr_550, 0);
        }
      }
    }
    else
    {
      if ( !pEvent->NowCut_A0 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) && Event::GetMod(v1, &pAddr, "evma900", 0, 0) )
          *(_BYTE *)(pAddr + 0x1B4) = 8;
        NowFrame_98 = v1->NowFrame_98;
        if ( NowFrame_98 >= 2.0 && !dword_E7D91C )
        {
          FadeSet_0(1, 0x14u, 0);
          dword_E7D91C = 1;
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
            v5 = g_R239_work;
            p_binocular_55C = &g_R239_work->binocular_55C;
            if ( g_R239_work == (R239_WORK_mb *)0xFFFFFAA4 )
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
              IdBinocular::cutin(g_R239_work->binocularPtr_550, 0);
            p_focusAnim_59C = &g_R239_work->focusAnim_59C;
            g_R239_work->focusAnimPtr_554 = &g_R239_work->focusAnim_59C;
            FocusAnimation::init(p_focusAnim_59C, 0xFFFFFFFF);
          }
          g_R239_work->binocularPtr_550->move(g_R239_work->binocularPtr_550, &pG->Camera_74);
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) && (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0 )
        {
          Flags_STATUS_UnsetBit(STA_CAM_SHOULDER_IDX);
          g_R239_work->binocularPtr_550->quit(g_R239_work->binocularPtr_550, &pG->Camera_74);
          g_R239_work->binocularPtr_550->IDApplication_dtor(g_R239_work->binocularPtr_550, 0);
        }
      }
    }
  }
  else
  {
    SmdSetTrans(0x18, 0);
  }
}
// E7D91C: using guessed type int dword_E7D91C;

//======================================================================
// r239_execCatapult_end_mb
// FO: 0x005BC200 | RVA: 0x005BCE00 | VA: 0x009BCE00 | address: VERIFIED
// 1.1.0 FO: 0x005BD620 | RVA: 0x005BE220 | VA: 0x009BE220 | code: same
// called by: r239_execCatapult_mb
//======================================================================
void __cdecl r239_execCatapult_end_mb()
{
  SCE_AT_DATA *v0; // eax
  Vec pos; // [esp+0h] [ebp-10h] BYREF

  cEmWrap::setPos(g_R239_work->emWrap_5B8, &g_R239_work->field_600);
  cEmWrap::setPos(&g_R239_work->emWrap_5B8[1], &g_R239_work->field_60C);
  cEmWrap::setPos(&g_R239_work->emWrap_5B8[2], &g_R239_work->field_618);
  cEmWrap::setAng(g_R239_work->emWrap_5B8, g_R239_work->emWrapAngles_5DC);
  cEmWrap::setAng(&g_R239_work->emWrap_5B8[1], &g_R239_work->emWrapAngles_5DC[1]);
  cEmWrap::setAng(&g_R239_work->emWrap_5B8[2], &g_R239_work->emWrapAngles_5DC[2]);
  cEmWrap::setNoSuspend(g_R239_work->emWrap_5B8, 0);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_5B8[1], 0);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_5B8[2], 0);
  SceEventEnd(0);
  r239_initCatapult_mb((int)&unk_82E9D4);
  SceSleep(0xAu);
  v0 = SceAtPtr(0xFu);
  AreaGetCenterPos(&pos, &v0->HitData_4);
  cEmWrap::setGoto(&g_R239_work->emWrap_5AC, &pos, 1);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_5AC, 0);
}

//======================================================================
// r239_execCatapult_mb
// FO: 0x005BC390 | RVA: 0x005BCF90 | VA: 0x009BCF90 | address: VERIFIED
// 1.1.0 FO: 0x005BD7B0 | RVA: 0x005BE3B0 | VA: 0x009BE3B0 | code: same
// address taken by: R239InitA_mb
//======================================================================
void r239_execCatapult_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  unsigned int i; // esi
  ROOM_SAVE_DATA *v2; // eax
  R239_WORK_mb *v3; // esi
  int v4; // esi
  cEmWrap v5; // [esp+4h] [ebp-40h] BYREF
  cEmWrap v6; // [esp+10h] [ebp-34h] BYREF
  Vec v7; // [esp+1Ch] [ebp-28h] BYREF
  Vec v8; // [esp+28h] [ebp-1Ch] BYREF
  Vec v9; // [esp+34h] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  cEmWrap::cEmWrap(&v6);
  cEmWrap::cEmWrap(&v5);
  cEmWrap::setPtr(&v6, 0xEC, 0xFFFFFFFF, 1);
  cEmWrap::setPtr(&v5, 0xED, 0xFFFFFFFF, 1);
  if ( cEmWrap::getHp(&v6) <= 0 )
  {
    if ( cEmWrap::getHp(&v5) <= 0 )
    {
      for ( i = 0; i < 5; ++i )
        setEm(dword_82E954[i], 4, 1, 1, 0);
      SceExit();
    }
    else
    {
      cEmWrap::setEm(&g_R239_work->emWrap_5AC, 0xE0u, 0xFFFFFFFF, 1, 1, 0);
      cEmWrap::setPtr(&g_R239_work->emWrap_5AC, 0xE0, 0xFFFFFFFF, 1);
      cEmControl::EndControl(&g_R239_work->emPatrol_1FC);
    }
  }
  else
  {
    cEmWrap::setEm(&g_R239_work->emWrap_5AC, 0xE0u, 0xFFFFFFFF, 1, 1, 0);
    cEmWrap::setPtr(&g_R239_work->emWrap_5AC, 0xE0, 0xFFFFFFFF, 1);
    cEmControl::EndControl(&g_R239_work->emPatrol_E0);
  }
  cEmWrap::setEm(g_R239_work->emWrap_5B8, 0xE9u, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R239_work->emWrap_5B8[1], 0xEAu, 4, 1, 1, 0);
  cEmWrap::setEm(&g_R239_work->emWrap_5B8[2], 0xEBu, 4, 1, 1, 0);
  cEmWrap::getPos(g_R239_work->emWrap_5B8, &g_R239_work->field_600);
  cEmWrap::getPos(&g_R239_work->emWrap_5B8[1], &g_R239_work->field_60C);
  cEmWrap::getPos(&g_R239_work->emWrap_5B8[2], &g_R239_work->field_618);
  cEmWrap::getAng(g_R239_work->emWrap_5B8, g_R239_work->emWrapAngles_5DC);
  cEmWrap::getAng(&g_R239_work->emWrap_5B8[1], &g_R239_work->emWrapAngles_5DC[1]);
  cEmWrap::getAng(&g_R239_work->emWrap_5B8[2], &g_R239_work->emWrapAngles_5DC[2]);
  v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v2->save_flg_4[0] |= 0x80000000;
  SndRoomStrStart(1u, 0, 1);
  SceSetEventCancel(1, r239_execCatapult_end_mb, 0, 0xFFFFFFFF, 1);
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 6);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_5AC, 1u);
  v3 = g_R239_work;
  v9.x = -18813.0;
  v9.y = 8021.0;
  v9.z = -17090.0;
  cEmWrap::setPos(&g_R239_work->emWrap_5AC, &v9);
  v9.x = 0.0;
  v9.y = 0.44;
  v9.z = 0.0;
  cEmWrap::setAng(&v3->emWrap_5AC, &v9);
  cEmWrap::setFindPL(&g_R239_work->emWrap_5AC);
  SceSleep(1u);
  v7.x = -15330.0;
  v7.y = 8021.0;
  v7.z = -12526.0;
  cEmWrap::setGoto(&g_R239_work->emWrap_5AC, &v7, 1);
  v4 = 0;
  while ( cEmWrap::ckGoto(&g_R239_work->emWrap_5AC) )
  {
    if ( (unsigned int)++v4 >= 0x78 )
      break;
    SceSleep(1u);
  }
  cEmWrap::setGoto(&g_R239_work->emWrap_5AC, &pPL->pos_94, 8);
  SceSleep(0x3Cu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_5AC, 0);
  CameraControl::CutCall(&CamCtrl, 7);
  cEmWrap::setNoSuspend(g_R239_work->emWrap_5B8, 1u);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_5B8[1], 1u);
  cEmWrap::setNoSuspend(&g_R239_work->emWrap_5B8[2], 1u);
  v9.x = 51170.0;
  v9.y = 10500.0;
  v9.z = 6130.0;
  cEmWrap::setPos(&g_R239_work->emWrap_5B8[1], &v9);
  v8.x = 51720.0;
  v8.y = 10500.0;
  v8.z = 2360.0;
  cEmWrap::setPos(&g_R239_work->emWrap_5B8[2], &v8);
  v9.x = 52000.0;
  v9.y = 10500.0;
  v9.z = -1300.0;
  cEmWrap::setPos(g_R239_work->emWrap_5B8, &v9);
  cEmWrap::setGoto(g_R239_work->emWrap_5B8, &g_R239_work->field_600, 1);
  cEmWrap::setGoto(&g_R239_work->emWrap_5B8[1], &g_R239_work->field_60C, 1);
  cEmWrap::setGoto(&g_R239_work->emWrap_5B8[2], &g_R239_work->field_618, 1);
  SceSleep(0x50u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r239_execCatapult_end_mb();
}
// 82E954: using guessed type int dword_82E954[];

//======================================================================
// R239InitA_mb
// FO: 0x005BC9E0 | RVA: 0x005BD5E0 | VA: 0x009BD5E0 | address: VERIFIED
// 1.1.0 FO: 0x005BDE00 | RVA: 0x005BEA00 | VA: 0x009BEA00 | code: same
// called by: R239Init
//======================================================================
void R239InitA_mb()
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
  Vec pPos; // [esp+4h] [ebp-40h] BYREF
  Vec pAng; // [esp+10h] [ebp-34h] BYREF
  Vec pos; // [esp+1Ch] [ebp-28h] BYREF
  Vec v17; // [esp+28h] [ebp-1Ch] BYREF
  Vec v18; // [esp+34h] [ebp-10h] BYREF

  R239_setupElevatorTriggers_5BAFC0(0);
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R217_PUZZLE_CLEAR) != 0 )
  {
    R239_rebuildCollision_5BB120(1);
    for ( i = 0; i < 3; ++i )
      setEm(dword_82E980[i], 4, 0, 1, 0);
    v9 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0;
    v10 = pG;
    if ( !v9 || pG->Part_4FAE == 1 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x20000000u;
      for ( j = 0; j < 3; ++j )
        setEm(dword_82E974[j], 4, 0, 1, 0);
      v10 = pG;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, v10->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    {
      for ( k = 0; k < 0xA; ++k )
        setEm(dword_82E98C[k], 4, 0, 1, 0);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
        SceExec(0x14u, r239_checkEmReset_mb, 0, 0, SCE_PRIO_2, 0);
    }
    else
    {
      SceAtDataSet_exec(0xDu, SCE_LEVEL_ANY, 0, r239_exec3rdEmSet_mb, 0, 1u);
    }
  }
  else
  {
    if ( g_R239_work->satPtr_6C8 )
      cSatMgr::destroy(&EatMgr, g_R239_work->satPtr_6C8);
    SceAtSetEnable(5u, 0);
    SceAtSetEnable(6u, 1);
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    g_R239_work->satPtr_6C8 = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                                0,
                                &pPos,
                                &pAng,
                                1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    {
      for ( m = 0; m < 5; ++m )
        setEm(dword_82E954[m], 4, 0, 1, 0);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
      {
        for ( n = 0; n < 3; ++n )
          setEm(dword_82E968[n], 4, 0, 1, 0);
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
    cEmWrap::cEmWrap((cEmWrap *)&pAng);
    v2 = SceAtPtr(0xFu);
    AreaGetCenterPos(&pos, &v2->HitData_4);
    v3 = SceAtPtr(0x10u);
    AreaGetCenterPos(&v17, &v3->HitData_4);
    v4 = SceAtPtr(0x11u);
    AreaGetCenterPos(&v18, &v4->HitData_4);
    cEmPatrol::SetPatrol(&g_R239_work->emPatrol_E0, 0xEC, &pos, 3, 0, 0);
    cEmWrap::setPtr((cEmWrap *)&pAng, 0xEC, 0xFFFFFFFF, 0);
    cEmWrap::setPos((cEmWrap *)&pAng, &pos);
    v5 = SceAtPtr(0x10u);
    AreaGetCenterPos(&pos, &v5->HitData_4);
    v6 = SceAtPtr(0x11u);
    AreaGetCenterPos(&v17, &v6->HitData_4);
    v7 = SceAtPtr(0xFu);
    AreaGetCenterPos(&v18, &v7->HitData_4);
    cEmPatrol::SetPatrol(&g_R239_work->emPatrol_1FC, 0xED, &pos, 3, 0, 0);
    cEmWrap::setPtr((cEmWrap *)&pAng, 0xED, 0xFFFFFFFF, 0);
    cEmWrap::setPos((cEmWrap *)&pAng, &pos);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
      r239_initCatapult_mb((int)&unk_82E9D4);
    else
      SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r239_execCatapult_mb, 0, 1u);
  }
}
// 82E954: using guessed type int dword_82E954[];
// 82E968: using guessed type int dword_82E968[];
// 82E974: using guessed type int dword_82E974[];
// 82E980: using guessed type int dword_82E980[];
// 82E98C: using guessed type int dword_82E98C[];

//======================================================================
// R239Init
// FO: 0x005BCF40 | RVA: 0x005BDB40 | VA: 0x009BDB40 | address: VERIFIED
// 1.1.0 FO: 0x005BE360 | RVA: 0x005BEF60 | VA: 0x009BEF60 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R239Init()
{
  cEm *v0; // ecx
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = v0;
  dword_E7D91C = 0;
  g_R239_work = (R239_WORK_mb *)mem_calloc(0x7C4u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r214s00_func", Evt_R214S00_Func_R239);
  if ( getRoomEtcBarred(0x11u, &g_R239_work->emBarred_D8, 1) )
    cEmBarred::setClosed(g_R239_work->emBarred_D8);
  if ( getRoomEtcBarred(0x12u, &g_R239_work->emBarred_DC, 1) )
    cEmBarred::setClosed(g_R239_work->emBarred_DC);
  if ( pG->Part_4FAE == 2 )
  {
    g_R239_work->field_0 = 1;
    SceExec(0x14u, r239_BridgeRotate_mb, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    SceExec(0x14u, R239EventS00_mb, 0, 0, SCE_PRIO_2, 0);
    if ( pG->languageId_4FA3 )
      R239InitA_mb();
    else
      R239InitB_mb();
  }
  if ( getRoomEtcBarred(0x11u, (cEmBarred **)&ppEm, 1) )
    ppEm->LightInfo_164.SelectMask_54 &= ~0x40u;
  if ( getRoomEtcBarred(0x12u, (cEmBarred **)&ppEm, 1) )
    ppEm->LightInfo_164.SelectMask_54 &= ~0x40u;
  SceExec(0x14u, r239_checkBgmPlay_mb, 0, 0, SCE_PRIO_2, 0);
}
// 5BEF63: variable 'v0' is possibly undefined
// E7D91C: using guessed type int dword_E7D91C;

//======================================================================
// dynInit_flt_E7D920_plusPi_702AA0
// FO: 0x00701EA0 | RVA: 0x00702AA0 | VA: 0x00B02AA0 | address: VERIFIED
// 1.1.0 FO: 0x007031F0 | RVA: 0x00703DF0 | VA: 0x00B03DF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D920_plusPi_702AA0()
{
  flt_E7D920 = flt_82E9B8 + 3.141592741012573;
}
// 82E9B8: using guessed type float flt_82E9B8;
// E7D920: using guessed type float flt_E7D920;

//======================================================================
// dynInit_v0_702AC0
// FO: 0x00701EC0 | RVA: 0x00702AC0 | VA: 0x00B02AC0 | address: VERIFIED
// 1.1.0 FO: 0x00703210 | RVA: 0x00703E10 | VA: 0x00B03E10 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_v0_702AC0()
{
  float v0; // [esp+0h] [ebp-4h]

  v0 = flt_82E9BC * 255.0;
  flt_82E9D8 = v0;
  flt_82E9E4 = v0;
  flt_82E9F0 = v0;
}
// 82E9BC: using guessed type float flt_82E9BC;
// 82E9D8: using guessed type float flt_82E9D8;
// 82E9E4: using guessed type float flt_82E9E4;
// 82E9F0: using guessed type float flt_82E9F0;

//======================================================================
// dynInit_v0_702B00
// FO: 0x00701F00 | RVA: 0x00702B00 | VA: 0x00B02B00 | address: VERIFIED
// 1.1.0 FO: 0x00703250 | RVA: 0x00703E50 | VA: 0x00B03E50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_v0_702B00()
{
  float v0; // [esp+0h] [ebp-4h]

  v0 = flt_82E9BC * 255.0;
  flt_82E9FC = v0;
  flt_82EA08 = v0;
  flt_82EA14 = v0;
}
// 82E9BC: using guessed type float flt_82E9BC;
// 82E9FC: using guessed type float flt_82E9FC;
// 82EA08: using guessed type float flt_82EA08;
// 82EA14: using guessed type float flt_82EA14;

