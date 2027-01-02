// Functions of src/game/option.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/option.cpp

//==============================================================================
// setLangExt3
// FO: 0x0033E350 | RVA: 0x0033EF50 | VA: 0x0073EF50 | version: 1.0.6
// 1.1.0 code: src/game/option.cpp
//==============================================================================
void __cdecl setLangExt3(char *name)

{
  uint8_t uVar1;
  bool bVar2;
  
  uVar1 = pSys->language_8;
  if (uVar1 == 0) {
    name[0] = 'j';
    name[1] = 'p';
    name[2] = 'n';
    return;
  }
  if ((uVar1 != 1) && (uVar1 != 2)) {
    if (uVar1 == 3) {
      name[0] = 'g';
      name[1] = 'e';
      name[2] = 'r';
      return;
    }
    if (uVar1 == 4) {
      name[0] = 'f';
      name[1] = 'r';
      name[2] = 'a';
      return;
    }
    if (uVar1 == 5) {
      name[0] = 'e';
      name[1] = 's';
      name[2] = 'p';
      return;
    }
    if (uVar1 == 6) {
      name[0] = 'i';
      name[1] = 't';
      name[2] = 'a';
      return;
    }
    if ((uVar1 != 7) && (bVar2 = IsAsianLanguage(), !bVar2)) {
      return;
    }
  }
  name[2] = 'g';
  name[0] = 'e';
  name[1] = 'n';
  return;
}

//==============================================================================
// omakeGet::init
// FO: 0x0033FC60 | RVA: 0x00340860 | VA: 0x00740860 | version: 1.0.6
// 1.1.0 code: src/game/option.cpp
//==============================================================================
void __thiscall omakeGet::init(omakeGet *this)

{
  uint32_t uVar1;
  int iVar2;
  uint32_t uVar3;
  omakeGet *local_8;
  
  local_8 = this;
  setLangExt3((char *)((int)&aOmkS0Dat + 3));
  iVar2 = DvdReadN((char *)&aOmkS0Dat,0,0,0,0,5);
  cDvd::ReadCheck(&Dvd,iVar2,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)&local_8);
  this->omk_addr_2C = (uint32_t)local_8;
  switch(s____omk_s0_dat_00c18088[0]) {
  case 'e':
    iVar2 = 0x31000003;
    break;
  default:
    goto switchD_007408be_caseD_66;
  case 'n':
    iVar2 = 0x31000001;
    break;
  case 'p':
    iVar2 = 0x31000000;
    break;
  case 'r':
    iVar2 = 0x31000002;
    break;
  case 's':
    iVar2 = 0x31000005;
    break;
  case 't':
    iVar2 = 0x31000004;
  }
  _GXLoadImagePack(iVar2,0);
switchD_007408be_caseD_66:
  IdTexRelease(4);
  IDSystem::roomInit(&IdSys);
  uVar1 = this->omk_addr_2C;
  uVar3 = *(int *)(uVar1 + 0x10) + uVar1;
  this->_eff_0 = uVar3;
  this->_uwf_4[0] = *(int *)(uVar1 + 0x14) + uVar1;
  IdTexDataLoad(uVar3,7);
  IDSystem::set(this->_uwf_4[0],0xff,0x28,0x13,6,0);
  this->_rno0_30 = 0;
  this->_rno1_31 = 0;
  *(undefined2 *)&this->field_0x32 = 0;
  pSys->flags_EXTRA_4 = pSys->flags_EXTRA_4 | 0x40000;
  return;
}

//==============================================================================
// call_memmove_341D20
// FO: 0x003410D0 | RVA: 0x00341CD0 | VA: 0x00741CD0 | version: 1.0.6
// 1.1.0 code: src/game/option.cpp
//==============================================================================
uint32_t * __thiscall call_memmove_341D20(void *this,uint32_t *a2,char *a3,char *Src)

{
  int iVar1;
  
  if (a3 != Src) {
    iVar1 = (*(int *)((int)this + 4) - (int)Src >> 2) * 4;
    FUN_00a6b990(a3,Src,iVar1);
    *(char **)((int)this + 4) = a3 + iVar1;
    *a2 = (uint32_t)a3;
    return a2;
  }
  *a2 = (uint32_t)a3;
  return a2;
}

