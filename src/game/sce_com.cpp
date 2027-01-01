// game/sce_com.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 92 | FO 0x002BDA70 .. 0x006FD660

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_814700 = 1.5707964; // weak | EXE VA 0x00C10F20 (1.1.0: 0x00C14700) VERIFIED
float flt_814704 = 0.017453292; // weak | EXE VA 0x00C10F24 (1.1.0: 0x00C14704) VERIFIED
int MARGIN_2214 = 131072; // weak | EXE VA 0x00C10F48 (1.1.0: 0x00C14728) VERIFIED
int MARGIN_2176 = 131072; // weak | EXE VA 0x00C10F4C (1.1.0: 0x00C1472C) VERIFIED
CAMERA SceCam; // EXE VA 0x00C64120 (1.1.0: 0x00C679B0) LIKELY
cItemEvent *ItemEventTbl[16]; // EXE VA 0x00C64218 (1.1.0: 0x00C67AA8) LIKELY
float flt_867AEC; // weak | EXE VA 0x00C6425C (1.1.0: 0x00C67AEC) VERIFIED
char chap_data_name_2213[3]; // idb | EXE VA 0x00C642A0 (1.1.0: 0x00C67B30) LIKELY
char byte_867B34; // weak | EXE VA 0x00C642A4 (1.1.0: 0x00C67B35) VERIFIED
char byte_867B35; // weak | EXE VA 0x00C642A4 (1.1.0: 0x00C67B35) WEAK
char byte_867B3B; // weak | EXE VA 0x00C642AB (1.1.0: 0x00C67B3B) VERIFIED
char byte_867B3C; // weak | EXE VA 0x00C642AC (1.1.0: 0x00C67B3C) VERIFIED
int stop_bak_2211; // weak | EXE VA 0x00C642C8 (1.1.0: 0x00C67B58) VERIFIED
int disp_bak_2212; // weak | EXE VA 0x00C642CC (1.1.0: 0x00C67B5C) VERIFIED
char data_name_2175[3]; // idb
char byte_867B63; // idb | EXE VA 0x00C642D0 (1.1.0: 0x00C67B60) WEAK
char byte_867B64; // weak | EXE VA 0x00C642D4 (1.1.0: 0x00C67B65) VERIFIED
char byte_867B65; // weak | EXE VA 0x00C642D4 (1.1.0: 0x00C67B65) WEAK
char byte_867B6C; // weak | EXE VA 0x00C642DC (1.1.0: 0x00C67B6C) VERIFIED
char byte_867B6D; // weak | EXE VA 0x00C642DD (1.1.0: 0x00C67B6D) VERIFIED
int stop_bak_2173; // weak | EXE VA 0x00C642F8 (1.1.0: 0x00C67B88) VERIFIED
int disp_bak_2174; // weak | EXE VA 0x00C642FC (1.1.0: 0x00C67B8C) VERIFIED

//======================================================================
// SceUpCutStart
// FO: 0x002BDA70 | RVA: 0x002BE670 | VA: 0x006BE670 | address: VERIFIED
// 1.1.0 FO: 0x002BE0D0 | RVA: 0x002BECD0 | VA: 0x006BECD0 | code: same
// called by: SceAtCheckHideProc, SceAtSetMes, SceExecItemEvent, r204_first_cut, r204_nige_check, sceAtGetItem, sceAtGetItem_NoModel
//======================================================================
void __stdcall SceUpCutStart()
{
  SCE_TASK *v0; // eax

  if ( cSceSys::checkCTaskRange(&SceSys) && !SceSys.task_kind_back_6C )
  {
    SceSys.task_kind_back_6C = SceCTask()->pTask_8->kind_7;
    v0 = SceCTask();
    v0->pTask_8->kind_7 |= 2u;
  }
  if ( !SceSys.stop_bak_flg_68 )
  {
    SceSys.stop_bak_5C = pG->Flags_STOP_0_170;
    SceSys.stop_bak_flg_68 = 1;
  }
  KeyStop(0xF12000EFCF1000uLL);
  VibSetClear();
  pG->Flags_DISP_0_58 |= DPF_PL;
  pG->Flags_DISP_0_58 |= DPF_SUBCHAR;
  pPL->atari_2B4.m_flag_1A &= ~0x100u;
  pG->Flags_STATUS_1_5020[0] |= STA_SUSPEND;
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  pG->Flags_STOP_0_170 &= ~SPF_CAMERA;
  pG->Flags_STOP_0_170 &= ~SPF_EARTHQUAKE;
  pG->Flags_STOP_0_170 &= ~SPF_EM;
  pG->Flags_STOP_0_170 &= ~SPF_ESP;
  pG->Flags_STOP_0_170 &= ~SPF_OBJ;
  pG->Flags_STOP_0_170 &= ~SPF_SCE;
  pG->Flags_STOP_0_170 &= ~SPF_SE_CALC;
  pG->Flags_STOP_0_170 &= ~SPF_LIGHT;
  pG->Flags_STOP_0_170 &= ~SPF_ID_SYSTEM;
  Cockpit::lifeMeterDisp(&Cckpt, 0);
  IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 0);
  IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 0);
  IDSystem::dispSw(&IdSys, IDC_LASER_GAUGE, 0);
  SndBlkStop(2u);
}

//======================================================================
// SceUpCutEnd
// FO: 0x002BDC50 | RVA: 0x002BE850 | VA: 0x006BE850 | address: VERIFIED
// 1.1.0 FO: 0x002BE2B0 | RVA: 0x002BEEB0 | VA: 0x006BEEB0 | code: same
// called by: SceAtCheckHideProc, SceAtSetMes, SceExecItemEvent, r204_first_cut, r204_first_cut_exit, r204_nige_check, sceAtGetItem, sceAtGetItem_NoModel
//======================================================================
void __stdcall SceUpCutEnd()
{
  uint8_t task_kind_back_6C; // bl

  pG->Flags_STOP_0_170 &= ~SPF_KEY;
  pG->Flags_DISP_0_58 &= ~DPF_PL;
  pG->Flags_DISP_0_58 &= ~DPF_SUBCHAR;
  pPL->atari_2B4.m_flag_1A |= 0x100u;
  pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
  if ( SceSys.stop_bak_flg_68 == 1 )
  {
    pG->Flags_STOP_0_170 = SceSys.stop_bak_5C;
    SceSys.stop_bak_flg_68 = 0;
  }
  if ( cSceSys::checkCTaskRange(&SceSys) )
  {
    task_kind_back_6C = SceSys.task_kind_back_6C;
    if ( SceSys.task_kind_back_6C )
      SceCTask()->pTask_8->kind_7 = task_kind_back_6C;
  }
  SceSys.task_kind_back_6C = 0;
  Cockpit::lifeMeterDisp(&Cckpt, 1);
  IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 1);
  IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 1);
  IDSystem::dispSw(&IdSys, IDC_LASER_GAUGE, 1);
  SubScreenWait(0xA);
}

//======================================================================
// SceCheckEventStart
// FO: 0x002BDD60 | RVA: 0x002BE960 | VA: 0x006BE960 | address: VERIFIED
// 1.1.0 FO: 0x002BE3C0 | RVA: 0x002BEFC0 | VA: 0x006BEFC0 | code: same
// called by: EventMgr::EvtReadExec, EventMgr::EvtReadExecEx, EventMgr::EvtReadExecFadeCnt, EventMgr::EvtReadExec_BlackOut, R129EventS10_mb, R129EventS20_mb, R12aEventS20_mb, R229EventS00_mb (+27 more)
//======================================================================
bool __stdcall SceCheckEventStart()
{
  return cPlayer::checkEvent(pPL);
}

//======================================================================
// sce_msg_set
// FO: 0x002BDD80 | RVA: 0x002BE980 | VA: 0x006BE980 | address: VERIFIED
// 1.1.0 FO: 0x002BE3E0 | RVA: 0x002BEFE0 | VA: 0x006BEFE0 | code: same
// called by: ScePlanterUse
//======================================================================
void __usercall sce_msg_set(char *msg, uint32_t size@<eax>, int pos_y)
{
  char *v3; // esi
  unsigned __int8 v4; // bl
  char *v5; // eax
  char v6; // cl

  v3 = (char *)mem_alloc(size, 0, 0, 1, 0xDu);
  v4 = 1;
  do
  {
    v5 = msg;
    if ( !msg[v4] )
      break;
    do
    {
      v6 = *v5;
      v5[v3 - msg] = *v5;
      ++v5;
    }
    while ( v6 );
    v3[v4] = 0;
    eprintf2(0x10, 0x20, 0x30, pos_y, 0, 0, v3);
    SceSleep(1u);
    ++v4;
  }
  while ( !KeyTrgCheck_0(KEY_OK|KEY_CANCEL|0x200000000000LL) );
  Mem_free(v3);
}

//======================================================================
// SceSetRoomExitFunc
// FO: 0x002BDE20 | RVA: 0x002BEA20 | VA: 0x006BEA20 | address: VERIFIED
// 1.1.0 FO: 0x002BE480 | RVA: 0x002BF080 | VA: 0x006BF080 | code: same
// called by: R204Init, R405Init
//======================================================================
void __cdecl SceSetRoomExitFunc(void *pFunc, void *param)
{
  SceSys.pExitFunc_4 = (void (__stdcall *)(void *))pFunc;
  SceSys.pExitParam_8 = param;
}

//======================================================================
// SetFree
// FO: 0x002BDE40 | RVA: 0x002BEA40 | VA: 0x006BEA40 | address: VERIFIED
// 1.1.0 FO: 0x002BE4A0 | RVA: 0x002BF0A0 | VA: 0x006BF0A0 | code: same
// called by: st3_checkCountDown, st3_setCountDownTimer, st4_updateAdaCountdown_3E6750, subMissionSt1
//======================================================================
void __cdecl SetFree(SAVE_FREE_WORK no, uint32_t val)
{
  if ( no < 0x40 )
    pG->save_free_work_5310[no] = val;
}

//======================================================================
// GetFree
// FO: 0x002BDE70 | RVA: 0x002BEA70 | VA: 0x006BEA70 | address: VERIFIED
// 1.1.0 FO: 0x002BE4D0 | RVA: 0x002BF0D0 | VA: 0x006BF0D0 | code: same
// called by: st3_startCountDown, st4_startAdaCountdown_3E6650, subMissionSt1
//======================================================================
uint32_t __cdecl GetFree(SAVE_FREE_WORK no)
{
  if ( no >= 0x40 )
    return 0;
  else
    return pG->save_free_work_5310[no];
}

//======================================================================
// GetFreePtr
// FO: 0x002BDEA0 | RVA: 0x002BEAA0 | VA: 0x006BEAA0 | address: VERIFIED
// 1.1.0 FO: 0x002BE500 | RVA: 0x002BF100 | VA: 0x006BF100 | code: same
// called by: nobody found
//======================================================================
uint32_t *__cdecl GetFreePtr(SAVE_FREE_WORK no)
{
  if ( no >= 0x40 )
    return 0;
  else
    return &pG->save_free_work_5310[no];
}

//======================================================================
// SceMesGetSelection
// FO: 0x002BDED0 | RVA: 0x002BEAD0 | VA: 0x006BEAD0 | address: VERIFIED
// 1.1.0 FO: 0x002BE530 | RVA: 0x002BF130 | VA: 0x006BF130 | code: same
// called by: EyeOfAdaResult, R213EventSwitchMain, R214_elevatorPrompt_46B4F0, R22C_WORK::selectGame, R22C_WORK::weaponSelect, R239_elevatorPrompt_5BC510, R308SwitchMain, R30bCrane (+54 more)
//======================================================================
int8_t __cdecl SceMesGetSelection()
{
  int8_t result; // al

  for ( result = cMesCtrl.m_Msg_8[0].m_sel_F9; !cMesCtrl.m_Msg_8[0].m_sel_F9; result = cMesCtrl.m_Msg_8[0].m_sel_F9 )
    SceSleep(1u);
  return result;
}

