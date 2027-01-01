// game/snd/snd_seq0.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x0057B790 .. 0x0057BA90

#include "bio4.h"

//======================================================================
// seq_req_sub
// FO: 0x0057B790 | RVA: 0x0057C390 | VA: 0x0097C390 | address: VERIFIED
// 1.1.0 FO: 0x0057CB70 | RVA: 0x0057D770 | VA: 0x0097D770 | code: same
// called by: nobody found
// call: int __usercall seq_req_sub@<eax>(int a1@<eax>, int a2@<ebx>, int16_t a3@<si>, int16_t a4)
//======================================================================
int seq_req_sub(int snd_id, int a2, int16_t a3, int16_t a4)
{
  SND_SEQ *sndSeq;

  sndSeq = Snd_search_seq_work_snd_id(snd_id);
  if ( !sndSeq )
    return 1;
  sndSeq->req_flag |= a2;
  if ( (a2 & 1) != 0 )
  {
    sndSeq->req_fade_time = a3;
    sndSeq->req_fade_end = a4;
  }
  if ( (a2 & 4) != 0 )
    sndSeq->req_vol = a3;
  return 0;
}

//======================================================================
// seq_type_sub
// FO: 0x0057B7E0 | RVA: 0x0057C3E0 | VA: 0x0097C3E0 | address: VERIFIED
// 1.1.0 FO: 0x0057CBC0 | RVA: 0x0057D7C0 | VA: 0x0097D7C0 | code: same
// called by: SndSeqFadeOutAll_sec, Snd_seq_reset_vol_type
// call: void __usercall seq_type_sub(int16_t a1@<bx>, uint8_t a2, int a3)
//======================================================================
void seq_type_sub(int16_t a1, uint8_t a2, int a3)
{
  int i;
  SND_SEQ *sndSeq;

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  for ( i = 0; i < 8; ++i )
  {
    sndSeq = Snd_search_seq_work_seq_no_mb(i);
    if ( sndSeq->be_flag_4C && (a2 & sndSeq->seq_type) != 0 )
    {
      if ( a3 )
      {
        if ( a3 == 1 )
        {
          if ( a1 )
          {
            sndSeq->req_flag |= 1u;
            sndSeq->req_fade_time = a1;
            sndSeq->req_fade_end = 0;
          }
          else
          {
            sndSeq->req_flag |= 2u;
          }
        }
      }
      else
      {
        sndSeq->update |= 1u;
      }
    }
  }
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
}

//======================================================================
// Snd_seq_fade_check
// FO: 0x0057B890 | RVA: 0x0057C490 | VA: 0x0097C490 | address: VERIFIED
// 1.1.0 FO: 0x0057CC70 | RVA: 0x0057D870 | VA: 0x0097D870 | code: same
// called by: SndAllStopMovie, SndEventInit, SndRoomBgmMute
//======================================================================
int Snd_seq_fade_check(int snd_id)
{
  SND_SEQ *sndSeq;

  sndSeq = Snd_search_seq_work_snd_id(snd_id);
  if ( sndSeq )
    return HIBYTE(sndSeq->be_flag_4C) & 1;
  else
    return 0xFFFFFFFF;
}

//======================================================================
// Snd_seq_end_check
// FO: 0x0057B8C0 | RVA: 0x0057C4C0 | VA: 0x0097C4C0 | address: VERIFIED
// 1.1.0 FO: 0x0057CCA0 | RVA: 0x0057D8A0 | VA: 0x0097D8A0 | code: same
// called by: SndWatcher
//======================================================================
uint32_t Snd_seq_end_check(int snd_id)
{
  SND_REQ *sndSearchReqWorkSndIdRet;

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  sndSearchReqWorkSndIdRet = Snd_search_req_work_snd_id(snd_id, 3u);
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  if ( sndSearchReqWorkSndIdRet )
    return 0xFFFFFFFF;
  else
    return Snd_search_seq_work_snd_id(snd_id) != 0;
}

//======================================================================
// seq_pro_ck_req_work
// FO: 0x0057B930 | RVA: 0x0057C530 | VA: 0x0097C530 | address: VERIFIED
// 1.1.0 FO: 0x0057CD10 | RVA: 0x0057D910 | VA: 0x0097D910 | code: same
// called by: Snd_seq_pronounce_ck_type
// call: int __usercall seq_pro_ck_req_work@<eax>(int a1@<eax>, uint8_t a2@<bl>)
//======================================================================
int seq_pro_ck_req_work(int a1, uint8_t a2)
{
  int v2;
  uint8_t *i;

  v2 = 0;
  for ( i = &Snd_req_work[a1][0].use_type;
        !*((uint16_t *)i + 0xFFFFFFFE)
     || (*i & 4) != 0
     || (*i & a2) == 0
     || (*(uint8_t *)(*((uint32_t *)i + 3) + 0x16) & 4) == 0;
        i += 0x2C )
  {
    if ( ++v2 >= 0x40 )
      return 0;
  }
  return 0x10;
}

