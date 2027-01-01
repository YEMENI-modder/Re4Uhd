// game/snd/snd_seq1.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x0057BB60 .. 0x0057BE90

#include "bio4.h"

//======================================================================
// seq_req_vol_set
// FO: 0x0057BB60 | RVA: 0x0057C760 | VA: 0x0097C760 | address: VERIFIED
// 1.1.0 FO: 0x0057CF40 | RVA: 0x0057DB40 | VA: 0x0097DB40 | code: same
// called by: nobody found
//======================================================================
void __usercall seq_req_vol_set(SND_SEQ *pSeq@<eax>)
{
  int16_t req_vol; // cx

  req_vol = pSeq->req_vol;
  pSeq->update |= 1u;
  pSeq->now_vol = req_vol << 8;
}

//======================================================================
// seq_req_fade_set
// FO: 0x0057BB80 | RVA: 0x0057C780 | VA: 0x0097C780 | address: VERIFIED
// 1.1.0 FO: 0x0057CF60 | RVA: 0x0057DB60 | VA: 0x0097DB60 | code: same
// called by: Snd_midi_sequencer, seq_req_check
//======================================================================
void __usercall seq_req_fade_set(__int16 a1@<ax>, SND_SEQ *a2@<ecx>, __int16 a3@<di>)
{
  int16_t v3; // ax
  __int16 v4; // si

  v3 = a1 << 8;
  a2->nml_fade_end = v3;
  v4 = v3 - a2->now_vol;
  a2->nml_fade_spd = v4 / a3;
  if ( !(v4 / a3) )
  {
    if ( v4 > 0 )
    {
      a2->nml_fade_spd = 1;
      a2->be_flag_4C |= 0x100u;
      return;
    }
    a2->nml_fade_spd = 0xFFFF;
  }
  a2->be_flag_4C |= 0x100u;
}

//======================================================================
// seq_fade_new_vol_set
// FO: 0x0057BBE0 | RVA: 0x0057C7E0 | VA: 0x0097C7E0 | address: VERIFIED
// 1.1.0 FO: 0x0057CFC0 | RVA: 0x0057DBC0 | VA: 0x0097DBC0 | code: same
// called by: nobody found
//======================================================================
int __usercall seq_fade_new_vol_set@<eax>(__int16 a1@<dx>, __int16 a2@<cx>, int a3@<esi>)
{
  int result; // eax

  result = *(__int16 *)(a3 + 0x62) + a2;
  if ( a2 <= 0 )
  {
    if ( result < a1 )
      result = a1;
  }
  else if ( result > a1 )
  {
    *(_WORD *)(a3 + 0x56) |= 1u;
    *(_WORD *)(a3 + 0x62) = a1;
    return a1;
  }
  *(_WORD *)(a3 + 0x56) |= 1u;
  *(_WORD *)(a3 + 0x62) = result;
  return result;
}

//======================================================================
// seq_play_end
// FO: 0x0057BC20 | RVA: 0x0057C820 | VA: 0x0097C820 | address: VERIFIED
// 1.1.0 FO: 0x0057D000 | RVA: 0x0057DC00 | VA: 0x0097DC00 | code: same
// called by: nobody found
//======================================================================
int __usercall seq_play_end@<eax>(SND_SEQ *a1@<esi>)
{
  if ( a1->now_vol )
  {
    a1->update |= 1u;
    a1->now_vol = 0;
  }
  XAudio2_XACTCUE_Destroy_0(a1->xact_cue_no_0);
  a1->be_flag_4C = 0;
  a1->update = 0;
  return 0;
}

