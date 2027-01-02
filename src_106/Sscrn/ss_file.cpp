// Functions of src/Sscrn/ss_file.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Sscrn/ss_file.cpp

//==============================================================================
// getMsgNum
// FO: 0x003697B0 | RVA: 0x0036A3B0 | VA: 0x0076A3B0 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_file.cpp
//==============================================================================
int __cdecl getMsgNum(int a1)

{
  uint8_t uVar1;
  
  uVar1 = pSys->language_8;
  if (uVar1 == 0) {
    return (uint)*(byte *)((int)&file_pages + a1 * 6);
  }
  if (uVar1 == 1) {
    return (uint)*(byte *)((int)&file_pages + a1 * 6 + 1);
  }
  if (uVar1 == 3) {
    return (uint)*(byte *)((int)&file_pages + a1 * 6 + 2);
  }
  if (uVar1 == 4) {
    return (uint)*(byte *)((int)&file_pages + a1 * 6 + 3);
  }
  if (uVar1 == 5) {
    return (uint)(byte)(&DAT_00c18834)[a1 * 6];
  }
  if (uVar1 == 6) {
    return (uint)(byte)(&DAT_00c18835)[a1 * 6];
  }
  return (uint)*(byte *)((int)&file_pages + a1 * 6 + 1);
}

//==============================================================================
// dispFileList
// FO: 0x00369CC0 | RVA: 0x0036A8C0 | VA: 0x0076A8C0 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_file.cpp
//==============================================================================
int __cdecl dispFileList(SUB_SCREEN *a1,uint32_t a2)

{
  char cVar1;
  int8_t iVar2;
  ushort uVar3;
  SSCRN_FILE *pSVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint32_t uVar11;
  byte *pbVar12;
  int iVar13;
  char cVar14;
  uint8_t col;
  int a1_00;
  char cVar15;
  GLOBAL_WK *pGVar16;
  int iVar17;
  char cVar18;
  uint wk;
  
  pSVar4 = a1->file_308;
  iVar17 = (int)(char)pSVar4->m_list_top_2;
  cVar1 = '\0';
  iVar8 = IDSystem::unitPtr(0xfd,0x19);
  iVar9 = IDSystem::unitPtr(0xfe,0x19);
  iVar10 = IDSystem::unitPtr(0xfc,0x19);
  uVar11 = getStageCountForMenu_36A110(a1_00,(int)pSVar4->m_list_type_1);
  dispScrollBar((int)(char)pSVar4->m_list_top_2,a2,uVar11,iVar10,iVar9,iVar8);
  if (pSVar4->m_sel_mode_0 == 2) {
    pbVar12 = (byte *)IDSystem::unitPtr(1,0x19);
    *pbVar12 = *pbVar12 & 0xf7;
  }
  else {
    pbVar12 = (byte *)IDSystem::unitPtr(1,0x19);
    *pbVar12 = *pbVar12 | 8;
  }
  if (pSVar4->m_sel_mode_0 == 0) {
    iVar8 = IDSystem::unitPtr(0x10,0x19);
    uVar5 = *(undefined4 *)(iVar8 + 0x94);
    uVar6 = *(undefined4 *)(iVar8 + 0x98);
    uVar7 = *(undefined4 *)(iVar8 + 0x9c);
    iVar8 = IDSystem::unitPtr(1,0x19);
    *(undefined4 *)(iVar8 + 0x94) = uVar5;
    *(undefined4 *)(iVar8 + 0x98) = uVar6;
    *(undefined4 *)(iVar8 + 0x9c) = uVar7;
  }
  iVar8 = IDSystem::unitPtr(0xf9,0x19);
  dword_8177F0 = (int)ROUND(*(float *)(iVar8 + 0xf4)) << 0x18 |
                 ((int)ROUND(*(float *)(iVar8 + 0xf8)) & 0xffU) << 0x10 |
                 ((int)ROUND(*(float *)(iVar8 + 0xfc)) & 0xffU) << 8 |
                 (int)ROUND(*(float *)(iVar8 + 0x100)) & 0xffU;
  iVar8 = IDSystem::unitPtr(0xf8,0x19);
  dword_8177F4 = (int)ROUND(*(float *)(iVar8 + 0xf4)) << 0x18 |
                 ((int)ROUND(*(float *)(iVar8 + 0xf8)) & 0xffU) << 0x10 |
                 ((int)ROUND(*(float *)(iVar8 + 0xfc)) & 0xffU) << 8 |
                 (int)ROUND(*(float *)(iVar8 + 0x100)) & 0xffU;
  IDSystem::unitPtr(0x20,0x19);
  iVar8 = FUN_00a6d840();
  iVar9 = FUN_00a6d840();
  MessageControl::setFontSize(&cMesCtrl,4,word_81C474,word_81C478);
  cMesCtrl.m_Msg_8[4].m_char_gap_7C = (int16_t)byte_87B32C;
  cMesCtrl.m_Msg_8[4].m_line_gap_7A = 0;
  iVar2 = pSVar4->m_list_type_1;
  if (iVar2 == 1) {
    uVar11 = 4;
  }
  else if (iVar2 == 2) {
    uVar11 = 5;
  }
  else if (iVar2 == 3) {
    uVar11 = 0x40;
  }
  else {
    uVar11 = 3;
  }
  MessageControl::MesSet(&cMesCtrl,uVar11,iVar8,iVar9,0x20081,4,8,3);
  iVar9 = a2 + iVar17;
  iVar8 = iVar9;
  pGVar16 = pG;
  do {
    if (iVar9 <= iVar17) {
      return iVar8;
    }
    a2 = 0;
    if ((pSVar4->m_sel_mode_0 == 1) &&
       (iVar8 = IDSystem::unitPtr(cVar1 + '\x11',0x19), pGVar16 = pG, iVar17 == pSVar4->m_list_no_3)
       ) {
      uVar5 = *(undefined4 *)(iVar8 + 0x94);
      uVar6 = *(undefined4 *)(iVar8 + 0x98);
      uVar7 = *(undefined4 *)(iVar8 + 0x9c);
      iVar8 = IDSystem::unitPtr(1,0x19);
      *(undefined4 *)(iVar8 + 0x94) = uVar5;
      *(undefined4 *)(iVar8 + 0x98) = uVar6;
      *(undefined4 *)(iVar8 + 0x9c) = uVar7;
      pGVar16 = pG;
    }
    if (iVar17 == 0) {
      iVar8 = (int)pSVar4->m_list_type_1;
      switch(iVar8) {
      case 0:
        cVar14 = '\f';
        break;
      case 1:
        cVar14 = (3 < pGVar16->gameDifficulty_847C) + '\t';
        break;
      case 2:
        cVar14 = '\a';
        break;
      case 3:
        cVar14 = '\x05';
        break;
      default:
        cVar14 = '\0';
      }
      switch(iVar8) {
      case 0:
        cVar18 = '\f';
        break;
      case 1:
        cVar18 = (3 < pGVar16->gameDifficulty_847C) + '\t';
        break;
      case 2:
        cVar18 = '\a';
        break;
      case 3:
        cVar18 = '\x05';
        break;
      default:
        cVar18 = '\0';
      }
      if (((pGVar16->Flags_SYSTEM_0_54 & 0x1000) == 0) && (iVar8 == DAT_00c77604 + -1)) {
        cVar18 = cVar18 + '\x01';
      }
      if (cVar14 == cVar18) goto LAB_0076ad09;
      iVar8 = OpeGetMdtNo();
      col = (iVar8 == 0x18) + 8;
LAB_0076adca:
      IDSystem::unitPtr(cVar1 + '!',0x19);
      iVar8 = FUN_00a6d840();
      iVar10 = FUN_00a6d840();
      wk = (uint)(byte)(cVar1 + 8);
      MessageControl::setFontSize(&cMesCtrl,wk,word_81C46C,word_81C470);
      cMesCtrl.m_Msg_8[wk].m_char_gap_7C = (short)byte_87B328;
      cMesCtrl.m_Msg_8[wk].m_line_gap_7A = 0;
      if (iVar17 == 0) {
        iVar13 = (int)pSVar4->m_list_type_1;
        switch(iVar13) {
        case 0:
          cVar14 = '\f';
          break;
        case 1:
          cVar14 = (3 < pG->gameDifficulty_847C) + '\t';
          break;
        case 2:
          cVar14 = '\a';
          break;
        case 3:
          cVar14 = '\x05';
          break;
        default:
          cVar14 = '\0';
        }
        switch(iVar13) {
        case 0:
          cVar18 = '\f';
          break;
        case 1:
          cVar18 = (3 < pG->gameDifficulty_847C) + '\t';
          break;
        case 2:
          cVar18 = '\a';
          break;
        case 3:
          cVar18 = '\x05';
          break;
        default:
          cVar18 = '\0';
        }
        cVar15 = cVar18;
        if (((pG->Flags_SYSTEM_0_54 & 0x1000) == 0) &&
           (cVar15 = cVar18 + '\x01', iVar13 != DAT_00c77604 + -1)) {
          cVar15 = cVar18;
        }
        if (cVar14 == cVar15) goto LAB_0076af10;
        iVar13 = 3;
        uVar11 = 0x20081;
        a2 = 2;
      }
      else {
LAB_0076af10:
        iVar13 = 4;
        uVar11 = 0x20088;
      }
      MessageControl::MesSet(&cMesCtrl,a2,iVar8,iVar10,uVar11,wk,col,iVar13);
      pGVar16 = pG;
    }
    else {
LAB_0076ad09:
      iVar8 = (int)pSVar4->m_list_type_1;
      switch(iVar8) {
      case 0:
        cVar14 = '\f';
        break;
      case 1:
        cVar14 = (3 < pGVar16->gameDifficulty_847C) + '\t';
        break;
      case 2:
        cVar14 = '\a';
        break;
      case 3:
        cVar14 = '\x05';
        break;
      default:
        cVar14 = '\0';
      }
      switch(iVar8) {
      case 0:
        cVar18 = '\f';
        break;
      case 1:
        cVar18 = (3 < pGVar16->gameDifficulty_847C) + '\t';
        break;
      case 2:
        cVar18 = '\a';
        break;
      case 3:
        cVar18 = '\x05';
        break;
      default:
        cVar18 = '\0';
      }
      if (((pGVar16->Flags_SYSTEM_0_54 & 0x1000) == 0) && (iVar8 == DAT_00c77604 + -1)) {
        cVar18 = cVar18 + '\x01';
      }
      iVar8 = iVar8 * 0x10 + iVar17;
      if (cVar14 == cVar18) {
        uVar3 = *(ushort *)(&word_87B148 + iVar8);
      }
      else {
        uVar3 = *(ushort *)(&word_87B144 + iVar8);
      }
      a2 = (uint32_t)uVar3;
      if (uVar3 != 0xffff) {
        col = 8;
        goto LAB_0076adca;
      }
    }
    cVar1 = cVar1 + '\x01';
    iVar17 = iVar17 + 1;
    iVar8 = iVar17;
  } while( true );
}

