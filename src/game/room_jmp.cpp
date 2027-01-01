// game/room_jmp.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 30 | FO 0x002AE030 .. 0x006FD5B0

#include "bio4.h"

// ---- Globals used only by this file ----
const char asc_720BD8[] = " ?????"; // idb | EXE VA 0x00B1EF4C (1.1.0: 0x00B20BD8) WEAK
void (__cdecl *tbl_1326[5])(TEST_roomJmp *pTest) = { &roomJumpInit, &roomJumpMove, &roomJumpExec, &roomJumpExit, &roomJumpExit2 }; // EXE VA 0x00C0F2D8 (1.1.0: 0x00C12AB8) LIKELY
float flt_812AD4 = 1.5707964; // weak | EXE VA 0x00C0F2F4 (1.1.0: 0x00C12AD4) VERIFIED
uint32_t roomInfoAddr; // EXE VA 0x00C6019C (1.1.0: 0x00C63A1C) LIKELY
TEST_roomJmp test_roomJmp; // EXE VA 0x00C63BE0 (1.1.0: 0x00C67460) LIKELY
char Buffer[128]; // idb | EXE VA 0x00C63C18 (1.1.0: 0x00C67498) LIKELY
cRoomJmp *pRj; // EXE VA 0x00C63C98 (1.1.0: 0x00C67518) LIKELY
int dword_867548; // weak
int dword_86754C; // weak
int dword_867550; // weak
float flt_867558; // weak | EXE VA 0x00C63CCC (1.1.0: 0x00C67558) VERIFIED

//======================================================================
// CRoomInfo::getName
// FO: 0x002AE030 | RVA: 0x002AEC30 | VA: 0x006AEC30 | address: VERIFIED
// 1.1.0 FO: 0x002AE5E0 | RVA: 0x002AF1E0 | VA: 0x006AF1E0 | code: same
// called by: nobody found
//======================================================================
char *__thiscall CRoomInfo::getName(CRoomInfo *this)
{
  return this->name_14;
}

//======================================================================
// CRoomInfo::getPerson
// FO: 0x002AE040 | RVA: 0x002AEC40 | VA: 0x006AEC40 | address: VERIFIED
// 1.1.0 FO: 0x002AE5F0 | RVA: 0x002AF1F0 | VA: 0x006AF1F0 | code: same
// called by: nobody found
//======================================================================
char *__thiscall CRoomInfo::getPerson(CRoomInfo *this)
{
  return this->person_18;
}

//======================================================================
// CRoomInfo::getPerson2
// FO: 0x002AE050 | RVA: 0x002AEC50 | VA: 0x006AEC50 | address: VERIFIED
// 1.1.0 FO: 0x002AE600 | RVA: 0x002AF200 | VA: 0x006AF200 | code: same
// called by: nobody found
//======================================================================
char *__thiscall CRoomInfo::getPerson2(CRoomInfo *this)
{
  return this->person2_1C;
}

//======================================================================
// sub_2AEC60
// FO: 0x002AE060 | RVA: 0x002AEC60 | VA: 0x006AEC60 | address: VERIFIED
// 1.1.0 FO: 0x002AE610 | RVA: 0x002AF210 | VA: 0x006AF210 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_2AEC60(void *this)
{
  return **(_DWORD **)this;
}

//======================================================================
// CRoomInfo::setNextPos
// FO: 0x002AE070 | RVA: 0x002AEC70 | VA: 0x006AEC70 | address: VERIFIED
// 1.1.0 FO: 0x002AE620 | RVA: 0x002AF220 | VA: 0x006AF220 | code: same
// called by: GetNextPos, cRoomJmp::setNextPos, roomJumpExec
//======================================================================
void __thiscall CRoomInfo::setNextPos(CRoomInfo *this)
{
  double r_10; // st7

  if ( (this->flag_0 & 1) != 0 )
  {
    pG->nextRoomPosition_2C.x = this->x_4;
    pG->nextRoomPosition_2C.y = this->y_8;
    pG->nextRoomPosition_2C.z = this->z_C;
    r_10 = this->r_10;
  }
  else
  {
    r_10 = 0.0;
    pG->nextRoomPosition_2C.x = 0.0;
    pG->nextRoomPosition_2C.y = 0.0;
    pG->nextRoomPosition_2C.z = 0.0;
  }
  pG->nextRoomRotationY_38 = r_10;
  pG->prevRoomId_4FB0 = pG->curRoomId_4FAC;
  pG->Part_old_4FB2 = pG->Part_4FAE;
  pG->RoomNo_next = this->roomNo_2;
  pG->Part_next_2A = 0;
}

//======================================================================
// cRoomJmp::getIndexNum
// FO: 0x002AE120 | RVA: 0x002AED20 | VA: 0x006AED20 | address: VERIFIED
// 1.1.0 FO: 0x002AE6D0 | RVA: 0x002AF2D0 | VA: 0x006AF2D0 | code: same
// called by: cRoomJmp::cRoomJmp, cRoomJmp::getRoomIdx
//======================================================================
int8_t __thiscall cRoomJmp::getIndexNum(cRoomJmp *this, int8_t stage)
{
  DWORD *pData_0; // eax
  DWORD v3; // ecx

  pData_0 = this->pData_0;
  v3 = this->pData_0[stage + 1];
  if ( v3 )
    return *((_BYTE *)pData_0 + v3);
  else
    return 0;
}

