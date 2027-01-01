// st5/r51e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 26 | FO 0x003C7B10 .. 0x003CA280

#include "bio4.h"

// ---- Globals used only by this file ----
uint32_t dword_81EF5C = 15u; // idb | EXE VA 0x00C1B6F4 (1.1.0: 0x00C1EF5C) VERIFIED
int dword_81EF60 = 131072; // weak | EXE VA 0x00C1B6F8 (1.1.0: 0x00C1EF60) VERIFIED
char aAdaResDat_0[] = "___/ada_res.dat"; // idb | EXE VA 0x00C1B6FC (1.1.0: 0x00C1EF64) LIKELY
R51E_WORK_mb *g_R51e_work; // EXE VA 0x00C7869C (1.1.0: 0x00C7BF1C) LIKELY
int dword_87BF28; // weak | EXE VA 0x00C786A8 (1.1.0: 0x00C7BF28) VERIFIED
int dword_87BF2C; // weak | EXE VA 0x00C786AC (1.1.0: 0x00C7BF2C) VERIFIED
int dword_87BF30; // weak | EXE VA 0x00C786B0 (1.1.0: 0x00C7BF30) VERIFIED

//======================================================================
// sub_3C8710
// FO: 0x003C7B10 | RVA: 0x003C8710 | VA: 0x007C8710 | address: VERIFIED
// 1.1.0 FO: 0x003C8C30 | RVA: 0x003C9830 | VA: 0x007C9830 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_3C8710(_DWORD *this)
{
  *(this + 0x26) |= 8u;
}

//======================================================================
// sub_3C8720
// FO: 0x003C7B20 | RVA: 0x003C8720 | VA: 0x007C8720 | address: VERIFIED
// 1.1.0 FO: 0x003C8C40 | RVA: 0x003C9840 | VA: 0x007C9840 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
void __thiscall sub_3C8720(_DWORD *this)
{
  *(this + 0x26) &= ~8u;
}

//======================================================================
// compare_3C8730
// FO: 0x003C7B30 | RVA: 0x003C8730 | VA: 0x007C8730 | address: VERIFIED
// 1.1.0 FO: 0x003C8C50 | RVA: 0x003C9850 | VA: 0x007C9850 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall compare_3C8730(_DWORD *this)
{
  return (*this & 0x20) != 0;
}

//======================================================================
// R51e_startEvent_3C8750
// FO: 0x003C7B50 | RVA: 0x003C8750 | VA: 0x007C8750 | address: VERIFIED
// 1.1.0 FO: 0x003C8C70 | RVA: 0x003C9870 | VA: 0x007C9870 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51eInit
//======================================================================
void R51e_startEvent_3C8750()
{
  int v0; // esi
  Vec newAng; // [esp+4h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+10h] [ebp-10h] BYREF

  SceEventStart(0);
  pG->Flags_STATUS_2_5024[0] |= STA_TIMER_NO_PAUSE;
  pPL->beginEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 1);
  newPos.x = -71831.469;
  newPos.y = 26282.189;
  newPos.z = 71039.391;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = 1.5707964;
  newAng.z = 0.0;
  cModel::setAng(pPL, &newAng);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x6A]), 0, 0, (MOTION_FLAGS_mb)1u, 0);
  v0 = 0;
  while ( MotionGetState(pPL) != 4 )
  {
    if ( v0 == 0x24 )
      SndCall(5u, 0x14u, &pPL->pos_94, 0, 0, pPL);
    ++v0;
    SceSleep(1u);
  }
  pPL->setNoSuspend(pPL, 0);
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_TIMER_NO_PAUSE;
  SceExit();
}

//======================================================================
// r51e_TowerExplodeEndProc
// FO: 0x003C7CF0 | RVA: 0x003C88F0 | VA: 0x007C88F0 | address: VERIFIED
// 1.1.0 FO: 0x003C8E10 | RVA: 0x003C9A10 | VA: 0x007C9A10 | code: same
// name: LIKELY (was R51e_endEventToDieDemo_3C88F0; copy of r31c_TowerExplodeEndProc in st3/r31c.cpp)
// called by: r51e_TowerExplode
//======================================================================
void __cdecl r51e_TowerExplodeEndProc()
{
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    SndStop(g_R51e_work->SndHandleId_104, 0);
  }
  pPL->be_flag_4 &= ~2u;
  DiedemoExec(0, 0);
  SceExit();
}

//======================================================================
// R51e_spawnEnemies_3C8970
// FO: 0x003C7D70 | RVA: 0x003C8970 | VA: 0x007C8970 | address: VERIFIED
// 1.1.0 FO: 0x003C8E90 | RVA: 0x003C9A90 | VA: 0x007C9A90 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51eInit
//======================================================================
void R51e_spawnEnemies_3C8970()
{
  cEmWrap::setEm(&g_R51e_work->EmWrap_0[4], 0x66u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R51e_work->EmWrap_0[6], 0x6Cu, 0xFFFFFFFF, 1, 1, 1);
  SceExit();
}

//======================================================================
// R51e_spawnEnemies_3C89C0
// FO: 0x003C7DC0 | RVA: 0x003C89C0 | VA: 0x007C89C0 | address: VERIFIED
// 1.1.0 FO: 0x003C8EE0 | RVA: 0x003C9AE0 | VA: 0x007C9AE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51eInit
//======================================================================
void R51e_spawnEnemies_3C89C0()
{
  cEmWrap::setEm(&g_R51e_work->EmWrap_0[8], 0x6Eu, 0xFFFFFFFF, 1, 1, 1);
  SceExit();
}

//======================================================================
// R51e_spawnEnemies_3C89F0
// FO: 0x003C7DF0 | RVA: 0x003C89F0 | VA: 0x007C89F0 | address: VERIFIED
// 1.1.0 FO: 0x003C8F10 | RVA: 0x003C9B10 | VA: 0x007C9B10 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51eInit
//======================================================================
void R51e_spawnEnemies_3C89F0()
{
  cEmWrap::destroy(&g_R51e_work->EmWrap_0[1]);
  cEmWrap::destroy(&g_R51e_work->EmWrap_0[2]);
  cEmWrap::destroy(&g_R51e_work->EmWrap_0[4]);
  cEmWrap::destroy(&g_R51e_work->EmWrap_0[6]);
  cEmWrap::destroy(&g_R51e_work->EmWrap_0[8]);
  cEmWrap::setEm(&g_R51e_work->EmWrap_0[0xA], 0x70u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R51e_work->EmWrap_0[0xB], 0x71u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R51e_work->EmWrap_0[0xC], 0x72u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R51e_work->EmWrap_0[0xD], 0x73u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R51e_work->EmWrap_0[0xF], 0x75u, 0xFFFFFFFF, 1, 1, 1);
  SceExit();
}

