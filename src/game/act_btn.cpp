// game/act_btn.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x001893C0 .. 0x0018A0B0

#include "bio4.h"

//======================================================================
// cActionButton::init
// FO: 0x001893C0 | RVA: 0x00189FC0 | VA: 0x00589FC0 | address: VERIFIED
// 1.1.0 FO: 0x001894A0 | RVA: 0x0018A0A0 | VA: 0x0058A0A0 | code: same
// called by: cActionButton::move, gameRoomInit
//======================================================================
void __thiscall cActionButton::init(cActionButton *this)
{
  ClearOTagR(this->m_ot_0, 0x10);
  this->m_num_40 = 0;
  pG->Flags_STATUS_0_501C[0] &= ~STA_PL_ACTION;
  pG->Flags_STATUS_0_501C[0] &= ~STA_ACT_DONT_FIRE;
  this->m_stop_flag_old_41 = ((unsigned __int16)pG->Flags_STOP_0_170 >> 8) & 1;
}

//======================================================================
// cActionButton::disp
// FO: 0x00189420 | RVA: 0x0018A020 | VA: 0x0058A020 | address: VERIFIED
// 1.1.0 FO: 0x00189500 | RVA: 0x0018A100 | VA: 0x0058A100 | code: changed
// called by: cActionButton::move
//======================================================================
void __thiscall cActionButton::disp(cActionButton *this, ACT_WORK *work)
{
  int buttonTextId_C; // ebx
  ID_UNIT *v3; // esi
  double x; // st7
  ID_UNIT *v5; // esi
  int v6; // [esp-14h] [ebp-20h]
  uint32_t v7; // [esp-10h] [ebp-1Ch]
  uint8_t v8; // [esp-8h] [ebp-14h]
  int dispFlag_F; // [esp+8h] [ebp-4h]
  char worka; // [esp+14h] [ebp+8h]

  buttonTextId_C = work->buttonTextId_C;
  dispFlag_F = work->dispFlag_F;
  if ( (work->ctrl_flag_14 & 0x80u) == 0 )
    worka = (work->ctrl_flag_14 & 0x100) != 0 ? 0xB : 0;
  else
    worka = 7;
  MessageControl::setLayout(&cMesCtrl, 1, LAYOUT_ACT_BTN);
  switch ( dispFlag_F )
  {
    case 1:
    case 6:
    case 0xC:
    case 0xF:
    case 0x10:
      v3 = IDSystem::unitPtr(&IdSys, 1u, IDC_ACT_BUTTON);
      v8 = worka;
      v7 = 0x200F1;
      v6 = (__int16)(cMesCtrl.m_Msg_8[1].m_font_h_1D / (__int16)0xFFFFFFFE
                   - (int)((240.0 - (double)(__int16)(int)v3->pos0_94.y) * -0.800000011920929));
      x = (double)(__int16)(int)v3->pos0_94.x;
      break;
    default:
      v5 = IDSystem::unitPtr(&IdSys, 0xF0u, IDC_ACT_BUTTON);
      v8 = worka;
      v7 = 0xF1;
      v6 = (__int16)(cMesCtrl.m_Msg_8[1].m_font_h_1D / (__int16)0xFFFFFFFE
                   - (int)((240.0 - (double)(__int16)(int)v5->pos0_94.y) * -0.800000011920929));
      x = (double)(__int16)(int)v5->pos0_94.x;
      break;
  }
  MessageControl::MesSet(
    &cMesCtrl,
    buttonTextId_C + 0x16,
    (__int16)(int)((x + 320.0) * 0.800000011920929),
    v6,
    v7,
    1,
    v8,
    5);
  Cckpt.m_ActBttn_BD.byte_2 = buttonTextId_C;
  Cckpt.m_ActBttn_BD.m_disp_flag_0 = dispFlag_F;
  Cckpt.m_ActBttn_BD.byte_4 = pSys->pad_type_B;
}

