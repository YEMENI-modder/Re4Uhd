// st3/r333.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 23 | FO 0x003FB9B0 .. 0x006FEFC0

#include "bio4.h"

// ---- Globals used only by this file ----
int dword_81F9CC = 230; // weak | EXE VA 0x00C1C164 (1.1.0: 0x00C1F9CC) VERIFIED
int dword_81F9D0 = 50; // weak | EXE VA 0x00C1C168 (1.1.0: 0x00C1F9D0) VERIFIED
float flt_81F9D8 = 1.5707964; // weak | EXE VA 0x00C1C170 (1.1.0: 0x00C1F9D8) VERIFIED
char aId333Dat[] = "___/id333.dat"; // idb | EXE VA 0x00C1C198 (1.1.0: 0x00C1FA00) LIKELY
uint32_t dword_81FA14 = 15u; // idb | EXE VA 0x00C1C1AC (1.1.0: 0x00C1FA14) VERIFIED
int dword_81FA18 = 131072; // weak | EXE VA 0x00C1C1B0 (1.1.0: 0x00C1FA18) VERIFIED
char aResultDat[] = "___/result.dat"; // idb | EXE VA 0x00C1C1B4 (1.1.0: 0x00C1FA1C) LIKELY
R333_WORK_mb *g_R333_work; // EXE VA 0x00C78980 (1.1.0: 0x00C7C200) LIKELY
float flt_87C204; // weak | EXE VA 0x00C78984 (1.1.0: 0x00C7C204) VERIFIED
TEXBLEND_TBL stru_87C20C; // idb | EXE VA 0x00C7898C (1.1.0: 0x00C7C20C) VERIFIED
char byte_87C210; // weak | EXE VA 0x00C78990 (1.1.0: 0x00C7C210) VERIFIED
char byte_87C211; // weak | EXE VA 0x00C78991 (1.1.0: 0x00C7C211) VERIFIED
int dword_87C234; // weak | EXE VA 0x00C789B4 (1.1.0: 0x00C7C234) VERIFIED
int dword_87C238; // weak | EXE VA 0x00C789B8 (1.1.0: 0x00C7C238) VERIFIED
int dword_87C23C; // weak | EXE VA 0x00C789BC (1.1.0: 0x00C7C23C) VERIFIED

//======================================================================
// R333Main
// FO: 0x003FB9B0 | RVA: 0x003FC5B0 | VA: 0x007FC5B0 | address: VERIFIED
// 1.1.0 FO: 0x003FCB50 | RVA: 0x003FD750 | VA: 0x007FD750 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R333Main()
{
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
      st3_checkCountDown();
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    {
      if ( CheckDoorJumpWithAshley() )
        SceAtSetEnable(0xFu, 1);
      else
        SceAtSetEnable(0xFu, 0);
    }
  }
}

//======================================================================
// R333EventS00
// FO: 0x003FBA50 | RVA: 0x003FC650 | VA: 0x007FC650 | address: VERIFIED
// 1.1.0 FO: 0x003FCBF0 | RVA: 0x003FD7F0 | VA: 0x007FD7F0 | code: same
// address taken by: R333Init
//======================================================================
void R333EventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *Ptr; // esi
  double i; // st7
  float v3; // [esp+0h] [ebp-4h]

  if ( pG->playerHpCur_4FB4 > 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    SceAtSetEnable(1u, 0);
    Ptr = cEmWrap::getPtr(&g_R333_work->emWrap_4);
    ((void (__thiscall *)(cEm *))Ptr->__vftable[1].beginEvent)(Ptr);
    SndRoomStrVolSet(0xA, 0x258);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r333s00.evd", 0, 0);
    SndRoomStrVolReset(0xC8);
    Ptr->__vftable[1].matUpdate(Ptr);
    pG->Flags_STOP_0_170 |= SPF_WATER;
    pG->Flags_DISP_0_58 |= DPF_WATER;
    SceSleep(0xFu);
    for ( i = 0.0; ; i = pG->deltaTime_70 + v3 )
    {
      v3 = i;
      if ( v3 >= 150.0 )
        break;
      cActionButton::setWii(
        &ActBtn,
        ACT_ACCELERATE,
        SCE_PRIO_5,
        0,
        0,
        ACTCTR_ENFORCE_EXEC,
        DISP_STICK_UP,
        DISP_STICK_UP,
        ACT_FUNC_NORMAL,
        0);
      SceSleep(1u);
    }
  }
}

