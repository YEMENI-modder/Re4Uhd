// st3/r31c.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 76 | FO 0x0040E370 .. 0x006FF0C0

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_8202B0[8] = // EXE VA 0x00C1CA48 (1.1.0: 0x00C202B0) VERIFIED
{
  { -9139.0, 2000.0, -3502.0 },
  { 7684.0, 2000.0, -548.0 },
  { -700.0, 2000.0, -3502.0 },
  { 7870.0, 2000.0, -3502.0 },
  { -4890.0, 0.0, 9037.0 },
  { -676.0, 2000.0, -521.0 },
  { -9031.0, 2000.0, -521.0 },
  { -1245.0, 0.0, 7546.0 }
};
int dword_820310[9] = { 7, 8, 9, 10, 11, 12, 13, 14, 1086918619 }; // weak | EXE VA 0x00C1CAA8 (1.1.0: 0x00C20310) VERIFIED
float flt_820334 = 1.5707964; // weak | EXE VA 0x00C1CACC (1.1.0: 0x00C20334) VERIFIED
float flt_820338 = 0.017453292; // weak | EXE VA 0x00C1CAD0 (1.1.0: 0x00C20338) VERIFIED
int dword_82036C[4] = { 15, 16, 17, 0 }; // weak | EXE VA 0x00C1CB04 (1.1.0: 0x00C2036C) VERIFIED
void (__thiscall *funcs_81462A[2])(cR31CPost *this) = { &cR31CPost::dmg_ck, &cR31CPost::die }; // weak | EXE VA 0x00C1CB14 (1.1.0: 0x00C2037C) VERIFIED
void (__thiscall *funcs_814640[3])(cR31CDoor *this) = { &cR31CDoor::wait, &cR31CDoor::open, &cR31CDoor::close }; // weak | EXE VA 0x00C1CB20 (1.1.0: 0x00C20388) VERIFIED
R31C_WORK_mb *g_R31C_work; // EXE VA 0x00C78A18 (1.1.0: 0x00C7C298) VERIFIED
float flt_87C29C; // weak | EXE VA 0x00C78A1C (1.1.0: 0x00C7C29C) VERIFIED
Vec stru_87C2A0[8]; // EXE VA 0x00C78A20 (1.1.0: 0x00C7C2A0) VERIFIED
char byte_87C314; // weak | EXE VA 0x00C78A94 (1.1.0: 0x00C7C314) VERIFIED
ActionButton::DISP_FLAG dword_87C318; // idb | EXE VA 0x00C78A98 (1.1.0: 0x00C7C318) VERIFIED

//======================================================================
// r31c_SetCrest
// FO: 0x0040E370 | RVA: 0x0040EF70 | VA: 0x0080EF70 | address: VERIFIED
// 1.1.0 FO: 0x0040F590 | RVA: 0x00410190 | VA: 0x00810190 | code: same
// called by: nobody found
//======================================================================
void __usercall r31c_SetCrest(int a1@<esi>)
{
  ROOM_SAVE_DATA *v1; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v3; // eax

  SceEventStart(1);
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x8000000u;
    }
    else if ( a1 == 2 )
    {
      v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v1->save_flg_4[0] |= 0x4000000u;
    }
  }
  else
  {
    v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v3->save_flg_4[0] |= 0x10000000u;
  }
  CameraControl::CutCall(&CamCtrl, 0x17);
  SceSleep(0xFu);
  g_R31C_work->SmdObjPtr_0[a1]->be_flag_4 |= 2u;
  RoomSeCall(9u, 0, 0, 0, 0);
  SceSleep(0x1Eu);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r31c_DoorCheck
// FO: 0x0040E4A0 | RVA: 0x0040F0A0 | VA: 0x0080F0A0 | address: VERIFIED
// 1.1.0 FO: 0x0040F6C0 | RVA: 0x004102C0 | VA: 0x008102C0 | code: same
// address taken by: R31cInit
//======================================================================
void r31c_DoorCheck()
{
  char v0; // bl

  v0 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
    ++v0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    ++v0;
  if ( v0 )
    SceUpCut(1, 0x17, 0xFFFFFFFF, UP_CUT_ATTR_CUT_FIX);
  else
    SceUpCut(0, 0x17, 0xFFFFFFFF, UP_CUT_ATTR_CUT_FIX);
  if ( cItemMgr::num_0(&ItemMgr, 0x85u) || cItemMgr::num_0(&ItemMgr, 0x86u) || cItemMgr::num_0(&ItemMgr, 0x87u) )
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  else
    CameraControl::Comeback(&CamCtrl, 0);
}

//======================================================================
// r31c_SeekerAppearCutEndProc
// FO: 0x0040E5C0 | RVA: 0x0040F1C0 | VA: 0x0080F1C0 | address: VERIFIED
// 1.1.0 FO: 0x0040F7E0 | RVA: 0x004103E0 | VA: 0x008103E0 | code: same
// called by: r31c_SeekerAppearCut
//======================================================================
void __cdecl r31c_SeekerAppearCutEndProc(int a1)
{
  int v1; // eax
  int v2; // edi
  int v3; // esi

  v1 = 0xFFFFFFFF;
  v2 = 0xFFFFFFFF;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v1 = 0;
      v2 = 1;
    }
  }
  else
  {
    v1 = 0xB;
    v2 = 0xC;
  }
  v3 = v1;
  cEmWrap::setFlag(&g_R31C_work->EmWrap_4DC[v1], 1);
  cEmWrap::setNoSuspend(&g_R31C_work->EmWrap_4DC[v3], 0);
  cEmWrap::setFlag(&g_R31C_work->EmWrap_4DC[v2], 1);
  cEmWrap::setNoSuspend(&g_R31C_work->EmWrap_4DC[v2], 0);
  CameraControl::Comeback(&CamCtrl, 0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  SceEventEnd(0);
}

//======================================================================
// r31c_TalktoKrauserEndProc
// FO: 0x0040E690 | RVA: 0x0040F290 | VA: 0x0080F290 | address: VERIFIED
// 1.1.0 FO: 0x0040F8B0 | RVA: 0x004104B0 | VA: 0x008104B0 | code: changed
// called by: r31c_TalktoKrauser
//======================================================================
void __cdecl r31c_TalktoKrauserEndProc(int a1)
{
  cEm *Ptr; // edi
  int i; // esi
  int j; // esi

  Ptr = cEmWrap::getPtr(&g_R31C_work->EmWrap_2B0);
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    SndStop(g_R31C_work->SndHandleId_598, 0);
    for ( i = 0; i < 0x10; ++i )
      MessageControl::Delete(&cMesCtrl, i);
  }
  pPL->setNoSuspend(pPL, 0);
  cEmWrap::setNoSuspend(&g_R31C_work->EmWrap_2B0, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  if ( a1 )
  {
    ((void (__thiscall *)(cEm *))Ptr->__vftable[2].endEvent)(Ptr);
    if ( cEmWrap::setEm(&g_R31C_work->EmWrap_4DC[5], 0x16u, 7, 0, 1, 0) )
      cEmWrap::setFlag(&g_R31C_work->EmWrap_4DC[5], 1);
    if ( cEmWrap::setEm(&g_R31C_work->EmWrap_4DC[6], 0x22u, 7, 0, 1, 0) )
      cEmWrap::setFlag(&g_R31C_work->EmWrap_4DC[6], 1);
  }
  else
  {
    Ptr->__vftable[1].checkThrow(Ptr);
    if ( !pSys->language_8 && (pG->Flags_ROOM_0_174[0] & 0x8000000) != 0 )
    {
      MessageControl::MesSet(
        &cMesCtrl,
        0xBu,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
        0x1000052u,
        0,
        0,
        5);
      SceSleep(0x1Eu);
      for ( j = 0; j < 0x10; ++j )
        MessageControl::Delete(&cMesCtrl, j);
    }
  }
}

//======================================================================
// r31c_TalkToKrauserActBtnSet
// FO: 0x0040E880 | RVA: 0x0040F480 | VA: 0x0080F480 | address: VERIFIED
// 1.1.0 FO: 0x0040FAA0 | RVA: 0x004106A0 | VA: 0x008106A0 | code: same
// address taken by: r31c_TalktoKrauser
//======================================================================
void __stdcall r31c_TalkToKrauserActBtnSet()
{
  pG->Flags_ROOM_0_174[0] |= 0x8000000u;
}

//======================================================================
// r31c_TowerExplodeEndProc
// FO: 0x0040E8A0 | RVA: 0x0040F4A0 | VA: 0x0080F4A0 | address: VERIFIED
// 1.1.0 FO: 0x0040FAC0 | RVA: 0x004106C0 | VA: 0x008106C0 | code: same
// called by: r31c_TowerExplode
//======================================================================
void __cdecl r31c_TowerExplodeEndProc()
{
  GLOBAL_WK *v0; // eax

  v0 = pG;
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    SndStop(g_R31C_work->SndHandleId_598, 0);
    v0 = pG;
  }
  if ( v0->languageId_4FA3 || (cRoomData::getRoomSavePtr(&RoomData, v0->curRoomId_4FAC)->save_flg_4[0] & 0x10) == 0 )
  {
    pPL->be_flag_4 &= ~2u;
    DiedemoExec(0, 0);
  }
  else
  {
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
}

//======================================================================
// r31c_TowerExplodeModelSet
// FO: 0x0040E970 | RVA: 0x0040F570 | VA: 0x0080F570 | address: VERIFIED
// 1.1.0 FO: 0x0040FB90 | RVA: 0x00410790 | VA: 0x00810790 | code: same
// called by: R31cInit, r31c_TowerExplode
//======================================================================
void __usercall r31c_TowerExplodeModelSet(BOOL a1@<esi>, int a2)
{
  BOOL v2; // [esp+0h] [ebp-4h]

  if ( a2 )
  {
    SmdSetTrans(0xC8, v2);
  }
  else
  {
    SmdSetTrans(0xB4, v2);
    SmdSetTrans(0x96, a1);
    SmdSetTrans(0x97, a1);
    SmdSetTrans(0x99, a1);
    SmdSetTrans(0x9A, a1);
    SmdSetTrans(0x8C, a1);
    SmdSetTrans(0x91, a1);
    SmdSetTrans(0x8D, a1);
    SmdSetTrans(0x7C, a1);
    SmdSetTrans(0x7B, a1);
    SmdSetTrans(0x80, a1);
    SmdSetTrans(0x6D, a1);
    SmdSetTrans(0xA0, a1);
  }
}
// 4107A3: variable 'v2' is possibly undefined

//======================================================================
// r31c_SetChapterEnd
// FO: 0x0040EA50 | RVA: 0x0040F650 | VA: 0x0080F650 | address: VERIFIED
// 1.1.0 FO: 0x0040FC70 | RVA: 0x00410870 | VA: 0x00810870 | code: same
// address taken by: R31cInit
//======================================================================
void r31c_SetChapterEnd()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x800u;
    SceEventStart(0);
    pPL->setNoSuspend(pPL, 1);
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0x1Eu, 0, 0);
    while ( (Fade[1].be_flg_18 & 1) != 0 )
      SceSleep(1u);
    SceSetChapterEnd(CHAPTER_5_3, 0);
    SceSleep(1u);
  }
}

//======================================================================
// r31c_SetContinuePoint
// FO: 0x0040EB40 | RVA: 0x0040F740 | VA: 0x0080F740 | address: VERIFIED
// 1.1.0 FO: 0x0040FD60 | RVA: 0x00410960 | VA: 0x00810960 | code: same
// called by: r31c_LeverOperateEndProc
// address taken by: r31c_TimerDoorCountDownEndProc, r31c_TowerEntranceCloseEndProc
//======================================================================
char __cdecl r31c_SetContinuePoint(int a1)
{
  int v1; // esi
  uint16_t curRoomId_4FAC; // di
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  v1 = dword_82036C[a1];
  curRoomId_4FAC = pG->curRoomId_4FAC;
  if ( v1 >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
    MEMORY[0x11111111] = 0;
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC);
  if ( ((0x80000000 >> (v1 & 0x1F)) & RoomSavePtr->save_flg_4[(unsigned int)v1 >> 5]) == 0 )
  {
    RoomFlagSet_mb(dword_82036C[a1], pG->curRoomId_4FAC);
    LOBYTE(RoomSavePtr) = cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
  }
  return (char)RoomSavePtr;
}
// 82036C: using guessed type int dword_82036C[4];

//======================================================================
// Evt_R31CS00_Func
// FO: 0x0040EC00 | RVA: 0x0040F800 | VA: 0x0080F800 | address: VERIFIED
// 1.1.0 FO: 0x0040FE20 | RVA: 0x00410A20 | VA: 0x00810A20 | code: same
// address taken by: R31cInit
//======================================================================
void __cdecl Evt_R31CS00_Func(Event *pEvent)
{
  cModel *v1; // eax
  cModel *v2; // eax
  cModel *v3; // eax
  cModel *v4; // eax

  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      v1 = SceAtItemModelPtr(0x80u);
      v1->setNoSuspend(v1, 1);
      v2 = SceAtItemModelPtr(0x81u);
      v2->setNoSuspend(v2, 1);
      break;
    case 2u:
      v3 = SceAtItemModelPtr(0x80u);
      v3->setNoSuspend(v3, 0);
      v4 = SceAtItemModelPtr(0x81u);
      v4->setNoSuspend(v4, 0);
      break;
    case 3u:
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      break;
    default:
      return;
  }
}

//======================================================================
// r31c_EventS01Act
// FO: 0x0040ECD0 | RVA: 0x0040F8D0 | VA: 0x0080F8D0 | address: VERIFIED
// 1.1.0 FO: 0x0040FEF0 | RVA: 0x00410AF0 | VA: 0x00810AF0 | code: same
// address taken by: Evt_R31CS01_Func
//======================================================================
void __stdcall r31c_EventS01Act()
{
  pG->Flags_ROOM_0_174[0] |= 0x10000000u;
}

//======================================================================
// Evt_R31CS02_Func
// FO: 0x0040ECF0 | RVA: 0x0040F8F0 | VA: 0x0080F8F0 | address: VERIFIED
// 1.1.0 FO: 0x0040FF10 | RVA: 0x00410B10 | VA: 0x00810B10 | code: same
// address taken by: R31cInit
//======================================================================
void __cdecl Evt_R31CS02_Func(Event *pEvent)
{
  if ( pEvent->FuncType_F0 == 3 )
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
}

//======================================================================
// r31c_KrauserCorpseMes
// FO: 0x0040ED20 | RVA: 0x0040F920 | VA: 0x0080F920 | address: VERIFIED
// 1.1.0 FO: 0x0040FF40 | RVA: 0x00410B40 | VA: 0x00810B40 | code: same
// address taken by: r31c_KrauserDieCheckEndProc
//======================================================================
void __stdcall r31c_KrauserCorpseMes()
{
  cEm *Ptr; // eax

  Ptr = cEmWrap::getPtr(&g_R31C_work->EmWrap_2BC);
  CameraControl::StartLookDownEm(&CamCtrl, Ptr);
  SceEventStart(1);
  cEmWrap::setNoSuspend(&g_R31C_work->EmWrap_2BC, 1u);
  SceMesSet(4u, 0x20u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceEventEnd(0);
  CameraControl::EndLookDownEm(&CamCtrl);
}

//======================================================================
// cR31CPost::atari_set
// FO: 0x0040EDB0 | RVA: 0x0040F9B0 | VA: 0x0080F9B0 | address: VERIFIED
// 1.1.0 FO: 0x0040FFD0 | RVA: 0x00410BD0 | VA: 0x00810BD0 | code: same
// called by: cR31CPost::init, r31cEventS00
//======================================================================
void __thiscall cR31CPost::atari_set(cR31CPost *this)
{
  uint32_t v2; // eax
  uint32_t v3; // eax
  cEmHit *v4; // eax
  cEmHit *v5; // eax
  double v6; // st7
  float height; // [esp+14h] [ebp-20h]
  Vec pPos; // [esp+24h] [ebp-10h] BYREF

  pPos.x = 0.0;
  v2 = this->field_44;
  pPos.y = 0.0;
  pPos.z = 0.0;
  if ( !v2 )
  {
    v5 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &pPos, 0, 1u);
    v6 = 2600.0;
    goto LABEL_7;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    v5 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &pPos, 0, 1u);
    v6 = 1300.0;
LABEL_7:
    height = v6;
    this->EmHitPtr_8 = v5;
    YarareInit(v5, 0.0, 1200.0, 0.0, 600.0, height, 1, 0x41u);
    YarareAdd(this->EmHitPtr_8, &this->YarareInfo_C, 0.0, 0.0, 0.0, 900.0, 500.0, 1, 0x41u);
    goto LABEL_8;
  }
  if ( v3 == 1 )
  {
    v4 = SetEmHit((uint32_t)pG->pCore_48 + pG->pCore_48[8], (uint32_t)pG->pCore_48 + pG->pCore_48[9], &pPos, 0, 1u);
    this->EmHitPtr_8 = v4;
    YarareInitCube(v4, 0.0, 0.0, 0.0, 2500.0, 2150.0, 700.0, 1, 0x41u);
  }
