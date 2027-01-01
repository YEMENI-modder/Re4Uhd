// st5/r50f.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 26 | FO 0x003B2790 .. 0x006FE9C0

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_81E7BC = { 35700.0, 3500.0, 17000.0 }; // weak | EXE VA 0x00C1AF54 (1.1.0: 0x00C1E7BC) VERIFIED
Vec stru_81E7C8 = { 34000.0, 3500.0, 10250.0 }; // weak | EXE VA 0x00C1AF60 (1.1.0: 0x00C1E7C8) VERIFIED
Vec stru_81E7D4 = { 26700.0, 3500.0, 14400.0 }; // weak | EXE VA 0x00C1AF6C (1.1.0: 0x00C1E7D4) VERIFIED
Vec stru_81E7E0 = { 30300.0, 3500.0, 18100.0 }; // EXE VA 0x00C1AF78 (1.1.0: 0x00C1E7E0) VERIFIED
Vec stru_81E7F8 = { 32000.0, 3500.0, 16100.0 }; // idb | EXE VA 0x00C1AF90 (1.1.0: 0x00C1E7F8) VERIFIED
Vec stru_81E804 = { 30380.0, 3500.0, 15900.0 }; // idb | EXE VA 0x00C1AF9C (1.1.0: 0x00C1E804) VERIFIED
Vec stru_81E810 = { 0.0, 1.27, 0.0 }; // idb | EXE VA 0x00C1AFA8 (1.1.0: 0x00C1E810) VERIFIED
Vec newAng = { 0.0, 1.27, 0.0 }; // EXE VA 0x00C1AFB4 (1.1.0: 0x00C1E81C) LIKELY
int dword_81E828[6] = { 4, 9, 7, 5, 8, 6 }; // EXE VA 0x00C1AFC0 (1.1.0: 0x00C1E828) VERIFIED
float flt_81E844 = 1.5707964; // weak | EXE VA 0x00C1AFDC (1.1.0: 0x00C1E844) VERIFIED
void (*funcs_7B4DD0[3])() = { &cR50fDoor::wait, &cR50fDoor::open, &cR50fDoor::close }; // weak | EXE VA 0x00C1B014 (1.1.0: 0x00C1E87C) VERIFIED
R50F_WORK_mb *g_R50f_work; // EXE VA 0x00C78584 (1.1.0: 0x00C7BE04) LIKELY
uint32_t dword_87BE08; // idb | EXE VA 0x00C78588 (1.1.0: 0x00C7BE08) VERIFIED
uint32_t dword_87BE0C; // idb | EXE VA 0x00C7858C (1.1.0: 0x00C7BE0C) VERIFIED
float flt_87BE10; // weak | EXE VA 0x00C78590 (1.1.0: 0x00C7BE10) VERIFIED

//======================================================================
// noxref_3B44B0
// FO: 0x003B2790 | RVA: 0x003B3390 | VA: 0x007B3390 | address: VERIFIED
// 1.1.0 FO: 0x003B38B0 | RVA: 0x003B44B0 | VA: 0x007B44B0 | code: same
// called by: nobody found
//======================================================================
void noxref_3B44B0()
{
  SceAtSetEnable(0xAu, 0);
}

//======================================================================
// noxref_3B44C0
// FO: 0x003B27A0 | RVA: 0x003B33A0 | VA: 0x007B33A0 | address: VERIFIED
// 1.1.0 FO: 0x003B38C0 | RVA: 0x003B44C0 | VA: 0x007B44C0 | code: same
// called by: nobody found
//======================================================================
cEmWrap *__cdecl noxref_3B44C0(int a1)
{
  R50F_WORK_mb *v1; // eax
  int v2; // esi
  cEmWrap *v3; // edi

  v1 = g_R50f_work;
  v2 = dword_81E828[g_R50f_work->field_8C];
  v3 = &g_R50f_work->EmWrap_0[v2];
  if ( v3 )
  {
    cEmWrap::setFlag(&g_R50f_work->EmWrap_0[v2], 1);
    v1 = g_R50f_work;
  }
  v1->field_84[a1] = v2;
  ++v1->field_8C;
  return v3;
}

//======================================================================
// R50F_EnemySpawnLoop
// FO: 0x003B2800 | RVA: 0x003B3400 | VA: 0x007B3400 | address: VERIFIED
// 1.1.0 FO: 0x003B3920 | RVA: 0x003B4520 | VA: 0x007B4520 | code: same
// address taken by: R50a_Event_Function_5240
//======================================================================
void __cdecl __noreturn R50F_EnemySpawnLoop()
{
  int allActive; // ebx
  int checkIndex; // edi
  int v2; // esi
  int v3; // esi
  R50F_WORK_mb *v4; // eax
  int v5; // esi
  cEmWrap *v6; // ecx
  int v7; // [esp+Ch] [ebp-4h]

  while ( 1 )
  {
    SceSleep(1u);
    allActive = 1;
    v7 = 0;
    do
    {
      checkIndex = 0;
      v2 = 0x84;
      while ( cEmWrap::isActive(&g_R50f_work->EmWrap_0[*(int *)((char *)&g_R50f_work->EmWrap_0[0].m_pEm_0 + v2)]) )
      {
        v2 += 4;
        ++checkIndex;
        if ( v2 >= 0x8C )
          goto LABEL_7;
      }
      allActive = 0;
      v7 = checkIndex;
LABEL_7:
      SceSleep(1u);
    }
    while ( allActive );
    v3 = 0x168;
    do
    {
      SceSleep(1u);
      --v3;
    }
    while ( v3 );
    v4 = g_R50f_work;
    v5 = dword_81E828[g_R50f_work->field_8C];
    v6 = &g_R50f_work->EmWrap_0[v5];
    if ( v6 )
    {
      cEmWrap::setFlag(v6, 1);
      v4 = g_R50f_work;
    }
    v4->field_84[v7] = v5;
    if ( ++v4->field_8C >= 6 )
      SceExit();
  }
}

