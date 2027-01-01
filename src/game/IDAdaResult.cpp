// game/IDAdaResult.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x00301B80 .. 0x003022F0

#include "bio4.h"

// ---- Globals used only by this file ----
int SKIP_FRAME_1201 = 255; // weak | EXE VA 0x00C1282C (1.1.0: 0x00C1603C) VERIFIED
uint32_t time = 15u; // idb | EXE VA 0x00C12830 (1.1.0: 0x00C16040) VERIFIED
int dword_816044 = 131072; // weak | EXE VA 0x00C12834 (1.1.0: 0x00C16044) VERIFIED
char aAdaResDat[] = "___/ada_res.dat"; // idb | EXE VA 0x00C12838 (1.1.0: 0x00C16048) LIKELY
int dword_870F9C; // weak | EXE VA 0x00C6D71C (1.1.0: 0x00C70F9C) VERIFIED
int dword_870FA0; // weak | EXE VA 0x00C6D720 (1.1.0: 0x00C70FA0) VERIFIED
int dword_870FA4; // weak | EXE VA 0x00C6D724 (1.1.0: 0x00C70FA4) VERIFIED

//======================================================================
// IDAdaResult::init
// FO: 0x00301B80 | RVA: 0x00302780 | VA: 0x00702780 | address: VERIFIED
// 1.1.0 FO: 0x003024E0 | RVA: 0x003030E0 | VA: 0x007030E0 | code: same
// called by: r51e_EyeOfAdaResult_maybe
//======================================================================
void __thiscall IDAdaResult::init(IDAdaResult *this, uint32_t *addr)
{
  this->m_addr_0 = addr;
  IdTexRelease((TEX_OWNER)4);
  IDSystem::roomInit(&IdSys);
  IdTexDataLoad((uint32_t)this->m_addr_0 + this->m_addr_0[4], (TEX_OWNER)7);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)this->m_addr_0 + this->m_addr_0[5]),
    0xFFu,
    IDC_TITLE,
    0x13u,
    6u,
    0);
  this->_counter_4 = 0;
}

