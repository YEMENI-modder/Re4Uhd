// Functions of src/game/mes.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/mes.cpp

//==============================================================================
// MessageData::getSpaceWidth
// FO: 0x00314FB0 | RVA: 0x00315BB0 | VA: 0x00715BB0 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
int __thiscall MessageData::getSpaceWidth(MessageData *this)

{
  return (-(uint)(this->m_language_0 != 0) & 3) + 0xd;
}

//==============================================================================
// MessageControl::setLanguage
// FO: 0x00314FE0 | RVA: 0x00315BE0 | VA: 0x00715BE0 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
void __thiscall MessageControl::setLanguage(MessageControl *this,uint8_t lang)

{
  switch(lang) {
  case 0:
    DAT_00c6dd08 = 0;
    return;
  default:
    DAT_00c6dd08 = 1;
    return;
  case 3:
    DAT_00c6dd08 = 3;
    return;
  case 4:
    DAT_00c6dd08 = 2;
    return;
  case 5:
    DAT_00c6dd08 = 5;
    return;
  case 6:
    DAT_00c6dd08 = 4;
    return;
  }
}

//==============================================================================
// MessageControl::loadFont
// FO: 0x00315140 | RVA: 0x00315D40 | VA: 0x00715D40 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
bool __thiscall
MessageControl::loadFont
          (MessageControl *this,int16_t char_w,int16_t char_h,char *font_file,uint8_t font_no)

{
  uint8_t **ppuVar1;
  int iVar2;
  uint uVar3;
  int *a1;
  
  uVar3 = (uint)font_no;
  iVar2 = DvdReadN(font_file,(uint32_t)(&this->m_font_addr_1008)[uVar3],0,0,0,0x11);
  iVar2 = cDvd::ReadCheck(&Dvd,iVar2,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)0x0);
  if (iVar2 != 1) {
    return false;
  }
  if ((&dword_817800)[uVar3] != (int *)0xffffffff) {
    GXCommandQueue_EnqueueCmd((int)(&dword_817800)[uVar3]);
    (&dword_817800)[uVar3] = (int *)0xffffffff;
  }
  switch(font_file[5]) {
  case 'c':
    a1 = (int *)0xf000000;
    if (font_file[0xc] != 'j') {
      a1 = (int *)0xf000001;
    }
    goto switchD_00715e75_caseD_38;
  case 'd':
    _GXLoadImagePack(0x10000000,0);
    (&dword_817800)[uVar3] = (int *)0x10000000;
    break;
  case 'e':
    a1 = (int *)((font_file[10] + 0x10ffd0) * 0x100);
    if (font_file[0xc] != 'j') {
      a1 = (int *)((int)a1 + 1);
    }
    goto switchD_00715e75_caseD_38;
  case 'f':
  case 'g':
  case 'h':
  case 'i':
  case 'j':
  case 'k':
  case 'l':
  case 'n':
  case 'o':
  case 'p':
  case 'q':
    break;
  case 'm':
    _GXLoadImagePack(0x12000000,0);
    (&dword_817800)[uVar3] = (int *)0x12000000;
    break;
  case 'r':
    _GXLoadImagePack(0x13000000,0);
    (&dword_817800)[uVar3] = (int *)0x13000000;
    break;
  case 's':
    a1 = (int *)0x0;
    switch(font_file[10]) {
    case '1':
      a1 = (int *)((font_file[0xc] != 'j') + 0x17000100);
      break;
    case '2':
      a1 = (int *)((font_file[0xc] != 'j') + 0x17000200);
      break;
    case '3':
      a1 = (int *)((font_file[0xc] != 'j') + 0x17000300);
      break;
    case '4':
      a1 = (int *)((font_file[0xc] != 'j') + 0x17000400);
      break;
    case '5':
      a1 = (int *)((font_file[0xc] != 'j') + 0x17000500);
      break;
    case '6':
      a1 = (int *)((font_file[0xc] != 'j') + 0x17000600);
      break;
    case '7':
      a1 = (int *)((font_file[0xc] != 'j') + 0x17000700);
      break;
    case '_':
      a1 = (int *)((font_file[0xb] != 'j') + 0x16000000);
      break;
    case 'l':
      a1 = (int *)0x14000000;
      break;
    case 'm':
      a1 = (int *)0x18000000;
      break;
    case 'r':
      a1 = (int *)0x15000000;
    }
switchD_00715e75_caseD_38:
    _GXLoadImagePack((int)a1,0);
    (&dword_817800)[uVar3] = a1;
    break;
  default:
    goto switchD_00715dcb_default;
  }
switchD_00715dcb_default:
  ppuVar1 = (&this->m_font_addr_1008)[uVar3];
  if (ppuVar1 != (uint8_t **)0x0) {
    MessageFont::create((MessageFont *)(&MesFont + uVar3 * 0x37),char_w,char_h,
                        (TEXPalette *)(*ppuVar1 + (int)ppuVar1),
                        (int8_t *)(ppuVar1[1] + (int)ppuVar1));
  }
  return true;
}

