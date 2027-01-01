// st2/r20c.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 23 | FO 0x00487950 .. 0x006FF960

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_826D60 = { 35700.0, 3500.0, 17000.0 }; // weak | EXE VA 0x00C234F8 (1.1.0: 0x00C26D60) VERIFIED
Vec stru_826D6C = { 34000.0, 3500.0, 10250.0 }; // weak | EXE VA 0x00C23504 (1.1.0: 0x00C26D6C) VERIFIED
Vec stru_826D78 = { 26700.0, 3500.0, 14400.0 }; // weak | EXE VA 0x00C23510 (1.1.0: 0x00C26D78) VERIFIED
Vec stru_826D84[2] = { { 30300.0, 3500.0, 18100.0 }, { 31890.0, 3500.0, 16622.0 } }; // EXE VA 0x00C2351C (1.1.0: 0x00C26D84) VERIFIED
Vec stru_826D9C = { 32000.0, 3500.0, 16100.0 }; // idb | EXE VA 0x00C23534 (1.1.0: 0x00C26D9C) VERIFIED
Vec stru_826DA8 = { 30380.0, 3500.0, 15900.0 }; // idb | EXE VA 0x00C23540 (1.1.0: 0x00C26DA8) VERIFIED
Vec stru_826DB4 = { 0.0, 1.27, 0.0 }; // idb | EXE VA 0x00C2354C (1.1.0: 0x00C26DB4) VERIFIED
Vec stru_826DC0 = { 0.0, 1.27, 0.0 }; // idb | EXE VA 0x00C23558 (1.1.0: 0x00C26DC0) VERIFIED
int dword_826DCC[6] = { 4, 9, 7, 5, 8, 6 }; // EXE VA 0x00C23564 (1.1.0: 0x00C26DCC) VERIFIED
float flt_826DE8 = 1.5707964; // weak | EXE VA 0x00C23580 (1.1.0: 0x00C26DE8) VERIFIED
R20C_WORK_mb *g_R20c_work; // EXE VA 0x00C79674 (1.1.0: 0x00C7CEF4) LIKELY
uint32_t dword_87CEF8; // idb | EXE VA 0x00C79678 (1.1.0: 0x00C7CEF8) VERIFIED
float flt_87CEFC; // weak | EXE VA 0x00C7967C (1.1.0: 0x00C7CEFC) VERIFIED

//======================================================================
// R20cExecCageEmResetSub
// FO: 0x00487950 | RVA: 0x00488550 | VA: 0x00888550 | address: VERIFIED
// 1.1.0 FO: 0x00488BC0 | RVA: 0x004897C0 | VA: 0x008897C0 | code: same
// called by: nobody found
//======================================================================
cEmWrap *__cdecl R20cExecCageEmResetSub(int a1)
{
  R20C_WORK_mb *v1; // eax
  int v2; // esi
  cEmWrap *v3; // edi

  v1 = g_R20c_work;
  v2 = dword_826DCC[g_R20c_work->field_8C];
  v3 = &g_R20c_work->emWrap_0[v2];
  if ( v3 )
  {
    cEmWrap::setFlag(&g_R20c_work->emWrap_0[v2], 1);
    v1 = g_R20c_work;
  }
  v1->field_84[a1] = v2;
  ++v1->field_8C;
  return v3;
}

//======================================================================
// R20cExecCageEmReset
// FO: 0x004879B0 | RVA: 0x004885B0 | VA: 0x008885B0 | address: VERIFIED
// 1.1.0 FO: 0x00488C20 | RVA: 0x00489820 | VA: 0x00889820 | code: same
// address taken by: R20cExecCageEnd
//======================================================================
void __cdecl R20cExecCageEmReset()
{
  int v0; // ebx
  int v1; // edi
  int v2; // esi
  double i; // st7
  R20C_WORK_mb *v4; // eax
  int v5; // esi
  cEmWrap *v6; // ecx
  int v7; // [esp+0h] [ebp-8h]
  float v8; // [esp+4h] [ebp-4h]

  SceSleep(1u);
  while ( 1 )
  {
    v0 = 1;
    v7 = 0;
    do
    {
      v1 = 0;
      v2 = 0x84;
      while ( cEmWrap::isActive(&g_R20c_work->emWrap_0[*(int *)((char *)&g_R20c_work->emWrap_0[0].m_pEm_0 + v2)]) )
      {
        v2 += 4;
        ++v1;
        if ( v2 >= 0x8C )
          goto LABEL_8;
      }
      v0 = 0;
      v7 = v1;
LABEL_8:
      SceSleep(1u);
    }
    while ( v0 );
    for ( i = 0.0; ; i = pG->deltaTime_70 + v8 )
    {
      v8 = i;
      if ( v8 >= 360.0 )
        break;
      SceSleep(1u);
    }
    v4 = g_R20c_work;
    v5 = dword_826DCC[g_R20c_work->field_8C];
    v6 = &g_R20c_work->emWrap_0[v5];
    if ( v6 )
    {
      cEmWrap::setFlag(v6, 1);
      v4 = g_R20c_work;
    }
    v4->field_84[v7] = v5;
    if ( ++v4->field_8C >= 6 )
      break;
    SceSleep(1u);
  }
}

