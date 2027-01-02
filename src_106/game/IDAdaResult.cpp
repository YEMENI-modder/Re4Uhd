// Functions of src/game/IDAdaResult.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/game/IDAdaResult.cpp

//==============================================================================
// EyeOfAdaResult
// FO: 0x003022F0 | RVA: 0x00302EF0 | VA: 0x00702EF0 | version: 1.0.6
// 1.1.0 code: src/game/IDAdaResult.cpp
//==============================================================================
void __cdecl EyeOfAdaResult(void)

{
  char cVar1;
  int8_t iVar2;
  IDAdaResult *this;
  int iVar3;
  cDataSwap local_b0;
  uint32_t *local_98;
  uint32_t local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_64;
  undefined4 local_60;
  uint local_8;
  
  local_8 = DAT_00c325a0 ^ (uint)&stack0xfffffffc;
  cDataSwap::cDataSwap(&local_b0);
  SceEventStart(false);
  dword_870FA4 = pG->Flags_DISP_0_58;
  pG->Flags_DISP_0_58 = 0xffffffff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xffffdfff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffff7ff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffeffff;
  dword_870FA0 = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 = 0xffffffff;
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xff7fffff;
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xffffffbf;
  SceSleep(2);
  systemVISetBlack(1);
  FadeKill(2);
  ScreenReSize(0x200,0x1c0);
  cSofdec::Initialize(&Sofdec,"movie/r333s20.sfd",0);
  SceSleep(1);
  while (((byte)Sofdec.flags_0 & 1) != 0) {
    SceSleep(1);
  }
  local_8c = 0xff000000;
  local_90 = 0;
  FadeSet(2,0,0xff000000,0,0,0);
  SceSleep(1);
  systemVISetBlack(1);
  ScreenReSize(0x280,0x1c0);
  systemVISetBlack(0);
  FadeKill(2);
  pG->Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54 | 0x400;
  Cockpit::lifeMeterDisp(&Cckpt,false);
  SceSleep(1);
  pG->Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54 & 0xfffffbff;
  SceEventEnd(0);
  SceEventStart(false);
  setLangExt3((char *)((int)&aAdaResDat + 3));
  cDvd::FileExistCheck(&Dvd,(char *)&aAdaResDat,&local_94);
  local_94 = local_94 + 8 + dword_816044;
  cDataSwap::SwapOut(&local_b0,(uint32_t)pG->pRoom_40,local_94,0);
  this = (IDAdaResult *)new(8);
  iVar3 = DvdReadN((char *)&aAdaResDat,0,0,0,0,5);
  cDvd::ReadCheck(&Dvd,iVar3,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)&local_98);
  this->m_addr_0 = local_98;
  IdTexRelease(4);
  IDSystem::roomInit(&IdSys);
  IdTexDataLoad(this->m_addr_0[4] + (int)this->m_addr_0,7);
  IDSystem::set(this->m_addr_0[5] + (int)this->m_addr_0,0xff,0x28,0x13,6,0);
  this->_counter_4 = 0;
  SndStrReq(0,0x3a,0x80000003,0,0,0.0);
  FadeKillAll();
  local_8c = 0xff000000;
  local_90 = 0;
  FadeSet(2,0xff000000,0,time,0,0x80000000);
  iVar3 = IDAdaResult::move(this);
  while (iVar3 == 0) {
    SceSleep(1);
    iVar3 = IDAdaResult::move(this);
  }
  cVar1 = KeyTrgCheck_0(0x1000,0x2000);
  while (cVar1 == '\0') {
    SceSleep(1);
    cVar1 = KeyTrgCheck_0(0x1000,0x2000);
  }
  SndStrReq(0,0x3a,4,0xf0,0,0.0);
  local_90 = 0xff000000;
  local_8c = 0;
  FadeSet(2,0,0xff000000,time,0,0);
  while ((DAT_00c55758 & 1) != 0) {
    SceSleep(1);
  }
  SceMesSet(0x8f,1,1,100,
            (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
            (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D);
  iVar2 = SceMesGetSelection();
  dword_870F9C = (int)iVar2;
  if (dword_870F9C != 1) {
    MessageControl::MesSet(&cMesCtrl,200,-1,-1,0x1810051,0,0,4);
    local_90 = 0xd0000000;
    local_8c = 0;
    FadeSet(0,0,0xd0000000,0,0,0);
    iVar2 = SceMesGetSelection();
    dword_870F9C = 2 - (uint)(iVar2 != 1);
    FadeSet(0,0xd0000000,0,0,0,0);
    iVar3 = 0;
    do {
      MessageControl::Delete(&cMesCtrl,iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x10);
  }
  Cockpit::roomInit(&Cckpt);
  Cockpit::move(&Cckpt);
  delete((uint32_t *)this);
  cDataSwap::SwapIn(&local_b0);
  pSys->flags_EXTRA_4 = pSys->flags_EXTRA_4 | 0x800000;
  if ((pSys->flags_EXTRA_4 & 0x400000) == 0) {
    pSys->flags_EXTRA_4 = pSys->flags_EXTRA_4 | 0x400000;
    pSys->field_10 = 0;
    pSys->field_14 = 0;
    pSys->field_18 = 0;
    pSys->field_1C = 0;
    pSys->field_20 = 0;
    pSys->field_24 = 0;
    MercSysGetSaveWork(&local_88);
    local_88 = 0;
    local_84 = 0;
    local_7c = 0;
    local_78 = 0;
    local_70 = 0;
    local_6c = 0;
    local_64 = 0;
    local_60 = 0;
    MercSysSetSaveWork(&local_88);
  }
  pG->Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54 | 0x4000000;
  SceExit();
  thunk_FUN_0059fb60();
  FUN_00a6b8ea();
  return;
}
