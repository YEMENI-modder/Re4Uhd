// st1/r133.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 18 | FO 0x005A6D50 .. 0x00701CA0

#include "bio4.h"

// ---- Globals used only by this file ----
const Vec stru_7AD610 = { 0.0, 9826.0, -2072.0 }; // idb | EXE VA 0x00BACB48 (1.1.0: 0x00BAD610) WEAK
const Vec stru_7AD61C = { 0.0, 0.0, 0.0 }; // idb | EXE VA 0x00BACB54 (1.1.0: 0x00BAD61C) VERIFIED
int (*funcs_9AAF70[2])() = { &r133_LightMechanismInit, &r133_LightMechanismMove }; // weak | EXE VA 0x00C2AD78 (1.1.0: 0x00C2E5E8) VERIFIED
float flt_82E5F8 = 1.5707964; // weak | EXE VA 0x00C2AD88 (1.1.0: 0x00C2E5F8) VERIFIED
float flt_82E5FC = 0.017453292; // weak | EXE VA 0x00C2AD8C (1.1.0: 0x00C2E5FC) VERIFIED
R133_WORK_mb *g_R133_work; // EXE VA 0x01279F34 (1.1.0: 0x0127D7B4) LIKELY
int dword_E7D7B8; // weak | EXE VA 0x01279F38 (1.1.0: 0x0127D7B8) VERIFIED
float flt_E7D7BC; // weak | EXE VA 0x01279F3C (1.1.0: 0x0127D7BC) VERIFIED

//======================================================================
// r133_LightSet
// FO: 0x005A6D50 | RVA: 0x005A7950 | VA: 0x009A7950 | address: VERIFIED
// 1.1.0 FO: 0x005A8170 | RVA: 0x005A8D70 | VA: 0x009A8D70 | code: same
// called by: r133_LightMechanismInit, r133_LightMechanismMove, r133_MechanismInit
//======================================================================
void __usercall r133_LightSet(int a1@<edi>)
{
  R133_WORK_mb *v1; // eax
  bool v2; // zf
  R133_WORK_mb *v3; // eax
  R133_WORK_mb *v4; // eax
  __int16 id; // [esp+4h] [ebp-Ch]
  EST_ID id_2; // [esp+6h] [ebp-Ah]
  float v7; // [esp+Ch] [ebp-4h]
  float v8; // [esp+Ch] [ebp-4h]
  float v9; // [esp+Ch] [ebp-4h]

  v1 = g_R133_work;
  if ( g_R133_work->esp_LightSet_C[0] )
  {
    PushEsp(g_R133_work->esp_LightSet_C[0]);
    v1 = g_R133_work;
  }
  if ( v1->esp_LightSet_C[1] )
  {
    PushEsp(v1->esp_LightSet_C[1]);
    v1 = g_R133_work;
  }
  if ( v1->esp_LightSet_C[2] )
  {
    PushEsp(v1->esp_LightSet_C[2]);
    v1 = g_R133_work;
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
    v3 = g_R133_work;
    if ( v2 )
    {
      v7 = (double)g_R133_work->angle_LightSet_3[0] * flt_82E5F8;
      g_R133_work->esp_LightSet_C[0]->m_Ang_5C.z = v7;
    }
    else
    {
      g_R133_work->esp_LightSet_C[0] = 0;
    }
    v2 = EspEstSetSelect(1u, HIBYTE(id), 0, &v3->esp_LightSet_C[1], 1);
    v4 = g_R133_work;
    if ( v2 )
    {
      v8 = (double)g_R133_work->angle_LightSet_3[1] * flt_82E5F8;
      g_R133_work->esp_LightSet_C[1]->m_Ang_5C.z = v8;
    }
    else
    {
      g_R133_work->esp_LightSet_C[1] = 0;
    }
    if ( EspEstSetSelect(1u, id_2, 0, &v4->esp_LightSet_C[2], 1) )
    {
      v9 = (double)g_R133_work->angle_LightSet_3[2] * flt_82E5F8;
      g_R133_work->esp_LightSet_C[2]->m_Ang_5C.z = v9;
    }
    else
    {
      g_R133_work->esp_LightSet_C[2] = 0;
    }
  }
}
// 5A8E1A: variable 'id' is possibly undefined
// 5A8E9A: variable 'id_2' is possibly undefined
// 82E5F8: using guessed type float flt_82E5F8;