//======================================================================
// SceMesWait
// FO: 0x002BDF00 | RVA: 0x002BEB00 | VA: 0x006BEB00 | address: VERIFIED
// 1.1.0 FO: 0x002BE560 | RVA: 0x002BF160 | VA: 0x006BF160 | code: same
// called by: R502_ControlRotateMechanism, R502_startEvent_3A3210, R508_GondolaActivationSequence, SceAtSetMes, r108_execPuzzle, r20e_checkFinalPieceUse, r221_checkShutter, r221_checkSwitchboard (+3 more)
//======================================================================
void __stdcall SceMesWait()
{
  while ( (cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0 )
    SceSleep(1u);
}

//======================================================================
// SceSndCallThunder
// FO: 0x002BDF30 | RVA: 0x002BEB30 | VA: 0x006BEB30 | address: VERIFIED
// 1.1.0 FO: 0x002BE590 | RVA: 0x002BF190 | VA: 0x006BF190 | code: same
// called by: r10c_ThunderMove, r111_ThunderMove, r112_ThunderMove, r113_ThunderMove, r117_ThunderMove, r118_ThunderMove, r119_ThunderMove, r11b_ThunderMove (+9 more)
//======================================================================
void __cdecl SceSndCallThunder()
{
  SndCall(6u, 0x1Du, 0, 0, 0, 0);
}

//======================================================================
// SceCheckEmAlive
// FO: 0x002BDF50 | RVA: 0x002BEB50 | VA: 0x006BEB50 | address: VERIFIED
// 1.1.0 FO: 0x002BE5B0 | RVA: 0x002BF1B0 | VA: 0x006BF1B0 | code: same
// called by: EmFarDeleteNoWrap, getMostFarEm
//======================================================================
bool __cdecl SceCheckEmAlive(cEm *pEm)
{
  return pEm && (pEm->be_flag_4 & 0x201) == 1 && cEm::checkStatus(pEm, EM_STATUS_ACTIVE);
}

//======================================================================
// clear4Fields_2BEB90
// FO: 0x002BDF90 | RVA: 0x002BEB90 | VA: 0x006BEB90 | address: VERIFIED
// 1.1.0 FO: 0x002BE5F0 | RVA: 0x002BF1F0 | VA: 0x006BF1F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall clear4Fields_2BEB90(int this)
{
  int result; // eax

  result = this;
  *(_DWORD *)(this + 6) = 0xFFFFFFFF;
  *(_DWORD *)(this + 0xA) = 0xFFFFFFFF;
  *(_DWORD *)(this + 0xE) = 0xFFFFFFFF;
  *(_DWORD *)(this + 0x12) = 0xFFFFFFFF;
  return result;
}

//======================================================================
// sub_2BEBC0
// FO: 0x002BDFC0 | RVA: 0x002BEBC0 | VA: 0x006BEBC0 | address: VERIFIED
// 1.1.0 FO: 0x002BE620 | RVA: 0x002BF220 | VA: 0x006BF220 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2BEBC0(__int16 *this, __int16 a2)
{
  int result; // eax
  __int16 *i; // edx

  result = 0;
  for ( i = this + 3; *i >= 0; ++i )
  {
    if ( (unsigned int)++result >= 8 )
      return result;
  }
  *(this + result + 3) = a2;
  return result;
}

//======================================================================
// SceInitItemEvent
// FO: 0x002BE000 | RVA: 0x002BEC00 | VA: 0x006BEC00 | address: VERIFIED
// 1.1.0 FO: 0x002BE660 | RVA: 0x002BF260 | VA: 0x006BF260 | code: same
// called by: ScenarioRoomInit
//======================================================================
void __cdecl SceInitItemEvent()
{
  ItemEventTbl[0] = 0;
  ItemEventTbl[1] = 0;
  ItemEventTbl[2] = 0;
  ItemEventTbl[3] = 0;
  ItemEventTbl[4] = 0;
  ItemEventTbl[5] = 0;
  ItemEventTbl[6] = 0;
  ItemEventTbl[7] = 0;
  ItemEventTbl[8] = 0;
  ItemEventTbl[9] = 0;
  ItemEventTbl[0xA] = 0;
  ItemEventTbl[0xB] = 0;
  ItemEventTbl[0xC] = 0;
  ItemEventTbl[0xD] = 0;
  ItemEventTbl[0xE] = 0;
  ItemEventTbl[0xF] = 0;
}

//======================================================================
// RoomFlagCheck_mb
// FO: 0x002BE070 | RVA: 0x002BEC70 | VA: 0x006BEC70 | address: VERIFIED
// 1.1.0 FO: 0x002BE6D0 | RVA: 0x002BF2D0 | VA: 0x006BF2D0 | code: same
// called by: EmReset::set, R332ExecCrane, R354ExecCrane
//======================================================================
uint32_t __cdecl RoomFlagCheck_mb(unsigned int flag_index, uint16_t room_no)
{
  if ( (int)flag_index >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
    MEMORY[0x11111111] = 0;
  }
  return cRoomData::getRoomSavePtr(&RoomData, room_no)->save_flg_4[flag_index >> 5]
       & (0x80000000 >> (flag_index & 0x1F));
}

//======================================================================
// SceExecItemEvent
// FO: 0x002BE0E0 | RVA: 0x002BECE0 | VA: 0x006BECE0 | address: VERIFIED
// 1.1.0 FO: 0x002BE740 | RVA: 0x002BF340 | VA: 0x006BF340 | code: same
// address taken by: SceSetItemEvent
//======================================================================
void __cdecl SceExecItemEvent(cItemEvent *data)
{
  int16_t *m_item_at_6; // esi
  int v2; // edi
  cModel *v3; // eax
  unsigned int m_open_flag_0; // esi
  uint16_t curRoomId_4FAC; // di
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  unsigned int i; // eax
  cItemEvent *v8; // ecx

  SceAtSetEnable(data->m_sce_at_2, 0);
  m_item_at_6 = data->m_item_at_6;
  v2 = 8;
  do
  {
    if ( *m_item_at_6 >= 0 )
    {
      SceAtSetEnable(*m_item_at_6, 1);
      v3 = SceAtItemModelPtr(*m_item_at_6);
      if ( v3 )
        v3->setNoSuspend(v3, 1);
    }
    ++m_item_at_6;
    --v2;
  }
  while ( v2 );
  m_open_flag_0 = data->m_open_flag_0;
  curRoomId_4FAC = pG->curRoomId_4FAC;
  if ( m_open_flag_0 >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
    MEMORY[0x11111111] = 0;
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC);
  RoomSavePtr->save_flg_4[m_open_flag_0 >> 5] |= 0x80000000 >> (m_open_flag_0 & 0x1F);
  SceUpCutStart();
  if ( data->m_cam_no_4 < 0 )
  {
    data->m_func(data->m_param);
  }
  else
  {
    CameraControl::CutCall(&CamCtrl, data->m_cam_no_4);
    data->m_func(data->m_param);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSleep(0xFu);
    CameraControl::Comeback(&CamCtrl, 0);
  }
  SceUpCutEnd();
  for ( i = 0; i < 0x10; ++i )
  {
    v8 = ItemEventTbl[i];
    if ( v8 && v8->m_sce_at_2 == data->m_sce_at_2 )
      ItemEventTbl[i] = 0;
  }
  operator delete(data);
  SceExit();
}

//======================================================================
// SceSetItemEvent
// FO: 0x002BE290 | RVA: 0x002BEE90 | VA: 0x006BEE90 | address: VERIFIED
// 1.1.0 FO: 0x002BE8F0 | RVA: 0x002BF4F0 | VA: 0x006BF4F0 | code: same
// called by: R103Init, R104Init, R105Init, R106Init, R107Init, R10fInit, R113Init, R128Init (+66 more)
//======================================================================
void __cdecl SceSetItemEvent(
        int sce_at,
        int item_at,
        uint32_t open_flag,
        int cam_no,
        void *func,
        void *after_func,
        void *param,
        bool model_disp)
{
  uint16_t curRoomId_4FAC; // si
  cModel *v9; // esi
  int v10; // eax
  cItemEvent *v11; // ecx
  unsigned int v12; // esi
  cItemEvent *v13; // edx
  int v14; // eax
  __int16 *i; // ecx
  cItemEvent *v16; // eax

  curRoomId_4FAC = pG->curRoomId_4FAC;
  if ( (int)open_flag >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
    MEMORY[0x11111111] = 0;
  }
  if ( ((0x80000000 >> (open_flag & 0x1F))
      & cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC)->save_flg_4[open_flag >> 5]) != 0 )
  {
    SceAtSetEnable(sce_at, 0);
    if ( item_at >= 0 && !SceAtItemFlgCk_0(item_at) )
      SceAtSetEnable(item_at, 1);
    SceExec(0x14u, after_func, param, 0, SCE_PRIO_2, 0);
  }
  else
  {
    if ( item_at >= 0 )
    {
      if ( model_disp )
      {
        SceAtSetEnable(item_at, 1);
        v9 = SceAtItemModelPtr(item_at);
        SceAtSetEnable(item_at, 0);
        if ( v9 )
          v9->be_flag_4 |= 2u;
      }
      else
      {
        SceAtSetEnable(item_at, 0);
      }
    }
    v10 = 0;
    while ( 1 )
    {
      v11 = ItemEventTbl[v10];
      if ( v11 )
      {
        if ( v11->m_sce_at_2 == sce_at )
          break;
      }
      if ( (unsigned int)++v10 >= 0x10 )
      {
        v12 = 0;
        while ( ItemEventTbl[v12] )
        {
          if ( !ItemEventTbl[v12 + 1] )
          {
            ++v12;
            break;
          }
          if ( !ItemEventTbl[v12 + 2] )
          {
            v12 += 2;
            break;
          }
          if ( !ItemEventTbl[v12 + 3] )
          {
            v12 += 3;
            break;
          }
          v12 += 4;
          if ( v12 >= 0x10 )
            break;
        }
        if ( v12 == 0x10 )
        {
          cLog::err_nullsubver(0, 0, "SceSetItemEvent(): TBL num over");
        }
        else
        {
          if ( SceAtPtr(sce_at) )
          {
            SceAtPtr(sce_at)->trg_type_38 = 8;
            SceAtPtr(sce_at)->act_type_4A = ACT_OPEN;
            SceAtPtr(sce_at)->priority_44 = SCE_PRIO_5;
          }
          v16 = (cItemEvent *)operator new(0x20u);
          if ( v16 )
          {
            *(_DWORD *)v16->m_item_at_6 = 0xFFFFFFFF;
            *(_DWORD *)&v16->m_item_at_6[2] = 0xFFFFFFFF;
            *(_DWORD *)&v16->m_item_at_6[4] = 0xFFFFFFFF;
            *(_DWORD *)&v16->m_item_at_6[6] = 0xFFFFFFFF;
          }
          else
          {
            v16 = 0;
          }
          ItemEventTbl[v12] = v16;
          v16->m_cam_no_4 = cam_no;
          v16->m_func = (void (__cdecl *)(_DWORD))func;
          v16->m_sce_at_2 = sce_at;
          v16->m_item_at_6[0] = item_at;
          v16->m_param = param;
          v16->m_open_flag_0 = open_flag;
          SceAtDataSet_exec(sce_at, SCE_LEVEL_ANY, 0, SceExecItemEvent, v16, 1u);
        }
        return;
      }
    }
    v13 = ItemEventTbl[v10];
    v14 = 0;
    for ( i = v13->m_item_at_6; *i >= 0; ++i )
    {
      if ( (unsigned int)++v14 >= 8 )
        return;
    }
    v13->m_item_at_6[v14] = item_at;
  }
}

//======================================================================
// getChapterSection
// FO: 0x002BE540 | RVA: 0x002BF140 | VA: 0x006BF140 | address: VERIFIED
// 1.1.0 FO: 0x002BEBA0 | RVA: 0x002BF7A0 | VA: 0x006BF7A0 | code: same
// called by: CardID::updateSaveInfo, ChapterEnd::move, SceChapterEnd, dispSaveInfo, getChapterSection_0, isAdaData
//======================================================================
void __cdecl getChapterSection(CHAPTER_NO no, int *chap, int *sect)
{
  switch ( no )
  {
    case CHAPTER_1_2:
      *chap = 1;
      *sect = 2;
      break;
    case CHAPTER_1_3:
      *chap = 1;
      *sect = 3;
      break;
    case CHAPTER_2_1:
      *chap = 2;
      *sect = 1;
      break;
    case CHAPTER_2_2:
      *chap = 2;
      *sect = 2;
      break;
    case CHAPTER_2_3:
      *chap = 2;
      *sect = 3;
      break;
    case CHAPTER_3_1:
      *chap = 3;
      *sect = 1;
      break;
    case CHAPTER_3_2:
      *chap = 3;
      *sect = 2;
      break;
    case CHAPTER_3_3:
      *chap = 3;
      *sect = 3;
      break;
    case CHAPTER_3_4:
      *chap = 3;
      *sect = 4;
      break;
    case CHAPTER_4_1:
      *chap = 4;
      *sect = 1;
      break;
    case CHAPTER_4_2:
      *chap = 4;
      *sect = 2;
      break;
    case CHAPTER_4_3:
      *chap = 4;
      *sect = 3;
      break;
    case CHAPTER_4_4:
      *chap = 4;
      *sect = 4;
      break;
    case CHAPTER_5_1:
      *chap = 5;
      *sect = 1;
      break;
    case CHAPTER_5_2:
      *chap = 5;
      *sect = 2;
      break;
    case CHAPTER_5_3:
      *chap = 5;
      *sect = 3;
      break;
    case CHAPTER_5_4:
      *chap = 5;
      *sect = 4;
      break;
    case CHAPTER_FINAL:
      *chap = 6;
      *sect = 1;
      break;
    case ADA_MISSION_1:
      *chap = 7;
      *sect = 1;
      break;
    case ADA_MISSION_2:
      *chap = 7;
      *sect = 2;
      break;
    case ADA_MISSION_3:
      *chap = 7;
      *sect = 3;
      break;
    case ADA_MISSION_4:
      *chap = 7;
      *sect = 4;
      break;
    case ADA_MISSION_5:
      *chap = 7;
      *sect = 5;
      break;
    default:
      *chap = 1;
      *sect = 1;
      break;
  }
}

//======================================================================
// getChapterSection_0
// FO: 0x002BE840 | RVA: 0x002BF440 | VA: 0x006BF440 | address: VERIFIED
// 1.1.0 FO: 0x002BEEA0 | RVA: 0x002BFAA0 | VA: 0x006BFAA0 | code: same
// GameCube name: getChapterSection
// called by: getSubChapterSection
//======================================================================
void __cdecl getChapterSection_0(CHAPTER_NO no, _DWORD *chap, _DWORD *sect)
{
  getChapterSection(no, chap, sect);
}

//======================================================================
// SceCamMove
// FO: 0x002BE850 | RVA: 0x002BF450 | VA: 0x006BF450 | address: VERIFIED
// 1.1.0 FO: 0x002BEEB0 | RVA: 0x002BFAB0 | VA: 0x006BFAB0 | code: same
// called by: R21aFallRoofDie, R226EventPassageSwitchMain, playerDieBridge
//======================================================================
void __cdecl SceCamMove(Vec *pCamPos, Vec *pTarget, float fovy)
{
  float z; // eax
  float pCamPosa; // [esp+Ch] [ebp+8h]

  SceCam.CamPoint_A4.Campos_0 = *pCamPos;
  SceCam.CamPoint_A4.Target_C.x = pTarget->x;
  SceCam.CamPoint_A4.Target_C.y = pTarget->y;
  z = pTarget->z;
  SceCam.CamPoint_A4.Fovy_1C = fovy;
  SceCam.CamPoint_A4.Target_C.z = z;
  SceCam.Up_C4.x = 0.0;
  SceCam.Up_C4.y = 1.0;
  SceCam.Up_C4.z = 0.0;
  pCamPosa = (SceCam.CamPoint_A4.Campos_0.y - SceCam.CamPoint_A4.Target_C.y)
           * (SceCam.CamPoint_A4.Campos_0.y - SceCam.CamPoint_A4.Target_C.y)
           + (SceCam.CamPoint_A4.Campos_0.x - SceCam.CamPoint_A4.Target_C.x)
           * (SceCam.CamPoint_A4.Campos_0.x - SceCam.CamPoint_A4.Target_C.x)
           + (SceCam.CamPoint_A4.Campos_0.z - z) * (SceCam.CamPoint_A4.Campos_0.z - z);
  SceCam.cam_field_F4 = SQRTF(pCamPosa);
  CameraSetOrientationUp(&SceCam);
  CamCtrl.m_pExtraCamera_250 = &SceCam;
}

