// game/snd/snd_str1.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 15 | FO 0x00577790 .. 0x00577D70

#include "bio4.h"

// ---- Globals used only by this file ----
void (__cdecl *str_player_tbl_36[7])(SND_STR *) = // EXE VA 0x00C2A358 (1.1.0: 0x00C2DBC8) LIKELY
{
  &str_player_idle,
  &str_player_ready,
  &str_player_normal,
  &str_player_noread,
  &str_player_close,
  &str_player_idle,
  &str_player_error
};

//======================================================================
// str_req_to_play
// FO: 0x00577790 | RVA: 0x00578390 | VA: 0x00978390 | address: VERIFIED
// 1.1.0 FO: 0x00578B70 | RVA: 0x00579770 | VA: 0x00979770 | code: same
// called by: nobody found
//======================================================================
int __usercall str_req_to_play@<eax>(SND_STR *a1@<esi>)
{
  int result; // eax
  SND_STR *v2; // [esp+0h] [ebp-4h]

  a1->req_flag_18 &= ~2u;
  Snd_str_ax_voice_play(v2);
  result = SndStreamPlay(a1);
  a1->be_flag_46 |= 0x30u;
  a1->rno_48 = 2;
  return result;
}
// 579775: variable 'v2' is possibly undefined

//======================================================================
// noxref_5797A0
// FO: 0x005777C0 | RVA: 0x005783C0 | VA: 0x009783C0 | address: VERIFIED
// 1.1.0 FO: 0x00578BA0 | RVA: 0x005797A0 | VA: 0x009797A0 | code: same
// called by: nobody found
//======================================================================
SND_STR *__usercall noxref_5797A0@<eax>(SND_STR *result@<eax>)
{
  int16_t req_vol_44; // cx

  req_vol_44 = result->req_vol_44;
  result->update_4C |= 1u;
  result->now_vol_4A = req_vol_44 << 8;
  return result;
}

//======================================================================
// str_req_nml_fade_set
// FO: 0x005777E0 | RVA: 0x005783E0 | VA: 0x009783E0 | address: VERIFIED
// 1.1.0 FO: 0x00578BC0 | RVA: 0x005797C0 | VA: 0x009797C0 | code: same
// called by: str_req_check
//======================================================================
unsigned int __usercall str_req_nml_fade_set@<eax>(SND_STR *a1@<ecx>, __int16 a2@<di>, __int16 a3)
{
  __int16 v3; // si
  unsigned int result; // eax

  if ( (a1->be_flag_46 & 0x200) != 0 )
    a1->be_flag_46 &= ~0x200u;
  a1->nml_fade_end_32 = a3 << 8;
  v3 = (a3 << 8) - a1->now_vol_4A;
  a1->nml_fade_spd_30 = v3 / a2;
  if ( v3 / a2 )
  {
    a1->be_flag_46 |= 0x100u;
    return 0x100;
  }
  else if ( v3 <= 0 )
  {
    a1->be_flag_46 |= 0x100u;
    a1->nml_fade_spd_30 = 0xFFFF;
    return 0xFFFFFFFF;
  }
  else
  {
    a1->be_flag_46 |= 0x100u;
    result = 1;
    a1->nml_fade_spd_30 = 1;
  }
  return result;
}

//======================================================================
// str_player_close
// FO: 0x00577870 | RVA: 0x00578470 | VA: 0x00978470 | address: VERIFIED
// 1.1.0 FO: 0x00578C50 | RVA: 0x00579850 | VA: 0x00979850 | code: same
// called by: nobody found
//======================================================================
void __cdecl str_player_close(SND_STR *a1)
{
  uint32_t v1; // edi
  uint32_t xact_cue_no_0; // [esp-8h] [ebp-10h]
  __int16 str_type_50; // [esp-4h] [ebp-Ch]

  v1 = a1->field_24;
  str_type_50 = a1->str_type_50;
  xact_cue_no_0 = a1->xact_cue_no_0;
  a1->rno_48 = 5;
  a1->update_4C = 0;
  XAudio2_XACTCUE_DestroySndId(xact_cue_no_0, str_type_50);
  Initialize_Sound_Structure(a1);
  a1->field_24 = v1;
}

