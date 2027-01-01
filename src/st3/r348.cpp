// st3/r348.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 38 | FO 0x005D11F0 .. 0x00702280

#include "bio4.h"

// ---- Globals used only by this file ----
Vec stru_82EE80 = { 62429.0, 11831.0, 15698.0 }; // weak | EXE VA 0x00C2B610 (1.1.0: 0x00C2EE80) VERIFIED
Vec stru_82EE8C = { 61720.0, 11831.0, 14882.0 }; // weak | EXE VA 0x00C2B61C (1.1.0: 0x00C2EE8C) VERIFIED
Vec stru_82EE98 = { 60862.0, 11831.0, 13790.0 }; // weak | EXE VA 0x00C2B628 (1.1.0: 0x00C2EE98) VERIFIED
Vec stru_82EEA4[2] = { { 62122.0, 8854.0, 16711.0 }, { 60508.0, 8854.0, 16079.0 } }; // EXE VA 0x00C2B634 (1.1.0: 0x00C2EEA4) VERIFIED
Vec stru_82EEBC = { 68045.0, 12555.0, 25822.0 }; // weak | EXE VA 0x00C2B64C (1.1.0: 0x00C2EEBC) VERIFIED
Vec stru_82EEC8 = { 74888.0, 15449.0, 4126.0 }; // weak | EXE VA 0x00C2B658 (1.1.0: 0x00C2EEC8) VERIFIED
Vec stru_82EED4 = { 76237.0, 15449.0, 7774.0 }; // weak | EXE VA 0x00C2B664 (1.1.0: 0x00C2EED4) VERIFIED
Vec stru_82EEE0 = { 67666.0, 4075.0, 13656.0 }; // weak | EXE VA 0x00C2B670 (1.1.0: 0x00C2EEE0) VERIFIED
Vec stru_82EEEC[4] = // EXE VA 0x00C2B67C (1.1.0: 0x00C2EEEC) VERIFIED
{
  { 55600.0, 6852.0, -3181.0 },
  { 62028.0, 11742.0, 45553.0 },
  { 70823.0, 7211.0, 20806.0 },
  { 72320.0, 9341.0, 7829.0 }
};
_UNKNOWN unk_82EF1C; // weak | EXE VA 0x00C2B6AC (1.1.0: 0x00C2EF1C) VERIFIED
_UNKNOWN unk_82EF28; // weak | EXE VA 0x00C2B6B8 (1.1.0: 0x00C2EF28) VERIFIED
float flt_82EF5C = 1.5707964; // weak | EXE VA 0x00C2B6EC (1.1.0: 0x00C2EF5C) VERIFIED
float flt_82EFA4 = 0.0080000004; // weak | EXE VA 0x00C2B734 (1.1.0: 0x00C2EFA4) VERIFIED
R348_WORK_mb *g_R348_work; // EXE VA 0x0127A2D0 (1.1.0: 0x0127DB50) VERIFIED
int dword_E7DB54; // weak | EXE VA 0x0127A2D4 (1.1.0: 0x0127DB54) VERIFIED
float flt_E7DB58; // weak | EXE VA 0x0127A2D8 (1.1.0: 0x0127DB58) VERIFIED

//======================================================================
// r348_emset
// FO: 0x005D11F0 | RVA: 0x005D1DF0 | VA: 0x009D1DF0 | address: VERIFIED
// 1.1.0 FO: 0x005D2610 | RVA: 0x005D3210 | VA: 0x009D3210 | code: same
// called by: r348_appear_a, r348_appear_b, r348_appear_c, r348_appear_d, r348_appear_e, r348_appear_f, r348_appear_g, r348_em_lastset
//======================================================================
void __usercall r348_emset(uint32_t a1@<eax>, int a2@<ecx>)
{
  char curEmListNumber_4FB3; // cl
  uint32_t *v4; // edx
  int v5; // esi

  pG->Em_list_5410[a1].be_flag_0 &= ~2u;
  curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
  if ( curEmListNumber_4FB3 >= 0 )
  {
    v4 = &pG->Em_flg_502C[curEmListNumber_4FB3][a1 >> 5];
    *v4 &= ~(0x80000000 >> (a1 & 0x1F));
  }
  v5 = a2;
  cEmWrap::setEm(&g_R348_work->emWrap_C[v5], a1, 0xFFFFFFFF, 1, 1, 1);
  if ( cEmWrap::isActive(&g_R348_work->emWrap_C[v5]) )
    cEmWrap::setFindPL(&g_R348_work->emWrap_C[v5]);
}

//======================================================================
// r348_em_all_destroy_task
// FO: 0x005D12B0 | RVA: 0x005D1EB0 | VA: 0x009D1EB0 | address: VERIFIED
// 1.1.0 FO: 0x005D26D0 | RVA: 0x005D32D0 | VA: 0x009D32D0 | code: same
// address taken by: R348Init
//======================================================================
void __cdecl r348_em_all_destroy_task()
{
  SceSleep(1u);
  SceDestroyEm(0x10, 0x20);
}

//======================================================================
// R348EventS00_mb
// FO: 0x005D12D0 | RVA: 0x005D1ED0 | VA: 0x009D1ED0 | address: VERIFIED
// 1.1.0 FO: 0x005D26F0 | RVA: 0x005D32F0 | VA: 0x009D32F0 | code: same
// address taken by: R348Init
//======================================================================
void __cdecl R348EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceSleep(1u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r320s00.evd", 0, 0);
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
  {
    dword_E7DB54 = 0;
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r320s01.evd", 0, 0);
  }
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
// E7DB54: using guessed type int dword_E7DB54;

//======================================================================
// r348_scr_delete
// FO: 0x005D1400 | RVA: 0x005D2000 | VA: 0x009D2000 | address: VERIFIED
// 1.1.0 FO: 0x005D2820 | RVA: 0x005D3420 | VA: 0x009D3420 | code: same
// GameCube name: scr_delete
// name: LIKELY (was noxref_5D3420; GameCube code match)
// called by: nobody found
//======================================================================
void r348_scr_delete()
{
  SmdSetTrans(0x16, 0);
  SmdSetTrans(0x17, 0);
  SmdSetTrans(0x18, 0);
  SmdSetTrans(0x12, 0);
  SmdSetTrans(0x32, 0);
  SmdSetTrans(0x33, 0);
}

//======================================================================
// r348_scr_set
// FO: 0x005D1450 | RVA: 0x005D2050 | VA: 0x009D2050 | address: VERIFIED
// 1.1.0 FO: 0x005D2870 | RVA: 0x005D3470 | VA: 0x009D3470 | code: same
// called by: R348Init, r348_appear_e, r348_appear_f, r348_appear_g, r348_gate1_open
//======================================================================
void r348_scr_set()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
    SmdSetTrans(0x16, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    SmdSetTrans(0x17, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    SmdSetTrans(0x18, 1);
  SmdSetTrans(0x12, 1);
  SmdSetTrans(0x32, 1);
  SmdSetTrans(0x33, 1);
}

//======================================================================
// r348_appear_a
// FO: 0x005D1530 | RVA: 0x005D2130 | VA: 0x009D2130 | address: VERIFIED
// 1.1.0 FO: 0x005D2950 | RVA: 0x005D3550 | VA: 0x009D3550 | code: same
// address taken by: R348Init
//======================================================================
cParts *r348_appear_a()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *Ptr; // eax
  uint32_t *pRoom_40; // edx
  R348_WORK_mb *v3; // ecx
  R348_WORK_mb *v4; // eax
  cParts *result; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x800000u;
  r348_emset(0x5Au, 1);
  r348_emset(0x53u, 0);
  Ptr = cEmWrap::getPtr(g_R348_work->emWrap_C);
  if ( Ptr )
  {
    Ptr->flag_3D0 |= 1u;
    pRoom_40 = pG->pRoom_40;
    ((void (__thiscall *)(cEm *, cObjGatling *, uint32_t, uint32_t, uint32_t, uint32_t))Ptr->__vftable[2].setNoItem)(
      Ptr,
      g_R348_work->ObjGatling_2B8[0],
      (int)pRoom_40 + pRoom_40[0x24],
      (int)pRoom_40 + pRoom_40[0x25],
      (int)pRoom_40 + pRoom_40[0x26],
      (int)pRoom_40 + pRoom_40[0x27]);
    cObjGatling::setBreakMode(g_R348_work->ObjGatling_2B8[0], 0);
  }
  cEmWrap::setNoSuspend(g_R348_work->emWrap_C, 1u);
  cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[1], 1u);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0xC);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  v3 = g_R348_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setNoSuspend(v3->emWrap_C, 0);
  cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[1], 0);
  v4 = g_R348_work;
  g_R348_work->ObjGatling_2B8[0]->ang_A0.y = -0.91606998;
  result = v4->ObjGatling_2B8[0]->childParts_F4;
  result->nextParts_F4->nextParts_F4->ang_A0.x = 0.35561001;
  return result;
}

//======================================================================
// r348_appear_b_exit
// FO: 0x005D1730 | RVA: 0x005D2330 | VA: 0x009D2330 | address: VERIFIED
// 1.1.0 FO: 0x005D2B50 | RVA: 0x005D3750 | VA: 0x009D3750 | code: same
// called by: r348_appear_b
//======================================================================
void __cdecl r348_appear_b_exit()
{
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[2], 0);
  cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[3], 0);
  cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[5], 0);
  cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[4], 0);
}

//======================================================================
// r348_appear_c_exit
// FO: 0x005D17A0 | RVA: 0x005D23A0 | VA: 0x009D23A0 | address: VERIFIED
// 1.1.0 FO: 0x005D2BC0 | RVA: 0x005D37C0 | VA: 0x009D37C0 | code: same
// called by: r348_appear_c
//======================================================================
void __cdecl r348_appear_c_exit()
{
  R348_WORK_mb *v0; // ecx

  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  v0 = g_R348_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setNoSuspend(&v0->emWrap_C[9], 0);
  cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0xA], 0);
  cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0xC], 0);
  cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0xD], 0);
}

//======================================================================
// r348_appear_f_exit
// FO: 0x005D1830 | RVA: 0x005D2430 | VA: 0x009D2430 | address: VERIFIED
// 1.1.0 FO: 0x005D2C50 | RVA: 0x005D3850 | VA: 0x009D3850 | code: same
// address taken by: r348_appear_f
//======================================================================
void __cdecl r348_appear_f_exit()
{
  R348_WORK_mb *v0; // ecx

  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  v0 = g_R348_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setNoSuspend(&v0->emWrap_C[0x1A], 0);
}

