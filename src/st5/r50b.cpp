// st5/r50b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x003AF7C0 .. 0x006FE940

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E6F8 = 1.5707964; // weak | EXE VA 0x00C1AE90 (1.1.0: 0x00C1E6F8) VERIFIED
R50B_WORK_mb *g_R50b_work; // EXE VA 0x00C78504 (1.1.0: 0x00C7BD84) LIKELY
float flt_87BD88; // weak | EXE VA 0x00C78508 (1.1.0: 0x00C7BD88) VERIFIED

//======================================================================
// R50bMain
// FO: 0x003AF7C0 | RVA: 0x003B03C0 | VA: 0x007B03C0 | address: VERIFIED
// 1.1.0 FO: 0x003B08E0 | RVA: 0x003B14E0 | VA: 0x007B14E0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R50bMain()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
    && (pG->Flags_SCENARIO_6_52E4[0] & SCF_R50B_KEY) == 0
    && (pG->Flags_ITEM_SET_4_529C[0] & ITF_R50B_KEY) != 0 )
  {
    pG->Flags_SCENARIO_6_52E4[0] |= SCF_R50B_KEY;
  }
}

//======================================================================
// noxref_3B1540
// FO: 0x003AF820 | RVA: 0x003B0420 | VA: 0x007B0420 | address: VERIFIED
// 1.1.0 FO: 0x003B0940 | RVA: 0x003B1540 | VA: 0x007B1540 | code: same
// called by: nobody found
//======================================================================
void noxref_3B1540()
{
  SceAtSetEnable(1u, 0);
  SceAtSetEnable(8u, 0);
  SceAtSetEnable(6u, 0);
  SceAtSetEnable(0x18u, 0);
  SceAtSetEnable(3u, 0);
  SceAtSetEnable(4u, 0);
  SceAtSetEnable(7u, 0);
}

//======================================================================
// R50B_CleanupESPEffects
// FO: 0x003AF880 | RVA: 0x003B0480 | VA: 0x007B0480 | address: VERIFIED
// 1.1.0 FO: 0x003B09A0 | RVA: 0x003B15A0 | VA: 0x007B15A0 | code: same
// address taken by: R50a_Event_Function_1900
//======================================================================
void __cdecl R50B_CleanupESPEffects()
{
  ROOM_SAVE_DATA *roomSavePtr; // eax
  R50B_WORK_mb *v1; // ecx

  while ( !SceAtItemFlgCk_0(0x80u) )
    SceSleep(1u);
  roomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSavePtr->save_flg_4[0] |= 0x40000000u;
  v1 = g_R50b_work;
  g_R50b_work->modInfo_28->be_flag_4 &= ~8u;
  EffectEspDelete(ESP_CORE_FLAG_NONE, v1->espCoreKind_2C, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R50b_work->espCoreKind_2C, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R50b_work->espCoreKind_2C, 0);
  SceExit();
}

//======================================================================
// R50a_Event_Function_1660
// FO: 0x003AF940 | RVA: 0x003B0540 | VA: 0x007B0540 | address: VERIFIED
// 1.1.0 FO: 0x003B0A60 | RVA: 0x003B1660 | VA: 0x007B1660 | code: same
// address taken by: R50a_Event_Function_1AF0
//======================================================================
void R50a_Event_Function_1660()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    cEmWrap::setEm(&g_R50b_work->emWrap_0[1], 0xA2u, 0xFFFFFFFF, 1, 1, 1);
    SceSleep(1u);
    cEmWrap::setEm(&g_R50b_work->emWrap_0[2], 0xA4u, 0xFFFFFFFF, 1, 1, 1);
  }
  else
  {
    setEm(0xA1u, 0xFFFFFFFF, 1, 1, 1);
    SceSleep(1u);
    setEm(0xA3u, 0xFFFFFFFF, 1, 1, 1);
    SceSleep(1u);
    setEm(0xA5u, 0xFFFFFFFF, 1, 1, 1);
    SceSleep(1u);
    setEm(0xA6u, 0xFFFFFFFF, 1, 1, 1);
  }
  SceExit();
}

//======================================================================
// R50a_showMessage_3B0640
// FO: 0x003AFA40 | RVA: 0x003B0640 | VA: 0x007B0640 | address: VERIFIED
// 1.1.0 FO: 0x003B0B60 | RVA: 0x003B1760 | VA: 0x007B1760 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R50a_Event_Function_1AF0
//======================================================================
void R50a_showMessage_3B0640()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    SceAtExecute(0);
  else
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceExit();
}

