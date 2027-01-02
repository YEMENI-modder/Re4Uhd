// Functions of src/game/read.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/read.cpp

//==============================================================================
// OptionDataRead
// FO: 0x002AC150 | RVA: 0x002ACD50 | VA: 0x006ACD50 | version: 1.0.6
// 1.1.0 code: src/game/read.cpp
//==============================================================================
void __cdecl OptionDataRead(void)

{
  int iVar1;
  undefined1 local_310 [520];
  char local_108 [4];
  undefined1 local_104;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  FUN_00a6ef83(local_108,0x100,"SS/%3s/option.dat",(&off_812988)[pSys->language_8]);
  pG->pOption_4C = (uint32_t *)OPTION_ADDR;
  iVar1 = DvdReadN(local_108,OPTION_ADDR,0,0,0,0x11);
  cDvd::ReadCheck_0(&Dvd,iVar1,local_310);
  switch(local_104) {
  case 0x65:
    iVar1 = 0x34000003;
    break;
  default:
    goto switchD_006acde8_caseD_66;
  case 0x6e:
    iVar1 = 0x34000001;
    break;
  case 0x70:
    iVar1 = 0x34000000;
    break;
  case 0x72:
    iVar1 = 0x34000002;
    break;
  case 0x73:
    iVar1 = 0x34000005;
    break;
  case 0x74:
    iVar1 = 0x34000004;
  }
  _GXLoadImagePack(iVar1,0);
switchD_006acde8_caseD_66:
  InitializeLanguageTextures();
  FUN_00a6b8ea();
  return;
}

//==============================================================================
// readEmData
// FO: 0x002AC990 | RVA: 0x002AD590 | VA: 0x006AD590 | version: 1.0.6
// 1.1.0 code: src/game/read.cpp
//==============================================================================
bool __cdecl readEmData(MODULE_DAT *pModule,uint32_t id,void *data_addr,uint32_t malloc_size)