//======================================================================
// cR50fDoor::init
// FO: 0x003B28F0 | RVA: 0x003B34F0 | VA: 0x007B34F0 | address: VERIFIED
// 1.1.0 FO: 0x003B3A10 | RVA: 0x003B4610 | VA: 0x007B4610 | code: same
// called by: nobody found
//======================================================================
cObjScr *__thiscall cR50fDoor::init(_BYTE *this, int idx)
{
  cObjScr *result; // eax
  bool v4; // zf

  *(this + 0x24) = 0;
  *((_DWORD *)this + 0xA) = idx;
  result = SmdGetObjPtr(idx);
  *((_DWORD *)this + 1) = result;
  if ( result )
  {
    result->be_flag_4 |= 0x20u;
    v4 = *((_DWORD *)this + 0xA) == 0x15;
    result = (cObjScr *)*((_DWORD *)this + 1);
    *((_DWORD *)this + 2) = LODWORD(result->pos_94.x);
    *((_DWORD *)this + 3) = LODWORD(result->pos_94.y);
    *((_DWORD *)this + 4) = LODWORD(result->pos_94.z);
    *((float *)this + 5) = result->ang_A0.y;
    *((float *)this + 6) = 0.0;
    if ( v4 )
      *((float *)this + 6) = 2700.0;
    *this = 0;
    *(this + 0x24) = 1;
  }
  return result;
}

//======================================================================
// cR50fDoor::open
// FO: 0x003B2990 | RVA: 0x003B3590 | VA: 0x007B3590 | address: VERIFIED
// 1.1.0 FO: 0x003B3AB0 | RVA: 0x003B46B0 | VA: 0x007B46B0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR50fDoor::open(void *this)
{
  _DWORD *v2; // eax
  uint32_t v3; // eax
  int v4; // ecx
  double v5; // st7

  if ( *((_BYTE *)this + 1) )
  {
    if ( *((_BYTE *)this + 1) != 1 )
    {
      if ( *((_BYTE *)this + 1) == 2 )
      {
        if ( *((_DWORD *)this + 0xA) == 0x15 )
        {
          SndStop(dword_87BE0C, 0);
          *((_DWORD *)this + 8) = RoomSeCall(
                                    0x25u,
                                    (Vec *)(*((_DWORD *)this + 1) + 0x94),
                                    0,
                                    0,
                                    *((cModel **)this + 1));
        }
        v2 = (_DWORD *)*((_DWORD *)this + 1);
        v2[0x25] = *((_DWORD *)this + 2);
        v2[0x26] = *((_DWORD *)this + 3);
        v2[0x27] = *((_DWORD *)this + 4);
        *(float *)(*((_DWORD *)this + 1) + 0x98) = *((float *)this + 6) + *(float *)(*((_DWORD *)this + 1) + 0x98);
        *((_DWORD *)this + 0xB) = 1;
        *(_WORD *)this = 0;
      }
      return;
    }
  }
  else
  {
    if ( *((_DWORD *)this + 0xA) == 0x15 )
    {
      v3 = RoomSeCall(0x24u, (Vec *)(*((_DWORD *)this + 1) + 0x94), 0, 0, *((cModel **)this + 1));
      *((_DWORD *)this + 8) = v3;
      dword_87BE0C = v3;
    }
    ++*((_BYTE *)this + 1);
  }
  if ( *((_DWORD *)this + 0xA) == 0x15 )
  {
    *(float *)(*((_DWORD *)this + 1) + 0x98) = *(float *)(*((_DWORD *)this + 1) + 0x98) + 40.0;
    v4 = *((_DWORD *)this + 1);
    v5 = *((float *)this + 6) + *((float *)this + 3);
    if ( *(float *)(v4 + 0x98) > v5 )
    {
      *(float *)(v4 + 0x98) = v5;
      ++*((_BYTE *)this + 1);
    }
  }
}

//======================================================================
// cR50fDoor::close
// FO: 0x003B2AC0 | RVA: 0x003B36C0 | VA: 0x007B36C0 | address: VERIFIED
// 1.1.0 FO: 0x003B3BE0 | RVA: 0x003B47E0 | VA: 0x007B47E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR50fDoor::close(_DWORD *this)
{
  int v2; // eax
  int v3; // ecx
  cModel *v4; // [esp-4h] [ebp-Ch]
  float v5; // [esp+4h] [ebp-4h]

  if ( *((_BYTE *)this + 1) )
  {
    if ( *((_BYTE *)this + 1) != 1 )
    {
      if ( *((_BYTE *)this + 1) == 2 )
      {
        if ( *(this + 0xA) == 0x15 )
          *(this + 8) = RoomSeCall(0x27u, (Vec *)(*(this + 1) + 0x94), 0, 0, (cModel *)*(this + 1));
        *(this + 0xB) = 0;
        *(_WORD *)this = 0;
      }
      return;
    }
  }
  else
  {
    if ( *(this + 0xA) == 0x15 )
    {
      v4 = (cModel *)*(this + 1);
      *((float *)this + 7) = -40.0;
      *(this + 8) = RoomSeCall(0x26u, &v4->pos_94, 0, 0, v4);
    }
    ++*((_BYTE *)this + 1);
  }
  if ( *(this + 0xA) == 0x15 )
  {
    v2 = *(this + 1);
    v5 = *((float *)this + 7) - 10.0;
    *((float *)this + 7) = v5;
    *(float *)(v2 + 0x98) = v5 + *(float *)(v2 + 0x98);
    v3 = *(this + 1);
    if ( *((float *)this + 3) > (double)*(float *)(v3 + 0x98) )
    {
      *(float *)(v3 + 0x98) = *((float *)this + 3);
      ++*((_BYTE *)this + 1);
    }
  }
}

//======================================================================
// cR50fDoor::setOpen
// FO: 0x003B2BC0 | RVA: 0x003B37C0 | VA: 0x007B37C0 | address: VERIFIED
// 1.1.0 FO: 0x003B3CE0 | RVA: 0x003B48E0 | VA: 0x007B48E0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR50fDoor::setOpen(_DWORD *this)
{
  if ( *((_BYTE *)this + 0x24) && *(this + 0xB) != 1 && *(_BYTE *)this != 1 )
  {
    *(this + 0xB) = 4;
    *(_WORD *)this = 1;
  }
}

