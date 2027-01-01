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
void R532Last()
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
  uint32_t gondolaNo;
  int v1;
  cObjGon *objGon;
  cObjGon *pEm;
  void (__thiscall *setNoSuspend)(cModel *__hidden, BOOL); // eax
  float start_seq_frame; // [esp+4h] [ebp-38h]
  int v6; // [esp+1Ch] [ebp-20h]
  Vec pPos; // [esp+20h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+2Ch] [ebp-10h] BYREF

  pPos.x = 0.0;
  pPos.y = 0.0;
  gondolaNo = 0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  v6 = 0;
  pAng.y = 0.0;
  v1 = 0x1F8;
  pAng.z = 0.0;
  do
  {
    objGon = SetObjGon(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
           &pPos,
           &pAng,
           gondolaNo);
    pEm = objGon;
    *(uint32_t *)(v1 + dword_87BF74) = objGon;
    if ( objGon )
    {
      setNoSuspend = objGon->setNoSuspend;
      pEm->be_flag_4 |= 0x1000u;
      setNoSuspend(pEm, 0);
      start_seq_frame = (float)(v6 / 4);
      MotionSetCore(
        pEm,
        &pEm->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
        0,
        0,
        (MOTION_FLAGS_mb)4u,
        start_seq_frame,
        0);
    }
    v6 += 0x3E8;
    v1 += 4;
    ++gondolaNo;
  }
  while ( v1 < 0x208 );
}

//======================================================================
// R532_setTriggers_3CC7E0
// FO: 0x003CBBE0 | RVA: 0x003CC7E0 | VA: 0x007CC7E0 | address: VERIFIED
// 1.1.0 FO: 0x003CCD80 | RVA: 0x003CD980 | VA: 0x007CD980 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R532Init
//======================================================================
int R532_setTriggers_3CC7E0()
{
  int esi1;
  int result;
  cModel *model;
  int v3;
  Vec *vec2;
  uint32_t at_no2;
  Vec *vec3;
  float Distance_0;
  int result2;
  Vec vec4;
  float v10;
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  int at_no[3];

  vec4.x = 12200.0;
  vec4.y = -11000.0;
  at_no[0] = 0;
  at_no[1] = 1;
  vec4.z = -6600.0;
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
  result2 = 0x1F8;
  do
  {
    model = *(cModel **)(result + dword_87BF74);
    if ( model )
    {
      v3 = 0;
      vec3 = &cModel::getPartsPtr(model, 1)->world_70;
      vec2 = &vec4;
      do
      {
        Distance_0 = GetDistance_0(vec2, vec3);
        if ( flt_81F0A8 >= (double)Distance_0 )
        {
          at_no2 = at_no[v3];
          SceAtSetEnable(at_no2, 1);
          if ( (pG->Flags_STATUS_0_501C[0] & STA_RIDE_GONDOLA) != 0 )
            SceAtSetActType(at_no2, ACT_GET_OFF);
          else
            SceAtSetActType(at_no2, ACT_RIDE);
        }
        ++v3;
        ++vec2;
      }
      while ( v3 < 3 );
      result = result2;
    }
    result += 4;
    result2 = result;
  }
  while ( result < 0x208 );
  return result;
}

