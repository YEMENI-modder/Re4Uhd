// st5/r516.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x003C0810 .. 0x006FEAA0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81ED64 = 1.5707964; // weak | EXE VA 0x00C1B4FC (1.1.0: 0x00C1ED64) VERIFIED
R516_WORK_mb *g_R516_work; // EXE VA 0x00C78608 (1.1.0: 0x00C7BE88) LIKELY
float flt_87BE8C; // weak | EXE VA 0x00C7860C (1.1.0: 0x00C7BE8C) VERIFIED

//======================================================================
// r516_checkFallItem_mb
// FO: 0x003C0810 | RVA: 0x003C1410 | VA: 0x007C1410 | address: VERIFIED
// 1.1.0 FO: 0x003C1930 | RVA: 0x003C2530 | VA: 0x007C2530 | code: same
// address taken by: R516Init
//======================================================================
void __cdecl r516_checkFallItem_mb()
{
  cModel *v0; // esi
  Vec newPos; // [esp+4h] [ebp-10h] BYREF

  SceAtSetEnable(0x83u, 1);
  v0 = SceAtItemModelPtr(0x83u);
  if ( !v0 )
    SceExit();
  newPos = v0->pos_94;
  while ( (*(_BYTE *)GetEtcFlgPtr(6u, pG->curRoomId_4FAC) & 1) == 0 )
  {
    v0[1].mat_C[0][0] = 0.0;
    cModel::setPos(v0, &newPos);
    SceSleep(1u);
  }
  SceExit();
}

//======================================================================
// r516_checkHeatEffect_mb
// FO: 0x003C0900 | RVA: 0x003C1500 | VA: 0x007C1500 | address: VERIFIED
// 1.1.0 FO: 0x003C1A20 | RVA: 0x003C2620 | VA: 0x007C2620 | code: same
// address taken by: R516Init
//======================================================================
void __cdecl __noreturn r516_checkHeatEffect_mb()
{
  uint8_t v0; // si
  char v1; // bl
  bool v2; // al

  v0 = EspPullCoreKind();
  v1 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v2 = SceAtHitCheck(6u);
      if ( !v1 )
        break;
      if ( !v2 )
      {
        v1 = 0;
        EffectEspDelete(ESP_CORE_FLAG_NONE, v0, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, v0, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, v0, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        SceSleep(0x1Eu);
      }
LABEL_7:
      SceSleep(1u);
    }
    if ( !v2 )
      goto LABEL_7;
    v1 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, v0, 0, 0);
    SceSleep(0x1Eu);
    SceSleep(1u);
  }
}

