// Functions of src/game/mercenaries.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/mercenaries.cpp

//==============================================================================
// MercResult::init
// FO: 0x0030E640 | RVA: 0x0030F240 | VA: 0x0070F240 | version: 1.0.6
// 1.1.0 code: src/game/mercenaries.cpp
//==============================================================================
bool __thiscall MercResult::init(MercResult *this,void *pWk)

{
  uint32_t *puVar1;
  uint32_t uVar2;
  void *pvVar3;
  int iVar4;
  
  pvVar3 = pWk;
  if (pWk == (void *)0x0) {
    thunk_FUN_00972cb0(0,0,"St4ResultInitStage : pWk is NULL");
    return false;
  }
  setLangExt3((char *)((int)&aOmkR1Dat + 3));
  iVar4 = DvdReadN((char *)&aOmkR1Dat,0,0,0,0,5);
  cDvd::ReadCheck(&Dvd,iVar4,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)&pWk);
  this->omk_addr_2C = (uint32_t *)pWk;
  switch(s____omk_r1_dat_00c12c30[0]) {
  case 'e':
    iVar4 = 0x30000003;
    break;
  default:
    goto switchD_0070f2bd_caseD_66;
  case 'n':
    iVar4 = 0x30000001;
    break;
  case 'p':
    iVar4 = 0x30000000;
    break;
  case 'r':
    iVar4 = 0x30000002;
    break;
  case 's':
    iVar4 = 0x30000005;
    break;
  case 't':
    iVar4 = 0x30000004;
  }
  _GXLoadImagePack(iVar4,0);
switchD_0070f2bd_caseD_66:
  IdTexRelease(4);
  IDSystem::roomInit(&IdSys);
  puVar1 = this->omk_addr_2C;
  this->_eff_0 = puVar1[4] + (int)puVar1;
  this->_uwf_4[0] = puVar1[5] + (int)puVar1;
  this->_uwf_4[1] = puVar1[6] + (int)puVar1;
  this->_uwf_4[2] = puVar1[7] + (int)puVar1;
  this->_uwf_4[3] = puVar1[8] + (int)puVar1;
  this->_uwf_4[4] = puVar1[9] + (int)puVar1;
  this->_uwf_4[5] = puVar1[10] + (int)puVar1;
  uVar2 = this->_eff_0;
  this->_uwf_4[6] = puVar1[0xb] + (int)puVar1;
  IdTexDataLoad(uVar2,7);
  IDSystem::set(this->_uwf_4[*(int *)((int)pvVar3 + 0x10)],0xff,0x28,0x13,6,0);
  this->_rno0_30 = 0;
  this->_rno1_31 = 0;
  *(undefined2 *)&this->field_0x32 = 0;
  return true;
}

//==============================================================================
// AdaResult::init
// FO: 0x0030EEA0 | RVA: 0x0030FAA0 | VA: 0x0070FAA0 | version: 1.0.6
// 1.1.0 code: src/game/mercenaries.cpp
//==============================================================================
void __thiscall AdaResult::init(AdaResult *this)

{
  uint32_t *puVar1;
  uint32_t uVar2;
  int iVar3;
  AdaResult *local_8;
  
  local_8 = this;
  setLangExt3((char *)((int)&aOmkR0Dat + 3));
  iVar3 = DvdReadN((char *)&aOmkR0Dat,0,0,0,0,5);
  cDvd::ReadCheck(&Dvd,iVar3,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)&local_8);
  this->omk_addr_2C = &local_8->_eff_0;
  switch(s____omk_r0_dat_00c12c48[0]) {
  case 'e':
    iVar3 = 0x2f000003;
    break;
  default:
    goto switchD_0070fafe_caseD_66;
  case 'n':
    iVar3 = 0x2f000001;
    break;
  case 'p':
    iVar3 = 0x2f000000;
    break;
  case 'r':
    iVar3 = 0x2f000002;
    break;
  case 's':
    iVar3 = 0x2f000005;
    break;
  case 't':
    iVar3 = 0x2f000004;
  }
  _GXLoadImagePack(iVar3,0);
