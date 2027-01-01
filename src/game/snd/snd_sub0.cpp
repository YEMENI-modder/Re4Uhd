// game/snd/snd_sub0.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x0057C720 .. 0x0057CA30

#include "bio4.h"

// ---- Globals used only by this file ----
int Snd_dls_vol_tbl[128] = // EXE VA 0x00C2A3E8 (1.1.0: 0x00C2DC58) VERIFIED
{
  -904,
  -842,
  -721,
  -651,
  -601,
  -562,
  -530,
  -503,
  -480,
  -460,
  -442,
  -425,
  -410,
  -396,
  -383,
  -371,
  -360,
  -349,
  -339,
  -330,
  -321,
  -313,
  -305,
  -297,
  -289,
  -282,
  -276,
  -269,
  -263,
  -257,
  -251,
  -245,
  -239,
  -234,
  -229,
  -224,
  -219,
  -214,
  -210,
  -205,
  -201,
  -196,
  -192,
  -188,
  -184,
  -180,
  -176,
  -173,
  -169,
  -165,
  -162,
  -158,
  -155,
  -152,
  -149,
  -145,
  -142,
  -139,
  -136,
  -133,
  -130,
  -127,
  -125,
  -122,
  -119,
  -116,
  -114,
  -111,
  -109,
  -106,
  -103,
  -101,
  -99,
  -96,
  -94,
  -91,
  -89,
  -87,
  -85,
  -82,
  -80,
  -78,
  -76,
  -74,
  -72,
  -70,
  -68,
  -66,
  -64,
  -62,
  -60,
  -58,
  -56,
  -54,
  -52,
  -50,
  -49,
  -47,
  -45,
  -43,
  -42,
  -40,
  -38,
  -36,
  -35,
  -33,
  -31,
  -30,
  -28,
  -27,
  -25,
  -23,
  -22,
  -20,
  -19,
  -17,
  -16,
  -14,
  -13,
  -11,
  -10,
  -8,
  -7,
  -6,
  -4,
  -3,
  -1,
  0
};

//======================================================================
// Snd_pronounce_ck_unused
// FO: 0x0057C720 | RVA: 0x0057D320 | VA: 0x0097D320 | address: VERIFIED
// 1.1.0 FO: 0x0057DB00 | RVA: 0x0057E700 | VA: 0x0097E700 | code: same
// GameCube name: Snd_pronounce_ck
// called by: nobody found
//======================================================================
int Snd_pronounce_ck_unused()
{
  int v0; // esi
  int v1; // esi

  v0 = Snd_se_pronounce_ck_all();
  v1 = Snd_seq_pronounce_ck_type(3u) | v0;
  return v1 | Snd_str_pronounce_ck_type(3u);
}

//======================================================================
// Snd_soft_reset_req
// FO: 0x0057C750 | RVA: 0x0057D350 | VA: 0x0097D350 | address: VERIFIED
// 1.1.0 FO: 0x0057DB30 | RVA: 0x0057E730 | VA: 0x0097E730 | code: same
// called by: SndSoftReset
//======================================================================
int Snd_soft_reset_req()
{
  Snd_ctrl_work.reset_flag_22 = 1;
  return 1;
}

//======================================================================
// Snd_soft_reset_ck
// FO: 0x0057C760 | RVA: 0x0057D360 | VA: 0x0097D360 | address: VERIFIED
// 1.1.0 FO: 0x0057DB40 | RVA: 0x0057E740 | VA: 0x0097E740 | code: same
// called by: SndSoftReset
//======================================================================
int Snd_soft_reset_ck()
{
  int v0; // esi
  int v1; // esi
  int result; // eax

  if ( (Snd_ctrl_work.reset_flag_22 & 0x10) == 0 )
    return Snd_ctrl_work.reset_flag_22;
  v0 = Snd_se_pronounce_ck_all();
  v1 = Snd_seq_pronounce_ck_type(3u) | v0;
  result = v1 | Snd_str_pronounce_ck_type(3u);
  if ( !result )
    Snd_ctrl_work.reset_flag_22 = 0;
  return result;
}

