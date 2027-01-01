// game/snd/snd_iss4.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 23 | FO 0x005765F0 .. 0x00576F60

#include "bio4.h"

//======================================================================
// Snd_axv_work_note_off
// FO: 0x005765F0 | RVA: 0x005771F0 | VA: 0x009771F0 | address: VERIFIED
// 1.1.0 FO: 0x005779D0 | RVA: 0x005785D0 | VA: 0x009785D0 | code: same
// called by: Snd_stop_voice_work
//======================================================================
int Snd_axv_work_note_off(SND_AXV *sndAxv, int a2)
{
  int16_t v2;

  v2 = -sndAxv->adsr_vol;
  sndAxv->adsr_rel = a2;
  sndAxv->adsr_end = 0;
  sndAxv->adsr_spd = 0;
  if ( a2 )
    sndAxv->adsr_spd = v2 / a2;
  if ( !sndAxv->adsr_spd )
  {
    if ( v2 <= 0 )
      sndAxv->adsr_spd = 0xFFFF;
    else
      sndAxv->adsr_spd = 1;
  }
  sndAxv->adsr_ctr = 0;
  sndAxv->be_flag = 0;
  sndAxv->snd_id = 0;
  sndAxv->field_C = 0;
  return XAudio2_XACTCUE_Destroy_0(sndAxv->xact_cue_no_0);
}

//======================================================================
// Snd_axv_work_note_off_0
// FO: 0x00576680 | RVA: 0x00577280 | VA: 0x00977280 | address: VERIFIED
// 1.1.0 FO: 0x00577A60 | RVA: 0x00578660 | VA: 0x00978660 | code: same
// GameCube name: Snd_axv_work_note_off
// called by: se_ctrl_fade_out
//======================================================================
void Snd_axv_work_note_off_0(SND_AXV *sndAxv, int a2)
{
  int16_t v2;
  int v3;
  uint16_t be_flag;

  v2 = -sndAxv->adsr_vol;
  sndAxv->adsr_end = 0;
  v3 = v2 / a2;
  sndAxv->adsr_rel = a2;
  sndAxv->adsr_spd = v3;
  if ( !(uint16_t)v3 )
  {
    if ( v2 <= 0 )
      sndAxv->adsr_spd = 0xFFFF;
    else
      sndAxv->adsr_spd = 1;
  }
  be_flag = sndAxv->be_flag;
  sndAxv->adsr_ctr = 0;
  sndAxv->be_flag = be_flag & 0xFFF1 | 4;
}

//======================================================================
// Snd_isStereo2AndSrdType_577300
// FO: 0x00576700 | RVA: 0x00577300 | VA: 0x00977300 | address: VERIFIED
// 1.1.0 FO: 0x00577AE0 | RVA: 0x005786E0 | VA: 0x009786E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
BOOL Snd_isStereo2AndSrdType_577300(SND_AXV *sndAxv)
{
  return Snd_get_sound_mode() == 2 && sndAxv->srd_type;
}

//======================================================================
// Snd_axv_work_choice_now_vol
// FO: 0x00576730 | RVA: 0x00577330 | VA: 0x00977330 | address: VERIFIED
// 1.1.0 FO: 0x00577B10 | RVA: 0x00578710 | VA: 0x00978710 | code: same
// called by: iss_ax_set_vol
//======================================================================
void Snd_axv_work_choice_now_vol(SND_AXV *sndAxv)
{
  if ( Snd_get_sound_mode() == 2 && sndAxv->srd_type )
  {
    if ( (sndAxv->be_flag & 0x10) != 0 )
      sndAxv->now_vol = sndAxv->vd_srd_vol;
    else
      sndAxv->now_vol = sndAxv->srd_vol;
  }
  else if ( (sndAxv->be_flag & 0x10) != 0 )
  {
    sndAxv->now_vol = sndAxv->vd_ste_vol;
  }
  else
  {
    sndAxv->now_vol = sndAxv->ste_vol;
  }
}

