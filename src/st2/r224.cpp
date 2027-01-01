// st2/r224.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x00452290 .. 0x006FF5B0

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72C3F8 = // EXE VA 0x00B2AE40 (1.1.0: 0x00B2C3F8) WEAK
{
  1u,
  214u,
  1u,
  1u,
  39u,
  214u,
  1u,
  214u,
  1u,
  214u,
  1u,
  214u,
  1u,
  1u,
  39u,
  1u,
  39u
};
float flt_826054 = 3.5; // weak | EXE VA 0x00C227EC (1.1.0: 0x00C26054) VERIFIED
float flt_826058 = 1424.0; // weak | EXE VA 0x00C227F0 (1.1.0: 0x00C26058) VERIFIED
float flt_82605C = 1763.0; // weak | EXE VA 0x00C227F4 (1.1.0: 0x00C2605C) VERIFIED
float flt_826064 = 1.5707964; // weak | EXE VA 0x00C227FC (1.1.0: 0x00C26064) VERIFIED
float flt_826068 = 0.017453292; // weak | EXE VA 0x00C22800 (1.1.0: 0x00C26068) VERIFIED
R224_WORK_mb *g_R224_work; // EXE VA 0x00C78D70 (1.1.0: 0x00C7C5F0) LIKELY
uint32_t dword_87C5F4; // idb | EXE VA 0x00C78D74 (1.1.0: 0x00C7C5F4) VERIFIED
uint32_t dword_87C5F8; // idb | EXE VA 0x00C78D78 (1.1.0: 0x00C7C5F8) VERIFIED
uint32_t dword_87C5FC; // idb | EXE VA 0x00C78D7C (1.1.0: 0x00C7C5FC) VERIFIED
float flt_87C600; // weak | EXE VA 0x00C78D80 (1.1.0: 0x00C7C600) VERIFIED

//======================================================================
// r224_cam_task
// FO: 0x00452290 | RVA: 0x00452E90 | VA: 0x00852E90 | address: VERIFIED
// 1.1.0 FO: 0x00453500 | RVA: 0x00454100 | VA: 0x00854100 | code: same
// address taken by: r224_em_set
//======================================================================
void __stdcall r224_cam_task()
{
  CameraControl::CutCall(&CamCtrl, 6);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) == 0 )
  {
    CameraControl::CutCall(&CamCtrl, 7);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
  }
}

//======================================================================
// r224_toroko
// FO: 0x00452330 | RVA: 0x00452F30 | VA: 0x00852F30 | address: VERIFIED
// 1.1.0 FO: 0x004535A0 | RVA: 0x004541A0 | VA: 0x008541A0 | code: same
// address taken by: R224Init, R224Main
//======================================================================
void __stdcall r224_toroko()
{
  cPlayer *v0; // esi
  cParts *PartsPtr; // eax
  int MaxFrame; // edi
  Vec src; // [esp+10h] [ebp-10h] BYREF

  v0 = pPL;
  if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) == 0 )
  {
    pG->Flags_ROOM_0_174[0] |= 0x8000000u;
    cPlayer::beginAction(v0);
    pPL->atari_2B4.m_flag_1A &= ~0x100u;
    pPL->atari_2B4.m_flag_1A &= ~0x200u;
    cAtariInfo::setPriority(&pPL->atari_2B4, PRI_LV1);
    cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
    v0->setRightHand(v0, 1);
    cPlWep::setTrans(v0->Wep_7D8, 0, 0);
    PlSetHand(1u, 0);
    PartsPtr = cModel::getPartsPtr(g_R224_work->SmdObjPtr_0, 0);
    src.x = -29.17;
    src.y = 0.0;
    src.z = -269.88998;
    PSMTXMultVec(PartsPtr->mat_C, &src, &src);
    src.y = 6000.0;
    dword_87C5FC = SndCall(6u, 8u, 0, 0, 0, 0);
    cModel::setPos(pPL, &src);
    pPL->ang_A0.y = -2.1991148;
    pPL->setNoSuspend(pPL, 1);
    cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]), 0, 0, (MOTION_FLAGS_mb)0x201u, 0);
    cModel::motionSet(
      g_R224_work->SmdObjPtr_0,
      (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
      0,
      0,
      (MOTION_FLAGS_mb)1u,
      0);
    g_R224_work->SmdObjPtr_0->Motion_1D8.Seq_speed_C0 = 1.0;
    MaxFrame = (__int64)MotionGetMaxFrame(&pPL->Motion_1D8);
    SceSleep(0x5Au);
    SndStop(dword_87C5FC, 0);
    SndCall(6u, 9u, 0, 0, 0, 0);
    SceSleep(MaxFrame - 0x5A);
    PlSetHand(0, 0);
    v0->setRightHand(v0, 1);
    cPlWep::setTrans(v0->Wep_7D8, 1, 0);
    cPlayer::endAction(v0, 0);
    cDmgInfo::clear(&pPL->m_DmgInfo_328);
    pPL->atari_2B4.m_flag_1A |= 0x100u;
    pPL->atari_2B4.m_flag_1A |= 0x200u;
    cAtariInfo::setPriority(&pPL->atari_2B4, PRI_NORMAL);
    pG->Flags_ROOM_0_174[0] &= ~0x8000000u;
  }
}

