// st5/r507.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x003AAC30 .. 0x006FE8C0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E62C = 1.5707964; // weak | EXE VA 0x00C1ADC4 (1.1.0: 0x00C1E62C) VERIFIED
float flt_81E630 = 0.017453292; // weak | EXE VA 0x00C1ADC8 (1.1.0: 0x00C1E630) VERIFIED
R507_WORK_mb *g_R507_work; // EXE VA 0x00C784D4 (1.1.0: 0x00C7BD54) LIKELY
float flt_87BD58; // weak | EXE VA 0x00C784D8 (1.1.0: 0x00C7BD58) VERIFIED

//======================================================================
// R507_setTriggers_3AB830
// FO: 0x003AAC30 | RVA: 0x003AB830 | VA: 0x007AB830 | address: VERIFIED
// 1.1.0 FO: 0x003ABD50 | RVA: 0x003AC950 | VA: 0x007AC950 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R507Init
//======================================================================
void R507_setTriggers_3AB830()
{
  SceAtSetEnable(0xBu, 0);
  SceAtSetEnable(0xDu, 0);
  SceAtSetEnable(3u, 0);
  SceAtSetEnable(2u, 0);
  SceAtSetEnable(0xEu, 0);
  SceAtSetEnable(0x15u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtSetEnable(0x1Bu, 0);
    SceAtSetEnable(0x1Cu, 0);
  }
}

//======================================================================
// R507_SetupEnemyInstance
// FO: 0x003AACC0 | RVA: 0x003AB8C0 | VA: 0x007AB8C0 | address: VERIFIED
// 1.1.0 FO: 0x003ABDE0 | RVA: 0x003AC9E0 | VA: 0x007AC9E0 | code: same
// called by: R507_CheckSpecialEnemies, R507_ManageEnemyStates
//======================================================================
void __usercall R507_SetupEnemyInstance(int a1@<eax>, int a2, int a3)
{
  R507_WORK_mb *R507_workPtr; // edi
  int slotIndex; // ecx
  cEmWrap *targetEmWrap; // edx
  cEm *enemyPtr; // eax
  int v8; // esi

  if ( a1 >= 4 )
  {
    R507_workPtr = g_R507_work;
    slotIndex = 0;
    while ( ((1 << slotIndex) & g_R507_work->field_EC) != 0 )
    {
      if ( ++slotIndex >= 4 )
        return;
    }
    targetEmWrap = &g_R507_work->EmWrap_4C[slotIndex];
    targetEmWrap->m_pEm_0 = g_R507_work->EmWrap_4[a1].m_pEm_0;
    *(_DWORD *)&targetEmWrap->m_set_no_2 = *(_DWORD *)&R507_workPtr->EmWrap_4[a1].m_set_no_2;
    *(_DWORD *)&targetEmWrap->m_err_check_8 = *(_DWORD *)&R507_workPtr->EmWrap_4[a1].m_err_check_8;
    R507_workPtr->field_EC |= 1 << slotIndex;
  }
  enemyPtr = EmSetEvent(&pG->Em_list_5410[a2]);
  if ( enemyPtr == errEm )
  {
    cLog::err_nullsubver(0, 0, "r507_em_set_sub : EmSetEvent error");
  }
  else
  {
    enemyPtr->emListIndex_3A0 = a2;
    v8 = a1;
    cEmWrap::setPtr_0(&g_R507_work->EmWrap_4[v8], enemyPtr, 1);
    cEmWrap::setFlag(&g_R507_work->EmWrap_4[v8], 1);
    if ( a3 )
      cEmWrap::setGoto(&g_R507_work->EmWrap_4[v8], &pPL->pos_94, a3);
    else
      cEmWrap::setFindPL(&g_R507_work->EmWrap_4[v8]);
  }
}
// 3ACA48: conditional instruction was optimized away because ecx.4<4