//======================================================================
// R51e_spawnEnemies_3C8B00
// FO: 0x003C7F00 | RVA: 0x003C8B00 | VA: 0x007C8B00 | address: VERIFIED
// 1.1.0 FO: 0x003C9020 | RVA: 0x003C9C20 | VA: 0x007C9C20 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51eInit
//======================================================================
void R51e_spawnEnemies_3C8B00()
{
  EmFarDelete(4, 0x12, 1, g_R51e_work->EmWrap_0);
  if ( (int)SceCountEmAlive(0x10, 0x20) <= 4 )
    cEmWrap::setEm(&g_R51e_work->EmWrap_0[0x10], 0x76u, 0xFFFFFFFF, 1, 1, 1);
  SceExit();
}

//======================================================================
// R51e_spawnEnemies_3C8B60
// FO: 0x003C7F60 | RVA: 0x003C8B60 | VA: 0x007C8B60 | address: VERIFIED
// 1.1.0 FO: 0x003C9080 | RVA: 0x003C9C80 | VA: 0x007C9C80 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51eInit
//======================================================================
void R51e_spawnEnemies_3C8B60()
{
  EmFarDelete(4, 0x12, 1, g_R51e_work->EmWrap_0);
  if ( (int)SceCountEmAlive(0x10, 0x20) <= 4 )
  {
    cEmWrap::setEm(g_R51e_work->EmWrap_0, 4u, 0xFFFFFFFF, 1, 1, 1);
    *(_DWORD *)&cEmWrap::getPtr(g_R51e_work->EmWrap_0)->r_no_0_FC = 0x4301;
  }
  SceExit();
}

//======================================================================
// R51e_spawnEnemies_3C8BD0
// FO: 0x003C7FD0 | RVA: 0x003C8BD0 | VA: 0x007C8BD0 | address: VERIFIED
// 1.1.0 FO: 0x003C90F0 | RVA: 0x003C9CF0 | VA: 0x007C9CF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51eInit
//======================================================================
void R51e_spawnEnemies_3C8BD0()
{
  EmFarDelete(4, 0x12, 1, g_R51e_work->EmWrap_0);
  if ( (int)SceCountEmAlive(0x10, 0x20) <= 4 )
  {
    cEmWrap::setEm(&g_R51e_work->EmWrap_0[0x11], 0x77u, 0xFFFFFFFF, 1, 1, 1);
    *(_DWORD *)&cEmWrap::getPtr(&g_R51e_work->EmWrap_0[0x11])->r_no_0_FC = 0x4301;
  }
  SceExit();
}

//======================================================================
// cR51ECountDown::setPause
// FO: 0x003C8050 | RVA: 0x003C8C50 | VA: 0x007C8C50 | address: VERIFIED
// 1.1.0 FO: 0x003C9170 | RVA: 0x003C9D70 | VA: 0x007C9D70 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR51ECountDown::setPause(cR51ECountDown *this, bool pause)
{
  if ( pause )
  {
    Cckpt.m_CountDown_98.m_state_0 |= 8u;
    this->field_4 = 2;
  }
  else
  {
    Cckpt.m_CountDown_98.m_state_0 &= ~8u;
    this->field_4 = 1;
  }
}

//======================================================================
// cR51ECountDown::setDisp
// FO: 0x003C8090 | RVA: 0x003C8C90 | VA: 0x007C8C90 | address: VERIFIED
// 1.1.0 FO: 0x003C91B0 | RVA: 0x003C9DB0 | VA: 0x007C9DB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR51ECountDown::setDisp(cR51ECountDown *this, bool disp)
{
  if ( disp )
    CountDown::frameIn(&Cckpt.m_CountDown_98);
  else
    CountDown::frameOut(&Cckpt.m_CountDown_98);
}

