// st2/r212.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 33 | FO 0x004623A0 .. 0x006FF6D0

#include "bio4.h"

// ---- Globals used only by this file ----
const char aR212EventtrapW[] = "r212_EventTrap WARNNING : ?????"; // idb | EXE VA 0x00B2B37C (1.1.0: 0x00B2C934) LIKELY
_UNKNOWN unk_826498; // weak | EXE VA 0x00C22C30 (1.1.0: 0x00C26498) WEAK
Vec stru_8264B4[4] = // EXE VA 0x00C22C50 (1.1.0: 0x00C264B8) WEAK
{
  { 2058.0, 0.0, 4099.0 },
  { 2058.0, 0.0, 11891.0 },
  { -1739.0, 0.0, 11891.0 },
  { -1739.0, 0.0, 4099.0 }
};
float flt_8264E8 = 1.5707964; // weak | EXE VA 0x00C22C80 (1.1.0: 0x00C264E8) VERIFIED
void (__thiscall *funcs_865DCB[3])(cR212Door *) = { &cR212Door::wait, &cR212Door::open, &cR212Door::close }; // weak | EXE VA 0x00C22CB0 (1.1.0: 0x00C26518) VERIFIED
R212_WORK_mb *g_R212_work; // EXE VA 0x00C78FD4 (1.1.0: 0x00C7C854) VERIFIED
uint32_t dword_87C858; // idb | EXE VA 0x00C78FD8 (1.1.0: 0x00C7C858) VERIFIED
uint32_t dword_87C85C; // idb | EXE VA 0x00C78FDC (1.1.0: 0x00C7C85C) VERIFIED
float flt_87C860; // weak | EXE VA 0x00C78FE0 (1.1.0: 0x00C7C860) VERIFIED

//======================================================================
// r212_SetSwitchInfo
// FO: 0x004623A0 | RVA: 0x00462FA0 | VA: 0x00862FA0 | address: VERIFIED
// 1.1.0 FO: 0x00463610 | RVA: 0x00464210 | VA: 0x00864210 | code: same
// called by: R212Main
//======================================================================
void r212_SetSwitchInfo()
{
  uint32_t at_no;
  int v1;
  bool flag;
  R212_WORK_mb *r212Work;
  uint16_t flags;
  uint16_t flags2;
  int __rol4__Ret;
  uint32_t v7;
  uint32_t *v8;
  cObjScr *ObjPtr;
  R212_WORK_mb *r212Work2;
  void (__thiscall *matUpdate)(cCoord *__hidden); // eax
  void (__thiscall *v12)(cCoord *__hidden); // edx
  uint16_t v13; // dx
  uint16_t v14; // cx
  uint32_t v15[5]; // [esp-8h] [ebp-2Ch] BYREF
  uint32_t *i; // [esp+Ch] [ebp-18h]
  int v17; // [esp+10h] [ebp-14h]
  int v18; // [esp+14h] [ebp-10h]
  int v19; // [esp+18h] [ebp-Ch]
  int v20; // [esp+1Ch] [ebp-8h]

  v17 = 0xD;
  v18 = 0xF;
  v19 = 0x12;
  v20 = 0x10;
  g_R212_work->flags_28 = 0;
  at_no = 2;
  v1 = 4;
  do
  {
    flag = !SceAtCheckHitModel(at_no, pPL);
    r212Work = g_R212_work;
    if ( !flag )
      g_R212_work->flags_28 |= 1 << (at_no - 2);
    if ( pSUB )
    {
      flag = !SceAtCheckHitModel(at_no, pSUB);
      r212Work = g_R212_work;
      if ( !flag )
        g_R212_work->flags_28 |= 1 << (at_no - 2);
    }
    if ( r212Work->emRackPtr_0 )
    {
      flag = !SceAtCheckHitModel(at_no, r212Work->emRackPtr_0);
      r212Work = g_R212_work;
      if ( !flag )
        g_R212_work->flags_28 |= (uint16_t)(1 << (at_no - 2)) | (uint16_t)(1 << (at_no + 6));
    }
    if ( r212Work->emRackPtr_4 )
    {
      flag = !SceAtCheckHitModel(at_no, r212Work->emRackPtr_4);
      r212Work = g_R212_work;
      if ( !flag )
        g_R212_work->flags_28 |= (uint16_t)(1 << (at_no - 2)) | (uint16_t)(1 << (at_no + 0xA));
    }
    ++at_no;
    --v1;
  }
  while ( v1 );
  flags = r212Work->flags_28;
  flags2 = r212Work->flags_2A;
  r212Work->flags_2C = flags & (flags2 ^ flags);
  r212Work->flags_2E = flags2 & (flags2 ^ flags);
  r212Work->flags_2A = flags;
  __rol4__Ret = 1;
  v7 = 6;
  v8 = v15;
  for ( i = v15; ; v8 = i )
  {
    ObjPtr = SmdGetObjPtr(v8[v7]);
    r212Work2 = g_R212_work;
    if ( (g_R212_work->flags_2C & (uint16_t)__rol4__Ret) != 0 )
    {
      matUpdate = ObjPtr->matUpdate;
      ObjPtr->pos_94.y = *(float *)((char *)&g_R212_work->emRackPtr_0 + v7 * 4) - 60.0;
      matUpdate(ObjPtr);
      RoomSeCall(8u, &ObjPtr->pos_94, 0, 0, ObjPtr);
      r212Work2 = g_R212_work;
    }
    if ( (r212Work2->flags_2E & (uint16_t)__rol4__Ret) != 0 )
    {
      v12 = ObjPtr->matUpdate;
      ObjPtr->pos_94.y = *(float *)((char *)&r212Work2->emRackPtr_0 + v7 * 4);
      v12(ObjPtr);
      RoomSeCall(9u, &ObjPtr->pos_94, 0, 0, ObjPtr);
      r212Work2 = g_R212_work;
    }
    v13 = __ROL4__(__rol4__Ret, 8);
    if ( (r212Work2->flags_2C & v13) != 0 )
      r212Work2->emRackPtr_0->pos_94.y = r212Work2->emRackPtr_0->pos_94.y - 60.0;
    v14 = __ROL4__(__rol4__Ret, 0xC);
    if ( (r212Work2->flags_2C & v14) != 0 )
      r212Work2->emRackPtr_4->pos_94.y = r212Work2->emRackPtr_4->pos_94.y - 60.0;
    if ( (r212Work2->flags_2E & v13) != 0 )
      r212Work2->emRackPtr_0->pos_94.y = r212Work2->emRackPtr_0->pos_94.y + 60.0;
    if ( (r212Work2->flags_2E & v14) != 0 )
      r212Work2->emRackPtr_4->pos_94.y = r212Work2->emRackPtr_4->pos_94.y + 60.0;
    ++v7;
    __rol4__Ret = __ROL4__(__rol4__Ret, 1);
    if ( v7 >= 0xA )
      break;
  }
}

//======================================================================
// Evt_R212S00_Func
// FO: 0x004626A0 | RVA: 0x004632A0 | VA: 0x008632A0 | address: VERIFIED
// 1.1.0 FO: 0x00463910 | RVA: 0x00464510 | VA: 0x00864510 | code: same
// address taken by: r212_TrapInit
//======================================================================
void Evt_R212S00_Func(Event *pEvent)
{
  Event *event;
  uint32_t FuncType;
  uint32_t v3;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;

  event = pEvent;
  FuncType = pEvent->FuncType_F0;
  if ( FuncType )
  {
    v3 = FuncType - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        ObjPtr = SmdGetObjPtr(0x1B);
        ObjPtr->be_flag_4 |= 2u;
        scrObj = SmdGetObjPtr(0xC);
        scrObj->be_flag_4 |= 2u;
      }
    }
    else if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0100", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 0x40;
      }
    }
  }
  else
  {
    scrObj2 = SmdGetObjPtr(0x1B);
    scrObj2->be_flag_4 &= ~2u;
    scrObj3 = SmdGetObjPtr(0xC);
    scrObj3->be_flag_4 &= ~2u;
  }
}

