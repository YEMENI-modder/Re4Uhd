// st5/r500.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 56 | FO 0x0039B1D0 .. 0x006FE7C0

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_81E450; // weak | EXE VA 0x00C1ABE8 (1.1.0: 0x00C1E450) VERIFIED
_UNKNOWN unk_81E45C; // weak | EXE VA 0x00C1ABF4 (1.1.0: 0x00C1E45C) VERIFIED
float flt_81E4C0 = 1.5707964; // weak | EXE VA 0x00C1AC58 (1.1.0: 0x00C1E4C0) VERIFIED
R500_WORK_mb *g_R500_work; // EXE VA 0x00C7846C (1.1.0: 0x00C7BCEC) VERIFIED
float flt_87BCF0; // weak | EXE VA 0x00C78470 (1.1.0: 0x00C7BCF0) VERIFIED

//======================================================================
// r500_setLadderMotion_mb
// FO: 0x0039B1D0 | RVA: 0x0039BDD0 | VA: 0x0079BDD0 | address: VERIFIED
// 1.1.0 FO: 0x0039C2F0 | RVA: 0x0039CEF0 | VA: 0x0079CEF0 | code: same
// called by: R500Init
//======================================================================
void __thiscall r500_setLadderMotion_mb(void *this)
{
  cEm *ppEm; // [esp+0h] [ebp-5Ch] BYREF
  uint32_t addr; // [esp+4h] [ebp-58h] BYREF
  uint16_t *pMot[20]; // [esp+8h] [ebp-54h] BYREF

  if ( getRoomEtcLadder((uint32_t)this, (cObjLadder **)&ppEm, 1) && pG->curPlType_4FC8 == PlayerType_Ada )
  {
    if ( EtcGetDasAddr(6u, &addr) )
    {
      pMot[0] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]);
      pMot[1] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]);
      pMot[2] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]);
      pMot[3] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]);
      pMot[4] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2D]);
      pMot[5] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2E]);
      pMot[6] = (uint16_t *)GetEtcAddr(addr, "et06000.fcv");
      pMot[7] = (uint16_t *)GetEtcAddr(addr, "et06001.fcv");
      pMot[8] = (uint16_t *)GetEtcAddr(addr, "et06002.fcv");
      pMot[9] = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2F]);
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
// r500_DoorCk_mb
// FO: 0x0039B400 | RVA: 0x0039C000 | VA: 0x0079C000 | address: VERIFIED
// 1.1.0 FO: 0x0039C520 | RVA: 0x0039D120 | VA: 0x0079D120 | code: same
// address taken by: R500Init
//======================================================================
void __cdecl r500_DoorCk_mb()
{
  cEm *v0; // [esp+0h] [ebp-8h] BYREF
  cEm *ppEm; // [esp+4h] [ebp-4h] BYREF

  if ( !getRoomEtcDoor(2u, (cEmDoor **)&ppEm, 1) )
    SceExit();
  if ( !getRoomEtcDoor(3u, (cEmDoor **)&v0, 1) )
    SceExit();
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0
       && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    cEmDoor::setOpenLock((cEmDoor *)ppEm, 0);
    cEmDoor::setOpenLock((cEmDoor *)v0, 0);
    SceSleep(1u);
  }
  SceSleep(1u);
  cEmDoor::setCloseLock((cEmDoor *)ppEm);
  cEmDoor::setCloseLock((cEmDoor *)v0);
  SceSleep(0x1Eu);
  cEmDoor::setNormal((cEmDoor *)ppEm);
  cEmDoor::setNormal((cEmDoor *)v0);
  SceExit();
}

//======================================================================
// R500_DisableLadder
// FO: 0x0039B520 | RVA: 0x0039C120 | VA: 0x0079C120 | address: VERIFIED
// 1.1.0 FO: 0x0039C640 | RVA: 0x0039D240 | VA: 0x0079D240 | code: same
// address taken by: R500Init
//======================================================================
// R500房间 - 禁用梯子并退出场景
void R500_DisableLadder()
{
  cObjLadder *ladder_obj; // ecx

  SceAtSetEnable(0x1Fu, 0);
  ladder_obj = g_R500_work->objLadder_0[2];
  if ( ladder_obj )
    cObjLadder::setDowned(ladder_obj);
  SceExit();
}

//======================================================================
// R500_OpenDoorAndBreakRack
// FO: 0x0039B550 | RVA: 0x0039C150 | VA: 0x0079C150 | address: VERIFIED
// 1.1.0 FO: 0x0039C670 | RVA: 0x0039D270 | VA: 0x0079D270 | code: same
// address taken by: R500Init
//======================================================================
// R500房间 - 解锁门并破坏架子
void R500_OpenDoorAndBreakRack()
{
  cEm *rack_obj; // [esp+0h] [ebp-8h] BYREF
  cEm *door_obj; // [esp+4h] [ebp-4h] BYREF

  SceAtSetEnable(0x21u, 0);
  if ( !getRoomEtcDoor(2u, (cEmDoor **)&door_obj, 1) )
    SceExit();
  cEmDoor::setOpenLock((cEmDoor *)door_obj, 0);
  if ( !getRoomEtcRack(0xFu, (cEmRack **)&rack_obj, 1) )
    SceExit();
  cEmRack::setBreak((cEmRack *)rack_obj, &rack_obj->pos_94);
  SceExit();
}

//======================================================================
// R500_disableTriggersAfterDelay_39C230
// FO: 0x0039B5D0 | RVA: 0x0039C1D0 | VA: 0x0079C1D0 | address: VERIFIED
// 1.1.0 FO: 0x0039C6F0 | RVA: 0x0039D2F0 | VA: 0x0079D2F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R500_InitializeCutsceneSequence
//======================================================================
// R500房间 - 延时后禁用场景事件并退出
void __cdecl R500_disableTriggersAfterDelay_39C230()
{
  SceSleep(0x384u);
  SceAtSetEnable(0x1Fu, 0);
  SceAtSetEnable(0x21u, 0);
  SceExit();
}

//======================================================================
// R500_emWrapFindPlayer
// FO: 0x0039B600 | RVA: 0x0039C200 | VA: 0x0079C200 | address: VERIFIED
// 1.1.0 FO: 0x0039C720 | RVA: 0x0039D320 | VA: 0x0079D320 | code: same
// address taken by: R500_SpawnEnemies
//======================================================================
void __cdecl R500_emWrapFindPlayer(void *_i)
{
  int i; // esi
  cEm *Ptr; // edi

  i = (int)_i;
  if ( !cEmWrap::isAlive(&g_R500_work->emWrap_14[(_DWORD)_i]) )
    SceExit();
  Ptr = cEmWrap::getPtr(&g_R500_work->emWrap_14[i]);
  if ( !Ptr )
    SceExit();
  while ( 1 )
  {
    if ( !cEmWrap::isAlive(&g_R500_work->emWrap_14[i]) )
      SceExit();
    if ( !((int (__thiscall *)(cEm *))Ptr->__vftable[1].setItem)(Ptr) )
      break;
    SceSleep(1u);
  }
  cEmWrap::setFindPL(&g_R500_work->emWrap_14[i]);
  cEmWrap::setGoto(&g_R500_work->emWrap_14[i], &pPL->pos_94, 0xB);
  SceExit();
}

//======================================================================
// spawnEmWithWrap
// FO: 0x0039B6D0 | RVA: 0x0039C2D0 | VA: 0x0079C2D0 | address: VERIFIED
// 1.1.0 FO: 0x0039C7F0 | RVA: 0x0039D3F0 | VA: 0x0079D3F0 | code: same
// called by: R500_SpawnEm_19, R500_SpawnEm_22, R500_SpawnEm_26, R500_SpawnEm_2B, R500_SpawnEm_3A, R500_SpawnEm_47, R500_spawnEnemyGroupB_39C7B0
//======================================================================
// Spawn Enemy with EmWrap binding - checks limits and creates new Em entity
char __usercall spawnEmWithWrap@<al>(
        unsigned int *i@<esi>,
        int wrap_id@<edi>,
        int emListID,
        unsigned int i_max,
        uint32_t maxCount)
{
  cEm *pEm; // eax
  R500_WORK_mb *pR500Work; // ecx

  if ( i && (*i >= i_max || (pG->Em_list_5410[emListID].be_flag_0 & 2) != 0) )
    return 0;
  if ( SceCountEmAlive(0x10, 0x20) >= maxCount )
    return 0;
  pEm = EmSetEvent(&pG->Em_list_5410[emListID]);// Create new Em entity from Em_list
  if ( !pEm )
    return 0;
  pR500Work = g_R500_work;
  pEm->emListIndex_3A0 = emListID;
  cEmWrap::setPtr_0(&pR500Work->emWrap_14[wrap_id], pEm, 1);// Bind Em entity to EmWrap slot
  if ( i )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
      ++g_R500_work->field_390;
    ++*i;
  }
  return 1;
}

//======================================================================
// R500_SpawnEm_19
// FO: 0x0039B7C0 | RVA: 0x0039C3C0 | VA: 0x0079C3C0 | address: VERIFIED
// 1.1.0 FO: 0x0039C8E0 | RVA: 0x0039D4E0 | VA: 0x0079D4E0 | code: same
// called by: R500Main
//======================================================================
char R500_SpawnEm_19()
{
  spawnEmWithWrap(&g_R500_work->field_34C, 0xD, 0x19, g_R500_work->field_350, 7u);
  spawnEmWithWrap(&g_R500_work->field_34C, 0xE, 0x1A, g_R500_work->field_350, 7u);
  spawnEmWithWrap(&g_R500_work->field_34C, 0xF, 0x1B, g_R500_work->field_350, 7u);
  spawnEmWithWrap(&g_R500_work->field_34C, 0x10, 0x1E, g_R500_work->field_350, 7u);
  spawnEmWithWrap(&g_R500_work->field_34C, 0x11, 0x1F, g_R500_work->field_350, 7u);
  spawnEmWithWrap(&g_R500_work->field_34C, 0x12, 0x20, g_R500_work->field_350, 7u);
  return spawnEmWithWrap(&g_R500_work->field_34C, 0x13, 0x21, g_R500_work->field_350, 7u);
}

//======================================================================
// R500_SpawnEm_22
// FO: 0x0039B8F0 | RVA: 0x0039C4F0 | VA: 0x0079C4F0 | address: VERIFIED
// 1.1.0 FO: 0x0039CA10 | RVA: 0x0039D610 | VA: 0x0079D610 | code: same
// called by: R500Main
//======================================================================
char R500_SpawnEm_22()
{
  spawnEmWithWrap(&g_R500_work->field_354, 0x14, 0x22, g_R500_work->field_358, 7u);
  spawnEmWithWrap(&g_R500_work->field_354, 0x15, 0x23, g_R500_work->field_358, 7u);
  spawnEmWithWrap(&g_R500_work->field_354, 0x16, 0x24, g_R500_work->field_358, 7u);
  return spawnEmWithWrap(&g_R500_work->field_354, 0x17, 0x25, g_R500_work->field_358, 7u);
}