//======================================================================
// noxref_57D960
// FO: 0x0057B980 | RVA: 0x0057C580 | VA: 0x0097C580 | address: VERIFIED
// 1.1.0 FO: 0x0057CD60 | RVA: 0x0057D960 | VA: 0x0097D960 | code: same
// called by: nobody found
// call: int __usercall noxref_57D960@<eax>(uint8_t a1@<bl>)
//======================================================================
int noxref_57D960(uint8_t a1)
{
  int no2;
  SND_SEQ *sndSeq;

  no2 = 0;
  while ( 1 )
  {
    sndSeq = Snd_search_seq_work_seq_no_mb(no2);
    if ( sndSeq->be_flag_4C )
    {
      if ( (a1 & sndSeq->seq_type) != 0 )
        break;
    }
    if ( ++no2 >= 8 )
      return 0;
  }
  return 2;
}

//======================================================================
// Snd_seq_req
// FO: 0x0057B9C0 | RVA: 0x0057C5C0 | VA: 0x0097C5C0 | address: VERIFIED
// 1.1.0 FO: 0x0057CDA0 | RVA: 0x0057D9A0 | VA: 0x0097D9A0 | code: same
// called by: SndAllStopMovie, SndBgm_request_56B210, SndEventEnd, SndEventInit, SndRoomBgmMute, SndRoomBgmStart, SndRoomBgmStop, SndRoomBgmStopAll_mb (+7 more)
//======================================================================
int Snd_seq_req(int snd_id, int a2, int16_t a3, int16_t a4)
{
  SND_SEQ *sndSeq;
  int v5;

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  sndSeq = Snd_search_seq_work_snd_id(snd_id);
  if ( sndSeq )
  {
    sndSeq->req_flag |= a2;
    if ( (a2 & 1) != 0 )
    {
      sndSeq->req_fade_time = a3;
      sndSeq->req_fade_end = a4;
    }
    if ( (a2 & 4) != 0 )
      sndSeq->req_vol = a3;
    v5 = 0;
  }
  else
  {
    v5 = 1;
  }
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  return v5;
}

//======================================================================
// Snd_seq_reset_vol_type
// FO: 0x0057BA50 | RVA: 0x0057C650 | VA: 0x0097C650 | address: VERIFIED
// 1.1.0 FO: 0x0057CE30 | RVA: 0x0057DA30 | VA: 0x0097DA30 | code: same
// called by: Snd_reset_vol_all
//======================================================================
void Snd_seq_reset_vol_type(uint8_t a1)
{
  seq_type_sub(0, a1, 0);
}

//======================================================================
// SndSeqFadeOutAll_sec
// FO: 0x0057BA70 | RVA: 0x0057C670 | VA: 0x0097C670 | address: VERIFIED
// 1.1.0 FO: 0x0057CE50 | RVA: 0x0057DA50 | VA: 0x0097DA50 | code: same
// called by: SndAllFadeOut, SndAllStop, SndNextRoomInit, wrap_SndSeqFadeOutAll_sec_56B9F0
//======================================================================
void SndSeqFadeOutAll_sec(uint8_t type, uint16_t time)
{
  seq_type_sub(time, type, 1);
}

//======================================================================
// Snd_seq_pronounce_ck_type
// FO: 0x0057BA90 | RVA: 0x0057C690 | VA: 0x0097C690 | address: VERIFIED
// 1.1.0 FO: 0x0057CE70 | RVA: 0x0057DA70 | VA: 0x0097DA70 | code: same
// called by: SndStopCheck, Snd_pronounce_ck_unused, Snd_soft_reset_ck
//======================================================================
int Snd_seq_pronounce_ck_type(uint8_t a1)
{
  int seqProCkReqWorkRet;
  int v2;
  int no2;
  SND_SEQ *sndSeq;
  int v5;

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  seqProCkReqWorkRet = seq_pro_ck_req_work(Snd_ctrl_work.req_push_idx_18, a1);
  v2 = seq_pro_ck_req_work(Snd_ctrl_work.req_exec_idx_1C, a1) | seqProCkReqWorkRet;
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  no2 = 0;
  while ( 1 )
  {
    sndSeq = Snd_search_seq_work_seq_no_mb(no2);
    if ( sndSeq->be_flag_4C )
    {
      if ( (a1 & sndSeq->seq_type) != 0 )
        break;
    }
    if ( ++no2 >= 8 )
    {
      v5 = 0;
      goto LABEL_6;
    }
  }
  v5 = 2;
LABEL_6:
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
  return v2 | v5;
}

