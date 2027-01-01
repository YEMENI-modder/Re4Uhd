// st3/r31b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 53 | FO 0x00407500 .. 0x006FF080

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_81FD88[3] = { { -10850.0, 0.0, 1000.0 }, { 8150.0, 0.0, 1000.0 }, { 26650.0, 0.0, 1000.0 } }; // EXE VA 0x00C1C520 (1.1.0: 0x00C1FD88) VERIFIED
int dword_81FDAC[] = { 12 }; // weak | EXE VA 0x00C1C544 (1.1.0: 0x00C1FDAC) VERIFIED
int dword_81FDB4 = 31; // weak | EXE VA 0x00C1C54C (1.1.0: 0x00C1FDB4) VERIFIED
_UNKNOWN unk_81FDC0; // weak | EXE VA 0x00C1C558 (1.1.0: 0x00C1FDC0) VERIFIED
int dword_81FEB8[62] = // EXE VA 0x00C1C650 (1.1.0: 0x00C1FEB8) VERIFIED
{
  77,
  78,
  79,
  80,
  81,
  146,
  147,
  148,
  148,
  148,
  149,
  150,
  151,
  152,
  153,
  156,
  157,
  203,
  204,
  205,
  206,
  211,
  233,
  215,
  225,
  237,
  241,
  246,
  247,
  248,
  249,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0,
  0
}; // weak
int dword_81FFB0[50] = // EXE VA 0x00C1C748 (1.1.0: 0x00C1FFB0) VERIFIED
{
  26,
  25,
  24,
  23,
  22,
  31,
  30,
  29,
  28,
  27,
  36,
  35,
  34,
  33,
  32,
  41,
  40,
  39,
  38,
  37,
  46,
  45,
  44,
  43,
  42,
  56,
  55,
  54,
  53,
  52,
  61,
  60,
  59,
  58,
  57,
  66,
  65,
  64,
  63,
  62,
  71,
  70,
  69,
  68,
  67,
  76,
  75,
  74,
  73,
  72
}; // weak
_UNKNOWN unk_820078; // weak | EXE VA 0x00C1C810 (1.1.0: 0x00C20078) VERIFIED
int dword_8200DC[25] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }; // weak | EXE VA 0x00C1C874 (1.1.0: 0x00C200DC) VERIFIED
int dword_820140[6] = { 203, 204, 205, 206, 211, 233 }; // weak | EXE VA 0x00C1C8D8 (1.1.0: 0x00C20140) VERIFIED
int dword_820158[6] = { 237, 241, 246, 247, 248, 249 }; // weak | EXE VA 0x00C1C8F0 (1.1.0: 0x00C20158) VERIFIED
Vec stru_820170[2] = { { 80250.0, 10547.0, -21375.0 }, { -8875.0, 10547.0, -21375.0 } }; // EXE VA 0x00C1C908 (1.1.0: 0x00C20170) VERIFIED
Vec stru_820188[2] = { { -8875.0, 10547.0, -21375.0 }, { 80250.0, 10547.0, -21375.0 } }; // EXE VA 0x00C1C920 (1.1.0: 0x00C20188) VERIFIED
float flt_8201A4 = 1.5707964; // weak | EXE VA 0x00C1C93C (1.1.0: 0x00C201A4) VERIFIED
float flt_8201BC = -2723.0; // weak | EXE VA 0x00C1C954 (1.1.0: 0x00C201BC) VERIFIED
float flt_8201C0 = 3000.0; // weak | EXE VA 0x00C1C958 (1.1.0: 0x00C201C0) VERIFIED
float flt_8201C4 = 7313.0; // weak | EXE VA 0x00C1C95C (1.1.0: 0x00C201C4) VERIFIED
float flt_8201C8[58] = // EXE VA 0x00C1C960 (1.1.0: 0x00C201C8) VERIFIED
{
  4.712389,
  1.5707964,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0,
  0.0
}; // weak
R31B_WORK_mb *g_R31b_work; // EXE VA 0x00C78A04 (1.1.0: 0x00C7C284) VERIFIED
float flt_87C28C; // weak | EXE VA 0x00C78A0C (1.1.0: 0x00C7C28C) VERIFIED

//======================================================================
// R31bStartCameraEnd
// FO: 0x00407500 | RVA: 0x00408100 | VA: 0x00808100 | address: VERIFIED
// 1.1.0 FO: 0x00408720 | RVA: 0x00409320 | VA: 0x00809320 | code: same
// called by: nobody found
//======================================================================
void R31bStartCameraEnd()
{
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// R31bExecShutterOpenEndSub
// FO: 0x00407520 | RVA: 0x00408120 | VA: 0x00808120 | address: VERIFIED
// 1.1.0 FO: 0x00408740 | RVA: 0x00409340 | VA: 0x00809340 | code: same
// called by: R31bExecShutterOpenEnd
//======================================================================
void R31bExecShutterOpenEndSub(uint32_t at_no, int idx, int a3)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  Vec *p_pos;
  cSat *satPtr;
  cSat *satPtr2;
  Vec newPos;

  ObjPtr = SmdGetObjPtr(idx);
  scrObj = ObjPtr;
  if ( ObjPtr )
  {
    newPos.x = ObjPtr->pos_94.x;
    p_pos = &ObjPtr->pos_94;
    newPos.y = flt_8201C0;
    newPos.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &newPos);
    satPtr = g_R31b_work->satPtr_0[a3];
    if ( satPtr )
      cSat::setCoord(satPtr, &scrObj->pos_94, &scrObj->ang_A0);
    satPtr2 = g_R31b_work->satPtr_44[a3];
    if ( satPtr2 )
      cSat::setCoord(satPtr2, p_pos, &scrObj->ang_A0);
    if ( g_R31b_work->SndHandleId_18C )
    {
      SndCall(6u, 5u, p_pos, 0, 0, 0);
      g_R31b_work->SndHandleId_18C = 0;
    }
  }
  SceAtSetEnable(at_no, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 4) == 0 )
  {
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    SceExit();
  }
}

//======================================================================
// R31bExecFallRoom
// FO: 0x00407680 | RVA: 0x00408280 | VA: 0x00808280 | address: VERIFIED
// 1.1.0 FO: 0x004088A0 | RVA: 0x004094A0 | VA: 0x008094A0 | code: same
// called by: R31bExecDoorMainSub, R31bExecFallMainSub
//======================================================================
cObjScr *R31bExecFallRoom(int a1, float a2)
{
  int *v2;
  cObjScr *GroupObjPtr;
  int *v4;
  int v5;
  cObjScr *scrObj;
  cObjScr *result;
  int v8;
  Vec newPos;

  if ( dword_81FDAC[a1] > 0 )
  {
    v2 = (int *)((char *)&unk_81FDC0 + 0x7C * a1);
    v8 = dword_81FDAC[a1];
    do
    {
      GroupObjPtr = SmdGetGroupObjPtr(*v2);
      do
      {
        newPos.x = GroupObjPtr->pos_94.x;
        newPos.y = GroupObjPtr->pos_94.y - a2;
        newPos.z = GroupObjPtr->pos_94.z;
        cModel::setPos(GroupObjPtr, &newPos);
        GroupObjPtr = SmdGetGroupNext(GroupObjPtr);
      }
      while ( GroupObjPtr );
      ++v2;
      --v8;
    }
    while ( v8 );
  }
  v4 = &dword_81FFB0[0x19 * a1];
  v5 = 0x19;
  do
  {
    scrObj = SmdGetGroupObjPtr(*v4);
    do
    {
      newPos.x = scrObj->pos_94.x;
      newPos.y = scrObj->pos_94.y - a2;
      newPos.z = scrObj->pos_94.z;
      cModel::setPos(scrObj, &newPos);
      result = SmdGetGroupNext(scrObj);
      scrObj = result;
    }
    while ( result );
    ++v4;
    --v5;
  }
  while ( v5 );
  return result;
}

//======================================================================
// R31bExecRoom01U3End
// FO: 0x004077B0 | RVA: 0x004083B0 | VA: 0x008083B0 | address: VERIFIED
// 1.1.0 FO: 0x004089D0 | RVA: 0x004095D0 | VA: 0x008095D0 | code: same
// called by: R31bExecRoom01U3Main
//======================================================================
void R31bExecRoom01U3End()
{
  cEmHit *emHit;
  cObjScr *ObjPtr;
  cSat *satPtr;
  cSat *satPtr2;
  cEm *Ptr;
  Vec newPos;

  emHit = g_R31b_work->emHit_160[3];
  if ( emHit )
    emHit->hp_324 = 1;
  SceAtSetEnable(0x18u, 1);
  ObjPtr = SmdGetObjPtr(0xC1);
  if ( ObjPtr )
  {
    newPos.x = g_R31b_work->field_17C.x;
    newPos.y = 125.0;
    newPos.z = g_R31b_work->field_17C.z;
    cModel::setPos(ObjPtr, &newPos);
    satPtr = g_R31b_work->satPtr_0[8];
    if ( satPtr )
      cSat::setCoord(satPtr, &ObjPtr->pos_94, &ObjPtr->ang_A0);
    satPtr2 = g_R31b_work->satPtr_44[8];
    if ( satPtr2 )
      cSat::setCoord(satPtr2, &ObjPtr->pos_94, &ObjPtr->ang_A0);
    MotionClear(ObjPtr, 1u);
  }
  cEmWrap::setNoSuspend(&g_R31b_work->emWrap_154, 0);
  Ptr = cEmWrap::getPtr(&g_R31b_work->emWrap_154);
  if ( Ptr )
    Ptr->__vftable[1].cUnit_dtor(Ptr, 6);
  pPL->setNoSuspend(pPL, 0);
  newPos.x = -1450.0;
  newPos.y = 0.0;
  newPos.z = 113.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = -0.47999999;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  SceExit();
}

//======================================================================
// R31bExecRoom02U3End
// FO: 0x00407980 | RVA: 0x00408580 | VA: 0x00808580 | address: VERIFIED
// 1.1.0 FO: 0x00408BA0 | RVA: 0x004097A0 | VA: 0x008097A0 | code: same
// called by: R31bExecRoom02U3Main
//======================================================================
void R31bExecRoom02U3End()
{
  cEm *Ptr;

  cEmWrap::setNoSuspend(&g_R31b_work->emWrap_154, 0);
  Ptr = cEmWrap::getPtr(&g_R31b_work->emWrap_154);
  if ( Ptr )
    Ptr->__vftable[1].cUnit_dtor(Ptr, 7);
  pPL->setNoSuspend(pPL, 0);
  pPL->endEvent(pPL, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  SceExit();
}

//======================================================================
// R31bExecRoom03U3End
// FO: 0x00407A20 | RVA: 0x00408620 | VA: 0x00808620 | address: VERIFIED
// 1.1.0 FO: 0x00408C40 | RVA: 0x00409840 | VA: 0x00809840 | code: same
// called by: R31bExecRoom03U3Main
//======================================================================
void R31bExecRoom03U3End()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  Vec *p_pos;
  cSat *satPtr;
  cSat *satPtr2;
  cEm *Ptr;
  Vec newPos;

  SndStrReq_0(g_R31b_work->SndId_190, 8, 0, 0);
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 8u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 8u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 8u, 0);
  ObjPtr = SmdGetObjPtr(0xEA);
  scrObj = ObjPtr;
  if ( ObjPtr )
  {
    newPos.x = ObjPtr->pos_94.x;
    p_pos = &ObjPtr->pos_94;
    newPos.y = 4313.0;
    newPos.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &newPos);
    satPtr = g_R31b_work->satPtr_0[0xC];
    if ( satPtr )
      cSat::setCoord(satPtr, &scrObj->pos_94, &scrObj->ang_A0);
    satPtr2 = g_R31b_work->satPtr_44[0xC];
    if ( satPtr2 )
      cSat::setCoord(satPtr2, p_pos, &scrObj->ang_A0);
    if ( g_R31b_work->SndHandleId_18C )
    {
      SndCall(6u, 5u, p_pos, 0, 0, 0);
      g_R31b_work->SndHandleId_18C = 0;
    }
  }
  MotionClear(pPL, 0);
  MotionMove(pPL, 0);
  pPL->setNoSuspend(pPL, 0);
  newPos.x = 54117.0;
  newPos.y = 4266.0;
  newPos.z = 13190.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = -2.1470001;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  Ptr = cEmWrap::getPtr(&g_R31b_work->emWrap_154);
  if ( Ptr )
    Ptr->__vftable[1].cUnit_dtor(Ptr, 5);
  cEmWrap::setNoSuspend(&g_R31b_work->emWrap_154, 0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_LIT_NO_UPDATE;
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  SceExit();
}

//======================================================================
// R31bExecRoom03U3DieEnd
// FO: 0x00407C80 | RVA: 0x00408880 | VA: 0x00808880 | address: VERIFIED
// 1.1.0 FO: 0x00408EA0 | RVA: 0x00409AA0 | VA: 0x00809AA0 | code: same
// called by: R31bExecRoom03U3DieMain
//======================================================================
void R31bExecRoom03U3DieEnd()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  Vec *p_pos;
  cSat *satPtr;
  cSat *satPtr2;
  cEm *ppEm;
  Vec newPos;

  ObjPtr = SmdGetObjPtr(0xEA);
  scrObj = ObjPtr;
  if ( ObjPtr )
  {
    newPos.x = ObjPtr->pos_94.x;
    p_pos = &ObjPtr->pos_94;
    newPos.y = flt_8201C4;
    newPos.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &newPos);
    satPtr = g_R31b_work->satPtr_0[0xC];
    if ( satPtr )
      cSat::setCoord(satPtr, &scrObj->pos_94, &scrObj->ang_A0);
    satPtr2 = g_R31b_work->satPtr_44[0xC];
    if ( satPtr2 )
      cSat::setCoord(satPtr2, p_pos, &scrObj->ang_A0);
    if ( g_R31b_work->SndHandleId_18C )
    {
      SndCall(6u, 5u, p_pos, 0, 0, 0);
      g_R31b_work->SndHandleId_18C = 0;
    }
  }
  cEmWrap::setNoSuspend(&g_R31b_work->emWrap_154, 0);
  getRoomEtcDoor(4u, (cEmDoor **)&ppEm, 1);
  if ( ppEm )
    cEmDoor::setNormal((cEmDoor *)ppEm);
  SceAtSetEnable(0x24u, 0);
  newPos.x = 55080.0;
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_15;
  newPos.y = 4266.0;
  newPos.z = 13710.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = -2.7179999;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  pPL->matUpdate(pPL);
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  SceExit();
}

