// st5/r503.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 18 | FO 0x003A33E0 .. 0x006FE820

#include "bio4.h"

// ---- Globals used only by this file ----
const Vec stru_729948 = { 0.0, 9826.0, -2072.0 }; // idb | EXE VA 0x00B281C8 (1.1.0: 0x00B29948) WEAK
const Vec ang = { 0.0, 0.0, 0.0 }; // idb | EXE VA 0x00B281D4 (1.1.0: 0x00B29954) LIKELY
float flt_81E598 = 1.5707964; // weak | EXE VA 0x00C1AD30 (1.1.0: 0x00C1E598) VERIFIED
float flt_81E59C = 0.017453292; // weak | EXE VA 0x00C1AD34 (1.1.0: 0x00C1E59C) VERIFIED
R503_WORK_mb *g_R503_work; // EXE VA 0x00C784A0 (1.1.0: 0x00C7BD20) LIKELY
float flt_87BD24; // weak | EXE VA 0x00C784A4 (1.1.0: 0x00C7BD24) VERIFIED

//======================================================================
// compare_3A3FE0
// FO: 0x003A33E0 | RVA: 0x003A3FE0 | VA: 0x007A3FE0 | address: VERIFIED
// 1.1.0 FO: 0x003A4500 | RVA: 0x003A5100 | VA: 0x007A5100 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
int __thiscall compare_3A3FE0(unsigned __int8 *this)
{
  return (*(this + 0x111) >> 2) & 1;
}

//======================================================================
// r503_LightSet_mb
// FO: 0x003A3400 | RVA: 0x003A4000 | VA: 0x007A4000 | address: VERIFIED
// 1.1.0 FO: 0x003A4520 | RVA: 0x003A5120 | VA: 0x007A5120 | code: same
// called by: R503_InitializeRoomSequence, r503_LightMechanismMove, r503_MechanismInit_mb
//======================================================================
void __usercall r503_LightSet_mb(int a1@<edi>)
{
  R503_WORK_mb *v1; // eax
  bool v2; // zf
  R503_WORK_mb *v3; // eax
  R503_WORK_mb *v4; // eax
  __int16 id; // [esp+4h] [ebp-Ch]
  EST_ID id_2; // [esp+6h] [ebp-Ah]
  float v7; // [esp+Ch] [ebp-4h]
  float v8; // [esp+Ch] [ebp-4h]
  float v9; // [esp+Ch] [ebp-4h]

  v1 = g_R503_work;
  if ( g_R503_work->EspPtr_18[0] )
  {
    PushEsp(g_R503_work->EspPtr_18[0]);
    v1 = g_R503_work;
  }
  if ( v1->EspPtr_18[1] )
  {
    PushEsp(v1->EspPtr_18[1]);
    v1 = g_R503_work;
  }
  if ( v1->EspPtr_18[2] )
  {
    PushEsp(v1->EspPtr_18[2]);
    v1 = g_R503_work;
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
      v1->EspPtr_18[2] = 0;
      v1->EspPtr_18[1] = 0;
      v1->EspPtr_18[0] = 0;
      break;
  }
  if ( a1 )
  {
    v2 = EspEstSetSelect(1u, id, 0, v1->EspPtr_18, 1);
    v3 = g_R503_work;
    if ( v2 )
    {
      v7 = (double)g_R503_work->field_3[0] * flt_81E598;
      g_R503_work->EspPtr_18[0]->m_Ang_5C.z = v7;
    }
    else
    {
      g_R503_work->EspPtr_18[0] = 0;
    }
    v2 = EspEstSetSelect(1u, HIBYTE(id), 0, &v3->EspPtr_18[1], 1);
    v4 = g_R503_work;
    if ( v2 )
    {
      v8 = (double)g_R503_work->field_3[1] * flt_81E598;
      g_R503_work->EspPtr_18[1]->m_Ang_5C.z = v8;
    }
    else
    {
      g_R503_work->EspPtr_18[1] = 0;
    }
    if ( EspEstSetSelect(1u, id_2, 0, &v4->EspPtr_18[2], 1) )
    {
      v9 = (double)g_R503_work->field_3[2] * flt_81E598;
      g_R503_work->EspPtr_18[2]->m_Ang_5C.z = v9;
    }
    else
    {
      g_R503_work->EspPtr_18[2] = 0;
    }
  }
}
// 3A51CA: variable 'id' is possibly undefined
// 3A524A: variable 'id_2' is possibly undefined
// 81E598: using guessed type float flt_81E598;

