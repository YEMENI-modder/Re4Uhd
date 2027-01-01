// st3/r359.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x005E1090 .. 0x007023E0

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_82F2C8 = 230; // weak | EXE VA 0x00C2BA58 (1.1.0: 0x00C2F2C8) VERIFIED
int dword_82F2CC = 50; // weak | EXE VA 0x00C2BA5C (1.1.0: 0x00C2F2CC) VERIFIED
float flt_82F2D4 = 1.5707964; // weak | EXE VA 0x00C2BA64 (1.1.0: 0x00C2F2D4) VERIFIED
__int16 word_82F304 = 0; // weak | EXE VA 0x00C2BA94 (1.1.0: 0x00C2F304) VERIFIED
int dword_82F308 = 0; // weak | EXE VA 0x00C2BA98 (1.1.0: 0x00C2F308) VERIFIED
int dword_82F30C = 0; // weak | EXE VA 0x00C2BA9C (1.1.0: 0x00C2F30C) VERIFIED
int dword_82F310 = 0; // weak | EXE VA 0x00C2BAA0 (1.1.0: 0x00C2F310) VERIFIED
R359_WORK_mb *g_R359_work; // EXE VA 0x0127A430 (1.1.0: 0x0127DCB0) LIKELY
int dword_E7DCB4; // weak | EXE VA 0x0127A434 (1.1.0: 0x0127DCB4) VERIFIED
float flt_E7DCB8; // weak | EXE VA 0x0127A438 (1.1.0: 0x0127DCB8) VERIFIED
TEXBLEND_TBL stru_E7DCC0; // idb | EXE VA 0x0127A440 (1.1.0: 0x0127DCC0) VERIFIED
char byte_E7DCC4; // weak | EXE VA 0x0127A444 (1.1.0: 0x0127DCC4) VERIFIED
char byte_E7DCC5; // weak | EXE VA 0x0127A445 (1.1.0: 0x0127DCC5) VERIFIED

//======================================================================
// R359EventS10_mb
// FO: 0x005E1090 | RVA: 0x005E1C90 | VA: 0x009E1C90 | address: VERIFIED
// 1.1.0 FO: 0x005E24B0 | RVA: 0x005E30B0 | VA: 0x009E30B0 | code: same
// address taken by: R359Init
//======================================================================
void __cdecl R359EventS10_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *Ptr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  SceAtSetEnable(2u, 0);
  SndRoomStrStop(0);
  SndRoomBgmStop(0, 0);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  Ptr = cEmWrap::getPtr(&g_R359_work->emWrap_4);
  if ( Ptr )
    ((void (__thiscall *)(cEm *))Ptr->__vftable[1].beginEvent)(Ptr);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r333s10.evd", 0, 0);
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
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
// Evt_R333S00_Func_R359
// FO: 0x005E11F0 | RVA: 0x005E1DF0 | VA: 0x009E1DF0 | address: VERIFIED
// 1.1.0 FO: 0x005E2610 | RVA: 0x005E3210 | VA: 0x009E3210 | code: same
// address taken by: R359Init
//======================================================================
void __cdecl Evt_R333S00_Func_R359(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  float NowFrame_98; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        SmdSetTrans(3, 1);
    }
    else
    {
      if ( pEvent->NowCut_A0 > 1u )
      {
        pG->Flags_STOP_0_170 |= SPF_WATER;
        pG->Flags_DISP_0_58 |= DPF_WATER;
        pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
      }
      else
      {
        pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
        pG->Flags_STOP_0_170 &= ~SPF_WATER;
        pG->Flags_DISP_0_58 &= ~DPF_WATER;
      }
      if ( !v1->NowCut_A0 )
      {
        NowFrame_98 = v1->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            pEvent->be_flag_4 |= 0x100000u;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
            pEvent->be_flag_4 |= 0x100000u;
        }
      }
    }
  }
  else
  {
    SmdSetTrans(3, 0);
  }
}