//======================================================================
// Evt_R333S00_Func
// FO: 0x003FBBC0 | RVA: 0x003FC7C0 | VA: 0x007FC7C0 | address: VERIFIED
// 1.1.0 FO: 0x003FCD60 | RVA: 0x003FD960 | VA: 0x007FD960 | code: same
// address taken by: R333Init
//======================================================================
void __cdecl Evt_R333S00_Func(Event *pEvent)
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
      {
        SmdSetTrans(3, 1);
        st3_setCountDownTimer(g_R333_work->CountDownTimer_60 - v1->MaxTotalFrame_94);
        st3_startCountDown();
      }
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
    g_R333_work->CountDownTimer_60 = st3_getCountDownTimer();
  }
}

//======================================================================
// Evt_R333S10_Func
// FO: 0x003FBD40 | RVA: 0x003FC940 | VA: 0x007FC940 | address: VERIFIED
// 1.1.0 FO: 0x003FCEE0 | RVA: 0x003FDAE0 | VA: 0x007FDAE0 | code: same
// address taken by: R333Init
//======================================================================
void __cdecl Evt_R333S10_Func(Event *pEvent)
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
      v5 = dword_81F9D0;
      NowFrame_98 = v1->NowFrame_98;
      pAddr = LODWORD(NowFrame_98);
      if ( FixedFrame::operator<=((float *)&pAddr, dword_81F9D0) )
      {
        pAddr = LODWORD(NowFrame_98);
        Filter0bSetAlpha(dword_81F9CC - dword_81F9CC * (int)NowFrame_98 / v5);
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
// 81F9CC: using guessed type int dword_81F9CC;
// 81F9D0: using guessed type int dword_81F9D0;

//======================================================================
// r333_setTexRender
// FO: 0x003FC160 | RVA: 0x003FCD60 | VA: 0x007FCD60 | address: VERIFIED
// 1.1.0 FO: 0x003FD300 | RVA: 0x003FDF00 | VA: 0x007FDF00 | code: same
// called by: R333Init
//======================================================================
void r333_setTexRender()
{
  R333_WORK_mb *v0; // eax
  cObjScr *ObjPtr; // esi

  if ( GetTexRenderMgr(&g_R333_work->texRenderMgr_0) )
  {
    v0 = g_R333_work;
    *(_WORD *)&stru_87C20C.num_0 = 1;
    byte_87C210 = 0xF7;
    byte_87C211 = g_R333_work->texRenderMgr_0->m_Tex_no_28;
    g_R333_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(7);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87C20C);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  ObjPtr->pModelInfo_15C->color_8C.a = 0xF0;
  *(_WORD *)&ObjPtr->Shader_type_136 = 0x1E02;
  ObjPtr->Refract_ratio_138 = 0x80;
}
// 87C210: using guessed type char byte_87C210;
// 87C211: using guessed type char byte_87C211;

//======================================================================
// r333_exec_no_ret_exit
// FO: 0x003FC250 | RVA: 0x003FCE50 | VA: 0x007FCE50 | address: VERIFIED
// 1.1.0 FO: 0x003FD3F0 | RVA: 0x003FDFF0 | VA: 0x007FDFF0 | code: same
// GameCube name: exec_no_ret_exit
// address taken by: r333_exec_no_ret
//======================================================================
void __cdecl r333_exec_no_ret_exit()
{
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtSetEnable(5u, 1);
}

//======================================================================
// r333_exec_no_ret
// FO: 0x003FC280 | RVA: 0x003FCE80 | VA: 0x007FCE80 | address: VERIFIED
// 1.1.0 FO: 0x003FD420 | RVA: 0x003FE020 | VA: 0x007FE020 | code: same
// GameCube name: exec_no_ret
// address taken by: R333Init
//======================================================================
void r333_exec_no_ret()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_25;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  SceEventStart(1);
  SndStrReq_0(g_R333_work->SndId_6C, 2, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  CameraControl::CutCall(&CamCtrl, 0xA);
  SceSetEventCancel(1, r333_exec_no_ret_exit, 0, 0xFFFFFFFF, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceAtSetEnable(5u, 1);
}

//======================================================================
// r333_fall_eff
// FO: 0x003FC3A0 | RVA: 0x003FCFA0 | VA: 0x007FCFA0 | address: VERIFIED
// 1.1.0 FO: 0x003FD540 | RVA: 0x003FE140 | VA: 0x007FE140 | code: same
// address taken by: R333Init
//======================================================================
void r333_fall_eff()
{
  SndCall(6u, 0, 0, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
}

//======================================================================
// r333_fall_eff2
// FO: 0x003FC3E0 | RVA: 0x003FCFE0 | VA: 0x007FCFE0 | address: VERIFIED
// 1.1.0 FO: 0x003FD580 | RVA: 0x003FE180 | VA: 0x007FE180 | code: same
// address taken by: R333Init
//======================================================================
void r333_fall_eff2()
{
  SndCall(6u, 0, 0, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
}

//======================================================================
// r333_fall_a
// FO: 0x003FC420 | RVA: 0x003FD020 | VA: 0x007FD020 | address: VERIFIED
// 1.1.0 FO: 0x003FD5C0 | RVA: 0x003FE1C0 | VA: 0x007FE1C0 | code: same
// address taken by: R333Init
//======================================================================
uint32_t r333_fall_a()
{
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SndCall(6u, 4u, 0, 0, 0, 0);
  SceSleep(0x2Fu);
  return SndCall(6u, 5u, 0, 0, 0, 0);
}

//======================================================================
// r333_fall_b
// FO: 0x003FC480 | RVA: 0x003FD080 | VA: 0x007FD080 | address: VERIFIED
// 1.1.0 FO: 0x003FD620 | RVA: 0x003FE220 | VA: 0x007FE220 | code: same
// address taken by: R333Init
//======================================================================
uint32_t r333_fall_b()
{
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SndCall(6u, 4u, 0, 0, 0, 0);
  SceSleep(0x2Fu);
  return SndCall(6u, 5u, 0, 0, 0, 0);
}

//======================================================================
// r333_fall_c
// FO: 0x003FC4E0 | RVA: 0x003FD0E0 | VA: 0x007FD0E0 | address: VERIFIED
// 1.1.0 FO: 0x003FD680 | RVA: 0x003FE280 | VA: 0x007FE280 | code: same
// address taken by: R333Init
//======================================================================
uint32_t r333_fall_c()
{
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SndCall(6u, 4u, 0, 0, 0, 0);
  SceSleep(0x2Fu);
  return SndCall(6u, 5u, 0, 0, 0, 0);
}

//======================================================================
// r333_fall_d
// FO: 0x003FC540 | RVA: 0x003FD140 | VA: 0x007FD140 | address: VERIFIED
// 1.1.0 FO: 0x003FD6E0 | RVA: 0x003FE2E0 | VA: 0x007FE2E0 | code: same
// address taken by: R333Init
//======================================================================
uint32_t r333_fall_d()
{
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SndCall(6u, 4u, 0, 0, 0, 0);
  SceSleep(0x2Fu);
  return SndCall(6u, 5u, 0, 0, 0, 0);
}

//======================================================================
// r333_useMes
// FO: 0x003FC5A0 | RVA: 0x003FD1A0 | VA: 0x007FD1A0 | address: VERIFIED
// 1.1.0 FO: 0x003FD740 | RVA: 0x003FE340 | VA: 0x007FE340 | code: changed
// address taken by: R333Init
//======================================================================
void r333_useMes()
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
// r333_exec_continue
// FO: 0x003FC760 | RVA: 0x003FD360 | VA: 0x007FD360 | address: VERIFIED
// 1.1.0 FO: 0x003FD900 | RVA: 0x003FE500 | VA: 0x007FE500 | code: same
// address taken by: R333Init
//======================================================================
bool r333_exec_continue()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  return cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r333_kazekiri_task
// FO: 0x003FC7B0 | RVA: 0x003FD3B0 | VA: 0x007FD3B0 | address: VERIFIED
// 1.1.0 FO: 0x003FD950 | RVA: 0x003FE550 | VA: 0x007FE550 | code: same
// address taken by: R333Init
//======================================================================
void __cdecl __noreturn r333_kazekiri_task()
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
// r333_read_id_data
// FO: 0x003FC800 | RVA: 0x003FD400 | VA: 0x007FD400 | address: VERIFIED
// 1.1.0 FO: 0x003FD9A0 | RVA: 0x003FE5A0 | VA: 0x007FE5A0 | code: changed
// called by: R333Init
//======================================================================
char __cdecl r333_read_id_data()
{
  uint32_t v0; // ecx
  int v1; // eax
  char result; // al
  uint32_t addr; // [esp+0h] [ebp-4h] BYREF

  addr = v0;
  setLangExt3(aId333Dat);
  v1 = DvdReadN("SS/___/id333.dat", 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, v1, 0, 0, &addr);
  g_R333_work->id333_dat_dataPtr_68 = (void *)addr;
  result = aId333Dat[1] - 0x65;
  switch ( aId333Dat[1] )
  {
    case 'e':
      result = __GXLoadImagePack(0x2B000003, 0);
      break;
    case 'h':
      result = aId333Dat[2];
      if ( aId333Dat[2] == 0x74 )
      {
        result = __GXLoadImagePack(0x2B000006, 0);
      }
      else if ( aId333Dat[2] == 0x73 )
      {
        result = __GXLoadImagePack(0x2B000009, 0);
      }
      break;
    case 'n':
      result = __GXLoadImagePack(0x2B000001, 0);
      break;
    case 'p':
      result = __GXLoadImagePack(0x2B000000, 0);
      break;
    case 'r':
      result = __GXLoadImagePack(0x2B000002, 0);
      break;
    case 's':
      result = __GXLoadImagePack(0x2B000005, 0);
      break;
    case 't':
      result = __GXLoadImagePack(0x2B000004, 0);
      break;
    default:
      return result;
  }
  return result;
}
// 3FE5A3: variable 'v0' is possibly undefined

//======================================================================
// r333_disp_id_data
// FO: 0x003FC950 | RVA: 0x003FD550 | VA: 0x007FD550 | address: VERIFIED
// 1.1.0 FO: 0x003FDB40 | RVA: 0x003FE740 | VA: 0x007FE740 | code: same
// called by: nobody found
//======================================================================
void r333_disp_id_data()
{
  _DWORD *id333_dat_dataPtr_68; // esi

  id333_dat_dataPtr_68 = g_R333_work->id333_dat_dataPtr_68;
  IdTexDataLoad((uint32_t)id333_dat_dataPtr_68 + id333_dat_dataPtr_68[4], (TEX_OWNER)7);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)id333_dat_dataPtr_68 + id333_dat_dataPtr_68[5]),
    0xFFu,
    IDC_TITLE,
    0x13u,
    6u,
    0);
}

//======================================================================
// r333_use_exec
// FO: 0x003FC9A0 | RVA: 0x003FD5A0 | VA: 0x007FD5A0 | address: VERIFIED
// 1.1.0 FO: 0x003FDB90 | RVA: 0x003FE790 | VA: 0x007FE790 | code: same
// address taken by: R333Init
//======================================================================
void __cdecl r333_use_exec()
{
  cEm *Ptr; // eax

  while ( !cItemMgr::check(&ItemMgr, 0x88u) )
    SceSleep(1u);
  SndStrReq_0(g_R333_work->SndId_6C, 8, 0, 0);
  PlEndCamera();
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  SndStrReq(1, 0x74, 0x80000003, 0, 0, 0.0);
  Ptr = cEmWrap::getPtr(&g_R333_work->emWrap_4);
  Ptr->__vftable[1].move(Ptr);
  SndStop(g_R333_work->SndHandleId_64, 0);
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
// r333_gameResult
// FO: 0x003FC9F0 | RVA: 0x003FD5F0 | VA: 0x007FD5F0 | address: VERIFIED
// 1.1.0 FO: 0x003FDBE0 | RVA: 0x003FE7E0 | VA: 0x007FE7E0 | code: changed
// GameCube name: gameResult
// address taken by: R333EventS10
//======================================================================
void __cdecl r333_gameResult()
{
  Flags_STOP_0 Flags_STOP_0_170; // edx
  _DWORD *id333_dat_dataPtr_68; // esi
  double v2; // st7
  GameResult *v3; // esi
  int v4; // eax
  int i; // edi
  omakeGet *v6; // edi
  SYSTEM_SAVE_WORK *v7; // eax
  SYSTEM_SAVE_WORK *v8; // eax
  SYSTEM_SAVE_WORK *v9; // eax
  int j; // esi
  cDataSwap v11; // [esp+24h] [ebp-ACh] BYREF
  uint32_t size; // [esp+3Ch] [ebp-94h] BYREF
  uint32_t *addr; // [esp+40h] [ebp-90h] BYREF
  GXColor e_col; // [esp+44h] [ebp-8Ch]
  GXColor s_col; // [esp+48h] [ebp-88h]
  MercSysSaveWork pSaveWk; // [esp+4Ch] [ebp-84h] BYREF

  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  cDataSwap::cDataSwap(&v11);
  SceEventStart(0);
  dword_87C23C = pG->Flags_DISP_0_58;
  pG->Flags_DISP_0_58 = 0xFFFFFFFF;
  pG->Flags_DISP_0_58 &= ~DPF_ID_SYSTEM;
  pG->Flags_DISP_0_58 &= ~DPF_MESSAGE;
  pG->Flags_DISP_0_58 &= ~DPF_COCKPIT;
  Flags_STOP_0_170 = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  pG->Flags_STOP_0_170 &= ~SPF_SCE;
  pG->Flags_STOP_0_170 &= ~SPF_ID_SYSTEM;
  dword_87C238 = Flags_STOP_0_170;
  SceSleep(2u);
  ScreenReSize(0x200, 0x1C0);
  cSofdec::Initialize(&Sofdec, "movie/ending.sfd", 0);
  removed_release_func();
  PadDPDPowerOff();
  SceSleep(1u);
  while ( (Sofdec.flags_0 & 1) != 0 )
    SceSleep(1u);
  e_col = (GXColor)0xFF000000;
  *(float *)&s_col = 0.0;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  systemVISetBlack(1);
  SceSleep(5u);
  ScreenReSize(0x280, 0x1C0);
  systemVISetBlack(0);
  removed_release_func();
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  Cockpit::lifeMeterDisp(&Cckpt, 0);
  id333_dat_dataPtr_68 = g_R333_work->id333_dat_dataPtr_68;
  IdTexDataLoad((uint32_t)id333_dat_dataPtr_68 + id333_dat_dataPtr_68[4], (TEX_OWNER)7);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)id333_dat_dataPtr_68 + id333_dat_dataPtr_68[5]),
    0xFFu,
    IDC_TITLE,
    0x13u,
    6u,
    0);
  SceSleep(1u);
  FadeKillAll();
  v2 = 0.0;
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  while ( 1 )
  {
    *(float *)&s_col = v2;
    if ( *(float *)&s_col >= 300.0 )
      break;
    SceSleep(1u);
    if ( *(float *)&s_col > 30.0 && JoyButtonOnCheck_mb(1, JOY_B|JOY_Y|JOY_START) )
      break;
    v2 = pG->deltaTime_70 + *(float *)&s_col;
  }
  SceEventEnd(0);
  OpeSetOpenTerm(OpeMdtNo_OC305, 1u, -675462.0, -26062.0, -552700.0, 0.66500002);
  pG->Flags_STATUS_1_5020[0] |= STA_SUSPEND;
  *(float *)&s_col = -1.7014118e38;
  e_col = 0;
  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0, 0, 0);
  SceEventStart(0);
  cQlocLeaderboards::sub_9E6F30(&g_QlocLeaderboardData);
  setLangExt3(aResultDat);
  cDvd::FileExistCheck(&Dvd, "SS/___/result.dat", &size);
  size += dword_81FA18 + 0xC;
  cDataSwap::SwapOut(&v11, (uint32_t)pG->pRoom_40, size, 0);
  v3 = (GameResult *)operator new(0xCu);
  v4 = DvdReadN("SS/___/result.dat", 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, v4, 0, 0, (uint32_t *)&addr);
  switch ( aResultDat[1] )
  {
    case 'e':
      __GXLoadImagePack(0x35000003, 0);
      break;
    case 'h':
      if ( aResultDat[2] == 0x74 )
      {
        __GXLoadImagePack(0x35000006, 0);
      }
      else if ( aResultDat[2] == 0x73 )
      {
        __GXLoadImagePack(0x35000009, 0);
      }
      break;
    case 'n':
      __GXLoadImagePack(0x35000001, 0);
      break;
    case 'p':
      __GXLoadImagePack(0x35000000, 0);
      break;
    case 'r':
      __GXLoadImagePack(0x35000002, 0);
      break;
    case 's':
      __GXLoadImagePack(0x35000005, 0);
      break;
    case 't':
      __GXLoadImagePack(0x35000004, 0);
      break;
    default:
      break;
  }
  GameResult::init(v3, addr);
  SndStrReq(0, 0x3A, 0x80000003, 0, 0, 0.0);
  FadeKillAll();
  e_col = (GXColor)0xFF000000;
  *(float *)&s_col = 0.0;
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, dword_81FA14, 0, 0x80000000);
  while ( !GameResult::move(v3) )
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
  SndStrReq(0, 0x3A, 4u, 0xF0, 0, 0.0);
  *(float *)&s_col = -1.7014118e38;
  e_col = 0;
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, dword_81FA14, 0, 0);
  while ( (Fade[2].be_flg_18 & 1) != 0 )
    SceSleep(1u);
  if ( pG->gameDifficulty_847C == DIFFICULTY_PRO )
    AchievementUnlock(0xA);
  if ( !pG->game_cnt_4F9E )
  {
    GameResult::omake_init(v3, addr, 0);
    e_col = (GXColor)0xFF000000;
    *(float *)&s_col = 0.0;
    FadeSet(FADE_NO_ROOM, 0xFF000000, 0, dword_81FA14, 0, 0x80000000);
    while ( (Fade[2].be_flg_18 & 1) != 0 )
      SceSleep(1u);
    MessageControl::MesSet(
      &cMesCtrl,
      1u,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
      0x1000052u,
      0,
      0,
      5);
    while ( !GameResult::omake_move(v3) )
      SceSleep(1u);
    for ( i = 0; i < 0x10; ++i )
      MessageControl::Delete(&cMesCtrl, i);
    *(float *)&s_col = -1.7014118e38;
    e_col = 0;
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, dword_81FA14, 0, 0);
    while ( (Fade[2].be_flg_18 & 1) != 0 )
      SceSleep(1u);
  }
  Mem_free(addr);
  GXCommandQueue_SetParameter(0x35u);
  if ( pG->gameDifficulty_847C == DIFFICULTY_PRO && (pSys->flags_EXTRA_4[0] & EXT_0d) == 0 )
  {
    v6 = (omakeGet *)operator new(0x34u);
    omakeGet::init(v6);
    while ( omakeGet::move(v6, 0xB7u) )
      SceSleep(1u);
    omakeGet::quit(v6);
    operator delete(v6);
  }
  SceMesSet(0x8Fu, 1u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  dword_87C234 = SceMesGetSelection();
  GameResult::quit(v3);
  operator delete(v3);
  cDataSwap::SwapIn(&v11);
  if ( ++pG->game_cnt_4F9E >= 0x64u )
    pG->game_cnt_4F9E = 0x63;
  v7 = pSys;
  if ( (pSys->flags_EXTRA_4[0] & EXT_COSTUME) == 0 )
  {
    pSys->SystemSave_flags_28 |= EXT_HARD_MODE;
    pSys->SystemSave_flags_28 |= 0x10000000u;
    pSys->SystemSave_flags_28 |= 0x8000000u;
    pSys->SystemSave_flags_28 |= 0x4000000u;
    pSys->SystemSave_flags_28 |= 0x2000000u;
    pSys->SystemSave_flags_28 |= 0x1000000u;
    pSys->SystemSave_flags_28 |= EXT_GET_PS2_ADA_GAME;
    v7 = pSys;
  }
  v7->flags_EXTRA_4[0] |= EXT_COSTUME;
  if ( pG->gameDifficulty_847C >= DIFFICULTY_MEDIUM )
  {
    v8 = pSys;
    if ( (pSys->flags_EXTRA_4[0] & EXT_HARD_MODE) == 0 )
    {
      pSys->SystemSave_flags_28 |= EXT_COSTUME;
      v8 = pSys;
    }
    v8->flags_EXTRA_4[0] |= EXT_HARD_MODE;
  }
  pSys->flags_EXTRA_4[0] |= EXT_GET_OMAKE_ADA_GAME;
  v9 = pSys;
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_OMAKE_ETC_GAME) == 0 )
  {
    pSys->flags_EXTRA_4[0] |= EXT_GET_OMAKE_ETC_GAME;
    pSys->field_10 = 0;
    pSys->field_14 = 0;
    pSys->field_18 = 0;
    pSys->field_1C = 0;
    pSys->field_20 = 0;
    pSys->field_24 = 0;
    MercSysGetSaveWork(&pSaveWk);
    pSaveWk.Room[0].Score = 0;
    pSaveWk.Room[0].PlType = MercSysPlTypeLeon;
    pSaveWk.Room[1].Score = 0;
    pSaveWk.Room[1].PlType = MercSysPlTypeLeon;
    pSaveWk.Room[2].Score = 0;
    pSaveWk.Room[2].PlType = MercSysPlTypeLeon;
    pSaveWk.Room[3].Score = 0;
    pSaveWk.Room[3].PlType = MercSysPlTypeLeon;
    MercSysSetSaveWork(&pSaveWk);
    v9 = pSys;
  }
  v9->flags_EXTRA_4[0] |= EXT_GET_PS2_ADA_GAME;
  if ( dword_87C234 != 1 )
  {
    MessageControl::MesSet(&cMesCtrl, 0xC8u, 0xFFFFFFFF, 0xFFFFFFFF, 0x1810051u, 0, 0, 5);
    *(float *)&s_col = -8589934600.0;
    e_col = 0;
    FadeSet(FADE_NO_SYSTEM, 0, 0xD0000000, 0, 0, 0);
    dword_87C234 = 2 - ((char)(SceMesGetSelection() - 1) != 0);
    FadeSet(FADE_NO_SYSTEM, 0xD0000000, 0, 0, 0, 0);
    for ( j = 0; j < 0x10; ++j )
      MessageControl::Delete(&cMesCtrl, j);
  }
  if ( dword_87C234 == 1 )
  {
    CardSave(0, 0x12u);
    SceSleep(1u);
  }
  pG->Flags_SYSTEM_0_54 |= SYS_SOFT_RESET;
  cDataSwap::cDataSwap_dtor_nullsub(&v11);
}
// 81FA18: using guessed type int dword_81FA18;
// 87C234: using guessed type int dword_87C234;
// 87C238: using guessed type int dword_87C238;
// 87C23C: using guessed type int dword_87C23C;