//======================================================================
// r503_MechanismDisarm_mb
// FO: 0x003A35E0 | RVA: 0x003A41E0 | VA: 0x007A41E0 | address: VERIFIED
// 1.1.0 FO: 0x003A4700 | RVA: 0x003A5300 | VA: 0x007A5300 | code: same
// called by: R503Init, r503_MechanismInit_mb
//======================================================================
void r503_MechanismDisarm_mb()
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
// R503_ResetSmdObjects
// FO: 0x003A3650 | RVA: 0x003A4250 | VA: 0x007A4250 | address: VERIFIED
// 1.1.0 FO: 0x003A4770 | RVA: 0x003A5370 | VA: 0x007A5370 | code: same
// called by: R503EventS00_mb
//======================================================================
// R503房间 - 重置SMD对象1和2到初始位置并启用渲染
cObjScr *R503_ResetSmdObjects()
{
  cObjScr *smdObj1Ptr; // eax
  cObjScr *smdObj2Ptr; // eax
  float origPosX; // esi
  float origPosY; // edi
  float origPosZ; // ebx
  cObjScr *ObjPtr; // eax
  float x; // esi
  float y; // edi
  float z; // ebx
  cObjScr *result; // eax

  smdObj1Ptr = SmdGetObjPtr(1);
  smdObj1Ptr->be_flag_4 |= 2u;
  smdObj2Ptr = SmdGetObjPtr(2);
  smdObj2Ptr->be_flag_4 |= 2u;
  origPosX = g_R503_work->SmdObj_0x1_OrigPos_40.x;
  origPosY = g_R503_work->SmdObj_0x1_OrigPos_40.y;
  origPosZ = g_R503_work->SmdObj_0x1_OrigPos_40.z;
  ObjPtr = SmdGetObjPtr(1);
  ObjPtr->pos_94.x = origPosX;
  ObjPtr->pos_94.y = origPosY;
  ObjPtr->pos_94.z = origPosZ;
  x = g_R503_work->SmdObj_0x2_OrigPos_4C.x;
  y = g_R503_work->SmdObj_0x2_OrigPos_4C.y;
  z = g_R503_work->SmdObj_0x2_OrigPos_4C.z;
  result = SmdGetObjPtr(2);
  result->pos_94.x = x;
  result->pos_94.y = y;
  result->pos_94.z = z;
  return result;
}

//======================================================================
// r503_LightDirCalc_mb
// FO: 0x003A36E0 | RVA: 0x003A42E0 | VA: 0x007A42E0 | address: VERIFIED
// 1.1.0 FO: 0x003A4800 | RVA: 0x003A5400 | VA: 0x007A5400 | code: same
// called by: R503Main
//======================================================================
void __fastcall r503_LightDirCalc_mb(unsigned int a1)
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
  p_m_Pos_34 = &g_R503_work->EspPtr_18[a1]->m_Pos_34;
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
// R503_InitializeRoomSequence
// FO: 0x003A37E0 | RVA: 0x003A43E0 | VA: 0x007A43E0 | address: VERIFIED
// 1.1.0 FO: 0x003A4900 | RVA: 0x003A5500 | VA: 0x007A5500 | code: same
// called by: nobody found
//======================================================================
void __cdecl R503_InitializeRoomSequence()
{
  ROOM_SAVE_DATA *roomSavePtr; // eax

  SceEventStart(1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x29u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
    CameraControl::CutCall(&CamCtrl, 4);
    SceSleep(0x1Eu);
    r503_LightSet_mb(1);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    RoomSeCall(0xFu, 0, 0, 0, 0);
    roomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSavePtr->save_flg_4[0] |= 0x20000000u;
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSleep(0x1Eu);
  }
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  CameraControl::CutCall(&CamCtrl, 2);
  ++g_R503_work->r_no_0;
}

//======================================================================
// R503EventS00_mb
// FO: 0x003A39B0 | RVA: 0x003A45B0 | VA: 0x007A45B0 | address: VERIFIED
// 1.1.0 FO: 0x003A4AD0 | RVA: 0x003A56D0 | VA: 0x007A56D0 | code: same
// called by: r503_LightMechanismMove
//======================================================================
void __cdecl R503EventS00_mb(void *a1)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R503_WORK_mb *v2; // eax
  ROOM_SAVE_DATA *v3; // eax

  if ( a1 )
  {
    SndStop(g_R503_work->SndHandleId_3C, 0);
    R503_ResetSmdObjects();
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] &= ~0x20000000u;
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    v2 = g_R503_work;
    if ( g_R503_work->EspPtr_18[0] )
    {
      PushEsp(g_R503_work->EspPtr_18[0]);
      v2 = g_R503_work;
    }
    if ( v2->EspPtr_18[1] )
    {
      PushEsp(v2->EspPtr_18[1]);
      v2 = g_R503_work;
    }
    if ( v2->EspPtr_18[2] )
    {
      PushEsp(v2->EspPtr_18[2]);
      v2 = g_R503_work;
    }
    v2->EspPtr_18[2] = 0;
    v2->EspPtr_18[1] = 0;
    v2->EspPtr_18[0] = 0;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x25u, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r503s00.evd", 0, 0x10u);
    v3 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v3->save_flg_4[0] |= 0x10u;
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    SceSetMissionEnd(ADA_MISSION_1, 0x15);
    SceEventEnd(0);
    CameraControl::Comeback(&CamCtrl, 0);
  }
  else
  {
    SceEventEnd(0);
    CameraControl::Comeback(&CamCtrl, 0);
  }
  SceExit();
}

