// st1/r117.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x004AD3B0 .. 0x006FFC90

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_72DB98 = { 0.0, 9826.0, -2072.0 }; // EXE VA 0x00B2C660 (1.1.0: 0x00B2DB98) WEAK
Vec stru_72DBA4 = { 0.0, 0.0, 0.0 }; // EXE VA 0x00B2C66C (1.1.0: 0x00B2DBA4) VERIFIED
int (*funcs_8B1B30[2])() = { &r117_LightMechanismInit, &r117_LightMechanismMove }; // weak | EXE VA 0x00C23E9C (1.1.0: 0x00C27704) VERIFIED
float flt_827714 = 1.5707964; // weak | EXE VA 0x00C23EAC (1.1.0: 0x00C27714) VERIFIED
float flt_827718 = 0.017453292; // weak | EXE VA 0x00C23EB0 (1.1.0: 0x00C27718) VERIFIED
R117_WORK_mb *g_R117_work; // EXE VA 0x00C797B8 (1.1.0: 0x00C7D038) LIKELY
float flt_87D03C; // weak | EXE VA 0x00C797BC (1.1.0: 0x00C7D03C) VERIFIED

//======================================================================
// r117_LightSet
// FO: 0x004AD3B0 | RVA: 0x004ADFB0 | VA: 0x008ADFB0 | address: VERIFIED
// 1.1.0 FO: 0x004AE620 | RVA: 0x004AF220 | VA: 0x008AF220 | code: same
// called by: r117_LightMechanismInit, r117_LightMechanismMove, r117_MechanismInit
//======================================================================
void __usercall r117_LightSet(int a1@<edi>)
{
  R117_WORK_mb *v1; // eax
  bool v2; // zf
  R117_WORK_mb *v3; // eax
  R117_WORK_mb *v4; // eax
  __int16 id; // [esp+4h] [ebp-Ch]
  EST_ID id_2; // [esp+6h] [ebp-Ah]
  float v7; // [esp+Ch] [ebp-4h]
  float v8; // [esp+Ch] [ebp-4h]
  float v9; // [esp+Ch] [ebp-4h]

  v1 = g_R117_work;
  if ( g_R117_work->esp_LightSet_C[0] )
  {
    PushEsp(g_R117_work->esp_LightSet_C[0]);
    v1 = g_R117_work;
  }
  if ( v1->esp_LightSet_C[1] )
  {
    PushEsp(v1->esp_LightSet_C[1]);
    v1 = g_R117_work;
  }
  if ( v1->esp_LightSet_C[2] )
  {
    PushEsp(v1->esp_LightSet_C[2]);
    v1 = g_R117_work;
  }
  switch ( a1 )
  {
    case 1:
      id = 0xD05;
      id_2 = 9;
      break;
    case 2:
      id = 0xE06;
      id_2 = 0xA;
      break;
    case 3:
      id = 0xF07;
      id_2 = 0xB;
      break;
    case 4:
      id = 0x1008;
      id_2 = 0xC;
      break;
    default:
      v1->esp_LightSet_C[2] = 0;
      v1->esp_LightSet_C[1] = 0;
      v1->esp_LightSet_C[0] = 0;
      break;
  }
  if ( a1 )
  {
    v2 = EspEstSetSelect(1u, id, 0, v1->esp_LightSet_C, 1);
    v3 = g_R117_work;
    if ( v2 )
    {
      v7 = (double)g_R117_work->angle_LightSet_3[0] * flt_827714;
      g_R117_work->esp_LightSet_C[0]->m_Ang_5C.z = v7;
    }
    else
    {
      g_R117_work->esp_LightSet_C[0] = 0;
    }
    v2 = EspEstSetSelect(1u, HIBYTE(id), 0, &v3->esp_LightSet_C[1], 1);
    v4 = g_R117_work;
    if ( v2 )
    {
      v8 = (double)g_R117_work->angle_LightSet_3[1] * flt_827714;
      g_R117_work->esp_LightSet_C[1]->m_Ang_5C.z = v8;
    }
    else
    {
      g_R117_work->esp_LightSet_C[1] = 0;
    }
    if ( EspEstSetSelect(1u, id_2, 0, &v4->esp_LightSet_C[2], 1) )
    {
      v9 = (double)g_R117_work->angle_LightSet_3[2] * flt_827714;
      g_R117_work->esp_LightSet_C[2]->m_Ang_5C.z = v9;
    }
    else
    {
      g_R117_work->esp_LightSet_C[2] = 0;
    }
  }
}
// 4AF2CA: variable 'id' is possibly undefined
// 4AF34A: variable 'id_2' is possibly undefined
// 827714: using guessed type float flt_827714;

//======================================================================
// r117_LightDirCalc
// FO: 0x004AD590 | RVA: 0x004AE190 | VA: 0x008AE190 | address: VERIFIED
// 1.1.0 FO: 0x004AE800 | RVA: 0x004AF400 | VA: 0x008AF400 | code: same
// called by: R117Main
//======================================================================
void __fastcall r117_LightDirCalc(unsigned int a1)
{
  int v1; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  Vec *p_m_Pos_34; // [esp-Ch] [ebp-64h]
  Vec a_b; // [esp+0h] [ebp-58h] BYREF
  Vec src; // [esp+Ch] [ebp-4Ch] BYREF
  Vec ang; // [esp+18h] [ebp-40h] BYREF
  float m[3][4]; // [esp+24h] [ebp-34h] BYREF

  src.x = 0.0;
  src.y = 1.0;
  src.z = 0.0;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v1 = 0x19;
    }
    else
    {
      if ( a1 != 2 )
        return;
      v1 = 0x1A;
    }
  }
  else
  {
    v1 = 0x1B;
  }
  p_m_Pos_34 = &g_R117_work->esp_LightSet_C[a1]->m_Pos_34;
  ObjPtr = SmdGetObjPtr(v1);
  PSVECSubtract(&ObjPtr->pos_94, p_m_Pos_34, &a_b);
  SetOrientationZX(&a_b, &src, m);
  Matrix2AxisAngle(m, &ang);
  v3 = SmdGetObjPtr(v1);
  v3->ang_A0 = ang;
  v4 = SmdGetObjPtr(v1);
  v4->matUpdate(v4);
}