//======================================================================
// R532_startEvent_3CC960
// FO: 0x003CBD60 | RVA: 0x003CC960 | VA: 0x007CC960 | address: VERIFIED
// 1.1.0 FO: 0x003CCF00 | RVA: 0x003CDB00 | VA: 0x007CDB00 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void R532_startEvent_3CC960(int a1)
{
  uint32_t *pRoom;
  uint32_t *pRoom2;
  uint32_t v3;
  uint32_t v4;
  int v5;
  GLOBAL_WK *game;
  bool flag;
  int v8;
  int i;
  cModel *model;
  cParts *PartsPtr;
  cObj *obj;
  cObj *obj2;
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

  pRoom = pG->pRoom_40;
  pRoom2 = pRoom;
  v40[0] = (uint16_t *)((char *)pRoom + pRoom[0x28]);
  v40[1] = (uint16_t *)((char *)pRoom + pRoom[0x29]);
  v40[2] = (uint16_t *)((char *)pRoom + pRoom[0x2A]);
  v40[3] = (uint16_t *)((char *)pRoom + pRoom[0x2B]);
  v40[4] = (uint16_t *)((char *)pRoom + pRoom[0x2C]);
  v40[5] = (uint16_t *)((char *)pRoom + pRoom[0x2D]);
  pMot[0] = (uint16_t *)((char *)pRoom + pRoom[0x21]);
  pMot[1] = (uint16_t *)((char *)pRoom + pRoom[0x22]);
  pMot[2] = (uint16_t *)((char *)pRoom + pRoom[0x23]);
  pMot[3] = (uint16_t *)((char *)pRoom + pRoom[0x25]);
  v3 = pRoom[0x26];
  v4 = pRoom[0x27];
  v23[0] = 12200.0;
  v23[1] = -13000.0;
  v23[2] = -21600.0;
  v5 = a1;
  v23[3] = 12200.0;
  v23[4] = -5600.0;
  pMot[4] = (uint16_t *)((char *)pRoom2 + v3);
  pMot[5] = (uint16_t *)((char *)pRoom2 + v4);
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
  game = pG;
  v19 = 1.0e12;
  flag = (pG->Flags_STATUS_0_501C[0] & STA_RIDE_GONDOLA) != 0;
  v20 = 4;
  if ( (pG->Flags_STATUS_0_501C[0] & STA_RIDE_GONDOLA) == 0 )
  {
    v8 = 0;
    for ( i = 0x1F8; i < 0x208; i += 4 )
    {
      model = *(cModel **)(i + dword_87BF74);
      if ( model )
      {
        PartsPtr = cModel::getPartsPtr(model, 1);
        Distance_0 = GetDistance_0(&pPL->pos_94, &PartsPtr->world_70);
        if ( Distance_0 <= (double)v19 )
        {
          v19 = Distance_0;
          v20 = v8;
        }
      }
      ++v8;
    }
    game = pG;
    v5 = a1;
  }
  obj = SetObjSmd(
          (uint32_t)game->pRoom_40 + game->pRoom_40[0x1F],
          (uint32_t)game->pRoom_40 + game->pRoom_40[0x20],
          &newPos,
          &newAng,
          0x10u,
          1);
  obj2 = obj;
  if ( obj )
  {
    setNoSuspend = obj->setNoSuspend;
    obj2->be_flag_4 |= 0x1000u;
    setNoSuspend(obj2, 1);
    MotionSetCore(obj2, &obj2->Motion_1D8, (&(&pMot[2 * flag])[flag])[v5], 0, 0, (MOTION_FLAGS_mb)1u, 0.0, 0);
  }
  pPL->beginEvent(pPL, 0);
  pPL->atari_2B4.m_flag_1A &= ~0x100u;
  pPL->setNoSuspend(pPL, 1);
  cModel::setPos(pPL, &newPos);
  cModel::setAng(pPL, &newAng);
  v15 = flag + v5 + 2 * flag;
  MotionSetCore(pPL, &pPL->Motion_1D8, v40[v15], 0, 0, (MOTION_FLAGS_mb)0x201u, 0.0, 0);
  while ( !MotionGetState(pPL) )
    SceSleep(1u);
  if ( obj2 )
    cObjMgr::destroy(&ObjMgr, obj2);
  if ( flag )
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

//======================================================================
// R532_removeEnemies_3CCEC0
// FO: 0x003CC2C0 | RVA: 0x003CCEC0 | VA: 0x007CCEC0 | address: VERIFIED
// 1.1.0 FO: 0x003CD460 | RVA: 0x003CE060 | VA: 0x007CE060 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R532_spawnEnemies_3CD410, R532_spawnEnemies_3CD8C0, R532_spawnEnemies_3CDCE0, R532_spawnEnemies_3CE060, R532_spawnEnemies_3CE250, R532_spawnEnemies_3CE6B0, R532_spawnEnemies_3CE900
// call: void __usercall R532_removeEnemies_3CCEC0(int a1@<eax>, int a2)
//======================================================================
void R532_removeEnemies_3CCEC0(int a1, int a2)
{
  int sceCountEmAliveRet;
  int v4;
  int v5;
  uint32_t v6;
  int v7;
  double v8;
  double v9;
  double v10;
  double v11;
  double v12;
  float v13;
  int v14;
  float v15;

  sceCountEmAliveRet = SceCountEmAlive(0x10, 0x20);
  *(uint32_t *)(dword_87BF74 + 0x208) = sceCountEmAliveRet;
  if ( sceCountEmAliveRet > a1 )
  {
    v4 = sceCountEmAliveRet - a1;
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

//======================================================================
// noxref_3CE340
// FO: 0x003CC5A0 | RVA: 0x003CD1A0 | VA: 0x007CD1A0 | address: VERIFIED
// 1.1.0 FO: 0x003CD740 | RVA: 0x003CE340 | VA: 0x007CE340 | code: same
// called by: nobody found
// call: void __usercall noxref_3CE340(int a1@<eax>, int a2@<edi>, int a3)
//======================================================================
void noxref_3CE340(int a1, int a2, int a3)
{
  cEm *em;
  int v5;

  em = EmSetEvent(&pG->Em_list_5410[a3]);
  if ( em == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    em->emListIndex_3A0 = a3;
    v5 = 0xC * a1;
    cEmWrap::setPtr_0((cEmWrap *)(v5 + dword_87BF74), em, 1);
    cEmWrap::setFlag((cEmWrap *)(v5 + dword_87BF74), 1);
    if ( a2 )
      cEmWrap::setGoto((cEmWrap *)(v5 + dword_87BF74), &pPL->pos_94, a2);
    else
      cEmWrap::setFindPL((cEmWrap *)(v5 + dword_87BF74));
  }
}

//======================================================================
// R532_spawnEnemies_3CD270
// FO: 0x003CC670 | RVA: 0x003CD270 | VA: 0x007CD270 | address: VERIFIED
// 1.1.0 FO: 0x003CD810 | RVA: 0x003CE410 | VA: 0x007CE410 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void R532_spawnEnemies_3CD270()
{
  cEm *em;
  cEmWrap *emWrap;
  cEm *em2;
  cEmWrap *emWrap2;
  cEm *em3;
  cEmWrap *emWrap3;

  SceSleep(1u);
  em = EmSetEvent(&pG->Em_list_5410[0x5D]);
  if ( em == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap = (cEmWrap *)dword_87BF74;
    em->emListIndex_3A0 = 0x5D;
    cEmWrap::setPtr_0(emWrap, em, 1);
    cEmWrap::setFlag((cEmWrap *)dword_87BF74, 1);
    cEmWrap::setFindPL((cEmWrap *)dword_87BF74);
  }
  em2 = EmSetEvent(&pG->Em_list_5410[0x5E]);
  if ( em2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap2 = (cEmWrap *)(dword_87BF74 + 0xC);
    em2->emListIndex_3A0 = 0x5E;
    cEmWrap::setPtr_0(emWrap2, em2, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0xC), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0xC), &pPL->pos_94, 8);
  }
  em3 = EmSetEvent(&pG->Em_list_5410[0x60]);
  if ( em3 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap3 = (cEmWrap *)(dword_87BF74 + 0x24);
    em3->emListIndex_3A0 = 0x60;
    cEmWrap::setPtr_0(emWrap3, em3, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x24), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x24));
  }
  SceExit();
}