//======================================================================
// r348_reva_common_move
// FO: 0x005D1880 | RVA: 0x005D2480 | VA: 0x009D2480 | address: VERIFIED
// 1.1.0 FO: 0x005D2CA0 | RVA: 0x005D38A0 | VA: 0x009D38A0 | code: same
// called by: r348_reva_b_down, r348_reva_c_down, r348_switch1_move, r348_switch2_move, r348_switch3_move
//======================================================================
void __usercall r348_reva_common_move(int a1@<eax>, float a2, float a3)
{
  int v4; // esi
  double v5; // st7
  double v6; // st6
  double v7; // st5
  double v8; // st5
  int v9; // ecx
  double v10; // st5
  float v11; // [esp+4h] [ebp-8h]
  float v12; // [esp+8h] [ebp-4h]

  v12 = 0.0;
  *(_DWORD *)(a1 + 4) |= 0x20u;
  SndCall(6u, 0xFu, (Vec *)(a1 + 0x94), 0, 0, 0);
  v4 = *(_DWORD *)(a1 + 0xF4);
  v11 = flt_82EFA4;
  v5 = a3;
  v6 = (float)0.0;
  while ( 1 )
  {
    v7 = *(float *)(v4 + 0xA8);
    if ( a2 >= v5 )
    {
      v8 = v7 - v6;
      v9 = 0;
    }
    else
    {
      v8 = v7 + v6;
      v9 = 1;
    }
    *(float *)(v4 + 0xA8) = v8;
    if ( v6 >= 0.0 )
      break;
LABEL_11:
    SceSleep(1u);
    v6 = v12;
    v5 = a3;
  }
  v10 = *(float *)(v4 + 0xA8);
  if ( v9 )
  {
    if ( v10 >= v5 )
      goto LABEL_8;
    goto LABEL_10;
  }
  if ( v10 > v5 )
  {
LABEL_10:
    v12 = v6 + pG->deltaTime_70 * (v11 * 1.850000023841858);
    goto LABEL_11;
  }
LABEL_8:
  *(float *)(v4 + 0xA8) = v5;
}
// 82EFA4: using guessed type float flt_82EFA4;

//======================================================================
// r348_reva_b_down
// FO: 0x005D1990 | RVA: 0x005D2590 | VA: 0x009D2590 | address: VERIFIED
// 1.1.0 FO: 0x005D2DB0 | RVA: 0x005D39B0 | VA: 0x009D39B0 | code: same
// address taken by: r348_gate2_close
//======================================================================
void __cdecl r348_reva_b_down()
{
  cObjScr *ObjPtr; // eax

  ObjPtr = SmdGetObjPtr(0x2F);
  if ( ObjPtr )
    r348_reva_common_move((int)ObjPtr, -1.24, -0.58999997);
}

//======================================================================
// r348_reva_c_down
// FO: 0x005D19D0 | RVA: 0x005D25D0 | VA: 0x009D25D0 | address: VERIFIED
// 1.1.0 FO: 0x005D2DF0 | RVA: 0x005D39F0 | VA: 0x009D39F0 | code: same
// address taken by: r348_gate2_close
//======================================================================
void __cdecl r348_reva_c_down()
{
  cObjScr *ObjPtr; // eax

  ObjPtr = SmdGetObjPtr(0x30);
  if ( ObjPtr )
    r348_reva_common_move((int)ObjPtr, -1.24, -0.58999997);
}

//======================================================================
// r348_Gatling2_set
// FO: 0x005D1A10 | RVA: 0x005D2610 | VA: 0x009D2610 | address: VERIFIED
// 1.1.0 FO: 0x005D2E30 | RVA: 0x005D3A30 | VA: 0x009D3A30 | code: same
// called by: R348Init, r348_appear_f, r348_appear_g
//======================================================================
cObjGatling *r348_Gatling2_set()
{
  cObjGatling *result; // eax
  cObjGatling *v1; // eax
  cObjGatling *v2; // eax
  float v3; // [esp+Ch] [ebp-20h]
  float v4; // [esp+Ch] [ebp-20h]
  float v5; // [esp+Ch] [ebp-20h]
  Vec pos; // [esp+10h] [ebp-1Ch] BYREF
  Vec ang; // [esp+1Ch] [ebp-10h] BYREF

  result = (cObjGatling *)g_R348_work;
  if ( !g_R348_work->ObjGatling_2B8[2] )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
    {
      pos.x = 42195.0;
      pos.y = 9557.0;
      pos.z = -10542.0;
      v3 = 0.01745329300562541 * 0.0;
      ang.x = v3;
      ang.y = 0.20999999;
      ang.z = v3;
      v1 = SetObjGatling(
             (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
             (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
             &pos,
             &ang);
      g_R348_work->ObjGatling_2B8[2] = v1;
      if ( v1 )
      {
        cObjGatling::setBreakMode(v1, 1u);
        cObjGatling::setEat(
          g_R348_work->ObjGatling_2B8[2],
          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
          1u);
        g_R348_work->ObjGatling_2B8[2]->setNoSuspend(g_R348_work->ObjGatling_2B8[2], 1);
        cObjGatling::setMaxRot(g_R348_work->ObjGatling_2B8[2], 1.5707964);
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    {
      pos.x = 36452.0;
      pos.y = 10493.0;
      pos.z = 70.0;
      v4 = 0.01745329300562541 * 0.0;
      ang.x = v4;
      ang.y = 1.72;
      ang.z = v4;
      v2 = SetObjGatling(
             (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
             (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
             &pos,
             &ang);
      g_R348_work->ObjGatling_2B8[3] = v2;
      if ( v2 )
      {
        cObjGatling::setBreakMode(v2, 1u);
        cObjGatling::setEat(
          g_R348_work->ObjGatling_2B8[3],
          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
          1u);
        g_R348_work->ObjGatling_2B8[3]->setNoSuspend(g_R348_work->ObjGatling_2B8[3], 1);
        cObjGatling::setMaxRot(g_R348_work->ObjGatling_2B8[3], 1.5707964);
      }
    }
    result = (cObjGatling *)cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    if ( (result->be_flag_4 & 0x1000000) == 0 )
    {
      pos.x = 30977.0;
      pos.y = 6697.0;
      pos.z = -10530.0;
      v5 = 0.01745329300562541 * 0.0;
      ang.x = v5;
      ang.y = 1.15;
      ang.z = v5;
      result = SetObjGatling(
                 (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
                 (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
                 &pos,
                 &ang);
      g_R348_work->ObjGatling_2B8[4] = result;
      if ( result )
      {
        cObjGatling::setBreakMode(result, 1u);
        cObjGatling::setEat(
          g_R348_work->ObjGatling_2B8[4],
          (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
          1u);
        return ((cObjGatling *(__thiscall *)(cObjGatling *, int))g_R348_work->ObjGatling_2B8[4]->setNoSuspend)(
                 g_R348_work->ObjGatling_2B8[4],
                 1);
      }
    }
  }
  return result;
}

//======================================================================
// r348_slide_move
// FO: 0x005D1DD0 | RVA: 0x005D29D0 | VA: 0x009D29D0 | address: VERIFIED
// 1.1.0 FO: 0x005D31F0 | RVA: 0x005D3DF0 | VA: 0x009D3DF0 | code: same
// address taken by: R348Init
//======================================================================
int r348_slide_move()
{
  cPlayer *v0; // esi
  cEm *Ptr; // eax
  void (__thiscall *setRightHand)(cPlayer *__hidden, uint32_t); // edx
  int MaxFrame; // edi
  double v4; // st7
  double v5; // st7
  R348_WORK_mb *v6; // eax
  float v8; // [esp+18h] [ebp-1Ch]
  float v9; // [esp+1Ch] [ebp-18h]
  float v10; // [esp+20h] [ebp-14h]
  float v11; // [esp+20h] [ebp-14h]
  Vec newPos; // [esp+24h] [ebp-10h] BYREF

  v0 = pPL;
  Ptr = cEmWrap::getPtr(&g_R348_work->emWrap_0);
  if ( Ptr )
    ((void (__thiscall *)(cEm *, void *))Ptr->__vftable[1].matUpdate)(Ptr, &unk_82EF1C);
  cPlayer::beginAction(v0);
  pPL->atari_2B4.m_flag_1A &= ~0x100u;
  pPL->atari_2B4.m_flag_1A &= ~0x200u;
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_LV1);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  setRightHand = v0->setRightHand;
  v0->be_flag_4 &= ~0x10u;
  setRightHand(v0, 1);
  cPlWep::setTrans(v0->Wep_7D8, 0, 0);
  PlSetHand(1u, 0);
  newPos.x = 58200.0;
  newPos.y = 16588.34;
  newPos.z = -11855.78;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]), 0, 0, (MOTION_FLAGS_mb)0x201u, 0);
  g_R348_work->SmdObjPtr_330->setNoSuspend(g_R348_work->SmdObjPtr_330, 0);
  cModel::motionSet(
    g_R348_work->SmdObjPtr_330,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]),
    0xAu,
    0,
    (MOTION_FLAGS_mb)1u,
    0);
  g_R348_work->SmdObjPtr_330->Motion_1D8.Seq_speed_C0 = 1.0;
  SndCall(6u, 0x18u, 0, 0, 0, 0);
  MaxFrame = (int)MotionGetMaxFrame(&pPL->Motion_1D8);
  v9 = 0.0;
  while ( 1 )
  {
    v4 = v9;
    v8 = (float)MaxFrame;
    if ( v8 <= (double)v9 )
      break;
    if ( v4 > 60.0 && (double)(MaxFrame - 0x1E) > v4 )
      PlWepHitCheck2(0, &pPL->pos_94, &pPL->pos_94, 0x13u, 2u, 1500.0);
    SceSleep(1u);
    v5 = v9;
    v10 = pG->deltaTime_70 + 80.0;
    if ( v10 <= (double)v9 || (v11 = 80.0 - pG->deltaTime_70, v11 >= v5) )
    {
      v9 = v5 + pG->deltaTime_70;
    }
    else
    {
      SndCall(6u, 0x19u, 0, 0, 0, 0);
      v9 = v9 + pG->deltaTime_70;
    }
  }
  PlSetHand(0, 0);
  v0->setRightHand(v0, 1);
  cPlWep::setTrans(v0->Wep_7D8, 1, 0);
  cPlayer::endAction(v0, 5u);
  cDmgInfo::clear(&pPL->m_DmgInfo_328);
  pPL->atari_2B4.m_flag_1A |= 0x100u;
  pPL->atari_2B4.m_flag_1A |= 0x200u;
  cAtariInfo::setPriority(&pPL->atari_2B4, PRI_NORMAL);
  v6 = g_R348_work;
  v0->be_flag_4 |= 0x10u;
  return ((int (__thiscall *)(cObj *, int))v6->SmdObjPtr_330->setNoSuspend)(v6->SmdObjPtr_330, 1);
}

//======================================================================
// r348_gate1_open
// FO: 0x005D21C0 | RVA: 0x005D2DC0 | VA: 0x009D2DC0 | address: VERIFIED
// 1.1.0 FO: 0x005D35E0 | RVA: 0x005D41E0 | VA: 0x009D41E0 | code: same
// called by: r348_switch1_move
//======================================================================
void __cdecl r348_gate1_open(char a1)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // esi

  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_19;
  r348_scr_set();
  ObjPtr = SmdGetObjPtr(0x2A);
  v2 = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    if ( !a1 )
    {
      SceEventStart(1);
      CameraControl::CutCall(&CamCtrl, 0x15);
      SndCall(6u, 0x10u, &v2->pos_94, 0, 0, 0);
      while ( v2->pos_94.y < 10961.0 )
      {
        v2->pos_94.y = v2->pos_94.y + 100.0;
        SceSleep(1u);
      }
      SndCall(6u, 0x11u, &v2->pos_94, 0, 0, 0);
      SceSleep(0xFu);
      CameraControl::Comeback(&CamCtrl, 0);
      SceEventEnd(0);
    }
    v2->pos_94.y = 10961.0;
    SceAtSetEnable(0x1Fu, 0);
    SceAtSetEnable(0x27u, 0);
  }
}