//==============================================================================
// MessageControl::loadCommonFont
// FO: 0x003154D0 | RVA: 0x003160D0 | VA: 0x007160D0 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
void __thiscall MessageControl::loadCommonFont(MessageControl *this)

{
  if (pSys->language_8 == 0) {
    loadFont(this,0x1c,0x1c,"Font/common_j.fnt",0);
    return;
  }
  loadFont(this,0x40,0x40,"Font/common_p.fnt",0);
  return;
}

//==============================================================================
// MessageControl::loadSystemFont
// FO: 0x00315510 | RVA: 0x00316110 | VA: 0x00716110 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
void __thiscall MessageControl::loadSystemFont(MessageControl *this)

{
  uint8_t **ppuVar1;
  
  if (pSys->language_8 == 0) {
    loadFont(this,0x14,0x14,"Font/system_j.fnt",1);
    return;
  }
  ppuVar1 = this->m_font_addr_1008;
  if (ppuVar1 != (uint8_t **)0x0) {
    this->unk_100C = (uint32_t)ppuVar1;
    MessageFont::create((MessageFont *)&DAT_00c73e14,0x20,0x20,
                        (TEXPalette *)(*ppuVar1 + (int)ppuVar1),
                        (int8_t *)(ppuVar1[1] + (int)ppuVar1));
  }
  return;
}

//==============================================================================
// Message::code11
// FO: 0x00316DF0 | RVA: 0x003179F0 | VA: 0x007179F0 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
undefined4 __thiscall Message::code11(Message *this)

{
  int iVar1;
  uint16_t uVar2;
  uint16_t *puVar3;
  
  this->m_pMes_A0 = this->m_pMes_A0 + 1;
  uVar2 = *this->m_pMes_A0;
  if (uVar2 == 0xffff) {
    uVar2 = this->m_jump_mes_98[this->m_jump_idx_9E];
    this->m_jump_idx_9E = this->m_jump_idx_9E + 1;
    if (uVar2 == 0xffff) {
      return 0;
    }
  }
  this->m_pRetAddr_A4 = this->m_pMes_A0;
  this->m_pRetFont_A8 = this->m_pFont_24;
  iVar1 = DAT_00c6dd18;
  if ((DAT_00c6dd2c == 0) &&
     (iVar1 = *(int *)(DAT_00c6dd18 + 4 + DAT_00c6dd08 * 4) + DAT_00c6dd18,
     *(int *)(iVar1 + 4) + -1 < (int)(uint)uVar2)) {
    puVar3 = (uint16_t *)0x0;
  }
  else {
    puVar3 = (uint16_t *)(*(int *)(iVar1 + 8 + (uint)uVar2 * 4) + iVar1);
  }
  this->m_pMes_A0 = puVar3;
  if (DAT_00c6dd08 != 0) {
    return 0;
  }
  this->m_pFont_24 = (MessageFont *)&MesFont;
  return 0;
}

//==============================================================================
// MessageControl::setLayout
// FO: 0x00316FC0 | RVA: 0x00317BC0 | VA: 0x00717BC0 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
void MessageControl::setLayout(int param_1,int param_2)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  undefined *puVar4;
  
  if (pSys->language_8 == 0) {
    puVar4 = &layout0_1350 + param_2 * 6;
  }
  else {
    puVar4 = &DAT_00c157c6 + param_2 * 6;
  }
  uVar1 = puVar4[1];
  iVar3 = param_1 * 0x100 + in_ECX;
  *(undefined *)(iVar3 + 0x24) = *puVar4;
  *(undefined1 *)(iVar3 + 0x25) = uVar1;
  *(undefined2 *)(iVar3 + 0x86) = 0;
  p_layout_1351 = (int)puVar4;
  *(short *)(iVar3 + 0x84) = (short)(char)puVar4[2];
  cVar2 = puVar4[4];
  *(char *)(iVar3 + 0x106) = (char)param_2;
  *(short *)(iVar3 + 0x82) = (short)cVar2;
  return;
}

//==============================================================================
// MessageControl::init
// FO: 0x00317060 | RVA: 0x00317C60 | VA: 0x00717C60 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
void __thiscall MessageControl::init(MessageControl *this)

