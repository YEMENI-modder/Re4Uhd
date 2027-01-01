// game/snd/snd_sub1.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x00576220 .. 0x005765C0

#include "bio4.h"

// ---- Globals used only by this file ----
SND_AXV Snd_voice_work[64];
uint32_t dword_E7AF54[2]; // weak | EXE VA 0x012776D4 (1.1.0: 0x0127AF54) VERIFIED
uint32_t dword_E7AF5C[6]; // weak | EXE VA 0x012776DC (1.1.0: 0x0127AF5C) VERIFIED
uint16_t word_E7AF74[2]; // weak | EXE VA 0x012776F4 (1.1.0: 0x0127AF74) VERIFIED
uint32_t dword_E7AF78[22]; // weak | EXE VA 0x012776F8 (1.1.0: 0x0127AF78) VERIFIED
int8_t byte_E7AFD2[1662]; // weak | EXE VA 0x01275452 (1.1.0: 0x01278CD2) WEAK

//======================================================================
// Snd_findSeqBySndId_576E20
// FO: 0x00576220 | RVA: 0x00576E20 | VA: 0x00976E20 | address: VERIFIED
// 1.1.0 FO: 0x00577600 | RVA: 0x00578200 | VA: 0x00978200 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
SND_SEQ *__cdecl Snd_findSeqBySndId_576E20(int a1)
{
  SND_SEQ *result; // eax
  int v2; // esi

  if ( !a1 )
    return 0;
  v2 = 0;
  while ( 1 )
  {
    result = Snd_search_seq_work_seq_no_mb(v2);
    if ( result->be_flag_4C )
    {
      if ( result->snd_id_50 == a1 )
        break;
    }
    if ( ++v2 >= 8 )
      return 0;
  }
  return result;
}

//======================================================================
// Sound_InitVoiceWork
// FO: 0x00576280 | RVA: 0x00576E80 | VA: 0x00976E80 | address: VERIFIED
// 1.1.0 FO: 0x00577660 | RVA: 0x00578260 | VA: 0x00978260 | code: same
// called by: SndInit, Snd_se_reset_check, noxref_56B660
//======================================================================
void *Sound_InitVoiceWork()
{
  int voiceIndex; // edi
  int8_t *pVoicePtr; // esi
  void *result; // eax
  int v3; // [esp+Ch] [ebp-4h]

  voiceIndex = 0;
  pVoicePtr = &Snd_voice_work[0].use_type;
  v3 = 0x40;
  do
  {
    result = memset(pVoicePtr + 0xFFFFFF7F, 0, 0x8Cu);
    *(_WORD *)(pVoicePtr + 0xFFFFFFA5) = voiceIndex;
    *(_DWORD *)(pVoicePtr + 0xFFFFFF97) = voiceIndex;
    *(_WORD *)pVoicePtr = 0;
    pVoicePtr[0xFFFFFFAB] = 0;
    *(_DWORD *)(pVoicePtr + 0xFFFFFF9B) = 0;
    pVoicePtr[8] = 0xFF;
    pVoicePtr[9] = 0xFF;
    pVoicePtr[0xA] = 0xFF;
    ++voiceIndex;
    pVoicePtr += 0x8C;
    --v3;
  }
  while ( v3 );
  return result;
}

//======================================================================
// sub_576F10
// FO: 0x00576310 | RVA: 0x00576F10 | VA: 0x00976F10 | address: VERIFIED
// 1.1.0 FO: 0x005776F0 | RVA: 0x005782F0 | VA: 0x009782F0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
char __cdecl sub_576F10(char *a1)
{
  int v1; // edi

  v1 = *((_DWORD *)a1 + 6);
  memset(a1, 0, 0x8Cu);
  *((_WORD *)a1 + 0x13) = v1;
  *((_DWORD *)a1 + 6) = v1;
  *(_WORD *)(a1 + 0x81) = 0;
  a1[0x2C] = 0;
  *((_DWORD *)a1 + 7) = 0;
  a1[0x89] = 0xFF;
  a1[0x8A] = 0xFF;
  a1[0x8B] = 0xFF;
  return 0xFF;
}

