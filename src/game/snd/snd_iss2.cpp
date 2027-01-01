// game/snd/snd_iss2.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x0057A6D0 .. 0x0057AF80

#include "bio4.h"

// ---- Globals used only by this file ----
int (__cdecl *req_cmd_se_tbl_81[7])(int, SND_REQ *, __int16) = // EXE VA 0x00C2A3AC (1.1.0: 0x00C2DC1C) VERIFIED
{
  &req_cmd_se_pan,
  &req_cmd_se_pan,
  &req_cmd_se_vol,
  &req_cmd_se_vol,
  &req_cmd_se_aux,
  &req_cmd_se_aux,
  &req_cmd_se_lpf
}; // weak
int (__cdecl *off_82DC40)(int, SND_REQ *, __int16) = &req_cmd_se_pitch; // weak | EXE VA 0x00C2A3D0 (1.1.0: 0x00C2DC40) VERIFIED

//======================================================================
// se_ctrl_fade_out
// FO: 0x0057A6D0 | RVA: 0x0057B2D0 | VA: 0x0097B2D0 | address: VERIFIED
// 1.1.0 FO: 0x0057BAB0 | RVA: 0x0057C6B0 | VA: 0x0097C6B0 | code: same
// called by: se_ctrl_execute
//======================================================================
void __usercall se_ctrl_fade_out(SND_CTRL *a1@<edi>, int a2)
{
  int i; // esi
  SND_AXV *mb; // eax
  int adsr_rel; // ecx

  for ( i = 0; i < 0x40; ++i )
  {
    mb = Snd_axv_work_get_mb(i);
    if ( mb->be_flag && mb->play_type == 1 && (a2 != 1 || (mb->req_bit & 4) == 0) )
    {
      LOWORD(adsr_rel) = a1->se_fout_time_28;
      if ( (_WORD)adsr_rel )
        adsr_rel = (__int16)adsr_rel;
      else
        adsr_rel = mb->adsr_rel;
      Snd_axv_work_note_off_0(mb, adsr_rel);
    }
  }
}

//======================================================================
// noxref_57C720
// FO: 0x0057A740 | RVA: 0x0057B340 | VA: 0x0097B340 | address: VERIFIED
// 1.1.0 FO: 0x0057BB20 | RVA: 0x0057C720 | VA: 0x0097C720 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_57C720@<eax>(int a1@<esi>, int a2)
{
  int result; // eax

  result = *(unsigned __int16 *)(a1 + 0x24);
  if ( (_WORD)result )
  {
    if ( (result & 4) == 0 )
    {
      result = a2;
      if ( (*(_BYTE *)(a2 + 0x26) & 4) != 0 || (*(_BYTE *)(a1 + 0x30) & 1) == 0 )
      {
        result = Sound_Processor_57AED0(*(_DWORD *)a1);
        if ( !result )
        {
          *(_WORD *)(a1 + 0x24) |= 8u;
          *(_WORD *)(a1 + 0x2E) |= 0x100u;
        }
      }
    }
  }
  return result;
}

//======================================================================
// noxref_57C770
// FO: 0x0057A790 | RVA: 0x0057B390 | VA: 0x0097B390 | address: VERIFIED
// 1.1.0 FO: 0x0057BB70 | RVA: 0x0057C770 | VA: 0x0097C770 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_57C770@<eax>(int result@<eax>)
{
  __int16 v1; // cx

  v1 = *(_WORD *)(result + 0x24);
  if ( v1 )
  {
    if ( (v1 & 8) != 0 )
    {
      *(_WORD *)(result + 0x24) = v1 & 0xFFF7;
      *(_WORD *)(result + 0x2E) |= 0x200u;
    }
  }
  return result;
}

