// Functions of src/Sscrn/ss_map.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Sscrn/ss_map.cpp

//==============================================================================
// SsMapInit::move
// FO: 0x0037D200 | RVA: 0x0037DE00 | VA: 0x0077DE00 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_map.cpp
//==============================================================================
void __thiscall SsMapInit::move(SsMapInit *this,SUB_SCREEN *subScreen)

{
  Widget_SUB_SCREEN *pWVar1;
  SUB_SCREEN *pSscrn;
  char cVar2;
  int iVar3;
  uint8_t *maddr;
  uint32_t mode;
  SsMapInit *local_8;
  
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
      IDSystem::set(pSscrn->cmmnPointer_1D8 + *(int *)(pSscrn->cmmnPointer_1D8 + 0x30),0xff,0x11,0xf
                    ,1,0);
      this->field_10 = this->field_10 + 1;
      dword_87BA60 = 0;
      return;
    }
    break;
  case 1:
    dword_87BA60 = dword_87BA60 + -1;
    if (dword_87BA60 < 0) {
      this->field_10 = 2;
      return;
    }
    break;
  case 2:
    IDSystem::dispSw(0x21,0);
    IDSystem::dispSw(0x32,0);
    dword_87B97C = 0;
    sscrnDataFilename(pSscrn,"ss_map.dat");
    if (pSscrn->open_flag_2C == 2) {
      maddr = pSscrn->pzzlPointer_1DC;
      mode = 0x11;
    }
    else {
      maddr = pSscrn->pzzlPointer_1DC;
      mode = 0x10;
    }
    dword_87BA5C = DvdReadN((char *)pSscrn,(uint32_t)maddr,0,0,0,mode);
    if (dword_87BA5C < 1) {
      return;
    }
    sscrnModelFree(pSscrn);
    mapModelAlloc(pSscrn);
    sscrnLightClear(pSscrn);
    g_pPl = (cModel *)0x0;
    g_pWp = (cModel *)0x0;
    g_pl_flag = 0;
    g_wp_flag = 0;
    g_pBl = (cModel *)0x0;
    g_bl_flag = 0;
    IdAllocBuffer();
    pSscrn->trans_off_41 = 0;
    switch(pSscrn->unk_4) {
    case 0x65:
      dword_87B97C = 0x3a000003;
      break;
    case 0x6e:
      dword_87B97C = 0x3a000001;
      break;
    case 0x70:
      dword_87B97C = 0x3a000000;
      break;
    case 0x72:
      dword_87B97C = 0x3a000002;
      break;
    case 0x73:
      dword_87B97C = 0x3a000005;
      break;
    case 0x74:
      dword_87B97C = 0x3a000004;
    }
    _GXLoadImagePack_0(dword_87B97C,0);
    this->field_10 = this->field_10 + 1;
  case 3:
    iVar3 = cDvd::ReadCheck(&Dvd,dword_87BA5C,(uint32_t *)&subScreen,(uint32_t *)&local_8,
                            (uint32_t *)0x0);
    if ((iVar3 == 1) && (iVar3 = FindImageInPack(dword_87B97C), iVar3 != 0)) {
      pSscrn->pMapDat_1F0 = pSscrn->pzzlPointer_1DC;
      dword_87B97C = 0;
      pSscrn->pMapObj_1F4 = pSscrn->pzzlPointer_1DC + (int)subScreen;
      this->field_10 = this->field_10 + 1;
switchD_0077de1a_caseD_4:
      if (pSscrn->open_flag_2C == 2) {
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
    goto switchD_0077de1a_caseD_4;
  }
  return;
}

//==============================================================================
// SsMapMain::move
// FO: 0x0037EDE0 | RVA: 0x0037F9E0 | VA: 0x0077F9E0 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_map.cpp
//==============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall SsMapMain::move(SsMapMain *this,SUB_SCREEN *markNo)

