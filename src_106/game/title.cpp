// Functions of src/game/title.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/title.cpp

//==============================================================================
// titleInit
// FO: 0x002D46A0 | RVA: 0x002D52A0 | VA: 0x006D52A0 | version: 1.0.6
// 1.1.0 code: src/game/title.cpp
//==============================================================================
void __cdecl titleInit(TITLE_WORK *pT)

{
  uint32_t uVar1;
  
  uiActive = '\x01';
  uVar1 = DvdReadN("SS/cmn/title.snd",0,0,0,0,0x8000);
  pT->read_id_18 = uVar1;
  pT->scroll_add_5C = 1.5;
  pT->TITLE_WORK_field_12 = 0;
  pT->Rno0_0 = 1;
  pT->Rno1_1 = 0;
  pT->scroll_58 = 0;
  pT->TITLE_WORK_field_timer_mb_C = 0xffffffff;
  pT->TITLE_WORK_field_r_no_1_bk_mb_80 = 0;
  pT->TITLE_WORK_field_7C = -1;
  pT->Stage_78 = 0;
  pG->Flags_STATUS_2_5024 = pG->Flags_STATUS_2_5024 | 0x8000;
  IdAllocBuffer();
  ProfileChangeReset_maybe = '\x01';
  MessageControl::setLanguage(&cMesCtrl,pSys->language_8);
  if (pRK->field_18 == 0) {
    NowLoadingOff();
    return;
  }
  return;
}

//==============================================================================
// titleLanguageInit
// FO: 0x002D5340 | RVA: 0x002D5F40 | VA: 0x006D5F40 | version: 1.0.6
// 1.1.0 code: src/game/title.cpp
//==============================================================================
void __cdecl titleLanguageInit(TITLE_WORK *pT)

{
  ID_UNIT **ppIVar1;
  undefined4 uVar2;
  
  IDSystem::kill(0xff,0x29);
  IDSystem::set(pT->pIdDat_20[0xf] + (int)pT->pIdDat_20,0xff,0x29,0x13,5,0);
  ppIVar1 = (ID_UNIT **)IDSystem::unitPtr(1,0x29);
  pT->p_menu_3C = ppIVar1;
  uVar2 = IDSystem::unitPtr(5,0x29);
  *(undefined4 *)&pT->field_0x40 = uVar2;
  uVar2 = IDSystem::unitPtr(3,0x29);
  *(undefined4 *)&pT->field_0x44 = uVar2;
  uVar2 = IDSystem::unitPtr(9,0x29);
  *(undefined4 *)&pT->field_0x48 = uVar2;
  uVar2 = IDSystem::unitPtr(7,0x29);
  *(undefined4 *)&pT->field_0x4c = uVar2;
  switch(pSys->language_8) {
  default:
    pT->menu_num_28 = 5;
    pT->lang_no_34 = 0;
    return;
  case 3:
    pT->menu_num_28 = 5;
    pT->lang_no_34 = 1;
    return;
  case 4:
    pT->menu_num_28 = 5;
    pT->lang_no_34 = 2;
    return;
  case 5:
    pT->menu_num_28 = 5;
    pT->lang_no_34 = 3;
    return;
  case 6:
    pT->menu_num_28 = 5;
    pT->lang_no_34 = 4;
    return;
  }
}

//==============================================================================
// titleLanguageSelect
// FO: 0x002D5480 | RVA: 0x002D6080 | VA: 0x006D6080 | version: 1.0.6
// 1.1.0 code: src/game/title.cpp
//==============================================================================
bool __cdecl titleLanguageSelect(TITLE_WORK *pT)

{
  uint uVar1;
  ID_UNIT **ppIVar2;
  uint uVar3;
  ID_UNIT ***pppIVar4;
  int iVar5;
  
  if (((Key.btn_trg_20 & 0x80000000) == 0) && ((Key.btn_trg_20 & 0x1000) == 0)) {
    uVar1 = pT->lang_no_34;
    if ((Key.btn_trg_20 & 0x1000000) != 0) {
      pT->lang_no_34 = uVar1 - 1;
    }
    if ((Key.btn_trg_20 & 0x2000000) != 0) {
      pT->lang_no_34 = pT->lang_no_34 + 1;
    }
    uVar3 = pT->lang_no_34;
    if ((int)uVar3 < 0) {
      uVar3 = pT->menu_num_28 - 1;
    }
    else {
      uVar3 = uVar3 & (pT->menu_num_28 + -1 < (int)uVar3) - 1;
    }
    pT->lang_no_34 = uVar3;
    if (uVar1 != uVar3) {
      SndCall(0,10,(Vec *)0x0,0,0,(cModel *)0x0);
    }
    iVar5 = 0;
    if (0 < pT->menu_num_28) {
      pppIVar4 = &pT->p_menu_3C;
      do {
        ppIVar2 = *pppIVar4;
        if (iVar5 == pT->lang_no_34) {
          *(byte *)ppIVar2 = *(byte *)ppIVar2 | 8;
        }
        else {
          *(byte *)ppIVar2 = *(byte *)ppIVar2 & 0xf7;
        }
        iVar5 = iVar5 + 1;
        pppIVar4 = pppIVar4 + 1;
      } while (iVar5 < pT->menu_num_28);
    }
    if (((1 < pT->menu_num_28) && (iVar5 = 0, (Key.btn_trg_20 & 0x3000000) != 0)) &&
       (0 < pT->menu_num_28)) {
      pppIVar4 = &pT->p_menu_3C;
      do {
        *(undefined2 *)(*pppIVar4 + 0x21) = 0;
        *(undefined2 *)(*pppIVar4 + 0x20) = 0;
        *(undefined2 *)((int)*pppIVar4 + 0x82) = *(undefined2 *)(*pppIVar4 + 0x20);
        iVar5 = iVar5 + 1;
        *(undefined2 *)((int)*pppIVar4 + 0x7e) = *(undefined2 *)((int)*pppIVar4 + 0x82);
        pppIVar4 = pppIVar4 + 1;
      } while (iVar5 < pT->menu_num_28);
    }
    return false;
  }
  switch(pT->lang_no_34) {
  case 0:
    pSys->language_8 = 2;
    return true;
  case 1:
    pSys->language_8 = 3;
    return true;
  case 2:
    pSys->language_8 = 4;
    return true;
  case 3:
    pSys->language_8 = 5;
    return true;
  case 4:
    pSys->language_8 = 6;
    return true;
  default:
    pSys->language_8 = 2;
    return true;
  }
}

//==============================================================================
// titleLoadPressStartTexture_2D76E0
// FO: 0x002D6AB0 | RVA: 0x002D76B0 | VA: 0x006D76B0 | version: 1.0.6
// 1.1.0 code: src/game/title.cpp
//==============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl titleLoadPressStartTexture_2D76E0(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char local_108;
  char local_107 [255];
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  if (stru_86D798 == (void *)0x0) {
    local_108 = '\0';
    FUN_00a6b870(local_107,0,0xff);
    cVar1 = GameLangId();
    switch(cVar1) {
    case '\x02':
      pcVar3 = "Title\\ger_press_Start.fix";
      break;
    case '\x03':
      pcVar3 = "Title\\fra_press_Start.fix";
      break;
    case '\x04':
      pcVar3 = "Title\\spa_press_Start.fix";
      break;
    case '\x05':
      pcVar3 = "Title\\ita_press_Start.fix";
      break;
    default:
      pcVar3 = "Title\\usa_press_Start.fix";
    }
    pcVar4 = &local_108;
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pcVar4 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar4 = pcVar4 + 4;
    }
    *(undefined2 *)pcVar4 = *(undefined2 *)pcVar3;
    D3DTextureLoad(&local_108,1,1,&DAT_00c69f40,0xc69f3c,&stru_86D798,(int **)&DAT_00c69f90);
    _DAT_00c69f58 = 0x3f800000;
    _DAT_00c69f3c = &stru_86D798;
    _DAT_00c69f54 = 0x3f800000;
    _DAT_00c69f70 = 0x69;
  }
  FUN_00a6b8ea();
  return;
}

//==============================================================================
// titleLoadHowToTextures_2D7A90
// FO: 0x002D6E40 | RVA: 0x002D7A40 | VA: 0x006D7A40 | version: 1.0.6
// 1.1.0 code: src/game/title.cpp
//==============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint32_t __cdecl titleLoadHowToTextures_2D7A90(void)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  uint32_t uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char local_308 [256];
  char local_208 [255];
  char cStack_109;
  undefined4 local_108;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  local_108._0_1_ = '\0';
  FUN_00a6b870((int)&local_108 + 1,0,0xff);
  builtin_strncpy(local_308,"_hd_HowTo.fix",0xe);
  FUN_00a6b870(local_308 + 0xe,0,0xf2);
  builtin_strncpy(local_208,"_sd_HowTo.fix",0xe);
  FUN_00a6b870(local_208 + 0xe,0,0xf2);
  cVar2 = GameLangId();
  switch(cVar2) {
  case '\x02':
    pcVar8 = "option\\NewOption\\howto\\ger";
    break;
  case '\x03':
    pcVar8 = "option\\NewOption\\howto\\fra";
    break;
  case '\x04':
    pcVar8 = "option\\NewOption\\howto\\spa";
    break;
  case '\x05':
    pcVar8 = "option\\NewOption\\howto\\ita";
    break;
  default:
    pcVar8 = "option\\NewOption\\howto\\usa";
  }
  puVar9 = &local_108;
  for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    puVar9 = puVar9 + 1;
  }
  *(undefined2 *)puVar9 = *(undefined2 *)pcVar8;
  *(char *)((int)puVar9 + 2) = pcVar8[2];
  if (byte_86D818 == '\0') {
    pcVar8 = local_208;
    pcVar3 = pcVar8;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    uVar4 = (int)pcVar3 - (int)pcVar8;
    pcVar3 = &cStack_109;
    do {
      pcVar1 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
    } while (*pcVar1 != '\0');
  }
  else {
    pcVar8 = local_308;
    pcVar3 = pcVar8;
    do {
      cVar2 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    uVar4 = (int)pcVar3 - (int)pcVar8;
    pcVar3 = &cStack_109;
    do {
      pcVar1 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
    } while (*pcVar1 != '\0');
  }
  for (uVar7 = uVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar3 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar3 = pcVar3 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar3 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar3 = pcVar3 + 1;
  }
  D3DTextureLoad((char *)&local_108,4,4,&DAT_00c6a040,0xc6a030,&DAT_00c69fa0,(int **)&DAT_00c6a180);
  _DAT_00c6a058 = 0x3f800000;
  _DAT_00c6a054 = 0x3f800000;
  _DAT_00c6a0a8 = 0x3f800000;
  _DAT_00c6a030 = &DAT_00c69fa0;
  _DAT_00c6a0a4 = 0x3f800000;
  _DAT_00c6a070 = 0x65;
  _DAT_00c6a0f8 = 0x3f800000;
  _DAT_00c6a034 = &DAT_00c69fc4;
  _DAT_00c6a0f4 = 0x3f800000;
  _DAT_00c6a0c0 = 0x66;
  _DAT_00c6a148 = 0x3f800000;
  _DAT_00c6a038 = &DAT_00c69fe8;
  _DAT_00c6a144 = 0x3f800000;
  _DAT_00c6a110 = 0x67;
  _DAT_00c6a03c = &DAT_00c6a00c;
  _DAT_00c6a160 = 0x68;
  uVar5 = FUN_00a6b8ea();
  return uVar5;
}

//==============================================================================
// titleShowMessage_2D8060
// FO: 0x002D7400 | RVA: 0x002D8000 | VA: 0x006D8000 | version: 1.0.6
// 1.1.0 code: src/game/title.cpp
//==============================================================================
int __cdecl titleShowMessage_2D8060(uint32_t num)

{
  DAT_00c6dd0c = pG->pCore_48[10] + (int)pG->pCore_48;
  DAT_00c6dd20 = 0;
  MessageControl::setLayout(0,5);
  MessageControl::MesSet(&cMesCtrl,num,-1,-1,0x1810051,0,0,4);
  FadeSet(0,0,0xd0000000,0,0,0);
  return 0;
}

//==============================================================================
// sub_2D80F0
// FO: 0x002D7490 | RVA: 0x002D8090 | VA: 0x006D8090 | version: 1.0.6
// 1.1.0 code: src/game/title.cpp
//==============================================================================
char __cdecl sub_2D80F0(void)

{
  uint8_t uVar1;
  char cVar2;
  
  uVar1 = pSys->language_8;
  if (uVar1 == 0) {
    return '%';
  }
  if ((uVar1 == 1) || (cVar2 = '\x0e', uVar1 == 2)) {
    cVar2 = '\x02';
  }
  return cVar2;
}

//==============================================================================
// titleSet
// FO: 0x002D7D50 | RVA: 0x002D8950 | VA: 0x006D8950 | version: 1.0.6
// 1.1.0 code: src/game/title.cpp
//==============================================================================
void __cdecl titleSet(TITLE_WORK *a1,int16_t a2)