//======================================================================
// se_ctrl_vdown_on
// FO: 0x0057A7C0 | RVA: 0x0057B3C0 | VA: 0x0097B3C0 | address: VERIFIED
// 1.1.0 FO: 0x0057BBA0 | RVA: 0x0057C7A0 | VA: 0x0097C7A0 | code: same
// called by: se_ctrl_execute
//======================================================================
void __cdecl se_ctrl_vdown_on()
{
  int i; // esi
  SND_AXV *mb; // eax
  uint16_t be_flag; // cx

  for ( i = 0; i < 0x40; ++i )
  {
    mb = Snd_axv_work_get_mb(i);
    be_flag = mb->be_flag;
    if ( be_flag && (be_flag & 4) == 0 && (mb->req_bit & 2) == 0 )
    {
      mb->update |= 1u;
      mb->be_flag = be_flag | 0x10;
      Snd_axv_work_calc_vdown_vol(mb);
    }
  }
}

//======================================================================
// se_ctrl_vdown_off
// FO: 0x0057A810 | RVA: 0x0057B410 | VA: 0x0097B410 | address: VERIFIED
// 1.1.0 FO: 0x0057BBF0 | RVA: 0x0057C7F0 | VA: 0x0097C7F0 | code: same
// called by: se_ctrl_execute
//======================================================================
void __usercall se_ctrl_vdown_off(SND_CTRL *a1@<ebx>)
{
  int i; // esi
  SND_AXV *mb; // eax
  uint16_t be_flag; // cx

  for ( i = 0; i < 0x40; ++i )
  {
    mb = Snd_axv_work_get_mb(i);
    be_flag = mb->be_flag;
    if ( be_flag && (be_flag & 0x10) != 0 )
    {
      mb->update |= 1u;
      mb->be_flag = be_flag & 0xFFEF;
    }
  }
  a1->status_flag_24 &= ~2u;
}

//======================================================================
// noxref_57C840
// FO: 0x0057A860 | RVA: 0x0057B460 | VA: 0x0097B460 | address: VERIFIED
// 1.1.0 FO: 0x0057BC40 | RVA: 0x0057C840 | VA: 0x0097C840 | code: same
// called by: nobody found
//======================================================================
SND_AXV *__cdecl noxref_57C840(int a1)
{
  int i; // esi
  SND_AXV *result; // eax
  uint16_t be_flag; // cx

  for ( i = 0; i < 0x40; ++i )
  {
    result = Snd_axv_work_get_mb(i);
    be_flag = result->be_flag;
    if ( be_flag && (be_flag & 4) == 0 )
    {
      if ( a1 == 3 )
        result->update |= 2u;
      else
        result->update |= 1u;
    }
  }
  return result;
}

//======================================================================
// noxref_57C890
// FO: 0x0057A8B0 | RVA: 0x0057B4B0 | VA: 0x0097B4B0 | address: VERIFIED
// 1.1.0 FO: 0x0057BC90 | RVA: 0x0057C890 | VA: 0x0097C890 | code: same
// called by: nobody found
//======================================================================
void __usercall noxref_57C890(int a1@<eax>)
{
  req_cmd_se_stop(*(_DWORD *)(a1 + 0xC));
}

//======================================================================
// req_cmd_se_pan
// FO: 0x0057A8C0 | RVA: 0x0057B4C0 | VA: 0x0097B4C0 | address: VERIFIED
// 1.1.0 FO: 0x0057BCA0 | RVA: 0x0057C8A0 | VA: 0x0097C8A0 | code: same
// called by: nobody found
//======================================================================
int __cdecl req_cmd_se_pan(int a1, SND_REQ *a2, __int16 a3)
{
  int8_t pan; // dl
  int8_t span; // dl

  if ( a3 == 2 )
  {
    pan = a2->pan;
    *(_WORD *)(a1 + 0x2E) |= 2u;
    *(_BYTE *)(a1 + 0x7A) = pan;
  }
  else
  {
    span = a2->span;
    *(_WORD *)(a1 + 0x2E) |= 2u;
    *(_BYTE *)(a1 + 0x7B) = span;
  }
  return a1;
}