//======================================================================
// r117_EventSaddlerAppear
// FO: 0x004AD690 | RVA: 0x004AE290 | VA: 0x008AE290 | address: VERIFIED
// 1.1.0 FO: 0x004AE900 | RVA: 0x004AF500 | VA: 0x008AF500 | code: same
// address taken by: r117_EventAshleyFind
//======================================================================
void r117_EventSaddlerAppear()
{
  char *v0; // eax
  cPlayer *v1; // esi
  Event *ppEvt; // [esp+8h] [ebp-20h] BYREF
  Vec newAng; // [esp+Ch] [ebp-1Ch] BYREF
  Vec newPos; // [esp+18h] [ebp-10h] BYREF

  newPos.x = 9245.0;
  newPos.y = -2507.0;
  newPos.z = 2706.0;
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  cEmMgr::destroy(&EmMgr, pSUB);
  pG->Flags_STATUS_3_5028[0] &= ~STA_SUB_ASHLEY;
  SceSleep(3u);
  if ( cDataUnit::waitLoadOk(g_R117_work->event_s10_ptr_34) )
  {
    v0 = EventMgr::NameChange(&EvtMgr, "evd/r117s10.evd");
    __GXLoadImagePack(((unsigned __int8)((v0[4] == 0x73) + 0xD) << 0x18) + 0x117100, 0);
    MemorySwap(
      g_R117_work->emModulePtr_3C->pData_84,
      g_R117_work->event_s10_ptr_34->m_addr_10,
      g_R117_work->event_s10_ptr_34->m_size_24);
    if ( EventMgr::SetEvt(&EvtMgr, (EvdHead *)g_R117_work->emModulePtr_3C->pData_84, &ppEvt) )
      ppEvt->StatusFlag_44 |= SYS_SCREEN_STOP;
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    MemorySwap(
      g_R117_work->emModulePtr_3C->pData_84,
      g_R117_work->event_s10_ptr_34->m_addr_10,
      g_R117_work->event_s10_ptr_34->m_size_24);
    GXCommandQueue_EnqueueCmd(0xD117100);
    GXCommandQueue_EnqueueCmd(0xE117100);
    cDataUnit::setCommand(g_R117_work->event_s10_ptr_34, CMND_DEL_DATA, 0, 0);
  }
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x27u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  SceEventEnd(0);
  pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
  v1 = pPL;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = -0.46134001;
  newAng.z = 0.0;
  cModel::setAng(v1, &newAng);
  SubCharInit(1u, &pPL->pos_94, pPL->ang_A0.y);
  SubCharCtrl(SCC_CHASE, 0);
  SndBgmTblSet(0x117u, 1u);
  pG->Part_4FAE = 1;
  SceSetChapterEnd(CHAPTER_2_1, 0xFFFFFFFF);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 3u, 2u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0x26u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  SceAtSetEnable(2u, 0);
}

//======================================================================
// r117_LightMechanismInit
// FO: 0x004AD9F0 | RVA: 0x004AE5F0 | VA: 0x008AE5F0 | address: VERIFIED
// 1.1.0 FO: 0x004AEC60 | RVA: 0x004AF860 | VA: 0x008AF860 | code: same
// called by: nobody found
//======================================================================
R117_WORK_mb *r117_LightMechanismInit()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R117_WORK_mb *result; // eax

  SceEventStart(1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    CameraControl::CutCall(&CamCtrl, 4);
    SceSleep(0x1Eu);
    r117_LightSet(1);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    RoomSeCall(0xFu, 0, 0, 0, 0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x20000000u;
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSleep(0x1Eu);
  }
  CameraControl::CutCall(&CamCtrl, 2);
  result = g_R117_work;
  ++g_R117_work->r_no_0;
  return result;
}

//======================================================================
// r117_LightRotate
// FO: 0x004ADB60 | RVA: 0x004AE760 | VA: 0x008AE760 | address: VERIFIED
// 1.1.0 FO: 0x004AEDD0 | RVA: 0x004AF9D0 | VA: 0x008AF9D0 | code: same
// called by: r117_LightMechanismMove
//======================================================================
void __usercall r117_LightRotate(int a1@<esi>, float a2)
{
  double v2; // st7
  GLOBAL_WK *v3; // edi
  R117_WORK_mb *v4; // eax
  R117_WORK_mb *v5; // eax
  double v6; // st7
  float v7; // [esp+4h] [ebp-34h]
  float v8; // [esp+8h] [ebp-30h]
  float v9; // [esp+8h] [ebp-30h]
  float v10; // [esp+8h] [ebp-30h]
  float v11[10]; // [esp+Ch] [ebp-2Ch]

  v11[0] = 1.0;
  v11[1] = 3.0;
  v11[2] = 6.0;
  v11[3] = 10.0;
  v11[4] = 15.0;
  v11[5] = 20.0;
  v11[6] = 25.0;
  v11[7] = 6.0;
  v11[8] = 3.0;
  v11[9] = 1.0;
  RoomSeCall(5u, 0, 0, 0, 0);
  v2 = 0.0;
  v3 = pG;
  while ( 1 )
  {
    v7 = v2;
    if ( v7 >= 10.0 )
      break;
    v4 = g_R117_work;
    v8 = v11[v7] * flt_827718 * a2;
    g_R117_work->esp_LightSet_C[a1]->m_Ang_5C.z = v3->deltaTime_70 * v8 + g_R117_work->esp_LightSet_C[a1]->m_Ang_5C.z;
    v4->smdObj31_Ptr_18[a1]->ang_A0.z = v8 * pG->deltaTime_70 + v4->smdObj31_Ptr_18[a1]->ang_A0.z;
    v4->smdObj31_Ptr_18[a1]->matUpdate(v4->smdObj31_Ptr_18[a1]);
    SceSleep(1u);
    v3 = pG;
    v2 = pG->deltaTime_70 + v7;
  }
  v5 = g_R117_work;
  v6 = flt_827714;
  v9 = (double)g_R117_work->angle_LightSet_3[a1] * flt_827714;
  g_R117_work->esp_LightSet_C[a1]->m_Ang_5C.z = v9;
  v10 = v6 * (double)v5->angle_mechanism_6[a1];
  v5->smdObj31_Ptr_18[a1]->ang_A0.z = v10;
  v5->smdObj31_Ptr_18[a1]->matUpdate(v5->smdObj31_Ptr_18[a1]);
}
// 827714: using guessed type float flt_827714;
// 827718: using guessed type float flt_827718;

//======================================================================
// r117_MechanismDisarm
// FO: 0x004ADD20 | RVA: 0x004AE920 | VA: 0x008AE920 | address: VERIFIED
// 1.1.0 FO: 0x004AEF90 | RVA: 0x004AFB90 | VA: 0x008AFB90 | code: same
// called by: r117_LightMechanismEndProc, r117_MechanismInit
//======================================================================
void r117_MechanismDisarm()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax

  SceAtSetEnable(9u, 0);
  SceAtSetEnable(0xAu, 0);
  ObjPtr = SmdGetObjPtr(1);
  ObjPtr->be_flag_4 &= ~2u;
  v1 = SmdGetObjPtr(2);
  v1->be_flag_4 &= ~2u;
  SceAtSetEnable(0xCu, 0);
  SceAtSetEnable(0xDu, 0);
  SceAtSetEnable(4u, 0);
  SceAtSetEnable(3u, 0);
  SceAtSetEnable(5u, 1);
}

