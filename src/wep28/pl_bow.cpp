// wep28/pl_bow.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 15 | FO 0x00510340 .. 0x00510F30

#include "bio4.h"

// ---- Globals used only by this file ----
int (__cdecl *funcs_912B64[3])(cPlayer *a1) = { &wep28_r3_ready00, &wep28_r3_ready10, &wep28_r3_ready20 }; // weak | EXE VA 0x00C269A0 (1.1.0: 0x00C2A208) VERIFIED
int (__cdecl *funcs_912C97[5])(cPlayer *a1) = // EXE VA 0x00C269B0 (1.1.0: 0x00C2A218) VERIFIED
{
  &wep28_r3_set00,
  &wep28_r3_set10,
  &wep28_r3_set20,
  &wep28_r3_set30,
  &wep28_r3_set40
}; // weak
int (__cdecl *funcs_912D85[2])(cPlayer *a1) = { &wep28_r3_fire00, &wep28_r3_fire10 }; // weak | EXE VA 0x00C269C8 (1.1.0: 0x00C2A230) VERIFIED
int (__cdecl *funcs_912DB5[4])(cModel *) = { &wep28_r2_ready, &wep28_r2_set, &wep28_r2_fire, &wep28_wepDown }; // weak | EXE VA 0x00C269D4 (1.1.0: 0x00C2A23C) VERIFIED

//======================================================================
// wep28_r3_set10
// FO: 0x00510340 | RVA: 0x00510F40 | VA: 0x00910F40 | address: VERIFIED
// 1.1.0 FO: 0x005115B0 | RVA: 0x005121B0 | VA: 0x009121B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep28_r3_set10(cPlayer *a1)
{
  cModel::motionMove(a1);
}

//======================================================================
// wep28_r3_set20
// FO: 0x00510350 | RVA: 0x00510F50 | VA: 0x00910F50 | address: VERIFIED
// 1.1.0 FO: 0x005115C0 | RVA: 0x005121C0 | VA: 0x009121C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep28_r3_set20(cPlayer *a1)
{
  cParts *PartsPtr; // eax
  cParts *v2; // eax

  if ( (Key.btn_on_18.lo & 4) == 0 )
    a1->r_no_3_FF = 0;
  MotionMove(a1, 0);
  if ( a1->Motion_1D8.Seq_frame_B8 > 9.6999998 && a1->Motion_1D8.Seq_frame_B8 < 10.3 )
  {
    PartsPtr = cModel::getPartsPtr(a1, 0x14);
    SndCall(5u, 0, &PartsPtr->world_70, 0, 0, 0);
  }
  if ( a1->Motion_1D8.Seq_frame_B8 > 22.700001 && a1->Motion_1D8.Seq_frame_B8 < 23.299999 )
  {
    v2 = cModel::getPartsPtr(a1, 0x18);
    SndCall(5u, 1u, &v2->world_70, 0, 0, 0);
  }
}

//======================================================================
// wep28_r3_set30
// FO: 0x00510430 | RVA: 0x00511030 | VA: 0x00911030 | address: VERIFIED
// 1.1.0 FO: 0x005116A0 | RVA: 0x005122A0 | VA: 0x009122A0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep28_r3_set30(cPlayer *a1)
{
  cParts *PartsPtr; // eax
  cParts *v2; // eax

  if ( (Key.btn_on_18.lo & 8) == 0 )
    a1->r_no_3_FF = 0;
  MotionMove(a1, 0);
  if ( a1->Motion_1D8.Seq_frame_B8 > 9.6999998 && a1->Motion_1D8.Seq_frame_B8 < 10.3 )
  {
    PartsPtr = cModel::getPartsPtr(a1, 0x14);
    SndCall(5u, 0, &PartsPtr->world_70, 0, 0, 0);
  }
  if ( a1->Motion_1D8.Seq_frame_B8 > 22.700001 && a1->Motion_1D8.Seq_frame_B8 < 23.299999 )
  {
    v2 = cModel::getPartsPtr(a1, 0x18);
    SndCall(5u, 1u, &v2->world_70, 0, 0, 0);
  }
}

//======================================================================
// wep28_r3_set40
// FO: 0x00510510 | RVA: 0x00511110 | VA: 0x00911110 | address: VERIFIED
// 1.1.0 FO: 0x00511780 | RVA: 0x00512380 | VA: 0x00912380 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep28_r3_set40(cPlayer *a1)
{
  if ( cModel::motionMove(a1) || (Key.btn_on_18.lo & 0x10F) != 0 )
    a1->r_no_3_FF = 0;
}