//======================================================================
// cRoomJmp::getRoomInfo
// FO: 0x002AE150 | RVA: 0x002AED50 | VA: 0x006AED50 | address: VERIFIED
// 1.1.0 FO: 0x002AE700 | RVA: 0x002AF300 | VA: 0x006AF300 | code: same
// called by: nobody found
//======================================================================
CRoomInfo *__thiscall cRoomJmp::getRoomInfo(cRoomJmp *this, uint8_t st, uint8_t idx)
{
  _DWORD *v4; // eax

  if ( st >= *this->pData_0 )
    return 0;
  v4 = (DWORD *)((char *)this->pData_0 + this->pData_0[st + 1]);
  if ( (unsigned int)idx >= *v4 )
    return 0;
  else
    return (CRoomInfo *)&v4[8 * idx + 1];
}

//======================================================================
// cRoomJmp::getRoomIdx
// FO: 0x002AE190 | RVA: 0x002AED90 | VA: 0x006AED90 | address: VERIFIED
// 1.1.0 FO: 0x002AE740 | RVA: 0x002AF340 | VA: 0x006AF340 | code: same
// called by: GetNextPos, cRoomJmp::getNextPointNo, cRoomJmp::getPointNum, cRoomJmp::setNextPos, roomJumpInit
//======================================================================
uint8_t __thiscall cRoomJmp::getRoomIdx(cRoomJmp *this, uint8_t st, uint8_t room)
{
  int v3; // ebx
  int8_t IndexNum; // al
  _DWORD **v5; // edx
  int v6; // edi
  _DWORD *v7; // edx
  int v8; // eax
  _DWORD *v9; // eax

  v3 = 0;
  IndexNum = cRoomJmp::getIndexNum(this, st);
  v6 = IndexNum;
  if ( IndexNum <= 0 )
    return 0;
  v7 = *v5;
  while ( 1 )
  {
    if ( (unsigned int)st < *v7 )
    {
      v9 = (_DWORD *)((char *)v7 + v7[st + 1]);
      v8 = (unsigned int)(unsigned __int8)v3 < *v9 ? (int)&v9[8 * (unsigned __int8)v3 + 1] : 0;
    }
    else
    {
      v8 = 0;
    }
    if ( (unsigned __int8)*(_WORD *)(v8 + 2) == (unsigned __int16)room )
      break;
    if ( ++v3 >= v6 )
      return 0;
  }
  return v3;
}
// 2AF35A: variable 'v5' is possibly undefined

//======================================================================
// cRoomJmp::setNextPos
// FO: 0x002AE220 | RVA: 0x002AEE20 | VA: 0x006AEE20 | address: VERIFIED
// 1.1.0 FO: 0x002AE7D0 | RVA: 0x002AF3D0 | VA: 0x006AF3D0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cRoomJmp::setNextPos(cRoomJmp *this, uint8_t Stage, uint8_t Room)
{
  uint8_t RoomIdx; // al
  _DWORD *v5; // ecx

  RoomIdx = cRoomJmp::getRoomIdx(this, Stage, Room);
  if ( Stage >= *this->pData_0
    || (v5 = (DWORD *)((char *)this->pData_0 + this->pData_0[Stage + 1]), (unsigned int)RoomIdx >= *v5) )
  {
    CRoomInfo::setNextPos(0);
  }
  else
  {
    CRoomInfo::setNextPos((CRoomInfo *)&v5[8 * RoomIdx + 1]);
  }
}

//======================================================================
// cRoomJmp::getNextStageNo
// FO: 0x002AE280 | RVA: 0x002AEE80 | VA: 0x006AEE80 | address: VERIFIED
// 1.1.0 FO: 0x002AE830 | RVA: 0x002AF430 | VA: 0x006AF430 | code: same
// called by: roomJumpMove
//======================================================================
int8_t __thiscall cRoomJmp::getNextStageNo(cRoomJmp *this, int8_t stage, int8_t add)
{
  DWORD *pData_0; // edi
  DWORD v4; // esi
  int v5; // ecx
  int8_t result; // al

  pData_0 = this->pData_0;
  v4 = *this->pData_0;
  v5 = stage;
  do
  {
    result = (v4 + add + v5) % v4;
    v5 = result;
  }
  while ( !pData_0[result + 1] );
  return result;
}