//======================================================================
// IDAdaResult::move
// FO: 0x00301C00 | RVA: 0x00302800 | VA: 0x00702800 | address: VERIFIED
// 1.1.0 FO: 0x00302560 | RVA: 0x00303160 | VA: 0x00703160 | code: same
// called by: EyeOfAdaResult, r51e_EyeOfAdaResult_maybe
//======================================================================
int __thiscall IDAdaResult::move(IDAdaResult *this)
{
  uint32_t g_shot_cnt_8478; // eax
  double v3; // st7
  int v4; // ebx
  int v5; // eax
  int v6; // esi
  int i; // ebx
  ID_UNIT *v8; // eax
  uint8_t v9; // dl
  ID_UNIT *v10; // eax
  signed int g_kill_cnt_8468; // ecx
  int v12; // eax
  int v13; // ecx
  int v14; // esi
  int j; // ebx
  ID_UNIT *v16; // eax
  uint8_t v17; // dl
  signed int g_continue_cnt_8462; // ebx
  int v19; // eax
  int v20; // esi
  int k; // ebx
  ID_UNIT *v22; // eax
  uint8_t v23; // dl
  int m; // ebx
  ID_UNIT *v25; // eax
  uint8_t v26; // dl
  int n; // ebx
  ID_UNIT *v28; // eax
  uint8_t v29; // dl
  int ii; // ebx
  ID_UNIT *v31; // eax
  uint8_t v32; // dl
  uint32_t v33; // edx
  uint32_t ret_time; // [esp+8h] [ebp-18h] BYREF
  uint32_t ret_min; // [esp+Ch] [ebp-14h] BYREF
  uint32_t ret_sec; // [esp+10h] [ebp-10h] BYREF
  char v38; // [esp+14h] [ebp-Ch]
  char v39; // [esp+15h] [ebp-Bh]
  char v40; // [esp+16h] [ebp-Ah]
  char v41; // [esp+17h] [ebp-9h]
  uint32_t v42; // [esp+18h] [ebp-8h]

  g_shot_cnt_8478 = pG->g_shot_cnt_8478;
  if ( g_shot_cnt_8478 )
  {
    v3 = (double)pG->g_hit_cnt_8470 * 100.0;
    v42 = pG->g_shot_cnt_8478;
    v4 = (int)(v3 / (double)g_shot_cnt_8478 + 0.5);
  }
  else
  {
    v4 = 0;
  }
  v5 = v4 / 0xA / 0xA;
  v38 = v4 % 0xA;
  v39 = v4 / 0xA % 0xA;
  v40 = v5 % 0xA;
  v41 = v5 / 0xA % 0xA;
  v6 = 0;
  for ( i = 3; i >= 0; --i )
  {
    v8 = IDSystem::unitPtr(&IdSys, i + 1, IDC_TITLE);
    if ( v6 || *(&v38 + i) || !i )
    {
      v9 = *(&v38 + i);
      v8->be_flag_0 |= 8u;
      v8->tex_flag_8B |= 2u;
      v6 = 1;
      v8->texNo_7A = v9;
    }
    else
    {
      v8->be_flag_0 &= ~8u;
    }
  }
  v10 = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
  v10->tex_flag_8B |= 2u;
  v10->texNo_7A = 0xA;
  g_kill_cnt_8468 = pG->g_kill_cnt_8468;
  v38 = g_kill_cnt_8468 % 0xA;
  g_kill_cnt_8468 /= 0xA;
  v12 = g_kill_cnt_8468 / 0xA;
  v39 = g_kill_cnt_8468 % 0xA;
  v13 = g_kill_cnt_8468 / 0xA / 0xA;
  v40 = v12 - 0xA * v13;
  v41 = v13 % 0xA;
  v14 = 0;
  for ( j = 3; j >= 0; --j )
  {
    v16 = IDSystem::unitPtr(&IdSys, j + 0x21, IDC_TITLE);
    if ( v14 || *(&v38 + j) || !j )
    {
      v17 = *(&v38 + j);
      v16->be_flag_0 |= 8u;
      v16->tex_flag_8B |= 2u;
      v14 = 1;
      v16->texNo_7A = v17;
    }
    else
    {
      v16->be_flag_0 &= ~8u;
    }
  }
  g_continue_cnt_8462 = pG->g_continue_cnt_8462;
  if ( (unsigned int)g_continue_cnt_8462 >= 0x3E7 )
    g_continue_cnt_8462 = 0x3E7;
  v19 = g_continue_cnt_8462 / 0xA / 0xA;
  v38 = g_continue_cnt_8462 % 0xA;
  v39 = g_continue_cnt_8462 / 0xA % 0xA;
  v40 = v19 % 0xA;
  v41 = v19 / 0xA % 0xA;
  v20 = 0;
  for ( k = 3; k >= 0; --k )
  {
    v22 = IDSystem::unitPtr(&IdSys, k + 0x31, IDC_TITLE);
    if ( v20 || *(&v38 + k) || !k )
    {
      v23 = *(&v38 + k);
      v22->be_flag_0 |= 8u;
      v22->tex_flag_8B |= 2u;
      v20 = 1;
      v22->texNo_7A = v23;
    }
    else
    {
      v22->be_flag_0 &= ~8u;
    }
  }
  SecToTime(pG->playTime_4FA4, &ret_time, &ret_min, &ret_sec);
  v38 = (int)ret_time % 0xA;
  v39 = (int)ret_time / 0xA % 0xA;
  for ( m = 1; m >= 0; --m )
  {
    v25 = IDSystem::unitPtr(&IdSys, m + 0x15, IDC_TITLE);
    v26 = *(&v38 + m);
    v25->be_flag_0 |= 8u;
    v25->tex_flag_8B |= 2u;
    v25->texNo_7A = v26;
  }
  v38 = (int)ret_min % 0xA;
  v39 = (int)ret_min / 0xA % 0xA;
  for ( n = 1; n >= 0; --n )
  {
    v28 = IDSystem::unitPtr(&IdSys, n + 0x13, IDC_TITLE);
    v29 = *(&v38 + n);
    v28->be_flag_0 |= 8u;
    v28->tex_flag_8B |= 2u;
    v28->texNo_7A = v29;
  }
  v38 = (int)ret_sec % 0xA;
  v39 = (int)ret_sec / 0xA % 0xA;
  for ( ii = 1; ii >= 0; --ii )
  {
    v31 = IDSystem::unitPtr(&IdSys, ii + 0x11, IDC_TITLE);
    v32 = *(&v38 + ii);
    v31->be_flag_0 |= 8u;
    v31->tex_flag_8B |= 2u;
    v31->texNo_7A = v32;
  }
  v33 = SKIP_FRAME_1201;
  if ( ++this->_counter_4 <= v33 )
  {
    if ( Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0x1000 )
      this->_counter_4 = v33;
    return 0;
  }
  else
  {
    this->_counter_4 = v33;
    return 1;
  }
}
// 81603C: using guessed type int SKIP_FRAME_1201;