//==============================================================================
// MessageDisplay::init
// FO: 0x0036A710 | RVA: 0x0036B310 | VA: 0x0076B310 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_file.cpp
//==============================================================================
void __thiscall MessageDisplay::init(MessageDisplay *this,SUB_SCREEN *subScreen)

{
  uint8_t uVar1;
  SSCRN_FILE *pSVar2;
  int16_t iVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  IDSystem::unitPtr(0xfe,0x1e);
  iVar3 = FUN_00a6d840();
  this->unk_14 = iVar3;
  iVar3 = FUN_00a6d840();
  this->unk_16 = iVar3;
  if (pSys->language_8 == 0) {
    MessageControl::setupFont
              (&cMesCtrl,0x1c,0x1c,
               (uint8_t *)(*(int *)(subScreen->pFileDat_1F8 + 0x10) + subScreen->pFileDat_1F8),2);
  }
  uVar1 = subScreen->file_308->m_msg_layout_C;
  if (uVar1 == 0) {
    uVar7 = 7;
  }
  else {
    if (uVar1 != 1) {
      if (uVar1 == 2) {
        MessageControl::setLayout(0,4);
        MessageControl::setLayout(1,4);
        subScreen->WhoNoOld_344 = -1;
        cMesCtrl.m_Msg_8[0].m_who_FC = -1;
      }
      goto LAB_0076b3dc;
    }
    uVar7 = 8;
  }
  MessageControl::setLayout(0,uVar7);
LAB_0076b3dc:
  pSVar2 = subScreen->file_308;
  if (pSVar2->m_mission_flag_10 == 0) {
    MessageControl::MesSet
              (&cMesCtrl,(uint)pSVar2->m_msg_top_5 + (uint)pSVar2->m_msg_no_4,(int)this->unk_14,
               (int)this->unk_16,pSVar2->m_msg_attr_8,0,pSVar2->m_msg_color_7,2);
  }
  pbVar4 = (byte *)IDSystem::unitPtr(0,0x1d);
  *pbVar4 = *pbVar4 | 8;
  pbVar4 = (byte *)IDSystem::unitPtr(0,0x1e);
  *pbVar4 = *pbVar4 | 8;
  iVar5 = IDSystem::unitPtr(0,0x1e);
  *(byte *)(iVar5 + 0x8a) = *(byte *)(iVar5 + 0x8a) & 0xf0;
  iVar5 = IDSystem::unitPtr(0xfc,0x1e);
  if (subScreen->file_308->m_msg_layout_C == 1) {
    uVar7 = 0xfd;
  }
  else {
    uVar7 = 0xfb;
  }
  iVar6 = IDSystem::unitPtr(uVar7,0x1e);
  *(undefined4 *)(iVar5 + 0x94) = *(undefined4 *)(iVar6 + 0x94);
  *(undefined4 *)(iVar5 + 0x98) = *(undefined4 *)(iVar6 + 0x98);
  *(undefined4 *)(iVar5 + 0x9c) = *(undefined4 *)(iVar6 + 0x9c);
  this->field_10 = 0;
  this->field_11 = 0;
  this->field_0x12 = 1;
  return;
}

//==============================================================================
// SsFileMain::init
// FO: 0x0036AA80 | RVA: 0x0036B680 | VA: 0x0076B680 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_file.cpp
//==============================================================================
void __thiscall SsFileMain::init(SsFileMain *this,SUB_SCREEN *subScreen)