//======================================================================
// r212_AshleyPointTo
// FO: 0x00462770 | RVA: 0x00463370 | VA: 0x00863370 | address: VERIFIED
// 1.1.0 FO: 0x004639E0 | RVA: 0x004645E0 | VA: 0x008645E0 | code: changed
// 1.0.6 code: src_106/st2/r212.cpp
// address taken by: r212_AdhleyToPointWait, r212_AshleyPointToCheck
//======================================================================
void r212_AshleyPointTo(cSubChar *pMod)
{
  GLOBAL_WK *game;
  int i;
  cObjScr *ObjPtr;

  ObjPtr = SmdGetObjPtr(0x15);
  switch ( pMod->r_no_2_FE )
  {
    case 0:
      game = pG;
      if ( pG->subCostume_4FCB == 2 )
      {
        cDmgInfo::set(&pMod->m_DmgInfo_328, 0, 0x80u);
        game = pG;
      }
      cModel::motionSet(
        pMod,
        (uint16_t *)((char *)game->pRoom_40 + game->pRoom_40[0x25]),
        0xAu,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
      ++pMod->r_no_2_FE;
      goto LABEL_5;
    case 1:
LABEL_5:
      if ( cModel::motionMove(pMod) )
      {
        cModel::motionSet(
          pMod,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]),
          0xAu,
          0,
          (MOTION_FLAGS_mb)1u,
          0);
        ++pMod->r_no_2_FE;
        MessageControl::MesSet(
          &cMesCtrl,
          g_R212_work->ashleyPointTo_msg_no_5C,
          0x64,
          0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
          0x1000052u,
          0,
          0,
          5);
        RoomSeCall(0x13u, &pMod->pos_94, 0, 0, pMod);
      }
      break;
    case 2:
      if ( cModel::motionMove(pMod) )
      {
        cModel::motionSet(
          pMod,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]),
          0xAu,
          0,
          (MOTION_FLAGS_mb)1u,
          0);
        ++pMod->r_no_2_FE;
        for ( i = 0; i < 0x10; ++i )
          MessageControl::Delete(&cMesCtrl, i);
      }
      break;
    case 3:
      if ( cModel::motionMove(pMod) )
      {
        if ( pG->subCostume_4FCB == 2 )
          cDmgInfo::clear(&pSUB->m_DmgInfo_328);
        *(uint32_t *)&pMod->r_no_0_FC = 0;
      }
      break;
    default:
      break;
  }
  pMod->ang_A0.y = Muku(&pMod->pos_94, &ObjPtr->pos_94, pMod->ang_A0.y, 0.39269909) + pMod->ang_A0.y;
}

//======================================================================
// r212_AshleyPointToCheck
// FO: 0x004629B0 | RVA: 0x004635B0 | VA: 0x008635B0 | address: VERIFIED
// 1.1.0 FO: 0x00463C20 | RVA: 0x00464820 | VA: 0x00864820 | code: same
// address taken by: r212_MesRoofDoor
//======================================================================
void r212_AshleyPointToCheck()
{
  SceSleep(0x96u);
  g_R212_work->ashleyPointTo_msg_no_5C = 3;
  if ( (pG->Flags_ROOM_0_174[0] & 0x1E000000) == 0 )
    SetSubAux(r212_AshleyPointTo, 0);
}

//======================================================================
// r212_DrillMove
// FO: 0x00462A00 | RVA: 0x00463600 | VA: 0x00863600 | address: VERIFIED
// 1.1.0 FO: 0x00463C70 | RVA: 0x00464870 | VA: 0x00864870 | code: same
// address taken by: r212_DrillAppearCheckEndProc
//======================================================================
void r212_DrillMove()
{
  cObjScr *scrObj;
  cObjScr *scrObj2;
  R212_WORK_mb *r212Work;
  float x;
  float z;
  char *v5;
  double v6;
  GLOBAL_WK *game;
  float pSVECSquareDistanceRet;
  cObjScr *ObjPtr;
  float pSVECSquareDistanceRet2;
  float v11;
  Vec b;

  ObjPtr = SmdGetObjPtr(0x2A);
  scrObj = SmdGetObjPtr(0x2B);
  scrObj2 = SmdGetObjPtr(0x2C);
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj->be_flag_4 |= 0x20u;
  scrObj2->be_flag_4 |= 0x20u;
  QuakeExec(0, 0, 0xBB8, 10.0, 2u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_DELETE, 2u, 0, 0);
  while ( 1 )
  {
    ObjPtr->pos_94.z = pG->deltaTime_70 * 40.0 + ObjPtr->pos_94.z;
    r212Work = g_R212_work;
    scrObj->pos_94.z = pG->deltaTime_70 * 40.0 + scrObj->pos_94.z;
    scrObj2->pos_94.z = 40.0 * pG->deltaTime_70 + scrObj2->pos_94.z;
    cSat::setCoord(r212Work->satPtr_60[0], &scrObj2->pos_94, &scrObj2->ang_A0);
    cSat::setCoord(g_R212_work->satPtr_60[1], &scrObj2->pos_94, &scrObj2->ang_A0);
    if ( !SceAtHitCheck(0xDu) )
      goto LABEL_11;
    x = scrObj2->pos_94.x;
    z = scrObj2->pos_94.z;
    b.y = scrObj2->pos_94.y;
    b.x = x;
    b.z = z;
    b.y = pPL->pos_94.y;
    pSVECSquareDistanceRet2 = PSVECSquareDistance(&pPL->pos_94, &b);
    pSVECSquareDistanceRet = PSVECSquareDistance(&pSUB->pos_94, &b);
    if ( pSVECSquareDistanceRet2 < 2890000.0 )
      break;
    if ( pG->subCostume_4FCB != 2 && pSVECSquareDistanceRet < 2890000.0 )
    {
      pG->subHpCur_4FB8 = 1;
      pSUB->m_DmgInfo_328.m_Timer_5 = 0;
      v5 = (char *)pSUB;
      goto LABEL_7;
    }
LABEL_11:
    if ( scrObj2->pos_94.z >= 16000.0 )
      goto LABEL_8;
    SceSleep(1u);
  }
  pG->playerHpCur_4FB4 = 1;
  pPL->m_DmgInfo_328.m_Timer_5 = 0;
  v5 = (char *)pPL;
LABEL_7:
  PlWepHitCheck2(0, (Vec *)(v5 + 0x94), (Vec *)(v5 + 0x94), 0x12u, 3u, 3000.0);
LABEL_8:
  QuakeKill(0);
  EffectEspDelete(ESP_CORE_FLAG_NO_DELETE, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_DELETE, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_DELETE, 2u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NONE, 0, 0, 0);
  SndStop(dword_87C85C, 0);
  RoomSeCall(1u, &scrObj2->pos_94, 0, 0, scrObj2);
  v6 = 0.0;
  game = pG;
  while ( 1 )
  {
    v11 = v6;
    if ( v11 >= 60.0 )
      break;
    scrObj->m_SpeedZ_334 = scrObj->m_SpeedZ_334 - game->deltaTime_70 * 0.002249999903142452;
    scrObj2->m_SpeedZ_334 = game->deltaTime_70 * 0.002749999985098839 + scrObj2->m_SpeedZ_334;
    SceSleep(1u);
    game = pG;
    v6 = pG->deltaTime_70 + v11;
  }
  ObjPtr->be_flag_4 &= ~0x20u;
  scrObj->be_flag_4 &= ~0x20u;
  scrObj2->be_flag_4 &= ~0x20u;
  pG->Flags_ROOM_0_174[0] |= 0x800000u;
  SndRoomStrStop(2);
}

//======================================================================
// r212_AshleyDrillAction
// FO: 0x00462DF0 | RVA: 0x004639F0 | VA: 0x008639F0 | address: VERIFIED
// 1.1.0 FO: 0x00464060 | RVA: 0x00464C60 | VA: 0x00864C60 | code: same
// address taken by: r212_DrillAppearCheck
//======================================================================
void r212_AshleyDrillAction(cSubChar *partner)
{
  switch ( partner->r_no_2_FE )
  {
    case 0:
      cModel::motionSet(partner, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
      ++partner->r_no_2_FE;
      goto LABEL_3;
    case 1:
LABEL_3:
      if ( cModel::motionMove(partner) )
      {
        cModel::motionSet(
          partner,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
          0xAu,
          0,
          (MOTION_FLAGS_mb)1u,
          0);
        EmSeCall(3u, &partner->pos_94, 3u, 0, 0, 0);
        ++partner->r_no_2_FE;
      }
      break;
    case 2:
      if ( cModel::motionMove(partner) )
      {
        cModel::motionSet(partner, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]), 0, 0, (MOTION_FLAGS_mb)5u, 0);
        ++partner->r_no_2_FE;
      }
      break;
    case 3:
      cModel::motionMove(partner);
      break;
    default:
      return;
  }
}

//======================================================================
// r212_DoorMessage
// FO: 0x00462F10 | RVA: 0x00463B10 | VA: 0x00863B10 | address: VERIFIED
// 1.1.0 FO: 0x00464180 | RVA: 0x00464D80 | VA: 0x00864D80 | code: same
// address taken by: r212_EventTrap
//======================================================================
void r212_DoorMessage()
{
  SceUpCut(0x76, 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_MES_COMMON);
}