//======================================================================
// R51e_LeonVsSaddler_setup_3C8CC0
// FO: 0x003C80C0 | RVA: 0x003C8CC0 | VA: 0x007C8CC0 | address: VERIFIED
// 1.1.0 FO: 0x003C91E0 | RVA: 0x003C9DE0 | VA: 0x007C9DE0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R51eEventS00_mb
//======================================================================
void __usercall __noreturn R51e_LeonVsSaddler_setup_3C8CC0(int a1@<ebx>, int a2@<edi>, int a3@<esi>)
{
  cObj *v3; // eax
  cModelInfo *v4; // esi
  cModelInfo *v5; // esi
  cModelInfo *v6; // esi
  R51E_WORK_mb *v7; // eax
  cObj *v8; // eax
  R51E_WORK_mb *v9; // ecx
  R51E_WORK_mb *v10; // ecx
  cParts *PartsPtr; // eax
  cObj *SmdObjPtr_E4; // edx
  int v13; // ebx
  float *v14; // esi
  cEmHit *v15; // edi
  cObj *v16; // eax
  cModelInfo *v17; // esi
  R51E_WORK_mb *v18; // eax
  cObj *v19; // eax
  R51E_WORK_mb *v20; // ecx
  bool v21; // zf
  int v22; // ebx
  cParts *v23; // eax
  R51E_WORK_mb *v24; // ecx
  cParts *v25; // eax
  R51E_WORK_mb *v26; // ecx
  int v27; // esi
  int v28; // edi
  R51E_WORK_mb *v29; // edx
  cEm *v30; // edi
  uint8_t v31; // al
  GLOBAL_WK *v32; // eax
  uint32_t v33; // ecx
  cObj *SmdObjPtr_E0; // ecx
  cObj *v35; // ecx
  bool v36; // al
  int i; // [esp+30h] [ebp-D8h]
  int v39; // [esp+34h] [ebp-D4h]
  int v40; // [esp+38h] [ebp-D0h]
  int v41; // [esp+3Ch] [ebp-CCh]
  unsigned int v42; // [esp+40h] [ebp-C8h]
  Vec v43; // [esp+44h] [ebp-C4h] BYREF
  Vec ang; // [esp+50h] [ebp-B8h] BYREF
  Vec pos; // [esp+5Ch] [ebp-ACh] BYREF
  Vec newPos; // [esp+68h] [ebp-A0h] BYREF
  Vec v47; // [esp+74h] [ebp-94h] BYREF
  Vec v48; // [esp+80h] [ebp-88h] BYREF
  int v49; // [esp+8Ch] [ebp-7Ch]
  float v50; // [esp+90h] [ebp-78h]
  float v51; // [esp+94h] [ebp-74h]
  float v52; // [esp+98h] [ebp-70h]
  float v53; // [esp+9Ch] [ebp-6Ch]
  float v54[25]; // [esp+A0h] [ebp-68h] BYREF

  pos.x = -51500.0;
  pos.y = 17311.0;
  pos.z = 75300.0;
  ang.x = 0.0;
  ang.y = 3.1400001;
  ang.z = 0.0;
  newPos.x = -53500.0;
  newPos.y = 17311.0;
  newPos.z = 71800.0;
  v43.x = 0.0;
  v43.y = 0.0;
  v43.z = 0.0;
  v3 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x4C],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x4D],
         &pos,
         &ang,
         0x10u,
         1);
  g_R51e_work->SmdObjPtr_E0 = v3;
  if ( !v3 )
  {
    cLog::err_nullsubver(0, 0, "r51e_LeonVsSaddlert : SetObjSmd failed");
    SceExit();
  }
  v4 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x4E]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x4F]);
  if ( !v4 )
  {
    cLog::err_nullsubver(0, 0, "r51e_LeonVsSaddlert : SetObjSmd failed");
    SceExit();
  }
  cModel::addModel(g_R51e_work->SmdObjPtr_E0, v4);
  v5 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x50]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x52]);
  if ( !v5 )
  {
    cLog::err_nullsubver(0, 0, "r51e_LeonVsSaddlert : SetObjSmd failed");
    SceExit();
  }
  cModel::addModel(g_R51e_work->SmdObjPtr_E0, v5);
  v6 = cModInfoMgr::create(
         &ModInfoMgr,
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x51]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x52]);
  if ( !v6 )
  {
    cLog::err_nullsubver(0, 0, "r51e_LeonVsSaddlert : SetObjSmd failed");
    SceExit();
  }
  cModel::addModel(g_R51e_work->SmdObjPtr_E0, v6);
  v7 = g_R51e_work;
  g_R51e_work->SmdObjPtr_E0->be_flag_4 |= 0x1000u;
  v7->SmdObjPtr_E0->LightInfo_164.EnableMask_50 = 2;
  v7->SmdObjPtr_E0->be_flag_4 |= 0x10u;
  ((void (__thiscall *)(cObj *, _DWORD, int, int, int))v7->SmdObjPtr_E0->setNoSuspend)(v7->SmdObjPtr_E0, 0, a2, a3, a1);
  v47.x = 0.0;
  v47.y = 0.0;
  v47.z = 0.0;
  v48.x = 0.0;
  v48.y = 0.0;
  v48.z = 0.0;
  v8 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x53],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x54],
         &v47,
         &v48,
         0x10u,
         1);
  v9 = g_R51e_work;
  g_R51e_work->SmdObjPtr_E4 = v8;
  if ( !v8 )
  {
    cLog::err_nullsubver(0, 0, "r51e_LeonVsSaddlert : SetObjSmd failed");
    SceExit();
    v9 = g_R51e_work;
  }
  v9->SmdObjPtr_E4->be_flag_4 |= 0x1000u;
  v9->SmdObjPtr_E4->LightInfo_164.EnableMask_50 = 2;
  v9->SmdObjPtr_E4->be_flag_4 |= 0x10u;
  v9->SmdObjPtr_E4->setNoSuspend(v9->SmdObjPtr_E4, 0);
  v10 = g_R51e_work;
  g_R51e_work->SmdObjPtr_E4->atari_2B4.m_flag_1A &= 0xFCFFu;
  PartsPtr = cModel::getPartsPtr(v10->SmdObjPtr_E0, 0xA);
  v50 = 0.0;
  SmdObjPtr_E4 = g_R51e_work->SmdObjPtr_E4;
  v51 = -30.0;
  SmdObjPtr_E4->childParts_F4->cModel::pParent_6C = PartsPtr;
  v49 = 1;
  v52 = 0.0;
  LODWORD(v54[1]) = 2;
  LODWORD(v54[7]) = 4;
  v53 = 200.0;
  LODWORD(v54[0xD]) = 0x12;
  LODWORD(v54[0x13]) = 0x16;
  v54[0] = 100.0;
  v13 = 0xF0;
  v14 = v54;
  v54[2] = 0.0;
  v54[3] = 0.0;
  v54[4] = 0.0;
  v54[5] = 210.0;
  v54[6] = 130.0;
  v54[8] = 0.0;
  v54[9] = 0.0;
  v54[0xA] = 0.0;
  v54[0xB] = 120.0;
  v54[0xC] = 80.0;
  v54[0xE] = -20.0;
  v54[0xF] = -300.0;
  v54[0x10] = 0.0;
  v54[0x11] = 170.0;
  v54[0x12] = 300.0;
  v54[0x14] = 20.0;
  v54[0x15] = -300.0;
  v54[0x16] = 0.0;
  v54[0x17] = 170.0;
  v54[0x18] = 300.0;
  do
  {
    *(cEm **)((char *)&g_R51e_work->EmWrap_0[0].m_pEm_0 + v13) = 0;
    v15 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], 0, 0, 1u);
    if ( v15 )
    {
      cEmHit::setParent(v15, (cEm *)g_R51e_work->SmdObjPtr_E0, *((_DWORD *)v14 + 0xFFFFFFFB), 0);
      YarareInit(v15, v14[0xFFFFFFFC], v14[0xFFFFFFFD], v14[0xFFFFFFFE], v14[0xFFFFFFFF], *v14, 0, 1u);
      *(cEm **)((char *)&g_R51e_work->EmWrap_0[0].m_pEm_0 + v13) = v15;
    }
    v13 += 4;
    v14 += 6;
  }
  while ( v13 < 0x104 );
  v16 = SetObjSmd(
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x5E],
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x61],
          &newPos,
          &v43,
          0x10u,
          1);
  g_R51e_work->SmdObjPtr_E8 = v16;
  if ( !v16 )
  {
    cLog::err_nullsubver(0, 0, "r51e_LeonVsSaddlert : SetObjSmd failed");
    SceExit();
  }
  v17 = cModInfoMgr::create(
          &ModInfoMgr,
          (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x60]),
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x61]);
  if ( !v17 )
  {
    cLog::err_nullsubver(0, 0, "r51e_LeonVsSaddlert : SetObjSmd failed");
    SceExit();
  }
  cModel::addModel(g_R51e_work->SmdObjPtr_E8, v17);
  v18 = g_R51e_work;
  g_R51e_work->SmdObjPtr_E8->be_flag_4 |= 0x1000u;
  v18->SmdObjPtr_E8->LightInfo_164.EnableMask_50 = 2;
  v18->SmdObjPtr_E8->be_flag_4 |= 0x10u;
  v18->SmdObjPtr_E8->setNoSuspend(v18->SmdObjPtr_E8, 0);
  v48.x = 0.0;
  v48.y = 0.0;
  v48.z = 0.0;
  v47.x = 0.0;
  v47.y = 0.0;
  v47.z = 0.0;
  v19 = SetObjSmd(
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x5F],
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x61],
          &v48,
          &v47,
          0x10u,
          1);
  v20 = g_R51e_work;
  v21 = g_R51e_work->SmdObjPtr_E8 == 0;
  g_R51e_work->SmdObjPtr_EC = v19;
  if ( v21 )
  {
    cLog::err_nullsubver(0, 0, "r51e_LeonVsSaddlert : SetObjSmd failed");
    SceExit();
    v20 = g_R51e_work;
  }
  v20->SmdObjPtr_EC->be_flag_4 |= 0x1000u;
  v20->SmdObjPtr_EC->LightInfo_164.EnableMask_50 = 2;
  v20->SmdObjPtr_EC->be_flag_4 |= 0x10u;
  v22 = 0;
  v20->SmdObjPtr_EC->setNoSuspend(v20->SmdObjPtr_EC, 0);
  v23 = cModel::getPartsPtr(g_R51e_work->SmdObjPtr_E8, 1);
  v24 = g_R51e_work;
  g_R51e_work->SmdObjPtr_EC->childParts_F4->pParent_6C = v23;
  v25 = cModel::getPartsPtr(v24->SmdObjPtr_E8, 1);
  v26 = g_R51e_work;
  g_R51e_work->SmdObjPtr_EC->childParts_F4->nextParts_F4->pParent_6C = v25;
  cModel::motionSet(
    v26->SmdObjPtr_E0,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x55]),
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0);
  cModel::motionSet(
    g_R51e_work->SmdObjPtr_E4,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x5C]),
    0xAu,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  cModel::motionSet(
    g_R51e_work->SmdObjPtr_E8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x62]),
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0);
  cModel::motionSet(
    g_R51e_work->SmdObjPtr_EC,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x63]),
    0xAu,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  v27 = 0;
  v28 = 0;
  v42 = 0;
  v40 = 0;
  v41 = 0;
  v39 = 1;
  while ( 1 )
  {
    v29 = g_R51e_work;
    if ( v42 <= 1 )
    {
      for ( i = 0xF0; i < 0x104; i += 4 )
      {
        v30 = *(cEm **)((char *)&v29->EmWrap_0[0].m_pEm_0 + i);
        if ( v30 )
        {
          if ( cEmHit::ckStatus(*(cEmHit **)((char *)&v29->EmWrap_0[0].m_pEm_0 + i)) == 1 )
          {
            EmDmBloodSet2(v30, 0, 1u, 0, ESP_CORE_FLAG_NONE, 0);
            v42 = 4;
            v27 = 0;
          }
          v29 = g_R51e_work;
        }
      }
      v28 = v41;
    }
    switch ( v42 )
    {
      case 0u:
        if ( v27 )
        {
          if ( v27 == 1 )
          {
            ++v22;
            if ( !v40 )
            {
              v31 = Rnd();
              v29 = g_R51e_work;
              if ( v31 % 0xA >= 5 )
              {
                v28 = 0;
                v40 = 1;
                v41 = 0;
                v27 = 2;
              }
              else
              {
                v42 = 1;
                v27 = 0;
              }
            }
          }
          break;
        }
        cModel::motionSet(
          v29->SmdObjPtr_E0,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x55]),
          3u,
          0,
          (MOTION_FLAGS_mb)4u,
          0);
        goto LABEL_66;
      case 1u:
        switch ( v27 )
        {
          case 0:
            v32 = pG;
            v33 = pG->pRoom_40[0x56];
            goto LABEL_65;
          case 1:
            SmdObjPtr_E0 = v29->SmdObjPtr_E0;
            if ( (SmdObjPtr_E0->Motion_1D8.Mot_state_42 & 4) == 0 )
              goto LABEL_69;
            cModel::motionSet(
              SmdObjPtr_E0,
              (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x57]),
              3u,
              0,
              (MOTION_FLAGS_mb)4u,
              0);
            v27 = 2;
            goto LABEL_67;
          case 2:
            cModel::motionSet(
              v29->SmdObjPtr_E0,
              (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x58]),
              3u,
              0,
              (MOTION_FLAGS_mb)0,
              0);
            SndCall(6u, 0, &g_R51e_work->SmdObjPtr_E0->childParts_F4->world_70, 0, 0, 0);
            EstSet_0(g_R51e_work->SmdObjPtr_E4, 0xFFFFFFFF, 0, 0, 1u, 0x1Bu, ESP_CORE_FLAG_NONE, 0xAu, 0, 0);
            v28 = 0;
            v40 = 2;
            v41 = 0;
            v21 = (Rnd() & 1) == 0;
            v29 = g_R51e_work;
            if ( v21 )
              v27 = 1;
            else
              v27 = 3;
            goto LABEL_68;
          case 3:
            v35 = v29->SmdObjPtr_E0;
            if ( (v35->Motion_1D8.Mot_state_42 & 4) == 0 )
              goto LABEL_69;
            cModel::motionSet(
              v35,
              (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x57]),
              3u,
              0,
              (MOTION_FLAGS_mb)4u,
              0);
            v27 = 4;
            goto LABEL_67;
          case 4:
            cModel::motionSet(
              v29->SmdObjPtr_E0,
              (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x59]),
              3u,
              3u,
              (MOTION_FLAGS_mb)0,
              0);
            v27 = 5;
            goto LABEL_67;
          case 5:
            if ( (v29->SmdObjPtr_E0->Motion_1D8.Mot_state_42 & 4) == 0 )
              goto LABEL_69;
            v27 = 0;
            v42 = 0;
            goto LABEL_68;
        }
      case 2u:
        if ( !v27 )
        {
          v27 = 1;
          v39 = 1;
          cModel::motionSet(
            v29->SmdObjPtr_E0,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x5A]),
            3u,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