{
  uint8_t uVar1;
  int iVar2;
  ID_UNIT *pIVar3;
  byte *pbVar4;
  undefined4 local_8;
  
  if ((pG->Flags_SYSTEM_0_54 & 0xc0000000) == 0) {
    IDSystem::kill(0xff,0x28);
    IDSystem::kill(0xff,0xa0);
    if ((pSys->flags_EXTRA_4 & 0x80000000) == 0) {
      IDSystem::set(a1->pIdDat_20[7] + (int)a1->pIdDat_20,0xff,0xa0,0x13,6,0);
      IDSystem::set(a1->pIdDat_20[6] + (int)a1->pIdDat_20,0xff,0x28,0x13,6,0);
      uVar1 = pSys->language_8;
      if (uVar1 == 0) {
        local_8 = 0x25;
      }
      else if ((uVar1 == 1) || (local_8 = 0xe, uVar1 == 2)) {
        local_8 = 2;
      }
      iVar2 = IDSystem::unitPtr2(local_8,0xa0);
      *(undefined4 *)(iVar2 + 0x98) = 0xc32c0000;
    }
    else {
      IDSystem::set(a1->pIdDat_20[7] + (int)a1->pIdDat_20,0xff,0x28,0x13,6,0);
      IDSystem::kill(0xff,0xa0);
      titleLoopInit();
    }
    pIVar3 = (ID_UNIT *)IDSystem::unitPtr(0,0x28);
    IDSystem::setTime(&IdSys,pIVar3,a2);
    pIVar3 = (ID_UNIT *)IDSystem::unitPtr(0,0xa0);
    IDSystem::setTime(&IdSys,pIVar3,a2);
    if ((pSys->language_8 == 2) || (pSys->language_8 == 1)) {
      pbVar4 = (byte *)IDSystem::unitPtr(0xfe,0x28);
      *pbVar4 = *pbVar4 & 0xf7;
    }
  }
  return;
}

//==============================================================================
// titleMenuInit
// FO: 0x002D8080 | RVA: 0x002D8C80 | VA: 0x006D8C80 | version: 1.0.6
// 1.1.0 code: src/game/title.cpp
//==============================================================================
void __cdecl titleMenuInit(TITLE_WORK *pT,uint32_t flag)

{
  undefined4 uVar1;
  uint8_t uVar2;
  float fVar3;
  undefined1 *puVar4;
  int iVar5;
  ID_UNIT **ppIVar6;
  int iVar7;
  byte *pbVar8;
  ID_UNIT ***pppIVar9;
  uint8_t *puVar10;
  int local_48 [5];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_8;
  
  IDSystem::kill();
  IDSystem::kill();
  IDSystem::kill();
  uVar2 = pSys->language_8;
  if (uVar2 == 0) {
    local_8 = CONCAT31(local_8._1_3_,0x25);
  }
  else if ((uVar2 == 1) || (local_8 = CONCAT31(local_8._1_3_,0xe), uVar2 == 2)) {
    local_8 = CONCAT31(local_8._1_3_,2);
  }
  iVar5 = IDSystem::unitPtr2(local_8,0xa0);
  *(undefined4 *)(iVar5 + 0x98) = 0xc3400000;
  IDSystem::set(pT->pIdDat_20[9] + (int)pT->pIdDat_20,0xff,0x29,0x13,5,0);
  iVar5 = pT->pIdDat_20[0x19] + (int)pT->pIdDat_20;
  IDSystem::set(iVar5,0xb,0x99,0x13,5,0);
  IDSystem::set(iVar5,0xc,0x99,0x13,5,0);
  IDSystem::set(iVar5,0xfe,0x99,0x13,5,0);
  ppIVar6 = (ID_UNIT **)IDSystem::unitPtr(1,0x29);
  pT->p_menu_3C = ppIVar6;
  local_48[1] = IDSystem::unitPtr(2,0x29);
  iVar5 = IDSystem::unitPtr(3,0x29);
  *(int *)&pT->field_0x40 = iVar5;
  local_48[2] = iVar5;
  iVar7 = IDSystem::unitPtr(4,0x29);
  local_48[3] = iVar7;
  local_48[4] = IDSystem::unitPtr(0xb,0x29);
  *(int *)&pT->field_0x44 = local_48[4];
  local_34 = IDSystem::unitPtr(0xc,0x29);
  local_30 = IDSystem::unitPtr(5,0x29);
  *(undefined4 *)&pT->field_0x48 = local_30;
  local_2c = IDSystem::unitPtr(6,0x29);
  local_28 = IDSystem::unitPtr(7,0x29);
  *(int *)&pT->field_0x4c = local_28;
  local_24 = IDSystem::unitPtr(8,0x29);
  local_20 = IDSystem::unitPtr(0xb,0x99);
  *(int *)&pT->field_0x50 = local_20;
  local_1c = IDSystem::unitPtr(0xc,0x99);
  dword_86DA18 = (int)IDSystem::unitPull(&IdSys);
  dword_86DA14 = (int)IDSystem::unitPull(&IdSys);
  ((ID_UNIT *)dword_86DA14)->be_flag_0 = 0xd;
  *(undefined1 *)dword_86DA18 = 0xd;
  *(undefined1 *)(dword_86DA18 + 0x78) = 0xe7;
  *(undefined1 *)(dword_86DA14 + 0x78) = 0xe7;
  *(undefined4 *)(dword_86DA18 + 0x94) = 0xc2080000;
  *(undefined4 *)(dword_86DA14 + 0x94) = 0xc2080000;
  uVar1 = *(undefined4 *)(local_20 + 0xe0);
  *(undefined4 *)(dword_86DA18 + 0xe0) = uVar1;
  *(undefined4 *)(dword_86DA14 + 0xe0) = uVar1;
  uVar1 = *(undefined4 *)(local_20 + 0xdc);
  *(undefined4 *)(dword_86DA18 + 0xdc) = uVar1;
  *(undefined4 *)(dword_86DA14 + 0xdc) = uVar1;
  *(undefined1 *)(dword_86DA14 + 0xec) = 0xf5;
  *(undefined1 *)(dword_86DA14 + 0xed) = 0xf5;
  *(undefined1 *)(dword_86DA14 + 0xee) = 0xf5;
  *(undefined1 *)(dword_86DA14 + 0xef) = 0xc3;
  *(undefined1 *)(dword_86DA18 + 0xec) = 0xff;
  *(undefined1 *)(dword_86DA18 + 0xed) = 0x7d;
  *(undefined1 *)(dword_86DA18 + 0xee) = 0x4b;
  *(undefined1 *)(dword_86DA18 + 0xef) = 0xff;
  *(undefined4 *)(dword_86DA18 + 0x11c) = 0;
  *(undefined4 *)(dword_86DA14 + 0x11c) = 0;
  *(undefined4 *)(dword_86DA18 + 0x124) = 0x3f000000;
  *(undefined4 *)(dword_86DA14 + 0x124) = 0x3f000000;
  *(undefined4 *)(dword_86DA18 + 0x120) = 0x3f800000;
  *(undefined4 *)(dword_86DA14 + 0x120) = 0x3f800000;
  *(undefined4 *)(dword_86DA18 + 0x128) = 0x3f800000;
  *(undefined4 *)(dword_86DA14 + 0x128) = 0x3f800000;
  *(undefined1 *)(dword_86DA14 + 0x86) = 1;
  *(undefined1 *)(dword_86DA18 + 0x86) = 1;
  *(undefined1 *)(dword_86DA14 + 0x87) = 0;
  *(undefined1 *)(dword_86DA18 + 0x87) = 4;
  *(undefined1 *)(dword_86DA14 + 0x8c) = 0x13;
  *(undefined1 *)(dword_86DA18 + 0x8c) = 0x13;
  *(undefined1 *)(dword_86DA14 + 1) = 0x90;
  *(undefined1 *)(dword_86DA18 + 1) = 0x91;
  *(undefined1 *)(dword_86DA14 + 2) = 0x99;
  *(undefined1 *)(dword_86DA18 + 2) = 0x99;
  *(undefined1 *)(dword_86DA14 + 3) = 0xb;
  *(undefined1 *)(dword_86DA18 + 3) = 0xb;
  *(undefined1 *)(dword_86DA14 + 0x7b) = 1;
  *(undefined1 *)(dword_86DA18 + 0x7b) = 1;
  *(undefined1 *)(dword_86DA14 + 6) = 8;
  *(undefined1 *)(dword_86DA18 + 6) = 8;
  *(undefined1 *)(dword_86DA14 + 7) = 0x20;
  *(undefined1 *)(dword_86DA18 + 7) = 0x22;
  *(undefined4 *)(dword_86DA14 + 0x13c) = *(undefined4 *)(iVar7 + 0x13c);
  *(undefined4 *)(dword_86DA18 + 0x13c) = *(undefined4 *)(iVar5 + 0x13c);
  *(undefined4 *)(dword_86DA14 + 0x134) = *(undefined4 *)(iVar7 + 0x134);
  *(undefined4 *)(dword_86DA18 + 0x134) = *(undefined4 *)(iVar5 + 0x134);
  *(undefined4 *)(dword_86DA14 + 300) = *(undefined4 *)(iVar7 + 300);
  *(undefined4 *)(dword_86DA18 + 300) = *(undefined4 *)(iVar5 + 300);
  *(undefined4 *)(dword_86DA14 + 0x130) = *(undefined4 *)(iVar7 + 0x130);
  *(undefined4 *)(dword_86DA18 + 0x130) = *(undefined4 *)(iVar5 + 0x130);
  *(undefined4 *)(dword_86DA14 + 0x68) = *(undefined4 *)(iVar7 + 0x68);
  *(undefined4 *)(dword_86DA18 + 0x68) = *(undefined4 *)(iVar5 + 0x68);
  iVar5 = dword_86DA18;
  if ((pSys->flags_EXTRA_4 & 0x80000000) == 0) {
    *(int *)&pT->field_0x4c = dword_86DA18;
    local_28 = iVar5;
    local_24 = dword_86DA14;
  }
  else {
    *(int *)&pT->field_0x54 = dword_86DA18;
    local_14 = dword_86DA14;
    local_18 = iVar5;
    *(undefined4 *)(local_1c + 0x124) = 0;
    *(undefined4 *)(local_20 + 0x124) = 0;
    *(undefined4 *)(local_1c + 0x128) = 0x3f000000;
    *(undefined4 *)(local_20 + 0x128) = 0x3f000000;
    uVar2 = pSys->language_8;
    if (((uVar2 != 1) && (uVar2 != 2)) && (uVar2 != 0)) {
      *(undefined1 **)(local_1c + 0x124) = &DAT_3dcccccd;
      *(undefined1 **)(local_20 + 0x124) = &DAT_3dcccccd;
      *(undefined1 **)(local_1c + 0x128) = &DAT_3f19999a;
      *(undefined1 **)(local_20 + 0x128) = &DAT_3f19999a;
    }
  }
  uVar2 = pSys->language_8;
  if (uVar2 == 3) {
    local_8 = 0x43160000;
  }
  else if (uVar2 == 5) {
    local_8 = 0x430e0000;
  }
  else if (uVar2 == 6) {
    local_8 = 0x43080000;
  }
  else {
    local_8 = 0x43240000;
  }
  iVar5 = IDSystem::unitPtr(0xb,0x29);
  *(undefined4 *)(iVar5 + 0xe0) = 0x41600000;
  iVar5 = IDSystem::unitPtr(0xb,0x29);
  *(int *)(iVar5 + 0xdc) = local_8;
  iVar5 = IDSystem::unitPtr(0xc,0x29);
  *(undefined4 *)(iVar5 + 0xe0) = 0x41600000;
  iVar5 = IDSystem::unitPtr(0xc,0x29);
  *(int *)(iVar5 + 0xdc) = local_8;
  switch(pSys->language_8) {
  case 3:
    local_8 = 0x435c0000;
    break;
  case 4:
    local_8 = 0x43320000;
    break;
  case 5:
    local_8 = 0x434c0000;
    break;
  case 6:
    local_8 = 0x43300000;
    break;
  default:
    local_8 = 0x43280000;
  }
  iVar5 = IDSystem::unitPtr(5,0x29);
  *(undefined4 *)(iVar5 + 0xe0) = 0x41600000;
  iVar5 = IDSystem::unitPtr(5,0x29);
  *(int *)(iVar5 + 0xdc) = local_8;
  iVar5 = IDSystem::unitPtr(6,0x29);
  *(undefined4 *)(iVar5 + 0xe0) = 0x41600000;
  iVar5 = IDSystem::unitPtr(6,0x29);
  *(int *)(iVar5 + 0xdc) = local_8;
  pT->menu_num_28 = 7;
  if ((pSys->flags_EXTRA_4 & 0x80000000) == 0) {
    pbVar8 = (byte *)IDSystem::unitPtr(7,0x29);
    *pbVar8 = *pbVar8 & 0xf7;
    pbVar8 = (byte *)IDSystem::unitPtr(8,0x29);
    *pbVar8 = *pbVar8 & 0xf7;
    pT->menu_num_28 = pT->menu_num_28 + -1;
    pbVar8 = (byte *)IDSystem::unitPtr(0xb,0x99);
    *pbVar8 = *pbVar8 & 0xf7;
    pbVar8 = (byte *)IDSystem::unitPtr(0xc,0x99);
    *pbVar8 = *pbVar8 & 0xf7;
    pT->menu_num_28 = pT->menu_num_28 + -1;
  }
  else {
    pbVar8 = (byte *)IDSystem::unitPtr(7,0x29);
    *pbVar8 = *pbVar8 | 8;
    pbVar8 = (byte *)IDSystem::unitPtr(8,0x29);
    *pbVar8 = *pbVar8 | 8;
    pbVar8 = (byte *)IDSystem::unitPtr(0xb,0x99);
    *pbVar8 = *pbVar8 | 8;
    pbVar8 = (byte *)IDSystem::unitPtr(0xc,0x99);
    *pbVar8 = *pbVar8 | 8;
  }
  local_8 = 0;
  if (0 < pT->menu_num_28) {
    do {
      fVar3 = (float)local_8;
      iVar5 = local_48[local_8 * 2 + 1];
      iVar7 = local_8 + 1;
      *(float *)(local_48[local_8 * 2] + 0x98) =
           ((float)pT->menu_num_28 * 19.0 * 0.5 - 90.0) - fVar3 * 19.0;
      local_8 = iVar7;
      *(float *)(iVar5 + 0x98) = ((float)pT->menu_num_28 * 19.0 * 0.5 - 90.0) - fVar3 * 19.0;
    } while (iVar7 < pT->menu_num_28);
  }
  uses_IDSystem_unitPtr_CheckSystemFlag_2D7E80();
  switch(pSys->language_8) {
  case 3:
    if ((pSys->flags_EXTRA_4 & 0x80000000) == 0) goto switchD_006d943b_default;
    *(float *)(*(int *)(&stack0xffffffb0 + pT->menu_num_28 * 8) + 0x98) =
         *(float *)(*(int *)(&stack0xffffffb0 + pT->menu_num_28 * 8) + 0x98) + 5.0;
    puVar4 = (undefined1 *)0x40a00000;
    iVar5 = *(int *)(&stack0xffffffb4 + pT->menu_num_28 * 8);
    break;
  case 4:
  case 5:
    if ((pSys->flags_EXTRA_4 & 0x80000000) == 0) goto switchD_006d943b_default;
    *(float *)(*(int *)(&stack0xffffffb0 + pT->menu_num_28 * 8) + 0x98) =
         *(float *)(*(int *)(&stack0xffffffb0 + pT->menu_num_28 * 8) + 0x98) + 5.0;
    puVar4 = (undefined1 *)0x40a00000;
    iVar5 = *(int *)(&stack0xffffffb4 + pT->menu_num_28 * 8);
    break;
  case 6:
    if ((pSys->flags_EXTRA_4 & 0x80000000) == 0) goto switchD_006d943b_default;
    puVar4 = &DAT_40400000;
    *(float *)(*(int *)(&stack0xffffffb0 + pT->menu_num_28 * 8) + 0x98) =
         *(float *)(*(int *)(&stack0xffffffb0 + pT->menu_num_28 * 8) + 0x98) + 3.0;
    iVar5 = *(int *)(&stack0xffffffb4 + pT->menu_num_28 * 8);
    break;
  default:
    goto switchD_006d943b_default;
  }
  *(float *)(iVar5 + 0x98) = (float)puVar4 + *(float *)(iVar5 + 0x98);
switchD_006d943b_default:
  if (flag != 0) {
    if (pT->TITLE_WORK_field_7C == -1) {
      iVar5 = 0;
      puVar10 = pSys->struct_2C;
      do {
        if (*(int *)puVar10 != 0) {
          pT->menu_no_2C = 1;
          goto LAB_006d950f;
        }
        iVar5 = iVar5 + 1;
        puVar10 = puVar10 + 4;
      } while (iVar5 < 0x14);
      pT->menu_no_2C = 0;
    }
    else {
      pT->menu_no_2C = pT->TITLE_WORK_field_7C;
    }
  }
LAB_006d950f:
  iVar5 = 0;
  pT->scroll_add_5C = 1.5;
  pT->scroll_58 = 0;
  if (0 < pT->menu_num_28) {
    pppIVar9 = &pT->p_menu_3C;
    do {
      ppIVar6 = *pppIVar9;
      if (iVar5 == pT->menu_no_2C) {
        *(byte *)ppIVar6 = *(byte *)ppIVar6 | 8;
      }
      else {
        *(byte *)ppIVar6 = *(byte *)ppIVar6 & 0xf7;
      }
      iVar5 = iVar5 + 1;
      pppIVar9 = pppIVar9 + 1;
    } while (iVar5 < pT->menu_num_28);
  }
  PadDPDPowerOff();
  return;
}