//======================================================================
// r224_reva_common_move
// FO: 0x00452650 | RVA: 0x00453250 | VA: 0x00853250 | address: VERIFIED
// 1.1.0 FO: 0x004538C0 | RVA: 0x004544C0 | VA: 0x008544C0 | code: same
// GameCube name: reva_common_move
// address taken by: r224_reva_move
//======================================================================
void __cdecl r224_reva_common_move()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // esi
  double v2; // st7
  double v3; // st5
  double v4; // st6
  double y; // st4
  double v6; // st2
  double v7; // st4
  int v8; // ecx
  double v9; // st3
  double v10; // st4
  float v11; // [esp+4h] [ebp-10h]
  float v12; // [esp+8h] [ebp-Ch]
  float v13; // [esp+Ch] [ebp-8h]
  float v14; // [esp+10h] [ebp-4h]

  ObjPtr = SmdGetObjPtr(0x3F);
  v13 = flt_82605C;
  v1 = ObjPtr;
  v12 = flt_826058;
  v14 = 0.0;
  SndCall(6u, 4u, &ObjPtr->pos_94, 0, 0, 0);
  v11 = flt_826054;
  v1->be_flag_4 |= 0x20u;
  while ( 1 )
  {
    while ( 1 )
    {
      v2 = v13;
      v3 = v12;
      v4 = v11;
      y = v1->pos_94.y;
      v6 = v14;
      if ( v12 <= (double)v13 )
      {
        v7 = y - v6;
        v8 = 0;
      }
      else
      {
        v7 = y + v6;
        v8 = 1;
      }
      v1->pos_94.y = v7;
      if ( v14 < 0.0 )
        break;
      v9 = v1->pos_94.y;
      if ( v8 )
      {
        if ( v9 >= v3 )
          goto LABEL_8;
LABEL_12:
        v14 = v14 + pG->deltaTime_70 * (v4 * 1.850000023841858);
        SceSleep(1u);
      }
      else
      {
        if ( v9 > v3 )
          goto LABEL_12;
LABEL_8:
        if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
        {
          v14 = 0.0;
          v1->pos_94.y = flt_826058;
        }
        else
        {
          v14 = pG->deltaTime_70 * -v4;
        }
        SceSleep(1u);
      }
    }
    v10 = v1->pos_94.y;
    if ( !v8 )
      break;
    if ( v10 <= v2 )
      goto LABEL_16;
LABEL_18:
    v14 = v14 - v4 * pG->deltaTime_70;
    SceSleep(1u);
  }
  if ( v10 < v2 )
    goto LABEL_18;
LABEL_16:
  v1->pos_94.y = flt_82605C;
  SceAtSetEnable(4u, 1);
}
// 826054: using guessed type float flt_826054;
// 826058: using guessed type float flt_826058;
// 82605C: using guessed type float flt_82605C;

//======================================================================
// r224_gnd_open
// FO: 0x00452840 | RVA: 0x00453440 | VA: 0x00853440 | address: VERIFIED
// 1.1.0 FO: 0x00453AB0 | RVA: 0x004546B0 | VA: 0x008546B0 | code: same
// called by: r224_futa_move
//======================================================================
void __thiscall r224_gnd_open(void *this)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  R224_WORK_mb *v3; // ecx
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  float v8; // [esp+0h] [ebp-4h]

  ObjPtr = SmdGetObjPtr(0x13);
  ((void (__thiscall *)(cObjScr *, int, void *))ObjPtr->setNoSuspend)(ObjPtr, 1, this);
  v2 = SmdGetObjPtr(0x14);
  v2->setNoSuspend(v2, 1);
  SmdGetObjPtr(0x13)->ang_A0.x = 0.0;
  SmdGetObjPtr(0x14)->ang_A0.x = 0.0;
  SceAtSetEnable(4u, 0);
  v3 = g_R224_work;
  g_R224_work->ObjPtr_ID0x2_4->atari_2B4.m_flag_1A |= 0x100u;
  v3->ObjPtr_ID0x2_4->atari_2B4.m_flag_1A |= 0x200u;
  SceAtSetEnable(5u, 1);
  SceAtSetEnable(6u, 1);
  SceAtSetEnable(7u, 0);
  v4 = SmdGetObjPtr(0x13);
  SndCall(6u, 0xAu, &v4->pos_94, 0, 0, 0);
  while ( SmdGetObjPtr(0x13)->ang_A0.x <= 1.3 )
  {
    v5 = SmdGetObjPtr(0x13);
    v5->ang_A0.x = pG->deltaTime_70 * v8 + v5->ang_A0.x;
    v6 = SmdGetObjPtr(0x14);
    v6->ang_A0.x = v6->ang_A0.x - pG->deltaTime_70 * v8;
    SceSleep(1u);
  }
}
// 4547B2: variable 'v8' is possibly undefined

