// st5/r532.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 15 | FO 0x003CBAA0 .. 0x003CDE30

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F0A8 = 9000000.0; // weak | EXE VA 0x00C1B840 (1.1.0: 0x00C1F0A8) VERIFIED
int dword_81F0AC = 10; // weak | EXE VA 0x00C1B844 (1.1.0: 0x00C1F0AC) VERIFIED
int dword_87BF74; // weak | EXE VA 0x00C786F4 (1.1.0: 0x00C7BF74) VERIFIED

//======================================================================
// R532Last
// FO: 0x003CBAA0 | RVA: 0x003CC6A0 | VA: 0x007CC6A0 | address: VERIFIED
// 1.1.0 FO: 0x003CCC40 | RVA: 0x003CD840 | VA: 0x007CD840 | code: same
// address taken by: R532Init
//======================================================================
void __noreturn R532Last()
{
  while ( 1 )
  {
    pG->Flags_STATUS_0_501C[0] &= ~STA_RIDE_GONDOLA;
    SceSleep(1u);
  }
}

//======================================================================
// R532_createObject_3CC6C0
// FO: 0x003CBAC0 | RVA: 0x003CC6C0 | VA: 0x007CC6C0 | address: VERIFIED
// 1.1.0 FO: 0x003CCC60 | RVA: 0x003CD860 | VA: 0x007CD860 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R532Init
//======================================================================
void R532_createObject_3CC6C0()
{
  uint32_t v0; // ebx
  int v1; // edi
  cObjGon *v2; // eax
  cObjGon *v3; // esi
  void (__thiscall *setNoSuspend)(cModel *__hidden, BOOL); // eax
  float start_seq_frame; // [esp+4h] [ebp-38h]
  int v6; // [esp+1Ch] [ebp-20h]
  Vec pPos; // [esp+20h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+2Ch] [ebp-10h] BYREF

  pPos.x = 0.0;
  pPos.y = 0.0;
  v0 = 0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  v6 = 0;
  pAng.y = 0.0;
  v1 = 0x1F8;
  pAng.z = 0.0;
  do
  {
    v2 = SetObjGon(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
           &pPos,
           &pAng,
           v0);
    v3 = v2;
    *(_DWORD *)(v1 + dword_87BF74) = v2;
    if ( v2 )
    {
      setNoSuspend = v2->setNoSuspend;
      v3->be_flag_4 |= 0x1000u;
      setNoSuspend(v3, 0);
      start_seq_frame = (float)(v6 / 4);
      MotionSetCore(
        v3,
        &v3->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
        0,
        0,
        (MOTION_FLAGS_mb)4u,
        start_seq_frame,
        0);
    }
    v6 += 0x3E8;
    v1 += 4;
    ++v0;
  }
  while ( v1 < 0x208 );
}
// 87BF74: using guessed type int dword_87BF74;

//======================================================================
// R532_setTriggers_3CC7E0
// FO: 0x003CBBE0 | RVA: 0x003CC7E0 | VA: 0x007CC7E0 | address: VERIFIED
// 1.1.0 FO: 0x003CCD80 | RVA: 0x003CD980 | VA: 0x007CD980 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R532Init
//======================================================================
int R532_setTriggers_3CC7E0()
{
  int esi1; // esi
  int result; // eax
  cModel *v2; // ecx
  int v3; // esi
  Vec *v4; // ebx
  uint32_t v5; // edi
  Vec *v1; // [esp+4h] [ebp-40h]
  float Distance_0; // [esp+8h] [ebp-3Ch]
  int v8; // [esp+Ch] [ebp-38h]
  Vec v0; // [esp+10h] [ebp-34h] BYREF
  float v10; // [esp+1Ch] [ebp-28h]
  float v11; // [esp+20h] [ebp-24h]
  float v12; // [esp+24h] [ebp-20h]
  float v13; // [esp+28h] [ebp-1Ch]
  float v14; // [esp+2Ch] [ebp-18h]
  float v15; // [esp+30h] [ebp-14h]
  int at_no[3]; // [esp+34h] [ebp-10h]

  v0.x = 12200.0;
  v0.y = -11000.0;
  at_no[0] = 0;
  at_no[1] = 1;
  v0.z = -6600.0;
  at_no[2] = 0x11;
  esi1 = 0;
  v10 = 12200.0;
  v11 = -13000.0;
  v12 = -21000.0;
  v13 = 12200.0;
  v14 = -5600.0;
  v15 = -6500.0;
  do
    SceAtSetEnable(at_no[esi1++], 0);
  while ( esi1 < 3 );
  result = 0x1F8;
  v8 = 0x1F8;
  do
  {
    v2 = *(cModel **)(result + dword_87BF74);
    if ( v2 )
    {
      v3 = 0;
      v1 = &cModel::getPartsPtr(v2, 1)->world_70;
      v4 = &v0;
      do
      {
        Distance_0 = GetDistance_0(v4, v1);
        if ( flt_81F0A8 >= (double)Distance_0 )
        {
          v5 = at_no[v3];
          SceAtSetEnable(v5, 1);
          if ( (pG->Flags_STATUS_0_501C[0] & STA_RIDE_GONDOLA) != 0 )
            SceAtSetActType(v5, ACT_GET_OFF);
          else
            SceAtSetActType(v5, ACT_RIDE);
        }
        ++v3;
        ++v4;
      }
      while ( v3 < 3 );
      result = v8;
    }
    result += 4;
    v8 = result;
  }
  while ( result < 0x208 );
  return result;
}
// 81F0A8: using guessed type float flt_81F0A8;
// 87BF74: using guessed type int dword_87BF74;

