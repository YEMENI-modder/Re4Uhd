// game/snd/snd_str4.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 13 | FO 0x00577470 .. 0x0057C6E0

#include "bio4.h"

// ---- Globals used only by this file ----
char *off_82DA94[3] = { "BIO4\\snd\\bio4bgm.xsb", "BIO4\\snd\\bio4evt.xwb", "BIO4\\snd\\bio4evt.xsb" }; // weak | EXE VA 0x00C2A224 (1.1.0: 0x00C2DA94) VERIFIED
_UNKNOWN unk_82DAA4; // weak | EXE VA 0x00C2A234 (1.1.0: 0x00C2DAA4) VERIFIED
uint16_t word_E7B86E[7]; // weak | EXE VA 0x01277FEE (1.1.0: 0x0127B86E) VERIFIED
uint32_t dword_E7B87C[5]; // weak | EXE VA 0x01277FFC (1.1.0: 0x0127B87C) VERIFIED

//======================================================================
// Snd_search_str_work_snd_id
// FO: 0x00577470 | RVA: 0x00578070 | VA: 0x00978070 | address: VERIFIED
// 1.1.0 FO: 0x00578850 | RVA: 0x00579450 | VA: 0x00979450 | code: same
// called by: SndWatcher, Snd_str_end_check, Snd_str_get_status, Snd_str_get_status_0, nextRoomStreamCheck
//======================================================================
SND_STR *__cdecl Snd_search_str_work_snd_id(int a1)
{
  SND_STR *result; // eax
  uint32_t *p_snd_id_54; // ecx

  result = 0;
  if ( a1 )
  {
    p_snd_id_54 = &Snd_str_cue_work_mb[0].snd_id_54;
    while ( !*((_WORD *)p_snd_id_54 - 7) || *p_snd_id_54 != a1 )
    {
      p_snd_id_54 += 0x17;
      result = (SND_STR *)((char *)result + 1);
      if ( (int)p_snd_id_54 >= (int)dword_E7B87C )
        return 0;
    }
    return &Snd_str_cue_work_mb[(_DWORD)result];
  }
  return result;
}
// E7B87C: using guessed type uint32_t dword_E7B87C[5];

//======================================================================
// Snd_search_str_work_str_no_mb
// FO: 0x005774C0 | RVA: 0x005780C0 | VA: 0x009780C0 | address: VERIFIED
// 1.1.0 FO: 0x005788A0 | RVA: 0x005794A0 | VA: 0x009794A0 | code: same
// called by: Snd_get_play_type, Snd_str_pronounce_ck_type, Snd_str_reset_pan_type, str_type_sub, noxref_579FE0
//======================================================================
SND_STR *__cdecl Snd_search_str_work_str_no_mb(int a1)
{
  return &Snd_str_cue_work_mb[a1];
}

//======================================================================
// XAudio2_XACTSTR_IsInited
// FO: 0x005774E0 | RVA: 0x005780E0 | VA: 0x009780E0 | address: VERIFIED
// 1.1.0 FO: 0x005788C0 | RVA: 0x005794C0 | VA: 0x009794C0 | code: same
// called by: str_player_ready
//======================================================================
BOOL __cdecl XAudio2_XACTSTR_IsInited(SND_STR *a1)
{
  uint32_t xact_str_idx_4; // eax

  xact_str_idx_4 = a1->xact_str_idx_4;
  return g_xact_str_mb[xact_str_idx_4].FileData_24 && g_xact_str_mb[xact_str_idx_4].SoundBank_28;
}

//======================================================================
// UpdateAudioCueStates
// FO: 0x00577520 | RVA: 0x00578120 | VA: 0x00978120 | address: VERIFIED
// 1.1.0 FO: 0x00578900 | RVA: 0x00579500 | VA: 0x00979500 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cb_audio_frame
//======================================================================
void __thiscall UpdateAudioCueStates(void *this)
{
  uint32_t *v1; // esi
  unsigned int State; // eax

  if ( !this && !dword_E7B6B0 )
  {
    v1 = &Snd_str_cue_work_mb[0].field_1C;
    do
    {
      if ( *((_WORD *)v1 + 0x15) )
      {
        if ( *v1 )
        {
          State = XAudio2_XACTCUE_GetState(v1[-7u]);
          if ( (State & 0x40) == 0 && State != 0xFFFFFFFF && (State & 8) != 0 )
          {
            if ( (int)*v1 > 1 )
              axv_work_pause_mb(v1[-7u], 1);
            ++*v1;
          }
        }
      }
      v1 += 0x17;
    }
    while ( (int)v1 < (int)dword_E7B844 );
  }
}
// E7B6B0: using guessed type int dword_E7B6B0;
// E7B844: using guessed type uint32_t dword_E7B844[10];