//======================================================================
// R20cKaigaMoved
// FO: 0x00487AF0 | RVA: 0x004886F0 | VA: 0x008886F0 | address: VERIFIED
// 1.1.0 FO: 0x00488D60 | RVA: 0x00489960 | VA: 0x00889960 | code: same
// called by: R20cExecShootInit, R20cExecShootKaigaOpenEnd, R20cKaigaMove
//======================================================================
void __cdecl R20cKaigaMoved(int a1)
{
  cObjScr *ObjPtr; // esi
  cObjScr *v2; // eax
  cModel *v3; // edi
  R20C_WORK_mb *v4; // ecx
  cEmHit *emHitPtr_9C; // eax
  cEmHit *emHitPtr_A0; // eax
  R20C_WORK_mb *v7; // ecx
  cEmHit *v8; // eax
  cEmHit *v9; // ecx
  float v10; // [esp+8h] [ebp-14h]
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
      v10 = 3.141592741012573 * 0.0 / 180.0;
      newAng.z = v10;
      cModel::setAng(ObjPtr, &newAng);
      newAng.x = v3->ang_A0.x;
      newAng.y = v3->ang_A0.y;
      newAng.z = v10;
      cModel::setAng(v3, &newAng);
      pG->Flags_ROOM_0_174[0] |= 0x1000000u;
      v4 = g_R20c_work;
      emHitPtr_9C = g_R20c_work->emHitPtr_9C;
      if ( emHitPtr_9C )
        emHitPtr_9C->hp_324 = 1;
      emHitPtr_A0 = v4->emHitPtr_A0;
      if ( emHitPtr_A0 )
        emHitPtr_A0->hp_324 = 1;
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
      v7 = g_R20c_work;
      v8 = g_R20c_work->emHitPtr_9C;
      if ( v8 )
        v8->hp_324 = 0;
      v9 = v7->emHitPtr_A0;
      if ( v9 )
        v9->hp_324 = 0;
      SceAtSetEnable(9u, 1);
    }
  }
}

//======================================================================
// R20cKaigaMove
// FO: 0x00487CC0 | RVA: 0x004888C0 | VA: 0x008888C0 | address: VERIFIED
// 1.1.0 FO: 0x00488F30 | RVA: 0x00489B30 | VA: 0x00889B30 | code: same
// called by: R20cExecShootKaigaOpenMain, R20cExecShootMain
//======================================================================
void __cdecl R20cKaigaMove(int a1)
{
  cObjScr *ObjPtr; // esi
  cObjScr *v2; // eax
  cModel *v3; // edi
  double v4; // [esp+Ch] [ebp-24h]
  float v5; // [esp+10h] [ebp-20h]
  float v6; // [esp+10h] [ebp-20h]
  Vec v7; // [esp+14h] [ebp-1Ch] BYREF
  Vec newAng; // [esp+20h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(7);
  v2 = SmdGetObjPtr(9);
  v3 = v2;
  if ( ObjPtr && v2 )
  {
    if ( a1 == 1 )
    {
      SndCall(6u, 3u, &ObjPtr->pos_94, 0, 0, 0);
      if ( (pG->Flags_ROOM_0_174[0] & 0x1000000) != 0 )
      {
        newAng.x = ObjPtr->ang_A0.x;
        newAng.y = ObjPtr->ang_A0.y;
        v5 = 3.141592741012573 * 0.0 / 180.0;
        newAng.z = v5;
        cModel::setAng(ObjPtr, &newAng);
        newAng.x = v3->ang_A0.x;
        newAng.y = v3->ang_A0.y;
        newAng.z = v5;
        cModel::setAng(v3, &newAng);
      }
      else
      {
        pG->Flags_ROOM_0_174[0] |= 0x1000000u;
        v6 = 3.141592741012573 * 0.0 / 180.0;
        v4 = v6;
        while ( ObjPtr->ang_A0.z >= v4 )
        {
          newAng.x = ObjPtr->ang_A0.x;
          newAng.y = ObjPtr->ang_A0.y;
          newAng.z = ObjPtr->ang_A0.z - pG->deltaTime_70 * 0.08726646502812703;
          cModel::setAng(ObjPtr, &newAng);
          v7.x = v3->ang_A0.x;
          v7.y = v3->ang_A0.y;
          v7.z = v3->ang_A0.z - pG->deltaTime_70 * 0.08726646502812703;
          cModel::setAng(v3, &v7);
          SceSleep(1u);
        }
        R20cKaigaMoved(1);
      }
    }
    else
    {
      SndCall(6u, 4u, &ObjPtr->pos_94, 0, 0, 0);
      if ( (pG->Flags_ROOM_0_174[0] & 0x1000000) != 0 )
      {
        pG->Flags_ROOM_0_174[0] &= ~0x1000000u;
        while ( ObjPtr->ang_A0.z <= 3.141592741012573 )
        {
          v7.x = ObjPtr->ang_A0.x;
          v7.y = ObjPtr->ang_A0.y;
          v7.z = pG->deltaTime_70 * 0.3490658601125081 + ObjPtr->ang_A0.z;
          cModel::setAng(ObjPtr, &v7);
          newAng.x = v3->ang_A0.x;
          newAng.y = v3->ang_A0.y;
          newAng.z = pG->deltaTime_70 * 0.3490658601125081 + v3->ang_A0.z;
          cModel::setAng(v3, &newAng);
          SceSleep(1u);
        }
        R20cKaigaMoved(a1);
      }
      else
      {
        v7.x = ObjPtr->ang_A0.x;
        v7.y = ObjPtr->ang_A0.y;
        v7.z = 3.1415927;
        cModel::setAng(ObjPtr, &v7);
        v7.x = v3->ang_A0.x;
        v7.y = v3->ang_A0.y;
        v7.z = 3.1415927;
        cModel::setAng(v3, &v7);
      }
    }
  }
}

