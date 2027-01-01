// st5/r513.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 90 | FO 0x003B6190 .. 0x006FEA40

#include "bio4.h"

// ---- Globals used only by this file ----
char byte_729DA4[44] = // EXE VA 0x00B28624 (1.1.0: 0x00B29DA4) LIKELY
{
  '\x03',
  '\n',
  '\v',
  '\f',
  '\r',
  '\x0E',
  '\x0F',
  '\x10',
  '\x11',
  '\x12',
  '\x14',
  ' ',
  ')',
  '+',
  ',',
  '-',
  '.',
  '/',
  '2',
  '3',
  '4',
  '5',
  '6',
  '7',
  '8',
  '9',
  '>',
  'e',
  'f',
  'g',
  'h',
  'i',
  'j',
  '\xAC',
  '\xAD',
  '\xAE',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0',
  '\0'
}; // weak
int dword_81E8F8 = 8; // weak | EXE VA 0x00C1B090 (1.1.0: 0x00C1E8F8) VERIFIED
float flt_81E900 = 1.5707964; // weak | EXE VA 0x00C1B098 (1.1.0: 0x00C1E900) VERIFIED
float flt_81E904 = 0.017453292; // weak | EXE VA 0x00C1B09C (1.1.0: 0x00C1E904) VERIFIED
int dword_81E93C[] = { 150 }; // weak | EXE VA 0x00C1B0D4 (1.1.0: 0x00C1E93C) VERIFIED
int dword_81E940[6] = { 150, 150, 150, 150, 150, 0 }; // weak | EXE VA 0x00C1B0D8 (1.1.0: 0x00C1E940) VERIFIED
float flt_81E958[] = { 10750.0 }; // weak | EXE VA 0x00C1B0F0 (1.1.0: 0x00C1E958) VERIFIED
float flt_81E95C[] = { -11000.0 }; // weak | EXE VA 0x00C1B0F4 (1.1.0: 0x00C1E95C) VERIFIED
float flt_81E960[] = { -1750.0 }; // weak | EXE VA 0x00C1B0F8 (1.1.0: 0x00C1E960) VERIFIED
int dword_81E9DC[4] = { 15, 30, 0, 0 }; // weak | EXE VA 0x00C1B174 (1.1.0: 0x00C1E9DC) VERIFIED
int dword_81E9EC[] = { 90 }; // weak | EXE VA 0x00C1B184 (1.1.0: 0x00C1E9EC) VERIFIED
int dword_81E9F0[11] = { 90, 90, 90, 90, 90, 90, 90, 90, 90, 0, 0 }; // weak | EXE VA 0x00C1B188 (1.1.0: 0x00C1E9F0) VERIFIED
int dword_81EA1C[6] = { 15, 15, 30, 0, 0, 0 }; // weak | EXE VA 0x00C1B1B4 (1.1.0: 0x00C1EA1C) VERIFIED
_UNKNOWN unk_81EA34; // weak | EXE VA 0x00C1B1CC (1.1.0: 0x00C1EA34) VERIFIED
float flt_81EA70[3] = { 0.0, 0.0, 0.0 }; // weak | EXE VA 0x00C1B208 (1.1.0: 0x00C1EA70) VERIFIED
int dword_81EA7C[] = { 90 }; // weak | EXE VA 0x00C1B214 (1.1.0: 0x00C1EA7C) VERIFIED
int dword_81EA80[11] = { 90, 90, 90, 90, 90, 90, 90, 90, 90, 0, 0 }; // weak | EXE VA 0x00C1B218 (1.1.0: 0x00C1EA80) VERIFIED
int dword_81EAAC[6] = { 15, 30, 15, 0, 0, 0 }; // weak | EXE VA 0x00C1B244 (1.1.0: 0x00C1EAAC) VERIFIED
_UNKNOWN unk_81EAC4; // weak | EXE VA 0x00C1B25C (1.1.0: 0x00C1EAC4) VERIFIED
float flt_81EB00[3] = { 0.0, 0.0, 0.0 }; // weak | EXE VA 0x00C1B298 (1.1.0: 0x00C1EB00) VERIFIED
int dword_81EB0C[] = { 90 }; // weak | EXE VA 0x00C1B2A4 (1.1.0: 0x00C1EB0C) VERIFIED
int dword_81EB10[11] = { 90, 90, 90, 90, 90, 90, 90, 90, 90, 0, 0 }; // weak | EXE VA 0x00C1B2A8 (1.1.0: 0x00C1EB10) VERIFIED
int dword_81EB3C[6] = { 0, 30, 0, 15, 15, 0 }; // weak | EXE VA 0x00C1B2D4 (1.1.0: 0x00C1EB3C) VERIFIED
_UNKNOWN unk_81EB54; // weak | EXE VA 0x00C1B2EC (1.1.0: 0x00C1EB54) VERIFIED
float flt_81EB90[3] = { 0.0, 0.0, 0.0 }; // weak | EXE VA 0x00C1B328 (1.1.0: 0x00C1EB90) VERIFIED
int dword_81EB9C[] = { 90 }; // weak | EXE VA 0x00C1B334 (1.1.0: 0x00C1EB9C) VERIFIED
int dword_81EBA0[11] = { 90, 90, 90, 90, 90, 90, 90, 90, 90, 0, 0 }; // weak | EXE VA 0x00C1B338 (1.1.0: 0x00C1EBA0) VERIFIED
int dword_81EBCC[6] = { 15, 15, 30, 0, 0, 0 }; // weak | EXE VA 0x00C1B364 (1.1.0: 0x00C1EBCC) VERIFIED
_UNKNOWN unk_81EBE4; // weak | EXE VA 0x00C1B37C (1.1.0: 0x00C1EBE4) VERIFIED
float flt_81EC20[3] = { 0.0, 0.0, 0.0 }; // weak | EXE VA 0x00C1B3B8 (1.1.0: 0x00C1EC20) VERIFIED
float flt_81EC2C = 300.0; // weak | EXE VA 0x00C1B3C4 (1.1.0: 0x00C1EC2C) VERIFIED
_UNKNOWN unk_81EC30; // weak | EXE VA 0x00C1B3C8 (1.1.0: 0x00C1EC30) VERIFIED
uint32_t dword_81EC48 = 0u; // weak | EXE VA 0x00C1B3E0 (1.1.0: 0x00C1EC48) VERIFIED
float flt_81EC4C = 300.0; // weak | EXE VA 0x00C1B3E4 (1.1.0: 0x00C1EC4C) VERIFIED
_UNKNOWN unk_81EC50; // weak | EXE VA 0x00C1B3E8 (1.1.0: 0x00C1EC50) VERIFIED
uint32_t dword_81EC78[2] = { 0u, 0u }; // weak | EXE VA 0x00C1B410 (1.1.0: 0x00C1EC78) VERIFIED
Vec stru_81EC80[4] = // EXE VA 0x00C1B418 (1.1.0: 0x00C1EC80) VERIFIED
{
  { 1600.0, -5000.0, -23540.0 },
  { 4995.0, -5000.0, -24325.0 },
  { 8300.0, -5000.0, -24890.0 },
  { -6050.0, -8000.0, -28320.0 }
};
Vec stru_81ECBC[4] = // EXE VA 0x00C1B454 (1.1.0: 0x00C1ECBC) VERIFIED
{
  { 1600.0, -5000.0, -23540.0 },
  { 3850.0, -5000.0, -29700.0 },
  { -9115.0, -8000.0, -32545.0 },
  { -9675.0, -13000.0, -25250.0 }
};
float flt_81ECF8 = -180.0; // weak | EXE VA 0x00C1B490 (1.1.0: 0x00C1ECF8) VERIFIED
float flt_81ECFC = -110.0; // weak | EXE VA 0x00C1B494 (1.1.0: 0x00C1ECFC) VERIFIED
float flt_81ED00 = 500.0; // weak | EXE VA 0x00C1B498 (1.1.0: 0x00C1ED00) VERIFIED
float flt_81ED04 = 2.0; // weak | EXE VA 0x00C1B49C (1.1.0: 0x00C1ED04) VERIFIED
float flt_81ED08 = -8000.0; // weak | EXE VA 0x00C1B4A0 (1.1.0: 0x00C1ED08) VERIFIED
float flt_81ED0C = 5.0; // weak | EXE VA 0x00C1B4A4 (1.1.0: 0x00C1ED0C) VERIFIED
float flt_81ED10 = -12000.0; // weak | EXE VA 0x00C1B4A8 (1.1.0: 0x00C1ED10) VERIFIED
int dword_81ED14 = 33; // weak | EXE VA 0x00C1B4AC (1.1.0: 0x00C1ED14) VERIFIED
R513_WORK_mb *g_R513_work; // EXE VA 0x00C785BC (1.1.0: 0x00C7BE3C) VERIFIED
float flt_87BE40; // weak | EXE VA 0x00C785C0 (1.1.0: 0x00C7BE40) VERIFIED
int dword_87BE68; // weak | EXE VA 0x00C785E8 (1.1.0: 0x00C7BE68) VERIFIED
int dword_87BE6C; // weak | EXE VA 0x00C785EC (1.1.0: 0x00C7BE6C) VERIFIED
_UNKNOWN unk_F10000; // weak

//======================================================================
// wrap_CountDown_warnTime_3B6D90
// FO: 0x003B6190 | RVA: 0x003B6D90 | VA: 0x007B6D90 | address: VERIFIED
// 1.1.0 FO: 0x003B72B0 | RVA: 0x003B7EB0 | VA: 0x007B7EB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void __thiscall wrap_CountDown_warnTime_3B6D90(_DWORD *this, int a2, int a3, int a4)
{
  CountDown::warnTime((CountDown *)(this + 0x26), a2, a3, a4);
}

//======================================================================
// FlagClearThread
// FO: 0x003B61B0 | RVA: 0x003B6DB0 | VA: 0x007B6DB0 | address: VERIFIED
// 1.1.0 FO: 0x003B72D0 | RVA: 0x003B7ED0 | VA: 0x007B7ED0 | code: same
// address taken by: R513Init
//======================================================================
void __noreturn FlagClearThread()
{
  while ( 1 )
  {
    pG->Flags_STATUS_0_501C[0] &= ~STA_RIDE_GONDOLA;
    SceSleep(1u);
  }
}
// 3B7ED0: using guessed type void __noreturn FlagClearThread();

//======================================================================
// R513_cleanupInactiveEmWrap
// FO: 0x003B61D0 | RVA: 0x003B6DD0 | VA: 0x007B6DD0 | address: VERIFIED
// 1.1.0 FO: 0x003B72F0 | RVA: 0x003B7EF0 | VA: 0x007B7EF0 | code: same
// called by: R513Main
//======================================================================
bool R513_cleanupInactiveEmWrap()
{
  int i; // esi
  bool isAlive; // al

  for ( i = 0; i < 0x44; ++i )
  {
    isAlive = cEmWrap::isAlive(&g_R513_work->EmWrap_0[i]);
    if ( isAlive )
    {
      isAlive = cEmWrap::isActive(&g_R513_work->EmWrap_0[i]);
      if ( !isAlive )
      {
        isAlive = cEmWrap::ckResetEnable(&g_R513_work->EmWrap_0[i]);
        if ( *(_DWORD *)&isAlive )
          isAlive = cEmWrap::destroy(&g_R513_work->EmWrap_0[i]);
      }
    }
  }
  return isAlive;
}
// 3B7F25: variable 'isAlive' is possibly undefined

//======================================================================
// R50a_Event_Function_7F60
// FO: 0x003B6240 | RVA: 0x003B6E40 | VA: 0x007B6E40 | address: VERIFIED
// 1.1.0 FO: 0x003B7360 | RVA: 0x003B7F60 | VA: 0x007B7F60 | code: same
// called by: R513Init
//======================================================================
void R50a_Event_Function_7F60()
{
  int v0; // ebx
  int i; // edi
  int v2; // esi
  cEm4e *Ptr; // eax
  int v4; // ecx
  int j; // esi
  _DWORD v6[8]; // [esp+Ch] [ebp-44h]
  _DWORD v7[3]; // [esp+2Ch] [ebp-24h]
  int v8; // [esp+38h] [ebp-18h]
  int v9; // [esp+3Ch] [ebp-14h]
  int v10; // [esp+40h] [ebp-10h]
  int v11; // [esp+44h] [ebp-Ch]
  int v12; // [esp+48h] [ebp-8h]

  v0 = 0;
  v7[0] = 0x3B;
  v7[1] = 0x3C;
  v7[2] = 0x3D;
  v8 = 0x3E;
  v9 = 0x3F;
  v10 = 0x40;
  v11 = 0x41;
  v12 = 0x42;
  v6[0] = 0x17;
  v6[1] = 0x19;
  v6[2] = 0x1A;
  v6[3] = 0x1B;
  v6[4] = 0x1C;
  v6[5] = 0x1D;
  v6[6] = 0x1E;
  v6[7] = 0x1F;
  for ( i = 0; i < 8; ++i )
  {
    v2 = v7[i];
    cEmWrap::setEm(&g_R513_work->EmWrap_0[v2], v6[i], 0xFFFFFFFF, 0, 1, 1);
    Ptr = (cEm4e *)cEmWrap::getPtr(&g_R513_work->EmWrap_0[v2]);
    if ( Ptr )
    {
      if ( !Ptr->type_101 )
      {
        v4 = v0 % 2;
        ++v0;
        if ( v4 )
          cEm4e::setGatlingSound(Ptr, 1);
      }
    }
  }
  v8 = 0x3B;
  v9 = 0x3C;
  v10 = 0x3F;
  v11 = 0x41;
  v12 = 0x42;
  for ( j = 0; j < 5; ++j )
    cEmWrap::setTrans(&g_R513_work->EmWrap_0[*(&v8 + j)], 0);
}

//======================================================================
// R513_ConfigureSpecificEnemies
// FO: 0x003B63E0 | RVA: 0x003B6FE0 | VA: 0x007B6FE0 | address: VERIFIED
// 1.1.0 FO: 0x003B7500 | RVA: 0x003B8100 | VA: 0x007B8100 | code: same
// called by: R513Init, R513_endEvent_3BC220
//======================================================================
cEm *R513_ConfigureSpecificEnemies()
{
  int enemyIndex; // esi
  cEm *enemyPtr; // eax
  cEm_vtbl *v2; // edx
  _DWORD enemyIDs[3]; // [esp+4h] [ebp-10h]

  enemyIDs[0] = 0x3D;
  enemyIDs[1] = 0x3E;
  enemyIDs[2] = 0x40;
  for ( enemyIndex = 0; enemyIndex < 3; ++enemyIndex )
  {
    enemyPtr = cEmWrap::getPtr(&g_R513_work->EmWrap_0[enemyIDs[enemyIndex]]);
    if ( enemyPtr )
    {
      v2 = enemyPtr->__vftable;
      enemyPtr->flag_3D0 |= 1u;
      enemyPtr = (cEm *)((int (__thiscall *)(cEm *, _DWORD))v2->setNoSuspend)(enemyPtr, 0);
    }
  }
  return enemyPtr;
}

//======================================================================
// R513_Event_Function_8190
// FO: 0x003B6470 | RVA: 0x003B7070 | VA: 0x007B7070 | address: VERIFIED
// 1.1.0 FO: 0x003B7590 | RVA: 0x003B8190 | VA: 0x007B8190 | code: same
// called by: R513Init
//======================================================================
cObjScr *R513_Event_Function_8190()
{
  uint32_t *pRoom_40; // eax
  uint32_t *v1; // ecx
  uint32_t v2; // edx
  int v3; // edi
  uint32_t v4; // eax
  int v5; // esi
  cObjBattery *v6; // eax
  R513_WORK_mb *v7; // ecx
  cObjScr *ObjPtr; // eax
  cObjScr *result; // eax
  cModelData *bin[2]; // [esp+0h] [ebp-18h]
  uint32_t tpl[2]; // [esp+8h] [ebp-10h]
  uint32_t type[2]; // [esp+10h] [ebp-8h]

  if ( (dword_87BE64 & 1) == 0 )
  {
    dword_87BE64 |= 1u;
    flt_87BE4C = 2.3561945;
    flt_87BE50 = 0.0;
    flt_87BE54 = 0.0;
    flt_87BE58 = 3.141592741012573 + 0.0;
    flt_87BE5C = 0.0;
  }
  type[1] = 1;
  pRoom_40 = pG->pRoom_40;
  v1 = pRoom_40;
  bin[0] = (cModelData *)((char *)pRoom_40 + pRoom_40[0x33]);
  bin[1] = (cModelData *)((char *)pRoom_40 + pRoom_40[0x31]);
  v2 = pRoom_40[0x34];
  v3 = 0;
  v4 = (uint32_t)pRoom_40 + pRoom_40[0x32];
  type[0] = 0;
  tpl[0] = (uint32_t)v1 + v2;
  tpl[1] = v4;
  v5 = 0;
  do
  {
    v6 = SetObjBattery(
           bin[v5],
           tpl[v5],
           (Vec *)((char *)&unk_81E920 + v3),
           (Vec *)((char *)&unk_87BE48 + v3),
           type[v5]);
    v7 = g_R513_work;
    g_R513_work->ObjBattery_344[v5] = v6;
    v6->be_flag_4 &= ~0x20u;
    v7->ObjBattery_344[v5]->be_flag_4 &= ~2u;
    v3 += 0xC;
    ++v5;
  }
  while ( v3 < 0x18 );
  ObjPtr = SmdGetObjPtr(0xA7);
  ObjPtr->be_flag_4 &= ~2u;
  result = SmdGetObjPtr(0xA8);
  result->be_flag_4 &= ~2u;
  return result;
}
// 87BE4C: using guessed type float flt_87BE4C;
// 87BE50: using guessed type float flt_87BE50;
// 87BE54: using guessed type float flt_87BE54;
// 87BE58: using guessed type float flt_87BE58;
// 87BE5C: using guessed type float flt_87BE5C;
// 87BE64: using guessed type int dword_87BE64;

