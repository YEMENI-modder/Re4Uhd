// Hap/syn.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x00578BB0 .. 0x00578EF0

#include "bio4.h"

//======================================================================
// SYNSetMasterVolume
// FO: 0x00578BB0 | RVA: 0x005797B0 | VA: 0x009797B0 | address: VERIFIED
// 1.1.0 FO: 0x00579F90 | RVA: 0x0057AB90 | VA: 0x0097AB90 | code: same
// called by: SndSePlay, SndSeqPlay, Snd_midi_sequencer, Snd_stream_player, axv_work_update_vol_pan, seq_play_update, seq_player, noxref_5798A0
//======================================================================
void __cdecl SYNSetMasterVolume(int a1, __int16 a2, float a3)
{
  IXACT3Cue *Cue_8; // eax
  unsigned __int16 v4; // ax

  if ( g_xact_cue_mb[a1].field_C == 1 && g_xact_cue_mb[a1].snd_id_mb_10 == a2 )
  {
    Cue_8 = g_xact_cue_mb[a1].Cue_8;
    if ( Cue_8 )
    {
      v4 = Cue_8->GetVariableIndex(Cue_8, "bio4_volume");
      if ( v4 != 0xFFFF )
        g_xact_cue_mb[a1].Cue_8->SetVariable(g_xact_cue_mb[a1].Cue_8, v4, a3);
    }
  }
}

//======================================================================
// SYNSetMasterVolume_0
// FO: 0x00578C30 | RVA: 0x00579830 | VA: 0x00979830 | address: VERIFIED
// 1.1.0 FO: 0x0057A010 | RVA: 0x0057AC10 | VA: 0x0097AC10 | code: same
// called by: SndStreamPlay
//======================================================================
void __cdecl SYNSetMasterVolume_0(int a1, int a2, __int16 a3, float a4)
{
  IXACT3Cue *Cue_8; // eax
  unsigned __int16 v5; // ax

  if ( g_xact_cue_mb[a1].field_C == 1 && g_xact_cue_mb[a1].snd_id_mb_10 == a3 && g_xact_cue_mb[a1].field_14 == a2 )
  {
    Cue_8 = g_xact_cue_mb[a1].Cue_8;
    if ( Cue_8 )
    {
      v5 = Cue_8->GetVariableIndex(Cue_8, "bio4_volume");
      if ( v5 != 0xFFFF )
        g_xact_cue_mb[a1].Cue_8->SetVariable(g_xact_cue_mb[a1].Cue_8, v5, a4);
    }
  }
}

//======================================================================
// Set_Four_Global_Floats
// FO: 0x00578CD0 | RVA: 0x005798D0 | VA: 0x009798D0 | address: VERIFIED
// 1.1.0 FO: 0x0057A0B0 | RVA: 0x0057ACB0 | VA: 0x0097ACB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: efx_req_set_new
//======================================================================
void __cdecl Set_Four_Global_Floats(float a1, float a2, float a3, float a4)
{
  flt_E7C198 = a1;
  flt_E7C1A0 = a2;
  flt_E7C190 = a3;
  flt_E7C194 = a4;
}
// E7C190: using guessed type float flt_E7C190;
// E7C194: using guessed type float flt_E7C194;
// E7C198: using guessed type float flt_E7C198;
// E7C1A0: using guessed type float flt_E7C1A0;

//======================================================================
// XactCue_get_579920
// FO: 0x00578D20 | RVA: 0x00579920 | VA: 0x00979920 | address: VERIFIED
// 1.1.0 FO: 0x0057A100 | RVA: 0x0057AD00 | VA: 0x0097AD00 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
SND_XACT_CUE *__cdecl XactCue_get_579920(int a1)
{
  return &g_xact_cue_mb[a1];
}

//======================================================================
// XactCue_clearAll_579940
// FO: 0x00578D40 | RVA: 0x00579940 | VA: 0x00979940 | address: VERIFIED
// 1.1.0 FO: 0x0057A120 | RVA: 0x0057AD20 | VA: 0x0097AD20 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
SND_XACT_CUE *XactCue_clearAll_579940()
{
  SND_XACT_CUE *result; // eax

  result = g_xact_cue_mb;
  do
  {
    result->blk_no_mb_4 = 0xFFFF;
    result->work_id_mb_0 = 0xFFFFFFFF;
    result->snd_id_mb_10 = 0;
    result->field_C = 0;
    result->field_14 = 0xFFFFFFFF;
    result->Cue_8 = 0;
    ++result;
  }
  while ( (int)result < (int)&flt_E7C190 );
  return result;
}
// E7C190: using guessed type float flt_E7C190;

