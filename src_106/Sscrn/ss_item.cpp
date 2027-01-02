// Functions of src/Sscrn/ss_item.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Sscrn/ss_item.cpp

//==============================================================================
// itemNameDisp
// FO: 0x0036DB10 | RVA: 0x0036E710 | VA: 0x0076E710 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_item.cpp
//==============================================================================
void __cdecl itemNameDisp(SUB_SCREEN *a1)

{
  byte bVar1;
  SSCRN_ITEM *pSVar2;
  cItem *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  pSVar2 = a1->item_300;
  IDSystem::unitPtr(1,0x1e);
  iVar5 = (int)pSVar2->row_no_1;
  iVar6 = (int)pSVar2->item_no_2[iVar5];
  byte_87B598 = '\0';
  if (((iVar6 < 0) || ((&g_item_num)[iVar5] + -1 < iVar6)) ||
     (bVar1 = *(byte *)((int)&gld_cnt + g_item_num * iVar5 + iVar6 + 3), bVar1 == 0xff)) {
    pcVar3 = (cItem *)&unk_87B594;
  }
  else {
    pcVar3 = cItemMgr::at(&ItemMgr,(uint)bVar1);
  }
  iVar5 = FUN_00a6d840();
  iVar6 = FUN_00a6d840();
  iVar4 = (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D;
  if ((pcVar3->be_flag_4 & 1) == 0) {
    MessageControl::Delete(&cMesCtrl,0);
    return;
  }
  MessageControl::setFontSize(&cMesCtrl,0,word_81C53C,word_81C540);
  cMesCtrl.m_Msg_8[0].m_char_gap_7C = (int16_t)byte_81C538;
  cMesCtrl.m_Msg_8[0].m_line_gap_7A = 0;
  MessageControl::MesSet(&cMesCtrl,(uint)pcVar3->id_0,iVar5,-iVar6 - iVar4 / 2,0x20088,0,0,4);
  return;
}

//==============================================================================
// SsItemInit::move
// FO: 0x0036EEF0 | RVA: 0x0036FAF0 | VA: 0x0076FAF0 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_item.cpp
//==============================================================================
void __thiscall SsItemInit::move(SsItemInit *this,SUB_SCREEN *subScreen)

{
  Widget_SUB_SCREEN *pWVar1;
  SUB_SCREEN *pSscrn;
  char cVar2;
  int iVar3;
  SsItemInit *local_8;
  
  pSscrn = subScreen;
  local_8 = this;
  switch(this->field_10) {
  case 0:
    cVar2 = (*(code *)subScreen->scrn_out_func_48)(subScreen);
    if (cVar2 != '\x01') goto switchD_0076fb0d_default;
    if (pSscrn->menu_old_262 == 2) {
      pSscrn->trans_off_41 = 1;
    }
    IdSubErase();
    IdNumErase();
    IdFreeBuffer();
    IDSystem::set(pSscrn->cmmnPointer_1D8 + *(int *)(pSscrn->cmmnPointer_1D8 + 0x30),0xff,0x14,0xc,2
                  ,0);
    this->field_10 = this->field_10 + 1;
    dword_87B528 = 0;
    dword_87B5B0 = 0;
    break;
  case 1:
    break;
  case 2:
    goto switchD_0076fb0d_caseD_2;
  case 3:
    goto switchD_0076fb0d_caseD_3;
  case 4:
    goto switchD_0076fb0d_caseD_4;
  default:
    goto switchD_0076fb0d_default;
  }
  dword_87B5B0 = dword_87B5B0 + -1;
  if (dword_87B5B0 < 0) {
    this->field_10 = this->field_10 + 1;
switchD_0076fb0d_caseD_2:
    IDSystem::dispSw(0x21,1);
    IDSystem::dispSw(0x32,1);
    IDSystem::dispSw(2,1);
    IDSystem::dispSw(0x34,1);
    sscrnDataFilename(pSscrn,"ss_item.dat");
    dword_87B5AC = DvdReadN((char *)pSscrn,(uint32_t)pSscrn->pzzlPointer_1DC,0,0,0,0x10);
    if (0 < dword_87B5AC) {
      if ((pSscrn->menu_old_262 == 2) && (pSscrn->open_flag_2C != 0x80)) {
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
      switch(pSscrn->unk_4) {
      case 0x65:
        dword_87B528 = 0x39000003;
        break;
      case 0x6e:
        dword_87B528 = 0x39000001;
        break;
      case 0x70:
        dword_87B528 = 0x39000000;
        break;
      case 0x72:
        dword_87B528 = 0x39000002;
        break;
      case 0x73:
        dword_87B528 = 0x39000005;
        break;
      case 0x74:
        dword_87B528 = 0x39000004;
      }
      _GXLoadImagePack_0(dword_87B528,0);
      pSscrn->trans_off_41 = 0;
      this->field_10 = this->field_10 + 1;
switchD_0076fb0d_caseD_3:
      iVar3 = cDvd::ReadCheck(&Dvd,dword_87B5AC,(uint32_t *)&local_8,(uint32_t *)&subScreen,
                              (uint32_t *)0x0);
      if ((iVar3 == 1) && (iVar3 = FindImageInPack(dword_87B528), iVar3 != 0)) {
        pSscrn->pItemDat_1E4 = (uint32_t)pSscrn->pzzlPointer_1DC;
        this->field_10 = this->field_10 + 1;
        dword_87B528 = 0;
switchD_0076fb0d_caseD_4:
        if (pSscrn->open_flag_2C == 0x80) {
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
    }
  }
switchD_0076fb0d_default:
  if ((pSscrn->menu_old_262 == 2) && (pSscrn->open_flag_2C != 0x80)) {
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