LABEL_67:
          v29 = g_R51e_work;
LABEL_68:
          v22 = 0;
          break;
        }
        if ( v27 == 1 && (v29->SmdObjPtr_E0->Motion_1D8.Mot_state_42 & 4) != 0 )
        {
          v22 = 0;
          v42 = 0;
          v27 = 0;
        }
        break;
      case 3u:
        if ( v27 )
        {
          if ( v27 == 1 && (v29->SmdObjPtr_E0->Motion_1D8.Mot_state_42 & 4) != 0 )
          {
            v22 = 0;
            v42 = 0;
            v27 = 0;
          }
        }
        else
        {
          v22 = 0;
          v39 = 0;
          cModel::motionSet(
            v29->SmdObjPtr_E0,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x5B]),
            3u,
            0,
            (MOTION_FLAGS_mb)1u,
            0);
          v29 = g_R51e_work;
          v27 = 1;
        }
        break;
      case 4u:
        if ( !v27 )
        {
          v32 = pG;
          v33 = pG->pRoom_40[0x69];
LABEL_65:
          cModel::motionSet(
            v29->SmdObjPtr_E0,
            (uint16_t *)((char *)v32->pRoom_40 + v33),
            3u,
            0,
            (MOTION_FLAGS_mb)0,
            0);
LABEL_66:
          v27 = 1;
          goto LABEL_67;
        }
        if ( v27 == 1 && (v29->SmdObjPtr_E0->Motion_1D8.Mot_state_42 & 4) != 0 )
        {
          v22 = 0;
          v42 = 0;
          v27 = 0;
        }
        break;
      default:
        break;
    }