//======================================================================
// OpenBoxMain
// FO: 0x002BE940 | RVA: 0x002BF540 | VA: 0x006BF540 | address: VERIFIED
// 1.1.0 FO: 0x002BEFA0 | RVA: 0x002BFBA0 | VA: 0x006BFBA0 | code: same
// called by: OpenBoxTreasure, OpenBoxTreasure_r312, OpenedBoxTreasure, OpenedBoxTreasure_r312, R20bOpenBoxTreasure, R20bOpenedBoxTreasure, R20cOpenBoxTreasure, R20cOpenedBoxTreasure (+129 more)
//======================================================================
void __cdecl OpenBoxMain(OpenBoxType type, bool openedFlag, __int16 seId, int smdId0, int smdId1, int itemAtNo0)
{
  cObjScr *ObjPtr; // esi
  cObjScr *v7; // ebx
  cModel *v8; // edi
  GLOBAL_WK *v9; // ecx
  double m; // st7
  double i; // st7
  double j; // st7
  double k; // st7
  double v14; // st7
  double v15; // st6
  double v16; // st5
  double v17; // st4
  double v18; // st3
  double v19; // st2
  cParts *childParts_F4; // eax
  double deltaTime_70; // st7
  double v22; // st7
  float v23; // [esp+0h] [ebp-34h]
  float v24; // [esp+4h] [ebp-30h]
  float v25; // [esp+8h] [ebp-2Ch]
  float v26; // [esp+Ch] [ebp-28h]
  float v27; // [esp+10h] [ebp-24h]
  float v28; // [esp+14h] [ebp-20h]
  float v29; // [esp+18h] [ebp-1Ch]
  float v30; // [esp+1Ch] [ebp-18h]
  float v31; // [esp+20h] [ebp-14h]
  float v32; // [esp+24h] [ebp-10h]
  float v33; // [esp+28h] [ebp-Ch]
  float v34; // [esp+2Ch] [ebp-8h]
  float v35; // [esp+30h] [ebp-4h]
  float v36; // [esp+40h] [ebp+Ch]
  float v37; // [esp+40h] [ebp+Ch]
  float v38; // [esp+40h] [ebp+Ch]
  float v39; // [esp+40h] [ebp+Ch]
  float v40; // [esp+40h] [ebp+Ch]

  v35 = 0.0;
  ObjPtr = 0;
  v7 = 0;
  v8 = 0;
  v34 = -110.0 * flt_814704;
  v33 = 110.0 * flt_814704;
  v32 = -160.0 * flt_814704;
  v31 = 160.0 * flt_814704;
  v30 = 90.0 * flt_814704;
  v29 = flt_814704 * -90.0;
  v23 = v34 / 30.0;
  v28 = v33 / 30.0;
  v24 = v32 / 30.0;
  v27 = v31 / 30.0;
  v26 = v30 / 30.0;
  v25 = v29 / 30.0;
  if ( smdId0 != 0xFFFFFFFF )
    ObjPtr = SmdGetObjPtr(smdId0);
  if ( smdId1 != 0xFFFFFFFF )
    v7 = SmdGetObjPtr(smdId1);
  if ( itemAtNo0 != 0xFFFFFFFF )
    v8 = SceAtItemModelPtr(itemAtNo0);
  if ( ObjPtr )
    ObjPtr->be_flag_4 |= 0x20u;
  if ( v7 )
    v7->be_flag_4 |= 0x20u;
  if ( openedFlag )
  {
    switch ( type )
    {
      case OpenBoxLR:
        if ( ObjPtr )
          ObjPtr->ang_A0.y = pG->deltaTime_70 * v34 + ObjPtr->ang_A0.y;
        if ( v7 )
          v7->ang_A0.y = pG->deltaTime_70 * v33 + v7->ang_A0.y;
        break;
      case OpenBoxL:
      case OpenBoxHandleL:
        if ( ObjPtr )
          ObjPtr->ang_A0.y = pG->deltaTime_70 * v34 + ObjPtr->ang_A0.y;
        break;
      case OpenBoxR:
      case OpenBoxHandleR:
        if ( ObjPtr )
          ObjPtr->ang_A0.y = pG->deltaTime_70 * v33 + ObjPtr->ang_A0.y;
        break;
      case OpenBoxUpXP:
        if ( ObjPtr )
        {
          deltaTime_70 = pG->deltaTime_70;
          goto LABEL_120;
        }
        break;
      case OpenBoxUpXM:
        if ( ObjPtr )
          ObjPtr->ang_A0.x = ObjPtr->ang_A0.x - pG->deltaTime_70 * 1.700000047683716;
        break;
      case OpenBoxUpZP:
        if ( ObjPtr )
        {
          v22 = pG->deltaTime_70;
          goto LABEL_125;
        }
        break;
      case OpenBoxUpZM:
        if ( ObjPtr )
          ObjPtr->ang_A0.z = ObjPtr->ang_A0.z - pG->deltaTime_70 * 1.700000047683716;
        break;
      case OpenBoxPartsUpXP:
        if ( ObjPtr )
        {
          ObjPtr = (cObjScr *)ObjPtr->childParts_F4;
          deltaTime_70 = pG->deltaTime_70;
LABEL_120:
          ObjPtr->ang_A0.x = deltaTime_70 * 1.700000047683716 + ObjPtr->ang_A0.x;
        }
        break;
      case OpenBoxPartsUpXM:
        if ( ObjPtr )
          ObjPtr->childParts_F4->ang_A0.x = ObjPtr->childParts_F4->ang_A0.x - pG->deltaTime_70 * 1.700000047683716;
        break;
      case OpenBoxPartsUpZP:
        if ( ObjPtr )
        {
          ObjPtr = (cObjScr *)ObjPtr->childParts_F4;
          v22 = pG->deltaTime_70;
LABEL_125:
          ObjPtr->ang_A0.z = v22 * 1.700000047683716 + ObjPtr->ang_A0.z;
        }
        break;
      case OpenBoxPartsUpZM:
        if ( ObjPtr )
          ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z - pG->deltaTime_70 * 1.700000047683716;
        break;
      case OpenBoxDwXP:
        if ( ObjPtr )
          ObjPtr->ang_A0.x = pG->deltaTime_70 * v30 + ObjPtr->ang_A0.x;
        break;
      case OpenBoxDwXM:
        if ( ObjPtr )
          ObjPtr->ang_A0.x = pG->deltaTime_70 * v29 + ObjPtr->ang_A0.x;
        break;
      case OpenBoxDwZP:
        if ( ObjPtr )
          ObjPtr->ang_A0.z = pG->deltaTime_70 * v30 + ObjPtr->ang_A0.z;
        break;
      case OpenBoxDwZM:
        if ( ObjPtr )
          ObjPtr->ang_A0.z = pG->deltaTime_70 * v29 + ObjPtr->ang_A0.z;
        break;
      case OpenBoxPosXP500:
        if ( ObjPtr )
          ObjPtr->pos_94.x = pG->deltaTime_70 * 500.0 + ObjPtr->pos_94.x;
        if ( v8 )
          v8->pos_94.x = 500.0 * pG->deltaTime_70 + v8->pos_94.x;
        break;
      case OpenBoxPosXM500:
        if ( ObjPtr )
          ObjPtr->pos_94.x = ObjPtr->pos_94.x - pG->deltaTime_70 * 500.0;
        if ( v8 )
          v8->pos_94.x = v8->pos_94.x - 500.0 * pG->deltaTime_70;
        break;
      case OpenBoxPosZP500:
        if ( ObjPtr )
          ObjPtr->pos_94.z = pG->deltaTime_70 * 500.0 + ObjPtr->pos_94.z;
        if ( v8 )
          v8->pos_94.z = 500.0 * pG->deltaTime_70 + v8->pos_94.z;
        break;
      case OpenBoxPosZM500:
        if ( ObjPtr )
          ObjPtr->pos_94.z = ObjPtr->pos_94.z - pG->deltaTime_70 * 500.0;
        if ( v8 )
          v8->pos_94.z = v8->pos_94.z - 500.0 * pG->deltaTime_70;
        break;
      case OpenBoxLR2:
        if ( ObjPtr )
          ObjPtr->ang_A0.y = pG->deltaTime_70 * v32 + ObjPtr->ang_A0.y;
        if ( v7 )
          v7->ang_A0.y = pG->deltaTime_70 * v31 + v7->ang_A0.y;
        break;
      case OpenBoxL2:
        if ( ObjPtr )
          ObjPtr->ang_A0.y = pG->deltaTime_70 * v32 + ObjPtr->ang_A0.y;
        break;
      case OpenBoxR2:
        if ( ObjPtr )
          ObjPtr->ang_A0.y = pG->deltaTime_70 * v31 + ObjPtr->ang_A0.y;
        break;
      default:
        return;
    }
  }
  else
  {
    v9 = pG;
    if ( type == OpenBoxFall )
    {
      for ( i = 0.0; ; i = pG->deltaTime_70 + v37 )
      {
        v37 = i;
        if ( v37 >= 2.0 )
          break;
        SceSleep(1u);
        v9 = pG;
      }
      for ( j = 0.0; ; j = pG->deltaTime_70 + v38 )
      {
        v38 = j;
        if ( v38 >= 2.0 )
          break;
        if ( ObjPtr )
          ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z
                                          - v9->deltaTime_70 * (flt_814704 + flt_814704);
        SceSleep(1u);
        v9 = pG;
      }
      for ( k = 0.0; ; k = pG->deltaTime_70 + v39 )
      {
        v39 = k;
        if ( v39 >= 3.0 )
          break;
        SceSleep(1u);
        v9 = pG;
      }
    }
    else if ( type == OpenBoxFallNoRot )
    {
      for ( m = 0.0; ; m = pG->deltaTime_70 + v36 )
      {
        v36 = m;
        if ( v36 >= 5.0 )
          break;
        SceSleep(1u);
        v9 = pG;
      }
    }
    if ( seId != (__int16)0xFFFF )
    {
      SndCall(6u, seId, 0, 0, 0, 0);
      v9 = pG;
    }
    v40 = 0.0;
    v14 = v23;
    v15 = v24;
    v16 = 0.05666666850447655;
    v17 = 16.66666603088379;
    v18 = 10.0;
    v19 = v35;
    while ( v40 < 30.0 )
    {
      switch ( type )
      {
        case OpenBoxLR:
          if ( ObjPtr )
          {
            ObjPtr->ang_A0.y = v14 * v9->deltaTime_70 + ObjPtr->ang_A0.y;
            v9 = pG;
          }
          if ( v7 )
            v7->ang_A0.y = v9->deltaTime_70 * v28 + v7->ang_A0.y;
          break;
        case OpenBoxL:
        case OpenBoxHandleL:
          goto LABEL_44;
        case OpenBoxR:
        case OpenBoxHandleR:
          if ( ObjPtr )
            ObjPtr->ang_A0.y = v9->deltaTime_70 * v28 + ObjPtr->ang_A0.y;
          break;
        case OpenBoxUpXP:
          if ( ObjPtr )
            ObjPtr->ang_A0.x = v16 * v9->deltaTime_70 + ObjPtr->ang_A0.x;
          break;
        case OpenBoxUpXM:
          if ( ObjPtr )
            ObjPtr->ang_A0.x = ObjPtr->ang_A0.x - v16 * v9->deltaTime_70;
          break;
        case OpenBoxUpZP:
          if ( ObjPtr )
            ObjPtr->ang_A0.z = v16 * v9->deltaTime_70 + ObjPtr->ang_A0.z;
          break;
        case OpenBoxUpZM:
          if ( ObjPtr )
            ObjPtr->ang_A0.z = ObjPtr->ang_A0.z - v16 * v9->deltaTime_70;
          break;
        case OpenBoxPartsUpXP:
          if ( ObjPtr )
            ObjPtr->childParts_F4->ang_A0.x = v16 * v9->deltaTime_70 + ObjPtr->childParts_F4->ang_A0.x;
          break;
        case OpenBoxPartsUpXM:
          if ( ObjPtr )
            ObjPtr->childParts_F4->ang_A0.x = ObjPtr->childParts_F4->ang_A0.x - v16 * v9->deltaTime_70;
          break;
        case OpenBoxPartsUpZP:
          if ( ObjPtr )
            ObjPtr->childParts_F4->ang_A0.z = v16 * v9->deltaTime_70 + ObjPtr->childParts_F4->ang_A0.z;
          break;
        case OpenBoxPartsUpZM:
          if ( ObjPtr )
            ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z - v16 * v9->deltaTime_70;
          break;
        case OpenBoxDwXP:
          if ( ObjPtr )
            ObjPtr->ang_A0.x = v9->deltaTime_70 * v26 + ObjPtr->ang_A0.x;
          break;
        case OpenBoxDwXM:
          if ( ObjPtr )
            ObjPtr->ang_A0.x = v9->deltaTime_70 * v25 + ObjPtr->ang_A0.x;
          break;
        case OpenBoxDwZP:
          if ( ObjPtr )
            ObjPtr->ang_A0.z = v9->deltaTime_70 * v26 + ObjPtr->ang_A0.z;
          break;
        case OpenBoxDwZM:
          if ( ObjPtr )
            ObjPtr->ang_A0.z = v9->deltaTime_70 * v25 + ObjPtr->ang_A0.z;
          break;
        case OpenBoxPosXP500:
          if ( ObjPtr )
          {
            ObjPtr->pos_94.x = v9->deltaTime_70 * v17 + ObjPtr->pos_94.x;
            v9 = pG;
          }
          if ( v8 )
            v8->pos_94.x = v17 * v9->deltaTime_70 + v8->pos_94.x;
          break;
        case OpenBoxPosXM500:
          if ( ObjPtr )
          {
            ObjPtr->pos_94.x = ObjPtr->pos_94.x - v9->deltaTime_70 * v17;
            v9 = pG;
          }
          if ( v8 )
            v8->pos_94.x = v8->pos_94.x - v17 * v9->deltaTime_70;
          break;
        case OpenBoxPosZP500:
          if ( ObjPtr )
          {
            ObjPtr->pos_94.z = v9->deltaTime_70 * v17 + ObjPtr->pos_94.z;
            v9 = pG;
          }
          if ( v8 )
            v8->pos_94.z = v17 * v9->deltaTime_70 + v8->pos_94.z;
          break;
        case OpenBoxPosZM500:
          if ( ObjPtr )
          {
            ObjPtr->pos_94.z = ObjPtr->pos_94.z - v9->deltaTime_70 * v17;
            v9 = pG;
          }
          if ( v8 )
            v8->pos_94.z = v8->pos_94.z - v17 * v9->deltaTime_70;
          break;
        case OpenBoxFall:
          v35 = v19 - v18 * v9->deltaTime_70;
          if ( ObjPtr )
          {
            childParts_F4 = ObjPtr->childParts_F4;
            ObjPtr->pos_94.y = v9->deltaTime_70 * v35 + ObjPtr->pos_94.y;
            childParts_F4->ang_A0.z = childParts_F4->ang_A0.z - pG->deltaTime_70 * flt_814704;
          }
          break;
        case OpenBoxFallNoRot:
          v35 = v19 - v18 * v9->deltaTime_70;
          if ( ObjPtr )
            ObjPtr->pos_94.y = v9->deltaTime_70 * v35 + ObjPtr->pos_94.y;
          break;
        case OpenBoxLR2:
          if ( ObjPtr )
          {
            ObjPtr->ang_A0.y = v15 * v9->deltaTime_70 + ObjPtr->ang_A0.y;
            v9 = pG;
          }
          if ( v7 )
            v7->ang_A0.y = v9->deltaTime_70 * v27 + v7->ang_A0.y;
          break;
        case OpenBoxL2:
          v14 = v15;
LABEL_44:
          if ( ObjPtr )
            ObjPtr->ang_A0.y = v14 * v9->deltaTime_70 + ObjPtr->ang_A0.y;
          break;
        case OpenBoxR2:
          if ( ObjPtr )
            ObjPtr->ang_A0.y = v9->deltaTime_70 * v27 + ObjPtr->ang_A0.y;
          break;
        default:
          break;
      }
      SceSleep(1u);
      v9 = pG;
      v40 = pG->deltaTime_70 + v40;
      v16 = 0.05666666850447655;
      v14 = v23;
      v15 = v24;
      v17 = 16.66666603088379;
      v19 = v35;
      v18 = 10.0;
    }
  }
}
// 814704: using guessed type float flt_814704;

//======================================================================
// DebugTrg
// FO: 0x002BF880 | RVA: 0x002C0480 | VA: 0x006C0480 | address: VERIFIED
// 1.1.0 FO: 0x002BFEE0 | RVA: 0x002C0AE0 | VA: 0x006C0AE0 | code: same
// called by: R004Main, R104Init, R204Init, R204Main, R208Main, R214Main, R217Main, R227Init (+11 more)
//======================================================================
bool __cdecl DebugTrg(uint32_t flag)
{
  return 0;
}

//======================================================================
// MovieStartWait
// FO: 0x002BF890 | RVA: 0x002C0490 | VA: 0x006C0490 | address: VERIFIED
// 1.1.0 FO: 0x002BFEF0 | RVA: 0x002C0AF0 | VA: 0x006C0AF0 | code: same
// called by: EventMgr::EvtReadExec, EventMgr::EvtReadExecEx, EventMgr::EvtReadExecFadeCnt, EventMgr::EvtReadExec_BlackOut, playMovieEvent_228540
//======================================================================
void __cdecl MovieStartWait()
{
  while ( (pG->Flags_STATUS_0_501C[0] & STA_MOVIE2_ON) == 0 )
    SceSleep(1u);
}

//======================================================================
// MovieEndWait
// FO: 0x002BF8D0 | RVA: 0x002C04D0 | VA: 0x006C04D0 | address: VERIFIED
// 1.1.0 FO: 0x002BFF30 | RVA: 0x002C0B30 | VA: 0x006C0B30 | code: same
// called by: playMovieEvent_228540
//======================================================================
void __cdecl MovieEndWait()
{
  while ( (pG->Flags_STATUS_0_501C[0] & STA_MOVIE2_ON) != 0 )
    SceSleep(1u);
}

//======================================================================
// missionBonus
// FO: 0x002BF910 | RVA: 0x002C0510 | VA: 0x006C0510 | address: VERIFIED
// 1.1.0 FO: 0x002BFF70 | RVA: 0x002C0B70 | VA: 0x006C0B70 | code: same
// called by: nobody found
//======================================================================
void __cdecl missionBonus()
{
  pG->playerHpCur_4FB4 = pG->playerHpMax_4FB6;
}

//======================================================================
// sub_2C0530
// FO: 0x002BF930 | RVA: 0x002C0530 | VA: 0x006C0530 | address: VERIFIED
// 1.1.0 FO: 0x002BFF90 | RVA: 0x002C0B90 | VA: 0x006C0B90 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2C0530(_DWORD *this, int a2)
{
  return *this + 2 * a2;
}

//======================================================================
// compare_2C0550
// FO: 0x002BF950 | RVA: 0x002C0550 | VA: 0x006C0550 | address: VERIFIED
// 1.1.0 FO: 0x002BFFB0 | RVA: 0x002C0BB0 | VA: 0x006C0BB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL __thiscall compare_2C0550(unsigned int *this, unsigned int a2)
{
  return a2 < *(this + 1) && *this <= a2;
}

//======================================================================
// compare_2C0590
// FO: 0x002BF990 | RVA: 0x002C0590 | VA: 0x006C0590 | address: VERIFIED
// 1.1.0 FO: 0x002BFFF0 | RVA: 0x002C0BF0 | VA: 0x006C0BF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall compare_2C0590(_DWORD *this)
{
  return (*(this + 2) - *this) >> 1;
}

//======================================================================
// compare_2C05A0
// FO: 0x002BF9A0 | RVA: 0x002C05A0 | VA: 0x006C05A0 | address: VERIFIED
// 1.1.0 FO: 0x002C0000 | RVA: 0x002C0C00 | VA: 0x006C0C00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall compare_2C05A0(_DWORD *this)
{
  return (*(this + 1) - *this) >> 1;
}

//======================================================================
// vector_Xlen_2C05B0
// FO: 0x002BF9B0 | RVA: 0x002C05B0 | VA: 0x006C05B0 | address: VERIFIED
// 1.1.0 FO: 0x002C0010 | RVA: 0x002C0C10 | VA: 0x006C0C10 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __noreturn vector_Xlen_2C05B0()
{
  std::_Xlength_error("vector<T> too long");
}