//==============================================================================
// titleExtraInit_mb
// FO: 0x002D9290 | RVA: 0x002D9E90 | VA: 0x006D9E90 | version: 1.0.6
// 1.1.0 code: src/game/title.cpp
//==============================================================================
void __cdecl titleExtraInit_mb(TITLE_WORK *pT)

{
  uint32_t *puVar1;
  float fVar2;
  uint uVar3;
  byte *pbVar4;
  ID_UNIT **ppIVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  ID_UNIT ***pppIVar9;
  int no;
  int local_3c;
  undefined4 local_38;
  uint local_34 [12];
  
  local_34[0xb] = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  local_38 = 1;
  local_34[0] = 2;
  local_34[1] = 3;
  local_34[2] = 4;
  local_34[3] = 5;
  local_34[4] = 6;
  local_34[5] = 7;
  local_34[6] = 8;
  local_34[7] = 9;
  local_34[8] = 10;
  local_34[9] = 0;
  local_34[10] = 0;
  IDSystem::kill(0xff,0x29);
  IDSystem::kill(0xff,0x99);
  puVar1 = pT->pIdDat_20;
  if ((pSys->flags_EXTRA_4 & 0x10000) == 0) {
    IDSystem::set(puVar1[0x18] + (int)puVar1,0xff,0x29,0x13,5,0);
    pbVar4 = (byte *)IDSystem::unitPtr(0xb,0x29);
    *pbVar4 = *pbVar4 & 0xf7;
    pbVar4 = (byte *)IDSystem::unitPtr(0xc,0x29);
    *pbVar4 = *pbVar4 & 0xf7;
    ppIVar5 = (ID_UNIT **)IDSystem::unitPtr(1,0x29);
    pT->p_menu_3C = ppIVar5;
    uVar6 = IDSystem::unitPtr(3,0x29);
    *(undefined4 *)&pT->field_0x40 = uVar6;
    uVar6 = IDSystem::unitPtr(5,0x29);
    *(undefined4 *)&pT->field_0x44 = uVar6;
    uVar6 = IDSystem::unitPtr(7,0x29);
    *(undefined4 *)&pT->field_0x48 = uVar6;
    pT->menu_num_28 = 4;
  }
  else {
    IDSystem::set(puVar1[0x19] + (int)puVar1,0xff,0x29,0x13,5,0);
    pbVar4 = (byte *)IDSystem::unitPtr(0xb,0x29);
    *pbVar4 = *pbVar4 & 0xf7;
    pbVar4 = (byte *)IDSystem::unitPtr(0xc,0x29);
    *pbVar4 = *pbVar4 & 0xf7;
    ppIVar5 = (ID_UNIT **)IDSystem::unitPtr(1,0x29);
    pT->p_menu_3C = ppIVar5;
    uVar6 = IDSystem::unitPtr(3,0x29);
    *(undefined4 *)&pT->field_0x40 = uVar6;
    uVar6 = IDSystem::unitPtr(5,0x29);
    *(undefined4 *)&pT->field_0x44 = uVar6;
    uVar6 = IDSystem::unitPtr(7,0x29);
    *(undefined4 *)&pT->field_0x48 = uVar6;
    uVar6 = IDSystem::unitPtr(9,0x29);
    *(undefined4 *)&pT->field_0x4c = uVar6;
    pT->menu_num_28 = 5;
  }
  pppIVar9 = &pT->p_menu_3C;
  local_3c = 0;
  if (0 < pT->menu_num_28) {
    do {
      fVar2 = (float)local_3c;
      iVar8 = pT->menu_num_28;
      iVar7 = IDSystem::unitPtr(*(undefined1 *)(&local_38 + local_3c * 2),0x29);
      uVar3 = local_34[local_3c * 2];
      *(float *)(iVar7 + 0x98) = ((float)iVar8 * 19.0 * 0.5 - 90.0) - fVar2 * 19.0;
      iVar8 = pT->menu_num_28;
      iVar7 = IDSystem::unitPtr((char)uVar3,0x29);
      local_3c = local_3c + 1;
      *(float *)(iVar7 + 0x98) = ((float)iVar8 * 19.0 * 0.5 - 90.0) - fVar2 * 19.0;
    } while (local_3c < pT->menu_num_28);
  }
  pbVar4 = (byte *)IDSystem::unitPtr(0xfe,0x29);
  *pbVar4 = *pbVar4 & 0xf7;
  pbVar4 = (byte *)IDSystem::unitPtr(0xfd,0x29);
  *(float *)(pbVar4 + 0x98) = (float)(*pppIVar9)[0x26] - 8.0;
  if (((pSys->SystemSave_flags_28 & 0x8000000) == 0) || ((pG->glunk_flags_18 & 0x8000000) != 0)) {
    *pbVar4 = *pbVar4 & 0xf7;
  }
  else {
    *pbVar4 = *pbVar4 | 8;
  }
  pbVar4 = (byte *)IDSystem::unitPtr(0xfc,0x29);
  *(float *)(pbVar4 + 0x98) = *(float *)(*(int *)&pT->field_0x40 + 0x98) - 8.0;
  if (((pSys->SystemSave_flags_28 & 0x4000000) == 0) || ((pG->glunk_flags_18 & 0x4000000) != 0)) {
    *pbVar4 = *pbVar4 & 0xf7;
  }
  else {
    *pbVar4 = *pbVar4 | 8;
  }
  pbVar4 = (byte *)IDSystem::unitPtr(0xfb,0x29);
  *(float *)(pbVar4 + 0x98) = *(float *)(*(int *)&pT->field_0x44 + 0x98) - 8.0;
  if (((pSys->SystemSave_flags_28 & 0x2000000) == 0) || ((pG->glunk_flags_18 & 0x2000000) != 0)) {
    *pbVar4 = *pbVar4 & 0xf7;
  }
  else {
    *pbVar4 = *pbVar4 | 8;
  }
  pbVar4 = (byte *)IDSystem::unitPtr(0xfa,0x29);
  *(float *)(pbVar4 + 0x98) = *(float *)(*(int *)&pT->field_0x48 + 0x98) - 8.0;
  if (((pSys->SystemSave_flags_28 & 0x1000000) == 0) || ((pG->glunk_flags_18 & 0x1000000) != 0)) {
    *pbVar4 = *pbVar4 & 0xf7;
  }
  else {
    *pbVar4 = *pbVar4 | 8;
  }
  if ((pSys->flags_EXTRA_4 & 0x10000) != 0) {
    pbVar4 = (byte *)IDSystem::unitPtr(0xf9,0x29);
    *(float *)(pbVar4 + 0x98) = *(float *)(*(int *)&pT->field_0x4c + 0x98) - 8.0;
    if (((pSys->SystemSave_flags_28 & 0x400000) == 0) || ((pG->glunk_flags_18 & 0x400000) != 0)) {
      *pbVar4 = *pbVar4 & 0xf7;
    }
    else {
      *pbVar4 = *pbVar4 | 8;
    }
  }
  switch(pSys->language_8) {
  case 3:
  case 5:
    iVar8 = IDSystem::unitPtr(0xb,0x29);
    *(float *)(iVar8 + 0x98) = *(float *)(iVar8 + 0x98) + 5.0;
    iVar8 = IDSystem::unitPtr(0xc,0x29);
    fVar2 = *(float *)(iVar8 + 0x98) + 5.0;
    break;
  case 4:
    iVar8 = IDSystem::unitPtr(0xb,0x29);
    *(float *)(iVar8 + 0x98) = *(float *)(iVar8 + 0x98) + 5.0;
    iVar8 = IDSystem::unitPtr(0xc,0x29);
    *(float *)(iVar8 + 0x98) = *(float *)(iVar8 + 0x98) + 5.0;
    iVar8 = IDSystem::unitPtr(7,0x29);
    *(float *)(iVar8 + 0x98) = *(float *)(iVar8 + 0x98) + 6.0;
    iVar8 = IDSystem::unitPtr(8,0x29);
    fVar2 = *(float *)(iVar8 + 0x98) + 6.0;
    break;
  case 6:
    iVar8 = IDSystem::unitPtr(0xb,0x29);
    *(float *)(iVar8 + 0x98) = *(float *)(iVar8 + 0x98) + 3.0;
    iVar8 = IDSystem::unitPtr(0xc,0x29);
    fVar2 = *(float *)(iVar8 + 0x98) + 3.0;
    break;
  default:
    goto switchD_006da283_default;
  }
  *(float *)(iVar8 + 0x98) = fVar2;
switchD_006da283_default:
  iVar8 = 0;
  if (0 < pT->menu_num_28) {
    do {
      ppIVar5 = *pppIVar9;
      if (iVar8 == pT->extra_no_38) {
        *(byte *)ppIVar5 = *(byte *)ppIVar5 | 8;
      }
      else {
        *(byte *)ppIVar5 = *(byte *)ppIVar5 & 0xf7;
      }
      iVar8 = iVar8 + 1;
      pppIVar9 = pppIVar9 + 1;
    } while (iVar8 < pT->menu_num_28);
  }
  no = -1;
  iVar7 = 1;
  iVar8 = QlocGetActivePad_mb();
  getSubChapterSection(iVar8,iVar7,no);
  FUN_00a6b8ea();
  return;
}