//======================================================================
// R513_createObject_3B71C0
// FO: 0x003B65C0 | RVA: 0x003B71C0 | VA: 0x007B71C0 | address: VERIFIED
// 1.1.0 FO: 0x003B76E0 | RVA: 0x003B82E0 | VA: 0x007B82E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513Init
//======================================================================
cObjScr *__cdecl R513_createObject_3B71C0(char a1)
{
  int v1; // ebx
  int v2; // edi
  cEm *v3; // eax
  cEm *v4; // esi
  void (__thiscall *setNoSuspend)(cModel *__hidden, BOOL); // eax
  cObjScr *result; // eax
  float start_seq_frame; // [esp+4h] [ebp-38h]
  uint32_t gondolaNo; // [esp+1Ch] [ebp-20h]
  Vec pPos; // [esp+20h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+2Ch] [ebp-10h] BYREF

  pPos.x = 0.0;
  pPos.y = 0.0;
  v1 = 0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  gondolaNo = 0;
  pAng.y = 0.0;
  v2 = 0x330;
  pAng.z = 0.0;
  do
  {
    v3 = (cEm *)SetObjGon(
                  (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
                  (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
                  &pPos,
                  &pAng,
                  gondolaNo);
    v4 = v3;
    *(cEm **)((char *)&g_R513_work->EmWrap_0[0].m_pEm_0 + v2) = v3;
    if ( v3 )
    {
      setNoSuspend = v3->setNoSuspend;
      v4->be_flag_4 |= 0x1000u;
      setNoSuspend(v4, 1);
      start_seq_frame = (float)(v1 / 4);
      MotionSetCore(
        v4,
        &v4->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
        0,
        0,
        (MOTION_FLAGS_mb)4u,
        start_seq_frame,
        0);
      LODWORD(v4->yarare_344.offset_0.y) = a1 != 0;
    }
    ++gondolaNo;
    v2 += 4;
    v1 += 0x3E8;
  }
  while ( v2 < 0x340 );
  SmdGetObjPtr(0x40)->pModelInfo_15C->texanm_info_E8.flg_0 = 0;
  SmdGetObjPtr(0x41)->type_101 = 0;
  result = SmdGetObjPtr(0x42);
  result->type_101 = 0;
  return result;
}

//======================================================================
// R513_setTriggers_3B7340
// FO: 0x003B6740 | RVA: 0x003B7340 | VA: 0x007B7340 | address: VERIFIED
// 1.1.0 FO: 0x003B7860 | RVA: 0x003B8460 | VA: 0x007B8460 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513Main
//======================================================================
void R513_setTriggers_3B7340()
{
  int i; // esi
  int j; // ebx
  cModel *v2; // ecx
  int k; // edi
  uint32_t v4; // esi
  int at_no[3]; // [esp+4h] [ebp-10h]

  at_no[0] = 0;
  at_no[1] = 1;
  at_no[2] = 0x11;
  for ( i = 0; i < 3; ++i )
    SceAtSetEnable(at_no[i], 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
  {
    for ( j = 0x330; j < 0x340; j += 4 )
    {
      v2 = *(cEm **)((char *)&g_R513_work->EmWrap_0[0].m_pEm_0 + j);
      if ( v2 )
      {
        cModel::getPartsPtr(v2, 1);
        for ( k = 0; k < 3; ++k )
        {
          v4 = at_no[k];
          SceAtSetEnable(v4, 1);
          if ( (pG->Flags_STATUS_0_501C[0] & STA_RIDE_GONDOLA) != 0 )
            SceAtSetActType(v4, ACT_GET_OFF);
          else
            SceAtSetActType(v4, ACT_RIDE);
        }
      }
    }
  }
}

//======================================================================
// R513_startEvent_3B7450
// FO: 0x003B6850 | RVA: 0x003B7450 | VA: 0x007B7450 | address: VERIFIED
// 1.1.0 FO: 0x003B7970 | RVA: 0x003B8570 | VA: 0x007B8570 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R513Init
//======================================================================
void __cdecl R513_startEvent_3B7450(int a1)
{
  uint32_t *pRoom_40; // eax
  uint32_t *v2; // ecx
  uint32_t v3; // edx
  uint32_t v4; // eax
  int v5; // edi
  int i; // esi
  int v7; // ecx
  char v8; // bl
  bool v9; // bl
  int v10; // edi
  int j; // esi
  cModel *v12; // ecx
  cParts *PartsPtr; // eax
  cObj *v14; // eax
  cObj *v15; // esi
  void (__thiscall *setNoSuspend)(cModel *__hidden, BOOL); // eax
  int v17; // edi
  cObjGon *v18; // ecx
  Vec *p_world_70; // eax
  int k; // esi
  int v21; // ecx
  float Distance_0; // [esp+24h] [ebp-ECh]
  int v23; // [esp+28h] [ebp-E8h]
  float v24; // [esp+2Ch] [ebp-E4h]
  Vec newAng; // [esp+34h] [ebp-DCh] BYREF
  Vec newPos; // [esp+40h] [ebp-D0h] BYREF
  float v27[18]; // [esp+4Ch] [ebp-C4h] BYREF
  uint16_t *v28[6]; // [esp+94h] [ebp-7Ch]
  Vec v29; // [esp+ACh] [ebp-64h] BYREF
  float v30; // [esp+B8h] [ebp-58h]
  float v31; // [esp+BCh] [ebp-54h]
  float v32; // [esp+C0h] [ebp-50h]
  float v33; // [esp+C4h] [ebp-4Ch]
  float v34; // [esp+C8h] [ebp-48h]
  float v35; // [esp+CCh] [ebp-44h]
  float v36; // [esp+D0h] [ebp-40h]
  float v37; // [esp+D4h] [ebp-3Ch]
  float v38; // [esp+D8h] [ebp-38h]
  float v39; // [esp+DCh] [ebp-34h]
  float v40; // [esp+E0h] [ebp-30h]
  float v41; // [esp+E4h] [ebp-2Ch]
  float v42; // [esp+E8h] [ebp-28h]
  float v43; // [esp+ECh] [ebp-24h]
  float v44; // [esp+F0h] [ebp-20h]
  uint16_t *pMot[3]; // [esp+F4h] [ebp-1Ch]
  Vec v46; // [esp+100h] [ebp-10h] BYREF

  pRoom_40 = pG->pRoom_40;
  v2 = pRoom_40;
  v28[0] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x28]);
  v28[1] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x29]);
  v28[2] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2A]);
  v28[3] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2B]);
  v28[4] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2C]);
  v28[5] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2D]);
  pMot[0] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x21]);
  pMot[1] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x22]);
  pMot[2] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x23]);
  LODWORD(v46.x) = (char *)pRoom_40 + pRoom_40[0x25];
  v3 = pRoom_40[0x26];
  v4 = pRoom_40[0x27];
  v27[0] = 12200.0;
  v27[1] = -13000.0;
  v27[2] = -21600.0;
  v5 = a1;
  v27[3] = 12200.0;
  LODWORD(v46.y) = (char *)v2 + v3;
  v27[4] = -5600.0;
  LODWORD(v46.z) = (char *)v2 + v4;
  v27[5] = -5050.0;
  v27[6] = 12200.0;
  v27[7] = -11000.0;
  v27[8] = -5400.0;
  v27[0xB] = -5400.0;
  v27[9] = 12200.0;
  v27[0xC] = 12200.0;
  v27[0xF] = 12200.0;
  v27[0xA] = -11000.0;
  v27[0xD] = -13000.0;
  v27[0xE] = -21600.0;
  v27[0x10] = -5600.0;
  v27[0x11] = -5050.0;
  v29.x = 0.0;
  v29.y = -3.1400001;
  v34 = -3.1400001;
  v29.z = 0.0;
  v30 = 0.0;
  v31 = 0.0;
  v32 = 0.0;
  v33 = 0.0;
  v35 = 0.0;
  v36 = 0.0;
  v37 = 0.0;
  v38 = 0.0;
  v39 = 0.0;
  v40 = -2.29;
  v41 = 0.0;
  v42 = 0.0;
  v43 = 0.0;
  v44 = 0.0;
  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  SceEventStart(0);
  for ( i = 0x330; i < 0x340; i += 4 )
  {
    v7 = *(int *)((char *)&g_R513_work->EmWrap_0[0].m_pEm_0 + i);
    if ( v7 )
      (*(void (__thiscall **)(int, _DWORD))(*(_DWORD *)v7 + 0x14))(v7, 0);
  }
  v24 = 1.0e12;
  v8 = pG->Flags_STATUS_0_501C[0];
  pPL->flags_3E8 &= ~1u;
  v9 = (v8 & 0x20) != 0;
  v23 = 4;
  if ( !v9 )
  {
    v10 = 0;
    for ( j = 0x330; j < 0x340; j += 4 )
    {
      v12 = *(cEm **)((char *)&g_R513_work->EmWrap_0[0].m_pEm_0 + j);
      if ( v12 )
      {
        PartsPtr = cModel::getPartsPtr(v12, 1);
        Distance_0 = GetDistance_0(&pPL->pos_94, &PartsPtr->world_70);
        if ( Distance_0 <= (double)v24 )
        {
          v24 = Distance_0;
          v23 = v10;
        }
      }
      ++v10;
    }
    v5 = a1;
  }
  v14 = SetObjSmd(
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
          &newPos,
          &newAng,
          0x10u,
          1);
  v15 = v14;
  if ( v14 )
  {
    setNoSuspend = v14->setNoSuspend;
    v15->be_flag_4 |= 0x1000u;
    setNoSuspend(v15, 1);
    MotionSetCore(v15, &v15->Motion_1D8, (&(&pMot[2 * v9])[v9])[v5], 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
  }
  pPL->beginEvent(pPL, 0);
  pPL->atari_2B4.m_flag_1A &= ~0x100u;
  pPL->setNoSuspend(pPL, 1);
  cModel::setPos(pPL, &newPos);
  cModel::setAng(pPL, &newAng);
  v17 = v9 + v5 + 2 * v9;
  MotionSetCore(pPL, &pPL->Motion_1D8, v28[v17], 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
  while ( !MotionGetState(pPL) )
    SceSleep(1u);
  if ( v15 )
    cObjMgr::destroy(&ObjMgr, v15);
  if ( v9 )
  {
    p_world_70 = (Vec *)&v27[3 * v17];
  }
  else
  {
    if ( v23 == 4 )
      goto LABEL_24;
    v18 = g_R513_work->ObjGon_330[v23];
    if ( !v18 )
      goto LABEL_24;
    p_world_70 = &cModel::getPartsPtr(v18, 1)->world_70;
  }
  cModel::setPos(pPL, p_world_70);
LABEL_24:
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 && v9 && a1 == 1 )
  {
    v46.x = v39;
    v46.y = -2.8;
    v46.z = v41;
    cModel::setAng(pPL, &v46);
  }
  else
  {
    cModel::setAng(pPL, &v29 + v17);
  }
  MotionClear(pPL, 0);
  pPL->move(pPL);
  pPL->atari_2B4.m_flag_1A |= 0x100u;
  for ( k = 0x330; k < 0x340; k += 4 )
  {
    v21 = *(int *)((char *)&g_R513_work->EmWrap_0[0].m_pEm_0 + k);
    if ( v21 )
      (*(void (__thiscall **)(int, int))(*(_DWORD *)v21 + 0x14))(v21, 1);
  }
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// noxref_3B8B90
// FO: 0x003B6E70 | RVA: 0x003B7A70 | VA: 0x007B7A70 | address: VERIFIED
// 1.1.0 FO: 0x003B7F90 | RVA: 0x003B8B90 | VA: 0x007B8B90 | code: same
// called by: nobody found
//======================================================================
void __usercall noxref_3B8B90(int a1@<eax>, int a2@<edi>, int a3)
{
  cEm *v4; // eax
  int v5; // esi

  v4 = EmSetEvent(&pG->Em_list_5410[a3]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v4->emListIndex_3A0 = a3;
    v5 = a1;
    cEmWrap::setPtr_0(&g_R513_work->EmWrap_0[v5], v4, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[v5], 1);
    if ( a2 )
    {
      if ( a2 == 0x10 )
        cEmWrap::setFindPL(&g_R513_work->EmWrap_0[v5]);
      else
        cEmWrap::setGoto(&g_R513_work->EmWrap_0[v5], &pPL->pos_94, a2);
    }
  }
}

//======================================================================
// R513_spawnEnemies_3B7B40
// FO: 0x003B6F40 | RVA: 0x003B7B40 | VA: 0x007B7B40 | address: VERIFIED
// 1.1.0 FO: 0x003B8060 | RVA: 0x003B8C60 | VA: 0x007B8C60 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513Init
//======================================================================
void __cdecl R513_spawnEnemies_3B7B40()
{
  cEm *v0; // eax
  R513_WORK_mb *v1; // ecx
  cEm *v2; // eax
  cEmWrap *v3; // ecx
  cEm *v4; // eax
  cEmWrap *v5; // ecx

  SceSleep(1u);
  v0 = EmSetEvent(&pG->Em_list_5410[0x5D]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = g_R513_work;
    v0->emListIndex_3A0 = 0x5D;
    cEmWrap::setPtr_0(v1->EmWrap_0, v0, 1);
    cEmWrap::setFlag(g_R513_work->EmWrap_0, 1);
    cEmWrap::setFindPL(g_R513_work->EmWrap_0);
  }
  v2 = EmSetEvent(&pG->Em_list_5410[0x5E]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = &g_R513_work->EmWrap_0[1];
    v2->emListIndex_3A0 = 0x5E;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[1], 1);
    cEmWrap::setGoto(&g_R513_work->EmWrap_0[1], &pPL->pos_94, 8);
  }
  v4 = EmSetEvent(&pG->Em_list_5410[0x60]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v5 = &g_R513_work->EmWrap_0[3];
    v4->emListIndex_3A0 = 0x60;
    cEmWrap::setPtr_0(v5, v4, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[3], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[3]);
  }
  SceDestroyEm(0x10, 0x20);
  SceExit();
}

//======================================================================
// R513_removeEnemies_3B7D00
// FO: 0x003B7100 | RVA: 0x003B7D00 | VA: 0x007B7D00 | address: VERIFIED
// 1.1.0 FO: 0x003B8220 | RVA: 0x003B8E20 | VA: 0x007B8E20 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513Init
//======================================================================
void R513_removeEnemies_3B7D00()
{
  EmFarDelete(dword_81E8F8 - 2, 0x44, 0, g_R513_work->EmWrap_0);
  SceSleep(1u);
  SceExit();
}
// 81E8F8: using guessed type int dword_81E8F8;

//======================================================================
// R513_spawnEnemies_3B7D40
// FO: 0x003B7140 | RVA: 0x003B7D40 | VA: 0x007B7D40 | address: VERIFIED
// 1.1.0 FO: 0x003B8260 | RVA: 0x003B8E60 | VA: 0x007B8E60 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R513Init, R513_endEvent_3BCF00
//======================================================================
void R513_spawnEnemies_3B7D40()
{
  cEm *v0; // eax
  cEmWrap *v1; // ecx
  cEm *v2; // eax
  cEmWrap *v3; // ecx
  cEm *v4; // eax
  cEmWrap *v5; // ecx
  cEm *v6; // eax
  cEmWrap *v7; // ecx
  cEm *v8; // eax
  cEmWrap *v9; // ecx
  cEm *v10; // eax
  cEmWrap *v11; // ecx
  cEm *v12; // eax
  cEmWrap *v13; // ecx

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
  {
    EmFarDelete(dword_81E8F8 - 5, 0x44, 0, g_R513_work->EmWrap_0);
    v4 = EmSetEvent(&pG->Em_list_5410[0x68]);
    if ( v4 == errEm )
    {
      cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
    }
    else
    {
      v5 = &g_R513_work->EmWrap_0[0xB];
      v4->emListIndex_3A0 = 0x68;
      cEmWrap::setPtr_0(v5, v4, 1);
      cEmWrap::setFlag(&g_R513_work->EmWrap_0[0xB], 1);
      cEmWrap::setGoto(&g_R513_work->EmWrap_0[0xB], &pPL->pos_94, 0xF);
    }
    SceSleep(1u);
    v6 = EmSetEvent(&pG->Em_list_5410[0x69]);
    if ( v6 == errEm )
    {
      cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
    }
    else
    {
      v7 = &g_R513_work->EmWrap_0[0xC];
      v6->emListIndex_3A0 = 0x69;
      cEmWrap::setPtr_0(v7, v6, 1);
      cEmWrap::setFlag(&g_R513_work->EmWrap_0[0xC], 1);
      cEmWrap::setGoto(&g_R513_work->EmWrap_0[0xC], &pPL->pos_94, 0xF);
    }
    SceSleep(1u);
    v8 = EmSetEvent(&pG->Em_list_5410[0x6A]);
    if ( v8 == errEm )
    {
      cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
    }
    else
    {
      v9 = &g_R513_work->EmWrap_0[0xD];
      v8->emListIndex_3A0 = 0x6A;
      cEmWrap::setPtr_0(v9, v8, 1);
      cEmWrap::setFlag(&g_R513_work->EmWrap_0[0xD], 1);
      cEmWrap::setGoto(&g_R513_work->EmWrap_0[0xD], &pPL->pos_94, 0xF);
    }
    SceSleep(1u);
    v10 = EmSetEvent(&pG->Em_list_5410[0x6D]);
    if ( v10 == errEm )
    {
      cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
    }
    else
    {
      v11 = &g_R513_work->EmWrap_0[0x10];
      v10->emListIndex_3A0 = 0x6D;
      cEmWrap::setPtr_0(v11, v10, 1);
      cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x10], 1);
      cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x10]);
    }
    SceSleep(1u);
    v12 = EmSetEvent(&pG->Em_list_5410[0x7A]);
    if ( v12 != errEm )
    {
      v13 = &g_R513_work->EmWrap_0[0x1D];
      v12->emListIndex_3A0 = 0x7A;
      cEmWrap::setPtr_0(v13, v12, 1);
      cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x1D], 1);
      cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x1D]);
      goto LABEL_7;
    }
    goto LABEL_21;
  }
  EmFarDelete(dword_81E8F8 - 2, 0x44, 0, g_R513_work->EmWrap_0);
  v0 = EmSetEvent(&pG->Em_list_5410[0x85]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = &g_R513_work->EmWrap_0[0x28];
    v0->emListIndex_3A0 = 0x85;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x28], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x28]);
  }
  SceSleep(1u);
  v2 = EmSetEvent(&pG->Em_list_5410[0x85]);
  if ( v2 == errEm )
  {
LABEL_21:
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
    goto LABEL_7;
  }
  v3 = &g_R513_work->EmWrap_0[0x29];
  v2->emListIndex_3A0 = 0x85;
  cEmWrap::setPtr_0(v3, v2, 1);
  cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x29], 1);
  cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x29]);
LABEL_7:
  SceExit();
}
// 81E8F8: using guessed type int dword_81E8F8;

//======================================================================
// R513_spawnEnemies_3B81E0
// FO: 0x003B75E0 | RVA: 0x003B81E0 | VA: 0x007B81E0 | address: VERIFIED
// 1.1.0 FO: 0x003B8700 | RVA: 0x003B9300 | VA: 0x007B9300 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R513Init, R513_endEvent_3BCF00
//======================================================================
void R513_spawnEnemies_3B81E0()
{
  cEm *v0; // eax
  cEmWrap *v1; // ecx
  cEm *v2; // eax
  cEmWrap *v3; // ecx
  cEm *v4; // eax
  cEmWrap *v5; // ecx
  cEm *v6; // eax
  cEmWrap *v7; // ecx
  cEm *v8; // eax
  cEmWrap *v9; // ecx
  cEm *v10; // eax
  cEmWrap *v11; // ecx
  cEm *v12; // eax
  cEmWrap *v13; // ecx

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
  {
    EmFarDelete(dword_81E8F8 - 5, 0x44, 0, g_R513_work->EmWrap_0);
    v8 = EmSetEvent(&pG->Em_list_5410[0x6C]);
    if ( v8 == errEm )
    {
      cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
    }
    else
    {
      v9 = &g_R513_work->EmWrap_0[0xF];
      v8->emListIndex_3A0 = 0x6C;
      cEmWrap::setPtr_0(v9, v8, 1);
      cEmWrap::setFlag(&g_R513_work->EmWrap_0[0xF], 1);
      cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0xF]);
    }
    SceSleep(1u);
    v10 = EmSetEvent(&pG->Em_list_5410[0x6E]);
    if ( v10 == errEm )
    {
      cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
    }
    else
    {
      v11 = &g_R513_work->EmWrap_0[0x11];
      v10->emListIndex_3A0 = 0x6E;
      cEmWrap::setPtr_0(v11, v10, 1);
      cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x11], 1);
      cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x11]);
    }
    SceSleep(1u);
    v12 = EmSetEvent(&pG->Em_list_5410[0x70]);
    if ( v12 != errEm )
    {
      v13 = &g_R513_work->EmWrap_0[0x13];
      v12->emListIndex_3A0 = 0x70;
      cEmWrap::setPtr_0(v13, v12, 1);
      cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x13], 1);
      cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x13]);
      goto LABEL_13;
    }
    goto LABEL_21;
  }
  EmFarDelete(dword_81E8F8 - 4, 0x44, 0, g_R513_work->EmWrap_0);
  v0 = EmSetEvent(&pG->Em_list_5410[0x76]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = &g_R513_work->EmWrap_0[0x19];
    v0->emListIndex_3A0 = 0x76;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x19], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x19]);
  }
  SceSleep(1u);
  v2 = EmSetEvent(&pG->Em_list_5410[0x8A]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = &g_R513_work->EmWrap_0[0x2D];
    v2->emListIndex_3A0 = 0x8A;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x2D], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x2D]);
  }
  SceSleep(1u);
  v4 = EmSetEvent(&pG->Em_list_5410[0x8B]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v5 = &g_R513_work->EmWrap_0[0x2E];
    v4->emListIndex_3A0 = 0x8B;
    cEmWrap::setPtr_0(v5, v4, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x2E], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x2E]);
  }
  SceSleep(1u);
  v6 = EmSetEvent(&pG->Em_list_5410[0x8C]);
  if ( v6 == errEm )
  {
LABEL_21:
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
    goto LABEL_13;
  }
  v7 = &g_R513_work->EmWrap_0[0x2F];
  v6->emListIndex_3A0 = 0x8C;
  cEmWrap::setPtr_0(v7, v6, 1);
  cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x2F], 1);
  cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x2F]);
LABEL_13:
  SceExit();
}
// 81E8F8: using guessed type int dword_81E8F8;

//======================================================================
// R513_spawnEnemies_3B8630
// FO: 0x003B7A30 | RVA: 0x003B8630 | VA: 0x007B8630 | address: VERIFIED
// 1.1.0 FO: 0x003B8B50 | RVA: 0x003B9750 | VA: 0x007B9750 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513Init
//======================================================================
void R513_spawnEnemies_3B8630()
{
  cEm *v0; // eax
  cEmWrap *v1; // ecx

  EmFarDelete(dword_81E8F8 - 1, 0x44, 0, g_R513_work->EmWrap_0);
  v0 = EmSetEvent(&pG->Em_list_5410[0x83]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = &g_R513_work->EmWrap_0[0x26];
    v0->emListIndex_3A0 = 0x83;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x26], 1);
    cEmWrap::setGoto(&g_R513_work->EmWrap_0[0x26], &pPL->pos_94, 0xF);
  }
  SceExit();
}
// 81E8F8: using guessed type int dword_81E8F8;

//======================================================================
// R513_spawnEnemies_3B8700
// FO: 0x003B7B00 | RVA: 0x003B8700 | VA: 0x007B8700 | address: VERIFIED
// 1.1.0 FO: 0x003B8C20 | RVA: 0x003B9820 | VA: 0x007B9820 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513Init
//======================================================================
void R513_spawnEnemies_3B8700()
{
  cEm *v0; // eax
  cEmWrap *v1; // ecx
  cEm *v2; // eax
  cEmWrap *v3; // ecx

  EmFarDelete(dword_81E8F8 - 2, 0x44, 0, g_R513_work->EmWrap_0);
  v0 = EmSetEvent(&pG->Em_list_5410[0x73]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = &g_R513_work->EmWrap_0[0x16];
    v0->emListIndex_3A0 = 0x73;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x16], 1);
    cEmWrap::setGoto(&g_R513_work->EmWrap_0[0x16], &pPL->pos_94, 0xF);
  }
  SceSleep(1u);
  v2 = EmSetEvent(&pG->Em_list_5410[0x74]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = &g_R513_work->EmWrap_0[0x17];
    v2->emListIndex_3A0 = 0x74;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x17], 1);
    cEmWrap::setGoto(&g_R513_work->EmWrap_0[0x17], &pPL->pos_94, 8);
  }
  SceExit();
}
// 81E8F8: using guessed type int dword_81E8F8;

//======================================================================
// R513_spawnEnemies_3B8870
// FO: 0x003B7C70 | RVA: 0x003B8870 | VA: 0x007B8870 | address: VERIFIED
// 1.1.0 FO: 0x003B8D90 | RVA: 0x003B9990 | VA: 0x007B9990 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R513Init
//======================================================================
void R513_spawnEnemies_3B8870()
{
  cEm *v0; // eax
  cEmWrap *v1; // ecx
  cEm *v2; // eax
  cEmWrap *v3; // ecx
  cEm *v4; // eax
  cEmWrap *v5; // ecx
  cEm *v6; // eax
  cEmWrap *v7; // ecx

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    SceExit();
  EmFarDelete(dword_81E8F8 - 4, 0x44, 0, g_R513_work->EmWrap_0);
  v0 = EmSetEvent(&pG->Em_list_5410[0x7D]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = &g_R513_work->EmWrap_0[0x20];
    v0->emListIndex_3A0 = 0x7D;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x20], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x20]);
  }
  SceSleep(1u);
  v2 = EmSetEvent(&pG->Em_list_5410[0x7E]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = &g_R513_work->EmWrap_0[0x21];
    v2->emListIndex_3A0 = 0x7E;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x21], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x21]);
  }
  SceSleep(1u);
  v4 = EmSetEvent(&pG->Em_list_5410[0x7F]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v5 = &g_R513_work->EmWrap_0[0x22];
    v4->emListIndex_3A0 = 0x7F;
    cEmWrap::setPtr_0(v5, v4, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x22], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x22]);
  }
  SceSleep(1u);
  v6 = EmSetEvent(&pG->Em_list_5410[0x80]);
  if ( v6 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v7 = &g_R513_work->EmWrap_0[0x23];
    v6->emListIndex_3A0 = 0x80;
    cEmWrap::setPtr_0(v7, v6, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x23], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x23]);
  }
  SceExit();
}
// 81E8F8: using guessed type int dword_81E8F8;

//======================================================================
// R513_spawnEnemies_3B8B10
// FO: 0x003B7F10 | RVA: 0x003B8B10 | VA: 0x007B8B10 | address: VERIFIED
// 1.1.0 FO: 0x003B9030 | RVA: 0x003B9C30 | VA: 0x007B9C30 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513Init
//======================================================================
void R513_spawnEnemies_3B8B10()
{
  cEm *v0; // eax
  cEmWrap *v1; // ecx
  cEm *v2; // eax
  cEmWrap *v3; // ecx

  EmFarDelete(dword_81E8F8 - 2, 0x44, 0, g_R513_work->EmWrap_0);
  v0 = EmSetEvent(&pG->Em_list_5410[0x7B]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = &g_R513_work->EmWrap_0[0x1E];
    v0->emListIndex_3A0 = 0x7B;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x1E], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x1E]);
  }
  SceSleep(1u);
  v2 = EmSetEvent(&pG->Em_list_5410[0x7C]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = &g_R513_work->EmWrap_0[0x1F];
    v2->emListIndex_3A0 = 0x7C;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x1F], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x1F]);
  }
  SceExit();
}
// 81E8F8: using guessed type int dword_81E8F8;

//======================================================================
// R513_spawnEnemies_3B8C60
// FO: 0x003B8060 | RVA: 0x003B8C60 | VA: 0x007B8C60 | address: VERIFIED
// 1.1.0 FO: 0x003B9180 | RVA: 0x003B9D80 | VA: 0x007B9D80 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513_setPosAng_3BDBC0
//======================================================================
void R513_spawnEnemies_3B8C60()
{
  cEm *v0; // eax
  cEmWrap *v1; // ecx
  cEm *v2; // eax
  cEmWrap *v3; // ecx
  cEm *v4; // eax
  cEmWrap *v5; // ecx

  SceDestroyEm(0x10, 0x20);
  v0 = EmSetEvent(&pG->Em_list_5410[0x8D]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = &g_R513_work->EmWrap_0[0x30];
    v0->emListIndex_3A0 = 0x8D;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x30], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x30]);
  }
  v2 = EmSetEvent(&pG->Em_list_5410[0x8E]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = &g_R513_work->EmWrap_0[0x31];
    v2->emListIndex_3A0 = 0x8E;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x31], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x31]);
  }
  v4 = EmSetEvent(&pG->Em_list_5410[0x8F]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v5 = &g_R513_work->EmWrap_0[0x32];
    v4->emListIndex_3A0 = 0x8F;
    cEmWrap::setPtr_0(v5, v4, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x32], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x32]);
  }
}

//======================================================================
// noxref_3B9F30
// FO: 0x003B8210 | RVA: 0x003B8E10 | VA: 0x007B8E10 | address: VERIFIED
// 1.1.0 FO: 0x003B9330 | RVA: 0x003B9F30 | VA: 0x007B9F30 | code: same
// called by: nobody found
//======================================================================
char noxref_3B9F30()
{
  char result; // al

  if ( cEmWrap::isAlive(&g_R513_work->EmWrap_0[0x30]) )
    cEmWrap::destroy(&g_R513_work->EmWrap_0[0x30]);
  if ( cEmWrap::isAlive(&g_R513_work->EmWrap_0[0x31]) )
    cEmWrap::destroy(&g_R513_work->EmWrap_0[0x31]);
  result = cEmWrap::isAlive(&g_R513_work->EmWrap_0[0x32]);
  if ( result )
    return cEmWrap::destroy(&g_R513_work->EmWrap_0[0x32]);
  return result;
}

//======================================================================
// R513_spawnEnemies_3B8EA0
// FO: 0x003B82A0 | RVA: 0x003B8EA0 | VA: 0x007B8EA0 | address: VERIFIED
// 1.1.0 FO: 0x003B93C0 | RVA: 0x003B9FC0 | VA: 0x007B9FC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513_MainBattleManager
//======================================================================
void R513_spawnEnemies_3B8EA0()
{
  cEm *v0; // eax
  cEmWrap *v1; // ecx
  cEm *v2; // eax
  cEmWrap *v3; // ecx
  cEm *v4; // eax
  cEmWrap *v5; // ecx
  cEm *v6; // eax
  cEmWrap *v7; // ecx

  SceDestroyEm(0x10, 0x20);
  v0 = EmSetEvent(&pG->Em_list_5410[0x71]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = &g_R513_work->EmWrap_0[0x14];
    v0->emListIndex_3A0 = 0x71;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x14], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x14]);
  }
  v2 = EmSetEvent(&pG->Em_list_5410[0x81]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = &g_R513_work->EmWrap_0[0x24];
    v2->emListIndex_3A0 = 0x81;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x24], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x24]);
  }
  v4 = EmSetEvent(&pG->Em_list_5410[0x82]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v5 = &g_R513_work->EmWrap_0[0x25];
    v4->emListIndex_3A0 = 0x82;
    cEmWrap::setPtr_0(v5, v4, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x25], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x25]);
  }
  v6 = EmSetEvent(&pG->Em_list_5410[0x84]);
  if ( v6 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v7 = &g_R513_work->EmWrap_0[0x27];
    v6->emListIndex_3A0 = 0x84;
    cEmWrap::setPtr_0(v7, v6, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x27], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x27]);
  }
}

