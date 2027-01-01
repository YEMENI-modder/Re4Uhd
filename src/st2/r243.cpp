// st2/r243.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 25 | FO 0x005C21B0 .. 0x00701FA0

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_82EAB4; // weak | EXE VA 0x00C2B244 (1.1.0: 0x00C2EAB4) VERIFIED
float flt_82EAC4 = 1.5707964; // weak | EXE VA 0x00C2B254 (1.1.0: 0x00C2EAC4) VERIFIED
R243_WORK_mb *g_R243_work; // EXE VA 0x0127A0FC (1.1.0: 0x0127D97C) VERIFIED
int dword_E7D980; // weak | EXE VA 0x0127A100 (1.1.0: 0x0127D980) VERIFIED
uint32_t dword_E7D984; // idb | EXE VA 0x0127A104 (1.1.0: 0x0127D984) VERIFIED
uint32_t dword_E7D988; // idb | EXE VA 0x0127A108 (1.1.0: 0x0127D988) VERIFIED
int dword_E7D98C; // weak | EXE VA 0x0127A10C (1.1.0: 0x0127D98C) VERIFIED
float flt_E7D990; // weak | EXE VA 0x0127A110 (1.1.0: 0x0127D990) VERIFIED

//======================================================================
// r243_openShelf_main_mb
// FO: 0x005C21B0 | RVA: 0x005C2DB0 | VA: 0x009C2DB0 | address: VERIFIED
// 1.1.0 FO: 0x005C35D0 | RVA: 0x005C41D0 | VA: 0x009C41D0 | code: same
// called by: nobody found
//======================================================================
void __usercall r243_openShelf_main_mb(bool openedFlag@<cl>, int a2@<eax>)
{
  if ( a2 )
  {
    if ( a2 == 1 )
      OpenBoxMain(OpenBoxPartsUpXM, openedFlag, 0x5B, 0xA1, 0xFFFFFFFF, 0xFFFFFFFF);
  }
  else
  {
    OpenBoxMain(OpenBoxPartsUpXM, openedFlag, 0x5B, 0xBC, 0xFFFFFFFF, 0xFFFFFFFF);
  }
}

//======================================================================
// r243_openShelf_mb
// FO: 0x005C2200 | RVA: 0x005C2E00 | VA: 0x009C2E00 | address: VERIFIED
// 1.1.0 FO: 0x005C3620 | RVA: 0x005C4220 | VA: 0x009C4220 | code: same
// address taken by: R243Init
//======================================================================
void __cdecl r243_openShelf_mb(int a1)
{
  if ( a1 )
  {
    if ( a1 == 1 )
      OpenBoxMain(OpenBoxPartsUpXM, 0, 0x5B, 0xA1, 0xFFFFFFFF, 0xFFFFFFFF);
  }
  else
  {
    OpenBoxMain(OpenBoxPartsUpXM, 0, 0x5B, 0xBC, 0xFFFFFFFF, 0xFFFFFFFF);
  }
}

//======================================================================
// r243_openedShelf_mb
// FO: 0x005C2250 | RVA: 0x005C2E50 | VA: 0x009C2E50 | address: VERIFIED
// 1.1.0 FO: 0x005C3670 | RVA: 0x005C4270 | VA: 0x009C4270 | code: same
// address taken by: R243Init
//======================================================================
void __cdecl r243_openedShelf_mb(int a1)
{
  if ( a1 )
  {
    if ( a1 == 1 )
      OpenBoxMain(OpenBoxPartsUpXM, 1, 0x5B, 0xA1, 0xFFFFFFFF, 0xFFFFFFFF);
  }
  else
  {
    OpenBoxMain(OpenBoxPartsUpXM, 1, 0x5B, 0xBC, 0xFFFFFFFF, 0xFFFFFFFF);
  }
}

//======================================================================
// r243_checkBox0Fall_mb
// FO: 0x005C22A0 | RVA: 0x005C2EA0 | VA: 0x009C2EA0 | address: VERIFIED
// 1.1.0 FO: 0x005C36C0 | RVA: 0x005C42C0 | VA: 0x009C42C0 | code: same
// address taken by: r243_initCargoElv_mb
//======================================================================
void __cdecl r243_checkBox0Fall_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R243_WORK_mb *v1; // ecx
  cEmRack *v2; // edx
  float y; // [esp+0h] [ebp-8h]
  float v4; // [esp+4h] [ebp-4h]

  SceSleep(1u);
  while ( SceAtCheckHitModel(0xEu, g_R243_work->emRackPtr_68[0]) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  v1 = g_R243_work;
  for ( g_R243_work->emRackPtr_68[0]->childParts_F4->ang_A0.x = g_R243_work->emRackPtr_68[0]->childParts_F4->ang_A0.x
                                                              - 0.03490658476948738;
        v1->emRackPtr_68[0]->childParts_F4->ang_A0.x >= -0.52359879;
        g_R243_work->emRackPtr_68[0]->childParts_F4->ang_A0.x = g_R243_work->emRackPtr_68[0]->childParts_F4->ang_A0.x
                                                              - 0.03490658476948738 )
  {
    SceSleep(1u);
    v1 = g_R243_work;
  }
  y = v1->emRackPtr_68[0]->pos_94.y;
  v4 = 0.0;
  while ( 1 )
  {
    if ( v1->emRackPtr_68[0]->childParts_F4->ang_A0.x > -1.570796370506287 )
      v1->emRackPtr_68[0]->childParts_F4->ang_A0.x = v1->emRackPtr_68[0]->childParts_F4->ang_A0.x - 0.03490658476948738;
    v1->emRackPtr_68[0]->pos_94.y = v1->emRackPtr_68[0]->pos_94.y - v4;
    v2 = v1->emRackPtr_68[0];
    v4 = v4 + 20.0;
    if ( y - v2->pos_94.y > 10000.0 )
      break;
    SceSleep(1u);
    v1 = g_R243_work;
  }
  cEmRack::setBreak(v2, &v2->pos_94);
}

