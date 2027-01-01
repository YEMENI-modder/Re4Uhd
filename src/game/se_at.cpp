// game/se_at.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x002C5D80 .. 0x006FD730

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_814854 = 1.5707964; // weak | EXE VA 0x00C11074 (1.1.0: 0x00C14854) VERIFIED
float flt_86CC30; // weak | EXE VA 0x00C693A0 (1.1.0: 0x00C6CC30) VERIFIED

//======================================================================
// SeAtInit
// FO: 0x002C5D80 | RVA: 0x002C6980 | VA: 0x006C6980 | address: VERIFIED
// 1.1.0 FO: 0x002C6430 | RVA: 0x002C7030 | VA: 0x006C7030 | code: same
// called by: gameRoomInit
//======================================================================
void __cdecl SeAtInit()
{
  uint8_t *DataExt; // eax

  DataExt = GetDataExt(pG->pRoom_40, "ESE", 0);
  Snd.pSeAtHeader_84 = (SE_AT_HEADER *)DataExt;
  if ( DataExt )
  {
    if ( *((_WORD *)DataExt + 2) == 0x100 )
    {
      Snd.pSeAtData_88 = (SE_AT_DATA *)(DataExt + 0x10);
    }
    else
    {
      cLog::err_nullsubver(0, 0, "SeAt DATA IS OLD VERSION");
      Snd.pSeAtHeader_84 = 0;
      Snd.pSeAtData_88 = 0;
    }
  }
}

//======================================================================
// SeAtCheck
// FO: 0x002C5E00 | RVA: 0x002C6A00 | VA: 0x006C6A00 | address: VERIFIED
// 1.1.0 FO: 0x002C64B0 | RVA: 0x002C70B0 | VA: 0x006C70B0 | code: same
// called by: SndWatcher
//======================================================================
void __cdecl SeAtCheck()
{
  int v0; // ebx
  SE_AT_DATA *v1; // esi
  Vec *p_pos_4; // eax
  int16_t call_num_1E; // ax
  uint16_t interval_18; // ax
  int v5; // [esp+0h] [ebp-8h]
  unsigned __int16 v6; // [esp+6h] [ebp-2h] BYREF

  if ( (pG->Flags_STOP_0_170 & SPF_SE) == 0 && pG->Rno0_20 == 3 )
  {
    v0 = 0;
    if ( Snd.pSeAtHeader_84 )
    {
      if ( !MovDemoGet() )
      {
        v5 = 0;
        if ( Snd.pSeAtHeader_84->num_6 )
        {
          do
          {
            v1 = &Snd.pSeAtData_88[v0];
            if ( (Snd.pSeAtData_88[v0].be_flg_C & 1) != 0 && v1->call_num_1E >= 0 )
            {
              if ( FixedFrame::operator==(&v1->delay_1A, 0) )
              {
                if ( FixedFrame::operator==(&v1->ctr_1C, 0) )
                {
                  if ( (v1->flag_E & 1) != 0 )
                    p_pos_4 = 0;
                  else
                    p_pos_4 = &v1->pos_4;
                  if ( SndCall(v1->blk_10, v1->call_no_14, p_pos_4, 0, 0, 0) )
                  {
                    call_num_1E = v1->call_num_1E;
                    if ( call_num_1E == 1 )
                    {
                      v1->call_num_1E = 0xFFFF;
                    }
                    else
                    {
                      if ( call_num_1E )
                        v1->call_num_1E = call_num_1E - 1;
                      interval_18 = v1->interval_18;
                      if ( interval_18 )
                      {
                        v1->ctr_1C = interval_18 << 6;
                      }
                      else if ( v1->rnd_interval_22 )
                      {
                        v1->ctr_1C = (v1->rnd_base_20 + Rnd() % (int)v1->rnd_interval_22) << 6;
                      }
                      else
                      {
                        v1->ctr_1C = (v1->rnd_base_20 + Rnd()) << 6;
                      }
                    }
                  }
                }
                else
                {
                  FixedFrame::operator--(&v1->ctr_1C, &v6, 0);
                }
              }
              else
              {
                FixedFrame::operator--(&v1->delay_1A, &v6, 0);
              }
            }
            ++v0;
            ++v5;
          }
          while ( v5 < Snd.pSeAtHeader_84->num_6 );
        }
      }
    }
  }
}

//======================================================================
// GetSeAtPtr
// FO: 0x002C5FD0 | RVA: 0x002C6BD0 | VA: 0x006C6BD0 | address: VERIFIED
// 1.1.0 FO: 0x002C6680 | RVA: 0x002C7280 | VA: 0x006C7280 | code: same
// called by: SeAtSetOnOff, SeAtSndCall, r221_moveElevator, r221_operateElevator
//======================================================================
SE_AT_DATA *__cdecl GetSeAtPtr(uint32_t no)
{
  SE_AT_DATA *result; // eax
  uint8_t *i; // ecx

  result = 0;
  if ( Snd.pSeAtHeader_84 )
  {
    if ( Snd.pSeAtHeader_84->num_6 )
    {
      for ( i = &Snd.pSeAtData_88->at_no_D; *i != no; i += 0x2C )
      {
        result = (SE_AT_DATA *)((char *)result + 1);
        if ( (unsigned int)result >= Snd.pSeAtHeader_84->num_6 )
          return 0;
      }
      return &Snd.pSeAtData_88[(_DWORD)result];
    }
    else
    {
      return 0;
    }
  }
  return result;
}