//======================================================================
// R532_startEvent_3CC960
// FO: 0x003CBD60 | RVA: 0x003CC960 | VA: 0x007CC960 | address: VERIFIED
// 1.1.0 FO: 0x003CCF00 | RVA: 0x003CDB00 | VA: 0x007CDB00 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void __cdecl R532_startEvent_3CC960(int a1)
{
  uint32_t *pRoom_40; // eax
  uint32_t *v2; // ecx
  uint32_t v3; // edx
  uint32_t v4; // eax
  int v5; // edi
  GLOBAL_WK *v6; // eax
  bool v7; // bl
  int v8; // edi
  int i; // esi
  cModel *v10; // ecx
  cParts *PartsPtr; // eax
  cObj *v12; // eax
  cObj *v13; // esi
  void (__thiscall *setNoSuspend)(cModel *__hidden, BOOL); // eax
  int v15; // edi
  cModel *v16; // ecx
  Vec *p_world_70; // eax
  float Distance_0; // [esp+24h] [ebp-E8h]
  float v19; // [esp+28h] [ebp-E4h]
  int v20; // [esp+2Ch] [ebp-E0h]
  Vec newAng; // [esp+30h] [ebp-DCh] BYREF
  Vec newPos; // [esp+3Ch] [ebp-D0h] BYREF
  float v23[18]; // [esp+48h] [ebp-C4h] BYREF
  Vec v24; // [esp+90h] [ebp-7Ch] BYREF
  float v25; // [esp+9Ch] [ebp-70h]
  float v26; // [esp+A0h] [ebp-6Ch]
  float v27; // [esp+A4h] [ebp-68h]
  float v28; // [esp+A8h] [ebp-64h]
  float v29; // [esp+ACh] [ebp-60h]
  float v30; // [esp+B0h] [ebp-5Ch]
  float v31; // [esp+B4h] [ebp-58h]
  float v32; // [esp+B8h] [ebp-54h]
  float v33; // [esp+BCh] [ebp-50h]
  float v34; // [esp+C0h] [ebp-4Ch]
  float v35; // [esp+C4h] [ebp-48h]
  float v36; // [esp+C8h] [ebp-44h]
  float v37; // [esp+CCh] [ebp-40h]
  float v38; // [esp+D0h] [ebp-3Ch]
  float v39; // [esp+D4h] [ebp-38h]
  uint16_t *v40[6]; // [esp+D8h] [ebp-34h]
  uint16_t *pMot[6]; // [esp+F0h] [ebp-1Ch]

  pRoom_40 = pG->pRoom_40;
  v2 = pRoom_40;
  v40[0] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x28]);
  v40[1] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x29]);
  v40[2] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2A]);
  v40[3] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2B]);
  v40[4] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2C]);
  v40[5] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2D]);
  pMot[0] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x21]);
  pMot[1] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x22]);
  pMot[2] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x23]);
  pMot[3] = (uint16_t *)((char *)pRoom_40 + pRoom_40[0x25]);
  v3 = pRoom_40[0x26];
  v4 = pRoom_40[0x27];
  v23[0] = 12200.0;
  v23[1] = -13000.0;
  v23[2] = -21600.0;
  v5 = a1;
  v23[3] = 12200.0;
  v23[4] = -5600.0;
  pMot[4] = (uint16_t *)((char *)v2 + v3);
  pMot[5] = (uint16_t *)((char *)v2 + v4);
  v23[5] = -5050.0;
  v23[6] = 12200.0;
  v23[7] = -11000.0;
  v23[8] = -5400.0;
  v23[0xB] = -5400.0;
  v23[9] = 12200.0;
  v23[0xC] = 12200.0;
  v23[0xF] = 12200.0;
  v23[0xA] = -11000.0;
  v23[0xD] = -13000.0;
  v23[0xE] = -21600.0;
  v23[0x10] = -5600.0;
  v23[0x11] = -5050.0;
  v24.x = 0.0;
  v24.y = -3.1400001;
  v29 = -3.1400001;
  v35 = -3.1400001;
  v24.z = 0.0;
  v25 = 0.0;
  v26 = 0.0;
  v27 = 0.0;
  v28 = 0.0;
  v30 = 0.0;
  v31 = 0.0;
  v32 = 0.0;
  v33 = 0.0;
  v34 = 0.0;
  v36 = 0.0;
  v37 = 0.0;
  v38 = 0.0;
  v39 = 0.0;
  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  SceEventStart(0);
  v6 = pG;
  v19 = 1.0e12;
  v7 = (pG->Flags_STATUS_0_501C[0] & STA_RIDE_GONDOLA) != 0;
  v20 = 4;
  if ( (pG->Flags_STATUS_0_501C[0] & STA_RIDE_GONDOLA) == 0 )
  {
    v8 = 0;
    for ( i = 0x1F8; i < 0x208; i += 4 )
    {
      v10 = *(cModel **)(i + dword_87BF74);
      if ( v10 )
      {
        PartsPtr = cModel::getPartsPtr(v10, 1);
        Distance_0 = GetDistance_0(&pPL->pos_94, &PartsPtr->world_70);
        if ( Distance_0 <= (double)v19 )
        {
          v19 = Distance_0;
          v20 = v8;
        }
      }
      ++v8;
    }
    v6 = pG;
    v5 = a1;
  }
  v12 = SetObjSmd(
          (uint32_t)v6->pRoom_40 + v6->pRoom_40[0x1F],
          (uint32_t)v6->pRoom_40 + v6->pRoom_40[0x20],
          &newPos,
          &newAng,
          0x10u,
          1);
  v13 = v12;
  if ( v12 )
  {
    setNoSuspend = v12->setNoSuspend;
    v13->be_flag_4 |= 0x1000u;
    setNoSuspend(v13, 1);
    MotionSetCore(v13, &v13->Motion_1D8, (&(&pMot[2 * v7])[v7])[v5], 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
  }
  pPL->beginEvent(pPL, 0);
  pPL->atari_2B4.m_flag_1A &= ~0x100u;
  pPL->setNoSuspend(pPL, 1);
  cModel::setPos(pPL, &newPos);
  cModel::setAng(pPL, &newAng);
  v15 = v7 + v5 + 2 * v7;
  MotionSetCore(pPL, &pPL->Motion_1D8, v40[v15], 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
  while ( !MotionGetState(pPL) )
    SceSleep(1u);
  if ( v13 )
    cObjMgr::destroy(&ObjMgr, v13);
  if ( v7 )
  {
    p_world_70 = (Vec *)&v23[3 * v15];
    goto LABEL_19;
  }
  if ( v20 != 4 )
  {
    v16 = *(cModel **)(dword_87BF74 + 4 * v20 + 0x1F8);
    if ( v16 )
    {
      p_world_70 = &cModel::getPartsPtr(v16, 1)->world_70;
LABEL_19:
      cModel::setPos(pPL, p_world_70);
    }
  }
  cModel::setAng(pPL, &v24 + v15);
  MotionClear(pPL, 0);
  pPL->move(pPL);
  pPL->atari_2B4.m_flag_1A |= 0x100u;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}
// 87BF74: using guessed type int dword_87BF74;

//======================================================================
// R532_removeEnemies_3CCEC0
// FO: 0x003CC2C0 | RVA: 0x003CCEC0 | VA: 0x007CCEC0 | address: VERIFIED
// 1.1.0 FO: 0x003CD460 | RVA: 0x003CE060 | VA: 0x007CE060 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R532_spawnEnemies_3CD410, R532_spawnEnemies_3CD8C0, R532_spawnEnemies_3CDCE0, R532_spawnEnemies_3CE060, R532_spawnEnemies_3CE250, R532_spawnEnemies_3CE6B0, R532_spawnEnemies_3CE900
//======================================================================
void __usercall R532_removeEnemies_3CCEC0(int a1@<eax>, int a2)
{
  signed int v3; // eax
  int v4; // eax
  int v5; // edi
  unsigned int v6; // ebx
  int v7; // esi
  double v8; // [esp+4h] [ebp-18h]
  double v9; // [esp+4h] [ebp-18h]
  double v10; // [esp+Ch] [ebp-10h]
  double v11; // [esp+Ch] [ebp-10h]
  double v12; // [esp+Ch] [ebp-10h]
  float v13; // [esp+10h] [ebp-Ch]
  int v14; // [esp+14h] [ebp-8h]
  float v15; // [esp+18h] [ebp-4h]

  v3 = SceCountEmAlive(0x10, 0x20);
  *(_DWORD *)(dword_87BF74 + 0x208) = v3;
  if ( v3 > a1 )
  {
    v4 = v3 - a1;
    if ( v4 > 0 )
    {
      v14 = v4;
      do
      {
        v5 = 0;
        v6 = 0xFFFFFFFF;
        v15 = 0.0;
        if ( a2 > 0 )
        {
          v7 = 0;
          do
          {
            if ( cEmWrap::isActive((cEmWrap *)(v7 + dword_87BF74))
              && cEmWrap::getType((cEmWrap *)(v7 + dword_87BF74)) != 0x16
              && cEmWrap::getType((cEmWrap *)(v7 + dword_87BF74)) != 2
              && cEmWrap::getType((cEmWrap *)(v7 + dword_87BF74)) != 5
              && cEmWrap::getType((cEmWrap *)(v7 + dword_87BF74)) != 6
              && cEmWrap::getType((cEmWrap *)(v7 + dword_87BF74)) != 0xA
              && cEmWrap::getType((cEmWrap *)(v7 + dword_87BF74)) != 0xD
              && cEmWrap::getType((cEmWrap *)(v7 + dword_87BF74)) != 0xB
              && cEmWrap::getType((cEmWrap *)(v7 + dword_87BF74)) != 0xC )
            {
              v10 = cEmWrap::getPtr((cEmWrap *)(v7 + dword_87BF74))->pos_94.y - pPL->pos_94.y;
              v8 = (cEmWrap::getPtr((cEmWrap *)(v7 + dword_87BF74))->pos_94.y - pPL->pos_94.y) * v10;
              v11 = cEmWrap::getPtr((cEmWrap *)(v7 + dword_87BF74))->pos_94.x - pPL->pos_94.x;
              v12 = (cEmWrap::getPtr((cEmWrap *)(v7 + dword_87BF74))->pos_94.x - pPL->pos_94.x) * v11 + v8;
              v9 = cEmWrap::getPtr((cEmWrap *)(v7 + dword_87BF74))->pos_94.z - pPL->pos_94.z;
              v13 = (cEmWrap::getPtr((cEmWrap *)(v7 + dword_87BF74))->pos_94.z - pPL->pos_94.z) * v9 + v12;
              if ( v13 > 3000.0 && v15 < (double)v13 )
              {
                v15 = v13;
                v6 = v5;
              }
            }
            ++v5;
            v7 += 0xC;
          }
          while ( v5 < a2 );
          if ( v6 != 0xFFFFFFFF )
            cEmWrap::destroy((cEmWrap *)(dword_87BF74 + 0xC * v6));
        }
        --v14;
      }
      while ( v14 );
    }
  }
}
// 87BF74: using guessed type int dword_87BF74;

//======================================================================
// noxref_3CE340
// FO: 0x003CC5A0 | RVA: 0x003CD1A0 | VA: 0x007CD1A0 | address: VERIFIED
// 1.1.0 FO: 0x003CD740 | RVA: 0x003CE340 | VA: 0x007CE340 | code: same
// called by: nobody found
//======================================================================
void __usercall noxref_3CE340(int a1@<eax>, int a2@<edi>, int a3)
{
  cEm *v4; // eax
  int v5; // esi

  v4 = EmSetEvent(&pG->Em_list_5410[a3]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v4->emListIndex_3A0 = a3;
    v5 = 0xC * a1;
    cEmWrap::setPtr_0((cEmWrap *)(v5 + dword_87BF74), v4, 1);
    cEmWrap::setFlag((cEmWrap *)(v5 + dword_87BF74), 1);
    if ( a2 )
      cEmWrap::setGoto((cEmWrap *)(v5 + dword_87BF74), &pPL->pos_94, a2);
    else
      cEmWrap::setFindPL((cEmWrap *)(v5 + dword_87BF74));
  }
}
// 87BF74: using guessed type int dword_87BF74;

//======================================================================
// R532_spawnEnemies_3CD270
// FO: 0x003CC670 | RVA: 0x003CD270 | VA: 0x007CD270 | address: VERIFIED
// 1.1.0 FO: 0x003CD810 | RVA: 0x003CE410 | VA: 0x007CE410 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void __cdecl R532_spawnEnemies_3CD270()
{
  cEm *v0; // eax
  cEmWrap *v1; // ecx
  cEm *v2; // eax
  cEmWrap *v3; // ecx
  cEm *v4; // eax
  cEmWrap *v5; // ecx

  SceSleep(1u);
  v0 = EmSetEvent(&pG->Em_list_5410[0x5D]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = (cEmWrap *)dword_87BF74;
    v0->emListIndex_3A0 = 0x5D;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag((cEmWrap *)dword_87BF74, 1);
    cEmWrap::setFindPL((cEmWrap *)dword_87BF74);
  }
  v2 = EmSetEvent(&pG->Em_list_5410[0x5E]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = (cEmWrap *)(dword_87BF74 + 0xC);
    v2->emListIndex_3A0 = 0x5E;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0xC), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0xC), &pPL->pos_94, 8);
  }
  v4 = EmSetEvent(&pG->Em_list_5410[0x60]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v5 = (cEmWrap *)(dword_87BF74 + 0x24);
    v4->emListIndex_3A0 = 0x60;
    cEmWrap::setPtr_0(v5, v4, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x24), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x24));
  }
  SceExit();
}
// 87BF74: using guessed type int dword_87BF74;