//======================================================================
// r224_gnd_close
// FO: 0x00452A10 | RVA: 0x00453610 | VA: 0x00853610 | address: VERIFIED
// 1.1.0 FO: 0x00453C80 | RVA: 0x00454880 | VA: 0x00854880 | code: same
// GameCube name: gnd_close
// called by: r224_futa_move
//======================================================================
void __stdcall r224_gnd_close()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  R224_WORK_mb *v2; // ecx
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  R224_WORK_mb *v6; // ecx
  float i; // [esp+0h] [ebp-4h]

  ObjPtr = SmdGetObjPtr(0x13);
  ObjPtr->be_flag_4 |= 0x20u;
  v1 = SmdGetObjPtr(0x14);
  v1->be_flag_4 |= 0x20u;
  v2 = g_R224_work;
  g_R224_work->ObjPtr_ID0x2_4->atari_2B4.m_flag_1A |= 0x100u;
  v2->ObjPtr_ID0x2_4->atari_2B4.m_flag_1A |= 0x200u;
  v3 = SmdGetObjPtr(0x13);
  SndCall(6u, 0xBu, &v3->pos_94, 0, 0, 0);
  for ( i = pG->deltaTime_70 * 0.004999999888241291 + 0.009999999776482582;
        SmdGetObjPtr(0x13)->ang_A0.x >= 0.0;
        i = pG->deltaTime_70 * 0.004999999888241291 + i )
  {
    v4 = SmdGetObjPtr(0x13);
    v4->ang_A0.x = v4->ang_A0.x - pG->deltaTime_70 * i;
    v5 = SmdGetObjPtr(0x14);
    v5->ang_A0.x = pG->deltaTime_70 * i + v5->ang_A0.x;
    SceSleep(1u);
  }
  SmdGetObjPtr(0x13)->ang_A0.x = 0.0;
  SmdGetObjPtr(0x14)->ang_A0.x = 0.0;
  SceAtSetEnable(5u, 0);
  SceAtSetEnable(6u, 0);
  SceAtSetEnable(7u, 1);
  v6 = g_R224_work;
  g_R224_work->ObjPtr_ID0x2_4->atari_2B4.m_flag_1A &= ~0x100u;
  v6->ObjPtr_ID0x2_4->atari_2B4.m_flag_1A &= ~0x200u;
  pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
}