//======================================================================
// Evt_R333S10_Func_R359
// FO: 0x005E1340 | RVA: 0x005E1F40 | VA: 0x009E1F40 | address: VERIFIED
// 1.1.0 FO: 0x005E2760 | RVA: 0x005E3360 | VA: 0x009E3360 | code: same
// address taken by: R359Init
//======================================================================
void __cdecl Evt_R333S10_Func_R359(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  int NowCut_A0; // eax
  int v5; // edx
  int v6; // edi
  float NowFrame_98; // esi
  int v8; // ebx
  uint32_t pAddr; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( !FuncType_F0 )
  {
    for ( pAddr = 0; pAddr < 0x20; ++pAddr )
    {
      v8 = (unsigned __int8)(pAddr + 0xC);
      EffectEspDelete(ESP_CORE_FLAG_NONE, pAddr + 0xC, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, v8, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, v8, 0);
    }
    EffectEspDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 0, 0);
    EffectEfmDelete(ESP_CORE_FLAG_SST|ESP_CORE_FLAG_NO_SUSPEND, 0, 0);
    pG->Flags_STOP_0_170 &= ~SPF_WATER;
    Filter0bAllocBuf();
    SmdSetTrans(3, 0);
    st3_endCountDown();
    return;
  }
  v3 = FuncType_F0 - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      Filter0bFreeBuf();
      SmdSetTrans(3, 1);
    }
    return;
  }
  NowCut_A0 = pEvent->NowCut_A0;
  if ( NowCut_A0 >= 0 )
  {
    if ( NowCut_A0 <= 1 )
    {
      pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
      pG->Flags_DISP_0_58 |= DPF_WATER;
      SmdSetTrans(0xCE, 0);
      goto LABEL_11;
    }
    if ( NowCut_A0 == 2 )
    {
      Flags_STATUS_SetBit(STA_CAMERA_SET_ROOM_IDX);
      pG->Flags_DISP_0_58 |= DPF_WATER;
      SmdSetTrans(0xCE, 1);
      goto LABEL_11;
    }
  }
  pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  pG->Flags_DISP_0_58 &= ~DPF_WATER;
  SmdSetTrans(0xCE, 1);
LABEL_11:
  if ( v1->NowCut_A0 == 0x10 || v1->NowCut_A0 == 0x12 )
  {
    pAddr = LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pAddr, 0) && Event::GetMod(v1, &pAddr, "pl0100", 0, 0) )
      *(_DWORD *)(pAddr + 0x32C) |= 0x40u;
  }
  else
  {
    pAddr = LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pAddr, 0) && Event::GetMod(v1, &pAddr, "pl0100", 0, 0) )
      *(_DWORD *)(pAddr + 0x32C) &= ~0x40u;
  }
  switch ( v1->NowCut_A0 )
  {
    case 0:
      pAddr = LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pAddr, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          pEvent->be_flag_4 |= 0x100000u;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
          pEvent->be_flag_4 |= 0x100000u;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm8100", 0, 0) )
          pEvent->be_flag_4 |= 0x80u;
      }
      pAddr = LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator>=((float *)&pAddr, 2) && !dword_E7DCB4 )
      {
        FadeSet_0(1, 0x14u, 0);
        dword_E7DCB4 = 1;
      }
      break;
    case 0xD:
      v5 = v1->MaxFrame_9C - 1;
      pAddr = LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pAddr, v5) )
        Filter0bCapture();
      break;
    case 0xE:
      v6 = dword_82F2CC;
      NowFrame_98 = v1->NowFrame_98;
      pAddr = LODWORD(NowFrame_98);
      if ( FixedFrame::operator<=((float *)&pAddr, dword_82F2CC) )
      {
        pAddr = LODWORD(NowFrame_98);
        Filter0bSetAlpha(dword_82F2C8 - dword_82F2C8 * (int)NowFrame_98 / v6);
      }
      break;
    case 0x13:
      pAddr = LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pAddr, 0x17C) )
        j_j_FadeSet(2, v1->MaxFrame_9C - 0x17C, 0);
      break;
    default:
      return;
  }
}
// 82F2C8: using guessed type int dword_82F2C8;
// 82F2CC: using guessed type int dword_82F2CC;
// E7DCB4: using guessed type int dword_E7DCB4;