//======================================================================
// R500_SpawnEm_26
// FO: 0x0039B9A0 | RVA: 0x0039C5A0 | VA: 0x0079C5A0 | address: VERIFIED
// 1.1.0 FO: 0x0039CAC0 | RVA: 0x0039D6C0 | VA: 0x0079D6C0 | code: same
// called by: R500Main
//======================================================================
char R500_SpawnEm_26()
{
  spawnEmWithWrap(&g_R500_work->field_35C, 0x18, 0x26, g_R500_work->field_360, 7u);
  spawnEmWithWrap(&g_R500_work->field_35C, 0x19, 0x27, g_R500_work->field_360, 7u);
  spawnEmWithWrap(&g_R500_work->field_35C, 0x1A, 0x28, g_R500_work->field_360, 7u);
  spawnEmWithWrap(&g_R500_work->field_35C, 0x1B, 0x29, g_R500_work->field_360, 7u);
  return spawnEmWithWrap(&g_R500_work->field_35C, 0x1C, 0x2A, g_R500_work->field_360, 7u);
}

//======================================================================
// R500_SpawnEm_2B
// FO: 0x0039BA80 | RVA: 0x0039C680 | VA: 0x0079C680 | address: VERIFIED
// 1.1.0 FO: 0x0039CBA0 | RVA: 0x0039D7A0 | VA: 0x0079D7A0 | code: same
// called by: R500Main
//======================================================================
char R500_SpawnEm_2B()
{
  spawnEmWithWrap(&g_R500_work->field_364, 0x1D, 0x2B, g_R500_work->field_368, 7u);
  spawnEmWithWrap(&g_R500_work->field_364, 0x1E, 0x2C, g_R500_work->field_368, 7u);
  spawnEmWithWrap(&g_R500_work->field_364, 0x1F, 0x2E, g_R500_work->field_368, 7u);
  spawnEmWithWrap(&g_R500_work->field_364, 0x20, 0x2F, g_R500_work->field_368, 7u);
  spawnEmWithWrap(&g_R500_work->field_364, 0x21, 0x30, g_R500_work->field_368, 7u);
  spawnEmWithWrap(&g_R500_work->field_364, 0x22, 0x31, g_R500_work->field_368, 7u);
  return spawnEmWithWrap(&g_R500_work->field_364, 0x23, 0x32, g_R500_work->field_368, 7u);
}

//======================================================================
// R500_spawnEnemyGroupB_39C7B0
// FO: 0x0039BBB0 | RVA: 0x0039C7B0 | VA: 0x0079C7B0 | address: VERIFIED
// 1.1.0 FO: 0x0039CCD0 | RVA: 0x0039D8D0 | VA: 0x0079D8D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R500Main
//======================================================================
char R500_spawnEnemyGroupB_39C7B0()
{
  spawnEmWithWrap(&g_R500_work->field_36C, 0x24, 0x36, g_R500_work->field_370, 7u);
  spawnEmWithWrap(&g_R500_work->field_36C, 0x25, 0x37, g_R500_work->field_370, 7u);
  spawnEmWithWrap(&g_R500_work->field_36C, 0x26, 0x38, g_R500_work->field_370, 7u);
  return spawnEmWithWrap(&g_R500_work->field_36C, 0x27, 0x39, g_R500_work->field_370, 7u);
}

//======================================================================
// R500_SpawnEm_3A
// FO: 0x0039BC60 | RVA: 0x0039C860 | VA: 0x0079C860 | address: VERIFIED
// 1.1.0 FO: 0x0039CD80 | RVA: 0x0039D980 | VA: 0x0079D980 | code: same
// called by: R500Main
//======================================================================
char R500_SpawnEm_3A()
{
  spawnEmWithWrap(&g_R500_work->field_374, 0x28, 0x3A, g_R500_work->field_378, 7u);
  spawnEmWithWrap(&g_R500_work->field_374, 0x29, 0x3B, g_R500_work->field_378, 7u);
  spawnEmWithWrap(&g_R500_work->field_374, 0x2A, 0x3C, g_R500_work->field_378, 7u);
  return spawnEmWithWrap(&g_R500_work->field_374, 0x2B, 0x3E, g_R500_work->field_378, 7u);
}

//======================================================================
// R500_SpawnEm_47
// FO: 0x0039BD10 | RVA: 0x0039C910 | VA: 0x0079C910 | address: VERIFIED
// 1.1.0 FO: 0x0039CE30 | RVA: 0x0039DA30 | VA: 0x0079DA30 | code: same
// called by: R500Main
//======================================================================
char R500_SpawnEm_47()
{
  spawnEmWithWrap(&g_R500_work->field_37C, 0x2C, 0x47, g_R500_work->field_380, 7u);
  spawnEmWithWrap(&g_R500_work->field_37C, 0x2D, 0x48, g_R500_work->field_380, 7u);
  spawnEmWithWrap(&g_R500_work->field_37C, 0x2E, 0x49, g_R500_work->field_380, 7u);
  return spawnEmWithWrap(&g_R500_work->field_37C, 0x2F, 0x4A, g_R500_work->field_380, 7u);
}

//======================================================================
// R500_initField358
// FO: 0x0039BDC0 | RVA: 0x0039C9C0 | VA: 0x0079C9C0 | address: VERIFIED
// 1.1.0 FO: 0x0039CEE0 | RVA: 0x0039DAE0 | VA: 0x0079DAE0 | code: same
// called by: R500Init
//======================================================================
void __cdecl R500_initField358()
{
  R500_WORK_mb *v0; // eax

  v0 = g_R500_work;
  g_R500_work->field_358 = 2;
  v0->field_370 = 2;
  v0->field_380 = 2;
  v0->field_350 = 5;
  v0->field_360 = 3;
  v0->field_368 = 4;
  v0->field_378 = 3;
  v0->field_34C = 0;
  v0->field_354 = 0;
  v0->field_35C = 0;
  v0->field_364 = 0;
  v0->field_36C = 0;
  v0->field_374 = 0;
}

//======================================================================
// R500_InitWorkStruct
// FO: 0x0039BE50 | RVA: 0x0039CA50 | VA: 0x0079CA50 | address: VERIFIED
// 1.1.0 FO: 0x0039CF70 | RVA: 0x0039DB70 | VA: 0x0079DB70 | code: same
// called by: R500_InitializeCutsceneSequence
//======================================================================
// R500房间 - 初始化房间工作结构的各种计数器和状态
void __cdecl R500_InitWorkStruct()
{
  R500_WORK_mb *r500_work; // eax

  r500_work = g_R500_work;
  g_R500_work->field_370 = 3;
  r500_work->field_380 = 3;
  r500_work->field_350 = 0xA;
  r500_work->field_358 = 4;
  r500_work->field_360 = 6;
  r500_work->field_368 = 8;
  r500_work->field_378 = 4;
  r500_work->field_34C = 0;
  r500_work->field_354 = 0;
  r500_work->field_35C = 0;
  r500_work->field_364 = 0;
  r500_work->field_36C = 0;
  r500_work->field_374 = 0;
}

//======================================================================
// R500_cleanupResetableEmWraps
// FO: 0x0039BEE0 | RVA: 0x0039CAE0 | VA: 0x0079CAE0 | address: VERIFIED
// 1.1.0 FO: 0x0039D000 | RVA: 0x0039DC00 | VA: 0x0079DC00 | code: same
// called by: R500Main
//======================================================================
// Cleanup all resetable EmWrap objects and clear Em_list flags
char R500_cleanupResetableEmWraps()
{
  int wrapIndex; // esi
  int status; // eax
  cEm *pEm; // eax
  R500_WORK_mb *pR500Work; // edx

  for ( wrapIndex = 0; wrapIndex < 0x44; ++wrapIndex )
  {
    LOBYTE(status) = cEmWrap::isAlive(&g_R500_work->emWrap_14[wrapIndex]);
    if ( (_BYTE)status )
    {
      LOBYTE(status) = cEmWrap::ckResetEnable(&g_R500_work->emWrap_14[wrapIndex]);// Check if EmWrap can be reset
      if ( status )
      {
        pEm = cEmWrap::getPtr(&g_R500_work->emWrap_14[wrapIndex]);// Get Em object from EmWrap
        pR500Work = g_R500_work;
        pG->Em_list_5410[pEm->emListIndex_3A0].be_flag_0 &= ~2u;// Clear bit 1 (0x02) from Em_list be_flag_0
        LOBYTE(status) = cEmWrap::destroy(&pR500Work->emWrap_14[wrapIndex]);// Destroy the EmWrap object
      }
    }
  }
  return status;
}
// 39DC33: variable 'status' is possibly undefined

//======================================================================
// R500_initObjSmdModel
// FO: 0x0039BF80 | RVA: 0x0039CB80 | VA: 0x0079CB80 | address: VERIFIED
// 1.1.0 FO: 0x0039D0A0 | RVA: 0x0039DCA0 | VA: 0x0079DCA0 | code: same
// called by: R500_SceInit, R500_enableTrigger32_39DCB0, R500_enableTrigger36_39DBF0, R500_execTask_39E690, R500_initModel, R500_initModel1
//======================================================================
void __cdecl R500_initObjSmdModel()
{
  cObj *objSmdPtr_10; // eax
  cModelInfo *v1; // eax
  cModelInfo *v2; // eax
  cModelInfo *v3; // eax
  cModelInfo *v4; // eax
  cModelInfo *v5; // eax
  cModelInfo *v6; // eax
  R500_WORK_mb *v7; // eax
  Vec pos; // [esp+0h] [ebp-1Ch] BYREF
  Vec ang; // [esp+Ch] [ebp-10h] BYREF

  objSmdPtr_10 = g_R500_work->objSmdPtr_10;
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  if ( objSmdPtr_10 )
  {
    cObjMgr::destroy(&ObjMgr, objSmdPtr_10);
    g_R500_work->objSmdPtr_10 = 0;
  }
  g_R500_work->objSmdPtr_10 = SetObjSmd(
                                (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x3C],
                                (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x3D],
                                &pos,
                                &ang,
                                0x10u,
                                1);
  v1 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x42]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x3D]);
  if ( v1 )
    cModel::addModel(g_R500_work->objSmdPtr_10, v1);
  v2 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x40]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x3F]);
  if ( v2 )
    cModel::addModel(g_R500_work->objSmdPtr_10, v2);
  v3 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3E]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x3F]);
  if ( v3 )
    cModel::addModel(g_R500_work->objSmdPtr_10, v3);
  v4 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x41]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x3F]);
  if ( v4 )
    cModel::addModel(g_R500_work->objSmdPtr_10, v4);
  v5 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x44]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x43]);
  if ( v5 )
    cModel::addModel(g_R500_work->objSmdPtr_10, v5);
  v6 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x45]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x43]);
  if ( v6 )
    cModel::addModel(g_R500_work->objSmdPtr_10, v6);
  v7 = g_R500_work;
  g_R500_work->objSmdPtr_10->be_flag_4 |= 0x1000u;
  v7->objSmdPtr_10->LightInfo_164.EnableMask_50 = 4;
  v7->objSmdPtr_10->be_flag_4 |= 0x10u;
  v7->objSmdPtr_10->be_flag_4 &= ~2u;
}

