// game/snd/snd_iss1.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x00579FC0 .. 0x0057A610

#include "bio4.h"

//======================================================================
// Snd_se_end_check
// FO: 0x00579FC0 | RVA: 0x0057ABC0 | VA: 0x0097ABC0 | address: VERIFIED
// 1.1.0 FO: 0x0057B3A0 | RVA: 0x0057BFA0 | VA: 0x0097BFA0 | code: same
// called by: nobody found
//======================================================================
uint32_t Snd_se_end_check(int a1)
{
  SND_AXV *sndAxv;
  SND_REQ *sndSearchReqWorkSndIdRet;

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  sndSearchReqWorkSndIdRet = Snd_search_req_work_snd_id(a1, 2u);
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  if ( sndSearchReqWorkSndIdRet )
    return 0xFFFFFFFF;
  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  sndAxv = Snd_search_voice_work_snd_id(a1);
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  return sndAxv != 0;
}

//======================================================================
// se_cmd_req_work
// FO: 0x0057A070 | RVA: 0x0057AC70 | VA: 0x0097AC70 | address: VERIFIED
// 1.1.0 FO: 0x0057B450 | RVA: 0x0057C050 | VA: 0x0097C050 | code: same
// called by: nobody found
//======================================================================
int se_cmd_req_work(uint16_t a1, uint32_t a2, int16_t a3)
{
  SND_REQ *sndOpenReqWorkRet;

  sndOpenReqWorkRet = Snd_open_req_work();
  if ( !sndOpenReqWorkRet )
    return 1;
  sndOpenReqWorkRet->be_flag = 1;
  sndOpenReqWorkRet->cmd_no = a1;
  sndOpenReqWorkRet->use_type = 4;
  sndOpenReqWorkRet->snd_id = a2;
  sndOpenReqWorkRet->value = a3;
  return 0;
}

//======================================================================
// se_ctrl_sub
// FO: 0x0057A0C0 | RVA: 0x0057ACC0 | VA: 0x0097ACC0 | address: VERIFIED
// 1.1.0 FO: 0x0057B4A0 | RVA: 0x0057C0A0 | VA: 0x0097C0A0 | code: same
// called by: SndSeAbsFadeOutAll_sec, Snd_se_fade_out_all, Snd_se_pause_off2, Snd_se_pause_off3_mb, Snd_se_pause_on2, Snd_se_pause_on3
// call: int __usercall se_ctrl_sub@<eax>(int16_t a1@<si>, uint16_t a2)
//======================================================================
int se_ctrl_sub(int16_t a1, uint16_t a2)
{
  int16_t v2;
  int result;

  EnterCriticalSection(&GLock);
  v2 = 0x10;
  if ( (Snd_ctrl_work.reset_flag_22 & 0x10) != 0 )
    return 1;
  if ( a2 > 0x10u )
  {
    if ( a2 <= 0x200u )
    {
      switch ( a2 )
      {
        case 0x200:
          Snd_ctrl_work.se_ctrl_flag_26 |= 0x200u;
          Snd_ctrl_work.se_fout_time_28 = a1;
          LeaveCriticalSection(&GLock);
          return 0;
        case 0x20:
          Snd_ctrl_work.se_ctrl_flag_26 |= 0x20u;
          Snd_ctrl_work.status_flag_24 |= 2u;
          Snd_ctrl_work.vdown_value_2A = a1;
          LeaveCriticalSection(&GLock);
          return 0;
        case 0x40:
          Snd_ctrl_work.se_ctrl_flag_26 |= 0x40u;
          LeaveCriticalSection(&GLock);
          return 0;
      }
      goto LABEL_21;
    }
    if ( a2 != 0x400 )
    {
LABEL_21:
      LeaveCriticalSection(&GLock);
      return 0;
    }
    v2 = 0x400;
    Snd_ctrl_work.se_fout_time_28 = a1;
LABEL_20:
    Snd_ctrl_work.se_ctrl_flag_26 |= v2;
    goto LABEL_21;
  }
  if ( a2 == 0x10 )
  {
    Snd_ctrl_work.pause_blk_32 = a1;
    goto LABEL_20;
  }
  switch ( a2 )
  {
    case 1:
      Snd_ctrl_work.se_ctrl_flag_26 |= 1u;
      Snd_ctrl_work.status_flag_24 |= 1u;
      LeaveCriticalSection(&GLock);
      result = 0;
      break;
    case 2:
      Snd_ctrl_work.se_ctrl_flag_26 |= 2u;
      Snd_ctrl_work.status_flag_24 |= 1u;
      Snd_ctrl_work.pause_blk_32 = a1;
      LeaveCriticalSection(&GLock);
      result = 0;
      break;
    case 4:
      Snd_ctrl_work.se_ctrl_flag_26 |= 4u;
      Snd_ctrl_work.status_flag_24 |= 1u;
      Snd_ctrl_work.pause_blk_32 = a1;
      LeaveCriticalSection(&GLock);
      result = 0;
      break;
    case 8:
      Snd_ctrl_work.se_ctrl_flag_26 |= 8u;
      LeaveCriticalSection(&GLock);
      result = 0;
      break;
    default:
      goto LABEL_21;
  }
  return result;
}