//======================================================================
// noxref_5798A0
// FO: 0x005778C0 | RVA: 0x005784C0 | VA: 0x009784C0 | address: VERIFIED
// 1.1.0 FO: 0x00578CA0 | RVA: 0x005798A0 | VA: 0x009798A0 | code: same
// called by: nobody found
//======================================================================
void __usercall noxref_5798A0(SND_STR *a1@<esi>)
{
  uint8_t update_4C; // al
  float ax_vol_3C; // [esp+0h] [ebp-4h]

  if ( a1->field_C )
  {
    update_4C = a1->update_4C;
    if ( (update_4C & 1) != 0 )
    {
      if ( (update_4C & 4) == 0 )
        Snd_str_work_calc_ax_vol(a1);
      ax_vol_3C = (float)a1->ax_vol_3C;
      SYNSetMasterVolume(a1->xact_cue_no_0, a1->str_type_50, ax_vol_3C);
    }
  }
  a1->update_4C = 0;
}

//======================================================================
// Snd_str_stopCue_578510
// FO: 0x00577910 | RVA: 0x00578510 | VA: 0x00978510 | address: VERIFIED
// 1.1.0 FO: 0x00578CF0 | RVA: 0x005798F0 | VA: 0x009798F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: Snd_stream_player, str_player_normal, str_req_check, noxref_579AA0
//======================================================================
int __usercall Snd_str_stopCue_578510@<eax>(SND_STR *a1@<esi>)
{
  SND_STR *v2; // [esp+0h] [ebp-4h]

  Snd_str_ax_voice_stop(v2);
  a1->be_flag_46 &= ~0x10u;
  a1->rno_48 = 4;
  a1->field_28 = 1;
  return 0xFFEF;
}
// 5798F1: variable 'v2' is possibly undefined

//======================================================================
// noxref_579AA0_helper_578540
// FO: 0x00577940 | RVA: 0x00578540 | VA: 0x00978540 | address: VERIFIED
// 1.1.0 FO: 0x00578D20 | RVA: 0x00579920 | VA: 0x00979920 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: str_player_normal, noxref_579AA0
//======================================================================
int __usercall noxref_579AA0_helper_578540@<eax>(int16_t a1@<dx>, __int16 a2@<cx>, SND_STR *a3@<esi>)
{
  int result; // eax

  result = a3->now_vol_4A + a2;
  if ( a2 <= 0 )
  {
    if ( result < a1 )
      result = a1;
  }
  else if ( result > a1 )
  {
    a3->update_4C |= 1u;
    a3->now_vol_4A = a1;
    return a1;
  }
  a3->update_4C |= 1u;
  a3->now_vol_4A = result;
  return result;
}

//======================================================================
// str_req_check
// FO: 0x00577980 | RVA: 0x00578580 | VA: 0x00978580 | address: VERIFIED
// 1.1.0 FO: 0x00578D60 | RVA: 0x00579960 | VA: 0x00979960 | code: same
// called by: Snd_stream_player
//======================================================================
void __usercall str_req_check(SND_STR *a1@<eax>)
{
  uint16_t be_flag_46; // cx
  uint32_t req_flag_18; // eax
  int16_t v4; // ax
  uint16_t req_fade_end_2E; // cx
  uint16_t req_fade_time_2C; // di

  if ( (Snd_ctrl_work.reset_flag_22 & 0x20) == 0 )
  {
    be_flag_46 = a1->be_flag_46;
    if ( (be_flag_46 & 0x8000) == 0 )
    {
      req_flag_18 = a1->req_flag_18;
      if ( req_flag_18 )
      {
        if ( (req_flag_18 & 1) != 0 )
        {
          a1->req_flag_18 = req_flag_18 & 0xFFFFFFFE;
          a1->be_flag_46 = be_flag_46 | 4;
          a1->rno_48 = 1;
        }
        else if ( (be_flag_46 & 2) != 0 )
        {
          if ( (req_flag_18 & 2) != 0 )
          {
            a1->req_flag_18 = req_flag_18 & 0xFFFFFFFD;
            Snd_str_ax_voice_play(a1);
            SndStreamPlay(a1);
            a1->be_flag_46 |= 0x30u;
            a1->rno_48 = 2;
          }
          else if ( (be_flag_46 & 0x10) != 0 )
          {
            if ( (req_flag_18 & 0x10) != 0 )
            {
              a1->req_flag_18 = req_flag_18 & 0xFFFFFFEF;
              v4 = a1->req_vol_44 << 8;
              a1->update_4C |= 1u;
              a1->now_vol_4A = v4;
            }
            else if ( (req_flag_18 & 4) != 0 )
            {
              req_fade_end_2E = a1->req_fade_end_2E;
              req_fade_time_2C = a1->req_fade_time_2C;
              a1->req_flag_18 = req_flag_18 & 0xFFFFFFFB;
              str_req_nml_fade_set(a1, req_fade_time_2C, req_fade_end_2E);
            }
            else if ( (req_flag_18 & 8) != 0 )
            {
              a1->req_flag_18 = req_flag_18 & 0xFFFFFFF7;
              Snd_str_stopCue_578510(a1);
            }
          }
        }
      }
    }
  }
}