//======================================================================
// cRoomJmp::getNextRoomNo
// FO: 0x002AE2C0 | RVA: 0x002AEEC0 | VA: 0x006AEEC0 | address: VERIFIED
// 1.1.0 FO: 0x002AE870 | RVA: 0x002AF470 | VA: 0x006AF470 | code: same
// called by: roomJumpMove
//======================================================================
int8_t __thiscall cRoomJmp::getNextRoomNo(cRoomJmp *this, int8_t stage, int8_t idx, int8_t add)
{
  DWORD *pData_0; // edx
  DWORD v7; // eax
  char v8; // al
  int8_t v9; // bl
  DWORD v10; // esi
  unsigned int v11; // edi
  _DWORD *v12; // eax
  int v13; // eax
  _DWORD *v14; // eax
  unsigned int v15; // edx
  int v16; // eax
  _DWORD *v17; // eax
  DWORD *v18; // [esp+4h] [ebp-4h]
  DWORD stagea; // [esp+10h] [ebp+8h]
  int idxa; // [esp+14h] [ebp+Ch]
  int idxb; // [esp+14h] [ebp+Ch]

  if ( !add )
    return idx;
  pData_0 = this->pData_0;
  v7 = pData_0[stage + 1];
  v18 = pData_0;
  if ( v7 )
    v8 = *((_BYTE *)pData_0 + v7);
  else
    v8 = 0;
  v9 = idx;
  v10 = (unsigned __int8)stage;
  v11 = v8;
  stagea = *pData_0;
  if ( (unsigned __int8)stage < *pData_0 )
  {
    v12 = (DWORD *)((char *)pData_0 + pData_0[(unsigned __int8)stage + 1]);
    if ( (unsigned int)(unsigned __int8)idx < *v12 )
      idxa = (int)&v12[8 * (unsigned __int8)idx + 1];
    else
      idxa = 0;
  }
  else
  {
    idxa = 0;
  }
  while ( 1 )
  {
    v9 = (v11 + add + v9) % v11;
    if ( v10 < stagea )
    {
      v14 = (DWORD *)((char *)pData_0 + pData_0[v10 + 1]);
      v13 = (unsigned int)(unsigned __int8)v9 < *v14 ? (int)&v14[8 * (unsigned __int8)v9 + 1] : 0;
    }
    else
    {
      v13 = 0;
    }
    if ( idxa == v13 )
      break;
    if ( *(_WORD *)(idxa + 2) != *(_WORD *)(v13 + 2) )
    {
      if ( add < 0 )
      {
        idxb = v13;
        while ( 1 )
        {
          v15 = (v9 + v11 - 1) % v11;
          if ( v10 < stagea )
          {
            v17 = (DWORD *)((char *)v18 + v18[v10 + 1]);
            v16 = (unsigned int)(unsigned __int8)v15 < *v17 ? (int)&v17[8 * (unsigned __int8)v15 + 1] : 0;
          }
          else
          {
            v16 = 0;
          }
          if ( idxb == v16 || *(_WORD *)(v16 + 2) != *(_WORD *)(idxb + 2) )
            break;
          v9 = (v9 + v11 - 1) % v11;
        }
      }
      return v9;
    }
  }
  return v9;
}

//======================================================================
// cRoomJmp::getNextPointNo
// FO: 0x002AE410 | RVA: 0x002AF010 | VA: 0x006AF010 | address: VERIFIED
// 1.1.0 FO: 0x002AE9C0 | RVA: 0x002AF5C0 | VA: 0x006AF5C0 | code: same
// called by: roomJumpMove
//======================================================================
int8_t __thiscall cRoomJmp::getNextPointNo(cRoomJmp *this, int8_t stage, int8_t room, int8_t point, int8_t add)
{
  DWORD *pData_0; // edi
  DWORD v6; // eax
  char v7; // al
  unsigned int v8; // esi
  char v9; // bl
  unsigned int v10; // edx
  int v11; // eax
  _DWORD *v12; // eax

  pData_0 = this->pData_0;
  v6 = this->pData_0[stage + 1];
  if ( v6 )
    v7 = *((_BYTE *)pData_0 + v6);
  else
    v7 = 0;
  v8 = v7;
  v9 = point + cRoomJmp::getRoomIdx(this, stage, room);
  v10 = (v8 + v9 + add) % v8;
  if ( (unsigned __int8)stage < *pData_0 )
  {
    v12 = (DWORD *)((char *)pData_0 + pData_0[(unsigned __int8)stage + 1]);
    if ( (unsigned int)(unsigned __int8)v10 < *v12 )
      v11 = (int)&v12[8 * (unsigned __int8)v10 + 1];
    else
      v11 = 0;
  }
  else
  {
    v11 = 0;
  }
  if ( *(_WORD *)(v11 + 2) == ((unsigned __int16)room | (unsigned __int16)(stage << 8)) )
    v9 = (v8 + v9 + add) % v8;
  return v9 - cRoomJmp::getRoomIdx(this, stage, room);
}

//======================================================================
// cRoomJmp::getNextIdxNo_maybe
// FO: 0x002AE4E0 | RVA: 0x002AF0E0 | VA: 0x006AF0E0 | address: VERIFIED
// 1.1.0 FO: 0x002AEA90 | RVA: 0x002AF690 | VA: 0x006AF690 | code: same
// called by: nobody found
//======================================================================
int8_t __thiscall cRoomJmp::getNextIdxNo_maybe(cRoomJmp *this, int8_t stage, int8_t idx, int8_t add)
{
  DWORD *pData_0; // ebx
  DWORD v6; // eax
  unsigned int v7; // esi
  int8_t result; // al
  DWORD v9; // edi
  _BYTE *v10; // ecx
  _DWORD *v11; // ecx
  unsigned int stagea; // [esp+14h] [ebp+8h]

  pData_0 = this->pData_0;
  v6 = pData_0[stage + 1];
  if ( v6 )
  {
    v7 = *((char *)pData_0 + v6);
    result = idx;
    stagea = v7;
  }
  else
  {
    v7 = 0;
    result = idx;
    stagea = 0;
  }
  v9 = (unsigned __int8)stage;
  while ( 1 )
  {
    result = (v7 + add + result) % v7;
    if ( v9 < *pData_0 )
    {
      v11 = (DWORD *)((char *)pData_0 + pData_0[v9 + 1]);
      v10 = (unsigned int)(unsigned __int8)result < *v11 ? &v11[8 * (unsigned __int8)result + 1] : 0;
    }
    else
    {
      v10 = 0;
    }
    if ( (*v10 & 1) != 0 )
      break;
    v7 = stagea;
  }
  return result;
}

