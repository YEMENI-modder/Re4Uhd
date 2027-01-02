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
// call: __thiscall
//======================================================================
char *CRoomInfo::getName(CRoomInfo *this)
{
  return this->name_14;
}

//======================================================================
// CRoomInfo::getPerson
// FO: 0x002AE040 | RVA: 0x002AEC40 | VA: 0x006AEC40 | address: VERIFIED
// 1.1.0 FO: 0x002AE5F0 | RVA: 0x002AF1F0 | VA: 0x006AF1F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char *CRoomInfo::getPerson(CRoomInfo *this)
{
  return this->person_18;
}

//======================================================================
// CRoomInfo::getPerson2
// FO: 0x002AE050 | RVA: 0x002AEC50 | VA: 0x006AEC50 | address: VERIFIED
// 1.1.0 FO: 0x002AE600 | RVA: 0x002AF200 | VA: 0x006AF200 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char *CRoomInfo::getPerson2(CRoomInfo *this)
{
  return this->person2_1C;
}

//======================================================================
// sub_2AEC60
// FO: 0x002AE060 | RVA: 0x002AEC60 | VA: 0x006AEC60 | address: VERIFIED
// 1.1.0 FO: 0x002AE610 | RVA: 0x002AF210 | VA: 0x006AF210 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
int sub_2AEC60(void *this)
{
  return **(uint32_t **)this;
}