//======================================================================
// R31bExecGondolaEnd
// FO: 0x00407E70 | RVA: 0x00408A70 | VA: 0x00808A70 | address: VERIFIED
// 1.1.0 FO: 0x00409090 | RVA: 0x00409C90 | VA: 0x00809C90 | code: same
// called by: R31bExecGondolaMain
//======================================================================
void R31bExecGondolaEnd(void *a1)
{
  cObjScr *ObjPtr;
  Vec *p_pos;
  cSat *satPtr;
  Vec newPos;

  ObjPtr = SmdGetObjPtr(0xA3);
  FadeKill(FADE_NO_ROOM);
  if ( ObjPtr )
  {
    newPos.x = stru_820188[(uint32_t)a1].x;
    newPos.y = stru_820188[(uint32_t)a1].y;
    newPos.z = stru_820188[(uint32_t)a1].z;
    cModel::setPos(ObjPtr, &newPos);
    newPos.x = 0.0;
    newPos.y = 0.0;
    newPos.z = 0.0;
    cModel::setAng(ObjPtr, &newPos);
    newPos.x = ObjPtr->pos_94.x;
    p_pos = &ObjPtr->pos_94;
    newPos.y = pPL->pos_94.y;
    newPos.z = ObjPtr->pos_94.z;
    cModel::setPos(pPL, &newPos);
    newPos.x = pPL->ang_A0.x;
    newPos.y = flt_8201C8[(uint32_t)a1];
    newPos.z = pPL->ang_A0.z;
    cModel::setAng(pPL, &newPos);
    satPtr = g_R31b_work->satPtr_44[0x10];
    if ( satPtr )
      cSat::setCoord(satPtr, p_pos, &ObjPtr->ang_A0);
    if ( g_R31b_work->SndHandleId_18C )
    {
      SndCall(6u, 0xCu, p_pos, 0, 0, 0);
      g_R31b_work->SndHandleId_18C = 0;
    }
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R31bDoorSatSub
// FO: 0x00408010 | RVA: 0x00408C10 | VA: 0x00808C10 | address: VERIFIED
// 1.1.0 FO: 0x00409230 | RVA: 0x00409E30 | VA: 0x00809E30 | code: same
// called by: R31bDoorSat, R31bInit
// call: cObjScr *__usercall R31bDoorSatSub@<eax>(int a1@<edi>, int idx)
//======================================================================
cObjScr *R31bDoorSatSub(int a1, int idx)
{
  cObjScr *result;
  Vec *p_ang;
  Vec *p_pos;
  cSat *sat;
  R31B_WORK_mb *r31bWork;
  Vec pVec;
  float v8;
  float v9;
  float v10;
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;

  pVec.x = -130.0;
  pVec.y = 0.0;
  pVec.z = -2000.0;
  v8 = 130.0;
  v11 = 130.0;
  v9 = 0.0;
  v12 = 0.0;
  v10 = -2000.0;
  v13 = 2000.0;
  v16 = 2000.0;
  v14 = -130.0;
  v15 = 0.0;
  result = SmdGetObjPtr(idx);
  if ( result )
  {
    p_ang = &result->ang_A0;
    p_pos = &result->pos_94;
    g_R31b_work->satPtr_0[a1] = cSatMgr::create_0(&SatMgr, &result->pos_94, &result->ang_A0, &pVec, 5000.0, 0, 0x100u);
    sat = cSatMgr::create_0(&EatMgr, p_pos, p_ang, &pVec, 5000.0, 0x40u, 0x100u);
    r31bWork = g_R31b_work;
    g_R31b_work->satPtr_44[a1] = sat;
    result = (cObjScr *)&r31bWork->field_88[a1];
    result->__vftable = (cModel_vtbl *)LODWORD(p_pos->x);
    result->be_flag_4 = LODWORD(p_pos->y);
    result->pNext_8 = (cUnit *)LODWORD(p_pos->z);
  }
  return result;
}

//======================================================================
// R31bKoushiSatSub1
// FO: 0x00408140 | RVA: 0x00408D40 | VA: 0x00808D40 | address: VERIFIED
// 1.1.0 FO: 0x00409360 | RVA: 0x00409F60 | VA: 0x00809F60 | code: same
// called by: R31bInit, R31bKoushiSat
//======================================================================
cSat *R31bKoushiSatSub1(int a1, char a2)
{
  int idx2;
  Vec *pVec;
  double v4;
  cSat *result;
  Vec *imat;
  Vec *pPos3;
  float height;
  float v9[12];
  float v10[12];
  float v11[12];
  float v12[12];
  float v13[12];

  v12[0] = -1700.0;
  v12[1] = 0.0;
  v12[2] = -100.0;
  v12[3] = 1700.0;
  v12[6] = 1700.0;
  v12[4] = 0.0;
  v12[7] = 0.0;
  v12[5] = -100.0;
  v12[8] = 100.0;
  v12[0xB] = 100.0;
  v13[3] = 100.0;
  v13[6] = 100.0;
  v12[9] = -1700.0;
  v13[2] = -1700.0;
  v13[5] = -1700.0;
  v12[0xA] = 0.0;
  v13[1] = 0.0;
  v13[4] = 0.0;
  v13[7] = 0.0;
  v13[0xA] = 0.0;
  v13[0] = -100.0;
  v13[9] = -100.0;
  v13[8] = 1700.0;
  v13[0xB] = 1700.0;
  v11[0] = -2200.0;
  v11[1] = 0.0;
  v11[2] = -100.0;
  v11[3] = 2200.0;
  v11[6] = 2200.0;
  v11[4] = 0.0;
  v11[7] = 0.0;
  v11[0xA] = 0.0;
  v11[5] = -100.0;
  v11[8] = 100.0;
  v11[0xB] = 100.0;
  v11[9] = -2200.0;
  v9[0] = -1275.0;
  v9[1] = 0.0;
  v9[2] = -100.0;
  v9[3] = 1375.0;
  v9[6] = 1375.0;
  v9[4] = 0.0;
  v9[7] = 0.0;
  v9[5] = -100.0;
  v9[8] = 100.0;
  v9[9] = -1375.0;
  v9[0xA] = 0.0;
  v9[0xB] = 100.0;
  v10[0] = -1325.0;
  pVec = 0;
  v10[1] = 0.0;
  v10[2] = -100.0;
  v10[3] = 1325.0;
  v10[6] = 1325.0;
  v10[4] = 0.0;
  v10[7] = 0.0;
  v10[0xA] = 0.0;
  v10[5] = -100.0;
  v10[8] = 100.0;
  v10[0xB] = 100.0;
  v10[9] = -1325.0;
  height = 0.0;
  switch ( a2 )
  {
    case 0:
      pVec = (Vec *)v12;
      goto LABEL_7;
    case 1:
      pVec = (Vec *)v13;
      goto LABEL_7;
    case 2:
      v4 = 3500.0;
      pVec = (Vec *)v11;
      goto LABEL_8;
    case 3:
      pVec = (Vec *)v9;
      goto LABEL_7;
    case 4:
      pVec = (Vec *)v10;
LABEL_7:
      v4 = 2500.0;
LABEL_8:
      height = v4;
      break;
    default:
      break;
  }
  result = (cSat *)SmdGetObjPtr(idx2);
  if ( result )
  {
    imat = (Vec *)result->imat_90[1];
    pPos3 = (Vec *)&result->imat_90[0][1];
    g_R31b_work->satPtr_0[a1] = cSatMgr::create_0(
                                  &SatMgr,
                                  (Vec *)&result->imat_90[0][1],
                                  (Vec *)result->imat_90[1],
                                  pVec,
                                  height,
                                  0,
                                  0x100u);
    result = cSatMgr::create_0(&EatMgr, pPos3, imat, pVec, height, 0x40u, 0x100u);
    g_R31b_work->satPtr_44[a1] = result;
  }
  return result;
}
// 40A147: variable 'v2' is possibly undefined

//======================================================================
// R31bKoushiSatSub2
// FO: 0x00408470 | RVA: 0x00409070 | VA: 0x00809070 | address: VERIFIED
// 1.1.0 FO: 0x00409690 | RVA: 0x0040A290 | VA: 0x0080A290 | code: same
// called by: R31bInit, R31bKoushiSat
// call: void __usercall R31bKoushiSatSub2(int a1@<eax>, int a2)
//======================================================================
void R31bKoushiSatSub2(int idx2, int a2)
{
  cObjScr *ObjPtr;
  cEmHit *emHit;

  ObjPtr = SmdGetObjPtr(idx2);
  if ( ObjPtr )
  {
    emHit = SetEmHit(
           (uint32_t)pG->pCore_48 + pG->pCore_48[8],
           (uint32_t)pG->pCore_48 + pG->pCore_48[9],
           &ObjPtr->pos_94,
           &ObjPtr->ang_A0,
           1u);
    g_R31b_work->emHit_160[a2] = emHit;
    if ( emHit )
      YarareInitCube(emHit, 0.0, -400.0, -150.0, 300.0, 800.0, 150.0, 0, 1u);
  }
}

//======================================================================
// R31bEmSetMain
// FO: 0x00408540 | RVA: 0x00409140 | VA: 0x00809140 | address: VERIFIED
// 1.1.0 FO: 0x00409760 | RVA: 0x0040A360 | VA: 0x0080A360 | code: same
// address taken by: R31bInit
//======================================================================
void R31bEmSetMain()
{
  cEm *Ptr;

  SceSleep(1u);
  cEmWrap::setEm(&g_R31b_work->emWrap_154, 0x14u, 0xFFFFFFFF, 0, 1, 1);
  Ptr = cEmWrap::getPtr(&g_R31b_work->emWrap_154);
  if ( Ptr )
  {
    Ptr->__vftable[1].cUnit_dtor(Ptr, 4);
    Cckpt.m_LifeMeter_0.m_pEm_0 = Ptr;
  }
}

//======================================================================
// R31bLightAllOn
// FO: 0x004085B0 | RVA: 0x004091B0 | VA: 0x008091B0 | address: VERIFIED
// 1.1.0 FO: 0x004097D0 | RVA: 0x0040A3D0 | VA: 0x0080A3D0 | code: same
// called by: nobody found
//======================================================================
BOOL R31bLightAllOn()
{
  int i;
  BOOL result;

  for ( i = 0; i <= 0x1A; ++i )
    result = cLightMgr::onKind(&LightMgr, i);
  return result;
}

//======================================================================
// R31bLight
// FO: 0x004085D0 | RVA: 0x004091D0 | VA: 0x008091D0 | address: VERIFIED
// 1.1.0 FO: 0x004097F0 | RVA: 0x0040A3F0 | VA: 0x0080A3F0 | code: same
// called by: R31bExecDoorEndSub, R31bExecEventS00, R31bExecSwitchEndSub
//======================================================================
int R31bLight(int a1)
{
  int i;
  int result;

  for ( i = 0; i <= 0x1A; ++i )
    cLightMgr::onKind(&LightMgr, i);
  result = a1 - 1;
  switch ( a1 )
  {
    case 1:
      cLightMgr::offKind(&LightMgr, 7u);
      cLightMgr::offKind(&LightMgr, 8u);
      result = cLightMgr::offKind(&LightMgr, 9u);
      break;
    case 2:
      cLightMgr::offKind(&LightMgr, 2u);
      cLightMgr::offKind(&LightMgr, 8u);
      cLightMgr::offKind(&LightMgr, 9u);
      cLightMgr::offKind(&LightMgr, 0xEu);
      cLightMgr::offKind(&LightMgr, 0xFu);
      cLightMgr::offKind(&LightMgr, 0xDu);
      result = cLightMgr::offKind(&LightMgr, 0xCu);
      break;
    case 3:
      cLightMgr::offKind(&LightMgr, 2u);
      cLightMgr::offKind(&LightMgr, 7u);
      cLightMgr::offKind(&LightMgr, 8u);
      cLightMgr::offKind(&LightMgr, 9u);
      cLightMgr::offKind(&LightMgr, 0xCu);
      cLightMgr::offKind(&LightMgr, 0xDu);
      cLightMgr::offKind(&LightMgr, 0xEu);
      result = cLightMgr::offKind(&LightMgr, 0xFu);
      break;
    case 4:
      cLightMgr::offKind(&LightMgr, 2u);
      cLightMgr::offKind(&LightMgr, 3u);
      cLightMgr::offKind(&LightMgr, 7u);
      cLightMgr::offKind(&LightMgr, 9u);
      cLightMgr::offKind(&LightMgr, 0xCu);
      cLightMgr::offKind(&LightMgr, 0xDu);
      cLightMgr::offKind(&LightMgr, 0xEu);
      cLightMgr::offKind(&LightMgr, 0xFu);
      cLightMgr::offKind(&LightMgr, 0x12u);
      cLightMgr::offKind(&LightMgr, 0x13u);
      cLightMgr::offKind(&LightMgr, 0x14u);
      cLightMgr::offKind(&LightMgr, 0x10u);
      result = cLightMgr::offKind(&LightMgr, 0x11u);
      break;
    case 5:
      cLightMgr::offKind(&LightMgr, 2u);
      cLightMgr::offKind(&LightMgr, 3u);
      cLightMgr::offKind(&LightMgr, 7u);
      cLightMgr::offKind(&LightMgr, 8u);
      cLightMgr::offKind(&LightMgr, 9u);
      cLightMgr::offKind(&LightMgr, 0xCu);
      cLightMgr::offKind(&LightMgr, 0xDu);
      cLightMgr::offKind(&LightMgr, 0xEu);
      cLightMgr::offKind(&LightMgr, 0xFu);
      cLightMgr::offKind(&LightMgr, 0x10u);
      cLightMgr::offKind(&LightMgr, 0x11u);
      cLightMgr::offKind(&LightMgr, 0x12u);
      cLightMgr::offKind(&LightMgr, 0x13u);
      result = cLightMgr::offKind(&LightMgr, 0x14u);
      break;
    case 6:
      cLightMgr::offKind(&LightMgr, 2u);
      cLightMgr::offKind(&LightMgr, 3u);
      cLightMgr::offKind(&LightMgr, 4u);
      cLightMgr::offKind(&LightMgr, 7u);
      cLightMgr::offKind(&LightMgr, 8u);
      cLightMgr::offKind(&LightMgr, 0xCu);
      cLightMgr::offKind(&LightMgr, 0xDu);
      cLightMgr::offKind(&LightMgr, 0xEu);
      cLightMgr::offKind(&LightMgr, 0xFu);
      cLightMgr::offKind(&LightMgr, 0x10u);
      cLightMgr::offKind(&LightMgr, 0x11u);
      cLightMgr::offKind(&LightMgr, 0x12u);
      cLightMgr::offKind(&LightMgr, 0x13u);
      cLightMgr::offKind(&LightMgr, 0x14u);
      cLightMgr::offKind(&LightMgr, 0x16u);
      cLightMgr::offKind(&LightMgr, 0x1Au);
      result = cLightMgr::offKind(&LightMgr, 0x15u);
      break;
    case 7:
      cLightMgr::offKind(&LightMgr, 2u);
      cLightMgr::offKind(&LightMgr, 3u);
      cLightMgr::offKind(&LightMgr, 4u);
      cLightMgr::offKind(&LightMgr, 7u);
      cLightMgr::offKind(&LightMgr, 8u);
      cLightMgr::offKind(&LightMgr, 9u);
      cLightMgr::offKind(&LightMgr, 0xCu);
      cLightMgr::offKind(&LightMgr, 0xDu);
      cLightMgr::offKind(&LightMgr, 0xEu);
      cLightMgr::offKind(&LightMgr, 0xFu);
      cLightMgr::offKind(&LightMgr, 0x10u);
      cLightMgr::offKind(&LightMgr, 0x11u);
      cLightMgr::offKind(&LightMgr, 0x12u);
      cLightMgr::offKind(&LightMgr, 0x13u);
      cLightMgr::offKind(&LightMgr, 0x14u);
      cLightMgr::offKind(&LightMgr, 0x15u);
      cLightMgr::offKind(&LightMgr, 0x16u);
      goto LABEL_12;
    case 8:
      cLightMgr::offKind(&LightMgr, 2u);
      cLightMgr::offKind(&LightMgr, 3u);
      cLightMgr::offKind(&LightMgr, 4u);
      cLightMgr::offKind(&LightMgr, 5u);
      cLightMgr::offKind(&LightMgr, 7u);
      cLightMgr::offKind(&LightMgr, 8u);
      cLightMgr::offKind(&LightMgr, 9u);
      cLightMgr::offKind(&LightMgr, 0xCu);
      cLightMgr::offKind(&LightMgr, 0xDu);
      cLightMgr::offKind(&LightMgr, 0xEu);
      cLightMgr::offKind(&LightMgr, 0xFu);
      cLightMgr::offKind(&LightMgr, 0x10u);
      cLightMgr::offKind(&LightMgr, 0x11u);
      cLightMgr::offKind(&LightMgr, 0x12u);
      cLightMgr::offKind(&LightMgr, 0x13u);
      cLightMgr::offKind(&LightMgr, 0x14u);
      cLightMgr::offKind(&LightMgr, 0x15u);
      cLightMgr::offKind(&LightMgr, 0x16u);
      cLightMgr::offKind(&LightMgr, 0x17u);
      cLightMgr::offKind(&LightMgr, 0x18u);
      cLightMgr::offKind(&LightMgr, 0x19u);
LABEL_12:
      result = cLightMgr::offKind(&LightMgr, 0x1Au);
      break;
    default:
      return result;
  }
  return result;
}

//======================================================================
// R31bKanaamiTrans
// FO: 0x00408C40 | RVA: 0x00409840 | VA: 0x00809840 | address: VERIFIED
// 1.1.0 FO: 0x00409E60 | RVA: 0x0040AA60 | VA: 0x0080AA60 | code: same
// called by: nobody found
// call: void __usercall R31bKanaamiTrans(int result@<eax>, int a2@<ecx>, bool a3)
//======================================================================
void R31bKanaamiTrans(int result, int a2, bool onoff)
{
  if ( result < 3 && a2 < 0x19 )
    SmdSetTrans(dword_81FFB0[0x19 * result + a2], onoff);
}

//======================================================================
// R31bKanaamiRoom03Trans
// FO: 0x00408C80 | RVA: 0x00409880 | VA: 0x00809880 | address: VERIFIED
// 1.1.0 FO: 0x00409EA0 | RVA: 0x0040AAA0 | VA: 0x0080AAA0 | code: same
// called by: nobody found
// call: void __usercall R31bKanaamiRoom03Trans(int a1@<esi>, char a2)
//======================================================================
void R31bKanaamiRoom03Trans(int a1, char a2)
{
  if ( a1 < 6 )
  {
    if ( a2 == 1 )
    {
      SmdSetTrans(dword_820140[a1], 1);
      SmdSetTrans(dword_820158[a1], 0);
    }
    else
    {
      SmdSetTrans(dword_820140[a1], 0);
      SmdSetTrans(dword_820158[a1], 1);
    }
  }
}

//======================================================================
// Evt_R31BS00_Func
// FO: 0x00408CF0 | RVA: 0x004098F0 | VA: 0x008098F0 | address: VERIFIED
// 1.1.0 FO: 0x00409F10 | RVA: 0x0040AB10 | VA: 0x0080AB10 | code: same
// address taken by: R31bInit
//======================================================================
void Evt_R31BS00_Func(Event *pEvent)
{
  Event *event;
  uint32_t FuncType;
  uint32_t v3;
  float NowFrame;

  event = pEvent;
  FuncType = pEvent->FuncType_F0;
  if ( FuncType )
  {
    v3 = FuncType - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        SmdSetTrans(0x82, 1);
        SmdSetTrans(0x6B, 0);
        SmdSetTrans(0xF4, 1);
      }
    }
    else if ( !pEvent->NowCut_A0 )
    {
      NowFrame = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
      {
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0010", 0, 0) )
          pEvent[1].Name_18[7] = 2;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evma300", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 2;
      }
    }
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    SmdSetTrans(0x82, 0);
    SmdSetTrans(0x6B, 1);
    SmdSetTrans(0xF4, 0);
  }
}