LABEL_69:
    if ( !v40 )
    {
      if ( v28 )
        goto LABEL_93;
      cModel::motionSet(
        v29->SmdObjPtr_E8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x62]),
        0xAu,
        0,
        (MOTION_FLAGS_mb)4u,
        0);
      cModel::motionSet(
        g_R51e_work->SmdObjPtr_EC,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x63]),
        0xAu,
        0,
        (MOTION_FLAGS_mb)4u,
        0);
      goto LABEL_91;
    }
    if ( v40 == 1 )
    {
      if ( !v28 )
      {
        cModel::motionSet(
          v29->SmdObjPtr_E8,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x64]),
          0xAu,
          0x14u,
          (MOTION_FLAGS_mb)0,
          0);
        cModel::motionSet(
          g_R51e_work->SmdObjPtr_EC,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x66]),
          0xAu,
          0x14u,
          (MOTION_FLAGS_mb)0,
          0);
        SndCall(6u, 2u, &g_R51e_work->SmdObjPtr_E8->childParts_F4->world_70, 0, 0, 0);
        goto LABEL_91;
      }
      if ( v28 == 1 )
      {
        if ( v29->SmdObjPtr_E8->Motion_1D8.Seq_frame_B8 < 50.0 )
          goto LABEL_93;
        if ( !v42 )
        {
          v42 = (v39 != 0) + 2;
          v27 = 0;
        }
        v28 = 2;
        goto LABEL_92;
      }
      if ( MotionCheckCrossFrame(&v29->SmdObjPtr_E8->Motion_1D8, 65.0)
        || MotionCheckCrossFrame(&g_R51e_work->SmdObjPtr_E8->Motion_1D8, 72.0) )
      {
        SndCall(6u, 1u, &g_R51e_work->SmdObjPtr_E8->childParts_F4->world_70, 0, 0, 0);
      }
      v36 = MotionCheckCrossFrame(&g_R51e_work->SmdObjPtr_E8->Motion_1D8, 130.0);
    }
    else
    {
      if ( !v28 )
      {
        cModel::motionSet(
          v29->SmdObjPtr_E8,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x65]),
          5u,
          0,
          (MOTION_FLAGS_mb)0,
          0);
        cModel::motionSet(
          g_R51e_work->SmdObjPtr_EC,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x67]),
          5u,
          0,
          (MOTION_FLAGS_mb)0,
          0);
LABEL_91:
        v29 = g_R51e_work;
        v28 = 1;
        goto LABEL_92;
      }
      if ( v28 != 1 )
        goto LABEL_93;
      v36 = MotionCheckCrossFrame(&v29->SmdObjPtr_E8->Motion_1D8, 70.0);
    }
    v29 = g_R51e_work;
    if ( v36 || (g_R51e_work->SmdObjPtr_E8->Motion_1D8.Mot_state_42 & 4) != 0 )
    {
      v28 = 0;
      v40 = 0;
LABEL_92:
      v41 = v28;
    }
LABEL_93:
    cModel::setPos(v29->SmdObjPtr_E8, &newPos);
    SceSleep(1u);
  }
}
// 3CA8CD: conditional instruction was optimized away because %var_D0.4==2
// 3CA97D: conditional instruction was optimized away because edi.4==2

//======================================================================
// Evt_R61ES10_Func
// FO: 0x003C91D0 | RVA: 0x003C9DD0 | VA: 0x007C9DD0 | address: VERIFIED
// 1.1.0 FO: 0x003CA2F0 | RVA: 0x003CAEF0 | VA: 0x007CAEF0 | code: same
// address taken by: R51eInit
//======================================================================
void __cdecl Evt_R61ES10_Func(Event *pEvent)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( pEvent->FuncType_F0 == 3 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x200000u;
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
  }
}