//======================================================================
// r243_checkBox1Fall_mb
// FO: 0x005C24A0 | RVA: 0x005C30A0 | VA: 0x009C30A0 | address: VERIFIED
// 1.1.0 FO: 0x005C38C0 | RVA: 0x005C44C0 | VA: 0x009C44C0 | code: same
// address taken by: r243_initCargoElv_mb
//======================================================================
void __cdecl r243_checkBox1Fall_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R243_WORK_mb *v1; // ecx
  cEmRack *v2; // edx
  float y; // [esp+0h] [ebp-8h]
  float v4; // [esp+4h] [ebp-4h]

  SceSleep(1u);
  while ( SceAtCheckHitModel(0xEu, g_R243_work->emRackPtr_68[1]) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  v1 = g_R243_work;
  for ( g_R243_work->emRackPtr_68[1]->childParts_F4->ang_A0.z = g_R243_work->emRackPtr_68[1]->childParts_F4->ang_A0.z
                                                              + 0.03490658476948738;
        v1->emRackPtr_68[1]->childParts_F4->ang_A0.z <= 0.52359879;
        g_R243_work->emRackPtr_68[1]->childParts_F4->ang_A0.z = g_R243_work->emRackPtr_68[1]->childParts_F4->ang_A0.z
                                                              + 0.03490658476948738 )
  {
    SceSleep(1u);
    v1 = g_R243_work;
  }
  y = v1->emRackPtr_68[1]->pos_94.y;
  v4 = 0.0;
  while ( 1 )
  {
    if ( v1->emRackPtr_68[1]->childParts_F4->ang_A0.z < 1.570796370506287 )
      v1->emRackPtr_68[1]->childParts_F4->ang_A0.z = v1->emRackPtr_68[1]->childParts_F4->ang_A0.z + 0.03490658476948738;
    v1->emRackPtr_68[1]->pos_94.y = v1->emRackPtr_68[1]->pos_94.y - v4;
    v2 = v1->emRackPtr_68[1];
    v4 = v4 + 20.0;
    if ( y - v2->pos_94.y > 10000.0 )
      break;
    SceSleep(1u);
    v1 = g_R243_work;
  }
  cEmRack::setBreak(v2, &v2->pos_94);
}

//======================================================================
// r243_initEmFall_mb
// FO: 0x005C26A0 | RVA: 0x005C32A0 | VA: 0x009C32A0 | address: VERIFIED
// 1.1.0 FO: 0x005C3AC0 | RVA: 0x005C46C0 | VA: 0x009C46C0 | code: same
// called by: r243_initCargoElv_mb
//======================================================================
int r243_initEmFall_mb()
{
  R243_WORK_mb *v0; // ecx

  v0 = g_R243_work;
  g_R243_work->emFall_8C[0] = 0;
  v0->emFall_8C[1] = 0;
  v0->emFall_8C[2] = 0;
  v0->emFall_8C[3] = 0;
  v0->emFall_8C[4] = 0;
  v0->emFall_8C[5] = 0;
  v0->emFall_8C[6] = 0;
  v0->emFall_8C[7] = 0;
  v0->emFall_8C[8] = 0;
  v0->emFall_8C[9] = 0;
  v0->emFall_8C[0xA] = 0;
  v0->emFall_8C[0xB] = 0;
  v0->emFall_8C[0xC] = 0;
  v0->emFall_8C[0xD] = 0;
  v0->emFall_8C[0xE] = 0;
  v0->emFall_8C[0xF] = 0;
  return 0;
}

//======================================================================
// r243_setEmFall_mb
// FO: 0x005C2730 | RVA: 0x005C3330 | VA: 0x009C3330 | address: VERIFIED
// 1.1.0 FO: 0x005C3B50 | RVA: 0x005C4750 | VA: 0x009C4750 | code: same
// called by: r243_setEmOnElv2_mb
//======================================================================
void __usercall r243_setEmFall_mb(cEm *a1@<esi>)
{
  int v1; // eax
  cEm **i; // ecx
  __int16 v3[6]; // [esp+0h] [ebp-Ch] BYREF

  if ( a1 )
  {
    cEmWrap::cEmWrap((cEmWrap *)v3);
    cEmWrap::setPtr_0((cEmWrap *)v3, a1, 1);
    if ( cEmWrap::isAlive((cEmWrap *)v3) )
    {
      v1 = 0;
      for ( i = g_R243_work->emFall_8C; *i; ++i )
      {
        if ( (unsigned int)++v1 >= 0x10 )
          return;
      }
      g_R243_work->emFall_8C[v1] = a1;
    }
  }
}

//======================================================================
// r243_checkEmFall_mb
// FO: 0x005C27A0 | RVA: 0x005C33A0 | VA: 0x009C33A0 | address: VERIFIED
// 1.1.0 FO: 0x005C3BC0 | RVA: 0x005C47C0 | VA: 0x009C47C0 | code: same
// address taken by: r243_setEmOnElv1_mb
//======================================================================
void __cdecl __noreturn r243_checkEmFall_mb()
{
  unsigned int i; // esi
  __int16 v1[6]; // [esp+4h] [ebp-Ch] BYREF

  while ( 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
      SceExit();
    for ( i = 0x8C; i < 0xCC; i += 4 )
    {
      if ( *(cDataUnit **)((char *)&g_R243_work->dataUnitPtr_r227s00_0 + i) )
      {
        cEmWrap::cEmWrap((cEmWrap *)v1);
        cEmWrap::setPtr_0((cEmWrap *)v1, *(cEm **)((char *)&g_R243_work->dataUnitPtr_r227s00_0 + i), 1);
        if ( pPL->pos_94.y - 200.0 > cEmWrap::getPosY((cEmWrap *)v1) && cEmWrap::getHp((cEmWrap *)v1) > 0 )
          cEmWrap::setHp((cEmWrap *)v1, 0);
      }
    }
    SceSleep(1u);
  }
}

//======================================================================
// r243_resetEmOnElv2_mb
// FO: 0x005C2890 | RVA: 0x005C3490 | VA: 0x009C3490 | address: VERIFIED
// 1.1.0 FO: 0x005C3CB0 | RVA: 0x005C48B0 | VA: 0x009C48B0 | code: same
// called by: nobody found
//======================================================================
char __usercall r243_resetEmOnElv2_mb@<al>(cEmWrap *a1@<esi>)
{
  int v1; // eax

  LOBYTE(v1) = cEmWrap::ckResetEnable(a1);
  if ( !v1 )
    return 0;
  cEmWrap::setReset_0(a1);
  ++g_R243_work->unkCounter_88;
  SceSleep(0x1Eu);
  return 1;
}
// 5C48B9: variable 'v1' is possibly undefined