//======================================================================
// r359_setTexRender
// FO: 0x005E17A0 | RVA: 0x005E23A0 | VA: 0x009E23A0 | address: VERIFIED
// 1.1.0 FO: 0x005E2BC0 | RVA: 0x005E37C0 | VA: 0x009E37C0 | code: same
// called by: R359Init
//======================================================================
void r359_setTexRender()
{
  R359_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // esi

  if ( GetTexRenderMgr(&g_R359_work->texRenderMgr_0) )
  {
    v0 = g_R359_work;
    *(_WORD *)&stru_E7DCC0.num_0 = 1;
    byte_E7DCC4 = 0xF7;
    byte_E7DCC5 = g_R359_work->texRenderMgr_0->m_Tex_no_28;
    g_R359_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(7);
  v2 = ObjPtr;
  if ( ObjPtr )
  {
    cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_E7DCC0);
    cModelInfo::setBlendRatio(v2->pModelInfo_15C, 0xFFu);
    v2->pModelInfo_15C->color_8C.a = 0xF0;
    *(_WORD *)&v2->Shader_type_136 = 0x1E02;
    v2->Refract_ratio_138 = 0x80;
  }
}
// E7DCC4: using guessed type char byte_E7DCC4;
// E7DCC5: using guessed type char byte_E7DCC5;

//======================================================================
// r359_exec_no_ret_exit
// FO: 0x005E18A0 | RVA: 0x005E24A0 | VA: 0x009E24A0 | address: VERIFIED
// 1.1.0 FO: 0x005E2CC0 | RVA: 0x005E38C0 | VA: 0x009E38C0 | code: same
// address taken by: r359_exec_no_ret
//======================================================================
void __cdecl r359_exec_no_ret_exit()
{
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtSetEnable(5u, 1);
}