//======================================================================
// R532_spawnEnemies_3CD410
// FO: 0x003CC810 | RVA: 0x003CD410 | VA: 0x007CD410 | address: VERIFIED
// 1.1.0 FO: 0x003CD9B0 | RVA: 0x003CE5B0 | VA: 0x007CE5B0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void R532_spawnEnemies_3CD410()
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
  cEm *v14; // eax
  cEmWrap *v15; // ecx
  cEm *v16; // eax
  cEmWrap *v17; // ecx

  R532_removeEnemies_3CCEC0(dword_81F0AC - 0xA, 0x2A);
  v0 = EmSetEvent(&pG->Em_list_5410[0x5F]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = (cEmWrap *)(dword_87BF74 + 0x18);
    v0->emListIndex_3A0 = 0x5F;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x18), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x18), &pPL->pos_94, 8);
  }
  v2 = EmSetEvent(&pG->Em_list_5410[0x61]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = (cEmWrap *)(dword_87BF74 + 0x30);
    v2->emListIndex_3A0 = 0x61;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x30), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x30));
  }
  v4 = EmSetEvent(&pG->Em_list_5410[0x62]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v5 = (cEmWrap *)(dword_87BF74 + 0x3C);
    v4->emListIndex_3A0 = 0x62;
    cEmWrap::setPtr_0(v5, v4, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x3C), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x3C));
  }
  v6 = EmSetEvent(&pG->Em_list_5410[0x63]);
  if ( v6 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v7 = (cEmWrap *)(dword_87BF74 + 0x48);
    v6->emListIndex_3A0 = 0x63;
    cEmWrap::setPtr_0(v7, v6, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x48), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x48));
  }
  v8 = EmSetEvent(&pG->Em_list_5410[0x64]);
  if ( v8 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v9 = (cEmWrap *)(dword_87BF74 + 0x54);
    v8->emListIndex_3A0 = 0x64;
    cEmWrap::setPtr_0(v9, v8, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x54), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x54));
  }
  v10 = EmSetEvent(&pG->Em_list_5410[0x65]);
  if ( v10 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v11 = (cEmWrap *)(dword_87BF74 + 0x60);
    v10->emListIndex_3A0 = 0x65;
    cEmWrap::setPtr_0(v11, v10, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x60), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x60));
  }
  v12 = EmSetEvent(&pG->Em_list_5410[0x66]);
  if ( v12 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v13 = (cEmWrap *)(dword_87BF74 + 0x6C);
    v12->emListIndex_3A0 = 0x66;
    cEmWrap::setPtr_0(v13, v12, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x6C), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x6C));
  }
  v14 = EmSetEvent(&pG->Em_list_5410[0x67]);
  if ( v14 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v15 = (cEmWrap *)(dword_87BF74 + 0x78);
    v14->emListIndex_3A0 = 0x67;
    cEmWrap::setPtr_0(v15, v14, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x78), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x78));
  }
  v16 = EmSetEvent(&pG->Em_list_5410[0x72]);
  if ( v16 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v17 = (cEmWrap *)(dword_87BF74 + 0xFC);
    v16->emListIndex_3A0 = 0x72;
    cEmWrap::setPtr_0(v17, v16, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0xFC), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0xFC));
  }
  SceExit();
}
// 81F0AC: using guessed type int dword_81F0AC;
// 87BF74: using guessed type int dword_87BF74;