{
  uint16_t uVar1;
  char cVar2;
  int8_t iVar3;
  FileSelect *pFVar4;
  MessageDisplay *pMVar5;
  byte *pbVar6;
  int iVar7;
  SSCRN_FILE *pSVar8;
  void *pvVar9;
  int iVar10;
  uint32_t uVar11;
  
  pFVar4 = (FileSelect *)new(0x14);
  if (pFVar4 == (FileSelect *)0x0) {
    pFVar4 = (FileSelect *)0x0;
  }
  else {
    pFVar4 = FileSelect::FileSelect(pFVar4);
  }
  this->unk_1C = (uint32_t)pFVar4;
  pMVar5 = (MessageDisplay *)new(0x1c);
  if (pMVar5 == (MessageDisplay *)0x0) {
    pMVar5 = (MessageDisplay *)0x0;
  }
  else {
    pMVar5 = MessageDisplay::MessageDisplay(pMVar5);
  }
  this->unk_20 = (uint32_t)pMVar5;
  if (0 < *(int *)(this->unk_1C + 4)) {
    **(undefined4 **)(this->unk_1C + 8) = pMVar5;
  }
  if (0 < *(int *)(this->unk_20 + 4)) {
    **(uint32_t **)(this->unk_20 + 8) = this->unk_1C;
  }
  sscrnCameraInit(subScreen,&pG->Camera_74);
  IdTexDataLoad(*(int *)(subScreen->pFileDat_1F8 + 0x18) + subScreen->pFileDat_1F8,9);
  cVar2 = IDSystem::setCk(0x14);
  if (cVar2 == '\0') {
    IDSystem::set(subScreen->cmmnPointer_1D8 + *(int *)(subScreen->cmmnPointer_1D8 + 0x30),0xff,0x14
                  ,0xc,6,0);
  }
  IDSystem::set(*(int *)(subScreen->pFileDat_1F8 + 0x1c) + subScreen->pFileDat_1F8,0xff,0x19,9,2,0);
  pbVar6 = (byte *)IDSystem::unitPtr(0xfc,0x19);
  *pbVar6 = *pbVar6 & 0xf7;
  IDSystem::set(*(int *)(subScreen->pFileDat_1F8 + 0x24) + subScreen->pFileDat_1F8,0xff,0x1d,0x13,4,
                0);
  IDSystem::set(*(int *)(subScreen->pFileDat_1F8 + 0x20) + subScreen->pFileDat_1F8,0xff,0x1e,0x13,2,
                0);
  pbVar6 = (byte *)IDSystem::unitPtr(0,0x1d);
  *pbVar6 = *pbVar6 & 0xf7;
  pbVar6 = (byte *)IDSystem::unitPtr(0,0x1e);
  *pbVar6 = *pbVar6 & 0xf7;
  iVar7 = IDSystem::unitPtr(0,0x1e);
  *(byte *)(iVar7 + 0x8a) = *(byte *)(iVar7 + 0x8a) | 0xf;
  pbVar6 = (byte *)IDSystem::unitPtr(4,0x1e);
  *pbVar6 = *pbVar6 & 0xf7;
  sscrnLightCreate(subScreen,
                   (uint16_t *)
                   (subScreen->cmmnPointer_1D8 + *(int *)(subScreen->cmmnPointer_1D8 + 0x48)));
  if ((subScreen->menu_old_262 == 2) && (subScreen->open_flag_2C != 0x40)) {
    subScreen->alpha_flag_265 = 0;
    subScreen->alpha_cnt_266 = 10;
  }
  DAT_00c6dd0c = subScreen->cmmnPointer_1D8 + *(int *)(subScreen->cmmnPointer_1D8 + 0x14);
  DAT_00c6dd20 = 1;
  DAT_00c6dd14 = *(int *)(subScreen->pFileDat_1F8 + 0x14) + subScreen->pFileDat_1F8;
  DAT_00c6dd28 = 1;
  sscrnMainMenuInit(subScreen,'\0');
  this->unk_10 = 0;
  pSVar8 = (SSCRN_FILE *)mem_alloc(0x18,(char *)0x0,0,true,0xd);
  subScreen->file_308 = pSVar8;
  pSVar8->m_sel_mode_0 = 0;
  iVar3 = subScreen->stage_no_1AC;
  if ((pG->Flags_SYSTEM_0_54 & 0x1000) != 0) {
    iVar3 = 3;
    goto LAB_0076b8cc;
  }
  if (0 < iVar3) {
    if (iVar3 < 4) {
      iVar3 = iVar3 + -1;
      goto LAB_0076b8cc;
    }
    if (iVar3 == 5) {
      iVar3 = 3;
      goto LAB_0076b8cc;
    }
  }
  iVar3 = 0;
LAB_0076b8cc:
  subScreen->file_308->m_list_type_1 = iVar3;
  subScreen->file_308->m_list_no_3 = 0;
  subScreen->file_308->m_list_top_2 = 0;
  subScreen->file_308->m_log_flag_E = 0;
  subScreen->file_308->m_event_F = 0;
  subScreen->file_308->m_mission_flag_10 = 0;
  pvVar9 = mem_alloc(0x20800,(char *)0x0,0,true,0xd);
  subScreen->pTplDat_208 = pvVar9;
  MessageControl::setLayout(0,2);
  if (subScreen->open_flag_2C == 0x40) {
    uVar1 = subScreen->get_item_id_2F6;
    iVar7 = fileId2No(uVar1);
    cItemMgr::get(&ItemMgr,uVar1,0);
    uVar1 = subScreen->get_item_id_2F6;
    subScreen->item_get_flag_40 = 1;
    if (((uVar1 == 0xac) || (uVar1 == 0xae)) || (uVar1 == 0xb4)) {
      subScreen->file_308->m_event_F = 1;
    }
    if (pSys->language_8 == 0) {
      MessageControl::setupFont
                (&cMesCtrl,0x1c,0x1c,
                 (uint8_t *)(*(int *)(subScreen->pFileDat_1F8 + 0x10) + subScreen->pFileDat_1F8),2);
    }
    subScreen->file_308->m_msg_top_5 = *(uint8_t *)(&file_msg_tbl + iVar7);
    subScreen->file_308->m_msg_color_7 = *(uint8_t *)((int)&file_msg_tbl + iVar7 * 4 + 1);
    cVar2 = *(char *)((int)&file_msg_tbl + iVar7 * 4 + 2);
    uVar11 = 0;
    if (cVar2 == '\x01') {
      uVar11 = 0x30054;
    }
    else if (cVar2 == '\x02') {
      uVar11 = 0x80054;
    }
    else if (cVar2 == '\x03') {
      uVar11 = 0x3010054;
    }
    subScreen->file_308->m_msg_attr_8 = uVar11;
    subScreen->file_308->m_msg_layout_C = *(uint8_t *)((int)&file_msg_tbl + iVar7 * 4 + 3);
    iVar10 = getMsgNum(iVar7 + -1);
    subScreen->file_308->m_msg_num_6 = (uint8_t)iVar10;
    subScreen->file_308->m_msg_no_4 = 0;
    subScreen->file_308->m_log_flag_E = 0;
    subScreen->file_308->m_file_no_D = (uint8_t)iVar7;
    if (subScreen->get_item_id_2F6 - 0x106 < 5) {
      subScreen->file_308->m_mission_flag_10 = 1;
    }
    else {
      subScreen->file_308->m_mission_flag_10 = 0;
    }
    if (subScreen->get_item_id_2F6 - 0x106 < 5) {
      subScreen->file_308->m_str_flag_11 = 1;
      uVar11 = SndStrReq(0,0x44,0x80000003,0,0,0.0);
      subScreen->file_308->m_snd_id_14 = uVar11;
    }
    else {
      subScreen->file_308->m_str_flag_11 = 0;
    }
    this->unk_24 = this->unk_20;
    (**(code **)(*(int *)this->unk_20 + 4))(subScreen);
    this->unk_14 = 0;
    InitializeItemsByDifficulty();
    return;
  }
  this->unk_24 = this->unk_1C;
  SndCall(0,0x1e,(Vec *)0x0,0,0,(cModel *)0x0);
  this->unk_14 = 1;
  this->unk_18 = 0;
  subScreen->file_308->m_str_flag_11 = 0;
  InitializeItemsByDifficulty();
  return;
}

//==============================================================================
// SsFileInit::move
// FO: 0x0036B260 | RVA: 0x0036BE60 | VA: 0x0076BE60 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_file.cpp
//==============================================================================
void __thiscall SsFileInit::move(SsFileInit *this,SUB_SCREEN *subScreen)