//======================================================================
// R507_cleanupInactiveEmWrap
// FO: 0x003AAE20 | RVA: 0x003ABA20 | VA: 0x007ABA20 | address: VERIFIED
// 1.1.0 FO: 0x003ABF40 | RVA: 0x003ACB40 | VA: 0x007ACB40 | code: same
// called by: R507Main
//======================================================================
// R507: Cleanup inactive EmWrap objects and clear corresponding bits in field_EC mask
void __cdecl R507_cleanupInactiveEmWrap()
{
  R507_WORK_mb *R507_workPtr; // eax
  char bitIndex; // bl
  int bitMask; // edi
  int emWrapIndex; // esi
  int resetResult; // eax

  R507_workPtr = g_R507_work;
  bitIndex = 0;
  bitMask = 1;
  for ( emWrapIndex = 0; emWrapIndex < 4; ++emWrapIndex )
  {
    if ( (R507_workPtr->field_EC & (unsigned __int16)bitMask) != 0 )
    {
      if ( cEmWrap::isAlive(&R507_workPtr->EmWrap_4C[emWrapIndex])
        && !cEmWrap::isActive(&g_R507_work->EmWrap_4C[emWrapIndex])
        && (LOBYTE(resetResult) = cEmWrap::ckResetEnable(&g_R507_work->EmWrap_4C[emWrapIndex]), resetResult) )
      {
        cEmWrap::destroy(&g_R507_work->EmWrap_4C[emWrapIndex]);
        R507_workPtr = g_R507_work;
        g_R507_work->field_EC &= ~(1 << bitIndex);
      }
      else
      {
        R507_workPtr = g_R507_work;
      }
    }
    ++bitIndex;
    bitMask = __ROL4__(bitMask, 1);
  }
}
// 3ACB8C: variable 'resetResult' is possibly undefined

//======================================================================
// r507_openShelf_main_mb
// FO: 0x003AAED0 | RVA: 0x003ABAD0 | VA: 0x007ABAD0 | address: VERIFIED
// 1.1.0 FO: 0x003ABFF0 | RVA: 0x003ACBF0 | VA: 0x007ACBF0 | code: same
// called by: r507_openShelf_mb, r507_openedShelf_mb
//======================================================================
void __usercall r507_openShelf_main_mb(int a1@<eax>, char a2)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // esi
  cObjScr *v4; // eax
  cObjScr *v5; // edi
  double v6; // st7
  int v7; // ebx
  int v8; // [esp-8h] [ebp-18h]
  float v9; // [esp+8h] [ebp-8h]
  float v10; // [esp+8h] [ebp-8h]
  float v11; // [esp+Ch] [ebp-4h]
  float v12; // [esp+Ch] [ebp-4h]

  if ( a1 )
  {
    if ( a1 != 1 )
      return;
    ObjPtr = SmdGetObjPtr(0x2B);
    v8 = 0x2C;
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x29);
    v8 = 0x2A;
  }
  v3 = ObjPtr;
  v4 = SmdGetObjPtr(v8);
  v5 = v4;
  if ( v3 && v4 )
  {
    v6 = flt_81E630;
    v3->be_flag_4 |= 0x20u;
    v4->be_flag_4 |= 0x20u;
    v11 = -110.0 * v6;
    v9 = v6 * 110.0;
    if ( a2 == 1 )
    {
      v3->childParts_F4->ang_A0.y = v11;
      v4->childParts_F4->ang_A0.y = v9;
    }
    else
    {
      v12 = v11 / 30.0;
      v10 = v9 / 30.0;
      SndCall(6u, 0x1Au, 0, 0, 0, 0);
      v7 = 0x1E;
      do
      {
        v3->childParts_F4->ang_A0.y = v3->childParts_F4->ang_A0.y + v12;
        v5->childParts_F4->ang_A0.y = v10 + v5->childParts_F4->ang_A0.y;
        SceSleep(1u);
        --v7;
      }
      while ( v7 );
    }
  }
}
// 81E630: using guessed type float flt_81E630;

//======================================================================
// r507_openedShelf_mb
// FO: 0x003AB030 | RVA: 0x003ABC30 | VA: 0x007ABC30 | address: VERIFIED
// 1.1.0 FO: 0x003AC150 | RVA: 0x003ACD50 | VA: 0x007ACD50 | code: same
// address taken by: R507Init
//======================================================================
void __cdecl r507_openedShelf_mb(int a1)
{
  r507_openShelf_main_mb(a1, 1);
  SceExit();
}