//======================================================================
// cRoomJmp::checkRoomNo
// FO: 0x002AE580 | RVA: 0x002AF180 | VA: 0x006AF180 | address: VERIFIED
// 1.1.0 FO: 0x002AEB30 | RVA: 0x002AF730 | VA: 0x006AF730 | code: same
// called by: roomJumpMove
//======================================================================
int8_t __thiscall cRoomJmp::checkRoomNo(cRoomJmp *this, int8_t stage, int8_t room)
{
  DWORD *pData_0; // ecx
  DWORD v4; // eax
  _DWORD *v5; // ecx
  int8_t result; // al

  pData_0 = this->pData_0;
  if ( (unsigned __int8)stage >= *pData_0 )
    return 0xFF;
  v4 = pData_0[stage + 1];
  if ( !v4 )
    return 0xFF;
  if ( !*((_BYTE *)pData_0 + v4) )
    return 0xFF;
  v5 = (DWORD *)((char *)pData_0 + pData_0[(unsigned __int8)stage + 1]);
  result = room;
  if ( (unsigned int)(unsigned __int8)room >= *v5 || &v5[8 * (unsigned __int8)room] == (_DWORD *)0xFFFFFFFC )
    return 0xFF;
  return result;
}

//======================================================================
// cRoomJmp::getRoomName
// FO: 0x002AE5D0 | RVA: 0x002AF1D0 | VA: 0x006AF1D0 | address: VERIFIED
// 1.1.0 FO: 0x002AEB80 | RVA: 0x002AF780 | VA: 0x006AF780 | code: same
// called by: nobody found
//======================================================================
char *__thiscall cRoomJmp::getRoomName(cRoomJmp *this, uint8_t Stage, uint8_t Room)
{
  void *pData_0; // edx
  _DWORD *v5; // eax

  pData_0 = this->pData_0;
  if ( Stage >= *this->pData_0 )
    return (char *)pData_0 + MEMORY[0x14];
  v5 = (char *)pData_0 + *((_DWORD *)pData_0 + Stage + 1);
  if ( (unsigned int)Room >= *v5 )
    return (char *)pData_0 + MEMORY[0x14];
  else
    return (char *)pData_0 + v5[8 * Room + 6];
}

//======================================================================
// cRoomJmp::getRoomPerson
// FO: 0x002AE620 | RVA: 0x002AF220 | VA: 0x006AF220 | address: VERIFIED
// 1.1.0 FO: 0x002AEBD0 | RVA: 0x002AF7D0 | VA: 0x006AF7D0 | code: same
// called by: nobody found
//======================================================================
char *__thiscall cRoomJmp::getRoomPerson(cRoomJmp *this, uint8_t Stage, uint8_t Room)
{
  DWORD *pData_0; // edx
  _DWORD *v5; // eax

  pData_0 = this->pData_0;
  if ( Stage >= *this->pData_0 )
    return (char *)pData_0 + MEMORY[0x18];
  v5 = (DWORD *)((char *)pData_0 + pData_0[Stage + 1]);
  if ( (unsigned int)Room >= *v5 )
    return (char *)pData_0 + MEMORY[0x18];
  else
    return (char *)pData_0 + v5[8 * Room + 7];
}

//======================================================================
// cRoomJmp::getRoomPerson2
// FO: 0x002AE670 | RVA: 0x002AF270 | VA: 0x006AF270 | address: VERIFIED
// 1.1.0 FO: 0x002AEC20 | RVA: 0x002AF820 | VA: 0x006AF820 | code: same
// called by: nobody found
//======================================================================
char *__thiscall cRoomJmp::getRoomPerson2(cRoomJmp *this, uint8_t Stage, uint8_t Room)
{
  DWORD *pData_0; // edx
  _DWORD *v5; // eax

  pData_0 = this->pData_0;
  if ( Stage >= *this->pData_0 )
    return (char *)pData_0 + MEMORY[0x1C];
  v5 = (DWORD *)((char *)pData_0 + pData_0[Stage + 1]);
  if ( (unsigned int)Room >= *v5 )
    return (char *)pData_0 + MEMORY[0x1C];
  else
    return (char *)pData_0 + v5[8 * Room + 8];
}

