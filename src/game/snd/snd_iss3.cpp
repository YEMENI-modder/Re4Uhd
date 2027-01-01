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
//======================================================================
SND_AXV *__usercall iss_voice_work_init@<eax>(SND_AXV *result@<eax>, SND_REQ *a2@<ecx>, int8_t a3)
{
  result->xact_snd_id_mb_14 = 1;
  result->blk_no_4 = a2->blk_no;
  result->req_no_8 = a2->req_no;
  result->be_flag = 1;
  result->snd_id = a2->snd_id;
  result->srd_type = a2->srd_type;
  result->vprio = a3;
  *(_WORD *)&result->use_type = 0x102;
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
//======================================================================
uint32_t *__usercall iss_ax_set_wt_ptr@<eax>(uint32_t *result@<eax>, SND_SIT *a2@<edx>, SND_AXV *a3@<ecx>)
{
  int note; // edx
  uint32_t wt_adrs; // esi
  uint32_t v5; // edi
  uint32_t v6; // esi
  uint32_t v7; // edx
  uint32_t v8; // esi
  uint32_t v9; // esi
  int v10; // edx
  uint32_t v11; // edx
  uint32_t v12; // esi
  uint32_t v13; // esi
  int v14; // edx
  uint32_t v15; // ecx

  note = a2->note;
  wt_adrs = a3->wt_adrs;
  *result = wt_adrs;
  v5 = a3->wt_adrs + *(_DWORD *)(wt_adrs + 4) + (note & 0xFFFFFF00);
  result[1] = v5;
  v6 = a3->wt_adrs + *(_DWORD *)(wt_adrs + 8);
  result[2] = v6;
  result[2] = v6 + 0x18 * *(unsigned __int16 *)(v5 + 2 * (unsigned __int8)note);
  v7 = a3->wt_adrs + *(_DWORD *)(*result + 0xC);
  v8 = result[2];
  result[3] = v7;
  v9 = v7 + 0x50 * *(_DWORD *)(v8 + 0x10);
  v10 = *result;
  result[3] = v9;
  v11 = a3->wt_adrs + *(_DWORD *)(v10 + 0x10);
  v12 = result[2];
  result[4] = v11;
  v13 = v11 + 0x10 * *(_DWORD *)(v12 + 0x14);
  v14 = *result;
  result[4] = v13;
  v15 = *(_DWORD *)(v14 + 0x14) + a3->wt_adrs;
  result[5] = v15;
  result[5] = v15 + 0x2E * *(unsigned __int16 *)(v13 + 0xC);
  return result;
}

//======================================================================
// iss_ax_set_adsr
// FO: 0x0057B100 | RVA: 0x0057BD00 | VA: 0x0097BD00 | address: VERIFIED
// 1.1.0 FO: 0x0057C4E0 | RVA: 0x0057D0E0 | VA: 0x0097D0E0 | code: same
// called by: iss_new_voice_work
//======================================================================
int __usercall iss_ax_set_adsr@<eax>(SND_AXV *a1@<esi>)
{
  int result; // eax
  bool v2; // zf
  int v3; // ecx
  unsigned int v4; // ecx
  int adsr_atk_low; // ecx

  result = 0;
  v2 = a1->se_type == 1;
  a1->adsr_atk = 0;
  a1->adsr_rel = 1;
  *(_DWORD *)&a1->adsr_vol = 0x7F007F00;
  *(_DWORD *)&a1->adsr_spd = 0;
  if ( v2 )
  {
    v3 = *(_DWORD *)(dword_E7C530 + 0x24);
    if ( v3 > 0 )
      result = (int)0xFC400000 / v3;
    a1->adsr_rel = result;
    result = *(_DWORD *)(dword_E7C530 + 0x18);
    if ( result != 0x80000000 )
    {
      v4 = (__int64)(pow(2.0, (double)result / 78643200.0) * 1000.0);
      if ( v4 < 5 )
        a1->adsr_atk = 1;
      else
        a1->adsr_atk = v4 / 5;
      adsr_atk_low = SLOWORD(a1->adsr_atk);
      a1->adsr_vol = 0;
      a1->be_flag |= 2u;
      a1->adsr_spd = 32512 / adsr_atk_low;
      return 32512 / adsr_atk_low;
    }
  }
  return result;
}
// E7C530: using guessed type int dword_E7C530;

//======================================================================
// iss_ax_set_vol
// FO: 0x0057B200 | RVA: 0x0057BE00 | VA: 0x0097BE00 | address: VERIFIED
// 1.1.0 FO: 0x0057C5E0 | RVA: 0x0057D1E0 | VA: 0x0097D1E0 | code: same
// called by: iss_new_voice_work
//======================================================================
void __usercall iss_ax_set_vol(SND_SIT *a1@<ebx>, SND_REQ *a2@<edi>, SND_AXV *a3@<esi>)
{
  __int16 v3; // ax
  int8_t vol; // al
  int8_t svol; // al
  int8_t v6; // al
  __int16 ste_vol; // ax
  __int16 srd_vol; // cx

  LOBYTE(v3) = a2->vol;
  if ( (v3 & 0x80u) != 0 )
  {
    vol = a1->vol;
    if ( vol >= 0 )
    {
      a3->ste_vol = vol;
      goto LABEL_7;
    }
    v3 = Snd_vol_ax_to_syn(*(_DWORD *)(dword_E7C52C + 4) / 0x10000);
  }
  else
  {
    v3 = (char)v3;
  }
  a3->ste_vol = v3;
LABEL_7:
  svol = a2->svol;
  if ( svol < 0 )
  {
    v6 = a1->svol;
    if ( v6 < 0 )
      a3->srd_vol = a3->ste_vol;
    else
      a3->srd_vol = v6;
  }
  else
  {
    a3->srd_vol = svol;
  }
  a3->ste_vol <<= 8;
  ste_vol = a3->ste_vol;
  a3->srd_vol <<= 8;
  srd_vol = a3->srd_vol;
  a3->sv_ste_vol = ste_vol;
  a3->sv_srd_vol = srd_vol;
  if ( (Snd_ctrl_work.status_flag_24 & 2) != 0 && (a3->req_bit & 2) == 0 )
  {
    a3->be_flag |= 0x10u;
    Snd_axv_work_calc_vdown_vol(a3);
  }
  Snd_axv_work_choice_now_vol(a3);
  Snd_axv_work_calc_ax_vol(a3);
}
// E7C52C: using guessed type int dword_E7C52C;

//======================================================================
// iss_ax_set_pan
// FO: 0x0057B2E0 | RVA: 0x0057BEE0 | VA: 0x0097BEE0 | address: VERIFIED
// 1.1.0 FO: 0x0057C6C0 | RVA: 0x0057D2C0 | VA: 0x0097D2C0 | code: same
// name: LIKELY (was noxref_57D2C0; GameCube game/snd/snd_iss3.cpp)
// called by: nobody found
//======================================================================
void __usercall iss_ax_set_pan(int a1@<edx>, SND_AXV *a2@<ecx>, int a3@<esi>)
{
  int8_t v3; // al
  int8_t v4; // al

  v3 = *(_BYTE *)(a1 + 0x1B);
  if ( v3 < 0 )
  {
    v3 = *(_BYTE *)(a3 + 5);
    if ( v3 < 0 )
      v3 = *(_BYTE *)(dword_E7C530 + 0x4C);
  }
  a2->out_pan = v3;
  v4 = *(_BYTE *)(a1 + 0x1C);
  if ( v4 < 0 && (v4 = *(_BYTE *)(a3 + 0x11), v4 < 0) )
  {
    a2->srd_span = 0x7F;
    Snd_axv_work_choice_out_span(a2);
  }
  else
  {
    a2->srd_span = v4;
    Snd_axv_work_choice_out_span(a2);
  }
}
// E7C530: using guessed type int dword_E7C530;

//======================================================================
// iss_ax_set_aux
// FO: 0x0057B330 | RVA: 0x0057BF30 | VA: 0x0097BF30 | address: VERIFIED
// 1.1.0 FO: 0x0057C710 | RVA: 0x0057D310 | VA: 0x0097D310 | code: same
// name: LIKELY (was noxref_57D310; GameCube game/snd/snd_iss3.cpp)
// called by: nobody found
//======================================================================
int __usercall iss_ax_set_aux@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<esi>)
{
  char v3; // al
  char v4; // al
  char v5; // al
  int v6; // eax
  int result; // eax
  int v8; // [esp-8h] [ebp-8h]

  v3 = *(_BYTE *)(a2 + 0x1F);
  if ( v3 < 0 )
  {
    v4 = *(_BYTE *)(a1 + 7);
    if ( v4 < 0 )
      *(_BYTE *)(a3 + 0x7D) = 0;
    else
      *(_BYTE *)(a3 + 0x7D) = v4;
  }
  else
  {
    *(_BYTE *)(a3 + 0x7D) = v3;
  }
  v5 = *(_BYTE *)(a2 + 0x20);
  if ( v5 < 0 && (v5 = *(_BYTE *)(a1 + 8), v5 < 0) )
    *(_BYTE *)(a3 + 0x7E) = 0;
  else
    *(_BYTE *)(a3 + 0x7E) = v5;
  v6 = Snd_vol_syn_to_ax(*(char *)(a3 + 0x7D));
  v8 = *(char *)(a3 + 0x7E);
  *(_DWORD *)(a3 + 0x48) = v6;
  result = Snd_vol_syn_to_ax(v8);
  *(_DWORD *)(a3 + 0x4C) = result;
  return result;
}