//======================================================================
// req_cmd_se_vol
// FO: 0x0057A900 | RVA: 0x0057B500 | VA: 0x0097B500 | address: VERIFIED
// 1.1.0 FO: 0x0057BCE0 | RVA: 0x0057C8E0 | VA: 0x0097C8E0 | code: same
// called by: nobody found
//======================================================================
__int16 __cdecl req_cmd_se_vol(_WORD *a1, SND_REQ *a2, __int16 a3)
{
  __int16 result; // ax

  if ( a3 == 8 )
  {
    result = a2->vol << 8;
    a1[0x17] |= 1u;
    a1[0x28] = result;
    a1[0x2A] = result;
  }
  else
  {
    result = a2->svol << 8;
    a1[0x17] |= 1u;
    a1[0x29] = result;
    a1[0x2B] = result;
  }
  return result;
}

//======================================================================
// req_cmd_se_aux
// FO: 0x0057A960 | RVA: 0x0057B560 | VA: 0x0097B560 | address: VERIFIED
// 1.1.0 FO: 0x0057BD40 | RVA: 0x0057C940 | VA: 0x0097C940 | code: same
// called by: nobody found
//======================================================================
int __cdecl req_cmd_se_aux(int a1, SND_REQ *a2, __int16 a3)
{
  int8_t aux_a; // cl
  int8_t aux_b; // cl

  if ( a3 == 0x20 )
  {
    aux_a = a2->aux_a;
    *(_WORD *)(a1 + 0x2E) |= 4u;
    *(_BYTE *)(a1 + 0x7D) = aux_a;
  }
  else
  {
    aux_b = a2->aux_b;
    *(_WORD *)(a1 + 0x2E) |= 8u;
    *(_BYTE *)(a1 + 0x7E) = aux_b;
  }
  return a1;
}

//======================================================================
// req_cmd_se_lpf
// FO: 0x0057A9A0 | RVA: 0x0057B5A0 | VA: 0x0097B5A0 | address: VERIFIED
// 1.1.0 FO: 0x0057BD80 | RVA: 0x0057C980 | VA: 0x0097C980 | code: same
// called by: nobody found
//======================================================================
int __cdecl req_cmd_se_lpf(int a1, SND_REQ *a2, __int16 a3)
{
  int result; // eax
  int8_t v4; // cl
  int8_t lpf; // cl

  result = a1;
  if ( *(_BYTE *)(a1 + 0x7F) )
  {
    lpf = a2->lpf;
    if ( lpf == (int8_t)0xFF )
    {
      *(_WORD *)(a1 + 0x7F) = 0xFF00;
      *(_WORD *)(a1 + 0x2E) |= 0x10u;
    }
    else
    {
      *(_WORD *)(a1 + 0x2E) |= 0x20u;
      *(_BYTE *)(a1 + 0x80) = lpf;
    }
  }
  else if ( a2->lpf != (int8_t)0xFF )
  {
    *(_BYTE *)(a1 + 0x7F) = 1;
    v4 = a2->lpf;
    *(_WORD *)(a1 + 0x2E) |= 0x10u;
    *(_BYTE *)(a1 + 0x80) = v4;
  }
  return result;
}

//======================================================================
// req_cmd_se_pitch
// FO: 0x0057AA10 | RVA: 0x0057B610 | VA: 0x0097B610 | address: VERIFIED
// 1.1.0 FO: 0x0057BDF0 | RVA: 0x0057C9F0 | VA: 0x0097C9F0 | code: same
// called by: nobody found
//======================================================================
void __cdecl req_cmd_se_pitch(_WORD *a1, SND_REQ *a2, __int16 a3)
{
  __int16 v3; // ax
  __int16 v4; // ax

  if ( a3 == 0x200 )
    a1[0x3A] += a2->pitch;
  else
    a1[0x3B] = a2->dop_p;
  v3 = a1[0x3A] + a1[0x3B];
  a1[0x3C] = v3;
  if ( v3 > 0x960 )
  {
    OSReport("OUT PITCH HIGH over : %d\n", v3);
    a1[0x3C] = 0x960;
  }
  v4 = a1[0x3C];
  if ( v4 < (__int16)0xFFFFF6A0 )
  {
    OSReport("OUT PITCH LOW  over : %d\n", v4);
    a1[0x3C] = 0xF6A0;
  }
  a1[0x17] |= 0x40u;
}