//======================================================================
// wep28_r3_fire10
// FO: 0x00510550 | RVA: 0x00511150 | VA: 0x00911150 | address: VERIFIED
// 1.1.0 FO: 0x005117C0 | RVA: 0x005123C0 | VA: 0x009123C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep28_r3_fire10(cPlayer *a1)
{
  PlWepLockCtrl(a1, 0);
  if ( MotionCheckCrossFrame(&a1->Motion_1D8, 16.0) )
  {
    cObjWep::setDisp(a1->Wep_7D8->m_pWepHand_38, 1, 1);
    a1->setRightHand(a1, 1);
  }
  else if ( MotionCheckCrossFrame(&a1->Motion_1D8, 35.0) )
  {
    cObjWep::setDisp(a1->Wep_7D8->m_pWepHand_38, 1, 0);
    cModel_SetPartScale(a1->Wep_7D8->m_pWep_34, 1);
  }
  if ( cModel::motionMove(a1) )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x10600;
  }
  else if ( a1->Motion_1D8.Seq_frame_B8 >= 5.0 && !joyKamae() )
  {
    *(_DWORD *)&a1->r_no_0_FC = 0xD030600;
  }
}

//======================================================================
// wep28_r3_ready00
// FO: 0x00510650 | RVA: 0x00511250 | VA: 0x00911250 | address: VERIFIED
// 1.1.0 FO: 0x005118C0 | RVA: 0x005124C0 | VA: 0x009124C0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep28_r3_ready00(cPlayer *a1)
{
  cPlWep *Wep_7D8; // eax
  double v3; // st6
  cPlNeck *Neck_7DC; // ecx
  MOTION_FLAGS_mb v5; // dx
  float a1a; // [esp+14h] [ebp+8h]
  float a1b; // [esp+14h] [ebp+8h]
  float a1c; // [esp+14h] [ebp+8h]

  Wep_7D8 = a1->Wep_7D8;
  a1->m_Work1_42C = 0;
  Wep_7D8->m_CenterY_2C = 0.0;
  a1a = CameraControl::getCameraPitch(&CamCtrl);
  v3 = a1a;
  if ( a1a > 0.0 )
  {
    a1b = v3 + v3;
    v3 = a1b;
  }
  a1->Wep_7D8->m_CenterX_28 = v3;
  a1c = v3 * 0.6366197546520227;
  m3r.m_Val1_4 = a1c;
  m3r.m_Val0_0 = a1c;
  m3r.m_Delay_8 = 0.0;
  Neck_7DC = a1->Neck_7DC;
  a1->m_Fwork0_448 = 0.0;
  cPlNeck::init(Neck_7DC, 0, 0, 0);
  a1->Wep_7D8->m_CamAdjY_30 = CameraControl::getCameraDirection(&CamCtrl);
  if ( !PlKnifeToWepReady )
    *(_WORD *)&a1->Wep_7D8->m_pWep_34->r_no_0_352 = 1;
  v5 = 4;
  if ( (a1->stat_468 & 0x40) == 0 )
    v5 = 5;
  if ( WPadMode == 1 )
  {
    wep_pitch.y = 0.0;
    wep_pitch.x = 0.0;
    wep_pitch.z = 0.0;
    a1->field_320 = 1;
    cMot3::set(
      &mot3,
      a1,
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F],
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x24],
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x27],
      0,
      8u,
      PUSH,
      v5,
      0);
  }
  else
  {
    cMot3::set(
      &mot3,
      a1,
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F],
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F],
      (uint32_t)pG->pWep_44 + pG->pWep_44[0x1F],
      0,
      3u,
      PUSH,
      v5,
      0);
  }
  cMot3::move(&mot3, m3r.m_Val0_0);
  if ( PlKnifeToWepReady == 1 )
    cModel::motionMove(a1);
  a1->r_no_3_FF = 1;
}
// 8666DC: using guessed type char PlKnifeToWepReady;
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep28_r3_ready10
// FO: 0x00510810 | RVA: 0x00511410 | VA: 0x00911410 | address: VERIFIED
// 1.1.0 FO: 0x00511A80 | RVA: 0x00512680 | VA: 0x00912680 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep28_r3_ready10(cPlayer *a1)
{
  cPlWep *Wep_7D8; // eax
  float a1a; // [esp+14h] [ebp+8h]

  if ( a1->Motion_1D8.Seq_frame_B8 < 4.0 )
  {
    Wep_7D8 = a1->Wep_7D8;
    a1a = Wep_7D8->m_CamAdjY_30 / (4.0 - a1->Motion_1D8.Seq_frame_B8);
    a1->ang_A0.y = a1a + a1->ang_A0.y;
    Wep_7D8->m_CamAdjY_30 = Wep_7D8->m_CamAdjY_30 - a1a;
  }
  if ( MotionCheckCrossFrame(&a1->Motion_1D8, 4.0) )
  {
    cObjWep::setDisp(a1->Wep_7D8->m_pWepHand_38, 1, 1);
    a1->setRightHand(a1, 1);
  }
  else if ( MotionCheckCrossFrame(&a1->Motion_1D8, 11.0) )
  {
    cObjWep::setDisp(a1->Wep_7D8->m_pWepHand_38, 1, 0);
    cModel_SetPartScale(a1->Wep_7D8->m_pWep_34, 1);
  }
  if ( cModel::motionMove(a1) )
    *(_DWORD *)&a1->r_no_0_FC = 0x10600;
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  if ( WPadMode != 1 )
    cPlWaist::set(a1->Waist_7E0, 0.0, 0.40000001);
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep28_r3_ready20
// FO: 0x00510990 | RVA: 0x00511590 | VA: 0x00911590 | address: VERIFIED
// 1.1.0 FO: 0x00511C00 | RVA: 0x00512800 | VA: 0x00912800 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep28_r3_ready20(cPlayer *a1)
{
  if ( MotionMove(a1, 0) )
    *(_DWORD *)&a1->r_no_0_FC = 0x10600;
  m3r.m_Val0_0 = m3r.m_Delay_8 * m3r.m_Val0_0 + (1.0 - m3r.m_Delay_8) * m3r.m_Val1_4;
  cMot3::move(&mot3, m3r.m_Val0_0);
  if ( WPadMode != 1 )
    cPlWaist::set(a1->Waist_7E0, 0.0, 0.40000001);
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep28_r3_set00
// FO: 0x00510A40 | RVA: 0x00511640 | VA: 0x00911640 | address: VERIFIED
// 1.1.0 FO: 0x00511CB0 | RVA: 0x005128B0 | VA: 0x009128B0 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep28_r3_set00(cPlayer *a1)
{
  cMot3::set(
    &mot3,
    a1,
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x21],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x24],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x27],
    0,
    3u,
    PUSH,
    (MOTION_FLAGS_mb)4u,
    0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  cModel::motionMove(a1);
  a1->r_no_3_FF = 1;
}