//======================================================================
// r133_EventAshleyFind
// FO: 0x005A6F40 | RVA: 0x005A7B40 | VA: 0x009A7B40 | address: VERIFIED
// 1.1.0 FO: 0x005A8360 | RVA: 0x005A8F60 | VA: 0x009A8F60 | code: same
// address taken by: R133Init
//======================================================================
void __cdecl r133_EventAshleyFind()
{
  char *v0; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  pG->Flags_SCENARIO_0_52CC[0] |= SCF_R117_FIND_ASHLEY;
  pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_08;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(0xAu);
  if ( cDataUnit::waitLoadOk(g_R133_work->event_s00_ptr_34) )
  {
    v0 = EventMgr::NameChange(&EvtMgr, "evd/r117s00.evd");
    __GXLoadImagePack(((unsigned __int8)((v0[4] == 0x73) + 0xD) << 0x18) + 0x117000, 0);
    MemorySwap(
      g_R133_work->emModulePtr_3C->pData_84,
      g_R133_work->event_s00_ptr_34->m_addr_10,
      g_R133_work->event_s00_ptr_34->m_size_24);
    EventMgr::SetEvt(&EvtMgr, (EvdHead *)g_R133_work->emModulePtr_3C->pData_84, 0);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    MemorySwap(
      g_R133_work->emModulePtr_3C->pData_84,
      g_R133_work->event_s00_ptr_34->m_addr_10,
      g_R133_work->event_s00_ptr_34->m_size_24);
    GXCommandQueue_EnqueueCmd(0xD117000);
    GXCommandQueue_EnqueueCmd(0xE117000);
    cDataUnit::setCommand(g_R133_work->event_s00_ptr_34, CMND_DEL_DATA, 0, 0);
  }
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
// r133_LightMechanismInit
// FO: 0x005A7170 | RVA: 0x005A7D70 | VA: 0x009A7D70 | address: VERIFIED
// 1.1.0 FO: 0x005A8590 | RVA: 0x005A9190 | VA: 0x009A9190 | code: same
// called by: nobody found
//======================================================================
void __cdecl r133_LightMechanismInit()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  SceEventStart(1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    CameraControl::CutCall(&CamCtrl, 4);
    SceSleep(0x1Eu);
    r133_LightSet(1);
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
  ++g_R133_work->r_no_0;
}

//======================================================================
// r133_LightRotate
// FO: 0x005A72E0 | RVA: 0x005A7EE0 | VA: 0x009A7EE0 | address: VERIFIED
// 1.1.0 FO: 0x005A8700 | RVA: 0x005A9300 | VA: 0x009A9300 | code: same
// called by: r133_LightMechanismMove
//======================================================================
void __usercall r133_LightRotate(int a1@<esi>, float a2)
{
  int i; // edi
  R133_WORK_mb *v3; // eax
  R133_WORK_mb *v4; // eax
  double v5; // st7
  float v6; // [esp+4h] [ebp-30h]
  float v7; // [esp+4h] [ebp-30h]
  float v8; // [esp+4h] [ebp-30h]
  float v9[10]; // [esp+8h] [ebp-2Ch]

  v9[0] = 1.0;
  v9[1] = 3.0;
  v9[2] = 6.0;
  v9[3] = 10.0;
  v9[4] = 15.0;
  v9[5] = 20.0;
  v9[6] = 25.0;
  v9[7] = 6.0;
  v9[8] = 3.0;
  v9[9] = 1.0;
  RoomSeCall(5u, 0, 0, 0, 0);
  for ( i = 0; i < 0xA; ++i )
  {
    v3 = g_R133_work;
    v6 = v9[i] * flt_82E5FC * a2;
    g_R133_work->esp_LightSet_C[a1]->m_Ang_5C.z = v6 + g_R133_work->esp_LightSet_C[a1]->m_Ang_5C.z;
    v3->smdObj31_Ptr_18[a1]->ang_A0.z = v6 + v3->smdObj31_Ptr_18[a1]->ang_A0.z;
    v3->smdObj31_Ptr_18[a1]->matUpdate(v3->smdObj31_Ptr_18[a1]);
    SceSleep(1u);
  }
  v4 = g_R133_work;
  v5 = flt_82E5F8;
  v7 = (double)g_R133_work->angle_LightSet_3[a1] * flt_82E5F8;
  g_R133_work->esp_LightSet_C[a1]->m_Ang_5C.z = v7;
  v8 = v5 * (double)v4->angle_mechanism_6[a1];
  v4->smdObj31_Ptr_18[a1]->ang_A0.z = v8;
  v4->smdObj31_Ptr_18[a1]->matUpdate(v4->smdObj31_Ptr_18[a1]);
}
// 82E5F8: using guessed type float flt_82E5F8;
// 82E5FC: using guessed type float flt_82E5FC;

//======================================================================
// r133_MechanismDisarm
// FO: 0x005A7450 | RVA: 0x005A8050 | VA: 0x009A8050 | address: VERIFIED
// 1.1.0 FO: 0x005A8870 | RVA: 0x005A9470 | VA: 0x009A9470 | code: same
// called by: r133_LightMechanismEndProc, r133_MechanismInit
//======================================================================
void r133_MechanismDisarm()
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
// r133_EventChandelier
// FO: 0x005A74D0 | RVA: 0x005A80D0 | VA: 0x009A80D0 | address: VERIFIED
// 1.1.0 FO: 0x005A88F0 | RVA: 0x005A94F0 | VA: 0x009A94F0 | code: same
// address taken by: R133Init
//======================================================================
void __cdecl r133_EventChandelier()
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
  g_R133_work->objPtr_chandelierMb_24->beginEvent(g_R133_work->objPtr_chandelierMb_24, 0);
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
    g_R133_work->objPtr_chandelierMb_24,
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
    g_R133_work->objPtr_chandelierMb_24,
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
  cModel::motionSet(g_R133_work->objPtr_chandelierMb_24, v0, 3u, 0, (MOTION_FLAGS_mb)1u, 0);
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
          RoomSeCall(0x14u, &g_R133_work->objPtr_chandelierMb_24->pos_94, 0, 0, 0);
        goto LABEL_25;
      }
      FootSeCall(5u, &pPL->pos_94, 0, 0);
    }
