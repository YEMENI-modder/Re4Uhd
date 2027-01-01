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
  SND_REQ *v0; // esi
  int v1; // ebx
  unsigned int i; // edi
  void *result; // eax

  v0 = Snd_req_work[0];
  v1 = 2;
  do
  {
    for ( i = 0; i < 0x40; ++i )
    {
      result = memset(v0, 0, sizeof(SND_REQ));
      v0->work_id = i;
      ++v0;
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
void __cdecl Snd_req_work_copy_para(SND_CTRL *a1, SND_REQ *a2)
{
  SND_SIT *sit_adrs_4; // ecx
  int req_no; // edx
  SND_SIT *v4; // edx
  uint16_t para_flag_5C; // cx

  sit_adrs_4 = Snd_iss_blk[a2->blk_no].sit_adrs_4;
  if ( sit_adrs_4 )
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
    *(_DWORD *)&a2->pitch = 0;
    a2->req_bit = 0;
    v4 = &sit_adrs_4[req_no];
    para_flag_5C = a1->para_flag_5C;
    a2->para = para_flag_5C;
    if ( (para_flag_5C & 1) != 0 )
      a2->prio = a1->prio_4C;
    if ( (a2->para & 2) != 0 )
      a2->pan = a1->pan_4D;
    if ( (a2->para & 4) != 0 )
      a2->span = a1->span_4E;
    if ( (a2->para & 8) != 0 )
      a2->vol = a1->vol_4F;
    if ( (a2->para & 0x10) != 0 )
      a2->svol = a1->svol_50;
    if ( (a2->para & 0x20) != 0 )
      a2->aux_a = a1->aux_a_51;
    if ( (a2->para & 0x40) != 0 )
      a2->aux_b = a1->aux_b_52;
    if ( SLOBYTE(a2->para) < 0 )
      a2->lpf = a1->lpf_53;
    if ( (a2->para & 0x200) != 0 )
      a2->pitch = a1->pitch_56;
    if ( (a2->para & 0x400) != 0 )
      a2->dop_p = a1->dop_p_58;
    if ( (a2->para & 0x800) != 0 )
      a2->req_bit = a1->req_bit_5A;
    if ( a2->use_type != 4 )
    {
      if ( a1->IsLink_30 )
        a2->rnd_pitch = a1->rnd_pitch_2E;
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
  int v0; // ecx
  SND_REQ *result; // eax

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
SND_REQ *__cdecl Snd_search_req_work_snd_id(int a1, unsigned __int8 a2)
{
  uint8_t *p_use_type; // eax
  int v3; // esi
  uint8_t *v4; // ecx

  p_use_type = &Snd_req_work[0][0].use_type;
  while ( 2 )
  {
    v3 = 0;
    v4 = p_use_type;
    do
    {
      if ( *((_WORD *)v4 + 0xFFFFFFFE) && (*v4 & 4) == 0 && (*v4 & a2) != 0 && *((_DWORD *)v4 + 2) == a1 )
        return (SND_REQ *)(v4 - 4);
      ++v3;
      v4 += 0x2C;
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
int __cdecl Snd_se_reset_check(SND_CTRL *a1)
{
  uint16_t reset_flag_22; // ax

  reset_flag_22 = a1->reset_flag_22;
  if ( (reset_flag_22 & 0x10) != 0 )
    return 1;
  if ( (reset_flag_22 & 1) != 0 )
  {
    Snd_req_work_clear();
    XAudio2_XACTCUE_DestroyActive();
    Sound_InitVoiceWork();
    a1->reset_flag_22 |= 0x10u;
    *(_DWORD *)&a1->status_flag_24 = 0;
    return 1;
  }
  return 0;
}

