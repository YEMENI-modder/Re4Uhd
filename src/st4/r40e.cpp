// st4/r40e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 16 | FO 0x003E27B0 .. 0x006FEDE0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F3CC = 1.5707964; // weak | EXE VA 0x00C1BB64 (1.1.0: 0x00C1F3CC) VERIFIED
int dword_81F3F4 = 131072; // weak | EXE VA 0x00C1BB8C (1.1.0: 0x00C1F3F4) VERIFIED
char aSs_3[3] = "SS/"; // idb | EXE VA 0x00C1BB90 (1.1.0: 0x00C1F3F8) VERIFIED
char aOmkR0Dat_0[] = "___/omk_r0.dat"; // idb | EXE VA 0x00C1BB93 (1.1.0: 0x00C1F3FB) WEAK
R40E_WORK_mb *g_R40e_work; // EXE VA 0x00C78864 (1.1.0: 0x00C7C0E4) LIKELY
uint32_t dword_87C0E8; // idb | EXE VA 0x00C78868 (1.1.0: 0x00C7C0E8) VERIFIED
float flt_87C0EC; // weak | EXE VA 0x00C7886C (1.1.0: 0x00C7C0EC) VERIFIED
int dword_87C0F4; // weak | EXE VA 0x00C78874 (1.1.0: 0x00C7C0F4) VERIFIED
int dword_87C0F8; // weak | EXE VA 0x00C78878 (1.1.0: 0x00C7C0F8) VERIFIED

//======================================================================
// R40eMain
// FO: 0x003E27B0 | RVA: 0x003E33B0 | VA: 0x007E33B0 | address: VERIFIED
// 1.1.0 FO: 0x003E3950 | RVA: 0x003E4550 | VA: 0x007E4550 | code: same
// address taken by: prologSt4
//======================================================================
void __cdecl R40eMain()
{
  if ( DebugTrg(1u) )
    pG->Flags_ROOM_0_174[0] |= 0x40000000u;
}

//======================================================================
// R40e_itemFlagWatchLoop_3E33E0
// FO: 0x003E27E0 | RVA: 0x003E33E0 | VA: 0x007E33E0 | address: VERIFIED
// 1.1.0 FO: 0x003E3980 | RVA: 0x003E4580 | VA: 0x007E4580 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R40eInit, r40e_checkEmDead
//======================================================================
void __cdecl __noreturn R40e_itemFlagWatchLoop_3E33E0()
{
  while ( 1 )
  {
    if ( (pG->Flags_ITEM_SET_0_528C[0] & ITF_R40E_SAMPLE00) == 0
      && SceAtItemFlgCk_0(0x83u)
      && !SceAtCheckSaveItemId(0xCu, pG->curRoomId_4FAC) )
    {
      pG->Flags_ITEM_SET_0_528C[0] |= ITF_R40E_SAMPLE00;
    }
    SceSleep(1u);
  }
}