//======================================================================
// r212_DoorLock
// FO: 0x00462F30 | RVA: 0x00463B30 | VA: 0x00863B30 | address: VERIFIED
// 1.1.0 FO: 0x004641A0 | RVA: 0x00464DA0 | VA: 0x00864DA0 | code: same
// address taken by: R212Init
// call: __thiscall
//======================================================================
void r212_DoorLock(void *this)
{
  cEm *ppEm;

  ppEm = (cEm *)this;
  if ( getRoomEtcDoor(0, (cEmDoor **)&ppEm, 1) )
    cEmDoor::setLock(
      (cEmDoor *)ppEm,
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1F]),
      (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
      0,
      0);
  if ( ppEm )
  {
    while ( cEmDoor::ckLock((cEmDoor *)ppEm) )
      SceSleep(1u);
    pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_06;
  }
}

//======================================================================
// cR212Door::open
// FO: 0x00462FE0 | RVA: 0x00463BE0 | VA: 0x00863BE0 | address: VERIFIED
// 1.1.0 FO: 0x00464250 | RVA: 0x00464E50 | VA: 0x00864E50 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cR212Door::open(cR212Door *this)
{
  uint32_t v2;
  uint16_t call_no;
  uint32_t roomSeCallRet;
  float x;
  cObj *ObjSmdPtr;
  uint32_t keyLockFlagIdx;
  uint32_t v8;
  uint16_t call_no2;
  uint32_t roomSeCallRet2;
  cObj *ObjSmdPtr2;
  double pos_y;

  if ( this->field_1 )
  {
    if ( this->field_1 != 1 )
    {
      if ( this->field_1 == 2 )
      {
        v2 = this->field_28;
        if ( v2 == 0x16 )
        {
          call_no = 0xF;
          SceAtSetEnable(9u, 0);
        }
        else if ( v2 == 0x22 )
        {
          call_no = 0xB;
          SceAtSetEnable(0x16u, 0);
        }
        else
        {
          call_no = 7;
          SceAtSetEnable(0xFu, 0);
          SceAtSetEnable(6u, 0);
        }
        SndStop(this->SndHandleId_1C, 0);
        roomSeCallRet = RoomSeCall(call_no, &this->ObjSmdPtr_4->pos_94, 0, 0, this->ObjSmdPtr_4);
        x = this->pos_8.x;
        this->SndHandleId_1C = roomSeCallRet;
        ObjSmdPtr = this->ObjSmdPtr_4;
        ObjSmdPtr->pos_94.x = x;
        ObjSmdPtr->pos_94.y = this->pos_8.y;
        ObjSmdPtr->pos_94.z = this->pos_8.z;
        this->ObjSmdPtr_4->pos_94.y = this->field_14 + this->ObjSmdPtr_4->pos_94.y;
        keyLockFlagIdx = this->keyLockFlagIdx_24;
        this->status_2C = 1;
        *(uint16_t *)&this->r_no_0 = 0;
        if ( keyLockFlagIdx )
          pG->Flags_KEY_LOCK_0_52EC[keyLockFlagIdx >> 5] |= 0x80000000 >> (keyLockFlagIdx & 0x1F);
      }
      return;
    }
  }
  else
  {
    v8 = this->field_28;
    if ( v8 == 0x16 )
    {
      SceAtSetEnable(0xAu, 0);
      call_no2 = 0xE;
    }
    else
    {
      call_no2 = 4 * (v8 == 0x22) + 6;
    }
    roomSeCallRet2 = RoomSeCall(call_no2, &this->ObjSmdPtr_4->pos_94, 0, 0, this->ObjSmdPtr_4);
    ++this->field_1;
    this->SndHandleId_1C = roomSeCallRet2;
  }
  this->ObjSmdPtr_4->pos_94.y = pG->deltaTime_70 * 30.0 + this->ObjSmdPtr_4->pos_94.y;
  ObjSmdPtr2 = this->ObjSmdPtr_4;
  pos_y = this->field_14 + this->pos_8.y;
  if ( ObjSmdPtr2->pos_94.y > pos_y )
  {
    ObjSmdPtr2->pos_94.y = pos_y;
    ++this->field_1;
  }
}

//======================================================================
// cR212Door::close
// FO: 0x004631C0 | RVA: 0x00463DC0 | VA: 0x00863DC0 | address: VERIFIED
// 1.1.0 FO: 0x00464430 | RVA: 0x00465030 | VA: 0x00865030 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cR212Door::close(cR212Door *this)
{
  uint16_t call_no;
  uint32_t v3;
  uint32_t roomSeCallRet;
  cObj *ObjSmdPtr;
  uint32_t v6;
  uint32_t keyLockFlagIdx;
  float pos_x;
  float pos_y;
  float pos_z;

  call_no = 0;
  switch ( this->field_1 )
  {
    case 0:
      v3 = this->field_28;
      if ( v3 == 0x16 )
      {
        call_no = 0x10;
        SceAtSetEnable(9u, 1);
      }
      else
      {
        if ( v3 != 0x22 )
        {
LABEL_7:
          roomSeCallRet = RoomSeCall(call_no, &this->ObjSmdPtr_4->pos_94, 0, 0, this->ObjSmdPtr_4);
          ++this->field_1;
          this->SndHandleId_1C = roomSeCallRet;
          goto LABEL_8;
        }
        call_no = 0xC;
        SceAtSetEnable(0x16u, 1);
      }
      this->field_18 = -50.0;
      goto LABEL_7;
    case 1:
LABEL_8:
      this->ObjSmdPtr_4->pos_94.y = pG->deltaTime_70 * this->field_18 + this->ObjSmdPtr_4->pos_94.y;
      ObjSmdPtr = this->ObjSmdPtr_4;
      this->field_18 = this->field_18 - pG->deltaTime_70 * 10.0;
      if ( this->pos_8.y > (double)ObjSmdPtr->pos_94.y )
      {
        ObjSmdPtr->pos_94.y = this->pos_8.y;
        ++this->field_1;
      }
      return;
    case 2:
      v6 = this->field_28;
      if ( v6 == 0x16 )
      {
        call_no = 0x11;
        SceAtSetEnable(0xAu, 1);
      }
      else if ( v6 == 0x22 )
      {
        call_no = 0xD;
      }
      this->SndHandleId_1C = RoomSeCall(call_no, &this->ObjSmdPtr_4->pos_94, 0, 0, this->ObjSmdPtr_4);
      this->deltaTimeRelated_30 = 5.0;
      this->deltaTimeRelated_30 = 1.0 - pG->deltaTime_70 + 5.0;
      ++this->field_1;
      goto LABEL_15;
    case 3:
LABEL_15:
      pos_x = fRand1_1() * 20.0 + this->pos_8.x;
      this->ObjSmdPtr_4->pos_94.x = pos_x;
      pos_y = fRand0_1() * 20.0 + this->pos_8.y;
      this->ObjSmdPtr_4->pos_94.y = pos_y;
      pos_z = fRand1_1() * 20.0 + this->pos_8.z;
      this->ObjSmdPtr_4->pos_94.z = pos_z;
      if ( this->deltaTimeRelated_30 <= 0.0 )
      {
        this->ObjSmdPtr_4->pos_94 = this->pos_8;
        this->deltaTimeRelated_30 = 30.0;
        this->deltaTimeRelated_30 = 1.0 - pG->deltaTime_70 + 30.0;
        ++this->field_1;
      }
      else
      {
        this->deltaTimeRelated_30 = this->deltaTimeRelated_30 - pG->deltaTime_70;
      }
      return;
    case 4:
      if ( this->deltaTimeRelated_30 <= 0.0 )
      {
        this->status_2C = 0;
        this->r_no_0 = 0;
      }
      else
      {
        this->deltaTimeRelated_30 = this->deltaTimeRelated_30 - pG->deltaTime_70;
      }
      keyLockFlagIdx = this->keyLockFlagIdx_24;
      if ( keyLockFlagIdx )
        Flags_KEY_LOCK_UnsetBit(keyLockFlagIdx);
      return;
    default:
      return;
  }
}

//======================================================================
// cR212Door::setOpen
// FO: 0x00463480 | RVA: 0x00464080 | VA: 0x00864080 | address: VERIFIED
// 1.1.0 FO: 0x004646F0 | RVA: 0x004652F0 | VA: 0x008652F0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cR212Door::setOpen(cR212Door *this)
{
  if ( this->field_20 && this->status_2C != 1 && this->r_no_0 != 1 )
  {
    this->status_2C = 4;
    *(uint16_t *)&this->r_no_0 = 1;
  }
}

//======================================================================
// cR212Door::setClose
// FO: 0x004634B0 | RVA: 0x004640B0 | VA: 0x008640B0 | address: VERIFIED
// 1.1.0 FO: 0x00464720 | RVA: 0x00465320 | VA: 0x00865320 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cR212Door::setClose(cR212Door *this)
{
  if ( this->field_20 && this->status_2C && this->r_no_0 != 2 )
  {
    this->status_2C = 4;
    *(uint16_t *)&this->r_no_0 = 2;
  }
}