//======================================================================
// r348_gate1_close
// FO: 0x005D2310 | RVA: 0x005D2F10 | VA: 0x009D2F10 | address: VERIFIED
// 1.1.0 FO: 0x005D3730 | RVA: 0x005D4330 | VA: 0x009D4330 | code: same
// called by: r348_appear_g
//======================================================================
void r348_gate1_close()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // esi

  pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_19;
  SceEventStart(0);
  pPL->setNoSuspend(pPL, 1);
  CameraControl::CutCall(&CamCtrl, 0x17);
  ObjPtr = SmdGetObjPtr(0x2A);
  v1 = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    SndCall(6u, 0x12u, &ObjPtr->pos_94, 0, 0, 0);
    while ( v1->pos_94.y > 8124.0 )
    {
      v1->pos_94.y = v1->pos_94.y - 100.0;
      SceSleep(1u);
    }
    SndCall(6u, 0x13u, &v1->pos_94, 0, 0, 0);
    SceSleep(0xFu);
    SceAtSetEnable(0x1Fu, 1);
    pPL->setNoSuspend(pPL, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
}

//======================================================================
// r348_gate2_open
// FO: 0x005D2450 | RVA: 0x005D3050 | VA: 0x009D3050 | address: VERIFIED
// 1.1.0 FO: 0x005D3870 | RVA: 0x005D4470 | VA: 0x009D4470 | code: same
// called by: r348_switch2_move, r348_switch3_move
//======================================================================
void r348_gate2_open()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // esi

  pG->Flags_ROOM_0_174[1] |= 0x8000000u;
  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_18;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x16);
  ObjPtr = SmdGetObjPtr(0x2B);
  v1 = ObjPtr;
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    SndCall(6u, 0x10u, &ObjPtr->pos_94, 0, 0, 0);
    while ( v1->pos_94.y < 10961.0 )
    {
      v1->pos_94.y = v1->pos_94.y + 100.0;
      SceSleep(1u);
    }
    SndCall(6u, 0x11u, &v1->pos_94, 0, 0, 0);
    SceSleep(0xFu);
    SceAtSetEnable(0x20u, 0);
    SceAtSetEnable(0x31u, 0);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
}

//======================================================================
// r348_gate2_close
// FO: 0x005D2590 | RVA: 0x005D3190 | VA: 0x009D3190 | address: VERIFIED
// 1.1.0 FO: 0x005D39B0 | RVA: 0x005D45B0 | VA: 0x009D45B0 | code: same
// address taken by: R348Init
//======================================================================
char *r348_gate2_close()
{
  R348_WORK_mb *v0; // eax
  char *result; // eax
  char *v2; // esi

  pG->Flags_ROOM_0_174[1] |= 0x10000000u;
  pG->Flags_KEY_LOCK_3_52F8[0] &= ~KYF_ST3_18;
  v0 = g_R348_work;
  if ( g_R348_work->ObjGatling_2B8[2] )
    g_R348_work->ObjGatling_2B8[2]->be_flag_4 &= ~0x20u;
  if ( v0->ObjGatling_2B8[3] )
    v0->ObjGatling_2B8[3]->be_flag_4 &= ~0x20u;
  if ( v0->ObjGatling_2B8[4] )
    v0->ObjGatling_2B8[4]->be_flag_4 &= ~0x20u;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x1F);
  SceExec(0x14u, r348_reva_b_down, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r348_reva_c_down, 0, 0, SCE_PRIO_2, 0);
  SceSleep(0xFu);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 9u, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xBu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  SndCall(6u, 0x14u, 0, 0, 0, 0);
  result = (char *)SmdGetObjPtr(0x2B);
  v2 = result;
  if ( result )
  {
    *((_DWORD *)result + 1) |= 0x20u;
    SndCall(6u, 0x10u, (Vec *)(result + 0x94), 0, 0, 0);
    while ( *((float *)v2 + 0x26) > 8184.0 )
    {
      *((float *)v2 + 0x26) = *((float *)v2 + 0x26) - 100.0;
      SceSleep(1u);
    }
    *((float *)v2 + 0x26) = 8184.0;
    SndCall(6u, 0x11u, (Vec *)(v2 + 0x94), 0, 0, 0);
    SceSleep(0xFu);
    SceAtSetEnable(0x20u, 1);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    result = (char *)g_R348_work;
    if ( g_R348_work->ObjGatling_2B8[2] )
      g_R348_work->ObjGatling_2B8[2]->be_flag_4 |= 0x20u;
    if ( *((_DWORD *)result + 0xB1) )
      *(_DWORD *)(*((_DWORD *)result + 0xB1) + 4) |= 0x20u;
    if ( *((_DWORD *)result + 0xB2) )
    {
      result = (char *)*((_DWORD *)result + 0xB2);
      *((_DWORD *)result + 1) |= 0x20u;
    }
  }
  return result;
}

//======================================================================
// Evt_R320S00_Func_R348
// FO: 0x005D2850 | RVA: 0x005D3450 | VA: 0x009D3450 | address: VERIFIED
// 1.1.0 FO: 0x005D3C70 | RVA: 0x005D4870 | VA: 0x009D4870 | code: same
// address taken by: R348Init
//======================================================================
void __cdecl Evt_R320S00_Func_R348(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  cObjScr *ObjPtr; // edi
  cSmdWork *WorkPtr; // edi
  cObjScr *v4; // eax
  cModel *v5; // esi
  uint32_t pAddr; // [esp+4h] [ebp-24h] BYREF
  float NowFrame_98; // [esp+8h] [ebp-20h] BYREF
  Vec newPos; // [esp+Ch] [ebp-1Ch] BYREF
  Vec newAng; // [esp+18h] [ebp-10h] BYREF

  newPos.x = 0.0;
  FuncType_F0 = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  switch ( FuncType_F0 )
  {
    case 0u:
      SmdSetTrans(0x25, 1);
      SmdSetTrans(0x27, 1);
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
      break;
    case 1u:
      if ( !pEvent->NowCut_A0 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 1) )
          Flags_ROOM_SetBit(0x30u);
        NowFrame_98 = pEvent->NowFrame_98;
        if ( NowFrame_98 >= 2.0 && !dword_E7DB54 )
        {
          FadeSet_0(1, 0xFu, 0);
          dword_E7DB54 = 1;
        }
        if ( !pEvent->NowCut_A0 )
        {
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            SmdSetTrans(0x27, 0);
            if ( Event::GetMod(pEvent, &pAddr, "evm7900", 0, 0) )
              *(_BYTE *)(pAddr + 0x1B4) = 1;
            if ( Event::GetMod(pEvent, &pAddr, "evm8000", 0, 0) )
              *(_BYTE *)(pAddr + 0x1B4) = 1;
            if ( Event::GetMod(pEvent, &pAddr, "evma000", 0, 0) )
              *(_BYTE *)(pAddr + 0x1B4) = 1;
            if ( Event::GetMod(pEvent, &pAddr, "evm3200", 0, 0) )
              *(_BYTE *)(pAddr + 0x1B4) = 0x40;
            ObjPtr = SmdGetObjPtr(0x22);
            if ( ObjPtr )
            {
              SmdSetTrans(0x22, 1);
              Event::SetMod(pEvent, "scr0000", (uint32_t)ObjPtr, 5u, 0, 2u, 0);
              cModel::setPos(ObjPtr, &newPos);
              cModel::setAng(ObjPtr, &newAng);
              ObjPtr->be_flag_4 |= 0x20u;
              Event::EspSetModelPtr(pEvent, ObjPtr);
            }
            SmdSetTrans(0x28, 0);
          }
          if ( !pEvent->NowCut_A0 )
          {
            NowFrame_98 = pEvent->NowFrame_98;
            if ( FixedFrame::operator==(&NowFrame_98, 0) )
            {
              SmdSetTrans(3, 0);
              SmdSetTrans(0x15, 0);
              SmdSetTrans(0x16, 0);
              SmdSetTrans(0x24, 0);
              SmdSetTrans(8, 0);
              SmdSetTrans(0xA, 0);
              SmdSetTrans(0x12, 0);
              SmdSetTrans(0x17, 0);
              SmdSetTrans(0x18, 0);
            }
          }
        }
      }
      if ( pEvent->NowCut_A0 == 7 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0x78) )
          j_j_FadeSet(2, pEvent->MaxFrame_9C - 0x78, 0);
      }
      break;
    case 2u:
      WorkPtr = SmdGetWorkPtr(0x22);
      v4 = SmdGetObjPtr(0x22);
      v5 = v4;
      if ( v4 && WorkPtr )
      {
        cModel::setPos(v4, &WorkPtr->Pos_0);
        cModel::setAng(v5, &WorkPtr->Ang_C);
      }
      SmdSetTrans(0x22, 0);
      SmdSetTrans(0x28, 1);
      SmdSetTrans(1, 1);
      SmdSetTrans(2, 1);
      SmdSetTrans(3, 1);
      SmdSetTrans(0x15, 1);
      SmdSetTrans(0x16, 1);
      SmdSetTrans(0x24, 1);
      SmdSetTrans(8, 1);
      SmdSetTrans(0xA, 1);
      SmdSetTrans(0x12, 1);
      SmdSetTrans(0x17, 1);
      SmdSetTrans(0x18, 1);
      EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
      break;
    case 3u:
      pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      break;
    default:
      return;
  }
}
// E7DB54: using guessed type int dword_E7DB54;

