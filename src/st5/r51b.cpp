// st5/r51b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x003C56C0 .. 0x003C5F10

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81EE20 = 0.017453292; // weak | EXE VA 0x00C1B5B8 (1.1.0: 0x00C1EE20) VERIFIED
R51B_WORK_mb *g_R51b_work; // EXE VA 0x00C78674 (1.1.0: 0x00C7BEF4) LIKELY
int dword_87BEF8; // weak | EXE VA 0x00C78678 (1.1.0: 0x00C7BEF8) VERIFIED

//======================================================================
// R51b_spawnEnemies_3C62C0
// FO: 0x003C56C0 | RVA: 0x003C62C0 | VA: 0x007C62C0 | address: VERIFIED
// 1.1.0 FO: 0x003C67E0 | RVA: 0x003C73E0 | VA: 0x007C73E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51bInit, R51b_setTriggers_3C6A50
//======================================================================
void __cdecl R51b_spawnEnemies_3C62C0()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R51B_WORK_mb *v1; // ecx

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    SceExit();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1 = g_R51b_work;
  RoomSavePtr->save_flg_4[0] |= 0x4000000u;
  cEmWrap::setEm(v1->EmWrap_0, 0xB4u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R51b_work->EmWrap_0[1], 0xB5u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R51b_work->EmWrap_0[2], 0xB6u, 0xFFFFFFFF, 1, 1, 1);
  SceExit();
}

//======================================================================
// r51b_openBox_main_mb
// FO: 0x003C5780 | RVA: 0x003C6380 | VA: 0x007C6380 | address: VERIFIED
// 1.1.0 FO: 0x003C68A0 | RVA: 0x003C74A0 | VA: 0x007C74A0 | code: same
// called by: r51b_openBox_mb, r51b_openedBox_mb
//======================================================================
void __cdecl r51b_openBox_main_mb(int a1, char a2)
{
  cModel *v2; // esi
  cObjScr *ObjPtr; // edi
  uint16_t v4; // bx
  int v5; // [esp+10h] [ebp-38h]
  Vec v6; // [esp+14h] [ebp-34h] BYREF
  Vec dst; // [esp+20h] [ebp-28h] BYREF
  Vec b; // [esp+2Ch] [ebp-1Ch] BYREF
  Vec src; // [esp+38h] [ebp-10h] BYREF

  b.x = 0.0;
  b.y = 0.0;
  b.z = 0.0;
  v2 = 0;
  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      ObjPtr = SmdGetObjPtr(0x31);
      v4 = 0x18;
      src.y = flt_81EE20 * 160.0;
    }
    else
    {
      if ( a1 != 2 )
      {
        SceExit();
        return;
      }
      ObjPtr = SmdGetObjPtr(0x32);
      v4 = 0x13;
      src.x = flt_81EE20 * 90.0;
    }
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x30);
    b.z = 300.0;
    v2 = SceAtItemModelPtr(0x80u);
    v4 = 0x1B;
  }
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    if ( a2 == 1 )
    {
      PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
      PSVECAdd(&ObjPtr->childParts_F4->ang_A0, &src, &ObjPtr->childParts_F4->ang_A0);
      if ( v2 )
      {
        PSVECAdd(&v2->pos_94, &b, &v2->pos_94);
        PSVECAdd(&v2->childParts_F4->ang_A0, &src, &v2->childParts_F4->ang_A0);
      }
    }
    else
    {
      PSVECScale(&b, &dst, 0.033333335);
      PSVECScale(&src, &v6, 0.033333335);
      RoomSeCall(v4, 0, 0, 0, 0);
      v5 = 0x1E;
      do
      {
        PSVECAdd(&ObjPtr->pos_94, &dst, &ObjPtr->pos_94);
        PSVECAdd(&ObjPtr->childParts_F4->ang_A0, &v6, &ObjPtr->childParts_F4->ang_A0);
        if ( v2 )
        {
          PSVECAdd(&v2->pos_94, &dst, &v2->pos_94);
          PSVECAdd(&v2->childParts_F4->ang_A0, &v6, &v2->childParts_F4->ang_A0);
        }
        SceSleep(1u);
        --v5;
      }
      while ( v5 );
    }
  }
}
// 81EE20: using guessed type float flt_81EE20;

//======================================================================
// r51b_openedBox_mb
// FO: 0x003C5A00 | RVA: 0x003C6600 | VA: 0x007C6600 | address: VERIFIED
// 1.1.0 FO: 0x003C6B20 | RVA: 0x003C7720 | VA: 0x007C7720 | code: same
// address taken by: R51bInit
//======================================================================
void __cdecl r51b_openedBox_mb(int a1)
{
  r51b_openBox_main_mb(a1, 1);
  SceExit();
}

//======================================================================
// r51b_openBox_mb
// FO: 0x003C5A20 | RVA: 0x003C6620 | VA: 0x007C6620 | address: VERIFIED
// 1.1.0 FO: 0x003C6B40 | RVA: 0x003C7740 | VA: 0x007C7740 | code: same
// address taken by: R51bInit
//======================================================================
void __cdecl r51b_openBox_mb(int a1)
{
  r51b_openBox_main_mb(a1, 0);
}