//======================================================================
// allocate_2C05C0
// FO: 0x002BF9C0 | RVA: 0x002C05C0 | VA: 0x006C05C0 | address: VERIFIED
// 1.1.0 FO: 0x002C0020 | RVA: 0x002C0C20 | VA: 0x006C0C20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *__stdcall allocate_2C05C0(void *a1, int a2)
{
  void *result; // eax
  _DWORD pExceptionObject[2]; // [esp+0h] [ebp-8h] BYREF

  result = a1;
  if ( a1 )
  {
    result = malloc(2 * (_DWORD)a1);
    if ( !result )
    {
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &stdext::bad_alloc::`vftable';
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
    }
  }
  return result;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// return_0x3FFFFFFF_2C0610
// FO: 0x002BFA10 | RVA: 0x002C0610 | VA: 0x006C0610 | address: VERIFIED
// 1.1.0 FO: 0x002C0070 | RVA: 0x002C0C70 | VA: 0x006C0C70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0x3FFFFFFF_2C0610()
{
  return 0x3FFFFFFF;
}

//======================================================================
// setValue
// FO: 0x002BFA20 | RVA: 0x002C0620 | VA: 0x006C0620 | address: VERIFIED
// 1.1.0 FO: 0x002C0080 | RVA: 0x002C0C80 | VA: 0x006C0C80 | code: same
// called by: nobody found
//======================================================================
_DWORD *__thiscall setValue(_DWORD *this, int a2, int a3)
{
  _DWORD *pThis; // eax

  pThis = this;
  *this = a2;
  return pThis;
}

//======================================================================
// cManager_cEm_::beginEvent
// FO: 0x002BFA50 | RVA: 0x002C0650 | VA: 0x006C0650 | address: VERIFIED
// 1.1.0 FO: 0x002C00B0 | RVA: 0x002C0CB0 | VA: 0x006C0CB0 | code: same
// called by: SceEventStart
//======================================================================
void __thiscall cManager_cEm_::beginEvent(cEmMgr *this, int a2)
{
  uint32_t i; // edi
  cEm *v4; // ecx

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    v4 = (cEm *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    if ( (v4->be_flag_4 & 0x201) == 1 )
      ((void (__thiscall *)(cModel *__hidden))v4->beginEvent)(v4);
  }
}

//======================================================================
// cManager_cEm_::endEvent
// FO: 0x002BFAA0 | RVA: 0x002C06A0 | VA: 0x006C06A0 | address: VERIFIED
// 1.1.0 FO: 0x002C0100 | RVA: 0x002C0D00 | VA: 0x006C0D00 | code: same
// called by: SceEventEnd
//======================================================================
void __thiscall cManager_cEm_::endEvent(cEmMgr *this, int a2)
{
  uint32_t i; // edi
  cEm *v4; // ecx

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    v4 = (cEm *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    if ( (v4->be_flag_4 & 0x201) == 1 )
      ((void (__thiscall *)(cModel *__hidden))v4->endEvent)(v4);
  }
}

//======================================================================
// identity_2C06F0
// FO: 0x002BFAF0 | RVA: 0x002C06F0 | VA: 0x006C06F0 | address: VERIFIED
// 1.1.0 FO: 0x002C0150 | RVA: 0x002C0D50 | VA: 0x006C0D50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl identity_2C06F0(int a1)
{
  return a1;
}

//======================================================================
// identity_2C0700
// FO: 0x002BFB00 | RVA: 0x002C0700 | VA: 0x006C0700 | address: VERIFIED
// 1.1.0 FO: 0x002C0160 | RVA: 0x002C0D60 | VA: 0x006C0D60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl identity_2C0700(int a1)
{
  return a1;
}

//======================================================================
// identity_2C0710
// FO: 0x002BFB10 | RVA: 0x002C0710 | VA: 0x006C0710 | address: VERIFIED
// 1.1.0 FO: 0x002C0170 | RVA: 0x002C0D70 | VA: 0x006C0D70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl identity_2C0710(int a1)
{
  return a1;
}

//======================================================================
// copy1Fields_2C0720
// FO: 0x002BFB20 | RVA: 0x002C0720 | VA: 0x006C0720 | address: VERIFIED
// 1.1.0 FO: 0x002C0180 | RVA: 0x002C0D80 | VA: 0x006C0D80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__stdcall copy1Fields_2C0720(_WORD *a1, _WORD *a2)
{
  _WORD *result; // eax

  result = a1;
  if ( a1 )
    *a1 = *a2;
  return result;
}

//======================================================================
// identity_2C0740
// FO: 0x002BFB40 | RVA: 0x002C0740 | VA: 0x006C0740 | address: VERIFIED
// 1.1.0 FO: 0x002C01A0 | RVA: 0x002C0DA0 | VA: 0x006C0DA0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Microsoft VisualC 2-14/net runtime
int __cdecl identity_2C0740(int a1)
{
  return a1;
}

//======================================================================
// call_memmove_2C0750
// FO: 0x002BFB50 | RVA: 0x002C0750 | VA: 0x006C0750 | address: VERIFIED
// 1.1.0 FO: 0x002C01B0 | RVA: 0x002C0DB0 | VA: 0x006C0DB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char *__cdecl call_memmove_2C0750(void *Src, int a2, char *a3)
{
  memmove(a3, Src, 2 * ((a2 - (int)Src) >> 1));
  return &a3[2 * ((a2 - (int)Src) >> 1)];
}

//======================================================================
// FALSE_2C0DE0
// FO: 0x002BFB80 | RVA: 0x002C0780 | VA: 0x006C0780 | address: VERIFIED
// 1.1.0 FO: 0x002C01E0 | RVA: 0x002C0DE0 | VA: 0x006C0DE0 | code: same
// called by: nobody found
//======================================================================
int FALSE_2C0DE0()
{
  return 0;
}

//======================================================================
// ScePlanterUse
// FO: 0x002BFBA0 | RVA: 0x002C07A0 | VA: 0x006C07A0 | address: VERIFIED
// 1.1.0 FO: 0x002C0200 | RVA: 0x002C0E00 | VA: 0x006C0E00 | code: same
// called by: nobody found
//======================================================================
void __stdcall __noreturn ScePlanterUse()
{
  Flags_STOP_0 Flags_STOP_0_170; // esi
  char msg[28]; // [esp+8h] [ebp-50h] BYREF
  char v2[24]; // [esp+24h] [ebp-34h] BYREF
  char v3[24]; // [esp+3Ch] [ebp-1Ch] BYREF

  strcpy(v2, "Do you use the PLANTER?");
  strcpy(msg, "You cannot use a PLANTER.");
  strcpy(v3, "You used the PLANTER.");
  Flags_STOP_0_170 = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  sce_msg_set(msg, 0x1Au, 0x17C);
  do
  {
    eprintf2(0x10, 0x20, 0x30, 0x17C, 0, 0, msg);
    SceSleep(1u);
  }
  while ( !KeyTrgCheck_0(KEY_OK|KEY_CANCEL|0x200000000000LL) );
  pG->Flags_STOP_0_170 = Flags_STOP_0_170;
  TaskExit();
}

//======================================================================
// SceUpCut
// FO: 0x002BFD00 | RVA: 0x002C0900 | VA: 0x006C0900 | address: VERIFIED
// 1.1.0 FO: 0x002C0360 | RVA: 0x002C0F60 | VA: 0x006C0F60 | code: same
// called by: R20bDoorCheck, R21aDoorCheck, R308CardKeyCheck, R308CardKeyUse, R308DoorCheck, R30bDoorSwitchMain, R30dCoopSwitch, R30dDoorCheck (+67 more)
//======================================================================
void __cdecl SceUpCut(int mes_no, int cam_no, int se_no, UP_CUT_ATTR attr)
{
  SCE_AT_DATA_MES pMes; // [esp+0h] [ebp-10h] BYREF

  pMes.mes_type_0 = (attr & 1) != 0;
  pMes.se_type_5 = (attr & 2) != 0;
  pMes.mes_no_2 = mes_no;
  pMes.attr_8 = attr;
  pMes.cam_no_4 = cam_no + 1;
  pMes.se_no_6 = se_no + 1;
  SceAtSetMes(&pMes);
  while ( (cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0 )
    SceSleep(1u);
}

//======================================================================
// SceCountEmAlive
// FO: 0x002BFDB0 | RVA: 0x002C09B0 | VA: 0x006C09B0 | address: VERIFIED
// 1.1.0 FO: 0x002C0410 | RVA: 0x002C1010 | VA: 0x006C1010 | code: same
// called by: R11eMain, R208Main, R208_setEm, R209Main, R217Main, R232Main, R300Main, R30fMain (+102 more)
//======================================================================
uint32_t __cdecl SceCountEmAlive(int em_id, int em_id_end)
{
  uint32_t v2; // ebx
  uint32_t i; // esi
  cEm *v5; // ecx
  int id_100; // eax

  v2 = 0;
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v5 = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( em_id_end == 0xFFFFFFFF )
      em_id_end = em_id;
    id_100 = v5->id_100;
    if ( id_100 >= em_id
      && id_100 <= em_id_end
      && (v5->be_flag_4 & 0x201) == 1
      && cEm::checkStatus(v5, EM_STATUS_ACTIVE) )
    {
      ++v2;
    }
  }
  return v2;
}

//======================================================================
// SceCountEmAliveGanado
// FO: 0x002BFE40 | RVA: 0x002C0A40 | VA: 0x006C0A40 | address: VERIFIED
// 1.1.0 FO: 0x002C04A0 | RVA: 0x002C10A0 | VA: 0x006C10A0 | code: same
// called by: EmFarDelete, EmFarDeleteNoWrap, R502_SelectAndDestroyEnemies, R503_battleMusicLoop_3A49F0, R504_Event_Function_E720, R504_battleMusicLoop_3A6940, r513_em_near_delete
//======================================================================
uint32_t __cdecl SceCountEmAliveGanado()
{
  uint32_t v0; // ebx
  uint32_t i; // edi
  cEm *v2; // esi

  v0 = 0;
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v2 = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( IsGanado(v2->id_100) && (v2->be_flag_4 & 0x201) == 1 && cEm::checkStatus(v2, EM_STATUS_ACTIVE) )
      ++v0;
  }
  return v0;
}

//======================================================================
// SceDestroyEm
// FO: 0x002BFEC0 | RVA: 0x002C0AC0 | VA: 0x006C0AC0 | address: VERIFIED
// 1.1.0 FO: 0x002C0520 | RVA: 0x002C1120 | VA: 0x006C1120 | code: same
// called by: R20bEventS00, R21aFallRoofStartMain, R226EventRoboWalkPassageStart, R233EventS00_mb, R30bEventS00, R334_liftStopTask_427350, R40EExecEventS00, R507EventS00_mb (+26 more)
//======================================================================
void __cdecl SceDestroyEm(int em_id, int em_id_end)
{
  uint32_t i; // edi
  cEm *v4; // esi
  int id_100; // eax
  EM_LIST *ListPtrFromEm; // eax

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v4 = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( em_id_end == 0xFFFFFFFF )
      em_id_end = em_id;
    id_100 = v4->id_100;
    if ( id_100 >= em_id && id_100 <= em_id_end && (v4->be_flag_4 & 0x201) == 1 )
    {
      ListPtrFromEm = GetListPtrFromEm((cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C));
      if ( ListPtrFromEm )
        ListPtrFromEm->be_flag_0 &= ~1u;
      cEmMgr::destroy(&EmMgr, v4);
    }
  }
}

//======================================================================
// SceStopEm
// FO: 0x002BFF60 | RVA: 0x002C0B60 | VA: 0x006C0B60 | address: VERIFIED
// 1.1.0 FO: 0x002C05C0 | RVA: 0x002C11C0 | VA: 0x006C11C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl SceStopEm(bool onoff, int em_id, int em_id_end)
{
  uint32_t i; // esi
  cEm *v5; // eax
  int id_100; // ecx
  UNIT_BE_FLAG be_flag_4; // ecx
  UNIT_BE_FLAG v8; // ecx

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v5 = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( em_id_end == 0xFFFFFFFF )
      em_id_end = em_id;
    id_100 = v5->id_100;
    if ( id_100 >= em_id && id_100 <= em_id_end )
    {
      be_flag_4 = v5->be_flag_4;
      if ( (be_flag_4 & 0x201) == 1 )
      {
        if ( onoff )
          v8 = be_flag_4 & 0xFFFFFFDD;
        else
          v8 = be_flag_4 | 0x22;
        v5->be_flag_4 = v8;
      }
    }
  }
}

//======================================================================
// return_0x3FFFFFFF_2C0BF0
// FO: 0x002BFFF0 | RVA: 0x002C0BF0 | VA: 0x006C0BF0 | address: VERIFIED
// 1.1.0 FO: 0x002C0650 | RVA: 0x002C1250 | VA: 0x006C1250 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int return_0x3FFFFFFF_2C0BF0()
{
  return 0x3FFFFFFF;
}

//======================================================================
// sub_2C0C00
// FO: 0x002C0000 | RVA: 0x002C0C00 | VA: 0x006C0C00 | address: VERIFIED
// 1.1.0 FO: 0x002C0660 | RVA: 0x002C1260 | VA: 0x006C1260 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Calculate capacity growth for 2-byte element containers
unsigned int __thiscall sub_2C0C00(_DWORD *this, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int result; // eax

  v2 = (this[2] - *this) >> 1;
  if ( 0x3FFFFFFF - (v2 >> 1) >= v2 )
    result = (v2 >> 1) + v2;
  else
    result = 0;
  if ( result < a2 )
    return a2;
  return result;
}

//======================================================================
// field_set_0_2C0C40
// FO: 0x002C0040 | RVA: 0x002C0C40 | VA: 0x006C0C40 | address: VERIFIED
// 1.1.0 FO: 0x002C06A0 | RVA: 0x002C12A0 | VA: 0x006C12A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall field_set_0_2C0C40(_DWORD *this, int a2, int a3)
{
  *this = a2;
  return this;
}

//======================================================================
// iterator_eq_2C0C60
// FO: 0x002C0060 | RVA: 0x002C0C60 | VA: 0x006C0C60 | address: VERIFIED
// 1.1.0 FO: 0x002C06C0 | RVA: 0x002C12C0 | VA: 0x006C12C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall iterator_eq_2C0C60(_DWORD *this, _DWORD *a2)
{
  return *this == *a2;
}

//======================================================================
// cManager_cObj_::beginEvent
// FO: 0x002C0080 | RVA: 0x002C0C80 | VA: 0x006C0C80 | address: VERIFIED
// 1.1.0 FO: 0x002C06E0 | RVA: 0x002C12E0 | VA: 0x006C12E0 | code: same
// called by: SceEventStart
//======================================================================
void __thiscall cManager_cObj_::beginEvent(cManager_cObj_ *this, int a2)
{
  uint32_t i; // edi
  cObj *v4; // ecx

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    v4 = (cObj *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    if ( (v4->be_flag_4 & 0x201) == 1 )
      v4->beginEvent(v4, a2);
  }
}

//======================================================================
// cManager_cObj_::endEvent
// FO: 0x002C00D0 | RVA: 0x002C0CD0 | VA: 0x006C0CD0 | address: VERIFIED
// 1.1.0 FO: 0x002C0730 | RVA: 0x002C1330 | VA: 0x006C1330 | code: same
// called by: SceEventEnd
//======================================================================
void __thiscall cManager_cObj_::endEvent(cManager_cObj_ *this, int a2)
{
  uint32_t i; // edi
  cObj *v4; // ecx

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    v4 = (cObj *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    if ( (v4->be_flag_4 & 0x201) == 1 )
      v4->endEvent(v4, a2);
  }
}

//======================================================================
// cManager_cDmg_::beginEvent
// FO: 0x002C0120 | RVA: 0x002C0D20 | VA: 0x006C0D20 | address: VERIFIED
// 1.1.0 FO: 0x002C0780 | RVA: 0x002C1380 | VA: 0x006C1380 | code: same
// called by: SceEventStart, r10b_GakeEvent, r12d_GakeEvent_mb
//======================================================================
int __thiscall cManager_cDmg_::beginEvent(_DWORD *this, int a2)
{
  unsigned int i; // edi
  _DWORD *v4; // ecx
  int result; // eax

  for ( i = 0; i < *(this + 2); ++i )
  {
    v4 = (_DWORD *)(*(this + 1) + i * *(this + 3));
    result = v4[1] & 0x201;
    if ( result == 1 )
      result = (*(int (__thiscall **)(_DWORD *, int))(*v4 + 4))(v4, a2);
  }
  return result;
}

//======================================================================
// copy1Fields_2C0D70
// FO: 0x002C0170 | RVA: 0x002C0D70 | VA: 0x006C0D70 | address: VERIFIED
// 1.1.0 FO: 0x002C07D0 | RVA: 0x002C13D0 | VA: 0x006C13D0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__cdecl copy1Fields_2C0D70(int a1, _WORD *a2, _WORD *a3)
{
  _WORD *result; // eax

  result = a2;
  if ( a2 )
    *a2 = *a3;
  return result;
}

//======================================================================
// copy1Fields_2C0D90
// FO: 0x002C0190 | RVA: 0x002C0D90 | VA: 0x006C0D90 | address: VERIFIED
// 1.1.0 FO: 0x002C07F0 | RVA: 0x002C13F0 | VA: 0x006C13F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__cdecl copy1Fields_2C0D90(int a1, _WORD *a2, _WORD *a3)
{
  _WORD *result; // eax

  result = a2;
  if ( a2 )
    *a2 = *a3;
  return result;
}

//======================================================================
// copy1Fields_2C0DB0
// FO: 0x002C01B0 | RVA: 0x002C0DB0 | VA: 0x006C0DB0 | address: VERIFIED
// 1.1.0 FO: 0x002C0810 | RVA: 0x002C1410 | VA: 0x006C1410 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__cdecl copy1Fields_2C0DB0(int a1, _WORD *a2, _WORD *a3)
{
  _WORD *result; // eax

  result = a2;
  if ( a2 )
    *a2 = *a3;
  return result;
}

//======================================================================
// copy_word_array
// FO: 0x002C01D0 | RVA: 0x002C0DD0 | VA: 0x006C0DD0 | address: VERIFIED
// 1.1.0 FO: 0x002C0830 | RVA: 0x002C1430 | VA: 0x006C1430 | code: same
// called by: nobody found
//======================================================================
// Copy array of words (16-bit values) using memmove
char *__cdecl copy_word_array(void *src_ptr, int end_ptr, char *dest_ptr)
{
  memmove(dest_ptr, src_ptr, 2 * ((end_ptr - (int)src_ptr) >> 1));
  return &dest_ptr[2 * ((end_ptr - (int)src_ptr) >> 1)];
}

//======================================================================
// SceEventStart
// FO: 0x002C0210 | RVA: 0x002C0E10 | VA: 0x006C0E10 | address: VERIFIED
// 1.1.0 FO: 0x002C0870 | RVA: 0x002C1470 | VA: 0x006C1470 | code: same
// called by: Event::ExeBeginEvt, EventMgr::EvtReadExec, EventMgr::EvtReadExecEx, EventMgr::EvtReadExecFadeCnt, EventMgr::EvtReadExec_BlackOut, EyeOfAdaResult, MercSysMoveStart, MercSysResultMove (+534 more)
//======================================================================
void __cdecl SceEventStart(bool cut_back)
{
  SCE_TASK *v1; // eax

  if ( SceSys.event_start_cnt_6A )
  {
    ++SceSys.event_start_cnt_6A;
  }
  else
  {
    SceSys.event_start_cnt_6A = 1;
    if ( cSceSys::checkCTaskRange(&SceSys) && !SceSys.task_kind_back_6C )
    {
      SceSys.task_kind_back_6C = SceCTask()->pTask_8->kind_7;
      v1 = SceCTask();
      v1->pTask_8->kind_7 |= 2u;
    }
    SceSys.system_bak_60 = pG->Flags_SYSTEM_0_54;
    if ( cut_back )
    {
      if ( SceSys.pLadderTask_134 )
        SceKill(SceSys.pLadderTask_134);
    }
    else
    {
      cManager_cEm_::beginEvent(&EmMgr, 0);
      cManager_cObj_::beginEvent(&ObjMgr, 0);
      SceSys.event_no_cut_back_69 = 1;
      EffectEventDelete();
      cManager_cDmg_::beginEvent(&DmgMgr, 0);
      SceKill_0(7u);
    }
    PlEndCamera();
    cLightMgr::beginEvent(&LightMgr);
    pG->Flags_STATUS_0_501C[0] |= STA_EVENT;
    pG->Flags_STATUS_1_5020[0] |= STA_SUSPEND;
    KeyStop(0xF12000EFCF1000uLL);
    VibSetClear();
    if ( (pG->Flags_STATUS_0_501C[0] & STA_CAM_SHOULDER) != 0 )
      CameraControl::LowerBinocular(&CamCtrl);
    Cockpit::lifeMeterDisp(&Cckpt, 0);
    IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 0);
    IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 0);
    IDSystem::dispSw(&IdSys, IDC_LASER_GAUGE, 0);
    qmemcpy(&SceSys.m_dmg_bak_7C, &pPL->m_DmgInfo_328, sizeof(SceSys.m_dmg_bak_7C));
    cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
    pG->Flags_SYSTEM_0_54 |= SYS_SCISSOR_ON;
    pG->Flags_STOP_0_170 |= SPF_ACTBTN;
    pG->Flags_STOP_0_170 |= SPF_SCE_AT;
    SndBlkStop(2u);
  }
}

//======================================================================
// SceEventEnd
// FO: 0x002C0420 | RVA: 0x002C1020 | VA: 0x006C1020 | address: VERIFIED
// 1.1.0 FO: 0x002C0A80 | RVA: 0x002C1680 | VA: 0x006C1680 | code: same
// called by: Event::ExeEndEvt, EventMgr::EvtReadExec, EventMgr::EvtReadExecEx, EventMgr::EvtReadExecFadeCnt, EventMgr::EvtReadExec_BlackOut, EyeOfAdaResult, MercSysMoveStart, MercSysResultMove (+595 more)
//======================================================================
void __cdecl SceEventEnd(uint32_t player_arg)
{
  uint8_t task_kind_back_6C; // bl

  if ( !SceSys.event_start_cnt_6A )
    cLog::err_nullsubver(0, 0, "SceEventEnd: CALLS TO MACH");
  if ( !--SceSys.event_start_cnt_6A )
  {
    if ( SceSys.event_no_cut_back_69 == 1 )
    {
      SceSys.event_no_cut_back_69 = 0;
      cManager_cEm_::endEvent(&EmMgr, player_arg);
      cManager_cObj_::endEvent(&ObjMgr, 0);
      CameraControl::Comeback(&CamCtrl, 0);
      CameraControl::clearAttachCamera(&CamCtrl);
      cDmgInfo::clear(&pPL->m_DmgInfo_328);
    }
    else
    {
      qmemcpy(&pPL->m_DmgInfo_328, &SceSys.m_dmg_bak_7C, sizeof(pPL->m_DmgInfo_328));
    }
    cLightMgr::endEvent(&LightMgr);
    pG->Flags_STATUS_3_5028[0] &= ~STA_EVENT_CANCEL;
    pG->Flags_STATUS_0_501C[0] &= ~STA_EVENT;
    pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
    pG->Flags_STOP_0_170 &= ~SPF_KEY;
    if ( (pG->Flags_STATUS_3_5028[0] & STA_SCREEN_STOP_RESERVE) == 0 )
      pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
    Cockpit::lifeMeterDisp(&Cckpt, 1);
    IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 1);
    IDSystem::dispSw(&IdSys, IDC_BLLT_ICON, 1);
    IDSystem::dispSw(&IdSys, IDC_LASER_GAUGE, 1);
    pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
    pG->Flags_STOP_0_170 &= ~SPF_SCE_AT;
    ShadowMemClear();
    if ( (SceSys.system_bak_60 & 0x800) != 0 )
      pG->Flags_SYSTEM_0_54 |= SYS_SCISSOR_ON;
    else
      pG->Flags_SYSTEM_0_54 &= ~SYS_SCISSOR_ON;
    if ( cSceSys::checkCTaskRange(&SceSys) )
    {
      task_kind_back_6C = SceSys.task_kind_back_6C;
      if ( SceSys.task_kind_back_6C )
        SceCTask()->pTask_8->kind_7 = task_kind_back_6C;
    }
    SceSys.task_kind_back_6C = 0;
    SubScreenWait(0xA);
  }
}

//======================================================================
// SceElevator
// FO: 0x002C0630 | RVA: 0x002C1230 | VA: 0x006C1230 | address: VERIFIED
// 1.1.0 FO: 0x002C0C90 | RVA: 0x002C1890 | VA: 0x006C1890 | code: same
// address taken by: R226Init, R318Init, R31aInit, R332Init, R354Init
//======================================================================
void __cdecl SceElevator(ElevatorParam *pEle)
{
  cObjScr *ObjPtr; // esi
  double v2; // st7
  double v3; // st7
  float *p_x; // ebx
  double v5; // st6
  double v6; // st7
  GLOBAL_WK *v7; // eax
  float z; // ecx
  BOOL v9; // edx
  Vec *p_elPos_8; // edi
  double i; // st7
  cPlayer *v12; // edi
  float v13; // [esp+1Ch] [ebp-50h]
  float v14; // [esp+20h] [ebp-4Ch]
  Vec *newPos; // [esp+24h] [ebp-48h]
  cPlayer *v16; // [esp+28h] [ebp-44h]
  float v17; // [esp+28h] [ebp-44h]
  float v18; // [esp+28h] [ebp-44h]
  uint32_t id; // [esp+2Ch] [ebp-40h]
  uint32_t ida; // [esp+2Ch] [ebp-40h]
  float idb; // [esp+2Ch] [ebp-40h]
  int v22; // [esp+34h] [ebp-38h]
  float v23; // [esp+34h] [ebp-38h]
  float v24; // [esp+34h] [ebp-38h]
  char v25; // [esp+3Bh] [ebp-31h]
  float v26; // [esp+3Ch] [ebp-30h]
  float v27; // [esp+3Ch] [ebp-30h]
  cPlayer *s_col; // [esp+40h] [ebp-2Ch]
  float s_cola; // [esp+40h] [ebp-2Ch]
  Vec v30; // [esp+44h] [ebp-28h] BYREF
  Vec v31; // [esp+50h] [ebp-1Ch] BYREF
  Vec v32; // [esp+5Ch] [ebp-10h] BYREF

  v16 = pPL;
  ObjPtr = SmdGetObjPtr(pEle->smdId_4);
  if ( ObjPtr )
  {
    v25 = 0;
    v13 = CalcStopDist(100.0, 2.0);
    SceEventStart(0);
    pG->Flags_STATUS_2_5024[0] |= STA_TIMER_NO_PAUSE;
    leonJacket.Flag_5C |= 0x100u;
    ObjPtr->setNoSuspend(ObjPtr, 1);
    cModel::setPos(ObjPtr, &pEle->elPos_8);
    pPL->setNoSuspend(pPL, 1);
    pPL->beginEvent(pPL, 0);
    newPos = &pEle->plPos_14;
    cModel::setPos(pPL, &pEle->plPos_14);
    cModel::setAng(pPL, &pEle->plAng_20);
    pPL->be_flag_4 &= ~0x10u;
    CameraControl::Comeback(&CamCtrl, 0);
    if ( pEle->camNo_2C != 0xFFFFFFFF )
      CameraControl::CutCall(&CamCtrl, pEle->camNo_2C);
    if ( pEle->mode_0 == Ele2FStarting || pEle->mode_0 == Ele1FStarting )
    {
      v26 = 0.0;
      id = SndCall(6u, pEle->sndNo_30, &ObjPtr->pos_94, 0, 0, 0);
      v22 = 0xA;
      do
      {
        cModel::setPos(ObjPtr, &pEle->elPos_8);
        cModel::setPos(pPL, newPos);
        v31.x = ObjPtr->pos_94.x;
        v31.y = fRand1_1() * 10.0 + ObjPtr->pos_94.y;
        v31.z = ObjPtr->pos_94.z;
        cModel::setPos(ObjPtr, &v31);
        s_col = pPL;
        v32.x = pPL->pos_94.x;
        v32.y = fRand1_1() * 10.0 + pPL->pos_94.y;
        v32.z = pPL->pos_94.z;
        cModel::setPos(s_col, &v32);
        SceSleep(1u);
        --v22;
      }
      while ( v22 );
      cModel::setPos(ObjPtr, &pEle->elPos_8);
      cModel::setPos(pPL, newPos);
      while ( 1 )
      {
        while ( 1 )
        {
          v26 = pG->deltaTime_70 + pG->deltaTime_70 + v26;
          v2 = v26;
          if ( v26 > 100.0 )
          {
            v26 = 100.0;
            v2 = (float)100.0;
          }
          if ( pEle->mode_0 == Ele2FStarting )
            v2 = -v2;
          v23 = v2;
          v32.x = ObjPtr->pos_94.x;
          v32.y = pG->deltaTime_70 * v23 + ObjPtr->pos_94.y;
          v32.z = ObjPtr->pos_94.z;
          cModel::setPos(ObjPtr, &v32);
          v31.x = pPL->pos_94.x;
          v31.y = pG->deltaTime_70 * v23 + pPL->pos_94.y;
          v31.z = pPL->pos_94.z;
          cModel::setPos(pPL, &v31);
          if ( !v25 )
            break;
          if ( (Fade[2].be_flg_18 & 1) == 0 )
          {
            if ( id )
              SndStop(id, 0);
            pG->Flags_STATUS_2_5024[0] &= ~STA_TIMER_NO_PAUSE;
            SceAtExecRoomJump(pEle->roomNo_50, &pEle->jumpPos_38, &pEle->jumpAng_44, 0, 1);
            goto LABEL_21;
          }
LABEL_17:
          SceSleep(1u);
        }
        if ( v26 < 100.0 )
          goto LABEL_17;
        FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0x1Eu, 0, 0);
        v25 = 1;
        SceSleep(1u);
      }
    }
LABEL_21:
    if ( pEle->mode_0 == Ele2FArrival || pEle->mode_0 == Ele1FArrival )
    {
      pG->Flags_STATUS_1_5020[0] &= ~STA_SUSPEND;
      v27 = 100.0;
      v14 = v13 + 4000.0;
      v3 = v14;
      if ( pEle->mode_0 == Ele2FArrival )
        v3 = -v3;
      v24 = v3;
      p_x = &ObjPtr->pos_94.x;
      v32.x = ObjPtr->pos_94.x;
      v32.y = v24 + ObjPtr->pos_94.y;
      v32.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &v32);
      v32.x = v16->pos_94.x;
      v32.y = pPL->pos_94.y + v24;
      v32.z = v16->pos_94.z;
      cModel::setPos(pPL, &v32);
      CameraControl::Comeback(&CamCtrl, 0);
      FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
      ida = SndCall(6u, pEle->sndNo_30, &ObjPtr->pos_94, 0, 0, 0);
      v31.x = 0.0;
      v31.z = 0.0;
      while ( 1 )
      {
        v5 = v27;
        v17 = pEle->elPos_8.y - ObjPtr->pos_94.y;
        v18 = fabs(v17);
        if ( v13 <= (double)v18 || (v27 = v5 - (pG->deltaTime_70 + pG->deltaTime_70), v5 = v27, v27 >= 10.0) )
        {
          v6 = v5;
        }
        else
        {
          v27 = 10.0;
          v6 = (float)10.0;
        }
        if ( pEle->mode_0 )
          v6 = -v6;
        s_cola = v6;
        v32.x = *p_x;
        v32.y = pG->deltaTime_70 * s_cola + ObjPtr->pos_94.y;
        v32.z = ObjPtr->pos_94.z;
        cModel::setPos(ObjPtr, &v32);
        v30.x = pPL->pos_94.x;
        v30.y = pG->deltaTime_70 * s_cola + pPL->pos_94.y;
        v30.z = pPL->pos_94.z;
        cModel::setPos(pPL, &v30);
        v7 = pG;
        v31.y = s_cola;
        pG->Pl_adjust_4F74.x = v31.x;
        z = v31.z;
        v7->Pl_adjust_4F74.y = s_cola;
        v7->Pl_adjust_4F74.z = z;
        v9 = 0;
        if ( pEle->mode_0 == Ele2FArrival )
          v9 = pEle->elPos_8.y <= (double)ObjPtr->pos_94.y;
        if ( pEle->mode_0 == Ele1FArrival && pEle->elPos_8.y >= (double)ObjPtr->pos_94.y || v9 )
          break;
        SceSleep(1u);
      }
      if ( ida )
        SndStop(ida, 0);
      SndCall(6u, pEle->sndStop_34, &ObjPtr->pos_94, 0, 0, 0);
      p_elPos_8 = &pEle->elPos_8;
      cModel::setPos(ObjPtr, &pEle->elPos_8);
      cModel::setPos(pPL, newPos);
      cModel::setAng(pPL, &pEle->plAng_20);
      for ( i = 0.0; ; i = pG->deltaTime_70 + idb )
      {
        idb = i;
        if ( idb >= 10.0 )
          break;
        cModel::setPos(ObjPtr, p_elPos_8);
        cModel::setPos(pPL, newPos);
        v30.x = *p_x;
        v30.y = fRand1_1() * 10.0 * pG->deltaTime_70 + ObjPtr->pos_94.y;
        v30.z = ObjPtr->pos_94.z;
        cModel::setPos(ObjPtr, &v30);
        v12 = pPL;
        v32.x = pPL->pos_94.x;
        v32.y = fRand1_1() * 10.0 * pG->deltaTime_70 + pPL->pos_94.y;
        v32.z = pPL->pos_94.z;
        cModel::setPos(v12, &v32);
        SceSleep(1u);
        p_elPos_8 = &pEle->elPos_8;
      }
      cModel::setPos(ObjPtr, p_elPos_8);
      cModel::setPos(pPL, newPos);
    }
    pG->Flags_STATUS_2_5024[0] &= ~STA_TIMER_NO_PAUSE;
    leonJacket.Flag_5C &= ~0x100u;
    pPL->be_flag_4 |= 0x10u;
    SceEventEnd(0);
    SceExit();
  }
}

//======================================================================
// copy1Fields_2C1AA0
// FO: 0x002C0EA0 | RVA: 0x002C1AA0 | VA: 0x006C1AA0 | address: VERIFIED
// 1.1.0 FO: 0x002C1500 | RVA: 0x002C2100 | VA: 0x006C2100 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy1Fields_2C1AA0(_DWORD *this, _DWORD *a2)
{
  *a2 = *this;
  return a2;
}

//======================================================================
// get_second_member
// FO: 0x002C0EC0 | RVA: 0x002C1AC0 | VA: 0x006C1AC0 | address: VERIFIED
// 1.1.0 FO: 0x002C1520 | RVA: 0x002C2120 | VA: 0x006C2120 | code: same
// called by: nobody found
//======================================================================
// Get second member (offset +4) from source object
_DWORD *__thiscall get_second_member(_DWORD *source_obj, _DWORD *output_ptr)
{
  _DWORD *result; // eax

  result = output_ptr;
  *output_ptr = source_obj[1];
  return result;
}

//======================================================================
// Compare_NotEqual
// FO: 0x002C0F00 | RVA: 0x002C1B00 | VA: 0x006C1B00 | address: VERIFIED
// 1.1.0 FO: 0x002C1560 | RVA: 0x002C2160 | VA: 0x006C2160 | code: same
// called by: nobody found
//======================================================================
// 比较两个DWORD值是否不相等
bool __thiscall Compare_NotEqual(_DWORD *first_ptr, _DWORD *second_ptr)
{
  return *first_ptr != *second_ptr;
}

//======================================================================
// sub_2C1B20
// FO: 0x002C0F20 | RVA: 0x002C1B20 | VA: 0x006C1B20 | address: VERIFIED
// 1.1.0 FO: 0x002C1580 | RVA: 0x002C2180 | VA: 0x006C2180 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Copy range of 16-bit word array elements
_WORD *__cdecl sub_2C1B20(_WORD *a1, _WORD *a2, _WORD *a3)
{
  _WORD *v3; // ecx
  _WORD *result; // eax

  v3 = a1;
  for ( result = a3; v3 != a2; ++result )
  {
    if ( result )
      *result = *v3;
    ++v3;
  }
  return result;
}

//======================================================================
// call_memmove_2C1B60
// FO: 0x002C0F60 | RVA: 0x002C1B60 | VA: 0x006C1B60 | address: VERIFIED
// 1.1.0 FO: 0x002C15C0 | RVA: 0x002C21C0 | VA: 0x006C21C0 | code: changed
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall call_memmove_2C1B60(_DWORD *this, _DWORD *a2, char *a3, char *Src)
{
  _DWORD *result; // eax
  size_t v6; // esi

  result = a2;
  *a2 = a3;
  if ( a3 != Src )
  {
    v6 = 2 * ((*(this + 1) - (int)Src) >> 1);
    memmove(a3, Src, v6);
    *(this + 1) = &a3[v6];
    return a2;
  }
  return result;
}

//======================================================================
// sub_2C1BB0
// FO: 0x002C0FD0 | RVA: 0x002C1BD0 | VA: 0x006C1BD0 | address: VERIFIED
// 1.1.0 FO: 0x002C1610 | RVA: 0x002C2210 | VA: 0x006C2210 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_WORD *__cdecl sub_2C1BB0(char *a1, char *a2, _WORD *a3)
{
  _WORD *result; // eax
  int v4; // ecx

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 - (char *)a3;
    do
    {
      if ( result )
        *result = *(_WORD *)((char *)result + v4);
      ++result;
    }
    while ( (char *)result + v4 != a2 );
  }
  return result;
}

//======================================================================
// call_memmove_2C1BF0
// FO: 0x002C1010 | RVA: 0x002C1C10 | VA: 0x006C1C10 | address: VERIFIED
// 1.1.0 FO: 0x002C1650 | RVA: 0x002C2250 | VA: 0x006C2250 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void *__thiscall call_memmove_2C1BF0(void **this)
{
  const void *v2; // ecx
  void *v3; // esi
  void *result; // eax

  v2 = *(this + 1);
  v3 = *this;
  if ( *this != v2 )
  {
    result = memmove(v3, v2, 0);
    *(this + 1) = v3;
  }
  return result;
}

//======================================================================
// sub_2C1C30
// FO: 0x002C1050 | RVA: 0x002C1C50 | VA: 0x006C1C50 | address: VERIFIED
// 1.1.0 FO: 0x002C1690 | RVA: 0x002C2290 | VA: 0x006C2290 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_WORD *__cdecl sub_2C1C30(char *a1, char *a2, _WORD *a3)
{
  _WORD *result; // eax
  int v4; // ecx

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 - (char *)a3;
    do
    {
      if ( result )
        *result = *(_WORD *)((char *)result + v4);
      ++result;
    }
    while ( (char *)result + v4 != a2 );
  }
  return result;
}

//======================================================================
// sub_2C1C70
// FO: 0x002C1090 | RVA: 0x002C1C90 | VA: 0x006C1C90 | address: VERIFIED
// 1.1.0 FO: 0x002C16D0 | RVA: 0x002C22D0 | VA: 0x006C22D0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
_WORD *__stdcall sub_2C1C70(char *a1, char *a2, _WORD *a3)
{
  _WORD *result; // eax
  int v4; // ecx

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 - (char *)a3;
    do
    {
      if ( result )
        *result = *(_WORD *)((char *)result + v4);
      ++result;
    }
    while ( (char *)result + v4 != a2 );
  }
  return result;
}

//======================================================================
// Vector_Word_Reserve
// FO: 0x002C10D0 | RVA: 0x002C1CD0 | VA: 0x006C1CD0 | address: VERIFIED
// 1.1.0 FO: 0x002C1710 | RVA: 0x002C2310 | VA: 0x006C2310 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: Vector_Resize_Function, cQlocMessageText::a_6C2590
//======================================================================
_WORD *__thiscall Vector_Word_Reserve(int this, unsigned int a2)
{
  _WORD *result; // eax
  _WORD *v4; // edi
  _WORD *v5; // ebx
  _WORD *v6; // eax
  _WORD *v7; // edx
  _WORD *v8; // eax
  _WORD *i; // ecx
  int v10; // edi
  _DWORD pExceptionObject[2]; // [esp+8h] [ebp-8h] BYREF

  result = (_WORD *)a2;
  if ( a2 > 0x3FFFFFFF )
    std::_Xlength_error("vector<T> too long");
  v4 = *(_WORD **)this;
  if ( (*(_DWORD *)(this + 8) - *(_DWORD *)this) >> 1 < a2 )
  {
    if ( a2 )
    {
      v6 = malloc(2 * a2);
      if ( !v6 )
      {
        pExceptionObject[1] = "bad allocation";
        pExceptionObject[0] = &stdext::bad_alloc::`vftable';
        _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
      }
      v5 = v6;
    }
    else
    {
      v5 = 0;
    }
    v7 = *(_WORD **)(this + 4);
    v8 = v4;
    for ( i = v5; v8 != v7; ++i )
    {
      if ( i )
        *i = *v8;
      ++v8;
    }
    v10 = (*(_DWORD *)(this + 4) - *(_DWORD *)this) >> 1;
    if ( *(_DWORD *)this )
      free(*(void **)this);
    result = &v5[v10];
    *(_DWORD *)this = v5;
    *(_DWORD *)(this + 8) = &v5[a2];
    *(_DWORD *)(this + 4) = result;
  }
  return result;
}
// 70F1D0: using guessed type void *stdext::bad_alloc::`vftable';