//======================================================================
// Evt_R320S01_Func_R348
// FO: 0x005D2D30 | RVA: 0x005D3930 | VA: 0x009D3930 | address: VERIFIED
// 1.1.0 FO: 0x005D4150 | RVA: 0x005D4D50 | VA: 0x009D4D50 | code: same
// address taken by: R348Init
//======================================================================
void __cdecl Evt_R320S01_Func_R348(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  cSmdWork *WorkPtr; // edi
  cObjScr *ObjPtr; // eax
  cModel *v5; // esi
  cObjScr *v6; // edi
  int NowCut_A0; // eax
  int v8; // eax
  float NowFrame_98; // [esp+4h] [ebp-24h] BYREF
  cObj18 *pMod; // [esp+8h] [ebp-20h] BYREF
  Vec newAng; // [esp+Ch] [ebp-1Ch] BYREF
  Vec newPos; // [esp+18h] [ebp-10h] BYREF

  newPos.x = 0.0;
  FuncType_F0 = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  if ( FuncType_F0 )
  {
    v2 = FuncType_F0 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        WorkPtr = SmdGetWorkPtr(0x22);
        ObjPtr = SmdGetObjPtr(0x22);
        v5 = ObjPtr;
        if ( ObjPtr )
        {
          if ( WorkPtr )
          {
            cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
            cModel::setAng(v5, &WorkPtr->Ang_C);
          }
        }
        SmdSetTrans(0x22, 0);
        SmdSetTrans(0x28, 1);
        SmdSetTrans(1, 1);
        SmdSetTrans(2, 1);
        SmdSetTrans(3, 1);
        SmdSetTrans(0x15, 1);
        SmdSetTrans(0x16, 1);
        SmdSetTrans(0x24, 1);
        SmdSetTrans(8, 1);
        SmdSetTrans(9, 1);
        SmdSetTrans(0xA, 1);
        SmdSetTrans(0x12, 1);
        SmdSetTrans(0x17, 1);
        SmdSetTrans(0x18, 1);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
      }
    }
    else
    {
      if ( !pEvent->NowCut_A0 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          SmdSetTrans(0x27, 0);
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm7900", 0, 0) )
            pMod->LightInfo_164.EnableMask_50 = 1;
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm8000", 0, 0) )
            pMod->LightInfo_164.EnableMask_50 = 1;
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evma000", 0, 0) )
            pMod->LightInfo_164.EnableMask_50 = 1;
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm3200", 0, 0) )
            pMod->LightInfo_164.EnableMask_50 = 0x40;
          v6 = SmdGetObjPtr(0x22);
          if ( v6 )
          {
            SmdSetTrans(0x22, 1);
            Event::SetMod(pEvent, "scr0000", (uint32_t)v6, 5u, 0, 2u, 0);
            cModel::setPos(v6, &newPos);
            cModel::setAng(v6, &newAng);
            v6->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v6);
          }
          FadeSet_0(2, 0x1Eu, 0);
        }
        NowFrame_98 = pEvent->NowFrame_98;
        if ( NowFrame_98 >= 2.0 && !dword_E7DB54 )
        {
          FadeSet_0(1, 0xFu, 0);
          FadeSet_0(2, 0xAu, 0);
          dword_E7DB54 = 1;
        }
      }
      NowCut_A0 = pEvent->NowCut_A0;
      if ( NowCut_A0 >= 5 && (NowCut_A0 <= 8 || NowCut_A0 == 0xF) )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
          SmdSetTrans(0x28, 0);
      }
      else
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
          SmdSetTrans(0x28, 1);
      }
      if ( pEvent->NowCut_A0 == 0xF )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
          SmdSetTrans(0x34, 0);
      }
      else
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
          SmdSetTrans(0x34, 1);
      }
      v8 = pEvent->NowCut_A0;
      if ( v8 )
      {
        if ( v8 == 0xF )
        {
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            SmdSetTrans(1, 0);
            SmdSetTrans(2, 0);
            SmdSetTrans(0x25, 1);
          }
          NowFrame_98 = pEvent->NowFrame_98;
          if ( NowFrame_98 < 6.0 )
          {
            if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm7900", 0, 0) )
            {
              Obj18CmfOn(pMod, EvtCmfTransNoCtr);
              pMod->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm8000", 0, 0) )
            {
              Obj18CmfOn(pMod, EvtCmfTransNoCtr);
              pMod->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evma000", 0, 0) )
            {
              Obj18CmfOn(pMod, EvtCmfTransNoCtr);
              pMod->be_flag_4 |= 2u;
            }
          }
          else
          {
            if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm7900", 0, 0) )
            {
              Obj18CmfOn(pMod, EvtCmfTransNoCtr);
              pMod->be_flag_4 &= ~2u;
            }
            if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm8000", 0, 0) )
            {
              Obj18CmfOn(pMod, EvtCmfTransNoCtr);
              pMod->be_flag_4 &= ~2u;
            }
            if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evma000", 0, 0) )
            {
              Obj18CmfOn(pMod, EvtCmfTransNoCtr);
              pMod->be_flag_4 &= ~2u;
            }
          }
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0x1E) )
            SmdSetTrans(0x25, 0);
        }
        else
        {
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            SmdSetTrans(1, 1);
            SmdSetTrans(2, 1);
          }
        }
      }
      else
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          SmdSetTrans(3, 0);
          SmdSetTrans(0x15, 0);
          SmdSetTrans(0x16, 0);
          SmdSetTrans(0x24, 0);
          SmdSetTrans(8, 0);
          SmdSetTrans(9, 0);
          SmdSetTrans(0xA, 0);
          SmdSetTrans(0x12, 0);
          SmdSetTrans(0x17, 0);
          SmdSetTrans(0x18, 0);
        }
      }
    }
  }
  else
  {
    SmdSetTrans(0x25, 1);
    SmdSetTrans(0x27, 1);
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  }
}
// E7DB54: using guessed type int dword_E7DB54;

//======================================================================
// r348_deleteFarEm
// FO: 0x005D3460 | RVA: 0x005D4060 | VA: 0x009D4060 | address: VERIFIED
// 1.1.0 FO: 0x005D4880 | RVA: 0x005D5480 | VA: 0x009D5480 | code: same
// called by: r348_appear_b, r348_appear_c, r348_appear_d, r348_appear_e, r348_appear_f
//======================================================================
void __usercall r348_deleteFarEm(unsigned int a1@<eax>)
{
  uint32_t v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // esi
  unsigned int i; // edi
  cEm *Ptr; // eax
  double v8; // st4
  double v9; // st6
  double v10; // st4
  double v11; // st5
  double v12; // st6
  float v13; // [esp+4h] [ebp-Ch]
  int v14; // [esp+8h] [ebp-8h]
  float v15; // [esp+Ch] [ebp-4h]

  v2 = SceCountEmAlive(0x10, 0x20);
  g_R348_work->field_334 = v2;
  if ( v2 > a1 )
  {
    v3 = v2 - a1;
    if ( v3 > 0 )
    {
      v14 = v3;
      do
      {
        v4 = 0xFFFFFFFF;
        v5 = 0;
        v15 = 0.0;
        for ( i = 0; i < 0x39; ++i )
        {
          if ( v5 != 0x20 && v5 != 0x1B && v5 != 0x25 )
          {
            if ( v5 )
            {
              if ( v5 != 0x12 && v5 != 0x1A && cEmWrap::isActive(&g_R348_work->emWrap_C[i]) )
              {
                Ptr = cEmWrap::getPtr(&g_R348_work->emWrap_C[i]);
                if ( Ptr )
                {
                  v8 = Ptr->pos_94.x - pPL->pos_94.x;
                  v9 = v8 * v8;
                  v10 = Ptr->pos_94.y - pPL->pos_94.y;
                  v11 = v9;
                  v12 = Ptr->pos_94.z - pPL->pos_94.z;
                  v13 = v10 * v10 + v11 + v12 * v12;
                  if ( v13 > 3000.0 && v15 < (double)v13 )
                  {
                    v15 = v10 * v10 + v11 + v12 * v12;
                    v4 = v5;
                  }
                }
              }
            }
          }
          ++v5;
        }
        if ( v4 != 0xFFFFFFFF )
          cEmWrap::destroy(&g_R348_work->emWrap_C[v4]);
        --v14;
      }
      while ( v14 );
    }
  }
}

//======================================================================
// r348_em_lastset
// FO: 0x005D35F0 | RVA: 0x005D41F0 | VA: 0x009D41F0 | address: VERIFIED
// 1.1.0 FO: 0x005D4A10 | RVA: 0x005D5610 | VA: 0x009D5610 | code: same
// address taken by: R348Init, r348_switch1_move
//======================================================================
void r348_em_lastset()
{
  r348_emset(0x2Du, 0x35);
  r348_emset(0x36u, 0x33);
}