//======================================================================
// R51b_startEvent_3C6640
// FO: 0x003C5A40 | RVA: 0x003C6640 | VA: 0x007C6640 | address: VERIFIED
// 1.1.0 FO: 0x003C6B60 | RVA: 0x003C7760 | VA: 0x007C7760 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R51bInit
//======================================================================
void R51b_startEvent_3C6640()
{
  cObjScr *ObjPtr; // edi
  int i; // ebx
  int v2; // ebx
  int v3; // ebx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec dst; // [esp+10h] [ebp-34h] BYREF
  Vec b; // [esp+1Ch] [ebp-28h] BYREF
  Vec src; // [esp+28h] [ebp-1Ch] BYREF
  Vec v8; // [esp+34h] [ebp-10h] BYREF

  src.x = 0.0;
  src.y = 0.0;
  src.z = 0.0;
  v8.x = 0.0;
  v8.y = 0.0;
  v8.z = 0.0;
  SceAtSetEnable(5u, 0);
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 5);
  dword_87BEF8 = RoomSeCall(0, &g_R51b_work->SmdObjPtr_24->pos_94, 0, 0, 0);
  cModel::motionSet(
    g_R51b_work->SmdObjPtr_24,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
    0xAu,
    0,
    (MOTION_FLAGS_mb)4u,
    0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_TEX1, 0, 0, 0);
  SceSleep(0x1Eu);
  ObjPtr = SmdGetObjPtr(0x32);
  v8.x = flt_81EE20 * -90.0;
  PSVECScale(&src, &b, 0.33333334);
  PSVECScale(&v8, &dst, 0.33333334);
  for ( i = 0; i < 3; ++i )
  {
    PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
    PSVECAdd(&ObjPtr->childParts_F4->ang_A0, &dst, &ObjPtr->childParts_F4->ang_A0);
    if ( i == 2 )
    {
      cObjMgr::destroy(&ObjMgr, g_R51b_work->SmdObjPtr_24);
      EffectEspgenDelete(ESP_CORE_FLAG_TEX1, 0, 0);
    }
    SceSleep(1u);
  }
  SndCall(6u, 0x14u, &ObjPtr->pos_94, 0, 0, 0);
  v8.x = flt_81EE20 * 30.0;
  PSVECScale(&src, &b, 0.33333334);
  PSVECScale(&v8, &dst, 0.33333334);
  v2 = 3;
  do
  {
    PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
    PSVECAdd(&ObjPtr->childParts_F4->ang_A0, &dst, &ObjPtr->childParts_F4->ang_A0);
    SceSleep(1u);
    --v2;
  }
  while ( v2 );
  v8.x = flt_81EE20 * -30.0;
  PSVECScale(&src, &b, 0.2);
  PSVECScale(&v8, &dst, 0.2);
  v3 = 5;
  do
  {
    PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
    PSVECAdd(&ObjPtr->childParts_F4->ang_A0, &dst, &ObjPtr->childParts_F4->ang_A0);
    SceSleep(1u);
    --v3;
  }
  while ( v3 );
  SceSleep(0xAu);
  SceMesSet(3u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  SceEventEnd(0);
  SceAtSetEnable(6u, 1);
  SceExit();
}
// 81EE20: using guessed type float flt_81EE20;
// 87BEF8: using guessed type int dword_87BEF8;

//======================================================================
// R51b_playSound_3C69D0
// FO: 0x003C5DD0 | RVA: 0x003C69D0 | VA: 0x007C69D0 | address: VERIFIED
// 1.1.0 FO: 0x003C6EF0 | RVA: 0x003C7AF0 | VA: 0x007C7AF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51bInit
//======================================================================
void __cdecl R51b_playSound_3C69D0()
{
  SceSleep(1u);
  dword_87BEF8 = RoomSeCall(0, &g_R51b_work->SmdObjPtr_24->pos_94, 0, 0, 0);
  SceExit();
}
// 87BEF8: using guessed type int dword_87BEF8;

