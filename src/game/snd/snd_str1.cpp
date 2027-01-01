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
// call: int __usercall str_req_to_play@<eax>(SND_STR *a1@<esi>)
//======================================================================
int str_req_to_play(SND_STR *sndStr)
{
  int result;
  SND_STR *sndStr2;

  sndStr->req_flag_18 &= ~2u;
  Snd_str_ax_voice_play(sndStr2);
  result = SndStreamPlay(sndStr);
  sndStr->be_flag_46 |= 0x30u;
  sndStr->rno_48 = 2;
  return result;
}
// 579775: variable 'v2' is possibly undefined

//======================================================================
// noxref_5797A0
// FO: 0x005777C0 | RVA: 0x005783C0 | VA: 0x009783C0 | address: VERIFIED
// 1.1.0 FO: 0x00578BA0 | RVA: 0x005797A0 | VA: 0x009797A0 | code: same
// called by: nobody found
// call: SND_STR *__usercall noxref_5797A0@<eax>(SND_STR *result@<eax>)
//======================================================================
SND_STR *noxref_5797A0(SND_STR *result)
{
  int16_t req_vol;

  req_vol = result->req_vol_44;
  result->update_4C |= 1u;
  result->now_vol_4A = req_vol << 8;
  return result;
}

//======================================================================
// str_req_nml_fade_set
// FO: 0x005777E0 | RVA: 0x005783E0 | VA: 0x009783E0 | address: VERIFIED
// 1.1.0 FO: 0x00578BC0 | RVA: 0x005797C0 | VA: 0x009797C0 | code: same
// called by: str_req_check
// call: uint32_t __usercall str_req_nml_fade_set@<eax>(SND_STR *a1@<ecx>, int16_t a2@<di>, int16_t a3)
//======================================================================
uint32_t str_req_nml_fade_set(SND_STR *sndStr, int16_t a2, int16_t a3)
{
  int16_t v3;
  uint32_t result;

  if ( (sndStr->be_flag_46 & 0x200) != 0 )
    sndStr->be_flag_46 &= ~0x200u;
  sndStr->nml_fade_end_32 = a3 << 8;
  v3 = (a3 << 8) - sndStr->now_vol_4A;
  sndStr->nml_fade_spd_30 = v3 / a2;
  if ( v3 / a2 )
  {
    sndStr->be_flag_46 |= 0x100u;
    return 0x100;
  }
  else if ( v3 <= 0 )
  {
    sndStr->be_flag_46 |= 0x100u;
    sndStr->nml_fade_spd_30 = 0xFFFF;
    return 0xFFFFFFFF;
  }
  else
  {
    sndStr->be_flag_46 |= 0x100u;
    result = 1;
    sndStr->nml_fade_spd_30 = 1;
  }
  return result;
}

//======================================================================
// str_player_close
// FO: 0x00577870 | RVA: 0x00578470 | VA: 0x00978470 | address: VERIFIED
// 1.1.0 FO: 0x00578C50 | RVA: 0x00579850 | VA: 0x00979850 | code: same
// called by: nobody found
//======================================================================
void str_player_close(SND_STR *sndStr)
{
  uint32_t v1;
  uint32_t xact_cue_no;
  int16_t str_type;

  v1 = sndStr->field_24;
  str_type = sndStr->str_type_50;
  xact_cue_no = sndStr->xact_cue_no_0;
  sndStr->rno_48 = 5;
  sndStr->update_4C = 0;
  XAudio2_XACTCUE_DestroySndId(xact_cue_no, str_type);
  Initialize_Sound_Structure(sndStr);
  sndStr->field_24 = v1;
}

//======================================================================
// noxref_5798A0
// FO: 0x005778C0 | RVA: 0x005784C0 | VA: 0x009784C0 | address: VERIFIED
// 1.1.0 FO: 0x00578CA0 | RVA: 0x005798A0 | VA: 0x009798A0 | code: same
// called by: nobody found
// call: void __usercall noxref_5798A0(SND_STR *a1@<esi>)
//======================================================================
void noxref_5798A0(SND_STR *sndStr)
{
  uint8_t update;
  float ax_vol;

  if ( sndStr->field_C )
  {
    update = sndStr->update_4C;
    if ( (update & 1) != 0 )
    {
      if ( (update & 4) == 0 )
        Snd_str_work_calc_ax_vol(sndStr);
      ax_vol = (float)sndStr->ax_vol_3C;
      SYNSetMasterVolume(sndStr->xact_cue_no_0, sndStr->str_type_50, ax_vol);
    }
  }
  sndStr->update_4C = 0;
}