LABEL_8:
  cEmHit::setParent(this->EmHitPtr_8, (cEm *)this->SmdObjPtr_4, 0, 0);
}

//======================================================================
// cR31CPost::dmg_ck
// FO: 0x0040EF90 | RVA: 0x0040FB90 | VA: 0x0080FB90 | address: VERIFIED
// 1.1.0 FO: 0x004101B0 | RVA: 0x00410DB0 | VA: 0x00810DB0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR31CPost::dmg_ck(cR31CPost *this)
{
  cEmHit *EmHitPtr_8; // ecx
  cEmHit *v3; // eax

  EmHitPtr_8 = this->EmHitPtr_8;
  if ( EmHitPtr_8 )
  {
    if ( cEmHit::ckStatus(EmHitPtr_8) == 1 )
    {
      v3 = this->EmHitPtr_8;
      switch ( v3->m_DmgInfo_328.m_Wep_6 )
      {
        case 0u:
        case 0xEu:
        case 0x14u:
        case 0x15u:
        case 0x16u:
        case 0x17u:
        case 0x19u:
        case 0x1Fu:
        case 0x20u:
        case 0x2Au:
          break;
        case 7u:
        case 8u:
        case 0x21u:
          EmDmBloodSet2(v3, 1u, 5u, 0, ESP_CORE_FLAG_NONE, 0);
          goto LABEL_7;
        case 0xDu:
        case 0x12u:
        case 0x13u:
          this->field_4E -= 0xFA;
          this->field_48 = 4;
          break;
        default:
          EmDmBloodSet2(v3, 1u, 4u, 0, ESP_CORE_FLAG_NONE, 0);
LABEL_7:
          this->field_4E -= 0x19;
          this->field_48 = 3;
          break;
      }
    }
    if ( this->field_4E <= 0 )
    {
      ++this->r_no_0;
      this->field_2 = 0;
    }
  }
}

//======================================================================
// cR31CDoor::init
// FO: 0x0040F080 | RVA: 0x0040FC80 | VA: 0x0080FC80 | address: VERIFIED
// 1.1.0 FO: 0x004102A0 | RVA: 0x00410EA0 | VA: 0x00810EA0 | code: same
// called by: R31cInit
//======================================================================
void __thiscall cR31CDoor::init(cR31CDoor *this, int smd_index)
{
  cObjScr *ObjPtr; // eax
  double v4; // st7
  cSat *v5; // eax
  Vec pPos; // [esp+8h] [ebp-10h] BYREF

  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  this->CanMove_28 = 0;
  ObjPtr = SmdGetObjPtr(smd_index);
  this->SmdObjPtr_4 = ObjPtr;
  if ( ObjPtr )
  {
    this->SmdIndex_2 = smd_index;
    ObjPtr->be_flag_4 |= 0x20u;
    this->StartPos_8 = this->SmdObjPtr_4->pos_94;
    switch ( this->SmdIndex_2 )
    {
      case 0x6Du:
        v5 = cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pPos, 8u);
        v4 = 3200.0;
        goto LABEL_12;
      case 0x78u:
        v4 = 3333.0;
        this->field_34 = 0x6F;
        goto LABEL_13;
      case 0x79u:
        this->field_14 = 3000.0;
        this->SatPtr_20 = cSatMgr::create(
                            &SatMgr,
                            (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                            0,
                            &pPos,
                            &pPos,
                            2u);
        this->field_34 = 0x71;
        break;
      case 0x7Bu:
        this->SatPtr_20 = cSatMgr::create(
                            &SatMgr,
                            (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                            0,
                            &pPos,
                            &pPos,
                            4u);
        v4 = 3583.0;
        this->SatPtr_24 = cSatMgr::create(
                            &EatMgr,
                            (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                            0,
                            &pPos,
                            &pPos,
                            4u);
        goto LABEL_13;
      case 0x7Cu:
        v5 = cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pPos, 3u);
        v4 = -1100.0;
        goto LABEL_12;
      case 0x7Du:
        v4 = -1520.0;
        goto LABEL_13;
      case 0x7Eu:
        v4 = -1060.0;
        goto LABEL_13;
      case 0x7Fu:
        v5 = cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pPos, 1u);
        v4 = -2700.0;
        this->field_34 = 0x75;
        goto LABEL_12;
      case 0x80u:
        v5 = cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pPos, 5u);
        v4 = 2900.0;
LABEL_12:
        this->SatPtr_20 = v5;
LABEL_13:
        this->field_14 = v4;
        break;
      default:
        break;
    }
    this->CanMove_28 = 1;
  }
}

//======================================================================
// cR31CDoor::setOpen
// FO: 0x0040F370 | RVA: 0x0040FF70 | VA: 0x0080FF70 | address: VERIFIED
// 1.1.0 FO: 0x00410590 | RVA: 0x00411190 | VA: 0x00811190 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR31CDoor::setOpen(cR31CDoor *this)
{
  if ( this->CanMove_28 && this->Status_2C != 1 && this->r_no_0 != 1 )
  {
    this->Status_2C = 2;
    *(_WORD *)&this->r_no_0 = 1;
  }
}

//======================================================================
// cR31CDoor::setClose
// FO: 0x0040F3A0 | RVA: 0x0040FFA0 | VA: 0x0080FFA0 | address: VERIFIED
// 1.1.0 FO: 0x004105C0 | RVA: 0x004111C0 | VA: 0x008111C0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR31CDoor::setClose(cR31CDoor *this)
{
  if ( this->CanMove_28 && this->Status_2C && this->r_no_0 != 2 )
  {
    this->Status_2C = 2;
    *(_WORD *)&this->r_no_0 = 2;
  }
}

//======================================================================
// cR31CDoor::getStatus
// FO: 0x0040F3D0 | RVA: 0x0040FFD0 | VA: 0x0080FFD0 | address: VERIFIED
// 1.1.0 FO: 0x004105F0 | RVA: 0x004111F0 | VA: 0x008111F0 | code: same
// called by: nobody found
//======================================================================
uint32_t __thiscall cR31CDoor::getStatus(cR31CDoor *this)
{
  if ( this->CanMove_28 )
    return this->Status_2C;
  else
    return 0xFFFFFFFF;
}

//======================================================================
// cR31CCountDown::setPause
// FO: 0x0040F3F0 | RVA: 0x0040FFF0 | VA: 0x0080FFF0 | address: VERIFIED
// 1.1.0 FO: 0x00410610 | RVA: 0x00411210 | VA: 0x00811210 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR31CCountDown::setPause(cR31CCountDown *this, bool pause)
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
// cR31CCountDown::setDisp
// FO: 0x0040F430 | RVA: 0x00410030 | VA: 0x00810030 | address: VERIFIED
// 1.1.0 FO: 0x00410650 | RVA: 0x00411250 | VA: 0x00811250 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR31CCountDown::setDisp(cR31CCountDown *this, bool disp)
{
  if ( disp )
    CountDown::frameIn(&Cckpt.m_CountDown_98);
  else
    CountDown::frameOut(&Cckpt.m_CountDown_98);
}

//======================================================================
// vcall_0x3C_410060
// FO: 0x0040F460 | RVA: 0x00410060 | VA: 0x00810060 | address: VERIFIED
// 1.1.0 FO: 0x00410680 | RVA: 0x00411280 | VA: 0x00811280 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: r31c_CheckTalkToKrauser
//======================================================================
int __thiscall vcall_0x3C_410060(void *this)
{
  return (*(int (__thiscall **)(void *))(*(_DWORD *)this + 0x3C))(this);
}

//======================================================================
// vcall_0x48_410070
// FO: 0x0040F470 | RVA: 0x00410070 | VA: 0x00810070 | address: VERIFIED
// 1.1.0 FO: 0x00410690 | RVA: 0x00411290 | VA: 0x00811290 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: r31c_CheckTalkToKrauser
//======================================================================
int __thiscall vcall_0x48_410070(void *this)
{
  return (*(int (__thiscall **)(void *))(*(_DWORD *)this + 0x48))(this);
}

//======================================================================
// r31c_SeekerAppearCut
// FO: 0x0040F480 | RVA: 0x00410080 | VA: 0x00810080 | address: VERIFIED
// 1.1.0 FO: 0x004106A0 | RVA: 0x004112A0 | VA: 0x008112A0 | code: same
// address taken by: r31c_SeekerFirstSet, r31c_SeekerSet
//======================================================================
void __cdecl r31c_SeekerAppearCut(int param)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400) != 0 )
    SceExit();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x400u;
  SceEventStart(1);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSetEventCancel(1, r31c_SeekerAppearCutEndProc, (void *)param, 0, 1);
  if ( param )
  {
    cEmWrap::setNoSuspend(g_R31C_work->EmWrap_4DC, 1u);
    cEmWrap::setFlag(g_R31C_work->EmWrap_4DC, 1);
    cEmWrap::setNoSuspend(&g_R31C_work->EmWrap_4DC[1], 1u);
    cEmWrap::setFlag(&g_R31C_work->EmWrap_4DC[1], 1);
    CameraControl::CutCall(&CamCtrl, 0x1E);
    RoomSeCall(0x20u, 0, 0, 0, 0);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
  }
  else
  {
    cEmWrap::setNoSuspend(&g_R31C_work->EmWrap_4DC[0xB], 1u);
    cEmWrap::setFlag(&g_R31C_work->EmWrap_4DC[0xB], 1);
    CameraControl::CutCall(&CamCtrl, 0x1C);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    cEmWrap::setNoSuspend(&g_R31C_work->EmWrap_4DC[0xC], 1u);
    cEmWrap::setFlag(&g_R31C_work->EmWrap_4DC[0xC], 1);
    CameraControl::CutCall(&CamCtrl, 0x1D);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
  }
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r31c_SeekerAppearCutEndProc(param);
}

//======================================================================
// r31c_TalktoKrauser
// FO: 0x0040F6F0 | RVA: 0x004102F0 | VA: 0x008102F0 | address: VERIFIED
// 1.1.0 FO: 0x00410910 | RVA: 0x00411510 | VA: 0x00811510 | code: changed
// address taken by: r31c_CheckTalkToKrauser
//======================================================================
void __cdecl r31c_TalktoKrauser(void *a1)
{
  cEm *Ptr; // esi
  cPlayer *v2; // ebx
  cPlayer *v3; // ebx
  int i; // esi
  int j; // esi
  int k; // esi
  int v7; // [esp+Ch] [ebp-20h]
  float v8; // [esp+10h] [ebp-1Ch]
  float v9; // [esp+10h] [ebp-1Ch]
  float v10; // [esp+14h] [ebp-18h]
  char v11; // [esp+1Ah] [ebp-12h]
  char v12; // [esp+1Bh] [ebp-11h]
  Vec newPos; // [esp+1Ch] [ebp-10h] BYREF

  v10 = 0.0;
  Ptr = cEmWrap::getPtr(&g_R31C_work->EmWrap_2B0);
  v7 = 0;
  v12 = 0;
  v11 = 1;
  SceSleep(5u);
  SceEventStart(0);
  pPL->setNoSuspend(pPL, 1);
  cEmWrap::setNoSuspend(&g_R31C_work->EmWrap_2B0, 1u);
  if ( a1 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x20u;
    newPos.x = -719.0;
    newPos.y = 2054.0;
    newPos.z = -5022.0;
    cModel::setPos(Ptr, &newPos);
    newPos.x = 0.0;
    newPos.y = -1.9400001;
    newPos.z = 0.0;
    cModel::setAng(Ptr, &newPos);
    newPos.x = -5290.0;
    newPos.y = -3200.0;
    v3 = pPL;
    newPos.z = -7903.0;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = 1.1799999;
    newPos.z = 0.0;
    cModel::setAng(v3, &newPos);
    ((void (__thiscall *)(cEm *))Ptr->__vftable[2].beginEvent)(Ptr);
  }
  else
  {
    pG->Flags_ROOM_0_174[0] |= 0x40u;
    newPos.x = 29231.0;
    newPos.y = 8609.0;
    newPos.z = -10844.0;
    cModel::setPos(Ptr, &newPos);
    newPos.x = 35137.0;
    newPos.y = 5200.0;
    v2 = pPL;
    newPos.z = -12965.0;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = -1.25;
    newPos.z = 0.0;
    cModel::setAng(v2, &newPos);
    Ptr->__vftable[1].setNoItem(Ptr);
  }
  g_R31C_work->SndHandleId_598 = RoomSeCall(2 * (a1 != 0) + 0x16, 0, 0, 0, 0);
  MessageControl::MesSet(
    &cMesCtrl,
    a1 != 0 ? 8 : 5,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
    0x1000052u,
    0,
    0,
    5);
  CameraControl::CutCall(&CamCtrl, a1 != 0 ? 0xD : 0xA);
  do
  {
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) != 0 )
          v12 = 0;
        if ( SndEndCheck_0(g_R31C_work->SndHandleId_598) && CameraControl::IsMotionEnd(&CamCtrl) )
        {
          v7 = 2;
          v10 = 0.0;
        }
      }
      else
      {
        v8 = v10;
        v10 = pG->deltaTime_70 + v10;
        if ( v8 >= 30.0 || (pG->Flags_ROOM_0_174[0] & 0x8000000) != 0 )
        {
          v12 = 0;
          v11 = 0;
          goto LABEL_21;
        }
      }
LABEL_19:
      if ( v12 != 1 )
        goto LABEL_21;
      goto LABEL_20;
    }
    v9 = v10;
    v10 = pG->deltaTime_70 + v10;
    if ( v9 < 30.0 )
      goto LABEL_19;
    v12 = 1;
    v10 = 0.0;
    for ( i = 0; i < 0x10; ++i )
      MessageControl::Delete(&cMesCtrl, i);
    pG->Flags_ROOM_0_174[0] &= ~0x8000000u;
    v7 = 1;
LABEL_20:
    cActionButton::setWii(
      &ActBtn,
      ACT_ANSWER,
      SCE_PRIO_5,
      r31c_TalkToKrauserActBtnSet,
      0,
      ACTCTR_NO_SUSPEND|ACTCTR_ENFORCE_EXEC,
      DISP_A_NORMAL,
      DISP_A_ACCENT,
      ACT_FUNC_SCE,
      0);
    pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
LABEL_21:
    SceSleep(1u);
  }
  while ( v11 );
  if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
  {
    r31c_TalktoKrauserEndProc((int)a1);
    SceExit();
  }
  g_R31C_work->SndHandleId_598 = RoomSeCall((a1 != 0) + 0x1B, 0, 0, 0, 0);
  MessageControl::MesSet(
    &cMesCtrl,
    a1 != 0 ? 9 : 6,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
    0x1000052u,
    0,
    0,
    5);
  CameraControl::CutCall(&CamCtrl, a1 != 0 ? 0xE : 0xB);
  SceSleep(1u);
  while ( !SndEndCheck_0(g_R31C_work->SndHandleId_598) )
    SceSleep(1u);
  for ( j = 0; j < 0x10; ++j )
    MessageControl::Delete(&cMesCtrl, j);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  g_R31C_work->SndHandleId_598 = RoomSeCall(2 * (a1 != 0) + 0x17, 0, 0, 0, 0);
  MessageControl::MesSet(
    &cMesCtrl,
    a1 != 0 ? 0xA : 7,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
    0x1000052u,
    0,
    0,
    5);
  CameraControl::CutCall(&CamCtrl, a1 != 0 ? 0xF : 0xC);
  SceSleep(1u);
  while ( !SndEndCheck_0(g_R31C_work->SndHandleId_598) )
    SceSleep(1u);
  for ( k = 0; k < 0x10; ++k )
    MessageControl::Delete(&cMesCtrl, k);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r31c_TalktoKrauserEndProc((int)a1);
}
// 411746: conditional instruction was optimized away because %var_20.4==2

//======================================================================
// r31c_TimerDoorCountDownEndProc
// FO: 0x0040FE00 | RVA: 0x00410A00 | VA: 0x00810A00 | address: VERIFIED
// 1.1.0 FO: 0x00411020 | RVA: 0x00411C20 | VA: 0x00811C20 | code: same
// called by: r31c_TimerDoorCountDown
//======================================================================
void __stdcall r31c_TimerDoorCountDownEndProc()
{
  cEm *Ptr; // eax

  cEmDoor::setNormal(g_R31C_work->EmDoorPtr_2C8);
  CameraControl::Comeback(&CamCtrl, 0);
  SceAtSetEnable(0x11u, 0);
  Ptr = cEmWrap::getPtr(&g_R31C_work->EmWrap_2B0);
  if ( Ptr )
    ((void (__thiscall *)(cEm *))Ptr->__vftable[1].endEvent)(Ptr);
  SceEventEnd(0);
  SceAtDataSet_exec(0x17u, SCE_LEVEL_ANY, 0, r31c_SetContinuePoint, 0, 1u);
  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
}