{
  Widget_SUB_SCREEN *pWVar1;
  SUB_SCREEN *pSscrn;
  char cVar2;
  int iVar3;
  SsFileInit *local_8;
  
  pSscrn = subScreen;
  local_8 = this;
  switch(this->field_10) {
  case 0:
    cVar2 = (*(code *)subScreen->scrn_out_func_48)(subScreen);
    if (cVar2 == '\x01') {
      if (pSscrn->menu_old_262 == 2) {
        pSscrn->trans_off_41 = 1;
      }
      IdSubErase();
      IdNumErase();
      IdFreeBuffer();
      IDSystem::set(pSscrn->cmmnPointer_1D8 + *(int *)(pSscrn->cmmnPointer_1D8 + 0x30),0xff,0x14,0xc
                    ,6,0);
      this->field_10 = this->field_10 + 1;
      dword_87B2C8 = 0;
      dword_87B334 = 0;
    }
    break;
  case 1:
    dword_87B334 = dword_87B334 + -1;
    if (dword_87B334 < 0) {
      this->field_10 = 2;
    }
    break;
  case 2:
    IDSystem::dispSw(0x21,1);
    IDSystem::dispSw(0x32,1);
    IDSystem::dispSw(2,1);
    sscrnDataFilename(pSscrn,"ss_file.dat");
    dword_87B330 = DvdReadN((char *)pSscrn,(uint32_t)pSscrn->pzzlPointer_1DC,0,0,0,0x10);
    if (dword_87B330 < 1) break;
    if ((pSscrn->menu_old_262 == 2) && (pSscrn->open_flag_2C != 0x40)) {
      sscrnModelFree(pSscrn);
      generalModelAlloc(pSscrn);
      playerModelInit();
      sscrnLightClear(pSscrn);
      LifeMeter::fix(&Cckpt.m_LifeMeter_0,1);
      LifeMeter::frameIn(&Cckpt.m_LifeMeter_0);
    }
    else {
      sscrnModelClear();
    }
    pSscrn->trans_off_41 = 0;
    switch(pSscrn->unk_4) {
    case 0x65:
      dword_87B2C8 = 0x38000003;
      break;
    case 0x6e:
      dword_87B2C8 = 0x38000001;
      break;
    case 0x70:
      dword_87B2C8 = 0x38000000;
      break;
    case 0x72:
      dword_87B2C8 = 0x38000002;
      break;
    case 0x73:
      dword_87B2C8 = 0x38000005;
      break;
    case 0x74:
      dword_87B2C8 = 0x38000004;
    }
    _GXLoadImagePack_0(dword_87B2C8,0);
    this->field_10 = this->field_10 + 1;
  case 3:
    iVar3 = cDvd::ReadCheck(&Dvd,dword_87B330,(uint32_t *)&local_8,(uint32_t *)&subScreen,
                            (uint32_t *)0x0);
    if ((iVar3 == 1) && (iVar3 = FindImageInPack(dword_87B2C8), iVar3 != 0)) {
      pSscrn->pFileDat_1F8 = (uint32_t)pSscrn->pzzlPointer_1DC;
      this->field_10 = this->field_10 + 1;
      dword_87B2C8 = 0;
switchD_0076be77_caseD_4:
      if (pSscrn->open_flag_2C == 0x40) {
        FadeSet_0(0,5,0);
      }
      if (*this->children_8 != (Widget_SUB_SCREEN *)0x0) {
        (**(code **)(this->unk_0 + 8))(pSscrn);
        pWVar1 = *this->children_8;
        this->next_C = (SWidget *)pWVar1;
        (**(code **)(pWVar1->unk_0 + 4))(pSscrn);
        this->next_C->next_C = this->next_C;
      }
    }
    break;
  case 4:
    goto switchD_0076be77_caseD_4;
  }
  if ((pSscrn->menu_old_262 == 2) && (pSscrn->open_flag_2C != 0x40)) {
    if (g_pPl != (cModel *)0x0) {
      g_pPl->invisible_factor2_158 = 0.0;
    }
    if (g_pWp != (cModel *)0x0) {
      g_pWp->invisible_factor2_158 = 0.0;
    }
    if (g_pBl != (cModel *)0x0) {
      g_pBl->invisible_factor2_158 = 0.0;
      return;
    }
  }
  return;
}

//==============================================================================
// FileSelect::move
// FO: 0x0036B7F0 | RVA: 0x0036C3F0 | VA: 0x0076C3F0 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_file.cpp
//==============================================================================
void __thiscall FileSelect::move(FileSelect *this,SUB_SCREEN *result)