//======================================================================
// IDAdaResult::quit
// FO: 0x00302200 | RVA: 0x00302E00 | VA: 0x00702E00 | address: VERIFIED
// 1.1.0 FO: 0x00302B60 | RVA: 0x00303760 | VA: 0x00703760 | code: same
// called by: r51e_EyeOfAdaResult_maybe
//======================================================================
void __thiscall IDAdaResult::quit(IDAdaResult *this)
{
  Cockpit::roomInit(&Cckpt);
  Cockpit::move(&Cckpt);
}

//======================================================================
// IDAdaResult::omake_init
// FO: 0x00302220 | RVA: 0x00302E20 | VA: 0x00702E20 | address: VERIFIED
// 1.1.0 FO: 0x00302B80 | RVA: 0x00303780 | VA: 0x00703780 | code: same
// called by: r51e_EyeOfAdaResult_maybe
//======================================================================
void __thiscall IDAdaResult::omake_init(IDAdaResult *this, uint32_t *addr, bool a3)
{
  ID_UNIT *v4; // eax

  this->m_addr_0 = addr;
  IdTexRelease((TEX_OWNER)4);
  IDSystem::roomInit(&IdSys);
  IdTexRelease((TEX_OWNER)7);
  IdTexDataLoad((uint32_t)this->m_addr_0 + this->m_addr_0[4], (TEX_OWNER)7);
  IDSystem::set(
    &IdSys,
    (ID_FILE_HEADER *)((char *)this->m_addr_0 + this->m_addr_0[6]),
    0xFFu,
    IDC_TITLE,
    0x13u,
    6u,
    0);
  if ( a3 )
  {
    v4 = IDSystem::unitPtr(&IdSys, 0x20u, IDC_TITLE);
    v4->be_flag_0 &= ~8u;
  }
  this->_counter_4 = 0;
}

//======================================================================
// IDAdaResult::omake_move
// FO: 0x003022C0 | RVA: 0x00302EC0 | VA: 0x00702EC0 | address: VERIFIED
// 1.1.0 FO: 0x00302C20 | RVA: 0x00303820 | VA: 0x00703820 | code: same
// called by: r51e_EyeOfAdaResult_maybe
//======================================================================
int __thiscall IDAdaResult::omake_move(IDAdaResult *this)
{
  return (Key.btn_trg_20.hi & 0x2000 | Key.btn_trg_20.lo & 0xC0001000) != 0;
}

