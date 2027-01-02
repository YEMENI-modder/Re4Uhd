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
// call: __stdcall
//======================================================================
void SceUpCutStart()
{
  SCE_TASK *sceTask;

  if ( cSceSys::checkCTaskRange(&SceSys) && !SceSys.task_kind_back_6C )
  {
    SceSys.task_kind_back_6C = SceCTask()->pTask_8->kind_7;
    sceTask = SceCTask();
    sceTask->pTask_8->kind_7 |= 2u;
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
// call: __stdcall
//======================================================================
void SceUpCutEnd()
{
  uint8_t task_kind_back;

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
    task_kind_back = SceSys.task_kind_back_6C;
    if ( SceSys.task_kind_back_6C )
      SceCTask()->pTask_8->kind_7 = task_kind_back;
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
// call: __stdcall
//======================================================================
bool SceCheckEventStart()
{
  return cPlayer::checkEvent(pPL);
}

//======================================================================
// sce_msg_set
// FO: 0x002BDD80 | RVA: 0x002BE980 | VA: 0x006BE980 | address: VERIFIED
// 1.1.0 FO: 0x002BE3E0 | RVA: 0x002BEFE0 | VA: 0x006BEFE0 | code: same
// called by: ScePlanterUse
// call: void __usercall sce_msg_set(char *msg, uint32_t size@<eax>, int pos_y)
//======================================================================
void sce_msg_set(char *msg, uint32_t size, int pos_y)
{
  char *memAllocRet;
  uint8_t v4;
  char *msg2;
  char v6;

  memAllocRet = (char *)mem_alloc(size, 0, 0, 1, 0xDu);
  v4 = 1;
  do
  {
    msg2 = msg;
    if ( !msg[v4] )
      break;
    do
    {
      v6 = *msg2;
      msg2[memAllocRet - msg] = *msg2;
      ++msg2;
    }
    while ( v6 );
    memAllocRet[v4] = 0;
    eprintf2(0x10, 0x20, 0x30, pos_y, 0, 0, memAllocRet);
    SceSleep(1u);
    ++v4;
  }
  while ( !KeyTrgCheck_0(KEY_OK|KEY_CANCEL|0x200000000000LL) );
  Mem_free(memAllocRet);
}

//======================================================================
// SceSetRoomExitFunc
// FO: 0x002BDE20 | RVA: 0x002BEA20 | VA: 0x006BEA20 | address: VERIFIED
// 1.1.0 FO: 0x002BE480 | RVA: 0x002BF080 | VA: 0x006BF080 | code: same
// called by: R204Init, R405Init
// does: Sets a function that runs when the player leaves the room.
//======================================================================
void SceSetRoomExitFunc(void *pFunc, void *param)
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
void SetFree(SAVE_FREE_WORK no, uint32_t val)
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
uint32_t GetFree(SAVE_FREE_WORK no)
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
uint32_t *GetFreePtr(SAVE_FREE_WORK no)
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
int8_t SceMesGetSelection()
{
  int8_t result;

  for ( result = cMesCtrl.m_Msg_8[0].m_sel_F9; !cMesCtrl.m_Msg_8[0].m_sel_F9; result = cMesCtrl.m_Msg_8[0].m_sel_F9 )
    SceSleep(1u);
  return result;
}

//======================================================================
// SceMesWait
// FO: 0x002BDF00 | RVA: 0x002BEB00 | VA: 0x006BEB00 | address: VERIFIED
// 1.1.0 FO: 0x002BE560 | RVA: 0x002BF160 | VA: 0x006BF160 | code: same
// called by: R502_ControlRotateMechanism, R502_startEvent_3A3210, R508_GondolaActivationSequence, SceAtSetMes, r108_execPuzzle, r20e_checkFinalPieceUse, r221_checkShutter, r221_checkSwitchboard (+3 more)
// does: Waits until the message on screen is closed.
// call: __stdcall
//======================================================================
void SceMesWait()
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
void SceSndCallThunder()
{
  SndCall(6u, 0x1Du, 0, 0, 0, 0);
}

//======================================================================
// SceCheckEmAlive
// FO: 0x002BDF50 | RVA: 0x002BEB50 | VA: 0x006BEB50 | address: VERIFIED
// 1.1.0 FO: 0x002BE5B0 | RVA: 0x002BF1B0 | VA: 0x006BF1B0 | code: same
// called by: EmFarDeleteNoWrap, getMostFarEm
// does: Tells whether an enemy object exists and is active.
//======================================================================
bool SceCheckEmAlive(cEm *pEm)
{
  return pEm && (pEm->be_flag_4 & 0x201) == 1 && cEm::checkStatus(pEm, EM_STATUS_ACTIVE);
}

//======================================================================
// clear4Fields_2BEB90
// FO: 0x002BDF90 | RVA: 0x002BEB90 | VA: 0x006BEB90 | address: VERIFIED
// 1.1.0 FO: 0x002BE5F0 | RVA: 0x002BF1F0 | VA: 0x006BF1F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int clear4Fields_2BEB90(int this)
{
  int result;

  result = this;
  *(uint32_t *)(this + 6) = 0xFFFFFFFF;
  *(uint32_t *)(this + 0xA) = 0xFFFFFFFF;
  *(uint32_t *)(this + 0xE) = 0xFFFFFFFF;
  *(uint32_t *)(this + 0x12) = 0xFFFFFFFF;
  return result;
}

//======================================================================
// sub_2BEBC0
// FO: 0x002BDFC0 | RVA: 0x002BEBC0 | VA: 0x006BEBC0 | address: VERIFIED
// 1.1.0 FO: 0x002BE620 | RVA: 0x002BF220 | VA: 0x006BF220 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_2BEBC0(int16_t *this, int16_t a2)
{
  int result;
  int16_t *i;

  result = 0;
  for ( i = this + 3; *i >= 0; ++i )
  {
    if ( (uint32_t)++result >= 8 )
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
void SceInitItemEvent()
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
uint32_t RoomFlagCheck_mb(uint32_t flag_index, uint16_t room_no)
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
void SceExecItemEvent(cItemEvent *data)
{
  int16_t *item_at;
  int v2;
  cModel *model;
  uint32_t open_flag;
  uint16_t curRoomId;
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t i;
  cItemEvent *itemEvent;

  SceAtSetEnable(data->m_sce_at_2, 0);
  item_at = data->m_item_at_6;
  v2 = 8;
  do
  {
    if ( *item_at >= 0 )
    {
      SceAtSetEnable(*item_at, 1);
      model = SceAtItemModelPtr(*item_at);
      if ( model )
        model->setNoSuspend(model, 1);
    }
    ++item_at;
    --v2;
  }
  while ( v2 );
  open_flag = data->m_open_flag_0;
  curRoomId = pG->curRoomId_4FAC;
  if ( open_flag >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
    MEMORY[0x11111111] = 0;
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, curRoomId);
  RoomSavePtr->save_flg_4[open_flag >> 5] |= 0x80000000 >> (open_flag & 0x1F);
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
    itemEvent = ItemEventTbl[i];
    if ( itemEvent && itemEvent->m_sce_at_2 == data->m_sce_at_2 )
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
// does: Sets up an object that opens once and gives an item, with its camera and saved flag.
//======================================================================
void SceSetItemEvent(
        int sce_at,
        int item_at,
        uint32_t open_flag,
        int cam_no,
        void *func,
        void *after_func,
        void *param,
        bool model_disp)
{
  uint16_t curRoomId;
  cModel *model;
  int v10;
  cItemEvent *itemEvent;
  uint32_t v12;
  cItemEvent *itemEvent2;
  int v14;
  int16_t *i;
  cItemEvent *param2;

  curRoomId = pG->curRoomId_4FAC;
  if ( (int)open_flag >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
    MEMORY[0x11111111] = 0;
  }
  if ( ((0x80000000 >> (open_flag & 0x1F))
      & cRoomData::getRoomSavePtr(&RoomData, curRoomId)->save_flg_4[open_flag >> 5]) != 0 )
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
        model = SceAtItemModelPtr(item_at);
        SceAtSetEnable(item_at, 0);
        if ( model )
          model->be_flag_4 |= 2u;
      }
      else
      {
        SceAtSetEnable(item_at, 0);
      }
    }
    v10 = 0;
    while ( 1 )
    {
      itemEvent = ItemEventTbl[v10];
      if ( itemEvent )
      {
        if ( itemEvent->m_sce_at_2 == sce_at )
          break;
      }
      if ( (uint32_t)++v10 >= 0x10 )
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
          param2 = (cItemEvent *)operator new(0x20u);
          if ( param2 )
          {
            *(uint32_t *)param2->m_item_at_6 = 0xFFFFFFFF;
            *(uint32_t *)&param2->m_item_at_6[2] = 0xFFFFFFFF;
            *(uint32_t *)&param2->m_item_at_6[4] = 0xFFFFFFFF;
            *(uint32_t *)&param2->m_item_at_6[6] = 0xFFFFFFFF;
          }
          else
          {
            param2 = 0;
          }
          ItemEventTbl[v12] = param2;
          param2->m_cam_no_4 = cam_no;
          param2->m_func = (void (__cdecl *)(uint32_t))func;
          param2->m_sce_at_2 = sce_at;
          param2->m_item_at_6[0] = item_at;
          param2->m_param = param;
          param2->m_open_flag_0 = open_flag;
          SceAtDataSet_exec(sce_at, SCE_LEVEL_ANY, 0, SceExecItemEvent, param2, 1u);
        }
        return;
      }
    }
    itemEvent2 = ItemEventTbl[v10];
    v14 = 0;
    for ( i = itemEvent2->m_item_at_6; *i >= 0; ++i )
    {
      if ( (uint32_t)++v14 >= 8 )
        return;
    }
    itemEvent2->m_item_at_6[v14] = item_at;
  }
}

//======================================================================
// getChapterSection
// FO: 0x002BE540 | RVA: 0x002BF140 | VA: 0x006BF140 | address: VERIFIED
// 1.1.0 FO: 0x002BEBA0 | RVA: 0x002BF7A0 | VA: 0x006BF7A0 | code: same
// called by: CardID::updateSaveInfo, ChapterEnd::move, SceChapterEnd, dispSaveInfo, getChapterSection_0, isAdaData
// does: Converts a chapter number into its printed form (1-2, 3-1...).
//======================================================================
void getChapterSection(CHAPTER_NO no, int *chap, int *sect)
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
void getChapterSection_0(CHAPTER_NO no, uint32_t *chap, uint32_t *sect)
{
  getChapterSection(no, chap, sect);
}

//======================================================================
// SceCamMove
// FO: 0x002BE850 | RVA: 0x002BF450 | VA: 0x006BF450 | address: VERIFIED
// 1.1.0 FO: 0x002BEEB0 | RVA: 0x002BFAB0 | VA: 0x006BFAB0 | code: same
// called by: R21aFallRoofDie, R226EventPassageSwitchMain, playerDieBridge
//======================================================================
void SceCamMove(Vec *pCamPos, Vec *pTarget, float fovy)
{
  float z;
  float pCamPosa;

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
void OpenBoxMain(OpenBoxType type, bool openedFlag, int16_t seId, int smdId0, int smdId1, int itemAtNo0)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cModel *model;
  GLOBAL_WK *game;
  double m;
  double i;
  double j;
  double k;
  double v14;
  double v15;
  double v16;
  double v17;
  double v18;
  double v19;
  cParts *childParts;
  double deltaTime;
  double deltaTime2;
  float v23;
  float v24;
  float v25;
  float v26;
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float v33;
  float v34;
  float deltaTime3;
  float m2;
  float i2;
  float j2;
  float k2;
  float v40;

  deltaTime3 = 0.0;
  ObjPtr = 0;
  scrObj = 0;
  model = 0;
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
    scrObj = SmdGetObjPtr(smdId1);
  if ( itemAtNo0 != 0xFFFFFFFF )
    model = SceAtItemModelPtr(itemAtNo0);
  if ( ObjPtr )
    ObjPtr->be_flag_4 |= 0x20u;
  if ( scrObj )
    scrObj->be_flag_4 |= 0x20u;
  if ( openedFlag )
  {
    switch ( type )
    {
      case OpenBoxLR:
        if ( ObjPtr )
          ObjPtr->ang_A0.y = pG->deltaTime_70 * v34 + ObjPtr->ang_A0.y;
        if ( scrObj )
          scrObj->ang_A0.y = pG->deltaTime_70 * v33 + scrObj->ang_A0.y;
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
          deltaTime = pG->deltaTime_70;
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
          deltaTime2 = pG->deltaTime_70;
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
          deltaTime = pG->deltaTime_70;
LABEL_120:
          ObjPtr->ang_A0.x = deltaTime * 1.700000047683716 + ObjPtr->ang_A0.x;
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
          deltaTime2 = pG->deltaTime_70;
LABEL_125:
          ObjPtr->ang_A0.z = deltaTime2 * 1.700000047683716 + ObjPtr->ang_A0.z;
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
        if ( model )
          model->pos_94.x = 500.0 * pG->deltaTime_70 + model->pos_94.x;
        break;
      case OpenBoxPosXM500:
        if ( ObjPtr )
          ObjPtr->pos_94.x = ObjPtr->pos_94.x - pG->deltaTime_70 * 500.0;
        if ( model )
          model->pos_94.x = model->pos_94.x - 500.0 * pG->deltaTime_70;
        break;
      case OpenBoxPosZP500:
        if ( ObjPtr )
          ObjPtr->pos_94.z = pG->deltaTime_70 * 500.0 + ObjPtr->pos_94.z;
        if ( model )
          model->pos_94.z = 500.0 * pG->deltaTime_70 + model->pos_94.z;
        break;
      case OpenBoxPosZM500:
        if ( ObjPtr )
          ObjPtr->pos_94.z = ObjPtr->pos_94.z - pG->deltaTime_70 * 500.0;
        if ( model )
          model->pos_94.z = model->pos_94.z - 500.0 * pG->deltaTime_70;
        break;
      case OpenBoxLR2:
        if ( ObjPtr )
          ObjPtr->ang_A0.y = pG->deltaTime_70 * v32 + ObjPtr->ang_A0.y;
        if ( scrObj )
          scrObj->ang_A0.y = pG->deltaTime_70 * v31 + scrObj->ang_A0.y;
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
    game = pG;
    if ( type == OpenBoxFall )
    {
      for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
      {
        i2 = i;
        if ( i2 >= 2.0 )
          break;
        SceSleep(1u);
        game = pG;
      }
      for ( j = 0.0; ; j = pG->deltaTime_70 + j2 )
      {
        j2 = j;
        if ( j2 >= 2.0 )
          break;
        if ( ObjPtr )
          ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z
                                          - game->deltaTime_70 * (flt_814704 + flt_814704);
        SceSleep(1u);
        game = pG;
      }
      for ( k = 0.0; ; k = pG->deltaTime_70 + k2 )
      {
        k2 = k;
        if ( k2 >= 3.0 )
          break;
        SceSleep(1u);
        game = pG;
      }
    }
    else if ( type == OpenBoxFallNoRot )
    {
      for ( m = 0.0; ; m = pG->deltaTime_70 + m2 )
      {
        m2 = m;
        if ( m2 >= 5.0 )
          break;
        SceSleep(1u);
        game = pG;
      }
    }
    if ( seId != (int16_t)0xFFFF )
    {
      SndCall(6u, seId, 0, 0, 0, 0);
      game = pG;
    }
    v40 = 0.0;
    v14 = v23;
    v15 = v24;
    v16 = 0.05666666850447655;
    v17 = 16.66666603088379;
    v18 = 10.0;
    v19 = deltaTime3;
    while ( v40 < 30.0 )
    {
      switch ( type )
      {
        case OpenBoxLR:
          if ( ObjPtr )
          {
            ObjPtr->ang_A0.y = v14 * game->deltaTime_70 + ObjPtr->ang_A0.y;
            game = pG;
          }
          if ( scrObj )
            scrObj->ang_A0.y = game->deltaTime_70 * v28 + scrObj->ang_A0.y;
          break;
        case OpenBoxL:
        case OpenBoxHandleL:
          goto LABEL_44;
        case OpenBoxR:
        case OpenBoxHandleR:
          if ( ObjPtr )
            ObjPtr->ang_A0.y = game->deltaTime_70 * v28 + ObjPtr->ang_A0.y;
          break;
        case OpenBoxUpXP:
          if ( ObjPtr )
            ObjPtr->ang_A0.x = v16 * game->deltaTime_70 + ObjPtr->ang_A0.x;
          break;
        case OpenBoxUpXM:
          if ( ObjPtr )
            ObjPtr->ang_A0.x = ObjPtr->ang_A0.x - v16 * game->deltaTime_70;
          break;
        case OpenBoxUpZP:
          if ( ObjPtr )
            ObjPtr->ang_A0.z = v16 * game->deltaTime_70 + ObjPtr->ang_A0.z;
          break;
        case OpenBoxUpZM:
          if ( ObjPtr )
            ObjPtr->ang_A0.z = ObjPtr->ang_A0.z - v16 * game->deltaTime_70;
          break;
        case OpenBoxPartsUpXP:
          if ( ObjPtr )
            ObjPtr->childParts_F4->ang_A0.x = v16 * game->deltaTime_70 + ObjPtr->childParts_F4->ang_A0.x;
          break;
        case OpenBoxPartsUpXM:
          if ( ObjPtr )
            ObjPtr->childParts_F4->ang_A0.x = ObjPtr->childParts_F4->ang_A0.x - v16 * game->deltaTime_70;
          break;
        case OpenBoxPartsUpZP:
          if ( ObjPtr )
            ObjPtr->childParts_F4->ang_A0.z = v16 * game->deltaTime_70 + ObjPtr->childParts_F4->ang_A0.z;
          break;
        case OpenBoxPartsUpZM:
          if ( ObjPtr )
            ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z - v16 * game->deltaTime_70;
          break;
        case OpenBoxDwXP:
          if ( ObjPtr )
            ObjPtr->ang_A0.x = game->deltaTime_70 * v26 + ObjPtr->ang_A0.x;
          break;
        case OpenBoxDwXM:
          if ( ObjPtr )
            ObjPtr->ang_A0.x = game->deltaTime_70 * v25 + ObjPtr->ang_A0.x;
          break;
        case OpenBoxDwZP:
          if ( ObjPtr )
            ObjPtr->ang_A0.z = game->deltaTime_70 * v26 + ObjPtr->ang_A0.z;
          break;
        case OpenBoxDwZM:
          if ( ObjPtr )
            ObjPtr->ang_A0.z = game->deltaTime_70 * v25 + ObjPtr->ang_A0.z;
          break;
        case OpenBoxPosXP500:
          if ( ObjPtr )
          {
            ObjPtr->pos_94.x = game->deltaTime_70 * v17 + ObjPtr->pos_94.x;
            game = pG;
          }
          if ( model )
            model->pos_94.x = v17 * game->deltaTime_70 + model->pos_94.x;
          break;
        case OpenBoxPosXM500:
          if ( ObjPtr )
          {
            ObjPtr->pos_94.x = ObjPtr->pos_94.x - game->deltaTime_70 * v17;
            game = pG;
          }
          if ( model )
            model->pos_94.x = model->pos_94.x - v17 * game->deltaTime_70;
          break;
        case OpenBoxPosZP500:
          if ( ObjPtr )
          {
            ObjPtr->pos_94.z = game->deltaTime_70 * v17 + ObjPtr->pos_94.z;
            game = pG;
          }
          if ( model )
            model->pos_94.z = v17 * game->deltaTime_70 + model->pos_94.z;
          break;
        case OpenBoxPosZM500:
          if ( ObjPtr )
          {
            ObjPtr->pos_94.z = ObjPtr->pos_94.z - game->deltaTime_70 * v17;
            game = pG;
          }
          if ( model )
            model->pos_94.z = model->pos_94.z - v17 * game->deltaTime_70;
          break;
        case OpenBoxFall:
          deltaTime3 = v19 - v18 * game->deltaTime_70;
          if ( ObjPtr )
          {
            childParts = ObjPtr->childParts_F4;
            ObjPtr->pos_94.y = game->deltaTime_70 * deltaTime3 + ObjPtr->pos_94.y;
            childParts->ang_A0.z = childParts->ang_A0.z - pG->deltaTime_70 * flt_814704;
          }
          break;
        case OpenBoxFallNoRot:
          deltaTime3 = v19 - v18 * game->deltaTime_70;
          if ( ObjPtr )
            ObjPtr->pos_94.y = game->deltaTime_70 * deltaTime3 + ObjPtr->pos_94.y;
          break;
        case OpenBoxLR2:
          if ( ObjPtr )
          {
            ObjPtr->ang_A0.y = v15 * game->deltaTime_70 + ObjPtr->ang_A0.y;
            game = pG;
          }
          if ( scrObj )
            scrObj->ang_A0.y = game->deltaTime_70 * v27 + scrObj->ang_A0.y;
          break;
        case OpenBoxL2:
          v14 = v15;
LABEL_44:
          if ( ObjPtr )
            ObjPtr->ang_A0.y = v14 * game->deltaTime_70 + ObjPtr->ang_A0.y;
          break;
        case OpenBoxR2:
          if ( ObjPtr )
            ObjPtr->ang_A0.y = game->deltaTime_70 * v27 + ObjPtr->ang_A0.y;
          break;
        default:
          break;
      }
      SceSleep(1u);
      game = pG;
      v40 = pG->deltaTime_70 + v40;
      v16 = 0.05666666850447655;
      v14 = v23;
      v15 = v24;
      v17 = 16.66666603088379;
      v19 = deltaTime3;
      v18 = 10.0;
    }
  }
}

//======================================================================
// DebugTrg
// FO: 0x002BF880 | RVA: 0x002C0480 | VA: 0x006C0480 | address: VERIFIED
// 1.1.0 FO: 0x002BFEE0 | RVA: 0x002C0AE0 | VA: 0x006C0AE0 | code: same
// called by: R004Main, R104Init, R204Init, R204Main, R208Main, R214Main, R217Main, R227Init (+11 more)
//======================================================================
bool DebugTrg(uint32_t flag)
{
  return 0;
}

//======================================================================
// MovieStartWait
// FO: 0x002BF890 | RVA: 0x002C0490 | VA: 0x006C0490 | address: VERIFIED
// 1.1.0 FO: 0x002BFEF0 | RVA: 0x002C0AF0 | VA: 0x006C0AF0 | code: same
// called by: EventMgr::EvtReadExec, EventMgr::EvtReadExecEx, EventMgr::EvtReadExecFadeCnt, EventMgr::EvtReadExec_BlackOut, playMovieEvent_228540
//======================================================================
void MovieStartWait()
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
void MovieEndWait()
{
  while ( (pG->Flags_STATUS_0_501C[0] & STA_MOVIE2_ON) != 0 )
    SceSleep(1u);
}

//======================================================================
// missionBonus
// FO: 0x002BF910 | RVA: 0x002C0510 | VA: 0x006C0510 | address: VERIFIED
// 1.1.0 FO: 0x002BFF70 | RVA: 0x002C0B70 | VA: 0x006C0B70 | code: same
// called by: nobody found
// does: Restores the player's life to the maximum.
//======================================================================
void missionBonus()
{
  pG->playerHpCur_4FB4 = pG->playerHpMax_4FB6;
}

//======================================================================
// sub_2C0530
// FO: 0x002BF930 | RVA: 0x002C0530 | VA: 0x006C0530 | address: VERIFIED
// 1.1.0 FO: 0x002BFF90 | RVA: 0x002C0B90 | VA: 0x006C0B90 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_2C0530(uint32_t *this, int a2)
{
  return *this + 2 * a2;
}

//======================================================================
// compare_2C0550
// FO: 0x002BF950 | RVA: 0x002C0550 | VA: 0x006C0550 | address: VERIFIED
// 1.1.0 FO: 0x002BFFB0 | RVA: 0x002C0BB0 | VA: 0x006C0BB0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
BOOL compare_2C0550(uint32_t *this, uint32_t a2)
{
  return a2 < *(this + 1) && *this <= a2;
}

//======================================================================
// compare_2C0590
// FO: 0x002BF990 | RVA: 0x002C0590 | VA: 0x006C0590 | address: VERIFIED
// 1.1.0 FO: 0x002BFFF0 | RVA: 0x002C0BF0 | VA: 0x006C0BF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int compare_2C0590(uint32_t *this)
{
  return (*(this + 2) - *this) >> 1;
}

//======================================================================
// compare_2C05A0
// FO: 0x002BF9A0 | RVA: 0x002C05A0 | VA: 0x006C05A0 | address: VERIFIED
// 1.1.0 FO: 0x002C0000 | RVA: 0x002C0C00 | VA: 0x006C0C00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int compare_2C05A0(uint32_t *this)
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
void vector_Xlen_2C05B0()
{
  std::_Xlength_error("vector<T> too long");
}

//======================================================================
// allocate_2C05C0
// FO: 0x002BF9C0 | RVA: 0x002C05C0 | VA: 0x006C05C0 | address: VERIFIED
// 1.1.0 FO: 0x002C0020 | RVA: 0x002C0C20 | VA: 0x006C0C20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
void *allocate_2C05C0(void *a1, int a2)
{
  void *result;
  uint32_t pExceptionObject[2];

  result = a1;
  if ( a1 )
  {
    result = malloc(2 * (uint32_t)a1);
    if ( !result )
    {
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &stdext::bad_alloc::`vftable';
      _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
    }
  }
  return result;
}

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
// call: __thiscall
//======================================================================
uint32_t *setValue(uint32_t *this, int a2, int a3)
{
  uint32_t *pThis;

  pThis = this;
  *this = a2;
  return pThis;
}

//======================================================================
// cManager_cEm_::beginEvent
// FO: 0x002BFA50 | RVA: 0x002C0650 | VA: 0x006C0650 | address: VERIFIED
// 1.1.0 FO: 0x002C00B0 | RVA: 0x002C0CB0 | VA: 0x006C0CB0 | code: same
// called by: SceEventStart
// call: __thiscall
//======================================================================
void cManager_cEm_::beginEvent(cEmMgr *this, int a2)
{
  uint32_t i;
  cEm *em;

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    em = (cEm *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    if ( (em->be_flag_4 & 0x201) == 1 )
      ((void (__thiscall *)(cModel *__hidden))em->beginEvent)(em);
  }
}

//======================================================================
// cManager_cEm_::endEvent
// FO: 0x002BFAA0 | RVA: 0x002C06A0 | VA: 0x006C06A0 | address: VERIFIED
// 1.1.0 FO: 0x002C0100 | RVA: 0x002C0D00 | VA: 0x006C0D00 | code: same
// called by: SceEventEnd
// call: __thiscall
//======================================================================
void cManager_cEm_::endEvent(cEmMgr *this, int a2)
{
  uint32_t i;
  cEm *em;

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    em = (cEm *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    if ( (em->be_flag_4 & 0x201) == 1 )
      ((void (__thiscall *)(cModel *__hidden))em->endEvent)(em);
  }
}

//======================================================================
// identity_2C06F0
// FO: 0x002BFAF0 | RVA: 0x002C06F0 | VA: 0x006C06F0 | address: VERIFIED
// 1.1.0 FO: 0x002C0150 | RVA: 0x002C0D50 | VA: 0x006C0D50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int identity_2C06F0(int a1)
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
int identity_2C0700(int a1)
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
int identity_2C0710(int a1)
{
  return a1;
}

//======================================================================
// copy1Fields_2C0720
// FO: 0x002BFB20 | RVA: 0x002C0720 | VA: 0x006C0720 | address: VERIFIED
// 1.1.0 FO: 0x002C0180 | RVA: 0x002C0D80 | VA: 0x006C0D80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __stdcall
//======================================================================
uint16_t *copy1Fields_2C0720(uint16_t *a1, uint16_t *a2)
{
  uint16_t *result;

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
char *call_memmove_2C0750(void *Src, int a2, char *a3)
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
// call: __stdcall
//======================================================================
void ScePlanterUse()
{
  Flags_STOP_0 flagsStop;
  char msg[28];
  char v2[24];
  char v3[24];

  strcpy(v2, "Do you use the PLANTER?");
  strcpy(msg, "You cannot use a PLANTER.");
  strcpy(v3, "You used the PLANTER.");
  flagsStop = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  sce_msg_set(msg, 0x1Au, 0x17C);
  do
  {
    eprintf2(0x10, 0x20, 0x30, 0x17C, 0, 0, msg);
    SceSleep(1u);
  }
  while ( !KeyTrgCheck_0(KEY_OK|KEY_CANCEL|0x200000000000LL) );
  pG->Flags_STOP_0_170 = flagsStop;
  TaskExit();
}

//======================================================================
// SceUpCut
// FO: 0x002BFD00 | RVA: 0x002C0900 | VA: 0x006C0900 | address: VERIFIED
// 1.1.0 FO: 0x002C0360 | RVA: 0x002C0F60 | VA: 0x006C0F60 | code: same
// called by: R20bDoorCheck, R21aDoorCheck, R308CardKeyCheck, R308CardKeyUse, R308DoorCheck, R30bDoorSwitchMain, R30dCoopSwitch, R30dDoorCheck (+67 more)
//======================================================================
void SceUpCut(int mes_no, int cam_no, int se_no, UP_CUT_ATTR attr)
{
  SCE_AT_DATA_MES pMes;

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
// does: Counts the active enemies whose id is in a range.
//======================================================================
uint32_t SceCountEmAlive(int em_id, int em_id_end)
{
  uint32_t v2;
  uint32_t i;
  cEm *em;
  int id2;

  v2 = 0;
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    em = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( em_id_end == 0xFFFFFFFF )
      em_id_end = em_id;
    id2 = em->id_100;
    if ( id2 >= em_id
      && id2 <= em_id_end
      && (em->be_flag_4 & 0x201) == 1
      && cEm::checkStatus(em, EM_STATUS_ACTIVE) )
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
// does: Counts the active Ganados.
//======================================================================
uint32_t SceCountEmAliveGanado()
{
  uint32_t v0;
  uint32_t i;
  cEm *em;

  v0 = 0;
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    em = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( IsGanado(em->id_100) && (em->be_flag_4 & 0x201) == 1 && cEm::checkStatus(em, EM_STATUS_ACTIVE) )
      ++v0;
  }
  return v0;
}

//======================================================================
// SceDestroyEm
// FO: 0x002BFEC0 | RVA: 0x002C0AC0 | VA: 0x006C0AC0 | address: VERIFIED
// 1.1.0 FO: 0x002C0520 | RVA: 0x002C1120 | VA: 0x006C1120 | code: same
// called by: R20bEventS00, R21aFallRoofStartMain, R226EventRoboWalkPassageStart, R233EventS00_mb, R30bEventS00, R334_liftStopTask_427350, R40EExecEventS00, R507EventS00_mb (+26 more)
// does: Removes every enemy whose id is in a range.
//======================================================================
void SceDestroyEm(int em_id, int em_id_end)
{
  uint32_t i;
  cEm *pEm;
  int id2;
  EM_LIST *ListPtrFromEm;

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    pEm = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( em_id_end == 0xFFFFFFFF )
      em_id_end = em_id;
    id2 = pEm->id_100;
    if ( id2 >= em_id && id2 <= em_id_end && (pEm->be_flag_4 & 0x201) == 1 )
    {
      ListPtrFromEm = GetListPtrFromEm((cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C));
      if ( ListPtrFromEm )
        ListPtrFromEm->be_flag_0 &= ~1u;
      cEmMgr::destroy(&EmMgr, pEm);
    }
  }
}

//======================================================================
// SceStopEm
// FO: 0x002BFF60 | RVA: 0x002C0B60 | VA: 0x006C0B60 | address: VERIFIED
// 1.1.0 FO: 0x002C05C0 | RVA: 0x002C11C0 | VA: 0x006C11C0 | code: same
// called by: nobody found
// does: Freezes or releases every enemy whose id is in a range.
//======================================================================
void SceStopEm(bool onoff, int em_id, int em_id_end)
{
  uint32_t i;
  cEm *em;
  int id2;
  UNIT_BE_FLAG be_flag;
  UNIT_BE_FLAG v8;

  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    em = (cEm *)((char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C);
    if ( em_id_end == 0xFFFFFFFF )
      em_id_end = em_id;
    id2 = em->id_100;
    if ( id2 >= em_id && id2 <= em_id_end )
    {
      be_flag = em->be_flag_4;
      if ( (be_flag & 0x201) == 1 )
      {
        if ( onoff )
          v8 = be_flag & 0xFFFFFFDD;
        else
          v8 = be_flag | 0x22;
        em->be_flag_4 = v8;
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
// call: __thiscall
//======================================================================
uint32_t *field_set_0_2C0C40(uint32_t *this, int a2, int a3)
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
// call: __thiscall
//======================================================================
bool iterator_eq_2C0C60(uint32_t *this, uint32_t *a2)
{
  return *this == *a2;
}

//======================================================================
// cManager_cObj_::beginEvent
// FO: 0x002C0080 | RVA: 0x002C0C80 | VA: 0x006C0C80 | address: VERIFIED
// 1.1.0 FO: 0x002C06E0 | RVA: 0x002C12E0 | VA: 0x006C12E0 | code: same
// called by: SceEventStart
// call: __thiscall
//======================================================================
void cManager_cObj_::beginEvent(cManager_cObj_ *this, int a2)
{
  uint32_t i;
  cObj *obj;

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    obj = (cObj *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    if ( (obj->be_flag_4 & 0x201) == 1 )
      obj->beginEvent(obj, a2);
  }
}

//======================================================================
// cManager_cObj_::endEvent
// FO: 0x002C00D0 | RVA: 0x002C0CD0 | VA: 0x006C0CD0 | address: VERIFIED
// 1.1.0 FO: 0x002C0730 | RVA: 0x002C1330 | VA: 0x006C1330 | code: same
// called by: SceEventEnd
// call: __thiscall
//======================================================================
void cManager_cObj_::endEvent(cManager_cObj_ *this, int a2)
{
  uint32_t i;
  cObj *obj;

  for ( i = 0; i < this->m_nArray_8; ++i )
  {
    obj = (cObj *)((char *)this->m_Array_4 + i * this->m_blockSize_C);
    if ( (obj->be_flag_4 & 0x201) == 1 )
      obj->endEvent(obj, a2);
  }
}

//======================================================================
// cManager_cDmg_::beginEvent
// FO: 0x002C0120 | RVA: 0x002C0D20 | VA: 0x006C0D20 | address: VERIFIED
// 1.1.0 FO: 0x002C0780 | RVA: 0x002C1380 | VA: 0x006C1380 | code: same
// called by: SceEventStart, r10b_GakeEvent, r12d_GakeEvent_mb
// call: __thiscall
//======================================================================
int cManager_cDmg_::beginEvent(uint32_t *this, int a2)
{
  uint32_t i;
  uint32_t *v4;
  int result;

  for ( i = 0; i < *(this + 2); ++i )
  {
    v4 = (uint32_t *)(*(this + 1) + i * ((cManager_cDmg_ *)this)->m_blockSize_C);
    result = v4[1] & 0x201;
    if ( result == 1 )
      result = (*(int (__thiscall **)(uint32_t *, int))(*v4 + 4))(v4, a2);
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
uint16_t *copy1Fields_2C0D70(int a1, uint16_t *a2, uint16_t *a3)
{
  uint16_t *result;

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
uint16_t *copy1Fields_2C0D90(int a1, uint16_t *a2, uint16_t *a3)
{
  uint16_t *result;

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
uint16_t *copy1Fields_2C0DB0(int a1, uint16_t *a2, uint16_t *a3)
{
  uint16_t *result;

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
// does: Starts a scripted scene: blocks the player's control and hides the HUD.
//======================================================================
void SceEventStart(bool cut_back)
{
  SCE_TASK *sceTask;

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
      sceTask = SceCTask();
      sceTask->pTask_8->kind_7 |= 2u;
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
// does: Ends a scripted scene and gives control back.
//======================================================================
void SceEventEnd(uint32_t player_arg)
{
  uint8_t task_kind_back;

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
      task_kind_back = SceSys.task_kind_back_6C;
      if ( SceSys.task_kind_back_6C )
        SceCTask()->pTask_8->kind_7 = task_kind_back;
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
// does: Runs an elevator ride with the player on it.
//======================================================================
void SceElevator(ElevatorParam *pEle)
{
  cObjScr *ObjPtr;
  double v2;
  double v3;
  float *p_x;
  double v5;
  double v6;
  GLOBAL_WK *game;
  float z;
  BOOL v9;
  Vec *p_elPos;
  double i;
  cPlayer *player;
  float calcStopDistRet;
  float v14;
  Vec *newPos;
  cPlayer *player2;
  float pos_y;
  float v18;
  uint32_t id;
  uint32_t ida;
  float idb;
  int v22;
  float v23;
  float v24;
  char v25;
  float v26;
  float v27;
  cPlayer *s_col;
  float s_cola;
  Vec vec2;
  Vec vec3;
  Vec vec4;

  player2 = pPL;
  ObjPtr = SmdGetObjPtr(pEle->smdId_4);
  if ( ObjPtr )
  {
    v25 = 0;
    calcStopDistRet = CalcStopDist(100.0, 2.0);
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
        vec3.x = ObjPtr->pos_94.x;
        vec3.y = fRand1_1() * 10.0 + ObjPtr->pos_94.y;
        vec3.z = ObjPtr->pos_94.z;
        cModel::setPos(ObjPtr, &vec3);
        s_col = pPL;
        vec4.x = pPL->pos_94.x;
        vec4.y = fRand1_1() * 10.0 + pPL->pos_94.y;
        vec4.z = pPL->pos_94.z;
        cModel::setPos(s_col, &vec4);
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
            v2 = 100.0f;
          }
          if ( pEle->mode_0 == Ele2FStarting )
            v2 = -v2;
          v23 = v2;
          vec4.x = ObjPtr->pos_94.x;
          vec4.y = pG->deltaTime_70 * v23 + ObjPtr->pos_94.y;
          vec4.z = ObjPtr->pos_94.z;
          cModel::setPos(ObjPtr, &vec4);
          vec3.x = pPL->pos_94.x;
          vec3.y = pG->deltaTime_70 * v23 + pPL->pos_94.y;
          vec3.z = pPL->pos_94.z;
          cModel::setPos(pPL, &vec3);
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
      v14 = calcStopDistRet + 4000.0;
      v3 = v14;
      if ( pEle->mode_0 == Ele2FArrival )
        v3 = -v3;
      v24 = v3;
      p_x = &ObjPtr->pos_94.x;
      vec4.x = ObjPtr->pos_94.x;
      vec4.y = v24 + ObjPtr->pos_94.y;
      vec4.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &vec4);
      vec4.x = player2->pos_94.x;
      vec4.y = pPL->pos_94.y + v24;
      vec4.z = player2->pos_94.z;
      cModel::setPos(pPL, &vec4);
      CameraControl::Comeback(&CamCtrl, 0);
      FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
      ida = SndCall(6u, pEle->sndNo_30, &ObjPtr->pos_94, 0, 0, 0);
      vec3.x = 0.0;
      vec3.z = 0.0;
      while ( 1 )
      {
        v5 = v27;
        pos_y = pEle->elPos_8.y - ObjPtr->pos_94.y;
        v18 = fabs(pos_y);
        if ( calcStopDistRet <= (double)v18 || (v27 = v5 - (pG->deltaTime_70 + pG->deltaTime_70), v5 = v27, v27 >= 10.0) )
        {
          v6 = v5;
        }
        else
        {
          v27 = 10.0;
          v6 = 10.0f;
        }
        if ( pEle->mode_0 )
          v6 = -v6;
        s_cola = v6;
        vec4.x = *p_x;
        vec4.y = pG->deltaTime_70 * s_cola + ObjPtr->pos_94.y;
        vec4.z = ObjPtr->pos_94.z;
        cModel::setPos(ObjPtr, &vec4);
        vec2.x = pPL->pos_94.x;
        vec2.y = pG->deltaTime_70 * s_cola + pPL->pos_94.y;
        vec2.z = pPL->pos_94.z;
        cModel::setPos(pPL, &vec2);
        game = pG;
        vec3.y = s_cola;
        pG->Pl_adjust_4F74.x = vec3.x;
        z = vec3.z;
        game->Pl_adjust_4F74.y = s_cola;
        game->Pl_adjust_4F74.z = z;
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
      p_elPos = &pEle->elPos_8;
      cModel::setPos(ObjPtr, &pEle->elPos_8);
      cModel::setPos(pPL, newPos);
      cModel::setAng(pPL, &pEle->plAng_20);
      for ( i = 0.0; ; i = pG->deltaTime_70 + idb )
      {
        idb = i;
        if ( idb >= 10.0 )
          break;
        cModel::setPos(ObjPtr, p_elPos);
        cModel::setPos(pPL, newPos);
        vec2.x = *p_x;
        vec2.y = fRand1_1() * 10.0 * pG->deltaTime_70 + ObjPtr->pos_94.y;
        vec2.z = ObjPtr->pos_94.z;
        cModel::setPos(ObjPtr, &vec2);
        player = pPL;
        vec4.x = pPL->pos_94.x;
        vec4.y = fRand1_1() * 10.0 * pG->deltaTime_70 + pPL->pos_94.y;
        vec4.z = pPL->pos_94.z;
        cModel::setPos(player, &vec4);
        SceSleep(1u);
        p_elPos = &pEle->elPos_8;
      }
      cModel::setPos(ObjPtr, p_elPos);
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
// call: __thiscall
//======================================================================
uint32_t *copy1Fields_2C1AA0(uint32_t *this, uint32_t *a2)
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
// 1.0.6 code: src_106/game/sce_com.cpp
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t *call_memmove_2C1B60(uint32_t *this, uint32_t *a2, char *a3, char *Src)
{
  uint32_t *result;
  size_t v6;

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
uint16_t *sub_2C1BB0(char *a1, char *a2, uint16_t *a3)
{
  uint16_t *result;
  int v4;

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 - (char *)a3;
    do
    {
      if ( result )
        *result = *(uint16_t *)((char *)result + v4);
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
// call: __thiscall
//======================================================================
void *call_memmove_2C1BF0(void **this)
{
  const void *v2;
  void *v3;
  void *result;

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
uint16_t *sub_2C1C30(char *a1, char *a2, uint16_t *a3)
{
  uint16_t *result;
  int v4;

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 - (char *)a3;
    do
    {
      if ( result )
        *result = *(uint16_t *)((char *)result + v4);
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
// call: __stdcall
//======================================================================
uint16_t *sub_2C1C70(char *a1, char *a2, uint16_t *a3)
{
  uint16_t *result;
  int v4;

  result = a3;
  if ( a1 != a2 )
  {
    v4 = a1 - (char *)a3;
    do
    {
      if ( result )
        *result = *(uint16_t *)((char *)result + v4);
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
// call: __thiscall
//======================================================================
uint16_t *Vector_Word_Reserve(int this, uint32_t a2)
{
  uint16_t *result;
  uint16_t *v4;
  uint16_t *v5;
  uint16_t *mallocRet;
  uint16_t *v7;
  uint16_t *v8;
  uint16_t *i;
  int v10;
  uint32_t pExceptionObject[2];

  result = (uint16_t *)a2;
  if ( a2 > 0x3FFFFFFF )
    std::_Xlength_error("vector<T> too long");
  v4 = *(uint16_t **)this;
  if ( (*(uint32_t *)(this + 8) - *(uint32_t *)this) >> 1 < a2 )
  {
    if ( a2 )
    {
      mallocRet = malloc(2 * a2);
      if ( !mallocRet )
      {
        pExceptionObject[1] = "bad allocation";
        pExceptionObject[0] = &stdext::bad_alloc::`vftable';
        _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVbad_alloc_stdext__);
      }
      v5 = mallocRet;
    }
    else
    {
      v5 = 0;
    }
    v7 = *(uint16_t **)(this + 4);
    v8 = v4;
    for ( i = v5; v8 != v7; ++i )
    {
      if ( i )
        *i = *v8;
      ++v8;
    }
    v10 = (*(uint32_t *)(this + 4) - *(uint32_t *)this) >> 1;
    if ( *(uint32_t *)this )
      free(*(void **)this);
    result = &v5[v10];
    *(uint32_t *)this = v5;
    *(uint32_t *)(this + 8) = &v5[a2];
    *(uint32_t *)(this + 4) = result;
  }
  return result;
}

