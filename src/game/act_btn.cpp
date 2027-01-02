// game/act_btn.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x001893C0 .. 0x0018A0B0

#include "bio4.h"

//======================================================================
// cActionButton::init
// FO: 0x001893C0 | RVA: 0x00189FC0 | VA: 0x00589FC0 | address: VERIFIED
// 1.1.0 FO: 0x001894A0 | RVA: 0x0018A0A0 | VA: 0x0058A0A0 | code: same
// called by: cActionButton::move, gameRoomInit
// call: __thiscall
//======================================================================
void cActionButton::init(cActionButton *this)
{
  ClearOTagR(this->m_ot_0, 0x10);
  this->m_num_40 = 0;
  pG->Flags_STATUS_0_501C[0] &= ~STA_PL_ACTION;
  pG->Flags_STATUS_0_501C[0] &= ~STA_ACT_DONT_FIRE;
  this->m_stop_flag_old_41 = ((uint16_t)pG->Flags_STOP_0_170 >> 8) & 1;
}

//======================================================================
// cActionButton::disp
// FO: 0x00189420 | RVA: 0x0018A020 | VA: 0x0058A020 | address: VERIFIED
// 1.1.0 FO: 0x00189500 | RVA: 0x0018A100 | VA: 0x0058A100 | code: changed
// 1.0.6 code: src_106/game/act_btn.cpp
// called by: cActionButton::move
// call: __thiscall
//======================================================================
void cActionButton::disp(cActionButton *this, ACT_WORK *work)
{
  int buttonTextId;
  ID_UNIT *unit;
  double x;
  ID_UNIT *unit2;
  int py;
  uint32_t attr;
  uint8_t worka2;
  int dispFlag2;
  char worka;

  buttonTextId = work->buttonTextId_C;
  dispFlag2 = work->dispFlag_F;
  if ( (work->ctrl_flag_14 & 0x80u) == 0 )
    worka = (work->ctrl_flag_14 & 0x100) != 0 ? 0xB : 0;
  else
    worka = 7;
  MessageControl::setLayout(&cMesCtrl, 1, LAYOUT_ACT_BTN);
  switch ( dispFlag2 )
  {
    case 1:
    case 6:
    case 0xC:
    case 0xF:
    case 0x10:
      unit = IDSystem::unitPtr(&IdSys, 1u, IDC_ACT_BUTTON);
      worka2 = worka;
      attr = 0x200F1;
      py = (int16_t)(cMesCtrl.m_Msg_8[1].m_font_h_1D / (int16_t)0xFFFFFFFE
                   - (int)((240.0 - (double)(int16_t)(int)unit->pos0_94.y) * -0.800000011920929));
      x = (double)(int16_t)(int)unit->pos0_94.x;
      break;
    default:
      unit2 = IDSystem::unitPtr(&IdSys, 0xF0u, IDC_ACT_BUTTON);
      worka2 = worka;
      attr = 0xF1;
      py = (int16_t)(cMesCtrl.m_Msg_8[1].m_font_h_1D / (int16_t)0xFFFFFFFE
                   - (int)((240.0 - (double)(int16_t)(int)unit2->pos0_94.y) * -0.800000011920929));
      x = (double)(int16_t)(int)unit2->pos0_94.x;
      break;
  }
  MessageControl::MesSet(
    &cMesCtrl,
    buttonTextId + 0x16,
    (int16_t)(int)((x + 320.0) * 0.800000011920929),
    py,
    attr,
    1,
    worka2,
    5);
  Cckpt.m_ActBttn_BD.byte_2 = buttonTextId;
  Cckpt.m_ActBttn_BD.m_disp_flag_0 = dispFlag2;
  Cckpt.m_ActBttn_BD.byte_4 = pSys->pad_type_B;
}

