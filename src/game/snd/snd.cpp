// game/snd/snd.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 166 | FO 0x00569640 .. 0x007018C0

#include "bio4.h"

// ---- Globals used only by this file ----
__int16 StrFileTbl[2] = { 1, 95 }; // weak | EXE VA 0x00C2966C (1.1.0: 0x00C2CEDC) VERIFIED
char str_flag = '\x01'; // weak | EXE VA 0x00C29670 (1.1.0: 0x00C2CEE0) VERIFIED
float flt_82CEE8 = 1.5707964; // weak | EXE VA 0x00C29678 (1.1.0: 0x00C2CEE8) VERIFIED
unsigned int (__cdecl *end_check_tbl_1467[2])(int) = { &Snd_se_end_check, &Snd_seq_end_check }; // weak | EXE VA 0x00C29698 (1.1.0: 0x00C2CF08) VERIFIED
SND_WORK *pSnd; // EXE VA 0x012201FC (1.1.0: 0x01223A7C) VERIFIED
int dword_E412D0[]; // weak | EXE VA 0x0123DA50 (1.1.0: 0x012412D0) VERIFIED
int dword_E412D4[]; // weak | EXE VA 0x0123DA54 (1.1.0: 0x012412D4) VERIFIED
float flt_E412E0; // weak | EXE VA 0x0123DA60 (1.1.0: 0x012412E0) VERIFIED
int SndStrAramAddr[4]; // EXE VA 0x0123DA64 (1.1.0: 0x012412E4) LIKELY
int dword_E474AC; // weak | EXE VA 0x01243C2C (1.1.0: 0x012474AC) VERIFIED

//======================================================================
// Snd_issBlk_setBit_56A240
// FO: 0x00569640 | RVA: 0x0056A240 | VA: 0x0096A240 | address: VERIFIED
// 1.1.0 FO: 0x0056A9D0 | RVA: 0x0056B5D0 | VA: 0x0096B5D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint32_t *Snd_issBlk_setBit_56A240(uint32_t a1)
{
  uint32_t *result;

  result = &pSnd->iss_blk_state_C[a1 >> 5];
  *result |= 0x80000000 >> (a1 & 0x1F);
  return result;
}

//======================================================================
// Snd_issBlk_clearBit_56A270
// FO: 0x00569670 | RVA: 0x0056A270 | VA: 0x0096A270 | address: VERIFIED
// 1.1.0 FO: 0x0056AA00 | RVA: 0x0056B600 | VA: 0x0096B600 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint32_t *Snd_issBlk_clearBit_56A270(uint32_t a1)
{
  uint32_t *result;

  result = &pSnd->iss_blk_state_C[a1 >> 5];
  *result &= ~(0x80000000 >> (a1 & 0x1F));
  return result;
}

//======================================================================
// Snd_issBlk_checkBit_56A2A0
// FO: 0x005696A0 | RVA: 0x0056A2A0 | VA: 0x0096A2A0 | address: VERIFIED
// 1.1.0 FO: 0x0056AA30 | RVA: 0x0056B630 | VA: 0x0096B630 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
uint32_t Snd_issBlk_checkBit_56A2A0(uint32_t a1)
{
  return pSnd->iss_blk_state_C[a1 >> 5] & (0x80000000 >> (a1 & 0x1F));
}

//======================================================================
// noxref_56B660
// FO: 0x005696D0 | RVA: 0x0056A2D0 | VA: 0x0096A2D0 | address: VERIFIED
// 1.1.0 FO: 0x0056AA60 | RVA: 0x0056B660 | VA: 0x0096B660 | code: same
// called by: nobody found
//======================================================================
void noxref_56B660()
{
  XAudio2_InitXACT();
  XAudio2_InitXACTCues();
  XAudio2_InitXACTCueWork();
  Sound_InitVoiceWork();
  Audio_Controller_577FB0();
  Audio_CreateThread();
  LoadXACTAudioFiles();
}

//======================================================================
// Snd_str_blk_init
// FO: 0x00569700 | RVA: 0x0056A300 | VA: 0x0096A300 | address: VERIFIED
// 1.1.0 FO: 0x0056AA90 | RVA: 0x0056B690 | VA: 0x0096B690 | code: same
// called by: SndStrReq
//======================================================================
SND_RBLK *Snd_str_blk_init(int a1, uint32_t *a2)
{
  SND_RBLK *result;

  result = &Snd_str_blk[a1];
  result->rit_num_0 = *a2;
  result->sbh_adrs_8 = (uint32_t)a2 + a2[1];
  result->rit_adrs_4 = (uint32_t)a2 + a2[2];
  return result;
}

//======================================================================
// SndBgmTblInit
// FO: 0x00569730 | RVA: 0x0056A330 | VA: 0x0096A330 | address: VERIFIED
// 1.1.0 FO: 0x0056AAC0 | RVA: 0x0056B6C0 | VA: 0x0096B6C0 | code: same
// called by: cGameSave::load
//======================================================================
void SndBgmTblInit()
{
  uint16_t *v0;
  uint16_t room_no;
  int v2;
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t *v4;

  v0 = (uint16_t *)(SndMem.BgmTblAddr + *(uint32_t *)(SndMem.BgmTblAddr + 4));
  room_no = *v0;
  if ( *v0 != 0xFFFF )
  {
    v2 = 0;
    do
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, room_no);
      if ( RoomSavePtr )
      {
        v4 = (uint32_t *)(SndMem.BgmTblAddr
                      + *(uint32_t *)SndMem.BgmTblAddr
                      + *(uint32_t *)(v2 + *(uint32_t *)SndMem.BgmTblAddr + SndMem.BgmTblAddr));
        RoomSavePtr->BgmTable[0] = v4[2];
        RoomSavePtr->StrTable[0] = v4[8];
        RoomSavePtr->BgmTable[1] = v4[3];
        RoomSavePtr->StrTable[1] = v4[9];
        RoomSavePtr->BgmTable[2] = v4[4];
        RoomSavePtr->StrTable[2] = v4[0xA];
        RoomSavePtr->BgmTable[3] = v4[5];
        RoomSavePtr->StrTable[3] = v4[0xB];
        RoomSavePtr->BgmTable[4] = v4[6];
        RoomSavePtr->StrTable[4] = v4[0xC];
        RoomSavePtr->BgmTable[5] = v4[7];
        RoomSavePtr->StrTable[5] = v4[0xD];
      }
      room_no = v0[1];
      ++v0;
      v2 += 4;
    }
    while ( room_no != 0xFFFF );
  }
}

//======================================================================
// SndDriverQuit
// FO: 0x00569830 | RVA: 0x0056A430 | VA: 0x0096A430 | address: VERIFIED
// 1.1.0 FO: 0x0056ABC0 | RVA: 0x0056B7C0 | VA: 0x0096B7C0 | code: same
// called by: WiiMenuReturn, WinMain, checkHardReset, systemQuitCheck_unused
//======================================================================
int SndDriverQuit()
{
  return Set_Sound_Running_State(0);
}

//======================================================================
// sndPanCalc
// FO: 0x00569850 | RVA: 0x0056A450 | VA: 0x0096A450 | address: VERIFIED
// 1.1.0 FO: 0x0056ABE0 | RVA: 0x0056B7E0 | VA: 0x0096B7E0 | code: same
// called by: SndCall, sndSurroundCalc
//======================================================================
int8_t sndPanCalc(float h_angle)
{
  double h_angle2;
  double v2;
  float v5;

  h_angle2 = h_angle;
  if ( h_angle < 0.0 )
    h_angle = -h_angle2;
  if ( h_angle2 >= 0.0 )
    v5 = h_angle2;
  else
    v5 = -h_angle2;
  if ( flt_82CEE8 <= (double)v5 )
    h_angle = 3.141592741012573 - h_angle;
  v2 = h_angle * 40.74366429772945;
  if ( h_angle2 < 0.0 )
    return (int)(64.0 - v2);
  else
    return (int)(v2 + 64.0);
}

//======================================================================
// sndSpanCalc
// FO: 0x00569900 | RVA: 0x0056A500 | VA: 0x0096A500 | address: VERIFIED
// 1.1.0 FO: 0x0056AC90 | RVA: 0x0056B890 | VA: 0x0096B890 | code: same
// called by: SndCall, sndSurroundCalc
//======================================================================
int8_t sndSpanCalc(float h_angle)
{
  double v1;
  float h_anglea;

  v1 = h_angle;
  if ( h_angle < 0.0 )
    v1 = -v1;
  h_anglea = v1;
  return (int)(127.0 - h_anglea * 40.74366429772945);
}

//======================================================================
// sndVolCalcSub
// FO: 0x00569940 | RVA: 0x0056A540 | VA: 0x0096A540 | address: VERIFIED
// 1.1.0 FO: 0x0056ACD0 | RVA: 0x0056B8D0 | VA: 0x0096B8D0 | code: same
// called by: sndVolCalc
// call: int8_t __usercall sndVolCalcSub@<al>(float dist, SND_TBL_INFO *pInfo@<eax>, float iss_vol)
//======================================================================
int8_t sndVolCalcSub(float dist, SND_TBL_INFO *pInfo, float iss_vol)
{
  double dist2;
  uint32_t num;
  uint32_t v5;
  SND_TBL_DATA *p_data;
  double v7;
  double v8;
  double v9;
  double vol;
  double v11;
  int v14;
  float v15;
  float v16;
  float vol2;

  dist2 = dist;
  num = pInfo->num;
  v5 = 0;
  p_data = &pInfo->data;
  if ( (int)pInfo->num < 4 )
  {
LABEL_7:
    while ( v5 < num )
    {
      if ( p_data->dist > dist2 )
        break;
      ++v5;
      ++p_data;
    }
  }
  else
  {
    while ( p_data->dist <= dist2 )
    {
      v7 = p_data[1].dist;
      ++p_data;
      if ( v7 > dist2 )
      {
        ++v5;
        break;
      }
      v8 = p_data[1].dist;
      ++p_data;
      if ( v8 > dist2 )
      {
        v5 += 2;
        break;
      }
      v9 = p_data[1].dist;
      ++p_data;
      if ( v9 > dist2 )
      {
        v5 += 3;
        break;
      }
      v5 += 4;
      ++p_data;
      if ( v5 >= num - 3 )
        goto LABEL_7;
    }
  }
  if ( v5 )
  {
    if ( v5 == num )
    {
      vol = (double)p_data[-1].vol;
    }
    else
    {
      v14 = p_data[-1].vol;
      v11 = (double)v14;
      v15 = (double)(v14 - p_data->vol) / (p_data->dist - p_data[-1].dist);
      v16 = (dist2 - p_data[-1].dist) * v15;
      vol = v11 - v16;
    }
  }
  else
  {
    vol = (double)p_data->vol;
  }
  vol2 = vol;
  return (int)(iss_vol * 0.0078125 * vol2);
}

//======================================================================
// sndPitchCalcSub
// FO: 0x00569A70 | RVA: 0x0056A670 | VA: 0x0096A670 | address: VERIFIED
// 1.1.0 FO: 0x0056AE00 | RVA: 0x0056BA00 | VA: 0x0096BA00 | code: same
// called by: sndPitchCalc
// call: int16_t __usercall sndPitchCalcSub@<ax>(float dist, SND_TBL_INFO *pInfo@<eax>)
//======================================================================
int16_t sndPitchCalcSub(float dist, SND_TBL_INFO *pInfo)
{
  double dist2;
  uint32_t num;
  uint32_t v4;
  SND_TBL_DATA *p_data;
  double v6;
  double v7;
  double v8;
  double vol2;
  int vol;
  float v15;
  float v16;

  dist2 = dist;
  num = pInfo->num;
  v4 = 0;
  p_data = &pInfo->data;
  if ( (int)pInfo->num < 4 )
  {
LABEL_7:
    while ( v4 < num )
    {
      if ( p_data->dist > dist2 )
        break;
      ++v4;
      ++p_data;
    }
  }
  else
  {
    while ( p_data->dist <= dist2 )
    {
      v6 = p_data[1].dist;
      ++p_data;
      if ( v6 > dist2 )
      {
        ++v4;
        break;
      }
      v7 = p_data[1].dist;
      ++p_data;
      if ( v7 > dist2 )
      {
        v4 += 2;
        break;
      }
      v8 = p_data[1].dist;
      ++p_data;
      if ( v8 > dist2 )
      {
        v4 += 3;
        break;
      }
      v4 += 4;
      ++p_data;
      if ( v4 >= num - 3 )
        goto LABEL_7;
    }
  }
  if ( v4 )
  {
    if ( v4 == num )
    {
      return (int)(float)p_data[-1].vol;
    }
    else
    {
      vol = p_data[-1].vol;
      vol2 = (double)vol;
      v15 = (double)(vol - p_data->vol) / (p_data->dist - p_data[-1].dist);
      v16 = (dist2 - p_data[-1].dist) * v15;
      return (int)(float)(vol2 - v16);
    }
  }
  else
  {
    return (int)(float)p_data->vol;
  }
}

//======================================================================
// sndFilterCalc
// FO: 0x00569BB0 | RVA: 0x0056A7B0 | VA: 0x0096A7B0 | address: VERIFIED
// 1.1.0 FO: 0x0056AF40 | RVA: 0x0056BB40 | VA: 0x0096BB40 | code: same
// called by: SndCall, sndSurroundCalc
// call: char __usercall sndFilterCalc@<al>(char result@<al>, float a2)
//======================================================================
char sndFilterCalc(char result, float a2)
{
  char v2;
  SND_INFO *pSndInfo;
  uint32_t offset_filter;
  int v5;
  uint32_t v6;
  uint32_t v7;

  v2 = 0;
  if ( result != (char)0xFF )
  {
    pSndInfo = pSnd->pSndInfo_8C;
    if ( pSndInfo && (offset_filter = pSndInfo->offset_filter_1C0[result]) != 0 )
    {
      v5 = (int)&pSndInfo->dpl2_0.Delay + offset_filter;
      v6 = *(uint32_t *)((char *)&pSndInfo->dpl2_0.Aux_core + offset_filter);
      v7 = 0;
      if ( v6 )
      {
        while ( *(float *)v5 <= (double)a2 )
        {
          ++v7;
          v5 += 8;
          if ( v7 >= v6 )
            goto LABEL_9;
        }
        v2 = *(uint8_t *)(v5 + 6);
      }
LABEL_9:
      if ( v7 == v6 )
        return *(uint8_t *)(v5 - 2);
      else
        return v2;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

//======================================================================
// sndExistCheck
// FO: 0x00569C40 | RVA: 0x0056A840 | VA: 0x0096A840 | address: VERIFIED
// 1.1.0 FO: 0x0056AFD0 | RVA: 0x0056BBD0 | VA: 0x0096BBD0 | code: same
// called by: seRandomCheck
// call: bool __usercall sndExistCheck@<al>(uint16_t blk@<si>, uint16_t call_no@<dx>)
//======================================================================
bool sndExistCheck(uint16_t blk, uint16_t call_no)
{
  return ((0x80000000 >> (blk & 0x1F)) & pSnd->iss_blk_state_C[blk >> 5]) != 0
      && call_no < Snd_iss_blk[blk].sit_num_0
      && (uint16_t)Snd_iss_get_sit_type(blk, call_no) != 0x8000;
}

//======================================================================
// sndWallCheckSub
// FO: 0x00569CA0 | RVA: 0x0056A8A0 | VA: 0x0096A8A0 | address: VERIFIED
// 1.1.0 FO: 0x0056B030 | RVA: 0x0056BC30 | VA: 0x0096BC30 | code: same
// called by: sndWallCheck
//======================================================================
bool sndWallCheckSub(Vec *pos)
{
  Vec pos0;
  Vec pos1;

  pos0.x = pos->x;
  pos0.y = pos->y;
  pos0.z = pos->z;
  pos1.x = pPL->pos_94.x;
  pos1.y = pPL->pos_94.y + 1500.0;
  pos1.z = pPL->pos_94.z;
  return cSatMgr::hitCheck(&EatMgr, &pos0, &pos1, 0, 0, (SAT_TYPE)0, 0x404000u) != 0;
}

//======================================================================
// sndVolCtrlAtCheck
// FO: 0x00569D50 | RVA: 0x0056A950 | VA: 0x0096A950 | address: VERIFIED
// 1.1.0 FO: 0x0056B0E0 | RVA: 0x0056BCE0 | VA: 0x0096BCE0 | code: same
// called by: SndCall, sndSurroundCalc
// call: void __usercall sndVolCtrlAtCheck(SND_SIT *pSit@<eax>, int8_t *vol@<edi>, int8_t *svol, Vec *pos@<esi>)
//======================================================================
void sndVolCtrlAtCheck(SND_SIT *pSit, int8_t *vol, int8_t *svol, Vec *pos)
{
  FLR_AT_DATA *flrAtCheckRet;

  if ( pos )
  {
    if ( (pSit->ctrl_flag & 0x20) != 0 )
    {
      flrAtCheckRet = FlrAtCheck(1u, &pPL->pos_94, 0);
      if ( flrAtCheckRet )
      {
        if ( !AreaHitCheck(&flrAtCheckRet->area, pos) )
        {
          if ( *vol )
            *vol = 1;
          if ( *svol )
            *svol = 1;
        }
      }
    }
  }
}

//======================================================================
// sndInnerVolCheck
// FO: 0x00569DC0 | RVA: 0x0056A9C0 | VA: 0x0096A9C0 | address: VERIFIED
// 1.1.0 FO: 0x0056B150 | RVA: 0x0056BD50 | VA: 0x0096BD50 | code: same
// called by: SndCall, sndSurroundCalc
// call: bool __usercall sndInnerVolCheck@<al>(SND_SIT *pSit@<edi>, int8_t *vol@<eax>, int8_t *svol)
//======================================================================
bool sndInnerVolCheck(SND_SIT *pSit, int8_t *vol, int8_t *svol)
{
  int v4;
  int v5;
  float v7;
  float v8;

  if ( !pSit->inner_rate || !FlrAtCheck(3u, &pPL->pos_94, 0) )
    return 0;
  if ( *vol )
  {
    v7 = (double)pSit->inner_rate / 100.0;
    v4 = (int)(v7 * (double)*vol);
    *vol = v4;
    if ( (char)v4 <= 0 )
      *vol = 1;
  }
  if ( !*svol )
    return 1;
  v8 = (double)pSit->inner_rate / 100.0;
  v5 = (int)(v8 * (double)*svol);
  *svol = v5;
  if ( (char)v5 > 0 )
    return 1;
  *svol = 1;
  return 1;
}

//======================================================================
// wepSeCheck
// FO: 0x00569EA0 | RVA: 0x0056AAA0 | VA: 0x0096AAA0 | address: VERIFIED
// 1.1.0 FO: 0x0056B230 | RVA: 0x0056BE30 | VA: 0x0096BE30 | code: same
// called by: SndCall
// call: bool __usercall wepSeCheck@<al>(uint16_t *call_no@<esi>, Vec *pos@<eax>)
//======================================================================
bool wepSeCheck(uint16_t *call_no, Vec *pos)
{
  FLR_AT_DATA *flrAtCheckRet;

  if ( pos && *call_no == 0xF )
  {
    flrAtCheckRet = FlrAtCheck(0, pos, 4u);
    if ( flrAtCheckRet )
    {
      *call_no += flrAtCheckRet->se.cartridge_type;
    }
    else if ( pFlrSys->pHead )
    {
      *call_no += pFlrSys->pHead->cartridge_type;
    }
  }
  return (pSnd->iss_blk_state_C[0] & 0x20000000) != 0
      && *call_no < Snd_iss_blk[2].sit_num_0
      && (uint16_t)Snd_iss_get_sit_type(2u, *call_no) != 0x8000;
}

//======================================================================
// seRandomCheck
// FO: 0x00569F30 | RVA: 0x0056AB30 | VA: 0x0096AB30 | address: VERIFIED
// 1.1.0 FO: 0x0056B2C0 | RVA: 0x0056BEC0 | VA: 0x0096BEC0 | code: same
// called by: SndCall, emSeCheck
// call: void __usercall seRandomCheck(uint16_t blk@<ax>, uint16_t *call_no@<edi>)
//======================================================================
void seRandomCheck(uint16_t blk, uint16_t *call_no)
{
  char v3;
  SND_SIT *sit_adrs;
  int8_t grp_no;
  uint32_t v6;
  int v7;
  uint16_t *v8;
  uint16_t v9;

  v3 = 5;
  if ( blk != 3 && blk != 4 && sndExistCheck(blk, *call_no) )
  {
    sit_adrs = Snd_get_sit_adrs(blk, *call_no);
    if ( sit_adrs )
    {
      grp_no = sit_adrs->grp_no;
      if ( grp_no )
      {
        v6 = SndMem.Mram.MramAddr[blk] + *(uint32_t *)(SndMem.Mram.MramAddr[blk] + 4);
        v7 = *(uint32_t *)(v6 + 4 * grp_no);
        if ( v7 )
        {
          v8 = (uint16_t *)(v7 + v6);
          do
          {
            --v3;
            v9 = v8[Rnd() % (int)*v8 + 2];
            *call_no = v9;
          }
          while ( v9 == v8[1] && v3 );
          v8[1] = v9;
        }
      }
    }
  }
}

//======================================================================
// FALSE_56BF60
// FO: 0x00569FD0 | RVA: 0x0056ABD0 | VA: 0x0096ABD0 | address: VERIFIED
// 1.1.0 FO: 0x0056B360 | RVA: 0x0056BF60 | VA: 0x0096BF60 | code: same
// called by: nobody found
//======================================================================
int FALSE_56BF60()
{
  return 0;
}

//======================================================================
// SndSetDopPitch
// FO: 0x00569FE0 | RVA: 0x0056ABE0 | VA: 0x0096ABE0 | address: VERIFIED
// 1.1.0 FO: 0x0056B370 | RVA: 0x0056BF70 | VA: 0x0096BF70 | code: same
// called by: pl0ePathMove
//======================================================================
bool SndSetDopPitch(uint32_t id, int16_t pitch)
{
  if ( Snd_get_play_type(id) != 1 )
    return 0;
  Snd_ctrl_work.para_flag_5C = 0x400;
  Snd_ctrl_work.dop_p_58 = pitch;
  return Snd_se_set_paras(id) == 0;
}

//======================================================================
// SndBlkStop
// FO: 0x0056A040 | RVA: 0x0056AC40 | VA: 0x0096AC40 | address: VERIFIED
// 1.1.0 FO: 0x0056B3D0 | RVA: 0x0056BFD0 | VA: 0x0096BFD0 | code: same
// called by: DiedemoExec, R325EventS00_r51a, R509EventS00_mb, R50cEventS00_mb, R50fExecCageMain_mb, R51cEventS00_mb, R51dEventS00_0_mb, SceEventStart (+6 more)
//======================================================================
void SndBlkStop(uint16_t blk)
{
  int i;
  SND_AXV *mb;

  __RAS_OSDisableInterrupts_begin();
  EnterCriticalSection(&GLock);
  for ( i = 0; i < 0x40; ++i )
  {
    mb = Snd_axv_work_get_mb(i);
    if ( mb->be_flag && mb->xact_snd_id_mb_14 == 1 && mb->blk_no_4 == blk )
      Snd_se_stop_one(mb->snd_id);
  }
  OSRestoreInterrupts();
  LeaveCriticalSection(&GLock);
}

//======================================================================
// SndEndCheck_0
// FO: 0x0056A0E0 | RVA: 0x0056ACE0 | VA: 0x0096ACE0 | address: VERIFIED
// 1.1.0 FO: 0x0056B470 | RVA: 0x0056C070 | VA: 0x0096C070 | code: same
// GameCube name: SndEndCheck
// called by: r31c_TalktoKrauser, titleExit
//======================================================================
bool SndEndCheck_0(int a1)
{
  return XAudio2_XACTCUE_GetState_0(a1) == 0;
}

//======================================================================
// SndEndCheck
// FO: 0x0056A100 | RVA: 0x0056AD00 | VA: 0x0096AD00 | address: VERIFIED
// 1.1.0 FO: 0x0056B490 | RVA: 0x0056C090 | VA: 0x0096C090 | code: same
// called by: retry_load_menu
//======================================================================
bool SndEndCheck(int snd_id, int blk_no)
{
  return XAudio2_XACTCUE_GetState_1(snd_id, blk_no) == 0;
}

//======================================================================
// SndStrStatusCk_0
// FO: 0x0056A120 | RVA: 0x0056AD20 | VA: 0x0096AD20 | address: VERIFIED
// 1.1.0 FO: 0x0056B4B0 | RVA: 0x0056C0B0 | VA: 0x0096C0B0 | code: same
// GameCube name: SndStrStatusCk
// called by: EventMgr::EvtSndStrPlay, EventMgr::EvtSndStrStop, SndStrPlayBlock, SndStrStopBlock, SsTermMain::OpeMesMove, SsTermMain::OpeSndStrPlay, cCard::exit, r100_mes_gaikotu_bgm (+7 more)
//======================================================================
bool SndStrStatusCk_0(uint32_t snd_id, uint32_t status)
{
  uint32_t status_0;

  status_0 = Snd_str_get_status_0(snd_id);
  return status_0 != 0xFFFFFFFF && (status_0 & 1) != 0 && (status_0 & status) != 0;
}

//======================================================================
// noxref_56C0E0
// FO: 0x0056A150 | RVA: 0x0056AD50 | VA: 0x0096AD50 | address: VERIFIED
// 1.1.0 FO: 0x0056B4E0 | RVA: 0x0056C0E0 | VA: 0x0096C0E0 | code: same
// called by: nobody found
//======================================================================
char noxref_56C0E0()
{
  int v0;
  BGM_STAT *i;

  v0 = 0;
  for ( i = pSnd->str_state_30; i->busy_0; ++i )
  {
    if ( ++v0 >= 4 )
    {
      LOBYTE(v0) = 0xFF;
      return v0;
    }
  }
  return v0;
}

//======================================================================
// getStrWork
// FO: 0x0056A180 | RVA: 0x0056AD80 | VA: 0x0096AD80 | address: VERIFIED
// 1.1.0 FO: 0x0056B510 | RVA: 0x0056C110 | VA: 0x0096C110 | code: same
// called by: SndRoomStrStart, SndRoomStrStartCheck, SndStrReq, SndStrStatusCk, SndStrStatusCk_1, SndStrStatusCk_2
// call: BGM_STAT *__usercall getStrWork@<eax>(int blk@<esi>, int no@<edx>)
//======================================================================
BGM_STAT *getStrWork(int blk, int no)
{
  int v2;
  BGM_STAT *result;

  v2 = 0;
  for ( result = pSnd->str_state_30; !result->busy_0 || result->play_blk_A != blk || result->play_no_8 != no; ++result )
  {
    if ( ++v2 >= 4 )
      return 0;
  }
  return result;
}

//======================================================================
// getStrWork_0
// FO: 0x0056A1C0 | RVA: 0x0056ADC0 | VA: 0x0096ADC0 | address: VERIFIED
// 1.1.0 FO: 0x0056B550 | RVA: 0x0056C150 | VA: 0x0096C150 | code: same
// GameCube name: getStrWork
// called by: nobody found
// call: BGM_STAT *__usercall getStrWork_0@<eax>(uint32_t snd_id@<edx>)
//======================================================================
BGM_STAT *getStrWork_0(uint32_t snd_id)
{
  int v1;
  BGM_STAT *result;

  v1 = 0;
  for ( result = pSnd->str_state_30; !result->busy_0 || result->play_id_4 != snd_id; ++result )
  {
    if ( ++v1 >= 4 )
      return 0;
  }
  return result;
}

//======================================================================
// nextRoomBgmCheck
// FO: 0x0056A1F0 | RVA: 0x0056ADF0 | VA: 0x0096ADF0 | address: VERIFIED
// 1.1.0 FO: 0x0056B580 | RVA: 0x0056C180 | VA: 0x0096C180 | code: same
// called by: SndNextRoomInit
//======================================================================
void nextRoomBgmCheck()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  SND_WORK *snd;
  int v2;
  BGM_STAT *p_bgm_state;
  int16_t v4;
  uint32_t *p_iss_blk_state;
  ROOM_SAVE_DATA *roomSave;
  char v7;

  v7 = 1;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->RoomNo_next);
  snd = pSnd;
  roomSave = RoomSavePtr;
  v2 = 0;
  while ( 1 )
  {
    p_bgm_state = &snd->bgm_state_10[v2];
    if ( v2 )
    {
      if ( p_bgm_state->busy_0 )
      {
        Snd_seq_req(p_bgm_state->play_id_4, 1, 0x78, 0);
        snd = pSnd;
        p_bgm_state->stop_req_1 = 1;
      }
      p_iss_blk_state = &snd->iss_blk_state_C[(uint32_t)(v2 + 3) >> 5];
      snd->snd_bgm_id_78[v2] = 0xFF;
      *p_iss_blk_state &= ~(0x80000000 >> ((v2 + 3) & 0x1F));
    }
    else
    {
      if ( RoomSavePtr )
      {
        v4 = RoomSavePtr->BgmTable[0];
        if ( v4 < 0 && (uint8_t)v4 == snd->snd_bgm_id_78[0] )
        {
          v7 = 0;
          if ( (v4 & 0x4000) == 0 )
          {
            if ( p_bgm_state->busy_0 )
            {
              Snd_seq_req(p_bgm_state->play_id_4, 1, 0x3C, 0);
              snd = pSnd;
              p_bgm_state->stop_req_1 = 1;
            }
          }
        }
      }
      if ( (pG->Flags_SYSTEM_0_54 & (SYS_CONTINUE|SYS_LOAD_GAME)) != 0 )
      {
        v7 = 1;
      }
      else if ( v7 != 1 )
      {
        snd->mram_base_addr_bgm_70 = SndMem.Mram.MramAddr[3];
        snd->aram_base_addr_bgm_74 = SndMem.Aram.AramAddr[3];
        goto LABEL_19;
      }
      snd->mram_base_addr_bgm_70 = SndMem.FreeSeMaddr + 0x10000;
      snd->aram_base_addr_bgm_74 = NGC_ARAM_ADDR + 0x700000;
      snd->snd_bgm_id_78[0] = 0xFF;
      snd->iss_blk_state_C[0] &= ~0x10000000u;
      if ( p_bgm_state->busy_0 )
      {
        Snd_seq_req(p_bgm_state->play_id_4, 1, 0x78, 0);
        snd = pSnd;
        p_bgm_state->stop_req_1 = 1;
      }
    }
LABEL_19:
    if ( ++v2 >= 2 )
      break;
    RoomSavePtr = roomSave;
  }
}

//======================================================================
// SndDoorSeLoad
// FO: 0x0056A390 | RVA: 0x0056AF90 | VA: 0x0096AF90 | address: VERIFIED
// 1.1.0 FO: 0x0056B720 | RVA: 0x0056C320 | VA: 0x0096C320 | code: same
// called by: gameDoordemo
//======================================================================
int SndDoorSeLoad()
{
  uint16_t v0;
  uint8_t *DataExt;
  uint32_t v2;
  uint16_t *v3;
  int result;
  uint16_t v5;

  v0 = 0xFFFF;
  v5 = *(uint16_t *)(SndMem.DoorHedAddr + *(uint32_t *)(SndMem.DoorHedAddr + 4));
  DataExt = GetDataExt(pG->pRoom_40, "DSE", 0);
  pSnd->iss_blk_state_C[0] &= ~0x1000000u;
  if ( !DataExt )
    return 0xFFFFFFFF;
  if ( !*(uint32_t *)DataExt )
    return 0xFFFFFFFF;
  v2 = 0;
  v3 = DataExt + 4;
  while ( *v3 != pG->RoomNo_next )
  {
    ++v2;
    v3 += 6;
    if ( v2 >= *(uint32_t *)DataExt )
      goto LABEL_8;
  }
  v0 = *(uint16_t *)&DataExt[0xC * v2 + 6 + 2 * pG->door_se_4F81];
  pG->door_se_4F81 = 0;
LABEL_8:
  if ( v0 >= v5 || v0 == pSnd->doorse_id_7A )
  {
    if ( v0 != 0xFFFF )
      pSnd->iss_blk_state_C[0] |= 0x1000000u;
    return 0xFFFFFFFF;
  }
  else
  {
    result = DvdRead(
               0x69u,
               0,
               0,
               *(uint32_t *)(*(uint32_t *)SndMem.DoorHedAddr + 4 * v0 + SndMem.DoorHedAddr),
               0,
               0x8000u);
    pSnd->doorse_id_7A = v0;
  }
  return result;
}

//======================================================================
// R_GetRoomBGMNumber
// FO: 0x0056A4F0 | RVA: 0x0056B0F0 | VA: 0x0096B0F0 | address: VERIFIED
// 1.1.0 FO: 0x0056B880 | RVA: 0x0056C480 | VA: 0x0096C480 | code: same
// called by: Snd_iss_new_seq_work
//======================================================================
uint32_t R_GetRoomBGMNumber(int a1)
{
  uint32_t result;
  int16_t v2;
  int v3;

  result = 0xFFFFFFFF;
  v2 = pSnd->room_bgm_tbl_920[0] >> (0x10 * a1);
  if ( ((pSnd->room_bgm_tbl_920[0] >> (0x10 * a1)) & 0x8000) != 0 )
  {
    v3 = (uint8_t)v2;
    if ( (uint8_t)v2 != dword_E412D0[2 * a1] )
      OSReport("!! Warning !! bgm_no != SEQ_NO room No. Change\n");
    return v3;
  }
  return result;
}

//======================================================================
// SndRoomBgmStop
// FO: 0x0056A550 | RVA: 0x0056B150 | VA: 0x0096B150 | address: VERIFIED
// 1.1.0 FO: 0x0056B8E0 | RVA: 0x0056C4E0 | VA: 0x0096C4E0 | code: same
// called by: MercSysResultMove, R332RocketShootMain, R333EventS10, R356RocketShootMain, R359EventS10_mb, SceSetChapterEnd, SceSetMissionEnd, r11c_EventBesiegedStart
// does: Stops the background music of the room, with an optional fade in seconds.
//======================================================================
void SndRoomBgmStop(uint8_t blk_no, int fade_time)
{
  BGM_STAT *p_bgm_state;

  p_bgm_state = &pSnd->bgm_state_10[blk_no];
  if ( p_bgm_state->busy_0 && !p_bgm_state->stop_req_1 )
  {
    p_bgm_state->stop_req_1 = 1;
    if ( fade_time )
      Snd_seq_req(p_bgm_state->play_id_4, 1, 0x3C * fade_time, 0);
    else
      Snd_seq_req(p_bgm_state->play_id_4, 2, 0, 0);
  }
}

//======================================================================
// SndRoomBgmVolSet
// FO: 0x0056A5C0 | RVA: 0x0056B1C0 | VA: 0x0096B1C0 | address: VERIFIED
// 1.1.0 FO: 0x0056B950 | RVA: 0x0056C550 | VA: 0x0096C550 | code: same
// called by: R137EventS00_mb, R506EventS00_mb, R50a_Event_Function_1BC0, r102_checkBgm, r108_checkBgm, r118_checkBgm, r11f_EventS00, r501_checkBgm_mb (+1 more)
// does: Fades the background music of the room to a volume.
//======================================================================
bool SndRoomBgmVolSet(uint8_t blk_no, int vol, int time)
{
  BGM_STAT *p_bgm_state;
  bool flag;
  bool result;

  p_bgm_state = &pSnd->bgm_state_10[blk_no];
  if ( !p_bgm_state->busy_0 )
    return 0;
  if ( p_bgm_state->stop_req_1 )
    return 0;
  flag = Snd_seq_req(p_bgm_state->play_id_4, 1, time, vol) == 0;
  result = 1;
  if ( !flag )
    return 0;
  return result;
}

//======================================================================
// SndBgm_request_56B210
// FO: 0x0056A610 | RVA: 0x0056B210 | VA: 0x0096B210 | address: VERIFIED
// 1.1.0 FO: 0x0056B9A0 | RVA: 0x0056C5A0 | VA: 0x0096C5A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// BGM sequence request with validation and parameter selection
char __cdecl SndBgm_request_56B210(unsigned __int8 a1, int a2, int16_t a3)
{
  BGM_STAT *v3; // esi
  char v4; // bl
  SND_SIT *sit_adrs; // eax
  int8_t free2; // al

  v3 = &pSnd->bgm_state_10[a1];
  v4 = 0;
  if ( v3->busy_0 && !v3->stop_req_1 )
  {
    sit_adrs = Snd_get_sit_adrs(a1 + 3, v3->play_no_8);
    if ( !sit_adrs )
      return 0;
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        free2 = sit_adrs->free2;
      }
      else
      {
        if ( a2 != 2 )
          return 0;
        free2 = sit_adrs->free3;
      }
    }
    else
    {
      free2 = sit_adrs->free1;
    }
    if ( !Snd_seq_req(v3->play_id_4, 1, a3, free2) )
      return 1;
  }
  return v4;
}