//======================================================================
// cR212Door::setOpened
// FO: 0x004634E0 | RVA: 0x004640E0 | VA: 0x008640E0 | address: VERIFIED
// 1.1.0 FO: 0x00464750 | RVA: 0x00465350 | VA: 0x00865350 | code: same
// called by: R212Init, R237Init, r212_Puzzle, r212_PuzzleEndProc, r212_TrapInit
// call: __thiscall
//======================================================================
void cR212Door::setOpened(cR212Door *this)
{
  cObj *ObjSmdPtr;
  double pos_y;
  uint32_t v4;
  uint32_t keyLockFlagIdx;
  float v6;

  if ( this->field_20 )
  {
    ObjSmdPtr = this->ObjSmdPtr_4;
    pos_y = this->field_14 + this->pos_8.y;
    this->status_2C = 1;
    v6 = pos_y;
    ObjSmdPtr->pos_94.y = v6;
    v4 = this->field_28;
    *(uint16_t *)&this->r_no_0 = 0;
    if ( v4 == 0x16 )
    {
      SceAtSetEnable(9u, 0);
      SceAtSetEnable(0xAu, 0);
    }
    else if ( v4 == 0x22 )
    {
      SceAtSetEnable(0x16u, 0);
    }
    else
    {
      SceAtSetEnable(0xFu, 0);
      SceAtSetEnable(6u, 0);
    }
    SndStop(this->SndHandleId_1C, 0);
    keyLockFlagIdx = this->keyLockFlagIdx_24;
    if ( keyLockFlagIdx )
      pG->Flags_KEY_LOCK_0_52EC[keyLockFlagIdx >> 5] |= 0x80000000 >> (keyLockFlagIdx & 0x1F);
  }
}

//======================================================================
// cR212Door::setClosed
// FO: 0x004635B0 | RVA: 0x004641B0 | VA: 0x008641B0 | address: VERIFIED
// 1.1.0 FO: 0x00464820 | RVA: 0x00465420 | VA: 0x00865420 | code: same
// called by: r212_DrillAppearCheckEndProc, r212_EventTrap
// call: __thiscall
//======================================================================
void cR212Door::setClosed(cR212Door *this)
{
  cObj *ObjSmdPtr;
  double y;
  uint32_t v4;
  uint32_t keyLockFlagIdx;

  if ( this->field_20 )
  {
    ObjSmdPtr = this->ObjSmdPtr_4;
    y = this->pos_8.y;
    this->status_2C = 0;
    ObjSmdPtr->pos_94.y = y;
    v4 = this->field_28;
    *(uint16_t *)&this->r_no_0 = 0;
    if ( v4 == 0x16 )
    {
      SceAtSetEnable(9u, 1);
      SceAtSetEnable(0xAu, 1);
    }
    else if ( v4 == 0x22 )
    {
      SceAtSetEnable(0x16u, 1);
    }
    else
    {
      SceAtSetEnable(0xFu, 1);
    }
    SndStop(this->SndHandleId_1C, 0);
    keyLockFlagIdx = this->keyLockFlagIdx_24;
    if ( keyLockFlagIdx )
      pG->Flags_KEY_LOCK_0_52EC[keyLockFlagIdx >> 5] &= ~(0x80000000 >> (keyLockFlagIdx & 0x1F));
  }
}

//======================================================================
// cR212Door::getStatus
// FO: 0x00463660 | RVA: 0x00464260 | VA: 0x00864260 | address: VERIFIED
// 1.1.0 FO: 0x004648D0 | RVA: 0x004654D0 | VA: 0x008654D0 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
uint32_t cR212Door::getStatus(cR212Door *this)
{
  if ( this->field_20 )
    return this->status_2C;
  else
    return 0xFFFFFFFF;
}

//======================================================================
// r212_TreasureBoxOpen
// FO: 0x00463680 | RVA: 0x00464280 | VA: 0x00864280 | address: VERIFIED
// 1.1.0 FO: 0x004648F0 | RVA: 0x004654F0 | VA: 0x008654F0 | code: same
// address taken by: R212Init
//======================================================================
void r212_TreasureBoxOpen(int smdId0)
{
  if ( smdId0 == 6 )
  {
    OpenBoxMain(OpenBoxUpXM, 0, 0x5B, 6, 0xFFFFFFFF, 0xFFFFFFFF);
  }
  else if ( smdId0 == 0x3E )
  {
    OpenBoxMain(OpenBoxPosZP500, 0, 0x1B, 0x3E, 0xFFFFFFFF, 0xFFFFFFFF);
  }
}

//======================================================================
// r212_TreasureBoxOpened
// FO: 0x004636D0 | RVA: 0x004642D0 | VA: 0x008642D0 | address: VERIFIED
// 1.1.0 FO: 0x00464940 | RVA: 0x00465540 | VA: 0x00865540 | code: same
// address taken by: R212Init
//======================================================================
void r212_TreasureBoxOpened(int smdId0)
{
  if ( smdId0 == 6 )
  {
    OpenBoxMain(OpenBoxUpXM, 1, 0x5B, 6, 0xFFFFFFFF, 0xFFFFFFFF);
  }
  else if ( smdId0 == 0x3E )
  {
    OpenBoxMain(OpenBoxPosZP500, 1, 0x1B, 0x3E, 0xFFFFFFFF, 0xFFFFFFFF);
  }
}