//======================================================================
// after_func
// FO: 0x003B84D0 | RVA: 0x003B90D0 | VA: 0x007B90D0 | address: VERIFIED
// 1.1.0 FO: 0x003B95F0 | RVA: 0x003BA1F0 | VA: 0x007BA1F0 | code: same
// address taken by: R513Init
//======================================================================
void __cdecl after_func(int a1)
{
  if ( a1 == 0xAD )
    OpenBoxMain(OpenBoxUpZP, 1, 0x5B, 2, 0xFFFFFFFF, 0xFFFFFFFF);
  SceExit();
}

//======================================================================
// R513_openBoxAD_3B9100
// FO: 0x003B8500 | RVA: 0x003B9100 | VA: 0x007B9100 | address: VERIFIED
// 1.1.0 FO: 0x003B9620 | RVA: 0x003BA220 | VA: 0x007BA220 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513Init
//======================================================================
void __cdecl R513_openBoxAD_3B9100(int a1)
{
  if ( a1 == 0xAD )
    OpenBoxMain(OpenBoxUpZP, 0, 0x5B, 2, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r513_em_near_delete
// FO: 0x003B8530 | RVA: 0x003B9130 | VA: 0x007B9130 | address: VERIFIED
// 1.1.0 FO: 0x003B9650 | RVA: 0x003BA250 | VA: 0x007BA250 | code: same
// called by: R513_MainBattleManager, R513_setPosAng_3BDBC0
//======================================================================
int __cdecl r513_em_near_delete(float a1, int em_wrap_no)
{
  int v2; // ebx
  int v3; // esi
  int v4; // edi
  cEm *Ptr; // eax
  double v7; // [esp+4h] [ebp-10h]
  double v8; // [esp+4h] [ebp-10h]
  double v9; // [esp+Ch] [ebp-8h]
  double v10; // [esp+Ch] [ebp-8h]
  double v11; // [esp+Ch] [ebp-8h]
  float em_wrap_noa; // [esp+20h] [ebp+Ch]

  v2 = 0;
  SceCountEmAliveGanado();
  if ( em_wrap_no > 0 )
  {
    v3 = 0;
    v4 = em_wrap_no;
    do
    {
      if ( cEmWrap::isActive(&g_R513_work->EmWrap_0[v3])
        && cEmWrap::getPtr(&g_R513_work->EmWrap_0[v3])->id_100 != 0x4B
        && cEmWrap::getPtr(&g_R513_work->EmWrap_0[v3])->id_100 != 0x4E )
      {
        switch ( cEmWrap::getType(&g_R513_work->EmWrap_0[v3]) )
        {
          case 2u:
          case 5u:
          case 6u:
          case 0xAu:
          case 0xDu:
          case 0x16u:
            break;
          default:
            Ptr = cEmWrap::getPtr(&g_R513_work->EmWrap_0[v3]);
            if ( !Ptr || (Ptr->flag_3D0 & 0x10000000) == 0 )
            {
              v9 = cEmWrap::getPtr(&g_R513_work->EmWrap_0[v3])->pos_94.y - pPL->pos_94.y;
              v7 = (cEmWrap::getPtr(&g_R513_work->EmWrap_0[v3])->pos_94.y - pPL->pos_94.y) * v9;
              v10 = cEmWrap::getPtr(&g_R513_work->EmWrap_0[v3])->pos_94.x - pPL->pos_94.x;
              v11 = (cEmWrap::getPtr(&g_R513_work->EmWrap_0[v3])->pos_94.x - pPL->pos_94.x) * v10 + v7;
              v8 = cEmWrap::getPtr(&g_R513_work->EmWrap_0[v3])->pos_94.z - pPL->pos_94.z;
              em_wrap_noa = (cEmWrap::getPtr(&g_R513_work->EmWrap_0[v3])->pos_94.z - pPL->pos_94.z) * v8 + v11;
              if ( a1 > (double)em_wrap_noa )
              {
                cEmWrap::destroy(&g_R513_work->EmWrap_0[v3]);
                ++v2;
              }
            }
            break;
        }
      }
      ++v3;
      --v4;
    }
    while ( v4 );
  }
  return v2;
}

//======================================================================
// R513_moveObject_3B9390
// FO: 0x003B8790 | RVA: 0x003B9390 | VA: 0x007B9390 | address: VERIFIED
// 1.1.0 FO: 0x003B98B0 | RVA: 0x003BA4B0 | VA: 0x007BA4B0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R513_MainBattleManager, R513_setPosAng_3BDBC0
//======================================================================
void __cdecl R513_moveObject_3B9390(int a1)
{
  cObjBattery *v1; // esi
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // eax
  cObjScr *v8; // eax
  cObjScr *v9; // eax
  cObjScr *v10; // eax
  cObjScr *v11; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v13; // eax
  cObjScr *v14; // eax
  cObjScr *v15; // eax
  cObjScr *v16; // eax
  cObjScr *v17; // eax
  cObjScr *v18; // eax
  cObjScr *v19; // eax
  float x; // ecx
  float z; // eax
  float *BarrelMtx; // eax
  int v23; // [esp-8h] [ebp-28h]
  uint64_t v24; // [esp-8h] [ebp-28h]
  Vec newPos; // [esp+10h] [ebp-10h] BYREF

  v1 = g_R513_work->ObjBattery_344[a1];
  v1->be_flag_4 |= 0x1022u;
  *(_WORD *)&v1->r_no_0_FC = 0;
  v1->r_no_2_FE = 0;
  if ( a1 == 1 )
  {
    ObjPtr = SmdGetObjPtr(0xA3);
    ObjPtr->be_flag_4 |= 0x20u;
    v13 = SmdGetObjPtr(0xA3);
    v13->be_flag_4 &= ~2u;
    v14 = SmdGetObjPtr(0xA2);
    v14->be_flag_4 |= 0x20u;
    v15 = SmdGetObjPtr(0xA2);
    v15->be_flag_4 &= ~2u;
    v16 = SmdGetObjPtr(0xA6);
    v16->be_flag_4 |= 0x20u;
    v17 = SmdGetObjPtr(0xA6);
    v17->be_flag_4 &= ~2u;
    v18 = SmdGetObjPtr(0xA8);
    v18->be_flag_4 |= 0x20u;
    v19 = SmdGetObjPtr(0xA8);
    v19->be_flag_4 &= ~2u;
    SceAtSetEnable(0x16u, 0);
  }
  else
  {
    v2 = SmdGetObjPtr(0xA1);
    v2->be_flag_4 |= 0x20u;
    v3 = SmdGetObjPtr(0xA1);
    v3->be_flag_4 &= ~2u;
    v4 = SmdGetObjPtr(0xA0);
    v4->be_flag_4 |= 0x20u;
    v5 = SmdGetObjPtr(0xA0);
    v5->be_flag_4 &= ~2u;
    v6 = SmdGetObjPtr(0x9F);
    v6->be_flag_4 |= 0x20u;
    v7 = SmdGetObjPtr(0x9F);
    v7->be_flag_4 &= ~2u;
    v8 = SmdGetObjPtr(0xA5);
    v8->be_flag_4 |= 0x20u;
    v9 = SmdGetObjPtr(0xA5);
    v9->be_flag_4 &= ~2u;
    v10 = SmdGetObjPtr(0xA7);
    v10->be_flag_4 |= 0x20u;
    v11 = SmdGetObjPtr(0xA7);
    v11->be_flag_4 &= ~2u;
    SceAtSetEnable(0x15u, 0);
  }
  pG->Flags_STOP_0_170 |= SPF_PL;
  pG->Flags_DISP_0_58 |= DPF_PL;
  pG->Flags_STOP_0_170 |= SPF_ACTBTN;
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  cObjBattery::yarareOnOff(v1, 1);
  v1->matUpdate(v1);
  x = v1->pos_94.x;
  z = v1->pos_94.z;
  newPos.y = v1->pos_94.y;
  newPos.x = x;
  newPos.y = newPos.y - 1000.0;
  newPos.z = z;
  cModel::setPos(pPL, &newPos);
  if ( !a1 )
  {
    v23 = 0;
    goto LABEL_8;
  }
  if ( a1 == 1 )
  {
    v23 = 1;
LABEL_8:
    BarrelMtx = (float *)cObjBattery::getBarrelMtx(v1);
    CameraControl::startBattery(&CamCtrl, (float (*)[4])BarrelMtx, v23);
  }
  HIDWORD(v24) = &unk_F10000;
  LODWORD(v24) = 0x2FCF1000;
  KeyClear(v24);
}

//======================================================================
// R513_moveObject_3B9650
// FO: 0x003B8A50 | RVA: 0x003B9650 | VA: 0x007B9650 | address: VERIFIED
// 1.1.0 FO: 0x003B9B70 | RVA: 0x003BA770 | VA: 0x007BA770 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513_BossDefeatSequence, R513_BossFallAnimationSequence, R513_MainBattleManager, R513_removeEnemies_3BDE40, R513_setPosAng_3BDBC0
//======================================================================
void __usercall R513_moveObject_3B9650(int a1@<eax>)
{
  cObjBattery *v1; // esi
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  uint8_t r_no_2_FE; // al
  cObjScr *ObjPtr; // eax
  cObjScr *v9; // eax
  cObjScr *v10; // eax
  cObjScr *v11; // eax
  bool v12; // [esp-4h] [ebp-Ch]

  v1 = g_R513_work->ObjBattery_344[a1];
  v1->be_flag_4 &= 0xFFFFFFDD;
  if ( a1 == 1 )
  {
    ObjPtr = SmdGetObjPtr(0xA3);
    ObjPtr->be_flag_4 |= 2u;
    v9 = SmdGetObjPtr(0xA2);
    v9->be_flag_4 |= 2u;
    v10 = SmdGetObjPtr(0xA6);
    v10->be_flag_4 |= 2u;
    v11 = SmdGetObjPtr(0xA8);
    v11->be_flag_4 |= 2u;
    SceAtSetEnable(0x16u, 1);
  }
  else
  {
    v2 = SmdGetObjPtr(0xA1);
    v2->be_flag_4 |= 2u;
    v3 = SmdGetObjPtr(0xA0);
    v3->be_flag_4 |= 2u;
    v4 = SmdGetObjPtr(0x9F);
    v4->be_flag_4 |= 2u;
    v5 = SmdGetObjPtr(0xA5);
    v5->be_flag_4 |= 2u;
    v6 = SmdGetObjPtr(0xA7);
    v6->be_flag_4 |= 2u;
    v12 = (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0;
    SceAtSetEnable(0x15u, v12);
    r_no_2_FE = v1->r_no_2_FE;
    if ( r_no_2_FE == 2 || r_no_2_FE == 3 )
      SndCall(6u, 0x11u, &v1->pos_94, 0, 0, 0);
  }
  pG->Flags_STOP_0_170 &= ~SPF_PL;
  pG->Flags_DISP_0_58 &= ~DPF_PL;
  pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
  cDmgInfo::clear(&pPL->m_DmgInfo_328);
  cObjBattery::yarareOnOff(v1, 0);
  CameraControl::endBattery(&CamCtrl);
}

//======================================================================
// R513_setSnipePositions_3B9800
// FO: 0x003B8C00 | RVA: 0x003B9800 | VA: 0x007B9800 | address: VERIFIED
// 1.1.0 FO: 0x003B9D20 | RVA: 0x003BA920 | VA: 0x007BA920 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513_execTask_3BA290
//======================================================================
void __cdecl R513_setSnipePositions_3B9800(void *a1)
{
  double v1; // st7
  double v2; // st7
  GLOBAL_WK *v3; // ecx
  int i; // edi
  double v5; // st6
  cEm4e *Ptr; // eax
  cEm4e *v7; // esi
  int v8; // ecx
  int j; // eax
  float v10; // [esp+Ch] [ebp-1Ch]
  float v11; // [esp+10h] [ebp-18h]
  float v12; // [esp+10h] [ebp-18h]
  float v13; // [esp+10h] [ebp-18h]
  __int16 v14; // [esp+14h] [ebp-14h]
  char v15; // [esp+16h] [ebp-12h]
  _DWORD v16[3]; // [esp+18h] [ebp-10h]

  v1 = 0.0;
  v16[0] = 0x3D;
  v16[1] = 0x3E;
  v16[2] = 0x40;
  v14 = 0;
  v15 = 0;
LABEL_2:
  v10 = v1;
  SceSleep(1u);
  v2 = v10;
  v3 = pG;
  for ( i = 0; i < 3; ++i )
  {
    if ( *((_BYTE *)&v14 + i) != 1 )
    {
      v11 = (float)dword_81E9DC[i];
      v5 = v11;
      v12 = v3->deltaTime_70 + v11;
      if ( v12 > v2 )
      {
        v13 = v5 - v3->deltaTime_70;
        if ( v13 < v2 )
        {
          Ptr = (cEm4e *)cEmWrap::getPtr(&g_R513_work->EmWrap_0[v16[i]]);
          v7 = Ptr;
          if ( Ptr )
          {
            cEm4e::SniperModeEnd(Ptr);
            if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0
              || (v8 = 3 * ((_DWORD)a1 + 2 * (_DWORD)a1 + i), 0.0 == flt_81E958[v8])
              && 0.0 == flt_81E95C[v8]
              && flt_81E960[v8] == 0.0 )
            {
              cEm4e::SetSnipePos(v7, 0, 0);
            }
            else
            {
              cEm4e::SetSnipePos(v7, &flt_81E958[v8], 0);
            }
            cEm4e::setDelay(v7, dword_81E93C[2 * i], dword_81E940[2 * i]);
          }
          v3 = pG;
          v2 = v10;
          *((_BYTE *)&v14 + i) = 1;
        }
      }
    }
  }
  for ( j = 0; j < 3; ++j )
  {
    if ( !*((_BYTE *)&v14 + j) )
    {
      v1 = v2 + v3->deltaTime_70;
      goto LABEL_2;
    }
  }
  if ( a1 )
  {
    if ( a1 == (void *)1 )
    {
      g_R513_work->field_398 = 5;
      SceExit();
      return;
    }
    if ( a1 == (void *)2 )
    {
      g_R513_work->field_398 = 6;
      SceExit();
      return;
    }
  }
  else
  {
    g_R513_work->field_398 = 0;
  }
  SceExit();
}
// 81E93C: using guessed type int dword_81E93C[];
// 81E940: using guessed type int dword_81E940[6];
// 81E958: using guessed type float flt_81E958[];
// 81E95C: using guessed type float flt_81E95C[];
// 81E960: using guessed type float flt_81E960[];
// 81E9DC: using guessed type int dword_81E9DC[4];

//======================================================================
// R513_setSnipePositions_3B9A90
// FO: 0x003B8E90 | RVA: 0x003B9A90 | VA: 0x007B9A90 | address: VERIFIED
// 1.1.0 FO: 0x003B9FB0 | RVA: 0x003BABB0 | VA: 0x007BABB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513_execTask_3BCBB0
//======================================================================
void R513_setSnipePositions_3B9A90()
{
  double v0; // st7
  GLOBAL_WK *v1; // ecx
  int v2; // edi
  float *v3; // ebx
  double v4; // st6
  cEm4e *Ptr; // eax
  cEm4e *v6; // esi
  int i; // eax
  float v8; // [esp+0h] [ebp-28h]
  float v9; // [esp+4h] [ebp-24h]
  float v10; // [esp+4h] [ebp-24h]
  float v11; // [esp+4h] [ebp-24h]
  _DWORD v12[5]; // [esp+8h] [ebp-20h]
  int v13; // [esp+1Ch] [ebp-Ch]
  char v14; // [esp+20h] [ebp-8h]

  v8 = 0.0;
  v12[0] = 0x3B;
  v12[1] = 0x3C;
  v12[2] = 0x3F;
  v12[3] = 0x41;
  v12[4] = 0x42;
  v13 = 0;
  v14 = 0;
  SceSleep(1u);
LABEL_2:
  v0 = v8;
  v1 = pG;
  v2 = 0;
  v3 = (float *)&unk_81EA34;
  do
  {
    if ( *((_BYTE *)&v13 + v2) != 1 )
    {
      v9 = (float)dword_81EA1C[v2];
      v4 = v9;
      v10 = v1->deltaTime_70 + v9;
      if ( v10 > v0 )
      {
        v11 = v4 - v1->deltaTime_70;
        if ( v11 < v0 )
        {
          Ptr = (cEm4e *)cEmWrap::getPtr(&g_R513_work->EmWrap_0[v12[v2]]);
          v6 = Ptr;
          if ( Ptr )
          {
            cEm4e::SniperModeEnd(Ptr);
            if ( 0.0 == *v3 && 0.0 == v3[1] && v3[2] == 0.0 )
              cEm4e::SetSnipePos(v6, 0, 0);
            else
              cEm4e::SetSnipePos(v6, v3, 0);
            cEm4e::setDelay(v6, dword_81E9EC[2 * v2], dword_81E9F0[2 * v2]);
          }
          v1 = pG;
          v0 = v8;
          *((_BYTE *)&v13 + v2) = 1;
        }
      }
    }
    v3 += 3;
    ++v2;
  }
  while ( (int)v3 < (int)flt_81EA70 );
  for ( i = 0; i < 5; ++i )
  {
    if ( !*((_BYTE *)&v13 + i) )
    {
      v8 = v0 + v1->deltaTime_70;
      SceSleep(1u);
      goto LABEL_2;
    }
  }
  g_R513_work->field_398 = 1;
  SceExit();
}
// 81E9EC: using guessed type int dword_81E9EC[];
// 81E9F0: using guessed type int dword_81E9F0[11];
// 81EA1C: using guessed type int dword_81EA1C[6];
// 81EA70: using guessed type float flt_81EA70[3];

//======================================================================
// R513_setSnipePositions_3B9C90
// FO: 0x003B9090 | RVA: 0x003B9C90 | VA: 0x007B9C90 | address: VERIFIED
// 1.1.0 FO: 0x003BA1B0 | RVA: 0x003BADB0 | VA: 0x007BADB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513_execTask_3BCBB0
//======================================================================
void __cdecl R513_setSnipePositions_3B9C90()
{
  double v0; // st7
  GLOBAL_WK *v1; // ecx
  int v2; // edi
  float *v3; // ebx
  double v4; // st6
  cEm4e *Ptr; // eax
  cEm4e *v6; // esi
  int i; // eax
  float v8; // [esp+0h] [ebp-28h]
  float v9; // [esp+4h] [ebp-24h]
  float v10; // [esp+4h] [ebp-24h]
  float v11; // [esp+4h] [ebp-24h]
  _DWORD v12[5]; // [esp+8h] [ebp-20h]
  int v13; // [esp+1Ch] [ebp-Ch]
  char v14; // [esp+20h] [ebp-8h]

  v8 = 0.0;
  v12[0] = 0x3B;
  v12[1] = 0x3C;
  v12[2] = 0x3F;
  v12[3] = 0x41;
  v12[4] = 0x42;
  v13 = 0;
  v14 = 0;
  SceSleep(1u);
LABEL_2:
  v0 = v8;
  v1 = pG;
  v2 = 0;
  v3 = (float *)&unk_81EAC4;
  do
  {
    if ( *((_BYTE *)&v13 + v2) != 1 )
    {
      v9 = (float)dword_81EAAC[v2];
      v4 = v9;
      v10 = v1->deltaTime_70 + v9;
      if ( v10 > v0 )
      {
        v11 = v4 - v1->deltaTime_70;
        if ( v11 < v0 )
        {
          Ptr = (cEm4e *)cEmWrap::getPtr(&g_R513_work->EmWrap_0[v12[v2]]);
          v6 = Ptr;
          if ( Ptr )
          {
            cEm4e::SniperModeEnd(Ptr);
            if ( 0.0 == *v3 && 0.0 == v3[1] && v3[2] == 0.0 )
              cEm4e::SetSnipePos(v6, 0, 0);
            else
              cEm4e::SetSnipePos(v6, v3, 0);
            cEm4e::setDelay(v6, dword_81EA7C[2 * v2], dword_81EA80[2 * v2]);
          }
          v1 = pG;
          v0 = v8;
          *((_BYTE *)&v13 + v2) = 1;
        }
      }
    }
    v3 += 3;
    ++v2;
  }
  while ( (int)v3 < (int)flt_81EB00 );
  for ( i = 0; i < 5; ++i )
  {
    if ( !*((_BYTE *)&v13 + i) )
    {
      v8 = v0 + v1->deltaTime_70;
      SceSleep(1u);
      goto LABEL_2;
    }
  }
  g_R513_work->field_398 = 2;
  SceExit();
}
// 81EA7C: using guessed type int dword_81EA7C[];
// 81EA80: using guessed type int dword_81EA80[11];
// 81EAAC: using guessed type int dword_81EAAC[6];
// 81EB00: using guessed type float flt_81EB00[3];

//======================================================================
// R513_setSnipePositions_3B9E90
// FO: 0x003B9290 | RVA: 0x003B9E90 | VA: 0x007B9E90 | address: VERIFIED
// 1.1.0 FO: 0x003BA3B0 | RVA: 0x003BAFB0 | VA: 0x007BAFB0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513_execTask_3BCBB0
//======================================================================
void R513_setSnipePositions_3B9E90()
{
  double v0; // st7
  GLOBAL_WK *v1; // ecx
  int v2; // edi
  float *v3; // ebx
  double v4; // st6
  cEm4e *Ptr; // eax
  cEm4e *v6; // esi
  int i; // eax
  float v8; // [esp+0h] [ebp-28h]
  float v9; // [esp+4h] [ebp-24h]
  float v10; // [esp+4h] [ebp-24h]
  float v11; // [esp+4h] [ebp-24h]
  _DWORD v12[5]; // [esp+8h] [ebp-20h]
  int v13; // [esp+1Ch] [ebp-Ch]
  char v14; // [esp+20h] [ebp-8h]

  v8 = 0.0;
  v12[0] = 0x3B;
  v12[1] = 0x3C;
  v12[2] = 0x3F;
  v12[3] = 0x41;
  v12[4] = 0x42;
  v13 = 0;
  v14 = 0;
  SceSleep(1u);
LABEL_2:
  v0 = v8;
  v1 = pG;
  v2 = 0;
  v3 = (float *)&unk_81EB54;
  do
  {
    if ( *((_BYTE *)&v13 + v2) != 1 )
    {
      v9 = (float)dword_81EB3C[v2];
      v4 = v9;
      v10 = v1->deltaTime_70 + v9;
      if ( v10 > v0 )
      {
        v11 = v4 - v1->deltaTime_70;
        if ( v11 < v0 )
        {
          Ptr = (cEm4e *)cEmWrap::getPtr(&g_R513_work->EmWrap_0[v12[v2]]);
          v6 = Ptr;
          if ( Ptr )
          {
            cEm4e::SniperModeEnd(Ptr);
            if ( 0.0 == *v3 && 0.0 == v3[1] && v3[2] == 0.0 )
              cEm4e::SetSnipePos(v6, 0, 0);
            else
              cEm4e::SetSnipePos(v6, v3, 0);
            cEm4e::setDelay(v6, dword_81EB0C[2 * v2], dword_81EB10[2 * v2]);
          }
          v1 = pG;
          v0 = v8;
          *((_BYTE *)&v13 + v2) = 1;
        }
      }
    }
    v3 += 3;
    ++v2;
  }
  while ( (int)v3 < (int)flt_81EB90 );
  for ( i = 0; i < 5; ++i )
  {
    if ( !*((_BYTE *)&v13 + i) )
    {
      v8 = v0 + v1->deltaTime_70;
      SceSleep(1u);
      goto LABEL_2;
    }
  }
  g_R513_work->field_398 = 3;
  SceExit();
}
// 81EB0C: using guessed type int dword_81EB0C[];
// 81EB10: using guessed type int dword_81EB10[11];
// 81EB3C: using guessed type int dword_81EB3C[6];
// 81EB90: using guessed type float flt_81EB90[3];

//======================================================================
// R513_setSnipePositions_3BA090
// FO: 0x003B9490 | RVA: 0x003BA090 | VA: 0x007BA090 | address: VERIFIED
// 1.1.0 FO: 0x003BA5B0 | RVA: 0x003BB1B0 | VA: 0x007BB1B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513_execTask_3BCBB0
//======================================================================
void R513_setSnipePositions_3BA090()
{
  double v0; // st7
  GLOBAL_WK *v1; // ecx
  int v2; // edi
  float *v3; // ebx
  double v4; // st6
  cEm4e *Ptr; // eax
  cEm4e *v6; // esi
  int i; // eax
  float v8; // [esp+0h] [ebp-28h]
  float v9; // [esp+4h] [ebp-24h]
  float v10; // [esp+4h] [ebp-24h]
  float v11; // [esp+4h] [ebp-24h]
  _DWORD v12[5]; // [esp+8h] [ebp-20h]
  int v13; // [esp+1Ch] [ebp-Ch]
  char v14; // [esp+20h] [ebp-8h]

  v8 = 0.0;
  v12[0] = 0x3B;
  v12[1] = 0x3C;
  v12[2] = 0x3F;
  v12[3] = 0x41;
  v12[4] = 0x42;
  v13 = 0;
  v14 = 0;
  SceSleep(1u);
LABEL_2:
  v0 = v8;
  v1 = pG;
  v2 = 0;
  v3 = (float *)&unk_81EBE4;
  do
  {
    if ( *((_BYTE *)&v13 + v2) != 1 )
    {
      v9 = (float)dword_81EBCC[v2];
      v4 = v9;
      v10 = v1->deltaTime_70 + v9;
      if ( v10 > v0 )
      {
        v11 = v4 - v1->deltaTime_70;
        if ( v11 < v0 )
        {
          Ptr = (cEm4e *)cEmWrap::getPtr(&g_R513_work->EmWrap_0[v12[v2]]);
          v6 = Ptr;
          if ( Ptr )
          {
            cEm4e::SniperModeEnd(Ptr);
            if ( 0.0 == *v3 && 0.0 == v3[1] && v3[2] == 0.0 )
              cEm4e::SetSnipePos(v6, 0, 0x5A);
            else
              cEm4e::SetSnipePos(v6, v3, 0);
            cEm4e::setDelay(v6, dword_81EB9C[2 * v2], dword_81EBA0[2 * v2]);
          }
          v1 = pG;
          v0 = v8;
          *((_BYTE *)&v13 + v2) = 1;
        }
      }
    }
    v3 += 3;
    ++v2;
  }
  while ( (int)v3 < (int)flt_81EC20 );
  for ( i = 0; i < 5; ++i )
  {
    if ( !*((_BYTE *)&v13 + i) )
    {
      v8 = v0 + v1->deltaTime_70;
      SceSleep(1u);
      goto LABEL_2;
    }
  }
  g_R513_work->field_398 = 4;
  SceExit();
}
// 81EB9C: using guessed type int dword_81EB9C[];
// 81EBA0: using guessed type int dword_81EBA0[11];
// 81EBCC: using guessed type int dword_81EBCC[6];
// 81EC20: using guessed type float flt_81EC20[3];

//======================================================================
// R513_execTask_3BA290
// FO: 0x003B9690 | RVA: 0x003BA290 | VA: 0x007BA290 | address: VERIFIED
// 1.1.0 FO: 0x003BA7B0 | RVA: 0x003BB3B0 | VA: 0x007BB3B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513Init, R513_endEvent_3BC220, R513_setPosAng_3BDBC0
//======================================================================
void __cdecl __noreturn R513_execTask_3BA290()
{
  R513_WORK_mb *v0; // ecx
  uint32_t v1; // esi
  uint32_t v2; // eax
  uint32_t v3; // eax

  while ( 1 )
  {
    v0 = g_R513_work;
    v1 = g_R513_work->field_398;
    if ( pPL->pos_94.x <= -500.0 )
      goto LABEL_6;
    if ( pPL->pos_94.y > 200.0 )
    {
      g_R513_work->field_398 = 6;
      goto LABEL_7;
    }
    if ( pPL->pos_94.y <= -5600.0 )
LABEL_6:
      g_R513_work->field_398 = 0;
    else
      g_R513_work->field_398 = 5;
LABEL_7:
    v2 = v0->field_398;
    if ( v1 != v2 )
    {
      v3 = v2 - 5;
      if ( v3 )
      {
        if ( v3 == 1 )
          SceExec(0x14u, R513_setSnipePositions_3B9800, (void *)2, 0, SCE_PRIO_2, 0);
        else
          SceExec(0x14u, R513_setSnipePositions_3B9800, 0, 0, SCE_PRIO_2, 0);
      }
      else
      {
        SceExec(0x14u, R513_setSnipePositions_3B9800, (void *)1, 0, SCE_PRIO_2, 0);
      }
    }
    SceSleep(0x2Du);
  }
}

//======================================================================
// R513_setSnipePositions_3BA370
// FO: 0x003B9770 | RVA: 0x003BA370 | VA: 0x007BA370 | address: VERIFIED
// 1.1.0 FO: 0x003BA890 | RVA: 0x003BB490 | VA: 0x007BB490 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513_setPosAng_3BDBC0
//======================================================================
void R513_setSnipePositions_3BA370()
{
  uint32_t *v0; // edi
  _DWORD *v1; // ebx
  cEm4e *Ptr; // esi
  cObjBattery *v3; // eax
  double v4; // st7
  double v5; // st7
  float v6; // [esp+Ch] [ebp-20h]
  float v7; // [esp+Ch] [ebp-20h]
  float v8[3]; // [esp+10h] [ebp-1Ch] BYREF
  _DWORD v9[3]; // [esp+1Ch] [ebp-10h] BYREF

  v9[0] = 0x3D;
  v9[1] = 0x3E;
  v9[2] = 0x40;
  v0 = (uint32_t *)&unk_81EC30;
  v1 = v9;
  do
  {
    Ptr = (cEm4e *)cEmWrap::getPtr(&g_R513_work->EmWrap_0[*v1]);
    if ( Ptr )
    {
      v3 = g_R513_work->ObjBattery_344[0];
      v8[0] = v3->pos_94.x;
      v8[1] = v3->pos_94.y;
      v8[2] = v3->pos_94.z;
      v6 = fRand1_1() * flt_81EC2C;
      v4 = v6;
      if ( v6 <= 0.0 )
        v5 = v4 - 200.0;
      else
        v5 = v4 + 200.0;
      v7 = v5;
      v8[0] = v8[0] + v7;
      cEm4e::SetSnipePos(Ptr, v8, 0);
      cEm4e::setDelay(Ptr, *v0, v0[1]);
    }
    v0 += 2;
    ++v1;
  }
  while ( (int)v0 < (int)&dword_81EC48 );
}
// 81EC2C: using guessed type float flt_81EC2C;
// 81EC48: using guessed type uint32_t dword_81EC48;

//======================================================================
// R513_setSnipePositions_3BA490
// FO: 0x003B9890 | RVA: 0x003BA490 | VA: 0x007BA490 | address: VERIFIED
// 1.1.0 FO: 0x003BA9B0 | RVA: 0x003BB5B0 | VA: 0x007BB5B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513_MainBattleManager, R513_execTask_3BCBB0
//======================================================================
void R513_setSnipePositions_3BA490()
{
  uint32_t *v0; // edi
  _DWORD *v1; // ebx
  cEm *Ptr; // eax
  cEm4e *v3; // esi
  Vec pos_94; // [esp+Ch] [ebp-24h] BYREF
  _DWORD v5[5]; // [esp+18h] [ebp-18h] BYREF

  v5[0] = 0x3B;
  v5[1] = 0x3C;
  v5[2] = 0x3F;
  v5[3] = 0x41;
  v5[4] = 0x42;
  v0 = (uint32_t *)&unk_81EC50;
  v1 = v5;
  do
  {
    Ptr = cEmWrap::getPtr(&g_R513_work->EmWrap_0[*v1]);
    v3 = (cEm4e *)Ptr;
    if ( Ptr )
    {
      if ( !*(_DWORD *)&Ptr[1].invisible_trg_14C )
      {
        pos_94 = g_R513_work->ObjBattery_344[1]->pos_94;
        pos_94.x = fRand1_1() * flt_81EC4C + pos_94.x;
        cEm4e::SetSnipePos(v3, &pos_94.x, 0);
      }
      cEm4e::setDelay(v3, *v0, v0[1]);
    }
    v0 += 2;
    ++v1;
  }
  while ( (int)v0 < (int)dword_81EC78 );
}
// 81EC4C: using guessed type float flt_81EC4C;
// 81EC78: using guessed type uint32_t dword_81EC78[2];

//======================================================================
// uses_cRoomData_getRoomSavePtr_3BA5A0
// FO: 0x003B99A0 | RVA: 0x003BA5A0 | VA: 0x007BA5A0 | address: VERIFIED
// 1.1.0 FO: 0x003BAAC0 | RVA: 0x003BB6C0 | VA: 0x007BB6C0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R513_spawnEnemies_3BA800
//======================================================================
uint32_t *__cdecl uses_cRoomData_getRoomSavePtr_3BA5A0(int a1)
{
  int i; // ebx
  int v2; // esi
  uint16_t curRoomId_4FAC; // di
  uint32_t *result; // eax
  _DWORD v5[6]; // [esp+Ch] [ebp-1Ch]

  v5[0] = 0xF;
  v5[1] = 0x10;
  v5[2] = 0x11;
  v5[3] = 0x12;
  v5[4] = 0x13;
  v5[5] = 0x14;
  for ( i = 0; i < 6; ++i )
  {
    v2 = v5[i];
    curRoomId_4FAC = pG->curRoomId_4FAC;
    if ( (a1 & 1) != 0 )
    {
      if ( v2 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      result = &cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC)->save_flg_4[(unsigned int)v2 >> 5];
      *result |= 0x80000000 >> (v2 & 0x1F);
    }
    else
    {
      if ( v2 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x15);
        MEMORY[0x11111111] = 0;
      }
      result = &cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC)->save_flg_4[(unsigned int)v2 >> 5];
      *result &= ~(0x80000000 >> (v2 & 0x1F));
    }
    a1 >>= 1;
  }
  return result;
}