//======================================================================
// r507_openShelf_mb
// FO: 0x003AB050 | RVA: 0x003ABC50 | VA: 0x007ABC50 | address: VERIFIED
// 1.1.0 FO: 0x003AC170 | RVA: 0x003ACD70 | VA: 0x007ACD70 | code: same
// address taken by: R507Init
//======================================================================
void __cdecl r507_openShelf_mb(int a1)
{
  r507_openShelf_main_mb(a1, 0);
}

//======================================================================
// R507_MonitorRoomFlags
// FO: 0x003AB070 | RVA: 0x003ABC70 | VA: 0x007ABC70 | address: VERIFIED
// 1.1.0 FO: 0x003AC190 | RVA: 0x003ACD90 | VA: 0x007ACD90 | code: same
// address taken by: R507Init
//======================================================================
void __cdecl R507_MonitorRoomFlags()
{
  GLOBAL_WK *globalPtr; // eax
  DWORD roomFlags; // eax

  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    globalPtr = pG;
    if ( (pG->Flags_ROOM_0_174[2] & 0x40000000) == 0 )
      goto LABEL_12;
    roomFlags = pG->Flags_ROOM_0_174[0];
    if ( (roomFlags & 0x20000000) != 0 )
    {
      if ( (roomFlags & 0x10000000) != 0 )
      {
        SceAtSetEnable(0x18u, 1);
        SceAtSetEnable(0x19u, 1);
      }
      else
      {
        SceAtSetEnable(0x18u, 0);
        SceAtSetEnable(0x19u, 0);
      }
    }
    else if ( (roomFlags & 0x10000000) != 0 )
    {
      SceAtSetEnable(0x14u, 1);
    }
    else
    {
      SceAtSetEnable(0x14u, 0);
    }
    globalPtr = pG;
    if ( (pG->Flags_ROOM_0_174[2] & 0x40000000) != 0 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      SceSleep(1u);
    }
    else
    {
LABEL_12:
      globalPtr->Flags_ROOM_0_174[0] &= ~0x20000000u;
      SceSleep(1u);
    }
  }
  SceAtSetEnable(0x14u, 0);
  SceAtSetEnable(0x18u, 0);
  SceAtSetEnable(0x19u, 0);
  SceExit();
}

//======================================================================
// R507_setBattleMusic_3ABDB0
// FO: 0x003AB1B0 | RVA: 0x003ABDB0 | VA: 0x007ABDB0 | address: VERIFIED
// 1.1.0 FO: 0x003AC2D0 | RVA: 0x003ACED0 | VA: 0x007ACED0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R507Init
//======================================================================
void __cdecl R507_setBattleMusic_3ABDB0(char a1)
{
  if ( a1 == 1 )
  {
    if ( !g_R507_work->field_0 )
    {
      g_R507_work->field_0 = 1;
      SndRoomStrStart(1u, 3u, 1);
    }
  }
  else if ( g_R507_work->field_0 == 1 )
  {
    g_R507_work->field_0 = 0;
    SndRoomStrStop(3);
  }
  SceExit();
}

//======================================================================
// R507_SpawnEnemiesByCount
// FO: 0x003AB210 | RVA: 0x003ABE10 | VA: 0x007ABE10 | address: VERIFIED
// 1.1.0 FO: 0x003AC330 | RVA: 0x003ACF30 | VA: 0x007ACF30 | code: same
// address taken by: R507EventS00_mb, R507Init
//======================================================================
void R507_SpawnEnemiesByCount()
{
  ROOM_SAVE_DATA *roomSavePtr; // eax
  R507_WORK_mb *R507_workPtr; // ecx

  roomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  R507_workPtr = g_R507_work;
  roomSavePtr->save_flg_4[0] |= 0x8000000u;
  EmFarDelete(2, 9, 1, R507_workPtr->EmWrap_7C);
  switch ( SceCountEmAlive(0x10, 0x20) )
  {
    case 0u:
    case 1u:
    case 2u:
      EmSetSub(2, 0x84u, 0, g_R507_work->EmWrap_7C);
      SceSleep(1u);
      goto LABEL_3;
    case 3u:
LABEL_3:
      EmSetSub(3, 0x86u, 0, g_R507_work->EmWrap_7C);
      SceSleep(1u);
      goto LABEL_4;
    case 4u:
LABEL_4:
      EmSetSub(4, 0x87u, 0, g_R507_work->EmWrap_7C);
      SceSleep(1u);
      goto LABEL_5;
    case 5u:
LABEL_5:
      EmSetSub(5, 0x88u, 0, g_R507_work->EmWrap_7C);
      SceSleep(1u);
      goto LABEL_6;
    case 6u:
LABEL_6:
      EmSetSub(6, 0x98u, 0, g_R507_work->EmWrap_7C);
      SceSleep(1u);
      goto LABEL_7;
    case 7u:
LABEL_7:
      EmSetSub(7, 0x89u, 0, g_R507_work->EmWrap_7C);
      SceSleep(1u);
      goto LABEL_8;
    case 8u:
LABEL_8:
      EmSetSub(8, 0x8Bu, 0, g_R507_work->EmWrap_7C);
      break;
    default:
      break;
  }
  SceExit();
}

