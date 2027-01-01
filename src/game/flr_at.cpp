// game/flr_at.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x002383D0 .. 0x006FCCF0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_806618 = 1.5707964; // weak | EXE VA 0x00C05618 (1.1.0: 0x00C06618) VERIFIED
FLR_AT_SYS FlrAt_sys; // EXE VA 0x00C55C48 (1.1.0: 0x00C594C8) LIKELY
float flt_859558; // weak | EXE VA 0x00C55CD8 (1.1.0: 0x00C59558) VERIFIED

//======================================================================
// FlrAtInit
// FO: 0x002383D0 | RVA: 0x00238FD0 | VA: 0x00638FD0 | address: VERIFIED
// 1.1.0 FO: 0x00238500 | RVA: 0x00239100 | VA: 0x00639100 | code: same
// called by: gameRoomInit
//======================================================================
void __cdecl FlrAtInit()
{
  FLR_AT_HEADER *DataExt; // eax

  pFlrSys = &FlrAt_sys;
  bzero(&FlrAt_sys, 0x8Cu);
  DataExt = (FLR_AT_HEADER *)GetDataExt(pG->pRoom_40, "FSE", 0);
  if ( DataExt && !strcmp(DataExt->id, "FSE") && DataExt->ver == 0x103 )
  {
    pFlrSys->pHead = DataExt;
    pFlrSys->pData = (FLR_AT_DATA *)&DataExt[1];
  }
}

//======================================================================
// FlrAtCheck
// FO: 0x00238480 | RVA: 0x00239080 | VA: 0x00639080 | address: VERIFIED
// 1.1.0 FO: 0x002385B0 | RVA: 0x002391B0 | VA: 0x006391B0 | code: same
// called by: EspChkInPuddle, SndWatcher, footSeCheck, sndInnerVolCheck, sndVolCtrlAtCheck, wepSeCheck
//======================================================================
FLR_AT_DATA *__cdecl FlrAtCheck(uint8_t id, Vec *pos, uint8_t flag)
{
  FLR_AT_SYS *v4; // eax
  int v5; // ebx
  int i; // edi
  FLR_AT_DATA *v7; // esi
  uint8_t cur_group; // cl
  Vec pPos; // [esp+0h] [ebp-10h] BYREF

  if ( pG->Rno0_20 != 3 )
    return 0;
  if ( (pG->Flags_STATUS_0_501C[0] & STA_MOVIE_ON) != 0 )
    return 0;
  v4 = pFlrSys;
  if ( !pFlrSys || !pFlrSys->pHead )
    return 0;
  pPos.x = pos->x;
  v5 = 0;
  pPos.y = pos->y + 300.0;
  pPos.z = pos->z;
  if ( !pFlrSys->pHead->num )
    return 0;
  for ( i = 0; ; ++i )
  {
    v7 = &v4->pData[i];
    if ( (v7->be_flg & 1) == 0 )
      goto LABEL_16;
    cur_group = v4->cur_group;
    if ( v7->group != cur_group && cur_group != 0xFF )
      goto LABEL_16;
    if ( v7->id != id )
      goto LABEL_16;
    if ( AreaHitCheck(&v7->area, &pPos) && (id || (flag & v7->dmy[3]) != 0) )
      break;
    v4 = pFlrSys;
LABEL_16:
    if ( ++v5 >= (unsigned int)v4->pHead->num )
      return 0;
  }
  return v7;
}

//======================================================================
// GetFlrAtPtr
// FO: 0x002385B0 | RVA: 0x002391B0 | VA: 0x006391B0 | address: VERIFIED
// 1.1.0 FO: 0x002386E0 | RVA: 0x002392E0 | VA: 0x006392E0 | code: same
// called by: FlrAtSetOnOff
//======================================================================
FLR_AT_DATA *__cdecl GetFlrAtPtr(uint32_t no)
{
  FLR_AT_DATA *result; // eax
  FLR_AT_DATA *pData; // esi
  uint8_t *i; // ecx

  result = 0;
  if ( pFlrSys->pHead )
  {
    if ( pFlrSys->pHead->num )
    {
      pData = pFlrSys->pData;
      for ( i = &pData->no; *i != no; i += 0x84 )
      {
        result = (FLR_AT_DATA *)((char *)result + 1);
        if ( (unsigned int)result >= pFlrSys->pHead->num )
          return 0;
      }
      return &pData[(_DWORD)result];
    }
    else
    {
      return 0;
    }
  }
  return result;
}