//======================================================================
// cActionButton::checkButton
// FO: 0x00189620 | RVA: 0x0018A220 | VA: 0x0058A220 | address: VERIFIED
// 1.1.0 FO: 0x00189700 | RVA: 0x0018A300 | VA: 0x0058A300 | code: same
// called by: cActionButton::move
// call: __thiscall
//======================================================================
bool cActionButton::checkButton(cActionButton *this, struct ACT_WORK *work)
{
  ACTCTR_FLAG ctrl_flag;
  bool flag;
  bool flag2;
  bool keyTrgCheckRet;
  KEY_BTNS v7;

  switch ( work->dispFlag_F )
  {
    case DISP_A_NORMAL:
      goto LABEL_26;
    case DISP_A_RAPID:
      QTEactive = 1;
LABEL_26:
      if ( pG->curRoomId_4FAC == ROOM_R20D )
      {
        if ( HapLanternBtn )
        {
          if ( !KeyTrgCheck_0(KEY_FIRE) )
            return 0;
          HapLanternBtn = 0;
          return 1;
        }
      }
      else
      {
        HapLanternBtn = 0;
      }
      ctrl_flag = work->ctrl_flag_14;
      if ( (ctrl_flag & 0x40) == 0 )
      {
        if ( (ctrl_flag & 2) == 0 )
          goto LABEL_4;
        if ( (ctrl_flag & 0x10) == 0 )
          goto LABEL_10;
        return KeyOnCheck(KEY_A) != 0;
      }
      if ( (ctrl_flag & 2) == 0 )
        goto LABEL_13;
      if ( (ctrl_flag & 0x10) == 0 )
        goto LABEL_23;
      goto LABEL_14;
    case DISP_L_R:
      QTEactive = 1;
      if ( ((Joy[0].trg_18 & JOY_LT) == 0 || (Joy[0].trg_18 & JOY_RT) == 0)
        && ((Joy[0].on_14 & JOY_LT) == 0 || (Joy[0].trg_18 & JOY_RT) == 0)
        && ((Joy[0].trg_18 & JOY_LT) == 0 || (Joy[0].on_14 & JOY_RT) == 0) )
      {
        return 0;
      }
      if ( (work->ctrl_flag_14 & 0x40) == 0 )
        return 1;
      return KeyOnCheck_0(KEY_A|KEY_B) != (LO_KEY_B|LO_KEY_A);
    case DISP_A_B:
      QTEactive = 1;
      keyTrgCheckRet = KeyTrgCheck_0(KEY_A);
      return keyTrgCheckRet && KeyTrgCheck_0(KEY_B)
          || KeyOnCheck_0(KEY_A) && KeyTrgCheck_0(KEY_B)
          || keyTrgCheckRet && KeyOnCheck_0(KEY_B);
    case DISP_B:
      if ( !KeyTrgCheck_0(KEY_B) )
        return 0;
      if ( (work->ctrl_flag_14 & 0x40) == 0 )
        return 1;
      flag = KeyOnCheck_0((KEY_BTNS)0xFFFFFFFFFFFBFFFFuLL);
      goto LABEL_16;
    case DISP_X:
      if ( !KeyTrgCheck_0(KEY_ASHLEY) )
        return 0;
      if ( (work->ctrl_flag_14 & 0x40) == 0 )
        return 1;
      flag = KeyOnCheck_0((KEY_BTNS)0xFFFFFFFFFFFFFDFFuLL);
      goto LABEL_16;
    case DISP_Y:
      if ( !KeyTrgCheck_0(KEY_Y) )
        return 0;
      if ( (work->ctrl_flag_14 & 0x40) == 0 )
        return 1;
      flag = KeyOnCheck_0((KEY_BTNS)0xFFFFFFFFFFFEFFFFuLL);
      goto LABEL_16;
    case DISP_L:
      QTEactive = 1;
      if ( !KeyTrgCheck_0(KEY_L) )
        return 0;
      if ( (work->ctrl_flag_14 & 0x40) == 0 )
        return 1;
      return KeyOnCheck_0(KEY_R) != LO_KEY_R;
    case DISP_R:
      QTEactive = 1;
      if ( !KeyTrgCheck_0(KEY_R) )
        return 0;
      if ( (work->ctrl_flag_14 & 0x40) == 0 )
        return 1;
      return KeyOnCheck_0(KEY_L) != LO_KEY_L;
    case DISP_B_RAPID:
      QTEactive = 1;
      return 0;
    case DISP_A_ACCENT:
      ctrl_flag = work->ctrl_flag_14;
      if ( (ctrl_flag & 0x40) != 0 )
      {
        if ( (ctrl_flag & 2) != 0 )
        {
          if ( (ctrl_flag & 0x10) != 0 )
            goto LABEL_14;
LABEL_23:
          flag2 = !KeyTrgCheck_0(KEY_A);
        }
        else
        {
LABEL_13:
          if ( (ctrl_flag & 0x10) != 0 )
          {
LABEL_14:
            if ( KeyOnCheck_0(KEY_A) )
            {
              flag = KeyOnCheck_0((KEY_BTNS)0xFFFFFFFFFFF7FFFFuLL);
LABEL_16:
              if ( !flag )
                return 1;
            }
            return 0;
          }
          flag2 = STA_CK(STA_PL_ACTION_IDX) == 0;
        }
        return !flag2 && !KeyTrgCheck_0((KEY_BTNS)0xFFFFFFFFFFF7FFFFuLL);
      }
      if ( (ctrl_flag & 2) != 0 )
      {
        if ( (ctrl_flag & 0x10) != 0 )
          return KeyOnCheck(KEY_A) != 0;
LABEL_10:
        if ( KeyTrgCheck(KEY_A) )
          return 1;
      }
      else
      {
LABEL_4:
        if ( (ctrl_flag & 0x10) != 0 )
          return KeyOnCheck(KEY_A) != 0;
        if ( STA_CK(STA_PL_ACTION_IDX) )
          return 1;
      }
      return 0;
    case DISP_0x11:
    case DISP_0x12:
      HIDWORD(v7) = LO_KEY_Y;
      goto LABEL_39;
    case DISP_0x12|DISP_A_NORMAL:
      HIDWORD(v7) = LO_KEY_B;
LABEL_39:
      LODWORD(v7) = 0;
      if ( !KeyTrgCheck_0(v7) )
        return 0;
      if ( (work->ctrl_flag_14 & 0x40) == 0 )
        return 1;
      flag = KeyOnCheck_0(KEY_OK|KEY_CANCEL|KEY_EV_CANCEL|KEY_Z|KEY_L|KEY_R|KEY_D|KEY_U|KEY_RB|KEY_LB|KEY_MAP|KEY_SSCRN|KEY_A|KEY_B|KEY_X|KEY_Y|KEY_C_D|KEY_C_U|KEY_OPTION|KEY_ST|KEY_KAMAE_KNIFE|KEY_CK|KEY_ASHLEY|KEY_180TURN|KEY_FIRE|KEY_RUN|KEY_RELOCKON|KEY_KAMAE|KEY_LEFT|KEY_RIGHT|KEY_BACK|KEY_FORWARD|0xFFFAFFFF00000000LL);
      goto LABEL_16;
    default:
      return 0;
  }
}
// 18A65E: conditional instruction was optimized away because edi.4<2u

