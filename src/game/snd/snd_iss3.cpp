// game/snd/snd_iss3.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x0057AFC0 .. 0x0057B730

#include "bio4.h"

// ---- Globals used only by this file ----
_DWORD dword_E7C524[2]; // weak | EXE VA 0x01278CA4 (1.1.0: 0x0127C524) VERIFIED
int dword_E7C52C; // weak | EXE VA 0x01278CAC (1.1.0: 0x0127C52C) VERIFIED
int dword_E7C530; // weak | EXE VA 0x01278CB0 (1.1.0: 0x0127C530) VERIFIED
int dword_E7C534; // weak | EXE VA 0x01278CB4 (1.1.0: 0x0127C534) VERIFIED

//======================================================================
// iss_voice_work_init
// FO: 0x0057AFC0 | RVA: 0x0057BBC0 | VA: 0x0097BBC0 | address: VERIFIED
// 1.1.0 FO: 0x0057C3A0 | RVA: 0x0057CFA0 | VA: 0x0097CFA0 | code: same
// called by: iss_new_voice_work
// call: SND_AXV *__usercall iss_voice_work_init@<eax>(SND_AXV *result@<eax>, SND_REQ *a2@<ecx>, int8_t a3)
//======================================================================
SND_AXV *iss_voice_work_init(SND_AXV *result, SND_REQ *a2, int8_t a3)
{
  result->xact_snd_id_mb_14 = 1;
  result->blk_no_4 = a2->blk_no;
  result->req_no_8 = a2->req_no;
  result->be_flag = 1;
  result->snd_id = a2->snd_id;
  result->srd_type = a2->srd_type;
  result->vprio = a3;
  *(uint16_t *)&result->use_type = 0x102;
  result->timer = 0;
  result->snd_id = a2->snd_id;
  result->srd_type = a2->srd_type;
  result->update = 0;
  result->req_bit = a2->req_bit;
  return result;
}

//======================================================================
// iss_ax_set_wt_ptr
// FO: 0x0057B050 | RVA: 0x0057BC50 | VA: 0x0097BC50 | address: VERIFIED
// 1.1.0 FO: 0x0057C430 | RVA: 0x0057D030 | VA: 0x0097D030 | code: same
// called by: iss_new_voice_work
// call: uint32_t *__usercall iss_ax_set_wt_ptr@<eax>(uint32_t *result@<eax>, SND_SIT *a2@<edx>, SND_AXV *a3@<ecx>)
//======================================================================
uint32_t *iss_ax_set_wt_ptr(uint32_t *result, SND_SIT *a2, SND_AXV *sndAxv)
{
  int note;
  uint32_t wt_adrs;
  uint32_t v5;
  uint32_t v6;
  uint32_t v7;
  uint32_t v8;
  uint32_t v9;
  int v10;
  uint32_t v11;
  uint32_t v12;
  uint32_t v13;
  int v14;
  uint32_t v15;

  note = a2->note;
  wt_adrs = sndAxv->wt_adrs;
  *result = wt_adrs;
  v5 = sndAxv->wt_adrs + *(uint32_t *)(wt_adrs + 4) + (note & 0xFFFFFF00);
  result[1] = v5;
  v6 = sndAxv->wt_adrs + *(uint32_t *)(wt_adrs + 8);
  result[2] = v6;
  result[2] = v6 + 0x18 * *(uint16_t *)(v5 + 2 * (uint8_t)note);
  v7 = sndAxv->wt_adrs + *(uint32_t *)(*result + 0xC);
  v8 = result[2];
  result[3] = v7;
  v9 = v7 + 0x50 * *(uint32_t *)(v8 + 0x10);
  v10 = *result;
  result[3] = v9;
  v11 = sndAxv->wt_adrs + *(uint32_t *)(v10 + 0x10);
  v12 = result[2];
  result[4] = v11;
  v13 = v11 + 0x10 * *(uint32_t *)(v12 + 0x14);
  v14 = *result;
  result[4] = v13;
  v15 = *(uint32_t *)(v14 + 0x14) + sndAxv->wt_adrs;
  result[5] = v15;
  result[5] = v15 + 0x2E * *(uint16_t *)(v13 + 0xC);
  return result;
}