//======================================================================
// R333EventS10
// FO: 0x003FD570 | RVA: 0x003FE170 | VA: 0x007FE170 | address: VERIFIED
// 1.1.0 FO: 0x003FE790 | RVA: 0x003FF390 | VA: 0x007FF390 | code: same
// address taken by: R333Init
//======================================================================
void R333EventS10()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *Ptr; // eax
  int ActivePad_mb; // eax

  if ( pG->playerHpCur_4FB4 > 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    SceAtSetEnable(2u, 0);
    SndRoomStrStop(0);
    SndRoomBgmStop(0, 0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    Ptr = cEmWrap::getPtr(&g_R333_work->emWrap_4);
    ((void (__thiscall *)(cEm *))Ptr->__vftable[1].beginEvent)(Ptr);
    SceEventStart(0);
    ActivePad_mb = QlocGetActivePad_mb();
    getSubChapterSection(ActivePad_mb, 9, 0xFFFFFFFF);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r333s10.evd", 0, 0);
    SndAllStop();
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
    SceSleep(0x5Au);
    SetGameTime();
    SceExec(0x14u, r333_gameResult, 0, 0, SCE_PRIO_2, 0);
    SceEventEnd(0);
  }
}

//======================================================================
// R333Init
// FO: 0x003FD6E0 | RVA: 0x003FE2E0 | VA: 0x007FE2E0 | address: VERIFIED
// 1.1.0 FO: 0x003FE900 | RVA: 0x003FF500 | VA: 0x007FF500 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R333Init()
{
  cEm *Ptr; // eax
  Vec v1; // [esp+4h] [ebp-1Ch] BYREF
  Vec v2; // [esp+10h] [ebp-10h] BYREF

  g_R333_work = (R333_WORK_mb *)mem_calloc(0x70u, 0, 0, 1, 0xDu);
  r333_read_id_data();
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r333s00_func", Evt_R333S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r333s10_func", Evt_R333S10_Func);
  SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, r333_useMes, 0, 1u);
  SceExec(0x14u, r333_use_exec, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r333_yure_task_nullsub, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r333_kazekiri_task, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, R333EventS00, 0, 1u);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r333s00.evd", 0, 0, EvtReadNoBlock, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R333EventS10, 0, 1u);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r333s10.evd", 0, 0, EvtReadNoBlock, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  }
  else
  {
    g_R333_work->SndId_6C = SndStrReq(1, 0x3A, 0x80000001, 0, 0, 0.0);
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r333_exec_no_ret, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    SceAtDataSet_exec(0x11u, SCE_LEVEL_ANY, 0, r333_exec_continue, 0, 1u);
  ZFAR = 100000000.0;
  cEmWrap::setEm(&g_R333_work->emWrap_4, 0xFEu, 0xFFFFFFFF, 1, 1, 1);
  v2.x = -674136.0;
  v2.y = -26675.0;
  v2.z = -551098.0;
  cEmWrap::setPos(&g_R333_work->emWrap_4, &v2);
  v1.x = 0.0;
  v1.y = 2.2;
  v1.z = 0.0;
  cEmWrap::setAng(&g_R333_work->emWrap_4, &v1);
  Ptr = cEmWrap::getPtr(&g_R333_work->emWrap_4);
  Ptr->__vftable[1].endEvent(Ptr, (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F]);
  r333_setTexRender();
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  pG->Flags_STOP_0_170 |= SPF_WATER;
  pG->Flags_DISP_0_58 |= DPF_WATER;
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r333_fall_eff, 0, 1u);
  SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, r333_fall_eff2, 0, 1u);
  SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r333_fall_a, 0, 1u);
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r333_fall_b, 0, 1u);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r333_fall_c, 0, 1u);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r333_fall_d, 0, 1u);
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
  st3_startCountDown();
  if ( (pG->Flags_SYSTEM_0_54 & SYS_CONTINUE) != 0 && st3_getCountDownTimer() < 0xA8C )
    st3_setCountDownTimer(0xA8C);
  g_R333_work->SndHandleId_64 = SndCall(6u, 6u, 0, 0, 0, 0);
}

//======================================================================
// dynInit_flt_87C204_plusPi_6FFBC0
// FO: 0x006FEFC0 | RVA: 0x006FFBC0 | VA: 0x00AFFBC0 | address: VERIFIED
// 1.1.0 FO: 0x00700310 | RVA: 0x00700F10 | VA: 0x00B00F10 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C204_plusPi_6FFBC0()
{
  flt_87C204 = flt_81F9D8 + 3.141592741012573;
}
// 81F9D8: using guessed type float flt_81F9D8;
// 87C204: using guessed type float flt_87C204;