{
  char *fname;
  void **ppvVar1;
  MODULE_DAT *pMVar2;
  undefined1 uVar3;
  bool bVar4;
  int iVar5;
  uint mode;
  int iVar6;
  uint uVar7;
  OSModuleHeader *maddr;
  uint local_230;
  uint32_t local_22c;
  void *local_228;
  uint32_t local_224;
  MODULE_DAT *local_220;
  OSModuleHeader *local_21c;
  uint32_t local_218;
  void **local_214;
  void *local_210 [64];
  uint local_110;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  local_220 = pModule;
  local_21c = (OSModuleHeader *)0x0;
  local_224 = 0;
  local_228 = data_addr;
  switch(pG->curPlType_4FC8) {
  case 2:
    local_214 = &EmFileTbl_Ada + id * 2;
    break;
  case 3:
  case 5:
    local_214 = &EmFileTbl_Wesker + id * 2;
    break;
  case 4:
    local_214 = (void **)(&EmFileTbl_Klauser + id * 8);
    break;
  default:
    local_214 = &EmFileTbl + id * 2;
  }
  local_22c = id;
  if (*(ushort *)local_214 == 0) {
    uVar3 = FUN_00a6b8ea();
    return (bool)uVar3;
  }
  fname = (char *)(&FileTbl)[(uint)*(ushort *)local_214 * 2];
  iVar5 = cDvd::FileExistCheck(&Dvd,fname,&local_230);
  if (iVar5 < 0) {
    uVar3 = FUN_00a6b8ea();
    return (bool)uVar3;
  }
  uVar7 = ((pG->Rno0_20 != 2) - 1 & 0xff) + 1;
  if (data_addr == (void *)0x0) {
    mode = uVar7 | 0x8004;
  }
  else {
    mode = uVar7 | 0x8000;
  }
  iVar6 = DvdReadN(fname,(uint32_t)data_addr,0,0,0,mode);
  iVar5 = cDvd::ReadCheck_0(&Dvd,iVar6,local_210);
  ppvVar1 = local_214;
  while (local_214 = ppvVar1, iVar5 != 1) {
    if (iVar5 < 0) goto LAB_006ad7f7;
    bVar4 = cSceSys::checkCTaskRange(&SceSys);
    if (bVar4) {
      SceSys.m_init_loop_flag_6F = bVar4;
      SceSleep(1);
      SceSys.m_init_loop_flag_6F = 0;
    }
    else {
      TaskSleep(1);
    }
    iVar5 = cDvd::ReadCheck_0(&Dvd,iVar6,local_210);
    ppvVar1 = local_214;
  }
  if (uVar7 == 0x100) {
    _GXLoadImagePack_0_Checked((uint)*(ushort *)ppvVar1,1);
    iVar5 = Texture_Management_551FE0((uint)*(ushort *)ppvVar1);
    while (iVar5 == 0) {
      bVar4 = cSceSys::checkCTaskRange(&SceSys);
      if (bVar4) {
        SceSys.m_init_loop_flag_6F = bVar4;
        SceSleep(1);
        SceSys.m_init_loop_flag_6F = 0;
      }
      else {
        TaskSleep(1);
      }
      iVar5 = Texture_Management_551FE0((uint)*(ushort *)ppvVar1);
    }
  }
  else {
    _GXLoadImagePack_Checked((uint)*(ushort *)ppvVar1,1);
  }
  local_230 = local_110;
  if (data_addr == (void *)0x0) {
    *(ushort *)&local_220->ctrl_flag_82 = *(ushort *)&local_220->ctrl_flag_82 | 4;
    if (local_110 < malloc_size) {
      local_218 = malloc_size;
      Mem_free(local_210[0]);
      data_addr = mem_alloc(malloc_size,(char *)0x0,0,true,0xd);
      if (data_addr != local_210[0]) {
LAB_006ad7f7:
        uVar3 = FUN_00a6b8ea();
        return (bool)uVar3;
      }
    }
    else {
      local_218 = local_110;
      data_addr = local_210[0];
    }
  }
  else {
    *(ushort *)&local_220->ctrl_flag_82 = *(ushort *)&local_220->ctrl_flag_82 & 0xfffb;
    local_218 = local_110;
  }
  pMVar2 = local_220;
  if (*(ushort *)((int)local_214 + 2) != 0) {
    if (local_228 == (void *)0x0) {
      uVar7 = uVar7 | 4;
      maddr = (OSModuleHeader *)0x0;
    }
    else {
      maddr = (OSModuleHeader *)(local_218 + (int)data_addr);
      uVar7 = uVar7 | 0x10;
      local_21c = maddr;
    }
    iVar6 = DvdReadN((char *)(&FileTbl)[(uint)*(ushort *)((int)local_214 + 2) * 2],(uint32_t)maddr,0
                     ,0,0,uVar7);
    iVar5 = cDvd::ReadCheck(&Dvd,iVar6,&local_224,(uint32_t *)0x0,(uint32_t *)&local_21c);
    while (iVar5 != 1) {
      if (iVar5 < 0) goto LAB_006ad7f7;
      bVar4 = cSceSys::checkCTaskRange(&SceSys);
      if (bVar4) {
        SceSys.m_init_loop_flag_6F = bVar4;
        SceSleep(1);
        SceSys.m_init_loop_flag_6F = 0;
      }
      else {
        TaskSleep(1);
      }
      iVar5 = cDvd::ReadCheck(&Dvd,iVar6,&local_224,(uint32_t *)0x0,(uint32_t *)&local_21c);
    }
    if (local_228 == (void *)0x0) {
      *(ushort *)&pMVar2->ctrl_flag_82 = *(ushort *)&pMVar2->ctrl_flag_82 | 1;
    }
    else {
      *(ushort *)&pMVar2->ctrl_flag_82 = *(ushort *)&pMVar2->ctrl_flag_82 & 0xfffe;
    }
  }
  pMVar2->id_80 = (uint16_t)local_22c;
  pMVar2->pDll_88 = local_21c;
  pMVar2->pData_84 = data_addr;
  pMVar2->DataSize_8C = local_218;
  pMVar2->DllSize_90 = local_224;
  uVar3 = FUN_00a6b8ea();
  return (bool)uVar3;
}

