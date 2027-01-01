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
cEmWrap *R20cExecCageEmResetSub(int a1)
{
  R20C_WORK_mb *r20cWork;
  int v2;
  cEmWrap *p_emWrap;

  r20cWork = g_R20c_work;
  v2 = dword_826DCC[g_R20c_work->field_8C];
  p_emWrap = &g_R20c_work->emWrap_0[v2];
  if ( p_emWrap )
  {
    cEmWrap::setFlag(&g_R20c_work->emWrap_0[v2], 1);
    r20cWork = g_R20c_work;
  }
  r20cWork->field_84[a1] = v2;
  ++r20cWork->field_8C;
  return p_emWrap;
}

//======================================================================
// R20cExecCageEmReset
// FO: 0x004879B0 | RVA: 0x004885B0 | VA: 0x008885B0 | address: VERIFIED
// 1.1.0 FO: 0x00488C20 | RVA: 0x00489820 | VA: 0x00889820 | code: same
// address taken by: R20cExecCageEnd
//======================================================================
void R20cExecCageEmReset()
{
  int v0;
  int v1;
  int v2;
  double i;
  R20C_WORK_mb *r20cWork;
  int v5;
  cEmWrap *p_emWrap;
  int v7;
  float i2;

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
    for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
    {
      i2 = i;
      if ( i2 >= 360.0 )
        break;
      SceSleep(1u);
    }
    r20cWork = g_R20c_work;
    v5 = dword_826DCC[g_R20c_work->field_8C];
    p_emWrap = &g_R20c_work->emWrap_0[v5];
    if ( p_emWrap )
    {
      cEmWrap::setFlag(p_emWrap, 1);
      r20cWork = g_R20c_work;
    }
    r20cWork->field_84[v7] = v5;
    if ( ++r20cWork->field_8C >= 6 )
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
void R20cKaigaMoved(int a1)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cModel *model;
  R20C_WORK_mb *r20cWork;
  cEmHit *emHitPtr;
  cEmHit *emHitPtr2;
  R20C_WORK_mb *r20cWork2;
  cEmHit *emHitPtr3;
  cEmHit *emHitPtr4;
  float v10;
  Vec newAng;

  ObjPtr = SmdGetObjPtr(7);
  scrObj = SmdGetObjPtr(9);
  model = scrObj;
  if ( ObjPtr && scrObj )
  {
    newAng.x = ObjPtr->ang_A0.x;
    newAng.y = ObjPtr->ang_A0.y;
    if ( a1 == 1 )
    {
      v10 = 3.141592741012573 * 0.0 / 180.0;
      newAng.z = v10;
      cModel::setAng(ObjPtr, &newAng);
      newAng.x = model->ang_A0.x;
      newAng.y = model->ang_A0.y;
      newAng.z = v10;
      cModel::setAng(model, &newAng);
      pG->Flags_ROOM_0_174[0] |= 0x1000000u;
      r20cWork = g_R20c_work;
      emHitPtr = g_R20c_work->emHitPtr_9C;
      if ( emHitPtr )
        emHitPtr->hp_324 = 1;
      emHitPtr2 = r20cWork->emHitPtr_A0;
      if ( emHitPtr2 )
        emHitPtr2->hp_324 = 1;
      SceAtSetEnable(9u, 0);
    }
    else
    {
      newAng.z = 3.1415927;
      cModel::setAng(ObjPtr, &newAng);
      newAng.x = model->ang_A0.x;
      newAng.y = model->ang_A0.y;
      newAng.z = 3.1415927;
      cModel::setAng(model, &newAng);
      pG->Flags_ROOM_0_174[0] &= ~0x1000000u;
      r20cWork2 = g_R20c_work;
      emHitPtr3 = g_R20c_work->emHitPtr_9C;
      if ( emHitPtr3 )
        emHitPtr3->hp_324 = 0;
      emHitPtr4 = r20cWork2->emHitPtr_A0;
      if ( emHitPtr4 )
        emHitPtr4->hp_324 = 0;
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
void R20cKaigaMove(int a1)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cModel *model;
  double v4;
  float v5;
  float v6;
  Vec vec2;
  Vec newAng;

  ObjPtr = SmdGetObjPtr(7);
  scrObj = SmdGetObjPtr(9);
  model = scrObj;
  if ( ObjPtr && scrObj )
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
        newAng.x = model->ang_A0.x;
        newAng.y = model->ang_A0.y;
        newAng.z = v5;
        cModel::setAng(model, &newAng);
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
          vec2.x = model->ang_A0.x;
          vec2.y = model->ang_A0.y;
          vec2.z = model->ang_A0.z - pG->deltaTime_70 * 0.08726646502812703;
          cModel::setAng(model, &vec2);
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
          vec2.x = ObjPtr->ang_A0.x;
          vec2.y = ObjPtr->ang_A0.y;
          vec2.z = pG->deltaTime_70 * 0.3490658601125081 + ObjPtr->ang_A0.z;
          cModel::setAng(ObjPtr, &vec2);
          newAng.x = model->ang_A0.x;
          newAng.y = model->ang_A0.y;
          newAng.z = pG->deltaTime_70 * 0.3490658601125081 + model->ang_A0.z;
          cModel::setAng(model, &newAng);
          SceSleep(1u);
        }
        R20cKaigaMoved(a1);
      }
      else
      {
        vec2.x = ObjPtr->ang_A0.x;
        vec2.y = ObjPtr->ang_A0.y;
        vec2.z = 3.1415927;
        cModel::setAng(ObjPtr, &vec2);
        vec2.x = model->ang_A0.x;
        vec2.y = model->ang_A0.y;
        vec2.z = 3.1415927;
        cModel::setAng(model, &vec2);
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
void R20cDoorOpenEnd(char a1)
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
void R20cSceBgmCheck()
{
  char i;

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
void R20cEmSetMain()
{
  R20C_WORK_mb *r20cWork;
  int v1;
  cEmWrap *p_emWrap;
  cEm *em;
  cEm *ppEm;

  SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
    cEmWrap::setEm(&g_R20c_work->emWrap_0[0xA], 0xEFu, 0xFFFFFFFF, 0, 1, 1);
  else
    cEmWrap::setEm(&g_R20c_work->emWrap_0[4], 0xD6u, 0xFFFFFFFF, 0, 1, 1);
  r20cWork = g_R20c_work;
  v1 = dword_826DCC[g_R20c_work->field_8C];
  p_emWrap = &g_R20c_work->emWrap_0[v1];
  if ( p_emWrap )
  {
    cEmWrap::setFlag(p_emWrap, 1);
    r20cWork = g_R20c_work;
  }
  ++r20cWork->field_8C;
  r20cWork->field_84[0] = v1;
  getRoomEtcDoor(0xDu, (cEmDoor **)&ppEm, 1);
  getRoomEtcDoor(0xEu, (cEmDoor **)&em, 1);
  if ( ppEm )
    cEmDoor::setDowned((cEmDoor *)ppEm, 0);
  if ( em )
    cEmDoor::setDowned((cEmDoor *)em, 0);
}

//======================================================================
// R20cDoorOpenCancel
// FO: 0x00488270 | RVA: 0x00488E70 | VA: 0x00888E70 | address: VERIFIED
// 1.1.0 FO: 0x004894E0 | RVA: 0x0048A0E0 | VA: 0x0088A0E0 | code: same
// address taken by: R20cDoorOpenMain
//======================================================================
void R20cDoorOpenCancel(void *a1)
{
  cEm *em;
  cEm *ppEm;

  ppEm = em;
  getRoomEtcBarred(0, (cEmBarred **)&ppEm, 1);
  if ( ppEm )
    cEmBarred::setOpened((cEmBarred *)ppEm);
  if ( (uint8_t)a1 )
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
  cObjScr *ObjPtr;
  R20C_WORK_mb *r20cWork;
  cSat *satPtr;
  cSat *result;
  cModel *model;
  cModel *model2;
  Vec vec2;
  Vec vec3;
  Vec newPos;

  ObjPtr = SmdGetObjPtr(6);
  getRoomEtcDoor(0xDu, (cEmDoor **)&model2, 1);
  getRoomEtcDoor(0xEu, (cEmDoor **)&model, 1);
  if ( ObjPtr )
  {
    g_R20c_work->ObjSmd_0x6_posY_A8 = ObjPtr->pos_94.y;
    newPos.x = ObjPtr->pos_94.x;
    newPos.y = ObjPtr->pos_94.y + 4000.0;
    newPos.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &newPos);
  }
  if ( model2 )
  {
    g_R20c_work->emDoor_0xD_posY_AC = model2->pos_94.y;
    vec2.x = model2->pos_94.x;
    vec2.y = model2->pos_94.y + 4000.0;
    vec2.z = model2->pos_94.z;
    cModel::setPos(model2, &vec2);
    model2->Motion_1D8.Ang_dist_6C = model2->pos_94;
  }
  if ( model )
  {
    g_R20c_work->emDoor_0xE_posY_B0 = model->pos_94.y;
    vec3.x = model->pos_94.x;
    vec3.y = model->pos_94.y + 4000.0;
    vec3.z = model->pos_94.z;
    cModel::setPos(model, &vec3);
    model->Motion_1D8.Ang_dist_6C = model->pos_94;
  }
  r20cWork = g_R20c_work;
  satPtr = g_R20c_work->satPtr_94;
  if ( satPtr )
    satPtr->m_Flag_2A &= ~4u;
  result = r20cWork->satPtr_98;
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
void R20cExecCageDown(int a1)
{
  cObjScr *ObjPtr;
  cEmDoor *emDoor;
  cEmDoor *emDoor2;
  R20C_WORK_mb *r20cWork;
  cSat *satPtr;
  cSat *satPtr2;
  cModel *model;
  cModel *model2;
  Vec vec2;
  Vec vec3;
  Vec newPos;

  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
    ObjPtr = SmdGetObjPtr(6);
    getRoomEtcDoor(0xDu, (cEmDoor **)&model2, 1);
    getRoomEtcDoor(0xEu, (cEmDoor **)&model, 1);
    if ( ObjPtr )
    {
      newPos.x = ObjPtr->pos_94.x;
      newPos.y = g_R20c_work->ObjSmd_0x6_posY_A8;
      newPos.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &newPos);
    }
    emDoor = (cEmDoor *)model2;
    if ( model2 )
    {
      vec2.x = model2->pos_94.x;
      vec2.y = g_R20c_work->emDoor_0xD_posY_AC;
      vec2.z = model2->pos_94.z;
      cModel::setPos(model2, &vec2);
      model2->Motion_1D8.Ang_dist_6C = model2->pos_94;
      emDoor = (cEmDoor *)model2;
    }
    emDoor2 = (cEmDoor *)model;
    if ( model )
    {
      vec3.x = model->pos_94.x;
      vec3.y = g_R20c_work->emDoor_0xE_posY_B0;
      vec3.z = model->pos_94.z;
      cModel::setPos(model, &vec3);
      model->Motion_1D8.Ang_dist_6C = model->pos_94;
      emDoor = (cEmDoor *)model2;
      emDoor2 = (cEmDoor *)model;
    }
    if ( a1 == 1 )
    {
      if ( emDoor )
      {
        cEmDoor::setLock(
          emDoor,
          (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
          0,
          1u);
        emDoor2 = (cEmDoor *)model;
      }
      if ( emDoor2 )
        cEmDoor::setLock(
          emDoor2,
          (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
          0,
          1u);
    }
    r20cWork = g_R20c_work;
    satPtr = g_R20c_work->satPtr_94;
    if ( satPtr )
      satPtr->m_Flag_2A |= 4u;
    satPtr2 = r20cWork->satPtr_98;
    if ( satPtr2 )
      satPtr2->m_Flag_2A |= 4u;
  }
}

//======================================================================
// R20cExecCageEnd
// FO: 0x00488700 | RVA: 0x00489300 | VA: 0x00889300 | address: VERIFIED
// 1.1.0 FO: 0x00489970 | RVA: 0x0048A570 | VA: 0x0088A570 | code: same
// called by: R20cExecCageMain
//======================================================================
void R20cExecCageEnd()
{
  int v0;
  R20C_WORK_mb *r20cWork;
  int v2;
  int v3;
  int v4;
  cEmWrap *p_emWrap;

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
  r20cWork = g_R20c_work;
  v2 = 0x84;
  v3 = v0;
  do
  {
    v4 = dword_826DCC[r20cWork->field_8C];
    p_emWrap = &r20cWork->emWrap_0[v4];
    if ( p_emWrap )
    {
      cEmWrap::setFlag(p_emWrap, 1);
      r20cWork = g_R20c_work;
    }
    *(cEm **)((char *)&r20cWork->emWrap_0[0].m_pEm_0 + v2) = (cEm *)v4;
    ++r20cWork->field_8C;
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

//======================================================================
// R20cDoorOpenMain
// FO: 0x004889B0 | RVA: 0x004895B0 | VA: 0x008895B0 | address: VERIFIED
// 1.1.0 FO: 0x00489C20 | RVA: 0x0048A820 | VA: 0x0088A820 | code: same
// address taken by: R20cExecShootMain
//======================================================================
void R20cDoorOpenMain()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R20C_WORK_mb *r20cWork;
  cEmHit *emHitPtr;
  cEmHit *emHitPtr2;
  cObjScr *ObjPtr;
  double i;
  cEm *ppEm;
  float i2;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    r20cWork = g_R20c_work;
    emHitPtr = g_R20c_work->emHitPtr_9C;
    if ( emHitPtr )
      emHitPtr->hp_324 = 0;
    emHitPtr2 = r20cWork->emHitPtr_A0;
    if ( emHitPtr2 )
      emHitPtr2->hp_324 = 0;
    SceAtSetEnable(9u, 0);
    SceEventStart(0);
    SceSetEventCancel(1, R20cDoorOpenCancel, (void *)1, 0xFFFFFFFF, 1);
    CameraControl::CutCall(&CamCtrl, 0xE);
    SmdSetTrans(9, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    ObjPtr = SmdGetObjPtr(9);
    if ( ObjPtr )
      SndCall(6u, 5u, &ObjPtr->pos_94, 0, 0, 0);
    for ( i = 0.0; ; i = pG->deltaTime_70 + i2 )
    {
      i2 = i;
      if ( i2 >= 30.0 )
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
  cObjScr *ObjPtr;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  double v3;
  double v4;
  double v5;
  int v6;
  int v7;
  R20C_WORK_mb *r20cWork;
  int v9;
  cEmWrap *p_emWrap;
  cModel *model;
  cModel *model2;
  int v13;
  Vec newPos;
  Vec vec2;
  Vec vec3;

  ObjPtr = SmdGetObjPtr(6);
  getRoomEtcDoor(0xDu, (cEmDoor **)&model, 1);
  getRoomEtcDoor(0xEu, (cEmDoor **)&model2, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
    SceAtSetEnable(3u, 0);
    if ( pG->dynamicDifficultyLevel_4F98 <= 3u || !pG->languageId_4FA3 )
    {
      roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave->save_flg_4[0] |= 0x2000000u;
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
      if ( model )
      {
        vec2.x = model->pos_94.x;
        vec2.y = g_R20c_work->emDoor_0xD_posY_AC + v4 - v4 * v5 / 20.0;
        vec2.z = model->pos_94.z;
        cModel::setPos(model, &vec2);
        v4 = 4000.0;
        v5 = *(float *)&v13;
        model->Motion_1D8.Ang_dist_6C = model->pos_94;
      }
      if ( model2 )
      {
        vec3.x = model2->pos_94.x;
        vec3.y = g_R20c_work->emDoor_0xE_posY_B0 + v4 - v4 * v5 / 20.0;
        vec3.z = model2->pos_94.z;
        cModel::setPos(model2, &vec3);
        model2->Motion_1D8.Ang_dist_6C = model2->pos_94;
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
      r20cWork = g_R20c_work;
      v9 = dword_826DCC[g_R20c_work->field_8C];
      p_emWrap = &g_R20c_work->emWrap_0[v9];
      if ( p_emWrap )
      {
        cEmWrap::setFlag(&g_R20c_work->emWrap_0[v9], 1);
        r20cWork = g_R20c_work;
      }
      *(cEm **)((char *)&r20cWork->emWrap_0[0].m_pEm_0 + v7) = (cEm *)v9;
      ++r20cWork->field_8C;
      cEmWrap::setNoSuspend(p_emWrap, 1u);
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

//======================================================================
// R20cExecShootMain
// FO: 0x004893C0 | RVA: 0x00489FC0 | VA: 0x00889FC0 | address: VERIFIED
// 1.1.0 FO: 0x0048A630 | RVA: 0x0048B230 | VA: 0x0088B230 | code: same
// address taken by: R20cExecShootKaigaOpenEnd
// call: __stdcall
//======================================================================
void R20cExecShootMain()
{
  cEmHit *emHitPtr;
  cEmHit *emHitPtr2;

  while ( 1 )
  {
    emHitPtr = g_R20c_work->emHitPtr_9C;
    if ( emHitPtr && cEmHit::ckStatus(emHitPtr) == 1 )
    {
      SceExec(0x14u, R20cDoorOpenMain, 0, 0, SCE_PRIO_2, 0);
      return;
    }
    emHitPtr2 = g_R20c_work->emHitPtr_A0;
    if ( emHitPtr2 )
    {
      if ( cEmHit::ckStatus(emHitPtr2) == 1 )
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
void R20cExecShootKaigaOpenEnd()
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
// call: __stdcall
//======================================================================
void R20cExecShootKaigaOpenMain()
{
  cObjScr *ObjPtr;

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
void R20cExecShootInit()
{
  cEm *em;
  cObjScr *ObjPtr;
  Vec *p_pos;
  cEmHit *emHit;
  cEmHit *emHit2;
  cObjScr *scrObj;
  cEm *ppEm;

  ppEm = em;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    getRoomEtcBarred(0, (cEmBarred **)&ppEm, 1);
    if ( ppEm )
      cEmBarred::setClosed((cEmBarred *)ppEm);
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, R20cExecShootKaigaOpenMain, 0, 1u);
    ObjPtr = SmdGetObjPtr(7);
    if ( ObjPtr )
    {
      p_pos = &ObjPtr->pos_94;
      emHit = SetEmHit(
             (uint32_t)pG->pCore_48 + pG->pCore_48[8],
             (uint32_t)pG->pCore_48 + pG->pCore_48[9],
             &ObjPtr->pos_94,
             0,
             1u);
      g_R20c_work->emHitPtr_9C = emHit;
      if ( emHit )
        YarareInitCube(emHit, 0.0, 0.0, -300.0, 150.0, 450.0, 200.0, 0, 1u);
      emHit2 = SetEmHit(
             (uint32_t)pG->pCore_48 + pG->pCore_48[8],
             (uint32_t)pG->pCore_48 + pG->pCore_48[9],
             p_pos,
             0,
             1u);
      g_R20c_work->emHitPtr_A0 = emHit2;
      if ( emHit2 )
        YarareInitCube(emHit2, 0.0, -850.0, 0.0, 50.0, 1700.0, 1100.0, 0, 1u);
    }
    scrObj = SmdGetObjPtr(9);
    if ( scrObj )
      scrObj->ot_type_12F = 4;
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
void R20cInit()
{
  cObjScr *ObjPtr;
  cEmHit *emHit;
  uint8_t EmIdFromList;
  cObjScr *scrObj;
  R20C_WORK_mb *r20cWork;
  Vec pPos;
  Vec pAng;

  g_R20c_work = (R20C_WORK_mb *)mem_calloc(0xB4u, 0, 0, 1, 0xDu);
  ObjPtr = SmdGetObjPtr(8);
  if ( ObjPtr )
  {
    emHit = SetEmHit(
           (uint32_t)pG->pCore_48 + pG->pCore_48[8],
           (uint32_t)pG->pCore_48 + pG->pCore_48[9],
           &ObjPtr->pos_94,
           0,
           1u);
    g_R20c_work->emHitPtr_A4 = emHit;
    if ( emHit )
      YarareInitCube(emHit, 0.0, -100.0, 0.0, 100.0, 200.0, 100.0, 0, 1u);
  }
  R20cExecShootInit();
  if ( checkEmListNo(pG->curRoomId_4FAC) == 3 && (pG->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) == 0 )
  {
    EmIdFromList = GetEmIdFromList(0xCBu);
    EmReadSearch(EmIdFromList, 0, 0);
  }
  scrObj = SmdGetObjPtr(6);
  if ( scrObj )
  {
    r20cWork = g_R20c_work;
    pPos.x = 0.0;
    pPos.y = 0.0;
    g_R20c_work->satPtr_94 = 0;
    pPos.z = 0.0;
    r20cWork->satPtr_98 = 0;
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
    scrObj->matUpdate(scrObj);
  }
  SceSetItemEvent(0xA, 0x85, 4u, 0xD, R20cOpenBoxTreasure, R20cOpenedBoxTreasure, 0, 0);
}

//======================================================================
// R20cMain
// FO: 0x00489B00 | RVA: 0x0048A700 | VA: 0x0088A700 | address: VERIFIED
// 1.1.0 FO: 0x0048AD70 | RVA: 0x0048B970 | VA: 0x0088B970 | code: same
// address taken by: prologSt2
//======================================================================
void R20cMain()
{
  cEmHit *emHitPtr;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0
    && (pG->Flags_ROOM_0_174[0] & 0x800000) == 0 )
  {
    emHitPtr = g_R20c_work->emHitPtr_A4;
    if ( emHitPtr )
    {
      if ( cEmHit::ckStatus(emHitPtr) == 1 )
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
// call: __thiscall
//======================================================================
double field_get_8_48A780(float *this)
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