//======================================================================
// r212_PuzzleEndProc
// FO: 0x00463720 | RVA: 0x00464320 | VA: 0x00864320 | address: VERIFIED
// 1.1.0 FO: 0x00464990 | RVA: 0x00465590 | VA: 0x00865590 | code: same
// address taken by: r212_Puzzle
//======================================================================
void r212_PuzzleEndProc()
{
  R212_WORK_mb *r212Work;

  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
    cR212Door::setOpened(&g_R212_work->door_70);
  CameraControl::Comeback(&CamCtrl, 0);
  r212Work = g_R212_work;
  g_R212_work->emRackPtr_0->be_flag_4 |= 2u;
  r212Work->emRackPtr_4->be_flag_4 |= 2u;
  SceEventEnd(0);
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r212_RoofTrapWatcher
// FO: 0x004637A0 | RVA: 0x004643A0 | VA: 0x008643A0 | address: VERIFIED
// 1.1.0 FO: 0x00464A10 | RVA: 0x00465610 | VA: 0x00865610 | code: same
// address taken by: r212_TrapInit
//======================================================================
void r212_RoofTrapWatcher()
{
  cEm *ObjPtr;
  int v1;
  uint32_t v2;
  cEmRack *emRack;
  uint32_t v4;
  uint8_t *v5;
  uint32_t v6;
  uint32_t v7;
  uint8_t Core_kind;
  bool flag;
  DWORD flagsRoom;
  R212_WORK_mb *r212Work;
  R212_WORK_mb *r212Work2;
  int v13;
  int v14;
  int v15;
  Vec a_b;
  Vec a;
  float v18;
  float v19;
  float v20;
  float v21;
  float v22;
  float v23;
  float v24;
  float v25;
  float v26;
  int v27;
  uint32_t v28[11];

  a.x = -2475.0;
  ObjPtr = (cEm *)SmdGetObjPtr(0x15);
  a.y = 5089.0;
  a.z = -7240.0;
  v27 = 2;
  v28[0] = 4;
  v18 = 1459.0;
  v1 = 0;
  v28[3] = 2;
  v19 = 5089.0;
  v28[4] = 4;
  v22 = 5089.0;
  v20 = -7240.0;
  v28[1] = 6;
  v28[2] = 0;
  v21 = -2475.0;
  v28[5] = 3;
  v28[6] = 5;
  v23 = -3270.0;
  v28[7] = 7;
  v28[8] = 1;
  v24 = 1476.0;
  v28[9] = 3;
  v28[0xA] = 5;
  v25 = 5089.0;
  v2 = 0x4C;
  v26 = -3266.0;
  do
  {
    PSVECSubtract((Vec *)((char *)&a + v1 * 4), &ObjPtr->pos_94, &a_b);
    emRack = (cEmRack *)SetEmHit(
                      (uint32_t)pG->pCore_48 + pG->pCore_48[8],
                      (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                      &a_b,
                      0,
                      0);
    *(cEmRack **)((char *)&g_R212_work->emRackPtr_0 + v2) = emRack;
    cEmHit::setParent((cEmHit *)emRack, ObjPtr, 0, 0);
    YarareInit(*(cEm **)((char *)&g_R212_work->emRackPtr_0 + v2), 0.0, 0.0, 0.0, 400.0, 0.0, 0, 1u);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v28[v1 - 1], ESP_CORE_FLAG_NO_DELETE, v28[v1], 0, 0);
    v2 += 4;
    v1 += 3;
  }
  while ( v2 < 0x5C );
  while ( 1 )
  {
    v4 = 3;
    v13 = 3;
    v5 = (uint8_t *)v28;
    v15 = 0x4C;
    v14 = 4;
    do
    {
      v6 = 0x80000000 >> (v4 & 0x1F);
      v7 = v4 >> 5;
      if ( (v6 & pG->Flags_ROOM_0_174[v7]) == 0
        && cEmHit::ckStatus(*(cEmHit **)((char *)&g_R212_work->emRackPtr_0 + v15)) == 1 )
      {
        pG->Flags_ROOM_0_174[v7] |= v6;
        Core_kind = *v5;
        EffectEspDelete(ESP_CORE_FLAG_NO_DELETE, *v5, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_DELETE, Core_kind, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NO_DELETE, Core_kind, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v5[4], ESP_CORE_FLAG_NONE, 0, 0, 0);
        RoomSeCall(0x12u, 0, 0, 0, 0);
      }
      v15 += 4;
      v4 = v13 + 1;
      v5 += 0xC;
      flag = v14-- == 1;
      ++v13;
    }
    while ( !flag );
    flagsRoom = pG->Flags_ROOM_0_174[0];
    if ( (flagsRoom & 0x10000000) != 0 && (flagsRoom & 0x8000000) != 0 && (flagsRoom & 0x4000000) != 0 && (flagsRoom & 0x2000000) != 0 )
      break;
    if ( SceAtHitCheck(7u) || SceAtHitCheck(8u) )
    {
      r212Work = g_R212_work;
      if ( g_R212_work->door_A4.field_20 && g_R212_work->door_A4.status_2C && g_R212_work->door_A4.r_no_0 != 2 )
      {
        g_R212_work->door_A4.status_2C = 4;
        *(uint16_t *)&r212Work->door_A4.r_no_0 = 2;
      }
    }
    SceSleep(1u);
  }
  r212Work2 = g_R212_work;
  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
  if ( r212Work2->door_A4.field_20 && r212Work2->door_A4.status_2C != 1 && r212Work2->door_A4.r_no_0 != 1 )
  {
    r212Work2->door_A4.status_2C = 4;
    *(uint16_t *)&r212Work2->door_A4.r_no_0 = 1;
  }
}

//======================================================================
// r212_MesRoofDoor
// FO: 0x00463B90 | RVA: 0x00464790 | VA: 0x00864790 | address: VERIFIED
// 1.1.0 FO: 0x00464E00 | RVA: 0x00465A00 | VA: 0x00865A00 | code: same
// address taken by: cR212Door::init
// call: __stdcall
//======================================================================
void r212_MesRoofDoor()
{
  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( (pG->Flags_ROOM_0_174[0] & 0x1000000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x1000000u;
    SceExec(0x14u, r212_AshleyPointToCheck, 0, 0, SCE_PRIO_2, 0);
  }
}

//======================================================================
// r212_AdhleyToPointWait
// FO: 0x00463C00 | RVA: 0x00464800 | VA: 0x00864800 | address: VERIFIED
// 1.1.0 FO: 0x00464E70 | RVA: 0x00465A70 | VA: 0x00865A70 | code: same
// address taken by: r212_RoofMove
//======================================================================
void r212_AdhleyToPointWait()
{
  SceSleep(0x2EEu);
  if ( (pG->Flags_ROOM_0_174[0] & 0x1000000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x1000000u;
    g_R212_work->ashleyPointTo_msg_no_5C = 5;
    if ( (pG->Flags_ROOM_0_174[0] & 0x1E000000) == 0 )
      SetSubAux(r212_AshleyPointTo, 0);
  }
  SceSleep(0x12Cu);
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
  {
    g_R212_work->ashleyPointTo_msg_no_5C = 4;
    SetSubAux(r212_AshleyPointTo, 0);
  }
}

//======================================================================
// r212_DrillEndCheck
// FO: 0x00463CB0 | RVA: 0x004648B0 | VA: 0x008648B0 | address: VERIFIED
// 1.1.0 FO: 0x00464F20 | RVA: 0x00465B20 | VA: 0x00865B20 | code: same
// address taken by: r212_DrillAppearCheckEndProc
//======================================================================
void r212_DrillEndCheck()
{
  GLOBAL_WK *game;
  ROOM_SAVE_DATA *RoomSavePtr;
  R212_WORK_mb *r212Work;

  while ( cEmWrap::isActive(&g_R212_work->emWrap_30) || cEmWrap::isActive(&g_R212_work->emWrap_3C) )
  {
    game = pG;
    if ( pG->subCostume_4FCB == 2 )
    {
      if ( (pG->Flags_ROOM_0_174[0] & 0x800000) != 0 )
        goto LABEL_9;
      if ( pSUB )
        cDmgInfo::set(&pSUB->m_DmgInfo_328, 0, 0xAu);
    }
    SceSleep(1u);
  }
  game = pG;
LABEL_9:
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, game->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  r212Work = g_R212_work;
  if ( !g_R212_work->door_D8.field_20 )
    goto LABEL_15;
  if ( g_R212_work->door_D8.status_2C != 1 && g_R212_work->door_D8.r_no_0 != 1 )
  {
    g_R212_work->door_D8.status_2C = 4;
    *(uint16_t *)&r212Work->door_D8.r_no_0 = 1;
  }
  while ( !r212Work->door_D8.field_20 || r212Work->door_D8.status_2C != 1 )
  {
LABEL_15:
    if ( pG->subCostume_4FCB == 2 && pSUB )
      cDmgInfo::set(&pSUB->m_DmgInfo_328, 0, 0xAu);
    SceSleep(1u);
    r212Work = g_R212_work;
  }
  SceSleep(5u);
  SubCharCtrl(SCC_CHASE, 0);
  SceAtDataReset(0);
}

//======================================================================
// cR212Door::init
// FO: 0x00463E20 | RVA: 0x00464A20 | VA: 0x00864A20 | address: VERIFIED
// 1.1.0 FO: 0x00465090 | RVA: 0x00465C90 | VA: 0x00865C90 | code: same
// called by: R212Init, R237Init
// call: __thiscall
//======================================================================
void cR212Door::init(cR212Door *this, int idx)
{
  cObjScr *ObjPtr;
  uint32_t v4;

  this->field_20 = 0;
  this->field_28 = idx;
  ObjPtr = SmdGetObjPtr(idx);
  this->ObjSmdPtr_4 = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    this->pos_8 = this->ObjSmdPtr_4->pos_94;
    v4 = this->field_28;
    switch ( v4 )
    {
      case 0x16:
        this->field_14 = 2400.0;
        SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r212_MesRoofDoor, 0, 1u);
        this->keyLockFlagIdx_24 = 0x4D;
        break;
      case 0x1B:
        this->keyLockFlagIdx_24 = 0x3A;
        this->field_14 = 2900.0;
        this->field_20 = 1;
        return;
      case 0x22:
        this->keyLockFlagIdx_24 = 0x39;
        this->field_14 = 2400.0;
        this->field_20 = 1;
        return;
    }
    this->field_20 = 1;
  }
}

//======================================================================
// cR212Door::move
// FO: 0x00463F10 | RVA: 0x00464B10 | VA: 0x00864B10 | address: VERIFIED
// 1.1.0 FO: 0x00465180 | RVA: 0x00465D80 | VA: 0x00865D80 | code: same
// called by: nobody found
// call: __thiscall
//======================================================================
void cR212Door::move(cR212Door *this)
{
  if ( this->field_20 )
    funcs_865DCB[this->r_no_0](this);
}

//======================================================================
// R212Main
// FO: 0x00463F30 | RVA: 0x00464B30 | VA: 0x00864B30 | address: VERIFIED
// 1.1.0 FO: 0x004651A0 | RVA: 0x00465DA0 | VA: 0x00865DA0 | code: same
// address taken by: prologSt2
//======================================================================
void R212Main()
{
  cObjScr *ObjPtr;

  ObjPtr = SmdGetObjPtr(0xC);
  r212_SetSwitchInfo();
  if ( g_R212_work->door_70.field_20 )
    funcs_865DCB[g_R212_work->door_70.r_no_0](&g_R212_work->door_70);
  if ( g_R212_work->door_A4.field_20 )
    funcs_865DCB[g_R212_work->door_A4.r_no_0](&g_R212_work->door_A4);
  if ( g_R212_work->door_D8.field_20 )
    funcs_865DCB[g_R212_work->door_D8.r_no_0](&g_R212_work->door_D8);
  cSat::setCoord(g_R212_work->satPtr_6C, &ObjPtr->pos_94, &ObjPtr->ang_A0);
}

//======================================================================
// r212_Puzzle
// FO: 0x00463FE0 | RVA: 0x00464BE0 | VA: 0x00864BE0 | address: VERIFIED
// 1.1.0 FO: 0x00465250 | RVA: 0x00465E50 | VA: 0x00865E50 | code: same
// address taken by: r212_TrapInit
//======================================================================
void r212_Puzzle()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  uint32_t *v2;
  int v3;
  uint16_t curRoomId;
  ROOM_SAVE_DATA *roomSave2;
  uint32_t v6;
  uint16_t curRoomId2;
  ROOM_SAVE_DATA *roomSave3;
  R212_WORK_mb *r212Work;
  R212_WORK_mb *r212Work2;
  int __rol4__Ret;

  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    if ( (g_R212_work->flags_28 & 0xF) == 0xF )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    }
    if ( DebugTrg(0) )
    {
      roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave->save_flg_4[0] |= 0x40000000u;
    }
    SceSleep(1u);
  }
  __rol4__Ret = 1;
  v2 = (uint32_t *)&unk_826498;
  do
  {
    if ( (__ROL4__(__rol4__Ret, 8) & g_R212_work->flags_28) != 0 )
    {
      v3 = v2[-1];
      curRoomId = pG->curRoomId_4FAC;
      if ( v3 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      roomSave2 = cRoomData::getRoomSavePtr(&RoomData, curRoomId);
      roomSave2->save_flg_4[(uint32_t)v3 >> 5] |= 0x80000000 >> (v3 & 0x1F);
    }
    if ( (__ROL4__(__rol4__Ret, 0xC) & g_R212_work->flags_28) != 0 )
    {
      v6 = *v2;
      curRoomId2 = pG->curRoomId_4FAC;
      if ( (int)*v2 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      roomSave3 = cRoomData::getRoomSavePtr(&RoomData, curRoomId2);
      roomSave3->save_flg_4[v6 >> 5] |= 0x80000000 >> (v6 & 0x1F);
    }
    v2 += 2;
    __rol4__Ret = __ROL4__(__rol4__Ret, 1);
  }
  while ( (int)v2 < (int)&stru_8264B4[0].y );
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 3);
  r212Work = g_R212_work;
  g_R212_work->emRackPtr_0->be_flag_4 &= ~2u;
  r212Work->emRackPtr_4->be_flag_4 &= ~2u;
  r212Work->emRackPtr_0->dirFlag_DF8 |= 0x20u;
  r212Work->emRackPtr_4->dirFlag_DF8 |= 0x20u;
  if ( r212Work->door_70.field_20 && r212Work->door_70.status_2C != 1 && r212Work->door_70.r_no_0 != 1 )
  {
    r212Work->door_70.status_2C = 4;
    *(uint16_t *)&r212Work->door_70.r_no_0 = 1;
  }
  SceSetEventCancel(1, r212_PuzzleEndProc, 0, 1, 1);
  while ( !g_R212_work->door_70.field_20 || g_R212_work->door_70.status_2C != 1 )
    SceSleep(1u);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
    cR212Door::setOpened(&g_R212_work->door_70);
  CameraControl::Comeback(&CamCtrl, 0);
  r212Work2 = g_R212_work;
  g_R212_work->emRackPtr_0->be_flag_4 |= 2u;
  r212Work2->emRackPtr_4->be_flag_4 |= 2u;
  SceEventEnd(0);
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r212_RoofMove
// FO: 0x00464370 | RVA: 0x00464F70 | VA: 0x00864F70 | address: VERIFIED
// 1.1.0 FO: 0x004655E0 | RVA: 0x004661E0 | VA: 0x008661E0 | code: same
// address taken by: r212_EventTrap
//======================================================================
void r212_RoofMove()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  uint32_t roomSeCallRet;
  GLOBAL_WK *game;
  double v5;
  double v6;
  float deltaTime;
  float v8;
  cObjScr *scrObj3;
  Vec pos;

  pos.x = -768.0;
  pos.y = 0.0;
  pos.z = -6180.0;
  ObjPtr = SmdGetObjPtr(0xC);
  scrObj = SmdGetObjPtr(0x15);
  scrObj2 = SmdGetObjPtr(0x1A);
  scrObj3 = SmdGetObjPtr(0);
  roomSeCallRet = RoomSeCall(0x14u, &pos, 0, 0, 0);
  scrObj2->be_flag_4 |= 2u;
  ObjPtr->be_flag_4 |= 2u;
  scrObj->be_flag_4 |= 2u;
  dword_87C858 = roomSeCallRet;
  ObjPtr->be_flag_4 |= 0x20u;
  scrObj2->be_flag_4 |= 0x20u;
  scrObj->be_flag_4 |= 0x20u;
  scrObj3->be_flag_4 |= 0x1020u;
  QuakeExec(0, 0, 0xBB8, 5.0, 2u);
  SceExec(0x14u, r212_AdhleyToPointWait, 0, 0, SCE_PRIO_2, 0);
  game = pG;
  deltaTime = 0.0;
  do
  {
    v5 = 2.0;
    v6 = deltaTime;
    if ( deltaTime > 10.0 )
    {
      v8 = v6 - 10.0;
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      game = pG;
      v6 = v8;
      v5 = 2.0;
    }
    deltaTime = v6 + game->deltaTime_70;
    ObjPtr->pos_94.y = ObjPtr->pos_94.y - game->deltaTime_70 * v5;
    scrObj2->pos_94.y = scrObj2->pos_94.y - pG->deltaTime_70 * v5;
    scrObj->pos_94.y = scrObj->pos_94.y - pG->deltaTime_70 * v5;
    scrObj3->pos_94.y = scrObj3->pos_94.y - v5 * pG->deltaTime_70;
    if ( ObjPtr->pos_94.y <= -2750.0 )
    {
      SndStop(dword_87C858, 0);
      RoomSeCall(0x16u, &pos, 0, 0, 0);
      SceEventStart(0);
      CameraControl::CutCall(&CamCtrl, 8);
      while ( ObjPtr->pos_94.y >= -3500.0 )
      {
        ObjPtr->pos_94.y = ObjPtr->pos_94.y - pG->deltaTime_70 * 30.0;
        scrObj2->pos_94.y = scrObj2->pos_94.y - pG->deltaTime_70 * 30.0;
        scrObj->pos_94.y = scrObj->pos_94.y - pG->deltaTime_70 * 30.0;
        scrObj3->pos_94.y = scrObj3->pos_94.y - 30.0 * pG->deltaTime_70;
        SceSleep(1u);
      }
      while ( ObjPtr->pos_94.y >= -5000.0 )
      {
        ObjPtr->pos_94.y = ObjPtr->pos_94.y - pG->deltaTime_70 * 100.0;
        scrObj2->pos_94.y = scrObj2->pos_94.y - pG->deltaTime_70 * 100.0;
        scrObj->pos_94.y = scrObj->pos_94.y - pG->deltaTime_70 * 100.0;
        scrObj3->pos_94.y = scrObj3->pos_94.y - 100.0 * pG->deltaTime_70;
        SceSleep(1u);
      }
      QuakeExec(0, 0, 0xA, 10.0, 2u);
      SndStop(dword_87C858, 0);
      RoomSeCall(0x15u, &pos, 0, 0, 0);
      DiedemoExec(0x2D, 0);
    }
    SceSleep(1u);
    game = pG;
  }
  while ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 );
  SndStop(dword_87C858, 0);
  RoomSeCall(0x15u, &pos, 0, 0, 0);
  SndRoomStrStop(2);
  SndBgmTblSet(0x212u, 1u);
  QuakeKill(0);
  SceSleep(2u);
  ObjPtr->be_flag_4 &= ~0x20u;
  scrObj2->be_flag_4 &= ~0x20u;
  scrObj->be_flag_4 &= ~0x20u;
  scrObj3->be_flag_4 &= ~0x20u;
}