//==============================================================================
// titleSub
// FO: 0x002D9930 | RVA: 0x002DA530 | VA: 0x006DA530 | version: 1.0.6
// 1.1.0 code: src/game/title.cpp
//==============================================================================
void __cdecl titleSub(TITLE_WORK *pT)

{
  uint8_t uVar1;
  byte bVar2;
  int8_t iVar3;
  int8_t iVar4;
  bool bVar5;
  char cVar6;
  uint a1;
  byte *pbVar7;
  cQloc *pcVar8;
  int iVar9;
  uint32_t uVar10;
  GLOBAL_WK *pGVar11;
  int iVar12;
  undefined1 *a3;
  float *a3_00;
  int iVar13;
  undefined4 uVar14;
  undefined1 local_60 [4];
  float fStack_5c;
  float local_50;
  float fStack_4c;
  float local_38;
  int local_34;
  float local_30;
  char local_29;
  uint local_28 [6];
  
  local_28[5] = DAT_00c325a0 ^ (uint)&stack0xfffffff0;
  local_28[0] = 4;
  local_28[1] = 4;
  local_28[2] = 6;
  local_28[3] = 5;
  local_28[4] = 7;
  switch(pT->Rno1_1) {
  case 0:
    iVar4 = pT->Rno2_2;
    if (iVar4 == 0) {
      IdTexRelease(7);
      IdTexRelease(6);
      IDSystem::roomInit(&IdSys);
      if (pT->pIdDat_20 != (uint32_t *)0x0) {
        Mem_free(pT->pIdDat_20);
        pT->pIdDat_20 = (uint32_t *)0x0;
        GXCommandQueue_SetParameter(0x3e);
      }
      pT->Rno2_2 = pT->Rno2_2 + 1;
LAB_006da699:
      iVar13 = -1;
      iVar12 = 1;
      iVar9 = QlocGetActivePad_mb();
      getSubChapterSection(iVar9,iVar12,iVar13);
      FUN_00a6b8ea();
      return;
    }
    if (iVar4 == 1) {
      iVar9 = Check_Image_Pack_ID(0x3e);
      if (iVar9 != 0) {
        pT->Rno2_2 = pT->Rno2_2 + 1;
        FUN_00a6b8ea();
        return;
      }
    }
    else if (iVar4 == 2) {
      if ((int)pG->Flags_SYSTEM_0_54 < 0) {
        s_X_dat_00c11f14[0] = '0';
      }
      else if ((pG->Flags_SYSTEM_0_54 & 0x40000000) != 0) {
        s_X_dat_00c11f14[0] = '1';
      }
      setLangExt3((char *)((int)&omake_dat_1661 + 3));
      omk_addr_1662 = (uint8_t *)0x0;
      uVar10 = DvdReadN((char *)&omake_dat_1661,0,0,0,0,4);
      pT->read_id_18 = uVar10;
      if (uVar10 != 0) {
        j_j_FadeSet(0,0,0);
        pT->Rno1_1 = pT->Rno1_1 + 1;
        pT->Rno2_2 = 0;
      }
      PadDPDPowerOff();
      FUN_00a6b8ea();
      return;
    }
    break;
  case 1:
    iVar9 = cDvd::ReadCheck(&Dvd,pT->read_id_18,&pT->data_size_68,(uint32_t *)0x0,
                            (uint32_t *)&pT->data_addr_64);
    if (iVar9 == 0) break;
    pT->Rno1_1 = pT->Rno1_1 + 1;
    omk_addr_1662 = pT->data_addr_64;
    bVar2 = (s_X_dat_00c11f14[0] != '0') + 0x32;
    switch(DAT_00c11f0c) {
    case 0x65:
      a1 = (uint)bVar2 << 0x18 | 3;
      break;
    default:
      goto switchD_006da70a_caseD_66;
    case 0x6e:
      a1 = (uint)bVar2 << 0x18 | 1;
      break;
    case 0x70:
      a1 = (uint)bVar2 << 0x18;
      break;
    case 0x72:
      a1 = (uint)bVar2 << 0x18 | 2;
      break;
    case 0x73:
      a1 = (uint)bVar2 << 0x18 | 5;
      break;
    case 0x74:
      a1 = (uint)bVar2 << 0x18 | 4;
    }
    _GXLoadImagePack(a1,0);
switchD_006da70a_caseD_66:
    if ((pG->Flags_SYSTEM_0_54 & 0x40000000) != 0) {
      snd_id_1663 = SndStrReq(0,0x37,0x80000003,0,0,0.0);
      FUN_00a6b8ea();
      return;
    }
    snd_id_1663 = SndStrReq(0,0x3c,0x80000003,0,0,0.0);
    FUN_00a6b8ea();
    return;
  case 2:
    if ((DAT_00c55708 & 1) == 0) {
      pT->Rno1_1 = pT->Rno1_1 + 1;
      FUN_00a6b8ea();
      return;
    }
    break;
  case 3:
    NowLoadingOff();
    FadeSet_0(0,5,0);
    IdTexDataLoad(omk_addr_1662 + *(int *)(omk_addr_1662 + 0x10),6);
    IDSystem::kill(0xff,0x28);
    IDSystem::kill(0xff,0xa0);
    IDSystem::kill(0xff,0x29);
    IDSystem::kill(0xff,0x99);
    IDSystem::set(omk_addr_1662 + *(int *)(omk_addr_1662 + 0x14),0xff,0x2b,0x13,5,0);
    IDSystem::set(omk_addr_1662 + *(int *)(omk_addr_1662 + 0x18),0xff,0x2a,0x13,4,0);
    if ((pG->Flags_SYSTEM_0_54 & 0x40000000) != 0) {
      if ((pSys->flags_EXTRA_4 & 0x8000000) == 0) {
        pbVar7 = (byte *)IDSystem::unitPtr(4,0x2b);
        *pbVar7 = *pbVar7 & 0xf7;
      }
      if ((pSys->flags_EXTRA_4 & 0x2000000) == 0) {
        pbVar7 = (byte *)IDSystem::unitPtr(1,0x2b);
        *pbVar7 = *pbVar7 & 0xf7;
      }
      if ((pSys->flags_EXTRA_4 & 0x4000000) == 0) {
        pbVar7 = (byte *)IDSystem::unitPtr(2,0x2b);
        *pbVar7 = *pbVar7 & 0xf7;
      }
      if ((pSys->flags_EXTRA_4 & 0x1000000) == 0) {
        pbVar7 = (byte *)IDSystem::unitPtr(3,0x2b);
        *pbVar7 = *pbVar7 & 0xf7;
      }
    }
    pT->Rno1_1 = pT->Rno1_1 + 1;
    pT->omk_menu_no_6C = 0;
    PadDPDPowerOff();
    FUN_00a6b8ea();
    return;
  case 4:
    if (iLastUsedController == 1) {
      pcVar8 = cQloc::GetQloc();
      cQloc::renderMouse(pcVar8);
      a3 = local_60;
      pcVar8 = cQloc::GetQloc();
      cQloc::transformMouse(pcVar8,a3);
      local_34 = 0;
      do {
        iVar9 = IDSystem::unitPtr(local_34,0x2a);
        local_30 = fStack_5c + 110.0;
        if ((local_30 < *(float *)(iVar9 + 0xb0) + *(float *)(iVar9 + 0x98)) &&
           (*(float *)(iVar9 + 200) + *(float *)(iVar9 + 0x98) < local_30)) {
          pT->omk_menu_no_6C = (int8_t)local_34;
        }
        local_34 = local_34 + 1;
      } while (local_34 < 2);
    }
    if ((Key.btn_trg_20 & 0x40000000) == 0 && (Key._36_4_ & 0x2000) == 0) {
      if (((Key.btn_trg_20 & 0x80000000) == 0) && (cVar6 = KeyTrgCheck_0(0x1000,0), cVar6 == '\0'))
      {
        cVar6 = KeyTrgCheck_0(0x3000000,0);
        if (cVar6 != '\0') {
          iVar4 = pT->omk_menu_no_6C;
          cVar6 = KeyTrgCheck_0(0x1000000,0);
          if (cVar6 == '\0') {
            iVar3 = pT->omk_menu_no_6C + 1;
          }
          else {
            iVar3 = pT->omk_menu_no_6C + -1;
          }
          pT->omk_menu_no_6C = iVar3;
          if (iVar3 < 0) {
            iVar3 = 0;
          }
          else if (1 < iVar3) {
            iVar3 = 1;
          }
          pT->omk_menu_no_6C = iVar3;
          if (iVar4 != iVar3) {
            SndCall(0,10,(Vec *)0x0,0,0,(cModel *)0x0);
          }
        }
        goto LAB_006dac24;
      }
      if (pT->omk_menu_no_6C == 0) {
        if ((int)pG->Flags_SYSTEM_0_54 < 0) {
          pT->Rno0_0 = 7;
          j_j_FadeSet(0,0x5a,0);
          pG->curPlType_4FC8 = 2;
          pG->plCostume_4FC9 = 1;
          uVar10 = SndCall(6,6,(Vec *)0x0,0,0,(cModel *)0x0);
          pT->se_id_1C = uVar10;
          cVar6 = undecompiled_197240(1,0x80,0);
          iVar9 = snd_id_1663;
          pG->field_joyLKamaeRelated_847D = cVar6 != '\0';
          SndStrReq_1(iVar9,1);
        }
        else if ((pG->Flags_SYSTEM_0_54 & 0x40000000) != 0) {
          if ((pSys->flags_EXTRA_4 & 0x400000) == 0) {
            Flags_EXTRA_SetBit(9);
            pSys->field_10 = 0;
            pSys->field_14 = 0;
            pSys->field_18 = 0;
            pSys->field_1C = 0;
            pSys->field_20 = 0;
            pSys->field_24 = 0;
          }
          j_j_FadeSet(0,5,0);
          pT->omk_char_no_6D = 0;
          pT->Rno1_1 = 6;
          SndCall(0,0x3c,(Vec *)0x0,0,0,(cModel *)0x0);
          iVar13 = -1;
          iVar12 = 6;
          iVar9 = QlocGetActivePad_mb();
          getSubChapterSection(iVar9,iVar12,iVar13);
        }
        goto LAB_006dac24;
      }
      j_j_FadeSet(0,5,0);
      pT->Rno1_1 = pT->Rno1_1 + 1;
      SndCall(0,5,(Vec *)0x0,0,0,(cModel *)0x0);
    }
    else {
      j_j_FadeSet(0,5,0);
      pT->Rno1_1 = pT->Rno1_1 + 1;
      SndCall(0,5,(Vec *)0x0,0,0,(cModel *)0x0);
    }
    SndStrReq_1(snd_id_1663,1);
LAB_006dac24:
    if (pT->omk_menu_no_6C == 0) {
      pbVar7 = (byte *)IDSystem::unitPtr(0,0x2a);
      *pbVar7 = *pbVar7 | 8;
      pbVar7 = (byte *)IDSystem::unitPtr(1,0x2a);
      *pbVar7 = *pbVar7 & 0xf7;
      FUN_00a6b8ea();
      return;
    }
    pbVar7 = (byte *)IDSystem::unitPtr(0,0x2a);
    *pbVar7 = *pbVar7 & 0xf7;
    pbVar7 = (byte *)IDSystem::unitPtr(1,0x2a);
    *pbVar7 = *pbVar7 | 8;
    FUN_00a6b8ea();
    return;
  case 5:
    if ((DAT_00c55708 & 1) == 0) {
      NowLoadingOn(0,'\0');
      TaskSleep(1);
      IdTexRelease(6);
      IDSystem::kill(0xff,0x2b);
      IDSystem::kill(0xff,0x2a);
      if (pT->data_addr_64 != (uint8_t *)0x0) {
        Mem_free(pT->data_addr_64);
        pT->data_addr_64 = (uint8_t *)0x0;
        GXCommandQueue_SetParameter(0x32);
        GXCommandQueue_SetParameter(0x33);
        GXCommandQueue_SetParameter(0x27);
      }
      FadeSet_0(0,5,0);
      pT->counter_24 = 0;
      pT->Rno0_0 = 1;
      pT->Rno1_1 = 0;
      pT->Rno2_2 = 0;
      pT->Rno3_3 = 0;
      titleSet(pT,0);
      Flags_SYSTEM_UnsetBit(0);
      Flags_SYSTEM_UnsetBit(1);
      Flags_SYSTEM_UnsetBit(0x13);
      Flags_SYSTEM_UnsetBit(8);
      Flags_SYSTEM_UnsetBit(0x11);
      pT->Stage_78 = 1;
      goto LAB_006da699;
    }
    break;
  case 6:
    if ((DAT_00c55708 & 1) == 0) {
      IdTexRelease(6);
      IDSystem::kill(0xff,0x2b);
      IDSystem::kill(0xff,0x2a);
      pT->Rno1_1 = pT->Rno1_1 + 1;
      FUN_00a6b8ea();
      return;
    }
    break;
  case 7:
    FadeSet_0(0,5,0);
    IdTexDataLoad(omk_addr_1662 + *(int *)(omk_addr_1662 + 0x10),6);
    IDSystem::set(omk_addr_1662 + *(int *)(omk_addr_1662 + 0x1c),0xff,0x2a,0x13,4,0);
    local_30 = 0.0;
    do {
      iVar9 = IDSystem::unitPtr(local_30,0x2a);
      *(byte *)(iVar9 + 0x8b) = *(byte *)(iVar9 + 0x8b) | 2;
      *(char *)(iVar9 + 0x7a) = SUB41(local_30,0);
      local_30 = (float)((int)local_30 + 1);
    } while ((int)local_30 < 5);
    pT->Rno1_1 = pT->Rno1_1 + 1;
    id_color_copy(1);
    id_color_copy(2);
    id_color_copy(3);
    uVar14 = 4;
    if ((pSys->flags_EXTRA_4 & 0x1000000) == 0) {
      id_color_copy(4);
      FUN_00a6b8ea();
      return;
    }
    goto LAB_006db340;
  case 8:
    id_color_copy(1);
    id_color_copy(2);
    id_color_copy(3);
    id_color_copy(4);
    if (iLastUsedController == 1) {
      pcVar8 = cQloc::GetQloc();
      cQloc::renderMouse(pcVar8);
      a3_00 = &local_50;
      pcVar8 = cQloc::GetQloc();
      cQloc::transformMouse(pcVar8,a3_00);
      local_34 = 0;
      do {
        iVar9 = IDSystem::unitPtr(local_34,0x2a);
        local_38 = local_50;
        local_30 = fStack_4c;
        if ((((*(float *)(iVar9 + 0xac) + *(float *)(iVar9 + 0x94) < local_50) &&
             (local_50 < *(float *)(iVar9 + 0xc4) + *(float *)(iVar9 + 0x94))) &&
            (fStack_4c < *(float *)(iVar9 + 0xb0) + *(float *)(iVar9 + 0x98))) &&
           (*(float *)(iVar9 + 200) + *(float *)(iVar9 + 0x98) < fStack_4c)) {
          pT->omk_char_no_6D = (int8_t)local_34;
        }
        local_34 = local_34 + 1;
      } while (local_34 < 5);
    }
    if ((Key.btn_trg_20 & 0x40000000) != 0 || (Key._36_4_ & 0x2000) != 0) {
      j_j_FadeSet(0,5,0);
      pT->Rno1_1 = pT->Rno1_1 + 1;
      SndCall(0,5,(Vec *)0x0,0,0,(cModel *)0x0);
      iVar13 = -1;
      iVar12 = 1;
      iVar9 = QlocGetActivePad_mb();
      getSubChapterSection(iVar9,iVar12,iVar13);
      goto LAB_006db2b7;
    }
    if (((Key.btn_trg_20 & 0x80000000) == 0) && (cVar6 = KeyTrgCheck_0(0x1000,0), cVar6 == '\0')) {
      cVar6 = KeyRepCheck_0(0xc000000,0);
      if (cVar6 != '\0') {
        iVar4 = pT->omk_char_no_6D;
        cVar6 = KeyRepCheck_0(0x8000000,0);
        if (cVar6 == '\0') {
          iVar3 = pT->omk_char_no_6D + 1;
        }
        else {
          iVar3 = pT->omk_char_no_6D + -1;
        }
        pT->omk_char_no_6D = iVar3;
        if (iVar3 < 0) {
          iVar3 = 4;
        }
        else if (4 < iVar3) {
          iVar3 = 0;
        }
        pT->omk_char_no_6D = iVar3;
        if (iVar4 != iVar3) {
          SndCall(0,0x3e,(Vec *)0x0,0,0,(cModel *)0x0);
        }
      }
      goto LAB_006db2b7;
    }
    iVar4 = pT->omk_char_no_6D;
    if (iVar4 != 0) {
      iVar9 = EXTRA_CK(local_28[iVar4]);
      if (iVar9 == 0) goto LAB_006db4a1;
      iVar4 = pT->omk_char_no_6D;
    }
    switch(iVar4) {
    case 0:
      pG->curPlType_4FC8 = 0;
      pG->plCostume_4FC9 = 1;
      goto switchD_006db155_default;
    case 1:
      pG->curPlType_4FC8 = 2;
      break;
    case 2:
      pG->curPlType_4FC8 = 4;
      break;
    case 3:
      pG->curPlType_4FC8 = 3;
      break;
    case 4:
      pG->curPlType_4FC8 = 5;
      break;
    default:
      goto switchD_006db155_default;
    }
    pG->plCostume_4FC9 = 0;
switchD_006db155_default:
    pT->Rno1_1 = 10;
    pT->omk_stage_no_6E = 0;
    j_j_FadeSet(0,0xf,0);
    SndCall(0,0x3f,(Vec *)0x0,0,0,(cModel *)0x0);
    pG->field_joyLKamaeRelated_847D = 0;
    pGVar11 = pG;
    uVar1 = pG->curPlType_4FC8;
    if (uVar1 == 2) {
      cVar6 = undecompiled_197240(1,0x80,0);
      if (cVar6 != '\0') goto LAB_006db219;
    }
    else if ((uVar1 == 3) || (uVar1 == 5)) {
LAB_006db219:
      pGVar11->field_joyLKamaeRelated_847D = 1;
      pGVar11 = pG;
    }
    if (pGVar11->curPlType_4FC8 == 0) {
      local_29 = KeyOnCheck_0(0x200,0);
      cVar6 = KeyOnCheck_0(0x200000,0);
      if (local_29 == '\0') {
        if (cVar6 != '\0') {
          pGVar11->plCostume_4FC9 = 0;
        }
      }
      else if (cVar6 == '\0') {
LAB_006db2b0:
        pGVar11->plCostume_4FC9 = 3;
      }
      else if ((pSys->flags_EXTRA_4 & 0x80000) != 0) {
        pGVar11->plCostume_4FC9 = 4;
      }
    }
    else if (pGVar11->curPlType_4FC8 == 2) {
      cVar6 = KeyOnCheck_0(0x200,0);
      if (cVar6 == '\0') {
        cVar6 = KeyOnCheck_0(0x200000,0);
        if (cVar6 != '\0') goto LAB_006db2b0;
      }
      else {
        pGVar11->plCostume_4FC9 = 1;
      }
    }
LAB_006db2b7:
    local_30 = (float)(int)pT->omk_char_no_6D;
    iVar9 = IDSystem::unitPtr(local_30,0x2a);
    iVar12 = IDSystem::unitPtr(0xfe,0x2a);
    *(undefined4 *)(iVar12 + 0x94) = *(undefined4 *)(iVar9 + 0x94);
    *(undefined4 *)(iVar12 + 0x98) = *(undefined4 *)(iVar9 + 0x98);
    *(undefined4 *)(iVar12 + 0x9c) = *(undefined4 *)(iVar9 + 0x9c);
    iVar9 = IDSystem::unitPtr(5,0x2a);
    *(byte *)(iVar9 + 0x8b) = *(byte *)(iVar9 + 0x8b) | 2;
    *(undefined1 *)(iVar9 + 0x7a) = local_30._0_1_;
    iVar9 = IDSystem::unitPtr(6,0x2a);
    *(byte *)(iVar9 + 0x8b) = *(byte *)(iVar9 + 0x8b) | 2;
    *(undefined1 *)(iVar9 + 0x7a) = local_30._0_1_;
    uVar14 = 5;
    if ((pT->omk_char_no_6D != 0) &&
       ((*(uint *)(pSys->struct_2C + (local_28[pT->omk_char_no_6D] >> 5) * 4 + -0x28) &
        0x80000000U >> ((byte)local_28[pT->omk_char_no_6D] & 0x1f)) == 0)) {
      id_color_copy(5);
      iVar9 = IDSystem::unitPtr(6,0x2a);
      *(undefined1 *)(iVar9 + 0x7a) = 5;
      FUN_00a6b8ea();
      return;
    }
LAB_006db340:
    id_color_copy(uVar14);
    FUN_00a6b8ea();
    return;
  case 9:
    if ((DAT_00c55708 & 1) == 0) {
      IdTexRelease(6);
      IDSystem::kill(0xff,0x2b);
      IDSystem::kill(0xff,0x2a);
      pT->Rno1_1 = 3;
      FUN_00a6b8ea();
      return;
    }
    break;
  case 10:
    if ((DAT_00c55708 & 1) == 0) {
      IDSystem::kill(0xff,0x2b);
      IDSystem::kill(0xff,0x2a);
      pT->Rno1_1 = 0xb;
      FUN_00a6b8ea();
      return;
    }
    break;
  case 0xb:
    FadeSet_0(0,0xf,0);
    pT->Rno1_1 = 0xc;
    stageSelectInit(pT);
    FUN_00a6b8ea();
    return;
  case 0xc:
    bVar5 = stageSelect(pT,(int)&stack0xfffffff0);
    if (bVar5) {
      pT->Rno1_1 = 0xd;
      pT->Rno2_2 = 0;
    }
    cVar6 = KeyTrgCheck_0(0x40000000,0x2000);
    if (cVar6 != '\0') {
      pT->Rno1_1 = 6;
LAB_006db4a1:
      SndCall(0,5,(Vec *)0x0,0,0,(cModel *)0x0);
      FUN_00a6b8ea();
      return;
    }
    break;
  case 0xd:
    pT->Rno2_2 = pT->Rno2_2 + 1;
    if ((int)pT->Rno2_2 == (uint)(byte)title_snd_wait_1664) {
      uVar10 = SndCall(6,8,(Vec *)0x0,0,0,(cModel *)0x0);
      pT->se_id_1C = uVar10;
    }
    if (0x1e < pT->Rno2_2) {
      pT->Rno0_0 = 7;
      j_j_FadeSet(0,0x3c,0);
      SndStrReq_1(snd_id_1663,1);
    }
  }
  FUN_00a6b8ea();
  return;
}