LABEL_25:
    SceSleep(1u);
  }
  pPL->m_DmgInfo_328.m_Timer_5 = 0;
  pPL->endEvent(pPL, 0);
  g_R133_work->objPtr_chandelierMb_24->endEvent(g_R133_work->objPtr_chandelierMb_24, 0);
}
// 5A94F0: could not find valid save-restore pair for ebx
// 5A94F0: could not find valid save-restore pair for edi
// 5A94F0: could not find valid save-restore pair for esi

//======================================================================
// r133_ThunderFlagOn
// FO: 0x005A7A10 | RVA: 0x005A8610 | VA: 0x009A8610 | address: VERIFIED
// 1.1.0 FO: 0x005A8E30 | RVA: 0x005A9A30 | VA: 0x009A9A30 | code: same
// address taken by: r133_ThunderMove
//======================================================================
cObjScr *r133_ThunderFlagOn()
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
// r133_ThunderFlagOff
// FO: 0x005A7A80 | RVA: 0x005A8680 | VA: 0x009A8680 | address: VERIFIED
// 1.1.0 FO: 0x005A8EA0 | RVA: 0x005A9AA0 | VA: 0x009A9AA0 | code: same
// address taken by: r133_ThunderMove
//======================================================================
cObjScr *r133_ThunderFlagOff()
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
// r133_ThunderMove
// FO: 0x005A7AF0 | RVA: 0x005A86F0 | VA: 0x009A86F0 | address: VERIFIED
// 1.1.0 FO: 0x005A8F10 | RVA: 0x005A9B10 | VA: 0x009A9B10 | code: same
// address taken by: R133Init
//======================================================================
void __cdecl __noreturn r133_ThunderMove()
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
  EffSetToolStateCallBack(0, (uint32_t)r133_ThunderFlagOn, (uint32_t)r133_ThunderFlagOff);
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
// Evt_R117S00_Func_R133
// FO: 0x005A7C60 | RVA: 0x005A8860 | VA: 0x009A8860 | address: VERIFIED
// 1.1.0 FO: 0x005A9080 | RVA: 0x005A9C80 | VA: 0x009A9C80 | code: same
// address taken by: R133Init
//======================================================================
void __cdecl Evt_R117S00_Func_R133(Event *pEvent)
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
        pAddr = LODWORD(v1->NowFrame_98);
        if ( *(float *)&pAddr >= 3.0 && !dword_E7D7B8 )
        {
          FadeSet_0(1, 0x14u, 0);
          dword_E7D7B8 = 1;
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
// E7D7B8: using guessed type int dword_E7D7B8;

//======================================================================
// r133_S0_WhiteFade
// FO: 0x005A8010 | RVA: 0x005A8C10 | VA: 0x009A8C10 | address: VERIFIED
// 1.1.0 FO: 0x005A9430 | RVA: 0x005AA030 | VA: 0x009AA030 | code: same
// name: LIKELY (was call_FadeSet_5A8C10; copy of R117S0_WhiteFade in st1/r117.cpp)
// address taken by: Evt_R117S10_Func_R133
//======================================================================
void __cdecl r133_S0_WhiteFade()
{
  FadeSet(FADE_NO_ROOM, 0, 0xFFFFFFFF, 5u, 0, 0);
  while ( (Fade[2].be_flg_18 & 1) != 0 )
    SceSleep(1u);
  FadeSet(FADE_NO_ROOM, 0xFFFFFFFF, 0, 5u, 0, 0x80000000);
}

//======================================================================
// r133_LightMechanismEndProc
// FO: 0x005A80B0 | RVA: 0x005A8CB0 | VA: 0x009A8CB0 | address: VERIFIED
// 1.1.0 FO: 0x005A94D0 | RVA: 0x005AA0D0 | VA: 0x009AA0D0 | code: same
// called by: r133_LightMechanismMove
//======================================================================
void __cdecl r133_LightMechanismEndProc(void *a1)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R133_WORK_mb *v2; // eax
  cPlayer *v3; // esi
  Vec newAng; // [esp+0h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+Ch] [ebp-10h] BYREF

  newPos.x = -2910.0;
  newPos.y = 4000.0;
  newPos.z = 6610.0;
  if ( a1 )
  {
    SndStop(g_R133_work->SndHandleId_28, 0);
    r133_MechanismDisarm();
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] &= ~0x20000000u;
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    v2 = g_R133_work;
    if ( g_R133_work->esp_LightSet_C[0] )
    {
      PushEsp(g_R133_work->esp_LightSet_C[0]);
      v2 = g_R133_work;
    }
    if ( v2->esp_LightSet_C[1] )
    {
      PushEsp(v2->esp_LightSet_C[1]);
      v2 = g_R133_work;
    }
    if ( v2->esp_LightSet_C[2] )
    {
      PushEsp(v2->esp_LightSet_C[2]);
      v2 = g_R133_work;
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
// Evt_R117S10_Func_R133
// FO: 0x005A8270 | RVA: 0x005A8E70 | VA: 0x009A8E70 | address: VERIFIED
// 1.1.0 FO: 0x005A9690 | RVA: 0x005AA290 | VA: 0x009AA290 | code: same
// address taken by: R133Init
//======================================================================
void __cdecl Evt_R117S10_Func_R133(Event *pEvent)
{
  Event *v1; // esi
  cLight *KindLight; // eax
  cLight *v3; // edi
  R133_WORK_mb *v4; // eax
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
            v4 = g_R133_work;
            g_R133_work->unk_eventPtr_2C = *(_DWORD *)(v9 + 0xC);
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
          SceExec(0x14u, r133_S0_WhiteFade, 0, 2u, SCE_PRIO_2, 0);
        break;
      case 0xB:
        tplPtr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&tplPtr, 0) && Event::GetMod(v1, &v9, "ev0101", 0, 0) )
          cModelInfo::setTplAddr((cModelInfo *)v9, g_R133_work->unk_eventPtr_30);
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

//======================================================================
// r133_LightMechanismMove
// FO: 0x005A8780 | RVA: 0x005A9380 | VA: 0x009A9380 | address: VERIFIED
// 1.1.0 FO: 0x005A9BA0 | RVA: 0x005AA7A0 | VA: 0x009AA7A0 | code: changed
// called by: nobody found
//======================================================================
void r133_LightMechanismMove()
{
  int r_no_1; // eax
  int8_t Selection; // al
  R133_WORK_mb *v2; // ecx
  int selected_light_2; // edx
  char v4; // cl
  bool v5; // zf
  R133_WORK_mb *v6; // eax
  int v7; // edx
  char v8; // cl
  char *v9; // edx
  int v10; // ecx
  char v11; // dl
  char *v12; // ecx
  cEsp *v13; // esi
  R133_WORK_mb *v14; // eax
  cEsp *v15; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int i; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v19; // eax
  cObjScr *v20; // eax
  cObjScr *v21; // eax
  cEsp *ppEsp; // [esp+Ch] [ebp-5Ch] BYREF
  char v23; // [esp+12h] [ebp-56h]
  char v24; // [esp+13h] [ebp-55h]
  float v25[4]; // [esp+14h] [ebp-54h]
  _DWORD v26[16]; // [esp+24h] [ebp-44h] BYREF

  r_no_1 = g_R133_work->r_no_1;
  v25[0] = 0.0;
  v25[1] = 1.0;
  v26[0] = 0x15161817;
  v26[1] = 0x22232421;
  v25[2] = 2.0;
  v26[2] = 0x1E1F201D;
  v26[3] = 0x1A1B1C19;
  v25[3] = 3.0;
  v26[4] = 0x1B1C191A;
  v26[5] = 0x16181715;
  v26[6] = 0x23242122;
  v26[7] = 0x1F201D1E;
  v26[8] = 0x201D1E1F;
  v26[9] = 0x1C191A1B;
  v26[0xA] = 0x18171516;
  v26[0xB] = 0x24212223;
  v26[0xC] = 0x21222324;
  v26[0xD] = 0x1D1E1F20;
  v26[0xE] = 0x191A1B1C;
  v26[0xF] = 0x17151618;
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
          g_R133_work->r_no_1 = 2;
          return;
        }
        if ( Selection != 5 )
        {
          v2 = g_R133_work;
          ++g_R133_work->r_no_1;
          v2->selected_light_2 = Selection - 1;
          return;
        }
      }
      r133_LightMechanismEndProc(0);
      SceExit();
      ++g_R133_work->r_no_0;
      break;
    case 1:
      selected_light_2 = g_R133_work->selected_light_2;
      v4 = g_R133_work->angle_mechanism_6[selected_light_2];
      v23 = g_R133_work->angle_LightSet_3[selected_light_2];
      v24 = v4;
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
      v6 = g_R133_work;
      if ( v5 )
      {
        --g_R133_work->angle_LightSet_3[g_R133_work->selected_light_2];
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
        r133_LightRotate(v6->selected_light_2, -1.0);
        RoomFlagUnset_mb(v23 + 4 * g_R133_work->selected_light_2 + 3, pG->curRoomId_4FAC);
        RoomFlagUnset_mb(v24 + 4 * g_R133_work->selected_light_2 + 0xF, pG->curRoomId_4FAC);
        RoomFlagSet_mb(
          g_R133_work->angle_LightSet_3[g_R133_work->selected_light_2] + 4 * g_R133_work->selected_light_2 + 3,
          pG->curRoomId_4FAC);
        RoomFlagSet_mb(
          g_R133_work->angle_mechanism_6[g_R133_work->selected_light_2] + 4 * g_R133_work->selected_light_2 + 0xF,
          pG->curRoomId_4FAC);
      }
      else
      {
        --g_R133_work->r_no_1;
      }
      break;
    case 2:
      CameraControl::CutCall(&CamCtrl, 6);
      r133_LightSet(2);
      v13 = g_R133_work->esp_LightSet_C[0];
      while ( (BYTE1(v13[1].__vftable) & 4) == 0 )
        SceSleep(1u);
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      r133_LightSet(4);
      v5 = EspEstSetSelect(
             1u,
             *((_BYTE *)&v26[4 * g_R133_work->angle_LightSet_3[0] + g_R133_work->angle_LightSet_3[1]]
             + g_R133_work->angle_LightSet_3[2]),
             0,
             &ppEsp,
             1);
      v14 = g_R133_work;
      if ( v5 )
        ppEsp->m_Ang_5C.z = v25[g_R133_work->angle_LightSet_3[0]] * flt_82E5F8;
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
        r133_LightSet(3);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
        v15 = g_R133_work->esp_LightSet_C[0];
        while ( (BYTE1(v15[1].__vftable) & 4) == 0 )
          SceSleep(1u);
        r133_LightSet(1);
        while ( !CameraControl::IsMotionEnd(&CamCtrl) )
          SceSleep(1u);
        CameraControl::CutCall(&CamCtrl, 2);
        g_R133_work->r_no_1 = 0;
      }
      else
      {
        RoomSeCall(4u, 0, 0, 0, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
        SceSleep(0x3Cu);
        ++g_R133_work->r_no_1;
      }
      break;
    case 3:
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x40000000u;
      SceAtDataReset(8u);
      CameraControl::CutCall(&CamCtrl, 5);
      g_R133_work->SndHandleId_28 = RoomSeCall(0xDu, 0, 0, 0, 0);
      SceSetEventCancel(1, r133_LightMechanismEndProc, (void *)1, 0xFFFFFFFF, 1);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x28u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      for ( i = 0; i < 0x96; ++i )
      {
        ObjPtr = SmdGetObjPtr(1);
        if ( ObjPtr )
          ObjPtr->pos_94.y = ObjPtr->pos_94.y + 22.0;
        v19 = SmdGetObjPtr(1);
        if ( v19 )
          v19->matUpdate(v19);
        v20 = SmdGetObjPtr(2);
        if ( v20 )
          v20->pos_94.y = v20->pos_94.y + 22.0;
        v21 = SmdGetObjPtr(2);
        if ( v21 )
          v21->matUpdate(v21);
        if ( i == 0x6E )
          RoomSeCall(0xEu, 0, 0, 0, 0);
        SceSleep(1u);
      }
      SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
      r133_LightMechanismEndProc((void *)1);
      SceExit();
      break;
    default:
      return;
  }
}
// 82E5F8: using guessed type float flt_82E5F8;