//======================================================================
// r212_DrillAppearCheckEndProc
// FO: 0x00464850 | RVA: 0x00465450 | VA: 0x00865450 | address: VERIFIED
// 1.1.0 FO: 0x00465AC0 | RVA: 0x004666C0 | VA: 0x008666C0 | code: same
// called by: r212_DrillAppearCheck
// call: void __usercall r212_DrillAppearCheckEndProc(int a1@<esi>)
//======================================================================
void r212_DrillAppearCheckEndProc(int a1)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cPlayer *player;
  cSubChar *partner;
  Vec newPos;

  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
  {
    cR212Door::setClosed(&g_R212_work->door_D8);
    ObjPtr = SmdGetObjPtr(0x32);
    ObjPtr->be_flag_4 &= ~2u;
    scrObj = SmdGetObjPtr(0x2C);
    dword_87C85C = RoomSeCall(0, &scrObj->pos_94, 0, 0x80000000, 0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    SndStop(g_R212_work->SndHandleId_10C, 0);
  }
  if ( SceAtHitCheck(0xEu) )
  {
    newPos.x = -15140.0;
    newPos.y = 0.0;
    player = pPL;
    newPos.z = 19300.0;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = 3.0899999;
    newPos.z = 0.0;
    cModel::setAng(player, &newPos);
  }
  SubCharCtrl(SCC_AUX_MOT, 0);
  newPos.x = -15000.0;
  newPos.y = 0.0;
  newPos.z = 16160.0;
  partner = pSUB;
  cModel::setPos(pSUB, &newPos);
  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  cModel::setAng(partner, &newPos);
  cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]), 0, 0, (MOTION_FLAGS_mb)5u, 0);
  cEmWrap::setNoSuspend(&g_R212_work->emWrap_30, 0);
  cEmWrap::setNoSuspend(&g_R212_work->emWrap_3C, 0);
  ((void (__thiscall *)(cSubChar *, uint32_t, int))pSUB->setNoSuspend)(pSUB, 0, a1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  g_R212_work->satPtr_60[2]->m_Flag_2A &= ~4u;
  SceExec(0x14u, r212_DrillMove, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r212_DrillEndCheck, 0, 0, SCE_PRIO_2, 0);
}
// 4666C0: could not find valid save-restore pair for esi

