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
uint32_t *__cdecl Snd_issBlk_setBit_56A240(unsigned int a1)
{
  uint32_t *result; // eax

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
uint32_t *__cdecl Snd_issBlk_clearBit_56A270(unsigned int a1)
{
  uint32_t *result; // eax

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
uint32_t __cdecl Snd_issBlk_checkBit_56A2A0(unsigned int a1)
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
SND_RBLK *__cdecl Snd_str_blk_init(int a1, uint32_t *a2)
{
  SND_RBLK *result; // eax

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
void __cdecl SndBgmTblInit()
{
  uint16_t *v0; // edi
  uint16_t v1; // ax
  int v2; // ebx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  _DWORD *v4; // ecx

  v0 = (uint16_t *)(SndMem.BgmTblAddr + *(_DWORD *)(SndMem.BgmTblAddr + 4));
  v1 = *v0;
  if ( *v0 != 0xFFFF )
  {
    v2 = 0;
    do
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, v1);
      if ( RoomSavePtr )
      {
        v4 = (_DWORD *)(SndMem.BgmTblAddr
                      + *(_DWORD *)SndMem.BgmTblAddr
                      + *(_DWORD *)(v2 + *(_DWORD *)SndMem.BgmTblAddr + SndMem.BgmTblAddr));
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
      v1 = v0[1];
      ++v0;
      v2 += 4;
    }
    while ( v1 != 0xFFFF );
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
int8_t __cdecl sndPanCalc(float h_angle)
{
  double v1; // st6
  double v2; // st7
  float v5; // [esp+0h] [ebp-4h]

  v1 = h_angle;
  if ( h_angle < 0.0 )
    h_angle = -v1;
  if ( v1 >= 0.0 )
    v5 = v1;
  else
    v5 = -v1;
  if ( flt_82CEE8 <= (double)v5 )
    h_angle = 3.141592741012573 - h_angle;
  v2 = h_angle * 40.74366429772945;
  if ( v1 < 0.0 )
    return (int)(64.0 - v2);
  else
    return (int)(v2 + 64.0);
}
// 82CEE8: using guessed type float flt_82CEE8;

//======================================================================
// sndSpanCalc
// FO: 0x00569900 | RVA: 0x0056A500 | VA: 0x0096A500 | address: VERIFIED
// 1.1.0 FO: 0x0056AC90 | RVA: 0x0056B890 | VA: 0x0096B890 | code: same
// called by: SndCall, sndSurroundCalc
//======================================================================
int8_t __cdecl sndSpanCalc(float h_angle)
{
  double v1; // st7
  float h_anglea; // [esp+8h] [ebp+8h]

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
//======================================================================
int8_t __usercall sndVolCalcSub@<al>(float dist, SND_TBL_INFO *pInfo@<eax>, float iss_vol)
{
  double v3; // st7
  uint32_t num; // esi
  unsigned int v5; // edx
  SND_TBL_DATA *p_data; // ecx
  double v7; // st6
  double v8; // st6
  double v9; // st6
  double vol; // st7
  double v11; // st6
  int v14; // [esp+0h] [ebp-4h]
  float v15; // [esp+0h] [ebp-4h]
  float v16; // [esp+0h] [ebp-4h]
  float v17; // [esp+0h] [ebp-4h]

  v3 = dist;
  num = pInfo->num;
  v5 = 0;
  p_data = &pInfo->data;
  if ( (int)pInfo->num < 4 )
  {
LABEL_7:
    while ( v5 < num )
    {
      if ( p_data->dist > v3 )
        break;
      ++v5;
      ++p_data;
    }
  }
  else
  {
    while ( p_data->dist <= v3 )
    {
      v7 = p_data[1].dist;
      ++p_data;
      if ( v7 > v3 )
      {
        ++v5;
        break;
      }
      v8 = p_data[1].dist;
      ++p_data;
      if ( v8 > v3 )
      {
        v5 += 2;
        break;
      }
      v9 = p_data[1].dist;
      ++p_data;
      if ( v9 > v3 )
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
      vol = (double)p_data[0xFFFFFFFF].vol;
    }
    else
    {
      v14 = p_data[0xFFFFFFFF].vol;
      v11 = (double)v14;
      v15 = (double)(v14 - p_data->vol) / (p_data->dist - p_data[0xFFFFFFFF].dist);
      v16 = (v3 - p_data[0xFFFFFFFF].dist) * v15;
      vol = v11 - v16;
    }
  }
  else
  {
    vol = (double)p_data->vol;
  }
  v17 = vol;
  return (int)(iss_vol * 0.0078125 * v17);
}

//======================================================================
// sndPitchCalcSub
// FO: 0x00569A70 | RVA: 0x0056A670 | VA: 0x0096A670 | address: VERIFIED
// 1.1.0 FO: 0x0056AE00 | RVA: 0x0056BA00 | VA: 0x0096BA00 | code: same
// called by: sndPitchCalc
//======================================================================
int16_t __usercall sndPitchCalcSub@<ax>(float dist, SND_TBL_INFO *pInfo@<eax>)
{
  double v2; // st7
  uint32_t num; // esi
  unsigned int v4; // edx
  SND_TBL_DATA *p_data; // ecx
  double v6; // st6
  double v7; // st6
  double v8; // st6
  double v10; // st6
  int vol; // [esp+0h] [ebp-4h]
  float v15; // [esp+0h] [ebp-4h]
  float v16; // [esp+0h] [ebp-4h]

  v2 = dist;
  num = pInfo->num;
  v4 = 0;
  p_data = &pInfo->data;
  if ( (int)pInfo->num < 4 )
  {
LABEL_7:
    while ( v4 < num )
    {
      if ( p_data->dist > v2 )
        break;
      ++v4;
      ++p_data;
    }
  }
  else
  {
    while ( p_data->dist <= v2 )
    {
      v6 = p_data[1].dist;
      ++p_data;
      if ( v6 > v2 )
      {
        ++v4;
        break;
      }
      v7 = p_data[1].dist;
      ++p_data;
      if ( v7 > v2 )
      {
        v4 += 2;
        break;
      }
      v8 = p_data[1].dist;
      ++p_data;
      if ( v8 > v2 )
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
      return (int)(float)p_data[0xFFFFFFFF].vol;
    }
    else
    {
      vol = p_data[0xFFFFFFFF].vol;
      v10 = (double)vol;
      v15 = (double)(vol - p_data->vol) / (p_data->dist - p_data[0xFFFFFFFF].dist);
      v16 = (v2 - p_data[0xFFFFFFFF].dist) * v15;
      return (int)(float)(v10 - v16);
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
//======================================================================
char __usercall sndFilterCalc@<al>(char result@<al>, float a2)
{
  char v2; // bl
  SND_INFO *pSndInfo_8C; // edx
  unsigned int v4; // eax
  int v5; // esi
  unsigned int v6; // edx
  unsigned int v7; // ecx

  v2 = 0;
  if ( result != (char)0xFF )
  {
    pSndInfo_8C = pSnd->pSndInfo_8C;
    if ( pSndInfo_8C && (v4 = pSndInfo_8C->offset_filter_1C0[result]) != 0 )
    {
      v5 = (int)&pSndInfo_8C->dpl2_0.Delay + v4;
      v6 = *(_DWORD *)((char *)&pSndInfo_8C->dpl2_0.Aux_core + v4);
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
        v2 = *(_BYTE *)(v5 + 6);
      }
LABEL_9:
      if ( v7 == v6 )
        return *(_BYTE *)(v5 - 2);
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
//======================================================================
bool __usercall sndExistCheck@<al>(uint16_t blk@<si>, uint16_t call_no@<dx>)
{
  return ((0x80000000 >> (blk & 0x1F)) & pSnd->iss_blk_state_C[blk >> 5]) != 0
      && call_no < Snd_iss_blk[blk].sit_num_0
      && (unsigned __int16)Snd_iss_get_sit_type(blk, call_no) != 0x8000;
}

//======================================================================
// sndWallCheckSub
// FO: 0x00569CA0 | RVA: 0x0056A8A0 | VA: 0x0096A8A0 | address: VERIFIED
// 1.1.0 FO: 0x0056B030 | RVA: 0x0056BC30 | VA: 0x0096BC30 | code: same
// called by: sndWallCheck
//======================================================================
bool __cdecl sndWallCheckSub(Vec *pos)
{
  Vec pos0; // [esp+4h] [ebp-1Ch] BYREF
  Vec pos1; // [esp+10h] [ebp-10h] BYREF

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
//======================================================================
void __usercall sndVolCtrlAtCheck(SND_SIT *pSit@<eax>, int8_t *vol@<edi>, int8_t *svol, Vec *pos@<esi>)
{
  FLR_AT_DATA *v4; // eax

  if ( pos )
  {
    if ( (pSit->ctrl_flag & 0x20) != 0 )
    {
      v4 = FlrAtCheck(1u, &pPL->pos_94, 0);
      if ( v4 )
      {
        if ( !AreaHitCheck(&v4->area, pos) )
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
//======================================================================
bool __usercall sndInnerVolCheck@<al>(SND_SIT *pSit@<edi>, int8_t *vol@<eax>, int8_t *svol)
{
  int v4; // eax
  int v5; // eax
  float v7; // [esp+8h] [ebp-4h]
  float v8; // [esp+8h] [ebp-4h]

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
//======================================================================
bool __usercall wepSeCheck@<al>(uint16_t *call_no@<esi>, Vec *pos@<eax>)
{
  FLR_AT_DATA *v2; // eax

  if ( pos && *call_no == 0xF )
  {
    v2 = FlrAtCheck(0, pos, 4u);
    if ( v2 )
    {
      *call_no += v2->se.cartridge_type;
    }
    else if ( pFlrSys->pHead )
    {
      *call_no += pFlrSys->pHead->cartridge_type;
    }
  }
  return (pSnd->iss_blk_state_C[0] & 0x20000000) != 0
      && *call_no < Snd_iss_blk[2].sit_num_0
      && (unsigned __int16)Snd_iss_get_sit_type(2u, *call_no) != 0x8000;
}

//======================================================================
// seRandomCheck
// FO: 0x00569F30 | RVA: 0x0056AB30 | VA: 0x0096AB30 | address: VERIFIED
// 1.1.0 FO: 0x0056B2C0 | RVA: 0x0056BEC0 | VA: 0x0096BEC0 | code: same
// called by: SndCall, emSeCheck
//======================================================================
void __usercall seRandomCheck(uint16_t blk@<ax>, uint16_t *call_no@<edi>)
{
  char v3; // bl
  SND_SIT *sit_adrs; // eax
  int8_t grp_no; // dl
  unsigned int v6; // eax
  int v7; // ecx
  unsigned __int16 *v8; // esi
  uint16_t v9; // ax

  v3 = 5;
  if ( blk != 3 && blk != 4 && sndExistCheck(blk, *call_no) )
  {
    sit_adrs = Snd_get_sit_adrs(blk, *call_no);
    if ( sit_adrs )
    {
      grp_no = sit_adrs->grp_no;
      if ( grp_no )
      {
        v6 = SndMem.Mram.MramAddr[blk] + *(_DWORD *)(SndMem.Mram.MramAddr[blk] + 4);
        v7 = *(_DWORD *)(v6 + 4 * grp_no);
        if ( v7 )
        {
          v8 = (unsigned __int16 *)(v7 + v6);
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
bool __cdecl SndSetDopPitch(uint32_t id, int16_t pitch)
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
void __cdecl SndBlkStop(uint16_t blk)
{
  int i; // esi
  SND_AXV *mb; // eax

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
bool __cdecl SndEndCheck_0(int a1)
{
  return XAudio2_XACTCUE_GetState_0(a1) == 0;
}

//======================================================================
// SndEndCheck
// FO: 0x0056A100 | RVA: 0x0056AD00 | VA: 0x0096AD00 | address: VERIFIED
// 1.1.0 FO: 0x0056B490 | RVA: 0x0056C090 | VA: 0x0096C090 | code: same
// called by: retry_load_menu
//======================================================================
bool __cdecl SndEndCheck(int snd_id, int blk_no)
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
bool __cdecl SndStrStatusCk_0(uint32_t snd_id, uint32_t status)
{
  unsigned int status_0; // eax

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
  int v0; // eax
  BGM_STAT *i; // ecx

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
//======================================================================
BGM_STAT *__usercall getStrWork@<eax>(int blk@<esi>, int no@<edx>)
{
  int v2; // ecx
  BGM_STAT *result; // eax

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
//======================================================================
BGM_STAT *__usercall getStrWork_0@<eax>(uint32_t snd_id@<edx>)
{
  int v1; // ecx
  BGM_STAT *result; // eax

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
void __cdecl nextRoomBgmCheck()
{
  ROOM_SAVE_DATA *RoomSavePtr; // ecx
  SND_WORK *v1; // eax
  int v2; // edi
  BGM_STAT *v3; // esi
  __int16 v4; // cx
  uint32_t *v5; // edx
  ROOM_SAVE_DATA *v6; // [esp+Ch] [ebp-8h]
  char v7; // [esp+13h] [ebp-1h]

  v7 = 1;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->RoomNo_next);
  v1 = pSnd;
  v6 = RoomSavePtr;
  v2 = 0;
  while ( 1 )
  {
    v3 = &v1->bgm_state_10[v2];
    if ( v2 )
    {
      if ( v3->busy_0 )
      {
        Snd_seq_req(v3->play_id_4, 1, 0x78, 0);
        v1 = pSnd;
        v3->stop_req_1 = 1;
      }
      v5 = &v1->iss_blk_state_C[(unsigned int)(v2 + 3) >> 5];
      v1->snd_bgm_id_78[v2] = 0xFF;
      *v5 &= ~(0x80000000 >> ((v2 + 3) & 0x1F));
    }
    else
    {
      if ( RoomSavePtr )
      {
        v4 = RoomSavePtr->BgmTable[0];
        if ( v4 < 0 && (_BYTE)v4 == v1->snd_bgm_id_78[0] )
        {
          v7 = 0;
          if ( (v4 & 0x4000) == 0 )
          {
            if ( v3->busy_0 )
            {
              Snd_seq_req(v3->play_id_4, 1, 0x3C, 0);
              v1 = pSnd;
              v3->stop_req_1 = 1;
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
        v1->mram_base_addr_bgm_70 = SndMem.Mram.MramAddr[3];
        v1->aram_base_addr_bgm_74 = SndMem.Aram.AramAddr[3];
        goto LABEL_19;
      }
      v1->mram_base_addr_bgm_70 = SndMem.FreeSeMaddr + 0x10000;
      v1->aram_base_addr_bgm_74 = NGC_ARAM_ADDR + 0x700000;
      v1->snd_bgm_id_78[0] = 0xFF;
      v1->iss_blk_state_C[0] &= ~0x10000000u;
      if ( v3->busy_0 )
      {
        Snd_seq_req(v3->play_id_4, 1, 0x78, 0);
        v1 = pSnd;
        v3->stop_req_1 = 1;
      }
    }
LABEL_19:
    if ( ++v2 >= 2 )
      break;
    RoomSavePtr = v6;
  }
}
// 865C68: using guessed type int NGC_ARAM_ADDR;

//======================================================================
// SndDoorSeLoad
// FO: 0x0056A390 | RVA: 0x0056AF90 | VA: 0x0096AF90 | address: VERIFIED
// 1.1.0 FO: 0x0056B720 | RVA: 0x0056C320 | VA: 0x0096C320 | code: same
// called by: gameDoordemo
//======================================================================
int __cdecl SndDoorSeLoad()
{
  uint16_t v0; // si
  uint8_t *DataExt; // eax
  unsigned int v2; // ecx
  _WORD *v3; // edx
  int result; // eax
  uint16_t v5; // [esp+8h] [ebp-4h]

  v0 = 0xFFFF;
  v5 = *(_WORD *)(SndMem.DoorHedAddr + *(_DWORD *)(SndMem.DoorHedAddr + 4));
  DataExt = GetDataExt(pG->pRoom_40, "DSE", 0);
  pSnd->iss_blk_state_C[0] &= ~0x1000000u;
  if ( !DataExt )
    return 0xFFFFFFFF;
  if ( !*(_DWORD *)DataExt )
    return 0xFFFFFFFF;
  v2 = 0;
  v3 = DataExt + 4;
  while ( *v3 != pG->RoomNo_next )
  {
    ++v2;
    v3 += 6;
    if ( v2 >= *(_DWORD *)DataExt )
      goto LABEL_8;
  }
  v0 = *(_WORD *)&DataExt[0xC * v2 + 6 + 2 * pG->door_se_4F81];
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
               *(_DWORD *)(*(_DWORD *)SndMem.DoorHedAddr + 4 * v0 + SndMem.DoorHedAddr),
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
unsigned int __cdecl R_GetRoomBGMNumber(int a1)
{
  unsigned int result; // eax
  __int16 v2; // cx
  int v3; // esi

  result = 0xFFFFFFFF;
  v2 = pSnd->room_bgm_tbl_920[0] >> (0x10 * a1);
  if ( ((pSnd->room_bgm_tbl_920[0] >> (0x10 * a1)) & 0x8000) != 0 )
  {
    v3 = (unsigned __int8)v2;
    if ( (unsigned __int8)v2 != dword_E412D0[2 * a1] )
      OSReport("!! Warning !! bgm_no != SEQ_NO room No. Change\n");
    return v3;
  }
  return result;
}
// E412D0: using guessed type int dword_E412D0[];

//======================================================================
// SndRoomBgmStop
// FO: 0x0056A550 | RVA: 0x0056B150 | VA: 0x0096B150 | address: VERIFIED
// 1.1.0 FO: 0x0056B8E0 | RVA: 0x0056C4E0 | VA: 0x0096C4E0 | code: same
// called by: MercSysResultMove, R332RocketShootMain, R333EventS10, R356RocketShootMain, R359EventS10_mb, SceSetChapterEnd, SceSetMissionEnd, r11c_EventBesiegedStart
//======================================================================
void __cdecl SndRoomBgmStop(uint8_t blk_no, int fade_time)
{
  BGM_STAT *v2; // eax

  v2 = &pSnd->bgm_state_10[blk_no];
  if ( v2->busy_0 && !v2->stop_req_1 )
  {
    v2->stop_req_1 = 1;
    if ( fade_time )
      Snd_seq_req(v2->play_id_4, 1, 0x3C * fade_time, 0);
    else
      Snd_seq_req(v2->play_id_4, 2, 0, 0);
  }
}

//======================================================================
// SndRoomBgmVolSet
// FO: 0x0056A5C0 | RVA: 0x0056B1C0 | VA: 0x0096B1C0 | address: VERIFIED
// 1.1.0 FO: 0x0056B950 | RVA: 0x0056C550 | VA: 0x0096C550 | code: same
// called by: R137EventS00_mb, R506EventS00_mb, R50a_Event_Function_1BC0, r102_checkBgm, r108_checkBgm, r118_checkBgm, r11f_EventS00, r501_checkBgm_mb (+1 more)
//======================================================================
bool __cdecl SndRoomBgmVolSet(uint8_t blk_no, int vol, int time)
{
  BGM_STAT *v3; // eax
  bool v4; // zf
  bool result; // al

  v3 = &pSnd->bgm_state_10[blk_no];
  if ( !v3->busy_0 )
    return 0;
  if ( v3->stop_req_1 )
    return 0;
  v4 = Snd_seq_req(v3->play_id_4, 1, time, vol) == 0;
  result = 1;
  if ( !v4 )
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
bool __cdecl SndRoomBgmVolReset(uint8_t blk_no, int time)
{
  BGM_STAT *v2; // eax
  bool v3; // zf
  bool result; // al

  v2 = &pSnd->bgm_state_10[blk_no];
  if ( !v2->busy_0 )
    return 0;
  if ( v2->stop_req_1 )
    return 0;
  v3 = Snd_seq_req(v2->play_id_4, 1, time, v2->def_play_vol_3) == 0;
  result = 1;
  if ( !v3 )
    return 0;
  return result;
}

//======================================================================
// SndRoomBgmStopAll_mb
// FO: 0x0056A700 | RVA: 0x0056B300 | VA: 0x0096B300 | address: VERIFIED
// 1.1.0 FO: 0x0056BA90 | RVA: 0x0056C690 | VA: 0x0096C690 | code: same
// called by: R51eEventS10_mb
//======================================================================
void __cdecl SndRoomBgmStopAll_mb(int fade_time)
{
  SND_WORK *v1; // eax

  v1 = pSnd;
  if ( pSnd->bgm_state_10[0].busy_0 && !pSnd->bgm_state_10[0].stop_req_1 )
  {
    pSnd->bgm_state_10[0].stop_req_1 = 1;
    if ( fade_time )
      Snd_seq_req(v1->bgm_state_10[0].play_id_4, 1, 0x3C * fade_time, 0);
    else
      Snd_seq_req(v1->bgm_state_10[0].play_id_4, 2, 0, 0);
    v1 = pSnd;
  }
  if ( v1->bgm_state_10[1].busy_0 && !v1->bgm_state_10[1].stop_req_1 )
  {
    v1->bgm_state_10[1].stop_req_1 = 1;
    if ( fade_time )
      Snd_seq_req(v1->bgm_state_10[1].play_id_4, 1, 0x3C * fade_time, 0);
    else
      Snd_seq_req(v1->bgm_state_10[1].play_id_4, 2, 0, 0);
  }
}

//======================================================================
// SndRoomBgmMute
// FO: 0x0056A7C0 | RVA: 0x0056B3C0 | VA: 0x0096B3C0 | address: VERIFIED
// 1.1.0 FO: 0x0056BB50 | RVA: 0x0056C750 | VA: 0x0096C750 | code: same
// called by: SndRoomBgmMuteAll
//======================================================================
bool __cdecl SndRoomBgmMute(uint8_t blk_no, bool sw, int8_t time)
{
  BGM_STAT *v3; // esi
  bool result; // al
  int v5; // edi
  SND_SEQ *v6; // eax
  uint8_t mute_vol_C; // cl

  v3 = &pSnd->bgm_state_10[blk_no];
  result = 0;
  if ( time == (int8_t)0xFF || (v5 = 0x3C * time, v5 <= 0) )
    LOWORD(v5) = 1;
  if ( v3->busy_0 && !v3->stop_req_1 )
  {
    if ( sw )
    {
      if ( !v3->mute_vol_C )
      {
        if ( Snd_seq_fade_check(v3->play_id_4) == 1 )
        {
          v6 = Snd_search_seq_work_snd_id(v3->play_id_4);
          if ( v6 )
            v3->mute_vol_C = v6->req_fade_end;
          else
            v3->mute_vol_C = v3->now_play_vol_2;
        }
        else
        {
          v3->mute_vol_C = v3->now_play_vol_2;
        }
        Snd_seq_req(v3->play_id_4, 1, v5, 1);
      }
      return 1;
    }
    else
    {
      mute_vol_C = v3->mute_vol_C;
      if ( mute_vol_C )
      {
        Snd_seq_req(v3->play_id_4, 1, v5, mute_vol_C);
        result = 1;
      }
      v3->mute_vol_C = 0;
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
void __cdecl SndRoomBgmMuteAll(bool sw, int8_t time)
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
bool __cdecl SndSetMasterVol(uint32_t kind, uint8_t vol)
{
  bool result; // al
  char v3; // al

  result = 0;
  if ( (kind & 1) != 0 )
  {
    if ( (kind & 0x10000) != 0 )
    {
      v3 = 2;
    }
    else if ( (kind & 0x20000) != 0 )
    {
      v3 = 8;
    }
    else
    {
      if ( (kind & 0x40000) == 0 )
        return result;
      v3 = 0x20;
    }
  }
  else
  {
    if ( (kind & 2) == 0 )
      return result;
    if ( (kind & 0x10000) != 0 )
    {
      v3 = 1;
    }
    else if ( (kind & 0x20000) != 0 )
    {
      v3 = 4;
    }
    else
    {
      if ( (kind & 0x40000) == 0 )
        return result;
      v3 = 0x10;
    }
  }
  Snd_set_system_vol(v3, vol);
  Snd_reset_vol_all();
  return 1;
}

//======================================================================
// SndGetMasterVol
// FO: 0x0056AA00 | RVA: 0x0056B600 | VA: 0x0096B600 | address: VERIFIED
// 1.1.0 FO: 0x0056BD90 | RVA: 0x0056C990 | VA: 0x0096C990 | code: same
// called by: SndMuteSet, cDvd::ErrCheck, sndMuteSetMain, uses_SndGetMasterVol_SndSetMasterVol_56F180
//======================================================================
int8_t __cdecl SndGetMasterVol(uint32_t kind)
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
//======================================================================
void __usercall getCam2SndAngle(float *h_angle, float *v_angle, float *dist@<ecx>, const Vec *pos@<esi>)
{
  GLOBAL_WK *v4; // edi
  float *v5; // ebx
  double v6; // st4
  double v7; // st7
  double v8; // st4
  double v9; // st5
  float v10; // [esp+Ch] [ebp-A0h]
  float v12; // [esp+10h] [ebp-9Ch]
  float v13; // [esp+14h] [ebp-98h]
  Vec axb; // [esp+18h] [ebp-94h] BYREF
  Vec dst; // [esp+24h] [ebp-88h] BYREF
  Vec a; // [esp+30h] [ebp-7Ch] BYREF
  Vec b; // [esp+3Ch] [ebp-70h] BYREF
  _DWORD inv[24]; // [esp+48h] [ebp-64h] BYREF

  v4 = pG;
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
      v10 = atan2f(-dst.z, dst.x);
      *h_angle = v10;
    }
    if ( v_angle )
    {
      v13 = atan2f(-dst.z, dst.y);
      *v_angle = v13;
    }
    v5 = dist;
    if ( dist )
    {
      v6 = pos->y - v4->Camera_74.CamPoint_A4.Campos_0.y;
      v7 = v6 * v6;
      v8 = pos->x - v4->Camera_74.CamPoint_A4.Campos_0.x;
      v9 = pos->z - v4->Camera_74.CamPoint_A4.Campos_0.z;
      v12 = v9 * v9 + v8 * v8 + v7;
      *v5 = SQRTF(v12);
    }
  }
}

//======================================================================
// SndStopCheck
// FO: 0x0056ACD0 | RVA: 0x0056B8D0 | VA: 0x0096B8D0 | address: VERIFIED
// 1.1.0 FO: 0x0056C060 | RVA: 0x0056CC60 | VA: 0x0096CC60 | code: same
// called by: gameDoordemo
//======================================================================
bool __cdecl SndStopCheck()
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
void __cdecl SndSePause(uint32_t sw, __int16 blk)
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
int __cdecl SndSePauseAll_0(int a1)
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
int __cdecl wrap_Snd_se_fade_out_all_56B980(__int16 a1)
{
  return Snd_se_fade_out_all(0x3C * a1);
}

//======================================================================
// SndSePauseAll
// FO: 0x0056ADB0 | RVA: 0x0056B9B0 | VA: 0x0096B9B0 | address: VERIFIED
// 1.1.0 FO: 0x0056C140 | RVA: 0x0056CD40 | VA: 0x0096CD40 | code: same
// called by: MercSysResultMove, SceSetChapterEnd, SceSetMissionEnd
//======================================================================
int __cdecl SndSePauseAll(__int16 a1)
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
void __cdecl wrap_SndSeqFadeOutAll_sec_56B9F0(uint8_t type, unsigned __int8 a2)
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
  SND_WORK *result; // eax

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
bool __cdecl SndBgmTblSet(uint16_t room_no, uint8_t tbl_no)
{
  int v2; // ecx
  __int16 v3; // dx
  uint32_t v4; // ecx
  unsigned __int8 v5; // bl
  _DWORD *v7; // edx
  unsigned __int8 v8; // bl
  int v9; // ecx
  uint32_t *room_str_tbl_938; // esi
  uint32_t *StrTable; // ecx
  uint32_t *v12; // eax
  int v13; // edx
  ROOM_SAVE_DATA *RoomSavePtr; // [esp+4h] [ebp-4h]

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, room_no);
  if ( !RoomSavePtr )
    return 0;
  v2 = *(_DWORD *)(SndMem.BgmTblAddr + 4);
  v3 = *(_WORD *)(v2 + SndMem.BgmTblAddr);
  v4 = SndMem.BgmTblAddr + v2;
  v5 = 0;
  if ( v3 == (__int16)0xFFFF )
    return 0;
  while ( v3 != room_no )
  {
    v3 = *(_WORD *)(v4 + 2);
    v4 += 2;
    ++v5;
    if ( v3 == (__int16)0xFFFF )
      return 0;
  }
  v7 = (_DWORD *)(SndMem.BgmTblAddr
                + *(_DWORD *)SndMem.BgmTblAddr
                + *(_DWORD *)(*(_DWORD *)SndMem.BgmTblAddr + 4 * v5 + SndMem.BgmTblAddr));
  if ( !v7 )
    return 0;
  v8 = 0;
  if ( !*v7 )
    return 0;
  v9 = 0;
  while ( v7[0xD * v9 + 1] != tbl_no )
  {
    v9 = ++v8;
    if ( (unsigned int)v8 >= *v7 )
      return 0;
  }
  room_str_tbl_938 = pSnd->room_str_tbl_938;
  StrTable = RoomSavePtr->StrTable;
  v12 = &v7[0xD * v8 + 8];
  v13 = 6;
  do
  {
    StrTable[0xFFFFFFFA] = v12[0xFFFFFFFA];
    *StrTable = *v12;
    if ( room_no == pG->curRoomId_4FAC )
    {
      room_str_tbl_938[0xFFFFFFFA] = v12[0xFFFFFFFA];
      *room_str_tbl_938 = *v12;
    }
    ++StrTable;
    ++v12;
    ++room_str_tbl_938;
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
char __cdecl SndBgmTblSet2(uint16_t room_no, unsigned __int8 a2)
{
  int v2; // eax
  __int16 v3; // cx
  uint32_t v4; // eax
  unsigned __int8 v5; // dl
  _DWORD *v7; // edx
  unsigned __int8 v8; // bl
  int v9; // eax
  uint32_t *room_str_tbl_938; // ecx
  uint32_t *v11; // eax
  int v12; // edx

  if ( !cRoomData::getRoomSavePtr(&RoomData, room_no) )
    return 0;
  v2 = *(_DWORD *)(SndMem.BgmTblAddr + 4);
  v3 = *(_WORD *)(v2 + SndMem.BgmTblAddr);
  v4 = SndMem.BgmTblAddr + v2;
  v5 = 0;
  if ( v3 == (__int16)0xFFFF )
    return 0;
  while ( v3 != room_no )
  {
    v3 = *(_WORD *)(v4 + 2);
    v4 += 2;
    ++v5;
    if ( v3 == (__int16)0xFFFF )
      return 0;
  }
  v7 = (_DWORD *)(SndMem.BgmTblAddr
                + *(_DWORD *)SndMem.BgmTblAddr
                + *(_DWORD *)(*(_DWORD *)SndMem.BgmTblAddr + 4 * v5 + SndMem.BgmTblAddr));
  if ( !v7 )
    return 0;
  v8 = 0;
  if ( !*v7 )
    return 0;
  v9 = 0;
  while ( v7[0xD * v9 + 1] != a2 )
  {
    v9 = ++v8;
    if ( (unsigned int)v8 >= *v7 )
      return 0;
  }
  room_str_tbl_938 = pSnd->room_str_tbl_938;
  v11 = &v7[0xD * v8 + 8];
  v12 = 6;
  do
  {
    *(room_str_tbl_938 - 6) = v11[0xFFFFFFFA];
    *room_str_tbl_938++ = *v11++;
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
void __cdecl SndBgmTblSetEnable(uint32_t kind, bool tbl_update)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t *BgmTable; // edi
  uint32_t *room_bgm_tbl_920; // esi
  uint32_t v5; // edx
  uint32_t v6; // edx
  int v7; // [esp+10h] [ebp-4h]

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  BgmTable = RoomSavePtr->BgmTable;
  room_bgm_tbl_920 = pSnd->room_bgm_tbl_920;
  v7 = 6;
  do
  {
    if ( (kind & 1) != 0 )
    {
      if ( (*room_bgm_tbl_920 & 0x8000) != 0 )
        *room_bgm_tbl_920 |= 0x4000u;
      if ( tbl_update && RoomSavePtr && (*BgmTable & 0x8000) != 0 )
        *BgmTable |= 0x4000u;
    }
    if ( (kind & 2) != 0 )
    {
      if ( (*room_bgm_tbl_920 & 0x80000000) != 0 )
        *room_bgm_tbl_920 |= 0x40000000u;
      if ( tbl_update && RoomSavePtr && (*BgmTable & 0x80000000) != 0 )
        *BgmTable |= 0x40000000u;
    }
    if ( (kind & 4) != 0 )
    {
      v5 = room_bgm_tbl_920[6];
      if ( (v5 & 0x8000) != 0 )
        room_bgm_tbl_920[6] = v5 | 0x4000;
      if ( tbl_update && RoomSavePtr )
      {
        v6 = BgmTable[6];
        if ( (v6 & 0x8000) != 0 )
          BgmTable[6] = v6 | 0xFFFFBFFF;
      }
    }
    ++room_bgm_tbl_920;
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
void __cdecl SndBgmTblSetDisable(uint32_t kind, bool tbl_update)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t *BgmTable; // edi
  uint32_t *room_bgm_tbl_920; // esi
  uint32_t v5; // edx
  uint32_t v6; // edx
  int v7; // [esp+10h] [ebp-4h]

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  BgmTable = RoomSavePtr->BgmTable;
  room_bgm_tbl_920 = pSnd->room_bgm_tbl_920;
  v7 = 6;
  do
  {
    if ( (kind & 1) != 0 )
    {
      if ( (*room_bgm_tbl_920 & 0x8000) != 0 )
        *room_bgm_tbl_920 &= ~0x4000u;
      if ( tbl_update && RoomSavePtr && (*BgmTable & 0x8000) != 0 )
        *BgmTable &= ~0x4000u;
    }
    if ( (kind & 2) != 0 )
    {
      if ( (*room_bgm_tbl_920 & 0x80000000) != 0 )
        *room_bgm_tbl_920 &= ~0x40000000u;
      if ( tbl_update && RoomSavePtr && (*BgmTable & 0x80000000) != 0 )
        *BgmTable &= ~0x40000000u;
    }
    if ( (kind & 4) != 0 )
    {
      v5 = room_bgm_tbl_920[6];
      if ( (v5 & 0x8000) != 0 )
        room_bgm_tbl_920[6] = v5 & 0xFFFFBFFF;
      if ( tbl_update && RoomSavePtr )
      {
        v6 = BgmTable[6];
        if ( (v6 & 0x8000) != 0 )
          BgmTable[6] = v6 & 0xFFFFBFFF;
      }
    }
    ++room_bgm_tbl_920;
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
void __cdecl SndSubScreenInit()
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
void __cdecl SndSubScreenExit()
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
void __cdecl SndEventInit()
{
  SND_WORK *v0; // esi
  SND_SEQ *v1; // eax
  SND_WORK *v2; // esi
  SND_SEQ *v3; // eax
  int play_id_4; // [esp-14h] [ebp-14h]
  int v5; // [esp-14h] [ebp-14h]

  pG->Flags_STOP_0_170 |= SPF_SE_CALC;
  if ( HIBYTE(pG->curRoomId_4FAC) < 5u )
    Snd_se_fade_out_all(0x78);
  Snd_se_pause_on2(0xFFFF);
  v0 = pSnd;
  if ( pSnd->bgm_state_10[0].busy_0 && !pSnd->bgm_state_10[0].stop_req_1 && !pSnd->bgm_state_10[0].mute_vol_C )
  {
    if ( Snd_seq_fade_check(pSnd->bgm_state_10[0].play_id_4) == 1 )
    {
      v1 = Snd_search_seq_work_snd_id(v0->bgm_state_10[0].play_id_4);
      if ( v1 )
        v0->bgm_state_10[0].mute_vol_C = v1->req_fade_end;
      else
        v0->bgm_state_10[0].mute_vol_C = v0->bgm_state_10[0].now_play_vol_2;
    }
    else
    {
      v0->bgm_state_10[0].mute_vol_C = v0->bgm_state_10[0].now_play_vol_2;
    }
    Snd_seq_req(v0->bgm_state_10[0].play_id_4, 1, 0x78, 1);
  }
  v2 = pSnd;
  if ( pSnd->bgm_state_10[1].busy_0 && !pSnd->bgm_state_10[1].stop_req_1 && !pSnd->bgm_state_10[1].mute_vol_C )
  {
    if ( Snd_seq_fade_check(pSnd->bgm_state_10[1].play_id_4) == 1 )
    {
      v3 = Snd_search_seq_work_snd_id(v2->bgm_state_10[1].play_id_4);
      if ( v3 )
      {
        play_id_4 = v2->bgm_state_10[1].play_id_4;
        v2->bgm_state_10[1].mute_vol_C = v3->req_fade_end;
        Snd_seq_req(play_id_4, 1, 0x78, 1);
      }
      else
      {
        v2->bgm_state_10[1].mute_vol_C = v2->bgm_state_10[1].now_play_vol_2;
        Snd_seq_req(v2->bgm_state_10[1].play_id_4, 1, 0x78, 1);
      }
    }
    else
    {
      v5 = v2->bgm_state_10[1].play_id_4;
      v2->bgm_state_10[1].mute_vol_C = v2->bgm_state_10[1].now_play_vol_2;
      Snd_seq_req(v5, 1, 0x78, 1);
    }
  }
}

//======================================================================
// SndEmDataReadCheck
// FO: 0x0056B570 | RVA: 0x0056C170 | VA: 0x0096C170 | address: VERIFIED
// 1.1.0 FO: 0x0056C900 | RVA: 0x0056D500 | VA: 0x0096D500 | code: same
// called by: cDvdQueue::readMain
//======================================================================
int __cdecl SndEmDataReadCheck(uint32_t em_id)
{
  int result; // eax

  result = 0;
  while ( ((0x80000000 >> ((result + 8) & 0x1F)) & pSnd->iss_blk_state_C[(unsigned int)(result + 8) >> 5]) != 0 )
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
void __cdecl SndBlkInit(char *filename, uint32_t blk, uint32_t em_id, uint32_t em_blk)
{
  SND_WORK *v4; // ecx
  uint32_t v5; // esi
  int doorse_id_7A; // edx
  uint32_t *v7; // edi
  uint32_t *v8; // eax

  v4 = pSnd;
  v5 = blk;
  doorse_id_7A = 0xFFFFFFFF;
  if ( blk == 3 )
  {
    v5 = em_blk + 3;
    pSnd->snd_bgm_id_78[em_blk] = em_id;
  }
  else if ( blk == 8 )
  {
    v5 = em_blk + 8;
    pSnd->snd_em_id_918[em_blk] = em_id;
  }
  if ( v5 == 3 || v5 == 4 )
  {
    Snd_iss_blk_init(v5, (uint32_t *)SndMem.Mram.MramAddr[v5]);
    v8 = &pSnd->iss_blk_state_C[v5 >> 5];
    goto LABEL_12;
  }
  v7 = (uint32_t *)(*(_DWORD *)SndMem.Mram.MramAddr[v5] + SndMem.Mram.MramAddr[v5]);
  if ( v5 == 7 )
    doorse_id_7A = v4->doorse_id_7A;
  if ( LoadRoomSoundFile(filename, v5, doorse_id_7A) )
  {
    Snd_iss_blk_init(v5, v7);
    v8 = &pSnd->iss_blk_state_C[v5 >> 5];
LABEL_12:
    *v8 |= 0x80000000 >> (v5 & 0x1F);
  }
}

//======================================================================
// SndBgmDataReadCheck
// FO: 0x0056B6B0 | RVA: 0x0056C2B0 | VA: 0x0096C2B0 | address: VERIFIED
// 1.1.0 FO: 0x0056CA40 | RVA: 0x0056D640 | VA: 0x0096D640 | code: same
// called by: SndBgmLoad, cDvdQueue::readMain
//======================================================================
int __cdecl SndBgmDataReadCheck(uint32_t bgm_no)
{
  int result; // eax

  result = 0;
  while ( ((0x80000000 >> ((result + 3) & 0x1F)) & pSnd->iss_blk_state_C[(unsigned int)(result + 3) >> 5]) != 0 )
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
void __cdecl SndSetReverb()
{
  SND_INFO *pSndInfo_8C; // eax

  pSndInfo_8C = pSnd->pSndInfo_8C;
  if ( pSys->SndMode_C == 2 )
  {
    Snd_efx_work[0].rev_dpl2_180.preDelay = pSndInfo_8C->dpl2_0.Delay;
    Snd_efx_work[0].rev_dpl2_180.time = pSndInfo_8C->dpl2_0.Time;
    Snd_efx_work[0].rev_dpl2_180.coloration = pSndInfo_8C->dpl2_0.Coloration;
    Snd_efx_work[0].rev_dpl2_180.damping = pSndInfo_8C->dpl2_0.Damping;
    Snd_efx_work[0].rev_dpl2_180.mix = pSndInfo_8C->dpl2_0.Mix;
    Snd_efx_req(0, 5);
  }
  else
  {
    Snd_efx_work[0].rev_hi_150.preDelay = pSndInfo_8C->stereo_20.Delay;
    Snd_efx_work[0].rev_hi_150.time = pSndInfo_8C->stereo_20.Time;
    Snd_efx_work[0].rev_hi_150.coloration = pSndInfo_8C->stereo_20.Coloration;
    Snd_efx_work[0].rev_hi_150.damping = pSndInfo_8C->stereo_20.Damping;
    Snd_efx_work[0].rev_hi_150.crosstalk = pSndInfo_8C->stereo_20.Crosstalk;
    Snd_efx_work[0].rev_hi_150.mix = pSndInfo_8C->stereo_20.Mix;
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
void __cdecl SndReadAddrInit()
{
  SND_WORK *v0; // eax

  v0 = pSnd;
  pSnd->mram_base_addr_910 = SndMem.FreeSeMaddr;
  v0->aram_base_addr_914 = NGC_ARAM_ADDR + 0x1F4100;
}
// 865C68: using guessed type int NGC_ARAM_ADDR;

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
// 2D6F: using guessed type int j_Snd_work_close_check_nullsub(void);
// D0BC: using guessed type int j_Snd_dev_voice_ck_nullsub(void);

//======================================================================
// SndInit2
// FO: 0x0056B990 | RVA: 0x0056C590 | VA: 0x0096C590 | address: VERIFIED
// 1.1.0 FO: 0x0056CD20 | RVA: 0x0056D920 | VA: 0x0096D920 | code: same
// called by: systemRestartInit
//======================================================================
void __cdecl SndInit2()
{
  SND_WORK *v0; // eax
  uint16_t *v1; // esi
  uint16_t v2; // cx
  int v3; // ebx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  _DWORD *v5; // ecx

  bzero(pSnd, 0x958u);
  v0 = pSnd;
  pSnd->mram_base_addr_910 = SndMem.FreeSeMaddr;
  v0->aram_base_addr_914 = NGC_ARAM_ADDR + 0x1F4100;
  *(_DWORD *)v0->snd_em_id_918 = 0xFFFFFFFF;
  *(_WORD *)&v0->snd_em_id_918[4] = 0xFFFF;
  v0->mram_base_addr_bgm_70 = SndMem.FreeSeMaddr + 0x10000;
  v0->aram_base_addr_bgm_74 = NGC_ARAM_ADDR + 0x700000;
  *(_WORD *)v0->snd_bgm_id_78 = 0xFFFF;
  v1 = (uint16_t *)(SndMem.BgmTblAddr + *(_DWORD *)(SndMem.BgmTblAddr + 4));
  v2 = *v1;
  if ( *v1 == 0xFFFF )
  {
    v0->doorse_id_7A = 0xFFFF;
  }
  else
  {
    v3 = 0;
    do
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, v2);
      if ( RoomSavePtr )
      {
        v5 = (_DWORD *)(SndMem.BgmTblAddr
                      + *(_DWORD *)SndMem.BgmTblAddr
                      + *(_DWORD *)(v3 + *(_DWORD *)SndMem.BgmTblAddr + SndMem.BgmTblAddr));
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
      v2 = v1[1];
      ++v1;
      v3 += 4;
    }
    while ( v2 != 0xFFFF );
    pSnd->doorse_id_7A = 0xFFFF;
  }
}
// 865C68: using guessed type int NGC_ARAM_ADDR;

//======================================================================
// SndDriverInit
// FO: 0x0056BB40 | RVA: 0x0056C740 | VA: 0x0096C740 | address: VERIFIED
// 1.1.0 FO: 0x0056CED0 | RVA: 0x0056DAD0 | VA: 0x0096DAD0 | code: same
// called by: SndInit, SndSystemReset
//======================================================================
void __cdecl SndDriverInit()
{
  uint32_t snd_mode_4; // esi
  int i; // esi

  snd_mode_4 = Snd_ctrl_work.snd_mode_4;
  snd_work_clear();
  Snd_ctrl_work.snd_mode_4 = snd_mode_4;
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
void __cdecl SndSystemReset()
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
//======================================================================
int8_t __usercall sndVolCalc@<al>(int8_t iss_vol@<al>, int8_t tbl_no@<cl>, float dist)
{
  SND_INFO *pSndInfo_8C; // edx
  unsigned int v4; // ecx
  float iss_vola; // [esp+4h] [ebp-8h]

  if ( tbl_no != (int8_t)0xFF )
  {
    pSndInfo_8C = pSnd->pSndInfo_8C;
    if ( pSndInfo_8C )
    {
      v4 = pSndInfo_8C->offset_vol_C0[tbl_no];
      if ( v4 )
      {
        iss_vola = (float)iss_vol;
        return sndVolCalcSub(dist, (SND_TBL_INFO *)((char *)pSndInfo_8C + v4), iss_vola);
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
//======================================================================
int16_t __usercall sndPitchCalc@<ax>(char tbl_no@<al>, float dist)
{
  SND_INFO *pSndInfo_8C; // ecx
  unsigned int v3; // eax

  if ( tbl_no != (char)0xFF
    && (pSndInfo_8C = pSnd->pSndInfo_8C) != 0
    && (v3 = pSndInfo_8C->offset_pitch_140[tbl_no]) != 0 )
  {
    return sndPitchCalcSub(dist, (SND_TBL_INFO *)((char *)pSndInfo_8C + v3));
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
//======================================================================
void __usercall sndWallCheck(SND_SIT *pSit@<esi>, int8_t *vol@<edi>, int8_t *svol, Vec *pos@<ecx>)
{
  int8_t wall_rate; // al
  int v5; // eax
  int v6; // eax
  float v7; // [esp+4h] [ebp-4h]
  float v8; // [esp+4h] [ebp-4h]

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
//======================================================================
bool __usercall footSeCheck@<al>(uint16_t *call_no@<edi>, Vec *pos@<eax>)
{
  unsigned int v3; // eax
  FLR_AT_DATA *v4; // eax
  __int16 v5; // ax
  FLR_AT_DATA *v6; // ebx
  unsigned int v7; // eax
  char v8; // bl
  SND_SIT *sit_adrs; // eax
  int8_t grp_no; // dl
  unsigned int v11; // eax
  int v12; // ecx
  unsigned __int16 *v13; // esi
  uint16_t v14; // ax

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
        v6 = FlrAtCheck(0, pos, 1u);
        v7 = *call_no;
        if ( v6 )
        {
          if ( v7 <= 3 )
            EspFootCall((ESP_FOOT_TYPE)(v7 >> 1), v6->dmy[1], pos);
          v5 = v6->dmy[0];
          goto LABEL_12;
        }
        if ( v7 <= 3 )
          EspFootCall((ESP_FOOT_TYPE)(v7 >> 1), pFlrSys->def_eff_set[pFlrSys->cur_group], pos);
        *call_no += 0x1E * pFlrSys->def_se_set[pFlrSys->cur_group];
      }
    }
    else
    {
      v4 = FlrAtCheck(0, pos, 2u);
      if ( v4 )
      {
        v5 = v4->dmy[0];
LABEL_12:
        *call_no += 0x1E * v5;
      }
    }
  }
  v8 = 5;
  if ( (pSnd->iss_blk_state_C[0] & 0x4000000) != 0
    && *call_no < Snd_iss_blk[5].sit_num_0
    && (unsigned __int16)Snd_iss_get_sit_type(5u, *call_no) != 0x8000 )
  {
    sit_adrs = Snd_get_sit_adrs(5u, *call_no);
    if ( sit_adrs )
    {
      grp_no = sit_adrs->grp_no;
      if ( grp_no )
      {
        v11 = SndMem.Mram.MramAddr[5] + *(_DWORD *)(SndMem.Mram.MramAddr[5] + 4);
        v12 = *(_DWORD *)(v11 + 4 * grp_no);
        if ( v12 )
        {
          v13 = (unsigned __int16 *)(v12 + v11);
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
      && (unsigned __int16)Snd_iss_get_sit_type(5u, *call_no) != 0x8000;
}

//======================================================================
// emSeCheck
// FO: 0x0056BFC0 | RVA: 0x0056CBC0 | VA: 0x0096CBC0 | address: VERIFIED
// 1.1.0 FO: 0x0056D350 | RVA: 0x0056DF50 | VA: 0x0096DF50 | code: same
// called by: SndCall
//======================================================================
bool __usercall emSeCheck@<al>(uint16_t *blk@<eax>, uint16_t *call_no, uint8_t id)
{
  SND_WORK *v3; // ecx
  int v5; // eax
  uint16_t v6; // bx
  bool v7; // zf
  unsigned int v8; // edx
  uint32_t v9; // edi
  CALL_EXCLUDE *v10; // esi
  int v11; // edx
  bool result; // al
  CALL_EXCLUDE *call_exclude_810; // ecx

  v3 = pSnd;
  *blk = 0xFFFF;
  v5 = 0;
  while ( 2 )
  {
    switch ( id )
    {
      case 0x10u:
      case 0x12u:
      case 0x13u:
        v7 = v3->snd_em_id_918[v5] == 0x10;
        goto LABEL_9;
      case 0x11u:
      case 0x14u:
      case 0x19u:
      case 0x1Au:
      case 0x1Bu:
      case 0x1Cu:
        v7 = v3->snd_em_id_918[v5] == 0x11;
        goto LABEL_9;
      case 0x15u:
      case 0x44u:
        v7 = v3->snd_em_id_918[v5] == 0x15;
        goto LABEL_9;
      case 0x1Du:
      case 0x1Eu:
      case 0x1Fu:
      case 0x20u:
        v7 = v3->snd_em_id_918[v5] == 0x1D;
        goto LABEL_9;
      case 0xFFu:
        v6 = 8;
        goto LABEL_11;
      default:
        v7 = v3->snd_em_id_918[v5] == id;
LABEL_9:
        if ( v7 )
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
          || (unsigned __int16)Snd_iss_get_sit_type(v8, v9) == 0x8000 )
        {
          return 0;
        }
        v10 = 0;
        v11 = 0;
        result = 1;
        call_exclude_810 = pSnd->call_exclude_810;
        break;
    }
    break;
  }
  do
  {
    if ( call_exclude_810->be_flag_0 )
    {
      if ( call_exclude_810->id_2 == id && call_exclude_810->call_no_6 == *call_no )
        return 0;
    }
    else
    {
      v10 = call_exclude_810;
    }
    ++v11;
    ++call_exclude_810;
  }
  while ( v11 < 0x20 );
  if ( v10 )
  {
    v10->id_2 = id;
    v10->be_flag_0 = 1;
    v10->call_no_6 = *call_no;
    v10->interval_4 = 1;
  }
  return result;
}

//======================================================================
// SndCall
// FO: 0x0056C2A0 | RVA: 0x0056CEA0 | VA: 0x0096CEA0 | address: VERIFIED
// 1.1.0 FO: 0x0056D630 | RVA: 0x0056E230 | VA: 0x0096E230 | code: same
// called by: AdasReport_messageState_3041F0, AdasReport_playState_303D00, AdasReport_selectState_3038F0, BuyConfirm::init, BuyConfirm::move, BuyItemNum::move, BuyMenuSelect::move, BuyPuzzleEnd::move (+1419 more)
//======================================================================
uint32_t __cdecl SndCall(uint16_t blk, uint16_t call_no, Vec *pos, uint8_t id, uint32_t flag, cModel *pMod)
{
  uint16_t v6; // bx
  unsigned int v7; // esi
  bool v8; // al
  uint16_t v9; // di
  SND_SIT *pSit; // esi
  char v12; // bl
  SND_SIT *v13; // esi
  char pan; // al
  char span; // al
  int8_t vol_flag; // al
  SYSTEM_SAVE_WORK *v17; // edi
  SND_INFO *pSndInfo_8C; // ecx
  unsigned int v19; // esi
  char *v20; // esi
  bool v21; // zf
  bool v22; // bl
  char *v23; // esi
  int8_t v24; // al
  int8_t *v25; // eax
  Vec *v26; // ebx
  int8_t v27; // bl
  uint16_t call_no_; // si
  uint32_t snd_id; // edi
  uint16_t v30; // ax
  SND_WORK *v31; // edx
  SND_SIT *v32; // ecx
  char *v33; // eax
  int v34; // ecx
  VOL_RECALC *i; // eax
  uint8_t v36; // dl
  uint16_t blk_; // cx
  uint8_t pitch_tbl_no_; // dl
  bool v39; // dl
  bool v40; // dl
  Vec *v41; // edx
  cModel *v42; // ecx
  float h_angle; // [esp+10h] [ebp-18h] BYREF
  float dist; // [esp+14h] [ebp-14h] BYREF
  SND_SIT *a3; // [esp+18h] [ebp-10h]
  char v46; // [esp+1Ch] [ebp-Ch]
  char v47; // [esp+1Dh] [ebp-Bh]
  char v48; // [esp+1Eh] [ebp-Ah]
  char pitch_tbl_no; // [esp+1Fh] [ebp-9h]
  int8_t vol_tbl_no; // [esp+20h] [ebp-8h]
  char v51; // [esp+21h] [ebp-7h]
  char tbl_no; // [esp+22h] [ebp-6h]
  char v53; // [esp+23h] [ebp-5h]
  char v54; // [esp+24h] [ebp-4h]
  int8_t a4; // [esp+25h] [ebp-3h] BYREF
  int8_t iss_vol; // [esp+26h] [ebp-2h] BYREF
  char v57; // [esp+27h] [ebp-1h]

  v6 = blk;
  v7 = blk;
  tbl_no = 0;
  vol_tbl_no = 0;
  pitch_tbl_no = 0;
  v48 = 0;
  v53 = 0;
  v47 = 0;
  v54 = 1;
  v51 = 1;
  v57 = 1;
  v46 = 1;
  switch ( blk )
  {
    case 2u:
      v8 = wepSeCheck(&call_no, pos);
      goto LABEL_3;
    case 5u:
      v8 = footSeCheck(&call_no, pos);
      goto LABEL_3;
    case 8u:
      v8 = emSeCheck(&blk, &call_no, id);
      v6 = blk;
LABEL_3:
      if ( !v8 )
        return 0;
      v9 = call_no;
LABEL_5:
      Snd_ctrl_work.para_flag_5C = 0;
      pSit = Snd_get_sit_adrs(v6, v9);
      a3 = pSit;
      if ( !pSit )
      {
        OSReport("!!!pSit erroe!!!\n");
        return 0;
      }
      iss_vol = Snd_iss_get_sit_vol(v6, v9);
      a4 = Snd_iss_get_sit_svol(v6, v9);
      Snd_iss_get_sit_pan(v6, v9);
      Snd_iss_get_sit_span(v6, v9);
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
          v13 = a3;
          pan = a3->pan;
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
      vol_flag = a3->vol_flag;
      v17 = pSys;
      if ( vol_flag >= 0
        && (pSndInfo_8C = pSnd->pSndInfo_8C) != 0
        && (v19 = pSndInfo_8C->offset_tbl_40[vol_flag]) != 0
        && (v20 = (char *)pSndInfo_8C + v19, v12 == 1) )
      {
        v21 = pSys->SndMode_C == 2;
        tbl_no = *v20;
        v22 = !v21;
        vol_tbl_no = v20[1];
        iss_vol = sndVolCalc(iss_vol, vol_tbl_no, dist);
        a4 = sndVolCalc(a4, tbl_no, dist);
        Snd_ctrl_work.para_flag_5C |= 0x400u;
        v23 = &v20[v22];
        pitch_tbl_no = v23[2];
        Snd_ctrl_work.dop_p_58 = sndPitchCalc(pitch_tbl_no, dist);
        v48 = v23[4];
        v24 = sndFilterCalc(v48, dist);
        if ( v24 != (int8_t)0xFF )
        {
          Snd_ctrl_work.para_flag_5C |= 0x80u;
          Snd_ctrl_work.lpf_53 = v24;
        }
      }
      else
      {
        v57 = 0;
      }
      if ( (_BYTE)flag )
      {
        iss_vol = flag;
        a4 = flag;
        v57 = 0;
      }
      if ( a3->aux_a == (int8_t)0xFF )
      {
        Snd_ctrl_work.para_flag_5C |= 0x20u;
        v25 = (int8_t *)pSnd->pSndInfo_8C;
        if ( v25 )
        {
          if ( v17->SndMode_C != 2 )
            v25 += 0x20;
          switch ( blk )
          {
            case 0u:
              Snd_ctrl_work.aux_a_51 = *v25;
              break;
            case 1u:
              Snd_ctrl_work.aux_a_51 = *v25;
              break;
            case 2u:
              Snd_ctrl_work.aux_a_51 = v25[4];
              break;
            case 5u:
              Snd_ctrl_work.aux_a_51 = v25[6];
              break;
            case 6u:
              Snd_ctrl_work.aux_a_51 = v25[6];
              break;
            case 8u:
              Snd_ctrl_work.aux_a_51 = v25[2];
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
      if ( a3->iv_fade )
      {
        Snd_ctrl_work.para_flag_5C |= 0x800u;
        Snd_ctrl_work.req_bit_5A = (a3->free2 & 2) != 0;
        if ( (a3->free2 & 4) != 0 )
          Snd_ctrl_work.req_bit_5A |= 2u;
        if ( (a3->free2 & 1) != 0 )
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
      v26 = pos;
      sndWallCheck(a3, &iss_vol, &a4, pos);
      sndVolCtrlAtCheck(a3, &iss_vol, &a4, v26);
      if ( a3->enc_vol )
      {
        if ( !v26 )
          v47 = 1;
        v57 = 1;
        sndInnerVolCheck(a3, &iss_vol, &a4);
      }
      v27 = iss_vol;
      if ( !iss_vol || !a4 )
        return 0;
      Snd_ctrl_work.para_flag_5C |= 0x18u;
      Snd_ctrl_work.vol_4F = iss_vol;
      Snd_ctrl_work.svol_50 = a4;
      if ( a3->srd_type == 1 )
        Snd_ctrl_work.para_flag_5C &= 0x860u;
      call_no_ = call_no;
      snd_id = Snd_iss_req_para(blk, call_no, 0);
      if ( !snd_id )
        OSReport(" ---*--- snd_id error!!! blk=%d call_no=%d\n", blk, call_no_);
      v30 = blk;
      v31 = pSnd;
      if ( (unsigned __int16)(blk - 3) <= 1u )
      {
        *((_BYTE *)pSnd + 0x10 * blk - 0x20) = 1;
        v32 = a3;
        v33 = (char *)v31 + 0x10 * v30;
        *((_DWORD *)v33 + 0xFFFFFFF9) = snd_id;
        v33[0xFFFFFFE2] = v27;
        v33[0xFFFFFFE3] = v32->vol;
        *((_WORD *)v33 + 0xFFFFFFF4) = call_no_;
      }
      if ( a3->srd_type == 3 )
      {
        v57 = 0;
        v54 = 0;
      }
      if ( snd_id && (v54 || v57) )
      {
        v34 = 0;
        for ( i = v31->vol_recalc_90; i->be_flag_0; ++i )
        {
          if ( ++v34 >= 0x30 )
            return snd_id;
        }
        v36 = tbl_no;
        i->be_flag_0 = v53 | 0x80;
        blk_ = blk;
        i->dpl_tbl_no_1 = v36;
        pitch_tbl_no_ = pitch_tbl_no;
        i->blk_C = blk_;
        LOBYTE(blk_) = vol_tbl_no;
        i->pitch_tbl_no_3 = pitch_tbl_no_;
        v39 = v54;
        i->stereo_tbl_no_2 = blk_;
        LOBYTE(blk_) = v48;
        i->pan_calc_A = v39;
        v40 = v47;
        i->lpf_tbl_no_4 = blk_;
        LOBYTE(blk_) = v57;
        i->IsThunder_8 = v40;
        v41 = pos;
        i->para_calc_9 = blk_;
        v42 = pMod;
        i->snd_id_10 = snd_id;
        i->call_no_E = call_no_;
        i->pModel_24 = v42;
        if ( v41 )
        {
          v21 = (flag & 0x80000000) == 0;
          i->pos_14 = *v41;
          if ( !v21 || v42 )
            i->pPos_20 = v41;
        }
      }
      return snd_id;
    default:
      seRandomCheck(blk, &call_no);
      if ( ((0x80000000 >> (v7 & 0x1F)) & pSnd->iss_blk_state_C[v7 >> 5]) != 0 )
      {
        v9 = call_no;
        if ( call_no < Snd_iss_blk[v7].sit_num_0 && (unsigned __int16)Snd_iss_get_sit_type(v6, call_no) != 0x8000 )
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
void __cdecl SndSeStopDoor()
{
  int i; // esi

  for ( i = 0; i < 0xE; ++i )
  {
    if ( i != 3
      && i != 4
      && (unsigned int)i >= 2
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
bool __cdecl SndStrReq_0(uint32_t snd_id, int flg, int time, int vol)
{
  int v4; // ecx
  BGM_STAT *i; // eax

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
bool __cdecl SndStrStatusCk_1(int blk, int no, uint32_t status)
{
  BGM_STAT *StrWork; // esi
  unsigned int v4; // eax

  if ( no == 0xFFFFFFFF )
    StrWork = &pSnd->str_state_30[blk];
  else
    StrWork = getStrWork(blk, no);
  if ( StrWork )
  {
    v4 = Snd_str_get_status_0(StrWork->play_id_4);
    if ( v4 != 0xFFFFFFFF && (v4 & 1) != 0 )
      return (v4 & status) != 0;
    StrWork->play_id_4 = 0;
    *(_WORD *)&StrWork->busy_0 = 0;
  }
  return 0;
}

//======================================================================
// SndStrStatusCk_2
// FO: 0x0056CBB0 | RVA: 0x0056D7B0 | VA: 0x0096D7B0 | address: VERIFIED
// 1.1.0 FO: 0x0056DF40 | RVA: 0x0056EB40 | VA: 0x0096EB40 | code: same
// called by: nobody found
//======================================================================
bool __cdecl SndStrStatusCk_2(int blk, int no, uint32_t status)
{
  BGM_STAT *StrWork; // esi
  unsigned int v4; // eax

  if ( no == 0xFFFFFFFF )
    StrWork = &pSnd->str_state_30[blk];
  else
    StrWork = getStrWork(blk, no);
  if ( StrWork )
  {
    v4 = Snd_str_get_status(StrWork->play_id_4);
    if ( v4 != 0xFFFFFFFF && (v4 & 1) != 0 )
      return (v4 & status) != 0;
    StrWork->play_id_4 = 0;
    *(_WORD *)&StrWork->busy_0 = 0;
  }
  return 0;
}

//======================================================================
// SndRoomStartInit
// FO: 0x0056CC20 | RVA: 0x0056D820 | VA: 0x0096D820 | address: VERIFIED
// 1.1.0 FO: 0x0056DFB0 | RVA: 0x0056EBB0 | VA: 0x0096EBB0 | code: same
// called by: gameRoomInit
//======================================================================
int __cdecl SndRoomStartInit()
{
  SND_INFO *DataExt; // eax
  SND_WORK *v1; // ebx
  unsigned int i; // edi
  SND_INFO *pSndInfo_8C; // ecx
  int v4; // edx
  unsigned int v5; // esi
  float *j; // eax
  double v7; // st7
  SND_INFO *v8; // ecx
  int v9; // edx
  unsigned int v10; // esi
  int v11; // eax
  __int16 v12; // bx
  SND_INFO *v13; // ecx
  unsigned int v14; // edx
  unsigned int v15; // esi
  float *k; // eax
  double v17; // st7
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  SND_WORK *v19; // ecx

  DataExt = (SND_INFO *)GetDataExt(pG->pRoom_40, "STB", 0);
  pSnd->pSndInfo_8C = DataExt;
  if ( DataExt )
  {
    SndSetReverb();
    v1 = pSnd;
    for ( i = 0x50; i < 0x70; ++i )
    {
      pSndInfo_8C = v1->pSndInfo_8C;
      v4 = *(_DWORD *)((char *)pSndInfo_8C + i * 4 - 0x80);
      if ( v4 )
      {
        v5 = 0;
        for ( j = (float *)((char *)&pSndInfo_8C->dpl2_0.Delay + v4);
              v5 < *(_DWORD *)((char *)&pSndInfo_8C->dpl2_0.Aux_core + v4);
              j[0xFFFFFFFE] = v7 )
        {
          ++v5;
          v7 = *j * *(float *)((char *)&pSndInfo_8C->dpl2_0.Aux_weapon + v4);
          j += 2;
        }
      }
      v8 = v1->pSndInfo_8C;
      v9 = *(_DWORD *)((char *)&v8->dpl2_0.Aux_core + i * 4);
      if ( v9 )
      {
        v10 = 0;
        v11 = (int)&v8->dpl2_0.Delay + v9;
        if ( *(_DWORD *)((char *)&v8->dpl2_0.Aux_core + v9) )
        {
          do
          {
            v12 = 0x64 * *(_WORD *)(v11 + 6);
            *(float *)v11 = *(float *)v11 * *(float *)((char *)&v8->dpl2_0.Aux_weapon + v9);
            *(_WORD *)(v11 + 6) = v12;
            ++v10;
            v11 += 8;
          }
          while ( v10 < *(_DWORD *)((char *)&v8->dpl2_0.Aux_core + v9) );
          v1 = pSnd;
        }
      }
      v13 = v1->pSndInfo_8C;
      v14 = v13->offset_tbl_40[i + 0x10];
      if ( v14 )
      {
        v15 = 0;
        for ( k = (float *)((char *)&v13->dpl2_0.Delay + v14);
              v15 < *(_DWORD *)((char *)&v13->dpl2_0.Aux_core + v14);
              k[0xFFFFFFFE] = v17 )
        {
          ++v15;
          v17 = *k * *(float *)((char *)&v13->dpl2_0.Aux_weapon + v14);
          k += 2;
        }
      }
    }
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v19 = pSnd;
  if ( RoomSavePtr )
  {
    pSnd->room_bgm_tbl_920[0] = RoomSavePtr->BgmTable[0];
    v19->room_str_tbl_938[0] = RoomSavePtr->StrTable[0];
    v19->room_bgm_tbl_920[1] = RoomSavePtr->BgmTable[1];
    v19->room_str_tbl_938[1] = RoomSavePtr->StrTable[1];
    v19->room_bgm_tbl_920[2] = RoomSavePtr->BgmTable[2];
    v19->room_str_tbl_938[2] = RoomSavePtr->StrTable[2];
    v19->room_bgm_tbl_920[3] = RoomSavePtr->BgmTable[3];
    v19->room_str_tbl_938[3] = RoomSavePtr->StrTable[3];
    v19->room_bgm_tbl_920[4] = RoomSavePtr->BgmTable[4];
    v19->room_str_tbl_938[4] = RoomSavePtr->StrTable[4];
    v19->room_bgm_tbl_920[5] = RoomSavePtr->BgmTable[5];
    v19->room_str_tbl_938[5] = RoomSavePtr->StrTable[5];
  }
  v19->flrat_last_hit_952[1] = 0xFFFF;
  v19->flrat_last_hit_952[0] = 0xFFFF;
  v19->isInitialize_80 = 1;
  return 0;
}

//======================================================================
// SndRoomBgmStart
// FO: 0x0056CE60 | RVA: 0x0056DA60 | VA: 0x0096DA60 | address: VERIFIED
// 1.1.0 FO: 0x0056E1F0 | RVA: 0x0056EDF0 | VA: 0x0096EDF0 | code: same
// called by: MovieBrowserExec_Movie, R11b_Event, R214_elevatorPrompt_46B4F0, R219Init, R239_elevatorPrompt_5BC510, R329EventS00, R332EventS00End, R332EventS10 (+21 more)
//======================================================================
bool __cdecl SndRoomBgmStart(uint8_t blk_no, int8_t vol)
{
  int v2; // ecx
  bool result; // al
  unsigned __int8 v4; // bl
  BGM_STAT *v5; // esi
  int8_t def_play_vol_3; // al

  v2 = blk_no;
  result = 0;
  v4 = ((unsigned __int16)(pSnd->room_bgm_tbl_920[0] >> (v2 * 0x10)) >> 8) & 3;
  if ( ((pSnd->room_bgm_tbl_920[0] >> (v2 * 0x10)) & 0x8000) != 0 )
  {
    v5 = &pSnd->bgm_state_10[v2];
    if ( v5->busy_0 )
    {
      if ( v4 == pSnd->bgm_state_10[v2].play_no_8 )
      {
        def_play_vol_3 = vol;
        if ( !vol )
          def_play_vol_3 = pSnd->bgm_state_10[v2].def_play_vol_3;
        Snd_seq_req(pSnd->bgm_state_10[v2].play_id_4, 1, 1, def_play_vol_3);
        v5->stop_req_1 = 0;
        return 1;
      }
      else
      {
        Snd_seq_req(pSnd->bgm_state_10[v2].play_id_4, 2, 0, 0);
        SndCall(blk_no + 3, v4, 0, 0, vol, 0);
        v5->stop_req_1 = 0;
        return 1;
      }
    }
    else
    {
      SndCall(blk_no + 3, v4, 0, 0, vol, 0);
      v5->stop_req_1 = 0;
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
//======================================================================
void __usercall sndMuteSetMain(_MUTE_STAT *a2@<esi>, int type@<edi>, uint32_t sw)
{
  if ( sw == 1 )
  {
    if ( !a2->mute_on_0 )
    {
      a2->vol_save_4 = SndGetMasterVol(type);
      SndSetMasterVol(type, 0);
      a2->mute_on_0 = 1;
    }
  }
  else if ( a2->mute_on_0 )
  {
    SndSetMasterVol(type, a2->vol_save_4);
    a2->mute_on_0 = 0;
  }
}

//======================================================================
// SndSetOutputMode
// FO: 0x0056CFC0 | RVA: 0x0056DBC0 | VA: 0x0096DBC0 | address: VERIFIED
// 1.1.0 FO: 0x0056E350 | RVA: 0x0056EF50 | VA: 0x0096EF50 | code: same
// called by: cCard::firstCheck10
//======================================================================
void __cdecl SndSetOutputMode(uint32_t mode, uint8_t flg)
{
  bool status; // bl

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
void __cdecl SndAllStopMovie()
{
  SND_WORK *v0; // edx
  BGM_STAT *bgm_state_10; // esi
  SND_SEQ *v2; // eax
  BGM_STAT *v3; // esi
  SND_SEQ *v4; // eax
  WORD curRoomId_4FAC; // ax
  int i; // edi
  int v7; // ecx
  BGM_STAT *str_state_30; // eax
  int play_id_4; // [esp-14h] [ebp-18h]

  SndBlkStop(1u);
  SndBlkStop(2u);
  v0 = pSnd;
  bgm_state_10 = pSnd->bgm_state_10;
  if ( pSnd->bgm_state_10[0].busy_0 && !pSnd->bgm_state_10[0].stop_req_1 && !pSnd->bgm_state_10[0].mute_vol_C )
  {
    if ( Snd_seq_fade_check(pSnd->bgm_state_10[0].play_id_4) == 1 )
    {
      v2 = Snd_search_seq_work_snd_id(bgm_state_10->play_id_4);
      if ( v2 )
        bgm_state_10->mute_vol_C = v2->req_fade_end;
      else
        bgm_state_10->mute_vol_C = bgm_state_10->now_play_vol_2;
    }
    else
    {
      bgm_state_10->mute_vol_C = bgm_state_10->now_play_vol_2;
    }
    Snd_seq_req(bgm_state_10->play_id_4, 1, 1, 1);
    v0 = pSnd;
  }
  v3 = &v0->bgm_state_10[1];
  if ( v0->bgm_state_10[1].busy_0 && !v0->bgm_state_10[1].stop_req_1 && !v0->bgm_state_10[1].mute_vol_C )
  {
    if ( Snd_seq_fade_check(v0->bgm_state_10[1].play_id_4) == 1 )
    {
      v4 = Snd_search_seq_work_snd_id(v3->play_id_4);
      if ( v4 )
        v3->mute_vol_C = v4->req_fade_end;
      else
        v3->mute_vol_C = v3->now_play_vol_2;
    }
    else
    {
      v3->mute_vol_C = v3->now_play_vol_2;
    }
    Snd_seq_req(v3->play_id_4, 1, 1, 1);
    v0 = pSnd;
  }
  curRoomId_4FAC = pG->curRoomId_4FAC;
  if ( curRoomId_4FAC != 0x500 && curRoomId_4FAC != 0x51D && curRoomId_4FAC != 0x51F )
  {
    for ( i = 0; i < 4; ++i )
    {
      if ( v0->str_state_30[i].busy_0 && (pG->Flags_DEBUG_2_68 & DBG_BGM_STOP) == 0 )
      {
        v7 = 0;
        str_state_30 = v0->str_state_30;
        while ( !str_state_30->busy_0 || str_state_30->play_id_4 != v0->str_state_30[i].play_id_4 )
        {
          ++v7;
          ++str_state_30;
          if ( v7 >= 4 )
            goto LABEL_31;
        }
        play_id_4 = str_state_30->play_id_4;
        str_state_30->stop_req_1 = 1;
        Snd_str_req(play_id_4, 8, 0x3C, 0);
        v0 = pSnd;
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
void __cdecl SndSoftReset()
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
// 2D6F: using guessed type int j_Snd_work_close_check_nullsub(void);
// D0BC: using guessed type int j_Snd_dev_voice_ck_nullsub(void);

//======================================================================
// SndEventEnd
// FO: 0x0056D290 | RVA: 0x0056DE90 | VA: 0x0096DE90 | address: VERIFIED
// 1.1.0 FO: 0x0056E620 | RVA: 0x0056F220 | VA: 0x0096F220 | code: same
// called by: Event::ExeEndEvt
//======================================================================
void __cdecl SndEventEnd()
{
  __int16 v0; // bx
  int i; // edi
  SND_WORK *v2; // ecx
  BGM_STAT *v3; // esi
  char v4; // al
  uint8_t mute_vol_C; // cl
  uint32_t v6; // edx
  SND_SIT *sit_adrs; // eax
  int8_t wall_rate; // al

  pG->Flags_STOP_0_170 &= ~SPF_SE_CALC;
  Snd_se_pause_off2(0xFFFF);
  if ( pG->curRoomId_4FAC != 0x51F && MovDemoGet() != 1 )
  {
    v0 = 0;
    for ( i = 0; i < 2; ++i )
    {
      v2 = pSnd;
      v3 = &pSnd->bgm_state_10[(unsigned __int8)v0];
      v4 = 0;
      if ( v3->busy_0 && !v3->stop_req_1 )
      {
        mute_vol_C = v3->mute_vol_C;
        if ( mute_vol_C )
        {
          Snd_seq_req(v3->play_id_4, 1, 0x3C, mute_vol_C);
          v4 = 1;
        }
        v3->mute_vol_C = 0;
        if ( v4 )
          goto LABEL_17;
        v2 = pSnd;
      }
      if ( !v2->bgm_state_10[i].busy_0 )
      {
        v6 = v2->room_bgm_tbl_920[0] >> (i * 0x10);
        if ( (v6 & 0x8000) != 0 )
        {
          sit_adrs = Snd_get_sit_adrs(v0 + 3, BYTE1(v6) & 3);
          if ( sit_adrs )
          {
            if ( HIBYTE(pG->curRoomId_4FAC) >= 5u )
            {
              SndRoomBgmStart(v0, pG->curRoomId_4FAC != 0x51E);
            }
            else
            {
              wall_rate = sit_adrs->wall_rate;
              if ( wall_rate )
                SndRoomBgmStart(v0, wall_rate);
            }
          }
        }
      }
LABEL_17:
      ++v0;
    }
  }
}

//======================================================================
// SndBgmLoad
// FO: 0x0056D3E0 | RVA: 0x0056DFE0 | VA: 0x0096DFE0 | address: VERIFIED
// 1.1.0 FO: 0x0056E770 | RVA: 0x0056F370 | VA: 0x0096F370 | code: same
// called by: nobody found
//======================================================================
void __cdecl SndBgmLoad(uint16_t bgm_no)
{
  int v1; // eax

  if ( bgm_no <= 0x10u && SndBgmDataReadCheck(bgm_no) != 0xFFFFFFFF )
  {
    v1 = DvdRead(0x61u, 0, 0, *(_DWORD *)(SndMem.MidiHedAddr + 4 * bgm_no), 0, 0x8001u);
    cDvd::ReadCheck(&Dvd, v1, 0, 0, 0);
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
  int result; // eax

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
char __cdecl SndStrReq_2(int a1, __int16 a2, int a3)
{
  int v3; // ecx
  BGM_STAT *i; // eax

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
bool __cdecl SndStrStatusCk(int blk, int no)
{
  BGM_STAT *StrWork; // esi
  unsigned int status; // eax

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
    *(_WORD *)&StrWork->busy_0 = 0;
  }
  return 0;
}

//======================================================================
// SndInit
// FO: 0x0056D5B0 | RVA: 0x0056E1B0 | VA: 0x0096E1B0 | address: VERIFIED
// 1.1.0 FO: 0x0056E940 | RVA: 0x0056F540 | VA: 0x0096F540 | code: same
// called by: systemStartInit
//======================================================================
void __cdecl SndInit()
{
  uint32_t v0; // esi
  int v1; // edi
  uint32_t v2; // esi
  int v3; // eax
  uint32_t v4; // esi
  int v5; // eax
  uint32_t v6; // esi
  int v7; // eax
  int v8; // eax
  uint32_t mram_size; // [esp+8h] [ebp-4h] BYREF

  pSnd = &Snd;
  bzero(&Snd, 0x95Cu);
  v0 = SOUND_ADDR;
  v1 = DvdRead(0, SOUND_ADDR, 0, 0, 0, 0x11u);// bgm/bio4str.hed
  str_flag = cDvd::ReadCheck(&Dvd, v1, &mram_size, 0, 0) > 0;
  cDvd::ReadCheck(&Dvd, v1, &mram_size, 0, 0);
  v2 = ((mram_size + 0x1F) & 0xFFFFFFE0) + v0;
  SndMem.StrBkrAddr[0] = SOUND_ADDR + *(_DWORD *)SOUND_ADDR;
  Snd_str_blk[0].rit_num_0 = *(_DWORD *)SndMem.StrBkrAddr[0];
  Snd_str_blk[0].sbh_adrs_8 = SndMem.StrBkrAddr[0] + *(_DWORD *)(SndMem.StrBkrAddr[0] + 4);
  Snd_str_blk[0].rit_adrs_4 = SndMem.StrBkrAddr[0] + *(_DWORD *)(SndMem.StrBkrAddr[0] + 8);
  SndMem.StrBkrAddr[1] = SOUND_ADDR + *(_DWORD *)(SOUND_ADDR + 4);
  Snd_str_blk[1].rit_num_0 = *(_DWORD *)SndMem.StrBkrAddr[1];
  Snd_str_blk[1].sbh_adrs_8 = SndMem.StrBkrAddr[1] + *(_DWORD *)(SndMem.StrBkrAddr[1] + 4);
  Snd_str_blk[1].rit_adrs_4 = SndMem.StrBkrAddr[1] + *(_DWORD *)(SndMem.StrBkrAddr[1] + 8);
  SndMem.MidiHedAddr = v2;
  v3 = DvdRead(0x60u, v2, 0, 0, 0, 0x11u);    // bgm/bio4midi.hed
  cDvd::ReadCheck(&Dvd, v3, &mram_size, 0, 0);
  v4 = ((mram_size + 0x1F) & 0xFFFFFFE0) + v2;
  SndMem.DoorHedAddr = v4;
  v5 = DvdRead(0x68u, v4, 0, 0, 0, 0x11u);    // bgm/doorse.hed
  cDvd::ReadCheck(&Dvd, v5, &mram_size, 0, 0);
  v6 = ((mram_size + 0x1F) & 0xFFFFFFE0) + v4;
  SndMem.BgmTblAddr = v6;
  v7 = DvdRead(0x6Au, v6, 0, 0, 0, 0x11u);    // bgm/bgmtbl.dat
  cDvd::ReadCheck(&Dvd, v7, &mram_size, 0, 0);
  SndMem.Mram.MramAddr[0] = v6 + ((mram_size + 0x1F) & 0xFFFFFFE0);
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
  v8 = DvdRead(0x59u, SndMem.Mram.MramAddr[0] + 0x40000, 0, 0, 0, 0x8001u);// etc/memcard.das or bgm/bio4midi.dat
  cDvd::ReadCheck(&Dvd, v8, &mram_size, 0, 0);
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
// 82CEE0: using guessed type char str_flag;
// 865C68: using guessed type int NGC_ARAM_ADDR;

//======================================================================
// EmSeCall
// FO: 0x0056D8D0 | RVA: 0x0056E4D0 | VA: 0x0096E4D0 | address: VERIFIED
// 1.1.0 FO: 0x0056EC60 | RVA: 0x0056F860 | VA: 0x0096F860 | code: same
// called by: R502_ElevatorAnimation, r212_AshleyDrillAction, r212_DrillAppearCheck
//======================================================================
uint32_t __cdecl EmSeCall(uint16_t call_no, Vec *pos, uint8_t id, uint8_t vol, uint32_t flag, cModel *pMod)
{
  return SndCall(8u, call_no, pos, id, flag | vol, pMod);
}

//======================================================================
// RoomSeCall
// FO: 0x0056D900 | RVA: 0x0056E500 | VA: 0x0096E500 | address: VERIFIED
// 1.1.0 FO: 0x0056EC90 | RVA: 0x0056F890 | VA: 0x0096F890 | code: same
// called by: R205Main, R502_ElevatorAnimation, R502_startEvent_3A3210, R503_AnimateEspRotation, R503_InitializeRoomSequence, R503_showMessage_3A48E0, R503_showMessage_3A4930, R504_Event_Function_E1E0 (+88 more)
//======================================================================
uint32_t __cdecl RoomSeCall(uint16_t call_no, Vec *pos, uint8_t vol, uint32_t flag, cModel *pMod)
{
  return SndCall(6u, call_no, pos, 0, flag | vol, pMod);
}

//======================================================================
// PlSeCall
// FO: 0x0056D930 | RVA: 0x0056E530 | VA: 0x0096E530 | address: VERIFIED
// 1.1.0 FO: 0x0056ECC0 | RVA: 0x0056F8C0 | VA: 0x0096F8C0 | code: same
// called by: R501_EmWrap, plem39Sit, r117_EventChandelier, r133_EventChandelier, r134_EventChandelier_mb, r204_EventChandelier1, r204_EventChandelier2, r205_ExecDieDemo
//======================================================================
uint32_t __cdecl PlSeCall(uint16_t call_no, Vec *pos, uint8_t vol, uint32_t flag, cModel *pMod)
{
  return SndCall(1u, call_no, pos, 0, flag | vol, pMod);
}

//======================================================================
// CoreSeCall
// FO: 0x0056D960 | RVA: 0x0056E560 | VA: 0x0096E560 | address: VERIFIED
// 1.1.0 FO: 0x0056ECF0 | RVA: 0x0056F8F0 | VA: 0x0096F8F0 | code: same
// called by: cCard::createSysfile, cCard::dataSelect, cCard::errorDisp, cCard::firstCheck00, cCard::inSlotCheck, titleMenuSelect, titleStart
//======================================================================
uint32_t __cdecl CoreSeCall(uint16_t call_no, Vec *pos, uint8_t vol, uint32_t flag, cModel *pMod)
{
  return SndCall(0, call_no, pos, 0, flag | vol, pMod);
}

//======================================================================
// FootSeCall
// FO: 0x0056D990 | RVA: 0x0056E590 | VA: 0x0096E590 | address: VERIFIED
// 1.1.0 FO: 0x0056ED20 | RVA: 0x0056F920 | VA: 0x0096F920 | code: same
// called by: plobjTrolleyEscape, r117_EventChandelier, r133_EventChandelier, r134_EventChandelier_mb, r204_EventChandelier1, r204_EventChandelier2
//======================================================================
uint32_t __cdecl FootSeCall(uint16_t call_no, Vec *pos, uint8_t vol, uint32_t flag)
{
  return SndCall(5u, call_no, pos, 0, flag | vol, 0);
}

//======================================================================
// DoorSeCall
// FO: 0x0056D9C0 | RVA: 0x0056E5C0 | VA: 0x0096E5C0 | address: VERIFIED
// 1.1.0 FO: 0x0056ED50 | RVA: 0x0056F950 | VA: 0x0096F950 | code: same
// called by: gameDoordemo, gameRoomInit
//======================================================================
uint32_t __cdecl DoorSeCall(uint16_t call_no)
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
//======================================================================
bool __cdecl SndSetVol(uint32_t snd_id, char vol, int time)
{
  bool result; // al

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
bool __cdecl SndStop(uint32_t id, int time)
{
  bool result; // al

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
int __cdecl SndStrReq(int blk, int no, uint32_t flg, int time, int vol, float a6)
{
  int result; // eax
  uint32_t v7; // ecx
  BGM_STAT *StrWork; // eax
  BGM_STAT *v9; // esi
  int v10; // eax
  BGM_STAT *i; // ecx
  BGM_STAT *v12; // edi
  uint32_t v13; // esi
  uint32_t v14; // eax
  int v15; // eax

  if ( pG->curRoomId_4FAC == 0x51F && !blk && no == 0x48 )
    SndStrReq(0, 0xFFFFFFFF, 4u, 0x78, 0, 0.0);
  if ( !str_flag )
    return 0;
  v7 = flg;
  if ( (flg & 1) != 0 )
  {
    if ( no < *(_DWORD *)SndMem.StrBkrAddr[blk] )
    {
      StrWork = getStrWork(blk, no);
      v9 = StrWork;
      if ( blk != 1 && (flg & 0x80000000) != 0 && StrWork )
      {
        if ( StrWork->stop_req_1 )
        {
          SndSetVol(StrWork->play_id_4, StrWork->def_play_vol_3, 2);
          result = v9->play_id_4;
          v9->stop_req_1 = 0;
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
      if ( (_BYTE)v10 != 0xFF )
      {
        v12 = &pSnd->str_state_30[(char)v10];
        v13 = SndMem.StrBkrAddr[blk] + 0x10 * no + *(_DWORD *)(SndMem.StrBkrAddr[blk] + 8);
        Snd_str_blk_init(blk, (uint32_t *)SndMem.StrBkrAddr[blk]);
        v14 = Snd_str_prepare((int)FileTbl[(unsigned __int16)StrFileTbl[blk]].path, blk, no);
        v12->play_id_4 = v14;
        if ( v14 )
        {
          v12->play_no_8 = no;
          v15 = vol;
          v12->play_blk_A = blk;
          if ( vol )
          {
            v12->now_play_vol_2 = vol;
            v12->def_play_vol_3 = *(_BYTE *)(v13 + 4);
            v12->busy_0 = 1;
          }
          else
          {
            v12->now_play_vol_2 = *(_BYTE *)(v13 + 4);
            if ( time )
              v15 = *(char *)(v13 + 4);
            v12->def_play_vol_3 = *(_BYTE *)(v13 + 4);
            v12->busy_0 = 1;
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
    v12 = &pSnd->str_state_30[blk];
    goto LABEL_30;
  }
  v12 = getStrWork(blk, no);
  if ( !v12 )
    return 0;
  v15 = vol;
LABEL_29:
  v7 = flg;
LABEL_30:
  if ( !v12->play_id_4 )
  {
    v12->play_no_8 = 0xFFFF;
    *(_WORD *)&v12->busy_0 = 0;
    return 0;
  }
  v12->stop_req_1 = v7 == 8 || v7 == 4 && !v15;
  if ( (v7 & 2) != 0 )
    pSnd->play_str_no_950[blk] = no;
  Snd_str_req(v12->play_id_4, v7, time, v15);
  return v12->play_id_4;
}
// 82CEDC: using guessed type __int16 StrFileTbl[2];
// 82CEE0: using guessed type char str_flag;

//======================================================================
// SndStrVolSet
// FO: 0x0056DE30 | RVA: 0x0056EA30 | VA: 0x0096EA30 | address: VERIFIED
// 1.1.0 FO: 0x0056F1C0 | RVA: 0x0056FDC0 | VA: 0x0096FDC0 | code: same
// called by: pl0f_plboat_R2_FallWater
//======================================================================
bool __cdecl SndStrVolSet(int blk, int no, int vol, int time)
{
  int v4; // ecx
  BGM_STAT *str_state_30; // eax

  v4 = 0;
  str_state_30 = pSnd->str_state_30;
  while ( !str_state_30->busy_0 || str_state_30->play_blk_A != blk || str_state_30->play_no_8 != no )
  {
    ++v4;
    ++str_state_30;
    if ( v4 >= 4 )
    {
      str_state_30 = 0;
      return str_state_30 && Sound_Request_With_Time_Vol(str_state_30->play_id_4, time, vol);
    }
  }
  return str_state_30 && Sound_Request_With_Time_Vol(str_state_30->play_id_4, time, vol);
}

//======================================================================
// SndStrVolSet_0
// FO: 0x0056DEA0 | RVA: 0x0056EAA0 | VA: 0x0096EAA0 | address: VERIFIED
// 1.1.0 FO: 0x0056F230 | RVA: 0x0056FE30 | VA: 0x0096FE30 | code: same
// GameCube name: SndStrVolSet
// called by: nobody found
//======================================================================
bool __cdecl SndStrVolSet_0(uint32_t snd_id, int vol, int time)
{
  int v3; // ecx
  BGM_STAT *str_state_30; // eax

  v3 = 0;
  str_state_30 = pSnd->str_state_30;
  while ( !str_state_30->busy_0 || str_state_30->play_id_4 != snd_id )
  {
    ++v3;
    ++str_state_30;
    if ( v3 >= 4 )
    {
      str_state_30 = 0;
      return str_state_30 && Sound_Request_With_Time_Vol(snd_id, time, vol);
    }
  }
  return str_state_30 && Sound_Request_With_Time_Vol(snd_id, time, vol);
}

//======================================================================
// SndStrVolReset
// FO: 0x0056DF00 | RVA: 0x0056EB00 | VA: 0x0096EB00 | address: VERIFIED
// 1.1.0 FO: 0x0056F290 | RVA: 0x0056FE90 | VA: 0x0096FE90 | code: same
// called by: pl0f_plboat_R2_FallWater
//======================================================================
bool __cdecl SndStrVolReset(int blk, int no, int time)
{
  int v3; // ecx
  BGM_STAT *str_state_30; // eax

  v3 = 0;
  str_state_30 = pSnd->str_state_30;
  while ( !str_state_30->busy_0 || str_state_30->play_blk_A != blk || str_state_30->play_no_8 != no )
  {
    ++v3;
    ++str_state_30;
    if ( v3 >= 4 )
    {
      str_state_30 = 0;
      return str_state_30 && Sound_Request_With_Time_Vol(str_state_30->play_id_4, time, str_state_30->def_play_vol_3);
    }
  }
  return str_state_30 && Sound_Request_With_Time_Vol(str_state_30->play_id_4, time, str_state_30->def_play_vol_3);
}

//======================================================================
// SndStrVolReset_0
// FO: 0x0056DF70 | RVA: 0x0056EB70 | VA: 0x0096EB70 | address: VERIFIED
// 1.1.0 FO: 0x0056F300 | RVA: 0x0056FF00 | VA: 0x0096FF00 | code: same
// GameCube name: SndStrVolReset
// called by: nobody found
//======================================================================
bool __cdecl SndStrVolReset_0(uint32_t snd_id, int time)
{
  int v2; // ecx
  BGM_STAT *str_state_30; // eax

  v2 = 0;
  str_state_30 = pSnd->str_state_30;
  while ( !str_state_30->busy_0 || str_state_30->play_id_4 != snd_id )
  {
    ++v2;
    ++str_state_30;
    if ( v2 >= 4 )
    {
      str_state_30 = 0;
      return str_state_30 && Sound_Request_With_Time_Vol(snd_id, time, str_state_30->def_play_vol_3);
    }
  }
  return str_state_30 && Sound_Request_With_Time_Vol(snd_id, time, str_state_30->def_play_vol_3);
}

//======================================================================
// SndRoomBgmStartCheck
// FO: 0x0056DFD0 | RVA: 0x0056EBD0 | VA: 0x0096EBD0 | address: VERIFIED
// 1.1.0 FO: 0x0056F360 | RVA: 0x0056FF60 | VA: 0x0096FF60 | code: same
// called by: SceChapterEnd, SceMissionEnd, gameRoomInit
//======================================================================
void __cdecl SndRoomBgmStartCheck(uint32_t flag)
{
  __int16 v1; // bx
  int v2; // esi
  GLOBAL_WK *v3; // edx
  SND_WORK *v4; // edi
  uint32_t v5; // eax
  int v6; // eax
  uint8_t blk_no; // [esp+Ch] [ebp-Ch]
  int8_t vol; // [esp+13h] [ebp-5h]
  char v9; // [esp+17h] [ebp-1h]

  v1 = 0;
  v2 = 0;
  vol = 0;
  v9 = 0;
  if ( flag )
    pG->terminal_no_4FA2 = 0;
  v3 = pG;
  v4 = pSnd;
  blk_no = 0;
  do
  {
    if ( (v3->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) != 0 || flag )
    {
      v6 = v3->terminal_no_4FA2 + 1;
      if ( v6 >= 6 )
        goto LABEL_10;
      v5 = v4->room_bgm_tbl_920[v6];
    }
    else
    {
      v5 = v4->room_bgm_tbl_920[0];
    }
    v1 = v5 >> v2;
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
      if ( v3->curRoomId_4FAC == 0x20B )
      {
        v4->flrat_last_hit_952[0] = 0xFFFF;
        v4->flrat_last_hit_952[1] = 0xFFFF;
        v3 = pG;
      }
      if ( v3->curRoomId_4FAC == 0x117 && !v3->Part_4FAE )
        vol = 1;
      if ( v9 == 1 )
      {
        SndRoomBgmStart(blk_no, vol);
        v3 = pG;
        v4 = pSnd;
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
//======================================================================
void __cdecl SndRoomStrStart(uint8_t flag, uint32_t time, bool play_ck)
{
  uint32_t v3; // edi
  int v4; // esi
  BGM_STAT *StrWork; // eax
  float wat; // [esp+0h] [ebp-Ch]

  v3 = 3;
  if ( pG->curRoomId_4FAC != 0x51F || (pG->Flags_STATUS_3_5028[0] & STA_EVENT_CANCEL) == 0 )
  {
    if ( play_ck )
      v3 = 0x80000003;
    if ( (pSnd->room_str_tbl_938[0] & 0x8000) != 0 )
    {
      v4 = LOBYTE(pSnd->room_str_tbl_938[0]);
      if ( SndStrStatusCk(0, v4) )
      {
        StrWork = getStrWork(0, v4);
        if ( StrWork && StrWork->stop_req_1 )
          SndStrReq_2(StrWork->play_id_4, 3, StrWork->def_play_vol_3);
      }
      else
      {
        wat = 0.0;
        if ( time )
          SndStrReq(0, v4, v3, 0x3C * time, 0, wat);
        else
          SndStrReq(0, v4, v3, 0, 0, wat);
      }
    }
  }
}

//======================================================================
// SndRoomStrStop
// FO: 0x0056E220 | RVA: 0x0056EE20 | VA: 0x0096EE20 | address: VERIFIED
// 1.1.0 FO: 0x0056F5B0 | RVA: 0x005701B0 | VA: 0x009701B0 | code: same
// called by: Evt_R200S00_Func, Evt_R200S00_Func_R22E, MercSysResultMove, R10b_chkEmDie, R129EventS20_mb, R12aEventS20_mb, R12bEventS00_mb, R12cEventS10_mb (+132 more)
//======================================================================
void __cdecl SndRoomStrStop(int fade_time)
{
  int v1; // ecx
  BGM_STAT *i; // eax

  v1 = 0;
  for ( i = pSnd->str_state_30;
        !i->busy_0 || i->play_blk_A || i->play_no_8 != (unsigned __int8)pSnd->room_str_tbl_938[0];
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
bool __cdecl SndRoomStrVolSet(int vol, int time)
{
  int v2; // ecx
  BGM_STAT *str_state_30; // eax

  v2 = 0;
  str_state_30 = pSnd->str_state_30;
  while ( !str_state_30->busy_0
       || str_state_30->play_blk_A
       || str_state_30->play_no_8 != (unsigned __int8)pSnd->room_str_tbl_938[0] )
  {
    ++v2;
    ++str_state_30;
    if ( v2 >= 4 )
    {
      str_state_30 = 0;
      return str_state_30 && Sound_Request_With_Time_Vol(str_state_30->play_id_4, time, vol);
    }
  }
  return str_state_30 && Sound_Request_With_Time_Vol(str_state_30->play_id_4, time, vol);
}

//======================================================================
// SndRoomStrVolReset
// FO: 0x0056E310 | RVA: 0x0056EF10 | VA: 0x0096EF10 | address: VERIFIED
// 1.1.0 FO: 0x0056F6A0 | RVA: 0x005702A0 | VA: 0x009702A0 | code: same
// called by: R333EventS00, r100_mes_gaikotu_bgm_up, r122_mes_gaikotu_bgm_up_mb, r123_mes_gaikotu_bgm_up_mb, r124_mes_gaikotu_bgm_up_mb, r125_mes_gaikotu_bgm_up_mb, r204_EventExec, r205_DrainEventEnd
//======================================================================
bool __cdecl SndRoomStrVolReset(int time)
{
  int v1; // ecx
  BGM_STAT *str_state_30; // eax

  v1 = 0;
  str_state_30 = pSnd->str_state_30;
  while ( !str_state_30->busy_0
       || str_state_30->play_blk_A
       || str_state_30->play_no_8 != (unsigned __int8)pSnd->room_str_tbl_938[0] )
  {
    ++v1;
    ++str_state_30;
    if ( v1 >= 4 )
    {
      str_state_30 = 0;
      return str_state_30 && Sound_Request_With_Time_Vol(str_state_30->play_id_4, time, str_state_30->def_play_vol_3);
    }
  }
  return str_state_30 && Sound_Request_With_Time_Vol(str_state_30->play_id_4, time, str_state_30->def_play_vol_3);
}

//======================================================================
// SndMuteSet
// FO: 0x0056E390 | RVA: 0x0056EF90 | VA: 0x0096EF90 | address: VERIFIED
// 1.1.0 FO: 0x0056F720 | RVA: 0x00570320 | VA: 0x00970320 | code: same
// called by: nobody found
//======================================================================
void __cdecl SndMuteSet(uint32_t kind, uint32_t sw)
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
void __cdecl uses_SndGetMasterVol_SndSetMasterVol_56F180(int a1)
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
void __cdecl sndSurroundCalc()
{
  int v0; // ebx
  bool v1; // zf
  VOL_RECALC *v2; // ebx
  unsigned int v3; // eax
  unsigned int v4; // eax
  int8_t v5; // al
  int8_t v6; // al
  int8_t v7; // al
  int8_t v8; // al
  SND_SIT *sit_adrs; // edi
  cModel *pModel_24; // eax
  Vec *pPos_20; // esi
  int8_t sit_vol; // al
  int8_t sit_svol; // al
  int8_t v14; // al
  int8_t span; // al
  uint16_t blk_C; // [esp-8h] [ebp-2Ch]
  uint16_t call_no_E; // [esp-4h] [ebp-28h]
  int v18; // [esp+10h] [ebp-14h]
  float h_angle; // [esp+18h] [ebp-Ch] BYREF
  float dist; // [esp+1Ch] [ebp-8h] BYREF
  int8_t v21; // [esp+23h] [ebp-1h]

  v0 = 0;
  v18 = 0;
  do
  {
    v1 = *(&pSnd->vol_recalc_90[0].be_flag_0 + v0) == 0;
    v2 = (VOL_RECALC *)((char *)pSnd->vol_recalc_90 + v0);
    if ( v1 )
      goto LABEL_36;
    Snd_ctrl_work.para_flag_5C = 0;
    v3 = end_check_tbl_1467[v2->be_flag_0 & 1](v2->snd_id_10);
    if ( !v3 )
    {
      bzero(v2, 0x28u);
      goto LABEL_36;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      sit_adrs = Snd_get_sit_adrs(v2->blk_C, v2->call_no_E);
      if ( !sit_adrs )
        return;
      pModel_24 = v2->pModel_24;
      if ( pModel_24 )
      {
        if ( (pModel_24->be_flag_4 & 0x201) == 1 )
        {
          getCam2SndAngle(&h_angle, 0, &dist, v2->pPos_20);
LABEL_14:
          v2->pos_14 = *v2->pPos_20;
LABEL_19:
          if ( v2->IsThunder_8 )
          {
            Snd_ctrl_work.para_flag_5C |= 0x18u;
            Snd_ctrl_work.vol_4F = sit_adrs->vol;
            Snd_ctrl_work.svol_50 = sit_adrs->svol;
            sndInnerVolCheck(sit_adrs, &Snd_ctrl_work.vol_4F, &Snd_ctrl_work.svol_50);
          }
          else
          {
            if ( v2->para_calc_9 )
            {
              Snd_ctrl_work.para_flag_5C |= 0x418u;
              sit_vol = Snd_iss_get_sit_vol(v2->blk_C, v2->call_no_E);
              Snd_ctrl_work.vol_4F = sndVolCalc(sit_vol, v2->stereo_tbl_no_2, dist);
              sit_svol = Snd_iss_get_sit_svol(v2->blk_C, v2->call_no_E);
              Snd_ctrl_work.svol_50 = sndVolCalc(sit_svol, v2->dpl_tbl_no_1, dist);
              sndWallCheck(sit_adrs, &Snd_ctrl_work.vol_4F, &Snd_ctrl_work.svol_50, &v2->pos_14);
              sndVolCtrlAtCheck(sit_adrs, &Snd_ctrl_work.vol_4F, &Snd_ctrl_work.svol_50, &v2->pos_14);
              sndInnerVolCheck(sit_adrs, &Snd_ctrl_work.vol_4F, &Snd_ctrl_work.svol_50);
              Snd_ctrl_work.dop_p_58 = sndPitchCalc(v2->pitch_tbl_no_3, dist);
              v14 = sndFilterCalc(v2->lpf_tbl_no_4, dist);
              Snd_ctrl_work.para_flag_5C |= 0x80u;
              Snd_ctrl_work.lpf_53 = v14;
            }
            if ( v2->pan_calc_A )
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
            Snd_se_set_paras(v2->snd_id_10);
          else
            SndStop(v2->snd_id_10, 0);
          goto LABEL_36;
        }
      }
      else
      {
        pPos_20 = v2->pPos_20;
        if ( pPos_20 )
        {
          getCam2SndAngle(&h_angle, 0, &dist, pPos_20);
          goto LABEL_14;
        }
      }
      getCam2SndAngle(&h_angle, 0, &dist, &v2->pos_14);
      goto LABEL_19;
    }
    if ( v4 == 1 )
    {
      if ( !Snd_get_sit_adrs(v2->blk_C, v2->call_no_E) )
        return;
      getCam2SndAngle(&h_angle, 0, &dist, &v2->pos_14);
      v5 = Snd_iss_get_sit_vol(v2->blk_C, v2->call_no_E);
      v6 = sndVolCalc(v5, v2->stereo_tbl_no_2, dist);
      call_no_E = v2->call_no_E;
      blk_C = v2->blk_C;
      v21 = v6;
      v7 = Snd_iss_get_sit_svol(blk_C, call_no_E);
      if ( pSys->SndMode_C == 2 )
      {
        v8 = sndVolCalc(v7, v2->dpl_tbl_no_1, dist);
        Snd_seq_req(v2->snd_id_10, 1, 0xA, v8);
      }
      else
      {
        Snd_seq_req(v2->snd_id_10, 1, 0xA, v21);
      }
    }
LABEL_36:
    v0 = v18 + 0x28;
    v18 = v0;
  }
  while ( v0 < 0x780 );
}
// 570600: too many cbuild loops
// 82CF08: using guessed type unsigned int (__cdecl *end_check_tbl_1467[2])(int);

//======================================================================
// SndAllStop
// FO: 0x0056EAA0 | RVA: 0x0056F6A0 | VA: 0x0096F6A0 | address: VERIFIED
// 1.1.0 FO: 0x0056FE30 | RVA: 0x00570A30 | VA: 0x00970A30 | code: same
// called by: MovieBrowserExec_Movie, R333EventS10, WiiMenuReturn, cCard::errorDisp, cSofdec::initSub, cSofdec::initSub0, gameDiedemo, st3_dieDemoEvent
//======================================================================
void __cdecl SndAllStop()
{
  SND_WORK *v0; // edx
  int i; // esi
  int v2; // ecx
  BGM_STAT *str_state_30; // eax
  int play_id_4; // [esp-10h] [ebp-18h]

  SndSeAbsFadeOutAll_sec(0);
  SndSeqFadeOutAll_sec(3u, 0);
  bzero(pSnd->bgm_state_10, 0x10u);
  bzero(&pSnd->bgm_state_10[1], 0x10u);
  v0 = pSnd;
  for ( i = 0; i < 4; ++i )
  {
    if ( v0->str_state_30[i].busy_0 && (pG->Flags_DEBUG_2_68 & DBG_BGM_STOP) == 0 )
    {
      v2 = 0;
      str_state_30 = v0->str_state_30;
      while ( !str_state_30->busy_0 || str_state_30->play_id_4 != v0->str_state_30[i].play_id_4 )
      {
        ++v2;
        ++str_state_30;
        if ( v2 >= 4 )
          goto LABEL_10;
      }
      play_id_4 = str_state_30->play_id_4;
      str_state_30->stop_req_1 = 1;
      Snd_str_req(play_id_4, 8, 0, 0);
      v0 = pSnd;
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
void __cdecl SndEventStrStop(uint32_t time)
{
  SND_WORK *v1; // edx
  unsigned int i; // esi
  int v3; // ecx
  BGM_STAT *str_state_30; // eax
  int play_id_4; // [esp-10h] [ebp-1Ch]

  v1 = pSnd;
  for ( i = 0x30; i < 0x70; i += 0x10 )
  {
    if ( *((_BYTE *)&v1->work_init_clear_start_0 + i) && *(_WORD *)((char *)&v1->bgm_mute_8.str_8 + i) == 1 )
    {
      if ( time )
      {
        SndStrReq_1(*(_DWORD *)((char *)&v1->se_mute_4 + i), time);
      }
      else
      {
        if ( (pG->Flags_DEBUG_2_68 & DBG_BGM_STOP) != 0 )
          continue;
        v3 = 0;
        str_state_30 = v1->str_state_30;
        while ( !str_state_30->busy_0 || str_state_30->play_id_4 != *(_DWORD *)((char *)&v1->se_mute_4 + i) )
        {
          ++v3;
          ++str_state_30;
          if ( v3 >= 4 )
            goto LABEL_14;
        }
        play_id_4 = str_state_30->play_id_4;
        str_state_30->stop_req_1 = 1;
        Snd_str_req(play_id_4, 8, 0, 0);
      }
      v1 = pSnd;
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
void __cdecl Sound_UpdateStreamState(SND_STR *pSoundStream)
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
int __cdecl call_SndStrReq_56F880(int blk, int no, int time, char a4)
{
  uint32_t v4; // eax

  v4 = 3;
  if ( a4 == 1 )
    v4 = 0x80000003;
  return SndStrReq(blk, no, v4, time, 0, 0.0);
}

//======================================================================
// wrap_SndStrReq_56F8C0
// FO: 0x0056ECC0 | RVA: 0x0056F8C0 | VA: 0x0096F8C0 | address: VERIFIED
// 1.1.0 FO: 0x00570050 | RVA: 0x00570C50 | VA: 0x00970C50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __cdecl wrap_SndStrReq_56F8C0(int blk, int no, int time)
{
  return SndStrReq(blk, no, 4u, time, 0, 0.0);
}

//======================================================================
// SndWatcher
// FO: 0x0056ECF0 | RVA: 0x0056F8F0 | VA: 0x0096F8F0 | address: VERIFIED
// 1.1.0 FO: 0x00570080 | RVA: 0x00570C80 | VA: 0x00970C80 | code: same
// called by: SndRoomBgmLoad, WinMain
//======================================================================
void __cdecl SndWatcher()
{
  unsigned int i; // edi
  BGM_STAT *v1; // esi
  SND_SEQ *v2; // eax
  unsigned int j; // edi
  BGM_STAT *v4; // esi
  SND_STR *v5; // eax
  unsigned int k; // esi
  _WORD *v7; // eax
  FLR_AT_DATA *v9; // eax
  FLR_AT_DATA *v10; // esi
  unsigned int v11; // edi
  int v12; // ebx
  int v13; // edi
  BGM_STAT *v14; // eax
  int v15; // eax
  BGM_STAT *v16; // eax
  __int16 no; // ax
  int str_fade_time; // eax
  float wat; // [esp+0h] [ebp-1Ch]
  int v20; // [esp+10h] [ebp-Ch]
  int *time; // [esp+14h] [ebp-8h]
  char v22; // [esp+1Bh] [ebp-1h]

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
      v1 = &pSnd->bgm_state_10[i];
      if ( v1->busy_0 )
      {
        if ( Snd_seq_end_check(pSnd->bgm_state_10[i].play_id_4) )
        {
          v2 = Snd_search_seq_work_snd_id(v1->play_id_4);
          if ( v2 )
            v1->now_play_vol_2 = HIBYTE(v2->now_vol);
        }
        else
        {
          bzero(v1, 0x10u);
        }
      }
    }
    for ( j = 0x30; j < 0x70; j += 0x10 )
    {
      v4 = (BGM_STAT *)((char *)pSnd + j);
      if ( *((_BYTE *)&pSnd->work_init_clear_start_0 + j) )
      {
        if ( Snd_str_end_check(v4->play_id_4) )
        {
          v5 = Snd_search_str_work_snd_id(v4->play_id_4);
          if ( v5 )
            v4->now_play_vol_2 = HIBYTE(v5->now_vol_4A);
        }
        else
        {
          bzero(v4, 0x10u);
        }
      }
    }
    for ( k = 0x810; k < 0x910; k += 8 )
    {
      v7 = (_WORD *)((char *)pSnd + k);
      if ( *(_WORD *)((char *)&pSnd->work_init_clear_start_0 + k) )
      {
        if ( v7[2]-- == 1 )
          bzero(v7, 8u);
      }
    }
    if ( (pG->Flags_STATUS_0_501C[0] & (STA_SUB_SCRN|STA_DIEDEMO)) == 0
      && (pG->Flags_STATUS_3_5028[0] & STA_TYPEWRITER) == 0
      && pSnd->isInitialize_80 )
    {
      v9 = FlrAtCheck(2u, &pPL->pos_94, 0xFFu);
      v10 = v9;
      if ( v9 )
      {
        v11 = 0x952;
        v12 = 0;
        v20 = 0x952;
        time = v9->bgmctrl.time;
        while ( ((unsigned __int8)(1 << v12) & v10->dmy[0]) == 0
             || *(_WORD *)((char *)&pSnd->work_init_clear_start_0 + v11) == v10->no )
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
        if ( ((unsigned __int8)(1 << v12) & v10->dmy[1]) != 0 )
        {
          v14 = &pSnd->bgm_state_10[(unsigned __int8)v12];
          if ( v14->busy_0 && !v14->stop_req_1 )
          {
            v15 = Snd_seq_req(v14->play_id_4, 1, v13, v10->bgmctrl.set_vol[v12]);
            goto LABEL_38;
          }
        }
        else
        {
          v16 = &pSnd->bgm_state_10[(unsigned __int8)v12];
          if ( v16->busy_0 && !v16->stop_req_1 )
          {
            v15 = Snd_seq_req(v16->play_id_4, 1, v13, v16->def_play_vol_3);
LABEL_38:
            if ( !v15 )
              v22 = 1;
          }
        }
        if ( v22 == 1 )
          no = v10->no;
        else
          no = 0xFFFF;
        v11 = v20;
        *(_WORD *)((char *)&pSnd->work_init_clear_start_0 + v20) = no;
        goto LABEL_44;
      }
    }
  }
}
// 2D6F: using guessed type int j_Snd_work_close_check_nullsub(void);
// D0BC: using guessed type int j_Snd_dev_voice_ck_nullsub(void);

//======================================================================
// nextRoomStreamCheck
// FO: 0x0056F080 | RVA: 0x0056FC80 | VA: 0x0096FC80 | address: VERIFIED
// 1.1.0 FO: 0x00570410 | RVA: 0x00571010 | VA: 0x00971010 | code: same
// called by: SndNextRoomInit
//======================================================================
void __cdecl nextRoomStreamCheck()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int v1; // edi
  char *v2; // edi
  __int16 v3; // bx
  SND_STR *v4; // eax
  int v5; // edx
  int v6; // esi
  BGM_STAT *v7; // esi
  int v8; // ecx
  BGM_STAT *str_state_30; // eax
  unsigned int status_0; // eax
  ROOM_SAVE_DATA *v11; // [esp+10h] [ebp-Ch]
  int v12; // [esp+14h] [ebp-8h]
  int blk; // [esp+18h] [ebp-4h]

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->RoomNo_next);
  v1 = 0x30;
  v11 = RoomSavePtr;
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
    if ( Snd_str_end_check(*((_DWORD *)v2 + 1)) )
    {
      v4 = Snd_search_str_work_snd_id(*((_DWORD *)v2 + 1));
      if ( v4 )
      {
        if ( (v4->be_flag_46 & 0x8000u) != 0 )
          goto LABEL_19;
        if ( (v3 & 0x8000) == 0 || (unsigned __int8)v3 != *((_WORD *)v2 + 4) || (v3 & 0x4000) == 0 )
        {
LABEL_12:
          v5 = *((__int16 *)v2 + 4);
          v6 = *((unsigned __int16 *)v2 + 5);
          if ( v5 == 0xFFFFFFFF )
          {
            v7 = &pSnd->str_state_30[v6];
          }
          else
          {
            v8 = 0;
            str_state_30 = pSnd->str_state_30;
            while ( !str_state_30->busy_0 || str_state_30->play_blk_A != v6 || str_state_30->play_no_8 != v5 )
            {
              ++v8;
              ++str_state_30;
              if ( v8 >= 4 )
                goto LABEL_19;
            }
            v7 = str_state_30;
          }
          if ( !v7 )
            goto LABEL_19;
          status_0 = Snd_str_get_status_0(v7->play_id_4);
          if ( status_0 == 0xFFFFFFFF || (status_0 & 1) == 0 )
          {
            v7->play_id_4 = 0;
            *(_WORD *)&v7->busy_0 = 0;
LABEL_19:
            SndStrReq_param8(*((_DWORD *)v2 + 1));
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
    RoomSavePtr = v11;
  }
}

//======================================================================
// SndNextRoomInit
// FO: 0x0056F240 | RVA: 0x0056FE40 | VA: 0x0096FE40 | address: VERIFIED
// 1.1.0 FO: 0x005705D0 | RVA: 0x005711D0 | VA: 0x009711D0 | code: same
// called by: gameDoordemo
//======================================================================
void __cdecl SndNextRoomInit()
{
  unsigned int v0; // esi
  SND_IBLK *v1; // edi
  SND_WORK *v2; // eax
  SND_WORK *v3; // eax

  nextRoomStreamCheck();
  nextRoomBgmCheck();
  SndSeAbsFadeOutAll_sec(30);
  SndSeqFadeOutAll_sec(2u, 0x1Eu);
  bzero(&pSnd->work_clear_start_7C, 0x8DCu);
  pSnd->iss_blk_state_C[0] &= 0xF9FFFFFF;
  bzero(&Snd_iss_blk[6], 0x20u);
  bzero(&Snd_iss_blk[5], 0x20u);
  v0 = 8;
  v1 = &Snd_iss_blk[8];
  do
  {
    v2 = pSnd;
    *((_BYTE *)&pSnd->call_exclude_810[0x20].be_flag_0 + v0) = 0xFF;
    v2->iss_blk_state_C[v0 >> 5] &= ~(0x80000000 >> (v0 & 0x1F));
    bzero(v1, 0x20u);
    ++v0;
    ++v1;
  }
  while ( (int)(v0 - 8) < 6 );
  v3 = pSnd;
  pSnd->mram_base_addr_910 = SndMem.FreeSeMaddr;// SndReadAddrInit
  v3->aram_base_addr_914 = NGC_ARAM_ADDR + 0x1F4100;
}
// 865C68: using guessed type int NGC_ARAM_ADDR;

//======================================================================
// SndRoomBgmLoad
// FO: 0x0056F340 | RVA: 0x0056FF40 | VA: 0x0096FF40 | address: VERIFIED
// 1.1.0 FO: 0x005706D0 | RVA: 0x005712D0 | VA: 0x009712D0 | code: same
// called by: gameRoomInit
//======================================================================
void __cdecl SndRoomBgmLoad()
{
  SND_WORK *v0; // esi
  int i; // ebx
  int v2; // eax
  int v3; // ecx
  __int16 v4; // dx
  int v5; // edi
  int v6; // edx
  int v7; // eax
  unsigned __int8 v8; // [esp+Ch] [ebp-Ch]
  int v9; // [esp+10h] [ebp-8h]
  int v10; // [esp+14h] [ebp-4h]

  v0 = pSnd;
  for ( i = 0; i < 2; ++i )
  {
    if ( v0->bgm_state_10[i].stop_req_1 )
    {
      do
        SndWatcher();
      while ( v0->bgm_state_10[i].stop_req_1 );
      v0 = pSnd;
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
    v4 = v0->room_bgm_tbl_920[0] >> v3;
    v8 = v0->room_bgm_tbl_920[0] >> v3;
    if ( ((v0->room_bgm_tbl_920[0] >> v3) & 0x8000) != 0 && !*(&v0->bgm_state_10[0].busy_0 + v3) )
    {
      v5 = (unsigned __int8)v4;
      if ( (unsigned __int8)v4 <= 0x10u )
      {
        v6 = 0;
        while ( ((0x80000000 >> ((v6 + 3) & 0x1F)) & v0->iss_blk_state_C[(unsigned int)(v6 + 3) >> 5]) != 0 )
        {
          if ( v0->snd_bgm_id_78[v6] != (_WORD)v5 && ++v6 < 2 )
            continue;
          goto LABEL_17;
        }
        if ( v6 != 0xFFFFFFFF )
        {
          v7 = DvdRead(0x61u, 0, 0, *(_DWORD *)(SndMem.MidiHedAddr + 4 * v5), 0, 0x8001u);
          cDvd::ReadCheck(&Dvd, v7, 0, 0, 0);
          v0 = pSnd;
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
// E412D0: using guessed type int dword_E412D0[];
// E412D4: using guessed type int dword_E412D4[];

//======================================================================
// SndRoomStrStartCheck
// FO: 0x0056F4B0 | RVA: 0x005700B0 | VA: 0x009700B0 | address: VERIFIED
// 1.1.0 FO: 0x00570840 | RVA: 0x00571440 | VA: 0x00971440 | code: same
// called by: SceChapterEnd, SceMissionEnd, gameRoomInit
//======================================================================
void __cdecl SndRoomStrStartCheck()
{
  uint32_t v0; // edx
  uint32_t v1; // eax
  int v2; // ecx
  int v3; // esi
  BGM_STAT *StrWork; // eax

  v0 = pSnd->room_str_tbl_938[0];
  LOWORD(v1) = v0;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) != 0 )
  {
    v2 = pG->terminal_no_4FA2 + 1;
    if ( v2 < 6 )
      v1 = pSnd->room_str_tbl_938[v2];
  }
  if ( (v1 & 0x8000) != 0
    && (v1 & 0x4000) != 0
    && (pG->curRoomId_4FAC != 0x51F || (pG->Flags_STATUS_3_5028[0] & STA_EVENT_CANCEL) == 0)
    && (v0 & 0x8000) != 0 )
  {
    v3 = (unsigned __int8)v0;
    if ( SndStrStatusCk(0, (unsigned __int8)v0) )
    {
      StrWork = getStrWork(0, v3);
      if ( StrWork )
      {
        if ( StrWork->stop_req_1 )
          SndStrReq_2(StrWork->play_id_4, 3, StrWork->def_play_vol_3);
      }
    }
    else
    {
      SndStrReq(0, v3, 0x80000003, 0, 0, 0.0);
    }
  }
}

//======================================================================
// SndAllFadeOut
// FO: 0x0056F5A0 | RVA: 0x005701A0 | VA: 0x009701A0 | address: VERIFIED
// 1.1.0 FO: 0x00570930 | RVA: 0x00571530 | VA: 0x00971530 | code: same
// called by: CardLoad, MovieBrowserExec_Movie, gameDiedemo
//======================================================================
void __cdecl SndAllFadeOut()
{
  int v0; // edi
  int i; // esi

  SndSeAbsFadeOutAll_sec(0x78);
  SndSeqFadeOutAll_sec(3u, 0x78u);
  v0 = 0;
  for ( i = 0x30; i < 0x70; i += 0x10 )
  {
    if ( *((_BYTE *)&pSnd->work_init_clear_start_0 + i) )
      SndStrReq(v0, 0xFFFFFFFF, 4u, 0x3C, 0, 0.0);
    ++v0;
  }
}

//======================================================================
// noxref_5715B0
// FO: 0x0056F620 | RVA: 0x00570220 | VA: 0x00970220 | address: VERIFIED
// 1.1.0 FO: 0x005709B0 | RVA: 0x005715B0 | VA: 0x009715B0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_5715B0@<eax>(int a1@<eax>, int a2)
{
  return a1 - a2;
}

//======================================================================
// noxref_5715C0
// FO: 0x0056F630 | RVA: 0x00570230 | VA: 0x00970230 | address: VERIFIED
// 1.1.0 FO: 0x005709C0 | RVA: 0x005715C0 | VA: 0x009715C0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_5715C0@<eax>(int a1@<eax>, int a2@<ecx>)
{
  return a2 + a1;
}

//======================================================================
// noxref_5715D0
// FO: 0x0056F640 | RVA: 0x00570240 | VA: 0x00970240 | address: VERIFIED
// 1.1.0 FO: 0x005709D0 | RVA: 0x005715D0 | VA: 0x009715D0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_5715D0@<eax>(int a1@<eax>, int a2)
{
  return a1 - a2;
}

//======================================================================
// noxref_5715E0
// FO: 0x0056F650 | RVA: 0x00570250 | VA: 0x00970250 | address: VERIFIED
// 1.1.0 FO: 0x005709E0 | RVA: 0x005715E0 | VA: 0x009715E0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_5715E0@<eax>(int a1@<eax>, int a2)
{
  return a1 - a2;
}

//======================================================================
// noxref_5715F0
// FO: 0x0056F660 | RVA: 0x00570260 | VA: 0x00970260 | address: VERIFIED
// 1.1.0 FO: 0x005709F0 | RVA: 0x005715F0 | VA: 0x009715F0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_5715F0@<eax>(int a1@<eax>)
{
  return *(unsigned __int8 *)(a1 + 0x3B);
}

//======================================================================
// noxref_571620
// FO: 0x0056F690 | RVA: 0x00570290 | VA: 0x00970290 | address: VERIFIED
// 1.1.0 FO: 0x00570A20 | RVA: 0x00571620 | VA: 0x00971620 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_571620@<eax>(int a1@<eax>)
{
  return a1 + 0x3C;
}

//======================================================================
// noxref_571630
// FO: 0x0056F6A0 | RVA: 0x005702A0 | VA: 0x009702A0 | address: VERIFIED
// 1.1.0 FO: 0x00570A30 | RVA: 0x00571630 | VA: 0x00971630 | code: same
// called by: nobody found
//======================================================================
char __cdecl noxref_571630(char a1)
{
  int v1; // ecx

  *(_BYTE *)(v1 + 0x3B) = a1;
  return a1;
}
// 571636: variable 'v1' is possibly undefined

//======================================================================
// noxref_571640
// FO: 0x0056F6B0 | RVA: 0x005702B0 | VA: 0x009702B0 | address: VERIFIED
// 1.1.0 FO: 0x00570A40 | RVA: 0x00571640 | VA: 0x00971640 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_571640@<eax>(int a1@<eax>)
{
  return a1 + 0x10;
}

//======================================================================
// noxref_571650
// FO: 0x0056F6C0 | RVA: 0x005702C0 | VA: 0x009702C0 | address: VERIFIED
// 1.1.0 FO: 0x00570A50 | RVA: 0x00571650 | VA: 0x00971650 | code: same
// called by: nobody found
//======================================================================
_BYTE *__usercall noxref_571650@<eax>(size_t Size@<ecx>, _BYTE *result@<eax>, void *a3)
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
//======================================================================
int __usercall noxref_571670@<eax>(int result@<eax>, __int16 a2)
{
  *(_WORD *)(result + 2) ^= ((unsigned __int8)a2 ^ (unsigned __int8)*(_WORD *)(result + 2)) & 1;
  return result;
}

//======================================================================
// noxref_571690
// FO: 0x0056F700 | RVA: 0x00570300 | VA: 0x00970300 | address: VERIFIED
// 1.1.0 FO: 0x00570A90 | RVA: 0x00571690 | VA: 0x00971690 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_571690@<eax>(int result@<eax>, __int16 a2@<cx>)
{
  *(_WORD *)(result + 2) ^= (*(_WORD *)(result + 2) ^ (2 * a2)) & 0xFE;
  return result;
}

//======================================================================
// noxref_5716B0
// FO: 0x0056F720 | RVA: 0x00570320 | VA: 0x00970320 | address: VERIFIED
// 1.1.0 FO: 0x00570AB0 | RVA: 0x005716B0 | VA: 0x009716B0 | code: same
// called by: nobody found
//======================================================================
char __cdecl noxref_5716B0(char a1)
{
  int v1; // ecx

  *(_BYTE *)(v1 + 3) = a1;
  return a1;
}
// 5716B6: variable 'v1' is possibly undefined

//======================================================================
// noxref_5716C0
// FO: 0x0056F730 | RVA: 0x00570330 | VA: 0x00970330 | address: VERIFIED
// 1.1.0 FO: 0x00570AC0 | RVA: 0x005716C0 | VA: 0x009716C0 | code: same
// called by: nobody found
//======================================================================
int __fastcall noxref_5716C0(int a1, _DWORD *a2)
{
  int result; // eax
  int v3; // ecx

  result = *(_DWORD *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 0xC);
  if ( result )
    *(_DWORD *)(result + 0xC) = v3;
  else
    *a2 = v3;
  if ( v3 )
    *(_DWORD *)(v3 + 8) = result;
  else
    a2[1] = result;
  return result;
}

//======================================================================
// noxref_5716F0
// FO: 0x0056F760 | RVA: 0x00570360 | VA: 0x00970360 | address: VERIFIED
// 1.1.0 FO: 0x00570AF0 | RVA: 0x005716F0 | VA: 0x009716F0 | code: same
// called by: nobody found
//======================================================================
__int16 __usercall noxref_5716F0@<ax>(int a1@<eax>)
{
  return (*(_WORD *)(a1 + 2) >> 1) & 0x7F;
}

//======================================================================
// noxref_571700
// FO: 0x0056F770 | RVA: 0x00570370 | VA: 0x00970370 | address: VERIFIED
// 1.1.0 FO: 0x00570B00 | RVA: 0x00571700 | VA: 0x00971700 | code: same
// called by: nobody found
//======================================================================
__int16 __usercall noxref_571700@<ax>(__int16 a1@<ax>, int a2@<ecx>)
{
  __int16 result; // ax

  result = *(_WORD *)(a2 + 0x12) & 0x7FFF | (a1 << 0xF);
  *(_WORD *)(a2 + 0x12) = result;
  return result;
}

//======================================================================
// noxref_571720
// FO: 0x0056F790 | RVA: 0x00570390 | VA: 0x00970390 | address: VERIFIED
// 1.1.0 FO: 0x00570B20 | RVA: 0x00571720 | VA: 0x00971720 | code: same
// called by: nobody found
//======================================================================
__int16 __usercall noxref_571720@<ax>(int a1@<eax>)
{
  return *(_WORD *)(a1 + 0x12) >> 0xF;
}

//======================================================================
// noxref_571730
// FO: 0x0056F7A0 | RVA: 0x005703A0 | VA: 0x009703A0 | address: VERIFIED
// 1.1.0 FO: 0x00570B30 | RVA: 0x00571730 | VA: 0x00971730 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_571730@<eax>(int a1@<eax>)
{
  return *(_DWORD *)(a1 + 4) + a1 + 0x10;
}

//======================================================================
// noxref_571740
// FO: 0x0056F7B0 | RVA: 0x005703B0 | VA: 0x009703B0 | address: VERIFIED
// 1.1.0 FO: 0x00570B40 | RVA: 0x00571740 | VA: 0x00971740 | code: same
// called by: nobody found
//======================================================================
int __fastcall noxref_571740(int *a1, __int16 a2)
{
  int result; // eax

  result = *a1;
  *(_WORD *)result = a2;
  *(_WORD *)(result + 2) = 0;
  *(_DWORD *)(result + 4) = a1[1] - result - 0x10;
  *(_DWORD *)(result + 8) = 0;
  *(_DWORD *)(result + 0xC) = 0;
  return result;
}

//======================================================================
// noxref_571770
// FO: 0x0056F7E0 | RVA: 0x005703E0 | VA: 0x009703E0 | address: VERIFIED
// 1.1.0 FO: 0x00570B70 | RVA: 0x00571770 | VA: 0x00971770 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_571770@<eax>(int a1@<eax>, _DWORD *a2@<ecx>)
{
  int result; // eax

  *a2 = a1 - ((*(unsigned __int16 *)(a1 + 2) >> 1) & 0x7F);
  result = *(_DWORD *)(a1 + 4) + a1 + 0x10;
  a2[1] = result;
  return result;
}

//======================================================================
// noxref_5717A0
// FO: 0x0056F810 | RVA: 0x00570410 | VA: 0x00970410 | address: VERIFIED
// 1.1.0 FO: 0x00570BA0 | RVA: 0x005717A0 | VA: 0x009717A0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_5717A0@<eax>(int result@<eax>, int a2@<edx>, int *a3@<esi>)
{
  int v3; // ecx

  *(_DWORD *)(result + 8) = a2;
  if ( a2 )
  {
    v3 = *(_DWORD *)(a2 + 0xC);
    *(_DWORD *)(a2 + 0xC) = result;
  }
  else
  {
    v3 = *a3;
    *a3 = result;
  }
  *(_DWORD *)(result + 0xC) = v3;
  if ( v3 )
    *(_DWORD *)(v3 + 8) = result;
  else
    a3[1] = result;
  return result;
}

//======================================================================
// noxref_5717D0
// FO: 0x0056F840 | RVA: 0x00570440 | VA: 0x00970440 | address: VERIFIED
// 1.1.0 FO: 0x00570BD0 | RVA: 0x005717D0 | VA: 0x009717D0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_5717D0@<eax>(int a1@<eax>)
{
  return a1 - 0x3C;
}

//======================================================================
// noxref_5717E0
// FO: 0x0056F850 | RVA: 0x00570450 | VA: 0x00970450 | address: VERIFIED
// 1.1.0 FO: 0x00570BE0 | RVA: 0x005717E0 | VA: 0x009717E0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_5717E0@<eax>(int a1@<eax>)
{
  return a1 + 0x3C;
}

//======================================================================
// noxref_5717F0
// FO: 0x0056F860 | RVA: 0x00570460 | VA: 0x00970460 | address: VERIFIED
// 1.1.0 FO: 0x00570BF0 | RVA: 0x005717F0 | VA: 0x009717F0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_5717F0@<eax>(int a1@<eax>)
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
int __cdecl sub_570470(int a1, __int16 a2)
{
  int result; // eax

  result = a1;
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_WORD *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 0xA) = a2;
  return result;
}

//======================================================================
// noxref_571830
// FO: 0x0056F8A0 | RVA: 0x005704A0 | VA: 0x009704A0 | address: VERIFIED
// 1.1.0 FO: 0x00570C30 | RVA: 0x00571830 | VA: 0x00971830 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_571830@<eax>(int result@<eax>, int a2@<edx>)
{
  int v2; // ecx

  v2 = *(unsigned __int16 *)(result + 0xA);
  *(_DWORD *)(v2 + a2 + 4) = 0;
  *(_DWORD *)(v2 + a2) = 0;
  ++*(_WORD *)(result + 8);
  *(_DWORD *)result = a2;
  *(_DWORD *)(result + 4) = a2;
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
int __cdecl sub_570530(int a1, int a2)
{
  int v2; // eax
  int v3; // edi
  _DWORD *v4; // esi

  v2 = *(unsigned __int16 *)(a1 + 0xA);
  v3 = *(_DWORD *)(v2 + a2);
  v4 = (_DWORD *)(v2 + a2 + 4);
  if ( v3 )
    *(_DWORD *)(v3 + v2 + 4) = *v4;
  else
    *(_DWORD *)a1 = *v4;
  if ( *v4 )
  {
    *(_DWORD *)(*(unsigned __int16 *)(a1 + 0xA) + *v4) = *(_DWORD *)(v2 + a2);
    v4 = (_DWORD *)(v2 + a2 + 4);
  }
  else
  {
    *(_DWORD *)(a1 + 4) = *(_DWORD *)(v2 + a2);
  }
  *(_DWORD *)(v2 + a2) = 0;
  *v4 = 0;
  --*(_WORD *)(a1 + 8);
  return 0xFFFF;
}

//======================================================================
// sub_5705B0
// FO: 0x0056F9B0 | RVA: 0x005705B0 | VA: 0x009705B0 | address: VERIFIED
// 1.1.0 FO: 0x00570D40 | RVA: 0x00571940 | VA: 0x00971940 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __cdecl sub_5705B0(unsigned __int16 *a1, int a2)
{
  if ( a2 )
    return *(_DWORD *)(a1[5] + a2 + 4);
  else
    return *(_DWORD *)a1;
}

//======================================================================
// noxref_571970
// FO: 0x0056F9E0 | RVA: 0x005705E0 | VA: 0x009705E0 | address: VERIFIED
// 1.1.0 FO: 0x00570D70 | RVA: 0x00571970 | VA: 0x00971970 | code: same
// called by: nobody found
//======================================================================
int __thiscall noxref_571970(int *this)
{
  int result; // eax

  result = *this;
  *(_WORD *)result = 0x4652;
  *(_WORD *)(result + 2) = 0;
  *(_DWORD *)(result + 4) = *(this + 1) - result - 0x10;
  *(_DWORD *)(result + 8) = 0;
  *(_DWORD *)(result + 0xC) = 0;
  return result;
}

//======================================================================
// sub_570610
// FO: 0x0056FA10 | RVA: 0x00570610 | VA: 0x00970610 | address: VERIFIED
// 1.1.0 FO: 0x00570DA0 | RVA: 0x005719A0 | VA: 0x009719A0 | code: same
// name: UNKNOWN
// called by: RemoveFromLinkedList, noxref_571A00, sub_5706A0
//======================================================================
int *__cdecl sub_570610(int **a1, unsigned int a2)
{
  int v2; // esi
  int *result; // eax

  v2 = 0;
  do
  {
    if ( v2 )
      v2 = *(_DWORD *)(*((unsigned __int16 *)a1 + 5) + v2 + 4);
    else
      v2 = (int)*a1;
    if ( !v2 )
      return 0;
  }
  while ( *(_DWORD *)(v2 + 0x18) > a2 || a2 >= *(_DWORD *)(v2 + 0x1C) );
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
//======================================================================
int *__usercall noxref_571A00@<eax>(unsigned int a1@<eax>)
{
  int *v1; // eax

  v1 = sub_570610((int **)&dword_E474AC, a1);
  if ( v1 )
    return v1 + 3;
  else
    return &dword_E474AC;
}
// E474AC: using guessed type int dword_E474AC;

//======================================================================
// sub_5706A0
// FO: 0x0056FAA0 | RVA: 0x005706A0 | VA: 0x009706A0 | address: VERIFIED
// 1.1.0 FO: 0x00570E30 | RVA: 0x00571A30 | VA: 0x00971A30 | code: same
// name: UNKNOWN
// called by: uses_Initialize_Linked_List_Node_570850
//======================================================================
int __cdecl sub_5706A0(int a1, int a2, int a3, int a4, char a5)
{
  int *v5; // esi
  int *v6; // eax
  int result; // eax
  int v8; // edx

  *(_DWORD *)a1 = a2;
  *(_DWORD *)(a1 + 0x38) = 0;
  *(_DWORD *)(a1 + 0x18) = a3;
  *(_DWORD *)(a1 + 0x1C) = a4;
  *(_BYTE *)(a1 + 0x3B) = a5;
  *(_DWORD *)(a1 + 0xC) = 0;
  *(_DWORD *)(a1 + 0x10) = 0;
  *(_DWORD *)(a1 + 0x14) = 0x40000;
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
  result = *((unsigned __int16 *)v5 + 5);
  if ( *v5 )
  {
    v8 = v5[1];
    *(_DWORD *)(result + a1 + 4) = 0;
    *(_DWORD *)(result + a1) = v8;
    result = *((unsigned __int16 *)v5 + 5);
    *(_DWORD *)(result + v5[1] + 4) = a1;
    ++*((_WORD *)v5 + 4);
  }
  else
  {
    *(_DWORD *)(result + a1 + 4) = 0;
    *(_DWORD *)(result + a1) = 0;
    ++*((_WORD *)v5 + 4);
    *v5 = a1;
  }
  v5[1] = a1;
  return result;
}
// E474AC: using guessed type int dword_E474AC;
// E474B0: using guessed type int dword_E474B0;
// E474B4: using guessed type int dword_E474B4;
// E474B8: using guessed type int dword_E474B8;

//======================================================================
// RemoveFromLinkedList
// FO: 0x0056FB80 | RVA: 0x00570780 | VA: 0x00970780 | address: VERIFIED
// 1.1.0 FO: 0x00570F10 | RVA: 0x00571B10 | VA: 0x00971B10 | code: same
// called by: InitializeDataWrapper
//======================================================================
int __cdecl RemoveFromLinkedList(_DWORD *a1)
{
  int *pListHead; // edi
  int *pFoundNode; // eax
  int result; // eax
  int v4; // edx
  int *v5; // ecx

  pListHead = &dword_E474AC;
  pFoundNode = sub_570610((int **)&dword_E474AC, (unsigned int)a1);
  if ( pFoundNode )
    pListHead = pFoundNode + 3;
  result = *((unsigned __int16 *)pListHead + 5);
  v4 = *(_DWORD *)((char *)a1 + result);
  v5 = (_DWORD *)((char *)a1 + result + 4);
  if ( v4 )
    *(_DWORD *)(result + v4 + 4) = *v5;
  else
    *pListHead = *v5;
  if ( *v5 )
  {
    *(_DWORD *)(*((unsigned __int16 *)pListHead + 5) + *v5) = *(_DWORD *)((char *)a1 + result);
    v5 = (_DWORD *)((char *)a1 + result + 4);
  }
  else
  {
    pListHead[1] = *(_DWORD *)((char *)a1 + result);
  }
  *(_DWORD *)((char *)a1 + result) = 0;
  *v5 = 0;
  --*((_WORD *)pListHead + 4);
  *a1 = 0;
  return result;
}
// E474AC: using guessed type int dword_E474AC;

//======================================================================
// noxref_571BB0
// FO: 0x0056FC20 | RVA: 0x00570820 | VA: 0x00970820 | address: VERIFIED
// 1.1.0 FO: 0x00570FB0 | RVA: 0x00571BB0 | VA: 0x00971BB0 | code: same
// called by: nobody found
//======================================================================
int __usercall noxref_571BB0@<eax>(int a1@<ecx>, int *a2@<esi>)
{
  int result; // eax
  int v3; // edx

  result = a2[1];
  *(_DWORD *)(a1 + 8) = result;
  if ( result )
  {
    v3 = *(_DWORD *)(result + 0xC);
    *(_DWORD *)(result + 0xC) = a1;
  }
  else
  {
    v3 = *a2;
    *a2 = a1;
  }
  *(_DWORD *)(a1 + 0xC) = v3;
  if ( v3 )
    *(_DWORD *)(v3 + 8) = a1;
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
_DWORD *__cdecl uses_Initialize_Linked_List_Node_570850(_DWORD *a1, int a2, char a3)
{
  int v3; // eax
  int v4; // ecx

  Initialize_Linked_List_Node((unsigned int)a1, 0x45585048, (int)(a1 + 0x14), a2, a3);
  a1[0x13] = 0;
  v3 = a1[6];
  v4 = a1[7] - v3;
  *(_WORD *)v3 = 0x4652;
  *(_DWORD *)(v3 + 4) = v4 - 0x10;
  *(_WORD *)(v3 + 2) = 0;
  *(_DWORD *)(v3 + 8) = 0;
  *(_DWORD *)(v3 + 0xC) = 0;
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
_DWORD *__cdecl Memory_AllocateAligned(int startAddr, int size, char flags)
{
  unsigned int v3; // eax
  unsigned int v4; // ecx

  v3 = (startAddr + size) & 0xFFFFFFFC;
  v4 = (startAddr + 3) & 0xFFFFFFFC;
  if ( v4 > v3 || v3 - v4 < 0x64 )
    return 0;
  else
    return InitializeDataHeader((_DWORD *)((startAddr + 3) & 0xFFFFFFFC), (startAddr + size) & 0xFFFFFFFC, flags);
}

//======================================================================
// InitializeDataWrapper
// FO: 0x0056FD20 | RVA: 0x00570920 | VA: 0x00970920 | address: VERIFIED
// 1.1.0 FO: 0x005710B0 | RVA: 0x00571CB0 | VA: 0x00971CB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: MemClearAllHeap, MemDestroyHeap
//======================================================================
_DWORD *__cdecl InitializeDataWrapper(_DWORD *a1)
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
int __cdecl sub_570940(int *a1, int a2, int a3, char a4)
{
  int v4; // ecx
  int v5; // eax
  int *v6; // ebx
  int v7; // edi
  int v8; // edx
  int v9; // ecx
  int v10; // esi
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  int v14; // ecx
  int result; // eax
  int v16; // [esp+10h] [ebp-Ch]
  char *v17; // [esp+18h] [ebp-4h]

  v5 = v4 - ((*(unsigned __int16 *)(v4 + 2) >> 1) & 0x7F);
  v6 = a1;
  v16 = *(_DWORD *)(v4 + 4) + v4 + 0x10;
  v7 = a2 + a3;
  v8 = *(_DWORD *)(v4 + 8);
  v9 = *(_DWORD *)(v4 + 0xC);
  v10 = a2 - 0x10;
  v17 = (char *)(a2 - 0x10);
  if ( v8 )
    *(_DWORD *)(v8 + 0xC) = v9;
  else
    *a1 = v9;
  if ( v9 )
    *(_DWORD *)(v9 + 8) = v8;
  else
    a1[1] = v8;
  if ( (unsigned int)&v17[-v5] >= 0x14 )
  {
    *(_WORD *)v5 = 0x4652;
    *(_WORD *)(v5 + 2) = 0;
    *(_DWORD *)(v5 + 0xC) = 0;
    v6 = a1;
    *(_DWORD *)(v5 + 4) = &v17[-v5 - 0x10];
    *(_DWORD *)(v5 + 8) = v8;
    if ( v8 )
    {
      v11 = *(_DWORD *)(v8 + 0xC);
      *(_DWORD *)(v8 + 0xC) = v5;
    }
    else
    {
      v11 = *a1;
      *a1 = v5;
    }
    *(_DWORD *)(v5 + 0xC) = v11;
    if ( v11 )
      *(_DWORD *)(v11 + 8) = v5;
    else
      a1[1] = v5;
    v8 = v5;
  }
  else
  {
    v17 = (char *)v5;
  }
  if ( (unsigned int)(v16 - v7) >= 0x14 )
  {
    *(_WORD *)v7 = 0x4652;
    *(_WORD *)(v7 + 2) = 0;
    *(_DWORD *)(v7 + 4) = v16 - v7 - 0x10;
    *(_DWORD *)(v7 + 0xC) = 0;
    *(_DWORD *)(v7 + 8) = v8;
    if ( v8 )
    {
      v12 = *(_DWORD *)(v8 + 0xC);
      *(_DWORD *)(v8 + 0xC) = v7;
    }
    else
    {
      v12 = *v6;
      *v6 = v7;
    }
    *(_DWORD *)(v7 + 0xC) = v12;
    if ( v12 )
      *(_DWORD *)(v12 + 8) = v7;
    else
      v6[1] = v7;
  }
  else
  {
    v7 = v16;
  }
  if ( (*((_BYTE *)v6 + 0xFFFFFFFF) & 1) != 0 )
    memset(v17, 0, v7 - (_DWORD)v17);
  *(_WORD *)v10 = 0x5544;
  *(_DWORD *)(v10 + 8) = 0;
  *(_WORD *)(v10 + 2) = a4 & 1 | (unsigned __int8)(2 * (v10 - (_BYTE)v17));
  *(_DWORD *)(a2 - 0x10 + 4) = v7 - a2;
  *(_DWORD *)(v10 + 0xC) = 0;
  *(_BYTE *)(v10 + 3) = *((_BYTE *)v6 + 0x10);
  v13 = v6[3];
  *(_DWORD *)(v10 + 8) = v13;
  if ( v13 )
  {
    v14 = *(_DWORD *)(v13 + 0xC);
    *(_DWORD *)(v13 + 0xC) = v10;
  }
  else
  {
    v14 = v6[2];
    v6[2] = v10;
  }
  result = a2;
  *(_DWORD *)(v10 + 0xC) = v14;
  if ( v14 )
    *(_DWORD *)(v14 + 8) = v10;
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
//======================================================================
int __usercall Debug_alloc2_maybe_helper_570B10@<eax>(int a1@<eax>, int a2@<edx>, int a3)
{
  unsigned int v3; // ebx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  int v7; // ecx
  unsigned int v8; // esi
  int v9; // edx
  int v10; // edi
  int *v12; // [esp+8h] [ebp-1Ch]
  int i; // [esp+10h] [ebp-14h]
  int v14; // [esp+14h] [ebp-10h]
  int v15; // [esp+18h] [ebp-Ch]
  int v16; // [esp+1Ch] [ebp-8h]
  unsigned int v17; // [esp+20h] [ebp-4h]

  v3 = (unsigned __int16)~*(_WORD *)(a1 + 0x4E);
  v12 = (int *)(a1 + 0x3C);
  v4 = *(_DWORD *)(a1 + 0x3C);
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
    v8 = *(_DWORD *)(v4 + 4);
    v9 = v7 & (v4 + 0x10 + v6);
    if ( v8 >= a3 + v9 - (v4 + 0x10) && v17 > v8 )
    {
      v10 = v4;
      v16 = v4;
      v17 = *(_DWORD *)(v4 + 4);
      v15 = v9;
      if ( v5 || v8 == a3 )
        break;
    }
    v4 = *(_DWORD *)(v4 + 0xC);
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
//======================================================================
int __usercall Debug_alloc2_maybe_helper_570BF0@<eax>(int a1@<eax>, int a2, int a3)
{
  int v3; // edx
  unsigned int v4; // esi
  int v5; // ecx
  int v7; // [esp+8h] [ebp-10h]
  int v8; // [esp+Ch] [ebp-Ch]
  int v9; // [esp+10h] [ebp-8h]
  unsigned int v10; // [esp+14h] [ebp-4h]

  v3 = *(_DWORD *)(a1 + 0x40);
  v9 = 0;
  v10 = 0xFFFFFFFF;
  v8 = 0;
  if ( !v3 )
    return 0;
  v7 = ~(a3 - 1);
  while ( 1 )
  {
    v4 = *(_DWORD *)(v3 + 4);
    if ( (int)((v7 & (v3 + 0x10 + v4 - a2)) - (v3 + 0x10)) >= 0 && v10 > v4 )
    {
      v5 = v3;
      v9 = v3;
      v10 = *(_DWORD *)(v3 + 4);
      v8 = v7 & (v3 + 0x10 + v10 - a2);
      if ( (unsigned __int16)~*(_WORD *)(a1 + 0x4E) >> 0xF || v4 == a2 )
        break;
    }
    v3 = *(_DWORD *)(v3 + 8);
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
int __cdecl Debug_alloc2_maybe(int a1, int a2, int a3)
{
  int v3; // eax
  unsigned int v4; // eax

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
//======================================================================
int __usercall OSFreeToHeap_helper_570D10@<eax>(_DWORD *a1@<edi>, _DWORD *a2)
{
  _DWORD *v2; // edx
  _DWORD *v3; // eax
  _DWORD *v4; // ecx
  int v5; // esi
  int v6; // eax
  _DWORD *v7; // eax
  int v8; // ecx
  _DWORD *v10; // eax
  int v11; // [esp+Ch] [ebp-4h]

  v2 = (_DWORD *)*a1;
  v11 = a1[1];
  v3 = (_DWORD *)*a2;
  v4 = 0;
  if ( *a2 )
  {
    while ( v3 < v2 )
    {
      v4 = v3;
      v3 = (_DWORD *)v3[3];
      if ( !v3 )
        goto LABEL_12;
    }
    if ( v3 == (_DWORD *)a1[1] )
    {
      v11 = (int)v3 + v3[1] + 0x10;
      v5 = v3[2];
      v6 = v3[3];
      if ( v5 )
        *(_DWORD *)(v5 + 0xC) = v6;
      else
        *a2 = v6;
      if ( v6 )
        *(_DWORD *)(v6 + 8) = v5;
      else
        a2[1] = v5;
    }
LABEL_12:
    if ( v4 && (_DWORD *)((char *)v4 + v4[1] + 0x10) == (_DWORD *)*a1 )
    {
      v7 = (_DWORD *)v4[2];
      v2 = v4;
      v8 = v4[3];
      if ( v7 )
        v7[3] = v8;
      else
        *a2 = v8;
      if ( v8 )
        *(_DWORD *)(v8 + 8) = v7;
      else
        a2[1] = v7;
      v4 = v7;
    }
  }
  if ( (unsigned int)(v11 - (_DWORD)v2) < 0x10 )
    return 0;
  *(_WORD *)v2 = 0x4652;
  *((_WORD *)v2 + 1) = 0;
  v2[1] = v11 - (_DWORD)v2 - 0x10;
  v2[3] = 0;
  v2[2] = v4;
  if ( v4 )
  {
    v10 = (_DWORD *)v4[3];
    v4[3] = v2;
  }
  else
  {
    v10 = (_DWORD *)*a2;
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
// 82CEE8: using guessed type float flt_82CEE8;
// E412E0: using guessed type float flt_E412E0;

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
// 865C68: using guessed type int NGC_ARAM_ADDR;

