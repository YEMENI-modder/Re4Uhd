// st3/r358.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x005DFEA0 .. 0x007023C0

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_82F27C = 230; // weak | EXE VA 0x00C2BA0C (1.1.0: 0x00C2F27C) VERIFIED
int dword_82F280 = 50; // weak | EXE VA 0x00C2BA10 (1.1.0: 0x00C2F280) VERIFIED
float flt_82F288 = 1.5707964; // weak | EXE VA 0x00C2BA18 (1.1.0: 0x00C2F288) VERIFIED
R358_WORK_mb *g_R358_work; // EXE VA 0x0127A3F8 (1.1.0: 0x0127DC78) LIKELY
int dword_E7DC7C; // weak | EXE VA 0x0127A3FC (1.1.0: 0x0127DC7C) VERIFIED
float flt_E7DC80; // weak | EXE VA 0x0127A400 (1.1.0: 0x0127DC80) VERIFIED
TEXBLEND_TBL stru_E7DC88; // idb | EXE VA 0x0127A408 (1.1.0: 0x0127DC88) VERIFIED
char byte_E7DC8C; // weak | EXE VA 0x0127A40C (1.1.0: 0x0127DC8C) VERIFIED
char byte_E7DC8D; // weak | EXE VA 0x0127A40D (1.1.0: 0x0127DC8D) VERIFIED

//======================================================================
// R358EventS00_mb
// FO: 0x005DFEA0 | RVA: 0x005E0AA0 | VA: 0x009E0AA0 | address: VERIFIED
// 1.1.0 FO: 0x005E12C0 | RVA: 0x005E1EC0 | VA: 0x009E1EC0 | code: same
// address taken by: R358Init
//======================================================================
void __cdecl R358EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *Ptr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceAtSetEnable(1u, 0);
  Ptr = cEmWrap::getPtr(&g_R358_work->emWrap_4);
  if ( Ptr )
    ((void (__thiscall *)(cEm *))Ptr->__vftable[1].beginEvent)(Ptr);
  SndRoomStrVolSet(0xA, 0x258);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r333s00.evd", 0, 0);
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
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

//======================================================================
// Evt_R333S00_Func_R358
// FO: 0x005DFFE0 | RVA: 0x005E0BE0 | VA: 0x009E0BE0 | address: VERIFIED
// 1.1.0 FO: 0x005E1400 | RVA: 0x005E2000 | VA: 0x009E2000 | code: same
// address taken by: R358Init
//======================================================================
void __cdecl Evt_R333S00_Func_R358(Event *pEvent)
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
        NowFrame_98 = v1->NowFrame_98;
        if ( NowFrame_98 >= 1.0 && !dword_E7DC7C )
        {
          FadeSet_0(1, 5u, 0);
          dword_E7DC7C = 1;
        }
      }
    }
  }
  else
  {
    SmdSetTrans(3, 0);
  }
}
// E7DC7C: using guessed type int dword_E7DC7C;