//======================================================================
// R51b_showMessage_3C6A10
// FO: 0x003C5E10 | RVA: 0x003C6A10 | VA: 0x007C6A10 | address: VERIFIED
// 1.1.0 FO: 0x003C6F30 | RVA: 0x003C7B30 | VA: 0x007C7B30 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51bInit
//======================================================================
void R51b_showMessage_3C6A10()
{
  SceMesSet(4u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceExit();
}

//======================================================================
// R51b_setTriggers_3C6A50
// FO: 0x003C5E50 | RVA: 0x003C6A50 | VA: 0x007C6A50 | address: VERIFIED
// 1.1.0 FO: 0x003C6F70 | RVA: 0x003C7B70 | VA: 0x007C7B70 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51bInit
//======================================================================
void __cdecl R51b_setTriggers_3C6A50()
{
  cEm *EmPtrFromList; // esi
  __int16 v1[6]; // [esp+0h] [ebp-Ch] BYREF

  SceSleep(1u);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
  {
    EmPtrFromList = GetEmPtrFromList(0xB7u);
    if ( EmPtrFromList )
    {
      cEmWrap::cEmWrap((cEmWrap *)v1);
      cEmWrap::setPtr_0((cEmWrap *)v1, EmPtrFromList, 1);
      if ( !cEmWrap::isActive((cEmWrap *)v1) )
      {
        SceExec(0x14u, R51b_spawnEnemies_3C62C0, 0, 0, SCE_PRIO_2, 0);
        SceAtSetEnable(0xAu, 0);
        break;
      }
    }
    SceSleep(1u);
  }
  SceExit();
}

//======================================================================
// R51bInit
// FO: 0x003C5F10 | RVA: 0x003C6B10 | VA: 0x007C6B10 | address: VERIFIED
// 1.1.0 FO: 0x003C7030 | RVA: 0x003C7C30 | VA: 0x007C7C30 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R51bInit()
{
  uint8_t EmIdFromList; // al
  cObj *v1; // eax
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  cModelInfo *v5; // eax
  cModelInfo *v6; // eax
  cModelInfo *v7; // eax
  cModelInfo *v8; // eax
  R51B_WORK_mb *v9; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v11; // esi
  Vec pos; // [esp+0h] [ebp-34h] BYREF
  Vec v13; // [esp+Ch] [ebp-28h] BYREF
  Vec b; // [esp+18h] [ebp-1Ch] BYREF
  Vec ang; // [esp+24h] [ebp-10h] BYREF

  g_R51b_work = (R51B_WORK_mb *)mem_calloc(0x30u, 0, 0, 1, 0xDu);
  SceSetItemEvent(3, 0x80, 0, 3, r51b_openBox_mb, r51b_openedBox_mb, 0, 0);
  SceSetItemEvent(4, 0x81, 1u, 4, r51b_openBox_mb, r51b_openedBox_mb, (void *)1, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
  {
    EmIdFromList = GetEmIdFromList(0xB4u);
    EmReadSearch(EmIdFromList, 0, 0);
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, R51b_spawnEnemies_3C62C0, 0, 1u);
    SceExec(0x14u, R51b_setTriggers_3C6A50, 0, 0, SCE_PRIO_2, 0);
  }
  PlRegistMotion(
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0);
  b.x = -1335.0;
  b.y = 4130.0;
  b.z = 18008.0;
  ang.x = 0.0;
  ang.y = 0.39269909;
  ang.z = 0.0;
  v1 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D],
         &b,
         &ang,
         0x10u,
         1);
  g_R51b_work->SmdObjPtr_2C = v1;
  if ( v1 )
  {
    v2 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D]);
    if ( v2 )
      cModel::addModel(g_R51b_work->SmdObjPtr_2C, v2);
    v3 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D]);
    if ( v3 )
      cModel::addModel(g_R51b_work->SmdObjPtr_2C, v3);
    v4 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D]);
    if ( v4 )
      cModel::addModel(g_R51b_work->SmdObjPtr_2C, v4);
    v5 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D]);
    if ( v5 )
      cModel::addModel(g_R51b_work->SmdObjPtr_2C, v5);
    v6 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D]);
    if ( v6 )
      cModel::addModel(g_R51b_work->SmdObjPtr_2C, v6);
    v7 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D]);
    if ( v7 )
      cModel::addModel(g_R51b_work->SmdObjPtr_2C, v7);
    v8 = cModInfoMgr::create(
           &ModInfoMgr,
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2D]);
    if ( v8 )
      cModel::addModel(g_R51b_work->SmdObjPtr_2C, v8);
    v9 = g_R51b_work;
    g_R51b_work->SmdObjPtr_2C->be_flag_4 |= 0x1000u;
    v9->SmdObjPtr_2C->LightInfo_164.EnableMask_50 = 4;
    v9->SmdObjPtr_2C->be_flag_4 |= 2u;
    cModel::motionSet(
      v9->SmdObjPtr_2C,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2E]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0);
  }
  pos.x = -3242.0;
  pos.y = 3863.0;
  pos.z = -1793.0;
  v13.x = 0.0;
  v13.y = 0.0;
  v13.z = 0.0;
  g_R51b_work->SmdObjPtr_24 = SetObjSmd(
                                (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
                                (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
                                &pos,
                                &v13,
                                0x10u,
                                1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    SceExec(0x14u, R51b_playSound_3C69D0, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    b.x = 0.0;
    b.y = 0.0;
    b.z = 0.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    ObjPtr = SmdGetObjPtr(0x32);
    v11 = ObjPtr;
    ang.x = flt_81EE20 * 90.0;
    if ( ObjPtr )
    {
      ObjPtr->be_flag_4 |= 0x20u;
      PSVECAdd(&ObjPtr->pos_94, &b, &ObjPtr->pos_94);
      PSVECAdd(&v11->childParts_F4->ang_A0, &ang, &v11->childParts_F4->ang_A0);
    }
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, R51b_startEvent_3C6640, 0, 1u);
    SceAtSetEnable(6u, 0);
  }
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, R51b_showMessage_3C6A10, 0, 1u);
}
// 81EE20: using guessed type float flt_81EE20;