//======================================================================
// iss_ax_set_adsr
// FO: 0x0057B100 | RVA: 0x0057BD00 | VA: 0x0097BD00 | address: VERIFIED
// 1.1.0 FO: 0x0057C4E0 | RVA: 0x0057D0E0 | VA: 0x0097D0E0 | code: same
// called by: iss_new_voice_work
// call: int __usercall iss_ax_set_adsr@<eax>(SND_AXV *a1@<esi>)
//======================================================================
int iss_ax_set_adsr(SND_AXV *sndAxv)
{
  int result;
  bool flag;
  int v3;
  uint32_t v4;
  int adsr_atk_low;

  result = 0;
  flag = sndAxv->se_type == 1;
  sndAxv->adsr_atk = 0;
  sndAxv->adsr_rel = 1;
  *(uint32_t *)&sndAxv->adsr_vol = 0x7F007F00;
  *(uint32_t *)&sndAxv->adsr_spd = 0;
  if ( flag )
  {
    v3 = *(uint32_t *)(dword_E7C530 + 0x24);
    if ( v3 > 0 )
      result = (int)0xFC400000 / v3;
    sndAxv->adsr_rel = result;
    result = *(uint32_t *)(dword_E7C530 + 0x18);
    if ( result != 0x80000000 )
    {
      v4 = (int64_t)(pow(2.0, (double)result / 78643200.0) * 1000.0);
      if ( v4 < 5 )
        sndAxv->adsr_atk = 1;
      else
        sndAxv->adsr_atk = v4 / 5;
      adsr_atk_low = SLOWORD(sndAxv->adsr_atk);
      sndAxv->adsr_vol = 0;
      sndAxv->be_flag |= 2u;
      sndAxv->adsr_spd = 32512 / adsr_atk_low;
      return 32512 / adsr_atk_low;
    }
  }
  return result;
}

//======================================================================
// iss_ax_set_vol
// FO: 0x0057B200 | RVA: 0x0057BE00 | VA: 0x0097BE00 | address: VERIFIED
// 1.1.0 FO: 0x0057C5E0 | RVA: 0x0057D1E0 | VA: 0x0097D1E0 | code: same
// called by: iss_new_voice_work
// call: void __usercall iss_ax_set_vol(SND_SIT *a1@<ebx>, SND_REQ *a2@<edi>, SND_AXV *a3@<esi>)
//======================================================================
void iss_ax_set_vol(SND_SIT *a1, SND_REQ *a2, SND_AXV *sndAxv)
{
  int16_t v3;
  int8_t vol;
  int8_t svol;
  int8_t v6;
  int16_t ste_vol;
  int16_t srd_vol;

  LOBYTE(v3) = a2->vol;
  if ( (v3 & 0x80u) != 0 )
  {
    vol = a1->vol;
    if ( vol >= 0 )
    {
      sndAxv->ste_vol = vol;
      goto LABEL_7;
    }
    v3 = Snd_vol_ax_to_syn(*(uint32_t *)(dword_E7C52C + 4) / 0x10000);
  }
  else
  {
    v3 = (char)v3;
  }
  sndAxv->ste_vol = v3;
LABEL_7:
  svol = a2->svol;
  if ( svol < 0 )
  {
    v6 = a1->svol;
    if ( v6 < 0 )
      sndAxv->srd_vol = sndAxv->ste_vol;
    else
      sndAxv->srd_vol = v6;
  }
  else
  {
    sndAxv->srd_vol = svol;
  }
  sndAxv->ste_vol <<= 8;
  ste_vol = sndAxv->ste_vol;
  sndAxv->srd_vol <<= 8;
  srd_vol = sndAxv->srd_vol;
  sndAxv->sv_ste_vol = ste_vol;
  sndAxv->sv_srd_vol = srd_vol;
  if ( (Snd_ctrl_work.status_flag_24 & 2) != 0 && (sndAxv->req_bit & 2) == 0 )
  {
    sndAxv->be_flag |= 0x10u;
    Snd_axv_work_calc_vdown_vol(sndAxv);
  }
  Snd_axv_work_choice_now_vol(sndAxv);
  Snd_axv_work_calc_ax_vol(sndAxv);
}