//======================================================================
// Vector_Resize_Function
// FO: 0x002C11C0 | RVA: 0x002C1DC0 | VA: 0x006C1DC0 | address: VERIFIED
// 1.1.0 FO: 0x002C1800 | RVA: 0x002C2400 | VA: 0x006C2400 | code: same
// called by: Vector_Word_Push_Back, uses_Vector_Resize_Function_2C1EA0
//======================================================================
_WORD *__thiscall Vector_Resize_Function(_DWORD *this, int a2)
{
  unsigned int v2; // eax
  _WORD *result; // eax
  unsigned int v4; // edx
  _WORD *v5; // edx

  v2 = (this[1] - *this) >> 1;
  if ( 0x3FFFFFFF - a2 < v2 )
    std::_Xlength_error("vector<T> too long");
  result = (_WORD *)(a2 + v2);
  v4 = (this[2] - *this) >> 1;
  if ( (unsigned int)result > v4 )
  {
    if ( 0x3FFFFFFF - (v4 >> 1) >= v4 )
      v5 = (_WORD *)((v4 >> 1) + v4);
    else
      v5 = 0;
    if ( v5 < result )
      v5 = result;
    return Vector_Word_Reserve((int)this, (unsigned int)v5);
  }
  return result;
}

//======================================================================
// Vector_Word_Push_Back
// FO: 0x002C1230 | RVA: 0x002C1E30 | VA: 0x006C1E30 | address: VERIFIED
// 1.1.0 FO: 0x002C1870 | RVA: 0x002C2470 | VA: 0x006C2470 | code: same
// called by: cQlocMessageText::a_6C2590
//======================================================================
_WORD *__thiscall Vector_Word_Push_Back(unsigned int *this, _WORD *a2)
{
  unsigned int v3; // eax
  int v4; // edi
  _WORD *result; // eax

  v3 = *(this + 1);
  if ( (unsigned int)a2 >= v3 || *this > (unsigned int)a2 )
  {
    if ( v3 == *(this + 2) )
      Vector_Resize_Function(this, 1);
    result = (_WORD *)*(this + 1);
    if ( result )
      *result = *a2;
  }
  else
  {
    v4 = (int)((int)a2 - *this) >> 1;
    if ( v3 == *(this + 2) )
      Vector_Resize_Function(this, 1);
    result = (_WORD *)*(this + 1);
    if ( result )
    {
      *result = *(_WORD *)(*this + 2 * v4);
      *(this + 1) += 2;
      return result;
    }
  }
  *(this + 1) += 2;
  return result;
}