//======================================================================
// Snd_axv_work_calc_vdown_vol
// FO: 0x00576790 | RVA: 0x00577390 | VA: 0x00977390 | address: VERIFIED
// 1.1.0 FO: 0x00577B70 | RVA: 0x00578770 | VA: 0x00978770 | code: same
// called by: iss_ax_set_vol, se_ctrl_vdown_on
//======================================================================
int16_t Snd_axv_work_calc_vdown_vol(SND_AXV *sndAxv)
{
  int sv_srd_vol;
  int16_t result;

  sv_srd_vol = sndAxv->sv_srd_vol;
  sndAxv->vd_ste_vol = Snd_ctrl_work.vdown_value_2A * (sndAxv->sv_ste_vol / 0x7F);
  result = Snd_ctrl_work.vdown_value_2A * (sv_srd_vol / 0x7F);
  sndAxv->vd_srd_vol = result;
  return result;
}

//======================================================================
// Snd_axv_work_calc_ax_vol
// FO: 0x00576800 | RVA: 0x00577400 | VA: 0x00977400 | address: VERIFIED
// 1.1.0 FO: 0x00577BE0 | RVA: 0x005787E0 | VA: 0x009787E0 | code: same
// called by: iss_ax_set_vol
//======================================================================
void Snd_axv_work_calc_ax_vol(SND_AXV *sndAxv)
{
  int16_t v1;

  v1 = SHIBYTE(sndAxv->adsr_vol)
     * ((int16_t)(SHIBYTE(sndAxv->now_vol)
                * ((int16_t)(SHIBYTE(Snd_ctrl_work.vol_iss_se_46) * (Snd_ctrl_work.vol_mas_se_42 / 0x7F))
                 / 0x7F))
      / 0x7F);
  sndAxv->out_vol = v1;
  sndAxv->ax_vol = Snd_vol_syn_to_ax(v1 >> 8);
}

//======================================================================
// Snd_axv_work_choice_out_span
// FO: 0x005768B0 | RVA: 0x005774B0 | VA: 0x009774B0 | address: VERIFIED
// 1.1.0 FO: 0x00577C90 | RVA: 0x00578890 | VA: 0x00978890 | code: same
// called by: iss_ax_set_pan, iss_new_voice_work
//======================================================================
void Snd_axv_work_choice_out_span(SND_AXV *sndAxv)
{
  if ( Snd_get_sound_mode() == 2 && sndAxv->srd_type )
    sndAxv->out_span = sndAxv->srd_span;
  else
    sndAxv->out_span = 0x7F;
}

//======================================================================
// axv_work_adsr
// FO: 0x005768E0 | RVA: 0x005774E0 | VA: 0x009774E0 | address: VERIFIED
// 1.1.0 FO: 0x00577CC0 | RVA: 0x005788C0 | VA: 0x009788C0 | code: same
// called by: Snd_axv_work_control
// call: void __usercall axv_work_adsr(SND_AXV *a1@<esi>)
//======================================================================
void axv_work_adsr(SND_AXV *sndAxv)
{
  uint32_t State;
  int16_t adsr_vol;
  int16_t adsr_end;
  uint16_t be_flag;
  int16_t adsr_spd;
  int v6;

  if ( (sndAxv->be_flag & 6) != 0 )
  {
    State = XAudio2_XACTCUE_GetState(sndAxv->xact_cue_no_0);
    if ( (State & 0x20) == 0 && State != 0xFFFFFFFF )
    {
      adsr_vol = sndAxv->adsr_vol;
      adsr_end = sndAxv->adsr_end;
      if ( adsr_vol == adsr_end )
      {
        be_flag = sndAxv->be_flag;
        if ( (be_flag & 2) != 0 )
          sndAxv->be_flag = be_flag & 0xFFFD;
        else
          XAudio2_XACTCUE_Destroy_0(sndAxv->xact_cue_no_0);
        return;
      }
      adsr_spd = sndAxv->adsr_spd;
      v6 = adsr_vol + adsr_spd;
      if ( adsr_spd <= 0 )
      {
        if ( v6 < adsr_end )
LABEL_12:
          LOWORD(v6) = sndAxv->adsr_end;
      }
      else if ( v6 > adsr_end )
      {
        goto LABEL_12;
      }
      sndAxv->adsr_vol = v6;
      ++sndAxv->adsr_ctr;
      sndAxv->update |= 1u;
    }
  }
}