//==============================================================================
// ReadWepData
// FO: 0x002AD0C0 | RVA: 0x002ADCC0 | VA: 0x006ADCC0 | version: 1.0.6
// 1.1.0 code: src/game/read.cpp
//==============================================================================
void __cdecl ReadWepData(uint32_t id,uint32_t type)

{
  uint32_t maddr;
  int iVar1;
  int iVar2;
  OSModuleHeader *pModule;
  void **ppvVar3;
  uint32_t local_21c;
  uint32_t *local_218;
  uint32_t local_214;
  uint32_t *local_210 [64];
  int local_110;
  int local_10c;
  uint local_8;
  
  maddr = WEAPON_ADDR;
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  local_218 = (uint32_t *)WEAPON_ADDR;
  switch(pG->curPlType_4FC8) {
  case 2:
    switch(id) {
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1f:
    case 0x20:
      id = 0x13;
    }
    ppvVar3 = &wep_data_ada + id * 2;
    break;
  case 3:
    switch(id) {
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1f:
    case 0x20:
      id = 0x13;
    }
    ppvVar3 = &wep_data_hunk + id * 2;
    break;
  case 4:
    switch(id) {
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1f:
    case 0x20:
      id = 0x17;
    }
    ppvVar3 = &wep_data_klauser + id * 2;
    break;
  case 5:
    switch(id) {
    case 10:
      id = 5;
    default:
      ppvVar3 = &wep_data_wesker + id * 2;
      break;
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x19:
    case 0x1f:
    case 0x20:
      id = 4;
      ppvVar3 = (void **)&DAT_00c0eb08;
    }
    break;
  default:
    if ((((id == 0x19) || (id == 0x1f)) || (id == 0x20)) || ((id == 0x16 || (id == 0x17)))) {
      id = 0x13;
    }
    else if (id == 3) {
      if (type == 2) {
        id = 0x12;
      }
    }
    else if (id == 0xb) {
      if (1 < type) {
        id = 0x14;
      }
    }
    else if (id == 9) {
      if (type == 1) {
        id = 0x15;
      }
      else if (type == 2) {
        id = 0x18;
      }
    }
    else if (id == 10) {
      if (type == 1) {
        id = 0x1f;
      }
      else if (type == 2) {
        id = 0x20;
      }
    }
    else if (id == 0xe) {
      if (type == 1) {
        id = 0x19;
      }
    }
    else if (id == 0x2e) {
      if (type == 1) {
        id = 0x2f;
      }
    }
    else if (id == 0xd) {
      if (type == 2) {
        id = 0x1e;
      }
    }
    else if ((id == 0xc) && (pG->subCostume_4FCB == 2)) {
      id = 0x2d;
    }
    ppvVar3 = &wep_data_leon + id * 2;
  }
  if ((*(ushort *)ppvVar3 != 0) && ((oldWepId == 0xff || (id != oldWepId)))) {
    oldWepId = (uint8_t)id;
    if (pG->weapon_no_old_4F80 != 0xff) {
      GXCommandQueue_SetParameter(2);
      InitModule(&WepReadModule);
      pG->weapon_no_old_4F80 = 0xff;
      oldWepId = 0xff;
    }
    pG->weapon_no_old_4F80 = pG->weapon_no_4FC0;
    iVar1 = DvdReadN((char *)(&FileTbl)[(uint)*(ushort *)ppvVar3 * 2],maddr,0,0,0,0x8001);
    iVar2 = cDvd::ReadCheck_0(&Dvd,iVar1,local_210);
    while (iVar2 != 1) {
      TaskSleep(1);
      iVar2 = cDvd::ReadCheck_0(&Dvd,iVar1,local_210);
    }
    _GXLoadImagePack_Checked((uint)*(ushort *)ppvVar3,0);
    pModule = (OSModuleHeader *)(local_10c + local_110 + (int)local_218);
    pG->pWep_44 = local_210[0];
    local_214 = DvdRead(*(ushort *)((int)ppvVar3 + 2),(uint32_t)pModule,0,0,0,0x11);
    iVar1 = cDvd::ReadCheck(&Dvd,local_214,&local_21c,(uint32_t *)0x0,(uint32_t *)0x0);
    while (iVar1 != 1) {
      TaskSleep(1);
      iVar1 = cDvd::ReadCheck(&Dvd,local_214,&local_21c,(uint32_t *)0x0,(uint32_t *)0x0);
    }
    local_214 = local_21c;
    if ((WepReadModule._130_2_ & 2) == 0) {
      WepReadModule._130_2_ = WepReadModule._130_2_ | 2;
      DLL_Link(pModule,(uint32_t *)(-(uint)(pModule->bssSize_20 != 0) & 0xc63780),2,
               (uint)*(ushort *)((int)ppvVar3 + 2));
      (*(code *)pModule->prolog_34)();
    }
    else {
      pModule = (OSModuleHeader *)0x0;
    }
    WepReadModule.id_80 = (uint16_t)id;
    WepReadModule.pData_84 = local_218;
    WepReadModule.DllSize_90 = local_214;
    WepReadModule.pDll_88 = pModule;
    WepReadModule.DataSize_8C = local_10c + local_110;
    pG->pWep_44 = local_218;
  }
  FUN_00a6b8ea();
  return;
}