//======================================================================
// SndRoomBgmVolReset
// FO: 0x0056A6B0 | RVA: 0x0056B2B0 | VA: 0x0096B2B0 | address: VERIFIED
// 1.1.0 FO: 0x0056BA40 | RVA: 0x0056C640 | VA: 0x0096C640 | code: same
// called by: r102_checkBgm, r108_checkBgm, r118_checkBgm, r501_checkBgm_mb, r502_checkBgm_mb
//======================================================================
bool SndRoomBgmVolReset(uint8_t blk_no, int time)
{
  BGM_STAT *p_bgm_state;
  bool flag;
  bool result;

  p_bgm_state = &pSnd->bgm_state_10[blk_no];
  if ( !p_bgm_state->busy_0 )
    return 0;
  if ( p_bgm_state->stop_req_1 )
    return 0;
  flag = Snd_seq_req(p_bgm_state->play_id_4, 1, time, p_bgm_state->def_play_vol_3) == 0;
  result = 1;
  if ( !flag )
    return 0;
  return result;
}

//======================================================================
// SndRoomBgmStopAll_mb
// FO: 0x0056A700 | RVA: 0x0056B300 | VA: 0x0096B300 | address: VERIFIED
// 1.1.0 FO: 0x0056BA90 | RVA: 0x0056C690 | VA: 0x0096C690 | code: same
// called by: R51eEventS10_mb
//======================================================================
void SndRoomBgmStopAll_mb(int fade_time)
{
  SND_WORK *snd;

  snd = pSnd;
  if ( pSnd->bgm_state_10[0].busy_0 && !pSnd->bgm_state_10[0].stop_req_1 )
  {
    pSnd->bgm_state_10[0].stop_req_1 = 1;
    if ( fade_time )
      Snd_seq_req(snd->bgm_state_10[0].play_id_4, 1, 0x3C * fade_time, 0);
    else
      Snd_seq_req(snd->bgm_state_10[0].play_id_4, 2, 0, 0);
    snd = pSnd;
  }
  if ( snd->bgm_state_10[1].busy_0 && !snd->bgm_state_10[1].stop_req_1 )
  {
    snd->bgm_state_10[1].stop_req_1 = 1;
    if ( fade_time )
      Snd_seq_req(snd->bgm_state_10[1].play_id_4, 1, 0x3C * fade_time, 0);
    else
      Snd_seq_req(snd->bgm_state_10[1].play_id_4, 2, 0, 0);
  }
}

//======================================================================
// SndRoomBgmMute
// FO: 0x0056A7C0 | RVA: 0x0056B3C0 | VA: 0x0096B3C0 | address: VERIFIED
// 1.1.0 FO: 0x0056BB50 | RVA: 0x0056C750 | VA: 0x0096C750 | code: same
// called by: SndRoomBgmMuteAll
//======================================================================
bool SndRoomBgmMute(uint8_t blk_no, bool sw, int8_t time)
{
  BGM_STAT *p_bgm_state;
  bool result;
  int v5;
  SND_SEQ *sndSeq;
  uint8_t mute_vol;

  p_bgm_state = &pSnd->bgm_state_10[blk_no];
  result = 0;
  if ( time == (int8_t)0xFF || (v5 = 0x3C * time, v5 <= 0) )
    LOWORD(v5) = 1;
  if ( p_bgm_state->busy_0 && !p_bgm_state->stop_req_1 )
  {
    if ( sw )
    {
      if ( !p_bgm_state->mute_vol_C )
      {
        if ( Snd_seq_fade_check(p_bgm_state->play_id_4) == 1 )
        {
          sndSeq = Snd_search_seq_work_snd_id(p_bgm_state->play_id_4);
          if ( sndSeq )
            p_bgm_state->mute_vol_C = sndSeq->req_fade_end;
          else
            p_bgm_state->mute_vol_C = p_bgm_state->now_play_vol_2;
        }
        else
        {
          p_bgm_state->mute_vol_C = p_bgm_state->now_play_vol_2;
        }
        Snd_seq_req(p_bgm_state->play_id_4, 1, v5, 1);
      }
      return 1;
    }
    else
    {
      mute_vol = p_bgm_state->mute_vol_C;
      if ( mute_vol )
      {
        Snd_seq_req(p_bgm_state->play_id_4, 1, v5, mute_vol);
        result = 1;
      }
      p_bgm_state->mute_vol_C = 0;
    }
  }
  return result;
}

//======================================================================
// SndRoomBgmMuteAll
// FO: 0x0056A8C0 | RVA: 0x0056B4C0 | VA: 0x0096B4C0 | address: VERIFIED
// 1.1.0 FO: 0x0056BC50 | RVA: 0x0056C850 | VA: 0x0096C850 | code: same
// called by: cCard::exit, cCard::initialize
//======================================================================
void SndRoomBgmMuteAll(bool sw, int8_t time)
{
  SndRoomBgmMute(0, sw, time);
  SndRoomBgmMute(1u, sw, time);
}

//======================================================================
// RXXX_get_room_bgm_play_id
// FO: 0x0056A8F0 | RVA: 0x0056B4F0 | VA: 0x0096B4F0 | address: VERIFIED
// 1.1.0 FO: 0x0056BC80 | RVA: 0x0056C880 | VA: 0x0096C880 | code: same
// called by: nobody found
//======================================================================
// Get room BGM play ID from room string table - ROOM RELATED FUNCTION
uint32_t RXXX_get_room_bgm_play_id()
{
  int index; // ecx
  BGM_STAT *RXXX_str_state; // eax

  index = 0;
  RXXX_str_state = pSnd->str_state_30;
  while ( !RXXX_str_state->busy_0
       || RXXX_str_state->play_blk_A
       || RXXX_str_state->play_no_8 != (unsigned __int8)pSnd->room_str_tbl_938[0] )
  {
    ++index;
    ++RXXX_str_state;
    if ( index >= 4 )
    {
      RXXX_str_state = 0;
      break;
    }
  }
  if ( RXXX_str_state )
    return RXXX_str_state->play_id_4;
  else
    return 0;
}

//======================================================================
// SndSetMasterVol
// FO: 0x0056A950 | RVA: 0x0056B550 | VA: 0x0096B550 | address: VERIFIED
// 1.1.0 FO: 0x0056BCE0 | RVA: 0x0056C8E0 | VA: 0x0096C8E0 | code: same
// called by: SndMuteSet, cDvd::ErrCheck, sndMuteSetMain, uses_SndGetMasterVol_SndSetMasterVol_56F180
//======================================================================
bool SndSetMasterVol(uint32_t kind, uint8_t vol)
{
  bool result;
  char flg;

  result = 0;
  if ( (kind & 1) != 0 )
  {
    if ( (kind & 0x10000) != 0 )
    {
      flg = 2;
    }
    else if ( (kind & 0x20000) != 0 )
    {
      flg = 8;
    }
    else
    {
      if ( (kind & 0x40000) == 0 )
        return result;
      flg = 0x20;
    }
  }
  else
  {
    if ( (kind & 2) == 0 )
      return result;
    if ( (kind & 0x10000) != 0 )
    {
      flg = 1;
    }
    else if ( (kind & 0x20000) != 0 )
    {
      flg = 4;
    }
    else
    {
      if ( (kind & 0x40000) == 0 )
        return result;
      flg = 0x10;
    }
  }
  Snd_set_system_vol(flg, vol);
  Snd_reset_vol_all();
  return 1;
}

//======================================================================
// SndGetMasterVol
// FO: 0x0056AA00 | RVA: 0x0056B600 | VA: 0x0096B600 | address: VERIFIED
// 1.1.0 FO: 0x0056BD90 | RVA: 0x0056C990 | VA: 0x0096C990 | code: same
// called by: SndMuteSet, cDvd::ErrCheck, sndMuteSetMain, uses_SndGetMasterVol_SndSetMasterVol_56F180
//======================================================================
int8_t SndGetMasterVol(uint32_t kind)
{
  if ( (kind & 1) != 0 )
  {
    if ( (kind & 0x10000) != 0 )
      return Snd_get_system_vol(2);
    if ( (kind & 0x20000) != 0 )
      return Snd_get_system_vol(8);
    if ( (kind & 0x40000) != 0 )
      return Snd_get_system_vol(0x20);
  }
  else if ( (kind & 2) != 0 )
  {
    if ( (kind & 0x10000) != 0 )
      return Snd_get_system_vol(1);
    if ( (kind & 0x20000) != 0 )
      return Snd_get_system_vol(4);
    if ( (kind & 0x40000) != 0 )
      return Snd_get_system_vol(0x10);
  }
  return 0xFF;
}

//======================================================================
// getCam2SndAngle
// FO: 0x0056AAD0 | RVA: 0x0056B6D0 | VA: 0x0096B6D0 | address: VERIFIED
// 1.1.0 FO: 0x0056BE60 | RVA: 0x0056CA60 | VA: 0x0096CA60 | code: same
// called by: SndCall, sndSurroundCalc
// call: void __usercall getCam2SndAngle(float *h_angle, float *v_angle, float *dist@<ecx>, const Vec *pos@<esi>)
//======================================================================
void getCam2SndAngle(float *h_angle, float *v_angle, float *dist, const Vec *pos)
{
  GLOBAL_WK *game;
  float *dist2;
  double Campos_y;
  double v7;
  double Campos_x;
  double Campos_z;
  float atan2fRet;
  float src2;
  float atan2fRet2;
  Vec axb;
  Vec dst;
  Vec a;
  Vec b;
  uint32_t inv[24];

  game = pG;
  if ( pos )
  {
    b.x = 0.0;
    b.y = 1.0;
    b.z = 0.0;
    a.x = pG->Camera_74.mat_0[0][0];
    a.y = pG->Camera_74.mat_0[1][0];
    a.z = pG->Camera_74.mat_0[2][0];
    PSVECCrossProduct(&a, &b, &axb);
    *(float *)&inv[0xC] = a.x;
    *(float *)&inv[0x10] = a.y;
    *(float *)&inv[0x14] = a.z;
    *(float *)&inv[0xD] = b.x;
    *(float *)&inv[0x11] = b.y;
    *(float *)&inv[0x15] = b.z;
    *(float *)&inv[0xE] = axb.x;
    *(float *)&inv[0x12] = axb.y;
    *(float *)&inv[0x16] = axb.z;
    *(float *)&inv[0xF] = pPL->pos_94.x;
    *(float *)&inv[0x13] = pPL->pos_94.y;
    *(float *)&inv[0x17] = pPL->pos_94.z;
    PSMTXInverse((const float (*)[4])&inv[0xC], (float (*)[4])inv);
    PSMTXMultVec((const float (*)[4])inv, pos, &dst);
    if ( h_angle )
    {
      atan2fRet = atan2f(-dst.z, dst.x);
      *h_angle = atan2fRet;
    }
    if ( v_angle )
    {
      atan2fRet2 = atan2f(-dst.z, dst.y);
      *v_angle = atan2fRet2;
    }
    dist2 = dist;
    if ( dist )
    {
      Campos_y = pos->y - game->Camera_74.CamPoint_A4.Campos_0.y;
      v7 = Campos_y * Campos_y;
      Campos_x = pos->x - game->Camera_74.CamPoint_A4.Campos_0.x;
      Campos_z = pos->z - game->Camera_74.CamPoint_A4.Campos_0.z;
      src2 = Campos_z * Campos_z + Campos_x * Campos_x + v7;
      *dist2 = SQRTF(src2);
    }
  }
}

//======================================================================
// SndStopCheck
// FO: 0x0056ACD0 | RVA: 0x0056B8D0 | VA: 0x0096B8D0 | address: VERIFIED
// 1.1.0 FO: 0x0056C060 | RVA: 0x0056CC60 | VA: 0x0096CC60 | code: same
// called by: gameDoordemo
//======================================================================
bool SndStopCheck()
{
  if ( Snd_se_pronounce_ck_all() )
    return 0;
  Snd_se_pause_off3_mb();
  if ( Snd_seq_pronounce_ck_type(2u) )
    return 0;
  Snd_efx_req(0, 0);
  return 1;
}

//======================================================================
// SndSePause
// FO: 0x0056AD10 | RVA: 0x0056B910 | VA: 0x0096B910 | address: VERIFIED
// 1.1.0 FO: 0x0056C0A0 | RVA: 0x0056CCA0 | VA: 0x0096CCA0 | code: same
// called by: r21b_HalfWaySwitchMove, r21b_HalfWaySwitchMoveEndProc
//======================================================================
void SndSePause(uint32_t sw, int16_t blk)
{
  if ( sw == 1 )
    Snd_se_pause_on2(blk);
  else
    Snd_se_pause_off2(blk);
}

//======================================================================
// SndSePauseAll_0
// FO: 0x0056AD50 | RVA: 0x0056B950 | VA: 0x0096B950 | address: VERIFIED
// 1.1.0 FO: 0x0056C0E0 | RVA: 0x0056CCE0 | VA: 0x0096CCE0 | code: same
// GameCube name: SndSePauseAll
// called by: cCard::exit, gameOption, r217_Puzzle, r217_Puzzle_exit
//======================================================================
int SndSePauseAll_0(int a1)
{
  if ( a1 == 1 )
    return Snd_se_pause_on2(0xFFFF);
  else
    return Snd_se_pause_off2(0xFFFF);
}

//======================================================================
// wrap_Snd_se_fade_out_all_56B980
// FO: 0x0056AD80 | RVA: 0x0056B980 | VA: 0x0096B980 | address: VERIFIED
// 1.1.0 FO: 0x0056C110 | RVA: 0x0056CD10 | VA: 0x0096CD10 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int wrap_Snd_se_fade_out_all_56B980(int16_t a1)
{
  return Snd_se_fade_out_all(0x3C * a1);
}

//======================================================================
// SndSePauseAll
// FO: 0x0056ADB0 | RVA: 0x0056B9B0 | VA: 0x0096B9B0 | address: VERIFIED
// 1.1.0 FO: 0x0056C140 | RVA: 0x0056CD40 | VA: 0x0096CD40 | code: same
// called by: MercSysResultMove, SceSetChapterEnd, SceSetMissionEnd
// does: Fades out every sound effect.
//======================================================================
int SndSePauseAll(int16_t a1)
{
  return SndSeAbsFadeOutAll_sec(0x3C * a1);
}

//======================================================================
// wrap_SndSeAbsFadeOutAll_sec_56B9E0
// FO: 0x0056ADE0 | RVA: 0x0056B9E0 | VA: 0x0096B9E0 | address: VERIFIED
// 1.1.0 FO: 0x0056C170 | RVA: 0x0056CD70 | VA: 0x0096CD70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
// Sound effect fade out all channels wrapper
int __cdecl wrap_SndSeAbsFadeOutAll_sec_56B9E0(int16_t a1)
{
  return SndSeAbsFadeOutAll_sec(a1);
}

//======================================================================
// wrap_SndSeqFadeOutAll_sec_56B9F0
// FO: 0x0056ADF0 | RVA: 0x0056B9F0 | VA: 0x0096B9F0 | address: VERIFIED
// 1.1.0 FO: 0x0056C180 | RVA: 0x0056CD80 | VA: 0x0096CD80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void wrap_SndSeqFadeOutAll_sec_56B9F0(uint8_t type, uint8_t a2)
{
  SndSeqFadeOutAll_sec(type, 0x3C * a2);
}

//======================================================================
// SndBgmTblClear
// FO: 0x0056AE30 | RVA: 0x0056BA30 | VA: 0x0096BA30 | address: VERIFIED
// 1.1.0 FO: 0x0056C1C0 | RVA: 0x0056CDC0 | VA: 0x0096CDC0 | code: same
// called by: R51eEventS10_mb, SceSetMissionEnd
//======================================================================
SND_WORK *SndBgmTblClear()
{
  SND_WORK *result;

  result = pSnd;
  pSnd->room_bgm_tbl_920[0] = 0;
  result->room_str_tbl_938[0] = 0;
  result->room_bgm_tbl_920[1] = 0;
  result->room_str_tbl_938[1] = 0;
  result->room_bgm_tbl_920[2] = 0;
  result->room_str_tbl_938[2] = 0;
  result->room_bgm_tbl_920[3] = 0;
  result->room_str_tbl_938[3] = 0;
  result->room_bgm_tbl_920[4] = 0;
  result->room_str_tbl_938[4] = 0;
  result->room_bgm_tbl_920[5] = 0;
  result->room_str_tbl_938[5] = 0;
  return result;
}

//======================================================================
// SndBgmTblSet
// FO: 0x0056AEA0 | RVA: 0x0056BAA0 | VA: 0x0096BAA0 | address: VERIFIED
// 1.1.0 FO: 0x0056C230 | RVA: 0x0056CE30 | VA: 0x0096CE30 | code: same
// called by: Evt_R332S00_Func, Evt_R332S00_Func_R355, MovieBrowserExec_Movie, R11b_Event, R20cExecCageMain, R20cInit, R226EventRoboWalkPassageStart, R226EventTowerLookMain (+48 more)
//======================================================================
bool SndBgmTblSet(uint16_t room_no, uint8_t tbl_no)
{
  int v2;
  int16_t v3;
  uint32_t v4;
  uint8_t v5;
  uint32_t *v7;
  uint8_t v8;
  int v9;
  uint32_t *room_str_tbl;
  uint32_t *StrTable;
  uint32_t *v12;
  int v13;
  ROOM_SAVE_DATA *RoomSavePtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, room_no);
  if ( !RoomSavePtr )
    return 0;
  v2 = *(uint32_t *)(SndMem.BgmTblAddr + 4);
  v3 = *(uint16_t *)(v2 + SndMem.BgmTblAddr);
  v4 = SndMem.BgmTblAddr + v2;
  v5 = 0;
  if ( v3 == (int16_t)0xFFFF )
    return 0;
  while ( v3 != room_no )
  {
    v3 = *(uint16_t *)(v4 + 2);
    v4 += 2;
    ++v5;
    if ( v3 == (int16_t)0xFFFF )
      return 0;
  }
  v7 = (uint32_t *)(SndMem.BgmTblAddr
                + *(uint32_t *)SndMem.BgmTblAddr
                + *(uint32_t *)(*(uint32_t *)SndMem.BgmTblAddr + 4 * v5 + SndMem.BgmTblAddr));
  if ( !v7 )
    return 0;
  v8 = 0;
  if ( !*v7 )
    return 0;
  v9 = 0;
  while ( v7[0xD * v9 + 1] != tbl_no )
  {
    v9 = ++v8;
    if ( (uint32_t)v8 >= *v7 )
      return 0;
  }
  room_str_tbl = pSnd->room_str_tbl_938;
  StrTable = RoomSavePtr->StrTable;
  v12 = &v7[0xD * v8 + 8];
  v13 = 6;
  do
  {
    StrTable[-6] = v12[-6];
    *StrTable = *v12;
    if ( room_no == pG->curRoomId_4FAC )
    {
      room_str_tbl[-6] = v12[-6];
      *room_str_tbl = *v12;
    }
    ++StrTable;
    ++v12;
    ++room_str_tbl;
    --v13;
  }
  while ( v13 );
  return 1;
}