//======================================================================
// R516_CheckRoomFlags
// FO: 0x003B9AF0 | RVA: 0x003BA6F0 | VA: 0x007BA6F0 | address: VERIFIED
// 1.1.0 FO: 0x003BAC10 | RVA: 0x003BB810 | VA: 0x007BB810 | code: same
// called by: R513Init
//======================================================================
void __cdecl R516_CheckRoomFlags(int a1)
{
  int flagIndex; // ebx
  int flagID; // esi
  uint16_t curRoomId_4FAC; // di
  int v4; // [esp+10h] [ebp-20h]
  _DWORD flagIDs[6]; // [esp+14h] [ebp-1Ch]

  flagIDs[0] = 0xF;
  flagIDs[1] = 0x10;
  flagIDs[2] = 0x11;
  flagIDs[3] = 0x12;
  flagIDs[4] = 0x13;
  flagIDs[5] = 0x14;
  *(_DWORD *)a1 = 0;
  flagIndex = 0;
  v4 = 1;
  do
  {
    flagID = flagIDs[flagIndex];
    curRoomId_4FAC = pG->curRoomId_4FAC;
    if ( flagID >= 0x20 )
    {
      OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
      MEMORY[0x11111111] = 0;
    }
    if ( ((0x80000000 >> (flagID & 0x1F))
        & cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC)->save_flg_4[(unsigned int)flagID >> 5]) != 0 )
      *(_DWORD *)a1 |= v4;
    ++flagIndex;
    v4 = __ROL4__(v4, 1);
  }
  while ( flagIndex < 6 );
}

//======================================================================
// R513_spawnEnemies_3BA800
// FO: 0x003B9C00 | RVA: 0x003BA800 | VA: 0x007BA800 | address: VERIFIED
// 1.1.0 FO: 0x003BAD20 | RVA: 0x003BB920 | VA: 0x007BB920 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513_setPosAng_3BDBC0
//======================================================================
void __cdecl R513_spawnEnemies_3BA800()
{
  bool v0; // cc
  signed int v1; // esi
  R513_WORK_mb *v2; // ecx
  int v3; // eax
  int v4; // edi
  int v5; // ebx
  int v6; // esi
  cEm *v7; // eax
  int v8; // esi
  cEm *Ptr; // eax
  R513_WORK_mb *v10; // eax
  signed int v11; // [esp+0h] [ebp-2Ch]
  int v12; // [esp+4h] [ebp-28h]
  _DWORD v13[4]; // [esp+8h] [ebp-24h]
  _DWORD v14[4]; // [esp+18h] [ebp-14h]

  v0 = g_R513_work->field_3B4 < 0x32;
  v14[0] = 0x33;
  v14[1] = 0x34;
  v14[2] = 0x35;
  v14[3] = 0x3A;
  v13[0] = 0x90;
  v13[1] = 0x91;
  v13[2] = 0x92;
  v13[3] = 0x97;
  if ( v0 )
  {
    v1 = SceCountEmAlive(0x10, 0x20);
    v11 = v1;
    if ( v1 < 4 )
    {
      v2 = g_R513_work;
      v3 = dword_87BE68;
      v4 = 0;
      v12 = 0;
      do
      {
        if ( !cEmWrap::isAlive(&v2->EmWrap_0[v14[v3]]) )
        {
          v5 = v13[dword_87BE68];
          v6 = v14[dword_87BE68];
          v7 = EmSetEvent(&pG->Em_list_5410[v5]);
          if ( v7 == errEm )
          {
            cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
          }
          else
          {
            v7->emListIndex_3A0 = v5;
            v8 = v6;
            cEmWrap::setPtr_0(&g_R513_work->EmWrap_0[v8], v7, 1);
            cEmWrap::setFlag(&g_R513_work->EmWrap_0[v8], 1);
          }
          cEmWrap::setGoto(&g_R513_work->EmWrap_0[v14[dword_87BE68]], &stru_81EC80[dword_87BE68], 1);
          Ptr = cEmWrap::getPtr(&g_R513_work->EmWrap_0[v14[dword_87BE68]]);
          if ( Ptr )
            Ptr->characterNum_3D8 = 1;
          v10 = g_R513_work;
          ++g_R513_work->field_3B4;
          ++v12;
          uses_cRoomData_getRoomSavePtr_3BA5A0(v10->field_3B4);
          v1 = v11;
        }
        v2 = g_R513_work;
        if ( g_R513_work->field_3B4 >= 0x32 )
          break;
        if ( v12 >= 4 - v1 )
          break;
        v3 = (dword_87BE68 + 1) % 4;
        ++v4;
        dword_87BE68 = v3;
      }
      while ( v4 < 4 );
    }
  }
}
// 87BE68: using guessed type int dword_87BE68;

//======================================================================
// R513_spawnEnemies_3BAA50
// FO: 0x003B9E50 | RVA: 0x003BAA50 | VA: 0x007BAA50 | address: VERIFIED
// 1.1.0 FO: 0x003BAF70 | RVA: 0x003BBB70 | VA: 0x007BBB70 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513_MainBattleManager
//======================================================================
void __cdecl R513_spawnEnemies_3BAA50()
{
  bool v0; // cc
  int v1; // edi
  int v2; // ebx
  int i; // esi
  R513_WORK_mb *v4; // ecx
  int v5; // eax
  int v6; // ebx
  int v7; // esi
  cEm *v8; // eax
  int v9; // esi
  cEmWrap *v10; // ecx
  cEm *Ptr; // eax
  int v12; // [esp+0h] [ebp-2Ch]
  int v13; // [esp+4h] [ebp-28h]
  _DWORD v14[4]; // [esp+8h] [ebp-24h]
  _DWORD v15[4]; // [esp+18h] [ebp-14h]

  v0 = g_R513_work->field_3B8 < 0x32;
  v15[0] = 0x36;
  v15[1] = 0x37;
  v15[2] = 0x38;
  v15[3] = 0x39;
  v14[0] = 0x93;
  v14[1] = 0x94;
  v14[2] = 0x95;
  v14[3] = 0x96;
  if ( v0 )
  {
    v1 = 0;
    v2 = 0;
    for ( i = 0; i < 4; ++i )
    {
      if ( cEmWrap::isActive(&g_R513_work->EmWrap_0[v15[i]]) )
        ++v2;
    }
    v12 = v2;
    if ( v2 < 4 )
    {
      v4 = g_R513_work;
      v5 = dword_87BE6C;
      v13 = 0;
      do
      {
        if ( cEmWrap::isAlive(&v4->EmWrap_0[v15[v5]]) )
        {
          v4 = g_R513_work;
        }
        else
        {
          v6 = v14[dword_87BE6C];
          v7 = v15[dword_87BE6C];
          v8 = EmSetEvent(&pG->Em_list_5410[v6]);
          if ( v8 == errEm )
          {
            cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
          }
          else
          {
            v9 = v7;
            v10 = &g_R513_work->EmWrap_0[v9];
            v8->emListIndex_3A0 = v6;
            cEmWrap::setPtr_0(v10, v8, 1);
            cEmWrap::setFlag(&g_R513_work->EmWrap_0[v9], 1);
          }
          cEmWrap::setGoto(&g_R513_work->EmWrap_0[v15[dword_87BE6C]], &stru_81ECBC[dword_87BE6C], 1);
          Ptr = cEmWrap::getPtr(&g_R513_work->EmWrap_0[v15[dword_87BE6C]]);
          if ( Ptr )
            Ptr->characterNum_3D8 = 1;
          v4 = g_R513_work;
          ++v13;
          ++g_R513_work->field_3B8;
          v2 = v12;
        }
        if ( v4->field_3B8 >= 0x32 )
          break;
        if ( v13 >= 4 - v2 )
          break;
        v5 = (dword_87BE6C + 1) % 4;
        ++v1;
        dword_87BE6C = v5;
      }
      while ( v1 < 4 );
    }
  }
}
// 87BE6C: using guessed type int dword_87BE6C;

//======================================================================
// R513_destroyEnemies36to39_3BACA0
// FO: 0x003BA0A0 | RVA: 0x003BACA0 | VA: 0x007BACA0 | address: VERIFIED
// 1.1.0 FO: 0x003BB1C0 | RVA: 0x003BBDC0 | VA: 0x007BBDC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513_MainBattleManager
//======================================================================
char R513_destroyEnemies36to39_3BACA0()
{
  int i; // edi
  int v1; // esi
  char result; // al
  _DWORD v3[4]; // [esp+8h] [ebp-14h]

  v3[0] = 0x36;
  v3[1] = 0x37;
  v3[2] = 0x38;
  v3[3] = 0x39;
  for ( i = 0; i < 4; ++i )
  {
    v1 = v3[i];
    result = cEmWrap::isAlive(&g_R513_work->EmWrap_0[v1]);
    if ( result )
      result = cEmWrap::destroy(&g_R513_work->EmWrap_0[v1]);
  }
  return result;
}