//======================================================================
// R31bExecEventS00
// FO: 0x00408E50 | RVA: 0x00409A50 | VA: 0x00809A50 | address: VERIFIED
// 1.1.0 FO: 0x0040A070 | RVA: 0x0040AC70 | VA: 0x0080AC70 | code: same
// address taken by: R31bInit
//======================================================================
void R31bExecEventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint8_t EmIdFromList;
  cEm *Ptr;
  Vec newAng;
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000u;
    SceAtSetEnable(4u, 0);
    SceEventStart(0);
    EmIdFromList = GetEmIdFromList(0x14u);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r31bs00.evd", EmIdFromList, 0);
    R31bLight(1);
    newPos.x = -21730.0;
    newPos.y = 0.0;
    newPos.z = 3800.0;
    newAng.x = 0.0;
    newAng.y = 2.8099999;
    newAng.z = 0.0;
    cModel::setPos(pPL, &newPos);
    cModel::setAng(pPL, &newAng);
    SceEventEnd(0);
    pG->Flags_SCENARIO_2_52D4[0] |= SCF_R31B_U3;
    GamePointBossReset();
    cEmWrap::setEm(&g_R31b_work->emWrap_154, 0x14u, 0xFFFFFFFF, 0, 1, 1);
    Ptr = cEmWrap::getPtr(&g_R31b_work->emWrap_154);
    if ( Ptr )
      Cckpt.m_LifeMeter_0.m_pEm_0 = Ptr;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  }
}

//======================================================================
// R31bStartCameraCancel
// FO: 0x00409000 | RVA: 0x00409C00 | VA: 0x00809C00 | address: VERIFIED
// 1.1.0 FO: 0x0040A220 | RVA: 0x0040AE20 | VA: 0x0080AE20 | code: same
// address taken by: R31bStartCameraMain
//======================================================================
void R31bStartCameraCancel()
{
  FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0, 0, 0);
  if ( g_R31b_work->SndId_190 )
  {
    SndStrStopBlock(g_R31b_work->SndId_190);
    g_R31b_work->SndId_190 = 0;
  }
  FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// R31bExecShutterOpenEnd
// FO: 0x004090B0 | RVA: 0x00409CB0 | VA: 0x00809CB0 | address: VERIFIED
// 1.1.0 FO: 0x0040A2D0 | RVA: 0x0040AED0 | VA: 0x0080AED0 | code: same
// called by: R31bExecShutterOpenMainSub
//======================================================================
void R31bExecShutterOpenEnd(void *a1)
{
  if ( a1 )
  {
    if ( a1 == (void *)1 )
    {
      R31bExecShutterOpenEndSub(0x14u, 0xBB, 6);
    }
    else if ( a1 == (void *)2 )
    {
      R31bExecShutterOpenEndSub(0x17u, 0xC0, 7);
    }
    else if ( a1 == (void *)3 )
    {
      R31bExecShutterOpenEndSub(0x18u, 0xC1, 8);
    }
    else if ( a1 == (void *)4 )
    {
      R31bExecShutterOpenEndSub(0x19u, 0xC6, 9);
    }
    else if ( a1 == (void *)5 )
    {
      R31bExecShutterOpenEndSub(0x1Eu, 0x97, 0xA);
    }
  }
  else
  {
    R31bExecShutterOpenEndSub(0x13u, 0xBA, 5);
  }
}

//======================================================================
// R31bExecRoom01U3Main
// FO: 0x00409170 | RVA: 0x00409D70 | VA: 0x00809D70 | address: VERIFIED
// 1.1.0 FO: 0x0040A390 | RVA: 0x0040AF90 | VA: 0x0080AF90 | code: same
// address taken by: R31bMain
//======================================================================
void R31bExecRoom01U3Main()
{
  cObjScr *ObjPtr;
  Vec vec2;
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100) == 0 )
  {
    RoomFlagSet_mb(0x17, pG->curRoomId_4FAC);
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    SceEventStart(0);
    cLightMgr::onKind(&LightMgr, 0x13u);
    cEmWrap::setFlag(&g_R31b_work->emWrap_154, 1);
    cEmWrap::setNoSuspend(&g_R31b_work->emWrap_154, 1u);
    pPL->beginEvent(pPL, 0);
    pPL->setNoSuspend(pPL, 1);
    newPos.x = 0.0;
    newPos.y = 3.1415927;
    newPos.z = 0.0;
    cModel::setAng(pPL, &newPos);
    MotionSetCore(
      pPL,
      &pPL->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    newPos.x = -2357.5;
    newPos.y = pPL->pos_94.y;
    newPos.z = -36.0;
    cModel::setPos(pPL, &newPos);
    vec2.x = 0.0;
    vec2.y = 0.0;
    vec2.z = 0.0;
    ObjPtr = SmdGetObjPtr(0xC1);
    if ( ObjPtr )
    {
      SndCall(6u, 0xEu, &pPL->pos_94, 0, 0, 0);
      g_R31b_work->field_17C = ObjPtr->pos_94;
      cModel::setPos(ObjPtr, &vec2);
      ObjPtr->be_flag_4 |= 0x20u;
      MotionSetCore(
        ObjPtr,
        &ObjPtr->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    }
    SceSetEventCancel(1, R31bExecRoom01U3End, 0, 0xFFFFFFFF, 1);
    while ( !MotionGetState(pPL) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R31bExecRoom01U3End();
  }
}

//======================================================================
// R31bExecRoom02U3Main
// FO: 0x00409440 | RVA: 0x0040A040 | VA: 0x0080A040 | address: VERIFIED
// 1.1.0 FO: 0x0040A660 | RVA: 0x0040B260 | VA: 0x0080B260 | code: same
// address taken by: R31bExecSwitchEndSub
//======================================================================
void R31bExecRoom02U3Main()
{
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 1) == 0 )
  {
    RoomFlagSet_mb(0x1F, pG->curRoomId_4FAC);
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    SceEventStart(0);
    CameraControl::CutCall(&CamCtrl, 0x22);
    cEmWrap::setFlag(&g_R31b_work->emWrap_154, 1);
    cEmWrap::setNoSuspend(&g_R31b_work->emWrap_154, 1u);
    pPL->beginEvent(pPL, 0);
    pPL->setNoSuspend(pPL, 1);
    newPos.x = 12696.0;
    newPos.y = 0.0;
    newPos.z = 7280.0;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = -2.4000001;
    newPos.z = 0.0;
    cModel::setAng(pPL, &newPos);
    SceSetEventCancel(1, R31bExecRoom02U3End, 0, 0xFFFFFFFF, 1);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R31bExecRoom02U3End();
  }
}

//======================================================================
// R31bExecRoom03U3Main
// FO: 0x004095F0 | RVA: 0x0040A1F0 | VA: 0x0080A1F0 | address: VERIFIED
// 1.1.0 FO: 0x0040A810 | RVA: 0x0040B410 | VA: 0x0080B410 | code: same
// address taken by: R31bInit
//======================================================================
void R31bExecRoom03U3Main()
{
  cEm *Ptr;
  cEm *em;
  cObjScr *ObjPtr;
  cModel *model;
  float *p_x;
  double v5;
  float v6;
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 8) == 0 )
  {
    RoomFlagSet_mb(0x1C, pG->curRoomId_4FAC);
    pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_15;
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    SceEventStart(0);
    pG->Flags_STATUS_2_5024[0] |= STA_LIT_NO_UPDATE;
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    SndRoomStrStart(1u, 0, 1);
    g_R31b_work->SndId_190 = SndStrPlayBlock(1, 0x35, 0.0);
    pPL->beginEvent(pPL, 0);
    pPL->setNoSuspend(pPL, 1);
    newPos.x = 0.0;
    newPos.y = 0.0;
    newPos.z = 0.0;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = 0.0;
    newPos.z = 0.0;
    cModel::setAng(pPL, &newPos);
    MotionSetCore(
      pPL,
      &pPL->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]),
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    Ptr = cEmWrap::getPtr(&g_R31b_work->emWrap_154);
    em = Ptr;
    if ( Ptr )
    {
      Ptr->__vftable[1].cUnit_dtor(Ptr, 4);
      em->be_flag_4 |= 2u;
    }
    cEmWrap::setFlag(&g_R31b_work->emWrap_154, 1);
    cEmWrap::setNoSuspend(&g_R31b_work->emWrap_154, 1u);
    if ( pPL )
      EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 8u, 0, 0);
    if ( em )
      EstSet_0(em, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 8u, 0, 0);
    SceSleep(1u);
    pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
    SceSetEventCancel(1, R31bExecRoom03U3End, 0, 0xFFFFFFFF, 1);
    SceSleep(0x125u);
    ObjPtr = SmdGetObjPtr(0xEA);
    model = ObjPtr;
    if ( ObjPtr )
    {
      p_x = &ObjPtr->pos_94.x;
      v5 = 0.0;
      g_R31b_work->SndHandleId_18C = SndCall(6u, 4u, &ObjPtr->pos_94, 0, 0, 0);
      while ( 1 )
      {
        v6 = v5;
        if ( v6 >= 10.0 )
          break;
        newPos.x = *p_x;
        newPos.y = flt_8201C4 + v6 * (4313.0 - flt_8201C4) / 10.0;
        newPos.z = model->pos_94.z;
        cModel::setPos(model, &newPos);
        SceSleep(1u);
        v5 = pG->deltaTime_70 + v6;
      }
      newPos.x = *p_x;
      newPos.y = 4313.0;
      newPos.z = model->pos_94.z;
      cModel::setPos(model, &newPos);
      SndCall(6u, 5u, &model->pos_94, 0, 0, 0);
      g_R31b_work->SndHandleId_18C = 0;
    }
    while ( !MotionGetState(pPL) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R31bExecRoom03U3End();
  }
}

//======================================================================
// R31bExecRoom03U3DieMain
// FO: 0x00409A00 | RVA: 0x0040A600 | VA: 0x0080A600 | address: VERIFIED
// 1.1.0 FO: 0x0040AC20 | RVA: 0x0040B820 | VA: 0x0080B820 | code: same
// address taken by: R31bMain
//======================================================================
void R31bExecRoom03U3DieMain()
{
  cEm *Ptr;
  cObjScr *ObjPtr;
  cModel *model;
  float *p_x;
  double v4;
  float v5;
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
  {
    RoomFlagSet_mb(0xB, pG->curRoomId_4FAC);
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    SceEventStart(0);
    SndRoomStrStop(3);
    cEmWrap::setNoSuspend(&g_R31b_work->emWrap_154, 1u);
    Ptr = cEmWrap::getPtr(&g_R31b_work->emWrap_154);
    if ( Ptr && !((int (__thiscall *)(cEm *))Ptr->__vftable[1].matUpdate)(Ptr) )
    {
      do
        SceSleep(1u);
      while ( !((int (__thiscall *)(cEm *))Ptr->__vftable[1].matUpdate)(Ptr) );
    }
    CameraControl::CutCall(&CamCtrl, 0x1E);
    ObjPtr = SmdGetObjPtr(0xEA);
    model = ObjPtr;
    if ( ObjPtr )
    {
      p_x = &ObjPtr->pos_94.x;
      v4 = 0.0;
      g_R31b_work->SndHandleId_18C = SndCall(6u, 4u, &ObjPtr->pos_94, 0, 0, 0);
      while ( 1 )
      {
        v5 = v4;
        if ( v5 >= 60.0 )
          break;
        newPos.x = *p_x;
        newPos.y = v5 * (flt_8201C4 - 4313.0) / 60.0 + 4313.0;
        newPos.z = model->pos_94.z;
        cModel::setPos(model, &newPos);
        SceSleep(1u);
        v4 = pG->deltaTime_70 + v5;
      }
      newPos.x = *p_x;
      newPos.y = flt_8201C4;
      newPos.z = model->pos_94.z;
      cModel::setPos(model, &newPos);
      SndCall(6u, 5u, &model->pos_94, 0, 0, 0);
      g_R31b_work->SndHandleId_18C = 0;
    }
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R31bExecRoom03U3DieEnd();
  }
}