//======================================================================
// R500_SmdClear
// FO: 0x0039C220 | RVA: 0x0039CE20 | VA: 0x0079CE20 | address: VERIFIED
// 1.1.0 FO: 0x0039D340 | RVA: 0x0039DF40 | VA: 0x0079DF40 | code: same
// address taken by: R500_InitializeCutscene, R500_InitializeCutscene_36, R500_SetupEnemiesAndModel, R500_SetupEnemiesAndModel33, R500_execTask_39E690, R500_removeEnemies_39EA30, noxref_39F730
//======================================================================
void __cdecl R500_SmdClear()
{
  while ( 1 )
  {
    if ( !g_R500_work->objSmdPtr_10 )
      SceExit();
    if ( MotionGetState(g_R500_work->objSmdPtr_10) )
      break;
    SceSleep(1u);
  }
  cObjMgr::destroy(&ObjMgr, g_R500_work->objSmdPtr_10);
  g_R500_work->objSmdPtr_10 = 0;
  SceExit();
}

//======================================================================
// R500_DestoryObjSmd
// FO: 0x0039C290 | RVA: 0x0039CE90 | VA: 0x0079CE90 | address: VERIFIED
// 1.1.0 FO: 0x0039D3B0 | RVA: 0x0039DFB0 | VA: 0x0079DFB0 | code: same
// address taken by: R500_InitializeCutsceneSequence
//======================================================================
void R500_DestoryObjSmd()
{
  if ( !g_R500_work->objSmdPtr_10 )
    SceExit();
  SceAtSetEnable(0x34u, 0);
  SceAtSetEnable(0x3Au, 0);
  SceAtSetEnable(0x43u, 0);
  SceAtSetEnable(0x28u, 1);
  cObjMgr::destroy(&ObjMgr, g_R500_work->objSmdPtr_10);
  g_R500_work->objSmdPtr_10 = 0;
  SceExit();
}

//======================================================================
// R500_showMessage_39CF10
// FO: 0x0039C310 | RVA: 0x0039CF10 | VA: 0x0079CF10 | address: VERIFIED
// 1.1.0 FO: 0x0039D430 | RVA: 0x0039E030 | VA: 0x0079E030 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R500Init
//======================================================================
void R500_showMessage_39CF10()
{
  SndCall(6u, 0x26u, 0, 0, 0, 0);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceExit();
}

//======================================================================
// R500_showMessage_39CF60
// FO: 0x0039C360 | RVA: 0x0039CF60 | VA: 0x0079CF60 | address: VERIFIED
// 1.1.0 FO: 0x0039D480 | RVA: 0x0039E080 | VA: 0x0079E080 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R500Init
//======================================================================
void R500_showMessage_39CF60()
{
  SndCall(6u, 0x29u, 0, 0, 0, 0);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceExit();
}

//======================================================================
// R500_showMessage_39CFB0
// FO: 0x0039C3B0 | RVA: 0x0039CFB0 | VA: 0x0079CFB0 | address: VERIFIED
// 1.1.0 FO: 0x0039D4D0 | RVA: 0x0039E0D0 | VA: 0x0079E0D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R500Init
//======================================================================
void R500_showMessage_39CFB0()
{
  SndCall(6u, 0x27u, 0, 0, 0, 0);
  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceExit();
}