//==============================================================================
// ReadPlayerData
// FO: 0x002AD7D0 | RVA: 0x002AE3D0 | VA: 0x006AE3D0 | version: 1.0.6
// 1.1.0 code: src/game/read.cpp
//==============================================================================
void ReadPlayerData(undefined1 param_1,char param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  OSModuleHeader *pModule;
  void *pvVar5;
  uint32_t local_224;
  uint32_t local_220;
  uint32_t local_21c;
  void *local_218;
  int local_214;
  undefined1 local_210 [256];
  int local_110;
  int local_10c;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  if ((pG->pl_flag_4FCE & 1) == 0) goto LAB_006ae7b7;
  pG->pl_flag_4FCE = pG->pl_flag_4FCE & 0xfffe;
  pvVar5 = (void *)0x0;
  if (PlReadModule.pData_84 != (void *)0x0) {
    InitModule(&PlReadModule);
    PlReadModule.pData_84 = (void *)0x0;
  }
  if (dword_8129C8 != -1) {
    GXCommandQueue_QueueCommand(dword_8129C8);
    dword_8129C8 = -1;
  }
  if (dword_8129C4 != -1) {
    GXCommandQueue_QueueCommand(dword_8129C4);
    dword_8129C4 = -1;
  }
  pG->pOption_50 = (uint32_t *)PLAYER_ADDR;
  local_218 = PLAYER_ADDR;
  switch(param_1) {
  case 1:
    if (param_2 == '\x01') {
      iVar4 = 0xbe;
    }
    else if (param_2 == '\x02') {
      iVar4 = 0x10b;
    }
    else {
      iVar4 = 0x22;
    }
    goto LAB_006ae552;
  case 2:
    if (param_2 == '\x01') {
      iVar4 = 0xb4;
      local_214 = 0x1a;
    }
    else if (param_2 == '\x03') {
      iVar4 = 0xfe;
      local_214 = 0x1a;
    }
    else {
      iVar4 = 0xa8;
      local_214 = 0x1a;
    }
    break;
  case 3:
    iVar4 = 0xbc;
    local_214 = 0xbd;
    break;
  case 4:
    iVar4 = 0xc5;
    local_214 = 0xc6;
    break;
  case 5:
    iVar4 = 199;
    local_214 = 200;
    break;
  default:
    switch(param_2) {
    case '\x01':
      iVar4 = 0x5a;
      break;
    case '\x02':
      iVar4 = 0x5b;
      break;
    case '\x03':
      iVar4 = 0x79;
      break;
    case '\x04':
      iVar4 = 0x13d;
      break;
    default:
      iVar4 = 6;
    }
LAB_006ae552:
    local_214 = 0;
  }
  iVar2 = DvdReadN((char *)(&FileTbl)[iVar4 * 2],(uint32_t)PLAYER_ADDR,0,0,0,0x8100);
  iVar3 = cDvd::ReadCheck_0(&Dvd,iVar2,local_210);
  while (iVar3 != 1) {
    TaskSleep(1);
    iVar3 = cDvd::ReadCheck_0(&Dvd,iVar2,local_210);
  }
  _GXLoadImagePack_0_Checked(iVar4,0);
  dword_8129C8 = iVar4;
  iVar2 = Texture_Management_551FE0(iVar4);
  while (iVar2 == 0) {
    TaskSleep(1);
    iVar2 = Texture_Management_551FE0(iVar4);
  }
  local_220 = local_10c + local_110;
  pModule = (OSModuleHeader *)0x0;
  local_21c = 0;
  if (local_214 != 0) {
    if (PlReadModule.pData_84 != (void *)0x0) {
      InitModule(&PlReadModule);
      PlReadModule.pData_84 = (void *)0x0;
    }
    pModule = (OSModuleHeader *)(local_220 + (int)local_218);
    iVar2 = DvdRead((uint16_t)local_214,(uint32_t)pModule,0,0,0,0x11);
    iVar3 = cDvd::ReadCheck(&Dvd,iVar2,&local_224,(uint32_t *)0x0,(uint32_t *)0x0);
    pvVar5 = local_218;
    while (local_218 = pvVar5, iVar3 != 1) {
      TaskSleep(1);
      iVar3 = cDvd::ReadCheck(&Dvd,iVar2,&local_224,(uint32_t *)0x0,(uint32_t *)0x0);
      pvVar5 = local_218;
    }
    local_21c = local_224;
    if ((PlReadModule._130_2_ & 2) == 0) {
      PlReadModule._130_2_ = PlReadModule._130_2_ | 2;
      DLL_Link(pModule,(uint32_t *)(-(uint)(pModule->bssSize_20 != 0) & 0xc63a80),0,local_214);
      (*(code *)pModule->prolog_34)();
    }
    else {
      pModule = (OSModuleHeader *)0x0;
    }
  }
  PlReadModule.id_80 = (uint16_t)iVar4;
  PlReadModule.DataSize_8C = local_220;
  PlReadModule.DllSize_90 = local_21c;
  PlReadModule.pData_84 = pvVar5;
  PlReadModule.pDll_88 = pModule;
  if (iVar4 == 0x13d) {
    sVar1 = cItemMgr::num(0xfe,0);
    if (sVar1 == 0) {
      iVar4 = (-(uint)((pG->Flags_SCENARIO_0_52CC & 0x200000) != 0) & 0x54) + 6;
    }
    else {
      iVar4 = 0x5b;
    }
    _GXLoadImagePack_Checked(iVar4,0);
    dword_8129C4 = iVar4;
    iVar4 = DvdReadN((char *)(&FileTbl)[iVar4 * 2],PL00_ADDR,0,0,0,0x8001);
    cDvd::ReadCheck_0(&Dvd,iVar4,local_210);
    FUN_00a6b8ea();
    return;
  }
  dword_8129C4 = -1;
LAB_006ae7b7:
  FUN_00a6b8ea();
  return;
}