//======================================================================
// iss_ax_set_pan
// FO: 0x0057B2E0 | RVA: 0x0057BEE0 | VA: 0x0097BEE0 | address: VERIFIED
// 1.1.0 FO: 0x0057C6C0 | RVA: 0x0057D2C0 | VA: 0x0097D2C0 | code: same
// name: LIKELY (was noxref_57D2C0; GameCube game/snd/snd_iss3.cpp)
// called by: nobody found
// call: void __usercall iss_ax_set_pan(int a1@<edx>, SND_AXV *a2@<ecx>, int a3@<esi>)
//======================================================================
void iss_ax_set_pan(int a1, SND_AXV *sndAxv, int a3)
{
  int8_t v3;
  int8_t v4;

  v3 = *(uint8_t *)(a1 + 0x1B);
  if ( v3 < 0 )
  {
    v3 = *(uint8_t *)(a3 + 5);
    if ( v3 < 0 )
      v3 = *(uint8_t *)(dword_E7C530 + 0x4C);
  }
  sndAxv->out_pan = v3;
  v4 = *(uint8_t *)(a1 + 0x1C);
  if ( v4 < 0 && (v4 = *(uint8_t *)(a3 + 0x11), v4 < 0) )
  {
    sndAxv->srd_span = 0x7F;
    Snd_axv_work_choice_out_span(sndAxv);
  }
  else
  {
    sndAxv->srd_span = v4;
    Snd_axv_work_choice_out_span(sndAxv);
  }
}

//======================================================================
// iss_ax_set_aux
// FO: 0x0057B330 | RVA: 0x0057BF30 | VA: 0x0097BF30 | address: VERIFIED
// 1.1.0 FO: 0x0057C710 | RVA: 0x0057D310 | VA: 0x0097D310 | code: same
// name: LIKELY (was noxref_57D310; GameCube game/snd/snd_iss3.cpp)
// called by: nobody found
// call: int __usercall iss_ax_set_aux@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<esi>)
//======================================================================
int iss_ax_set_aux(int a1, int a2, int a3)
{
  char v3;
  char v4;
  char v5;
  int sndVolSynToAxRet;
  int result;
  int v8;

  v3 = *(uint8_t *)(a2 + 0x1F);
  if ( v3 < 0 )
  {
    v4 = *(uint8_t *)(a1 + 7);
    if ( v4 < 0 )
      *(uint8_t *)(a3 + 0x7D) = 0;
    else
      *(uint8_t *)(a3 + 0x7D) = v4;
  }
  else
  {
    *(uint8_t *)(a3 + 0x7D) = v3;
  }
  v5 = *(uint8_t *)(a2 + 0x20);
  if ( v5 < 0 && (v5 = *(uint8_t *)(a1 + 8), v5 < 0) )
    *(uint8_t *)(a3 + 0x7E) = 0;
  else
    *(uint8_t *)(a3 + 0x7E) = v5;
  sndVolSynToAxRet = Snd_vol_syn_to_ax(*(char *)(a3 + 0x7D));
  v8 = *(char *)(a3 + 0x7E);
  *(uint32_t *)(a3 + 0x48) = sndVolSynToAxRet;
  result = Snd_vol_syn_to_ax(v8);
  *(uint32_t *)(a3 + 0x4C) = result;
  return result;
}