//======================================================================
// se_pro_ck_req_work
// FO: 0x0057A2B0 | RVA: 0x0057AEB0 | VA: 0x0097AEB0 | address: VERIFIED
// 1.1.0 FO: 0x0057B690 | RVA: 0x0057C290 | VA: 0x0097C290 | code: same
// called by: Snd_se_pronounce_ck_all
// call: int __usercall se_pro_ck_req_work@<eax>(int a1@<eax>)
//======================================================================
int se_pro_ck_req_work(int a1)
{
  int v1;
  uint8_t *i;

  v1 = 0;
  for ( i = &Snd_req_work[a1][0].use_type;
        !*((uint16_t *)i + 0xFFFFFFFE)
     || (*i & 4) != 0
     || (*i & 2) == 0
     || (*(uint8_t *)(*((uint32_t *)i + 3) + 0x16) & 3) == 0;
        i += 0x2C )
  {
    if ( ++v1 >= 0x40 )
      return 0;
  }
  return 0x10;
}

//======================================================================
// noxref_57C2E0
// FO: 0x0057A300 | RVA: 0x0057AF00 | VA: 0x0097AF00 | address: VERIFIED
// 1.1.0 FO: 0x0057B6E0 | RVA: 0x0057C2E0 | VA: 0x0097C2E0 | code: same
// called by: nobody found
//======================================================================
int noxref_57C2E0()
{
  int no2;

  no2 = 0;
  while ( !Snd_axv_work_get_mb(no2)->be_flag )
  {
    if ( ++no2 >= 0x40 )
      return 0;
  }
  return 1;
}

//======================================================================
// Snd_se_pause_on2
// FO: 0x0057A330 | RVA: 0x0057AF30 | VA: 0x0097AF30 | address: VERIFIED
// 1.1.0 FO: 0x0057B710 | RVA: 0x0057C310 | VA: 0x0097C310 | code: same
// called by: SndEventInit, SndSePause, SndSePauseAll_0, SndSubScreenInit
//======================================================================
int Snd_se_pause_on2(int16_t a1)
{
  int seCtrlSubRet;

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  seCtrlSubRet = se_ctrl_sub(a1, 2u);
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  return seCtrlSubRet;
}

//======================================================================
// Snd_se_pause_on3
// FO: 0x0057A380 | RVA: 0x0057AF80 | VA: 0x0097AF80 | address: VERIFIED
// 1.1.0 FO: 0x0057B760 | RVA: 0x0057C360 | VA: 0x0097C360 | code: same
// called by: SndSePause
//======================================================================
int Snd_se_pause_on3()
{
  int seCtrlSubRet;

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  seCtrlSubRet = se_ctrl_sub(0, 4u);
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  return seCtrlSubRet;
}

//======================================================================
// Snd_se_pause_off3_mb
// FO: 0x0057A3D0 | RVA: 0x0057AFD0 | VA: 0x0097AFD0 | address: VERIFIED
// 1.1.0 FO: 0x0057B7B0 | RVA: 0x0057C3B0 | VA: 0x0097C3B0 | code: same
// called by: SndStopCheck
//======================================================================
int Snd_se_pause_off3_mb()
{
  int seCtrlSubRet;

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  seCtrlSubRet = se_ctrl_sub(0, 8u);
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  return seCtrlSubRet;
}

//======================================================================
// Snd_se_pause_off2
// FO: 0x0057A420 | RVA: 0x0057B020 | VA: 0x0097B020 | address: VERIFIED
// 1.1.0 FO: 0x0057B800 | RVA: 0x0057C400 | VA: 0x0097C400 | code: same
// called by: SndEventEnd, SndSePause, SndSePauseAll_0, SndSubScreenExit
//======================================================================
int Snd_se_pause_off2(int16_t a1)
{
  int seCtrlSubRet;

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  seCtrlSubRet = se_ctrl_sub(a1, 0x10u);
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  return seCtrlSubRet;
}