//======================================================================
// axv_work_update_vol_pan
// FO: 0x00576980 | RVA: 0x00577580 | VA: 0x00977580 | address: VERIFIED
// 1.1.0 FO: 0x00577D60 | RVA: 0x00578960 | VA: 0x00978960 | code: same
// called by: axv_work_update
// call: void __usercall axv_work_update_vol_pan(SND_AXV *a1@<esi>)
//======================================================================
void axv_work_update_vol_pan(SND_AXV *sndAxv)
{
  int16_t vd_srd_vol;
  int16_t v2;
  uint32_t State;
  float out_pan;
  float ax_vol;
  float out_span;

  if ( (sndAxv->update & 1) == 0 )
    goto LABEL_14;
  if ( Snd_get_sound_mode() == 2 && sndAxv->srd_type )
  {
    if ( (sndAxv->be_flag & 0x10) != 0 )
    {
      vd_srd_vol = sndAxv->vd_srd_vol;
LABEL_10:
      sndAxv->now_vol = vd_srd_vol;
      goto LABEL_11;
    }
    sndAxv->now_vol = sndAxv->srd_vol;
  }
  else
  {
    if ( (sndAxv->be_flag & 0x10) == 0 )
    {
      vd_srd_vol = sndAxv->ste_vol;
      goto LABEL_10;
    }
    sndAxv->now_vol = sndAxv->vd_ste_vol;
  }
LABEL_11:
  v2 = SHIBYTE(sndAxv->adsr_vol)
     * ((int16_t)(SHIBYTE(sndAxv->now_vol)
                * ((int16_t)(SHIBYTE(Snd_ctrl_work.vol_iss_se_46) * (Snd_ctrl_work.vol_mas_se_42 / 0x7F))
                 / 0x7F))
      / 0x7F);
  sndAxv->out_vol = v2;
  sndAxv->ax_vol = Snd_vol_syn_to_ax(v2 >> 8);
  State = XAudio2_XACTCUE_GetState(sndAxv->xact_cue_no_0);
  if ( (State & 0x20) == 0 && State != 0xFFFFFFFF )
  {
    ax_vol = (float)sndAxv->ax_vol;
    SYNSetMasterVolume(sndAxv->xact_cue_no_0, sndAxv->xact_snd_id_mb_14, ax_vol);
  }
LABEL_14:
  if ( (sndAxv->update & 2) != 0 )
  {
    if ( Snd_get_sound_mode() == 2 && sndAxv->srd_type )
      sndAxv->out_span = sndAxv->srd_span;
    else
      sndAxv->out_span = 0x7F;
    out_span = (float)sndAxv->out_span;
    out_pan = (float)sndAxv->out_pan;
    X3DAudio_UpdatePan_mb((int)sndAxv, sndAxv->xact_cue_no_0, sndAxv->xact_snd_id_mb_14, out_pan, out_span);
  }
}

//======================================================================
// axv_work_update_aux
// FO: 0x00576B10 | RVA: 0x00577710 | VA: 0x00977710 | address: VERIFIED
// 1.1.0 FO: 0x00577EF0 | RVA: 0x00578AF0 | VA: 0x00978AF0 | code: same
// called by: nobody found
// call: void __usercall axv_work_update_aux(SND_AXV *a1@<esi>)
//======================================================================
void axv_work_update_aux(SND_AXV *sndAxv)
{
  if ( (sndAxv->update & 4) != 0 )
    sndAxv->ax_aux_a = Snd_vol_syn_to_ax(sndAxv->out_aux_a);
  if ( (sndAxv->update & 8) != 0 )
    sndAxv->ax_aux_b = Snd_vol_syn_to_ax(sndAxv->out_aux_b);
}