//======================================================================
// r359_exec_no_ret
// FO: 0x005E18D0 | RVA: 0x005E24D0 | VA: 0x009E24D0 | address: VERIFIED
// 1.1.0 FO: 0x005E2CF0 | RVA: 0x005E38F0 | VA: 0x009E38F0 | code: same
// address taken by: R359Init
//======================================================================
void r359_exec_no_ret()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_25;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  SceEventStart(1);
  SndStrReq_0(g_R359_work->SndId_6C, 2, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  CameraControl::CutCall(&CamCtrl, 0xA);
  SceSetEventCancel(1, r359_exec_no_ret_exit, 0, 0xFFFFFFFF, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtSetEnable(5u, 1);
}

//======================================================================
// r359_fall_eff
// FO: 0x005E19F0 | RVA: 0x005E25F0 | VA: 0x009E25F0 | address: VERIFIED
// 1.1.0 FO: 0x005E2E10 | RVA: 0x005E3A10 | VA: 0x009E3A10 | code: same
// address taken by: R359Init
//======================================================================
void r359_fall_eff()
{
  SndCall(6u, 0, 0, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
}

//======================================================================
// r359_fall_eff2
// FO: 0x005E1A30 | RVA: 0x005E2630 | VA: 0x009E2630 | address: VERIFIED
// 1.1.0 FO: 0x005E2E50 | RVA: 0x005E3A50 | VA: 0x009E3A50 | code: same
// address taken by: R359Init
//======================================================================
void r359_fall_eff2()
{
  SndCall(6u, 0, 0, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
}

//======================================================================
// r359_fall_a
// FO: 0x005E1A70 | RVA: 0x005E2670 | VA: 0x009E2670 | address: VERIFIED
// 1.1.0 FO: 0x005E2E90 | RVA: 0x005E3A90 | VA: 0x009E3A90 | code: same
// address taken by: R359Init
//======================================================================
uint32_t r359_fall_a()
{
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SndCall(6u, 4u, 0, 0, 0, 0);
  SceSleep(0x2Fu);
  return SndCall(6u, 5u, 0, 0, 0, 0);
}

//======================================================================
// r359_fall_b
// FO: 0x005E1AD0 | RVA: 0x005E26D0 | VA: 0x009E26D0 | address: VERIFIED
// 1.1.0 FO: 0x005E2EF0 | RVA: 0x005E3AF0 | VA: 0x009E3AF0 | code: same
// address taken by: R359Init
//======================================================================
uint32_t r359_fall_b()
{
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SndCall(6u, 4u, 0, 0, 0, 0);
  SceSleep(0x2Fu);
  return SndCall(6u, 5u, 0, 0, 0, 0);
}

//======================================================================
// r359_fall_c
// FO: 0x005E1B30 | RVA: 0x005E2730 | VA: 0x009E2730 | address: VERIFIED
// 1.1.0 FO: 0x005E2F50 | RVA: 0x005E3B50 | VA: 0x009E3B50 | code: same
// address taken by: R359Init
//======================================================================
uint32_t r359_fall_c()
{
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SndCall(6u, 4u, 0, 0, 0, 0);
  SceSleep(0x2Fu);
  return SndCall(6u, 5u, 0, 0, 0, 0);
}

//======================================================================
// r359_fall_d
// FO: 0x005E1B90 | RVA: 0x005E2790 | VA: 0x009E2790 | address: VERIFIED
// 1.1.0 FO: 0x005E2FB0 | RVA: 0x005E3BB0 | VA: 0x009E3BB0 | code: same
// address taken by: R359Init
//======================================================================
uint32_t r359_fall_d()
{
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SndCall(6u, 4u, 0, 0, 0, 0);
  SceSleep(0x2Fu);
  return SndCall(6u, 5u, 0, 0, 0, 0);
}

//======================================================================
// r359_useMes
// FO: 0x005E1BF0 | RVA: 0x005E27F0 | VA: 0x009E27F0 | address: VERIFIED
// 1.1.0 FO: 0x005E3010 | RVA: 0x005E3C10 | VA: 0x009E3C10 | code: changed
// address taken by: R359Init
//======================================================================
void r359_useMes()
{
  if ( CheckDoorJumpWithAshley() )
  {
    if ( cItemMgr::num_0(&ItemMgr, 0x88u) )
      SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  }
  else
  {
    MessageControl::MesSet(
      &cMesCtrl,
      0x76u,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
      1u,
      0,
      0,
      5);
  }
}

//======================================================================
// r359_kazekiri_task
// FO: 0x005E1DC0 | RVA: 0x005E29C0 | VA: 0x009E29C0 | address: VERIFIED
// 1.1.0 FO: 0x005E31E0 | RVA: 0x005E3DE0 | VA: 0x009E3DE0 | code: same
// address taken by: R359Init
//======================================================================
void __cdecl __noreturn r359_kazekiri_task()
{
  while ( 1 )
  {
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
    {
      SndCall(6u, 3u, 0, 0, 0, 0);
      SceSleep(0x1Eu);
    }
    SceSleep(1u);
  }
}

//======================================================================
// r359_use_exec
// FO: 0x005E1E10 | RVA: 0x005E2A10 | VA: 0x009E2A10 | address: VERIFIED
// 1.1.0 FO: 0x005E3230 | RVA: 0x005E3E30 | VA: 0x009E3E30 | code: same
// address taken by: R359Init
//======================================================================
void __cdecl r359_use_exec()
{
  cEm *Ptr; // eax

  while ( !cItemMgr::check(&ItemMgr, 0x88u) )
    SceSleep(1u);
  SndStrReq_0(g_R359_work->SndId_6C, 8, 0, 0);
  PlEndCamera();
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  SndStrReq(1, 0x74, 0x80000003, 0, 0, 0.0);
  Ptr = cEmWrap::getPtr(&g_R359_work->emWrap_4);
  if ( Ptr )
    Ptr->__vftable[1].move(Ptr);
  SndStop(g_R359_work->SndHandleId_64, 0);
  SceSleep(0x5Au);
  MessageControl::MesSet(
    &cMesCtrl,
    2u,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
    0x2000052u,
    0,
    0,
    5);
}

//======================================================================
// R359Init
// FO: 0x005E1E60 | RVA: 0x005E2A60 | VA: 0x009E2A60 | address: VERIFIED
// 1.1.0 FO: 0x005E3280 | RVA: 0x005E3E80 | VA: 0x009E3E80 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R359Init()
{
  cEm *Ptr; // eax
  Vec v1; // [esp+4h] [ebp-1Ch] BYREF
  Vec v2; // [esp+10h] [ebp-10h] BYREF

  dword_E7DCB4 = 0;
  g_R359_work = (R359_WORK_mb *)mem_calloc(0x70u, 0, 0, 1, 0xDu);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r333s00_func", Evt_R333S00_Func_R359);
  EventMgr::SetFunc(&EvtMgr, "evt_r333s10_func", Evt_R333S10_Func_R359);
  SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, r359_useMes, 0, 1u);
  SceExec(0x14u, r359_use_exec, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r359_yure_task_nullsub, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r359_kazekiri_task, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, R359EventS10_mb, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  }
  else
  {
    g_R359_work->SndId_6C = SndStrReq(1, 0x3A, 0x80000001, 0, 0, 0.0);
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r359_exec_no_ret, 0, 1u);
  }
  ZFAR = 100000000.0;
  cEmWrap::setEm(&g_R359_work->emWrap_4, 0xFEu, 0xFFFFFFFF, 1, 1, 1);
  v2.x = -674136.0;
  v2.y = -26675.0;
  v2.z = -551098.0;
  cEmWrap::setPos(&g_R359_work->emWrap_4, &v2);
  v1.x = 0.0;
  v1.y = 2.2;
  v1.z = 0.0;
  cEmWrap::setAng(&g_R359_work->emWrap_4, &v1);
  Ptr = cEmWrap::getPtr(&g_R359_work->emWrap_4);
  if ( Ptr )
    Ptr->__vftable[1].endEvent(Ptr, (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F]);
  r359_setTexRender();
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  pG->Flags_STOP_0_170 |= SPF_WATER;
  pG->Flags_DISP_0_58 |= DPF_WATER;
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r359_fall_eff, 0, 1u);
  SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, r359_fall_eff2, 0, 1u);
  SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r359_fall_a, 0, 1u);
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r359_fall_b, 0, 1u);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r359_fall_c, 0, 1u);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r359_fall_d, 0, 1u);
  SmdSetTrans(0x70, 0);
  SmdSetTrans(0x74, 0);
  SmdSetTrans(0x78, 0);
  SmdSetTrans(0x71, 0);
  SmdSetTrans(0x75, 0);
  SmdSetTrans(0x79, 0);
  SmdSetTrans(0x72, 0);
  SmdSetTrans(0x76, 0);
  SmdSetTrans(0x7A, 0);
  if ( pG->prevRoomId_4FB0 == 0xFFF )
  {
    pG->prevRoomId_4FB0 = 0x331;
    st3_setCountDownTimer(0xE10);
  }
  g_R359_work->SndHandleId_64 = SndCall(6u, 6u, 0, 0, 0, 0);
}
// E7DCB4: using guessed type int dword_E7DCB4;