//======================================================================
// R31bExecGondolaMain
// FO: 0x00409C80 | RVA: 0x0040A880 | VA: 0x0080A880 | address: VERIFIED
// 1.1.0 FO: 0x0040AEA0 | RVA: 0x0040BAA0 | VA: 0x0080BAA0 | code: same
// address taken by: R31bInit
// call: void __usercall R31bExecGondolaMain(int a1@<edi>, void *enabled)
//======================================================================
void R31bExecGondolaMain(int a1, void *enabled)
{
  cObjScr *ObjPtr;
  ROOM_SAVE_DATA *RoomSavePtr;
  int enabled2;
  float *p_x;
  double v6;
  GLOBAL_WK *game;
  double v8;
  GLOBAL_WK *game2;
  double v10;
  cPlayer *player;
  Vec *newPos2;
  double v13;
  double v14;
  GLOBAL_WK *game3;
  float v16;
  float z;
  double v18;
  GLOBAL_WK *game4;
  Vec *vec2;
  float v21;
  float deltaTime;
  float calcStopDistRet;
  char v24;
  float s_col;
  float v0;
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;
  float v32;
  float e_col;
  float e_cola;
  Vec vec3;
  Vec vec4;
  Vec vec5;
  Vec newAng;
  Vec vec6;
  Vec newPos;

  ObjPtr = SmdGetObjPtr(0xA3);
  if ( !ObjPtr )
    return;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( enabled )
  {
    RoomSavePtr->save_flg_4[0] &= ~0x40000u;
    SceAtSetEnable(0xFu, 1);
    SceAtSetEnable(0x10u, 0);
  }
  else
  {
    RoomSavePtr->save_flg_4[0] |= 0x40000u;
    SceAtSetEnable(0xFu, 0);
    SceAtSetEnable(0x10u, 1);
  }
  SceEventStart(0);
  SceSetEventCancel(1, R31bExecGondolaEnd, enabled, 0xFFFFFFFF, 1);
  g_R31b_work->SndHandleId_18C = 0;
  ((void (__thiscall *)(cObjScr *, int, int))ObjPtr->setNoSuspend)(ObjPtr, 1, a1);
  enabled2 = (int)enabled;
  cModel::setPos(ObjPtr, &stru_820170[(uint32_t)enabled]);
  pPL->setNoSuspend(pPL, 1);
  pPL->beginEvent(pPL, 0);
  newPos.x = stru_820170[(uint32_t)enabled].x;
  newPos.y = stru_820170[(uint32_t)enabled].y;
  newPos.z = stru_820170[(uint32_t)enabled].z;
  cModel::setPos(ObjPtr, &newPos);
  newPos.x = ObjPtr->pos_94.x;
  p_x = &ObjPtr->pos_94.x;
  newPos.y = pPL->pos_94.y;
  newPos.z = ObjPtr->pos_94.z;
  cModel::setPos(pPL, &newPos);
  newPos.x = pPL->ang_A0.x;
  newPos.y = flt_8201C8[(uint32_t)enabled];
  newPos.z = pPL->ang_A0.z;
  cModel::setAng(pPL, &newPos);
  v0 = 0.0;
  v24 = 0;
  if ( enabled )
    CameraControl::CutCall(&CamCtrl, 0x20);
  else
    CameraControl::CutCall(&CamCtrl, 0x1F);
  e_col = 1.0;
  v6 = 0.0;
  g_R31b_work->SndHandleId_18C = SndCall(6u, 0xBu, &ObjPtr->pos_94, 0, 0, 0);
  game = pG;
  s_col = 0.0;
  while ( s_col < 10.0 )
  {
    e_col = e_col - game->deltaTime_70 * 0.2000000029802322;
    if ( e_col < 0.1000000014901161 )
      e_col = 0.1;
    newPos.x = ObjPtr->ang_A0.x;
    newPos.y = ObjPtr->ang_A0.y;
    newPos.z = fRand1_1() * e_col * 3.141592741012573 / 180.0;
    cModel::setAng(ObjPtr, &newPos);
    SceSleep(1u);
    game = pG;
    s_col = pG->deltaTime_70 + s_col;
    v6 = 0.0;
  }
  newPos.x = v6;
  newPos.y = v6;
  newPos.z = v6;
  cModel::setAng(ObjPtr, &newPos);
  v8 = 0.0;
  game2 = pG;
  while ( 1 )
  {
    v28 = v8;
    v0 = game2->deltaTime_70 + game2->deltaTime_70 + v0;
    v10 = v0;
    if ( v0 > 100.0 )
    {
      v0 = 100.0;
      v10 = 100.0f;
    }
    if ( enabled )
    {
      vec4.x = v10 * game2->deltaTime_70 + *p_x;
      vec4.y = ObjPtr->pos_94.y;
      vec4.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &vec4);
      player = pPL;
      vec6.x = *p_x;
      newPos2 = &vec6;
      vec6.y = pPL->pos_94.y;
      vec6.z = ObjPtr->pos_94.z;
    }
    else
    {
      newPos.x = *p_x - v10 * game2->deltaTime_70;
      newPos.y = ObjPtr->pos_94.y;
      newPos.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &newPos);
      player = pPL;
      vec5.x = *p_x;
      newPos2 = &vec5;
      vec5.y = pPL->pos_94.y;
      vec5.z = ObjPtr->pos_94.z;
    }
    cModel::setPos(player, newPos2);
    v13 = v28;
    if ( v24 )
      break;
    v21 = pG->deltaTime_70 + 90.0;
    if ( v21 > v13 )
    {
      deltaTime = 90.0 - pG->deltaTime_70;
      if ( deltaTime < v13 )
      {
        FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0x1Eu, 0, 0);
        v24 = 1;
      }
    }
LABEL_30:
    SceSleep(1u);
    game2 = pG;
    v8 = pG->deltaTime_70 + v28;
  }
  if ( (Fade[2].be_flg_18 & 1) != 0 )
    goto LABEL_30;
  ObjPtr->setNoSuspend(ObjPtr, 1);
  vec2 = &stru_820188[enabled2];
  cModel::setPos(ObjPtr, &stru_820188[enabled2]);
  pPL->setNoSuspend(pPL, 1);
  pPL->beginEvent(pPL, 0);
  calcStopDistRet = CalcStopDist(v0, 2.0);
  v29 = calcStopDistRet + 4000.0;
  if ( enabled )
    v29 = 0.0 - v29;
  vec6.x = vec2->x + v29;
  vec6.y = stru_820188[(uint32_t)enabled].y;
  vec6.z = stru_820188[(uint32_t)enabled].z;
  cModel::setPos(ObjPtr, &vec6);
  vec6.x = *p_x;
  vec6.y = pPL->pos_94.y;
  vec6.z = ObjPtr->pos_94.z;
  cModel::setPos(pPL, &vec6);
  v27 = 100.0;
  CameraControl::Comeback(&CamCtrl, 0);
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
  while ( 2 )
  {
    v14 = v27;
    v30 = vec2->x - *p_x;
    v31 = fabs(v30);
    if ( calcStopDistRet > (double)v31 )
    {
      v27 = v14 - (pG->deltaTime_70 + pG->deltaTime_70);
      if ( v27 >= 10.0 )
      {
        v14 = v27;
      }
      else
      {
        v27 = 10.0;
        v14 = 10.0f;
      }
    }
    if ( !enabled )
    {
      vec6.x = *p_x - v14 * pG->deltaTime_70;
      vec6.y = ObjPtr->pos_94.y;
      vec6.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &vec6);
      vec4.x = *p_x;
      vec4.y = pPL->pos_94.y;
      vec4.z = ObjPtr->pos_94.z;
      cModel::setPos(pPL, &vec4);
      if ( stru_820188[0].x >= (double)*p_x )
        break;
      game3 = pG;
      vec5.y = 0.0;
      v16 = 0.0;
      vec5.z = 0.0;
      vec5.x = pG->deltaTime_70 * -v27;
      pG->Pl_adjust_4F74.x = vec5.x;
      z = vec5.z;
      goto LABEL_37;
    }
    vec3.x = v14 * pG->deltaTime_70 + *p_x;
    vec3.y = ObjPtr->pos_94.y;
    vec3.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &vec3);
    newAng.x = *p_x;
    newAng.y = pPL->pos_94.y;
    newAng.z = ObjPtr->pos_94.z;
    cModel::setPos(pPL, &newAng);
    if ( vec2->x > (double)*p_x )
    {
      game3 = pG;
      newPos.y = 0.0;
      v16 = 0.0;
      newPos.z = 0.0;
      newPos.x = pG->deltaTime_70 * v27;
      pG->Pl_adjust_4F74.x = newPos.x;
      z = newPos.z;
LABEL_37:
      game3->Pl_adjust_4F74.y = v16;
      game3->Pl_adjust_4F74.z = z;
      SceSleep(1u);
      continue;
    }
    break;
  }
  SndStop(g_R31b_work->SndHandleId_18C, 0);
  SndCall(6u, 0xCu, &ObjPtr->pos_94, 0, 0, 0);
  e_cola = 1.0;
  v18 = 0.0;
  g_R31b_work->SndHandleId_18C = 0;
  v32 = 0.0;
  game4 = pG;
  while ( v32 < 10.0 )
  {
    e_cola = e_cola - game4->deltaTime_70 * 0.2000000029802322;
    if ( e_cola < 0.1000000014901161 )
      e_cola = 0.1;
    newAng.x = ObjPtr->ang_A0.x;
    newAng.y = ObjPtr->ang_A0.y;
    newAng.z = fRand1_1() * e_cola * 3.141592741012573 / 180.0;
    cModel::setAng(ObjPtr, &newAng);
    SceSleep(1u);
    game4 = pG;
    v32 = pG->deltaTime_70 + v32;
    v18 = 0.0;
  }
  newAng.x = v18;
  newAng.y = v18;
  newAng.z = v18;
  cModel::setAng(ObjPtr, &newAng);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R31bExecGondolaEnd(enabled);
}
// 40BAA0: could not find valid save-restore pair for edi

//======================================================================
// R31bDoorSat
// FO: 0x0040A5E0 | RVA: 0x0040B1E0 | VA: 0x0080B1E0 | address: VERIFIED
// 1.1.0 FO: 0x0040B800 | RVA: 0x0040C400 | VA: 0x0080C400 | code: same
// called by: nobody found
// call: cObjScr *__usercall R31bDoorSat@<eax>(cObjScr *result@<eax>)
//======================================================================
cObjScr *R31bDoorSat(cObjScr *result)
{
  if ( !result )
    return R31bDoorSatSub(0, 0x13);
  if ( result == (cObjScr *)1 )
    return R31bDoorSatSub(1, 0x31);
  if ( result == (cObjScr *)2 )
    return R31bDoorSatSub(2, 0x4F);
  return result;
}

//======================================================================
// R31bKoushiSat
// FO: 0x0040A630 | RVA: 0x0040B230 | VA: 0x0080B230 | address: VERIFIED
// 1.1.0 FO: 0x0040B850 | RVA: 0x0040C450 | VA: 0x0080C450 | code: same
// called by: nobody found
// call: void __usercall R31bKoushiSat(int a1@<eax>)
//======================================================================
void R31bKoushiSat(int a1)
{
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1:
        R31bKoushiSatSub1(7, 0);
        R31bKoushiSatSub1(8, 1);
        R31bKoushiSatSub1(9, 4);
        R31bKoushiSatSub2(0xC3, 2);
        R31bKoushiSatSub2(0xC5, 3);
        R31bKoushiSatSub2(0xC8, 4);
        break;
      case 2:
        R31bKoushiSatSub1(0xA, 0);
        R31bKoushiSatSub1(0xB, 3);
        R31bKoushiSatSub2(0x98, 5);
        break;
      case 3:
        R31bKoushiSatSub1(12, 2);
        break;
    }
  }
  else
  {
    R31bKoushiSatSub1(5, 0);
    R31bKoushiSatSub1(6, 0);
    R31bKoushiSatSub2(0xB8, 0);
    R31bKoushiSatSub2(0xB9, 1);
  }
}

//======================================================================
// R31bStartCameraMain
// FO: 0x0040A740 | RVA: 0x0040B340 | VA: 0x0080B340 | address: VERIFIED
// 1.1.0 FO: 0x0040B960 | RVA: 0x0040C560 | VA: 0x0080C560 | code: same
// address taken by: R31bInit
//======================================================================
void R31bStartCameraMain()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10u;
    SceAtSetEnable(0x25u, 0);
    SceEventStart(1);
    SceSetEventCancel(1, R31bStartCameraCancel, 0, 0xFFFFFFFF, 1);
    g_R31b_work->SndId_190 = SndStrReq(0, 0x2E, 0x80000003, 0, 0, 0.0);
    CameraControl::CutCall(&CamCtrl, 0x28);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
}

//======================================================================
// R31bExecShutterOpenMainSub
// FO: 0x0040A860 | RVA: 0x0040B460 | VA: 0x0080B460 | address: VERIFIED
// 1.1.0 FO: 0x0040BA80 | RVA: 0x0040C680 | VA: 0x0080C680 | code: same
// called by: R31bExecShutterOpenMain
// call: __fastcall
//======================================================================
void R31bExecShutterOpenMainSub(
        int idx2,
        int a2,
        void *param2,
        uint32_t flag_index,
        int idx,
        int a6,
        uint8_t kind,
        int cutNo,
        uint32_t at_no)
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint16_t curRoomId;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  float x;
  float z;
  R31B_WORK_mb *r31bWork;
  cEmHit *emHit;
  cObjScr *scrObj2;
  cModel *model;
  float *p_x;
  double v20;
  cSat *satPtr;
  cSat *satPtr2;
  float v25;
  Vec newPos;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 4u;
  curRoomId = pG->curRoomId_4FAC;
  if ( (int)flag_index >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
    MEMORY[0x11111111] = 0;
  }
  if ( ((0x80000000 >> (flag_index & 0x1F)) & cRoomData::getRoomSavePtr(&RoomData, curRoomId)->save_flg_4[flag_index >> 5]) == 0 )
  {
    RoomFlagSet_mb(flag_index, pG->curRoomId_4FAC);
    cLightMgr::offKind(&LightMgr, kind);
    SmdSetTrans(idx, 0);
    SceAtSetEnable(at_no, 0);
    ObjPtr = SmdGetObjPtr(idx);
    scrObj = ObjPtr;
    if ( ObjPtr )
    {
      x = ObjPtr->ang_A0.x;
      z = scrObj->ang_A0.z;
      newPos.y = scrObj->ang_A0.y;
      newPos.x = x;
      newPos.z = z;
      newPos.y = newPos.y + 3.141592741012573;
      newPos.y = LIMIT_ANGLE(newPos.y);
      EstSet_0(0, 0xFFFFFFFF, &scrObj->pos_94, &newPos, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    }
    r31bWork = g_R31b_work;
    g_R31b_work->SndHandleId_18C = 0;
    emHit = r31bWork->emHit_160[a6];
    if ( emHit )
      emHit->hp_324 = 0;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 4) == 0 )
    {
      SceEventStart(1);
      SceSetEventCancel(1, R31bExecShutterOpenEnd, param2, 0xFFFFFFFF, 1);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 4) == 0 && cutNo != 0xFFFFFFFF )
      CameraControl::CutCall(&CamCtrl, cutNo);
    scrObj2 = SmdGetObjPtr(idx2);
    model = scrObj2;
    if ( scrObj2 )
    {
      p_x = &scrObj2->pos_94.x;
      v20 = 0.0;
      g_R31b_work->SndHandleId_18C = SndCall(6u, 4u, &scrObj2->pos_94, 0, 0, 0);
      while ( 1 )
      {
        v25 = v20;
        if ( v25 >= 30.0 )
          break;
        newPos.x = *p_x;
        newPos.y = v25 * (flt_8201C0 - 125.0) / 30.0 + 125.0;
        newPos.z = model->pos_94.z;
        cModel::setPos(model, &newPos);
        satPtr = g_R31b_work->satPtr_0[a2];
        if ( satPtr )
          cSat::setCoord(satPtr, &model->pos_94, &model->ang_A0);
        satPtr2 = g_R31b_work->satPtr_44[a2];
        if ( satPtr2 )
          cSat::setCoord(satPtr2, &model->pos_94, &model->ang_A0);
        SceSleep(1u);
        v20 = pG->deltaTime_70 + v25;
      }
      SndCall(6u, 5u, &model->pos_94, 0, 0, 0);
      g_R31b_work->SndHandleId_18C = 0;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 4) == 0
      && !CameraControl::IsMotionEnd(&CamCtrl) )
    {
      do
        SceSleep(1u);
      while ( !CameraControl::IsMotionEnd(&CamCtrl) );
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 4) == 0 )
      SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R31bExecShutterOpenEnd(param2);
  }
}