//======================================================================
// r31c_CountDownEnd
// FO: 0x0040FF20 | RVA: 0x00410B20 | VA: 0x00810B20 | address: VERIFIED
// 1.1.0 FO: 0x00411140 | RVA: 0x00411D40 | VA: 0x00811D40 | code: same
// address taken by: r31c_KrauserDieCheckEndProc
//======================================================================
void r31c_CountDownEnd()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  while ( PlGetStatus() != 1 )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10u;
  if ( !pG->languageId_4FA3 )
    CountDown::frameOut(&Cckpt.m_CountDown_98);
}

//======================================================================
// r31c_TowerExplode
// FO: 0x0040FF90 | RVA: 0x00410B90 | VA: 0x00810B90 | address: VERIFIED
// 1.1.0 FO: 0x004111B0 | RVA: 0x00411DB0 | VA: 0x00811DB0 | code: same
// address taken by: r31c_CountDownThread
//======================================================================
void __cdecl r31c_TowerExplode()
{
  Vec pPos; // [esp+8h] [ebp-10h] BYREF

  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  if ( cEmWrap::isAlive(&g_R31C_work->EmWrap_2BC) )
    cEmWrap::destroy(&g_R31C_work->EmWrap_2BC);
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R31C_TOWER_EXPLODE;
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 0x22);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  r31c_TowerExplodeModelSet(0, 0);
  SmdSetTrans(0xC8, 1);
  cSatMgr::destroy(&EatMgr, g_R31C_work->Eat_594);
  g_R31C_work->Eat_594 = cSatMgr::create(
                           &EatMgr,
                           (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                           0,
                           &pPos,
                           &pPos,
                           5u);
  SceAtSetEnable(0x87u, 0);
  SceAtSetEnable(0x8Fu, 0);
  g_R31C_work->SndHandleId_598 = SndStrReq(1, 0xEE, 0x80000003, 0, 0, 0.0);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSetEventCancel(1, r31c_TowerExplodeEndProc, 0, 0, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r31c_TowerExplodeEndProc();
}

//======================================================================
// Evt_R31CS01_Func
// FO: 0x004101B0 | RVA: 0x00410DB0 | VA: 0x00810DB0 | address: VERIFIED
// 1.1.0 FO: 0x004113D0 | RVA: 0x00411FD0 | VA: 0x00811FD0 | code: same
// address taken by: R31cInit
//======================================================================
void __cdecl Evt_R31CS01_Func(Event *pEvent)
{
  Event *v1; // esi
  uint8_t v2; // al
  cObjScr *ObjPtr; // eax
  int v4; // edx
  float NowFrame_98; // edi
  cObjScr *v6; // eax
  float v7; // [esp+Ch] [ebp-4h] BYREF

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      pG->Flags_ROOM_0_174[0] &= ~0x10000000u;
      v2 = Rnd();
      v1->StatusFlag_44 |= EventFlag_Unk29;
      *(_DWORD *)&dword_87C318 = 4 - ((v2 & 1) != 0);
      v1->EvtCancelCut_D0 = 0xB;
      goto LABEL_26;
    case 1u:
      switch ( pEvent->NowCut_A0 )
      {
        case 0:
          if ( Event::GetMod(pEvent, (uint32_t *)&pEvent, "em3900c", 0, 0) )
            pEvent[1].Name_18[7] = 1;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900d", 0, 0) )
            pEvent[1].Name_18[7] = 1;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900e", 0, 0) )
            pEvent[1].Name_18[7] = 1;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900f", 0, 0) )
            pEvent[1].Name_18[7] = 1;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmb800", 0, 0) )
            pEvent->be_flag_4 |= 0x10u;
          goto LABEL_26;
        case 4:
          ObjPtr = SmdGetObjPtr(0x97);
          ObjPtr->be_flag_4 &= ~2u;
          goto LABEL_26;
        case 7:
          pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator>=((float *)&pEvent, 0x3C) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900d", 0, 0) )
            {
              v4 = v1->MaxFrame_9C - 0x3C;
              v7 = v1->NowFrame_98 - 60.0;
              v7 = v7 / (double)v4;
              *(float *)&pEvent[1].StatusFlag_44 = 1.0 - v7;
            }
            Event::GetMod(v1, (uint32_t *)&pEvent, "em3900e", 0, 0);
          }
          goto LABEL_26;
        case 0xB:
          NowFrame_98 = pEvent->NowFrame_98;
          v7 = NowFrame_98;
          if ( FixedFrame::operator==(&v7, 0x66) )
            byte_87C314 = 1;
          v7 = NowFrame_98;
          if ( !FixedFrame::operator==(&v7, 0x78) )
            goto LABEL_26;
          byte_87C314 = 0;
          break;
        default:
          goto LABEL_26;
      }
      return;
    case 2u:
      v6 = SmdGetObjPtr(0x97);
      v6->be_flag_4 |= 2u;
      goto LABEL_26;
    case 3u:
      if ( (pEvent->StatusFlag_44 & 0x4000) == 0 )
        EventMgr::EvtSndStrPlay(&EvtMgr, EvtMgr.NowExeEvtName_1C, 1, 0x8B, EvtTsfTask, 0.0);
      goto LABEL_26;
    default:
LABEL_26:
      if ( byte_87C314 == 1 )
      {
        if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
        {
          byte_87C314 = 0;
          Event::CancelSet(v1);
        }
        else
        {
          Event::ActBtnInit(v1);
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_5,
            r31c_EventS01Act,
            0,
            ACTCTR_EXACT_KEY|ACTCTR_NO_SUSPEND|ACTCTR_ENFORCE_EXEC,
            dword_87C318,
            DISP_0x12,
            ACT_FUNC_SCE,
            0);
          pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
        }
      }
      return;
  }
}
// 87C314: using guessed type char byte_87C314;