{
  int8_t iVar1;
  uint8_t uVar2;
  ushort a1;
  SSCRN_FILE *pSVar3;
  bool bVar4;
  char cVar5;
  int8_t iVar6;
  int iVar7;
  int iVar8;
  uint32_t uVar9;
  int a1_00;
  int a1_01;
  int a1_02;
  int a1_03;
  int a2;
  int a2_00;
  int extraout_EDX;
  int a2_01;
  
  pSVar3 = result->file_308;
  bVar4 = true;
  this->field_10 = 0;
  cVar5 = sscrnKey2Game(result);
  if ((cVar5 != '\0') ||
     ((result->file_308->m_event_F != 0 && ((Key.btn_trg_20 & 0x20000000) != 0)))) {
    if (pSVar3->m_str_flag_11 != 0) {
      SndStrReq_0(pSVar3->m_snd_id_14,4,0x3c,0);
    }
    this->field_10 = 1;
    goto LAB_0076c8c1;
  }
  if (pSVar3->m_sel_mode_0 == 0) {
    if (((Key.btn_trg_20 & 0x40000000) == 0 && (Key._36_4_ & 0x2000) == 0) &&
       (cVar5 = KeyTrgCheck_0(0x1000000,0), cVar5 == '\0')) {
      cVar5 = KeyTrgCheck_0(0x80000000,0);
      if ((cVar5 == '\0') && (cVar5 = KeyTrgCheck_0(0x2000000,0), cVar5 == '\0')) {
        if ((pG->Flags_SYSTEM_0_54 & 0x1000) == 0) {
          iVar1 = pSVar3->m_list_type_1;
          cVar5 = KeyRepCheck_0(0x8000000,0);
          if (cVar5 != '\0') {
            pSVar3->m_list_type_1 = iVar1 + -1;
          }
          cVar5 = KeyRepCheck_0(0x4000000,0);
          if (cVar5 != '\0') {
            pSVar3->m_list_type_1 = pSVar3->m_list_type_1 + 1;
          }
          if (pG->game_cnt_4F9E == 0) {
            if (result->stage_no_1AC < 1) {
              pSVar3->m_list_type_1 = 0;
            }
            else {
              iVar6 = pSVar3->m_list_type_1;
              if (iVar6 < 0) {
                pSVar3->m_list_type_1 = 0;
              }
              else {
                iVar7 = result->stage_no_1AC + -1;
                if (iVar6 <= iVar7) {
                  iVar7 = (int)iVar6;
                }
                pSVar3->m_list_type_1 = (int8_t)iVar7;
              }
            }
          }
          else {
            iVar6 = pSVar3->m_list_type_1;
            if (iVar6 < 0) {
              pSVar3->m_list_type_1 = 0;
            }
            else if (iVar6 < 3) {
              pSVar3->m_list_type_1 = iVar6;
            }
            else {
              pSVar3->m_list_type_1 = 2;
            }
          }
          if (iVar1 != pSVar3->m_list_type_1) {
            pSVar3->m_list_top_2 = 0;
            pSVar3->m_list_no_3 = 0;
            SndCall(0,0x21,(Vec *)0x0,0,0,(cModel *)0x0);
          }
        }
      }
      else {
        pSVar3->m_sel_mode_0 = 1;
        SndCall(0,0x20,(Vec *)0x0,0,0,(cModel *)0x0);
      }
    }
    else if (result->open_flag_2C != 0x40) {
      pSVar3->m_sel_mode_0 = 2;
      this->field_10 = 2;
    }
    goto LAB_0076c8c1;
  }
  if (pSVar3->m_sel_mode_0 != 1) goto LAB_0076c8c1;
  if (((Key.btn_trg_20 & 0x40000000) != 0 || (Key._36_4_ & 0x2000) != 0) ||
     ((cVar5 = KeyTrgCheck_0(0x1000000,0), cVar5 != '\0' && (pSVar3->m_list_no_3 == 0)))) {
    pSVar3->m_sel_mode_0 = 0;
    SndCall(0,0x20,(Vec *)0x0,0,0,(cModel *)0x0);
    goto LAB_0076c8c1;
  }
  cVar5 = KeyTrgCheck_0(0x80000000,0);
  iVar1 = pSVar3->m_list_no_3;
  if (cVar5 == '\0') {
    cVar5 = KeyRepCheck_0(0x1000000,0);
    if (cVar5 != '\0') {
      pSVar3->m_list_no_3 = iVar1 + -1;
    }
    cVar5 = KeyRepCheck_0(0x2000000,0);
    if (cVar5 != '\0') {
      pSVar3->m_list_no_3 = pSVar3->m_list_no_3 + 1;
    }
    iVar6 = pSVar3->m_list_no_3;
    if (iVar6 < 0) {
      iVar6 = 0;
    }
    else {
      iVar7 = getStageCountForMenu_36A110(a1_02,(int)pSVar3->m_list_type_1);
      if (iVar7 + -1 < (int)iVar6) {
        iVar7 = getStageCountForMenu_36A110(a1_03,a2_01);
        iVar6 = (char)iVar7 + -1;
      }
    }
    pSVar3->m_list_no_3 = iVar6;
    if (iVar1 != iVar6) {
      SndCall(0,0x20,(Vec *)0x0,0,0,(cModel *)0x0);
    }
    uVar2 = pSVar3->m_list_no_3;
    if ((char)pSVar3->m_list_top_2 + 4 < (int)(char)uVar2) {
      pSVar3->m_list_top_2 = uVar2 - 4;
    }
    if ((char)uVar2 < (char)pSVar3->m_list_top_2) {
      pSVar3->m_list_top_2 = uVar2;
    }
    goto LAB_0076c8c1;
  }
  if (iVar1 == 0) {
    iVar7 = getStageCount_36A0B0((int)pSVar3->m_list_type_1);
    iVar8 = getStageCountForMenu_36A110(a1_00,a2);
    if (iVar7 == iVar8) goto LAB_0076c541;
    iVar7 = OpeGetMdtNo();
    if (iVar7 == 0x18) goto LAB_0076c67a;
    iVar8 = 0;
    do {
      MessageControl::Delete(&cMesCtrl,iVar8);
      iVar8 = iVar8 + 1;
    } while (iVar8 < 0x10);
    setLogMesAddr(result);
    DAT_00c6dd14 = (&log_addr)[iVar7];
    DAT_00c6dd28 = 1;
    pSVar3->m_msg_top_5 = 0;
    pSVar3->m_msg_color_7 = 0;
    pSVar3->m_msg_attr_8 = 0x3010054;
    pSVar3->m_msg_layout_C = 2;
    uVar9 = MessageData::getMesNum((MessageData *)&DAT_00c6dd08,2);
    pSVar3->m_msg_num_6 = (uint8_t)uVar9;
    pSVar3->m_msg_no_4 = 0;
    pSVar3->m_file_no_D = 0;
    pSVar3->m_log_flag_E = 1;
  }
  else {
LAB_0076c541:
    iVar7 = getStageCount_36A0B0((int)pSVar3->m_list_type_1);
    iVar8 = getStageCountForMenu_36A110(a1_01,a2_00);
    if (iVar7 == iVar8) {
      a1 = *(ushort *)(&word_87B148 + extraout_EDX * 0x10 + (int)iVar1);
    }
    else {
      a1 = *(ushort *)(&word_87B144 + extraout_EDX * 0x10 + (int)iVar1);
    }
    if (a1 == 0xffff) {
LAB_0076c67a:
      SndCall(0,0x24,(Vec *)0x0,0,0,(cModel *)0x0);
      goto LAB_0076c8c1;
    }
    iVar7 = 0;
    do {
      MessageControl::Delete(&cMesCtrl,iVar7);
      iVar7 = iVar7 + 1;
    } while (iVar7 < 0x10);
    DAT_00c6dd14 = (int *)(*(int *)(result->pFileDat_1F8 + 0x14) + result->pFileDat_1F8);
    DAT_00c6dd28 = 1;
    iVar7 = fileId2No(a1);
    pSVar3->m_msg_top_5 = *(uint8_t *)(&file_msg_tbl + iVar7);
    pSVar3->m_msg_color_7 = *(uint8_t *)((int)&file_msg_tbl + iVar7 * 4 + 1);
    uVar9 = getMsgAttr((void *)(uint)*(byte *)((int)&file_msg_tbl + iVar7 * 4 + 2));
    pSVar3->m_msg_attr_8 = uVar9;
    pSVar3->m_msg_layout_C = *(uint8_t *)((int)&file_msg_tbl + iVar7 * 4 + 3);
    iVar8 = getMsgNum(iVar7 + -1);
    pSVar3->m_msg_num_6 = (uint8_t)iVar8;
    pSVar3->m_msg_no_4 = 0;
    pSVar3->m_file_no_D = (uint8_t)iVar7;
    pSVar3->m_log_flag_E = 0;
    if ((pSys->language_8 == 1) && (result->file_308->m_msg_top_5 == 0x3f)) {
      result->file_308->m_msg_top_5 = 0x9d;
    }
    if (a1 - 0x106 < 5) {
      result->file_308->m_mission_flag_10 = 1;
    }
    else {
      result->file_308->m_mission_flag_10 = 0;
    }
  }
  Widget_SUBSCREEN___transit(this,0,result);
  SndCall(0,4,(Vec *)0x0,0,0,(cModel *)0x0);
  bVar4 = false;
LAB_0076c8c1:
  if (byte_87B2D0 == '\0') {
    if (bVar4) {
      dispFileList(result,5);
    }
    return;
  }
  pG->Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54 & 0xfffffbff;
  byte_87B2D0 = '\0';
  return;
}

//==============================================================================
// MessageDisplay::move
// FO: 0x0036C180 | RVA: 0x0036CD80 | VA: 0x0076CD80 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_file.cpp
//==============================================================================
void __thiscall MessageDisplay::move(MessageDisplay *this,SUB_SCREEN *subScreen)

