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
//======================================================================
void __thiscall IDAdaMissionEnd::init(IDAdaMissionEnd *this, uint32_t *addr)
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
//======================================================================
int __thiscall IDAdaMissionEnd::move(IDAdaMissionEnd *this)
{
  uint32_t c_shot_cnt_8474; // eax
  double v2; // st7
  int v3; // ebx
  int v4; // eax
  int v5; // esi
  int i; // ebx
  ID_UNIT *v7; // eax
  uint8_t v8; // dl
  ID_UNIT *v9; // eax
  char v10; // cl
  uint32_t g_shot_cnt_8478; // eax
  double v12; // st7
  int v13; // ebx
  int v14; // eax
  int v15; // esi
  int j; // ebx
  ID_UNIT *v17; // eax
  uint8_t v18; // dl
  ID_UNIT *v19; // eax
  signed int c_kill_cnt_8464; // ecx
  int v21; // eax
  int v22; // ecx
  int v23; // esi
  int k; // ebx
  ID_UNIT *v25; // eax
  uint8_t v26; // dl
  signed int g_kill_cnt_8468; // ecx
  int v28; // eax
  int v29; // ecx
  int v30; // esi
  int m; // ebx
  ID_UNIT *v32; // eax
  uint8_t v33; // dl
  signed int c_continue_cnt_8460; // ebx
  int v35; // eax
  int v36; // esi
  int n; // ebx
  ID_UNIT *v38; // eax
  uint8_t v39; // dl
  signed int g_continue_cnt_8462; // ebx
  int v41; // eax
  int v42; // esi
  int ii; // ebx
  ID_UNIT *v44; // eax
  uint8_t v45; // dl
  char v47; // [esp+8h] [ebp-Ch]
  char v48; // [esp+9h] [ebp-Bh]
  char v49; // [esp+Ah] [ebp-Ah]
  char v50; // [esp+Bh] [ebp-9h]
  uint32_t v51; // [esp+Ch] [ebp-8h]

  c_shot_cnt_8474 = pG->c_shot_cnt_8474;
  if ( c_shot_cnt_8474 )
  {
    v2 = (double)pG->c_hit_cnt_846C * 100.0;
    v51 = pG->c_shot_cnt_8474;
    v3 = (int)(v2 / (double)c_shot_cnt_8474 + 0.5);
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
    v7 = IDSystem::unitPtr(&IdSys, i + 1, IDC_TITLE);
    if ( v5 || *(&v47 + i) || !i )
    {
      v8 = *(&v47 + i);
      v7->be_flag_0 |= 8u;
      v7->tex_flag_8B |= 2u;
      v5 = 1;
      v7->texNo_7A = v8;
    }
    else
    {
      v7->be_flag_0 &= ~8u;
    }
  }
  v9 = IDSystem::unitPtr(&IdSys, 0, IDC_TITLE);
  v10 = char_per_1188;
  v9->tex_flag_8B |= 2u;
  v9->texNo_7A = v10;
  g_shot_cnt_8478 = pG->g_shot_cnt_8478;
  if ( g_shot_cnt_8478 )
  {
    v12 = (double)pG->g_hit_cnt_8470 * 100.0;
    v51 = pG->g_shot_cnt_8478;
    v13 = (int)(v12 / (double)g_shot_cnt_8478 + 0.5);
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
    v17 = IDSystem::unitPtr(&IdSys, j + 0x11, IDC_TITLE);
    if ( v15 || *(&v47 + j) || !j )
    {
      v18 = *(&v47 + j);
      v17->be_flag_0 |= 8u;
      v17->tex_flag_8B |= 2u;
      v15 = 1;
      v17->texNo_7A = v18;
    }
    else
    {
      v17->be_flag_0 &= ~8u;
    }
  }
  v19 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_TITLE);
  v19->tex_flag_8B |= 2u;
  v19->texNo_7A = char_per_1188;
  c_kill_cnt_8464 = pG->c_kill_cnt_8464;
  v47 = c_kill_cnt_8464 % 0xA;
  c_kill_cnt_8464 /= 0xA;
  v21 = c_kill_cnt_8464 / 0xA;
  v48 = c_kill_cnt_8464 % 0xA;
  v22 = c_kill_cnt_8464 / 0xA / 0xA;
  v49 = v21 - 0xA * v22;
  v50 = v22 % 0xA;
  v23 = 0;
  for ( k = 3; k >= 0; --k )
  {
    v25 = IDSystem::unitPtr(&IdSys, k + 0x21, IDC_TITLE);
    if ( v23 || *(&v47 + k) || !k )
    {
      v26 = *(&v47 + k);
      v25->be_flag_0 |= 8u;
      v25->tex_flag_8B |= 2u;
      v23 = 1;
      v25->texNo_7A = v26;
    }
    else
    {
      v25->be_flag_0 &= ~8u;
    }
  }
  g_kill_cnt_8468 = pG->g_kill_cnt_8468;
  v47 = g_kill_cnt_8468 % 0xA;
  g_kill_cnt_8468 /= 0xA;
  v28 = g_kill_cnt_8468 / 0xA;
  v48 = g_kill_cnt_8468 % 0xA;
  v29 = g_kill_cnt_8468 / 0xA / 0xA;
  v49 = v28 - 0xA * v29;
  v50 = v29 % 0xA;
  v30 = 0;
  for ( m = 3; m >= 0; --m )
  {
    v32 = IDSystem::unitPtr(&IdSys, m + 0x31, IDC_TITLE);
    if ( v30 || *(&v47 + m) || !m )
    {
      v33 = *(&v47 + m);
      v32->be_flag_0 |= 8u;
      v32->tex_flag_8B |= 2u;
      v30 = 1;
      v32->texNo_7A = v33;
    }
    else
    {
      v32->be_flag_0 &= ~8u;
    }
  }
  c_continue_cnt_8460 = pG->c_continue_cnt_8460;
  if ( (unsigned int)c_continue_cnt_8460 >= 0x3E7 )
    c_continue_cnt_8460 = 0x3E7;
  v35 = c_continue_cnt_8460 / 0xA / 0xA;
  v47 = c_continue_cnt_8460 % 0xA;
  v48 = c_continue_cnt_8460 / 0xA % 0xA;
  v49 = v35 % 0xA;
  v50 = v35 / 0xA % 0xA;
  v36 = 0;
  for ( n = 3; n >= 0; --n )
  {
    v38 = IDSystem::unitPtr(&IdSys, n + 0x41, IDC_TITLE);
    if ( v36 || *(&v47 + n) || !n )
    {
      v39 = *(&v47 + n);
      v38->be_flag_0 |= 8u;
      v38->tex_flag_8B |= 2u;
      v36 = 1;
      v38->texNo_7A = v39;
    }
    else
    {
      v38->be_flag_0 &= ~8u;
    }
  }
  g_continue_cnt_8462 = pG->g_continue_cnt_8462;
  if ( (unsigned int)g_continue_cnt_8462 >= 0x3E7 )
    g_continue_cnt_8462 = 0x3E7;
  v41 = g_continue_cnt_8462 / 0xA / 0xA;
  v47 = g_continue_cnt_8462 % 0xA;
  v48 = g_continue_cnt_8462 / 0xA % 0xA;
  v49 = v41 % 0xA;
  v50 = v41 / 0xA % 0xA;
  v42 = 0;
  for ( ii = 3; ii >= 0; --ii )
  {
    v44 = IDSystem::unitPtr(&IdSys, ii + 0x51, IDC_TITLE);
    if ( v42 || *(&v47 + ii) || !ii )
    {
      v45 = *(&v47 + ii);
      v44->be_flag_0 |= 8u;
      v44->tex_flag_8B |= 2u;
      v42 = 1;
      v44->texNo_7A = v45;
    }
    else
    {
      v44->be_flag_0 &= ~8u;
    }
  }
  return 0;
}
// 81603B: using guessed type char char_per_1188;

//======================================================================
// IDAdaMissionEnd::quit
// FO: 0x00301B40 | RVA: 0x00302740 | VA: 0x00702740 | address: VERIFIED
// 1.1.0 FO: 0x003024A0 | RVA: 0x003030A0 | VA: 0x007030A0 | code: same
// called by: SceMissionEnd
//======================================================================
void __thiscall IDAdaMissionEnd::quit(IDAdaMissionEnd *this)
{
  Cockpit::roomInit(&Cckpt);
  Cockpit::move(&Cckpt);
}

//======================================================================
// IDAdaMissionEnd::skip
// FO: 0x00301B60 | RVA: 0x00302760 | VA: 0x00702760 | address: VERIFIED
// 1.1.0 FO: 0x003024C0 | RVA: 0x003030C0 | VA: 0x007030C0 | code: same
// called by: SceMissionEnd
//======================================================================
void __thiscall IDAdaMissionEnd::skip(IDAdaMissionEnd *this, uint32_t frame)
{
  IDSystem::setTime(&IdSys, 0, frame);
}