//======================================================================
// se_ctrl_pause_on
// FO: 0x0057AAC0 | RVA: 0x0057B6C0 | VA: 0x0097B6C0 | address: VERIFIED
// 1.1.0 FO: 0x0057BEA0 | RVA: 0x0057CAA0 | VA: 0x0097CAA0 | code: same
// called by: se_ctrl_execute
//======================================================================
void __cdecl se_ctrl_pause_on(SND_CTRL *a1)
{
  int i; // edi
  SND_AXV *mb; // esi
  uint16_t be_flag; // ax

  for ( i = 0; i < 0x40; ++i )
  {
    mb = Snd_axv_work_get_mb(i);
    be_flag = mb->be_flag;
    if ( be_flag
      && (be_flag & 4) == 0
      && ((a1->se_ctrl_flag_26 & 4) != 0 || (mb->req_bit & 1) == 0)
      && !Sound_Processor_57AED0(mb->xact_cue_no_0) )
    {
      mb->be_flag |= 8u;
      mb->update |= 0x100u;
    }
  }
}

//======================================================================
// se_ctrl_pause_on2
// FO: 0x0057AB30 | RVA: 0x0057B730 | VA: 0x0097B730 | address: VERIFIED
// 1.1.0 FO: 0x0057BF10 | RVA: 0x0057CB10 | VA: 0x0097CB10 | code: same
// called by: se_ctrl_execute
//======================================================================
void __usercall se_ctrl_pause_on2(SND_CTRL *a1@<ebx>)
{
  int i; // edi
  SND_AXV *mb; // esi
  int16_t pause_blk_32; // ax
  uint16_t v4; // cx
  uint16_t be_flag; // ax

  for ( i = 0; i < 0x40; ++i )
  {
    mb = Snd_axv_work_get_mb(i);
    pause_blk_32 = a1->pause_blk_32;
    if ( pause_blk_32 == (int16_t)0xFFFF )
    {
      be_flag = mb->be_flag;
      if ( be_flag
        && (be_flag & 4) == 0
        && ((a1->se_ctrl_flag_26 & 4) != 0 || (mb->req_bit & 1) == 0)
        && !Sound_Processor_57AED0(mb->xact_cue_no_0) )
      {
        mb->be_flag |= 8u;
        mb->update |= 0x100u;
      }
    }
    else
    {
      v4 = mb->be_flag;
      if ( v4
        && mb->blk_no_4 == pause_blk_32
        && (v4 & 4) == 0
        && ((a1->se_ctrl_flag_26 & 4) != 0 || (mb->req_bit & 1) == 0)
        && !Sound_Processor_57AED0(mb->xact_cue_no_0) )
      {
        mb->be_flag |= 8u;
        mb->update |= 0x100u;
      }
    }
  }
}

//======================================================================
// se_ctrl_pause_off
// FO: 0x0057AC00 | RVA: 0x0057B800 | VA: 0x0097B800 | address: VERIFIED
// 1.1.0 FO: 0x0057BFE0 | RVA: 0x0057CBE0 | VA: 0x0097CBE0 | code: same
// called by: se_ctrl_execute
//======================================================================
void __usercall se_ctrl_pause_off(SND_CTRL *a1@<edi>)
{
  int i; // esi
  SND_AXV *mb; // eax
  uint16_t be_flag; // cx

  for ( i = 0; i < 0x40; ++i )
  {
    mb = Snd_axv_work_get_mb(i);
    be_flag = mb->be_flag;
    if ( be_flag && (be_flag & 8) != 0 )
    {
      mb->be_flag = be_flag & 0xFFF7;
      mb->update |= 0x200u;
    }
  }
  a1->status_flag_24 &= ~1u;
}