//======================================================================
// r348_door_open
// FO: 0x005D3610 | RVA: 0x005D4210 | VA: 0x009D4210 | address: VERIFIED
// 1.1.0 FO: 0x005D4A30 | RVA: 0x005D5630 | VA: 0x009D5630 | code: same
// address taken by: R348Init
//======================================================================
bool r348_door_open()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // esi
  int v3; // edi
  ROOM_SAVE_DATA *v4; // eax

  pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_20;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x200u;
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 6u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x14u, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  SndCall(6u, 0x14u, 0, 0, 0, 0);
  SceAtSetEnable(0x2Cu, 0);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x25);
  SceSleep(0xFu);
  ObjPtr = SmdGetObjPtr(0x36);
  v2 = ObjPtr;
  if ( ObjPtr )
  {
    SndCall(6u, 0x1Au, &ObjPtr->pos_94, 0, 0, 0);
    SndCall(6u, 0x1Bu, &v2->pos_94, 0, 0, 0);
    v2->be_flag_4 |= 0x20u;
    v3 = 0x1E;
    do
    {
      v2->childParts_F4->pos_94.x = v2->childParts_F4->pos_94.x - 38.0;
      SceSleep(1u);
      --v3;
    }
    while ( v3 );
  }
  SceSleep(0xFu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v4->save_flg_4[0] |= 0x2000u;
  return cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r348_door_opened
// FO: 0x005D37E0 | RVA: 0x005D43E0 | VA: 0x009D43E0 | address: VERIFIED
// 1.1.0 FO: 0x005D4C00 | RVA: 0x005D5800 | VA: 0x009D5800 | code: same
// address taken by: R348Init
//======================================================================
void __cdecl r348_door_opened()
{
  cObjScr *ObjPtr; // eax

  SceSleep(1u);
  SceAtSetEnable(0x2Cu, 0);
  ObjPtr = SmdGetObjPtr(0x36);
  if ( ObjPtr )
  {
    ObjPtr->be_flag_4 |= 0x20u;
    ObjPtr->childParts_F4->pos_94.x = ObjPtr->childParts_F4->pos_94.x - 1140.0;
  }
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x14u, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
}

//======================================================================
// r348_tower_explode
// FO: 0x005D3850 | RVA: 0x005D4450 | VA: 0x009D4450 | address: VERIFIED
// 1.1.0 FO: 0x005D4C70 | RVA: 0x005D5870 | VA: 0x009D5870 | code: same
// address taken by: R348Init
//======================================================================
void __cdecl r348_tower_explode()
{
  SceSleep(3u);
  SndStrReq(1, 0xEE, 0x80000003, 0, 0, 0.0);
}

//======================================================================
// r348_last_mes
// FO: 0x005D3880 | RVA: 0x005D4480 | VA: 0x009D4480 | address: VERIFIED
// 1.1.0 FO: 0x005D4CA0 | RVA: 0x005D58A0 | VA: 0x009D58A0 | code: same
// address taken by: R348Init
//======================================================================
R348_WORK_mb *r348_last_mes()
{
  R348_WORK_mb *v0; // eax
  R348_WORK_mb *result; // eax

  v0 = g_R348_work;
  if ( g_R348_work->ObjGatling_2B8[2] )
    g_R348_work->ObjGatling_2B8[2]->be_flag_4 &= ~0x20u;
  if ( v0->ObjGatling_2B8[3] )
    v0->ObjGatling_2B8[3]->be_flag_4 &= ~0x20u;
  if ( v0->ObjGatling_2B8[4] )
    v0->ObjGatling_2B8[4]->be_flag_4 &= ~0x20u;
  SceUpCut(1, 0x1F, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
  result = g_R348_work;
  if ( g_R348_work->ObjGatling_2B8[2] )
    g_R348_work->ObjGatling_2B8[2]->be_flag_4 |= 0x20u;
  if ( result->ObjGatling_2B8[3] )
    result->ObjGatling_2B8[3]->be_flag_4 |= 0x20u;
  if ( result->ObjGatling_2B8[4] )
  {
    result = (R348_WORK_mb *)result->ObjGatling_2B8[4];
    *(_DWORD *)&result->emWrap_0.m_set_no_2 |= 0x20u;
  }
  return result;
}

//======================================================================
// r348_musen_exec
// FO: 0x005D3940 | RVA: 0x005D4540 | VA: 0x009D4540 | address: VERIFIED
// 1.1.0 FO: 0x005D4D60 | RVA: 0x005D5960 | VA: 0x009D5960 | code: same
// address taken by: R348Init
//======================================================================
void r348_musen_exec()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80u;
  OpeSetOpenTerm(OpeMdtNo_OC303, 0, 0.0, 0.0, 0.0, 0.0);
}

//======================================================================
// r348_appear_b
// FO: 0x005D3990 | RVA: 0x005D4590 | VA: 0x009D4590 | address: VERIFIED
// 1.1.0 FO: 0x005D4DB0 | RVA: 0x005D59B0 | VA: 0x009D59B0 | code: same
// address taken by: R348Init
//======================================================================
void r348_appear_b()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x400000u;
    r348_deleteFarEm(5u);
    r348_emset(0x4Eu, 2);
    r348_emset(0x50u, 3);
    r348_emset(0x58u, 4);
    r348_emset(0x59u, 5);
    r348_emset(0x4Bu, 9);
    r348_emset(0x4Fu, 0xA);
    cEmWrap::setGoto(&g_R348_work->emWrap_C[2], &stru_82EE80, 0xC);
    cEmWrap::setGoto(&g_R348_work->emWrap_C[3], &stru_82EE8C, 0xC);
    cEmWrap::setGoto(&g_R348_work->emWrap_C[5], &stru_82EE98, 0xC);
    cEmWrap::setGoto(&g_R348_work->emWrap_C[4], stru_82EEA4, 0xC);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      r348_emset(0x49u, 8);
      cEmWrap::setGoto(&g_R348_work->emWrap_C[8], &stru_82EEBC, 0xC);
    }
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[2], 1u);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[3], 1u);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[5], 1u);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[4], 1u);
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 0xD);
    SceSetEventCancel(1, r348_appear_b_exit, 0, 0xFFFFFFFF, 1);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r348_appear_b_exit();
  }
}
// 82EE80: using guessed type Vec stru_82EE80;
// 82EE8C: using guessed type Vec stru_82EE8C;
// 82EE98: using guessed type Vec stru_82EE98;
// 82EEBC: using guessed type Vec stru_82EEBC;

//======================================================================
// r348_appear_c
// FO: 0x005D3C10 | RVA: 0x005D4810 | VA: 0x009D4810 | address: VERIFIED
// 1.1.0 FO: 0x005D5030 | RVA: 0x005D5C30 | VA: 0x009D5C30 | code: same
// address taken by: R348Init
//======================================================================
void r348_appear_c()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x200000u;
    r348_deleteFarEm(3u);
    r348_emset(0x4Fu, 0xA);
    r348_emset(0x4Cu, 0xC);
    r348_emset(0x52u, 0xD);
    r348_emset(0x4Du, 0x11);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[9], 1u);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0xA], 1u);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0xC], 1u);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0xD], 1u);
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    SceEventStart(1);
    CameraControl::CutCall(&CamCtrl, 0xE);
    SceSetEventCancel(1, r348_appear_c_exit, 0, 0xFFFFFFFF, 1);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r348_appear_c_exit();
  }
}

//======================================================================
// r348_appear_d
// FO: 0x005D3DB0 | RVA: 0x005D49B0 | VA: 0x009D49B0 | address: VERIFIED
// 1.1.0 FO: 0x005D51D0 | RVA: 0x005D5DD0 | VA: 0x009D5DD0 | code: same
// address taken by: R348Init
//======================================================================
char __thiscall r348_appear_d(cEmDoor *this)
{
  cParts *childParts_F4; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  unsigned int i; // esi
  int v4; // eax
  cEm *Ptr; // eax
  uint32_t *pRoom_40; // edx
  R348_WORK_mb *v7; // eax
  cParts *nextParts_F4; // edx
  R348_WORK_mb *v9; // eax
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = this;
  LOBYTE(childParts_F4) = SceCheckEventStart();
  if ( (_BYTE)childParts_F4 )
  {
    SceAtSetEnable(0xBu, 0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x100000u;
    r348_deleteFarEm(3u);
    for ( i = 0; i < 0x39; ++i )
    {
      if ( cEmWrap::isAlive(&g_R348_work->emWrap_C[i]) )
      {
        LOBYTE(v4) = cEmWrap::ckResetEnable(&g_R348_work->emWrap_C[i]);
        if ( v4 )
          cEmWrap::destroy(&g_R348_work->emWrap_C[i]);
      }
    }
    r348_emset(0x4Du, 0x11);
    r348_emset(0x4Au, 0x12);
    Ptr = cEmWrap::getPtr(&g_R348_work->emWrap_C[0x12]);
    if ( Ptr )
    {
      Ptr->flag_3D0 |= 1u;
      pRoom_40 = pG->pRoom_40;
      ((void (__thiscall *)(cEm *, cObjGatling *, uint32_t, uint32_t, uint32_t, uint32_t))Ptr->__vftable[2].setNoItem)(
        Ptr,
        g_R348_work->ObjGatling_2B8[1],
        (int)pRoom_40 + pRoom_40[0x24],
        (int)pRoom_40 + pRoom_40[0x25],
        (int)pRoom_40 + pRoom_40[0x26],
        (int)pRoom_40 + pRoom_40[0x27]);
      cObjGatling::setBreakMode(g_R348_work->ObjGatling_2B8[1], 0);
    }
    r348_emset(0x51u, 0x13);
    r348_emset(0x56u, 0x14);
    r348_emset(0x57u, 0x15);
    r348_emset(0x5Du, 0x16);
    r348_emset(0x5Cu, 0x18);
    r348_emset(0x5Eu, 0x19);
    cEmWrap::setGoto(&g_R348_work->emWrap_C[0x14], &stru_82EEC8, 0xC);
    cEmWrap::setGoto(&g_R348_work->emWrap_C[0x16], &stru_82EED4, 0xC);
    cEmWrap::setGoto(&g_R348_work->emWrap_C[0x11], &stru_82EEE0, 6);
    getRoomEtcDoor(0x18u, (cEmDoor **)&ppEm, 1);
    if ( ppEm )
      cEmDoor::setBreak((cEmDoor *)ppEm, &pPL->pos_94);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x12], 1u);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x14], 1u);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x15], 1u);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x16], 1u);
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    SceEventStart(1);
    ((void (__thiscall *)(cPlayer *, int, cEm *))pPL->setNoSuspend)(pPL, 1, ppEm);
    v7 = g_R348_work;
    g_R348_work->ObjGatling_2B8[1]->ang_A0.y = -1.68495;
    nextParts_F4 = v7->ObjGatling_2B8[1]->childParts_F4->nextParts_F4->nextParts_F4;
    LOBYTE(ppEm) = 0xF;
    nextParts_F4->ang_A0.x = 1.08596;
    CameraControl::CutCall(&CamCtrl, (int8_t)ppEm);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    pPL->setNoSuspend(pPL, 0);
    pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
    cDmgInfo::clear(&pPL->m_DmgInfo_328);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x12], 0);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x14], 0);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x15], 0);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x16], 0);
    v9 = g_R348_work;
    g_R348_work->ObjGatling_2B8[1]->ang_A0.y = -1.68495;
    childParts_F4 = v9->ObjGatling_2B8[1]->childParts_F4;
    childParts_F4->nextParts_F4->nextParts_F4->ang_A0.x = 1.08596;
  }
  return (char)childParts_F4;
}
// 5D5E44: variable 'v4' is possibly undefined
// 82EEC8: using guessed type Vec stru_82EEC8;
// 82EED4: using guessed type Vec stru_82EED4;
// 82EEE0: using guessed type Vec stru_82EEE0;