//======================================================================
// cR31CPost::init
// FO: 0x00410540 | RVA: 0x00411140 | VA: 0x00811140 | address: VERIFIED
// 1.1.0 FO: 0x00411760 | RVA: 0x00412360 | VA: 0x00812360 | code: same
// called by: R31cInit
//======================================================================
void __thiscall cR31CPost::init(cR31CPost *this, int post_idx)
{
  cObj *v3; // eax
  cSat *v4; // eax
  cObj *v5; // eax
  cObj *v6; // eax
  Vec pPos; // [esp+4h] [ebp-10h] BYREF

  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  this->PostIndex_mb_4C = post_idx;
  switch ( post_idx )
  {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
      this->field_44 = 1;
      v3 = SetObjSmd(
             (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
             (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
             &stru_8202B0[post_idx],
             &stru_87C2A0[post_idx],
             0x10u,
             1);
      this->SmdObjPtr_4 = v3;
      v3->be_flag_4 |= 0x1000u;
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
        cR31CPost::atari_set(this);
      v4 = cSatMgr::create(
             &EatMgr,
             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
             0,
             &stru_8202B0[post_idx],
             &stru_87C2A0[post_idx],
             2u);
      goto LABEL_5;
    case 5:
    case 6:
      this->field_44 = 0;
      v5 = SetObjSmd(
             (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
             (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
             &stru_8202B0[post_idx],
             &stru_87C2A0[post_idx],
             0x10u,
             1);
      this->SmdObjPtr_4 = v5;
      v5->be_flag_4 |= 0x1000u;
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
        cR31CPost::atari_set(this);
      v4 = cSatMgr::create(
             &EatMgr,
             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
             0,
             &stru_8202B0[post_idx],
             &stru_87C2A0[post_idx],
             1u);
LABEL_5:
      this->SatPtr_40 = v4;
      this->field_4E = 0x3E8;
      this->r_no_0 = 0;
      break;
    default:
      this->field_44 = 2;
      v6 = SetObjSmd(
             (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
             (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
             &stru_8202B0[post_idx],
             &stru_87C2A0[post_idx],
             0x10u,
             1);
      this->SmdObjPtr_4 = v6;
      v6->be_flag_4 |= 0x1000u;
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
        cR31CPost::atari_set(this);
      this->SatPtr_40 = cSatMgr::create(
                          &EatMgr,
                          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                          0,
                          &pPos,
                          &pPos,
                          3u);
      this->r_no_0 = 0;
      this->field_4E = 0x1F4;
      break;
  }
}

//======================================================================
// cR31CCountDown::countStart
// FO: 0x00410820 | RVA: 0x00411420 | VA: 0x00811420 | address: VERIFIED
// 1.1.0 FO: 0x00411A40 | RVA: 0x00412640 | VA: 0x00812640 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR31CCountDown::countStart(cR31CCountDown *this)
{
  Cckpt.m_CountDown_98.m_state_0 |= 1u;
  CountDown::initTime(&Cckpt.m_CountDown_98, 3, 0, 0);
  CountDown::warnTime(&Cckpt.m_CountDown_98, 0, 0, 0);
  CountDown::frameIn(&Cckpt.m_CountDown_98);
  this->field_4 = 1;
  this->CountStarted_0 = 1;
}

//======================================================================
// cR31CCountDown::countEnd
// FO: 0x00410870 | RVA: 0x00411470 | VA: 0x00811470 | address: VERIFIED
// 1.1.0 FO: 0x00411A90 | RVA: 0x00412690 | VA: 0x00812690 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR31CCountDown::countEnd(cR31CCountDown *this)
{
  Cckpt.m_CountDown_98.m_state_0 &= ~1u;
  CountDown::frameOut(&Cckpt.m_CountDown_98);
  CountDown::frameOut(&Cckpt.m_CountDown_98);
  this->field_4 = 0;
  this->CountStarted_0 = 0;
}

//======================================================================
// cR31CCountDown::isTimeOut
// FO: 0x004108B0 | RVA: 0x004114B0 | VA: 0x008114B0 | address: VERIFIED
// 1.1.0 FO: 0x00411AD0 | RVA: 0x004126D0 | VA: 0x008126D0 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cR31CCountDown::isTimeOut(cR31CCountDown *this)
{
  if ( this->CountStarted_0 != 1 )
    return 0;
  return (Cckpt.m_CountDown_98.m_state_0 & 1) != 0 && Cckpt.m_CountDown_98.m_frame_8 <= 0.0;
}

//======================================================================
// r31c_SeekerSet
// FO: 0x004108F0 | RVA: 0x004114F0 | VA: 0x008114F0 | address: VERIFIED
// 1.1.0 FO: 0x00411B10 | RVA: 0x00412710 | VA: 0x00812710 | code: same
// address taken by: R31cInit
//======================================================================
void __cdecl r31c_SeekerSet(uint32_t at_no)
{
  char v1[12]; // [esp+4h] [ebp-Ch] BYREF

  cEmWrap::cEmWrap((cEmWrap *)v1);
  SceAtSetEnable(at_no, 0);
  switch ( at_no )
  {
    case 6u:
      cEmWrap::setEm(g_R31C_work->EmWrap_4DC, 0x12u, 7, 0, 1, 0);
      cEmWrap::setEm(&g_R31C_work->EmWrap_4DC[1], 0x1Du, 7, 0, 1, 0);
      cEmWrap::setEm(&g_R31C_work->EmWrap_4DC[9], 0x18u, 7, 0, 1, 0);
      break;
    case 0xBu:
      if ( cEmWrap::setEm(g_R31C_work->EmWrap_4DC, 0x12u, 7, 0, 1, 0) )
        cEmWrap::setFlag(g_R31C_work->EmWrap_4DC, 1);
      if ( cEmWrap::setEm(&g_R31C_work->EmWrap_4DC[1], 0x1Du, 7, 0, 1, 0) )
        cEmWrap::setFlag(&g_R31C_work->EmWrap_4DC[1], 1);
      SceExec(0x14u, r31c_SeekerAppearCut, (void *)1, 0, SCE_PRIO_2, 0);
      break;
    case 0xCu:
      if ( cEmWrap::setEm(&g_R31C_work->EmWrap_4DC[2], 0x23u, 7, 0, 1, 0) )
        cEmWrap::setFlag(&g_R31C_work->EmWrap_4DC[2], 1);
      if ( cEmWrap::setEm(&g_R31C_work->EmWrap_4DC[3], 0x21u, 7, 0, 1, 0) )
        cEmWrap::setFlag(&g_R31C_work->EmWrap_4DC[3], 1);
      if ( cEmWrap::setEm(&g_R31C_work->EmWrap_4DC[4], 0x15u, 7, 0, 1, 0) )
        cEmWrap::setFlag(&g_R31C_work->EmWrap_4DC[4], 1);
      SceAtSetEnable(0x15u, 0);
      break;
    case 0x15u:
      if ( cEmWrap::setEm(&g_R31C_work->EmWrap_4DC[7], 0x25u, 7, 0, 1, 0) )
        cEmWrap::setFlag(&g_R31C_work->EmWrap_4DC[7], 1);
      if ( cEmWrap::setEm(&g_R31C_work->EmWrap_4DC[8], 0x26u, 7, 0, 1, 0) )
        cEmWrap::setFlag(&g_R31C_work->EmWrap_4DC[8], 1);
      SceAtSetEnable(0xBu, 0);
      break;
    case 0x16u:
      if ( cEmWrap::setEm(&g_R31C_work->EmWrap_4DC[9], 0x18u, 7, 0, 1, 0) )
        cEmWrap::setFlag(&g_R31C_work->EmWrap_4DC[9], 1);
      if ( cEmWrap::setEm(&g_R31C_work->EmWrap_4DC[0xA], 0x20u, 7, 0, 1, 0) )
        cEmWrap::setFlag(&g_R31C_work->EmWrap_4DC[0xA], 1);
      break;
    default:
      return;
  }
}

//======================================================================
// r31c_SeekerFirstSet
// FO: 0x00410C60 | RVA: 0x00411860 | VA: 0x00811860 | address: VERIFIED
// 1.1.0 FO: 0x00411E80 | RVA: 0x00412A80 | VA: 0x00812A80 | code: same
// address taken by: R31cInit
//======================================================================
void __cdecl r31c_SeekerFirstSet()
{
  float v0; // [esp+0h] [ebp-4h]

  v0 = 0.0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400) != 0 )
    SceExit();
  while ( 1 )
  {
    while ( !SceAtHitCheck(0xEu) )
    {
      v0 = 0.0;
      SceSleep(1u);
    }
    v0 = pG->deltaTime_70 + v0;
    if ( v0 > 300.0 )
      break;
    SceSleep(1u);
  }
  cEmWrap::setEm(&g_R31C_work->EmWrap_4DC[0xB], 0x1Bu, 7, 0, 1, 1);
  cEmWrap::setEm(&g_R31C_work->EmWrap_4DC[0xC], 0x1Eu, 7, 0, 1, 1);
  SceExec(0x14u, r31c_SeekerAppearCut, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r31c_CheckTalkToKrauser
// FO: 0x00410D60 | RVA: 0x00411960 | VA: 0x00811960 | address: VERIFIED
// 1.1.0 FO: 0x00411F80 | RVA: 0x00412B80 | VA: 0x00812B80 | code: same
// address taken by: R31cInit, r31c_Krauser2ndBattle
//======================================================================
void __cdecl r31c_CheckTalkToKrauser(void *param)
{
  int (__thiscall *v1)(void *); // ebx
  unsigned int v2; // esi
  cEm *Ptr; // esi

  if ( param )
  {
    v1 = Call_VTable_Function_0x48;
    v2 = 0x1A;
  }
  else
  {
    v1 = CallVtableFunc0x3C;
    v2 = 0x19;
  }
  if ( ((0x80000000 >> (v2 & 0x1F)) & cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[v2 >> 5]) != 0 )
    SceExit();
  if ( cEmWrap::isActive(&g_R31C_work->EmWrap_2B0) )
  {
    Ptr = cEmWrap::getPtr(&g_R31C_work->EmWrap_2B0);
    if ( cEmWrap::isActive(&g_R31C_work->EmWrap_2B0) )
    {
      while ( v1(Ptr) != 1 )
      {
        SceSleep(1u);
        if ( !cEmWrap::isActive(&g_R31C_work->EmWrap_2B0) )
          return;
      }
      g_R31C_work->TalktoKrauser_TaskPtr_2D0 = SceExec(0x14u, r31c_TalktoKrauser, param, 0, SCE_PRIO_2, 0);
    }
  }
}
// 412BB1: conditional instruction was optimized away because esi.4 is in (19..1A)

//======================================================================
// r31c_TimerDoorCountDown
// FO: 0x00410EB0 | RVA: 0x00411AB0 | VA: 0x00811AB0 | address: VERIFIED
// 1.1.0 FO: 0x004120D0 | RVA: 0x00412CD0 | VA: 0x00812CD0 | code: same
// address taken by: r31c_Krauser1stBattle
//======================================================================
void __stdcall r31c_TimerDoorCountDown()
{
  cEm *Ptr; // esi
  SCE_TASK *v1; // eax
  float v2; // [esp+4h] [ebp-8h]
  float v3; // [esp+4h] [ebp-8h]
  float v4; // [esp+8h] [ebp-4h]

  v4 = 2700.0;
  Ptr = cEmWrap::getPtr(&g_R31C_work->EmWrap_2B0);
  v1 = SceCTask();
  v1->pTask_8->kind_7 &= ~2u;
  while ( 1 )
  {
    v2 = pG->deltaTime_70 + 0.0;
    if ( v2 > (double)v4 )
    {
      v3 = 0.0 - pG->deltaTime_70;
      if ( v3 < (double)v4 )
        break;
    }
    if ( ((int (__thiscall *)(cEm *))Ptr->__vftable[1].beginEvent)(Ptr) == 1 )
    {
      SceSleep(0x5Au);
      goto LABEL_9;
    }
    v4 = v4 - pG->deltaTime_70;
    SceSleep(1u);
  }
  while ( ActBtn.m_active_flag_42 == 1 )
    SceSleep(1u);
LABEL_9:
  while ( (PlGetStatus() & 0xC0080) != 0 )
    SceSleep(1u);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x11);
  SceSleep(0xAu);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EstSet_0(g_R31C_work->EmDoorPtr_2C8, 0xFFFFFFFF, 0, 0, 1u, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_22;
  RoomSeCall(0x12u, 0, 0, 0, 0);
  SceMesSet(3u, 0x20u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r31c_TimerDoorCountDownEndProc();
}

//======================================================================
// r31c_TimerDoorCancelCheck
// FO: 0x004110F0 | RVA: 0x00411CF0 | VA: 0x00811CF0 | address: VERIFIED
// 1.1.0 FO: 0x00412310 | RVA: 0x00412F10 | VA: 0x00812F10 | code: same
// address taken by: R31cInit
//======================================================================
void __stdcall r31c_TimerDoorCancelCheck()
{
  cEm *v0; // eax
  cEm *Ptr; // esi

  Ptr = cEmWrap::getPtr(&g_R31C_work->EmWrap_2B0);
  if ( Ptr )
  {
    while ( ((int (__thiscall *)(cEm *))Ptr->__vftable[1].beginEvent)(Ptr) == 1 )
      SceSleep(1u);
    if ( ((int (__thiscall *)(cEm *))Ptr->__vftable[1].beginEvent)(Ptr) == 1 )
    {
LABEL_7:
      cEmDoor::setNormal(g_R31C_work->EmDoorPtr_2C8);
      SceAtSetEnable(0x11u, 0);
      v0 = cEmWrap::getPtr(&g_R31C_work->EmWrap_2B0);
      if ( v0 )
        ((void (__thiscall *)(cEm *))v0->__vftable[1].endEvent)(v0);
      SceAtDataSet_exec(0x17u, SCE_LEVEL_ANY, 0, r31c_SetContinuePoint, 0, 1u);
      pG->Flags_ROOM_0_174[0] |= 0x20000000u;
    }
    else
    {
      while ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
      {
        SceSleep(1u);
        if ( ((int (__thiscall *)(cEm *))Ptr->__vftable[1].beginEvent)(Ptr) == 1 )
          goto LABEL_7;
      }
    }
  }
}

//======================================================================
// r31c_CountDownThread
// FO: 0x004111A0 | RVA: 0x00411DA0 | VA: 0x00811DA0 | address: VERIFIED
// 1.1.0 FO: 0x004123C0 | RVA: 0x00412FC0 | VA: 0x00812FC0 | code: same
// address taken by: r31c_BombCutSet, r31c_BombCutSetEndProc
//======================================================================
void __stdcall r31c_CountDownThread()
{
  SCE_TASK *v0; // eax
  R31C_WORK_mb *v1; // esi
  cR31CCountDown *p_CountDown_4CC; // esi

  v0 = SceCTask();
  v0->pTask_8->kind_7 &= ~2u;
  v1 = g_R31C_work;
  Cckpt.m_CountDown_98.m_state_0 |= 1u;
  CountDown::initTime(&Cckpt.m_CountDown_98, 3, 0, 0);
  CountDown::warnTime(&Cckpt.m_CountDown_98, 0, 0, 0);
  CountDown::frameIn(&Cckpt.m_CountDown_98);
  v1->CountDown_4CC.field_4 = 1;
  v1->CountDown_4CC.CountStarted_0 = 1;
  while ( g_R31C_work->CountDown_4CC.CountStarted_0 != 1
       || (Cckpt.m_CountDown_98.m_state_0 & 1) == 0
       || Cckpt.m_CountDown_98.m_frame_8 > 0.0 )
    SceSleep(1u);
  Cckpt.m_CountDown_98.m_state_0 &= ~1u;
  p_CountDown_4CC = &g_R31C_work->CountDown_4CC;
  CountDown::frameOut(&Cckpt.m_CountDown_98);
  CountDown::frameOut(&Cckpt.m_CountDown_98);
  p_CountDown_4CC->field_4 = 0;
  p_CountDown_4CC->CountStarted_0 = 0;
  SceExec(0x14u, r31c_TowerExplode, 0, 0, SCE_PRIO_2, 0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_TIMER_NO_PAUSE;
}

//======================================================================
// r31c_BombCutSetEndProc
// FO: 0x004112C0 | RVA: 0x00411EC0 | VA: 0x00811EC0 | address: VERIFIED
// 1.1.0 FO: 0x004124E0 | RVA: 0x004130E0 | VA: 0x008130E0 | code: same
// address taken by: r31c_BombCutSet
//======================================================================
void __cdecl r31c_BombCutSetEndProc()
{
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExec(0x14u, r31c_CountDownThread, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// cR31CPost::die
// FO: 0x00411300 | RVA: 0x00411F00 | VA: 0x00811F00 | address: VERIFIED
// 1.1.0 FO: 0x00412520 | RVA: 0x00413120 | VA: 0x00813120 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR31CPost::die(cR31CPost *this)
{
  uint32_t v2; // eax
  int PostIndex_mb_4C; // eax
  Vec *v4; // ecx
  Vec *v5; // edx
  double v6; // st7
  int v7; // eax
  Vec *v8; // ecx
  Vec *v9; // edx
  float height; // [esp+10h] [ebp-10h]

  if ( !this->field_2 )
  {
    this->SmdObjPtr_4->be_flag_4 &= ~2u;
    this->SatPtr_40->m_Flag_2A &= ~4u;
    v2 = this->field_44;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        EstSet_0(
          0,
          0xFFFFFFFF,
          &stru_8202B0[this->PostIndex_mb_4C],
          &stru_87C2A0[this->PostIndex_mb_4C],
          1u,
          this->field_48 == 4,
          ESP_CORE_FLAG_NO_SUSPEND,
          0,
          0,
          0);
        v6 = 2500.0;
LABEL_12:
        height = v6;
        YarareInit(this->EmHitPtr_8, 0.0, 0.0, 0.0, 600.0, height, 1, 0);
        RoomSeCall(0, &this->SmdObjPtr_4->pos_94, 0, 0, 0);
        RoomFlagSet_mb(dword_820310[this->PostIndex_mb_4C], pG->curRoomId_4FAC);
        ++this->field_2;
        return;
      }
      PostIndex_mb_4C = this->PostIndex_mb_4C;
      v4 = &stru_87C2A0[PostIndex_mb_4C];
      v5 = &stru_8202B0[PostIndex_mb_4C];
      if ( this->field_48 == 4 )
        EstSet_0(0, 0xFFFFFFFF, v5, v4, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      else
        EstSet_0(0, 0xFFFFFFFF, v5, v4, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    }
    else
    {
      v7 = this->PostIndex_mb_4C;
      v8 = &stru_87C2A0[v7];
      v9 = &stru_8202B0[v7];
      if ( this->field_48 == 4 )
        EstSet_0(0, 0xFFFFFFFF, v9, v8, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      else
        EstSet_0(0, 0xFFFFFFFF, v9, v8, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    }
    v6 = 3800.0;
    goto LABEL_12;
  }
}
// 820310: using guessed type int dword_820310[9];

//======================================================================
// cR31CDoor::open
// FO: 0x00411480 | RVA: 0x00412080 | VA: 0x00812080 | address: VERIFIED
// 1.1.0 FO: 0x004126A0 | RVA: 0x004132A0 | VA: 0x008132A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR31CDoor::open(cR31CDoor *this)
{
  uint32_t v2; // ecx
  cObj *SmdObjPtr_4; // ecx
  double v4; // st7
  cSat *SatPtr_20; // eax
  uint16_t v6; // di
  cObj *v7; // ecx
  double v8; // st7
  R31C_WORK_mb *v9; // ecx
  int v10; // ebx
  int i; // edi
  cObj *v12; // eax
  cObj *v13; // ecx
  double v14; // st7
  cObj *v15; // ecx
  double v16; // st7
  cObj *v17; // ecx
  double v18; // st7
  cSat *v19; // eax
  uint16_t v20; // ax

  if ( this->field_1 )
  {
    if ( this->field_1 == 1 )
    {
      switch ( this->SmdIndex_2 )
      {
        case 0x6Du:
        case 0x79u:
        case 0x80u:
          this->SmdObjPtr_4->pos_94.y = pG->deltaTime_70 * 45.0 + this->SmdObjPtr_4->pos_94.y;
          SmdObjPtr_4 = this->SmdObjPtr_4;
          v4 = this->field_14 + this->StartPos_8.y;
          if ( SmdObjPtr_4->pos_94.y > v4 )
          {
            SmdObjPtr_4->pos_94.y = v4;
            SatPtr_20 = this->SatPtr_20;
            goto LABEL_10;
          }
          break;
        case 0x78u:
          this->SmdObjPtr_4->pos_94.x = pG->deltaTime_70 * 60.0 + this->SmdObjPtr_4->pos_94.x;
          v7 = this->SmdObjPtr_4;
          v8 = this->field_14 + this->StartPos_8.x;
          if ( v7->pos_94.x > v8 )
          {
            v7->pos_94.x = v8;
            ++this->field_1;
          }
          v9 = g_R31C_work;
          v10 = 0;
          for ( i = 0; i < 3; ++i )
          {
            v12 = v9->SmdObjPtr_0[i];
            if ( v12 )
            {
              PSVECAdd(&this->SmdObjPtr_4->pos_94, &v9->field_C[v10], &v12->pos_94);
              v9 = g_R31C_work;
            }
            ++v10;
          }
          break;
        case 0x7Bu:
          this->SmdObjPtr_4->pos_94.z = pG->deltaTime_70 * 60.0 + this->SmdObjPtr_4->pos_94.z;
          v13 = this->SmdObjPtr_4;
          v14 = this->field_14 + this->StartPos_8.z;
          if ( v13->pos_94.z > v14 )
          {
            v13->pos_94.z = v14;
            this->SatPtr_20->m_Flag_2A &= ~4u;
            this->SatPtr_24->m_Flag_2A &= ~4u;
            v6 = 0xE;
            goto LABEL_12;
          }
          break;
        case 0x7Cu:
        case 0x7Du:
        case 0x7Eu:
          this->SmdObjPtr_4->pos_94.y = this->SmdObjPtr_4->pos_94.y - pG->deltaTime_70 * 30.0;
          v17 = this->SmdObjPtr_4;
          v18 = this->field_14 + this->StartPos_8.y;
          if ( v17->pos_94.y < v18 )
          {
            v17->pos_94.y = v18;
            v19 = this->SatPtr_20;
            if ( v19 )
              v19->m_Flag_2A &= ~4u;
            ++this->field_1;
          }
          break;
        case 0x7Fu:
          this->SmdObjPtr_4->pos_94.y = this->SmdObjPtr_4->pos_94.y - pG->deltaTime_70 * 45.0;
          v15 = this->SmdObjPtr_4;
          v16 = this->field_14 + this->StartPos_8.y;
          if ( v15->pos_94.y < v16 )
          {
            v15->pos_94.y = v16;
            SatPtr_20 = this->SatPtr_20;
            if ( SatPtr_20 )
LABEL_10:
              SatPtr_20->m_Flag_2A &= ~4u;
            v6 = 6;
LABEL_12:
            ++this->field_1;
            SndStop(this->SndHandleId_1C, 0);
            RoomSeCall(v6, &this->SmdObjPtr_4->pos_94, 0, 0, 0);
          }
          break;
        default:
          return;
      }
    }
    else if ( this->field_1 == 2 )
    {
      v2 = this->field_34;
      if ( v2 )
        pG->Flags_KEY_LOCK_0_52EC[v2 >> 5] |= 0x80000000 >> (v2 & 0x1F);
      this->Status_2C = 1;
      *(_WORD *)&this->r_no_0 = 0;
    }
  }
  else
  {
    switch ( this->SmdIndex_2 )
    {
      case 0x6Du:
      case 0x79u:
      case 0x7Fu:
      case 0x80u:
        v20 = 5;
        goto LABEL_36;
      case 0x78u:
        v20 = 0xF;
        goto LABEL_36;
      case 0x7Bu:
        v20 = 0xD;
        goto LABEL_36;
      case 0x7Cu:
        v20 = 0x21;
        goto LABEL_36;
      case 0x7Du:
        v20 = 0x14;
        goto LABEL_36;
      case 0x7Eu:
        v20 = 0x1D;
LABEL_36:
        this->SndHandleId_1C = RoomSeCall(v20, &this->SmdObjPtr_4->pos_94, 0, 0, 0);
        break;
      default:
        break;
    }
    ++this->field_1;
  }
}

//======================================================================
// cR31CDoor::close
// FO: 0x00411880 | RVA: 0x00412480 | VA: 0x00812480 | address: VERIFIED
// 1.1.0 FO: 0x00412AA0 | RVA: 0x004136A0 | VA: 0x008136A0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR31CDoor::close(cR31CDoor *this)
{
  int v2; // edi
  cSat *SatPtr_20; // eax
  cSat *v4; // eax
  cObj *SmdObjPtr_4; // ecx
  cObj *v6; // ecx
  R31C_WORK_mb *v7; // ecx
  int v8; // ebx
  int i; // edi
  cObj *v10; // eax
  cObj *v11; // ecx
  cObj *v12; // ecx
  uint32_t v13; // eax
  R31C_WORK_mb *v14; // ecx
  int v15; // ebx
  int j; // edi
  cObj *v17; // eax
  uint32_t v18; // eax
  float v19; // [esp+8h] [ebp-4h]
  float v20; // [esp+8h] [ebp-4h]
  float v21; // [esp+8h] [ebp-4h]

  v2 = 0xFFFFFFFF;
  switch ( this->field_1 )
  {
    case 0u:
      switch ( this->SmdIndex_2 )
      {
        case 0x6Du:
        case 0x79u:
        case 0x80u:
          SatPtr_20 = this->SatPtr_20;
          this->field_18 = -40.0;
          SatPtr_20->m_Flag_2A |= 4u;
          LOWORD(v2) = 7;
          goto LABEL_10;
        case 0x78u:
          ++this->field_1;
          this->field_18 = 30.0;
          return;
        case 0x7Bu:
          this->SatPtr_20->m_Flag_2A |= 4u;
          this->SatPtr_24->m_Flag_2A |= 4u;
          this->field_18 = -60.0;
          LOWORD(v2) = 0xD;
          goto LABEL_10;
        case 0x7Cu:
          v2 = 0x21;
          goto LABEL_7;
        case 0x7Du:
        case 0x7Eu:
LABEL_7:
          v4 = this->SatPtr_20;
          if ( v4 )
            v4->m_Flag_2A |= 4u;
          this->field_18 = 30.0;
          if ( v2 != 0xFFFFFFFF )
            goto LABEL_10;
          break;
        case 0x7Fu:
          this->SatPtr_20->m_Flag_2A |= 4u;
          this->field_18 = 40.0;
          LOWORD(v2) = 5;
LABEL_10:
          this->SndHandleId_1C = RoomSeCall(v2, &this->SmdObjPtr_4->pos_94, 0, 0, 0);
          break;
        default:
          break;
      }
      ++this->field_1;
      break;
    case 1u:
      switch ( this->SmdIndex_2 )
      {
        case 0x6Du:
        case 0x79u:
        case 0x80u:
          this->SmdObjPtr_4->pos_94.y = this->SmdObjPtr_4->pos_94.y + this->field_18;
          SmdObjPtr_4 = this->SmdObjPtr_4;
          this->field_18 = this->field_18 - 20.0;
          if ( this->StartPos_8.y > (double)SmdObjPtr_4->pos_94.y )
          {
            LOWORD(v2) = 8;
            SmdObjPtr_4->pos_94.y = this->StartPos_8.y;
            ++this->field_1;
            this->field_30 = 5;
            goto LABEL_29;
          }
          break;
        case 0x78u:
          this->SmdObjPtr_4->pos_94.x = this->SmdObjPtr_4->pos_94.x - this->field_18;
          v6 = this->SmdObjPtr_4;
          if ( this->StartPos_8.x > (double)v6->pos_94.x )
          {
            v6->pos_94.x = this->StartPos_8.x;
            ++this->field_1;
            this->field_30 = 5;
          }
          v7 = g_R31C_work;
          v8 = 0;
          for ( i = 0; i < 3; ++i )
          {
            v10 = v7->SmdObjPtr_0[i];
            if ( v10 )
            {
              PSVECAdd(&this->SmdObjPtr_4->pos_94, &v7->field_C[v8], &v10->pos_94);
              v7 = g_R31C_work;
            }
            ++v8;
          }
          break;
        case 0x7Bu:
          this->SmdObjPtr_4->pos_94.z = this->field_18 + this->SmdObjPtr_4->pos_94.z;
          v11 = this->SmdObjPtr_4;
          if ( this->StartPos_8.z > (double)v11->pos_94.z )
          {
            LOWORD(v2) = 0xE;
            v11->pos_94.z = this->StartPos_8.z;
            ++this->field_1;
            this->field_30 = 5;
            goto LABEL_29;
          }
          break;
        case 0x7Cu:
        case 0x7Du:
        case 0x7Eu:
          goto LABEL_26;
        case 0x7Fu:
          v2 = 6;
LABEL_26:
          this->SmdObjPtr_4->pos_94.y = this->field_18 + this->SmdObjPtr_4->pos_94.y;
          v12 = this->SmdObjPtr_4;
          if ( this->StartPos_8.y < (double)v12->pos_94.y )
          {
            v12->pos_94.y = this->StartPos_8.y;
            ++this->field_1;
            this->field_30 = 5;
          }
          if ( v2 != 0xFFFFFFFF )
          {
LABEL_29:
            SndStop(this->SndHandleId_1C, 0);
            this->SndHandleId_1C = RoomSeCall(v2, &this->SmdObjPtr_4->pos_94, 0, 0, 0);
          }
          break;
        default:
          return;
      }
      break;
    case 2u:
      v19 = fRand1_1() * 20.0 + this->StartPos_8.x;
      this->SmdObjPtr_4->pos_94.x = v19;
      v20 = fRand0_1() * 20.0 + this->StartPos_8.y;
      this->SmdObjPtr_4->pos_94.y = v20;
      v21 = fRand1_1() * 20.0 + this->StartPos_8.z;
      this->SmdObjPtr_4->pos_94.z = v21;
      v13 = this->field_30;
      if ( v13 )
      {
        this->field_30 = v13 - 1;
      }
      else
      {
        this->SmdObjPtr_4->pos_94 = this->StartPos_8;
        ++this->field_1;
        this->field_30 = 0x1E;
      }
      if ( this->SmdIndex_2 == 0x78 )
      {
        v14 = g_R31C_work;
        v15 = 0;
        for ( j = 0; j < 3; ++j )
        {
          v17 = v14->SmdObjPtr_0[j];
          if ( v17 )
          {
            PSVECAdd(&this->SmdObjPtr_4->pos_94, &v14->field_C[v15], &v17->pos_94);
            v14 = g_R31C_work;
          }
          ++v15;
        }
      }
      break;
    case 3u:
      v18 = this->field_30;
      if ( v18 )
      {
        this->field_30 = v18 - 1;
      }
      else
      {
        if ( this->field_34 )
          Flags_KEY_LOCK_UnsetBit(this->field_34);
        this->Status_2C = 0;
        *(_WORD *)&this->r_no_0 = 0;
      }
      break;
    default:
      return;
  }
}
// 597F: using guessed type int __cdecl j_Flags_KEY_LOCK_UnsetBit(_DWORD);

//======================================================================
// cR31CDoor::setOpened
// FO: 0x00411D90 | RVA: 0x00412990 | VA: 0x00812990 | address: VERIFIED
// 1.1.0 FO: 0x00412FB0 | RVA: 0x00413BB0 | VA: 0x00813BB0 | code: same
// called by: R31cInit, r31c_CrestDoorOpenEndProc, r31c_GetSnakeCrestEndProc, r31c_LeverCheck, r31c_LeverOperateEndProc, r31c_SwitchPushCheckEndProc, r31c_TowerCoverCloseEndProc
//======================================================================
void __thiscall cR31CDoor::setOpened(cR31CDoor *this)
{
  cSat *SatPtr_20; // eax
  cSat *SatPtr_24; // eax
  int SmdIndex_2; // eax
  int v5; // ebx
  int v6; // edi
  R31C_WORK_mb *v7; // ecx
  cObj *v8; // eax
  uint32_t v9; // esi
  float v10; // [esp+4h] [ebp-4h]
  float v11; // [esp+4h] [ebp-4h]
  float v12; // [esp+4h] [ebp-4h]

  if ( this->CanMove_28 )
  {
    SatPtr_20 = this->SatPtr_20;
    this->Status_2C = 1;
    if ( SatPtr_20 )
      SatPtr_20->m_Flag_2A &= ~4u;
    SatPtr_24 = this->SatPtr_24;
    if ( SatPtr_24 )
      SatPtr_24->m_Flag_2A &= ~4u;
    SmdIndex_2 = this->SmdIndex_2;
    *(_WORD *)&this->r_no_0 = 0;
    switch ( SmdIndex_2 )
    {
      case 0x6D:
      case 0x79:
      case 0x7C:
      case 0x7D:
      case 0x7E:
      case 0x7F:
      case 0x80:
        v11 = this->field_14 + this->StartPos_8.y;
        this->SmdObjPtr_4->pos_94.y = v11;
        break;
      case 0x78:
        v5 = 0;
        v10 = this->field_14 + this->StartPos_8.x;
        v6 = 0;
        this->SmdObjPtr_4->pos_94.x = v10;
        v7 = g_R31C_work;
        do
        {
          v8 = v7->SmdObjPtr_0[v6];
          if ( v8 )
          {
            PSVECAdd(&this->SmdObjPtr_4->pos_94, &v7->field_C[v5], &v8->pos_94);
            v7 = g_R31C_work;
          }
          ++v6;
          ++v5;
        }
        while ( v6 < 3 );
        break;
      case 0x7B:
        v12 = this->field_14 + this->StartPos_8.z;
        this->SmdObjPtr_4->pos_94.z = v12;
        break;
      default:
        break;
    }
    SndStop(this->SndHandleId_1C, 0);
    v9 = this->field_34;
    if ( v9 )
      pG->Flags_KEY_LOCK_0_52EC[v9 >> 5] |= 0x80000000 >> (v9 & 0x1F);
  }
}

//======================================================================
// cR31CDoor::setClosed
// FO: 0x00411F20 | RVA: 0x00412B20 | VA: 0x00812B20 | address: VERIFIED
// 1.1.0 FO: 0x00413140 | RVA: 0x00413D40 | VA: 0x00813D40 | code: same
// called by: R31cInit, r31cEventS02EndProc, r31c_GetSnakeCrestEndProc, r31c_LeverCheck, r31c_TowerCoverCloseEndProc, r31c_TowerEntranceCloseEndProc
//======================================================================
void __thiscall cR31CDoor::setClosed(cR31CDoor *this)
{
  cSat *SatPtr_20; // eax
  int v3; // edi
  cSat *SatPtr_24; // eax
  float x; // ecx
  cObj *SmdObjPtr_4; // eax
  R31C_WORK_mb *v7; // ecx
  int v8; // ebx
  cObj *v9; // eax
  uint32_t v10; // esi

  if ( this->CanMove_28 )
  {
    SatPtr_20 = this->SatPtr_20;
    v3 = 0;
    this->Status_2C = 0;
    if ( SatPtr_20 )
      SatPtr_20->m_Flag_2A |= 4u;
    SatPtr_24 = this->SatPtr_24;
    if ( SatPtr_24 )
      SatPtr_24->m_Flag_2A |= 4u;
    x = this->StartPos_8.x;
    SmdObjPtr_4 = this->SmdObjPtr_4;
    *(_WORD *)&this->r_no_0 = 0;
    SmdObjPtr_4->pos_94.x = x;
    SmdObjPtr_4->pos_94.y = this->StartPos_8.y;
    SmdObjPtr_4->pos_94.z = this->StartPos_8.z;
    if ( this->SmdIndex_2 == 0x78 )
    {
      v7 = g_R31C_work;
      v8 = 0;
      do
      {
        v9 = v7->SmdObjPtr_0[v3];
        if ( v9 )
        {
          PSVECAdd(&this->SmdObjPtr_4->pos_94, &v7->field_C[v8], &v9->pos_94);
          v7 = g_R31C_work;
        }
        ++v3;
        ++v8;
      }
      while ( v3 < 3 );
    }
    SndStop(this->SndHandleId_1C, 0);
    v10 = this->field_34;
    if ( v10 )
      pG->Flags_KEY_LOCK_0_52EC[v10 >> 5] &= ~(0x80000000 >> (v10 & 0x1F));
  }
}

//======================================================================
// r31c_CrestDoorOpenEndProc
// FO: 0x00412030 | RVA: 0x00412C30 | VA: 0x00812C30 | address: VERIFIED
// 1.1.0 FO: 0x00413250 | RVA: 0x00413E50 | VA: 0x00813E50 | code: same
// called by: r31c_CrestDoorOpen
//======================================================================
void __cdecl r31c_CrestDoorOpenEndProc()
{
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    cR31CDoor::setOpened(g_R31C_work->Door_2D4);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r31c_GetSnakeCrestEndProc
// FO: 0x004120B0 | RVA: 0x00412CB0 | VA: 0x00812CB0 | address: VERIFIED
// 1.1.0 FO: 0x004132D0 | RVA: 0x00413ED0 | VA: 0x00813ED0 | code: same
// called by: r31c_GetSnakeCrest
//======================================================================
void __cdecl r31c_GetSnakeCrestEndProc()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec pPos; // [esp+0h] [ebp-10h] BYREF

  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    cR31CDoor::setClosed(&g_R31C_work->Door_2D4[2]);
    cR31CDoor::setOpened(&g_R31C_work->Door_2D4[3]);
    cR31CDoor::setOpened(&g_R31C_work->Door_2D4[7]);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80u;
  pG->Flags_STATUS_2_5024[0] &= ~STA_TIMER_NO_PAUSE;
  SmdSetTrans(0xB5, 1);
  cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pPos, 9u);
  cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 0, &pPos, &pPos, 6u);
}

//======================================================================
// r31c_Krauser1stBattle
// FO: 0x00412230 | RVA: 0x00412E30 | VA: 0x00812E30 | address: VERIFIED
// 1.1.0 FO: 0x00413450 | RVA: 0x00414050 | VA: 0x00814050 | code: same
// address taken by: R31cInit
//======================================================================
void r31c_Krauser1stBattle()
{
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x11);
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
  {
    RoomSeCall(0x11u, 0, 0, 0, 0);
  }
  else
  {
    pG->Flags_ROOM_0_174[0] |= 0x40000000u;
    SceSleep(0xAu);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EstSet_0(g_R31C_work->EmDoorPtr_2C8, 0xFFFFFFFF, 0, 0, 1u, 0x17u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_22;
    RoomSeCall(0x12u, 0, 0, 0, 0);
    SceExec(0x14u, r31c_TimerDoorCountDown, 0, 0, SCE_PRIO_2, 0);
  }
  SceMesSet(2u, 0x20u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r31c_SwitchPushCheckEndProc
// FO: 0x004123B0 | RVA: 0x00412FB0 | VA: 0x00812FB0 | address: VERIFIED
// 1.1.0 FO: 0x004135D0 | RVA: 0x004141D0 | VA: 0x008141D0 | code: same
// called by: r31c_SwitchPushCheck
//======================================================================
void __cdecl r31c_SwitchPushCheckEndProc()
{
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    cR31CDoor::setOpened(&g_R31C_work->Door_2D4[4]);
    cR31CDoor::setOpened(&g_R31C_work->Door_2D4[5]);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r31c_LeverOperateEndProc
// FO: 0x00412440 | RVA: 0x00413040 | VA: 0x00813040 | address: VERIFIED
// 1.1.0 FO: 0x00413660 | RVA: 0x00414260 | VA: 0x00814260 | code: same
// called by: r31c_LeverOperate
//======================================================================
void __cdecl r31c_LeverOperateEndProc(void *a1)
{
  cR31CDoor *v1; // ecx
  cEm *Ptr; // eax

  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    if ( a1 )
      v1 = &g_R31C_work->Door_2D4[6];
    else
      v1 = &g_R31C_work->Door_2D4[1];
    cR31CDoor::setOpened(v1);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  if ( !a1 )
  {
    Ptr = cEmWrap::getPtr(&g_R31C_work->EmWrap_2B0);
    if ( Ptr )
      Ptr->__vftable[1].matUpdate(Ptr);
    r31c_SetContinuePoint(1);
  }
  SceEventEnd(0);
}

//======================================================================
// r31c_TowerEntranceCloseEndProc
// FO: 0x004124E0 | RVA: 0x004130E0 | VA: 0x008130E0 | address: VERIFIED
// 1.1.0 FO: 0x00413700 | RVA: 0x00414300 | VA: 0x00814300 | code: same
// called by: r31c_TowerEntranceClose
//======================================================================
void __cdecl r31c_TowerEntranceCloseEndProc()
{
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    cR31CDoor::setClosed(&g_R31C_work->Door_2D4[8]);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtDataSet_exec(0x1Au, SCE_LEVEL_ANY, 0, r31c_SetContinuePoint, (void *)2, 1u);
  cR31CDoor::setClosed(&g_R31C_work->Door_2D4[6]);
  cEmSwitch::setClosed(g_R31C_work->EmSwitchPtr_4D8);
}

//======================================================================
// r31c_TowerCoverCloseEndProc
// FO: 0x004125A0 | RVA: 0x004131A0 | VA: 0x008131A0 | address: VERIFIED
// 1.1.0 FO: 0x004137C0 | RVA: 0x004143C0 | VA: 0x008143C0 | code: same
// called by: r31c_TowerCoverClose
//======================================================================
void __stdcall r31c_TowerCoverCloseEndProc()
{
  GLOBAL_WK *v0; // eax

  v0 = pG;
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    cR31CDoor::setOpened(&g_R31C_work->Door_2D4[2]);
    cR31CDoor::setClosed(&g_R31C_work->Door_2D4[3]);
    v0 = pG;
  }
  v0->Flags_ROOM_0_174[0] |= 0x4000000u;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_TIMER_NO_PAUSE;
}

//======================================================================
// r31c_BombCutSet
// FO: 0x00412630 | RVA: 0x00413230 | VA: 0x00813230 | address: VERIFIED
// 1.1.0 FO: 0x00413850 | RVA: 0x00414450 | VA: 0x00814450 | code: same
// address taken by: r31cEventS01EndProc
//======================================================================
void __cdecl r31c_BombCutSet(void *a1)
{
  float v1; // [esp+4h] [ebp-14h]
  Vec pos; // [esp+8h] [ebp-10h] BYREF

  v1 = -3.0;
  pos.x = 1356.0;
  pos.y = 7882.0;
  pos.z = -9857.0;
  if ( a1 )
  {
    while ( (*(int (__thiscall **)(void *))(*(_DWORD *)a1 + 0x54))(a1) != 1 )
      SceSleep(1u);
    SceEventStart(1);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xFu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    SceSetEventCancel(1, r31c_BombCutSetEndProc, 0, 0, 1);
    CameraControl::CutCall(&CamCtrl, 0x1F);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    {
      if ( v1 >= 11.0 )
      {
        v1 = 0.0;
        RoomSeCall(0x1Eu, &pos, 0, 0, 0);
      }
      v1 = pG->deltaTime_70 + v1;
      SceSleep(1u);
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    SceExec(0x14u, r31c_CountDownThread, 0, 0, SCE_PRIO_2, 0);
  }
}

//======================================================================
// cR31CPost::move
// FO: 0x00412800 | RVA: 0x00413400 | VA: 0x00813400 | address: VERIFIED
// 1.1.0 FO: 0x00413A20 | RVA: 0x00414620 | VA: 0x00814620 | code: same
// called by: R345Main, R346Main, R347Main
//======================================================================
void __thiscall cR31CPost::move(cR31CPost *this)
{
  funcs_81462A[this->r_no_0](this);
}
// 82037C: using guessed type void (__thiscall *funcs_81462A[2])(cR31CPost *this);

//======================================================================
// cR31CDoor::move
// FO: 0x00412810 | RVA: 0x00413410 | VA: 0x00813410 | address: VERIFIED
// 1.1.0 FO: 0x00413A30 | RVA: 0x00414630 | VA: 0x00814630 | code: same
// called by: R345Main, R346Main, R347Main
//======================================================================
void __thiscall cR31CDoor::move(cR31CDoor *this)
{
  if ( this->CanMove_28 )
    funcs_814640[this->r_no_0](this);
}
// 820388: using guessed type void (__thiscall *funcs_814640[3])(cR31CDoor *this);

//======================================================================
// R31cMain
// FO: 0x00412830 | RVA: 0x00413430 | VA: 0x00813430 | address: VERIFIED
// 1.1.0 FO: 0x00413A50 | RVA: 0x00414650 | VA: 0x00814650 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R31cMain()
{
  unsigned int i; // esi
  unsigned int j; // esi

  for ( i = 0; i < 8; ++i )
    funcs_81462A[g_R31C_work->Post_18[i].r_no_0](&g_R31C_work->Post_18[i]);
  for ( j = 0; j < 9; ++j )
  {
    if ( g_R31C_work->Door_2D4[j].CanMove_28 )
      funcs_814640[g_R31C_work->Door_2D4[j].r_no_0](&g_R31C_work->Door_2D4[j]);
  }
}
// 82037C: using guessed type void (__thiscall *funcs_81462A[2])(cR31CPost *this);
// 820388: using guessed type void (__thiscall *funcs_814640[3])(cR31CDoor *this);

//======================================================================
// r31c_CrestDoorOpen
// FO: 0x004128C0 | RVA: 0x004134C0 | VA: 0x008134C0 | address: VERIFIED
// 1.1.0 FO: 0x00413AE0 | RVA: 0x004146E0 | VA: 0x008146E0 | code: same
// address taken by: r31c_CrestUseCheck
//======================================================================
void __cdecl r31c_CrestDoorOpen()
{
  R31C_WORK_mb *v0; // eax

  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R31C_TO_R320_DOOR;
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R31C_OPEN_DOOR;
  SceAtSetEnable(0, 1);
  SceAtSetEnable(0x10u, 0);
  SceEventStart(1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x19u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  v0 = g_R31C_work;
  if ( g_R31C_work->Door_2D4[0].CanMove_28
    && g_R31C_work->Door_2D4[0].Status_2C != 1
    && g_R31C_work->Door_2D4[0].r_no_0 != 1 )
  {
    g_R31C_work->Door_2D4[0].Status_2C = 2;
    *(_WORD *)&v0->Door_2D4[0].r_no_0 = 1;
  }
  CameraControl::CutCall(&CamCtrl, 0x18);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSetEventCancel(1, r31c_CrestDoorOpenEndProc, 0, 0, 1);
  while ( !g_R31C_work->Door_2D4[0].CanMove_28 || g_R31C_work->Door_2D4[0].Status_2C != 1 )
    SceSleep(1u);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r31c_CrestDoorOpenEndProc();
}

//======================================================================
// r31c_GetSnakeCrest
// FO: 0x00412A20 | RVA: 0x00413620 | VA: 0x00813620 | address: VERIFIED
// 1.1.0 FO: 0x00413C40 | RVA: 0x00414840 | VA: 0x00814840 | code: same
// address taken by: r31c_KrauserDieCheckEndProc
//======================================================================
void __cdecl r31c_GetSnakeCrest()
{
  R31C_WORK_mb *v0; // eax
  R31C_WORK_mb *v1; // eax

  while ( !SceAtItemFlgCk_0(0x82u) )
    SceSleep(1u);
  while ( SceAtCheckSaveItemId(0x86u, 0xFFFFu) )
    SceSleep(1u);
  pG->Flags_STATUS_2_5024[0] |= STA_TIMER_NO_PAUSE;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x15);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSetEventCancel(1, r31c_GetSnakeCrestEndProc, 0, 0, 1);
  if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) != 0 )
  {
    v0 = g_R31C_work;
    if ( !g_R31C_work->Door_2D4[3].CanMove_28 )
      goto LABEL_12;
    if ( g_R31C_work->Door_2D4[3].Status_2C != 1 && g_R31C_work->Door_2D4[3].r_no_0 != 1 )
    {
      g_R31C_work->Door_2D4[3].Status_2C = 2;
      *(_WORD *)&v0->Door_2D4[3].r_no_0 = 1;
    }
    while ( !v0->Door_2D4[3].CanMove_28 || v0->Door_2D4[3].Status_2C != 1 )
    {
LABEL_12:
      SceSleep(1u);
      v0 = g_R31C_work;
    }
    if ( !v0->Door_2D4[2].CanMove_28 )
      goto LABEL_19;
    if ( v0->Door_2D4[2].Status_2C && v0->Door_2D4[2].r_no_0 != 2 )
    {
      v0->Door_2D4[2].Status_2C = 2;
      *(_WORD *)&v0->Door_2D4[2].r_no_0 = 2;
    }
    while ( !v0->Door_2D4[2].CanMove_28 || v0->Door_2D4[2].Status_2C )
    {
LABEL_19:
      SceSleep(1u);
      v0 = g_R31C_work;
    }
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
  }
  CameraControl::CutCall(&CamCtrl, 0x1B);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x15u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  v1 = g_R31C_work;
  if ( !g_R31C_work->Door_2D4[7].CanMove_28 )
    goto LABEL_28;
  if ( g_R31C_work->Door_2D4[7].Status_2C != 1 && g_R31C_work->Door_2D4[7].r_no_0 != 1 )
  {
    g_R31C_work->Door_2D4[7].Status_2C = 2;
    *(_WORD *)&v1->Door_2D4[7].r_no_0 = 1;
  }
  while ( !v1->Door_2D4[7].CanMove_28 || v1->Door_2D4[7].Status_2C != 1 )
  {
LABEL_28:
    SceSleep(1u);
    v1 = g_R31C_work;
  }
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r31c_GetSnakeCrestEndProc();
}

//======================================================================
// r31c_SwitchPushCheck
// FO: 0x00412CF0 | RVA: 0x004138F0 | VA: 0x008138F0 | address: VERIFIED
// 1.1.0 FO: 0x00413F10 | RVA: 0x00414B10 | VA: 0x00814B10 | code: same
// address taken by: r31c_Krauser2ndBattleEndProc
//======================================================================
void __cdecl r31c_SwitchPushCheck()
{
  R31C_WORK_mb *v0; // ecx
  R31C_WORK_mb *v1; // eax
  R31C_WORK_mb *v2; // eax

  if ( g_R31C_work->EmRackPtr_2CC )
  {
    while ( !SceAtCheckHitModel(0x12u, g_R31C_work->EmRackPtr_2CC) )
      SceSleep(1u);
    v0 = g_R31C_work;
    g_R31C_work->EmRackPtr_2CC->dirFlag_DF8 |= 0x20u;
    RoomSeCall(0x13u, &v0->EmRackPtr_2CC->pos_94, 0, 0, 0);
    SceEventStart(1);
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    SceSetEventCancel(1, r31c_SwitchPushCheckEndProc, 0, 0, 1);
    CameraControl::CutCall(&CamCtrl, 0x12);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    v1 = g_R31C_work;
    if ( !g_R31C_work->Door_2D4[4].CanMove_28 )
      goto LABEL_10;
    if ( g_R31C_work->Door_2D4[4].Status_2C != 1 && g_R31C_work->Door_2D4[4].r_no_0 != 1 )
    {
      g_R31C_work->Door_2D4[4].Status_2C = 2;
      *(_WORD *)&v1->Door_2D4[4].r_no_0 = 1;
    }
    while ( !v1->Door_2D4[4].CanMove_28 || v1->Door_2D4[4].Status_2C != 1 )
    {
LABEL_10:
      SceSleep(1u);
      v1 = g_R31C_work;
    }
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 0x1A);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x14u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    v2 = g_R31C_work;
    if ( !g_R31C_work->Door_2D4[5].CanMove_28 )
      goto LABEL_19;
    if ( g_R31C_work->Door_2D4[5].Status_2C != 1 && g_R31C_work->Door_2D4[5].r_no_0 != 1 )
    {
      g_R31C_work->Door_2D4[5].Status_2C = 2;
      *(_WORD *)&v2->Door_2D4[5].r_no_0 = 1;
    }
    while ( !v2->Door_2D4[5].CanMove_28 || v2->Door_2D4[5].Status_2C != 1 )
    {
LABEL_19:
      SceSleep(1u);
      v2 = g_R31C_work;
    }
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r31c_SwitchPushCheckEndProc();
  }
}

//======================================================================
// r31c_LeverOperate
// FO: 0x00412F70 | RVA: 0x00413B70 | VA: 0x00813B70 | address: VERIFIED
// 1.1.0 FO: 0x00414190 | RVA: 0x00414D90 | VA: 0x00814D90 | code: same
// address taken by: r31c_LeverCheck
//======================================================================
void __cdecl r31c_LeverOperate(void *param)
{
  R31C_WORK_mb *v1; // eax
  R31C_WORK_mb *v2; // eax

  SceEventStart(1);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSetEventCancel(1, r31c_LeverOperateEndProc, param, 0, 1);
  if ( param )
  {
    CameraControl::CutCall(&CamCtrl, 0x14);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x12u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    v2 = g_R31C_work;
    if ( !g_R31C_work->Door_2D4[6].CanMove_28 )
      goto LABEL_15;
    if ( g_R31C_work->Door_2D4[6].Status_2C != 1 && g_R31C_work->Door_2D4[6].r_no_0 != 1 )
    {
      g_R31C_work->Door_2D4[6].Status_2C = 2;
      *(_WORD *)&v2->Door_2D4[6].r_no_0 = 1;
    }
    while ( !v2->Door_2D4[6].CanMove_28 || v2->Door_2D4[6].Status_2C != 1 )
    {
LABEL_15:
      SceSleep(1u);
      v2 = g_R31C_work;
    }
  }
  else
  {
    CameraControl::CutCall(&CamCtrl, 0x13);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    v1 = g_R31C_work;
    if ( !g_R31C_work->Door_2D4[1].CanMove_28 )
      goto LABEL_8;
    if ( g_R31C_work->Door_2D4[1].Status_2C != 1 && g_R31C_work->Door_2D4[1].r_no_0 != 1 )
    {
      g_R31C_work->Door_2D4[1].Status_2C = 2;
      *(_WORD *)&v1->Door_2D4[1].r_no_0 = 1;
    }
    while ( !v1->Door_2D4[1].CanMove_28 || v1->Door_2D4[1].Status_2C != 1 )
    {
LABEL_8:
      SceSleep(1u);
      v1 = g_R31C_work;
    }
  }
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r31c_LeverOperateEndProc(param);
}

//======================================================================
// r31c_TowerEntranceClose
// FO: 0x00413130 | RVA: 0x00413D30 | VA: 0x00813D30 | address: VERIFIED
// 1.1.0 FO: 0x00414350 | RVA: 0x00414F50 | VA: 0x00814F50 | code: same
// address taken by: R31cInit
//======================================================================
void r31c_TowerEntranceClose()
{
  R31C_WORK_mb *v0; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000) != 0 )
    SceExit();
  pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_32;
  pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_33;
  SceEventStart(0);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSetEventCancel(1, r31c_TowerEntranceCloseEndProc, 0, 0, 1);
  CameraControl::CutCall(&CamCtrl, 0x20);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  v0 = g_R31C_work;
  if ( !g_R31C_work->Door_2D4[8].CanMove_28 )
    goto LABEL_9;
  if ( g_R31C_work->Door_2D4[8].Status_2C && g_R31C_work->Door_2D4[8].r_no_0 != 2 )
  {
    g_R31C_work->Door_2D4[8].Status_2C = 2;
    *(_WORD *)&v0->Door_2D4[8].r_no_0 = 2;
  }
  while ( !v0->Door_2D4[8].CanMove_28 || v0->Door_2D4[8].Status_2C )
  {
LABEL_9:
    SceSleep(1u);
    v0 = g_R31C_work;
  }
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r31c_TowerEntranceCloseEndProc();
}

//======================================================================
// r31c_TowerCoverClose
// FO: 0x004132A0 | RVA: 0x00413EA0 | VA: 0x00813EA0 | address: VERIFIED
// 1.1.0 FO: 0x004144C0 | RVA: 0x004150C0 | VA: 0x008150C0 | code: same
// address taken by: r31cEventS01EndProc
//======================================================================
void __stdcall r31c_TowerCoverClose()
{
  R31C_WORK_mb *v0; // eax

  pG->Flags_STATUS_2_5024[0] |= STA_TIMER_NO_PAUSE;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x15);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSetEventCancel(1, r31c_TowerCoverCloseEndProc, 0, 0, 1);
  v0 = g_R31C_work;
  if ( !g_R31C_work->Door_2D4[2].CanMove_28 )
    goto LABEL_7;
  if ( g_R31C_work->Door_2D4[2].Status_2C != 1 && g_R31C_work->Door_2D4[2].r_no_0 != 1 )
  {
    g_R31C_work->Door_2D4[2].Status_2C = 2;
    *(_WORD *)&v0->Door_2D4[2].r_no_0 = 1;
  }
  while ( !v0->Door_2D4[2].CanMove_28 || v0->Door_2D4[2].Status_2C != 1 )
  {
LABEL_7:
    SceSleep(1u);
    v0 = g_R31C_work;
  }
  if ( v0->Door_2D4[3].CanMove_28 && v0->Door_2D4[3].Status_2C && v0->Door_2D4[3].r_no_0 != 2 )
  {
    v0->Door_2D4[3].Status_2C = 2;
    *(_WORD *)&v0->Door_2D4[3].r_no_0 = 2;
  }
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x13u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  while ( !g_R31C_work->Door_2D4[3].CanMove_28 || g_R31C_work->Door_2D4[3].Status_2C )
    SceSleep(1u);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r31c_TowerCoverCloseEndProc();
}

//======================================================================
// r31c_CrestUseCheck
// FO: 0x00413450 | RVA: 0x00414050 | VA: 0x00814050 | address: VERIFIED
// 1.1.0 FO: 0x00414670 | RVA: 0x00415270 | VA: 0x00815270 | code: same
// address taken by: R31cInit
//======================================================================
void __cdecl __noreturn r31c_CrestUseCheck()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v1; // eax
  ROOM_SAVE_DATA *v2; // eax

  while ( 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0
      && cItemMgr::check(&ItemMgr, 0x85u) )
    {
      SceEventStart(1);
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x10000000u;
      CameraControl::CutCall(&CamCtrl, 0x17);
      SceSleep(0xFu);
      g_R31C_work->SmdObjPtr_0[0]->be_flag_4 |= 2u;
      RoomSeCall(9u, 0, 0, 0, 0);
      SceSleep(0x1Eu);
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      CameraControl::Comeback(&CamCtrl, 0);
      SceEventEnd(0);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0
      && cItemMgr::check(&ItemMgr, 0x86u) )
    {
      SceEventStart(1);
      v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v1->save_flg_4[0] |= 0x8000000u;
      CameraControl::CutCall(&CamCtrl, 0x17);
      SceSleep(0xFu);
      g_R31C_work->SmdObjPtr_0[1]->be_flag_4 |= 2u;
      RoomSeCall(9u, 0, 0, 0, 0);
      SceSleep(0x1Eu);
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      CameraControl::Comeback(&CamCtrl, 0);
      SceEventEnd(0);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0
      && cItemMgr::check(&ItemMgr, 0x87u) )
    {
      SceEventStart(1);
      v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v2->save_flg_4[0] |= 0x4000000u;
      CameraControl::CutCall(&CamCtrl, 0x17);
      SceSleep(0xFu);
      g_R31C_work->SmdObjPtr_0[2]->be_flag_4 |= 2u;
      RoomSeCall(9u, 0, 0, 0, 0);
      SceSleep(0x1Eu);
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      CameraControl::Comeback(&CamCtrl, 0);
      SceEventEnd(0);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    {
      SceExec(0x14u, r31c_CrestDoorOpen, 0, 0, SCE_PRIO_2, 0);
      SceExit();
    }
    SceSleep(1u);
  }
}

//======================================================================
// r31c_KrauserDieCheckEndProc
// FO: 0x00413850 | RVA: 0x00414450 | VA: 0x00814450 | address: VERIFIED
// 1.1.0 FO: 0x00414A70 | RVA: 0x00415670 | VA: 0x00815670 | code: same
// called by: r31c_KrauserDieCheck
//======================================================================
void __cdecl r31c_KrauserDieCheckEndProc(void *a1)
{
  cPlayer *v1; // edi
  cEm *Ptr; // eax
  Vec newPos; // [esp+3Ch] [ebp-40h] BYREF
  Vec pos; // [esp+48h] [ebp-34h] BYREF
  float v5; // [esp+54h] [ebp-28h]
  float v6; // [esp+58h] [ebp-24h]
  float v7; // [esp+5Ch] [ebp-20h]
  float v8; // [esp+60h] [ebp-1Ch]
  float v9; // [esp+64h] [ebp-18h]
  float v10; // [esp+68h] [ebp-14h]
  float v11; // [esp+6Ch] [ebp-10h]
  float v12; // [esp+70h] [ebp-Ch]
  float v13; // [esp+74h] [ebp-8h]

  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
    (*(void (__thiscall **)(void *))(*(_DWORD *)a1 + 0x38))(a1);
  newPos.x = 5907.0;
  newPos.y = 12000.0;
  v1 = pPL;
  newPos.z = -14740.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 1.88;
  newPos.z = 0.0;
  cModel::setAng(v1, &newPos);
  CameraControl::Comeback(&CamCtrl, 0);
  (*(void (__thiscall **)(void *, _DWORD))(*(_DWORD *)a1 + 0x14))(a1, 0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  SceEventEnd(0);
  SceExec(0x14u, r31c_GetSnakeCrest, 0, 0, SCE_PRIO_2, 0);
  SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r31c_CountDownEnd, 0, 1u);
  pos.x = 750.0;
  pos.y = 0.0;
  pos.z = -750.0;
  v8 = -750.0;
  v11 = -750.0;
  v13 = -750.0;
  v5 = 750.0;
  v7 = 750.0;
  v10 = 750.0;
  v6 = 0.0;
  v9 = 0.0;
  v12 = 0.0;
  Ptr = cEmWrap::getPtr(&g_R31C_work->EmWrap_2BC);
  SceAtCreateExecAt(
    Ptr,
    &pos,
    1000.0,
    1,
    8,
    1,
    SCE_PRIO_1,
    0.0,
    0.0,
    ACT_CHECK,
    SCE_LEVEL_ANY,
    r31c_KrauserCorpseMes,
    0,
    2);
  Cckpt.m_CountDown_98.m_state_0 &= ~8u;
  g_R31C_work->CountDown_4CC.field_4 = 1;
  CountDown::frameIn(&Cckpt.m_CountDown_98);
}

//======================================================================
// r31c_Krauser2ndBattleEndProc
// FO: 0x00413A30 | RVA: 0x00414630 | VA: 0x00814630 | address: VERIFIED
// 1.1.0 FO: 0x00414C50 | RVA: 0x00415850 | VA: 0x00815850 | code: same
// called by: r31c_Krauser2ndBattle
//======================================================================
void __cdecl r31c_Krauser2ndBattleEndProc()
{
  cObjScr *ObjPtr; // eax
  cEmRack *EmRackPtr_2CC; // eax
  cPlayer *v2; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec newPos; // [esp+0h] [ebp-10h] BYREF

  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    SndStop(g_R31C_work->SndHandleId_598, 0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  }
  ObjPtr = SmdGetObjPtr(0x69);
  ObjPtr->be_flag_4 &= ~2u;
  SmdGetObjPtr(0x6A)->pos_94.y = 5200.0;
  EmRackPtr_2CC = g_R31C_work->EmRackPtr_2CC;
  if ( EmRackPtr_2CC )
    EmRackPtr_2CC->pos_94.y = 5200.0;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  if ( SceAtHitCheck(0x1Eu) )
  {
    newPos.x = 36176.0;
    newPos.y = 5200.0;
    v2 = pPL;
    newPos.z = -4098.0;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = 3.0999999;
    newPos.z = 0.0;
    cModel::setAng(v2, &newPos);
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x100u;
  SceExec(0x14u, r31c_SwitchPushCheck, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r31c_LeverCheck
// FO: 0x00413BD0 | RVA: 0x004147D0 | VA: 0x008147D0 | address: VERIFIED
// 1.1.0 FO: 0x00414DF0 | RVA: 0x004159F0 | VA: 0x008159F0 | code: same
// address taken by: R31cInit
//======================================================================
void __cdecl r31c_LeverCheck()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R31C_WORK_mb *v1; // ecx
  ROOM_SAVE_DATA *v2; // eax
  R31C_WORK_mb *v3; // ecx

  cEmSwitch::setClosed(g_R31C_work->EmSwitchPtr_4D4);
  g_R31C_work->EmSwitchPtr_4D4->setNoSuspend(g_R31C_work->EmSwitchPtr_4D4, 1);
  cEmSwitch::setClosed(g_R31C_work->EmSwitchPtr_4D8);
  g_R31C_work->EmSwitchPtr_4D8->setNoSuspend(g_R31C_work->EmSwitchPtr_4D8, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000) != 0 )
  {
    cR31CDoor::setOpened(&g_R31C_work->Door_2D4[4]);
    cR31CDoor::setOpened(&g_R31C_work->Door_2D4[5]);
  }
  while ( 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000) != 0 )
    {
      cEmSwitch::setOpened(g_R31C_work->EmSwitchPtr_4D4);
      cEmSwitch::setActButton(g_R31C_work->EmSwitchPtr_4D4, 0);
      cR31CDoor::setOpened(&g_R31C_work->Door_2D4[4]);
    }
    else
    {
      if ( g_R31C_work->Door_2D4[4].CanMove_28 && g_R31C_work->Door_2D4[4].Status_2C == 1 )
        cEmSwitch::setActButton(g_R31C_work->EmSwitchPtr_4D4, 1);
      else
        cEmSwitch::setActButton(g_R31C_work->EmSwitchPtr_4D4, 0);
      if ( cEmSwitch::ckSwitch(g_R31C_work->EmSwitchPtr_4D4) == 1 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v1 = g_R31C_work;
        RoomSavePtr->save_flg_4[0] |= 0x2000u;
        cEmSwitch::setActButton(v1->EmSwitchPtr_4D4, 0);
        SceExec(0x14u, r31c_LeverOperate, 0, 0, SCE_PRIO_2, 0);
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000) != 0 )
    {
      cEmSwitch::setOpened(g_R31C_work->EmSwitchPtr_4D8);
      cEmSwitch::setActButton(g_R31C_work->EmSwitchPtr_4D8, 0);
      cR31CDoor::setOpened(&g_R31C_work->Door_2D4[5]);
      if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R31C_TOWER_EXPLODE) == 0 )
        cR31CDoor::setOpened(&g_R31C_work->Door_2D4[6]);
    }
    else
    {
      if ( g_R31C_work->Door_2D4[5].CanMove_28 && g_R31C_work->Door_2D4[5].Status_2C == 1 )
        cEmSwitch::setActButton(g_R31C_work->EmSwitchPtr_4D8, 1);
      else
        cEmSwitch::setActButton(g_R31C_work->EmSwitchPtr_4D8, 0);
      if ( cEmSwitch::ckSwitch(g_R31C_work->EmSwitchPtr_4D8) == 1 )
      {
        v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        v3 = g_R31C_work;
        v2->save_flg_4[0] |= 0x1000u;
        cEmSwitch::setActButton(v3->EmSwitchPtr_4D8, 0);
        SceExec(0x14u, r31c_LeverOperate, (void *)1, 0, SCE_PRIO_2, 0);
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000) != 0
      && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000) != 0 )
    {
      break;
    }
    SceSleep(1u);
  }
  cEmSwitch::setOpened(g_R31C_work->EmSwitchPtr_4D4);
  if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R31C_TOWER_EXPLODE) != 0 )
  {
    cEmSwitch::setClosed(g_R31C_work->EmSwitchPtr_4D8);
    cR31CDoor::setClosed(&g_R31C_work->Door_2D4[6]);
  }
  cEmSwitch::setActButton(g_R31C_work->EmSwitchPtr_4D4, 0);
  cEmSwitch::setActButton(g_R31C_work->EmSwitchPtr_4D8, 0);
}