//======================================================================
// Snd_reset_pan_all
// FO: 0x0057C7B0 | RVA: 0x0057D3B0 | VA: 0x0097D3B0 | address: VERIFIED
// 1.1.0 FO: 0x0057DB90 | RVA: 0x0057E790 | VA: 0x0097E790 | code: same
// called by: SndSetOutputMode
//======================================================================
void Snd_reset_pan_all()
{
  Snd_ctrl_work.se_ctrl_flag_26 |= 0x80u;
  Snd_str_reset_pan_type(3u);
}

//======================================================================
// Snd_reset_vol_all
// FO: 0x0057C7D0 | RVA: 0x0057D3D0 | VA: 0x0097D3D0 | address: VERIFIED
// 1.1.0 FO: 0x0057DBB0 | RVA: 0x0057E7B0 | VA: 0x0097E7B0 | code: same
// called by: SndDriverInit, SndSetMasterVol, SndSetOutputMode, SndSubScreenExit, SndSubScreenInit, SndSystemReset
//======================================================================
void Snd_reset_vol_all()
{
  Snd_ctrl_work.se_ctrl_flag_26 |= 0x100u;
  Snd_str_reset_vol_type(3u);
  Snd_seq_reset_vol_type(3u);
}

//======================================================================
// Snd_set_system_vol
// FO: 0x0057C800 | RVA: 0x0057D400 | VA: 0x0097D400 | address: VERIFIED
// 1.1.0 FO: 0x0057DBE0 | RVA: 0x0057E7E0 | VA: 0x0097E7E0 | code: same
// called by: SndDriverInit, SndSetMasterVol, SndSubScreenExit, SndSubScreenInit, SndSystemReset
//======================================================================
void __cdecl Snd_set_system_vol(char flg, __int16 vol)
{
  if ( (flg & 1) != 0 )
    Snd_ctrl_work.vol_mas_bgm_40 = vol << 8;
  if ( (flg & 2) != 0 )
    Snd_ctrl_work.vol_mas_se_42 = vol << 8;
  if ( (flg & 4) != 0 )
    Snd_ctrl_work.vol_iss_bgm_44 = vol << 8;
  if ( (flg & 8) != 0 )
    Snd_ctrl_work.vol_iss_se_46 = vol << 8;
  if ( (flg & 0x10) != 0 )
    Snd_ctrl_work.vol_str_bgm_48 = vol << 8;
  if ( (flg & 0x20) != 0 )
    Snd_ctrl_work.vol_str_se_4A = vol << 8;
}

//======================================================================
// Snd_get_system_vol
// FO: 0x0057C870 | RVA: 0x0057D470 | VA: 0x0097D470 | address: VERIFIED
// 1.1.0 FO: 0x0057DC50 | RVA: 0x0057E850 | VA: 0x0097E850 | code: same
// called by: SndGetMasterVol
//======================================================================
int __cdecl Snd_get_system_vol(__int16 flg)
{
  int16_t vol_str_se_4A; // [esp+0h] [ebp-4h]

  vol_str_se_4A = 0;
  switch ( flg )
  {
    case 1:
      return Snd_ctrl_work.vol_mas_bgm_40 >> 8;
    case 2:
      return Snd_ctrl_work.vol_mas_se_42 >> 8;
    case 4:
      return Snd_ctrl_work.vol_iss_bgm_44 >> 8;
    case 8:
      return Snd_ctrl_work.vol_iss_se_46 >> 8;
    case 0x10:
      return Snd_ctrl_work.vol_str_bgm_48 >> 8;
    case 0x20:
      vol_str_se_4A = Snd_ctrl_work.vol_str_se_4A;
      break;
  }
  return vol_str_se_4A >> 8;
}

//======================================================================
// Snd_vol_syn_to_ax
// FO: 0x0057C950 | RVA: 0x0057D550 | VA: 0x0097D550 | address: VERIFIED
// 1.1.0 FO: 0x0057DD30 | RVA: 0x0057E930 | VA: 0x0097E930 | code: same
// called by: Snd_axv_work_calc_ax_vol, Snd_seq_work_calc_ax_vol, Snd_str_work_calc_ax_vol, axv_work_update, axv_work_update_aux, axv_work_update_vol_pan, iss_ax_set_aux, iss_new_voice_work
//======================================================================
int __cdecl Snd_vol_syn_to_ax(int a1)
{
  int result; // eax

  result = (int)((double)Snd_dls_vol_tbl[a1] * 0.5859375);
  if ( result >= 0 )
    return 0;
  if ( result <= (int)-0x210u )
    return -0x388u;
  return result;
}