//======================================================================
// R532_spawnEnemies_3CD410
// FO: 0x003CC810 | RVA: 0x003CD410 | VA: 0x007CD410 | address: VERIFIED
// 1.1.0 FO: 0x003CD9B0 | RVA: 0x003CE5B0 | VA: 0x007CE5B0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void R532_spawnEnemies_3CD410()
{
  cEm *em;
  cEmWrap *emWrap;
  cEm *em2;
  cEmWrap *emWrap2;
  cEm *em3;
  cEmWrap *emWrap3;
  cEm *em4;
  cEmWrap *emWrap4;
  cEm *em5;
  cEmWrap *emWrap5;
  cEm *em6;
  cEmWrap *emWrap6;
  cEm *em7;
  cEmWrap *emWrap7;
  cEm *em8;
  cEmWrap *emWrap8;
  cEm *em9;
  cEmWrap *emWrap9;

  R532_removeEnemies_3CCEC0(dword_81F0AC - 0xA, 0x2A);
  em = EmSetEvent(&pG->Em_list_5410[0x5F]);
  if ( em == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap = (cEmWrap *)(dword_87BF74 + 0x18);
    em->emListIndex_3A0 = 0x5F;
    cEmWrap::setPtr_0(emWrap, em, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x18), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x18), &pPL->pos_94, 8);
  }
  em2 = EmSetEvent(&pG->Em_list_5410[0x61]);
  if ( em2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap2 = (cEmWrap *)(dword_87BF74 + 0x30);
    em2->emListIndex_3A0 = 0x61;
    cEmWrap::setPtr_0(emWrap2, em2, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x30), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x30));
  }
  em3 = EmSetEvent(&pG->Em_list_5410[0x62]);
  if ( em3 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap3 = (cEmWrap *)(dword_87BF74 + 0x3C);
    em3->emListIndex_3A0 = 0x62;
    cEmWrap::setPtr_0(emWrap3, em3, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x3C), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x3C));
  }
  em4 = EmSetEvent(&pG->Em_list_5410[0x63]);
  if ( em4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap4 = (cEmWrap *)(dword_87BF74 + 0x48);
    em4->emListIndex_3A0 = 0x63;
    cEmWrap::setPtr_0(emWrap4, em4, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x48), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x48));
  }
  em5 = EmSetEvent(&pG->Em_list_5410[0x64]);
  if ( em5 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap5 = (cEmWrap *)(dword_87BF74 + 0x54);
    em5->emListIndex_3A0 = 0x64;
    cEmWrap::setPtr_0(emWrap5, em5, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x54), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x54));
  }
  em6 = EmSetEvent(&pG->Em_list_5410[0x65]);
  if ( em6 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap6 = (cEmWrap *)(dword_87BF74 + 0x60);
    em6->emListIndex_3A0 = 0x65;
    cEmWrap::setPtr_0(emWrap6, em6, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x60), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x60));
  }
  em7 = EmSetEvent(&pG->Em_list_5410[0x66]);
  if ( em7 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap7 = (cEmWrap *)(dword_87BF74 + 0x6C);
    em7->emListIndex_3A0 = 0x66;
    cEmWrap::setPtr_0(emWrap7, em7, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x6C), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x6C));
  }
  em8 = EmSetEvent(&pG->Em_list_5410[0x67]);
  if ( em8 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap8 = (cEmWrap *)(dword_87BF74 + 0x78);
    em8->emListIndex_3A0 = 0x67;
    cEmWrap::setPtr_0(emWrap8, em8, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x78), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x78));
  }
  em9 = EmSetEvent(&pG->Em_list_5410[0x72]);
  if ( em9 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap9 = (cEmWrap *)(dword_87BF74 + 0xFC);
    em9->emListIndex_3A0 = 0x72;
    cEmWrap::setPtr_0(emWrap9, em9, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0xFC), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0xFC));
  }
  SceExit();
}