//======================================================================
// FlrAtSetCurrentGroup
// FO: 0x00238610 | RVA: 0x00239210 | VA: 0x00639210 | address: VERIFIED
// 1.1.0 FO: 0x00238740 | RVA: 0x00239340 | VA: 0x00639340 | code: same
// called by: nobody found
//======================================================================
bool __cdecl FlrAtSetCurrentGroup(uint8_t group)
{
  uint8_t v1; // al

  if ( group == 0xFF )
  {
    v1 = 0x40;
  }
  else
  {
    v1 = group;
    if ( group >= 0x40u )
    {
      cLog::err_nullsubver(0, 0, "FlrAt : group %d Illegal No.", group);
      return 0;
    }
  }
  pFlrSys->cur_group = v1;
  return 1;
}

//======================================================================
// FlrAtGetCurrentGroup
// FO: 0x00238660 | RVA: 0x00239260 | VA: 0x00639260 | address: VERIFIED
// 1.1.0 FO: 0x00238790 | RVA: 0x00239390 | VA: 0x00639390 | code: same
// called by: nobody found
//======================================================================
uint8_t __cdecl FlrAtGetCurrentGroup()
{
  uint8_t result; // al

  result = pFlrSys->cur_group;
  if ( result == 0x40 )
    return 0xFF;
  return result;
}

//======================================================================
// FlrAtSetDefVal
// FO: 0x00238680 | RVA: 0x00239280 | VA: 0x00639280 | address: VERIFIED
// 1.1.0 FO: 0x002387B0 | RVA: 0x002393B0 | VA: 0x006393B0 | code: same
// called by: R111Init, R113Init, R118Init, R11bInit, R11cInit, R11dInit, R130Init, R135Init
//======================================================================
bool __cdecl FlrAtSetDefVal(uint8_t group, uint8_t foot_se_set, uint8_t eff_no)
{
  uint8_t v3; // al

  v3 = group;
  if ( group == 0xFF )
  {
    v3 = 0x40;
  }
  else if ( group >= 0x40u )
  {
    cLog::err_nullsubver(0, 0, "FlrAt : group %d Illegal No.", group);
    return 0;
  }
  pFlrSys->def_se_set[v3] = foot_se_set;
  pFlrSys->def_eff_set[v3] = eff_no;
  return 1;
}

//======================================================================
// FlrAtSetOnOff
// FO: 0x002386E0 | RVA: 0x002392E0 | VA: 0x006392E0 | address: VERIFIED
// 1.1.0 FO: 0x00238810 | RVA: 0x00239410 | VA: 0x00639410 | code: same
// called by: r50a_koyaA_delete_mb, r50a_koyaB_delete_mb
//======================================================================
bool __cdecl FlrAtSetOnOff(uint32_t no, uint8_t sw)
{
  FLR_AT_DATA *FlrAtPtr; // eax

  FlrAtPtr = GetFlrAtPtr(no);
  if ( FlrAtPtr )
  {
    if ( sw == 1 )
      FlrAtPtr->be_flg |= 1u;
    else
      FlrAtPtr->be_flg &= ~1u;
    return 1;
  }
  else
  {
    if ( sw == 1 )
      cLog::err_nullsubver(0, 0, "FlrAtSetEnable() : AT DATA NOT FOUND");
    else
      cLog::err_nullsubver(0, 0, "FlrAtSetDisable() : AT DATA NOT FOUND");
    return 0;
  }
}

//======================================================================
// copy3Fields_239350
// FO: 0x00238750 | RVA: 0x00239350 | VA: 0x00639350 | address: VERIFIED
// 1.1.0 FO: 0x00238880 | RVA: 0x00239480 | VA: 0x00639480 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy3Fields_239350(_DWORD *this, _DWORD *a2)
{
  *a2 = *(this + 0x51);
  a2[1] = *(this + 0x52);
  a2[2] = *(this + 0x53);
  return a2;
}

//======================================================================
// PSVECSquareDistance_Caller
// FO: 0x00238780 | RVA: 0x00239380 | VA: 0x00639380 | address: VERIFIED
// 1.1.0 FO: 0x002388B0 | RVA: 0x002394B0 | VA: 0x006394B0 | code: same
// called by: DrawFootShadow
//======================================================================
double __cdecl PSVECSquareDistance_Caller(float a1, Vec *a, Vec *b)
{
  float v4; // [esp+8h] [ebp+8h]
  float v5; // [esp+8h] [ebp+8h]

  v4 = PSVECSquareDistance(a, b) / a1;
  v5 = v4 * v4;
  return (float)(1.0 - v5);
}

//======================================================================
// dynInit_flt_859558_plusPi_6FD8F0
// FO: 0x006FCCF0 | RVA: 0x006FD8F0 | VA: 0x00AFD8F0 | address: VERIFIED
// 1.1.0 FO: 0x006FE040 | RVA: 0x006FEC40 | VA: 0x00AFEC40 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_859558_plusPi_6FD8F0()
{
  flt_859558 = flt_806618 + 3.141592741012573;
}
// 806618: using guessed type float flt_806618;
// 859558: using guessed type float flt_859558;