//======================================================================
// R532_spawnEnemies_3CD8C0
// FO: 0x003CCCC0 | RVA: 0x003CD8C0 | VA: 0x007CD8C0 | address: VERIFIED
// 1.1.0 FO: 0x003CDE60 | RVA: 0x003CEA60 | VA: 0x007CEA60 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void R532_spawnEnemies_3CD8C0()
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

  R532_removeEnemies_3CCEC0(dword_81F0AC - 7, 0x2A);
  v0 = EmSetEvent(&pG->Em_list_5410[0x68]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = (cEmWrap *)(dword_87BF74 + 0x84);
    v0->emListIndex_3A0 = 0x68;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x84), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x84), &pPL->pos_94, 0xF);
  }
  v2 = EmSetEvent(&pG->Em_list_5410[0x69]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = (cEmWrap *)(dword_87BF74 + 0x90);
    v2->emListIndex_3A0 = 0x69;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x90), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x90), &pPL->pos_94, 0xF);
  }
  v4 = EmSetEvent(&pG->Em_list_5410[0x6A]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v5 = (cEmWrap *)(dword_87BF74 + 0x9C);
    v4->emListIndex_3A0 = 0x6A;
    cEmWrap::setPtr_0(v5, v4, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x9C), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x9C), &pPL->pos_94, 0xF);
  }
  v6 = EmSetEvent(&pG->Em_list_5410[0x6D]);
  if ( v6 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v7 = (cEmWrap *)(dword_87BF74 + 0xC0);
    v6->emListIndex_3A0 = 0x6D;
    cEmWrap::setPtr_0(v7, v6, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0xC0), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0xC0));
  }
  v8 = EmSetEvent(&pG->Em_list_5410[0x78]);
  if ( v8 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v9 = (cEmWrap *)(dword_87BF74 + 0x144);
    v8->emListIndex_3A0 = 0x78;
    cEmWrap::setPtr_0(v9, v8, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x144), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x144));
  }
  v10 = EmSetEvent(&pG->Em_list_5410[0x79]);
  if ( v10 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v11 = (cEmWrap *)(dword_87BF74 + 0x150);
    v10->emListIndex_3A0 = 0x79;
    cEmWrap::setPtr_0(v11, v10, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x150), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x150));
  }
  v12 = EmSetEvent(&pG->Em_list_5410[0x7A]);
  if ( v12 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v13 = (cEmWrap *)(dword_87BF74 + 0x15C);
    v12->emListIndex_3A0 = 0x7A;
    cEmWrap::setPtr_0(v13, v12, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x15C), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x15C));
  }
  SceExit();
}
// 81F0AC: using guessed type int dword_81F0AC;
// 87BF74: using guessed type int dword_87BF74;

