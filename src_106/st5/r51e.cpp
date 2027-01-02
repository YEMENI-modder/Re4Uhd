// Functions of src/st5/r51e.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st5/r51e.cpp

//==============================================================================
// r51e_EyeOfAdaResult_maybe
// FO: 0x003C9240 | RVA: 0x003C9E40 | VA: 0x007C9E40 | version: 1.0.6
// 1.1.0 code: src/st5/r51e.cpp
//==============================================================================
void __cdecl r51e_EyeOfAdaResult_maybe(void)

{
  char cVar1;
  int8_t iVar2;
  IDAdaResult *this;
  int iVar3;
  AdasReport *this_00;
  cDataSwap local_2c;
  uint32_t *local_14;
  uint32_t local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  AchievementUnlock(0xc);
  local_8 = 0xff000000;
  local_c = 0;
  FadeSet(0,0,0xff000000,0,0,0);
  cDataSwap::cDataSwap(&local_2c);
  systemVISetBlack(1);
  SceEventStart(false);
  dword_87BF30 = pG->Flags_DISP_0_58;
  pG->Flags_DISP_0_58 = 0xffffffff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xffffdfff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffff7ff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffeffff;
  dword_87BF2C = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 = 0xffffffff;
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xff7fffff;
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xffffffbf;
  SceSleep(2);
  cQlocLeaderboards::a_9E6F30(&g_QlocLeaderboardData);
  setLangExt3((char *)((int)&aAdaResDat_0 + 3));
  cDvd::FileExistCheck(&Dvd,(char *)&aAdaResDat_0,&local_10);
  local_10 = local_10 + 0xc + dword_81EF60;
  cDataSwap::SwapOut(&local_2c,(uint32_t)pG->pRoom_40,local_10,0);
  this = (IDAdaResult *)new(8);
  iVar3 = DvdReadN((char *)&aAdaResDat_0,0,0,0,0,5);
  cDvd::ReadCheck(&Dvd,iVar3,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)&local_14);
  switch(DAT_00c1b700) {
  case 0x65:
    iVar3 = 0x25000003;
    break;
  default:
    goto switchD_007c9f91_caseD_66;
  case 0x6e:
    iVar3 = 0x25000001;
    break;
  case 0x70:
    iVar3 = 0x25000000;
    break;
  case 0x72:
    iVar3 = 0x25000002;
    break;
  case 0x73:
    iVar3 = 0x25000005;
    break;
  case 0x74:
    iVar3 = 0x25000004;
  }
  _GXLoadImagePack(iVar3,0);
switchD_007c9f91_caseD_66:
  IDAdaResult::init(this,local_14);
  systemVISetBlack(0);
  FadeKillAll();
  local_8 = 0xff000000;
  local_c = 0;
  FadeSet(2,0xff000000,0,dword_81EF5C,0,0x80000000);
  iVar3 = IDAdaResult::move(this);
  while (iVar3 == 0) {
    SceSleep(1);
    iVar3 = IDAdaResult::move(this);
  }
  cVar1 = KeyTrgCheck_0(0xc0001000,0x2000);
  while (cVar1 == '\0') {
    SceSleep(1);
    cVar1 = KeyTrgCheck_0(0xc0001000,0x2000);
  }
  cQlocLeaderboards::a_9E6060(&g_QlocLeaderboardData);
  cVar1 = cQlocLeaderboards::a_9E7230(&g_QlocLeaderboardData);
  while (cVar1 != '\0') {
    SceSleep(1);
    cVar1 = cQlocLeaderboards::a_9E7230(&g_QlocLeaderboardData);
  }
  cQlocLeaderboards::Delete_mb(&g_QlocLeaderboardData);
  MessageControl::setLayout(0,0);
  MessageControl::setLayout(1,0);
  MessageControl::setLayout(2,0);
  local_c = 0xff000000;
  local_8 = 0;
  FadeSet(2,0,0xff000000,dword_81EF5C,0,0);
  while ((DAT_00c55758 & 1) != 0) {
    SceSleep(1);
  }
  this_00 = (AdasReport *)new(0x34);
  AdasReport::setReportNo(this_00,'\x04');
  if ((pSys->flags_EXTRA_4 & 0x10000) == 0) {
    pSys->SystemSave_flags_28 = pSys->SystemSave_flags_28 | 0x400000;
  }
  pSys->flags_EXTRA_4 = pSys->flags_EXTRA_4 | 0x10000;
  if ((pSys->flags_EXTRA_4 & 0x10000000) == 0) {
    IDAdaResult::omake_init(this,local_14,false);
    local_8 = 0xff000000;
    local_c = 0;
    FadeSet(2,0xff000000,0,dword_81EF5C,0,0x80000000);
    while ((DAT_00c55758 & 1) != 0) {
      SceSleep(1);
    }
    MessageControl::MesSet
              (&cMesCtrl,4,100,
               (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
               (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x1000052,0,0,4);
    iVar3 = IDAdaResult::omake_move(this);
    while (iVar3 == 0) {
      SceSleep(1);
      iVar3 = IDAdaResult::omake_move(this);
    }
    iVar3 = 0;
    do {
      MessageControl::Delete(&cMesCtrl,iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x10);
    local_c = 0xff000000;
    local_8 = 0;
    FadeSet(2,0,0xff000000,dword_81EF5C,0,0);
    while ((DAT_00c55758 & 1) != 0) {
      SceSleep(1);
    }
  }
  SceMesSet(0x8f,1,1,100,
            (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
            (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D);
  iVar2 = SceMesGetSelection();
  dword_87BF28 = (int)iVar2;
  IDAdaResult::quit(this);
  delete((uint32_t *)this);
  cDataSwap::SwapIn(&local_2c);
  pG->game_cnt_4F9E = pG->game_cnt_4F9E + 1;
  if (99 < pG->game_cnt_4F9E) {
    pG->game_cnt_4F9E = 99;
  }
  if ((pSys->flags_EXTRA_4 & 0x10000000) == 0) {
    pSys->SystemSave_flags_28 = pSys->SystemSave_flags_28 | 0x800000;
  }
  pSys->flags_EXTRA_4 = pSys->flags_EXTRA_4 | 0x10000000;
  if ((pSys->flags_EXTRA_4 & 0x80000) == 0) {
    pSys->SystemSave_flags_28 = pSys->SystemSave_flags_28 | 0x20000000;
  }
  pSys->flags_EXTRA_4 = pSys->flags_EXTRA_4 | 0x80000;
  if (dword_87BF28 != 1) {
    MessageControl::MesSet(&cMesCtrl,200,-1,-1,0x1810051,0,0,4);
    local_c = 0xd0000000;
    local_8 = 0;
    FadeSet(0,0,0xd0000000,0,0,0);
    iVar2 = SceMesGetSelection();
    dword_87BF28 = 2 - (uint)(iVar2 != 1);
    FadeSet(0,0xd0000000,0,0,0,0);
    iVar3 = 0;
    do {
      MessageControl::Delete(&cMesCtrl,iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x10);
  }
  if (dword_87BF28 == 1) {
    CardSave(0,0x12);
    SceSleep(1);
  }
  pG->Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54 | 0x4000000;
  SceExit();
  thunk_FUN_0059fb60();
  return;
}