//======================================================================
// cR50fDoor::setClose
// FO: 0x003B2BF0 | RVA: 0x003B37F0 | VA: 0x007B37F0 | address: VERIFIED
// 1.1.0 FO: 0x003B3D10 | RVA: 0x003B4910 | VA: 0x007B4910 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR50fDoor::setClose(_DWORD *this)
{
  if ( *((_BYTE *)this + 0x24) && *(this + 0xB) && *(_BYTE *)this != 2 )
  {
    *(this + 0xB) = 4;
    *(_WORD *)this = 2;
  }
}

//======================================================================
// cR50fDoor::setOpened
// FO: 0x003B2C20 | RVA: 0x003B3820 | VA: 0x007B3820 | address: VERIFIED
// 1.1.0 FO: 0x003B3D40 | RVA: 0x003B4940 | VA: 0x007B4940 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cR50fDoor::setOpened(float *this)
{
  int v1; // eax
  double v2; // st7
  bool result; // al
  float v4; // [esp+0h] [ebp-4h]

  if ( *((_BYTE *)this + 0x24) )
  {
    v1 = *((_DWORD *)this + 1);
    v2 = *(this + 6) + *(this + 3);
    *((_DWORD *)this + 0xB) = 1;
    *(_WORD *)this = 0;
    v4 = v2;
    *(float *)(v1 + 0x98) = v4;
    return SndStop(*((_DWORD *)this + 8), 0);
  }
  return result;
}

//======================================================================
// cR50fDoor::setClosed
// FO: 0x003B2C70 | RVA: 0x003B3870 | VA: 0x007B3870 | address: VERIFIED
// 1.1.0 FO: 0x003B3D90 | RVA: 0x003B4990 | VA: 0x007B4990 | code: same
// called by: nobody found
//======================================================================
bool __thiscall cR50fDoor::setClosed(float *this)
{
  bool result; // al
  int v2; // edx
  double v3; // st7

  result = 0;
  if ( *((_BYTE *)this + 0x24) )
  {
    v2 = *((_DWORD *)this + 1);
    v3 = *(this + 3);
    *(this + 0xB) = 0.0;
    *(_WORD *)this = 0;
    *(float *)(v2 + 0x98) = v3;
    return SndStop(*((_DWORD *)this + 8), 0);
  }
  return result;
}

//======================================================================
// cR50fDoor::getStatus
// FO: 0x003B2CA0 | RVA: 0x003B38A0 | VA: 0x007B38A0 | address: VERIFIED
// 1.1.0 FO: 0x003B3DC0 | RVA: 0x003B49C0 | VA: 0x007B49C0 | code: same
// called by: nobody found
//======================================================================
unsigned int __thiscall cR50fDoor::getStatus(int this)
{
  if ( *(_BYTE *)(this + 0x24) )
    return *(_DWORD *)(this + 0x2C);
  else
    return 0xFFFFFFFF;
}

//======================================================================
// R50a_Event_Function_49E0
// FO: 0x003B2CC0 | RVA: 0x003B38C0 | VA: 0x007B38C0 | address: VERIFIED
// 1.1.0 FO: 0x003B3DE0 | RVA: 0x003B49E0 | VA: 0x007B49E0 | code: same
// called by: R511_CutsceneEventSequence
//======================================================================
void __cdecl R50a_Event_Function_49E0(char a1)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // esi
  int v3; // edi

  ObjPtr = SmdGetObjPtr(0x16);
  v2 = ObjPtr;
  if ( ObjPtr )
    ObjPtr->be_flag_4 |= 0x20u;
  if ( a1 )
  {
    if ( ObjPtr )
      ObjPtr->ang_A0.z = ObjPtr->ang_A0.z - 1.549999952316284;
  }
  else
  {
    SndCall(6u, 7u, &ObjPtr->pos_94, 0, 0, 0);
    v3 = 0x1E;
    do
    {
      if ( v2 )
        v2->ang_A0.z = v2->ang_A0.z - 0.05166666582226753;
      SceSleep(1u);
      --v3;
    }
    while ( v3 );
  }
}

//======================================================================
// R50a_Event_Function_4A80
// FO: 0x003B2D60 | RVA: 0x003B3960 | VA: 0x007B3960 | address: VERIFIED
// 1.1.0 FO: 0x003B3E80 | RVA: 0x003B4A80 | VA: 0x007B4A80 | code: same
// called by: R50fInit
//======================================================================
void __cdecl R50a_Event_Function_4A80(int a1)
{
  cObjScr *ObjPtr; // esi
  cObjScr *v2; // eax
  cModel *v3; // edi
  float v4; // [esp+8h] [ebp-14h]
  Vec newAng; // [esp+Ch] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(7);
  v2 = SmdGetObjPtr(9);
  v3 = v2;
  if ( ObjPtr && v2 )
  {
    newAng.x = ObjPtr->ang_A0.x;
    newAng.y = ObjPtr->ang_A0.y;
    if ( a1 == 1 )
    {
      v4 = 3.141592741012573 * 0.0 / 180.0;
      newAng.z = v4;
      cModel::setAng(ObjPtr, &newAng);
      newAng.x = v3->ang_A0.x;
      newAng.y = v3->ang_A0.y;
      newAng.z = v4;
      cModel::setAng(v3, &newAng);
      pG->Flags_ROOM_0_174[0] |= 0x1000000u;
      SceAtSetEnable(9u, 0);
    }
    else
    {
      newAng.z = 3.1415927;
      cModel::setAng(ObjPtr, &newAng);
      newAng.x = v3->ang_A0.x;
      newAng.y = v3->ang_A0.y;
      newAng.z = 3.1415927;
      cModel::setAng(v3, &newAng);
      pG->Flags_ROOM_0_174[0] &= ~0x1000000u;
    }
  }
}