//======================================================================
// R532_spawnEnemies_3CDCE0
// FO: 0x003CD0E0 | RVA: 0x003CDCE0 | VA: 0x007CDCE0 | address: VERIFIED
// 1.1.0 FO: 0x003CE280 | RVA: 0x003CEE80 | VA: 0x007CEE80 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void R532_spawnEnemies_3CDCE0()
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

  R532_removeEnemies_3CCEC0(dword_81F0AC - 6, 0x2A);
  v0 = EmSetEvent(&pG->Em_list_5410[0x6C]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = (cEmWrap *)(dword_87BF74 + 0xB4);
    v0->emListIndex_3A0 = 0x6C;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0xB4), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0xB4));
  }
  v2 = EmSetEvent(&pG->Em_list_5410[0x6E]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = (cEmWrap *)(dword_87BF74 + 0xCC);
    v2->emListIndex_3A0 = 0x6E;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0xCC), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0xCC));
  }
  v4 = EmSetEvent(&pG->Em_list_5410[0x6F]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v5 = (cEmWrap *)(dword_87BF74 + 0xD8);
    v4->emListIndex_3A0 = 0x6F;
    cEmWrap::setPtr_0(v5, v4, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0xD8), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0xD8));
  }
  v6 = EmSetEvent(&pG->Em_list_5410[0x70]);
  if ( v6 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v7 = (cEmWrap *)(dword_87BF74 + 0xE4);
    v6->emListIndex_3A0 = 0x70;
    cEmWrap::setPtr_0(v7, v6, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0xE4), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0xE4));
  }
  v8 = EmSetEvent(&pG->Em_list_5410[0x81]);
  if ( v8 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v9 = (cEmWrap *)(dword_87BF74 + 0x1B0);
    v8->emListIndex_3A0 = 0x81;
    cEmWrap::setPtr_0(v9, v8, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x1B0), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x1B0), &pPL->pos_94, 0xF);
  }
  v10 = EmSetEvent(&pG->Em_list_5410[0x82]);
  if ( v10 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v11 = (cEmWrap *)(dword_87BF74 + 0x1BC);
    v10->emListIndex_3A0 = 0x82;
    cEmWrap::setPtr_0(v11, v10, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x1BC), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x1BC), &pPL->pos_94, 0xF);
  }
  SceExit();
}
// 81F0AC: using guessed type int dword_81F0AC;
// 87BF74: using guessed type int dword_87BF74;