//======================================================================
// R513_cameraCut_3BAD30
// FO: 0x003BA130 | RVA: 0x003BAD30 | VA: 0x007BAD30 | address: VERIFIED
// 1.1.0 FO: 0x003BB250 | RVA: 0x003BBE50 | VA: 0x007BBE50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R513_BossFallAnimationSequence
//======================================================================
void R513_cameraCut_3BAD30()
{
  cEm4e *Ptr; // esi
  cParts *PartsPtr; // eax
  double v2; // st7
  GLOBAL_WK *v3; // ecx
  cParts *v4; // edi
  double v5; // st7
  _DWORD *v6; // eax
  int v7; // ecx
  float *v8; // edi
  _DWORD *pFile_380; // eax
  int v10; // edx
  float a3; // [esp+0h] [ebp-58h]
  float scale; // [esp+4h] [ebp-54h]
  cEsp *ppEsp; // [esp+10h] [ebp-48h] BYREF
  float v14; // [esp+14h] [ebp-44h]
  float v15; // [esp+18h] [ebp-40h]
  float v16; // [esp+1Ch] [ebp-3Ch]
  float v17; // [esp+20h] [ebp-38h]
  Vec a2; // [esp+24h] [ebp-34h] BYREF
  Vec a; // [esp+30h] [ebp-28h] BYREF
  Vec v; // [esp+3Ch] [ebp-1Ch] BYREF
  Vec b; // [esp+48h] [ebp-10h] BYREF

  Ptr = (cEm4e *)cEmWrap::getPtr(&g_R513_work->EmWrap_0[g_R513_work->field_381]);
  if ( Ptr )
  {
    cEmWrap::setNoSuspend(&g_R513_work->EmWrap_0[g_R513_work->field_381], 1u);
    switch ( g_R513_work->field_381 )
    {
      case '=':
        CameraControl::CutCall(&CamCtrl, 0x1F);
        break;
      case '>':
        CameraControl::CutCall(&CamCtrl, 0x1E);
        break;
      case '@':
        CameraControl::CutCall(&CamCtrl, 0x20);
        break;
      default:
        return;
    }
    a2.x = -15680.0;
    a2.y = -5800.0;
    a2.z = -12830.0;
    v16 = 0.0;
    PartsPtr = cModel::getPartsPtr(Ptr, 4);
    v2 = 0.0;
    v3 = pG;
    v4 = PartsPtr;
    while ( 1 )
    {
      v14 = v2;
      if ( v14 >= 10.0 )
        break;
      v17 = v3->deltaTime_70 * 0.1963495463132858;
      scale = v17;
      v17 = Ptr->ang_A0.y + v4->ang_A0.y;
      a3 = LIMIT_ANGLE(v17);
      v17 = Muku(&Ptr->pos_94, &a2, a3, scale);
      v15 = v17 + v4->ang_A0.y;
      v4->ang_A0.y = LIMIT_ANGLE(v15);
      SceSleep(1u);
      v5 = v17;
      if ( v17 < 0.0 )
        v5 = -v5;
      v17 = v5;
      if ( flt_81E904 > (double)v17 )
        break;
      v3 = pG;
      v2 = pG->deltaTime_70 + v14;
    }
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    {
      if ( Ptr->type_101 )
      {
        if ( v16 < 20.0 )
        {
          pFile_380 = Ptr->pFile_380;
          v10 = pFile_380[0x14];
          v16 = 0.0;
          cEm4e::setMotionNo(Ptr, (uint16_t *)((char *)pFile_380 + v10));
          EstSet_0(Ptr, 0xFFFFFFFF, 0, 0, 0x36u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
          SndCall(6u, 4u, &Ptr->pos_94, 0, 0, 0);
        }
      }
      else if ( v16 < 3.0 )
      {
        v6 = Ptr->pFile_380;
        v7 = v6[0xF];
        v16 = 0.0;
        cEm4e::setMotionNo(Ptr, (uint16_t *)((char *)v6 + v7));
        EstSet_0(Ptr, 0xFFFFFFFF, 0, 0, 0x35u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        SndCall(6u, 9u, &Ptr->pos_94, 0, 0, 0);
        if ( EspEstSetSelect(0x35u, 3u, 0, &ppEsp, 0) )
        {
          b.x = 0.0;
          b.y = 375.0;
          b.z = 5000.0;
          a.x = fRand1_1() * 1000.0;
          a.y = fRand1_1() * 1000.0;
          a.z = 50000.0;
          v8 = cModel::getPartsPtr(Ptr, 5)->mat_C[0];
          PSMTXMultVec((const float (*)[4])v8, &b, &b);
          PSMTXMultVec((const float (*)[4])v8, &a, &a);
          PSVECSubtract(&a, &b, &v);
          v15 = 3000.0 / PSVECMag(&v);
          PSVECScale(&v, &v, v15);
          ppEsp->m_Pos_34 = b;
          ppEsp->m_Speed_40 = v;
          ppEsp->m_Eff_core_4.Core_flg_0 |= 1u;
        }
      }
      v16 = pG->deltaTime_70 + v16;
      SceSleep(1u);
    }
    Ptr->flag_3D0 &= ~0x10u;
    cEm4e::setBreak(Ptr);
    SceSleep(0xAu);
  }
}
// 81E904: using guessed type float flt_81E904;

//======================================================================
// R513_BossDefeatSequence
// FO: 0x003BA5A0 | RVA: 0x003BB1A0 | VA: 0x007BB1A0 | address: VERIFIED
// 1.1.0 FO: 0x003BB6C0 | RVA: 0x003BC2C0 | VA: 0x007BC2C0 | code: same
// called by: R513_BossFallAnimationSequence
//======================================================================
void __cdecl R513_BossDefeatSequence()
{
  cEm4e *boss4ePtr; // eax
  cEm4e *boss4eInstance; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cPlayer *playerPtr; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // eax
  R513_WORK_mb *v8; // ecx
  Vec newPosition; // [esp+8h] [ebp-10h] BYREF

  CameraControl::Comeback(&CamCtrl, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
  {
    boss4ePtr = (cEm4e *)cEmWrap::getPtr(&g_R513_work->EmWrap_0[g_R513_work->field_381]);
    boss4eInstance = boss4ePtr;
    if ( boss4ePtr )
    {
      boss4ePtr->flag_3D0 &= ~0x10u;
      cEm4e::setBreak(boss4ePtr);
      boss4eInstance->be_flag_4 &= ~2u;
      boss4eInstance->r_no_2_FE = 1;
      boss4eInstance->atari_2B4.m_flag_1A &= 0xFCFFu;
      ++boss4eInstance->r_no_2_FE;
    }
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  R513_moveObject_3B9650(0);
  if ( g_R513_work->UnkTaskPtr_388 )
  {
    SceKill(g_R513_work->UnkTaskPtr_388);
    g_R513_work->UnkTaskPtr_388 = 0;
  }
  newPosition.x = -13550.0;
  newPosition.y = -5800.0;
  playerPtr = pPL;
  newPosition.z = -11070.0;
  cModel::setPos(pPL, &newPosition);
  newPosition.x = 0.0;
  newPosition.y = 1.4400001;
  newPosition.z = 0.0;
  cModel::setAng(playerPtr, &newPosition);
  pPL->atari_2B4.m_flag_1A |= 0x100u;
  pPL->setNoSuspend(pPL, 0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  ObjPtr = SmdGetObjPtr(0xA1);
  ObjPtr->be_flag_4 &= ~2u;
  v5 = SmdGetObjPtr(0x9F);
  v5->be_flag_4 &= ~2u;
  v6 = SmdGetObjPtr(0xA5);
  v6->be_flag_4 &= ~2u;
  v7 = SmdGetObjPtr(0xA7);
  v8 = g_R513_work;
  v7->be_flag_4 &= ~2u;
  cObjBattery::setBreak(v8->ObjBattery_344[0]);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Du, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  SeAtSetOnOff(3u, 1u);
  SceAtSetEnable(0x1Fu, 1);
  SceAtSetEnable(0x20u, 1);
  SceEventEnd(0);
  pG->Flags_ROOM_0_174[0] |= 0x2000000u;
  SceExit();
}

//======================================================================
// R513_BossFallAnimationSequence
// FO: 0x003BA850 | RVA: 0x003BB450 | VA: 0x007BB450 | address: VERIFIED
// 1.1.0 FO: 0x003BB970 | RVA: 0x003BC570 | VA: 0x007BC570 | code: same
// address taken by: R513_removeEnemies_3BDE40
//======================================================================
void __cdecl R513_BossFallAnimationSequence()
{
  ROOM_SAVE_DATA *roomSavePtr; // eax
  cPlayer *playerPtr; // esi
  double i; // st7
  cParts *PartsPtr; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // eax
  double j; // st7
  double v9; // st7
  float v10; // [esp+8h] [ebp-18h]
  float v11; // [esp+8h] [ebp-18h]
  float v12; // [esp+Ch] [ebp-14h]
  float v13; // [esp+Ch] [ebp-14h]
  Vec newPosition; // [esp+10h] [ebp-10h] BYREF

  SceEventStart(0);
  SceSetEventCancel(1, R513_BossDefeatSequence, 0, 0xFFFFFFFF, 1);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  R513_cameraCut_3BAD30();
  roomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSavePtr->save_flg_4[0] |= 0x1000000u;
  R513_moveObject_3B9650(0);
  playerPtr = pPL;
  newPosition.x = -15450.0;
  newPosition.y = -5350.0;
  newPosition.z = -12980.0;
  cModel::setPos(pPL, &newPosition);
  newPosition.x = 0.0;
  newPosition.y = 2.3;
  newPosition.z = 0.0;
  cModel::setAng(playerPtr, &newPosition);
  playerPtr->atari_2B4.m_flag_1A &= ~0x100u;
  playerPtr->setNoSuspend(playerPtr, 1);
  cPlayer::motionSet(
    playerPtr,
    *(unsigned __int16 **)playerPtr->m_MotTbl_46C,
    *((unsigned __int16 **)playerPtr->m_MotTbl_46C + 1),
    *((unsigned __int16 **)playerPtr->m_MotTbl_46C + 0x5F),
    *((unsigned __int16 **)playerPtr->m_MotTbl_46C + 0x60),
    0,
    0,
    (MOTION_FLAGS_mb)0);
  CameraControl::Comeback(&CamCtrl, 0);
  CameraControl::CutCall(&CamCtrl, 0x21);
  for ( i = 0.0; ; i = pG->deltaTime_70 + v12 )
  {
    v12 = i;
    if ( v12 >= 20.0 )
      break;
    SceSleep(1u);
  }
  playerPtr->pos_94.y = -5000.0;
  cModel::motionSet(
    playerPtr,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x50]),
    0,
    0,
    (MOTION_FLAGS_mb)0x201u,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x51]));
  SndCall(1u, 0x48u, &playerPtr->pos_94, 0, 0, playerPtr);
  PartsPtr = cModel::getPartsPtr(playerPtr, 4);
  SndCall(1u, 0x11u, &PartsPtr->world_70, 0, 0, playerPtr);
  ObjPtr = SmdGetObjPtr(0xA1);
  ObjPtr->be_flag_4 &= ~2u;
  v5 = SmdGetObjPtr(0x9F);
  v5->be_flag_4 &= ~2u;
  v6 = SmdGetObjPtr(0xA5);
  v6->be_flag_4 &= ~2u;
  v7 = SmdGetObjPtr(0xA7);
  v7->be_flag_4 &= ~2u;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  SndCall(6u, 0x13u, 0, 0, 0, 0);
  SeAtSetOnOff(3u, 1u);
  for ( j = 0.0; ; j = pG->deltaTime_70 + v13 )
  {
    v13 = j;
    v9 = v13;
    if ( v13 >= 20.0 )
      break;
    if ( playerPtr->Motion_1D8.Seq_frame_B8 > 11.7 && playerPtr->Motion_1D8.Seq_frame_B8 < 12.3 )
    {
      EstSet_0(0, 0xFFFFFFFF, &playerPtr->pos_94, 0, 3u, 0x13u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      SndCall(5u, 5u, &playerPtr->pos_94, 0, 0, playerPtr);
      v9 = v13;
    }
    playerPtr->pos_94.y = playerPtr->pos_94.y - pG->deltaTime_70 * 40.0;
    v10 = pG->deltaTime_70 + 15.0;
    if ( v10 > v9 )
    {
      v11 = 15.0 - pG->deltaTime_70;
      if ( v11 < v9 )
        SndCall(1u, 0x49u, &playerPtr->pos_94, 0, 0, playerPtr);
    }
    SceSleep(1u);
  }
  playerPtr->pos_94.y = -5800.0;
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R513_BossDefeatSequence();
}

//======================================================================
// R513_waitItem33_enableTrigger_3BB890
// FO: 0x003BAC90 | RVA: 0x003BB890 | VA: 0x007BB890 | address: VERIFIED
// 1.1.0 FO: 0x003BBDB0 | RVA: 0x003BC9B0 | VA: 0x007BC9B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513_endEvent_3BCF00
//======================================================================
void __cdecl R513_waitItem33_enableTrigger_3BB890()
{
  while ( !cItemMgr::num_0(&ItemMgr, 0x33u) )
    SceSleep(1u);
  SceAtSetEnable(0x1Cu, 1);
  pG->Flags_SCENARIO_6_52E4[0] |= SCF_c4;
  SceExit();
}

//======================================================================
// noxref_3BCA10
// FO: 0x003BACF0 | RVA: 0x003BB8F0 | VA: 0x007BB8F0 | address: VERIFIED
// 1.1.0 FO: 0x003BBE10 | RVA: 0x003BCA10 | VA: 0x007BCA10 | code: same
// called by: nobody found
//======================================================================
uint32_t noxref_3BCA10()
{
  uint32_t result; // eax

  result = SndCall(6u, 0x18u, 0, 0, 0, 0);
  g_R513_work->SndHandleId_3A0 = result;
  return result;
}

//======================================================================
// R513_toggleSoundArea_3BB920
// FO: 0x003BAD20 | RVA: 0x003BB920 | VA: 0x007BB920 | address: VERIFIED
// 1.1.0 FO: 0x003BBE40 | RVA: 0x003BCA40 | VA: 0x007BCA40 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513Init, R513_spawnEnemies_3BCCC0, R513_startEvent_3BCDA0
//======================================================================
cObjScr *R513_toggleSoundArea_3BB920()
{
  int i; // edi
  int v1; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *result; // eax

  SeAtSetOnOff(0, 1u);
  SeAtSetOnOff(1u, 1u);
  SeAtSetOnOff(2u, 1u);
  for ( i = 0x330; i < 0x340; i += 4 )
  {
    v1 = *(int *)((char *)&g_R513_work->EmWrap_0[0].m_pEm_0 + i);
    if ( v1 )
    {
      MotionPlay(*(cModel **)((char *)&g_R513_work->EmWrap_0[0].m_pEm_0 + i));
      *(_WORD *)(v1 + 0x218) &= ~2u;
    }
  }
  SmdGetObjPtr(0x40)->pModelInfo_15C->texanm_info_E8.flg_0 = 1;
  ObjPtr = SmdGetObjPtr(0x41);
  ObjPtr->be_flag_4 |= 0x20u;
  ObjPtr->type_101 = 1;
  ObjPtr->m_StartZ_32C = 0.0099999998;
  LOBYTE(ObjPtr->m_Time_338) = 1;
  result = SmdGetObjPtr(0x42);
  result->be_flag_4 |= 0x20u;
  result->type_101 = 1;
  result->m_StartZ_32C = 0.0099999998;
  LOBYTE(result->m_Time_338) = 1;
  return result;
}

//======================================================================
// R513_spawnEnemies_3BBA20
// FO: 0x003BAE20 | RVA: 0x003BBA20 | VA: 0x007BBA20 | address: VERIFIED
// 1.1.0 FO: 0x003BBF40 | RVA: 0x003BCB40 | VA: 0x007BCB40 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R513_startEvent_3BE1F0
//======================================================================
void __cdecl R513_spawnEnemies_3BBA20()
{
  cEm *v0; // eax
  cEmWrap *v1; // ecx
  cEm *v2; // eax
  cEmWrap *v3; // ecx
  cEm *v4; // eax
  cEmWrap *v5; // ecx
  cEm *v6; // eax
  cEmWrap *v7; // ecx
  cEm *v8; // eax
  cEmWrap *v9; // ecx
  cEm *v10; // eax
  cEmWrap *v11; // ecx
  cEm *v12; // eax
  cEmWrap *v13; // ecx
  Vec v14; // [esp+0h] [ebp-10h] BYREF

  v14.x = 14800.0;
  v14.y = -11000.0;
  v14.z = -3040.0;
  v0 = EmSetEvent(&pG->Em_list_5410[0x62]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = &g_R513_work->EmWrap_0[5];
    v0->emListIndex_3A0 = 0x62;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[5], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[5]);
  }
  cEmWrap::setNoSuspend(&g_R513_work->EmWrap_0[5], 1u);
  cEmWrap::setGoto(&g_R513_work->EmWrap_0[5], &v14, 0xC);
  SceSleep(1u);
  v2 = EmSetEvent(&pG->Em_list_5410[0x63]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = &g_R513_work->EmWrap_0[6];
    v2->emListIndex_3A0 = 0x63;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[6], 1);
  }
  cEmWrap::setNoSuspend(&g_R513_work->EmWrap_0[6], 1u);
  cEmWrap::setGoto(&g_R513_work->EmWrap_0[6], &v14, 0xC);
  SceSleep(1u);
  v4 = EmSetEvent(&pG->Em_list_5410[0x64]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v5 = &g_R513_work->EmWrap_0[7];
    v4->emListIndex_3A0 = 0x64;
    cEmWrap::setPtr_0(v5, v4, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[7], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[7]);
  }
  cEmWrap::setNoSuspend(&g_R513_work->EmWrap_0[7], 1u);
  cEmWrap::setGoto(&g_R513_work->EmWrap_0[7], &v14, 0xC);
  SceSleep(1u);
  v6 = EmSetEvent(&pG->Em_list_5410[0x65]);
  if ( v6 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v7 = &g_R513_work->EmWrap_0[8];
    v6->emListIndex_3A0 = 0x65;
    cEmWrap::setPtr_0(v7, v6, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[8], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[8]);
  }
  cEmWrap::setNoSuspend(&g_R513_work->EmWrap_0[8], 1u);
  cEmWrap::setGoto(&g_R513_work->EmWrap_0[8], &v14, 0xC);
  SceSleep(1u);
  v8 = EmSetEvent(&pG->Em_list_5410[0x66]);
  if ( v8 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v9 = &g_R513_work->EmWrap_0[9];
    v8->emListIndex_3A0 = 0x66;
    cEmWrap::setPtr_0(v9, v8, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[9], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[9]);
  }
  cEmWrap::setNoSuspend(&g_R513_work->EmWrap_0[9], 1u);
  cEmWrap::setGoto(&g_R513_work->EmWrap_0[9], &v14, 0xC);
  SceSleep(1u);
  v10 = EmSetEvent(&pG->Em_list_5410[0x67]);
  if ( v10 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v11 = &g_R513_work->EmWrap_0[0xA];
    v10->emListIndex_3A0 = 0x67;
    cEmWrap::setPtr_0(v11, v10, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0xA], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0xA]);
  }
  cEmWrap::setNoSuspend(&g_R513_work->EmWrap_0[0xA], 1u);
  cEmWrap::setGoto(&g_R513_work->EmWrap_0[0xA], &v14, 0xC);
  SceSleep(1u);
  v12 = EmSetEvent(&pG->Em_list_5410[0x72]);
  if ( v12 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v13 = &g_R513_work->EmWrap_0[0x15];
    v12->emListIndex_3A0 = 0x72;
    cEmWrap::setPtr_0(v13, v12, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x15], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x15]);
  }
  cEmWrap::setNoSuspend(&g_R513_work->EmWrap_0[0x15], 1u);
  cEmWrap::setGoto(&g_R513_work->EmWrap_0[0x15], &v14, 0xC);
  SceSleep(1u);
  SceExit();
}

//======================================================================
// R513_spawnEnemies_3BBF60
// FO: 0x003BB360 | RVA: 0x003BBF60 | VA: 0x007BBF60 | address: VERIFIED
// 1.1.0 FO: 0x003BC480 | RVA: 0x003BD080 | VA: 0x007BD080 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R513_endEvent_3BC220
//======================================================================
void R513_spawnEnemies_3BBF60()
{
  cEm *v0; // eax
  cEmWrap *v1; // ecx
  cEm *v2; // eax
  cEmWrap *v3; // ecx
  cEm *v4; // eax
  cEmWrap *v5; // ecx
  cEm *v6; // eax
  cEmWrap *v7; // ecx
  cEm *v8; // eax
  cEmWrap *v9; // ecx

  SceDestroyEm(0x10, 0x20);
  v0 = EmSetEvent(&pG->Em_list_5410[0x6B]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = &g_R513_work->EmWrap_0[0xE];
    v0->emListIndex_3A0 = 0x6B;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0xE], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0xE]);
  }
  v2 = EmSetEvent(&pG->Em_list_5410[0x79]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = &g_R513_work->EmWrap_0[0x1C];
    v2->emListIndex_3A0 = 0x79;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x1C], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x1C]);
  }
  v4 = EmSetEvent(&pG->Em_list_5410[0x87]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v5 = &g_R513_work->EmWrap_0[0x2A];
    v4->emListIndex_3A0 = 0x87;
    cEmWrap::setPtr_0(v5, v4, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x2A], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x2A]);
  }
  v6 = EmSetEvent(&pG->Em_list_5410[0x88]);
  if ( v6 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v7 = &g_R513_work->EmWrap_0[0x2B];
    v6->emListIndex_3A0 = 0x88;
    cEmWrap::setPtr_0(v7, v6, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x2B], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x2B]);
  }
  v8 = EmSetEvent(&pG->Em_list_5410[0x89]);
  if ( v8 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v9 = &g_R513_work->EmWrap_0[0x2C];
    v8->emListIndex_3A0 = 0x89;
    cEmWrap::setPtr_0(v9, v8, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x2C], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x2C]);
  }
}

//======================================================================
// R513_endEvent_3BC220
// FO: 0x003BB620 | RVA: 0x003BC220 | VA: 0x007BC220 | address: VERIFIED
// 1.1.0 FO: 0x003BC740 | RVA: 0x003BD340 | VA: 0x007BD340 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513_startEvent_3BE1F0
//======================================================================
void __cdecl R513_endEvent_3BC220()
{
  cModel *v0; // eax

  R513_SpawnSecondaryEnemies();
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  v0 = SceAtItemModelPtr(0x81u);
  if ( v0 )
  {
    v0->setNoSuspend(v0, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R513_work->espCoreKind_380, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R513_work->espCoreKind_380, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R513_work->espCoreKind_380, 0);
  }
  R513_ConfigureSpecificEnemies();
  g_R513_work->field_398 = 0xFFFFFFFF;
  g_R513_work->UnkTaskPtr_388 = SceExec(0x14u, R513_execTask_3BA290, 0, 0, SCE_PRIO_2, 0);
  pPL->endEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 0);
  EventMgr::EvtPosSet(&EvtMgr, 6530.0, -11000.0, -2810.0, 1.5707964);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R513_removeEnemies_3BC390
// FO: 0x003BB790 | RVA: 0x003BC390 | VA: 0x007BC390 | address: VERIFIED
// 1.1.0 FO: 0x003BC8B0 | RVA: 0x003BD4B0 | VA: 0x007BD4B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513_endEvent_3BCF00
//======================================================================
void __cdecl R513_removeEnemies_3BC390()
{
  while ( pPL->pos_94.z <= -2500.0 || pPL->pos_94.y <= 300.0 )
    SceSleep(1u);
  EmFarDelete(4, 0x44, 0, g_R513_work->EmWrap_0);
  SceExit();
}

//======================================================================
// R513_moveObject_3BC400
// FO: 0x003BB800 | RVA: 0x003BC400 | VA: 0x007BC400 | address: VERIFIED
// 1.1.0 FO: 0x003BC920 | RVA: 0x003BD520 | VA: 0x007BD520 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513_removeEnemies_3BEC60
//======================================================================
int R513_moveObject_3BC400()
{
  int i; // esi
  cObjScr *ObjPtr; // eax
  cModel_vtbl *v2; // edx
  int result; // eax

  for ( i = 0; i < 0x24; ++i )
  {
    ObjPtr = SmdGetObjPtr((unsigned __int8)byte_729DA4[i]);
    v2 = ObjPtr->__vftable;
    ObjPtr->be_flag_4 |= 2u;
    ObjPtr->pos_94.x = 0.0;
    ObjPtr->pos_94.y = 0.0;
    ObjPtr->pos_94.z = 0.0;
    ObjPtr->ang_A0.x = 0.0;
    ObjPtr->ang_A0.y = 0.0;
    ObjPtr->ang_A0.z = 0.0;
    result = ((int (__thiscall *)(cObjScr *))v2->matUpdate)(ObjPtr);
  }
  return result;
}

//======================================================================
// R513_moveObject_3BC470
// FO: 0x003BB870 | RVA: 0x003BC470 | VA: 0x007BC470 | address: VERIFIED
// 1.1.0 FO: 0x003BC990 | RVA: 0x003BD590 | VA: 0x007BD590 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513_CameraSequenceEvent
//======================================================================
void __cdecl __noreturn R513_moveObject_3BC470()
{
  int i; // esi
  cObjScr *ObjPtr; // eax
  int v2; // esi
  cObjScr *v3; // ecx
  GLOBAL_WK *v4; // edx
  float v5; // [esp+4h] [ebp-Ch]
  float v6; // [esp+4h] [ebp-Ch]
  float v7; // [esp+8h] [ebp-8h]
  float v8; // [esp+Ch] [ebp-4h]

  v8 = 0.0;
  for ( i = 0; i < 0x24; ++i )
  {
    ObjPtr = SmdGetObjPtr((unsigned __int8)byte_729DA4[i]);
    ObjPtr->be_flag_4 |= 0x20u;
    ObjPtr->pos_94.x = ObjPtr->pos_94.x + flt_81ED10;
  }
  while ( 1 )
  {
    v2 = 0;
    v7 = fRand1_1() * flt_81ED0C;
    do
    {
      v3 = SmdGetObjPtr((unsigned __int8)byte_729DA4[v2]);
      v3->pos_94.z = v7;
      v4 = pG;
      v3->ang_A0.x = 3.141592741012573 / flt_81ED08 * pG->deltaTime_70 + v3->ang_A0.x;
      v5 = flt_81ED04 * v8 + flt_81ED00;
      v6 = 3.141592741012573 / v5 * v4->deltaTime_70 + v3->ang_A0.z;
      v3->ang_A0.z = v6;
      if ( v6 < 2.5132742 )
      {
        v3->pos_94.x = v4->deltaTime_70 * flt_81ECFC + v3->pos_94.x;
        v3->pos_94.y = v4->deltaTime_70 * flt_81ECF8 + v3->pos_94.y;
      }
      ++v2;
    }
    while ( v2 < 0x24 );
    v8 = v8 + pG->deltaTime_70;
    SceSleep(1u);
  }
}
// 81ECF8: using guessed type float flt_81ECF8;
// 81ECFC: using guessed type float flt_81ECFC;
// 81ED00: using guessed type float flt_81ED00;
// 81ED04: using guessed type float flt_81ED04;
// 81ED08: using guessed type float flt_81ED08;
// 81ED0C: using guessed type float flt_81ED0C;
// 81ED10: using guessed type float flt_81ED10;

//======================================================================
// R513_useItemPrompt_3BC5F0
// FO: 0x003BB9F0 | RVA: 0x003BC5F0 | VA: 0x007BC5F0 | address: VERIFIED
// 1.1.0 FO: 0x003BCB10 | RVA: 0x003BD710 | VA: 0x007BD710 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513Init
//======================================================================
void R513_useItemPrompt_3BC5F0()
{
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x10);
  SceSleep(1u);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( cItemMgr::num_0(&ItemMgr, 0x31u) )
  {
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R513_useItemPrompt_3BC6C0
// FO: 0x003BBAC0 | RVA: 0x003BC6C0 | VA: 0x007BC6C0 | address: VERIFIED
// 1.1.0 FO: 0x003BCBE0 | RVA: 0x003BD7E0 | VA: 0x007BD7E0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513Init
//======================================================================
void R513_useItemPrompt_3BC6C0()
{
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x12);
  SceSleep(1u);
  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( cItemMgr::num_0(&ItemMgr, 0x33u) )
  {
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R513_playSoundThreeTimes_3BC790
// FO: 0x003BBB90 | RVA: 0x003BC790 | VA: 0x007BC790 | address: VERIFIED
// 1.1.0 FO: 0x003BCCB0 | RVA: 0x003BD8B0 | VA: 0x007BD8B0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513_batteryCameraStart_3BF570
//======================================================================
void __cdecl R513_playSoundThreeTimes_3BC790()
{
  int v0; // esi
  float v1; // [esp+4h] [ebp-4h]

  v0 = 0;
  v1 = 0.0;
  SndCall(6u, 0x26u, 0, 0, 0, 0);
  while ( 1 )
  {
    v1 = pG->deltaTime_70 + v1;
    if ( (double)dword_81ED14 <= v1 )
    {
      SndCall(6u, 0x26u, 0, 0, 0, 0);
      v1 = 0.0;
      ++v0;
    }
    if ( v0 >= 3 )
      break;
    SceSleep(1u);
  }
  SceExit();
}
// 81ED14: using guessed type int dword_81ED14;

//======================================================================
// R513_autosaveOnFlag_3BC830
// FO: 0x003BBC30 | RVA: 0x003BC830 | VA: 0x007BC830 | address: VERIFIED
// 1.1.0 FO: 0x003BCD50 | RVA: 0x003BD950 | VA: 0x007BD950 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513Init
//======================================================================
void __cdecl R513_autosaveOnFlag_3BC830()
{
  GLOBAL_WK *i; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  for ( i = pG; (pG->Flags_ROOM_0_174[2] & 0x80000000) == 0; i = pG )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, i->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000u;
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
  SceExit();
}

//======================================================================
// R513_setTriggers_3BC8B0
// FO: 0x003BBCB0 | RVA: 0x003BC8B0 | VA: 0x007BC8B0 | address: VERIFIED
// 1.1.0 FO: 0x003BCDD0 | RVA: 0x003BD9D0 | VA: 0x007BD9D0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513_cleanupEnemiesAndBoxes_3BD110
//======================================================================
void R513_setTriggers_3BC8B0()
{
  int i; // esi
  int at_no[42]; // [esp+4h] [ebp-ACh]

  at_no[0] = 0x81;
  at_no[1] = 0x82;
  at_no[2] = 0x83;
  at_no[3] = 0x84;
  at_no[4] = 0x85;
  at_no[5] = 0x86;
  at_no[6] = 0x87;
  at_no[7] = 0x88;
  at_no[8] = 0x89;
  at_no[9] = 0x8A;
  at_no[0xA] = 0x8B;
  at_no[0xB] = 0x8C;
  at_no[0xC] = 0x8D;
  at_no[0xD] = 0x8E;
  at_no[0xE] = 0x8F;
  at_no[0xF] = 0x91;
  at_no[0x10] = 0x92;
  at_no[0x11] = 0x94;
  at_no[0x12] = 0x95;
  at_no[0x13] = 0x96;
  at_no[0x14] = 0x97;
  at_no[0x15] = 0x98;
  at_no[0x16] = 0x99;
  at_no[0x17] = 0x9A;
  at_no[0x18] = 0x9B;
  at_no[0x19] = 0x9C;
  at_no[0x1A] = 0x9D;
  at_no[0x1B] = 0x9E;
  at_no[0x1C] = 0x9F;
  at_no[0x1D] = 0xA0;
  at_no[0x1E] = 0xA1;
  at_no[0x1F] = 0xA2;
  at_no[0x20] = 0xA3;
  at_no[0x21] = 0xA4;
  at_no[0x22] = 0xA5;
  at_no[0x23] = 0xA6;
  at_no[0x24] = 0xA7;
  at_no[0x25] = 0xA8;
  at_no[0x26] = 0xA9;
  at_no[0x27] = 0xAA;
  at_no[0x28] = 0xAB;
  at_no[0x29] = 0xAC;
  for ( i = 0; i < 0x2A; ++i )
    SceAtSetEnable(at_no[i], 0);
}

//======================================================================
// R513_effects_3BCAA0
// FO: 0x003BBEA0 | RVA: 0x003BCAA0 | VA: 0x007BCAA0 | address: VERIFIED
// 1.1.0 FO: 0x003BCFC0 | RVA: 0x003BDBC0 | VA: 0x007BDBC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513_batteryCameraStart_3BF570
//======================================================================
void __cdecl __noreturn R513_effects_3BCAA0()
{
  bool v0; // bl
  BOOL v1; // eax
  bool v2; // [esp+7h] [ebp-1h]

  v0 = 0;
  while ( 1 )
  {
    v2 = v0;
    v1 = EffAreaCheckNo(&pPL->pos_94, 0);
    v0 = v1;
    if ( v1 == v2 )
      goto LABEL_6;
    if ( v1 )
    {
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x20u, ESP_CORE_FLAG_NONE, 5u, 0, 0);
      SceSleep(1u);
    }
    else
    {
      EffectEspDelete(ESP_CORE_FLAG_NONE, 5u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NONE, 5u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NONE, 5u, 0);
LABEL_6:
      SceSleep(1u);
    }
  }
}

//======================================================================
// R513Main
// FO: 0x003BBF50 | RVA: 0x003BCB50 | VA: 0x007BCB50 | address: VERIFIED
// 1.1.0 FO: 0x003BD070 | RVA: 0x003BDC70 | VA: 0x007BDC70 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R513Main()
{
  R513_WORK_mb *v0; // eax

  R513_setTriggers_3B7340();
  v0 = g_R513_work;
  ++g_R513_work->field_3B0;
  if ( v0->field_3B0 > 0x96 )
  {
    v0->field_3B0 = 0;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) == 0 )
      R513_cleanupInactiveEmWrap();
  }
}