//======================================================================
// r348_appear_e
// FO: 0x005D4230 | RVA: 0x005D4E30 | VA: 0x009D4E30 | address: VERIFIED
// 1.1.0 FO: 0x005D5650 | RVA: 0x005D6250 | VA: 0x009D6250 | code: same
// address taken by: R348Init
//======================================================================
void r348_appear_e()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *ppEm; // [esp+0h] [ebp-14h] BYREF
  Vec pPos; // [esp+4h] [ebp-10h] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000u;
  r348_deleteFarEm(8u);
  r348_scr_set();
  pPos.x = 72593.0;
  pPos.y = 9390.0;
  pPos.z = 7073.0;
  getRoomEtcDoor(2u, (cEmDoor **)&ppEm, 1);
  if ( ppEm )
    cEmDoor::setBreak((cEmDoor *)ppEm, &pPos);
  r348_emset(0x28u, 0x17);
}

//======================================================================
// r348_appear_f
// FO: 0x005D42F0 | RVA: 0x005D4EF0 | VA: 0x009D4EF0 | address: VERIFIED
// 1.1.0 FO: 0x005D5710 | RVA: 0x005D6310 | VA: 0x009D6310 | code: same
// address taken by: R348Init
//======================================================================
void r348_appear_f()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R348_WORK_mb *v1; // ecx
  cEm *Ptr; // eax
  SCE_AT_DATA *v3; // edi
  unsigned int i; // esi
  cEm *v5; // eax
  unsigned int j; // esi
  int v7; // eax
  unsigned int k; // esi
  R348_WORK_mb *v9; // ecx

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1 = g_R348_work;
  RoomSavePtr->save_flg_4[0] |= 0x40000u;
  Ptr = cEmWrap::getPtr(&v1->emWrap_0);
  if ( Ptr )
    ((void (__thiscall *)(cEm *, void *))Ptr->__vftable[1].matUpdate)(Ptr, &unk_82EF28);
  v3 = SceAtPtr(0x13u);
  for ( i = 0; i < 0x39; ++i )
  {
    if ( cEmWrap::isAlive(&g_R348_work->emWrap_C[i]) )
    {
      v5 = cEmWrap::getPtr(&g_R348_work->emWrap_C[i]);
      if ( AreaHitCheck(&v3->HitData_4, &v5->pos_94) )
        cEmWrap::destroy(&g_R348_work->emWrap_C[i]);
    }
  }
  r348_deleteFarEm(3u);
  for ( j = 0; j < 0x39; ++j )
  {
    if ( cEmWrap::isAlive(&g_R348_work->emWrap_C[j]) )
    {
      LOBYTE(v7) = cEmWrap::ckResetEnable(&g_R348_work->emWrap_C[j]);
      if ( v7 )
        cEmWrap::destroy(&g_R348_work->emWrap_C[j]);
    }
  }
  for ( k = 0; k < 0x39; ++k )
  {
    if ( cEmWrap::isActive(&g_R348_work->emWrap_C[k]) )
      cEmWrap::setGoto(&g_R348_work->emWrap_C[k], stru_82EEEC, 0xC);
  }
  r348_scr_set();
  r348_Gatling2_set();
  r348_emset(0x29u, 0x1A);
  r348_emset(0x61u, 0x38);
  r348_emset(0x40u, 0x2B);
  r348_emset(0x41u, 0x2C);
  r348_emset(0x42u, 0x2D);
  cEmWrap::setGoto(&g_R348_work->emWrap_C[0x2B], stru_82EEEC, 0xC);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  SceEventStart(1);
  cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x1A], 1u);
  SceSetEventCancel(1, r348_appear_f_exit, 0, 0xFFFFFFFF, 1);
  CameraControl::CutCall(&CamCtrl, 0x1D);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  v9 = g_R348_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setNoSuspend(&v9->emWrap_C[0x1A], 0);
}
// 5D63E3: variable 'v7' is possibly undefined

//======================================================================
// r348_appear_g
// FO: 0x005D45D0 | RVA: 0x005D51D0 | VA: 0x009D51D0 | address: VERIFIED
// 1.1.0 FO: 0x005D59F0 | RVA: 0x005D65F0 | VA: 0x009D65F0 | code: same
// address taken by: R348Init
//======================================================================
void r348_appear_g()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int v1; // edi
  unsigned int i; // esi
  cEm *Ptr; // eax
  cObjGatling *v4; // ecx
  cEm *v5; // eax
  cObjGatling *v6; // ecx
  cEm *v7; // eax
  cObjGatling *v8; // ecx
  cObjGatling *v9; // ecx
  cObjGatling *v10; // ecx
  cObjGatling *v11; // ecx
  R348_WORK_mb *v12; // eax
  cObjGatling *v13; // ecx
  cObjGatling *v14; // ecx
  cObjGatling *v15; // ecx
  R348_WORK_mb *v16; // eax
  cObjGatling *v17; // ecx
  cObjGatling *v18; // ecx
  cObjGatling *v19; // ecx

  if ( SceCheckEventStart() )
  {
    SceAtSetEnable(0x14u, 0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x20000u;
    v1 = 0;
    for ( i = 0; i < 0x39; ++i )
    {
      if ( v1 != 0x35 && v1 != 0x33 && cEmWrap::isAlive(&g_R348_work->emWrap_C[i]) )
        cEmWrap::destroy(&g_R348_work->emWrap_C[i]);
      ++v1;
    }
    r348_scr_set();
    r348_Gatling2_set();
    r348_gate1_close();
    r348_emset(0x30u, 0x25);
    Ptr = cEmWrap::getPtr(&g_R348_work->emWrap_C[0x25]);
    if ( Ptr )
    {
      Ptr->flag_3D0 |= 1u;
      v4 = g_R348_work->ObjGatling_2B8[2];
      if ( v4 )
      {
        ((void (__thiscall *)(cEm *, cObjGatling *, char *, char *, char *, char *))Ptr->__vftable[2].setNoItem)(
          Ptr,
          v4,
          (char *)pG->pRoom_40 + pG->pRoom_40[0x24],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x25],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x26],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x27]);
        cObjGatling::setBreakMode(g_R348_work->ObjGatling_2B8[2], 0);
      }
    }
    r348_emset(0x2Fu, 0x1B);
    v5 = cEmWrap::getPtr(&g_R348_work->emWrap_C[0x1B]);
    if ( v5 )
    {
      v5->flag_3D0 |= 1u;
      v6 = g_R348_work->ObjGatling_2B8[3];
      if ( v6 )
      {
        ((void (__thiscall *)(cEm *, cObjGatling *, char *, char *, char *, char *))v5->__vftable[2].setNoItem)(
          v5,
          v6,
          (char *)pG->pRoom_40 + pG->pRoom_40[0x24],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x25],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x26],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x27]);
        cObjGatling::setBreakMode(g_R348_work->ObjGatling_2B8[3], 0);
      }
    }
    r348_emset(0x2Eu, 0x20);
    v7 = cEmWrap::getPtr(&g_R348_work->emWrap_C[0x20]);
    if ( v7 )
    {
      v7->flag_3D0 |= 1u;
      v8 = g_R348_work->ObjGatling_2B8[4];
      if ( v8 )
      {
        ((void (__thiscall *)(cEm *, cObjGatling *, char *, char *, char *, char *))v7->__vftable[2].setNoItem)(
          v7,
          v8,
          (char *)pG->pRoom_40 + pG->pRoom_40[0x24],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x25],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x26],
          (char *)pG->pRoom_40 + pG->pRoom_40[0x27]);
        cObjGatling::setBreakMode(g_R348_work->ObjGatling_2B8[4], 0);
      }
    }
    r348_emset(0x38u, 0x1C);
    r348_emset(0x39u, 0x1D);
    r348_emset(0x2Au, 0x21);
    r348_emset(0x2Bu, 0x22);
    r348_emset(0x3Cu, 0x1F);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x20], 1u);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x1B], 1u);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x25], 1u);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x1C], 1u);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x1D], 1u);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x21], 1u);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x22], 1u);
    SceEventStart(1);
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    CameraControl::CutCall(&CamCtrl, 0x1B);
    SceSleep(0xFu);
    v9 = g_R348_work->ObjGatling_2B8[2];
    if ( v9 )
      cObjGatling::setFire(v9);
    v10 = g_R348_work->ObjGatling_2B8[3];
    if ( v10 )
      cObjGatling::setFire(v10);
    v11 = g_R348_work->ObjGatling_2B8[4];
    if ( v11 )
      cObjGatling::setFire(v11);
    g_R348_work->field_2F8 = -0x4Bu;
    SceSleep(0x4Bu);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
    pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
    v12 = g_R348_work;
    v13 = g_R348_work->ObjGatling_2B8[2];
    if ( v13 )
      v13->ang_A0.y = 0.015699999;
    v14 = v12->ObjGatling_2B8[3];
    if ( v14 )
      v14->ang_A0.y = 1.2666;
    v15 = v12->ObjGatling_2B8[4];
    if ( v15 )
      v15->ang_A0.y = 0.7414;
    cEmWrap::setNoSuspend(&v12->emWrap_C[0x20], 0);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x1B], 0);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x25], 0);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x1C], 0);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x1D], 0);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x21], 0);
    cEmWrap::setNoSuspend(&g_R348_work->emWrap_C[0x22], 0);
    SceSleep(0xFu);
    v16 = g_R348_work;
    v17 = g_R348_work->ObjGatling_2B8[2];
    if ( v17 )
    {
      cObjGatling::stopFire(v17);
      v16 = g_R348_work;
    }
    v18 = v16->ObjGatling_2B8[3];
    if ( v18 )
    {
      cObjGatling::stopFire(v18);
      v16 = g_R348_work;
    }
    v19 = v16->ObjGatling_2B8[4];
    if ( v19 )
    {
      cObjGatling::stopFire(v19);
      v16 = g_R348_work;
    }
    v16->field_2F8 = 0;
    cEmWrap::setGoto(&v16->emWrap_C[0x22], &pPL->pos_94, 0xC);
  }
}