{
  uint8_t uVar1;
  SSCRN_FILE *pSVar2;
  Widget_SUB_SCREEN *pWVar3;
  byte *pbVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  cQloc *pcVar8;
  cQlocMessageText *pcVar9;
  cQlocLocalisedText *this_00;
  uint16_t *Src;
  uint uVar10;
  byte *pbVar11;
  uint *puVar12;
  uint32_t *puVar13;
  MessageDisplay *pMVar14;
  uint uVar15;
  uint unaff_EDI;
  uint32_t *a3;
  SSCRN_FILE *pSVar16;
  uint *puVar17;
  bool bVar18;
  int a3_00;
  int a4;
  uint16_t a5;
  int a6;
  undefined2 uVar19;
  cQlocMouseState *s;
  byte **a3_01;
  undefined2 uVar20;
  int local_110 [8];
  int local_f0 [8];
  byte *local_d0 [6];
  uint local_b8;
  uint local_b4;
  uint32_t *local_b0;
  int local_ac;
  undefined4 local_a8;
  uint local_a0;
  uint local_9c;
  SSCRN_FILE *local_98;
  byte *local_94;
  MessageDisplay *local_90;
  SUB_SCREEN *local_8c;
  char local_85;
  byte *local_84;
  cQlocMouseState local_80;
  uint8_t local_4c [28];
  uint local_30 [4];
  undefined4 local_20;
  uint local_1c;
  uint local_14;
  
  local_14 = DAT_00c325a0 ^ (uint)&stack0xfffffff0;
  pSVar2 = subScreen->file_308;
  local_8c = subScreen;
  local_84 = (byte *)(uint)pSVar2->m_msg_no_4;
  local_98 = pSVar2;
  local_90 = this;
  if (pSVar2->m_msg_layout_C == 2) {
    OpeMesName(subScreen);
  }
  uVar1 = this->field_10;
  this->field_18 = 0;
  pMVar14 = this;
  pSVar16 = pSVar2;
  if (uVar1 == 0) {
    if (iLastUsedController == 1) {
      pcVar8 = cQloc::GetQloc();
      cQloc::renderMouse(pcVar8);
    }
    if (((Key.btn_trg_20 & 0x40000000) != 0 || (Key._36_4_ & 0x2000) != 0) ||
       ((local_8c->file_308->m_event_F != 0 && ((Key.btn_trg_20 & 0x20000000) != 0)))) {
      if (this->field_11 == 2) {
        cDvd::ReadCancel(&Dvd,DAT_00c77ac0,0x40);
      }
      else {
        *(undefined2 *)&this->field_11 = 3;
      }
      if ((local_8c->file_308->m_event_F != 0) && ((Key.btn_trg_20 & 0x20000000) != 0)) {
        this->field_18 = 1;
      }
      goto LAB_0076da2e;
    }
    s = &local_80;
    pcVar8 = cQloc::GetQloc();
    cQloc::CopyStateMouse(pcVar8,s);
    if ((iLastUsedController == 1) && ((local_80._32_4_ & 0x200) != 0)) {
      a3_01 = local_d0;
      pcVar8 = cQloc::GetQloc();
      cQloc::transformMouse(pcVar8,a3_01);
      local_94 = local_d0[0];
      if ((float)local_d0[0] <= 0.0) {
        if (0.0 <= (float)local_d0[0]) goto LAB_0076cf66;
        uVar15 = 0x8000000;
      }
      else {
        uVar15 = 0x4000000;
      }
      Key_injectButtons_2A5530((ulonglong)uVar15);
    }
LAB_0076cf66:
    if (((((Key.btn_trg_20 & 0x80000000) == 0) || ((local_80.buttonsRaw_hi_18 & 0x200) != 0)) &&
        (cVar5 = JoyButtonOnCheck_mb(1,0x500,0), cVar5 == '\0')) &&
       ((cVar5 = MessageDisplay_move_helper_36B2D0(local_8c), cVar5 != '\0' ||
        (cVar5 = KeyTrgCheck_0(0x4000000,0), cVar5 == '\0')))) {
LAB_0076d005:
      cVar5 = KeyTrgCheck_0(0x8000000,0);
      if (((cVar5 != '\0') && (pSVar2->m_log_flag_E != 1)) && (pSVar2->m_msg_no_4 != 0)) {
        pSVar2->m_msg_no_4 = pSVar2->m_msg_no_4 - 1;
      }
    }
    else {
      if (pSVar2->m_log_flag_E == 1) {
        MessageControl::WaitEnd(&cMesCtrl,0);
        if (((cMesCtrl.m_Msg_8[0].m_state_10 & 2) != 0) &&
           (pSVar2->m_msg_no_4 = pSVar2->m_msg_no_4 + 1, pSVar2->m_msg_num_6 <= pSVar2->m_msg_no_4))
        {
          if (this->field_11 != 2) goto LAB_0076cffa;
          cDvd::ReadCancel(&Dvd,DAT_00c77ac0,0x40);
          goto LAB_0076da2e;
        }
        goto LAB_0076d005;
      }
      cVar5 = MessageDisplay_move_helper_36B2D0(local_8c);
      if (cVar5 != '\0') {
        if (this->field_11 == 2) {
          cDvd::ReadCancel(&Dvd,DAT_00c77ac0,0x40);
        }
        else {
LAB_0076cffa:
          *(undefined2 *)&this->field_11 = 3;
        }
LAB_0076da2e:
        this->field_10 = 1;
        goto LAB_0076da32;
      }
      pSVar2->m_msg_no_4 = pSVar2->m_msg_no_4 + 1;
    }
    uVar1 = pSVar2->m_file_no_D;
    if (((uVar1 == 1) || (uVar1 == 3)) || (uVar1 == 9)) {
      iVar6 = 0;
      do {
        MessageControl::Delete(&cMesCtrl,iVar6);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 0x10);
      uVar19 = 5;
      uVar20 = 0;
      a6 = 0x15;
      a5 = 0;
      a4 = 0x14;
      iVar6 = local_90->unk_16 + 5;
      a3_00 = -1;
      pcVar9 = cQlocMessageText_getInstance_2A86A0();
      InitializeUIRenderState(pcVar9,iVar6,a3_00,a4,a5,a6,CONCAT22(uVar20,uVar19));
      pcVar9 = cQlocMessageText_getInstance_2A86A0();
      *(undefined1 *)(pcVar9->unk_7C + 2) = 1;
      uVar1 = pSVar2->m_msg_no_4;
      local_1c = 0xf;
      local_20 = 0;
      local_30[0] = local_30[0] & 0xffffff00;
      if ((uVar1 == 0) && (pSVar2->m_file_no_D == 1)) {
        if (iLastUsedController < 2) {
          uVar19 = 0x6d14;
        }
        else {
          uVar19 = 0x6cf8;
        }
LAB_0076d32c:
        uVar20 = 0xb2;
        this_00 = cQlocLocalisedText::create();
        Src = (uint16_t *)cQlocLocalisedText::a_4254F0(this_00,(uint8_t *)CONCAT22(uVar20,uVar19));
        std_string::append((std_string *)local_30,Src);
      }
      else {
        if ((uVar1 == 1) && (pSVar2->m_file_no_D == 1)) {
          if (iLastUsedController < 2) {
            uVar19 = 0x6cdc;
          }
          else {
            uVar19 = 0x6cc0;
          }
          goto LAB_0076d32c;
        }
        if ((uVar1 == 2) && (pSVar2->m_file_no_D == 1)) {
          if (iLastUsedController < 2) {
            uVar19 = 0x6ca4;
          }
          else {
            uVar19 = 0x6c88;
          }
          goto LAB_0076d32c;
        }
        if ((uVar1 == 3) && (pSVar2->m_file_no_D == 1)) {
          if (iLastUsedController < 2) {
            uVar19 = 0x6c6c;
          }
          else {
            uVar19 = 0x6c50;
          }
          goto LAB_0076d32c;
        }
        if ((uVar1 == 4) && (pSVar2->m_file_no_D == 1)) {
          if (iLastUsedController < 2) {
            uVar19 = 0x6c34;
          }
          else {
            uVar19 = 0x6c18;
          }
          goto LAB_0076d32c;
        }
        if ((uVar1 == 0) && (pSVar2->m_file_no_D == 3)) {
          if (iLastUsedController < 2) {
            uVar19 = 0x6bfc;
          }
          else {
            uVar19 = 0x6be0;
          }
          goto LAB_0076d32c;
        }
        if ((uVar1 == 1) && (pSVar2->m_file_no_D == 3)) {
          if (iLastUsedController < 2) {
            uVar19 = 0x6bc4;
          }
          else {
            uVar19 = 0x6ba8;
          }
          goto LAB_0076d32c;
        }
        if ((uVar1 == 2) && (pSVar2->m_file_no_D == 3)) {
          if (iLastUsedController < 2) {
            uVar19 = 0x6b8c;
          }
          else {
            uVar19 = 0x6b70;
          }
          goto LAB_0076d32c;
        }
        if ((uVar1 == 3) && (pSVar2->m_file_no_D == 3)) {
          if (iLastUsedController < 2) {
            uVar19 = 0x6b54;
          }
          else {
            uVar19 = 0x6b38;
          }
          goto LAB_0076d32c;
        }
        if ((uVar1 == 0) && (pSVar2->m_file_no_D == 9)) {
          if (iLastUsedController < 2) {
            uVar19 = 0x6b1c;
          }
          else {
            uVar19 = 0x6b00;
          }
          goto LAB_0076d32c;
        }
        if ((uVar1 == 1) && (pSVar2->m_file_no_D == 9)) {
          if (iLastUsedController < 2) {
            uVar19 = 0x6ae4;
          }
          else {
            uVar19 = 0x6ac8;
          }
          goto LAB_0076d32c;
        }
        if ((uVar1 == 2) && (pSVar2->m_file_no_D == 9)) {
          if (iLastUsedController < 2) {
            uVar19 = 0x6aac;
          }
          else {
            uVar19 = 0x6a90;
          }
          goto LAB_0076d32c;
        }
        if ((uVar1 == 3) && (pSVar2->m_file_no_D == 9)) {
          if (iLastUsedController < 2) {
            uVar19 = 0x6a74;
          }
          else {
            uVar19 = 0x6a58;
          }
          goto LAB_0076d32c;
        }
        if ((uVar1 == 4) && (pSVar2->m_file_no_D == 9)) {
          if (iLastUsedController < 2) {
            uVar19 = 0x6a3c;
          }
          else {
            uVar19 = 0x6a20;
          }
          goto LAB_0076d32c;
        }
      }
      local_b0 = (uint32_t *)0x0;
      local_ac = 0;
      local_a8 = 0;
      uses_std_wstring_assign_strlen_26270(local_4c,(uint16_t *)&asc_7283AC);
      StringTokenizer_Split((int *)&local_b0,(uint8_t *)local_30,local_4c);
      StringBuffer_Clear(local_4c);
      pbVar4 = (byte *)((local_ac - (int)local_b0) / 0x1c);
      puVar13 = local_b0;
      pbVar11 = local_84;
      while (local_84 = pbVar4, local_84 != (byte *)0x0) {
        a3 = puVar13;
        if (0xf < puVar13[5]) {
          a3 = (uint32_t *)*puVar13;
        }
        if (gQlocText == (cQlocMessageText *)0x0) {
          pcVar9 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
          if (pcVar9 == (cQlocMessageText *)0x0) {
            gQlocText = (cQlocMessageText *)0x0;
          }
          else {
            gQlocText = cQlocMessageText::cQlocMessageText(pcVar9);
          }
        }
        RenderTextMessage(gQlocText,(char *)a3,(int)(&mes_col_tbl)[local_98->m_msg_color_7]);
        puVar13 = puVar13 + 7;
        pbVar11 = local_84 + -1;
        pbVar4 = pbVar11;
      }
      local_84 = pbVar11;
      if (gQlocText == (cQlocMessageText *)0x0) {
        pcVar9 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
        if (pcVar9 == (cQlocMessageText *)0x0) {
          gQlocText = (cQlocMessageText *)0x0;
        }
        else {
          gQlocText = cQlocMessageText::cQlocMessageText(pcVar9);
        }
      }
      Menu_ProcessInput(&gQlocText->field_0,(float)&stack0xfffffff0,'\0',0);
      puVar13 = local_b0;
      if (local_b0 != (uint32_t *)0x0) {
        std_vector::_Destroy((int)local_b0,local_ac);
        delete(puVar13);
      }
      pMVar14 = local_90;
      pSVar16 = local_98;
      if (0xf < local_1c) {
        FUN_00a6b8f9((short)local_30[0]);
        pMVar14 = local_90;
        pSVar16 = local_98;
      }
    }
    else if (((local_84 != (byte *)(uint)pSVar2->m_msg_no_4) ||
             ((pMVar14 = local_90, pSVar16 = local_98, pSVar2->m_log_flag_E == 0 &&
              ((pG->Flags_SYSTEM_0_54 & 0x1000) == 0)))) &&
            (MessageControl::MesSet
                       (&cMesCtrl,(uint32_t)((byte *)(uint)pSVar2->m_msg_no_4 + pSVar2->m_msg_top_5)
                        ,(int)this->unk_14,(int)this->unk_16,pSVar2->m_msg_attr_8,0,
                        pSVar2->m_msg_color_7,2), pMVar14 = local_90, pSVar16 = local_98,
            local_84 != (byte *)(uint)pSVar2->m_msg_no_4)) {
      SndCall(0,0x22,(Vec *)0x0,0,0,(cModel *)0x0);
      pMVar14 = this;
      pSVar16 = pSVar2;
    }
  }
  else if (uVar1 == 1) {
    iVar6 = IDSystem::unitPtr(0,0x1e);
    *(byte *)(iVar6 + 0x8a) = *(byte *)(iVar6 + 0x8a) | 0xf;
    SndCall(0,0x23,(Vec *)0x0,0,0,(cModel *)0x0);
    this->field_10 = 2;
  }
  else if (uVar1 == 2) {
    iVar6 = IDSystem::unitPtr(0,0x1e);
    uVar7 = BOOL___thiscall_FixedFrame::operator___unsigned___int16__this__int_a2_
                      ((BOOL___thiscall_FixedFrame *)(iVar6 + 0x82),0);
    pMVar14 = local_90;
    pSVar16 = local_98;
    if (((char)uVar7 != '\0') && (*this->children_8 != (Widget_SUB_SCREEN *)0x0)) {
      (**(code **)(this->unk_0 + 8))((short)local_8c);
      pWVar3 = *this->children_8;
      this->next_C = (SWidget *)pWVar3;
      (**(code **)(pWVar3->unk_0 + 4))(local_8c);
      this->next_C->next_C = this->next_C;
      pMVar14 = this;
      pSVar16 = pSVar2;
    }
  }
  local_85 = pMVar14->field_0x12;
  if (local_85 == '\x01') {
    word_87B33C = -1;
  }
  uVar15 = (uint)pSVar16->m_file_no_D;
  if (local_8c->file_308->m_mission_flag_10 == 1) {
    uVar15 = uVar15 + 0x15;
  }
  uVar10 = getTplName((uint)pSVar16->m_msg_no_4,uVar15 - 1);
  local_84 = (byte *)(uVar10 & 0xffff);
  uVar1 = local_90->field_11;
  if (uVar1 == 0) {
    if ((word_87B33C != (short)uVar10) || (local_85 == '\x01')) {
      local_90->field_11 = 1;
    }
    if (((local_85 == '\0') && ((short)uVar10 != -1)) &&
       (iVar6 = FindImageInPack(dword_87B2CC), iVar6 != 0)) {
      uVar7 = FUN_00a6d840(0x150,0x13,3);
      ss_Draw_tpl(local_8c->pTplDat_208,0,dword_87B338,dword_81C4C0,uVar7);
    }
  }
  else if (uVar1 == 1) {
    iVar6 = FindImageInPack(dword_87B2CC);
    if (iVar6 != 0) {
      if (local_90->field_0x12 == '\x01') {
        local_90->field_0x12 = 0;
      }
      dword_87B2CC = 0;
      FUN_00a6cecb(&aSsF00aTpl,"SS/___/f%02dA.tpl",(short)uVar15);
      setLangExt3((char *)((int)&aSsF00aTpl + 3));
      s_a_tpl_00c18c66[0] = (char)local_84 + '`';
      DAT_00c77ac0 = DvdReadN((char *)&aSsF00aTpl,(uint32_t)local_8c->pTplDat_208,0,0,0,0x10);
      local_90->field_11 = 2;
      word_87B33C = (short)local_84;
      uVar15 = ((DAT_00c18c64 + -0x30) * 0x10 | (int)DAT_00c18c65 - 0x30U) << 4 |
               (int)s_a_tpl_00c18c66[0] - 0x57U;
      switch(DAT_00c18c60) {
      case 0x65:
        dword_87B2CC = uVar15 << 4 | 0x3f000003;
        break;
      case 0x6e:
        dword_87B2CC = uVar15 << 4 | 0x3f000001;
        break;
      case 0x70:
        dword_87B2CC = (uVar15 | 0x3f00000) << 4;
        break;
      case 0x72:
        dword_87B2CC = uVar15 << 4 | 0x3f000002;
        break;
      case 0x73:
        dword_87B2CC = uVar15 << 4 | 0x3f000005;
        break;
      case 0x74:
        dword_87B2CC = uVar15 << 4 | 0x3f000004;
      }
      _GXLoadImagePack_0(dword_87B2CC,0);
    }
  }
  else if (uVar1 == 2) {
    iVar6 = cDvd::ReadCheck(&Dvd,DAT_00c77ac0,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)0x0);
    if ((iVar6 == 0) || (iVar6 = FindImageInPack(dword_87B2CC), iVar6 == 0)) {
      if (word_87B33C != (short)local_84) {
        cDvd::ReadCancel(&Dvd,DAT_00c77ac0,0x40);
        local_90->field_11 = 1;
      }
    }
    else {
      *(undefined2 *)&local_90->field_11 = 0;
      dword_87B2CC = 0;
    }
  }
  if ((pSVar16->m_log_flag_E == 0) && (pSVar16->m_mission_flag_10 == 0)) {
    pbVar11 = (byte *)IDSystem::unitPtr(0xfc,0x1e);
    *pbVar11 = *pbVar11 | 8;
    uVar15 = pSVar16->m_msg_no_4 + 1;
    local_b8 = uVar15 % 10;
    local_b4 = (uVar15 / 10) % 10;
    local_a0 = (uint)pSVar16->m_msg_num_6 % 10;
    local_9c = (pSVar16->m_msg_num_6 / 10) % 10;
    if (pSVar16->m_msg_num_6 < 10) {
      pbVar11 = (byte *)IDSystem::unitPtr(0x10,0x1e);
      *pbVar11 = *pbVar11 & 0xf7;
      pbVar11 = (byte *)IDSystem::unitPtr(0x13,0x1e);
      *pbVar11 = *pbVar11 & 0xf7;
      iVar6 = IDSystem::unitPtr(0x11,0x1e);
      *(byte *)(iVar6 + 0x8b) = *(byte *)(iVar6 + 0x8b) | 2;
      *(undefined1 *)(iVar6 + 0x7a) = (undefined1)local_b8;
      iVar6 = IDSystem::unitPtr(0x12,0x1e);
      *(byte *)(iVar6 + 0x8b) = *(byte *)(iVar6 + 0x8b) | 2;
      *(undefined1 *)(iVar6 + 0x7a) = (undefined1)local_a0;
    }
    else {
      pbVar11 = (byte *)IDSystem::unitPtr(0x10,0x1e);
      *pbVar11 = *pbVar11 | 8;
      pbVar11 = (byte *)IDSystem::unitPtr(0x13,0x1e);
      *pbVar11 = *pbVar11 | 8;
      iVar6 = IDSystem::unitPtr(0x10,0x1e);
      *(byte *)(iVar6 + 0x8b) = *(byte *)(iVar6 + 0x8b) | 2;
      *(undefined1 *)(iVar6 + 0x7a) = (undefined1)local_b4;
      iVar6 = IDSystem::unitPtr(0x11,0x1e);
      *(byte *)(iVar6 + 0x8b) = *(byte *)(iVar6 + 0x8b) | 2;
      *(undefined1 *)(iVar6 + 0x7a) = (undefined1)local_b8;
      iVar6 = IDSystem::unitPtr(0x12,0x1e);
      *(byte *)(iVar6 + 0x8b) = *(byte *)(iVar6 + 0x8b) | 2;
      *(undefined1 *)(iVar6 + 0x7a) = (undefined1)local_9c;
      iVar6 = IDSystem::unitPtr(0x13,0x1e);
      *(byte *)(iVar6 + 0x8b) = *(byte *)(iVar6 + 0x8b) | 2;
      *(undefined1 *)(iVar6 + 0x7a) = (undefined1)local_a0;
    }
  }
  else {
    pbVar11 = (byte *)IDSystem::unitPtr(0xfc,0x1e);
    *pbVar11 = *pbVar11 & 0xf7;
  }
  local_94 = (byte *)IDSystem::unitPtr(1,0x1e);
  if (pSVar16->m_msg_no_4 == 0) {
    *local_94 = *local_94 & 0xf7;
  }
  else {
    *local_94 = *local_94 | 8;
  }
  pbVar11 = (byte *)IDSystem::unitPtr(2,0x1e);
  local_84 = (byte *)IDSystem::unitPtr(3,0x1e);
  pSVar2 = local_8c->file_308;
  iVar6 = pSVar2->m_msg_num_6 - 1;
  if (pSVar2->m_log_flag_E == 1) {
    if (((int)(uint)pSVar2->m_msg_no_4 < iVar6) || ((cMesCtrl.m_Msg_8[0].m_state_10 & 2) == 0))
    goto LAB_0076d90d;
LAB_0076d92f:
    *pbVar11 = *pbVar11 & 0xf7;
    *local_84 = *local_84 | 8;
    bVar18 = iLastUsedController == 2;
    local_84[0x810] = 0xa5;
    if (bVar18) {
      puVar12 = (uint *)KeyCodeMappingTable(local_110,CONCAT44(unaff_EDI,0x100000));
      puVar17 = local_30;
      for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar17 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar17 = puVar17 + 1;
      }
      *(uint *)(local_84 + 0x8b4) = local_30[1];
      *(uint *)(local_84 + 0x8b8) = local_30[3];
      *(uint *)(local_84 + 0x8bc) = local_30[2];
      *(undefined4 *)(local_84 + 0x8c0) = local_20;
      pSVar16 = local_98;
    }
    else {
      puVar12 = (uint *)KeyCodeMappingTable(local_f0,(ulonglong)unaff_EDI << 0x20);
      puVar17 = local_30;
      for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar17 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar17 = puVar17 + 1;
      }
      *(uint *)(local_84 + 0x8b4) = local_30[1];
      *(uint *)(local_84 + 0x8b8) = local_30[3];
      *(uint *)(local_84 + 0x8bc) = local_30[2];
      *(undefined4 *)(local_84 + 0x8c0) = local_20;
      pSVar16 = local_98;
    }
  }
  else {
    if (iVar6 <= (int)(uint)pSVar2->m_msg_no_4) goto LAB_0076d92f;
LAB_0076d90d:
    *pbVar11 = *pbVar11 | 8;
    *local_84 = *local_84 & 0xf7;
  }
  if (pSVar16->m_log_flag_E == 1) {
    *local_94 = *local_94 & 0xf7;
  }
LAB_0076da32:
  FUN_00a6b8ea();
  return;
}