//======================================================================
// wep28_r3_fire00
// FO: 0x00510AC0 | RVA: 0x005116C0 | VA: 0x009116C0 | address: VERIFIED
// 1.1.0 FO: 0x00511D30 | RVA: 0x00512930 | VA: 0x00912930 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep28_r3_fire00(cPlayer *a1)
{
  cPlayer *v1; // esi
  cPlWep *Wep_7D8; // ecx

  v1 = a1;
  cObjWep::trigger(a1->Wep_7D8->m_pWep_34);
  cMot3::set(
    &mot3,
    v1,
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x22],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x25],
    (uint32_t)pG->pWep_44 + pG->pWep_44[0x28],
    0,
    0,
    PUSH,
    (MOTION_FLAGS_mb)4u,
    0);
  cMot3::move(&mot3, m3r.m_Val0_0);
  MotionMove(v1, 0);
  Wep_7D8 = v1->Wep_7D8;
  LODWORD(v1->m_Work5_43C) = 1;
  v1->m_Work4_mb_438 = 1;
  *(_WORD *)&Wep_7D8->m_pWep_34->r_no_0_352 = 3;
  v1->setRightHand(v1, 0);
  a1 = (cPlayer *)LODWORD(m3r.m_Val0_0);
  PlWepLockRand(v1, 2u, (float *)&a1, &v1->m_Fwork0_448);
  m3r.m_Val1_4 = *(float *)&a1;
  if ( 0.0 == m3r.m_Delay_8 )
    m3r.m_Val0_0 = *(float *)&a1;
  v1->r_no_3_FF = 1;
}