//======================================================================
// r243_moveElv_mb
// FO: 0x005C28D0 | RVA: 0x005C34D0 | VA: 0x009C34D0 | address: VERIFIED
// 1.1.0 FO: 0x005C3CF0 | RVA: 0x005C48F0 | VA: 0x009C48F0 | code: same
// called by: call_r243_moveElv_mb_5C35B0, r243_initCargoElv_mb, r243_operateElv_mb
//======================================================================
R243_WORK_mb *__cdecl r243_moveElv_mb(float a1)
{
  R243_WORK_mb *v1; // eax
  R243_WORK_mb *result; // eax
  cEmBox *v3; // ecx
  double v4; // st7
  cEmBox *v5; // ecx
  cEmBox *v6; // ecx
  float v7; // [esp+0h] [ebp-4h]
  float v8; // [esp+0h] [ebp-4h]

  v1 = g_R243_work;
  v7 = g_R243_work->elevatorHeight_mb_58 + a1;
  g_R243_work->SmdObjPtr_0xE3_50->pos_94.y = v7;
  v8 = a1 + v1->SmdObj_0xD6_posY_5C;
  v1->SmdObjPtr_0xD6_54->pos_94.y = v8;
  cSat::setMatrix(v1->satPtr_60, v1->SmdObjPtr_0xE3_50->mat_C);
  cSat::setMatrix(g_R243_work->satPtr_64, g_R243_work->SmdObjPtr_0xE3_50->mat_C);
  result = g_R243_work;
  v3 = g_R243_work->emBoxPtr_70[0];
  v4 = a1;
  if ( v3 )
    v3->pos_94.y = g_R243_work->emBox_posY_7C[0] + a1;
  v5 = result->emBoxPtr_70[1];
  if ( v5 )
    v5->pos_94.y = result->emBox_posY_7C[1] + v4;
  v6 = result->emBoxPtr_70[2];
  if ( v6 )
    v6->pos_94.y = v4 + result->emBox_posY_7C[2];
  return result;
}

//======================================================================
// call_r243_moveElv_mb_5C35B0
// FO: 0x005C29B0 | RVA: 0x005C35B0 | VA: 0x009C35B0 | address: VERIFIED
// 1.1.0 FO: 0x005C3DD0 | RVA: 0x005C49D0 | VA: 0x009C49D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: r243_initCargoElv_mb
//======================================================================
void __cdecl call_r243_moveElv_mb_5C35B0()
{
  SceSleep(1u);
  r243_moveElv_mb(15015.0);
  SceSleep(1u);
  r243_moveElv_mb(15015.0);
}

//======================================================================
// r243_execGondola_mb
// FO: 0x005C29F0 | RVA: 0x005C35F0 | VA: 0x009C35F0 | address: VERIFIED
// 1.1.0 FO: 0x005C3E10 | RVA: 0x005C4A10 | VA: 0x009C4A10 | code: same
// address taken by: r243_initGondola_mb
//======================================================================
void __usercall r243_execGondola_mb(int a1@<esi>, int a2)
{
  cSceObj *p_sceObj_CC; // ecx
  cPlayer *v3; // ecx
  unsigned int v4; // eax
  cModel **models_8; // edx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  unsigned int v7; // eax
  cModel **v8; // ecx
  Vec newAng; // [esp+0h] [ebp-10h] BYREF

  SceEventStart(0);
  p_sceObj_CC = &g_R243_work->sceObj_CC;
  if ( a2 )
  {
    cSceObj::setReverse(p_sceObj_CC, 1);
    CameraControl::CutCall(&CamCtrl, 4);
  }
  else
  {
    cSceObj::setReverse(p_sceObj_CC, 0);
    CameraControl::CutCall(&CamCtrl, 3);
  }
  v3 = pPL;
  if ( pPL )
  {
    v4 = 0;
    models_8 = g_R243_work->sceObj_CC.models_8;
    while ( *models_8 )
    {
      ++v4;
      ++models_8;
      if ( v4 >= 4 )
        goto LABEL_10;
    }
    g_R243_work->sceObj_CC.models_8[v4] = pPL;
    v3 = pPL;
  }
LABEL_10:
  ((void (__thiscall *)(cPlayer *, int, int))v3->setNoSuspend)(v3, 1, a1);
  newAng.x = 0.0;
  newAng.y = -1.5700001;
  newAng.z = 0.0;
  cModel::setAng(pPL, &newAng);
  dword_E7D984 = SndCall(6u, 0, 0, 0, 0, 0);
  while ( cSceObj::move(&g_R243_work->sceObj_CC) )
    SceSleep(1u);
  SndStop(dword_E7D984, 0);
  SndCall(6u, 1u, 0, 0, 0, 0);
  SndRoomStrStop(5);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  pPL->setNoSuspend(pPL, 0);
  if ( pPL )
  {
    v7 = 0;
    v8 = g_R243_work->sceObj_CC.models_8;
    while ( *v8 != pPL )
    {
      ++v7;
      ++v8;
      if ( v7 >= 4 )
        goto LABEL_18;
    }
    g_R243_work->sceObj_CC.models_8[v7] = 0;
  }
LABEL_18:
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}
// 5C4A10: could not find valid save-restore pair for esi