//======================================================================
// uses_Vector_Resize_Function_2C1EA0
// FO: 0x002C12C0 | RVA: 0x002C1EC0 | VA: 0x006C1EC0 | address: VERIFIED
// 1.1.0 FO: 0x002C1900 | RVA: 0x002C2500 | VA: 0x006C2500 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_WORD *__thiscall uses_Vector_Resize_Function_2C1EA0(unsigned int *this, _WORD *a2)
{
  unsigned int v3; // eax
  int v4; // edi
  _WORD *result; // eax

  v3 = *(this + 1);
  if ( (unsigned int)a2 >= v3 || *this > (unsigned int)a2 )
  {
    if ( v3 == *(this + 2) )
      Vector_Resize_Function(this, 1);
    result = (_WORD *)*(this + 1);
    if ( result )
      *result = *a2;
  }
  else
  {
    v4 = (int)((int)a2 - *this) >> 1;
    if ( v3 == *(this + 2) )
      Vector_Resize_Function(this, 1);
    result = (_WORD *)*(this + 1);
    if ( result )
    {
      *result = *(_WORD *)(*this + 2 * v4);
      *(this + 1) += 2;
      return result;
    }
  }
  *(this + 1) += 2;
  return result;
}

//======================================================================
// cQlocMessageText::a_6C2590
// FO: 0x002C1350 | RVA: 0x002C1F50 | VA: 0x006C1F50 | address: VERIFIED
// 1.1.0 FO: 0x002C1990 | RVA: 0x002C2590 | VA: 0x006C2590 | code: same
// called by: SceExecKariEvent, SceMesSet, cCard::cardMesSet, cCard::cardMesSet_0, cCard::saveMain, cQlocLeaderboards::a_9E8ED0
//======================================================================
uint32_t *__thiscall cQlocMessageText::a_6C2590(cQlocMessageText *this, int a2, int a3)
{
  cQlocMessageText *v3; // ebx
  const void *v4; // ecx
  uint32_t *vectorStructBegin_1A0; // esi
  void *v6; // edi
  int *i; // eax
  int v8; // edi
  unsigned int v9; // eax
  uint32_t v10; // edx
  uint32_t v11; // ecx
  int v12; // edi
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  _WORD *v17; // eax
  uint32_t v18; // ecx
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  _WORD *v23; // eax
  cQlocMessageText *v25; // [esp+Ch] [ebp-8h]
  int v26; // [esp+10h] [ebp-4h] BYREF

  v3 = this;
  v4 = (const void *)this->vectorStructBegin_1A0[1];
  vectorStructBegin_1A0 = v3->vectorStructBegin_1A0;
  v6 = (void *)v3->vectorStructBegin_1A0[0];
  v25 = v3;
  if ( v6 != v4 )
  {
    memmove(v6, v4, 0);
    v3->vectorStructBegin_1A0[1] = (uint32_t)v6;
  }
  v26 = 0;
  Vector_Word_Push_Back(vectorStructBegin_1A0, &v26);
  for ( i = (int *)std::string::construct((char **)&a2); i; i = (int *)std::string::construct((char **)&a2) )
  {
    if ( i == (int *)0xA )
    {
      v8 = 3;
    }
    else
    {
      if ( (unsigned int)i < 0xF0000 )
        LOWORD(i) = InitMultiLanguageText(v3, i, a3) + 0x80;
      v8 = (unsigned __int16)i;
    }
    v9 = vectorStructBegin_1A0[1];
    v26 = v8;
    if ( (unsigned int)&v26 >= v9 || (v10 = *vectorStructBegin_1A0, *vectorStructBegin_1A0 > (unsigned int)&v26) )
    {
      v18 = vectorStructBegin_1A0[2];
      if ( v9 == v18 )
      {
        v19 = (int)(v9 - *vectorStructBegin_1A0) >> 1;
        if ( v19 > 0x3FFFFFFE )
LABEL_35:
          std::_Xlength_error("vector<T> too long");
        v20 = v19 + 1;
        v21 = (int)(v18 - *vectorStructBegin_1A0) >> 1;
        if ( v20 > v21 )
        {
          if ( 0x3FFFFFFF - (v21 >> 1) >= v21 )
            v22 = (v21 >> 1) + v21;
          else
            v22 = 0;
          if ( v22 < v20 )
            v22 = v20;
          Vector_Word_Reserve((int)vectorStructBegin_1A0, v22);
          v3 = v25;
        }
      }
      v23 = (_WORD *)vectorStructBegin_1A0[1];
      if ( v23 )
        *v23 = v8;
    }
    else
    {
      v11 = vectorStructBegin_1A0[2];
      v12 = (int)((int)&v26 - v10) >> 1;
      if ( v9 == v11 )
      {
        v13 = (int)(v9 - v10) >> 1;
        if ( v13 > 0x3FFFFFFE )
          goto LABEL_35;
        v14 = v13 + 1;
        v15 = (int)(v11 - v10) >> 1;
        if ( v14 > v15 )
        {
          if ( 0x3FFFFFFF - (v15 >> 1) >= v15 )
            v16 = (v15 >> 1) + v15;
          else
            v16 = 0;
          if ( v16 < v14 )
            v16 = v14;
          Vector_Word_Reserve((int)vectorStructBegin_1A0, v16);
          v3 = v25;
        }
      }
      v17 = (_WORD *)vectorStructBegin_1A0[1];
      if ( v17 )
        *v17 = *(_WORD *)(*vectorStructBegin_1A0 + 2 * v12);
    }
    vectorStructBegin_1A0[1] += 2;
  }
  a2 = 8;
  Vector_Word_Push_Back(vectorStructBegin_1A0, &a2);
  a2 = 1;
  Vector_Word_Push_Back(vectorStructBegin_1A0, &a2);
  return vectorStructBegin_1A0;
}