//======================================================================
// se_ctrl_pause_off2
// FO: 0x0057AC50 | RVA: 0x0057B850 | VA: 0x0097B850 | address: VERIFIED
// 1.1.0 FO: 0x0057C030 | RVA: 0x0057CC30 | VA: 0x0097CC30 | code: same
// called by: se_ctrl_execute
//======================================================================
void __usercall se_ctrl_pause_off2(SND_CTRL *a1@<edi>)
{
  int i; // esi
  SND_AXV *mb; // eax
  int16_t pause_blk_32; // dx
  uint16_t be_flag; // cx

  for ( i = 0; i < 0x40; ++i )
  {
    mb = Snd_axv_work_get_mb(i);
    pause_blk_32 = a1->pause_blk_32;
    be_flag = mb->be_flag;
    if ( pause_blk_32 == (int16_t)0xFFFF )
    {
      if ( be_flag && (be_flag & 8) != 0 )
      {
        mb->update |= 0x200u;
        mb->be_flag = be_flag & 0xFFF7;
      }
    }
    else if ( be_flag && mb->blk_no_4 == pause_blk_32 && (be_flag & 8) != 0 )
    {
      mb->be_flag = be_flag & 0xFFF7;
      mb->update |= 0x200u;
    }
  }
  a1->status_flag_24 &= ~1u;
}

//======================================================================
// req_cmd_se_para
// FO: 0x0057ACE0 | RVA: 0x0057B8E0 | VA: 0x0097B8E0 | address: VERIFIED
// 1.1.0 FO: 0x0057C0C0 | RVA: 0x0057CCC0 | VA: 0x0097CCC0 | code: same
// called by: iss_req_command, iss_req_execute
//======================================================================
void __cdecl req_cmd_se_para(SND_REQ *a1)
{
  int v1; // esi
  SND_AXV *mb; // eax
  SND_AXV *v3; // ebx
  SND_REQ *v4; // ecx
  int v5; // esi
  int (__cdecl **v6)(int, SND_REQ *, __int16); // edi
  int v7; // [esp+Ch] [ebp-4h]

  v1 = 0;
  v7 = 0;
  do
  {
    mb = Snd_axv_work_get_mb(v1);
    v3 = mb;
    if ( mb->be_flag )
    {
      v4 = a1;
      if ( mb->snd_id == a1->snd_id && mb->play_type == 1 )
      {
        v5 = 2;
        v6 = req_cmd_se_tbl_81;
        do
        {
          if ( ((unsigned __int16)v5 & v4->para) != 0 )
          {
            if ( *v6 )
            {
              (*v6)((int)v3, v4, v5);
              v4 = a1;
            }
          }
          ++v6;
          v5 *= 2;
        }
        while ( (int)v6 <= (int)&off_82DC40 );
        v1 = v7;
      }
    }
    v7 = ++v1;
  }
  while ( v1 < 0x40 );
}
// 82DC1C: using guessed type int (__cdecl *req_cmd_se_tbl_81[7])(int, SND_REQ *, __int16);
// 82DC40: using guessed type int (__cdecl *off_82DC40)(int, SND_REQ *, __int16);

