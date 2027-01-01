// game/snd/snd_seq1.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x0057BB60 .. 0x0057BE90

#include "bio4.h"

//======================================================================
// seq_req_vol_set
// FO: 0x0057BB60 | RVA: 0x0057C760 | VA: 0x0097C760 | address: VERIFIED
// 1.1.0 FO: 0x0057CF40 | RVA: 0x0057DB40 | VA: 0x0097DB40 | code: same
// called by: nobody found
// call: void __usercall seq_req_vol_set(SND_SEQ *pSeq@<eax>)
//======================================================================
void seq_req_vol_set(SND_SEQ *pSeq)
{
  int16_t req_vol;

  req_vol = pSeq->req_vol;
  pSeq->update |= 1u;
  pSeq->now_vol = req_vol << 8;
}

//======================================================================
// seq_req_fade_set
// FO: 0x0057BB80 | RVA: 0x0057C780 | VA: 0x0097C780 | address: VERIFIED
// 1.1.0 FO: 0x0057CF60 | RVA: 0x0057DB60 | VA: 0x0097DB60 | code: same
// called by: Snd_midi_sequencer, seq_req_check
// call: void __usercall seq_req_fade_set(int16_t a1@<ax>, SND_SEQ *a2@<ecx>, int16_t a3@<di>)
//======================================================================
void seq_req_fade_set(int16_t a1, SND_SEQ *sndSeq, int16_t a3)
{
  int16_t v3;
  int16_t v4;

  v3 = a1 << 8;
  sndSeq->nml_fade_end = v3;
  v4 = v3 - sndSeq->now_vol;
  sndSeq->nml_fade_spd = v4 / a3;
  if ( !(v4 / a3) )
  {
    if ( v4 > 0 )
    {
      sndSeq->nml_fade_spd = 1;
      sndSeq->be_flag_4C |= 0x100u;
      return;
    }
    sndSeq->nml_fade_spd = 0xFFFF;
  }
  sndSeq->be_flag_4C |= 0x100u;
}

//======================================================================
// seq_fade_new_vol_set
// FO: 0x0057BBE0 | RVA: 0x0057C7E0 | VA: 0x0097C7E0 | address: VERIFIED
// 1.1.0 FO: 0x0057CFC0 | RVA: 0x0057DBC0 | VA: 0x0097DBC0 | code: same
// called by: nobody found
// call: int __usercall seq_fade_new_vol_set@<eax>(int16_t a1@<dx>, int16_t a2@<cx>, int a3@<esi>)
//======================================================================
int seq_fade_new_vol_set(int16_t a1, int16_t a2, int a3)
{
  int result;

  result = *(int16_t *)(a3 + 0x62) + a2;
  if ( a2 <= 0 )
  {
    if ( result < a1 )
      result = a1;
  }
  else if ( result > a1 )
  {
    *(uint16_t *)(a3 + 0x56) |= 1u;
    *(uint16_t *)(a3 + 0x62) = a1;
    return a1;
  }
  *(uint16_t *)(a3 + 0x56) |= 1u;
  *(uint16_t *)(a3 + 0x62) = result;
  return result;
}

//======================================================================
// seq_play_end
// FO: 0x0057BC20 | RVA: 0x0057C820 | VA: 0x0097C820 | address: VERIFIED
// 1.1.0 FO: 0x0057D000 | RVA: 0x0057DC00 | VA: 0x0097DC00 | code: same
// called by: nobody found
// call: int __usercall seq_play_end@<eax>(SND_SEQ *a1@<esi>)
//======================================================================
int seq_play_end(SND_SEQ *sndSeq)
{
  if ( sndSeq->now_vol )
  {
    sndSeq->update |= 1u;
    sndSeq->now_vol = 0;
  }
  XAudio2_XACTCUE_Destroy_0(sndSeq->xact_cue_no_0);
  sndSeq->be_flag_4C = 0;
  sndSeq->update = 0;
  return 0;
}

//======================================================================
// seq_play_update
// FO: 0x0057BC60 | RVA: 0x0057C860 | VA: 0x0097C860 | address: VERIFIED
// 1.1.0 FO: 0x0057D040 | RVA: 0x0057DC40 | VA: 0x0097DC40 | code: same
// called by: nobody found
// call: void __usercall seq_play_update(SND_SEQ *pSeq@<esi>)
//======================================================================
void seq_play_update(SND_SEQ *pSeq)
{
  float ax_vol;

  if ( (pSeq->update & 1) != 0 )
  {
    Snd_seq_work_calc_ax_vol(pSeq);
    ax_vol = (float)pSeq->ax_vol;
    SYNSetMasterVolume(pSeq->xact_cue_no_0, pSeq->field_14, ax_vol);
  }
  pSeq->update = 0;
}