//======================================================================
// SceMesSet
// FO: 0x002C1550 | RVA: 0x002C2150 | VA: 0x006C2150 | address: VERIFIED
// 1.1.0 FO: 0x002C1B90 | RVA: 0x002C2790 | VA: 0x006C2790 | code: changed
// called by: AdaResult::move, Event::MesSet, ExitGameAfterItemCheck, EyeOfAdaResult, MercResult::move, MercSysMoveStart, R20bDoorEventMain, R213EventSwitchMain (+184 more)
//======================================================================
void __cdecl SceMesSet(uint32_t num, uint32_t attr, int8_t sel, int px, int py)
{
  uint32_t v5; // eax
  cQlocMessageText *v6; // eax
  cQlocMessageText *v7; // eax
  cQlocMessageText *v8; // esi
  cQlocLocalisedText *v9; // eax
  _BYTE *v10; // eax
  uint16_t **v11; // eax

  v5 = 1;
  if ( (attr & 1) == 0 )
    v5 = 2;
  if ( (attr & 0x20) != 0 )
    v5 |= 0x10u;
  if ( (attr & 0x40) != 0 )
    v5 |= 0x1000000u;
  if ( (attr & 0x80u) != 0 )
    v5 |= 0x40u;
  if ( (attr & 0x100) != 0 )
    v5 |= 0x800000u;
  if ( (attr & 0x200) != 0 )
    v5 |= 0x100000u;
  if ( (attr & 2) != 0 )
    v5 |= 0x2000000u;
  MessageControl::MesSet(&cMesCtrl, num, px, py, v5, 0, 0, 5);
  if ( (num == 6 || num == 7) && iLastUsedController < ControllerType_XInput && pG->curPlType_4FC8 == PlayerType_Krauser )
  {
    v6 = gQlocText;
    if ( !gQlocText )
    {
      v7 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v7 )
        v6 = cQlocMessageText::cQlocMessageText(v7);
      else
        v6 = 0;
      gQlocText = v6;
    }
    v8 = v6;
    v9 = cQlocLocalisedText::create();
    v10 = cQlocLocalisedText::sub_4242D0(v9, "text_krauser");
    v11 = (uint16_t **)cQlocMessageText::sub_6C11E0(v8, (int)v10, 1);
    MessageControl::MesSet_0(&cMesCtrl, *v11, 0);
  }
  cMesCtrl.m_Msg_8[0].m_cur_FA = sel - 1;
  Cockpit::lifeMeterDisp(&Cckpt, 0);
  if ( (attr & 0x10) == 0 && (cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0 )
  {
    do
      SceSleep(1u);
    while ( (cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0 );
  }
}

//======================================================================
// SceMesCamSndSet
// FO: 0x002C16C0 | RVA: 0x002C22C0 | VA: 0x006C22C0 | address: VERIFIED
// 1.1.0 FO: 0x002C1D00 | RVA: 0x002C2900 | VA: 0x006C2900 | code: same
// called by: R308EnemyDieMain, R308EnemySetMain, R30bDoorSwitchMain, R30dShutterPowerMain, R318ExecSitMain, R40fDoorEvent00Main, R40fDoorSwitchMain
//======================================================================
void __cdecl SceMesCamSndSet(int mes_no, int cam_no, int se_no, UP_CUT_ATTR attr)
{
  uint32_t v4; // eax

  if ( cam_no != 0xFFFFFFFF )
    CameraControl::CutCall(&CamCtrl, cam_no);
  if ( se_no != 0xFFFFFFFF )
    SndCall(6u, se_no, 0, 0, 0, 0);
  v4 = 0;
  if ( cam_no != 0xFFFFFFFF )
    v4 = 0x20;
  SceMesSet(mes_no, v4, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// SceExecKariEvent
// FO: 0x002C1750 | RVA: 0x002C2350 | VA: 0x006C2350 | address: VERIFIED
// 1.1.0 FO: 0x002C1D90 | RVA: 0x002C2990 | VA: 0x006C2990 | code: changed
// called by: nobody found
//======================================================================
void __cdecl SceExecKariEvent(uint32_t event_no)
{
  cQlocMessageText *v1; // eax
  cQlocMessageText *v2; // eax
  cQlocMessageText *v3; // esi
  cQlocLocalisedText *v4; // eax
  _BYTE *v5; // eax
  uint16_t **v6; // eax

  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 1u, 0, 0);
  SceEventStart(0);
  SceSleep(1u);
  MessageControl::MesSet(
    &cMesCtrl,
    event_no,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
    2u,
    0,
    0,
    5);
  if ( (event_no == 6 || event_no == 7)
    && iLastUsedController < ControllerType_XInput
    && pG->curPlType_4FC8 == PlayerType_Krauser )
  {
    v1 = gQlocText;
    if ( !gQlocText )
    {
      v2 = (cQlocMessageText *)malloc(0x1B0u);
      if ( v2 )
        v1 = cQlocMessageText::cQlocMessageText(v2);
      else
        v1 = 0;
      gQlocText = v1;
    }
    v3 = v1;
    v4 = cQlocLocalisedText::create();
    v5 = cQlocLocalisedText::sub_4242D0(v4, "text_krauser");
    v6 = (uint16_t **)cQlocMessageText::sub_6C11E0(v3, (int)v5, 1);
    MessageControl::MesSet_0(&cMesCtrl, *v6, 0);
  }
  cMesCtrl.m_Msg_8[0].m_cur_FA = 0;
  Cockpit::lifeMeterDisp(&Cckpt, 0);
  while ( (cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0 )
    SceSleep(1u);
  FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 1u, 0, 0x80000000);
  SceEventEnd(0);
}

//======================================================================
// SceUsersManual
// FO: 0x002C18E0 | RVA: 0x002C24E0 | VA: 0x006C24E0 | address: VERIFIED
// 1.1.0 FO: 0x002C1F20 | RVA: 0x002C2B20 | VA: 0x006C2B20 | code: changed
// called by: nobody found
//======================================================================
void __cdecl SceUsersManual(uint32_t no)
{
  SceEventStart(0);
  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 1u, 0, 0);
  MessageControl::MesSet(
    &cMesCtrl,
    0x7Cu,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
    1u,
    0,
    0,
    5);
  cMesCtrl.m_Msg_8[0].m_cur_FA = 0;
  Cockpit::lifeMeterDisp(&Cckpt, 0);
  while ( (cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0 )
    SceSleep(1u);
  FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 1u, 0, 0x80000000);
  SceEventEnd(0);
}

//======================================================================
// SceChapterEnd
// FO: 0x002C19C0 | RVA: 0x002C25C0 | VA: 0x006C25C0 | address: VERIFIED
// 1.1.0 FO: 0x002C2000 | RVA: 0x002C2C00 | VA: 0x006C2C00 | code: changed
// address taken by: SceSetChapterEnd
//======================================================================
void __cdecl SceChapterEnd()
{
  Flags_DISP_0 Flags_DISP_0_58; // edx
  Flags_STOP_0 Flags_STOP_0_170; // ecx
  ChapterEnd *v2; // esi
  int v3; // eax
  unsigned __int8 v4; // al
  double i; // st7
  float y; // edx
  uint8_t Part_4FAE; // al
  char j; // al
  char k; // al
  int m; // esi
  cPlayer *v11; // eax
  float v12; // ecx
  float v13; // edx
  float v14; // ecx
  cPlayer *v15; // eax
  float v16; // edx
  float v17; // ecx
  cDataSwap v18; // [esp+8h] [ebp-4Ch] BYREF
  float x; // [esp+20h] [ebp-34h]
  float v20; // [esp+24h] [ebp-30h]
  float z; // [esp+28h] [ebp-2Ch]
  Vec pos_94; // [esp+2Ch] [ebp-28h]
  ChapterEnd *sect; // [esp+38h] [ebp-1Ch] BYREF
  uint32_t *addr; // [esp+3Ch] [ebp-18h] BYREF
  int curRoomId_4FAC; // [esp+40h] [ebp-14h]
  uint32_t size; // [esp+44h] [ebp-10h] BYREF
  float chap; // [esp+48h] [ebp-Ch] BYREF
  GXColor s_col; // [esp+4Ch] [ebp-8h]
  uint8_t v29; // [esp+52h] [ebp-2h]
  char v30; // [esp+53h] [ebp-1h]

  cDataSwap::cDataSwap(&v18);
  pG->chapter_4F9A = SceSys.m_chapter_no_70 + 1;
  Flags_DISP_0_58 = pG->Flags_DISP_0_58;
  pG->Flags_DISP_0_58 = 0xFFFFFFFF;
  pG->Flags_DISP_0_58 &= ~DPF_ID_SYSTEM;
  pG->Flags_DISP_0_58 &= ~DPF_MESSAGE;
  pG->Flags_DISP_0_58 &= ~DPF_COCKPIT;
  Flags_STOP_0_170 = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  pG->Flags_STOP_0_170 &= ~SPF_SCE;
  pG->Flags_STOP_0_170 &= ~SPF_ID_SYSTEM;
  disp_bak_2212 = Flags_DISP_0_58;
  stop_bak_2211 = Flags_STOP_0_170;
  SceSleep(2u);
  chap = 0.0;
  getChapterSection((CHAPTER_NO)SceSys.m_chapter_no_70, (int *)&chap, (int *)&sect);
  if ( SceSys.m_chapter_no_70 == 0x11 )
  {
    sprintf(chap_data_name_2213, "SS/___/chap06.dat");
  }
  else if ( SceSys.m_chapter_no_70 == 0xD )
  {
    sprintf(chap_data_name_2213, "SS/___/chap07.dat");
  }
  else
  {
    sprintf(chap_data_name_2213, "SS/___/chap%02d.dat", chap);
  }
  setLangExt3(&name);
  cDvd::FileExistCheck(&Dvd, chap_data_name_2213, &size);
  size += MARGIN_2214 + 0xC;
  cDataSwap::SwapOut(&v18, (uint32_t)pG->pRoom_40, size, 0);
  v2 = (ChapterEnd *)operator new(0xCu);
  sect = v2;
  v3 = DvdReadN(chap_data_name_2213, 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, v3, 0, 0, (uint32_t *)&addr);
  switch ( byte_867B34 )
  {
    case 'e':
      v4 = 3;
      break;
    case 'h':
      if ( byte_867B35 == 0x74 )
      {
        v4 = 6;
      }
      else
      {
        v4 = 9;
        if ( byte_867B35 != 0x73 )
          goto LABEL_16;
      }
      break;
    case 'n':
      v4 = 1;
      break;
    case 'p':
      v4 = 0;
      break;
    case 'r':
      v4 = 2;
      break;
    case 's':
      v4 = 5;
      break;
    case 't':
      v4 = 4;
      break;
    default:
LABEL_16:
      v4 = v29;
      break;
  }
  __GXLoadImagePack(v4 + 0x10 * (byte_867B3C + 0x10 * (byte_867B3B + 0x27FFCD)), 0);
  ChapterEnd::init(v2, addr, (CHAPTER_NO)SceSys.m_chapter_no_70);
  ChapterEnd::move(v2);
  FadeKillAll();
  chap = -1.7014118e38;
  s_col = 0;
  FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
  for ( i = 0.0; ; i = pG->deltaTime_70 + chap )
  {
    chap = i;
    if ( chap >= 90.0 )
      break;
    if ( KeyTrgCheck_0(KEY_EV_CANCEL) )
    {
      ChapterEnd::skip(v2, 0x5Au);
      break;
    }
    SceSleep(1u);
  }
  MessageControl::MesSet(
    &cMesCtrl,
    0x8Fu,
    0x64,
    0x153 - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
    1u,
    0,
    0,
    5);
  cMesCtrl.m_Msg_8[0].m_cur_FA = 0;
  Cockpit::lifeMeterDisp(&Cckpt, 0);
  while ( (cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0 )
    SceSleep(1u);
  curRoomId_4FAC = 0;
  v29 = 0;
  if ( SceSys.m_chapter_door_74 >= 0 )
  {
    pos_94 = pPL->pos_94;
    x = pPL->ang_A0.x;
    y = pPL->ang_A0.y;
    z = pPL->ang_A0.z;
    v20 = y;
    Part_4FAE = pG->Part_4FAE;
    curRoomId_4FAC = pG->curRoomId_4FAC;
    v29 = Part_4FAE;
    if ( SceAtPtr(SceSys.m_chapter_door_74)->id_35 == SCE_TYPE_DOOR )
    {
      pPL->pos_94.x = *(float *)SceAtPtr(SceSys.m_chapter_door_74)->EventParameters_5C.buffer;
      pPL->pos_94.y = *(float *)&SceAtPtr(SceSys.m_chapter_door_74)->EventParameters_5C.buffer[4];
      pPL->pos_94.z = *(float *)&SceAtPtr(SceSys.m_chapter_door_74)->EventParameters_5C.buffer[8];
      pPL->ang_A0.y = *(float *)&SceAtPtr(SceSys.m_chapter_door_74)->EventParameters_5C.buffer[0xC];
      pG->prevRoomId_4FB0 = pG->curRoomId_4FAC;
      pG->Part_old_4FB2 = pG->Part_4FAE;
      HIBYTE(pG->curRoomId_4FAC) = SceAtPtr(SceSys.m_chapter_door_74)->EventParameters_5C.buffer[0x10];
      LOBYTE(pG->curRoomId_4FAC) = SceAtPtr(SceSys.m_chapter_door_74)->EventParameters_5C.buffer[0x11];
      pG->Part_4FAE = SceAtPtr(SceSys.m_chapter_door_74)->EventParameters_5C.buffer[0x18];
      pG->JumpPoint_4FAF = 0;
      pG->r_continue_cnt_4FA0 = 0;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "SceChapterEnd(): Door at faild");
    }
  }
  pG->c_continue_cnt_8460 = 0;
  pG->c_kill_cnt_8464 = 0;
  pG->c_hit_cnt_846C = 0;
  pG->c_shot_cnt_8474 = 0;
  cGameSave::save(&GameSave, pSaveData, 2);
  for ( j = cMesCtrl.m_Msg_8[0].m_sel_F9; !cMesCtrl.m_Msg_8[0].m_sel_F9; j = cMesCtrl.m_Msg_8[0].m_sel_F9 )
    SceSleep(1u);
  v30 = j;
  if ( j == 1 )
  {
    SndCall(0, 4u, 0, 0, 0, 0);
  }
  else
  {
    SndCall(0, 5u, 0, 0, 0, 0);
    MessageControl::MesSet(&cMesCtrl, 0xC8u, 0xFFFFFFFF, 0xFFFFFFFF, 0x1810051u, 0, 0, 5);
    chap = -8589934600.0;
    s_col = 0;
    FadeSet(FADE_NO_SYSTEM, 0, 0xD0000000, 0, 0, 0);
    for ( k = cMesCtrl.m_Msg_8[0].m_sel_F9; !cMesCtrl.m_Msg_8[0].m_sel_F9; k = cMesCtrl.m_Msg_8[0].m_sel_F9 )
      SceSleep(1u);
    v30 = (k == 1) + 1;
    FadeSet(FADE_NO_SYSTEM, 0xD0000000, 0, 0, 0, 0);
    for ( m = 0; m < 0x10; ++m )
      MessageControl::Delete(&cMesCtrl, m);
    v2 = sect;
  }
  chap = -1.7014118e38;
  s_col = 0;
  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 5u, 0, 0);
  SceSleep(5u);
  GXCommandQueue_SetParameter(0x28u);
  ChapterEnd::quit(v2);
  operator delete(v2);
  cDataSwap::SwapIn(&v18);
  if ( v30 == 1 )
  {
    CardSave(0, 0xAu);
    SceSleep(1u);
  }
  pG->Flags_DISP_0_58 = disp_bak_2212;
  chap = -1.7014118e38;
  pG->Flags_STOP_0_170 = stop_bak_2211;
  s_col = 0;
  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0, 0, 0);
  FadeKill(FADE_NO_ROOM);
  if ( SceSys.m_chapter_door_74 < 0 )
  {
    SndRoomBgmStartCheck(1u);
    SndRoomStrStartCheck();
    s_col = (GXColor)0xFF000000;
    chap = 0.0;
    FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
    SceSys.m_chapter_end_1 = 0;
  }
  else
  {
    v11 = pPL;
    v12 = pos_94.y;
    pPL->pos_94.x = pos_94.x;
    v13 = pos_94.z;
    v11->pos_94.y = v12;
    v14 = x;
    v11->pos_94.z = v13;
    v15 = pPL;
    v16 = v20;
    pPL->ang_A0.x = v14;
    v17 = z;
    v15->ang_A0.y = v16;
    v15->ang_A0.z = v17;
    pG->curRoomId_4FAC = curRoomId_4FAC;
    pG->Part_4FAE = v29;
    if ( SceAtPtr(SceSys.m_chapter_door_74) )
    {
      SceAtPtr(SceSys.m_chapter_door_74)->EventParameters_5C.buffer[0x1B] = 2;
      SceAtExecute(SceSys.m_chapter_door_74);
      SceExit();
      cDataSwap::cDataSwap_dtor_nullsub(&v18);
      return;
    }
  }
  SceExit();
  cDataSwap::cDataSwap_dtor_nullsub(&v18);
}
// 814728: using guessed type int MARGIN_2214;
// 867B34: using guessed type char byte_867B34;
// 867B35: using guessed type char byte_867B35;
// 867B3B: using guessed type char byte_867B3B;
// 867B3C: using guessed type char byte_867B3C;
// 867B58: using guessed type int stop_bak_2211;
// 867B5C: using guessed type int disp_bak_2212;

//======================================================================
// SceSetChapterEnd
// FO: 0x002C22C0 | RVA: 0x002C2EC0 | VA: 0x006C2EC0 | address: LIKELY
// 1.1.0 FO: 0x002C2930 | RVA: 0x002C3530 | VA: 0x006C3530 | code: same
// called by: R10b_chkEmDie, R12d_chkEmDie_mb, R20bEventS00, R22A_Event, R22bEventS00, R30cEventS00, R316EventS00, R330EventS00End (+13 more)
//======================================================================
void __cdecl SceSetChapterEnd(CHAPTER_NO ChapterNo, int door_at_no)
{
  int ActivePad_mb; // eax
  int chapter_4F9A; // [esp-4h] [ebp-10h]
  Event *ppEvt[2]; // [esp+4h] [ebp-8h] BYREF

  ppEvt[1] = (Event *)0xFF000000;
  ppEvt[0] = 0;
  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0, 0, 0);
  SndRoomStrStop(1);
  SndRoomBgmStop(0, 0);
  SndRoomBgmStop(1u, 0);
  SndSePauseAll(1);
  if ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeEndSleepNoSkip) )
  {
    EventMgr::GetEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, ppEvt);
    EventMgr::DelEvt(&EvtMgr, ppEvt[0], 0);
  }
  SceEventStart(0);
  pG->Flags_STOP_0_170 &= ~SPF_SCE;
  SceSys.m_chapter_end_1 = 1;
  SceSys.m_chapter_no_70 = ChapterNo;
  SceSys.m_chapter_door_74 = door_at_no;
  SetGameTime();
  SceExec(7u, SceChapterEnd, 0, 0, SCE_PRIO_2, 0);
  SceSleep(1u);
  chapter_4F9A = pG->chapter_4F9A;
  ActivePad_mb = QlocGetActivePad_mb();
  getSubChapterSection(ActivePad_mb, 0xA, chapter_4F9A);
  SceEventEnd(0);
}