{
  uint8_t **ppuVar1;
  bool bVar2;
  MSG_QUE **ppMVar3;
  int iVar4;
  MSG_QUE **ppMVar5;
  int16_t char_w;
  int16_t char_h;
  char *font_file;
  
  uiActive = '\x01';
  this->m_font_addr_1008 = (uint8_t **)CFONT_ADDR;
  this->unk_100C = SFONT_ADDR;
  if (pSys->language_8 == 0) {
    font_file = "Font/common_j.fnt";
    char_h = 0x1c;
    char_w = 0x1c;
  }
  else {
    font_file = "Font/common_p.fnt";
    char_h = 0x40;
    char_w = 0x40;
  }
  loadFont(this,char_w,char_h,font_file,0);
  if (pSys->language_8 == 0) {
    loadFont(this,0x14,0x14,"Font/system_j.fnt",1);
  }
  else {
    ppuVar1 = this->m_font_addr_1008;
    if (ppuVar1 != (uint8_t **)0x0) {
      this->unk_100C = (uint32_t)ppuVar1;
      MessageFont::create((MessageFont *)&DAT_00c73e14,0x20,0x20,
                          (TEXPalette *)(*ppuVar1 + (int)ppuVar1),
                          (int8_t *)(ppuVar1[1] + (int)ppuVar1));
    }
  }
  setLanguage(this,pSys->language_8);
  this->m_stop_133C = 0.0;
  this->m_state_1018 = 0;
  iVar4 = 0;
  ppMVar3 = &MsgQueue;
  ppMVar5 = &this->m_Msg_8[0].m_queue_D0;
  do {
    bVar2 = 2 < iVar4;
    iVar4 = iVar4 + 1;
    *ppMVar5 = (MSG_QUE *)(bVar2 - 1 & (uint)ppMVar3);
    ppMVar3 = ppMVar3 + 0x800;
    ppMVar5 = ppMVar5 + 0x40;
  } while ((int)ppMVar3 < 0xc8dd38);
  return;
}

//==============================================================================
// MessageControl::gameInit
// FO: 0x00317190 | RVA: 0x00317D90 | VA: 0x00717D90 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
void __thiscall MessageControl::gameInit(MessageControl *this)

{
  int16_t char_w;
  int16_t char_h;
  char *font_file;
  
  DAT_00c6dd0c = pG->pCore_48[10] + (int)pG->pCore_48;
  DAT_00c6dd20 = 0;
  DAT_00c6dd10 = pG->pCore_48[10] + (int)pG->pCore_48;
  DAT_00c6dd24 = 0;
  DAT_00c6dd14 = pG->pCore_48[10] + (int)pG->pCore_48;
  DAT_00c6dd28 = 0;
  DAT_00c6dd18 = pG->pCore_48[0x15] + (int)pG->pCore_48;
  DAT_00c6dd2c = 0;
  pG->IsMessageInit_14 = 1;
  if (pSys->language_8 == 0) {
    font_file = "Font/common_j.fnt";
    char_h = 0x1c;
    char_w = 0x1c;
  }
  else {
    font_file = "Font/common_p.fnt";
    char_h = 0x40;
    char_w = 0x40;
  }
  loadFont(this,char_w,char_h,font_file,0);
  setLanguage(this,pSys->language_8);
  this->m_stop_133C = 0.0;
  this->m_state_1018 = 0;
  return;
}

//==============================================================================
// MessageControl::loadStageFont
// FO: 0x00317260 | RVA: 0x00317E60 | VA: 0x00717E60 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
void __thiscall MessageControl::loadStageFont(MessageControl *this)

{
  char cVar1;
  char local_108 [256];
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  if (pSys->language_8 == 0) {
    cVar1 = *(char *)((int)&pG->curRoomId_4FAC + 1);
    if (cVar1 == '\0') {
      cVar1 = '\x01';
    }
    FUN_00a6cecb(local_108,"Font/stage%1d_j.fnt",(int)cVar1);
    loadFont(this,0x1c,0x1c,local_108,2);
    this->m_state_1018 = this->m_state_1018 & 0xfffffffe;
  }
  FUN_00a6b8ea();
  return;
}

//==============================================================================
// MessageControl::loadEventFont
// FO: 0x00317300 | RVA: 0x00317F00 | VA: 0x00717F00 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
void __thiscall MessageControl::loadEventFont(MessageControl *this,int stageNo)

{
  uint uVar1;
  char local_108 [256];
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  uVar1 = (uint)*(byte *)((int)&pG->curRoomId_4FAC + 1);
  if (stageNo != -1) {
    uVar1 = stageNo;
  }
  if ((pSys->language_8 == 0) && (uVar1 != 0)) {
    FUN_00a6cecb(local_108,"Font/event%1d_j.fnt",uVar1);
    loadFont(this,0x1c,0x1c,local_108,2);
    this->m_state_1018 = this->m_state_1018 | 1;
  }
  FUN_00a6b8ea();
  return;
}

//==============================================================================
// MessageControl::MesSet
// FO: 0x00317430 | RVA: 0x00318030 | VA: 0x00718030 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
void __thiscall
MessageControl::MesSet
          (MessageControl *this,uint32_t num,int px,int py,uint32_t attr,int wk,uint8_t col,
          int font_no)