//======================================================================
// Hap_eprintf
// FO: 0x002AE6C0 | RVA: 0x002AF2C0 | VA: 0x006AF2C0 | address: VERIFIED
// 1.1.0 FO: 0x002AEC70 | RVA: 0x002AF870 | VA: 0x006AF870 | code: same
// called by: FlagEdit_move, move, roomJumpMove
//======================================================================
int Hap_eprintf(int a1, int a2, int a3, int a4, char *Format, ...)
{
  va_list ArgList; // [esp+1Ch] [ebp+1Ch] BYREF

  va_start(ArgList, Format);
  return vsprintf(Buffer, Format, ArgList);
}

//======================================================================
// Hap_eprintfS
// FO: 0x002AE6E0 | RVA: 0x002AF2E0 | VA: 0x006AF2E0 | address: VERIFIED
// 1.1.0 FO: 0x002AEC90 | RVA: 0x002AF890 | VA: 0x006AF890 | code: same
// called by: nobody found
//======================================================================
int __cdecl Hap_eprintfS(int a1, int a2, int a3, int a4, char *Format, int a6)
{
  return sprintf(Buffer, Format, a6);
}

//======================================================================
// Hap_eprintfN
// FO: 0x002AE700 | RVA: 0x002AF300 | VA: 0x006AF300 | address: VERIFIED
// 1.1.0 FO: 0x002AECB0 | RVA: 0x002AF8B0 | VA: 0x006AF8B0 | code: same
// called by: nobody found
//======================================================================
int __cdecl Hap_eprintfN(int a1, int a2, int a3, int a4, char *Format, int a6)
{
  return sprintf(Buffer, Format, a6);
}

//======================================================================
// roomJumpExec
// FO: 0x002AE720 | RVA: 0x002AF320 | VA: 0x006AF320 | address: VERIFIED
// 1.1.0 FO: 0x002AECD0 | RVA: 0x002AF8D0 | VA: 0x006AF8D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl roomJumpExec(TEST_roomJmp *pTest)
{
  unsigned __int8 stage_2; // dl
  unsigned __int8 v2; // al
  CRoomInfo *v3; // ecx
  _DWORD *v4; // ecx
  int i; // edi

  ++pTest->r_no_0_0;
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  pG->Flags_DEBUG_2_68 |= DBG_ROOMJMP;
  stage_2 = pTest->stage_2;
  v2 = pTest->point_F + pTest->room_3[(char)stage_2];
  if ( stage_2 < *pRj->pData_0 )
  {
    v4 = (DWORD *)((char *)pRj->pData_0 + pRj->pData_0[stage_2 + 1]);
    if ( (unsigned int)v2 < *v4 )
      v3 = (CRoomInfo *)&v4[8 * v2 + 1];
    else
      v3 = 0;
  }
  else
  {
    v3 = 0;
  }
  CRoomInfo::setNextPos(v3);
  pG->JumpPoint_4FAF = pTest->point_F;
  MessageControl::roomInit(&cMesCtrl);
  for ( i = 0; i < 0x10; ++i )
    MessageControl::Delete(&cMesCtrl, i);
  pG->playerHpCur_4FB4 = pG->playerHpMax_4FB6;
  pG->r_continue_cnt_4FA0 = 0;
  pTest->door_exec_10 = 1;
}

//======================================================================
// roomJumpExit
// FO: 0x002AE810 | RVA: 0x002AF410 | VA: 0x006AF410 | address: VERIFIED
// 1.1.0 FO: 0x002AEDC0 | RVA: 0x002AF9C0 | VA: 0x006AF9C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl __noreturn roomJumpExit(TEST_roomJmp *pTest)
{
  operator delete(pRj);
  if ( pTest->door_exec_10 == 1 )
  {
    pG->Rno0_20 = 4;
    pG->Rno1_21 = 0;
    pG->Rno2_22 = 0;
    pG->Rno3_23 = 0;
    pG->Flags_SYSTEM_0_54 &= ~SYS_START_EVT_SKIP;
  }
  pG->Flags_STOP_0_170 = pTest->stopFlag_14;
  pG->Flags_DEBUG_0_60 &= ~DBG_TEST_MODE;
  TaskExit();
}

//======================================================================
// roomJumpExit2
// FO: 0x002AE8A0 | RVA: 0x002AF4A0 | VA: 0x006AF4A0 | address: VERIFIED
// 1.1.0 FO: 0x002AEE50 | RVA: 0x002AFA50 | VA: 0x006AFA50 | code: same
// called by: nobody found
//======================================================================
void __cdecl __noreturn roomJumpExit2(TEST_roomJmp *pTest)
{
  operator delete(pRj);
  if ( pTest->door_exec_10 == 1 )
  {
    pG->Rno0_20 = 4;
    pG->Rno1_21 = 0;
    pG->Rno2_22 = 0;
    pG->Rno3_23 = 0;
    pG->Flags_SYSTEM_0_54 &= ~SYS_START_EVT_SKIP;
  }
  pG->Flags_STOP_0_170 = pTest->stopFlag_14;
  pG->Flags_DEBUG_0_60 &= ~DBG_TEST_MODE;
  TaskChain((TASK_FUNC)MenuTask, 0);
}