//======================================================================
// R50fSceBgmCheck_mb
// FO: 0x003B2EC0 | RVA: 0x003B3AC0 | VA: 0x007B3AC0 | address: VERIFIED
// 1.1.0 FO: 0x003B3FE0 | RVA: 0x003B4BE0 | VA: 0x007B4BE0 | code: same
// address taken by: R50fExecCageMain_mb, R50fInit
//======================================================================
void __cdecl __noreturn R50fSceBgmCheck_mb()
{
  char i; // bl

  for ( i = 0; ; i = 1 )
  {
    while ( SceCkFindPL(0) != 1 )
    {
      if ( i == 1 )
      {
        SndRoomStrStop(3);
        i = 0;
      }
LABEL_7:
      SceSleep(1u);
    }
    if ( i )
      goto LABEL_7;
    SndRoomStrStart(1u, 0, 1);
    SceSleep(1u);
  }
}

//======================================================================
// R50fEmSetMain_mb
// FO: 0x003B2F30 | RVA: 0x003B3B30 | VA: 0x007B3B30 | address: VERIFIED
// 1.1.0 FO: 0x003B4050 | RVA: 0x003B4C50 | VA: 0x007B4C50 | code: same
// address taken by: R50fInit
//======================================================================
void __cdecl R50fEmSetMain_mb()
{
  R50F_WORK_mb *v0; // eax
  int v1; // esi
  cEmWrap *v2; // ecx
  cEm *v3; // [esp+4h] [ebp-8h] BYREF
  cEm *ppEm; // [esp+8h] [ebp-4h] BYREF

  SceSleep(1u);
  cEmWrap::setEm(&g_R50f_work->EmWrap_0[4], 0xD6u, 0xFFFFFFFF, 0, 1, 1);
  v0 = g_R50f_work;
  v1 = dword_81E828[g_R50f_work->field_8C];
  v2 = &g_R50f_work->EmWrap_0[v1];
  if ( v2 )
  {
    cEmWrap::setFlag(v2, 1);
    v0 = g_R50f_work;
  }
  ++v0->field_8C;
  v0->field_84[0] = v1;
  getRoomEtcDoor(0xDu, (cEmDoor **)&ppEm, 1);
  getRoomEtcDoor(0xEu, (cEmDoor **)&v3, 1);
  if ( ppEm )
    cEmDoor::setDowned((cEmDoor *)ppEm, 0);
  if ( v3 )
    cEmDoor::setDowned((cEmDoor *)v3, 0);
  SceExit();
}

//======================================================================
// R50a_Event_Function_4D20
// FO: 0x003B3000 | RVA: 0x003B3C00 | VA: 0x007B3C00 | address: VERIFIED
// 1.1.0 FO: 0x003B4120 | RVA: 0x003B4D20 | VA: 0x007B4D20 | code: same
// called by: R50a_Event_Function_5550
//======================================================================
void __cdecl R50a_Event_Function_4D20()
{
  R50F_WORK_mb *v0; // eax
  cObj *SmdObjPtr_0x15_A8; // ecx
  double v2; // st7
  float v3; // [esp+0h] [ebp-4h]

  pG->Flags_SCENARIO_6_52E4[0] |= SCF_c9;
  v0 = g_R50f_work;
  if ( g_R50f_work->field_C8 )
  {
    SmdObjPtr_0x15_A8 = g_R50f_work->SmdObjPtr_0x15_A8;
    v2 = g_R50f_work->field_BC + g_R50f_work->SmdObjPtr_0x15_OrigPos_AC.y;
    g_R50f_work->field_D0 = 1;
    *(_WORD *)&v0->field_A4 = 0;
    v3 = v2;
    SmdObjPtr_0x15_A8->pos_94.y = v3;
    SndStop(v0->SndHandleId_C4, 0);
  }
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// cR50fDoor::move
// FO: 0x003B30A0 | RVA: 0x003B3CA0 | VA: 0x007B3CA0 | address: VERIFIED
// 1.1.0 FO: 0x003B41C0 | RVA: 0x003B4DC0 | VA: 0x007B4DC0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR50fDoor::move(unsigned __int8 *this)
{
  if ( *(this + 0x24) )
    ((void (__thiscall *)(void *))funcs_7B4DD0[*this])(this);
}
// 81E87C: using guessed type void (*funcs_7B4DD0[3])();

//======================================================================
// R50fMain
// FO: 0x003B30C0 | RVA: 0x003B3CC0 | VA: 0x007B3CC0 | address: VERIFIED
// 1.1.0 FO: 0x003B41E0 | RVA: 0x003B4DE0 | VA: 0x007B4DE0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R50fMain()
{
  if ( g_R50f_work->field_C8 )
    ((void (__thiscall *)(void *))funcs_7B4DD0[g_R50f_work->field_A4])(&g_R50f_work->field_A4);
}
// 81E87C: using guessed type void (*funcs_7B4DD0[3])();

//======================================================================
// R50fExecCageUp_mb
// FO: 0x003B30F0 | RVA: 0x003B3CF0 | VA: 0x007B3CF0 | address: VERIFIED
// 1.1.0 FO: 0x003B4210 | RVA: 0x003B4E10 | VA: 0x007B4E10 | code: same
// called by: R50fInit
//======================================================================
cSat *R50fExecCageUp_mb()
{
  cObjScr *ObjPtr; // esi
  R50F_WORK_mb *v1; // ecx
  cSat *Sat_90; // eax
  cSat *result; // eax
  cModel *v4; // [esp+4h] [ebp-30h] BYREF
  cModel *v5; // [esp+8h] [ebp-2Ch] BYREF
  Vec v6; // [esp+Ch] [ebp-28h] BYREF
  Vec v7; // [esp+18h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+24h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(6);
  getRoomEtcDoor(0xDu, (cEmDoor **)&v5, 1);
  getRoomEtcDoor(0xEu, (cEmDoor **)&v4, 1);
  if ( ObjPtr )
  {
    *(float *)g_R50f_work->unk_98 = ObjPtr->pos_94.y;
    newPos.x = ObjPtr->pos_94.x;
    newPos.y = ObjPtr->pos_94.y + 4000.0;
    newPos.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &newPos);
  }
  if ( v5 )
  {
    *(float *)&g_R50f_work->unk_98[4] = v5->pos_94.y;
    v6.x = v5->pos_94.x;
    v6.y = v5->pos_94.y + 4000.0;
    v6.z = v5->pos_94.z;
    cModel::setPos(v5, &v6);
    v5->Motion_1D8.Ang_dist_6C = v5->pos_94;
  }
  if ( v4 )
  {
    *(float *)&g_R50f_work->unk_98[8] = v4->pos_94.y;
    v7.x = v4->pos_94.x;
    v7.y = v4->pos_94.y + 4000.0;
    v7.z = v4->pos_94.z;
    cModel::setPos(v4, &v7);
    v4->Motion_1D8.Ang_dist_6C = v4->pos_94;
  }
  v1 = g_R50f_work;
  Sat_90 = g_R50f_work->Sat_90;
  if ( Sat_90 )
    Sat_90->m_Flag_2A &= ~4u;
  result = v1->Eat_94;
  if ( result )
    result->m_Flag_2A &= ~4u;
  return result;
}