{
  int extraout_ECX;
  MessageFont **pFont;
  
  if (pSys->language_8 == 0) {
    if (font_no != 4) {
      pFont = &MesFont + font_no * 0x37;
      goto LAB_0071807b;
    }
    if ((attr & 1) == 0) {
      if ((attr & 2) != 0) {
        pFont = (MessageFont **)&DAT_00c73ef0;
        goto LAB_0071807b;
      }
      if ((attr & 4) != 0) {
        pFont = (MessageFont **)&DAT_00c73fcc;
        goto LAB_0071807b;
      }
    }
  }
  pFont = &MesFont;
LAB_0071807b:
  if (wk == 0xf) {
    pFont = (MessageFont **)&DAT_00c73e14;
  }
  if ((((MessageFont *)pFont)->be_flag_0 & 1) == 0) {
    thunk_FUN_00972cb0(0,0,"MesSet(): Font not found",0);
    return;
  }
  Message::init(this->m_Msg_8 + wk,num,px,py,attr,col,(MessageFont *)pFont);
  *(float *)(extraout_ECX + 0x14) =
       (float)(int)*(char *)(extraout_ECX + 0x1c) / (float)((MessageFont *)pFont)->m_char_w_D8;
  *(float *)(extraout_ECX + 0x18) =
       (float)(int)*(char *)(extraout_ECX + 0x1d) / (float)(byte)((MessageFont *)pFont)->m_char_h_D9
  ;
  if ((-1 < (char)attr) &&
     (*(uint32_t *)(extraout_ECX + 4) = pG->Flags_STOP_0_170, (attr & 0x10) == 0)) {
    pG->Flags_STOP_0_170 = 0xffffffff;
    pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xffffffbf;
    KeyStop(0xf12000efcf1000);
  }
  return;
}

//==============================================================================
// Message::code0a
// FO: 0x00317AB0 | RVA: 0x003186B0 | VA: 0x007186B0 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
undefined4 __thiscall Message::code0a(Message *this)

{
  int8_t iVar1;
  short sVar2;
  MessageFont **this_00;
  uint16_t uVar3;
  uint local_c;
  int8_t local_6;
  int8_t local_5;
  
  if (this->m_pMque_D4 < this->m_queue_D0 + 0x200) {
    if (this->m_number_AC[this->m_turn_FD] != 0xffffffff) {
      if (this->m_div_B4[this->m_turn_FD] != 0) {
        local_c = this->m_number_AC[this->m_turn_FD] / this->m_div_B4[this->m_turn_FD];
        if (9 < local_c) {
          local_c = 0;
        }
        sVar2 = (short)local_c;
        if (DAT_00c6dd08 == 0) {
          if ((*(uint *)&this->m_attr_84 & 0x10000000) == 0) {
            uVar3 = sVar2 + 3;
          }
          else {
            uVar3 = sVar2 + 0xe;
          }
          this_00 = (MessageFont **)this->m_pFont_24;
          if ((MessageFont *)this_00 != (MessageFont *)&DAT_00c73e14) {
            this_00 = &MesFont;
          }
        }
        else {
          this_00 = (MessageFont **)this->m_pFont_24;
          uVar3 = sVar2 + 3;
        }
        MessageFont::getSize((MessageFont *)this_00,uVar3,&local_6,&local_5);
        sVar2 = FUN_00a6d840();
        this->m_number_width_78 = this->m_number_width_78 + sVar2 + this->m_char_gap_7C;
        QueSet(this,uVar3,(MessageFont *)this_00);
        this->m_number_AC[this->m_turn_FD] =
             this->m_number_AC[this->m_turn_FD] - this->m_div_B4[this->m_turn_FD] * local_c;
        this->m_div_B4[this->m_turn_FD] = this->m_div_B4[this->m_turn_FD] / 10;
        iVar1 = this->m_turn_FD;
        if (this->m_div_B4[iVar1] == 0) {
          this->m_number_AC[iVar1] = this->m_number_bak_BC[iVar1];
          this->m_div_B4[this->m_turn_FD] = this->m_div_bak_C4[this->m_turn_FD];
          if ((*(uint *)&this->m_attr_84 & 0x10000000) != 0) {
            uVar3 = (-(ushort)(DAT_00c6dd08 != 0) & 0x9f) + 0xd;
            MessageFont::getSize((MessageFont *)this_00,uVar3,&local_6,&local_5);
            sVar2 = FUN_00a6d840();
            this->m_number_width_78 = this->m_number_width_78 + sVar2 + this->m_char_gap_7C;
            QueSet(this,uVar3,(MessageFont *)this_00);
          }
          this->m_turn_FD = this->m_turn_FD + 1;
          return 2;
        }
        this->m_pMes_A0 = this->m_pMes_A0 + -1;
        return 0;
      }
      thunk_FUN_00972cb0(0,0,"Message::code0a() Divide by zero.");
    }
  }
  return 2;
}