//======================================================================
// CheckSoundCueActive
// FO: 0x005775B0 | RVA: 0x005781B0 | VA: 0x009781B0 | address: VERIFIED
// 1.1.0 FO: 0x00578990 | RVA: 0x00579590 | VA: 0x00979590 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: Snd_updateResetFlag_56C560, UpdateSoundState
//======================================================================
int CheckSoundCueActive()
{
  uint16_t *p_be_flag_46; // eax

  p_be_flag_46 = &Snd_str_cue_work_mb[0].be_flag_46;
  while ( !*p_be_flag_46 )
  {
    p_be_flag_46 += 0x2E;
    if ( (int)p_be_flag_46 >= (int)word_E7B86E )
      return 0;
  }
  return 1;
}
// E7B86E: using guessed type uint16_t word_E7B86E[7];

//======================================================================
// Snd_str_updateAll_5781E0
// FO: 0x005775E0 | RVA: 0x005781E0 | VA: 0x009781E0 | address: VERIFIED
// 1.1.0 FO: 0x005789C0 | RVA: 0x005795C0 | VA: 0x009795C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Process sound cue work array with validation
void Snd_str_updateAll_5781E0()
{
  SND_STR *v0; // esi

  v0 = Snd_str_cue_work_mb;
  do
  {
    if ( v0->be_flag_46 )
    {
      if ( v0->xact_cue_no_0 != 0xFFFFFFFF )
        Sound_UpdateStreamState(v0);
    }
    ++v0;
  }
  while ( (int)v0 < (int)&unk_E7B828 );
}

//======================================================================
// LoadXACTAudioFiles
// FO: 0x00577620 | RVA: 0x00578220 | VA: 0x00978220 | address: VERIFIED
// 1.1.0 FO: 0x00578A00 | RVA: 0x00579600 | VA: 0x00979600 | code: same
// called by: SndInit, noxref_56B660
//======================================================================
void LoadXACTAudioFiles()
{
  SND_XACT_STR *v0; // edi
  const char **v1; // esi
  IXACT3WaveBank **v2; // [esp-10h] [ebp-A0h]
  DVDFileInfo v3; // [esp+8h] [ebp-88h] BYREF
  DVDFileInfo v4; // [esp+4Ch] [ebp-44h] BYREF

  v0 = g_xact_str_mb;
  v1 = (const char **)off_82DA94;
  do
  {
    LFS_OpenFile(v1[0xFFFFFFFF], &v4);
    LFS_OpenFile(*v1, &v3);
    CreateStreamingWaveBank((IXACT3Engine *)&v4, &v0->Params_0, v2);
    Sound_LoadSoundBank(&v3, v0);
    v1 += 2;
    ++v0;
  }
  while ( (int)v1 < (int)&unk_82DAA4 );
}
// 579636: variable 'v2' is possibly undefined
// 82DA94: using guessed type char *off_82DA94[3];

//======================================================================
// Snd_findCueByParams
// FO: 0x005776A0 | RVA: 0x005782A0 | VA: 0x009782A0 | address: VERIFIED
// 1.1.0 FO: 0x00578A80 | RVA: 0x00579680 | VA: 0x00979680 | code: same
// called by: nobody found
//======================================================================
uint32_t __cdecl Snd_findCueByParams(int a1, int a2, int a3)
{
  int index; // ecx
  uint32_t *pCueWork; // eax

  index = 0;
  pCueWork = &Snd_str_cue_work_mb[0].xact_cue_idx_8;
  while ( pCueWork[0xFFFFFFFF] != a2 || *pCueWork != a3 || pCueWork[0x13] != a1 )
  {
    pCueWork += 0x17;
    ++index;
    if ( (int)pCueWork >= (int)&dword_E7B830 )
      return 0;
  }
  return Snd_str_cue_work_mb[index].field_28;
}
// E7B830: using guessed type uint32_t dword_E7B830;