//======================================================================
// R513_execTask_3BCBB0
// FO: 0x003BBFB0 | RVA: 0x003BCBB0 | VA: 0x007BCBB0 | address: VERIFIED
// 1.1.0 FO: 0x003BD0D0 | RVA: 0x003BDCD0 | VA: 0x007BDCD0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513_MainBattleManager, R513_endEvent_3BCF00
//======================================================================
void __cdecl __noreturn R513_execTask_3BCBB0()
{
  R513_WORK_mb *v0; // ecx
  uint32_t v1; // esi

  while ( 1 )
  {
    v0 = g_R513_work;
    v1 = g_R513_work->field_398;
    if ( pPL->pos_94.z >= -17800.0 )
    {
      if ( pPL->pos_94.y <= 300.0 )
        g_R513_work->field_398 = 3;
      else
        g_R513_work->field_398 = 2;
    }
    else if ( pPL->pos_94.y <= 5300.0 )
    {
      g_R513_work->field_398 = 4;
    }
    else
    {
      g_R513_work->field_398 = 1;
    }
    if ( v1 != v0->field_398 )
    {
      R513_setSnipePositions_3BA490();
      switch ( g_R513_work->field_398 )
      {
        case 2u:
          SceExec(0x14u, R513_setSnipePositions_3B9C90, 0, 0, SCE_PRIO_2, 0);
          break;
        case 3u:
          SceExec(0x14u, R513_setSnipePositions_3B9E90, 0, 0, SCE_PRIO_2, 0);
          break;
        case 4u:
          SceExec(0x14u, R513_setSnipePositions_3BA090, 0, 0, SCE_PRIO_2, 0);
          break;
        default:
          SceExec(0x14u, R513_setSnipePositions_3B9A90, 0, 0, SCE_PRIO_2, 0);
          break;
      }
    }
    SceSleep(0x2Du);
  }
}

//======================================================================
// R513_spawnEnemies_3BCCC0
// FO: 0x003BC0C0 | RVA: 0x003BCCC0 | VA: 0x007BCCC0 | address: VERIFIED
// 1.1.0 FO: 0x003BD1E0 | RVA: 0x003BDDE0 | VA: 0x007BDDE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513_startEvent_3BCDA0
//======================================================================
void __cdecl R513_spawnEnemies_3BCCC0()
{
  uint32_t SndHandleId_3A0; // eax
  cEm *v1; // eax
  cEmWrap *v2; // ecx

  SndHandleId_3A0 = g_R513_work->SndHandleId_3A0;
  if ( SndHandleId_3A0 )
    SndStop(SndHandleId_3A0, 0);
  R513_toggleSoundArea_3BB920();
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  v1 = EmSetEvent(&pG->Em_list_5410[0x72]);
  if ( v1 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R513EmSetSub : EmSetEvent error");
  }
  else
  {
    v2 = &g_R513_work->EmWrap_0[0x15];
    v1->emListIndex_3A0 = 0x72;
    cEmWrap::setPtr_0(v2, v1, 1);
    cEmWrap::setFlag(&g_R513_work->EmWrap_0[0x15], 1);
    cEmWrap::setFindPL(&g_R513_work->EmWrap_0[0x15]);
  }
  SceExit();
}

//======================================================================
// R513_startEvent_3BCDA0
// FO: 0x003BC1A0 | RVA: 0x003BCDA0 | VA: 0x007BCDA0 | address: VERIFIED
// 1.1.0 FO: 0x003BD2C0 | RVA: 0x003BDEC0 | VA: 0x007BDEC0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513_removeEnemies_3BDE40
//======================================================================
void __cdecl R513_startEvent_3BCDA0()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int i; // edi
  int v2; // esi

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
    SceExit();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x100000u;
  SceEventStart(1);
  SceSetEventCancel(1, R513_spawnEnemies_3BCCC0, 0, 0xFFFFFFFF, 1);
  g_R513_work->SndHandleId_3A0 = SndCall(6u, 0x18u, 0, 0, 0, 0);
  CameraControl::CutCall(&CamCtrl, 0x16);
  SceSleep(0xFu);
  for ( i = 0x330; i < 0x340; i += 4 )
  {
    v2 = *(int *)((char *)&g_R513_work->EmWrap_0[0].m_pEm_0 + i);
    if ( v2 )
    {
      MotionPlay(*(cModel **)((char *)&g_R513_work->EmWrap_0[0].m_pEm_0 + i));
      *(_WORD *)(v2 + 0x218) |= 2u;
    }
  }
  SceSleep(2u);
  R513_toggleSoundArea_3BB920();
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R513_spawnEnemies_3BCCC0();
}

//======================================================================
// R513_endEvent_3BCF00
// FO: 0x003BC300 | RVA: 0x003BCF00 | VA: 0x007BCF00 | address: VERIFIED
// 1.1.0 FO: 0x003BD420 | RVA: 0x003BE020 | VA: 0x007BE020 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513_startEvent_3BE900
//======================================================================
void __cdecl R513_endEvent_3BCF00()
{
  cModel *v0; // eax
  int i; // esi
  cEm *Ptr; // eax
  cEm_vtbl *v3; // edx
  _DWORD v4[5]; // [esp+0h] [ebp-18h]

  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  v4[0] = 0x3B;
  v4[1] = 0x3C;
  v4[2] = 0x3F;
  v4[3] = 0x41;
  v4[4] = 0x42;
  v0 = SceAtItemModelPtr(0x82u);
  if ( v0 )
  {
    v0->setNoSuspend(v0, 0);
    EffectEspDelete(ESP_CORE_FLAG_NONE, g_R513_work->espCoreKind_380, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R513_work->espCoreKind_380, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R513_work->espCoreKind_380, 0);
  }
  for ( i = 0; i < 5; ++i )
  {
    Ptr = cEmWrap::getPtr(&g_R513_work->EmWrap_0[v4[i]]);
    if ( Ptr )
    {
      v3 = Ptr->__vftable;
      Ptr->flag_3D0 |= 1u;
      v3->setNoSuspend(Ptr, 0);
    }
  }
  g_R513_work->field_398 = 0xFFFFFFFF;
  g_R513_work->UnkTaskPtr_38C = SceExec(0x14u, R513_execTask_3BCBB0, 0, 0, SCE_PRIO_2, 0);
  pPL->setNoSuspend(pPL, 0);
  SceExec(0x14u, R513_waitItem33_enableTrigger_3BB890, 0, 0, SCE_PRIO_2, 0);
  SceAtDataSet_exec(0x21u, SCE_LEVEL_ANY, 0, R513_spawnEnemies_3B7D40, 0, 1u);
  SceAtDataSet_exec(0x22u, SCE_LEVEL_ANY, 0, R513_SpawnEnemyGroups, 0, 1u);
  SceExec(0x14u, R513_removeEnemies_3BC390, 0, 0, SCE_PRIO_2, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R513_cleanupEnemiesAndBoxes_3BD110
// FO: 0x003BC510 | RVA: 0x003BD110 | VA: 0x007BD110 | address: VERIFIED
// 1.1.0 FO: 0x003BD630 | RVA: 0x003BE230 | VA: 0x007BE230 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R513Init, R513_removeEnemies_3BEC60
//======================================================================
void R513_cleanupEnemiesAndBoxes_3BD110()
{
  int i; // edi
  int v1; // esi
  cEm *v2; // ebx
  cObj *m_pAlive_14; // esi
  cEm *v4; // edi
  cObj *v5; // ecx
  Vec *p_pos_94; // [esp+10h] [ebp-30h]
  cEm *ppEm; // [esp+18h] [ebp-28h] BYREF
  _DWORD v8[8]; // [esp+1Ch] [ebp-24h]

  v8[0] = 0x3B;
  v8[1] = 0x3C;
  v8[2] = 0x3D;
  v8[3] = 0x3E;
  v8[4] = 0x3F;
  v8[5] = 0x40;
  v8[6] = 0x41;
  v8[7] = 0x42;
  for ( i = 0; i < 8; ++i )
  {
    v1 = v8[i];
    if ( cEmWrap::isAlive(&g_R513_work->EmWrap_0[v1]) )
      cEmWrap::destroy(&g_R513_work->EmWrap_0[v1]);
  }
  getRoomEtcBox(4u, (cEmBox **)&ppEm, 1);
  ppEm->be_flag_4 &= ~2u;
  ppEm->be_flag_4 &= ~0x20u;
  v2 = ppEm;
  getRoomEtcBox(5u, (cEmBox **)&ppEm, 1);
  ppEm->be_flag_4 &= ~2u;
  ppEm->be_flag_4 &= ~0x20u;
  p_pos_94 = &ppEm->pos_94;
  getRoomEtcBox(6u, (cEmBox **)&ppEm, 1);
  ppEm->be_flag_4 &= ~2u;
  ppEm->be_flag_4 &= ~0x20u;
  m_pAlive_14 = ObjMgr.m_pAlive_14;
  v4 = ppEm;
  while ( m_pAlive_14 )
  {
    v5 = 0;
    if ( v2->pos_94.x == m_pAlive_14->pos_94.x
      && v2->pos_94.y == m_pAlive_14->pos_94.y
      && v2->pos_94.z == m_pAlive_14->pos_94.z )
    {
      v5 = m_pAlive_14;
    }
    if ( p_pos_94->x == m_pAlive_14->pos_94.x
      && p_pos_94->y == m_pAlive_14->pos_94.y
      && p_pos_94->z == m_pAlive_14->pos_94.z )
    {
      v5 = m_pAlive_14;
    }
    if ( v4->pos_94.x == m_pAlive_14->pos_94.x
      && v4->pos_94.y == m_pAlive_14->pos_94.y
      && v4->pos_94.z == m_pAlive_14->pos_94.z )
    {
      v5 = m_pAlive_14;
    }
    m_pAlive_14 = (cObj *)m_pAlive_14->pNext_8;
    if ( v5 )
      cObjMgr::destroy(&ObjMgr, v5);
  }
  R513_setTriggers_3BC8B0();
}

//======================================================================
// R513_createSatCollision_3BD380
// FO: 0x003BC780 | RVA: 0x003BD380 | VA: 0x007BD380 | address: VERIFIED
// 1.1.0 FO: 0x003BD8A0 | RVA: 0x003BE4A0 | VA: 0x007BE4A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R513Init
//======================================================================
cSat *R513_createSatCollision_3BD380()
{
  R513_WORK_mb *v0; // eax
  cSat *v1; // eax
  R513_WORK_mb *v2; // ecx
  cSat **v3; // esi
  cSat *v4; // eax
  R513_WORK_mb *v5; // ecx
  cSat *v6; // eax
  cSat *result; // eax
  cSat *v8; // ecx
  cSat *v9; // esi
  Vec pPos; // [esp+4h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+10h] [ebp-10h] BYREF

  v0 = g_R513_work;
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  g_R513_work->Sat_34C[0] = 0;
  pAng.y = 0.0;
  v0->Sat_34C[1] = 0;
  pAng.z = 0.0;
  v0->Sat_34C[2] = 0;
  v0->Sat_34C[3] = 0;
  g_R513_work->Sat_34C[0] = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pPos,
                              &pAng,
                              9u);
  g_R513_work->Sat_34C[1] = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pPos,
                              &pAng,
                              0xAu);
  v1 = cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pAng, 0xBu);
  v2 = g_R513_work;
  g_R513_work->Sat_34C[2] = v1;
  v3 = &v2->Sat_34C[3];
  v4 = cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pAng, 0xCu);
  v5 = g_R513_work;
  *v3 = v4;
  v6 = v5->Sat_34C[0];
  if ( v6 )
    v6->m_Flag_2A |= 4u;
  result = v5->Sat_34C[1];
  if ( result )
    result->m_Flag_2A |= 4u;
  v8 = v5->Sat_34C[2];
  if ( v8 )
    v8->m_Flag_2A |= 4u;
  v9 = *v3;
  if ( v9 )
    v9->m_Flag_2A |= 4u;
  return result;
}

//======================================================================
// noxref_3BE640
// FO: 0x003BC920 | RVA: 0x003BD520 | VA: 0x007BD520 | address: VERIFIED
// 1.1.0 FO: 0x003BDA40 | RVA: 0x003BE640 | VA: 0x007BE640 | code: same
// called by: nobody found
//======================================================================
cSat *noxref_3BE640()
{
  R513_WORK_mb *v0; // ecx
  cSat *v1; // eax
  cSat *v2; // eax
  cSat *v3; // eax
  cSat *result; // eax

  v0 = g_R513_work;
  v1 = g_R513_work->Sat_34C[0];
  if ( v1 )
    v1->m_Flag_2A &= ~4u;
  v2 = v0->Sat_34C[1];
  if ( v2 )
    v2->m_Flag_2A &= ~4u;
  v3 = v0->Sat_34C[2];
  if ( v3 )
    v3->m_Flag_2A &= ~4u;
  result = v0->Sat_34C[3];
  if ( result )
    result->m_Flag_2A &= ~4u;
  v0->Sat_34C[3]->m_Flag_2A |= 4u;
  return result;
}

//======================================================================
// R513_createEatCollision_3BD580
// FO: 0x003BC980 | RVA: 0x003BD580 | VA: 0x007BD580 | address: VERIFIED
// 1.1.0 FO: 0x003BDAA0 | RVA: 0x003BE6A0 | VA: 0x007BE6A0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R513Init
//======================================================================
int R513_createEatCollision_3BD580()
{
  R513_WORK_mb *v0; // eax
  cSat *v1; // eax
  R513_WORK_mb *v2; // ecx
  int result; // eax
  cSat **Eat_358; // ecx
  cSat *v5; // edx
  Vec pPos; // [esp+4h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+10h] [ebp-10h] BYREF

  v0 = g_R513_work;
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  g_R513_work->Eat_358[0] = 0;
  pAng.y = 0.0;
  v0->Eat_358[1] = 0;
  pAng.z = 0.0;
  v0->Eat_358[2] = 0;
  v0->Eat_358[3] = 0;
  v0->Eat_358[4] = 0;
  v0->Eat_358[5] = 0;
  v0->Eat_358[6] = 0;
  v0->Eat_358[7] = 0;
  v0->Eat_358[8] = 0;
  g_R513_work->Eat_358[0] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &pPos,
                              &pAng,
                              2u);
  g_R513_work->Eat_358[1] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &pPos,
                              &pAng,
                              3u);
  g_R513_work->Eat_358[2] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &pPos,
                              &pAng,
                              4u);
  g_R513_work->Eat_358[3] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &pPos,
                              &pAng,
                              5u);
  g_R513_work->Eat_358[4] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &pPos,
                              &pAng,
                              6u);
  g_R513_work->Eat_358[5] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &pPos,
                              &pAng,
                              1u);
  g_R513_work->Eat_358[6] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &pPos,
                              &pAng,
                              7u);
  g_R513_work->Eat_358[7] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                              0,
                              &pPos,
                              &pAng,
                              8u);
  v1 = cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 0, &pPos, &pAng, 9u);
  v2 = g_R513_work;
  g_R513_work->Eat_358[8] = v1;
  result = 0;
  Eat_358 = v2->Eat_358;
  do
  {
    v5 = *Eat_358;
    if ( *Eat_358 )
    {
      switch ( result )
      {
        case 0:
        case 1:
        case 4:
        case 6:
        case 7:
          v5->m_Flag_2A &= ~4u;
          break;
        default:
          v5->m_Flag_2A |= 4u;
          break;
      }
    }
    ++result;
    ++Eat_358;
  }
  while ( result < 9 );
  return result;
}

//======================================================================
// R513_ckFlagEat
// FO: 0x003BCC80 | RVA: 0x003BD880 | VA: 0x007BD880 | address: VERIFIED
// 1.1.0 FO: 0x003BDDA0 | RVA: 0x003BE9A0 | VA: 0x007BE9A0 | code: same
// called by: R513_ckFlagSAT
//======================================================================
cSat *R513_ckFlagEat()
{
  R513_WORK_mb *v0; // eax
  cSat *v1; // ecx
  cSat *v2; // ecx
  cSat *v3; // ecx
  cSat *v4; // ecx
  cSat *v5; // ecx
  cSat *v6; // ecx
  cSat *v7; // ecx
  cSat *v8; // ecx
  cSat *result; // eax

  v0 = g_R513_work;
  v1 = g_R513_work->Eat_358[0];
  if ( v1 )
    v1->m_Flag_2A &= ~4u;
  v2 = v0->Eat_358[1];
  if ( v2 )
    v2->m_Flag_2A &= ~4u;
  v3 = v0->Eat_358[2];
  if ( v3 )
    v3->m_Flag_2A &= ~4u;
  v4 = v0->Eat_358[3];
  if ( v4 )
    v4->m_Flag_2A &= ~4u;
  v5 = v0->Eat_358[4];
  if ( v5 )
    v5->m_Flag_2A &= ~4u;
  v6 = v0->Eat_358[5];
  if ( v6 )
    v6->m_Flag_2A &= ~4u;
  v7 = v0->Eat_358[6];
  if ( v7 )
    v7->m_Flag_2A &= ~4u;
  v8 = v0->Eat_358[7];
  if ( v8 )
    v8->m_Flag_2A &= ~4u;
  result = v0->Eat_358[8];
  if ( result )
    result->m_Flag_2A &= ~4u;
  return result;
}

//======================================================================
// noxref_3BEA40
// FO: 0x003BCD20 | RVA: 0x003BD920 | VA: 0x007BD920 | address: VERIFIED
// 1.1.0 FO: 0x003BDE40 | RVA: 0x003BEA40 | VA: 0x007BEA40 | code: same
// called by: nobody found
//======================================================================
cSat *noxref_3BEA40()
{
  R513_WORK_mb *v0; // eax
  cSat *result; // eax

  v0 = g_R513_work;
  g_R513_work->Sat_34C[1]->m_Flag_2A &= ~4u;
  v0->Eat_358[3]->m_Flag_2A &= ~4u;
  v0->Sat_34C[0]->m_Flag_2A &= ~4u;
  v0->Eat_358[2]->m_Flag_2A &= ~4u;
  v0->Sat_34C[2]->m_Flag_2A &= ~4u;
  result = v0->Eat_358[5];
  result->m_Flag_2A &= ~4u;
  return result;
}

//======================================================================
// noxref_3BEAC0
// FO: 0x003BCDA0 | RVA: 0x003BD9A0 | VA: 0x007BD9A0 | address: VERIFIED
// 1.1.0 FO: 0x003BDEC0 | RVA: 0x003BEAC0 | VA: 0x007BEAC0 | code: same
// called by: nobody found
//======================================================================
cSat *noxref_3BEAC0()
{
  R513_WORK_mb *v0; // eax
  cSat *result; // eax

  v0 = g_R513_work;
  g_R513_work->Eat_358[0]->m_Flag_2A &= ~4u;
  v0->Eat_358[1]->m_Flag_2A &= ~4u;
  v0->Eat_358[2]->m_Flag_2A &= ~4u;
  v0->Eat_358[3]->m_Flag_2A &= ~4u;
  v0->Eat_358[4]->m_Flag_2A &= ~4u;
  v0->Eat_358[5]->m_Flag_2A &= ~4u;
  v0->Eat_358[6]->m_Flag_2A &= ~4u;
  result = v0->Eat_358[7];
  result->m_Flag_2A &= ~4u;
  return result;
}

//======================================================================
// uses_cEmWrap_getPtr_3BDA30
// FO: 0x003BCE30 | RVA: 0x003BDA30 | VA: 0x007BDA30 | address: VERIFIED
// 1.1.0 FO: 0x003BDF50 | RVA: 0x003BEB50 | VA: 0x007BEB50 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R513_setPosAng_3BDBC0
//======================================================================
void __cdecl uses_cEmWrap_getPtr_3BDA30()
{
  R513_WORK_mb *v0; // ecx
  int i; // esi
  cEm *Ptr; // eax
  cSat *v3; // eax
  _DWORD v4[3]; // [esp+4h] [ebp-1Ch]
  _DWORD v5[3]; // [esp+10h] [ebp-10h]

  v0 = g_R513_work;
  v5[0] = 0x3D;
  v5[1] = 0x3E;
  v5[2] = 0x40;
  v4[0] = 3;
  v4[1] = 2;
  v4[2] = 5;
  for ( i = 0; i < 3; ++i )
  {
    Ptr = cEmWrap::getPtr(&v0->EmWrap_0[v5[i]]);
    v0 = g_R513_work;
    if ( Ptr )
    {
      if ( Ptr->hp_324 > 0 )
      {
        v3 = g_R513_work->Eat_358[v4[i]];
        v3->m_Flag_2A |= 4u;
      }
    }
  }
}

//======================================================================
// R513_CheckEnemyHealthAndFlags
// FO: 0x003BCEE0 | RVA: 0x003BDAE0 | VA: 0x007BDAE0 | address: VERIFIED
// 1.1.0 FO: 0x003BE000 | RVA: 0x003BEC00 | VA: 0x007BEC00 | code: same
// called by: R513_MainBattleManager
//======================================================================
void __cdecl R513_CheckEnemyHealthAndFlags()
{
  R513_WORK_mb *R513_workPtr; // ecx
  int enemyIndex; // esi
  cEm *enemyPtr; // eax
  cSat *v3; // eax
  _DWORD flagIndices[5]; // [esp+4h] [ebp-2Ch]
  _DWORD enemyIDs[5]; // [esp+18h] [ebp-18h]

  R513_workPtr = g_R513_work;
  enemyIDs[0] = 0x3B;
  enemyIDs[1] = 0x3C;
  enemyIDs[2] = 0x3F;
  enemyIDs[3] = 0x41;
  enemyIDs[4] = 0x42;
  flagIndices[0] = 1;
  flagIndices[1] = 0;
  flagIndices[2] = 4;
  flagIndices[3] = 6;
  flagIndices[4] = 7;
  for ( enemyIndex = 0; enemyIndex < 5; ++enemyIndex )
  {
    enemyPtr = cEmWrap::getPtr(&R513_workPtr->EmWrap_0[enemyIDs[enemyIndex]]);
    R513_workPtr = g_R513_work;
    if ( enemyPtr )
    {
      if ( enemyPtr->hp_324 > 0 )
      {
        v3 = g_R513_work->Eat_358[flagIndices[enemyIndex]];
        v3->m_Flag_2A |= 4u;
      }
    }
  }
}