//======================================================================
// seq_reset_check
// FO: 0x0057BCA0 | RVA: 0x0057C8A0 | VA: 0x0097C8A0 | address: VERIFIED
// 1.1.0 FO: 0x0057D080 | RVA: 0x0057DC80 | VA: 0x0097DC80 | code: same
// called by: nobody found
// call: int __usercall seq_reset_check@<eax>(SND_SEQ *a1@<esi>)
//======================================================================
int seq_reset_check(SND_SEQ *sndSeq)
{
  if ( (Snd_ctrl_work.reset_flag_22 & 0x40) == 0 )
    return 0;
  if ( sndSeq->now_vol )
  {
    sndSeq->update |= 1u;
    sndSeq->now_vol = 0;
  }
  XAudio2_XACTCUE_Destroy_0(sndSeq->xact_cue_no_0);
  sndSeq->update = 0;
  sndSeq->be_flag_4C = 0;
  return 1;
}

//======================================================================
// seq_req_check
// FO: 0x0057BCF0 | RVA: 0x0057C8F0 | VA: 0x0097C8F0 | address: VERIFIED
// 1.1.0 FO: 0x0057D0D0 | RVA: 0x0057DCD0 | VA: 0x0097DCD0 | code: same
// called by: seq_player
// call: void __usercall seq_req_check(SND_SEQ *a1@<ecx>)
//======================================================================
void seq_req_check(SND_SEQ *sndSeq)
{
  uint32_t req_flag;
  int16_t v2;
  int16_t req_fade_time;

  req_flag = sndSeq->req_flag;
  if ( req_flag )
  {
    if ( (req_flag & 4) != 0 )
    {
      sndSeq->req_flag = req_flag & 0xFFFFFFFB;
      v2 = sndSeq->req_vol << 8;
      sndSeq->update |= 1u;
      sndSeq->now_vol = v2;
    }
    else if ( (req_flag & 1) != 0 )
    {
      req_fade_time = sndSeq->req_fade_time;
      sndSeq->req_flag = req_flag & 0xFFFFFFFE;
      seq_req_fade_set(sndSeq->req_fade_end, sndSeq, req_fade_time);
    }
    else if ( (req_flag & 2) != 0 )
    {
      sndSeq->req_flag = req_flag & 0xFFFFFFFD;
      seq_req_fade_set(0, sndSeq, 0x32);
    }
  }
}

//======================================================================
// seq_fade_check
// FO: 0x0057BD60 | RVA: 0x0057C960 | VA: 0x0097C960 | address: VERIFIED
// 1.1.0 FO: 0x0057D140 | RVA: 0x0057DD40 | VA: 0x0097DD40 | code: same
// called by: Snd_midi_sequencer, seq_player
// call: int __usercall seq_fade_check@<eax>(SND_SEQ *a1@<esi>)
//======================================================================
int seq_fade_check(SND_SEQ *sndSeq)
{
  int16_t now_vol;
  int16_t nml_fade_end;
  int16_t nml_fade_spd;
  int v5;

  if ( (sndSeq->be_flag_4C & 0x100) != 0 )
  {
    now_vol = sndSeq->now_vol;
    if ( now_vol == sndSeq->nml_fade_end )
    {
      sndSeq->be_flag_4C &= ~0x100u;
      if ( !now_vol )
      {
        XAudio2_XACTCUE_Destroy_0(sndSeq->xact_cue_no_0);
        sndSeq->be_flag_4C = 0;
        sndSeq->update = 0;
        return 1;
      }
    }
    else
    {
      nml_fade_end = sndSeq->nml_fade_end;          // seq_fade_new_vol_set
      nml_fade_spd = sndSeq->nml_fade_spd;
      v5 = nml_fade_spd + now_vol;
      if ( nml_fade_spd <= 0 )
      {
        if ( v5 < nml_fade_end )
          LOWORD(v5) = sndSeq->nml_fade_end;
      }
      else if ( v5 > nml_fade_end )
      {
        sndSeq->update |= 1u;
        sndSeq->now_vol = nml_fade_end;
        return 0;
      }
      sndSeq->update |= 1u;
      sndSeq->now_vol = v5;
    }
  }
  return 0;
}