//==============================================================================
// titleAda
// FO: 0x002DADD0 | RVA: 0x002DB9D0 | VA: 0x006DB9D0 | version: 1.0.6
// 1.1.0 code: src/game/title.cpp
//==============================================================================
void __cdecl titleAda(TITLE_WORK *pT)

{
  int8_t iVar1;
  char cVar2;
  int8_t iVar3;
  bool bVar4;
  uint32_t uVar5;
  ID_UNIT *pParent;
  cQloc *pcVar6;
  byte *pbVar7;
  uint32_t uVar8;
  int iVar9;
  uint16_t call_no;
  int a2;
  int no;
  undefined1 *a3;
  undefined1 local_30 [4];
  float fStack_2c;
  float local_20;
  int local_1c;
  undefined4 local_18 [2];
  
  local_18[0] = CONCAT13(local_18[0]._3_1_,0x50301);
  switch(pT->Rno1_1) {
  case 0:
    setLangExt3((char *)((int)&aAdaTtlDat + 3));
    omk_addr_1653 = 0;
    uVar5 = DvdReadN((char *)&aAdaTtlDat,0,0,0,0,4);
    pT->read_id_18 = uVar5;
    if (uVar5 != 0) {
      j_j_FadeSet(0,0,0);
      pT->Rno1_1 = pT->Rno1_1 + 1;
    }
    PadDPDPowerOff();
    no = -1;
    a2 = 1;
    iVar9 = QlocGetActivePad_mb();
    getSubChapterSection(iVar9,a2,no);
    return;
  case 1:
    iVar9 = cDvd::ReadCheck(&Dvd,pT->read_id_18,&pT->data_size_68,(uint32_t *)0x0,
                            (uint32_t *)&pT->data_addr_64);
    if (iVar9 == 0) {
      return;
    }
    omk_addr_1653 = (int)pT->data_addr_64;
    pT->Rno1_1 = pT->Rno1_1 + 1;
    switch(DAT_00c11f24) {
    case 0x65:
      iVar9 = 0x27000003;
      break;
    default:
      goto switchD_006dbac5_caseD_66;
    case 0x6e:
      iVar9 = 0x27000001;
      break;
    case 0x70:
      iVar9 = 0x27000000;
      break;
    case 0x72:
      iVar9 = 0x27000002;
      break;
    case 0x73:
      iVar9 = 0x27000005;
      break;
    case 0x74:
      iVar9 = 0x27000004;
    }
    _GXLoadImagePack_0(iVar9,0);
switchD_006dbac5_caseD_66:
    snd_id_1654 = SndStrReq(0,0x43,0x80000003,0,0,0.0);
    return;
  case 2:
    if ((DAT_00c55708 & 1) == 0) {
      iVar9 = 0;
      switch(DAT_00c11f24) {
      case 0x65:
        iVar9 = 0x27000003;
        break;
      case 0x6e:
        iVar9 = 0x27000001;
        break;
      case 0x70:
        iVar9 = 0x27000000;
        break;
      case 0x72:
        iVar9 = 0x27000002;
        break;
      case 0x73:
        iVar9 = 0x27000005;
        break;
      case 0x74:
        iVar9 = 0x27000004;
      }
      iVar9 = FindImageInPack(iVar9);
      if (iVar9 != 0) goto LAB_006dbb95;
    }
    break;
  case 3:
    NowLoadingOff();
    FadeSet_0(0,5,0);
    IdTexDataLoad(*(int *)(omk_addr_1653 + 0x10) + omk_addr_1653,6);
    IDSystem::kill(0xff,0x28);
    IDSystem::kill(0xff,0xa0);
    IDSystem::kill(0xff,0x29);
    IDSystem::kill(0xff,0x99);
    IDSystem::set(*(int *)(omk_addr_1653 + 0x14) + omk_addr_1653,0xff,0x2b,0x13,5,0);
    pT->Rno1_1 = pT->Rno1_1 + 1;
    pT->omk_menu_no_6C = 0;
    ada_counter_1655 = 0;
    return;
  case 4:
    ada_counter_1655 = ada_counter_1655 + 1;
    iVar9 = 0;
    do {
      pbVar7 = (byte *)IDSystem::unitPtr(*(undefined1 *)((int)local_18 + iVar9),0x2b);
      *pbVar7 = *pbVar7 & 0xf7;
      iVar9 = iVar9 + 1;
    } while (iVar9 < 3);
    if (0x78 < (uint)ada_counter_1655) {
LAB_006dbb95:
      pT->Rno1_1 = pT->Rno1_1 + 1;
      return;
    }
    if ((Key.btn_trg_20 & 0x10000) != 0) {
      pParent = (ID_UNIT *)IDSystem::unitPtr(0,0x2b);
      IDSystem::setTime(&IdSys,pParent,0x78);
      pT->Rno1_1 = pT->Rno1_1 + 1;
      return;
    }
    break;
  case 5:
    if (iLastUsedController == 1) {
      pcVar6 = cQloc::GetQloc();
      cQloc::renderMouse(pcVar6);
      a3 = local_30;
      pcVar6 = cQloc::GetQloc();
      cQloc::transformMouse(pcVar6,a3);
      local_1c = 0;
      do {
        iVar9 = IDSystem::unitPtr(*(undefined1 *)((int)local_18 + local_1c),0x2b);
        local_20 = fStack_2c + 80.0;
        if ((local_20 < *(float *)(iVar9 + 0xb0) + *(float *)(iVar9 + 0x98)) &&
           (*(float *)(iVar9 + 200) + *(float *)(iVar9 + 0x98) < local_20)) {
          pT->omk_menu_no_6C = (int8_t)local_1c;
        }
        local_1c = local_1c + 1;
      } while (local_1c < 3);
    }
    if ((Key.btn_trg_20 & 0x40000000) == 0 && (Key._36_4_ & 0x2000) == 0) {
      if (((Key.btn_trg_20 & 0x80000000) == 0) && (cVar2 = KeyTrgCheck_0(0x10000,0), cVar2 == '\0'))
      {
        cVar2 = KeyTrgCheck_0(0x3000000,0);
        if (cVar2 != '\0') {
          iVar1 = pT->omk_menu_no_6C;
          cVar2 = KeyTrgCheck_0(0x1000000,0);
          if (cVar2 == '\0') {
            iVar3 = pT->omk_menu_no_6C + 1;
          }
          else {
            iVar3 = pT->omk_menu_no_6C + -1;
          }
          pT->omk_menu_no_6C = iVar3;
          if (iVar3 < 0) {
            iVar3 = 0;
          }
          else if (2 < iVar3) {
            iVar3 = 2;
          }
          pT->omk_menu_no_6C = iVar3;
          if (iVar1 != iVar3) {
            SndCall(0,10,(Vec *)0x0,0,0,(cModel *)0x0);
          }
        }
      }
      else {
        iVar1 = pT->omk_menu_no_6C;
        if (iVar1 == 0) {
          pT->TITLE_WORK_field_r_no_1_bk_mb_80 = 8;
        }
        else {
          if (iVar1 != 1) {
            if (iVar1 == 2) {
              j_j_FadeSet(0,5,0);
              pT->Rno1_1 = pT->Rno1_1 + 1;
              SndCall(0,5,(Vec *)0x0,0,0,(cModel *)0x0);
              SndStrReq_1(snd_id_1654,1);
            }
            goto LAB_006dbeb9;
          }
          pT->TITLE_WORK_field_r_no_1_bk_mb_80 = 7;
        }
        pT->Rno3_3 = 0;
        pT->Rno1_1 = 0x12;
      }
    }
    else {
      local_1c = -0x1000000;
      local_20 = 0.0;
      FadeSet(0,0,0xff000000,5,0,0);
      pT->Rno1_1 = pT->Rno1_1 + 1;
      SndCall(0,5,(Vec *)0x0,0,0,(cModel *)0x0);
      SndStrReq_0(snd_id_1654,4,0x3c,0);
    }
LAB_006dbeb9:
    iVar9 = 0;
    do {
      pbVar7 = (byte *)IDSystem::unitPtr(*(undefined1 *)((int)local_18 + iVar9),0x2b);
      *pbVar7 = *pbVar7 & 0xf7;
      iVar9 = iVar9 + 1;
    } while (iVar9 < 3);
    pbVar7 = (byte *)IDSystem::unitPtr(*(undefined1 *)((int)local_18 + (int)pT->omk_menu_no_6C),0x2b
                                      );
    *pbVar7 = *pbVar7 | 8;
    return;
  case 6:
    if ((DAT_00c55708 & 1) == 0) {
      IdTexRelease(6);
      IDSystem::kill(0xff,0x2b);
      IDSystem::kill(0xff,0x2a);
      if (pT->data_addr_64 != (uint8_t *)0x0) {
        Mem_free(pT->data_addr_64);
        pT->data_addr_64 = (uint8_t *)0x0;
        GXCommandQueue_SetParameter(0x32);
        GXCommandQueue_SetParameter(0x33);
        GXCommandQueue_SetParameter(0x27);
      }
      FadeSet_0(0,5,0);
      pT->Rno3_3 = pT->Rno3_bak_71;
      pT->Rno0_0 = 5;
      pT->Rno1_1 = pT->Rno1_bak_6F;
      pT->Rno2_2 = pT->Rno2_bak_70;
      pT->counter_24 = pT->counter_bak_74;
      titleSet(pT,(int16_t)pT->counter_bak_74);
      titleMenuInit(pT,0);
      titleExtraInit_mb(pT);
      return;
    }
    break;
  case 7:
    bVar4 = CardLoad(false);
    if (!bVar4) {
      Flags_SYSTEM_SetBit(5);
      return;
    }
    pT->Rno0_0 = 5;
    pT->Rno1_1 = 4;
    Flags_SYSTEM_SetBit(0x17);
    return;
  case 8:
    *(undefined1 *)((int)&pG->curRoomId_4FAC + 1) = 5;
    *(undefined1 *)&pG->curRoomId_4FAC = 0;
    pG->unk_28 = 0x500;
    pT->Rno0_0 = 7;
    j_j_FadeSet(0,0x5a,0);
    pG->curPlType_4FC8 = 2;
    pG->subCostume_4FCB = 2;
    pG->plCostume_4FC9 = 3;
    pG->chapter_4F9A = 0x14;
    if (pSys->language_8 == 0) {
      call_no = 6;
    }
    else {
      call_no = 9;
    }
    uVar8 = SndCall(6,call_no,(Vec *)0x0,0,0,(cModel *)0x0);
    uVar5 = snd_id_1654;
    pT->se_id_1C = uVar8;
    SndStrReq_1(uVar5,1);
    return;
  case 0x12:
    iVar1 = pT->Rno3_3;
    if (iVar1 == 0) {
      pT->Rno3_3 = 2;
      return;
    }
    if (iVar1 == 1) {
      local_18[0] = 0;
      local_1c = 0xd0000000;
      if (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\x01') {
        pT->Rno3_3 = 2;
        iVar9 = 0;
        do {
          MessageControl::Delete(&cMesCtrl,iVar9);
          iVar9 = iVar9 + 1;
        } while (iVar9 < 0x10);
        FadeSet(0,local_1c,local_18[0],0,0,0);
        SndCall(0,4,(Vec *)0x0,0,0,(cModel *)0x0);
        return;
      }
      if (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\x02') {
        pT->Rno3_3 = 2;
        pT->TITLE_WORK_field_r_no_1_bk_mb_80 = 5;
        iVar9 = 0;
        do {
          MessageControl::Delete(&cMesCtrl,iVar9);
          iVar9 = iVar9 + 1;
        } while (iVar9 < 0x10);
        FadeSet(0,local_1c,local_18[0],0,0,0);
        SndCall(0,5,(Vec *)0x0,0,0,(cModel *)0x0);
        return;
      }
    }
    else if (iVar1 == 2) {
      pT->Rno1_1 = pT->TITLE_WORK_field_r_no_1_bk_mb_80;
      pT->Rno3_3 = 0;
    }
  }
  return;
}