//======================================================================
// R532_spawnEnemies_3CD8C0
// FO: 0x003CCCC0 | RVA: 0x003CD8C0 | VA: 0x007CD8C0 | address: VERIFIED
// 1.1.0 FO: 0x003CDE60 | RVA: 0x003CEA60 | VA: 0x007CEA60 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void R532_spawnEnemies_3CD8C0()
{
  cEm *em;
  cEmWrap *emWrap;
  cEm *em2;
  cEmWrap *emWrap2;
  cEm *em3;
  cEmWrap *emWrap3;
  cEm *em4;
  cEmWrap *emWrap4;
  cEm *em5;
  cEmWrap *emWrap5;
  cEm *em6;
  cEmWrap *emWrap6;
  cEm *em7;
  cEmWrap *emWrap7;

  R532_removeEnemies_3CCEC0(dword_81F0AC - 7, 0x2A);
  em = EmSetEvent(&pG->Em_list_5410[0x68]);
  if ( em == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap = (cEmWrap *)(dword_87BF74 + 0x84);
    em->emListIndex_3A0 = 0x68;
    cEmWrap::setPtr_0(emWrap, em, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x84), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x84), &pPL->pos_94, 0xF);
  }
  em2 = EmSetEvent(&pG->Em_list_5410[0x69]);
  if ( em2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap2 = (cEmWrap *)(dword_87BF74 + 0x90);
    em2->emListIndex_3A0 = 0x69;
    cEmWrap::setPtr_0(emWrap2, em2, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x90), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x90), &pPL->pos_94, 0xF);
  }
  em3 = EmSetEvent(&pG->Em_list_5410[0x6A]);
  if ( em3 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap3 = (cEmWrap *)(dword_87BF74 + 0x9C);
    em3->emListIndex_3A0 = 0x6A;
    cEmWrap::setPtr_0(emWrap3, em3, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x9C), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x9C), &pPL->pos_94, 0xF);
  }
  em4 = EmSetEvent(&pG->Em_list_5410[0x6D]);
  if ( em4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap4 = (cEmWrap *)(dword_87BF74 + 0xC0);
    em4->emListIndex_3A0 = 0x6D;
    cEmWrap::setPtr_0(emWrap4, em4, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0xC0), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0xC0));
  }
  em5 = EmSetEvent(&pG->Em_list_5410[0x78]);
  if ( em5 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap5 = (cEmWrap *)(dword_87BF74 + 0x144);
    em5->emListIndex_3A0 = 0x78;
    cEmWrap::setPtr_0(emWrap5, em5, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x144), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x144));
  }
  em6 = EmSetEvent(&pG->Em_list_5410[0x79]);
  if ( em6 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap6 = (cEmWrap *)(dword_87BF74 + 0x150);
    em6->emListIndex_3A0 = 0x79;
    cEmWrap::setPtr_0(emWrap6, em6, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x150), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x150));
  }
  em7 = EmSetEvent(&pG->Em_list_5410[0x7A]);
  if ( em7 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap7 = (cEmWrap *)(dword_87BF74 + 0x15C);
    em7->emListIndex_3A0 = 0x7A;
    cEmWrap::setPtr_0(emWrap7, em7, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x15C), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x15C));
  }
  SceExit();
}