//======================================================================
// clear2Fields_5E2EB0
// FO: 0x005E22B0 | RVA: 0x005E2EB0 | VA: 0x009E2EB0 | address: VERIFIED
// 1.1.0 FO: 0x005E36D0 | RVA: 0x005E42D0 | VA: 0x009E42D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_BYTE *__thiscall clear2Fields_5E2EB0(_BYTE *this)
{
  *(this + 8) = 0;
  *(_DWORD *)this = 0xFFFFFFFF;
  return this;
}

//======================================================================
// sub_5E2ED0
// FO: 0x005E22D0 | RVA: 0x005E2ED0 | VA: 0x009E2ED0 | address: VERIFIED
// 1.1.0 FO: 0x005E36F0 | RVA: 0x005E42F0 | VA: 0x009E42F0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __cdecl sub_5E2ED0(char a1, char a2, char a3, int a4, int a5)
{
  int v6; // eax
  int v7; // eax

  if ( a4 < 0 || a5 <= 0 )
    return 0xD;
  v6 = 0;
  if ( a2 )
  {
    LOBYTE(v6) = a1 != 0;
    v7 = 2 * v6 + 0xF;
  }
  else
  {
    LOBYTE(v6) = a3 != 0;
    if ( a1 )
      v7 = v6 + 0xD;
    else
      v7 = v6 + 9;
  }
  dword_82F308 = v7;
  dword_82F30C = a4;
  dword_82F310 = a5;
  word_82F304 = 2;
  return 0;
}
// 82F304: using guessed type __int16 word_82F304;
// 82F308: using guessed type int dword_82F308;
// 82F30C: using guessed type int dword_82F30C;
// 82F310: using guessed type int dword_82F310;