//==============================================================================
// MessageControl::stageInit
// FO: 0x00317D50 | RVA: 0x00318950 | VA: 0x00718950 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
void __thiscall MessageControl::stageInit(MessageControl *this)

{
  char cVar1;
  void *pvVar2;
  char *fname;
  uint32_t local_20c;
  char local_208 [256];
  char local_108 [256];
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  cVar1 = *(char *)((int)&pG->curRoomId_4FAC + 1);
  if (cVar1 == '\0') {
    fname = "Font/stage1_j.fnt";
  }
  else {
    FUN_00a6cecb(local_108,"Font/stage%1d_j.fnt",cVar1);
    cDvd::FileExistCheck(&Dvd,local_108,&local_20c);
    FUN_00a6cecb(local_108,"Font/event%1d_j.fnt",*(undefined1 *)((int)&pG->curRoomId_4FAC + 1));
    cDvd::FileExistCheck(&Dvd,local_108,&local_20c);
    if (*(char *)((int)&pG->curRoomId_4FAC + 1) != '\x05') goto LAB_00718a2e;
    FUN_00a6cecb(local_108,"Font/event%1d_j.fnt",1);
    fname = local_108;
  }
  cDvd::FileExistCheck(&Dvd,fname,&local_20c);
LAB_00718a2e:
  pvVar2 = mem_alloc(0x34ac00,(char *)0x0,0,true,0xd);
  pG->pStFnt_3C = pvVar2;
  if (pG->pStFnt_3C == (void *)0x0) {
    thunk_FUN_00972c90(&aMessagecontrol);
    FUN_00a6b8ea();
    return;
  }
  *(void **)&this->field_0x1010 = pG->pStFnt_3C;
  if (pSys->language_8 == 0) {
    cVar1 = *(char *)((int)&pG->curRoomId_4FAC + 1);
    if (cVar1 == '\0') {
      cVar1 = '\x01';
    }
    FUN_00a6cecb(local_208,"Font/stage%1d_j.fnt",(int)cVar1);
    loadFont(this,0x1c,0x1c,local_208,2);
    this->m_state_1018 = this->m_state_1018 & 0xfffffffe;
  }
  FUN_00a6b8ea();
  return;
}

//==============================================================================
// Message::move
// FO: 0x003180D0 | RVA: 0x00318CD0 | VA: 0x00718CD0 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
void __thiscall Message::move(Message *this)

{
  float fVar1;
  uint uVar2;
  ushort *puVar3;
  float fVar4;
  short sVar5;
  int iVar6;
  
  if (((this->be_flag_8 & 2) == 0) && (uVar2 = *(uint *)&this->m_attr_84, (char)uVar2 < '\0')) {
    if ((((uVar2 & 0x1e) != 0) && ((uVar2 & 1) == 0)) || (this->m_selTbl_size_F8 != '\0')) {
      uiActive = '\0';
    }
    this->be_flag_8 = this->be_flag_8 & 0xfffffffe;
    this->m_state_10 = this->m_state_10 & 0xfffffffe;
  }
  this->be_flag_8 = this->be_flag_8 & 0xfffffffd;
  if (((Key.btn_trg_20 & 0xc0080000) != 0 || (Key._36_4_ & 0x2000) != 0) ||
     ((DAT_00c5f7a0 & 0x500) != 0)) {
    this->m_spd_flag_92 = 1;
  }
  do {
    while (puVar3 = this->m_pMes_A0, 0x7f < *puVar3) {
      if ((this->m_pMque_D4 != (MSG_QUE *)0x0) && (this->m_queue_D0 + 0x200 <= this->m_pMque_D4)) {
        thunk_FUN_00972cb0(0,0,"Message [%d]: Overflow!",0);
        return;
      }
      if (((this->m_attr_84 & 0xc0) == 0) && (this->m_spd_flag_92 == 0)) {
        fVar1 = this->unk_8C;
        fVar4 = fVar1 + pG->deltaTime_70;
        this->unk_8C = fVar4;
        if (fVar1 < (float)(int)this->m_spd_88) {
          return;
        }
        if (DAT_00c6dd08 == 0) {
          fVar4 = fVar4 + pG->deltaTime_70;
          this->unk_8C = fVar4;
        }
        else {
          if (*puVar3 != 0x80) goto LAB_00718e63;
          fVar4 = fVar4 + pG->deltaTime_70;
          this->unk_8C = fVar4;
        }
        if (fVar4 < (float)(int)this->m_spd_88) {
          return;
        }
      }
LAB_00718e63:
      if ((ushort)(*puVar3 - 0x80) == 0) {
        sVar5 = FUN_00a6d840();
        this->m_screenPos_X_28 = this->m_screenPos_X_28 + sVar5;
        this->unk_8C = 0.0;
        this->m_pMes_A0 = this->m_pMes_A0 + 1;
      }
      else {
        QueSet(this,*puVar3 - 0x80,(MessageFont *)0x0);
        this->unk_8C = 0.0;
LAB_00718eb8:
        this->m_pMes_A0 = this->m_pMes_A0 + 1;
      }
    }
    iVar6 = CommandExec(this);
    if (iVar6 != 2) goto LAB_00718eb8;
    if (*this->m_pMes_A0 != 10) {
      return;
    }
    this->m_pMes_A0 = this->m_pMes_A0 + 1;
  } while( true );
}