//======================================================================
// R507_SetEnemyFindPlayer
// FO: 0x003AB3D0 | RVA: 0x003ABFD0 | VA: 0x007ABFD0 | address: VERIFIED
// 1.1.0 FO: 0x003AC4F0 | RVA: 0x003AD0F0 | VA: 0x007AD0F0 | code: same
// address taken by: R507EventS00_mb, R507Init
//======================================================================
void R507_SetEnemyFindPlayer()
{
  ROOM_SAVE_DATA *roomSavePtr; // eax
  R507_WORK_mb *v1; // ecx

  roomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1 = g_R507_work;
  roomSavePtr->save_flg_4[0] |= 0x4000000u;
  cEmWrap::setFindPL(&v1->EmWrap_7C[2]);
  cEmWrap::setFindPL(&g_R507_work->EmWrap_7C[3]);
  cEmWrap::setFindPL(&g_R507_work->EmWrap_7C[6]);
  cEmWrap::setFindPL(&g_R507_work->EmWrap_7C[7]);
  cEmWrap::setFindPL(&g_R507_work->EmWrap_7C[8]);
  SceExit();
}

//======================================================================
// R507_SpawnSpecificEnemies
// FO: 0x003AB470 | RVA: 0x003AC070 | VA: 0x007AC070 | address: VERIFIED
// 1.1.0 FO: 0x003AC590 | RVA: 0x003AD190 | VA: 0x007AD190 | code: same
// called by: R507Init
//======================================================================
cEm *R507_SpawnSpecificEnemies()
{
  EM_LIST enemyData; // [esp+4h] [ebp-24h] BYREF

  enemyData.s_ang_12.z = 0;
  enemyData.s_ang_12.y = 0xE112;
  enemyData.s_ang_12.x = 0;
  enemyData.s_pos_C.z = 0xF5D0;
  *(_DWORD *)&enemyData.s_pos_C.x = 0xFDC21E5C;
  *(_WORD *)&enemyData.id_1 = 0x29;
  enemyData.set_3 = 1;
  enemyData.flag_4 = 0;
  enemyData.Character_B = 0;
  enemyData.hp_8 = 0xA;
  enemyData.Guard_r_1A = 0xB;
  EmSetEvent(&enemyData);
  enemyData.s_ang_12.y = 0xE112;
  enemyData.s_pos_C.z = 0xF5D0;
  *(_DWORD *)&enemyData.s_pos_C.x = 0xFDC21E2B;
  *(_WORD *)&enemyData.id_1 = 0x29;
  enemyData.set_3 = 1;
  enemyData.flag_4 = 0;
  enemyData.Character_B = 0;
  enemyData.hp_8 = 0xA;
  enemyData.Guard_r_1A = 0xA;
  EmSetEvent(&enemyData);
  enemyData.s_ang_12.y = 0xE112;
  enemyData.s_pos_C.z = 0xF5CD;
  *(_DWORD *)&enemyData.s_pos_C.x = 0xFDC21EDE;
  *(_WORD *)&enemyData.id_1 = 0x29;
  enemyData.set_3 = 1;
  enemyData.flag_4 = 0;
  enemyData.Character_B = 0;
  enemyData.hp_8 = 0xA;
  enemyData.Guard_r_1A = 0xB;
  EmSetEvent(&enemyData);
  enemyData.s_ang_12.y = 0xF223;
  enemyData.s_pos_C.z = 0xF2E0;
  *(_DWORD *)&enemyData.s_pos_C.x = 0xFCC72C94;
  *(_WORD *)&enemyData.id_1 = 0x12E;
  enemyData.set_3 = 0;
  enemyData.flag_4 = 0;
  enemyData.Character_B = 0;
  enemyData.hp_8 = 0x3E8;
  enemyData.Guard_r_1A = 0;
  EmSetEvent(&enemyData);
  *(_DWORD *)&enemyData.s_pos_C.x = 0xFD6E2B67;
  enemyData.s_pos_C.z = 0xF23A;
  enemyData.s_ang_12.y = 0x3BBB;
  *(_WORD *)&enemyData.id_1 = 0x2E;
  enemyData.set_3 = 1;
  enemyData.flag_4 = 0;
  enemyData.Character_B = 0;
  enemyData.hp_8 = 0x3E8;
  enemyData.Guard_r_1A = 0;
  EmSetEvent(&enemyData);
  enemyData.s_ang_12.y = 0xDA50;
  enemyData.s_pos_C.z = 0xF32A;
  *(_DWORD *)&enemyData.s_pos_C.x = 0xFD702AA7;
  *(_WORD *)&enemyData.id_1 = 0x12E;
  enemyData.set_3 = 1;
  enemyData.flag_4 = 0;
  enemyData.Character_B = 0;
  enemyData.hp_8 = 0x3E8;
  enemyData.Guard_r_1A = 0;
  return EmSetEvent(&enemyData);
}