//==============================================================================
// titleCreditsShow_mb
// FO: 0x002DB830 | RVA: 0x002DC430 | VA: 0x006DC430 | version: 1.0.6
// 1.1.0 code: src/game/title.cpp
//==============================================================================
void __cdecl titleCreditsShow_mb(TITLE_WORK *pT)

{
  int8_t iVar1;
  char cVar2;
  int iVar3;
  uint32_t uVar4;
  uint uVar5;
  int no;
  int iVar6;
  uint32_t local_38;
  uint32_t local_34;
  undefined4 local_30;
  undefined4 local_2c;
  char local_28 [12];
  undefined1 local_1c;
  char local_1b;
  uint local_8;
  
  uVar4 = MEM_SWAP_ADDR;
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  iVar1 = pT->Rno2_2;
  local_34 = MEM_SWAP_ADDR;
  switch(iVar1) {
  case 0:
    if ((DAT_00c55708 & 1) != 0) break;
    pT->Rno2_2 = iVar1 + 1;
    pT->counter_bak_74 = 0x3c;
    IDSystem::kill(0xff,0x29);
    dword_86E0A0 = SndStrReq(0,0x32,0x80000003,0,0,0.0);
    iVar3 = 5;
    goto LAB_006dc770;
  case 1:
    pT->counter_bak_74 = pT->counter_bak_74 + -1;
    if (pT->counter_bak_74 < 1) {
      pT->Rno2_2 = iVar1 + 1;
      pT->Rno3_3 = 0;
    }
    break;
  case 2:
    GXCommandQueue_SetParameter(0x48);
    if ((pT->Rno3_3 == 4) && (pSys->language_8 != 0)) {
      FUN_00a6cecb(local_28,"iww/credits0d.tpl");
    }
    else {
      iVar3 = pT->Rno3_3 + 1;
      if (iVar3 == 10) {
        FUN_00a6cecb(local_28,"iww/credits0a.tpl");
      }
      else if (iVar3 == 0xb) {
        FUN_00a6cecb(local_28,"iww/credits0b.tpl");
      }
      else if (iVar3 == 0xc) {
        FUN_00a6cecb(local_28,"iww/credits0c.tpl");
      }
      else {
        FUN_00a6cecb(local_28,"iww/credits0%d.tpl",iVar3);
      }
    }
    iVar3 = DvdReadN(local_28,uVar4,0,0,0,0x11);
    cDvd::ReadCheck(&Dvd,iVar3,&local_38,(uint32_t *)0x0,(uint32_t *)0x0);
    if ((pT->Rno3_3 == 4) && (pSys->language_8 != 0)) {
      uVar5 = 0x4800000d;
    }
    else {
      uVar5 = (int)pT->Rno3_3 + 1;
      if (uVar5 == 10) {
        uVar5 = 0x4800000a;
      }
      else if (uVar5 == 0xb) {
        uVar5 = 0x4800000b;
      }
      else if (uVar5 == 0xc) {
        uVar5 = 0x4800000c;
      }
      else {
        uVar5 = uVar5 | 0x48000000;
      }
    }
    _GXLoadImagePack(uVar5,0);
    switch(local_1c) {
    case 0x31:
      iVar3 = 0x48000001;
      break;
    case 0x32:
      iVar3 = 0x48000002;
      break;
    case 0x33:
      if (local_1b == 'e') {
        iVar3 = 0x48000005;
      }
      else {
        iVar3 = 0x48000003;
      }
      break;
    case 0x34:
      iVar3 = 0x48000004;
      break;
    default:
      goto switchD_006dc5f3_default;
    }
    _GXLoadImagePack(iVar3,0);
switchD_006dc5f3_default:
    FadeSet_0(0,0x1e,0);
    pT->Rno2_2 = pT->Rno2_2 + 1;
    pT->counter_bak_74 = 300;
  case 3:
    pT->counter_bak_74 = pT->counter_bak_74 + -1;
    uVar5 = Key._36_4_;
    uVar4 = Key.btn_trg_20;
    if (pT->counter_bak_74 < 0x10e) {
      if (((Key.btn_trg_20 & 0x2000) != 0 || (Key._36_4_ & 0x2000) != 0) ||
         (cVar2 = KeyTrgCheck_0(0x20000000,0), cVar2 != '\0')) {
        pT->counter_bak_74 = 0;
        uVar4 = Key.btn_trg_20;
        uVar5 = Key._36_4_;
      }
      if (((uVar4 & 0x2000) != 0 || (uVar5 & 0x2000) != 0) ||
         (cVar2 = KeyTrgCheck_0(0x20000000,0), cVar2 != '\0')) {
        pT->Rno3_3 = 0xb;
      }
    }
    if (pT->counter_bak_74 < 1) {
      local_30 = 0xff000000;
      local_2c = 0;
      FadeSet(0,0,0xff000000,0x1e,0,0);
      pT->Rno2_2 = pT->Rno2_2 + 1;
    }
    break;
  case 4:
    if ((DAT_00c55708 & 1) == 0) {
      pT->Rno3_3 = pT->Rno3_3 + 1;
      if (pT->Rno3_3 < 0xc) {
        pT->Rno2_2 = 2;
      }
      else {
        SndStrReq_1(dword_86E0A0,4);
        pT->Rno2_2 = pT->Rno2_2 + 1;
        pT->counter_bak_74 = 0x78;
      }
    }
    break;
  case 5:
    pT->counter_bak_74 = pT->counter_bak_74 + -1;
    if (pT->counter_bak_74 < 1) {
      FadeSet_0(0,0xf,0);
      titleMenuInit(pT,0);
      pT->Rno2_2 = pT->Rno2_2 + 1;
    }
    break;
  case 6:
    if ((DAT_00c55708 & 1) != 0) break;
    pT->Rno1_1 = 1;
    GXCommandQueue_SetParameter(0x48);
    iVar3 = 1;
LAB_006dc770:
    no = -1;
    iVar6 = QlocGetActivePad_mb();
    getSubChapterSection(iVar6,iVar3,no);
  }
  if ((2 < pT->Rno2_2) && (pT->Rno2_2 < 5)) {
    iVar6 = 0x150;
    iVar3 = FUN_00a6d840();
    DrawTpl(local_34,-1,0x38,iVar3,iVar6);
  }
  FUN_00a6b8ea();
  return;
}