//======================================================================
// ExitGameAfterItemCheck
// FO: 0x0039C400 | RVA: 0x0039D000 | VA: 0x0079D000 | address: VERIFIED
// 1.1.0 FO: 0x0039D520 | RVA: 0x0039E120 | VA: 0x0079E120 | code: same
// address taken by: R500Init
//======================================================================
void __cdecl ExitGameAfterItemCheck()
{
  while ( !cItemMgr::check(&ItemMgr, 0x3Bu) )
    SceSleep(1u);
  SndCall(6u, 0x25u, 0, 0, 0, 0);
  SceMesSet(0x14u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  pG->Flags_KEY_LOCK_4_52FC[0] |= KYF_ST5_00;
  SceAtDataReset(0x19u);
  SceExit();
}

//======================================================================
// R500_openItemScreen_39D0A0
// FO: 0x0039C4A0 | RVA: 0x0039D0A0 | VA: 0x0079D0A0 | address: VERIFIED
// 1.1.0 FO: 0x0039D5C0 | RVA: 0x0039E1C0 | VA: 0x0079E1C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R500Init
//======================================================================
void R500_openItemScreen_39D0A0()
{
  SceUpCut(1, 0xE, 0x28, UP_CUT_ATTR_CUT_FIX);
  if ( cItemMgr::num_0(&ItemMgr, 0x3Bu) )
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  else
    CameraControl::Comeback(&CamCtrl, 0);
  SceExit();
}

//======================================================================
// R500_executeTrigger_39D100
// FO: 0x0039C500 | RVA: 0x0039D100 | VA: 0x0079D100 | address: VERIFIED
// 1.1.0 FO: 0x0039D620 | RVA: 0x0039E220 | VA: 0x0079E220 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R500Init
//======================================================================
void R500_executeTrigger_39D100()
{
  SceAtExecute(0x20u);
  SceExit();
}

//======================================================================
// R500_bindEnemyWraps_39D120
// FO: 0x0039C520 | RVA: 0x0039D120 | VA: 0x0079D120 | address: VERIFIED
// 1.1.0 FO: 0x0039D640 | RVA: 0x0039E240 | VA: 0x0079E240 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R500Init
//======================================================================
void __cdecl R500_bindEnemyWraps_39D120()
{
  SceSleep(1u);
  cEmWrap::setPtr(&g_R500_work->emWrap_14[6], 0x14, 0xFFFFFFFF, 1);
  cEmWrap::setPtr(&g_R500_work->emWrap_14[7], 0x15, 0xFFFFFFFF, 1);
  cEmWrap::setPtr(&g_R500_work->emWrap_14[8], 0x16, 0xFFFFFFFF, 1);
  cEmWrap::setPtr(&g_R500_work->emWrap_14[9], 0x17, 0xFFFFFFFF, 1);
  cEmWrap::setPtr(&g_R500_work->emWrap_14[0xA], 0x18, 0xFFFFFFFF, 1);
  cEmWrap::setPtr(&g_R500_work->emWrap_14[0xC], 0x1D, 0xFFFFFFFF, 1);
  cEmWrap::setPtr(&g_R500_work->emWrap_14[0x38], 0x4B, 0xFFFFFFFF, 1);
  SceExit();
}

//======================================================================
// R500_showMessage_39D1F0
// FO: 0x0039C5F0 | RVA: 0x0039D1F0 | VA: 0x0079D1F0 | address: VERIFIED
// 1.1.0 FO: 0x0039D710 | RVA: 0x0039E310 | VA: 0x0079E310 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R500Init
//======================================================================
void R500_showMessage_39D1F0()
{
  SceMesSet(4u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceExit();
}

//======================================================================
// R500_trapFlagLoop_39D230
// FO: 0x0039C630 | RVA: 0x0039D230 | VA: 0x0079D230 | address: VERIFIED
// 1.1.0 FO: 0x0039D750 | RVA: 0x0039E350 | VA: 0x0079E350 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R500_AmbientSoundLoop
//======================================================================
char __usercall R500_trapFlagLoop_39D230@<al>(_DWORD *a1@<esi>)
{
  DWORD v1; // eax
  int v2; // edx
  int v3; // eax
  int v5; // edx
  int v6; // eax
  int v7; // edx
  int v8; // eax
  int v9; // edx
  int v10; // eax
  int v11; // edx
  int v12; // eax
  int v13; // edx
  int v14; // eax
  int v15; // edx
  int v16; // eax

  v1 = pG->Flags_ROOM_0_174[2];
  if ( (v1 & 0x2000000) != 0 )
  {
    v2 = dword_81E46C;
    v3 = dword_81E470;
    *a1 = dword_81E468;
    a1[1] = v2;
    a1[2] = v3;
    return 1;
  }
  else if ( (v1 & 0x1000000) != 0 )
  {
    v5 = dword_81E478;
    v6 = dword_81E47C;
    *a1 = dword_81E474;
    a1[1] = v5;
    a1[2] = v6;
    return 1;
  }
  else if ( (v1 & 0x800000) != 0 )
  {
    v7 = dword_81E484;
    v8 = dword_81E488;
    *a1 = dword_81E480;
    a1[1] = v7;
    a1[2] = v8;
    return 1;
  }
  else if ( (v1 & 0x400000) != 0 )
  {
    v9 = dword_81E490;
    v10 = dword_81E494;
    *a1 = dword_81E48C;
    a1[1] = v9;
    a1[2] = v10;
    return 1;
  }
  else if ( (v1 & 0x200000) != 0 )
  {
    v11 = dword_81E49C;
    v12 = dword_81E4A0;
    *a1 = dword_81E498;
    a1[1] = v11;
    a1[2] = v12;
    return 1;
  }
  else if ( Flags_ROOM_CheckBit(0x4Bu) )
  {
    v13 = dword_81E4A8;
    v14 = dword_81E4AC;
    *a1 = dword_81E4A4;
    a1[1] = v13;
    a1[2] = v14;
    return 1;
  }
  else if ( Flags_ROOM_CheckBit(0x4Cu) )
  {
    v15 = dword_81E4B4;
    v16 = dword_81E4B8;
    *a1 = dword_81E4B0;
    a1[1] = v15;
    a1[2] = v16;
    return 1;
  }
  else
  {
    return 0;
  }
}
// 81E468: using guessed type int dword_81E468;
// 81E46C: using guessed type int dword_81E46C;
// 81E470: using guessed type int dword_81E470;
// 81E474: using guessed type int dword_81E474;
// 81E478: using guessed type int dword_81E478;
// 81E47C: using guessed type int dword_81E47C;
// 81E480: using guessed type int dword_81E480;
// 81E484: using guessed type int dword_81E484;
// 81E488: using guessed type int dword_81E488;
// 81E48C: using guessed type int dword_81E48C;
// 81E490: using guessed type int dword_81E490;
// 81E494: using guessed type int dword_81E494;
// 81E498: using guessed type int dword_81E498;
// 81E49C: using guessed type int dword_81E49C;
// 81E4A0: using guessed type int dword_81E4A0;
// 81E4A4: using guessed type int dword_81E4A4;
// 81E4A8: using guessed type int dword_81E4A8;
// 81E4AC: using guessed type int dword_81E4AC;
// 81E4B0: using guessed type int dword_81E4B0;
// 81E4B4: using guessed type int dword_81E4B4;
// 81E4B8: using guessed type int dword_81E4B8;

//======================================================================
// R500_AmbientSoundLoop
// FO: 0x0039C790 | RVA: 0x0039D390 | VA: 0x0079D390 | address: VERIFIED
// 1.1.0 FO: 0x0039D8B0 | RVA: 0x0039E4B0 | VA: 0x0079E4B0 | code: same
// address taken by: R500_execTask_39E690
//======================================================================
void __cdecl __noreturn R500_AmbientSoundLoop()
{
  int v0; // ebx
  uint8_t v1; // al
  int i; // ecx
  int v3; // esi
  uint32_t v4; // edi
  int j; // edi
  uint8_t v6; // al
  int v7; // esi
  uint32_t v8; // edi
  Vec soundPosition; // [esp+Ch] [ebp-10h] BYREF

  v0 = 0;
  v1 = Rnd();
  for ( i = 0x64; ; i = 0x50 )
  {
    SceSleep(v1 % i + 0xA);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    {
      v3 = Rnd() % 3;
      v4 = Rnd() % 0xA + 5;
      if ( v3 == 1 && GetPositionByRoomFlags(&soundPosition) == 1 )
      {
        v0 = 1;
        SndCall(6u, 8u, &soundPosition, 0, 0, 0);
        SceSleep(v4);
      }
    }
    for ( j = Rnd() & 3; j; --j )
    {
      if ( !g_R500_work->objSmdPtr_10 && GetPositionByRoomFlags(&soundPosition) == 1 )
        SndCall(6u, 0xAu, &soundPosition, 0, 0, 0);
      v6 = Rnd();
      SceSleep(v6 % 0xA + 5);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    {
      v7 = Rnd() % 3;
      v8 = Rnd() % 0xA + 5;
      if ( v7 == 1 && !v0 && GetPositionByRoomFlags(&soundPosition) == 1 )
      {
        SndCall(6u, 8u, &soundPosition, 0, 0, 0);
        SceSleep(v8);
      }
      v0 = 0;
    }
    v1 = Rnd();
  }
}

//======================================================================
// r500_setFlameBottle
// FO: 0x0039C990 | RVA: 0x0039D590 | VA: 0x0079D590 | address: VERIFIED
// 1.1.0 FO: 0x0039DAB0 | RVA: 0x0039E6B0 | VA: 0x0079E6B0 | code: same
// name: LIKELY (was R500_effects_39D590; identical copy in st1/r101.cpp)
// called by: R500_EnemyMonitorAndTrajectoryLoop
//======================================================================
void __usercall r500_setFlameBottle(Vec *a1@<ecx>, Vec *a2@<edi>)
{
  SCE_AT_DATA *v3; // eax
  cObj01 *v4; // esi
  Vec spd; // [esp+14h] [ebp-1Ch] BYREF
  Vec ang; // [esp+20h] [ebp-10h] BYREF

  v3 = SceAtPtr(0x15u);
  AreaGetInsidePos(a2, &v3->HitData_4);
  CalcParabolaVector(&spd, a1, a2, 2000.0);
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v4 = SetObj01(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
         (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]),
         a1,
         &ang,
         &spd,
         20.0,
         50.0,
         0xD2,
         5u);
  Obj01SetEst(v4, 1u, 0x12u, 2u, 1u, 0x11u, 0, 0x14u, 0, 0);
  EstSet_0(v4, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NONE, 0, v4, 0);
}

//======================================================================
// R500_EnemyMonitorAndTrajectoryLoop
// FO: 0x0039CAA0 | RVA: 0x0039D6A0 | VA: 0x0079D6A0 | address: VERIFIED
// 1.1.0 FO: 0x0039DBC0 | RVA: 0x0039E7C0 | VA: 0x0079E7C0 | code: same
// address taken by: R500Init
//======================================================================
void __cdecl __noreturn R500_EnemyMonitorAndTrajectoryLoop()
{
  char v0; // bl
  float v1; // [esp+4h] [ebp-20h]
  Vec startPos; // [esp+8h] [ebp-1Ch] BYREF
  Vec targetPos; // [esp+14h] [ebp-10h] BYREF

  v1 = 0.0;
  v0 = 0;
  while ( 1 )
  {
    if ( !SceCountEmAlive(0x10, 0x20) )
      goto LABEL_10;
    if ( SceAtHitCheck(0x18u) )
    {
      v1 = pG->deltaTime_70 + v1;
      if ( v1 < 600.0 )
      {
LABEL_10:
        SceSleep(1u);
      }
      else if ( (int)v1 % 0x96 || v0 )
      {
        v0 = 0;
        SceSleep(1u);
      }
      else
      {
        startPos.x = 15307.0;
        v0 = 1;
        startPos.y = 2800.0;
        startPos.z = -1931.0;
        targetPos.x = 17394.0;
        targetPos.y = 10800.0;
        targetPos.z = -4968.0;
        SetParabolicTrajectoryObject(&startPos, &targetPos);
        SceSleep(1u);
      }
    }
    else
    {
      v1 = 0.0;
      SceSleep(1u);
    }
  }
}

//======================================================================
// R500_EndCutscene
// FO: 0x0039CBF0 | RVA: 0x0039D7F0 | VA: 0x0079D7F0 | address: VERIFIED
// 1.1.0 FO: 0x0039DD10 | RVA: 0x0039E910 | VA: 0x0079E910 | code: same
// called by: R500_StartCutsceneSequence, noxref_39F730
//======================================================================
// R500房间过场动画结束清理函数
void R500_EndCutscene()
{
  cEm *R500_enemyPtr; // eax
  cModel *R500_itemModel; // eax

  R500_enemyPtr = GetEmPtrFromList(0x4Eu);
  if ( R500_enemyPtr )
    R500_enemyPtr->setNoSuspend(R500_enemyPtr, 0);
  R500_itemModel = SceAtItemModelPtr(0x94u);
  if ( R500_itemModel )
  {
    R500_itemModel->setNoSuspend(R500_itemModel, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R500_work->espCoreKind_394, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R500_work->espCoreKind_394, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R500_work->espCoreKind_394, 0);
  }
  SceAtSetEnable(0x1Cu, 1);
  SceEventEnd(0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceExit();
}

//======================================================================
// Evt_R600S03_Func
// FO: 0x0039CCC0 | RVA: 0x0039D8C0 | VA: 0x0079D8C0 | address: VERIFIED
// 1.1.0 FO: 0x0039DDE0 | RVA: 0x0039E9E0 | VA: 0x0079E9E0 | code: same
// address taken by: R500Init
//======================================================================
void __cdecl Evt_R600S03_Func(Event *pEvent)
{
  if ( pEvent->FuncType_F0 == 2 )
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
}

//======================================================================
// Evt_R600S10_Func
// FO: 0x0039CD10 | RVA: 0x0039D910 | VA: 0x0079D910 | address: VERIFIED
// 1.1.0 FO: 0x0039DE30 | RVA: 0x0039EA30 | VA: 0x0079EA30 | code: same
// address taken by: R500Init
//======================================================================
void __cdecl Evt_R600S10_Func(Event *pEvent)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( pEvent->FuncType_F0 == 3 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  }
}

//======================================================================
// R500_DestroyAllEnemies
// FO: 0x0039CD50 | RVA: 0x0039D950 | VA: 0x0079D950 | address: VERIFIED
// 1.1.0 FO: 0x0039DE70 | RVA: 0x0039EA70 | VA: 0x0079EA70 | code: same
// called by: R500_InitializeCutsceneSequence
//======================================================================
char R500_DestroyAllEnemies()
{
  int enemyIndex; // esi
  char isAliveResult; // al
  cEm *enemyPtr; // eax
  R500_WORK_mb *R500_workPtr; // ecx

  for ( enemyIndex = 0; enemyIndex < 0x44; ++enemyIndex )
  {
    isAliveResult = cEmWrap::isAlive(&g_R500_work->emWrap_14[enemyIndex]);
    if ( isAliveResult )
    {
      enemyPtr = cEmWrap::getPtr(&g_R500_work->emWrap_14[enemyIndex]);
      R500_workPtr = g_R500_work;
      pG->Em_list_5410[enemyPtr->emListIndex_3A0].be_flag_0 &= ~2u;
      isAliveResult = cEmWrap::destroy(&R500_workPtr->emWrap_14[enemyIndex]);
    }
  }
  return isAliveResult;
}

//======================================================================
// R500Main
// FO: 0x0039CDE0 | RVA: 0x0039D9E0 | VA: 0x0079D9E0 | address: VERIFIED
// 1.1.0 FO: 0x0039DF00 | RVA: 0x0039EB00 | VA: 0x0079EB00 | code: same
// address taken by: prologSt5
//======================================================================
// R500区域主循环 - 管理敌人生成和清理
void callcnv_33 R500Main()
{
  GLOBAL_WK *pGlobal; // edx
  R500_WORK_mb *pR500Work; // ecx
  uint32_t maxEmCount; // esi
  uint32_t cooldownTimer; // eax
  DWORD roomFlags; // eax

  pGlobal = pG;
  pR500Work = g_R500_work;
  if ( (pG->Flags_ROOM_0_174[0] & 0x400000) != 0 && g_R500_work->field_348 < 10800.0 )
  {
    g_R500_work->field_348 = pG->deltaTime_70 + g_R500_work->field_348;// 更新计时器，最大值10800.0
    pGlobal = pG;
  }
  if ( (pGlobal->Flags_ROOM_0_174[0] & 0x800000) != 0 )
  {                                             // 计数器达到300时执行清理
    if ( ++*(_DWORD *)pR500Work->unk_344 > 300u )
    {
      *(_DWORD *)pR500Work->unk_344 = 1;
      R500_cleanupResetableEmWraps();           // 清理可重置的EmWrap对象
      pR500Work = g_R500_work;
    }
    maxEmCount = pR500Work->field_384;
    if ( SceCountEmAlive(0x10, 0x20) <= maxEmCount )// 检查当前存活敌人数量是否低于限制
    {
      if ( !maxEmCount )
      {
        cooldownTimer = g_R500_work->field_388;
        if ( cooldownTimer )
        {
          g_R500_work->field_388 = cooldownTimer - 1;
          return;
        }
        g_R500_work->field_388 = 0x96;          // 重置生成冷却时间为150帧
      }
      roomFlags = pG->Flags_ROOM_0_174[2];
      if ( (roomFlags & 0x2000000) != 0 )
      {
        R500_SpawnEm_19();                      // 生成敌人类型19
      }
      else if ( (roomFlags & 0x1000000) != 0 )
      {
        R500_SpawnEm_22();                      // 生成敌人类型22
      }
      else if ( (roomFlags & 0x800000) != 0 )
      {
        R500_SpawnEm_26();                      // 生成敌人类型26
      }
      else if ( Flags_ROOM_CheckBit(0x49u) )
      {
        R500_SpawnEm_2B();                      // 检查房间标志位0x49后生成敌人类型2B
      }
      else if ( Flags_ROOM_CheckBit(0x4Au) )
      {
        R500_SpawnEm_36();
      }
      else if ( Flags_ROOM_CheckBit(0x4Bu) )
      {
        R500_SpawnEm_3A();
      }
      else if ( Flags_ROOM_CheckBit(0x4Cu) )
      {
        R500_SpawnEm_47();
      }
    }
  }
}

//======================================================================
// R500_initModel
// FO: 0x0039CF70 | RVA: 0x0039DB70 | VA: 0x0079DB70 | address: VERIFIED
// 1.1.0 FO: 0x0039E090 | RVA: 0x0039EC90 | VA: 0x0079EC90 | code: same
// address taken by: R500_InitializeCutsceneSequence
//======================================================================
void R500_initModel()
{
  R500_initObjSmdModel();
  SceAtSetEnable(0x34u, 1);
  SceAtSetEnable(0x3Au, 1);
  SceAtSetEnable(0x43u, 1);
  SceAtSetEnable(0x38u, 0);
  SceAtSetEnable(0x39u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    SceAtSetEnable(0x37u, 1);
  SceExit();
}

//======================================================================
// R500_enableTrigger36_39DBF0
// FO: 0x0039CFF0 | RVA: 0x0039DBF0 | VA: 0x0079DBF0 | address: VERIFIED
// 1.1.0 FO: 0x0039E110 | RVA: 0x0039ED10 | VA: 0x0079ED10 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R500Init
//======================================================================
void R500_enableTrigger36_39DBF0()
{
  R500_initObjSmdModel();
  SceAtSetEnable(0x36u, 1);
  SceExit();
}

//======================================================================
// R500_initModel1
// FO: 0x0039D010 | RVA: 0x0039DC10 | VA: 0x0079DC10 | address: VERIFIED
// 1.1.0 FO: 0x0039E130 | RVA: 0x0039ED30 | VA: 0x0079ED30 | code: same
// address taken by: R500_InitializeCutsceneSequence
//======================================================================
void R500_initModel1()
{
  R500_initObjSmdModel();
  SceAtSetEnable(0x34u, 0);
  SceAtSetEnable(0x3Au, 0);
  SceAtSetEnable(0x43u, 0);
  SceAtSetEnable(0x38u, 1);
  SceAtSetEnable(0x39u, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
    SceAtSetEnable(0x28u, 1);
  SceExit();
}

//======================================================================
// R500_SceInit
// FO: 0x0039D090 | RVA: 0x0039DC90 | VA: 0x0079DC90 | address: VERIFIED
// 1.1.0 FO: 0x0039E1B0 | RVA: 0x0039EDB0 | VA: 0x0079EDB0 | code: same
// address taken by: R500Init
//======================================================================
void R500_SceInit()
{
  R500_initObjSmdModel();
  SceAtSetEnable(0x33u, 1);
  SceExit();
}

//======================================================================
// R500_enableTrigger32_39DCB0
// FO: 0x0039D0B0 | RVA: 0x0039DCB0 | VA: 0x0079DCB0 | address: VERIFIED
// 1.1.0 FO: 0x0039E1D0 | RVA: 0x0039EDD0 | VA: 0x0079EDD0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R500Init
//======================================================================
void R500_enableTrigger32_39DCB0()
{
  R500_initObjSmdModel();
  SceAtSetEnable(0x32u, 1);
  SceExit();
}

//======================================================================
// R500_SpawnEnemies
// FO: 0x0039D0D0 | RVA: 0x0039DCD0 | VA: 0x0079DCD0 | address: VERIFIED
// 1.1.0 FO: 0x0039E1F0 | RVA: 0x0039EDF0 | VA: 0x0079EDF0 | code: same
// called by: R500_InitializeCutscene, R500_InitializeCutscene_36, R500_SetupEnemiesAndModel, R500_SetupEnemiesAndModel33, R500_removeEnemies_39EA30
//======================================================================
// R500房间敌人生成控制函数
cEm *__cdecl R500_SpawnEnemies(int R500_eventId)
{
  cEm *R500_spawnedEnemy; // eax
  cEmWrap *R500_emWrap1; // ecx
  cEmWrap *R500_emWrap2; // ecx
  cEmWrap *v4; // ecx
  cEmWrap *v5; // ecx
  cEmWrap *v6; // ecx
  cEmWrap *v7; // ecx
  cEmWrap *v8; // ecx
  cEmWrap *v9; // ecx
  cEmWrap *v10; // ecx
  cEmWrap *emWrap_14; // ecx
  cEmWrap *v12; // ecx
  cEmWrap *v13; // ecx
  cEmWrap *v14; // ecx
  Vec R500_targetPosition; // [esp+0h] [ebp-10h] BYREF

  R500_spawnedEnemy = (cEm *)(R500_eventId - 0x28);
  switch ( R500_eventId )
  {
    case 40:
      R500_spawnedEnemy = (cEm *)SceCountEmAlive(0x10, 0x20);// 事件'('(40): 生成敌人组合3
      if ( (unsigned int)R500_spawnedEnemy < 9 )
      {
        R500_spawnedEnemy = EmSetEvent(&pG->Em_list_5410[0x51]);
        if ( R500_spawnedEnemy )
        {
          v13 = &g_R500_work->emWrap_14[0x3B];
          R500_spawnedEnemy->emListIndex_3A0 = 0x51;
          cEmWrap::setPtr_0(v13, R500_spawnedEnemy, 1);
          R500_targetPosition.x = -1274.0;
          R500_targetPosition.y = 0.0;
          R500_targetPosition.z = -2943.0;
          cEmWrap::setGoto(&g_R500_work->emWrap_14[0x3B], &R500_targetPosition, 0xD);
          SceExec(0x14u, R500_emWrapFindPlayer, (void *)0x3B, 0, SCE_PRIO_2, 0);
          R500_spawnedEnemy = (cEm *)SceCountEmAlive(0x10, 0x20);
          if ( (unsigned int)R500_spawnedEnemy < 7 )
          {
            R500_spawnedEnemy = EmSetEvent(&pG->Em_list_5410[0x52]);
            if ( R500_spawnedEnemy )
            {
              v14 = &g_R500_work->emWrap_14[0x3C];
              R500_spawnedEnemy->emListIndex_3A0 = 0x52;
              cEmWrap::setPtr_0(v14, R500_spawnedEnemy, 1);
              R500_targetPosition.x = -1274.0;
              R500_targetPosition.y = 0.0;
              R500_targetPosition.z = -2943.0;
              cEmWrap::setGoto(&g_R500_work->emWrap_14[0x3C], &R500_targetPosition, 0xD);
              R500_spawnedEnemy = (cEm *)SceExec(0x14u, R500_emWrapFindPlayer, (void *)0x3C, 0, SCE_PRIO_2, 0);
            }
          }
        }
      }
      break;
    case 41:
      R500_spawnedEnemy = (cEm *)SceCountEmAlive(0x10, 0x20);
      if ( (unsigned int)R500_spawnedEnemy < 9 )
      {
        R500_spawnedEnemy = EmSetEvent(&pG->Em_list_5410[0x67]);
        if ( R500_spawnedEnemy )
        {
          v5 = &g_R500_work->emWrap_14[0x41];
          R500_spawnedEnemy->emListIndex_3A0 = 0x67;
          cEmWrap::setPtr_0(v5, R500_spawnedEnemy, 1);
          R500_targetPosition.x = -1528.0;
          R500_targetPosition.y = 0.0;
          R500_targetPosition.z = -12730.0;
          cEmWrap::setGoto(&g_R500_work->emWrap_14[0x41], &R500_targetPosition, 0xD);
          SceExec(0x14u, R500_emWrapFindPlayer, (void *)0x41, 0, SCE_PRIO_2, 0);
          R500_spawnedEnemy = (cEm *)SceCountEmAlive(0x10, 0x20);
          if ( (unsigned int)R500_spawnedEnemy < 9 )
          {
            R500_spawnedEnemy = EmSetEvent(&pG->Em_list_5410[0x6A]);
            if ( R500_spawnedEnemy )
            {
              v6 = &g_R500_work->emWrap_14[0x42];
              R500_spawnedEnemy->emListIndex_3A0 = 0x6A;
              cEmWrap::setPtr_0(v6, R500_spawnedEnemy, 1);
              R500_targetPosition.x = -4971.0;
              R500_targetPosition.y = 0.0;
              R500_targetPosition.z = 4177.0;
              cEmWrap::setGoto(&g_R500_work->emWrap_14[0x42], &R500_targetPosition, 0xD);
              SceExec(0x14u, R500_emWrapFindPlayer, (void *)0x42, 0, SCE_PRIO_2, 0);
              R500_spawnedEnemy = (cEm *)SceCountEmAlive(0x10, 0x20);
              if ( (unsigned int)R500_spawnedEnemy < 7 )
              {
                R500_spawnedEnemy = EmSetEvent(&pG->Em_list_5410[0x74]);
                if ( R500_spawnedEnemy )
                {
                  v7 = &g_R500_work->emWrap_14[0x43];
                  R500_spawnedEnemy->emListIndex_3A0 = 0x74;
                  cEmWrap::setPtr_0(v7, R500_spawnedEnemy, 1);
                  R500_targetPosition.x = -4971.0;
                  R500_targetPosition.y = 0.0;
                  R500_targetPosition.z = 4177.0;
                  cEmWrap::setGoto(&g_R500_work->emWrap_14[0x43], &R500_targetPosition, 0xD);
                  R500_spawnedEnemy = (cEm *)SceExec(0x14u, R500_emWrapFindPlayer, (void *)0x43, 0, SCE_PRIO_2, 0);
                }
              }
            }
          }
        }
      }
      break;
    case 42:
      R500_spawnedEnemy = (cEm *)SceCountEmAlive(0x10, 0x20);
      if ( (unsigned int)R500_spawnedEnemy < 9 )// 检查当前存活敌人数量是否少于9个
      {
        R500_spawnedEnemy = EmSetEvent(&pG->Em_list_5410[0x13]);
        if ( R500_spawnedEnemy )
        {
          R500_emWrap1 = &g_R500_work->emWrap_14[5];
          R500_spawnedEnemy->emListIndex_3A0 = 0x13;
          cEmWrap::setPtr_0(R500_emWrap1, R500_spawnedEnemy, 1);
          R500_targetPosition.x = 670.0;        // 设置敌人目标位置 (670, 0, 3868)
          R500_targetPosition.y = 0.0;
          R500_targetPosition.z = 3868.0;
          cEmWrap::setGoto(&g_R500_work->emWrap_14[5], &R500_targetPosition, 0xD);
          SceExec(0x14u, R500_emWrapFindPlayer, (void *)5, 0, SCE_PRIO_2, 0);// 执行敌人行为脚本sub_39D320
          R500_spawnedEnemy = (cEm *)SceCountEmAlive(0x10, 0x20);
          if ( (unsigned int)R500_spawnedEnemy < 9 )
          {
            R500_spawnedEnemy = EmSetEvent(&pG->Em_list_5410[0x11]);
            if ( R500_spawnedEnemy )
            {
              R500_emWrap2 = &g_R500_work->emWrap_14[3];
              R500_spawnedEnemy->emListIndex_3A0 = 0x11;
              cEmWrap::setPtr_0(R500_emWrap2, R500_spawnedEnemy, 1);
              R500_targetPosition.x = 6670.0;
              R500_targetPosition.y = 0.0;
              R500_targetPosition.z = 2025.0;
              cEmWrap::setGoto(&g_R500_work->emWrap_14[3], &R500_targetPosition, 0xD);
              SceExec(0x14u, R500_emWrapFindPlayer, (void *)3, 0, SCE_PRIO_2, 0);
              R500_spawnedEnemy = (cEm *)SceCountEmAlive(0x10, 0x20);
              if ( (unsigned int)R500_spawnedEnemy < 7 )
              {
                R500_spawnedEnemy = EmSetEvent(&pG->Em_list_5410[0x12]);
                if ( R500_spawnedEnemy )
                {
                  v4 = &g_R500_work->emWrap_14[4];
                  R500_spawnedEnemy->emListIndex_3A0 = 0x12;
                  cEmWrap::setPtr_0(v4, R500_spawnedEnemy, 1);
                  R500_targetPosition.x = 5057.0;
                  R500_targetPosition.y = 0.0;
                  R500_targetPosition.z = 738.0;
                  cEmWrap::setGoto(&g_R500_work->emWrap_14[4], &R500_targetPosition, 0xD);
                  R500_spawnedEnemy = (cEm *)SceExec(0x14u, R500_emWrapFindPlayer, (void *)4, 0, SCE_PRIO_2, 0);
                }
              }
            }
          }
        }
      }
      break;
    case 53:
      R500_spawnedEnemy = (cEm *)SceCountEmAlive(0x10, 0x20);// 事件'5'(53): 生成敌人组合4
      if ( (unsigned int)R500_spawnedEnemy < 9 )
      {
        R500_spawnedEnemy = EmSetEvent(&pG->Em_list_5410[0x10]);
        if ( R500_spawnedEnemy )
        {
          v10 = &g_R500_work->emWrap_14[2];
          R500_spawnedEnemy->emListIndex_3A0 = 0x10;
          cEmWrap::setPtr_0(v10, R500_spawnedEnemy, 1);
          R500_targetPosition.x = -12743.0;
          R500_targetPosition.y = 0.0;
          R500_targetPosition.z = -5781.0;
          cEmWrap::setGoto(&g_R500_work->emWrap_14[2], &R500_targetPosition, 0xD);
          SceExec(0x14u, R500_emWrapFindPlayer, (void *)2, 0, SCE_PRIO_2, 0);
          R500_spawnedEnemy = (cEm *)SceCountEmAlive(0x10, 0x20);
          if ( (unsigned int)R500_spawnedEnemy < 9 )
          {
            R500_spawnedEnemy = EmSetEvent(&pG->Em_list_5410[0xE]);
            if ( R500_spawnedEnemy )
            {
              emWrap_14 = g_R500_work->emWrap_14;
              R500_spawnedEnemy->emListIndex_3A0 = 0xE;
              cEmWrap::setPtr_0(emWrap_14, R500_spawnedEnemy, 1);
              R500_targetPosition.x = -11696.0;
              R500_targetPosition.y = 0.0;
              R500_targetPosition.z = 2453.0;
              cEmWrap::setGoto(g_R500_work->emWrap_14, &R500_targetPosition, 0xD);
              SceExec(0x14u, R500_emWrapFindPlayer, 0, 0, SCE_PRIO_2, 0);
              R500_spawnedEnemy = (cEm *)SceCountEmAlive(0x10, 0x20);
              if ( (unsigned int)R500_spawnedEnemy < 7 )
              {
                R500_spawnedEnemy = EmSetEvent(&pG->Em_list_5410[0xF]);
                if ( R500_spawnedEnemy )
                {
                  v12 = &g_R500_work->emWrap_14[1];
                  R500_spawnedEnemy->emListIndex_3A0 = 0xF;
                  cEmWrap::setPtr_0(v12, R500_spawnedEnemy, 1);
                  R500_targetPosition.x = -11696.0;
                  R500_targetPosition.y = 0.0;
                  R500_targetPosition.z = 2453.0;
                  cEmWrap::setGoto(&g_R500_work->emWrap_14[1], &R500_targetPosition, 0xD);
                  R500_spawnedEnemy = (cEm *)SceExec(0x14u, R500_emWrapFindPlayer, (void *)1, 0, SCE_PRIO_2, 0);
                }
              }
            }
          }
        }
      }
      break;
    case 55:
      R500_spawnedEnemy = (cEm *)SceCountEmAlive(0x10, 0x20);// 事件'7'(55): 生成敌人组合5
      if ( (unsigned int)R500_spawnedEnemy < 9 )
      {
        R500_spawnedEnemy = EmSetEvent(&pG->Em_list_5410[0x62]);
        if ( R500_spawnedEnemy )
        {
          v8 = &g_R500_work->emWrap_14[0x3F];
          R500_spawnedEnemy->emListIndex_3A0 = 0x62;
          cEmWrap::setPtr_0(v8, R500_spawnedEnemy, 1);
          R500_targetPosition.x = -6021.0;
          R500_targetPosition.y = 0.0;
          R500_targetPosition.z = 7963.0;
          cEmWrap::setGoto(&g_R500_work->emWrap_14[0x3F], &R500_targetPosition, 0xD);
          SceExec(0x14u, R500_emWrapFindPlayer, (void *)0x3F, 0, SCE_PRIO_2, 0);
          R500_spawnedEnemy = (cEm *)SceCountEmAlive(0x10, 0x20);
          if ( (unsigned int)R500_spawnedEnemy < 7 )
          {
            R500_spawnedEnemy = EmSetEvent(&pG->Em_list_5410[0x63]);
            if ( R500_spawnedEnemy )
            {
              v9 = &g_R500_work->emWrap_14[0x40];
              R500_spawnedEnemy->emListIndex_3A0 = 0x63;
              cEmWrap::setPtr_0(v9, R500_spawnedEnemy, 1);
              R500_targetPosition.x = -6021.0;
              R500_targetPosition.y = 0.0;
              R500_targetPosition.z = 7963.0;
              cEmWrap::setGoto(&g_R500_work->emWrap_14[0x40], &R500_targetPosition, 0xD);
              R500_spawnedEnemy = (cEm *)SceExec(0x14u, R500_emWrapFindPlayer, (void *)0x40, 0, SCE_PRIO_2, 0);
            }
          }
        }
      }
      break;
    default:
      return R500_spawnedEnemy;
  }
  return R500_spawnedEnemy;
}

//======================================================================
// noxref_39F730
// FO: 0x0039DA10 | RVA: 0x0039E610 | VA: 0x0079E610 | address: VERIFIED
// 1.1.0 FO: 0x0039EB30 | RVA: 0x0039F730 | VA: 0x0079F730 | code: same
// called by: nobody found
//======================================================================
SCE_TASK *__cdecl noxref_39F730(unsigned __int16 *mot)
{
  R500_WORK_mb *v1; // ecx

  v1 = g_R500_work;
  if ( !g_R500_work->objSmdPtr_10 )
  {
    SceExit();
    v1 = g_R500_work;
  }
  v1->objSmdPtr_10->be_flag_4 |= 2u;
  cModel::motionSet(v1->objSmdPtr_10, mot, 0, 0, (MOTION_FLAGS_mb)1u, 0);
  return SceExec(0x14u, R500_SmdClear, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// R500_execTask_39E690
// FO: 0x0039DA90 | RVA: 0x0039E690 | VA: 0x0079E690 | address: VERIFIED
// 1.1.0 FO: 0x0039EBB0 | RVA: 0x0039F7B0 | VA: 0x0079F7B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R500EventS10_mb
//======================================================================
void __cdecl R500_execTask_39E690()
{
  uint16_t *v0; // esi
  R500_WORK_mb *v1; // ecx

  R500_initObjSmdModel();
  v0 = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3B]);
  v1 = g_R500_work;
  if ( !g_R500_work->objSmdPtr_10 )
  {
    SceExit();
    v1 = g_R500_work;
  }
  v1->objSmdPtr_10->be_flag_4 |= 2u;
  cModel::motionSet(v1->objSmdPtr_10, v0, 0, 0, (MOTION_FLAGS_mb)1u, 0);
  SceExec(0x14u, R500_SmdClear, 0, 0, SCE_PRIO_2, 0);
  SceSleep(0x50u);
  SceExec(0x14u, R500_AmbientSoundLoop, 0, 0, SCE_PRIO_2, 0);
  SceExit();
}

//======================================================================
// R500_InitializeCutscene
// FO: 0x0039DB30 | RVA: 0x0039E730 | VA: 0x0079E730 | address: VERIFIED
// 1.1.0 FO: 0x0039EC50 | RVA: 0x0039F850 | VA: 0x0079F850 | code: same
// address taken by: R500_InitializeCutsceneSequence
//======================================================================
// R500房间过场动画初始化函数
void R500_InitializeCutscene()
{
  uint16_t *R500_motionData; // esi
  R500_WORK_mb *R500_workPtr; // ecx
  ROOM_SAVE_DATA *R500_roomSave; // eax

  R500_motionData = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x35]);
  R500_workPtr = g_R500_work;
  if ( !g_R500_work->objSmdPtr_10 )
  {
    SceExit();
    R500_workPtr = g_R500_work;
  }
  R500_workPtr->objSmdPtr_10->be_flag_4 |= 2u;
  cModel::motionSet(R500_workPtr->objSmdPtr_10, R500_motionData, 0, 0, (MOTION_FLAGS_mb)1u, 0);
  SceExec(0x14u, R500_SmdClear, 0, 0, SCE_PRIO_2, 0);
  EmFarDelete(4, 0x44, 1, g_R500_work->emWrap_14);
  R500_SpawnEnemies(0x28);
  SceAtSetEnable(0x34u, 0);                   // 禁用场景触发器0x34, 0x3A, 0x43
  SceAtSetEnable(0x3Au, 0);
  SceAtSetEnable(0x43u, 0);
  R500_roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);// 设置房间保存标志位0x4000000
  R500_roomSave->save_flg_4[0] |= 0x4000000u;
  SceExit();
}

//======================================================================
// R500_SetupEnemiesAndModel
// FO: 0x0039DC10 | RVA: 0x0039E810 | VA: 0x0079E810 | address: VERIFIED
// 1.1.0 FO: 0x0039ED30 | RVA: 0x0039F930 | VA: 0x0079F930 | code: same
// address taken by: R500Init
//======================================================================
void R500_SetupEnemiesAndModel()
{
  uint16_t *motionDataPtr; // esi
  R500_WORK_mb *R500_workPtr; // ecx

  motionDataPtr = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x37]);
  R500_workPtr = g_R500_work;
  if ( !g_R500_work->objSmdPtr_10 )
  {
    SceExit();
    R500_workPtr = g_R500_work;
  }
  R500_workPtr->objSmdPtr_10->be_flag_4 |= 2u;
  cModel::motionSet(R500_workPtr->objSmdPtr_10, motionDataPtr, 0, 0, (MOTION_FLAGS_mb)1u, 0);
  SceExec(0x14u, R500_SmdClear, 0, 0, SCE_PRIO_2, 0);
  EmFarDelete(4, 0x44, 1, g_R500_work->emWrap_14);
  R500_SpawnEnemies(0x35);
  SceExit();
}