//======================================================================
// R507Main
// FO: 0x003AB6A0 | RVA: 0x003AC2A0 | VA: 0x007AC2A0 | address: VERIFIED
// 1.1.0 FO: 0x003AC7C0 | RVA: 0x003AD3C0 | VA: 0x007AD3C0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R507Main()
{
  R507_WORK_mb *v0; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    v0 = g_R507_work;
    ++g_R507_work->field_EE;
    if ( v0->field_EE > 0x3C )
    {
      v0->field_EE = 1;
      R507_cleanupInactiveEmWrap();
    }
  }
}

//======================================================================
// R507_ManageEnemyStates
// FO: 0x003AB700 | RVA: 0x003AC300 | VA: 0x007AC300 | address: VERIFIED
// 1.1.0 FO: 0x003AC820 | RVA: 0x003AD420 | VA: 0x007AD420 | code: same
// called by: R507_enemyManagerLoop_3AC8D0
//======================================================================
void __cdecl R507_ManageEnemyStates()
{
  R507_WORK_mb *R507_workPtr; // eax
  uint16_t enemyFlags; // cx
  int enemyIndex; // edi
  int flagMask; // ebx
  int i; // esi
  cEm *EmPtrFromList; // eax
  char v6; // di
  int v7; // esi
  bool isActive; // zf
  uint16_t v9; // ax
  int v10; // eax
  int v11; // eax
  char v12; // si
  R507_WORK_mb *v13; // eax

  R507_workPtr = g_R507_work;
  enemyFlags = g_R507_work->field_E8;
  if ( (enemyFlags & 0xF) == 0xF )
    goto LABEL_9;
  enemyIndex = 0;
  flagMask = 1;
  for ( i = 0; i < 4; ++i )
  {
    if ( (R507_workPtr->field_E8 & (unsigned __int16)flagMask) == 0 )
    {
      EmPtrFromList = GetEmPtrFromList(enemyIndex + 0x8D);
      if ( EmPtrFromList )
      {
        cEmWrap::setPtr_0(&g_R507_work->EmWrap_4[i], EmPtrFromList, 1);
        R507_workPtr = g_R507_work;
        g_R507_work->field_E8 |= 1 << enemyIndex;
      }
      else
      {
        R507_workPtr = g_R507_work;
      }
    }
    ++enemyIndex;
    flagMask = __ROL4__(flagMask, 1);
  }
  enemyFlags = R507_workPtr->field_E8;
  if ( (enemyFlags & 0xF) == 0xF )
  {
LABEL_9:
    if ( (enemyFlags & 0x30) != 0x30 )
    {
      v6 = 0;
      v7 = 0;
      while ( 1 )
      {
        if ( (R507_workPtr->field_EA & (1 << v6)) == 0 )
        {
          isActive = cEmWrap::isActive(&R507_workPtr->EmWrap_4[v7]);
          R507_workPtr = g_R507_work;
          if ( !isActive )
            break;
        }
        ++v7;
        ++v6;
        if ( v7 >= 4 )
          return;
      }
      v9 = g_R507_work->field_E8;
      if ( (v9 & 0x30) != 0 )
        v10 = (unsigned __int8)v9 >> 4;
      else
        LOBYTE(v10) = Rnd();
      v11 = v10 & 1;
      v12 = v11 + 4;
      R507_SetupEnemyInstance(v11 + 4, v11 + 0x91, 0xF);
      v13 = g_R507_work;
      g_R507_work->field_E8 |= 1 << v12;
      v13->field_EA |= 1 << v6;
    }
  }
}