//======================================================================
// R503_AnimateEspRotation
// FO: 0x003A3B70 | RVA: 0x003A4770 | VA: 0x007A4770 | address: VERIFIED
// 1.1.0 FO: 0x003A4C90 | RVA: 0x003A5890 | VA: 0x007A5890 | code: same
// called by: r503_LightMechanismMove
//======================================================================
int __usercall R503_AnimateEspRotation@<eax>(int a1@<esi>, float a2)
{
  int frameIndex; // edi
  R503_WORK_mb *v3; // eax
  R503_WORK_mb *v4; // eax
  double v5; // st7
  float v7; // [esp+4h] [ebp-30h]
  float v8; // [esp+4h] [ebp-30h]
  float v9; // [esp+4h] [ebp-30h]
  float rotationValues[10]; // [esp+8h] [ebp-2Ch]

  rotationValues[0] = 1.0;
  rotationValues[1] = 3.0;
  rotationValues[2] = 6.0;
  rotationValues[3] = 10.0;
  rotationValues[4] = 15.0;
  rotationValues[5] = 20.0;
  rotationValues[6] = 25.0;
  rotationValues[7] = 6.0;
  rotationValues[8] = 3.0;
  rotationValues[9] = 1.0;
  RoomSeCall(5u, 0, 0, 0, 0);
  for ( frameIndex = 0; frameIndex < 0xA; ++frameIndex )
  {
    v3 = g_R503_work;
    v7 = rotationValues[frameIndex] * flt_81E59C * a2;
    g_R503_work->EspPtr_18[a1]->m_Ang_5C.z = v7 + g_R503_work->EspPtr_18[a1]->m_Ang_5C.z;
    *(float *)(*(_DWORD *)&v3->field_6[4 * a1 + 6] + 0xA8) = v7 + *(float *)(*(_DWORD *)&v3->field_6[4 * a1 + 6] + 0xA8);
    (*(void (__thiscall **)(_DWORD))(**(_DWORD **)&v3->field_6[4 * a1 + 6] + 0xC))(*(_DWORD *)&v3->field_6[4 * a1 + 6]);
    SceSleep(1u);
  }
  v4 = g_R503_work;
  v5 = flt_81E598;
  v8 = (double)g_R503_work->field_3[a1] * flt_81E598;
  g_R503_work->EspPtr_18[a1]->m_Ang_5C.z = v8;
  v9 = v5 * (double)(char)v4->field_6[a1];
  *(float *)(*(_DWORD *)&v4->field_6[4 * a1 + 6] + 0xA8) = v9;
  return (*(int (__thiscall **)(_DWORD))(**(_DWORD **)&v4->field_6[4 * a1 + 6] + 0xC))(*(_DWORD *)&v4->field_6[4 * a1 + 6]);
}
// 81E598: using guessed type float flt_81E598;
// 81E59C: using guessed type float flt_81E59C;

//======================================================================
// R503_showMessage_3A48E0
// FO: 0x003A3CE0 | RVA: 0x003A48E0 | VA: 0x007A48E0 | address: VERIFIED
// 1.1.0 FO: 0x003A4E00 | RVA: 0x003A5A00 | VA: 0x007A5A00 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R503Init
//======================================================================
void R503_showMessage_3A48E0()
{
  RoomSeCall(1u, 0, 0, 0, 0);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceExit();
}

//======================================================================
// R503_showMessage_3A4930
// FO: 0x003A3D30 | RVA: 0x003A4930 | VA: 0x007A4930 | address: VERIFIED
// 1.1.0 FO: 0x003A4E50 | RVA: 0x003A5A50 | VA: 0x007A5A50 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R503Init
//======================================================================
void R503_showMessage_3A4930()
{
  RoomSeCall(0, 0, 0, 0, 0);
  SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceExit();
}

//======================================================================
// R503_seToggleLoop_3A4980
// FO: 0x003A3D80 | RVA: 0x003A4980 | VA: 0x007A4980 | address: VERIFIED
// 1.1.0 FO: 0x003A4EA0 | RVA: 0x003A5AA0 | VA: 0x007A5AA0 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R503Init
//======================================================================
void __cdecl __noreturn R503_seToggleLoop_3A4980()
{
  DWORD v0; // esi

  v0 = 0;
  while ( 1 )
  {
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != v0 )
      SeAtSetOnOff(0, (pG->Flags_ROOM_0_174[2] & 0x80000000) == 0);
    v0 = pG->Flags_ROOM_0_174[2] & 0x80000000;
    SceSleep(1u);
  }
}