//======================================================================
// steam_uploadScore20_5E2F50
// FO: 0x005E2350 | RVA: 0x005E2F50 | VA: 0x009E2F50 | address: VERIFIED
// 1.1.0 FO: 0x005E3770 | RVA: 0x005E4370 | VA: 0x009E4370 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int steam_uploadScore20_5E2F50()
{
  Steam_UploadScore(&gSteam->callbackTarget_18, 0, 0x14);
  return 0;
}

//======================================================================
// return_0_5E2F70
// FO: 0x005E2370 | RVA: 0x005E2F70 | VA: 0x009E2F70 | address: VERIFIED
// 1.1.0 FO: 0x005E3790 | RVA: 0x005E4390 | VA: 0x009E4390 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char return_0_5E2F70()
{
  return 0;
}

//======================================================================
// TRUE_5E43A0
// FO: 0x005E2380 | RVA: 0x005E2F80 | VA: 0x009E2F80 | address: VERIFIED
// 1.1.0 FO: 0x005E37A0 | RVA: 0x005E43A0 | VA: 0x009E43A0 | code: same
// called by: nobody found
//======================================================================
char TRUE_5E43A0()
{
  return 1;
}

//======================================================================
// steam_uploadScores_5E2FA0
// FO: 0x005E23A0 | RVA: 0x005E2FA0 | VA: 0x009E2FA0 | address: VERIFIED
// 1.1.0 FO: 0x005E37C0 | RVA: 0x005E43C0 | VA: 0x009E43C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Complex state machine processor with multiple states
char __thiscall steam_uploadScores_5E2FA0(_BYTE *this)
{
  char result; // al

  if ( this[8] == 1 )
  {
    result = this[9];
    switch ( result )
    {
      case 0:
        this[9] = 1;
        goto LABEL_11;
      case 1:
LABEL_11:
        this[9] = 2;
        goto LABEL_12;
      case 2:
LABEL_12:
        this[9] = 3;
        goto LABEL_13;
      case 3:
LABEL_13:
        this[9] = 4;
        goto LABEL_14;
      case 4:
LABEL_14:
        this[9] = 5;
        goto LABEL_15;
      case 5:
LABEL_15:
        this[9] = 6;
        goto LABEL_16;
      case 6:
LABEL_16:
        result = Steam_UploadScore(&gSteam->callbackTarget_18, 0, 0x14);
        this[9] = 8;
        return result;
      case 7:
        this[9] = 8;
        goto LABEL_18;
      case 8:
LABEL_18:
        this[9] = 9;
        goto LABEL_19;
      case 9:
LABEL_19:
        this[9] = 0xA;
        goto LABEL_20;
      case 0xA:
LABEL_20:
        this[9] = 0xB;
        goto LABEL_21;
      case 0xB:
LABEL_21:
        this[9] = 0xC;
        goto LABEL_22;
      case 0xC:
LABEL_22:
        this[9] = 0xD;
        goto LABEL_23;
      case 0xD:
LABEL_23:
        this[9] = 0xE;
        break;
      default:
        return result;
    }
  }
  else if ( this[8] == 2 )
  {
    result = this[9];
    switch ( result )
    {
      case 0:
        this[0xA] = result;
        this[9] = 3;
        break;
      case 1:
LABEL_6:
        this[9] = 2;
        break;
      default:
        return result;
    }
  }
  else
  {
    result = this[8] - 3;
    if ( this[8] == 3 )
    {
      result = this[9];
      switch ( result )
      {
        case 0:
          this[9] = 1;
          goto LABEL_6;
        case 1:
          goto LABEL_6;
        default:
          return result;
      }
    }
  }
  return result;
}