//======================================================================
// r212_EventTrap
// FO: 0x00464AC0 | RVA: 0x004656C0 | VA: 0x008656C0 | address: VERIFIED
// 1.1.0 FO: 0x00465D30 | RVA: 0x00466930 | VA: 0x00866930 | code: same
// address taken by: r212_TrapInit
//======================================================================
void r212_EventTrap()
{
  MODULE_DAT *moduleDat;
  ROOM_SAVE_DATA *RoomSavePtr;
  char *nameChangeRet;
  EvdHead *TempDataBuff;
  cPlayer *player;
  cSubChar *partner;
  Vec vec2;
  Vec newAng;
  Vec newPos;

  newPos.x = -508.0;
  newPos.y = 0.0;
  newPos.z = -2166.0;
  moduleDat = SearchEmModule(0x11u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  if ( cDataUnit::waitLoadOk(g_R212_work->dataUnitPtr_r212s00_48) && moduleDat )
  {
    nameChangeRet = EventMgr::NameChange(&EvtMgr, "evd/r212s00.evd");
    __GXLoadImagePack(((uint8_t)((nameChangeRet[4] == 0x73) + 0xD) << 0x18) + 0x212000, 0);
    if ( moduleDat->DataSize_8C < g_R212_work->dataUnitPtr_r212s00_48->m_size_24 )
    {
      TempDataBuff = (EvdHead *)__EventGetTempDataBuff(g_R212_work->dataUnitPtr_r212s00_48->m_size_24);
      if ( TempDataBuff )
      {
        memcpy(
          TempDataBuff,
          g_R212_work->dataUnitPtr_r212s00_48->m_addr_10,
          g_R212_work->dataUnitPtr_r212s00_48->m_size_24);
        EventMgr::SetEvt(&EvtMgr, TempDataBuff, 0);
        while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
          SceSleep(1u);
        SceSleep(1u);
        __EventReleaseTempDataBuff(TempDataBuff);
      }
      else
      {
        OSReport(aR212EventtrapW);
      }
    }
    else
    {
      MemorySwap(
        moduleDat->pData_84,
        g_R212_work->dataUnitPtr_r212s00_48->m_addr_10,
        g_R212_work->dataUnitPtr_r212s00_48->m_size_24);
      EventMgr::SetEvt(&EvtMgr, (EvdHead *)moduleDat->pData_84, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      MemorySwap(
        moduleDat->pData_84,
        g_R212_work->dataUnitPtr_r212s00_48->m_addr_10,
        g_R212_work->dataUnitPtr_r212s00_48->m_size_24);
    }
    GXCommandQueue_EnqueueCmd(0xD212000);
    GXCommandQueue_EnqueueCmd(0xE212000);
    cDataUnit::setCommand(g_R212_work->dataUnitPtr_r212s00_48, CMND_DEL_DATA, 0, 0);
  }
  player = pPL;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = -2.6800001;
  newAng.z = 0.0;
  cModel::setAng(player, &newAng);
  if ( pSUB )
  {
    partner = pSUB;
    cModel::setPos(pSUB, &newPos);
    vec2.x = 0.0;
    vec2.y = -2.6800001;
    vec2.z = 0.0;
    cModel::setAng(partner, &vec2);
    SubCharCtrl(SCC_CHASE, 0);
  }
  cR212Door::setClosed(&g_R212_work->door_70);
  SceExec(0x14u, r212_RoofMove, 0, 0, SCE_PRIO_2, 0);
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r212_DoorMessage, 0, 1u);
  SceEventEnd(0);
}

//======================================================================
// r212_DrillAppearCheck
// FO: 0x00464E50 | RVA: 0x00465A50 | VA: 0x00865A50 | address: VERIFIED
// 1.1.0 FO: 0x004660C0 | RVA: 0x00466CC0 | VA: 0x00866CC0 | code: same
// address taken by: r212_TrapInit
// call: void __usercall r212_DrillAppearCheck(int a1@<esi>)
//======================================================================
void r212_DrillAppearCheck(int a1)
{
  cSubChar *partner;
  R212_WORK_mb *r212Work;
  int v3;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  Vec newPos;

  while ( !pSUB || !SceAtCheckHitModel(0x13u, pSUB) )
    SceSleep(1u);
  SndRoomStrStart(1u, 0, 1);
  SceEventStart(0);
  cEmWrap::setNoSuspend(&g_R212_work->emWrap_30, 1u);
  cEmWrap::setNoSuspend(&g_R212_work->emWrap_3C, 1u);
  pSUB->setNoSuspend(pSUB, 1);
  newPos.x = -15000.0;
  newPos.y = 0.0;
  partner = pSUB;
  newPos.z = 16160.0;
  cModel::setPos(pSUB, &newPos);
  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  cModel::setAng(partner, &newPos);
  SetSubAux(r212_AshleyDrillAction, 0);
  CameraControl::CutCall(&CamCtrl, 9);
  pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
  SceSetEventCancel(1, r212_DrillAppearCheckEndProc, 0, 1, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  r212Work = g_R212_work;
  v3 = a1;
  if ( !g_R212_work->door_D8.field_20 )
    goto LABEL_10;
  if ( g_R212_work->door_D8.status_2C && g_R212_work->door_D8.r_no_0 != 2 )
  {
    g_R212_work->door_D8.status_2C = 4;
    *(uint16_t *)&r212Work->door_D8.r_no_0 = 2;
  }
  while ( !r212Work->door_D8.field_20 || r212Work->door_D8.status_2C )
  {
LABEL_10:
    SceSleep(1u);
    r212Work = g_R212_work;
  }
  SceSleep(0x1Eu);
  ObjPtr = SmdGetObjPtr(0x2C);
  dword_87C85C = RoomSeCall(0, &ObjPtr->pos_94, 0, 0x80000000, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  scrObj = SmdGetObjPtr(0x32);
  scrObj->be_flag_4 &= ~2u;
  CameraControl::CutCall(&CamCtrl, 4);
  SceSleep(0xAu);
  SndStop(dword_87C85C, 0);
  g_R212_work->SndHandleId_10C = RoomSeCall(2u, 0, 0, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 5);
  g_R212_work->SndHandleId_10C = EmSeCall(0x1Au, 0, 0x11u, 0, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 6);
  g_R212_work->SndHandleId_10C = EmSeCall(0x4Eu, 0, 0x11u, 0, 0, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r212_DrillAppearCheckEndProc(v3);
}
// 466CC0: could not find valid save-restore pair for esi

//======================================================================
// r212_TrapInit
// FO: 0x00465200 | RVA: 0x00465E00 | VA: 0x00865E00 | address: VERIFIED
// 1.1.0 FO: 0x00466470 | RVA: 0x00467070 | VA: 0x00867070 | code: same
// called by: R212Init
//======================================================================
void r212_TrapInit()
{
  cObjScr *ObjPtr;
  char *nameChangeRet;
  cDataUnit *dataUnit;
  uint32_t *v3;
  int v4;
  uint16_t curRoomId;
  uint32_t v6;
  uint16_t curRoomId2;
  cEmRack *emRackPtr;
  GLOBAL_WK *game;
  cObjScr *scrObj;
  cR212Door *p_door;
  cObjScr *scrObj2;
  cEm *Ptr;
  cEm *em;
  uint32_t v15;
  cObjScr *scrObj3;
  cModel_vtbl *v17;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  Vec *p_ang;
  Vec *p_pos;
  Vec *newPos;
  Vec pPos;
  float v24[3];
  Vec pAng;

  ObjPtr = SmdGetObjPtr(0x1A);
  ObjPtr->be_flag_4 &= ~2u;
  g_R212_work->satPtr_6C = cSatMgr::create(
                             &EatMgr,
                             (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                             0,
                             &ObjPtr->pos_94,
                             &ObjPtr->ang_A0,
                             2u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r212_EventTrap, 0, 1u);
    nameChangeRet = EventMgr::NameChange(&EvtMgr, "evd/r212s00.evd");
    dataUnit = cDataCtrl::setData(&DC, nameChangeRet);
    g_R212_work->dataUnitPtr_r212s00_48 = dataUnit;
    cDataUnit::setCommand(dataUnit, CMND_ARAM_LOAD, 0, 0);
    EventMgr::SetFunc(&EvtMgr, "evt_r212s00_func", Evt_R212S00_Func);
    SceExec(0x14u, r212_RoofTrapWatcher, 0, 0, SCE_PRIO_2, 0);
  }
  SceAtSetEnable(9u, 0);
  if ( getRoomEtcRack(5u, &g_R212_work->emRackPtr_0, 1) )
    cEmRack::setRange(g_R212_work->emRackPtr_0, 4600.0, 2800.0, 7256.0, 2800.0);
  if ( getRoomEtcRack(6u, &g_R212_work->emRackPtr_4, 1) )
    cEmRack::setRange(g_R212_work->emRackPtr_4, 5300.0, 2800.0, 6556.0, 2800.0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    SceAtSetEnable(6u, 0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
      cR212Door::setOpened(&g_R212_work->door_70);
    newPos = stru_8264B4;
    v3 = (uint32_t *)&unk_826498;
    do
    {
      v4 = v3[-1];
      curRoomId = pG->curRoomId_4FAC;
      if ( v4 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
        MEMORY[0x11111111] = 0;
      }
      if ( ((0x80000000 >> (v4 & 0x1F))
          & cRoomData::getRoomSavePtr(&RoomData, curRoomId)->save_flg_4[(uint32_t)v4 >> 5]) != 0
        && g_R212_work->emRackPtr_0 )
      {
        cModel::setPos(g_R212_work->emRackPtr_0, newPos);
        g_R212_work->emRackPtr_0->dirFlag_DF8 |= 0x20u;
      }
      v6 = *v3;
      curRoomId2 = pG->curRoomId_4FAC;
      if ( (int)*v3 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
        MEMORY[0x11111111] = 0;
      }
      if ( ((0x80000000 >> (v6 & 0x1F)) & cRoomData::getRoomSavePtr(&RoomData, curRoomId2)->save_flg_4[v6 >> 5]) != 0 )
      {
        emRackPtr = g_R212_work->emRackPtr_4;
        if ( emRackPtr )
        {
          cModel::setPos(emRackPtr, newPos);
          g_R212_work->emRackPtr_4->dirFlag_DF8 |= 0x20u;
        }
      }
      ++newPos;
      v3 += 2;
    }
    while ( (int)v3 < (int)&stru_8264B4[0].y );
  }
  else
  {
    SceExec(0x14u, r212_Puzzle, 0, 0, SCE_PRIO_2, 0);
    game = pG;
    if ( (pG->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) != 0 )
      goto LABEL_26;
    pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
    SubCharInit(1u, &pPL->pos_94, pPL->ang_A0.y);
    SubCharCtrl(SCC_CHASE, 0);
  }
  game = pG;
LABEL_26:
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  g_R212_work->satPtr_8[0] = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)game->pRoom_40 + game->pRoom_40[5]),
                               0,
                               &pPos,
                               &pPos,
                               8u);
  g_R212_work->satPtr_8[1] = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                               0,
                               &pPos,
                               &pPos,
                               7u);
  g_R212_work->satPtr_8[2] = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                               0,
                               &pPos,
                               &pPos,
                               6u);
  g_R212_work->satPtr_8[3] = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                               0,
                               &pPos,
                               &pPos,
                               9u);
  g_R212_work->SmdObj_posY_18[0] = SmdGetObjPtr(0xD)->pos_94.y;
  g_R212_work->SmdObj_posY_18[1] = SmdGetObjPtr(0xF)->pos_94.y;
  g_R212_work->SmdObj_posY_18[2] = SmdGetObjPtr(0x12)->pos_94.y;
  scrObj = SmdGetObjPtr(0x10);
  p_door = &g_R212_work->door_D8;
  g_R212_work->SmdObj_posY_18[3] = scrObj->pos_94.y;
  cR212Door::setOpened(p_door);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    v15 = 0;
    v24[0] = 13363.0;
    LODWORD(pAng.x) = 0x2A;
    LODWORD(pAng.y) = 0x2B;
    v24[1] = 15384.0;
    LODWORD(pAng.z) = 0x2C;
    v24[2] = 16017.0;
    do
    {
      scrObj3 = SmdGetObjPtr(*(uint32_t *)((char *)&pAng.x + v15 * 4));
      v17 = scrObj3->__vftable;
      scrObj3->pos_94.z = v24[v15];
      v17->matUpdate(scrObj3);
      scrObj3->be_flag_4 &= ~0x20u;
      ++v15;
    }
    while ( v15 < 3 );
    scrObj4 = SmdGetObjPtr(0x32);
    scrObj4->be_flag_4 &= ~2u;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  else
  {
    scrObj2 = SmdGetObjPtr(0x2A);
    if ( cEmWrap::setEm(&g_R212_work->emWrap_30, 0xD7u, 4, 1, 1, 0) )
    {
      Ptr = cEmWrap::getPtr(&g_R212_work->emWrap_30);
      ((void (__thiscall *)(cEm *, char *, char *, cObjScr *, uint32_t))Ptr->__vftable[2].setItem)(
        Ptr,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x21],
        (char *)pG->pRoom_40 + pG->pRoom_40[0x22],
        scrObj2,
        0);
    }
    if ( cEmWrap::setEm(&g_R212_work->emWrap_3C, 0xD8u, 4, 1, 1, 0) )
    {
      em = cEmWrap::getPtr(&g_R212_work->emWrap_3C);
      ((void (__thiscall *)(cEm *, char *, char *, cObjScr *, int))em->__vftable[2].setItem)(
        em,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x21],
        (char *)pG->pRoom_40 + pG->pRoom_40[0x22],
        scrObj2,
        1);
    }
    SceExec(0x14u, r212_DrillAppearCheck, 0, 0, SCE_PRIO_2, 0);
  }
  scrObj5 = SmdGetObjPtr(0x2C);
  pAng.x = 0.0;
  pAng.y = 0.0;
  p_ang = &scrObj5->ang_A0;
  pAng.z = 0.0;
  p_pos = &scrObj5->pos_94;
  g_R212_work->satPtr_60[0] = cSatMgr::create(
                                &SatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                                0,
                                &scrObj5->pos_94,
                                &scrObj5->ang_A0,
                                1u);
  g_R212_work->satPtr_60[1] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                                0,
                                p_pos,
                                p_ang,
                                3u);
  g_R212_work->satPtr_60[2] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                                0,
                                &pAng,
                                &pAng,
                                1u);
}