//======================================================================
// cRoomJmp::cRoomJmp
// FO: 0x002AE930 | RVA: 0x002AF530 | VA: 0x006AF530 | address: VERIFIED
// 1.1.0 FO: 0x002AEEE0 | RVA: 0x002AFAE0 | VA: 0x006AFAE0 | code: same
// called by: GetNextPos, roomJumpInit
//======================================================================
cRoomJmp *__thiscall cRoomJmp::cRoomJmp(cRoomJmp *this, uint32_t addr)
{
  char v3; // bl
  DWORD *pData_0; // ecx
  DWORD v5; // edx
  int i; // ebx
  _DWORD *v7; // esi
  _DWORD *v8; // eax
  unsigned int v9; // eax
  uint32_t addra; // [esp+10h] [ebp+8h]

  this->pData_0 = (DWORD *)addr;
  OSReport("cRoomJmp ---- start !! addr[%08x]\n", addr);
  *(_DWORD *)&v3 = 0;
  addra = 0;
  if ( !*this->pData_0 )
    return this;
  do
  {
    pData_0 = this->pData_0;
    v5 = this->pData_0[v3 + 1];
    if ( v5 && *((_BYTE *)pData_0 + v5) )
    {
      OSReport("Index(%d) == %d\n", *(_DWORD *)&v3, *((char *)pData_0 + v5));
      for ( i = 0; i < cRoomJmp::getIndexNum(this, addra); ++i )
      {
        if ( (unsigned __int8)addra < *this->pData_0 )
        {
          v8 = (DWORD *)((char *)this->pData_0 + this->pData_0[(unsigned __int8)addra + 1]);
          if ( (unsigned int)(unsigned __int8)i < *v8 )
            v7 = &v8[8 * (unsigned __int8)i + 1];
          else
            v7 = 0;
        }
        else
        {
          v7 = 0;
        }
        OSReport("    j:%d --", i);
        if ( v7 )
        {
          v9 = v7[5];
          if ( v9 > 0x8000 )
          {
            OSReport(asc_720BD8, i);
            return this;
          }
          v7[5] = (char *)this->pData_0 + v9;
          v7[6] += this->pData_0;
          v7[7] += this->pData_0;
        }
        else
        {
          OSReport(" null ....\n", i);
        }
      }
      *(_DWORD *)&v3 = addra;
    }
    else
    {
      OSReport("Index(%d) == 0:: continue....\n", *(_DWORD *)&v3);
    }
    addra = ++*(_DWORD *)&v3;
  }
  while ( *(_DWORD *)&v3 < *this->pData_0 );
  return this;
}
// 2AFB3E: conditional instruction was optimized away because edx.4!=0

//======================================================================
// cRoomJmp::getPointNum
// FO: 0x002AEAC0 | RVA: 0x002AF6C0 | VA: 0x006AF6C0 | address: VERIFIED
// 1.1.0 FO: 0x002AF070 | RVA: 0x002AFC70 | VA: 0x006AFC70 | code: same
// called by: roomJumpMove
//======================================================================
int8_t __thiscall cRoomJmp::getPointNum(cRoomJmp *this, int8_t stage, int8_t room)
{
  unsigned __int8 RoomIdx; // al
  DWORD *pData_0; // edi
  DWORD v7; // ecx
  int v8; // ecx
  _DWORD *v9; // ecx
  DWORD v11; // [esp+Ch] [ebp-4h]
  uint8_t st; // [esp+18h] [ebp+8h]

  RoomIdx = cRoomJmp::getRoomIdx(this, stage, room);
  pData_0 = this->pData_0;
  v7 = this->pData_0[stage + 1];
  if ( v7 )
    LOBYTE(v7) = *((_BYTE *)pData_0 + v7);
  else
    LOBYTE(v7) = 0;
  v7 = (char)v7;
  v11 = (char)v7;
  for ( st = 1; ; ++st )
  {
    RoomIdx = (RoomIdx + v7 + 1) % v7;
    if ( (unsigned __int8)stage < *pData_0 )
    {
      v9 = (DWORD *)((char *)pData_0 + pData_0[(unsigned __int8)stage + 1]);
      v8 = (unsigned int)RoomIdx < *v9 ? (int)&v9[8 * RoomIdx + 1] : 0;
    }
    else
    {
      v8 = 0;
    }
    if ( (unsigned __int8)*(_WORD *)(v8 + 2) != room )
      break;
    v7 = v11;
  }
  return st;
}

//======================================================================
// roomJumpInit
// FO: 0x002AEB80 | RVA: 0x002AF780 | VA: 0x006AF780 | address: VERIFIED
// 1.1.0 FO: 0x002AF130 | RVA: 0x002AFD30 | VA: 0x006AFD30 | code: same
// called by: nobody found
//======================================================================
void __cdecl roomJumpInit(TEST_roomJmp *pTest)
{
  cRoomJmp *v1; // eax
  cRoomJmp *v2; // eax
  uint8_t curRoomId_4FAC_high; // [esp-8h] [ebp-Ch]
  uint8_t curRoomId_4FAC; // [esp-4h] [ebp-8h]

  ++pTest->r_no_0_0;
  pTest->stopFlag_14 = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 |= 0xFFFFBFFF;
  v1 = (cRoomJmp *)operator new(4u);
  if ( v1 )
    v2 = cRoomJmp::cRoomJmp(v1, roomInfoAddr);
  else
    v2 = 0;
  pTest->stage_2 = HIBYTE(pG->curRoomId_4FAC);
  curRoomId_4FAC = pG->curRoomId_4FAC;
  curRoomId_4FAC_high = HIBYTE(pG->curRoomId_4FAC);
  pRj = v2;
  pTest->room_3[pTest->stage_2] = cRoomJmp::getRoomIdx(v2, curRoomId_4FAC_high, curRoomId_4FAC);
  pTest->point_F = pG->JumpPoint_4FAF;
  pTest->door_exec_10 = 0;
}

