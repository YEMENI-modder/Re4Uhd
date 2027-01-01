// game/snd/snd_seq3.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x00576060 .. 0x0057C2E0

#include "bio4.h"

// ---- Globals used only by this file ----
char Snd_seq_work_unused[8][12936]; // EXE VA 0x012202A0 (1.1.0: 0x01223B20) LIKELY
_UNKNOWN unk_E78B58; // weak | EXE VA 0x012752D8 (1.1.0: 0x01278B58) WEAK
uint32_t dword_E78BA8[42]; // weak | EXE VA 0x01275328 (1.1.0: 0x01278BA8) VERIFIED

//======================================================================
// open_seq_work
// FO: 0x00576060 | RVA: 0x00576C60 | VA: 0x00976C60 | address: VERIFIED
// 1.1.0 FO: 0x00577440 | RVA: 0x00578040 | VA: 0x00978040 | code: same
// called by: Snd_iss_new_seq_work
//======================================================================
SND_SEQ *open_seq_work()
{
  uint32_t v0;
  SND_SEQ *result;

  v0 = 0;
  result = Snd_seq_work;
  while ( result->be_flag_4C )
  {
    ++result;
    ++v0;
    if ( (int)result >= (int)&unk_E78B58 )
      return 0;
  }
  result->work_id_48 = v0;
  return result;
}

//======================================================================
// Snd_search_seq_work_seq_no_mb
// FO: 0x00576090 | RVA: 0x00576C90 | VA: 0x00976C90 | address: VERIFIED
// 1.1.0 FO: 0x00577470 | RVA: 0x00578070 | VA: 0x00978070 | code: same
// called by: Snd_findSeqBySndId_576E20, Snd_get_play_type, Snd_midi_sequencer, Snd_seq_pronounce_ck_type, seq_type_sub, noxref_57D960
//======================================================================
SND_SEQ *Snd_search_seq_work_seq_no_mb(int no)
{
  return &Snd_seq_work[no];
}

//======================================================================
// Snd_search_seq_work_snd_id
// FO: 0x005760B0 | RVA: 0x00576CB0 | VA: 0x00976CB0 | address: VERIFIED
// 1.1.0 FO: 0x00577490 | RVA: 0x00578090 | VA: 0x00978090 | code: same
// called by: SndAllStopMovie, SndEventInit, SndRoomBgmMute, SndWatcher, Snd_seq_end_check, Snd_seq_fade_check, Snd_seq_req, seq_req_sub
//======================================================================
SND_SEQ *Snd_search_seq_work_snd_id(int snd_id)
{
  uint32_t *p_snd_id;
  SND_SEQ *result;

  if ( !snd_id )
    return 0;
  p_snd_id = &Snd_seq_work[0].snd_id_50;
  while ( 1 )
  {
    result = (SND_SEQ *)(p_snd_id + 0xFFFFFFEC);
    if ( *((uint16_t *)p_snd_id + 0xFFFFFFFE) )
    {
      if ( *p_snd_id == snd_id )
        break;
    }
    p_snd_id += 0x25;
    if ( (int)p_snd_id >= (int)dword_E78BA8 )
      return 0;
  }
  return result;
}

//======================================================================
// CheckSoundSequencerActive
// FO: 0x005760F0 | RVA: 0x00576CF0 | VA: 0x00976CF0 | address: VERIFIED
// 1.1.0 FO: 0x005774D0 | RVA: 0x005780D0 | VA: 0x009780D0 | code: same
// called by: Snd_updateResetFlag_56C560, UpdateSoundState
//======================================================================
int CheckSoundSequencerActive()
{
  uint16_t *pSeqFlag;

  pSeqFlag = &Snd_seq_work[0].be_flag_4C;
  while ( !*pSeqFlag )
  {
    pSeqFlag += 0x4A;
    if ( (int)pSeqFlag >= (int)word_E78BA4 )
      return 0;
  }
  return 1;
}

//======================================================================
// InitAudioBanks
// FO: 0x00576120 | RVA: 0x00576D20 | VA: 0x00976D20 | address: VERIFIED
// 1.1.0 FO: 0x00577500 | RVA: 0x00578100 | VA: 0x00978100 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: CloseHandleAsync
// call: int __usercall InitAudioBanks@<eax>(IXACT3WaveBank **a1@<esi>, int a2)
//======================================================================
int InitAudioBanks(IXACT3WaveBank **a1, int a2)
{
  if ( !stru_E78688.FileData_24 || !stru_E78688.SoundBank_28 )
  {
    CreateStreamingWaveBank((IXACT3Engine *)(a2 + 4), &stru_E78688.Params_0, a1);
    Sound_LoadSoundBank((DVDFileInfo *)(a2 + 0x48), &stru_E78688);
  }
  return 1;
}
// 578100: could not find valid save-restore pair for esi