//==============================================================================
// titleWait
// FO: 0x002DD120 | RVA: 0x002DDD20 | VA: 0x006DDD20 | version: 1.0.6
// 1.1.0 code: src/game/title.cpp
//==============================================================================
void __cdecl titleWait(TITLE_WORK *pT)

{
  Vec *b;
  CAMERA_POINT *a;
  uint32_t *puVar1;
  int32_t iVar2;
  uint uVar3;
  float m [3] [4];
  GLOBAL_WK *pGVar4;
  uint32_t uVar5;
  int iVar6;
  void *unaff_EBX;
  void *unaff_EBP;
  Vec *unaff_ESI;
  undefined4 unaff_EDI;
  float fVar7;
  CAMERA_POINT *pCVar8;
  Vec *pVVar9;
  undefined1 *puVar10;
  float fVar11;
  undefined4 uVar12;
  int iVar13;
  float fVar14;
  int no;
  float fVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  
  switch(pT->Rno1_1) {
  case 0:
    iVar6 = cDvd::ReadCheck(&Dvd,pT->read_id_18,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)0x0);
    if (iVar6 == 0) {
      return;
    }
    pT->Rno1_1 = pT->Rno1_1 + 1;
  case 1:
    setLangExt3((char *)((int)&aTitleDat + 3));
    uVar5 = DvdReadN((char *)&aTitleDat,0,0,0,0,4);
    pT->Rno1_1 = pT->Rno1_1 + 1;
    pT->read_id_18 = uVar5;
    hThread = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,(LPTHREAD_START_ROUTINE)&LAB_0040ecb4,
                           (LPVOID)0x0,4,(LPDWORD)0x0);
    SetThreadPriority(hThread,0);
    ResumeThread(hThread);
  case 2:
    if (hThread == (HANDLE)0x0) {
      OptionDataRead();
      if ((pG->Flags_SYSTEM_0_54 & 0xc0000000) == 0) {
        switch(DAT_00c11f50) {
        case 0x65:
          _GXLoadImagePack_0(0x3e000003,0);
          pT->Rno1_1 = pT->Rno1_1 + 1;
          pT->titleStart_Rno_8 = 0;
          return;
        case 0x6e:
          _GXLoadImagePack_0(0x3e000001,0);
          pT->Rno1_1 = pT->Rno1_1 + 1;
          pT->titleStart_Rno_8 = 0;
          return;
        case 0x70:
          _GXLoadImagePack_0(0x3e000000,0);
          pT->Rno1_1 = pT->Rno1_1 + 1;
          pT->titleStart_Rno_8 = 0;
          return;
        case 0x72:
          _GXLoadImagePack_0(0x3e000002,0);
          pT->Rno1_1 = pT->Rno1_1 + 1;
          pT->titleStart_Rno_8 = 0;
          return;
        case 0x73:
          _GXLoadImagePack_0(0x3e000005,0);
          break;
        case 0x74:
          _GXLoadImagePack_0(0x3e000004,0);
          pT->Rno1_1 = pT->Rno1_1 + 1;
          pT->titleStart_Rno_8 = 0;
          return;
        }
      }
      pT->Rno1_1 = pT->Rno1_1 + 1;
      pT->titleStart_Rno_8 = 0;
      return;
    }
    break;
  case 3:
    iVar6 = GetTvModeStatus();
    if (iVar6 == 0) {
      FadeKill(0);
      systemVISetBlack(0);
      pT->Rno1_1 = pT->Rno1_1 + 1;
      return;
    }
    break;
  case 4:
    iVar6 = 0;
    switch(DAT_00c11f50) {
    case 0x65:
      iVar6 = 0x3e000003;
      break;
    case 0x6e:
      iVar6 = 0x3e000001;
      break;
    case 0x70:
      iVar6 = 0x3e000000;
      break;
    case 0x72:
      iVar6 = 0x3e000002;
      break;
    case 0x73:
      iVar6 = 0x3e000005;
      break;
    case 0x74:
      iVar6 = 0x3e000004;
    }
    iVar6 = FindImageInPack(iVar6);
    if (iVar6 == 0) {
      return;
    }
    uVar16 = (undefined2)unaff_EDI;
    uVar17 = (undefined2)((uint)unaff_EDI >> 0x10);
    iVar6 = cDvd::ReadCheck(&Dvd,pT->read_id_18,(uint32_t *)0x0,(uint32_t *)0x0,
                            (uint32_t *)&pT->pIdDat_20);
    if (iVar6 != 0) {
      pG->nPrim_4F1C = 0x20000;
      primInit();
      IdTexRoomInit();
      IDSystem::roomInit(&IdSys);
      if ((pG->Flags_SYSTEM_0_54 & 0xc0000000) == 0) {
        puVar1 = pT->pIdDat_20;
        IdTexDataLoad(puVar1[4] + (int)puVar1,7);
      }
      pT->counter_24 = 0;
      pT->Rno0_0 = 3;
      pT->Rno1_1 = 0;
      titleSet(pT,0);
      pT->dbg_mode_60 = 0;
      pT->TITLE_WORK_field_11 = 1;
      if (pRK->field_18 != 0) {
        iVar2 = pT->menu_no_2C;
        pT->Rno0_0 = 5;
        pT->Rno1_1 = 0;
        pT->counter_24 = 0x267;
        if (pT->Stage_78 != 0) {
          pT->Rno1_1 = pT->Rno1_bak_6F;
          pT->Rno2_2 = pT->Rno2_bak_70;
          pT->Rno3_3 = pT->Rno3_bak_71;
          pT->counter_24 = pT->counter_bak_74;
        }
        if (byte_863A56 == '\0') {
LAB_006ddfd3:
          no = -1;
          iVar13 = 1;
          ProfileChangeReset_maybe = '\0';
          iVar6 = QlocGetActivePad_mb();
          getSubChapterSection(iVar6,iVar13,no);
          iVar6 = 0;
          do {
            iVar13 = QlocGetActivePad_mb();
            if (iVar6 != iVar13) {
              getSubChapterSection(iVar6,0xb,-1);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < 4);
        }
        else {
          pT->Rno1_1 = 0x11;
          pT->TITLE_WORK_field_timer_mb_C = 0;
          if (byte_863A56 == '\0') goto LAB_006ddfd3;
        }
        titleSet(pT,(int16_t)pT->counter_24);
        if (pT->Stage_78 != 0) {
          titleMenuInit(pT,0);
          titleSet(pT,(int16_t)pT->counter_24);
          titleExtraInit_mb(pT);
          pT->menu_no_2C = iVar2;
          pT->Stage_78 = 0;
        }
        uVar3 = pG->Flags_SYSTEM_0_54;
        if ((uVar3 & 0xc0000000) == 0) {
          if ((uVar3 & 0x1000) == 0) {
            if (((uVar3 & 0x800000) != 0) || ((uVar3 & 0x4000) != 0)) {
              if ((uVar3 & 0x800000) != 0) {
                pT->extra_no_38 = 3;
              }
              if ((pG->Flags_SYSTEM_0_54 & 0x4000) != 0) {
                pT->extra_no_38 = 4;
              }
              pT->menu_no_2C = 3;
              pT->Rno0_0 = 5;
              pT->Rno1_1 = 0xc;
              pT->counter_24 = 0x267;
              titleExtraInit_mb(pT);
            }
            NowLoadingOff();
            goto LAB_006de110;
          }
          iVar2 = pT->counter_24;
          pT->Rno1_bak_6F = 0xc;
          pT->Rno2_bak_70 = 0;
          pT->Rno3_bak_71 = 0;
          pT->counter_bak_74 = iVar2;
          pT->extra_no_38 = 0;
          pT->Rno0_0 = 8;
          pT->Rno1_1 = 0;
        }
        else {
          iVar2 = pT->counter_24;
          pT->Rno1_bak_6F = 0xc;
          pT->Rno2_bak_70 = 0;
          pT->Rno3_bak_71 = 0;
          pT->counter_bak_74 = iVar2;
          if ((pG->Flags_SYSTEM_0_54 & 0x80000000) != 0) {
            pT->extra_no_38 = 1;
          }
          if ((pG->Flags_SYSTEM_0_54 & 0x40000000) != 0) {
            pT->extra_no_38 = 2;
          }
          pT->Rno0_0 = 6;
          pT->Rno1_1 = 0;
        }
        pT->menu_no_2C = 3;
        j_j_FadeSet(0,0,0);
      }
LAB_006de110:
      SetResetCallback(1);
      SetSoftResetEnable();
      byte_863A56 = '\0';
    }
    pGVar4 = pG;
    puVar10 = &(pG->Camera_74).field_0x64;
    uVar12 = 0x3faaaaab;
    fVar11 = (pG->Camera_74).CamPoint_A4.Fovy_1C;
    fVar14 = ZNEAR;
    fVar15 = ZFAR;
    C_MTXPerspective();
    b = &(pGVar4->Camera_74).CamPoint_A4.Target_C;
    a = &(pGVar4->Camera_74).CamPoint_A4;
    pCVar8 = a;
    pVVar9 = b;
    fVar7 = PSVECDistance(&a->Campos_0,b);
    (pGVar4->Camera_74).cam_field_F4 = fVar7;
    m[0][1] = (float)a;
    m[0][0] = (float)(pGVar4->Camera_74).v_mat_30;
    m[0][2] = (float)&(pGVar4->Camera_74).Up_C4;
    m[0][3] = (float)b;
    m[1][0] = (float)pCVar8;
    m[1][1] = (float)pVVar9;
    m[1][2] = (float)puVar10;
    m[1][3] = fVar11;
    m[2][0] = (float)uVar12;
    m[2][1] = fVar14;
    m[2][2] = fVar15;
    m[2][3]._0_2_ = uVar16;
    m[2][3]._2_2_ = uVar17;
    C_MTXLookAt(m,unaff_EBX,unaff_ESI,unaff_EBP);
  }
  return;
}

//==============================================================================
// call_CopyStructArray_2DE790
// FO: 0x002DD9E0 | RVA: 0x002DE5E0 | VA: 0x006DE5E0 | version: 1.0.6
// 1.1.0 code: src/game/title.cpp
//==============================================================================
uint32_t * __thiscall call_CopyStructArray_2DE790(void *this,uint32_t *a2,uint32_t *a3,uint32_t *a4)

{
  uint32_t *puVar1;
  
  if (a3 != a4) {
    puVar1 = sub_2DE740(a4,*(uint32_t **)((int)this + 4),a3);
    *(uint32_t **)((int)this + 4) = puVar1;
  }
  *a2 = (uint32_t)a3;
  return a2;
}

//==============================================================================
// InitializeTitleMessageText_2DE910
// FO: 0x002DDB60 | RVA: 0x002DE760 | VA: 0x006DE760 | version: 1.0.6
// 1.1.0 code: src/game/title.cpp
//==============================================================================
double __thiscall InitializeTitleMessageText_2DE910(void *this,char *a2,float a3)

{
  int16_t mes;
  short sVar1;
  MessageFont *this_00;
  int *a2_00;
  int8_t local_6;
  int8_t local_5;
  
  if (pSys->language_8 == 0) {
    a3 = a3 * 2.2;
  }
  this_00 = (MessageFont *)MessageControl::getFont(&cMesCtrl,0);
  sVar1 = 0;
  a2_00 = (int *)std_string::construct(&a2);
  while (a2_00 != (int *)0x0) {
    if (((a2_00 != (int *)0xe001f) && (mes = vector_insertN_2A7C30(this,a2_00,0), mes != 0)) &&
       ((a2_00 < (int *)0xe0020 || (pSys->language_8 != 0)))) {
      MessageFont::getSize(this_00,mes,&local_6,&local_5);
    }
    sVar1 = FUN_00a6d840();
    a2_00 = (int *)std_string::construct(&a2);
  }
  return (double)(int)sVar1;
}

//==============================================================================
// titleStart
// FO: 0x002DE8B0 | RVA: 0x002DF4B0 | VA: 0x006DF4B0 | version: 1.0.6
// 1.1.0 code: src/game/title.cpp
//==============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl titleStart(TITLE_WORK *title)