//======================================================================
// r348_switch1_move
// FO: 0x005D4BF0 | RVA: 0x005D57F0 | VA: 0x009D57F0 | address: VERIFIED
// 1.1.0 FO: 0x005D6010 | RVA: 0x005D6C10 | VA: 0x009D6C10 | code: same
// address taken by: R348Init
//======================================================================
void r348_switch1_move()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax
  ROOM_SAVE_DATA *v2; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000u;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x12);
  ObjPtr = SmdGetObjPtr(0x2E);
  if ( ObjPtr )
    r348_reva_common_move((int)ObjPtr, -0.58999997, -1.24);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  SndCall(6u, 0x14u, 0, 0, 0, 0);
  SceSleep(0xFu);
  r348_gate1_open(0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v2->save_flg_4[0] |= 0x2000u;
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
  SceAtDataSet_exec(0x2Bu, SCE_LEVEL_ANY, 0, r348_em_lastset, 0, 1u);
}

//======================================================================
// r348_switch2_move
// FO: 0x005D4D60 | RVA: 0x005D5960 | VA: 0x009D5960 | address: VERIFIED
// 1.1.0 FO: 0x005D6180 | RVA: 0x005D6D80 | VA: 0x009D6D80 | code: same
// address taken by: R348Init
//======================================================================
void r348_switch2_move()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000u;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x13);
  ObjPtr = SmdGetObjPtr(0x2F);
  if ( ObjPtr )
    r348_reva_common_move((int)ObjPtr, -0.58999997, -1.24);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 4u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  SndCall(6u, 0x14u, 0, 0, 0, 0);
  SceSleep(0xFu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000) != 0 )
    r348_gate2_open();
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r348_switch3_move
// FO: 0x005D4EA0 | RVA: 0x005D5AA0 | VA: 0x009D5AA0 | address: VERIFIED
// 1.1.0 FO: 0x005D62C0 | RVA: 0x005D6EC0 | VA: 0x009D6EC0 | code: same
// address taken by: R348Init
//======================================================================
void r348_switch3_move()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x4000u;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 0x14);
  ObjPtr = SmdGetObjPtr(0x30);
  if ( ObjPtr )
    r348_reva_common_move((int)ObjPtr, -0.58999997, -1.24);
  EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 5u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  SndCall(6u, 0x14u, 0, 0, 0, 0);
  SceSleep(0xFu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000) != 0 )
    r348_gate2_open();
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// R348Init
// FO: 0x005D4FE0 | RVA: 0x005D5BE0 | VA: 0x009D5BE0 | address: VERIFIED
// 1.1.0 FO: 0x005D6400 | RVA: 0x005D7000 | VA: 0x009D7000 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R348Init()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  GLOBAL_WK *v1; // eax
  char curEmListNumber_4FB3; // cl
  cObjGatling *v3; // eax
  cEm *Ptr; // eax
  uint32_t *pRoom_40; // ecx
  cObjGatling *v6; // eax
  cEm *v7; // eax
  uint32_t *v8; // ecx
  cObjGatling *v9; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v11; // eax
  cObjScr *v12; // eax
  cObjScr *v13; // eax
  cObjScr *v14; // eax
  cObjScr *v15; // eax
  cEm *v16; // eax
  cObj *v17; // eax
  R348_WORK_mb *v18; // eax
  uint32_t i; // esi
  cObjGatling *v20; // ecx
  cObjGatling *v21; // ecx
  cObjGatling *v22; // ecx
  cEmWindow *v23; // [esp+2Ch] [ebp-48h] BYREF
  cEm *ppEm; // [esp+30h] [ebp-44h] BYREF
  Vec ang; // [esp+34h] [ebp-40h] BYREF
  Vec v26; // [esp+40h] [ebp-34h] BYREF
  Vec pPos; // [esp+4Ch] [ebp-28h] BYREF
  Vec pAng; // [esp+58h] [ebp-1Ch] BYREF
  Vec pos; // [esp+64h] [ebp-10h] BYREF

  dword_E7DB54 = 0;
  g_R348_work = (R348_WORK_mb *)mem_calloc(0x344u, 0, 0, 1, 0xDu);
  g_R348_work->field_33C = 0xFFFFFFFF;
  ShadowMngReAlloc(0x100);
  SceAtSetEnable(0x94u, 0);
  SceAtSetEnable(0x95u, 0);
  SceAtSetEnable(0x96u, 0);
  pG->Flags_DEBUG_1_64 |= DBG_WARN_LEVEL_LOW;
  if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R31C_TOWER_EXPLODE) == 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x100u;
    pG->Flags_SCENARIO_2_52D4[0] |= SCF_R31C_TOWER_EXPLODE;
    SceExec(0x14u, r348_tower_explode, 0, 0, SCE_PRIO_2, 0);
  }
  if ( getRoomEtcWindow(0x1Eu, &v23, 1) )
  {
    cEmWindow::SetBreakModel(v23);
    v23->be_flag_4 &= ~2u;
  }
  ShadowMngReAlloc(0x100);
  EventMgr::SetFunc(&EvtMgr, "evt_r320s00_func", Evt_R320S00_Func_R348);
  EventMgr::SetFunc(&EvtMgr, "evt_r320s01_func", Evt_R320S01_Func_R348);
  v1 = pG;
  if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R321_HERI_DOWN) != 0 )
  {
    curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
    if ( curEmListNumber_4FB3 >= 0 )
    {
      pG->Em_flg_502C[curEmListNumber_4FB3][3] |= 0x8000000u;
      v1 = pG;
    }
  }
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  g_R348_work->Sat_304[0] = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)v1->pRoom_40 + v1->pRoom_40[5]),
                              0,
                              &pPos,
                              &pPos,
                              1u);
  pos.x = 70135.0;
  pos.y = 12213.0;
  pos.z = 27432.0;
  pAng.x = 0.0;
  pAng.y = 4.3228316;
  pAng.z = 0.0;
  g_R348_work->Sat_304[1] = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pos,
                              &pAng,
                              2u);
  pos.x = 43415.0;
  pos.y = 9404.0;
  pos.z = -14004.0;
  pAng.x = 0.0;
  pAng.y = -0.21746804;
  pAng.z = 0.0;
  g_R348_work->Sat_304[2] = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pos,
                              &pAng,
                              2u);
  pos.x = 33202.0;
  pos.y = 10325.0;
  pos.z = 1747.0;
  pAng.x = 0.0;
  pAng.y = 2.2174408;
  pAng.z = 0.0;
  g_R348_work->Sat_304[3] = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pos,
                              &pAng,
                              2u);
  g_R348_work->Eat_314[0] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pPos,
                              &pPos,
                              3u);
  g_R348_work->Eat_314[4] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pPos,
                              &pPos,
                              5u);
  g_R348_work->Eat_314[5] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pPos,
                              &pPos,
                              6u);
  g_R348_work->Eat_314[6] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pPos,
                              &pPos,
                              7u);
  pos.x = 43072.0;
  pos.y = 8728.0;
  pos.z = -12694.0;
  pAng.x = 0.0;
  pAng.y = -3.3182199;
  pAng.z = 0.0;
  g_R348_work->Eat_314[1] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pos,
                              &pAng,
                              4u);
  pos.x = 27594.0;
  pos.y = 12609.0;
  pos.z = -13892.0;
  pAng.x = 0.0;
  pAng.y = 4.1667991;
  pAng.z = 0.0;
  g_R348_work->Eat_314[2] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pos,
                              &pAng,
                              4u);
  pos.x = 34259.0;
  pos.y = 9660.0;
  pos.z = 820.0;
  pAng.x = 0.0;
  pAng.y = -0.8840093;
  pAng.z = 0.0;
  g_R348_work->Eat_314[3] = cSatMgr::create(
                              &EatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &pos,
                              &pAng,
                              4u);
  getRoomEtcDoor(2u, (cEmDoor **)&ppEm, 1);
  if ( *(float *)&ppEm != 0.0 )
    cEmDoor::setLock(
      (cEmDoor *)ppEm,
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
      (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
      0,
      1u);
  getRoomEtcDoor(0x18u, (cEmDoor **)&ppEm, 1);
  if ( *(float *)&ppEm != 0.0 )
    cEmDoor::setLock(
      (cEmDoor *)ppEm,
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
      (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
      0,
      1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    pos.x = 60203.0;
    pos.y = 13064.0;
    pos.z = 27307.0;
    *(float *)&ppEm = 0.01745329300562541 * 0.0;
    pAng.x = *(float *)&ppEm;
    pAng.y = -0.75999999;
    pAng.z = *(float *)&ppEm;
    v3 = SetObjGatling(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
           (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
           &pos,
           &pAng);
    g_R348_work->ObjGatling_2B8[0] = v3;
    if ( v3 )
    {
      cObjGatling::setBreakMode(v3, 1u);
      cObjGatling::setEat(g_R348_work->ObjGatling_2B8[0], (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 1u);
      g_R348_work->ObjGatling_2B8[0]->setNoSuspend(g_R348_work->ObjGatling_2B8[0], 1);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
      {
        cEmWrap::setEm(g_R348_work->emWrap_C, 0x53u, 0xFFFFFFFF, 1, 1, 1);
        Ptr = cEmWrap::getPtr(g_R348_work->emWrap_C);
        if ( Ptr )
        {
          Ptr->flag_3D0 |= 1u;
          pRoom_40 = pG->pRoom_40;
          ((void (__thiscall *)(cEm *, cObjGatling *, uint32_t, uint32_t, uint32_t, uint32_t))Ptr->__vftable[2].setNoItem)(
            Ptr,
            g_R348_work->ObjGatling_2B8[0],
            (int)pRoom_40 + pRoom_40[0x24],
            (int)pRoom_40 + pRoom_40[0x25],
            (int)pRoom_40 + pRoom_40[0x26],
            (int)pRoom_40 + pRoom_40[0x27]);
          cObjGatling::setBreakMode(g_R348_work->ObjGatling_2B8[0], 0);
        }
      }
    }
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
  {
    pos.x = 75037.0;
    pos.y = 15296.0;
    pos.z = 6038.0;
    *(float *)&ppEm = 0.01745329300562541 * 0.0;
    pAng.x = *(float *)&ppEm;
    pAng.y = -1.28;
    pAng.z = *(float *)&ppEm;
    v6 = SetObjGatling(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
           (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
           &pos,
           &pAng);
    g_R348_work->ObjGatling_2B8[1] = v6;
    if ( v6 )
    {
      cObjGatling::setBreakMode(v6, 1u);
      cObjGatling::setEat(g_R348_work->ObjGatling_2B8[1], (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 1u);
      g_R348_work->ObjGatling_2B8[1]->setNoSuspend(g_R348_work->ObjGatling_2B8[1], 1);
      cObjGatling::setMaxRot(g_R348_work->ObjGatling_2B8[1], 1.9634955);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) != 0 )
      {
        cEmWrap::setEm(&g_R348_work->emWrap_C[0x12], 0x4Au, 0xFFFFFFFF, 1, 1, 1);
        v7 = cEmWrap::getPtr(&g_R348_work->emWrap_C[0x12]);
        if ( v7 )
        {
          v7->flag_3D0 |= 1u;
          v8 = pG->pRoom_40;
          ((void (__thiscall *)(cEm *, cObjGatling *, uint32_t, uint32_t, uint32_t, uint32_t))v7->__vftable[2].setNoItem)(
            v7,
            g_R348_work->ObjGatling_2B8[1],
            (int)v8 + v8[0x24],
            (int)v8 + v8[0x25],
            (int)v8 + v8[0x26],
            (int)v8 + v8[0x27]);
          cObjGatling::setBreakMode(g_R348_work->ObjGatling_2B8[1], 0);
        }
      }
    }
  }
  if ( SLOBYTE(cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0]) >= 0 )
    SceAtDataSet_exec(0x33u, SCE_LEVEL_ANY, 0, r348_musen_exec, 0, 1u);
  SceExec(0x14u, R348EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  pos.x = 41700.0;
  pos.y = 13500.0;
  pos.z = 27200.0;
  *(float *)&ppEm = 0.01745329300562541 * 0.0;
  pAng.x = *(float *)&ppEm;
  pAng.y = 5.7246799;
  pAng.z = *(float *)&ppEm;
  v9 = SetObjGatling(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x22]),
         (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
         &pos,
         &pAng);
  g_R348_work->ObjGatling_2B8[5] = v9;
  if ( v9 )
  {
    cObjGatling::setBreakMode(v9, 1u);
    g_R348_work->ObjGatling_2B8[5]->setNoSuspend(g_R348_work->ObjGatling_2B8[5], 1);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
    SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r348_appear_a, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r348_appear_b, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r348_appear_c, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
    SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r348_appear_d, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0 )
    SceAtDataSet_exec(0xEu, SCE_LEVEL_ANY, 0, r348_appear_e, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) == 0 )
    SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, r348_appear_f, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) == 0 )
    SceAtDataSet_exec(0x14u, SCE_LEVEL_ANY, 0, r348_appear_g, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    cSatMgr::destroy(&EatMgr, g_R348_work->Eat_314[6]);
    SmdSetTrans(0x1F, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    cSatMgr::destroy(&EatMgr, g_R348_work->Eat_314[4]);
    cSatMgr::destroy(&SatMgr, g_R348_work->Sat_304[1]);
    SmdSetTrans(0x15, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    cSatMgr::destroy(&EatMgr, g_R348_work->Eat_314[5]);
    cSatMgr::destroy(&SatMgr, g_R348_work->Sat_304[0]);
    SceAtSetEnable(0x12u, 0);
    SceAtSetEnable(0x26u, 1);
    SmdSetTrans(0x21, 0);
  }
  else
  {
    SceAtSetEnable(0x12u, 1);
    SceAtSetEnable(0x26u, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
  {
    cSatMgr::destroy(&EatMgr, g_R348_work->Eat_314[0]);
    SmdSetTrans(9, 0);
    SmdSetTrans(0x10, 0);
  }
  else
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 6u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    cSatMgr::destroy(&EatMgr, g_R348_work->Eat_314[1]);
    cSatMgr::destroy(&SatMgr, g_R348_work->Sat_304[2]);
    SmdSetTrans(0x16, 0);
    SceAtSetEnable(0x28u, 1);
  }
  else
  {
    SceAtSetEnable(0x28u, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
  {
    cSatMgr::destroy(&EatMgr, g_R348_work->Eat_314[3]);
    cSatMgr::destroy(&SatMgr, g_R348_work->Sat_304[3]);
    SmdSetTrans(0x17, 0);
    SceAtSetEnable(0x29u, 1);
  }
  else
  {
    SceAtSetEnable(0x29u, 0);
  }
  ObjPtr = SmdGetObjPtr(0x2E);
  if ( ObjPtr )
    ObjPtr->be_flag_4 |= 0x20u;
  v11 = SmdGetObjPtr(0x2F);
  if ( v11 )
    v11->be_flag_4 |= 0x20u;
  v12 = SmdGetObjPtr(0x30);
  if ( v12 )
    v12->be_flag_4 |= 0x20u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) != 0 )
  {
    v13 = SmdGetObjPtr(0x2E);
    if ( v13 )
      v13->childParts_F4->ang_A0.z = -1.24;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 8u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_19;
    r348_scr_set();
    v14 = SmdGetObjPtr(0x2A);
    if ( v14 )
    {
      v14->be_flag_4 |= 0x20u;
      v14->pos_94.y = 10961.0;
      SceAtSetEnable(0x1Fu, 0);
      SceAtSetEnable(0x27u, 0);
    }
  }
  else
  {
    SceAtDataSet_exec(0x1Bu, SCE_LEVEL_ANY, 0, r348_switch1_move, 0, 1u);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000) == 0 )
    SceAtDataSet_exec(0x1Cu, SCE_LEVEL_ANY, 0, r348_switch2_move, 0, 1u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xAu, ESP_CORE_FLAG_NO_SUSPEND, 4u, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000) == 0 )
    SceAtDataSet_exec(0x1Du, SCE_LEVEL_ANY, 0, r348_switch3_move, 0, 1u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xCu, ESP_CORE_FLAG_NO_SUSPEND, 5u, 0, 0);
  v15 = SmdGetObjPtr(0x2B);
  if ( v15 )
  {
    v15->be_flag_4 |= 0x20u;
    v15->pos_94.y = 10961.0;
  }
  SceAtSetEnable(0x20u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000) == 0
    || (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000) == 0 )
  {
    SceAtDataSet_exec(0x2Eu, SCE_LEVEL_ANY, 0, r348_gate2_close, 0, 1u);
  }
  SceAtDataSet_exec(0x1Eu, SCE_LEVEL_ANY, 0, r348_slide_move, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200) != 0 )
  {
    SceExec(0x14u, r348_door_opened, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    SceAtDataSet_exec(0x2Du, SCE_LEVEL_ANY, 0, r348_door_open, 0, 1u);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x13u, ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  }
  SmdSetTrans(0x16, 0);
  SmdSetTrans(0x17, 0);
  SmdSetTrans(0x18, 0);
  SmdSetTrans(0x12, 0);
  SmdSetTrans(0x32, 0);
  SmdSetTrans(0x33, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) != 0 )
    r348_Gatling2_set();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000) != 0
    && (pG->Flags_SYSTEM_0_54 & SYS_CONTINUE) != 0 )
  {
    SceExec(0x14u, r348_em_all_destroy_task, 0, 0, SCE_PRIO_2, 0);
    if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R321_HERI_DOWN) == 0 )
    {
      cEmWrap::setEm(&g_R348_work->emWrap_0, 0x64u, 0xFFFFFFFF, 1, 1, 1);
      v16 = cEmWrap::getPtr(&g_R348_work->emWrap_0);
      if ( v16 )
      {
        if ( pG->dynamicDifficultyLevel_4F98 <= 8u )
          ((void (__thiscall *)(cEm *))v16->__vftable[1].setItem)(v16);
      }
    }
    SceAtDataSet_exec(0x2Bu, SCE_LEVEL_ANY, 0, r348_em_lastset, 0, 1u);
    r348_scr_set();
  }
  v26.x = 0.0;
  v26.y = 0.0;
  v26.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v17 = SetObjSmd(
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x29],
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2A],
          &v26,
          &ang,
          0x10u,
          1);
  g_R348_work->SmdObjPtr_330 = v17;
  cModel::motionSet(v17, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  v18 = g_R348_work;
  g_R348_work->SmdObjPtr_330->Motion_1D8.Seq_speed_C0 = 0.0;
  v18->SmdObjPtr_330->be_flag_4 |= 0x1000u;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0xEu, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 6u, 0, 0);
  SmdSetTrans(0x22, 0);
  for ( i = 0; i < 0x40; ++i )
  {
    if ( getRoomEtcDram(i, (cEmBarrel **)&ppEm, 0) )
      ppEm->atari_2B4.m_flag_1A &= ~0x200u;
  }
  SceAtDataSet_exec(0x31u, SCE_LEVEL_ANY, 0, r348_last_mes, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) != 0 )
  {
    r348_scr_set();
    SceAtSetEnable(0x31u, 0);
    SceAtSetEnable(0x36u, 0);
    v20 = g_R348_work->ObjGatling_2B8[2];
    if ( v20 )
      cObjGatling::setBreak(v20);
    v21 = g_R348_work->ObjGatling_2B8[3];
    if ( v21 )
      cObjGatling::setBreak(v21);
    v22 = g_R348_work->ObjGatling_2B8[4];
    if ( v22 )
      cObjGatling::setBreak(v22);
  }
}
// E7DB54: using guessed type int dword_E7DB54;

//======================================================================
// dynInit_flt_E7DB58_plusPi_702E80
// FO: 0x00702280 | RVA: 0x00702E80 | VA: 0x00B02E80 | address: VERIFIED
// 1.1.0 FO: 0x007035D0 | RVA: 0x007041D0 | VA: 0x00B041D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DB58_plusPi_702E80()
{
  flt_E7DB58 = flt_82EF5C + 3.141592741012573;
}
// 82EF5C: using guessed type float flt_82EF5C;
// E7DB58: using guessed type float flt_E7DB58;