//======================================================================
// r51e_EyeOfAdaResult_maybe
// FO: 0x003C9240 | RVA: 0x003C9E40 | VA: 0x007C9E40 | address: VERIFIED
// 1.1.0 FO: 0x003CA360 | RVA: 0x003CAF60 | VA: 0x007CAF60 | code: changed
// address taken by: R51eEventS10_mb
//======================================================================
void __cdecl r51e_EyeOfAdaResult_maybe()
{
  Flags_DISP_0 Flags_DISP_0_58; // edx
  Flags_STOP_0 Flags_STOP_0_170; // edx
  IDAdaResult *v2; // esi
  int v3; // eax
  AdasReport *v4; // eax
  SYSTEM_SAVE_WORK *v5; // eax
  int i; // edi
  SYSTEM_SAVE_WORK *v7; // eax
  SYSTEM_SAVE_WORK *v8; // eax
  int j; // esi
  cDataSwap v10; // [esp+8h] [ebp-28h] BYREF
  uint32_t addr; // [esp+20h] [ebp-10h] BYREF
  uint32_t size; // [esp+24h] [ebp-Ch] BYREF
  GXColor s_col; // [esp+28h] [ebp-8h]
  GXColor e_col; // [esp+2Ch] [ebp-4h]

  AchievementUnlock(0xC);
  e_col = (GXColor)0xFF000000;
  s_col = 0;
  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0, 0, 0);
  cDataSwap::cDataSwap(&v10);
  systemVISetBlack(1);
  SceEventStart(0);
  Flags_DISP_0_58 = pG->Flags_DISP_0_58;
  pG->Flags_DISP_0_58 = 0xFFFFFFFF;
  pG->Flags_DISP_0_58 &= ~DPF_ID_SYSTEM;
  pG->Flags_DISP_0_58 &= ~DPF_MESSAGE;
  pG->Flags_DISP_0_58 &= ~DPF_COCKPIT;
  dword_87BF30 = Flags_DISP_0_58;
  Flags_STOP_0_170 = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  pG->Flags_STOP_0_170 &= ~SPF_SCE;
  pG->Flags_STOP_0_170 &= ~SPF_ID_SYSTEM;
  dword_87BF2C = Flags_STOP_0_170;
  SceSleep(2u);
  cQlocLeaderboards::sub_9E6F30(&g_QlocLeaderboardData);
  setLangExt3(aAdaResDat_0);
  cDvd::FileExistCheck(&Dvd, "SS/___/ada_res.dat", &size);
  size += dword_81EF60 + 0xC;
  cDataSwap::SwapOut(&v10, (uint32_t)pG->pRoom_40, size, 0);
  v2 = (IDAdaResult *)operator new(8u);
  v3 = DvdReadN("SS/___/ada_res.dat", 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, v3, 0, 0, &addr);
  switch ( aAdaResDat_0[1] )
  {
    case 'e':
      __GXLoadImagePack(0x25000003, 0);
      break;
    case 'h':
      if ( aAdaResDat_0[2] == 0x74 )
      {
        __GXLoadImagePack(0x25000006, 0);
      }
      else if ( aAdaResDat_0[2] == 0x73 )
      {
        __GXLoadImagePack(0x25000009, 0);
      }
      break;
    case 'n':
      __GXLoadImagePack(0x25000001, 0);
      break;
    case 'p':
      __GXLoadImagePack(0x25000000, 0);
      break;
    case 'r':
      __GXLoadImagePack(0x25000002, 0);
      break;
    case 's':
      __GXLoadImagePack(0x25000005, 0);
      break;
    case 't':
      __GXLoadImagePack(0x25000004, 0);
      break;
    default:
      break;
  }
  IDAdaResult::init(v2, (uint32_t *)addr);
  systemVISetBlack(0);
  FadeKillAll();
  e_col = (GXColor)0xFF000000;
  s_col = 0;
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, dword_81EF5C, 0, 0x80000000);
  while ( !IDAdaResult::move(v2) )
    SceSleep(1u);
  while ( !KeyTrgCheck_0(KEY_OK|KEY_CANCEL|KEY_ST|0x200000000000LL) )
    SceSleep(1u);
  cQlocLeaderboards::sub_9E6060(&g_QlocLeaderboardData);
  while ( cQlocLeaderboards::sub_9E7230(&g_QlocLeaderboardData) )
    SceSleep(1u);
  cQlocLeaderboards::Delete_mb(&g_QlocLeaderboardData);
  MessageControl::setLayout(&cMesCtrl, 0, LAYOUT_CAPTION);
  MessageControl::setLayout(&cMesCtrl, 1, LAYOUT_CAPTION);
  MessageControl::setLayout(&cMesCtrl, 2, LAYOUT_CAPTION);
  s_col = (GXColor)0xFF000000;
  e_col = 0;
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, dword_81EF5C, 0, 0);
  while ( (Fade[2].be_flg_18 & 1) != 0 )
    SceSleep(1u);
  v4 = (AdasReport *)operator new(0x34u);
  AdasReport::setReportNo(v4, 4);
  v5 = pSys;
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_ADAS_REPORT) == 0 )
  {
    pSys->SystemSave_flags_28 |= 0x400000u;
    v5 = pSys;
  }
  v5->flags_EXTRA_4[0] |= EXT_GET_ADAS_REPORT;
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_TOMPSON) == 0 )
  {
    IDAdaResult::omake_init(v2, (uint32_t *)addr, 0);
    e_col = (GXColor)0xFF000000;
    s_col = 0;
    FadeSet(FADE_NO_ROOM, 0xFF000000, 0, dword_81EF5C, 0, 0x80000000);
    while ( (Fade[2].be_flg_18 & 1) != 0 )
      SceSleep(1u);
    MessageControl::MesSet(
      &cMesCtrl,
      4u,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
      0x1000052u,
      0,
      0,
      5);
    while ( !IDAdaResult::omake_move(v2) )
      SceSleep(1u);
    for ( i = 0; i < 0x10; ++i )
      MessageControl::Delete(&cMesCtrl, i);
    s_col = (GXColor)0xFF000000;
    e_col = 0;
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, dword_81EF5C, 0, 0);
    while ( (Fade[2].be_flg_18 & 1) != 0 )
      SceSleep(1u);
  }
  SceMesSet(0x8Fu, 1u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  dword_87BF28 = SceMesGetSelection();
  IDAdaResult::quit(v2);
  operator delete(v2);
  cDataSwap::SwapIn(&v10);
  if ( ++pG->game_cnt_4F9E >= 0x64u )
    pG->game_cnt_4F9E = 0x63;
  v7 = pSys;
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_TOMPSON) == 0 )
  {
    pSys->SystemSave_flags_28 |= 0x800000u;
    v7 = pSys;
  }
  v7->flags_EXTRA_4[0] |= EXT_GET_TOMPSON;
  v8 = pSys;
  if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME_MAFIA) == 0 )
  {
    pSys->SystemSave_flags_28 |= 0x20000000u;
    v8 = pSys;
  }
  v8->flags_EXTRA_4[0] |= EXT_COSTUME_MAFIA;
  if ( dword_87BF28 != 1 )
  {
    MessageControl::MesSet(&cMesCtrl, 0xC8u, 0xFFFFFFFF, 0xFFFFFFFF, 0x1810051u, 0, 0, 5);
    s_col = (GXColor)0xD0000000;
    e_col = 0;
    FadeSet(FADE_NO_SYSTEM, 0, 0xD0000000, 0, 0, 0);
    dword_87BF28 = 2 - ((char)(SceMesGetSelection() - 1) != 0);
    FadeSet(FADE_NO_SYSTEM, 0xD0000000, 0, 0, 0, 0);
    for ( j = 0; j < 0x10; ++j )
      MessageControl::Delete(&cMesCtrl, j);
  }
  if ( dword_87BF28 == 1 )
  {
    CardSave(0, 0x12u);
    SceSleep(1u);
  }
  pG->Flags_SYSTEM_0_54 |= SYS_SOFT_RESET;
  SceExit();
  cDataSwap::cDataSwap_dtor_nullsub(&v10);
}
// 81EF60: using guessed type int dword_81EF60;
// 87BF28: using guessed type int dword_87BF28;
// 87BF2C: using guessed type int dword_87BF2C;
// 87BF30: using guessed type int dword_87BF30;

