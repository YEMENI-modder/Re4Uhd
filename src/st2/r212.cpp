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
void __cdecl r212_SetSwitchInfo()
{
  uint32_t v0; // esi
  int v1; // edi
  bool v2; // zf
  R212_WORK_mb *v3; // eax
  uint16_t flags_28; // cx
  uint16_t flags_2A; // si
  int v6; // ebx
  unsigned int v7; // edi
  uint32_t *v8; // eax
  cObjScr *ObjPtr; // esi
  R212_WORK_mb *v10; // eax
  void (__thiscall *matUpdate)(cCoord *__hidden); // eax
  void (__thiscall *v12)(cCoord *__hidden); // edx
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // cx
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
  v0 = 2;
  v1 = 4;
  do
  {
    v2 = !SceAtCheckHitModel(v0, pPL);
    v3 = g_R212_work;
    if ( !v2 )
      g_R212_work->flags_28 |= 1 << (v0 - 2);
    if ( pSUB )
    {
      v2 = !SceAtCheckHitModel(v0, pSUB);
      v3 = g_R212_work;
      if ( !v2 )
        g_R212_work->flags_28 |= 1 << (v0 - 2);
    }
    if ( v3->emRackPtr_0 )
    {
      v2 = !SceAtCheckHitModel(v0, v3->emRackPtr_0);
      v3 = g_R212_work;
      if ( !v2 )
        g_R212_work->flags_28 |= (unsigned __int16)(1 << (v0 - 2)) | (unsigned __int16)(1 << (v0 + 6));
    }
    if ( v3->emRackPtr_4 )
    {
      v2 = !SceAtCheckHitModel(v0, v3->emRackPtr_4);
      v3 = g_R212_work;
      if ( !v2 )
        g_R212_work->flags_28 |= (unsigned __int16)(1 << (v0 - 2)) | (unsigned __int16)(1 << (v0 + 0xA));
    }
    ++v0;
    --v1;
  }
  while ( v1 );
  flags_28 = v3->flags_28;
  flags_2A = v3->flags_2A;
  v3->flags_2C = flags_28 & (flags_2A ^ flags_28);
  v3->flags_2E = flags_2A & (flags_2A ^ flags_28);
  v3->flags_2A = flags_28;
  v6 = 1;
  v7 = 6;
  v8 = v15;
  for ( i = v15; ; v8 = i )
  {
    ObjPtr = SmdGetObjPtr(v8[v7]);
    v10 = g_R212_work;
    if ( (g_R212_work->flags_2C & (unsigned __int16)v6) != 0 )
    {
      matUpdate = ObjPtr->matUpdate;
      ObjPtr->pos_94.y = *(float *)((char *)&g_R212_work->emRackPtr_0 + v7 * 4) - 60.0;
      matUpdate(ObjPtr);
      RoomSeCall(8u, &ObjPtr->pos_94, 0, 0, ObjPtr);
      v10 = g_R212_work;
    }
    if ( (v10->flags_2E & (unsigned __int16)v6) != 0 )
    {
      v12 = ObjPtr->matUpdate;
      ObjPtr->pos_94.y = *(float *)((char *)&v10->emRackPtr_0 + v7 * 4);
      v12(ObjPtr);
      RoomSeCall(9u, &ObjPtr->pos_94, 0, 0, ObjPtr);
      v10 = g_R212_work;
    }
    v13 = __ROL4__(v6, 8);
    if ( (v10->flags_2C & v13) != 0 )
      v10->emRackPtr_0->pos_94.y = v10->emRackPtr_0->pos_94.y - 60.0;
    v14 = __ROL4__(v6, 0xC);
    if ( (v10->flags_2C & v14) != 0 )
      v10->emRackPtr_4->pos_94.y = v10->emRackPtr_4->pos_94.y - 60.0;
    if ( (v10->flags_2E & v13) != 0 )
      v10->emRackPtr_0->pos_94.y = v10->emRackPtr_0->pos_94.y + 60.0;
    if ( (v10->flags_2E & v14) != 0 )
      v10->emRackPtr_4->pos_94.y = v10->emRackPtr_4->pos_94.y + 60.0;
    ++v7;
    v6 = __ROL4__(v6, 1);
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
void __cdecl Evt_R212S00_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // eax

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        ObjPtr = SmdGetObjPtr(0x1B);
        ObjPtr->be_flag_4 |= 2u;
        v5 = SmdGetObjPtr(0xC);
        v5->be_flag_4 |= 2u;
      }
    }
    else if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 0x40;
      }
    }
  }
  else
  {
    v6 = SmdGetObjPtr(0x1B);
    v6->be_flag_4 &= ~2u;
    v7 = SmdGetObjPtr(0xC);
    v7->be_flag_4 &= ~2u;
  }
}

