// Functions of src/game/sce_at.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/sce_at.cpp

//==============================================================================
// sceAtFunc_save
// FO: 0x002B2AA0 | RVA: 0x002B36A0 | VA: 0x006B36A0 | version: 1.0.6
// 1.1.0 code: src/game/sce_at.cpp
//==============================================================================
bool __cdecl sceAtFunc_save(SCE_AT_DATA *pData,cModel *pModel)

{
  uint32_t terminal_no;
  
  if ((pSUB != (cSubChar *)0x0) && ((pG->Flags_STATUS_2_5024 & 0x20000000) != 0)) {
    MessageControl::MesSet
              (&cMesCtrl,0xa6,100,
               (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
               (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
    return true;
  }
  terminal_no._0_1_ = pData->EventParameters_5C;
  terminal_no._1_1_ = pData->field_0x5d;
  terminal_no._2_2_ = pData->unk_5E;
  CardSave(terminal_no,1);
  return true;
}

//==============================================================================
// sceAtSkey
// FO: 0x002B2EB0 | RVA: 0x002B3AB0 | VA: 0x006B3AB0 | version: 1.0.6
// 1.1.0 code: src/game/sce_at.cpp
//==============================================================================
void __cdecl sceAtSkey(SCE_AT_DATA *pData)

{
  MessageControl::MesSet
            (&cMesCtrl,0xc,100,
             (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
             (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
  while (((byte)cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0) {
    TaskSleep(1);
  }
  pG->Flags_STOP_0_170 = pS->m_stop_flag_backup_94;
  TaskExit();
  return;
}

//==============================================================================
// sceAtFunc_door
// FO: 0x002B7070 | RVA: 0x002B7C70 | VA: 0x006B7C70 | version: 1.0.6
// 1.1.0 code: src/game/sce_at.cpp
//==============================================================================
bool __cdecl sceAtFunc_door(SCE_AT_DATA *pData,cModel *pModel)

{
  undefined1 uVar1;
  uint16_t uVar2;
  GLOBAL_WK *pGVar3;
  uint8_t uVar4;
  undefined2 uVar5;
  bool bVar6;
  
  if (((((pG->Flags_SYSTEM_0_54 & 0x1000) == 0) && (pSUB != (cSubChar *)0x0)) &&
      ((pG->Flags_SCENARIO_0_52CC & 0x80) == 0)) && (bVar6 = CheckAshleyActive(), !bVar6)) {
    MessageControl::MesSet
              (&cMesCtrl,0x76,100,
               (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
               (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
    Cockpit::lifeMeterDisp(&Cckpt,false);
    return true;
  }
  pS->m_stop_flag_backup_94 = pG->Flags_STOP_0_170;
  KeyStop(0xf12000efcf1000);
  pG->Flags_STOP_0_170 = 0xffffffff;
  if (((pData->unk_6E != 0) &&
      ((pG->Flags_SCENARIO_6_52E4[(pData->unk_6F >> 5) + 2] & 0x80000000U >> (pData->unk_6F & 0x1f))
       == 0)) && ((byte)(pData->unk_6E - 1) < 2)) {
    TaskExec(1,sceInLock,pData);
    pData->be_flg_34 = pData->be_flg_34 & 0xfe;
    return true;
  }
  if (*(uint32_t *)&pData->field_0x70 != 0) {
    SceSys.pDoorParam_10 = *(uint32_t *)&pData->field_0x78;
    SceSys.pDoorFunc_C = *(uint32_t *)&pData->field_0x70;
    *(undefined4 *)&pData->field_0x70 = 0;
  }
  SceSys.m_door_fade_eff_71 = pData->field_0x77;
  uVar1 = pData->field_0x5d;
  uVar2 = pData->unk_5E;
  pGVar3 = pG;
  pGVar3->nextRoomPosition_2C = (Vec)pData->EventParameters_5C;
  pGVar3->field_0x2d = uVar1;
  *(uint16_t *)&pGVar3->field_0x2e = uVar2;
  uVar4 = pData->unk_61;
  uVar5 = *(undefined2 *)&pData->field_0x62;
  pGVar3 = pG;
  pGVar3->field_0x30 = pData->unk_60;
  pGVar3->field_0x31 = uVar4;
  *(undefined2 *)&pGVar3->field_0x32 = uVar5;
  *(uint32_t *)&pG->field_0x34 = pData->unk_64;
  pG->nextRoomRotationY_38 = pData->unk_68;
  pG->prevRoomId_4FB0 = pG->curRoomId_4FAC;
  pG->Part_old_4FB2 = pG->Part_4FAE;
  *(undefined1 *)((int)&pG->unk_28 + 1) = pData->field_0x6c;
  *(undefined1 *)&pG->unk_28 = pData->field_0x6d;
  pG->Part_next_2A = pData->field_0x74;
  pG->door_se_4F81 = pData->field_0x76;
  pG->Rno0_20 = 4;
  pG->Rno1_21 = 0;
  pG->Rno2_22 = 0;
  pG->Rno3_23 = 0;
  pG->r_continue_cnt_4FA0 = 0;
  pG->Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54 & 0xffffffbf;
  return true;
}

//==============================================================================
// sceAtGetItem
// FO: 0x002BA4C0 | RVA: 0x002BB0C0 | VA: 0x006BB0C0 | version: 1.0.6
// 1.1.0 code: src/game/sce_at.cpp
//==============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl sceAtGetItem(SCE_AT_ITEM *pData)

{
  uint32_t *puVar1;
  uint8_t *puVar2;
  short sVar3;
  int iVar4;
  cModel *pcVar5;
  uint uVar6;
  cEm *pEm;
  ushort uVar7;
  bool bVar8;
  SCE_AT_ITEM *pData_00;
  char cVar9;
  SCE_AT_DATA *pData_01;
  undefined4 uVar10;
  int iVar11;
  cModel *pcVar12;
  uint32_t uVar13;
  uint16_t uVar14;
  undefined4 local_34;
  SCE_AT_ITEM *local_2c;
  undefined4 local_28;
  ITEM_INFO local_24;
  char local_1a;
  char local_19;
  cItem local_18;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  local_2c = pData;
  local_34 = (pData->item_5C).pModel_C;
  DAT_00c6410c = (pData->item_5C).item_num_20;
  bVar8 = false;
  local_19 = '\x01';
  iVar11 = (0x129 - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
           (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D;
  SceUpCutStart();
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 | 0x40000000;
  DAT_00c64108 = 0;
  itemInfo((pData->item_5C).item_id_1C,&local_24);
  switch((uint)local_24._0_4_ >> 0x10 & 0xff) {
  case 0:
  case 4:
  case 5:
  case 7:
  case 0xc:
    local_19 = cItemMgr::get(&ItemMgr,(pData->item_5C).item_id_1C,(pData->item_5C).item_num_20);
    itemInfo((pData->item_5C).item_id_1C,&local_24);
    if (local_24.type_2 == 5) {
LAB_006bb18a:
      uVar14 = 0x13;
LAB_006bb194:
      SndCall(0,uVar14,(Vec *)0x0,0,0,(cModel *)0x0);
    }
    else {
      if (local_24.type_2 == 7) {
        uVar14 = 0;
        goto LAB_006bb194;
      }
      if (local_24.type_2 == 0xc) goto LAB_006bb18a;
    }
    MessageControl::MesSet(&cMesCtrl,0x15,100,iVar11,0x11,0,0,4);
    cMesCtrl.m_Msg_8[0].m_item_no_1E = (pData->item_5C).item_id_1C;
    itemInfo((pData->item_5C).item_id_1C,&local_24);
    if (local_24.type_2 == 7) {
      cMesCtrl.m_Msg_8[0].m_bttn_wait_72 = 0x1e;
    }
    bVar8 = false;
    break;
  case 2:
    MessageControl::MesSet(&cMesCtrl,0x13,100,iVar11,0x211,0,0,4);
    cMesCtrl.m_Msg_8[0].m_item_no_1E = (pData->item_5C).item_id_1C;
    if ((pData->item_5C).item_num_20 == 0) {
      itemInfo((pData->item_5C).item_id_1C,&local_24);
      uVar13 = (uint32_t)local_24.defNum_3;
    }
    else {
      if (pG->gameDifficulty_847C < 2) {
        itemInfo((pData->item_5C).item_id_1C,&local_24);
        Message::setNumber(cMesCtrl.m_Msg_8,(uint)local_24.defNum_3,0,0);
        uVar7 = (pData->item_5C).item_num_20 * 2;
        (pData->item_5C).item_num_20 = uVar7;
        if (local_24.maxNum_4 < uVar7) {
          (pData->item_5C).item_num_20 = local_24.maxNum_4;
        }
      }
      uVar13 = (uint32_t)(pData->item_5C).item_num_20;
    }
    Message::setNumber(cMesCtrl.m_Msg_8,uVar13,0,0);
    bVar8 = true;
    break;
  case 3:
    itemInfo(ItemMgr.m_wep_id_10,&local_24);
    if (local_24.type_2 == 3) {
      DAT_00c64108 = 1;
    }
  case 1:
  case 9:
    MessageControl::MesSet(&cMesCtrl,0x11,100,iVar11,0x111,0,0,4);
    cMesCtrl.m_Msg_8[0].m_item_no_1E = (pData->item_5C).item_id_1C;
    bVar8 = true;
    break;
  case 6:
    itemInfo(ItemMgr.m_wep_id_10,&local_24);
    if (local_24.type_2 == 6) {
      DAT_00c64108 = 1;
    }
    switch((pData->item_5C).item_id_1C) {
    case 5:
    case 6:
    case 8:
    case 9:
    case 10:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x95:
    case 0x97:
      if (pG->playerHpMax_4FB6 <= pG->playerHpCur_4FB4) goto LAB_006bb4bb;
      uVar13 = 0x12;
      break;
    default:
LAB_006bb4bb:
      uVar13 = 0x11;
    }
    MessageControl::MesSet(&cMesCtrl,uVar13,100,iVar11,0x411,0,0,4);
    cMesCtrl.m_Msg_8[0].m_item_no_1E = (pData->item_5C).item_id_1C;
    bVar8 = true;
    break;
  case 8:
    iVar4 = pG->goldAmount_4FA8;
    local_19 = cItemMgr::get(&ItemMgr,(pData->item_5C).item_id_1C,(pData->item_5C).item_num_20);
    uVar14 = (pData->item_5C).item_id_1C;
    if (uVar14 == 0x73) {
      Message::setNumber(cMesCtrl.m_Msg_8,ItemMgr.m_bonus_time_28,0,0);
      MessageControl::MesSet(&cMesCtrl,0xa3,100,iVar11,0x11,0,0,4);
      SndCall(0,0x40,(Vec *)0x0,0,0,(cModel *)0x0);
      bVar8 = false;
    }
    else if (uVar14 == 0x75) {
      Message::setNumber(cMesCtrl.m_Msg_8,ItemMgr.m_bonus_point_2C,0,0);
      MessageControl::MesSet(&cMesCtrl,0xa4,100,iVar11,0x11,0,0,4);
      SndCall(0,0,(Vec *)0x0,0,0,(cModel *)0x0);
      bVar8 = false;
    }
    else {
      SndCall(0,0x10,(Vec *)0x0,0,0,(cModel *)0x0);
      if (iVar4 < pG->goldAmount_4FA8) {
        Message::setNumber(cMesCtrl.m_Msg_8,pG->goldAmount_4FA8 - iVar4,0,0);
      }
      MessageControl::MesSet(&cMesCtrl,0x14,100,iVar11,0x10000011,0,0,4);
      bVar8 = false;
    }
    break;
  case 10:
    cVar9 = SubScreenOpen(0x40,0);
    if (cVar9 == '\0') {
      SceSleep(1);
    }
    _DAT_00c7774e = (pData->item_5C).item_id_1C;
    _DAT_00c77750 = 1;
    DAT_00c64104 = 1;
    break;
  case 0xe:
    MessageControl::MesSet(&cMesCtrl,0x11,100,iVar11,0x2011,0,0,4);
    cMesCtrl.m_Msg_8[0].m_item_no_1E = (pData->item_5C).item_id_1C;
    bVar8 = true;
  }
  ItemExamine::setup((ItemExamine *)&DAT_00c55620);
  local_28 = 0;
  local_24.id_0 = 0;
  local_24.type_2 = 0;
  local_24.defNum_3 = 0x20;
  FadeSet(0,0x20000000,0,5,0,0);
  SceSleep(1);
  pcVar12 = local_34;
  pcVar5 = (pData->item_5C).pModel_C;
  uVar6 = pcVar5->be_flag_4;
  if (((uVar6 & 2) == 0) || (uVar6 == 0)) {
    puVar1 = &pcVar5->be_flag_4;
    *puVar1 = *puVar1 | 2;
    puVar2 = &(pData->item_5C).pos_set_27;
    *puVar2 = *puVar2 | 4;
  }
  pG->Flags_STATUS_1_5020 = pG->Flags_STATUS_1_5020 | 2;
  DAT_00c64100 = pG->Flags_DISP_0_58;
  pG->Flags_DISP_0_58 = 0xffffffff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffeffff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfbffffff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xffffdfff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffff7ff;
  ItemExamine::init((ItemExamine *)&DAT_00c55620,(local_2c->item_5C).item_id_1C,local_34,0);
  cLightMgr::offScr(&LightMgr,0x20);
  cLightMgr::create_1(0,9,0xfffffffe,0);
  DAT_00c64104 = 0;
  local_1a = '\0';
  if (bVar8) {
    if (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\0') {
      do {
        if (local_1a != '\0') goto LAB_006bb767;
        ItemExamine::move((ItemExamine *)&DAT_00c55620);
        ItemExamine::trans((ItemExamine *)&DAT_00c55620);
        cVar9 = KeyTrgCheck_0(0x40000000,0x2000);
        if (cVar9 != '\0') {
          uiActive = '\0';
          iVar11 = 0;
          do {
            MessageControl::Delete(&cMesCtrl,iVar11);
            iVar11 = iVar11 + 1;
          } while (iVar11 < 0x10);
          local_19 = '\0';
          local_1a = '\x01';
          pcVar12 = local_34;
        }
        SceSleep(1);
      } while (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\0');
      if (local_1a != '\0') goto LAB_006bb767;
    }
    if (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\x01') {
      local_19 = PutInCase((pData->item_5C).item_id_1C,(pData->item_5C).item_num_20,
                           (int)DAT_00c77702);
      if (!(bool)local_19) {
        cVar9 = SubScreenOpen(4,0);
        if (cVar9 == '\0') {
          SceSleep(1);
        }
        _DAT_00c7774e = (pData->item_5C).item_id_1C;
        _DAT_00c77750 = (pData->item_5C).item_num_20;
        DAT_00c64104 = 1;
      }
    }
    else if (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\x02') {
      local_19 = '\0';
    }
    else {
      local_18.num_2 = (pData->item_5C).item_num_20;
      local_18.id_0 = (pData->item_5C).item_id_1C;
      if (local_18.num_2 == 0) {
        itemInfo(local_18.id_0,(ITEM_INFO *)&local_34);
        local_18.num_2 = (uint16_t)local_34._3_1_;
      }
      ItemMgr.m_to_whom_12 = 0;
      cItemMgr::use(&ItemMgr,&local_18);
      local_19 = '\x01';
      PlMotionReset();
    }
  }
  else {
    while (((byte)cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0) {
      ItemExamine::move((ItemExamine *)&DAT_00c55620);
      ItemExamine::trans((ItemExamine *)&DAT_00c55620);
      SceSleep(1);
    }
  }
LAB_006bb767:
  ItemExamine::quit((ItemExamine *)&DAT_00c55620);
  pG->Flags_DISP_0_58 = DAT_00c64100;
  if (CamCtrl.areaNo_714 == -1) {
    iVar11 = 0;
  }
  else {
    iVar11 = (int)CamCtrl.areaNo_714;
  }
  cLightMgr::update(&LightMgr,iVar11,0);
  EffectEspDelete(1,0x3b,pcVar12,0);
  EffectEspgenDelete(1,0x3b,pcVar12);
  EffectEfmDelete(1,0x3b,pcVar12);
  if (DAT_00c64104 == 0) {
    if (local_19 == '\0') {
      if (pG->gameDifficulty_847C < 2) {
        (pData->item_5C).item_num_20 = DAT_00c6410c;
      }
      ItemExamine::reset((ItemExamine *)&DAT_00c55620);
      (**(code **)(((pData->item_5C).pModel_C)->setHead_0 + 0x14))(0);
      if (((pData->item_5C).pos_set_27 & 4) != 0) {
        puVar1 = &((pData->item_5C).pModel_C)->be_flag_4;
        *puVar1 = *puVar1 & 0xfffffffd;
        puVar2 = &(pData->item_5C).pos_set_27;
        *puVar2 = *puVar2 & 0xfb;
      }
      releaseModel(local_2c,true);
      pG->Flags_STATUS_1_5020 = pG->Flags_STATUS_1_5020 & 0xfffffffd;
      pG->Flags_STATUS_2_5024 = pG->Flags_STATUS_2_5024 | 0x10000000;
      SceSys.m_item_get_72._0_1_ = 0;
      SceUpCutEnd();
      goto LAB_006bba08;
    }
  }
  else {
    while (_DAT_00c7748c == 0) {
      SceSleep(1);
    }
    if (DAT_00c77498 == '\0') {
      if (pG->gameDifficulty_847C < 2) {
        (pData->item_5C).item_num_20 = DAT_00c6410c;
      }
      ItemExamine::reset((ItemExamine *)&DAT_00c55620);
      (**(code **)(((pData->item_5C).pModel_C)->setHead_0 + 0x14))(0);
      if (((pData->item_5C).pos_set_27 & 4) != 0) {
        puVar1 = &((pData->item_5C).pModel_C)->be_flag_4;
        *puVar1 = *puVar1 & 0xfffffffd;
        puVar2 = &(pData->item_5C).pos_set_27;
        *puVar2 = *puVar2 & 0xfb;
      }
      releaseModel(local_2c,true);
      pG->Flags_STATUS_1_5020 = pG->Flags_STATUS_1_5020 & 0xfffffffd;
      pG->Flags_STATUS_2_5024 = pG->Flags_STATUS_2_5024 | 0x10000000;
      SceSys.m_item_get_72._0_1_ = 0;
      SceUpCutEnd();
      goto LAB_006bba08;
    }
  }
  sceAtItemFlgOn(&pData->item_5C);
  if (DAT_00c64108 != 0) {
    PlReloadBullet();
  }
  pData_00 = local_2c;
  pData_01 = SceAtPtr((uint)local_2c->no_36);
  if (pData_01 == (SCE_AT_DATA *)0x0) {
    thunk_FUN_00972cb0(0,0,"SceAtSetEnable(): AT NOT FOUND");
  }
  else {
    pData_01->be_flg_34 = pData_01->be_flg_34 & 0xfe;
    if (pData_01->id_35 == 3) {
      sceAtDeleteItem((SCE_AT_ITEM *)pData_01);
    }
    else if (pData_01->id_35 == 0xb) {
      sceAtDeleteScrAt(pData_01);
    }
  }
  releaseModel(pData_00,false);
  pEm = (cEm *)(pData_00->item_5C).pModel_C;
  if (pEm != (cEm *)0x0) {
    if (pEm->kindid_12E == 0) {
      cEmMgr::destroy(&EmMgr,pEm);
    }
    else {
      if (pEm->kindid_12E != 1) goto LAB_006bb98f;
      cObjMgr::destroy(&ObjMgr,(cObj *)pEm);
    }
    (pData_00->item_5C).pModel_C = (cModel *)0x0;
  }
LAB_006bb98f:
  if ((((pData_00->item_5C).ctrl_flag_28 & 8) != 0) &&
     (sVar3 = (pData_00->item_5C).save_no_2A, -1 < sVar3)) {
    bzero(pG->item_save_7410 + sVar3 * 4,0x10);
  }
  if ((pData_00->be_flg_34 & 4) != 0) {
    Mem_free(pData_00);
    DelPrim(pS->m_ot_50 + 0xf,&pData_00->tag_0);
  }
  SceSys.m_item_get_72._0_1_ = 0;
  SceUpCutEnd();
  pG->Flags_STATUS_1_5020 = pG->Flags_STATUS_1_5020 & 0xfffffffd;
  pG->Flags_STATUS_2_5024 = pG->Flags_STATUS_2_5024 | 0x10000000;
LAB_006bba08:
  SceExit();
  uVar10 = FUN_00a6b8ea();
  return uVar10;
}

//==============================================================================
// sceAtGetItem_NoModel
// FO: 0x002BB180 | RVA: 0x002BBD80 | VA: 0x006BBD80 | version: 1.0.6
// 1.1.0 code: src/game/sce_at.cpp
//==============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl sceAtGetItem_NoModel(SCE_AT_ITEM *pData)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  bool bVar4;
  char cVar5;
  SCE_AT_DATA *pData_00;
  int iVar6;
  uint32_t uVar7;
  uint16_t uVar8;
  ITEM_INFO local_24;
  char local_1a;
  char local_19;
  cItem local_18;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  word_8679A8 = (pData->item_5C).item_num_20;
  bVar4 = false;
  local_19 = '\x01';
  iVar6 = (0x129 - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
          (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D;
  SceUpCutStart();
  (**(code **)(pPL->setHead_0 + 0x14))(1);
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xbfffffff;
  dword_8679A4 = 0;
  itemInfo((pData->item_5C).item_id_1C,&local_24);
  switch(local_24.type_2) {
  case 0:
  case 4:
  case 5:
  case 7:
  case 0xc:
    local_19 = cItemMgr::get(&ItemMgr,(pData->item_5C).item_id_1C,(pData->item_5C).item_num_20);
    itemInfo((pData->item_5C).item_id_1C,&local_24);
    if (local_24.type_2 == 5) {
LAB_006bbe4b:
      uVar8 = 0x13;
LAB_006bbe55:
      SndCall(0,uVar8,(Vec *)0x0,0,0,(cModel *)0x0);
    }
    else {
      if (local_24.type_2 == 7) {
        uVar8 = 0;
        goto LAB_006bbe55;
      }
      if (local_24.type_2 == 0xc) goto LAB_006bbe4b;
    }
    MessageControl::MesSet(&cMesCtrl,0x15,100,iVar6,0x11,0,0,4);
    cMesCtrl.m_Msg_8[0].m_item_no_1E = (pData->item_5C).item_id_1C;
    itemInfo((pData->item_5C).item_id_1C,&local_24);
    if (local_24.type_2 == 7) {
      cMesCtrl.m_Msg_8[0].m_bttn_wait_72 = 0x1e;
    }
    bVar4 = false;
    break;
  case 2:
    MessageControl::MesSet(&cMesCtrl,0x13,100,iVar6,0x211,0,0,4);
    cMesCtrl.m_Msg_8[0].m_item_no_1E = (pData->item_5C).item_id_1C;
    if ((pData->item_5C).item_num_20 == 0) {
      itemInfo((pData->item_5C).item_id_1C,&local_24);
      uVar7 = (uint32_t)local_24.defNum_3;
    }
    else {
      if (pG->gameDifficulty_847C < 2) {
        itemInfo((pData->item_5C).item_id_1C,&local_24);
        Message::setNumber(cMesCtrl.m_Msg_8,(uint)local_24.defNum_3,0,0);
        uVar3 = (pData->item_5C).item_num_20 * 2;
        (pData->item_5C).item_num_20 = uVar3;
        if (local_24.maxNum_4 < uVar3) {
          (pData->item_5C).item_num_20 = local_24.maxNum_4;
        }
      }
      uVar7 = (uint32_t)(pData->item_5C).item_num_20;
    }
    Message::setNumber(cMesCtrl.m_Msg_8,uVar7,0,0);
    bVar4 = true;
    break;
  case 3:
    itemInfo(ItemMgr.m_wep_id_10,&local_24);
    if (local_24.type_2 == 3) {
      dword_8679A4 = 1;
    }
  case 1:
  case 9:
    MessageControl::MesSet(&cMesCtrl,0x11,100,iVar6,0x111,0,0,4);
    cMesCtrl.m_Msg_8[0].m_item_no_1E = (pData->item_5C).item_id_1C;
    bVar4 = true;
    break;
  case 6:
    itemInfo(ItemMgr.m_wep_id_10,&local_24);
    if (local_24.type_2 == 6) {
      dword_8679A4 = 1;
    }
    switch((pData->item_5C).item_id_1C) {
    case 5:
    case 6:
    case 8:
    case 9:
    case 10:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x95:
    case 0x97:
      if (pG->playerHpMax_4FB6 <= pG->playerHpCur_4FB4) goto LAB_006bc184;
      uVar7 = 0x12;
      break;
    default:
LAB_006bc184:
      uVar7 = 0x11;
    }
    MessageControl::MesSet(&cMesCtrl,uVar7,100,iVar6,0x411,0,0,4);
    cMesCtrl.m_Msg_8[0].m_item_no_1E = (pData->item_5C).item_id_1C;
    bVar4 = true;
    break;
  case 8:
    iVar2 = pG->goldAmount_4FA8;
    local_19 = cItemMgr::get(&ItemMgr,(pData->item_5C).item_id_1C,(pData->item_5C).item_num_20);
    uVar8 = (pData->item_5C).item_id_1C;
    if (uVar8 == 0x73) {
      Message::setNumber(cMesCtrl.m_Msg_8,ItemMgr.m_bonus_time_28,0,0);
      MessageControl::MesSet(&cMesCtrl,0xa3,100,iVar6,0x11,0,0,4);
      SndCall(0,0x40,(Vec *)0x0,0,0,(cModel *)0x0);
      bVar4 = false;
    }
    else if (uVar8 == 0x75) {
      Message::setNumber(cMesCtrl.m_Msg_8,ItemMgr.m_bonus_point_2C,0,0);
      MessageControl::MesSet(&cMesCtrl,0xa4,100,iVar6,0x11,0,0,4);
      SndCall(0,0,(Vec *)0x0,0,0,(cModel *)0x0);
      bVar4 = false;
    }
    else {
      if (iVar2 < pG->goldAmount_4FA8) {
        Message::setNumber(cMesCtrl.m_Msg_8,pG->goldAmount_4FA8 - iVar2,0,0);
      }
      MessageControl::MesSet(&cMesCtrl,0x14,100,iVar6,0x10000011,0,0,4);
      SndCall(0,0x10,(Vec *)0x0,0,0,(cModel *)0x0);
      bVar4 = false;
    }
    break;
  case 10:
    cVar5 = SubScreenOpen(0x40,0);
    if (cVar5 == '\0') {
      SceSleep(1);
    }
    _DAT_00c7774e = (pData->item_5C).item_id_1C;
    _DAT_00c77750 = 1;
    break;
  case 0xe:
    MessageControl::MesSet(&cMesCtrl,0x11,100,iVar6,0x2011,0,0,4);
    cMesCtrl.m_Msg_8[0].m_item_no_1E = (pData->item_5C).item_id_1C;
    bVar4 = true;
  }
  dword_8679A0 = 0;
  local_1a = '\0';
  if (bVar4) {
    if (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\0') {
      do {
        if (local_1a != '\0') goto LAB_006bc323;
        cVar5 = KeyTrgCheck_0(0x40000000,0x2000);
        if (cVar5 != '\0') {
          iVar6 = 0;
          do {
            MessageControl::Delete(&cMesCtrl,iVar6);
            iVar6 = iVar6 + 1;
          } while (iVar6 < 0x10);
          local_19 = '\0';
          local_1a = '\x01';
        }
        SceSleep(1);
      } while (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\0');
      if (local_1a != '\0') goto LAB_006bc323;
    }
    if (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\x01') {
      local_19 = PutInCase((pData->item_5C).item_id_1C,(pData->item_5C).item_num_20,
                           (int)DAT_00c77702);
      if ((bool)local_19) goto LAB_006bc323;
      cVar5 = SubScreenOpen(4,0);
      if (cVar5 == '\0') {
        SceSleep(1);
      }
      _DAT_00c7774e = (pData->item_5C).item_id_1C;
      _DAT_00c77750 = (pData->item_5C).item_num_20;
      dword_8679A0 = 1;
    }
    else {
      if (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\x02') goto LAB_006bc459;
      local_18.num_2 = (pData->item_5C).item_num_20;
      local_18.id_0 = (pData->item_5C).item_id_1C;
      if (local_18.num_2 == 0) {
        itemInfo(local_18.id_0,&local_24);
        local_18.num_2 = (uint16_t)local_24.defNum_3;
      }
      ItemMgr.m_to_whom_12 = 0;
      cItemMgr::use(&ItemMgr,&local_18);
      local_19 = '\x01';
      PlMotionReset();
LAB_006bc323:
      if (dword_8679A0 == 0) goto LAB_006bc373;
    }
    while (_DAT_00c7748c == 0) {
      SceSleep(1);
    }
    if (DAT_00c77498 == '\0') {
      if (pG->gameDifficulty_847C < 2) {
        (pData->item_5C).item_num_20 = word_8679A8;
      }
      goto LAB_006bc459;
    }
  }
  else {
    if (((byte)cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0) {
      do {
        SceSleep(1);
      } while (((byte)cMesCtrl.m_Msg_8[0].m_state_10 & 1) != 0);
      goto LAB_006bc323;
    }
LAB_006bc373:
    if (local_19 == '\0') {
      if (pG->gameDifficulty_847C < 2) {
        (pData->item_5C).item_num_20 = word_8679A8;
      }
      goto LAB_006bc459;
    }
  }
  sceAtItemFlgOn(&pData->item_5C);
  if (dword_8679A4 != 0) {
    PlReloadBullet();
  }
  pData_00 = SceAtPtr((uint)pData->no_36);
  if (pData_00 == (SCE_AT_DATA *)0x0) {
    thunk_FUN_00972cb0(0,0,"SceAtSetEnable(): AT NOT FOUND");
  }
  else {
    pData_00->be_flg_34 = pData_00->be_flg_34 & 0xfe;
    if (pData_00->id_35 == 3) {
      sceAtDeleteItem((SCE_AT_ITEM *)pData_00);
    }
    else if (pData_00->id_35 == 0xb) {
      sceAtDeleteScrAt(pData_00);
    }
  }
  if ((((pData->item_5C).ctrl_flag_28 & 8) != 0) &&
     (sVar1 = (pData->item_5C).save_no_2A, -1 < sVar1)) {
    bzero(pG->item_save_7410 + sVar1 * 4,0x10);
  }
  if ((pData->be_flg_34 & 4) != 0) {
    Mem_free(pData);
    DelPrim(pS->m_ot_50 + 0xf,&pData->tag_0);
  }
  (**(code **)(pPL->setHead_0 + 0x14))(0);
LAB_006bc459:
  SceSys.m_item_get_72._0_1_ = 0;
  pG->Flags_STATUS_2_5024 = pG->Flags_STATUS_2_5024 | 0x10000000;
  SceUpCutEnd();
  SceExit();
  FUN_00a6b8ea();
  return;
}