//======================================================================
// R500_InitializeCutscene_36
// FO: 0x0039DCB0 | RVA: 0x0039E8B0 | VA: 0x0079E8B0 | address: VERIFIED
// 1.1.0 FO: 0x0039EDD0 | RVA: 0x0039F9D0 | VA: 0x0079F9D0 | code: same
// address taken by: R500_InitializeCutsceneSequence
//======================================================================
// R500房间过场动画初始化函数2 (使用动作数据0x36)
void R500_InitializeCutscene_36()
{
  uint16_t *R500_motionData2; // esi
  R500_WORK_mb *R500_workPtr2; // ecx
  ROOM_SAVE_DATA *R500_roomSave2; // eax

  R500_motionData2 = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x36]);
  R500_workPtr2 = g_R500_work;
  if ( !g_R500_work->objSmdPtr_10 )
  {
    SceExit();
    R500_workPtr2 = g_R500_work;
  }
  R500_workPtr2->objSmdPtr_10->be_flag_4 |= 2u;
  cModel::motionSet(R500_workPtr2->objSmdPtr_10, R500_motionData2, 0, 0, (MOTION_FLAGS_mb)1u, 0);
  SceExec(0x14u, R500_SmdClear, 0, 0, SCE_PRIO_2, 0);
  EmFarDelete(4, 0x44, 1, g_R500_work->emWrap_14);
  R500_SpawnEnemies(0x37);
  SceAtSetEnable(0x38u, 0);
  SceAtSetEnable(0x39u, 0);
  R500_roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);// 设置房间保存标志位0x2000000
  R500_roomSave2->save_flg_4[0] |= 0x2000000u;
  SceExit();
}