//======================================================================
// R503_battleMusicLoop_3A49F0
// FO: 0x003A3DF0 | RVA: 0x003A49F0 | VA: 0x007A49F0 | address: VERIFIED
// 1.1.0 FO: 0x003A4F10 | RVA: 0x003A5B10 | VA: 0x007A5B10 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R503Init
//======================================================================
void __cdecl __noreturn R503_battleMusicLoop_3A49F0()
{
  while ( 1 )
  {
    while ( !SceCkFindPL(0) )
      SceSleep(1u);
    SndRoomStrStart(1u, 3u, 1);
    while ( SceCountEmAliveGanado() )
      SceSleep(1u);
    SndRoomStrStop(3);
    SceSleep(0x5Au);
  }
}

//======================================================================
// R503Main
// FO: 0x003A3E70 | RVA: 0x003A4A70 | VA: 0x007A4A70 | address: VERIFIED
// 1.1.0 FO: 0x003A4F90 | RVA: 0x003A5B90 | VA: 0x007A5B90 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R503Main()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    r503_LightDirCalc_mb(0);
    r503_LightDirCalc_mb(1u);
    r503_LightDirCalc_mb(2u);
  }
}

//======================================================================
// r503_LightMechanismMove
// FO: 0x003A3EC0 | RVA: 0x003A4AC0 | VA: 0x007A4AC0 | address: VERIFIED
// 1.1.0 FO: 0x003A4FE0 | RVA: 0x003A5BE0 | VA: 0x007A5BE0 | code: changed
// name: LIKELY (was R503_endEvent_3A4AC0; copy of r117_LightMechanismMove in st1/r117.cpp)
// called by: nobody found
//======================================================================
void r503_LightMechanismMove()
{
  int r_no_1; // eax
  int8_t Selection; // al
  R503_WORK_mb *v2; // ecx
  int SceMesSelection_2; // edx
  uint8_t v4; // cl
  bool v5; // zf
  R503_WORK_mb *v6; // eax
  int v7; // edx
  char v8; // cl
  char *v9; // edx
  int v10; // ecx
  char v11; // dl
  char *v12; // ecx
  cEsp *v13; // esi
  R503_WORK_mb *v14; // eax
  cEsp *v15; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v17; // eax
  int i; // esi
  R503_WORK_mb *v19; // eax
  cEsp *v20; // ecx
  double v21; // st7
  cObjScr *ObjPtr; // eax
  cObjScr *v23; // eax
  cObjScr *v24; // eax
  cObjScr *v25; // eax
  int v26; // esi
  cObjScr *v27; // eax
  cObjScr *v28; // eax
  cObjScr *v29; // eax
  cObjScr *v30; // eax
  cEsp *ppEsp; // [esp+Ch] [ebp-5Ch] BYREF
  char v32; // [esp+12h] [ebp-56h]
  signed __int8 v33; // [esp+13h] [ebp-55h]
  float v34[4]; // [esp+14h] [ebp-54h]
  _DWORD v35[6]; // [esp+24h] [ebp-44h] BYREF
  float v36; // [esp+3Ch] [ebp-2Ch]
  float v37; // [esp+40h] [ebp-28h]
  float v38; // [esp+44h] [ebp-24h]
  float v39; // [esp+48h] [ebp-20h]
  float v40; // [esp+4Ch] [ebp-1Ch]
  float v41; // [esp+50h] [ebp-18h]
  float v42; // [esp+54h] [ebp-14h]
  float v43; // [esp+58h] [ebp-10h]
  float v44; // [esp+5Ch] [ebp-Ch]
  float v45; // [esp+60h] [ebp-8h]

  r_no_1 = g_R503_work->r_no_1;
  v34[0] = 0.0;
  v34[1] = 1.0;
  v35[0] = 0x15161817;
  v35[1] = 0x22232421;
  v34[2] = 2.0;
  v35[2] = 0x1E1F201D;
  v35[3] = 0x1A1B1C19;
  v34[3] = 3.0;
  v35[4] = 0x1B1C191A;
  v35[5] = 0x16181715;
  v36 = 8.897474e-18;
  v37 = 3.3905403e-20;
  v38 = 1.3308384e-19;
  v39 = 5.0657194e-22;
  v40 = 1.9526938e-24;
  v41 = 3.4940225e-17;
  v42 = 5.4934243e-19;
  v43 = 2.0927217e-21;
  v44 = 7.9670881e-24;
  v45 = 4.8172383e-25;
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
          g_R503_work->r_no_1 = 2;
          return;
        }
        if ( Selection != 5 )
        {
          v2 = g_R503_work;
          ++g_R503_work->r_no_1;
          v2->SceMesSelection_2 = Selection - 1;
          return;
        }
      }
      SceEventEnd(0);
      CameraControl::Comeback(&CamCtrl, 0);
      SceExit();
      SceExit();
      ++g_R503_work->r_no_0;
      break;
    case 1:
      SceMesSelection_2 = g_R503_work->SceMesSelection_2;
      v4 = g_R503_work->field_6[SceMesSelection_2];
      v32 = g_R503_work->field_3[SceMesSelection_2];
      v33 = v4;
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
      v6 = g_R503_work;
      if ( v5 )
      {
        --g_R503_work->field_3[g_R503_work->SceMesSelection_2];
        --v6->field_6[v6->SceMesSelection_2];
        v7 = v6->SceMesSelection_2;
        v8 = v6->field_3[v7];
        v9 = &v6->field_3[v7];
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
        v10 = v6->SceMesSelection_2;
        v11 = v6->field_6[v10];
        v12 = (char *)&v6->field_6[v10];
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
        R503_AnimateEspRotation(v6->SceMesSelection_2, -1.0);
        RoomFlagUnset_mb(v32 + 4 * g_R503_work->SceMesSelection_2 + 3, pG->curRoomId_4FAC);
        RoomFlagUnset_mb(v33 + 4 * g_R503_work->SceMesSelection_2 + 0xF, pG->curRoomId_4FAC);
        RoomFlagSet_mb(
          g_R503_work->field_3[g_R503_work->SceMesSelection_2] + 4 * g_R503_work->SceMesSelection_2 + 3,
          pG->curRoomId_4FAC);
        RoomFlagSet_mb(
          (char)g_R503_work->field_6[g_R503_work->SceMesSelection_2] + 4 * g_R503_work->SceMesSelection_2 + 0xF,
          pG->curRoomId_4FAC);
      }
      else
      {
        --g_R503_work->r_no_1;
      }
      break;
    case 2:
      CameraControl::CutCall(&CamCtrl, 6);
      r503_LightSet_mb(2);
      v13 = g_R503_work->EspPtr_18[0];
      while ( (BYTE1(v13[1].__vftable) & 4) == 0 )
        SceSleep(1u);
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      r503_LightSet_mb(4);
      v5 = EspEstSetSelect(
             1u,
             *((_BYTE *)&v35[4 * g_R503_work->field_3[0] + g_R503_work->field_3[1]] + g_R503_work->field_3[2]),
             0,
             &ppEsp,
             1);
      v14 = g_R503_work;
      if ( v5 )
        ppEsp->m_Ang_5C.z = v34[g_R503_work->field_3[0]] * flt_81E598;
      if ( v14->field_3[0] == 2 && v14->field_3[1] == 2 && v14->field_3[2] == 2 )
      {
        RoomSeCall(4u, 0, 0, 0, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
        SceSleep(0x3Cu);
        ++g_R503_work->r_no_1;
      }
      else
      {
        SceSleep(0xFu);
        SceMesSet(
          5u,
          0x20u,
          1,
          0x64,
          0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
        CameraControl::CutCall(&CamCtrl, 7);
        r503_LightSet_mb(3);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
        v15 = g_R503_work->EspPtr_18[0];
        while ( (BYTE1(v15[1].__vftable) & 4) == 0 )
          SceSleep(1u);
        r503_LightSet_mb(1);
        while ( !CameraControl::IsMotionEnd(&CamCtrl) )
          SceSleep(1u);
        CameraControl::CutCall(&CamCtrl, 2);
        g_R503_work->r_no_1 = 0;
      }
      break;
    case 3:
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x40000000u;
      SceAtDataReset(8u);
      v17 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v17->save_flg_4[0] &= ~0x20000000u;
      SceSleep(0xFu);
      v36 = 1.0;
      v37 = 3.0;
      v38 = 6.0;
      v39 = 10.0;
      v40 = 15.0;
      v41 = 20.0;
      v42 = 25.0;
      v43 = 6.0;
      v44 = 3.0;
      v45 = 1.0;
      SceSleep(0xFu);
      RoomSeCall(5u, 0, 0, 0, 0);
      for ( i = 0; i < 0xA; ++i )
      {
        v19 = g_R503_work;
        v20 = g_R503_work->EspPtr_18[0];
        *(float *)&ppEsp = *(&v36 + i) * flt_81E59C * -2.0;
        v21 = *(float *)&ppEsp;
        v20->m_Ang_5C.z = v20->m_Ang_5C.z - *(float *)&ppEsp;
        v19->EspPtr_18[1]->m_Ang_5C.z = v19->EspPtr_18[1]->m_Ang_5C.z - v21;
        v19->EspPtr_18[2]->m_Ang_5C.z = v19->EspPtr_18[2]->m_Ang_5C.z - v21;
        SceSleep(1u);
      }
      SceSleep(0x1Eu);
      CameraControl::CutCall(&CamCtrl, 5);
      g_R503_work->SndHandleId_3C = RoomSeCall(0xDu, 0, 0, 0, 0);
      SceSetEventCancel(1, R503EventS00_mb, (void *)1, 0xFFFFFFFF, 1);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x2Au, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
      ObjPtr = SmdGetObjPtr(1);
      ObjPtr->be_flag_4 |= 2u;
      v23 = SmdGetObjPtr(2);
      v23->be_flag_4 |= 2u;
      v24 = SmdGetObjPtr(1);
      v24->pos_94.y = v24->pos_94.y + 2640.0;
      v25 = SmdGetObjPtr(2);
      v26 = 0x78;
      v25->pos_94.y = v25->pos_94.y + 2640.0;
      do
      {
        v27 = SmdGetObjPtr(1);
        v27->pos_94.y = v27->pos_94.y - 22.0;
        v28 = SmdGetObjPtr(1);
        v28->matUpdate(v28);
        v29 = SmdGetObjPtr(2);
        v29->pos_94.y = v29->pos_94.y - 22.0;
        v30 = SmdGetObjPtr(2);
        v30->matUpdate(v30);
        SceSleep(1u);
        --v26;
      }
      while ( v26 );
      SndStop(g_R503_work->SndHandleId_3C, 0);
      RoomSeCall(0xEu, 0, 0, 0, 0);
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      SceSleep(0xFu);
      SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
      R503EventS00_mb((void *)1);
      SceExit();
      break;
    default:
      return;
  }
}
// 81E598: using guessed type float flt_81E598;
// 81E59C: using guessed type float flt_81E59C;