//======================================================================
// R532_spawnEnemies_3CE060
// FO: 0x003CD460 | RVA: 0x003CE060 | VA: 0x007CE060 | address: VERIFIED
// 1.1.0 FO: 0x003CE600 | RVA: 0x003CF200 | VA: 0x007CF200 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void R532_spawnEnemies_3CE060()
{
  cEm *v0; // eax
  cEmWrap *v1; // ecx
  cEm *v2; // eax
  cEmWrap *v3; // ecx
  cEm *v4; // eax
  cEmWrap *v5; // ecx

  R532_removeEnemies_3CCEC0(dword_81F0AC - 3, 0x2A);
  v0 = EmSetEvent(&pG->Em_list_5410[0x83]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = (cEmWrap *)(dword_87BF74 + 0x1C8);
    v0->emListIndex_3A0 = 0x83;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x1C8), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x1C8), &pPL->pos_94, 0xF);
  }
  v2 = EmSetEvent(&pG->Em_list_5410[0x84]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = (cEmWrap *)(dword_87BF74 + 0x1D4);
    v2->emListIndex_3A0 = 0x84;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x1D4), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x1D4), &pPL->pos_94, 0xF);
  }
  v4 = EmSetEvent(&pG->Em_list_5410[0x85]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v5 = (cEmWrap *)(dword_87BF74 + 0x1E0);
    v4->emListIndex_3A0 = 0x85;
    cEmWrap::setPtr_0(v5, v4, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x1E0), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x1E0), &pPL->pos_94, 0xF);
  }
  SceExit();
}
// 81F0AC: using guessed type int dword_81F0AC;
// 87BF74: using guessed type int dword_87BF74;