//======================================================================
// R532_spawnEnemies_3CDCE0
// FO: 0x003CD0E0 | RVA: 0x003CDCE0 | VA: 0x007CDCE0 | address: VERIFIED
// 1.1.0 FO: 0x003CE280 | RVA: 0x003CEE80 | VA: 0x007CEE80 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void R532_spawnEnemies_3CDCE0()
{
  cEm *em;
  cEmWrap *emWrap;
  cEm *em2;
  cEmWrap *emWrap2;
  cEm *em3;
  cEmWrap *emWrap3;
  cEm *em4;
  cEmWrap *emWrap4;
  cEm *em5;
  cEmWrap *emWrap5;
  cEm *em6;
  cEmWrap *emWrap6;

  R532_removeEnemies_3CCEC0(dword_81F0AC - 6, 0x2A);
  em = EmSetEvent(&pG->Em_list_5410[0x6C]);
  if ( em == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap = (cEmWrap *)(dword_87BF74 + 0xB4);
    em->emListIndex_3A0 = 0x6C;
    cEmWrap::setPtr_0(emWrap, em, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0xB4), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0xB4));
  }
  em2 = EmSetEvent(&pG->Em_list_5410[0x6E]);
  if ( em2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap2 = (cEmWrap *)(dword_87BF74 + 0xCC);
    em2->emListIndex_3A0 = 0x6E;
    cEmWrap::setPtr_0(emWrap2, em2, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0xCC), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0xCC));
  }
  em3 = EmSetEvent(&pG->Em_list_5410[0x6F]);
  if ( em3 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap3 = (cEmWrap *)(dword_87BF74 + 0xD8);
    em3->emListIndex_3A0 = 0x6F;
    cEmWrap::setPtr_0(emWrap3, em3, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0xD8), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0xD8));
  }
  em4 = EmSetEvent(&pG->Em_list_5410[0x70]);
  if ( em4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap4 = (cEmWrap *)(dword_87BF74 + 0xE4);
    em4->emListIndex_3A0 = 0x70;
    cEmWrap::setPtr_0(emWrap4, em4, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0xE4), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0xE4));
  }
  em5 = EmSetEvent(&pG->Em_list_5410[0x81]);
  if ( em5 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap5 = (cEmWrap *)(dword_87BF74 + 0x1B0);
    em5->emListIndex_3A0 = 0x81;
    cEmWrap::setPtr_0(emWrap5, em5, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x1B0), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x1B0), &pPL->pos_94, 0xF);
  }
  em6 = EmSetEvent(&pG->Em_list_5410[0x82]);
  if ( em6 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap6 = (cEmWrap *)(dword_87BF74 + 0x1BC);
    em6->emListIndex_3A0 = 0x82;
    cEmWrap::setPtr_0(emWrap6, em6, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x1BC), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x1BC), &pPL->pos_94, 0xF);
  }
  SceExit();
}