//======================================================================
// uses_Stop_578300
// FO: 0x00577700 | RVA: 0x00578300 | VA: 0x00978300 | address: VERIFIED
// 1.1.0 FO: 0x00578AE0 | RVA: 0x005796E0 | VA: 0x009796E0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
HRESULT uses_Stop_578300()
{
  int v0; // edi
  uint16_t *p_be_flag_46; // esi
  HRESULT result; // eax

  v0 = 0;
  p_be_flag_46 = &Snd_str_cue_work_mb[0].be_flag_46;
  do
  {
    if ( (*(_BYTE *)p_be_flag_46 & 0x10) != 0 )
    {
      result = g_xact_str_mb[*(_DWORD *)(p_be_flag_46 - 0x21)].SoundBank_28->Stop(
                 g_xact_str_mb[*(_DWORD *)(p_be_flag_46 - 0x21)].SoundBank_28,
                 p_be_flag_46[0xFFFFFFE1],
                 0);
      *p_be_flag_46 &= ~0x10u;
      *((_BYTE *)p_be_flag_46 + 2) = 4;
      *(_DWORD *)(p_be_flag_46 + 0xFFFFFFF1) = 1;
      *(_DWORD *)(p_be_flag_46 + 0xFFFFFFEF) = v0;
    }
    p_be_flag_46 += 0x2E;
    ++v0;
  }
  while ( (int)p_be_flag_46 < (int)word_E7B86E );
  return result;
}
// E7B86E: using guessed type uint16_t word_E7B86E[7];

//======================================================================
// noxref_579750
// FO: 0x00577770 | RVA: 0x00578370 | VA: 0x00978370 | address: VERIFIED
// 1.1.0 FO: 0x00578B50 | RVA: 0x00579750 | VA: 0x00979750 | code: same
// called by: nobody found
//======================================================================
SND_STR *__usercall noxref_579750@<eax>(SND_STR *result@<eax>)
{
  result->req_flag_18 &= ~1u;
  result->be_flag_46 |= 4u;
  result->rno_48 = 1;
  return result;
}

//======================================================================
// Snd_str_work_calc_ax_vol
// FO: 0x00577E90 | RVA: 0x00578A90 | VA: 0x00978A90 | address: VERIFIED
// 1.1.0 FO: 0x00579270 | RVA: 0x00579E70 | VA: 0x00979E70 | code: same
// called by: Snd_str_ax_voice_play, Snd_stream_player, noxref_5798A0
//======================================================================
int __cdecl Snd_str_work_calc_ax_vol(SND_STR *a1)
{
  int v1; // edx
  __int16 vol_str_se_4A_high; // cx
  signed __int16 v3; // ax
  signed __int16 v4; // ax
  int result; // eax

  if ( a1->str_type_50 == 4 )
  {
    v1 = (unsigned __int64)(0x81020409LL * Snd_ctrl_work.vol_mas_se_42) >> 0x20;
    vol_str_se_4A_high = SHIBYTE(Snd_ctrl_work.vol_str_se_4A);
  }
  else
  {
    v1 = (unsigned __int64)(0x81020409LL * Snd_ctrl_work.vol_mas_bgm_40) >> 0x20;
    vol_str_se_4A_high = SHIBYTE(Snd_ctrl_work.vol_str_bgm_48);
  }
  v3 = vol_str_se_4A_high * ((v1 >> 6) + ((unsigned int)v1 >> 0x1F));
  a1->out_vol_40 = v3;
  v4 = SHIBYTE(a1->now_vol_4A) * (v3 / 0x7F);
  a1->out_vol_40 = v4;
  result = Snd_vol_syn_to_ax(v4 >> 8);
  a1->ax_vol_3C = result;
  return result;
}

//======================================================================
// Snd_str_work_clear
// FO: 0x0057C6A0 | RVA: 0x0057D2A0 | VA: 0x0097D2A0 | address: VERIFIED
// 1.1.0 FO: 0x0057DA80 | RVA: 0x0057E680 | VA: 0x0097E680 | code: same
// called by: snd_work_clear
//======================================================================
void *Snd_str_work_clear()
{
  int v0; // edi
  SND_STR_gamecube *v1; // esi
  int v2; // ebx
  void *result; // eax

  v0 = 0;
  v1 = Snd_str_work;
  v2 = 4;
  do
  {
    result = memset(v1, 0, sizeof(SND_STR_gamecube));
    v1->work_id = v0++;
    ++v1;
    --v2;
  }
  while ( v2 );
  return result;
}

//======================================================================
// Snd_search_str_work_snd_id_OG
// FO: 0x0057C6E0 | RVA: 0x0057D2E0 | VA: 0x0097D2E0 | address: VERIFIED
// 1.1.0 FO: 0x0057DAC0 | RVA: 0x0057E6C0 | VA: 0x0097E6C0 | code: same
// called by: Snd_str_req_OG, str_req_sub
//======================================================================
SND_STR_gamecube *__cdecl Snd_search_str_work_snd_id_OG(int a1)
{
  SND_STR_gamecube *result; // eax

  if ( !a1 )
    return 0;
  result = Snd_str_work;
  while ( !result->be_flag || result->snd_id != a1 )
  {
    if ( (int)++result >= (int)zero_tbl )
      return 0;
  }
  return result;
}