{
  uint8_t uVar1;
  TITLE_WORK *pTVar2;
  char cVar3;
  bool bVar4;
  cQlocMessageText *pcVar5;
  byte *pbVar6;
  cQloc *this;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  float unaff_EBX;
  double dVar11;
  int iVar12;
  int iVar13;
  uint32_t local_18;
  undefined4 local_14;
  undefined1 *local_10;
  uint32_t local_c;
  undefined4 local_8;
  
  pTVar2 = title;
  local_10 = (undefined1 *)0x440c0000;
  if (gQlocText == (cQlocMessageText *)0x0) {
    pcVar5 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
    if (pcVar5 == (cQlocMessageText *)0x0) {
      gQlocText = (cQlocMessageText *)0x0;
    }
    else {
      gQlocText = cQlocMessageText::cQlocMessageText(pcVar5);
    }
  }
  InitializeUIRenderState(gQlocText,0x89,1,0x280,5,0x17,5);
  if (gQlocText == (cQlocMessageText *)0x0) {
    pcVar5 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
    if (pcVar5 == (cQlocMessageText *)0x0) {
      gQlocText = (cQlocMessageText *)0x0;
    }
    else {
      gQlocText = cQlocMessageText::cQlocMessageText(pcVar5);
    }
  }
  dVar11 = InitializeTitleMessageText_2DE910(gQlocText,"1.0.6",0.2);
  if (gQlocText == (cQlocMessageText *)0x0) {
    pcVar5 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
    if (pcVar5 == (cQlocMessageText *)0x0) {
      gQlocText = (cQlocMessageText *)0x0;
    }
    else {
      gQlocText = cQlocMessageText::cQlocMessageText(pcVar5);
    }
  }
  cQlocMessageText::renderTextWithBounds
            (&local_c,(float *)"1.0.6",
             (char *)(float)(((float10)512.0 - (float10)dVar11) - (float10)10.0),314.0,
             -1.6947268e+38,0x3e4ccccd,unaff_EBX);
  if (gQlocText == (cQlocMessageText *)0x0) {
    pcVar5 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
    if (pcVar5 == (cQlocMessageText *)0x0) {
      gQlocText = (cQlocMessageText *)0x0;
    }
    else {
      gQlocText = cQlocMessageText::cQlocMessageText(pcVar5);
    }
  }
  Menu_ProcessInput(&gQlocText->field_0,(float)&stack0xfffffffc,'\0',0);
  local_8 = 0xd0000000;
  cVar3 = GameLangId();
  if ((cVar3 == '\x02') || (cVar3 == '\x03')) {
    local_10 = &DAT_43af0000;
  }
  switch(title->titleStart_Rno_8) {
  case 0:
    iVar9 = 0;
    _DAT_00c69f40 = 576.0 - ((float)local_10 - 280.0) * 0.5;
    _DAT_00c69f44 = 0x43f90000;
    do {
      getSubChapterSection(iVar9,0,-1);
      iVar9 = iVar9 + 1;
    } while (iVar9 < 4);
    thunk_FUN_00972c90("----------- titleStart() Rich presence setting of play in preparation ...");
    ProfileChangeReset_maybe = '\x01';
    pvVar10 = memoryCard_DataAddrGet_maybe();
    *(undefined1 *)((int)pvVar10 + 0x44) = 0;
    uVar1 = pSys->language_8;
    if (uVar1 == 0) {
      title = (TITLE_WORK *)0x25;
    }
    else if ((uVar1 == 1) || (title = (TITLE_WORK *)0xe, uVar1 == 2)) {
      title = (TITLE_WORK *)0x2;
    }
    iVar9 = IDSystem::unitPtr2(title,0xa0);
    *(undefined4 *)(iVar9 + 0x98) = 0xc32c0000;
    pbVar6 = (byte *)IDSystem::unitPtr(1,0x29);
    *pbVar6 = *pbVar6 & 0xf7;
    pbVar6 = (byte *)IDSystem::unitPtr(2,0x29);
    *pbVar6 = *pbVar6 & 0xf7;
    pbVar6 = (byte *)IDSystem::unitPtr(3,0x29);
    *pbVar6 = *pbVar6 & 0xf7;
    pbVar6 = (byte *)IDSystem::unitPtr(4,0x29);
    *pbVar6 = *pbVar6 & 0xf7;
    pbVar6 = (byte *)IDSystem::unitPtr(0xb,0x29);
    *pbVar6 = *pbVar6 & 0xf7;
    pbVar6 = (byte *)IDSystem::unitPtr(0xc,0x29);
    *pbVar6 = *pbVar6 & 0xf7;
    pbVar6 = (byte *)IDSystem::unitPtr(5,0x29);
    *pbVar6 = *pbVar6 & 0xf7;
    pbVar6 = (byte *)IDSystem::unitPtr(6,0x29);
    *pbVar6 = *pbVar6 & 0xf7;
    pbVar6 = (byte *)IDSystem::unitPtr(7,0x29);
    *pbVar6 = *pbVar6 & 0xf7;
    pbVar6 = (byte *)IDSystem::unitPtr(8,0x29);
    *pbVar6 = *pbVar6 & 0xf7;
    pbVar6 = (byte *)IDSystem::unitPtr(0xb,0x99);
    *pbVar6 = *pbVar6 & 0xf7;
    pbVar6 = (byte *)IDSystem::unitPtr(0xc,0x99);
    *pbVar6 = *pbVar6 & 0xf7;
    pbVar6 = (byte *)IDSystem::unitPtr(0xfe,0x29);
    *pbVar6 = *pbVar6 & 0xf7;
    pbVar6 = (byte *)IDSystem::unitPtr(0xfd,0x29);
    *pbVar6 = *pbVar6 & 0xf7;
    pbVar6 = (byte *)IDSystem::unitPtr(0xfe,0x99);
    *pbVar6 = *pbVar6 & 0xf7;
    if (dword_86DA14 != 0) {
      *(byte *)dword_86DA14 = *(byte *)dword_86DA14 & 0xf7;
    }
    if (dword_86DA18 != 0) {
      *(byte *)dword_86DA18 = *(byte *)dword_86DA18 & 0xf7;
    }
    uses_IDSystem_unitPtr_CheckSystemFlag_2D7E80();
    pTVar2->titleStart_Rno_8 = 1;
    return;
  case 1:
    if (iLastUsedController == 1) {
      this = cQloc::GetQloc();
      cQloc::renderMouse(this);
    }
    if ((byte_863A59 != '\0') &&
       ((cVar3 = KeyOnCheck_0(0x40000000,0), cVar3 == '\0' ||
        (cVar3 = KeyTrgCheck_0(0x40000000,0), cVar3 != '\0')))) {
      title->titleStart_Rno_8 = 2;
      iVar9 = 0;
      puVar7 = &DAT_00c56388;
      do {
        iVar12 = iVar9;
        if ((*puVar7 & 0x1000) != 0) break;
        puVar7 = puVar7 + 0x9c;
        iVar9 = iVar9 + 1;
        iVar12 = 0;
      } while ((int)puVar7 < 0xc56d48);
      QlocSetActivePad_mb(iVar12);
      iVar13 = -1;
      iVar12 = 1;
      iVar9 = QlocGetActivePad_mb();
      getSubChapterSection(iVar9,iVar12,iVar13);
      iVar9 = 0;
      do {
        iVar12 = QlocGetActivePad_mb();
        if (iVar9 != iVar12) {
          getSubChapterSection(iVar9,0xb,-1);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < 4);
      ProfileChangeReset_maybe = '\0';
      SndCall(0,4,(Vec *)0x0,0,0,(cModel *)0x0);
    }
    DAT_00c69f67 = 0xff;
    _DAT_00c69f40 = 576.0 - ((float)local_10 - 280.0) * 0.5;
    _DAT_00c69f44 = 0x44090000;
    _DAT_00c69f68 = 0x3f3851ec;
    _DAT_00c69f6c = 0x3f3851ec;
    AddOtDirectWrapper(0,4,&DAT_00c69f40,&local_18);
    return;
  case 2:
    _DAT_00c69f40 = 576.0 - ((float)local_10 - 280.0) * 0.5;
    _DAT_00c69f44 = 0x44090000;
    _DAT_00c69f68 = 0x3f3851ec;
    _DAT_00c69f6c = 0x3f3851ec;
    if (DAT_00c69f67 < 0x15) {
      DAT_00c69f67 = 0;
    }
    else {
      DAT_00c69f67 = DAT_00c69f67 - 0x14;
    }
    AddOtDirectWrapper(0,4,&DAT_00c69f40,&local_18);
    if (DAT_00c69f67 == 0) {
      title->titleStart_Rno_8 = 3;
      return;
    }
    break;
  case 3:
switchD_006df624_caseD_3:
    QlocGetActivePad_mb();
    memoryCard_DataAddrGet_maybe();
    title->titleStart_Rno_8 = 0x17;
    return;
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x1a:
  case 0x1b:
  case 0x1c:
    break;
  case 0xd:
    memCard_setObjectFlag_5EC070(1,0);
    title->titleStart_Rno_8 = title->titleStart_Rno_8 + 1;
    return;
  case 0xe:
    iVar9 = CheckMemoryCardStatus();
    if ((char)iVar9 == '\0') goto switchD_006df624_caseD_3;
    break;
  case 0x17:
    if ((DAT_00c55708 & 1) == 0) {
      QlocGetActivePad_mb();
      memoryCard_DataAddrGet_maybe();
      pvVar10 = memoryCard_DataAddrGet_maybe();
      iVar13 = -1;
      *(undefined1 *)((int)pvVar10 + 0x44) = 1;
      iVar12 = 1;
      NoSaveFlg = '\0';
      iVar9 = QlocGetActivePad_mb();
      getSubChapterSection(iVar9,iVar12,iVar13);
      iVar9 = 0;
      do {
        iVar12 = QlocGetActivePad_mb();
        if (iVar9 != iVar12) {
          getSubChapterSection(iVar9,0xb,-1);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < 4);
      QlocGetActivePad_mb();
      memoryCard_DataAddrGet_maybe();
      iVar9 = QlocGetActivePad_mb();
      memoryCard_DataAddrGet_maybe();
      cVar3 = ReturnZero(iVar9);
      if (cVar3 != '\0') {
        pSys->flags_CONFIG_0 = pSys->flags_CONFIG_0 | 0x80000000;
      }
      NoSaveFlg = '\0';
      title->titleStart_Rno_8 = 0x1d;
      return;
    }
    break;
  case 0x18:
    if ((DAT_00c55708 & 1) == 0) {
      DAT_00c6dd0c = pG->pCore_48[10] + (int)pG->pCore_48;
      DAT_00c6dd20 = 0;
      MessageControl::setLayout(0,5);
      MessageControl::MesSet
                (&cMesCtrl,0xbb,100,
                 (0x87 - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
                 (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x1800051,0,0,4);
      title->titleStart_Rno_8 = title->titleStart_Rno_8 + 1;
      return;
    }
    break;
  case 0x19:
    uVar8 = memCard_getActivePad_5EC3F0();
    if ((uVar8 & 1) != 0) {
      iVar9 = QlocGetActivePad_mb();
      pvVar10 = memoryCard_DataAddrGet_maybe();
      local_14 = *(undefined4 *)((int)pvVar10 + 0x48);
      if ((*(uint *)((int)pvVar10 + 0x4c) & 1 << ((byte)iVar9 & 0x1f)) != 0) {
        title->titleStart_Rno_8 = 0x17;
        FadeSet(0,local_8,0,0x1e,0,0);
        iVar9 = 0;
        do {
          MessageControl::Delete(&cMesCtrl,iVar9);
          iVar9 = iVar9 + 1;
        } while (iVar9 < 0x10);
        goto LAB_006dfae1;
      }
    }
    if (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\x01') {
      title->titleStart_Rno_8 = 0xd;
      FadeSet(0,local_8,0,0x1e,0,0);
      iVar9 = 0;
      do {
        MessageControl::Delete(&cMesCtrl,iVar9);
        iVar9 = iVar9 + 1;
      } while (iVar9 < 0x10);
LAB_006dfae1:
      CoreSeCall(4,(Vec *)0x0,0,0,(cModel *)0x0);
      return;
    }
    if (cMesCtrl.m_Msg_8[0].m_sel_F9 == '\x02') {
      title->titleStart_Rno_8 = 0x17;
      FadeSet(0,local_8,0,0x1e,0,0);
      iVar9 = 0;
      do {
        MessageControl::Delete(&cMesCtrl,iVar9);
        iVar9 = iVar9 + 1;
      } while (iVar9 < 0x10);
      CoreSeCall(5,(Vec *)0x0,0,0,(cModel *)0x0);
      return;
    }
    break;
  case 0x1d:
    if ((DAT_00c55708 & 1) == 0) {
      CardFirstCheck();
      local_10 = (undefined1 *)0xf0000000;
      title->titleStart_Rno_8 = 0x1e;
      FadeSet(0,0,0xf0000000,0x3c,0,0);
      return;
    }
    break;
  case 0x1e:
    bVar4 = CardCheckDone();
    if (bVar4) {
      title->titleStart_Rno_8 = 0x1f;
      FadeSet(0,local_8,0,0x1e,0,0);
      return;
    }
    break;
  case 0x1f:
    title->Rno1_1 = 0;
    title->titleStart_Rno_8 = 0;
    titleSet(title,(int16_t)title->counter_24);
    break;
  default:
    goto switchD_006df624_default;
  }
switchD_006df624_default:
  return;
}