//======================================================================
// Snd_seq_work_calc_ax_vol
// FO: 0x00576170 | RVA: 0x00576D70 | VA: 0x00976D70 | address: VERIFIED
// 1.1.0 FO: 0x00577550 | RVA: 0x00578150 | VA: 0x00978150 | code: same
// called by: Snd_iss_new_seq_work, Snd_midi_sequencer, seq_play_update, seq_player
//======================================================================
void Snd_seq_work_calc_ax_vol(SND_SEQ *pSeq)
{
  int v1;
  int16_t vol_iss_se_46_high;
  int16_t v3;
  int16_t v4;

  if ( pSeq->seq_type == 2 )
  {
    v1 = (uint64_t)(0x81020409LL * Snd_ctrl_work.vol_mas_se_42) >> 0x20;
    vol_iss_se_46_high = SHIBYTE(Snd_ctrl_work.vol_iss_se_46);
  }
  else
  {
    v1 = (uint64_t)(0x81020409LL * Snd_ctrl_work.vol_mas_bgm_40) >> 0x20;
    vol_iss_se_46_high = SHIBYTE(Snd_ctrl_work.vol_iss_bgm_44);
  }
  v3 = vol_iss_se_46_high * ((v1 >> 6) + ((uint32_t)v1 >> 0x1F));
  pSeq->out_vol = v3;
  v4 = SHIBYTE(pSeq->now_vol) * (v3 / 0x7F);
  pSeq->out_vol = v4;
  pSeq->ax_vol = Snd_vol_syn_to_ax(v4 >> 8);
}

//======================================================================
// Snd_seq_work_clear
// FO: 0x0057C010 | RVA: 0x0057CC10 | VA: 0x0097CC10 | address: VERIFIED
// 1.1.0 FO: 0x0057D3F0 | RVA: 0x0057DFF0 | VA: 0x0097DFF0 | code: same
// called by: snd_work_clear
//======================================================================
void *Snd_seq_work_clear()
{
  int v0;
  char *sndSeqWorkUnused;
  int v2;
  void *result;

  v0 = 0;
  sndSeqWorkUnused = Snd_seq_work_unused[0];
  v2 = 8;
  do
  {
    result = memset(sndSeqWorkUnused, 0, 0x3288u);
    *((uint16_t *)sndSeqWorkUnused + 1) = v0++;
    sndSeqWorkUnused += 0x3288;
    --v2;
  }
  while ( v2 );
  return result;
}

//======================================================================
// Snd_seq_get_delta
// FO: 0x0057C060 | RVA: 0x0057CC60 | VA: 0x0097CC60 | address: VERIFIED
// 1.1.0 FO: 0x0057D440 | RVA: 0x0057E040 | VA: 0x0097E040 | code: same
// called by: Snd_iss_new_seq_work
//======================================================================
int Snd_seq_get_delta(SND_SEQ *sndSeq)
{
  uint8_t *now_seq_ptr;
  int result;
  uint8_t *v3;
  char v4;
  uint8_t *v5;
  int v6;
  char v7;
  int v8;
  uint8_t *v9;
  uint8_t v10;

  now_seq_ptr = sndSeq->now_seq_ptr;
  result = *now_seq_ptr;
  v3 = now_seq_ptr + 1;
  sndSeq->now_seq_ptr = v3;
  if ( (result & 0x80u) != 0 )
  {
    v4 = *v3;
    v5 = v3 + 1;
    v6 = ((result & 0x7F) << 7) | *v3 & 0x7F;
    sndSeq->now_seq_ptr = v5;
    if ( v4 >= 0 )
    {
      return v6;
    }
    else
    {
      v7 = *v5;
      v8 = *v5 & 0x7F;
      v9 = v5 + 1;
      result = (v6 << 7) | v8;
      sndSeq->now_seq_ptr = v9;
      if ( v7 < 0 )
      {
        v10 = *v9;
        sndSeq->now_seq_ptr = v9 + 1;
        return v10 & 0x7F | (result << 7);
      }
    }
  }
  return result;
}