//======================================================================
// Evt_R333S10_Func_R358
// FO: 0x005E0170 | RVA: 0x005E0D70 | VA: 0x009E0D70 | address: VERIFIED
// 1.1.0 FO: 0x005E1590 | RVA: 0x005E2190 | VA: 0x009E2190 | code: same
// address taken by: R358Init
//======================================================================
void __cdecl Evt_R333S10_Func_R358(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  int NowCut_A0; // eax
  int v5; // edi
  float NowFrame_98; // esi
  int v7; // ebx
  int v8; // [esp-8h] [ebp-10h]
  uint32_t pAddr; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( !FuncType_F0 )
  {
    for ( pAddr = 0; pAddr < 0x20; ++pAddr )
    {
      v7 = (unsigned __int8)(pAddr + 0xC);
      EffectEspDelete(ESP_CORE_FLAG_NONE, pAddr + 0xC, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, v7, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, v7, 0);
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
      break;
    case 0xD:
      v8 = v1->MaxFrame_9C - 1;
      pAddr = LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pAddr, v8) )
        Filter0bCapture();
      break;
    case 0xE:
      v5 = dword_82F280;
      NowFrame_98 = v1->NowFrame_98;
      pAddr = LODWORD(NowFrame_98);
      if ( FixedFrame::operator<=((float *)&pAddr, dword_82F280) )
      {
        pAddr = LODWORD(NowFrame_98);
        Filter0bSetAlpha(dword_82F27C - dword_82F27C * (int)NowFrame_98 / v5);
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
// 82F27C: using guessed type int dword_82F27C;
// 82F280: using guessed type int dword_82F280;

//======================================================================
// r358_setTexRender
// FO: 0x005E0590 | RVA: 0x005E1190 | VA: 0x009E1190 | address: VERIFIED
// 1.1.0 FO: 0x005E19B0 | RVA: 0x005E25B0 | VA: 0x009E25B0 | code: same
// called by: R358Init
//======================================================================
void r358_setTexRender()
{
  R358_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // esi

  if ( GetTexRenderMgr(&g_R358_work->texRenderMgr_0) )
  {
    v0 = g_R358_work;
    *(_WORD *)&stru_E7DC88.num_0 = 1;
    byte_E7DC8C = 0xF7;
    byte_E7DC8D = g_R358_work->texRenderMgr_0->m_Tex_no_28;
    g_R358_work->texRenderMgr_0->m_Rep_type_34 = 1;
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
    cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_E7DC88);
    cModelInfo::setBlendRatio(v2->pModelInfo_15C, 0xFFu);
    v2->pModelInfo_15C->color_8C.a = 0xF0;
    *(_WORD *)&v2->Shader_type_136 = 0x1E02;
    v2->Refract_ratio_138 = 0x80;
  }
}
// E7DC8C: using guessed type char byte_E7DC8C;
// E7DC8D: using guessed type char byte_E7DC8D;

//======================================================================
// r358_exec_no_ret_exit
// FO: 0x005E0690 | RVA: 0x005E1290 | VA: 0x009E1290 | address: VERIFIED
// 1.1.0 FO: 0x005E1AB0 | RVA: 0x005E26B0 | VA: 0x009E26B0 | code: same
// address taken by: r358_exec_no_ret
//======================================================================
void __cdecl r358_exec_no_ret_exit()
{
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtSetEnable(5u, 1);
}

//======================================================================
// r358_exec_no_ret
// FO: 0x005E06C0 | RVA: 0x005E12C0 | VA: 0x009E12C0 | address: VERIFIED
// 1.1.0 FO: 0x005E1AE0 | RVA: 0x005E26E0 | VA: 0x009E26E0 | code: same
// address taken by: R358Init
//======================================================================
void r358_exec_no_ret()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_25;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  SceEventStart(1);
  SndStrReq_0(g_R358_work->SndId_6C, 2, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  CameraControl::CutCall(&CamCtrl, 0xA);
  SceSetEventCancel(1, r358_exec_no_ret_exit, 0, 0xFFFFFFFF, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtSetEnable(5u, 1);
}

//======================================================================
// r358_fall_eff
// FO: 0x005E07E0 | RVA: 0x005E13E0 | VA: 0x009E13E0 | address: VERIFIED
// 1.1.0 FO: 0x005E1C00 | RVA: 0x005E2800 | VA: 0x009E2800 | code: same
// address taken by: R358Init
//======================================================================
void r358_fall_eff()
{
  SndCall(6u, 0, 0, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
}

//======================================================================
// r358_fall_eff2
// FO: 0x005E0820 | RVA: 0x005E1420 | VA: 0x009E1420 | address: VERIFIED
// 1.1.0 FO: 0x005E1C40 | RVA: 0x005E2840 | VA: 0x009E2840 | code: same
// address taken by: R358Init
//======================================================================
void r358_fall_eff2()
{
  SndCall(6u, 0, 0, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
}

//======================================================================
// r358_fall_a
// FO: 0x005E0860 | RVA: 0x005E1460 | VA: 0x009E1460 | address: VERIFIED
// 1.1.0 FO: 0x005E1C80 | RVA: 0x005E2880 | VA: 0x009E2880 | code: same
// address taken by: R358Init
//======================================================================
uint32_t r358_fall_a()
{
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SndCall(6u, 4u, 0, 0, 0, 0);
  SceSleep(0x2Fu);
  return SndCall(6u, 5u, 0, 0, 0, 0);
}

//======================================================================
// r358_fall_b
// FO: 0x005E08C0 | RVA: 0x005E14C0 | VA: 0x009E14C0 | address: VERIFIED
// 1.1.0 FO: 0x005E1CE0 | RVA: 0x005E28E0 | VA: 0x009E28E0 | code: same
// address taken by: R358Init
//======================================================================
uint32_t r358_fall_b()
{
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SndCall(6u, 4u, 0, 0, 0, 0);
  SceSleep(0x2Fu);
  return SndCall(6u, 5u, 0, 0, 0, 0);
}

//======================================================================
// r358_fall_c
// FO: 0x005E0920 | RVA: 0x005E1520 | VA: 0x009E1520 | address: VERIFIED
// 1.1.0 FO: 0x005E1D40 | RVA: 0x005E2940 | VA: 0x009E2940 | code: same
// address taken by: R358Init
//======================================================================
uint32_t r358_fall_c()
{
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SndCall(6u, 4u, 0, 0, 0, 0);
  SceSleep(0x2Fu);
  return SndCall(6u, 5u, 0, 0, 0, 0);
}

//======================================================================
// r358_fall_d
// FO: 0x005E0980 | RVA: 0x005E1580 | VA: 0x009E1580 | address: VERIFIED
// 1.1.0 FO: 0x005E1DA0 | RVA: 0x005E29A0 | VA: 0x009E29A0 | code: same
// address taken by: R358Init
//======================================================================
uint32_t r358_fall_d()
{
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SndCall(6u, 4u, 0, 0, 0, 0);
  SceSleep(0x2Fu);
  return SndCall(6u, 5u, 0, 0, 0, 0);
}

//======================================================================
// r358_useMes
// FO: 0x005E09E0 | RVA: 0x005E15E0 | VA: 0x009E15E0 | address: VERIFIED
// 1.1.0 FO: 0x005E1E00 | RVA: 0x005E2A00 | VA: 0x009E2A00 | code: changed
// address taken by: R358Init
//======================================================================
void r358_useMes()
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
// r358_kazekiri_task
// FO: 0x005E0BB0 | RVA: 0x005E17B0 | VA: 0x009E17B0 | address: VERIFIED
// 1.1.0 FO: 0x005E1FD0 | RVA: 0x005E2BD0 | VA: 0x009E2BD0 | code: same
// address taken by: R358Init
//======================================================================
void __cdecl __noreturn r358_kazekiri_task()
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
// r358_use_exec
// FO: 0x005E0C00 | RVA: 0x005E1800 | VA: 0x009E1800 | address: VERIFIED
// 1.1.0 FO: 0x005E2020 | RVA: 0x005E2C20 | VA: 0x009E2C20 | code: same
// address taken by: R358Init
//======================================================================
void __cdecl r358_use_exec()
{
  cEm *Ptr; // eax

  while ( !cItemMgr::check(&ItemMgr, 0x88u) )
    SceSleep(1u);
  SndStrReq_0(g_R358_work->SndId_6C, 8, 0, 0);
  PlEndCamera();
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  SndStrReq(1, 0x74, 0x80000003, 0, 0, 0.0);
  Ptr = cEmWrap::getPtr(&g_R358_work->emWrap_4);
  if ( Ptr )
    Ptr->__vftable[1].move(Ptr);
  SndStop(g_R358_work->SndHandleId_64, 0);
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
// R358Init
// FO: 0x005E0C50 | RVA: 0x005E1850 | VA: 0x009E1850 | address: VERIFIED
// 1.1.0 FO: 0x005E2070 | RVA: 0x005E2C70 | VA: 0x009E2C70 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R358Init()
{
  cEm *Ptr; // eax
  Vec v1; // [esp+10h] [ebp-1Ch] BYREF
  Vec v2; // [esp+1Ch] [ebp-10h] BYREF

  dword_E7DC7C = 0;
  g_R358_work = (R358_WORK_mb *)mem_calloc(0x70u, 0, 0, 1, 0xDu);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r333s00_func", Evt_R333S00_Func_R358);
  EventMgr::SetFunc(&EvtMgr, "evt_r333s10_func", Evt_R333S10_Func_R358);
  SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, r358_useMes, 0, 1u);
  SceExec(0x14u, r358_use_exec, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r358_yure_task_nullsub, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r358_kazekiri_task, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, R358EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  }
  else
  {
    g_R358_work->SndId_6C = SndStrReq(1, 0x3A, 0x80000001, 0, 0, 0.0);
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r358_exec_no_ret, 0, 1u);
  }
  ZFAR = 100000000.0;
  cEmWrap::setEm(&g_R358_work->emWrap_4, 0xFEu, 0xFFFFFFFF, 1, 1, 1);
  v1.x = -674136.0;
  v1.y = -26675.0;
  v1.z = -551098.0;
  cEmWrap::setPos(&g_R358_work->emWrap_4, &v1);
  v2.x = 0.0;
  v2.y = 2.2;
  v2.z = 0.0;
  cEmWrap::setAng(&g_R358_work->emWrap_4, &v2);
  Ptr = cEmWrap::getPtr(&g_R358_work->emWrap_4);
  if ( Ptr )
    Ptr->__vftable[1].endEvent(Ptr, (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F]);
  r358_setTexRender();
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  pG->Flags_STOP_0_170 |= SPF_WATER;
  pG->Flags_DISP_0_58 |= DPF_WATER;
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r358_fall_eff, 0, 1u);
  SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, r358_fall_eff2, 0, 1u);
  SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r358_fall_a, 0, 1u);
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r358_fall_b, 0, 1u);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r358_fall_c, 0, 1u);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r358_fall_d, 0, 1u);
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
  g_R358_work->SndHandleId_64 = SndCall(6u, 6u, 0, 0, 0, 0);
}
// E7DC7C: using guessed type int dword_E7DC7C;

//======================================================================
// dynInit_flt_E7DC80_plusPi_702FC0
// FO: 0x007023C0 | RVA: 0x00702FC0 | VA: 0x00B02FC0 | address: VERIFIED
// 1.1.0 FO: 0x00703710 | RVA: 0x00704310 | VA: 0x00B04310 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DC80_plusPi_702FC0()
{
  flt_E7DC80 = flt_82F288 + 3.141592741012573;
}
// 82F288: using guessed type float flt_82F288;
// E7DC80: using guessed type float flt_E7DC80;