//======================================================================
// SeAtSndCall
// FO: 0x002C6030 | RVA: 0x002C6C30 | VA: 0x006C6C30 | address: VERIFIED
// 1.1.0 FO: 0x002C66E0 | RVA: 0x002C72E0 | VA: 0x006C72E0 | code: same
// called by: R10cInit, R330EventS00End, r217_Puzzle, r221_breakDoor229, r241_breakDoor229_mb
//======================================================================
uint32_t __cdecl SeAtSndCall(uint32_t no)
{
  SE_AT_DATA *SeAtPtr; // eax

  SeAtPtr = GetSeAtPtr(no);
  if ( SeAtPtr )
  {
    if ( (SeAtPtr->flag_E & 1) != 0 )
      return SndCall(SeAtPtr->blk_10, SeAtPtr->call_no_14, 0, 0, 0, 0);
    else
      return SndCall(SeAtPtr->blk_10, SeAtPtr->call_no_14, &SeAtPtr->pos_4, 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "SeAtSeCall() : AT DATA NOT FOUND");
    return 0;
  }
}

//======================================================================
// SeAtSetAllOnOff
// FO: 0x002C60B0 | RVA: 0x002C6CB0 | VA: 0x006C6CB0 | address: VERIFIED
// 1.1.0 FO: 0x002C6760 | RVA: 0x002C7360 | VA: 0x006C7360 | code: same
// called by: gameRoomInit
//======================================================================
SE_AT_HEADER *__cdecl SeAtSetAllOnOff(char a1)
{
  SE_AT_HEADER *result; // eax
  int v2; // edx
  int v3; // eax

  result = Snd.pSeAtHeader_84;
  if ( Snd.pSeAtHeader_84 )
  {
    v2 = 0;
    if ( Snd.pSeAtHeader_84->num_6 )
    {
      v3 = 0;
      do
      {
        if ( a1 == 1 )
          Snd.pSeAtData_88[v3].be_flg_C |= 1u;
        else
          Snd.pSeAtData_88[v3].be_flg_C &= ~1u;
        ++v2;
        ++v3;
      }
      while ( v2 < Snd.pSeAtHeader_84->num_6 );
    }
    return (SE_AT_HEADER *)1;
  }
  return result;
}

//======================================================================
// call_Snd_stop_voice_work_mb_2C6D20
// FO: 0x002C6120 | RVA: 0x002C6D20 | VA: 0x006C6D20 | address: VERIFIED
// 1.1.0 FO: 0x002C67D0 | RVA: 0x002C73D0 | VA: 0x006C73D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void call_Snd_stop_voice_work_mb_2C6D20()
{
  int v0; // edi
  int v1; // esi

  v0 = 0;
  if ( Snd.pSeAtHeader_84->num_6 )
  {
    v1 = 0;
    do
    {
      Snd_stop_voice_work_mb(Snd.pSeAtData_88[v1].blk_10, Snd.pSeAtData_88[v1].call_no_14);
      ++v0;
      ++v1;
    }
    while ( v0 < Snd.pSeAtHeader_84->num_6 );
  }
}

//======================================================================
// SeAtSetOnOff
// FO: 0x002C6180 | RVA: 0x002C6D80 | VA: 0x006C6D80 | address: VERIFIED
// 1.1.0 FO: 0x002C6830 | RVA: 0x002C7430 | VA: 0x006C7430 | code: same
// called by: R100Init, R11fInit, R122Init, R123Init, R124Init, R125Init, R137Init, R217Init (+36 more)
//======================================================================
BOOL __cdecl SeAtSetOnOff(uint32_t no, uint8_t sw)
{
  SE_AT_DATA *SeAtPtr; // eax

  SeAtPtr = GetSeAtPtr(no);
  if ( SeAtPtr )
  {
    if ( sw == 1 )
      SeAtPtr->be_flg_C |= 1u;
    else
      SeAtPtr->be_flg_C &= ~1u;
    return 1;
  }
  else
  {
    if ( sw == 1 )
      cLog::err_nullsubver(0, 0, "SeAtSetEnable() : AT DATA NOT FOUND");
    else
      cLog::err_nullsubver(0, 0, "SeAtSetDisable() : AT DATA NOT FOUND");
    return 0;
  }
}

//======================================================================
// dynInit_flt_86CC30_plusPi_6FE330
// FO: 0x006FD730 | RVA: 0x006FE330 | VA: 0x00AFE330 | address: VERIFIED
// 1.1.0 FO: 0x006FEA80 | RVA: 0x006FF680 | VA: 0x00AFF680 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_86CC30_plusPi_6FE330()
{
  flt_86CC30 = flt_814854 + 3.141592741012573;
}
// 814854: using guessed type float flt_814854;
// 86CC30: using guessed type float flt_86CC30;