//======================================================================
// roomJumpMove
// FO: 0x002AEC40 | RVA: 0x002AF840 | VA: 0x006AF840 | address: VERIFIED
// 1.1.0 FO: 0x002AF1F0 | RVA: 0x002AFDF0 | VA: 0x006AFDF0 | code: changed
// called by: nobody found
//======================================================================
void __cdecl roomJumpMove(TEST_roomJmp *pTest)
{
  JOY_BTN rep_20; // eax
  char r_no_1_1; // al
  int8_t stage_2; // bl
  unsigned __int8 v5; // cl
  _DWORD *v6; // eax
  int v7; // edi
  const char *v8; // edi
  JOY_BTN rep2_24; // ecx
  int v10; // eax
  int v11; // eax
  unsigned __int8 v12; // bl
  unsigned __int8 v13; // dl
  int v14; // eax
  _DWORD *v15; // eax
  int8_t point_F; // al
  cRoomJmp *v17; // ebx
  int8_t v18; // al
  int8_t v19; // al
  cRoomJmp *v20; // edi
  int8_t v21; // al
  int8_t *v22; // esi
  int8_t v23; // al
  int8_t a1; // [esp+14h] [ebp+8h]

  rep_20 = Joy[0].rep_20;
  if ( dword_867550 != Joy[0].rep_20 )
  {
    dword_867550 = Joy[0].rep_20;
    if ( (Joy[0].rep_20 & 0x40004) != 0 )
    {
      ++pTest->r_no_1_1;
      rep_20 = Joy[0].rep_20;
    }
    if ( (rep_20 & 0x80008) != 0 )
      --pTest->r_no_1_1;
  }
  r_no_1_1 = pTest->r_no_1_1;
  if ( r_no_1_1 >= 0 )
  {
    if ( r_no_1_1 > 2 )
      r_no_1_1 = 0;
  }
  else
  {
    r_no_1_1 = 2;
  }
  stage_2 = pTest->stage_2;
  pTest->r_no_1_1 = r_no_1_1;
  v5 = pTest->point_F + pTest->room_3[stage_2];
  if ( (unsigned __int8)stage_2 >= *pRj->pData_0
    || (v6 = (DWORD *)((char *)pRj->pData_0 + pRj->pData_0[(unsigned __int8)stage_2 + 1]), (unsigned int)v5 >= *v6)
    || (v7 = (int)&v6[8 * v5 + 1], &v6[8 * v5] == (_DWORD *)0xFFFFFFFC) )
  {
    v7 = dword_86754C;
  }
  else
  {
    dword_86754C = (int)&v6[8 * v5 + 1];
  }
  if ( stage_2 > 5 || stage_2 <= 0 )
  {
    Hap_eprintf(0xD8, 0x38, 0, 0, "Out of Stage number");
    Hap_eprintf(0xD8, 0x46, 0, 0, "STAGE = %d", pTest->stage_2);
    Hap_eprintf(0xD8, 0x54, 0, 0, "ROOM  = %02x", 0);
    Hap_eprintf(0xD8, 0x62, 0, 0, "POINT = %d", 0);
    Hap_eprintf(0xD8, 0x2A, 4, 0, "[%s]", 0);
  }
  else
  {
    Hap_eprintf(0xD8, 0x38, 0, 0, "STAGE = %d", stage_2);
    Hap_eprintf(0xD8, 0x46, 0, 0, "ROOM  = %02x", (unsigned __int8)*(_WORD *)(v7 + 2));
    Hap_eprintf(0xD8, 0x54, 0, 0, "POINT = %d", pTest->point_F);
    Hap_eprintf(0xD8, 0x2A, 4, 0, "[%s]", *(const char **)(v7 + 0x14));
  }
  if ( **(_BYTE **)(v7 + 0x1C) )
    Hap_eprintf(0xD8, 0x1C, 0, 0, "     SOFT(%s)", *(const char **)(v7 + 0x1C));
  v8 = *(const char **)(v7 + 0x18);
  if ( *v8 )
    Hap_eprintf(0xD8, 0xE, 0, 0, "     SCR(%s)", v8);
  Hap_eprintf(0xD0, 0xE * (pTest->r_no_1_1 + 4), 0, 0, ">");
  if ( (Joy[0].trg_18 & 0x400) != 0 )
    pTest->r_no_0_0 = 2;
  if ( (Joy[0].trg_18 & 0x100) != 0 )
    pTest->r_no_0_0 = 4;
  rep2_24 = Joy[0].rep2_24;
  if ( dword_867548 != Joy[0].rep2_24 )
  {
    v10 = pTest->r_no_1_1;
    dword_867548 = Joy[0].rep2_24;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 == 1 )
        {
          v12 = pTest->stage_2;
          v13 = pTest->room_3[(char)v12];
          if ( v12 < *pRj->pData_0 )
          {
            v15 = (DWORD *)((char *)pRj->pData_0 + pRj->pData_0[v12 + 1]);
            if ( (unsigned int)v13 < *v15 )
              v14 = (int)&v15[8 * v13 + 1];
            else
              v14 = 0;
          }
          else
          {
            v14 = 0;
          }
          a1 = *(_BYTE *)(v14 + 2);
          if ( (Joy[0].rep2_24 & 0x20002) != 0 )
            pTest->point_F = cRoomJmp::getNextPointNo(pRj, v12, a1, pTest->point_F, 1);
          if ( (Joy[0].rep2_24 & 0x10001) != 0 )
            pTest->point_F = cRoomJmp::getNextPointNo(pRj, v12, a1, pTest->point_F, 0xFF);
          point_F = pTest->point_F;
          if ( point_F >= 0 )
            pTest->point_F = point_F > cRoomJmp::getPointNum(pRj, v12, a1) - 1 ? 0 : point_F;
          else
            pTest->point_F = cRoomJmp::getPointNum(pRj, v12, a1) - 1;
        }
      }
      else
      {
        v17 = pRj;
        if ( (Joy[0].rep2_24 & 0x20002) != 0 )
        {
          v18 = pTest->stage_2;
          pTest->room_3[v18] = cRoomJmp::getNextRoomNo(pRj, v18, pTest->room_3[v18], 1);
          pTest->point_F = 0;
          rep2_24 = Joy[0].rep2_24;
        }
        if ( (rep2_24 & 0x10001) != 0 )
        {
          v19 = pTest->stage_2;
          pTest->room_3[v19] = cRoomJmp::getNextRoomNo(v17, v19, pTest->room_3[v19], 0xFF);
          pTest->point_F = 0;
        }
      }
    }
    else
    {
      v20 = pRj;
      if ( (Joy[0].rep2_24 & 0x20002) != 0 )
      {
        pTest->stage_2 = cRoomJmp::getNextStageNo(pRj, pTest->stage_2, 1);
        pTest->point_F = 0;
        rep2_24 = Joy[0].rep2_24;
      }
      if ( (rep2_24 & 0x10001) != 0 )
      {
        pTest->stage_2 = cRoomJmp::getNextStageNo(v20, pTest->stage_2, 0xFF);
        pTest->point_F = 0;
      }
      v21 = pTest->stage_2;
      v22 = &pTest->room_3[v21];
      v23 = cRoomJmp::checkRoomNo(v20, v21, *v22);
      if ( v23 >= 0 )
        *v22 = v23;
    }
  }
}
// 867548: using guessed type int dword_867548;
// 86754C: using guessed type int dword_86754C;
// 867550: using guessed type int dword_867550;