//======================================================================
// EyeOfAdaResult
// FO: 0x003022F0 | RVA: 0x00302EF0 | VA: 0x00702EF0 | address: VERIFIED
// 1.1.0 FO: 0x00302C50 | RVA: 0x00303850 | VA: 0x00703850 | code: changed
// called by: nobody found
//======================================================================
void __cdecl EyeOfAdaResult()
{
  Flags_DISP_0 Flags_DISP_0_58; // ecx
  Flags_STOP_0 Flags_STOP_0_170; // edx
  IDAdaResult *v2; // esi
  int v3; // eax
  int i; // edi
  cDataSwap v5; // [esp+18h] [ebp-ACh] BYREF
  uint32_t addr; // [esp+30h] [ebp-94h] BYREF
  uint32_t size; // [esp+34h] [ebp-90h] BYREF
  GXColor s_col; // [esp+38h] [ebp-8Ch]
  GXColor e_col; // [esp+3Ch] [ebp-88h]
  MercSysSaveWork pSaveWk; // [esp+40h] [ebp-84h] BYREF

  cDataSwap::cDataSwap(&v5);
  SceEventStart(0);
  Flags_DISP_0_58 = pG->Flags_DISP_0_58;
  pG->Flags_DISP_0_58 = 0xFFFFFFFF;
  pG->Flags_DISP_0_58 &= ~DPF_ID_SYSTEM;
  pG->Flags_DISP_0_58 &= ~DPF_MESSAGE;
  pG->Flags_DISP_0_58 &= ~DPF_COCKPIT;
  Flags_STOP_0_170 = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  pG->Flags_STOP_0_170 &= ~SPF_SCE;
  pG->Flags_STOP_0_170 &= ~SPF_ID_SYSTEM;
  dword_870FA4 = Flags_DISP_0_58;
  dword_870FA0 = Flags_STOP_0_170;
  SceSleep(2u);
  systemVISetBlack(1);
  FadeKill(FADE_NO_ROOM);
  ScreenReSize(0x200, 0x1C0);
  cSofdec::Initialize(&Sofdec, "movie/r333s20.sfd", 0);
  SceSleep(1u);
  while ( (Sofdec.flags_0 & 1) != 0 )
    SceSleep(1u);
  e_col = (GXColor)0xFF000000;
  s_col = 0;
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  systemVISetBlack(1);
  ScreenReSize(0x280, 0x1C0);
  systemVISetBlack(0);
  FadeKill(FADE_NO_ROOM);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  Cockpit::lifeMeterDisp(&Cckpt, 0);
  SceSleep(1u);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  SceEventEnd(0);
  SceEventStart(0);
  setLangExt3(aAdaResDat);
  cDvd::FileExistCheck(&Dvd, "SS/___/ada_res.dat", &size);
  size += dword_816044 + 8;
  cDataSwap::SwapOut(&v5, (uint32_t)pG->pRoom_40, size, 0);
  v2 = (IDAdaResult *)operator new(8u);
  v3 = DvdReadN("SS/___/ada_res.dat", 0, 0, 0, 0, 5u);
  cDvd::ReadCheck(&Dvd, v3, 0, 0, &addr);
  v2->m_addr_0 = (uint32_t *)addr;
  IdTexRelease((TEX_OWNER)4);
  IDSystem::roomInit(&IdSys);
  IdTexDataLoad((uint32_t)v2->m_addr_0 + v2->m_addr_0[4], (TEX_OWNER)7);
  IDSystem::set(&IdSys, (ID_FILE_HEADER *)((char *)v2->m_addr_0 + v2->m_addr_0[5]), 0xFFu, IDC_TITLE, 0x13u, 6u, 0);
  v2->_counter_4 = 0;
  SndStrReq(0, 0x3A, 0x80000003, 0, 0, 0.0);
  FadeKillAll();
  e_col = (GXColor)0xFF000000;
  s_col = 0;
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, time, 0, 0x80000000);
  while ( !IDAdaResult::move(v2) )
    SceSleep(1u);
  while ( !KeyTrgCheck_0((KEY_BTNS)0x200000001000uLL) )
    SceSleep(1u);
  SndStrReq(0, 0x3A, 4u, 0xF0, 0, 0.0);
  s_col = (GXColor)0xFF000000;
  e_col = 0;
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, time, 0, 0);
  while ( (Fade[2].be_flg_18 & 1) != 0 )
    SceSleep(1u);
  SceMesSet(0x8Fu, 1u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  dword_870F9C = SceMesGetSelection();
  if ( dword_870F9C != 1 )
  {
    MessageControl::MesSet(&cMesCtrl, 0xC8u, 0xFFFFFFFF, 0xFFFFFFFF, 0x1810051u, 0, 0, 5);
    s_col = (GXColor)0xD0000000;
    e_col = 0;
    FadeSet(FADE_NO_SYSTEM, 0, 0xD0000000, 0, 0, 0);
    dword_870F9C = 2 - ((char)(SceMesGetSelection() - 1) != 0);
    FadeSet(FADE_NO_SYSTEM, 0xD0000000, 0, 0, 0, 0);
    for ( i = 0; i < 0x10; ++i )
      MessageControl::Delete(&cMesCtrl, i);
  }
  Cockpit::roomInit(&Cckpt);
  Cockpit::move(&Cckpt);
  operator delete(v2);
  cDataSwap::SwapIn(&v5);
  pSys->flags_EXTRA_4[0] |= EXT_GET_OMAKE_ADA_GAME;
  if ( (pSys->flags_EXTRA_4[0] & EXT_GET_OMAKE_ETC_GAME) == 0 )
  {
    pSys->flags_EXTRA_4[0] |= EXT_GET_OMAKE_ETC_GAME;
    pSys->field_10 = 0;
    pSys->field_14 = 0;
    pSys->field_18 = 0;
    pSys->field_1C = 0;
    pSys->field_20 = 0;
    pSys->field_24 = 0;
    MercSysGetSaveWork(&pSaveWk);
    pSaveWk.Room[0].Score = 0;
    pSaveWk.Room[0].PlType = MercSysPlTypeLeon;
    pSaveWk.Room[1].Score = 0;
    pSaveWk.Room[1].PlType = MercSysPlTypeLeon;
    pSaveWk.Room[2].Score = 0;
    pSaveWk.Room[2].PlType = MercSysPlTypeLeon;
    pSaveWk.Room[3].Score = 0;
    pSaveWk.Room[3].PlType = MercSysPlTypeLeon;
    MercSysSetSaveWork(&pSaveWk);
  }
  pG->Flags_SYSTEM_0_54 |= SYS_SOFT_RESET;
  SceExit();
  cDataSwap::cDataSwap_dtor_nullsub(&v5);
}
// 816044: using guessed type int dword_816044;
// 870F9C: using guessed type int dword_870F9C;
// 870FA0: using guessed type int dword_870FA0;
// 870FA4: using guessed type int dword_870FA4;

