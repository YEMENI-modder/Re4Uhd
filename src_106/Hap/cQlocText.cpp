// Functions of src/Hap/cQlocText.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Hap/cQlocText.cpp

//==============================================================================
// sub_25070
// FO: 0x00024460 | RVA: 0x00025060 | VA: 0x00425060 | version: 1.0.6
// 1.1.0 code: src/Hap/cQlocText.cpp
//==============================================================================
int __thiscall sub_25070(void *this,int a2)

{
  int iVar1;
  
                    /* WARNING: Load size is inaccurate */
  iVar1 = sub_24EB0(*this,a2);
  return iVar1;
}

//==============================================================================
// cQlocLocalisedText::a_4254F0
// FO: 0x00024870 | RVA: 0x00025470 | VA: 0x00425470 | version: 1.0.6
// 1.1.0 code: src/Hap/cQlocText.cpp
//==============================================================================
uint8_t * __thiscall cQlocLocalisedText::a_4254F0(cQlocLocalisedText *this,uint8_t *a2)

{
  uint32_t a2_00;
  uint8_t *puVar1;
  
  if (this->ptr_0 == (char *)0x0) {
    return a2;
  }
  a2_00 = CalculateCRC32(a2,*(uint32_t *)(this->ptr_0 + 8));
  puVar1 = (uint8_t *)sub_24EB0(this->ptr_0,a2_00);
  if ((puVar1 == (uint8_t *)0x0) || (*puVar1 == 0)) {
    puVar1 = a2;
  }
  return puVar1;
}

//==============================================================================
// String_MoveAssign
// FO: 0x000255A0 | RVA: 0x000261A0 | VA: 0x004261A0 | version: 1.0.6
// 1.1.0 code: src/Hap/cQlocText.cpp
//==============================================================================
void ** __thiscall String_MoveAssign(void *this,void **pSrcString)

{
  if ((void **)this != pSrcString) {
    if (0xf < *(uint *)((int)this + 0x14)) {
                    /* WARNING: Load size is inaccurate */
      FUN_00a6b8f9(*this);
    }
    *(undefined4 *)((int)this + 0x14) = 0xf;
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined1 *)this = 0;
    if (&DAT_0000000f < pSrcString[5]) {
      *(void **)this = *pSrcString;
      *pSrcString = (void *)0x0;
    }
    else {
      FUN_00a6b990(this,pSrcString,(int)pSrcString[4] + 1);
    }
    *(void **)((int)this + 0x10) = pSrcString[4];
    *(void **)((int)this + 0x14) = pSrcString[5];
    pSrcString[5] = &DAT_0000000f;
    pSrcString[4] = (void *)0x0;
    *(undefined1 *)pSrcString = 0;
  }
  return (void **)this;
}

//==============================================================================
// cQlocLocalisedText::a_4263F0
// FO: 0x00025740 | RVA: 0x00026340 | VA: 0x00426340 | version: 1.0.6
// 1.1.0 code: src/Hap/cQlocText.cpp
//==============================================================================
char __thiscall cQlocLocalisedText::a_4263F0(cQlocLocalisedText *this,void *a2)