//======================================================================
// SndBgmTblSet2
// FO: 0x0056AFF0 | RVA: 0x0056BBF0 | VA: 0x0096BBF0 | address: VERIFIED
// 1.1.0 FO: 0x0056C380 | RVA: 0x0056CF80 | VA: 0x0096CF80 | code: same
// called by: MovieBrowserExec_Movie, MovieBrowser_Evt_R209S00_Func, R354Init
//======================================================================
char SndBgmTblSet2(uint16_t room_no, uint8_t a2)
{
  int v2;
  int16_t v3;
  uint32_t v4;
  uint8_t v5;
  uint32_t *v7;
  uint8_t v8;
  int v9;
  uint32_t *room_str_tbl;
  uint32_t *v11;
  int v12;

  if ( !cRoomData::getRoomSavePtr(&RoomData, room_no) )
    return 0;
  v2 = *(uint32_t *)(SndMem.BgmTblAddr + 4);
  v3 = *(uint16_t *)(v2 + SndMem.BgmTblAddr);
  v4 = SndMem.BgmTblAddr + v2;
  v5 = 0;
  if ( v3 == (int16_t)0xFFFF )
    return 0;
  while ( v3 != room_no )
  {
    v3 = *(uint16_t *)(v4 + 2);
    v4 += 2;
    ++v5;
    if ( v3 == (int16_t)0xFFFF )
      return 0;
  }
  v7 = (uint32_t *)(SndMem.BgmTblAddr
                + *(uint32_t *)SndMem.BgmTblAddr
                + *(uint32_t *)(*(uint32_t *)SndMem.BgmTblAddr + 4 * v5 + SndMem.BgmTblAddr));
  if ( !v7 )
    return 0;
  v8 = 0;
  if ( !*v7 )
    return 0;
  v9 = 0;
  while ( v7[0xD * v9 + 1] != a2 )
  {
    v9 = ++v8;
    if ( (uint32_t)v8 >= *v7 )
      return 0;
  }
  room_str_tbl = pSnd->room_str_tbl_938;
  v11 = &v7[0xD * v8 + 8];
  v12 = 6;
  do
  {
    *(room_str_tbl - 6) = v11[-6];
    *room_str_tbl++ = *v11++;
    --v12;
  }
  while ( v12 );
  return 1;
}

//======================================================================
// SndBgmTblSetEnable
// FO: 0x0056B100 | RVA: 0x0056BD00 | VA: 0x0096BD00 | address: VERIFIED
// 1.1.0 FO: 0x0056C490 | RVA: 0x0056D090 | VA: 0x0096D090 | code: same
// called by: R331Init
//======================================================================
void SndBgmTblSetEnable(uint32_t kind, bool tbl_update)
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t *BgmTable;
  uint32_t *room_bgm_tbl;
  uint32_t v5;
  uint32_t v6;
  int v7;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  BgmTable = RoomSavePtr->BgmTable;
  room_bgm_tbl = pSnd->room_bgm_tbl_920;
  v7 = 6;
  do
  {
    if ( (kind & 1) != 0 )
    {
      if ( (*room_bgm_tbl & 0x8000) != 0 )
        *room_bgm_tbl |= 0x4000u;
      if ( tbl_update && RoomSavePtr && (*BgmTable & 0x8000) != 0 )
        *BgmTable |= 0x4000u;
    }
    if ( (kind & 2) != 0 )
    {
      if ( (*room_bgm_tbl & 0x80000000) != 0 )
        *room_bgm_tbl |= 0x40000000u;
      if ( tbl_update && RoomSavePtr && (*BgmTable & 0x80000000) != 0 )
        *BgmTable |= 0x40000000u;
    }
    if ( (kind & 4) != 0 )
    {
      v5 = room_bgm_tbl[6];
      if ( (v5 & 0x8000) != 0 )
        room_bgm_tbl[6] = v5 | 0x4000;
      if ( tbl_update && RoomSavePtr )
      {
        v6 = BgmTable[6];
        if ( (v6 & 0x8000) != 0 )
          BgmTable[6] = v6 | 0xFFFFBFFF;
      }
    }
    ++room_bgm_tbl;
    ++BgmTable;
    --v7;
  }
  while ( v7 );
}

//======================================================================
// SndBgmTblSetDisable
// FO: 0x0056B240 | RVA: 0x0056BE40 | VA: 0x0096BE40 | address: VERIFIED
// 1.1.0 FO: 0x0056C5D0 | RVA: 0x0056D1D0 | VA: 0x0096D1D0 | code: same
// called by: R30aInit, R331Init, R342Init, R357Init
//======================================================================
void SndBgmTblSetDisable(uint32_t kind, bool tbl_update)
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t *BgmTable;
  uint32_t *room_bgm_tbl;
  uint32_t v5;
  uint32_t v6;
  int v7;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  BgmTable = RoomSavePtr->BgmTable;
  room_bgm_tbl = pSnd->room_bgm_tbl_920;
  v7 = 6;
  do
  {
    if ( (kind & 1) != 0 )
    {
      if ( (*room_bgm_tbl & 0x8000) != 0 )
        *room_bgm_tbl &= ~0x4000u;
      if ( tbl_update && RoomSavePtr && (*BgmTable & 0x8000) != 0 )
        *BgmTable &= ~0x4000u;
    }
    if ( (kind & 2) != 0 )
    {
      if ( (*room_bgm_tbl & 0x80000000) != 0 )
        *room_bgm_tbl &= ~0x40000000u;
      if ( tbl_update && RoomSavePtr && (*BgmTable & 0x80000000) != 0 )
        *BgmTable &= ~0x40000000u;
    }
    if ( (kind & 4) != 0 )
    {
      v5 = room_bgm_tbl[6];
      if ( (v5 & 0x8000) != 0 )
        room_bgm_tbl[6] = v5 & 0xFFFFBFFF;
      if ( tbl_update && RoomSavePtr )
      {
        v6 = BgmTable[6];
        if ( (v6 & 0x8000) != 0 )
          BgmTable[6] = v6 & 0xFFFFBFFF;
      }
    }
    ++room_bgm_tbl;
    ++BgmTable;
    --v7;
  }
  while ( v7 );
}

//======================================================================
// SndSubScreenInit
// FO: 0x0056B380 | RVA: 0x0056BF80 | VA: 0x0096BF80 | address: VERIFIED
// 1.1.0 FO: 0x0056C710 | RVA: 0x0056D310 | VA: 0x0096D310 | code: same
// called by: SubScreenExec
//======================================================================
void SndSubScreenInit()
{
  pG->Flags_STOP_0_170 |= SPF_SE_CALC;
  Snd_set_system_vol(1, 0x3F);
  Snd_reset_vol_all();
  Snd_se_pause_on2(0xFFFF);
}

//======================================================================
// SndSubScreenExit
// FO: 0x0056B3C0 | RVA: 0x0056BFC0 | VA: 0x0096BFC0 | address: VERIFIED
// 1.1.0 FO: 0x0056C750 | RVA: 0x0056D350 | VA: 0x0096D350 | code: same
// called by: SubScreenExit
//======================================================================
void SndSubScreenExit()
{
  Snd_set_system_vol(1, 0x7F);
  Snd_reset_vol_all();
  Snd_se_pause_off2(0xFFFF);
  pG->Flags_STOP_0_170 &= ~SPF_SE_CALC;
}

//======================================================================
// SndEventInit
// FO: 0x0056B400 | RVA: 0x0056C000 | VA: 0x0096C000 | address: VERIFIED
// 1.1.0 FO: 0x0056C790 | RVA: 0x0056D390 | VA: 0x0096D390 | code: same
// called by: Event::ExeBeginEvt
//======================================================================
void SndEventInit()
{
  SND_WORK *snd;
  SND_SEQ *sndSeq;
  SND_WORK *snd2;
  SND_SEQ *sndSeq2;
  int play_id;
  int play_id2;

  pG->Flags_STOP_0_170 |= SPF_SE_CALC;
  if ( HIBYTE(pG->curRoomId_4FAC) < 5u )
    Snd_se_fade_out_all(0x78);
  Snd_se_pause_on2(0xFFFF);
  snd = pSnd;
  if ( pSnd->bgm_state_10[0].busy_0 && !pSnd->bgm_state_10[0].stop_req_1 && !pSnd->bgm_state_10[0].mute_vol_C )
  {
    if ( Snd_seq_fade_check(pSnd->bgm_state_10[0].play_id_4) == 1 )
    {
      sndSeq = Snd_search_seq_work_snd_id(snd->bgm_state_10[0].play_id_4);
      if ( sndSeq )
        snd->bgm_state_10[0].mute_vol_C = sndSeq->req_fade_end;
      else
        snd->bgm_state_10[0].mute_vol_C = snd->bgm_state_10[0].now_play_vol_2;
    }
    else
    {
      snd->bgm_state_10[0].mute_vol_C = snd->bgm_state_10[0].now_play_vol_2;
    }
    Snd_seq_req(snd->bgm_state_10[0].play_id_4, 1, 0x78, 1);
  }
  snd2 = pSnd;
  if ( pSnd->bgm_state_10[1].busy_0 && !pSnd->bgm_state_10[1].stop_req_1 && !pSnd->bgm_state_10[1].mute_vol_C )
  {
    if ( Snd_seq_fade_check(pSnd->bgm_state_10[1].play_id_4) == 1 )
    {
      sndSeq2 = Snd_search_seq_work_snd_id(snd2->bgm_state_10[1].play_id_4);
      if ( sndSeq2 )
      {
        play_id = snd2->bgm_state_10[1].play_id_4;
        snd2->bgm_state_10[1].mute_vol_C = sndSeq2->req_fade_end;
        Snd_seq_req(play_id, 1, 0x78, 1);
      }
      else
      {
        snd2->bgm_state_10[1].mute_vol_C = snd2->bgm_state_10[1].now_play_vol_2;
        Snd_seq_req(snd2->bgm_state_10[1].play_id_4, 1, 0x78, 1);
      }
    }
    else
    {
      play_id2 = snd2->bgm_state_10[1].play_id_4;
      snd2->bgm_state_10[1].mute_vol_C = snd2->bgm_state_10[1].now_play_vol_2;
      Snd_seq_req(play_id2, 1, 0x78, 1);
    }
  }
}

//======================================================================
// SndEmDataReadCheck
// FO: 0x0056B570 | RVA: 0x0056C170 | VA: 0x0096C170 | address: VERIFIED
// 1.1.0 FO: 0x0056C900 | RVA: 0x0056D500 | VA: 0x0096D500 | code: same
// called by: cDvdQueue::readMain
//======================================================================
int SndEmDataReadCheck(uint32_t em_id)
{
  int result;

  result = 0;
  while ( ((0x80000000 >> ((result + 8) & 0x1F)) & pSnd->iss_blk_state_C[(uint32_t)(result + 8) >> 5]) != 0 )
  {
    if ( pSnd->snd_em_id_918[result] != em_id && ++result < 6 )
      continue;
    return 0xFFFFFFFF;
  }
  return result;
}

//======================================================================
// SndBlkInit
// FO: 0x0056B5D0 | RVA: 0x0056C1D0 | VA: 0x0096C1D0 | address: VERIFIED
// 1.1.0 FO: 0x0056C960 | RVA: 0x0056D560 | VA: 0x0096D560 | code: same
// called by: cDvdQueue::readMain
//======================================================================
void SndBlkInit(char *filename, uint32_t blk, uint32_t em_id, uint32_t em_blk)
{
  SND_WORK *snd;
  uint32_t fileType;
  int doorse_id;
  uint32_t *v7;
  uint32_t *p_iss_blk_state;

  snd = pSnd;
  fileType = blk;
  doorse_id = 0xFFFFFFFF;
  if ( blk == 3 )
  {
    fileType = em_blk + 3;
    pSnd->snd_bgm_id_78[em_blk] = em_id;
  }
  else if ( blk == 8 )
  {
    fileType = em_blk + 8;
    pSnd->snd_em_id_918[em_blk] = em_id;
  }
  if ( fileType == 3 || fileType == 4 )
  {
    Snd_iss_blk_init(fileType, (uint32_t *)SndMem.Mram.MramAddr[fileType]);
    p_iss_blk_state = &pSnd->iss_blk_state_C[fileType >> 5];
    goto LABEL_12;
  }
  v7 = (uint32_t *)(*(uint32_t *)SndMem.Mram.MramAddr[fileType] + SndMem.Mram.MramAddr[fileType]);
  if ( fileType == 7 )
    doorse_id = snd->doorse_id_7A;
  if ( LoadRoomSoundFile(filename, fileType, doorse_id) )
  {
    Snd_iss_blk_init(fileType, v7);
    p_iss_blk_state = &pSnd->iss_blk_state_C[fileType >> 5];
LABEL_12:
    *p_iss_blk_state |= 0x80000000 >> (fileType & 0x1F);
  }
}

//======================================================================
// SndBgmDataReadCheck
// FO: 0x0056B6B0 | RVA: 0x0056C2B0 | VA: 0x0096C2B0 | address: VERIFIED
// 1.1.0 FO: 0x0056CA40 | RVA: 0x0056D640 | VA: 0x0096D640 | code: same
// called by: SndBgmLoad, cDvdQueue::readMain
//======================================================================
int SndBgmDataReadCheck(uint32_t bgm_no)
{
  int result;

  result = 0;
  while ( ((0x80000000 >> ((result + 3) & 0x1F)) & pSnd->iss_blk_state_C[(uint32_t)(result + 3) >> 5]) != 0 )
  {
    if ( pSnd->snd_bgm_id_78[result] != bgm_no && ++result < 2 )
      continue;
    return 0xFFFFFFFF;
  }
  return result;
}

//======================================================================
// SndSetReverb
// FO: 0x0056B700 | RVA: 0x0056C300 | VA: 0x0096C300 | address: VERIFIED
// 1.1.0 FO: 0x0056CA90 | RVA: 0x0056D690 | VA: 0x0096D690 | code: same
// called by: SndRoomStartInit, SndSetOutputMode
//======================================================================
void SndSetReverb()
{
  SND_INFO *pSndInfo;

  pSndInfo = pSnd->pSndInfo_8C;
  if ( pSys->SndMode_C == 2 )
  {
    Snd_efx_work[0].rev_dpl2_180.preDelay = pSndInfo->dpl2_0.Delay;
    Snd_efx_work[0].rev_dpl2_180.time = pSndInfo->dpl2_0.Time;
    Snd_efx_work[0].rev_dpl2_180.coloration = pSndInfo->dpl2_0.Coloration;
    Snd_efx_work[0].rev_dpl2_180.damping = pSndInfo->dpl2_0.Damping;
    Snd_efx_work[0].rev_dpl2_180.mix = pSndInfo->dpl2_0.Mix;
    Snd_efx_req(0, 5);
  }
  else
  {
    Snd_efx_work[0].rev_hi_150.preDelay = pSndInfo->stereo_20.Delay;
    Snd_efx_work[0].rev_hi_150.time = pSndInfo->stereo_20.Time;
    Snd_efx_work[0].rev_hi_150.coloration = pSndInfo->stereo_20.Coloration;
    Snd_efx_work[0].rev_hi_150.damping = pSndInfo->stereo_20.Damping;
    Snd_efx_work[0].rev_hi_150.crosstalk = pSndInfo->stereo_20.Crosstalk;
    Snd_efx_work[0].rev_hi_150.mix = pSndInfo->stereo_20.Mix;
    Snd_efx_req(0, 1);
  }
}

//======================================================================
// return_1_56C3E0
// FO: 0x0056B7E0 | RVA: 0x0056C3E0 | VA: 0x0096C3E0 | address: VERIFIED
// 1.1.0 FO: 0x0056CB70 | RVA: 0x0056D770 | VA: 0x0096D770 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
char return_1_56C3E0()
{
  return 1;
}

//======================================================================
// FALSE_56D780
// FO: 0x0056B7F0 | RVA: 0x0056C3F0 | VA: 0x0096C3F0 | address: VERIFIED
// 1.1.0 FO: 0x0056CB80 | RVA: 0x0056D780 | VA: 0x0096D780 | code: same
// called by: nobody found
//======================================================================
int FALSE_56D780()
{
  return 0;
}

//======================================================================
// SndReadAddrInit
// FO: 0x0056B800 | RVA: 0x0056C400 | VA: 0x0096C400 | address: VERIFIED
// 1.1.0 FO: 0x0056CB90 | RVA: 0x0056D790 | VA: 0x0096D790 | code: same
// called by: gameRoomInit
//======================================================================
void SndReadAddrInit()
{
  SND_WORK *snd;

  snd = pSnd;
  pSnd->mram_base_addr_910 = SndMem.FreeSeMaddr;
  snd->aram_base_addr_914 = NGC_ARAM_ADDR + 0x1F4100;
}

//======================================================================
// IsSoundControlReady
// FO: 0x0056B830 | RVA: 0x0056C430 | VA: 0x0096C430 | address: VERIFIED
// 1.1.0 FO: 0x0056CBC0 | RVA: 0x0056D7C0 | VA: 0x0096D7C0 | code: same
// called by: cCard::initialize
//======================================================================
int IsSoundControlReady()
{
  return Snd_ctrl_work.status_flag_24 & 1;
}

//======================================================================
// noxref_56D7D0
// FO: 0x0056B840 | RVA: 0x0056C440 | VA: 0x0096C440 | address: VERIFIED
// 1.1.0 FO: 0x0056CBD0 | RVA: 0x0056D7D0 | VA: 0x0096D7D0 | code: same
// called by: nobody found
//======================================================================
int noxref_56D7D0()
{
  Snd_rnd();
  Snd_work_close_check_nullsub();
  return Snd_dev_voice_ck_nullsub();
}

//======================================================================
// SndInit2
// FO: 0x0056B990 | RVA: 0x0056C590 | VA: 0x0096C590 | address: VERIFIED
// 1.1.0 FO: 0x0056CD20 | RVA: 0x0056D920 | VA: 0x0096D920 | code: same
// called by: systemRestartInit
//======================================================================
void SndInit2()
{
  SND_WORK *snd;
  uint16_t *v1;
  uint16_t room_no;
  int v3;
  ROOM_SAVE_DATA *RoomSavePtr;
  uint32_t *v5;

  bzero(pSnd, 0x958u);
  snd = pSnd;
  pSnd->mram_base_addr_910 = SndMem.FreeSeMaddr;
  snd->aram_base_addr_914 = NGC_ARAM_ADDR + 0x1F4100;
  *(uint32_t *)snd->snd_em_id_918 = 0xFFFFFFFF;
  *(uint16_t *)&snd->snd_em_id_918[4] = 0xFFFF;
  snd->mram_base_addr_bgm_70 = SndMem.FreeSeMaddr + 0x10000;
  snd->aram_base_addr_bgm_74 = NGC_ARAM_ADDR + 0x700000;
  *(uint16_t *)snd->snd_bgm_id_78 = 0xFFFF;
  v1 = (uint16_t *)(SndMem.BgmTblAddr + *(uint32_t *)(SndMem.BgmTblAddr + 4));
  room_no = *v1;
  if ( *v1 == 0xFFFF )
  {
    snd->doorse_id_7A = 0xFFFF;
  }
  else
  {
    v3 = 0;
    do
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, room_no);
      if ( RoomSavePtr )
      {
        v5 = (uint32_t *)(SndMem.BgmTblAddr
                      + *(uint32_t *)SndMem.BgmTblAddr
                      + *(uint32_t *)(v3 + *(uint32_t *)SndMem.BgmTblAddr + SndMem.BgmTblAddr));
        RoomSavePtr->BgmTable[0] = v5[2];
        RoomSavePtr->StrTable[0] = v5[8];
        RoomSavePtr->BgmTable[1] = v5[3];
        RoomSavePtr->StrTable[1] = v5[9];
        RoomSavePtr->BgmTable[2] = v5[4];
        RoomSavePtr->StrTable[2] = v5[0xA];
        RoomSavePtr->BgmTable[3] = v5[5];
        RoomSavePtr->StrTable[3] = v5[0xB];
        RoomSavePtr->BgmTable[4] = v5[6];
        RoomSavePtr->StrTable[4] = v5[0xC];
        RoomSavePtr->BgmTable[5] = v5[7];
        RoomSavePtr->StrTable[5] = v5[0xD];
      }
      room_no = v1[1];
      ++v1;
      v3 += 4;
    }
    while ( room_no != 0xFFFF );
    pSnd->doorse_id_7A = 0xFFFF;
  }
}

//======================================================================
// SndDriverInit
// FO: 0x0056BB40 | RVA: 0x0056C740 | VA: 0x0096C740 | address: VERIFIED
// 1.1.0 FO: 0x0056CED0 | RVA: 0x0056DAD0 | VA: 0x0096DAD0 | code: same
// called by: SndInit, SndSystemReset
//======================================================================
void SndDriverInit()
{
  uint32_t snd_mode;
  int i;

  snd_mode = Snd_ctrl_work.snd_mode_4;
  snd_work_clear();
  Snd_ctrl_work.snd_mode_4 = snd_mode;
  Snd_set_system_vol(2, 0x7F);
  Snd_reset_vol_all();
  Snd_set_system_vol(1, 0x7F);
  Snd_reset_vol_all();
  Snd_set_system_vol(8, 0x7F);
  Snd_reset_vol_all();
  Snd_set_system_vol(0x20, 0x7F);
  Snd_reset_vol_all();
  Snd_set_system_vol(4, 0x7F);
  Snd_reset_vol_all();
  Snd_set_system_vol(0x10, 0x7F);
  Snd_reset_vol_all();
  for ( i = 0; i < 4; ++i )
  {
    Snd_str_aram_adrs_set(i, SndStrAramAddr[i]);
    Snd_str_buff[i] = SndMem.StrBuff[i];
  }
}

//======================================================================
// SndSystemReset
// FO: 0x0056BC00 | RVA: 0x0056C800 | VA: 0x0096C800 | address: VERIFIED
// 1.1.0 FO: 0x0056CF90 | RVA: 0x0056DB90 | VA: 0x0096DB90 | code: same
// called by: systemSoftReset
//======================================================================
void SndSystemReset()
{
  Snd_set_system_vol(2, 0);
  Snd_reset_vol_all();
  Snd_set_system_vol(1, 0);
  Snd_reset_vol_all();
  SndDriverInit();
  Snd_ctrl_work.reset_flag_22 = 1;
}

//======================================================================
// sndVolCalc
// FO: 0x0056BC40 | RVA: 0x0056C840 | VA: 0x0096C840 | address: VERIFIED
// 1.1.0 FO: 0x0056CFD0 | RVA: 0x0056DBD0 | VA: 0x0096DBD0 | code: same
// called by: SndCall, sndSurroundCalc
// call: int8_t __usercall sndVolCalc@<al>(int8_t iss_vol@<al>, int8_t tbl_no@<cl>, float dist)
//======================================================================
int8_t sndVolCalc(int8_t iss_vol, int8_t tbl_no, float dist)
{
  SND_INFO *pSndInfo;
  uint32_t offset_vol;
  float iss_vola;

  if ( tbl_no != (int8_t)0xFF )
  {
    pSndInfo = pSnd->pSndInfo_8C;
    if ( pSndInfo )
    {
      offset_vol = pSndInfo->offset_vol_C0[tbl_no];
      if ( offset_vol )
      {
        iss_vola = (float)iss_vol;
        return sndVolCalcSub(dist, (SND_TBL_INFO *)((char *)pSndInfo + offset_vol), iss_vola);
      }
    }
  }
  return iss_vol;
}

//======================================================================
// sndPitchCalc
// FO: 0x0056BCA0 | RVA: 0x0056C8A0 | VA: 0x0096C8A0 | address: VERIFIED
// 1.1.0 FO: 0x0056D030 | RVA: 0x0056DC30 | VA: 0x0096DC30 | code: same
// called by: SndCall, sndSurroundCalc
// call: int16_t __usercall sndPitchCalc@<ax>(char tbl_no@<al>, float dist)
//======================================================================
int16_t sndPitchCalc(char tbl_no, float dist)
{
  SND_INFO *pSndInfo;
  uint32_t offset_pitch;

  if ( tbl_no != (char)0xFF
    && (pSndInfo = pSnd->pSndInfo_8C) != 0
    && (offset_pitch = pSndInfo->offset_pitch_140[tbl_no]) != 0 )
  {
    return sndPitchCalcSub(dist, (SND_TBL_INFO *)((char *)pSndInfo + offset_pitch));
  }
  else
  {
    return 0;
  }
}

//======================================================================
// sndWallCheck
// FO: 0x0056BCF0 | RVA: 0x0056C8F0 | VA: 0x0096C8F0 | address: VERIFIED
// 1.1.0 FO: 0x0056D080 | RVA: 0x0056DC80 | VA: 0x0096DC80 | code: same
// called by: SndCall, sndSurroundCalc
// call: void __usercall sndWallCheck(SND_SIT *pSit@<esi>, int8_t *vol@<edi>, int8_t *svol, Vec *pos@<ecx>)
//======================================================================
void sndWallCheck(SND_SIT *pSit, int8_t *vol, int8_t *svol, Vec *pos)
{
  int8_t wall_rate;
  int v5;
  int v6;
  float v7;
  float v8;

  if ( pos )
  {
    wall_rate = pSit->wall_rate;
    if ( wall_rate > 0 && wall_rate < 0x64 && sndWallCheckSub(pos) )
    {
      if ( *vol )
      {
        v7 = (double)pSit->wall_rate / 100.0;
        v5 = (int)(v7 * (double)*vol);
        *vol = v5;
        if ( (char)v5 <= 0 )
          *vol = 1;
      }
      if ( *svol )
      {
        v8 = (double)pSit->wall_rate / 100.0;
        v6 = (int)(v8 * (double)*svol);
        *svol = v6;
        if ( (char)v6 <= 0 )
          *svol = 1;
      }
    }
  }
}