//======================================================================
// TRUE_5E4530
// FO: 0x005E2510 | RVA: 0x005E3110 | VA: 0x009E3110 | address: VERIFIED
// 1.1.0 FO: 0x005E3930 | RVA: 0x005E4530 | VA: 0x009E4530 | code: same
// called by: nobody found
//======================================================================
char TRUE_5E4530()
{
  return 1;
}

//======================================================================
// swprintf_wrapper_5E3130
// FO: 0x005E2530 | RVA: 0x005E3130 | VA: 0x009E3130 | address: VERIFIED
// 1.1.0 FO: 0x005E3950 | RVA: 0x005E4550 | VA: 0x009E4550 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cQlocLeaderboards::a_9E7230, cQlocLeaderboards::a_9E8ED0
//======================================================================
int __usercall swprintf_wrapper_5E3130@<eax>(size_t a1@<edx>, wchar_t *Buffer, wchar_t *Format, ...)
{
  va_list ArgList; // [esp+10h] [ebp+10h] BYREF

  va_start(ArgList, Format);
  return _vswprintf_c_l(Buffer, a1, Format, 0, ArgList);
}

//======================================================================
// sub_5E3160
// FO: 0x005E2560 | RVA: 0x005E3160 | VA: 0x009E3160 | address: VERIFIED
// 1.1.0 FO: 0x005E3980 | RVA: 0x005E4580 | VA: 0x009E4580 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_5E3160(char *this)
{
  return *(this + 0xFA) + 1;
}

//======================================================================
// sub_5E3170
// FO: 0x005E2570 | RVA: 0x005E3170 | VA: 0x009E3170 | address: VERIFIED
// 1.1.0 FO: 0x005E3990 | RVA: 0x005E4590 | VA: 0x009E4590 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_5E3170(char *this, int a2)
{
  return *(this + 0x100 * a2 + 0x102) + 1;
}

//======================================================================
// get_dword_this_0A4_5E45B0
// FO: 0x005E2590 | RVA: 0x005E3190 | VA: 0x009E3190 | address: VERIFIED
// 1.1.0 FO: 0x005E39B0 | RVA: 0x005E45B0 | VA: 0x009E45B0 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_0A4_5E45B0(_DWORD *this)
{
  return *(this + 0x29);
}

//======================================================================
// get_dword_this_0B0_5E45C0
// FO: 0x005E25A0 | RVA: 0x005E31A0 | VA: 0x009E31A0 | address: VERIFIED
// 1.1.0 FO: 0x005E39C0 | RVA: 0x005E45C0 | VA: 0x009E45C0 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_0B0_5E45C0(int this)
{
  return *(_DWORD *)(this + 0xB0);
}

//======================================================================
// get_bool_this_0A8_5E45D0
// FO: 0x005E25B0 | RVA: 0x005E31B0 | VA: 0x009E31B0 | address: VERIFIED
// 1.1.0 FO: 0x005E39D0 | RVA: 0x005E45D0 | VA: 0x009E45D0 | code: same
// called by: nobody found
//======================================================================
char __thiscall get_bool_this_0A8_5E45D0(_BYTE *this)
{
  return *(this + 0xA8);
}

//======================================================================
// dynInit_flt_E7DCB8_plusPi_702FE0
// FO: 0x007023E0 | RVA: 0x00702FE0 | VA: 0x00B02FE0 | address: VERIFIED
// 1.1.0 FO: 0x00703730 | RVA: 0x00704330 | VA: 0x00B04330 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DCB8_plusPi_702FE0()
{
  flt_E7DCB8 = flt_82F2D4 + 3.141592741012573;
}
// 82F2D4: using guessed type float flt_82F2D4;
// E7DCB8: using guessed type float flt_E7DCB8;