//======================================================================
// R513_TeleportPlayerWithEffects
// FO: 0x003C09E0 | RVA: 0x003C15E0 | VA: 0x007C15E0 | address: VERIFIED
// 1.1.0 FO: 0x003C1B00 | RVA: 0x003C2700 | VA: 0x007C2700 | code: same
// address taken by: R516Init
//======================================================================
void __cdecl R513_TeleportPlayerWithEffects()
{
  cPlayer *playerPtr; // eax
  cPlayer *v1; // eax
  cPlayer *v2; // eax
  cPlayer *v3; // eax
  Vec playerPosition; // [esp+18h] [ebp-10h] BYREF

  SceSleep(1u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  playerPtr = pPL;
  pPL->pos_94.x = -4588.0;
  playerPtr->pos_94.y = 5375.0;
  playerPtr->pos_94.z = -6271.0;
  SceSleep(1u);
  v1 = pPL;
  pPL->r_no_0_FC = 0;
  *(_WORD *)&v1->r_no_1_FD = 0x13;
  v1->r_no_3_FF = 0;
  v2 = pPL;
  pPL->r_no_0_FC = 0;
  *(_WORD *)&v2->r_no_1_FD = 0xE;
  v2->r_no_3_FF = 0;
  SceSleep(2u);
  playerPosition = pPL->pos_94;
  SndCall(6u, 0x3Bu, &playerPosition, 0, 0, 0);
  SceSleep(8u);
  FadeSet(FADE_NO_SCENARIO, 0xFF000000, 0, 0x24u, 0, 0x80000000);
  v3 = pPL;
  pPL->pos_94.x = -4588.0;
  v3->pos_94.y = 5375.0;
  v3->pos_94.z = -6271.0;
  SceSleep(0x1Eu);
  pPL->ang_A0.y = 0.40000001;
  SceExit();
}

//======================================================================
// noxref_3C28B0
// FO: 0x003C0B90 | RVA: 0x003C1790 | VA: 0x007C1790 | address: VERIFIED
// 1.1.0 FO: 0x003C1CB0 | RVA: 0x003C28B0 | VA: 0x007C28B0 | code: same
// called by: nobody found
//======================================================================
void __usercall noxref_3C28B0(bool a1@<al>, int a2)
{
  if ( !a2 )
    OpenBoxMain(OpenBoxR, a1, 0x1C, 0x3F, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r516_openedShelf_mb
// FO: 0x003C0BC0 | RVA: 0x003C17C0 | VA: 0x007C17C0 | address: VERIFIED
// 1.1.0 FO: 0x003C1CE0 | RVA: 0x003C28E0 | VA: 0x007C28E0 | code: same
// address taken by: R516Init
//======================================================================
void __cdecl r516_openedShelf_mb(int a1)
{
  if ( !a1 )
    OpenBoxMain(OpenBoxR, 1, 0x1C, 0x3F, 0xFFFFFFFF, 0xFFFFFFFF);
  SceExit();
}

//======================================================================
// r516_openShelf_mb
// FO: 0x003C0BF0 | RVA: 0x003C17F0 | VA: 0x007C17F0 | address: VERIFIED
// 1.1.0 FO: 0x003C1D10 | RVA: 0x003C2910 | VA: 0x007C2910 | code: same
// address taken by: R516Init
//======================================================================
void __cdecl r516_openShelf_mb(int a1)
{
  if ( !a1 )
    OpenBoxMain(OpenBoxR, 0, 0x1C, 0x3F, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// R516_spawnEnemies_3C1820
// FO: 0x003C0C20 | RVA: 0x003C1820 | VA: 0x007C1820 | address: VERIFIED
// 1.1.0 FO: 0x003C1D40 | RVA: 0x003C2940 | VA: 0x007C2940 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R516Init
//======================================================================
void R516_spawnEnemies_3C1820()
{
  cEmWrap::setEm(g_R516_work->EmWrap_0, 0xAAu, 0xFFFFFFFF, 0, 1, 1);
  SceSleep(1u);
  cEmWrap::setEm(&g_R516_work->EmWrap_0[1], 0xABu, 0xFFFFFFFF, 0, 1, 1);
  SceExit();
}

//======================================================================
// R516_spawnEnemies_3C1880
// FO: 0x003C0C80 | RVA: 0x003C1880 | VA: 0x007C1880 | address: VERIFIED
// 1.1.0 FO: 0x003C1DA0 | RVA: 0x003C29A0 | VA: 0x007C29A0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R516Init
//======================================================================
void R516_spawnEnemies_3C1880()
{
  cEmWrap::setEm(&g_R516_work->EmWrap_0[2], 0xA0u, 0xFFFFFFFF, 0, 1, 1);
  if ( cEmWrap::isActive(&g_R516_work->EmWrap_0[2]) )
    *(_DWORD *)&cEmWrap::getPtr(&g_R516_work->EmWrap_0[2])->r_no_0_FC = 0x4301;
  SceExit();
}

//======================================================================
// R516_spawnEnemies_3C18E0
// FO: 0x003C0CE0 | RVA: 0x003C18E0 | VA: 0x007C18E0 | address: VERIFIED
// 1.1.0 FO: 0x003C1E00 | RVA: 0x003C2A00 | VA: 0x007C2A00 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R516Init
//======================================================================
void R516_spawnEnemies_3C18E0()
{
  cEmWrap::setEm(&g_R516_work->EmWrap_0[3], 0xA5u, 0xFFFFFFFF, 0, 1, 1);
  SceExit();
}

//======================================================================
// R516_spawnEnemies_3C1910
// FO: 0x003C0D10 | RVA: 0x003C1910 | VA: 0x007C1910 | address: VERIFIED
// 1.1.0 FO: 0x003C1E30 | RVA: 0x003C2A30 | VA: 0x007C2A30 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R516Init
//======================================================================
void R516_spawnEnemies_3C1910()
{
  while ( 1 )
  {
    SceSleep(1u);
    if ( cEmWrap::isActive(&g_R516_work->EmWrap_0[2]) )
      break;
    if ( pPL->ang_A0.y <= -0.8999999761581421 || pPL->ang_A0.y >= 0.60000002 )
      cEmWrap::setEm(&g_R516_work->EmWrap_0[2], 0xA5u, 0xFFFFFFFF, 0, 1, 1);
  }
  SceExit();
}

//======================================================================
// R516Init
// FO: 0x003C0DA0 | RVA: 0x003C19A0 | VA: 0x007C19A0 | address: VERIFIED
// 1.1.0 FO: 0x003C1EC0 | RVA: 0x003C2AC0 | VA: 0x007C2AC0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R516Init()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEmWindow *v1; // [esp+0h] [ebp-8h] BYREF
  cEm *ppEm; // [esp+4h] [ebp-4h] BYREF

  ShadowMngReAlloc(0x20);
  g_R516_work = (R516_WORK_mb *)mem_calloc(0x30u, 0, 0, 1, 0xDu);
  if ( getRoomEtcWindow(4u, &v1, 1) )
    cEmWindow::SetBreakModel(v1);
  EmReadSearch(0x1Eu, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x20000000u;
    SceExec(0x14u, R513_TeleportPlayerWithEffects, 0, 0, SCE_PRIO_2, 0);
  }
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, R516_SpawnTwoEnemies, 0, 1u);
  SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, R516_SpawnSpecialEnemy, 0, 1u);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, R516_spawnEnemies_3C18E0, 0, 1u);
  SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, R516_spawnEnemies_3C1910, 0, 1u);
  SceSetItemEvent(7, 0x84, 3u, 2, r516_openShelf_mb, r516_openedShelf_mb, 0, 0);
  SceExec(0x14u, r516_checkHeatEffect_mb, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r516_checkFallItem_mb, 0, 0, SCE_PRIO_2, 0);
  if ( getRoomEtcWindow(0x10u, (cEmWindow **)&ppEm, 1) )
    ppEm->LightInfo_164.SelectMask_54 &= ~0x10u;
  if ( getRoomEtcWindow(0x11u, (cEmWindow **)&ppEm, 1) )
    ppEm->LightInfo_164.SelectMask_54 &= ~0x10u;
  if ( getRoomEtcWindow(0x12u, (cEmWindow **)&ppEm, 1) )
    ppEm->LightInfo_164.SelectMask_54 &= ~0x10u;
  if ( getRoomEtcWindow(0x18u, (cEmWindow **)&ppEm, 1) )
    ppEm->LightInfo_164.SelectMask_54 &= ~0x10u;
  if ( getRoomEtcWindow(0x19u, (cEmWindow **)&ppEm, 1) )
    ppEm->LightInfo_164.SelectMask_54 &= ~0x10u;
  if ( getRoomEtcWindow(0x1Au, (cEmWindow **)&ppEm, 1) )
    ppEm->LightInfo_164.SelectMask_54 &= ~0x10u;
  pG->Em_list_5410[0xA0].be_flag_0 &= ~2u;
  pG->Em_list_5410[0xA0].be_flag_0 &= ~1u;
  SmdSetTrans(0x3D, 1);
  SmdSetTrans(0x3E, 0);
}

//======================================================================
// dynInit_flt_87BE8C_plusPi_6FF6A0
// FO: 0x006FEAA0 | RVA: 0x006FF6A0 | VA: 0x00AFF6A0 | address: VERIFIED
// 1.1.0 FO: 0x006FFDF0 | RVA: 0x007009F0 | VA: 0x00B009F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BE8C_plusPi_6FF6A0()
{
  flt_87BE8C = flt_81ED64 + 3.141592741012573;
}
// 81ED64: using guessed type float flt_81ED64;
// 87BE8C: using guessed type float flt_87BE8C;

