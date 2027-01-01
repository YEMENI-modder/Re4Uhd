// st1/r134.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x005A9C10 .. 0x00701CC0

#include "bio4.h"

// ---- Globals used only by this file ----
const Vec stru_7AD634 = { 0.0, 9826.0, -2072.0 }; // idb | EXE VA 0x00BACB6C (1.1.0: 0x00BAD634) VERIFIED
const Vec stru_7AD640 = { 0.0, 0.0, 0.0 }; // idb | EXE VA 0x00BACB78 (1.1.0: 0x00BAD640) VERIFIED
float flt_82E61C = 1.5707964; // weak | EXE VA 0x00C2ADAC (1.1.0: 0x00C2E61C) VERIFIED
R134_WORK_mb *g_R134_work; // EXE VA 0x01279F44 (1.1.0: 0x0127D7C4) LIKELY
int dword_E7D7C8; // weak | EXE VA 0x01279F48 (1.1.0: 0x0127D7C8) VERIFIED
float flt_E7D7CC; // weak | EXE VA 0x01279F4C (1.1.0: 0x0127D7CC) VERIFIED
char byte_E7D7D2; // weak | EXE VA 0x01279F52 (1.1.0: 0x0127D7D2) VERIFIED

//======================================================================
// R134EventS10_mb
// FO: 0x005A9C10 | RVA: 0x005AA810 | VA: 0x009AA810 | address: VERIFIED
// 1.1.0 FO: 0x005AB030 | RVA: 0x005ABC30 | VA: 0x009ABC30 | code: same
// address taken by: R134Init
//======================================================================
void __cdecl R134EventS10_mb()
{
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r117s10.evd", 0, 0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  MovDemoSet(0);
  SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
}

//======================================================================
// r134_MechanismDisarm_mb
// FO: 0x005A9CE0 | RVA: 0x005AA8E0 | VA: 0x009AA8E0 | address: VERIFIED
// 1.1.0 FO: 0x005AB100 | RVA: 0x005ABD00 | VA: 0x009ABD00 | code: same
// called by: r134_MechanismInit_mb
//======================================================================
void r134_MechanismDisarm_mb()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax

  SceAtSetEnable(9u, 0);
  SceAtSetEnable(0xAu, 0);
  ObjPtr = SmdGetObjPtr(1);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  v1 = SmdGetObjPtr(2);
  if ( v1 )
    v1->be_flag_4 &= ~2u;
  SceAtSetEnable(0xCu, 0);
  SceAtSetEnable(0xDu, 0);
  SceAtSetEnable(4u, 0);
  SceAtSetEnable(3u, 0);
  SceAtSetEnable(5u, 1);
}