//======================================================================
// seq_player
// FO: 0x0057BE00 | RVA: 0x0057CA00 | VA: 0x0097CA00 | address: VERIFIED
// 1.1.0 FO: 0x0057D1E0 | RVA: 0x0057DDE0 | VA: 0x0097DDE0 | code: same
// name: LIKELY (was noxref_57DDE0; GameCube code match)
// called by: nobody found
// call: void __usercall seq_player(SND_SEQ *pSeq@<eax>)
//======================================================================
void seq_player(SND_SEQ *pSeq)
{
  float ax_vol;

  if ( (Snd_ctrl_work.reset_flag_22 & 0x40) != 0 )
  {
    if ( pSeq->now_vol )
    {
      pSeq->update |= 1u;
      pSeq->now_vol = 0;
    }
    XAudio2_XACTCUE_Destroy_0(pSeq->xact_cue_no_0);
    pSeq->be_flag_4C = 0;
    pSeq->update = 0;
  }
  else
  {
    seq_req_check(pSeq);
    if ( !seq_fade_check(pSeq) )
    {
      if ( (pSeq->update & 1) != 0 )
      {
        Snd_seq_work_calc_ax_vol(pSeq);
        ax_vol = (float)pSeq->ax_vol;
        SYNSetMasterVolume(pSeq->xact_cue_no_0, pSeq->field_14, ax_vol);
      }
      pSeq->update = 0;
    }
  }
}

//======================================================================
// Snd_midi_sequencer
// FO: 0x0057BE90 | RVA: 0x0057CA90 | VA: 0x0097CA90 | address: VERIFIED
// 1.1.0 FO: 0x0057D270 | RVA: 0x0057DE70 | VA: 0x0097DE70 | code: same
// called by: Snd_findSeqBySndId_576E20, cb_audio_frame
//======================================================================
void Snd_midi_sequencer()
{
  uint32_t v0;
  uint32_t i;
  SND_SEQ *sndSeq;
  SND_SEQ *pSeq;
  uint32_t req_flag;
  int16_t v5;
  int16_t req_fade_time;
  int16_t req_fade_end;
  float ax_vol;

  if ( (Snd_ctrl_work.reset_flag_22 & 1) != 0 )
    Snd_ctrl_work.reset_flag_22 |= 0x40u;
  v0 = (Snd_ctrl_work.seq_adjust_60 + 4995) / 1000 - Snd_ctrl_work.seq_adjust_60 / 1000;
  Snd_ctrl_work.seq_adjust_60 += 4995;
  Snd_ctrl_work.seq_proc_64 = v0;
  if ( Snd_ctrl_work.seq_adjust_60 == 999000 )
    Snd_ctrl_work.seq_adjust_60 = 0;
  for ( i = 0; i < 8; ++i )
  {
    sndSeq = Snd_search_seq_work_seq_no_mb(i);
    pSeq = sndSeq;
    if ( (sndSeq->be_flag_4C & 0x10) == 0 )
      continue;
    if ( (Snd_ctrl_work.reset_flag_22 & 0x40) != 0 )// seq_reset_check
    {
      if ( sndSeq->now_vol )
      {
        sndSeq->update |= 1u;
        sndSeq->now_vol = 0;
      }
      XAudio2_XACTCUE_Destroy_0(sndSeq->xact_cue_no_0);
      pSeq->be_flag_4C = 0;
      pSeq->update = 0;
      continue;
    }
    req_flag = sndSeq->req_flag;
    if ( req_flag )                             // seq_req_check
    {
      if ( (req_flag & 4) != 0 )
      {
        v5 = pSeq->req_vol << 8;
        pSeq->update |= 1u;
        pSeq->req_flag = req_flag & 0xFFFFFFFB;
        pSeq->now_vol = v5;
        goto LABEL_19;
      }
      if ( (req_flag & 1) != 0 )
      {
        req_fade_time = pSeq->req_fade_time;
        pSeq->req_flag = req_flag & 0xFFFFFFFE;
        req_fade_end = pSeq->req_fade_end;
      }
      else
      {
        if ( (req_flag & 2) == 0 )
          goto LABEL_19;
        pSeq->req_flag = req_flag & 0xFFFFFFFD;
        req_fade_end = 0;
        req_fade_time = 0x32;
      }
      seq_req_fade_set(req_fade_end, pSeq, req_fade_time);
    }
LABEL_19:
    if ( !seq_fade_check(pSeq) )
    {
      if ( (pSeq->update & 1) != 0 )
      {
        Snd_seq_work_calc_ax_vol(pSeq);
        ax_vol = (float)pSeq->ax_vol;
        SYNSetMasterVolume(pSeq->xact_cue_no_0, pSeq->field_14, ax_vol);
      }
      pSeq->update = 0;
    }
  }
}