//======================================================================
// R31bSmdTransOff
// FO: 0x0040AC90 | RVA: 0x0040B890 | VA: 0x0080B890 | address: VERIFIED
// 1.1.0 FO: 0x0040BEB0 | RVA: 0x0040CAB0 | VA: 0x0080CAB0 | code: same
// called by: R31bExecFallEndSub, R31bInit
//======================================================================
void R31bSmdTransOff(int a1)
{
  int v1;
  int *v2;
  int *v3;
  int v4;
  R31B_WORK_mb *r31bWork;
  cSat *satPtr;
  cSat *satPtr2;
  cSat *satPtr3;
  cSat *satPtr4;
  R31B_WORK_mb *r31bWork2;
  cSat *satPtr5;
  cSat *satPtr6;
  cSat *satPtr7;
  cSat *satPtr8;
  cSat *satPtr9;
  R31B_WORK_mb *r31bWork3;
  cSat *satPtr10;
  cSat *satPtr11;
  cSat *satPtr12;
  cSat *satPtr13;
  cSat *satPtr14;

  v1 = dword_81FDAC[a1];
  if ( v1 > 0 )
  {
    v2 = (int *)((char *)&unk_81FDC0 + 0x7C * a1);
    do
    {
      SmdSetTrans(*v2++, 0);
      --v1;
    }
    while ( v1 );
  }
  v3 = &dword_81FFB0[0x19 * a1];
  v4 = 0x19;
  do
  {
    SmdSetTrans(*v3++, 0);
    --v4;
  }
  while ( v4 );
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      r31bWork2 = g_R31b_work;
      satPtr5 = g_R31b_work->satPtr_44[0xE];
      if ( satPtr5 )
        satPtr5->m_Flag_2A &= ~4u;
      satPtr6 = r31bWork2->satPtr_44[1];
      if ( satPtr6 )
        satPtr6->m_Flag_2A &= ~4u;
      satPtr7 = r31bWork2->satPtr_44[7];
      if ( satPtr7 )
        satPtr7->m_Flag_2A &= ~4u;
      satPtr8 = r31bWork2->satPtr_44[8];
      if ( satPtr8 )
        satPtr8->m_Flag_2A &= ~4u;
      satPtr9 = r31bWork2->satPtr_44[9];
      if ( satPtr9 )
        satPtr9->m_Flag_2A &= ~4u;
      SceAtSetEnable(0x8Cu, 0);
      SceAtSetEnable(0x8Eu, 0);
    }
    else if ( a1 == 2 )
    {
      r31bWork3 = g_R31b_work;
      satPtr10 = g_R31b_work->satPtr_44[0xF];
      if ( satPtr10 )
        satPtr10->m_Flag_2A &= ~4u;
      satPtr11 = r31bWork3->satPtr_44[2];
      if ( satPtr11 )
        satPtr11->m_Flag_2A &= ~4u;
      satPtr12 = r31bWork3->satPtr_44[0xA];
      if ( satPtr12 )
        satPtr12->m_Flag_2A &= ~4u;
      satPtr13 = r31bWork3->satPtr_44[0xB];
      if ( satPtr13 )
        satPtr13->m_Flag_2A &= ~4u;
      satPtr14 = r31bWork3->satPtr_44[0xC];
      if ( satPtr14 )
        satPtr14->m_Flag_2A &= ~4u;
    }
  }
  else
  {
    r31bWork = g_R31b_work;
    satPtr = g_R31b_work->satPtr_44[0xD];
    if ( satPtr )
      satPtr->m_Flag_2A &= ~4u;
    satPtr2 = r31bWork->satPtr_44[0];
    if ( satPtr2 )
      satPtr2->m_Flag_2A &= ~4u;
    satPtr3 = r31bWork->satPtr_44[5];
    if ( satPtr3 )
      satPtr3->m_Flag_2A &= ~4u;
    satPtr4 = r31bWork->satPtr_44[6];
    if ( satPtr4 )
      satPtr4->m_Flag_2A &= ~4u;
    SceAtSetEnable(0x8Au, 0);
    SceAtSetEnable(0x8Du, 0);
  }
}

//======================================================================
// R31bExecEscapeEnd
// FO: 0x0040AE40 | RVA: 0x0040BA40 | VA: 0x0080BA40 | address: VERIFIED
// 1.1.0 FO: 0x0040C060 | RVA: 0x0040CC60 | VA: 0x0080CC60 | code: same
// called by: R31bExecEscapeMain
//======================================================================
void R31bExecEscapeEnd()
{
  int v0;
  int i;
  int *v2;
  R31B_WORK_mb *r31bWork;
  cSat *satPtr;
  cSat *satPtr2;
  cSat *satPtr3;
  cSat *satPtr4;
  cSat *satPtr5;
  cEm *Ptr;
  cEm_vtbl *v10;
  cObj *SmdObjPtr;
  int v12;
  int *v13;
  int *v14;
  int j;
  Vec newPos;

  SndStrReq_0(g_R31b_work->SndId_190, 8, 0, 0);
  v0 = dword_81FDB4;
  for ( i = 0; i < v0; ++i )
    SmdSetTrans(dword_81FEB8[i], 0);
  v2 = (int *)&unk_820078;
  do
    SmdSetTrans(*v2++, 0);
  while ( (int)v2 < (int)dword_8200DC );
  r31bWork = g_R31b_work;
  satPtr = g_R31b_work->satPtr_44[0xF];
  if ( satPtr )
    satPtr->m_Flag_2A &= ~4u;
  satPtr2 = r31bWork->satPtr_44[2];
  if ( satPtr2 )
    satPtr2->m_Flag_2A &= ~4u;
  satPtr3 = r31bWork->satPtr_44[0xA];
  if ( satPtr3 )
    satPtr3->m_Flag_2A &= ~4u;
  satPtr4 = r31bWork->satPtr_44[0xB];
  if ( satPtr4 )
    satPtr4->m_Flag_2A &= ~4u;
  satPtr5 = r31bWork->satPtr_44[0xC];
  if ( satPtr5 )
    satPtr5->m_Flag_2A &= ~4u;
  SndRoomStrStop(3);
  cPlayer::motionSet(
    pPL,
    *(uint16_t **)pPL->m_MotTbl_46C,
    *((uint16_t **)pPL->m_MotTbl_46C + 1),
    *((uint16_t **)pPL->m_MotTbl_46C + 0x5F),
    *((uint16_t **)pPL->m_MotTbl_46C + 0x60),
    0,
    0,
    (MOTION_FLAGS_mb)0);
  MotionMove(pPL, 0);
  pPL->setNoSuspend(pPL, 0);
  newPos.x = 37120.0;
  newPos.y = 4265.0;
  newPos.z = -1500.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 0.72000003;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  Ptr = cEmWrap::getPtr(&g_R31b_work->emWrap_154);
  if ( Ptr )
  {
    v10 = Ptr->__vftable;
    Ptr->be_flag_4 &= ~2u;
    v10->setNoSuspend(Ptr, 0);
  }
  SmdObjPtr = g_R31b_work->SmdObjPtr_194;
  if ( SmdObjPtr )
    MotionSetCore(
      SmdObjPtr,
      &SmdObjPtr->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2D]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0.0,
      0);
  v12 = dword_81FDB4;
  if ( dword_81FDB4 > 0 )
  {
    v13 = dword_81FEB8;
    do
    {
      SmdSetTrans(*v13++, 0);
      --v12;
    }
    while ( v12 );
  }
  v14 = (int *)&unk_820078;
  do
    SmdSetTrans(*v14++, 0);
  while ( (int)v14 < (int)dword_8200DC );
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 8u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 8u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 8u, 0);
  for ( j = 0; j <= 0x1A; ++j )
    cLightMgr::onKind(&LightMgr, j);
  pG->Flags_STATUS_2_5024[0] &= ~STA_LIT_NO_UPDATE;
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x28u, 0, 0x80000000);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
  SceExit();
}

//======================================================================
// R31bExecShutterOpenMain
// FO: 0x0040B1A0 | RVA: 0x0040BDA0 | VA: 0x0080BDA0 | address: VERIFIED
// 1.1.0 FO: 0x0040C3C0 | RVA: 0x0040CFC0 | VA: 0x0080CFC0 | code: same
// address taken by: R31bKoushiSatCk2
//======================================================================
void R31bExecShutterOpenMain(void *a1)
{
  if ( a1 )
  {
    if ( a1 == (void *)1 )
    {
      R31bExecShutterOpenMainSub(0xBB, 6, (void *)1, 0x11u, 0xB9, 1, 0xFu, 0x13, 0x14u);
    }
    else if ( a1 == (void *)2 )
    {
      R31bExecShutterOpenMainSub(0xC0, 7, (void *)2, 0x14u, 0xC3, 2, 0x12u, 0x17, 0x17u);
    }
    else if ( a1 == (void *)3 )
    {
      R31bExecShutterOpenMainSub(0xC1, 8, (void *)3, 0x15u, 0xC5, 3, 0x13u, 0x15, 0x18u);
    }
    else if ( a1 == (void *)4 )
    {
      R31bExecShutterOpenMainSub(0xC6, 9, (void *)4, 0x16u, 0xC8, 4, 0x14u, 0x16, 0x19u);
    }
    else if ( a1 == (void *)5 )
    {
      R31bExecShutterOpenMainSub(0x97, 0xA, (void *)5, 0x1Au, 0x98, 5, 0x16u, 0x1C, 0x1Eu);
    }
  }
  else
  {
    R31bExecShutterOpenMainSub(0xBA, 5, 0, 0x10u, 0xB8, 0, 0xEu, 0x12, 0x13u);
  }
}

//======================================================================
// R31bExecFallEndSub
// FO: 0x0040B2D0 | RVA: 0x0040BED0 | VA: 0x0080BED0 | address: VERIFIED
// 1.1.0 FO: 0x0040C4F0 | RVA: 0x0040D0F0 | VA: 0x0080D0F0 | code: same
// called by: R31bExecFallEnd, R31bExecFallMainSub
// call: void __usercall R31bExecFallEndSub(int a1@<ecx>, int a2@<esi>, int a3, uint32_t a4)
//======================================================================
void R31bExecFallEndSub(int a1, int a2, int a3, uint32_t idx2)
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cObjScr *ObjPtr;
  R31B_WORK_mb *r31bWork;
  cSat *satPtr;
  cSat *satPtr2;
  uint16_t room_no;
  Vec newAng;

  room_no = pG->curRoomId_4FAC;
  if ( a1 >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
    MEMORY[0x11111111] = 0;
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, room_no);
  RoomSavePtr->save_flg_4[(uint32_t)a1 >> 5] |= 0x80000000 >> (a1 & 0x1F);
  R31bSmdTransOff(a3);
  ObjPtr = SmdGetObjPtr(idx2);
  if ( ObjPtr )
  {
    r31bWork = g_R31b_work;
    satPtr = g_R31b_work->satPtr_0[a2];
    if ( satPtr )
    {
      cSat::setCoord(satPtr, &g_R31b_work->field_88[a2], &ObjPtr->ang_A0);
      r31bWork = g_R31b_work;
    }
    satPtr2 = r31bWork->satPtr_44[a2];
    if ( satPtr2 )
      cSat::setCoord(satPtr2, &r31bWork->field_88[a2], &ObjPtr->ang_A0);
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    cModel::setPos(pPL, &stru_81FD88[a3]);
    newAng.x = 0.0;
    newAng.y = 1.5;
    newAng.z = 0.0;
    cModel::setAng(pPL, &newAng);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    SceExit();
  }
  else
  {
    pPL->atari_2B4.m_flag_1A |= 0x300u;
    DiedemoExec(0, 0);
  }
}

//======================================================================
// R31bExecEscapeMain
// FO: 0x0040B4B0 | RVA: 0x0040C0B0 | VA: 0x0080C0B0 | address: VERIFIED
// 1.1.0 FO: 0x0040C6D0 | RVA: 0x0040D2D0 | VA: 0x0080D2D0 | code: same
// address taken by: R31bInit
//======================================================================
void R31bExecEscapeMain()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm *Ptr;
  cObj *SmdObjPtr;
  int *v3;
  cObjScr *i;
  int *v5;
  int j;
  GLOBAL_WK *game;
  double v8;
  float v9;
  float deltaTime;
  int v11;
  float deltaTime2;
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x800000u;
    SceAtSetEnable(0x22u, 0);
    pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    SceEventStart(0);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    g_R31b_work->SndId_190 = SndStrPlayBlock(1, 0x34, 0.0);
    pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
    SceSetEventCancel(1, R31bExecEscapeEnd, 0, 0xFFFFFFFF, 1);
    Ptr = cEmWrap::getPtr(&g_R31b_work->emWrap_154);
    if ( Ptr )
    {
      Ptr->__vftable[1].cUnit_dtor(Ptr, 2);
      Ptr->setNoSuspend(Ptr, 1);
      newPos.x = 0.0;
      newPos.y = 0.0;
      newPos.z = 0.0;
      cModel::setPos(Ptr, &newPos);
      newPos.x = 0.0;
      newPos.y = 0.0;
      newPos.z = 0.0;
      cModel::setAng(Ptr, &newPos);
    }
    SmdObjPtr = g_R31b_work->SmdObjPtr_194;
    if ( SmdObjPtr )
    {
      SmdObjPtr->setNoSuspend(SmdObjPtr, 1);
      newPos.x = 0.0;
      newPos.y = 0.0;
      newPos.z = 0.0;
      cModel::setPos(SmdObjPtr, &newPos);
      newPos.x = 0.0;
      newPos.y = 0.0;
      newPos.z = 0.0;
      cModel::setAng(SmdObjPtr, &newPos);
      MotionSetCore(
        SmdObjPtr,
        &SmdObjPtr->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]),
        0,
        0,
        (MOTION_FLAGS_mb)1u,
        0.0,
        0);
    }
    pPL->beginEvent(pPL, 0);
    pPL->setNoSuspend(pPL, 1);
    newPos.x = 0.0;
    newPos.y = 0.0;
    newPos.z = 0.0;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = 0.0;
    newPos.z = 0.0;
    cModel::setAng(pPL, &newPos);
    MotionSetCore(
      pPL,
      &pPL->Motion_1D8,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
      0,
      0,
      (MOTION_FLAGS_mb)0x201u,
      0.0,
      0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 8u, 0, 0);
    SmdSetTrans(0x4D, 0);
    SmdSetTrans(0x95, 0);
    SmdSetTrans(0x98, 0);
    SmdSetTrans(0x99, 0);
    if ( dword_81FDB4 > 0 )
    {
      v3 = dword_81FEB8;
      v11 = dword_81FDB4;
      do
      {
        for ( i = SmdGetGroupObjPtr(*v3); i; i = SmdGetGroupNext(i) )
        {
          MotionSetCore(
            i,
            &i->Motion_1D8,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]),
            0,
            0,
            (MOTION_FLAGS_mb)0x201u,
            0.0,
            0);
          i->be_flag_4 |= 0x20u;
        }
        ++v3;
        --v11;
      }
      while ( v11 );
    }
    v5 = (int *)&unk_820078;
    do
      SmdSetTrans(*v5++, 0);
    while ( (int)v5 < (int)dword_8200DC );
    for ( j = 0; j < 6; ++j )
    {
      SmdSetTrans(dword_820140[j], 0);
      SmdSetTrans(dword_820158[j], 0);
    }
    deltaTime2 = 0.0;
    while ( !MotionGetState(pPL) )
    {
      game = pG;
      v9 = pG->deltaTime_70 + 250.0;
      if ( v9 <= (double)deltaTime2 )
      {
        v8 = deltaTime2;
      }
      else
      {
        v8 = deltaTime2;
        deltaTime = 250.0 - pG->deltaTime_70;
        if ( deltaTime < (double)deltaTime2 )
        {
          FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0x1Eu, 0, 0);
          SndRoomStrStop(3);
          v8 = deltaTime2;
          game = pG;
        }
      }
      deltaTime2 = v8 + game->deltaTime_70;
      SceSleep(1u);
    }
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSleep(0x14u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R31bExecEscapeEnd();
  }
}