//======================================================================
// Snd_open_axv_work
// FO: 0x00576370 | RVA: 0x00576F70 | VA: 0x00976F70 | address: VERIFIED
// 1.1.0 FO: 0x00577750 | RVA: 0x00578350 | VA: 0x00978350 | code: same
// called by: iss_new_voice_work
//======================================================================
SND_AXV *__cdecl Snd_open_axv_work()
{
  uint32_t *v0; // ecx
  SND_AXV *result; // eax

  v0 = &Snd_voice_work[0].field_C;
  while ( 1 )
  {
    result = (SND_AXV *)(v0 - 3);
    if ( !*((_WORD *)v0 + 0xC) && !*v0 )
      break;
    v0 += 0x23;
    if ( (int)v0 >= (int)dword_E7AF5C )
      return 0;
  }
  return result;
}
// E7AF5C: using guessed type uint32_t dword_E7AF5C[6];

//======================================================================
// Snd_axv_work_get_mb
// FO: 0x005763A0 | RVA: 0x00576FA0 | VA: 0x00976FA0 | address: VERIFIED
// 1.1.0 FO: 0x00577780 | RVA: 0x00578380 | VA: 0x00978380 | code: same
// called by: Audio_Processing_577780, SndBlkStop, SndSePlay, Snd_axv_work_close_check, Snd_axv_work_control, Snd_se_pronounce_ck_all, Snd_voice_work_open_ck, req_cmd_se_para (+10 more)
//======================================================================
SND_AXV *__cdecl Snd_axv_work_get_mb(int no)
{
  return &Snd_voice_work[no];
}

//======================================================================
// req_cmd_se_stop
// FO: 0x005763C0 | RVA: 0x00576FC0 | VA: 0x00976FC0 | address: VERIFIED
// 1.1.0 FO: 0x005777A0 | RVA: 0x005783A0 | VA: 0x009783A0 | code: same
// called by: iss_req_command, iss_req_execute, noxref_57C890
//======================================================================
void __cdecl req_cmd_se_stop(int a1)
{
  uint32_t *p_snd_id; // esi

  p_snd_id = &Snd_voice_work[0].snd_id;
  do
  {
    if ( *((_WORD *)p_snd_id + 0xFFFFFFFE) && *p_snd_id == a1 && *((_BYTE *)p_snd_id + 0x5A) == 1 )
      Snd_stop_voice_work((SND_AXV *)(p_snd_id + 0xFFFFFFF6));
    p_snd_id += 0x23;
  }
  while ( (int)p_snd_id < (int)dword_E7AF78 );
}
// E7AF78: using guessed type uint32_t dword_E7AF78[22];

//======================================================================
// Snd_search_voice_work_snd_id
// FO: 0x00576420 | RVA: 0x00577020 | VA: 0x00977020 | address: VERIFIED
// 1.1.0 FO: 0x00577800 | RVA: 0x00578400 | VA: 0x00978400 | code: same
// called by: Snd_se_end_check, XAudio2_XACTCUE_GetState_0
//======================================================================
SND_AXV *__cdecl Snd_search_voice_work_snd_id(int a1)
{
  int8_t *p_play_type; // ecx
  SND_AXV *result; // eax

  p_play_type = &Snd_voice_work[0].play_type;
  while ( 1 )
  {
    result = (SND_AXV *)(p_play_type + 0xFFFFFF7E);
    if ( *((_WORD *)p_play_type + 0xFFFFFFD1) )
    {
      if ( *p_play_type == 1 && *(_DWORD *)(p_play_type + 0xFFFFFFA6) == a1 )
        break;
    }
    p_play_type += 0x8C;
    if ( (int)p_play_type >= (int)byte_E7AFD2 )
      return 0;
  }
  return result;
}