//======================================================================
// r224_door_open
// FO: 0x00452BF0 | RVA: 0x004537F0 | VA: 0x008537F0 | address: VERIFIED
// 1.1.0 FO: 0x00453E60 | RVA: 0x00454A60 | VA: 0x00854A60 | code: same
// GameCube name: door_open
// called by: r224_em_die_ck
//======================================================================
void __usercall r224_door_open(int a1@<edi>)
{
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax
  cObjScr *v3; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  float v7; // [esp+4h] [ebp-4h]

  ObjPtr = SmdGetObjPtr(0x16);
  dword_87C5F4 = SndCall(6u, 2u, &ObjPtr->pos_94, 0, 0, 0);
  v2 = SmdGetObjPtr(0x12);
  dword_87C5F8 = SndCall(6u, 6u, &v2->pos_94, 0, 0, 0);
  SceAtDataReset(0);
  SceAtSetEnable(0xAu, 0);
  SceAtSetEnable(8u, 0);
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 6);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x3Eu, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  while ( 1 )
  {
    v3 = SmdGetObjPtr(0x16);
    v3->be_flag_4 |= 0x20u;
    v7 = pG->deltaTime_70 * 100.0 + v3->pos_94.y;
    v3->pos_94.y = v7;
    if ( v7 > 7838.0 )
      break;
    if ( !a1 )
    {
      v4 = SmdGetObjPtr(0x12);
      v4->be_flag_4 |= 0x20u;
      v4->pos_94.y = pG->deltaTime_70 * 200.0 + v4->pos_94.y;
    }
    SceSleep(1u);
  }
  SndStop(dword_87C5F4, 0);
  SndStop(dword_87C5F8, 0);
  v5 = SmdGetObjPtr(0x16);
  SndCall(6u, 3u, &v5->pos_94, 0, 0, 0);
  v6 = SmdGetObjPtr(0x12);
  SndCall(6u, 7u, &v6->pos_94, 0, 0, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r224_door_mes
// FO: 0x00452DF0 | RVA: 0x004539F0 | VA: 0x008539F0 | address: VERIFIED
// 1.1.0 FO: 0x00454060 | RVA: 0x00454C60 | VA: 0x00854C60 | code: same
// address taken by: r224_door_close, r224_em_set_exit
//======================================================================
void r224_door_mes()
{
  SndCall(6u, 1u, 0, 0, 0, 0);
  SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// R224Main
// FO: 0x00452E40 | RVA: 0x00453A40 | VA: 0x00853A40 | address: VERIFIED
// 1.1.0 FO: 0x004540B0 | RVA: 0x00454CB0 | VA: 0x00854CB0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R224Main()
{
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
  {
    pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
    cActionButton::setWii(
      &ActBtn,
      ACT_SLIDE_DOWN,
      SCE_PRIO_5,
      0,
      0,
      ACTCTR_ENFORCE_EXEC,
      DISP_A_NORMAL,
      DISP_A_NORMAL,
      ACT_FUNC_NORMAL,
      0);
    if ( (Key.btn_trg_20.lo & 0x80000) != 0 )
      SceExec(0x14u, r224_toroko, 0, 0, SCE_PRIO_2, 0);
  }
}

//======================================================================
// r224_futa_move
// FO: 0x00452EC0 | RVA: 0x00453AC0 | VA: 0x00853AC0 | address: VERIFIED
// 1.1.0 FO: 0x00454130 | RVA: 0x00454D30 | VA: 0x00854D30 | code: same
// address taken by: r224_reva_move
//======================================================================
void __stdcall r224_futa_move()
{
  R224_WORK_mb *v0; // ecx
  cEm *Ptr; // esi
  cEm *v2; // edi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v4; // eax
  void *v5; // ecx
  Vec ab; // [esp+14h] [ebp-28h] BYREF
  Vec v7; // [esp+20h] [ebp-1Ch] BYREF
  Vec b; // [esp+2Ch] [ebp-10h] BYREF

  SceSleep(0xFu);
  v0 = g_R224_work;
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  Ptr = cEmWrap::getPtr(&v0->emWrap_8);
  v2 = cEmWrap::getPtr(&g_R224_work->emWrap_14);
  if ( Ptr && ((int (__thiscall *)(cEm *))Ptr->__vftable[1].matUpdate)(Ptr) == 1 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    Ptr->setNoSuspend(Ptr, 1);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    if ( v2 && ((int (__thiscall *)(cEm *))v2->__vftable[1].matUpdate)(v2) == 1 )
    {
      v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v4->save_flg_4[0] |= 0x80000000;
      v2->setNoSuspend(v2, 1);
    }
  }
  else if ( v2 )
  {
    v7.x = -4450.0;
    v7.y = 0.0;
    v7.z = -562.0;
    PSVECSubtract(&v2->pos_94, &v7, &b);
    if ( PSVECMag(&b) < 4000.0 )
    {
      if ( 0.0 == b.x && 0.0 == b.y && 0.0 == b.z )
      {
        b.z = 0.0;
        b.y = 0.0;
        b.x = 0.0;
      }
      else
      {
        PSVECNormalize(&b, &b);
      }
      PSVECScale(&b, &b, 4000.0);
      PSVECAdd(&v2->pos_94, &b, &ab);
      ab.y = 0.0;
      cModel::setPos(v2, &ab);
    }
  }
  CameraControl::CutCall(&CamCtrl, 5);
  SceEventStart(1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x40u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  r224_gnd_open(v5);
  SceSleep(0x3Cu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  if ( Ptr )
    Ptr->setNoSuspend(Ptr, 0);
  if ( v2 )
    v2->setNoSuspend(v2, 0);
  SceSleep(0x2EEu);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, 2u, 0);
  SceSleep(0xFu);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  SceSleep(0x87u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x3Fu, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  r224_gnd_close();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    pG->Flags_ROOM_0_174[0] |= 0x10000000u;
}
// 454F16: variable 'v5' is possibly undefined

//======================================================================
// r224_reva_move
// FO: 0x00453230 | RVA: 0x00453E30 | VA: 0x00853E30 | address: VERIFIED
// 1.1.0 FO: 0x004544A0 | RVA: 0x004550A0 | VA: 0x008550A0 | code: same
// address taken by: R224Init
//======================================================================
void __usercall r224_reva_move(int a1@<esi>)
{
  int v1; // ebx
  Vec *p_Target_C; // esi
  CAMERA_POINT *p_CamPoint_A4; // edi
  cPlayer *v4; // esi
  float v5; // [esp+18h] [ebp-4Ch]
  float v6; // [esp+18h] [ebp-4Ch]
  float rad; // [esp+18h] [ebp-4Ch]
  int v8; // [esp+18h] [ebp-4Ch]
  float MaxFrame; // [esp+1Ch] [ebp-48h]
  float v10; // [esp+20h] [ebp-44h]
  Vec a; // [esp+24h] [ebp-40h] BYREF
  float m[3][4]; // [esp+30h] [ebp-34h] BYREF

  v1 = 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    ((void (__thiscall *)(cPlayer *, _DWORD, int))pPL->beginEvent)(pPL, 0, a1);
    cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
    MaxFrame = (float)(__int64)MotionGetMaxFrame(&pPL->Motion_1D8);
    a.x = -13250.0;
    a.y = 0.0;
    a.z = -7400.0;
    pPL->ang_A0.y = flt_826068 * -144.0;
    cModel::setPos(pPL, &a);
    while ( (PlGetStatus() & 0x20000) != 0 )
    {
      if ( KeyTrgCheck(KEY_CANCEL) )
        break;
      if ( v1 )
      {
        if ( v1 == 1 )
        {
          cActionButton::setWii(
            &ActBtn,
            ACT_OPERATION,
            SCE_PRIO_5,
            0,
            0,
            ACTCTR_ENFORCE_EXEC,
            DISP_A_NORMAL,
            DISP_A_NORMAL,
            ACT_FUNC_NORMAL,
            0);
          v10 = 0.0;
          p_Target_C = &g_R224_work->CamBackup_20.CamPoint_A4.Target_C;
          p_CamPoint_A4 = &g_R224_work->CamBackup_20.CamPoint_A4;
          a.x = g_R224_work->CamBackup_20.CamPoint_A4.Target_C.x - g_R224_work->CamBackup_20.CamPoint_A4.Campos_0.x;
          a.y = g_R224_work->CamBackup_20.CamPoint_A4.Target_C.y - g_R224_work->CamBackup_20.CamPoint_A4.Campos_0.y;
          a.z = g_R224_work->CamBackup_20.CamPoint_A4.Target_C.z - g_R224_work->CamBackup_20.CamPoint_A4.Campos_0.z;
          v5 = atan2f(a.z, a.x);
          v6 = v5 * 57.29577791868205;
          if ( v6 < 90.0 && KeyOnCheck_0(KEY_LEFT) )
            v10 = 0.0 + 2.5;
          if ( v6 > 50.0 && KeyOnCheck_0(KEY_RIGHT) )
            v10 = v10 - 2.5;
          rad = v10 * 0.01745329238474369;
          PSMTXRotRad(m, 0x79, rad);
          PSMTXMultVecSR(m, &a, &a);
          PSVECAdd(&a, &p_CamPoint_A4->Campos_0, p_Target_C);
          CameraSetOrientationUp(&g_R224_work->CamBackup_20);
          CamCtrl.m_pExtraCamera_250 = &g_R224_work->CamBackup_20;
          if ( KeyTrgCheck_0(KEY_A) )
          {
            cModel::motionSet(
              pPL,
              (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x28]),
              5u,
              0,
              (MOTION_FLAGS_mb)1u,
              0);
            v8 = (__int64)MotionGetMaxFrame(&pPL->Motion_1D8);
            MaxFrame = (float)v8;
            if ( v8 > 1 )
              MaxFrame = 1.0 - pG->deltaTime_70 + MaxFrame;
            SceExec(0x14u, r224_reva_common_move, 0, 0, SCE_PRIO_2, 0);
            v1 = 2;
            if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) == 0 )
            {
              pG->Flags_ROOM_0_174[0] |= 0x40000000u;
              SceExec(0x14u, r224_futa_move, 0, 0, SCE_PRIO_2, 0);
            }
          }
        }
        else
        {
          MaxFrame = MaxFrame - pG->deltaTime_70;
          if ( MaxFrame <= 0.0 )
            break;
        }
      }
      else
      {
        MaxFrame = MaxFrame - pG->deltaTime_70;
        if ( MaxFrame <= 0.0 )
        {
          v1 = 1;
          cModel::motionSet(
            pPL,
            (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]),
            5u,
            0,
            (MOTION_FLAGS_mb)5u,
            0);
          qmemcpy(&g_R224_work->CamBackup_20, &pG->Camera_74, sizeof(g_R224_work->CamBackup_20));
        }
      }
      SceSleep(1u);
    }
    v4 = pPL;
    pPL->endEvent(pPL, 0);
    v4->m_Hokan_549 = 0xC;
    SubScreenWait(2);
  }
  else
  {
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
}
// 826068: using guessed type float flt_826068;