//======================================================================
// r40e_execShowView_end
// FO: 0x003E2860 | RVA: 0x003E3460 | VA: 0x007E3460 | address: VERIFIED
// 1.1.0 FO: 0x003E3A00 | RVA: 0x003E4600 | VA: 0x007E4600 | code: same
// address taken by: r40e_execShowView
//======================================================================
void __cdecl r40e_execShowView_end()
{
  SndStrReq_0(g_R40e_work->SndId_500, 4, 0x32, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r40e_execShowView
// FO: 0x003E28A0 | RVA: 0x003E34A0 | VA: 0x007E34A0 | address: VERIFIED
// 1.1.0 FO: 0x003E3A40 | RVA: 0x003E4640 | VA: 0x007E4640 | code: same
// address taken by: R40eInit
//======================================================================
void __cdecl r40e_execShowView()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  g_R40e_work->SndId_500 = SndStrPlayBlock(0, 0x33, 0.0);
  SceSetEventCancel(1, r40e_execShowView_end, 0, 0xFFFFFFFF, 1);
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 0xB);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SndStrReq_0(g_R40e_work->SndId_500, 4, 0x32, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r40e_setElvCamera
// FO: 0x003E2990 | RVA: 0x003E3590 | VA: 0x007E3590 | address: VERIFIED
// 1.1.0 FO: 0x003E3B30 | RVA: 0x003E4730 | VA: 0x007E4730 | code: same
// address taken by: r40e_checkEmDead, r40e_moveElevator
//======================================================================
void __cdecl r40e_setElvCamera(int a1)
{
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  if ( !a1 )
  {
    CameraControl::CutCall(&CamCtrl, 4);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    goto LABEL_14;
  }
  if ( a1 != 1 )
  {
    if ( a1 == 2 )
    {
      CameraControl::CutCall(&CamCtrl, 0xA);
      if ( !CameraControl::IsMotionEnd(&CamCtrl) )
      {
        do
          SceSleep(1u);
        while ( !CameraControl::IsMotionEnd(&CamCtrl) );
        pG->Flags_ROOM_0_174[0] |= 0x80000000;
        return;
      }
    }
LABEL_14:
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
    return;
  }
  CameraControl::CutCall(&CamCtrl, 6);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 7);
  if ( CameraControl::IsMotionEnd(&CamCtrl) )
    goto LABEL_14;
  do
    SceSleep(1u);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) );
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
}