//==============================================================================
// sub_342070
// FO: 0x00341430 | RVA: 0x00342030 | VA: 0x00742030 | version: 1.0.6
// 1.1.0 code: src/game/option.cpp
//==============================================================================
uint32_t * __thiscall sub_342070(void *this,uint32_t *a2,uint32_t *a3,uint32_t *a4)

{
  uint32_t *puVar1;
  uint32_t *puVar2;
  
  if (a3 != a4) {
    puVar1 = *(uint32_t **)((int)this + 4);
    puVar2 = a3;
    if (a4 != puVar1) {
      do {
        *puVar2 = *a4;
        puVar2[1] = a4[1];
        puVar2[2] = a4[2];
        a4 = a4 + 3;
        puVar2 = puVar2 + 3;
      } while (a4 != puVar1);
    }
    *(uint32_t **)((int)this + 4) = puVar2;
  }
  *a2 = (uint32_t)a3;
  return a2;
}

//==============================================================================
// OptionScreen::init
// FO: 0x00341FA0 | RVA: 0x00342BA0 | VA: 0x00742BA0 | version: 1.0.6
// 1.1.0 code: src/game/option.cpp
//==============================================================================
/* WARNING: Removing unreachable block (ram,0x00742ddc) */
/* WARNING: Removing unreachable block (ram,0x00742de0) */
/* WARNING: Removing unreachable block (ram,0x00742e39) */
/* WARNING: Removing unreachable block (ram,0x00742e40) */

void __thiscall OptionScreen::init(OptionScreen *this,uint32_t type)