//======================================================================
// Snd_str_stopCue_578510
// FO: 0x00577910 | RVA: 0x00578510 | VA: 0x00978510 | address: VERIFIED
// 1.1.0 FO: 0x00578CF0 | RVA: 0x005798F0 | VA: 0x009798F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: Snd_stream_player, str_player_normal, str_req_check, noxref_579AA0
// call: int __usercall Snd_str_stopCue_578510@<eax>(SND_STR *a1@<esi>)
//======================================================================
int Snd_str_stopCue_578510(SND_STR *sndStr)
{
  SND_STR *sndStr2;

  Snd_str_ax_voice_stop(sndStr2);
  sndStr->be_flag_46 &= ~0x10u;
  sndStr->rno_48 = 4;
  sndStr->field_28 = 1;
  return 0xFFEF;
}
// 5798F1: variable 'v2' is possibly undefined

//======================================================================
// noxref_579AA0_helper_578540
// FO: 0x00577940 | RVA: 0x00578540 | VA: 0x00978540 | address: VERIFIED
// 1.1.0 FO: 0x00578D20 | RVA: 0x00579920 | VA: 0x00979920 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: str_player_normal, noxref_579AA0
// call: int __usercall noxref_579AA0_helper_578540@<eax>(int16_t a1@<dx>, int16_t a2@<cx>, SND_STR *a3@<esi>)
//======================================================================
int noxref_579AA0_helper_578540(int16_t a1, int16_t a2, SND_STR *sndStr)
{
  int result;

  result = sndStr->now_vol_4A + a2;
  if ( a2 <= 0 )
  {
    if ( result < a1 )
      result = a1;
  }
  else if ( result > a1 )
  {
    sndStr->update_4C |= 1u;
    sndStr->now_vol_4A = a1;
    return a1;
  }
  sndStr->update_4C |= 1u;
  sndStr->now_vol_4A = result;
  return result;
}

