// game/snd/snd_sub2.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x0057CB60 .. 0x0057CDB0

#include "bio4.h"

//======================================================================
// Snd_req_work_clear
// FO: 0x0057CB60 | RVA: 0x0057D760 | VA: 0x0097D760 | address: VERIFIED
// 1.1.0 FO: 0x0057DF40 | RVA: 0x0057EB40 | VA: 0x0097EB40 | code: same
// called by: Snd_se_reset_check, snd_work_clear
//======================================================================
void *Snd_req_work_clear()
{
  SND_REQ *sndReqWork;
  int v1;
  uint32_t i;
  void *result;

  sndReqWork = Snd_req_work[0];
  v1 = 2;
  do
  {
    for ( i = 0; i < 0x40; ++i )
    {
      result = memset(sndReqWork, 0, sizeof(SND_REQ));
      sndReqWork->work_id = i;
      ++sndReqWork;
    }
    --v1;
  }
  while ( v1 );
  return result;
}

//======================================================================
// Snd_req_work_copy_para
// FO: 0x0057CBA0 | RVA: 0x0057D7A0 | VA: 0x0097D7A0 | address: VERIFIED
// 1.1.0 FO: 0x0057DF80 | RVA: 0x0057EB80 | VA: 0x0097EB80 | code: same
// called by: Snd_se_set_paras, req_iss_one, req_iss_one_sub, noxref_57BC50
//======================================================================
void Snd_req_work_copy_para(SND_CTRL *sndCtrl, SND_REQ *a2)
{
  SND_SIT *sit_adrs;
  int req_no;
  SND_SIT *v4;
  uint16_t para_flag;

  sit_adrs = Snd_iss_blk[a2->blk_no].sit_adrs_4;
  if ( sit_adrs )
  {
    req_no = a2->req_no;
    a2->prio = 0xFF;
    a2->pan = 0xFF;
    a2->span = 0xFF;
    a2->vol = 0xFF;
    a2->svol = 0xFF;
    a2->aux_a = 0xFF;
    a2->aux_b = 0xFF;
    a2->lpf = 0xFF;
    *(uint32_t *)&a2->pitch = 0;
    a2->req_bit = 0;
    v4 = &sit_adrs[req_no];
    para_flag = sndCtrl->para_flag_5C;
    a2->para = para_flag;
    if ( (para_flag & 1) != 0 )
      a2->prio = sndCtrl->prio_4C;
    if ( (a2->para & 2) != 0 )
      a2->pan = sndCtrl->pan_4D;
    if ( (a2->para & 4) != 0 )
      a2->span = sndCtrl->span_4E;
    if ( (a2->para & 8) != 0 )
      a2->vol = sndCtrl->vol_4F;
    if ( (a2->para & 0x10) != 0 )
      a2->svol = sndCtrl->svol_50;
    if ( (a2->para & 0x20) != 0 )
      a2->aux_a = sndCtrl->aux_a_51;
    if ( (a2->para & 0x40) != 0 )
      a2->aux_b = sndCtrl->aux_b_52;
    if ( SLOBYTE(a2->para) < 0 )
      a2->lpf = sndCtrl->lpf_53;
    if ( (a2->para & 0x200) != 0 )
      a2->pitch = sndCtrl->pitch_56;
    if ( (a2->para & 0x400) != 0 )
      a2->dop_p = sndCtrl->dop_p_58;
    if ( (a2->para & 0x800) != 0 )
      a2->req_bit = sndCtrl->req_bit_5A;
    if ( a2->use_type != 4 )
    {
      if ( sndCtrl->IsLink_30 )
        a2->rnd_pitch = sndCtrl->rnd_pitch_2E;
      else
        a2->rnd_pitch = Snd_get_rnd_pitch(v4);
    }
  }
  else
  {
    a2->be_flag = 0;
  }
}

//======================================================================
// Snd_open_req_work
// FO: 0x0057CD00 | RVA: 0x0057D900 | VA: 0x0097D900 | address: VERIFIED
// 1.1.0 FO: 0x0057E0E0 | RVA: 0x0057ECE0 | VA: 0x0097ECE0 | code: same
// called by: Snd_se_set_paras, Snd_se_stop_one, req_iss_one, req_iss_one_sub, se_cmd_req_work, noxref_57BC50
//======================================================================
SND_REQ *Snd_open_req_work()
{
  int v0;
  SND_REQ *result;

  if ( (Snd_ctrl_work.reset_flag_22 & 0x10) != 0 )
    return 0;
  v0 = 0;
  for ( result = Snd_req_work[Snd_ctrl_work.req_push_idx_18]; result->be_flag; ++result )
  {
    if ( ++v0 >= 0x40 )
      return 0;
  }
  return result;
}

//======================================================================
// Snd_search_req_work_snd_id
// FO: 0x0057CD40 | RVA: 0x0057D940 | VA: 0x0097D940 | address: VERIFIED
// 1.1.0 FO: 0x0057E120 | RVA: 0x0057ED20 | VA: 0x0097ED20 | code: same
// called by: Snd_se_end_check, Snd_seq_end_check
//======================================================================
SND_REQ *Snd_search_req_work_snd_id(int a1, uint8_t a2)
{
  uint8_t *p_use_type;
  int v3;
  uint8_t *p_use_type2;

  p_use_type = &Snd_req_work[0][0].use_type;
  while ( 2 )
  {
    v3 = 0;
    p_use_type2 = p_use_type;
    do
    {
      if ( *((uint16_t *)p_use_type2 + 0xFFFFFFFE) && (*p_use_type2 & 4) == 0 && (*p_use_type2 & a2) != 0 && *((uint32_t *)p_use_type2 + 2) == a1 )
        return (SND_REQ *)(p_use_type2 - 4);
      ++v3;
      p_use_type2 += 0x2C;
    }
    while ( v3 < 0x40 );
    p_use_type += 0xB00;
    if ( (int)p_use_type < (int)&Snd_str_blk[0].rit_adrs_4 )
      continue;
    break;
  }
  return 0;
}

//======================================================================
// Snd_se_reset_check
// FO: 0x0057CDB0 | RVA: 0x0057D9B0 | VA: 0x0097D9B0 | address: VERIFIED
// 1.1.0 FO: 0x0057E190 | RVA: 0x0057ED90 | VA: 0x0097ED90 | code: same
// called by: Snd_iss_manager
//======================================================================
int Snd_se_reset_check(SND_CTRL *sndCtrl)
{
  uint16_t reset_flag;

  reset_flag = sndCtrl->reset_flag_22;
  if ( (reset_flag & 0x10) != 0 )
    return 1;
  if ( (reset_flag & 1) != 0 )
  {
    Snd_req_work_clear();
    XAudio2_XACTCUE_DestroyActive();
    Sound_InitVoiceWork();
    sndCtrl->reset_flag_22 |= 0x10u;
    *(uint32_t *)&sndCtrl->status_flag_24 = 0;
    return 1;
  }
  return 0;
}