//======================================================================
// noxref_57D380
// FO: 0x0057B3A0 | RVA: 0x0057BFA0 | VA: 0x0097BFA0 | address: VERIFIED
// 1.1.0 FO: 0x0057C780 | RVA: 0x0057D380 | VA: 0x0097D380 | code: same
// called by: nobody found
// call: int __usercall noxref_57D380@<eax>(int result@<eax>, uint16_t *a2@<ecx>, uint16_t *a3)
//======================================================================
int noxref_57D380(int result, uint16_t *a2, uint16_t *a3)
{
  uint8_t *v3;
  int16_t v4;
  int16_t v5;

  v3 = (uint8_t *)dword_E7C52C;
  *(float *)(result + 0x40) = (float)*(uint16_t *)(dword_E7C534 + 2);
  v4 = *((uint16_t *)v3 + 1) + a2[0x11] + a2[0x14] + 0x64 * ((uint8_t)*a3 - *v3);
  *(uint16_t *)(result + 0x74) = v4;
  v5 = a2[0x12];
  *(uint16_t *)(result + 0x78) = v5 + v4;
  *(uint16_t *)(result + 0x76) = v5;
  return result;
}

//======================================================================
// noxref_57D400
// FO: 0x0057B420 | RVA: 0x0057C020 | VA: 0x0097C020 | address: VERIFIED
// 1.1.0 FO: 0x0057C800 | RVA: 0x0057D400 | VA: 0x0097D400 | code: same
// called by: nobody found
// call: char __usercall noxref_57D400@<al>(int a1@<eax>, int a2@<ecx>)
//======================================================================
char noxref_57D400(int a1, int a2)
{
  char result;

  *(uint8_t *)(a2 + 0x7F) = *(uint8_t *)(a1 + 0x21) != 0xFF;
  result = *(uint8_t *)(a1 + 0x21);
  *(uint8_t *)(a2 + 0x80) = result;
  return result;
}

//======================================================================
// iss_ax_set_para
// FO: 0x0057B440 | RVA: 0x0057C040 | VA: 0x0097C040 | address: VERIFIED
// 1.1.0 FO: 0x0057C820 | RVA: 0x0057D420 | VA: 0x0097D420 | code: same
// called by: iss_new_voice_work
// call: void __usercall iss_ax_set_para(SND_REQ *a1@<edi>, SND_AXV *a2@<esi>)
//======================================================================
void iss_ax_set_para(SND_REQ *a1, SND_AXV *sndAxv)
{
  long double v2;
  int64_t v3;
  float powRet;

  v2 = (double)sndAxv->out_pitch / 1200.0;
  sndAxv->field_para_related_20 = *(uint32_t *)(dword_E7C52C + 0xC) != 0;
  powRet = pow(2.0, v2);
  v3 = (int64_t)(powRet * sndAxv->sample_rate / 32000.0 * 65536.0);
  if ( (uint32_t)v3 > 262144 )
  {
    OSReport("SND Sample Rate Over.\n", v3);
    OSReport("BLK_NO : %d / REQ_NO : %d\n", a1->blk_no, a1->req_no);
  }
}