//======================================================================
// r134_EventChandelier_mb
// FO: 0x005A9D60 | RVA: 0x005AA960 | VA: 0x009AA960 | address: VERIFIED
// 1.1.0 FO: 0x005AB180 | RVA: 0x005ABD80 | VA: 0x009ABD80 | code: same
// address taken by: R134Init
//======================================================================
void __cdecl r134_EventChandelier_mb()
{
  uint16_t *v0; // edi
  uint16_t *v1; // esi
  cPlayer *v2; // eax
  cPlayer *v3; // ebx
  int v4; // ebx
  char v5; // bl
  uint32_t *pRoom_40; // eax
  uint32_t v7; // esi
  uint32_t v8; // edi
  double v9; // st7
  cPlayer *v10; // eax
  cPlayer *v11; // ebx
  int v12; // esi
  float v13; // [esp+0h] [ebp-1Ch]
  float v14; // [esp+4h] [ebp-18h]
  float y; // [esp+4h] [ebp-18h]
  char v16; // [esp+Bh] [ebp-11h]
  Vec newAng; // [esp+Ch] [ebp-10h] BYREF

  v13 = 0.0;
  v14 = 0.0;
  v0 = 0;
  v1 = 0;
  v16 = 0;
  pPL->beginEvent(pPL, 0);
  g_R134_work->objPtr_chandelierMb_24->beginEvent(g_R134_work->objPtr_chandelierMb_24, 0);
  pPL->m_DmgInfo_328.m_Timer_5 = 0x80;
  v2 = pPL;
  pPL->pos_94.x = -258.0;
  pPL->pos_94.z = -7999.0;
  v3 = pPL;
  cModel::setPos(pPL, &v2->pos_94);
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  cModel::setAng(v3, &newAng);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  cModel::motionSet(
    g_R134_work->objPtr_chandelierMb_24,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
    3u,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  PlSeCall(0x29u, &pPL->pos_94, 0, 0, 0);
  v4 = 0;
  while ( 1 )
  {
    if ( ++v4 == 0x1E )
      RoomSeCall(8u, &pPL->pos_94, 0, 0, 0);
    if ( (MotionGetState(pPL) & 4) != 0 )
      break;
    SceSleep(1u);
  }
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]), 3u, 0, (MOTION_FLAGS_mb)5u, 0);
  cModel::motionSet(
    g_R134_work->objPtr_chandelierMb_24,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
    3u,
    0,
    (MOTION_FLAGS_mb)5u,
    0);
  RoomSeCall(0x13u, &pPL->pos_94, 0, 0, 0);
  v5 = 1;
  do
  {
    if ( (MotionGetState(pPL) & 1) != 0 )
      RoomSeCall(0x13u, &pPL->pos_94, 0, 0, 0);
    cActionButton::setWii(
      &ActBtn,
      ACT_JUMP_MOVE,
      SCE_PRIO_5,
      0,
      0,
      ACTCTR_ENFORCE_EXEC,
      DISP_A_NORMAL,
      DISP_A_NORMAL,
      ACT_FUNC_NORMAL,
      0);
    if ( KeyTrgCheck(KEY_A) )
    {
      pRoom_40 = pG->pRoom_40;
      if ( pPL->pos_94.z < -1000.0 )
      {
        v7 = pRoom_40[0x28];
        v8 = pRoom_40[0x24];
        v13 = -647.0;
        v9 = -1146.0;
        v16 = 0;
      }
      else
      {
        v7 = pRoom_40[0x27];
        v8 = pRoom_40[0x23];
        v13 = -606.0;
        v9 = -108.0;
        v16 = 1;
      }
      v1 = (uint16_t *)((char *)pRoom_40 + v7);
      v14 = v9;
      v0 = (uint16_t *)((char *)pRoom_40 + v8);
      v5 = 0;
    }
    SceSleep(1u);
  }
  while ( v5 );
  v10 = pPL;
  pPL->pos_94.x = v13;
  pPL->pos_94.z = v14;
  y = pPL->ang_A0.y;
  v11 = pPL;
  cModel::setPos(pPL, &v10->pos_94);
  newAng.x = 0.0;
  newAng.y = y;
  newAng.z = 0.0;
  cModel::setAng(v11, &newAng);
  cModel::motionSet(pPL, v1, 3u, 0, (MOTION_FLAGS_mb)0x201u, 0);
  cModel::motionSet(g_R134_work->objPtr_chandelierMb_24, v0, 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  v12 = 0;
  PlSeCall(0x29u, &pPL->pos_94, 0, 0, 0);
  while ( (MotionGetState(pPL) & 4) == 0 )
  {
    ++v12;
    if ( v16 == 1 )
    {
      if ( v12 == 0x1F )
      {
        FootSeCall(0xDu, &pPL->pos_94, 0, 0);
      }
      else
      {
        if ( v12 != 0x21 )
          goto LABEL_23;
        FootSeCall(0xEu, &pPL->pos_94, 0, 0);
      }
    }
    else
    {
      if ( v12 != 0x26 )
      {
LABEL_23:
        if ( v12 == 0x1E )
          RoomSeCall(0x14u, &g_R134_work->objPtr_chandelierMb_24->pos_94, 0, 0, 0);
        goto LABEL_25;
      }
      FootSeCall(5u, &pPL->pos_94, 0, 0);
    }
LABEL_25:
    SceSleep(1u);
  }
  pPL->m_DmgInfo_328.m_Timer_5 = 0;
  pPL->endEvent(pPL, 0);
  g_R134_work->objPtr_chandelierMb_24->endEvent(g_R134_work->objPtr_chandelierMb_24, 0);
}
// 5ABD80: could not find valid save-restore pair for ebx
// 5ABD80: could not find valid save-restore pair for edi
// 5ABD80: could not find valid save-restore pair for esi