//======================================================================
// R532_spawnEnemies_3CE250
// FO: 0x003CD650 | RVA: 0x003CE250 | VA: 0x007CE250 | address: VERIFIED
// 1.1.0 FO: 0x003CE7F0 | RVA: 0x003CF3F0 | VA: 0x007CF3F0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void R532_spawnEnemies_3CE250()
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

  R532_removeEnemies_3CCEC0(dword_81F0AC - 7, 0x2A);
  v0 = EmSetEvent(&pG->Em_list_5410[0x71]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = (cEmWrap *)(dword_87BF74 + 0xF0);
    v0->emListIndex_3A0 = 0x71;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0xF0), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0xF0), &pPL->pos_94, 0xF);
  }
  v2 = EmSetEvent(&pG->Em_list_5410[0x73]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = (cEmWrap *)(dword_87BF74 + 0x108);
    v2->emListIndex_3A0 = 0x73;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x108), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x108), &pPL->pos_94, 0xF);
  }
  v4 = EmSetEvent(&pG->Em_list_5410[0x74]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v5 = (cEmWrap *)(dword_87BF74 + 0x114);
    v4->emListIndex_3A0 = 0x74;
    cEmWrap::setPtr_0(v5, v4, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x114), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x114), &pPL->pos_94, 8);
  }
  v6 = EmSetEvent(&pG->Em_list_5410[0x75]);
  if ( v6 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v7 = (cEmWrap *)(dword_87BF74 + 0x120);
    v6->emListIndex_3A0 = 0x75;
    cEmWrap::setPtr_0(v7, v6, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x120), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x120), &pPL->pos_94, 0xF);
  }
  v8 = EmSetEvent(&pG->Em_list_5410[0x76]);
  if ( v8 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v9 = (cEmWrap *)(dword_87BF74 + 0x12C);
    v8->emListIndex_3A0 = 0x76;
    cEmWrap::setPtr_0(v9, v8, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x12C), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x12C), &pPL->pos_94, 0xF);
  }
  v10 = EmSetEvent(&pG->Em_list_5410[0x77]);
  if ( v10 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v11 = (cEmWrap *)(dword_87BF74 + 0x138);
    v10->emListIndex_3A0 = 0x77;
    cEmWrap::setPtr_0(v11, v10, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x138), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x138), &pPL->pos_94, 0xF);
  }
  v12 = EmSetEvent(&pG->Em_list_5410[0x86]);
  if ( v12 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v13 = (cEmWrap *)(dword_87BF74 + 0x1EC);
    v12->emListIndex_3A0 = 0x86;
    cEmWrap::setPtr_0(v13, v12, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x1EC), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x1EC), &pPL->pos_94, 0xF);
  }
  SceExit();
}
// 81F0AC: using guessed type int dword_81F0AC;
// 87BF74: using guessed type int dword_87BF74;