//======================================================================
// R507_CheckSpecialEnemies
// FO: 0x003AB880 | RVA: 0x003AC480 | VA: 0x007AC480 | address: VERIFIED
// 1.1.0 FO: 0x003AC9A0 | RVA: 0x003AD5A0 | VA: 0x007AD5A0 | code: same
// called by: R507_enemyManagerLoop_3AC8D0
//======================================================================
void __cdecl R507_CheckSpecialEnemies()
{
  R507_WORK_mb *R507_workPtr; // eax
  int specialIndex; // edi
  int i; // esi

  R507_workPtr = g_R507_work;
  if ( (g_R507_work->field_E8 & 0x30) != 0 )
  {
    specialIndex = 0;
    for ( i = 0; i < 2; ++i )
    {
      if ( ((1 << (specialIndex + 4)) & R507_workPtr->field_E8) != 0 )
      {
        if ( !cEmWrap::isActive(&R507_workPtr->EmWrap_34[i]) )
        {
          R507_SetupEnemyInstance(specialIndex + 4, specialIndex + 0x91, 0xF);
          ++g_R507_work->field_F0;
          return;
        }
        R507_workPtr = g_R507_work;
      }
      ++specialIndex;
    }
  }
}

//======================================================================
// R507_CheckEnemiesInZone
// FO: 0x003AB910 | RVA: 0x003AC510 | VA: 0x007AC510 | address: VERIFIED
// 1.1.0 FO: 0x003ACA30 | RVA: 0x003AD630 | VA: 0x007AD630 | code: same
// called by: R507_enemyManagerLoop_3AC8D0
//======================================================================
void __stdcall R507_CheckEnemiesInZone()
{
  int enemyCount; // ebx
  uint32_t arrayIndex; // edi
  char *enemyPtr; // esi
  char v3; // al

  enemyCount = 0;
  arrayIndex = 0;
  if ( !EmMgr.m_nArray_8 )
    goto LABEL_13;
  do
  {
    enemyPtr = (char *)EmMgr.m_Array_4 + arrayIndex * EmMgr.m_blockSize_C;
    v3 = enemyPtr[0x100];
    if ( (unsigned __int8)v3 >= 0x10u
      && (unsigned __int8)v3 <= 0x20u
      && (*((_DWORD *)enemyPtr + 1) & 0x201) == 1
      && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + arrayIndex * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE)
      && *((float *)enemyPtr + 0x25) > 117527.0
      && *((float *)enemyPtr + 0x25) < 123447.0
      && *((float *)enemyPtr + 0x27) > -27359.0
      && *((float *)enemyPtr + 0x27) < -17213.0 )
    {
      ++enemyCount;
    }
    ++arrayIndex;
  }
  while ( arrayIndex < EmMgr.m_nArray_8 );
  if ( enemyCount )
    pG->Flags_ROOM_0_174[0] &= ~0x10000000u;
  else
LABEL_13:
    pG->Flags_ROOM_0_174[0] |= 0x10000000u;
}