//======================================================================
// R500_SetupEnemiesAndModel33
// FO: 0x0039DD90 | RVA: 0x0039E990 | VA: 0x0079E990 | address: VERIFIED
// 1.1.0 FO: 0x0039EEB0 | RVA: 0x0039FAB0 | VA: 0x0079FAB0 | code: same
// address taken by: R500Init
//======================================================================
void R500_SetupEnemiesAndModel33()
{
  uint16_t *motionDataPtr; // esi
  R500_WORK_mb *R500_workPtr; // ecx

  motionDataPtr = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x33]);
  R500_workPtr = g_R500_work;
  if ( !g_R500_work->objSmdPtr_10 )
  {
    SceExit();
    R500_workPtr = g_R500_work;
  }
  R500_workPtr->objSmdPtr_10->be_flag_4 |= 2u;
  cModel::motionSet(R500_workPtr->objSmdPtr_10, motionDataPtr, 0, 0, (MOTION_FLAGS_mb)1u, 0);
  SceExec(0x14u, R500_SmdClear, 0, 0, SCE_PRIO_2, 0);
  EmFarDelete(4, 0x44, 1, g_R500_work->emWrap_14);
  R500_SpawnEnemies(0x29);
  SceExit();
}

//======================================================================
// R500_removeEnemies_39EA30
// FO: 0x0039DE30 | RVA: 0x0039EA30 | VA: 0x0079EA30 | address: VERIFIED
// 1.1.0 FO: 0x0039EF50 | RVA: 0x0039FB50 | VA: 0x0079FB50 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R500Init
//======================================================================
void R500_removeEnemies_39EA30()
{
  uint16_t *v0; // esi
  R500_WORK_mb *v1; // ecx

  v0 = (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x34]);
  v1 = g_R500_work;
  if ( !g_R500_work->objSmdPtr_10 )
  {
    SceExit();
    v1 = g_R500_work;
  }
  v1->objSmdPtr_10->be_flag_4 |= 2u;
  cModel::motionSet(v1->objSmdPtr_10, v0, 0, 0, (MOTION_FLAGS_mb)1u, 0);
  SceExec(0x14u, R500_SmdClear, 0, 0, SCE_PRIO_2, 0);
  EmFarDelete(4, 0x44, 1, g_R500_work->emWrap_14);
  R500_SpawnEnemies(0x2A);
  SceExit();
}