//======================================================================
// seq_play_update
// FO: 0x0057BC60 | RVA: 0x0057C860 | VA: 0x0097C860 | address: VERIFIED
// 1.1.0 FO: 0x0057D040 | RVA: 0x0057DC40 | VA: 0x0097DC40 | code: same
// called by: nobody found
//======================================================================
void __usercall seq_play_update(SND_SEQ *pSeq@<esi>)
{
  float ax_vol; // [esp+0h] [ebp-4h]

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
//======================================================================
int __usercall seq_reset_check@<eax>(SND_SEQ *a1@<esi>)
{
  if ( (Snd_ctrl_work.reset_flag_22 & 0x40) == 0 )
    return 0;
  if ( a1->now_vol )
  {
    a1->update |= 1u;
    a1->now_vol = 0;
  }
  XAudio2_XACTCUE_Destroy_0(a1->xact_cue_no_0);
  a1->update = 0;
  a1->be_flag_4C = 0;
  return 1;
}

//======================================================================
// seq_req_check
// FO: 0x0057BCF0 | RVA: 0x0057C8F0 | VA: 0x0097C8F0 | address: VERIFIED
// 1.1.0 FO: 0x0057D0D0 | RVA: 0x0057DCD0 | VA: 0x0097DCD0 | code: same
// called by: seq_player
//======================================================================
void __usercall seq_req_check(SND_SEQ *a1@<ecx>)
{
  uint32_t req_flag; // eax
  int16_t v2; // ax
  int16_t req_fade_time; // di

  req_flag = a1->req_flag;
  if ( req_flag )
  {
    if ( (req_flag & 4) != 0 )
    {
      a1->req_flag = req_flag & 0xFFFFFFFB;
      v2 = a1->req_vol << 8;
      a1->update |= 1u;
      a1->now_vol = v2;
    }
    else if ( (req_flag & 1) != 0 )
    {
      req_fade_time = a1->req_fade_time;
      a1->req_flag = req_flag & 0xFFFFFFFE;
      seq_req_fade_set(a1->req_fade_end, a1, req_fade_time);
    }
    else if ( (req_flag & 2) != 0 )
    {
      a1->req_flag = req_flag & 0xFFFFFFFD;
      seq_req_fade_set(0, a1, 0x32);
    }
  }
}

//======================================================================
// seq_fade_check
// FO: 0x0057BD60 | RVA: 0x0057C960 | VA: 0x0097C960 | address: VERIFIED
// 1.1.0 FO: 0x0057D140 | RVA: 0x0057DD40 | VA: 0x0097DD40 | code: same
// called by: Snd_midi_sequencer, seq_player
//======================================================================
int __usercall seq_fade_check@<eax>(SND_SEQ *a1@<esi>)
{
  int16_t now_vol; // ax
  int16_t nml_fade_end; // dx
  int16_t nml_fade_spd; // cx
  int v5; // eax

  if ( (a1->be_flag_4C & 0x100) != 0 )
  {
    now_vol = a1->now_vol;
    if ( now_vol == a1->nml_fade_end )
    {
      a1->be_flag_4C &= ~0x100u;
      if ( !now_vol )
      {
        XAudio2_XACTCUE_Destroy_0(a1->xact_cue_no_0);
        a1->be_flag_4C = 0;
        a1->update = 0;
        return 1;
      }
    }
    else
    {
      nml_fade_end = a1->nml_fade_end;          // seq_fade_new_vol_set
      nml_fade_spd = a1->nml_fade_spd;
      v5 = nml_fade_spd + now_vol;
      if ( nml_fade_spd <= 0 )
      {
        if ( v5 < nml_fade_end )
          LOWORD(v5) = a1->nml_fade_end;
      }
      else if ( v5 > nml_fade_end )
      {
        a1->update |= 1u;
        a1->now_vol = nml_fade_end;
        return 0;
      }
      a1->update |= 1u;
      a1->now_vol = v5;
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
//======================================================================
void __usercall seq_player(SND_SEQ *pSeq@<eax>)
{
  float ax_vol; // [esp+0h] [ebp-8h]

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
void __cdecl Snd_midi_sequencer()
{
  uint32_t v0; // edx
  unsigned int i; // ebx
  SND_SEQ *v2; // eax
  SND_SEQ *v3; // esi
  uint32_t req_flag; // eax
  int16_t v5; // cx
  __int16 req_fade_time; // di
  __int16 req_fade_end; // ax
  float ax_vol; // [esp+0h] [ebp-10h]

  if ( (Snd_ctrl_work.reset_flag_22 & 1) != 0 )
    Snd_ctrl_work.reset_flag_22 |= 0x40u;
  v0 = (Snd_ctrl_work.seq_adjust_60 + 4995) / 1000 - Snd_ctrl_work.seq_adjust_60 / 1000;
  Snd_ctrl_work.seq_adjust_60 += 4995;
  Snd_ctrl_work.seq_proc_64 = v0;
  if ( Snd_ctrl_work.seq_adjust_60 == 999000 )
    Snd_ctrl_work.seq_adjust_60 = 0;
  for ( i = 0; i < 8; ++i )
  {
    v2 = Snd_search_seq_work_seq_no_mb(i);
    v3 = v2;
    if ( (v2->be_flag_4C & 0x10) == 0 )
      continue;
    if ( (Snd_ctrl_work.reset_flag_22 & 0x40) != 0 )// seq_reset_check
    {
      if ( v2->now_vol )
      {
        v2->update |= 1u;
        v2->now_vol = 0;
      }
      XAudio2_XACTCUE_Destroy_0(v2->xact_cue_no_0);
      v3->be_flag_4C = 0;
      v3->update = 0;
      continue;
    }
    req_flag = v2->req_flag;
    if ( req_flag )                             // seq_req_check
    {
      if ( (req_flag & 4) != 0 )
      {
        v5 = v3->req_vol << 8;
        v3->update |= 1u;
        v3->req_flag = req_flag & 0xFFFFFFFB;
        v3->now_vol = v5;
        goto LABEL_19;
      }
      if ( (req_flag & 1) != 0 )
      {
        req_fade_time = v3->req_fade_time;
        v3->req_flag = req_flag & 0xFFFFFFFE;
        req_fade_end = v3->req_fade_end;
      }
      else
      {
        if ( (req_flag & 2) == 0 )
          goto LABEL_19;
        v3->req_flag = req_flag & 0xFFFFFFFD;
        req_fade_end = 0;
        req_fade_time = 0x32;
      }
      seq_req_fade_set(req_fade_end, v3, req_fade_time);
    }
LABEL_19:
    if ( !seq_fade_check(v3) )
    {
      if ( (v3->update & 1) != 0 )
      {
        Snd_seq_work_calc_ax_vol(v3);
        ax_vol = (float)v3->ax_vol;
        SYNSetMasterVolume(v3->xact_cue_no_0, v3->field_14, ax_vol);
      }
      v3->update = 0;
    }
  }
}