//======================================================================
// R50a_Event_Function_17E0
// FO: 0x003AFAC0 | RVA: 0x003B06C0 | VA: 0x007B06C0 | address: VERIFIED
// 1.1.0 FO: 0x003B0BE0 | RVA: 0x003B17E0 | VA: 0x007B17E0 | code: same
// address taken by: R50bInit
//======================================================================
void __cdecl __noreturn R50a_Event_Function_17E0()
{
  char i; // bl

  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    SceSleep(1u);
  for ( i = 0; ; i = 1 )
  {
    while ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 && SceCkFindPL(0) != 1 )
    {
      if ( i == 1 )
      {
        SndRoomStrStop(3);
        i = 0;
      }
LABEL_13:
      SceSleep(1u);
    }
    if ( i )
      goto LABEL_13;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
      && (pG->Flags_ROOM_0_174[0] & 0x10000000) == 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x10000000u;
      SndBgmTblSet(0x50Bu, 1u);
    }
    SndRoomStrStart(1u, 0, 1);
    SceSleep(1u);
  }
}

//======================================================================
// R50a_Event_Function_1900
// FO: 0x003AFBE0 | RVA: 0x003B07E0 | VA: 0x007B07E0 | address: VERIFIED
// 1.1.0 FO: 0x003B0D00 | RVA: 0x003B1900 | VA: 0x007B1900 | code: same
// called by: R50a_Event_Function_1BC0
//======================================================================
void __cdecl R50a_Event_Function_1900()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObj00 *v1; // esi
  cEm *Ptr; // eax
  cModelInfo *v3; // eax
  R50B_WORK_mb *v4; // ecx
  uint8_t v5; // al
  Vec pos; // [esp+0h] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    if ( !GetEmPtrFromList(0xA0u) )
      SceSleep(1u);
    cEmWrap::setEm(g_R50b_work->emWrap_0, 0xA0u, 0xFFFFFFFF, 0, 1, 1);
    if ( cEmWrap::isAlive(g_R50b_work->emWrap_0) )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x80000000;
      pos.x = 0.0;
      pos.y = -40.0;
      pos.z = 230.0;
      v1 = SetObj00(
             (cModelData *)((char *)pG->pCore_48 + pG->pCore_48[8]),
             (uint32_t)pG->pCore_48 + pG->pCore_48[9],
             &pos,
             0);
      Ptr = cEmWrap::getPtr(g_R50b_work->emWrap_0);
      OyaSetObj00(v1, Ptr, 2u);
      v1->setNoSuspend(v1, 1);
      v3 = cModInfoMgr::create(
             &ModInfoMgr,
             (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
             (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25]);
      v4 = g_R50b_work;
      g_R50b_work->modInfo_28 = v3;
      if ( v3 )
        cEmWrap::addModel(v4->emWrap_0, v3);
      v5 = EspPullCoreKind();
      g_R50b_work->espCoreKind_2C = v5;
      EstSet_0(v1, 0xFFFFFFFF, 0, 0, 0, 0x2Du, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, v5, 0, 0);
      SceExec(0x14u, R50B_CleanupESPEffects, 0, 0, SCE_PRIO_2, 0);
    }
  }
}

//======================================================================
// R50a_Event_Function_1AF0
// FO: 0x003AFDD0 | RVA: 0x003B09D0 | VA: 0x007B09D0 | address: VERIFIED
// 1.1.0 FO: 0x003B0EF0 | RVA: 0x003B1AF0 | VA: 0x007B1AF0 | code: same
// called by: R50a_Event_Function_1BC0
//======================================================================
void __cdecl R50a_Event_Function_1AF0()
{
  cEm *v0; // eax

  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cEmWrap::setNoSuspend(g_R50b_work->emWrap_0, 0);
  setEm(0xA7u, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  v0 = setEm(0xA8u, 0xFFFFFFFF, 0, 1, 1);
  if ( v0 )
    v0->__vftable[1].matUpdate(v0);
  SceSleep(1u);
  SceAtDataSet_exec(0x1Au, SCE_LEVEL_ANY, 0, R50a_Event_Function_1660, 0, 1u);
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, R50B_HandleATItemMessage, 0, 1u);
  pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
  SceExit();
}

