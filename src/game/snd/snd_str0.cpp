// game/snd/snd_str0.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x00576FA0 .. 0x0057C650

#include "bio4.h"

// ---- Globals used only by this file ----
const char aStr[] = "str"; // idb
char byte_7A6F38[16] = // EXE VA 0x00BA63C8 (1.1.0: 0x00BA6F38) WEAK
{
  '\xA6',
  'A',
  '\xA5',
  '\xCD',
  '?',
  '?',
  '?',
  '?',
  '?',
  ' ',
  '\n',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0'
}; // weak
const char asc_7A6F48[] = " --"; // idb | EXE VA 0x00BA63D4 (1.1.0: 0x00BA6F48) WEAK
const char aSndStrCue[] = "snd str cue ?"; // idb | EXE VA 0x00BA641C (1.1.0: 0x00BA6F94) LIKELY
char byte_7A82F4[52] = // EXE VA 0x00BA781C (1.1.0: 0x00BA82F4) WEAK
{
  '\xA1',
  '\xB9',
  '[',
  'S',
  'n',
  'd',
  '_',
  's',
  't',
  'r',
  '_',
  'i',
  'n',
  'i',
  't',
  ']',
  ' ',
  'c',
  't',
  'p',
  '-',
  '>',
  's',
  'n',
  'd',
  '_',
  'i',
  'd',
  ' ',
  'i',
  's',
  ' ',
  'N',
  'U',
  'L',
  'L',
  '.',
  ' ',
  '+',
  '+',
  '\n',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0'
}; // weak
int dword_82D4E8[82] = // EXE VA 0x00C29C78 (1.1.0: 0x00C2D4E8) VERIFIED
{
  0,
  1,
  1,
  0,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  0,
  1,
  1,
  0,
  0,
  1,
  0,
  1,
  1,
  1,
  1,
  1,
  0,
  1,
  1,
  1,
  0,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  0,
  1,
  1,
  1,
  1,
  0,
  0,
  0,
  1,
  1,
  0,
  0,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  0,
  1,
  1,
  0,
  0,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  1,
  0
}; // weak
int dword_82D630[280] = // EXE VA 0x00C29DC0 (1.1.0: 0x00C2D630) VERIFIED
{
  0,
  0,
  0,
  1,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  1,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  1,
  1,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  1,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
uint32_t dword_E7B834[4]; // weak | EXE VA 0x01277FB4 (1.1.0: 0x0127B834) VERIFIED

//======================================================================
// Snd_str_prepare
// FO: 0x00576FA0 | RVA: 0x00577BA0 | VA: 0x00977BA0 | address: VERIFIED
// 1.1.0 FO: 0x00578380 | RVA: 0x00578F80 | VA: 0x00978F80 | code: same
// called by: SndStrReq
//======================================================================
uint32_t __cdecl Snd_str_prepare(int a1, unsigned __int16 a2, uint32_t a3)
{
  int v3; // esi
  uint32_t *v4; // eax
  uint32_t result; // eax
  int v6; // esi
  signed __int8 v7; // al
  uint32_t xact_str_idx_4; // eax
  uint32_t xact_cue_idx_8; // ecx
  uint32_t v10; // edx
  bool v11; // zf
  uint32_t AudioCue; // eax
  uint16_t str_type_50; // [esp-4h] [ebp-18h]
  uint32_t *shd_adrs; // [esp+Ch] [ebp-8h]
  _BYTE *rit_adrs; // [esp+10h] [ebp-4h]

  rit_adrs = (_BYTE *)Snd_get_rit_adrs(a2, a3);
  shd_adrs = (uint32_t *)Snd_get_shd_adrs(a2, a3);
  v3 = 0;
  v4 = &Snd_str_cue_work_mb[0].field_C;
  while ( *v4 )
  {
    v4 += 0x17;
    ++v3;
    if ( (int)v4 >= (int)dword_E7B834 )
      return 0;
  }
  if ( v3 == 0xFFFFFFFF )
    return 0;
  v6 = v3;
  Snd_str_cue_work_mb[v6].be_flag_46 = 1;
  Snd_str_cue_work_mb[v6].field_C = 1;
  Snd_str_cue_work_mb[v6].xact_cue_idx_8 = a3;
  Snd_str_cue_work_mb[v6].xact_str_idx_4 = a2;
  Snd_str_cue_work_mb[v6].req_fade_end_2E = 0;
  Snd_str_cue_work_mb[v6].req_fade_time_2C = 0;
  Snd_str_cue_work_mb[v6].now_vol_4A = 0;
  Snd_str_cue_work_mb[v6].req_flag_18 = 0;
  Snd_str_cue_work_mb[v6].req_vol_44 = 0;
  Snd_str_cue_work_mb[v6].rno_48 = 0;
  Snd_str_cue_work_mb[v6].field_49 = 0;
  Snd_str_cue_work_mb[v6].update_4C = 0;
  Snd_str_cue_work_mb[v6].nml_fade_spd_30 = 0;
  Snd_str_cue_work_mb[v6].nml_fade_end_32 = 0;
  Snd_str_cue_work_mb[v6].sys_fade_spd_34 = 0;
  Snd_str_cue_work_mb[v6].sys_fade_end_36 = 0;
  Snd_str_cue_work_mb[v6].field_42 = 0;
  Snd_str_cue_work_mb[v6].out_vol_40 = 0;
  Snd_str_cue_work_mb[v6].field_10 = 0;
  Snd_str_cue_work_mb[v6].field_28 = 0;
  if ( Snd_get_sound_mode() != 2 || (v7 = rit_adrs[0xF], v7 < 0) )
    v7 = rit_adrs[4];
  Snd_str_cue_work_mb[v6].vol_38 = v7;
  if ( (rit_adrs[0xC] & 1) != 0 )
  {
    Snd_str_cue_work_mb[v6].str_type_50 = 4;
    Snd_str_cue_work_mb[v6].str_type_mb_14 = 1;
  }
  else
  {
    Snd_str_cue_work_mb[v6].str_type_50 = 3;
  }
  xact_str_idx_4 = Snd_str_cue_work_mb[v6].xact_str_idx_4;
  xact_cue_idx_8 = Snd_str_cue_work_mb[v6].xact_cue_idx_8;
  v10 = 0;
  if ( xact_str_idx_4 )
    v11 = dword_82D630[xact_cue_idx_8] == 1;
  else
    v11 = dword_82D4E8[xact_cue_idx_8] == 1;
  LOBYTE(v10) = !v11;
  Snd_str_cue_work_mb[v6].str_type_mb_14 = v10;
  Snd_str_cue_work_mb[v6].field_1C = xact_str_idx_4 == 0;
  str_type_50 = Snd_str_cue_work_mb[v6].str_type_50;
  Snd_str_cue_work_mb[v6].shd_flag_58 = *shd_adrs;
  AudioCue = AllocateAudioCue(a2, a3, str_type_50);
  Snd_str_cue_work_mb[v6].xact_cue_no_0 = AudioCue;
  if ( AudioCue == 0xFFFFFFFF )
    OSReport(aStr, a2, a3);
  result = ++Snd_ctrl_work.snd_id_8;
  if ( !Snd_ctrl_work.snd_id_8 )
  {
    result = 1;
    Snd_ctrl_work.snd_id_8 = 1;
  }
  Snd_str_cue_work_mb[v6].snd_id_54 = result;
  return result;
}
// 82D4E8: using guessed type int dword_82D4E8[82];
// 82D630: using guessed type int dword_82D630[280];
// E7B834: using guessed type uint32_t dword_E7B834[4];

//======================================================================
// Snd_str_req
// FO: 0x005771E0 | RVA: 0x00577DE0 | VA: 0x00977DE0 | address: VERIFIED
// 1.1.0 FO: 0x005785C0 | RVA: 0x005791C0 | VA: 0x009791C0 | code: same
// called by: SndAllStop, SndAllStopMovie, SndEventStrStop, SndStrReq, SndStrReq_0, SndStrReq_2
//======================================================================
int __cdecl Snd_str_req(int a1, int a2, __int16 a3, uint16_t a4)
{
  int result; // eax

  if ( a1 )
  {
    result = a2;
    if ( Snd_str_cue_work_mb[0].snd_id_54 == a1 )
    {
      Snd_str_cue_work_mb[0].req_flag_18 |= a2;
      if ( (a2 & 6) != 0 )
      {
        Snd_str_cue_work_mb[0].req_fade_time_2C = a3;
        Snd_str_cue_work_mb[0].req_fade_end_2E = a4;
      }
      if ( (a2 & 0x10) != 0 )
        Snd_str_cue_work_mb[0].req_vol_44 = a3;
    }
    if ( Snd_str_cue_work_mb[1].snd_id_54 == a1 )
    {
      Snd_str_cue_work_mb[1].req_flag_18 |= a2;
      if ( (a2 & 6) != 0 )
      {
        Snd_str_cue_work_mb[1].req_fade_time_2C = a3;
        Snd_str_cue_work_mb[1].req_fade_end_2E = a4;
      }
      if ( (a2 & 0x10) != 0 )
        Snd_str_cue_work_mb[1].req_vol_44 = a3;
    }
    if ( Snd_str_cue_work_mb[2].snd_id_54 == a1 )
    {
      Snd_str_cue_work_mb[2].req_flag_18 |= a2;
      if ( (a2 & 6) != 0 )
      {
        Snd_str_cue_work_mb[2].req_fade_time_2C = a3;
        Snd_str_cue_work_mb[2].req_fade_end_2E = a4;
      }
      if ( (a2 & 0x10) != 0 )
        Snd_str_cue_work_mb[2].req_vol_44 = a3;
    }
    if ( Snd_str_cue_work_mb[3].snd_id_54 == a1 )
    {
      Snd_str_cue_work_mb[3].req_flag_18 |= a2;
      if ( (a2 & 6) != 0 )
      {
        Snd_str_cue_work_mb[3].req_fade_time_2C = a3;
        Snd_str_cue_work_mb[3].req_fade_end_2E = a4;
      }
      if ( (a2 & 0x10) != 0 )
        Snd_str_cue_work_mb[3].req_vol_44 = a3;
    }
  }
  return result;
}

//======================================================================
// ProcessStreamPlayers
// FO: 0x005772E0 | RVA: 0x00577EE0 | VA: 0x00977EE0 | address: VERIFIED
// 1.1.0 FO: 0x005786C0 | RVA: 0x005792C0 | VA: 0x009792C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cb_audio_frame
//======================================================================
void ProcessStreamPlayers()
{
  SND_STR *v0; // esi

  v0 = Snd_str_cue_work_mb;
  do
  {
    if ( v0->field_C == 1 )
      Snd_stream_player(v0);
    ++v0;
  }
  while ( (int)v0 < (int)&unk_E7B828 );
}

//======================================================================
// SndStreamPlay
// FO: 0x00577310 | RVA: 0x00577F10 | VA: 0x00977F10 | address: VERIFIED
// 1.1.0 FO: 0x005786F0 | RVA: 0x005792F0 | VA: 0x009792F0 | code: same
// called by: str_req_check, str_req_to_play
//======================================================================
int __cdecl SndStreamPlay(SND_STR *a1)
{
  SND_XACT_CUE *XACT_Cue_By_Parameters; // eax
  SND_XACT_CUE *v2; // edi
  IXACT3Cue *Cue_8; // eax
  float ax_vol_3C; // [esp+18h] [ebp-Ch]

  XACT_Cue_By_Parameters = Find_XACT_Cue_By_Parameters(
                             a1->xact_cue_no_0,
                             a1->xact_str_idx_4,
                             a1->xact_cue_idx_8,
                             a1->str_type_50);
  v2 = XACT_Cue_By_Parameters;
  if ( XACT_Cue_By_Parameters )
  {
    Cue_8 = XACT_Cue_By_Parameters->Cue_8;
    if ( Cue_8 )
    {
      Cue_8->Destroy(Cue_8);
      v2->Cue_8 = 0;
      OSReport(asc_7A6F48);
    }
    if ( g_xact_str_mb[a1->xact_str_idx_4].SoundBank_28->Play(
           g_xact_str_mb[a1->xact_str_idx_4].SoundBank_28,
           a1->xact_cue_idx_8,
           0,
           0,
           &v2->Cue_8) >= 0 )
    {
      ax_vol_3C = (float)a1->ax_vol_3C;
      SYNSetMasterVolume_0(a1->xact_cue_no_0, a1->xact_cue_idx_8, a1->str_type_50, ax_vol_3C);
      return 1;
    }
    else
    {
      OSReport(byte_7A6F38);
      v2->field_C = 0;
      v2->work_id_mb_0 = 0xFFFFFFFF;
      v2->snd_id_mb_10 = 0xFFFF;
      v2->blk_no_mb_4 = 0xFFFF;
      return 0xFFFFFFFF;
    }
  }
  else
  {
    OSReport(aSndStrCue, a1->xact_str_idx_4, a1->xact_cue_idx_8, a1->snd_id_54);
    return 0xFFFFFFFF;
  }
}

//======================================================================
// str_type_sub
// FO: 0x00577F40 | RVA: 0x00578B40 | VA: 0x00978B40 | address: VERIFIED
// 1.1.0 FO: 0x00579320 | RVA: 0x00579F20 | VA: 0x00979F20 | code: same
// called by: Snd_str_reset_vol_type
//======================================================================
void __usercall str_type_sub(uint16_t a1@<di>, unsigned __int8 a2, int a3)
{
  int i; // esi
  SND_STR *v4; // eax

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  for ( i = 0; i < 4; ++i )
  {
    v4 = Snd_search_str_work_str_no_mb(i);
    if ( v4 && v4->be_flag_46 && (a2 & v4->str_type_50) != 0 )
    {
      if ( a3 )
      {
        if ( a3 == 1 )
        {
          v4->update_4C |= 2u;
        }
        else if ( a3 == 2 )
        {
          if ( a1 )
          {
            v4->req_flag_18 |= 4u;
            v4->req_fade_time_2C = a1;
            v4->req_fade_end_2E = 0;
          }
          else
          {
            v4->req_flag_18 |= 8u;
          }
        }
      }
      else
      {
        v4->update_4C |= 1u;
      }
    }
  }
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
}

//======================================================================
// noxref_579FE0
// FO: 0x00578000 | RVA: 0x00578C00 | VA: 0x00978C00 | address: VERIFIED
// 1.1.0 FO: 0x005793E0 | RVA: 0x00579FE0 | VA: 0x00979FE0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_579FE0@<eax>(unsigned __int8 a1@<bl>)
{
  int v1; // esi
  SND_STR *v2; // eax

  v1 = 0;
  while ( 1 )
  {
    v2 = Snd_search_str_work_str_no_mb(v1);
    if ( v2 )
    {
      if ( v2->be_flag_46 && (a1 & v2->str_type_50) != 0 )
        break;
    }
    if ( ++v1 >= 4 )
      return 0;
  }
  return 4;
}

//======================================================================
// Snd_str_ax_voice_play
// FO: 0x00578040 | RVA: 0x00578C40 | VA: 0x00978C40 | address: VERIFIED
// 1.1.0 FO: 0x00579420 | RVA: 0x0057A020 | VA: 0x0097A020 | code: same
// called by: str_req_check, str_req_to_play
//======================================================================
int __cdecl Snd_str_ax_voice_play(SND_STR *a1)
{
  signed __int16 req_fade_time_2C; // dx
  signed __int16 v3; // ax

  req_fade_time_2C = a1->req_fade_time_2C;
  if ( req_fade_time_2C )
  {
    a1->now_vol_4A = 0;
    v3 = a1->req_fade_end_2E << 8;
    a1->nml_fade_end_32 = v3;
    a1->be_flag_46 |= 0x100u;
    a1->nml_fade_spd_30 = v3 / req_fade_time_2C;
  }
  else
  {
    a1->now_vol_4A = (char)a1->vol_38 << 8;
  }
  return Snd_str_work_calc_ax_vol(a1);
}

//======================================================================
// Snd_str_reset_pan_type
// FO: 0x005780B0 | RVA: 0x00578CB0 | VA: 0x00978CB0 | address: VERIFIED
// 1.1.0 FO: 0x00579490 | RVA: 0x0057A090 | VA: 0x0097A090 | code: same
// called by: Snd_reset_pan_all
//======================================================================
void __cdecl Snd_str_reset_pan_type(unsigned __int8 a1)
{
  int i; // esi
  SND_STR *v2; // eax

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  for ( i = 0; i < 4; ++i )
  {
    v2 = Snd_search_str_work_str_no_mb(i);
    if ( v2 && v2->be_flag_46 && (a1 & v2->str_type_50) != 0 )
      v2->update_4C |= 2u;
  }
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
}

//======================================================================
// Snd_str_reset_vol_type
// FO: 0x00578130 | RVA: 0x00578D30 | VA: 0x00978D30 | address: VERIFIED
// 1.1.0 FO: 0x00579510 | RVA: 0x0057A110 | VA: 0x0097A110 | code: same
// called by: Snd_reset_vol_all
//======================================================================
void __cdecl Snd_str_reset_vol_type(unsigned __int8 a1)
{
  str_type_sub(0, a1, 0);
}

//======================================================================
// Snd_str_pronounce_ck_type
// FO: 0x00578150 | RVA: 0x00578D50 | VA: 0x00978D50 | address: VERIFIED
// 1.1.0 FO: 0x00579530 | RVA: 0x0057A130 | VA: 0x0097A130 | code: same
// called by: Snd_pronounce_ck_unused, Snd_soft_reset_ck
//======================================================================
int __cdecl Snd_str_pronounce_ck_type(unsigned __int8 a1)
{
  int v1; // esi
  SND_STR *v2; // eax
  int v3; // esi

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  v1 = 0;
  while ( 1 )
  {
    v2 = Snd_search_str_work_str_no_mb(v1);
    if ( v2 )
    {
      if ( v2->be_flag_46 && (a1 & v2->str_type_50) != 0 )
        break;
    }
    if ( ++v1 >= 4 )
    {
      v3 = 0;
      goto LABEL_7;
    }
  }
  v3 = 4;
LABEL_7:
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  return v3;
}

//======================================================================
// Snd_str_end_check
// FO: 0x005781D0 | RVA: 0x00578DD0 | VA: 0x00978DD0 | address: VERIFIED
// 1.1.0 FO: 0x005795B0 | RVA: 0x0057A1B0 | VA: 0x0097A1B0 | code: same
// called by: SndWatcher, nextRoomStreamCheck
//======================================================================
BOOL __cdecl Snd_str_end_check(int a1)
{
  return Snd_search_str_work_snd_id(a1) != 0;
}

//======================================================================
// Snd_str_get_status_0
// FO: 0x005781F0 | RVA: 0x00578DF0 | VA: 0x00978DF0 | address: VERIFIED
// 1.1.0 FO: 0x005795D0 | RVA: 0x0057A1D0 | VA: 0x0097A1D0 | code: same
// GameCube name: Snd_str_get_status
// called by: SndStrStatusCk_0, SndStrStatusCk_1, nextRoomStreamCheck
//======================================================================
unsigned int __cdecl Snd_str_get_status_0(int a1)
{
  SND_STR *v1; // eax

  v1 = Snd_search_str_work_snd_id(a1);
  if ( v1 )
    return v1->be_flag_46;
  else
    return 0xFFFFFFFF;
}

//======================================================================
// Get_XACT_Cue_State_Flag
// FO: 0x00578220 | RVA: 0x00578E20 | VA: 0x00978E20 | address: VERIFIED
// 1.1.0 FO: 0x00579600 | RVA: 0x0057A200 | VA: 0x0097A200 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: str_player_noread
//======================================================================
int __cdecl Get_XACT_Cue_State_Flag(int a1, __int16 a2)
{
  int v2; // ecx
  SND_XACT_CUE *v3; // eax
  int v5; // [esp+0h] [ebp-4h] BYREF

  v5 = v2;
  v3 = FindSoundCue(a1, a2);
  v3->Cue_8->GetState(v3->Cue_8, (unsigned int *)&v5);
  return ((unsigned __int8)v5 >> 5) & 1;
}
// 57A203: variable 'v2' is possibly undefined

//======================================================================
// Snd_str_get_status
// FO: 0x00578260 | RVA: 0x00578E60 | VA: 0x00978E60 | address: VERIFIED
// 1.1.0 FO: 0x00579640 | RVA: 0x0057A240 | VA: 0x0097A240 | code: same
// called by: SndStrStatusCk, SndStrStatusCk_2
//======================================================================
unsigned int __cdecl Snd_str_get_status(int a1)
{
  SND_STR *v1; // eax

  v1 = Snd_search_str_work_snd_id(a1);
  if ( !v1 || v1->field_28 == 1 )
    return 0xFFFFFFFF;
  else
    return v1->be_flag_46;
}

//======================================================================
// XactCue_clear_578E90
// FO: 0x00578290 | RVA: 0x00578E90 | VA: 0x00978E90 | address: VERIFIED
// 1.1.0 FO: 0x00579670 | RVA: 0x0057A270 | VA: 0x0097A270 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __cdecl XactCue_clear_578E90(unsigned int a1)
{
  unsigned int v1; // eax

  v1 = a1;
  g_xact_cue_mb[v1].blk_no_mb_4 = 0xFFFF;
  g_xact_cue_mb[v1].work_id_mb_0 = 0xFFFFFFFF;
  g_xact_cue_mb[v1].snd_id_mb_10 = 0;
  g_xact_cue_mb[v1].field_C = 0;
  g_xact_cue_mb[v1].field_14 = 0xFFFFFFFF;
  g_xact_cue_mb[v1].Cue_8 = 0;
}

//======================================================================
// str_req_sub
// FO: 0x0057C2F0 | RVA: 0x0057CEF0 | VA: 0x0097CEF0 | address: VERIFIED
// 1.1.0 FO: 0x0057D6D0 | RVA: 0x0057E2D0 | VA: 0x0097E2D0 | code: same
// called by: nobody found
//======================================================================
int __usercall str_req_sub@<eax>(int a1@<eax>, int a2@<ebx>, __int16 a3@<si>, __int16 a4)
{
  SND_STR_gamecube *v4; // eax

  v4 = Snd_search_str_work_snd_id_OG(a1);
  if ( !v4 )
    return 1;
  v4->req_flag |= a2;
  if ( (a2 & 6) != 0 )
  {
    v4->req_fade_time = a3;
    v4->req_fade_end = a4;
  }
  if ( (a2 & 0x10) != 0 )
    v4->req_vol = a3;
  return 0;
}

//======================================================================
// Snd_str_aram_adrs_set
// FO: 0x0057C340 | RVA: 0x0057CF40 | VA: 0x0097CF40 | address: VERIFIED
// 1.1.0 FO: 0x0057D720 | RVA: 0x0057E320 | VA: 0x0097E320 | code: same
// called by: SndDriverInit
//======================================================================
void __cdecl Snd_str_aram_adrs_set(int a1, int a2)
{
  SND_STR_gamecube *v2; // eax

  v2 = &Snd_str_work[a1];
  v2->ar_buff_adrs_l = a2;
  v2->ar_buff_adrs_r = a2 + 0x20000;
  v2->ar_buff_nbl_l = 2 * a2;
  v2->ar_buff_nbl_r = 2 * (a2 + 0x20000);
}

//======================================================================
// Snd_str_init
// FO: 0x0057C380 | RVA: 0x0057CF80 | VA: 0x0097CF80 | address: VERIFIED
// 1.1.0 FO: 0x0057D760 | RVA: 0x0057E360 | VA: 0x0097E360 | code: same
// called by: Snd_str_prepare_0
//======================================================================
uint32_t __cdecl Snd_str_init(uint32_t *a1, _BYTE *a2, uint32_t a3, int a4, char a5)
{
  int v5; // eax
  SND_STR_gamecube *v6; // esi
  uint8_t *v8; // eax
  int8_t v9; // al
  bool v10; // zf
  uint32_t v11; // eax
  bool v12; // cc
  int v13; // [esp+24h] [ebp+18h]

  LOBYTE(v5) = a5;
  if ( a5 < 0 )
    LOBYTE(v5) = a2[0xA];
  v5 = (char)v5;
  v6 = &Snd_str_work[(char)v5];
  v13 = (char)v5;
  if ( v6->be_flag )
    return 0;
  if ( !++Snd_ctrl_work.snd_id_8 )
  {
    Snd_ctrl_work.snd_id_8 = 1;
    OSReport(byte_7A82F4);
    v5 = v13;
  }
  v8 = (uint8_t *)Snd_str_buff[v5];
  v6->snd_id = Snd_ctrl_work.snd_id_8;
  v6->str_type = ((a2[0xC] & 1) != 0) + 1;
  v6->update = 0;
  v6->shd_adrs = (uint32_t)a1;
  v6->rit_adrs = (uint32_t)a2;
  v6->buff_ptr = v8;
  v6->dvd_status = 0;
  v6->shd_flag = *a1;
  v6->req_flag = 0;
  *(_DWORD *)&v6->err_flag = 0;
  v6->pan = a2[5];
  v9 = a2[0xE];
  if ( v9 < 0 )
    v9 = 0x7F;
  v6->span = v9;
  v6->vol = a2[4];
  v6->svol = 0;
  v6->aux_a = a2[8];
  v6->aux_b = a2[9];
  v6->smp_rate = (float)a1[3];
  v10 = (v6->shd_flag & 1) == 0;
  *(_DWORD *)&v6->req_vol = 0;
  *(_DWORD *)&v6->now_vol = 0;
  *(_DWORD *)&v6->req_fade_end = 0;
  *(_DWORD *)&v6->nml_fade_end = 0;
  v6->sys_fade_end = 0;
  v6->file_offset = a3;
  v6->file_pos = 0;
  if ( v10 )
  {
    v6->buff_size = 0x8000;
    v6->buff_one = 0x8000;
    v6->file_size = a1[2] >> 1;
  }
  else
  {
    v6->buff_size = 0x4000;
    v6->buff_one = 0x8000;
    v6->file_size = 2 * (a1[2] >> 1);
  }
  if ( v6->file_size % 0x8000 )
    v6->file_size = (v6->file_size / 0x8000 + 1) << 0xF;
  v11 = 2 * v6->buff_size;
  v6->buff_size_nbl = v11;
  v6->next_nbl = v11;
  v6->aram_nbl = 0;
  v6->play_nbl = 0;
  v6->lptop_nbl = a1[5];
  v6->lpend_nbl = a1[6];
  v6->now_play_idx = 0xFFFF;
  v12 = v6->file_size <= 0x40000;
  v6->old_play_idx = 0xFFFF;
  *(_DWORD *)&v6->ttl_play_idx = 0;
  *(_WORD *)&v6->dvd_req_num = 1;
  v6->dvd_end_idx = 0xFF;
  *(_DWORD *)&v6->dvd_req_max = 1;
  v6->dma_end_idx = 0xFF;
  v6->dma_req_max = 8;
  if ( v12 )
  {
    v10 = (v6->shd_flag & 4) == 0;
    v6->short_flag = 1;
    v6->short_flag = 2 * v10 + 3;
  }
  *(_WORD *)&v6->rno = 0;
  v6->be_flag = 1;
  return Snd_ctrl_work.snd_id_8;
}

//======================================================================
// Snd_str_req_OG
// FO: 0x0057C5D0 | RVA: 0x0057D1D0 | VA: 0x0097D1D0 | address: VERIFIED
// 1.1.0 FO: 0x0057D9B0 | RVA: 0x0057E5B0 | VA: 0x0097E5B0 | code: same
// called by: nobody found
//======================================================================
int __cdecl Snd_str_req_OG(int a1, int a2, __int16 a3, __int16 a4)
{
  SND_STR_gamecube *v4; // eax

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  v4 = Snd_search_str_work_snd_id_OG(a1);
  if ( v4 )
  {
    v4->req_flag |= a2;
    if ( (a2 & 6) != 0 )
    {
      v4->req_fade_end = a4;
      v4->req_fade_time = a3;
    }
    if ( (a2 & 0x10) != 0 )
      v4->req_vol = a3;
  }
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  return 0;
}

//======================================================================
// Snd_str_prepare_0
// FO: 0x0057C650 | RVA: 0x0057D250 | VA: 0x0097D250 | address: VERIFIED
// 1.1.0 FO: 0x0057DA30 | RVA: 0x0057E630 | VA: 0x0097E630 | code: same
// GameCube name: Snd_str_prepare
// called by: nobody found
//======================================================================
uint32_t __cdecl Snd_str_prepare_0(unsigned __int16 a1, unsigned __int16 a2, int a3, char a4)
{
  _BYTE *rit_adrs; // ebx
  uint32_t *shd_adrs; // eax

  rit_adrs = (_BYTE *)Snd_get_rit_adrs(a1, a2);
  shd_adrs = (uint32_t *)Snd_get_shd_adrs(a1, a2);
  return Snd_str_init(shd_adrs, rit_adrs, shd_adrs[7], a3, a4);
}