//======================================================================
// SceMissionEnd
// FO: 0x002C23F0 | RVA: 0x002C2FF0 | VA: 0x006C2FF0 | address: VERIFIED
// 1.1.0 FO: 0x002C2A60 | RVA: 0x002C3660 | VA: 0x006C3660 | code: changed
// address taken by: SceSetMissionEnd
//======================================================================
void __cdecl SceMissionEnd()
{
  Flags_STOP_0 Flags_STOP_0_170; // edx
  IDAdaMissionEnd *v1; // edi
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // esi
  AdasReport *v8; // esi
  char v9; // di
  SYSTEM_SAVE_WORK *v10; // eax
  float y; // edx
  uint8_t Part_4FAE; // al
  char i; // al
  char j; // al
  int k; // esi
  cPlayer *v16; // eax
  float v17; // edx
  float v18; // ecx
  float v19; // edx
  cPlayer *v20; // eax
  float v21; // ecx
  float v22; // edx
  cDataSwap v23; // [esp+4h] [ebp-44h] BYREF
  float x; // [esp+1Ch] [ebp-2Ch]
  float v25; // [esp+20h] [ebp-28h]
  float z; // [esp+24h] [ebp-24h]
  Vec pos_94; // [esp+28h] [ebp-20h]
  void *pAddr; // [esp+34h] [ebp-14h] BYREF
  uint32_t size; // [esp+38h] [ebp-10h] BYREF
  GXColor s_col; // [esp+3Ch] [ebp-Ch]
  GXColor v31; // [esp+40h] [ebp-8h]
  uint8_t v32; // [esp+46h] [ebp-2h]
  char v33; // [esp+47h] [ebp-1h]

  cDataSwap::cDataSwap(&v23);
  pG->chapter_4F9A = SceSys.m_chapter_no_70 + 1;
  if ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeEndSleepNoSkip) )
  {
    EventMgr::GetEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, (Event **)&pAddr);
    EventMgr::DelEvt(&EvtMgr, (Event *)pAddr, 0);
  }
  disp_bak_2174 = pG->Flags_DISP_0_58;
  pG->Flags_DISP_0_58 = 0xFFFFFFFF;
  pG->Flags_DISP_0_58 &= ~DPF_ID_SYSTEM;
  pG->Flags_DISP_0_58 &= ~DPF_MESSAGE;
  pG->Flags_DISP_0_58 &= ~DPF_COCKPIT;
  Flags_STOP_0_170 = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  pG->Flags_STOP_0_170 &= ~SPF_SCE;
  pG->Flags_STOP_0_170 &= ~SPF_ID_SYSTEM;
  stop_bak_2173 = Flags_STOP_0_170;
  SceSleep(2u);
  sprintf(data_name_2175, "SS/___/ada_c%02d.dat", SceSys.m_chapter_no_70 - 0x13);
  setLangExt3(&byte_867B63);
  cDvd::FileExistCheck(&Dvd, data_name_2175, &size);
  size += MARGIN_2176 + 4;
  cDataSwap::SwapOut(&v23, (uint32_t)pG->pRoom_40, size, 0);
  v1 = (IDAdaMissionEnd *)operator new(4u);
  v2 = DvdReadN(data_name_2175, 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, v2, 0, 0, (uint32_t *)&pAddr);
  v3 = 0;
  if ( byte_867B6C < 0x30 || byte_867B6C > 0x39 )
  {
    if ( byte_867B6C < 0x61 || byte_867B6C > 0x66 )
    {
      if ( byte_867B6C >= 0x41 && byte_867B6C <= 0x46 )
        v3 = byte_867B6C - 0x37;
    }
    else
    {
      v3 = byte_867B6C - 0x57;
    }
  }
  else
  {
    v3 = byte_867B6C - 0x30;
  }
  v4 = 0x10 * v3;
  if ( byte_867B6D < 0x30 || byte_867B6D > 0x39 )
  {
    if ( byte_867B6D < 0x61 || byte_867B6D > 0x66 )
    {
      if ( byte_867B6D >= 0x41 && byte_867B6D <= 0x46 )
        v4 = v4 + byte_867B6D - 0x37;
    }
    else
    {
      v4 = v4 + byte_867B6D - 0x57;
    }
  }
  else
  {
    v4 = v4 + byte_867B6D - 0x30;
  }
  v5 = v4 & 0xFFFFFFF;
  switch ( byte_867B64 )
  {
    case 'e':
      v6 = (0x10 * v5) | 0x23000003;
      goto LABEL_32;
    case 'h':
      if ( byte_867B65 == 0x74 )
      {
        v6 = (0x10 * v5) | 0x23000006;
      }
      else
      {
        if ( byte_867B65 != 0x73 )
          goto LABEL_33;
        v6 = (0x10 * v5) | 0x23000009;
      }
LABEL_32:
      __GXLoadImagePack(v6, 0);
LABEL_33:
      IDAdaMissionEnd::init(v1, (uint32_t *)pAddr);
      IDAdaMissionEnd::move(v1);
      FadeKillAll();
      s_col = (GXColor)0xFF000000;
      v31 = 0;
      FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
      v7 = 0;
      break;
    case 'n':
      v6 = (0x10 * v5) | 0x23000001;
      goto LABEL_32;
    case 'p':
      v6 = 0x10 * (v5 | 0x2300000);
      goto LABEL_32;
    case 'r':
      v6 = (0x10 * v5) | 0x23000002;
      goto LABEL_32;
    case 's':
      v6 = (0x10 * v5) | 0x23000005;
      goto LABEL_32;
    case 't':
      v6 = (0x10 * v5) | 0x23000004;
      goto LABEL_32;
    default:
      goto LABEL_33;
  }
  while ( !KeyTrgCheck_0(KEY_EV_CANCEL) )
  {
    SceSleep(1u);
    if ( ++v7 >= 0x5A )
      goto LABEL_38;
  }
  IDAdaMissionEnd::skip(v1, 0x5Au);
LABEL_38:
  while ( !KeyTrgCheck_0(KEY_OK|KEY_ST) )
    SceSleep(1u);
  s_col = (GXColor)0xFF000000;
  v31 = 0;
  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0xAu, 0, 0);
  while ( (Fade[0].be_flg_18 & 1) != 0 )
    SceSleep(1u);
  SceSleep(2u);
  Mem_free(pAddr);
  GXCommandQueue_SetParameter(0x23u);
  IDAdaMissionEnd::quit(v1);
  operator delete(v1);
  cDataSwap::SwapIn(&v23);
  v8 = (AdasReport *)operator new(0x34u);
  v9 = SceSys.m_chapter_no_70 - 0x14;
  AdasReport::read(v8);
  AdasReport::room_init(v8, 1u);
  AdasReport::setReportNo(v8, v9);
  FadeKillAll();
  ReportCk = 1;
  SubScreenWait(5);
  while ( AdasReport::move(v8) )
  {
    SceSleep(1u);
    SubScreenWait(5);
  }
  v10 = pSys;
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_ADAS_REPORT) == 0 )
  {
    pSys->SystemSave_flags_28 |= 0x400000u;
    v10 = pSys;
  }
  v10->flags_EXTRA_4[0] |= EXT_GET_ADAS_REPORT;
  while ( (Fade[0].be_flg_18 & 1) != 0 )
    SceSleep(1u);
  s_col = (GXColor)0xFF000000;
  ReportCk = 0;
  v31 = 0;
  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0, 0, 0);
  SceSleep(2u);
  AdasReport::dump(v8);
  operator delete(v8);
  MessageControl::MesSet(
    &cMesCtrl,
    0x8Fu,
    0x64,
    0x153 - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
    1u,
    0,
    0,
    5);
  cMesCtrl.m_Msg_8[0].m_cur_FA = 0;
  Cockpit::lifeMeterDisp(&Cckpt, 0);
  while ( (cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0 )
    SceSleep(1u);
  pAddr = 0;
  v32 = 0;
  if ( SceSys.m_chapter_door_74 >= 0 )
  {
    pos_94 = pPL->pos_94;
    x = pPL->ang_A0.x;
    y = pPL->ang_A0.y;
    z = pPL->ang_A0.z;
    v25 = y;
    Part_4FAE = pG->Part_4FAE;
    pAddr = (void *)pG->curRoomId_4FAC;
    v32 = Part_4FAE;
    if ( SceAtPtr(SceSys.m_chapter_door_74)->id_35 == SCE_TYPE_DOOR )
    {
      pPL->pos_94.x = *(float *)SceAtPtr(SceSys.m_chapter_door_74)->EventParameters_5C.buffer;
      pPL->pos_94.y = *(float *)&SceAtPtr(SceSys.m_chapter_door_74)->EventParameters_5C.buffer[4];
      pPL->pos_94.z = *(float *)&SceAtPtr(SceSys.m_chapter_door_74)->EventParameters_5C.buffer[8];
      pPL->ang_A0.y = *(float *)&SceAtPtr(SceSys.m_chapter_door_74)->EventParameters_5C.buffer[0xC];
      pG->prevRoomId_4FB0 = pG->curRoomId_4FAC;
      pG->Part_old_4FB2 = pG->Part_4FAE;
      HIBYTE(pG->curRoomId_4FAC) = SceAtPtr(SceSys.m_chapter_door_74)->EventParameters_5C.buffer[0x10];
      LOBYTE(pG->curRoomId_4FAC) = SceAtPtr(SceSys.m_chapter_door_74)->EventParameters_5C.buffer[0x11];
      pG->Part_4FAE = SceAtPtr(SceSys.m_chapter_door_74)->EventParameters_5C.buffer[0x18];
      pG->JumpPoint_4FAF = 0;
      pG->r_continue_cnt_4FA0 = 0;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "SceMissionEnd(): Door at faild");
    }
  }
  pG->c_continue_cnt_8460 = 0;
  pG->c_kill_cnt_8464 = 0;
  pG->c_hit_cnt_846C = 0;
  pG->c_shot_cnt_8474 = 0;
  pG->playerHpCur_4FB4 = pG->playerHpMax_4FB6;
  cGameSave::save(&GameSave, pSaveData, 2);
  for ( i = cMesCtrl.m_Msg_8[0].m_sel_F9; !cMesCtrl.m_Msg_8[0].m_sel_F9; i = cMesCtrl.m_Msg_8[0].m_sel_F9 )
    SceSleep(1u);
  v33 = i;
  if ( i == 1 )
  {
    SndCall(0, 4u, 0, 0, 0, 0);
  }
  else
  {
    SndCall(0, 5u, 0, 0, 0, 0);
    MessageControl::MesSet(&cMesCtrl, 0xC8u, 0xFFFFFFFF, 0xFFFFFFFF, 0x1810051u, 0, 0, 5);
    s_col = (GXColor)0xD0000000;
    v31 = 0;
    FadeSet(FADE_NO_SYSTEM, 0, 0xD0000000, 0, 0, 0);
    for ( j = cMesCtrl.m_Msg_8[0].m_sel_F9; !cMesCtrl.m_Msg_8[0].m_sel_F9; j = cMesCtrl.m_Msg_8[0].m_sel_F9 )
      SceSleep(1u);
    v33 = (j == 1) + 1;
    FadeSet(FADE_NO_SYSTEM, 0xD0000000, 0, 0, 0, 0);
    for ( k = 0; k < 0x10; ++k )
      MessageControl::Delete(&cMesCtrl, k);
  }
  if ( v33 == 1 )
  {
    CardSave(0, 0xAu);
    SceSleep(1u);
  }
  pG->Flags_DISP_0_58 = disp_bak_2174;
  s_col = (GXColor)0xFF000000;
  pG->Flags_STOP_0_170 = stop_bak_2173;
  v31 = 0;
  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0, 0, 0);
  FadeKill(FADE_NO_ROOM);
  NowLoadingOn(0, 1);
  if ( SceSys.m_chapter_door_74 < 0 )
  {
    SndRoomBgmStartCheck(1u);
    SndRoomStrStartCheck();
    v31 = (GXColor)0xFF000000;
    s_col = 0;
    FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
    SceSys.m_chapter_end_1 = 0;
  }
  else
  {
    v16 = pPL;
    v17 = pos_94.y;
    pPL->pos_94.x = pos_94.x;
    v18 = pos_94.z;
    v16->pos_94.y = v17;
    v19 = x;
    v16->pos_94.z = v18;
    v20 = pPL;
    v21 = v25;
    pPL->ang_A0.x = v19;
    v22 = z;
    v20->ang_A0.y = v21;
    LOWORD(v21) = (_WORD)pAddr;
    v20->ang_A0.z = v22;
    pG->curRoomId_4FAC = LOWORD(v21);
    pG->Part_4FAE = v32;
    if ( SceAtPtr(SceSys.m_chapter_door_74) )
    {
      SceAtPtr(SceSys.m_chapter_door_74)->EventParameters_5C.buffer[0x1B] = 2;
      SceAtExecute(SceSys.m_chapter_door_74);
      SceExit();
      cDataSwap::cDataSwap_dtor_nullsub(&v23);
      return;
    }
  }
  SceExit();
  cDataSwap::cDataSwap_dtor_nullsub(&v23);
}
// 81472C: using guessed type int MARGIN_2176;
// 867AE8: using guessed type int ReportCk;
// 867B64: using guessed type char byte_867B64;
// 867B65: using guessed type char byte_867B65;
// 867B6C: using guessed type char byte_867B6C;
// 867B6D: using guessed type char byte_867B6D;
// 867B88: using guessed type int stop_bak_2173;
// 867B8C: using guessed type int disp_bak_2174;

//======================================================================
// SceSetMissionEnd
// FO: 0x002C2F00 | RVA: 0x002C3B00 | VA: 0x006C3B00 | address: VERIFIED
// 1.1.0 FO: 0x002C35B0 | RVA: 0x002C41B0 | VA: 0x006C41B0 | code: same
// called by: R503EventS00_mb, R509EventS00_mb, R50cEventS00_mb, R517EventS01_mb
//======================================================================
void __cdecl SceSetMissionEnd(CHAPTER_NO ChapterNo, int door_at_no)
{
  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0, 0, 0);
  SndRoomStrStop(1);
  SndRoomBgmStop(0, 0);
  SndRoomBgmStop(1u, 0);
  SndBgmTblClear();
  SndSePauseAll(1);
  SceEventStart(0);
  pG->Flags_STOP_0_170 &= ~SPF_SCE;
  SceSys.m_chapter_end_1 = 1;
  SceSys.m_chapter_no_70 = ChapterNo;
  SceSys.m_chapter_door_74 = door_at_no;
  SetGameTime();
  SceExec(7u, SceMissionEnd, 0, 0, SCE_PRIO_2, 0);
  SceSleep(1u);
  SceEventEnd(0);
}

//======================================================================
// field_get_2_2C3BD0
// FO: 0x002C2FD0 | RVA: 0x002C3BD0 | VA: 0x006C3BD0 | address: VERIFIED
// 1.1.0 FO: 0x002C3680 | RVA: 0x002C4280 | VA: 0x006C4280 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_get_2_2C3BD0(_DWORD *this)
{
  return *(this + 2);
}

//======================================================================
// field_set_2_2C3BE0
// FO: 0x002C2FE0 | RVA: 0x002C3BE0 | VA: 0x006C3BE0 | address: VERIFIED
// 1.1.0 FO: 0x002C3690 | RVA: 0x002C4290 | VA: 0x006C4290 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall field_set_2_2C3BE0(_DWORD *this, int a2)
{
  *(this + 2) = a2;
  return a2;
}

//======================================================================
// compare_2C3BF0
// FO: 0x002C2FF0 | RVA: 0x002C3BF0 | VA: 0x006C3BF0 | address: VERIFIED
// 1.1.0 FO: 0x002C36A0 | RVA: 0x002C42A0 | VA: 0x006C42A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
bool __thiscall compare_2C3BF0(_BYTE *this)
{
  return *(this + 0x6F) != 0;
}

//======================================================================
// field_get_0_2C3C00
// FO: 0x002C3000 | RVA: 0x002C3C00 | VA: 0x006C3C00 | address: VERIFIED
// 1.1.0 FO: 0x002C36B0 | RVA: 0x002C42B0 | VA: 0x006C42B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_get_0_2C3C00(void *this)
{
  return *(_BYTE *)this;
}

//======================================================================
// field_get_1_2C3C10
// FO: 0x002C3010 | RVA: 0x002C3C10 | VA: 0x006C3C10 | address: VERIFIED
// 1.1.0 FO: 0x002C36C0 | RVA: 0x002C42C0 | VA: 0x006C42C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char __thiscall field_get_1_2C3C10(_BYTE *this)
{
  return *(this + 1);
}

//======================================================================
// FadeInFromBlack
// FO: 0x002C3020 | RVA: 0x002C3C20 | VA: 0x006C3C20 | address: VERIFIED
// 1.1.0 FO: 0x002C36D0 | RVA: 0x002C42D0 | VA: 0x006C42D0 | code: same
// called by: r311_throwIronBall
//======================================================================
void __cdecl FadeInFromBlack(int fadeNumber, uint32_t duration, int controlFlags)
{
  FadeSet((FADE_NO)fadeNumber, 0xFF000000, 0, duration, 0, controlFlags | 0x80000000);
}

//======================================================================
// dynInit_flt_867AEC_plusPi_6FE260
// FO: 0x006FD660 | RVA: 0x006FE260 | VA: 0x00AFE260 | address: VERIFIED
// 1.1.0 FO: 0x006FE9B0 | RVA: 0x006FF5B0 | VA: 0x00AFF5B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_867AEC_plusPi_6FE260()
{
  flt_867AEC = flt_814700 + 3.141592741012573;
}
// 814700: using guessed type float flt_814700;
// 867AEC: using guessed type float flt_867AEC;