//======================================================================
// R51eEventS00_mb
// FO: 0x003C9940 | RVA: 0x003CA540 | VA: 0x007CA540 | address: VERIFIED
// 1.1.0 FO: 0x003CAA90 | RVA: 0x003CB690 | VA: 0x007CB690 | code: same
// address taken by: R51eInit
//======================================================================
void __cdecl R51eEventS00_mb()
{
  if ( (pG->Flags_SYSTEM_0_54 & SYS_START_EVT_SKIP) != 0 )
  {
    SndRoomBgmStart(0, 0);
    SndRoomBgmStart(1u, 0);
  }
  else
  {
    SceSleep(1u);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r51es00.evd", 0, 0);
  }
  SceExec(0x14u, R51e_LeonVsSaddler_setup_3C8CC0, 0, 0, SCE_PRIO_2, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Au, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  SndRoomStrStart(1u, 0, 1);
  SceExit();
}

//======================================================================
// r51e_TowerExplode
// FO: 0x003C9A50 | RVA: 0x003CA650 | VA: 0x007CA650 | address: VERIFIED
// 1.1.0 FO: 0x003CABA0 | RVA: 0x003CB7A0 | VA: 0x007CB7A0 | code: same
// name: LIKELY (was R51e_startEvent_3CA650; copy of r31c_TowerExplode in st3/r31c.cpp)
// address taken by: r51e_CountDownThread
//======================================================================
void __cdecl r51e_TowerExplode()
{
  SceEventStart(0);
  SmdSetTrans(0x49, 0);
  SmdSetTrans(0x5A, 0);
  SmdSetTrans(0x5C, 0);
  SmdSetTrans(0x62, 0);
  SmdSetTrans(0x6D, 0);
  SmdSetTrans(0x6F, 0);
  SmdSetTrans(0x72, 0);
  SmdSetTrans(0x75, 0);
  SmdSetTrans(0x76, 0);
  SmdSetTrans(0x7C, 0);
  SmdSetTrans(0x7D, 0);
  SeAtSetOnOff(0, 0);
  SeAtSetOnOff(1u, 0);
  SeAtSetOnOff(2u, 0);
  SeAtSetOnOff(3u, 0);
  SeAtSetOnOff(4u, 0);
  SeAtSetOnOff(5u, 0);
  SeAtSetOnOff(6u, 0);
  SeAtSetOnOff(7u, 0);
  SeAtSetOnOff(8u, 0);
  CameraControl::CutCall(&CamCtrl, 0xD);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  g_R51e_work->SndHandleId_104 = SndStrReq(1, 0x118, 0x80000003, 0, 0, 0.0);
  pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
  SceSetEventCancel(1, r51e_TowerExplodeEndProc, 0, 1, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r51e_TowerExplodeEndProc();
  SceExit();
}

//======================================================================
// cR51ECountDown::countStart
// FO: 0x003C9C60 | RVA: 0x003CA860 | VA: 0x007CA860 | address: VERIFIED
// 1.1.0 FO: 0x003CADB0 | RVA: 0x003CB9B0 | VA: 0x007CB9B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR51ECountDown::countStart(cR51ECountDown *this)
{
  Cckpt.m_CountDown_98.m_state_0 |= 1u;
  CountDown::initTime(&Cckpt.m_CountDown_98, 2, 0, 0);
  CountDown::warnTime(&Cckpt.m_CountDown_98, 0, 0xA, 0);
  CountDown::frameIn(&Cckpt.m_CountDown_98);
  this->field_4 = 1;
  this->CountStarted_0 = 1;
}

//======================================================================
// cR51ECountDown::countEnd
// FO: 0x003C9CB0 | RVA: 0x003CA8B0 | VA: 0x007CA8B0 | address: VERIFIED
// 1.1.0 FO: 0x003CAE00 | RVA: 0x003CBA00 | VA: 0x007CBA00 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR51ECountDown::countEnd(cR51ECountDown *this)
{
  Cckpt.m_CountDown_98.m_state_0 &= ~1u;
  CountDown::frameOut(&Cckpt.m_CountDown_98);
  CountDown::frameOut(&Cckpt.m_CountDown_98);
  this->field_4 = 0;
  this->CountStarted_0 = 0;
}

//======================================================================
// cR51ECountDown::isTimeOut
// FO: 0x003C9CF0 | RVA: 0x003CA8F0 | VA: 0x007CA8F0 | address: VERIFIED
// 1.1.0 FO: 0x003CAE40 | RVA: 0x003CBA40 | VA: 0x007CBA40 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cR51ECountDown::isTimeOut(cR51ECountDown *this)
{
  if ( this->CountStarted_0 != 1 )
    return 0;
  return (Cckpt.m_CountDown_98.m_state_0 & 1) != 0 && Cckpt.m_CountDown_98.m_frame_8 <= 0.0;
}

//======================================================================
// R51eEventS10_mb
// FO: 0x003C9D30 | RVA: 0x003CA930 | VA: 0x007CA930 | address: VERIFIED
// 1.1.0 FO: 0x003CAE80 | RVA: 0x003CBA80 | VA: 0x007CBA80 | code: same
// address taken by: R51eInit
//======================================================================
void R51eEventS10_mb()
{
  R51E_WORK_mb *v0; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  SndRoomStrStop(3);
  SeAtSetOnOff(0, 0);
  SeAtSetOnOff(1u, 0);
  SeAtSetOnOff(2u, 0);
  SeAtSetOnOff(3u, 0);
  SeAtSetOnOff(4u, 0);
  SeAtSetOnOff(5u, 0);
  SeAtSetOnOff(6u, 0);
  SeAtSetOnOff(7u, 0);
  SeAtSetOnOff(8u, 0);
  v0 = g_R51e_work;
  Cckpt.m_CountDown_98.m_state_0 &= ~1u;
  CountDown::frameOut(&Cckpt.m_CountDown_98);
  CountDown::frameOut(&Cckpt.m_CountDown_98);
  v0->CountDown_D8.field_4 = 0;
  v0->CountDown_D8.CountStarted_0 = 0;
  PadDPDPowerOff();
  SndRoomBgmStopAll_mb(3);
  SndBgmTblClear();
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r51es10.evd", 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    pG->Flags_STATUS_3_5028[0] &= ~STA_SCREEN_STOP_RESERVE;
    cSofdec::Initialize(&Sofdec, "movie/r332s41.sfd", 0x2000u);
    SceSleep(1u);
    if ( (Sofdec.flags_0 & 0x20) != 0 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x200000u;
    }
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r51es20.evd", 0, 0);
  pG->Flags_STATUS_3_5028[0] |= STA_SCREEN_STOP_RESERVE;
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SetGameTime();
  SceExec(0x14u, r51e_EyeOfAdaResult_maybe, 0, 0, SCE_PRIO_2, 0);
  SceExit();
}

//======================================================================
// r51e_CountDownThread
// FO: 0x003C9F70 | RVA: 0x003CAB70 | VA: 0x007CAB70 | address: VERIFIED
// 1.1.0 FO: 0x003CB0C0 | RVA: 0x003CBCC0 | VA: 0x007CBCC0 | code: same
// name: LIKELY (was R51e_countdownTask_3CAB70; copy of r31c_CountDownThread in st3/r31c.cpp)
// address taken by: R51e_eventWithEnemySpawn_3CACA0
//======================================================================
void __cdecl r51e_CountDownThread()
{
  SCE_TASK *v0; // eax
  R51E_WORK_mb *v1; // esi
  cR51ECountDown *p_CountDown_D8; // esi

  v0 = SceCTask();
  v0->pTask_8->kind_7 &= ~2u;
  v1 = g_R51e_work;
  Cckpt.m_CountDown_98.m_state_0 |= 1u;
  CountDown::initTime(&Cckpt.m_CountDown_98, 2, 0, 0);
  CountDown::warnTime(&Cckpt.m_CountDown_98, 0, 0xA, 0);
  CountDown::frameIn(&Cckpt.m_CountDown_98);
  v1->CountDown_D8.field_4 = 1;
  v1->CountDown_D8.CountStarted_0 = 1;
  while ( g_R51e_work->CountDown_D8.CountStarted_0 != 1
       || (Cckpt.m_CountDown_98.m_state_0 & 1) == 0
       || Cckpt.m_CountDown_98.m_frame_8 > 0.0 )
    SceSleep(1u);
  Cckpt.m_CountDown_98.m_state_0 &= ~1u;
  p_CountDown_D8 = &g_R51e_work->CountDown_D8;
  CountDown::frameOut(&Cckpt.m_CountDown_98);
  CountDown::frameOut(&Cckpt.m_CountDown_98);
  p_CountDown_D8->field_4 = 0;
  p_CountDown_D8->CountStarted_0 = 0;
  SndEventStrStop(0);
  SceExec(0x14u, r51e_TowerExplode, 0, 0, SCE_PRIO_2, 0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_TIMER_NO_PAUSE;
  SceExit();
}

//======================================================================
// R51e_eventWithEnemySpawn_3CACA0
// FO: 0x003CA0A0 | RVA: 0x003CACA0 | VA: 0x007CACA0 | address: VERIFIED
// 1.1.0 FO: 0x003CB1F0 | RVA: 0x003CBDF0 | VA: 0x007CBDF0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51e_execTask_3CAE50
//======================================================================
void __cdecl R51e_eventWithEnemySpawn_3CACA0()
{
  while ( !SceCheckEventStart() )
    SceSleep(1u);
  SceEventStart(0);
  SeAtSetOnOff(0, 1u);
  SeAtSetOnOff(1u, 1u);
  SeAtSetOnOff(2u, 1u);
  SeAtSetOnOff(3u, 1u);
  SeAtSetOnOff(4u, 1u);
  SeAtSetOnOff(5u, 1u);
  SeAtSetOnOff(6u, 1u);
  SeAtSetOnOff(7u, 1u);
  SeAtSetOnOff(8u, 1u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x17u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  CameraControl::CutCall(&CamCtrl, 0xF);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 0x10);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSleep(0xFu);
  SceEventEnd(0);
  SceExec(0x14u, r51e_CountDownThread, 0, 0, SCE_PRIO_2, 0);
  cEmWrap::setEm(&g_R51e_work->EmWrap_0[1], 0x62u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R51e_work->EmWrap_0[2], 0x63u, 0xFFFFFFFF, 1, 1, 1);
  SceExit();
}

//======================================================================
// R51e_execTask_3CAE50
// FO: 0x003CA250 | RVA: 0x003CAE50 | VA: 0x007CAE50 | address: VERIFIED
// 1.1.0 FO: 0x003CB3A0 | RVA: 0x003CBFA0 | VA: 0x007CBFA0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R51eInit
//======================================================================
void R51e_execTask_3CAE50()
{
  SceExec(0x14u, R51e_eventWithEnemySpawn_3CACA0, 0, 0, SCE_PRIO_2, 0);
  SceExit();
}

//======================================================================
// R51eInit
// FO: 0x003CA280 | RVA: 0x003CAE80 | VA: 0x007CAE80 | address: VERIFIED
// 1.1.0 FO: 0x003CB3D0 | RVA: 0x003CBFD0 | VA: 0x007CBFD0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R51eInit()
{
  uint32_t *pRoom_40; // eax
  uint8_t EmIdFromList; // al

  g_R51e_work = (R51E_WORK_mb *)mem_calloc(0x108u, 0, 0, 1, 0xDu);
  pRoom_40 = pG->pRoom_40;
  WireSetMot(
    WireIdR51E_00,
    (uint32_t)pRoom_40 + pRoom_40[0x46],
    (uint32_t)pRoom_40 + pRoom_40[0x42],
    (uint32_t)pRoom_40 + pRoom_40[0x47],
    (uint32_t)pRoom_40 + pRoom_40[0x43],
    (uint32_t)pRoom_40 + pRoom_40[0x48],
    (uint32_t)pRoom_40 + pRoom_40[0x44],
    (uint32_t)pRoom_40 + pRoom_40[0x49],
    (uint32_t)pRoom_40 + pRoom_40[0x45]);
  WireSetMot(
    WireIdR51E_01,
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x4A],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x4B],
    0,
    0,
    0,
    0,
    0,
    0);
  EmIdFromList = GetEmIdFromList(0x62u);
  EmReadSearch(EmIdFromList, 0, 0);
  SceAtDataSet_exec(0x14u, SCE_LEVEL_ANY, 0, R51e_execTask_3CAE50, 0, 1u);
  SceAtDataSet_exec(0x15u, SCE_LEVEL_ANY, 0, R51e_spawnEnemies_3C8970, 0, 1u);
  SceAtDataSet_exec(0x16u, SCE_LEVEL_ANY, 0, R51e_spawnEnemies_3C89C0, 0, 1u);
  SceAtDataSet_exec(0x17u, SCE_LEVEL_ANY, 0, R51e_spawnEnemies_3C89F0, 0, 1u);
  SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, R51e_spawnEnemies_3C8B00, 0, 1u);
  SceAtDataSet_exec(0x19u, SCE_LEVEL_ANY, 0, R51e_spawnEnemies_3C8B60, 0, 1u);
  SceAtDataSet_exec(0x1Au, SCE_LEVEL_ANY, 0, R51e_spawnEnemies_3C8BD0, 0, 1u);
  SceExec(0x14u, R51eEventS00_mb, 0, 0, SCE_PRIO_2, 0);
  SceAtDataSet_exec(0x91u, SCE_LEVEL_ANY, 0, R51eEventS10_mb, 0, 1u);
  SceAtDataSet_exec(0x1Bu, SCE_LEVEL_ANY, 0, R51e_startEvent_3C8750, 0, 1u);
  EventMgr::SetFunc(&EvtMgr, "evt_r61es10_func", Evt_R61ES10_Func);
  SeAtSetOnOff(0, 0);
  SeAtSetOnOff(1u, 0);
  SeAtSetOnOff(2u, 0);
  SeAtSetOnOff(3u, 0);
  SeAtSetOnOff(4u, 0);
  SeAtSetOnOff(5u, 0);
  SeAtSetOnOff(6u, 0);
  SeAtSetOnOff(7u, 0);
  SeAtSetOnOff(8u, 0);
}