//======================================================================
// R513_setPosAng_3BDBC0
// FO: 0x003BCFC0 | RVA: 0x003BDBC0 | VA: 0x007BDBC0 | address: VERIFIED
// 1.1.0 FO: 0x003BE0E0 | RVA: 0x003BECE0 | VA: 0x007BECE0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513Init, R513_startEvent_3BF200
//======================================================================
void __cdecl R513_setPosAng_3BDBC0()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R513_WORK_mb *v1; // eax
  SCE_TASK *v2; // eax
  R513_WORK_mb *v3; // ecx

  g_R513_work->PlayerPos_3A4 = pPL->pos_94;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
    R513_spawnEnemies_3B8C60();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x800000u;
  R513_moveObject_3B9390(0);
  R513_setSnipePositions_3BA370();
  v1 = g_R513_work;
  if ( g_R513_work->UnkTaskPtr_388 )
  {
    SceKill(g_R513_work->UnkTaskPtr_388);
    v1 = g_R513_work;
    g_R513_work->UnkTaskPtr_388 = 0;
  }
  v1->Eat_358[0]->m_Flag_2A &= ~4u;
  v1->Eat_358[1]->m_Flag_2A &= ~4u;
  v1->Eat_358[2]->m_Flag_2A &= ~4u;
  v1->Eat_358[3]->m_Flag_2A &= ~4u;
  v1->Eat_358[4]->m_Flag_2A &= ~4u;
  v1->Eat_358[5]->m_Flag_2A &= ~4u;
  v1->Eat_358[6]->m_Flag_2A &= ~4u;
  v1->Eat_358[7]->m_Flag_2A &= ~4u;
  pG->Flags_STATUS_2_5024[0] |= STA_57;
  while ( 1 )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x800000) != 0 )
    {
      pG->Flags_STATUS_2_5024[0] &= ~STA_57;
      SceExit();
    }
    SubScreenWait(5);
    r513_em_near_delete(3000.0, 0x44);
    R513_spawnEnemies_3BA800();
    if ( KeyTrgCheck(KEY_CANCEL) )
      break;
    SceSleep(1u);
  }
  pG->Flags_STATUS_2_5024[0] &= ~STA_57;
  uses_cEmWrap_getPtr_3BDA30();
  g_R513_work->field_398 = 0xFFFFFFFF;
  v2 = SceExec(0x14u, R513_execTask_3BA290, 0, 0, SCE_PRIO_2, 0);
  v3 = g_R513_work;
  g_R513_work->UnkTaskPtr_388 = v2;
  cModel::setPos(pPL, &v3->PlayerPos_3A4);
  R513_moveObject_3B9650(0);
  SceExit();
}

//======================================================================
// R513_removeEnemies_3BDE40
// FO: 0x003BD240 | RVA: 0x003BDE40 | VA: 0x007BDE40 | address: VERIFIED
// 1.1.0 FO: 0x003BE360 | RVA: 0x003BEF60 | VA: 0x007BEF60 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513Init, R513_InitializeSpecialEvent
//======================================================================
void __cdecl R513_removeEnemies_3BDE40()
{
  R513_WORK_mb *v0; // edx
  int v1; // edi
  char v2; // bl
  int v3; // esi
  cEm *Ptr; // eax
  int v5; // eax
  int v6; // esi
  int v7; // ecx
  uint8_t v8; // al
  cEm *v9; // eax
  int v10; // [esp+Ch] [ebp-1Ch]
  int v11; // [esp+10h] [ebp-18h]
  char v12; // [esp+17h] [ebp-11h]
  _DWORD v13[3]; // [esp+18h] [ebp-10h]

  v13[0] = 0x3D;
  v13[1] = 0x3E;
  v13[2] = 0x40;
  v12 = 0;
  v10 = 0;
  while ( 1 )
  {
    v0 = g_R513_work;
    v1 = 0;
    v2 = 1;
    v11 = 0;
    do
    {
      v3 = v13[v1];
      Ptr = cEmWrap::getPtr(&v0->EmWrap_0[v3]);
      v0 = g_R513_work;
      if ( Ptr && Ptr->hp_324 > 0 )
      {
        v2 = 0;
        ++v11;
        v10 = v1;
      }
      else
      {
        if ( v3 == 0x3E )
        {
          v5 = 0;
        }
        else if ( v3 == 0x40 )
        {
          v5 = 2;
        }
        else
        {
          v5 = 1;
        }
        v6 = v3 - 0x3E;
        if ( v6 )
        {
          if ( v6 == 2 )
            v7 = 5;
          else
            v7 = 3;
        }
        else
        {
          v7 = 2;
        }
        g_R513_work->Sat_34C[v5]->m_Flag_2A &= ~4u;
        v0->Eat_358[v7]->m_Flag_2A &= ~4u;
      }
      ++v1;
    }
    while ( v1 < 3 );
    if ( v2 )
      break;
    if ( !v12 && v11 == 1 )
    {
      v8 = v13[v10];
      v0->field_381 = v8;
      v9 = cEmWrap::getPtr(&v0->EmWrap_0[v8]);
      if ( v9 )
      {
        v9->flag_3D0 |= 0x10u;
        v12 = 1;
      }
    }
    SceSleep(1u);
  }
  if ( v12 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x800000u;
    SceExec(0x14u, R513_BossFallAnimationSequence, 0, 0, SCE_PRIO_2, 0);
    while ( (pG->Flags_ROOM_0_174[0] & 0x2000000) == 0 )
      SceSleep(1u);
  }
  SceExec(0x14u, R513_startEvent_3BCDA0, 0, 0, SCE_PRIO_2, 0);
  if ( !v12 )
    R513_moveObject_3B9650(0);
  if ( cEmWrap::isAlive(&g_R513_work->EmWrap_0[0x30]) )
    cEmWrap::destroy(&g_R513_work->EmWrap_0[0x30]);
  if ( cEmWrap::isAlive(&g_R513_work->EmWrap_0[0x31]) )
    cEmWrap::destroy(&g_R513_work->EmWrap_0[0x31]);
  if ( cEmWrap::isAlive(&g_R513_work->EmWrap_0[0x32]) )
    cEmWrap::destroy(&g_R513_work->EmWrap_0[0x32]);
  SceExit();
}

//======================================================================
// R513_InitializeSpecialEvent
// FO: 0x003BD4E0 | RVA: 0x003BE0E0 | VA: 0x007BE0E0 | address: VERIFIED
// 1.1.0 FO: 0x003BE600 | RVA: 0x003BF200 | VA: 0x007BF200 | code: same
// called by: R513_startEvent_3BE1F0
//======================================================================
void R513_InitializeSpecialEvent()
{
  cModel *itemModelPtr; // esi
  uint8_t espCoreKind; // al

  SceAtSetEnable(0x12u, 0);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  itemModelPtr = SceAtItemModelPtr(0x81u);
  if ( itemModelPtr )
  {
    itemModelPtr->setNoSuspend(itemModelPtr, 1);
    espCoreKind = EspPullCoreKind();
    g_R513_work->espCoreKind_380 = espCoreKind;
    EstSet_0(
      itemModelPtr,
      0xFFFFFFFF,
      0,
      0,
      0,
      0x2Du,
      ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO|ESP_CORE_FLAG_NO_SUSPEND,
      espCoreKind,
      0,
      0);
  }
  SceExec(0x14u, R513_removeEnemies_3BDE40, 0, 0, SCE_PRIO_2, 0);
  pPL->beginEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 1);
  pPL->be_flag_4 |= 0x200000u;
  if ( pG->curPlType_4FC8 == PlayerType_Ada && pG->plCostume_4FC9 == 3 )
    cPlayer::adaDressMotReset(pPL);
  SndRoomStrStart(1u, 0, 1);
}

//======================================================================
// R513_startEvent_3BE1F0
// FO: 0x003BD5F0 | RVA: 0x003BE1F0 | VA: 0x007BE1F0 | address: VERIFIED
// 1.1.0 FO: 0x003BE710 | RVA: 0x003BF310 | VA: 0x007BF310 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R513Init
//======================================================================
void R513_startEvent_3BE1F0()
{
  uint32_t *pRoom_40; // eax
  uint32_t v1; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int i; // esi
  cEm *Ptr; // eax
  int j; // esi
  cEm4e *v6; // eax
  cEm4e *v7; // eax
  cEm4e *v8; // esi
  cEm4e *v9; // eax
  uint16_t curRoomId_4FAC; // [esp+8h] [ebp-30h]
  Vec newPos; // [esp+10h] [ebp-28h] BYREF
  Vec newAng; // [esp+1Ch] [ebp-1Ch] BYREF
  _DWORD v13[3]; // [esp+28h] [ebp-10h]

  pRoom_40 = pG->pRoom_40;
  LODWORD(newAng.x) = (char *)pRoom_40 + pRoom_40[0x40];
  v1 = pRoom_40[0x3B];
  LODWORD(newAng.z) = (char *)pRoom_40 + pRoom_40[0x3F];
  curRoomId_4FAC = pG->curRoomId_4FAC;
  v13[0] = 0x3D;
  v13[1] = 0x3E;
  v13[2] = 0x40;
  LODWORD(newPos.x) = 9;
  LODWORD(newPos.y) = 0xA;
  LODWORD(newPos.z) = 0xC;
  LODWORD(newAng.y) = (char *)pRoom_40 + v1;
  if ( (cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    SceExit();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  while ( !SceCheckEventStart() )
    SceSleep(1u);
  SceEventStart(1);
  SceSetEventCancel(1, R513_endEvent_3BC220, 0, 0xFFFFFFFF, 1);
  R513_InitializeSpecialEvent();
  CameraControl::CutCall(&CamCtrl, 0x1A);
  SceSleep(0x4Bu);
  SceExec(0x14u, R513_spawnEnemies_3BBA20, 0, 0, SCE_PRIO_2, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  for ( i = 0; i < 3; ++i )
  {
    Ptr = cEmWrap::getPtr(&g_R513_work->EmWrap_0[v13[i]]);
    if ( Ptr )
      Ptr->setNoSuspend(Ptr, 1);
  }
  for ( j = 0; j < 3; ++j )
  {
    v6 = (cEm4e *)cEmWrap::getPtr(&g_R513_work->EmWrap_0[v13[j]]);
    if ( v6 )
      cEm4e::setMotionNo(v6, *(uint16_t **)((char *)&newAng.x + j * 4));
    CameraControl::CutCall(&CamCtrl, *((_BYTE *)&newPos.x + j * 4));
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
  }
  v7 = (cEm4e *)cEmWrap::getPtr(&g_R513_work->EmWrap_0[0x3D]);
  v8 = v7;
  if ( v7 )
  {
    cEm4e::SetSnipePos(v7, 0, 0);
    cEm4e::SniperModeStart(v8, 0);
  }
  CameraControl::CutCall(&CamCtrl, 0x1C);
  cEmWrap::setNoSuspend(&g_R513_work->EmWrap_0[5], 0);
  cEmWrap::setNoSuspend(&g_R513_work->EmWrap_0[6], 0);
  cEmWrap::setNoSuspend(&g_R513_work->EmWrap_0[7], 0);
  cEmWrap::setNoSuspend(&g_R513_work->EmWrap_0[8], 0);
  cEmWrap::setNoSuspend(&g_R513_work->EmWrap_0[9], 0);
  cEmWrap::setNoSuspend(&g_R513_work->EmWrap_0[0xA], 0);
  cEmWrap::setNoSuspend(&g_R513_work->EmWrap_0[0x15], 0);
  newPos.x = 2840.0;
  newPos.y = -11000.0;
  newPos.z = -2720.0;
  newAng.x = 0.0;
  newAng.y = -3.1415927;
  newAng.z = 0.0;
  cModel::setPos(pPL, &newPos);
  cModel::setAng(pPL, &newAng);
  MotionSetCore(
    pPL,
    &pPL->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x4F]),
    0,
    0,
    (MOTION_FLAGS_mb)0x101u,
    0.0,
    0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  v9 = (cEm4e *)cEmWrap::getPtr(&g_R513_work->EmWrap_0[0x3D]);
  if ( v9 )
    cEm4e::SniperModeEnd(v9);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R513_endEvent_3BC220();
}

//======================================================================
// R513_removeEnemies_3BE640
// FO: 0x003BDA40 | RVA: 0x003BE640 | VA: 0x007BE640 | address: VERIFIED
// 1.1.0 FO: 0x003BEB60 | RVA: 0x003BF760 | VA: 0x007BF760 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513_startEvent_3BE900
//======================================================================
void R513_removeEnemies_3BE640()
{
  cModel *v0; // esi
  uint8_t v1; // al
  R513_WORK_mb *v2; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v4; // eax
  int i; // esi
  int j; // esi
  cEm *Ptr; // edi
  _DWORD v8[5]; // [esp+1Ch] [ebp-18h]

  pG->Flags_SCENARIO_6_52E4[0] |= SCF_c3;
  SceAtSetEnable(0x13u, 0);
  SceAtSetEnable(0x1Bu, 1);
  SceAtSetEnable(0x23u, 1);
  SceAtSetEnable(0x24u, 1);
  SceAtSetEnable(0x25u, 1);
  pPL->setNoSuspend(pPL, 1);
  EventMgr::EvtPosSet(&EvtMgr, 29000.0, -2000.0, -32510.0, 1.5707964);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  v0 = SceAtItemModelPtr(0x82u);
  if ( v0 )
  {
    v0->setNoSuspend(v0, 1);
    v1 = EspPullCoreKind();
    g_R513_work->espCoreKind_380 = v1;
    EstSet_0(
      v0,
      0xFFFFFFFF,
      0,
      0,
      0,
      0x2Du,
      ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_HIDE_IN_THERMO|ESP_CORE_FLAG_NO_SUSPEND,
      v1,
      0,
      0);
  }
  v2 = g_R513_work;
  g_R513_work->Eat_358[0]->m_Flag_2A |= 4u;
  v2->Eat_358[1]->m_Flag_2A |= 4u;
  v2->Eat_358[2]->m_Flag_2A |= 4u;
  v2->Eat_358[3]->m_Flag_2A |= 4u;
  v2->Eat_358[4]->m_Flag_2A |= 4u;
  ObjPtr = SmdGetObjPtr(0xAE);
  ObjPtr->be_flag_4 &= ~2u;
  v4 = SmdGetObjPtr(0xAF);
  v4->be_flag_4 &= ~2u;
  v8[0] = 0x3B;
  v8[1] = 0x3C;
  v8[2] = 0x3F;
  v8[3] = 0x41;
  v8[4] = 0x42;
  for ( i = 0; i < 5; ++i )
    cEmWrap::setTrans(&g_R513_work->EmWrap_0[v8[i]], 1);
  for ( j = 0; j < 0x44; ++j )
  {
    if ( cEmWrap::isActive(&g_R513_work->EmWrap_0[j]) )
    {
      Ptr = cEmWrap::getPtr(&g_R513_work->EmWrap_0[j]);
      if ( IsGanado(Ptr->id_100) && Ptr->pos_94.x >= 30170.0 && Ptr->pos_94.y >= -2200.0 && Ptr->pos_94.z <= -17800.0 )
        cEmWrap::destroy(&g_R513_work->EmWrap_0[j]);
    }
  }
}

//======================================================================
// R513_startEvent_3BE900
// FO: 0x003BDD00 | RVA: 0x003BE900 | VA: 0x007BE900 | address: VERIFIED
// 1.1.0 FO: 0x003BEE20 | RVA: 0x003BFA20 | VA: 0x007BFA20 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R513Init
//======================================================================
void R513_startEvent_3BE900()
{
  uint32_t *pRoom_40; // eax
  uint32_t v1; // edi
  char *v2; // esi
  uint16_t *v3; // edi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int i; // esi
  cEm *Ptr; // eax
  cEm4e *v7; // eax
  int j; // esi
  cEm4e *v9; // eax
  uint16_t curRoomId_4FAC; // [esp-4h] [ebp-4Ch]
  _DWORD v11[5]; // [esp+8h] [ebp-40h]
  _DWORD v12[5]; // [esp+1Ch] [ebp-2Ch]
  _DWORD v13[5]; // [esp+30h] [ebp-18h]

  pRoom_40 = pG->pRoom_40;
  v12[0] = (char *)pRoom_40 + pRoom_40[0x41];
  v12[1] = (char *)pRoom_40 + pRoom_40[0x3E];
  v1 = pRoom_40[0x42];
  v12[2] = (char *)pRoom_40 + pRoom_40[0x3C];
  v2 = (char *)pRoom_40 + pRoom_40[0x3D];
  v3 = (uint16_t *)((char *)pRoom_40 + v1);
  curRoomId_4FAC = pG->curRoomId_4FAC;
  v13[0] = 0x3B;
  v13[1] = 0x3C;
  v13[2] = 0x3F;
  v13[3] = 0x41;
  v13[4] = 0x42;
  v11[0] = 8;
  v11[1] = 7;
  v11[2] = 0xB;
  v11[3] = 0xD;
  v11[4] = 0x24;
  v12[3] = v2;
  v12[4] = v3;
  if ( (cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
    SceExit();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  while ( !SceCheckEventStart() )
    SceSleep(1u);
  SceEventStart(1);
  SceSetEventCancel(1, R513_endEvent_3BCF00, 0, 0xFFFFFFFF, 1);
  R513_removeEnemies_3BE640();
  for ( i = 0; i < 5; ++i )
  {
    Ptr = cEmWrap::getPtr(&g_R513_work->EmWrap_0[v13[i]]);
    if ( Ptr )
      Ptr->setNoSuspend(Ptr, 1);
  }
  CameraControl::CutCall(&CamCtrl, 0x24);
  SceSleep(0x1Eu);
  v7 = (cEm4e *)cEmWrap::getPtr(&g_R513_work->EmWrap_0[0x42]);
  if ( v7 )
    cEm4e::setMotionNo(v7, v3);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  for ( j = 0; j < 4; ++j )
  {
    v9 = (cEm4e *)cEmWrap::getPtr(&g_R513_work->EmWrap_0[v13[j]]);
    if ( v9 )
      cEm4e::setMotionNo(v9, (uint16_t *)v12[j]);
    CameraControl::CutCall(&CamCtrl, v11[j]);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
  }
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R513_endEvent_3BCF00();
}

//======================================================================
// R513_ckFlagSAT
// FO: 0x003BDFD0 | RVA: 0x003BEBD0 | VA: 0x007BEBD0 | address: VERIFIED
// 1.1.0 FO: 0x003BF0F0 | RVA: 0x003BFCF0 | VA: 0x007BFCF0 | code: same
// called by: R513Init, R513_spawnEnemies_3BEE40
//======================================================================
cSat *R513_ckFlagSAT()
{
  int i; // esi
  cObjScr *ObjPtr; // eax
  R513_WORK_mb *v2; // ecx
  cSat *v3; // eax
  cSat *v4; // eax
  cSat *v5; // eax
  cSat *v6; // eax

  for ( i = 0; i < 0x24; ++i )
  {
    ObjPtr = SmdGetObjPtr((unsigned __int8)byte_729DA4[i]);
    ObjPtr->be_flag_4 &= ~2u;
  }
  v2 = g_R513_work;
  v3 = g_R513_work->Sat_34C[0];
  if ( v3 )
    v3->m_Flag_2A &= ~4u;
  v4 = v2->Sat_34C[1];
  if ( v4 )
    v4->m_Flag_2A &= ~4u;
  v5 = v2->Sat_34C[2];
  if ( v5 )
    v5->m_Flag_2A &= ~4u;
  v6 = v2->Sat_34C[3];
  if ( v6 )
    v6->m_Flag_2A &= ~4u;
  v2->Sat_34C[3]->m_Flag_2A |= 4u;
  return R513_ckFlagEat();
}

//======================================================================
// R513_removeEnemies_3BEC60
// FO: 0x003BE060 | RVA: 0x003BEC60 | VA: 0x007BEC60 | address: VERIFIED
// 1.1.0 FO: 0x003BF180 | RVA: 0x003BFD80 | VA: 0x007BFD80 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513_CameraSequenceEvent
//======================================================================
void R513_removeEnemies_3BEC60()
{
  pG->Flags_SCENARIO_6_52E4[0] |= SCF_c6;
  SceAtSetEnable(0x14u, 0);
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
    pG->Flags_ROOM_0_174[0] |= 0x20000000u;
  if ( g_R513_work->UnkTaskPtr_390 )
    SceKill(g_R513_work->UnkTaskPtr_390);
  if ( g_R513_work->UnkTaskPtr_394 )
    SceKill(g_R513_work->UnkTaskPtr_394);
  if ( g_R513_work->UnkTaskPtr_38C )
  {
    SceKill(g_R513_work->UnkTaskPtr_38C);
    g_R513_work->UnkTaskPtr_38C = 0;
  }
  SceDestroyEm(0x10, 0x20);
  R513_cleanupEnemiesAndBoxes_3BD110();
  SceAtItemEmItemDelete();
  R513_moveObject_3BC400();
  pPL->beginEvent(pPL, 0);
  EventMgr::EvtPosSet(&EvtMgr, 41580.0, -2000.0, -33075.0, -1.78);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  g_R513_work->SndId_39C = SndStrReq(1, 0x114, 0x80000003, 0, 0, 0.0);
  SndRoomStrStop(1);
}

//======================================================================
// R513_spawnEnemies_3BEE40
// FO: 0x003BE240 | RVA: 0x003BEE40 | VA: 0x007BEE40 | address: VERIFIED
// 1.1.0 FO: 0x003BF360 | RVA: 0x003BFF60 | VA: 0x007BFF60 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R513_CameraSequenceEvent
//======================================================================
void __cdecl R513_spawnEnemies_3BEE40()
{
  DWORD a; // eax
  R513_WORK_mb *v1; // ecx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cPlayer *v3; // esi
  cEsp *ppEsp; // [esp+Ch] [ebp-20h] BYREF
  Vec newPos; // [esp+10h] [ebp-1Ch] BYREF
  Vec newAng; // [esp+1Ch] [ebp-10h] BYREF

  a = pG->Flags_ROOM_0_174[0];
  if ( (a & 0x10000000) != 0 )
  {
    if ( (a & 0x1000000) != 0 )
    {
      FadeKillAll();
      EspEstSetSelect(1u, 2u, 0xEu, &ppEsp, 1);
    }
    DiedemoExec(0, 0);
    SceExit();
  }
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  SndStrReq_0(g_R513_work->SndId_39C, 8, 0, 0);
  if ( g_R513_work->UnkTaskPtr_384 )
  {
    SceKill(g_R513_work->UnkTaskPtr_384);
    g_R513_work->UnkTaskPtr_384 = 0;
  }
  R513_ckFlagSAT();
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x16u, ESP_CORE_FLAG_NONE, 4u, 0, 0);
  pPL->endEvent(pPL, 0);
  ppEsp = 0;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  v1 = g_R513_work;
  pG->Em_list_5410[0x20].be_flag_0 &= ~2u;
  cEmWrap::setEm(&v1->EmWrap_0[0x43], 0x20u, 0xFFFFFFFF, 1, 1, 1);
  FadeKill(FADE_NO_SCENARIO);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000u;
  CameraControl::Comeback(&CamCtrl, 0);
  newPos.x = 42558.0;
  newPos.y = -2000.0;
  v3 = pPL;
  newPos.z = -33038.0;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = 1.4299999;
  newAng.z = 0.0;
  cModel::setAng(v3, &newAng);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R513_CameraSequenceEvent
// FO: 0x003BE470 | RVA: 0x003BF070 | VA: 0x007BF070 | address: VERIFIED
// 1.1.0 FO: 0x003BF590 | RVA: 0x003C0190 | VA: 0x007C0190 | code: same
// address taken by: R513Init, R513_countdownTask_3BF400
//======================================================================
void __cdecl R513_CameraSequenceEvent()
{
  ROOM_SAVE_DATA *roomSavePtr; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    SceExit();
  roomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSavePtr->save_flg_4[0] |= 0x4000000u;
  SceEventStart(1);
  SceSetEventCancel(1, R513_spawnEnemies_3BEE40, 0, 7, 1);
  R513_removeEnemies_3BEC60();
  CameraControl::CutCall(&CamCtrl, 0x17);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  g_R513_work->UnkTaskPtr_384 = SceExec(0x14u, R513_moveObject_3BC470, 0, 0, SCE_PRIO_2, 0);
  CameraControl::CutCall(&CamCtrl, 0x18);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 0x15);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R513_spawnEnemies_3BEE40();
}

//======================================================================
// R513_startEvent_3BF200
// FO: 0x003BE600 | RVA: 0x003BF200 | VA: 0x007BF200 | address: VERIFIED
// 1.1.0 FO: 0x003BF720 | RVA: 0x003C0320 | VA: 0x007C0320 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513Init
//======================================================================
void __cdecl R513_startEvent_3BF200()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax

  while ( !cItemMgr::check(&ItemMgr, 0x31u) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x400000u;
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 0x11);
  ObjPtr = SmdGetObjPtr(0xA7);
  ObjPtr->be_flag_4 |= 0x22u;
  ObjPtr->pos_94.x = -14942.521;
  ObjPtr->pos_94.y = -4104.8599;
  ObjPtr->pos_94.z = -12725.28;
  MotionSetCore(
    ObjPtr,
    &ObjPtr->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x4B]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  v2 = SmdGetObjPtr(0xA5);
  v2->be_flag_4 |= 0x22u;
  MotionSetCore(
    v2,
    &v2->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x4C]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  SceSleep(0xFu);
  SndCall(6u, 0xEu, 0, 0, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceAtSetEnable(0x15u, 1);
  SceAtSetEnable(0x17u, 0);
  SceEventEnd(0);
  SceExec(0x14u, R513_setPosAng_3BDBC0, 0, 0, SCE_PRIO_2, 0);
  SceExit();
}

//======================================================================
// R513_countdownTask_3BF400
// FO: 0x003BE800 | RVA: 0x003BF400 | VA: 0x007BF400 | address: VERIFIED
// 1.1.0 FO: 0x003BF920 | RVA: 0x003C0520 | VA: 0x007C0520 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R513_batteryCameraStart_3BF570
//======================================================================
void __cdecl R513_countdownTask_3BF400()
{
  int v0; // esi
  char v1; // bl

  v0 = 0;
  v1 = 1;
  do
  {
    if ( v0 )
    {
      if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
      {
        Cckpt.m_CountDown_98.m_state_0 &= ~1u;
        CountDown::frameOut(&Cckpt.m_CountDown_98);
        CountDown::frameOut(&Cckpt.m_CountDown_98);
        v1 = 0;
      }
      else if ( (Cckpt.m_CountDown_98.m_state_0 & 1) != 0 && Cckpt.m_CountDown_98.m_frame_8 <= 0.0 )
      {
        SndEventStrStop(0);
        pG->Flags_ROOM_0_174[0] |= 0x10000000u;
        Cckpt.m_CountDown_98.m_state_0 &= ~1u;
        CountDown::frameOut(&Cckpt.m_CountDown_98);
        CountDown::frameOut(&Cckpt.m_CountDown_98);
        v1 = 0;
        SceExec(0x14u, R513_CameraSequenceEvent, 0, 0, SCE_PRIO_2, 0);
      }
    }
    else if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
    {
      CountDown::frameIn(&Cckpt.m_CountDown_98);
      v0 = 1;
      Cckpt.m_CountDown_98.m_state_0 |= 1u;
      CountDown::initTime(&Cckpt.m_CountDown_98, 3, 0, 0);
      CountDown::warnTime(&Cckpt.m_CountDown_98, 0, 0x2D, 0);
    }
    SceSleep(1u);
  }
  while ( v1 );
  SceExit();
}
// 3C053C: conditional instruction was optimized away because esi.4==1

//======================================================================
// R513_batteryCameraStart_3BF570
// FO: 0x003BE970 | RVA: 0x003BF570 | VA: 0x007BF570 | address: VERIFIED
// 1.1.0 FO: 0x003BFA90 | RVA: 0x003C0690 | VA: 0x007C0690 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R513_startEvent_3BF6A0
//======================================================================
void R513_batteryCameraStart_3BF570()
{
  SCE_TASK *v0; // eax
  R513_WORK_mb *v1; // ecx
  uint32_t SndId_39C; // eax
  float *BarrelMtx; // eax

  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Cu, ESP_CORE_FLAG_NONE, 0, 0, 0);
  SceExec(0x14u, R513_playSoundThreeTimes_3BC790, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, R513_countdownTask_3BF400, 0, 0, SCE_PRIO_2, 0);
  v0 = SceExec(0x14u, R513_effects_3BCAA0, 0, 0, SCE_PRIO_2, 0);
  v1 = g_R513_work;
  g_R513_work->UnkTaskPtr_394 = v0;
  SndId_39C = v1->SndId_39C;
  if ( SndId_39C )
  {
    SndStrReq_0(SndId_39C, 8, 0, 0);
    v1 = g_R513_work;
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x400000) != 0 )
  {
    BarrelMtx = (float *)cObjBattery::getBarrelMtx(v1->ObjBattery_344[1]);
    CameraControl::startBattery(&CamCtrl, (float (*)[4])BarrelMtx, 1);
    SceEventEnd(0);
  }
  else
  {
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
  SceExit();
}

//======================================================================
// R513_startEvent_3BF6A0
// FO: 0x003BEAA0 | RVA: 0x003BF6A0 | VA: 0x007BF6A0 | address: VERIFIED
// 1.1.0 FO: 0x003BFBC0 | RVA: 0x003C07C0 | VA: 0x007C07C0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R513_moveObject_3BF770
//======================================================================
void __cdecl R513_startEvent_3BF6A0()
{
  SceEventStart(1);
  SceSetEventCancel(1, sub_3BF690, 0, 0xFFFFFFFF, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Eu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  g_R513_work->SndId_39C = SndStrReq(1, 0x115, 0x80000003, 0, 0, 0.0);
  CameraControl::CutCall(&CamCtrl, 0x23);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R513_batteryCameraStart_3BF570();
}

//======================================================================
// R513_moveObject_3BF770
// FO: 0x003BEB70 | RVA: 0x003BF770 | VA: 0x007BF770 | address: VERIFIED
// 1.1.0 FO: 0x003BFC90 | RVA: 0x003C0890 | VA: 0x007C0890 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R513_MainBattleManager
//======================================================================
void __cdecl __noreturn R513_moveObject_3BF770()
{
  int v0; // esi
  cEm *Ptr; // eax
  cEm *v2; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  char v4; // bl
  int i; // edi
  int v6; // esi
  cEm *v7; // eax
  int v8; // ecx
  cObjScr *ObjPtr; // eax
  _DWORD v10[5]; // [esp+Ch] [ebp-20h]
  int v11; // [esp+20h] [ebp-Ch]
  char v12; // [esp+24h] [ebp-8h]

  v10[0] = 0x3B;
  v10[1] = 0x3C;
  v10[2] = 0x3F;
  v10[3] = 0x41;
  v10[4] = 0x42;
  v11 = 0;
  v12 = 0;
  while ( 1 )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
    {
      v0 = 0;
      while ( 1 )
      {
        Ptr = cEmWrap::getPtr(&g_R513_work->EmWrap_0[v10[v0]]);
        if ( Ptr )
        {
          if ( Ptr->hp_324 <= 0 )
            break;
        }
        if ( ++v0 >= 5 )
          goto LABEL_9;
      }
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      KeyStop(0x20000000u);
      SceSleep(0x1Eu);
      SceExec(0x14u, R513_startEvent_3BF6A0, 0, 0, SCE_PRIO_2, 0);
    }
LABEL_9:
    v2 = cEmWrap::getPtr(&g_R513_work->EmWrap_0[0x42]);
    if ( v2 && v2->hp_324 <= 0 )
    {
      SceAtSetEnable(0x1Bu, 0);
      SceAtSetEnable(0x23u, 0);
      SceAtSetEnable(0x24u, 0);
      SceAtSetEnable(0x25u, 0);
      pG->Flags_SCENARIO_6_52E4[0] |= SCF_c5;
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x2000000u;
    }
    v4 = 1;
    for ( i = 0; i < 5; ++i )
    {
      v6 = v10[i];
      v7 = cEmWrap::getPtr(&g_R513_work->EmWrap_0[v6]);
      if ( !v7 || v7->hp_324 <= 0 )
      {
        if ( *((_BYTE *)&v11 + i) )
          continue;
        switch ( v6 )
        {
          case '<':
            v8 = 0;
            break;
          case '?':
            v8 = 4;
            break;
          case 'A':
            v8 = 6;
            break;
          case 'B':
            v8 = 7;
            break;
          default:
            v8 = 1;
            break;
        }
        if ( v6 == 0x42 )
          g_R513_work->Sat_34C[(v6 != 0x42) + 3]->m_Flag_2A &= ~4u;
        g_R513_work->Eat_358[v8]->m_Flag_2A &= ~4u;
        if ( v6 == 0x42 )
        {
          ObjPtr = SmdGetObjPtr(0xAE);
          ObjPtr->be_flag_4 |= 2u;
        }
        *((_BYTE *)&v11 + i) = 1;
      }
      if ( !*((_BYTE *)&v11 + i) )
        v4 = 0;
    }
    if ( v4 )
    {
      pG->Flags_ROOM_0_174[0] |= 0x4000000u;
      while ( 1 )
        SceSleep(1u);
    }
    SceSleep(1u);
  }
}

//======================================================================
// R513_MainBattleManager
// FO: 0x003BEE60 | RVA: 0x003BFA60 | VA: 0x007BFA60 | address: VERIFIED
// 1.1.0 FO: 0x003BFF80 | RVA: 0x003C0B80 | VA: 0x007C0B80 | code: same
// address taken by: R513Init, R513_ActivateObjectsAndStartBattle
//======================================================================
void __cdecl R513_MainBattleManager()
{
  ROOM_SAVE_DATA *roomSavePtr; // eax
  SCE_TASK *v1; // eax
  R513_WORK_mb *R513_workPtr; // ecx
  GLOBAL_WK *v3; // eax
  GLOBAL_WK *v4; // eax
  double i; // st7
  SCE_TASK *v6; // eax
  R513_WORK_mb *v7; // ecx
  GLOBAL_WK *v8; // eax
  float v9; // [esp+Ch] [ebp-8h]

  g_R513_work->PlayerPos_3A4 = pPL->pos_94;
  pG->Flags_STATUS_2_5024[0] |= STA_TIMER_NO_PAUSE;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) == 0 )
    R513_spawnEnemies_3B8EA0();
  roomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSavePtr->save_flg_4[0] |= 0x40000u;
  pG->Flags_ROOM_0_174[0] |= 0x400000u;
  R513_moveObject_3B9390(1);
  if ( g_R513_work->UnkTaskPtr_38C )
  {
    SceKill(g_R513_work->UnkTaskPtr_38C);
    g_R513_work->UnkTaskPtr_38C = 0;
  }
  R513_setSnipePositions_3BA490();
  if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) != 0 )
  {
    R513_workPtr = g_R513_work;
  }
  else
  {
    pG->Flags_ROOM_0_174[0] |= 0x8000000u;
    v1 = SceExec(0x14u, R513_moveObject_3BF770, 0, 0, SCE_PRIO_2, 0);
    R513_workPtr = g_R513_work;
    g_R513_work->UnkTaskPtr_390 = v1;
  }
  R513_workPtr->Eat_358[0]->m_Flag_2A &= ~4u;
  R513_workPtr->Eat_358[1]->m_Flag_2A &= ~4u;
  R513_workPtr->Eat_358[2]->m_Flag_2A &= ~4u;
  R513_workPtr->Eat_358[3]->m_Flag_2A &= ~4u;
  R513_workPtr->Eat_358[4]->m_Flag_2A &= ~4u;
  R513_workPtr->Eat_358[5]->m_Flag_2A &= ~4u;
  R513_workPtr->Eat_358[6]->m_Flag_2A &= ~4u;
  R513_workPtr->Eat_358[7]->m_Flag_2A &= ~4u;
  pG->Flags_STATUS_2_5024[0] |= STA_57;
  SubScreenWait(5);
  r513_em_near_delete(3000.0, 0x44);
  R513_spawnEnemies_3BAA50();
  if ( KeyTrgCheck_0(KEY_CANCEL) )
  {
LABEL_11:
    v3 = pG;
  }
  else
  {
    while ( 1 )
    {
      v3 = pG;
      if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) != 0 )
        break;
      SceSleep(1u);
      SubScreenWait(5);
      r513_em_near_delete(3000.0, 0x44);
      R513_spawnEnemies_3BAA50();
      if ( KeyTrgCheck_0(KEY_CANCEL) )
        goto LABEL_11;
    }
  }
  v3->Flags_STATUS_2_5024[0] &= ~STA_57;
  R513_CheckEnemyHealthAndFlags();
  R513_destroyEnemies36to39_3BACA0();
  v4 = pG;
  if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) != 0 )
  {
    for ( i = 0.0; ; i = pG->deltaTime_70 + v9 )
    {
      v9 = i;
      if ( v9 >= 45.0 )
        break;
      SubScreenWait(5);
      SceSleep(1u);
    }
    SubScreenWait(1);
    v4 = pG;
  }
  v4->Flags_STATUS_2_5024[0] &= ~STA_TIMER_NO_PAUSE;
  g_R513_work->field_398 = 0xFFFFFFFF;
  v6 = SceExec(0x14u, R513_execTask_3BCBB0, 0, 0, SCE_PRIO_2, 0);
  v7 = g_R513_work;
  g_R513_work->UnkTaskPtr_38C = v6;
  cModel::setPos(pPL, &v7->PlayerPos_3A4);
  R513_moveObject_3B9650(1);
  v8 = pG;
  if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) != 0 )
  {
    SceAtSetEnable(0x16u, 0);
    SceAtSetEnable(0x18u, 0);
    v8 = pG;
  }
  v8->Flags_ROOM_0_174[0] &= ~0x400000u;
  SceExit();
}