//======================================================================
// R31bKoushiSatCk2
// FO: 0x0040B9D0 | RVA: 0x0040C5D0 | VA: 0x0080C5D0 | address: VERIFIED
// 1.1.0 FO: 0x0040CBF0 | RVA: 0x0040D7F0 | VA: 0x0080D7F0 | code: same
// called by: R31bMain
// call: void __usercall R31bKoushiSatCk2(int a1@<eax>, void *param, int a3)
//======================================================================
void R31bKoushiSatCk2(int a1, void *param, int a3)
{
  uint16_t curRoomId;
  cEmHit *emHit;

  curRoomId = pG->curRoomId_4FAC;
  if ( a1 >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
    MEMORY[0x11111111] = 0;
  }
  if ( ((0x80000000 >> (a1 & 0x1F))
      & cRoomData::getRoomSavePtr(&RoomData, curRoomId)->save_flg_4[(uint32_t)a1 >> 5]) == 0 )
  {
    emHit = g_R31b_work->emHit_160[a3];
    if ( emHit )
    {
      if ( cEmHit::ckStatus(emHit) == 1 )
      {
        SndCall(6u, 8u, &g_R31b_work->emHit_160[a3]->pos_94, 0, 0, 0);
        SceExec(0x14u, R31bExecShutterOpenMain, param, 0, SCE_PRIO_2, 0);
      }
    }
  }
}

//======================================================================
// R31bMain
// FO: 0x0040BAC0 | RVA: 0x0040C6C0 | VA: 0x0080C6C0 | address: VERIFIED
// 1.1.0 FO: 0x0040CCE0 | RVA: 0x0040D8E0 | VA: 0x0080D8E0 | code: same
// address taken by: prologSt3
//======================================================================
void R31bMain()
{
  cEm *Ptr;
  int16_t *Ptr2;
  uint8_t v2;
  int v3;
  int v4;
  int v5;
  uint8_t v6;
  int v7;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      R31bKoushiSatCk2(0x10, 0, 0);
      R31bKoushiSatCk2(0x11, (void *)1, 1);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
    {
      R31bKoushiSatCk2(0x14, (void *)2, 2);
      R31bKoushiSatCk2(0x15, (void *)3, 3);
      R31bKoushiSatCk2(0x16, (void *)4, 4);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
      R31bKoushiSatCk2(0x1A, (void *)5, 5);
    Ptr = cEmWrap::getPtr(&g_R31b_work->emWrap_154);
    Ptr2 = (int16_t *)Ptr;
    if ( Ptr )
    {
      v2 = ((int (__thiscall *)(cEm *))Ptr->__vftable[1].beginEvent)(Ptr);
      if ( v2 != 0xFF )
      {
        v5 = v2 % 0x19;
        v3 = v2 / 0x19;
        v4 = v5;
        if ( v3 < 3 && v4 < 0x19 )
          SmdSetTrans(dword_81FFB0[0x19 * v3 + v4], 0);
      }
      v6 = (*(int (__thiscall **)(int16_t *))(*(uint32_t *)Ptr2 + 0x2C))(Ptr2);
      if ( v6 != 0xFF )
      {
        v7 = v6;
        if ( v6 < 6u )
        {
          SmdSetTrans(dword_820140[v6], 0);
          SmdSetTrans(dword_820158[v7], 1);
        }
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100) == 0
        && (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
      {
        SceExec(0x14u, R31bExecRoom01U3Main, 0, 0, SCE_PRIO_2, 0);
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 8) != 0
        && Ptr2[0x192] <= 0 )
      {
        SceExec(0x14u, R31bExecRoom03U3DieMain, 0, 0, SCE_PRIO_2, 0);
      }
    }
  }
}

//======================================================================
// R31bExecFallEnd
// FO: 0x0040BD90 | RVA: 0x0040C990 | VA: 0x0080C990 | address: VERIFIED
// 1.1.0 FO: 0x0040CFB0 | RVA: 0x0040DBB0 | VA: 0x0080DBB0 | code: same
// called by: R31bExecDoorEndSub
// address taken by: R31bExecFallMainSub
//======================================================================
void R31bExecFallEnd(int a3)
{
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      R31bExecFallEndSub(5, 1, 1, 0x31u);
    }
    else if ( a3 == 2 )
    {
      R31bExecFallEndSub(8, 2, 2, 0x4Fu);
    }
  }
  else
  {
    R31bExecFallEndSub(2, 0, 0, 0x13u);
  }
}

//======================================================================
// R31bExecFallMainSub
// FO: 0x0040BE00 | RVA: 0x0040CA00 | VA: 0x0080CA00 | address: VERIFIED
// 1.1.0 FO: 0x0040D020 | RVA: 0x0040DC20 | VA: 0x0080DC20 | code: same
// called by: R31bExecFallMain
// call: void __usercall R31bExecFallMainSub(void *a1@<ecx>, int a2@<edi>, int cutNo)
//======================================================================
void R31bExecFallMainSub(void *param2, int flag_index, int cutNo)
{
  uint16_t curRoomId;
  Vec newAng;
  Vec newPos;
  float v7;
  float v8;
  float v9;
  float v10;
  float v11;
  float v12;

  curRoomId = pG->curRoomId_4FAC;
  if ( flag_index >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
    MEMORY[0x11111111] = 0;
  }
  if ( ((0x80000000 >> (flag_index & 0x1F))
      & cRoomData::getRoomSavePtr(&RoomData, curRoomId)->save_flg_4[(uint32_t)flag_index >> 5]) == 0 )
  {
    RoomFlagSet_mb(flag_index, pG->curRoomId_4FAC);
    SceEventStart(0);
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    {
      SceSetEventCancel(1, R31bExecFallEnd, param2, 0xFFFFFFFF, 1);
    }
    else
    {
      SndCall(6u, 0x10u, 0, 0, 0, 0);
      pPL->beginEvent(pPL, 0);
      pPL->setNoSuspend(pPL, 1);
      pPL->atari_2B4.m_flag_1A &= 0xFCFFu;
      newPos.x = -14000.0;
      newPos.y = 0.0;
      newPos.z = 0.0;
      v7 = 5000.0;
      v8 = 0.0;
      v9 = 0.0;
      v10 = 23500.0;
      v11 = 0.0;
      v12 = 0.0;
      newAng.x = 0.0;
      newAng.y = 0.0;
      newAng.z = 0.0;
      cModel::setPos(pPL, &newPos + (uint32_t)param2);
      cModel::setAng(pPL, &newAng);
      MotionSetCore(
        pPL,
        &pPL->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
        0,
        0,
        (MOTION_FLAGS_mb)0x201u,
        0.0,
        0);
      while ( !MotionGetState(pPL) )
        SceSleep(1u);
      pPL->setNoSuspend(pPL, 0);
      SndCall(6u, 0xFu, 0, 0, 0, 0);
    }
    if ( cutNo != 0xFFFFFFFF )
      CameraControl::CutCall(&CamCtrl, cutNo);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    {
      R31bExecFallRoom((int)param2, 900.0);
      SceSleep(1u);
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    if ( param2 )
    {
      if ( param2 == (void *)1 )
      {
        R31bExecFallEndSub(5, 1, 1, 0x31u);
      }
      else if ( param2 == (void *)2 )
      {
        R31bExecFallEndSub(8, 2, 2, 0x4Fu);
      }
    }
    else
    {
      R31bExecFallEndSub(2, 0, 0, 0x13u);
    }
  }
}

//======================================================================
// R31bExecFallMain
// FO: 0x0040C110 | RVA: 0x0040CD10 | VA: 0x0080CD10 | address: VERIFIED
// 1.1.0 FO: 0x0040D330 | RVA: 0x0040DF30 | VA: 0x0080DF30 | code: same
// address taken by: R31bExecDeathTimerMainSub, R31bExecDoorEndSub
//======================================================================
void R31bExecFallMain(int a1)
{
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      R31bExecFallMainSub((void *)1, 5, 0xC);
    }
    else if ( a1 == 2 )
    {
      R31bExecFallMainSub((void *)2, 8, 0xD);
    }
  }
  else
  {
    R31bExecFallMainSub(0, 2, 0xB);
  }
}

//======================================================================
// R31bExecDeathTimerMainSub
// FO: 0x0040C170 | RVA: 0x0040CD70 | VA: 0x0080CD70 | address: VERIFIED
// 1.1.0 FO: 0x0040D390 | RVA: 0x0040DF90 | VA: 0x0080DF90 | code: same
// called by: R31bExecDeathTimerMain
//======================================================================
void R31bExecDeathTimerMainSub(void *param)
{
  double v1;
  GLOBAL_WK *game;
  float v3;

  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  CountDown::frameIn(&Cckpt.m_CountDown_98);
  Cckpt.m_CountDown_98.m_state_0 |= 1u;
  CountDown::initTime(&Cckpt.m_CountDown_98, 0, 0x1E, 0);
  CountDown::warnTime(&Cckpt.m_CountDown_98, 0, 0xA, 0);
  v1 = 0.0;
  game = pG;
  v3 = 0.0;
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
  {
    while ( (Cckpt.m_CountDown_98.m_state_0 & 1) == 0 || v1 < Cckpt.m_CountDown_98.m_frame_8 )
    {
      if ( v3 >= 90.0 )
      {
        v3 = v1;
        SndCall(6u, 0xAu, 0, 0, 0, 0);
      }
      SceSleep(1u);
      game = pG;
      v3 = pG->deltaTime_70 + v3;
      if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
        goto LABEL_2;
      v1 = 0.0;
    }
    game->Flags_ROOM_0_174[0] |= 0x80000000;
    SceExec(0x14u, R31bExecFallMain, param, 0, SCE_PRIO_2, 0);
  }
  else
  {
LABEL_2:
    Cckpt.m_CountDown_98.m_state_0 &= ~1u;
    CountDown::frameOut(&Cckpt.m_CountDown_98);
    CountDown::frameOut(&Cckpt.m_CountDown_98);
  }
}

//======================================================================
// R31bExecDoorEndSub
// FO: 0x0040C2D0 | RVA: 0x0040CED0 | VA: 0x0080CED0 | address: VERIFIED
// 1.1.0 FO: 0x0040D4F0 | RVA: 0x0040E0F0 | VA: 0x0080E0F0 | code: same
// called by: R31bExecDoorEnd, R31bExecDoorMainSub
//======================================================================
void R31bExecDoorEndSub(int param2, int a2, int a3, int idx, int a5)
{
  int v5;
  int idx2;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cModel *model;
  cSat *satPtr;
  cSat *satPtr2;
  cEm *Ptr;
  Vec *pos;
  Vec newPos;

  idx2 = v5;
  ObjPtr = SmdGetObjPtr(idx);
  scrObj = SmdGetObjPtr(idx2);
  model = scrObj;
  if ( ObjPtr && scrObj )
  {
    newPos.x = ObjPtr->pos_94.x;
    newPos.y = ObjPtr->pos_94.y;
    pos = &ObjPtr->pos_94;
    newPos.z = flt_8201BC;
    cModel::setPos(ObjPtr, &newPos);
    newPos.x = model->pos_94.x;
    newPos.y = model->pos_94.y;
    newPos.z = flt_8201BC;
    cModel::setPos(model, &newPos);
    satPtr = g_R31b_work->satPtr_0[a5];
    if ( satPtr )
      cSat::setCoord(satPtr, pos, &ObjPtr->ang_A0);
    satPtr2 = g_R31b_work->satPtr_44[a5];
    if ( satPtr2 )
      cSat::setCoord(satPtr2, pos, &ObjPtr->ang_A0);
  }
  R31bLight(a3);
  if ( param2 == 2 )
    goto LABEL_12;
  Ptr = cEmWrap::getPtr(&g_R31b_work->emWrap_154);
  if ( Ptr )
    Ptr->__vftable[1].cUnit_dtor(Ptr, a2);
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
  {
    SceExec(0x14u, R31bExecFallMain, (void *)param2, 0, SCE_PRIO_2, 0);
LABEL_12:
    pPL->setNoSuspend(pPL, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    SceExit();
    return;
  }
  R31bExecFallEnd(param2);
}
// 40E110: variable 'v5' is possibly undefined

//======================================================================
// R31bExecDeathTimerMain
// FO: 0x0040C4C0 | RVA: 0x0040D0C0 | VA: 0x0080D0C0 | address: VERIFIED
// 1.1.0 FO: 0x0040D6E0 | RVA: 0x0040E2E0 | VA: 0x0080E2E0 | code: same
// address taken by: R31bExecSwitchEndSub
//======================================================================
void R31bExecDeathTimerMain(void *a1)
{
  if ( a1 )
  {
    if ( a1 == (void *)1 )
    {
      R31bExecDeathTimerMainSub((void *)1);
    }
    else if ( a1 == (void *)2 )
    {
      R31bExecDeathTimerMainSub((void *)2);
    }
  }
  else
  {
    R31bExecDeathTimerMainSub(0);
  }
}

//======================================================================
// R31bExecDoorEnd
// FO: 0x0040C510 | RVA: 0x0040D110 | VA: 0x0080D110 | address: VERIFIED
// 1.1.0 FO: 0x0040D730 | RVA: 0x0040E330 | VA: 0x0080E330 | code: same
// address taken by: R31bExecDoorMainSub
//======================================================================
void R31bExecDoorEnd(int a1)
{
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      R31bExecDoorEndSub(1, 1, 5, 0x31, 1);
    }
    else if ( a1 == 2 )
    {
      R31bExecDoorEndSub(2, 2, 7, 0x4F, 2);
    }
  }
  else
  {
    R31bExecDoorEndSub(0, 0, 3, 0x13, 0);
  }
}