//======================================================================
// R20cDoorOpenEnd
// FO: 0x00488080 | RVA: 0x00488C80 | VA: 0x00888C80 | address: VERIFIED
// 1.1.0 FO: 0x004892F0 | RVA: 0x00489EF0 | VA: 0x00889EF0 | code: same
// called by: nobody found
//======================================================================
void __cdecl R20cDoorOpenEnd(char a1)
{
  if ( a1 )
  {
    SceEventEnd(0);
    cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
    SceExit();
  }
}

//======================================================================
// R20cOpenedBoxTreasure
// FO: 0x004880C0 | RVA: 0x00488CC0 | VA: 0x00888CC0 | address: VERIFIED
// 1.1.0 FO: 0x00489330 | RVA: 0x00489F30 | VA: 0x00889F30 | code: same
// address taken by: R20cInit
//======================================================================
void R20cOpenedBoxTreasure()
{
  OpenBoxMain(OpenBoxUpZM, 1, 0x5B, 0x11, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// R20cOpenBoxTreasure
// FO: 0x004880E0 | RVA: 0x00488CE0 | VA: 0x00888CE0 | address: VERIFIED
// 1.1.0 FO: 0x00489350 | RVA: 0x00489F50 | VA: 0x00889F50 | code: same
// address taken by: R20cInit
//======================================================================
void R20cOpenBoxTreasure()
{
  OpenBoxMain(OpenBoxUpZM, 0, 0x5B, 0x11, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// R20cSceBgmCheck
// FO: 0x00488100 | RVA: 0x00488D00 | VA: 0x00888D00 | address: VERIFIED
// 1.1.0 FO: 0x00489370 | RVA: 0x00489F70 | VA: 0x00889F70 | code: same
// address taken by: R20cExecCageMain, R20cInit
//======================================================================
void __cdecl __noreturn R20cSceBgmCheck()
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
// R20cEmSetMain
// FO: 0x00488170 | RVA: 0x00488D70 | VA: 0x00888D70 | address: VERIFIED
// 1.1.0 FO: 0x004893E0 | RVA: 0x00489FE0 | VA: 0x00889FE0 | code: same
// address taken by: R20cInit
//======================================================================
void __cdecl R20cEmSetMain()
{
  R20C_WORK_mb *v0; // eax
  int v1; // esi
  cEmWrap *v2; // ecx
  cEm *v3; // [esp+0h] [ebp-8h] BYREF
  cEm *ppEm; // [esp+4h] [ebp-4h] BYREF

  SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    cEmWrap::setEm(&g_R20c_work->emWrap_0[0xA], 0xEFu, 0xFFFFFFFF, 0, 1, 1);
  else
    cEmWrap::setEm(&g_R20c_work->emWrap_0[4], 0xD6u, 0xFFFFFFFF, 0, 1, 1);
  v0 = g_R20c_work;
  v1 = dword_826DCC[g_R20c_work->field_8C];
  v2 = &g_R20c_work->emWrap_0[v1];
  if ( v2 )
  {
    cEmWrap::setFlag(v2, 1);
    v0 = g_R20c_work;
  }
  ++v0->field_8C;
  v0->field_84[0] = v1;
  getRoomEtcDoor(0xDu, (cEmDoor **)&ppEm, 1);
  getRoomEtcDoor(0xEu, (cEmDoor **)&v3, 1);
  if ( ppEm )
    cEmDoor::setDowned((cEmDoor *)ppEm, 0);
  if ( v3 )
    cEmDoor::setDowned((cEmDoor *)v3, 0);
}

//======================================================================
// R20cDoorOpenCancel
// FO: 0x00488270 | RVA: 0x00488E70 | VA: 0x00888E70 | address: VERIFIED
// 1.1.0 FO: 0x004894E0 | RVA: 0x0048A0E0 | VA: 0x0088A0E0 | code: same
// address taken by: R20cDoorOpenMain
//======================================================================
void __cdecl R20cDoorOpenCancel(void *a1)
{
  cEm *v1; // ecx
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = v1;
  getRoomEtcBarred(0, (cEmBarred **)&ppEm, 1);
  if ( ppEm )
    cEmBarred::setOpened((cEmBarred *)ppEm);
  if ( (_BYTE)a1 )
  {
    SceEventEnd(0);
    cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
    SceExit();
  }
}
// 48A0E3: variable 'v1' is possibly undefined

//======================================================================
// R20cExecCageUp
// FO: 0x004882D0 | RVA: 0x00488ED0 | VA: 0x00888ED0 | address: VERIFIED
// 1.1.0 FO: 0x00489540 | RVA: 0x0048A140 | VA: 0x0088A140 | code: same
// called by: R20cInit
//======================================================================
cSat *R20cExecCageUp()
{
  cObjScr *ObjPtr; // esi
  R20C_WORK_mb *v1; // ecx
  cSat *satPtr_94; // eax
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
    g_R20c_work->ObjSmd_0x6_posY_A8 = ObjPtr->pos_94.y;
    newPos.x = ObjPtr->pos_94.x;
    newPos.y = ObjPtr->pos_94.y + 4000.0;
    newPos.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &newPos);
  }
  if ( v5 )
  {
    g_R20c_work->emDoor_0xD_posY_AC = v5->pos_94.y;
    v6.x = v5->pos_94.x;
    v6.y = v5->pos_94.y + 4000.0;
    v6.z = v5->pos_94.z;
    cModel::setPos(v5, &v6);
    v5->Motion_1D8.Ang_dist_6C = v5->pos_94;
  }
  if ( v4 )
  {
    g_R20c_work->emDoor_0xE_posY_B0 = v4->pos_94.y;
    v7.x = v4->pos_94.x;
    v7.y = v4->pos_94.y + 4000.0;
    v7.z = v4->pos_94.z;
    cModel::setPos(v4, &v7);
    v4->Motion_1D8.Ang_dist_6C = v4->pos_94;
  }
  v1 = g_R20c_work;
  satPtr_94 = g_R20c_work->satPtr_94;
  if ( satPtr_94 )
    satPtr_94->m_Flag_2A &= ~4u;
  result = v1->satPtr_98;
  if ( result )
    result->m_Flag_2A &= ~4u;
  return result;
}

//======================================================================
// R20cExecCageDown
// FO: 0x004884C0 | RVA: 0x004890C0 | VA: 0x008890C0 | address: VERIFIED
// 1.1.0 FO: 0x00489730 | RVA: 0x0048A330 | VA: 0x0088A330 | code: same
// called by: R20cExecCageEnd, R20cExecCageMain, R20cInit
//======================================================================
void __cdecl R20cExecCageDown(int a1)
{
  cObjScr *ObjPtr; // esi
  cEmDoor *v2; // ecx
  cEmDoor *v3; // eax
  R20C_WORK_mb *v4; // ecx
  cSat *satPtr_94; // eax
  cSat *satPtr_98; // eax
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
      newPos.y = g_R20c_work->ObjSmd_0x6_posY_A8;
      newPos.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &newPos);
    }
    v2 = (cEmDoor *)v8;
    if ( v8 )
    {
      v9.x = v8->pos_94.x;
      v9.y = g_R20c_work->emDoor_0xD_posY_AC;
      v9.z = v8->pos_94.z;
      cModel::setPos(v8, &v9);
      v8->Motion_1D8.Ang_dist_6C = v8->pos_94;
      v2 = (cEmDoor *)v8;
    }
    v3 = (cEmDoor *)v7;
    if ( v7 )
    {
      v10.x = v7->pos_94.x;
      v10.y = g_R20c_work->emDoor_0xE_posY_B0;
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
    v4 = g_R20c_work;
    satPtr_94 = g_R20c_work->satPtr_94;
    if ( satPtr_94 )
      satPtr_94->m_Flag_2A |= 4u;
    satPtr_98 = v4->satPtr_98;
    if ( satPtr_98 )
      satPtr_98->m_Flag_2A |= 4u;
  }
}