//======================================================================
// axv_work_update_lpf
// FO: 0x00576B50 | RVA: 0x00577750 | VA: 0x00977750 | address: VERIFIED
// 1.1.0 FO: 0x00577F30 | RVA: 0x00578B30 | VA: 0x00978B30 | code: same
// called by: nobody found
// call: int __usercall axv_work_update_lpf@<eax>(SND_AXV *a1@<esi>)
//======================================================================
int axv_work_update_lpf(SND_AXV *sndAxv)
{
  int result;

  if ( (sndAxv->update & 0x10) != 0 && sndAxv->lpf_flag )
    result = AXSetVoiceLpf_nullsub(sndAxv->xact_cue_no_0, LOWORD(sndAxv->xact_snd_id_mb_14), sndAxv->lpf_freq);
  if ( (sndAxv->update & 0x20) != 0 )
    return AXSetVoiceLpf_nullsub(sndAxv->xact_cue_no_0, LOWORD(sndAxv->xact_snd_id_mb_14), sndAxv->lpf_freq);
  return result;
}

//======================================================================
// axv_work_update_pitch
// FO: 0x00576BB0 | RVA: 0x005777B0 | VA: 0x009777B0 | address: VERIFIED
// 1.1.0 FO: 0x00577F90 | RVA: 0x00578B90 | VA: 0x00978B90 | code: same
// called by: axv_work_update
// call: void __usercall axv_work_update_pitch(SND_AXV *a1@<esi>)
//======================================================================
void axv_work_update_pitch(SND_AXV *sndAxv)
{
  float powRet;

  if ( (sndAxv->update & 0x40) != 0 )
  {
    powRet = pow(2.0, (double)sndAxv->out_pitch / 1200.0);
    if ( (uint32_t)(int64_t)(powRet * sndAxv->sample_rate / 32000.0 * 65536.0) > 0x40000 )
      OSReport("SND Sample Rate Over.\n");
  }
}

//======================================================================
// axv_close_ck_main
// FO: 0x00576C40 | RVA: 0x00577840 | VA: 0x00977840 | address: VERIFIED
// 1.1.0 FO: 0x00578020 | RVA: 0x00578C20 | VA: 0x00978C20 | code: same
// called by: nobody found
// call: void __usercall axv_close_ck_main(SND_AXV *a1@<esi>)
//======================================================================
void axv_close_ck_main(SND_AXV *sndAxv)
{
  uint32_t State;

  if ( (sndAxv->be_flag & 8) == 0 )
  {
    State = XAudio2_XACTCUE_GetState(sndAxv->xact_cue_no_0);
    if ( (State & 0x20) != 0 || State == 0xFFFFFFFF )
    {
      XAudio2_XACTCUE_Destroy_0(sndAxv->xact_cue_no_0);
      sndAxv->field_C = 0;
      sndAxv->be_flag = 0;
      sndAxv->voice_adrs_mb = 0;
    }
  }
}

//======================================================================
// Snd_axv_work_close_check
// FO: 0x00576C90 | RVA: 0x00577890 | VA: 0x00977890 | address: VERIFIED
// 1.1.0 FO: 0x00578070 | RVA: 0x00578C70 | VA: 0x00978C70 | code: same
// called by: Snd_iss_manager
//======================================================================
uint32_t Snd_axv_work_close_check()
{
  int i;
  SND_AXV *mb;
  uint16_t be_flag;
  uint32_t State;
  uint32_t result;

  for ( i = 0; i < 0x40; ++i )
  {
    mb = Snd_axv_work_get_mb(i);
    be_flag = mb->be_flag;
    if ( be_flag )
    {
      if ( (be_flag & 8) == 0 )
      {
        State = XAudio2_XACTCUE_GetState(mb->xact_cue_no_0);
        if ( (State & 0x20) != 0 || State == 0xFFFFFFFF )
        {
          XAudio2_XACTCUE_Destroy_0(mb->xact_cue_no_0);
          mb->field_C = 0;
          mb->be_flag = 0;
          mb->voice_adrs_mb = 0;
        }
      }
    }
    result = mb->timer;
    if ( result != 0xFFFFFFFF )
      mb->timer = ++result;
  }
  return result;
}