//======================================================================
// r31c_KrauserDieCheck
// FO: 0x00413FE0 | RVA: 0x00414BE0 | VA: 0x00814BE0 | address: VERIFIED
// 1.1.0 FO: 0x00415200 | RVA: 0x00415E00 | VA: 0x00815E00 | code: same
// address taken by: r31cEventS01EndProc
//======================================================================
void __cdecl r31c_KrauserDieCheck(__int16 *param)
{
  cEm *Ptr; // eax
  cEm *v2; // eax

  while ( param[0x192] > 0 )
    SceSleep(1u);
  AchievementUnlock(8);
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_33;
  Cckpt.m_CountDown_98.m_state_0 |= 8u;
  g_R31C_work->CountDown_4CC.field_4 = 2;
  CountDown::frameOut(&Cckpt.m_CountDown_98);
  SceAtSetEnable(0x1Cu, 0);
  SndRoomStrStop(1);
  SceEventStart(0);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  (*(void (__thiscall **)(__int16 *, int))(*(_DWORD *)param + 0x14))(param, 1);
  CameraControl::clearAttachCamera(&CamCtrl);
  (*(void (__thiscall **)(__int16 *))(*(_DWORD *)param + 0x34))(param);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSetEventCancel(1, r31c_KrauserDieCheckEndProc, param, 0, 1);
  Ptr = cEmWrap::getPtr(&g_R31C_work->EmWrap_2BC);
  if ( (MotionGetState(Ptr) & 4) == 0 )
  {
    do
    {
      SceSleep(1u);
      v2 = cEmWrap::getPtr(&g_R31C_work->EmWrap_2BC);
    }
    while ( (MotionGetState(v2) & 4) == 0 );
  }
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r31c_KrauserDieCheckEndProc(param);
}