//======================================================================
// Vector_Resize_Function
// FO: 0x002C11C0 | RVA: 0x002C1DC0 | VA: 0x006C1DC0 | address: VERIFIED
// 1.1.0 FO: 0x002C1800 | RVA: 0x002C2400 | VA: 0x006C2400 | code: same
// called by: Vector_Word_Push_Back, uses_Vector_Resize_Function_2C1EA0
// call: __thiscall
//======================================================================
uint16_t *Vector_Resize_Function(uint32_t *this, int a2)
{
  uint32_t v2;
  uint16_t *result;
  uint32_t v4;
  uint16_t *v5;

  v2 = (this[1] - *this) >> 1;
  if ( 0x3FFFFFFF - a2 < v2 )
    std::_Xlength_error("vector<T> too long");
  result = (uint16_t *)(a2 + v2);
  v4 = (this[2] - *this) >> 1;
  if ( (uint32_t)result > v4 )
  {
    if ( 0x3FFFFFFF - (v4 >> 1) >= v4 )
      v5 = (uint16_t *)((v4 >> 1) + v4);
    else
      v5 = 0;
    if ( v5 < result )
      v5 = result;
    return Vector_Word_Reserve((int)this, (uint32_t)v5);
  }
  return result;
}

//======================================================================
// Vector_Word_Push_Back
// FO: 0x002C1230 | RVA: 0x002C1E30 | VA: 0x006C1E30 | address: VERIFIED
// 1.1.0 FO: 0x002C1870 | RVA: 0x002C2470 | VA: 0x006C2470 | code: same
// called by: cQlocMessageText::a_6C2590
// call: __thiscall
//======================================================================
uint16_t *Vector_Word_Push_Back(uint32_t *this, uint16_t *a2)
{
  uint32_t v3;
  int v4;
  uint16_t *result;

  v3 = *(this + 1);
  if ( (uint32_t)a2 >= v3 || *this > (uint32_t)a2 )
  {
    if ( v3 == *(this + 2) )
      Vector_Resize_Function(this, 1);
    result = (uint16_t *)*(this + 1);
    if ( result )
      *result = *a2;
  }
  else
  {
    v4 = (int)((int)a2 - *this) >> 1;
    if ( v3 == *(this + 2) )
      Vector_Resize_Function(this, 1);
    result = (uint16_t *)*(this + 1);
    if ( result )
    {
      *result = *(uint16_t *)(*this + 2 * v4);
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
// call: __thiscall
//======================================================================
uint16_t *uses_Vector_Resize_Function_2C1EA0(uint32_t *this, uint16_t *a2)
{
  uint32_t v3;
  int v4;
  uint16_t *result;

  v3 = *(this + 1);
  if ( (uint32_t)a2 >= v3 || *this > (uint32_t)a2 )
  {
    if ( v3 == *(this + 2) )
      Vector_Resize_Function(this, 1);
    result = (uint16_t *)*(this + 1);
    if ( result )
      *result = *a2;
  }
  else
  {
    v4 = (int)((int)a2 - *this) >> 1;
    if ( v3 == *(this + 2) )
      Vector_Resize_Function(this, 1);
    result = (uint16_t *)*(this + 1);
    if ( result )
    {
      *result = *(uint16_t *)(*this + 2 * v4);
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
// call: __thiscall
//======================================================================
uint32_t *cQlocMessageText::a_6C2590(cQlocMessageText *this, int a2, int a3)
{
  cQlocMessageText *qlocMessageText;
  const void *vectorStructBegin;
  uint32_t *vectorStructBegin2;
  void *vectorStructBegin3;
  int *i;
  int v8;
  uint32_t v9;
  uint32_t v10;
  uint32_t v11;
  int v12;
  uint32_t v13;
  uint32_t v14;
  uint32_t v15;
  uint32_t v16;
  uint16_t *v17;
  uint32_t v18;
  uint32_t v19;
  uint32_t v20;
  uint32_t v21;
  uint32_t v22;
  uint16_t *v23;
  cQlocMessageText *qlocMessageText2;
  int v26;

  qlocMessageText = this;
  vectorStructBegin = (const void *)this->vectorStructBegin_1A0[1];
  vectorStructBegin2 = qlocMessageText->vectorStructBegin_1A0;
  vectorStructBegin3 = (void *)qlocMessageText->vectorStructBegin_1A0[0];
  qlocMessageText2 = qlocMessageText;
  if ( vectorStructBegin3 != vectorStructBegin )
  {
    memmove(vectorStructBegin3, vectorStructBegin, 0);
    qlocMessageText->vectorStructBegin_1A0[1] = (uint32_t)vectorStructBegin3;
  }
  v26 = 0;
  Vector_Word_Push_Back(vectorStructBegin2, &v26);
  for ( i = (int *)std::string::construct((char **)&a2); i; i = (int *)std::string::construct((char **)&a2) )
  {
    if ( i == (int *)0xA )
    {
      v8 = 3;
    }
    else
    {
      if ( (uint32_t)i < 0xF0000 )
        LOWORD(i) = InitMultiLanguageText(qlocMessageText, i, a3) + 0x80;
      v8 = (uint16_t)i;
    }
    v9 = vectorStructBegin2[1];
    v26 = v8;
    if ( (uint32_t)&v26 >= v9 || (v10 = *vectorStructBegin2, *vectorStructBegin2 > (uint32_t)&v26) )
    {
      v18 = vectorStructBegin2[2];
      if ( v9 == v18 )
      {
        v19 = (int)(v9 - *vectorStructBegin2) >> 1;
        if ( v19 > 0x3FFFFFFE )
LABEL_35:
          std::_Xlength_error("vector<T> too long");
        v20 = v19 + 1;
        v21 = (int)(v18 - *vectorStructBegin2) >> 1;
        if ( v20 > v21 )
        {
          if ( 0x3FFFFFFF - (v21 >> 1) >= v21 )
            v22 = (v21 >> 1) + v21;
          else
            v22 = 0;
          if ( v22 < v20 )
            v22 = v20;
          Vector_Word_Reserve((int)vectorStructBegin2, v22);
          qlocMessageText = qlocMessageText2;
        }
      }
      v23 = (uint16_t *)vectorStructBegin2[1];
      if ( v23 )
        *v23 = v8;
    }
    else
    {
      v11 = vectorStructBegin2[2];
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
          Vector_Word_Reserve((int)vectorStructBegin2, v16);
          qlocMessageText = qlocMessageText2;
        }
      }
      v17 = (uint16_t *)vectorStructBegin2[1];
      if ( v17 )
        *v17 = *(uint16_t *)(*vectorStructBegin2 + 2 * v12);
    }
    vectorStructBegin2[1] += 2;
  }
  a2 = 8;
  Vector_Word_Push_Back(vectorStructBegin2, &a2);
  a2 = 1;
  Vector_Word_Push_Back(vectorStructBegin2, &a2);
  return vectorStructBegin2;
}

//======================================================================
// SceMesSet
// FO: 0x002C1550 | RVA: 0x002C2150 | VA: 0x006C2150 | address: VERIFIED
// 1.1.0 FO: 0x002C1B90 | RVA: 0x002C2790 | VA: 0x006C2790 | code: changed
// 1.0.6 code: src_106/game/sce_com.cpp
// called by: AdaResult::move, Event::MesSet, ExitGameAfterItemCheck, EyeOfAdaResult, MercResult::move, MercSysMoveStart, R20bDoorEventMain, R213EventSwitchMain (+184 more)
// does: Shows a message of the room by number.
//======================================================================
void SceMesSet(uint32_t num, uint32_t attr, int8_t sel, int px, int py)
{
  uint32_t attr2;
  cQlocMessageText *qlocMessageText;
  cQlocMessageText *qlocMessageText2;
  cQlocMessageText *qlocMessageText3;
  cQlocLocalisedText *qlocLocalisedText;
  uint8_t *sub4242d0Ret;
  uint16_t **sub6c11e0Ret;

  attr2 = 1;
  if ( (attr & 1) == 0 )
    attr2 = 2;
  if ( (attr & 0x20) != 0 )
    attr2 |= 0x10u;
  if ( (attr & 0x40) != 0 )
    attr2 |= 0x1000000u;
  if ( (attr & 0x80u) != 0 )
    attr2 |= 0x40u;
  if ( (attr & 0x100) != 0 )
    attr2 |= 0x800000u;
  if ( (attr & 0x200) != 0 )
    attr2 |= 0x100000u;
  if ( (attr & 2) != 0 )
    attr2 |= 0x2000000u;
  MessageControl::MesSet(&cMesCtrl, num, px, py, attr2, 0, 0, 5);
  if ( (num == 6 || num == 7) && iLastUsedController < ControllerType_XInput && pG->curPlType_4FC8 == PlayerType_Krauser )
  {
    qlocMessageText = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText2 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText2 )
        qlocMessageText = cQlocMessageText::cQlocMessageText(qlocMessageText2);
      else
        qlocMessageText = 0;
      gQlocText = qlocMessageText;
    }
    qlocMessageText3 = qlocMessageText;
    qlocLocalisedText = cQlocLocalisedText::create();
    sub4242d0Ret = cQlocLocalisedText::sub_4242D0(qlocLocalisedText, "text_krauser");
    sub6c11e0Ret = (uint16_t **)cQlocMessageText::sub_6C11E0(qlocMessageText3, (int)sub4242d0Ret, 1);
    MessageControl::MesSet_0(&cMesCtrl, *sub6c11e0Ret, 0);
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
void SceMesCamSndSet(int mes_no, int cam_no, int se_no, UP_CUT_ATTR attr)
{
  uint32_t attr2;

  if ( cam_no != 0xFFFFFFFF )
    CameraControl::CutCall(&CamCtrl, cam_no);
  if ( se_no != 0xFFFFFFFF )
    SndCall(6u, se_no, 0, 0, 0, 0);
  attr2 = 0;
  if ( cam_no != 0xFFFFFFFF )
    attr2 = 0x20;
  SceMesSet(mes_no, attr2, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// SceExecKariEvent
// FO: 0x002C1750 | RVA: 0x002C2350 | VA: 0x006C2350 | address: VERIFIED
// 1.1.0 FO: 0x002C1D90 | RVA: 0x002C2990 | VA: 0x006C2990 | code: changed
// 1.0.6 code: src_106/game/sce_com.cpp
// called by: nobody found
//======================================================================
void SceExecKariEvent(uint32_t event_no)
{
  cQlocMessageText *qlocMessageText;
  cQlocMessageText *qlocMessageText2;
  cQlocMessageText *qlocMessageText3;
  cQlocLocalisedText *qlocLocalisedText;
  uint8_t *sub4242d0Ret;
  uint16_t **sub6c11e0Ret;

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
    qlocMessageText = gQlocText;
    if ( !gQlocText )
    {
      qlocMessageText2 = (cQlocMessageText *)malloc(0x1B0u);
      if ( qlocMessageText2 )
        qlocMessageText = cQlocMessageText::cQlocMessageText(qlocMessageText2);
      else
        qlocMessageText = 0;
      gQlocText = qlocMessageText;
    }
    qlocMessageText3 = qlocMessageText;
    qlocLocalisedText = cQlocLocalisedText::create();
    sub4242d0Ret = cQlocLocalisedText::sub_4242D0(qlocLocalisedText, "text_krauser");
    sub6c11e0Ret = (uint16_t **)cQlocMessageText::sub_6C11E0(qlocMessageText3, (int)sub4242d0Ret, 1);
    MessageControl::MesSet_0(&cMesCtrl, *sub6c11e0Ret, 0);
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
// 1.0.6 code: src_106/game/sce_com.cpp
// called by: nobody found
//======================================================================
void SceUsersManual(uint32_t no)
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
// 1.0.6 code: src_106/game/sce_com.cpp
// address taken by: SceSetChapterEnd
// does: Runs the end-of-chapter results and save screens.
//======================================================================
void SceChapterEnd()
{
  Flags_DISP_0 flagsDisp;
  Flags_STOP_0 flagsStop;
  ChapterEnd *pAddr;
  int dvdReadNRet;
  uint8_t v4;
  double i;
  float y;
  uint8_t Part;
  char j;
  char k;
  int m;
  cPlayer *player;
  float v12;
  float v13;
  float x2;
  cPlayer *player2;
  float v16;
  float z2;
  cDataSwap v18;
  float x;
  float y2;
  float z;
  Vec pos3;
  ChapterEnd *sect;
  uint32_t *addr;
  int curRoomId;
  uint32_t size;
  float chap;
  GXColor s_col;
  uint8_t Part2;
  char v30;

  cDataSwap::cDataSwap(&v18);
  pG->chapter_4F9A = SceSys.m_chapter_no_70 + 1;
  flagsDisp = pG->Flags_DISP_0_58;
  pG->Flags_DISP_0_58 = 0xFFFFFFFF;
  pG->Flags_DISP_0_58 &= ~DPF_ID_SYSTEM;
  pG->Flags_DISP_0_58 &= ~DPF_MESSAGE;
  pG->Flags_DISP_0_58 &= ~DPF_COCKPIT;
  flagsStop = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  pG->Flags_STOP_0_170 &= ~SPF_SCE;
  pG->Flags_STOP_0_170 &= ~SPF_ID_SYSTEM;
  disp_bak_2212 = flagsDisp;
  stop_bak_2211 = flagsStop;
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
  pAddr = (ChapterEnd *)operator new(0xCu);
  sect = pAddr;
  dvdReadNRet = DvdReadN(chap_data_name_2213, 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, dvdReadNRet, 0, 0, (uint32_t *)&addr);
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
      v4 = Part2;
      break;
  }
  __GXLoadImagePack(v4 + 0x10 * (byte_867B3C + 0x10 * (byte_867B3B + 0x27FFCD)), 0);
  ChapterEnd::init(pAddr, addr, (CHAPTER_NO)SceSys.m_chapter_no_70);
  ChapterEnd::move(pAddr);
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
      ChapterEnd::skip(pAddr, 0x5Au);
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
  curRoomId = 0;
  Part2 = 0;
  if ( SceSys.m_chapter_door_74 >= 0 )
  {
    pos3 = pPL->pos_94;
    x = pPL->ang_A0.x;
    y = pPL->ang_A0.y;
    z = pPL->ang_A0.z;
    y2 = y;
    Part = pG->Part_4FAE;
    curRoomId = pG->curRoomId_4FAC;
    Part2 = Part;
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
    pAddr = sect;
  }
  chap = -1.7014118e38;
  s_col = 0;
  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 5u, 0, 0);
  SceSleep(5u);
  GXCommandQueue_SetParameter(0x28u);
  ChapterEnd::quit(pAddr);
  operator delete(pAddr);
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
    player = pPL;
    v12 = pos3.y;
    pPL->pos_94.x = pos3.x;
    v13 = pos3.z;
    player->pos_94.y = v12;
    x2 = x;
    player->pos_94.z = v13;
    player2 = pPL;
    v16 = y2;
    pPL->ang_A0.x = x2;
    z2 = z;
    player2->ang_A0.y = v16;
    player2->ang_A0.z = z2;
    pG->curRoomId_4FAC = curRoomId;
    pG->Part_4FAE = Part2;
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

//======================================================================
// SceSetChapterEnd
// FO: 0x002C22C0 | RVA: 0x002C2EC0 | VA: 0x006C2EC0 | address: LIKELY
// 1.1.0 FO: 0x002C2930 | RVA: 0x002C3530 | VA: 0x006C3530 | code: same
// called by: R10b_chkEmDie, R12d_chkEmDie_mb, R20bEventS00, R22A_Event, R22bEventS00, R30cEventS00, R316EventS00, R330EventS00End (+13 more)
//======================================================================
void SceSetChapterEnd(CHAPTER_NO ChapterNo, int door_at_no)
{
  int ActivePad_mb;
  int chapter;
  Event *ppEvt[2];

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
  chapter = pG->chapter_4F9A;
  ActivePad_mb = QlocGetActivePad_mb();
  getSubChapterSection(ActivePad_mb, 0xA, chapter);
  SceEventEnd(0);
}

//======================================================================
// SceMissionEnd
// FO: 0x002C23F0 | RVA: 0x002C2FF0 | VA: 0x006C2FF0 | address: VERIFIED
// 1.1.0 FO: 0x002C2A60 | RVA: 0x002C3660 | VA: 0x006C3660 | code: changed
// 1.0.6 code: src_106/game/sce_com.cpp
// address taken by: SceSetMissionEnd
// does: Runs the end of a mission.
//======================================================================
void SceMissionEnd()
{
  Flags_STOP_0 flagsStop;
  IDAdaMissionEnd *pAddr2;
  int dvdReadNRet;
  int v3;
  int v4;
  int v5;
  int v6;
  int v7;
  AdasReport *pAddr3;
  char reportNo;
  SYSTEM_SAVE_WORK *sys;
  float y;
  uint8_t Part;
  char i;
  char j;
  int k;
  cPlayer *player;
  float v17;
  float v18;
  float x2;
  cPlayer *player2;
  float v21;
  float z2;
  cDataSwap v23;
  float x;
  float y2;
  float z;
  Vec pos3;
  void *pAddr;
  uint32_t size;
  GXColor s_col;
  GXColor v31;
  uint8_t Part2;
  char v33;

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
  flagsStop = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  pG->Flags_STOP_0_170 &= ~SPF_SCE;
  pG->Flags_STOP_0_170 &= ~SPF_ID_SYSTEM;
  stop_bak_2173 = flagsStop;
  SceSleep(2u);
  sprintf(data_name_2175, "SS/___/ada_c%02d.dat", SceSys.m_chapter_no_70 - 0x13);
  setLangExt3(&byte_867B63);
  cDvd::FileExistCheck(&Dvd, data_name_2175, &size);
  size += MARGIN_2176 + 4;
  cDataSwap::SwapOut(&v23, (uint32_t)pG->pRoom_40, size, 0);
  pAddr2 = (IDAdaMissionEnd *)operator new(4u);
  dvdReadNRet = DvdReadN(data_name_2175, 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, dvdReadNRet, 0, 0, (uint32_t *)&pAddr);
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
      IDAdaMissionEnd::init(pAddr2, (uint32_t *)pAddr);
      IDAdaMissionEnd::move(pAddr2);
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
  IDAdaMissionEnd::skip(pAddr2, 0x5Au);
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
  IDAdaMissionEnd::quit(pAddr2);
  operator delete(pAddr2);
  cDataSwap::SwapIn(&v23);
  pAddr3 = (AdasReport *)operator new(0x34u);
  reportNo = SceSys.m_chapter_no_70 - 0x14;
  AdasReport::read(pAddr3);
  AdasReport::room_init(pAddr3, 1u);
  AdasReport::setReportNo(pAddr3, reportNo);
  FadeKillAll();
  ReportCk = 1;
  SubScreenWait(5);
  while ( AdasReport::move(pAddr3) )
  {
    SceSleep(1u);
    SubScreenWait(5);
  }
  sys = pSys;
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_ADAS_REPORT) == 0 )
  {
    pSys->SystemSave_flags_28 |= 0x400000u;
    sys = pSys;
  }
  sys->flags_EXTRA_4[0] |= EXT_GET_ADAS_REPORT;
  while ( (Fade[0].be_flg_18 & 1) != 0 )
    SceSleep(1u);
  s_col = (GXColor)0xFF000000;
  ReportCk = 0;
  v31 = 0;
  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0, 0, 0);
  SceSleep(2u);
  AdasReport::dump(pAddr3);
  operator delete(pAddr3);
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
  Part2 = 0;
  if ( SceSys.m_chapter_door_74 >= 0 )
  {
    pos3 = pPL->pos_94;
    x = pPL->ang_A0.x;
    y = pPL->ang_A0.y;
    z = pPL->ang_A0.z;
    y2 = y;
    Part = pG->Part_4FAE;
    pAddr = (void *)pG->curRoomId_4FAC;
    Part2 = Part;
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
    player = pPL;
    v17 = pos3.y;
    pPL->pos_94.x = pos3.x;
    v18 = pos3.z;
    player->pos_94.y = v17;
    x2 = x;
    player->pos_94.z = v18;
    player2 = pPL;
    v21 = y2;
    pPL->ang_A0.x = x2;
    z2 = z;
    player2->ang_A0.y = v21;
    LOWORD(v21) = (uint16_t)pAddr;
    player2->ang_A0.z = z2;
    pG->curRoomId_4FAC = LOWORD(v21);
    pG->Part_4FAE = Part2;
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

//======================================================================
// SceSetMissionEnd
// FO: 0x002C2F00 | RVA: 0x002C3B00 | VA: 0x006C3B00 | address: VERIFIED
// 1.1.0 FO: 0x002C35B0 | RVA: 0x002C41B0 | VA: 0x006C41B0 | code: same
// called by: R503EventS00_mb, R509EventS00_mb, R50cEventS00_mb, R517EventS01_mb
//======================================================================
void SceSetMissionEnd(CHAPTER_NO ChapterNo, int door_at_no)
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
// call: __thiscall
//======================================================================
int field_get_2_2C3BD0(uint32_t *this)
{
  return *(this + 2);
}

//======================================================================
// field_set_2_2C3BE0
// FO: 0x002C2FE0 | RVA: 0x002C3BE0 | VA: 0x006C3BE0 | address: VERIFIED
// 1.1.0 FO: 0x002C3690 | RVA: 0x002C4290 | VA: 0x006C4290 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
int field_set_2_2C3BE0(uint32_t *this, int a2)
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
// call: __thiscall
//======================================================================
bool compare_2C3BF0(uint8_t *this)
{
  return *(this + 0x6F) != 0;
}

//======================================================================
// field_get_0_2C3C00
// FO: 0x002C3000 | RVA: 0x002C3C00 | VA: 0x006C3C00 | address: VERIFIED
// 1.1.0 FO: 0x002C36B0 | RVA: 0x002C42B0 | VA: 0x006C42B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char field_get_0_2C3C00(void *this)
{
  return *(uint8_t *)this;
}

//======================================================================
// field_get_1_2C3C10
// FO: 0x002C3010 | RVA: 0x002C3C10 | VA: 0x006C3C10 | address: VERIFIED
// 1.1.0 FO: 0x002C36C0 | RVA: 0x002C42C0 | VA: 0x006C42C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
char field_get_1_2C3C10(uint8_t *this)
{
  return *(this + 1);
}

//======================================================================
// FadeInFromBlack
// FO: 0x002C3020 | RVA: 0x002C3C20 | VA: 0x006C3C20 | address: VERIFIED
// 1.1.0 FO: 0x002C36D0 | RVA: 0x002C42D0 | VA: 0x006C42D0 | code: same
// called by: r311_throwIronBall
//======================================================================
void FadeInFromBlack(int fadeNumber, uint32_t duration, int controlFlags)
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