//======================================================================
// r134_ThunderFlagOn
// FO: 0x005AA2A0 | RVA: 0x005AAEA0 | VA: 0x009AAEA0 | address: VERIFIED
// 1.1.0 FO: 0x005AB6C0 | RVA: 0x005AC2C0 | VA: 0x009AC2C0 | code: same
// address taken by: r134_ThunderMove
//======================================================================
cObjScr *r134_ThunderFlagOn()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *result; // eax

  ObjPtr = SmdGetObjPtr(0);
  if ( ObjPtr )
    ObjPtr->pModelInfo_15C->color_8C.r = 0x5F;
  v1 = SmdGetObjPtr(0);
  if ( v1 )
    v1->pModelInfo_15C->color_8C.g = 0x87;
  result = SmdGetObjPtr(0);
  if ( result )
    result->pModelInfo_15C->color_8C.b = 0x9B;
  return result;
}

//======================================================================
// r134_ThunderFlagOff
// FO: 0x005AA310 | RVA: 0x005AAF10 | VA: 0x009AAF10 | address: VERIFIED
// 1.1.0 FO: 0x005AB730 | RVA: 0x005AC330 | VA: 0x009AC330 | code: same
// address taken by: r134_ThunderMove
//======================================================================
cObjScr *r134_ThunderFlagOff()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  cObjScr *result; // eax

  ObjPtr = SmdGetObjPtr(0);
  if ( ObjPtr )
    ObjPtr->pModelInfo_15C->color_8C.r = 0x32;
  v1 = SmdGetObjPtr(0);
  if ( v1 )
    v1->pModelInfo_15C->color_8C.g = 0x35;
  result = SmdGetObjPtr(0);
  if ( result )
    result->pModelInfo_15C->color_8C.b = 0x35;
  return result;
}

//======================================================================
// r134_ThunderMove
// FO: 0x005AA380 | RVA: 0x005AAF80 | VA: 0x009AAF80 | address: VERIFIED
// 1.1.0 FO: 0x005AB7A0 | RVA: 0x005AC3A0 | VA: 0x009AC3A0 | code: same
// address taken by: R134Init
//======================================================================
void __cdecl __noreturn r134_ThunderMove()
{
  int v0; // eax
  GLOBAL_WK *v1; // ecx
  double v2; // st7
  float v3; // [esp+0h] [ebp-8h]
  float v4; // [esp+0h] [ebp-8h]
  int v5; // [esp+0h] [ebp-8h]
  float v6; // [esp+4h] [ebp-4h]
  float v7; // [esp+4h] [ebp-4h]

  SceSleep(1u);
  v0 = 5 * (Rnd() % 0x1E) + 0x5A;
  v6 = (float)v0;
  if ( v0 > 1 )
    v6 = 1.0 - pG->deltaTime_70 + v6;
  EffSetToolStateCallBack(0, (uint32_t)r134_ThunderFlagOn, (uint32_t)r134_ThunderFlagOff);
  while ( 1 )
  {
    v1 = pG;
    v3 = pG->deltaTime_70 + 0.0;
    if ( v3 <= (double)v6 )
    {
      v2 = v6;
    }
    else
    {
      v2 = v6;
      v4 = 0.0 - pG->deltaTime_70;
      if ( v4 < (double)v6 )
      {
        if ( EffGetAreaState(2u) )
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x14u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        v5 = 8 * (Rnd() % 0x1E) + 0x96;
        v7 = (float)v5;
        if ( v5 > 1 )
          v7 = 1.0 - pG->deltaTime_70 + v7;
        SceSndCallThunder();
        v2 = v7;
        v1 = pG;
      }
    }
    v6 = v2 - v1->deltaTime_70;
    SceSleep(1u);
  }
}

