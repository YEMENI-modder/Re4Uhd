// Functions of src/Sscrn/ss_term.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/Sscrn/ss_term.cpp

//==============================================================================
// SsTermInit::move
// FO: 0x00399710 | RVA: 0x0039A310 | VA: 0x0079A310 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_term.cpp
//==============================================================================
void __thiscall SsTermInit::move(SsTermInit *this,SUB_SCREEN *pSscrn)

{
  Widget_SUB_SCREEN *pWVar1;
  int iVar2;
  uint32_t local_2c;
  char local_28 [12];
  char local_1c;
  char local_1b;
  char local_1a;
  char local_19;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  switch(this->_rno_14) {
  case 0:
  case 1:
  case 2:
    IDSystem::dispSw(0x21,0);
    IDSystem::dispSw(0x32,0);
    IDSystem::dispSw(2,0);
    sscrnModelFree(pSscrn);
    sscrnLightClear(pSscrn);
    sscrnDataFilename(pSscrn,"ss_term.dat");
    dword_87BB5C = DvdReadN((char *)pSscrn,0,0,0,0,5);
    IdSubErase();
    IdNumErase();
    IdFreeBuffer();
    this->_rno_14 = this->_rno_14 + 1;
    switch(pSscrn->unk_4) {
    case 0x65:
      iVar2 = 0x3d000003;
      break;
    default:
      goto switchD_0079a336_caseD_3;
    case 0x6e:
      iVar2 = 0x3d000001;
      break;
    case 0x70:
      iVar2 = 0x3d000000;
      break;
    case 0x72:
      iVar2 = 0x3d000002;
      break;
    case 0x73:
      iVar2 = 0x3d000005;
      break;
    case 0x74:
      iVar2 = 0x3d000004;
    }
    _GXLoadImagePack(iVar2,0);
  case 3:
switchD_0079a336_caseD_3:
    cDvd::ReadCheck(&Dvd,dword_87BB5C,(uint32_t *)0x0,(uint32_t *)0x0,&local_2c);
    pSscrn->pTermDat_1E8 = local_2c;
    this->_rno_14 = this->_rno_14 + 1;
  case 4:
    FUN_00a6cecb(local_28,"op/op%02d.das",*(undefined1 *)((int)&pG->curRoomId_4FAC + 1));
    dword_87BB5C = DvdReadN(local_28,0,0,0,0,5);
    cDvd::ReadCheck(&Dvd,dword_87BB5C,(uint32_t *)0x0,(uint32_t *)0x0,&local_2c);
    pSscrn->pTermMes_1EC = local_2c;
    _GXLoadImagePack(*(byte *)((int)&pG->curRoomId_4FAC + 1) | 0x19000000,0);
    this->_rno_14 = this->_rno_14 + 1;
  case 5:
    partnerDataName(pSscrn->opeMdtNo_318,local_28);
    dword_87BB5C = DvdReadN(local_28,0,0,0,0,5);
    cDvd::ReadCheck(&Dvd,dword_87BB5C,(uint32_t *)0x0,(uint32_t *)0x0,&local_2c);
    pSscrn->pTelDat_204 = local_2c;
    iVar2 = (local_1a + -0x30 + (local_1b + -0x30 + (local_1c + -0x30) * 0x10) * 0x10) * 0x10;
    if (local_19 != '.') {
      iVar2 = iVar2 + -0x60 + (int)local_19;
    }
    _GXLoadImagePack(iVar2 + 0x1e000000,0);
    this->_rno_14 = this->_rno_14 + 1;
  case 6:
    if (pSscrn->open_flag_2C == 0x20) {
      local_2c = 0xff000000;
      FadeSet(0,0xff000000,0,5,0,0x80000000);
    }
    if (*this->children_8 != (Widget_SUB_SCREEN *)0x0) {
      (**(code **)(this->unk_0 + 8))(pSscrn);
      pWVar1 = *this->children_8;
      this->next_C = (SWidget *)pWVar1;
      (**(code **)(pWVar1->unk_0 + 4))(pSscrn);
      this->next_C->next_C = this->next_C;
    }
switchD_0079a336_default:
    FUN_00a6b8ea();
    return;
  default:
    goto switchD_0079a336_default;
  }
}