//======================================================================
// r40e_moveElevator
// FO: 0x003E2B10 | RVA: 0x003E3710 | VA: 0x007E3710 | address: VERIFIED
// 1.1.0 FO: 0x003E3CB0 | RVA: 0x003E48B0 | VA: 0x007E48B0 | code: same
// address taken by: r40e_initElevator
//======================================================================
void __cdecl r40e_moveElevator(unsigned int param)
{
  cObjScr *ObjPtr; // ebx
  cPlayer *v2; // ecx
  unsigned int v3; // eax
  cModel **models_8; // edx
  R40E_WORK_mb *v5; // ecx
  unsigned int v6; // eax
  cModel **v7; // ecx

  ObjPtr = SmdGetObjPtr(0xA);
  SceEventStart(param == 2);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  if ( param )
  {
    if ( param <= 2 )
      cSceObj::setReverse(&g_R40e_work->SceObj_0, 1);
  }
  else
  {
    cSceObj::setReverse(&g_R40e_work->SceObj_0, 0);
  }
  if ( ObjPtr )
  {
    ObjPtr->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
    if ( param )
      ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_u_14 = -0.050000001;
    else
      ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_u_14 = 0.050000001;
  }
  SceExec(0x14u, r40e_setElvCamera, (void *)param, 0, SCE_PRIO_2, 0);
  if ( param <= 1 )
  {
    v2 = pPL;
    if ( pPL )
    {
      v3 = 0;
      models_8 = g_R40e_work->SceObj_0.models_8;
      while ( *models_8 )
      {
        ++v3;
        ++models_8;
        if ( v3 >= 4 )
          goto LABEL_16;
      }
      g_R40e_work->SceObj_0.models_8[v3] = pPL;
      v2 = pPL;
    }
LABEL_16:
    v2->setNoSuspend(v2, 1);
  }
  dword_87C0E8 = SndCall(6u, 0, 0, 0, 0, 0);
  if ( param <= 1 )
  {
    while ( cSceObj::move(&g_R40e_work->SceObj_0) || (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
      SceSleep(1u);
  }
  else if ( param == 2 )
  {
    cSceObj::move(&g_R40e_work->SceObj_0);
    SceSleep(1u);
    v5 = g_R40e_work;
    g_R40e_work->SceObj_0.deltaTimeRelated_18 = 90.0;
    v5->SceObj_0.deltaTimeRelated_18 = 1.0 - pG->deltaTime_70 + 90.0;
    while ( cSceObj::move(&v5->SceObj_0) || (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    {
      SceSleep(1u);
      v5 = g_R40e_work;
    }
  }
  SndStop(dword_87C0E8, 0);
  SndCall(6u, 1u, 0, 0, 0, 0);
  if ( ObjPtr )
    ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_u_14 = 0.0;
  pPL->setNoSuspend(pPL, 0);
  if ( pPL )
  {
    v6 = 0;
    v7 = g_R40e_work->SceObj_0.models_8;
    while ( *v7 != pPL )
    {
      ++v6;
      ++v7;
      if ( v6 >= 4 )
        goto LABEL_34;
    }
    g_R40e_work->SceObj_0.models_8[v6] = 0;
  }
LABEL_34:
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r40e_initElevator
// FO: 0x003E2DC0 | RVA: 0x003E39C0 | VA: 0x007E39C0 | address: VERIFIED
// 1.1.0 FO: 0x003E3F60 | RVA: 0x003E4B60 | VA: 0x007E4B60 | code: same
// called by: R40eInit
//======================================================================
__int16 r40e_initElevator()
{
  cObjScr *ObjPtr; // eax
  Vec a3; // [esp+Ch] [ebp-10h] BYREF

  SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r40e_moveElevator, 0, 1u);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r40e_moveElevator, (void *)1, 1u);
  ObjPtr = SmdGetObjPtr(9);
  a3.x = 0.0;
  a3.y = 11656.0;
  a3.z = 0.0;
  cSceObj::initMove1_pos(&g_R40e_work->SceObj_0, ObjPtr, 0xD2, &a3, 20.0, 20.0);
  return cSceObj::setVibration(&g_R40e_work->SceObj_0, 8, 8, 2.0, 0.5, 2.0);
}

//======================================================================
// r40e_checkEmDead
// FO: 0x003E2EA0 | RVA: 0x003E3AA0 | VA: 0x007E3AA0 | address: VERIFIED
// 1.1.0 FO: 0x003E4040 | RVA: 0x003E4C40 | VA: 0x007E4C40 | code: same
// address taken by: R40eInit, r40e_execEmAppear_end
//======================================================================
void __usercall r40e_checkEmDead(int a1@<esi>)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // esi
  R40E_WORK_mb *v3; // ecx
  R40E_WORK_mb *v4; // ecx
  unsigned int v5; // eax
  cModel **models_8; // ecx
  cEmWrap v8; // [esp+0h] [ebp-Ch] BYREF

  SceSleep(1u);
  SndRoomStrStart(1u, 0, 1);
  cEmWrap::cEmWrap(&v8);
  cEmWrap::setPtr(&v8, 0xDD, 0xFFFFFFFF, 1);
  while ( cEmWrap::isActive(&v8) )
    SceSleep(1u);
  SndRoomStrStop(3);
  SceExec(0x14u, ItemCheckLoop, 0, 0, SCE_PRIO_2, 0);
  SceSleep(0x3Cu);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  ObjPtr = SmdGetObjPtr(0xA);
  SceEventStart(1);
  v3 = g_R40e_work;
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  cSceObj::setReverse(&v3->SceObj_0, 1);
  if ( ObjPtr )
  {
    ObjPtr->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
    ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_u_14 = -0.050000001;
  }
  SceExec(0x14u, r40e_setElvCamera, (void *)2, 0, SCE_PRIO_2, 0);
  dword_87C0E8 = SndCall(6u, 0, 0, 0, 0, 0);
  cSceObj::move(&g_R40e_work->SceObj_0);
  SceSleep(1u);
  v4 = g_R40e_work;
  g_R40e_work->SceObj_0.deltaTimeRelated_18 = 90.0;
  v4->SceObj_0.deltaTimeRelated_18 = 1.0 - pG->deltaTime_70 + 90.0;
  while ( cSceObj::move(&v4->SceObj_0) || (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    SceSleep(1u);
    v4 = g_R40e_work;
  }
  SndStop(dword_87C0E8, 0);
  SndCall(6u, 1u, 0, 0, 0, 0);
  if ( ObjPtr )
    ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_u_14 = 0.0;
  ((void (__thiscall *)(cPlayer *, _DWORD, int))pPL->setNoSuspend)(pPL, 0, a1);
  if ( pPL )
  {
    v5 = 0;
    models_8 = g_R40e_work->SceObj_0.models_8;
    while ( *models_8 != pPL )
    {
      ++v5;
      ++models_8;
      if ( v5 >= 4 )
        goto LABEL_17;
    }
    g_R40e_work->SceObj_0.models_8[v5] = 0;
  }
LABEL_17:
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtSetEnable(5u, 0);
}
// 3E4C40: could not find valid save-restore pair for esi

//======================================================================
// r40e_gameResult
// FO: 0x003E3140 | RVA: 0x003E3D40 | VA: 0x007E3D40 | address: VERIFIED
// 1.1.0 FO: 0x003E42E0 | RVA: 0x003E4EE0 | VA: 0x007E4EE0 | code: same
// GameCube name: gameResult
// name: LIKELY (was R40e_playAdaEndingMovie_3E3D40; GameCube code match)
// address taken by: R40EExecEventS00
//======================================================================
void __cdecl r40e_gameResult()
{
  Flags_STOP_0 Flags_STOP_0_170; // edx
  AdaResult *v1; // esi
  cDataSwap v2; // [esp+Ch] [ebp-20h] BYREF
  uint32_t size; // [esp+24h] [ebp-8h] BYREF
  int v4; // [esp+28h] [ebp-4h]

  cDataSwap::cDataSwap(&v2);
  dword_87C0F8 = pG->Flags_DISP_0_58;
  pG->Flags_DISP_0_58 = 0xFFFFFFFF;
  pG->Flags_DISP_0_58 &= ~DPF_ID_SYSTEM;
  pG->Flags_DISP_0_58 &= ~DPF_MESSAGE;
  pG->Flags_DISP_0_58 &= ~DPF_COCKPIT;
  Flags_STOP_0_170 = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  pG->Flags_STOP_0_170 &= ~SPF_SCE;
  pG->Flags_STOP_0_170 &= ~SPF_ID_SYSTEM;
  dword_87C0F4 = Flags_STOP_0_170;
  SceSleep(2u);
  pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
  size = 0xFF000000;
  v4 = 0;
  do
  {
    systemVISetBlack(1);
    FadeKill(FADE_NO_ROOM);
    ScreenReSize(0x200, 0x1C0);
    if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
    {
      pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
      cSofdec::Initialize(&Sofdec, "movie/adaend_c_eng.sfd", 0);
    }
    else
    {
      pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      cSofdec::Initialize(&Sofdec, "movie/adaend_m_eng.sfd", 0);
    }
    SceSleep(1u);
    while ( (Sofdec.flags_0 & 1) != 0 )
      SceSleep(1u);
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
    SceSleep(1u);
    systemVISetBlack(1);
    ScreenReSize(0x280, 0x1C0);
    systemVISetBlack(0);
    SceMesSet(4u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
  while ( SceMesGetSelection() == 1 );
  size = 0xFF000000;
  v4 = 0;
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_ADA_TOMPSON) == 0 )
  {
    pSys->flags_EXTRA_4[0] |= EXT_GET_ADA_TOMPSON;
    SceEventStart(0);
    setLangExt3(aOmkR0Dat_0);
    cDvd::FileExistCheck(&Dvd, aSs_3, &size);
    size += dword_81F3F4 + 0x34;
    cDataSwap::SwapOut(&v2, (uint32_t)pG->pRoom_40, size, 0);
    v1 = (AdaResult *)operator new(0x34u);
    AdaResult::init(v1);
    while ( AdaResult::move(v1, 3u) )
      SceSleep(1u);
    AdaResult::quit(v1);
    operator delete(v1);
    cDataSwap::SwapIn(&v2);
  }
  size = 0xFF000000;
  v4 = 0;
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
  CardSysSave();
  pG->Flags_SYSTEM_0_54 |= SYS_SOFT_RESET;
  cDataSwap::cDataSwap_dtor_nullsub(&v2);
}
// 81F3F4: using guessed type int dword_81F3F4;
// 87C0F4: using guessed type int dword_87C0F4;
// 87C0F8: using guessed type int dword_87C0F8;

//======================================================================
// EvtTexRenderCamTrans_1
// FO: 0x003E3490 | RVA: 0x003E4090 | VA: 0x007E4090 | address: VERIFIED
// 1.1.0 FO: 0x003E4630 | RVA: 0x003E5230 | VA: 0x007E5230 | code: same
// GameCube name: EvtTexRenderCamTrans
// called by: nobody found
//======================================================================
void __usercall EvtTexRenderCamTrans_1(Event *a1@<esi>, int a2)
{
  bool Bin; // al
  cModel *pMod; // [esp+0h] [ebp-8h] BYREF
  uint32_t *pDat; // [esp+4h] [ebp-4h] BYREF

  if ( Event::GetMod(a1, (uint32_t *)&pMod, "pl0d00", 0, 0) )
    TexRenderModAddOt(0, pMod);
  switch ( a2 )
  {
    case 3:
      Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r40e/s00/cam/etc_s00_003.fcv", 0);
      break;
    case 5:
      Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r40e/s00/cam/etc_s00_005.fcv", 0);
      break;
    case 7:
      Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r40e/s00/cam/etc_s00_007.fcv", 0);
      break;
    default:
      return;
  }
  if ( Bin )
    TexRenderCamAddOt(0, &g_R40e_work->EvtCamStruct_17C, a1, pDat);
}

//======================================================================
// r40e_execEmAppear_end
// FO: 0x003E3540 | RVA: 0x003E4140 | VA: 0x007E4140 | address: VERIFIED
// 1.1.0 FO: 0x003E46E0 | RVA: 0x003E52E0 | VA: 0x007E52E0 | code: same
// called by: r40e_execEmAppear
//======================================================================
void __cdecl r40e_execEmAppear_end()
{
  cEmWrap v0; // [esp+8h] [ebp-Ch] BYREF

  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  CameraControl::Comeback(&CamCtrl, 0);
  cEmWrap::cEmWrap(&v0);
  cEmWrap::setPtr(&v0, 0xDD, 0xFFFFFFFF, 1);
  cEmWrap::setNoSuspend(&v0, 0);
  pPL->setNoSuspend(pPL, 0);
  qmemcpy(&pG->Em_list_5410[0xDD], &pG->Em_list_5410[0xDE], sizeof(pG->Em_list_5410[0xDD]));
  EmListSetAlive(0xDDu, 1);
  SceExec(0x14u, r40e_checkEmDead, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r40e_execEmAppear
// FO: 0x003E3610 | RVA: 0x003E4210 | VA: 0x007E4210 | address: VERIFIED
// 1.1.0 FO: 0x003E47B0 | RVA: 0x003E53B0 | VA: 0x007E53B0 | code: same
// address taken by: R40eInit
//======================================================================
void r40e_execEmAppear()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  char v1[12]; // [esp+0h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+Ch] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  while ( !SceCheckEventStart() )
    SceSleep(1u);
  SceSetEventCancel(1, r40e_execEmAppear_end, 0, 0xFFFFFFFF, 1);
  SceEventStart(0);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::cEmWrap((cEmWrap *)v1);
  cEmWrap::setEm((cEmWrap *)v1, 0xDDu, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend((cEmWrap *)v1, 1u);
  pPL->setNoSuspend(pPL, 1);
  newPos.x = 22716.0;
  newPos.y = -3970.0;
  newPos.z = 28044.0;
  cModel::setPos(pPL, &newPos);
  SndRoomStrStart(1u, 0, 1);
  CameraControl::CutCall(&CamCtrl, 9);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r40e_execEmAppear_end();
}

//======================================================================
// R40EExecEventS00
// FO: 0x003E37A0 | RVA: 0x003E43A0 | VA: 0x007E43A0 | address: VERIFIED
// 1.1.0 FO: 0x003E4940 | RVA: 0x003E5540 | VA: 0x007E5540 | code: same
// address taken by: R40eInit
//======================================================================
void R40EExecEventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t EmIdFromList; // eax
  uint8_t v2; // al

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceEventStart(0);
    pPL->setNoSuspend(pPL, 1);
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    if ( SceMesGetSelection() != 1 )
    {
LABEL_6:
      CameraControl::Comeback(&CamCtrl, 0);
      SceEventEnd(0);
      return;
    }
    SndCall(6u, 2u, 0, 0, 0, 0);
    if ( cItemMgr::num_0(&ItemMgr, 0xCu) < 5u && (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
    {
      SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      goto LABEL_6;
    }
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    EmIdFromList = GetEmIdFromList(0xDDu);
    SceDestroyEm(EmIdFromList, 0xFFFFFFFF);
    SceSleep(1u);
    v2 = GetEmIdFromList(0xDDu);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r40es00.evd", v2, 0);
    FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0, 0, 0);
    SceSleep(1u);
    SceExec(0x14u, r40e_gameResult, 0, 0, SCE_PRIO_2, 0);
    SceEventEnd(0);
  }
}

//======================================================================
// Evt_R40ES00_Func
// FO: 0x003E3980 | RVA: 0x003E4580 | VA: 0x007E4580 | address: VERIFIED
// 1.1.0 FO: 0x003E4B20 | RVA: 0x003E5720 | VA: 0x007E5720 | code: same
// address taken by: R40eInit
//======================================================================
void __cdecl Evt_R40ES00_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  int NowCut_A0; // eax
  int *p_ChangeNowCut_10C; // eax
  int v6; // eax
  uint32_t *v7; // ecx
  bool Bin; // al
  uint32_t NowFrame_98_low; // [esp+8h] [ebp-8h] BYREF
  uint32_t pAddr; // [esp+Ch] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( !FuncType_F0 )
  {
    ZFAR = 100000000.0;
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    return;
  }
  v3 = FuncType_F0 - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
      pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
    return;
  }
  NowCut_A0 = pEvent->NowCut_A0;
  if ( NowCut_A0 )
  {
    if ( NowCut_A0 == 8 )
    {
      pAddr = LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pAddr, 0x9B) )
        j_j_FadeSet(2, 0x5Au, 0);
    }
  }
  else
  {
    pAddr = LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pAddr, 0) )
    {
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0d00", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 0x40;
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0c00", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 1;
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmb900", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 2;
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0c00", 0, 0) )
      {
        p_ChangeNowCut_10C = &pEvent[2].ChangeNowCut_10C;
        if ( pEvent != (Event *)0xFFFFFCD4 )
        {
          if ( LODWORD(pEvent[3].MatCamOya_50[1][3]) )
          {
            LODWORD(pEvent[3].MatCamOya_50[2][0]) |= 0x4000000u;
            *(_DWORD *)(p_ChangeNowCut_10C[0x1C] + 4) &= ~2u;
          }
        }
      }
      FadeSet_0(2, 0x3Cu, 0);
    }
  }
  if ( v1->NowCut_A0 == 3 )
  {
    NowFrame_98_low = LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0)
      && Event::GetMod(v1, (uint32_t *)&pEvent, "evmc100", 0, 0) )
    {
      TexRenderModSet((cModel *)pEvent, 0, g_R40e_work->TexBlendTbl_FC, g_R40e_work->TexRenderMgr_F8, 1, 1, 1, 1, 1.0);
    }
    if ( Event::GetMod(v1, &NowFrame_98_low, "pl0d00", 0, 0) )
      TexRenderModAddOt(0, (cModel *)NowFrame_98_low);
    Bin = EventMgr::GetBin(&EvtMgr, &pAddr, "event/r40e/s00/cam/etc_s00_003.fcv", 0);
    goto LABEL_46;
  }
  v6 = v1->NowCut_A0 - 5;
  if ( v1->NowCut_A0 == 5 )
  {
    NowFrame_98_low = LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&NowFrame_98_low, 0)
      && Event::GetMod(v1, (uint32_t *)&pEvent, "evmc100", 0, 0) )
    {
      TexRenderModSet((cModel *)pEvent, 0, g_R40e_work->TexBlendTbl_FC, g_R40e_work->TexRenderMgr_F8, 1, 1, 1, 1, 1.0);
    }
    if ( Event::GetMod(v1, &NowFrame_98_low, "pl0d00", 0, 0) )
      TexRenderModAddOt(0, (cModel *)NowFrame_98_low);
    Bin = EventMgr::GetBin(&EvtMgr, &pAddr, "event/r40e/s00/cam/etc_s00_005.fcv", 0);