//======================================================================
// r117_EventChandelier
// FO: 0x004ADD90 | RVA: 0x004AE990 | VA: 0x008AE990 | address: VERIFIED
// 1.1.0 FO: 0x004AF000 | RVA: 0x004AFC00 | VA: 0x008AFC00 | code: same
// address taken by: R117Init
//======================================================================
void __cdecl r117_EventChandelier()
{
  uint16_t *v0; // edi
  uint16_t *v1; // esi
  cPlayer *v2; // eax
  cPlayer *v3; // ebx
  char v4; // bl
  uint32_t *pRoom_40; // eax
  uint32_t v6; // esi
  uint32_t v7; // edi
  double v8; // st7
  cPlayer *v9; // eax
  cPlayer *v10; // ebx
  double v11; // st7
  double v12; // st6
  double v13; // st5
  GLOBAL_WK *v14; // ecx
  double v15; // st5
  double v16; // st7
  float v17; // [esp+0h] [ebp-24h]
  float v18; // [esp+4h] [ebp-20h]
  float v19; // [esp+8h] [ebp-1Ch]
  float v20; // [esp+8h] [ebp-1Ch]
  float v21; // [esp+8h] [ebp-1Ch]
  char v22; // [esp+Fh] [ebp-15h]
  float v23; // [esp+10h] [ebp-14h]
  float v24; // [esp+10h] [ebp-14h]
  float y; // [esp+10h] [ebp-14h]
  float v26; // [esp+10h] [ebp-14h]
  float v27; // [esp+10h] [ebp-14h]
  float v28; // [esp+10h] [ebp-14h]
  float v29; // [esp+10h] [ebp-14h]
  float v30; // [esp+10h] [ebp-14h]
  float v31; // [esp+10h] [ebp-14h]
  float v32; // [esp+10h] [ebp-14h]
  float v33; // [esp+10h] [ebp-14h]
  Vec newAng; // [esp+14h] [ebp-10h] BYREF

  v18 = 0.0;
  v17 = 0.0;
  v0 = 0;
  v1 = 0;
  v22 = 0;
  pPL->beginEvent(pPL, 0);
  g_R117_work->objPtr_chandelierMb_24->beginEvent(g_R117_work->objPtr_chandelierMb_24, 0);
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
    g_R117_work->objPtr_chandelierMb_24,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
    3u,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  PlSeCall(0x29u, &pPL->pos_94, 0, 0, 0);
  v19 = 0.0;
  while ( 1 )
  {
    v19 = pG->deltaTime_70 + v19;
    v23 = pG->deltaTime_70 + 30.0;
    if ( v23 > (double)v19 )
    {
      v24 = 30.0 - pG->deltaTime_70;
      if ( v24 < (double)v19 )
        RoomSeCall(8u, &pPL->pos_94, 0, 0, 0);
    }
    if ( (MotionGetState(pPL) & 4) != 0 )
      break;
    SceSleep(1u);
  }
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]), 3u, 0, (MOTION_FLAGS_mb)5u, 0);
  cModel::motionSet(
    g_R117_work->objPtr_chandelierMb_24,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
    3u,
    0,
    (MOTION_FLAGS_mb)5u,
    0);
  RoomSeCall(0x13u, &pPL->pos_94, 0, 0, 0);
  v20 = 0.0;
  v4 = 1;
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
        v6 = pRoom_40[0x28];
        v7 = pRoom_40[0x24];
        v18 = -647.0;
        v8 = -1146.0;
        v22 = 0;
      }
      else
      {
        v6 = pRoom_40[0x27];
        v7 = pRoom_40[0x23];
        v18 = -606.0;
        v8 = -108.0;
        v22 = 1;
      }
      v1 = (uint16_t *)((char *)pRoom_40 + v6);
      v17 = v8;
      v0 = (uint16_t *)((char *)pRoom_40 + v7);
      v4 = 0;
    }
    v20 = pG->deltaTime_70 + v20;
    SceSleep(1u);
  }
  while ( v4 );
  v9 = pPL;
  pPL->pos_94.x = v18;
  pPL->pos_94.z = v17;
  y = pPL->ang_A0.y;
  v10 = pPL;
  cModel::setPos(pPL, &v9->pos_94);
  newAng.x = 0.0;
  newAng.y = y;
  newAng.z = 0.0;
  cModel::setAng(v10, &newAng);
  cModel::motionSet(pPL, v1, 3u, 0, (MOTION_FLAGS_mb)0x201u, 0);
  cModel::motionSet(g_R117_work->objPtr_chandelierMb_24, v0, 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  v21 = 0.0;
  PlSeCall(0x29u, &pPL->pos_94, 0, 0, 0);
  if ( (MotionGetState(pPL) & 4) == 0 )
  {
    v11 = 31.0;
    v12 = 33.0;
    v13 = 38.0;
    while ( 1 )
    {
      v14 = pG;
      v21 = pG->deltaTime_70 + v21;
      if ( v22 == 1 )
      {
        v26 = pG->deltaTime_70 + v11;
        if ( v26 <= (double)v21 )
        {
          v16 = v21;
        }
        else
        {
          v15 = v11 - pG->deltaTime_70;
          v16 = v21;
          v27 = v15;
          if ( v27 < (double)v21 )
          {
            FootSeCall(0xDu, &pPL->pos_94, 0, 0);
LABEL_27:
            v14 = pG;
            v16 = v21;
            goto LABEL_33;
          }
        }
        v28 = pG->deltaTime_70 + v12;
        if ( v28 > v16 )
        {
          v29 = v12 - pG->deltaTime_70;
          if ( v29 < v16 )
          {
            FootSeCall(0xEu, &pPL->pos_94, 0, 0);
            goto LABEL_27;
          }
        }
      }
      else
      {
        v30 = pG->deltaTime_70 + v13;
        if ( v30 <= (double)v21 )
        {
          v16 = v21;
          goto LABEL_33;
        }
        v16 = v21;
        v31 = v13 - pG->deltaTime_70;
        if ( v31 < (double)v21 )
        {
          FootSeCall(5u, &pPL->pos_94, 0, 0);
          goto LABEL_27;
        }
      }
LABEL_33:
      v32 = v14->deltaTime_70 + 30.0;
      if ( v32 > v16 )
      {
        v33 = 30.0 - v14->deltaTime_70;
        if ( v33 < v16 )
          RoomSeCall(0x14u, &g_R117_work->objPtr_chandelierMb_24->pos_94, 0, 0, 0);
      }
      SceSleep(1u);
      if ( (MotionGetState(pPL) & 4) != 0 )
        break;
      v12 = 33.0;
      v13 = 38.0;
      v11 = 31.0;
    }
  }
  pPL->m_DmgInfo_328.m_Timer_5 = 0;
  pPL->endEvent(pPL, 0);
  g_R117_work->objPtr_chandelierMb_24->endEvent(g_R117_work->objPtr_chandelierMb_24, 0);
}

//======================================================================
// r117_ThunderFlagOn
// FO: 0x004AE460 | RVA: 0x004AF060 | VA: 0x008AF060 | address: VERIFIED
// 1.1.0 FO: 0x004AF6D0 | RVA: 0x004B02D0 | VA: 0x008B02D0 | code: same
// address taken by: r117_ThunderMove
//======================================================================
cObjScr *r117_ThunderFlagOn()
{
  cObjScr *result; // eax

  SmdGetObjPtr(0)->pModelInfo_15C->color_8C.r = 0x5F;
  SmdGetObjPtr(0)->pModelInfo_15C->color_8C.g = 0x87;
  result = SmdGetObjPtr(0);
  result->pModelInfo_15C->color_8C.b = 0x9B;
  return result;
}

//======================================================================
// r117_ThunderFlagOff
// FO: 0x004AE4B0 | RVA: 0x004AF0B0 | VA: 0x008AF0B0 | address: VERIFIED
// 1.1.0 FO: 0x004AF720 | RVA: 0x004B0320 | VA: 0x008B0320 | code: same
// address taken by: r117_ThunderMove
//======================================================================
cObjScr *r117_ThunderFlagOff()
{
  cObjScr *result; // eax

  SmdGetObjPtr(0)->pModelInfo_15C->color_8C.r = 0x32;
  SmdGetObjPtr(0)->pModelInfo_15C->color_8C.g = 0x35;
  result = SmdGetObjPtr(0);
  result->pModelInfo_15C->color_8C.b = 0x35;
  return result;
}