//======================================================================
// footSeCheck
// FO: 0x0056BDC0 | RVA: 0x0056C9C0 | VA: 0x0096C9C0 | address: VERIFIED
// 1.1.0 FO: 0x0056D150 | RVA: 0x0056DD50 | VA: 0x0096DD50 | code: same
// called by: SndCall
// call: bool __usercall footSeCheck@<al>(uint16_t *call_no@<edi>, Vec *pos@<eax>)
//======================================================================
bool footSeCheck(uint16_t *call_no, Vec *pos)
{
  uint32_t v3;
  FLR_AT_DATA *flrAtCheckRet;
  int16_t v5;
  FLR_AT_DATA *flrAtCheckRet2;
  uint32_t v7;
  char v8;
  SND_SIT *sit_adrs;
  int8_t grp_no;
  uint32_t v11;
  int v12;
  uint16_t *v13;
  uint16_t v14;

  if ( pos )
  {
    v3 = *call_no;
    if ( v3 < 0x10 || v3 >= 0x14 )
    {
      if ( EspPlWaterCall((ESP_FOOT_TYPE)(v3 >> 1), pos) )
      {
        *call_no += 0x1E;
      }
      else
      {
        flrAtCheckRet2 = FlrAtCheck(0, pos, 1u);
        v7 = *call_no;
        if ( flrAtCheckRet2 )
        {
          if ( v7 <= 3 )
            EspFootCall((ESP_FOOT_TYPE)(v7 >> 1), flrAtCheckRet2->dmy[1], pos);
          v5 = flrAtCheckRet2->dmy[0];
          goto LABEL_12;
        }
        if ( v7 <= 3 )
          EspFootCall((ESP_FOOT_TYPE)(v7 >> 1), pFlrSys->def_eff_set[pFlrSys->cur_group], pos);
        *call_no += 0x1E * pFlrSys->def_se_set[pFlrSys->cur_group];
      }
    }
    else
    {
      flrAtCheckRet = FlrAtCheck(0, pos, 2u);
      if ( flrAtCheckRet )
      {
        v5 = flrAtCheckRet->dmy[0];
LABEL_12:
        *call_no += 0x1E * v5;
      }
    }
  }
  v8 = 5;
  if ( (pSnd->iss_blk_state_C[0] & 0x4000000) != 0
    && *call_no < Snd_iss_blk[5].sit_num_0
    && (uint16_t)Snd_iss_get_sit_type(5u, *call_no) != 0x8000 )
  {
    sit_adrs = Snd_get_sit_adrs(5u, *call_no);
    if ( sit_adrs )
    {
      grp_no = sit_adrs->grp_no;
      if ( grp_no )
      {
        v11 = SndMem.Mram.MramAddr[5] + *(uint32_t *)(SndMem.Mram.MramAddr[5] + 4);
        v12 = *(uint32_t *)(v11 + 4 * grp_no);
        if ( v12 )
        {
          v13 = (uint16_t *)(v12 + v11);
          do
          {
            --v8;
            v14 = v13[Rnd() % (int)*v13 + 2];
            *call_no = v14;
          }
          while ( v14 == v13[1] && v8 );
          v13[1] = v14;
        }
      }
    }
  }
  return (pSnd->iss_blk_state_C[0] & 0x4000000) != 0
      && *call_no < Snd_iss_blk[5].sit_num_0
      && (uint16_t)Snd_iss_get_sit_type(5u, *call_no) != 0x8000;
}

//======================================================================
// emSeCheck
// FO: 0x0056BFC0 | RVA: 0x0056CBC0 | VA: 0x0096CBC0 | address: VERIFIED
// 1.1.0 FO: 0x0056D350 | RVA: 0x0056DF50 | VA: 0x0096DF50 | code: same
// called by: SndCall
// call: bool __usercall emSeCheck@<al>(uint16_t *blk@<eax>, uint16_t *call_no, uint8_t id)
//======================================================================
bool emSeCheck(uint16_t *blk, uint16_t *call_no, uint8_t id)
{
  SND_WORK *snd;
  int v5;
  uint16_t v6;
  bool flag;
  uint32_t v8;
  uint32_t v9;
  CALL_EXCLUDE *callExclude;
  int v11;
  bool result;
  CALL_EXCLUDE *call_exclude;

  snd = pSnd;
  *blk = 0xFFFF;
  v5 = 0;
  while ( 2 )
  {
    switch ( id )
    {
      case 0x10:
      case 0x12:
      case 0x13:
        flag = snd->snd_em_id_918[v5] == 0x10;
        goto LABEL_9;
      case 0x11:
      case 0x14:
      case 0x19:
      case 0x1A:
      case 0x1B:
      case 0x1C:
        flag = snd->snd_em_id_918[v5] == 0x11;
        goto LABEL_9;
      case 0x15:
      case 0x44:
        flag = snd->snd_em_id_918[v5] == 0x15;
        goto LABEL_9;
      case 0x1D:
      case 0x1E:
      case 0x1F:
      case 0x20:
        flag = snd->snd_em_id_918[v5] == 0x1D;
        goto LABEL_9;
      case 0xFF:
        v6 = 8;
        goto LABEL_11;
      default:
        flag = snd->snd_em_id_918[v5] == id;
LABEL_9:
        if ( flag )
        {
          v6 = v5 + 8;
LABEL_11:
          *blk = v6;
        }
        if ( ++v5 < 6 )
          continue;
        if ( *blk == 0xFFFF )
          return 0;
        seRandomCheck(*blk, call_no);
        v8 = *blk;
        v9 = *call_no;
        if ( ((0x80000000 >> (*blk & 0x1F)) & pSnd->iss_blk_state_C[v8 >> 5]) == 0
          || v9 >= Snd_iss_blk[v8].sit_num_0
          || (uint16_t)Snd_iss_get_sit_type(v8, v9) == 0x8000 )
        {
          return 0;
        }
        callExclude = 0;
        v11 = 0;
        result = 1;
        call_exclude = pSnd->call_exclude_810;
        break;
    }
    break;
  }
  do
  {
    if ( call_exclude->be_flag_0 )
    {
      if ( call_exclude->id_2 == id && call_exclude->call_no_6 == *call_no )
        return 0;
    }
    else
    {
      callExclude = call_exclude;
    }
    ++v11;
    ++call_exclude;
  }
  while ( v11 < 0x20 );
  if ( callExclude )
  {
    callExclude->id_2 = id;
    callExclude->be_flag_0 = 1;
    callExclude->call_no_6 = *call_no;
    callExclude->interval_4 = 1;
  }
  return result;
}

//======================================================================
// SndCall
// FO: 0x0056C2A0 | RVA: 0x0056CEA0 | VA: 0x0096CEA0 | address: VERIFIED
// 1.1.0 FO: 0x0056D630 | RVA: 0x0056E230 | VA: 0x0096E230 | code: same
// called by: AdasReport_messageState_3041F0, AdasReport_playState_303D00, AdasReport_selectState_3038F0, BuyConfirm::init, BuyConfirm::move, BuyItemNum::move, BuyMenuSelect::move, BuyPuzzleEnd::move (+1419 more)
// does: Plays a sound effect: block, call number, and optional position in the world.
//======================================================================
uint32_t SndCall(uint16_t blk, uint16_t call_no, Vec *pos, uint8_t id, uint32_t flag, cModel *pMod)
{
  uint16_t blk2;
  uint32_t blk3;
  bool flag2;
  uint16_t call_no2;
  SND_SIT *pSit;
  char v12;
  SND_SIT *v13;
  char pan;
  char span;
  int8_t vol_flag;
  SYSTEM_SAVE_WORK *sys;
  SND_INFO *pSndInfo;
  uint32_t offset_tbl;
  char *v20;
  bool flag3;
  bool flag4;
  char *v23;
  int8_t sndFilterCalcRet;
  int8_t *pSndInfo2;
  Vec *vec2;
  int8_t iss_vol2;
  uint16_t call_no_;
  uint32_t snd_id;
  uint16_t blk4;
  SND_WORK *snd;
  SND_SIT *v32;
  char *v33;
  int v34;
  VOL_RECALC *i;
  uint8_t tbl_no2;
  uint16_t blk_;
  uint8_t pitch_tbl_no_;
  bool flag5;
  bool flag6;
  Vec *vec3;
  cModel *model;
  float h_angle;
  float dist;
  SND_SIT *pSit2;
  char v46;
  char v47;
  char result;
  char pitch_tbl_no;
  int8_t vol_tbl_no;
  char v51;
  char tbl_no;
  char v53;
  char v54;
  int8_t iss_vol3;
  int8_t iss_vol;
  char v57;

  blk2 = blk;
  blk3 = blk;
  tbl_no = 0;
  vol_tbl_no = 0;
  pitch_tbl_no = 0;
  result = 0;
  v53 = 0;
  v47 = 0;
  v54 = 1;
  v51 = 1;
  v57 = 1;
  v46 = 1;
  switch ( blk )
  {
    case 2:
      flag2 = wepSeCheck(&call_no, pos);
      goto LABEL_3;
    case 5:
      flag2 = footSeCheck(&call_no, pos);
      goto LABEL_3;
    case 8:
      flag2 = emSeCheck(&blk, &call_no, id);
      blk2 = blk;
LABEL_3:
      if ( !flag2 )
        return 0;
      call_no2 = call_no;
LABEL_5:
      Snd_ctrl_work.para_flag_5C = 0;
      pSit = Snd_get_sit_adrs(blk2, call_no2);
      pSit2 = pSit;
      if ( !pSit )
      {
        OSReport("!!!pSit erroe!!!\n");
        return 0;
      }
      iss_vol = Snd_iss_get_sit_vol(blk2, call_no2);
      iss_vol3 = Snd_iss_get_sit_svol(blk2, call_no2);
      Snd_iss_get_sit_pan(blk2, call_no2);
      Snd_iss_get_sit_span(blk2, call_no2);
      if ( pSit->srd_type == 1 || (pG->Flags_STATUS_0_501C[0] & STA_SUB_SCRN) != 0 )
      {
        v12 = 0;
        v57 = 0;
        v54 = 0;
        v51 = 0;
      }
      else if ( pSit->vol_flag == (int8_t)0xFF )
      {
        v12 = 0;
      }
      else
      {
        v12 = v46;
      }
      if ( (pSit->flag & 4) != 0 )
        v53 = 1;
      if ( pos )
      {
        getCam2SndAngle(&h_angle, 0, &dist, pos);
        if ( !v53 && v51 == 1 )
        {
          v13 = pSit2;
          pan = pSit2->pan;
          if ( pan >= 0 )
          {
            v54 = 0;
          }
          else
          {
            Snd_ctrl_work.para_flag_5C |= 2u;
            pan = sndPanCalc(h_angle);
          }
          Snd_ctrl_work.pan_4D = pan;
          span = v13->span;
          if ( span >= 0 )
          {
            v54 = 0;
          }
          else
          {
            Snd_ctrl_work.para_flag_5C |= 4u;
            span = sndSpanCalc(h_angle);
          }
          Snd_ctrl_work.span_4E = span;
          if ( (Snd_ctrl_work.para_flag_5C & 6) != 0 )
          {
            Snd_ctrl_work.para_flag_5C |= 0x100u;
            Snd_ctrl_work.srd_type_54 = 1;
          }
        }
      }
      else
      {
        v12 = 0;
        Snd_ctrl_work.para_flag_5C |= 0x100u;
        v57 = 0;
        v54 = 0;
        Snd_ctrl_work.srd_type_54 = 0;
      }
      vol_flag = pSit2->vol_flag;
      sys = pSys;
      if ( vol_flag >= 0
        && (pSndInfo = pSnd->pSndInfo_8C) != 0
        && (offset_tbl = pSndInfo->offset_tbl_40[vol_flag]) != 0
        && (v20 = (char *)pSndInfo + offset_tbl, v12 == 1) )
      {
        flag3 = pSys->SndMode_C == 2;
        tbl_no = *v20;
        flag4 = !flag3;
        vol_tbl_no = v20[1];
        iss_vol = sndVolCalc(iss_vol, vol_tbl_no, dist);
        iss_vol3 = sndVolCalc(iss_vol3, tbl_no, dist);
        Snd_ctrl_work.para_flag_5C |= 0x400u;
        v23 = &v20[flag4];
        pitch_tbl_no = v23[2];
        Snd_ctrl_work.dop_p_58 = sndPitchCalc(pitch_tbl_no, dist);
        result = v23[4];
        sndFilterCalcRet = sndFilterCalc(result, dist);
        if ( sndFilterCalcRet != (int8_t)0xFF )
        {
          Snd_ctrl_work.para_flag_5C |= 0x80u;
          Snd_ctrl_work.lpf_53 = sndFilterCalcRet;
        }
      }
      else
      {
        v57 = 0;
      }
      if ( (uint8_t)flag )
      {
        iss_vol = flag;
        iss_vol3 = flag;
        v57 = 0;
      }
      if ( pSit2->aux_a == (int8_t)0xFF )
      {
        Snd_ctrl_work.para_flag_5C |= 0x20u;
        pSndInfo2 = (int8_t *)pSnd->pSndInfo_8C;
        if ( pSndInfo2 )
        {
          if ( sys->SndMode_C != 2 )
            pSndInfo2 += 0x20;
          switch ( blk )
          {
            case 0:
              Snd_ctrl_work.aux_a_51 = *pSndInfo2;
              break;
            case 1:
              Snd_ctrl_work.aux_a_51 = *pSndInfo2;
              break;
            case 2:
              Snd_ctrl_work.aux_a_51 = pSndInfo2[4];
              break;
            case 5:
              Snd_ctrl_work.aux_a_51 = pSndInfo2[6];
              break;
            case 6:
              Snd_ctrl_work.aux_a_51 = pSndInfo2[6];
              break;
            case 8:
              Snd_ctrl_work.aux_a_51 = pSndInfo2[2];
              break;
            default:
              goto LABEL_54;
          }
        }
        else
        {
LABEL_54:
          Snd_ctrl_work.aux_a_51 = 0;
        }
      }
      Snd_ctrl_work.para_flag_5C |= 0x40u;
      Snd_ctrl_work.aux_b_52 = 0;
      Snd_ctrl_work.req_bit_5A = 0;
      if ( pSit2->iv_fade )
      {
        Snd_ctrl_work.para_flag_5C |= 0x800u;
        Snd_ctrl_work.req_bit_5A = (pSit2->free2 & 2) != 0;
        if ( (pSit2->free2 & 4) != 0 )
          Snd_ctrl_work.req_bit_5A |= 2u;
        if ( (pSit2->free2 & 1) != 0 )
          Snd_ctrl_work.req_bit_5A |= 4u;
      }
      if ( (flag & 0xFFFFFF00) != 0 )
      {
        Snd_ctrl_work.para_flag_5C |= 0x800u;
        if ( (flag & 0x100) != 0 )
          Snd_ctrl_work.req_bit_5A |= 1u;
        if ( (flag & 0x200) != 0 )
          Snd_ctrl_work.req_bit_5A |= 2u;
        if ( (flag & 0x400) != 0 )
          Snd_ctrl_work.req_bit_5A |= 4u;
      }
      vec2 = pos;
      sndWallCheck(pSit2, &iss_vol, &iss_vol3, pos);
      sndVolCtrlAtCheck(pSit2, &iss_vol, &iss_vol3, vec2);
      if ( pSit2->enc_vol )
      {
        if ( !vec2 )
          v47 = 1;
        v57 = 1;
        sndInnerVolCheck(pSit2, &iss_vol, &iss_vol3);
      }
      iss_vol2 = iss_vol;
      if ( !iss_vol || !iss_vol3 )
        return 0;
      Snd_ctrl_work.para_flag_5C |= 0x18u;
      Snd_ctrl_work.vol_4F = iss_vol;
      Snd_ctrl_work.svol_50 = iss_vol3;
      if ( pSit2->srd_type == 1 )
        Snd_ctrl_work.para_flag_5C &= 0x860u;
      call_no_ = call_no;
      snd_id = Snd_iss_req_para(blk, call_no, 0);
      if ( !snd_id )
        OSReport(" ---*--- snd_id error!!! blk=%d call_no=%d\n", blk, call_no_);
      blk4 = blk;
      snd = pSnd;
      if ( (uint16_t)(blk - 3) <= 1u )
      {
        *((uint8_t *)pSnd + 0x10 * blk - 0x20) = 1;
        v32 = pSit2;
        v33 = (char *)snd + 0x10 * blk4;
        *((uint32_t *)v33 + 0xFFFFFFF9) = snd_id;
        v33[-30] = iss_vol2;
        v33[-29] = v32->vol;
        *((uint16_t *)v33 + 0xFFFFFFF4) = call_no_;
      }
      if ( pSit2->srd_type == 3 )
      {
        v57 = 0;
        v54 = 0;
      }
      if ( snd_id && (v54 || v57) )
      {
        v34 = 0;
        for ( i = snd->vol_recalc_90; i->be_flag_0; ++i )
        {
          if ( ++v34 >= 0x30 )
            return snd_id;
        }
        tbl_no2 = tbl_no;
        i->be_flag_0 = v53 | 0x80;
        blk_ = blk;
        i->dpl_tbl_no_1 = tbl_no2;
        pitch_tbl_no_ = pitch_tbl_no;
        i->blk_C = blk_;
        LOBYTE(blk_) = vol_tbl_no;
        i->pitch_tbl_no_3 = pitch_tbl_no_;
        flag5 = v54;
        i->stereo_tbl_no_2 = blk_;
        LOBYTE(blk_) = result;
        i->pan_calc_A = flag5;
        flag6 = v47;
        i->lpf_tbl_no_4 = blk_;
        LOBYTE(blk_) = v57;
        i->IsThunder_8 = flag6;
        vec3 = pos;
        i->para_calc_9 = blk_;
        model = pMod;
        i->snd_id_10 = snd_id;
        i->call_no_E = call_no_;
        i->pModel_24 = model;
        if ( vec3 )
        {
          flag3 = (flag & 0x80000000) == 0;
          i->pos_14 = *vec3;
          if ( !flag3 || model )
            i->pPos_20 = vec3;
        }
      }
      return snd_id;
    default:
      seRandomCheck(blk, &call_no);
      if ( ((0x80000000 >> (blk3 & 0x1F)) & pSnd->iss_blk_state_C[blk3 >> 5]) != 0 )
      {
        call_no2 = call_no;
        if ( call_no < Snd_iss_blk[blk3].sit_num_0 && (uint16_t)Snd_iss_get_sit_type(blk2, call_no) != 0x8000 )
          goto LABEL_5;
      }
      return 0;
  }
}

//======================================================================
// SndSeStopDoor
// FO: 0x0056CA40 | RVA: 0x0056D640 | VA: 0x0096D640 | address: VERIFIED
// 1.1.0 FO: 0x0056DDD0 | RVA: 0x0056E9D0 | VA: 0x0096E9D0 | code: same
// called by: R509EventS00_mb, R50cEventS00_mb, R50fExecCageMain_mb, R517EventS01_mb, R51cEventS00_mb, r11c_EventBesiegedStart
//======================================================================
void SndSeStopDoor()
{
  int i;

  for ( i = 0; i < 0xE; ++i )
  {
    if ( i != 3
      && i != 4
      && (uint32_t)i >= 2
      && ((pG->Flags_STATUS_1_5020[0] & STA_TAKEAWAY) == 0 || !pSUB && !pSUB2 || pG->subHpCur_4FB8 > 0 || i < 8) )
    {
      SndBlkStop(i);
    }
  }
}

//======================================================================
// SndStrReq_0
// FO: 0x0056CAB0 | RVA: 0x0056D6B0 | VA: 0x0096D6B0 | address: VERIFIED
// 1.1.0 FO: 0x0056DE40 | RVA: 0x0056EA40 | VA: 0x0096EA40 | code: same
// GameCube name: SndStrReq
// called by: AdaMissionStart::move, BuyConfirm::init, BuyItemNum::move, BuyPuzzleEnd::move, EventMgr::EvtSndStrStop, FileSelect::move, LvUpConfirm::init, MercSysResultMove (+101 more)
//======================================================================
bool SndStrReq_0(uint32_t snd_id, int flg, int time, int vol)
{
  int v4;
  BGM_STAT *i;

  if ( (pG->Flags_DEBUG_2_68 & DBG_BGM_STOP) != 0 )
    return 0;
  v4 = 0;
  for ( i = pSnd->str_state_30; !i->busy_0 || i->play_id_4 != snd_id; ++i )
  {
    if ( ++v4 >= 4 )
      return 0;
  }
  i->stop_req_1 = flg == 8 || flg == 4 && !vol;
  Snd_str_req(i->play_id_4, flg, time, vol);
  return 1;
}

//======================================================================
// SndStrStatusCk_1
// FO: 0x0056CB40 | RVA: 0x0056D740 | VA: 0x0096D740 | address: VERIFIED
// 1.1.0 FO: 0x0056DED0 | RVA: 0x0056EAD0 | VA: 0x0096EAD0 | code: same
// GameCube name: SndStrStatusCk
// called by: EventMgr::EvtSndStrStop, r100_GakeEvent, r122_GakeEvent_mb, r123_GakeEvent_mb, r124_GakeEvent_mb, wrap_SndStrStatusCk_1_21F080
//======================================================================
bool SndStrStatusCk_1(int blk, int no, uint32_t status)
{
  BGM_STAT *StrWork;
  uint32_t sndStrGetStatusRet;

  if ( no == 0xFFFFFFFF )
    StrWork = &pSnd->str_state_30[blk];
  else
    StrWork = getStrWork(blk, no);
  if ( StrWork )
  {
    sndStrGetStatusRet = Snd_str_get_status_0(StrWork->play_id_4);
    if ( sndStrGetStatusRet != 0xFFFFFFFF && (sndStrGetStatusRet & 1) != 0 )
      return (sndStrGetStatusRet & status) != 0;
    StrWork->play_id_4 = 0;
    *(uint16_t *)&StrWork->busy_0 = 0;
  }
  return 0;
}

//======================================================================
// SndStrStatusCk_2
// FO: 0x0056CBB0 | RVA: 0x0056D7B0 | VA: 0x0096D7B0 | address: VERIFIED
// 1.1.0 FO: 0x0056DF40 | RVA: 0x0056EB40 | VA: 0x0096EB40 | code: same
// called by: nobody found
//======================================================================
bool SndStrStatusCk_2(int blk, int no, uint32_t status)
{
  BGM_STAT *StrWork;
  uint32_t sndStrGetStatusRet;

  if ( no == 0xFFFFFFFF )
    StrWork = &pSnd->str_state_30[blk];
  else
    StrWork = getStrWork(blk, no);
  if ( StrWork )
  {
    sndStrGetStatusRet = Snd_str_get_status(StrWork->play_id_4);
    if ( sndStrGetStatusRet != 0xFFFFFFFF && (sndStrGetStatusRet & 1) != 0 )
      return (sndStrGetStatusRet & status) != 0;
    StrWork->play_id_4 = 0;
    *(uint16_t *)&StrWork->busy_0 = 0;
  }
  return 0;
}