//======================================================================
// r224_em_die_ck
// FO: 0x00453750 | RVA: 0x00454350 | VA: 0x00854350 | address: VERIFIED
// 1.1.0 FO: 0x004549C0 | RVA: 0x004555C0 | VA: 0x008555C0 | code: same
// address taken by: r224_em_set_exit
//======================================================================
void __stdcall r224_em_die_ck()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  while ( SceCountEmAlive(0x2B, 0xFFFFFFFF) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  SceSleep(0x10Eu);
  r224_door_open(0);
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_25;
}

//======================================================================
// r224_door_close
// FO: 0x004537E0 | RVA: 0x004543E0 | VA: 0x008543E0 | address: VERIFIED
// 1.1.0 FO: 0x00454A50 | RVA: 0x00455650 | VA: 0x00855650 | code: same
// called by: r224_em_set_exit
//======================================================================
uint32_t r224_door_close()
{
  cObjScr *ObjPtr; // eax
  cObjScr *v1; // eax
  unsigned int v2; // esi
  double v3; // st7
  cObjScr *v4; // ecx
  bool v5; // c0
  double v6; // st7
  cObjScr *v7; // ecx
  bool v8; // c0
  cObjScr *v9; // eax
  cObjScr *v10; // eax

  ObjPtr = SmdGetObjPtr(0x16);
  dword_87C5F4 = SndCall(6u, 2u, &ObjPtr->pos_94, 0, 0, 0);
  v1 = SmdGetObjPtr(0x12);
  dword_87C5F8 = SndCall(6u, 6u, &v1->pos_94, 0, 0, 0);
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r224_door_mes, 0, 1u);
  SceAtSetEnable(0xAu, 1);
  SceAtSetEnable(8u, 1);
  while ( 1 )
  {
    v2 = 0;
    v3 = 2767.0;
    v4 = SmdGetObjPtr(0x16);
    v5 = v4->pos_94.y > 2767.0;
    v4->be_flag_4 |= 0x20u;
    if ( v5 )
      v3 = v4->pos_94.y - pG->deltaTime_70 * 50.0;
    else
      v2 = 1;
    v4->pos_94.y = v3;
    v6 = 1570.0;
    v7 = SmdGetObjPtr(0x12);
    v8 = v7->pos_94.y > 1570.0;
    v7->be_flag_4 |= 0x20u;
    if ( v8 )
      v6 = v7->pos_94.y - pG->deltaTime_70 * 150.0;
    else
      ++v2;
    v7->pos_94.y = v6;
    if ( v2 >= 2 )
      break;
    SceSleep(1u);
  }
  SndStop(dword_87C5F4, 0);
  SndStop(dword_87C5F8, 0);
  v9 = SmdGetObjPtr(0x16);
  SndCall(6u, 3u, &v9->pos_94, 0, 0, 0);
  v10 = SmdGetObjPtr(0x12);
  return SndCall(6u, 7u, &v10->pos_94, 0, 0, 0);
}

