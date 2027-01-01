// st3/r309.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x004382C0 .. 0x006FF410

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_820790 = 1.5707964; // weak | EXE VA 0x00C1CF28 (1.1.0: 0x00C20790) VERIFIED
R309_WORK_mb *g_R309_work; // EXE VA 0x00C78C5C (1.1.0: 0x00C7C4DC) LIKELY
float flt_87C4E0; // weak | EXE VA 0x00C78C60 (1.1.0: 0x00C7C4E0) VERIFIED

//======================================================================
// R309Main
// FO: 0x004382C0 | RVA: 0x00438EC0 | VA: 0x00838EC0 | address: VERIFIED
// 1.1.0 FO: 0x004394E0 | RVA: 0x0043A0E0 | VA: 0x0083A0E0 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R309Main()
{
  if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R309_GET_KEY) == 0
    && (pG->Flags_ITEM_SET_0_528C[0] & ITF_R309_KEY) != 0
    && !SceAtCheckSaveItemId(0x83u, 0xFFFFu) )
  {
    pG->Flags_SCENARIO_2_52D4[0] |= SCF_R309_GET_KEY;
  }
}

//======================================================================
// r309_checkBgmTblRewrite
// FO: 0x00438310 | RVA: 0x00438F10 | VA: 0x00838F10 | address: VERIFIED
// 1.1.0 FO: 0x00439530 | RVA: 0x0043A130 | VA: 0x0083A130 | code: same
// address taken by: R309Init
//======================================================================
void __cdecl r309_checkBgmTblRewrite()
{
  GLOBAL_WK *i; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  for ( i = pG; (pG->Flags_SCENARIO_2_52D4[0] & SCF_R309_GET_KEY) == 0; i = pG )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, i->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  SndBgmTblSet(0x30Eu, 1u);
  SndBgmTblSet(0x30Bu, 1u);
  SndBgmTblSet(0x30Cu, 1u);
}

//======================================================================
// r309_setEffOnEm
// FO: 0x004383A0 | RVA: 0x00438FA0 | VA: 0x00838FA0 | address: VERIFIED
// 1.1.0 FO: 0x004395C0 | RVA: 0x0043A1C0 | VA: 0x0083A1C0 | code: same
// address taken by: R309Init, r309_execEmAppear, r309_execEmAppear_end
//======================================================================
void __cdecl r309_setEffOnEm(int no)
{
  cObj00 *v1; // eax
  cObj00 *v2; // esi
  cEm *Ptr; // eax
  uint8_t v4; // al
  uint32_t pTpl_addr; // [esp+0h] [ebp-30h] BYREF
  uint32_t pBin_addr; // [esp+4h] [ebp-2Ch] BYREF
  cEmWrap v7; // [esp+8h] [ebp-28h] BYREF
  Vec ang; // [esp+14h] [ebp-1Ch] BYREF
  Vec pos; // [esp+20h] [ebp-10h] BYREF

  SceSleep(1u);
  cEmWrap::cEmWrap(&v7);
  cEmWrap::setPtr(&v7, no, 0xFFFFFFFF, 0);
  if ( cEmWrap::isActive(&v7) )
  {
    pos.x = 106.31;
    pos.y = -44.790001;
    pos.z = 168.64999;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    if ( ItemGetBinTplAddr(0x83u, &pBin_addr, &pTpl_addr) )
      v1 = SetObj00((cModelData *)pBin_addr, pTpl_addr, &pos, &ang);
    else
      v1 = SetObj00(
             (cModelData *)((char *)pG->pCore_48 + pG->pCore_48[8]),
             (uint32_t)pG->pCore_48 + pG->pCore_48[9],
             &pos,
             &ang);
    v2 = v1;
    if ( v1 )
    {
      Ptr = cEmWrap::getPtr(&v7);
      OyaSetObj00(v2, Ptr, 0x11u);
      v2->setNoSuspend(v2, 1);
      v4 = EspPullCoreKind();
      g_R309_work->espCoreKind_0 = v4;
      EstSet_0(
        v2,
        0xFFFFFFFF,
        0,
        0,
        0,
        0x2Du,
        ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO|ESP_CORE_FLAG_NO_SUSPEND,
        v4,
        0,
        0);
    }
    while ( cEmWrap::isActive(&v7) )
      SceSleep(1u);
    if ( v2 )
    {
      cObjMgr::destroy(&ObjMgr, v2);
      EffectEspDelete(ESP_CORE_FLAG_NONE, g_R309_work->espCoreKind_0, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R309_work->espCoreKind_0, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R309_work->espCoreKind_0, 0);
    }
    EmListSetAlive(0x34u, 0);
  }
}