//======================================================================
// R20cExecCageEnd
// FO: 0x00488700 | RVA: 0x00489300 | VA: 0x00889300 | address: VERIFIED
// 1.1.0 FO: 0x00489970 | RVA: 0x0048A570 | VA: 0x0088A570 | code: same
// called by: R20cExecCageMain
//======================================================================
void __cdecl R20cExecCageEnd()
{
  int v0; // esi
  R20C_WORK_mb *v1; // eax
  int v2; // edi
  int v3; // ebx
  int v4; // esi
  cEmWrap *v5; // ecx

  R20cExecCageDown(1);
  SndStop(dword_87CEF8, 0);
  SndCall(6u, 1u, &pPL->pos_94, 0, 0, 0);
  cModel::setPos(pPL, &stru_826DA8);
  cModel::setAng(pPL, &stru_826DC0);
  cEmWrap::setNoSuspend(&g_R20c_work->emWrap_0[1], 0);
  cEmWrap::setNoSuspend(g_R20c_work->emWrap_0, 0);
  cEmWrap::setNoSuspend(&g_R20c_work->emWrap_0[3], 0);
  cEmWrap::setNoSuspend(&g_R20c_work->emWrap_0[2], 0);
  cEmWrap::setNoSuspend(&g_R20c_work->emWrap_0[4], 0);
  cEmWrap::setNoSuspend(&g_R20c_work->emWrap_0[5], 0);
  cEmWrap::setNoSuspend(&g_R20c_work->emWrap_0[6], 0);
  cEmWrap::setNoSuspend(&g_R20c_work->emWrap_0[7], 0);
  cEmWrap::setNoSuspend(&g_R20c_work->emWrap_0[8], 0);
  cEmWrap::setNoSuspend(&g_R20c_work->emWrap_0[9], 0);
  cEmWrap::setNoSuspend(&g_R20c_work->emWrap_0[0xA], 0);
  cEmWrap::setGoto(&g_R20c_work->emWrap_0[1], &stru_826D6C, 1);
  cEmWrap::setGoto(g_R20c_work->emWrap_0, &stru_826D60, 1);
  cEmWrap::setGoto(&g_R20c_work->emWrap_0[3], stru_826D84, 1);
  cEmWrap::setGoto(&g_R20c_work->emWrap_0[2], &stru_826D78, 1);
  g_R20c_work->field_8C = 0;
  v0 = 2;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
    v0 = 1;
  v1 = g_R20c_work;
  v2 = 0x84;
  v3 = v0;
  do
  {
    v4 = dword_826DCC[v1->field_8C];
    v5 = &v1->emWrap_0[v4];
    if ( v5 )
    {
      cEmWrap::setFlag(v5, 1);
      v1 = g_R20c_work;
    }
    *(cEm **)((char *)&v1->emWrap_0[0].m_pEm_0 + v2) = (cEm *)v4;
    ++v1->field_8C;
    v2 += 4;
    --v3;
  }
  while ( v3 );
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    SceExec(0x14u, R20cExecCageEmReset, 0, 0, SCE_PRIO_2, 0);
  SceEventEnd(0);
  SceExit();
}
// 48A6FE: conditional instruction was optimized away because esi.4 is in (1..2)
// 826D60: using guessed type Vec stru_826D60;
// 826D6C: using guessed type Vec stru_826D6C;
// 826D78: using guessed type Vec stru_826D78;