//======================================================================
// R500_StartCutsceneSequence
// FO: 0x0039DED0 | RVA: 0x0039EAD0 | VA: 0x0079EAD0 | address: VERIFIED
// 1.1.0 FO: 0x0039EFF0 | RVA: 0x0039FBF0 | VA: 0x0079FBF0 | code: same
// address taken by: R500_TimerHandler
//======================================================================
void __cdecl R500_StartCutsceneSequence()
{
  cEm *enemyPtr; // esi
  cModel *modelPtr; // esi
  uint8_t espCoreKind; // al

  while ( !SceCheckEventStart() )
    SceSleep(1u);
  SceAtSetEnable(0x94u, 1);
  enemyPtr = setEm(0x4Eu, 0xFFFFFFFF, 1, 1, 1);
  if ( enemyPtr )
  {
    enemyPtr->setNoSuspend(enemyPtr, 1);
    enemyPtr->Motion_1D8.Mot_flag_44 &= ~0x2000000u;
  }
  modelPtr = SceAtItemModelPtr(0x94u);
  if ( modelPtr )
  {
    modelPtr->setNoSuspend(modelPtr, 1);
    espCoreKind = EspPullCoreKind();
    g_R500_work->espCoreKind_394 = espCoreKind;
    EstSet_0(
      modelPtr,
      0xFFFFFFFF,
      0,
      0,
      0,
      0x2Du,
      ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO|ESP_CORE_FLAG_NO_SUSPEND,
      espCoreKind,
      0,
      0);
  }
  SceEventStart(1);
  SceSetEventCancel(1, R500_EndCutscene, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 0x1B);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R500_EndCutscene();
}