//======================================================================
// Snd_se_set_paras
// FO: 0x0057A470 | RVA: 0x0057B070 | VA: 0x0097B070 | address: VERIFIED
// 1.1.0 FO: 0x0057B850 | RVA: 0x0057C450 | VA: 0x0097C450 | code: same
// called by: SndSetDopPitch, SndSetVol, sndSurroundCalc
//======================================================================
int Snd_se_set_paras(uint32_t a1)
{
  SND_REQ *sndOpenReqWorkRet;
  int v2;

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  sndOpenReqWorkRet = Snd_open_req_work();
  if ( sndOpenReqWorkRet )
  {
    sndOpenReqWorkRet->be_flag = 1;
    sndOpenReqWorkRet->use_type = 4;
    sndOpenReqWorkRet->cmd_no = 1;
    sndOpenReqWorkRet->snd_id = a1;
    Snd_req_work_copy_para(&Snd_ctrl_work, sndOpenReqWorkRet);
    v2 = 0;
  }
  else
  {
    v2 = 1;
  }
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  return v2;
}

//======================================================================
// Snd_se_stop_one
// FO: 0x0057A4F0 | RVA: 0x0057B0F0 | VA: 0x0097B0F0 | address: VERIFIED
// 1.1.0 FO: 0x0057B8D0 | RVA: 0x0057C4D0 | VA: 0x0097C4D0 | code: same
// called by: SndBlkStop, SndStop
//======================================================================
int Snd_se_stop_one(uint32_t a1)
{
  SND_REQ *sndOpenReqWorkRet;
  int v2;

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  sndOpenReqWorkRet = Snd_open_req_work();
  if ( sndOpenReqWorkRet )
  {
    sndOpenReqWorkRet->be_flag = 1;
    sndOpenReqWorkRet->use_type = 4;
    sndOpenReqWorkRet->cmd_no = 0;
    sndOpenReqWorkRet->snd_id = a1;
    sndOpenReqWorkRet->value = 0;
    v2 = 0;
  }
  else
  {
    v2 = 1;
  }
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  return v2;
}

//======================================================================
// Snd_se_fade_out_all
// FO: 0x0057A570 | RVA: 0x0057B170 | VA: 0x0097B170 | address: VERIFIED
// 1.1.0 FO: 0x0057B950 | RVA: 0x0057C550 | VA: 0x0097C550 | code: same
// called by: SndEventInit, wrap_Snd_se_fade_out_all_56B980
//======================================================================
int Snd_se_fade_out_all(int16_t a1)
{
  int seCtrlSubRet;

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  seCtrlSubRet = se_ctrl_sub(a1, 0x200u);
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  return seCtrlSubRet;
}

//======================================================================
// SndSeAbsFadeOutAll_sec
// FO: 0x0057A5C0 | RVA: 0x0057B1C0 | VA: 0x0097B1C0 | address: VERIFIED
// 1.1.0 FO: 0x0057B9A0 | RVA: 0x0057C5A0 | VA: 0x0097C5A0 | code: same
// called by: SndAllFadeOut, SndAllStop, SndNextRoomInit, SndSePauseAll, wrap_SndSeAbsFadeOutAll_sec_56B9E0
//======================================================================
int SndSeAbsFadeOutAll_sec(int16_t time)
{
  int seCtrlSubRet;

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  seCtrlSubRet = se_ctrl_sub(time, 0x400u);
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  return seCtrlSubRet;
}

//======================================================================
// Snd_se_pronounce_ck_all
// FO: 0x0057A610 | RVA: 0x0057B210 | VA: 0x0097B210 | address: VERIFIED
// 1.1.0 FO: 0x0057B9F0 | RVA: 0x0057C5F0 | VA: 0x0097C5F0 | code: same
// called by: SndStopCheck, Snd_pronounce_ck_unused, Snd_soft_reset_ck
//======================================================================
int Snd_se_pronounce_ck_all()
{
  int seProCkReqWorkRet;
  int v1;
  int no2;
  int v3;

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  seProCkReqWorkRet = se_pro_ck_req_work(Snd_ctrl_work.req_push_idx_18);
  v1 = se_pro_ck_req_work(Snd_ctrl_work.req_exec_idx_1C) | seProCkReqWorkRet;
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  no2 = 0;
  while ( !Snd_axv_work_get_mb(no2)->be_flag )
  {
    if ( ++no2 >= 0x40 )
    {
      v3 = 0;
      goto LABEL_5;
    }
  }
  v3 = 1;
LABEL_5:
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  return v1 | v3;
}