//======================================================================
// cActionButton::checkButton
// FO: 0x00189620 | RVA: 0x0018A220 | VA: 0x0058A220 | address: VERIFIED
// 1.1.0 FO: 0x00189700 | RVA: 0x0018A300 | VA: 0x0058A300 | code: same
// called by: cActionButton::move
//======================================================================
bool __thiscall cActionButton::checkButton(cActionButton *this, struct ACT_WORK *work)
{
  ACTCTR_FLAG ctrl_flag_14; // eax
  bool v4; // al
  bool v5; // zf
  bool v6; // bl
  KEY_BTNS v7; // [esp-14h] [ebp-1Ch]

  switch ( work->dispFlag_F )
  {
    case DISP_A_NORMAL:
      goto LABEL_26;
    case DISP_A_RAPID:
      QTEactive = 1;
LABEL_26:
      if ( pG->curRoomId_4FAC == 0x20D )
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
      ctrl_flag_14 = work->ctrl_flag_14;
      if ( (ctrl_flag_14 & 0x40) == 0 )
      {
        if ( (ctrl_flag_14 & 2) == 0 )
          goto LABEL_4;
        if ( (ctrl_flag_14 & 0x10) == 0 )
          goto LABEL_10;
        return KeyOnCheck(KEY_A) != 0;
      }
      if ( (ctrl_flag_14 & 2) == 0 )
        goto LABEL_13;
      if ( (ctrl_flag_14 & 0x10) == 0 )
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
      v6 = KeyTrgCheck_0(KEY_A);
      return v6 && KeyTrgCheck_0(KEY_B)
          || KeyOnCheck_0(KEY_A) && KeyTrgCheck_0(KEY_B)
          || v6 && KeyOnCheck_0(KEY_B);
    case DISP_B:
      if ( !KeyTrgCheck_0(KEY_B) )
        return 0;
      if ( (work->ctrl_flag_14 & 0x40) == 0 )
        return 1;
      v4 = KeyOnCheck_0((KEY_BTNS)0xFFFFFFFFFFFBFFFFuLL);
      goto LABEL_16;
    case DISP_X:
      if ( !KeyTrgCheck_0(KEY_ASHLEY) )
        return 0;
      if ( (work->ctrl_flag_14 & 0x40) == 0 )
        return 1;
      v4 = KeyOnCheck_0((KEY_BTNS)0xFFFFFFFFFFFFFDFFuLL);
      goto LABEL_16;
    case DISP_Y:
      if ( !KeyTrgCheck_0(KEY_Y) )
        return 0;
      if ( (work->ctrl_flag_14 & 0x40) == 0 )
        return 1;
      v4 = KeyOnCheck_0((KEY_BTNS)0xFFFFFFFFFFFEFFFFuLL);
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
      ctrl_flag_14 = work->ctrl_flag_14;
      if ( (ctrl_flag_14 & 0x40) != 0 )
      {
        if ( (ctrl_flag_14 & 2) != 0 )
        {
          if ( (ctrl_flag_14 & 0x10) != 0 )
            goto LABEL_14;
LABEL_23:
          v5 = !KeyTrgCheck_0(KEY_A);
        }
        else
        {
LABEL_13:
          if ( (ctrl_flag_14 & 0x10) != 0 )
          {
LABEL_14:
            if ( KeyOnCheck_0(KEY_A) )
            {
              v4 = KeyOnCheck_0((KEY_BTNS)0xFFFFFFFFFFF7FFFFuLL);
LABEL_16:
              if ( !v4 )
                return 1;
            }
            return 0;
          }
          v5 = STA_CK(STA_PL_ACTION_IDX) == 0;
        }
        return !v5 && !KeyTrgCheck_0((KEY_BTNS)0xFFFFFFFFFFF7FFFFuLL);
      }
      if ( (ctrl_flag_14 & 2) != 0 )
      {
        if ( (ctrl_flag_14 & 0x10) != 0 )
          return KeyOnCheck(KEY_A) != 0;
LABEL_10:
        if ( KeyTrgCheck(KEY_A) )
          return 1;
      }
      else
      {
LABEL_4:
        if ( (ctrl_flag_14 & 0x10) != 0 )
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
      v4 = KeyOnCheck_0(KEY_OK|KEY_CANCEL|KEY_EV_CANCEL|KEY_Z|KEY_L|KEY_R|KEY_D|KEY_U|KEY_RB|KEY_LB|KEY_MAP|KEY_SSCRN|KEY_A|KEY_B|KEY_X|KEY_Y|KEY_C_D|KEY_C_U|KEY_OPTION|KEY_ST|KEY_KAMAE_KNIFE|KEY_CK|KEY_ASHLEY|KEY_180TURN|KEY_FIRE|KEY_RUN|KEY_RELOCKON|KEY_KAMAE|KEY_LEFT|KEY_RIGHT|KEY_BACK|KEY_FORWARD|0xFFFAFFFF00000000LL);
      goto LABEL_16;
    default:
      return 0;
  }
}
// 18A65E: conditional instruction was optimized away because edi.4<2u
// 863A58: using guessed type char QTEactive;
// 87CF10: using guessed type int HapLanternBtn;

//======================================================================
// cActionButton::checkPLStatus
// FO: 0x00189C50 | RVA: 0x0018A850 | VA: 0x0058A850 | address: VERIFIED
// 1.1.0 FO: 0x00189D30 | RVA: 0x0018A930 | VA: 0x0058A930 | code: same
// called by: cActionButton::move
//======================================================================
bool __thiscall cActionButton::checkPLStatus(cActionButton *this, struct ACT_WORK *work)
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
//======================================================================
ACT_WORK *__thiscall cActionButton::pullWork(cActionButton *this)
{
  uint8_t m_num_40; // dl

  m_num_40 = this->m_num_40;
  if ( m_num_40 >= 8u )
    return 0;
  this->m_num_40 = m_num_40 + 1;
  return &this->m_task_44[m_num_40];
}

//======================================================================
// cActionButton::set
// FO: 0x00189D30 | RVA: 0x0018A930 | VA: 0x0058A930 | address: VERIFIED
// 1.1.0 FO: 0x00189E10 | RVA: 0x0018AA10 | VA: 0x0058AA10 | code: same
// called by: R332BridgeTask, R354ExecCrane, cActionButton::setWii, cPlayer::actionSelect, cSubChar::moveFallWait, em10ActEvtSetFS, em10ActEvtSetKick, em10ActEvtSetTrade (+19 more)
//======================================================================
void __thiscall cActionButton::set(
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
  uint8_t m_num_40; // al
  ACT_WORK *act_work; // esi
  ACTION_TYPE a_type; // al
  ActionButton::DISP_FLAG dispFlag_F; // al

  m_num_40 = this->m_num_40;
  if ( m_num_40 < 8u )
  {
    act_work = &this->m_task_44[m_num_40];
    this->m_num_40 = m_num_40 + 1;
    if ( (cActionButton *)((char *)this + 0x18 * m_num_40) != (cActionButton *)0xFFFFFFBC )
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
        dispFlag_F = act_work->dispFlag_F;
        if ( dispFlag_F == DISP_L_R )
        {
          act_work->dispFlag_F = DISP_0x12;
        }
        else if ( dispFlag_F == DISP_B_RAPID )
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
// E224B0: using guessed type int WPadMode;

//======================================================================
// cActionButton::move
// FO: 0x00189E60 | RVA: 0x0018AA60 | VA: 0x0058AA60 | address: VERIFIED
// 1.1.0 FO: 0x00189F40 | RVA: 0x0018AB40 | VA: 0x0058AB40 | code: same
// called by: gameMainLoop
//======================================================================
void __thiscall cActionButton::move(cActionButton *this)
{
  ACT_WORK *entryStart_3C; // eax
  ACT_WORK *v3; // esi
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
    this->m_stop_flag_old_41 = ((unsigned __int16)pG->Flags_STOP_0_170 >> 8) & 1;
  }
  else
  {
    entryStart_3C = this->entryStart_3C;
    if ( entryStart_3C == (ACT_WORK *)0xFFFFFFFF )
      goto LABEL_9;
    while ( 1 )
    {
      v3 = (ACT_WORK *)((unsigned int)entryStart_3C & 0xFFFFFFFE);
      if ( ((unsigned __int8)entryStart_3C & 1) == 0 )
      {
        if ( (v3->ctrl_flag_14 & 0x20) != 0 )
          goto LABEL_9;
        if ( cActionButton::checkPLStatus(this, (struct ACT_WORK *)((unsigned int)entryStart_3C & 0xFFFFFFFE)) )
          break;
      }
      entryStart_3C = v3->next_0;
      if ( v3->next_0 == (ACT_WORK *)0xFFFFFFFF )
        goto LABEL_9;
    }
    this->m_active_flag_42 = 1;
    if ( (pG->Flags_DISP_0_58 & DPF_ACTBTN) == 0 && (v3->ctrl_flag_14 & 8) == 0 )
      cActionButton::disp(this, v3);
    if ( !cActionButton::checkButton(this, v3) )
      goto LABEL_9;
    actionFunc_4 = (void (__cdecl *)(void *, cModel *))v3->actionFunc_4;
    if ( !actionFunc_4 )
      goto LABEL_9;
    if ( v3->actionFuncType_E == ACT_FUNC_NORMAL )
    {
      actionFunc_4(v3->actionFuncParam_8, v3->sceExecModel_10);
      goto LABEL_9;
    }
    if ( v3->actionFuncType_E != ACT_FUNC_SCE )
    {
      if ( v3->actionFuncType_E == ACT_FUNC_SCE_AT )
      {
        actionFuncParam_8 = (char *)v3->actionFuncParam_8;
        SceAtSetExecFlg((unsigned __int8)actionFuncParam_8[0x36]);
        ((void (__cdecl *)(void *, cModel *))v3->actionFunc_4)(v3->actionFuncParam_8, v3->sceExecModel_10);
        if ( actionFuncParam_8[0x38] < 0 )
        {
          SceAtSetEnable((unsigned __int8)actionFuncParam_8[0x36], 0);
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
      v3->actionFuncParam_8,
      ((v3->ctrl_flag_14 & 4) != 0) + 1,
      v3->scePriority_D,
      v3->sceExecModel_10);
    cActionButton::init(this);
  }
}

//======================================================================
// cActionButton::setWii
// FO: 0x0018A060 | RVA: 0x0018AC60 | VA: 0x0058AC60 | address: VERIFIED
// 1.1.0 FO: 0x0018A140 | RVA: 0x0018AD40 | VA: 0x0058AD40 | code: same
// called by: Event::ExecActBtn, Evt_R104S00_Func, Evt_R11FS00_Func, Evt_R215S00_Func, Evt_R227S00_Func, Evt_R317S00_Func, Evt_R317S01_Func, Evt_R317S03_Func (+89 more)
//======================================================================
void __thiscall cActionButton::setWii(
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
// E224B0: using guessed type int WPadMode;

//======================================================================
// sub_18ACB0
// FO: 0x0018A0B0 | RVA: 0x0018ACB0 | VA: 0x0058ACB0 | address: VERIFIED
// 1.1.0 FO: 0x0018A190 | RVA: 0x0018AD90 | VA: 0x0058AD90 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
double __cdecl sub_18ACB0(float a1)
{
  return (float)cos(a1);
}