//======================================================================
// R513_ActivateObjectsAndStartBattle
// FO: 0x003BF230 | RVA: 0x003BFE30 | VA: 0x007BFE30 | address: VERIFIED
// 1.1.0 FO: 0x003C0350 | RVA: 0x003C0F50 | VA: 0x007C0F50 | code: same
// address taken by: R513Init
//======================================================================
void __cdecl R513_ActivateObjectsAndStartBattle()
{
  ROOM_SAVE_DATA *roomSavePtr; // eax
  cObjScr *objA8Ptr; // eax
  cObjScr *ObjPtr; // eax

  while ( !cItemMgr::check(&ItemMgr, 0x33u) )
    SceSleep(1u);
  roomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSavePtr->save_flg_4[0] |= 0x200000u;
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 0x13);
  objA8Ptr = SmdGetObjPtr(0xA8);
  objA8Ptr->be_flag_4 |= 0x22u;
  objA8Ptr->pos_94.x = 13490.061;
  objA8Ptr->pos_94.y = 2095.1499;
  objA8Ptr->pos_94.z = -158.77;
  MotionSetCore(
    objA8Ptr,
    &objA8Ptr->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x4D]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  ObjPtr = SmdGetObjPtr(0xA6);
  ObjPtr->be_flag_4 |= 0x22u;
  MotionSetCore(
    ObjPtr,
    &ObjPtr->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x4E]),
    0,
    0,
    (MOTION_FLAGS_mb)1u,
    0.0,
    0);
  SceSleep(0xFu);
  SndCall(6u, 0xEu, 0, 0, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceAtSetEnable(0x16u, 1);
  SceAtSetEnable(0x18u, 0);
  SceEventEnd(0);
  SceExec(0x14u, R513_MainBattleManager, 0, 0, SCE_PRIO_2, 0);
  SceExit();
}

//======================================================================
// R513Init
// FO: 0x003BF430 | RVA: 0x003C0030 | VA: 0x007C0030 | address: VERIFIED
// 1.1.0 FO: 0x003C0550 | RVA: 0x003C1150 | VA: 0x007C1150 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R513Init()
{
  uint32_t *pRoom_40; // eax
  R513_WORK_mb *v1; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // eax
  cObjScr *v8; // eax
  cObjScr *v9; // eax
  cObjScr *v10; // eax
  cEm *ppEm; // [esp+18h] [ebp-8h] BYREF

  g_R513_work = (R513_WORK_mb *)mem_calloc(0x3BCu, 0, 0, 1, 0xDu);
  R516_CheckRoomFlags((int)&g_R513_work->field_3B4);
  pG->MotTbl_4F6C[0] = (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x30];
  SceExec(0x13u, FlagClearThread, 0, 0, SCE_PRIO_2, 0);
  WireSetMot(
    WireIdR513_00,
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2F],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2E],
    0,
    0,
    0,
    0,
    0,
    0);
  WireSetMot(
    WireIdMax,
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x53],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x52],
    0,
    0,
    0,
    0,
    0,
    0);
  WireSetMot(
    WireIdMax|WireIdR500_00,
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x55],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x54],
    0,
    0,
    0,
    0,
    0,
    0);
  pRoom_40 = pG->pRoom_40;
  WireSetMot(
    WireIdR51C_00,
    (uint32_t)pRoom_40 + pRoom_40[0x47],
    (uint32_t)pRoom_40 + pRoom_40[0x43],
    (uint32_t)pRoom_40 + pRoom_40[0x48],
    (uint32_t)pRoom_40 + pRoom_40[0x44],
    (uint32_t)pRoom_40 + pRoom_40[0x49],
    (uint32_t)pRoom_40 + pRoom_40[0x45],
    (uint32_t)pRoom_40 + pRoom_40[0x4A],
    (uint32_t)pRoom_40 + pRoom_40[0x46]);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
  {
    R513_createObject_3B71C0(1);
    R513_toggleSoundArea_3BB920();
  }
  else
  {
    R513_createObject_3B71C0(0);
    SeAtSetOnOff(0, 0);
    SeAtSetOnOff(1u, 0);
    SeAtSetOnOff(2u, 0);
  }
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, R513_startEvent_3B7450, 0, 1u);
  SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, R513_startEvent_3B7450, (void *)1, 1u);
  SceAtDataSet_exec(0x11u, SCE_LEVEL_ANY, 0, R513_startEvent_3B7450, (void *)2, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    cEmWrap::setEm(&g_R513_work->EmWrap_0[0x43], 0x20u, 0xFFFFFFFF, 1, 1, 1);
  }
  else
  {
    SceExec(0x14u, R513_spawnEnemies_3B7B40, 0, 0, SCE_PRIO_2, 0);
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, R513_removeEnemies_3B7D00, 0, 1u);
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, R513_spawnEnemies_3B7D40, 0, 1u);
    SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, R513_SpawnEnemyGroups, 0, 1u);
    SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, R513_spawnEnemies_3B8630, 0, 1u);
    SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, R513_spawnEnemies_3B8700, 0, 1u);
    SceAtDataSet_exec(0xDu, SCE_LEVEL_ANY, 0, R513_spawnEnemies_3B8870, 0, 1u);
    SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, R513_spawnEnemies_3B8B10, 0, 1u);
  }
  SceSetItemEvent(8, 0xAD, 2u, 0x1B, R513_openBoxAD_3B9100, after_func, (void *)0xAD, 0);
  R513_createSatCollision_3BD380();
  R513_createEatCollision_3BD580();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
  {
    v1 = g_R513_work;
    g_R513_work->Sat_34C[1]->m_Flag_2A &= ~4u;
    v1->Eat_358[3]->m_Flag_2A &= ~4u;
    v1->Sat_34C[0]->m_Flag_2A &= ~4u;
    v1->Eat_358[2]->m_Flag_2A &= ~4u;
    v1->Sat_34C[2]->m_Flag_2A &= ~4u;
    v1->Eat_358[5]->m_Flag_2A &= ~4u;
  }
  R513_Event_Function_8190();
  R50a_Event_Function_7F60();
  ObjPtr = SmdGetObjPtr(0xAE);
  ObjPtr->be_flag_4 |= 2u;
  v3 = SmdGetObjPtr(0xAF);
  v3->be_flag_4 |= 2u;
  SceAtDataSet_exec(0x15u, SCE_LEVEL_ANY, 0, R513_setPosAng_3BDBC0, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
  {
    SceAtSetEnable(0x17u, 0);
    v4 = SmdGetObjPtr(0xA7);
    v4->pos_94.x = -14942.521;
    v4->pos_94.y = -4104.8599;
    v4->pos_94.z = -12725.28;
    v4->be_flag_4 |= 0x22u;
    MotionSetCore(
      v4,
      &v4->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x4B]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    v5 = SmdGetObjPtr(0xA5);
    v5->be_flag_4 |= 0x22u;
    MotionSetCore(
      v5,
      &v5->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x4C]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
  }
  else
  {
    SceAtSetEnable(0x15u, 0);
    SceExec(0x14u, R513_startEvent_3BF200, 0, 0, SCE_PRIO_2, 0);
    SceAtDataSet_exec(0x17u, SCE_LEVEL_ANY, 0, R513_HandleKeyItemEvent, 0, 1u);
  }
  SceAtDataSet_exec(0x16u, SCE_LEVEL_ANY, 0, R513_MainBattleManager, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
  {
    SceAtSetEnable(0x18u, 0);
  }
  else
  {
    SceAtSetEnable(0x16u, 0);
    SceExec(0x14u, R513_ActivateObjectsAndStartBattle, 0, 0, SCE_PRIO_2, 0);
    SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, R513_useItemPrompt_3BC6C0, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
  {
    SceAtSetEnable(0x15u, 0);
    SceAtSetEnable(0x17u, 0);
    v6 = SmdGetObjPtr(0xA1);
    v6->be_flag_4 &= ~2u;
    v7 = SmdGetObjPtr(0x9F);
    v7->be_flag_4 &= ~2u;
    v8 = SmdGetObjPtr(0xA5);
    v8->be_flag_4 &= ~2u;
    v9 = SmdGetObjPtr(0xA7);
    v9->be_flag_4 &= ~2u;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x1Du, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    SceAtSetEnable(0x1Fu, 1);
    SceAtSetEnable(0x20u, 1);
    SeAtSetOnOff(3u, 1u);
  }
  else
  {
    SceAtSetEnable(0x1Fu, 0);
    SceAtSetEnable(0x20u, 0);
    SeAtSetOnOff(3u, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
    {
      R513_ConfigureSpecificEnemies();
      SceExec(0x14u, R513_removeEnemies_3BDE40, 0, 0, SCE_PRIO_2, 0);
      g_R513_work->field_398 = 0xFFFFFFFF;
      g_R513_work->UnkTaskPtr_388 = SceExec(0x14u, R513_execTask_3BA290, 0, 0, SCE_PRIO_2, 0);
    }
  }
  else
  {
    SceAtDataSet_exec(0x12u, SCE_LEVEL_ANY, 0, R513_startEvent_3BE1F0, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    SceAtSetEnable(0x1Bu, 0);
    SceAtSetEnable(0x1Cu, 0);
    SceAtSetEnable(0x23u, 0);
    SceAtSetEnable(0x24u, 0);
    SceAtSetEnable(0x25u, 0);
    SceAtDataSet_exec(0x13u, SCE_LEVEL_ANY, 0, R513_startEvent_3BE900, 0, 1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    R513_ckFlagSAT();
    R513_cleanupEnemiesAndBoxes_3BD110();
    getRoomEtcBox(4u, (cEmBox **)&ppEm, 1);
    ppEm->pos_94.y = ppEm->pos_94.y - 1000000.0;
    getRoomEtcBox(5u, (cEmBox **)&ppEm, 1);
    ppEm->pos_94.y = ppEm->pos_94.y - 1000000.0;
    getRoomEtcBox(6u, (cEmBox **)&ppEm, 1);
    ppEm->pos_94.y = ppEm->pos_94.y - 1000000.0;
    v10 = SmdGetObjPtr(0xAF);
    v10->be_flag_4 &= ~2u;
  }
  else
  {
    SceAtDataSet_exec(0x14u, SCE_LEVEL_ANY, 0, R513_CameraSequenceEvent, 0, 1u);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0 )
    SceExec(0x14u, R513_autosaveOnFlag_3BC830, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
  {
    SndRoomStrStart(1u, 0, 1);
  }
}

//======================================================================
// dynInit_flt_87BE40_plusPi_6FF640
// FO: 0x006FEA40 | RVA: 0x006FF640 | VA: 0x00AFF640 | address: VERIFIED
// 1.1.0 FO: 0x006FFD90 | RVA: 0x00700990 | VA: 0x00B00990 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BE40_plusPi_6FF640()
{
  flt_87BE40 = flt_81E900 + 3.141592741012573;
}
// 81E900: using guessed type float flt_81E900;
// 87BE40: using guessed type float flt_87BE40;