//======================================================================
// axv_work_update
// FO: 0x00576D10 | RVA: 0x00577910 | VA: 0x00977910 | address: VERIFIED
// 1.1.0 FO: 0x005780F0 | RVA: 0x00578CF0 | VA: 0x00978CF0 | code: same
// called by: Snd_axv_work_control
// call: int __usercall axv_work_update@<eax>(SND_AXV *a1@<eax>)
//======================================================================
int axv_work_update(SND_AXV *sndAxv)
{
  int sndVolSynToAxRet;
  uint32_t xact_cue_no;

  if ( (sndAxv->update & 0x100) != 0 )
  {
    sndVolSynToAxRet = Snd_vol_syn_to_ax(0);
    xact_cue_no = sndAxv->xact_cue_no_0;
    sndAxv->ax_vol = sndVolSynToAxRet;
    axv_work_pause_mb(xact_cue_no, 1);
  }
  if ( (sndAxv->update & 0x200) != 0 )
  {
    axv_work_pause_mb(sndAxv->xact_cue_no_0, 0);
    sndAxv->update |= 1u;
  }
  axv_work_update_vol_pan(sndAxv);
  if ( (sndAxv->update & 4) != 0 )
    sndAxv->ax_aux_a = Snd_vol_syn_to_ax(sndAxv->out_aux_a);
  if ( (sndAxv->update & 8) != 0 )
    sndAxv->ax_aux_b = Snd_vol_syn_to_ax(sndAxv->out_aux_b);
  if ( (sndAxv->update & 0x10) != 0 && sndAxv->lpf_flag )
    AXSetVoiceLpf_nullsub(sndAxv->xact_cue_no_0, LOWORD(sndAxv->xact_snd_id_mb_14), sndAxv->lpf_freq);
  if ( (sndAxv->update & 0x20) != 0 )
    AXSetVoiceLpf_nullsub(sndAxv->xact_cue_no_0, LOWORD(sndAxv->xact_snd_id_mb_14), sndAxv->lpf_freq);
  axv_work_update_pitch(sndAxv);
  sndAxv->update = 0;
  return 0;
}

//======================================================================
// Snd_axv_work_control
// FO: 0x00576E10 | RVA: 0x00577A10 | VA: 0x00977A10 | address: VERIFIED
// 1.1.0 FO: 0x005781F0 | RVA: 0x00578DF0 | VA: 0x00978DF0 | code: same
// called by: Snd_iss_manager
//======================================================================
void Snd_axv_work_control()
{
  int i;
  SND_AXV *mb;

  for ( i = 0; i < 0x40; ++i )
  {
    mb = Snd_axv_work_get_mb(i);
    if ( mb->be_flag )
    {
      axv_work_adsr(mb);
      axv_work_update(mb);
    }
  }
}

//======================================================================
// noxref_578E30
// FO: 0x00576E50 | RVA: 0x00577A50 | VA: 0x00977A50 | address: VERIFIED
// 1.1.0 FO: 0x00578230 | RVA: 0x00578E30 | VA: 0x00978E30 | code: same
// called by: nobody found
// call: char __usercall noxref_578E30@<al>(int a1@<esi>)
//======================================================================
char noxref_578E30(int a1)
{
  char result;

  if ( Snd_get_sound_mode() != 2 )
    return *(uint8_t *)(a1 + 4);
  result = *(uint8_t *)(a1 + 0xF);
  if ( result < 0 )
    return *(uint8_t *)(a1 + 4);
  return result;
}