//======================================================================
// R500EventS10_mb
// FO: 0x0039E030 | RVA: 0x0039EC30 | VA: 0x0079EC30 | address: VERIFIED
// 1.1.0 FO: 0x0039F150 | RVA: 0x0039FD50 | VA: 0x0079FD50 | code: same
// address taken by: R500Init
//======================================================================
void __cdecl R500EventS10_mb()
{
  cEm *EmPtrFromList; // eax
  cEm *v1; // eax
  cEm *v2; // eax
  cEm *v3; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec pos; // [esp+Ch] [ebp-10h] BYREF

  SceEventStart(0);
  SceSleep(1u);
  if ( pG->game_cnt_4F9E )
  {
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    SubScreenOpen(SS_OPEN_SHOP, SS_ATTR_NULL);
    SceSleep(1u);
  }
  SceEventEnd(0);
  SceEventStart(0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r500s10.evd", 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r500s03.evd", 0, 0);
  SceEventEnd(0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceAtExecute(0xACu);
  EmPtrFromList = GetEmPtrFromList(0x14u);
  ((void (__thiscall *)(cEm *, void *, int))EmPtrFromList->__vftable[1].setNoItem)(EmPtrFromList, &unk_81E450, 0xC);
  v1 = GetEmPtrFromList(0x15u);
  ((void (__thiscall *)(cEm *, void *, int))v1->__vftable[1].setNoItem)(v1, &unk_81E45C, 0xC);
  v2 = GetEmPtrFromList(0x16u);
  v2->__vftable[1].matUpdate(v2);
  v3 = GetEmPtrFromList(0x17u);
  v3->__vftable[1].matUpdate(v3);
  SceExec(0x14u, R500_execTask_39E690, 0, 0, SCE_PRIO_2, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  pG->Flags_ROOM_0_174[0] |= 0x800000u;
  SceSleep(1u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SubScreenOpen(SS_OPEN_MAP, SS_ATTR_EVENT);
  SceSleep(1u);
  SndBgmTblSet(0x500u, 1u);
  SndRoomBgmStart(0, 0);
  while ( (pG->Flags_STATUS_0_501C[0] & STA_SSCRN_ENABLE) == 0 )
    SceSleep(1u);
  pos.x = -2880.0;
  pos.y = 1550.0;
  pos.z = 2810.0;
  SndCall(6u, 0x58u, &pos, 0, 0, 0);
  SndRoomStrStart(1u, 0, 1);
  pG->Flags_ROOM_0_174[0] |= 0x400000u;
  SceExit();
}

//======================================================================
// R500_TimerHandler
// FO: 0x0039E310 | RVA: 0x0039EF10 | VA: 0x0079EF10 | address: VERIFIED
// 1.1.0 FO: 0x0039F430 | RVA: 0x003A0030 | VA: 0x007A0030 | code: same
// address taken by: R500_InitializeCutsceneSequence
//======================================================================
// R500房间 - 处理定时器逻辑，根据条件设置不同的等待时间
void __cdecl R500_TimerHandler()
{
  double waitTime; // st7
  float currentTimer; // [esp+0h] [ebp-4h]

  if ( g_R500_work->field_348 >= 3630.0 )
    waitTime = 1.0 - pG->deltaTime_70 + 900.0;
  else
    waitTime = 1.0 - pG->deltaTime_70 + 1800.0;
  currentTimer = waitTime;
  while ( currentTimer > 0.0 )
  {
    currentTimer = currentTimer - pG->deltaTime_70;
    if ( g_R500_work->field_390 >= 6 )
      break;
    SceSleep(1u);
  }
  SceExec(0x14u, R500_StartCutsceneSequence, 0, 0, SCE_PRIO_2, 0);
  SceExit();
}

//======================================================================
// R500_InitializeCutsceneSequence
// FO: 0x0039E3E0 | RVA: 0x0039EFE0 | VA: 0x0079EFE0 | address: VERIFIED
// 1.1.0 FO: 0x0039F500 | RVA: 0x003A0100 | VA: 0x007A0100 | code: same
// address taken by: R500Init
//======================================================================
void R500_InitializeCutsceneSequence()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec *angleVector; // esi
  cModel *currentModel; // edi
  cObjLadder *v3; // ecx
  cObjLadder *v4; // ecx
  cPlayer *v5; // edi
  float *v6; // esi
  cEmWindow *ppEm[3]; // [esp+0h] [ebp-10h] BYREF
  cModel *rackModel; // [esp+Ch] [ebp-4h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    SceExit();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  SceAtSetEnable(0x2Cu, 0);
  SceAtSetEnable(0x2Du, 0);
  SceAtSetEnable(0x2Eu, 0);
  SceAtSetEnable(0x2Fu, 0);
  SceAtSetEnable(0x30u, 0);
  SceAtSetEnable(0x31u, 0);
  SceAtSetEnable(0x44u, 0);
  SceAtSetEnable(0x45u, 0);
  SceAtSetEnable(0x46u, 0);
  SceAtSetEnable(0x8Au, 0);
  g_R500_work->field_384 = 1;
  pG->Flags_ROOM_0_174[0] &= ~0x800000u;
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  if ( getRoomEtcRack(0xFu, (cEmRack **)&rackModel, 1) )
  {
    rackModel->setNoSuspend(rackModel, 0);
    rackModel->pos_94.x = 7201.0;               // Setting model position at 0x94 offset (pos_94.x)
    rackModel->pos_94.z = -7280.0;              // Setting model position at 0x94 offset (pos_94.z)
    angleVector = &rackModel->ang_A0;           // Getting angle vector at 0xA0 offset (ang_A0)
    currentModel = rackModel;
    cModel::setPos(rackModel, &rackModel->pos_94);
    cModel::setAng(currentModel, angleVector);
    LODWORD(rackModel[1].scale_AC.x) &= ~0x80000000;
  }
  R500_DestroyAllEnemies();
  SceSleep(2u);
  pG->Rtp_4F2C = (RTP *)((char *)pG->pRoom_40 + pG->pRoom_40[0x3A]);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  cSofdec::Initialize(&Sofdec, "movie/r500_ev.sfd", 0);
  SceSleep(1u);
  ppEm[1] = (cEmWindow *)0xFF000000;
  ppEm[2] = 0;
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 4u, 0, 0x80000000);
  cEmWrap::setEm(&g_R500_work->emWrap_14[0x30], 0x3Du, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R500_work->emWrap_14[0x31], 0x3Fu, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R500_work->emWrap_14[0x32], 0x40u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R500_work->emWrap_14[0x33], 0x41u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R500_work->emWrap_14[0x34], 0x42u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R500_work->emWrap_14[0x35], 0x43u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R500_work->emWrap_14[0x36], 0x45u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R500_work->emWrap_14[0x37], 0x46u, 0xFFFFFFFF, 1, 1, 1);
  if ( getRoomEtcWindow(0, ppEm, 1) )
    cEmWindow::SetBreakModel(ppEm[0]);
  if ( g_R500_work->objLadder_0[0] )
    cObjLadder::setOn(g_R500_work->objLadder_0[0]);
  v3 = g_R500_work->objLadder_0[1];
  if ( v3 )
    cObjLadder::setOn(v3);
  v4 = g_R500_work->objLadder_0[2];
  if ( v4 )
    cObjLadder::setOn(v4);
  g_R500_work->field_38C = 1;
  v5 = pPL;
  v6 = pPL->l_mat_3C[0];
  RotMatrix(pPL->l_mat_3C, &pPL->ang_A0);
  TransMatrix((float (*)[4])v6, &v5->pos_94);
  ScaleMatrix((float (*)[4])v6, &v5->scale_AC);
  PSMTXCopy((const float (*)[4])v6, v5->mat_C);
  CameraQuasiFPS::setPlayerLocation(&CamCtrl.m_QuasiFPS_278, pPL->mat_C, pPL->pFloor_norm_128);
  CameraControl::roomInit(&CamCtrl);
  SceEventEnd(0);
  SceExec(0x14u, R500_DelayedSceneExit, 0, 0, SCE_PRIO_2, 0);
  SceAtDataSet_exec(0x28u, SCE_LEVEL_ANY, 0, R500_initModel, 0, 1u);
  SceAtDataSet_exec(0x34u, SCE_LEVEL_ANY, 0, R500_InitializeCutscene, 0, 1u);
  SceAtDataSet_exec(0x3Au, SCE_LEVEL_ANY, 0, R500_DestoryObjSmd, 0, 1u);
  SceAtDataSet_exec(0x43u, SCE_LEVEL_ANY, 0, R500_DestoryObjSmd, 0, 1u);
  SceAtSetEnable(0x34u, 0);
  SceAtSetEnable(0x3Au, 0);
  SceAtSetEnable(0x43u, 0);
  SceAtDataSet_exec(0x37u, SCE_LEVEL_ANY, 0, R500_initModel1, 0, 1u);
  SceAtDataSet_exec(0x38u, SCE_LEVEL_ANY, 0, R500_InitializeCutscene_36, 0, 1u);
  SceAtDataSet_exec(0x39u, SCE_LEVEL_ANY, 0, R500_InitializeCutscene_36, 0, 1u);
  SceAtSetEnable(0x38u, 0);
  SceAtSetEnable(0x39u, 0);
  SceAtSetEnable(0x29u, 1);
  SceAtSetEnable(0x2Au, 1);
  SceAtSetEnable(0x35u, 1);
  R500_InitWorkStruct();
  SceExec(0x14u, R500_TimerHandler, 0, 0, SCE_PRIO_2, 0);
  pG->Flags_ROOM_0_174[0] |= 0x800000u;
  SceExit();
}

//======================================================================
// R500Init
// FO: 0x0039E950 | RVA: 0x0039F550 | VA: 0x0079F550 | address: VERIFIED
// 1.1.0 FO: 0x0039FA70 | RVA: 0x003A0670 | VA: 0x007A0670 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R500Init()
{
  cEm *v0; // eax
  R500_WORK_mb *v1; // eax
  cEmRack *ppEm; // [esp+14h] [ebp-2Ch] BYREF
  Vec v3; // [esp+18h] [ebp-28h] BYREF
  Vec pos; // [esp+24h] [ebp-1Ch] BYREF
  Vec ang; // [esp+30h] [ebp-10h] BYREF

  g_R500_work = (R500_WORK_mb *)mem_calloc(0x398u, 0, 0, 1, 0xDu);
  SceExec(0x14u, R500_SetupEnemyWrappers, 0, 0, SCE_PRIO_2, 0);
  pos.x = -2880.0;
  pos.y = 50.0;
  pos.z = 2810.0;
  ang.x = 0.0;
  ang.y = -1.5707964;
  ang.z = 0.0;
  v0 = (cEm *)SetObj00(
                (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
                (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
                &pos,
                &ang);
  g_R500_work->obj00Ptr_C = v0;
  v0->setNoSuspend(v0, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SceAtDataSet_exec(0x20u, SCE_LEVEL_ANY, 0, ExecuteSceneAction0x20, 0, 1u);
  if ( getRoomEtcDoor(0xBu, (cEmDoor **)&ppEm, 1) )
    cEmDoor::setLock(
      (cEmDoor *)ppEm,
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1E]),
      (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
      0,
      0);
  if ( getRoomEtcRack(0xDu, &ppEm, 1) )
    cEmRack::setRange(ppEm, 0.0, 1000.0, 0.0, 2000.0);
  if ( getRoomEtcRack(0xFu, &ppEm, 1) )
  {
    cEmRack::setRange(ppEm, 2000.0, 2000.0, 0.0, 2600.0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
      ppEm->flag_3D0 |= 0x80000000;
  }
  if ( getRoomEtcRack(0x11u, &ppEm, 1) )
  {
    ppEm->pos_94.x = 6656.0;
    ppEm->pos_94.y = 902.0;
    ppEm->pos_94.z = 8925.0;
    cEmRack::setRange(ppEm, 2000.0, 800.0, 0.0, 4400.0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    if ( getRoomEtcLadder(5u, g_R500_work->objLadder_0, 1) )
      cObjLadder::setOff(g_R500_work->objLadder_0[0]);
    if ( getRoomEtcLadder(6u, &g_R500_work->objLadder_0[1], 1) )
      cObjLadder::setOff(g_R500_work->objLadder_0[1]);
    if ( getRoomEtcLadder(7u, &g_R500_work->objLadder_0[2], 1) )
      cObjLadder::setOff(g_R500_work->objLadder_0[2]);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    EventMgr::SetFunc(&EvtMgr, "evt_r600s03_func", Evt_R600S03_Func);
    EventMgr::SetFunc(&EvtMgr, "evt_r600s10_func", Evt_R600S10_Func);
    SceExec(0x14u, R500EventS10_mb, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    SndBgmTblSet(0x500u, 1u);
    SndRoomBgmStart(0, 0);
    v3.x = -2880.0;
    v3.y = 1550.0;
    v3.z = 2810.0;
    SndCall(6u, 0x58u, &v3, 0, 0, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    SceAtSetEnable(0x8Au, 0);
  }
  else
  {
    SceExec(0x14u, r500_DoorCk_mb, 0, 0, SCE_PRIO_2, 0);
    SceAtDataSet_exec(0x1Fu, SCE_LEVEL_ANY, 0, R500_OpenDoorAndBreakRack, 0, 1u);
    SceAtDataSet_exec(0x21u, SCE_LEVEL_ANY, 0, R500_DisableLadder, 0, 1u);
    SceAtDataSet_exec(0x2Cu, SCE_LEVEL_ANY, 0, R500_InitializeCutsceneSequence, 0, 1u);
    SceAtDataSet_exec(0x2Du, SCE_LEVEL_ANY, 0, R500_InitializeCutsceneSequence, 0, 1u);
    SceAtDataSet_exec(0x2Eu, SCE_LEVEL_ANY, 0, R500_InitializeCutsceneSequence, 0, 1u);
    SceAtDataSet_exec(0x2Fu, SCE_LEVEL_ANY, 0, R500_InitializeCutsceneSequence, 0, 1u);
    SceAtDataSet_exec(0x30u, SCE_LEVEL_ANY, 0, R500_InitializeCutsceneSequence, 0, 1u);
    SceAtDataSet_exec(0x31u, SCE_LEVEL_ANY, 0, R500_InitializeCutsceneSequence, 0, 1u);
    SceAtDataSet_exec(0x44u, SCE_LEVEL_ANY, 0, R500_InitializeCutsceneSequence, 0, 1u);
    SceAtDataSet_exec(0x45u, SCE_LEVEL_ANY, 0, R500_InitializeCutsceneSequence, 0, 1u);
    SceAtDataSet_exec(0x46u, SCE_LEVEL_ANY, 0, R500_InitializeCutsceneSequence, 0, 1u);
    SceAtSetEnable(0x94u, 0);
    SceAtSetEnable(0x1Cu, 0);
    SceAtDataSet_exec(0x8Au, SCE_LEVEL_ANY, 0, ShowMessage4AndExit, 0, 1u);
  }
  R500_initField358();
  SceAtDataSet_exec(0x29u, SCE_LEVEL_ANY, 0, R500_SceInit, 0, 1u);
  SceAtDataSet_exec(0x33u, SCE_LEVEL_ANY, 0, R500_SetupEnemiesAndModel33, 0, 1u);
  SceAtSetEnable(0x33u, 0);
  SceAtDataSet_exec(0x2Au, SCE_LEVEL_ANY, 0, R500_InitAndExit32, 0, 1u);
  SceAtDataSet_exec(0x32u, SCE_LEVEL_ANY, 0, R500_SetupEnemiesAndModel34, 0, 1u);
  SceAtSetEnable(0x32u, 0);
  SceAtDataSet_exec(0x35u, SCE_LEVEL_ANY, 0, R500_InitAndExit, 0, 1u);
  SceAtDataSet_exec(0x36u, SCE_LEVEL_ANY, 0, R500_SetupEnemiesAndModel, 0, 1u);
  SceAtSetEnable(0x36u, 0);
  r500_setLadderMotion_mb((void *)5);
  r500_setLadderMotion_mb((void *)6);
  r500_setLadderMotion_mb((void *)7);
  EventMgr::SetEmWindowFcv(
    &EvtMgr,
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x30],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x31],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x32]);
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, ExitGameWithMessage, 0, 1u);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, ExitGameWithSound29, 0, 1u);
  SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, ExitGameWithSound27, 0, 1u);
  if ( (pG->Flags_KEY_LOCK_4_52FC[0] & KYF_ST5_00) == 0 )
  {
    SceAtDataSet_exec(0x19u, SCE_LEVEL_ANY, 0, OpenItemScreenIfAvailable, 0, 1u);
    SceExec(0x14u, ExitGameAfterItemCheck, 0, 0, SCE_PRIO_2, 0);
  }
  SceExec(0x14u, R500_EnemyMonitorAndTrajectoryLoop, 0, 0, SCE_PRIO_2, 0);
  v1 = g_R500_work;
  g_R500_work->field_384 = 0;
  v1->field_388 = 0x96;
  WireSetMot(
    WireIdR500_00,
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x39],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x38],
    0,
    0,
    0,
    0,
    0,
    0);
}

//======================================================================
// dynInit_flt_87BCF0_plusPi_6FF3C0
// FO: 0x006FE7C0 | RVA: 0x006FF3C0 | VA: 0x00AFF3C0 | address: VERIFIED
// 1.1.0 FO: 0x006FFB10 | RVA: 0x00700710 | VA: 0x00B00710 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BCF0_plusPi_6FF3C0()
{
  flt_87BCF0 = flt_81E4C0 + 3.141592741012573;
}
// 81E4C0: using guessed type float flt_81E4C0;
// 87BCF0: using guessed type float flt_87BCF0;