{
  uint8_t uVar1;
  uint8_t *Src;
  char cVar2;
  uint8_t *puVar3;
  void **ppvVar4;
  char ****ppppcVar5;
  char *pcVar6;
  int iVar7;
  uint unaff_EDI;
  int **ppiVar8;
  cQlocLocalisedText *pcVar9;
  int *apiStack_1b0 [3];
  int local_188 [3];
  byte abStack_17c [44];
  undefined4 auStack_150 [11];
  int local_124;
  undefined **local_120 [18];
  char *local_d8 [4];
  char *local_c8;
  char *local_c4;
  char *local_c0;
  uint8_t *local_bc;
  cQlocLocalisedText *local_b8;
  int local_b4;
  uint local_b0 [4];
  uint local_a0;
  uint local_9c;
  uint local_94 [4];
  uint local_84;
  uint local_80;
  void *local_78 [4];
  uint local_68;
  uint local_64;
  uint local_5c [4];
  undefined4 local_4c;
  uint local_48;
  char ***local_40 [4];
  undefined4 local_30;
  uint local_2c;
  void *local_24;
  int local_20 [3];
  uint local_14;
  uint local_10;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  uVar1 = pSys->language_8;
  local_bc = (uint8_t *)a2;
  if (uVar1 == 0) {
    local_b4 = 6;
  }
  else if (uVar1 == 2) {
    local_b4 = 1;
  }
  else if (uVar1 == 4) {
    local_b4 = 2;
  }
  else if (uVar1 == 6) {
    local_b4 = 3;
  }
  else if (uVar1 == 3) {
    local_b4 = 4;
  }
  else {
    local_b4 = (uint)(uVar1 == 5) * 4 + 1;
  }
  if (this->ptr_0 != (char *)0x0) {
    this->ptr_0 = (char *)0x0;
  }
  local_b8 = this;
  if (this->ptr_4 != (char *)0x0) {
    FUN_00a6b8f9();
    this->ptr_4 = (char *)0x0;
  }
  local_2c = 0xf;
  local_30 = 0;
  local_40[0] = (char ***)((uint)local_40[0] & 0xffffff00);
  iVar7 = (int)a2 + 1;
  do {
                    /* WARNING: Load size is inaccurate */
    cVar2 = *a2;
    a2 = (void *)((int)a2 + 1);
  } while (cVar2 != '\0');
  std_wstring::assign((std_wstring *)local_40,local_bc,(int)a2 - iVar7);
  local_d8[0] = "BRP";
  local_d8[1] = "ENGLISH";
  local_d8[2] = "FRENCH";
  local_d8[3] = "ITALIAN";
  local_c8 = "GERMAN";
  local_c4 = "SPANISH";
  local_c0 = "JAPANESE";
  local_9c = 0xf;
  local_a0 = 0;
  local_b0[0] = local_b0[0] & 0xffffff00;
  std_wstring::assign((std_wstring *)local_b0,(uint8_t *)"_WIN32.dct",10);
  Src = (uint8_t *)local_d8[local_b4];
  local_80 = 0xf;
  local_84 = 0;
  local_94[0] = local_94[0] & 0xffffff00;
  puVar3 = Src;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
  } while (uVar1 != 0);
  std_wstring::assign((std_wstring *)local_94,Src,(int)puVar3 - (int)(Src + 1));
  local_64 = 0xf;
  local_68 = 0;
  local_78[0] = (void *)((uint)local_78[0] & 0xffffff00);
  std_wstring::assign((std_wstring *)local_78,(uint8_t *)"BIO4\\text\\",10);
  if ((local_64 - local_68 < local_84) && (local_68 <= local_80 - local_84)) {
    apiStack_1b0[2] = (int *)0x4264fb;
    ppvVar4 = std_string::insert((std_string *)local_94,0,local_78,0,0xffffffff);
  }
  else {
    ppvVar4 = std_string::append((std_string *)local_78,local_94,0,0xffffffff);
  }
  local_10 = 0xf;
  local_14 = 0;
  local_24 = (void *)((uint)local_24 & 0xffffff00);
  String_MoveAssign(&local_24,ppvVar4);
  if ((local_10 - local_14 < local_a0) && (local_14 <= local_9c - local_a0)) {
    apiStack_1b0[2] = (int *)0x426552;
    ppvVar4 = std_string::insert((std_string *)local_b0,0,&local_24,0,0xffffffff);
  }
  else {
    ppvVar4 = std_string::append((std_string *)&local_24,local_b0,0,0xffffffff);
  }
  local_48 = 0xf;
  local_4c = 0;
  local_5c[0] = local_5c[0] & 0xffffff00;
  String_MoveAssign(local_5c,ppvVar4);
  std_string::append((std_string *)local_40,local_5c,0,0xffffffff);
  if (0xf < local_48) {
    FUN_00a6b8f9();
  }
  local_48 = 0xf;
  local_4c = 0;
  local_5c[0] = local_5c[0] & 0xffffff00;
  if (0xf < local_10) {
    FUN_00a6b8f9();
  }
  local_10 = 0xf;
  local_14 = 0;
  local_24 = (void *)((uint)local_24 & 0xffffff00);
  if (0xf < local_64) {
    FUN_00a6b8f9();
  }
  local_64 = 0xf;
  local_68 = 0;
  local_78[0] = (void *)((uint)local_78[0] & 0xffffff00);
  if (0xf < local_80) {
    FUN_00a6b8f9();
  }
  local_80 = 0xf;
  local_84 = 0;
  local_94[0] = local_94[0] & 0xffffff00;
  if (0xf < local_9c) {
    FUN_00a6b8f9();
  }
  thunk_FUN_004230c0();
  ppppcVar5 = (char ****)local_40[0];
  if (local_2c < 0x10) {
    ppppcVar5 = local_40;
  }
  OpenFileStream(local_188,(char *)ppppcVar5,0x21,0x40);
  if (local_124 == 0) {
    ppppcVar5 = local_40;
    ppiVar8 = apiStack_1b0;
    for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
      *ppiVar8 = (int *)*ppppcVar5;
      ppppcVar5 = ppppcVar5 + 1;
      ppiVar8 = ppiVar8 + 1;
    }
    FUN_00a6d231("ERROR: Missing localization database (%s)!");
    std_ifstream::~ifstream((std_ifstream *)local_120);
    local_120[0] = &PTR_LAB_00b0d228;
    FUN_00a6aa78();
    if (0xf < local_2c) {
      FUN_00a6b8f9();
    }
  }
  else {
    ios_clear_throw_256D0(local_188,0,0,2);
    if ((abStack_17c[*(int *)(local_188[0] + 4)] & 6) == 0) {
      apiStack_1b0[2] = local_20;
      apiStack_1b0[1] = (int *)0x4266e2;
      (**(code **)(**(int **)((int)auStack_150 + *(int *)(local_188[0] + 4)) + 0x28))();
    }
    else {
      local_20[0] = -1;
      local_20[1] = 0xffffffff;
      local_20[2] = 0;
      local_14 = 0;
    }
    ios_clear_throw_256D0(local_188,0,0,0);
    pcVar9 = local_b8;
    if (local_20[0] + local_20[2] != 0) {
      pcVar6 = (char *)FUN_00a6d151();
      pcVar9 = local_b8;
      local_b8->ptr_4 = pcVar6;
      apiStack_1b0[2] = (int *)0x426729;
      FUN_00a6b870();
      ReadFromStream(local_188,(int)pcVar9->ptr_4,(ulonglong)unaff_EDI << 0x20);
      pcVar9->ptr_0 = pcVar9->ptr_4;
    }
    Close_File_Stream_Handle_Errors(local_188);
    if (pcVar9->ptr_0 == (char *)0x0) {
      std_ifstream::~ifstream((std_ifstream *)local_120);
      local_120[0] = &PTR_LAB_00b0d228;
      FUN_00a6aa78();
      if (0xf < local_2c) {
        FUN_00a6b8f9();
        cVar2 = FUN_00a6b8ea();
        return cVar2;
      }
    }
    else {
      cVar2 = ParseFileHeader(pcVar9->ptr_0);
      if (cVar2 != '\0') {
        std_ifstream::~ifstream((std_ifstream *)local_120);
        local_120[0] = &PTR_LAB_00b0d228;
        FUN_00a6aa78();
        if (0xf < local_2c) {
          FUN_00a6b8f9();
        }
        cVar2 = FUN_00a6b8ea();
        return cVar2;
      }
      if (pcVar9->ptr_0 != (char *)0x0) {
        pcVar9->ptr_0 = (char *)0x0;
      }
      if (pcVar9->ptr_4 != (char *)0x0) {
        FUN_00a6b8f9();
        pcVar9->ptr_4 = (char *)0x0;
      }
      std_ifstream::~ifstream((std_ifstream *)local_120);
      local_120[0] = &PTR_LAB_00b0d228;
      FUN_00a6aa78();
      if (0xf < local_2c) {
        FUN_00a6b8f9();
        cVar2 = FUN_00a6b8ea();
        return cVar2;
      }
    }
  }
  cVar2 = FUN_00a6b8ea();
  return cVar2;
}