//======================================================================
// iss_new_voice_work
// FO: 0x0057B500 | RVA: 0x0057C100 | VA: 0x0097C100 | address: VERIFIED
// 1.1.0 FO: 0x0057C8E0 | RVA: 0x0057D4E0 | VA: 0x0097D4E0 | code: same
// called by: Snd_req_iss_new_play
// call: void __usercall iss_new_voice_work(SND_REQ *a1@<eax>, SND_SIT *a2@<ecx>, SND_IBLK *a3)
//======================================================================
void iss_new_voice_work(SND_REQ *a1, SND_SIT *a2, SND_IBLK *sndIblk)
{
  int8_t prio;
  SND_AXV *sndAxv;
  int8_t pan;
  int8_t v8;
  int8_t span;
  int8_t v10;
  int8_t aux_a;
  int8_t v12;
  char aux_b;
  uint8_t *v14;
  int16_t v15;
  int8_t prio2;

  prio = a1->prio;
  if ( prio < 0 )
    prio = a2->prio;
  prio2 = prio;
  sndAxv = Snd_open_axv_work();
  if ( sndAxv || (sndAxv = Snd_voice_work_open_ck(a1->blk_no, a1->req_no)) != 0 )
  {
    sndAxv->xact_cue_no_0 = AllocateSoundCue(a1->blk_no, 1u);
    iss_voice_work_init(sndAxv, a1, prio2);
    sndAxv->se_type = (a2->flag & 1) == 0;
    sndAxv->pcm_adrs = sndIblk->pcm_adrs_10;
    sndAxv->wt_adrs = sndIblk->wt_adrs_8;
    iss_ax_set_wt_ptr(dword_E7C524, a2, sndAxv);
    iss_ax_set_adsr(sndAxv);
    iss_ax_set_vol(a2, a1, sndAxv);
    pan = a1->pan;
    if ( pan < 0 )
    {
      v8 = a2->pan;
      if ( v8 < 0 )
        sndAxv->out_pan = *(uint8_t *)(dword_E7C530 + 0x4C);
      else
        sndAxv->out_pan = v8;
    }
    else
    {
      sndAxv->out_pan = pan;
    }
    span = a1->span;
    if ( span < 0 )
    {
      v10 = a2->span;
      if ( v10 < 0 )
        sndAxv->srd_span = 0x7F;
      else
        sndAxv->srd_span = v10;
    }
    else
    {
      sndAxv->srd_span = span;
    }
    Snd_axv_work_choice_out_span(sndAxv);
    aux_a = a1->aux_a;
    if ( aux_a < 0 )
    {
      v12 = a2->aux_a;
      if ( v12 < 0 )
        sndAxv->out_aux_a = 0;
      else
        sndAxv->out_aux_a = v12;
    }
    else
    {
      sndAxv->out_aux_a = aux_a;
    }
    aux_b = a1->aux_b;
    if ( aux_b < 0 && (aux_b = a2->aux_b, aux_b < 0) )
      sndAxv->out_aux_b = 0;
    else
      sndAxv->out_aux_b = aux_b;
    sndAxv->ax_aux_a = Snd_vol_syn_to_ax(sndAxv->out_aux_a);
    sndAxv->ax_aux_b = Snd_vol_syn_to_ax(sndAxv->out_aux_b);
    v14 = (uint8_t *)dword_E7C52C;
    sndAxv->sample_rate = (float)*(uint16_t *)(dword_E7C534 + 2);
    v15 = a1->pitch + a1->rnd_pitch + *((uint16_t *)v14 + 1) + 0x64 * ((uint8_t)a2->note - *v14);
    sndAxv->org_pitch = v15;
    LOWORD(v14) = a1->dop_p;
    sndAxv->dop_pitch = (int16_t)v14;
    sndAxv->out_pitch = (uint16_t)v14 + v15;
    sndAxv->lpf_flag = a1->lpf != (int8_t)0xFF;
    sndAxv->lpf_freq = a1->lpf;
    iss_ax_set_para(a1, sndAxv);
    SndSePlay(sndAxv);
  }
  else if ( a1->blk_no == 2 )
  {
    OSReport("!!!!!!!!!!!!!!!semana is none!!!!!!!!!!!!!!!!!\n");
  }
}

//======================================================================
// Snd_req_iss_new_play
// FO: 0x0057B730 | RVA: 0x0057C330 | VA: 0x0097C330 | address: VERIFIED
// 1.1.0 FO: 0x0057CB10 | RVA: 0x0057D710 | VA: 0x0097D710 | code: same
// called by: iss_req_execute
//======================================================================
void Snd_req_iss_new_play(SND_REQ *a1)
{
  SND_IBLK *sndIblk;
  SND_SIT *sit_adrs;
  SND_SIT *v3;

  sndIblk = &Snd_iss_blk[a1->blk_no];
  if ( sndIblk )
  {
    sit_adrs = sndIblk->sit_adrs_4;
    if ( sit_adrs )
    {
      v3 = &sit_adrs[a1->req_no];
      if ( (v3->flag & 4) != 0 )
        Snd_iss_new_seq_work(sndIblk, v3, a1);
      else
        iss_new_voice_work(a1, v3, sndIblk);
    }
  }
}