//======================================================================
// r224_str_check
// FO: 0x004539D0 | RVA: 0x004545D0 | VA: 0x008545D0 | address: VERIFIED
// 1.1.0 FO: 0x00454C40 | RVA: 0x00455840 | VA: 0x00855840 | code: same
// address taken by: R224Init
//======================================================================
void __cdecl __noreturn r224_str_check()
{
  uint32_t v0; // edi
  char v1; // bl
  __int16 *v2; // esi
  char i; // [esp+Fh] [ebp-1h]

  for ( i = 0; ; i = 1 )
  {
    while ( 1 )
    {
      v0 = 0;
      v1 = 0;
      if ( EmMgr.m_nArray_8 )
      {
        do
        {
          v2 = (__int16 *)((char *)EmMgr.m_Array_4 + v0 * EmMgr.m_blockSize_C);
          if ( *((_BYTE *)v2 + 0x100) == 0x2B
            && cEm::checkStatus((cEm *)((char *)EmMgr.m_Array_4 + v0 * EmMgr.m_blockSize_C), EM_STATUS_ACTIVE)
            && v2[0x192] > 0
            && (*((_DWORD *)v2 + 1) & 0x201) == 1 )
          {
            v1 = 1;
          }
          ++v0;
        }
        while ( v0 < EmMgr.m_nArray_8 );
        if ( v1 == 1 )
          break;
      }
      if ( i == 1 )
      {
        SndRoomStrStop(3);
        i = 0;
      }
LABEL_14:
      SceSleep(1u);
    }
    if ( i )
      goto LABEL_14;
    SndRoomStrStart(5u, 0, 1);
    SceSleep(1u);
  }
}

//======================================================================
// r224_em_set_exit
// FO: 0x00453AB0 | RVA: 0x004546B0 | VA: 0x008546B0 | address: VERIFIED
// 1.1.0 FO: 0x00454D20 | RVA: 0x00455920 | VA: 0x00855920 | code: same
// called by: r224_em_set
//======================================================================
void __cdecl r224_em_set_exit()
{
  cObjScr *ObjPtr; // eax
  R224_WORK_mb *v1; // ecx
  cEm *Ptr; // eax
  cEm *v3; // eax
  cEm *v4; // eax
  cEm *v5; // eax
  R224_WORK_mb *v6; // ecx
  Vec v7; // [esp+0h] [ebp-1Ch] BYREF
  Vec v8; // [esp+Ch] [ebp-10h] BYREF

  pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_25;
  SndStop(g_R224_work->SndHandleId_11C, 0);
  SndStop(g_R224_work->SndHandleId_120, 0);
  ObjPtr = SmdGetObjPtr(0x16);
  v1 = g_R224_work;
  ObjPtr->pos_94.y = 7838.0;
  Ptr = cEmWrap::getPtr(&v1->emWrap_8);
  Ptr->atari_2B4.m_flag_1A |= 0x300u;
  v3 = cEmWrap::getPtr(&g_R224_work->emWrap_14);
  v3->atari_2B4.m_flag_1A |= 0x300u;
  pG->Flags_ROOM_0_174[0] |= 0x4000000u;
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r224_door_mes, 0, 1u);
  SceExec(0x14u, r224_em_die_ck, 0, 0, SCE_PRIO_2, 0);
  GamePointBossReset();
  v4 = cEmWrap::getPtr(&g_R224_work->emWrap_8);
  v4->atari_2B4.m_flag_1A |= 0x300u;
  v5 = cEmWrap::getPtr(&g_R224_work->emWrap_14);
  v6 = g_R224_work;
  v8.x = 7812.0;
  v5->atari_2B4.m_flag_1A |= 0x300u;
  v8.y = 0.0;
  v8.z = -2048.0;
  cEmWrap::setPos(&v6->emWrap_8, &v8);
  v7.x = 12864.0;
  v7.y = 0.0;
  v7.z = -4906.0;
  cEmWrap::setPos(&g_R224_work->emWrap_14, &v7);
  cEmWrap::setFlag(&g_R224_work->emWrap_8, 1);
  cEmWrap::setFlag(&g_R224_work->emWrap_14, 1);
  cEmWrap::setNoSuspend(&g_R224_work->emWrap_8, 0);
  cEmWrap::setNoSuspend(&g_R224_work->emWrap_14, 0);
  SceEventEnd(0);
  cModel::setPos(pPL, &g_R224_work->field_124);
  r224_door_close();
}