//======================================================================
// R532_spawnEnemies_3CE060
// FO: 0x003CD460 | RVA: 0x003CE060 | VA: 0x007CE060 | address: VERIFIED
// 1.1.0 FO: 0x003CE600 | RVA: 0x003CF200 | VA: 0x007CF200 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void R532_spawnEnemies_3CE060()
{
  cEm *em;
  cEmWrap *emWrap;
  cEm *em2;
  cEmWrap *emWrap2;
  cEm *em3;
  cEmWrap *emWrap3;

  R532_removeEnemies_3CCEC0(dword_81F0AC - 3, 0x2A);
  em = EmSetEvent(&pG->Em_list_5410[0x83]);
  if ( em == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap = (cEmWrap *)(dword_87BF74 + 0x1C8);
    em->emListIndex_3A0 = 0x83;
    cEmWrap::setPtr_0(emWrap, em, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x1C8), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x1C8), &pPL->pos_94, 0xF);
  }
  em2 = EmSetEvent(&pG->Em_list_5410[0x84]);
  if ( em2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap2 = (cEmWrap *)(dword_87BF74 + 0x1D4);
    em2->emListIndex_3A0 = 0x84;
    cEmWrap::setPtr_0(emWrap2, em2, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x1D4), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x1D4), &pPL->pos_94, 0xF);
  }
  em3 = EmSetEvent(&pG->Em_list_5410[0x85]);
  if ( em3 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap3 = (cEmWrap *)(dword_87BF74 + 0x1E0);
    em3->emListIndex_3A0 = 0x85;
    cEmWrap::setPtr_0(emWrap3, em3, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x1E0), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x1E0), &pPL->pos_94, 0xF);
  }
  SceExit();
}

//======================================================================
// R532_spawnEnemies_3CE250
// FO: 0x003CD650 | RVA: 0x003CE250 | VA: 0x007CE250 | address: VERIFIED
// 1.1.0 FO: 0x003CE7F0 | RVA: 0x003CF3F0 | VA: 0x007CF3F0 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void R532_spawnEnemies_3CE250()
{
  cEm *em;
  cEmWrap *emWrap;
  cEm *em2;
  cEmWrap *emWrap2;
  cEm *em3;
  cEmWrap *emWrap3;
  cEm *em4;
  cEmWrap *emWrap4;
  cEm *em5;
  cEmWrap *emWrap5;
  cEm *em6;
  cEmWrap *emWrap6;
  cEm *em7;
  cEmWrap *emWrap7;

  R532_removeEnemies_3CCEC0(dword_81F0AC - 7, 0x2A);
  em = EmSetEvent(&pG->Em_list_5410[0x71]);
  if ( em == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap = (cEmWrap *)(dword_87BF74 + 0xF0);
    em->emListIndex_3A0 = 0x71;
    cEmWrap::setPtr_0(emWrap, em, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0xF0), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0xF0), &pPL->pos_94, 0xF);
  }
  em2 = EmSetEvent(&pG->Em_list_5410[0x73]);
  if ( em2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap2 = (cEmWrap *)(dword_87BF74 + 0x108);
    em2->emListIndex_3A0 = 0x73;
    cEmWrap::setPtr_0(emWrap2, em2, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x108), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x108), &pPL->pos_94, 0xF);
  }
  em3 = EmSetEvent(&pG->Em_list_5410[0x74]);
  if ( em3 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap3 = (cEmWrap *)(dword_87BF74 + 0x114);
    em3->emListIndex_3A0 = 0x74;
    cEmWrap::setPtr_0(emWrap3, em3, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x114), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x114), &pPL->pos_94, 8);
  }
  em4 = EmSetEvent(&pG->Em_list_5410[0x75]);
  if ( em4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap4 = (cEmWrap *)(dword_87BF74 + 0x120);
    em4->emListIndex_3A0 = 0x75;
    cEmWrap::setPtr_0(emWrap4, em4, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x120), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x120), &pPL->pos_94, 0xF);
  }
  em5 = EmSetEvent(&pG->Em_list_5410[0x76]);
  if ( em5 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap5 = (cEmWrap *)(dword_87BF74 + 0x12C);
    em5->emListIndex_3A0 = 0x76;
    cEmWrap::setPtr_0(emWrap5, em5, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x12C), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x12C), &pPL->pos_94, 0xF);
  }
  em6 = EmSetEvent(&pG->Em_list_5410[0x77]);
  if ( em6 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap6 = (cEmWrap *)(dword_87BF74 + 0x138);
    em6->emListIndex_3A0 = 0x77;
    cEmWrap::setPtr_0(emWrap6, em6, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x138), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x138), &pPL->pos_94, 0xF);
  }
  em7 = EmSetEvent(&pG->Em_list_5410[0x86]);
  if ( em7 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap7 = (cEmWrap *)(dword_87BF74 + 0x1EC);
    em7->emListIndex_3A0 = 0x86;
    cEmWrap::setPtr_0(emWrap7, em7, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x1EC), 1);
    cEmWrap::setGoto((cEmWrap *)(dword_87BF74 + 0x1EC), &pPL->pos_94, 0xF);
  }
  SceExit();
}