//======================================================================
// StopAudioCue
// FO: 0x00578D90 | RVA: 0x00579990 | VA: 0x00979990 | address: VERIFIED
// 1.1.0 FO: 0x0057A170 | RVA: 0x0057AD70 | VA: 0x0097AD70 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: SndFileToLoad, SndSeObjInit, SndSeObjInit_0
//======================================================================
uint16_t *__cdecl StopAudioCue(__int16 a1)
{
  uint16_t *result; // eax

  result = &g_xact_cue_mb[0].blk_no_mb_4;
  do
  {
    if ( *((_DWORD *)result + 2) && *result == a1 )
    {
      *result = 0xFFFF;
      *((_DWORD *)result + 0xFFFFFFFF) = 0xFFFFFFFF;
      result[6] = 0;
      *((_DWORD *)result + 2) = 0;
      *((_DWORD *)result + 4) = 0xFFFFFFFF;
      *((_DWORD *)result + 1) = 0;
    }
    if ( *((_DWORD *)result + 8) && result[0xC] == a1 )
    {
      result[0xC] = 0xFFFF;
      *((_DWORD *)result + 5) = 0xFFFFFFFF;
      result[0x12] = 0;
      *((_DWORD *)result + 8) = 0;
      *((_DWORD *)result + 0xA) = 0xFFFFFFFF;
      *((_DWORD *)result + 7) = 0;
    }
    if ( *((_DWORD *)result + 0xE) && result[0x18] == a1 )
    {
      result[0x18] = 0xFFFF;
      *((_DWORD *)result + 0xB) = 0xFFFFFFFF;
      result[0x1E] = 0;
      *((_DWORD *)result + 0xE) = 0;
      *((_DWORD *)result + 0x10) = 0xFFFFFFFF;
      *((_DWORD *)result + 0xD) = 0;
    }
    if ( *((_DWORD *)result + 0x14) && result[0x24] == a1 )
    {
      result[0x24] = 0xFFFF;
      *((_DWORD *)result + 0x11) = 0xFFFFFFFF;
      result[0x2A] = 0;
      *((_DWORD *)result + 0x14) = 0;
      *((_DWORD *)result + 0x16) = 0xFFFFFFFF;
      *((_DWORD *)result + 0x13) = 0;
    }
    if ( *((_DWORD *)result + 0x1A) && result[0x30] == a1 )
    {
      result[0x30] = 0xFFFF;
      *((_DWORD *)result + 0x17) = 0xFFFFFFFF;
      result[0x36] = 0;
      *((_DWORD *)result + 0x1A) = 0;
      *((_DWORD *)result + 0x1C) = 0xFFFFFFFF;
      *((_DWORD *)result + 0x19) = 0;
    }
    if ( *((_DWORD *)result + 0x20) )
    {
      if ( result[0x3C] == a1 )
      {
        result[0x3C] = 0xFFFF;
        *((_DWORD *)result + 0x1D) = 0xFFFFFFFF;
        result[0x42] = 0;
        *((_DWORD *)result + 0x20) = 0;
        *((_DWORD *)result + 0x22) = 0xFFFFFFFF;
        *((_DWORD *)result + 0x1F) = 0;
      }
    }
    result += 0x48;
  }
  while ( (int)result < (int)&flt_E7C194 );
  return result;
}
// E7C194: using guessed type float flt_E7C194;

//======================================================================
// CheckSoundCueFinished
// FO: 0x00578EF0 | RVA: 0x00579AF0 | VA: 0x00979AF0 | address: VERIFIED
// 1.1.0 FO: 0x0057A2D0 | RVA: 0x0057AED0 | VA: 0x0097AED0 | code: same
// called by: Sound_UpdateStreamState, se_ctrl_pause_on, se_ctrl_pause_on2, noxref_57C720
//======================================================================
int __cdecl CheckSoundCueFinished(int a1)
{
  IXACT3Cue *pCue; // ecx

  pCue = g_xact_cue_mb[a1].Cue_8;
  if ( !pCue
    || g_xact_cue_mb[a1].field_14 == 0xFFFFFFFF && g_xact_cue_mb[a1].field_C == 1
    || !g_xact_cue_mb[a1].field_C
    || pCue->GetState(pCue, (unsigned int *)&a1)
    || a1 == 0xFFFFFFFF )
  {
    return 1;
  }
  else
  {
    return ((unsigned __int8)a1 >> 5) & 1;
  }
}