//======================================================================
// r243_execEvent00_mb
// FO: 0x005C2C00 | RVA: 0x005C3800 | VA: 0x009C3800 | address: VERIFIED
// 1.1.0 FO: 0x005C4020 | RVA: 0x005C4C20 | VA: 0x009C4C20 | code: same
// address taken by: R243Init
//======================================================================
void __cdecl r243_execEvent00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  char *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  Event *v6; // [esp+8h] [ebp-2Ch] BYREF
  Event *ppEvt; // [esp+Ch] [ebp-28h] BYREF
  GXColor e_col; // [esp+10h] [ebp-24h]
  GXColor v9; // [esp+14h] [ebp-20h]
  Vec pos; // [esp+18h] [ebp-1Ch] BYREF
  Vec ang; // [esp+24h] [ebp-10h] BYREF

  e_col = (GXColor)0xFF000000;
  v9 = 0;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_20;
  SceEventStart(0);
  EventMgr::DivEvent(&EvtMgr, 1);
  SceSleep(1u);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  ObjPtr = SmdGetObjPtr(0x9A);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  v2 = SmdGetObjPtr(0x9B);
  if ( v2 )
    v2->be_flag_4 &= ~2u;
  if ( cDataUnit::waitLoadOk(g_R243_work->dataUnitPtr_r227s00_0) )
  {
    EventMgr::SetEvt(&EvtMgr, (EvdHead *)g_R243_work->dataUnitPtr_r227s00_0->m_addr_10, &ppEvt);
    ppEvt->StatusFlag_44 |= 0x800u;
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    if ( dword_E7D980 )
    {
      v9 = (GXColor)0xFF000000;
      e_col = 0;
      FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    }
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    GXCommandQueue_EnqueueCmd(0xD227000);
    GXCommandQueue_EnqueueCmd(0xE227000);
    cDataUnit::setCommand(g_R243_work->dataUnitPtr_r227s00_0, CMND_DEL_DATA, 0, 0);
    if ( !dword_E7D980 && cDataUnit::waitLoadOk(g_R243_work->dataUnitPtr_r227s01_4) )
    {
      v3 = EventMgr::NameChange(&EvtMgr, "evd/r227s01.evd");
      __GXLoadImagePack(((unsigned __int8)((v3[4] == 0x73) + 0xD) << 0x18) + 0x227010, 0);
      cDataUnit::setCommand(g_R243_work->dataUnitPtr_r227s01_4, CMND_MRAM_LOAD, 0, 1u);
      if ( EventMgr::SetEvt(&EvtMgr, (EvdHead *)g_R243_work->dataUnitPtr_r227s01_4->m_addr_10, &v6) )
        v6->StatusFlag_44 |= 0x800u;
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      v9 = (GXColor)0xFF000000;
      e_col = 0;
      FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    }
  }
  v4 = SmdGetObjPtr(0x9A);
  if ( v4 )
    v4->be_flag_4 |= 2u;
  v5 = SmdGetObjPtr(0x9B);
  if ( v5 )
    v5->be_flag_4 |= 2u;
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  GXCommandQueue_EnqueueCmd(0xD227010);
  GXCommandQueue_EnqueueCmd(0xE227010);
  GXCommandQueue_EnqueueCmd(0xD227020);
  GXCommandQueue_EnqueueCmd(0xE227020);
  cDataUnit::setCommand(g_R243_work->dataUnitPtr_r227s01_4, CMND_DEL_DATA, 0, 0);
  cDataUnit::setCommand(g_R243_work->dataUnitPtr_r227s02_8, CMND_DEL_DATA, 0, 0);
  EventMgr::DivEvent(&EvtMgr, 0);
  SceEventEnd(0);
  SceEventEnd(0);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  MovDemoSet(0);
  SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
}
// E7D980: using guessed type int dword_E7D980;

//======================================================================
// Evt_R227S00_Func_R243
// FO: 0x005C3000 | RVA: 0x005C3C00 | VA: 0x009C3C00 | address: VERIFIED
// 1.1.0 FO: 0x005C4420 | RVA: 0x005C5020 | VA: 0x009C5020 | code: same
// address taken by: R243Init
//======================================================================
void __cdecl Evt_R227S00_Func_R243(Event *pEvent)
{
  Event *v1; // esi
  int NowCut_A0; // eax
  int v3; // eax
  uint32_t pAddr; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  if ( pEvent->FuncType_F0 != 1 )
  {
    if ( pEvent->FuncType_F0 == 3 && (pEvent->StatusFlag_44 & 0x4000) == 0 )
      dword_E7D980 = 1;
    return;
  }
  NowCut_A0 = pEvent->NowCut_A0;
  if ( NowCut_A0 )
  {
    if ( NowCut_A0 == 0xB )
    {
      pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
      if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0
        || (pEvent = (Event *)LODWORD(v1->NowFrame_98), *(float *)&pEvent > 30.0) )
      {
        Event::CancelSet(v1);
      }
    }
  }
  else
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) )
    {
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5100", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmd900", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 0x10;
    }
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( *(float *)&pEvent >= 2.0 && !dword_E7D98C )
    {
      FadeSet_0(1, 0x14u, 0);
      dword_E7D98C = 1;
    }
    SmdSetTrans(0xA, 0);
  }
  if ( v1->NowCut_A0 == 0xB )
  {
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0)
      && Event::GetMod(v1, &pAddr, "evm3300", 0, 0)
      && EventMgr::GetBin(&EvtMgr, (uint32_t *)&pEvent, "event/model/evm3300/evm330a.tpl", 0) )
    {
      goto LABEL_27;
    }
  }
  else
  {
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0)
      && Event::GetMod(v1, &pAddr, "evm3300", 0, 0)
      && EventMgr::GetBin(&EvtMgr, (uint32_t *)&pEvent, "event/model/evm3300/evm3300.tpl", 0) )
    {
LABEL_27:
      cModelInfo::setTplAddr(*(cModelInfo **)(pAddr + 0x15C), (uint32_t)pEvent);
    }
  }
  v3 = v1->NowCut_A0;
  if ( v3 == 6 || v3 == 0xB )
  {
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
    {
      ModelInfoSetTrans((cModel *)pEvent, 2u, 0);
      ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
    }
  }
  else
  {
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
    {
      ModelInfoSetTrans((cModel *)pEvent, 2u, 1);
      ModelInfoSetTrans((cModel *)pEvent, 6u, 1);
    }
  }
}
// E7D980: using guessed type int dword_E7D980;
// E7D98C: using guessed type int dword_E7D98C;