//======================================================================
// str_req_check
// FO: 0x00577980 | RVA: 0x00578580 | VA: 0x00978580 | address: VERIFIED
// 1.1.0 FO: 0x00578D60 | RVA: 0x00579960 | VA: 0x00979960 | code: same
// called by: Snd_stream_player
// call: void __usercall str_req_check(SND_STR *a1@<eax>)
//======================================================================
void str_req_check(SND_STR *sndStr)
{
  uint16_t be_flag;
  uint32_t req_flag;
  int16_t v4;
  uint16_t req_fade_end;
  uint16_t req_fade_time;

  if ( (Snd_ctrl_work.reset_flag_22 & 0x20) == 0 )
  {
    be_flag = sndStr->be_flag_46;
    if ( (be_flag & 0x8000) == 0 )
    {
      req_flag = sndStr->req_flag_18;
      if ( req_flag )
      {
        if ( (req_flag & 1) != 0 )
        {
          sndStr->req_flag_18 = req_flag & 0xFFFFFFFE;
          sndStr->be_flag_46 = be_flag | 4;
          sndStr->rno_48 = 1;
        }
        else if ( (be_flag & 2) != 0 )
        {
          if ( (req_flag & 2) != 0 )
          {
            sndStr->req_flag_18 = req_flag & 0xFFFFFFFD;
            Snd_str_ax_voice_play(sndStr);
            SndStreamPlay(sndStr);
            sndStr->be_flag_46 |= 0x30u;
            sndStr->rno_48 = 2;
          }
          else if ( (be_flag & 0x10) != 0 )
          {
            if ( (req_flag & 0x10) != 0 )
            {
              sndStr->req_flag_18 = req_flag & 0xFFFFFFEF;
              v4 = sndStr->req_vol_44 << 8;
              sndStr->update_4C |= 1u;
              sndStr->now_vol_4A = v4;
            }
            else if ( (req_flag & 4) != 0 )
            {
              req_fade_end = sndStr->req_fade_end_2E;
              req_fade_time = sndStr->req_fade_time_2C;
              sndStr->req_flag_18 = req_flag & 0xFFFFFFFB;
              str_req_nml_fade_set(sndStr, req_fade_time, req_fade_end);
            }
            else if ( (req_flag & 8) != 0 )
            {
              sndStr->req_flag_18 = req_flag & 0xFFFFFFF7;
              Snd_str_stopCue_578510(sndStr);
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
void str_player_noread(SND_STR *sndStr)
{
  if ( Get_XACT_Cue_State_Flag(sndStr->xact_cue_no_0, sndStr->str_type_50) )
  {
    Snd_str_ax_voice_stop(sndStr);
    sndStr->be_flag_46 &= ~0x10u;
    sndStr->rno_48 = 4;
    sndStr->field_28 = 1;
  }
}

//======================================================================
// noxref_579AA0
// FO: 0x00577AC0 | RVA: 0x005786C0 | VA: 0x009786C0 | address: VERIFIED
// 1.1.0 FO: 0x00578EA0 | RVA: 0x00579AA0 | VA: 0x00979AA0 | code: same
// called by: nobody found
// call: int __usercall noxref_579AA0@<eax>(SND_STR *a1@<esi>)
//======================================================================
int noxref_579AA0(SND_STR *sndStr)
{
  SND_STR *sndStr2;

  Snd_str_ax_voice_stop(sndStr2);
  sndStr->be_flag_46 &= ~0x10u;
  sndStr->rno_48 = 4;
  sndStr->field_28 = 1;
  return 0xFFEF;
}
// 579AA1: variable 'v2' is possibly undefined

//======================================================================
// noxref_579BD0
// FO: 0x00577BF0 | RVA: 0x005787F0 | VA: 0x009787F0 | address: VERIFIED
// 1.1.0 FO: 0x00578FD0 | RVA: 0x00579BD0 | VA: 0x00979BD0 | code: same
// called by: nobody found
// call: int __usercall noxref_579BD0@<eax>(SND_STR *a1@<esi>)
//======================================================================
int noxref_579BD0(SND_STR *sndStr)
{
  if ( (Snd_ctrl_work.reset_flag_22 & 0x20) == 0 )
    return 0;
  Snd_str_ax_voice_stop(sndStr);
  sndStr->be_flag_46 &= ~0x10u;
  sndStr->rno_48 = 4;
  sndStr->field_28 = 1;
  return 1;
}

//======================================================================
// str_player_idle
// FO: 0x00577C30 | RVA: 0x00578830 | VA: 0x00978830 | address: VERIFIED
// 1.1.0 FO: 0x00579010 | RVA: 0x00579C10 | VA: 0x00979C10 | code: same
// called by: nobody found
//======================================================================
void str_player_idle(SND_STR *sndStr)
{
  if ( !sndStr->rno_48 && (Snd_ctrl_work.reset_flag_22 & 0x20) != 0 )
  {
    Snd_str_ax_voice_stop(sndStr);
    sndStr->be_flag_46 &= ~0x10u;
    sndStr->rno_48 = 4;
    sndStr->field_28 = 1;
  }
}

//======================================================================
// str_player_ready
// FO: 0x00577C80 | RVA: 0x00578880 | VA: 0x00978880 | address: VERIFIED
// 1.1.0 FO: 0x00579060 | RVA: 0x00579C60 | VA: 0x00979C60 | code: same
// called by: nobody found
//======================================================================
void str_player_ready(SND_STR *sndStr)
{
  uint16_t be_flag;

  if ( (Snd_ctrl_work.reset_flag_22 & 0x20) != 0 || (sndStr->req_flag_18 & 8) != 0 )
  {
    Snd_str_ax_voice_stop(sndStr);
    sndStr->be_flag_46 &= ~0x10u;
    sndStr->rno_48 = 4;
    sndStr->field_28 = 1;
  }
  else if ( XAudio2_XACTSTR_IsInited(sndStr) )
  {
    be_flag = sndStr->be_flag_46;
    if ( (be_flag & 2) == 0 )
      sndStr->be_flag_46 = be_flag & 0xFFF9 | 2;
  }
}

//======================================================================
// str_player_normal
// FO: 0x00577D20 | RVA: 0x00578920 | VA: 0x00978920 | address: VERIFIED
// 1.1.0 FO: 0x00579100 | RVA: 0x00579D00 | VA: 0x00979D00 | code: same
// called by: nobody found
//======================================================================
void str_player_normal(SND_STR *sndStr)
{
  uint16_t be_flag;
  int16_t now_vol;
  int16_t sys_fade_end;
  int16_t sys_fade_spd;
  int v5;
  int16_t now_vol2;
  int16_t nml_fade_end;

  if ( (Snd_ctrl_work.reset_flag_22 & 0x20) != 0 )
    goto LABEL_2;
  be_flag = sndStr->be_flag_46;
  if ( (be_flag & 0x200) != 0 )
  {
    now_vol = sndStr->now_vol_4A;
    if ( now_vol == sndStr->sys_fade_end_36 )
    {
      sndStr->be_flag_46 = be_flag & 0xFDFF;
      if ( !now_vol )
      {
LABEL_2:
        Snd_str_ax_voice_stop(sndStr);
        sndStr->be_flag_46 &= ~0x10u;
        sndStr->rno_48 = 4;
        sndStr->field_28 = 1;
      }
    }
    else
    {
      sys_fade_end = sndStr->sys_fade_end_36;
      sys_fade_spd = sndStr->sys_fade_spd_34;
      v5 = sys_fade_spd + now_vol;
      if ( sys_fade_spd <= 0 )
      {
        if ( v5 < sys_fade_end )
          LOWORD(v5) = sndStr->sys_fade_end_36;
      }
      else if ( v5 > sys_fade_end )
      {
        sndStr->update_4C |= 1u;
        sndStr->now_vol_4A = sys_fade_end;
        return;
      }
      sndStr->update_4C |= 1u;
      sndStr->now_vol_4A = v5;
    }
  }
  else if ( (sndStr->be_flag_46 & 0x100) != 0 )
  {
    now_vol2 = sndStr->now_vol_4A;
    nml_fade_end = sndStr->nml_fade_end_32;
    if ( now_vol2 == nml_fade_end )
    {
      sndStr->be_flag_46 = be_flag & 0xFEFF;
      if ( !now_vol2 )
        Snd_str_stopCue_578510(sndStr);
    }
    else
    {
      noxref_579AA0_helper_578540(nml_fade_end, sndStr->nml_fade_spd_30, sndStr);
    }
  }
}

//======================================================================
// Snd_stream_player
// FO: 0x00577D70 | RVA: 0x00578970 | VA: 0x00978970 | address: VERIFIED
// 1.1.0 FO: 0x00579150 | RVA: 0x00579D50 | VA: 0x00979D50 | code: same
// called by: ProcessStreamPlayers
//======================================================================
void Snd_stream_player(SND_STR *sndStr)
{
  SND_STR *sndStr2;
  uint16_t be_flag;
  SND_XACT_CUE *XACT_Cue_By_Parameters;
  uint8_t update;
  float ax_vol;

  Snd_ctrl_work.DVDGetDriveStatus_result_3C = DVDGetDriveStatus();
  if ( Snd_ctrl_work.dvd_err_flag_14 != 0xFFFFFFFF )
    Snd_ctrl_work.dvd_err_flag_14 = 0;
  if ( (Snd_ctrl_work.reset_flag_22 & 1) != 0 )
    Snd_ctrl_work.reset_flag_22 |= 0x20u;
  sndStr2 = sndStr;
  be_flag = sndStr->be_flag_46;
  if ( be_flag && (sndStr->be_flag_46 & 0x3000) == 0 )
  {
    if ( sndStr->str_type_mb_14 == 1 && (be_flag & 0x10) != 0 )
    {
      XACT_Cue_By_Parameters = Find_XACT_Cue_By_Parameters(
                                 sndStr->xact_cue_no_0,
                                 sndStr->xact_str_idx_4,
                                 sndStr->xact_cue_idx_8,
                                 sndStr->str_type_50);
      if ( XACT_Cue_By_Parameters )
      {
        if ( !XACT_Cue_By_Parameters->Cue_8->GetState(XACT_Cue_By_Parameters->Cue_8, (uint32_t *)&sndStr)
          && ((uint8_t)sndStr & 0x20) != 0 )
        {
          Snd_str_stopCue_578510(sndStr2);
        }
      }
    }
    str_req_check(sndStr2);
    str_player_tbl_36[sndStr2->rno_48](sndStr2);
    if ( sndStr2->field_C )
    {
      update = sndStr2->update_4C;
      if ( (update & 1) != 0 )
      {
        if ( (update & 4) == 0 )
          Snd_str_work_calc_ax_vol(sndStr2);
        ax_vol = (float)sndStr2->ax_vol_3C;
        SYNSetMasterVolume(sndStr2->xact_cue_no_0, sndStr2->str_type_50, ax_vol);
      }
    }
    sndStr2->update_4C = 0;
  }
}