//======================================================================
// noxref_57D380
// FO: 0x0057B3A0 | RVA: 0x0057BFA0 | VA: 0x0097BFA0 | address: VERIFIED
// 1.1.0 FO: 0x0057C780 | RVA: 0x0057D380 | VA: 0x0097D380 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_57D380@<eax>(int result@<eax>, _WORD *a2@<ecx>, _WORD *a3)
{
  unsigned __int8 *v3; // edx
  __int16 v4; // si
  __int16 v5; // cx

  v3 = (unsigned __int8 *)dword_E7C52C;
  *(float *)(result + 0x40) = (float)*(unsigned __int16 *)(dword_E7C534 + 2);
  v4 = *((_WORD *)v3 + 1) + a2[0x11] + a2[0x14] + 0x64 * ((unsigned __int8)*a3 - *v3);
  *(_WORD *)(result + 0x74) = v4;
  v5 = a2[0x12];
  *(_WORD *)(result + 0x78) = v5 + v4;
  *(_WORD *)(result + 0x76) = v5;
  return result;
}
// E7C52C: using guessed type int dword_E7C52C;
// E7C534: using guessed type int dword_E7C534;

//======================================================================
// noxref_57D400
// FO: 0x0057B420 | RVA: 0x0057C020 | VA: 0x0097C020 | address: VERIFIED
// 1.1.0 FO: 0x0057C800 | RVA: 0x0057D400 | VA: 0x0097D400 | code: same
// called by: nobody found
//======================================================================
char __usercall noxref_57D400@<al>(int a1@<eax>, int a2@<ecx>)
{
  char result; // al

  *(_BYTE *)(a2 + 0x7F) = *(_BYTE *)(a1 + 0x21) != 0xFF;
  result = *(_BYTE *)(a1 + 0x21);
  *(_BYTE *)(a2 + 0x80) = result;
  return result;
}