//======================================================================
// r133_LightMechanism
// FO: 0x005A8F30 | RVA: 0x005A9B30 | VA: 0x009A9B30 | address: VERIFIED
// 1.1.0 FO: 0x005AA350 | RVA: 0x005AAF50 | VA: 0x009AAF50 | code: same
// address taken by: r133_MechanismInit
//======================================================================
void __noreturn r133_LightMechanism()
{
  *(_WORD *)&g_R133_work->r_no_0 = 0;
  while ( 1 )
  {
    funcs_9AAF70[g_R133_work->r_no_0]();
    SceSleep(1u);
  }
}
// 5AAF50: using guessed type void __noreturn r133_LightMechanism();
// 82E5E8: using guessed type int (*funcs_9AAF70[2])();

//======================================================================
// r133_MechanismInit
// FO: 0x005A8F70 | RVA: 0x005A9B70 | VA: 0x009A9B70 | address: VERIFIED
// 1.1.0 FO: 0x005AA390 | RVA: 0x005AAF90 | VA: 0x009AAF90 | code: same
// called by: R133Init
//======================================================================
void __cdecl r133_MechanismInit()
{
  R133_WORK_mb *v0; // eax
  int v1; // ebx
  uint16_t curRoomId_4FAC; // si
  uint16_t v3; // si
  uint16_t v4; // di
  R133_WORK_mb *v5; // eax
  int i; // esi
  uint32_t *v7; // eax
  char v8; // cl
  uint16_t v9; // bx
  int v10; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R133_WORK_mb *v12; // ecx
  uint16_t v13; // bx
  int v14; // esi
  ROOM_SAVE_DATA *v15; // eax
  R133_WORK_mb *v16; // ecx
  uint16_t v17; // bx
  int v18; // esi
  uint32_t *v19; // eax
  unsigned int v20; // edx
  int v21; // esi
  R133_WORK_mb *v22; // eax
  uint32_t *v23; // eax
  char v24; // cl
  uint16_t v25; // bx
  int v26; // esi
  ROOM_SAVE_DATA *v27; // eax
  R133_WORK_mb *v28; // ecx
  uint16_t v29; // bx
  int v30; // esi
  ROOM_SAVE_DATA *v31; // eax
  R133_WORK_mb *v32; // ecx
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
  R133_WORK_mb *v44; // ecx
  cObjScr *v45; // eax
  R133_WORK_mb *v46; // ecx
  cObjScr *v47; // eax
  R133_WORK_mb *v48; // ecx
  int v49; // [esp+Ch] [ebp-4h]
  int v50; // [esp+Ch] [ebp-4h]
  int v51; // [esp+Ch] [ebp-4h]

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    v0 = g_R133_work;
    *(_WORD *)g_R133_work->angle_LightSet_3 = 0;
    v0->angle_LightSet_3[2] = 0;
    r133_MechanismDisarm();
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
        g_R133_work->angle_mechanism_6[0] = v1 - 0x13;
      v3 = pG->curRoomId_4FAC;
      if ( v1 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x19);
        MEMORY[0x11111111] = 0;
      }
      if ( ((0x80000000 >> (v1 & 0x1F)) & cRoomData::getRoomSavePtr(&RoomData, v3)->save_flg_4[(unsigned int)v1 >> 5]) != 0 )
        g_R133_work->angle_mechanism_6[1] = v1 - 0x13;
      v4 = pG->curRoomId_4FAC;
      if ( v1 + 4 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x19);
        MEMORY[0x11111111] = 0;
      }
      if ( ((0x80000000 >> ((v1 + 4) & 0x1F))
          & cRoomData::getRoomSavePtr(&RoomData, v4)->save_flg_4[(unsigned int)(v1 + 4) >> 5]) != 0 )
        g_R133_work->angle_mechanism_6[2] = v1 - 0x13;
      ++v1;
    }
    while ( v1 - 0x13 < 4 );
  }
  else
  {
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 8u, r133_LightMechanism, 0, 1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    {
      v36 = 7;
      do
      {
        v37 = pG->curRoomId_4FAC;
        if ( v36 - 4 >= 0x20 )
        {
          OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x19);
          MEMORY[0x11111111] = 0;
        }
        if ( ((0x80000000 >> ((v36 - 4) & 0x1F))
            & cRoomData::getRoomSavePtr(&RoomData, v37)->save_flg_4[(unsigned int)(v36 - 4) >> 5]) != 0 )
          g_R133_work->angle_LightSet_3[0] = v36 - 7;
        v38 = pG->curRoomId_4FAC;
        if ( v36 >= 0x20 )
        {
          OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x19);
          MEMORY[0x11111111] = 0;
        }
        if ( ((0x80000000 >> (v36 & 0x1F))
            & cRoomData::getRoomSavePtr(&RoomData, v38)->save_flg_4[(unsigned int)v36 >> 5]) != 0 )
          g_R133_work->angle_LightSet_3[1] = v36 - 7;
        v39 = pG->curRoomId_4FAC;
        if ( v36 + 4 >= 0x20 )
        {
          OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x19);
          MEMORY[0x11111111] = 0;
        }
        if ( ((0x80000000 >> ((v36 + 4) & 0x1F))
            & cRoomData::getRoomSavePtr(&RoomData, v39)->save_flg_4[(unsigned int)(v36 + 4) >> 5]) != 0 )
          g_R133_work->angle_LightSet_3[2] = v36 - 7;
        v40 = pG->curRoomId_4FAC;
        if ( v36 + 8 >= 0x20 )
        {
          OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x19);
          MEMORY[0x11111111] = 0;
        }
        if ( ((0x80000000 >> ((v36 + 8) & 0x1F))
            & cRoomData::getRoomSavePtr(&RoomData, v40)->save_flg_4[(unsigned int)(v36 + 8) >> 5]) != 0 )
          g_R133_work->angle_mechanism_6[0] = v36 - 7;
        v41 = pG->curRoomId_4FAC;
        if ( v36 + 0xC >= 0x20 )
        {
          OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x19);
          MEMORY[0x11111111] = 0;
        }
        if ( ((0x80000000 >> ((v36 + 0xC) & 0x1F))
            & cRoomData::getRoomSavePtr(&RoomData, v41)->save_flg_4[(unsigned int)(v36 + 0xC) >> 5]) != 0 )
          g_R133_work->angle_mechanism_6[1] = v36 - 7;
        v42 = pG->curRoomId_4FAC;
        if ( v36 + 0x10 >= 0x20 )
        {
          OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x19);
          MEMORY[0x11111111] = 0;
        }
        if ( ((0x80000000 >> ((v36 + 0x10) & 0x1F))
            & cRoomData::getRoomSavePtr(&RoomData, v42)->save_flg_4[(unsigned int)(v36 + 0x10) >> 5]) != 0 )
          g_R133_work->angle_mechanism_6[2] = v36 - 7;
        ++v36;
      }
      while ( v36 - 7 < 4 );
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      r133_LightSet(1);
    }
    else
    {
      v5 = g_R133_work;
      *(_WORD *)g_R133_work->angle_LightSet_3 = 0x302;
      v5->angle_LightSet_3[2] = 1;
      for ( i = 3; i <= 0xE; ++i )
      {
        v7 = &cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[(unsigned int)i >> 5];
        v8 = i & 0x1F;
        *v7 &= ~(0x80000000 >> v8);
      }
      v9 = pG->curRoomId_4FAC;
      v10 = g_R133_work->angle_LightSet_3[0] + 3;
      if ( v10 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, v9);
      v12 = g_R133_work;
      RoomSavePtr->save_flg_4[(unsigned int)v10 >> 5] |= 0x80000000 >> (v10 & 0x1F);
      v13 = pG->curRoomId_4FAC;
      v14 = v12->angle_LightSet_3[1] + 7;
      if ( v14 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      v15 = cRoomData::getRoomSavePtr(&RoomData, v13);
      v16 = g_R133_work;
      v15->save_flg_4[(unsigned int)v14 >> 5] |= 0x80000000 >> (v14 & 0x1F);
      v17 = pG->curRoomId_4FAC;
      v18 = v16->angle_LightSet_3[2] + 0xB;
      if ( v18 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      v19 = &cRoomData::getRoomSavePtr(&RoomData, v17)->save_flg_4[(unsigned int)v18 >> 5];
      v20 = 0x80000000 >> (v18 & 0x1F);
      v21 = 0xF;
      *v19 |= v20;
      v22 = g_R133_work;
      *(_WORD *)g_R133_work->angle_mechanism_6 = 0;
      v22->angle_mechanism_6[2] = 0;
      do
      {
        v23 = &cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[(unsigned int)v21 >> 5];
        v24 = v21++ & 0x1F;
        *v23 &= ~(0x80000000 >> v24);
      }
      while ( v21 <= 0x1A );
      v25 = pG->curRoomId_4FAC;
      v26 = g_R133_work->angle_mechanism_6[0] + 0xF;
      if ( v26 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      v27 = cRoomData::getRoomSavePtr(&RoomData, v25);
      v28 = g_R133_work;
      v27->save_flg_4[(unsigned int)v26 >> 5] |= 0x80000000 >> (v26 & 0x1F);
      v29 = pG->curRoomId_4FAC;
      v30 = v28->angle_mechanism_6[1] + 0x13;
      if ( v30 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      v31 = cRoomData::getRoomSavePtr(&RoomData, v29);
      v32 = g_R133_work;
      v31->save_flg_4[(unsigned int)v30 >> 5] |= 0x80000000 >> (v30 & 0x1F);
      v33 = pG->curRoomId_4FAC;
      v34 = v32->angle_mechanism_6[2] + 0x17;
      if ( v34 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\demoroom\\../flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      v35 = cRoomData::getRoomSavePtr(&RoomData, v33);
      v35->save_flg_4[(unsigned int)v34 >> 5] |= 0x80000000 >> (v34 & 0x1F);
    }
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    SceAtSetEnable(5u, 0);
  }
  ObjPtr = SmdGetObjPtr(0x32);
  v44 = g_R133_work;
  v49 = g_R133_work->angle_mechanism_6[0];
  g_R133_work->smdObj31_Ptr_18[0] = ObjPtr;
  ObjPtr->ang_A0.z = (double)v49 * flt_82E5F8;
  v44->smdObj31_Ptr_18[0]->matUpdate(v44->smdObj31_Ptr_18[0]);
  v45 = SmdGetObjPtr(0x30);
  v46 = g_R133_work;
  v50 = g_R133_work->angle_mechanism_6[1];
  g_R133_work->smdObj31_Ptr_18[1] = v45;
  v45->ang_A0.z = (double)v50 * flt_82E5F8;
  v46->smdObj31_Ptr_18[1]->matUpdate(v46->smdObj31_Ptr_18[1]);
  v47 = SmdGetObjPtr(0x31);
  v48 = g_R133_work;
  v51 = g_R133_work->angle_mechanism_6[2];
  g_R133_work->smdObj31_Ptr_18[2] = v47;
  v47->ang_A0.z = (double)v51 * flt_82E5F8;
  v48->smdObj31_Ptr_18[2]->matUpdate(v48->smdObj31_Ptr_18[2]);
}
// 5AB180: conditional instruction was optimized away because esi.4<F
// 5AB2FF: conditional instruction was optimized away because esi.4<1B
// 5AAF50: using guessed type void __noreturn r133_LightMechanism();
// 82E5F8: using guessed type float flt_82E5F8;

//======================================================================
// R133Init
// FO: 0x005A99D0 | RVA: 0x005AA5D0 | VA: 0x009AA5D0 | address: VERIFIED
// 1.1.0 FO: 0x005AADF0 | RVA: 0x005AB9F0 | VA: 0x009AB9F0 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R133Init()
{
  cEm *v0; // ecx
  cObj *v1; // eax
  char *v2; // eax
  cDataUnit *v3; // eax
  char *v4; // eax
  cDataUnit *v5; // eax
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = v0;
  dword_E7D7B8 = 0;
  g_R133_work = (R133_WORK_mb *)mem_calloc(0x40u, 0, 0, 1, 0xDu);
  SceExec(0x14u, r133_ThunderMove, 0, 0, SCE_PRIO_2, 0);
  v1 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         (Vec *)&stru_7AD610,
         (Vec *)&stru_7AD61C,
         0x10u,
         1);
  g_R133_work->objPtr_chandelierMb_24 = v1;
  v1->be_flag_4 |= 0x1000u;
  r133_MechanismInit();
  if ( getRoomEtcDoor(0, (cEmDoor **)&ppEm, 1) )
    cEmDoor::setCloseLock((cEmDoor *)ppEm);
  v2 = EventMgr::NameChange(&EvtMgr, "evd/r117s00.evd");
  v3 = cDataCtrl::setData(&DC, v2);
  g_R133_work->event_s00_ptr_34 = v3;
  cDataUnit::setCommand(v3, CMND_ARAM_LOAD, 0, 0);
  v4 = EventMgr::NameChange(&EvtMgr, "evd/r117s10.evd");
  v5 = cDataCtrl::setData(&DC, v4);
  g_R133_work->event_s10_ptr_34 = v5;
  EmReadSearch(3u, 0, v5->m_size_24);
  SceExec(0x14u, r133_EventAshleyFind, 0, 0, SCE_PRIO_2, 0);
  SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r133_EventChandelier, 0, 1u);
  EventMgr::SetFunc(&EvtMgr, "evt_r117s00_func", Evt_R117S00_Func_R133);
  EventMgr::SetFunc(&EvtMgr, "evt_r117s10_func", Evt_R117S10_Func_R133);
  g_R133_work->emModulePtr_3C = SearchEmModule(3u);
  if ( pG->Part_4FAE == 1 )
  {
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 3u, 2u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
    EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 0x26u, ESP_CORE_FLAG_NO_DELETE, 0, 0, 0);
  }
}
// 5AB9F3: variable 'v0' is possibly undefined
// E7D7B8: using guessed type int dword_E7D7B8;

//======================================================================
// dynInit_flt_E7D7BC_plusPi_7028A0
// FO: 0x00701CA0 | RVA: 0x007028A0 | VA: 0x00B028A0 | address: VERIFIED
// 1.1.0 FO: 0x00702FF0 | RVA: 0x00703BF0 | VA: 0x00B03BF0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D7BC_plusPi_7028A0()
{
  flt_E7D7BC = flt_82E5F8 + 3.141592741012573;
}
// 82E5F8: using guessed type float flt_82E5F8;
// E7D7BC: using guessed type float flt_E7D7BC;

