// Functions of src/st3/r333.cpp whose code is different in version 1.0.6.
// Decompiled from the 1.0.6 bio4.exe with Ghidra 11.4.2. The rest of the file is the same in both versions: see ../../src/st3/r333.cpp

//==============================================================================
// r333_useMes
// FO: 0x003FC5A0 | RVA: 0x003FD1A0 | VA: 0x007FD1A0 | version: 1.0.6
// 1.1.0 code: src/st3/r333.cpp
//==============================================================================
void __cdecl r333_useMes(void)

{
  bool bVar1;
  uint16_t uVar2;
  
  bVar1 = CheckDoorJumpWithAshley();
  if (bVar1) {
    uVar2 = cItemMgr::num_0(&ItemMgr,0x88);
    if (uVar2 != 0) {
      SubScreenOpen(0x80,1);
      return;
    }
  }
  else {
    MessageControl::MesSet
              (&cMesCtrl,0x76,100,
               (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
               (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,1,0,0,4);
  }
  return;
}

//==============================================================================
// r333_read_id_data
// FO: 0x003FC800 | RVA: 0x003FD400 | VA: 0x007FD400 | version: 1.0.6
// 1.1.0 code: src/st3/r333.cpp
//==============================================================================
char __cdecl r333_read_id_data(void)

{
  char cVar1;
  int id;
  undefined4 uVar2;
  uint32_t *local_8;
  
  setLangExt3((char *)((int)&aId333Dat + 3));
  id = DvdReadN((char *)&aId333Dat,0,0,0,0,5);
  cDvd::ReadCheck(&Dvd,id,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)&local_8);
  g_R333_work->id333_dat_dataPtr_68 = local_8;
  cVar1 = s____id333_dat_00c1c19c[0] + -0x65;
  switch(s____id333_dat_00c1c19c[0]) {
  case 'e':
    uVar2 = _GXLoadImagePack(0x2b000003,0);
    return (char)uVar2;
  case 'n':
    uVar2 = _GXLoadImagePack(0x2b000001,0);
    return (char)uVar2;
  case 'p':
    uVar2 = _GXLoadImagePack(0x2b000000,0);
    return (char)uVar2;
  case 'r':
    uVar2 = _GXLoadImagePack(0x2b000002,0);
    return (char)uVar2;
  case 's':
    uVar2 = _GXLoadImagePack(0x2b000005,0);
    cVar1 = (char)uVar2;
    break;
  case 't':
    uVar2 = _GXLoadImagePack(0x2b000004,0);
    return (char)uVar2;
  }
  return cVar1;
}

//==============================================================================
// r333_gameResult
// FO: 0x003FC9F0 | RVA: 0x003FD5F0 | VA: 0x007FD5F0 | version: 1.0.6
// 1.1.0 code: src/st3/r333.cpp
//==============================================================================
void __cdecl r333_gameResult(void)

{
  uint32_t *puVar1;
  char cVar2;
  bool bVar3;
  int8_t iVar4;
  GameResult *this;
  int iVar5;
  omakeGet *this_00;
  cDataSwap local_b0;
  uint32_t local_98;
  uint32_t *local_94;
  undefined4 local_90;
  float local_8c;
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
  pG->Flags_ROOM_0_174[0] = pG->Flags_ROOM_0_174[0] | 0x40000000;
  cDataSwap::cDataSwap(&local_b0);
  SceEventStart(false);
  dword_87C23C = pG->Flags_DISP_0_58;
  pG->Flags_DISP_0_58 = 0xffffffff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xffffdfff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffff7ff;
  pG->Flags_DISP_0_58 = pG->Flags_DISP_0_58 & 0xfffeffff;
  dword_87C238 = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 = 0xffffffff;
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xff7fffff;
  pG->Flags_STOP_0_170 = pG->Flags_STOP_0_170 & 0xffffffbf;
  SceSleep(2);
  ScreenReSize(0x200,0x1c0);
  cSofdec::Initialize(&Sofdec,"movie/ending.sfd",0);
  removed_release_func();
  PadDPDPowerOff();
  SceSleep(1);
  while (((byte)Sofdec.flags_0 & 1) != 0) {
    SceSleep(1);
  }
  local_90 = 0xff000000;
  local_8c = 0.0;
  FadeSet(1,0,0xff000000,0,0,0);
  SceSleep(1);
  systemVISetBlack(1);
  SceSleep(5);
  ScreenReSize(0x280,0x1c0);
  systemVISetBlack(0);
  removed_release_func();
  pG->Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54 | 0x400;
  Cockpit::lifeMeterDisp(&Cckpt,false);
  puVar1 = g_R333_work->id333_dat_dataPtr_68;
  IdTexDataLoad(puVar1[4] + (int)puVar1,7);
  IDSystem::set(puVar1[5] + (int)puVar1,0xff,0x28,0x13,6,0);
  SceSleep(1);
  FadeKillAll();
  local_8c = 0.0;
  pG->Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54 & 0xfffffbff;
  while ((local_8c < 300.0 &&
         ((SceSleep(1), local_8c <= 30.0 || (cVar2 = JoyButtonOnCheck_mb(1,0x1a00,0), cVar2 == '\0')
          )))) {
    local_8c = pG->deltaTime_70 + local_8c;
  }
  SceEventEnd(0);
  OpeSetOpenTerm(0x17,1,0xc924e860,0xc6cb9c00,0xc906efc0,0x3f2a3d71);
  pG->Flags_STATUS_1_5020 = pG->Flags_STATUS_1_5020 | 0x10000000;
  local_8c = -1.7014118e+38;
  local_90 = 0;
  FadeSet(0,0,0xff000000,0,0,0);
  SceEventStart(false);
  cQlocLeaderboards::a_9E6F30(&g_QlocLeaderboardData);
  setLangExt3((char *)((int)&aResultDat + 3));
  cDvd::FileExistCheck(&Dvd,(char *)&aResultDat,&local_98);
  local_98 = local_98 + 0xc + dword_81FA18;
  cDataSwap::SwapOut(&local_b0,(uint32_t)pG->pRoom_40,local_98,0);
  this = (GameResult *)new(0xc);
  iVar5 = DvdReadN((char *)&aResultDat,0,0,0,0,5);
  cDvd::ReadCheck(&Dvd,iVar5,(uint32_t *)0x0,(uint32_t *)0x0,(uint32_t *)&local_94);
  switch(DAT_00c1c1b8) {
  case 0x65:
    iVar5 = 0x35000003;
    break;
  default:
    goto switchD_007fd925_caseD_66;
  case 0x6e:
    iVar5 = 0x35000001;
    break;
  case 0x70:
    iVar5 = 0x35000000;
    break;
  case 0x72:
    iVar5 = 0x35000002;
    break;
  case 0x73:
    iVar5 = 0x35000005;
    break;
  case 0x74:
    iVar5 = 0x35000004;
  }
  _GXLoadImagePack(iVar5,0);
switchD_007fd925_caseD_66:
  GameResult::init(this,local_94);
  SndStrReq(0,0x3a,0x80000003,0,0,0.0);
  FadeKillAll();
  local_90 = 0xff000000;
  local_8c = 0.0;
  FadeSet(2,0xff000000,0,dword_81FA14,0,0x80000000);
  iVar5 = GameResult::move(this);
  while (iVar5 == 0) {
    SceSleep(1);
    iVar5 = GameResult::move(this);
  }
  cVar2 = KeyTrgCheck_0(0xc0001000,0x2000);
  while (cVar2 == '\0') {
    SceSleep(1);
    cVar2 = KeyTrgCheck_0(0xc0001000,0x2000);
  }
  cQlocLeaderboards::a_9E6060(&g_QlocLeaderboardData);
  cVar2 = cQlocLeaderboards::a_9E7230(&g_QlocLeaderboardData);
  while (cVar2 != '\0') {
    SceSleep(1);
    cVar2 = cQlocLeaderboards::a_9E7230(&g_QlocLeaderboardData);
  }
  cQlocLeaderboards::Delete_mb(&g_QlocLeaderboardData);
  MessageControl::setLayout(0,0);
  MessageControl::setLayout(1,0);
  MessageControl::setLayout(2,0);
  SndStrReq(0,0x3a,4,0xf0,0,0.0);
  local_8c = -1.7014118e+38;
  local_90 = 0;
  FadeSet(2,0,0xff000000,dword_81FA14,0,0);
  while ((DAT_00c55758 & 1) != 0) {
    SceSleep(1);
  }
  if (pG->gameDifficulty_847C == 6) {
    AchievementUnlock(10);
  }
  if (pG->game_cnt_4F9E == 0) {
    GameResult::omake_init(this,local_94,'\0');
    local_90 = 0xff000000;
    local_8c = 0.0;
    FadeSet(2,0xff000000,0,dword_81FA14,0,0x80000000);
    while ((DAT_00c55758 & 1) != 0) {
      SceSleep(1);
    }
    MessageControl::MesSet
              (&cMesCtrl,1,100,
               (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
               (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D,0x1000052,0,0,4);
    iVar5 = GameResult::omake_move(this);
    while (iVar5 == 0) {
      SceSleep(1);
      iVar5 = GameResult::omake_move(this);
    }
    iVar5 = 0;
    do {
      MessageControl::Delete(&cMesCtrl,iVar5);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x10);
    local_8c = -1.7014118e+38;
    local_90 = 0;
    FadeSet(2,0,0xff000000,dword_81FA14,0,0);
    while ((DAT_00c55758 & 1) != 0) {
      SceSleep(1);
    }
  }
  Mem_free(local_94);
  GXCommandQueue_SetParameter(0x35);
  if ((pG->gameDifficulty_847C == 6) && ((pSys->flags_EXTRA_4 & 0x40000) == 0)) {
    this_00 = (omakeGet *)new(0x34);
    omakeGet::init(this_00);
    bVar3 = omakeGet::move(this_00,0xb7);
    if (bVar3) {
      do {
        SceSleep(1);
        bVar3 = omakeGet::move(this_00,0xb7);
      } while (bVar3);
    }
    omakeGet::quit(this_00);
    delete((uint32_t *)this_00);
  }
  SceMesSet(0x8f,1,1,100,
            (0x14f - (char)cMesCtrl.m_Msg_8[0].m_line_gap_7A) -
            (int)(char)cMesCtrl.m_Msg_8[0].m_font_h_1D);
  iVar4 = SceMesGetSelection();
  dword_87C234 = (int)iVar4;
  GameResult::quit(this);
  delete((uint32_t *)this);
  cDataSwap::SwapIn(&local_b0);
  pG->game_cnt_4F9E = pG->game_cnt_4F9E + 1;
  if (99 < pG->game_cnt_4F9E) {
    pG->game_cnt_4F9E = 99;
  }
  if ((pSys->flags_EXTRA_4 & 0x80000000) == 0) {
    pSys->SystemSave_flags_28 = pSys->SystemSave_flags_28 | 0x40000000;
    pSys->SystemSave_flags_28 = pSys->SystemSave_flags_28 | 0x10000000;
    pSys->SystemSave_flags_28 = pSys->SystemSave_flags_28 | 0x8000000;
    pSys->SystemSave_flags_28 = pSys->SystemSave_flags_28 | 0x4000000;
    pSys->SystemSave_flags_28 = pSys->SystemSave_flags_28 | 0x2000000;
    pSys->SystemSave_flags_28 = pSys->SystemSave_flags_28 | 0x1000000;
    pSys->SystemSave_flags_28 = pSys->SystemSave_flags_28 | 0x100000;
  }
  pSys->flags_EXTRA_4 = pSys->flags_EXTRA_4 | 0x80000000;
  if (4 < pG->gameDifficulty_847C) {
    if ((pSys->flags_EXTRA_4 & 0x40000000) == 0) {
      pSys->SystemSave_flags_28 = pSys->SystemSave_flags_28 | 0x80000000;
    }
    pSys->flags_EXTRA_4 = pSys->flags_EXTRA_4 | 0x40000000;
  }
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
  pSys->flags_EXTRA_4 = pSys->flags_EXTRA_4 | 0x100000;
  if (dword_87C234 != 1) {
    MessageControl::MesSet(&cMesCtrl,200,-1,-1,0x1810051,0,0,4);
    local_8c = -8.589935e+09;
    local_90 = 0;
    FadeSet(0,0,0xd0000000,0,0,0);
    iVar4 = SceMesGetSelection();
    dword_87C234 = 2 - (uint)(iVar4 != 1);
    FadeSet(0,0xd0000000,0,0,0,0);
    iVar5 = 0;
    do {
      MessageControl::Delete(&cMesCtrl,iVar5);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x10);
  }
  if (dword_87C234 == 1) {
    CardSave(0,0x12);
    SceSleep(1);
  }
  pG->Flags_SYSTEM_0_54 = pG->Flags_SYSTEM_0_54 | 0x4000000;
  thunk_FUN_0059fb60();
  FUN_00a6b8ea();
  return;
}