//======================================================================
// r224_em_set
// FO: 0x00453CF0 | RVA: 0x004548F0 | VA: 0x008548F0 | address: VERIFIED
// 1.1.0 FO: 0x00454F60 | RVA: 0x00455B60 | VA: 0x00855B60 | code: same
// address taken by: R224Init
//======================================================================
void r224_em_set()
{
  cPlayer *v0; // eax
  float x; // edx
  R224_WORK_mb *v2; // ecx
  float y; // edx
  cEm *Ptr; // eax
  R224_WORK_mb *v5; // ecx
  cEm *v6; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v8; // eax
  cObjScr *v9; // eax
  cObjScr *v10; // eax
  cObjScr *v11; // eax
  cEm *v12; // eax
  cEm *v13; // eax
  float v14; // [esp+0h] [ebp-20h]
  Vec v15; // [esp+4h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+10h] [ebp-10h] BYREF

  v0 = pPL;
  x = pPL->pos_94.x;
  newPos.x = 3000.0;
  v2 = g_R224_work;
  g_R224_work->field_124.x = x;
  newPos.y = 0.0;
  y = v0->pos_94.y;
  newPos.z = 0.0;
  v2->field_124.y = y;
  v2->field_124.z = v0->pos_94.z;
  cModel::setPos(pPL, &newPos);
  SceEventStart(0);
  SceExec(0x14u, r224_cam_task, 0, 0, SCE_PRIO_2, 0);
  cEmWrap::setEm(&g_R224_work->emWrap_8, 0xC8u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R224_work->emWrap_14, 0xC9u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setNoSuspend(&g_R224_work->emWrap_8, 1u);
  cEmWrap::setNoSuspend(&g_R224_work->emWrap_14, 1u);
  if ( cEmWrap::getPtr(&g_R224_work->emWrap_8) )
  {
    Ptr = cEmWrap::getPtr(&g_R224_work->emWrap_8);
    v5 = g_R224_work;
    Ptr->atari_2B4.m_flag_1A &= 0xFCFFu;
    v6 = cEmWrap::getPtr(&v5->emWrap_14);
    newPos.x = 16700.0;
    v6->atari_2B4.m_flag_1A &= 0xFCFFu;
    newPos.y = 0.0;
    newPos.z = -7320.0;
    cEmWrap::setPos(&g_R224_work->emWrap_8, &newPos);
    v15.x = 19580.0;
    v15.y = 0.0;
    v15.z = -8040.0;
    cEmWrap::setPos(&g_R224_work->emWrap_14, &v15);
  }
  SceSetEventCancel(1, r224_em_set_exit, 0, 0xFFFFFFFF, 1);
  ObjPtr = SmdGetObjPtr(0x16);
  g_R224_work->SndHandleId_11C = SndCall(6u, 2u, &ObjPtr->pos_94, 0, 0, 0);
  v8 = SmdGetObjPtr(0x12);
  g_R224_work->SndHandleId_120 = SndCall(6u, 6u, &v8->pos_94, 0, 0, 0);
  SceAtDataReset(0);
  SceAtSetEnable(8u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x3Eu, ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  while ( 1 )
  {
    v9 = SmdGetObjPtr(0x16);
    v9->be_flag_4 |= 0x20u;
    v14 = pG->deltaTime_70 * 100.0 + v9->pos_94.y;
    v9->pos_94.y = v14;
    if ( v14 > 7838.0 )
      break;
    SceSleep(1u);
  }
  SndStop(g_R224_work->SndHandleId_11C, 0);
  SndStop(g_R224_work->SndHandleId_120, 0);
  v10 = SmdGetObjPtr(0x16);
  SndCall(6u, 3u, &v10->pos_94, 0, 0, 0);
  v11 = SmdGetObjPtr(0x12);
  SndCall(6u, 7u, &v11->pos_94, 0, 0, 0);
  cEmWrap::setFlag(&g_R224_work->emWrap_8, 1);
  SceSleep(0xAu);
  cEmWrap::setFlag(&g_R224_work->emWrap_14, 1);
  SceSleep(0x3Cu);
  v12 = cEmWrap::getPtr(&g_R224_work->emWrap_8);
  v12->atari_2B4.m_flag_1A |= 0x300u;
  v13 = cEmWrap::getPtr(&g_R224_work->emWrap_14);
  v13->atari_2B4.m_flag_1A |= 0x300u;
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r224_em_set_exit();
}

//======================================================================
// R224Init
// FO: 0x00454150 | RVA: 0x00454D50 | VA: 0x00854D50 | address: VERIFIED
// 1.1.0 FO: 0x004553C0 | RVA: 0x00455FC0 | VA: 0x00855FC0 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R224Init()
{
  cObj *v0; // eax
  R224_WORK_mb *v1; // eax
  cObj *SmdObjPtr_0; // eax
  cObj *v3; // eax
  R224_WORK_mb *v4; // ecx
  R224_WORK_mb *v5; // ecx
  cObjScr *ObjPtr; // eax
  cObjScr *v7; // eax
  cObjYagura *v8; // esi
  cObjScr *v9; // eax
  cObjScr *v10; // eax
  cObjScr *v11; // eax
  float v12; // [esp+30h] [ebp-38h]
  Vec pAng; // [esp+34h] [ebp-34h] BYREF
  Vec pPos; // [esp+40h] [ebp-28h] BYREF
  Vec ang; // [esp+4Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+58h] [ebp-10h] BYREF

  g_R224_work = (R224_WORK_mb *)mem_calloc(0x130u, 0, 0, 1, 0xDu);
  SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r224_toroko, 0, 1u);
  SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r224_reva_move, 0, 1u);
  SceAtSetEnable(0xAu, 0);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_72C3F8);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v0 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
         &pos,
         &ang,
         0x10u,
         1);
  g_R224_work->SmdObjPtr_0 = v0;
  cModel::motionSet(v0, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
  v1 = g_R224_work;
  g_R224_work->SmdObjPtr_0->Motion_1D8.Seq_speed_C0 = 0.0;
  SmdObjPtr_0 = v1->SmdObjPtr_0;
  SmdObjPtr_0->be_flag_4 |= 8u;
  *(_WORD *)&SmdObjPtr_0->AddAmb_r_139 = 0x503C;
  SmdObjPtr_0->AddAmb_b_13B = 0x64;
  v3 = cManager_cObj_::create(&ObjMgr, 2);
  v4 = g_R224_work;
  g_R224_work->ObjPtr_ID0x2_4 = v3;
  v3->pos_94.x = -4413.0;
  v4->ObjPtr_ID0x2_4->pos_94.y = 0.0;
  v4->ObjPtr_ID0x2_4->pos_94.z = -543.0;
  cAtariInfo::init0(&v4->ObjPtr_ID0x2_4->atari_2B4, 0.0, 0.0, 0.0, 0.0, 5100.0, 5100.0, 50000.0, 0, 0x10u, 0);
  v5 = g_R224_work;
  g_R224_work->ObjPtr_ID0x2_4->atari_2B4.m_flag_1A &= ~0x100u;
  v5->ObjPtr_ID0x2_4->atari_2B4.m_flag_1A &= ~0x200u;
  ObjPtr = SmdGetObjPtr(0x13);
  ObjPtr->be_flag_4 |= 0x20u;
  v7 = SmdGetObjPtr(0x14);
  v7->be_flag_4 |= 0x20u;
  SceAtSetEnable(5u, 0);
  SceAtSetEnable(6u, 0);
  SceAtSetEnable(7u, 1);
  SceExec(0x14u, r224_str_check, 0, 2u, SCE_PRIO_2, 0);
  PlRegistMotion(
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0);
  pPos.x = 5113.5298;
  pPos.y = 0.0;
  pPos.z = 7702.2798;
  v12 = 0.01745329300562541 * 0.0;
  pAng.x = v12;
  pAng.y = 0.98174775;
  pAng.z = v12;
  v8 = SetYagura(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2B],
         &pPos,
         &pAng);
  if ( v8 )
  {
    cObjYagura::setMotionVib(v8, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]));
    v8->be_flag_4 |= 8u;
    *(_WORD *)&v8->AddAmb_r_139 = 0x281E;
    v8->AddAmb_b_13B = 0x28;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    v9 = SmdGetObjPtr(0x16);
    v9->be_flag_4 |= 0x20u;
    v9->pos_94.y = 7838.0;
    v10 = SmdGetObjPtr(0x12);
    v10->be_flag_4 |= 0x20u;
    v10->pos_94.y = 4700.0;
    SceAtSetEnable(8u, 0);
  }
  else
  {
    EmReadSearch(0x2Bu, 0, 0);
    v11 = SmdGetObjPtr(0x12);
    v11->be_flag_4 |= 0x20u;
    v11->pos_94.y = 4700.0;
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, r224_em_set, 0, 1u);
  }
}

//======================================================================
// dynInit_flt_87C600_plusPi_7001B0
// FO: 0x006FF5B0 | RVA: 0x007001B0 | VA: 0x00B001B0 | address: VERIFIED
// 1.1.0 FO: 0x00700900 | RVA: 0x00701500 | VA: 0x00B01500 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C600_plusPi_7001B0()
{
  flt_87C600 = flt_826064 + 3.141592741012573;
}
// 826064: using guessed type float flt_826064;
// 87C600: using guessed type float flt_87C600;

