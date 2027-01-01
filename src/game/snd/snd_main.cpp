// game/snd/snd_main.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x0056B860 .. 0x0056B960

#include "bio4.h"

//======================================================================
// snd_work_clear
// FO: 0x0056B860 | RVA: 0x0056C460 | VA: 0x0096C460 | address: VERIFIED
// 1.1.0 FO: 0x0056CBF0 | RVA: 0x0056D7F0 | VA: 0x0096D7F0 | code: same
// called by: SndDriverInit
//======================================================================
void *snd_work_clear()
{
  memset(&Snd_ctrl_work, 0, sizeof(Snd_ctrl_work));
  Snd_ctrl_work.zero_adrs_C = (uint32_t)zero_tbl;
  bzero(zero_tbl, 0x100u);
  Snd_ctrl_work.req_push_idx_18 = 0;
  Snd_ctrl_work.req_exec_idx_1C = 1;
  Snd_ctrl_work.random_20 = 3383;
  Snd_req_work_clear();
  Snd_efx_work_clear();
  Snd_seq_work_clear();
  return Snd_str_work_clear();
}

//======================================================================
// Snd_get_sound_mode
// FO: 0x0056B8E0 | RVA: 0x0056C4E0 | VA: 0x0096C4E0 | address: VERIFIED
// 1.1.0 FO: 0x0056CC70 | RVA: 0x0056D870 | VA: 0x0096D870 | code: same
// called by: Snd_axv_work_choice_now_vol, Snd_axv_work_choice_out_span, Snd_isStereo2AndSrdType_577300, Snd_str_prepare, axv_work_update_vol_pan, noxref_578E30
//======================================================================
uint32_t Snd_get_sound_mode()
{
  return Snd_ctrl_work.snd_mode_4;
}

//======================================================================
// noxref_56D880
// FO: 0x0056B8F0 | RVA: 0x0056C4F0 | VA: 0x0096C4F0 | address: VERIFIED
// 1.1.0 FO: 0x0056CC80 | RVA: 0x0056D880 | VA: 0x0096D880 | code: same
// called by: nobody found
//======================================================================
int noxref_56D880()
{
  __RAS_OSDisableInterrupts_begin();
  return OSRestoreInterrupts();
}

//======================================================================
// Snd_set_sound_mode
// FO: 0x0056B900 | RVA: 0x0056C500 | VA: 0x0096C500 | address: VERIFIED
// 1.1.0 FO: 0x0056CC90 | RVA: 0x0056D890 | VA: 0x0096D890 | code: same
// called by: nobody found
//======================================================================
int __cdecl Snd_set_sound_mode(uint32_t a1)
{
  Snd_ctrl_work.snd_mode_4 = a1;
  __RAS_OSDisableInterrupts_begin();
  return OSRestoreInterrupts();
}

//======================================================================
// Snd_setMode2_56C530
// FO: 0x0056B930 | RVA: 0x0056C530 | VA: 0x0096C530 | address: VERIFIED
// 1.1.0 FO: 0x0056CCC0 | RVA: 0x0056D8C0 | VA: 0x0096D8C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Set sound mode to 2 with atomic interrupt protection
uint32_t Snd_setMode2_56C530()
{
  Snd_ctrl_work.snd_mode_4 = 2;
  __RAS_OSDisableInterrupts_begin();
  OSRestoreInterrupts();
  return Snd_ctrl_work.snd_mode_4;
}

//======================================================================
// Snd_updateResetFlag_56C560
// FO: 0x0056B960 | RVA: 0x0056C560 | VA: 0x0096C560 | address: VERIFIED
// 1.1.0 FO: 0x0056CCF0 | RVA: 0x0056D8F0 | VA: 0x0096D8F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void Snd_updateResetFlag_56C560()
{
  if ( (Snd_ctrl_work.reset_flag_22 & 1) != 0 && !CheckSoundCueActive() && !CheckSoundSequencerActive() )
    Snd_ctrl_work.reset_flag_22 = 0;
}