//==============================================================================
// Message::WidthCk
// FO: 0x00318370 | RVA: 0x00318F70 | VA: 0x00718F70 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
void __thiscall Message::WidthCk(Message *this)

{
  ushort uVar1;
  short sVar2;
  uint16_t *puVar3;
  int16_t iVar4;
  short sVar5;
  int16_t *piVar6;
  int extraout_EDX;
  int16_t **ppiVar7;
  int iVar8;
  int local_8;
  
  puVar3 = this->m_pMes_A0;
  local_8 = 0;
  this->m_width_max_6E = 0;
  if (this->m_queue_D0 == (MSG_QUE *)0x0) {
    this->m_pMque_D4 = (MSG_QUE *)0x0;
  }
  else {
    this->m_pMque_D4 = this->m_queue_D0;
  }
  this->m_state_10 = this->m_state_10 | 8;
  this->m_screenPos_Y_2A = this->m_pos0_y_4C;
  this->m_number_width_78 = 0;
  this->m_width_4E = (int16_t *)0x0;
  *(undefined4 *)&this->field_0x52 = 0;
  *(undefined4 *)&this->field_0x56 = 0;
  *(undefined4 *)&this->field_0x5a = 0;
  *(undefined4 *)&this->field_0x5e = 0;
  *(undefined4 *)&this->field_0x62 = 0;
  *(undefined4 *)&this->field_0x66 = 0;
  *(undefined4 *)&this->field_0x6a = 0;
  if ((this->m_state_10 & 8) != 0) {
    ppiVar7 = &this->m_width_4E;
    do {
      uVar1 = *this->m_pMes_A0;
      if (uVar1 < 0x80) {
        switch(uVar1) {
        case 1:
        case 4:
          if (0 < *(short *)ppiVar7) {
            local_8 = local_8 + 1;
            ppiVar7 = (int16_t **)((int)ppiVar7 + 2);
          }
          this->m_state_10 = this->m_state_10 & 0xfffffff7;
          break;
        case 2:
        case 0xf:
        case 0x10:
        case 0x11:
switchD_00719018_caseD_2:
          CommandExec(this);
          break;
        case 3:
          local_8 = local_8 + 1;
          ppiVar7 = (int16_t **)((int)ppiVar7 + 2);
          break;
        default:
          iVar4 = CommandArg(this);
          this->m_pMes_A0 = (uint16_t *)(extraout_EDX + iVar4 * 2);
          break;
        case 7:
          CommandExec(this);
          this->m_spd_88 = this->m_spd_old_90;
          break;
        case 10:
          iVar8 = CommandExec(this);
          if (iVar8 != 0) {
            *(uint16_t *)ppiVar7 = *(short *)ppiVar7 + this->m_number_width_78;
            this->m_number_width_78 = 0;
          }
          break;
        case 0xe:
          iVar8 = CommandExec(this);
          if (iVar8 == 2) {
            this->m_state_10 = this->m_state_10 & 0xfffffff7;
            goto switchD_00719018_caseD_2;
          }
        }
      }
      else {
        if ((this->m_pMque_D4 != (MSG_QUE *)0x0) && (this->m_queue_D0 + 0x200 <= this->m_pMque_D4))
        {
          thunk_FUN_00972cb0(0,0,"Message [%d]: queue overflow!!",0);
          break;
        }
        if (uVar1 == 0x80) {
          sVar5 = FUN_00a6d840();
        }
        else {
          sVar5 = FUN_00a6d840();
          sVar5 = sVar5 + this->m_char_gap_7C;
        }
        *(short *)ppiVar7 = *(short *)ppiVar7 + sVar5;
      }
      this->m_pMes_A0 = this->m_pMes_A0 + 1;
    } while ((this->m_state_10 & 8) != 0);
  }
  sVar5 = 0;
  this->m_width_max_6E = 0;
  if (0 < local_8) {
    ppiVar7 = &this->m_width_4E;
    iVar8 = local_8;
    do {
      sVar2 = *(short *)ppiVar7;
      if (sVar5 < sVar2) {
        this->m_width_max_6E = sVar2;
        sVar5 = sVar2;
      }
      ppiVar7 = (int16_t **)((int)ppiVar7 + 2);
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if ((*(uint *)&this->m_attr_84 & 0x20000) == 0) {
    if (0 < local_8) {
      piVar6 = this->m_pos0_x_2C;
      iVar8 = local_8;
      do {
        if ((*(uint *)&this->m_attr_84 & 0x80000) == 0) {
          if ((*(uint *)&this->m_attr_84 & 0x40000) == 0) {
            iVar4 = (int16_t)(0x200 - this->m_width_max_6E >> 1);
          }
          else {
            iVar4 = (0x200 - (short)((0x200 - this->m_width_max_6E) / 2)) - piVar6[0x11];
          }
          *piVar6 = iVar4;
        }
        else {
          *piVar6 = (int16_t)(0x200 - piVar6[0x11] >> 1);
        }
        piVar6 = piVar6 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  else if (((*(uint *)&this->m_attr_84 & 0x40000) != 0) && (0 < local_8)) {
    piVar6 = this->m_pos0_x_2C;
    iVar8 = local_8;
    do {
      *piVar6 = *piVar6 - piVar6[0x11];
      piVar6 = piVar6 + 1;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if (((*(uint *)&this->m_attr_84 & 0x1000) != 0) && (local_8 == 1)) {
    this->m_screenPos_Y_2A = this->m_screenPos_Y_2A + this->m_line_gap_7A;
  }
  if ((*(uint *)&this->m_attr_84 & 0x10000) != 0) {
    this->m_screenPos_Y_2A = (int16_t)(0x180 - this->m_line_gap_7A * local_8 >> 1);
  }
  this->m_pMes_A0 = puVar3;
  this->m_pMque_D4 = this->m_queue_D0;
  this->m_jump_idx_9E = 0;
  return;
}

//==============================================================================
// MessageControl::Move
// FO: 0x00318820 | RVA: 0x00319420 | VA: 0x00719420 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
void __thiscall MessageControl::Move(MessageControl *this)

{
  float fVar1;
  uint uVar2;
  ushort *puVar3;
  float fVar4;
  short sVar5;
  int iVar6;
  Message *this_00;
  int local_c;
  
  this_00 = this->m_Msg_8;
  if ((this->m_Msg_8[0xf].be_flag_8 & 1) != 0) {
    Message::move(this->m_Msg_8 + 0xf);
    return;
  }
  local_c = 0x10;
  do {
    if ((this_00->be_flag_8 & 1) != 0) {
      if (((this_00->be_flag_8 & 2) == 0) &&
         (uVar2 = *(uint *)&this_00->m_attr_84, (char)uVar2 < '\0')) {
        if ((((uVar2 & 0x1e) != 0) && ((uVar2 & 1) == 0)) || (this_00->m_selTbl_size_F8 != '\0')) {
          uiActive = '\0';
        }
        this_00->be_flag_8 = this_00->be_flag_8 & 0xfffffffe;
        this_00->m_state_10 = this_00->m_state_10 & 0xfffffffe;
      }
      this_00->be_flag_8 = this_00->be_flag_8 & 0xfffffffd;
      if (((Key.btn_trg_20 & 0xc0080000) != 0 || (Key._36_4_ & 0x2000) != 0) ||
         ((DAT_00c5f7a0 & 0x500) != 0)) {
        this_00->m_spd_flag_92 = 1;
      }
      while( true ) {
        while (puVar3 = this_00->m_pMes_A0, *puVar3 < 0x80) {
          iVar6 = Message::CommandExec(this_00);
          if (iVar6 != 2) goto LAB_00719647;
          if (*this_00->m_pMes_A0 != 10) goto LAB_0071966c;
          this_00->m_pMes_A0 = this_00->m_pMes_A0 + 1;
        }
        if ((this_00->m_pMque_D4 != (MSG_QUE *)0x0) &&
           (this_00->m_queue_D0 + 0x200 <= this_00->m_pMque_D4)) break;
        if (((this_00->m_attr_84 & 0xc0) == 0) && (this_00->m_spd_flag_92 == 0)) {
          fVar1 = this_00->unk_8C;
          fVar4 = fVar1 + pG->deltaTime_70;
          this_00->unk_8C = fVar4;
          if (fVar1 < (float)(int)this_00->m_spd_88) goto LAB_0071966c;
          if (DAT_00c6dd08 == 0) {
            fVar4 = fVar4 + pG->deltaTime_70;
            this_00->unk_8C = fVar4;
          }
          else {
            if (*puVar3 != 0x80) goto LAB_007195f2;
            fVar4 = fVar4 + pG->deltaTime_70;
            this_00->unk_8C = fVar4;
          }
          if (fVar4 < (float)(int)this_00->m_spd_88) goto LAB_0071966c;
        }
LAB_007195f2:
        if ((ushort)(*puVar3 - 0x80) == 0) {
          sVar5 = FUN_00a6d840();
          this_00->m_screenPos_X_28 = this_00->m_screenPos_X_28 + sVar5;
          this_00->unk_8C = 0.0;
          this_00->m_pMes_A0 = this_00->m_pMes_A0 + 1;
        }
        else {
          Message::QueSet(this_00,*puVar3 - 0x80,(MessageFont *)0x0);
          this_00->unk_8C = 0.0;
LAB_00719647:
          this_00->m_pMes_A0 = this_00->m_pMes_A0 + 1;
        }
      }
      thunk_FUN_00972cb0(0,0,"Message [%d]: Overflow!",0);
    }
LAB_0071966c:
    this_00 = this_00 + 1;
    local_c = local_c + -1;
    if (local_c == 0) {
      return;
    }
  } while( true );
}

//==============================================================================
// MessageControl::Move1
// FO: 0x00318B20 | RVA: 0x00319720 | VA: 0x00719720 | version: 1.0.6
// 1.1.0 code: src/game/mes.cpp
//==============================================================================
void __thiscall MessageControl::Move1(MessageControl *this)

{
  float fVar1;
  uint uVar2;
  ushort *puVar3;
  float fVar4;
  short sVar5;
  int iVar6;
  Message *this_00;
  int local_c;
  
  this_00 = this->m_Msg_8;
  local_c = 0x10;
  do {
    if ((this_00->m_queue_D0 != (MSG_QUE *)0x0) && ((this_00->be_flag_8 & 1) != 0)) {
      if (((this_00->be_flag_8 & 2) == 0) &&
         (uVar2 = *(uint *)&this_00->m_attr_84, (char)uVar2 < '\0')) {
        if ((((uVar2 & 0x1e) != 0) && ((uVar2 & 1) == 0)) || (this_00->m_selTbl_size_F8 != '\0')) {
          uiActive = '\0';
        }
        this_00->be_flag_8 = this_00->be_flag_8 & 0xfffffffe;
        this_00->m_state_10 = this_00->m_state_10 & 0xfffffffe;
      }
      this_00->be_flag_8 = this_00->be_flag_8 & 0xfffffffd;
      if (((Key.btn_trg_20 & 0xc0080000) != 0 || (Key._36_4_ & 0x2000) != 0) ||
         ((DAT_00c5f7a0 & 0x500) != 0)) {
        this_00->m_spd_flag_92 = 1;
      }
      while( true ) {
        while (puVar3 = this_00->m_pMes_A0, *puVar3 < 0x80) {
          iVar6 = Message::CommandExec(this_00);
          if (iVar6 != 2) goto LAB_00719929;
          if (*this_00->m_pMes_A0 != 10) goto LAB_0071994e;
          this_00->m_pMes_A0 = this_00->m_pMes_A0 + 1;
        }
        if ((this_00->m_pMque_D4 != (MSG_QUE *)0x0) &&
           (this_00->m_queue_D0 + 0x200 <= this_00->m_pMque_D4)) break;
        if (((this_00->m_attr_84 & 0xc0) == 0) && (this_00->m_spd_flag_92 == 0)) {
          fVar1 = this_00->unk_8C;
          fVar4 = fVar1 + pG->deltaTime_70;
          this_00->unk_8C = fVar4;
          if (fVar1 < (float)(int)this_00->m_spd_88) goto LAB_0071994e;
          if (DAT_00c6dd08 == 0) {
            fVar4 = fVar4 + pG->deltaTime_70;
            this_00->unk_8C = fVar4;
          }
          else {
            if (*puVar3 != 0x80) goto LAB_007198d4;
            fVar4 = fVar4 + pG->deltaTime_70;
            this_00->unk_8C = fVar4;
          }
          if (fVar4 < (float)(int)this_00->m_spd_88) goto LAB_0071994e;
        }
LAB_007198d4:
        if ((ushort)(*puVar3 - 0x80) == 0) {
          sVar5 = FUN_00a6d840();
          this_00->m_screenPos_X_28 = this_00->m_screenPos_X_28 + sVar5;
          this_00->unk_8C = 0.0;
          this_00->m_pMes_A0 = this_00->m_pMes_A0 + 1;
        }
        else {
          Message::QueSet(this_00,*puVar3 - 0x80,(MessageFont *)0x0);
          this_00->unk_8C = 0.0;
LAB_00719929:
          this_00->m_pMes_A0 = this_00->m_pMes_A0 + 1;
        }
      }
      thunk_FUN_00972cb0(0,0,"Message [%d]: Overflow!",0);
    }
LAB_0071994e:
    this_00 = this_00 + 1;
    local_c = local_c + -1;
    if (local_c == 0) {
      return;
    }
  } while( true );
}