//======================================================================
// R212Init
// FO: 0x00465A50 | RVA: 0x00466650 | VA: 0x00866650 | address: VERIFIED
// 1.1.0 FO: 0x00466CC0 | RVA: 0x004678C0 | VA: 0x008678C0 | code: same
// address taken by: prologSt2
//======================================================================
void R212Init()
{
  g_R212_work = (R212_WORK_mb *)mem_calloc(0x110u, 0, 0, 1, 0xDu);
  cR212Door::init(&g_R212_work->door_70, 0x1B);
  cR212Door::init(&g_R212_work->door_A4, 0x16);
  cR212Door::init(&g_R212_work->door_D8, 0x22);
  cR212Door::setOpened(&g_R212_work->door_A4);
  cR212Door::setOpened(&g_R212_work->door_D8);
  r212_TrapInit();
  SceExec(0x14u, r212_DoorLock, 0, 0, SCE_PRIO_2, 0);
  SceSetItemEvent(0xB, 0x81, 3u, 0xA, r212_TreasureBoxOpen, r212_TreasureBoxOpened, (void *)6, 0);
  SceSetItemEvent(0xC, 0x80, 4u, 0xB, r212_TreasureBoxOpen, r212_TreasureBoxOpened, (void *)0x3E, 0);
}

//======================================================================
// dynInit_flt_87C860_plusPi_7002D0
// FO: 0x006FF6D0 | RVA: 0x007002D0 | VA: 0x00B002D0 | address: VERIFIED
// 1.1.0 FO: 0x00700A20 | RVA: 0x00701620 | VA: 0x00B01620 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C860_plusPi_7002D0()
{
  flt_87C860 = flt_8264E8 + 3.141592741012573;
}