//======================================================================
// Snd_search_voice_work_snd_blk_id_mb
// FO: 0x00576470 | RVA: 0x00577070 | VA: 0x00977070 | address: VERIFIED
// 1.1.0 FO: 0x00577850 | RVA: 0x00578450 | VA: 0x00978450 | code: same
// called by: XAudio2_XACTCUE_GetState_1
//======================================================================
SND_AXV *__cdecl Snd_search_voice_work_snd_blk_id_mb(int snd_id, int blk_no)
{
  int8_t *p_play_type; // ecx
  SND_AXV *result; // eax

  p_play_type = &Snd_voice_work[0].play_type;
  while ( 1 )
  {
    result = (SND_AXV *)(p_play_type - 0x82);
    if ( *((_WORD *)p_play_type + 0xFFFFFFD1) )
    {
      if ( *p_play_type == 1 && *(_DWORD *)(p_play_type - 0x7E) == blk_no && *(_DWORD *)(p_play_type - 0x5A) == snd_id )
        break;
    }
    p_play_type += 0x8C;
    if ( (int)p_play_type >= (int)byte_E7AFD2 )
      return 0;
  }
  return result;
}

//======================================================================
// Snd_get_play_type
// FO: 0x005764C0 | RVA: 0x005770C0 | VA: 0x009770C0 | address: VERIFIED
// 1.1.0 FO: 0x005778A0 | RVA: 0x005784A0 | VA: 0x009784A0 | code: same
// called by: SndSetDopPitch, SndSetVol, SndStop
//======================================================================
int __cdecl Snd_get_play_type(int snd_id)
{
  uint16_t *p_be_flag; // eax
  int i; // esi
  SND_SEQ *v3; // eax
  int v4; // esi
  SND_STR *v5; // eax

  p_be_flag = &Snd_voice_work[0].be_flag;
  do
  {
    if ( *((_DWORD *)p_be_flag + 1) == snd_id && *p_be_flag )
      return 1;
    p_be_flag += 0x46;
  }
  while ( (int)p_be_flag < (int)word_E7AF74 );
  for ( i = 0; i < 8; ++i )
  {
    v3 = Snd_search_seq_work_seq_no_mb(i);
    if ( v3->snd_id_50 == snd_id && v3->be_flag_4C )
      return 2;
  }
  v4 = 0;
  while ( 1 )
  {
    v5 = Snd_search_str_work_str_no_mb(v4);
    if ( v5->snd_id_54 == snd_id )
    {
      if ( v5->be_flag_46 )
        break;
    }
    if ( ++v4 >= 4 )
      return 0;
  }
  return 3;
}
// E7AF74: using guessed type uint16_t word_E7AF74[2];

//======================================================================
// Snd_stop_voice_work_mb
// FO: 0x00576570 | RVA: 0x00577170 | VA: 0x00977170 | address: VERIFIED
// 1.1.0 FO: 0x00577950 | RVA: 0x00578550 | VA: 0x00978550 | code: same
// GameCube name: Snd_stop_voice_work
// called by: call_Snd_stop_voice_work_mb_2C6D20, r221_moveElevator, r221_operateElevator
//======================================================================
void __cdecl Snd_stop_voice_work_mb(int blk_no, int req_no)
{
  uint32_t *p_blk_no_4; // eax

  p_blk_no_4 = &Snd_voice_work[0].blk_no_4;
  while ( !*((_WORD *)p_blk_no_4 + 0x10) || *p_blk_no_4 != blk_no || p_blk_no_4[1] != req_no )
  {
    p_blk_no_4 += 0x23;
    if ( (int)p_blk_no_4 >= (int)dword_E7AF54 )
      return;
  }
  Snd_stop_voice_work((SND_AXV *)(p_blk_no_4 - 1));
}
// E7AF54: using guessed type uint32_t dword_E7AF54[2];

//======================================================================
// Snd_stop_voice_work
// FO: 0x005765C0 | RVA: 0x005771C0 | VA: 0x009771C0 | address: VERIFIED
// 1.1.0 FO: 0x005779A0 | RVA: 0x005785A0 | VA: 0x009785A0 | code: same
// called by: SndSePlay, Snd_stop_voice_work_mb, Snd_voice_work_open_ck, req_cmd_se_stop
//======================================================================
void __cdecl Snd_stop_voice_work(SND_AXV *a1)
{
  if ( a1->play_type != 2 )
    Snd_axv_work_note_off(a1, a1->adsr_rel);
}