//======================================================================
// seq_work_init_track
// FO: 0x0057C0E0 | RVA: 0x0057CCE0 | VA: 0x0097CCE0 | address: VERIFIED
// 1.1.0 FO: 0x0057D4C0 | RVA: 0x0057E0C0 | VA: 0x0097E0C0 | code: same
// called by: nobody found
// call: void __usercall seq_work_init_track(SND_SEQ *pSeq@<eax>)
//======================================================================
void seq_work_init_track(SND_SEQ *pSeq)
{
  pSeq->update = 0;
  pSeq->req_flag = 0;
  pSeq->req_vol = 0;
  pSeq->out_vol = 0;
  pSeq->now_vol = 0;
  pSeq->req_fade_time = 0;
  pSeq->req_fade_end = 0;
  pSeq->nml_fade_spd = 0;
  pSeq->nml_fade_end = 0;
  pSeq->tempo = 0x3E8;
  pSeq->tpm = 0x1E0;
  pSeq->time = 0;
  pSeq->tpr_num = 0;
}

//======================================================================
// Snd_iss_new_seq_work
// FO: 0x0057C140 | RVA: 0x0057CD40 | VA: 0x0097CD40 | address: VERIFIED
// 1.1.0 FO: 0x0057D520 | RVA: 0x0057E120 | VA: 0x0097E120 | code: same
// called by: Snd_req_iss_new_play
//======================================================================
void Snd_iss_new_seq_work(SND_IBLK *sndIblk, SND_SIT *a2, SND_REQ *a3)
{
  SND_SEQ *sndSeq;
  SND_SEQ *pSeq;
  uint8_t *v5;
  int8_t vol;

  sndSeq = open_seq_work();
  pSeq = sndSeq;
  if ( sndSeq )
  {
    LoadSoundData("BIO4\\snd\\bio4midi.xwb", "BIO4\\snd\\bio4midi.xsb", sndSeq->work_id_48);
    pSeq->xact_cue_no_0 = AllocateSoundCue(a3->blk_no, 2u);
    pSeq->be_flag_4C = 0x11;
    pSeq->snd_id_50 = a3->snd_id;
    pSeq->seq_type = a3->use_type;
    pSeq->field_14 = 2;
    pSeq->blk_no_4 = a3->blk_no;
    pSeq->field_8 = R_GetRoomBGMNumber(a3->blk_no - 3);
    *(uint32_t *)&pSeq->out_vol = 0;
    pSeq->update = 0;
    pSeq->req_vol = 0;
    *(uint32_t *)&pSeq->req_fade_time = 0;
    *(uint32_t *)&pSeq->nml_fade_spd = 0;
    pSeq->req_flag = 0;
    pSeq->tempo = 0x3E8;
    pSeq->tpm = 0x1E0;
    pSeq->time = 0;
    pSeq->tpr_num = 0;
    pSeq->pcm_adrs = sndIblk->pcm_adrs_10;
    pSeq->wt_adrs = sndIblk->wt_adrs_8;
    v5 = (uint8_t *)(*(uint32_t *)(sndIblk->seq_adrs_C + 4 * HIBYTE(a2->note) + 4) + sndIblk->seq_adrs_C);
    pSeq->top_seq_ptr = v5;
    pSeq->now_seq_ptr = v5;
    pSeq->lop_seq_ptr = v5;
    pSeq->time = Snd_seq_get_delta(pSeq);
    vol = a3->vol;
    if ( vol < 0 )
      pSeq->now_vol = a2->vol << 8;
    else
      pSeq->now_vol = vol << 8;
    pSeq->update |= 1u;
    while ( !IsSoundDataLoaded() )
      ;
    Snd_seq_work_calc_ax_vol(pSeq);
    SndSeqPlay(pSeq);
    pSeq->be_flag_4C = 0x11;
    pSeq->field_C = 0;
  }
}

//======================================================================
// noxref_57E2B0
// FO: 0x0057C2D0 | RVA: 0x0057CED0 | VA: 0x0097CED0 | address: VERIFIED
// 1.1.0 FO: 0x0057D6B0 | RVA: 0x0057E2B0 | VA: 0x0097E2B0 | code: same
// called by: nobody found
// call: char __usercall noxref_57E2B0@<al>(int a1@<eax>)
//======================================================================
char noxref_57E2B0(int a1)
{
  char result;

  result = *(uint8_t *)(a1 + 0xE);
  if ( result < 0 )
    return 0x7F;
  return result;
}

//======================================================================
// noxref_57E2C0
// FO: 0x0057C2E0 | RVA: 0x0057CEE0 | VA: 0x0097CEE0 | address: VERIFIED
// 1.1.0 FO: 0x0057D6C0 | RVA: 0x0057E2C0 | VA: 0x0097E2C0 | code: same
// called by: nobody found
// call: char __usercall noxref_57E2C0@<al>(int a1@<eax>)
//======================================================================
char noxref_57E2C0(int a1)
{
  return *(uint8_t *)(a1 + 4);
}