//======================================================================
// r31c_Krauser2ndBattle
// FO: 0x00414150 | RVA: 0x00414D50 | VA: 0x00814D50 | address: VERIFIED
// 1.1.0 FO: 0x00415370 | RVA: 0x00415F70 | VA: 0x00815F70 | code: same
// address taken by: r31cEventS02EndProc
//======================================================================
void __cdecl r31c_Krauser2ndBattle()
{
  cEm *Ptr; // esi
  cObjScr *ObjPtr; // edi
  cObjScr *v2; // ebx
  float *p_x; // esi
  double v4; // st7
  R31C_WORK_mb *v5; // eax
  uint32_t v6; // eax
  R31C_WORK_mb *v7; // ecx
  uint32_t v8; // eax
  cEmRack *EmRackPtr_2CC; // edx

  Ptr = cEmWrap::getPtr(&g_R31C_work->EmWrap_2B0);
  ObjPtr = SmdGetObjPtr(0x69);
  v2 = SmdGetObjPtr(0x6A);
  ObjPtr->be_flag_4 |= 0x20u;
  v2->be_flag_4 |= 0x20u;
  SceSleep(0x1Eu);
  SceExec(0x14u, r31c_CheckTalkToKrauser, 0, 0, SCE_PRIO_2, 0);
  while ( ((int (__thiscall *)(cEm *))Ptr->__vftable[1].beginEvent)(Ptr) != 1 )
    SceSleep(1u);
  SceSleep(0x3Cu);
  SceEventStart(1);
  if ( g_R31C_work->EmRackPtr_2CC )
  {
    CameraControl::CutCall(&CamCtrl, 0x21);
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    SceSetEventCancel(1, r31c_Krauser2ndBattleEndProc, 0, 0, 1);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Cu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    p_x = &ObjPtr->pos_94.x;
    v4 = 34780.0;
    for ( g_R31C_work->SndHandleId_598 = RoomSeCall(0x1Fu, &ObjPtr->pos_94, 0, 0, ObjPtr); *p_x > 34780.0; v4 = 34780.0 )
    {
      *p_x = *p_x - pG->deltaTime_70 * 50.0;
      SceSleep(1u);
    }
    v5 = g_R31C_work;
    *p_x = v4;
    v6 = RoomSeCall(0xDu, &v5->EmRackPtr_2CC->pos_94, 0, 0, v5->EmRackPtr_2CC);
    v7 = g_R31C_work;
    g_R31C_work->SndHandleId_598 = v6;
    if ( v7->EmRackPtr_2CC->pos_94.y < 5200.0 )
    {
      do
      {
        v7->EmRackPtr_2CC->pos_94.y = pG->deltaTime_70 * 50.0 + v7->EmRackPtr_2CC->pos_94.y;
        v2->pos_94.y = 50.0 * pG->deltaTime_70 + v2->pos_94.y;
        SceSleep(1u);
        v7 = g_R31C_work;
      }
      while ( g_R31C_work->EmRackPtr_2CC->pos_94.y < 5200.0 );
    }
    SndStop(v7->SndHandleId_598, 0);
    v8 = RoomSeCall(0xEu, &g_R31C_work->EmRackPtr_2CC->pos_94, 0, 0, g_R31C_work->EmRackPtr_2CC);
    EmRackPtr_2CC = g_R31C_work->EmRackPtr_2CC;
    g_R31C_work->SndHandleId_598 = v8;
    EmRackPtr_2CC->pos_94.y = 5200.0;
    v2->pos_94.y = 5200.0;
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  }
  r31c_Krauser2ndBattleEndProc();
}