//======================================================================
// R507EventS00_mb
// FO: 0x003ABA20 | RVA: 0x003AC620 | VA: 0x007AC620 | address: VERIFIED
// 1.1.0 FO: 0x003ACB40 | RVA: 0x003AD740 | VA: 0x007AD740 | code: same
// address taken by: R504_Event_Function_DA70, R507Init
//======================================================================
void __cdecl R507EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cPlayer *v1; // esi
  ROOM_SAVE_DATA *v2; // eax
  cEm *ppEm; // [esp+4h] [ebp-14h] BYREF
  Vec newPos; // [esp+8h] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    SceExit();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SndRoomStrStop(3);
  SceEventStart(0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r507s00.evd", 0, 0);
  SceEventEnd(0);
  ppEm = 0;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_SCENARIO_6_52E4[0] |= SCF_R507_EVENT;
  SubScreenOpen(SS_OPEN_MAP, SS_ATTR_EVENT);
  if ( getRoomEtcDoor(8u, (cEmDoor **)&ppEm, 1) )
    cEmDoor::setNormal((cEmDoor *)ppEm);
  SceAtSetEnable(0x1Au, 0);
  SceDestroyEm(0x10, 0x20);
  SceSleep(1u);
  setEm(0x94u, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  setEm(0x95u, 0xFFFFFFFF, 1, 1, 1);
  SceSleep(1u);
  EmSetSub(0, 0x96u, 0, g_R507_work->EmWrap_7C);
  SceSleep(1u);
  EmSetSub(1, 0x97u, 0, g_R507_work->EmWrap_7C);
  SceAtSetEnable(0x11u, 0);
  newPos.x = 119682.0;
  newPos.y = -7720.0;
  newPos.z = -26880.0;
  v1 = pPL;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 2.0;
  newPos.z = 0.0;
  cModel::setAng(v1, &newPos);
  v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v2->save_flg_4[0] |= 0x10000000u;
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
  SceAtDataSet_exec(0x1Bu, SCE_LEVEL_ANY, 0, R507_SpawnEnemiesByCount, 0, 1u);
  SceAtSetEnable(0x1Bu, 1);
  SceAtDataSet_exec(0x1Cu, SCE_LEVEL_ANY, 0, R507_SetEnemyFindPlayer, 0, 1u);
  SceAtSetEnable(0x1Cu, 1);
  SceExit();
}

//======================================================================
// R507_enemyManagerLoop_3AC8D0
// FO: 0x003ABCD0 | RVA: 0x003AC8D0 | VA: 0x007AC8D0 | address: VERIFIED
// 1.1.0 FO: 0x003ACDF0 | RVA: 0x003AD9F0 | VA: 0x007AD9F0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R507Init
//======================================================================
void __cdecl R507_enemyManagerLoop_3AC8D0()
{
  while ( 1 )
  {
    SceSleep(1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
      break;
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) == 0 && g_R507_work->field_F0 < 6 )
    {
      R507_ManageEnemyStates();
      R507_CheckSpecialEnemies();
    }
    R507_CheckEnemiesInZone();
  }
  SceExit();
}