{
  int *piVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  byte bVar4;
  int iVar5;
  int16_t time;
  ID_UNIT *pParent;
  int iVar6;
  char *fadeObject;
  cQlocMessageText *pcVar7;
  int iVar8;
  
  byte_879851 = pSys->pad_type_B;
  flt_879894 = flt_CECB74;
  byte_879852 = pSys->SndMode_C;
  byte_879853 = pSys->brightness_A;
  bVar4 = (byte)(pSys->flags_CONFIG_0 >> 0x18);
  byte_879850 = bVar4 >> 7;
  byte_879A98 = bVar4 >> 3 & 1;
  this->_type_8 = type;
  if (type == 0) {
    this->_msg_attr_C = 0x91;
    this->_font_type_15 = 4;
  }
  else {
    this->_msg_attr_C = 0x94;
    this->_font_type_15 = 0;
  }
  MessageControl::setLayout(0,0);
  IDSystem::dispSw(0x21,0);
  IDSystem::dispSw(0x20,0);
  IDSystem::dispSw(0x23,0);
  IDSystem::dispSw(0x32,0);
  IDSystem::dispSw(0x34,0);
  IdTexRelease(7);
  IdTexDataLoad(pG->pOption_4C[8] + (int)pG->pOption_4C,10);
  IDSystem::set(pG->pOption_4C[9] + (int)pG->pOption_4C,0xff,0x2b,0x13,4,0);
  if (this->_type_8 != 0) {
    pParent = (ID_UNIT *)IDSystem::unitPtr(0,0x2b);
    time = FUN_00a6d840();
    IDSystem::setTime(&IdSys,pParent,time);
  }
  IDSystem::set(pG->pOption_4C[10] + (int)pG->pOption_4C,0xff,0x2a,0x13,3,0);
  iVar6 = IDSystem::unitPtr(8,0x2a);
  *(undefined4 *)(iVar6 + 0x98) = 0xc3af0000;
  this->_rno0_0 = 0;
  this->_rno1_1 = 0;
  this->_rno2_2 = 0;
  this->_rno3_3 = 0;
  if ((pG->Flags_STATUS_2_5024 & 0x8000) != 0) {
    this->_rno1_1 = 1;
  }
  iVar6 = 0;
  SndCall(0,0x33,(Vec *)0x0,0,0,(cModel *)0x0);
  CountDown::save(&Cckpt.m_CountDown_98,&Cckpt.m_Save_AC);
  fadeObject = GetUIElementByIndex(0);
  SetupFadeTransition((int)fadeObject,1,10,'\0','\0');
  OptionOpenFlag = '\x01';
  if ((DAT_00c55730 & 3) != 0) {
    FadeKill(1);
  }
  if ((DAT_00c55758 & 3) != 0) {
    FadeKill(2);
  }
  if (gQlocText == (cQlocMessageText *)0x0) {
    pcVar7 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
    if (pcVar7 == (cQlocMessageText *)0x0) {
      gQlocText = (cQlocMessageText *)0x0;
    }
    else {
      gQlocText = cQlocMessageText::cQlocMessageText(pcVar7);
    }
  }
  if (gQlocText->field_50 != gQlocText->field_54) {
    gQlocText->field_54 = gQlocText->field_50;
  }
  if (gQlocText == (cQlocMessageText *)0x0) {
    pcVar7 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
    if (pcVar7 == (cQlocMessageText *)0x0) {
      gQlocText = (cQlocMessageText *)0x0;
    }
    else {
      gQlocText = cQlocMessageText::cQlocMessageText(pcVar7);
    }
  }
  if (gQlocText->field_60 != gQlocText->field_64) {
    gQlocText->field_64 = gQlocText->field_60;
  }
  if (gQlocText == (cQlocMessageText *)0x0) {
    pcVar7 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
    if (pcVar7 == (cQlocMessageText *)0x0) {
      gQlocText = (cQlocMessageText *)0x0;
    }
    else {
      gQlocText = cQlocMessageText::cQlocMessageText(pcVar7);
    }
  }
  D3D_FillDisplayModeVector(&gQlocText->field_50,false);
  if (gQlocText == (cQlocMessageText *)0x0) {
    pcVar7 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
    if (pcVar7 == (cQlocMessageText *)0x0) {
      gQlocText = (cQlocMessageText *)0x0;
    }
    else {
      gQlocText = cQlocMessageText::cQlocMessageText(pcVar7);
    }
  }
  D3D_FillDisplayModeVector(&gQlocText->field_60,false);
  if (gQlocText == (cQlocMessageText *)0x0) {
    pcVar7 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
    if (pcVar7 == (cQlocMessageText *)0x0) {
      gQlocText = (cQlocMessageText *)0x0;
    }
    else {
      gQlocText = cQlocMessageText::cQlocMessageText(pcVar7);
    }
  }
  uVar2 = gQlocText->field_54;
  uVar3 = gQlocText->field_50;
  if (gQlocText == (cQlocMessageText *)0x0) {
    pcVar7 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
    if (pcVar7 == (cQlocMessageText *)0x0) {
      gQlocText = (cQlocMessageText *)0x0;
    }
    else {
      gQlocText = cQlocMessageText::cQlocMessageText(pcVar7);
    }
  }
  FUN_00a6f240(gQlocText->field_50,(int)(uVar2 - uVar3) / 0xc,0xc,CompareFunction);
  if (gQlocText == (cQlocMessageText *)0x0) {
    pcVar7 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
    if (pcVar7 == (cQlocMessageText *)0x0) {
      gQlocText = (cQlocMessageText *)0x0;
    }
    else {
      gQlocText = cQlocMessageText::cQlocMessageText(pcVar7);
    }
  }
  uVar2 = gQlocText->field_64;
  uVar3 = gQlocText->field_60;
  if (gQlocText == (cQlocMessageText *)0x0) {
    pcVar7 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
    if (pcVar7 == (cQlocMessageText *)0x0) {
      gQlocText = (cQlocMessageText *)0x0;
    }
    else {
      gQlocText = cQlocMessageText::cQlocMessageText(pcVar7);
    }
  }
  FUN_00a6f240(gQlocText->field_60,(int)(uVar2 - uVar3) / 0xc,0xc,CompareFunction);
  dword_879AA4 = 0;
  iVar8 = 0;
  pcVar7 = gQlocText;
  while( true ) {
    if (pcVar7 == (cQlocMessageText *)0x0) {
      pcVar7 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
      if (pcVar7 == (cQlocMessageText *)0x0) {
        pcVar7 = (cQlocMessageText *)0x0;
        gQlocText = pcVar7;
      }
      else {
        pcVar7 = cQlocMessageText::cQlocMessageText(pcVar7);
        gQlocText = pcVar7;
      }
    }
    iVar5 = dword_879AA4;
    if ((int)(pcVar7->field_54 - pcVar7->field_50) / 0xc <= iVar8) break;
    if (pcVar7 == (cQlocMessageText *)0x0) {
      pcVar7 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
      if (pcVar7 == (cQlocMessageText *)0x0) {
        pcVar7 = (cQlocMessageText *)0x0;
        gQlocText = pcVar7;
      }
      else {
        pcVar7 = cQlocMessageText::cQlocMessageText(pcVar7);
        gQlocText = pcVar7;
      }
    }
    if ((g_D3D_Width_1 == *(int *)(pcVar7->field_50 + iVar6)) &&
       (iVar5 = iVar8, g_D3D_Height_1 == *(int *)(pcVar7->field_50 + 4 + iVar6))) break;
    iVar8 = iVar8 + 1;
    iVar6 = iVar6 + 0xc;
  }
  dword_879AA4 = iVar5;
  g_GfxSettings_ResolutionIdx = dword_879AA4;
  if (pcVar7 == (cQlocMessageText *)0x0) {
    pcVar7 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
    if (pcVar7 == (cQlocMessageText *)0x0) {
      pcVar7 = (cQlocMessageText *)0x0;
      gQlocText = pcVar7;
    }
    else {
      pcVar7 = cQlocMessageText::cQlocMessageText(pcVar7);
      gQlocText = pcVar7;
    }
  }
  uVar2 = pcVar7->field_70;
  if (uVar2 != pcVar7->field_74) {
    FUN_00a6b990(uVar2,pcVar7->field_74,0);
    pcVar7->field_74 = uVar2;
    pcVar7 = gQlocText;
  }
  dword_879AAC = 0;
  if (pcVar7 == (cQlocMessageText *)0x0) {
    pcVar7 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
    if (pcVar7 == (cQlocMessageText *)0x0) {
      pcVar7 = (cQlocMessageText *)0x0;
      gQlocText = pcVar7;
    }
    else {
      pcVar7 = cQlocMessageText::cQlocMessageText(pcVar7);
      gQlocText = pcVar7;
    }
  }
  piVar1 = (int *)(pcVar7->field_50 + g_GfxSettings_ResolutionIdx * 0xc);
  Search_And_Copy_Vector_Elements
            (*piVar1,piVar1[1],(int *)&pcVar7->field_60,(void **)&pcVar7->field_70);
  dword_879AA8 = dword_879AAC;
  iVar6 = GetRefreshRate();
  iVar8 = 0;
  pcVar7 = gQlocText;
  while( true ) {
    if (pcVar7 == (cQlocMessageText *)0x0) {
      pcVar7 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
      if (pcVar7 == (cQlocMessageText *)0x0) {
        pcVar7 = (cQlocMessageText *)0x0;
        gQlocText = pcVar7;
      }
      else {
        pcVar7 = cQlocMessageText::cQlocMessageText(pcVar7);
        gQlocText = pcVar7;
      }
    }
    if ((int)(pcVar7->field_74 - pcVar7->field_70) >> 2 <= iVar8) {
      return;
    }
    if (pcVar7 == (cQlocMessageText *)0x0) {
      pcVar7 = (cQlocMessageText *)FUN_00a6d151(0x1b0);
      if (pcVar7 == (cQlocMessageText *)0x0) {
        pcVar7 = (cQlocMessageText *)0x0;
        gQlocText = pcVar7;
      }
      else {
        pcVar7 = cQlocMessageText::cQlocMessageText(pcVar7);
        gQlocText = pcVar7;
      }
    }
    if (*(int *)(pcVar7->field_70 + iVar8 * 4) == iVar6) break;
    iVar8 = iVar8 + 1;
  }
  dword_879AA8 = iVar8;
  dword_879AAC = iVar8;
  return;
}