//======================================================================
// R503_mechanismStateLoop_3A5410
// FO: 0x003A4810 | RVA: 0x003A5410 | VA: 0x007A5410 | address: VERIFIED
// 1.1.0 FO: 0x003A5930 | RVA: 0x003A6530 | VA: 0x007A6530 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: r503_MechanismInit_mb
//======================================================================
void __noreturn R503_mechanismStateLoop_3A5410()
{
  *(_WORD *)&g_R503_work->r_no_0 = 0;
  while ( 1 )
  {
    funcs_7A6550[g_R503_work->r_no_0]();
    SceSleep(1u);
  }
}
// 3A6530: using guessed type void __noreturn R503_mechanismStateLoop_3A5410();
// 81E588: using guessed type int (*funcs_7A6550[2])();

//======================================================================
// r503_MechanismInit_mb
// FO: 0x003A4850 | RVA: 0x003A5450 | VA: 0x007A5450 | address: VERIFIED
// 1.1.0 FO: 0x003A5970 | RVA: 0x003A6570 | VA: 0x007A6570 | code: same
// called by: R503Init
//======================================================================
int r503_MechanismInit_mb()
{
  R503_WORK_mb *v0; // eax
  int v1; // ebx
  uint16_t curRoomId_4FAC; // si
  uint16_t v3; // si
  uint16_t v4; // di
  R503_WORK_mb *v5; // eax
  int i; // esi
  uint32_t *v7; // eax
  char v8; // cl
  uint16_t v9; // bx
  int v10; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R503_WORK_mb *v12; // ecx
  uint16_t v13; // bx
  int v14; // esi
  ROOM_SAVE_DATA *v15; // eax
  R503_WORK_mb *v16; // ecx
  uint16_t v17; // bx
  int v18; // esi
  uint32_t *v19; // eax
  unsigned int v20; // edx
  int v21; // esi
  R503_WORK_mb *v22; // eax
  uint32_t *v23; // eax
  char v24; // cl
  uint16_t v25; // bx
  int v26; // esi
  ROOM_SAVE_DATA *v27; // eax
  R503_WORK_mb *v28; // ecx
  uint16_t v29; // bx
  int v30; // esi
  ROOM_SAVE_DATA *v31; // eax
  R503_WORK_mb *v32; // ecx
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
  R503_WORK_mb *v44; // ecx
  cObjScr *v45; // eax
  R503_WORK_mb *v46; // ecx
  cObjScr *v47; // eax
  R503_WORK_mb *v48; // ecx
  int v49; // edx
  _DWORD *v50; // eax
  int v51; // esi
  int v52; // edi
  _DWORD *v53; // edx
  _DWORD *v54; // eax
  int v56; // [esp+14h] [ebp-8h]
  int v57; // [esp+18h] [ebp-4h]

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    v0 = g_R503_work;
    *(_WORD *)g_R503_work->field_3 = 0;
    v0->field_3[2] = 0;
    r503_MechanismDisarm_mb();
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
        g_R503_work->field_6[0] = v1 - 0x13;
      v3 = pG->curRoomId_4FAC;
      if ( v1 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
        MEMORY[0x11111111] = 0;
      }
      if ( ((0x80000000 >> (v1 & 0x1F)) & cRoomData::getRoomSavePtr(&RoomData, v3)->save_flg_4[(unsigned int)v1 >> 5]) != 0 )
        g_R503_work->field_6[1] = v1 - 0x13;
      v4 = pG->curRoomId_4FAC;
      if ( v1 + 4 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
        MEMORY[0x11111111] = 0;
      }
      if ( ((0x80000000 >> ((v1 + 4) & 0x1F))
          & cRoomData::getRoomSavePtr(&RoomData, v4)->save_flg_4[(unsigned int)(v1 + 4) >> 5]) != 0 )
        g_R503_work->field_6[2] = v1 - 0x13;
      ++v1;
    }
    while ( v1 - 0x13 < 4 );
  }
  else
  {
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 8u, R503_MainLoop, 0, 1u);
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
          g_R503_work->field_3[0] = v36 - 7;
        v38 = pG->curRoomId_4FAC;
        if ( v36 >= 0x20 )
        {
          OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
          MEMORY[0x11111111] = 0;
        }
        if ( ((0x80000000 >> (v36 & 0x1F))
            & cRoomData::getRoomSavePtr(&RoomData, v38)->save_flg_4[(unsigned int)v36 >> 5]) != 0 )
          g_R503_work->field_3[1] = v36 - 7;
        v39 = pG->curRoomId_4FAC;
        if ( v36 + 4 >= 0x20 )
        {
          OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
          MEMORY[0x11111111] = 0;
        }
        if ( ((0x80000000 >> ((v36 + 4) & 0x1F))
            & cRoomData::getRoomSavePtr(&RoomData, v39)->save_flg_4[(unsigned int)(v36 + 4) >> 5]) != 0 )
          g_R503_work->field_3[2] = v36 - 7;
        v40 = pG->curRoomId_4FAC;
        if ( v36 + 8 >= 0x20 )
        {
          OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
          MEMORY[0x11111111] = 0;
        }
        if ( ((0x80000000 >> ((v36 + 8) & 0x1F))
            & cRoomData::getRoomSavePtr(&RoomData, v40)->save_flg_4[(unsigned int)(v36 + 8) >> 5]) != 0 )
          g_R503_work->field_6[0] = v36 - 7;
        v41 = pG->curRoomId_4FAC;
        if ( v36 + 0xC >= 0x20 )
        {
          OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
          MEMORY[0x11111111] = 0;
        }
        if ( ((0x80000000 >> ((v36 + 0xC) & 0x1F))
            & cRoomData::getRoomSavePtr(&RoomData, v41)->save_flg_4[(unsigned int)(v36 + 0xC) >> 5]) != 0 )
          g_R503_work->field_6[1] = v36 - 7;
        v42 = pG->curRoomId_4FAC;
        if ( v36 + 0x10 >= 0x20 )
        {
          OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x19);
          MEMORY[0x11111111] = 0;
        }
        if ( ((0x80000000 >> ((v36 + 0x10) & 0x1F))
            & cRoomData::getRoomSavePtr(&RoomData, v42)->save_flg_4[(unsigned int)(v36 + 0x10) >> 5]) != 0 )
          g_R503_work->field_6[2] = v36 - 7;
        ++v36;
      }
      while ( v36 - 7 < 4 );
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      r503_LightSet_mb(1);
    }
    else
    {
      v5 = g_R503_work;
      *(_WORD *)g_R503_work->field_3 = 0x301;
      v5->field_3[2] = 0;
      for ( i = 3; i <= 0xE; ++i )
      {
        v7 = &cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[(unsigned int)i >> 5];
        v8 = i & 0x1F;
        *v7 &= ~(0x80000000 >> v8);
      }
      v9 = pG->curRoomId_4FAC;
      v10 = g_R503_work->field_3[0] + 3;
      if ( v10 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, v9);
      v12 = g_R503_work;
      RoomSavePtr->save_flg_4[(unsigned int)v10 >> 5] |= 0x80000000 >> (v10 & 0x1F);
      v13 = pG->curRoomId_4FAC;
      v14 = v12->field_3[1] + 7;
      if ( v14 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      v15 = cRoomData::getRoomSavePtr(&RoomData, v13);
      v16 = g_R503_work;
      v15->save_flg_4[(unsigned int)v14 >> 5] |= 0x80000000 >> (v14 & 0x1F);
      v17 = pG->curRoomId_4FAC;
      v18 = v16->field_3[2] + 0xB;
      if ( v18 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      v19 = &cRoomData::getRoomSavePtr(&RoomData, v17)->save_flg_4[(unsigned int)v18 >> 5];
      v20 = 0x80000000 >> (v18 & 0x1F);
      v21 = 0xF;
      *v19 |= v20;
      v22 = g_R503_work;
      *(_WORD *)g_R503_work->field_6 = 0;
      v22->field_6[2] = 0;
      do
      {
        v23 = &cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[(unsigned int)v21 >> 5];
        v24 = v21++ & 0x1F;
        *v23 &= ~(0x80000000 >> v24);
      }
      while ( v21 <= 0x1A );
      v25 = pG->curRoomId_4FAC;
      v26 = (char)g_R503_work->field_6[0] + 0xF;
      if ( v26 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      v27 = cRoomData::getRoomSavePtr(&RoomData, v25);
      v28 = g_R503_work;
      v27->save_flg_4[(unsigned int)v26 >> 5] |= 0x80000000 >> (v26 & 0x1F);
      v29 = pG->curRoomId_4FAC;
      v30 = (char)v28->field_6[1] + 0x13;
      if ( v30 >= 0x20 )
      {
        OSReport("HALT %s(%d)\n", "c:\\dev\\bio4_pc\\project\\bio4pc\\src\\flag_rsf.h", 0x11);
        MEMORY[0x11111111] = 0;
      }
      v31 = cRoomData::getRoomSavePtr(&RoomData, v29);
      v32 = g_R503_work;
      v31->save_flg_4[(unsigned int)v30 >> 5] |= 0x80000000 >> (v30 & 0x1F);
      v33 = pG->curRoomId_4FAC;
      v34 = (char)v32->field_6[2] + 0x17;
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
  v44 = g_R503_work;
  *(_DWORD *)&g_R503_work->field_6[6] = ObjPtr;
  ObjPtr->ang_A0.z = (double)(char)v44->field_6[0] * flt_81E598;
  v45 = SmdGetObjPtr(0x30);
  v46 = g_R503_work;
  v57 = (char)g_R503_work->field_6[1];
  *(_DWORD *)&g_R503_work->field_6[0xA] = v45;
  v45->ang_A0.z = (double)v57 * flt_81E598;
  (*(void (__thiscall **)(_DWORD))(**(_DWORD **)&v46->field_6[0xA] + 0xC))(*(_DWORD *)&v46->field_6[0xA]);
  v47 = SmdGetObjPtr(0x32);
  v48 = g_R503_work;
  v49 = (char)g_R503_work->field_6[2];
  *(_DWORD *)&g_R503_work->field_6[0xE] = v47;
  v47->ang_A0.z = (double)v49 * flt_81E598;
  v50 = *(_DWORD **)&v48->field_6[6];
  v51 = v50[0x25];
  v52 = v50[0x26];
  v56 = v50[0x27];
  v53 = *(_DWORD **)&v48->field_6[0xE];
  v50[0x25] = v53[0x25];
  v50[0x26] = v53[0x26];
  v50[0x27] = v53[0x27];
  v54 = *(_DWORD **)&v48->field_6[0xE];
  v54[0x25] = v51;
  v54[0x26] = v52;
  v54[0x27] = v56;
  (*(void (__thiscall **)(_DWORD))(**(_DWORD **)&v48->field_6[6] + 0xC))(*(_DWORD *)&v48->field_6[6]);
  return (*(int (__thiscall **)(_DWORD))(**(_DWORD **)&g_R503_work->field_6[0xE] + 0xC))(*(_DWORD *)&g_R503_work->field_6[0xE]);
}
// 3A6760: conditional instruction was optimized away because esi.4<F
// 3A68DF: conditional instruction was optimized away because esi.4<1B
// 3A6530: using guessed type void __noreturn R503_MainLoop();
// 81E598: using guessed type float flt_81E598;

//======================================================================
// R503Init
// FO: 0x003A5320 | RVA: 0x003A5F20 | VA: 0x007A5F20 | address: VERIFIED
// 1.1.0 FO: 0x003A6440 | RVA: 0x003A7040 | VA: 0x007A7040 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R503Init()
{
  cObj *v0; // eax

  g_R503_work = (R503_WORK_mb *)mem_calloc(0x5Cu, 0, 0, 1, 0xDu);
  v0 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         (Vec *)&stru_729948,
         (Vec *)&ang,
         0x10u,
         1);
  g_R503_work->SmdObjPtr_58 = v0;
  v0->be_flag_4 |= 0x1000u;
  SceAtSetEnable(0x17u, 0);
  r503_MechanismInit_mb();
  r503_MechanismDisarm_mb();
  g_R503_work->SmdObj_0x1_OrigPos_40 = SmdGetObjPtr(1)->pos_94;
  g_R503_work->SmdObj_0x2_OrigPos_4C = SmdGetObjPtr(2)->pos_94;
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, R503_showMessage_3A48E0, 0, 1u);
  SceAtDataSet_exec(0x11u, SCE_LEVEL_ANY, 0, R503_showMessage_3A4930, 0, 1u);
  SceAtSetEnable(0x13u, 0);
  SceExec(0x14u, R503_seToggleLoop_3A4980, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, R503_battleMusicLoop_3A49F0, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// dynInit_flt_87BD24_plusPi_6FF420
// FO: 0x006FE820 | RVA: 0x006FF420 | VA: 0x00AFF420 | address: VERIFIED
// 1.1.0 FO: 0x006FFB70 | RVA: 0x00700770 | VA: 0x00B00770 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BD24_plusPi_6FF420()
{
  flt_87BD24 = flt_81E598 + 3.141592741012573;
}
// 81E598: using guessed type float flt_81E598;
// 87BD24: using guessed type float flt_87BD24;