//======================================================================
// call_FadeSet_5AB0F0
// FO: 0x005AA4F0 | RVA: 0x005AB0F0 | VA: 0x009AB0F0 | address: VERIFIED
// 1.1.0 FO: 0x005AB910 | RVA: 0x005AC510 | VA: 0x009AC510 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: Evt_R117S10_Func_R134
//======================================================================
void __cdecl call_FadeSet_5AB0F0()
{
  if ( !byte_E7D7D2 )
  {
    FadeSet(FADE_NO_ROOM, 0, 0xFFFFFFFF, 5u, 0, 0);
    byte_E7D7D2 = 1;
    while ( (Fade[2].be_flg_18 & 1) != 0 )
      SceSleep(1u);
    FadeSet(FADE_NO_ROOM, 0xFFFFFFFF, 0, 5u, 0, 0x80000000);
    byte_E7D7D2 = 0;
  }
}
// E7D7D2: using guessed type char byte_E7D7D2;

//======================================================================
// r134_MechanismInit_mb
// FO: 0x005AA5A0 | RVA: 0x005AB1A0 | VA: 0x009AB1A0 | address: VERIFIED
// 1.1.0 FO: 0x005AB9C0 | RVA: 0x005AC5C0 | VA: 0x009AC5C0 | code: same
// called by: R134Init
//======================================================================
void __cdecl r134_MechanismInit_mb()
{
  R134_WORK_mb *v0; // eax
  int v1; // ebx
  uint16_t curRoomId_4FAC; // si
  uint16_t v3; // si
  uint16_t v4; // di
  cObjScr *ObjPtr; // eax
  R134_WORK_mb *v6; // ecx
  cObjScr *v7; // eax
  R134_WORK_mb *v8; // ecx
  cObjScr *v9; // eax
  R134_WORK_mb *v10; // ecx
  int v11; // [esp+Ch] [ebp-4h]
  int v12; // [esp+Ch] [ebp-4h]
  int v13; // [esp+Ch] [ebp-4h]

  v0 = g_R134_work;
  *(_WORD *)g_R134_work->angle_LightSet_3 = 0;
  v0->angle_LightSet_3[2] = 0;
  r134_MechanismDisarm_mb();
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x25u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  v1 = 0x13;
  do
  {
    curRoomId_4FAC = pG->curRoomId_4FAC;
    if ( v1 - 4 >= 0x20 )
    {
      OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x19);
      MEMORY[0x11111111] = 0;
    }
    if ( ((0x80000000 >> ((v1 - 4) & 0x1F))
        & cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC)->save_flg_4[(unsigned int)(v1 - 4) >> 5]) != 0 )
      g_R134_work->angle_mechanism_6[0] = v1 - 0x13;
    v3 = pG->curRoomId_4FAC;
    if ( v1 >= 0x20 )
    {
      OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x19);
      MEMORY[0x11111111] = 0;
    }
    if ( ((0x80000000 >> (v1 & 0x1F)) & cRoomData::getRoomSavePtr(&RoomData, v3)->save_flg_4[(unsigned int)v1 >> 5]) != 0 )
      g_R134_work->angle_mechanism_6[1] = v1 - 0x13;
    v4 = pG->curRoomId_4FAC;
    if ( v1 + 4 >= 0x20 )
    {
      OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x19);
      MEMORY[0x11111111] = 0;
    }
    if ( ((0x80000000 >> ((v1 + 4) & 0x1F))
        & cRoomData::getRoomSavePtr(&RoomData, v4)->save_flg_4[(unsigned int)(v1 + 4) >> 5]) != 0 )
      g_R134_work->angle_mechanism_6[2] = v1 - 0x13;
    ++v1;
  }
  while ( v1 - 0x13 < 4 );
  ObjPtr = SmdGetObjPtr(0x32);
  v6 = g_R134_work;
  v11 = g_R134_work->angle_mechanism_6[0];
  g_R134_work->smdObj31_Ptr_18[0] = ObjPtr;
  ObjPtr->ang_A0.z = (double)v11 * flt_82E61C;
  v6->smdObj31_Ptr_18[0]->matUpdate(v6->smdObj31_Ptr_18[0]);
  v7 = SmdGetObjPtr(0x30);
  v8 = g_R134_work;
  v12 = g_R134_work->angle_mechanism_6[1];
  g_R134_work->smdObj31_Ptr_18[1] = v7;
  v7->ang_A0.z = (double)v12 * flt_82E61C;
  v8->smdObj31_Ptr_18[1]->matUpdate(v8->smdObj31_Ptr_18[1]);
  v9 = SmdGetObjPtr(0x31);
  v10 = g_R134_work;
  v13 = g_R134_work->angle_mechanism_6[2];
  g_R134_work->smdObj31_Ptr_18[2] = v9;
  v9->ang_A0.z = (double)v13 * flt_82E61C;
  v10->smdObj31_Ptr_18[2]->matUpdate(v10->smdObj31_Ptr_18[2]);
}
// 82E61C: using guessed type float flt_82E61C;