//======================================================================
// r31cEventS01EndProc
// FO: 0x00414450 | RVA: 0x00415050 | VA: 0x00815050 | address: VERIFIED
// 1.1.0 FO: 0x00415670 | RVA: 0x00416270 | VA: 0x00816270 | code: same
// called by: r31cEventS01
//======================================================================
void r31cEventS01EndProc()
{
  cEm *Ptr; // eax
  cEm *v1; // eax
  int i; // esi

  pG->Em_list_5410[0x13].set_3 = ((pG->Flags_ROOM_0_174[0] & 0x10000000) == 0) | 2;
  cEmWrap::setEm(&g_R31C_work->EmWrap_2BC, 0x13u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::destroy(&g_R31C_work->EmWrap_2B0);
  CameraControl::Comeback(&CamCtrl, 0);
  GamePointBossReset();
  Ptr = cEmWrap::getPtr(&g_R31C_work->EmWrap_2BC);
  SceExec(0x14u, r31c_KrauserDieCheck, Ptr, 0, SCE_PRIO_2, 0);
  v1 = cEmWrap::getPtr(&g_R31C_work->EmWrap_2BC);
  SceExec(0x14u, r31c_BombCutSet, v1, 0, SCE_PRIO_2, 0);
  for ( i = 0; i < 0xF; ++i )
  {
    if ( cEmWrap::isAlive(&g_R31C_work->EmWrap_4DC[i]) )
      cEmWrap::destroy(&g_R31C_work->EmWrap_4DC[i]);
  }
  SceAtDataSet_exec(0x1Cu, SCE_LEVEL_ANY, 0, r31c_TowerCoverClose, 0, 1u);
}

//======================================================================
// r31cEventS01
// FO: 0x00414590 | RVA: 0x00415190 | VA: 0x00815190 | address: VERIFIED
// 1.1.0 FO: 0x004157B0 | RVA: 0x004163B0 | VA: 0x008163B0 | code: same
// address taken by: R31cInit, r31cEventS02EndProc
//======================================================================
void r31cEventS01()
{
  cModel *v0; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint8_t EmIdFromList; // al

  v0 = SceAtItemModelPtr(0x81u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
    SceExit();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  SndRoomStrStop(1);
  SceEventStart(1);
  if ( v0 )
  {
    v0->setNoSuspend(v0, 1);
    v0->LightInfo_164.EnableMask_50 = v0->LightInfo_164.EnableMask_50 & 0xCF | 0x10;
  }
  CameraControl::CutCall(&CamCtrl, 0x16);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  if ( v0 )
  {
    v0->setNoSuspend(v0, 0);
    v0->LightInfo_164.EnableMask_50 = v0->LightInfo_164.EnableMask_50 & 0xCF | 0x20;
  }
  SceAtDataReset(0x81u);
  SceAtExecute(0x81u);
  while ( !SceAtItemFlgCk_0(0x81u) )
    SceSleep(1u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  FadeKill(FADE_NO_SCENARIO);
  SceEventEnd(0);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  EmIdFromList = GetEmIdFromList(0x19u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r31cs01.evd", EmIdFromList, 0);
  SndBgmTblSet(0x31Cu, 0);
  SndRoomStrStart(1u, 0, 1);
  r31cEventS01EndProc();
}

//======================================================================
// r31cEventS02EndProc
// FO: 0x004147C0 | RVA: 0x004153C0 | VA: 0x008153C0 | address: VERIFIED
// 1.1.0 FO: 0x004159E0 | RVA: 0x004165E0 | VA: 0x008165E0 | code: same
// called by: r31cEventS02
//======================================================================
void __cdecl r31cEventS02EndProc()
{
  cEm *Ptr; // eax
  Vec newAng; // [esp+0h] [ebp-10h] BYREF

  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    cR31CDoor::setClosed(&g_R31C_work->Door_2D4[1]);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  newAng.x = 0.0;
  newAng.y = -1.66;
  newAng.z = 0.0;
  cModel::setAng(pPL, &newAng);
  SceEventEnd(0);
  Ptr = cEmWrap::getPtr(&g_R31C_work->EmWrap_2B0);
  ((void (__thiscall *)(cEm *))Ptr->__vftable[1].cUnit_dtor)(Ptr);
  SceExec(0x14u, r31c_Krauser2ndBattle, 0, 0, SCE_PRIO_2, 0);
  SceAtDataSet_exec(0x81u, SCE_LEVEL_ANY, 0, r31cEventS01, 0, 1u);
  EventMgr::EvtReadAram(&EvtMgr, "event/evd/r31cs01.evd", 0, 0, EvtReadNoBlock, 0);
  SndRoomStrStart(1u, 0, 0);
}

//======================================================================
// r31cEventS02
// FO: 0x00414910 | RVA: 0x00415510 | VA: 0x00815510 | address: VERIFIED
// 1.1.0 FO: 0x00415B30 | RVA: 0x00416730 | VA: 0x00816730 | code: same
// address taken by: R31cInit, r31cEventS00
//======================================================================
void r31cEventS02()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint8_t EmIdFromList; // al
  R31C_WORK_mb *v2; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    SceExit();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SndRoomStrStop(1);
  EmIdFromList = GetEmIdFromList(0x19u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r31cs02.evd", EmIdFromList, 0);
  SceEventStart(1);
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    SceEventEnd(0);
    SceAtDataReset(0x80u);
    SceAtExecute(0x80u);
    while ( !SceAtItemFlgCk_0(0x80u) )
      SceSleep(1u);
    SceEventStart(1);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Au, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    CameraControl::CutCall(&CamCtrl, 0x13);
    v2 = g_R31C_work;
    if ( g_R31C_work->Door_2D4[1].CanMove_28
      && g_R31C_work->Door_2D4[1].Status_2C
      && g_R31C_work->Door_2D4[1].r_no_0 != 2 )
    {
      g_R31C_work->Door_2D4[1].Status_2C = 2;
      *(_WORD *)&v2->Door_2D4[1].r_no_0 = 2;
    }
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    SceSetEventCancel(1, r31cEventS02EndProc, 0, 0, 1);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  }
  else
  {
    cItemMgr::get(&ItemMgr, 0x85u, 1u);
    pG->Flags_ITEM_SET_0_528C[0] |= ITF_R31C_CREST_A;
    SceAtSetEnable(0x80u, 0);
  }
  r31cEventS02EndProc();
}

//======================================================================
// r31cEventS00
// FO: 0x00414B60 | RVA: 0x00415760 | VA: 0x00815760 | address: VERIFIED
// 1.1.0 FO: 0x00415D80 | RVA: 0x00416980 | VA: 0x00816980 | code: same
// address taken by: R31cInit
//======================================================================
void r31cEventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint8_t EmIdFromList; // al
  uint8_t v2; // al
  cPlayer *v3; // esi
  int i; // esi
  Vec newPos; // [esp+4h] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  EmIdFromList = GetEmIdFromList(0x19u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r31cs00.evd", EmIdFromList, 0);
  SceAtDataSet_exec(0x14u, SCE_LEVEL_ANY, 0, r31cEventS02, 0, 1u);
  v2 = GetEmIdFromList(0x19u);
  EventMgr::EvtReadAram(&EvtMgr, "event/evd/r31cs02.evd", v2, 0, EvtReadNoBlock, 0);
  newPos.x = 3805.0;
  newPos.y = 0.0;
  v3 = pPL;
  newPos.z = 10095.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = -2.49;
  newPos.z = 0.0;
  cModel::setAng(v3, &newPos);
  SndBgmTblSet(0x31Cu, 1u);
  GamePointBossReset();
  for ( i = 0; i < 8; ++i )
    cR31CPost::atari_set(&g_R31C_work->Post_18[i]);
  SndRoomStrStart(1u, 0, 1);
}

//======================================================================
// R31cInit
// FO: 0x00414CC0 | RVA: 0x004158C0 | VA: 0x008158C0 | address: VERIFIED
// 1.1.0 FO: 0x00415EE0 | RVA: 0x00416AE0 | VA: 0x00816AE0 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R31cInit()
{
  R31C_WORK_mb *v0; // eax
  uint8_t v1; // al
  cObj *v2; // eax
  R31C_WORK_mb *v3; // ecx
  cObjScr *ObjPtr; // eax
  cObj *v5; // eax
  R31C_WORK_mb *v6; // ecx
  cObjScr *v7; // eax
  cObj *v8; // eax
  R31C_WORK_mb *v9; // ecx
  cObjScr *v10; // eax
  int v11; // edi
  unsigned int i; // esi
  cEm *Ptr; // esi
  R31C_WORK_mb *v14; // edx
  cEmDoor *EmDoorPtr_2C8; // eax
  cPlayer *v16; // esi
  uint8_t v17; // [esp-4h] [ebp-44h]
  uint8_t EmIdFromList; // [esp-4h] [ebp-44h]
  Vec *s; // [esp+8h] [ebp-38h]
  Vec *sa; // [esp+8h] [ebp-38h]
  Vec *sb; // [esp+8h] [ebp-38h]
  uint32_t pBin_addr; // [esp+10h] [ebp-30h] BYREF
  uint32_t pTpl_addr; // [esp+14h] [ebp-2Ch] BYREF
  Vec pos; // [esp+18h] [ebp-28h] BYREF
  Vec pPos; // [esp+24h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+30h] [ebp-10h] BYREF

  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  g_R31C_work = (R31C_WORK_mb *)mem_calloc(0x59Cu, 0, 0, 1, 0xDu);
  cR31CDoor::init(g_R31C_work->Door_2D4, 0x78);
  cR31CDoor::init(&g_R31C_work->Door_2D4[1], 0x79);
  cR31CDoor::setOpened(&g_R31C_work->Door_2D4[1]);
  cR31CDoor::init(&g_R31C_work->Door_2D4[2], 0x7C);
  cR31CDoor::init(&g_R31C_work->Door_2D4[3], 0x7B);
  cR31CDoor::setOpened(&g_R31C_work->Door_2D4[3]);
  cR31CDoor::init(&g_R31C_work->Door_2D4[4], 0x7D);
  cR31CDoor::init(&g_R31C_work->Door_2D4[5], 0x7E);
  cR31CDoor::init(&g_R31C_work->Door_2D4[6], 0x7F);
  cR31CDoor::init(&g_R31C_work->Door_2D4[7], 0x80);
  cR31CDoor::init(&g_R31C_work->Door_2D4[8], 0x6D);
  cR31CDoor::setOpened(&g_R31C_work->Door_2D4[8]);
  if ( getRoomEtcRack(0x10u, &g_R31C_work->EmRackPtr_2CC, 1) )
    cEmRack::setRange(g_R31C_work->EmRackPtr_2CC, 0.0, 0.0, 9000.0, 5000.0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100) != 0 )
  {
    v0 = g_R31C_work;
    g_R31C_work->EmRackPtr_2CC->pos_94.x = 31157.0;
    v0->EmRackPtr_2CC->pos_94.y = 5200.0;
    v0->EmRackPtr_2CC->pos_94.z = -8384.0;
    v0->EmRackPtr_2CC->dirFlag_DF8 |= 0x20u;
  }
  else
  {
    SmdGetObjPtr(0x6A)->pos_94.y = 2000.0;
    g_R31C_work->EmRackPtr_2CC->pos_94.y = 2000.0;
  }
  g_R31C_work->Sat_590 = cSatMgr::create(
                           &SatMgr,
                           (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                           0,
                           &pPos,
                           &pPos,
                           7u);
  SceAtDataSet_exec(0x19u, SCE_LEVEL_ANY, 0, r31c_TowerEntranceClose, 0, 1u);
  if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R31C_TOWER_EXPLODE) != 0 )
  {
    r31c_TowerExplodeModelSet(0, 0);
    SmdSetTrans(0xC8, 1);
    SceAtSetEnable(0x87u, 0);
    SceAtSetEnable(0x8Fu, 0);
    g_R31C_work->Eat_594 = cSatMgr::create(
                             &EatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                             0,
                             &pPos,
                             &pPos,
                             5u);
  }
  else
  {
    r31c_TowerExplodeModelSet(1, 0);
    SmdSetTrans(0xC8, 0);
    g_R31C_work->Eat_594 = cSatMgr::create(
                             &EatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                             0,
                             &pPos,
                             &pPos,
                             4u);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Bu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  }
  if ( getRoomEtcSwitch(0x11u, &g_R31C_work->EmSwitchPtr_4D4, 1) )
    cEmSwitch::setLongCk(g_R31C_work->EmSwitchPtr_4D4);
  if ( getRoomEtcSwitch(0x12u, &g_R31C_work->EmSwitchPtr_4D8, 1) )
    cEmSwitch::setLongCk(g_R31C_work->EmSwitchPtr_4D8);
  SceExec(0x14u, r31c_LeverCheck, 0, 0, SCE_PRIO_2, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r31cs00_func", Evt_R31CS00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r31cs01_func", Evt_R31CS01_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r31cs02_func", Evt_R31CS02_Func);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
        goto LABEL_20;
      SceAtDataSet_exec(0x81u, SCE_LEVEL_ANY, 0, r31cEventS01, 0, 1u);
      EmIdFromList = GetEmIdFromList(0x19u);
      EventMgr::EvtReadAram(&EvtMgr, "event/evd/r31cs01.evd", EmIdFromList, 0, EvtReadNoBlock, 0);
    }
    else
    {
      SceAtDataSet_exec(0x14u, SCE_LEVEL_ANY, 0, r31cEventS02, 0, 1u);
      v17 = GetEmIdFromList(0x19u);
      EventMgr::EvtReadAram(&EvtMgr, "event/evd/r31cs02.evd", v17, 0, EvtReadNoBlock, 0);
    }
    SndRoomStrStart(1u, 0, 1);
    goto LABEL_20;
  }
  SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r31cEventS00, 0, 1u);
  v1 = GetEmIdFromList(0x19u);
  EventMgr::EvtReadAram(&EvtMgr, "event/evd/r31cs00.evd", v1, 0, EvtReadNoBlock, 0);
  SceExec(0x14u, r31c_TimerDoorCancelCheck, 0, 0, SCE_PRIO_2, 0);