//======================================================================
// str_player_noread
// FO: 0x00577A70 | RVA: 0x00578670 | VA: 0x00978670 | address: VERIFIED
// 1.1.0 FO: 0x00578E50 | RVA: 0x00579A50 | VA: 0x00979A50 | code: same
// called by: nobody found
//======================================================================
void __cdecl str_player_noread(SND_STR *a1)
{
  if ( Get_XACT_Cue_State_Flag(a1->xact_cue_no_0, a1->str_type_50) )
  {
    Snd_str_ax_voice_stop(a1);
    a1->be_flag_46 &= ~0x10u;
    a1->rno_48 = 4;
    a1->field_28 = 1;
  }
}

//======================================================================
// noxref_579AA0
// FO: 0x00577AC0 | RVA: 0x005786C0 | VA: 0x009786C0 | address: VERIFIED
// 1.1.0 FO: 0x00578EA0 | RVA: 0x00579AA0 | VA: 0x00979AA0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_579AA0@<eax>(SND_STR *a1@<esi>)
{
  SND_STR *v2; // [esp+0h] [ebp-4h]

  Snd_str_ax_voice_stop(v2);
  a1->be_flag_46 &= ~0x10u;
  a1->rno_48 = 4;
  a1->field_28 = 1;
  return 0xFFEF;
}
// 579AA1: variable 'v2' is possibly undefined

//======================================================================
// noxref_579BD0
// FO: 0x00577BF0 | RVA: 0x005787F0 | VA: 0x009787F0 | address: VERIFIED
// 1.1.0 FO: 0x00578FD0 | RVA: 0x00579BD0 | VA: 0x00979BD0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_579BD0@<eax>(SND_STR *a1@<esi>)
{
  if ( (Snd_ctrl_work.reset_flag_22 & 0x20) == 0 )
    return 0;
  Snd_str_ax_voice_stop(a1);
  a1->be_flag_46 &= ~0x10u;
  a1->rno_48 = 4;
  a1->field_28 = 1;
  return 1;
}

//======================================================================
// str_player_idle
// FO: 0x00577C30 | RVA: 0x00578830 | VA: 0x00978830 | address: VERIFIED
// 1.1.0 FO: 0x00579010 | RVA: 0x00579C10 | VA: 0x00979C10 | code: same
// called by: nobody found
//======================================================================
void __cdecl str_player_idle(SND_STR *a1)
{
  if ( !a1->rno_48 && (Snd_ctrl_work.reset_flag_22 & 0x20) != 0 )
  {
    Snd_str_ax_voice_stop(a1);
    a1->be_flag_46 &= ~0x10u;
    a1->rno_48 = 4;
    a1->field_28 = 1;
  }
}

//======================================================================
// str_player_ready
// FO: 0x00577C80 | RVA: 0x00578880 | VA: 0x00978880 | address: VERIFIED
// 1.1.0 FO: 0x00579060 | RVA: 0x00579C60 | VA: 0x00979C60 | code: same
// called by: nobody found
//======================================================================
void __cdecl str_player_ready(SND_STR *a1)
{
  uint16_t be_flag_46; // ax

  if ( (Snd_ctrl_work.reset_flag_22 & 0x20) != 0 || (a1->req_flag_18 & 8) != 0 )
  {
    Snd_str_ax_voice_stop(a1);
    a1->be_flag_46 &= ~0x10u;
    a1->rno_48 = 4;
    a1->field_28 = 1;
  }
  else if ( XAudio2_XACTSTR_IsInited(a1) )
  {
    be_flag_46 = a1->be_flag_46;
    if ( (be_flag_46 & 2) == 0 )
      a1->be_flag_46 = be_flag_46 & 0xFFF9 | 2;
  }
}