//======================================================================
// R20cDoorOpenMain
// FO: 0x004889B0 | RVA: 0x004895B0 | VA: 0x008895B0 | address: VERIFIED
// 1.1.0 FO: 0x00489C20 | RVA: 0x0048A820 | VA: 0x0088A820 | code: same
// address taken by: R20cExecShootMain
//======================================================================
void __cdecl R20cDoorOpenMain()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R20C_WORK_mb *v1; // ecx
  cEmHit *emHitPtr_9C; // eax
  cEmHit *emHitPtr_A0; // ecx
  cObjScr *ObjPtr; // eax
  double i; // st7
  cEm *ppEm; // [esp+0h] [ebp-8h] BYREF
  float v7; // [esp+4h] [ebp-4h]

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    v1 = g_R20c_work;
    emHitPtr_9C = g_R20c_work->emHitPtr_9C;
    if ( emHitPtr_9C )
      emHitPtr_9C->hp_324 = 0;
    emHitPtr_A0 = v1->emHitPtr_A0;
    if ( emHitPtr_A0 )
      emHitPtr_A0->hp_324 = 0;
    SceAtSetEnable(9u, 0);
    SceEventStart(0);
    SceSetEventCancel(1, R20cDoorOpenCancel, (void *)1, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 0xE);
    SmdSetTrans(9, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    ObjPtr = SmdGetObjPtr(9);
    if ( ObjPtr )
      SndCall(6u, 5u, &ObjPtr->pos_94, 0, 0, 0);
    for ( i = 0.0; ; i = pG->deltaTime_70 + v7 )
    {
      v7 = i;
      if ( v7 >= 30.0 )
        break;
      SceSleep(1u);
    }
    CameraControl::CutCall(&CamCtrl, 0xC);
    getRoomEtcBarred(0, (cEmBarred **)&ppEm, 1);
    if ( ppEm )
      cEmBarred::setOpen((cEmBarred *)ppEm, 0);
    SceSleep(0x28u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    SceEventEnd(0);
    cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
    SceExit();
  }
}