//======================================================================
// cActionButton::checkPLStatus
// FO: 0x00189C50 | RVA: 0x0018A850 | VA: 0x0058A850 | address: VERIFIED
// 1.1.0 FO: 0x00189D30 | RVA: 0x0018A930 | VA: 0x0058A930 | code: same
// called by: cActionButton::move
// call: __thiscall
//======================================================================
bool cActionButton::checkPLStatus(cActionButton *this, struct ACT_WORK *work)
{
  if ( pPL->hp_324 <= 0 )
    return 0;
  if ( (work->ctrl_flag_14 & 2) == 0 && !cPlayer::actCheck(pPL) )
    return 0;
  switch ( work->dispFlag_F )
  {
    case DISP_A_NORMAL:
    case DISP_A_RAPID:
    case DISP_A_B:
    case DISP_A_ACCENT:
      if ( (PlGetStatus() & 0x10) == 0 )
        return 1;
      if ( (work->ctrl_flag_14 & 1) == 0 )
        return 0;
      Flags_STATUS_SetBit(STA_ACT_DONT_FIRE_IDX);
      break;
    default:
      return 1;
  }
  return 1;
}

//======================================================================
// cActionButton::pullWork
// FO: 0x00189D00 | RVA: 0x0018A900 | VA: 0x0058A900 | address: VERIFIED
// 1.1.0 FO: 0x00189DE0 | RVA: 0x0018A9E0 | VA: 0x0058A9E0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
ACT_WORK *cActionButton::pullWork(cActionButton *this)
{
  uint8_t num2;

  num2 = this->m_num_40;
  if ( num2 >= 8u )
    return 0;
  this->m_num_40 = num2 + 1;
  return &this->m_task_44[num2];
}