//======================================================================
// str_player_normal
// FO: 0x00577D20 | RVA: 0x00578920 | VA: 0x00978920 | address: VERIFIED
// 1.1.0 FO: 0x00579100 | RVA: 0x00579D00 | VA: 0x00979D00 | code: same
// called by: nobody found
//======================================================================
void __cdecl str_player_normal(SND_STR *a1)
{
  uint16_t be_flag_46; // di
  int16_t now_vol_4A; // ax
  int16_t sys_fade_end_36; // dx
  signed __int16 sys_fade_spd_34; // cx
  int v5; // eax
  int16_t v6; // ax
  int16_t nml_fade_end_32; // dx

  if ( (Snd_ctrl_work.reset_flag_22 & 0x20) != 0 )
    goto LABEL_2;
  be_flag_46 = a1->be_flag_46;
  if ( (be_flag_46 & 0x200) != 0 )
  {
    now_vol_4A = a1->now_vol_4A;
    if ( now_vol_4A == a1->sys_fade_end_36 )
    {
      a1->be_flag_46 = be_flag_46 & 0xFDFF;
      if ( !now_vol_4A )
      {
LABEL_2:
        Snd_str_ax_voice_stop(a1);
        a1->be_flag_46 &= ~0x10u;
        a1->rno_48 = 4;
        a1->field_28 = 1;
      }
    }
    else
    {
      sys_fade_end_36 = a1->sys_fade_end_36;
      sys_fade_spd_34 = a1->sys_fade_spd_34;
      v5 = sys_fade_spd_34 + now_vol_4A;
      if ( sys_fade_spd_34 <= 0 )
      {
        if ( v5 < sys_fade_end_36 )
          LOWORD(v5) = a1->sys_fade_end_36;
      }
      else if ( v5 > sys_fade_end_36 )
      {
        a1->update_4C |= 1u;
        a1->now_vol_4A = sys_fade_end_36;
        return;
      }
      a1->update_4C |= 1u;
      a1->now_vol_4A = v5;
    }
  }
  else if ( (a1->be_flag_46 & 0x100) != 0 )
  {
    v6 = a1->now_vol_4A;
    nml_fade_end_32 = a1->nml_fade_end_32;
    if ( v6 == nml_fade_end_32 )
    {
      a1->be_flag_46 = be_flag_46 & 0xFEFF;
      if ( !v6 )
        Snd_str_stopCue_578510(a1);
    }
    else
    {
      noxref_579AA0_helper_578540(nml_fade_end_32, a1->nml_fade_spd_30, a1);
    }
  }
}

//======================================================================
// Snd_stream_player
// FO: 0x00577D70 | RVA: 0x00578970 | VA: 0x00978970 | address: VERIFIED
// 1.1.0 FO: 0x00579150 | RVA: 0x00579D50 | VA: 0x00979D50 | code: same
// called by: ProcessStreamPlayers
//======================================================================
void __cdecl Snd_stream_player(SND_STR *a1)
{
  SND_STR *v1; // esi
  uint16_t be_flag_46; // ax
  SND_XACT_CUE *XACT_Cue_By_Parameters; // eax
  uint8_t update_4C; // al
  float ax_vol_3C; // [esp+8h] [ebp-8h]

  Snd_ctrl_work.DVDGetDriveStatus_result_3C = DVDGetDriveStatus();
  if ( Snd_ctrl_work.dvd_err_flag_14 != 0xFFFFFFFF )
    Snd_ctrl_work.dvd_err_flag_14 = 0;
  if ( (Snd_ctrl_work.reset_flag_22 & 1) != 0 )
    Snd_ctrl_work.reset_flag_22 |= 0x20u;
  v1 = a1;
  be_flag_46 = a1->be_flag_46;
  if ( be_flag_46 && (a1->be_flag_46 & 0x3000) == 0 )
  {
    if ( a1->str_type_mb_14 == 1 && (be_flag_46 & 0x10) != 0 )
    {
      XACT_Cue_By_Parameters = Find_XACT_Cue_By_Parameters(
                                 a1->xact_cue_no_0,
                                 a1->xact_str_idx_4,
                                 a1->xact_cue_idx_8,
                                 a1->str_type_50);
      if ( XACT_Cue_By_Parameters )
      {
        if ( !XACT_Cue_By_Parameters->Cue_8->GetState(XACT_Cue_By_Parameters->Cue_8, (unsigned int *)&a1)
          && ((unsigned __int8)a1 & 0x20) != 0 )
        {
          Snd_str_stopCue_578510(v1);
        }
      }
    }
    str_req_check(v1);
    str_player_tbl_36[v1->rno_48](v1);
    if ( v1->field_C )
    {
      update_4C = v1->update_4C;
      if ( (update_4C & 1) != 0 )
      {
        if ( (update_4C & 4) == 0 )
          Snd_str_work_calc_ax_vol(v1);
        ax_vol_3C = (float)v1->ax_vol_3C;
        SYNSetMasterVolume(v1->xact_cue_no_0, v1->str_type_50, ax_vol_3C);
      }
    }
    v1->update_4C = 0;
  }
}