//======================================================================
// R31bExecSwitchEndSub
// FO: 0x0040C580 | RVA: 0x0040D180 | VA: 0x0080D180 | address: VERIFIED
// 1.1.0 FO: 0x0040D7A0 | RVA: 0x0040E3A0 | VA: 0x0080E3A0 | code: same
// called by: R31bExecSwitchEnd
// call: __fastcall
//======================================================================
void R31bExecSwitchEndSub(
        uint8_t Core_kind,
        uint32_t a2,
        int a3,
        void *param,
        uint32_t flag_index,
        int a6,
        int a7,
        int a8,
        uint8_t kind)
{
  R31B_WORK_mb *r31bWork;
  cEm *Ptr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  Vec *p_pos;
  cSat *satPtr;
  cSat *satPtr2;
  int i;
  int v19;
  Vec newPos;

  v19 = 0;
  cLightMgr::offKind(&LightMgr, kind);
  r31bWork = g_R31b_work;
  if ( g_R31b_work->unkCounter_188 >= a6 )
  {
    g_R31b_work->unkCounter_188 = 0;
    v19 = 1;
    RoomFlagSet_mb(flag_index, pG->curRoomId_4FAC);
    pG->Flags_KEY_LOCK_0_52EC[a2 >> 5] |= 0x80000000 >> (a2 & 0x1F);
    R31bLight(a8);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, Core_kind, 0);
    SceExec(0x14u, R31bExecDeathTimerMain, param, 0, SCE_PRIO_2, 0);
    r31bWork = g_R31b_work;
  }
  Ptr = cEmWrap::getPtr(&r31bWork->emWrap_154);
  if ( Ptr )
    Ptr->__vftable[1].cUnit_dtor(Ptr, a7);
  if ( a3 == 4 )
  {
    ObjPtr = SmdGetObjPtr(0x93);
    scrObj = ObjPtr;
    if ( ObjPtr )
    {
      p_pos = &ObjPtr->pos_94;
      newPos.x = ObjPtr->pos_94.x;
      newPos.y = flt_8201C0;
      newPos.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &newPos);
      satPtr = g_R31b_work->satPtr_0[0xB];
      if ( satPtr )
        cSat::setCoord(satPtr, &scrObj->pos_94, &scrObj->ang_A0);
      satPtr2 = g_R31b_work->satPtr_44[0xB];
      if ( satPtr2 )
        cSat::setCoord(satPtr2, p_pos, &scrObj->ang_A0);
      if ( g_R31b_work->SndHandleId_18C )
      {
        SndCall(6u, 5u, p_pos, 0, 0, 0);
        g_R31b_work->SndHandleId_18C = 0;
      }
    }
    SceExec(0x14u, R31bExecRoom02U3Main, 0, 0, SCE_PRIO_2, 0);
  }
  if ( param == (void *)2 && v19 )
  {
    for ( i = 0; i <= 0x1A; ++i )
      cLightMgr::onKind(&LightMgr, i);
    cLightMgr::update(&LightMgr, 0x21, 0xFF);
    pG->Flags_STATUS_2_5024[0] |= STA_LIT_NO_UPDATE;
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R31bExecDoorMainSub
// FO: 0x0040C820 | RVA: 0x0040D420 | VA: 0x0080D420 | address: VERIFIED
// 1.1.0 FO: 0x0040DA40 | RVA: 0x0040E640 | VA: 0x0080E640 | code: same
// called by: R31bExecDoorMain
// call: __fastcall
//======================================================================
void R31bExecDoorMainSub(
        int idx2,
        int a2,
        void *param,
        uint32_t flag_index,
        uint32_t at_no,
        int cutNo,
        int cutNo2,
        int idx3,
        EST_ID id)
{
  uint16_t curRoomId;
  uint16_t curRoomId2;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cModel *model;
  double v15;
  double v16;
  cObj *SmdObjPtr;
  cObjScr *scrObj2;
  float idx;
  int v21;
  int v22;
  Vec newPos;
  Vec newAng;
  Vec vec2;
  float v26;
  float v27;
  float v28;
  float v29;
  float v30;
  float v31;

  curRoomId = pG->curRoomId_4FAC;
  if ( a2 >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
    MEMORY[0x11111111] = 0;
  }
  if ( ((0x80000000 >> (a2 & 0x1F))
      & cRoomData::getRoomSavePtr(&RoomData, curRoomId)->save_flg_4[(uint32_t)a2 >> 5]) != 0 )
  {
    curRoomId2 = pG->curRoomId_4FAC;
    if ( (int)flag_index >= 0x20 )
    {
      OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
      MEMORY[0x11111111] = 0;
    }
    if ( ((0x80000000 >> (flag_index & 0x1F)) & cRoomData::getRoomSavePtr(&RoomData, curRoomId2)->save_flg_4[flag_index >> 5]) == 0 )
    {
      RoomFlagSet_mb(flag_index, pG->curRoomId_4FAC);
      SceAtSetEnable(at_no, 0);
      if ( param != (void *)2 )
        pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
      SceEventStart(0);
      pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
      SceSetEventCancel(1, R31bExecDoorEnd, param, 2, 1);
      if ( cutNo != 0xFFFFFFFF )
        CameraControl::CutCall(&CamCtrl, cutNo);
      ObjPtr = SmdGetObjPtr(idx3);
      scrObj = SmdGetObjPtr(idx2);
      model = scrObj;
      if ( ObjPtr && scrObj )
      {
        SndCall(6u, 9u, &ObjPtr->pos_94, 0, 0, 0);
        *(float *)&v21 = 0.0;
        v15 = 60.0;
        v16 = 1277.0;
        while ( *(float *)&v21 < v15 )
        {
          idx = *(float *)&v21 * (flt_8201BC - v16) / v15 + v16;
          newPos.x = ObjPtr->pos_94.x;
          newPos.y = ObjPtr->pos_94.y;
          newPos.z = idx;
          cModel::setPos(ObjPtr, &newPos);
          newAng.x = model->pos_94.x;
          newAng.y = model->pos_94.y;
          newAng.z = idx;
          cModel::setPos(model, &newAng);
          SceSleep(1u);
          *(float *)&v21 = pG->deltaTime_70 + *(float *)&v21;
          v16 = 1277.0;
          v15 = 60.0;
        }
      }
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      if ( param == (void *)2 )
      {
        if ( cutNo != 0xFFFFFFFF )
          CameraControl::CutCall(&CamCtrl, 0x23);
        SmdObjPtr = g_R31b_work->SmdObjPtr_194;
        if ( SmdObjPtr )
        {
          SndCall(6u, 0x12u, &SmdObjPtr->pos_94, 0, 0, 0);
          SmdObjPtr->setNoSuspend(SmdObjPtr, 1);
          newAng.x = 0.0;
          newAng.y = 0.0;
          newAng.z = 0.0;
          cModel::setPos(SmdObjPtr, &newAng);
          newAng.x = 0.0;
          newAng.y = 0.0;
          newAng.z = 0.0;
          cModel::setAng(SmdObjPtr, &newAng);
          MotionSetCore(
            SmdObjPtr,
            &SmdObjPtr->Motion_1D8,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
            0,
            0,
            (MOTION_FLAGS_mb)1u,
            0.0,
            0);
        }
        SceSleep(0x78u);
      }
      else
      {
        if ( cutNo2 != 0xFFFFFFFF )
          CameraControl::CutCall(&CamCtrl, cutNo2);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, id, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        pPL->beginEvent(pPL, 0);
        pPL->setNoSuspend(pPL, 1);
        vec2.x = -10850.0;
        vec2.y = 0.0;
        vec2.z = 1500.0;
        v26 = 8150.0;
        v27 = 0.0;
        v28 = 1500.0;
        v29 = 26650.0;
        v30 = 0.0;
        v31 = 1500.0;
        cModel::setPos(pPL, &vec2 + (uint32_t)param);
        newAng.x = 0.0;
        newAng.y = 1.5;
        newAng.z = 0.0;
        cModel::setAng(pPL, &newAng);
        SndCall(6u, 0xFu, 0, 0, 0, 0);
        for ( *(float *)&v22 = 0.0;
              !CameraControl::IsMotionEnd(&CamCtrl);
              *(float *)&v22 = pG->deltaTime_70 + *(float *)&v22 )
        {
          if ( *(float *)&v22 >= 15.0 )
            R31bExecFallRoom((int)param, 500.0);
          SceSleep(1u);
        }
        pPL->setNoSuspend(pPL, 0);
      }
      SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
      if ( param )
      {
        if ( param == (void *)1 )
        {
          R31bExecDoorEndSub(1, 1, 5, 0x31, 1);
        }
        else if ( param == (void *)2 )
        {
          R31bExecDoorEndSub(2, 2, 7, 0x4F, 2);
        }
      }
      else
      {
        R31bExecDoorEndSub(0, 0, 3, 0x13, 0);
      }
    }
  }
  else
  {
    scrObj2 = SmdGetObjPtr(idx3);
    if ( scrObj2 )
      SndCall(6u, 1u, &scrObj2->pos_94, 0, 0, 0);
    SceMesSet(3u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceSleep(1u);
  }
}

//======================================================================
// R31bExecSwitchEnd
// FO: 0x0040CED0 | RVA: 0x0040DAD0 | VA: 0x0080DAD0 | address: VERIFIED
// 1.1.0 FO: 0x0040E0F0 | RVA: 0x0040ECF0 | VA: 0x0080ECF0 | code: same
// called by: R31bExecSwitchMainSub
//======================================================================
void R31bExecSwitchEnd(void *a1)
{
  if ( a1 )
  {
    if ( a1 == (void *)1 )
    {
      R31bExecSwitchEndSub(4u, 0x65u, 1, 0, 0, 2, 3, 2, 0xCu);
    }
    else if ( a1 == (void *)2 )
    {
      R31bExecSwitchEndSub(5u, 0x66u, 2, (void *)1, 3u, 2, 3, 4, 0x10u);
    }
    else if ( a1 == (void *)3 )
    {
      R31bExecSwitchEndSub(5u, 0x66u, 3, (void *)1, 3u, 2, 3, 4, 0x11u);
    }
    else if ( a1 == (void *)4 )
    {
      R31bExecSwitchEndSub(6u, 0x67u, 4, (void *)2, 6u, 2, 3, 6, 0x1Au);
    }
    else if ( a1 == (void *)5 )
    {
      R31bExecSwitchEndSub(6u, 0x67u, 5, (void *)2, 6u, 2, 3, 6, 0x15u);
    }
  }
  else
  {
    R31bExecSwitchEndSub(4u, 0x65u, 0, 0, 0, 2, 3, 2, 0xDu);
  }
}

//======================================================================
// R31bExecDoorMain
// FO: 0x0040CFD0 | RVA: 0x0040DBD0 | VA: 0x0080DBD0 | address: VERIFIED
// 1.1.0 FO: 0x0040E1F0 | RVA: 0x0040EDF0 | VA: 0x0080EDF0 | code: same
// address taken by: R31bInit
//======================================================================
void R31bExecDoorMain(GLOBAL_WK *game)
{
  if ( game )
  {
    if ( game == (GLOBAL_WK *)1 )
    {
      R31bExecDoorMainSub(0xD6, 3, (void *)1, 4u, 6u, 8, 0x25, 0x31, 5u);
    }
    else if ( game == (GLOBAL_WK *)2 )
    {
      R31bExecDoorMainSub(0xD7, 6, (void *)2, 7u, 8u, 0xA, 0xA, 0x4F, 5u);
    }
  }
  else
  {
    R31bExecDoorMainSub(0xD5, 0, 0, 1u, 3u, 3, 0x24, 0x13, 4u);
  }
}

//======================================================================
// R31bExecSwitchMainSub
// FO: 0x0040D060 | RVA: 0x0040DC60 | VA: 0x0080DC60 | address: VERIFIED
// 1.1.0 FO: 0x0040E280 | RVA: 0x0040EE80 | VA: 0x0080EE80 | code: same
// called by: R31bExecSwitchMain
//======================================================================
void R31bExecSwitchMainSub(void *param2, int a2, uint32_t at_no, int cutNo)
{
  int v4;
  uint32_t flag_index;
  uint16_t curRoomId;
  void *v7;
  cObjScr *ObjPtr;
  cModel *model;
  float *p_x;
  double v11;
  float v12;
  Vec newPos;

  flag_index = v4;
  curRoomId = pG->curRoomId_4FAC;
  if ( v4 >= 0x20 )
  {
    OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
    MEMORY[0x11111111] = 0;
  }
  if ( ((0x80000000 >> (flag_index & 0x1F)) & cRoomData::getRoomSavePtr(&RoomData, curRoomId)->save_flg_4[flag_index >> 5]) == 0 )
  {
    RoomFlagSet_mb(flag_index, pG->curRoomId_4FAC);
    SceAtSetEnable(at_no, 0);
    ++g_R31b_work->unkCounter_188;
    SceEventStart(1);
    v7 = param2;
    SceSetEventCancel(1, R31bExecSwitchEnd, param2, 0xFFFFFFFF, 1);
    g_R31b_work->SndHandleId_18C = 0;
    if ( cutNo != 0xFFFFFFFF )
      CameraControl::CutCall(&CamCtrl, cutNo);
    SndCall(6u, 3u, &pPL->pos_94, 0, 0, 0);
    if ( g_R31b_work->unkCounter_188 < a2 )
    {
      SceMesSet(
        0,
        0x20u,
        1,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    }
    else
    {
      SceMesSet(
        1u,
        0x20u,
        1,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      SndCall(6u, 2u, &pPL->pos_94, 0, 0, 0);
      SceMesSet(
        6u,
        0x20u,
        1,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    }
    if ( param2 == (void *)4 )
    {
      CameraControl::CutCall(&CamCtrl, 0xF);
      ObjPtr = SmdGetObjPtr(0x93);
      model = ObjPtr;
      if ( ObjPtr )
      {
        p_x = &ObjPtr->pos_94.x;
        v11 = 0.0;
        g_R31b_work->SndHandleId_18C = SndCall(6u, 4u, &ObjPtr->pos_94, 0, 0, 0);
        while ( 1 )
        {
          v12 = v11;
          if ( v12 >= 30.0 )
            break;
          newPos.x = *p_x;
          newPos.y = v12 * (flt_8201C0 - 125.0) / 30.0 + 125.0;
          newPos.z = model->pos_94.z;
          cModel::setPos(model, &newPos);
          SceSleep(1u);
          v11 = pG->deltaTime_70 + v12;
        }
        SndCall(6u, 5u, &model->pos_94, 0, 0, 0);
        v7 = param2;
        g_R31b_work->SndHandleId_18C = 0;
      }
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    R31bExecSwitchEnd(v7);
  }
}
// 40EE98: variable 'v4' is possibly undefined

//======================================================================
// R31bExecSwitchMain
// FO: 0x0040D3E0 | RVA: 0x0040DFE0 | VA: 0x0080DFE0 | address: VERIFIED
// 1.1.0 FO: 0x0040E600 | RVA: 0x0040F200 | VA: 0x0080F200 | code: same
// address taken by: R31bInit
//======================================================================
void R31bExecSwitchMain(int a1)
{
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1:
        R31bExecSwitchMainSub((void *)1, 2, 0x12u, 0x11);
        break;
      case 2:
        R31bExecSwitchMainSub((void *)2, 2, 0x15u, 0x19);
        break;
      case 3:
        R31bExecSwitchMainSub((void *)3, 2, 0x16u, 0x18);
        break;
      case 4:
        R31bExecSwitchMainSub((void *)4, 2, 0x1Cu, 0x1B);
        break;
      case 5:
        R31bExecSwitchMainSub((void *)5, 2, 0x1Du, 0x1D);
        break;
    }
  }
  else
  {
    R31bExecSwitchMainSub(0, 2, 0x11u, 2);
  }
}

//======================================================================
// R31bInit
// FO: 0x0040D4A0 | RVA: 0x0040E0A0 | VA: 0x0080E0A0 | address: VERIFIED
// 1.1.0 FO: 0x0040E6C0 | RVA: 0x0040F2C0 | VA: 0x0080F2C0 | code: same
// address taken by: prologSt3
//======================================================================
void R31bInit()
{
  int i;
  R31B_WORK_mb *r31bWork;
  int v2;
  int j;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  Vec *p_pos;
  cSat *satPtr;
  cSat *satPtr2;
  cEmHit *emHit;
  int k;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  Vec *p_pos2;
  cSat *satPtr3;
  cSat *satPtr4;
  cObj *obj;
  int ii;
  int v18;
  int m;
  int *v20;
  R31B_WORK_mb *r31bWork2;
  cSat *satPtr5;
  cSat *satPtr6;
  cSat *satPtr7;
  cSat *satPtr8;
  cSat *satPtr9;
  int n;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  Vec *p_pos3;
  cSat *satPtr10;
  cSat *satPtr11;
  cObjScr *scrObj6;
  R31B_WORK_mb *r31bWork3;
  cSat *satPtr12;
  cSat *satPtr13;
  int v37;
  R31B_WORK_mb *r31bWork4;
  cSat *satPtr14;
  cSat *satPtr15;
  int v41;
  double v42;
  cSat *satPtr16;
  uint8_t EmIdFromList;
  cEmHit *emHit2;
  cEm *pSwitch;
  cEm *ppEm;
  cEm *pSwitch2;
  Vec pPos;
  Vec pAng;
  Vec ang;
  Vec newPos;
  Vec argC;

  g_R31b_work = (R31B_WORK_mb *)mem_calloc(0x198u, 0, 0, 1, 0xDu);
  Espgen42SetNoWater(1);
  for ( i = 0; i <= 0x1A; ++i )
    cLightMgr::onKind(&LightMgr, i);
  r31bWork = g_R31b_work;
  pPos.x = 0.0;
  v2 = 0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  do
  {
    r31bWork->satPtr_0[v2] = 0;
    r31bWork->satPtr_44[v2++] = 0;
  }
  while ( v2 < 0x11 );
  g_R31b_work->satPtr_44[0xD] = cSatMgr::create(
                                  &EatMgr,
                                  (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                                  0,
                                  &pPos,
                                  &pAng,
                                  4u);
  g_R31b_work->satPtr_44[0xE] = cSatMgr::create(
                                  &EatMgr,
                                  (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                                  0,
                                  &pPos,
                                  &pAng,
                                  3u);
  g_R31b_work->satPtr_44[0xF] = cSatMgr::create(
                                  &EatMgr,
                                  (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                                  0,
                                  &pPos,
                                  &pAng,
                                  2u);
  g_R31b_work->satPtr_44[0x10] = cSatMgr::create(
                                   &EatMgr,
                                   (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                                   0,
                                   &pPos,
                                   &pAng,
                                   1u);
  getRoomEtcSwitch(5u, (cEmSwitch **)&pSwitch, 1);
  getRoomEtcSwitch(7u, (cEmSwitch **)&pSwitch2, 1);
  getRoomEtcBarred(9u, (cEmBarred **)&ppEm, 1);
  if ( pSwitch && pSwitch2 && ppEm )
  {
    cEmSwitch::setBarred((cEmSwitch *)pSwitch, (cEmBarred *)ppEm);
    cEmSwitch::setConnectSwitch((cEmSwitch *)pSwitch, (cEmSwitch *)pSwitch2);
    cEmSwitch::setBarred((cEmSwitch *)pSwitch2, (cEmBarred *)ppEm);
    cEmSwitch::setConnectSwitch((cEmSwitch *)pSwitch2, (cEmSwitch *)pSwitch);
    cEmSwitch::setClosed((cEmSwitch *)pSwitch);
    cEmSwitch::setClosed((cEmSwitch *)pSwitch2);
    cEmBarred::setClosed((cEmBarred *)ppEm);
  }
  getRoomEtcSwitch(6u, (cEmSwitch **)&pSwitch, 1);
  getRoomEtcSwitch(8u, (cEmSwitch **)&pSwitch2, 1);
  getRoomEtcBarred(0xAu, (cEmBarred **)&ppEm, 1);
  if ( pSwitch && pSwitch2 && ppEm )
  {
    cEmSwitch::setBarred((cEmSwitch *)pSwitch, (cEmBarred *)ppEm);
    cEmSwitch::setConnectSwitch((cEmSwitch *)pSwitch, (cEmSwitch *)pSwitch2);
    cEmSwitch::setBarred((cEmSwitch *)pSwitch2, (cEmBarred *)ppEm);
    cEmSwitch::setConnectSwitch((cEmSwitch *)pSwitch2, (cEmSwitch *)pSwitch);
    cEmSwitch::setClosed((cEmSwitch *)pSwitch);
    cEmSwitch::setClosed((cEmSwitch *)pSwitch2);
    cEmBarred::setClosed((cEmBarred *)ppEm);
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r31bs00_func", Evt_R31BS00_Func);
  R31bDoorSatSub(0, 0x13);
  R31bDoorSatSub(1, 0x31);
  R31bDoorSatSub(2, 0x4F);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    for ( j = 0; j <= 0x1A; ++j )
      cLightMgr::onKind(&LightMgr, j);
    cLightMgr::offKind(&LightMgr, 2u);
    cLightMgr::offKind(&LightMgr, 7u);
    cLightMgr::offKind(&LightMgr, 8u);
    cLightMgr::offKind(&LightMgr, 9u);
    cLightMgr::offKind(&LightMgr, 0xCu);
    cLightMgr::offKind(&LightMgr, 0xDu);
    cLightMgr::offKind(&LightMgr, 0xEu);
    cLightMgr::offKind(&LightMgr, 0xFu);
    R31bSmdTransOff(0);
  }
  else
  {
    R31bKoushiSatSub1(5, 0);
    R31bKoushiSatSub1(6, 0);
    R31bKoushiSatSub2(0xB8, 0);
    R31bKoushiSatSub2(0xB9, 1);
    SceAtDataSet_exec(0x11u, SCE_LEVEL_ANY, 0, R31bExecSwitchMain, 0, 1u);
    SceAtDataSet_exec(0x12u, SCE_LEVEL_ANY, 0, R31bExecSwitchMain, (void *)1, 1u);
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, R31bExecDoorMain, 0, 1u);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    for ( k = 0; k <= 0x1A; ++k )
      cLightMgr::onKind(&LightMgr, k);
    cLightMgr::offKind(&LightMgr, 2u);
    cLightMgr::offKind(&LightMgr, 3u);
    cLightMgr::offKind(&LightMgr, 7u);
    cLightMgr::offKind(&LightMgr, 8u);
    cLightMgr::offKind(&LightMgr, 9u);
    cLightMgr::offKind(&LightMgr, 0xCu);
    cLightMgr::offKind(&LightMgr, 0xDu);
    cLightMgr::offKind(&LightMgr, 0xEu);
    cLightMgr::offKind(&LightMgr, 0xFu);
    cLightMgr::offKind(&LightMgr, 0x10u);
    cLightMgr::offKind(&LightMgr, 0x11u);
    cLightMgr::offKind(&LightMgr, 0x12u);
    cLightMgr::offKind(&LightMgr, 0x13u);
    cLightMgr::offKind(&LightMgr, 0x14u);
    R31bSmdTransOff(1);
  }
  else
  {
    R31bKoushiSatSub1(7, 0);
    R31bKoushiSatSub1(8, 1);
    R31bKoushiSatSub1(9, 4);
    R31bKoushiSatSub2(0xC3, 2);
    R31bKoushiSatSub2(0xC5, 3);
    R31bKoushiSatSub2(0xC8, 4);
    SceAtDataSet_exec(0x15u, SCE_LEVEL_ANY, 0, R31bExecSwitchMain, (void *)2, 1u);
    SceAtDataSet_exec(0x16u, SCE_LEVEL_ANY, 0, R31bExecSwitchMain, (void *)3, 1u);
    SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, R31bExecDoorMain, (void *)1, 1u);
    ObjPtr = SmdGetObjPtr(0xC1);
    scrObj = ObjPtr;
    if ( ObjPtr )
    {
      p_pos = &ObjPtr->pos_94;
      newPos.x = ObjPtr->pos_94.x;
      newPos.y = flt_8201C0;
      newPos.z = ObjPtr->pos_94.z;
      cModel::setPos(ObjPtr, &newPos);
      satPtr = g_R31b_work->satPtr_0[8];
      if ( satPtr )
        cSat::setCoord(satPtr, &scrObj->pos_94, &scrObj->ang_A0);
      satPtr2 = g_R31b_work->satPtr_44[8];
      if ( satPtr2 )
        cSat::setCoord(satPtr2, p_pos, &scrObj->ang_A0);
    }
    cLightMgr::offKind(&LightMgr, 0x13u);
    emHit = g_R31b_work->emHit_160[3];
    if ( emHit )
      emHit->hp_324 = 0;
    SceAtSetEnable(0x18u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
  {
    v18 = dword_81FDB4;
    for ( m = 0; m < v18; ++m )
      SmdSetTrans(dword_81FEB8[m], 0);
    v20 = (int *)&unk_820078;
    do
      SmdSetTrans(*v20++, 0);
    while ( (int)v20 < (int)dword_8200DC );
    r31bWork2 = g_R31b_work;
    satPtr5 = g_R31b_work->satPtr_44[0xF];
    if ( satPtr5 )
      satPtr5->m_Flag_2A &= ~4u;
    satPtr6 = r31bWork2->satPtr_44[2];
    if ( satPtr6 )
      satPtr6->m_Flag_2A &= ~4u;
    satPtr7 = r31bWork2->satPtr_44[0xA];
    if ( satPtr7 )
      satPtr7->m_Flag_2A &= ~4u;
    satPtr8 = r31bWork2->satPtr_44[0xB];
    if ( satPtr8 )
      satPtr8->m_Flag_2A &= ~4u;
    satPtr9 = r31bWork2->satPtr_44[0xC];
    if ( satPtr9 )
      satPtr9->m_Flag_2A &= ~4u;
    for ( n = 0; n <= 0x1A; ++n )
      cLightMgr::onKind(&LightMgr, n);
  }
  else
  {
    R31bKoushiSatSub1(0xA, 0);
    R31bKoushiSatSub1(0xB, 3);
    R31bKoushiSatSub2(0x98, 5);
    SceAtDataSet_exec(0x1Cu, SCE_LEVEL_ANY, 0, R31bExecSwitchMain, (void *)4, 1u);
    SceAtDataSet_exec(0x1Du, SCE_LEVEL_ANY, 0, R31bExecSwitchMain, (void *)5, 1u);
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, R31bExecDoorMain, (void *)2, 1u);
    SceAtDataSet_exec(0x22u, SCE_LEVEL_ANY, 0, R31bExecEscapeMain, 0, 1u);
    scrObj2 = SmdGetObjPtr(0x93);
    scrObj3 = scrObj2;
    if ( scrObj2 )
    {
      p_pos2 = &scrObj2->pos_94;
      newPos.x = scrObj2->pos_94.x;
      newPos.y = 125.0;
      newPos.z = scrObj2->pos_94.z;
      cModel::setPos(scrObj2, &newPos);
      satPtr3 = g_R31b_work->satPtr_0[0xB];
      if ( satPtr3 )
        cSat::setCoord(satPtr3, &scrObj3->pos_94, &scrObj3->ang_A0);
      satPtr4 = g_R31b_work->satPtr_44[0xB];
      if ( satPtr4 )
        cSat::setCoord(satPtr4, p_pos2, &scrObj3->ang_A0);
    }
    argC.x = 0.0;
    argC.y = 0.0;
    argC.z = 0.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    obj = SetObjSmd(
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x27],
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x28],
            &argC,
            &ang,
            0x10u,
            1);
    g_R31b_work->SmdObjPtr_194 = obj;
    if ( obj )
    {
      obj->be_flag_4 |= 0x1000u;
      MotionSetCore(
        obj,
        &obj->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
    }
    for ( ii = 0; ii < 6; ++ii )
    {
      SmdSetTrans(dword_820140[ii], 1);
      SmdSetTrans(dword_820158[ii], 0);
    }
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 7u, 0, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
  {
    getRoomEtcDoor(4u, (cEmDoor **)&ppEm, 1);
    if ( ppEm )
      cEmDoor::setNormal((cEmDoor *)ppEm);
    SceAtSetEnable(0x24u, 0);
  }
  else
  {
    R31bKoushiSatSub1(0xC, 2);
    SceAtDataSet_exec(0x23u, SCE_LEVEL_ANY, 0, R31bExecRoom03U3Main, 0, 1u);
    getRoomEtcDoor(4u, (cEmDoor **)&ppEm, 1);
    if ( ppEm )
      cEmDoor::setCloseLock((cEmDoor *)ppEm);
  }
  scrObj4 = SmdGetObjPtr(0xEA);
  scrObj5 = scrObj4;
  if ( scrObj4 )
  {
    p_pos3 = &scrObj4->pos_94;
    argC.x = scrObj4->pos_94.x;
    argC.y = flt_8201C4;
    argC.z = scrObj4->pos_94.z;
    cModel::setPos(scrObj4, &argC);
    satPtr10 = g_R31b_work->satPtr_0[0xC];
    if ( satPtr10 )
      cSat::setCoord(satPtr10, &scrObj5->pos_94, &scrObj5->ang_A0);
    satPtr11 = g_R31b_work->satPtr_44[0xC];
    if ( satPtr11 )
      cSat::setCoord(satPtr11, p_pos3, &scrObj5->ang_A0);
  }
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_15;
  SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, R31bExecGondolaMain, 0, 1u);
  SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, R31bExecGondolaMain, (void *)1, 1u);
  scrObj6 = SmdGetObjPtr(0xA3);
  if ( scrObj6 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) != 0 )
    {
      SceAtSetEnable(0xFu, 0);
      SceAtSetEnable(0x10u, 1);
      r31bWork3 = g_R31b_work;
      satPtr12 = g_R31b_work->satPtr_0[3];
      if ( satPtr12 )
        satPtr12->m_Flag_2A |= 4u;
      satPtr13 = r31bWork3->satPtr_0[4];
      if ( satPtr13 )
        satPtr13->m_Flag_2A &= ~4u;
      v37 = 1;
    }
    else
    {
      SceAtSetEnable(0xFu, 1);
      SceAtSetEnable(0x10u, 0);
      r31bWork4 = g_R31b_work;
      satPtr14 = g_R31b_work->satPtr_0[3];
      if ( satPtr14 )
        satPtr14->m_Flag_2A &= ~4u;
      satPtr15 = r31bWork4->satPtr_0[4];
      if ( satPtr15 )
        satPtr15->m_Flag_2A |= 4u;
      v37 = 0;
    }
    v41 = 6 * v37;
    v42 = *(float *)((char *)&stru_820170[0].x + 2 * v41);
    v41 *= 2;
    argC.x = v42;
    argC.y = *(float *)((char *)&stru_820170[0].y + v41);
    argC.z = *(float *)((char *)&stru_820170[0].z + v41);
    cModel::setPos(scrObj6, &argC);
    satPtr16 = g_R31b_work->satPtr_44[0x10];
    if ( satPtr16 )
      cSat::setCoord(satPtr16, &scrObj6->pos_94, &scrObj6->ang_A0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) != 0 )
  {
    SceExec(0x14u, R31bEmSetMain, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, R31bExecEventS00, 0, 1u);
    EmIdFromList = GetEmIdFromList(0x14u);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r31bs00.evd", EmIdFromList, 0, EvtReadNoBlock, 0);
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x10) == 0 )
    SceAtDataSet_exec(0x25u, SCE_LEVEL_ANY, 0, R31bStartCameraMain, 0, 1u);
  g_R31b_work->unkCounter_188 = 0;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  ang.x = 92385.0;
  g_R31b_work->SndId_190 = 0;
  ang.y = 9383.0;
  ang.z = -8372.0;
  argC.x = 0.0;
  argC.y = 1.5700001;
  argC.z = 0.0;
  emHit2 = SetEmHit(
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2E],
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2F],
          &ang,
          &argC,
          2u);
  if ( emHit2 )
    cEmHit::setBeetle(
      emHit2,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x30]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x32]),
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x31]));
}