//======================================================================
// R20cExecCageMain
// FO: 0x00488B90 | RVA: 0x00489790 | VA: 0x00889790 | address: VERIFIED
// 1.1.0 FO: 0x00489E00 | RVA: 0x0048AA00 | VA: 0x0088AA00 | code: same
// address taken by: R20cInit
//======================================================================
void R20cExecCageMain()
{
  cObjScr *ObjPtr; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v2; // eax
  double v3; // st7
  double v4; // st7
  double v5; // st6
  int v6; // esi
  int v7; // ebx
  R20C_WORK_mb *v8; // eax
  int v9; // edi
  cEmWrap *v10; // esi
  cModel *v11; // [esp+18h] [ebp-34h] BYREF
  cModel *v12; // [esp+1Ch] [ebp-30h] BYREF
  int v13; // [esp+20h] [ebp-2Ch]
  Vec newPos; // [esp+24h] [ebp-28h] BYREF
  Vec v15; // [esp+30h] [ebp-1Ch] BYREF
  Vec v16; // [esp+3Ch] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(6);
  getRoomEtcDoor(0xDu, (cEmDoor **)&v11, 1);
  getRoomEtcDoor(0xEu, (cEmDoor **)&v12, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
    SceAtSetEnable(3u, 0);
    if ( pG->dynamicDifficultyLevel_4F98 <= 3u || !pG->languageId_4FA3 )
    {
      v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v2->save_flg_4[0] |= 0x2000000u;
    }
    cEmWrap::setEm(&g_R20c_work->emWrap_0[1], 0xCCu, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(g_R20c_work->emWrap_0, 0xCBu, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20c_work->emWrap_0[3], 0xD5u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20c_work->emWrap_0[2], 0xD2u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20c_work->emWrap_0[4], 0xD6u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20c_work->emWrap_0[5], 0xD7u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20c_work->emWrap_0[6], 0xD8u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20c_work->emWrap_0[7], 0xD9u, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20c_work->emWrap_0[8], 0xDAu, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20c_work->emWrap_0[9], 0xEEu, 0xFFFFFFFF, 0, 1, 1);
    cEmWrap::setEm(&g_R20c_work->emWrap_0[0xA], 0xEFu, 0xFFFFFFFF, 0, 1, 1);
    SndRoomStrStop(3);
    SndBgmTblSet(0x20Cu, 1u);
    SndRoomStrStart(1u, 0, 1);
    SceExec(0x14u, R20cSceBgmCheck, 0, 0, SCE_PRIO_2, 0);
    SceEventStart(0);
    SceSetEventCancel(1, R20cExecCageEnd, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 6);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    pPL->beginEvent(pPL, 0);
    pPL->setNoSuspend(pPL, 1);
    cModel::setPos(pPL, &stru_826D9C);
    cModel::setAng(pPL, &stru_826DB4);
    MotionSetCore(
      pPL,
      &pPL->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
    v3 = 0.0;
    dword_87CEF8 = SndCall(6u, 0, &pPL->pos_94, 0, 0, 0);
    while ( 1 )
    {
      *(float *)&v13 = v3;
      v4 = 4000.0;
      v5 = *(float *)&v13;
      if ( *(float *)&v13 >= 20.0 )
        break;
      if ( ObjPtr )
      {
        newPos.x = ObjPtr->pos_94.x;
        newPos.y = g_R20c_work->ObjSmd_0x6_posY_A8 + 4000.0 - 4000.0 * v5 / 20.0;
        newPos.z = ObjPtr->pos_94.z;
        cModel::setPos(ObjPtr, &newPos);
        v4 = 4000.0;
        v5 = *(float *)&v13;
      }
      if ( v11 )
      {
        v15.x = v11->pos_94.x;
        v15.y = g_R20c_work->emDoor_0xD_posY_AC + v4 - v4 * v5 / 20.0;
        v15.z = v11->pos_94.z;
        cModel::setPos(v11, &v15);
        v4 = 4000.0;
        v5 = *(float *)&v13;
        v11->Motion_1D8.Ang_dist_6C = v11->pos_94;
      }
      if ( v12 )
      {
        v16.x = v12->pos_94.x;
        v16.y = g_R20c_work->emDoor_0xE_posY_B0 + v4 - v4 * v5 / 20.0;
        v16.z = v12->pos_94.z;
        cModel::setPos(v12, &v16);
        v12->Motion_1D8.Ang_dist_6C = v12->pos_94;
      }
      SceSleep(1u);
      v3 = pG->deltaTime_70 + *(float *)&v13;
    }
    if ( dword_87CEF8 )
      SndStop(dword_87CEF8, 0);
    dword_87CEF8 = 0;
    SndCall(6u, 1u, &pPL->pos_94, 0, 0, 0);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    cModel::setPos(pPL, &stru_826DA8);
    cModel::setAng(pPL, &stru_826DC0);
    MotionSetCore(
      pPL,
      &pPL->Motion_1D8,
      (uint16_t *)((char *)pG->pOption_50 + pG->pOption_50[0x32]),
      0,
      0,
      (MOTION_FLAGS_mb)4u,
      0.0,
      0);
    R20cExecCageDown(1);
    CameraControl::CutCall(&CamCtrl, 7);
    cEmWrap::setGoto(&g_R20c_work->emWrap_0[1], &stru_826D6C, 1);
    cEmWrap::setNoSuspend(&g_R20c_work->emWrap_0[1], 1u);
    cEmWrap::setGoto(g_R20c_work->emWrap_0, &stru_826D60, 1);
    cEmWrap::setNoSuspend(g_R20c_work->emWrap_0, 1u);
    SceSleep(0x32u);
    CameraControl::CutCall(&CamCtrl, 8);
    cEmWrap::setGoto(&g_R20c_work->emWrap_0[2], &stru_826D78, 1);
    cEmWrap::setNoSuspend(&g_R20c_work->emWrap_0[2], 1u);
    cEmWrap::setGoto(&g_R20c_work->emWrap_0[3], stru_826D84, 1);
    cEmWrap::setNoSuspend(&g_R20c_work->emWrap_0[3], 1u);
    SceSleep(0x32u);
    CameraControl::CutCall(&CamCtrl, 9);
    g_R20c_work->field_8C = 0;
    v6 = 2;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
      v6 = 1;
    v7 = 0x84;
    v13 = v6;
    do
    {
      v8 = g_R20c_work;
      v9 = dword_826DCC[g_R20c_work->field_8C];
      v10 = &g_R20c_work->emWrap_0[v9];
      if ( v10 )
      {
        cEmWrap::setFlag(&g_R20c_work->emWrap_0[v9], 1);
        v8 = g_R20c_work;
      }
      *(cEm **)((char *)&v8->emWrap_0[0].m_pEm_0 + v7) = (cEm *)v9;
      ++v8->field_8C;
      cEmWrap::setNoSuspend(v10, 1u);
      v7 += 4;
      --v13;
    }
    while ( *(float *)&v13 != 0.0 );
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R20cExecCageEnd();
  }
}
// 48AFE1: conditional instruction was optimized away because esi.4 is in (1..2)
// 826D60: using guessed type Vec stru_826D60;
// 826D6C: using guessed type Vec stru_826D6C;
// 826D78: using guessed type Vec stru_826D78;

//======================================================================
// R20cExecShootMain
// FO: 0x004893C0 | RVA: 0x00489FC0 | VA: 0x00889FC0 | address: VERIFIED
// 1.1.0 FO: 0x0048A630 | RVA: 0x0048B230 | VA: 0x0088B230 | code: same
// address taken by: R20cExecShootKaigaOpenEnd
//======================================================================
void __stdcall R20cExecShootMain()
{
  cEmHit *emHitPtr_9C; // ecx
  cEmHit *emHitPtr_A0; // ecx

  while ( 1 )
  {
    emHitPtr_9C = g_R20c_work->emHitPtr_9C;
    if ( emHitPtr_9C && cEmHit::ckStatus(emHitPtr_9C) == 1 )
    {
      SceExec(0x14u, R20cDoorOpenMain, 0, 0, SCE_PRIO_2, 0);
      return;
    }
    emHitPtr_A0 = g_R20c_work->emHitPtr_A0;
    if ( emHitPtr_A0 )
    {
      if ( cEmHit::ckStatus(emHitPtr_A0) == 1 )
        break;
    }
    SceSleep(1u);
  }
  R20cKaigaMove(0);
  pG->Flags_ROOM_0_174[0] &= ~0x800000u;
}

//======================================================================
// R20cExecShootKaigaOpenEnd
// FO: 0x00489450 | RVA: 0x0048A050 | VA: 0x0088A050 | address: VERIFIED
// 1.1.0 FO: 0x0048A6C0 | RVA: 0x0048B2C0 | VA: 0x0088B2C0 | code: same
// called by: R20cExecShootKaigaOpenMain
//======================================================================
void __cdecl R20cExecShootKaigaOpenEnd()
{
  R20cKaigaMoved(1);
  SceExec(0x14u, R20cExecShootMain, 0, 0, SCE_PRIO_2, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R20cExecShootKaigaOpenMain
// FO: 0x004894A0 | RVA: 0x0048A0A0 | VA: 0x0088A0A0 | address: VERIFIED
// 1.1.0 FO: 0x0048A710 | RVA: 0x0048B310 | VA: 0x0088B310 | code: same
// address taken by: R20cExecShootInit, R20cMain
//======================================================================
void __stdcall R20cExecShootKaigaOpenMain()
{
  cObjScr *ObjPtr; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0
    && (pG->Flags_ROOM_0_174[0] & 0x800000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x800000u;
    ObjPtr = SmdGetObjPtr(8);
    if ( ObjPtr )
      SndCall(6u, 2u, &ObjPtr->pos_94, 0, 0, 0);
    SceEventStart(1);
    SceSetEventCancel(1, R20cExecShootKaigaOpenEnd, 0, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 0xB);
    R20cKaigaMove(1);
    SceSleep(0xAu);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R20cExecShootKaigaOpenEnd();
  }
}

//======================================================================
// R20cExecShootInit
// FO: 0x00489580 | RVA: 0x0048A180 | VA: 0x0088A180 | address: VERIFIED
// 1.1.0 FO: 0x0048A7F0 | RVA: 0x0048B3F0 | VA: 0x0088B3F0 | code: same
// called by: R20cInit
//======================================================================
void __cdecl R20cExecShootInit()
{
  cEm *v0; // ecx
  cObjScr *ObjPtr; // eax
  Vec *p_pos_94; // esi
  cEmHit *v3; // eax
  cEmHit *v4; // eax
  cObjScr *v5; // eax
  cEm *ppEm; // [esp+24h] [ebp-4h] BYREF

  ppEm = v0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    getRoomEtcBarred(0, (cEmBarred **)&ppEm, 1);
    if ( ppEm )
      cEmBarred::setClosed((cEmBarred *)ppEm);
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, R20cExecShootKaigaOpenMain, 0, 1u);
    ObjPtr = SmdGetObjPtr(7);
    if ( ObjPtr )
    {
      p_pos_94 = &ObjPtr->pos_94;
      v3 = SetEmHit(
             (uint32_t)pG->pCore_48 + pG->pCore_48[8],
             (uint32_t)pG->pCore_48 + pG->pCore_48[9],
             &ObjPtr->pos_94,
             0,
             1u);
      g_R20c_work->emHitPtr_9C = v3;
      if ( v3 )
        YarareInitCube(v3, 0.0, 0.0, -300.0, 150.0, 450.0, 200.0, 0, 1u);
      v4 = SetEmHit(
             (uint32_t)pG->pCore_48 + pG->pCore_48[8],
             (uint32_t)pG->pCore_48 + pG->pCore_48[9],
             p_pos_94,
             0,
             1u);
      g_R20c_work->emHitPtr_A0 = v4;
      if ( v4 )
        YarareInitCube(v4, 0.0, -850.0, 0.0, 50.0, 1700.0, 1100.0, 0, 1u);
    }
    v5 = SmdGetObjPtr(9);
    if ( v5 )
      v5->ot_type_12F = 4;
    R20cKaigaMoved(0);
  }
  else
  {
    getRoomEtcBarred(0, (cEmBarred **)&ppEm, 1);
    if ( ppEm )
      cEmBarred::setOpened((cEmBarred *)ppEm);
    R20cKaigaMoved(1);
    SmdSetTrans(9, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  }
}
// 48B3F3: variable 'v0' is possibly undefined

//======================================================================
// R20cInit
// FO: 0x004897C0 | RVA: 0x0048A3C0 | VA: 0x0088A3C0 | address: VERIFIED
// 1.1.0 FO: 0x0048AA30 | RVA: 0x0048B630 | VA: 0x0088B630 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R20cInit()
{
  cObjScr *ObjPtr; // eax
  cEmHit *v1; // eax
  uint8_t EmIdFromList; // al
  cObjScr *v3; // edi
  R20C_WORK_mb *v4; // eax
  Vec pPos; // [esp+20h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+2Ch] [ebp-10h] BYREF

  g_R20c_work = (R20C_WORK_mb *)mem_calloc(0xB4u, 0, 0, 1, 0xDu);
  ObjPtr = SmdGetObjPtr(8);
  if ( ObjPtr )
  {
    v1 = SetEmHit(
           (uint32_t)pG->pCore_48 + pG->pCore_48[8],
           (uint32_t)pG->pCore_48 + pG->pCore_48[9],
           &ObjPtr->pos_94,
           0,
           1u);
    g_R20c_work->emHitPtr_A4 = v1;
    if ( v1 )
      YarareInitCube(v1, 0.0, -100.0, 0.0, 100.0, 200.0, 100.0, 0, 1u);
  }
  R20cExecShootInit();
  if ( checkEmListNo(pG->curRoomId_4FAC) == 3 && (pG->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) == 0 )
  {
    EmIdFromList = GetEmIdFromList(0xCBu);
    EmReadSearch(EmIdFromList, 0, 0);
  }
  v3 = SmdGetObjPtr(6);
  if ( v3 )
  {
    v4 = g_R20c_work;
    pPos.x = 0.0;
    pPos.y = 0.0;
    g_R20c_work->satPtr_94 = 0;
    pPos.z = 0.0;
    v4->satPtr_98 = 0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    g_R20c_work->satPtr_94 = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                               0,
                               &pPos,
                               &pAng,
                               1u);
    g_R20c_work->satPtr_98 = cSatMgr::create(
                               &EatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                               0,
                               &pPos,
                               &pAng,
                               1u);
    R20cExecCageUp();
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    {
      R20cExecCageDown(0);
      SndBgmTblSet(0x20Cu, 2u);
      SceExec(0x14u, R20cSceBgmCheck, 0, 0, SCE_PRIO_2, 0);
      if ( checkEmListNo(pG->curRoomId_4FAC) == 3 && (pG->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) == 0 )
        SceExec(0x14u, R20cEmSetMain, 0, 0, SCE_PRIO_2, 0);
    }
    else
    {
      SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, R20cExecCageMain, 0, 1u);
      SndBgmTblSet(0x20Cu, 0);
      SndRoomStrStart(1u, 0, 1);
    }
    v3->matUpdate(v3);
  }
  SceSetItemEvent(0xA, 0x85, 4u, 0xD, R20cOpenBoxTreasure, R20cOpenedBoxTreasure, 0, 0);
}

//======================================================================
// R20cMain
// FO: 0x00489B00 | RVA: 0x0048A700 | VA: 0x0088A700 | address: VERIFIED
// 1.1.0 FO: 0x0048AD70 | RVA: 0x0048B970 | VA: 0x0088B970 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R20cMain()
{
  cEmHit *emHitPtr_A4; // ecx

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0
    && (pG->Flags_ROOM_0_174[0] & 0x800000) == 0 )
  {
    emHitPtr_A4 = g_R20c_work->emHitPtr_A4;
    if ( emHitPtr_A4 )
    {
      if ( cEmHit::ckStatus(emHitPtr_A4) == 1 )
        SceExec(0x14u, R20cExecShootKaigaOpenMain, 0, 0, SCE_PRIO_2, 0);
    }
  }
}

//======================================================================
// field_get_8_48A780
// FO: 0x00489B80 | RVA: 0x0048A780 | VA: 0x0088A780 | address: VERIFIED
// 1.1.0 FO: 0x0048ADF0 | RVA: 0x0048B9F0 | VA: 0x0088B9F0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
double __thiscall field_get_8_48A780(float *this)
{
  return *(this + 8);
}

//======================================================================
// dynInit_flt_87CEFC_plusPi_700560
// FO: 0x006FF960 | RVA: 0x00700560 | VA: 0x00B00560 | address: VERIFIED
// 1.1.0 FO: 0x00700CB0 | RVA: 0x007018B0 | VA: 0x00B018B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CEFC_plusPi_700560()
{
  flt_87CEFC = flt_826DE8 + 3.141592741012573;
}
// 826DE8: using guessed type float flt_826DE8;
// 87CEFC: using guessed type float flt_87CEFC;