//======================================================================
// r309_openShelf_main
// FO: 0x004385A0 | RVA: 0x004391A0 | VA: 0x008391A0 | address: VERIFIED
// 1.1.0 FO: 0x004397C0 | RVA: 0x0043A3C0 | VA: 0x0083A3C0 | code: same
// called by: r309_openShelf, r309_openedShelf
//======================================================================
void __cdecl r309_openShelf_main(int no, bool openedFlag)
{
  cObjScr *ObjPtr; // edi
  cObjScr *v3; // eax
  cModel *v4; // esi
  cSceObj v5; // [esp+18h] [ebp-120h] BYREF
  Vec a_b; // [esp+110h] [ebp-28h] BYREF
  Vec ang0; // [esp+11Ch] [ebp-1Ch] BYREF
  Vec a4; // [esp+128h] [ebp-10h] BYREF

  cSceObj::cSceObj(&v5);
  if ( no )
  {
    if ( no == 1 )
      OpenBoxMain(OpenBoxPartsUpZP, openedFlag, 0x18, 0x30, 0xFFFFFFFF, 0xFFFFFFFF);
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0xC8);
    v3 = SmdGetObjPtr(0xC9);
    v4 = v3;
    if ( ObjPtr )
    {
      if ( v3 )
      {
        ObjPtr->be_flag_4 |= 0x20u;
        ang0.x = 0.0;
        v3->be_flag_4 |= 0x20u;
        ang0.y = 0.0;
        ang0.z = 0.0;
        PSVECSubtract(&v3->pos_94, &ObjPtr->pos_94, &a_b);
        cModel::setParent(v4, ObjPtr, &a_b, &ang0);
        if ( !openedFlag )
        {
          a4.x = -3.1415927;
          a4.y = 0.0;
          a4.z = 0.0;
          cSceObj::initMove1_ang(&v5, v4, 0x28, &a4, 20.0, 20.0, 4);
          SndCall(6u, 0, 0, 0, 0, 0);
          while ( cSceObj::move(&v5) == 1 )
            SceSleep(1u);
          SceSleep(0xFu);
        }
      }
    }
    OpenBoxMain(OpenBoxR, openedFlag, 1, 0xC8, 0xFFFFFFFF, 0xFFFFFFFF);
  }
}

//======================================================================
// r309_openedShelf
// FO: 0x00438770 | RVA: 0x00439370 | VA: 0x00839370 | address: VERIFIED
// 1.1.0 FO: 0x00439990 | RVA: 0x0043A590 | VA: 0x0083A590 | code: same
// address taken by: R309Init
//======================================================================
void __cdecl r309_openedShelf(int no)
{
  r309_openShelf_main(no, 1);
}

//======================================================================
// r309_openShelf
// FO: 0x00438790 | RVA: 0x00439390 | VA: 0x00839390 | address: VERIFIED
// 1.1.0 FO: 0x004399B0 | RVA: 0x0043A5B0 | VA: 0x0083A5B0 | code: same
// address taken by: R309Init
//======================================================================
void __cdecl r309_openShelf(int no)
{
  r309_openShelf_main(no, 0);
}

//======================================================================
// r309_checkBgm
// FO: 0x004387B0 | RVA: 0x004393B0 | VA: 0x008393B0 | address: VERIFIED
// 1.1.0 FO: 0x004399D0 | RVA: 0x0043A5D0 | VA: 0x0083A5D0 | code: same
// address taken by: R309Init
//======================================================================
void __cdecl r309_checkBgm()
{
  SceSleep(0x1Eu);
  while ( !SceCkFindPL(0) )
    SceSleep(1u);
  SndRoomStrStart(1u, 3u, 1);
  while ( SceCountEmAlive(0x36, 0xFFFFFFFF) )
    SceSleep(1u);
  SndRoomStrStop(3);
}