//======================================================================
// Snd_vol_ax_to_syn
// FO: 0x0057C990 | RVA: 0x0057D590 | VA: 0x0097D590 | address: VERIFIED
// 1.1.0 FO: 0x0057DD70 | RVA: 0x0057E970 | VA: 0x0097E970 | code: same
// called by: Snd_iss_get_sit_vol, get_dls_vol_pan, iss_ax_set_vol
//======================================================================
unsigned int __cdecl Snd_vol_ax_to_syn(signed int a1)
{
  unsigned int result; // eax

  if ( a1 <= (int)0xFFFFFC78 )
    return 0;
  result = 1;
  while ( a1 > Snd_dls_vol_tbl[result] )
  {
    if ( (int)++result > 0x7F )
      return 0xFFFFFFFF;
  }
  return result;
}

//======================================================================
// Snd_rnd
// FO: 0x0057C9D0 | RVA: 0x0057D5D0 | VA: 0x0097D5D0 | address: VERIFIED
// 1.1.0 FO: 0x0057DDB0 | RVA: 0x0057E9B0 | VA: 0x0097E9B0 | code: same
// called by: SndSoftReset, SndWatcher, noxref_56D7D0
//======================================================================
uint8_t __cdecl Snd_rnd()
{
  uint8_t result; // al
  signed __int16 v1; // [esp+8h] [ebp-4h]

  result = 3 * LOBYTE(Snd_ctrl_work.random_20) + HIBYTE(Snd_ctrl_work.random_20);
  HIBYTE(v1) = result;
  LOBYTE(v1) = 3 * LOBYTE(Snd_ctrl_work.random_20);
  if ( Snd_ctrl_work.random_20 == v1 )
    ++Snd_ctrl_work.random_20;
  else
    Snd_ctrl_work.random_20 = v1;
  return result;
}

//======================================================================
// Snd_get_rnd_pitch
// FO: 0x0057CA30 | RVA: 0x0057D630 | VA: 0x0097D630 | address: VERIFIED
// 1.1.0 FO: 0x0057DE10 | RVA: 0x0057EA10 | VA: 0x0097EA10 | code: same
// called by: Snd_req_work_copy_para
//======================================================================
int16_t __cdecl Snd_get_rnd_pitch(SND_SIT *a1)
{
  __int16 pitch_l; // cx
  __int16 pitch_h; // ax
  int16_t result; // ax
  __int16 v4; // si
  unsigned __int8 v5; // dl
  signed __int16 v6; // [esp+Ch] [ebp+8h]

  pitch_l = a1->pitch_l;
  pitch_h = a1->pitch_h;
  if ( pitch_l == pitch_h )
  {
    Snd_ctrl_work.rnd_pitch_2E = a1->pitch_l;
    return pitch_l;
  }
  else
  {
    v4 = pitch_h - pitch_l;
    v5 = 3 * LOBYTE(Snd_ctrl_work.random_20) + HIBYTE(Snd_ctrl_work.random_20);
    LOBYTE(v6) = 3 * LOBYTE(Snd_ctrl_work.random_20);
    HIBYTE(v6) = v5;
    if ( (__int16)(pitch_h - pitch_l) > 0x10 )
    {
      if ( Snd_ctrl_work.random_20 == v6 )
        ++Snd_ctrl_work.random_20;
      else
        Snd_ctrl_work.random_20 = v6;
      result = pitch_l + v4 / 0x10 * (v5 % 0x11);
      Snd_ctrl_work.rnd_pitch_2E = result;
    }
    else
    {
      if ( Snd_ctrl_work.random_20 == v6 )
        ++Snd_ctrl_work.random_20;
      else
        Snd_ctrl_work.random_20 = v6;
      result = pitch_l + v5 % (v4 + 1);
      Snd_ctrl_work.rnd_pitch_2E = result;
    }
  }
  return result;
}

