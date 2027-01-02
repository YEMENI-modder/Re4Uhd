// Functions of src/Sscrn/ss_main.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Sscrn/ss_main.cpp

//==============================================================================
// SsItemExamine::move
// FO: 0x003737D0 | RVA: 0x003743D0 | VA: 0x007743D0 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_main.cpp
//==============================================================================
void __thiscall SsItemExamine::move(SsItemExamine *this,SUB_SCREEN *subScreen)

{
  uint32_t *puVar1;
  cModel *this_00;
  byte bVar2;
  SsItemExamine *pSVar3;
  bool bVar4;
  char cVar5;
  uint16_t uVar6;
  int iVar7;
  cItem *pcVar8;
  uint uVar9;
  uint32_t num;
  uint32_t attr;
  char *pcVar10;
  uint local_22c;
  SUB_SCREEN *local_228;
  SsItemExamine *local_224;
  undefined4 local_220;
  undefined8 local_21c;
  undefined4 local_214;
  undefined8 local_210;
  char local_208 [256];
  char local_108 [8];
  char local_100;
  char local_fd;
  char local_fc;
  char local_fb;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  local_228 = subScreen;
  local_224 = this;
  switch(this->_rno_10) {
  case 0:
    itemInfo(subScreen->p_exam_item_244->id_0,(ITEM_INFO *)&local_210);
    if (local_210._2_1_ == 1) {
      pcVar8 = subScreen->p_exam_item_244;
LAB_00774460:
      uVar6 = cItemMgr::weaponId(&ItemMgr,pcVar8);
    }
    else {
      pcVar8 = subScreen->p_exam_item_244;
      if ((local_210._2_1_ == 9) && (pcVar8->weapon_6[0] == 1)) {
        pcVar8 = cItemMgr::at(&ItemMgr,(uint)pcVar8->weapon_6[1]);
        goto LAB_00774460;
      }
      uVar6 = pcVar8->id_0;
    }
    word_87B62C = uVar6;
    subScreen->pItemBin_23C = subScreen->pExamDat_238;
    itemInfo(uVar6,(ITEM_INFO *)&local_210);
    if (local_210._2_1_ == 0xd) {
      uVar9 = (ushort)word_87B62C - 0xdb;
      pcVar10 = "SS/item/cap%02d.bin";
    }
    else {
      uVar9 = (uint)(ushort)word_87B62C;
      if (((pG->curPlType_4FC8 == 0) && (pG->plCostume_4FC9 == 4)) && (word_87B62C == 0x34)) {
        uVar9 = 0x53;
      }
      pcVar10 = "SS/item/idm%03x.bin";
    }
    FUN_00a6cecb(local_208,pcVar10,uVar9);
    dword_87B628 = DvdReadN(local_208,(uint32_t)subScreen->pItemBin_23C,0,0,0,0x10);
    this->_rno_10 = this->_rno_10 + 1;
  case 1:
    iVar7 = cDvd::ReadCheck(&Dvd,dword_87B628,&local_22c,(uint32_t *)0x0,(uint32_t *)0x0);
    if (iVar7 != 0) {
      if (iVar7 == 1) {
        if ((local_22c & 0x1f) != 0) {
          local_22c = local_22c + (byte)(0x20 - ((byte)local_22c & 0x1f));
        }
        subScreen->pItemTpl_240 = subScreen->pExamDat_238 + local_22c;
        this->_rno_10 = this->_rno_10 + 1;
        FUN_00a6b8ea();
        return;
      }
LAB_0077476e:
      Widget_SUBSCREEN___transit(this,0,subScreen);
      FUN_00a6b8ea();
      return;
    }
    break;
  case 2:
    itemInfo(word_87B62C,(ITEM_INFO *)&local_210);
    if (local_210._2_1_ == 0xd) {
      uVar9 = (ushort)word_87B62C - 0xdb;
      pcVar10 = "SS/item/cap%02d.tpl";
    }
    else {
      uVar9 = (uint)(ushort)word_87B62C;
      if (((pG->curPlType_4FC8 == 0) && (pG->plCostume_4FC9 == 4)) && (word_87B62C == 0x34)) {
        uVar9 = 0x53;
      }
      pcVar10 = "SS/item/idm%03x.tpl";
    }
    FUN_00a6cecb(local_108,pcVar10,uVar9);
    iVar7 = 0;
    dword_87B5C0 = 0;
    dword_87B628 = DvdReadN(local_108,(uint32_t)subScreen->pItemTpl_240,0,0,0,0x10);
    this->_rno_10 = this->_rno_10 + 1;
    GXCommandQueue_SetParameter(0x41);
    GXCommandQueue_SetParameter(0x43);
    if (local_100 == 'c') {
      dword_87B5C0 = (local_fd + 0x40fffcd) * 0x10 + (int)local_fc;
    }
    else {
      if ((local_fd < '0') || ('9' < local_fd)) {
        if ((local_fd < 'a') || ('f' < local_fd)) {
          if (('@' < local_fd) && (local_fd < 'G')) {
            iVar7 = local_fd + -0x37;
          }
        }
        else {
          iVar7 = local_fd + -0x57;
        }
      }
      else {
        iVar7 = local_fd + -0x30;
      }
      iVar7 = iVar7 * 0x10;
      if ((local_fc < '0') || ('9' < local_fc)) {
        if ((local_fc < 'a') || ('f' < local_fc)) {
          if (('@' < local_fc) && (local_fc < 'G')) {
            iVar7 = iVar7 + -0x37 + (int)local_fc;
          }
        }
        else {
          iVar7 = iVar7 + -0x57 + (int)local_fc;
        }
      }
      else {
        iVar7 = iVar7 + -0x30 + (int)local_fc;
      }
      uVar9 = iVar7 * 0x10;
      if ((local_fb < '0') || ('9' < local_fb)) {
        if ((local_fb < 'a') || ('f' < local_fb)) {
          if (('@' < local_fb) && (local_fb < 'G')) {
            uVar9 = (uVar9 - 0x37) + (int)local_fb;
          }
        }
        else {
          uVar9 = (uVar9 - 0x57) + (int)local_fb;
        }
      }
      else {
        uVar9 = (uVar9 - 0x30) + (int)local_fb;
      }
      dword_87B5C0 = (uVar9 & 0xfffffff) + 0x43000000;
    }
    _GXLoadImagePack_0(dword_87B5C0,0);
  case 3:
    iVar7 = cDvd::ReadCheck(&Dvd,dword_87B628,&local_22c,(uint32_t *)0x0,(uint32_t *)0x0);
    if (iVar7 != 0) {
      if (iVar7 == 1) {
        iVar7 = FindImageInPack(dword_87B5C0);
        if (iVar7 != 0) {
          this->_rno_10 = this->_rno_10 + 1;
          dword_87B5C0 = 0;
          FUN_00a6b8ea();
          return;
        }
        break;
      }
      goto LAB_0077476e;
    }
    break;
  case 4:
    this_00 = subScreen->p_exam_model_248;
    cModel::modelInit(this_00,(cModelData *)subScreen->pItemBin_23C,
                      (uint32_t)subScreen->pItemTpl_240);
    this_00->be_flag_4 = this_00->be_flag_4 | 0x4000;
    local_214 = 0;
    local_210._0_2_ = 0;
    local_210._2_1_ = 0;
    local_210._3_1_ = 0;
    local_210._4_4_ = 0;
    local_220 = 0x461c4000;
    local_21c._0_2_ = 0x4000;
    local_21c._2_1_ = 0x1c;
    local_21c._3_1_ = 0x46;
    local_21c._4_4_ = 0;
    cLightInfo::init2(&this_00->LightInfo_164,0,1,(Vec *)&local_214,(Vec *)&local_220,0x20);
    cModel::partsMatCalc(this_00);
    cModel::partsWorldCalc(this_00);
    byte_87B624 = '\0';
    itemInfo(word_87B62C,(ITEM_INFO *)&local_210);
    if (local_210._2_1_ == 1) {
      itemInfo(subScreen->p_exam_item_244->id_0,(ITEM_INFO *)&local_210);
      if (local_210._2_1_ == 1) {
        pcVar8 = subScreen->p_exam_item_244;
      }
      else {
        if (local_210._2_1_ != 9) goto switchD_0077491a_caseD_22;
        pcVar8 = cItemMgr::at(&ItemMgr,(uint)subScreen->p_exam_item_244->weapon_6[1]);
      }
      if (pcVar8 != (cItem *)0x0) {
        bVar2 = (byte)(pcVar8->weapon_6[0] >> 8);
        ItemExamine::level((ItemExamine *)&local_224->field_0x14,
                           ((byte)pcVar8->weapon_6[0] & 0xf) + 1,
                           ((byte)pcVar8->weapon_6[0] >> 4) + 1,(bVar2 & 0xf) + 1,(bVar2 >> 4) + 1);
        uVar6 = cItemMgr::weaponId(&ItemMgr,pcVar8);
        switch(uVar6) {
        case 0x21:
        case 0x23:
        case 0x24:
        case 0x2c:
        case 0x36:
        case 0x37:
        case 0xab:
          bVar4 = cItem::specialTuned(pcVar8);
          if (bVar4) {
            byte_87B624 = '\x01';
          }
        }
      }
    }
switchD_0077491a_caseD_22:
    itemInfo(word_87B62C,(ITEM_INFO *)&local_210);
    pSVar3 = local_224;
    if (local_210._2_1_ == 0xd) {
      ItemExamine::init((ItemExamine *)&local_224->field_0x14,word_87B62C,this_00,2);
      dword_87B620 = 0;
    }
    else {
      if (word_87B62C == 0x29) {
        Item_Magnum_Flag = '\x01';
        Item_Obj_Addr = this_00;
      }
      ItemExamine::init((ItemExamine *)&local_224->field_0x14,word_87B62C,this_00,1);
    }
    pSVar3->_rno_10 = pSVar3->_rno_10 + 1;
  case 5:
    pSVar3 = local_224;
    ItemExamine::move((ItemExamine *)&local_224->field_0x14);
    ItemExamine::trans((ItemExamine *)&pSVar3->field_0x14);
    IDSystem::unitPtr(0xfe,0x27);
    num = (uint32_t)(ushort)word_87B62C;
    MessageControl::setLayout(7,2);
    iVar7 = FUN_00a6d840();
    local_210._4_4_ = FUN_00a6d840();
    if (byte_87B624 != '\0') {
      pcVar8 = (cItem *)0x0;
      itemInfo(local_228->p_exam_item_244->id_0,(ITEM_INFO *)&local_21c);
      if (local_21c._2_1_ == 1) {
        pcVar8 = local_228->p_exam_item_244;
      }
      else if (local_21c._2_1_ == 9) {
        pcVar8 = cItemMgr::at(&ItemMgr,(uint)local_228->p_exam_item_244->weapon_6[1]);
      }
      uVar6 = cItemMgr::weaponId(&ItemMgr,pcVar8);
      switch(uVar6) {
      case 0x21:
        num = 0x100;
        break;
      case 0x23:
        num = 0x101;
        break;
      case 0x24:
        num = 0x24;
        break;
      case 0x2c:
        num = 0x102;
        break;
      case 0x36:
        num = 0x103;
        break;
      case 0x37:
        num = 0x104;
        break;
      case 0xab:
        num = 0x105;
      }
    }
    itemInfo(word_87B62C,(ITEM_INFO *)&local_21c);
    if (local_21c._2_1_ == 0xd) {
      attr = 0x84;
    }
    else {
      attr = 0x20084;
    }
    MessageControl::MesSet(&cMesCtrl,num,iVar7,local_210._4_4_,attr,7,0,4);
    if ((Key.btn_trg_20 & 0x20000) != 0) {
      itemInfo(word_87B62C,(ITEM_INFO *)&local_21c);
      if (local_21c._2_1_ == 0xd) {
        uVar9 = (uint)(ushort)word_87B62C;
        if (dword_87B620 != 0) {
          SndStrReq_param8(dword_87B620);
        }
        dword_87B620 = SndStrReq(1,uVar9 - 0x14,0x80000003,0,0,0.0);
      }
    }
    if ((Key.btn_trg_20 & 0xc0000000) != 0 || (Key._36_4_ & 0x2000) != 0) {
      itemInfo(word_87B62C,(ITEM_INFO *)&local_21c);
      if ((local_21c._2_1_ != 0xd) || (cVar5 = KeyOnCheck_0(0x800000,0), cVar5 == '\0')) {
        pSVar3 = local_224;
        if (Item_Magnum_Flag != '\0') {
          Item_Magnum_Flag = '\0';
          Item_Obj_Addr = (cModel *)0x0;
        }
        ItemExamine::quit((ItemExamine *)&local_224->field_0x14);
        cLightMgr::offKind(&LightMgr,0x7f);
        puVar1 = &local_228->p_exam_model_248->be_flag_4;
        *puVar1 = *puVar1 & 0xfffffffd;
        Widget_SUBSCREEN___transit(pSVar3,0,local_228);
        itemInfo(word_87B62C,(ITEM_INFO *)&local_21c);
        if (local_21c._2_1_ == 0xd) {
          SndStrReq_param8(dword_87B620);
        }
        SndCall(0,5,(Vec *)0x0,0,0,(cModel *)0x0);
      }
    }
  default:
    break;
  }
  FUN_00a6b8ea();
  return;
}