//======================================================================
// r117_ThunderMove
// FO: 0x004AE500 | RVA: 0x004AF100 | VA: 0x008AF100 | address: VERIFIED
// 1.1.0 FO: 0x004AF770 | RVA: 0x004B0370 | VA: 0x008B0370 | code: same
// address taken by: R117Init
//======================================================================
void __cdecl __noreturn r117_ThunderMove()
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
  v0 = 5 * (Rnd() % 30) + 0x5A;
  v6 = (float)v0;
  if ( v0 > 1 )
    v6 = 1.0 - pG->deltaTime_70 + v6;
  EffSetToolStateCallBack(0, (uint32_t)r117_ThunderFlagOn, (uint32_t)r117_ThunderFlagOff);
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
// Evt_R117S00_Func
// FO: 0x004AE670 | RVA: 0x004AF270 | VA: 0x008AF270 | address: VERIFIED
// 1.1.0 FO: 0x004AF8E0 | RVA: 0x004B04E0 | VA: 0x008B04E0 | code: same
// address taken by: R117Init
//======================================================================
void __cdecl Evt_R117S00_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  int NowCut_A0; // eax
  int v5; // eax
  uint32_t pAddr; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        setRoomEtcDisp(0, 1, 1);
        setRoomEtcDisp(3u, 1, 1);
        setRoomEtcDisp(4u, 1, 1);
        setRoomEtcDisp(5u, 1, 1);
        setRoomEtcDisp(6u, 1, 1);
        setRoomEtcDisp(9u, 1, 1);
        setRoomEtcDisp(0xAu, 1, 1);
      }
    }
    else
    {
      NowCut_A0 = pEvent->NowCut_A0;
      if ( NowCut_A0 == 4 || NowCut_A0 > 5 && NowCut_A0 <= 7 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) && Event::GetMod(v1, &pAddr, "pl0100", 0, 0) )
          *(_DWORD *)(pAddr + 0x32C) |= 0x40u;
      }
      else
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) && Event::GetMod(v1, &pAddr, "pl0100", 0, 0) )
          *(_DWORD *)(pAddr + 0x32C) &= ~0x40u;
      }
      v5 = v1->NowCut_A0;
      if ( v5 )
      {
        pAddr = LODWORD(v1->NowFrame_98);
        if ( (unsigned int)(v5 - 6) > 1 )
        {
          if ( FixedFrame::operator==((float *)&pAddr, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "wep0200", 0, 0) )
            pEvent->be_flag_4 |= 2u;
        }
        else if ( FixedFrame::operator==((float *)&pAddr, 0)
               && Event::GetMod(v1, (uint32_t *)&pEvent, "wep0200", 0, 0) )
        {
          Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          pEvent->be_flag_4 &= ~2u;
        }
      }
      else
      {
        pAddr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 0x40;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "wep0200", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmb300", 0, 0) )
          {
            LOBYTE(pEvent[1].MaxCut_A4) = 8;
            pEvent->be_flag_4 |= 0x80u;
          }
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmb310", 0, 0) )
          {
            LOBYTE(pEvent[1].MaxCut_A4) = 8;
            pEvent->be_flag_4 |= 0x80u;
          }
        }
      }
    }
  }
  else
  {
    setRoomEtcDisp(0, 0, 1);
    setRoomEtcDisp(3u, 0, 1);
    setRoomEtcDisp(4u, 0, 1);
    setRoomEtcDisp(5u, 0, 1);
    setRoomEtcDisp(6u, 0, 1);
    setRoomEtcDisp(9u, 0, 1);
    setRoomEtcDisp(0xAu, 0, 1);
  }
}

//======================================================================
// R117S0_WhiteFade
// FO: 0x004AE9D0 | RVA: 0x004AF5D0 | VA: 0x008AF5D0 | address: VERIFIED
// 1.1.0 FO: 0x004AFC40 | RVA: 0x004B0840 | VA: 0x008B0840 | code: same
// address taken by: Evt_R117S10_Func
//======================================================================
void __cdecl R117S0_WhiteFade()
{
  if ( !R117S0_WhiteFade::isActive )
  {
    FadeSet(FADE_NO_ROOM, 0, 0xFFFFFFFF, 5u, 0, 0);
    R117S0_WhiteFade::isActive = 1;
    while ( (Fade[2].be_flg_18 & 1) != 0 )
      SceSleep(1u);
    FadeSet(FADE_NO_ROOM, 0xFFFFFFFF, 0, 5u, 0, 0x80000000);
    R117S0_WhiteFade::isActive = 0;
  }
}
// 87D041: using guessed type char R117S0_WhiteFade::isActive;

//======================================================================
// R117Main
// FO: 0x004AEA80 | RVA: 0x004AF680 | VA: 0x008AF680 | address: VERIFIED
// 1.1.0 FO: 0x004AFCF0 | RVA: 0x004B08F0 | VA: 0x008B08F0 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R117Main()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    r117_LightDirCalc(0);
    r117_LightDirCalc(1u);
    r117_LightDirCalc(2u);
  }
}

//======================================================================
// r117_EventAshleyFind
// FO: 0x004AEAD0 | RVA: 0x004AF6D0 | VA: 0x008AF6D0 | address: VERIFIED
// 1.1.0 FO: 0x004AFD40 | RVA: 0x004B0940 | VA: 0x008B0940 | code: same
// address taken by: R117Init
//======================================================================
void r117_EventAshleyFind()
{
  char *v0; // eax
  cEmDoor *ppEm; // [esp+14h] [ebp-Ch] BYREF
  GXColor v2; // [esp+18h] [ebp-8h]
  GXColor e_col; // [esp+1Ch] [ebp-4h]

  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R117_FIND_ASHLEY;
  pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_08;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  if ( cDataUnit::waitLoadOk(g_R117_work->event_s00_ptr_34) )
  {
    v0 = EventMgr::NameChange(&EvtMgr, "evd/r117s00.evd");
    __GXLoadImagePack(((unsigned __int8)((v0[4] == 0x73) + 0xD) << 0x18) + 0x117000, 0);
    MemorySwap(
      g_R117_work->emModulePtr_3C->pData_84,
      g_R117_work->event_s00_ptr_34->m_addr_10,
      g_R117_work->event_s00_ptr_34->m_size_24);
    EventMgr::SetEvt(&EvtMgr, (EvdHead *)g_R117_work->emModulePtr_3C->pData_84, 0);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    e_col = (GXColor)0xFF000000;
    v2 = 0;
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    SceSleep(1u);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    SceSleep(1u);
    FadeKill(FADE_NO_SCENARIO);
    MemorySwap(
      g_R117_work->emModulePtr_3C->pData_84,
      g_R117_work->event_s00_ptr_34->m_addr_10,
      g_R117_work->event_s00_ptr_34->m_size_24);
    GXCommandQueue_EnqueueCmd(0xD117000);
    GXCommandQueue_EnqueueCmd(0xE117000);
    cDataUnit::setCommand(g_R117_work->event_s00_ptr_34, CMND_DEL_DATA, 0, 0);
  }
  AchievementUnlock(4);
  pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
  SubCharInit(1u, &pPL->pos_94, pPL->ang_A0.y);
  SubCharCtrl(SCC_BEHIND, 0);
  SceSleep(2u);
  OpeOwTypeSet(3u);
  OpeSetOpenTerm(OpeMdtNo_OC110, 0, 0.0, 0.0, 0.0, 0.0);
  if ( !pG->game_cnt_4F9E )
  {
    v2 = (GXColor)0xFF000000;
    e_col = 0;
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    SceAtExecute(0x8Fu);
    SceSleep(1u);
  }
  cDataUnit::setCommand(g_R117_work->event_s10_ptr_34, CMND_ARAM_LOAD, 0, 0);
  SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, r117_EventSaddlerAppear, 0, 1u);
  if ( getRoomEtcDoor(0, &ppEm, 1) )
    cEmDoor::setNormal(ppEm);
}