//======================================================================
// cActionButton::set
// FO: 0x00189D30 | RVA: 0x0018A930 | VA: 0x0058A930 | address: VERIFIED
// 1.1.0 FO: 0x00189E10 | RVA: 0x0018AA10 | VA: 0x0058AA10 | code: same
// called by: R332BridgeTask, R354ExecCrane, cActionButton::setWii, cPlayer::actionSelect, cSubChar::moveFallWait, em10ActEvtSetFS, em10ActEvtSetKick, em10ActEvtSetTrade (+19 more)
// does: Shows an action button prompt and sets the function it runs.
// call: __thiscall
//======================================================================
void cActionButton::set(
        cActionButton *this,
        ACTION_TYPE act_type,
        SCE_PRIORITY priority,
        void *func,
        void *param,
        ACTCTR_FLAG ctrl_flag,
        ActionButton::DISP_FLAG button_type,
        ACTION_FUNC_TYPE func_type,
        cModel *model)
{
  uint8_t num2;
  ACT_WORK *act_work;
  ACTION_TYPE a_type;
  ActionButton::DISP_FLAG dispFlag2;

  num2 = this->m_num_40;
  if ( num2 < 8u )
  {
    act_work = &this->m_task_44[num2];
    this->m_num_40 = num2 + 1;
    if ( (cActionButton *)((char *)this + 0x18 * num2) != (cActionButton *)0xFFFFFFBC )
    {
      a_type = act_type;
      if ( (int)act_type >= ACTION_TYPE_MAX )
        a_type = ACT_padding_80;
      act_work->actionFuncParam_8 = param;
      act_work->buttonTextId_C = a_type;
      act_work->actionFuncType_E = func_type;
      act_work->actionFunc_4 = (uint32_t)func;
      act_work->sceExecModel_10 = model;
      act_work->scePriority_D = priority;
      act_work->ctrl_flag_14 = ctrl_flag;
      act_work->dispFlag_F = button_type;
      AddPrim(&this->m_ot_0[priority], (uint32_t *)act_work);
      if ( WPadMode == 1 )
      {
        dispFlag2 = act_work->dispFlag_F;
        if ( dispFlag2 == DISP_L_R )
        {
          act_work->dispFlag_F = DISP_0x12;
        }
        else if ( dispFlag2 == DISP_B_RAPID )
        {
          act_work->dispFlag_F = DISP_A_RAPID;
        }
      }
      else if ( act_work->dispFlag_F == DISP_0x11 )
      {
        act_work->dispFlag_F = DISP_GACHA;
      }
      else if ( act_work->dispFlag_F == DISP_0x12 )
      {
        act_work->dispFlag_F = DISP_A_B;
      }
      switch ( act_work->dispFlag_F )
      {
        case DISP_A_NORMAL:
        case DISP_A_RAPID:
        case DISP_A_B:
        case DISP_A_ACCENT:
          if ( (act_work->ctrl_flag_14 & 1) != 0 )
            pG->Flags_STATUS_0_501C[0] |= STA_ACT_DONT_FIRE;
          break;
        default:
          return;
      }
    }
  }
}