//======================================================================
// GetNextPos
// FO: 0x002AF070 | RVA: 0x002AFC70 | VA: 0x006AFC70 | address: VERIFIED
// 1.1.0 FO: 0x002AF6D0 | RVA: 0x002B02D0 | VA: 0x006B02D0 | code: same
// called by: nobody found
//======================================================================
void __cdecl GetNextPos(uint8_t Stage, uint8_t Room)
{
  cRoomJmp *v2; // eax
  cRoomJmp *v3; // esi
  uint8_t RoomIdx; // al
  _DWORD *v5; // ecx

  v2 = (cRoomJmp *)operator new(4u);
  if ( v2 )
    v3 = cRoomJmp::cRoomJmp(v2, roomInfoAddr);
  else
    v3 = 0;
  pRj = v3;
  RoomIdx = cRoomJmp::getRoomIdx(v3, Stage, Room);
  if ( Stage >= *v3->pData_0
    || (v5 = (DWORD *)((char *)v3->pData_0 + v3->pData_0[Stage + 1]), (unsigned int)RoomIdx >= *v5) )
  {
    CRoomInfo::setNextPos(0);
    operator delete(v3);
  }
  else
  {
    CRoomInfo::setNextPos((CRoomInfo *)&v5[8 * RoomIdx + 1]);
    operator delete(v3);
  }
}

//======================================================================
// RoomJump
// FO: 0x002AF110 | RVA: 0x002AFD10 | VA: 0x006AFD10 | address: VERIFIED
// 1.1.0 FO: 0x002AF770 | RVA: 0x002B0370 | VA: 0x006B0370 | code: same
// called by: nobody found
//======================================================================
void __stdcall __noreturn RoomJump()
{
  bzero(&test_roomJmp, 0x38u);
  while ( 1 )
  {
    tbl_1326[test_roomJmp.r_no_0_0](&test_roomJmp);
    TaskSleep(1u);
  }
}

//======================================================================
// dynInit_flt_867558_plusPi_6FE1B0
// FO: 0x006FD5B0 | RVA: 0x006FE1B0 | VA: 0x00AFE1B0 | address: VERIFIED
// 1.1.0 FO: 0x006FE900 | RVA: 0x006FF500 | VA: 0x00AFF500 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_867558_plusPi_6FE1B0()
{
  flt_867558 = flt_812AD4 + 3.141592741012573;
}
// 812AD4: using guessed type float flt_812AD4;
// 867558: using guessed type float flt_867558;