{
  uint32_t uVar1;
  MapRead *pMVar2;
  cEm *pcVar3;
  cEm *pMod;
  char cVar4;
  bool bVar5;
  byte *pbVar6;
  int iVar7;
  CAMERA *pCVar8;
  CAMERA *pCVar9;
  Vec local_60 [12];
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  char local_48 [3];
  char local_45;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  pCVar8 = &g_Camera_bak;
  pCVar9 = &pG->Camera_74;
  for (iVar7 = 0x3e; iVar7 != 0; iVar7 = iVar7 + -1) {
    pCVar9->mat_0[0][0] = pCVar8->mat_0[0][0];
    pCVar8 = (CAMERA *)(pCVar8->mat_0[0] + 1);
    pCVar9 = (CAMERA *)(pCVar9->mat_0[0] + 1);
  }
  uVar1 = this->unk_10;
  if (uVar1 == 0) {
    pMVar2 = this->mapRead_34;
    if (pMVar2 == this->mapRead_2C) {
      if (markNo->open_flag_2C == 2) {
        if ((Key.btn_trg_20 & 0x40200000) == 0 && (Key._36_4_ & 0x2000) == 0) goto LAB_0077fb47;
        markNo->close_flag_34 = markNo->close_flag_34 | 4;
        Widget_SUBSCREEN___transit(this,0,markNo);
      }
      else if ((Key.btn_trg_20 & 0x100000) == 0) {
        cVar4 = KeyTrgCheck_0(0x40000000,0x2000);
        if (cVar4 == '\0') goto LAB_0077fb47;
        this->unk_10 = 1;
        markNo->close_flag_34 = markNo->close_flag_34 | 4;
        sscrnMainMenuInit(markNo,'\x01');
        SndCall(0,10,(Vec *)0x0,0,0,(cModel *)0x0);
      }
      else {
        markNo->close_flag_34 = markNo->close_flag_34 | 4;
        Widget_SUBSCREEN___transit(this,0,markNo);
      }
    }
    else {
LAB_0077fb47:
      (**(code **)(pMVar2->unk_0 + 0xc))(markNo);
      this->mapRead_34 = (MapRead *)pMVar2->next_C;
    }
  }
  else if (uVar1 == 1) {
    cVar4 = sscrnMainMenu(markNo);
    if (cVar4 != '\0') {
      switch(markNo->menu_no_260) {
      case 0:
        Widget_SUBSCREEN___transit(this,2,markNo);
        break;
      case 1:
        Widget_SUBSCREEN___transit(this,1,markNo);
        break;
      case 2:
        sscrnMainMenuInit(markNo,'\0');
        this->unk_10 = 0;
        break;
      case 3:
        Widget_SUBSCREEN___transit(this,4,markNo);
        break;
      case 4:
        Widget_SUBSCREEN___transit(this,0,markNo);
      }
    }
  }
  else if ((uVar1 == 2) && (2 < *(int *)&this->field_0x14)) {
    this->unk_10 = 0;
  }
  switch(*(undefined4 *)&this->field_0x14) {
  case 0:
    stageNameDisp(markNo);
    dword_87B980 = 0;
    mapAreaFilename(local_48,markNo->map_304->area_no_100C);
    iVar7 = DvdReadN(local_48,(uint32_t)markNo->pMapObj_1F4,0,0,0,0x10);
    this->field_18 = iVar7;
    if (iVar7 < 1) goto switchD_0077fb69_default;
    *(int *)&this->field_0x14 = *(int *)&this->field_0x14 + 1;
    if (local_45 == 'c') {
      dword_87B980 = 0x1b000007;
    }
    else if (local_45 == 'e') {
      dword_87B980 = 0x1b000008;
    }
    else if (local_45 == 'j') {
      dword_87B980 = 0x1b000000;
    }
    _GXLoadImagePack_0(dword_87B980,0);
    break;
  case 1:
    break;
  case 2:
    goto switchD_0077fb69_caseD_2;
  case 3:
    goto switchD_0077fb69_caseD_3;
  default:
    goto switchD_0077fb69_default;
  }
  iVar7 = cDvd::ReadCheck(&Dvd,this->field_18,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)0x0);
  if ((iVar7 == 1) && (iVar7 = FindImageInPack(dword_87B980), iVar7 != 0)) {
    *(int *)&this->field_0x14 = *(int *)&this->field_0x14 + 1;
    dword_87B980 = 0;
switchD_0077fb69_caseD_2:
    iVar7 = IDSystem::unitPtr(1,0x10);
    if ((*(byte *)(iVar7 + 0x91) & 1) != 0) {
      mapModelInit(markNo);
      doorModelInit(markNo);
      markGoalInit(markNo);
      markMerchantInit(markNo);
      markTreasureInit(markNo);
      markCoinInit(markNo);
      markSaveInit(markNo);
      *(int *)&this->field_0x14 = *(int *)&this->field_0x14 + 1;
      SndCall(0,0x1b,(Vec *)0x0,0,0,(cModel *)0x0);
switchD_0077fb69_caseD_3:
      cMapMgr::move(&MapMgr);
      pMod = (cEm *)MapMgr.m_pAlive_14;
      while (pMod != (cEm *)0x0) {
        pcVar3 = pMod->pNext_8;
        cLightMgr::setModel2(&LightMgr,(cModel *)pMod);
        pMod = pcVar3;
      }
      doorModelDisp(markNo);
      Draw3DGridLines(markNo);
      if (((_DAT_00c77484 == 2) && ((DAT_00c77488 & 1) != 0)) && (_DAT_00c77606 == 0x304)) {
        markPlayerDisp(markNo,'\0');
      }
      else {
        pbVar6 = (byte *)IDSystem::unitPtr(0,0x14);
        markCharDisp((int)pbVar6,markNo->pl_mat_map_26C[0]);
        *pbVar6 = *pbVar6 | 8;
        pbVar6 = (byte *)IDSystem::unitPtr(1,0x14);
        if ((pSUB != (cSubChar *)0x0) && (pSUB->id_100 == 3)) {
          markCharDisp((int)pbVar6,markNo->map_304->sub_mat_1030);
          *pbVar6 = *pbVar6 | 8;
        }
      }
      if (*(char *)((int)&byte_728C88 + *(char *)(_DAT_00c7775c + 0x100c) * 5) == '\0') {
        markGoalDisp(markNo,'\0');
      }
      else {
        pbVar6 = (byte *)IDSystem::unitPtr(3,0x14);
        *pbVar6 = *pbVar6 & 0xf7;
        cVar4 = markGoalPosition(markNo,local_60);
        if ((cVar4 != '\0') && (bVar5 = mapPos2screenPos(local_60,(Vec *)&local_54), bVar5)) {
          *(undefined4 *)(pbVar6 + 0x94) = local_54;
          *(undefined4 *)(pbVar6 + 0x98) = local_50;
          *pbVar6 = *pbVar6 | 8;
          *(undefined4 *)(pbVar6 + 0x9c) = local_4c;
        }
      }
      if (((markNo->mapModeSelect_flags_34C & 1) == 0) &&
         (*(char *)((int)&byte_728C8C + *(char *)(_DAT_00c7775c + 0x100c) * 5) != '\0')) {
        cVar4 = '\x01';
      }
      else {
        cVar4 = '\0';
      }
      markSaveDisp(markNo,cVar4);
      if (((markNo->mapModeSelect_flags_34C & 2) == 0) &&
         (cVar4 = scf_check_merchant(), cVar4 != '\0')) {
        cVar4 = '\x01';
      }
      else {
        cVar4 = '\0';
      }
      markMerchantDisp(markNo,cVar4);
      if (((markNo->mapModeSelect_flags_34C & 4) == 0) &&
         (cVar4 = scf_check_treasure(), cVar4 != '\0')) {
        cVar4 = '\x01';
      }
      else {
        cVar4 = '\0';
      }
      markTreasureDisp(markNo,cVar4);
      if (((markNo->mapModeSelect_flags_34C & 8) == 0) &&
         (cVar4 = scf_check_submission(), cVar4 != '\0')) {
        cVar4 = '\x01';
      }
      else {
        cVar4 = '\0';
      }
      markCoinDisp(markNo,cVar4);
    }
  }
switchD_0077fb69_default:
  pCVar8 = &pG->Camera_74;
  pCVar9 = &g_Camera_bak;
  for (iVar7 = 0x3e; iVar7 != 0; iVar7 = iVar7 + -1) {
    pCVar9->mat_0[0][0] = pCVar8->mat_0[0][0];
    pCVar8 = (CAMERA *)(pCVar8->mat_0[0] + 1);
    pCVar9 = (CAMERA *)(pCVar9->mat_0[0] + 1);
  }
  mapChangeViewport(markNo);
  FUN_00a6b8ea();
  return;
}