//======================================================================
// iss_ax_set_para
// FO: 0x0057B440 | RVA: 0x0057C040 | VA: 0x0097C040 | address: VERIFIED
// 1.1.0 FO: 0x0057C820 | RVA: 0x0057D420 | VA: 0x0097D420 | code: same
// called by: iss_new_voice_work
//======================================================================
void __usercall iss_ax_set_para(SND_REQ *a1@<edi>, SND_AXV *a2@<esi>)
{
  long double v2; // st7
  __int64 v3; // [esp+0h] [ebp-Ch]
  float v4; // [esp+8h] [ebp-4h]

  v2 = (double)a2->out_pitch / 1200.0;
  a2->field_para_related_20 = *(_DWORD *)(dword_E7C52C + 0xC) != 0;
  v4 = pow(2.0, v2);
  v3 = (__int64)(v4 * a2->sample_rate / 32000.0 * 65536.0);
  if ( (unsigned int)v3 > 262144 )
  {
    OSReport("SND Sample Rate Over.\n", v3);
    OSReport("BLK_NO : %d / REQ_NO : %d\n", a1->blk_no, a1->req_no);
  }
}
// E7C52C: using guessed type int dword_E7C52C;

//======================================================================
// iss_new_voice_work
// FO: 0x0057B500 | RVA: 0x0057C100 | VA: 0x0097C100 | address: VERIFIED
// 1.1.0 FO: 0x0057C8E0 | RVA: 0x0057D4E0 | VA: 0x0097D4E0 | code: same
// called by: Snd_req_iss_new_play
//======================================================================
void __usercall iss_new_voice_work(SND_REQ *a1@<eax>, SND_SIT *a2@<ecx>, SND_IBLK *a3)
{
  int8_t prio; // al
  SND_AXV *v6; // esi
  int8_t pan; // al
  int8_t v8; // al
  int8_t span; // al
  int8_t v10; // al
  int8_t aux_a; // al
  int8_t v12; // al
  char aux_b; // al
  unsigned __int8 *v14; // eax
  __int16 v15; // cx
  int8_t v16; // [esp+Ch] [ebp-4h]

  prio = a1->prio;
  if ( prio < 0 )
    prio = a2->prio;
  v16 = prio;
  v6 = Snd_open_axv_work();
  if ( v6 || (v6 = Snd_voice_work_open_ck(a1->blk_no, a1->req_no)) != 0 )
  {
    v6->xact_cue_no_0 = AllocateSoundCue(a1->blk_no, 1u);
    iss_voice_work_init(v6, a1, v16);
    v6->se_type = (a2->flag & 1) == 0;
    v6->pcm_adrs = a3->pcm_adrs_10;
    v6->wt_adrs = a3->wt_adrs_8;
    iss_ax_set_wt_ptr(dword_E7C524, a2, v6);
    iss_ax_set_adsr(v6);
    iss_ax_set_vol(a2, a1, v6);
    pan = a1->pan;
    if ( pan < 0 )
    {
      v8 = a2->pan;
      if ( v8 < 0 )
        v6->out_pan = *(_BYTE *)(dword_E7C530 + 0x4C);
      else
        v6->out_pan = v8;
    }
    else
    {
      v6->out_pan = pan;
    }
    span = a1->span;
    if ( span < 0 )
    {
      v10 = a2->span;
      if ( v10 < 0 )
        v6->srd_span = 0x7F;
      else
        v6->srd_span = v10;
    }
    else
    {
      v6->srd_span = span;
    }
    Snd_axv_work_choice_out_span(v6);
    aux_a = a1->aux_a;
    if ( aux_a < 0 )
    {
      v12 = a2->aux_a;
      if ( v12 < 0 )
        v6->out_aux_a = 0;
      else
        v6->out_aux_a = v12;
    }
    else
    {
      v6->out_aux_a = aux_a;
    }
    aux_b = a1->aux_b;
    if ( aux_b < 0 && (aux_b = a2->aux_b, aux_b < 0) )
      v6->out_aux_b = 0;
    else
      v6->out_aux_b = aux_b;
    v6->ax_aux_a = Snd_vol_syn_to_ax(v6->out_aux_a);
    v6->ax_aux_b = Snd_vol_syn_to_ax(v6->out_aux_b);
    v14 = (unsigned __int8 *)dword_E7C52C;
    v6->sample_rate = (float)*(unsigned __int16 *)(dword_E7C534 + 2);
    v15 = a1->pitch + a1->rnd_pitch + *((_WORD *)v14 + 1) + 0x64 * ((unsigned __int8)a2->note - *v14);
    v6->org_pitch = v15;
    LOWORD(v14) = a1->dop_p;
    v6->dop_pitch = (__int16)v14;
    v6->out_pitch = (_WORD)v14 + v15;
    v6->lpf_flag = a1->lpf != (int8_t)0xFF;
    v6->lpf_freq = a1->lpf;
    iss_ax_set_para(a1, v6);
    SndSePlay(v6);
  }
  else if ( a1->blk_no == 2 )
  {
    OSReport("!!!!!!!!!!!!!!!semana is none!!!!!!!!!!!!!!!!!\n");
  }
}
// E7C524: using guessed type _DWORD dword_E7C524[2];
// E7C52C: using guessed type int dword_E7C52C;
// E7C530: using guessed type int dword_E7C530;
// E7C534: using guessed type int dword_E7C534;

//======================================================================
// Snd_req_iss_new_play
// FO: 0x0057B730 | RVA: 0x0057C330 | VA: 0x0097C330 | address: VERIFIED
// 1.1.0 FO: 0x0057CB10 | RVA: 0x0057D710 | VA: 0x0097D710 | code: same
// called by: iss_req_execute
//======================================================================
void __cdecl Snd_req_iss_new_play(SND_REQ *a1)
{
  SND_IBLK *v1; // edx
  SND_SIT *sit_adrs_4; // esi
  SND_SIT *v3; // ecx

  v1 = &Snd_iss_blk[a1->blk_no];
  if ( v1 )
  {
    sit_adrs_4 = v1->sit_adrs_4;
    if ( sit_adrs_4 )
    {
      v3 = &sit_adrs_4[a1->req_no];
      if ( (v3->flag & 4) != 0 )
        Snd_iss_new_seq_work(v1, v3, a1);
      else
        iss_new_voice_work(a1, v3, v1);
    }
  }
}