//======================================================================
// se_ctrl_execute
// FO: 0x0057AD80 | RVA: 0x0057B980 | VA: 0x0097B980 | address: VERIFIED
// 1.1.0 FO: 0x0057C160 | RVA: 0x0057CD60 | VA: 0x0097CD60 | code: same
// called by: Snd_iss_manager
//======================================================================
void __usercall se_ctrl_execute(SND_CTRL *a1@<eax>)
{
  uint16_t se_ctrl_flag_26; // bx
  int i; // esi
  SND_AXV *mb; // eax
  uint16_t be_flag; // cx
  int j; // esi
  SND_AXV *v7; // eax
  uint16_t v8; // cx

  EnterCriticalSection(&GLock);
  se_ctrl_flag_26 = a1->se_ctrl_flag_26;
  a1->se_ctrl_flag_26 = 0;
  LeaveCriticalSection(&GLock);
  if ( (se_ctrl_flag_26 & 0x200) != 0 )
    se_ctrl_fade_out(a1, 1);
  if ( (se_ctrl_flag_26 & 0x400) != 0 )
    se_ctrl_fade_out(a1, 2);
  if ( (se_ctrl_flag_26 & 1) != 0 )
    se_ctrl_pause_on(a1);
  if ( (se_ctrl_flag_26 & 2) != 0 )
    se_ctrl_pause_on2(a1);
  if ( (se_ctrl_flag_26 & 4) != 0 )
    se_ctrl_pause_on(a1);
  if ( (se_ctrl_flag_26 & 8) != 0 )
    se_ctrl_pause_off(a1);
  if ( (se_ctrl_flag_26 & 0x10) != 0 )
    se_ctrl_pause_off2(a1);
  if ( (se_ctrl_flag_26 & 0x20) != 0 )
    se_ctrl_vdown_on();
  if ( (se_ctrl_flag_26 & 0x40) != 0 )
    se_ctrl_vdown_off(a1);
  if ( (se_ctrl_flag_26 & 0x80u) != 0 )
  {
    for ( i = 0; i < 0x40; ++i )
    {
      mb = Snd_axv_work_get_mb(i);
      be_flag = mb->be_flag;
      if ( be_flag && (be_flag & 4) == 0 )
        mb->update |= 2u;
    }
  }
  if ( (se_ctrl_flag_26 & 0x100) != 0 )
  {
    for ( j = 0; j < 0x40; ++j )
    {
      v7 = Snd_axv_work_get_mb(j);
      v8 = v7->be_flag;
      if ( v8 )
      {
        if ( (v8 & 4) == 0 )
          v7->update |= 1u;
      }
    }
  }
}

//======================================================================
// iss_req_command
// FO: 0x0057AED0 | RVA: 0x0057BAD0 | VA: 0x0097BAD0 | address: VERIFIED
// 1.1.0 FO: 0x0057C2B0 | RVA: 0x0057CEB0 | VA: 0x0097CEB0 | code: same
// name: LIKELY (was noxref_57CEB0; GameCube code match)
// called by: nobody found
//======================================================================
void __usercall iss_req_command(SND_REQ *a1@<eax>)
{
  if ( a1->cmd_no )
    req_cmd_se_para(a1);
  else
    req_cmd_se_stop(a1->snd_id);
}

//======================================================================
// iss_req_execute
// FO: 0x0057AF00 | RVA: 0x0057BB00 | VA: 0x0097BB00 | address: VERIFIED
// 1.1.0 FO: 0x0057C2E0 | RVA: 0x0057CEE0 | VA: 0x0097CEE0 | code: same
// called by: Snd_iss_manager
//======================================================================
int __usercall iss_req_execute@<eax>(SND_CTRL *a1@<ebx>)
{
  int i; // edi
  SND_REQ *v2; // esi

  for ( i = 0; i < 0x40; ++i )
  {
    v2 = &Snd_req_work[a1->req_exec_idx_1C][i];
    if ( v2->be_flag )
    {
      if ( (v2->use_type & 4) != 0 )
      {
        if ( v2->cmd_no )
          req_cmd_se_para(&Snd_req_work[a1->req_exec_idx_1C][i]);
        else
          req_cmd_se_stop(v2->snd_id);
      }
      else
      {
        Snd_req_iss_new_play(&Snd_req_work[a1->req_exec_idx_1C][i]);
      }
      v2->be_flag = 0;
    }
  }
  a1->req_push_idx_18 ^= 1u;
  a1->req_exec_idx_1C ^= 1u;
  return 1;
}

//======================================================================
// Snd_iss_manager
// FO: 0x0057AF80 | RVA: 0x0057BB80 | VA: 0x0097BB80 | address: VERIFIED
// 1.1.0 FO: 0x0057C360 | RVA: 0x0057CF60 | VA: 0x0097CF60 | code: same
// called by: cb_audio_frame, req_cmd_se_stop
//======================================================================
void Snd_iss_manager()
{
  Snd_axv_work_close_check();
  if ( !Snd_se_reset_check(&Snd_ctrl_work) )
  {
    se_ctrl_execute(&Snd_ctrl_work);
    iss_req_execute(&Snd_ctrl_work);
  }
  Snd_axv_work_control();
}