//==============================================================================
// SsTermMain::init
// FO: 0x00399FE0 | RVA: 0x0039ABE0 | VA: 0x0079ABE0 | version: 1.0.6
// 1.1.0 code: src/Sscrn/ss_term.cpp
//==============================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall SsTermMain::init(SsTermMain *this,SUB_SCREEN *subScreen)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  cModel *model;
  int iVar4;
  uint uVar5;
  int *piVar6;
  float10 fVar7;
  float local_80 [2];
  float local_78;
  char *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68 [25];
  
  local_68[0x18] = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  IdSubErase();
  IdTexDataLoad(*(int *)(subScreen->pTermDat_1E8 + 0x14) + subScreen->pTermDat_1E8,9);
  IDSystem::set(*(int *)(subScreen->pTermDat_1E8 + 0x20) + subScreen->pTermDat_1E8,0xff,0x14,0xc,5,0
               );
  IDSystem::set(*(int *)(subScreen->pTermDat_1E8 + 0x24) + subScreen->pTermDat_1E8,0xff,0x10,0xf,2,0
               );
  pbVar3 = (byte *)IDSystem::unitPtr(0x12,0x10);
  *pbVar3 = *pbVar3 & 0xf7;
  pbVar3[0x8a] = pbVar3[0x8a] | 0xf;
  pbVar3 = (byte *)IDSystem::unitPtr(0x15,0x10);
  *pbVar3 = *pbVar3 & 0xf7;
  pbVar3[0x8a] = pbVar3[0x8a] | 0xf;
  if (_DAT_00c77770 != 0xe) {
    pbVar3 = (byte *)IDSystem::unitPtr(0x16,0x10);
    *pbVar3 = *pbVar3 & 0xf7;
    pbVar3[0x8a] = pbVar3[0x8a] | 0xf;
  }
  pbVar3 = (byte *)IDSystem::unitPtr(0x17,0x10);
  *pbVar3 = *pbVar3 & 0xf7;
  pbVar3[0x8a] = pbVar3[0x8a] | 0xf;
  pbVar3 = (byte *)IDSystem::unitPtr(0x13,0x10);
  *pbVar3 = *pbVar3 & 0xf7;
  pbVar3[0x8a] = pbVar3[0x8a] | 0xf;
  pbVar3 = (byte *)IDSystem::unitPtr(0x14,0x10);
  *pbVar3 = *pbVar3 & 0xf7;
  pbVar3[0x8a] = pbVar3[0x8a] | 0xf;
  SndCall(0,0x14,(Vec *)0x0,0,0,(cModel *)0x0);
  this->_rno_10 = 0;
  if (pSys->language_8 == 0) {
    MessageControl::setupFont
              (&cMesCtrl,0x1c,0x1c,
               (uint8_t *)(*(int *)(subScreen->pTermDat_1E8 + 0x10) + subScreen->pTermDat_1E8),2);
  }
  MessageControl::setLayout(0,4);
  MessageControl::setLayout(1,4);
  FUN_00a6b870(&this->Ope_1C,0,0x38);
  OpeMesTblInit(this,subScreen);
  this->unk_30 = 0.0;
  *(undefined4 *)&this->field_0x38 = 0x1e;
  this->unk_50 = 0xff;
  cMesCtrl.m_Msg_8[0].m_who_FC = -1;
  IdAllocBuffer();
  sscrnLightCreate(subScreen,
                   (uint16_t *)
                   (subScreen->cmmnPointer_1D8 + *(int *)(subScreen->cmmnPointer_1D8 + 0x54)));
  terminalCameraInit((float *)&pG->Camera_74);
  termModelAlloc(subScreen);
  g_pPl = (cModel *)(-(uint)(MapMgr.m_nArray_8 != 0) & (uint)MapMgr.m_Array_4);
  if (MapMgr.m_nArray_8 < 2) {
    g_pWp = (cModel *)0x0;
  }
  else {
    g_pWp = (cModel *)((int)((MapMgr.m_Array_4)->mat_C + -1) + 4 + MapMgr.m_blockSize_C);
  }
  g_pl_flag = 0;
  g_wp_flag = 0;
  g_pBl = (cModel *)0x0;
  g_bl_flag = 0;
  tel00ModelInit((cModel *)(-(uint)(MapMgr.m_nArray_8 != 0) & (uint)MapMgr.m_Array_4),
                 subScreen->pTelDat_204);
  local_68[0xe] = 1;
  local_68[0xf] = 1;
  local_68[0x10] = 1;
  local_68[0x11] = 1;
  local_68[0x12] = 1;
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  local_68[4] = 0;
  local_68[5] = 0;
  local_68[6] = 0;
  local_68[7] = 0;
  local_68[8] = 0;
  local_68[9] = 0;
  local_68[10] = 0;
  local_68[0xb] = 0;
  local_68[0xc] = 0;
  local_68[0xd] = 0;
  local_68[0x13] = 2;
  local_68[0x14] = 2;
  local_68[0x15] = 2;
  local_68[0x16] = 2;
  local_68[0x17] = 3;
  if (MapMgr.m_nArray_8 < 3) {
    model = (cModel *)0x0;
  }
  else {
    model = (cModel *)((int)((MapMgr.m_Array_4)->mat_C + -1) + 4 + MapMgr.m_blockSize_C * 2);
  }
  hunniganModelInit(model,(uint32_t *)subScreen->pTelDat_204,local_68[subScreen->opeMdtNo_318]);
  this->_motion_set_14 = 0;
  this->_motion_cancel_15 = 0;
  this->field_snd_related_18 = 0;
  uVar2 = DAT_00c1a6f8;
  uVar1 = DAT_00c1a6f4;
  local_70 = DAT_00c1a6f4;
  local_74 = byte_81DF58;
  local_6c = DAT_00c1a6f8;
  if (MapMgr.m_nArray_8 < 3) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)((MapMgr.m_Array_4)->mat_C + -1) + 4 + MapMgr.m_blockSize_C * 2;
  }
  *(char **)(iVar4 + 0x94) = byte_81DF58;
  *(undefined4 *)(iVar4 + 0x98) = uVar1;
  *(undefined4 *)(iVar4 + 0x9c) = uVar2;
  if (MapMgr.m_nArray_8 < 3) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)((MapMgr.m_Array_4)->mat_C + -1) + 4 + MapMgr.m_blockSize_C * 2;
  }
  *(undefined4 *)(iVar4 + 0xa0) = 0;
  *(undefined4 *)(iVar4 + 0xa4) = 0;
  *(undefined4 *)(iVar4 + 0xa8) = 0;
  if (MapMgr.m_nArray_8 < 3) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)((int)((MapMgr.m_Array_4)->mat_C + -1) + 4 + MapMgr.m_blockSize_C * 2);
  }
  (**(code **)(*piVar6 + 0xc))();
  local_74 = byte_81DF4C;
  local_6c = DAT_00c1a6ec;
  local_70 = DAT_00c1a6e8;
  PSVECSubtract(&(pG->Camera_74).CamPoint_A4.Campos_0,(Vec *)&local_74,(Vec *)local_80);
  fVar7 = (float10)atan2f((undefined1  [10])(float10)local_80[0],(undefined1  [10])(float10)local_78
                         );
  uVar5 = -(uint)(MapMgr.m_nArray_8 != 0) & (uint)MapMgr.m_Array_4;
  *(char **)(uVar5 + 0x94) = local_74;
  *(undefined4 *)(uVar5 + 0x98) = local_70;
  *(undefined4 *)(uVar5 + 0x9c) = local_6c;
  uVar5 = -(uint)(MapMgr.m_nArray_8 != 0) & (uint)MapMgr.m_Array_4;
  *(undefined4 *)(uVar5 + 0xa0) = 0;
  *(float *)(uVar5 + 0xa4) = (float)fVar7;
  *(undefined4 *)(uVar5 + 0xa8) = 0;
  (**(code **)(*(int *)(-(uint)(MapMgr.m_nArray_8 != 0) & (uint)MapMgr.m_Array_4) + 0xc))();
  termMotionCancel();
  this->_motion_set_14 = 1;
  FUN_00a6b8ea();
  return;
}