switchD_0070fafe_caseD_66:
  IdTexRelease(4);
  IDSystem::roomInit(&IdSys);
  puVar1 = this->omk_addr_2C;
  uVar2 = puVar1[4];
  this->_eff_0 = uVar2 + (int)puVar1;
  this->_uwf_4[0] = puVar1[5] + (int)puVar1;
  IdTexDataLoad(uVar2 + (int)puVar1,7);
  IDSystem::set(this->_uwf_4[0],0xff,0x28,0x13,6,0);
  this->_rno0_30 = 0;
  this->_rno1_31 = 0;
  *(undefined2 *)&this->field_0x32 = 0;
  return;
}

//==============================================================================
// MercID::init
// FO: 0x003108F0 | RVA: 0x003114F0 | VA: 0x007114F0 | version: 1.0.6
// 1.1.0 code: src/game/mercenaries.cpp
//==============================================================================
void __thiscall MercID::init(MercID *this,uint32_t num)

{
  uint32_t *puVar1;
  int iVar2;
  byte *pbVar3;
  MercID *local_8;
  
  local_8 = this;
  setLangExt3((char *)((int)&aId400Dat + 3));
  iVar2 = DvdReadN((char *)&aId400Dat,0,0,0,0,5);
  cDvd::ReadCheck(&Dvd,iVar2,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)&local_8);
  switch(s____id400_dat_00c12c7c[0]) {
  case 'e':
    iVar2 = 0x2c000003;
    break;
  default:
    goto switchD_0071154c_caseD_66;
  case 'n':
    iVar2 = 0x2c000001;
    break;
  case 'p':
    iVar2 = 0x2c000000;
    break;
  case 'r':
    iVar2 = 0x2c000002;
    break;
  case 's':
    iVar2 = 0x2c000005;
    break;
  case 't':
    iVar2 = 0x2c000004;
  }
  _GXLoadImagePack(iVar2,0);
switchD_0071154c_caseD_66:
  this->_addr_10 = &local_8->_eff_0;
  IDSystem::gameInit((IDSystem *)&this->field_0x14,num);
  IDSystem::roomInit((IDSystem *)&this->field_0x14);
  puVar1 = this->_addr_10;
  this->_eff_0 = puVar1[4] + (int)puVar1;
  this->_uwf_4[0] = puVar1[5] + (int)puVar1;
  this->_uwf_4[1] = puVar1[6] + (int)puVar1;
  this->_uwf_4[2] = puVar1[7] + (int)puVar1;
  IdTexRelease(6);
  IdTexDataLoad(this->_eff_0,6);
  IDSystem::set(this->_uwf_4[0],0xff,0x22,0x13,5,0);
  pbVar3 = (byte *)IDSystem::unitPtr(0x20,0x22);
  if (pbVar3 == (byte *)0x0) {
    thunk_FUN_00972cb0(0,0,"IdSetTrans : pIdUnit is NULL");
  }
  else {
    *pbVar3 = *pbVar3 & 0xf7;
  }
  pbVar3 = (byte *)IDSystem::unitPtr(0x60,0x22);
  if (pbVar3 == (byte *)0x0) {
    thunk_FUN_00972cb0(0,0,"IdSetTrans : pIdUnit is NULL");
  }
  else {
    *pbVar3 = *pbVar3 & 0xf7;
  }
  pbVar3 = (byte *)IDSystem::unitPtr(0,0x22);
  if (pbVar3 == (byte *)0x0) {
    thunk_FUN_00972cb0(0,0,"IdSetTrans : pIdUnit is NULL");
  }
  else {
    *pbVar3 = *pbVar3 & 0xf7;
  }
  pbVar3 = (byte *)IDSystem::unitPtr(0x10,0x22);
  if (pbVar3 == (byte *)0x0) {
    thunk_FUN_00972cb0(0,0,"IdSetTrans : pIdUnit is NULL");
  }
  else {
    *pbVar3 = *pbVar3 & 0xf7;
  }
  pbVar3 = (byte *)IDSystem::unitPtr(0x30,0x22);
  if (pbVar3 == (byte *)0x0) {
    thunk_FUN_00972cb0(0,0,"IdSetTrans : pIdUnit is NULL");
  }
  else {
    *pbVar3 = *pbVar3 & 0xf7;
  }
  pbVar3 = (byte *)IDSystem::unitPtr(0x40,0x22);
  if (pbVar3 == (byte *)0x0) {
    thunk_FUN_00972cb0(0,0,"IdSetTrans : pIdUnit is NULL");
    return;
  }
  *pbVar3 = *pbVar3 & 0xf7;
  return;
}