//======================================================================
// r117_LightMechanismEndProc
// FO: 0x004AEDD0 | RVA: 0x004AF9D0 | VA: 0x008AF9D0 | address: VERIFIED
// 1.1.0 FO: 0x004B0040 | RVA: 0x004B0C40 | VA: 0x008B0C40 | code: same
// called by: r117_LightMechanismMove
//======================================================================
void __cdecl r117_LightMechanismEndProc(void *a1)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R117_WORK_mb *v2; // eax
  cPlayer *v3; // esi
  Vec newAng; // [esp+0h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+Ch] [ebp-10h] BYREF

  newPos.x = -2910.0;
  newPos.y = 4000.0;
  newPos.z = 6610.0;
  if ( a1 )
  {
    SndStop(g_R117_work->SndHandleId_28, 0);
    r117_MechanismDisarm();
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] &= ~0x20000000u;
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    v2 = g_R117_work;
    if ( g_R117_work->esp_LightSet_C[0] )
    {
      PushEsp(g_R117_work->esp_LightSet_C[0]);
      v2 = g_R117_work;
    }
    if ( v2->esp_LightSet_C[1] )
    {
      PushEsp(v2->esp_LightSet_C[1]);
      v2 = g_R117_work;
    }
    if ( v2->esp_LightSet_C[2] )
    {
      PushEsp(v2->esp_LightSet_C[2]);
      v2 = g_R117_work;
    }
    v2->esp_LightSet_C[2] = 0;
    v2->esp_LightSet_C[1] = 0;
    v2->esp_LightSet_C[0] = 0;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x25u, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  }
  v3 = pPL;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = -3.1099999;
  newAng.z = 0.0;
  cModel::setAng(v3, &newAng);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// Evt_R117S10_Func
// FO: 0x004AEF90 | RVA: 0x004AFB90 | VA: 0x008AFB90 | address: VERIFIED
// 1.1.0 FO: 0x004B0200 | RVA: 0x004B0E00 | VA: 0x008B0E00 | code: same
// address taken by: R117Init
//======================================================================
void __cdecl Evt_R117S10_Func(Event *pEvent)
{
  Event *v1; // esi
  cLight *KindLight; // eax
  cLight *v3; // edi
  R117_WORK_mb *v4; // eax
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
            v4 = g_R117_work;
            g_R117_work->unk_eventPtr_2C = *(_DWORD *)(v9 + 0xC);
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
        break;
      case 7:
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0x23) )
          goto LABEL_33;
        break;
      case 8:
      case 9:
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0x19) )
          goto LABEL_33;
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
LABEL_33:
          SceExec(0x14u, R117S0_WhiteFade, 0, 2u, SCE_PRIO_2, 0);
        break;
      case 0xB:
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0) && Event::GetMod(v1, &v9, "ev0101", 0, 0) )
          cModelInfo::setTplAddr((cModelInfo *)v9, g_R117_work->unk_eventPtr_30);
        break;
      case 0x14:
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0) )
        {
          ObjPtr = SmdGetObjPtr(0x27);
          ObjPtr->be_flag_4 &= ~2u;
          v6 = SmdGetObjPtr(0x28);
          v6->be_flag_4 &= ~2u;
        }
        break;
      case 0x20:
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0) )
        {
          v7 = SmdGetObjPtr(0x2E);
          v7->be_flag_4 &= ~2u;
        }
        break;
      default:
        return;
    }
  }
}