//==============================================================================
// cQlocMessageText::renderTextWithBounds
// FO: 0x002A7650 | RVA: 0x002A8250 | VA: 0x006A8250 | version: 1.0.6
// 1.1.0 code: src/Hap/cQlocText.cpp
//==============================================================================
void * __cdecl
cQlocMessageText::renderTextWithBounds
          (uint32_t *pRenderer,float *pBounds,char *pTextString,float posX,float posY,
          uint32_t textColor,float textScale)

{
  byte bVar1;
  uint uVar2;
  int16_t mes;
  int16_t iVar3;
  MessageFont *pMVar4;
  int *a2;
  uint uVar5;
  void *in_ECX;
  undefined2 in_FPUControlWord;
  float10 extraout_ST0;
  MSG_QUE local_20;
  int local_10;
  void *local_c;
  undefined4 local_8;
  
  if (pSys->language_8 == 0) {
    textColor = (uint32_t)((float)textColor * 2.2);
  }
  local_20.color_8 = (uint32_t)posY;
  local_c = in_ECX;
  local_20.pos_Y_2 = FUN_00a6d840();
  pMVar4 = (MessageFont *)MessageControl::getFont(&cMesCtrl,0);
  bVar1 = (byte)pMVar4->m_char_h_D9;
  local_8 = CONCAT22(in_FPUControlWord,(ushort)bVar1);
  local_10 = (int)ROUND((float)bVar1 * (float)textColor);
  local_20.height_7 = (uint8_t)local_10;
  local_20.m_p_font_C = pMVar4;
  local_8 = FUN_00a6d840();
  bVar1 = (byte)pMVar4->m_char_h_D9;
  local_8 = local_8 & 0xffff;
  pTextString._0_2_ = (ushort)bVar1;
  pTextString = (char *)CONCAT22(in_FPUControlWord,(ushort)pTextString);
  local_10 = (int)ROUND((float10)bVar1 * extraout_ST0);
  local_20.height_7 = (uint8_t)local_10;
  a2 = (int *)std_string::construct((char **)&pBounds);
  while (a2 != (int *)0x0) {
    if (a2 == (int *)0xe001f) {
      mes = 0;
      pTextString = (char *)((-(uint)(pSys->language_8 != 0) & 0x24) + 0x1c);
    }
    else {
      mes = vector_insertN_2A7C30(in_ECX,a2,0);
      if ((mes != 0) && ((a2 < (int *)0xe0020 || (pSys->language_8 != 0)))) {
        iVar3 = MessageFont::getSize
                          (local_20.m_p_font_C,mes,(int8_t *)((int)&posX + 3),
                           (int8_t *)((int)&posY + 3));
        pTextString = (char *)(int)iVar3;
      }
    }
    uVar5 = FUN_00a6d840();
    uVar2 = local_8;
    local_20.width_6 = (uint8_t)(uVar5 & 0xffff);
    local_20.pos_X_0 = (int16_t)local_8;
    local_20.glyphId_4 = mes;
    j_messageTrans_draw(&local_20);
    bVar1 = (byte)(local_20.m_p_font_C)->m_char_h_D9;
    local_8 = uVar2 + (uVar5 & 0xffff);
    pTextString._0_2_ = (ushort)bVar1;
    pTextString = (char *)CONCAT22(in_FPUControlWord,(ushort)pTextString);
    local_10 = (int)ROUND((float)bVar1 * (float)textColor);
    local_20.height_7 = (uint8_t)local_10;
    a2 = (int *)std_string::construct((char **)&pBounds);
    in_ECX = local_c;
  }
  *pRenderer = (uint32_t)(float)(int)((int)local_20.pos_X_0 + (uint)local_20.width_6);
  pRenderer[1] = (uint32_t)(float)(int)((uint)local_20.height_7 + (int)local_20.pos_Y_2);
  return pRenderer;
}