//======================================================================
// SndRoomStartInit
// FO: 0x0056CC20 | RVA: 0x0056D820 | VA: 0x0096D820 | address: VERIFIED
// 1.1.0 FO: 0x0056DFB0 | RVA: 0x0056EBB0 | VA: 0x0096EBB0 | code: same
// called by: gameRoomInit
//======================================================================
int SndRoomStartInit()
{
  SND_INFO *DataExt;
  SND_WORK *snd;
  uint32_t i;
  SND_INFO *pSndInfo;
  int v4;
  uint32_t v5;
  float *j;
  double v7;
  SND_INFO *pSndInfo2;
  int v9;
  uint32_t v10;
  int v11;
  int16_t v12;
  SND_INFO *pSndInfo3;
  uint32_t offset_tbl;
  uint32_t v15;
  float *k;
  double v17;
  ROOM_SAVE_DATA *RoomSavePtr;
  SND_WORK *snd2;

  DataExt = (SND_INFO *)GetDataExt(pG->pRoom_40, "STB", 0);
  pSnd->pSndInfo_8C = DataExt;
  if ( DataExt )
  {
    SndSetReverb();
    snd = pSnd;
    for ( i = 0x50; i < 0x70; ++i )
    {
      pSndInfo = snd->pSndInfo_8C;
      v4 = *(uint32_t *)((char *)pSndInfo + i * 4 - 0x80);
      if ( v4 )
      {
        v5 = 0;
        for ( j = (float *)((char *)&pSndInfo->dpl2_0.Delay + v4);
              v5 < *(uint32_t *)((char *)&pSndInfo->dpl2_0.Aux_core + v4);
              j[-2] = v7 )
        {
          ++v5;
          v7 = *j * *(float *)((char *)&pSndInfo->dpl2_0.Aux_weapon + v4);
          j += 2;
        }
      }
      pSndInfo2 = snd->pSndInfo_8C;
      v9 = *(uint32_t *)((char *)&pSndInfo2->dpl2_0.Aux_core + i * 4);
      if ( v9 )
      {
        v10 = 0;
        v11 = (int)&pSndInfo2->dpl2_0.Delay + v9;
        if ( *(uint32_t *)((char *)&pSndInfo2->dpl2_0.Aux_core + v9) )
        {
          do
          {
            v12 = 0x64 * *(uint16_t *)(v11 + 6);
            *(float *)v11 = *(float *)v11 * *(float *)((char *)&pSndInfo2->dpl2_0.Aux_weapon + v9);
            *(uint16_t *)(v11 + 6) = v12;
            ++v10;
            v11 += 8;
          }
          while ( v10 < *(uint32_t *)((char *)&pSndInfo2->dpl2_0.Aux_core + v9) );
          snd = pSnd;
        }
      }
      pSndInfo3 = snd->pSndInfo_8C;
      offset_tbl = pSndInfo3->offset_tbl_40[i + 0x10];
      if ( offset_tbl )
      {
        v15 = 0;
        for ( k = (float *)((char *)&pSndInfo3->dpl2_0.Delay + offset_tbl);
              v15 < *(uint32_t *)((char *)&pSndInfo3->dpl2_0.Aux_core + offset_tbl);
              k[-2] = v17 )
        {
          ++v15;
          v17 = *k * *(float *)((char *)&pSndInfo3->dpl2_0.Aux_weapon + offset_tbl);
          k += 2;
        }
      }
    }
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  snd2 = pSnd;
  if ( RoomSavePtr )
  {
    pSnd->room_bgm_tbl_920[0] = RoomSavePtr->BgmTable[0];
    snd2->room_str_tbl_938[0] = RoomSavePtr->StrTable[0];
    snd2->room_bgm_tbl_920[1] = RoomSavePtr->BgmTable[1];
    snd2->room_str_tbl_938[1] = RoomSavePtr->StrTable[1];
    snd2->room_bgm_tbl_920[2] = RoomSavePtr->BgmTable[2];
    snd2->room_str_tbl_938[2] = RoomSavePtr->StrTable[2];
    snd2->room_bgm_tbl_920[3] = RoomSavePtr->BgmTable[3];
    snd2->room_str_tbl_938[3] = RoomSavePtr->StrTable[3];
    snd2->room_bgm_tbl_920[4] = RoomSavePtr->BgmTable[4];
    snd2->room_str_tbl_938[4] = RoomSavePtr->StrTable[4];
    snd2->room_bgm_tbl_920[5] = RoomSavePtr->BgmTable[5];
    snd2->room_str_tbl_938[5] = RoomSavePtr->StrTable[5];
  }
  snd2->flrat_last_hit_952[1] = 0xFFFF;
  snd2->flrat_last_hit_952[0] = 0xFFFF;
  snd2->isInitialize_80 = 1;
  return 0;
}

//======================================================================
// SndRoomBgmStart
// FO: 0x0056CE60 | RVA: 0x0056DA60 | VA: 0x0096DA60 | address: VERIFIED
// 1.1.0 FO: 0x0056E1F0 | RVA: 0x0056EDF0 | VA: 0x0096EDF0 | code: same
// called by: MovieBrowserExec_Movie, R11b_Event, R214_elevatorPrompt_46B4F0, R219Init, R239_elevatorPrompt_5BC510, R329EventS00, R332EventS00End, R332EventS10 (+21 more)
// does: Starts the background music of the room.
//======================================================================
bool SndRoomBgmStart(uint8_t blk_no, int8_t vol)
{
  int blk_no2;
  bool result;
  uint8_t call_no;
  BGM_STAT *p_bgm_state;
  int8_t def_play_vol;

  blk_no2 = blk_no;
  result = 0;
  call_no = ((uint16_t)(pSnd->room_bgm_tbl_920[0] >> (blk_no2 * 0x10)) >> 8) & 3;
  if ( ((pSnd->room_bgm_tbl_920[0] >> (blk_no2 * 0x10)) & 0x8000) != 0 )
  {
    p_bgm_state = &pSnd->bgm_state_10[blk_no2];
    if ( p_bgm_state->busy_0 )
    {
      if ( call_no == pSnd->bgm_state_10[blk_no2].play_no_8 )
      {
        def_play_vol = vol;
        if ( !vol )
          def_play_vol = pSnd->bgm_state_10[blk_no2].def_play_vol_3;
        Snd_seq_req(pSnd->bgm_state_10[blk_no2].play_id_4, 1, 1, def_play_vol);
        p_bgm_state->stop_req_1 = 0;
        return 1;
      }
      else
      {
        Snd_seq_req(pSnd->bgm_state_10[blk_no2].play_id_4, 2, 0, 0);
        SndCall(blk_no + 3, call_no, 0, 0, vol, 0);
        p_bgm_state->stop_req_1 = 0;
        return 1;
      }
    }
    else
    {
      SndCall(blk_no + 3, call_no, 0, 0, vol, 0);
      p_bgm_state->stop_req_1 = 0;
      return 1;
    }
  }
  return result;
}

//======================================================================
// sndMuteSetMain
// FO: 0x0056CF70 | RVA: 0x0056DB70 | VA: 0x0096DB70 | address: VERIFIED
// 1.1.0 FO: 0x0056E300 | RVA: 0x0056EF00 | VA: 0x0096EF00 | code: same
// called by: nobody found
// call: void __usercall sndMuteSetMain(_MUTE_STAT *a2@<esi>, int type@<edi>, uint32_t sw)
//======================================================================
void sndMuteSetMain(_MUTE_STAT *muteStat, int type, uint32_t sw)
{
  if ( sw == 1 )
  {
    if ( !muteStat->mute_on_0 )
    {
      muteStat->vol_save_4 = SndGetMasterVol(type);
      SndSetMasterVol(type, 0);
      muteStat->mute_on_0 = 1;
    }
  }
  else if ( muteStat->mute_on_0 )
  {
    SndSetMasterVol(type, muteStat->vol_save_4);
    muteStat->mute_on_0 = 0;
  }
}

//======================================================================
// SndSetOutputMode
// FO: 0x0056CFC0 | RVA: 0x0056DBC0 | VA: 0x0096DBC0 | address: VERIFIED
// 1.1.0 FO: 0x0056E350 | RVA: 0x0056EF50 | VA: 0x0096EF50 | code: same
// called by: cCard::firstCheck10
//======================================================================
void SndSetOutputMode(uint32_t mode, uint8_t flg)
{
  bool status;

  status = Snd_efx_get_status(0);
  if ( flg )
  {
    Snd_ctrl_work.snd_mode_4 = 2;
    __RAS_OSDisableInterrupts_begin();
    OSRestoreInterrupts();
    pSys->SndMode_C = Snd_ctrl_work.snd_mode_4;
  }
  else
  {
    if ( status )
      Snd_efx_req(0, 0);
    pSys->SndMode_C = mode;
    Snd_ctrl_work.snd_mode_4 = mode;
    __RAS_OSDisableInterrupts_begin();
    OSRestoreInterrupts();
    if ( status )
      SndSetReverb();
    Snd_reset_pan_all();
    Snd_reset_vol_all();
  }
}

//======================================================================
// SndAllStopMovie
// FO: 0x0056D070 | RVA: 0x0056DC70 | VA: 0x0096DC70 | address: VERIFIED
// 1.1.0 FO: 0x0056E400 | RVA: 0x0056F000 | VA: 0x0096F000 | code: same
// called by: cSofdec::initSub, cSofdec::initSub0
//======================================================================
void SndAllStopMovie()
{
  SND_WORK *snd;
  BGM_STAT *bgm_state;
  SND_SEQ *sndSeq;
  BGM_STAT *p_bgm_state;
  SND_SEQ *sndSeq2;
  WORD curRoomId;
  int i;
  int v7;
  BGM_STAT *str_state;
  int play_id;

  SndBlkStop(1u);
  SndBlkStop(2u);
  snd = pSnd;
  bgm_state = pSnd->bgm_state_10;
  if ( pSnd->bgm_state_10[0].busy_0 && !pSnd->bgm_state_10[0].stop_req_1 && !pSnd->bgm_state_10[0].mute_vol_C )
  {
    if ( Snd_seq_fade_check(pSnd->bgm_state_10[0].play_id_4) == 1 )
    {
      sndSeq = Snd_search_seq_work_snd_id(bgm_state->play_id_4);
      if ( sndSeq )
        bgm_state->mute_vol_C = sndSeq->req_fade_end;
      else
        bgm_state->mute_vol_C = bgm_state->now_play_vol_2;
    }
    else
    {
      bgm_state->mute_vol_C = bgm_state->now_play_vol_2;
    }
    Snd_seq_req(bgm_state->play_id_4, 1, 1, 1);
    snd = pSnd;
  }
  p_bgm_state = &snd->bgm_state_10[1];
  if ( snd->bgm_state_10[1].busy_0 && !snd->bgm_state_10[1].stop_req_1 && !snd->bgm_state_10[1].mute_vol_C )
  {
    if ( Snd_seq_fade_check(snd->bgm_state_10[1].play_id_4) == 1 )
    {
      sndSeq2 = Snd_search_seq_work_snd_id(p_bgm_state->play_id_4);
      if ( sndSeq2 )
        p_bgm_state->mute_vol_C = sndSeq2->req_fade_end;
      else
        p_bgm_state->mute_vol_C = p_bgm_state->now_play_vol_2;
    }
    else
    {
      p_bgm_state->mute_vol_C = p_bgm_state->now_play_vol_2;
    }
    Snd_seq_req(p_bgm_state->play_id_4, 1, 1, 1);
    snd = pSnd;
  }
  curRoomId = pG->curRoomId_4FAC;
  if ( curRoomId != ROOM_R500 && curRoomId != ROOM_R51D && curRoomId != ROOM_R51F )
  {
    for ( i = 0; i < 4; ++i )
    {
      if ( snd->str_state_30[i].busy_0 && (pG->Flags_DEBUG_2_68 & DBG_BGM_STOP) == 0 )
      {
        v7 = 0;
        str_state = snd->str_state_30;
        while ( !str_state->busy_0 || str_state->play_id_4 != snd->str_state_30[i].play_id_4 )
        {
          ++v7;
          ++str_state;
          if ( v7 >= 4 )
            goto LABEL_31;
        }
        play_id = str_state->play_id_4;
        str_state->stop_req_1 = 1;
        Snd_str_req(play_id, 8, 0x3C, 0);
        snd = pSnd;
      }
LABEL_31:
      ;
    }
  }
}

//======================================================================
// SndSoftReset
// FO: 0x0056D240 | RVA: 0x0056DE40 | VA: 0x0096DE40 | address: VERIFIED
// 1.1.0 FO: 0x0056E5D0 | RVA: 0x0056F1D0 | VA: 0x0096F1D0 | code: same
// called by: systemSoftReset
//======================================================================
void SndSoftReset()
{
  Snd_soft_reset_req();
  while ( Snd_soft_reset_ck() )
  {
    Snd_rnd();
    Snd_work_close_check_nullsub();
    Snd_dev_voice_ck_nullsub();
  }
  Snd_efx_req(0, 0);
}

//======================================================================
// SndEventEnd
// FO: 0x0056D290 | RVA: 0x0056DE90 | VA: 0x0096DE90 | address: VERIFIED
// 1.1.0 FO: 0x0056E620 | RVA: 0x0056F220 | VA: 0x0096F220 | code: same
// called by: Event::ExeEndEvt
//======================================================================
void SndEventEnd()
{
  int16_t blk_no;
  int i;
  SND_WORK *snd;
  BGM_STAT *p_bgm_state;
  char v4;
  uint8_t mute_vol;
  uint32_t v6;
  SND_SIT *sit_adrs;
  int8_t wall_rate;

  pG->Flags_STOP_0_170 &= ~SPF_SE_CALC;
  Snd_se_pause_off2(0xFFFF);
  if ( pG->curRoomId_4FAC != ROOM_R51F && MovDemoGet() != 1 )
  {
    blk_no = 0;
    for ( i = 0; i < 2; ++i )
    {
      snd = pSnd;
      p_bgm_state = &pSnd->bgm_state_10[(uint8_t)blk_no];
      v4 = 0;
      if ( p_bgm_state->busy_0 && !p_bgm_state->stop_req_1 )
      {
        mute_vol = p_bgm_state->mute_vol_C;
        if ( mute_vol )
        {
          Snd_seq_req(p_bgm_state->play_id_4, 1, 0x3C, mute_vol);
          v4 = 1;
        }
        p_bgm_state->mute_vol_C = 0;
        if ( v4 )
          goto LABEL_17;
        snd = pSnd;
      }
      if ( !snd->bgm_state_10[i].busy_0 )
      {
        v6 = snd->room_bgm_tbl_920[0] >> (i * 0x10);
        if ( (v6 & 0x8000) != 0 )
        {
          sit_adrs = Snd_get_sit_adrs(blk_no + 3, BYTE1(v6) & 3);
          if ( sit_adrs )
          {
            if ( HIBYTE(pG->curRoomId_4FAC) >= 5u )
            {
              SndRoomBgmStart(blk_no, pG->curRoomId_4FAC != ROOM_R51E);
            }
            else
            {
              wall_rate = sit_adrs->wall_rate;
              if ( wall_rate )
                SndRoomBgmStart(blk_no, wall_rate);
            }
          }
        }
      }
LABEL_17:
      ++blk_no;
    }
  }
}

//======================================================================
// SndBgmLoad
// FO: 0x0056D3E0 | RVA: 0x0056DFE0 | VA: 0x0096DFE0 | address: VERIFIED
// 1.1.0 FO: 0x0056E770 | RVA: 0x0056F370 | VA: 0x0096F370 | code: same
// called by: nobody found
//======================================================================
void SndBgmLoad(uint16_t bgm_no)
{
  int dvdReadRet;

  if ( bgm_no <= 0x10u && SndBgmDataReadCheck(bgm_no) != 0xFFFFFFFF )
  {
    dvdReadRet = DvdRead(0x61u, 0, 0, *(uint32_t *)(SndMem.MidiHedAddr + 4 * bgm_no), 0, 0x8001u);
    cDvd::ReadCheck(&Dvd, dvdReadRet, 0, 0, 0);
  }
}

//======================================================================
// UpdateSoundState
// FO: 0x0056D460 | RVA: 0x0056E060 | VA: 0x0096E060 | address: VERIFIED
// 1.1.0 FO: 0x0056E7F0 | RVA: 0x0056F3F0 | VA: 0x0096F3F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: cb_audio_frame
//======================================================================
int UpdateSoundState()
{
  int result;

  result = Audio_Processing_577780();
  if ( result == 1 && (Snd_ctrl_work.reset_flag_22 & 0x10) != 0 )
  {
    result = 0xFFEF;
    Snd_ctrl_work.reset_flag_22 &= ~0x10u;
  }
  if ( (Snd_ctrl_work.reset_flag_22 & 1) != 0 )
  {
    result = CheckSoundCueActive();
    if ( !result )
    {
      result = CheckSoundSequencerActive();
      if ( !result )
        Snd_ctrl_work.reset_flag_22 = 0;
    }
  }
  return result;
}

//======================================================================
// SndStrReq_2
// FO: 0x0056D4C0 | RVA: 0x0056E0C0 | VA: 0x0096E0C0 | address: VERIFIED
// 1.1.0 FO: 0x0056E850 | RVA: 0x0056F450 | VA: 0x0096F450 | code: same
// called by: SndRoomStrStart, SndRoomStrStartCheck
//======================================================================
char SndStrReq_2(int a1, int16_t a2, int a3)
{
  int v3;
  BGM_STAT *i;

  if ( (pG->Flags_DEBUG_2_68 & DBG_BGM_STOP) != 0 )
    return 0;
  v3 = 0;
  for ( i = pSnd->str_state_30; !i->busy_0 || i->play_id_4 != a1; ++i )
  {
    if ( ++v3 >= 4 )
      return 0;
  }
  i->stop_req_1 = a3 == 0;
  Snd_str_req(i->play_id_4, 4, 0x3C * a2, a3);
  return 1;
}

//======================================================================
// SndStrStatusCk
// FO: 0x0056D540 | RVA: 0x0056E140 | VA: 0x0096E140 | address: VERIFIED
// 1.1.0 FO: 0x0056E8D0 | RVA: 0x0056F4D0 | VA: 0x0096F4D0 | code: same
// called by: SndRoomStrStart, SndRoomStrStartCheck
//======================================================================
bool SndStrStatusCk(int blk, int no)
{
  BGM_STAT *StrWork;
  uint32_t status;

  if ( no == 0xFFFFFFFF )
    StrWork = &pSnd->str_state_30[blk];
  else
    StrWork = getStrWork(blk, no);
  if ( StrWork )
  {
    status = Snd_str_get_status(StrWork->play_id_4);
    if ( status != 0xFFFFFFFF && (status & 1) != 0 )
      return (status & 0x10) != 0;
    StrWork->play_id_4 = 0;
    *(uint16_t *)&StrWork->busy_0 = 0;
  }
  return 0;
}

//======================================================================
// SndInit
// FO: 0x0056D5B0 | RVA: 0x0056E1B0 | VA: 0x0096E1B0 | address: VERIFIED
// 1.1.0 FO: 0x0056E940 | RVA: 0x0056F540 | VA: 0x0096F540 | code: same
// called by: systemStartInit
//======================================================================
void SndInit()
{
  uint32_t v0;
  int dvdReadRet;
  uint32_t maddr2;
  int dvdReadRet2;
  uint32_t maddr3;
  int dvdReadRet3;
  uint32_t maddr4;
  int dvdReadRet4;
  int dvdReadRet5;
  uint32_t mram_size;

  pSnd = &Snd;
  bzero(&Snd, 0x95Cu);
  v0 = SOUND_ADDR;
  dvdReadRet = DvdRead(0, SOUND_ADDR, 0, 0, 0, 0x11u);// bgm/bio4str.hed
  str_flag = cDvd::ReadCheck(&Dvd, dvdReadRet, &mram_size, 0, 0) > 0;
  cDvd::ReadCheck(&Dvd, dvdReadRet, &mram_size, 0, 0);
  maddr2 = ((mram_size + 0x1F) & 0xFFFFFFE0) + v0;
  SndMem.StrBkrAddr[0] = SOUND_ADDR + *(uint32_t *)SOUND_ADDR;
  Snd_str_blk[0].rit_num_0 = *(uint32_t *)SndMem.StrBkrAddr[0];
  Snd_str_blk[0].sbh_adrs_8 = SndMem.StrBkrAddr[0] + *(uint32_t *)(SndMem.StrBkrAddr[0] + 4);
  Snd_str_blk[0].rit_adrs_4 = SndMem.StrBkrAddr[0] + *(uint32_t *)(SndMem.StrBkrAddr[0] + 8);
  SndMem.StrBkrAddr[1] = SOUND_ADDR + *(uint32_t *)(SOUND_ADDR + 4);
  Snd_str_blk[1].rit_num_0 = *(uint32_t *)SndMem.StrBkrAddr[1];
  Snd_str_blk[1].sbh_adrs_8 = SndMem.StrBkrAddr[1] + *(uint32_t *)(SndMem.StrBkrAddr[1] + 4);
  Snd_str_blk[1].rit_adrs_4 = SndMem.StrBkrAddr[1] + *(uint32_t *)(SndMem.StrBkrAddr[1] + 8);
  SndMem.MidiHedAddr = maddr2;
  dvdReadRet2 = DvdRead(0x60u, maddr2, 0, 0, 0, 0x11u);    // bgm/bio4midi.hed
  cDvd::ReadCheck(&Dvd, dvdReadRet2, &mram_size, 0, 0);
  maddr3 = ((mram_size + 0x1F) & 0xFFFFFFE0) + maddr2;
  SndMem.DoorHedAddr = maddr3;
  dvdReadRet3 = DvdRead(0x68u, maddr3, 0, 0, 0, 0x11u);    // bgm/doorse.hed
  cDvd::ReadCheck(&Dvd, dvdReadRet3, &mram_size, 0, 0);
  maddr4 = ((mram_size + 0x1F) & 0xFFFFFFE0) + maddr3;
  SndMem.BgmTblAddr = maddr4;
  dvdReadRet4 = DvdRead(0x6Au, maddr4, 0, 0, 0, 0x11u);    // bgm/bgmtbl.dat
  cDvd::ReadCheck(&Dvd, dvdReadRet4, &mram_size, 0, 0);
  SndMem.Mram.MramAddr[0] = maddr4 + ((mram_size + 0x1F) & 0xFFFFFFE0);
  SndMem.Mram.MramAddr[1] = SndMem.Mram.MramAddr[0] + 0x4000;
  SndMem.Mram.MramAddr[2] = SndMem.Mram.MramAddr[0] + 0x8000;
  SndMem.Mram.MramAddr[7] = SndMem.Mram.MramAddr[0] + 0xC000;
  SndMem.FreeSeMaddr = SndMem.Mram.MramAddr[0] + 0x10000;
  ARAM_FREE_BASE = (void *)(NGC_ARAM_ADDR + 0x800000);
  SndMem.StrBuff[0] = SndMem.Mram.MramAddr[0] + 0x20000;
  SndMem.StrBuff[3] = SndMem.Mram.MramAddr[0] + 0x38000;
  SndMem.StrBuff[1] = SndMem.Mram.MramAddr[0] + 0x28000;
  SndMem.StrBuff[2] = SndMem.Mram.MramAddr[0] + 0x30000;
  SndMem.MemcardAddr = SndMem.Mram.MramAddr[0] + 0x40000;
  dvdReadRet5 = DvdRead(0x59u, SndMem.Mram.MramAddr[0] + 0x40000, 0, 0, 0, 0x8001u);// etc/memcard.das or bgm/bio4midi.dat
  cDvd::ReadCheck(&Dvd, dvdReadRet5, &mram_size, 0, 0);
  SndMem.SndMramFreeTop = mram_size + SndMem.MemcardAddr;
  XAudio2_InitXACT();
  XAudio2_InitXACTCues();
  XAudio2_InitXACTCueWork();
  Sound_InitVoiceWork();
  Audio_Controller_577FB0();
  Audio_CreateThread();
  LoadXACTAudioFiles();
  SndDriverInit();
}

//======================================================================
// EmSeCall
// FO: 0x0056D8D0 | RVA: 0x0056E4D0 | VA: 0x0096E4D0 | address: VERIFIED
// 1.1.0 FO: 0x0056EC60 | RVA: 0x0056F860 | VA: 0x0096F860 | code: same
// called by: R502_ElevatorAnimation, r212_AshleyDrillAction, r212_DrillAppearCheck
//======================================================================
uint32_t EmSeCall(uint16_t call_no, Vec *pos, uint8_t id, uint8_t vol, uint32_t flag, cModel *pMod)
{
  return SndCall(8u, call_no, pos, id, flag | vol, pMod);
}

//======================================================================
// RoomSeCall
// FO: 0x0056D900 | RVA: 0x0056E500 | VA: 0x0096E500 | address: VERIFIED
// 1.1.0 FO: 0x0056EC90 | RVA: 0x0056F890 | VA: 0x0096F890 | code: same
// called by: R205Main, R502_ElevatorAnimation, R502_startEvent_3A3210, R503_AnimateEspRotation, R503_InitializeRoomSequence, R503_showMessage_3A48E0, R503_showMessage_3A4930, R504_Event_Function_E1E0 (+88 more)
//======================================================================
uint32_t RoomSeCall(uint16_t call_no, Vec *pos, uint8_t vol, uint32_t flag, cModel *pMod)
{
  return SndCall(6u, call_no, pos, 0, flag | vol, pMod);
}

//======================================================================
// PlSeCall
// FO: 0x0056D930 | RVA: 0x0056E530 | VA: 0x0096E530 | address: VERIFIED
// 1.1.0 FO: 0x0056ECC0 | RVA: 0x0056F8C0 | VA: 0x0096F8C0 | code: same
// called by: R501_EmWrap, plem39Sit, r117_EventChandelier, r133_EventChandelier, r134_EventChandelier_mb, r204_EventChandelier1, r204_EventChandelier2, r205_ExecDieDemo
//======================================================================
uint32_t PlSeCall(uint16_t call_no, Vec *pos, uint8_t vol, uint32_t flag, cModel *pMod)
{
  return SndCall(1u, call_no, pos, 0, flag | vol, pMod);
}

//======================================================================
// CoreSeCall
// FO: 0x0056D960 | RVA: 0x0056E560 | VA: 0x0096E560 | address: VERIFIED
// 1.1.0 FO: 0x0056ECF0 | RVA: 0x0056F8F0 | VA: 0x0096F8F0 | code: same
// called by: cCard::createSysfile, cCard::dataSelect, cCard::errorDisp, cCard::firstCheck00, cCard::inSlotCheck, titleMenuSelect, titleStart
//======================================================================
uint32_t CoreSeCall(uint16_t call_no, Vec *pos, uint8_t vol, uint32_t flag, cModel *pMod)
{
  return SndCall(0, call_no, pos, 0, flag | vol, pMod);
}

//======================================================================
// FootSeCall
// FO: 0x0056D990 | RVA: 0x0056E590 | VA: 0x0096E590 | address: VERIFIED
// 1.1.0 FO: 0x0056ED20 | RVA: 0x0056F920 | VA: 0x0096F920 | code: same
// called by: plobjTrolleyEscape, r117_EventChandelier, r133_EventChandelier, r134_EventChandelier_mb, r204_EventChandelier1, r204_EventChandelier2
//======================================================================
uint32_t FootSeCall(uint16_t call_no, Vec *pos, uint8_t vol, uint32_t flag)
{
  return SndCall(5u, call_no, pos, 0, flag | vol, 0);
}

//======================================================================
// DoorSeCall
// FO: 0x0056D9C0 | RVA: 0x0056E5C0 | VA: 0x0096E5C0 | address: VERIFIED
// 1.1.0 FO: 0x0056ED50 | RVA: 0x0056F950 | VA: 0x0096F950 | code: same
// called by: gameDoordemo, gameRoomInit
//======================================================================
uint32_t DoorSeCall(uint16_t call_no)
{
  if ( (pSnd->iss_blk_state_C[0] & 0x1000000) != 0 )
    return SndCall(7u, call_no, 0, 0, 0, 0);
  else
    return 0;
}

//======================================================================
// SndSetVol
// FO: 0x0056DA00 | RVA: 0x0056E600 | VA: 0x0096E600 | address: VERIFIED
// 1.1.0 FO: 0x0056ED90 | RVA: 0x0056F990 | VA: 0x0096F990 | code: same
// called by: SndStrReq
// does: Changes the volume of a sound that is playing.
//======================================================================
bool SndSetVol(uint32_t snd_id, char vol, int time)
{
  bool result;

  switch ( Snd_get_play_type(snd_id) )
  {
    case 1:
      Snd_ctrl_work.para_flag_5C = 0x18;
      Snd_ctrl_work.vol_4F = vol;
      Snd_ctrl_work.svol_50 = vol;
      result = Snd_se_set_paras(snd_id) == 0;
      break;
    case 2:
      result = Snd_seq_req(snd_id, 1, 0x3C * time, vol) == 0;
      break;
    case 3:
      result = SndStrReq_0(snd_id, 4, 0x3C * time, vol);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

//======================================================================
// SndStop
// FO: 0x0056DAF0 | RVA: 0x0056E6F0 | VA: 0x0096E6F0 | address: VERIFIED
// 1.1.0 FO: 0x0056EE80 | RVA: 0x0056FA80 | VA: 0x0096FA80 | code: same
// called by: Ctrl11SetSeEm38, Ctrl11StopAndSetSe, MercSysMoveMain, Obj_bull_lookback, R20cExecCageEnd, R20cExecCageMain, R20fSwitchMain, R216Init (+389 more)
//======================================================================
bool SndStop(uint32_t id, int time)
{
  bool result;

  switch ( Snd_get_play_type(id) )
  {
    case 1:
      result = Snd_se_stop_one(id) == 0;
      break;
    case 2:
      result = Snd_seq_req(id, 2, 60 * time, 0) == 0;
      break;
    case 3:
      result = SndStrReq_0(id, 8, 60 * time, 0);
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

//======================================================================
// SndStrReq
// FO: 0x0056DBB0 | RVA: 0x0056E7B0 | VA: 0x0096E7B0 | address: VERIFIED
// 1.1.0 FO: 0x0056EF40 | RVA: 0x0056FB40 | VA: 0x0096FB40 | code: same
// called by: AdaMissionStart::init, BuyConfirm::init, BuyPuzzleEnd::move, EventMgr::EvtSndStrPlay, EventMgr::EvtSndStrStop, EyeOfAdaResult, LvUpConfirm::init, MercSysInitRoom (+142 more)
//======================================================================
int SndStrReq(int blk, int no, uint32_t flg, int time, int vol, float a6)
{
  int result;
  uint32_t flg2;
  BGM_STAT *StrWork;
  BGM_STAT *bgmStat;
  int v10;
  BGM_STAT *i;
  BGM_STAT *bgmStat2;
  uint32_t v13;
  uint32_t sndStrPrepareRet;
  int v15;

  if ( pG->curRoomId_4FAC == ROOM_R51F && !blk && no == 0x48 )
    SndStrReq(0, 0xFFFFFFFF, 4u, 0x78, 0, 0.0);
  if ( !str_flag )
    return 0;
  flg2 = flg;
  if ( (flg & 1) != 0 )
  {
    if ( no < *(uint32_t *)SndMem.StrBkrAddr[blk] )
    {
      StrWork = getStrWork(blk, no);
      bgmStat = StrWork;
      if ( blk != 1 && (flg & 0x80000000) != 0 && StrWork )
      {
        if ( StrWork->stop_req_1 )
        {
          SndSetVol(StrWork->play_id_4, StrWork->def_play_vol_3, 2);
          result = bgmStat->play_id_4;
          bgmStat->stop_req_1 = 0;
          return result;
        }
        return 0;
      }
      v10 = 0;
      for ( i = pSnd->str_state_30; i->busy_0; ++i )
      {
        if ( ++v10 >= 4 )
          return 0;
      }
      if ( (uint8_t)v10 != 0xFF )
      {
        bgmStat2 = &pSnd->str_state_30[(char)v10];
        v13 = SndMem.StrBkrAddr[blk] + 0x10 * no + *(uint32_t *)(SndMem.StrBkrAddr[blk] + 8);
        Snd_str_blk_init(blk, (uint32_t *)SndMem.StrBkrAddr[blk]);
        sndStrPrepareRet = Snd_str_prepare((int)FileTbl[(uint16_t)StrFileTbl[blk]].path, blk, no);
        bgmStat2->play_id_4 = sndStrPrepareRet;
        if ( sndStrPrepareRet )
        {
          bgmStat2->play_no_8 = no;
          v15 = vol;
          bgmStat2->play_blk_A = blk;
          if ( vol )
          {
            bgmStat2->now_play_vol_2 = vol;
            bgmStat2->def_play_vol_3 = *(uint8_t *)(v13 + 4);
            bgmStat2->busy_0 = 1;
          }
          else
          {
            bgmStat2->now_play_vol_2 = *(uint8_t *)(v13 + 4);
            if ( time )
              v15 = *(char *)(v13 + 4);
            bgmStat2->def_play_vol_3 = *(uint8_t *)(v13 + 4);
            bgmStat2->busy_0 = 1;
          }
          goto LABEL_29;
        }
      }
    }
    return 0;
  }
  if ( no == 0xFFFFFFFF )
  {
    v15 = vol;
    bgmStat2 = &pSnd->str_state_30[blk];
    goto LABEL_30;
  }
  bgmStat2 = getStrWork(blk, no);
  if ( !bgmStat2 )
    return 0;
  v15 = vol;
LABEL_29:
  flg2 = flg;
LABEL_30:
  if ( !bgmStat2->play_id_4 )
  {
    bgmStat2->play_no_8 = 0xFFFF;
    *(uint16_t *)&bgmStat2->busy_0 = 0;
    return 0;
  }
  bgmStat2->stop_req_1 = flg2 == 8 || flg2 == 4 && !v15;
  if ( (flg2 & 2) != 0 )
    pSnd->play_str_no_950[blk] = no;
  Snd_str_req(bgmStat2->play_id_4, flg2, time, v15);
  return bgmStat2->play_id_4;
}

//======================================================================
// SndStrVolSet
// FO: 0x0056DE30 | RVA: 0x0056EA30 | VA: 0x0096EA30 | address: VERIFIED
// 1.1.0 FO: 0x0056F1C0 | RVA: 0x0056FDC0 | VA: 0x0096FDC0 | code: same
// called by: pl0f_plboat_R2_FallWater
//======================================================================
bool SndStrVolSet(int blk, int no, int vol, int time)
{
  int v4;
  BGM_STAT *str_state;

  v4 = 0;
  str_state = pSnd->str_state_30;
  while ( !str_state->busy_0 || str_state->play_blk_A != blk || str_state->play_no_8 != no )
  {
    ++v4;
    ++str_state;
    if ( v4 >= 4 )
    {
      str_state = 0;
      return str_state && Sound_Request_With_Time_Vol(str_state->play_id_4, time, vol);
    }
  }
  return str_state && Sound_Request_With_Time_Vol(str_state->play_id_4, time, vol);
}

//======================================================================
// SndStrVolSet_0
// FO: 0x0056DEA0 | RVA: 0x0056EAA0 | VA: 0x0096EAA0 | address: VERIFIED
// 1.1.0 FO: 0x0056F230 | RVA: 0x0056FE30 | VA: 0x0096FE30 | code: same
// GameCube name: SndStrVolSet
// called by: nobody found
//======================================================================
bool SndStrVolSet_0(uint32_t snd_id, int vol, int time)
{
  int v3;
  BGM_STAT *str_state;

  v3 = 0;
  str_state = pSnd->str_state_30;
  while ( !str_state->busy_0 || str_state->play_id_4 != snd_id )
  {
    ++v3;
    ++str_state;
    if ( v3 >= 4 )
    {
      str_state = 0;
      return str_state && Sound_Request_With_Time_Vol(snd_id, time, vol);
    }
  }
  return str_state && Sound_Request_With_Time_Vol(snd_id, time, vol);
}

//======================================================================
// SndStrVolReset
// FO: 0x0056DF00 | RVA: 0x0056EB00 | VA: 0x0096EB00 | address: VERIFIED
// 1.1.0 FO: 0x0056F290 | RVA: 0x0056FE90 | VA: 0x0096FE90 | code: same
// called by: pl0f_plboat_R2_FallWater
//======================================================================
bool SndStrVolReset(int blk, int no, int time)
{
  int v3;
  BGM_STAT *str_state;

  v3 = 0;
  str_state = pSnd->str_state_30;
  while ( !str_state->busy_0 || str_state->play_blk_A != blk || str_state->play_no_8 != no )
  {
    ++v3;
    ++str_state;
    if ( v3 >= 4 )
    {
      str_state = 0;
      return str_state && Sound_Request_With_Time_Vol(str_state->play_id_4, time, str_state->def_play_vol_3);
    }
  }
  return str_state && Sound_Request_With_Time_Vol(str_state->play_id_4, time, str_state->def_play_vol_3);
}

//======================================================================
// SndStrVolReset_0
// FO: 0x0056DF70 | RVA: 0x0056EB70 | VA: 0x0096EB70 | address: VERIFIED
// 1.1.0 FO: 0x0056F300 | RVA: 0x0056FF00 | VA: 0x0096FF00 | code: same
// GameCube name: SndStrVolReset
// called by: nobody found
//======================================================================
bool SndStrVolReset_0(uint32_t snd_id, int time)
{
  int v2;
  BGM_STAT *str_state;

  v2 = 0;
  str_state = pSnd->str_state_30;
  while ( !str_state->busy_0 || str_state->play_id_4 != snd_id )
  {
    ++v2;
    ++str_state;
    if ( v2 >= 4 )
    {
      str_state = 0;
      return str_state && Sound_Request_With_Time_Vol(snd_id, time, str_state->def_play_vol_3);
    }
  }
  return str_state && Sound_Request_With_Time_Vol(snd_id, time, str_state->def_play_vol_3);
}

//======================================================================
// SndRoomBgmStartCheck
// FO: 0x0056DFD0 | RVA: 0x0056EBD0 | VA: 0x0096EBD0 | address: VERIFIED
// 1.1.0 FO: 0x0056F360 | RVA: 0x0056FF60 | VA: 0x0096FF60 | code: same
// called by: SceChapterEnd, SceMissionEnd, gameRoomInit
//======================================================================
void SndRoomBgmStartCheck(uint32_t flag)
{
  int16_t v1;
  int v2;
  GLOBAL_WK *game;
  SND_WORK *snd;
  uint32_t room_bgm_tbl;
  int v6;
  uint8_t blk_no;
  int8_t vol;
  char v9;

  v1 = 0;
  v2 = 0;
  vol = 0;
  v9 = 0;
  if ( flag )
    pG->terminal_no_4FA2 = 0;
  game = pG;
  snd = pSnd;
  blk_no = 0;
  do
  {
    if ( (game->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) != 0 || flag )
    {
      v6 = game->terminal_no_4FA2 + 1;
      if ( v6 >= 6 )
        goto LABEL_10;
      room_bgm_tbl = snd->room_bgm_tbl_920[v6];
    }
    else
    {
      room_bgm_tbl = snd->room_bgm_tbl_920[0];
    }
    v1 = room_bgm_tbl >> v2;
LABEL_10:
    if ( v1 < 0 )
    {
      if ( (v1 & 0x4000) != 0 )
        v9 = 1;
      if ( (v1 & 0x2000) != 0 )
      {
        vol = 1;
        v9 = 1;
      }
      if ( game->curRoomId_4FAC == ROOM_R20B )
      {
        snd->flrat_last_hit_952[0] = 0xFFFF;
        snd->flrat_last_hit_952[1] = 0xFFFF;
        game = pG;
      }
      if ( game->curRoomId_4FAC == ROOM_R117 && !game->Part_4FAE )
        vol = 1;
      if ( v9 == 1 )
      {
        SndRoomBgmStart(blk_no, vol);
        game = pG;
        snd = pSnd;
      }
    }
    ++blk_no;
    v2 += 0x10;
  }
  while ( v2 < 0x20 );
}

//======================================================================
// SndRoomStrStart
// FO: 0x0056E120 | RVA: 0x0056ED20 | VA: 0x0096ED20 | address: VERIFIED
// 1.1.0 FO: 0x0056F4B0 | RVA: 0x005700B0 | VA: 0x009700B0 | code: same
// called by: EventMgr::EvtSndStrPlay, Evt_R10BS10_Func, Evt_R10BS10_Func_R12D, Evt_R10BS10_Func_R12E, Evt_R10BS10_Func_R12F, Evt_R332S00_Func, Evt_R332S00_Func_R355, MovieBrowserExec_Movie (+137 more)
// does: Starts the streamed music of the room.
//======================================================================
void SndRoomStrStart(uint8_t flag, uint32_t time, bool play_ck)
{
  uint32_t flg;
  int no2;
  BGM_STAT *StrWork;
  float wat;

  flg = 3;
  if ( pG->curRoomId_4FAC != ROOM_R51F || (pG->Flags_STATUS_3_5028[0] & STA_EVENT_CANCEL) == 0 )
  {
    if ( play_ck )
      flg = 0x80000003;
    if ( (pSnd->room_str_tbl_938[0] & 0x8000) != 0 )
    {
      no2 = LOBYTE(pSnd->room_str_tbl_938[0]);
      if ( SndStrStatusCk(0, no2) )
      {
        StrWork = getStrWork(0, no2);
        if ( StrWork && StrWork->stop_req_1 )
          SndStrReq_2(StrWork->play_id_4, 3, StrWork->def_play_vol_3);
      }
      else
      {
        wat = 0.0;
        if ( time )
          SndStrReq(0, no2, flg, 0x3C * time, 0, wat);
        else
          SndStrReq(0, no2, flg, 0, 0, wat);
      }
    }
  }
}

//======================================================================
// SndRoomStrStop
// FO: 0x0056E220 | RVA: 0x0056EE20 | VA: 0x0096EE20 | address: VERIFIED
// 1.1.0 FO: 0x0056F5B0 | RVA: 0x005701B0 | VA: 0x009701B0 | code: same
// called by: Evt_R200S00_Func, Evt_R200S00_Func_R22E, MercSysResultMove, R10b_chkEmDie, R129EventS20_mb, R12aEventS20_mb, R12bEventS00_mb, R12cEventS10_mb (+132 more)
// does: Stops the streamed music of the room.
//======================================================================
void SndRoomStrStop(int fade_time)
{
  int v1;
  BGM_STAT *i;

  v1 = 0;
  for ( i = pSnd->str_state_30;
        !i->busy_0 || i->play_blk_A || i->play_no_8 != (uint8_t)pSnd->room_str_tbl_938[0];
        ++i )
  {
    if ( ++v1 >= 4 )
      return;
  }
  if ( fade_time )
  {
    if ( !i->stop_req_1 )
      SndStrReq_1(i->play_id_4, fade_time);
  }
  else
  {
    SndStrReq_param8(i->play_id_4);
  }
}

//======================================================================
// SndRoomStrVolSet
// FO: 0x0056E2A0 | RVA: 0x0056EEA0 | VA: 0x0096EEA0 | address: VERIFIED
// 1.1.0 FO: 0x0056F630 | RVA: 0x00570230 | VA: 0x00970230 | code: same
// called by: R231EventS00_mb, R333EventS00, R358EventS00_mb, r100_mes_gaikotu_bgm, r100_mes_gaikotu_bgm_down, r122_mes_gaikotu_bgm_down_mb, r122_mes_gaikotu_bgm_mb, r123_mes_gaikotu_bgm_down_mb (+7 more)
//======================================================================
bool SndRoomStrVolSet(int vol, int time)
{
  int v2;
  BGM_STAT *str_state;

  v2 = 0;
  str_state = pSnd->str_state_30;
  while ( !str_state->busy_0
       || str_state->play_blk_A
       || str_state->play_no_8 != (uint8_t)pSnd->room_str_tbl_938[0] )
  {
    ++v2;
    ++str_state;
    if ( v2 >= 4 )
    {
      str_state = 0;
      return str_state && Sound_Request_With_Time_Vol(str_state->play_id_4, time, vol);
    }
  }
  return str_state && Sound_Request_With_Time_Vol(str_state->play_id_4, time, vol);
}

//======================================================================
// SndRoomStrVolReset
// FO: 0x0056E310 | RVA: 0x0056EF10 | VA: 0x0096EF10 | address: VERIFIED
// 1.1.0 FO: 0x0056F6A0 | RVA: 0x005702A0 | VA: 0x009702A0 | code: same
// called by: R333EventS00, r100_mes_gaikotu_bgm_up, r122_mes_gaikotu_bgm_up_mb, r123_mes_gaikotu_bgm_up_mb, r124_mes_gaikotu_bgm_up_mb, r125_mes_gaikotu_bgm_up_mb, r204_EventExec, r205_DrainEventEnd
//======================================================================
bool SndRoomStrVolReset(int time)
{
  int v1;
  BGM_STAT *str_state;

  v1 = 0;
  str_state = pSnd->str_state_30;
  while ( !str_state->busy_0
       || str_state->play_blk_A
       || str_state->play_no_8 != (uint8_t)pSnd->room_str_tbl_938[0] )
  {
    ++v1;
    ++str_state;
    if ( v1 >= 4 )
    {
      str_state = 0;
      return str_state && Sound_Request_With_Time_Vol(str_state->play_id_4, time, str_state->def_play_vol_3);
    }
  }
  return str_state && Sound_Request_With_Time_Vol(str_state->play_id_4, time, str_state->def_play_vol_3);
}

//======================================================================
// SndMuteSet
// FO: 0x0056E390 | RVA: 0x0056EF90 | VA: 0x0096EF90 | address: VERIFIED
// 1.1.0 FO: 0x0056F720 | RVA: 0x00570320 | VA: 0x00970320 | code: same
// called by: nobody found
//======================================================================
void SndMuteSet(uint32_t kind, uint32_t sw)
{
  if ( (kind & 0x10) != 0 )
  {
    if ( sw == 1 )
    {
      if ( !Snd.se_mute_4.iss_0.mute_on_0 )
      {
        Snd.se_mute_4.iss_0.vol_save_4 = SndGetMasterVol(0x20001u);
        SndSetMasterVol(0x20001u, 0);
        Snd.se_mute_4.iss_0.mute_on_0 = 1;
      }
    }
    else if ( Snd.se_mute_4.iss_0.mute_on_0 )
    {
      SndSetMasterVol(0x20001u, Snd.se_mute_4.iss_0.vol_save_4);
      Snd.se_mute_4.iss_0.mute_on_0 = 0;
    }
  }
  if ( (kind & 0x20) != 0 )
  {
    if ( sw == 1 )
    {
      if ( !Snd.se_mute_4.str_8.mute_on_0 )
      {
        Snd.se_mute_4.str_8.vol_save_4 = SndGetMasterVol(0x40001u);
        SndSetMasterVol(0x40001u, 0);
        Snd.se_mute_4.str_8.mute_on_0 = 1;
      }
    }
    else if ( Snd.se_mute_4.str_8.mute_on_0 )
    {
      SndSetMasterVol(0x40001u, Snd.se_mute_4.str_8.vol_save_4);
      Snd.se_mute_4.str_8.mute_on_0 = 0;
    }
  }
  if ( (kind & 0x40) != 0 )
  {
    if ( sw == 1 )
    {
      if ( !Snd.bgm_mute_8.iss_0.mute_on_0 )
      {
        Snd.bgm_mute_8.iss_0.vol_save_4 = SndGetMasterVol(0x20002u);
        SndSetMasterVol(0x20002u, 0);
        Snd.bgm_mute_8.iss_0.mute_on_0 = 1;
      }
    }
    else if ( Snd.bgm_mute_8.iss_0.mute_on_0 )
    {
      SndSetMasterVol(0x20002u, Snd.bgm_mute_8.iss_0.vol_save_4);
      Snd.bgm_mute_8.iss_0.mute_on_0 = 0;
    }
  }
  if ( (kind & 0x80u) != 0 )
  {
    if ( sw == 1 )
    {
      if ( !Snd.bgm_mute_8.str_8.mute_on_0 )
      {
        Snd.bgm_mute_8.str_8.vol_save_4 = SndGetMasterVol(0x40002u);
        SndSetMasterVol(0x40002u, 0);
        Snd.bgm_mute_8.str_8.mute_on_0 = 1;
      }
    }
    else if ( Snd.bgm_mute_8.str_8.mute_on_0 )
    {
      SndSetMasterVol(0x40002u, Snd.bgm_mute_8.str_8.vol_save_4);
      Snd.bgm_mute_8.str_8.mute_on_0 = 0;
    }
  }
}

//======================================================================
// uses_SndGetMasterVol_SndSetMasterVol_56F180
// FO: 0x0056E580 | RVA: 0x0056F180 | VA: 0x0096F180 | address: VERIFIED
// 1.1.0 FO: 0x0056F910 | RVA: 0x00570510 | VA: 0x00970510 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void uses_SndGetMasterVol_SndSetMasterVol_56F180(int a1)
{
  if ( a1 == 1 )
  {
    if ( !Snd.bgm_mute_8.iss_0.mute_on_0 )
    {
      Snd.bgm_mute_8.iss_0.vol_save_4 = SndGetMasterVol(0x10001u);
      SndSetMasterVol(0x10001u, 0);
      Snd.bgm_mute_8.iss_0.mute_on_0 = 1;
    }
    if ( !Snd.bgm_mute_8.str_8.mute_on_0 )
    {
      Snd.bgm_mute_8.str_8.vol_save_4 = SndGetMasterVol(0x10002u);
      SndSetMasterVol(0x10002u, 0);
      Snd.bgm_mute_8.str_8.mute_on_0 = 1;
    }
  }
  else
  {
    if ( Snd.bgm_mute_8.iss_0.mute_on_0 )
    {
      SndSetMasterVol(0x10001u, Snd.bgm_mute_8.iss_0.vol_save_4);
      Snd.bgm_mute_8.iss_0.mute_on_0 = 0;
    }
    if ( Snd.bgm_mute_8.str_8.mute_on_0 )
    {
      SndSetMasterVol(0x10002u, Snd.bgm_mute_8.str_8.vol_save_4);
      Snd.bgm_mute_8.str_8.mute_on_0 = 0;
    }
  }
}

//======================================================================
// sndSurroundCalc
// FO: 0x0056E670 | RVA: 0x0056F270 | VA: 0x0096F270 | address: VERIFIED
// 1.1.0 FO: 0x0056FA00 | RVA: 0x00570600 | VA: 0x00970600 | code: same
// called by: SndWatcher
//======================================================================
void sndSurroundCalc()
{
  int v0;
  bool flag;
  VOL_RECALC *volRecalc;
  uint32_t v3;
  uint32_t v4;
  int8_t sndIssGetSitVolRet;
  int8_t sndVolCalcRet;
  int8_t sndIssGetSitSvolRet;
  int8_t sndVolCalcRet2;
  SND_SIT *sit_adrs;
  cModel *pModel;
  Vec *pPos3;
  int8_t sit_vol;
  int8_t sit_svol;
  int8_t sndFilterCalcRet;
  int8_t span;
  uint16_t blk;
  uint16_t call_no;
  int v18;
  float h_angle;
  float dist;
  int8_t v21;

  v0 = 0;
  v18 = 0;
  do
  {
    flag = *(&pSnd->vol_recalc_90[0].be_flag_0 + v0) == 0;
    volRecalc = (VOL_RECALC *)((char *)pSnd->vol_recalc_90 + v0);
    if ( flag )
      goto LABEL_36;
    Snd_ctrl_work.para_flag_5C = 0;
    v3 = end_check_tbl_1467[volRecalc->be_flag_0 & 1](volRecalc->snd_id_10);
    if ( !v3 )
    {
      bzero(volRecalc, 0x28u);
      goto LABEL_36;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      sit_adrs = Snd_get_sit_adrs(volRecalc->blk_C, volRecalc->call_no_E);
      if ( !sit_adrs )
        return;
      pModel = volRecalc->pModel_24;
      if ( pModel )
      {
        if ( (pModel->be_flag_4 & 0x201) == 1 )
        {
          getCam2SndAngle(&h_angle, 0, &dist, volRecalc->pPos_20);
LABEL_14:
          volRecalc->pos_14 = *volRecalc->pPos_20;
LABEL_19:
          if ( volRecalc->IsThunder_8 )
          {
            Snd_ctrl_work.para_flag_5C |= 0x18u;
            Snd_ctrl_work.vol_4F = sit_adrs->vol;
            Snd_ctrl_work.svol_50 = sit_adrs->svol;
            sndInnerVolCheck(sit_adrs, &Snd_ctrl_work.vol_4F, &Snd_ctrl_work.svol_50);
          }
          else
          {
            if ( volRecalc->para_calc_9 )
            {
              Snd_ctrl_work.para_flag_5C |= 0x418u;
              sit_vol = Snd_iss_get_sit_vol(volRecalc->blk_C, volRecalc->call_no_E);
              Snd_ctrl_work.vol_4F = sndVolCalc(sit_vol, volRecalc->stereo_tbl_no_2, dist);
              sit_svol = Snd_iss_get_sit_svol(volRecalc->blk_C, volRecalc->call_no_E);
              Snd_ctrl_work.svol_50 = sndVolCalc(sit_svol, volRecalc->dpl_tbl_no_1, dist);
              sndWallCheck(sit_adrs, &Snd_ctrl_work.vol_4F, &Snd_ctrl_work.svol_50, &volRecalc->pos_14);
              sndVolCtrlAtCheck(sit_adrs, &Snd_ctrl_work.vol_4F, &Snd_ctrl_work.svol_50, &volRecalc->pos_14);
              sndInnerVolCheck(sit_adrs, &Snd_ctrl_work.vol_4F, &Snd_ctrl_work.svol_50);
              Snd_ctrl_work.dop_p_58 = sndPitchCalc(volRecalc->pitch_tbl_no_3, dist);
              sndFilterCalcRet = sndFilterCalc(volRecalc->lpf_tbl_no_4, dist);
              Snd_ctrl_work.para_flag_5C |= 0x80u;
              Snd_ctrl_work.lpf_53 = sndFilterCalcRet;
            }
            if ( volRecalc->pan_calc_A )
            {
              Snd_ctrl_work.para_flag_5C |= 6u;
              if ( sit_adrs->pan >= 0 )
              {
                Snd_ctrl_work.para_flag_5C &= ~2u;
                Snd_ctrl_work.pan_4D = sit_adrs->pan;
              }
              else
              {
                Snd_ctrl_work.pan_4D = sndPanCalc(h_angle);
              }
              if ( sit_adrs->span >= 0 )
              {
                Snd_ctrl_work.para_flag_5C &= ~4u;
                span = sit_adrs->span;
              }
              else
              {
                span = sndSpanCalc(h_angle);
              }
              Snd_ctrl_work.span_4E = span;
            }
          }
          if ( Snd_ctrl_work.vol_4F && Snd_ctrl_work.svol_50 )
            Snd_se_set_paras(volRecalc->snd_id_10);
          else
            SndStop(volRecalc->snd_id_10, 0);
          goto LABEL_36;
        }
      }
      else
      {
        pPos3 = volRecalc->pPos_20;
        if ( pPos3 )
        {
          getCam2SndAngle(&h_angle, 0, &dist, pPos3);
          goto LABEL_14;
        }
      }
      getCam2SndAngle(&h_angle, 0, &dist, &volRecalc->pos_14);
      goto LABEL_19;
    }
    if ( v4 == 1 )
    {
      if ( !Snd_get_sit_adrs(volRecalc->blk_C, volRecalc->call_no_E) )
        return;
      getCam2SndAngle(&h_angle, 0, &dist, &volRecalc->pos_14);
      sndIssGetSitVolRet = Snd_iss_get_sit_vol(volRecalc->blk_C, volRecalc->call_no_E);
      sndVolCalcRet = sndVolCalc(sndIssGetSitVolRet, volRecalc->stereo_tbl_no_2, dist);
      call_no = volRecalc->call_no_E;
      blk = volRecalc->blk_C;
      v21 = sndVolCalcRet;
      sndIssGetSitSvolRet = Snd_iss_get_sit_svol(blk, call_no);
      if ( pSys->SndMode_C == 2 )
      {
        sndVolCalcRet2 = sndVolCalc(sndIssGetSitSvolRet, volRecalc->dpl_tbl_no_1, dist);
        Snd_seq_req(volRecalc->snd_id_10, 1, 0xA, sndVolCalcRet2);
      }
      else
      {
        Snd_seq_req(volRecalc->snd_id_10, 1, 0xA, v21);
      }
    }
LABEL_36:
    v0 = v18 + 0x28;
    v18 = v0;
  }
  while ( v0 < 0x780 );
}
// 570600: too many cbuild loops

//======================================================================
// SndAllStop
// FO: 0x0056EAA0 | RVA: 0x0056F6A0 | VA: 0x0096F6A0 | address: VERIFIED
// 1.1.0 FO: 0x0056FE30 | RVA: 0x00570A30 | VA: 0x00970A30 | code: same
// called by: MovieBrowserExec_Movie, R333EventS10, WiiMenuReturn, cCard::errorDisp, cSofdec::initSub, cSofdec::initSub0, gameDiedemo, st3_dieDemoEvent
//======================================================================
void SndAllStop()
{
  SND_WORK *snd;
  int i;
  int v2;
  BGM_STAT *str_state;
  int play_id;

  SndSeAbsFadeOutAll_sec(0);
  SndSeqFadeOutAll_sec(3u, 0);
  bzero(pSnd->bgm_state_10, 0x10u);
  bzero(&pSnd->bgm_state_10[1], 0x10u);
  snd = pSnd;
  for ( i = 0; i < 4; ++i )
  {
    if ( snd->str_state_30[i].busy_0 && (pG->Flags_DEBUG_2_68 & DBG_BGM_STOP) == 0 )
    {
      v2 = 0;
      str_state = snd->str_state_30;
      while ( !str_state->busy_0 || str_state->play_id_4 != snd->str_state_30[i].play_id_4 )
      {
        ++v2;
        ++str_state;
        if ( v2 >= 4 )
          goto LABEL_10;
      }
      play_id = str_state->play_id_4;
      str_state->stop_req_1 = 1;
      Snd_str_req(play_id, 8, 0, 0);
      snd = pSnd;
    }
LABEL_10:
    ;
  }
}

//======================================================================
// SndEventStrStop
// FO: 0x0056EB70 | RVA: 0x0056F770 | VA: 0x0096F770 | address: VERIFIED
// 1.1.0 FO: 0x0056FF00 | RVA: 0x00570B00 | VA: 0x00970B00 | code: same
// called by: Evt_R10BS10_Func, R10b_chkEmDie, R12d_chkEmDie_mb, R12f_startEvent_5A1050, R332RocketShootMain, R356RocketShootMain, R513_countdownTask_3BF400, SceExecEventCancel (+2 more)
//======================================================================
void SndEventStrStop(uint32_t time)
{
  SND_WORK *snd;
  uint32_t i;
  int v3;
  BGM_STAT *str_state;
  int play_id;

  snd = pSnd;
  for ( i = 0x30; i < 0x70; i += 0x10 )
  {
    if ( *((uint8_t *)&snd->work_init_clear_start_0 + i) && *(uint16_t *)((char *)&snd->bgm_mute_8.str_8 + i) == 1 )
    {
      if ( time )
      {
        SndStrReq_1(*(uint32_t *)((char *)&snd->se_mute_4 + i), time);
      }
      else
      {
        if ( (pG->Flags_DEBUG_2_68 & DBG_BGM_STOP) != 0 )
          continue;
        v3 = 0;
        str_state = snd->str_state_30;
        while ( !str_state->busy_0 || str_state->play_id_4 != *(uint32_t *)((char *)&snd->se_mute_4 + i) )
        {
          ++v3;
          ++str_state;
          if ( v3 >= 4 )
            goto LABEL_14;
        }
        play_id = str_state->play_id_4;
        str_state->stop_req_1 = 1;
        Snd_str_req(play_id, 8, 0, 0);
      }
      snd = pSnd;
    }
LABEL_14:
    ;
  }
}

//======================================================================
// Sound_UpdateStreamState
// FO: 0x0056EC30 | RVA: 0x0056F830 | VA: 0x0096F830 | address: VERIFIED
// 1.1.0 FO: 0x0056FFC0 | RVA: 0x00570BC0 | VA: 0x00970BC0 | code: same
// called by: Snd_str_updateAll_5781E0
//======================================================================
void Sound_UpdateStreamState(SND_STR *pSoundStream)
{
  if ( pSoundStream->xact_str_idx_4 == 1
    && pSoundStream->str_type_mb_14 == 1
    && Sound_Processor_57AED0(pSoundStream->xact_cue_no_0)
    && SndStrReq_param8(pSoundStream->snd_id_54) )
  {
    pSoundStream->str_type_mb_14 = 2;
  }
}

//======================================================================
// call_SndStrReq_56F880
// FO: 0x0056EC80 | RVA: 0x0056F880 | VA: 0x0096F880 | address: VERIFIED
// 1.1.0 FO: 0x00570010 | RVA: 0x00570C10 | VA: 0x00970C10 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int call_SndStrReq_56F880(int blk, int no, int time, char a4)
{
  uint32_t flg;

  flg = 3;
  if ( a4 == 1 )
    flg = 0x80000003;
  return SndStrReq(blk, no, flg, time, 0, 0.0);
}

//======================================================================
// wrap_SndStrReq_56F8C0
// FO: 0x0056ECC0 | RVA: 0x0056F8C0 | VA: 0x0096F8C0 | address: VERIFIED
// 1.1.0 FO: 0x00570050 | RVA: 0x00570C50 | VA: 0x00970C50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int wrap_SndStrReq_56F8C0(int blk, int no, int time)
{
  return SndStrReq(blk, no, 4u, time, 0, 0.0);
}

//======================================================================
// SndWatcher
// FO: 0x0056ECF0 | RVA: 0x0056F8F0 | VA: 0x0096F8F0 | address: VERIFIED
// 1.1.0 FO: 0x00570080 | RVA: 0x00570C80 | VA: 0x00970C80 | code: same
// called by: SndRoomBgmLoad, WinMain
//======================================================================
void SndWatcher()
{
  uint32_t i;
  BGM_STAT *p_bgm_state;
  SND_SEQ *sndSeq;
  uint32_t j;
  BGM_STAT *bgmStat;
  SND_STR *sndStr;
  uint32_t k;
  uint16_t *v7;
  FLR_AT_DATA *flrAtCheckRet;
  FLR_AT_DATA *v10;
  uint32_t v11;
  int v12;
  int v13;
  BGM_STAT *p_bgm_state2;
  int sndSeqReqRet;
  BGM_STAT *p_bgm_state3;
  int16_t no;
  int str_fade_time;
  float wat;
  int v20;
  int *time;
  char v22;

  if ( HIBYTE(pG->curRoomId_4FAC) >= 5u || (pG->Flags_STATUS_0_501C[0] & STA_MOVIE_ON) == 0 )
  {
    if ( (pG->Flags_STOP_0_170 & SPF_SE) == 0 )
    {
      sndSurroundCalc();
      SeAtCheck();
    }
    Snd_rnd();
    Snd_work_close_check_nullsub();
    Snd_dev_voice_ck_nullsub();
    for ( i = 0; i < 2; ++i )
    {
      p_bgm_state = &pSnd->bgm_state_10[i];
      if ( p_bgm_state->busy_0 )
      {
        if ( Snd_seq_end_check(pSnd->bgm_state_10[i].play_id_4) )
        {
          sndSeq = Snd_search_seq_work_snd_id(p_bgm_state->play_id_4);
          if ( sndSeq )
            p_bgm_state->now_play_vol_2 = HIBYTE(sndSeq->now_vol);
        }
        else
        {
          bzero(p_bgm_state, 0x10u);
        }
      }
    }
    for ( j = 0x30; j < 0x70; j += 0x10 )
    {
      bgmStat = (BGM_STAT *)((char *)pSnd + j);
      if ( *((uint8_t *)&pSnd->work_init_clear_start_0 + j) )
      {
        if ( Snd_str_end_check(bgmStat->play_id_4) )
        {
          sndStr = Snd_search_str_work_snd_id(bgmStat->play_id_4);
          if ( sndStr )
            bgmStat->now_play_vol_2 = HIBYTE(sndStr->now_vol_4A);
        }
        else
        {
          bzero(bgmStat, 0x10u);
        }
      }
    }
    for ( k = 0x810; k < 0x910; k += 8 )
    {
      v7 = (uint16_t *)((char *)pSnd + k);
      if ( *(uint16_t *)((char *)&pSnd->work_init_clear_start_0 + k) )
      {
        if ( v7[2]-- == 1 )
          bzero(v7, 8u);
      }
    }
    if ( (pG->Flags_STATUS_0_501C[0] & (STA_SUB_SCRN|STA_DIEDEMO)) == 0
      && (pG->Flags_STATUS_3_5028[0] & STA_TYPEWRITER) == 0
      && pSnd->isInitialize_80 )
    {
      flrAtCheckRet = FlrAtCheck(2u, &pPL->pos_94, 0xFFu);
      v10 = flrAtCheckRet;
      if ( flrAtCheckRet )
      {
        v11 = 0x952;
        v12 = 0;
        v20 = 0x952;
        time = flrAtCheckRet->bgmctrl.time;
        while ( ((uint8_t)(1 << v12) & v10->dmy[0]) == 0
             || *(uint16_t *)((char *)&pSnd->work_init_clear_start_0 + v11) == v10->no )
        {
LABEL_44:
          ++time;
          v11 += 2;
          ++v12;
          v20 = v11;
          if ( v11 >= 0x956 )
          {
            if ( (v10->dmy[0] & 0x10) != 0 )
            {
              str_fade_time = v10->bgmctrl.str_fade_time;
              if ( (v10->dmy[1] & 0x10) != 0 )
              {
                if ( str_fade_time )
                  SndStrReq(v10->bgmctrl.str_blk, v10->bgmctrl.str_no, 0x80000003, str_fade_time, 0, 0.0);
                else
                  SndStrReq(v10->bgmctrl.str_blk, v10->bgmctrl.str_no, 0x80000003, 0, 0, 0.0);
              }
              else
              {
                wat = 0.0;
                if ( str_fade_time )
                  SndStrReq(v10->bgmctrl.str_blk, v10->bgmctrl.str_no, 4u, str_fade_time, 0, wat);
                else
                  SndStrReq(v10->bgmctrl.str_blk, v10->bgmctrl.str_no, 8u, 0, 0, wat);
              }
            }
            return;
          }
        }
        v13 = *time;
        v22 = 0;
        if ( ((uint8_t)(1 << v12) & v10->dmy[1]) != 0 )
        {
          p_bgm_state2 = &pSnd->bgm_state_10[(uint8_t)v12];
          if ( p_bgm_state2->busy_0 && !p_bgm_state2->stop_req_1 )
          {
            sndSeqReqRet = Snd_seq_req(p_bgm_state2->play_id_4, 1, v13, v10->bgmctrl.set_vol[v12]);
            goto LABEL_38;
          }
        }
        else
        {
          p_bgm_state3 = &pSnd->bgm_state_10[(uint8_t)v12];
          if ( p_bgm_state3->busy_0 && !p_bgm_state3->stop_req_1 )
          {
            sndSeqReqRet = Snd_seq_req(p_bgm_state3->play_id_4, 1, v13, p_bgm_state3->def_play_vol_3);
LABEL_38:
            if ( !sndSeqReqRet )
              v22 = 1;
          }
        }
        if ( v22 == 1 )
          no = v10->no;
        else
          no = 0xFFFF;
        v11 = v20;
        *(uint16_t *)((char *)&pSnd->work_init_clear_start_0 + v20) = no;
        goto LABEL_44;
      }
    }
  }
}

//======================================================================
// nextRoomStreamCheck
// FO: 0x0056F080 | RVA: 0x0056FC80 | VA: 0x0096FC80 | address: VERIFIED
// 1.1.0 FO: 0x00570410 | RVA: 0x00571010 | VA: 0x00971010 | code: same
// called by: SndNextRoomInit
//======================================================================
void nextRoomStreamCheck()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  int v1;
  char *v2;
  int16_t v3;
  SND_STR *sndStr;
  int v5;
  int v6;
  BGM_STAT *bgmStat;
  int v8;
  BGM_STAT *str_state;
  uint32_t status_0;
  ROOM_SAVE_DATA *roomSave;
  int v12;
  int blk;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->RoomNo_next);
  v1 = 0x30;
  roomSave = RoomSavePtr;
  blk = 0;
  v12 = 0x30;
  while ( 1 )
  {
    v2 = (char *)pSnd + v1;
    if ( !RoomSavePtr )
      goto LABEL_12;
    v3 = RoomSavePtr->StrTable[0];
    if ( !*v2 )
      goto LABEL_20;
    if ( (pG->Flags_SYSTEM_0_54 & (SYS_CONTINUE|SYS_LOAD_GAME)) != 0 )
      goto LABEL_12;
    if ( Snd_str_end_check(*((uint32_t *)v2 + 1)) )
    {
      sndStr = Snd_search_str_work_snd_id(*((uint32_t *)v2 + 1));
      if ( sndStr )
      {
        if ( (sndStr->be_flag_46 & 0x8000u) != 0 )
          goto LABEL_19;
        if ( (v3 & 0x8000) == 0 || (uint8_t)v3 != *((uint16_t *)v2 + 4) || (v3 & 0x4000) == 0 )
        {
LABEL_12:
          v5 = *((int16_t *)v2 + 4);
          v6 = *((uint16_t *)v2 + 5);
          if ( v5 == 0xFFFFFFFF )
          {
            bgmStat = &pSnd->str_state_30[v6];
          }
          else
          {
            v8 = 0;
            str_state = pSnd->str_state_30;
            while ( !str_state->busy_0 || str_state->play_blk_A != v6 || str_state->play_no_8 != v5 )
            {
              ++v8;
              ++str_state;
              if ( v8 >= 4 )
                goto LABEL_19;
            }
            bgmStat = str_state;
          }
          if ( !bgmStat )
            goto LABEL_19;
          status_0 = Snd_str_get_status_0(bgmStat->play_id_4);
          if ( status_0 == 0xFFFFFFFF || (status_0 & 1) == 0 )
          {
            bgmStat->play_id_4 = 0;
            *(uint16_t *)&bgmStat->busy_0 = 0;
LABEL_19:
            SndStrReq_param8(*((uint32_t *)v2 + 1));
            goto LABEL_20;
          }
          if ( (status_0 & 0x10) == 0 )
            goto LABEL_19;
          SndStrReq(blk, 0xFFFFFFFF, 4u, 0x3C, 0, 0.0);
        }
      }
    }
LABEL_20:
    ++blk;
    v1 = v12 + 0x10;
    v12 = v1;
    if ( v1 >= 0x70 )
      break;
    RoomSavePtr = roomSave;
  }
}

//======================================================================
// SndNextRoomInit
// FO: 0x0056F240 | RVA: 0x0056FE40 | VA: 0x0096FE40 | address: VERIFIED
// 1.1.0 FO: 0x005705D0 | RVA: 0x005711D0 | VA: 0x009711D0 | code: same
// called by: gameDoordemo
//======================================================================
void SndNextRoomInit()
{
  uint32_t v0;
  SND_IBLK *sndIblk;
  SND_WORK *snd;
  SND_WORK *snd2;

  nextRoomStreamCheck();
  nextRoomBgmCheck();
  SndSeAbsFadeOutAll_sec(30);
  SndSeqFadeOutAll_sec(2u, 0x1Eu);
  bzero(&pSnd->work_clear_start_7C, 0x8DCu);
  pSnd->iss_blk_state_C[0] &= 0xF9FFFFFF;
  bzero(&Snd_iss_blk[6], 0x20u);
  bzero(&Snd_iss_blk[5], 0x20u);
  v0 = 8;
  sndIblk = &Snd_iss_blk[8];
  do
  {
    snd = pSnd;
    *((uint8_t *)&pSnd->call_exclude_810[0x20].be_flag_0 + v0) = 0xFF;
    snd->iss_blk_state_C[v0 >> 5] &= ~(0x80000000 >> (v0 & 0x1F));
    bzero(sndIblk, 0x20u);
    ++v0;
    ++sndIblk;
  }
  while ( (int)(v0 - 8) < 6 );
  snd2 = pSnd;
  pSnd->mram_base_addr_910 = SndMem.FreeSeMaddr;// SndReadAddrInit
  snd2->aram_base_addr_914 = NGC_ARAM_ADDR + 0x1F4100;
}

//======================================================================
// SndRoomBgmLoad
// FO: 0x0056F340 | RVA: 0x0056FF40 | VA: 0x0096FF40 | address: VERIFIED
// 1.1.0 FO: 0x005706D0 | RVA: 0x005712D0 | VA: 0x009712D0 | code: same
// called by: gameRoomInit
//======================================================================
void SndRoomBgmLoad()
{
  SND_WORK *snd;
  int i;
  int v2;
  int v3;
  int16_t v4;
  int v5;
  int v6;
  int dvdReadRet;
  uint8_t v8;
  int v9;
  int v10;

  snd = pSnd;
  for ( i = 0; i < 2; ++i )
  {
    if ( snd->bgm_state_10[i].stop_req_1 )
    {
      do
        SndWatcher();
      while ( snd->bgm_state_10[i].stop_req_1 );
      snd = pSnd;
    }
  }
  v2 = 0;
  v3 = 0;
  v10 = 0;
  v9 = 0;
  do
  {
    dword_E412D0[2 * v2] = 0xFFFFFFFF;
    dword_E412D4[2 * v2] = v2;
    v4 = snd->room_bgm_tbl_920[0] >> v3;
    v8 = snd->room_bgm_tbl_920[0] >> v3;
    if ( ((snd->room_bgm_tbl_920[0] >> v3) & 0x8000) != 0 && !*(&snd->bgm_state_10[0].busy_0 + v3) )
    {
      v5 = (uint8_t)v4;
      if ( (uint8_t)v4 <= 0x10u )
      {
        v6 = 0;
        while ( ((0x80000000 >> ((v6 + 3) & 0x1F)) & snd->iss_blk_state_C[(uint32_t)(v6 + 3) >> 5]) != 0 )
        {
          if ( snd->snd_bgm_id_78[v6] != (uint16_t)v5 && ++v6 < 2 )
            continue;
          goto LABEL_17;
        }
        if ( v6 != 0xFFFFFFFF )
        {
          dvdReadRet = DvdRead(0x61u, 0, 0, *(uint32_t *)(SndMem.MidiHedAddr + 4 * v5), 0, 0x8001u);
          cDvd::ReadCheck(&Dvd, dvdReadRet, 0, 0, 0);
          snd = pSnd;
        }
LABEL_17:
        v2 = v10;
      }
      dword_E412D0[2 * v2] = v8;
      v3 = v9;
    }
    ++v2;
    v3 += 0x10;
    v10 = v2;
    v9 = v3;
  }
  while ( v2 < 2 );
}

//======================================================================
// SndRoomStrStartCheck
// FO: 0x0056F4B0 | RVA: 0x005700B0 | VA: 0x009700B0 | address: VERIFIED
// 1.1.0 FO: 0x00570840 | RVA: 0x00571440 | VA: 0x00971440 | code: same
// called by: SceChapterEnd, SceMissionEnd, gameRoomInit
//======================================================================
void SndRoomStrStartCheck()
{
  uint32_t room_str_tbl;
  uint32_t room_str_tbl2;
  int v2;
  int no2;
  BGM_STAT *StrWork;

  room_str_tbl = pSnd->room_str_tbl_938[0];
  LOWORD(room_str_tbl2) = room_str_tbl;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) != 0 )
  {
    v2 = pG->terminal_no_4FA2 + 1;
    if ( v2 < 6 )
      room_str_tbl2 = pSnd->room_str_tbl_938[v2];
  }
  if ( (room_str_tbl2 & 0x8000) != 0
    && (room_str_tbl2 & 0x4000) != 0
    && (pG->curRoomId_4FAC != ROOM_R51F || (pG->Flags_STATUS_3_5028[0] & STA_EVENT_CANCEL) == 0)
    && (room_str_tbl & 0x8000) != 0 )
  {
    no2 = (uint8_t)room_str_tbl;
    if ( SndStrStatusCk(0, (uint8_t)room_str_tbl) )
    {
      StrWork = getStrWork(0, no2);
      if ( StrWork )
      {
        if ( StrWork->stop_req_1 )
          SndStrReq_2(StrWork->play_id_4, 3, StrWork->def_play_vol_3);
      }
    }
    else
    {
      SndStrReq(0, no2, 0x80000003, 0, 0, 0.0);
    }
  }
}

//======================================================================
// SndAllFadeOut
// FO: 0x0056F5A0 | RVA: 0x005701A0 | VA: 0x009701A0 | address: VERIFIED
// 1.1.0 FO: 0x00570930 | RVA: 0x00571530 | VA: 0x00971530 | code: same
// called by: CardLoad, MovieBrowserExec_Movie, gameDiedemo
//======================================================================
void SndAllFadeOut()
{
  int blk;
  int i;

  SndSeAbsFadeOutAll_sec(0x78);
  SndSeqFadeOutAll_sec(3u, 0x78u);
  blk = 0;
  for ( i = 0x30; i < 0x70; i += 0x10 )
  {
    if ( *((uint8_t *)&pSnd->work_init_clear_start_0 + i) )
      SndStrReq(blk, 0xFFFFFFFF, 4u, 0x3C, 0, 0.0);
    ++blk;
  }
}

//======================================================================
// noxref_5715B0
// FO: 0x0056F620 | RVA: 0x00570220 | VA: 0x00970220 | address: VERIFIED
// 1.1.0 FO: 0x005709B0 | RVA: 0x005715B0 | VA: 0x009715B0 | code: same
// called by: nobody found
// call: int __usercall noxref_5715B0@<eax>(int a1@<eax>, int a2)
//======================================================================
int noxref_5715B0(int a1, int a2)
{
  return a1 - a2;
}

//======================================================================
// noxref_5715C0
// FO: 0x0056F630 | RVA: 0x00570230 | VA: 0x00970230 | address: VERIFIED
// 1.1.0 FO: 0x005709C0 | RVA: 0x005715C0 | VA: 0x009715C0 | code: same
// called by: nobody found
// call: int __usercall noxref_5715C0@<eax>(int a1@<eax>, int a2@<ecx>)
//======================================================================
int noxref_5715C0(int a1, int a2)
{
  return a2 + a1;
}

//======================================================================
// noxref_5715D0
// FO: 0x0056F640 | RVA: 0x00570240 | VA: 0x00970240 | address: VERIFIED
// 1.1.0 FO: 0x005709D0 | RVA: 0x005715D0 | VA: 0x009715D0 | code: same
// called by: nobody found
// call: int __usercall noxref_5715D0@<eax>(int a1@<eax>, int a2)
//======================================================================
int noxref_5715D0(int a1, int a2)
{
  return a1 - a2;
}

//======================================================================
// noxref_5715E0
// FO: 0x0056F650 | RVA: 0x00570250 | VA: 0x00970250 | address: VERIFIED
// 1.1.0 FO: 0x005709E0 | RVA: 0x005715E0 | VA: 0x009715E0 | code: same
// called by: nobody found
// call: int __usercall noxref_5715E0@<eax>(int a1@<eax>, int a2)
//======================================================================
int noxref_5715E0(int a1, int a2)
{
  return a1 - a2;
}

//======================================================================
// noxref_5715F0
// FO: 0x0056F660 | RVA: 0x00570260 | VA: 0x00970260 | address: VERIFIED
// 1.1.0 FO: 0x005709F0 | RVA: 0x005715F0 | VA: 0x009715F0 | code: same
// called by: nobody found
// call: int __usercall noxref_5715F0@<eax>(int a1@<eax>)
//======================================================================
int noxref_5715F0(int a1)
{
  return *(uint8_t *)(a1 + 0x3B);
}

//======================================================================
// noxref_571620
// FO: 0x0056F690 | RVA: 0x00570290 | VA: 0x00970290 | address: VERIFIED
// 1.1.0 FO: 0x00570A20 | RVA: 0x00571620 | VA: 0x00971620 | code: same
// called by: nobody found
// call: int __usercall noxref_571620@<eax>(int a1@<eax>)
//======================================================================
int noxref_571620(int a1)
{
  return a1 + 0x3C;
}

//======================================================================
// noxref_571630
// FO: 0x0056F6A0 | RVA: 0x005702A0 | VA: 0x009702A0 | address: VERIFIED
// 1.1.0 FO: 0x00570A30 | RVA: 0x00571630 | VA: 0x00971630 | code: same
// called by: nobody found
//======================================================================
char noxref_571630(char a1)
{
  int v1;

  *(uint8_t *)(v1 + 0x3B) = a1;
  return a1;
}
// 571636: variable 'v1' is possibly undefined

//======================================================================
// noxref_571640
// FO: 0x0056F6B0 | RVA: 0x005702B0 | VA: 0x009702B0 | address: VERIFIED
// 1.1.0 FO: 0x00570A40 | RVA: 0x00571640 | VA: 0x00971640 | code: same
// called by: nobody found
// call: int __usercall noxref_571640@<eax>(int a1@<eax>)
//======================================================================
int noxref_571640(int a1)
{
  return a1 + 0x10;
}

//======================================================================
// noxref_571650
// FO: 0x0056F6C0 | RVA: 0x005702C0 | VA: 0x009702C0 | address: VERIFIED
// 1.1.0 FO: 0x00570A50 | RVA: 0x00571650 | VA: 0x00971650 | code: same
// called by: nobody found
// call: uint8_t *__usercall noxref_571650@<eax>(size_t Size@<ecx>, uint8_t *result@<eax>, void *a3)
//======================================================================
uint8_t *noxref_571650(size_t Size, uint8_t *result, void *a3)
{
  if ( (result[0x3B] & 1) != 0 )
    return memset(a3, 0, Size);
  return result;
}

//======================================================================
// noxref_571670
// FO: 0x0056F6E0 | RVA: 0x005702E0 | VA: 0x009702E0 | address: VERIFIED
// 1.1.0 FO: 0x00570A70 | RVA: 0x00571670 | VA: 0x00971670 | code: same
// called by: nobody found
// call: int __usercall noxref_571670@<eax>(int result@<eax>, int16_t a2)
//======================================================================
int noxref_571670(int result, int16_t a2)
{
  *(uint16_t *)(result + 2) ^= ((uint8_t)a2 ^ (uint8_t)*(uint16_t *)(result + 2)) & 1;
  return result;
}

//======================================================================
// noxref_571690
// FO: 0x0056F700 | RVA: 0x00570300 | VA: 0x00970300 | address: VERIFIED
// 1.1.0 FO: 0x00570A90 | RVA: 0x00571690 | VA: 0x00971690 | code: same
// called by: nobody found
// call: int __usercall noxref_571690@<eax>(int result@<eax>, int16_t a2@<cx>)
//======================================================================
int noxref_571690(int result, int16_t a2)
{
  *(uint16_t *)(result + 2) ^= (*(uint16_t *)(result + 2) ^ (2 * a2)) & 0xFE;
  return result;
}

//======================================================================
// noxref_5716B0
// FO: 0x0056F720 | RVA: 0x00570320 | VA: 0x00970320 | address: VERIFIED
// 1.1.0 FO: 0x00570AB0 | RVA: 0x005716B0 | VA: 0x009716B0 | code: same
// called by: nobody found
//======================================================================
char noxref_5716B0(char a1)
{
  int v1;

  *(uint8_t *)(v1 + 3) = a1;
  return a1;
}
// 5716B6: variable 'v1' is possibly undefined

//======================================================================
// noxref_5716C0
// FO: 0x0056F730 | RVA: 0x00570330 | VA: 0x00970330 | address: VERIFIED
// 1.1.0 FO: 0x00570AC0 | RVA: 0x005716C0 | VA: 0x009716C0 | code: same
// called by: nobody found
// call: __fastcall
//======================================================================
int noxref_5716C0(int a1, uint32_t *a2)
{
  int result;
  int v3;

  result = *(uint32_t *)(a1 + 8);
  v3 = *(uint32_t *)(a1 + 0xC);
  if ( result )
    *(uint32_t *)(result + 0xC) = v3;
  else
    *a2 = v3;
  if ( v3 )
    *(uint32_t *)(v3 + 8) = result;
  else
    a2[1] = result;
  return result;
}

//======================================================================
// noxref_5716F0
// FO: 0x0056F760 | RVA: 0x00570360 | VA: 0x00970360 | address: VERIFIED
// 1.1.0 FO: 0x00570AF0 | RVA: 0x005716F0 | VA: 0x009716F0 | code: same
// called by: nobody found
// call: int16_t __usercall noxref_5716F0@<ax>(int a1@<eax>)
//======================================================================
int16_t noxref_5716F0(int a1)
{
  return (*(uint16_t *)(a1 + 2) >> 1) & 0x7F;
}

//======================================================================
// noxref_571700
// FO: 0x0056F770 | RVA: 0x00570370 | VA: 0x00970370 | address: VERIFIED
// 1.1.0 FO: 0x00570B00 | RVA: 0x00571700 | VA: 0x00971700 | code: same
// called by: nobody found
// call: int16_t __usercall noxref_571700@<ax>(int16_t a1@<ax>, int a2@<ecx>)
//======================================================================
int16_t noxref_571700(int16_t a1, int a2)
{
  int16_t result;

  result = *(uint16_t *)(a2 + 0x12) & 0x7FFF | (a1 << 0xF);
  *(uint16_t *)(a2 + 0x12) = result;
  return result;
}

//======================================================================
// noxref_571720
// FO: 0x0056F790 | RVA: 0x00570390 | VA: 0x00970390 | address: VERIFIED
// 1.1.0 FO: 0x00570B20 | RVA: 0x00571720 | VA: 0x00971720 | code: same
// called by: nobody found
// call: int16_t __usercall noxref_571720@<ax>(int a1@<eax>)
//======================================================================
int16_t noxref_571720(int a1)
{
  return *(uint16_t *)(a1 + 0x12) >> 0xF;
}

//======================================================================
// noxref_571730
// FO: 0x0056F7A0 | RVA: 0x005703A0 | VA: 0x009703A0 | address: VERIFIED
// 1.1.0 FO: 0x00570B30 | RVA: 0x00571730 | VA: 0x00971730 | code: same
// called by: nobody found
// call: int __usercall noxref_571730@<eax>(int a1@<eax>)
//======================================================================
int noxref_571730(int a1)
{
  return *(uint32_t *)(a1 + 4) + a1 + 0x10;
}

//======================================================================
// noxref_571740
// FO: 0x0056F7B0 | RVA: 0x005703B0 | VA: 0x009703B0 | address: VERIFIED
// 1.1.0 FO: 0x00570B40 | RVA: 0x00571740 | VA: 0x00971740 | code: same
// called by: nobody found
// call: __fastcall
//======================================================================
int noxref_571740(int *a1, int16_t a2)
{
  int result;

  result = *a1;
  *(uint16_t *)result = a2;
  *(uint16_t *)(result + 2) = 0;
  *(uint32_t *)(result + 4) = a1[1] - result - 0x10;
  *(uint32_t *)(result + 8) = 0;
  *(uint32_t *)(result + 0xC) = 0;
  return result;
}

//======================================================================
// noxref_571770
// FO: 0x0056F7E0 | RVA: 0x005703E0 | VA: 0x009703E0 | address: VERIFIED
// 1.1.0 FO: 0x00570B70 | RVA: 0x00571770 | VA: 0x00971770 | code: same
// called by: nobody found
// call: int __usercall noxref_571770@<eax>(int a1@<eax>, uint32_t *a2@<ecx>)
//======================================================================
int noxref_571770(int a1, uint32_t *a2)
{
  int result;

  *a2 = a1 - ((*(uint16_t *)(a1 + 2) >> 1) & 0x7F);
  result = *(uint32_t *)(a1 + 4) + a1 + 0x10;
  a2[1] = result;
  return result;
}

//======================================================================
// noxref_5717A0
// FO: 0x0056F810 | RVA: 0x00570410 | VA: 0x00970410 | address: VERIFIED
// 1.1.0 FO: 0x00570BA0 | RVA: 0x005717A0 | VA: 0x009717A0 | code: same
// called by: nobody found
// call: int __usercall noxref_5717A0@<eax>(int result@<eax>, int a2@<edx>, int *a3@<esi>)
//======================================================================
int noxref_5717A0(int result, int a2, int *a3)
{
  int v3;

  *(uint32_t *)(result + 8) = a2;
  if ( a2 )
  {
    v3 = *(uint32_t *)(a2 + 0xC);
    *(uint32_t *)(a2 + 0xC) = result;
  }
  else
  {
    v3 = *a3;
    *a3 = result;
  }
  *(uint32_t *)(result + 0xC) = v3;
  if ( v3 )
    *(uint32_t *)(v3 + 8) = result;
  else
    a3[1] = result;
  return result;
}

//======================================================================
// noxref_5717D0
// FO: 0x0056F840 | RVA: 0x00570440 | VA: 0x00970440 | address: VERIFIED
// 1.1.0 FO: 0x00570BD0 | RVA: 0x005717D0 | VA: 0x009717D0 | code: same
// called by: nobody found
// call: int __usercall noxref_5717D0@<eax>(int a1@<eax>)
//======================================================================
int noxref_5717D0(int a1)
{
  return a1 - 0x3C;
}

//======================================================================
// noxref_5717E0
// FO: 0x0056F850 | RVA: 0x00570450 | VA: 0x00970450 | address: VERIFIED
// 1.1.0 FO: 0x00570BE0 | RVA: 0x005717E0 | VA: 0x009717E0 | code: same
// called by: nobody found
// call: int __usercall noxref_5717E0@<eax>(int a1@<eax>)
//======================================================================
int noxref_5717E0(int a1)
{
  return a1 + 0x3C;
}

//======================================================================
// noxref_5717F0
// FO: 0x0056F860 | RVA: 0x00570460 | VA: 0x00970460 | address: VERIFIED
// 1.1.0 FO: 0x00570BF0 | RVA: 0x005717F0 | VA: 0x009717F0 | code: same
// called by: nobody found
// call: int __usercall noxref_5717F0@<eax>(int a1@<eax>)
//======================================================================
int noxref_5717F0(int a1)
{
  return a1 - 0x10;
}

//======================================================================
// sub_570470
// FO: 0x0056F870 | RVA: 0x00570470 | VA: 0x00970470 | address: VERIFIED
// 1.1.0 FO: 0x00570C00 | RVA: 0x00571800 | VA: 0x00971800 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int sub_570470(int a1, int16_t a2)
{
  int result;

  result = a1;
  *(uint32_t *)a1 = 0;
  *(uint32_t *)(a1 + 4) = 0;
  *(uint16_t *)(a1 + 8) = 0;
  *(uint16_t *)(a1 + 0xA) = a2;
  return result;
}

//======================================================================
// noxref_571830
// FO: 0x0056F8A0 | RVA: 0x005704A0 | VA: 0x009704A0 | address: VERIFIED
// 1.1.0 FO: 0x00570C30 | RVA: 0x00571830 | VA: 0x00971830 | code: same
// called by: nobody found
// call: int __usercall noxref_571830@<eax>(int result@<eax>, int a2@<edx>)
//======================================================================
int noxref_571830(int result, int a2)
{
  int v2;

  v2 = *(uint16_t *)(result + 0xA);
  *(uint32_t *)(v2 + a2 + 4) = 0;
  *(uint32_t *)(v2 + a2) = 0;
  ++*(uint16_t *)(result + 8);
  *(uint32_t *)result = a2;
  *(uint32_t *)(result + 4) = a2;
  return result;
}

//======================================================================
// sub_5704D0
// FO: 0x0056F8D0 | RVA: 0x005704D0 | VA: 0x009704D0 | address: VERIFIED
// 1.1.0 FO: 0x00570C60 | RVA: 0x00571860 | VA: 0x00971860 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
// Add node to linked list structure
__int64 __cdecl sub_5704D0(__int64 a1)
{
  __int64 result; // rax
  int v2; // ecx

  result = a1;
  v2 = *(unsigned __int16 *)(a1 + 0xA);
  if ( *(_DWORD *)a1 )
  {
    *(_QWORD *)(v2 + HIDWORD(a1)) = *(unsigned int *)(a1 + 4);
    *(_DWORD *)(*(unsigned __int16 *)(a1 + 0xA) + *(_DWORD *)(a1 + 4) + 4) = HIDWORD(a1);
    ++*(_WORD *)(a1 + 8);
  }
  else
  {
    *(_QWORD *)(v2 + HIDWORD(a1)) = 0LL;
    ++*(_WORD *)(a1 + 8);
    *(_DWORD *)a1 = HIDWORD(a1);
  }
  *(_DWORD *)(a1 + 4) = HIDWORD(a1);
  return result;
}

//======================================================================
// sub_570530
// FO: 0x0056F930 | RVA: 0x00570530 | VA: 0x00970530 | address: VERIFIED
// 1.1.0 FO: 0x00570CC0 | RVA: 0x005718C0 | VA: 0x009718C0 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int sub_570530(int a1, int a2)
{
  int v2;
  int v3;
  uint32_t *v4;

  v2 = *(uint16_t *)(a1 + 0xA);
  v3 = *(uint32_t *)(v2 + a2);
  v4 = (uint32_t *)(v2 + a2 + 4);
  if ( v3 )
    *(uint32_t *)(v3 + v2 + 4) = *v4;
  else
    *(uint32_t *)a1 = *v4;
  if ( *v4 )
  {
    *(uint32_t *)(*(uint16_t *)(a1 + 0xA) + *v4) = *(uint32_t *)(v2 + a2);
    v4 = (uint32_t *)(v2 + a2 + 4);
  }
  else
  {
    *(uint32_t *)(a1 + 4) = *(uint32_t *)(v2 + a2);
  }
  *(uint32_t *)(v2 + a2) = 0;
  *v4 = 0;
  --*(uint16_t *)(a1 + 8);
  return 0xFFFF;
}

//======================================================================
// sub_5705B0
// FO: 0x0056F9B0 | RVA: 0x005705B0 | VA: 0x009705B0 | address: VERIFIED
// 1.1.0 FO: 0x00570D40 | RVA: 0x00571940 | VA: 0x00971940 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int sub_5705B0(uint16_t *a1, int a2)
{
  if ( a2 )
    return *(uint32_t *)(a1[5] + a2 + 4);
  else
    return *(uint32_t *)a1;
}

//======================================================================
// noxref_571970
// FO: 0x0056F9E0 | RVA: 0x005705E0 | VA: 0x009705E0 | address: VERIFIED
// 1.1.0 FO: 0x00570D70 | RVA: 0x00571970 | VA: 0x00971970 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int noxref_571970(int *this)
{
  int result;

  result = *this;
  *(uint16_t *)result = 0x4652;
  *(uint16_t *)(result + 2) = 0;
  *(uint32_t *)(result + 4) = *(this + 1) - result - 0x10;
  *(uint32_t *)(result + 8) = 0;
  *(uint32_t *)(result + 0xC) = 0;
  return result;
}

//======================================================================
// sub_570610
// FO: 0x0056FA10 | RVA: 0x00570610 | VA: 0x00970610 | address: VERIFIED
// 1.1.0 FO: 0x00570DA0 | RVA: 0x005719A0 | VA: 0x009719A0 | code: same
// name: UNKNOWN
// called by: RemoveFromLinkedList, noxref_571A00, sub_5706A0
//======================================================================
int *sub_570610(int **a1, uint32_t a2)
{
  int v2;
  int *result;

  v2 = 0;
  do
  {
    if ( v2 )
      v2 = *(uint32_t *)(*((uint16_t *)a1 + 5) + v2 + 4);
    else
      v2 = (int)*a1;
    if ( !v2 )
      return 0;
  }
  while ( *(uint32_t *)(v2 + 0x18) > a2 || a2 >= *(uint32_t *)(v2 + 0x1C) );
  result = sub_570610((int **)(v2 + 0xC), a2);
  if ( !result )
    return (int *)v2;
  return result;
}

//======================================================================
// noxref_571A00
// FO: 0x0056FA70 | RVA: 0x00570670 | VA: 0x00970670 | address: VERIFIED
// 1.1.0 FO: 0x00570E00 | RVA: 0x00571A00 | VA: 0x00971A00 | code: same
// called by: nobody found
// call: int *__usercall noxref_571A00@<eax>(uint32_t a1@<eax>)
//======================================================================
int *noxref_571A00(uint32_t a1)
{
  int *v1;

  v1 = sub_570610((int **)&dword_E474AC, a1);
  if ( v1 )
    return v1 + 3;
  else
    return &dword_E474AC;
}

//======================================================================
// sub_5706A0
// FO: 0x0056FAA0 | RVA: 0x005706A0 | VA: 0x009706A0 | address: VERIFIED
// 1.1.0 FO: 0x00570E30 | RVA: 0x00571A30 | VA: 0x00971A30 | code: same
// name: UNKNOWN
// called by: uses_Initialize_Linked_List_Node_570850
//======================================================================
int sub_5706A0(int a1, int a2, int a3, int a4, char a5)
{
  int *v5;
  int *v6;
  int result;
  int v8;

  *(uint32_t *)a1 = a2;
  *(uint32_t *)(a1 + 0x38) = 0;
  *(uint32_t *)(a1 + 0x18) = a3;
  *(uint32_t *)(a1 + 0x1C) = a4;
  *(uint8_t *)(a1 + 0x3B) = a5;
  *(uint32_t *)(a1 + 0xC) = 0;
  *(uint32_t *)(a1 + 0x10) = 0;
  *(uint32_t *)(a1 + 0x14) = 0x40000;
  if ( !dword_E474B8 )
  {
    dword_E474AC = 0;
    dword_E474B0 = 0;
    dword_E474B4 = 0x40000;
    dword_E474B8 = 1;
  }
  v5 = &dword_E474AC;
  v6 = sub_570610((int **)&dword_E474AC, a1);
  if ( v6 )
    v5 = v6 + 3;
  result = *((uint16_t *)v5 + 5);
  if ( *v5 )
  {
    v8 = v5[1];
    *(uint32_t *)(result + a1 + 4) = 0;
    *(uint32_t *)(result + a1) = v8;
    result = *((uint16_t *)v5 + 5);
    *(uint32_t *)(result + v5[1] + 4) = a1;
    ++*((uint16_t *)v5 + 4);
  }
  else
  {
    *(uint32_t *)(result + a1 + 4) = 0;
    *(uint32_t *)(result + a1) = 0;
    ++*((uint16_t *)v5 + 4);
    *v5 = a1;
  }
  v5[1] = a1;
  return result;
}

//======================================================================
// RemoveFromLinkedList
// FO: 0x0056FB80 | RVA: 0x00570780 | VA: 0x00970780 | address: VERIFIED
// 1.1.0 FO: 0x00570F10 | RVA: 0x00571B10 | VA: 0x00971B10 | code: same
// called by: InitializeDataWrapper
//======================================================================
int RemoveFromLinkedList(uint32_t *a1)
{
  int *pListHead;
  int *pFoundNode;
  int result;
  int v4;
  int *v5;

  pListHead = &dword_E474AC;
  pFoundNode = sub_570610((int **)&dword_E474AC, (uint32_t)a1);
  if ( pFoundNode )
    pListHead = pFoundNode + 3;
  result = *((uint16_t *)pListHead + 5);
  v4 = *(uint32_t *)((char *)a1 + result);
  v5 = (uint32_t *)((char *)a1 + result + 4);
  if ( v4 )
    *(uint32_t *)(result + v4 + 4) = *v5;
  else
    *pListHead = *v5;
  if ( *v5 )
  {
    *(uint32_t *)(*((uint16_t *)pListHead + 5) + *v5) = *(uint32_t *)((char *)a1 + result);
    v5 = (uint32_t *)((char *)a1 + result + 4);
  }
  else
  {
    pListHead[1] = *(uint32_t *)((char *)a1 + result);
  }
  *(uint32_t *)((char *)a1 + result) = 0;
  *v5 = 0;
  --*((uint16_t *)pListHead + 4);
  *a1 = 0;
  return result;
}

//======================================================================
// noxref_571BB0
// FO: 0x0056FC20 | RVA: 0x00570820 | VA: 0x00970820 | address: VERIFIED
// 1.1.0 FO: 0x00570FB0 | RVA: 0x00571BB0 | VA: 0x00971BB0 | code: same
// called by: nobody found
// call: int __usercall noxref_571BB0@<eax>(int a1@<ecx>, int *a2@<esi>)
//======================================================================
int noxref_571BB0(int a1, int *a2)
{
  int result;
  int v3;

  result = a2[1];
  *(uint32_t *)(a1 + 8) = result;
  if ( result )
  {
    v3 = *(uint32_t *)(result + 0xC);
    *(uint32_t *)(result + 0xC) = a1;
  }
  else
  {
    v3 = *a2;
    *a2 = a1;
  }
  *(uint32_t *)(a1 + 0xC) = v3;
  if ( v3 )
    *(uint32_t *)(v3 + 8) = a1;
  else
    a2[1] = a1;
  return result;
}

//======================================================================
// uses_Initialize_Linked_List_Node_570850
// FO: 0x0056FC50 | RVA: 0x00570850 | VA: 0x00970850 | address: VERIFIED
// 1.1.0 FO: 0x00570FE0 | RVA: 0x00571BE0 | VA: 0x00971BE0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: Memory_AllocateAligned
//======================================================================
uint32_t *uses_Initialize_Linked_List_Node_570850(uint32_t *a1, int a2, char a3)
{
  int v3;
  int v4;

  Initialize_Linked_List_Node((uint32_t)a1, 0x45585048, (int)(a1 + 0x14), a2, a3);
  a1[0x13] = 0;
  v3 = a1[6];
  v4 = a1[7] - v3;
  *(uint16_t *)v3 = 0x4652;
  *(uint32_t *)(v3 + 4) = v4 - 0x10;
  *(uint16_t *)(v3 + 2) = 0;
  *(uint32_t *)(v3 + 8) = 0;
  *(uint32_t *)(v3 + 0xC) = 0;
  a1[0xF] = v3;
  a1[0x10] = v3;
  a1[0x11] = 0;
  a1[0x12] = 0;
  return a1;
}

//======================================================================
// Memory_AllocateAligned
// FO: 0x0056FCD0 | RVA: 0x005708D0 | VA: 0x009708D0 | address: VERIFIED
// 1.1.0 FO: 0x00571060 | RVA: 0x00571C60 | VA: 0x00971C60 | code: same
// called by: MemCreateHeap, noxref_2556A0
//======================================================================
uint32_t *Memory_AllocateAligned(int startAddr, int size, char flags)
{
  uint32_t v3;
  uint32_t v4;

  v3 = (startAddr + size) & 0xFFFFFFFC;
  v4 = (startAddr + 3) & 0xFFFFFFFC;
  if ( v4 > v3 || v3 - v4 < 0x64 )
    return 0;
  else
    return InitializeDataHeader((uint32_t *)((startAddr + 3) & 0xFFFFFFFC), (startAddr + size) & 0xFFFFFFFC, flags);
}

//======================================================================
// InitializeDataWrapper
// FO: 0x0056FD20 | RVA: 0x00570920 | VA: 0x00970920 | address: VERIFIED
// 1.1.0 FO: 0x005710B0 | RVA: 0x00571CB0 | VA: 0x00971CB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: MemClearAllHeap, MemDestroyHeap
//======================================================================
uint32_t *InitializeDataWrapper(uint32_t *a1)
{
  RemoveFromLinkedList(a1);
  return a1;
}

//======================================================================
// sub_570940
// FO: 0x0056FD40 | RVA: 0x00570940 | VA: 0x00970940 | address: VERIFIED
// 1.1.0 FO: 0x005710D0 | RVA: 0x00571CD0 | VA: 0x00971CD0 | code: same
// name: UNKNOWN
// called by: Debug_alloc2_maybe_helper_570B10, Debug_alloc2_maybe_helper_570BF0
//======================================================================
int sub_570940(int *a1, int a2, int a3, char a4)
{
  int v4;
  int v5;
  int *v6;
  int v7;
  int v8;
  int v9;
  int v10;
  int v11;
  int v12;
  int v13;
  int v14;
  int result;
  int v16;
  char *v17;

  v5 = v4 - ((*(uint16_t *)(v4 + 2) >> 1) & 0x7F);
  v6 = a1;
  v16 = *(uint32_t *)(v4 + 4) + v4 + 0x10;
  v7 = a2 + a3;
  v8 = *(uint32_t *)(v4 + 8);
  v9 = *(uint32_t *)(v4 + 0xC);
  v10 = a2 - 0x10;
  v17 = (char *)(a2 - 0x10);
  if ( v8 )
    *(uint32_t *)(v8 + 0xC) = v9;
  else
    *a1 = v9;
  if ( v9 )
    *(uint32_t *)(v9 + 8) = v8;
  else
    a1[1] = v8;
  if ( (uint32_t)&v17[-v5] >= 0x14 )
  {
    *(uint16_t *)v5 = 0x4652;
    *(uint16_t *)(v5 + 2) = 0;
    *(uint32_t *)(v5 + 0xC) = 0;
    v6 = a1;
    *(uint32_t *)(v5 + 4) = &v17[-v5 - 0x10];
    *(uint32_t *)(v5 + 8) = v8;
    if ( v8 )
    {
      v11 = *(uint32_t *)(v8 + 0xC);
      *(uint32_t *)(v8 + 0xC) = v5;
    }
    else
    {
      v11 = *a1;
      *a1 = v5;
    }
    *(uint32_t *)(v5 + 0xC) = v11;
    if ( v11 )
      *(uint32_t *)(v11 + 8) = v5;
    else
      a1[1] = v5;
    v8 = v5;
  }
  else
  {
    v17 = (char *)v5;
  }
  if ( (uint32_t)(v16 - v7) >= 0x14 )
  {
    *(uint16_t *)v7 = 0x4652;
    *(uint16_t *)(v7 + 2) = 0;
    *(uint32_t *)(v7 + 4) = v16 - v7 - 0x10;
    *(uint32_t *)(v7 + 0xC) = 0;
    *(uint32_t *)(v7 + 8) = v8;
    if ( v8 )
    {
      v12 = *(uint32_t *)(v8 + 0xC);
      *(uint32_t *)(v8 + 0xC) = v7;
    }
    else
    {
      v12 = *v6;
      *v6 = v7;
    }
    *(uint32_t *)(v7 + 0xC) = v12;
    if ( v12 )
      *(uint32_t *)(v12 + 8) = v7;
    else
      v6[1] = v7;
  }
  else
  {
    v7 = v16;
  }
  if ( (*((uint8_t *)v6 + 0xFFFFFFFF) & 1) != 0 )
    memset(v17, 0, v7 - (uint32_t)v17);
  *(uint16_t *)v10 = 0x5544;
  *(uint32_t *)(v10 + 8) = 0;
  *(uint16_t *)(v10 + 2) = a4 & 1 | (uint8_t)(2 * (v10 - (uint8_t)v17));
  *(uint32_t *)(a2 - 0x10 + 4) = v7 - a2;
  *(uint32_t *)(v10 + 0xC) = 0;
  *(uint8_t *)(v10 + 3) = *((uint8_t *)v6 + 0x10);
  v13 = v6[3];
  *(uint32_t *)(v10 + 8) = v13;
  if ( v13 )
  {
    v14 = *(uint32_t *)(v13 + 0xC);
    *(uint32_t *)(v13 + 0xC) = v10;
  }
  else
  {
    v14 = v6[2];
    v6[2] = v10;
  }
  result = a2;
  *(uint32_t *)(v10 + 0xC) = v14;
  if ( v14 )
    *(uint32_t *)(v14 + 8) = v10;
  else
    v6[3] = v10;
  return result;
}
// 571CE1: variable 'v4' is possibly undefined

//======================================================================
// Debug_alloc2_maybe_helper_570B10
// FO: 0x0056FF10 | RVA: 0x00570B10 | VA: 0x00970B10 | address: VERIFIED
// 1.1.0 FO: 0x005712A0 | RVA: 0x00571EA0 | VA: 0x00971EA0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: Debug_alloc2_maybe
// call: int __usercall Debug_alloc2_maybe_helper_570B10@<eax>(int a1@<eax>, int a2@<edx>, int a3)
//======================================================================
int Debug_alloc2_maybe_helper_570B10(int a1, int a2, int a3)
{
  uint32_t v3;
  int v4;
  uint32_t v5;
  int v6;
  int v7;
  uint32_t v8;
  int v9;
  int v10;
  int *v12;
  int i;
  int v14;
  int v15;
  int v16;
  uint32_t v17;

  v3 = (uint16_t)~*(uint16_t *)(a1 + 0x4E);
  v12 = (int *)(a1 + 0x3C);
  v4 = *(uint32_t *)(a1 + 0x3C);
  v5 = v3 >> 0xF;
  v16 = 0;
  v17 = 0xFFFFFFFF;
  v15 = 0;
  if ( !v4 )
    return 0;
  v6 = a2 - 1;
  v7 = ~v6;
  v14 = v6;
  for ( i = ~v6; ; v7 = i )
  {
    v8 = *(uint32_t *)(v4 + 4);
    v9 = v7 & (v4 + 0x10 + v6);
    if ( v8 >= a3 + v9 - (v4 + 0x10) && v17 > v8 )
    {
      v10 = v4;
      v16 = v4;
      v17 = *(uint32_t *)(v4 + 4);
      v15 = v9;
      if ( v5 || v8 == a3 )
        break;
    }
    v4 = *(uint32_t *)(v4 + 0xC);
    if ( !v4 )
    {
      v10 = v16;
      break;
    }
    v6 = v14;
  }
  if ( v10 )
    return sub_570940(v12, v15, a3, 0);
  else
    return 0;
}

//======================================================================
// Debug_alloc2_maybe_helper_570BF0
// FO: 0x0056FFF0 | RVA: 0x00570BF0 | VA: 0x00970BF0 | address: VERIFIED
// 1.1.0 FO: 0x00571380 | RVA: 0x00571F80 | VA: 0x00971F80 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: Debug_alloc2_maybe
// call: int __usercall Debug_alloc2_maybe_helper_570BF0@<eax>(int a1@<eax>, int a2, int a3)
//======================================================================
int Debug_alloc2_maybe_helper_570BF0(int a1, int a2, int a3)
{
  int v3;
  uint32_t v4;
  int v5;
  int v7;
  int v8;
  int v9;
  uint32_t v10;

  v3 = *(uint32_t *)(a1 + 0x40);
  v9 = 0;
  v10 = 0xFFFFFFFF;
  v8 = 0;
  if ( !v3 )
    return 0;
  v7 = ~(a3 - 1);
  while ( 1 )
  {
    v4 = *(uint32_t *)(v3 + 4);
    if ( (int)((v7 & (v3 + 0x10 + v4 - a2)) - (v3 + 0x10)) >= 0 && v10 > v4 )
    {
      v5 = v3;
      v9 = v3;
      v10 = *(uint32_t *)(v3 + 4);
      v8 = v7 & (v3 + 0x10 + v10 - a2);
      if ( (uint16_t)~*(uint16_t *)(a1 + 0x4E) >> 0xF || v4 == a2 )
        break;
    }
    v3 = *(uint32_t *)(v3 + 8);
    if ( !v3 )
    {
      v5 = v9;
      break;
    }
  }
  if ( v5 )
    return sub_570940((int *)(a1 + 0x3C), v8, a2, 1);
  else
    return 0;
}

//======================================================================
// Debug_alloc2_maybe
// FO: 0x005700C0 | RVA: 0x00570CC0 | VA: 0x00970CC0 | address: VERIFIED
// 1.1.0 FO: 0x00571450 | RVA: 0x00572050 | VA: 0x00972050 | code: same
// called by: Debug_alloc, SystemMemInit, mem_alloc
//======================================================================
int Debug_alloc2_maybe(int a1, int a2, int a3)
{
  int v3;
  uint32_t v4;

  v3 = a2;
  if ( !a2 )
    v3 = 1;
  v4 = (v3 + 3) & 0xFFFFFFFC;
  if ( a3 < 0 )
    return Debug_alloc2_maybe_helper_570BF0(a1, v4, -a3);
  else
    return Debug_alloc2_maybe_helper_570B10(a1, a3, v4);
}

//======================================================================
// OSFreeToHeap_helper_570D10
// FO: 0x00570110 | RVA: 0x00570D10 | VA: 0x00970D10 | address: VERIFIED
// 1.1.0 FO: 0x005714A0 | RVA: 0x005720A0 | VA: 0x009720A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: OSFreeToHeap
// call: int __usercall OSFreeToHeap_helper_570D10@<eax>(uint32_t *a1@<edi>, uint32_t *a2)
//======================================================================
int OSFreeToHeap_helper_570D10(uint32_t *a1, uint32_t *a2)
{
  uint32_t *v2;
  uint32_t *v3;
  uint32_t *v4;
  int v5;
  int v6;
  uint32_t *v7;
  int v8;
  uint32_t *v10;
  int v11;

  v2 = (uint32_t *)*a1;
  v11 = a1[1];
  v3 = (uint32_t *)*a2;
  v4 = 0;
  if ( *a2 )
  {
    while ( v3 < v2 )
    {
      v4 = v3;
      v3 = (uint32_t *)v3[3];
      if ( !v3 )
        goto LABEL_12;
    }
    if ( v3 == (uint32_t *)a1[1] )
    {
      v11 = (int)v3 + v3[1] + 0x10;
      v5 = v3[2];
      v6 = v3[3];
      if ( v5 )
        *(uint32_t *)(v5 + 0xC) = v6;
      else
        *a2 = v6;
      if ( v6 )
        *(uint32_t *)(v6 + 8) = v5;
      else
        a2[1] = v5;
    }
LABEL_12:
    if ( v4 && (uint32_t *)((char *)v4 + v4[1] + 0x10) == (uint32_t *)*a1 )
    {
      v7 = (uint32_t *)v4[2];
      v2 = v4;
      v8 = v4[3];
      if ( v7 )
        v7[3] = v8;
      else
        *a2 = v8;
      if ( v8 )
        *(uint32_t *)(v8 + 8) = v7;
      else
        a2[1] = v7;
      v4 = v7;
    }
  }
  if ( (uint32_t)(v11 - (uint32_t)v2) < 0x10 )
    return 0;
  *(uint16_t *)v2 = 0x4652;
  *((uint16_t *)v2 + 1) = 0;
  v2[1] = v11 - (uint32_t)v2 - 0x10;
  v2[3] = 0;
  v2[2] = v4;
  if ( v4 )
  {
    v10 = (uint32_t *)v4[3];
    v4[3] = v2;
  }
  else
  {
    v10 = (uint32_t *)*a2;
    *a2 = v2;
  }
  v2[3] = v10;
  if ( v10 )
    v10[2] = v2;
  else
    a2[1] = v2;
  return 1;
}

//======================================================================
// dynInit_flt_E412E0_plusPi_7024A0
// FO: 0x007018A0 | RVA: 0x007024A0 | VA: 0x00B024A0 | address: VERIFIED
// 1.1.0 FO: 0x00702BF0 | RVA: 0x007037F0 | VA: 0x00B037F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E412E0_plusPi_7024A0()
{
  flt_E412E0 = flt_82CEE8 + 3.141592741012573;
}

//======================================================================
// dynInit_SndStrAramAddr_7024C0
// FO: 0x007018C0 | RVA: 0x007024C0 | VA: 0x00B024C0 | address: VERIFIED
// 1.1.0 FO: 0x00702C10 | RVA: 0x00703810 | VA: 0x00B03810 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int dynInit_SndStrAramAddr_7024C0()
{
  SndStrAramAddr[0] = NGC_ARAM_ADDR + 0x700000;
  SndStrAramAddr[1] = NGC_ARAM_ADDR + 0x740000;
  SndStrAramAddr[2] = NGC_ARAM_ADDR + 0x780000;
  SndStrAramAddr[3] = NGC_ARAM_ADDR + 0x7C0000;
  return NGC_ARAM_ADDR + 0x7C0000;
}