//======================================================================
// R50a_Event_Function_1BC0
// FO: 0x003AFEA0 | RVA: 0x003B0AA0 | VA: 0x007B0AA0 | address: VERIFIED
// 1.1.0 FO: 0x003B0FC0 | RVA: 0x003B1BC0 | VA: 0x007B1BC0 | code: same
// address taken by: R50bInit
//======================================================================
void R50a_Event_Function_1BC0()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *Ptr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  R50a_Event_Function_1900();
  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
  SceSleep(1u);
  SndRoomBgmVolSet(0, 1, 0xC8);
  SceEventStart(0);
  cEmWrap::setFindPL(g_R50b_work->emWrap_0);
  cEmWrap::setNoSuspend(g_R50b_work->emWrap_0, 1u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  Ptr = cEmWrap::getPtr(g_R50b_work->emWrap_0);
  if ( Ptr )
    *(_DWORD *)&Ptr->r_no_0_FC = 0x5A01;
  SceSetEventCancel(1, R50a_Event_Function_1AF0, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 0xC);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R50a_Event_Function_1AF0();
}

//======================================================================
// R50bInit
// FO: 0x003AFFE0 | RVA: 0x003B0BE0 | VA: 0x007B0BE0 | address: VERIFIED
// 1.1.0 FO: 0x003B1100 | RVA: 0x003B1D00 | VA: 0x007B1D00 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R50bInit()
{
  cEmHit *v0; // eax
  uint32_t *pRoom_40; // edx
  cEm *v2; // [esp+0h] [ebp-24h] BYREF
  cEm *ppEm; // [esp+4h] [ebp-20h] BYREF
  Vec argC; // [esp+8h] [ebp-1Ch] BYREF
  Vec pPos; // [esp+14h] [ebp-10h] BYREF

  g_R50b_work = (R50B_WORK_mb *)mem_calloc(0x30u, 0, 0, 1, 0xDu);
  SceAtSetEnable(1u, 0);
  SceAtSetEnable(8u, 0);
  SceAtSetEnable(6u, 0);
  SceAtSetEnable(0x18u, 0);
  SceAtSetEnable(3u, 0);
  SceAtSetEnable(4u, 0);
  SceAtSetEnable(7u, 0);
  EmReadSearch(0x16u, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    SceAtDataSet_exec(0x19u, SCE_LEVEL_ANY, 0, R50a_Event_Function_1BC0, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    SndBgmTblSet(0x50Bu, 1u);
  SeAtSetOnOff(0, 0);
  SeAtSetOnOff(1u, 0);
  pPos.x = 38391.0;
  pPos.y = -5950.0;
  pPos.z = -38581.0;
  argC.x = 0.0;
  argC.y = -0.49000001;
  argC.z = 0.0;
  v0 = SetEmHit(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pPos,
         &argC,
         2u);
  if ( v0 )
  {
    pRoom_40 = pG->pRoom_40;
    cEmHit::setBeetle(
      v0,
      (uint16_t *)((char *)pRoom_40 + pRoom_40[0x21]),
      (uint16_t *)((char *)pRoom_40 + pRoom_40[0x23]),
      (uint16_t *)((char *)pRoom_40 + pRoom_40[0x22]));
  }
  SceExec(0x14u, R50a_Event_Function_17E0, 0, 0, SCE_PRIO_2, 0);
  if ( getRoomEtcDoor(1u, (cEmDoor **)&ppEm, 1) && getRoomEtcDoor(2u, (cEmDoor **)&v2, 1) )
    cEmDoor::setDoor((cEmDoor *)ppEm, (cEmDoor *)v2);
  SmdSetTrans(1, 0);
  SmdSetTrans(2, 0);
  SmdSetTrans(0x14, 1);
  SmdSetTrans(0x15, 0);
  SmdSetTrans(0x16, 0);
}

//======================================================================
// dynInit_flt_87BD88_plusPi_6FF540
// FO: 0x006FE940 | RVA: 0x006FF540 | VA: 0x00AFF540 | address: VERIFIED
// 1.1.0 FO: 0x006FFC90 | RVA: 0x00700890 | VA: 0x00B00890 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BD88_plusPi_6FF540()
{
  flt_87BD88 = flt_81E6F8 + 3.141592741012573;
}
// 81E6F8: using guessed type float flt_81E6F8;
// 87BD88: using guessed type float flt_87BD88;