//======================================================================
// sub_40EF50
// FO: 0x0040E350 | RVA: 0x0040EF50 | VA: 0x0080EF50 | address: VERIFIED
// 1.1.0 FO: 0x0040F570 | RVA: 0x00410170 | VA: 0x00810170 | code: same
// name: UNKNOWN
// called by: nobody found
// call: __thiscall
//======================================================================
void sub_40EF50(uint8_t *this)
{
  *(this + 0xDF8) |= 0x20u;
}

//======================================================================
// compare_40EF60
// FO: 0x0040E360 | RVA: 0x0040EF60 | VA: 0x0080EF60 | address: VERIFIED
// 1.1.0 FO: 0x0040F580 | RVA: 0x00410180 | VA: 0x00810180 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
// call: __thiscall
//======================================================================
bool compare_40EF60(uint8_t *this)
{
  return this[0x42] == 1;
}

//======================================================================
// dynInit_flt_87C28C_plusPi_6FFC80
// FO: 0x006FF080 | RVA: 0x006FFC80 | VA: 0x00AFFC80 | address: VERIFIED
// 1.1.0 FO: 0x007003D0 | RVA: 0x00700FD0 | VA: 0x00B00FD0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C28C_plusPi_6FFC80()
{
  flt_87C28C = flt_8201A4 + 3.141592741012573;
}