//======================================================================
// r212_AshleyPointTo
// FO: 0x00462770 | RVA: 0x00463370 | VA: 0x00863370 | address: VERIFIED
// 1.1.0 FO: 0x004639E0 | RVA: 0x004645E0 | VA: 0x008645E0 | code: changed
// address taken by: r212_AdhleyToPointWait, r212_AshleyPointToCheck
//======================================================================
void __cdecl r212_AshleyPointTo(cSubChar *pMod)
{
  GLOBAL_WK *v1; // eax
  int i; // edi
  cObjScr *ObjPtr; // [esp+Ch] [ebp-4h]

  ObjPtr = SmdGetObjPtr(0x15);
  switch ( pMod->r_no_2_FE )
  {
    case 0u:
      v1 = pG;
      if ( pG->subCostume_4FCB == 2 )
      {
        cDmgInfo::set(&pMod->m_DmgInfo_328, 0, 0x80u);
        v1 = pG;
      }
      cModel::motionSet(
        pMod,
        (uint16_t *)((char *)v1->pRoom_40 + v1->pRoom_40[0x25]),
        0xAu,
        0,
        (MOTION_FLAGS_mb)1u,
        0);
      ++pMod->r_no_2_FE;
      goto LABEL_5;
    case 1u:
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
    case 2u:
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
    case 3u:
      if ( cModel::motionMove(pMod) )
      {
        if ( pG->subCostume_4FCB == 2 )
          cDmgInfo::clear(&pSUB->m_DmgInfo_328);
        *(_DWORD *)&pMod->r_no_0_FC = 0;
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
void __cdecl r212_AshleyPointToCheck()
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
void __cdecl r212_DrillMove()
{
  cObjScr *v0; // edi
  cObjScr *v1; // esi
  R212_WORK_mb *v2; // eax
  float x; // edx
  float z; // ecx
  char *v5; // eax
  double v6; // st7
  GLOBAL_WK *v7; // ecx
  float v8; // [esp+14h] [ebp-1Ch]
  cObjScr *ObjPtr; // [esp+18h] [ebp-18h]
  float v10; // [esp+1Ch] [ebp-14h]
  float v11; // [esp+1Ch] [ebp-14h]
  Vec b; // [esp+20h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0x2A);
  v0 = SmdGetObjPtr(0x2B);
  v1 = SmdGetObjPtr(0x2C);
  ObjPtr->be_flag_4 |= 0x20u;
  v0->be_flag_4 |= 0x20u;
  v1->be_flag_4 |= 0x20u;
  QuakeExec(0, 0, 0xBB8, 10.0, 2u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_DELETE, 2u, 0, 0);
  while ( 1 )
  {
    ObjPtr->pos_94.z = pG->deltaTime_70 * 40.0 + ObjPtr->pos_94.z;
    v2 = g_R212_work;
    v0->pos_94.z = pG->deltaTime_70 * 40.0 + v0->pos_94.z;
    v1->pos_94.z = 40.0 * pG->deltaTime_70 + v1->pos_94.z;
    cSat::setCoord(v2->satPtr_60[0], &v1->pos_94, &v1->ang_A0);
    cSat::setCoord(g_R212_work->satPtr_60[1], &v1->pos_94, &v1->ang_A0);
    if ( !SceAtHitCheck(0xDu) )
      goto LABEL_11;
    x = v1->pos_94.x;
    z = v1->pos_94.z;
    b.y = v1->pos_94.y;
    b.x = x;
    b.z = z;
    b.y = pPL->pos_94.y;
    v10 = PSVECSquareDistance(&pPL->pos_94, &b);
    v8 = PSVECSquareDistance(&pSUB->pos_94, &b);
    if ( v10 < 2890000.0 )
      break;
    if ( pG->subCostume_4FCB != 2 && v8 < 2890000.0 )
    {
      pG->subHpCur_4FB8 = 1;
      pSUB->m_DmgInfo_328.m_Timer_5 = 0;
      v5 = (char *)pSUB;
      goto LABEL_7;
    }
LABEL_11:
    if ( v1->pos_94.z >= 16000.0 )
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
  RoomSeCall(1u, &v1->pos_94, 0, 0, v1);
  v6 = 0.0;
  v7 = pG;
  while ( 1 )
  {
    v11 = v6;
    if ( v11 >= 60.0 )
      break;
    v0->m_SpeedZ_334 = v0->m_SpeedZ_334 - v7->deltaTime_70 * 0.002249999903142452;
    v1->m_SpeedZ_334 = v7->deltaTime_70 * 0.002749999985098839 + v1->m_SpeedZ_334;
    SceSleep(1u);
    v7 = pG;
    v6 = pG->deltaTime_70 + v11;
  }
  ObjPtr->be_flag_4 &= ~0x20u;
  v0->be_flag_4 &= ~0x20u;
  v1->be_flag_4 &= ~0x20u;
  pG->Flags_ROOM_0_174[0] |= 0x800000u;
  SndRoomStrStop(2);
}

//======================================================================
// r212_AshleyDrillAction
// FO: 0x00462DF0 | RVA: 0x004639F0 | VA: 0x008639F0 | address: VERIFIED
// 1.1.0 FO: 0x00464060 | RVA: 0x00464C60 | VA: 0x00864C60 | code: same
// address taken by: r212_DrillAppearCheck
//======================================================================
void __cdecl r212_AshleyDrillAction(cSubChar *a1)
{
  switch ( a1->r_no_2_FE )
  {
    case 0u:
      cModel::motionSet(a1, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
      ++a1->r_no_2_FE;
      goto LABEL_3;
    case 1u:
LABEL_3:
      if ( cModel::motionMove(a1) )
      {
        cModel::motionSet(
          a1,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
          0xAu,
          0,
          (MOTION_FLAGS_mb)1u,
          0);
        EmSeCall(3u, &a1->pos_94, 3u, 0, 0, 0);
        ++a1->r_no_2_FE;
      }
      break;
    case 2u:
      if ( cModel::motionMove(a1) )
      {
        cModel::motionSet(a1, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]), 0, 0, (MOTION_FLAGS_mb)5u, 0);
        ++a1->r_no_2_FE;
      }
      break;
    case 3u:
      cModel::motionMove(a1);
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
//======================================================================
void __thiscall r212_DoorLock(void *this)
{
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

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
//======================================================================
void __thiscall cR212Door::open(cR212Door *this)
{
  uint32_t v2; // eax
  uint16_t v3; // di
  uint32_t v4; // eax
  float x; // ecx
  cObj *ObjSmdPtr_4; // eax
  uint32_t keyLockFlagIdx_24; // ecx
  uint32_t v8; // eax
  uint16_t v9; // cx
  uint32_t v10; // eax
  cObj *v11; // ecx
  double v12; // st7

  if ( this->field_1 )
  {
    if ( this->field_1 != 1 )
    {
      if ( this->field_1 == 2 )
      {
        v2 = this->field_28;
        if ( v2 == 0x16 )
        {
          v3 = 0xF;
          SceAtSetEnable(9u, 0);
        }
        else if ( v2 == 0x22 )
        {
          v3 = 0xB;
          SceAtSetEnable(0x16u, 0);
        }
        else
        {
          v3 = 7;
          SceAtSetEnable(0xFu, 0);
          SceAtSetEnable(6u, 0);
        }
        SndStop(this->SndHandleId_1C, 0);
        v4 = RoomSeCall(v3, &this->ObjSmdPtr_4->pos_94, 0, 0, this->ObjSmdPtr_4);
        x = this->pos_8.x;
        this->SndHandleId_1C = v4;
        ObjSmdPtr_4 = this->ObjSmdPtr_4;
        ObjSmdPtr_4->pos_94.x = x;
        ObjSmdPtr_4->pos_94.y = this->pos_8.y;
        ObjSmdPtr_4->pos_94.z = this->pos_8.z;
        this->ObjSmdPtr_4->pos_94.y = this->field_14 + this->ObjSmdPtr_4->pos_94.y;
        keyLockFlagIdx_24 = this->keyLockFlagIdx_24;
        this->status_2C = 1;
        *(_WORD *)&this->r_no_0 = 0;
        if ( keyLockFlagIdx_24 )
          pG->Flags_KEY_LOCK_0_52EC[keyLockFlagIdx_24 >> 5] |= 0x80000000 >> (keyLockFlagIdx_24 & 0x1F);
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
      v9 = 0xE;
    }
    else
    {
      v9 = 4 * (v8 == 0x22) + 6;
    }
    v10 = RoomSeCall(v9, &this->ObjSmdPtr_4->pos_94, 0, 0, this->ObjSmdPtr_4);
    ++this->field_1;
    this->SndHandleId_1C = v10;
  }
  this->ObjSmdPtr_4->pos_94.y = pG->deltaTime_70 * 30.0 + this->ObjSmdPtr_4->pos_94.y;
  v11 = this->ObjSmdPtr_4;
  v12 = this->field_14 + this->pos_8.y;
  if ( v11->pos_94.y > v12 )
  {
    v11->pos_94.y = v12;
    ++this->field_1;
  }
}

//======================================================================
// cR212Door::close
// FO: 0x004631C0 | RVA: 0x00463DC0 | VA: 0x00863DC0 | address: VERIFIED
// 1.1.0 FO: 0x00464430 | RVA: 0x00465030 | VA: 0x00865030 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR212Door::close(cR212Door *this)
{
  uint16_t v2; // di
  uint32_t v3; // eax
  uint32_t v4; // eax
  cObj *ObjSmdPtr_4; // ecx
  uint32_t v6; // eax
  uint32_t keyLockFlagIdx_24; // esi
  float v8; // [esp+8h] [ebp-4h]
  float v9; // [esp+8h] [ebp-4h]
  float v10; // [esp+8h] [ebp-4h]

  v2 = 0;
  switch ( this->field_1 )
  {
    case 0u:
      v3 = this->field_28;
      if ( v3 == 0x16 )
      {
        v2 = 0x10;
        SceAtSetEnable(9u, 1);
      }
      else
      {
        if ( v3 != 0x22 )
        {
LABEL_7:
          v4 = RoomSeCall(v2, &this->ObjSmdPtr_4->pos_94, 0, 0, this->ObjSmdPtr_4);
          ++this->field_1;
          this->SndHandleId_1C = v4;
          goto LABEL_8;
        }
        v2 = 0xC;
        SceAtSetEnable(0x16u, 1);
      }
      this->field_18 = -50.0;
      goto LABEL_7;
    case 1u:
LABEL_8:
      this->ObjSmdPtr_4->pos_94.y = pG->deltaTime_70 * this->field_18 + this->ObjSmdPtr_4->pos_94.y;
      ObjSmdPtr_4 = this->ObjSmdPtr_4;
      this->field_18 = this->field_18 - pG->deltaTime_70 * 10.0;
      if ( this->pos_8.y > (double)ObjSmdPtr_4->pos_94.y )
      {
        ObjSmdPtr_4->pos_94.y = this->pos_8.y;
        ++this->field_1;
      }
      return;
    case 2u:
      v6 = this->field_28;
      if ( v6 == 0x16 )
      {
        v2 = 0x11;
        SceAtSetEnable(0xAu, 1);
      }
      else if ( v6 == 0x22 )
      {
        v2 = 0xD;
      }
      this->SndHandleId_1C = RoomSeCall(v2, &this->ObjSmdPtr_4->pos_94, 0, 0, this->ObjSmdPtr_4);
      this->deltaTimeRelated_30 = 5.0;
      this->deltaTimeRelated_30 = 1.0 - pG->deltaTime_70 + 5.0;
      ++this->field_1;
      goto LABEL_15;
    case 3u:
LABEL_15:
      v8 = fRand1_1() * 20.0 + this->pos_8.x;
      this->ObjSmdPtr_4->pos_94.x = v8;
      v9 = fRand0_1() * 20.0 + this->pos_8.y;
      this->ObjSmdPtr_4->pos_94.y = v9;
      v10 = fRand1_1() * 20.0 + this->pos_8.z;
      this->ObjSmdPtr_4->pos_94.z = v10;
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
    case 4u:
      if ( this->deltaTimeRelated_30 <= 0.0 )
      {
        this->status_2C = 0;
        this->r_no_0 = 0;
      }
      else
      {
        this->deltaTimeRelated_30 = this->deltaTimeRelated_30 - pG->deltaTime_70;
      }
      keyLockFlagIdx_24 = this->keyLockFlagIdx_24;
      if ( keyLockFlagIdx_24 )
        Flags_KEY_LOCK_UnsetBit(keyLockFlagIdx_24);
      return;
    default:
      return;
  }
}
// 597F: using guessed type int __cdecl j_Flags_KEY_LOCK_UnsetBit(_DWORD);

//======================================================================
// cR212Door::setOpen
// FO: 0x00463480 | RVA: 0x00464080 | VA: 0x00864080 | address: VERIFIED
// 1.1.0 FO: 0x004646F0 | RVA: 0x004652F0 | VA: 0x008652F0 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR212Door::setOpen(cR212Door *this)
{
  if ( this->field_20 && this->status_2C != 1 && this->r_no_0 != 1 )
  {
    this->status_2C = 4;
    *(_WORD *)&this->r_no_0 = 1;
  }
}

//======================================================================
// cR212Door::setClose
// FO: 0x004634B0 | RVA: 0x004640B0 | VA: 0x008640B0 | address: VERIFIED
// 1.1.0 FO: 0x00464720 | RVA: 0x00465320 | VA: 0x00865320 | code: same
// called by: nobody found
//======================================================================
void __thiscall cR212Door::setClose(cR212Door *this)
{
  if ( this->field_20 && this->status_2C && this->r_no_0 != 2 )
  {
    this->status_2C = 4;
    *(_WORD *)&this->r_no_0 = 2;
  }
}

//======================================================================
// cR212Door::setOpened
// FO: 0x004634E0 | RVA: 0x004640E0 | VA: 0x008640E0 | address: VERIFIED
// 1.1.0 FO: 0x00464750 | RVA: 0x00465350 | VA: 0x00865350 | code: same
// called by: R212Init, R237Init, r212_Puzzle, r212_PuzzleEndProc, r212_TrapInit
//======================================================================
void __thiscall cR212Door::setOpened(cR212Door *this)
{
  cObj *ObjSmdPtr_4; // eax
  double v3; // st7
  uint32_t v4; // eax
  uint32_t keyLockFlagIdx_24; // ecx
  float v6; // [esp+4h] [ebp-4h]

  if ( this->field_20 )
  {
    ObjSmdPtr_4 = this->ObjSmdPtr_4;
    v3 = this->field_14 + this->pos_8.y;
    this->status_2C = 1;
    v6 = v3;
    ObjSmdPtr_4->pos_94.y = v6;
    v4 = this->field_28;
    *(_WORD *)&this->r_no_0 = 0;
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
    keyLockFlagIdx_24 = this->keyLockFlagIdx_24;
    if ( keyLockFlagIdx_24 )
      pG->Flags_KEY_LOCK_0_52EC[keyLockFlagIdx_24 >> 5] |= 0x80000000 >> (keyLockFlagIdx_24 & 0x1F);
  }
}

//======================================================================
// cR212Door::setClosed
// FO: 0x004635B0 | RVA: 0x004641B0 | VA: 0x008641B0 | address: VERIFIED
// 1.1.0 FO: 0x00464820 | RVA: 0x00465420 | VA: 0x00865420 | code: same
// called by: r212_DrillAppearCheckEndProc, r212_EventTrap
//======================================================================
void __thiscall cR212Door::setClosed(cR212Door *this)
{
  cObj *ObjSmdPtr_4; // eax
  double y; // st7
  uint32_t v4; // eax
  uint32_t keyLockFlagIdx_24; // ecx

  if ( this->field_20 )
  {
    ObjSmdPtr_4 = this->ObjSmdPtr_4;
    y = this->pos_8.y;
    this->status_2C = 0;
    ObjSmdPtr_4->pos_94.y = y;
    v4 = this->field_28;
    *(_WORD *)&this->r_no_0 = 0;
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
    keyLockFlagIdx_24 = this->keyLockFlagIdx_24;
    if ( keyLockFlagIdx_24 )
      pG->Flags_KEY_LOCK_0_52EC[keyLockFlagIdx_24 >> 5] &= ~(0x80000000 >> (keyLockFlagIdx_24 & 0x1F));
  }
}

//======================================================================
// cR212Door::getStatus
// FO: 0x00463660 | RVA: 0x00464260 | VA: 0x00864260 | address: VERIFIED
// 1.1.0 FO: 0x004648D0 | RVA: 0x004654D0 | VA: 0x008654D0 | code: same
// called by: nobody found
//======================================================================
uint32_t __thiscall cR212Door::getStatus(cR212Door *this)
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
void __cdecl r212_TreasureBoxOpen(int smdId0)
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
void __cdecl r212_TreasureBoxOpened(int smdId0)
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
void __cdecl r212_PuzzleEndProc()
{
  R212_WORK_mb *v0; // ecx

  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
    cR212Door::setOpened(&g_R212_work->door_70);
  CameraControl::Comeback(&CamCtrl, 0);
  v0 = g_R212_work;
  g_R212_work->emRackPtr_0->be_flag_4 |= 2u;
  v0->emRackPtr_4->be_flag_4 |= 2u;
  SceEventEnd(0);
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r212_RoofTrapWatcher
// FO: 0x004637A0 | RVA: 0x004643A0 | VA: 0x008643A0 | address: VERIFIED
// 1.1.0 FO: 0x00464A10 | RVA: 0x00465610 | VA: 0x00865610 | code: same
// address taken by: r212_TrapInit
//======================================================================
void __cdecl r212_RoofTrapWatcher()
{
  cEm *ObjPtr; // edi
  int v1; // ebx
  unsigned int v2; // esi
  cEmRack *v3; // eax
  unsigned int v4; // esi
  uint8_t *v5; // edi
  unsigned int v6; // ebx
  unsigned int v7; // esi
  uint8_t v8; // bl
  bool v9; // zf
  DWORD v10; // eax
  R212_WORK_mb *v11; // eax
  R212_WORK_mb *v12; // eax
  int v13; // [esp+28h] [ebp-7Ch]
  int v14; // [esp+2Ch] [ebp-78h]
  int v15; // [esp+30h] [ebp-74h]
  Vec a_b; // [esp+34h] [ebp-70h] BYREF
  Vec a; // [esp+40h] [ebp-64h] BYREF
  float v18; // [esp+4Ch] [ebp-58h]
  float v19; // [esp+50h] [ebp-54h]
  float v20; // [esp+54h] [ebp-50h]
  float v21; // [esp+58h] [ebp-4Ch]
  float v22; // [esp+5Ch] [ebp-48h]
  float v23; // [esp+60h] [ebp-44h]
  float v24; // [esp+64h] [ebp-40h]
  float v25; // [esp+68h] [ebp-3Ch]
  float v26; // [esp+6Ch] [ebp-38h]
  int v27; // [esp+70h] [ebp-34h]
  _DWORD v28[11]; // [esp+74h] [ebp-30h] BYREF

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
    v3 = (cEmRack *)SetEmHit(
                      (uint32_t)pG->pCore_48 + pG->pCore_48[8],
                      (uint32_t)pG->pCore_48 + pG->pCore_48[9],
                      &a_b,
                      0,
                      0);
    *(cEmRack **)((char *)&g_R212_work->emRackPtr_0 + v2) = v3;
    cEmHit::setParent((cEmHit *)v3, ObjPtr, 0, 0);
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
        v8 = *v5;
        EffectEspDelete(ESP_CORE_FLAG_NO_DELETE, *v5, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NO_DELETE, v8, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NO_DELETE, v8, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, v5[4], ESP_CORE_FLAG_NONE, 0, 0, 0);
        RoomSeCall(0x12u, 0, 0, 0, 0);
      }
      v15 += 4;
      v4 = v13 + 1;
      v5 += 0xC;
      v9 = v14-- == 1;
      ++v13;
    }
    while ( !v9 );
    v10 = pG->Flags_ROOM_0_174[0];
    if ( (v10 & 0x10000000) != 0 && (v10 & 0x8000000) != 0 && (v10 & 0x4000000) != 0 && (v10 & 0x2000000) != 0 )
      break;
    if ( SceAtHitCheck(7u) || SceAtHitCheck(8u) )
    {
      v11 = g_R212_work;
      if ( g_R212_work->door_A4.field_20 && g_R212_work->door_A4.status_2C && g_R212_work->door_A4.r_no_0 != 2 )
      {
        g_R212_work->door_A4.status_2C = 4;
        *(_WORD *)&v11->door_A4.r_no_0 = 2;
      }
    }
    SceSleep(1u);
  }
  v12 = g_R212_work;
  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
  if ( v12->door_A4.field_20 && v12->door_A4.status_2C != 1 && v12->door_A4.r_no_0 != 1 )
  {
    v12->door_A4.status_2C = 4;
    *(_WORD *)&v12->door_A4.r_no_0 = 1;
  }
}

//======================================================================
// r212_MesRoofDoor
// FO: 0x00463B90 | RVA: 0x00464790 | VA: 0x00864790 | address: VERIFIED
// 1.1.0 FO: 0x00464E00 | RVA: 0x00465A00 | VA: 0x00865A00 | code: same
// address taken by: cR212Door::init
//======================================================================
void __stdcall r212_MesRoofDoor()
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
void __cdecl r212_AdhleyToPointWait()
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
void __cdecl r212_DrillEndCheck()
{
  GLOBAL_WK *v0; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R212_WORK_mb *v2; // eax

  while ( cEmWrap::isActive(&g_R212_work->emWrap_30) || cEmWrap::isActive(&g_R212_work->emWrap_3C) )
  {
    v0 = pG;
    if ( pG->subCostume_4FCB == 2 )
    {
      if ( (pG->Flags_ROOM_0_174[0] & 0x800000) != 0 )
        goto LABEL_9;
      if ( pSUB )
        cDmgInfo::set(&pSUB->m_DmgInfo_328, 0, 0xAu);
    }
    SceSleep(1u);
  }
  v0 = pG;
LABEL_9:
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, v0->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  v2 = g_R212_work;
  if ( !g_R212_work->door_D8.field_20 )
    goto LABEL_15;
  if ( g_R212_work->door_D8.status_2C != 1 && g_R212_work->door_D8.r_no_0 != 1 )
  {
    g_R212_work->door_D8.status_2C = 4;
    *(_WORD *)&v2->door_D8.r_no_0 = 1;
  }
  while ( !v2->door_D8.field_20 || v2->door_D8.status_2C != 1 )
  {
LABEL_15:
    if ( pG->subCostume_4FCB == 2 && pSUB )
      cDmgInfo::set(&pSUB->m_DmgInfo_328, 0, 0xAu);
    SceSleep(1u);
    v2 = g_R212_work;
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
//======================================================================
void __thiscall cR212Door::init(cR212Door *this, int idx)
{
  cObjScr *ObjPtr; // eax
  uint32_t v4; // eax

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
      case 0x16u:
        this->field_14 = 2400.0;
        SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r212_MesRoofDoor, 0, 1u);
        this->keyLockFlagIdx_24 = 0x4D;
        break;
      case 0x1Bu:
        this->keyLockFlagIdx_24 = 0x3A;
        this->field_14 = 2900.0;
        this->field_20 = 1;
        return;
      case 0x22u:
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
//======================================================================
void __thiscall cR212Door::move(cR212Door *this)
{
  if ( this->field_20 )
    funcs_865DCB[this->r_no_0](this);
}
// 826518: using guessed type void (__thiscall *funcs_865DCB[3])(cR212Door *);

//======================================================================
// R212Main
// FO: 0x00463F30 | RVA: 0x00464B30 | VA: 0x00864B30 | address: VERIFIED
// 1.1.0 FO: 0x004651A0 | RVA: 0x00465DA0 | VA: 0x00865DA0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R212Main()
{
  cObjScr *ObjPtr; // esi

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
// 826518: using guessed type void (__thiscall *funcs_865DCB[3])(cR212Door *);

//======================================================================
// r212_Puzzle
// FO: 0x00463FE0 | RVA: 0x00464BE0 | VA: 0x00864BE0 | address: VERIFIED
// 1.1.0 FO: 0x00465250 | RVA: 0x00465E50 | VA: 0x00865E50 | code: same
// address taken by: r212_TrapInit
//======================================================================
void __cdecl r212_Puzzle()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v1; // eax
  unsigned int *v2; // ebx
  int v3; // esi
  uint16_t curRoomId_4FAC; // di
  ROOM_SAVE_DATA *v5; // eax
  unsigned int v6; // esi
  uint16_t v7; // di
  ROOM_SAVE_DATA *v8; // eax
  R212_WORK_mb *v9; // eax
  R212_WORK_mb *v10; // ecx
  int v11; // [esp+0h] [ebp-4h]

  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    if ( (g_R212_work->flags_28 & 0xF) == 0xF )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    }
    if ( DebugTrg(0) )
    {
      v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v1->save_flg_4[0] |= 0x40000000u;
    }
    SceSleep(1u);
  }
  v11 = 1;
  v2 = (unsigned int *)&unk_826498;
  do
  {
    if ( (__ROL4__(v11, 8) & g_R212_work->flags_28) != 0 )
    {
      v3 = v2[0xFFFFFFFF];
      curRoomId_4FAC = pG->curRoomId_4FAC;
      if ( v3 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      v5 = cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC);
      v5->save_flg_4[(unsigned int)v3 >> 5] |= 0x80000000 >> (v3 & 0x1F);
    }
    if ( (__ROL4__(v11, 0xC) & g_R212_work->flags_28) != 0 )
    {
      v6 = *v2;
      v7 = pG->curRoomId_4FAC;
      if ( (int)*v2 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      v8 = cRoomData::getRoomSavePtr(&RoomData, v7);
      v8->save_flg_4[v6 >> 5] |= 0x80000000 >> (v6 & 0x1F);
    }
    v2 += 2;
    v11 = __ROL4__(v11, 1);
  }
  while ( (int)v2 < (int)&stru_8264B4[0].y );
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 3);
  v9 = g_R212_work;
  g_R212_work->emRackPtr_0->be_flag_4 &= ~2u;
  v9->emRackPtr_4->be_flag_4 &= ~2u;
  v9->emRackPtr_0->dirFlag_DF8 |= 0x20u;
  v9->emRackPtr_4->dirFlag_DF8 |= 0x20u;
  if ( v9->door_70.field_20 && v9->door_70.status_2C != 1 && v9->door_70.r_no_0 != 1 )
  {
    v9->door_70.status_2C = 4;
    *(_WORD *)&v9->door_70.r_no_0 = 1;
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
  v10 = g_R212_work;
  g_R212_work->emRackPtr_0->be_flag_4 |= 2u;
  v10->emRackPtr_4->be_flag_4 |= 2u;
  SceEventEnd(0);
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r212_RoofMove
// FO: 0x00464370 | RVA: 0x00464F70 | VA: 0x00864F70 | address: VERIFIED
// 1.1.0 FO: 0x004655E0 | RVA: 0x004661E0 | VA: 0x008661E0 | code: same
// address taken by: r212_EventTrap
//======================================================================
void __cdecl r212_RoofMove()
{
  cObjScr *ObjPtr; // esi
  cObjScr *v1; // edi
  cObjScr *v2; // ebx
  uint32_t v3; // eax
  GLOBAL_WK *v4; // ecx
  double v5; // st7
  double v6; // st6
  float v7; // [esp+14h] [ebp-18h]
  float v8; // [esp+14h] [ebp-18h]
  cObjScr *v9; // [esp+18h] [ebp-14h]
  Vec pos; // [esp+1Ch] [ebp-10h] BYREF

  pos.x = -768.0;
  pos.y = 0.0;
  pos.z = -6180.0;
  ObjPtr = SmdGetObjPtr(0xC);
  v1 = SmdGetObjPtr(0x15);
  v2 = SmdGetObjPtr(0x1A);
  v9 = SmdGetObjPtr(0);
  v3 = RoomSeCall(0x14u, &pos, 0, 0, 0);
  v2->be_flag_4 |= 2u;
  ObjPtr->be_flag_4 |= 2u;
  v1->be_flag_4 |= 2u;
  dword_87C858 = v3;
  ObjPtr->be_flag_4 |= 0x20u;
  v2->be_flag_4 |= 0x20u;
  v1->be_flag_4 |= 0x20u;
  v9->be_flag_4 |= 0x1020u;
  QuakeExec(0, 0, 0xBB8, 5.0, 2u);
  SceExec(0x14u, r212_AdhleyToPointWait, 0, 0, SCE_PRIO_2, 0);
  v4 = pG;
  v7 = 0.0;
  do
  {
    v5 = 2.0;
    v6 = v7;
    if ( v7 > 10.0 )
    {
      v8 = v6 - 10.0;
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NONE, 0, 0, 0);
      v4 = pG;
      v6 = v8;
      v5 = 2.0;
    }
    v7 = v6 + v4->deltaTime_70;
    ObjPtr->pos_94.y = ObjPtr->pos_94.y - v4->deltaTime_70 * v5;
    v2->pos_94.y = v2->pos_94.y - pG->deltaTime_70 * v5;
    v1->pos_94.y = v1->pos_94.y - pG->deltaTime_70 * v5;
    v9->pos_94.y = v9->pos_94.y - v5 * pG->deltaTime_70;
    if ( ObjPtr->pos_94.y <= -2750.0 )
    {
      SndStop(dword_87C858, 0);
      RoomSeCall(0x16u, &pos, 0, 0, 0);
      SceEventStart(0);
      CameraControl::CutCall(&CamCtrl, 8);
      while ( ObjPtr->pos_94.y >= -3500.0 )
      {
        ObjPtr->pos_94.y = ObjPtr->pos_94.y - pG->deltaTime_70 * 30.0;
        v2->pos_94.y = v2->pos_94.y - pG->deltaTime_70 * 30.0;
        v1->pos_94.y = v1->pos_94.y - pG->deltaTime_70 * 30.0;
        v9->pos_94.y = v9->pos_94.y - 30.0 * pG->deltaTime_70;
        SceSleep(1u);
      }
      while ( ObjPtr->pos_94.y >= -5000.0 )
      {
        ObjPtr->pos_94.y = ObjPtr->pos_94.y - pG->deltaTime_70 * 100.0;
        v2->pos_94.y = v2->pos_94.y - pG->deltaTime_70 * 100.0;
        v1->pos_94.y = v1->pos_94.y - pG->deltaTime_70 * 100.0;
        v9->pos_94.y = v9->pos_94.y - 100.0 * pG->deltaTime_70;
        SceSleep(1u);
      }
      QuakeExec(0, 0, 0xA, 10.0, 2u);
      SndStop(dword_87C858, 0);
      RoomSeCall(0x15u, &pos, 0, 0, 0);
      DiedemoExec(0x2D, 0);
    }
    SceSleep(1u);
    v4 = pG;
  }
  while ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 );
  SndStop(dword_87C858, 0);
  RoomSeCall(0x15u, &pos, 0, 0, 0);
  SndRoomStrStop(2);
  SndBgmTblSet(0x212u, 1u);
  QuakeKill(0);
  SceSleep(2u);
  ObjPtr->be_flag_4 &= ~0x20u;
  v2->be_flag_4 &= ~0x20u;
  v1->be_flag_4 &= ~0x20u;
  v9->be_flag_4 &= ~0x20u;
}

//======================================================================
// r212_DrillAppearCheckEndProc
// FO: 0x00464850 | RVA: 0x00465450 | VA: 0x00865450 | address: VERIFIED
// 1.1.0 FO: 0x00465AC0 | RVA: 0x004666C0 | VA: 0x008666C0 | code: same
// called by: r212_DrillAppearCheck
//======================================================================
void __usercall r212_DrillAppearCheckEndProc(int a1@<esi>)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  cPlayer *v3; // esi
  cSubChar *v4; // esi
  Vec newPos; // [esp+0h] [ebp-10h] BYREF

  if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
  {
    cR212Door::setClosed(&g_R212_work->door_D8);
    ObjPtr = SmdGetObjPtr(0x32);
    ObjPtr->be_flag_4 &= ~2u;
    v2 = SmdGetObjPtr(0x2C);
    dword_87C85C = RoomSeCall(0, &v2->pos_94, 0, 0x80000000, 0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    SndStop(g_R212_work->SndHandleId_10C, 0);
  }
  if ( SceAtHitCheck(0xEu) )
  {
    newPos.x = -15140.0;
    newPos.y = 0.0;
    v3 = pPL;
    newPos.z = 19300.0;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = 3.0899999;
    newPos.z = 0.0;
    cModel::setAng(v3, &newPos);
  }
  SubCharCtrl(SCC_AUX_MOT, 0);
  newPos.x = -15000.0;
  newPos.y = 0.0;
  newPos.z = 16160.0;
  v4 = pSUB;
  cModel::setPos(pSUB, &newPos);
  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  cModel::setAng(v4, &newPos);
  cModel::motionSet(pSUB, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]), 0, 0, (MOTION_FLAGS_mb)5u, 0);
  cEmWrap::setNoSuspend(&g_R212_work->emWrap_30, 0);
  cEmWrap::setNoSuspend(&g_R212_work->emWrap_3C, 0);
  ((void (__thiscall *)(cSubChar *, _DWORD, int))pSUB->setNoSuspend)(pSUB, 0, a1);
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
  MODULE_DAT *v0; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  char *v2; // eax
  EvdHead *TempDataBuff; // esi
  cPlayer *v4; // esi
  cSubChar *v5; // esi
  Vec v6; // [esp+4h] [ebp-28h] BYREF
  Vec newAng; // [esp+10h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+1Ch] [ebp-10h] BYREF

  newPos.x = -508.0;
  newPos.y = 0.0;
  newPos.z = -2166.0;
  v0 = SearchEmModule(0x11u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  if ( cDataUnit::waitLoadOk(g_R212_work->dataUnitPtr_r212s00_48) && v0 )
  {
    v2 = EventMgr::NameChange(&EvtMgr, "evd/r212s00.evd");
    __GXLoadImagePack(((unsigned __int8)((v2[4] == 0x73) + 0xD) << 0x18) + 0x212000, 0);
    if ( v0->DataSize_8C < g_R212_work->dataUnitPtr_r212s00_48->m_size_24 )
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
        v0->pData_84,
        g_R212_work->dataUnitPtr_r212s00_48->m_addr_10,
        g_R212_work->dataUnitPtr_r212s00_48->m_size_24);
      EventMgr::SetEvt(&EvtMgr, (EvdHead *)v0->pData_84, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      MemorySwap(
        v0->pData_84,
        g_R212_work->dataUnitPtr_r212s00_48->m_addr_10,
        g_R212_work->dataUnitPtr_r212s00_48->m_size_24);
    }
    GXCommandQueue_EnqueueCmd(0xD212000);
    GXCommandQueue_EnqueueCmd(0xE212000);
    cDataUnit::setCommand(g_R212_work->dataUnitPtr_r212s00_48, CMND_DEL_DATA, 0, 0);
  }
  v4 = pPL;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = -2.6800001;
  newAng.z = 0.0;
  cModel::setAng(v4, &newAng);
  if ( pSUB )
  {
    v5 = pSUB;
    cModel::setPos(pSUB, &newPos);
    v6.x = 0.0;
    v6.y = -2.6800001;
    v6.z = 0.0;
    cModel::setAng(v5, &v6);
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
//======================================================================
void __usercall r212_DrillAppearCheck(int a1@<esi>)
{
  cSubChar *v1; // esi
  R212_WORK_mb *v2; // eax
  int v3; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v5; // eax
  Vec newPos; // [esp+0h] [ebp-10h] BYREF

  while ( !pSUB || !SceAtCheckHitModel(0x13u, pSUB) )
    SceSleep(1u);
  SndRoomStrStart(1u, 0, 1);
  SceEventStart(0);
  cEmWrap::setNoSuspend(&g_R212_work->emWrap_30, 1u);
  cEmWrap::setNoSuspend(&g_R212_work->emWrap_3C, 1u);
  pSUB->setNoSuspend(pSUB, 1);
  newPos.x = -15000.0;
  newPos.y = 0.0;
  v1 = pSUB;
  newPos.z = 16160.0;
  cModel::setPos(pSUB, &newPos);
  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  cModel::setAng(v1, &newPos);
  SetSubAux(r212_AshleyDrillAction, 0);
  CameraControl::CutCall(&CamCtrl, 9);
  pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
  SceSetEventCancel(1, r212_DrillAppearCheckEndProc, 0, 1, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xDu, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  v2 = g_R212_work;
  v3 = a1;
  if ( !g_R212_work->door_D8.field_20 )
    goto LABEL_10;
  if ( g_R212_work->door_D8.status_2C && g_R212_work->door_D8.r_no_0 != 2 )
  {
    g_R212_work->door_D8.status_2C = 4;
    *(_WORD *)&v2->door_D8.r_no_0 = 2;
  }
  while ( !v2->door_D8.field_20 || v2->door_D8.status_2C )
  {
LABEL_10:
    SceSleep(1u);
    v2 = g_R212_work;
  }
  SceSleep(0x1Eu);
  ObjPtr = SmdGetObjPtr(0x2C);
  dword_87C85C = RoomSeCall(0, &ObjPtr->pos_94, 0, 0x80000000, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  v5 = SmdGetObjPtr(0x32);
  v5->be_flag_4 &= ~2u;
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
void __cdecl r212_TrapInit()
{
  cObjScr *ObjPtr; // eax
  char *v1; // eax
  cDataUnit *v2; // eax
  unsigned int *v3; // ebx
  int v4; // esi
  uint16_t curRoomId_4FAC; // di
  unsigned int v6; // esi
  uint16_t v7; // di
  cEmRack *emRackPtr_4; // ecx
  GLOBAL_WK *v9; // eax
  cObjScr *v10; // eax
  cR212Door *p_door_D8; // ecx
  cObjScr *v12; // esi
  cEm *Ptr; // eax
  cEm *v14; // eax
  unsigned int v15; // edi
  cObjScr *v16; // esi
  cModel_vtbl *v17; // edx
  cObjScr *v18; // eax
  cObjScr *v19; // eax
  Vec *p_ang_A0; // esi
  Vec *p_pos_94; // edi
  Vec *newPos; // [esp+10h] [ebp-2Ch]
  Vec pPos; // [esp+14h] [ebp-28h] BYREF
  float v24[3]; // [esp+20h] [ebp-1Ch]
  Vec pAng; // [esp+2Ch] [ebp-10h] BYREF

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
    v1 = EventMgr::NameChange(&EvtMgr, "evd/r212s00.evd");
    v2 = cDataCtrl::setData(&DC, v1);
    g_R212_work->dataUnitPtr_r212s00_48 = v2;
    cDataUnit::setCommand(v2, CMND_ARAM_LOAD, 0, 0);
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
    v3 = (unsigned int *)&unk_826498;
    do
    {
      v4 = v3[0xFFFFFFFF];
      curRoomId_4FAC = pG->curRoomId_4FAC;
      if ( v4 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
        MEMORY[0x11111111] = 0;
      }
      if ( ((0x80000000 >> (v4 & 0x1F))
          & cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC)->save_flg_4[(unsigned int)v4 >> 5]) != 0
        && g_R212_work->emRackPtr_0 )
      {
        cModel::setPos(g_R212_work->emRackPtr_0, newPos);
        g_R212_work->emRackPtr_0->dirFlag_DF8 |= 0x20u;
      }
      v6 = *v3;
      v7 = pG->curRoomId_4FAC;
      if ( (int)*v3 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
        MEMORY[0x11111111] = 0;
      }
      if ( ((0x80000000 >> (v6 & 0x1F)) & cRoomData::getRoomSavePtr(&RoomData, v7)->save_flg_4[v6 >> 5]) != 0 )
      {
        emRackPtr_4 = g_R212_work->emRackPtr_4;
        if ( emRackPtr_4 )
        {
          cModel::setPos(emRackPtr_4, newPos);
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
    v9 = pG;
    if ( (pG->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) != 0 )
      goto LABEL_26;
    pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
    SubCharInit(1u, &pPL->pos_94, pPL->ang_A0.y);
    SubCharCtrl(SCC_CHASE, 0);
  }
  v9 = pG;
LABEL_26:
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  g_R212_work->satPtr_8[0] = cSatMgr::create(
                               &SatMgr,
                               (cSatFile *)((char *)v9->pRoom_40 + v9->pRoom_40[5]),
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
  v10 = SmdGetObjPtr(0x10);
  p_door_D8 = &g_R212_work->door_D8;
  g_R212_work->SmdObj_posY_18[3] = v10->pos_94.y;
  cR212Door::setOpened(p_door_D8);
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
      v16 = SmdGetObjPtr(*(_DWORD *)((char *)&pAng.x + v15 * 4));
      v17 = v16->__vftable;
      v16->pos_94.z = v24[v15];
      v17->matUpdate(v16);
      v16->be_flag_4 &= ~0x20u;
      ++v15;
    }
    while ( v15 < 3 );
    v18 = SmdGetObjPtr(0x32);
    v18->be_flag_4 &= ~2u;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NONE, 0, 0, 0);
  }
  else
  {
    v12 = SmdGetObjPtr(0x2A);
    if ( cEmWrap::setEm(&g_R212_work->emWrap_30, 0xD7u, 4, 1, 1, 0) )
    {
      Ptr = cEmWrap::getPtr(&g_R212_work->emWrap_30);
      ((void (__thiscall *)(cEm *, char *, char *, cObjScr *, _DWORD))Ptr->__vftable[2].setItem)(
        Ptr,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x21],
        (char *)pG->pRoom_40 + pG->pRoom_40[0x22],
        v12,
        0);
    }
    if ( cEmWrap::setEm(&g_R212_work->emWrap_3C, 0xD8u, 4, 1, 1, 0) )
    {
      v14 = cEmWrap::getPtr(&g_R212_work->emWrap_3C);
      ((void (__thiscall *)(cEm *, char *, char *, cObjScr *, int))v14->__vftable[2].setItem)(
        v14,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x21],
        (char *)pG->pRoom_40 + pG->pRoom_40[0x22],
        v12,
        1);
    }
    SceExec(0x14u, r212_DrillAppearCheck, 0, 0, SCE_PRIO_2, 0);
  }
  v19 = SmdGetObjPtr(0x2C);
  pAng.x = 0.0;
  pAng.y = 0.0;
  p_ang_A0 = &v19->ang_A0;
  pAng.z = 0.0;
  p_pos_94 = &v19->pos_94;
  g_R212_work->satPtr_60[0] = cSatMgr::create(
                                &SatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                                0,
                                &v19->pos_94,
                                &v19->ang_A0,
                                1u);
  g_R212_work->satPtr_60[1] = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                                0,
                                p_pos_94,
                                p_ang_A0,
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
void __cdecl R212Init()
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
// 8264E8: using guessed type float flt_8264E8;
// 87C860: using guessed type float flt_87C860;