LABEL_20:
  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  if ( ItemGetBinTplAddr(0x85u, &pBin_addr, &pTpl_addr) )
  {
    pos.x = -14604.0;
    pos.y = 1249.0;
    pos.z = -20437.0;
    v2 = SetObjSmd(pBin_addr, pTpl_addr, &pos, &newPos, 0x10u, 1);
    v3 = g_R31C_work;
    g_R31C_work->SmdObjPtr_0[0] = v2;
    s = v3->field_C;
    ObjPtr = SmdGetObjPtr(0x78);
    PSVECSubtract(&g_R31C_work->SmdObjPtr_0[0]->pos_94, &ObjPtr->pos_94, s);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
      g_R31C_work->SmdObjPtr_0[0]->be_flag_4 &= ~2u;
  }
  if ( ItemGetBinTplAddr(0x86u, &pBin_addr, &pTpl_addr) )
  {
    pos.x = -14240.0;
    pos.y = 1106.0;
    pos.z = -20437.0;
    v5 = SetObjSmd(pBin_addr, pTpl_addr, &pos, &newPos, 0x10u, 1);
    v6 = g_R31C_work;
    g_R31C_work->SmdObjPtr_0[1] = v5;
    sa = &v6->field_C[1];
    v7 = SmdGetObjPtr(0x78);
    PSVECSubtract(&g_R31C_work->SmdObjPtr_0[1]->pos_94, &v7->pos_94, sa);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
      g_R31C_work->SmdObjPtr_0[1]->be_flag_4 &= ~2u;
  }
  if ( ItemGetBinTplAddr(0x87u, &pBin_addr, &pTpl_addr) )
  {
    pos.x = -13954.0;
    pos.y = 1460.0;
    pos.z = -20437.0;
    v8 = SetObjSmd(pBin_addr, pTpl_addr, &pos, &newPos, 0x10u, 1);
    v9 = g_R31C_work;
    g_R31C_work->SmdObjPtr_0[2] = v8;
    sb = &v9->field_C[2];
    v10 = SmdGetObjPtr(0x78);
    PSVECSubtract(&g_R31C_work->SmdObjPtr_0[2]->pos_94, &v10->pos_94, sb);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
      g_R31C_work->SmdObjPtr_0[2]->be_flag_4 &= ~2u;
  }
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R31C_TO_R320_DOOR) != 0 )
  {
    cR31CDoor::setOpened(g_R31C_work->Door_2D4);
  }
  else
  {
    SceExec(0x14u, r31c_CrestUseCheck, 0, 0, SCE_PRIO_2, 0);
    SceAtSetEnable(0, 0);
    SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, r31c_DoorCheck, 0, 1u);
  }
  EmReadSearch(0x3Au, 0, 0);
  SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r31c_SeekerSet, (void *)0xB, 1u);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r31c_SeekerSet, (void *)0xC, 1u);
  SceAtDataSet_exec(0x15u, SCE_LEVEL_ANY, 0, r31c_SeekerSet, (void *)0x15, 1u);
  SceAtDataSet_exec(0x16u, SCE_LEVEL_ANY, 0, r31c_SeekerSet, (void *)0x16, 1u);
  SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r31c_SeekerSet, (void *)6, 1u);
  v11 = 0;
  for ( i = 0; i < 8; ++i )
    cR31CPost::init(&g_R31C_work->Post_18[i], v11++);
  SmdSetTrans(0xB5, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000) != 0 )
  {
    cR31CDoor::setClosed(&g_R31C_work->Door_2D4[8]);
    if ( SLOBYTE(cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0]) < 0 )
    {
      cR31CDoor::setOpened(&g_R31C_work->Door_2D4[7]);
      SmdSetTrans(0xB5, 1);
      cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pPos, 9u);
      cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 0, &pPos, &pPos, 6u);
    }
  }
  else
  {
    cEmWrap::setEm(&g_R31C_work->EmWrap_2B0, 0x19u, 7, 0, 1, 0);
    Ptr = cEmWrap::getPtr(&g_R31C_work->EmWrap_2B0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) != 0 )
      ((void (__thiscall *)(cEm *))Ptr->__vftable[1].endEvent)(Ptr);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000) != 0 )
      Ptr->__vftable[1].matUpdate(Ptr);
  }
  v14 = g_R31C_work;
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_22;
  getRoomEtcDoor(8u, &v14->EmDoorPtr_2C8, 1);
  EmDoorPtr_2C8 = g_R31C_work->EmDoorPtr_2C8;
  if ( EmDoorPtr_2C8 )
  {
    EstSet_0(EmDoorPtr_2C8, 0xFFFFFFFF, 0, 0, 1u, 0x18u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) == 0 )
    {
      cEmDoor::setCloseLock(g_R31C_work->EmDoorPtr_2C8);
      SceAtDataSet_exec(0x11u, SCE_LEVEL_ANY, 0, r31c_Krauser1stBattle, 0, 1u);
    }
  }
  SceExec(0x14u, r31c_SeekerFirstSet, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800) == 0 )
    SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r31c_SetChapterEnd, 0, 1u);
  SceAtDataSet_exec(0x1Bu, SCE_LEVEL_ANY, 0, r31c_CheckTalkToKrauser, (void *)1, 1u);
  if ( DebugTrg(1u) )
  {
    SceAtDataSet_exec(0x81u, SCE_LEVEL_ANY, 0, r31cEventS01, 0, 1u);
    newPos.x = -5971.0;
    newPos.y = 12000.0;
    newPos.z = -14945.0;
    v16 = pPL;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = 2.8599999;
    newPos.z = 0.0;
    cModel::setAng(v16, &newPos);
    SceKill_1((TASK_FUNC)r31c_TimerDoorCancelCheck);
  }
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R31C_IN;
}

//======================================================================
// dynInit_flt_87C29C_plusPi_6FFCA0
// FO: 0x006FF0A0 | RVA: 0x006FFCA0 | VA: 0x00AFFCA0 | address: VERIFIED
// 1.1.0 FO: 0x007003F0 | RVA: 0x00700FF0 | VA: 0x00B00FF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C29C_plusPi_6FFCA0()
{
  flt_87C29C = flt_820334 + 3.141592741012573;
}
// 820334: using guessed type float flt_820334;
// 87C29C: using guessed type float flt_87C29C;

//======================================================================
// dynInit_global_6FFCC0
// FO: 0x006FF0C0 | RVA: 0x006FFCC0 | VA: 0x00AFFCC0 | address: VERIFIED
// 1.1.0 FO: 0x00700410 | RVA: 0x00701010 | VA: 0x00B01010 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_global_6FFCC0()
{
  stru_87C2A0[1].y = 90.0 * flt_820338;
  stru_87C2A0[2].y = -90.0 * flt_820338;
  stru_87C2A0[3].y = flt_820338 * 180.0;
}
// 820338: using guessed type float flt_820338;