//======================================================================
// Evt_R227S01_Func_R243
// FO: 0x005C3350 | RVA: 0x005C3F50 | VA: 0x009C3F50 | address: VERIFIED
// 1.1.0 FO: 0x005C4770 | RVA: 0x005C5370 | VA: 0x009C5370 | code: same
// address taken by: R243Init
//======================================================================
void __cdecl Evt_R227S01_Func_R243(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  cSmdWork *WorkPtr; // esi
  cObjScr *ObjPtr; // eax
  int NowCut_A0; // eax
  cObjScr *v6; // eax
  uint32_t addr; // [esp+4h] [ebp-24h] BYREF
  cModel *pMod; // [esp+8h] [ebp-20h] BYREF
  Vec newPos; // [esp+Ch] [ebp-1Ch] BYREF
  Vec newAng; // [esp+18h] [ebp-10h] BYREF

  newPos.x = 0.0;
  FuncType_F0 = pEvent->FuncType_F0;
  newPos.y = 0.0;
  v2 = FuncType_F0 - 1;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      SmdSetTrans(0xA, 1);
      SmdSetTrans(0xF8, 0);
      WorkPtr = SmdGetWorkPtr(0xA);
      ObjPtr = SmdGetObjPtr(0xA);
      addr = (uint32_t)ObjPtr;
      if ( ObjPtr )
      {
        if ( WorkPtr )
        {
          cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
          cModel::setAng((cModel *)addr, &WorkPtr->Ang_C);
        }
      }
    }
  }
  else
  {
    NowCut_A0 = pEvent->NowCut_A0;
    if ( NowCut_A0 )
    {
      if ( NowCut_A0 == 5 )
      {
        pMod = (cModel *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pMod, 0) )
        {
          if ( Event::GetMod(pEvent, &addr, "scr0000", 0, 0) )
          {
            Event::SetMod(pEvent, "scr0000", addr, 5u, 0, 2u, 0);
            cModel::setPos((cModel *)addr, &newPos);
            cModel::setAng((cModel *)addr, &newAng);
            *(_DWORD *)(addr + 4) |= 0x20u;
          }
        }
      }
    }
    else
    {
      pMod = (cModel *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) )
      {
        SmdSetTrans(0xA, 0);
        SmdSetTrans(0xF8, 1);
        v6 = SmdGetObjPtr(0xF8);
        addr = (uint32_t)v6;
        if ( v6 )
        {
          Event::SetMod(pEvent, "scr0000", (uint32_t)v6, 5u, 0, 2u, 0);
          Event::EspSetModelPtr(pEvent, (cModel *)addr);
        }
        if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm5100", 0, 0) )
          pMod->LightInfo_164.EnableMask_50 = 0x20;
      }
    }
    if ( pEvent->NowCut_A0 )
    {
      pMod = (cModel *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0000", 0, 0) )
      {
        ModelInfoSetTrans(pMod, 2u, 1);
        ModelInfoSetTrans(pMod, 6u, 1);
      }
    }
    else
    {
      pMod = (cModel *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pMod, 0) && Event::GetMod(pEvent, (uint32_t *)&pMod, "pl0000", 0, 0) )
      {
        ModelInfoSetTrans(pMod, 2u, 0);
        ModelInfoSetTrans(pMod, 6u, 0);
      }
    }
  }
}

//======================================================================
// Evt_R227S02_Func_R243
// FO: 0x005C3630 | RVA: 0x005C4230 | VA: 0x009C4230 | address: VERIFIED
// 1.1.0 FO: 0x005C4A50 | RVA: 0x005C5650 | VA: 0x009C5650 | code: same
// address taken by: R243Init
//======================================================================
void __cdecl Evt_R227S02_Func_R243(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    if ( pEvent->NowCut_A0 < 2u )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
      {
        ModelInfoSetTrans((cModel *)pEvent, 2u, 0);
        ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
      }
    }
    else
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
        {
          ModelInfoSetTrans((cModel *)pEvent, 2u, 1);
          ModelInfoSetTrans((cModel *)pEvent, 6u, 1);
        }
      }
    }
  }
}

//======================================================================
// r243_checkEmNumOnElv_mb
// FO: 0x005C3730 | RVA: 0x005C4330 | VA: 0x009C4330 | address: VERIFIED
// 1.1.0 FO: 0x005C4B50 | RVA: 0x005C5750 | VA: 0x009C5750 | code: same
// called by: r243_checkElvMovePermit_mb
//======================================================================
int r243_checkEmNumOnElv_mb()
{
  uint32_t v0; // esi
  int i; // edi

  v0 = 0;
  for ( i = 0; v0 < EmMgr.m_nArray_8; ++v0 )
  {
    if ( SceAtCheckHitModel(0xEu, (cModel *)((char *)EmMgr.m_Array_4 + v0 * EmMgr.m_blockSize_C)) )
      ++i;
  }
  return i;
}