//======================================================================
// cActionButton::move
// FO: 0x00189E60 | RVA: 0x0018AA60 | VA: 0x0058AA60 | address: VERIFIED
// 1.1.0 FO: 0x00189F40 | RVA: 0x0018AB40 | VA: 0x0058AB40 | code: same
// called by: gameMainLoop
// does: Per-frame update of the action button: picks the prompt and runs its function when pressed.
// call: __thiscall
//======================================================================
void cActionButton::move(cActionButton *this)
{
  ACT_WORK *entryStart;
  ACT_WORK *work;
  void (__cdecl *actionFunc_4)(void *, cModel *); // ecx
  char *actionFuncParam_8; // ebx

  Cckpt.m_ActBttn_BD.m_disp_flag_0 = 0;
  Cckpt.m_ActBttn_BD.byte_2 = 0x51;
  this->m_active_flag_42 = 0;
  if ( (pG->Flags_STOP_0_170 & SPF_ACTBTN) != 0
    || (pG->Flags_STATUS_0_501C[0] & STA_DIEDEMO) != 0
    || this->m_stop_flag_old_41 )
  {
    ClearOTagR(this->m_ot_0, 0x10);
    this->m_num_40 = 0;
    pG->Flags_STATUS_0_501C[0] &= ~STA_PL_ACTION;
    pG->Flags_STATUS_0_501C[0] &= ~STA_ACT_DONT_FIRE;
    this->m_stop_flag_old_41 = ((uint16_t)pG->Flags_STOP_0_170 >> 8) & 1;
  }
  else
  {
    entryStart = this->entryStart_3C;
    if ( entryStart == (ACT_WORK *)0xFFFFFFFF )
      goto LABEL_9;
    while ( 1 )
    {
      work = (ACT_WORK *)((uint32_t)entryStart & 0xFFFFFFFE);
      if ( ((uint8_t)entryStart & 1) == 0 )
      {
        if ( (work->ctrl_flag_14 & 0x20) != 0 )
          goto LABEL_9;
        if ( cActionButton::checkPLStatus(this, (struct ACT_WORK *)((uint32_t)entryStart & 0xFFFFFFFE)) )
          break;
      }
      entryStart = work->next_0;
      if ( work->next_0 == (ACT_WORK *)0xFFFFFFFF )
        goto LABEL_9;
    }
    this->m_active_flag_42 = 1;
    if ( (pG->Flags_DISP_0_58 & DPF_ACTBTN) == 0 && (work->ctrl_flag_14 & 8) == 0 )
      cActionButton::disp(this, work);
    if ( !cActionButton::checkButton(this, work) )
      goto LABEL_9;
    actionFunc_4 = (void (__cdecl *)(void *, cModel *))work->actionFunc_4;
    if ( !actionFunc_4 )
      goto LABEL_9;
    if ( work->actionFuncType_E == ACT_FUNC_NORMAL )
    {
      actionFunc_4(work->actionFuncParam_8, work->sceExecModel_10);
      goto LABEL_9;
    }
    if ( work->actionFuncType_E != ACT_FUNC_SCE )
    {
      if ( work->actionFuncType_E == ACT_FUNC_SCE_AT )
      {
        actionFuncParam_8 = (char *)work->actionFuncParam_8;
        SceAtSetExecFlg((uint8_t)actionFuncParam_8[0x36]);
        ((void (__cdecl *)(void *, cModel *))work->actionFunc_4)(work->actionFuncParam_8, work->sceExecModel_10);
        if ( actionFuncParam_8[0x38] < 0 )
        {
          SceAtSetEnable((uint8_t)actionFuncParam_8[0x36], 0);
          cActionButton::init(this);
          return;
        }
      }
LABEL_9:
      cActionButton::init(this);
      return;
    }
    SceExec(
      0x14u,
      actionFunc_4,
      work->actionFuncParam_8,
      ((work->ctrl_flag_14 & 4) != 0) + 1,
      work->scePriority_D,
      work->sceExecModel_10);
    cActionButton::init(this);
  }
}

//======================================================================
// cActionButton::setWii
// FO: 0x0018A060 | RVA: 0x0018AC60 | VA: 0x0058AC60 | address: VERIFIED
// 1.1.0 FO: 0x0018A140 | RVA: 0x0018AD40 | VA: 0x0058AD40 | code: same
// called by: Event::ExecActBtn, Evt_R104S00_Func, Evt_R11FS00_Func, Evt_R215S00_Func, Evt_R227S00_Func, Evt_R317S00_Func, Evt_R317S01_Func, Evt_R317S03_Func (+89 more)
// call: __thiscall
//======================================================================
void cActionButton::setWii(
        cActionButton *this,
        ACTION_TYPE act_type,
        SCE_PRIORITY priority,
        void *func,
        int param,
        ACTCTR_FLAG ctrl_flag,
        ActionButton::DISP_FLAG dispFlag,
        ActionButton::DISP_FLAG dispFlagWii,
        ACTION_FUNC_TYPE func_type,
        cModel *model)
{
  if ( WPadMode != 1 )
    dispFlagWii = dispFlag;
  cActionButton::set(&ActBtn, act_type, priority, func, (void *)param, ctrl_flag, dispFlagWii, func_type, model);
}

//======================================================================
// sub_18ACB0
// FO: 0x0018A0B0 | RVA: 0x0018ACB0 | VA: 0x0058ACB0 | address: VERIFIED
// 1.1.0 FO: 0x0018A190 | RVA: 0x0018AD90 | VA: 0x0058AD90 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
double sub_18ACB0(float a1)
{
  return (float)cos(a1);
}