LABEL_46:
    if ( !Bin )
      return;
    v7 = (uint32_t *)pAddr;
    goto LABEL_48;
  }
  pAddr = LODWORD(v1->NowFrame_98);
  if ( v6 != 2 )
  {
    if ( FixedFrame::operator==((float *)&pAddr, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "evmc100", 0, 0) )
      TexRenderModRes((cModel *)pEvent, 0);
    return;
  }
  if ( FixedFrame::operator==((float *)&pAddr, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "evmc100", 0, 0) )
    TexRenderModSet((cModel *)pEvent, 0, g_R40e_work->TexBlendTbl_FC, g_R40e_work->TexRenderMgr_F8, 1, 1, 1, 1, 1.0);
  if ( Event::GetMod(v1, &pAddr, "pl0d00", 0, 0) )
    TexRenderModAddOt(0, (cModel *)pAddr);
  if ( EventMgr::GetBin(&EvtMgr, &NowFrame_98_low, "event/r40e/s00/cam/etc_s00_007.fcv", 0) )
  {
    v7 = (uint32_t *)NowFrame_98_low;
LABEL_48:
    TexRenderCamAddOt(0, &g_R40e_work->EvtCamStruct_17C, v1, v7);
  }
}

//======================================================================
// R40eInit
// FO: 0x003E3E10 | RVA: 0x003E4A10 | VA: 0x007E4A10 | address: VERIFIED
// 1.1.0 FO: 0x003E4FB0 | RVA: 0x003E5BB0 | VA: 0x007E5BB0 | code: same
// address taken by: prologSt4
//======================================================================
void __cdecl R40eInit()
{
  uint8_t EmIdFromList; // al

  g_R40e_work = (R40E_WORK_mb *)mem_calloc(0x504u, 0, 0, 1, 0xDu);
  r40e_initElevator();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    SceAtSetEnable(5u, 0);
    if ( (pG->Flags_ITEM_SET_0_528C[0] & ITF_R40E_SAMPLE00) == 0 )
      SceExec(0x14u, ItemCheckLoop, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
      SceExec(0x14u, r40e_checkEmDead, 0, 0, SCE_PRIO_2, 0);
    else
      SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r40e_execEmAppear, 0, 1u);
    cSceObj::setReverse(&g_R40e_work->SceObj_0, 1);
    SceAtSetEnable(5u, 1);
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r40es00_func", Evt_R40ES00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r40es99_func", Evt_R40ES00_Func);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, R40EExecEventS00, 0, 1u);
    EmIdFromList = GetEmIdFromList(0xDDu);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r40es00.evd", EmIdFromList, 0, EvtReadNoBlock, 0);
  }
  TexRenderInit(&g_R40e_work->TexRenderMgr_F8, 0, (RTX_REPTYPE)1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    SceExec(0x14u, r40e_execShowView, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// dynInit_flt_87C0EC_plusPi_6FF9E0
// FO: 0x006FEDE0 | RVA: 0x006FF9E0 | VA: 0x00AFF9E0 | address: VERIFIED
// 1.1.0 FO: 0x00700130 | RVA: 0x00700D30 | VA: 0x00B00D30 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C0EC_plusPi_6FF9E0()
{
  flt_87C0EC = flt_81F3CC + 3.141592741012573;
}
// 81F3CC: using guessed type float flt_81F3CC;
// 87C0EC: using guessed type float flt_87C0EC;