//======================================================================
// r243_setEmOnElv2_mb
// FO: 0x005C3780 | RVA: 0x005C4380 | VA: 0x009C4380 | address: VERIFIED
// 1.1.0 FO: 0x005C4BA0 | RVA: 0x005C57A0 | VA: 0x009C57A0 | code: same
// address taken by: r243_setEmOnElv1_mb
//======================================================================
void __cdecl r243_setEmOnElv2_mb()
{
  cEm *Ptr; // eax
  cEm *v1; // eax
  uint32_t v2; // esi
  unsigned int v3; // edi
  int v4; // esi
  int v5; // edi
  int v6; // eax
  int v7; // eax
  cEm *v8; // eax
  cEm *v9; // eax
  uint32_t v10; // esi
  unsigned int v11; // edi
  int v12; // esi
  int v13; // edi
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  cEmWrap v18; // [esp+Ch] [ebp-30h] BYREF
  cEmWrap v19; // [esp+18h] [ebp-24h] BYREF
  cEmWrap v20; // [esp+24h] [ebp-18h] BYREF
  cEmWrap v21; // [esp+30h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap(&v21);
  cEmWrap::cEmWrap(&v20);
  cEmWrap::cEmWrap(&v19);
  cEmWrap::cEmWrap(&v18);
  cEmWrap::setEm(&v21, 0x81u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&v20, 0x82u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setFlag(&v21, 1);
  cEmWrap::setFlag(&v20, 1);
  Ptr = cEmWrap::getPtr(&v21);
  r243_setEmFall_mb(Ptr);
  v1 = cEmWrap::getPtr(&v20);
  r243_setEmFall_mb(v1);
  g_R243_work->unkCounter_88 = 2;
  while ( 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
      SceExit();
    if ( g_R243_work->unkCounter_88 >= 3 )
      break;
    v2 = 0;
    v3 = 0;
    if ( !EmMgr.m_nArray_8 )
      goto LABEL_15;
    do
    {
      if ( SceAtCheckHitModel(0xEu, (cModel *)((char *)EmMgr.m_Array_4 + v2 * EmMgr.m_blockSize_C)) )
        ++v3;
      ++v2;
    }
    while ( v2 < EmMgr.m_nArray_8 );
    if ( v3 <= 2 )
    {
LABEL_15:
      v4 = 0;
      v5 = Rnd() & 2;
      LOBYTE(v6) = cEmWrap::ckResetEnable(&v21);
      if ( v6 )
      {
        cEmWrap::setReset_0(&v21);
        ++g_R243_work->unkCounter_88;
        SceSleep(0x1Eu);
        v4 = 1;
      }
      if ( v5 == v4 )
        continue;
      LOBYTE(v7) = cEmWrap::ckResetEnable(&v20);
      if ( v7 )
      {
        cEmWrap::setReset_0(&v20);
        ++g_R243_work->unkCounter_88;
        SceSleep(0x1Eu);
        ++v4;
      }
      if ( v5 == v4 )
        continue;
    }
    SceSleep(0x5Au);
  }
  cEmWrap::setEm(&v19, 0x83u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&v18, 0x84u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setFlag(&v19, 1);
  cEmWrap::setFlag(&v18, 1);
  v8 = cEmWrap::getPtr(&v19);
  r243_setEmFall_mb(v8);
  v9 = cEmWrap::getPtr(&v18);
  r243_setEmFall_mb(v9);
  g_R243_work->unkCounter_88 += 2;
  while ( 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
      SceExit();
    if ( g_R243_work->unkCounter_88 >= 0xF )
      break;
    v10 = 0;
    v11 = 0;
    if ( !EmMgr.m_nArray_8 )
      goto LABEL_37;
    do
    {
      if ( SceAtCheckHitModel(0xEu, (cModel *)((char *)EmMgr.m_Array_4 + v10 * EmMgr.m_blockSize_C)) )
        ++v11;
      ++v10;
    }
    while ( v10 < EmMgr.m_nArray_8 );
    if ( v11 <= 2 )
    {
LABEL_37:
      v12 = 0;
      v13 = Rnd() & 2;
      LOBYTE(v14) = cEmWrap::ckResetEnable(&v21);
      if ( v14 )
      {
        cEmWrap::setReset_0(&v21);
        ++g_R243_work->unkCounter_88;
        SceSleep(0x1Eu);
        v12 = 1;
      }
      if ( v13 == v12 )
        continue;
      LOBYTE(v15) = cEmWrap::ckResetEnable(&v20);
      if ( v15 )
      {
        cEmWrap::setReset_0(&v20);
        ++g_R243_work->unkCounter_88;
        SceSleep(0x1Eu);
        ++v12;
      }
      if ( v13 == v12 )
        continue;
      LOBYTE(v16) = cEmWrap::ckResetEnable(&v19);
      if ( v16 )
      {
        cEmWrap::setReset_0(&v19);
        ++g_R243_work->unkCounter_88;
        SceSleep(0x1Eu);
        ++v12;
      }
      if ( v13 == v12 )
        continue;
      LOBYTE(v17) = cEmWrap::ckResetEnable(&v18);
      if ( v17 )
      {
        cEmWrap::setReset_0(&v18);
        ++g_R243_work->unkCounter_88;
        SceSleep(0x1Eu);
        ++v12;
      }
      if ( v13 == v12 )
        continue;
    }
    SceSleep(0x78u);
  }
}
// 5C58C4: variable 'v6' is possibly undefined
// 5C58F7: variable 'v7' is possibly undefined
// 5C5A28: variable 'v14' is possibly undefined
// 5C5A5B: variable 'v15' is possibly undefined
// 5C5A8E: variable 'v16' is possibly undefined
// 5C5AC1: variable 'v17' is possibly undefined

//======================================================================
// r243_setEmOnElv1_mb
// FO: 0x005C3BC0 | RVA: 0x005C47C0 | VA: 0x009C47C0 | address: VERIFIED
// 1.1.0 FO: 0x005C4FE0 | RVA: 0x005C5BE0 | VA: 0x009C5BE0 | code: same
// address taken by: r243_operateElv_mb
//======================================================================
void __cdecl r243_setEmOnElv1_mb()
{
  char v0[12]; // [esp+0h] [ebp-30h] BYREF
  char v1[12]; // [esp+Ch] [ebp-24h] BYREF
  char v2[12]; // [esp+18h] [ebp-18h] BYREF
  char v3[12]; // [esp+24h] [ebp-Ch] BYREF

  SceSleep(0x1Eu);
  cEmWrap::cEmWrap((cEmWrap *)v3);
  cEmWrap::cEmWrap((cEmWrap *)v2);
  cEmWrap::cEmWrap((cEmWrap *)v1);
  cEmWrap::cEmWrap((cEmWrap *)v0);
  if ( pG->languageId_4FA3 )
  {
    cEmWrap::setEm((cEmWrap *)v3, 0x85u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm((cEmWrap *)v2, 0x86u, 0xFFFFFFFF, 1, 1, 1);
  }
  SceExec(0x14u, r243_checkEmFall_mb, 0, 0, SCE_PRIO_2, 0);
  SceSleep(0x168u);
  SceExec(0x14u, r243_setEmOnElv2_mb, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r243_checkElvMovePermit_mb
// FO: 0x005C3C90 | RVA: 0x005C4890 | VA: 0x009C4890 | address: VERIFIED
// 1.1.0 FO: 0x005C50B0 | RVA: 0x005C5CB0 | VA: 0x009C5CB0 | code: same
// called by: r243_operateElv_mb
//======================================================================
bool r243_checkElvMovePermit_mb()
{
  cEmBox *v1; // eax
  int v2; // esi
  cEmBox *v3; // eax
  cEmBox *v4; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0
    || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    return 0;
  }
  v1 = g_R243_work->emBoxPtr_70[0];
  v2 = 0;
  if ( v1 )
    v2 = v1->hp_324 > 0;
  v3 = g_R243_work->emBoxPtr_70[1];
  if ( v3 && v3->hp_324 > 0 )
    ++v2;
  v4 = g_R243_work->emBoxPtr_70[2];
  if ( v4 )
  {
    if ( v4->hp_324 > 0 )
      ++v2;
  }
  return (unsigned int)(v2 + 2 * r243_checkEmNumOnElv_mb()) < 4;
}

//======================================================================
// r243_operateElv_mb
// FO: 0x005C3D50 | RVA: 0x005C4950 | VA: 0x009C4950 | address: VERIFIED
// 1.1.0 FO: 0x005C5170 | RVA: 0x005C5D70 | VA: 0x009C5D70 | code: same
// address taken by: r243_initCargoElv_mb
//======================================================================
void __thiscall r243_operateElv_mb(void *this)
{
  uint32_t v1; // edx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  float v3; // [esp+8h] [ebp-4h]

  SceAtSetEnable(3u, 0);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  switch ( SceMesGetSelection() )
  {
    case 0xFF:
    case 0:
    case 2:
      goto LABEL_4;
    case 1:
      SndCall(6u, 0xBu, 0, 0, 0, 0);
      if ( r243_checkElvMovePermit_mb() )
        goto LABEL_5;
      SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
LABEL_4:
      SceAtSetEnable(3u, 1);
      break;
    default:
LABEL_5:
      cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
      SceAtSetEnable(0xDu, 1);
      SceAtSetEnable(0xFu, 1);
      SceAtSetEnable(0x14u, 1);
      SceExec(0x14u, r243_setEmOnElv1_mb, 0, 0, SCE_PRIO_2, 0);
      v3 = 0.0;
      dword_E7D988 = SndCall(6u, 9u, &g_R243_work->SmdObjPtr_0xE3_50->pos_94, 0, 0, 0);
      while ( 1 )
      {
        v3 = v3 + 10.0;
        r243_moveElv_mb(v3);
        pG->Flags_STATUS_2_5024[0] |= STA_MAP_CK_UNLIMIT;
        if ( !r243_checkElvMovePermit_mb() )
        {
          SndStop(dword_E7D988, 0);
          SndCall(6u, 0xAu, &g_R243_work->SmdObjPtr_0xE3_50->pos_94, 0, 0, 0);
          QuakeExec(0, 0, 0xA, 20.0, 2u);
          while ( !r243_checkElvMovePermit_mb() )
            SceSleep(1u);
          SceSleep(0x1Eu);
          dword_E7D988 = SndCall(6u, 9u, &g_R243_work->SmdObjPtr_0xE3_50->pos_94, 0, 0, 0);
          QuakeExec(0, 0, 0xA, 20.0, 2u);
        }
        if ( v3 > 15015.0 )
          break;
        SceSleep(1u);
      }
      r243_moveElv_mb(15015.0);
      v1 = dword_E7D988;
      pG->Flags_STATUS_2_5024[0] &= ~STA_MAP_CK_UNLIMIT;
      SndStop(v1, 0);
      SndCall(6u, 0xAu, &g_R243_work->SmdObjPtr_0xE3_50->pos_94, 0, 0, 0);
      QuakeExec(0, 0, 0xA, 20.0, 2u);
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x10000000u;
      SceAtSetEnable(0xDu, 0);
      SceAtSetEnable(0x10u, 0);
      break;
  }
}

//======================================================================
// r243_initCargoElv_mb
// FO: 0x005C40D0 | RVA: 0x005C4CD0 | VA: 0x009C4CD0 | address: VERIFIED
// 1.1.0 FO: 0x005C54F0 | RVA: 0x005C60F0 | VA: 0x009C60F0 | code: same
// called by: R243Init
//======================================================================
cObjScr *r243_initCargoElv_mb()
{
  cObjScr *result; // eax
  R243_WORK_mb *v1; // ecx
  cObj *SmdObjPtr_0xE3_50; // edx
  R243_WORK_mb *v3; // eax
  cObj *SmdObjPtr_0xD6_54; // edx
  cSat *v5; // eax
  cObj *v6; // edx
  R243_WORK_mb *v7; // eax
  unsigned int i; // esi
  bool v9; // zf
  Vec pPos; // [esp+18h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+24h] [ebp-10h] BYREF

  g_R243_work->SmdObjPtr_0xE3_50 = SmdGetObjPtr(0xE3);
  result = SmdGetObjPtr(0xD6);
  v1 = g_R243_work;
  SmdObjPtr_0xE3_50 = g_R243_work->SmdObjPtr_0xE3_50;
  g_R243_work->SmdObjPtr_0xD6_54 = result;
  if ( SmdObjPtr_0xE3_50 && result )
  {
    SmdObjPtr_0xE3_50->be_flag_4 |= 0x20u;
    v1->SmdObjPtr_0xD6_54->be_flag_4 |= 0x20u;
    SceAtSetParent_0(0x13u, v1->SmdObjPtr_0xE3_50, 0);
    v3 = g_R243_work;
    SmdObjPtr_0xD6_54 = g_R243_work->SmdObjPtr_0xD6_54;
    g_R243_work->elevatorHeight_mb_58 = g_R243_work->SmdObjPtr_0xE3_50->pos_94.y;
    v3->SmdObj_0xD6_posY_5C = SmdObjPtr_0xD6_54->pos_94.y;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    g_R243_work->satPtr_60 = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                               0,
                               &pPos,
                               &pAng,
                               1u);
    v5 = cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 0, &pPos, &pAng, 1u);
    v6 = g_R243_work->SmdObjPtr_0xE3_50;
    g_R243_work->satPtr_64 = v5;
    SceAtSetParent_0(0xAu, v6, 0);
    SceAtSetParent_0(0xBu, g_R243_work->SmdObjPtr_0xE3_50, 0);
    SceAtSetParent_0(0xCu, g_R243_work->SmdObjPtr_0xE3_50, 0);
    SceAtSetParent_0(0xDu, g_R243_work->SmdObjPtr_0xE3_50, 0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    {
      SceAtSetEnable(0xAu, 1);
      SceAtSetEnable(0xBu, 1);
      SceAtSetEnable(0xCu, 1);
      SceAtSetEnable(0xDu, 0);
      SceAtSetEnable(0x10u, 0);
      r243_moveElv_mb(0.0);
      SceExec(0x14u, call_r243_moveElv_mb_5C35B0, 0, 0, SCE_PRIO_2, 0);
    }
    else
    {
      SceAtSetEnable(0xAu, 1);
      SceAtSetEnable(0xBu, 1);
      SceAtSetEnable(0xCu, 1);
      SceAtSetEnable(0xDu, 0);
      r243_moveElv_mb(0.0);
      SceAtSetEnable(0xFu, 0);
      SceAtSetEnable(0x14u, 0);
      SceAtSetParent_0(0xEu, g_R243_work->SmdObjPtr_0xE3_50, 0);
      SceAtSetParent_0(3u, g_R243_work->SmdObjPtr_0xE3_50, 0);
      SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r243_operateElv_mb, 0, 1u);
    }
    if ( getRoomEtcRack(5u, g_R243_work->emRackPtr_68, 1)
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    {
      cEmRack::setRange(g_R243_work->emRackPtr_68[0], 0.0, 0.0, 3000.0, 0.0);
      SceExec(0x14u, r243_checkBox0Fall_mb, 0, 0, SCE_PRIO_2, 0);
    }
    if ( getRoomEtcRack(9u, &g_R243_work->emRackPtr_68[1], 1)
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      cEmRack::setRange(g_R243_work->emRackPtr_68[1], 0.0, 0.0, 0.0, 3000.0);
      SceExec(0x14u, r243_checkBox1Fall_mb, 0, 0, SCE_PRIO_2, 0);
    }
    v7 = g_R243_work;
    for ( i = 0x70; i < 0x7C; i += 4 )
    {
      v9 = !getRoomEtcBox(*(_DWORD *)((char *)&unk_82EAB4 + i - 0x70), (cEmBox **)((char *)v7 + i), 1);
      v7 = g_R243_work;
      if ( !v9 )
        *(float *)&g_R243_work->unk_C[i] = *(float *)&(*(cDataUnit **)((char *)&g_R243_work->dataUnitPtr_r227s00_0 + i))[1].m_name_2C[0x1C];
    }
    return (cObjScr *)r243_initEmFall_mb();
  }
  return result;
}

//======================================================================
// r243_initGondola_mb
// FO: 0x005C4530 | RVA: 0x005C5130 | VA: 0x009C5130 | address: VERIFIED
// 1.1.0 FO: 0x005C5950 | RVA: 0x005C6550 | VA: 0x009C6550 | code: same
// called by: R243Init
//======================================================================
void r243_initGondola_mb()
{
  cObjScr *ObjPtr; // esi
  Vec a3; // [esp+10h] [ebp-10h] BYREF

  SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r243_execGondola_mb, 0, 1u);
  SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r243_execGondola_mb, (void *)1, 1u);
  ObjPtr = SmdGetObjPtr(0xA2);
  if ( ObjPtr )
  {
    a3.x = 0.0;
    a3.y = 6850.0;
    a3.z = 0.0;
    cSceObj::initMove1_pos(&g_R243_work->sceObj_CC, ObjPtr, 0x8C, &a3, 20.0, 20.0);
    cSceObj::setVibration(&g_R243_work->sceObj_CC, 0xA, 0xA, 2.0, 0.5, 2.0);
    ObjPtr->be_flag_4 |= 0x20u;
    if ( pG->prevRoomId_4FB0 == 0x228 || (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) != 0 )
      cSceObj::setReverse(&g_R243_work->sceObj_CC, 1);
  }
}

//======================================================================
// R243Init
// FO: 0x005C4670 | RVA: 0x005C5270 | VA: 0x009C5270 | address: VERIFIED
// 1.1.0 FO: 0x005C5A90 | RVA: 0x005C6690 | VA: 0x009C6690 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R243Init()
{
  cEmSwitch *emSwitchPtr_4C; // ecx
  char *v1; // eax
  cDataUnit *v2; // eax
  char *v3; // eax
  cDataUnit *v4; // eax
  char *v5; // eax
  cDataUnit *v6; // eax
  char *v7; // eax

  dword_E7D98C = 0;
  dword_E7D980 = 0;
  g_R243_work = (R243_WORK_mb *)mem_calloc(0x1C4u, 0, 0, 1, 0xDu);
  getRoomEtcSwitch(4u, &g_R243_work->emSwitchPtr_4C, 1);
  emSwitchPtr_4C = g_R243_work->emSwitchPtr_4C;
  if ( emSwitchPtr_4C )
  {
    cEmSwitch::setAutoOpen(emSwitchPtr_4C);
    cEmSwitch::setBarrel(g_R243_work->emSwitchPtr_4C);
  }
  if ( (Rnd() & 0x80u) == 0 )
    pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
  else
    pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  SceExec(0x14u, r243_execEvent00_mb, 0, 0, SCE_PRIO_2, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r227s00_func", Evt_R227S00_Func_R243);
  EventMgr::SetFunc(&EvtMgr, "evt_r227s01_func", Evt_R227S01_Func_R243);
  EventMgr::SetFunc(&EvtMgr, "evt_r227s02_func", Evt_R227S02_Func_R243);
  v1 = EventMgr::NameChange(&EvtMgr, "evd/r227s00.evd");
  v2 = cDataCtrl::setData(&DC, v1);
  g_R243_work->dataUnitPtr_r227s00_0 = v2;
  cDataUnit::setCommand(v2, CMND_MRAM_LOAD, 0, 0);
  v3 = EventMgr::NameChange(&EvtMgr, "evd/r227s01.evd");
  v4 = cDataCtrl::setData(&DC, v3);
  g_R243_work->dataUnitPtr_r227s01_4 = v4;
  cDataUnit::setCommand(v4, CMND_ARAM_LOAD, 0, 0);
  v5 = EventMgr::NameChange(&EvtMgr, "evd/r227s02.evd");
  v6 = cDataCtrl::setData(&DC, v5);
  g_R243_work->dataUnitPtr_r227s02_8 = v6;
  cDataUnit::setCommand(v6, CMND_ARAM_LOAD, 0, 0);
  v7 = EventMgr::NameChange(&EvtMgr, "evd/r227s00.evd");
  __GXLoadImagePack(((unsigned __int8)((v7[4] == 0x73) + 0xD) << 0x18) + 0x227000, 0);
  r243_initGondola_mb();
  r243_initCargoElv_mb();
  PlRegistMotion(
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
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
  SceSetItemEvent(0x11, 0x86, 4u, 9, r243_openShelf_mb, r243_openedShelf_mb, 0, 0);
  SceSetItemEvent(0x12, 0x85, 5u, 0xA, r243_openShelf_mb, r243_openedShelf_mb, (void *)1, 0);
}
// E7D980: using guessed type int dword_E7D980;
// E7D98C: using guessed type int dword_E7D98C;

//======================================================================
// dynInit_flt_E7D990_plusPi_702BA0
// FO: 0x00701FA0 | RVA: 0x00702BA0 | VA: 0x00B02BA0 | address: VERIFIED
// 1.1.0 FO: 0x007032F0 | RVA: 0x00703EF0 | VA: 0x00B03EF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D990_plusPi_702BA0()
{
  flt_E7D990 = flt_82EAC4 + 3.141592741012573;
}
// 82EAC4: using guessed type float flt_82EAC4;
// E7D990: using guessed type float flt_E7D990;