//======================================================================
// R504_Event_Function_DA70
// FO: 0x003ABD50 | RVA: 0x003AC950 | VA: 0x007AC950 | address: VERIFIED
// 1.1.0 FO: 0x003ACE70 | RVA: 0x003ADA70 | VA: 0x007ADA70 | code: same
// address taken by: R507Init
//======================================================================
void R504_Event_Function_DA70()
{
  SceExec(0x14u, R507EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  SceAtSetEnable(0x19u, 0);
  SceExit();
}

//======================================================================
// R507Init
// FO: 0x003ABD80 | RVA: 0x003AC980 | VA: 0x007AC980 | address: VERIFIED
// 1.1.0 FO: 0x003ACEA0 | RVA: 0x003ADAA0 | VA: 0x007ADAA0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R507Init()
{
  double v0; // st7
  cEmHit *v1; // eax
  cEm *ppEm; // [esp+10h] [ebp-20h] BYREF
  Vec pPos; // [esp+14h] [ebp-1Ch] BYREF
  Vec argC; // [esp+20h] [ebp-10h] BYREF

  g_R507_work = (R507_WORK_mb *)mem_calloc(0xF4u, 0, 0, 1, 0xDu);
  R50A_DisableATItems();
  EmReadSearch(0x12u, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SceAtSetEnable(0x1Au, 0);
    SceAtSetEnable(0x11u, 0);
    SceDestroyEm(0x10, 0x20);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
    {
      EmSetSub(2, 0x84u, 0, g_R507_work->EmWrap_7C);
      EmSetSub(3, 0x86u, 0, g_R507_work->EmWrap_7C);
      EmSetSub(4, 0x87u, 0, g_R507_work->EmWrap_7C);
      EmSetSub(5, 0x88u, 0, g_R507_work->EmWrap_7C);
      EmSetSub(6, 0x98u, 0, g_R507_work->EmWrap_7C);
      EmSetSub(7, 0x89u, 0, g_R507_work->EmWrap_7C);
      EmSetSub(8, 0x8Bu, 0, g_R507_work->EmWrap_7C);
    }
    else
    {
      EmSetSub(0, 0x96u, 0, g_R507_work->EmWrap_7C);
      EmSetSub(1, 0x97u, 0, g_R507_work->EmWrap_7C);
      SceAtDataSet_exec(0x1Bu, SCE_LEVEL_ANY, 0, R507_SpawnEnemiesByCount, 0, 1u);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    {
      cEmWrap::setFindPL(&g_R507_work->EmWrap_7C[2]);
      cEmWrap::setFindPL(&g_R507_work->EmWrap_7C[3]);
      cEmWrap::setFindPL(&g_R507_work->EmWrap_7C[6]);
      cEmWrap::setFindPL(&g_R507_work->EmWrap_7C[7]);
      cEmWrap::setFindPL(&g_R507_work->EmWrap_7C[8]);
    }
    else
    {
      SceAtDataSet_exec(0x1Cu, SCE_LEVEL_ANY, 0, R507_SetEnemyFindPlayer, 0, 1u);
    }
  }
  else
  {
    SceExec(0x14u, R507_MonitorRoomFlags, 0, 0, SCE_PRIO_2, 0);
    SceAtDataSet_exec(0x14u, SCE_LEVEL_ANY, 0, R507EventS00_mb, 0, 1u);
    SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, R507EventS00_mb, 0, 1u);
    SceAtDataSet_exec(0x19u, SCE_LEVEL_ANY, 0, R504_Event_Function_DA70, 0, 1u);
    SceExec(0x14u, R507_MainControlLoop, 0, 0, SCE_PRIO_2, 0);
    if ( getRoomEtcDoor(8u, (cEmDoor **)&ppEm, 1) )
      cEmDoor::setCloseLock((cEmDoor *)ppEm);
  }
  SceAtSetEnable(0x14u, 0);
  SceAtSetEnable(0x18u, 0);
  SceAtSetEnable(0x19u, 0);
  SceSetItemEvent(6, 0x85, 1u, 6, r507_openShelf_mb, r507_openedShelf_mb, 0, 0);
  SceSetItemEvent(7, 0x86, 2u, 7, r507_openShelf_mb, r507_openedShelf_mb, (void *)1, 0);
  R507_SpawnSpecificEnemies();
  v0 = 0.0;
  if ( getRoomEtcRack(0, (cEmRack **)&ppEm, 1) )
  {
    ppEm->pos_94.x = ppEm->pos_94.x + 1800.0;
    cEmRack::setRange((cEmRack *)ppEm, 0.0, 0.0, 0.0, 0.0);
    v0 = 0.0;
  }
  pPos.x = 33528.0;
  pPos.y = -7745.0;
  pPos.z = -10770.0;
  argC.x = v0;
  argC.y = 2.75;
  argC.z = v0;
  v1 = SetEmHit(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
         &pPos,
         &argC,
         2u);
  if ( v1 )
    cEmHit::setBeetle(
      v1,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]));
  SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, R507_ControlRoomSound, (void *)1, 1u);
  SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, R507_ControlRoomSound, 0, 1u);
}

//======================================================================
// dynInit_flt_87BD58_plusPi_6FF4C0
// FO: 0x006FE8C0 | RVA: 0x006FF4C0 | VA: 0x00AFF4C0 | address: VERIFIED
// 1.1.0 FO: 0x006FFC10 | RVA: 0x00700810 | VA: 0x00B00810 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BD58_plusPi_6FF4C0()
{
  flt_87BD58 = flt_81E62C + 3.141592741012573;
}
// 81E62C: using guessed type float flt_81E62C;
// 87BD58: using guessed type float flt_87BD58;