//======================================================================
// R532_spawnEnemies_3CE6B0
// FO: 0x003CDAB0 | RVA: 0x003CE6B0 | VA: 0x007CE6B0 | address: VERIFIED
// 1.1.0 FO: 0x003CEC50 | RVA: 0x003CF850 | VA: 0x007CF850 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void R532_spawnEnemies_3CE6B0()
{
  cEm *v0; // eax
  cEmWrap *v1; // ecx
  cEm *v2; // eax
  cEmWrap *v3; // ecx
  cEm *v4; // eax
  cEmWrap *v5; // ecx
  cEm *v6; // eax
  cEmWrap *v7; // ecx

  R532_removeEnemies_3CCEC0(dword_81F0AC - 4, 0x2A);
  v0 = EmSetEvent(&pG->Em_list_5410[0x7D]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = (cEmWrap *)(dword_87BF74 + 0x180);
    v0->emListIndex_3A0 = 0x7D;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x180), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x180));
  }
  v2 = EmSetEvent(&pG->Em_list_5410[0x7E]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = (cEmWrap *)(dword_87BF74 + 0x18C);
    v2->emListIndex_3A0 = 0x7E;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x18C), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x18C));
  }
  v4 = EmSetEvent(&pG->Em_list_5410[0x7F]);
  if ( v4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v5 = (cEmWrap *)(dword_87BF74 + 0x198);
    v4->emListIndex_3A0 = 0x7F;
    cEmWrap::setPtr_0(v5, v4, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x198), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x198));
  }
  v6 = EmSetEvent(&pG->Em_list_5410[0x80]);
  if ( v6 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v7 = (cEmWrap *)(dword_87BF74 + 0x1A4);
    v6->emListIndex_3A0 = 0x80;
    cEmWrap::setPtr_0(v7, v6, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x1A4), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x1A4));
  }
  SceExit();
}
// 81F0AC: using guessed type int dword_81F0AC;
// 87BF74: using guessed type int dword_87BF74;

//======================================================================
// R532_spawnEnemies_3CE900
// FO: 0x003CDD00 | RVA: 0x003CE900 | VA: 0x007CE900 | address: VERIFIED
// 1.1.0 FO: 0x003CEEA0 | RVA: 0x003CFAA0 | VA: 0x007CFAA0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void R532_spawnEnemies_3CE900()
{
  cEm *v0; // eax
  cEmWrap *v1; // ecx
  cEm *v2; // eax
  cEmWrap *v3; // ecx

  R532_removeEnemies_3CCEC0(dword_81F0AC - 2, 0x2A);
  v0 = EmSetEvent(&pG->Em_list_5410[0x7B]);
  if ( v0 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v1 = (cEmWrap *)(dword_87BF74 + 0x168);
    v0->emListIndex_3A0 = 0x7B;
    cEmWrap::setPtr_0(v1, v0, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x168), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x168));
  }
  v2 = EmSetEvent(&pG->Em_list_5410[0x7C]);
  if ( v2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    v3 = (cEmWrap *)(dword_87BF74 + 0x174);
    v2->emListIndex_3A0 = 0x7C;
    cEmWrap::setPtr_0(v3, v2, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x174), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x174));
  }
  SceExit();
}
// 81F0AC: using guessed type int dword_81F0AC;
// 87BF74: using guessed type int dword_87BF74;

//======================================================================
// R532Init
// FO: 0x003CDE30 | RVA: 0x003CEA30 | VA: 0x007CEA30 | address: VERIFIED
// 1.1.0 FO: 0x003CEFD0 | RVA: 0x003CFBD0 | VA: 0x007CFBD0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R532Init()
{
  dword_87BF74 = (int)mem_calloc(0x20Cu, 0, 0, 1, 0xDu);
  pG->MotTbl_4F6C[0] = (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x30];
  SceExec(0x13u, R532Last, 0, 0, SCE_PRIO_2, 0);
  WireSetMot(
    WireIdR532_00,
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2F],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2E],
    0,
    0,
    0,
    0,
    0,
    0);
  R532_createObject_3CC6C0();
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, R532_startEvent_3CC960, 0, 1u);
  SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, R532_startEvent_3CC960, (void *)1, 1u);
  SceAtDataSet_exec(0x11u, SCE_LEVEL_ANY, 0, R532_startEvent_3CC960, (void *)2, 1u);
  SceExec(0x14u, R532_spawnEnemies_3CD270, 0, 0, SCE_PRIO_2, 0);
  SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, R532_spawnEnemies_3CD410, 0, 1u);
  SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, R532_spawnEnemies_3CD8C0, 0, 1u);
  SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, R532_spawnEnemies_3CDCE0, 0, 1u);
  SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, R532_spawnEnemies_3CE060, 0, 1u);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, R532_spawnEnemies_3CE250, 0, 1u);
  SceAtDataSet_exec(0xDu, SCE_LEVEL_ANY, 0, R532_spawnEnemies_3CE6B0, 0, 1u);
  SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, R532_spawnEnemies_3CE900, 0, 1u);
}
// 87BF74: using guessed type int dword_87BF74;