//======================================================================
// R50fExecCageDown_mb
// FO: 0x003B32E0 | RVA: 0x003B3EE0 | VA: 0x007B3EE0 | address: VERIFIED
// 1.1.0 FO: 0x003B4400 | RVA: 0x003B5000 | VA: 0x007B5000 | code: same
// called by: R50a_Event_Function_5240, R50fExecCageMain_mb, R50fInit
//======================================================================
void __cdecl R50fExecCageDown_mb(int a1)
{
  cObjScr *ObjPtr; // esi
  cEmDoor *v2; // ecx
  cEmDoor *v3; // eax
  R50F_WORK_mb *v4; // ecx
  cSat *Sat_90; // eax
  cSat *Eat_94; // eax
  cModel *v7; // [esp+0h] [ebp-30h] BYREF
  cModel *v8; // [esp+4h] [ebp-2Ch] BYREF
  Vec v9; // [esp+8h] [ebp-28h] BYREF
  Vec v10; // [esp+14h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+20h] [ebp-10h] BYREF

  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
    ObjPtr = SmdGetObjPtr(6);
    getRoomEtcDoor(0xDu, (cEmDoor **)&v8, 1);
    getRoomEtcDoor(0xEu, (cEmDoor **)&v7, 1);
    if ( ObjPtr )
    {
      newPos.x = ObjPtr->pos_94.x;
      newPos.y = *(float *)g_R50f_work->unk_98;
      newPos.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &newPos);
    }
    v2 = (cEmDoor *)v8;
    if ( v8 )
    {
      v9.x = v8->pos_94.x;
      v9.y = *(float *)&g_R50f_work->unk_98[4];
      v9.z = v8->pos_94.z;
      cModel::setPos(v8, &v9);
      v8->Motion_1D8.Ang_dist_6C = v8->pos_94;
      v2 = (cEmDoor *)v8;
    }
    v3 = (cEmDoor *)v7;
    if ( v7 )
    {
      v10.x = v7->pos_94.x;
      v10.y = *(float *)&g_R50f_work->unk_98[8];
      v10.z = v7->pos_94.z;
      cModel::setPos(v7, &v10);
      v7->Motion_1D8.Ang_dist_6C = v7->pos_94;
      v2 = (cEmDoor *)v8;
      v3 = (cEmDoor *)v7;
    }
    if ( a1 == 1 )
    {
      if ( v2 )
      {
        cEmDoor::setLock(
          v2,
          (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
          0,
          1u);
        v3 = (cEmDoor *)v7;
      }
      if ( v3 )
        cEmDoor::setLock(
          v3,
          (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
          0,
          1u);
    }
    v4 = g_R50f_work;
    Sat_90 = g_R50f_work->Sat_90;
    if ( Sat_90 )
      Sat_90->m_Flag_2A |= 4u;
    Eat_94 = v4->Eat_94;
    if ( Eat_94 )
      Eat_94->m_Flag_2A |= 4u;
  }
}

//======================================================================
// R50a_Event_Function_5240
// FO: 0x003B3520 | RVA: 0x003B4120 | VA: 0x007B4120 | address: VERIFIED
// 1.1.0 FO: 0x003B4640 | RVA: 0x003B5240 | VA: 0x007B5240 | code: same
// called by: R50fExecCageMain_mb
//======================================================================
void __cdecl R50a_Event_Function_5240()
{
  R50F_WORK_mb *v0; // eax
  cObj *SmdObjPtr_0x15_A8; // ecx
  double y; // st7
  int v3; // esi
  R50F_WORK_mb *v4; // eax
  int v5; // edi
  int v6; // ebx
  int v7; // esi
  cEmWrap *v8; // ecx

  v0 = g_R50f_work;
  if ( g_R50f_work->field_C8 )
  {
    SmdObjPtr_0x15_A8 = g_R50f_work->SmdObjPtr_0x15_A8;
    y = g_R50f_work->SmdObjPtr_0x15_OrigPos_AC.y;
    g_R50f_work->field_D0 = 0;
    *(_WORD *)&v0->field_A4 = 0;
    SmdObjPtr_0x15_A8->pos_94.y = y;
    SndStop(v0->SndHandleId_C4, 0);
  }
  R50fExecCageDown_mb(1);
  SndStop(dword_87BE08, 0);
  SndCall(6u, 8u, &pPL->pos_94, 0, 0, 0);
  cModel::setPos(pPL, &stru_81E804);
  cModel::setAng(pPL, &newAng);
  cEmWrap::setNoSuspend(&g_R50f_work->EmWrap_0[1], 0);
  cEmWrap::setNoSuspend(g_R50f_work->EmWrap_0, 0);
  cEmWrap::setNoSuspend(&g_R50f_work->EmWrap_0[3], 0);
  cEmWrap::setNoSuspend(&g_R50f_work->EmWrap_0[2], 0);
  cEmWrap::setNoSuspend(&g_R50f_work->EmWrap_0[4], 0);
  cEmWrap::setNoSuspend(&g_R50f_work->EmWrap_0[5], 0);
  cEmWrap::setNoSuspend(&g_R50f_work->EmWrap_0[6], 0);
  cEmWrap::setNoSuspend(&g_R50f_work->EmWrap_0[7], 0);
  cEmWrap::setNoSuspend(&g_R50f_work->EmWrap_0[8], 0);
  cEmWrap::setNoSuspend(&g_R50f_work->EmWrap_0[9], 0);
  cEmWrap::setNoSuspend((cEmWrap *)g_R50f_work->unk_78, 0);
  cEmWrap::setGoto(&g_R50f_work->EmWrap_0[1], &stru_81E7C8, 1);
  cEmWrap::setGoto(g_R50f_work->EmWrap_0, &stru_81E7BC, 1);
  cEmWrap::setGoto(&g_R50f_work->EmWrap_0[3], &stru_81E7E0, 1);
  cEmWrap::setGoto(&g_R50f_work->EmWrap_0[2], &stru_81E7D4, 1);
  g_R50f_work->field_8C = 0;
  v3 = 2;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
    v3 = 1;
  v4 = g_R50f_work;
  v5 = 0x84;
  v6 = v3;
  do
  {
    v7 = dword_81E828[v4->field_8C];
    v8 = &v4->EmWrap_0[v7];
    if ( v8 )
    {
      cEmWrap::setFlag(v8, 1);
      v4 = g_R50f_work;
    }
    *(cEm **)((char *)&v4->EmWrap_0[0].m_pEm_0 + v5) = (cEm *)v7;
    ++v4->field_8C;
    v5 += 4;
    --v6;
  }
  while ( v6 );
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    SceExec(0x14u, R50F_EnemySpawnLoop, 0, 0, SCE_PRIO_2, 0);
  SceEventEnd(0);
  SceExit();
}
// 3B5412: conditional instruction was optimized away because esi.4 is in (1..2)
// 81E7BC: using guessed type Vec stru_81E7BC;
// 81E7C8: using guessed type Vec stru_81E7C8;
// 81E7D4: using guessed type Vec stru_81E7D4;

