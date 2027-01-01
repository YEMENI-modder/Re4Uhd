// game/IDAdaMissionEnd.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x00301320 .. 0x00301B60

#include "bio4.h"

// ---- Globals used only by this file ----
char char_per_1188 = '\n'; // weak | EXE VA 0x00C1282B (1.1.0: 0x00C1603B) VERIFIED

//======================================================================
// IDAdaMissionEnd::init
// FO: 0x00301320 | RVA: 0x00301F20 | VA: 0x00701F20 | address: VERIFIED
// 1.1.0 FO: 0x00301C80 | RVA: 0x00302880 | VA: 0x00702880 | code: same
// called by: SceMissionEnd
// call: __thiscall
//======================================================================
void IDAdaMissionEnd::init(IDAdaMissionEnd *this, uint32_t *addr)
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
}

//======================================================================
// IDAdaMissionEnd::move
// FO: 0x00301390 | RVA: 0x00301F90 | VA: 0x00701F90 | address: VERIFIED
// 1.1.0 FO: 0x00301CF0 | RVA: 0x003028F0 | VA: 0x007028F0 | code: same
// called by: SceMissionEnd
// call: __thiscall
//======================================================================
int IDAdaMissionEnd::move(IDAdaMissionEnd *this)
{
  uint32_t c_shot_cnt;
  double v2;
  int v3;
  int v4;
  int v5;
  int i;
  ID_UNIT *unit;
  uint8_t v8;
  ID_UNIT *unit2;
  char v10;
  uint32_t g_shot_cnt;
  double v12;
  int v13;
  int v14;
  int v15;
  int j;
  ID_UNIT *unit3;
  uint8_t v18;
  ID_UNIT *unit4;
  int c_kill_cnt;
  int v21;
  int v22;
  int v23;
  int k;
  ID_UNIT *unit5;
  uint8_t v26;
  int g_kill_cnt;
  int v28;
  int v29;
  int v30;
  int m;
  ID_UNIT *unit6;
  uint8_t v33;
  int c_continue_cnt;
  int v35;
  int v36;
  int n;
  ID_UNIT *unit7;
  uint8_t v39;
  int g_continue_cnt;
  int v41;
  int v42;
  int ii;
  ID_UNIT *unit8;
  uint8_t v45;
  char v47;
  char v48;
  char v49;
  char v50;
  uint32_t v51;

  c_shot_cnt = pG->c_shot_cnt_8474;
  if ( c_shot_cnt )
  {
    v2 = (double)pG->c_hit_cnt_846C * 100.0;
    v51 = pG->c_shot_cnt_8474;
    v3 = (int)(v2 / (double)c_shot_cnt + 0.5);
  }
  else
  {
    v3 = 0;
  }
  v4 = v3 / 0xA / 0xA;
  v47 = v3 % 0xA;
  v48 = v3 / 0xA % 0xA;
  v49 = v4 % 0xA;
  v50 = v4 / 0xA % 0xA;
  v5 = 0;
  for ( i = 3; i >= 0; --i )
  {
    unit = IDSystem::unitPtr(&IdSys, i + 1, IDC_TITLE);
    if ( v5 || *(&v47 + i) || !i )
    {
      v8 = *(&v47 + i);
      unit->be_flag_0 |= 8u;
      unit->tex_flag_8B |= 2u;
      v5 = 1;
      unit->texNo_7A = v8;
    }
    else
    {
      unit->be_flag_0 &= ~8u;
    }
  }
  unit2 = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
  v10 = char_per_1188;
  unit2->tex_flag_8B |= 2u;
  unit2->texNo_7A = v10;
  g_shot_cnt = pG->g_shot_cnt_8478;
  if ( g_shot_cnt )
  {
    v12 = (double)pG->g_hit_cnt_8470 * 100.0;
    v51 = pG->g_shot_cnt_8478;
    v13 = (int)(v12 / (double)g_shot_cnt + 0.5);
  }
  else
  {
    v13 = 0;
  }
  v14 = v13 / 0xA / 0xA;
  v47 = v13 % 0xA;
  v48 = v13 / 0xA % 0xA;
  v49 = v14 % 0xA;
  v50 = v14 / 0xA % 0xA;
  v15 = 0;
  for ( j = 3; j >= 0; --j )
  {
    unit3 = IDSystem::unitPtr(&IdSys, j + 0x11, IDC_TITLE);
    if ( v15 || *(&v47 + j) || !j )
    {
      v18 = *(&v47 + j);
      unit3->be_flag_0 |= 8u;
      unit3->tex_flag_8B |= 2u;
      v15 = 1;
      unit3->texNo_7A = v18;
    }
    else
    {
      unit3->be_flag_0 &= ~8u;
    }
  }
  unit4 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_TITLE);
  unit4->tex_flag_8B |= 2u;
  unit4->texNo_7A = char_per_1188;
  c_kill_cnt = pG->c_kill_cnt_8464;
  v47 = c_kill_cnt % 0xA;
  c_kill_cnt /= 0xA;
  v21 = c_kill_cnt / 0xA;
  v48 = c_kill_cnt % 0xA;
  v22 = c_kill_cnt / 0xA / 0xA;
  v49 = v21 - 0xA * v22;
  v50 = v22 % 0xA;
  v23 = 0;
  for ( k = 3; k >= 0; --k )
  {
    unit5 = IDSystem::unitPtr(&IdSys, k + 0x21, IDC_TITLE);
    if ( v23 || *(&v47 + k) || !k )
    {
      v26 = *(&v47 + k);
      unit5->be_flag_0 |= 8u;
      unit5->tex_flag_8B |= 2u;
      v23 = 1;
      unit5->texNo_7A = v26;
    }
    else
    {
      unit5->be_flag_0 &= ~8u;
    }
  }
  g_kill_cnt = pG->g_kill_cnt_8468;
  v47 = g_kill_cnt % 0xA;
  g_kill_cnt /= 0xA;
  v28 = g_kill_cnt / 0xA;
  v48 = g_kill_cnt % 0xA;
  v29 = g_kill_cnt / 0xA / 0xA;
  v49 = v28 - 0xA * v29;
  v50 = v29 % 0xA;
  v30 = 0;
  for ( m = 3; m >= 0; --m )
  {
    unit6 = IDSystem::unitPtr(&IdSys, m + 0x31, IDC_TITLE);
    if ( v30 || *(&v47 + m) || !m )
    {
      v33 = *(&v47 + m);
      unit6->be_flag_0 |= 8u;
      unit6->tex_flag_8B |= 2u;
      v30 = 1;
      unit6->texNo_7A = v33;
    }
    else
    {
      unit6->be_flag_0 &= ~8u;
    }
  }
  c_continue_cnt = pG->c_continue_cnt_8460;
  if ( (uint32_t)c_continue_cnt >= 0x3E7 )
    c_continue_cnt = 0x3E7;
  v35 = c_continue_cnt / 0xA / 0xA;
  v47 = c_continue_cnt % 0xA;
  v48 = c_continue_cnt / 0xA % 0xA;
  v49 = v35 % 0xA;
  v50 = v35 / 0xA % 0xA;
  v36 = 0;
  for ( n = 3; n >= 0; --n )
  {
    unit7 = IDSystem::unitPtr(&IdSys, n + 0x41, IDC_TITLE);
    if ( v36 || *(&v47 + n) || !n )
    {
      v39 = *(&v47 + n);
      unit7->be_flag_0 |= 8u;
      unit7->tex_flag_8B |= 2u;
      v36 = 1;
      unit7->texNo_7A = v39;
    }
    else
    {
      unit7->be_flag_0 &= ~8u;
    }
  }
  g_continue_cnt = pG->g_continue_cnt_8462;
  if ( (uint32_t)g_continue_cnt >= 0x3E7 )
    g_continue_cnt = 0x3E7;
  v41 = g_continue_cnt / 0xA / 0xA;
  v47 = g_continue_cnt % 0xA;
  v48 = g_continue_cnt / 0xA % 0xA;
  v49 = v41 % 0xA;
  v50 = v41 / 0xA % 0xA;
  v42 = 0;
  for ( ii = 3; ii >= 0; --ii )
  {
    unit8 = IDSystem::unitPtr(&IdSys, ii + 0x51, IDC_TITLE);
    if ( v42 || *(&v47 + ii) || !ii )
    {
      v45 = *(&v47 + ii);
      unit8->be_flag_0 |= 8u;
      unit8->tex_flag_8B |= 2u;
      v42 = 1;
      unit8->texNo_7A = v45;
    }
    else
    {
      unit8->be_flag_0 &= ~8u;
    }
  }
  return 0;
}

//======================================================================
// IDAdaMissionEnd::quit
// FO: 0x00301B40 | RVA: 0x00302740 | VA: 0x00702740 | address: VERIFIED
// 1.1.0 FO: 0x003024A0 | RVA: 0x003030A0 | VA: 0x007030A0 | code: same
// called by: SceMissionEnd
// call: __thiscall
//======================================================================
void IDAdaMissionEnd::quit(IDAdaMissionEnd *this)
{
  Cockpit::roomInit(&Cckpt);
  Cockpit::move(&Cckpt);
}

//======================================================================
// IDAdaMissionEnd::skip
// FO: 0x00301B60 | RVA: 0x00302760 | VA: 0x00702760 | address: VERIFIED
// 1.1.0 FO: 0x003024C0 | RVA: 0x003030C0 | VA: 0x007030C0 | code: same
// called by: SceMissionEnd
// call: __thiscall
//======================================================================
void IDAdaMissionEnd::skip(IDAdaMissionEnd *this, uint32_t frame)
{
  IDSystem::setTime(&IdSys, 0, frame);
}