//======================================================================
// r117_LightMechanismMove
// FO: 0x004AF480 | RVA: 0x004B0080 | VA: 0x008B0080 | address: VERIFIED
// 1.1.0 FO: 0x004B06F0 | RVA: 0x004B12F0 | VA: 0x008B12F0 | code: changed
// called by: nobody found
//======================================================================
void r117_LightMechanismMove()
{
  int r_no_1; // eax
  int8_t Selection; // al
  R117_WORK_mb *v2; // ecx
  int selected_light_2; // edx
  char v4; // cl
  bool v5; // zf
  R117_WORK_mb *v6; // eax
  int v7; // edx
  char v8; // cl
  char *v9; // edx
  int v10; // ecx
  char v11; // dl
  char *v12; // ecx
  cEsp *v13; // esi
  R117_WORK_mb *v14; // eax
  cEsp *v15; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  double i; // st7
  cObjScr *ObjPtr; // eax
  cObjScr *v19; // eax
  cObjScr *v20; // eax
  cObjScr *v21; // eax
  float v22; // [esp+Ch] [ebp-60h]
  float v23; // [esp+Ch] [ebp-60h]
  cEsp *ppEsp; // [esp+10h] [ebp-5Ch] BYREF
  char v25; // [esp+16h] [ebp-56h]
  char v26; // [esp+17h] [ebp-55h]
  float v27[4]; // [esp+18h] [ebp-54h]
  _DWORD v28[16]; // [esp+28h] [ebp-44h] BYREF

  r_no_1 = g_R117_work->r_no_1;
  v27[0] = 0.0;
  v27[1] = 1.0;
  v28[0] = 0x15161817;
  v28[1] = 0x22232421;
  v27[2] = 2.0;
  v28[2] = 0x1E1F201D;
  v28[3] = 0x1A1B1C19;
  v27[3] = 3.0;
  v28[4] = 0x1B1C191A;
  v28[5] = 0x16181715;
  v28[6] = 0x23242122;
  v28[7] = 0x1F201D1E;
  v28[8] = 0x201D1E1F;
  v28[9] = 0x1C191A1B;
  v28[0xA] = 0x18171516;
  v28[0xB] = 0x24212223;
  v28[0xC] = 0x21222324;
  v28[0xD] = 0x1D1E1F20;
  v28[0xE] = 0x191A1B1C;
  v28[0xF] = 0x17151618;
  switch ( r_no_1 )
  {
    case 0:
      MessageControl::MesSet(
        &cMesCtrl,
        3u,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
        0x100052u,
        0,
        0,
        5);
      Selection = SceMesGetSelection();
      if ( Selection != (int8_t)0xFF )
      {
        if ( Selection == 4 )
        {
          g_R117_work->r_no_1 = 2;
          return;
        }
        if ( Selection != 5 )
        {
          v2 = g_R117_work;
          ++g_R117_work->r_no_1;
          v2->selected_light_2 = Selection - 1;
          return;
        }
      }
      r117_LightMechanismEndProc(0);
      SceExit();
      ++g_R117_work->r_no_0;
      break;
    case 1:
      selected_light_2 = g_R117_work->selected_light_2;
      v4 = g_R117_work->angle_mechanism_6[selected_light_2];
      v25 = g_R117_work->angle_LightSet_3[selected_light_2];
      v26 = v4;
      MessageControl::MesSet(
        &cMesCtrl,
        4u,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
        0x100052u,
        0,
        0,
        5);
      v5 = SceMesGetSelection() == 1;
      v6 = g_R117_work;
      if ( v5 )
      {
        --g_R117_work->angle_LightSet_3[g_R117_work->selected_light_2];
        --v6->angle_mechanism_6[v6->selected_light_2];
        v7 = v6->selected_light_2;
        v8 = v6->angle_LightSet_3[v7];
        v9 = &v6->angle_LightSet_3[v7];
        if ( v8 >= 0 )
        {
          if ( v8 > 3 )
            v8 = 0;
        }
        else
        {
          v8 = 3;
        }
        *v9 = v8;
        v10 = v6->selected_light_2;
        v11 = v6->angle_mechanism_6[v10];
        v12 = &v6->angle_mechanism_6[v10];
        if ( v11 >= 0 )
        {
          if ( v11 > 3 )
            v11 = 0;
        }
        else
        {
          v11 = 3;
        }
        *v12 = v11;
        r117_LightRotate(v6->selected_light_2, -1.0);
        RoomFlagUnset_mb(v25 + 4 * g_R117_work->selected_light_2 + 3, pG->curRoomId_4FAC);
        RoomFlagUnset_mb(v26 + 4 * g_R117_work->selected_light_2 + 0xF, pG->curRoomId_4FAC);
        RoomFlagSet_mb(
          g_R117_work->angle_LightSet_3[g_R117_work->selected_light_2] + 4 * g_R117_work->selected_light_2 + 3,
          pG->curRoomId_4FAC);
        RoomFlagSet_mb(
          g_R117_work->angle_mechanism_6[g_R117_work->selected_light_2] + 4 * g_R117_work->selected_light_2 + 0xF,
          pG->curRoomId_4FAC);
      }
      else
      {
        --g_R117_work->r_no_1;
      }
      break;
    case 2:
      CameraControl::CutCall(&CamCtrl, 6);
      r117_LightSet(2);
      v13 = g_R117_work->esp_LightSet_C[0];
      while ( (BYTE1(v13[1].__vftable) & 4) == 0 )
        SceSleep(1u);
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      r117_LightSet(4);
      v5 = EspEstSetSelect(
             1u,
             *((_BYTE *)&v28[4 * g_R117_work->angle_LightSet_3[0] + g_R117_work->angle_LightSet_3[1]]
             + g_R117_work->angle_LightSet_3[2]),
             0,
             &ppEsp,
             1);
      v14 = g_R117_work;
      if ( v5 )
        ppEsp->m_Ang_5C.z = v27[g_R117_work->angle_LightSet_3[0]] * flt_827714;
      if ( v14->angle_LightSet_3[0] || v14->angle_LightSet_3[1] || v14->angle_LightSet_3[2] )
      {
        SceSleep(0xFu);
        SceMesSet(
          5u,
          0x20u,
          1,
          0x64,
          0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
        CameraControl::CutCall(&CamCtrl, 7);
        r117_LightSet(3);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
        v15 = g_R117_work->esp_LightSet_C[0];
        while ( (BYTE1(v15[1].__vftable) & 4) == 0 )
          SceSleep(1u);
        r117_LightSet(1);
        while ( !CameraControl::IsMotionEnd(&CamCtrl) )
          SceSleep(1u);
        CameraControl::CutCall(&CamCtrl, 2);
        g_R117_work->r_no_1 = 0;
      }
      else
      {
        RoomSeCall(4u, 0, 0, 0, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
        SceSleep(0x3Cu);
        ++g_R117_work->r_no_1;
      }
      break;
    case 3:
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x40000000u;
      SceAtDataReset(8u);
      CameraControl::CutCall(&CamCtrl, 5);
      g_R117_work->SndHandleId_28 = RoomSeCall(0xDu, 0, 0, 0, 0);
      SceSetEventCancel(1, r117_LightMechanismEndProc, (void *)1, 0xFFFFFFFF, 1);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x28u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      for ( i = 0.0; ; i = pG->deltaTime_70 + *(float *)&ppEsp )
      {
        *(float *)&ppEsp = i;
        if ( *(float *)&ppEsp >= 150.0 )
          break;
        ObjPtr = SmdGetObjPtr(1);
        ObjPtr->pos_94.y = pG->deltaTime_70 * 22.0 + ObjPtr->pos_94.y;
        v19 = SmdGetObjPtr(1);
        v19->matUpdate(v19);
        v20 = SmdGetObjPtr(2);
        v20->pos_94.y = pG->deltaTime_70 * 22.0 + v20->pos_94.y;
        v21 = SmdGetObjPtr(2);
        v21->matUpdate(v21);
        v22 = pG->deltaTime_70 + 110.0;
        if ( v22 > (double)*(float *)&ppEsp )
        {
          v23 = 110.0 - pG->deltaTime_70;
          if ( v23 < (double)*(float *)&ppEsp )
          {
            SndStop(g_R117_work->SndHandleId_28, 0);
            RoomSeCall(0xEu, 0, 0, 0, 0);
          }
        }
        SceSleep(1u);
      }
      SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
      r117_LightMechanismEndProc((void *)1);
      SceExit();
      break;
    default:
      return;
  }
}
// 827714: using guessed type float flt_827714;

//======================================================================
// r117_LightMechanism
// FO: 0x004AFCA0 | RVA: 0x004B08A0 | VA: 0x008B08A0 | address: VERIFIED
// 1.1.0 FO: 0x004B0F10 | RVA: 0x004B1B10 | VA: 0x008B1B10 | code: same
// address taken by: r117_MechanismInit
//======================================================================
void __noreturn r117_LightMechanism()
{
  *(_WORD *)&g_R117_work->r_no_0 = 0;
  while ( 1 )
  {
    funcs_8B1B30[g_R117_work->r_no_0]();
    SceSleep(1u);
  }
}
// 4B1B10: using guessed type void __noreturn r117_LightMechanism();
// 827704: using guessed type int (*funcs_8B1B30[2])();

//======================================================================
// r117_MechanismInit
// FO: 0x004AFCE0 | RVA: 0x004B08E0 | VA: 0x008B08E0 | address: VERIFIED
// 1.1.0 FO: 0x004B0F50 | RVA: 0x004B1B50 | VA: 0x008B1B50 | code: same
// called by: R117Init
//======================================================================
void __cdecl r117_MechanismInit()
{
  R117_WORK_mb *v0; // eax
  int v1; // ebx
  uint16_t curRoomId_4FAC; // si
  uint16_t v3; // si
  uint16_t v4; // di
  R117_WORK_mb *v5; // eax
  int i; // esi
  uint32_t *v7; // eax
  char v8; // cl
  uint16_t v9; // bx
  int v10; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R117_WORK_mb *v12; // ecx
  uint16_t v13; // bx
  int v14; // esi
  ROOM_SAVE_DATA *v15; // eax
  R117_WORK_mb *v16; // ecx
  uint16_t v17; // bx
  int v18; // esi
  uint32_t *v19; // eax
  unsigned int v20; // edx
  int v21; // esi
  R117_WORK_mb *v22; // eax
  uint32_t *v23; // eax
  char v24; // cl
  uint16_t v25; // bx
  int v26; // esi
  ROOM_SAVE_DATA *v27; // eax
  R117_WORK_mb *v28; // ecx
  uint16_t v29; // bx
  int v30; // esi
  ROOM_SAVE_DATA *v31; // eax
  R117_WORK_mb *v32; // ecx
  uint16_t v33; // bx
  int v34; // esi
  ROOM_SAVE_DATA *v35; // eax
  int v36; // ebx
  uint16_t v37; // si
  uint16_t v38; // si
  uint16_t v39; // di
  uint16_t v40; // di
  uint16_t v41; // di
  uint16_t v42; // di
  cObjScr *ObjPtr; // eax
  R117_WORK_mb *v44; // ecx
  cObjScr *v45; // eax
  R117_WORK_mb *v46; // ecx
  cObjScr *v47; // eax
  R117_WORK_mb *v48; // ecx
  int v49; // edx
  cObj *v50; // eax
  float x; // esi
  float y; // edi
  cObj *v53; // eax
  float z; // [esp+14h] [ebp-8h]
  int v55; // [esp+18h] [ebp-4h]

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    v0 = g_R117_work;
    *(_WORD *)g_R117_work->angle_LightSet_3 = 0;
    v0->angle_LightSet_3[2] = 0;
    r117_MechanismDisarm();
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x25u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    v1 = 0x13;
    do
    {
      curRoomId_4FAC = pG->curRoomId_4FAC;
      if ( v1 - 4 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
        MEMORY[0x11111111] = 0;
      }
      if ( ((0x80000000 >> ((v1 - 4) & 0x1F))
          & cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC)->save_flg_4[(unsigned int)(v1 - 4) >> 5]) != 0 )
        g_R117_work->angle_mechanism_6[0] = v1 - 0x13;
      v3 = pG->curRoomId_4FAC;
      if ( v1 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
        MEMORY[0x11111111] = 0;
      }
      if ( ((0x80000000 >> (v1 & 0x1F)) & cRoomData::getRoomSavePtr(&RoomData, v3)->save_flg_4[(unsigned int)v1 >> 5]) != 0 )
        g_R117_work->angle_mechanism_6[1] = v1 - 0x13;
      v4 = pG->curRoomId_4FAC;
      if ( v1 + 4 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
        MEMORY[0x11111111] = 0;
      }
      if ( ((0x80000000 >> ((v1 + 4) & 0x1F))
          & cRoomData::getRoomSavePtr(&RoomData, v4)->save_flg_4[(unsigned int)(v1 + 4) >> 5]) != 0 )
        g_R117_work->angle_mechanism_6[2] = v1 - 0x13;
      ++v1;
    }
    while ( v1 - 0x13 < 4 );
  }
  else
  {
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 8u, r117_LightMechanism, 0, 1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    {
      v36 = 7;
      do
      {
        v37 = pG->curRoomId_4FAC;
        if ( v36 - 4 >= 0x20 )
        {
          OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
          MEMORY[0x11111111] = 0;
        }
        if ( ((0x80000000 >> ((v36 - 4) & 0x1F))
            & cRoomData::getRoomSavePtr(&RoomData, v37)->save_flg_4[(unsigned int)(v36 - 4) >> 5]) != 0 )
          g_R117_work->angle_LightSet_3[0] = v36 - 7;
        v38 = pG->curRoomId_4FAC;
        if ( v36 >= 0x20 )
        {
          OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
          MEMORY[0x11111111] = 0;
        }
        if ( ((0x80000000 >> (v36 & 0x1F))
            & cRoomData::getRoomSavePtr(&RoomData, v38)->save_flg_4[(unsigned int)v36 >> 5]) != 0 )
          g_R117_work->angle_LightSet_3[1] = v36 - 7;
        v39 = pG->curRoomId_4FAC;
        if ( v36 + 4 >= 0x20 )
        {
          OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
          MEMORY[0x11111111] = 0;
        }
        if ( ((0x80000000 >> ((v36 + 4) & 0x1F))
            & cRoomData::getRoomSavePtr(&RoomData, v39)->save_flg_4[(unsigned int)(v36 + 4) >> 5]) != 0 )
          g_R117_work->angle_LightSet_3[2] = v36 - 7;
        v40 = pG->curRoomId_4FAC;
        if ( v36 + 8 >= 0x20 )
        {
          OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
          MEMORY[0x11111111] = 0;
        }
        if ( ((0x80000000 >> ((v36 + 8) & 0x1F))
            & cRoomData::getRoomSavePtr(&RoomData, v40)->save_flg_4[(unsigned int)(v36 + 8) >> 5]) != 0 )
          g_R117_work->angle_mechanism_6[0] = v36 - 7;
        v41 = pG->curRoomId_4FAC;
        if ( v36 + 0xC >= 0x20 )
        {
          OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
          MEMORY[0x11111111] = 0;
        }
        if ( ((0x80000000 >> ((v36 + 0xC) & 0x1F))
            & cRoomData::getRoomSavePtr(&RoomData, v41)->save_flg_4[(unsigned int)(v36 + 0xC) >> 5]) != 0 )
          g_R117_work->angle_mechanism_6[1] = v36 - 7;
        v42 = pG->curRoomId_4FAC;
        if ( v36 + 0x10 >= 0x20 )
        {
          OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
          MEMORY[0x11111111] = 0;
        }
        if ( ((0x80000000 >> ((v36 + 0x10) & 0x1F))
            & cRoomData::getRoomSavePtr(&RoomData, v42)->save_flg_4[(unsigned int)(v36 + 0x10) >> 5]) != 0 )
          g_R117_work->angle_mechanism_6[2] = v36 - 7;
        ++v36;
      }
      while ( v36 - 7 < 4 );
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      r117_LightSet(1);
    }
    else
    {
      v5 = g_R117_work;
      *(_WORD *)g_R117_work->angle_LightSet_3 = 0x302;
      v5->angle_LightSet_3[2] = 1;
      for ( i = 3; i <= 0xE; ++i )
      {
        v7 = &cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[(unsigned int)i >> 5];
        v8 = i & 0x1F;
        *v7 &= ~(0x80000000 >> v8);
      }
      v9 = pG->curRoomId_4FAC;
      v10 = g_R117_work->angle_LightSet_3[0] + 3;
      if ( v10 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, v9);
      v12 = g_R117_work;
      RoomSavePtr->save_flg_4[(unsigned int)v10 >> 5] |= 0x80000000 >> (v10 & 0x1F);
      v13 = pG->curRoomId_4FAC;
      v14 = v12->angle_LightSet_3[1] + 7;
      if ( v14 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      v15 = cRoomData::getRoomSavePtr(&RoomData, v13);
      v16 = g_R117_work;
      v15->save_flg_4[(unsigned int)v14 >> 5] |= 0x80000000 >> (v14 & 0x1F);
      v17 = pG->curRoomId_4FAC;
      v18 = v16->angle_LightSet_3[2] + 0xB;
      if ( v18 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      v19 = &cRoomData::getRoomSavePtr(&RoomData, v17)->save_flg_4[(unsigned int)v18 >> 5];
      v20 = 0x80000000 >> (v18 & 0x1F);
      v21 = 0xF;
      *v19 |= v20;
      v22 = g_R117_work;
      *(_WORD *)g_R117_work->angle_mechanism_6 = 0;
      v22->angle_mechanism_6[2] = 0;
      do
      {
        v23 = &cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[(unsigned int)v21 >> 5];
        v24 = v21++ & 0x1F;
        *v23 &= ~(0x80000000 >> v24);
      }
      while ( v21 <= 0x1A );
      v25 = pG->curRoomId_4FAC;
      v26 = g_R117_work->angle_mechanism_6[0] + 0xF;
      if ( v26 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      v27 = cRoomData::getRoomSavePtr(&RoomData, v25);
      v28 = g_R117_work;
      v27->save_flg_4[(unsigned int)v26 >> 5] |= 0x80000000 >> (v26 & 0x1F);
      v29 = pG->curRoomId_4FAC;
      v30 = v28->angle_mechanism_6[1] + 0x13;
      if ( v30 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      v31 = cRoomData::getRoomSavePtr(&RoomData, v29);
      v32 = g_R117_work;
      v31->save_flg_4[(unsigned int)v30 >> 5] |= 0x80000000 >> (v30 & 0x1F);
      v33 = pG->curRoomId_4FAC;
      v34 = v32->angle_mechanism_6[2] + 0x17;
      if ( v34 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      v35 = cRoomData::getRoomSavePtr(&RoomData, v33);
      v35->save_flg_4[(unsigned int)v34 >> 5] |= 0x80000000 >> (v34 & 0x1F);
    }
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    SceAtSetEnable(5u, 0);
  }
  ObjPtr = SmdGetObjPtr(0x31);
  v44 = g_R117_work;
  g_R117_work->smdObj31_Ptr_18[0] = ObjPtr;
  ObjPtr->ang_A0.z = (double)v44->angle_mechanism_6[0] * flt_827714;
  v45 = SmdGetObjPtr(0x30);
  v46 = g_R117_work;
  v55 = g_R117_work->angle_mechanism_6[1];
  g_R117_work->smdObj31_Ptr_18[1] = v45;
  v45->ang_A0.z = (double)v55 * flt_827714;
  v46->smdObj31_Ptr_18[1]->matUpdate(v46->smdObj31_Ptr_18[1]);
  v47 = SmdGetObjPtr(0x32);
  v48 = g_R117_work;
  v49 = g_R117_work->angle_mechanism_6[2];
  g_R117_work->smdObj31_Ptr_18[2] = v47;
  v47->ang_A0.z = (double)v49 * flt_827714;
  v50 = v48->smdObj31_Ptr_18[0];
  x = v50->pos_94.x;
  y = v50->pos_94.y;
  z = v50->pos_94.z;
  v50->pos_94 = v48->smdObj31_Ptr_18[2]->pos_94;
  v53 = v48->smdObj31_Ptr_18[2];
  v53->pos_94.x = x;
  v53->pos_94.y = y;
  v53->pos_94.z = z;
  v48->smdObj31_Ptr_18[0]->matUpdate(v48->smdObj31_Ptr_18[0]);
  g_R117_work->smdObj31_Ptr_18[2]->matUpdate(g_R117_work->smdObj31_Ptr_18[2]);
}
// 4B1D40: conditional instruction was optimized away because esi.4<F
// 4B1EBF: conditional instruction was optimized away because esi.4<1B
// 4B1B10: using guessed type void __noreturn r117_LightMechanism();
// 827714: using guessed type float flt_827714;

//======================================================================
// R117Init
// FO: 0x004B07B0 | RVA: 0x004B13B0 | VA: 0x008B13B0 | address: VERIFIED
// 1.1.0 FO: 0x004B1A20 | RVA: 0x004B2620 | VA: 0x008B2620 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R117Init()
{
  cEm *v0; // ecx
  cObj *v1; // eax
  char *v2; // eax
  cDataUnit *v3; // eax
  char *v4; // eax
  cDataUnit *v5; // eax
  cObjScr *ObjPtr; // eax
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = v0;
  g_R117_work = (R117_WORK_mb *)mem_calloc(0x40u, 0, 0, 1, 0xDu);
  SceExec(0x14u, r117_ThunderMove, 0, 0, SCE_PRIO_2, 0);
  v1 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &stru_72DB98,
         &stru_72DBA4,
         0x10u,
         1);
  g_R117_work->objPtr_chandelierMb_24 = v1;
  v1->be_flag_4 |= 0x1000u;
  r117_MechanismInit();
  if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R117_FIND_ASHLEY) != 0 )
  {
    if ( (pG->Flags_SYSTEM_0_54 & SYS_LOAD_GAME) == 0 && !pG->Part_4FAE )
    {
      setEm(0x50u, 0xFFFFFFFF, 0, 1, 0);
      setEm(0x51u, 0xFFFFFFFF, 0, 1, 0);
    }
    ObjPtr = SmdGetObjPtr(0x2E);
    ObjPtr->be_flag_4 &= ~2u;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x27u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    SceAtSetEnable(2u, 0);
  }
  else
  {
    if ( getRoomEtcDoor(0, (cEmDoor **)&ppEm, 1) )
      cEmDoor::setCloseLock((cEmDoor *)ppEm);
    v2 = EventMgr::NameChange(&EvtMgr, "evd/r117s00.evd");
    v3 = cDataCtrl::setData(&DC, v2);
    g_R117_work->event_s00_ptr_34 = v3;
    cDataUnit::setCommand(v3, CMND_ARAM_LOAD, 0, 0);
    v4 = EventMgr::NameChange(&EvtMgr, "evd/r117s10.evd");
    v5 = cDataCtrl::setData(&DC, v4);
    g_R117_work->event_s10_ptr_34 = v5;
    EmReadSearch(3u, 0, v5->m_size_24);
    SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r117_EventAshleyFind, 0, 1u);
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r117_EventChandelier, 0, 1u);
    EventMgr::SetFunc(&EvtMgr, "evt_r117s00_func", Evt_R117S00_Func);
    EventMgr::SetFunc(&EvtMgr, "evt_r117s10_func", Evt_R117S10_Func);
    g_R117_work->emModulePtr_3C = SearchEmModule(3u);
  }
  if ( pG->Part_4FAE == 1 )
  {
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 3u, 2u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0x26u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  }
}
// 4B2623: variable 'v0' is possibly undefined

//======================================================================
// dynInit_flt_87D03C_plusPi_700890
// FO: 0x006FFC90 | RVA: 0x00700890 | VA: 0x00B00890 | address: VERIFIED
// 1.1.0 FO: 0x00700FE0 | RVA: 0x00701BE0 | VA: 0x00B01BE0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D03C_plusPi_700890()
{
  flt_87D03C = flt_827714 + 3.141592741012573;
}
// 827714: using guessed type float flt_827714;
// 87D03C: using guessed type float flt_87D03C;