//======================================================================
// CRoomInfo::setNextPos
// FO: 0x002AE070 | RVA: 0x002AEC70 | VA: 0x006AEC70 | address: VERIFIED
// 1.1.0 FO: 0x002AE620 | RVA: 0x002AF220 | VA: 0x006AF220 | code: same
// called by: GetNextPos, cRoomJmp::setNextPos, roomJumpExec
// call: __thiscall
//======================================================================
void CRoomInfo::setNextPos(CRoomInfo *this)
{
  double r_10;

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
// call: __thiscall
//======================================================================
int8_t cRoomJmp::getIndexNum(cRoomJmp *this, int8_t stage)
{
  DWORD *pData2;
  DWORD pData3;

  pData2 = this->pData_0;
  pData3 = this->pData_0[stage + 1];
  if ( pData3 )
    return *((uint8_t *)pData2 + pData3);
  else
    return 0;
}

//======================================================================
// cRoomJmp::getRoomInfo
// FO: 0x002AE150 | RVA: 0x002AED50 | VA: 0x006AED50 | address: VERIFIED
// 1.1.0 FO: 0x002AE700 | RVA: 0x002AF300 | VA: 0x006AF300 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
CRoomInfo *cRoomJmp::getRoomInfo(cRoomJmp *this, uint8_t st, uint8_t idx)
{
  uint32_t *v4;

  if ( st >= *this->pData_0 )
    return 0;
  v4 = (DWORD *)((char *)this->pData_0 + this->pData_0[st + 1]);
  if ( (uint32_t)idx >= *v4 )
    return 0;
  else
    return (CRoomInfo *)&v4[8 * idx + 1];
}

//======================================================================
// cRoomJmp::getRoomIdx
// FO: 0x002AE190 | RVA: 0x002AED90 | VA: 0x006AED90 | address: VERIFIED
// 1.1.0 FO: 0x002AE740 | RVA: 0x002AF340 | VA: 0x006AF340 | code: same
// called by: GetNextPos, cRoomJmp::getNextPointNo, cRoomJmp::getPointNum, cRoomJmp::setNextPos, roomJumpInit
// call: __thiscall
//======================================================================
uint8_t cRoomJmp::getRoomIdx(cRoomJmp *this, uint8_t st, uint8_t room)
{
  int v3;
  int8_t IndexNum;
  uint32_t **v5;
  int IndexNum2;
  uint32_t *v7;
  int v8;
  uint32_t *v9;

  v3 = 0;
  IndexNum = cRoomJmp::getIndexNum(this, st);
  IndexNum2 = IndexNum;
  if ( IndexNum <= 0 )
    return 0;
  v7 = *v5;
  while ( 1 )
  {
    if ( (uint32_t)st < *v7 )
    {
      v9 = (uint32_t *)((char *)v7 + v7[st + 1]);
      v8 = (uint32_t)(uint8_t)v3 < *v9 ? (int)&v9[8 * (uint8_t)v3 + 1] : 0;
    }
    else
    {
      v8 = 0;
    }
    if ( (uint8_t)*(uint16_t *)(v8 + 2) == (uint16_t)room )
      break;
    if ( ++v3 >= IndexNum2 )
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
// call: __thiscall
//======================================================================
void cRoomJmp::setNextPos(cRoomJmp *this, uint8_t Stage, uint8_t Room)
{
  uint8_t RoomIdx;
  uint32_t *v5;

  RoomIdx = cRoomJmp::getRoomIdx(this, Stage, Room);
  if ( Stage >= *this->pData_0
    || (v5 = (DWORD *)((char *)this->pData_0 + this->pData_0[Stage + 1]), (uint32_t)RoomIdx >= *v5) )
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
// call: __thiscall
//======================================================================
int8_t cRoomJmp::getNextStageNo(cRoomJmp *this, int8_t stage, int8_t add)
{
  DWORD *pData2;
  DWORD pData3;
  int v5;
  int8_t result;

  pData2 = this->pData_0;
  pData3 = *this->pData_0;
  v5 = stage;
  do
  {
    result = (pData3 + add + v5) % pData3;
    v5 = result;
  }
  while ( !pData2[result + 1] );
  return result;
}

//======================================================================
// cRoomJmp::getNextRoomNo
// FO: 0x002AE2C0 | RVA: 0x002AEEC0 | VA: 0x006AEEC0 | address: VERIFIED
// 1.1.0 FO: 0x002AE870 | RVA: 0x002AF470 | VA: 0x006AF470 | code: same
// called by: roomJumpMove
// call: __thiscall
//======================================================================
int8_t cRoomJmp::getNextRoomNo(cRoomJmp *this, int8_t stage, int8_t idx, int8_t add)
{
  DWORD *pData2;
  DWORD v7;
  char v8;
  int8_t v9;
  DWORD v10;
  uint32_t v11;
  uint32_t *v12;
  int v13;
  uint32_t *v14;
  uint32_t v15;
  int v16;
  uint32_t *v17;
  DWORD *pData3;
  DWORD stagea;
  int idxa;
  int idxb;

  if ( !add )
    return idx;
  pData2 = this->pData_0;
  v7 = pData2[stage + 1];
  pData3 = pData2;
  if ( v7 )
    v8 = *((uint8_t *)pData2 + v7);
  else
    v8 = 0;
  v9 = idx;
  v10 = (uint8_t)stage;
  v11 = v8;
  stagea = *pData2;
  if ( (uint8_t)stage < *pData2 )
  {
    v12 = (DWORD *)((char *)pData2 + pData2[(uint8_t)stage + 1]);
    if ( (uint32_t)(uint8_t)idx < *v12 )
      idxa = (int)&v12[8 * (uint8_t)idx + 1];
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
      v14 = (DWORD *)((char *)pData2 + pData2[v10 + 1]);
      v13 = (uint32_t)(uint8_t)v9 < *v14 ? (int)&v14[8 * (uint8_t)v9 + 1] : 0;
    }
    else
    {
      v13 = 0;
    }
    if ( idxa == v13 )
      break;
    if ( *(uint16_t *)(idxa + 2) != *(uint16_t *)(v13 + 2) )
    {
      if ( add < 0 )
      {
        idxb = v13;
        while ( 1 )
        {
          v15 = (v9 + v11 - 1) % v11;
          if ( v10 < stagea )
          {
            v17 = (DWORD *)((char *)pData3 + pData3[v10 + 1]);
            v16 = (uint32_t)(uint8_t)v15 < *v17 ? (int)&v17[8 * (uint8_t)v15 + 1] : 0;
          }
          else
          {
            v16 = 0;
          }
          if ( idxb == v16 || *(uint16_t *)(v16 + 2) != *(uint16_t *)(idxb + 2) )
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
// call: __thiscall
//======================================================================
int8_t cRoomJmp::getNextPointNo(cRoomJmp *this, int8_t stage, int8_t room, int8_t point, int8_t add)
{
  DWORD *pData2;
  DWORD pData3;
  char v7;
  uint32_t v8;
  char v9;
  uint32_t v10;
  int v11;
  uint32_t *v12;

  pData2 = this->pData_0;
  pData3 = this->pData_0[stage + 1];
  if ( pData3 )
    v7 = *((uint8_t *)pData2 + pData3);
  else
    v7 = 0;
  v8 = v7;
  v9 = point + cRoomJmp::getRoomIdx(this, stage, room);
  v10 = (v8 + v9 + add) % v8;
  if ( (uint8_t)stage < *pData2 )
  {
    v12 = (DWORD *)((char *)pData2 + pData2[(uint8_t)stage + 1]);
    if ( (uint32_t)(uint8_t)v10 < *v12 )
      v11 = (int)&v12[8 * (uint8_t)v10 + 1];
    else
      v11 = 0;
  }
  else
  {
    v11 = 0;
  }
  if ( *(uint16_t *)(v11 + 2) == ((uint16_t)room | (uint16_t)(stage << 8)) )
    v9 = (v8 + v9 + add) % v8;
  return v9 - cRoomJmp::getRoomIdx(this, stage, room);
}

//======================================================================
// cRoomJmp::getNextIdxNo_maybe
// FO: 0x002AE4E0 | RVA: 0x002AF0E0 | VA: 0x006AF0E0 | address: VERIFIED
// 1.1.0 FO: 0x002AEA90 | RVA: 0x002AF690 | VA: 0x006AF690 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
int8_t cRoomJmp::getNextIdxNo_maybe(cRoomJmp *this, int8_t stage, int8_t idx, int8_t add)
{
  DWORD *pData2;
  DWORD v6;
  uint32_t v7;
  int8_t result;
  DWORD v9;
  uint8_t *v10;
  uint32_t *v11;
  uint32_t stagea;

  pData2 = this->pData_0;
  v6 = pData2[stage + 1];
  if ( v6 )
  {
    v7 = *((char *)pData2 + v6);
    result = idx;
    stagea = v7;
  }
  else
  {
    v7 = 0;
    result = idx;
    stagea = 0;
  }
  v9 = (uint8_t)stage;
  while ( 1 )
  {
    result = (v7 + add + result) % v7;
    if ( v9 < *pData2 )
    {
      v11 = (DWORD *)((char *)pData2 + pData2[v9 + 1]);
      v10 = (uint32_t)(uint8_t)result < *v11 ? &v11[8 * (uint8_t)result + 1] : 0;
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
// call: __thiscall
//======================================================================
int8_t cRoomJmp::checkRoomNo(cRoomJmp *this, int8_t stage, int8_t room)
{
  DWORD *pData2;
  DWORD v4;
  uint32_t *v5;
  int8_t result;

  pData2 = this->pData_0;
  if ( (uint8_t)stage >= *pData2 )
    return 0xFF;
  v4 = pData2[stage + 1];
  if ( !v4 )
    return 0xFF;
  if ( !*((uint8_t *)pData2 + v4) )
    return 0xFF;
  v5 = (DWORD *)((char *)pData2 + pData2[(uint8_t)stage + 1]);
  result = room;
  if ( (uint32_t)(uint8_t)room >= *v5 || &v5[8 * (uint8_t)room] == (uint32_t *)0xFFFFFFFC )
    return 0xFF;
  return result;
}

//======================================================================
// cRoomJmp::getRoomName
// FO: 0x002AE5D0 | RVA: 0x002AF1D0 | VA: 0x006AF1D0 | address: VERIFIED
// 1.1.0 FO: 0x002AEB80 | RVA: 0x002AF780 | VA: 0x006AF780 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char *cRoomJmp::getRoomName(cRoomJmp *this, uint8_t Stage, uint8_t Room)
{
  void *pData2;
  uint32_t *v5;

  pData2 = this->pData_0;
  if ( Stage >= *this->pData_0 )
    return (char *)pData2 + MEMORY[0x14];
  v5 = (char *)pData2 + *((uint32_t *)pData2 + Stage + 1);
  if ( (uint32_t)Room >= *v5 )
    return (char *)pData2 + MEMORY[0x14];
  else
    return (char *)pData2 + v5[8 * Room + 6];
}

//======================================================================
// cRoomJmp::getRoomPerson
// FO: 0x002AE620 | RVA: 0x002AF220 | VA: 0x006AF220 | address: VERIFIED
// 1.1.0 FO: 0x002AEBD0 | RVA: 0x002AF7D0 | VA: 0x006AF7D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char *cRoomJmp::getRoomPerson(cRoomJmp *this, uint8_t Stage, uint8_t Room)
{
  DWORD *pData2;
  uint32_t *v5;

  pData2 = this->pData_0;
  if ( Stage >= *this->pData_0 )
    return (char *)pData2 + MEMORY[0x18];
  v5 = (DWORD *)((char *)pData2 + pData2[Stage + 1]);
  if ( (uint32_t)Room >= *v5 )
    return (char *)pData2 + MEMORY[0x18];
  else
    return (char *)pData2 + v5[8 * Room + 7];
}

//======================================================================
// cRoomJmp::getRoomPerson2
// FO: 0x002AE670 | RVA: 0x002AF270 | VA: 0x006AF270 | address: VERIFIED
// 1.1.0 FO: 0x002AEC20 | RVA: 0x002AF820 | VA: 0x006AF820 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
char *cRoomJmp::getRoomPerson2(cRoomJmp *this, uint8_t Stage, uint8_t Room)
{
  DWORD *pData2;
  uint32_t *v5;

  pData2 = this->pData_0;
  if ( Stage >= *this->pData_0 )
    return (char *)pData2 + MEMORY[0x1C];
  v5 = (DWORD *)((char *)pData2 + pData2[Stage + 1]);
  if ( (uint32_t)Room >= *v5 )
    return (char *)pData2 + MEMORY[0x1C];
  else
    return (char *)pData2 + v5[8 * Room + 8];
}

//======================================================================
// Hap_eprintf
// FO: 0x002AE6C0 | RVA: 0x002AF2C0 | VA: 0x006AF2C0 | address: VERIFIED
// 1.1.0 FO: 0x002AEC70 | RVA: 0x002AF870 | VA: 0x006AF870 | code: same
// called by: FlagEdit_move, move, roomJumpMove
//======================================================================
int Hap_eprintf(int a1, int a2, int a3, int a4, char *Format, ...)
{
  va_list ArgList;

  va_start(ArgList, Format);
  return vsprintf(Buffer, Format, ArgList);
}

//======================================================================
// Hap_eprintfS
// FO: 0x002AE6E0 | RVA: 0x002AF2E0 | VA: 0x006AF2E0 | address: VERIFIED
// 1.1.0 FO: 0x002AEC90 | RVA: 0x002AF890 | VA: 0x006AF890 | code: same
// called by: nobody found
//======================================================================
int Hap_eprintfS(int a1, int a2, int a3, int a4, char *Format, int a6)
{
  return sprintf(Buffer, Format, a6);
}

//======================================================================
// Hap_eprintfN
// FO: 0x002AE700 | RVA: 0x002AF300 | VA: 0x006AF300 | address: VERIFIED
// 1.1.0 FO: 0x002AECB0 | RVA: 0x002AF8B0 | VA: 0x006AF8B0 | code: same
// called by: nobody found
//======================================================================
int Hap_eprintfN(int a1, int a2, int a3, int a4, char *Format, int a6)
{
  return sprintf(Buffer, Format, a6);
}

//======================================================================
// roomJumpExec
// FO: 0x002AE720 | RVA: 0x002AF320 | VA: 0x006AF320 | address: VERIFIED
// 1.1.0 FO: 0x002AECD0 | RVA: 0x002AF8D0 | VA: 0x006AF8D0 | code: same
// called by: nobody found
//======================================================================
void roomJumpExec(TEST_roomJmp *pTest)
{
  uint8_t stage;
  uint8_t room;
  CRoomInfo *cRoomInfo;
  uint32_t *v4;
  int i;

  ++pTest->r_no_0_0;
  pG->Flags_STOP_0_170 = 0xFFFFFFFF;
  pG->Flags_DEBUG_2_68 |= DBG_ROOMJMP;
  stage = pTest->stage_2;
  room = pTest->point_F + pTest->room_3[(char)stage];
  if ( stage < *pRj->pData_0 )
  {
    v4 = (DWORD *)((char *)pRj->pData_0 + pRj->pData_0[stage + 1]);
    if ( (uint32_t)room < *v4 )
      cRoomInfo = (CRoomInfo *)&v4[8 * room + 1];
    else
      cRoomInfo = 0;
  }
  else
  {
    cRoomInfo = 0;
  }
  CRoomInfo::setNextPos(cRoomInfo);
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
void roomJumpExit(TEST_roomJmp *pTest)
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
void roomJumpExit2(TEST_roomJmp *pTest)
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
// call: __thiscall
//======================================================================
cRoomJmp *cRoomJmp::cRoomJmp(cRoomJmp *this, uint32_t addr)
{
  char addra2;
  DWORD *pData2;
  DWORD pData3;
  int i;
  uint32_t *v7;
  uint32_t *v8;
  uint32_t v9;
  uint32_t addra;

  this->pData_0 = (DWORD *)addr;
  OSReport("cRoomJmp ---- start !! addr[%08x]\n", addr);
  *(uint32_t *)&addra2 = 0;
  addra = 0;
  if ( !*this->pData_0 )
    return this;
  do
  {
    pData2 = this->pData_0;
    pData3 = this->pData_0[addra2 + 1];
    if ( pData3 && *((uint8_t *)pData2 + pData3) )
    {
      OSReport("Index(%d) == %d\n", *(uint32_t *)&addra2, *((char *)pData2 + pData3));
      for ( i = 0; i < cRoomJmp::getIndexNum(this, addra); ++i )
      {
        if ( (uint8_t)addra < *this->pData_0 )
        {
          v8 = (DWORD *)((char *)this->pData_0 + this->pData_0[(uint8_t)addra + 1]);
          if ( (uint32_t)(uint8_t)i < *v8 )
            v7 = &v8[8 * (uint8_t)i + 1];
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
      *(uint32_t *)&addra2 = addra;
    }
    else
    {
      OSReport("Index(%d) == 0:: continue....\n", *(uint32_t *)&addra2);
    }
    addra = ++*(uint32_t *)&addra2;
  }
  while ( *(uint32_t *)&addra2 < *this->pData_0 );
  return this;
}
// 2AFB3E: conditional instruction was optimized away because edx.4!=0

//======================================================================
// cRoomJmp::getPointNum
// FO: 0x002AEAC0 | RVA: 0x002AF6C0 | VA: 0x006AF6C0 | address: VERIFIED
// 1.1.0 FO: 0x002AF070 | RVA: 0x002AFC70 | VA: 0x006AFC70 | code: same
// called by: roomJumpMove
// call: __thiscall
//======================================================================
int8_t cRoomJmp::getPointNum(cRoomJmp *this, int8_t stage, int8_t room)
{
  uint8_t RoomIdx;
  DWORD *pData2;
  DWORD v7;
  int v8;
  uint32_t *v9;
  DWORD v11;
  uint8_t st;

  RoomIdx = cRoomJmp::getRoomIdx(this, stage, room);
  pData2 = this->pData_0;
  v7 = this->pData_0[stage + 1];
  if ( v7 )
    LOBYTE(v7) = *((uint8_t *)pData2 + v7);
  else
    LOBYTE(v7) = 0;
  v7 = (char)v7;
  v11 = (char)v7;
  for ( st = 1; ; ++st )
  {
    RoomIdx = (RoomIdx + v7 + 1) % v7;
    if ( (uint8_t)stage < *pData2 )
    {
      v9 = (DWORD *)((char *)pData2 + pData2[(uint8_t)stage + 1]);
      v8 = (uint32_t)RoomIdx < *v9 ? (int)&v9[8 * RoomIdx + 1] : 0;
    }
    else
    {
      v8 = 0;
    }
    if ( (uint8_t)*(uint16_t *)(v8 + 2) != room )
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
void roomJumpInit(TEST_roomJmp *pTest)
{
  cRoomJmp *roomJmp;
  cRoomJmp *roomJmp2;
  uint8_t curRoomId_4FAC_high;
  uint8_t curRoomId;

  ++pTest->r_no_0_0;
  pTest->stopFlag_14 = pG->Flags_STOP_0_170;
  pG->Flags_STOP_0_170 |= 0xFFFFBFFF;
  roomJmp = (cRoomJmp *)operator new(4u);
  if ( roomJmp )
    roomJmp2 = cRoomJmp::cRoomJmp(roomJmp, roomInfoAddr);
  else
    roomJmp2 = 0;
  pTest->stage_2 = HIBYTE(pG->curRoomId_4FAC);
  curRoomId = pG->curRoomId_4FAC;
  curRoomId_4FAC_high = HIBYTE(pG->curRoomId_4FAC);
  pRj = roomJmp2;
  pTest->room_3[pTest->stage_2] = cRoomJmp::getRoomIdx(roomJmp2, curRoomId_4FAC_high, curRoomId);
  pTest->point_F = pG->JumpPoint_4FAF;
  pTest->door_exec_10 = 0;
}

//======================================================================
// roomJumpMove
// FO: 0x002AEC40 | RVA: 0x002AF840 | VA: 0x006AF840 | address: VERIFIED
// 1.1.0 FO: 0x002AF1F0 | RVA: 0x002AFDF0 | VA: 0x006AFDF0 | code: changed
// 1.0.6 code: src_106/game/room_jmp.cpp
// called by: nobody found
// does: Input handling of the room-jump menu.
//======================================================================
void roomJumpMove(TEST_roomJmp *pTest)
{
  JOY_BTN rep;
  char r_no_1;
  int8_t stage;
  uint8_t room;
  uint32_t *v6;
  int v7;
  const char *v8;
  JOY_BTN rep2;
  int r_no_12;
  int v11;
  uint8_t stage2;
  uint8_t room2;
  int v14;
  uint32_t *v15;
  int8_t point;
  cRoomJmp *roomJmp;
  int8_t stage3;
  int8_t stage4;
  cRoomJmp *roomJmp2;
  int8_t stage5;
  int8_t *p_room;
  int8_t checkRoomNoRet;
  int8_t room3;

  rep = Joy[0].rep_20;
  if ( dword_867550 != Joy[0].rep_20 )
  {
    dword_867550 = Joy[0].rep_20;
    if ( (Joy[0].rep_20 & 0x40004) != 0 )
    {
      ++pTest->r_no_1_1;
      rep = Joy[0].rep_20;
    }
    if ( (rep & 0x80008) != 0 )
      --pTest->r_no_1_1;
  }
  r_no_1 = pTest->r_no_1_1;
  if ( r_no_1 >= 0 )
  {
    if ( r_no_1 > 2 )
      r_no_1 = 0;
  }
  else
  {
    r_no_1 = 2;
  }
  stage = pTest->stage_2;
  pTest->r_no_1_1 = r_no_1;
  room = pTest->point_F + pTest->room_3[stage];
  if ( (uint8_t)stage >= *pRj->pData_0
    || (v6 = (DWORD *)((char *)pRj->pData_0 + pRj->pData_0[(uint8_t)stage + 1]), (uint32_t)room >= *v6)
    || (v7 = (int)&v6[8 * room + 1], &v6[8 * room] == (uint32_t *)0xFFFFFFFC) )
  {
    v7 = dword_86754C;
  }
  else
  {
    dword_86754C = (int)&v6[8 * room + 1];
  }
  if ( stage > 5 || stage <= 0 )
  {
    Hap_eprintf(0xD8, 0x38, 0, 0, "Out of Stage number");
    Hap_eprintf(0xD8, 0x46, 0, 0, "STAGE = %d", pTest->stage_2);
    Hap_eprintf(0xD8, 0x54, 0, 0, "ROOM  = %02x", 0);
    Hap_eprintf(0xD8, 0x62, 0, 0, "POINT = %d", 0);
    Hap_eprintf(0xD8, 0x2A, 4, 0, "[%s]", 0);
  }
  else
  {
    Hap_eprintf(0xD8, 0x38, 0, 0, "STAGE = %d", stage);
    Hap_eprintf(0xD8, 0x46, 0, 0, "ROOM  = %02x", (uint8_t)*(uint16_t *)(v7 + 2));
    Hap_eprintf(0xD8, 0x54, 0, 0, "POINT = %d", pTest->point_F);
    Hap_eprintf(0xD8, 0x2A, 4, 0, "[%s]", *(const char **)(v7 + 0x14));
  }
  if ( **(uint8_t **)(v7 + 0x1C) )
    Hap_eprintf(0xD8, 0x1C, 0, 0, "     SOFT(%s)", *(const char **)(v7 + 0x1C));
  v8 = *(const char **)(v7 + 0x18);
  if ( *v8 )
    Hap_eprintf(0xD8, 0xE, 0, 0, "     SCR(%s)", v8);
  Hap_eprintf(0xD0, 0xE * (pTest->r_no_1_1 + 4), 0, 0, ">");
  if ( (Joy[0].trg_18 & 0x400) != 0 )
    pTest->r_no_0_0 = 2;
  if ( (Joy[0].trg_18 & 0x100) != 0 )
    pTest->r_no_0_0 = 4;
  rep2 = Joy[0].rep2_24;
  if ( dword_867548 != Joy[0].rep2_24 )
  {
    r_no_12 = pTest->r_no_1_1;
    dword_867548 = Joy[0].rep2_24;
    if ( r_no_12 )
    {
      v11 = r_no_12 - 1;
      if ( v11 )
      {
        if ( v11 == 1 )
        {
          stage2 = pTest->stage_2;
          room2 = pTest->room_3[(char)stage2];
          if ( stage2 < *pRj->pData_0 )
          {
            v15 = (DWORD *)((char *)pRj->pData_0 + pRj->pData_0[stage2 + 1]);
            if ( (uint32_t)room2 < *v15 )
              v14 = (int)&v15[8 * room2 + 1];
            else
              v14 = 0;
          }
          else
          {
            v14 = 0;
          }
          room3 = *(uint8_t *)(v14 + 2);
          if ( (Joy[0].rep2_24 & 0x20002) != 0 )
            pTest->point_F = cRoomJmp::getNextPointNo(pRj, stage2, room3, pTest->point_F, 1);
          if ( (Joy[0].rep2_24 & 0x10001) != 0 )
            pTest->point_F = cRoomJmp::getNextPointNo(pRj, stage2, room3, pTest->point_F, 0xFF);
          point = pTest->point_F;
          if ( point >= 0 )
            pTest->point_F = point > cRoomJmp::getPointNum(pRj, stage2, room3) - 1 ? 0 : point;
          else
            pTest->point_F = cRoomJmp::getPointNum(pRj, stage2, room3) - 1;
        }
      }
      else
      {
        roomJmp = pRj;
        if ( (Joy[0].rep2_24 & 0x20002) != 0 )
        {
          stage3 = pTest->stage_2;
          pTest->room_3[stage3] = cRoomJmp::getNextRoomNo(pRj, stage3, pTest->room_3[stage3], 1);
          pTest->point_F = 0;
          rep2 = Joy[0].rep2_24;
        }
        if ( (rep2 & 0x10001) != 0 )
        {
          stage4 = pTest->stage_2;
          pTest->room_3[stage4] = cRoomJmp::getNextRoomNo(roomJmp, stage4, pTest->room_3[stage4], 0xFF);
          pTest->point_F = 0;
        }
      }
    }
    else
    {
      roomJmp2 = pRj;
      if ( (Joy[0].rep2_24 & 0x20002) != 0 )
      {
        pTest->stage_2 = cRoomJmp::getNextStageNo(pRj, pTest->stage_2, 1);
        pTest->point_F = 0;
        rep2 = Joy[0].rep2_24;
      }
      if ( (rep2 & 0x10001) != 0 )
      {
        pTest->stage_2 = cRoomJmp::getNextStageNo(roomJmp2, pTest->stage_2, 0xFF);
        pTest->point_F = 0;
      }
      stage5 = pTest->stage_2;
      p_room = &pTest->room_3[stage5];
      checkRoomNoRet = cRoomJmp::checkRoomNo(roomJmp2, stage5, *p_room);
      if ( checkRoomNoRet >= 0 )
        *p_room = checkRoomNoRet;
    }
  }
}

//======================================================================
// GetNextPos
// FO: 0x002AF070 | RVA: 0x002AFC70 | VA: 0x006AFC70 | address: VERIFIED
// 1.1.0 FO: 0x002AF6D0 | RVA: 0x002B02D0 | VA: 0x006B02D0 | code: same
// called by: nobody found
//======================================================================
void GetNextPos(uint8_t Stage, uint8_t Room)
{
  cRoomJmp *roomJmp;
  cRoomJmp *roomJmp2;
  uint8_t RoomIdx;
  uint32_t *v5;

  roomJmp = (cRoomJmp *)operator new(4u);
  if ( roomJmp )
    roomJmp2 = cRoomJmp::cRoomJmp(roomJmp, roomInfoAddr);
  else
    roomJmp2 = 0;
  pRj = roomJmp2;
  RoomIdx = cRoomJmp::getRoomIdx(roomJmp2, Stage, Room);
  if ( Stage >= *roomJmp2->pData_0
    || (v5 = (DWORD *)((char *)roomJmp2->pData_0 + roomJmp2->pData_0[Stage + 1]), (uint32_t)RoomIdx >= *v5) )
  {
    CRoomInfo::setNextPos(0);
    operator delete(roomJmp2);
  }
  else
  {
    CRoomInfo::setNextPos((CRoomInfo *)&v5[8 * RoomIdx + 1]);
    operator delete(roomJmp2);
  }
}

//======================================================================
// RoomJump
// FO: 0x002AF110 | RVA: 0x002AFD10 | VA: 0x006AFD10 | address: VERIFIED
// 1.1.0 FO: 0x002AF770 | RVA: 0x002B0370 | VA: 0x006B0370 | code: same
// called by: nobody found
// does: Runs the developers' room-jump menu.
// call: __stdcall
//======================================================================
void RoomJump()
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