//======================================================================
// Evt_R117S10_Func_R134
// FO: 0x005AA830 | RVA: 0x005AB430 | VA: 0x009AB430 | address: VERIFIED
// 1.1.0 FO: 0x005ABC50 | RVA: 0x005AC850 | VA: 0x009AC850 | code: same
// address taken by: R134Init
//======================================================================
void __cdecl Evt_R117S10_Func_R134(Event *pEvent)
{
  Event *v1; // esi
  cLight *KindLight; // eax
  cLight *v3; // edi
  R134_WORK_mb *v4; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v6; // eax
  cObjScr *v7; // eax
  uint32_t tplPtr; // [esp+4h] [ebp-8h] BYREF
  uint32_t v9; // [esp+8h] [ebp-4h] BYREF

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    if ( (unsigned int)(pEvent->NowCut_A0 - 8) <= 2 )
    {
      tplPtr = LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&tplPtr, 0) )
      {
        if ( Event::GetMod(v1, &tplPtr, "evm4200", 0, 0) )
        {
          KindLight = cLightMgr::getKindLight(&LightMgr, 1u);
          v3 = KindLight;
          if ( KindLight )
          {
            cLight::setParent(KindLight, (cModel *)tplPtr);
            cLight::setTrans(v3, 1);
          }
        }
      }
    }
    switch ( v1->NowCut_A0 )
    {
      case 0:
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm3100", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 0x10;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 0x40;
          if ( Event::GetMod(v1, &v9, "ev0101", 0, 0) )
          {
            v4 = g_R134_work;
            g_R134_work->unk_eventPtr_2C = *(_DWORD *)(v9 + 0xC);
            v4->unk_eventPtr_30 = *(_DWORD *)(v9 + 0x10);
          }
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3000", 0, 0) )
          {
            pEvent->be_flag_4 |= 0x10u;
            pEvent->be_flag_4 |= 0x4000000u;
            pEvent->be_flag_4 |= 0x1000000u;
          }
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5000", 0, 0) )
          {
            pEvent->be_flag_4 |= 0x10u;
            pEvent->be_flag_4 |= 0x4000000u;
            pEvent->be_flag_4 |= 0x1000000u;
            LOBYTE(pEvent[1].MaxCut_A4) = 2;
          }
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5010", 0, 0) )
          {
            pEvent->be_flag_4 |= 0x10u;
            pEvent->be_flag_4 |= 0x4000000u;
            pEvent->be_flag_4 |= 0x1000000u;
            LOBYTE(pEvent[1].MaxCut_A4) = 2;
          }
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "obm5500", 0, 0) )
          {
            pEvent->be_flag_4 |= 0x10u;
            pEvent->be_flag_4 |= 0x4000000u;
            pEvent->be_flag_4 |= 0x1000000u;
          }
        }
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( *(float *)&tplPtr >= 3.0 && !dword_E7D7C8 )
        {
          FadeSet_0(1, 6u, 0);
          dword_E7D7C8 = 1;
        }
        break;
      case 7:
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0x23) )
          goto LABEL_35;
        break;
      case 8:
      case 9:
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0x19) )
          goto LABEL_35;
        break;
      case 0xA:
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0)
          && Event::GetMod(v1, &v9, "ev0101", 0, 0)
          && EventMgr::GetBin(&EvtMgr, &tplPtr, "event/model/ev0100/ev0100a.tpl", 0) )
        {
          cModelInfo::setTplAddr((cModelInfo *)v9, tplPtr);
        }
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0x55) )
LABEL_35:
          SceExec(0x14u, call_FadeSet_5AB0F0, 0, 2u, SCE_PRIO_2, 0);
        break;
      case 0xB:
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0) && Event::GetMod(v1, &v9, "ev0101", 0, 0) )
          cModelInfo::setTplAddr((cModelInfo *)v9, g_R134_work->unk_eventPtr_30);
        break;
      case 0x14:
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0) )
        {
          ObjPtr = SmdGetObjPtr(0x27);
          if ( ObjPtr )
            ObjPtr->be_flag_4 &= ~2u;
          v6 = SmdGetObjPtr(0x28);
          if ( v6 )
            v6->be_flag_4 &= ~2u;
        }
        break;
      case 0x20:
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0) )
        {
          v7 = SmdGetObjPtr(0x2E);
          if ( v7 )
            v7->be_flag_4 &= ~2u;
        }
        break;
      default:
        return;
    }
  }
}
// E7D7C8: using guessed type int dword_E7D7C8;