//======================================================================
// noxref_578E50
// FO: 0x00576E70 | RVA: 0x00577A70 | VA: 0x00977A70 | address: VERIFIED
// 1.1.0 FO: 0x00578250 | RVA: 0x00578E50 | VA: 0x00978E50 | code: same
// called by: nobody found
// call: uint32_t __usercall noxref_578E50@<eax>(uint32_t *a1@<esi>)
//======================================================================
uint32_t noxref_578E50(uint32_t *a1)
{
  memset(a1, 0, 0x5Cu);
  a1[1] = 0xFFFFFFFF;
  a1[2] = 0xFFFFFFFF;
  *a1 = 0;
  return 0xFFFFFFFF;
}

//======================================================================
// Initialize_Sound_Structure
// FO: 0x00576EA0 | RVA: 0x00577AA0 | VA: 0x00977AA0 | address: VERIFIED
// 1.1.0 FO: 0x00578280 | RVA: 0x00578E80 | VA: 0x00978E80 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: str_player_close
//======================================================================
int Initialize_Sound_Structure(SND_STR *sndStr)
{
  int result;

  memset(sndStr, 0, sizeof(SND_STR));
  result = 0xFFFFFFFF;
  sndStr->xact_str_idx_4 = 0xFFFFFFFF;
  sndStr->xact_cue_idx_8 = 0xFFFFFFFF;
  sndStr->xact_cue_no_0 = 0;
  return result;
}

//======================================================================
// XAudio2_InitXACTCueWork
// FO: 0x00576ED0 | RVA: 0x00577AD0 | VA: 0x00977AD0 | address: VERIFIED
// 1.1.0 FO: 0x005782B0 | RVA: 0x00578EB0 | VA: 0x00978EB0 | code: same
// called by: SndInit, noxref_56B660
//======================================================================
void XAudio2_InitXACTCueWork()
{
  uint32_t v0;
  SND_STR *sndStr;

  v0 = 0;
  sndStr = Snd_str_cue_work_mb;
  do
  {
    memset(sndStr, 0, sizeof(SND_STR));
    sndStr->xact_str_idx_4 = 0xFFFFFFFF;
    sndStr->xact_cue_idx_8 = 0xFFFFFFFF;
    sndStr->xact_cue_no_0 = 0;
    sndStr->field_24 = v0;
    ++sndStr;
    ++v0;
  }
  while ( (int)sndStr < (int)&unk_E7B828 );
}

//======================================================================
// Snd_str_shutdownCues_577B20
// FO: 0x00576F20 | RVA: 0x00577B20 | VA: 0x00977B20 | address: VERIFIED
// 1.1.0 FO: 0x00578300 | RVA: 0x00578F00 | VA: 0x00978F00 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int Snd_str_shutdownCues_577B20()
{
  uint32_t *p_FileLength;
  int result;

  p_FileLength = &g_xact_str_mb[0].FileLength_20;
  do
  {
    Audio_Control_57B270((int)(p_FileLength - 3));
    result = Object_Cleanup((int)p_FileLength);
    p_FileLength += 0xC;
  }
  while ( (int)p_FileLength < (int)&Snd_str_cue_work_mb[0].req_flag_18 );
  return result;
}

//======================================================================
// FALSE_578F30
// FO: 0x00576F50 | RVA: 0x00577B50 | VA: 0x00977B50 | address: VERIFIED
// 1.1.0 FO: 0x00578330 | RVA: 0x00578F30 | VA: 0x00978F30 | code: same
// called by: loadThread_exit_575BB0
//======================================================================
int FALSE_578F30()
{
  return 0;
}

//======================================================================
// Snd_str_loadBank_577B60
// FO: 0x00576F60 | RVA: 0x00577B60 | VA: 0x00977B60 | address: VERIFIED
// 1.1.0 FO: 0x00578340 | RVA: 0x00578F40 | VA: 0x00978F40 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int Snd_str_loadBank_577B60(DVDFileInfo *pFileInfo, IXACT3Engine *a2, int a3)
{
  IXACT3WaveBank **v4;

  CreateStreamingWaveBank(a2, &g_xact_str_mb[a3].Params_0, v4);
  Sound_LoadSoundBank(pFileInfo, &g_xact_str_mb[a3]);
  return 0;
}
// 578F58: variable 'v4' is possibly undefined