//======================================================================
// R50a_Event_Function_5550
// FO: 0x003B3830 | RVA: 0x003B4430 | VA: 0x007B4430 | address: VERIFIED
// 1.1.0 FO: 0x003B4950 | RVA: 0x003B5550 | VA: 0x007B5550 | code: same
// address taken by: R50fInit, R511_CutsceneEventSequence
//======================================================================
void __cdecl R50a_Event_Function_5550()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R50F_WORK_mb *v1; // eax

  while ( !cItemMgr::check(&ItemMgr, 0x1Bu) )
    SceSleep(1u);
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 0x11);
  SceSleep(3u);
  SmdSetTrans(0x17, 1);
  SndCall(6u, 6u, 0, 0, 0, 0);
  SceSleep(3u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  pG->Flags_KEY_LOCK_4_52FC[0] |= KYF_ST5_03;
  SceAtSetEnable(0xCu, 0);
  SceAtSetEnable(2u, 1);
  SceAtSetEnable(0xDu, 0);
  SceMesSet(6u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  CameraControl::CutCall(&CamCtrl, 0x10);
  v1 = g_R50f_work;
  if ( g_R50f_work->field_C8 && g_R50f_work->field_D0 != 1 && g_R50f_work->field_A4 != 1 )
  {
    g_R50f_work->field_D0 = 4;
    *(_WORD *)&v1->field_A4 = 1;
  }
  SceSetEventCancel(1, R50a_Event_Function_4D20, 0, 0xFFFFFFFF, 1);
  SceSleep(0x64u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R50a_Event_Function_4D20();
  SceExit();
}

//======================================================================
// R50fExecCageMain_mb
// FO: 0x003B39E0 | RVA: 0x003B45E0 | VA: 0x007B45E0 | address: VERIFIED
// 1.1.0 FO: 0x003B4B00 | RVA: 0x003B5700 | VA: 0x007B5700 | code: same
// address taken by: R50fInit
//======================================================================
void R50fExecCageMain_mb()
{
  cObjScr *ObjPtr; // edi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v2; // eax
  int v3; // esi
  double v4; // st7
  R50F_WORK_mb *v5; // eax
  int v6; // esi
  int v7; // ebx
  R50F_WORK_mb *v8; // eax
  int v9; // edi
  cEmWrap *v10; // esi
  cModel *v11; // [esp+1Ch] [ebp-34h] BYREF
  cModel *v12; // [esp+20h] [ebp-30h] BYREF
  int v13; // [esp+24h] [ebp-2Ch]
  Vec newPos; // [esp+28h] [ebp-28h] BYREF
  Vec v15; // [esp+34h] [ebp-1Ch] BYREF
  Vec v16; // [esp+40h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(6);
  getRoomEtcDoor(0xDu, (cEmDoor **)&v11, 1);
  getRoomEtcDoor(0xEu, (cEmDoor **)&v12, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    SceExit();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  SceAtSetEnable(3u, 0);
  if ( pG->dynamicDifficultyLevel_4F98 <= 3u || !pG->languageId_4FA3 )
  {
    v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v2->save_flg_4[0] |= 0x2000000u;
  }
  SceDestroyEm(0x10, 0x20);
  EmListSetAlive(0xD1u, 0);
  EmListSetAlive(0xDFu, 0);
  EmListSetAlive(0xE0u, 0);
  EmListSetAlive(0xE3u, 0);
  EmListSetAlive(0xE4u, 0);
  cEmWrap::setEm(&g_R50f_work->EmWrap_0[1], 0xCCu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(g_R50f_work->EmWrap_0, 0xCBu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R50f_work->EmWrap_0[3], 0xD5u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R50f_work->EmWrap_0[2], 0xD2u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R50f_work->EmWrap_0[4], 0xD6u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R50f_work->EmWrap_0[5], 0xD7u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R50f_work->EmWrap_0[6], 0xD8u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R50f_work->EmWrap_0[7], 0xD9u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R50f_work->EmWrap_0[8], 0xDAu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm(&g_R50f_work->EmWrap_0[9], 0xEEu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)g_R50f_work->unk_78, 0xEFu, 0xFFFFFFFF, 0, 1, 1);
  SndRoomStrStop(3);
  SndBgmTblSet(0x50Fu, 1u);
  SndRoomStrStart(1u, 0, 1);
  SndSeStopDoor();
  SndBlkStop(0);
  SndBlkStop(1u);
  SceExec(0x14u, R50fSceBgmCheck_mb, 0, 0, SCE_PRIO_2, 0);
  SceEventStart(0);
  SceSetEventCancel(1, R50a_Event_Function_5240, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 6);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  pPL->beginEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 1);
  cModel::setPos(pPL, &stru_81E7F8);
  cModel::setAng(pPL, &stru_81E810);
  MotionSetCore(
    pPL,
    &pPL->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  v3 = 0;
  dword_87BE08 = SndCall(6u, 0, &pPL->pos_94, 0, 0, 0);
  v13 = 0;
  do
  {
    v4 = 4000.0;
    if ( ObjPtr )
    {
      newPos.x = ObjPtr->pos_94.x;
      newPos.y = *(float *)g_R50f_work->unk_98 + 4000.0 - 4000.0 * (double)v13 / 20.0;
      newPos.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &newPos);
      v4 = 4000.0;
    }
    if ( v11 )
    {
      v15.x = v11->pos_94.x;
      v15.y = *(float *)&g_R50f_work->unk_98[4] + v4 - v4 * (double)v13 / 20.0;
      v15.z = v11->pos_94.z;
      cModel::setPos(v11, &v15);
      v4 = 4000.0;
      v11->Motion_1D8.Ang_dist_6C = v11->pos_94;
    }
    if ( v12 )
    {
      v16.x = v12->pos_94.x;
      v16.y = *(float *)&g_R50f_work->unk_98[8] + v4 - v4 * (double)v13 / 20.0;
      v16.z = v12->pos_94.z;
      cModel::setPos(v12, &v16);
      v12->Motion_1D8.Ang_dist_6C = v12->pos_94;
    }
    SceSleep(1u);
    v13 = ++v3;
  }
  while ( v3 < 0x14 );
  SndStop(dword_87BE08, 0);
  SndCall(6u, 1u, &pPL->pos_94, 0, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  cModel::setPos(pPL, &stru_81E804);
  cModel::setAng(pPL, &newAng);
  MotionSetCore(
    pPL,
    &pPL->Motion_1D8,
    (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x33]),
    0,
    0,
    (MOTION_FLAGS_mb)4u,
    0.0,
    0);
  R50fExecCageDown_mb(1);
  CameraControl::CutCall(&CamCtrl, 0x10);
  v5 = g_R50f_work;
  if ( !g_R50f_work->field_C8 )
    goto LABEL_22;
  if ( g_R50f_work->field_D0 && g_R50f_work->field_A4 != 2 )
  {
    g_R50f_work->field_D0 = 4;
    *(_WORD *)&v5->field_A4 = 2;
  }
  while ( !v5->field_C8 || v5->field_D0 )
  {
LABEL_22:
    SceSleep(1u);
    v5 = g_R50f_work;
  }
  CameraControl::CutCall(&CamCtrl, 7);
  cEmWrap::setGoto(&g_R50f_work->EmWrap_0[1], &stru_81E7C8, 1);
  cEmWrap::setNoSuspend(&g_R50f_work->EmWrap_0[1], 1u);
  cEmWrap::setGoto(g_R50f_work->EmWrap_0, &stru_81E7BC, 1);
  cEmWrap::setNoSuspend(g_R50f_work->EmWrap_0, 1u);
  SceSleep(0x32u);
  CameraControl::CutCall(&CamCtrl, 8);
  cEmWrap::setGoto(&g_R50f_work->EmWrap_0[2], &stru_81E7D4, 1);
  cEmWrap::setNoSuspend(&g_R50f_work->EmWrap_0[2], 1u);
  cEmWrap::setGoto(&g_R50f_work->EmWrap_0[3], &stru_81E7E0, 1);
  cEmWrap::setNoSuspend(&g_R50f_work->EmWrap_0[3], 1u);
  SceSleep(0x32u);
  CameraControl::CutCall(&CamCtrl, 9);
  g_R50f_work->field_8C = 0;
  v6 = 2;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
    v6 = 1;
  v7 = 0x84;
  v13 = v6;
  do
  {
    v8 = g_R50f_work;
    v9 = dword_81E828[g_R50f_work->field_8C];
    v10 = &g_R50f_work->EmWrap_0[v9];
    if ( v10 )
    {
      cEmWrap::setFlag(&g_R50f_work->EmWrap_0[v9], 1);
      v8 = g_R50f_work;
    }
    *(cEm **)((char *)&v8->EmWrap_0[0].m_pEm_0 + v7) = (cEm *)v9;
    ++v8->field_8C;
    cEmWrap::setNoSuspend(v10, 1u);
    v7 += 4;
    --v13;
  }
  while ( v13 );
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R50a_Event_Function_5240();
}
// 3B5DA2: conditional instruction was optimized away because esi.4 is in (1..2)
// 81E7BC: using guessed type Vec stru_81E7BC;
// 81E7C8: using guessed type Vec stru_81E7C8;
// 81E7D4: using guessed type Vec stru_81E7D4;

//======================================================================
// R511_CutsceneEventSequence
// FO: 0x003B4300 | RVA: 0x003B4F00 | VA: 0x007B4F00 | address: VERIFIED
// 1.1.0 FO: 0x003B5420 | RVA: 0x003B6020 | VA: 0x007B6020 | code: same
// address taken by: R50fInit
//======================================================================
void R511_CutsceneEventSequence()
{
  ROOM_SAVE_DATA *roomSavePtr; // eax

  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 0x11);
  SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    pG->Flags_SCENARIO_6_52E4[0] |= SCF_c7;
    SceMesSet(4u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    R50a_Event_Function_49E0(0);
    SceAtSetEnable(0xBu, 1);
    SceExec(0x14u, R50a_Event_Function_5550, 0, 0, SCE_PRIO_2, 0);
  }
  SceMesSet(5u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    roomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSavePtr->save_flg_4[0] |= 0x80000000;
    goto LABEL_8;
  }
  if ( !cItemMgr::num_0(&ItemMgr, 0x1Bu) )
  {
LABEL_8:
    SceEventEnd(0);
    goto LABEL_6;
  }
  SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  SceEventEnd(0);
LABEL_6:
  SceExit();
}

//======================================================================
// R50fInit
// FO: 0x003B44A0 | RVA: 0x003B50A0 | VA: 0x007B50A0 | address: VERIFIED
// 1.1.0 FO: 0x003B55C0 | RVA: 0x003B61C0 | VA: 0x007B61C0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R50fInit()
{
  uint8_t EmIdFromList; // al
  cObjScr *ObjPtr; // esi
  R50F_WORK_mb *v2; // eax
  cObjScr *v3; // eax
  double z; // st7
  R50F_WORK_mb *v5; // esi
  cObjScr *v6; // eax
  bool v7; // zf
  cModel *SmdObjPtr_0x15_A8; // eax
  R50F_WORK_mb *v9; // eax
  double y; // st7
  cObj *v11; // ecx
  double v12; // st7
  double v13; // st7
  cEm *ppEm; // [esp+4h] [ebp-24h] BYREF
  float v15; // [esp+8h] [ebp-20h]
  Vec pAng; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pPos; // [esp+18h] [ebp-10h] BYREF

  g_R50f_work = (R50F_WORK_mb *)mem_calloc(0xE0u, 0, 0, 1, 0xDu);
  SceAtSetEnable(0xAu, 0);
  EmIdFromList = GetEmIdFromList(0xCBu);
  EmReadSearch(EmIdFromList, 0, 0);
  R50a_Event_Function_4A80(1);
  SmdSetTrans(9, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  getRoomEtcBarred(0, (cEmBarred **)&ppEm, 1);
  if ( ppEm )
    cEmBarred::setOpened((cEmBarred *)ppEm);
  ObjPtr = SmdGetObjPtr(6);
  if ( ObjPtr )
  {
    v2 = g_R50f_work;
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    g_R50f_work->Sat_90 = 0;
    pAng.x = 0.0;
    v2->Eat_94 = 0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    g_R50f_work->Sat_90 = cSatMgr::create(
                            &SatMgr,
                            (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                            0,
                            &pPos,
                            &pAng,
                            1u);
    g_R50f_work->Eat_94 = cSatMgr::create(
                            &EatMgr,
                            (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                            0,
                            &pPos,
                            &pAng,
                            1u);
    R50fExecCageUp_mb();
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    {
      R50fExecCageDown_mb(0);
      SceExec(0x14u, R50fEmSetMain_mb, 0, 0, SCE_PRIO_2, 0);
      SceExec(0x14u, R50fSceBgmCheck_mb, 0, 0, SCE_PRIO_2, 0);
    }
    else
    {
      SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, R50fExecCageMain_mb, 0, 1u);
    }
    ObjPtr->matUpdate(ObjPtr);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
  {
    SceAtSetEnable(0xDu, 0);
  }
  else
  {
    SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, R511_CutsceneEventSequence, 0, 1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
      SceAtSetEnable(0xBu, 0);
    else
      SceExec(0x14u, R50a_Event_Function_5550, 0, 0, SCE_PRIO_2, 0);
    SceAtSetEnable(2u, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    v3 = SmdGetObjPtr(0x16);
    if ( v3 )
    {
      z = v3->ang_A0.z;
      v3->be_flag_4 |= 0x20u;
      v3->ang_A0.z = z - 1.549999952316284;
    }
  }
  v5 = g_R50f_work;
  g_R50f_work->field_C8 = 0;
  v5->SmdObjNum_mb_CC = 0x15;
  v6 = SmdGetObjPtr(0x15);
  v5->SmdObjPtr_0x15_A8 = v6;
  if ( v6 )
  {
    v6->be_flag_4 |= 0x20u;
    v7 = v5->SmdObjNum_mb_CC == 0x15;
    SmdObjPtr_0x15_A8 = v5->SmdObjPtr_0x15_A8;
    v5->SmdObjPtr_0x15_OrigPos_AC = SmdObjPtr_0x15_A8->pos_94;
    v5->SmdObjPtr_0x15_OrigAng_B8 = SmdObjPtr_0x15_A8->ang_A0.y;
    v5->field_BC = 0.0;
    if ( v7 )
      v5->field_BC = 2700.0;
    v5->field_A4 = 0;
    v5->field_C8 = 1;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    v9 = g_R50f_work;
    if ( g_R50f_work->field_C8 )
    {
      v13 = g_R50f_work->field_BC;
      g_R50f_work->field_D0 = 1;
      v15 = v13 + v9->SmdObjPtr_0x15_OrigPos_AC.y;
      y = v15;
      goto LABEL_29;
    }
LABEL_30:
    SmdSetTrans(0x17, 0);
    goto LABEL_31;
  }
  v7 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0;
  v9 = g_R50f_work;
  if ( v7 )
  {
    if ( g_R50f_work->field_C8 )
    {
      y = g_R50f_work->SmdObjPtr_0x15_OrigPos_AC.y;
      g_R50f_work->field_D0 = 0;
LABEL_29:
      *(_WORD *)&v9->field_A4 = 0;
      v9->SmdObjPtr_0x15_A8->pos_94.y = y;
      SndStop(v9->SndHandleId_C4, 0);
      goto LABEL_30;
    }
    goto LABEL_30;
  }
  if ( g_R50f_work->field_C8 )
  {
    v11 = g_R50f_work->SmdObjPtr_0x15_A8;
    v12 = g_R50f_work->field_BC + g_R50f_work->SmdObjPtr_0x15_OrigPos_AC.y;
    g_R50f_work->field_D0 = 1;
    *(_WORD *)&v9->field_A4 = 0;
    v15 = v12;
    v11->pos_94.y = v15;
    SndStop(v9->SndHandleId_C4, 0);
  }
LABEL_31:
  OpenBoxMain(OpenBoxUpZM, 1, 0x5B, 0x11, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// dynInit_flt_87BE10_plusPi_6FF5C0
// FO: 0x006FE9C0 | RVA: 0x006FF5C0 | VA: 0x00AFF5C0 | address: VERIFIED
// 1.1.0 FO: 0x006FFD10 | RVA: 0x00700910 | VA: 0x00B00910 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BE10_plusPi_6FF5C0()
{
  flt_87BE10 = flt_81E844 + 3.141592741012573;
}
// 81E844: using guessed type float flt_81E844;
// 87BE10: using guessed type float flt_87BE10;