//======================================================================
// R134Init
// FO: 0x005AAD80 | RVA: 0x005AB980 | VA: 0x009AB980 | address: VERIFIED
// 1.1.0 FO: 0x005AC1A0 | RVA: 0x005ACDA0 | VA: 0x009ACDA0 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R134Init()
{
  cObj *v0; // eax

  dword_E7D7C8 = 0;
  g_R134_work = (R134_WORK_mb *)mem_calloc(0x40u, 0, 0, 1, 0xDu);
  SceExec(0x14u, r134_ThunderMove, 0, 0, SCE_PRIO_2, 0);
  v0 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         (Vec *)&stru_7AD634,
         (Vec *)&stru_7AD640,
         0x10u,
         1);
  g_R134_work->objPtr_chandelierMb_24 = v0;
  v0->be_flag_4 |= 0x1000u;
  r134_MechanismInit_mb();
  SceExec(0x14u, R134EventS10_mb, 0, 0, SCE_PRIO_2, 0);
  SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r134_EventChandelier_mb, 0, 1u);
  EventMgr::SetFunc(&EvtMgr, "evt_r117s10_func", Evt_R117S10_Func_R134);
  g_R134_work->emModulePtr_3C = SearchEmModule(3u);
  if ( pG->Part_4FAE == 1 )
  {
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 3u, 2u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0x26u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  }
}
// E7D7C8: using guessed type int dword_E7D7C8;

//======================================================================
// dynInit_flt_E7D7CC_plusPi_7028C0
// FO: 0x00701CC0 | RVA: 0x007028C0 | VA: 0x00B028C0 | address: VERIFIED
// 1.1.0 FO: 0x00703010 | RVA: 0x00703C10 | VA: 0x00B03C10 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D7CC_plusPi_7028C0()
{
  flt_E7D7CC = flt_82E61C + 3.141592741012573;
}
// 82E61C: using guessed type float flt_82E61C;
// E7D7CC: using guessed type float flt_E7D7CC;

