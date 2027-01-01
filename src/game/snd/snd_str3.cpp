// game/snd/snd_str3.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 1 | FO 0x00577430 .. 0x00577430

#include "bio4.h"

//======================================================================
// Snd_str_ax_voice_stop
// FO: 0x00577430 | RVA: 0x00578030 | VA: 0x00978030 | address: VERIFIED
// 1.1.0 FO: 0x00578810 | RVA: 0x00579410 | VA: 0x00979410 | code: same
// called by: Snd_str_stopCue_578510, str_player_idle, str_player_noread, str_player_normal, str_player_ready, noxref_579AA0, noxref_579BD0
//======================================================================
HRESULT Snd_str_ax_voice_stop(SND_STR *sndStr)
{
  return g_xact_str_mb[sndStr->xact_str_idx_4].SoundBank_28->Stop(
           g_xact_str_mb[sndStr->xact_str_idx_4].SoundBank_28,
           sndStr->xact_cue_idx_8,
           0);
}