//======================================================================
// R532_spawnEnemies_3CE6B0
// FO: 0x003CDAB0 | RVA: 0x003CE6B0 | VA: 0x007CE6B0 | address: VERIFIED
// 1.1.0 FO: 0x003CEC50 | RVA: 0x003CF850 | VA: 0x007CF850 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void R532_spawnEnemies_3CE6B0()
{
  cEm *em;
  cEmWrap *emWrap;
  cEm *em2;
  cEmWrap *emWrap2;
  cEm *em3;
  cEmWrap *emWrap3;
  cEm *em4;
  cEmWrap *emWrap4;

  R532_removeEnemies_3CCEC0(dword_81F0AC - 4, 0x2A);
  em = EmSetEvent(&pG->Em_list_5410[0x7D]);
  if ( em == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap = (cEmWrap *)(dword_87BF74 + 0x180);
    em->emListIndex_3A0 = 0x7D;
    cEmWrap::setPtr_0(emWrap, em, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x180), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x180));
  }
  em2 = EmSetEvent(&pG->Em_list_5410[0x7E]);
  if ( em2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap2 = (cEmWrap *)(dword_87BF74 + 0x18C);
    em2->emListIndex_3A0 = 0x7E;
    cEmWrap::setPtr_0(emWrap2, em2, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x18C), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x18C));
  }
  em3 = EmSetEvent(&pG->Em_list_5410[0x7F]);
  if ( em3 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap3 = (cEmWrap *)(dword_87BF74 + 0x198);
    em3->emListIndex_3A0 = 0x7F;
    cEmWrap::setPtr_0(emWrap3, em3, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x198), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x198));
  }
  em4 = EmSetEvent(&pG->Em_list_5410[0x80]);
  if ( em4 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap4 = (cEmWrap *)(dword_87BF74 + 0x1A4);
    em4->emListIndex_3A0 = 0x80;
    cEmWrap::setPtr_0(emWrap4, em4, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x1A4), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x1A4));
  }
  SceExit();
}

//======================================================================
// R532_spawnEnemies_3CE900
// FO: 0x003CDD00 | RVA: 0x003CE900 | VA: 0x007CE900 | address: VERIFIED
// 1.1.0 FO: 0x003CEEA0 | RVA: 0x003CFAA0 | VA: 0x007CFAA0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R532Init
//======================================================================
void R532_spawnEnemies_3CE900()
{
  cEm *em;
  cEmWrap *emWrap;
  cEm *em2;
  cEmWrap *emWrap2;

  R532_removeEnemies_3CCEC0(dword_81F0AC - 2, 0x2A);
  em = EmSetEvent(&pG->Em_list_5410[0x7B]);
  if ( em == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap = (cEmWrap *)(dword_87BF74 + 0x168);
    em->emListIndex_3A0 = 0x7B;
    cEmWrap::setPtr_0(emWrap, em, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x168), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x168));
  }
  em2 = EmSetEvent(&pG->Em_list_5410[0x7C]);
  if ( em2 == errEm )
  {
    cLog::err_nullsubver(0, 0, "R532EmSetSub : EmSetEvent error");
  }
  else
  {
    emWrap2 = (cEmWrap *)(dword_87BF74 + 0x174);
    em2->emListIndex_3A0 = 0x7C;
    cEmWrap::setPtr_0(emWrap2, em2, 1);
    cEmWrap::setFlag((cEmWrap *)(dword_87BF74 + 0x174), 1);
    cEmWrap::setFindPL((cEmWrap *)(dword_87BF74 + 0x174));
  }
  SceExit();
}

//======================================================================
// R532Init
// FO: 0x003CDE30 | RVA: 0x003CEA30 | VA: 0x007CEA30 | address: VERIFIED
// 1.1.0 FO: 0x003CEFD0 | RVA: 0x003CFBD0 | VA: 0x007CFBD0 | code: same
// address taken by: prologSt5
//======================================================================
void R532Init()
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