//==============================================================================
// cQlocMessageText::cQlocMessageText
// FO: 0x002A78C0 | RVA: 0x002A84C0 | VA: 0x006A84C0 | version: 1.0.6
// 1.1.0 code: src/Hap/cQlocText.cpp
//==============================================================================
cQlocMessageText * __thiscall cQlocMessageText::cQlocMessageText(cQlocMessageText *this)

{
  int iVar1;
  uint32_t *puVar2;
  
  this->field_0 = 0.0;
  this->field_4 = 0;
  this->field_8 = 0;
  this->field_178 = 0.0;
  this->field_10 = 0;
  this->field_14 = 0;
  this->field_18 = 0;
  this->field_20 = 0;
  this->field_24 = 0;
  this->field_28 = 0;
  this->field_30 = 0;
  this->field_34 = 0;
  this->field_38 = 0;
  this->field_40 = 0;
  this->field_44 = 0;
  this->field_48 = 0;
  this->field_50 = 0;
  this->field_54 = 0;
  this->field_58 = 0;
  this->field_60 = 0;
  this->field_64 = 0;
  this->field_68 = 0;
  this->field_70 = 0;
  this->field_74 = 0;
  this->field_78 = 0;
  ConstructRedBlackTree(&this->innerStruct_180);
  ConstructRedBlackTree(&this->innerStruct_190);
  this->vectorStructBegin_1A0[0] = 0;
  this->vectorStructBegin_1A0[1] = 0;
  this->vectorStructBegin_1A0[2] = 0;
  iVar1 = 0;
  puVar2 = this->field_B0;
  do {
    *puVar2 = 0;
    *(undefined1 *)((int)this->field_F0 + iVar1) = 0;
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar1 < 0x10);
  this->field_17C = (float)&DAT_41000000;
  this->field_A4 = -1;
  this->field_88 = 0xffffffff;
  *(undefined4 *)&this->field_160 = 0;
  this->field_170 = 0;
  this->field_90 = 0xfefefeff;
  this->field_8C = 0xfefefe80;
  this->colorMaybe_94 = 0x202020ff;
  this->colorMaybe_98 = 0x811a1aff;
  this->field_178 = 0.0;
  this->field_168 = 0;
  dword_80CDA0 = (uint)(pSys->language_8 != 0) * 2 + 0xe;
  return this;
}