//======================================================================
// wep28_wepDown
// FO: 0x00510BF0 | RVA: 0x005117F0 | VA: 0x009117F0 | address: VERIFIED
// 1.1.0 FO: 0x00511E60 | RVA: 0x00512A60 | VA: 0x00912A60 | code: same
// called by: wep28_r2_set
//======================================================================
uint32_t __cdecl wep28_wepDown(cModel *a1)
{
  uint32_t result; // eax

  a1->__vftable[2].beginEvent(a1, 0);
  cObjWep::setDisp(*(cObjWep **)(LODWORD(a1[2].LightInfo_164.mat_0[2][3]) + 0x38), 1, 0);
  *(_WORD *)(*(_DWORD *)(LODWORD(a1[2].LightInfo_164.mat_0[2][3]) + 0x34) + 0x352) = 4;
  if ( dmMotCk() )
  {
    cModel::motionSet(
      a1,
      (uint16_t *)((char *)pG->pWep_44 + pG->pWep_44[0x20]),
      3u,
      a1->r_no_3_FF,
      (MOTION_FLAGS_mb)1u,
      0);
    *(_DWORD *)&a1->r_no_0_FC = 0x20000;
  }
  else
  {
    *(_DWORD *)&a1->r_no_0_FC = 0x1000000;
    a1[1].Motion_1D8.Pos_move_old_48.x = 0.0;
    BYTE1(a1[1].Motion_1D8.Pos_move_old_48.y) = 0xF;
  }
  result = cModel::motionMove(a1);
  a1->field_320 = 0;
  if ( WPadMode == 1 )
  {
    m3r.m_Val1_4 = 0.0;
    m3r.m_Val0_0 = 0.0;
  }
  return result;
}
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep28_r2_ready
// FO: 0x00510CD0 | RVA: 0x005118D0 | VA: 0x009118D0 | address: VERIFIED
// 1.1.0 FO: 0x00511F40 | RVA: 0x00512B40 | VA: 0x00912B40 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep28_r2_ready(cPlayer *a1)
{
  cParts *PartsPtr; // eax
  Vec pCross; // [esp+8h] [ebp-1Ch] BYREF
  Vec src; // [esp+14h] [ebp-10h] BYREF

  funcs_912B64[a1->r_no_3_FF](a1);
  if ( WPadMode == 1 )
    PlWepLockCtrlUsePoint(a1);
  if ( joyKamae() )
  {
    src.x = 0.0;
    src.y = 1000.0;
    src.z = 10000.0;
    PSMTXMultVec(a1->mat_C, &src, &src);
    PartsPtr = cModel::getPartsPtr(a1, 0);
    cSatMgr::hitCheck(&SatMgr, &PartsPtr->world_70, &src, &pCross, 0, (SAT_TYPE)0, 0);
    CamCtrlShoulderSetAim(&pCross);
  }
  else
  {
    if ( (a1->stat_468 & 0x40) != 0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1100;
    else
      *(_DWORD *)&a1->r_no_0_FC = 0xD030600;
    a1->field_320 = 0;
    if ( WPadMode == 1 )
    {
      m3r.m_Val1_4 = 0.0;
      m3r.m_Val0_0 = 0.0;
    }
  }
}
// 82A208: using guessed type int (__cdecl *funcs_912B64[3])(cPlayer *a1);
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep28_r2_set
// FO: 0x00510E10 | RVA: 0x00511A10 | VA: 0x00911A10 | address: VERIFIED
// 1.1.0 FO: 0x00512080 | RVA: 0x00512C80 | VA: 0x00912C80 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep28_r2_set(cPlayer *a1)
{
  cObjWep *m_pWep_34; // ecx

  funcs_912C97[a1->r_no_3_FF](a1);
  cPlayer::setLaserSight(a1, 1, 0, 0);
  PlWepLockCtrl(a1, 0);
  if ( joyKamae() )
  {
    if ( joyFireTrg() )
    {
      m_pWep_34 = a1->Wep_7D8->m_pWep_34;
    }
    else
    {
      if ( !joyFireOn() )
        return;
      m_pWep_34 = a1->Wep_7D8->m_pWep_34;
    }
    if ( cObjWep::bulletNum(m_pWep_34) )
      *(_DWORD *)&a1->r_no_0_FC = 0x20600;
  }
  else
  {
    if ( (a1->stat_468 & 0x40) != 0 )
      *(_DWORD *)&a1->r_no_0_FC = 0x1100;
    else
      wep28_wepDown(a1);
    a1->field_320 = 0;
    if ( WPadMode == 1 )
    {
      m3r.m_Val1_4 = 0.0;
      m3r.m_Val0_0 = 0.0;
    }
  }
}
// 82A218: using guessed type int (__cdecl *funcs_912C97[5])(cPlayer *a1);
// E224B0: using guessed type int WPadMode;

//======================================================================
// wep28_r2_fire
// FO: 0x00510F00 | RVA: 0x00511B00 | VA: 0x00911B00 | address: VERIFIED
// 1.1.0 FO: 0x00512170 | RVA: 0x00512D70 | VA: 0x00912D70 | code: same
// called by: nobody found
//======================================================================
void __cdecl wep28_r2_fire(cPlayer *a1)
{
  funcs_912D85[a1->r_no_3_FF](a1);
}
// 82A230: using guessed type int (__cdecl *funcs_912D85[2])(cPlayer *a1);

//======================================================================
// PlBowMove
// FO: 0x00510F30 | RVA: 0x00511B30 | VA: 0x00911B30 | address: VERIFIED
// 1.1.0 FO: 0x005121A0 | RVA: 0x00512DA0 | VA: 0x00912DA0 | code: same
// address taken by: prologPl_wep28
//======================================================================
void __cdecl PlBowMove(cPlayer *pEm)
{
  funcs_912DB5[pEm->r_no_2_FE](pEm);
  if ( WPadMode == 1 )
    PlKnifeToWepReady = 0;
}
// 82A23C: using guessed type int (__cdecl *funcs_912DB5[4])(cModel *);
// 8666DC: using guessed type char PlKnifeToWepReady;
// E224B0: using guessed type int WPadMode;