//======================================================================
// r309_execEmAppear_end
// FO: 0x00438830 | RVA: 0x00439430 | VA: 0x00839430 | address: VERIFIED
// 1.1.0 FO: 0x00439A50 | RVA: 0x0043A650 | VA: 0x0083A650 | code: same
// called by: r309_execEmAppear
//======================================================================
void __cdecl r309_execEmAppear_end()
{
  cEmWindow *v0; // ecx
  bool isAlive; // al
  cEmWrap *p_emWrap_8; // ecx
  cEmWindow *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = v0;
  isAlive = cEmWrap::isAlive(&g_R309_work->emWrap_8);
  p_emWrap_8 = &g_R309_work->emWrap_8;
  if ( isAlive )
  {
    cEmWrap::setNoSuspend(p_emWrap_8, 0);
  }
  else
  {
    cEmWrap::setEm(p_emWrap_8, 0x34u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setFlag(&g_R309_work->emWrap_8, 1);
    SceExec(0x14u, r309_setEffOnEm, (void *)0x34, 0, SCE_PRIO_2, 0);
  }
  qmemcpy(&pG->Em_list_5410[0x34], &pG->Em_list_5410[0x66], sizeof(pG->Em_list_5410[0x34]));
  EmListSetAlive(0x34u, 1);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R309_work->espCoreKind_4, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R309_work->espCoreKind_4, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R309_work->espCoreKind_4, 0);
  SceEventEnd(0);
  if ( getRoomEtcWindow(0x1Cu, &ppEm, 1) )
    cEmWindow::SetEnableDamage(ppEm, 1);
}
// 43A653: variable 'v0' is possibly undefined

//======================================================================
// r309_execEmAppear
// FO: 0x00438960 | RVA: 0x00439560 | VA: 0x00839560 | address: VERIFIED
// 1.1.0 FO: 0x00439B80 | RVA: 0x0043A780 | VA: 0x0083A780 | code: same
// address taken by: R309Init
//======================================================================
void __cdecl r309_execEmAppear()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  g_R309_work->espCoreKind_4 = EspPullCoreKind();
  SceSetEventCancel(1, r309_execEmAppear_end, 0, 0xFFFFFFFF, 1);
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, g_R309_work->espCoreKind_4, 0, 0);
  SndRoomStrStart(1u, 0, 1);
  CameraControl::CutCall(&CamCtrl, 2);
  SceSleep(0x2Du);
  cEmWrap::setEm(&g_R309_work->emWrap_8, 0x34u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setFlag(&g_R309_work->emWrap_8, 1);
  cEmWrap::setNoSuspend(&g_R309_work->emWrap_8, 1u);
  SceExec(0x14u, r309_setEffOnEm, (void *)0x34, 0, SCE_PRIO_2, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 3);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r309_execEmAppear_end();
}

//======================================================================
// R309Init
// FO: 0x00438B50 | RVA: 0x00439750 | VA: 0x00839750 | address: VERIFIED
// 1.1.0 FO: 0x00439D70 | RVA: 0x0043A970 | VA: 0x0083A970 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R309Init()
{
  cEmWindow *v0; // ecx
  char curEmListNumber_4FB3; // al
  cEmWindow *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = v0;
  g_R309_work = (R309_WORK_mb *)mem_calloc(0x14u, 0, 0, 1, 0xDu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    SceExec(0x14u, r309_setEffOnEm, (void *)0x34, 0, SCE_PRIO_2, 0);
    curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
    if ( curEmListNumber_4FB3 >= 0 && (pG->Em_flg_502C[curEmListNumber_4FB3][1] & 0x800) != 0 )
      EmListSetAlive(0x34u, 0);
  }
  else
  {
    EmReadSearch(0x36u, 0, 0);
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r309_execEmAppear, 0, 1u);
    if ( getRoomEtcWindow(0x1Cu, &ppEm, 1) )
      cEmWindow::SetEnableDamage(ppEm, 0);
  }
  SceExec(0x14u, r309_checkBgm, 0, 0, SCE_PRIO_2, 0);
  SceSetItemEvent(2, 0x81, 0, 4, r309_openShelf, r309_openedShelf, 0, 0);
  SceSetItemEvent(4, 0x85, 3u, 5, r309_openShelf, r309_openedShelf, (void *)1, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    SceExec(0x14u, r309_checkBgmTblRewrite, 0, 0, SCE_PRIO_2, 0);
}
// 43A973: variable 'v0' is possibly undefined

//======================================================================
// dynInit_flt_87C4E0_plusPi_700010
// FO: 0x006FF410 | RVA: 0x00700010 | VA: 0x00B00010 | address: VERIFIED
// 1.1.0 FO: 0x00700760 | RVA: 0x00701360 | VA: 0x00B01360 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C4E0_plusPi_700010()
{
  flt_87C4E0 = flt_820790 + 3.141592741012573;
}
// 820790: using guessed type float flt_820790;
// 87C4E0: using guessed type float flt_87C4E0;

