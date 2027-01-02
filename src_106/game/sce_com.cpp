// Functions of src/game/sce_com.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/sce_com.cpp

//==============================================================================
// call_memmove_2C1B60
// FO: 0x002C0F60 | RVA: 0x002C1B60 | VA: 0x006C1B60 | version: 1.0.6
// 1.1.0 code: src/game/sce_com.cpp
//==============================================================================
uint32_t * __thiscall call_memmove_2C1B60(void *this,uint32_t *a2,char *a3,char *Src)

{
  int iVar1;
  
  if (a3 != Src) {
    iVar1 = (*(int *)((int)this + 4) - (int)Src >> 1) * 2;
    FUN_00a6b990(a3,Src,iVar1);
    *(char **)((int)this + 4) = a3 + iVar1;
    *a2 = (uint32_t)a3;
    return a2;
  }
  *a2 = (uint32_t)a3;
  return a2;
}

//==============================================================================
// SceMesSet
// FO: 0x002C1550 | RVA: 0x002C2150 | VA: 0x006C2150 | version: 1.0.6
// 1.1.0 code: src/game/sce_com.cpp
//==============================================================================
void __cdecl SceMesSet(uint32_t num,uint32_t attr,int8_t sel,int px,int py)

{
  uint32_t attr_00;
  cQlocMessageText *pcVar1;
  cQlocLocalisedText *this;
  uint8_t *a2;
  uint32_t *puVar2;
  char *a2_00;
  int a3;
  
  attr_00 = 1;
  if ((attr & 1) == 0) {
    attr_00 = 2;
  }
  if ((attr & 0x20) != 0) {
    attr_00 = attr_00 | 0x10;
  }
  if ((attr & 0x40) != 0) {
    attr_00 = attr_00 | 0x1000000;
  }
  if ((char)attr < '\0') {
    attr_00 = attr_00 | 0x40;
  }
  if ((attr & 0x100) != 0) {
    attr_00 = attr_00 | 0x800000;
  }
  if ((attr & 0x200) != 0) {
    attr_00 = attr_00 | 0x100000;
  }
  if ((attr & 2) != 0) {
    attr_00 = attr_00 | 0x2000000;
  }
  MessageControl::MesSet(&cMesCtrl,num,px,py,attr_00,0,0,4);
  if ((((num == 6) || (num == 7)) && (iLastUsedController < 2)) && (pG->curPlType_4FC8 == 4)) {
    if (gQlocText == (cQlocMessageText *)0x0) {
      pcVar1 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
      if (pcVar1 == (cQlocMessageText *)0x0) {
        gQlocText = (cQlocMessageText *)0x0;
      }
      else {
        gQlocText = cQlocMessageText::cQlocMessageText(pcVar1);
      }
    }
    pcVar1 = gQlocText;
    a3 = 1;
    a2_00 = "text_krauser";
    this = cQlocLocalisedText::create();
    a2 = cQlocLocalisedText::a_4254F0(this,(uint8_t *)a2_00);
    puVar2 = cQlocMessageText::a_6C2590(pcVar1,(int)a2,a3);
    MessageControl::MesSet_0(&cMesCtrl,(uint16_t *)*puVar2,0);
  }
  cMesCtrl.m_Msg_8[0].m_cur_FA = sel + -1;
  Cockpit::lifeMeterDisp(&Cckpt,false);
  if ((attr & 0x10) == 0) {
    while (((byte)cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0) {
      SceSleep(1);
    }
  }
  return;
}

//==============================================================================
// SceExecKariEvent
// FO: 0x002C1750 | RVA: 0x002C2350 | VA: 0x006C2350 | version: 1.0.6
// 1.1.0 code: src/game/sce_com.cpp
//==============================================================================
void __cdecl SceExecKariEvent(uint32_t event_no)

{
  cQlocMessageText *pcVar1;
  cQlocLocalisedText *this;
  uint8_t *a2;
  uint32_t *puVar2;
  char *a2_00;
  int a3;
  
  FadeSet(0,0,0xff000000,1,0,0);
  SceEventStart(false);
  SceSleep(1);
  MessageControl::MesSet
            (&cMesCtrl,event_no,100,
             (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
             (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,2,0,0,4);
  if ((((event_no == 6) || (event_no == 7)) && (iLastUsedController < 2)) &&
     (pG->curPlType_4FC8 == 4)) {
    if (gQlocText == (cQlocMessageText *)0x0) {
      pcVar1 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
      if (pcVar1 == (cQlocMessageText *)0x0) {
        gQlocText = (cQlocMessageText *)0x0;
      }
      else {
        gQlocText = cQlocMessageText::cQlocMessageText(pcVar1);
      }
    }
    pcVar1 = gQlocText;
    a3 = 1;
    a2_00 = "text_krauser";
    this = cQlocLocalisedText::create();
    a2 = cQlocLocalisedText::a_4254F0(this,(uint8_t *)a2_00);
    puVar2 = cQlocMessageText::a_6C2590(pcVar1,(int)a2,a3);
    MessageControl::MesSet_0(&cMesCtrl,(uint16_t *)*puVar2,0);
  }
  cMesCtrl.m_Msg_8[0].m_cur_FA = '\0';
  Cockpit::lifeMeterDisp(&Cckpt,false);
  while (((byte)cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0) {
    SceSleep(1);
  }
  FadeSet(0,0xff000000,0,1,0,0x80000000);
  SceEventEnd(0);
  return;
}

//==============================================================================
// SceUsersManual
// FO: 0x002C18E0 | RVA: 0x002C24E0 | VA: 0x006C24E0 | version: 1.0.6
// 1.1.0 code: src/game/sce_com.cpp
//==============================================================================
void __cdecl SceUsersManual(uint32_t no)

{
  SceEventStart(false);
  FadeSet(0,0,0xff000000,1,0,0);
  MessageControl::MesSet
            (&cMesCtrl,0x7c,100,
             (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
             (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
  cMesCtrl.m_Msg_8[0].m_cur_FA = '\0';
  Cockpit::lifeMeterDisp(&Cckpt,false);
  while (((byte)cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0) {
    SceSleep(1);
  }
  FadeSet(0,0xff000000,0,1,0,0x80000000);
  SceEventEnd(0);
  return;
}

//==============================================================================
// SceChapterEnd
// FO: 0x002C19C0 | RVA: 0x002C25C0 | VA: 0x006C25C0 | version: 1.0.6
// 1.1.0 code: src/game/sce_com.cpp
//==============================================================================
void __cdecl SceChapterEnd(void)

{
  undefined1 uVar1;
  uint16_t uVar2;
  cPlayer *pcVar3;
  uint8_t uVar4;
  undefined2 uVar5;
  char cVar6;
  ChapterEnd *this;
  int iVar7;
  SCE_AT_DATA *pSVar8;
  cDataSwap local_50;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  ChapterEnd *local_20;
  uint32_t local_1c;
  uint local_18;
  uint32_t local_14;
  float local_10;
  undefined4 local_c;
  uint8_t local_6;
  char local_5;
  
  cDataSwap::cDataSwap(&local_50);
  pG->chapter_4F9A = SceSys.m_chapter_no_70 + 1;
  disp_bak_2212 = pG->Flags_DISP_0_58;
  pG->Flags_DISP_0_58 = 0xffffffff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xffffdfff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffff7ff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffeffff;
  stop_bak_2211 = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 = 0xffffffff;
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xff7fffff;
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xffffffbf;
  SceSleep(2);
  local_10 = 0.0;
  getChapterSection(SceSys.m_chapter_no_70,&local_10,&local_20);
  if (SceSys.m_chapter_no_70 == 0x11) {
    FUN_00a6cecb(&chap_data_name_2213,"SS/___/chap06.dat");
  }
  else if (SceSys.m_chapter_no_70 == 0xd) {
    FUN_00a6cecb(&chap_data_name_2213,"SS/___/chap07.dat");
  }
  else {
    FUN_00a6cecb(&chap_data_name_2213,"SS/___/chap%02d.dat",local_10);
  }
  setLangExt3((char *)((int)&chap_data_name_2213 + 3));
  cDvd::FileExistCheck(&Dvd,(char *)&chap_data_name_2213,&local_14);
  local_14 = local_14 + 0xc + MARGIN_2214;
  cDataSwap::SwapOut(&local_50,(uint32_t)pG->pRoom_40,local_14,0);
  this = (ChapterEnd *)new(0xc);
  local_20 = this;
  iVar7 = DvdReadN((char *)&chap_data_name_2213,0,0,0,0,5);
  cDvd::ReadCheck(&Dvd,iVar7,(uint32_t *)0x0,(uint32_t *)0x0,&local_1c);
  switch(byte_867B34) {
  case 'e':
    local_6 = 3;
    break;
  default:
    break;
  case 'n':
    local_6 = 1;
    break;
  case 'p':
    local_6 = 0;
    break;
  case 'r':
    local_6 = 2;
    break;
  case 's':
    local_6 = 5;
    break;
  case 't':
    local_6 = 4;
  }
  _GXLoadImagePack(((byte_867B3B + 0x27ffcd) * 0x10 + (int)byte_867B3C) * 0x10 + (uint)local_6,0);
  ChapterEnd::init(local_1c,SceSys.m_chapter_no_70);
  ChapterEnd::move(this);
  FadeKillAll();
  local_10 = -1.7014118e+38;
  local_c = 0;
  FadeSet(0,0xff000000,0,10,0,0x80000000);
  local_10 = 0.0;
  do {
    if (90.0 <= local_10) {
LAB_006c2828:
      MessageControl::MesSet
                (&cMesCtrl,0x8f,100,
                 (0x153 - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                 (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
      cMesCtrl.m_Msg_8[0].m_cur_FA = '\0';
      Cockpit::lifeMeterDisp(&Cckpt,false);
      while (((byte)cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0) {
        SceSleep(1);
      }
      local_18 = 0;
      local_6 = 0;
      if (-1 < (short)SceSys.m_chapter_door_74) {
        local_2c = *(undefined4 *)&pPL->pos_94;
        local_28 = *(undefined4 *)&pPL->field_0x98;
        local_24 = *(undefined4 *)&pPL->field_0x9c;
        local_38 = *(undefined4 *)&pPL->ang_A0;
        local_34 = *(undefined4 *)&pPL->field_0xa4;
        local_30 = *(undefined4 *)&pPL->field_0xa8;
        local_18 = (uint)pG->curRoomId_4FAC;
        local_6 = pG->Part_4FAE;
        pSVar8 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
        if (pSVar8->id_35 == 1) {
          pSVar8 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
          uVar1 = pSVar8->field_0x5d;
          uVar2 = pSVar8->unk_5E;
          pcVar3 = pPL;
          pcVar3->pos_94 = (Vec)pSVar8->EventParameters_5C;
          pcVar3->field_0x95 = uVar1;
          *(uint16_t *)&pcVar3->field_0x96 = uVar2;
          pSVar8 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
          uVar4 = pSVar8->unk_61;
          uVar5 = *(undefined2 *)&pSVar8->field_0x62;
          pcVar3 = pPL;
          pcVar3->field_0x98 = pSVar8->unk_60;
          pcVar3->field_0x99 = uVar4;
          *(undefined2 *)&pcVar3->field_0x9a = uVar5;
          pSVar8 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
          *(uint32_t *)&pPL->field_0x9c = pSVar8->unk_64;
          pSVar8 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
          *(float *)&pPL->field_0xa4 = pSVar8->unk_68;
          pG->prevRoomId_4FB0 = pG->curRoomId_4FAC;
          pG->Part_old_4FB2 = pG->Part_4FAE;
          pSVar8 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
          *(undefined1 *)((int)&pG->curRoomId_4FAC + 1) = pSVar8->field_0x6c;
          pSVar8 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
          *(undefined1 *)&pG->curRoomId_4FAC = pSVar8->field_0x6d;
          pSVar8 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
          pG->Part_4FAE = pSVar8->field_0x74;
          pG->JumpPoint_4FAF = 0;
          pG->r_continue_cnt_4FA0 = 0;
        }
        else {
          thunk_FUN_00972cb0(0,0,"SceChapterEnd(): Door at faild");
        }
      }
      pG->c_continue_cnt_8460 = 0;
      pG->c_kill_cnt_8464 = 0;
      pG->c_hit_cnt_846C = 0;
      pG->c_shot_cnt_8474 = 0;
      cGameSave::save((cGameSave *)&DAT_00c55e25,pSaveData,2);
      while (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\0') {
        SceSleep(1);
      }
      local_5 = cMesCtrl.m_Msg_8[0].m_sel_F9;
      if (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\x01') {
        SndCall(0,4,(Vec *)0x0,0,0,(cModel *)0x0);
      }
      else {
        SndCall(0,5,(Vec *)0x0,0,0,(cModel *)0x0);
        MessageControl::MesSet(&cMesCtrl,200,-1,-1,0x1810051,0,0,4);
        local_10 = -8.589935e+09;
        local_c = 0;
        FadeSet(0,0,0xd0000000,0,0,0);
        while (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\0') {
          SceSleep(1);
        }
        local_5 = (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\x01') + '\x01';
        FadeSet(0,0xd0000000,0,0,0,0);
        iVar7 = 0;
        do {
          MessageControl::Delete(&cMesCtrl,iVar7);
          iVar7 = iVar7 + 1;
          this = local_20;
        } while (iVar7 < 0x10);
      }
      local_10 = -1.7014118e+38;
      local_c = 0;
      FadeSet(0,0,0xff000000,5,0,0);
      SceSleep(5);
      GXCommandQueue_SetParameter(0x28);
      ChapterEnd::quit(this);
      delete((uint32_t *)this);
      cDataSwap::SwapIn(&local_50);
      if (local_5 == '\x01') {
        CardSave(0,10);
        SceSleep(1);
      }
      pG->Flags_DISP_0_58 = disp_bak_2212;
      local_10 = -1.7014118e+38;
      pG->Flags_STOP_0_170 = stop_bak_2211;
      local_c = 0;
      FadeSet(0,0,0xff000000,0,0,0);
      FadeKill(2);
      pcVar3 = pPL;
      if ((short)SceSys.m_chapter_door_74 < 0) {
        SndRoomBgmStartCheck(1);
        SndRoomStrStartCheck();
        local_c = 0xff000000;
        local_10 = 0.0;
        FadeSet(0,0xff000000,0,10,0,0x80000000);
        SceSys.m_chapter_end_1 = 0;
      }
      else {
        *(undefined4 *)&pPL->pos_94 = local_2c;
        *(undefined4 *)&pcVar3->field_0x98 = local_28;
        *(undefined4 *)&pcVar3->field_0x9c = local_24;
        pcVar3 = pPL;
        *(undefined4 *)&pPL->ang_A0 = local_38;
        *(undefined4 *)&pcVar3->field_0xa4 = local_34;
        *(undefined4 *)&pcVar3->field_0xa8 = local_30;
        pG->curRoomId_4FAC = (uint16_t)local_18;
        pG->Part_4FAE = local_6;
        pSVar8 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
        if (pSVar8 != (SCE_AT_DATA *)0x0) {
          pSVar8 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
          pSVar8->field_0x77 = 2;
          SceAtExecute((int)(short)SceSys.m_chapter_door_74);
          SceExit();
          thunk_FUN_0059fb60();
          return;
        }
      }
      SceExit();
      thunk_FUN_0059fb60();
      return;
    }
    cVar6 = KeyTrgCheck_0(0x20000000,0);
    if (cVar6 != '\0') {
      ChapterEnd::skip(this,0x5a);
      goto LAB_006c2828;
    }
    SceSleep(1);
    local_10 = pG->deltaTime_70 + local_10;
  } while( true );
}

//==============================================================================
// SceMissionEnd
// FO: 0x002C23F0 | RVA: 0x002C2FF0 | VA: 0x006C2FF0 | version: 1.0.6
// 1.1.0 code: src/game/sce_com.cpp
//==============================================================================
void __cdecl SceMissionEnd(void)

{
  undefined1 uVar1;
  uint16_t uVar2;
  cPlayer *pcVar3;
  uint8_t uVar4;
  undefined2 uVar5;
  char cVar6;
  bool bVar7;
  IDAdaMissionEnd *this;
  int iVar8;
  uint uVar9;
  AdasReport *this_00;
  SCE_AT_DATA *pSVar10;
  cDataSwap local_48;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  Event *local_18;
  uint32_t local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint8_t local_6;
  char local_5;
  
  cDataSwap::cDataSwap(&local_48);
  pG->chapter_4F9A = SceSys.m_chapter_no_70 + 1;
  cVar6 = EventMgr::IsAliveEvt(0xc02c64,0,1);
  if (cVar6 != '\0') {
    EventMgr::GetEvt(&EvtMgr,EvtMgr.NowExeEvtName_1C,&local_18);
    EventMgr::DelEvt(&EvtMgr,local_18,false);
  }
  disp_bak_2174 = pG->Flags_DISP_0_58;
  pG->Flags_DISP_0_58 = 0xffffffff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xffffdfff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffff7ff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffeffff;
  stop_bak_2173 = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 = 0xffffffff;
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xff7fffff;
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xffffffbf;
  SceSleep(2);
  FUN_00a6cecb(&DAT_00c642d0,"SS/___/ada_c%02d.dat",SceSys.m_chapter_no_70 - 0x13);
  setLangExt3(&DAT_00c642d3);
  cDvd::FileExistCheck(&Dvd,&DAT_00c642d0,&local_14);
  local_14 = local_14 + 4 + MARGIN_2176;
  cDataSwap::SwapOut(&local_48,(uint32_t)pG->pRoom_40,local_14,0);
  this = (IDAdaMissionEnd *)new(4);
  iVar8 = DvdReadN(&DAT_00c642d0,0,0,0,0,5);
  cDvd::ReadCheck(&Dvd,iVar8,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)&local_18);
  iVar8 = 0;
  if ((byte_867B6C < '0') || ('9' < byte_867B6C)) {
    if ((byte_867B6C < 'a') || ('f' < byte_867B6C)) {
      if (('@' < byte_867B6C) && (byte_867B6C < 'G')) {
        iVar8 = byte_867B6C + -0x37;
      }
    }
    else {
      iVar8 = byte_867B6C + -0x57;
    }
  }
  else {
    iVar8 = byte_867B6C + -0x30;
  }
  uVar9 = iVar8 * 0x10;
  if ((byte_867B6D < '0') || ('9' < byte_867B6D)) {
    if ((byte_867B6D < 'a') || ('f' < byte_867B6D)) {
      if (('@' < byte_867B6D) && (byte_867B6D < 'G')) {
        uVar9 = (uVar9 - 0x37) + (int)byte_867B6D;
      }
    }
    else {
      uVar9 = (uVar9 - 0x57) + (int)byte_867B6D;
    }
  }
  else {
    uVar9 = (uVar9 - 0x30) + (int)byte_867B6D;
  }
  uVar9 = uVar9 & 0xfffffff;
  switch(byte_867B64) {
  case 'e':
    uVar9 = uVar9 << 4 | 0x23000003;
    break;
  default:
    goto switchD_006c31eb_caseD_66;
  case 'n':
    uVar9 = uVar9 << 4 | 0x23000001;
    break;
  case 'p':
    uVar9 = (uVar9 | 0x2300000) << 4;
    break;
  case 'r':
    uVar9 = uVar9 << 4 | 0x23000002;
    break;
  case 's':
    uVar9 = uVar9 << 4 | 0x23000005;
    break;
  case 't':
    uVar9 = uVar9 << 4 | 0x23000004;
  }
  _GXLoadImagePack(uVar9,0);
switchD_006c31eb_caseD_66:
  IDAdaMissionEnd::init(this,&local_18->setHead_0);
  IDAdaMissionEnd::move(this);
  FadeKillAll();
  local_10 = 0xff000000;
  local_c = 0;
  FadeSet(0,0xff000000,0,10,0,0x80000000);
  iVar8 = 0;
  do {
    cVar6 = KeyTrgCheck_0(0x20000000,0);
    if (cVar6 != '\0') {
      IDAdaMissionEnd::skip(this,0x5a);
      break;
    }
    SceSleep(1);
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x5a);
  cVar6 = KeyTrgCheck_0(0x80001000,0);
  while (cVar6 == '\0') {
    SceSleep(1);
    cVar6 = KeyTrgCheck_0(0x80001000,0);
  }
  local_10 = 0xff000000;
  local_c = 0;
  FadeSet(0,0,0xff000000,10,0,0);
  while ((DAT_00c55708 & 1) != 0) {
    SceSleep(1);
  }
  SceSleep(2);
  Mem_free(local_18);
  GXCommandQueue_SetParameter(0x23);
  IDAdaMissionEnd::quit(this);
  delete((uint32_t *)this);
  cDataSwap::SwapIn(&local_48);
  this_00 = (AdasReport *)new(0x34);
  cVar6 = SceSys.m_chapter_no_70 - 0x14;
  AdasReport::read(this_00);
  AdasReport::room_init(this_00,1);
  AdasReport::setReportNo(this_00,cVar6);
  FadeKillAll();
  ReportCk = 1;
  SubScreenWait(5);
  bVar7 = AdasReport::move(this_00);
  if (bVar7) {
    do {
      SceSleep(1);
      SubScreenWait(5);
      bVar7 = AdasReport::move(this_00);
    } while (bVar7);
  }
  if ((pSys->flags_EXTRA_4 & 0x10000) == 0) {
    pSys->SystemSave_flags_28 = pSys->SystemSave_flags_28 | 0x400000;
  }
  pSys->flags_EXTRA_4 = pSys->flags_EXTRA_4 | 0x10000;
  while ((DAT_00c55708 & 1) != 0) {
    SceSleep(1);
  }
  local_10 = 0xff000000;
  ReportCk = 0;
  local_c = 0;
  FadeSet(0,0,0xff000000,0,0,0);
  SceSleep(2);
  AdasReport::dump(this_00);
  delete((uint32_t *)this_00);
  MessageControl::MesSet
            (&cMesCtrl,0x8f,100,
             (0x153 - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
             (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
  cMesCtrl.m_Msg_8[0].m_cur_FA = '\0';
  Cockpit::lifeMeterDisp(&Cckpt,false);
  while (((byte)cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0) {
    SceSleep(1);
  }
  local_18 = (Event *)0x0;
  local_6 = 0;
  if (-1 < (short)SceSys.m_chapter_door_74) {
    local_24 = *(undefined4 *)&pPL->pos_94;
    local_20 = *(undefined4 *)&pPL->field_0x98;
    local_1c = *(undefined4 *)&pPL->field_0x9c;
    local_30 = *(undefined4 *)&pPL->ang_A0;
    local_2c = *(undefined4 *)&pPL->field_0xa4;
    local_28 = *(undefined4 *)&pPL->field_0xa8;
    local_18 = (Event *)(uint)pG->curRoomId_4FAC;
    local_6 = pG->Part_4FAE;
    pSVar10 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
    if (pSVar10->id_35 == 1) {
      pSVar10 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
      uVar1 = pSVar10->field_0x5d;
      uVar2 = pSVar10->unk_5E;
      pcVar3 = pPL;
      pcVar3->pos_94 = (Vec)pSVar10->EventParameters_5C;
      pcVar3->field_0x95 = uVar1;
      *(uint16_t *)&pcVar3->field_0x96 = uVar2;
      pSVar10 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
      uVar4 = pSVar10->unk_61;
      uVar5 = *(undefined2 *)&pSVar10->field_0x62;
      pcVar3 = pPL;
      pcVar3->field_0x98 = pSVar10->unk_60;
      pcVar3->field_0x99 = uVar4;
      *(undefined2 *)&pcVar3->field_0x9a = uVar5;
      pSVar10 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
      *(uint32_t *)&pPL->field_0x9c = pSVar10->unk_64;
      pSVar10 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
      *(float *)&pPL->field_0xa4 = pSVar10->unk_68;
      pG->prevRoomId_4FB0 = pG->curRoomId_4FAC;
      pG->Part_old_4FB2 = pG->Part_4FAE;
      pSVar10 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
      *(undefined1 *)((int)&pG->curRoomId_4FAC + 1) = pSVar10->field_0x6c;
      pSVar10 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
      *(undefined1 *)&pG->curRoomId_4FAC = pSVar10->field_0x6d;
      pSVar10 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
      pG->Part_4FAE = pSVar10->field_0x74;
      pG->JumpPoint_4FAF = 0;
      pG->r_continue_cnt_4FA0 = 0;
    }
    else {
      thunk_FUN_00972cb0(0,0,"SceMissionEnd(): Door at faild");
    }
  }
  pG->c_continue_cnt_8460 = 0;
  pG->c_kill_cnt_8464 = 0;
  pG->c_hit_cnt_846C = 0;
  pG->c_shot_cnt_8474 = 0;
  pG->playerHpCur_4FB4 = pG->playerHpMax_4FB6;
  cGameSave::save((cGameSave *)&DAT_00c55e25,pSaveData,2);
  while (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\0') {
    SceSleep(1);
  }
  local_5 = cMesCtrl.m_Msg_8[0].m_sel_F9;
  if (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\x01') {
    SndCall(0,4,(Vec *)0x0,0,0,(cModel *)0x0);
  }
  else {
    SndCall(0,5,(Vec *)0x0,0,0,(cModel *)0x0);
    MessageControl::MesSet(&cMesCtrl,200,-1,-1,0x1810051,0,0,4);
    local_10 = 0xd0000000;
    local_c = 0;
    FadeSet(0,0,0xd0000000,0,0,0);
    while (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\0') {
      SceSleep(1);
    }
    local_5 = (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\x01') + '\x01';
    FadeSet(0,0xd0000000,0,0,0,0);
    iVar8 = 0;
    do {
      MessageControl::Delete(&cMesCtrl,iVar8);
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x10);
  }
  if (local_5 == '\x01') {
    CardSave(0,10);
    SceSleep(1);
  }
  pG->Flags_DISP_0_58 = disp_bak_2174;
  local_10 = 0xff000000;
  pG->Flags_STOP_0_170 = stop_bak_2173;
  local_c = 0;
  FadeSet(0,0,0xff000000,0,0,0);
  FadeKill(2);
  NowLoadingOn(0,'\x01');
  pcVar3 = pPL;
  if ((short)SceSys.m_chapter_door_74 < 0) {
    SndRoomBgmStartCheck(1);
    SndRoomStrStartCheck();
    local_c = 0xff000000;
    local_10 = 0;
    FadeSet(0,0xff000000,0,10,0,0x80000000);
    SceSys.m_chapter_end_1 = 0;
  }
  else {
    *(undefined4 *)&pPL->pos_94 = local_24;
    *(undefined4 *)&pcVar3->field_0x98 = local_20;
    *(undefined4 *)&pcVar3->field_0x9c = local_1c;
    pcVar3 = pPL;
    *(undefined4 *)&pPL->ang_A0 = local_30;
    *(undefined4 *)&pcVar3->field_0xa4 = local_2c;
    *(undefined4 *)&pcVar3->field_0xa8 = local_28;
    pG->curRoomId_4FAC = (uint16_t)local_18;
    pG->Part_4FAE = local_6;
    pSVar10 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
    if (pSVar10 != (SCE_AT_DATA *)0x0) {
      pSVar10 = SceAtPtr((int)(short)SceSys.m_chapter_door_74);
      pSVar10->field_0x77 = 2;
      SceAtExecute((int)(short)SceSys.m_chapter_door_74);
      SceExit();
      thunk_FUN_0059fb60();
      return;
    }
  }
  SceExit();
  thunk_FUN_0059fb60();
  return;
}
