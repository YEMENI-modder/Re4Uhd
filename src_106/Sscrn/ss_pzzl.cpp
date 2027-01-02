// Functions of src/Sscrn/ss_pzzl.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Sscrn/ss_pzzl.cpp

//==============================================================================
// SsPzzlMain::move
// FO: 0x0038A500 | RVA: 0x0038B100 | VA: 0x0078B100 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_pzzl.cpp
//==============================================================================
void __thiscall SsPzzlMain::move(SsPzzlMain *this,SUB_SCREEN *subScreen)

{
  ushort uVar1;
  pzlPlayer *this_00;
  uint32_t uVar2;
  pzlBoard *ppVar3;
  SsItemExamine *pSVar4;
  bool bVar5;
  uint16_t a1;
  char cVar6;
  uint8_t uVar7;
  uint8_t uVar8;
  uint16_t a2;
  pzlPiece *ppVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int8_t iVar13;
  uint32_t local_8;
  
  if (this->ssItemExamine_38 == (SsItemExamine *)0x0) {
    return;
  }
  caseModelMove(this->field_14);
  AddOtDirect(0xf,&unk_87BAA8,&LAB_0040ced2,2,0x1000,0,0);
  pieceModelDisp(subScreen);
  pzzlCursorDisp(subScreen,'\x01');
  if (this->ssItemExamine_38 != this->ssItemExamine_30) {
    local_8 = 0;
    bVar5 = false;
    IDSystem::unitPtr(1,0x1e);
    this_00 = subScreen->puzzlePlayer_2AC;
    if (this_00->m_inhand_10 == (pzlPiece *)0x0) {
      ppVar9 = pzlPlayer::ptrPiece(this_00,this_00->m_p_active_board_30);
      if (ppVar9 != (pzlPiece *)0x0) {
        ppVar9 = pzlPlayer::ptrPiece(subScreen->puzzlePlayer_2AC,
                                     subScreen->puzzlePlayer_2AC->m_p_active_board_30);
        uVar1 = **(ushort **)(ppVar9 + 1);
        goto LAB_0078b1b4;
      }
    }
    else {
      uVar1 = **(ushort **)(this_00->m_inhand_10 + 1);
LAB_0078b1b4:
      local_8 = (uint32_t)uVar1;
      bVar5 = true;
    }
    iVar10 = FUN_00a6d840();
    iVar11 = FUN_00a6d840();
    iVar12 = (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D;
    if ((bVar5) && (this->field_14 == 0)) {
      MessageControl::setFontSize(&cMesCtrl,0,word_81D2B0,word_81D2B4);
      cMesCtrl.m_Msg_8[0].m_char_gap_7C = (int16_t)byte_81D2AC;
      cMesCtrl.m_Msg_8[0].m_line_gap_7A = 0;
      MessageControl::MesSet(&cMesCtrl,local_8,iVar10,-iVar11 - iVar12 / 2,0x20088,0,0,4);
    }
    else {
      MessageControl::Delete(&cMesCtrl,0);
    }
  }
  a1 = ItemMgr.m_wep_id_10;
  a2 = cItemMgr::bulletNumCurrent(&ItemMgr);
  uVar2 = this->field_10;
  subScreen->cursor_mode_263 = 0;
  if (this->field_10 == 0) {
    pSVar4 = this->ssItemExamine_38;
    (**(code **)(pSVar4->unk_0 + 0xc))(subScreen);
    this->ssItemExamine_next_3C = (uint32_t)pSVar4->next_C;
    pzlPlayer::save(subScreen->puzzlePlayer_2AC);
    if (this->ssItemExamine_38 == (SsItemExamine *)this->pieceSelect_24) {
      iVar10 = *(int *)&((SsItemExamine *)this->pieceSelect_24)->field_0x14;
      if (iVar10 == 1) {
        subScreen->close_flag_34 = subScreen->close_flag_34 | 1;
        iVar10 = 0;
LAB_0078b405:
        Widget_SUBSCREEN___transit(this,iVar10,subScreen);
      }
      else if (iVar10 == 2) {
        this->field_10 = 1;
        subScreen->close_flag_34 = subScreen->close_flag_34 | 1;
        sscrnMainMenuInit(subScreen,'\x01');
      }
      else if ((((subScreen->open_flag_2C != 4) &&
                ((SsItemExamine *)this->ssItemExamine_next_3C == this->ssItemExamine_38)) &&
               (uVar7 = pzlBoard::getPieceNum(subScreen->puzzlePlayer_2AC->m_space_4), uVar7 == 0))
              && ((cVar6 = KeyTrgCheck_0(0x400000,0), cVar6 != '\0' &&
                  ((pG->Flags_SYSTEM_0_54 & 0xc0000000) == 0)))) {
        subScreen->close_flag_34 = 0;
        subScreen->menu_old_262 = 1;
        iVar10 = 1;
        goto LAB_0078b405;
      }
    }
    this->ssItemExamine_38 = (SsItemExamine *)this->ssItemExamine_next_3C;
    goto LAB_0078b412;
  }
  if (this->field_10 != 1) goto LAB_0078b412;
  cVar6 = sscrnMainMenu(subScreen);
  if (cVar6 == '\0') goto switchD_0078b2bf_default;
  switch(subScreen->menu_no_260) {
  case 0:
    iVar10 = 1;
    break;
  case 1:
    this->pieceSelect_24->field_14 = 0;
    sscrnMainMenuInit(subScreen,'\0');
    this->field_10 = 0;
    SndCall(0,6,(Vec *)0x0,0,0,(cModel *)0x0);
    goto switchD_0078b2bf_default;
  case 2:
    iVar10 = 3;
    break;
  case 3:
    iVar10 = 4;
    break;
  case 4:
    iVar10 = 0;
    break;
  default:
    goto switchD_0078b2bf_default;
  }
  Widget_SUBSCREEN___transit(this,iVar10,subScreen);
switchD_0078b2bf_default:
  if ((Key.btn_trg_20 & 0x3000000) != 0) {
    this->pieceSelect_24->field_14 = 0;
    sscrnMainMenuInit(subScreen,'\0');
    this->field_10 = 0;
    subScreen->puzzlePlayer_2AC->m_p_active_board_30 = subScreen->puzzlePlayer_2AC->m_board_0;
    iVar13 = 0;
    ppVar3 = subScreen->puzzlePlayer_2AC->m_board_0;
    if ((Key.btn_trg_20 & 0x1000000) != 0) {
      iVar13 = ppVar3->m_size_y_5 + -1;
    }
    ppVar3->m_cur_y_3D = iVar13;
    SndCall(0,6,(Vec *)0x0,0,0,(cModel *)0x0);
  }
LAB_0078b412:
  cVar6 = checkWeaponChange(a1,a2);
  if (cVar6 != '\0') {
    uVar7 = WeaponId2WeaponNo(ItemMgr.m_wep_id_10);
    uVar8 = WeaponId2WeaponType(ItemMgr.m_wep_id_10);
    weaponChangeRequest((ushort)uVar7,(ushort)uVar8);
  }
  if (uVar2 != this->field_10) {
    subScreen->cursor_flag_264 = subScreen->cursor_flag_264 | 2;
  }
  if (this->field_14 != 0) {
    this->field_14 = 0;
  }
  return;
}
